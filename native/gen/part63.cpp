#include "game.hpp"
// put5 7329
Value f28(double X2_6381, Value m4_6382, Value more7_6383, Value out7_6352, Value side7_6347, double n3_6362, double id_6361, Value w_6343, bool front5_6360, Value q2_6351) { 
double k2_6384 = f27(X2_6381, m4_6382, w_6343, side7_6347, front5_6360, q2_6351);
(void)({ const Value t263 = out7_6352; ({ const Value t264[] = {({ Obj* t265 = object(8); t265->put(NM(76), Value(X2_6381)); t265->put(NM(77), side7_6347); t265->put(NM(74), Value((30.0 + k2_6384))); t265->put(NM(80), Value((num(side7_6347) * k2_6384))); t265->put(NM(86), Value(n3_6362)); t265->put(NM(78), Value(id_6361)); t265->put(NM(85), Value(1.0)); copyInto(t265, more7_6383); Value{t265}; })}; invoke(t263, NM(5), SITE(196), t264, uint32_t(1)); }); });
return undefined;
}
// scatter 7749
Value f55(Value here3_6552, Value space2_6553) { if (missing(space2_6553)) space2_6553 = Value(0.0); 
double damp_6555 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t501 = get(here3_6552, NM(157), SITE(401)); !t501.none() ? t501 : Value(50000.0); })))))); double veil4_6556 = Jmax(0.0, Jmin(1.0, num(({ const Value t502 = get(here3_6552, NM(158), SITE(402)); truthy(t502) ? t502 : Value(0.0); })))); double cloud_6557 = f56(({ const Value t503 = get(here3_6552, NM(159), SITE(403)); truthy(t503) ? t503 : Value(0.0); }), 0.15, 0.75); double wet6_6558 = f56(({ const Value t504 = get(here3_6552, NM(69), SITE(404)); truthy(t504) ? t504 : Value(0.0); }), 0.0, 0.25); double a2_6559 = (1.0 - num(space2_6553));
return made(SHAPE(11), {Value((truthy(space2_6553) ? 0.01 : (0.038 + (a2_6559 * (((((0.05 * damp_6555) + (0.035 * veil4_6556)) + (0.06 * cloud_6557)) + (0.03 * wet6_6558)) + (0.04 * Jmin(1.0, num(({ const Value t505 = get(here3_6552, NM(163), SITE(405)); truthy(t505) ? t505 : Value(0.0); }))))))))), Value((truthy(space2_6553) ? 0.02 : 0.14)), Value((1.0 - (a2_6559 * Jmin(0.55, (((0.22 * damp_6555) + (0.16 * veil4_6556)) + (0.2 * cloud_6557))))))});
}
// dab 7759
Value f57(Value c2_6564, Value x_6565, Value y_6566, double rx_6567, Value ry_6568, Value paint4_6569, double a2_6570) { Globals& G = *now_; 
(void)({ const Value t508 = ({ const Value t506[] = {({ const Value t507[] = {Value(a2_6570), Value(5.0)}; call(G.each_240, undefined, t507, uint32_t(2)); })}; call(paint4_6569, undefined, t506, uint32_t(1)); }); set(c2_6564, NM(49), t508, SITE(406)); t508; });
{ double e_6571 = 0.0;
for (; (e_6571 < 5.0); (e_6571 = (e_6571 + 1.0))) {
{
double k_6572 = (0.5 + (0.22 * e_6571));
(void)({ const Value t510 = c2_6564; invoke(t510, NM(132), SITE(407), nullptr, uint32_t(0)); });
(void)({ const Value t511 = c2_6564; ({ const Value t512[] = {x_6565, y_6566, Value((rx_6567 * k_6572)), Value((num(ry_6568) * k_6572)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t511, NM(133), SITE(408), t512, uint32_t(7)); }); });
(void)({ const Value t513 = c2_6564; invoke(t513, NM(134), SITE(409), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 8101
Value w87(const Call& c) { (void)c;   const Value o_6838 = c.fn->held_()[0]; const double w_6836 = num(c.fn->held_()[1]);  Value p_6839 = c[0]; 
return listed({({ Value t866 = element(p_6839, 0.0); add(t866, Value((((truthy(o_6838) ? 1.0 : (-1.0)) * w_6836) * 2.2))); }), element(p_6839, 1.0)});
}
// path4 9238
Value f146(Value c2_7350, Value P14_7372) { 
(void)({ const Value t1927 = c2_7350; invoke(t1927, NM(132), SITE(1305), nullptr, uint32_t(0)); });
(void)({ const Value t1928 = P14_7372; ({ const Value t1929[] = {Value(function(w147, "", 2, {c2_7350}, 2))}; invoke(t1928, NM(12), SITE(1306), t1929, uint32_t(1)); }); });
{ Value i_7411 = lengthOf(P14_7372, SITE(1307));
for (; truthy(({ const double t1931 = num(i_7411); i_7411 = Value((t1931 - 1.0)); t1931; })); ) {
(void)({ const Value t1932 = c2_7350; ({ const Value t1933[] = {element(element(P14_7372, i_7411), 0.0), element(element(P14_7372, i_7411), 1.0)}; invoke(t1932, NM(138), SITE(1308), t1933, uint32_t(2)); }); });
} }
(void)({ const Value t1934 = c2_7350; invoke(t1934, NM(137), SITE(1309), nullptr, uint32_t(0)); });
return undefined;
}
// function 9294
Value w152(const Call& c) { (void)c;   const Value c2_7350 = c.fn->held_()[0];  Value p_7435 = c[0]; Value i_7436 = c[1]; 
return ({ const Value t1964 = c2_7350; const Value t1965 = element(t1964, (truthy(i_7436) ? TX(87) : TX(88))); ({ const Value t1966[] = {element(p_7435, 2.0), element(p_7435, 3.0)}; call(t1965, t1964, t1966, uint32_t(2)); }); });
}
// function 10232
Value w180(const Call& c) { (void)c;   const Value z_7644 = c.fn->held_()[0]; const Value G14_7646 = c.fn->held_()[1]; const Value g_7645 = c.fn->held_()[2];  Value q2_7668 = c[0]; 
return Value((equal(get(q2_7668, NM(74), SITE(1545)), z_7644) && equal(Value(std::floor((num(get(q2_7668, NM(81), SITE(1546))) / num(G14_7646)))), g_7645)));
}
// sun 14468
Value f224(Value q2_8068, Value K_8040, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value o_8044, Value L2_8048) { 
return (less(get(K_8040, NM(300), SITE(2188)), Value(0.3), 1) ? f223(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048) : ({ const Value t3345[] = {({ const Value t3346[] = {({ const Value t3347 = K_8040; ({ const Value t3348[] = {get(o_8044, NM(74), SITE(2183)), ({ const Value t3349 = L2_8048; ({ const Value t3350[] = {q2_8068}; invoke(t3349, NM(350), SITE(2184), t3350, uint32_t(1)); }); })}; invoke(t3347, NM(248), SITE(2185), t3348, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2186)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2187)))))))}; call(mixc12_8047, undefined, t3346, uint32_t(3)); })}; call(css11_8046, undefined, t3345, uint32_t(1)); }));
}
// chapter2 16988
Value f352(double id_8725, Box* chapters_8262, Box* build7_8286) { 
return f311(chapters_8262->v, Value(id_8725), build7_8286->v, 40.0);
}
// blend3 17007
Value f356(Value s2_8735, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value c2_8736 = f353(s2_8735, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double a2_8737 = (num(s2_8735) - num(get(c2_8736, NM(324), SITE(2985)))); double b_8738 = (num(get(c2_8736, NM(82), SITE(2986))) - num(s2_8735));
if (less(Value(a2_8737), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2987)), get(f324(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2988)), Value((0.5 - (0.5 * num(({ const Value t4618[] = {Value((a2_8737 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4618, uint32_t(1)); })))))});
}
if (less(Value(b_8738), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2989)), get(f323(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2990)), Value((0.5 - (0.5 * num(({ const Value t4619[] = {Value((b_8738 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4619, uint32_t(1)); })))))});
}
return listed({get(c2_8736, NM(67), SITE(2991)), get(c2_8736, NM(67), SITE(2992)), Value(0.0)});
}
Value w356(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f356(c[0], find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// profile2 17185
Value f388(Value a2_8854, Value b_8855, Value n3_8856, Value height_8292, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value l_8857 = ({ const Value t4774[] = {add(n3_8856, Value(1.0))}; construct(global(NM(485), SITE(3136)), t4774, uint32_t(1)); });
{ double i_8858 = 0.0;
for (; less(Value(i_8858), n3_8856, 2); (i_8858 = (i_8858 + 1.0))) {
(void)({ double t4778 = i_8858; ({ const Value t4777 = f355(add(a2_8854, Value((({ double t4776 = (num(b_8855) - num(a2_8854)); (t4776 * i_8858); }) / num(n3_8856)))), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); put(l_8857, Value(t4778), t4777); t4777; }); });
} }
return l_8857;
}
Value w388(const Call& c) { (void)c; const Value height_8292 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f388(c[0], c[1], c[2], height_8292, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// inside3 17509
Value f409(Value c2_9031, Value o_9032, Value q2_9033, double m3_9034, Value T4_9035, Value open10_9036) { Globals& G = *now_; 
if (truthy(get(o_9032, NM(514), SITE(3342)))) {
return undefined;
}
Value look7_9037 = get(o_9032, NM(351), SITE(3343)); double id_9038 = double(i32(num(get(o_9032, NM(1), SITE(3344)))) | i32(0.0)); Value air_9039 = ({ const Value t5104 = G.OPEN_556; ({ const Value t5105[] = {get(o_9032, NM(107), SITE(3345))}; invoke(t5104, NM(10), SITE(3346), t5105, uint32_t(1)); }); }); Value S37_9040 = get(q2_9033, NM(512), SITE(3347)); Value R3_9041 = ({ Value t5106 = G.RIDE_ALONG_555; element(t5106, get(o_9032, NM(107), SITE(3348))); }); Value al_9042 = get(c2_9031, NM(151), SITE(3349));
if (truthy(open10_9036)) {
{
if (!truthy(air_9039)) {
return undefined;
}
(void)({ Value t5108; t5108 = ({ const Value t5109 = R3_9041; if (t5109.none()) goto L5107; ({ const Value t5110[] = {Value(function(w410, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5109, NM(12), SITE(3350), t5110, uint32_t(1)); }); }); L5107: t5108; });
if (truthy(({ const Value t5112 = S37_9040; !truthy(t5112) ? t5112 : ({ const Value t5111 = get(q2_9033, NM(515), SITE(3351)); truthy(t5111) ? t5111 : Value(equal(get(o_9032, NM(107), SITE(3352)), TX(223))); }); }))) {
(void)({ Value t5113 = element(S37_9040, 0.0); Value t5114 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5113, t5114, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5117 = ({ const Value t5116 = ({ const bool t5115 = (m3_9034 < 6.0); t5115 ? Value(t5115) : get(q2_9033, NM(515), SITE(3353)); }); truthy(t5116) ? t5116 : Value(equal(get(o_9032, NM(107), SITE(3354)), TX(223))); }); truthy(t5117) ? t5117 : Value(!truthy(get(q2_9033, NM(192), SITE(3355)))); }))) {
return undefined;
}
(void)({ const Value t5118 = c2_9031; invoke(t5118, NM(54), SITE(3356), nullptr, uint32_t(0)); });
(void)({ const Value t5119 = c2_9031; ({ const Value t5120[] = {get(q2_9033, NM(192), SITE(3357))}; invoke(t5119, NM(254), SITE(3358), t5120, uint32_t(1)); }); });
(void)({ const double t5121 = (num(al_9042) * 0.62); set(c2_9031, NM(151), Value(t5121), SITE(3359)); t5121; });
if (truthy(({ const Value t5122 = R3_9041; !truthy(t5122) ? t5122 : Value(!truthy(air_9039)); }))) {
(void)({ const Value t5123 = R3_9041; ({ const Value t5124[] = {Value(function(w411, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5123, NM(12), SITE(3360), t5124, uint32_t(1)); }); });
}
if (truthy(S37_9040)) {
{
if (less(({ const Value t5125[] = {Value(id_9038), Value(57.0)}; call(G.hash_29, undefined, t5125, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5126 = (num(element(S37_9040, 0.0)) - 0.06); double t5127 = (num(element(S37_9040, 1.0)) - 0.03); f408(c2_9031, T4_9035, Value(t5126), Value(t5127), Value((id_9038 + 977.0)), look7_9037, made(SHAPE(66), {Value(0.0)})); });
}
(void)({ Value t5128 = element(S37_9040, 0.0); Value t5129 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5128, t5129, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
}
(void)({ const Value t5130 = c2_9031; invoke(t5130, NM(61), SITE(3361), nullptr, uint32_t(0)); });
return undefined;
}
// function 23295
Value w609(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_9869 = num(c.fn->held_()[1]); const Value other2_9849 = c.fn->held_()[2]; const Value R3_9879 = c.fn->held_()[3]; const bool young_9835 = truthy(c.fn->held_()[4]); const Value crest2_9893 = c.fn->held_()[5]; const Value C3_9886 = c.fn->held_()[6]; const bool fine_9839 = truthy(c.fn->held_()[7]); const double drop2_9871 = num(c.fn->held_()[8]); const bool near11_9840 = truthy(c.fn->held_()[9]); const Value N8_9891 = c.fn->held_()[10]; const Value ha_9892 = c.fn->held_()[11]; const double hs_9889 = num(c.fn->held_()[12]);   
(void)({ const Value t8236 = c2_9824->v; ({ const Value t8237[] = {Value(0.0), Value((-bob_9869))}; invoke(t8236, NM(153), SITE(5350), t8237, uint32_t(2)); }); });
(void)({ const Value t8238 = other2_9849; set(c2_9824->v, NM(49), t8238, SITE(5351)); t8238; });
Value chin_10074 = f605(0.27, (-0.09), N8_9891, ha_9892, hs_9889); Value thr_10075 = f605(0.06, (-0.15), N8_9891, ha_9892, hs_9889); Value top2_10076 = f605((-0.08), 0.14, N8_9891, ha_9892, hs_9889); Value S38_10077 = ({ const Value t8239 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8240[] = {Value(function(w610, "", 1, {R3_9879}, 2))}; invoke(t8239, NM(41), SITE(5352), t8240, uint32_t(1)); }); }); Value low9_10078 = ({ const Value t8241[] = {Value(0.05), Value((num(element(chin_10074, 1.0)) - 0.17))}; call(G.max3_691, undefined, t8241, uint32_t(2)); }); double len_10079 = (young_9835 ? 0.05 : 0.085);
(void)({ const Value t8242 = c2_9824->v; invoke(t8242, NM(132), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t8243 = c2_9824->v; ({ const Value t8244[] = {Value(({ double t8245 = (num(element(crest2_9893, 2.0)) * 0.5); (t8245 + (num(element(top2_10076, 0.0)) * 0.5)); })), Value((({ double t8246 = (num(element(crest2_9893, 3.0)) * 0.5); (t8246 + (num(element(top2_10076, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8243, NM(139), SITE(5354), t8244, uint32_t(2)); }); });
(void)({ const Value t8247 = c2_9824->v; ({ const Value t8248[] = {element(top2_10076, 0.0), element(top2_10076, 1.0)}; invoke(t8247, NM(138), SITE(5355), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = c2_9824->v; ({ const Value t8250[] = {element(chin_10074, 0.0), element(chin_10074, 1.0)}; invoke(t8249, NM(138), SITE(5356), t8250, uint32_t(2)); }); });
(void)f606(listed({listed({element(chin_10074, 0.0), element(chin_10074, 1.0)}), listed({Value((num(element(chin_10074, 0.0)) - 0.035)), ({ const Value t8251[] = {element(chin_10074, 1.0), low9_10078, Value(0.6)}; call(G.mix_26, undefined, t8251, uint32_t(3)); })}), listed({Value((num(element(chin_10074, 0.0)) - 0.085)), low9_10078}), listed({Value((num(({ const Value t8252[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8252, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))})}), len_10079, 0.05, c2_9824);
Value p_10080 = listed({Value((num(({ const Value t8253[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8253, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))});
(void)f606(listed({p_10080, listed({Value((num(element(C3_9886, 0.0)) - 0.05)), ({ const Value t8254[] = {Value(0.14), Value((num(element(C3_9886, 1.0)) - 0.07))}; call(G.max3_691, undefined, t8254, uint32_t(2)); })}), element(S38_10077, 4.0)}), len_10079, 0.065, c2_9824);
(void)f606(listed({element(S38_10077, 4.0), element(S38_10077, 3.0), element(S38_10077, 2.0), element(S38_10077, 1.0), element(S38_10077, 0.0)}), 0.055, 0.075, c2_9824);
(void)({ const Value t8255 = c2_9824->v; invoke(t8255, NM(137), SITE(5357), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_9824->v; invoke(t8256, NM(134), SITE(5358), nullptr, uint32_t(0)); });
if (!fine_9839) {
return ({ ({ const Value t8257 = c2_9824->v; ({ const Value t8258[] = {Value(0.0), Value(bob_9869)}; invoke(t8257, NM(153), SITE(5359), t8258, uint32_t(2)); }); }); undefined; });
}
Value g2_10081 = ({ const Value t8259 = c2_9824->v; ({ const Value t8260[] = {Value(0.0), Value((1.1 - drop2_9871)), Value(0.0), Value(0.2)}; invoke(t8259, NM(225), SITE(5360), t8260, uint32_t(4)); }); });
(void)({ const Value t8261 = g2_10081; ({ const Value t8262[] = {Value(0.0), TX(471)}; invoke(t8261, NM(226), SITE(5361), t8262, uint32_t(2)); }); });
(void)({ const Value t8263 = g2_10081; ({ const Value t8264[] = {Value(0.5), TX(472)}; invoke(t8263, NM(226), SITE(5362), t8264, uint32_t(2)); }); });
(void)({ const Value t8265 = g2_10081; ({ const Value t8266[] = {Value(1.0), TX(473)}; invoke(t8265, NM(226), SITE(5363), t8266, uint32_t(2)); }); });
(void)({ const Value t8267 = g2_10081; set(c2_9824->v, NM(49), t8267, SITE(5364)); t8267; });
(void)({ const Value t8268 = c2_9824->v; invoke(t8268, NM(134), SITE(5365), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8269 = c2_9824->v; invoke(t8269, NM(132), SITE(5366), nullptr, uint32_t(0)); });
{ double i_10083 = 0.0;
for (; (i_10083 < 22.0); (i_10083 = (i_10083 + 1.0))) {
{
Value u_10084 = ({ const Value t8271[] = {Value(i_10083), Value(91.0)}; call(G.hash_29, undefined, t8271, uint32_t(2)); }); Value v_10085 = ({ const Value t8272[] = {Value(i_10083), Value(92.0)}; call(G.hash_29, undefined, t8272, uint32_t(2)); }); Value X_10086 = ({ const Value t8273[] = {add(element(element(S38_10077, 2.0), 0.0), Value(0.06)), add(element(thr_10075, 0.0), Value(0.02)), u_10084}; call(G.mix_26, undefined, t8273, uint32_t(3)); }); Value Y_10087 = ({ const Value t8274[] = {Value(({ double t8275 = (num(element(element(S38_10077, 1.0), 1.0)) - 0.02); (t8275 - (0.16 * num(u_10084))); })), ({ const Value t8276[] = {Value(0.2), Value((num(element(C3_9886, 1.0)) - 0.02))}; call(G.max3_691, undefined, t8276, uint32_t(2)); }), v_10085}; call(G.mix_26, undefined, t8274, uint32_t(3)); });
(void)({ const Value t8277 = c2_9824->v; ({ const Value t8278[] = {X_10086, Y_10087}; invoke(t8277, NM(139), SITE(5367), t8278, uint32_t(2)); }); });
(void)({ const Value t8279 = c2_9824->v; ({ const Value t8280[] = {Value((num(X_10086) - 0.014)), Value((num(Y_10087) - 0.03)), add(X_10086, Value(0.004)), Value((num(Y_10087) - 0.062))}; invoke(t8279, NM(322), SITE(5368), t8280, uint32_t(4)); }); });
}
} }
(void)({ const Value t8281 = TX(474); set(c2_9824->v, NM(131), t8281, SITE(5369)); t8281; });
(void)({ const double t8282 = 0.012; set(c2_9824->v, NM(135), Value(t8282), SITE(5370)); t8282; });
(void)({ const Value t8283 = c2_9824->v; invoke(t8283, NM(136), SITE(5371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8284 = c2_9824->v; ({ const Value t8285[] = {Value(0.0), Value(bob_9869)}; invoke(t8284, NM(153), SITE(5372), t8285, uint32_t(2)); }); });
return undefined;
}
// s2 24994
Value f661(double off3_10536, double S37_10537, bool go4_10511, double f3_10527, double ph_10512) { Globals& G = *now_; 
if (!go4_10511) {
return listed({Value((truthy(f3_10527) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10538 = Jmod((ph_10512 + off3_10536), 1.0);
return ((p_10538 < 0.62) ? listed({Value((S37_10537 * (1.0 - ((2.0 * p_10538) / 0.62)))), Value(0.0)}) : listed({Value((S37_10537 * ((-1.0) + ((2.0 * (p_10538 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10351[] = {Value((((p_10538 - 0.62) / 0.38) * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10351, uint32_t(1)); }))))}));
}
// function 26193
Value w694(const Call& c) { (void)c;   const Value k_10865 = c.fn->held_()[0];  Value u_10866 = c[0]; 
return Value(equal(get(u_10866, NM(107), SITE(7239)), k_10865));
}
// boxes 26780
Value f735(Value K_11124, Value i_11125, Value ink_11126) { 
const Value t11917 = K_11124; needObject(t11917); Value c2_11127 = get(t11917, NM(99), SITE(7639)); Value world_11128 = get(t11917, NM(90), SITE(7640)); Value css11_11129 = get(t11917, NM(188), SITE(7641)); Value mixc12_11130 = get(t11917, NM(189), SITE(7642)); Value PX_11131 = get(t11917, NM(260), SITE(7643)); Value PY_11132 = get(t11917, NM(261), SITE(7644)); Value f3_11133 = get(t11917, NM(154), SITE(7645)); Value dz_11134 = get(t11917, NM(249), SITE(7646)); Value line8_11135 = get(t11917, NM(195), SITE(7647));
return Value(function(w737, "", 1, {f3_11133, dz_11134, PX_11131, i_11125, PY_11132, K_11124, c2_11127, css11_11129, ink_11126, mixc12_11130, line8_11135, world_11128}, 2));
}
// shopFront 26858
Value f750(Value K_11194, Value i_11195, Value me_11196, Value live3_11197) { Globals& G = *now_; 
const Value t12028 = K_11194; needObject(t12028); Value c2_11198 = get(t12028, NM(99), SITE(7714)); Value world_11199 = get(t12028, NM(90), SITE(7715)); Value css11_11200 = get(t12028, NM(188), SITE(7716)); Value mixc12_11201 = get(t12028, NM(189), SITE(7717)); Value L2_11202 = get(t12028, NM(190), SITE(7718)); Value PX_11203 = get(t12028, NM(260), SITE(7719)); Value dz_11204 = get(t12028, NM(249), SITE(7720)); Value line8_11205 = get(t12028, NM(195), SITE(7721)); Value ink_11206 = ({ const Value t12029[] = {({ const Value t12030[] = {line8_11205, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11201, undefined, t12030, uint32_t(3)); }), Value(0.9)}; call(css11_11200, undefined, t12029, uint32_t(2)); }); Value out7_11207 = Value(array());
(void)({ PX_11203; undefined; });
Value box10_11208 = f735(K_11194, i_11195, ink_11206);
Value look7_11209 = ({ const Value t12031 = get(get(world_11199, NM(62), SITE(7722)), NM(496), SITE(7723)); truthy(t12031) ? t12031 : Value(object()); }); Value own8_11210 = ({ const Value t12033 = ({ Value t12032 = G.LOOK3_887; element(t12032, get(i_11195, NM(351), SITE(7724))); }); truthy(t12033) ? t12033 : get(G.LOOK3_887, NM(496), SITE(7725)); }); Value P14_11211 = Value(function(w751, "P14", 1, {mixc12_11201, L2_11202}, 2)); Value T4_11212 = made(SHAPE(87), {P14_11211, ink_11206, Value(function(w752, "glow", 0, {css11_11200, L2_11202}, 2)), get(L2_11202, NM(179), SITE(7726)), Value(function(w753, "r", 1, {i_11195}, 2)), ({ Value t12038 = ({ const Value t12034 = get(look7_11209, NM(844), SITE(7727)); truthy(t12034) ? t12034 : G.ACCENT_874; }); element(t12038, ({ Value t12037 = ({ const Value t12035 = get(i_11195, NM(72), SITE(7728)); truthy(t12035) ? t12035 : Value(0.0); }); Jmod(num(t12037), num(lengthOf(({ const Value t12036 = get(look7_11209, NM(844), SITE(7729)); truthy(t12036) ? t12036 : G.ACCENT_874; }), SITE(7730)))); })); })});
(void)({ const Value t12039 = live3_11197; set(T4_11212, NM(757), t12039, SITE(7731)); t12039; });
(void)({ const Value t12040 = Value(function(w754, "", 1, {world_11199, i_11195, K_11194, T4_11212, live3_11197, box10_11208}, 2)); set(T4_11212, NM(392), t12040, SITE(7732)); t12040; });
{
Value B8_11219 = ({ const Value t12041[] = {get(G.AT_869, NM(331), SITE(7733))}; call(box10_11208, undefined, t12041, uint32_t(1)); });
if (truthy(({ const Value t12042 = B8_11219; ({ const Value t12043[] = {Value((-14.0)), Value(24.0)}; invoke(t12042, NM(843), SITE(7734), t12043, uint32_t(2)); }); }))) {
(void)({ const Value t12044 = out7_11207; ({ const Value t12045[] = {listed({get(G.AT_869, NM(331), SITE(7735)), Value(function(w755, "", 0, {look7_11209, own8_11210, K_11194, i_11195, B8_11219, T4_11212}, 2))})}; invoke(t12044, NM(5), SITE(7736), t12045, uint32_t(1)); }); });
}
}
{
Value B8_11220 = ({ const Value t12046[] = {get(G.AT_869, NM(845), SITE(7737))}; call(box10_11208, undefined, t12046, uint32_t(1)); });
if (truthy(({ const Value t12047 = B8_11220; ({ const Value t12048[] = {Value((-19.0)), Value(19.0)}; invoke(t12047, NM(843), SITE(7738), t12048, uint32_t(2)); }); }))) {
(void)({ const Value t12049 = out7_11207; ({ const Value t12050[] = {listed({get(G.AT_869, NM(845), SITE(7739)), Value(function(w756, "", 0, {K_11194, i_11195, B8_11220, T4_11212, look7_11209, me_11196}, 2))})}; invoke(t12049, NM(5), SITE(7740), t12050, uint32_t(1)); }); });
}
}
{
double z_11221 = 26.3; Value B8_11222 = ({ const Value t12051[] = {Value(z_11221)}; call(box10_11208, undefined, t12051, uint32_t(1)); }); double x_11223 = (-58.0);
if (truthy(({ const Value t12052 = B8_11222; ({ const Value t12053[] = {Value((x_11223 - 3.0)), Value((x_11223 + 3.0))}; invoke(t12052, NM(843), SITE(7741), t12053, uint32_t(2)); }); }))) {
(void)({ const Value t12054 = out7_11207; ({ const Value t12055[] = {listed({Value(z_11221), Value(function(w757, "", 0, {look7_11209, K_11194, i_11195, B8_11222, T4_11212, Value(x_11223)}, 2))})}; invoke(t12054, NM(5), SITE(7742), t12055, uint32_t(1)); }); });
}
}
{
Value B8_11224 = ({ const Value t12056[] = {get(G.AT_869, NM(209), SITE(7743))}; call(box10_11208, undefined, t12056, uint32_t(1)); });
if (truthy(({ const Value t12057 = B8_11224; ({ const Value t12058[] = {Value((-20.0)), Value(20.0)}; invoke(t12057, NM(843), SITE(7744), t12058, uint32_t(2)); }); }))) {
(void)({ const Value t12059 = out7_11207; ({ const Value t12060[] = {listed({get(G.AT_869, NM(209), SITE(7745)), Value(function(w758, "", 0, {look7_11209, own8_11210, K_11194, i_11195, B8_11224, T4_11212, box10_11208}, 2))})}; invoke(t12059, NM(5), SITE(7746), t12060, uint32_t(1)); }); });
}
}
return out7_11207;
}
// at11 27464
Value f769(Value X_11306, Value z_11307, Value PX_11283, Value PY_11284, Value world_11279) { 
return listed({({ const Value t12341[] = {X_11306, z_11307}; call(PX_11283, undefined, t12341, uint32_t(2)); }), ({ const Value t12342[] = {({ const Value t12343 = world_11279; ({ const Value t12344[] = {X_11306}; invoke(t12343, NM(338), SITE(7961), t12344, uint32_t(1)); }); }), z_11307}; call(PY_11284, undefined, t12342, uint32_t(2)); })});
}
// function 28156
Value w842(const Call& c) { (void)c;   const Value l_11598 = c.fn->held_()[0];  Value a2_11601 = c[0]; Value i_11602 = c[1]; 
return Value(({ const double t13397 = (less(i_11602, Value((num(lengthOf(l_11598, SITE(8513))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_11601, NM(85), Value(t13397), SITE(8514)); t13397; }));
}
// function 28171
Value w846(const Call& c) { (void)c;   const Value S37_11607 = c.fn->held_()[0];  Value a2_11611 = c[0]; Value i_11612 = c[1]; 
return ({ const Value t13448 = a2_11611; ({ const Value t13449[] = {Value(({ double t13450 = (num(get(S37_11607, NM(0), SITE(8548))) - 3.0); (t13450 + (num(i_11612) * 3.0)); })), get(S37_11607, NM(74), SITE(8549))}; invoke(t13448, NM(886), SITE(8550), t13449, uint32_t(2)); }); });
}
// function 28403
Value w894(const Call& c) { (void)c;     Value b_11703 = c[0]; 
return ({ const Value t13917 = b_11703; ({ const Value t13918[] = {Value(1.0)}; invoke(t13917, NM(892), SITE(8858), t13918, uint32_t(1)); }); });
}
// wild 29217
Value f1026(Value P14_11977) { Globals& G = *now_; 
(void)({ const Value t15644[] = {TX(1049), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_11977, undefined, t15644, uint32_t(4)); });
(void)({ const Value t15645[] = {TX(1050), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_11977, undefined, t15645, uint32_t(4)); });
(void)({ const Value t15646[] = {TX(1051), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(4.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_11977, undefined, t15646, uint32_t(4)); });
(void)({ const Value t15647[] = {TX(1052), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(4.0)}), Value(function(w1037, "", 1, {}, 0))}; call(P14_11977, undefined, t15647, uint32_t(4)); });
(void)({ const Value t15648[] = {TX(1053), Value(2.0), made(SHAPE(207), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0), Value(function(w1045, "when", 1, {}, 2))}), Value(function(w1046, "", 1, {}, 0))}; call(P14_11977, undefined, t15648, uint32_t(4)); });
(void)({ const Value t15649[] = {TX(1054), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(6.0)}), Value(function(w1047, "", 1, {}, 0))}; call(P14_11977, undefined, t15649, uint32_t(4)); });
(void)({ const Value t15650[] = {TX(1055), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650)}), Value(4.0)}), Value(function(w1049, "", 1, {}, 0))}; call(P14_11977, undefined, t15650, uint32_t(4)); });
(void)({ const Value t15651[] = {TX(1056), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_11977, undefined, t15651, uint32_t(4)); });
(void)({ const Value t15652[] = {TX(1057), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(7.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_11977, undefined, t15652, uint32_t(4)); });
(void)({ const Value t15653[] = {TX(1058), Value(2.0), made(SHAPE(208), {G.NM_921, TX(1059), Value(4.0), TX(17)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_11977, undefined, t15653, uint32_t(4)); });
(void)({ const Value t15654[] = {TX(1060), Value(2.0), made(SHAPE(209), {G.NM_921, listed({TX(659), TX(650), TX(49)}), Value(6.0), Value(false)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_11977, undefined, t15654, uint32_t(4)); });
(void)({ const Value t15655[] = {TX(1061), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_11977, undefined, t15655, uint32_t(4)); });
(void)({ const Value t15656[] = {TX(1062), Value(2.0), made(SHAPE(210), {G.NM_921, TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_11977, undefined, t15656, uint32_t(4)); });
(void)({ const Value t15657[] = {TX(1063), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1060, "", 1, {}, 0))}; call(P14_11977, undefined, t15657, uint32_t(4)); });
(void)({ const Value t15658[] = {TX(1064), Value(2.0), made(SHAPE(162), {listed({TX(11), TX(10)}), listed({TX(650), TX(659), TX(49)}), Value(5.0), Value(true)}), Value(function(w1061, "", 1, {}, 0))}; call(P14_11977, undefined, t15658, uint32_t(4)); });
(void)({ const Value t15659[] = {TX(1065), Value(2.0), made(SHAPE(211), {G.NM_921, listed({TX(643), TX(49), TX(650)}), Value(4.0), Value(true)}), Value(function(w1067, "", 1, {}, 0))}; call(P14_11977, undefined, t15659, uint32_t(4)); });
(void)({ const Value t15660[] = {TX(1066), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49)}), Value(4.0)}), Value(function(w1070, "", 1, {}, 0))}; call(P14_11977, undefined, t15660, uint32_t(4)); });
(void)({ const Value t15661[] = {TX(1067), Value(2.0), made(SHAPE(212), {listed({TX(10), TX(12)}), listed({TX(49), TX(643), TX(650)}), Value(4.0), Value(true), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P14_11977, undefined, t15661, uint32_t(4)); });
(void)({ const Value t15662[] = {TX(1068), Value(3.0), made(SHAPE(213), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_11977, undefined, t15662, uint32_t(4)); });
(void)({ const Value t15663[] = {TX(1070), Value(3.0), made(SHAPE(213), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_11977, undefined, t15663, uint32_t(4)); });
(void)({ const Value t15664[] = {TX(1071), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(650), TX(659), TX(49)}), Value(6.0), TX(1072)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_11977, undefined, t15664, uint32_t(4)); });
(void)({ const Value t15665[] = {TX(1073), Value(3.0), made(SHAPE(215), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_11977, undefined, t15665, uint32_t(4)); });
(void)({ const Value t15666[] = {TX(1074), Value(3.0), made(SHAPE(215), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069)}), Value(function(w1104, "", 1, {}, 0))}; call(P14_11977, undefined, t15666, uint32_t(4)); });
(void)({ const Value t15667[] = {TX(1075), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(5.0), TX(1069)}), Value(function(w1106, "", 1, {}, 0))}; call(P14_11977, undefined, t15667, uint32_t(4)); });
(void)({ const Value t15668[] = {TX(1076), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(49), TX(659)}), Value(5.0), TX(1069)}), Value(function(w1107, "", 1, {}, 0))}; call(P14_11977, undefined, t15668, uint32_t(4)); });
(void)({ const Value t15669[] = {TX(1077), Value(3.0), made(SHAPE(215), {G.NM_921, TX(680), Value(1.0), TX(17), TX(1069)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_11977, undefined, t15669, uint32_t(4)); });
(void)({ const Value t15670[] = {TX(1078), Value(3.0), made(SHAPE(90), {listed({TX(57)}), listed({TX(49), TX(659)}), Value(6.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_11977, undefined, t15670, uint32_t(4)); });
(void)({ const Value t15671[] = {TX(1079), Value(3.0), made(SHAPE(162), {listed({TX(57)}), listed({TX(659), TX(49)}), Value(7.0), Value(false)}), Value(function(w1115, "", 1, {}, 0))}; call(P14_11977, undefined, t15671, uint32_t(4)); });
(void)({ const Value t15672[] = {TX(1080), Value(3.0), made(SHAPE(110), {listed({TX(57)}), TX(680), Value(1.0)}), Value(function(w1123, "", 1, {}, 0))}; call(P14_11977, undefined, t15672, uint32_t(4)); });
(void)({ const Value t15673[] = {TX(1081), Value(3.0), made(SHAPE(216), {listed({TX(10)}), TX(49), Value(1.0), TX(17), Value(12.0)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_11977, undefined, t15673, uint32_t(4)); });
(void)({ const Value t15674[] = {TX(1082), Value(3.0), made(SHAPE(90), {listed({TX(10)}), listed({TX(659), TX(49)}), Value(6.0)}), Value(function(w1134, "", 1, {}, 0))}; call(P14_11977, undefined, t15674, uint32_t(4)); });
(void)({ const Value t15675[] = {TX(1083), Value(3.0), made(SHAPE(90), {listed({TX(19), TX(11)}), listed({TX(643), TX(49), TX(650)}), Value(6.0)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_11977, undefined, t15675, uint32_t(4)); });
(void)({ const Value t15676[] = {TX(1084), Value(3.0), made(SHAPE(90), {listed({TX(11), TX(12), TX(19), TX(57)}), listed({TX(659), TX(49)}), Value(7.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_11977, undefined, t15676, uint32_t(4)); });
(void)({ const Value t15677[] = {TX(1085), Value(3.0), made(SHAPE(162), {listed({TX(58), TX(634)}), listed({TX(49), TX(659)}), Value(7.0), Value(false)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_11977, undefined, t15677, uint32_t(4)); });
(void)({ const Value t15678[] = {TX(1086), Value(3.0), made(SHAPE(136), {listed({TX(58)}), TX(659), Value(1.0), TX(17)}), Value(function(w1148, "", 1, {}, 0))}; call(P14_11977, undefined, t15678, uint32_t(4)); });
(void)({ const Value t15679[] = {TX(1087), Value(3.0), made(SHAPE(110), {listed({TX(58)}), listed({TX(659), TX(643), TX(650)}), Value(1.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P14_11977, undefined, t15679, uint32_t(4)); });
(void)({ const Value t15680[] = {TX(298), Value(3.0), made(SHAPE(217), {G.NM_921, TX(659), Value(1.0), TX(1069), Value(true)}), Value(function(w1156, "", 1, {}, 0))}; call(P14_11977, undefined, t15680, uint32_t(4)); });
(void)({ const Value t15681[] = {TX(1088), Value(3.0), made(SHAPE(167), {listed({TX(40)}), listed({TX(659), TX(49)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1162, "", 1, {}, 0))}; call(P14_11977, undefined, t15681, uint32_t(4)); });
return undefined;
}
// function 30687
Value w1192(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value __12366 = c[0]; Value i_12367 = c[1]; 
return ({ const Value t18717 = S37_12364; ({ const Value t18718[] = {({ const Value t18719 = S37_12364; ({ const Value t18720[] = {TX(653), TX(867), TX(16), TX(699)}; invoke(t18719, NM(887), SITE(12108), t18720, uint32_t(4)); }); }), TX(35)}; invoke(t18717, NM(888), SITE(12109), t18718, uint32_t(2)); }); });
}
// function 30841
Value w1216(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12431 = c[0]; Value i_12432 = c[1]; 
return ({ const Value t19116 = S37_12425; ({ const Value t19117[] = {TX(1209), get(a2_12431, NM(0), SITE(12355)), Value((num(get(S37_12425, NM(74), SITE(12356))) - 0.04)), made(SHAPE(245), {(truthy(i_12432) ? TX(810) : TX(921)), ({ const Value t19118 = S37_12425; ({ const Value t19119[] = {Value(0.6)}; invoke(t19118, NM(571), SITE(12357), t19119, uint32_t(1)); }); })})}; invoke(t19116, NM(895), SITE(12358), t19117, uint32_t(4)); }); });
}
// function 31057
Value w1237(const Call& c) { (void)c;     Value a2_12494 = c[0]; 
return ({ const Value t19548 = a2_12494; ({ const Value t19549[] = {TX(889), Value(3.0)}; invoke(t19548, NM(890), SITE(12662), t19549, uint32_t(2)); }); });
}
// function 37561
Value w1468(const Call& c) { (void)c;     Value a2_13587 = c[0]; Value b_13588 = c[1]; 
return (({ double t23807 = ({ Value t23805 = element(b_13588, 1.0); (num(t23805) - num(element(b_13588, 0.0))); }); (t23807 > ({ Value t23806 = element(a2_13587, 1.0); (num(t23806) - num(element(a2_13587, 0.0))); })); }) ? b_13588 : a2_13587);
}
// pipesOf 38228
Value f1480(Value i_13744, Value d_13745) { Globals& G = *now_; 
Value out7_13746 = Value(object()); Value tips_13747 = Value(array()); Value tubes2_13748 = Value(array()); Value P14_13749 = element(G.PIPES_1086, i_13744);
for (Walk t24046(({ const Value t24052 = ({ Value t24048; t24048 = ({ const Value t24050 = ({ const Value t24049 = P14_13749; if (t24049.none()) goto L24047; get(t24049, NM(1011), SITE(15775)); }); if (t24050.none()) goto L24047; ({ const Value t24051[] = {TX(183)}; invoke(t24050, NM(45), SITE(15776), t24051, uint32_t(1)); }); }); L24047: t24048; }); truthy(t24052) ? t24052 : Value(array()); })); t24046.next();) { Value ref_13750 = t24046.now();
{
const Value t24055 = listOf(({ const Value t24053 = ref_13750; ({ const Value t24054[] = {TX(102)}; invoke(t24053, NM(45), SITE(15777), t24054, uint32_t(1)); }); })); Value k_13751 = element(t24055, 0.0); Value r_13752 = element(t24055, 1.0); const Value t24060 = listOf(({ const Value t24058 = ({ const Value t24056 = r_13752; ({ const Value t24057[] = {TX(1356)}; invoke(t24056, NM(45), SITE(15778), t24057, uint32_t(1)); }); }); ({ const Value t24059[] = {global(NM(1012), SITE(15779))}; invoke(t24058, NM(41), SITE(15780), t24059, uint32_t(1)); }); })); Value a2_13753 = element(t24060, 0.0); Value t24061 = element(t24060, 1.0); if (t24061.undef()) t24061 = a2_13753; Value b_13754 = t24061;
(void)({ const Value t24062 = construct(global(NM(428), SITE(15781)), nullptr, uint32_t(0)); put(out7_13746, k_13751, t24062); t24062; });
{ Value n3_13755 = a2_13753;
for (; less(n3_13755, b_13754, 2); (n3_13755 = Value((num(n3_13755) + 1.0)))) {
(void)({ const Value t24064 = element(out7_13746, k_13751); ({ const Value t24065[] = {n3_13755}; invoke(t24064, NM(432), SITE(15782), t24065, uint32_t(1)); }); });
} }
}
}
for (Walk t24066(({ const Value t24070 = ({ Value t24068; t24068 = ({ const Value t24069 = P14_13749; if (t24069.none()) goto L24067; get(t24069, NM(1013), SITE(15783)); }); L24067: t24068; }); truthy(t24070) ? t24070 : Value(array()); })); t24066.next();) { Value t_13756 = t24066.now();
{
Value m3_13757 = ({ const Value t24071 = t_13756; ({ const Value t24072[] = {regex(TX(1357), "")}; invoke(t24071, NM(1014), SITE(15784), t24072, uint32_t(1)); }); });
(void)({ const Value t24073 = tubes2_13748; ({ const Value t24074[] = {made(SHAPE(281), {Value(num(element(m3_13757, 1.0))), element(m3_13757, 2.0), ({ const Value t24075[] = {element(m3_13757, 3.0)}; call(G.nums_1088, undefined, t24075, uint32_t(1)); })})}; invoke(t24073, NM(5), SITE(15785), t24074, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_13745, NM(233), SITE(15786))) && !truthy(get(d_13745, NM(1015), SITE(15787)))) && !truthy(get(d_13745, NM(538), SITE(15788))))) {
(void)({ const Value t24077 = ({ const Value t24076[] = {get(d_13745, NM(1016), SITE(15789))}; call(G.split2_1087, undefined, t24076, uint32_t(1)); }); ({ const Value t24078[] = {Value(function(w1481, "", 2, {out7_13746, d_13745, tubes2_13748, tips_13747}, 2))}; invoke(t24077, NM(12), SITE(15790), t24078, uint32_t(1)); }); });
}
return made(SHAPE(282), {out7_13746, tips_13747, tubes2_13748});
}
// function 41977
Value w1598(const Call& c) { (void)c;   const Value g_14532 = c.fn->held_()[0]; const Value S37_14530 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14533 = c[0]; Value n3_14534 = c[1]; 
return ({ const Value t26140 = g_14532; ({ const Value t26141[] = {Value((num(n3_14534) / (num(lengthOf(S37_14530, SITE(17337))) - 1.0))), ({ const Value t26142[] = {h4_14533}; call(tone3_14273, undefined, t26142, uint32_t(1)); })}; invoke(t26140, NM(226), SITE(17338), t26141, uint32_t(2)); }); });
}
// midOf 43875
Value f1709(Value q2_15324, Value S37_15269) { Globals& G = *now_; 
return (truthy(({ const Value t27695 = get(S37_15269, NM(1124), SITE(18330)); !truthy(t27695) ? t27695 : ({ const Value t27693 = G.TOWN2_1182; ({ const Value t27694[] = {get(q2_15324, NM(1), SITE(18331))}; invoke(t27693, NM(10), SITE(18332), t27694, uint32_t(1)); }); }); })) ? get(S37_15269, NM(1124), SITE(18328)) : get(S37_15269, NM(523), SITE(18329)));
}
// crossings 44039
Value f1755(Value K_15461, Value R3_15462, Value col_15463) { Globals& G = *now_; 
const Value t27816 = K_15461; needObject(t27816); Value c2_15464 = get(t27816, NM(99), SITE(18422)); Value PX_15465 = get(t27816, NM(260), SITE(18423)); Value PY_15466 = get(t27816, NM(261), SITE(18424)); Value world_15467 = get(t27816, NM(90), SITE(18425)); Value css11_15468 = get(t27816, NM(188), SITE(18426)); Value near11_15469 = get(t27816, NM(173), SITE(18427)); Value smear_15470 = get(t27816, NM(343), SITE(18428)); Value H5_15471 = get(world_15467, NM(338), SITE(18429));
for (Walk t27817(near11_15469); t27817.next();) { Value i_15477 = t27817.now();
{
if (((!equal(get(i_15477, NM(9), SITE(18430)), TX(182)) || ({ Value t27818 = get(i_15477, NM(81), SITE(18431)); less(t27818, Value((num(get(R3_15462, NM(88), SITE(18432))) - 14.0)), 0); })) || ({ Value t27819 = get(i_15477, NM(81), SITE(18433)); less(t27819, add(get(R3_15462, NM(89), SITE(18434)), Value(14.0)), 1); }))) {
continue;
}
Value q2_15478 = ({ const Value t27820 = world_15467; ({ const Value t27821[] = {get(i_15477, NM(81), SITE(18435))}; invoke(t27820, NM(87), SITE(18436), t27821, uint32_t(1)); }); }); Value a2_15479 = ({ const Value t27822[] = {q2_15478}; call(G.nearOf_42, undefined, t27822, uint32_t(1)); }); Value b_15480 = ({ const Value t27823[] = {q2_15478}; call(G.farOf_43, undefined, t27823, uint32_t(1)); }); double m3_15481 = ({ double t27826 = ({ double t27825 = G.OURS_33; (t27825 + ({ double t27824 = G.LANE_32; (t27824 * (num(get(q2_15478, NM(86), SITE(18437))) - 0.5)); })); }); (t27826 + (num(get(q2_15478, NM(1128), SITE(18438))) / 2.0)); });
(void)({ const Value t27827 = c2_15464; invoke(t27827, NM(132), SITE(18439), nullptr, uint32_t(0)); });
(void)({ double t27828 = (num(get(i_15477, NM(81), SITE(18440))) - 3.4); Value t27829 = add(get(i_15477, NM(81), SITE(18441)), Value(3.4)); double t27830 = (num(b_15480) - 0.1); f1756(Value(t27828), t27829, Value(t27830), add(b_15480, Value(5.0)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27832 = ({ const Value t27831[] = {get(R3_15462, NM(1125), SITE(18442))}; call(css11_15468, undefined, t27831, uint32_t(1)); }); set(c2_15464, NM(49), t27832, SITE(18443)); t27832; });
(void)({ const Value t27833 = c2_15464; invoke(t27833, NM(134), SITE(18444), nullptr, uint32_t(0)); });
(void)({ const Value t27834 = c2_15464; invoke(t27834, NM(132), SITE(18445), nullptr, uint32_t(0)); });
{ Value z_15482 = add(a2_15479, Value(0.5));
for (; ({ Value t27836 = z_15482; less(t27836, Value((num(b_15480) - 0.4)), 0); }); (void)(z_15482 = add(z_15482, Value(1.0)))) {
{
(void)({ double t27839 = ({ double t27837 = (num(get(i_15477, NM(81), SITE(18446))) - 7.0); (t27837 - (num(smear_15470) * 0.2)); }); double t27840 = ({ double t27838 = (num(get(i_15477, NM(81), SITE(18447))) - 4.2); (t27838 + (num(smear_15470) * 0.2)); }); Value t27841 = z_15482; f1756(Value(t27839), Value(t27840), t27841, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ double t27844 = ({ Value t27842 = add(get(i_15477, NM(81), SITE(18448)), Value(4.2)); (num(t27842) - (num(smear_15470) * 0.2)); }); Value t27845 = ({ Value t27843 = add(get(i_15477, NM(81), SITE(18449)), Value(7.0)); add(t27843, Value((num(smear_15470) * 0.2))); }); Value t27846 = z_15482; f1756(Value(t27844), t27845, t27846, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
}
} }
(void)({ double t27847 = (num(get(i_15477, NM(81), SITE(18450))) - 8.6); double t27848 = (num(get(i_15477, NM(81), SITE(18451))) - 8.1); f1756(Value(t27847), Value(t27848), add(a2_15479, Value(0.3)), Value((m3_15481 - 0.2)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ Value t27849 = add(get(i_15477, NM(81), SITE(18452)), Value(8.1)); Value t27850 = add(get(i_15477, NM(81), SITE(18453)), Value(8.6)); f1756(t27849, t27850, Value((m3_15481 + 0.2)), Value((num(b_15480) - 0.3)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27852 = ({ const Value t27851[] = {col_15463, Value((0.8 / (1.0 + (num(smear_15470) * 0.3))))}; call(css11_15468, undefined, t27851, uint32_t(2)); }); set(c2_15464, NM(49), t27852, SITE(18454)); t27852; });
(void)({ const Value t27853 = c2_15464; invoke(t27853, NM(134), SITE(18455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// recipe 45222
Value f1785(Value o_16105, Value q2_16106, Value out7_16107) { Globals& G = *now_; if (missing(out7_16107)) out7_16107 = Value(object()); 
const Value t28883 = q2_16106; needObject(t28883); Value land_16108 = get(t28883, NM(62), SITE(18857)); Value seed2_16109 = get(t28883, NM(72), SITE(18858)); Value s2_16110 = get(t28883, NM(81), SITE(18859)); Value t_16111 = get(t28883, NM(93), SITE(18860)); Value t28884 = get(t28883, NM(223), SITE(18861)); if (t28884.undef()) t28884 = Value(200.0); Value day17_16112 = t28884; Value t28885 = get(t28883, NM(367), SITE(18862)); if (t28885.undef()) t28885 = Value(0.87); Value lat2_16113 = t28885; Value t28886 = get(t28883, NM(290), SITE(18863)); if (t28886.undef()) t28886 = Value(30.0); Value el2_16114 = t28886; Value c2_16115 = ({ const Value t28887[] = {({ const Value t28888 = get(o_16105, NM(159), SITE(18864)); !t28888.none() ? t28888 : Value(0.0); })}; call(G.clamp_25, undefined, t28887, uint32_t(1)); }); Value R3_16116 = ({ const Value t28889 = get(q2_16106, NM(348), SITE(18865)); truthy(t28889) ? t28889 : Value(object()); }); Value sere_16118 = f1786(TX(1589), R3_16116); double h4_16119 = Jmod((Jmod(num(t_16111), 24.0) + 24.0), 24.0); double doy_16120 = ({ double t28892 = ({ double t28891 = ({ Value t28890 = add(day17_16112, Value((num(t_16111) / 24.0))); Jmod(num(t28890), G.YEAR_1234); }); (t28891 + G.YEAR_1234); }); Jmod(t28892, G.YEAR_1234); }); bool south_16121 = less(lat2_16113, Value(0.0), 0); Value T4_16122 = add(Value((num(day17_16112) * 24.0)), t_16111); Value temp_16123 = ({ const Value t28893 = get(o_16105, NM(70), SITE(18866)); !t28893.none() ? t28893 : Value(15.0); }); Value rain2_16124 = ({ const Value t28894[] = {({ const Value t28896 = ({ const Value t28895 = get(o_16105, NM(799), SITE(18867)); !t28895.none() ? t28895 : get(o_16105, NM(69), SITE(18868)); }); !t28896.none() ? t28896 : Value(0.0); })}; call(G.clamp_25, undefined, t28894, uint32_t(1)); }); Value fit3_16125 = ({ const Value t28897 = element(G.FIT_1238, land_16108); truthy(t28897) ? t28897 : get(G.FIT_1238, NM(511), SITE(18869)); });
double summer3_16126 = (0.5 - (0.5 * std::cos(({ double t28898 = ((doy_16120 - (south_16121 ? 202.0 : 20.0)) / G.YEAR_1234); (t28898 * G.TAU25_1232); })))); Value warm14_16127 = ({ const Value t28899[] = {temp_16123, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t28899, uint32_t(3)); }); double grow3_16128 = ({ double t28901 = (num(({ const Value t28900[] = {Value(h4_16119)}; call(G.day__1240, undefined, t28900, uint32_t(1)); })) * num(warm14_16127)); (t28901 * (1.0 - (0.2 * num(sere_16118)))); }); double late_16129 = ({ double t28906 = ({ Value t28904 = ({ const Value t28902[] = {Value(h4_16119), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t28902, uint32_t(3)); }); (num(t28904) * (1.0 - num(({ const Value t28903[] = {Value(h4_16119), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t28903, uint32_t(3)); })))); }); (t28906 * num(({ const Value t28905[] = {temp_16123, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t28905, uint32_t(3)); }))); }); Value sea_16130 = f1786(TX(185), R3_16116); double low__16131 = (equal(land_16108, TX(19)) ? 0.7 : (equal(land_16108, TX(11)) ? (0.7 - (0.45 * num(sere_16118))) : 0.0)); Value crag2_16132 = ({ const Value t28907[] = {Value(low__16131), Value(0.7), f1786(TX(1590), R3_16116)}; call(G.mix_26, undefined, t28907, uint32_t(3)); }); Value hills4_16133 = ({ const Value t28908[] = {crag2_16132, Value(1.0), f1786(TX(162), R3_16116)}; call(G.mix_26, undefined, t28908, uint32_t(3)); }); Value wind_16134 = ({ const Value t28909[] = {Value((num(({ const Value t28910 = get(o_16105, NM(285), SITE(18870)); !t28910.none() ? t28910 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t28909, uint32_t(1)); }); double frost_16135 = (1.0 - num(({ const Value t28911[] = {temp_16123, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t28911, uint32_t(3)); })));
Value own8_16136 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16128))), Value(((0.22 + (1.5 * grow3_16128)) + (0.5 * num(sea_16130)))), Value((0.2 + (1.2 * grow3_16128))), Value((0.05 + ((1.3 * grow3_16128) * (0.4 + (0.6 * summer3_16126))))), Value((0.15 + ((0.8 * num(warm14_16127)) * (0.4 + (0.6 * summer3_16126))))), Value(((1.9 * late_16129) * (((equal(land_16108, TX(10)) || equal(land_16108, TX(57))) || equal(land_16108, TX(58))) ? (0.25 + (0.75 * summer3_16126)) : (summer3_16126 * summer3_16126)))), Value((1.1 - (0.3 * grow3_16128))), Value(1.0), Value((((1.1 - (0.4 * grow3_16128)) + (0.5 * num(sea_16130))) + (0.3 * frost_16135))), Value((({ double t28912 = (1.05 + (0.4 * num(sea_16130))); (t28912 + (0.3 * num(wind_16134))); }) - (0.25 * grow3_16128))), Value(({ double t28918 = (0.55 + (0.7 * ({ double t28917 = ({ Value t28915 = ({ const Value t28913[] = {Value(h4_16119), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t28913, uint32_t(3)); }); (num(t28915) * (1.0 - num(({ const Value t28914[] = {Value(h4_16119), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t28914, uint32_t(3)); })))); }); Jmax(t28917, num(({ const Value t28916[] = {Value(h4_16119), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t28916, uint32_t(3)); }))); }))); (t28918 + (0.3 * num(sea_16130))); })), Value(((0.3 + (0.75 * grow3_16128)) + (0.25 * num(wind_16134)))), Value((0.1 + ((((0.9 * late_16129) + (0.3 * num(wind_16134))) * (0.35 + (0.65 * summer3_16126))) * num(warm14_16127)))), Value((0.7 + (0.6 * frost_16135))), Value(({ double t28919 = (0.25 + (0.9 * num(hills4_16133))); (t28919 * (0.55 + (0.8 * num(wind_16134)))); })), Value((0.4 + (0.4 * num(wind_16134)))), Value((((({ double t28922 = (1.5 * num(({ const Value t28920[] = {Value(h4_16119), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t28920, uint32_t(3)); }))); (t28922 * (1.0 - num(({ const Value t28921[] = {Value(h4_16119), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t28921, uint32_t(3)); })))); }) * summer3_16126) * num(warm14_16127)) + 0.12)), Value((((0.1 + ({ double t28925 = (1.25 * num(({ const Value t28923[] = {Value(h4_16119), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t28923, uint32_t(3)); }))); (t28925 * (1.0 - num(({ const Value t28924[] = {Value(h4_16119), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t28924, uint32_t(3)); })))); })) * summer3_16126) * num(warm14_16127)))});
(void)({ const Value t28926 = own8_16136; const Value t28928 = get(t28926, NM(1177), SITE(18871)); const double t28929 = (num(t28928) * (1.0 - (0.6 * num(sere_16118)))); set(t28926, NM(1177), Value(t28929), SITE(18872)); t28929; });
(void)({ const Value t28930 = own8_16136; const Value t28932 = get(t28930, NM(1173), SITE(18873)); const double t28933 = (num(t28932) * (1.0 - (0.5 * num(sere_16118)))); set(t28930, NM(1173), Value(t28933), SITE(18874)); t28933; });
if (equal(land_16108, TX(57))) {
{
(void)({ const Value t28934 = own8_16136; const Value t28936 = get(t28934, NM(1177), SITE(18875)); const double t28937 = (num(t28936) * (1.0 + (3.0 * num(sea_16130)))); set(t28934, NM(1177), Value(t28937), SITE(18876)); t28937; });
(void)({ const Value t28938 = own8_16136; const Value t28940 = get(t28938, NM(1173), SITE(18877)); const double t28941 = (num(t28940) * (1.0 + (1.5 * num(sea_16130)))); set(t28938, NM(1173), Value(t28941), SITE(18878)); t28941; });
(void)({ const Value t28942 = own8_16136; const Value t28944 = get(t28942, NM(1170), SITE(18879)); const double t28945 = (num(t28944) * (1.0 - (0.9 * num(sea_16130)))); set(t28942, NM(1170), Value(t28945), SITE(18880)); t28945; });
(void)({ const Value t28946 = own8_16136; const Value t28948 = get(t28946, NM(1168), SITE(18881)); const double t28949 = (num(t28948) * (1.0 - (0.85 * num(sea_16130)))); set(t28946, NM(1168), Value(t28949), SITE(18882)); t28949; });
}
}
Value w_16137 = ({ const Value t28951 = out7_16107; Value t28950 = get(t28951, NM(32), SITE(18883)); if (!truthy(t28950)) { t28950 = Value(object()); set(t28951, NM(32), t28950, SITE(18884)); } t28950; });
double sum5_16138 = 0.0;
{ double i_16151 = 0.0;
for (; ({ double t28953 = i_16151; less(Value(t28953), lengthOf(G.NAMES3_1236, SITE(18885)), 0); }); (i_16151 = (i_16151 + 1.0))) {
{
Value k_16152 = ({ Value t28954 = G.NAMES3_1236; element(t28954, i_16151); }); double n3_16153 = ({ double t28959 = (0.68 * num(({ const Value t28955[] = {seed2_16109, Value((3000.0 + i_16151)), Value(({ double t28956 = (num(s2_16110) / G.WAY_1242); (t28956 + (num(T4_16122) * G.HOURS_1243)); }))}; call(G.noise_30, undefined, t28955, uint32_t(3)); }))); (t28959 + (0.42 * num(({ const Value t28957[] = {seed2_16109, Value((3040.0 + i_16151)), Value(({ double t28958 = (num(s2_16110) / (G.WAY_1242 * 0.43)); (t28958 - ((num(T4_16122) * G.HOURS_1243) * 1.3)); }))}; call(G.noise_30, undefined, t28957, uint32_t(3)); })))); }); double v_16154 = ({ double t28964 = (({ double t28963 = ({ Value t28961 = ({ const Value t28960 = element(fit3_16125, k_16152); !t28960.none() ? t28960 : Value(1.0); }); (num(t28961) * num(element(own8_16136, k_16152))); }); (t28963 * num(add(Value(0.004), ({ const Value t28962[] = {c2_16115, get(element(G.SKIES_1235, k_16152), NM(99), SITE(18886))}; call(G.bell2_1239, undefined, t28962, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16153))); Jpow(t28964, G.SHARP2_1241); });
(void)({ const double t28965 = v_16154; put(w_16137, k_16152, Value(t28965)); t28965; });
(void)(sum5_16138 = (sum5_16138 + v_16154));
}
} }
Value a2_16139 = ({ const Value t28967 = out7_16107; Value t28966 = get(t28967, NM(100), SITE(18887)); if (!truthy(t28966)) { t28966 = Value(object()); set(t28967, NM(100), t28966, SITE(18888)); } t28966; });
for (Walk t28968(G.OF_1237); t28968.next();) { Value k_16155 = t28968.now();
(void)({ const double t28969 = 0.0; put(a2_16139, k_16155, Value(t28969)); t28969; });
}
Value top2_16140 = TX(1591); double most_16141 = 0.0;
for (Walk t28970(G.NAMES3_1236); t28970.next();) { Value k_16156 = t28970.now();
{
double v_16157 = ({ const Value t28971 = w_16137; const Value t28972 = k_16156; const Value t28973 = element(t28971, t28972); const double t28974 = (num(t28973) / sum5_16138); put(t28971, t28972, Value(t28974)); t28974; });
if ((v_16157 > most_16141)) {
{
(void)(most_16141 = v_16157);
(void)(top2_16140 = k_16156);
}
}
Value e_16158 = element(G.SKIES_1235, k_16156);
for (Keys t28975(e_16158); t28975.next();) { Value m3_16159 = t28975.now();
if (!equal(m3_16159, TX(1592))) {
(void)({ const Value t28976 = a2_16139; const Value t28977 = m3_16159; const Value t28978 = element(t28976, t28977); const Value t28979 = add(t28978, Value((v_16157 * num(element(e_16158, m3_16159))))); put(t28976, t28977, t28979); t28979; });
}
}
}
}
Value wet6_16142 = ({ const Value t28980[] = {rain2_16124, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t28980, uint32_t(3)); }); double dry6_16143 = (1.0 - num(wet6_16142));
for (Walk t28981(G.OF_1237); t28981.next();) { Value k_16160 = t28981.now();
(void)({ const Value t28982 = a2_16139; const Value t28983 = k_16160; const Value t28984 = element(t28982, t28983); const double t28985 = (num(t28984) * num((((equal(k_16160, TX(1594)) || equal(k_16160, TX(1595))) || equal(k_16160, TX(1596))) ? Value(1.0) : ((equal(k_16160, TX(1593)) || equal(k_16160, TX(1587))) ? ({ const Value t28986[] = {Value(1.0), Value(0.35), wet6_16142}; call(G.mix_26, undefined, t28986, uint32_t(3)); }) : Value((dry6_16143 * num(({ const Value t28987[] = {Value(1.0), Value(0.6), wet6_16142}; call(G.mix_26, undefined, t28987, uint32_t(3)); })))))))); put(t28982, t28983, Value(t28985)); t28985; });
}
(void)({ const double t28989 = ({ Value t28988 = get(a2_16139, NM(92), SITE(18889)); Jmax(num(t28988), (0.9 * num(wet6_16142))); }); set(a2_16139, NM(92), Value(t28989), SITE(18890)); t28989; });
(void)({ const double t28992 = ({ double t28991 = ({ Value t28990 = get(a2_16139, NM(1152), SITE(18891)); (num(t28990) * (1.0 - (0.3 * num(wet6_16142)))); }); Jmax(t28991, (0.55 * num(wet6_16142))); }); set(a2_16139, NM(1152), Value(t28992), SITE(18892)); t28992; });
(void)({ const double t28996 = ({ Value t28995 = get(a2_16139, NM(1153), SITE(18893)); Jmax(num(t28995), ({ double t28994 = (0.7 * num(wet6_16142)); (t28994 * (1.0 - num(({ const Value t28993[] = {rain2_16124, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28993, uint32_t(3)); })))); })); }); set(a2_16139, NM(1153), Value(t28996), SITE(18894)); t28996; });
if (less(get(o_16105, NM(1170), SITE(18895)), Value(0.02), 1)) {
(void)({ const double t29001 = ({ Value t29000 = get(a2_16139, NM(1181), SITE(18896)); Jmax(num(t29000), ({ double t28999 = (0.8 * num(({ const Value t28997[] = {get(o_16105, NM(1170), SITE(18897))}; call(G.clamp_25, undefined, t28997, uint32_t(1)); }))); (t28999 * (1.0 - num(({ const Value t28998[] = {c2_16115, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t28998, uint32_t(3)); })))); })); }); set(a2_16139, NM(1181), Value(t29001), SITE(18898)); t29001; });
}
(void)({ const double t29015 = ({ double t29014 = ({ Value t29009 = get(a2_16139, NM(1182), SITE(18899)); double t29010 = (0.95 * num(({ const Value t29002[] = {rain2_16124, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t29002, uint32_t(3)); }))); double t29011 = (0.8 * num(({ const Value t29003[] = {({ const Value t29004 = get(o_16105, NM(1170), SITE(18900)); !t29004.none() ? t29004 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29003, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29009), t29010), t29011), ({ double t29008 = (0.7 * num(({ const Value t29005[] = {({ const Value t29006 = get(o_16105, NM(285), SITE(18901)); !t29006.none() ? t29006 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t29005, uint32_t(3)); }))); (t29008 * num(({ const Value t29007[] = {c2_16115, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t29007, uint32_t(3)); }))); })); }); (t29014 * (1.0 - num(({ const Value t29012[] = {({ const Value t29013 = get(o_16105, NM(163), SITE(18902)); !t29013.none() ? t29013 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t29012, uint32_t(3)); })))); }); set(a2_16139, NM(1182), Value(t29015), SITE(18903)); t29015; });
Value heap5_16144 = ({ const Value t29016[] = {Value(0.35), Value(1.0), Value(({ double t29018 = (0.6 * num(sea_16130)); Jmax(Jmax(grow3_16128, t29018), (0.55 * num(({ const Value t29017[] = {c2_16115, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t29017, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t29016, uint32_t(3)); });
(void)({ const Value t29019 = a2_16139; const Value t29021 = get(t29019, NM(1183), SITE(18904)); const double t29022 = (num(t29021) * num(heap5_16144)); set(t29019, NM(1183), Value(t29022), SITE(18905)); t29022; });
(void)({ const Value t29023 = a2_16139; const Value t29025 = get(t29023, NM(1184), SITE(18906)); const double t29026 = (num(t29025) * num(heap5_16144)); set(t29023, NM(1184), Value(t29026), SITE(18907)); t29026; });
(void)({ const Value t29027 = a2_16139; const Value t29029 = get(t29027, NM(1185), SITE(18908)); const double t29030 = (num(t29029) * ({ Value t29032 = ({ const Value t29031[] = {el2_16114, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t29031, uint32_t(3)); }); (num(t29032) * ((equal(land_16108, TX(57)) || equal(land_16108, TX(58))) ? 0.4 : 1.0)); })); set(t29027, NM(1185), Value(t29030), SITE(18909)); t29030; });
double calm2_16145 = (1.0 - num(({ const Value t29033[] = {({ const Value t29035 = ({ const Value t29034 = get(o_16105, NM(726), SITE(18910)); !t29034.none() ? t29034 : get(o_16105, NM(285), SITE(18911)); }); !t29035.none() ? t29035 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t29033, uint32_t(3)); }))); double dawn_16146 = ({ Value t29038 = ({ const Value t29036[] = {Value(h4_16119), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t29036, uint32_t(3)); }); (num(t29038) * (1.0 - num(({ const Value t29037[] = {Value(h4_16119), Value((8.4 + (2.0 * frost_16135))), Value((10.4 + (2.2 * frost_16135)))}; call(G.ease_28, undefined, t29037, uint32_t(3)); })))); }); double eve6_16147 = ({ double t29041 = (num(({ const Value t29039[] = {Value(h4_16119), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t29039, uint32_t(3)); })) * 0.4); (t29041 + ((h4_16119 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29040[] = {Value(h4_16119), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t29040, uint32_t(3)); })))) : 0.0)); }); Value chance_16148 = ({ const Value t29042[] = {({ Value t29046 = ({ const Value t29043[] = {seed2_16109, Value(3090.0), Value(({ double t29044 = (num(s2_16110) / 26000.0); (t29044 + (num(T4_16122) * 0.11)); }))}; call(G.noise_30, undefined, t29043, uint32_t(3)); }); add(t29046, Value((0.25 * (1.0 - num(({ const Value t29045[] = {temp_16123, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t29045, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t29042, uint32_t(3)); }); Value damp_16149 = ({ const Value t29047[] = {Value((equal(land_16108, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_16118}; call(G.mix_26, undefined, t29047, uint32_t(3)); });
(void)({ const Value t29069 = ({ const Value t29048[] = {Value(({ double t29068 = ({ double t29064 = ({ double t29051 = (((num(({ const Value t29049[] = {Value((dawn_16146 + eve6_16147))}; call(G.clamp_25, undefined, t29049, uint32_t(1)); })) * calm2_16145) * num(chance_16148)) * num(damp_16149)); (t29051 * (1.0 - num(({ const Value t29050[] = {c2_16115, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t29050, uint32_t(3)); })))); }); double t29065 = (({ double t29058 = (({ double t29055 = (0.8 * num(({ const Value t29052[] = {({ const Value t29053 = get(o_16105, NM(463), SITE(18912)); !t29053.none() ? t29053 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29052, uint32_t(3)); }))); (t29055 * (1.0 - num(({ const Value t29054[] = {rain2_16124, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29054, uint32_t(3)); })))); }) * calm2_16145); (t29058 * num(({ const Value t29056[] = {({ const Value t29057[] = {seed2_16109, Value(3091.0), Value((num(s2_16110) / 15000.0))}; call(G.noise_30, undefined, t29057, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t29056, uint32_t(3)); }))); }) * num(damp_16149)); Jmax(Jmax(t29064, t29065), ({ double t29063 = (0.75 * num(({ const Value t29059[] = {({ const Value t29060 = get(o_16105, NM(1186), SITE(18913)); !t29060.none() ? t29060 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t29059, uint32_t(3)); }))); (t29063 * (1.0 - num(({ const Value t29061[] = {({ const Value t29062 = get(o_16105, NM(1186), SITE(18914)); !t29062.none() ? t29062 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t29061, uint32_t(3)); })))); })); }); (t29068 * (1.0 - num(({ const Value t29066[] = {({ const Value t29067 = get(o_16105, NM(1187), SITE(18915)); !t29067.none() ? t29067 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t29066, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t29048, uint32_t(1)); }); set(out7_16107, NM(1154), t29069, SITE(18916)); t29069; });
(void)({ const Value t29081 = ({ const Value t29070[] = {Value(({ double t29080 = ({ double t29076 = ({ double t29074 = ({ double t29072 = ((equal(land_16108, TX(19)) ? 1.0 : (0.5 * num(({ const Value t29071[] = {Value((num(hills4_16133) * 4.0))}; call(G.clamp_25, undefined, t29071, uint32_t(1)); })))) * calm2_16145); (t29072 * (1.0 - num(wet6_16142))); }); (t29074 * (1.0 - num(({ const Value t29073[] = {c2_16115, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t29073, uint32_t(3)); })))); }); (t29076 * num(({ const Value t29075[] = {Value(dawn_16146), Value((1.0 - (0.45 * grow3_16128))), Value(frost_16135)}; call(G.mix_26, undefined, t29075, uint32_t(3)); }))); }); (t29080 * num(({ const Value t29077[] = {add(({ const Value t29078[] = {seed2_16109, Value(3092.0), Value(({ double t29079 = (num(s2_16110) / 40000.0); (t29079 + (num(T4_16122) * 0.05)); }))}; call(G.noise_30, undefined, t29078, uint32_t(3)); }), Value((0.5 * frost_16135))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t29077, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t29070, uint32_t(1)); }); set(out7_16107, NM(270), t29081, SITE(18917)); t29081; });
{
double ln_16161 = (std::fabs(num(lat2_16113)) / G.RAD4_1233); double week2_16162 = (south_16121 ? std::fabs((Jmod(((doy_16120 - 355.0) + 547.0), G.YEAR_1234) - 182.0)) : std::fabs((doy_16120 - 178.0)));
(void)({ Value t29095 = get(out7_16107, NM(100), SITE(18918)); ({ const double t29094 = ({ double t29093 = ({ double t29090 = ({ double t29088 = ({ double t29086 = ({ Value t29084 = ({ const Value t29082[] = {Value(ln_16161), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t29082, uint32_t(3)); }); (num(t29084) * (1.0 - num(({ const Value t29083[] = {Value(week2_16162), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t29083, uint32_t(3)); })))); }); (t29086 * num(({ const Value t29085[] = {Value((-num(el2_16114))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t29085, uint32_t(3)); }))); }); (t29088 * (1.0 - num(({ const Value t29087[] = {Value((-num(el2_16114))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t29087, uint32_t(3)); })))); }); (t29090 * (1.0 - num(({ const Value t29089[] = {c2_16115, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t29089, uint32_t(3)); })))); }); (t29093 * num(({ const Value t29091[] = {({ const Value t29092[] = {seed2_16109, Value(3093.0), Value(((std::floor(((num(T4_16122) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t29092, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t29091, uint32_t(3)); }))); }); set(t29095, NM(1188), Value(t29094), SITE(18919)); t29094; }); });
}
(void)({ const double t29101 = ({ Value t29100 = ({ const Value t29096[] = {get(a2_16139, NM(1189), SITE(18920)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t29096, uint32_t(3)); }); (num(t29100) * num(({ const Value t29097[] = {({ const Value t29098[] = {seed2_16109, Value(3094.0), Value(({ double t29099 = (num(s2_16110) / 30000.0); (t29099 + (num(T4_16122) * 0.3)); }))}; call(G.noise_30, undefined, t29098, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t29097, uint32_t(3)); }))); }); set(out7_16107, NM(1190), Value(t29101), SITE(18921)); t29101; });
(void)({ const Value t29102 = top2_16140; set(out7_16107, NM(38), t29102, SITE(18922)); t29102; });
(void)({ const double t29103 = most_16141; set(out7_16107, NM(929), Value(t29103), SITE(18923)); t29103; });
(void)({ const Value t29104 = c2_16115; set(out7_16107, NM(816), t29104, SITE(18924)); t29104; });
return out7_16107;
}
// cirrus 50199
Value f1879(Value deg_17400, Value tan_17401, Box* time_17108, Value st4_17096, Box* k_17113, Box* dz_17106, Box* f3_17114, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Value world_17095, Box* L2_17146, Box* PX_17125, Box* yh_17122, Box* c2_17093, Box* here3_17117) { Globals& G = *now_; 
double z_17402 = 34000.0; double G14_17403 = 9000.0; double drift_17404 = ({ double t32075 = (num(time_17108->v) * 9.0); (t32075 + (num(get(st4_17096, NM(93), SITE(20862))) * 14000.0)); }); double more7_17405 = (2.0 + std::ceil(((({ double t32076 = ((210.0 * num(k_17113->v)) / 11.0); (t32076 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)) / G14_17403))); double a2_17406 = (std::floor((({ Value t32078 = add(s2_17116->v, Value(drift_17404)); (num(t32078) - (({ double t32077 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20863)))); (t32077 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v))); }) / G14_17403)) - more7_17405); double b_17407 = (std::ceil((num(({ Value t32080 = add(s2_17116->v, Value(drift_17404)); add(t32080, Value((({ double t32079 = (num(right_17124->v) - num(carX_17120->v)); (t32079 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)))); })) / G14_17403)) + more7_17405); double lean5_17408 = (0.06 + (0.1 * num(({ const Value t32081[] = {get(world_17095, NM(72), SITE(20864)), Value(920.0), Value(std::floor((num(get(st4_17096, NM(93), SITE(20865))) / 24.0)))}; call(G.hash_29, undefined, t32081, uint32_t(3)); }))));
{ Box* i_17409 = box(Value(a2_17406));
for (bool t32082 = false;; t32082 = true) { if (t32082) { i_17409 = box(i_17409->v); (i_17409->v = Value((num(i_17409->v) + 1.0)));
 } if (!less(i_17409->v, Value(b_17407), 2)) break;
{ Box* j_17410 = box(Value(0.0));
for (bool t32083 = false;; t32083 = true) { if (t32083) { j_17410 = box(j_17410->v); (j_17410->v = Value((num(j_17410->v) + 1.0)));
 } if (!less(j_17410->v, Value(4.0), 0)) break;
{
Value come_17412 = ({ const Value t32084[] = {Value((({ double t32085 = (num(get(L2_17146->v, NM(401), SITE(20866))) * 1.1); (t32085 - num(f1880(0.0, world_17095, i_17409, j_17410))); }) / 0.25))}; call(G.clamp_25, undefined, t32084, uint32_t(1)); });
if (less(come_17412, Value(0.0), 2)) {
continue;
}
Value X_17413 = f2094(Value(((num(({ Value t32086 = i_17409->v; add(t32086, f1880(1.0, world_17095, i_17409, j_17410)); })) * G14_17403) - drift_17404)), Value(z_17402), carX_17120, s2_17116, f3_17114, dz_17106); double Y2_17414 = (num(yh_17122->v) - ({ double t32087 = (num(yh_17122->v) - num(get(box10_17094, NM(33), SITE(20867)))); (t32087 * (0.34 + (0.62 * num(f1880(2.0, world_17095, i_17409, j_17410))))); })); double W6_17415 = (((60.0 + (150.0 * num(f1880(3.0, world_17095, i_17409, j_17410)))) * num(k_17113->v)) / 11.0);
if ((({ Value t32088 = add(X_17413, Value(W6_17415)); less(t32088, get(box10_17094, NM(0), SITE(20868)), 0); }) || less(Value((num(X_17413) - W6_17415)), right_17124->v, 1))) {
continue;
}
const Value t32094 = listOf(({ const Value t32089 = L2_17146->v; ({ const Value t32090[] = {({ const Value t32091[] = {({ const Value t32092[] = {X_17413, get(box10_17094, NM(0), SITE(20869)), right_17124->v}; call(G.clamp_25, undefined, t32092, uint32_t(3)); })}; call(tan_17401, undefined, t32091, uint32_t(1)); }), ({ const Value t32093[] = {Value(Y2_17414)}; call(deg_17400, undefined, t32093, uint32_t(1)); }), Value(1.0)}; invoke(t32089, NM(159), SITE(20870), t32090, uint32_t(3)); }); })); Value rim4_17416 = element(t32094, 1.0); Value g_17417 = ({ const Value t32095 = c2_17093->v; ({ const Value t32096[] = {Value((num(X_17413) - W6_17415)), Value(0.0), add(X_17413, Value(W6_17415)), Value(0.0)}; invoke(t32095, NM(225), SITE(20871), t32096, uint32_t(4)); }); }); double A4_17418 = ({ double t32102 = ({ double t32099 = ({ double t32098 = ({ double t32097 = (0.2 * num(come_17412)); (t32097 * (0.5 + (0.5 * num(f1880(4.0, world_17095, i_17409, j_17410))))); }); (t32098 * (1.0 - (0.6 * num(get(L2_17146->v, NM(292), SITE(20872)))))); }); (t32099 * (1.0 - num(get(L2_17146->v, NM(1154), SITE(20873))))); }); (t32102 * (1.0 - num(({ const Value t32100[] = {({ const Value t32101 = get(here3_17117->v, NM(163), SITE(20874)); truthy(t32101) ? t32101 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32100, uint32_t(3)); })))); });
(void)({ const Value t32103 = g_17417; ({ const Value t32104[] = {Value(0.0), ({ const Value t32105[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32105, uint32_t(2)); })}; invoke(t32103, NM(226), SITE(20875), t32104, uint32_t(2)); }); });
(void)({ const Value t32106 = g_17417; ({ const Value t32107[] = {Value(0.35), ({ const Value t32108[] = {rim4_17416, Value(A4_17418)}; call(G.css_1312, undefined, t32108, uint32_t(2)); })}; invoke(t32106, NM(226), SITE(20876), t32107, uint32_t(2)); }); });
(void)({ const Value t32109 = g_17417; ({ const Value t32110[] = {Value(0.6), ({ const Value t32111[] = {rim4_17416, Value((A4_17418 * 0.7))}; call(G.css_1312, undefined, t32111, uint32_t(2)); })}; invoke(t32109, NM(226), SITE(20877), t32110, uint32_t(2)); }); });
(void)({ const Value t32112 = g_17417; ({ const Value t32113[] = {Value(1.0), ({ const Value t32114[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32114, uint32_t(2)); })}; invoke(t32112, NM(226), SITE(20878), t32113, uint32_t(2)); }); });
(void)({ const Value t32115 = g_17417; set(c2_17093->v, NM(131), t32115, SITE(20879)); t32115; });
{ double e_17420 = 0.0;
for (; (e_17420 < 4.0); (e_17420 = (e_17420 + 1.0))) {
{
double o_17421 = ((({ double t32117 = (e_17420 - 1.5); (t32117 * (1.6 + (3.0 * num(f1880(5.0, world_17095, i_17409, j_17410))))); }) * num(k_17113->v)) / 14.0); double h0_17422 = ((W6_17415 * lean5_17408) * (0.6 + (0.8 * num(({ const Value t32118[] = {get(world_17095, NM(72), SITE(20880)), Value(928.0), ({ double t32119 = (num(i_17409->v) * 9.0); add(Value(t32119), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32118, uint32_t(4)); })))));
(void)({ Value t32123 = c2_17093->v; ({ const double t32122 = (((0.7 + (1.7 * num(({ const Value t32120[] = {get(world_17095, NM(72), SITE(20881)), Value(929.0), ({ double t32121 = (num(i_17409->v) * 9.0); add(Value(t32121), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32120, uint32_t(4)); })))) * num(k_17113->v)) / 14.0); set(t32123, NM(135), Value(t32122), SITE(20882)); t32122; }); });
(void)({ const Value t32124 = c2_17093->v; invoke(t32124, NM(132), SITE(20883), nullptr, uint32_t(0)); });
(void)({ const Value t32125 = c2_17093->v; ({ const Value t32126[] = {Value((num(X_17413) - W6_17415)), Value(((Y2_17414 + (o_17421 * 0.5)) + (h0_17422 * 0.4)))}; invoke(t32125, NM(139), SITE(20884), t32126, uint32_t(2)); }); });
(void)({ const Value t32127 = c2_17093->v; ({ const Value t32128[] = {Value((num(X_17413) - (W6_17415 * 0.1))), Value((Y2_17414 + o_17421)), add(X_17413, Value(W6_17415)), Value(((Y2_17414 + (o_17421 * 1.7)) - h0_17422))}; invoke(t32127, NM(322), SITE(20885), t32128, uint32_t(4)); }); });
(void)({ const Value t32129 = c2_17093->v; invoke(t32129, NM(136), SITE(20886), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// lay2 51126
Value f1928(Value n3_17804, Value z_17805, Box* CASTS_17150, Box* c2_17093, Box* ROW6_17151, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17150->v, SITE(21439)))) {
return undefined;
}
Value next3_17806 = ({ const Value t33133 = ({ Value t33132 = G.Z3_1380; element(t33132, add(n3_17804, Value(1.0))); }); !t33133.none() ? t33133 : Value((-1000000000.0)); }); Value far6_17807 = ({ const Value t33134 = CASTS_17150->v; ({ const Value t33135[] = {Value(function(w1929, "", 1, {}, 2))}; invoke(t33134, NM(8), SITE(21440), t33135, uint32_t(1)); }); });
if (truthy(far6_17807)) {
{
(void)({ const Value t33136 = c2_17093->v; invoke(t33136, NM(54), SITE(21441), nullptr, uint32_t(0)); });
(void)({ const Value t33137 = c2_17093->v; invoke(t33137, NM(132), SITE(21442), nullptr, uint32_t(0)); });
Value T5_17811 = get(ROW6_17151->v, NM(38), SITE(21443));
(void)call(T5_17811, undefined, nullptr, uint32_t(0));
(void)({ const Value t33138 = c2_17093->v; invoke(t33138, NM(254), SITE(21444), nullptr, uint32_t(0)); });
}
}
Value N8_17808 = ({ const Value t33139 = CASTS_17150->v; ({ const Value t33140[] = {Value(function(w1930, "", 2, {}, 2)), Value(1.0)}; invoke(t33139, NM(473), SITE(21445), t33140, uint32_t(2)); }); });
(void)({ Value t33153 = c2_17093->v; ({ const Value t33152 = ({ const Value t33141[] = {({ const Value t33142[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(21446)), Value((0.3 * num(get(L2_17146->v, NM(1288), SITE(21447)))))}; call(G.mixc_1313, undefined, t33142, uint32_t(3)); }), ({ const Value t33143[] = {Value(({ double t33151 = ({ double t33150 = ({ double t33146 = (0.3 + (0.16 * num(get(L2_17146->v, NM(1288), SITE(21448))))); (t33146 * ({ double t33145 = (0.8 * num(get(L2_17146->v, NM(1288), SITE(21449)))); Jmax(t33145, ({ double t33144 = (num(get(L2_17146->v, NM(222), SITE(21450))) * 1.5); Jmin(t33144, (0.25 + (0.75 * num(get(L2_17146->v, NM(222), SITE(21451)))))); })); })); }); (t33150 * num(({ const Value t33147[] = {Value(0.62), Value(1.0), Value(({ Value t33149 = get(SUN2_17148->v, NM(156), SITE(21452)); (num(t33149) / num(({ const Value t33148 = get(get(L2_17146->v, NM(1004), SITE(21453)), NM(11), SITE(21454)); truthy(t33148) ? t33148 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t33147, uint32_t(3)); }))); }); (t33151 * num(get(SOFT7_17149->v, NM(162), SITE(21455)))); })), N8_17808}; call(G.each_240, undefined, t33143, uint32_t(2)); })}; call(G.css_1312, undefined, t33141, uint32_t(2)); }); set(t33153, NM(49), t33152, SITE(21456)); t33152; }); });
{ double e_17814 = 0.0;
for (; less(Value(e_17814), N8_17808, 0); (e_17814 = (e_17814 + 1.0))) {
{
(void)({ const Value t33155 = c2_17093->v; invoke(t33155, NM(132), SITE(21457), nullptr, uint32_t(0)); });
for (Walk t33156(CASTS_17150->v); t33156.next();) { Value o_17815 = t33156.now();
{
Value q2_17816 = ({ Value t33158 = get(o_17815, NM(175), SITE(21458)); element(t33158, (equal(N8_17808, lengthOf(get(o_17815, NM(175), SITE(21461)), SITE(21462))) ? e_17814 : double(i32((({ double t33157 = e_17814; (t33157 * num(lengthOf(get(o_17815, NM(175), SITE(21459)), SITE(21460)))); }) / num(N8_17808))) | i32(0.0)))); });
{ double i_17817 = 0.0;
for (; ({ double t33160 = i_17817; less(Value(t33160), lengthOf(q2_17816, SITE(21463)), 0); }); (void)(i_17817 = (i_17817 + 3.0))) {
{
Value x_17818 = ({ Value t33161 = element(q2_17816, i_17817); f2094(t33161, element(q2_17816, (i_17817 + 2.0)), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_17819 = (({ Value t33162 = element(q2_17816, (i_17817 + 1.0)); f2095(t33162, element(q2_17816, (i_17817 + 2.0)), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.8);
if (truthy(i_17817)) { (void)({ const Value t33163 = c2_17093->v; ({ const Value t33164[] = {x_17818, Value(y_17819)}; invoke(t33163, NM(138), SITE(21464), t33164, uint32_t(2)); }); });
 } else { (void)({ const Value t33165 = c2_17093->v; ({ const Value t33166[] = {x_17818, Value(y_17819)}; invoke(t33165, NM(139), SITE(21465), t33166, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33167 = c2_17093->v; invoke(t33167, NM(137), SITE(21466), nullptr, uint32_t(0)); });
(void)({ const Value t33168 = n3_17804; set(o_17815, NM(1345), t33168, SITE(21467)); t33168; });
}
}
(void)({ const Value t33169 = c2_17093->v; invoke(t33169, NM(134), SITE(21468), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_17807)) {
(void)({ const Value t33170 = c2_17093->v; invoke(t33170, NM(61), SITE(21469), nullptr, uint32_t(0)); });
}
double k2_17809 = 0.0;
for (Walk t33171(CASTS_17150->v); t33171.next();) { Value q2_17820 = t33171.now();
if (less(get(q2_17820, NM(82), SITE(21470)), next3_17806, 0)) {
(void)({ const Value t33173 = q2_17820; put(CASTS_17150->v, Value(({ const double t33172 = k2_17809; k2_17809 = (t33172 + 1.0); t33172; })), t33173); t33173; });
}
}
(void)({ const double t33174 = k2_17809; set(CASTS_17150->v, NM(7), Value(t33174), SITE(21471)); t33174; });
return undefined;
}
// eachTree 51300
Value f1940(Value l_17912, Value draw4_17913, Value line9_17914, Box* c2_17093) { Globals& G = *now_; 

{ double i_17918 = 0.0;
for (; ({ double t33453 = i_17918; less(Value(t33453), lengthOf(l_17912, SITE(21651)), 0); }); (void)(i_17918 = (i_17918 + 5.0))) {
if (less(element(l_17912, (i_17918 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t33454 = c2_17093->v; invoke(t33454, NM(132), SITE(21652), nullptr, uint32_t(0)); });
(void)({ const Value t33455[] = {Value(i_17918)}; call(draw4_17913, undefined, t33455, uint32_t(1)); });
(void)({ const Value t33456 = c2_17093->v; invoke(t33456, NM(134), SITE(21653), nullptr, uint32_t(0)); });
}
}
} }
(void)f1941(34.0, c2_17093, l_17912, draw4_17913);
(void)({ const Value t33457[] = {Value(function(w1942, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33457, uint32_t(1)); });
if (truthy(line9_17914)) {
(void)f1941(1000000000.0, c2_17093, l_17912, draw4_17913);
}
return undefined;
}
// function 51411
Value w1958(const Call& c) { (void)c;   const bool pole2_18010 = truthy(c.fn->held_()[0]);  Value q2_18022 = c[0]; 
return ({ const Value t33655 = q2_18022; !truthy(t33655) ? t33655 : Value(equal(get(q2_18022, NM(435), SITE(21760)), Value(pole2_18010))); });
}
// laneSign 50437
Value w2161(const Call& c) { (void)c;   Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17317 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value e_19273 = c[0]; 
return ({ Value t36986 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1762(t36986, e_19273, board9_17316->v, laneTxt_17317, f2139(get(e_19273, NM(81), SITE(23707)), world_17095, land_17111)); });
}
// function 56820
Value w2261(const Call& c) { (void)c;   const Value c2_19827 = c.fn->held_()[0];  Value p_19859 = c[0]; Value i_19860 = c[1]; 
return ({ const Value t38059 = c2_19827; const Value t38060 = element(t38059, (truthy(i_19860) ? TX(87) : TX(88))); ({ const Value t38061[] = {element(p_19859, 0.0), element(p_19859, 1.0)}; call(t38060, t38059, t38061, uint32_t(2)); }); });
}
// r 58562
Value f2323(double q3_20361, Value sd_20344, Box* j_20351, Value n3_20333) { Globals& G = *now_; 
return ({ const Value t38992[] = {sd_20344, Value((1795.0 + q3_20361)), j_20351->v, n3_20333}; call(G.hash_29, undefined, t38992, uint32_t(4)); });
}
// r 58654
Value f2334(double q3_20476, Value sd_20463, Box* g_20467, Value n3_20453) { Globals& G = *now_; 
return ({ const Value t39184[] = {sd_20463, Value((1830.0 + q3_20476)), g_20467->v, n3_20453}; call(G.hash_29, undefined, t39184, uint32_t(4)); });
}
// side7 59835
double f2398(double i_20836, Value i0_20767, Value dx_20770, Value w_20828, Value sun_20800, Value k_20829, Value sd_20780, Value n3_20765) { 
return ({ double t40014 = (({ Value t40013 = f2397(({ double t40011 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40011 + (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828); (num(t40013) - num(f2397(({ double t40012 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40012 - (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828))); }) * num(sun_20800)); (t40014 * (truthy(k_20829) ? 1.0 : (-1.0))); });
}
// function 63734
Value w2430(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]);  Value K3_21083 = c[0]; Value P15_21084 = c[1]; 
return f2429(K3_21083, P15_21084, ({ const Value t40577[] = {K3_21083, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40577, uint32_t(3)); }), H5_21066, W6_21064);
}
// G14 66296
double f2504(double n3_21575, double a2_21576, Value world_21551) { Globals& G = *now_; 
return (60.0 * num(({ const Value t41701[] = {get(world_21551, NM(72), SITE(26696)), Value((1821.0 + n3_21575)), Value((a2_21576 * 1.7))}; call(G.noise_30, undefined, t41701, uint32_t(3)); })));
}
// y 66342
Value f2507(Value X_21612, Value z_21613, Value PY_21599, Value world_21600) { 
return ({ const Value t41759[] = {({ const Value t41760 = world_21600; ({ const Value t41761[] = {X_21612}; invoke(t41760, NM(338), SITE(26757), t41761, uint32_t(1)); }); }), z_21613}; call(PY_21599, undefined, t41759, uint32_t(2)); });
}
// flush2 67758
Value f2575(Box* run9_22122, Value i0_22078, Value dx_22081, Value sd_22096, Box* j_22121, Value z_22077, Value d0_22097, bool tea2_22094, Value world_22088, Value G14_22098) { Globals& G = *now_; 
if (less(lengthOf(run9_22122->v, SITE(27322)), Value(2.0), 1)) {
{
double X_22127 = (num(add(i0_22078, element(element(run9_22122->v, 0.0), 2.0))) * num(dx_22081)); Value k_22128 = (f2571(X_22127, tea2_22094, world_22088) ? (less(({ const Value t42677[] = {sd_22096, Value(1953.0), Value(double(i32(num(j_22121->v)) >> (u32(2.0) & 31))), Value(std::floor((X_22127 / ((num(z_22077) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42677, uint32_t(4)); }), Value(0.3), 0) ? TX(1147) : TX(1842)) : element(f2549(add(d0_22097, Value(((num(({ const Value t42678[] = {sd_22096, Value(1953.0), j_22121->v, Value(std::floor((X_22127 / ((num(z_22077) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42678, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2574(k_22128, run9_22122->v, G14_22098);
}
}
(void)(run9_22122->v = Value(array()));
return undefined;
}
// function 70223
Value w2659(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22885 = num(c.fn->held_()[0]); const double b_22886 = num(c.fn->held_()[1]); const double h4_22887 = num(c.fn->held_()[2]);  Value __22891 = c[0]; Value e_22892 = c[1]; 
return listed({listed({({ const Value t44430[] = {Value(a2_22885), Value(b_22886), Value((num(add(e_22892, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44430, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t44431[] = {Value(a2_22885), Value(b_22886), Value((num(add(e_22892, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44431, uint32_t(3)); }), Value((h4_22887 + 0.1))})});
}
// function 71961
Value w2714(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23385 = c.fn->held_()[0];  Value j_23401 = c[0]; 
return ({ const Value t45514[] = {get(get(K_23385, NM(90), SITE(28896)), NM(72), SITE(28897)), Value(2551.0), j_23401}; call(G.hash_29, undefined, t45514, uint32_t(3)); });
}
// function 72043
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23469 = c.fn->held_()[0]; const Value y_23470 = c.fn->held_()[1]; const double m3_23460 = num(c.fn->held_()[2]); const Value ink_23464 = c.fn->held_()[3];  Value K2_23476 = c[0]; 
return ({ const Value t45599[] = {K2_23476, x_23469, y_23470, Value(m3_23460), ink_23464}; call(G.pen4_1916, undefined, t45599, uint32_t(5)); });
}
// function 77771
Value w2771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_23950 = c[0]; Value dim6_23951 = c[1]; Value put5_23952 = c[2]; 
(void)({ const Value t46531[] = {G.HEAP_2196, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_23952, undefined, t46531, uint32_t(2)); });
(void)({ const Value t46532[] = {G.TUB_2197, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_23952, undefined, t46532, uint32_t(2)); });
(void)({ const Value t46533 = c2_23950; invoke(t46533, NM(132), SITE(29544), nullptr, uint32_t(0)); });
{ double x_23953 = (-6.0);
for (; (x_23953 < 3.0); (void)(x_23953 = (x_23953 + 1.8))) {
{
(void)({ const Value t46535 = c2_23950; ({ const Value t46536[] = {Value(x_23953), Value(1.3)}; invoke(t46535, NM(139), SITE(29545), t46536, uint32_t(2)); }); });
(void)({ const Value t46537 = c2_23950; ({ const Value t46538[] = {Value(x_23953), Value(3.0)}; invoke(t46537, NM(138), SITE(29546), t46538, uint32_t(2)); }); });
}
} }
(void)({ const Value t46539 = c2_23950; invoke(t46539, NM(136), SITE(29547), nullptr, uint32_t(0)); });
return undefined;
}
// ground4 78428
Value f2813(double X_24306, Value PY_24298, Value K_24280, Value z_24282) { 
return add(({ const Value t47242[] = {({ const Value t47243 = get(K_24280, NM(62), SITE(29951)); ({ const Value t47244[] = {Value(X_24306), z_24282}; invoke(t47243, NM(6), SITE(29952), t47244, uint32_t(2)); }); }), z_24282}; call(PY_24298, undefined, t47242, uint32_t(2)); }), Value(1.0));
}
// tower4 80343
Value f2839(Value K_24560, Value P14_24561, double i_24562, double w_24563, double fl_24564) { Globals& G = *now_; 
const Value t47909 = K_24560; needObject(t47909); Value c2_24565 = get(t47909, NM(99), SITE(30218)); Value L2_24566 = get(t47909, NM(190), SITE(30219)); Value mat5_24568 = ({ const Value t47910[] = {K_24560}; call(G.near6_1913, undefined, t47910, uint32_t(1)); }); double F6_24569 = 3.25; double form_24570 = double(i32((num(f2840(1.0, i_24562)) * 4.0)) | i32(0.0)); double y02_24571 = 8.0; double H5_24572 = (y02_24571 + (fl_24564 * F6_24569)); Value wall4_24573 = ({ const Value t47911[] = {((form_24570 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t47912 = G.PASTEL_2146; element(t47912, double(i32((num(f2840(2.0, i_24562)) * 8.0)) | i32(0.0))); }))}; call(mat5_24568, undefined, t47911, uint32_t(1)); }); Value pale2_24574 = ({ const Value t47913[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24568, undefined, t47913, uint32_t(1)); }); Value glassy_24575 = ({ const Value t47914 = K_24560; ({ const Value t47915[] = {({ const Value t47916 = K_24560; ({ const Value t47917[] = {({ const Value t47918 = K_24560; ({ const Value t47919[] = {({ const Value t47920 = L2_24566; ({ const Value t47921[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t47920, NM(229), SITE(30220), t47921, uint32_t(1)); }); }), get(L2_24566, NM(238), SITE(30221)), Value(0.28)}; invoke(t47918, NM(189), SITE(30222), t47919, uint32_t(3)); }); }), get(L2_24566, NM(62), SITE(30223)), Value(0.1)}; invoke(t47916, NM(189), SITE(30224), t47917, uint32_t(3)); }); })}; invoke(t47914, NM(188), SITE(30225), t47915, uint32_t(1)); }); }); Value col_24576 = ({ Value t47923 = G.NEON3_1911; element(t47923, ({ Value t47922 = listed({TX(1922), TX(1924), TX(1923), TX(1925)}); element(t47922, double(i32((num(f2840(3.0, i_24562)) * 4.0)) | i32(0.0))); })); }); bool big3_24577 = less(get(P14_24561, NM(191), SITE(30226)), Value(2.4), 1);
(void)({ const Value t47924 = P14_24561; ({ const Value t47925[] = {Value((-1.6)), Value((-1.5)), Value((w_24563 + 3.2)), Value((y02_24571 + 1.5)), ({ const Value t47926[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_24568, undefined, t47926, uint32_t(1)); })}; invoke(t47924, NM(204), SITE(30227), t47925, uint32_t(5)); }); });
(void)({ const Value t47927 = P14_24561; ({ const Value t47928[] = {Value(0.6), Value(0.4), Value((w_24563 - 1.2)), Value(4.0), ({ const Value t47929 = K_24560; ({ const Value t47930[] = {({ const Value t47931 = K_24560; ({ const Value t47932[] = {({ const Value t47933 = L2_24566; ({ const Value t47934[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t47933, NM(229), SITE(30228), t47934, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t47935 = L2_24566; ({ const Value t47936[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t47935, NM(171), SITE(30229), t47936, uint32_t(4)); }); }))))}; invoke(t47931, NM(189), SITE(30230), t47932, uint32_t(3)); }); })}; invoke(t47929, NM(188), SITE(30231), t47930, uint32_t(1)); }); })}; invoke(t47927, NM(204), SITE(30232), t47928, uint32_t(5)); }); });
(void)({ const Value t47937 = P14_24561; ({ const Value t47938[] = {Value((-2.0)), Value((y02_24571 - 0.7)), Value((w_24563 + 4.0)), Value(0.9), pale2_24574}; invoke(t47937, NM(204), SITE(30233), t47938, uint32_t(5)); }); });
for (Walk t47939(listed({Value(0.06), Value(0.5), Value(0.94)})); t47939.next();) { Value e_24579 = t47939.now();
(void)({ Value t47946 = ({ const Value t47940[] = {K_24560, ({ const Value t47941 = P14_24561; ({ const Value t47942[] = {Value(0.0)}; invoke(t47941, NM(76), SITE(30234), t47942, uint32_t(1)); }); }), ({ const Value t47943 = P14_24561; ({ const Value t47944[] = {Value(y02_24571)}; invoke(t47943, NM(198), SITE(30235), t47944, uint32_t(1)); }); }), get(P14_24561, NM(191), SITE(30236)), get(P14_24561, NM(196), SITE(30237))}; call(G.pen4_1916, undefined, t47940, uint32_t(5)); }); double t47947 = (w_24563 * num(e_24579)); double t47948 = double(i32((i_24562 + (num(e_24579) * 9.0))) | i32(0.0)); f2761(K_24560, t47946, Value(t47947), Value(5.4), Value(t47948), ({ const Value t47945[] = {G.LEAF3_2269}; call(mat5_24568, undefined, t47945, uint32_t(1)); }), undefined); });
}
(void)({ const Value t47949 = P14_24561; ({ const Value t47950[] = {Value(0.0), Value(y02_24571), Value(w_24563), Value((H5_24572 - y02_24571)), wall4_24573}; invoke(t47949, NM(204), SITE(30238), t47950, uint32_t(5)); }); });
(void)({ const Value t47951 = P14_24561; ({ const Value t47952[] = {Value((w_24563 * 0.04)), Value(y02_24571), Value((w_24563 * 0.92)), Value((H5_24572 - y02_24571)), glassy_24575, Value(false)}; invoke(t47951, NM(204), SITE(30239), t47952, uint32_t(6)); }); });
if (less(get(L2_24566, NM(179), SITE(30240)), Value(0.01), 1)) {
{ double g_24580 = 0.0;
for (; (g_24580 < 7.0); (g_24580 = (g_24580 + 1.0))) {
{
Value on13_24581 = ({ const Value t47954 = L2_24566; ({ const Value t47955[] = {({ const Value t47956[] = {Value(i_24562), Value(g_24580), Value(5.0)}; call(G.hash_29, undefined, t47956, uint32_t(3)); }), ({ const Value t47957[] = {Value(i_24562), Value(g_24580), Value(6.0)}; call(G.hash_29, undefined, t47957, uint32_t(3)); })}; invoke(t47954, NM(231), SITE(30241), t47955, uint32_t(2)); }); });
if (less(on13_24581, Value(0.03), 0)) {
continue;
}
(void)({ const Value t47958 = c2_24565; invoke(t47958, NM(132), SITE(30242), nullptr, uint32_t(0)); });
double n3_24582 = 6.0;
{ double f3_24583 = 0.0;
for (; (f3_24583 < fl_24564); (f3_24583 = (f3_24583 + 1.0))) {
{ double e_24584 = 0.0;
for (; (e_24584 < n3_24582); (e_24584 = (e_24584 + 1.0))) {
if (({ double t47962 = double(i32((num(({ const Value t47961[] = {Value(i_24562), Value(f3_24583), Value(e_24584)}; call(G.hash_29, undefined, t47961, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t47962 == g_24580); })) {
(void)({ const Value t47963 = c2_24565; ({ const Value t47964[] = {({ const Value t47965 = P14_24561; ({ const Value t47966[] = {Value((w_24563 * (0.06 + ((e_24584 * 0.9) / n3_24582))))}; invoke(t47965, NM(76), SITE(30243), t47966, uint32_t(1)); }); }), ({ const Value t47967 = P14_24561; ({ const Value t47968[] = {Value(((y02_24571 + (f3_24583 * F6_24569)) + 2.7))}; invoke(t47967, NM(198), SITE(30244), t47968, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_24563 * 0.11) * num(get(P14_24561, NM(191), SITE(30245)))))), Value(Jmax(1.1, (2.0 * num(get(P14_24561, NM(191), SITE(30246))))))}; invoke(t47963, NM(227), SITE(30247), t47964, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t47971 = ({ const Value t47969 = K_24560; ({ const Value t47970[] = {((g_24580 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2268), Value((0.84 * num(on13_24581)))}; invoke(t47969, NM(188), SITE(30248), t47970, uint32_t(2)); }); }); set(c2_24565, NM(49), t47971, SITE(30249)); t47971; });
(void)({ const Value t47972 = c2_24565; invoke(t47972, NM(134), SITE(30250), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t47973 = c2_24565; invoke(t47973, NM(132), SITE(30251), nullptr, uint32_t(0)); });
{ double f3_24585 = 0.0;
for (; (f3_24585 <= fl_24564); (f3_24585 = (f3_24585 + 1.0))) {
{
Value y_24586 = ({ const Value t47975 = P14_24561; ({ const Value t47976[] = {Value((y02_24571 + (f3_24585 * F6_24569)))}; invoke(t47975, NM(198), SITE(30252), t47976, uint32_t(1)); }); }); double q2_24587 = ({ double t47977 = (f3_24585 * 0.42); (t47977 + (num(f2840(4.0, i_24562)) * 6.0)); }); double a2_24588 = ((form_24570 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_24587))))) : ((form_24570 == 1.0) ? (-0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_24589 = ((form_24570 == 0.0) ? ((w_24563 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_24587 + 2.4)))))) : ((form_24570 == 1.0) ? (w_24563 + 0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (w_24563 + 0.2) : (w_24563 + 1.6)) : (w_24563 + 1.2))));
(void)({ const Value t47978 = c2_24565; ({ const Value t47979[] = {({ const Value t47980 = P14_24561; ({ const Value t47981[] = {Value(a2_24588)}; invoke(t47980, NM(76), SITE(30253), t47981, uint32_t(1)); }); }), y_24586}; invoke(t47978, NM(139), SITE(30254), t47979, uint32_t(2)); }); });
(void)({ const Value t47982 = c2_24565; ({ const Value t47983[] = {({ const Value t47984 = P14_24561; ({ const Value t47985[] = {Value(b_24589)}; invoke(t47984, NM(76), SITE(30255), t47985, uint32_t(1)); }); }), y_24586}; invoke(t47982, NM(138), SITE(30256), t47983, uint32_t(2)); }); });
}
} }
(void)({ const Value t47986 = pale2_24574; set(c2_24565, NM(131), t47986, SITE(30257)); t47986; });
(void)({ const double t47987 = Jmax(1.1, (0.5 * num(get(P14_24561, NM(191), SITE(30258))))); set(c2_24565, NM(135), Value(t47987), SITE(30259)); t47987; });
(void)({ const Value t47988 = c2_24565; invoke(t47988, NM(136), SITE(30260), nullptr, uint32_t(0)); });
if (big3_24577) {
{
(void)({ const double t47989 = 0.7; set(c2_24565, NM(135), Value(t47989), SITE(30261)); t47989; });
(void)({ const Value t47992 = ({ const Value t47990 = K_24560; ({ const Value t47991[] = {get(K_24560, NM(195), SITE(30262)), Value(0.3)}; invoke(t47990, NM(188), SITE(30263), t47991, uint32_t(2)); }); }); set(c2_24565, NM(131), t47992, SITE(30264)); t47992; });
(void)({ const Value t47993 = c2_24565; invoke(t47993, NM(132), SITE(30265), nullptr, uint32_t(0)); });
{ double f3_24590 = 0.0;
for (; (f3_24590 < fl_24564); (f3_24590 = (f3_24590 + 1.0))) {
{
Value y_24591 = ({ const Value t47995 = P14_24561; ({ const Value t47996[] = {Value(((y02_24571 + (f3_24590 * F6_24569)) + 1.15))}; invoke(t47995, NM(198), SITE(30266), t47996, uint32_t(1)); }); });
(void)({ const Value t47997 = c2_24565; ({ const Value t47998[] = {({ const Value t47999 = P14_24561; ({ const Value t48000[] = {Value((-0.2))}; invoke(t47999, NM(76), SITE(30267), t48000, uint32_t(1)); }); }), y_24591}; invoke(t47997, NM(139), SITE(30268), t47998, uint32_t(2)); }); });
(void)({ const Value t48001 = c2_24565; ({ const Value t48002[] = {({ const Value t48003 = P14_24561; ({ const Value t48004[] = {Value((w_24563 * 0.3))}; invoke(t48003, NM(76), SITE(30269), t48004, uint32_t(1)); }); }), y_24591}; invoke(t48001, NM(138), SITE(30270), t48002, uint32_t(2)); }); });
(void)({ const Value t48005 = c2_24565; ({ const Value t48006[] = {({ const Value t48007 = P14_24561; ({ const Value t48008[] = {Value((w_24563 * 0.68))}; invoke(t48007, NM(76), SITE(30271), t48008, uint32_t(1)); }); }), y_24591}; invoke(t48005, NM(139), SITE(30272), t48006, uint32_t(2)); }); });
(void)({ const Value t48009 = c2_24565; ({ const Value t48010[] = {({ const Value t48011 = P14_24561; ({ const Value t48012[] = {Value((w_24563 + 0.2))}; invoke(t48011, NM(76), SITE(30273), t48012, uint32_t(1)); }); }), y_24591}; invoke(t48009, NM(138), SITE(30274), t48010, uint32_t(2)); }); });
}
} }
(void)({ const Value t48013 = c2_24565; invoke(t48013, NM(136), SITE(30275), nullptr, uint32_t(0)); });
}
}
if (!(form_24570 == 1.0)) {
(void)({ const Value t48014 = P14_24561; ({ const Value t48015[] = {Value((w_24563 * 0.44)), Value(y02_24571), Value((w_24563 * 0.1)), Value(((H5_24572 - y02_24571) + 2.0)), wall4_24573}; invoke(t48014, NM(204), SITE(30276), t48015, uint32_t(5)); }); });
}
if ((form_24570 == 1.0)) {
{
(void)({ const Value t48016 = P14_24561; ({ const Value t48017[] = {listed({listed({Value(0.0), Value(H5_24572)}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.4))}), listed({Value(w_24563), Value((H5_24572 + 6.4))}), listed({Value(w_24563), Value(H5_24572)})}), wall4_24573}; invoke(t48016, NM(203), SITE(30277), t48017, uint32_t(2)); }); });
(void)({ const Value t48018 = P14_24561; ({ const Value t48019[] = {listed({listed({Value((w_24563 * 0.08)), Value((H5_24572 + 0.5))}), listed({Value((w_24563 * 0.22)), Value((H5_24572 + 2.8))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 5.4))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 0.5))})}), glassy_24575}; invoke(t48018, NM(203), SITE(30278), t48019, uint32_t(2)); }); });
}
} else {
if ((form_24570 == 3.0)) {
{ double e_24592 = 0.0;
for (; (e_24592 < 3.0); (e_24592 = (e_24592 + 1.0))) {
(void)({ const Value t48021 = P14_24561; ({ const Value t48022[] = {Value((w_24563 * (0.12 + (0.1 * e_24592)))), Value((H5_24572 + (e_24592 * 3.0))), Value((w_24563 * (0.76 - (0.2 * e_24592)))), Value(3.0), (truthy(double(i32(e_24592) & i32(1.0))) ? pale2_24574 : wall4_24573)}; invoke(t48021, NM(204), SITE(30279), t48022, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48023 = P14_24561; ({ const Value t48024[] = {Value((w_24563 * 0.2)), Value(H5_24572), Value((w_24563 * 0.6)), Value(4.4), pale2_24574}; invoke(t48023, NM(204), SITE(30280), t48024, uint32_t(5)); }); });
}
}
if (less(get(L2_24566, NM(179), SITE(30281)), Value(0.01), 1)) {
{
(void)({ const Value t48025[] = {K_24560, P14_24561, ((form_24570 == 1.0) ? listed({listed({listed({Value(0.0), Value((H5_24572 + 0.3))}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.7))}), listed({Value(w_24563), Value((H5_24572 + 6.7))})})}) : listed({listed({listed({Value((w_24563 * 0.1)), Value((H5_24572 + 0.4))}), listed({Value((w_24563 * 0.9)), Value((H5_24572 + 0.4))})}), listed({listed({Value((w_24563 * 0.44)), Value(y02_24571)}), listed({Value((w_24563 * 0.44)), Value(H5_24572)})})})), col_24576, Value(1.3), ({ const Value t48026 = L2_24566; ({ const Value t48027[] = {f2840(7.0, i_24562), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48026, NM(171), SITE(30282), t48027, uint32_t(4)); }); })}; call(G.tube4_1918, undefined, t48025, uint32_t(6)); });
(void)({ const Value t48028 = P14_24561; ({ const Value t48029[] = {Value((w_24563 * 0.5)), Value((H5_24572 + ((form_24570 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t48030 = K_24560; ({ const Value t48031[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_24566, NM(179), SITE(30283))}; invoke(t48030, NM(188), SITE(30284), t48031, uint32_t(2)); }); }), Value(false)}; invoke(t48028, NM(207), SITE(30285), t48029, uint32_t(5)); }); });
}
}
return undefined;
}
// lanterns 83187
Value f2886(Value K_24913, Value Q_24914, double z_24915) { Globals& G = *now_; 
const Value t48784 = K_24913; needObject(t48784); Value c2_24916 = get(t48784, NM(99), SITE(30815)); double G__24917 = 11.0; double q2_24918 = ({ Value t48785 = add(Value(z_24915), get(K_24913, NM(249), SITE(30816))); (num(t48785) / num(get(K_24913, NM(154), SITE(30817)))); }); double x02_24919 = ({ Value t48789 = get(K_24913, NM(81), SITE(30818)); (num(t48789) - (({ Value t48788 = ({ const Value t48786 = K_24913; ({ const Value t48787[] = {get(K_24913, NM(81), SITE(30819)), Value(z_24915)}; invoke(t48786, NM(260), SITE(30820), t48787, uint32_t(2)); }); }); (num(t48788) - num(get(get(K_24913, NM(204), SITE(30821)), NM(0), SITE(30822)))); }) * q2_24918)); }); Value x12_24920 = ({ Value t48793 = get(K_24913, NM(81), SITE(30823)); add(t48793, Value((({ Value t48792 = get(K_24913, NM(264), SITE(30824)); (num(t48792) - num(({ const Value t48790 = K_24913; ({ const Value t48791[] = {get(K_24913, NM(81), SITE(30825)), Value(z_24915)}; invoke(t48790, NM(260), SITE(30826), t48791, uint32_t(2)); }); }))); }) * q2_24918))); }); double m3_24921 = (1.0 / q2_24918); Value C3_24922 = listed({G.WARM17_2357, G.ROSE_2359, G.AMBER_2361, G.TEAL_2360, G.WARM17_2357});
{ double i_24923 = std::floor((x02_24919 / G__24917));
for (; ({ double t48795 = i_24923; (t48795 <= std::ceil((num(x12_24920) / G__24917))); }); (i_24923 = (i_24923 + 1.0))) {
{
double a2_24924 = (i_24923 * G__24917); double b_24925 = (a2_24924 + G__24917);
if ((less(Value(a2_24924), add(({ const Value t48796 = Q_24914; ({ const Value t48797[] = {Value(z_24915)}; invoke(t48796, NM(100), SITE(30827), t48797, uint32_t(1)); }); }), Value(14.0)), 0) || (b_24925 > (num(({ const Value t48798 = Q_24914; ({ const Value t48799[] = {Value(z_24915)}; invoke(t48798, NM(169), SITE(30828), t48799, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_24926 = add(({ const Value t48800 = Q_24914; ({ const Value t48801[] = {Value(a2_24924)}; invoke(t48800, NM(336), SITE(30829), t48801, uint32_t(1)); }); }), Value(0.3)); Value y_24927 = ({ const Value t48802 = K_24913; ({ const Value t48803[] = {add(g_24926, Value(5.2)), Value(z_24915)}; invoke(t48802, NM(261), SITE(30830), t48803, uint32_t(2)); }); }); Value xa_24928 = ({ const Value t48804 = K_24913; ({ const Value t48805[] = {Value(a2_24924), Value(z_24915)}; invoke(t48804, NM(260), SITE(30831), t48805, uint32_t(2)); }); }); Value xb_24929 = ({ const Value t48806 = K_24913; ({ const Value t48807[] = {Value(b_24925), Value(z_24915)}; invoke(t48806, NM(260), SITE(30832), t48807, uint32_t(2)); }); });
(void)({ const Value t48812 = ({ const Value t48808 = K_24913; ({ const Value t48809[] = {({ const Value t48810 = get(K_24913, NM(190), SITE(30833)); ({ const Value t48811[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t48810, NM(229), SITE(30834), t48811, uint32_t(1)); }); }), Value(0.9)}; invoke(t48808, NM(188), SITE(30835), t48809, uint32_t(2)); }); }); set(c2_24916, NM(131), t48812, SITE(30836)); t48812; });
(void)({ const double t48813 = Jmax(1.0, (0.09 * m3_24921)); set(c2_24916, NM(135), Value(t48813), SITE(30837)); t48813; });
(void)({ const Value t48814 = c2_24916; invoke(t48814, NM(132), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48815 = c2_24916; ({ const Value t48816[] = {xa_24928, ({ const Value t48817 = K_24913; ({ const Value t48818[] = {g_24926, Value(z_24915)}; invoke(t48817, NM(261), SITE(30839), t48818, uint32_t(2)); }); })}; invoke(t48815, NM(139), SITE(30840), t48816, uint32_t(2)); }); });
(void)({ const Value t48819 = c2_24916; ({ const Value t48820[] = {xa_24928, Value((num(y_24927) - (0.1 * m3_24921)))}; invoke(t48819, NM(138), SITE(30841), t48820, uint32_t(2)); }); });
(void)({ const Value t48821 = c2_24916; invoke(t48821, NM(136), SITE(30842), nullptr, uint32_t(0)); });
(void)({ const double t48822 = 0.8; set(c2_24916, NM(135), Value(t48822), SITE(30843)); t48822; });
(void)({ const Value t48823 = c2_24916; invoke(t48823, NM(132), SITE(30844), nullptr, uint32_t(0)); });
(void)({ const Value t48824 = c2_24916; ({ const Value t48825[] = {xa_24928, y_24927}; invoke(t48824, NM(139), SITE(30845), t48825, uint32_t(2)); }); });
(void)({ const Value t48826 = c2_24916; ({ const Value t48827[] = {Value((num(add(xa_24928, xb_24929)) / 2.0)), add(y_24927, Value((2.0 * m3_24921))), xb_24929, y_24927}; invoke(t48826, NM(322), SITE(30846), t48827, uint32_t(4)); }); });
(void)({ const Value t48828 = c2_24916; invoke(t48828, NM(136), SITE(30847), nullptr, uint32_t(0)); });
{ double k_24930 = 1.0;
for (; (k_24930 < 9.0); (k_24930 = (k_24930 + 1.0))) {
{
double u_24931 = (k_24930 / 9.0); Value x_24932 = ({ const Value t48830[] = {xa_24928, xb_24929, Value(u_24931)}; call(G.mix_26, undefined, t48830, uint32_t(3)); }); Value Y_24933 = add(add(y_24927, Value(((((((4.0 * m3_24921) * u_24931) * (1.0 - u_24931)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_24921))); Value l_24934 = element(C3_24922, ((Jmod(({ double t48832 = k_24930; (t48832 + (i_24923 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t48831 = k_24930; (t48831 + (i_24923 * 3.0)); })), 5.0)));
(void)({ const Value t48839 = ({ const Value t48833 = K_24913; ({ const Value t48834[] = {({ const Value t48835 = K_24913; ({ const Value t48836[] = {({ const Value t48837 = get(K_24913, NM(190), SITE(30848)); ({ const Value t48838[] = {l_24934}; invoke(t48837, NM(229), SITE(30849), t48838, uint32_t(1)); }); }), l_24934, get(get(K_24913, NM(190), SITE(30850)), NM(179), SITE(30851))}; invoke(t48835, NM(189), SITE(30852), t48836, uint32_t(3)); }); })}; invoke(t48833, NM(188), SITE(30853), t48834, uint32_t(1)); }); }); set(c2_24916, NM(49), t48839, SITE(30854)); t48839; });
(void)({ const Value t48840 = c2_24916; invoke(t48840, NM(132), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48841 = c2_24916; ({ const Value t48842[] = {x_24932, Y_24933, Value(Jmax(1.0, (0.13 * m3_24921))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48841, NM(146), SITE(30856), t48842, uint32_t(5)); }); });
(void)({ const Value t48843 = c2_24916; invoke(t48843, NM(134), SITE(30857), nullptr, uint32_t(0)); });
if (truthy(({ const bool t48844 = less(get(get(K_24913, NM(190), SITE(30858)), NM(179), SITE(30859)), Value(0.1), 1); !t48844 ? Value(t48844) : Value(Jmod(k_24930, 2.0)); }))) {
(void)({ const Value t48845[] = {K_24913, x_24932, Y_24933, Value((1.1 * m3_24921)), l_24934, Value((0.5 * num(get(get(K_24913, NM(190), SITE(30860)), NM(179), SITE(30861)))))}; call(G.glow2_1917, undefined, t48845, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 84021
Value w2986(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 48.0, 1.0, 4.2, 74.0);
}
// function 84980
Value w3088(const Call& c) { Globals& G = *now_; (void)c;     Value x_26173 = c[0]; Value e_26174 = c[1]; 
return ({ const Value t51816[] = {Value(std::tan(({ Value t51818 = ({ const Value t51817[] = {e_26174, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51817, uint32_t(3)); }); (num(t51818) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51816, uint32_t(1)); });
}
// lockAir 86017
Value f3146(Value K_26709) { Globals& G = *now_; 
for (Walk t52949(({ const Value t52950[] = {K_26709}; call(G.seen_2494, undefined, t52950, uint32_t(1)); })); t52949.next();) { Value q2_26710 = t52949.now();
{
Value S37_26711 = ({ const Value t52951[] = {get(K_26709, NM(90), SITE(33383)), q2_26710}; call(G.lockState_2330, undefined, t52951, uint32_t(2)); }); const Value t52952 = K_26709; needObject(t52952); Value f3_26712 = get(t52952, NM(154), SITE(33384)); Value dz_26713 = get(t52952, NM(249), SITE(33385)); Value time_26714 = get(t52952, NM(94), SITE(33386)); Value PX_26715 = get(t52952, NM(260), SITE(33387)); Value PY_26716 = get(t52952, NM(261), SITE(33388)); Value c2_26717 = get(t52952, NM(99), SITE(33389));
{ double i_26720 = 0.0;
for (; ({ double t52954 = i_26720; less(Value(t52954), get(q2_26710, NM(1548), SITE(33390)), 0); }); (i_26720 = (i_26720 + 1.0))) {
{
double d_26721 = std::fabs(num(({ Value t52955 = get(S37_26711, NM(755), SITE(33391)); element(t52955, i_26720); }))); Value p_26722 = ({ Value t52956 = get(S37_26711, NM(571), SITE(33392)); element(t52956, i_26720); }); double a2_26723 = ({ Value t52959 = ({ const Value t52957[] = {Value((d_26721 / 0.12))}; call(G.clamp_25, undefined, t52957, uint32_t(1)); }); (num(t52959) * num(({ const Value t52958[] = {p_26722, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t52958, uint32_t(3)); }))); }); Value w_26724 = (truthy(get(q2_26710, NM(77), SITE(33394))) ? Value(0.0) : ({ Value t52960 = get(S37_26711, NM(1554), SITE(33393)); element(t52960, i_26720); }));
if (((a2_26723 < 0.03) && less(w_26724, Value(0.03), 0))) {
continue;
}
{ double X_26725 = (std::ceil(((({ Value t52963 = ({ Value t52962 = get(q2_26710, NM(1547), SITE(33395)); element(t52962, i_26720); }); Jmax(num(t52963), num(get(K_26709, NM(88), SITE(33396)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t52966 = X_26725; (t52966 < (({ Value t52965 = ({ Value t52964 = get(q2_26710, NM(1547), SITE(33397)); element(t52964, (i_26720 + 1.0)); }); Jmin(num(t52965), num(get(K_26709, NM(89), SITE(33398)))); }) + 2.0)); }); (void)(X_26725 = (X_26725 + 6.0))) {
{
if ((({ double t52968 = X_26725; less(Value(t52968), add(({ Value t52967 = get(q2_26710, NM(1547), SITE(33399)); element(t52967, i_26720); }), Value(2.0)), 0); }) || ({ double t52970 = X_26725; (t52970 > (num(({ Value t52969 = get(q2_26710, NM(1547), SITE(33400)); element(t52969, (i_26720 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_26726 = 0.0;
for (; (e_26726 < 3.0); (e_26726 = (e_26726 + 1.0))) {
{
Value u_26727 = ({ double t52973 = (truthy(get(q2_26710, NM(77), SITE(33401))) ? 0.42 : 1.3); double t52974 = e_26726; f45(time_26714, t52973, t52974, Value(3.0), ({ const Value t52972[] = {Value(X_26725), Value(3.0)}; call(G.hash_29, undefined, t52972, uint32_t(2)); })); }); double z_26728 = (36.5 - (6.0 * Jmod(num(({ double t52976 = e_26726; add(Value(t52976), ({ const Value t52975[] = {Value(X_26725), Value(5.0)}; call(G.hash_29, undefined, t52975, uint32_t(2)); })); })), 1.0))); double m3_26729 = (num(f3_26712) / num(add(Value(z_26728), dz_26713))); bool top2_26730 = (double(i32((X_26725 / 6.0)) & i32(1.0)) == 0.0); double h4_26731 = (top2_26730 ? ({ double t52977 = (G.H3_2482 - 0.3); (t52977 - (2.6 * num(u_26727))); }) : (0.2 + (1.8 * num(u_26727))));
(void)({ const Value t52978[] = {K_26709, ({ const Value t52979[] = {Value(({ double t52981 = X_26725; (t52981 + (((num(({ const Value t52980[] = {Value(X_26725), Value(e_26726)}; call(G.hash_29, undefined, t52980, uint32_t(2)); })) - 0.5) * 3.0) * num(u_26727))); })), Value(z_26728)}; call(PX_26715, undefined, t52979, uint32_t(2)); }), ({ const Value t52982[] = {add(f3147(Value(X_26725), K_26709), Value(h4_26731)), Value(z_26728)}; call(PY_26716, undefined, t52982, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_26727))) * m3_26729)), (truthy(get(q2_26710, NM(77), SITE(33402))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t52983 = (truthy(get(q2_26710, NM(77), SITE(33403))) ? (0.34 * a2_26723) : (0.42 * num(w_26724))); (t52983 * std::sin((M_PI * Jmin(1.0, ((num(u_26727) * 1.1) + 0.08))))); }))}; call(G.glow2_1917, undefined, t52978, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_26710, NM(77), SITE(33404)))) {
{ double k_26732 = 0.0;
for (; ({ double t52985 = k_26732; less(Value(t52985), lengthOf(get(q2_26710, NM(1547), SITE(33405)), SITE(33406)), 0); }); (k_26732 = (k_26732 + 1.0))) {
{
Value l_26733 = (truthy(k_26732) ? ({ Value t52986 = get(S37_26711, NM(571), SITE(33407)); element(t52986, (k_26732 - 1.0)); }) : Value((less(get(q2_26710, NM(77), SITE(33408)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_26734 = (({ double t52988 = k_26732; less(Value(t52988), get(q2_26710, NM(1548), SITE(33411)), 0); }) ? ({ Value t52987 = get(S37_26711, NM(571), SITE(33409)); element(t52987, k_26732); }) : Value((less(get(q2_26710, NM(77), SITE(33410)), Value(0.0), 1) ? 1.0 : 0.0))); double g_26735 = ({ double t52992 = ({ double t52990 = (num(l_26733) - num(r_26734)); (t52990 * Jmin(1.0, (num(({ Value t52989 = get(S37_26711, NM(80), SITE(33412)); element(t52989, k_26732); })) * 4.0))); }); (t52992 * (less(({ Value t52991 = get(S37_26711, NM(80), SITE(33413)); element(t52991, k_26732); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_26735) < 0.03)) {
continue;
}
Value X_26736 = ({ Value t52993 = get(q2_26710, NM(1547), SITE(33414)); element(t52993, k_26732); }); double dir_26737 = Jsign(g_26735);
if ((less(X_26736, Value((num(get(K_26709, NM(88), SITE(33415))) - 12.0)), 0) || less(X_26736, add(get(K_26709, NM(89), SITE(33416)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t52994 = c2_26717; invoke(t52994, NM(132), SITE(33417), nullptr, uint32_t(0)); });
{ double e_26738 = 0.0;
for (; (e_26738 < 14.0); (e_26738 = (e_26738 + 1.0))) {
{
const Value t52996 = listOf(f46(time_26714, Value(2.2), Value(e_26738), Value(29.0))); Value u_26739 = element(t52996, 0.0); Value r4_26740 = element(t52996, 1.0); double z_26741 = (29.0 + (8.0 * num(({ const Value t52997[] = {Value(e_26738), Value(7.0)}; call(G.hash_29, undefined, t52997, uint32_t(2)); })))); double h4_26742 = (0.3 + (4.0 * num(({ const Value t52998[] = {Value(1.0)}; call(r4_26740, undefined, t52998, uint32_t(1)); })))); Value x_26743 = add(X_26736, Value((dir_26737 * ((12.0 * num(u_26739)) - 3.0)))); double L2_26744 = (1.6 + (2.0 * num(({ const Value t52999[] = {Value(2.0)}; call(r4_26740, undefined, t52999, uint32_t(1)); }))));
(void)({ const Value t53000 = c2_26717; ({ const Value t53001[] = {({ const Value t53002[] = {x_26743, Value(z_26741)}; call(PX_26715, undefined, t53002, uint32_t(2)); }), ({ const Value t53003[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53003, uint32_t(2)); })}; invoke(t53000, NM(139), SITE(33418), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_26717; ({ const Value t53005[] = {({ const Value t53006[] = {add(x_26743, Value((dir_26737 * L2_26744))), Value(z_26741)}; call(PX_26715, undefined, t53006, uint32_t(2)); }), ({ const Value t53007[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53007, uint32_t(2)); })}; invoke(t53004, NM(138), SITE(33419), t53005, uint32_t(2)); }); });
}
} }
(void)({ const Value t53011 = ({ const Value t53008 = K_26709; ({ const Value t53009[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t53010[] = {Value((std::fabs(g_26735) * 3.0))}; call(G.clamp_25, undefined, t53010, uint32_t(1)); }))))}; invoke(t53008, NM(188), SITE(33420), t53009, uint32_t(2)); }); }); set(c2_26717, NM(131), t53011, SITE(33421)); t53011; });
(void)({ const double t53012 = 1.2; set(c2_26717, NM(135), Value(t53012), SITE(33422)); t53012; });
(void)({ const Value t53013 = c2_26717; invoke(t53013, NM(136), SITE(33423), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 88941
Value w3242(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3]; const Value H22_27417 = c.fn->held_()[4]; const Value css11_27407 = c.fn->held_()[5]; const Value col_27421 = c.fn->held_()[6];  Value l_27435 = c[0]; 
(void)({ const Value t54518 = c2_27405; invoke(t54518, NM(132), SITE(34385), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = l_27435; ({ const Value t54520[] = {Value(function(w3243, "", 2, {c2_27405, x02_27401, SP_27403, Y_27404}, 2))}; invoke(t54519, NM(12), SITE(34386), t54520, uint32_t(1)); }); });
{ double e_27438 = (num(lengthOf(l_27435, SITE(34387))) - 1.0);
for (; (e_27438 >= 0.0); (e_27438 = (e_27438 - 1.0))) {
(void)({ const Value t54522 = c2_27405; ({ const Value t54523[] = {add(x02_27401, Value((num(element(l_27435, e_27438)) * num(SP_27403)))), add(element(H22_27417, element(l_27435, e_27438)), Value(1.0))}; invoke(t54522, NM(138), SITE(34388), t54523, uint32_t(2)); }); });
} }
(void)({ const Value t54524 = c2_27405; invoke(t54524, NM(137), SITE(34389), nullptr, uint32_t(0)); });
(void)({ const Value t54526 = ({ const Value t54525[] = {col_27421}; call(css11_27407, undefined, t54525, uint32_t(1)); }); set(c2_27405, NM(49), t54526, SITE(34390)); t54526; });
(void)({ const Value t54527 = c2_27405; invoke(t54527, NM(134), SITE(34391), nullptr, uint32_t(0)); });
return undefined;
}
// function 89872
Value w3328(const Call& c) { (void)c;     Value v_28100 = c[0]; 
return Value((num(v_28100) * 0.82));
}
// function 95508
Value w3525(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29579 = c[0]; 
return add(f3520(p2_29579), Value(0.4));
}
// function 98671
Value w3696(const Call& c) { (void)c;     Value s2_30609 = c[0]; Value i_30610 = c[1]; 
(void)({ const Value t61822 = i_30610; set(s2_30609, NM(1654), t61822, SITE(38660)); t61822; });
return undefined;
}
// wall2 99850
Value f3797(Value A3_31286) { 
Value H5_31287 = get(A3_31286, NM(1671), SITE(39262)); Value p_31288 = get(A3_31286, NM(1673), SITE(39263)); Value e_31289 = get(A3_31286, NM(772), SITE(39264));
if ((!truthy(({ Value t62845; t62845 = ({ const Value t62846 = H5_31287; if (t62846.none()) goto L62844; get(t62846, NM(86), SITE(39265)); }); L62844: t62845; })) || !truthy(p_31288))) {
return undefined;
}
(void)({ const Value t62847 = get(A3_31286, NM(278), SITE(39266)); ({ const Value t62848[] = {TX(2292), listed({Value(({ Value t62849 = get(p_31288, NM(0), SITE(39267)); (num(t62849) - num(element(e_31289, 0.0))); })), Value(({ Value t62850 = get(p_31288, NM(33), SITE(39268)); (num(t62850) - num(element(e_31289, 1.0))); })), Value(({ Value t62851 = get(p_31288, NM(74), SITE(39269)); (num(t62851) - num(element(e_31289, 2.0))); }))})}; invoke(t62847, NM(150), SITE(39270), t62848, uint32_t(2)); }); });
(void)({ const Value t62852 = get(A3_31286, NM(278), SITE(39271)); ({ const Value t62853[] = {TX(2289), get(H5_31287, NM(154), SITE(39272)), Value((num(get(H5_31287, NM(86), SITE(39273))) * 6.0))}; invoke(t62852, NM(757), SITE(39274), t62853, uint32_t(3)); }); });
return undefined;
}
Value w3797(const Call& c) { (void)c;  return Value(f3797(c[0])); }
// px3 101787
double f3828(Value x_31469, double y_31470, Value high4_31439, Value S37_31438) { Globals& G = *now_; 
return (num(({ double t63279 = (num(({ const Value t63277[] = {Value(Jround(y_31470)), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63277, uint32_t(3)); })) * num(S37_31438)); add(Value(t63279), ({ const Value t63278[] = {Value(Jround(num(x_31469))), Value(0.0), Value((num(S37_31438) - 1.0))}; call(G.clamp_25, undefined, t63278, uint32_t(3)); })); })) * 4.0);
}
// f3 102041
Value f3879(double i2_31727, double H5_31699, Value top2_31702, double k_31697, Value d_31700, double W6_31698) { 
double y_31728 = Jround(((H5_31699 - 2.0) - (num(element(top2_31702, i2_31727)) * k_31697)));
return ({ Value t63455 = element(top2_31702, i2_31727); add(t63455, Value((({ double t63454 = (f3880(y_31728, H5_31699, d_31700, W6_31698, i2_31727) - 1.0); (t63454 + f3880((y_31728 - 1.0), H5_31699, d_31700, W6_31698, i2_31727)); }) / k_31697))); });
}
// see3 102662
double f4015(double a3_32495, double m3_32490, double y02_32491, Box* hood_31782, Value len_31766, Value Ol_31774) { 
double q2_32496 = 9.0;
{ double d_32497 = 0.15;
for (; (d_32497 < (m3_32490 - 0.02)); (void)(d_32497 = (d_32497 + 0.05))) {
(void)(q2_32496 = ({ double t64585 = q2_32496; Jmin(t64585, ({ double t64584 = ((y02_32491 + a3_32495) - f4014(Value(({ Value t64583 = get(hood_31782->v, NM(191), SITE(40218)); (num(t64583) - (d_32497 * 100.0)); })), len_31766, Ol_31774)); (t64584 / d_32497); })); }));
} }
return q2_32496;
}
// function 102780
Value w4027(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32536 = c[0]; 
return ({ Arr* t64669 = array(2); spread(t64669, q2_32536); t64669->push(add(r_32530, Value(1.5))); Value{t64669}; });
}
// shred 128196
Value f4167(Value x_33389, double a2_33390, double b_33391, Value turn4_33392, double seed2_33393, Value k_33394, Value T4_33395, Value indoor_33396) { 
Value body3_33398 = ({ const Value t66911[] = {TX(2513)}; call(T4_33395, undefined, t66911, uint32_t(1)); }); Value edge5_33399 = (truthy(indoor_33396) ? TX(1474) : ({ const Value t66912[] = {TX(1474)}; call(T4_33395, undefined, t66912, uint32_t(1)); })); Value light4_33400 = ({ const Value t66913[] = {TX(1526)}; call(T4_33395, undefined, t66913, uint32_t(1)); });
(void)({ const Value t66914 = TX(70); set(x_33389, NM(129), t66914, SITE(41383)); t66914; });
(void)({ const Value t66915 = body3_33398; set(x_33389, NM(49), t66915, SITE(41384)); t66915; });
(void)({ const Value t66916 = edge5_33399; set(x_33389, NM(131), t66916, SITE(41385)); t66916; });
(void)({ const double t66917 = 0.6; set(x_33389, NM(135), Value(t66917), SITE(41386)); t66917; });
if ((a2_33390 < (0.15 * num(k_33394)))) {
{
double c2_33407 = Jmax(1.6, (a2_33390 * 0.5)); double d2_33408 = Jmax(1.1, (b_33391 * 0.55));
(void)({ const Value t66918 = x_33389; invoke(t66918, NM(132), SITE(41387), nullptr, uint32_t(0)); });
(void)({ const Value t66919 = x_33389; ({ const Value t66920[] = {Value((-c2_33407)), Value((d2_33408 * 0.6))}; invoke(t66919, NM(139), SITE(41388), t66920, uint32_t(2)); }); });
(void)({ const Value t66921 = x_33389; ({ const Value t66922[] = {Value(((-c2_33407) * 0.7)), Value(((-d2_33408) * (0.5 + (0.5 * f4168(1.0, seed2_33393)))))}; invoke(t66921, NM(138), SITE(41389), t66922, uint32_t(2)); }); });
(void)({ const Value t66923 = x_33389; ({ const Value t66924[] = {Value((c2_33407 * 0.2)), Value((-d2_33408))}; invoke(t66923, NM(138), SITE(41390), t66924, uint32_t(2)); }); });
(void)({ const Value t66925 = x_33389; ({ const Value t66926[] = {Value(c2_33407), Value((((-d2_33408) * 0.2) * f4168(2.0, seed2_33393)))}; invoke(t66925, NM(138), SITE(41391), t66926, uint32_t(2)); }); });
(void)({ const Value t66927 = x_33389; ({ const Value t66928[] = {Value((c2_33407 * (0.5 + (0.4 * f4168(3.0, seed2_33393))))), Value((d2_33408 * 0.6))}; invoke(t66927, NM(138), SITE(41392), t66928, uint32_t(2)); }); });
(void)({ const Value t66929 = x_33389; invoke(t66929, NM(137), SITE(41393), nullptr, uint32_t(0)); });
(void)({ const Value t66930 = x_33389; invoke(t66930, NM(134), SITE(41394), nullptr, uint32_t(0)); });
(void)({ const Value t66931 = x_33389; invoke(t66931, NM(136), SITE(41395), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_33401 = Jmax(1.5, (b_33391 * 0.5)); double bow4_33402 = Jmin((a2_33390 * 0.2), ((a2_33390 * a2_33390) / (2.6 * num(k_33394)))); double N8_33404 = Jmax(4.0, Jmin(12.0, Jround((a2_33390 / Jmax(3.2, (0.05 * num(k_33394)))))));
{
double l_33410 = ((bow4_33402 * (1.0 - std::cos(num(turn4_33392)))) * 0.5);
(void)({ const Value t66932 = x_33389; ({ const Value t66933[] = {Value((l_33410 * std::sin(num(turn4_33392)))), Value(((-l_33410) * std::cos(num(turn4_33392))))}; invoke(t66932, NM(153), SITE(41396), t66933, uint32_t(2)); }); });
}
(void)({ const Value t66935 = ({ const Value t66934[] = {TX(2514)}; call(T4_33395, undefined, t66934, uint32_t(1)); }); set(x_33389, NM(131), t66935, SITE(41397)); t66935; });
(void)({ const double t66936 = 0.6; set(x_33389, NM(135), Value(t66936), SITE(41398)); t66936; });
(void)({ const Value t66937 = x_33389; invoke(t66937, NM(132), SITE(41399), nullptr, uint32_t(0)); });
for (Walk t66938(listed({Value((-1.0)), Value(1.0)})); t66938.next();) { Value e_33411 = t66938.now();
{ double n3_33412 = 0.0;
for (; (n3_33412 < 3.0); (n3_33412 = (n3_33412 + 1.0))) {
{
double u_33413 = (num(e_33411) * 0.48); double l_33414 = ((0.04 + (0.05 * f4168(({ double t66940 = n3_33412; (t66940 + (num(e_33411) * 5.0)); }), seed2_33393))) * num(k_33394));
(void)({ const Value t66941 = x_33389; ({ const Value t66942[] = {Value((u_33413 * a2_33390)), Value(({ double t66943 = f4169(u_33413, bow4_33402); (t66943 + (((n3_33412 - 1.0) * d_33401) * 0.5)); }))}; invoke(t66941, NM(139), SITE(41400), t66942, uint32_t(2)); }); });
(void)({ const Value t66944 = x_33389; ({ const Value t66945[] = {Value(((u_33413 * a2_33390) + (num(e_33411) * l_33414))), Value(({ double t66947 = f4169(u_33413, bow4_33402); (t66947 + ({ double t66946 = ((n3_33412 - 1.0) * d_33401); (t66946 * (0.7 + f4168((n3_33412 + 9.0), seed2_33393))); })); }))}; invoke(t66944, NM(138), SITE(41401), t66945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t66948 = x_33389; invoke(t66948, NM(136), SITE(41402), nullptr, uint32_t(0)); });
(void)({ const Value t66949 = x_33389; invoke(t66949, NM(132), SITE(41403), nullptr, uint32_t(0)); });
{ double n3_33415 = 0.0;
for (; (n3_33415 <= N8_33404); (n3_33415 = (n3_33415 + 1.0))) {
{
double u_33416 = ((n3_33415 / N8_33404) - 0.5);
(void)({ const Value t66951 = x_33389; ({ const Value t66952[] = {Value(((u_33416 * a2_33390) * (((n3_33415 == 0.0) || (n3_33415 == N8_33404)) ? (0.9 + (0.1 * f4168(4.0, seed2_33393))) : 1.0))), Value((f4169(u_33416, bow4_33402) - d_33401))}; invoke(t66951, NM(138), SITE(41404), t66952, uint32_t(2)); }); });
}
} }
(void)({ const Value t66953 = x_33389; ({ const Value t66954[] = {Value((a2_33390 * 0.5)), Value((f4169(0.5, bow4_33402) - (d_33401 * 0.1)))}; invoke(t66953, NM(138), SITE(41405), t66954, uint32_t(2)); }); });
(void)({ const Value t66955 = x_33389; ({ const Value t66956[] = {Value((a2_33390 * 0.455)), Value((f4169(0.455, bow4_33402) + (d_33401 * 0.3)))}; invoke(t66955, NM(138), SITE(41406), t66956, uint32_t(2)); }); });
(void)({ const Value t66957 = x_33389; ({ const Value t66958[] = {Value((a2_33390 * 0.485)), Value((f4169(0.485, bow4_33402) + (d_33401 * 0.8)))}; invoke(t66957, NM(138), SITE(41407), t66958, uint32_t(2)); }); });
{ double n3_33417 = N8_33404;
for (; (n3_33417 >= 0.0); (n3_33417 = (n3_33417 - 1.0))) {
{
double u_33418 = (((n3_33417 / N8_33404) - 0.5) * 0.94);
(void)({ const Value t66960 = x_33389; ({ const Value t66961[] = {Value((u_33418 * a2_33390)), Value((f4169(u_33418, bow4_33402) + (d_33401 * 0.85)))}; invoke(t66960, NM(138), SITE(41408), t66961, uint32_t(2)); }); });
}
} }
(void)({ const Value t66962 = x_33389; ({ const Value t66963[] = {Value(((-a2_33390) * 0.5)), Value((f4169(0.5, bow4_33402) + (d_33401 * 0.2)))}; invoke(t66962, NM(138), SITE(41409), t66963, uint32_t(2)); }); });
(void)({ const Value t66964 = x_33389; ({ const Value t66965[] = {Value(((-a2_33390) * 0.46)), Value((f4169(0.46, bow4_33402) - (d_33401 * 0.4)))}; invoke(t66964, NM(138), SITE(41410), t66965, uint32_t(2)); }); });
(void)({ const Value t66966 = x_33389; invoke(t66966, NM(137), SITE(41411), nullptr, uint32_t(0)); });
(void)({ const Value t66967 = x_33389; invoke(t66967, NM(134), SITE(41412), nullptr, uint32_t(0)); });
(void)({ const Value t66968 = edge5_33399; set(x_33389, NM(131), t66968, SITE(41413)); t66968; });
(void)({ const double t66969 = 0.7; set(x_33389, NM(135), Value(t66969), SITE(41414)); t66969; });
(void)({ const Value t66970 = x_33389; invoke(t66970, NM(136), SITE(41415), nullptr, uint32_t(0)); });
(void)({ const Value t66971 = light4_33400; set(x_33389, NM(131), t66971, SITE(41416)); t66971; });
(void)({ const double t66972 = Jmax(0.7, (d_33401 * 0.34)); set(x_33389, NM(135), Value(t66972), SITE(41417)); t66972; });
(void)({ const Value t66973 = TX(647); set(x_33389, NM(130), t66973, SITE(41418)); t66973; });
(void)({ const Value t66974 = x_33389; invoke(t66974, NM(132), SITE(41419), nullptr, uint32_t(0)); });
{ double n3_33419 = 0.0;
for (; (n3_33419 < N8_33404); (n3_33419 = (n3_33419 + 1.0))) {
{
double u_33420 = (((n3_33419 + 0.16) / N8_33404) - 0.5); double w_33421 = (((n3_33419 + 0.8) / N8_33404) - 0.5);
(void)({ const Value t66976 = x_33389; ({ const Value t66977[] = {Value((u_33420 * a2_33390)), Value((f4169(u_33420, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66976, NM(139), SITE(41420), t66977, uint32_t(2)); }); });
(void)({ const Value t66978 = x_33389; ({ const Value t66979[] = {Value((w_33421 * a2_33390)), Value((f4169(w_33421, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66978, NM(138), SITE(41421), t66979, uint32_t(2)); }); });
}
} }
(void)({ const Value t66980 = x_33389; invoke(t66980, NM(136), SITE(41422), nullptr, uint32_t(0)); });
return undefined;
}
// target 139073
Value f4301(Value k_34082, Value keep4_34083) { Globals& G = *now_; 
return (truthy(keep4_34083) ? get(element(G.KITS_161, k_34082), NM(1344), SITE(42549)) : get(element(G.KITS_161, k_34082), NM(897), SITE(42550)));
}
// function 139208
Value w4328(const Call& c) { (void)c;   const Value e_34146 = c.fn->held_()[0];  Value x_34149 = c[0]; 
return Value(!equal(x_34149, e_34146));
}
// seen2 139443
Value f4353(Value s2_34209, Value c2_34210, Box* cond2_33845) { 
if ((!truthy(get(c2_34210, NM(376), SITE(42872))) || less(get(c2_34210, NM(1780), SITE(42873)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_34210, NM(376));
return glue({TX(2771), ({ const Value t68670[] = {get(c2_34210, NM(1780), SITE(42874))}; call(cond2_33845->v, undefined, t68670, uint32_t(1)); }), TX(2621)});
}
Value w4353(const Call& c) { (void)c; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4353(c[0], c[1], cond2_33845)); }
// function 139933
Value w4394(const Call& c) { (void)c;     Value l_34355 = c[0]; 
return get(l_34355, NM(86), SITE(43230));
}
// function 140094
Value w4422(const Call& c) { (void)c;     Value x_34443 = c[0]; 
return element(x_34443, 0.0);
}
// offer 140283
Value f4442(Value s2_34495, Value id_34496, Value car3_34497) { Globals& G = *now_; 
Value r_34498 = element(G.RIVALS_4186, id_34496); Value m3_34499 = element(get(s2_34495, NM(1841), SITE(43685)), id_34496); double theirs_34500 = ({ Value t69621 = element(get(({ Value t69620 = G.T3_4148; element(t69620, get(r_34498, NM(78), SITE(43686))); }), NM(1774), SITE(43687)), 0.0); (num(t69621) * num(get(r_34498, NM(820), SITE(43688)))); }); Value thinks_34501 = ({ const Value t69625 = ({ const Value t69622[] = {s2_34495, get(car3_34497, NM(78), SITE(43689)), Value(0.0)}; call(G.shownPace_4276, undefined, t69622, uint32_t(3)); }); !t69625.none() ? t69625 : Value(({ double t69624 = f4384(car3_34497, Value(0.0), undefined); (t69624 * num(({ const Value t69623[] = {s2_34495, Value(0.975), Value(1.03)}; call(G.between5_4138, undefined, t69623, uint32_t(3)); }))); })); }); Value start3_34502 = ({ const Value t69626[] = {({ const Value t69627[] = {Value(({ double t69631 = ({ double t69629 = (num(thinks_34501) - theirs_34500); (t69629 - num(({ const Value t69628[] = {id_34496, m3_34499, s2_34495}; call(G.edgeOf3_4188, undefined, t69628, uint32_t(3)); }))); }); (t69631 + (0.05 * num(({ const Value t69630[] = {s2_34495}; call(G.bell4_4136, undefined, t69630, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp28_4128, undefined, t69627, uint32_t(3)); })}; call(G.r2_4129, undefined, t69626, uint32_t(1)); }); Value says_34503 = ({ const Value t69632[] = {({ double t69633 = (theirs_34500 - num(get(r_34498, NM(172), SITE(43690)))); add(Value(t69633), get(r_34498, NM(1954), SITE(43691))); })}; call(G.r2_4129, undefined, t69632, uint32_t(1)); });
double stake_34504 = Jmax(50.0, num(({ const Value t69634[] = {Value(({ Value t69638 = get(m3_34499, NM(1882), SITE(43692)); Jmin(num(t69638), ({ double t69637 = ({ Value t69636 = ({ const Value t69635[] = {s2_34495, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4137, undefined, t69635, uint32_t(2)); }); (num(t69636) * (1.0 + (num(get(s2_34495, NM(18), SITE(43693))) / 60.0))); }); (t69637 * (less(get(m3_34499, NM(1909), SITE(43694)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4133, undefined, t69634, uint32_t(1)); }))); Value pink_34505 = ({ const Value t69646 = ({ const Value t69642 = ({ const bool t69641 = (((less(get(m3_34499, NM(1909), SITE(43695)), Value(4.0), 3) && less(get(m3_34499, NM(32), SITE(43696)), Value(2.0), 3)) && less(get(m3_34499, NM(156), SITE(43697)), Value(2.0), 3)) && !truthy(({ Value t69639 = get(s2_34495, NM(1815), SITE(43698)); element(t69639, add(TX(1924), get(s2_34495, NM(368), SITE(43699)))); }))); !t69641 ? Value(t69641) : ({ Value t69640 = G.CARS3_4143; element(t69640, get(r_34498, NM(78), SITE(43700))); }); }); !truthy(t69642) ? t69642 : Value(!truthy(get(car3_34497, NM(1955), SITE(43701)))); }); !truthy(t69646) ? t69646 : Value(({ double t69645 = std::fabs(({ double t69644 = f4383(car3_34497); (t69644 - num(get(({ Value t69643 = G.CARS3_4143; element(t69643, get(r_34498, NM(78), SITE(43702))); }), NM(1874), SITE(43703)))); })); (t69645 < (0.35 * f4383(car3_34497))); })); });
return made(SHAPE(694), {id_34496, get(car3_34497, NM(1), SITE(43704)), Value(stake_34504), Value((Jround((num(start3_34502) * 20.0)) / 20.0)), says_34503, Value(0.0), pink_34505, Value(0.0), ({ const Value t69647[] = {Value((0.1 * num(({ const Value t69648[] = {s2_34495}; call(G.bell4_4136, undefined, t69648, uint32_t(1)); }))))}; call(G.r3_4130, undefined, t69647, uint32_t(1)); })});
}
// pairOff 141554
Value f4497(Value s2_34693, Value e_34694, Value x_34695, Value y_34696) { Globals& G = *now_; 

return (truthy(get(({ const Value t70332[] = {f4498(x_34695, e_34694, s2_34693), f4498(y_34696, e_34694, s2_34693), made(SHAPE(708), {get(e_34694, NM(1920), SITE(44355)), get(e_34694, NM(59), SITE(44356))})}; call(G.decide_5968, undefined, t70332, uint32_t(3)); }), NM(231), SITE(44357))) ? x_34695 : y_34696);
}
// story 142032
Value f4532(Value s2_34852, Value e_34853, Value car3_34854, Value got_34855) { Globals& G = *now_; 
Value beat3_34856 = ({ const Value t71074 = ({ const Value t71072 = get(e_34853, NM(788), SITE(45196)); ({ const Value t71073[] = {Value(function(w4533, "", 1, {}, 2))}; invoke(t71072, NM(4), SITE(45197), t71073, uint32_t(1)); }); }); ({ const Value t71075[] = {Value(function(w4534, "", 1, {s2_34852}, 2))}; invoke(t71074, NM(41), SITE(45198), t71075, uint32_t(1)); }); }); Value who4_34857 = (truthy(lengthOf(beat3_34856, SITE(45204))) ? glue({TX(3230), (less(lengthOf(beat3_34856, SITE(45203)), Value(2.0), 1) ? ({ Value t71082 = add(({ const Value t71078 = ({ const Value t71076 = beat3_34856; ({ const Value t71077[] = {Value(0.0), Value((-1.0))}; invoke(t71076, NM(187), SITE(45199), t71077, uint32_t(2)); }); }); ({ const Value t71079[] = {TX(2677)}; invoke(t71078, NM(42), SITE(45200), t71079, uint32_t(1)); }); }), TX(3231)); add(t71082, ({ const Value t71080 = beat3_34856; ({ const Value t71081[] = {Value((-1.0))}; invoke(t71080, NM(6), SITE(45201), t71081, uint32_t(1)); }); })); }) : ({ const Value t71083 = beat3_34856; ({ const Value t71084[] = {TX(3231)}; invoke(t71083, NM(42), SITE(45202), t71084, uint32_t(1)); }); }))}) : TX(26)); Value o_34858 = get(e_34853, NM(1206), SITE(45205)); Value opp_34859 = ({ const Value t71086 = get(e_34853, NM(1967), SITE(45206)); !truthy(t71086) ? t71086 : ({ const Value t71085[] = {s2_34852, get(e_34853, NM(1967), SITE(45207))}; call(G.nameOf_4231, undefined, t71085, uint32_t(2)); }); }); Value t_34860 = ({ const Value t71089 = ({ const Value t71087 = get(e_34853, NM(1802), SITE(45208)); ({ const Value t71088[] = {Value((-1.0))}; invoke(t71087, NM(6), SITE(45209), t71088, uint32_t(1)); }); }); truthy(t71089) ? t71089 : Value(object()); }); Value whose2_34861 = (truthy(get(e_34853, NM(14), SITE(45219))) ? glue({TX(3203), get(({ Value t71090 = G.RIVALS_4186; element(t71090, get(e_34853, NM(924), SITE(45210))); }), NM(86), SITE(45211)), TX(3232), ({ const Value t71091[] = {get(car3_34854, NM(78), SITE(45212))}; call(G.carName_4149, undefined, t71091, uint32_t(1)); })}) : (truthy(get(car3_34854, NM(1842), SITE(45218))) ? glue({TX(3233), ({ const Value t71092[] = {get(car3_34854, NM(78), SITE(45213))}; call(G.carName_4149, undefined, t71092, uint32_t(1)); })}) : (({ Value t71095 = get(get(s2_34852, NM(1815), SITE(45215)), NM(2011), SITE(45216)); !equal(t71095, get(car3_34854, NM(1), SITE(45217))); }) ? glue({TX(3203), ({ const Value t71093[] = {get(car3_34854, NM(78), SITE(45214)), ({ const Value t71094[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71094, uint32_t(2)); })}; call(G.the_4153, undefined, t71093, uint32_t(2)); })}) : TX(26)))); Value title_34862 = add((equal(get(e_34853, NM(9), SITE(45230)), TX(511)) ? glue({get(({ Value t71096 = G.CLASSES_4169; element(t71096, get(e_34853, NM(1925), SITE(45220))); }), NM(18), SITE(45221)), TX(3234), Value((num(get(s2_34852, NM(1789), SITE(45222))) / 2.0))}) : (equal(get(e_34853, NM(9), SITE(45229)), TX(3002)) ? get(e_34853, NM(18), SITE(45223)) : (equal(get(e_34853, NM(9), SITE(45228)), TX(2796)) ? get(e_34853, NM(18), SITE(45224)) : glue({TX(2993), ({ const Value t71098 = get(({ Value t71097 = G.GROUPS2_4171; element(t71097, get(e_34853, NM(1960), SITE(45225))); }), NM(18), SITE(45226)); invoke(t71098, NM(1872), SITE(45227), nullptr, uint32_t(0)); })})))), whose2_34861);
if (!truthy(get(car3_34854, NM(1842), SITE(45231)))) {
(void)({ Value t71100 = get(s2_34852, NM(1815), SITE(45233)); ({ const Value t71099 = get(car3_34854, NM(1), SITE(45232)); set(t71100, NM(2011), t71099, SITE(45234)); t71099; }); });
}
Value first3_34863 = (truthy(get(e_34853, NM(1986), SITE(45236))) ? glue({TX(3235), get(e_34853, NM(1986), SITE(45235)), TX(3236), ({ const Value t71101[] = {who4_34857}; call(G.low6_4197, undefined, t71101, uint32_t(1)); })}) : who4_34857);
Value m3_34864 = (truthy(({ const Value t71103[] = {get(e_34853, NM(1967), SITE(45239))}; call(G.isRival_4229, undefined, t71103, uint32_t(1)); })) ? ({ Value t71102 = get(s2_34852, NM(1841), SITE(45237)); element(t71102, get(e_34853, NM(1967), SITE(45238))); }) : null); Value again3_34865 = (truthy(({ const Value t71109 = ({ const Value t71108 = m3_34864; !truthy(t71108) ? t71108 : Value(!truthy(get(e_34853, NM(1989), SITE(45242)))); }); !truthy(t71109) ? t71109 : Value(less(get(m3_34864, NM(304), SITE(45243)), Value((-3.0)), 2)); })) ? glue({TX(3237), ({ const Value t71105 = ({ Value t71104 = G.WORD2_4319; element(t71104, (-num(get(m3_34864, NM(304), SITE(45240))))); }); truthy(t71105) ? t71105 : TX(3238); }), TX(3239), ({ const Value t71106[] = {({ Value t71107 = G.RIVALS_4186; element(t71107, get(e_34853, NM(1967), SITE(45241))); })}; call(G.him_4193, undefined, t71106, uint32_t(1)); }), TX(2621)}) : TX(26));
if (truthy(get(e_34853, NM(1989), SITE(45244)))) {
return glue({title_34862, TX(2582), first3_34863, TX(2582), ({ const Value t71110[] = {s2_34852, TX(1387), listed({TX(3240), TX(3241), TX(3242), TX(3243)})}; call(G.say2_4141, undefined, t71110, uint32_t(3)); }), TX(183), ({ const Value t71111[] = {got_34855}; call(G.money_4132, undefined, t71111, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45245))) ? TX(3244) : TX(26)), TX(2582), ({ const Value t71112[] = {s2_34852, TX(3245), listed({TX(3246), TX(3247), TX(3248), TX(3249), TX(3250)})}; call(G.say2_4141, undefined, t71112, uint32_t(3)); })});
}
Value end_34866 = (!truthy(o_34858) ? (truthy(get(e_34853, NM(2007), SITE(45251))) ? TX(3251) : (truthy(get(e_34853, NM(1820), SITE(45250))) ? (truthy(get(e_34853, NM(1412), SITE(45249))) ? TX(3252) : (truthy(({ const Value t71115 = get(e_34853, NM(1904), SITE(45247)); ({ const Value t71116[] = {Value(function(w4535, "", 1, {}, 2))}; invoke(t71115, NM(8), SITE(45248), t71116, uint32_t(1)); }); })) ? TX(3253) : glue({({ const Value t71113[] = {get(car3_34854, NM(78), SITE(45246)), ({ const Value t71114[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71114, uint32_t(2)); })}; call(G.The_4154, undefined, t71113, uint32_t(2)); }), TX(3254)}))) : TX(26))) : (truthy(get(o_34858, NM(231), SITE(45266))) ? (truthy(({ const Value t71117 = get(e_34853, NM(2007), SITE(45252)); !truthy(t71117) ? t71117 : Value(!truthy(get(e_34853, NM(1820), SITE(45253)))); })) ? TX(3255) : TX(3256)) : ({ Value t71129 = made(SHAPE(724), {glue({TX(3257), opp_34859, TX(3258), ({ const Value t71118[] = {get(o_34858, NM(1923), SITE(45254)), Value(3.0)}; call(G.sec4_4134, undefined, t71118, uint32_t(2)); })}), glue({opp_34859, TX(3259)}), glue({({ const Value t71119[] = {get(car3_34854, NM(78), SITE(45255)), ({ const Value t71120[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71120, uint32_t(2)); })}; call(G.the_4153, undefined, t71119, uint32_t(2)); }), TX(3260), opp_34859}), glue({TX(3261), ({ const Value t71121[] = {({ const Value t71122 = get(t_34860, NM(1919), SITE(45256)); !t71122.none() ? t71122 : Value(0.0); })}; call(G.sec4_4134, undefined, t71121, uint32_t(1)); }), TX(3145), ({ const Value t71123[] = {get(t_34860, NM(1921), SITE(45257))}; call(G.an_4135, undefined, t71123, uint32_t(1)); }), TX(3262), opp_34859, TX(3263), ({ const Value t71124[] = {get(o_34858, NM(1923), SITE(45258)), Value(3.0)}; call(G.sec4_4134, undefined, t71124, uint32_t(2)); })}), glue({TX(3264), opp_34859}), (less(get(o_34858, NM(1923), SITE(45264)), Value(0.02), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71125[] = {get(o_34858, NM(1923), SITE(45259)), Value(3.0)}; call(G.sec4_4134, undefined, t71125, uint32_t(2)); }), TX(2677), ({ const Value t71126[] = {get(o_34858, NM(1923), SITE(45260)), t_34860, e_34853}; call(G.gapText_4320, undefined, t71126, uint32_t(3)); })}) : (less(get(o_34858, NM(1923), SITE(45263)), Value(0.1), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71127[] = {get(o_34858, NM(1923), SITE(45261))}; call(G.sec4_4134, undefined, t71127, uint32_t(1)); })}) : glue({opp_34859, TX(3267), ({ const Value t71128[] = {get(o_34858, NM(1923), SITE(45262))}; call(G.sec4_4134, undefined, t71128, uint32_t(1)); }), TX(3268)})))}); element(t71129, get(o_34858, NM(1922), SITE(45265))); })));
Value tail3_34867 = (truthy(got_34855) ? glue({TX(183), ({ const Value t71130[] = {got_34855}; call(G.money_4132, undefined, t71130, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45267))) ? TX(3244) : TX(26)), TX(2621)}) : TX(26));
if (truthy(({ const bool t71131 = !truthy(o_34858); t71131 ? Value(t71131) : get(o_34858, NM(231), SITE(45268)); }))) {
return glue({title_34862, TX(2582), (truthy(first3_34863) ? add(first3_34863, TX(2582)) : TX(26)), end_34866, tail3_34867});
}
return glue({title_34862, TX(2582), (truthy(get(e_34853, NM(1986), SITE(45272))) ? ({ Value t71134 = ({ const Value t71132[] = {s2_34852, TX(3269), listed({glue({TX(3270), get(e_34853, NM(1986), SITE(45269)), TX(3271)}), glue({get(e_34853, NM(1986), SITE(45270)), TX(3272)}), glue({TX(3235), get(e_34853, NM(1986), SITE(45271)), TX(3273)})})}; call(G.say2_4141, undefined, t71132, uint32_t(3)); }); add(t71134, (truthy(who4_34857) ? glue({TX(2677), ({ const Value t71133[] = {who4_34857}; call(G.low6_4197, undefined, t71133, uint32_t(1)); }), TX(3274), end_34866}) : glue({TX(3275), end_34866}))); }) : (truthy(who4_34857) ? glue({who4_34857, TX(3274), end_34866}) : ({ const Value t71135[] = {end_34866}; call(G.cap2_4196, undefined, t71135, uint32_t(1)); }))), TX(2621), tail3_34867, again3_34865, ((!truthy(who4_34857) && !truthy(get(e_34853, NM(1986), SITE(45274)))) ? ({ const Value t71136[] = {s2_34852, TX(2563), listed({TX(26), TX(3276), TX(3277), (equal(get(e_34853, NM(930), SITE(45273)), Value(4.0)) ? TX(3278) : TX(3279)), TX(26)})}; call(G.say2_4141, undefined, t71136, uint32_t(3)); }) : TX(26))});
}
// function 143257
Value w4653(const Call& c) { (void)c;     Value p2_35232 = c[0]; 
return ({ const Value t72205 = p2_35232; ({ const Value t72206[] = {Value(0.033), Value(0.0), Value(function(w4654, "", 1, {}, 2))}; invoke(t72205, NM(404), SITE(46084), t72206, uint32_t(3)); }); });
}
// frame3 143264
Value f4660(Value p_35239) { 
(void)({ const Value t72218 = p_35239; ({ const Value t72219[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3566)}; invoke(t72218, NM(97), SITE(46090), t72219, uint32_t(5)); }); });
(void)({ const Value t72220 = p_35239; ({ const Value t72221[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3477)}; invoke(t72220, NM(97), SITE(46091), t72221, uint32_t(5)); }); });
return undefined;
}
// function 143802
Value w4689(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35378 = c[0]; 
(void)({ const Value t72514 = p2_35378; ({ const Value t72515[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3619), Value(1.0), Value(0.015)}; invoke(t72514, NM(97), SITE(46315), t72515, uint32_t(7)); }); });
(void)({ const Value t72516 = p2_35378; ({ const Value t72517[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3622)}; invoke(t72516, NM(97), SITE(46316), t72517, uint32_t(5)); }); });
if (!equal(get(s2_35361, NM(2045), SITE(46317)), Value(1.0))) {
(void)({ const Value t72518 = p2_35378; ({ const Value t72519[] = {Value(0.09), Value(0.13), Value(function(w4690, "", 1, {}, 2)), Value((-0.75))}; invoke(t72518, NM(404), SITE(46318), t72519, uint32_t(4)); }); });
}
(void)({ const Value t72520 = p2_35378; ({ const Value t72521[] = {TX(3623), Value(0.15), Value(0.025), Value(0.05), TX(252)}; invoke(t72520, NM(93), SITE(46319), t72521, uint32_t(5)); }); });
return undefined;
}
// at 144164
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35481 = c.fn->held_()[0]; const double x_35487 = num(c.fn->held_()[1]); const double d_35486 = num(c.fn->held_()[2]); const double y02_35485 = num(c.fn->held_()[3]); const double X_35484 = num(c.fn->held_()[4]); const Value HITS_35489 = c.fn->held_()[5]; const Value up6_35483 = c.fn->held_()[6]; const double fl_35488 = num(c.fn->held_()[7]);  Value t_35490 = c[0]; 
Value f3_35491 = ({ const Value t72714[] = {Value(((num(t_35490) - 0.75) / 0.33))}; call(G.clamp33_4409, undefined, t72714, uint32_t(1)); }); Value u_35492 = ({ const Value t72715[] = {t_35490, Value(1.9), Value(2.8)}; call(G.S16_4411, undefined, t72715, uint32_t(3)); }); Value m3_35493 = ({ const Value t72716[] = {t_35490, get(c2_35481, NM(877), SITE(46438)), Value(x_35487), Value(d_35486), made(SHAPE(92), {(less(t_35490, Value(0.75), 0) ? TX(3648) : (less(t_35490, Value(2.9), 1) ? TX(3642) : ({ 0.0; undefined; })))})}; call(G.lies2_4418, undefined, t72716, uint32_t(5)); }); Value y_35494 = (less(t_35490, Value(1.7), 0) ? ({ const Value t72717[] = {Value(y02_35485), Value(0.02), Value((num(f3_35491) * num(f3_35491)))}; call(G.mix20_4408, undefined, t72717, uint32_t(3)); }) : ({ const Value t72718[] = {Value(0.1), Value(y02_35485), u_35492}; call(G.mix20_4408, undefined, t72718, uint32_t(3)); }));
if (less(t_35490, Value(0.75), 0)) {
(void)({ const Value t72719[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 - 0.04) - num(({ const Value t72720[] = {t_35490, HITS_35489, Value(0.14)}; call(G.blow2_4403, undefined, t72720, uint32_t(3)); }))))}; call(G.reach4_4414, undefined, t72719, uint32_t(3)); });
} else {
if (less(t_35490, Value(2.9), 1)) {
(void)({ const Value t72721[] = {m3_35493, Value((X_35484 + 0.3)), Value(((y02_35485 + 0.04) + (0.03 * num(({ const Value t72722[] = {t_35490, Value(2.95)}; call(G.swing2_4399, undefined, t72722, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72721, uint32_t(3)); });
} else {
if (less(t_35490, Value(1.7), 0)) {
(void)({ const Value t72723[] = {m3_35493, Value((X_35484 + 0.36)), Value(0.34)}; call(G.reach4_4414, undefined, t72723, uint32_t(3)); });
} else {
(void)({ const Value t72724[] = {m3_35493, Value((X_35484 + 0.34)), add(y_35494, Value(0.08)), Value(1.0)}; call(G.reach4_4414, undefined, t72724, uint32_t(4)); });
}
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35483}), listed({m3_35493}), listed({({ const Value t72725[] = {Value(x_35487), Value(d_35486)}; call(G.board7_4415, undefined, t72725, uint32_t(2)); })}), listed({Value(function(w4720, "", 1, {Value(X_35484), Value(fl_35488), t_35490, y_35494, f3_35491, HITS_35489}, 2))})});
}
// function 145588
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35953 = c[0]; 
(void)({ const Value t74010 = p2_35953; ({ const Value t74011[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t74010, NM(281), SITE(47085), t74011, uint32_t(3)); }); });
(void)({ const Value t74012 = p2_35953; ({ const Value t74013[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t74014[] = {TX(3876)}; call(dim6_35845, undefined, t74014, uint32_t(1)); }), G.INK12_4493, Value(0.03)}; invoke(t74012, NM(97), SITE(47086), t74013, uint32_t(7)); }); });
(void)({ const Value t74015 = p2_35953; ({ const Value t74016[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t74017[] = {TX(3877)}; call(dim6_35845, undefined, t74017, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t74015, NM(97), SITE(47087), t74016, uint32_t(7)); }); });
(void)({ const Value t74018 = p2_35953; ({ const Value t74019[] = {TX(3878), Value(0.26), Value(0.1), Value(0.07), ({ const Value t74020[] = {TX(3877)}; call(dim6_35845, undefined, t74020, uint32_t(1)); })}; invoke(t74018, NM(93), SITE(47088), t74019, uint32_t(5)); }); });
return undefined;
}
// at 147654
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value X_36452 = c.fn->held_()[1]; const Value P14_36447 = c.fn->held_()[2]; const Value d_36446 = c.fn->held_()[3]; const double dies_36450 = num(c.fn->held_()[4]); const Value pitch_36453 = c.fn->held_()[5]; const double len_36451 = num(c.fn->held_()[6]);  Value t_36456 = c[0]; 
double dx_36457 = f5023(t_36456); Value m3_36458 = ({ Value t75370 = listed({listed({Value(0.0), get(G14_36448, NM(99), SITE(47851)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36448, NM(99), SITE(47852))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(6.4), X_36452, TX(969), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), X_36452, TX(773), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36456, TX(2701), t75370, Value(object())); }); Value h4_36459 = ({ Value t75371 = listed({listed({Value(0.0), add(get(P14_36447, NM(264), SITE(47853)), Value(0.5)), TX(48)}), listed({Value(5.0), add(get(P14_36447, NM(264), SITE(47854)), Value(0.5)), TX(48)}), listed({Value(8.0), add(X_36452, Value(0.8)), TX(900), made(SHAPE(92), {TX(4122)})})}); f4697(t_36456, TX(4050), t75371, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(h4_36459, NM(84), SITE(47855)), TX(900))) {
{
(void)eraseName(h4_36459, NM(10));
}
}
return made(SHAPE(814), {({ Obj* t75372 = object(8); t75372->put(NM(193), Value(dx_36457)); t75372->put(NM(1072), Value(less(t_36456, Value(4.5), 0))); t75372->put(NM(516), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47856)), NM(97), SITE(47857)))))); t75372->put(NM(445), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47858)), NM(97), SITE(47859)))))); t75372->put(NM(433), Value(0.0)); copyInto(t75372, ({ const Value t75373[] = {d_36446}; call(G.low7_4586, undefined, t75373, uint32_t(1)); })); t75372->put(NM(26), Value(true)); t75372->put(NM(2078), Value((less(t_36456, Value(dies_36450), 0) ? (0.014 * std::sin((num(t_36456) * 60.0))) : 0.0))); Value{t75372}; }), ({ const Value t75374 = listed({(truthy(get(m3_36458, NM(896), SITE(47860))) ? null : m3_36458), h4_36459}); ({ const Value t75375[] = {global(NM(476), SITE(47861))}; invoke(t75374, NM(4), SITE(47862), t75375, uint32_t(1)); }); }), listed({({ const Value t75376[] = {d_36446, G14_36448, pitch_36453, Value(dx_36457), Value(0.0), made(SHAPE(820), {Value((0.9 * (1.0 - num(({ const Value t75377[] = {t_36456, Value(4.0), Value(10.0)}; call(G.S19_4564, undefined, t75377, uint32_t(3)); })))))})}; call(G.ghost_4589, undefined, t75376, uint32_t(6)); })}), Value(function(w5026, "fx", 2, {G14_36448, t_36456, Value(len_36451), Value(dx_36457)}, 2)), listed({Value(function(w5027, "", 1, {h4_36459}, 2))})});
}
// function 148189
Value w5154(const Call& c) { (void)c;   const Value w_36915 = c.fn->held_()[0]; const Value G14_36913 = c.fn->held_()[1]; const Value n3_36914 = c.fn->held_()[2]; const Value c2_36912 = c.fn->held_()[3];  Value p2_36934 = c[0]; 
(void)({ const Value t76267 = p2_36934; ({ const Value t76268[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t76267, NM(281), SITE(48450), t76268, uint32_t(3)); }); });
(void)({ const Value t76269 = p2_36934; ({ const Value t76270[] = {Value(0.0), get(w_36915, NM(97), SITE(48451)), Value(function(w5155, "", 1, {G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76269, NM(404), SITE(48452), t76270, uint32_t(3)); }); });
return undefined;
}
// function 148330
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37072 = c[0]; 
return ({ const Value t76490[] = {p2_37072}; call(G.silencer_3732, undefined, t76490, uint32_t(1)); });
}
// at 148340
Value w5198(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37078 = c.fn->held_()[0]; const double sx_37079 = num(c.fn->held_()[1]); const Value y_37080 = c.fn->held_()[2]; const Value c2_37076 = c.fn->held_()[3];  Value t_37081 = c[0]; 
Value u_37082 = ({ const Value t76498[] = {t_37081, Value(0.7), Value(1.4)}; call(G.S21_4622, undefined, t76498, uint32_t(3)); }); Value hx7_37083 = ({ const Value t76499[] = {add(x02_37078, Value(0.42)), Value((sx_37079 + 0.04)), u_37082}; call(G.mix26_4618, undefined, t76499, uint32_t(3)); }); Value hy2_37084 = ({ const Value t76500[] = {Value(1.12), add(y_37080, Value(0.09)), u_37082}; call(G.mix26_4618, undefined, t76500, uint32_t(3)); }); Value m3_37085 = ({ Value t76501 = get(c2_37076, NM(877), SITE(48573)); Value t76502 = listed({listed({Value(0.0), x02_37078, TX(3792)}), listed({Value(1.55), x02_37078, TX(166), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), x02_37078, TX(3792)})}); f4697(t_37081, t76501, t76502, made(SHAPE(171), {Value(1.0)})); });
(void)({ const Value t76503 = made(SHAPE(889), {Value((less(t_37081, Value(1.55), 0) ? (0.5 * num(u_37082)) : (less(t_37081, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_37085, NM(601), t76503, SITE(48574)); t76503; });
if (less(t_37081, Value(1.55), 0)) {
(void)f4698(m3_37085, hx7_37083, hy2_37084, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37081, Value(3.2), 0)) {
(void)f4698(m3_37085, Value(sx_37079), ({ Value t76505 = add(y_37080, Value(0.14)); add(t76505, Value((0.03 * num(({ const Value t76504[] = {t_37081, Value(1.62)}; call(G.swing2_4399, undefined, t76504, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4698(m3_37085, add(x02_37078, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(879), {made(SHAPE(890), {Value(({ Value t76508 = ({ const Value t76506[] = {t_37081, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76506, uint32_t(3)); }); (num(t76508) * (1.0 - num(({ const Value t76507[] = {t_37081, Value(3.45), Value(3.85)}; call(G.S21_4622, undefined, t76507, uint32_t(3)); })))); }))}), listed({m3_37085}), (less(t_37081, Value(3.6), 0) ? listed({Value(function(w5199, "", 1, {hx7_37083, hy2_37084, t_37081}, 2))}) : Value(array()))});
}
// swap2 148447
Value f5218(Value c2_37153) { Globals& G = *now_; 
const Value t76622 = c2_37153; needObject(t76622); Value G14_37154 = get(t76622, NM(398), SITE(48652)); Value i1_37155 = ({ const Value t76623 = get(c2_37153, NM(2057), SITE(48653)); !t76623.none() ? t76623 : get(G14_37154, NM(78), SITE(48654)); }); Value i2_37156 = ({ const Value t76624 = get(c2_37153, NM(2058), SITE(48655)); !t76624.none() ? t76624 : get(G14_37154, NM(78), SITE(48656)); }); Value H1_37157 = element(({ const Value t76625[] = {i1_37155}; call(G.engineSize_3728, undefined, t76625, uint32_t(1)); }), 1.0); double y02_37158 = (equal(get(G14_37154, NM(9), SITE(48657)), TX(1268)) ? 0.7 : 0.24); Value clear_37159 = add(get(G14_37154, NM(2040), SITE(48658)), Value(0.12)); Value d_37160 = ({ const Value t76626[] = {G14_37154}; call(G.side6_4629, undefined, t76626, uint32_t(1)); }); Value H22_37161 = element(({ const Value t76627[] = {i2_37156}; call(G.engineSize_3728, undefined, t76627, uint32_t(1)); }), 1.0); Value far6_37162 = (less(d_37160, Value(0.0), 1) ? get(G14_37154, NM(507), SITE(48659)) : get(G14_37154, NM(509), SITE(48660)));
if (truthy(({ const Value t76628 = get(G14_37154, NM(2027), SITE(48661)); !truthy(t76628) ? t76628 : Value(!equal(get(G14_37154, NM(9), SITE(48662)), TX(1268))); }))) {
return f5223(c2_37153, i1_37155, i2_37156);
}
Value near11_37163 = listed({({ Value t76629 = get(G14_37154, NM(1805), SITE(48663)); add(t76629, Value((num(d_37160) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_37164 = listed({get(G14_37154, NM(99), SITE(48664)), Value(1.2), Value(1.08)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5219, "view", 1, {near11_37163, all6_37164}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37153, NM(877), SITE(48665)), TX(2562)}), listed({Value(8.7), get(c2_37153, NM(877), SITE(48666)), TX(2570)}), listed({Value(11.3), get(c2_37153, NM(877), SITE(48667)), TX(3794)})}), ({ Arr* t76630 = array(8); t76630->push(listed({Value(0.34), TX(4225), Value((-4.0))})); spread(t76630, ({ const Value t76631[] = {({ const Value t76632[] = {Value(0.2), Value(2.1)}; call(G.strokes_4401, undefined, t76632, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76631, uint32_t(2)); })); t76630->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.74)})); t76630->push(listed({Value(3.75), TX(3649), Value(0.0), Value(0.5), Value(5.24)})); spread(t76630, ({ const Value t76633[] = {({ const Value t76634[] = {Value(5.4), Value(7.0)}; call(G.strokes_4401, undefined, t76634, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76633, uint32_t(2)); })); t76630->push(listed({Value(7.0), TX(4225), Value((-7.0))})); t76630->push(listed({Value(7.46), TX(3649), Value(0.0), Value(0.5), Value(8.7)})); t76630->push(listed({Value(11.4), TX(772)})); Value{t76630}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5221, "at", 1, {Value(y02_37158), clear_37159, c2_37153, G14_37154, H1_37157, H22_37161, d_37160, far6_37162, i1_37155, i2_37156}, 0))});
}
Value w5218(const Call& c) { (void)c;  return Value(f5218(c[0])); }
// view 151092
Value w5306(const Call& c) { (void)c;   const double cut3_37550 = num(c.fn->held_()[0]); const Value e_37547 = c.fn->held_()[1]; const Value G14_37546 = c.fn->held_()[2]; const Value a2_37548 = c.fn->held_()[3];  Value t_37552 = c[0]; 
return (less(t_37552, Value(cut3_37550), 0) ? listed({add(get(e_37547, NM(0), SITE(49203)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G14_37546, NM(509), SITE(49204)), a2_37548), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 156252
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_37817 = c.fn->held_()[0]; Box* ran2_37818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_37819 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at11_37820 = (num(({ const Value t77936 = global(NM(997), SITE(49764)); invoke(t77936, NM(907), SITE(49765), nullptr, uint32_t(0)); })) - num(t0_37817)); Value t_37821 = get(G.host3_4947, NM(907), SITE(49766));
if (!equal(get(G.S36_4966, NM(288), SITE(49767)), TX(178))) {
return f5377(undefined);
}
if (truthy(ran2_37818->v)) {
{
double q2_37822 = ({ Value t77938 = ({ const Value t77937 = global(NM(997), SITE(49768)); invoke(t77937, NM(907), SITE(49769), nullptr, uint32_t(0)); }); (num(t77938) - num(ran2_37818->v)); });
(void)({ const Value t77939 = G.host3_4947; ({ const Value t77940[] = {TX(4353), made(SHAPE(952), {Value((((q2_37822 > 1100.0) && (q2_37822 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t77939, NM(2174), SITE(49770), t77940, uint32_t(2)); }); });
if ((q2_37822 > 4200.0)) {
(void)f5377(Value(true));
}
return undefined;
}
}
if (((at11_37820 > 400.0) && !truthy(key7_37819->v))) {
{
(void)(key7_37819->v = Value(true));
(void)({ const Value t77941 = G.host3_4947; ({ const Value t77942[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t77941, NM(2174), SITE(49771), t77942, uint32_t(2)); }); });
}
}
if (((at11_37820 > 700.0) && less(get(t_37821, NM(2178), SITE(49772)), Value(0.0), 1))) {
{
(void)(ran2_37818->v = ({ const Value t77943 = global(NM(997), SITE(49773)); invoke(t77943, NM(907), SITE(49774), nullptr, uint32_t(0)); }));
(void)({ const Value t77944 = G.host3_4947; ({ const Value t77945[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77944, NM(2174), SITE(49775), t77945, uint32_t(2)); }); });
}
} else {
if (((at11_37820 > 9000.0) || ((at11_37820 > 700.0) && less(get(t_37821, NM(1780), SITE(49776)), Value(0.0), 2)))) {
(void)f5377(Value(true));
}
}
return undefined;
}
// setUi 157595
Value f5408(double v_37920) { Globals& G = *now_; 
(void)({ const double t78371 = v_37920; set(G.S36_4966, NM(2213), Value(t78371), SITE(50234)); t78371; });
(void)({ const Value t78372 = G.store4_3934; ({ const Value t78373[] = {TX(4449), Value(v_37920)}; invoke(t78372, NM(150), SITE(50235), t78373, uint32_t(2)); }); });
(void)f5405();
(void)f5411();
(void)f5409();
if (equal(get(G.S36_4966, NM(288), SITE(50236)), TX(178))) {
(void)({ const Value t78374 = G.garage2_5133; ({ const Value t78375[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78374, NM(425), SITE(50237), t78375, uint32_t(1)); }); });
}
return undefined;
}
// people7 158367
Value f5430(Value t_37997, double dt_37998) { Globals& G = *now_; 
Value sc_37999 = (equal(get(G.S36_4966, NM(988), SITE(50949)), TX(15)) ? get(G.strip3_4958, NM(2108), SITE(50948)) : null); Value out7_38000 = ({ const Value t78976 = ({ Value t78974; t78974 = ({ const Value t78975 = sc_37999; if (t78975.none()) goto L78973; get(t78975, NM(2262), SITE(50950)); }); L78973: t78974; }); truthy(t78976) ? t78976 : Value(0.0); }); Value jet_38001 = ({ const Value t78980 = ({ Value t78978; t78978 = ({ const Value t78979 = sc_37999; if (t78979.none()) goto L78977; get(t78979, NM(2106), SITE(50951)); }); L78977: t78978; }); truthy(t78980) ? t78980 : Value(0.0); });
if (!equal(jet_38001, G.wasJet_5172)) {
(void)({ const Value t78981 = G.host3_4947; ({ const Value t78982[] = {TX(2552), made(SHAPE(946), {Value(77.0), (G.wasJet_5172 = jet_38001)})}; invoke(t78981, NM(2174), SITE(50952), t78982, uint32_t(2)); }); });
}
if ((!equal(out7_38000, G.wasOut_5171) && (((std::fabs((num(out7_38000) - num(G.wasOut_5171))) > 0.02) || equal(out7_38000, Value(1.0))) || equal(out7_38000, Value(0.0))))) {
{
(void)({ const Value t78983 = G.host3_4947; ({ const Value t78984[] = {TX(2552), made(SHAPE(946), {Value(74.0), out7_38000})}; invoke(t78983, NM(2174), SITE(50953), t78984, uint32_t(2)); }); });
if (equal(out7_38000, Value(1.0))) {
(void)({ const Value t78985 = G.stand6_4949; ({ const Value t78986[] = {TX(4596)}; invoke(t78985, NM(171), SITE(50954), t78986, uint32_t(1)); }); });
}
(void)(G.wasOut_5171 = out7_38000);
}
}
Value m3_38002 = (equal(get(G.S36_4966, NM(988), SITE(50957)), TX(15)) ? get(get(G.strip3_4958, NM(2108), SITE(50955)), NM(1621), SITE(50956)) : null);
if (!equal(m3_38002, G.man3_5169)) {
{
(void)(G.man3_5169 = m3_38002);
(void)(G.gone_5170 = false);
if (truthy(m3_38002)) {
(void)({ const Value t78987 = G.stand6_4949; ({ const Value t78988[] = {TX(2563)}; invoke(t78987, NM(171), SITE(50958), t78988, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78996 = ({ const Value t78992 = ({ const Value t78990 = ({ const Value t78989 = G.man3_5169; !truthy(t78989) ? t78989 : Value(!G.gone_5170); }); !truthy(t78990) ? t78990 : get(G.man3_5169, NM(524), SITE(50959)); }); !truthy(t78992) ? t78992 : Value(({ Value t78991 = get(G.man3_5169, NM(107), SITE(50960)); less(t78991, Value((num(lengthOf(get(G.man3_5169, NM(524), SITE(50961)), SITE(50962))) - 2.0)), 3); })); }); !truthy(t78996) ? t78996 : Value(equal(({ Value t78994; t78994 = ({ const Value t78995 = get(G.man3_5169, NM(571), SITE(50963)); if (t78995.none()) goto L78993; get(t78995, NM(886), SITE(50964)); }); L78993: t78994; }), TX(49))); }))) {
{
(void)(G.gone_5170 = true);
(void)({ const Value t78997 = G.stand6_4949; ({ const Value t78998[] = {TX(49)}; invoke(t78997, NM(171), SITE(50965), t78998, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79000 = ({ const bool t78999 = equal(get(G.S36_4966, NM(988), SITE(50966)), TX(2607)); !t78999 ? Value(t78999) : get(G.S36_4966, NM(2198), SITE(50967)); }); !truthy(t79000) ? t79000 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5129, NM(90), SITE(50968)))) {
(void)({ const Value t79001 = G.tour_5129; invoke(t79001, NM(425), SITE(50969), nullptr, uint32_t(0)); });
}
Value w_38003 = get(G.tour_5129, NM(90), SITE(50970)); double o_38004 = ({ Value t79003 = G.station4_4950; ({ const double t79002 = (double(i32(num(get(G.station4_4950, NM(86), SITE(50971)))) | i32(0.0)) + 1.0); set(t79003, NM(86), Value(t79002), SITE(50972)); t79002; }); });
if (((Jmod(o_38004, 15.0) == 1.0) || !truthy(get(G.station4_4950, NM(465), SITE(50973))))) {
(void)({ Value t79007 = G.station4_4950; ({ const Value t79006 = ({ const Value t79004 = w_38003; ({ const Value t79005[] = {get(G.tour_5129, NM(1680), SITE(50974)), get(G.tour_5129, NM(68), SITE(50975))}; invoke(t79004, NM(6), SITE(50976), t79005, uint32_t(2)); }); }); set(t79007, NM(465), t79006, SITE(50977)); t79006; }); });
}
Value a2_38005 = get(G.station4_4950, NM(465), SITE(50978));
{
double f3_38006 = (truthy(({ Value t79009; t79009 = ({ const Value t79010 = get(G.tour_5129, NM(1441), SITE(50980)); if (t79010.none()) goto L79008; get(t79010, NM(2264), SITE(50981)); }); L79008: t79009; })) ? (truthy(get(G.tour_5129, NM(2263), SITE(50979))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_38006), get(G.station4_4950, NM(330), SITE(50982))) || (Jmod(o_38004, 90.0) == 2.0))) {
{
(void)({ const double t79011 = f3_38006; set(G.station4_4950, NM(330), Value(t79011), SITE(50983)); t79011; });
(void)({ const Value t79012 = G.host3_4947; ({ const Value t79013[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(f3_38006)})}; invoke(t79012, NM(2174), SITE(50984), t79013, uint32_t(2)); }); });
}
}
}
(void)({ Value t79018 = G.station4_4950; ({ const bool t79017 = equal(({ Value t79015; t79015 = ({ const Value t79016 = get(get(G.tour_5129, NM(414), SITE(50985)), NM(496), SITE(50986)); if (t79016.none()) goto L79014; get(t79016, NM(9), SITE(50987)); }); L79014: t79015; }), TX(18)); set(t79018, NM(2265), Value(t79017), SITE(50988)); t79017; }); });
(void)({ const Value t79019 = G.station4_4950; ({ const Value t79020[] = {({ Obj* t79021 = object(18); copyInto(t79021, get(G.tour_5129, NM(414), SITE(50989))); t79021->put(NM(173), (equal(({ Value t79028; t79028 = ({ const Value t79029 = get(get(G.tour_5129, NM(414), SITE(50996)), NM(496), SITE(50997)); if (t79029.none()) goto L79027; get(t79029, NM(9), SITE(50998)); }); L79027: t79028; }), TX(18)) ? Value(({ Value t79026 = ({ const Value t79022 = get(get(G.tour_5129, NM(414), SITE(50990)), NM(173), SITE(50991)); truthy(t79022) ? t79022 : Value(0.0); }); (num(t79026) * (truthy(({ Value t79024; t79024 = ({ const Value t79025 = get(G.tour_5129, NM(892), SITE(50992)); if (t79025.none()) goto L79023; get(t79025, NM(927), SITE(50993)); }); L79023: t79024; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5129, NM(414), SITE(50994)), NM(173), SITE(50995)))); t79021->put(NM(62), ({ Value t79031; t79031 = ({ const Value t79032 = get(w_38003, NM(62), SITE(50999)); if (t79032.none()) goto L79030; get(t79032, NM(1), SITE(51000)); }); L79030: t79031; })); t79021->put(NM(1739), get(t_37997, NM(1739), SITE(51001))); t79021->put(NM(69), (truthy(get(a2_38005, NM(201), SITE(51003))) ? Value(0.0) : get(a2_38005, NM(69), SITE(51002)))); t79021->put(NM(70), get(a2_38005, NM(70), SITE(51004))); t79021->put(NM(427), Value(!!truthy(get(a2_38005, NM(427), SITE(51005))))); t79021->put(NM(179), Value((truthy(get(G.tour_5129, NM(179), SITE(51006))) ? 1.0 : 0.0))); t79021->put(NM(434), ({ const Value t79033 = regex(TX(4597), ""); ({ const Value t79034[] = {get(a2_38005, NM(348), SITE(51007))}; invoke(t79033, NM(186), SITE(51008), t79034, uint32_t(1)); }); })); t79021->put(NM(1370), get(G.tour_5129, NM(1370), SITE(51009))); t79021->put(NM(90), w_38003); t79021->put(NM(1680), get(G.tour_5129, NM(1680), SITE(51010))); t79021->put(NM(68), get(G.tour_5129, NM(68), SITE(51011))); t79021->put(NM(223), get(w_38003, NM(320), SITE(51012))); t79021->put(NM(465), a2_38005); t79021->put(NM(94), get(G.tour_5129, NM(94), SITE(51013))); t79021->put(NM(753), get(G.tour_5129, NM(2266), SITE(51014))); t79021->put(NM(2267), get(G.tour_5129, NM(173), SITE(51015))); Value{t79021}; })}; invoke(t79019, NM(2108), SITE(51016), t79020, uint32_t(1)); }); });
(void)(G.nearN_5026 = Jmod((G.nearN_5026 + 1.0), 6.0));
if (!truthy(G.nearN_5026)) {
for (Walk t79035(({ const Value t79036 = get(G.tour_5129, NM(173), SITE(51017)); truthy(t79036) ? t79036 : Value(array()); })); t79035.next();) { Value n3_38007 = t79035.now();
(void)({ const Value t79037 = G.host3_4947; ({ const Value t79038[] = {TX(659), n3_38007}; invoke(t79037, NM(2174), SITE(51018), t79038, uint32_t(2)); }); });
}
}
for (Walk t79039(({ const Value t79044 = ({ Value t79041; t79041 = ({ const Value t79042 = get(G.tour_5129, NM(1299), SITE(51019)); if (t79042.none()) goto L79040; ({ const Value t79043[] = {Value(0.0)}; invoke(t79042, NM(284), SITE(51020), t79043, uint32_t(1)); }); }); L79040: t79041; }); truthy(t79044) ? t79044 : Value(array()); })); t79039.next();) { Value n3_38008 = t79039.now();
{
if ((!G.airless_4974 && ((equal(get(n3_38008, NM(140), SITE(51021)), TX(293)) || equal(get(n3_38008, NM(140), SITE(51022)), TX(162))) || equal(get(n3_38008, NM(140), SITE(51023)), TX(1616))))) {
(void)({ const Value t79045 = G.host3_4947; ({ const Value t79046[] = {get(n3_38008, NM(140), SITE(51024)), n3_38008}; invoke(t79045, NM(2174), SITE(51025), t79046, uint32_t(2)); }); });
}
if ((!equal(get(n3_38008, NM(140), SITE(51026)), TX(293)) && !equal(get(n3_38008, NM(140), SITE(51027)), TX(162)))) {
(void)({ const Value t79047 = G.station4_4950; ({ const Value t79048[] = {n3_38008}; invoke(t79047, NM(1120), SITE(51028), t79048, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5129, NM(839), SITE(51029)))) {
(void)({ const Value t79049 = G.station4_4950; ({ const Value t79050[] = {get(G.tour_5129, NM(839), SITE(51030)), get(G.tour_5129, NM(351), SITE(51031))}; invoke(t79049, NM(839), SITE(51032), t79050, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_4950, NM(330), SITE(51033)))) {
{
(void)({ const double t79051 = 0.0; set(G.station4_4950, NM(330), Value(t79051), SITE(51034)); t79051; });
(void)({ const Value t79052 = G.host3_4947; ({ const Value t79053[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(0.0)})}; invoke(t79052, NM(2174), SITE(51035), t79053, uint32_t(2)); }); });
}
}
(void)({ const Value t79054 = G.station4_4950; ({ const Value t79055[] = {made(SHAPE(700), {Value(true)})}; invoke(t79054, NM(2108), SITE(51036), t79055, uint32_t(1)); }); });
}
}
{
bool road6_38009 = equal(get(G.S36_4966, NM(988), SITE(51037)), TX(2607)); double off3_38010 = (road6_38009 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t79060 = ({ const Value t79059 = ({ Value t79057; t79057 = ({ const Value t79058 = get(G.tour_5129, NM(850), SITE(51038)); if (t79058.none()) goto L79056; get(t79058, NM(820), SITE(51039)); }); L79056: t79057; }); truthy(t79059) ? t79059 : Value(0.0); }); (num(t79060) / num(get(G.STOP_527, NM(820), SITE(51040)))); }))))) / 20.0) : 0.0); bool foot7_38011 = ((road6_38009 && !!truthy(get(G.tour_5129, NM(892), SITE(51041)))) || ((equal(get(G.S36_4966, NM(988), SITE(51042)), TX(15)) && !!truthy(({ Value t79062; t79062 = ({ const Value t79063 = get(G.strip3_4958, NM(2108), SITE(51043)); if (t79063.none()) goto L79061; get(t79063, NM(1621), SITE(51044)); }); L79061: t79062; }))) && !truthy(get(get(G.strip3_4958, NM(2108), SITE(51045)), NM(838), SITE(51046)))));
if ((!(off3_38010 == G.aside4_4972) || !(foot7_38011 == G.afoot_4973))) {
{
(void)(G.aside4_4972 = off3_38010);
(void)(G.afoot_4973 = foot7_38011);
(void)f5373();
}
}
}
{
Value a2_38012 = (equal(get(G.S36_4966, NM(988), SITE(51048)), TX(2607)) ? ({ const Value t79064 = get(G.station4_4950, NM(313), SITE(51047)); !t79064.none() ? t79064 : Value(1.0); }) : Value(1.0)); bool q2_38013 = ({ bool t79065 = G.airless_4974; !(t79065 == (equal(get(G.S36_4966, NM(988), SITE(51049)), TX(2607)) && !!truthy(get(G.station4_4950, NM(885), SITE(51050))))); });
if ((q2_38013 || (!equal(a2_38012, G.thin_4975) && ((std::fabs((num(a2_38012) - num(G.thin_4975))) > 0.07) || equal(a2_38012, Value(1.0)))))) {
{
if (q2_38013) {
(void)(G.airless_4974 = !G.airless_4974);
}
(void)(G.thin_4975 = ({ const Value t79066 = a2_38012; truthy(t79066) ? t79066 : Value(1.0); }));
(void)f5373();
}
}
}
if (((equal(get(G.S36_4966, NM(988), SITE(51051)), TX(15)) && equal(get(t_37997, NM(1681), SITE(51052)), Value(2.0))) && less(({ const Value t79071 = ({ Value t79068; t79068 = ({ const Value t79070 = ({ const Value t79069 = get(G.strip3_4958, NM(2108), SITE(51053)); if (t79069.none()) goto L79067; get(t79069, NM(2268), SITE(51054)); }); if (t79070.none()) goto L79067; get(t79070, NM(1058), SITE(51055)); }); L79067: t79068; }); truthy(t79071) ? t79071 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t79072 = G.stand6_4949; ({ const Value t79073[] = {TX(4598)}; invoke(t79072, NM(171), SITE(51056), t79073, uint32_t(1)); }); });
}
(void)({ const Value t79074 = G.pa_4948; ({ const Value t79075[] = {({ const Value t79076 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t79076) ? t79076 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }), G.welcome_4984}; invoke(t79074, NM(2269), SITE(51057), t79075, uint32_t(2)); }); });
(void)({ const Value t79077 = G.stand6_4949; ({ const Value t79078[] = {made(SHAPE(963), {(truthy(({ const Value t79080 = ({ const Value t79079 = call(G.away2_5128, undefined, nullptr, uint32_t(0)); truthy(t79079) ? t79079 : Value(!truthy(get(G.S36_4966, NM(2198), SITE(51058)))); }); truthy(t79080) ? t79080 : Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0)))); })) ? TX(2278) : TX(15))})}; invoke(t79077, NM(2108), SITE(51059), t79078, uint32_t(1)); }); });
(void)({ const Value t79081 = G.stand6_4949; ({ const Value t79082[] = {t_37997, Value(dt_37998), (truthy(({ const Value t79084 = get(G.S36_4966, NM(2204), SITE(51062)); !truthy(t79084) ? t79084 : Value(equal(get(t_37997, NM(1681), SITE(51063)), Value(2.0))); })) ? Value(({ Value t79083 = get(t_37997, NM(1680), SITE(51060)); (num(t79083) - num(get(f5383(t_37997), NM(1680), SITE(51061)))); })) : null)}; invoke(t79081, NM(2270), SITE(51064), t79082, uint32_t(3)); }); });
return undefined;
}
// contains 10
Value w5441(const Call& c) { (void)c;      
return Value(false);
}
// step 702
Value w5547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38279 = c[0]; Value dt_38280 = c[1]; Value t79990 = c[2]; if (t79990.undef()) t79990 = Value(object()); Value o_38281 = t79990; 
if ((less(dt_38280, Value(0.004), 1) && less(dt_38280, Value(0.2), 0))) {
(void)({ const Value t79995 = ({ Value t79994 = ({ const Value t79991 = get(self, NM(925), SITE(51882)); truthy(t79991) ? t79991 : Value((1.0 / 60.0)); }); add(t79994, Value((({ Value t79993 = dt_38280; (num(t79993) - num(({ const Value t79992 = get(self, NM(925), SITE(51883)); truthy(t79992) ? t79992 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(925), t79995, SITE(51884)); t79995; });
}
(void)({ const Value t79996 = t_38279; set(self, NM(93), t79996, SITE(51885)); t79996; });
(void)(dt_38280 = ({ const Value t79997[] = {dt_38280, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t79997, uint32_t(3)); }));
Value vel_38282 = ({ const Value t79999 = get(t_38279, NM(1373), SITE(51886)); !t79999.none() ? t79999 : Value((num(({ const Value t79998 = get(t_38279, NM(1739), SITE(51887)); truthy(t79998) ? t79998 : Value(0.0); })) / 3.6)); }); Value want_38283 = ({ const Value t80001 = ({ Value t80000 = G.HOW_76; element(t80000, get(G.set_72, NM(2363), SITE(51888))); }); !t80001.none() ? t80001 : Value(1.0); }); double q2_38284 = (equal(get(self, NM(2241), SITE(51891)), null) ? 0.0 : ({ Value t80002 = get(t_38279, NM(93), SITE(51889)); (num(t80002) - num(get(self, NM(2241), SITE(51890)))); })); bool fresh4_38285 = (((equal(get(self, NM(2241), SITE(51892)), null) || (q2_38284 < 0.0)) || (q2_38284 > 2.5)) || (std::fabs((num(vel_38282) - num(get(self, NM(1084), SITE(51893))))) > ((60.0 * Jmax(q2_38284, 0.02)) + 4.0)));
(void)({ const Value t80003 = get(t_38279, NM(93), SITE(51894)); set(self, NM(2241), t80003, SITE(51895)); t80003; });
if ((equal(get(self, NM(107), SITE(51896)), null) || fresh4_38285)) {
(void)({ const Value t80004 = want_38283; set(self, NM(107), t80004, SITE(51897)); t80004; });
} else {
{
(void)({ const Value t80005 = self; const Value t80007 = get(t80005, NM(107), SITE(51898)); const Value t80008 = add(t80007, Value(({ double t80009 = (num(want_38283) - num(get(self, NM(107), SITE(51899)))); (t80009 * (1.0 - std::exp(((-num(dt_38280)) * 3.0)))); }))); set(t80005, NM(107), t80008, SITE(51900)); t80008; });
if ((std::fabs((num(get(self, NM(107), SITE(51901))) - num(want_38283))) < 0.004)) {
(void)({ const Value t80010 = want_38283; set(self, NM(107), t80010, SITE(51902)); t80010; });
}
}
}
Value k_38286 = get(self, NM(107), SITE(51903));
if (!truthy(k_38286)) {
{
(void)({ const Value t80011 = vel_38282; set(self, NM(1084), t80011, SITE(51904)); t80011; });
Value l_38316 = get(self, NM(2241), SITE(51905));
(void)({ const Value t80012 = self; invoke(t80012, NM(2359), SITE(51906), nullptr, uint32_t(0)); });
(void)({ const Value t80013 = l_38316; set(self, NM(2241), t80013, SITE(51907)); t80013; });
(void)({ const Value t80014 = vel_38282; set(self, NM(141), t80014, SITE(51908)); t80014; });
return self;
}
}
(void)({ const bool t80015 = true; set(self, NM(171), Value(t80015), SITE(51909)); t80015; });
Value a2_38287 = (fresh4_38285 ? Value(0.0) : ((q2_38284 > 0.0001) ? ({ const Value t80016[] = {Value(({ double t80017 = ((num(vel_38282) - num(get(self, NM(1084), SITE(51910)))) / q2_38284); (t80017 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t80016, uint32_t(3)); }) : ({ const Value t80018 = get(self, NM(100), SITE(51911)); truthy(t80018) ? t80018 : Value(0.0); }))); double v_38288 = std::fabs(num(vel_38282)); double dir_38289 = (less(vel_38282, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t80019 = vel_38282; set(self, NM(1084), t80019, SITE(51912)); t80019; });
(void)({ const Value t80020 = a2_38287; set(self, NM(100), t80020, SITE(51913)); t80020; });
(void)({ const Value t80021 = vel_38282; set(self, NM(141), t80021, SITE(51914)); t80021; });
const Value t80022 = self; needObject(t80022); Value P14_38290 = get(t80022, NM(601), SITE(51915)); Value B8_38291 = get(t80022, NM(766), SITE(51916)); Value L2_38292 = get(t80022, NM(190), SITE(51917)); Value N8_38293 = get(t80022, NM(296), SITE(51918)); Value S37_38294 = get(t80022, NM(616), SITE(51919));
double wheel5_38295 = (num(({ const Value t80023 = get(t_38279, NM(2364), SITE(51920)); truthy(t80023) ? t80023 : Value(0.0); })) / 3.6); Value turn4_38296 = ({ const Value t80024[] = {Value((((wheel5_38295 - v_38288) - 0.8) / (3.0 + (v_38288 * 0.25))))}; call(G.clamp_25, undefined, t80024, uint32_t(1)); });
(void)({ const Value t80025 = self; const Value t80027 = get(t80025, NM(505), SITE(51921)); const Value t80028 = add(t80027, Value(({ double t80029 = (num(turn4_38296) - num(get(self, NM(505), SITE(51922)))); (t80029 * (1.0 - std::exp(((-num(dt_38280)) * 7.0)))); }))); set(t80025, NM(505), t80028, SITE(51923)); t80028; });
bool wrecked2_38297 = (equal(get(t_38279, NM(1681), SITE(51924)), Value(5.0)) && less(get(t_38279, NM(1680), SITE(51925)), Value(0.0), 1));
double nos_38298 = (less(({ const Value t80030 = get(t_38279, NM(1918), SITE(51926)); truthy(t80030) ? t80030 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_38299 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_38287))))); double way2_38300 = (wrecked2_38297 ? 0.0 : ({ Value t80032 = ({ const Value t80031[] = {a2_38287}; call(G.place_81, undefined, t80031, uint32_t(1)); }); (num(t80032) * (1.0 - (0.6 * num(get(self, NM(505), SITE(51927)))))); }));
if (fresh4_38285) {
{
(void)({ const double t80038 = ({ const double t80037 = ({ const double t80036 = ({ const double t80035 = ({ const double t80034 = ({ const double t80033 = 0.0; set(S37_38294, NM(141), Value(t80033), SITE(51928)); t80033; }); set(N8_38293, NM(141), Value(t80034), SITE(51929)); t80034; }); set(L2_38292, NM(141), Value(t80035), SITE(51930)); t80035; }); set(B8_38291, NM(141), Value(t80036), SITE(51931)); t80036; }); set(P14_38290, NM(141), Value(t80037), SITE(51932)); t80037; }); set(P14_38290, NM(0), Value(t80038), SITE(51933)); t80038; });
(void)({ const double t80040 = ({ const double t80039 = nos_38298; set(S37_38294, NM(0), Value(t80039), SITE(51934)); t80039; }); set(N8_38293, NM(0), Value(t80040), SITE(51935)); t80040; });
(void)({ const Value t80041 = turn4_38296; set(self, NM(505), t80041, SITE(51936)); t80041; });
(void)({ const double t80042 = 9.0; set(self, NM(1143), Value(t80042), SITE(51937)); t80042; });
(void)({ const Value t80043 = get(o_38281, NM(257), SITE(51938)); set(self, NM(257), t80043, SITE(51939)); t80043; });
(void)({ const double t80044 = 0.0; set(get(self, NM(156), SITE(51940)), NM(7), Value(t80044), SITE(51941)); t80044; });
}
}
(void)({ const Value t80045[] = {P14_38290, Value(way2_38300), Value(w_38299), dt_38280}; call(G.spring_80, undefined, t80045, uint32_t(4)); });
(void)({ const Value t80046[] = {N8_38293, Value(nos_38298), Value(7.0), dt_38280}; call(G.spring_80, undefined, t80046, uint32_t(4)); });
(void)({ const Value t80047[] = {S37_38294, Value(nos_38298), Value(1.3), dt_38280}; call(G.spring_80, undefined, t80047, uint32_t(4)); });
(void)({ const Value t80050 = ({ const Value t80048[] = {Value(({ Value t80049 = get(N8_38293, NM(0), SITE(51942)); (num(t80049) - num(get(S37_38294, NM(0), SITE(51943)))); }))}; call(G.clamp_25, undefined, t80048, uint32_t(1)); }); set(self, NM(5), t80050, SITE(51944)); t80050; });
Value fast_38301 = ({ const Value t80051[] = {Value(v_38288), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t80051, uint32_t(3)); }); double ahead2_38302 = (equal(get(o_38281, NM(894), SITE(51945)), Value(false)) ? 0.0 : 1.0); double to_38303 = ({ double t80053 = (3.6 * num(fast_38301)); (t80053 - (1.6 * (1.0 - num(({ const Value t80052[] = {Value(v_38288), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t80052, uint32_t(3)); }))))); }); double lead_38304 = ((((-0.06) * num(fast_38301)) * dir_38289) * ahead2_38302);
if (fresh4_38285) {
{
(void)({ const double t80054 = to_38303; set(B8_38291, NM(0), Value(t80054), SITE(51946)); t80054; });
(void)({ const double t80055 = lead_38304; set(L2_38292, NM(0), Value(t80055), SITE(51947)); t80055; });
}
}
(void)({ const Value t80056[] = {B8_38291, Value(to_38303), Value(1.6), dt_38280}; call(G.spring_80, undefined, t80056, uint32_t(4)); });
(void)({ const Value t80057[] = {L2_38292, Value(lead_38304), Value(1.1), dt_38280}; call(G.spring_80, undefined, t80057, uint32_t(4)); });
(void)({ const double t80059 = (num(({ Value t80058 = get(B8_38291, NM(0), SITE(51948)); add(t80058, Value((2.2 * num(get(N8_38293, NM(0), SITE(51949)))))); })) * num(k_38286)); set(self, NM(508), Value(t80059), SITE(51950)); t80059; });
(void)({ const double t80060 = (30.0 / num(add(Value(30.0), get(self, NM(508), SITE(51951))))); set(self, NM(305), Value(t80060), SITE(51952)); t80060; });
Value at11_38305 = ({ const Value t80061 = get(o_38281, NM(6), SITE(51953)); !t80061.none() ? t80061 : Value(0.34); }); double low9_38306 = ({ double t80063 = G.LOW_77; Jmax(t80063, Jmin(num(at11_38305), num(add(({ const Value t80062 = get(o_38281, NM(525), SITE(51954)); truthy(t80062) ? t80062 : Value(0.0); }), Value(0.02))))); }); double high4_38307 = Jmax(num(at11_38305), ({ double t80065 = G.HIGH_78; Jmin(t80065, (1.0 - num(({ const Value t80064 = get(o_38281, NM(330), SITE(51955)); truthy(t80064) ? t80064 : Value(0.0); })))); }));
Value x_38308 = add(at11_38305, Value((num(({ Value t80067 = ({ Value t80066 = get(P14_38290, NM(0), SITE(51956)); add(t80066, get(L2_38292, NM(0), SITE(51957))); }); add(t80067, Value((0.035 * num(get(self, NM(5), SITE(51958)))))); })) * num(k_38286))));
double soft9_38309 = 0.05;
if (less(x_38308, Value((low9_38306 + soft9_38309)), 0)) {
(void)(x_38308 = Value((low9_38306 + (soft9_38309 * std::exp((((num(x_38308) - low9_38306) - soft9_38309) / soft9_38309))))));
}
if (less(x_38308, Value((high4_38307 - soft9_38309)), 1)) {
(void)(x_38308 = Value((high4_38307 - (soft9_38309 * std::exp((((high4_38307 - soft9_38309) - num(x_38308)) / soft9_38309))))));
}
double near11_38310 = ((less(at11_38305, Value((low9_38306 + soft9_38309)), 0) || less(at11_38305, Value((high4_38307 - soft9_38309)), 1)) ? 0.0 : (num(x_38308) - num(at11_38305)));
(void)({ const Value t80072 = (fresh4_38285 ? Value(near11_38310) : ({ Value t80071 = get(self, NM(571), SITE(51959)); add(t80071, ({ const Value t80068[] = {Value((near11_38310 - num(get(self, NM(571), SITE(51960))))), Value(({ double t80069 = (-G.MOST2_79); (t80069 * num(dt_38280)); })), Value(({ double t80070 = G.MOST2_79; (t80070 * num(dt_38280)); }))}; call(G.clamp_25, undefined, t80068, uint32_t(3)); })); })); set(self, NM(571), t80072, SITE(51961)); t80072; });
(void)({ const Value t80073 = self; const Value t80075 = get(t80073, NM(2361), SITE(51962)); const Value t80076 = add(t80075, Value(({ Value t80077 = dt_38280; (num(t80077) * (8.0 + (5.0 * num(fast_38301)))); }))); set(t80073, NM(2361), t80076, SITE(51963)); t80076; });
Value rough_38311 = ({ const Value t80078 = get(o_38281, NM(19), SITE(51964)); !t80078.none() ? t80078 : Value(0.2); }); Value sh2_38312 = (truthy(({ const Value t80079[] = {TX(1092)}; call(G.lively_74, undefined, t80079, uint32_t(1)); })) ? k_38286 : Value(0.0)); double amp_38313 = ({ double t80091 = ({ double t80086 = ({ double t80082 = ({ double t80081 = (1.5 * num(sh2_38312)); (t80081 * num(({ const Value t80080[] = {Value(v_38288), Value((46.0 - (14.0 * num(rough_38311)))), Value(86.0)}; call(G.ease_28, undefined, t80080, uint32_t(3)); }))); }); (t80082 * (0.55 + (0.75 * num(rough_38311)))); }); (t80086 + ({ double t80085 = ({ double t80083 = (0.5 * num(sh2_38312)); (t80083 * num(get(N8_38293, NM(0), SITE(51965)))); }); (t80085 * num(({ const Value t80084[] = {Value(v_38288), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t80084, uint32_t(3)); }))); })); }); (t80091 + ({ double t80090 = ({ double t80088 = (1.7 * num(sh2_38312)); (t80088 * num(({ const Value t80087 = get(o_38281, NM(336), SITE(51966)); truthy(t80087) ? t80087 : Value(0.0); }))); }); (t80090 * num(({ const Value t80089[] = {Value(v_38288), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t80089, uint32_t(3)); }))); })); });
if (({ Value t80092 = get(o_38281, NM(257), SITE(51967)); !equal(t80092, get(self, NM(257), SITE(51968))); })) {
{
(void)({ const Value t80093 = get(o_38281, NM(257), SITE(51969)); set(self, NM(257), t80093, SITE(51970)); t80093; });
if ((v_38288 > 12.0)) {
(void)({ const Value t80094 = self; ({ const Value t80095[] = {Value(1.1)}; invoke(t80094, NM(823), SITE(51971), t80095, uint32_t(1)); }); });
}
}
}
(void)({ const Value t80096 = self; const Value t80098 = get(t80096, NM(1143), SITE(51972)); const Value t80099 = add(t80098, dt_38280); set(t80096, NM(1143), t80099, SITE(51973)); t80099; });
double kn_38314 = (truthy(({ const Value t80103 = sh2_38312; !truthy(t80103) ? t80103 : Value(less(get(self, NM(1143), SITE(51977)), Value(0.3), 0)); })) ? ({ double t80102 = ({ double t80101 = (num(get(self, NM(2360), SITE(51974))) * num(sh2_38312)); (t80101 * std::sin(({ double t80100 = (G.TAU_63 * 7.0); (t80100 * num(get(self, NM(1143), SITE(51975)))); }))); }); (t80102 * std::exp(((-num(get(self, NM(1143), SITE(51976)))) / 0.055))); }) : 0.0);
(void)({ const Value t80106 = ({ const Value t80104[] = {Value((((amp_38313 * num(({ const Value t80105[] = {Value(3.0), Value(1.0), get(self, NM(2361), SITE(51978))}; call(G.noise_30, undefined, t80105, uint32_t(3)); }))) * 1.25) + kn_38314)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t80104, uint32_t(3)); }); set(self, NM(194), t80106, SITE(51979)); t80106; });
(void)({ const double t80108 = (((amp_38313 * 0.5) * num(({ const Value t80107[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2361), SITE(51980))) * 0.9))}; call(G.noise_30, undefined, t80107, uint32_t(3)); }))) - (kn_38314 * 0.4)); set(self, NM(193), Value(t80108), SITE(51981)); t80108; });
double bl_38315 = (truthy(({ const Value t80109[] = {TX(4640)}; call(G.lively_74, undefined, t80109, uint32_t(1)); })) ? Jmin(1.3, num(k_38286)) : 0.0);
(void)({ const double t80114 = (bl_38315 * ({ Value t80113 = ({ const Value t80110[] = {Value(v_38288), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t80110, uint32_t(3)); }); Jmax(num(t80113), ({ double t80112 = (0.85 * num(get(N8_38293, NM(0), SITE(51982)))); (t80112 * num(({ const Value t80111[] = {Value(v_38288), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t80111, uint32_t(3)); }))); })); })); set(self, NM(160), Value(t80114), SITE(51983)); t80114; });
(void)({ const double t80116 = (truthy(bl_38315) ? ({ double t80115 = (0.07 * num(k_38286)); (t80115 * (1.0 + (0.7 * num(get(N8_38293, NM(0), SITE(51984)))))); }) : 0.0); set(self, NM(1427), Value(t80116), SITE(51985)); t80116; });
(void)({ const Value t80119 = ({ const Value t80117 = self; ({ const Value t80118[] = {Value(Jmax(v_38288, wheel5_38295)), get(o_38281, NM(97), SITE(51986))}; invoke(t80117, NM(1428), SITE(51987), t80118, uint32_t(2)); }); }); set(self, NM(1096), t80119, SITE(51988)); t80119; });
(void)({ const Value t80122 = ({ const Value t80120 = self; ({ const Value t80121[] = {Value(v_38288), get(o_38281, NM(97), SITE(51989))}; invoke(t80120, NM(1428), SITE(51990), t80121, uint32_t(2)); }); }); set(self, NM(433), t80122, SITE(51991)); t80122; });
{ Value i_38317 = lengthOf(get(self, NM(156), SITE(51992)), SITE(51993));
for (; truthy(({ const double t80124 = num(i_38317); i_38317 = Value((t80124 - 1.0)); t80124; })); ) {
{
Value l_38318 = ({ Value t80125 = get(self, NM(156), SITE(51994)); element(t80125, i_38317); });
(void)({ const Value t80126 = l_38318; const Value t80128 = get(t80126, NM(93), SITE(51995)); const Value t80129 = add(t80128, dt_38280); set(t80126, NM(93), t80129, SITE(51996)); t80129; });
(void)({ const Value t80130 = l_38318; const Value t80132 = get(t80130, NM(2365), SITE(51997)); const double t80133 = (num(t80132) * std::exp(((-num(dt_38280)) * 1.5))); set(t80130, NM(2365), Value(t80133), SITE(51998)); t80133; });
(void)({ const Value t80134 = l_38318; const Value t80136 = get(t80134, NM(1730), SITE(51999)); const Value t80137 = add(t80136, Value(({ double t80138 = ((-1.6) - num(get(l_38318, NM(1730), SITE(52000)))); (t80138 * (1.0 - std::exp(((-num(dt_38280)) * 1.8)))); }))); set(t80134, NM(1730), t80137, SITE(52001)); t80137; });
(void)({ const Value t80139 = l_38318; const Value t80141 = get(t80139, NM(76), SITE(52002)); const Value t80142 = add(t80141, Value(({ Value t80143 = get(l_38318, NM(2365), SITE(52003)); (num(t80143) * num(dt_38280)); }))); set(t80139, NM(76), t80142, SITE(52004)); t80142; });
(void)({ const Value t80144 = l_38318; const Value t80146 = get(t80144, NM(176), SITE(52005)); const Value t80147 = add(t80146, Value(({ double t80151 = ({ Value t80148 = get(l_38318, NM(1730), SITE(52006)); (num(t80148) * num(dt_38280)); }); (t80151 + ({ double t80150 = (std::sin(num(({ double t80149 = (num(get(l_38318, NM(93), SITE(52007))) * 9.0); add(Value(t80149), get(l_38318, NM(100), SITE(52008))); }))) * 0.6); (t80150 * num(dt_38280)); })); }))); set(t80144, NM(176), t80147, SITE(52009)); t80147; });
(void)({ const Value t80152 = l_38318; const Value t80154 = get(t80152, NM(100), SITE(52010)); const Value t80155 = add(t80154, Value(({ Value t80156 = get(l_38318, NM(32), SITE(52011)); (num(t80156) * num(dt_38280)); }))); set(t80152, NM(100), t80155, SITE(52012)); t80155; });
if ((({ Value t80157 = get(l_38318, NM(93), SITE(52013)); less(t80157, get(l_38318, NM(82), SITE(52014)), 1); }) || (less(get(l_38318, NM(176), SITE(52015)), Value(0.02), 0) && less(get(l_38318, NM(93), SITE(52016)), Value(0.3), 1)))) {
(void)({ const Value t80158 = get(self, NM(156), SITE(52017)); ({ const Value t80159[] = {i_38317, Value(1.0)}; invoke(t80158, NM(284), SITE(52018), t80159, uint32_t(2)); }); });
}
}
} }
return self;
}
// flank 1674
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value w_38835 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53014))) ? Value(0.0) : (truthy(get(G.upright_138, NM(2223), SITE(53013))) ? ({ const Value t81223[] = {Value((num(w_38835) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t81223, uint32_t(3)); }) : (truthy(({ const Value t81225 = get(G.low_139, NM(2223), SITE(53012)); !truthy(t81225) ? t81225 : call(G.there_141, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t81224[] = {Value((num(w_38835) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t81224, uint32_t(3)); }) : Value(0.0))));
}
// function 2885
Value w5760(const Call& c) { (void)c;   const Value p_39564 = c.fn->held_()[0];  const Value t83026 = listOf(c[0]); Value c2_39575 = element(t83026, 0.0); Value on13_39576 = element(t83026, 1.0); Value i_39577 = c[1]; 
return ({ const Value t83027 = p_39564; ({ const Value t83028[] = {Value(((-64.0) + (num(i_39577) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_39576) ? c2_39575 : TX(5094))}; invoke(t83027, NM(204), SITE(54217), t83028, uint32_t(6)); }); });
}
// chrome 4921
Value w5902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40599 = c[0]; Value py2_40600 = c[1]; Value r_40601 = c[2]; 
Value g_40602 = ({ const Value t85233 = get(self, NM(0), SITE(55516)); ({ const Value t85234[] = {Value((num(px3_40599) - (num(r_40601) * 0.6))), Value((num(py2_40600) - num(r_40601))), add(px3_40599, Value((num(r_40601) * 0.6))), add(py2_40600, r_40601)}; invoke(t85233, NM(225), SITE(55517), t85234, uint32_t(4)); }); });
(void)({ const Value t85235 = listed({listed({Value(0.0), TX(2541)}), listed({Value(0.2), TX(5385)}), listed({Value(0.42), TX(5386)}), listed({Value(0.55), TX(5264)}), listed({Value(0.74), TX(5387)}), listed({Value(1.0), TX(5255)})}); ({ const Value t85236[] = {Value(function(w5903, "", 1, {g_40602}, 2))}; invoke(t85235, NM(12), SITE(55518), t85236, uint32_t(1)); }); });
return g_40602;
}
// max 5361
Value w5950(const Call& c) { (void)c;     Value r_40852 = c[0]; Value lim9_40853 = c[1]; 
return Value((std::ceil(((num(r_40852) * Jmax(1.05, (num(lim9_40853) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5675
Value w5968(const Call& c) { Globals& G = *now_; (void)c;     Value p_40976 = c[0]; Value S37_40977 = c[1]; 
Value T4_40978 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t86369 = p_40976; ({ const Value t86370[] = {T4_40978, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5585), TX(5586), Value(1.2)}; invoke(t86369, NM(242), SITE(56231), t86370, uint32_t(5)); }); });
(void)({ const Value t86371 = p_40976; ({ const Value t86372[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t86373 = p_40976; ({ const Value t86374[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5587), TX(3781), TX(5588), TX(5589), TX(5183)}; invoke(t86373, NM(1031), SITE(56232), t86374, uint32_t(9)); }); })}; invoke(t86371, NM(242), SITE(56233), t86372, uint32_t(3)); }); });
(void)({ const Value t86375 = p_40976; ({ const Value t86376[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t86377 = p_40976; ({ const Value t86378[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t86377, NM(1016), SITE(56234), t86378, uint32_t(3)); }); })}; invoke(t86375, NM(207), SITE(56235), t86376, uint32_t(4)); }); });
(void)({ const Value t86379 = p_40976; ({ const Value t86380[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(2477)}; invoke(t86379, NM(207), SITE(56236), t86380, uint32_t(4)); }); });
(void)({ const Value t86381 = p_40976; ({ const Value t86382[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4854), TX(4777)}; invoke(t86381, NM(650), SITE(56237), t86382, uint32_t(5)); }); });
(void)({ const Value t86383 = p_40976; ({ const Value t86384[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5590), ({ const Value t86385 = p_40976; ({ const Value t86386[] = {S37_40977, Value(0.0)}; invoke(t86385, NM(1353), SITE(56238), t86386, uint32_t(2)); }); }), ({ const Value t86387 = p_40976; ({ const Value t86388[] = {S37_40977, get(S37_40977, NM(1067), SITE(56239))}; invoke(t86387, NM(1353), SITE(56240), t86388, uint32_t(2)); }); })}; invoke(t86383, NM(306), SITE(56241), t86384, uint32_t(7)); }); });
(void)({ const Value t86389 = p_40976; ({ const Value t86390[] = {S37_40977, get(S37_40977, NM(1067), SITE(56242)), get(S37_40977, NM(252), SITE(56243)), Value(66.0), Value(6.5), TX(5591)}; invoke(t86389, NM(869), SITE(56244), t86390, uint32_t(6)); }); });
(void)({ const Value t86391 = p_40976; ({ const Value t86392[] = {S37_40977, Value(69.4), made(SHAPE(1074), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5592), TX(5592), TX(5593)})})}; invoke(t86391, NM(2431), SITE(56245), t86392, uint32_t(3)); }); });
(void)({ const Value t86393 = p_40976; ({ const Value t86394[] = {S37_40977, Value(51.0), Value(12.5), TX(5590), made(SHAPE(1021), {G.DECO_185, TX(5594)})}; invoke(t86393, NM(2432), SITE(56246), t86394, uint32_t(5)); }); });
Value x_40979 = get(p_40976, NM(0), SITE(56247));
(void)({ const Value t86395 = TX(5590); set(x_40979, NM(49), t86395, SITE(56248)); t86395; });
(void)({ const Value t86396 = x_40979; invoke(t86396, NM(132), SITE(56249), nullptr, uint32_t(0)); });
(void)({ const Value t86397 = x_40979; ({ const Value t86398[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_165), Value(0.0)}; invoke(t86397, NM(146), SITE(56250), t86398, uint32_t(5)); }); });
(void)({ const Value t86399 = x_40979; ({ const Value t86400[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_165), Value(true)}; invoke(t86399, NM(146), SITE(56251), t86400, uint32_t(6)); }); });
(void)({ const Value t86401 = x_40979; invoke(t86401, NM(134), SITE(56252), nullptr, uint32_t(0)); });
(void)({ const Value t86402 = p_40976; ({ const Value t86403[] = {add(TX(5041), get(S37_40977, NM(2433), SITE(56253))), Value(0.0), Value((-5.0)), Value(7.5), TX(5590), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86402, NM(565), SITE(56254), t86403, uint32_t(6)); }); });
(void)({ const Value t86404 = p_40976; ({ const Value t86405[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86404, NM(204), SITE(56255), t86405, uint32_t(8)); }); });
(void)({ const Value t86406 = p_40976; ({ const Value t86407[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86406, NM(204), SITE(56256), t86407, uint32_t(8)); }); });
(void)({ const Value t86408 = p_40976; ({ const Value t86409[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t86410 = p_40976; ({ const Value t86411[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t86410, NM(1016), SITE(56257), t86411, uint32_t(3)); }); })}; invoke(t86408, NM(207), SITE(56258), t86409, uint32_t(4)); }); });
(void)({ const Value t86412 = p_40976; ({ const Value t86413[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t86414 = p_40976; ({ const Value t86415[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t86414, NM(2443), SITE(56259), t86415, uint32_t(3)); }); })}; invoke(t86412, NM(207), SITE(56260), t86413, uint32_t(4)); }); });
(void)({ const Value t86416 = p_40976; ({ const Value t86417[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1514)}; invoke(t86416, NM(204), SITE(56261), t86417, uint32_t(6)); }); });
return undefined;
}
// max 5912
Value w5986(const Call& c) { (void)c;     Value r_41074 = c[0]; 
return Value((less(r_41074, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// D9 6245
Value f6010(double r_41224, Value c2_41225, Value e_41226, Value x_41220) { Globals& G = *now_; 
(void)({ const Value t87245 = x_41220; invoke(t87245, NM(132), SITE(56774), nullptr, uint32_t(0)); });
(void)({ const Value t87246 = x_41220; ({ const Value t87247[] = {Value(0.0), Value(22.0), Value(r_41224), Value((G.PI_165 * 1.02)), Value((G.PI_165 * 1.98))}; invoke(t87246, NM(146), SITE(56775), t87247, uint32_t(5)); }); });
(void)({ const Value t87248 = x_41220; ({ const Value t87249[] = {Value(r_41224), Value(74.0), Value((r_41224 - 20.0)), Value(74.0), Value(12.0)}; invoke(t87248, NM(2449), SITE(56776), t87249, uint32_t(5)); }); });
(void)({ const Value t87250 = x_41220; ({ const Value t87251[] = {Value(((-r_41224) + 20.0)), Value(74.0)}; invoke(t87250, NM(138), SITE(56777), t87251, uint32_t(2)); }); });
(void)({ const Value t87252 = x_41220; ({ const Value t87253[] = {Value((-r_41224)), Value(74.0), Value((-r_41224)), Value(30.0), Value(12.0)}; invoke(t87252, NM(2449), SITE(56778), t87253, uint32_t(5)); }); });
(void)({ const Value t87254 = x_41220; invoke(t87254, NM(137), SITE(56779), nullptr, uint32_t(0)); });
(void)({ const Value t87255 = c2_41225; set(x_41220, NM(49), t87255, SITE(56780)); t87255; });
(void)({ const Value t87256 = x_41220; invoke(t87256, NM(134), SITE(56781), nullptr, uint32_t(0)); });
if (truthy(e_41226)) {
{
(void)({ const Value t87257 = e_41226; set(x_41220, NM(131), t87257, SITE(56782)); t87257; });
(void)({ const double t87258 = 1.4; set(x_41220, NM(135), Value(t87258), SITE(56783)); t87258; });
(void)({ const Value t87259 = x_41220; invoke(t87259, NM(136), SITE(56784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 6525
Value w6044(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41349 = c.fn->held_()[0]; const Value S37_41347 = c.fn->held_()[1]; const Value p_41346 = c.fn->held_()[2];  Value i_41351 = c[0]; Value f4_41352 = c[1]; 
if (truthy(({ const Value t87626 = v_41349; ({ const Value t87627[] = {Value((num(f4_41352) * num(get(S37_41347, NM(252), SITE(57026)))))}; invoke(t87626, NM(180), SITE(57027), t87627, uint32_t(1)); }); }))) {
(void)({ const Value t87628 = self; ({ const Value t87629[] = {p_41346, f4_41352, (({ double t87630 = (num(f4_41352) * num(get(S37_41347, NM(252), SITE(57028)))); less(Value(t87630), get(S37_41347, NM(1067), SITE(57029)), 3); }) ? TX(5803) : TX(5811))}; invoke(t87628, NM(1564), SITE(57030), t87629, uint32_t(3)); }); });
}
return undefined;
}
// pos 6569
Value w6051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41377 = c[0]; Value r_41378 = c[1]; 
Value f3_41379 = ({ const Value t87684[] = {Value((num(r_41378) / num(get(S37_41377, NM(252), SITE(57064)))))}; call(G.clamp3_167, undefined, t87684, uint32_t(1)); }); const Value t87687 = listOf(({ const Value t87685 = self; ({ const Value t87686[] = {Value((-1.0)), f3_41379}; invoke(t87685, NM(601), SITE(57065), t87686, uint32_t(2)); }); })); Value x_41380 = element(t87687, 0.0); Value y_41381 = element(t87687, 1.0);
return listed({add(add(x_41380, Value((num(({ const Value t87688[] = {Value(20.0), Value(9.0), f3_41379}; call(G.mix2_169, undefined, t87688, uint32_t(3)); })) / 2.0))), Value(3.0)), y_41381, Value(1.0), Value(0.0)});
}
// gateAt 7572
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value i_41758 = c[0]; Value time_41759 = c[1]; 
double t_41760 = Jmod(num(add(time_41759, Value((74.0 * num(({ const Value t88742[] = {get(i_41758, NM(72), SITE(57923)), Value(4.0)}; call(G.hash_29, undefined, t88742, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1100), {Value(t_41760), Value(((t_41760 > 4.0) && (t_41760 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// box 7927
Value w6154(const Call& c) { (void)c;     Value L2_41834 = c[0]; 
double a2_41835 = 9.0; double b_41836 = (-9.0); double d_41837 = 9.0; double e_41838 = (-9.0);
for (Walk t88833(L2_41834); t88833.next();) { Value l_41839 = t88833.now();
for (Walk t88834(l_41839); t88834.next();) { const Value t88835 = listOf(t88834.now()); Value x_41840 = element(t88835, 0.0); Value y_41841 = element(t88835, 1.0);
{
(void)(a2_41835 = Jmin(a2_41835, num(x_41840)));
(void)(b_41836 = Jmax(b_41836, num(x_41840)));
(void)(d_41837 = Jmin(d_41837, num(y_41841)));
(void)(e_41838 = Jmax(e_41838, num(y_41841)));
}
}
}
return listed({Value(a2_41835), Value(b_41836), Value(d_41837), Value(e_41838)});
}
// roundRect 8759
Value w6182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41947 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88981 = get(G.P_274, NM(1468), SITE(58059)); ({ const Value t88982[] = {self, l_41947}; invoke(t88981, NM(1624), SITE(58060), t88982, uint32_t(2)); }); });
return undefined;
}
// function 9694
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_42360 = c.fn->held_()[0];  Value K_42361 = c[0]; Value n3_42362 = c[1]; Value z_42363 = c[2]; Value i0_42364 = c[3]; Value N8_42365 = c[4]; Value x02_42366 = c[5]; Value dx_42367 = c[6]; Value SP_42368 = c[7]; Value Y_42369 = c[8]; 
if (truthy(({ const bool t89970 = equal(z_42363, Value(150.0)); !t89970 ? Value(t89970) : ({ const Value t89969 = get(({ Value t89967 = get(K_42361, NM(344), SITE(58787)); element(t89967, get(K_42361, NM(345), SITE(58788))); }), NM(17), SITE(58789)); truthy(t89969) ? t89969 : get(({ Value t89968 = get(K_42361, NM(344), SITE(58790)); element(t89968, get(K_42361, NM(347), SITE(58791))); }), NM(17), SITE(58792)); }); }))) {
(void)f156(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
if (truthy(({ const bool t89974 = equal(z_42363, Value(95.0)); !t89974 ? Value(t89974) : ({ const Value t89973 = get(({ Value t89971 = get(K_42361, NM(344), SITE(58793)); element(t89971, get(K_42361, NM(345), SITE(58794))); }), NM(17), SITE(58795)); truthy(t89973) ? t89973 : get(({ Value t89972 = get(K_42361, NM(344), SITE(58796)); element(t89972, get(K_42361, NM(347), SITE(58797))); }), NM(17), SITE(58798)); }); }))) {
(void)f165(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
Value R3_42370 = ({ const Value t89975[] = {K_42361}; call(G.river_337, undefined, t89975, uint32_t(1)); });
if (!truthy(R3_42370)) {
return undefined;
}
if (equal(z_42363, Value(53.0))) {
{
double G14_42394 = 44.0; double m3_42395 = ({ Value t89976 = get(K_42361, NM(154), SITE(58799)); (num(t89976) / num(add(Value(54.0), get(K_42361, NM(249), SITE(58800))))); });
{ Box* i_42396 = box(Value(std::floor(((num(get(K_42361, NM(81), SITE(58801))) - 110.0) / G14_42394))));
for (bool t89977 = false;; t89977 = true) { if (t89977) { i_42396 = box(i_42396->v); (i_42396->v = Value((num(i_42396->v) + 1.0)));
 } if (!({ Value t89978 = i_42396->v; less(t89978, Value(std::ceil((num(add(get(K_42361, NM(81), SITE(58802)), Value(200.0))) / G14_42394))), 2); })) break;
{
double X_42397 = (num(add(i_42396->v, Value(0.5))) * G14_42394);
if ((({ Value t89980 = ({ const Value t89979[] = {K_42361, Value((X_42397 + 27.0))}; call(G.PX0_342, undefined, t89979, uint32_t(2)); }); less(t89980, Value((num(get(get(K_42361, NM(204), SITE(58803)), NM(0), SITE(58804))) - 20.0)), 0); }) || ({ Value t89982 = ({ const Value t89981[] = {K_42361, Value((X_42397 - 27.0))}; call(G.PX0_342, undefined, t89981, uint32_t(2)); }); less(t89982, add(get(K_42361, NM(264), SITE(58805)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t89991 = ({ const bool t89988 = (less(({ const Value t89983[] = {get(get(K_42361, NM(90), SITE(58806)), NM(72), SITE(58807)), Value(X_42397)}; call(terrace4_42360, undefined, t89983, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t89984 = get(K_42361, NM(90), SITE(58808)); ({ const Value t89985[] = {Value(X_42397), Value(function(w6258, "", 1, {}, 2))}; invoke(t89984, NM(266), SITE(58809), t89985, uint32_t(2)); }); }), Value(0.9), 0)); t89988 ? Value(t89988) : ({ const Value t89986 = get(K_42361, NM(173), SITE(58810)); ({ const Value t89987[] = {Value(function(w6259, "", 1, {Value(X_42397)}, 2))}; invoke(t89986, NM(8), SITE(58811), t89987, uint32_t(1)); }); }); }); truthy(t89991) ? t89991 : Value(!truthy(({ const Value t89989 = K_42361; ({ const Value t89990[] = {Value(X_42397), Value(45.0)}; invoke(t89989, NM(269), SITE(58812), t89990, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t89995 = made(SHAPE(956), {i_42396->v}); f169(K_42361, t89995, made(SHAPE(1105), {Value(m3_42395), Value(X_42397), Value(54.0), Value(function(w6260, "r", 1, {K_42361, Value(reinterpret_cast<uint64_t>(i_42396), 0)}, 2)), ({ const Value t89992[] = {K_42361, Value(X_42397)}; call(G.ground_343, undefined, t89992, uint32_t(2)); }), ({ const Value t89993 = K_42361; ({ const Value t89994[] = {get(K_42361, NM(195), SITE(58813)), Value(0.8)}; invoke(t89993, NM(188), SITE(58814), t89994, uint32_t(2)); }); }), Value(function(w6261, "fill", 1, {K_42361}, 2))})); });
}
} }
return undefined;
}
}
const Value t89996 = K_42361; needObject(t89996); Value c2_42371 = get(t89996, NM(99), SITE(58815)); Value L2_42372 = get(t89996, NM(190), SITE(58816)); Value world_42373 = get(t89996, NM(90), SITE(58817)); Value land_42374 = get(t89996, NM(62), SITE(58818)); Value PX_42375 = get(t89996, NM(260), SITE(58819)); Value PY_42376 = get(t89996, NM(261), SITE(58820)); Value css11_42377 = get(t89996, NM(188), SITE(58821)); Value mixc12_42378 = get(t89996, NM(189), SITE(58822)); Value tone3_42379 = get(t89996, NM(248), SITE(58823)); Value box10_42380 = get(t89996, NM(204), SITE(58824)); Value right_42381 = get(t89996, NM(264), SITE(58825)); Value f3_42382 = get(t89996, NM(154), SITE(58826)); Value dz_42383 = get(t89996, NM(249), SITE(58827)); double doy_42384 = Jmod(num(({ Value t89997 = get(world_42373, NM(320), SITE(58828)); add(t89997, Value((num(get(get(K_42361, NM(92), SITE(58829)), NM(93), SITE(58830))) / 24.0))); })), 365.0);
if (((equal(z_42363, Value(900.0)) || equal(z_42363, Value(1800.0))) || equal(z_42363, Value(480.0)))) {
{
double z2_42402 = (equal(z_42363, Value(1800.0)) ? 900.0 : (equal(z_42363, Value(900.0)) ? 480.0 : 260.0)); double W6_42403 = (equal(z_42363, Value(1800.0)) ? 300.0 : (equal(z_42363, Value(900.0)) ? 150.0 : 90.0)); double a2_42404 = (std::floor(((num(i0_42364) * num(dx_42367)) / W6_42403)) - 1.0); double b_42405 = (std::ceil(((num(add(i0_42364, N8_42365)) * num(dx_42367)) / W6_42403)) + 1.0); double dx2_42407 = ((num(get(K_42361, NM(1436), SITE(58831))) * z2_42402) / num(f3_42382)); Value vine2_42409 = ({ const Value t89998[] = {Value(doy_42384)}; call(G.VINES_341, undefined, t89998, uint32_t(1)); }); double wide3_42410 = (((equal(z_42363, Value(480.0)) && !truthy(get(({ Value t89999 = get(K_42361, NM(344), SITE(58832)); element(t89999, get(K_42361, NM(345), SITE(58833))); }), NM(2471), SITE(58834)))) && !truthy(get(({ Value t90000 = get(K_42361, NM(344), SITE(58835)); element(t90000, get(K_42361, NM(347), SITE(58836))); }), NM(2471), SITE(58837)))) ? 0.4 : 0.9);
{ Box* i_42415 = box(Value(a2_42404));
for (bool t90001 = false;; t90001 = true) { if (t90001) { i_42415 = box(i_42415->v); (i_42415->v = Value((num(i_42415->v) + 1.0)));
 } if (!less(i_42415->v, Value(b_42405), 2)) break;
{
double X_42416 = (num(i_42415->v) * W6_42403);
if ((less(f6264(0.0, world_42373, i_42415, n3_42362), Value(wide3_42410), 1) || !truthy(({ const Value t90002 = world_42373; ({ const Value t90003[] = {Value((X_42416 + (W6_42403 / 2.0))), Value(function(w6265, "", 1, {}, 2))}; invoke(t90002, NM(266), SITE(58838), t90003, uint32_t(2)); }); })))) {
continue;
}
double xb_42418 = (X_42416 + (W6_42403 * (0.82 + (0.18 * num(f6264(1.0, world_42373, i_42415, n3_42362)))))); double top3_42419 = (equal(z_42363, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6264(2.0, world_42373, i_42415, n3_42362))))); double low9_42420 = (equal(z_42363, Value(480.0)) ? 0.6 : 0.97); Value L1_42421 = ({ const Value t90004[] = {Value(X_42416), z_42363}; call(PX_42375, undefined, t90004, uint32_t(2)); }); Value R1_42422 = ({ const Value t90005[] = {Value(xb_42418), z_42363}; call(PX_42375, undefined, t90005, uint32_t(2)); }); Value l2_42423 = ({ const Value t90006[] = {Value(X_42416), Value(z2_42402)}; call(PX_42375, undefined, t90006, uint32_t(2)); }); Value r22_42424 = ({ const Value t90007[] = {Value(xb_42418), Value(z2_42402)}; call(PX_42375, undefined, t90007, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_42422), num(r22_42424))), get(box10_42380, NM(0), SITE(58839)), 0) || less(Value(Jmin(num(L1_42421), num(l2_42423))), right_42381, 1))) {
continue;
}
Value ya_42425 = f6262(X_42416, dx_42367, i0_42364, N8_42365, Y_42369); Value yb_42426 = f6262(xb_42418, dx_42367, i0_42364, N8_42365, Y_42369); Value yc_42427 = f6263(X_42416, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402); Value yd_42428 = f6263(xb_42418, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402);
if ((less(yc_42427, add(ya_42425, Value(5.0)), 0) || less(yd_42428, add(yb_42426, Value(5.0)), 0))) {
continue;
}
Value q2_42429 = ({ const Value t90008 = K_42361; ({ const Value t90009[] = {({ const Value t90010 = L2_42372; ({ const Value t90011[] = {({ const Value t90012[] = {Value(double(i32((num(f6264(3.0, world_42373, i_42415, n3_42362)) * 3.0)) | i32(0.0)))}; call(vine2_42409, undefined, t90012, uint32_t(1)); })}; invoke(t90010, NM(229), SITE(58840), t90011, uint32_t(1)); }); })}; invoke(t90008, NM(245), SITE(58841), t90009, uint32_t(1)); }); }); Value col_42430 = ({ const Value t90013[] = {z_42363, q2_42429}; call(tone3_42379, undefined, t90013, uint32_t(2)); });
(void)({ const Value t90014 = c2_42371; invoke(t90014, NM(132), SITE(58842), nullptr, uint32_t(0)); });
for (Walk t90015(listed({listed({Value(0.0), Value(top3_42419)}), listed({Value(0.5), Value((top3_42419 - 0.05))}), listed({Value(1.0), Value((top3_42419 + 0.05))}), listed({Value(1.0), Value(low9_42420)}), listed({Value(0.0), Value(low9_42420)})})); t90015.next();) { const Value t90016 = listOf(t90015.now()); Value u_42438 = element(t90016, 0.0); Value v_42439 = element(t90016, 1.0);
(void)({ const Value t90017 = c2_42371; ({ Arr* t90018 = array(1); spread(t90018, f6266(u_42438, v_42439, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90018r = invoke(t90017, NM(138), SITE(58843), t90018->a, uint32_t(t90018->n)); keep(t90018); t90018r; }); });
}
(void)({ const Value t90019 = c2_42371; invoke(t90019, NM(137), SITE(58844), nullptr, uint32_t(0)); });
(void)({ const Value t90021 = ({ const Value t90020[] = {col_42430, Value(0.95)}; call(css11_42377, undefined, t90020, uint32_t(2)); }); set(c2_42371, NM(49), t90021, SITE(58845)); t90021; });
(void)({ const Value t90022[] = {Value(function(w6267, "", 0, {c2_42371}, 2))}; call(G.plain_308, undefined, t90022, uint32_t(1)); });
double w_42432 = std::fabs((num(R1_42422) - num(L1_42421))); Value k_42433 = ({ const Value t90023[] = {Value(Jround((w_42432 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t90023, uint32_t(3)); });
(void)({ const Value t90024 = c2_42371; invoke(t90024, NM(132), SITE(58846), nullptr, uint32_t(0)); });
{ double e_42440 = 1.0;
for (; less(Value(e_42440), k_42433, 0); (e_42440 = (e_42440 + 1.0))) {
{
double u_42441 = (e_42440 / num(k_42433));
(void)({ const Value t90026 = c2_42371; ({ Arr* t90027 = array(1); spread(t90027, f6266(Value(u_42441), Value(top3_42419), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90027r = invoke(t90026, NM(139), SITE(58847), t90027->a, uint32_t(t90027->n)); keep(t90027); t90027r; }); });
(void)({ const Value t90028 = c2_42371; ({ Arr* t90029 = array(1); spread(t90029, f6266(Value((u_42441 + (0.04 * (num(f6264(4.0, world_42373, i_42415, n3_42362)) - 0.5)))), Value(low9_42420), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90029r = invoke(t90028, NM(138), SITE(58848), t90029->a, uint32_t(t90029->n)); keep(t90029); t90029r; }); });
}
} }
(void)({ const Value t90032 = ({ const Value t90030[] = {({ const Value t90031[] = {col_42430, get(L2_42372, NM(62), SITE(58849)), Value(0.55)}; call(mixc12_42378, undefined, t90031, uint32_t(3)); }), Value(0.55)}; call(css11_42377, undefined, t90030, uint32_t(2)); }); set(c2_42371, NM(131), t90032, SITE(58850)); t90032; });
(void)({ const double t90033 = 0.8; set(c2_42371, NM(135), Value(t90033), SITE(58851)); t90033; });
(void)({ const Value t90034 = c2_42371; invoke(t90034, NM(136), SITE(58852), nullptr, uint32_t(0)); });
if ((equal(z_42363, Value(900.0)) && less(f6264(5.0, world_42373, i_42415, n3_42362), Value(0.75), 0))) {
{
(void)({ const Value t90035 = c2_42371; invoke(t90035, NM(132), SITE(58853), nullptr, uint32_t(0)); });
for (Walk t90036(listed({Value(0.42), Value(0.7)})); t90036.next();) { Value v_42442 = t90036.now();
{
(void)({ const Value t90037 = c2_42371; ({ Arr* t90038 = array(1); spread(t90038, f6266(Value(0.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90038r = invoke(t90037, NM(139), SITE(58854), t90038->a, uint32_t(t90038->n)); keep(t90038); t90038r; }); });
(void)({ const Value t90039 = c2_42371; ({ Arr* t90040 = array(1); spread(t90040, f6266(Value(0.5), add(v_42442, Value((0.03 * num(f6264(6.0, world_42373, i_42415, n3_42362))))), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90040r = invoke(t90039, NM(138), SITE(58855), t90040->a, uint32_t(t90040->n)); keep(t90040); t90040r; }); });
(void)({ const Value t90041 = c2_42371; ({ Arr* t90042 = array(1); spread(t90042, f6266(Value(1.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90042r = invoke(t90041, NM(138), SITE(58856), t90042->a, uint32_t(t90042->n)); keep(t90042); t90042r; }); });
}
}
(void)({ const Value t90047 = ({ const Value t90043[] = {({ const Value t90044[] = {z_42363, ({ const Value t90045 = L2_42372; ({ const Value t90046[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t90045, NM(229), SITE(58857), t90046, uint32_t(1)); }); })}; call(tone3_42379, undefined, t90044, uint32_t(2)); }), Value(0.8)}; call(css11_42377, undefined, t90043, uint32_t(2)); }); set(c2_42371, NM(131), t90047, SITE(58858)); t90047; });
(void)({ const double t90048 = 1.0; set(c2_42371, NM(135), Value(t90048), SITE(58859)); t90048; });
(void)({ const Value t90049 = c2_42371; invoke(t90049, NM(136), SITE(58860), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_42363, Value(260.0))) {
return undefined;
}
Value top2_42385 = Value(array()); double step3_42386 = 8.0;
bool any2_42387 = false;
{ double i_42443 = std::floor((num(({ Value t90054 = get(K_42361, NM(81), SITE(58861)); add(t90054, Value((({ double t90053 = ({ double t90052 = (num(get(box10_42380, NM(0), SITE(58862))) - 20.0); (t90052 - num(({ const Value t90051[] = {get(K_42361, NM(81), SITE(58863)), Value(300.0)}; call(PX_42375, undefined, t90051, uint32_t(2)); }))); }); (t90053 * num(add(Value(300.0), dz_42383))); }) / num(f3_42382)))); })) / step3_42386)); Value x_42444 = Value((-9000000000.0));
for (; ({ Value t90055 = x_42444; less(t90055, add(right_42381, Value(20.0)), 2); }); (i_42443 = (i_42443 + 1.0))) {
{
(void)(x_42444 = ({ const Value t90056[] = {Value((i_42443 * step3_42386)), Value(300.0)}; call(PX_42375, undefined, t90056, uint32_t(2)); }));
Value zf_42445 = Value(300.0);
{ double e_42448 = 0.0;
for (; (e_42448 < 2.0); (e_42448 = (e_42448 + 1.0))) {
{
Value X2_42449 = ({ Value t90061 = get(K_42361, NM(81), SITE(58864)); add(t90061, Value((({ double t90060 = ({ Value t90059 = x_42444; (num(t90059) - num(({ const Value t90058[] = {get(K_42361, NM(81), SITE(58865)), Value(30.0)}; call(PX_42375, undefined, t90058, uint32_t(2)); }))); }); (t90060 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); });
(void)(zf_42445 = ({ const Value t90062[] = {world_42373, X2_42449}; call(G.far2_345, undefined, t90062, uint32_t(2)); }));
}
} }
Value X_42446 = ({ Value t90066 = get(K_42361, NM(81), SITE(58866)); add(t90066, Value((({ double t90065 = ({ Value t90064 = x_42444; (num(t90064) - num(({ const Value t90063[] = {get(K_42361, NM(81), SITE(58867)), Value(30.0)}; call(PX_42375, undefined, t90063, uint32_t(2)); }))); }); (t90065 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); }); Value y_42447 = ({ const Value t90067[] = {get(R3_42370, NM(395), SITE(58868)), zf_42445}; call(PY_42376, undefined, t90067, uint32_t(2)); });
if (less(zf_42445, Value(84.0), 1)) {
(void)(any2_42387 = true);
}
(void)({ const Value t90068 = top2_42385; ({ const Value t90069[] = {listed({x_42444, y_42447, X_42446})}; invoke(t90068, NM(5), SITE(58869), t90069, uint32_t(1)); }); });
}
} }
if (!any2_42387) {
return undefined;
}
Value y12_42388 = ({ const Value t90070[] = {get(R3_42370, NM(395), SITE(58870)), Value(78.0)}; call(PY_42376, undefined, t90070, uint32_t(2)); }); double y02_42389 = num(({ const Value t90071 = global(NM(39), SITE(58871)); ({ Arr* t90072 = array(1); spread(t90072, ({ const Value t90073 = top2_42385; ({ const Value t90074[] = {Value(function(w6268, "", 1, {}, 2))}; invoke(t90073, NM(41), SITE(58872), t90074, uint32_t(1)); }); })); const Value t90072r = invoke(t90071, NM(251), SITE(58873), t90072->a, uint32_t(t90072->n)); keep(t90072); t90072r; }); })); Value g_42390 = ({ const Value t90075 = c2_42371; ({ const Value t90076[] = {Value(0.0), Value(y02_42389), Value(0.0), Value(Jmax(num(y12_42388), (y02_42389 + 4.0)))}; invoke(t90075, NM(225), SITE(58874), t90076, uint32_t(4)); }); }); Value slope2_42391 = ({ const Value t90077[] = {({ const Value t90078[] = {Value(500.0)}; call(tone3_42379, undefined, t90078, uint32_t(1)); }), get(L2_42372, NM(62), SITE(58875)), Value(0.35)}; call(mixc12_42378, undefined, t90077, uint32_t(3)); }); Value sky2_42392 = ({ const Value t90079[] = {get(L2_42372, NM(38), SITE(58876)), get(L2_42372, NM(238), SITE(58877)), Value(0.55)}; call(mixc12_42378, undefined, t90079, uint32_t(3)); }); Value deep4_42393 = ({ const Value t90080[] = {sky2_42392, ({ const Value t90081 = L2_42372; ({ const Value t90082[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t90081, NM(229), SITE(58878), t90082, uint32_t(1)); }); }), Value(0.45)}; call(mixc12_42378, undefined, t90080, uint32_t(3)); });
(void)({ const Value t90083 = g_42390; ({ const Value t90084[] = {Value(0.0), ({ const Value t90085[] = {({ const Value t90086[] = {slope2_42391, deep4_42393, Value(0.25)}; call(mixc12_42378, undefined, t90086, uint32_t(3)); })}; call(css11_42377, undefined, t90085, uint32_t(1)); })}; invoke(t90083, NM(226), SITE(58879), t90084, uint32_t(2)); }); });
(void)({ const Value t90087 = g_42390; ({ const Value t90088[] = {Value(0.3), ({ const Value t90089[] = {({ const Value t90090[] = {slope2_42391, deep4_42393, Value(0.72)}; call(mixc12_42378, undefined, t90090, uint32_t(3)); })}; call(css11_42377, undefined, t90089, uint32_t(1)); })}; invoke(t90087, NM(226), SITE(58880), t90088, uint32_t(2)); }); });
(void)({ const Value t90091 = g_42390; ({ const Value t90092[] = {Value(0.75), ({ const Value t90093[] = {deep4_42393}; call(css11_42377, undefined, t90093, uint32_t(1)); })}; invoke(t90091, NM(226), SITE(58881), t90092, uint32_t(2)); }); });
(void)({ const Value t90094 = g_42390; ({ const Value t90095[] = {Value(1.0), ({ const Value t90096[] = {({ const Value t90097[] = {deep4_42393, get(L2_42372, NM(62), SITE(58882)), Value(0.3)}; call(mixc12_42378, undefined, t90097, uint32_t(3)); })}; call(css11_42377, undefined, t90096, uint32_t(1)); })}; invoke(t90094, NM(226), SITE(58883), t90095, uint32_t(2)); }); });
(void)({ const Value t90098 = c2_42371; invoke(t90098, NM(132), SITE(58884), nullptr, uint32_t(0)); });
(void)({ const Value t90099 = c2_42371; ({ const Value t90100[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90099, NM(139), SITE(58885), t90100, uint32_t(2)); }); });
for (Walk t90101(top2_42385); t90101.next();) { const Value t90102 = listOf(t90101.now()); Value x_42451 = element(t90102, 0.0); Value y_42452 = element(t90102, 1.0);
(void)({ const Value t90103 = c2_42371; ({ const Value t90104[] = {x_42451, y_42452}; invoke(t90103, NM(138), SITE(58886), t90104, uint32_t(2)); }); });
}
(void)({ const Value t90105 = c2_42371; ({ const Value t90106[] = {element(({ const Value t90107 = top2_42385; ({ const Value t90108[] = {Value((-1.0))}; invoke(t90107, NM(6), SITE(58887), t90108, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90105, NM(138), SITE(58888), t90106, uint32_t(2)); }); });
(void)({ const Value t90109 = c2_42371; invoke(t90109, NM(137), SITE(58889), nullptr, uint32_t(0)); });
(void)({ const Value t90110 = g_42390; set(c2_42371, NM(49), t90110, SITE(58890)); t90110; });
(void)({ const Value t90111 = c2_42371; invoke(t90111, NM(134), SITE(58891), nullptr, uint32_t(0)); });
(void)f141(K_42361, MISSING);
(void)({ const Value t90112 = c2_42371; invoke(t90112, NM(132), SITE(58892), nullptr, uint32_t(0)); });
(void)({ const Value t90113 = top2_42385; ({ const Value t90114[] = {Value(function(w6269, "", 2, {c2_42371}, 2))}; invoke(t90113, NM(12), SITE(58893), t90114, uint32_t(1)); }); });
(void)({ const Value t90117 = ({ const Value t90115[] = {({ const Value t90116[] = {get(K_42361, NM(195), SITE(58894)), slope2_42391, Value(0.3)}; call(mixc12_42378, undefined, t90116, uint32_t(3)); }), Value(0.6)}; call(css11_42377, undefined, t90115, uint32_t(2)); }); set(c2_42371, NM(131), t90117, SITE(58895)); t90117; });
(void)({ const double t90118 = 0.9; set(c2_42371, NM(135), Value(t90118), SITE(58896)); t90118; });
(void)({ const Value t90119 = c2_42371; invoke(t90119, NM(136), SITE(58897), nullptr, uint32_t(0)); });
(void)({ const Value t90120 = c2_42371; invoke(t90120, NM(54), SITE(58898), nullptr, uint32_t(0)); });
(void)({ const Value t90121 = c2_42371; invoke(t90121, NM(132), SITE(58899), nullptr, uint32_t(0)); });
(void)({ const Value t90122 = c2_42371; ({ const Value t90123[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90122, NM(139), SITE(58900), t90123, uint32_t(2)); }); });
for (Walk t90124(top2_42385); t90124.next();) { const Value t90125 = listOf(t90124.now()); Value x_42456 = element(t90125, 0.0); Value y_42457 = element(t90125, 1.0);
(void)({ const Value t90126 = c2_42371; ({ const Value t90127[] = {x_42456, y_42457}; invoke(t90126, NM(138), SITE(58901), t90127, uint32_t(2)); }); });
}
(void)({ const Value t90128 = c2_42371; ({ const Value t90129[] = {element(({ const Value t90130 = top2_42385; ({ const Value t90131[] = {Value((-1.0))}; invoke(t90130, NM(6), SITE(58902), t90131, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90128, NM(138), SITE(58903), t90129, uint32_t(2)); }); });
(void)({ const Value t90132 = c2_42371; invoke(t90132, NM(254), SITE(58904), nullptr, uint32_t(0)); });
(void)({ const Value t90133[] = {K_42361, made(SHAPE(419), {get(R3_42370, NM(395), SITE(58905)), Value(80.0), Value(Jmax(120.0, num(({ const Value t90134 = global(NM(39), SITE(58906)); ({ Arr* t90135 = array(1); spread(t90135, ({ const Value t90136 = top2_42385; ({ const Value t90137[] = {Value(function(w6270, "", 1, {world_42373}, 2))}; invoke(t90136, NM(41), SITE(58907), t90137, uint32_t(1)); }); })); const Value t90135r = invoke(t90134, NM(252), SITE(58908), t90135->a, uint32_t(t90135->n)); keep(t90135); t90135r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5232, undefined, t90133, uint32_t(2)); });
(void)({ const Value t90138 = c2_42371; invoke(t90138, NM(61), SITE(58909), nullptr, uint32_t(0)); });
return undefined;
}
// at11 10725
Value f6354(Value x_42917, double y_42918, Value u_42919) { 
return listed({Value((num(x_42917) * (1.0 - num(u_42919)))), Value((3.1 + ((y_42918 - 3.1) * (1.0 - num(u_42919)))))});
}
// p 11339
Value f6389(Value X_43148, Value h4_43149, Value K_43129, Value z_43137) { 
return listed({({ const Value t91989 = K_43129; ({ const Value t91990[] = {X_43148, z_43137}; invoke(t91989, NM(260), SITE(60100), t91990, uint32_t(2)); }); }), ({ const Value t91991 = K_43129; ({ const Value t91992[] = {h4_43149, z_43137}; invoke(t91991, NM(261), SITE(60101), t91992, uint32_t(2)); }); })});
}
// stags 11864
Value w6431(const Call& c) { (void)c;     Value K_43404 = c[0]; Value q2_43405 = c[1]; 
(void)({ const Value t92574 = K_43404; ({ const Value t92575[] = {q2_43405, TX(1676), made(SHAPE(1126), {Value(5.0), Value(13.0)})}; invoke(t92574, NM(1419), SITE(60497), t92575, uint32_t(3)); }); });
return undefined;
}
// fountain 11961
Value w6435(const Call& c) { Globals& G = *now_; (void)c;     Value K_43441 = c[0]; Value q2_43442 = c[1]; Value T4_43443 = c[2]; 
const Value t92713 = K_43441; needObject(t92713); Value c2_43444 = get(t92713, NM(99), SITE(60609)); Value css11_43445 = get(t92713, NM(188), SITE(60610)); Value L2_43446 = get(t92713, NM(190), SITE(60611)); const Value t92714 = T4_43443; needObject(t92714); Value x_43447 = get(t92714, NM(0), SITE(60612)); Value y_43448 = get(t92714, NM(33), SITE(60613)); Value m3_43449 = get(t92714, NM(191), SITE(60614)); Value fill_43450 = get(t92714, NM(134), SITE(60615)); Value ink_43451 = get(t92714, NM(196), SITE(60616));
(void)({ const Value t92715 = T4_43443; ({ const Value t92716[] = {x_43447, y_43448, Value(1.6)}; invoke(t92715, NM(281), SITE(60617), t92716, uint32_t(3)); }); });
(void)({ const Value t92717 = ink_43451; set(c2_43444, NM(131), t92717, SITE(60618)); t92717; });
(void)({ const double t92718 = 1.0; set(c2_43444, NM(135), Value(t92718), SITE(60619)); t92718; });
(void)({ const Value t92720 = ({ const Value t92719[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_43450, undefined, t92719, uint32_t(1)); }); set(c2_43444, NM(49), t92720, SITE(60620)); t92720; });
(void)({ const Value t92721 = c2_43444; invoke(t92721, NM(132), SITE(60621), nullptr, uint32_t(0)); });
(void)({ const Value t92722 = c2_43444; ({ const Value t92723[] = {Value((num(x_43447) - (1.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92722, NM(139), SITE(60622), t92723, uint32_t(2)); }); });
(void)({ const Value t92724 = c2_43444; ({ const Value t92725[] = {add(x_43447, Value((1.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92724, NM(138), SITE(60623), t92725, uint32_t(2)); }); });
(void)({ const Value t92726 = c2_43444; ({ const Value t92727[] = {add(x_43447, Value((1.35 * num(m3_43449)))), y_43448}; invoke(t92726, NM(138), SITE(60624), t92727, uint32_t(2)); }); });
(void)({ const Value t92728 = c2_43444; ({ const Value t92729[] = {Value((num(x_43447) - (1.35 * num(m3_43449)))), y_43448}; invoke(t92728, NM(138), SITE(60625), t92729, uint32_t(2)); }); });
(void)({ const Value t92730 = c2_43444; invoke(t92730, NM(137), SITE(60626), nullptr, uint32_t(0)); });
(void)({ const Value t92731 = c2_43444; invoke(t92731, NM(134), SITE(60627), nullptr, uint32_t(0)); });
(void)({ const Value t92732 = c2_43444; invoke(t92732, NM(136), SITE(60628), nullptr, uint32_t(0)); });
(void)({ const Value t92733 = c2_43444; invoke(t92733, NM(132), SITE(60629), nullptr, uint32_t(0)); });
(void)({ const Value t92734 = c2_43444; ({ const Value t92735[] = {add(x_43447, Value((1.05 * num(m3_43449)))), Value((num(y_43448) - (1.9 * num(m3_43449)))), Value((0.26 * num(m3_43449))), Value((1.9 * num(m3_43449)))}; invoke(t92734, NM(227), SITE(60630), t92735, uint32_t(4)); }); });
(void)({ const Value t92736 = c2_43444; invoke(t92736, NM(134), SITE(60631), nullptr, uint32_t(0)); });
(void)({ const Value t92737 = c2_43444; invoke(t92737, NM(136), SITE(60632), nullptr, uint32_t(0)); });
if (less(get(K_43441, NM(300), SITE(60633)), Value(0.8), 0)) {
{
(void)({ const Value t92741 = ({ const Value t92738[] = {({ const Value t92739 = K_43441; ({ const Value t92740[] = {get(L2_43446, NM(238), SITE(60634)), G.WHITE5_408, Value(0.5)}; invoke(t92739, NM(189), SITE(60635), t92740, uint32_t(3)); }); }), Value(0.9)}; call(css11_43445, undefined, t92738, uint32_t(2)); }); set(c2_43444, NM(131), t92741, SITE(60636)); t92741; });
(void)({ const double t92742 = Jmax(1.0, (0.07 * num(m3_43449))); set(c2_43444, NM(135), Value(t92742), SITE(60637)); t92742; });
(void)({ const Value t92743 = c2_43444; invoke(t92743, NM(132), SITE(60638), nullptr, uint32_t(0)); });
(void)({ const Value t92744 = c2_43444; ({ const Value t92745[] = {add(x_43447, Value((1.05 * num(m3_43449)))), Value((num(y_43448) - (1.5 * num(m3_43449))))}; invoke(t92744, NM(139), SITE(60639), t92745, uint32_t(2)); }); });
(void)({ const Value t92746 = c2_43444; ({ const Value t92747[] = {add(x_43447, Value((0.55 * num(m3_43449)))), Value((num(y_43448) - (1.55 * num(m3_43449)))), add(x_43447, Value((0.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92746, NM(322), SITE(60640), t92747, uint32_t(4)); }); });
(void)({ const Value t92748 = c2_43444; invoke(t92748, NM(136), SITE(60641), nullptr, uint32_t(0)); });
}
}
if (less(get(K_43441, NM(300), SITE(60642)), Value(0.4), 0)) {
{
(void)({ const Value t92750 = ({ const Value t92749[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_43450, undefined, t92749, uint32_t(1)); }); set(c2_43444, NM(49), t92750, SITE(60643)); t92750; });
{ double e_43452 = 0.0;
for (; (e_43452 < 5.0); (e_43452 = (e_43452 + 1.0))) {
{
(void)({ const Value t92752 = c2_43444; invoke(t92752, NM(132), SITE(60644), nullptr, uint32_t(0)); });
(void)({ const Value t92753 = c2_43444; ({ const Value t92754[] = {add(x_43447, Value(((0.95 + (Jmod(e_43452, 3.0) * 0.16)) * num(m3_43449)))), Value((num(y_43448) - ((1.95 + (double(i32(e_43452) & i32(1.0)) * 0.1)) * num(m3_43449)))), Value((0.1 * num(m3_43449))), Value(0.0), Value(G.TAU10_407)}; invoke(t92753, NM(146), SITE(60645), t92754, uint32_t(5)); }); });
(void)({ const Value t92755 = c2_43444; invoke(t92755, NM(134), SITE(60646), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// cooling 12785
Value w6474(const Call& c) { (void)c;     Value P14_43781 = c[0]; Value a2_43782 = c[1]; Value w_43783 = c[2]; Value h4_43784 = c[3]; Value s2_43785 = c[4]; Value al_43786 = c[5]; 
Value l_43787 = Value(array()); double n3_43788 = 14.0;
{ double e_43790 = 0.0;
for (; (e_43790 <= n3_43788); (e_43790 = (e_43790 + 1.0))) {
{
double u_43791 = (e_43790 / n3_43788); double q2_43792 = (0.5 * (0.62 + (0.38 * Jpow(((u_43791 - 0.74) / 0.74), 2.0))));
(void)({ const Value t94011 = l_43787; ({ const Value t94012[] = {listed({Value((u_43791 * num(h4_43784))), Value(q2_43792)})}; invoke(t94011, NM(5), SITE(61627), t94012, uint32_t(1)); }); });
}
} }

(void)({ const Value t94013 = P14_43781; ({ const Value t94014[] = {({ Arr* t94015 = array(2); spread(t94015, f6475((-1.0), l_43787, a2_43782, w_43783)); spread(t94015, ({ const Value t94016 = f6475(1.0, l_43787, a2_43782, w_43783); invoke(t94016, NM(177), SITE(61628), nullptr, uint32_t(0)); })); Value{t94015}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t94013, NM(203), SITE(61629), t94014, uint32_t(3)); }); });
(void)({ const Value t94017 = P14_43781; ({ const Value t94018[] = {({ Arr* t94019 = array(2); spread(t94019, f6475(1.0, l_43787, a2_43782, w_43783)); spread(t94019, ({ const Value t94022 = ({ const Value t94020 = f6475(1.0, l_43787, a2_43782, w_43783); ({ const Value t94021[] = {Value(function(w6477, "", 1, {a2_43782}, 2))}; invoke(t94020, NM(41), SITE(61630), t94021, uint32_t(1)); }); }); invoke(t94022, NM(177), SITE(61631), nullptr, uint32_t(0)); })); Value{t94019}; }), Value(0.15)}; invoke(t94017, NM(210), SITE(61632), t94018, uint32_t(2)); }); });
(void)({ const Value t94023 = P14_43781; ({ const Value t94024[] = {listed({f6475((-1.0), l_43787, a2_43782, w_43783), f6475(1.0, l_43787, a2_43782, w_43783), listed({listed({Value((num(a2_43782) - (num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784}), listed({add(a2_43782, Value((num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784})})})}; invoke(t94023, NM(205), SITE(61633), t94024, uint32_t(1)); }); });
(void)({ const Value t94025 = P14_43781; ({ const Value t94026[] = {a2_43782, add(h4_43784, Value(2.0)), Value((num(w_43783) * 0.24)), Value((num(w_43783) * 0.62)), Value((num(h4_43784) * 1.5)), al_43786, Value(13.0)}; invoke(t94025, NM(220), SITE(61634), t94026, uint32_t(7)); }); });
return undefined;
}
// function 13907
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_44444 = c.fn->held_()[0]; const Value i_44436 = c.fn->held_()[1]; const Value type_44441 = c.fn->held_()[2];   
return ({ const Value t96033[] = {P1_44444, Value(({ double t96036 = Jmod(num(get(i_44436, NM(72), SITE(62834))), 5.0); (t96036 + (truthy(({ const Value t96034 = G.SOUTH_439; ({ const Value t96035[] = {type_44441}; invoke(t96034, NM(241), SITE(62835), t96035, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t96038 = G.BRICKED_438; ({ const Value t96039[] = {type_44441}; invoke(t96038, NM(241), SITE(62837), t96039, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t96037 = G.PALE_437; element(t96037, Jmod(num(get(i_44436, NM(72), SITE(62836))), 3.0)); })), (truthy(({ const Value t96040 = listed({TX(6067), TX(6068)}); ({ const Value t96041[] = {type_44441}; invoke(t96040, NM(241), SITE(62838), t96041, uint32_t(1)); }); })) ? G.SLATE_265 : G.TILE_266)}; call(G.kirk_441, undefined, t96033, uint32_t(4)); });
}
// snowless 14886
Value w6641(const Call& c) { (void)c;     Value e_44980 = c[0]; 
return Value(less(get(e_44980, NM(300), SITE(63562)), Value(0.3), 0));
}
// species 15127
Value w6656(const Call& c) { (void)c;     Value r_44995 = c[0]; 
return (less(r_44995, Value(0.62), 0) ? listed({TX(90), Value(11.0), Value(21.0)}) : (less(r_44995, Value(0.82), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : (less(r_44995, Value(0.94), 0) ? listed({TX(70), Value(8.0), Value(14.0)}) : listed({TX(77), Value(1.5), Value(3.0)}))));
}
// function 20495
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46690 = c[0]; 
return ({ const bool t101736 = !truthy(element(e_46690, 4.0)); t101736 ? Value(t101736) : ({ const Value t101733 = e_46690; const Value t101734 = element(t101733, Value(4.0)); ({ const Value t101735[] = {get(self, NM(907), SITE(67536))}; call(t101734, t101733, t101735, uint32_t(1)); }); }); });
}
// fits 20548
Value w7015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46736 = c[0]; 
for (Walk t101851(get(self, NM(156), SITE(67637))); t101851.next();) { Value q2_46737 = t101851.now();
if ((((({ Value t101852 = get(q2_46737, NM(85), SITE(67638)); equal(t101852, get(o_46736, NM(85), SITE(67639))); }) && !truthy(get(q2_46737, NM(497), SITE(67640)))) && ((std::fabs(({ Value t101853 = get(q2_46737, NM(6), SITE(67641)); (num(t101853) - num(get(o_46736, NM(6), SITE(67642)))); })) < 0.7) || (std::fabs(({ Value t101855 = ({ const Value t101854 = get(q2_46737, NM(479), SITE(67643)); !t101854.none() ? t101854 : get(q2_46737, NM(6), SITE(67644)); }); (num(t101855) - num(get(o_46736, NM(6), SITE(67645)))); })) < 0.3))) && !truthy(({ const Value t101857 = get(q2_46737, NM(119), SITE(67646)); !truthy(t101857) ? t101857 : Value(({ Value t101856 = get(q2_46737, NM(119), SITE(67647)); equal(t101856, get(o_46736, NM(119), SITE(67648))); })); })))) {
{
double d_46738 = ({ double t101859 = ({ Value t101858 = get(q2_46737, NM(81), SITE(67649)); (num(t101858) - num(get(o_46736, NM(81), SITE(67650)))); }); (t101859 * num(get(o_46736, NM(85), SITE(67651)))); }); double g_46739 = (std::fabs(d_46738) - (num(({ Value t101860 = get(q2_46737, NM(11), SITE(67652)); add(t101860, get(o_46736, NM(11), SITE(67653))); })) / 2.0)); double dv2_46740 = ((d_46738 > 0.0) ? ({ Value t101861 = get(o_46736, NM(141), SITE(67654)); (num(t101861) - num(get(q2_46737, NM(141), SITE(67655)))); }) : ({ Value t101862 = get(q2_46737, NM(141), SITE(67656)); (num(t101862) - num(get(o_46736, NM(141), SITE(67657)))); }));
if ((g_46739 < ((9.0 + (0.5 * ({ Value t101863 = get(o_46736, NM(141), SITE(67658)); Jmin(num(t101863), num(get(q2_46737, NM(141), SITE(67659)))); }))) + ((dv2_46740 > 0.0) ? ((dv2_46740 * dv2_46740) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 24979
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value X_47419 = c[0]; 
return ({ const Value t103562[] = {G.TOP2_760, X_47419}; call(G.at2_762, undefined, t103562, uint32_t(2)); });
}
// hare 25316
Value w7219(const Call& c) { (void)c;     Value run9_47444 = c[0]; 
return Value((truthy(run9_47444) ? 1.5 : 0.93));
}
// flat 26930
Value w7349(const Call& c) { (void)c;     Value h4_47895 = c[0]; Value th_47896 = c[1]; Value t104712 = c[2]; if (t104712.undef()) t104712 = Value(17.0); Value w_47897 = t104712; 
return Value(function(w7350, "", 5, {w_47897, th_47896}, 2));
}
// function 30500
Value w7465(const Call& c) { (void)c;     Value q2_48322 = c[0]; 
return Value(({ const bool t106449 = true; set(q2_48322, NM(896), Value(t106449), SITE(71655)); t106449; }));
}
// start 34057
Value w7638(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0];   
(void)({ const Value t109217 = L2_48837; ({ const Value t109218[] = {TX(1125), Value((-16.0)), self}; invoke(t109217, NM(870), SITE(73720), t109218, uint32_t(3)); }); });
return undefined;
}
// function 34509
Value w7716(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49098 = c.fn->held_()[0]; const Value P14_49100 = c.fn->held_()[1]; const Value z_49099 = c.fn->held_()[2];  Value g_49101 = c[0]; 
return ({ const bool t109969 = less(get(g_49101, NM(93), SITE(74486)), Value(0.0), 3); !t109969 ? Value(t109969) : ({ const Value t109967[] = {g_49101, add(x_49098, P14_49100), z_49099, Value(((num(({ const Value t109968[] = {g_49101}; call(G.width_827, undefined, t109968, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_991, undefined, t109967, uint32_t(5)); }); });
}
// Y 34651
double f7746(Value v_49195, Value y_49187, Value m3_49188) { 
return (num(y_49187) - (num(v_49195) * num(m3_49188)));
}
Value w7746(const Call& c) { (void)c; const Value y_49187 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; return Value(f7746(c[0], y_49187, m3_49188)); }
// line 34693
Value w7751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value p_49213 = c[0]; Value col_49214 = c[1]; Value t110234 = c[2]; if (t110234.undef()) t110234 = Value(0.03); Value w_49215 = t110234; 
(void)({ const Value t110235 = c2_49190; invoke(t110235, NM(132), SITE(74679), nullptr, uint32_t(0)); });
(void)({ const Value t110236 = p_49213; ({ const Value t110237[] = {Value(function(w7752, "", 2, {c2_49190, X_49192, Y_49193, x_49186, m3_49188, d_49191, y_49187}, 2))}; invoke(t110236, NM(12), SITE(74680), t110237, uint32_t(1)); }); });
(void)({ const Value t110238 = col_49214; set(c2_49190, NM(131), t110238, SITE(74681)); t110238; });
(void)({ const Value t110240 = ({ const Value t110239[] = {Value(1.0), Value((num(w_49215) * num(m3_49188)))}; call(G.max8_974, undefined, t110239, uint32_t(2)); }); set(c2_49190, NM(135), t110240, SITE(74682)); t110240; });
(void)({ const Value t110241 = TX(70); set(c2_49190, NM(130), t110241, SITE(74683)); t110241; });
(void)({ const Value t110242 = c2_49190; invoke(t110242, NM(136), SITE(74684), nullptr, uint32_t(0)); });
return undefined;
}
// skateboard 34947
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_49578 = c[0]; Value a2_49579 = c[1]; Value x_49580 = c[2]; Value y_49581 = c[3]; Value m3_49582 = c[4]; Value t_49583 = c[5]; 
Value P14_49584 = ({ const Value t110693[] = {K_49578, a2_49579, x_49580, y_49581, m3_49582}; call(G.pen2_997, undefined, t110693, uint32_t(5)); });
(void)({ const Value t110694 = P14_49584; ({ const Value t110695[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t110696[] = {TX(412)}; call(t_49583, undefined, t110696, uint32_t(1)); }), Value(0.035)}; invoke(t110694, NM(195), SITE(74882), t110695, uint32_t(3)); }); });
(void)({ const Value t110697 = P14_49584; ({ const Value t110698[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t110699[] = {TX(68)}; call(t_49583, undefined, t110699, uint32_t(1)); }), Value(false)}; invoke(t110697, NM(207), SITE(74883), t110698, uint32_t(5)); }); });
(void)({ const Value t110700 = P14_49584; ({ const Value t110701[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t110702[] = {TX(68)}; call(t_49583, undefined, t110702, uint32_t(1)); }), Value(false)}; invoke(t110700, NM(207), SITE(74884), t110701, uint32_t(5)); }); });
return undefined;
}
// draw 35202
Value w7827(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0]; const Value g_49783 = c.fn->held_()[1];   
return f1418(K_49782, g_49783);
}
// function 38030
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     const Value t112313 = listOf(c[0]); Value n3_50262 = element(t112313, 0.0); Value c2_50263 = element(t112313, 1.0); 
return made(SHAPE(1357), {n3_50262, c2_50263, G.SILVER_1059, TX(6341)});
}
// function 43220
Value w8024(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50657 = c[0]; 
return Value((less(Value(x_50639), get(t_50657, NM(81), SITE(76651)), 1) && less(Value(x_50639), get(t_50657, NM(82), SITE(76652)), 0)));
}
// len 44578
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51346 = c[0]; Value seed2_51347 = c[1]; Value ph_51348 = c[2]; 
Value r_51349 = ({ const Value t114298[] = {seed2_51347, Value(16.0)}; call(G.dice4_1202, undefined, t114298, uint32_t(2)); }); Value s2_51350 = ({ const Value t114299[] = {seed2_51347, Value(3.0)}; call(G.hash_29, undefined, t114299, uint32_t(2)); }); Value tilt2_51351 = ({ const Value t114300[] = {Value((-0.07)), Value(0.07)}; call(r_51349, undefined, t114300, uint32_t(2)); }); Value lay2_51352 = ({ const Value t114301[] = {Value(5.0), Value(8.0)}; call(r_51349, undefined, t114301, uint32_t(2)); }); bool cap3_51353 = less(call(r_51349, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_51354 = (num(W6_51346) * num(({ const Value t114302[] = {Value(0.46), Value(0.54)}; call(r_51349, undefined, t114302, uint32_t(2)); }))); double rx_51355 = (num(W6_51346) * num(({ const Value t114303[] = {Value(0.38), Value(0.43)}; call(r_51349, undefined, t114303, uint32_t(2)); }))); Value hi_51356 = ({ const Value t114304[] = {Value(0.24), Value(0.32)}; call(r_51349, undefined, t114304, uint32_t(2)); }); Value lo_51357 = ({ const Value t114305[] = {Value(0.13), Value(0.2)}; call(r_51349, undefined, t114305, uint32_t(2)); }); double off3_51358 = (num(({ const Value t114306[] = {Value((-0.1)), Value(0.1)}; call(r_51349, undefined, t114306, uint32_t(2)); })) * num(W6_51346));
return Value(function(w8138, "", 2, {s2_51350, ph_51348, Value(cx_51354), Value(rx_51355), tilt2_51351, hi_51356, lo_51357, lay2_51352, Value(cap3_51353), Value(off3_51358)}, 2));
}
// garden 46932
Value w8280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52252 = c[0]; Value y_52253 = c[1]; Value x_52254 = c[2]; Value m3_52255 = c[3]; 
const Value t116613 = K_52252; needObject(t116613); Value c2_52256 = get(t116613, NM(99), SITE(78780)); Value here3_52257 = get(t116613, NM(91), SITE(78781)); Value L2_52258 = get(t116613, NM(190), SITE(78782)); Value time_52259 = get(t116613, NM(94), SITE(78783)); Value q2_52260 = ({ const Value t116616 = get(self, NM(524), SITE(78784)); truthy(t116616) ? t116616 : ({ const Value t116614 = self; ({ const Value t116615[] = {here3_52257}; invoke(t116614, NM(494), SITE(78785), t116615, uint32_t(1)); }); }); }); Value P14_52261 = Value(function(w8281, "P14", 2, {K_52252, y_52253, self}, 2)); Value at11_52262 = Value(function(w8282, "at11", 1, {K_52252, y_52253, self}, 2)); Value h4_52263 = get(y_52253, NM(155), SITE(78786)); Value st4_52264 = get(q2_52260, NM(92), SITE(78787)); bool west_52265 = equal(get(y_52253, NM(571), SITE(78788)), TX(1334)); bool plain11_52266 = (!equal(get(y_52253, NM(571), SITE(78789)), TX(12)) && !west_52265); double blow3_52267 = ({ double t116618 = (less(get(here3_52257, NM(237), SITE(78790)), Value(0.0), 1) ? (-1.0) : 1.0); (t116618 * num(({ const Value t116617[] = {Value((std::fabs(num(get(here3_52257, NM(237), SITE(78791)))) / 14.0))}; call(G.clamp_25, undefined, t116617, uint32_t(1)); }))); });
(void)({ const Value t116620 = ({ const Value t116619 = TX(70); set(c2_52256, NM(130), t116619, SITE(78792)); t116619; }); set(c2_52256, NM(129), t116620, SITE(78793)); t116620; });
(void)({ const Value t116621 = get(K_52252, NM(196), SITE(78794)); set(c2_52256, NM(131), t116621, SITE(78795)); t116621; });
Value wh_52270 = ({ const Value t116622[] = {get(here3_52257, NM(816), SITE(78796)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t116622, uint32_t(3)); }); bool white2_52271 = less(wh_52270, Value(0.02), 1); Value snow2_52272 = ({ const Value t116623[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_52270}; call(P14_52261, undefined, t116623, uint32_t(2)); });
if (!plain11_52266) {
(void)f8283(Value((west_52265 ? (-7.0) : (-5.6))), Value(function(w8285, "", 0, {P14_52261, Value(west_52265), h4_52263, c2_52256, Value(white2_52271), snow2_52272, L2_52258, K_52252}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
}
(void)f8283(Value(0.0), Value(function(w8286, "", 0, {c2_52256, Value(blow3_52267), wh_52270, q2_52260, L2_52258, h4_52263, time_52259, P14_52261, K_52252, st4_52264, self}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
if (plain11_52266) {
return undefined;
}
Value fallen_52273 = ({ const Value t116624[] = {st4_52264, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t116624, uint32_t(3)); }); double side7_52274 = ((blow3_52267 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t116625(listed({Value(5.2), Value(7.4)})); t116625.next();) { Value X_52294 = t116625.now();
(void)({ Value t116627 = Value(function(w8287, "", 0, {st4_52264, h4_52263, X_52294, c2_52256, Value(side7_52274), P14_52261, self}, 2)); f8283(X_52294, t116627, Value(({ double t116626 = (1.0 - num(wh_52270)); (t116626 * f8284(0.55, 0.62, undefined, st4_52264)); })), c2_52256, x_52254, m3_52255, at11_52262); });
}
}
(void)f8283(Value(6.3), Value(function(w8288, "", 0, {P14_52261, c2_52256, Value(side7_52274), fallen_52273, st4_52264, Value(white2_52271), snow2_52272}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
(void)({ Value t116630 = Value(function(w8289, "", 0, {c2_52256, here3_52257, L2_52258, st4_52264, P14_52261, h4_52263}, 2)); f8283(Value(6.3), t116630, Value(({ double t116629 = ({ double t116628 = (1.0 - num(wh_52270)); (t116628 * f8284(0.26, 0.34, undefined, st4_52264)); }); (t116629 * f8284(0.35, 0.6, get(q2_52260, NM(69), SITE(78797)), st4_52264)); })), c2_52256, x_52254, m3_52255, at11_52262); });
(void)f8283(Value(3.8), Value(function(w8290, "", 0, {Value(west_52265), c2_52256, Value(blow3_52267), time_52259, P14_52261, here3_52257, self}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
(void)({ Value t116631 = Value(function(w8291, "", 0, {c2_52256, Value(side7_52274), st4_52264, P14_52261, Value(white2_52271), snow2_52272, self}, 2)); f8283(Value((west_52265 ? (-11.2) : (-8.1))), t116631, Value(f8284(0.44, 0.5, undefined, st4_52264)), c2_52256, x_52254, m3_52255, at11_52262); });
if (less(({ const Value t116632[] = {Value(5.0)}; call(h4_52263, undefined, t116632, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t116633 = Value(function(w8292, "", 0, {c2_52256, Value(side7_52274), st4_52264, time_52259, P14_52261, snow2_52272}, 2)); f8283(Value(11.0), t116633, Value(f8284(0.5, 0.56, undefined, st4_52264)), c2_52256, x_52254, m3_52255, at11_52262); });
}
if (less(({ const Value t116634[] = {Value(6.0)}; call(h4_52263, undefined, t116634, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t116636 = Value(function(w8293, "", 0, {c2_52256, P14_52261, h4_52263, self}, 2)); f8283(Value(9.4), t116636, ({ const Value t116635[] = {get(here3_52257, NM(2693), SITE(78798)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t116635, uint32_t(3)); }), c2_52256, x_52254, m3_52255, at11_52262); });
}
return undefined;
}
// function 47094
Value w8291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value P14_52261 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116856 = c2_52256; ({ const Value t116857[] = {Value(((side7_52274 * num(({ const Value t116858[] = {st4_52264, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t116858, uint32_t(3)); }))) * 1.45))}; invoke(t116856, NM(526), SITE(78925), t116857, uint32_t(1)); }); });
(void)({ const Value t116859 = self; ({ const Value t116860[] = {c2_52256, ({ const Value t116861[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_52261, undefined, t116861, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t116859, NM(2716), SITE(78926), t116860, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116862 = snow2_52272; set(c2_52256, NM(49), t116862, SITE(78927)); t116862; });
(void)({ const Value t116863 = c2_52256; ({ const Value t116864[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t116863, NM(235), SITE(78928), t116864, uint32_t(4)); }); });
}
}
return undefined;
}
// function 49758
Value w8496(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_53907 = c[0]; Value b_53908 = c[1]; 
return Value(less(lengthOf(({ const Value t120030 = l_53903->v; ({ const Value t120031[] = {a3_53907, b_53908}; invoke(t120030, NM(1321), SITE(81360), t120031, uint32_t(2)); }); }), SITE(81361)), Value(0.0), 1));
}
// fivetowers 54188
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value K_54214 = c[0]; Value i_54215 = c[1]; Value T4_54216 = c[2]; 
Value g_54217 = ({ const Value t120811 = K_54214; ({ const Value t120812[] = {Value(0.42), get(T4_54216, NM(191), SITE(81809)), Value(2.2)}; invoke(t120811, NM(349), SITE(81810), t120812, uint32_t(3)); }); }); Value P14_54218 = f89(K_54214, T4_54216, made(SHAPE(1148), {g_54217, Value((less(({ const Value t120813 = T4_54216; ({ const Value t120814[] = {Value(1.0)}; invoke(t120813, NM(97), SITE(81811), t120814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120815[] = {K_54214, P14_54218, Value(190.0), Value(24.0), get(i_54215, NM(72), SITE(81812))}; call(G.scree_1457, undefined, t120815, uint32_t(5)); });
for (Walk t120816(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t120816.next();) { const Value t120817 = listOf(t120816.now()); Value a2_54219 = element(t120817, 0.0); Value w_54220 = element(t120817, 1.0); Value h4_54221 = element(t120817, 2.0);
(void)({ const Value t120818[] = {K_54214, P14_54218, a2_54219, Value((num(w_54220) * (0.9 + (0.3 * num(({ const Value t120819 = T4_54216; ({ const Value t120820[] = {Value(4.0), a2_54219}; invoke(t120819, NM(97), SITE(81813), t120820, uint32_t(2)); }); })))))), Value((num(h4_54221) * (0.85 + (0.3 * num(({ const Value t120821 = T4_54216; ({ const Value t120822[] = {Value(5.0), a2_54219}; invoke(t120821, NM(97), SITE(81814), t120822, uint32_t(2)); }); })))))), add(get(i_54215, NM(72), SITE(81815)), a2_54219)}; call(G.tower2_1456, undefined, t120818, uint32_t(6)); });
}
(void)({ const Value t120823[] = {K_54214, P14_54218, Value(185.0), Value(15.0), add(get(i_54215, NM(72), SITE(81816)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120823, uint32_t(6)); });
return undefined;
}
// warm5 55656
Value w8700(const Call& c) { (void)c;     Value K_55004 = c[0]; 
return Value(less(get(get(K_55004, NM(91), SITE(83040)), NM(70), SITE(83041)), Value(11.0), 1));
}
// wineyard 55832
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value q2_55122 = c[1]; Value T4_55123 = c[2]; 
Value P14_55124 = f89(K_55121, T4_55123, undefined);
(void)({ const Value t122960 = P14_55124; ({ const Value t122961[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t122960, NM(205), SITE(83161), t122961, uint32_t(3)); }); });
if (less(get(K_55121, NM(240), SITE(83162)), Value(0.6), 0)) {
{ double e_55125 = 0.0;
for (; (e_55125 < 44.0); (e_55125 = (e_55125 + 1.0))) {
(void)({ const Value t122963 = P14_55124; ({ const Value t122964[] = {Value(((-3.7) + ((7.4 * num(({ double t122966 = e_55125; add(Value(t122966), ({ const Value t122965[] = {Value(e_55125), get(q2_55122, NM(78), SITE(83163))}; call(G.hash_29, undefined, t122965, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t122967[] = {Value(e_55125), Value(3.0)}; call(G.hash_29, undefined, t122967, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t122968[] = {Value(e_55125), Value(5.0)}; call(G.hash_29, undefined, t122968, uint32_t(2)); }))))), ({ const Value t122969 = K_55121; ({ const Value t122970[] = {({ Value t122971 = listed({listed({Value(92.0), Value(124.0), Value(60.0)}), listed({Value(78.0), Value(108.0), Value(54.0)}), listed({Value(104.0), Value(134.0), Value(66.0)})}); element(t122971, Jmod(e_55125, 3.0)); }), ({ Value t122972 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t122972, Jmod(e_55125, 3.0)); }), get(K_55121, NM(244), SITE(83164))}; invoke(t122969, NM(189), SITE(83165), t122970, uint32_t(3)); }); }), Value(false)}; invoke(t122963, NM(207), SITE(83166), t122964, uint32_t(5)); }); });
} }
}
(void)({ const Value t122973 = P14_55124; ({ const Value t122974[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t122973, NM(215), SITE(83167), t122974, uint32_t(5)); }); });
(void)({ const Value t122975 = P14_55124; ({ const Value t122976[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_55124, NM(196), SITE(83168)), Value(1.0)}; invoke(t122975, NM(205), SITE(83169), t122976, uint32_t(3)); }); });
(void)({ const Value t122977[] = {P14_55124, Value((-0.8)), Value(2.4)}; call(G.table4_1538, undefined, t122977, uint32_t(3)); });
if (truthy(({ const Value t122980 = ({ const Value t122979 = ({ const Value t122978[] = {K_55121}; call(G.warm5_1534, undefined, t122978, uint32_t(1)); }); !truthy(t122979) ? t122979 : Value(less(get(get(K_55121, NM(91), SITE(83170)), NM(69), SITE(83171)), Value(0.2), 0)); }); !truthy(t122980) ? t122980 : Value(less(get(get(K_55121, NM(190), SITE(83172)), NM(321), SITE(83173)), Value((-10.0)), 1)); }))) {
{
{ double e_55126 = 0.0;
for (; (e_55126 < 4.0); (e_55126 = (e_55126 + 1.0))) {
(void)({ const Value t122982[] = {K_55121, q2_55122, Value(((-1.2) + (e_55126 * 1.05))), made(SHAPE(1116), {TX(847), TX(1025), Value(((e_55126 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_55126) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_55126)}; call(G.one3_1536, undefined, t122982, uint32_t(5)); });
} }
}
}
(void)({ const Value t122983 = P14_55124; ({ const Value t122984[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_262, Value(1.0), Value(0.5)}; invoke(t122983, NM(217), SITE(83174), t122984, uint32_t(6)); }); });
return undefined;
}
// headframe 57330
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value K_55683 = c[0]; Value i_55684 = c[1]; Value T4_55685 = c[2]; 
const Value t124231 = T4_55685; needObject(t124231); Value r_55686 = get(t124231, NM(97), SITE(83890)); Value P14_55687 = ({ const Value t124232[] = {K_55683, get(T4_55685, NM(76), SITE(83891)), add(get(T4_55685, NM(33), SITE(83892)), Value(1.0)), get(T4_55685, NM(191), SITE(83893)), get(T4_55685, NM(195), SITE(83894)), Value((less(({ const Value t124233[] = {Value(1.0)}; call(r_55686, undefined, t124233, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t124232, uint32_t(6)); }); Value wood4_55688 = ({ const Value t124234 = T4_55685; ({ const Value t124235[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t124234, NM(197), SITE(83895), t124235, uint32_t(1)); }); }); Value rust2_55689 = ({ const Value t124236 = T4_55685; ({ const Value t124237[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t124236, NM(197), SITE(83896), t124237, uint32_t(1)); }); });
(void)({ const double t124238 = 0.9; set(get(K_55683, NM(99), SITE(83897)), NM(135), Value(t124238), SITE(83898)); t124238; });
for (Walk t124239(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t124239.next();) { const Value t124240 = listOf(t124239.now()); Value a2_55690 = element(t124240, 0.0); Value w_55691 = element(t124240, 1.0); Value h4_55692 = element(t124240, 2.0);
(void)({ const Value t124241 = P14_55687; ({ const Value t124242[] = {listed({listed({Value((num(a2_55690) - (num(w_55691) / 2.0))), Value((-1.0))}), listed({Value((num(a2_55690) - (num(w_55691) * 0.1))), h4_55692}), listed({add(a2_55690, Value((num(w_55691) * 0.12))), Value((num(h4_55692) * 0.96))}), listed({add(a2_55690, Value((num(w_55691) / 2.0))), Value((-1.0))})}), ({ const Value t124243 = T4_55685; ({ const Value t124244[] = {(less(({ const Value t124245[] = {Value(2.0)}; call(r_55686, undefined, t124245, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t124243, NM(197), SITE(83899), t124244, uint32_t(1)); }); })}; invoke(t124241, NM(203), SITE(83900), t124242, uint32_t(2)); }); });
}
(void)({ const Value t124246 = P14_55687; ({ const Value t124247[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t124248 = T4_55685; ({ const Value t124249[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t124248, NM(197), SITE(83901), t124249, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_55685, NM(191), SITE(83902))))))}; invoke(t124246, NM(205), SITE(83903), t124247, uint32_t(3)); }); });
(void)({ const Value t124250 = P14_55687; ({ const Value t124251[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t124250, NM(207), SITE(83904), t124251, uint32_t(5)); }); });
(void)({ const Value t124252 = P14_55687; ({ const Value t124253[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t124252, NM(205), SITE(83905), t124253, uint32_t(1)); }); });
(void)({ const Value t124254 = P14_55687; ({ const Value t124255[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_55688}; invoke(t124254, NM(204), SITE(83906), t124255, uint32_t(5)); }); });
(void)({ const Value t124256 = P14_55687; ({ const Value t124257[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_55689}; invoke(t124256, NM(203), SITE(83907), t124257, uint32_t(2)); }); });
(void)({ const Value t124258 = P14_55687; ({ const Value t124259[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t124258, NM(205), SITE(83908), t124259, uint32_t(1)); }); });
(void)({ const Value t124260 = P14_55687; ({ const Value t124261[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_55689}; invoke(t124260, NM(204), SITE(83909), t124261, uint32_t(5)); }); });
(void)({ const Value t124262 = P14_55687; ({ const Value t124263[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t124264 = T4_55685; ({ const Value t124265[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t124264, NM(197), SITE(83910), t124265, uint32_t(1)); }); })}; invoke(t124262, NM(203), SITE(83911), t124263, uint32_t(2)); }); });
(void)({ const Value t124266 = P14_55687; ({ const Value t124267[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t124268 = T4_55685; ({ const Value t124269[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t124268, NM(197), SITE(83912), t124269, uint32_t(1)); }); })}; invoke(t124266, NM(204), SITE(83913), t124267, uint32_t(5)); }); });
(void)({ const Value t124270 = T4_55685; ({ const Value t124271[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t124270, NM(1067), SITE(83914), t124271, uint32_t(3)); }); });
return undefined;
}
// dogs 57903
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value K_56080 = c[0]; Value q2_56081 = c[1]; Value T4_56082 = c[2]; 
Value P14_56083 = ({ const Value t125596[] = {K_56080, q2_56081, T4_56082}; call(G.straight_1605, undefined, t125596, uint32_t(3)); });
Value lies3_56084 = (less(({ const Value t125600 = T4_56082; ({ const Value t125601[] = {Value(1.0)}; invoke(t125600, NM(97), SITE(84812), t125601, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t125597[] = {K_56080, ({ const Value t125598 = T4_56082; ({ const Value t125599[] = {Value(5.0)}; invoke(t125598, NM(97), SITE(84811), t125599, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t125597, uint32_t(4)); }));
(void)({ const Value t125602[] = {K_56080, lies3_56084, Value(function(w8908, "", 0, {K_56080, P14_56083, q2_56081, T4_56082}, 2))}; call(G.shown_1601, undefined, t125602, uint32_t(3)); });
if (less(lies3_56084, Value(0.985), 0)) {
{
double u_56085 = Jmod(num(({ double t125605 = (num(get(K_56080, NM(94), SITE(84813))) / 30.0); add(Value(t125605), ({ const Value t125603 = T4_56082; ({ const Value t125604[] = {Value(3.0)}; invoke(t125603, NM(97), SITE(84814), t125604, uint32_t(1)); }); })); })), 2.0); double go4_56086 = (((u_56085 < 1.0) ? u_56085 : (2.0 - u_56085)) * 34.0); double dir_56087 = ((u_56085 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t125606[] = {K_56080, Value((1.0 - num(lies3_56084))), Value(function(w8909, "", 0, {K_56080, q2_56081, Value(go4_56086), Value(dir_56087)}, 2))}; call(G.shown_1601, undefined, t125606, uint32_t(3)); });
}
}
return undefined;
}
// nosedown 58044
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value K_56192 = c[0]; Value q2_56193 = c[1]; Value T4_56194 = c[2]; 
Value cols_56195 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_56196 = 0.0;
for (; (j_56196 < 7.0); (j_56196 = (j_56196 + 1.0))) {
{
const Value t125953 = listOf(({ const Value t125950 = T4_56194; ({ const Value t125951[] = {({ Value t125952 = get(q2_56193, NM(81), SITE(85044)); add(t125952, Value(((j_56196 - 3.0) * 3.1))); })}; invoke(t125950, NM(6), SITE(85045), t125951, uint32_t(1)); }); })); Value x_56197 = element(t125953, 0.0); Value y_56198 = element(t125953, 1.0); Value P14_56199 = ({ const Value t125954[] = {K_56192, x_56197, y_56198, get(T4_56194, NM(191), SITE(85046)), get(T4_56194, NM(196), SITE(85047))}; call(G.pen3_1569, undefined, t125954, uint32_t(5)); });
(void)({ const Value t125955 = T4_56194; ({ const Value t125956[] = {x_56197, y_56198, Value(0.9)}; invoke(t125955, NM(281), SITE(85048), t125956, uint32_t(3)); }); });
Value l_56200 = ({ const Value t125957 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t125958[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t125957, NM(41), SITE(85049), t125958, uint32_t(1)); }); });
(void)({ const Value t125959 = P14_56199; ({ const Value t125960[] = {l_56200, ({ const Value t125961 = T4_56194; ({ const Value t125962[] = {element(cols_56195, Jmod(num(({ double t125963 = j_56196; add(Value(t125963), get(q2_56193, NM(78), SITE(85050))); })), 7.0))}; invoke(t125961, NM(134), SITE(85051), t125962, uint32_t(1)); }); })}; invoke(t125959, NM(203), SITE(85052), t125960, uint32_t(2)); }); });
(void)({ const Value t125964 = P14_56199; ({ const Value t125965[] = {({ const Value t125966 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t125967[] = {Value(function(w8926, "", 1, {}, 2))}; invoke(t125966, NM(41), SITE(85053), t125967, uint32_t(1)); }); }), ({ const Value t125968 = T4_56194; ({ const Value t125969[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t125968, NM(134), SITE(85054), t125969, uint32_t(1)); }); })}; invoke(t125964, NM(203), SITE(85055), t125965, uint32_t(2)); }); });
for (Walk t125970(listed({Value(1.0), Value(3.7)})); t125970.next();) { Value b_56205 = t125970.now();
{
(void)({ const Value t125971 = P14_56199; ({ const Value t125972[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.36), ({ const Value t125973 = T4_56194; ({ const Value t125974[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t125973, NM(134), SITE(85056), t125974, uint32_t(1)); }); }), Value(true)}; invoke(t125971, NM(207), SITE(85057), t125972, uint32_t(5)); }); });
(void)({ const Value t125975 = P14_56199; ({ const Value t125976[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.17), ({ const Value t125977 = T4_56194; ({ const Value t125978[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t125977, NM(134), SITE(85058), t125978, uint32_t(1)); }); })}; invoke(t125975, NM(207), SITE(85059), t125976, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_56196) & i32(1.0)))) {
(void)({ const Value t125979 = P14_56199; ({ const Value t125980[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t125981 = T4_56194; ({ const Value t125982[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t125981, NM(134), SITE(85060), t125982, uint32_t(1)); }); }), Value(1.5)}; invoke(t125979, NM(205), SITE(85061), t125980, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// slickrock 58370
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value X_56340 = c[0]; Value z_56341 = c[1]; Value base9_56342 = c[2]; Value k_56343 = c[3]; Value sd_56344 = c[4]; 
double off3_56345 = Jmax(0.0, (num(z_56341) - 36.0)); Value q2_56346 = ({ const Value t126272[] = {sd_56344, add(Value(1440.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t126272, uint32_t(3)); }); Value R3_56347 = ({ const Value t126273[] = {sd_56344, add(Value(1430.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126273, uint32_t(3)); });
if (less(z_56341, Value(400.0), 0)) {
return Value(({ Value t126276 = ({ Value t126274 = add(base9_56342, Value((off3_56345 * (0.012 + (0.03 * num(R3_56347)))))); add(t126274, Value(((0.6 + (off3_56345 * 0.012)) * num(q2_56346)))); }); (num(t126276) - (1.6 * num(({ const Value t126275[] = {Value(off3_56345), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126275, uint32_t(3)); })))); }));
}
Value H5_56348 = ({ const Value t126277 = element(G.WALL_1628, z_56341); !t126277.none() ? t126277 : Value((less(z_56341, Value(700.0), 0) ? 17.0 : (less(z_56341, Value(1300.0), 0) ? 40.0 : (less(z_56341, Value(2600.0), 0) ? 92.0 : (less(z_56341, Value(5000.0), 0) ? 170.0 : (less(z_56341, Value(9000.0), 0) ? 260.0 : (less(z_56341, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M6_56349 = ({ const Value t126278[] = {sd_56344, X_56340, z_56341}; call(G.mesa2_1627, undefined, t126278, uint32_t(3)); }); double up6_56350 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t126279[] = {sd_56344, add(Value(1764.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t126279, uint32_t(3)); })))));
return ({ Value t126285 = ({ Value t126282 = ({ Value t126281 = ({ Value t126280 = add(base9_56342, Value((off3_56345 * 0.01))); add(t126280, Value((6.0 * num(R3_56347)))); }); add(t126281, Value((1.6 * num(q2_56346)))); }); add(t126282, Value(((num(H5_56348) * num(M6_56349)) * up6_56350))); }); add(t126285, Value((({ double t126284 = (num(H5_56348) * 0.12); (t126284 * Jmax(0.0, num(({ const Value t126283[] = {sd_56344, add(Value(1766.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t126283, uint32_t(3)); })))); }) * num(M6_56349)))); });
}
// runs 58474
Value w8982(const Call& c) { (void)c;     Value N8_56446 = c[0]; Value on13_56447 = c[1]; Value f3_56448 = c[2]; 
double a2_56449 = (-1.0);
{ double i_56450 = 0.0;
for (; less(Value(i_56450), N8_56446, 2); (i_56450 = (i_56450 + 1.0))) {
{
Value q2_56451 = ({ const bool t126383 = less(Value(i_56450), N8_56446, 0); !t126383 ? Value(t126383) : ({ const Value t126382[] = {Value(i_56450)}; call(on13_56447, undefined, t126382, uint32_t(1)); }); });
if (truthy(({ const Value t126384 = q2_56451; !truthy(t126384) ? t126384 : Value((a2_56449 < 0.0)); }))) {
(void)(a2_56449 = i_56450);
}
if (truthy(({ const Value t126385 = q2_56451; truthy(t126385) ? t126385 : Value((a2_56449 < 0.0)); }))) {
continue;
}
if ((({ double t126386 = i_56450; (t126386 - a2_56449); }) > 2.0)) {
(void)({ const Value t126387[] = {Value(a2_56449), Value((i_56450 - 1.0))}; call(f3_56448, undefined, t126387, uint32_t(2)); });
}
(void)(a2_56449 = (-1.0));
}
} }
return undefined;
}
// snowy6 61661
Value w9222(const Call& c) { (void)c;     Value K_57669 = c[0]; 
return Value(less(get(K_57669, NM(300), SITE(87112)), Value(0.4), 1));
}
// walkers 61747
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value K_57776 = c[0]; Value q2_57777 = c[1]; Value n3_57778 = c[2]; Value wide3_57779 = c[3]; Value t129618 = c[4]; if (t129618.undef()) t129618 = Value(object()); Value o_57780 = t129618; 
{ Box* e_57781 = box(Value(0.0));
for (bool t129619 = false;; t129619 = true) { if (t129619) { e_57781 = box(e_57781->v); (e_57781->v = Value((num(e_57781->v) + 1.0)));
 } if (!less(e_57781->v, n3_57778, 0)) break;
(void)({ const Value t129620 = K_57776; ({ const Value t129621[] = {({ Obj* t129622 = object(3); copyInto(t129622, q2_57777); t129622->put(NM(81), ({ Value t129624 = get(q2_57777, NM(81), SITE(87244)); add(t129624, Value((({ Value t129623 = e_57781->v; (num(t129623) - ((num(n3_57778) - 1.0) / 2.0)); }) * num(wide3_57779)))); })); t129622->put(NM(97), Value(function(w9242, "r", 1, {q2_57777, Value(reinterpret_cast<uint64_t>(e_57781), 0)}, 2))); Value{t129622}; }), Value((6.0 + (9.0 * num(({ const Value t129625[] = {get(q2_57777, NM(78), SITE(87245)), e_57781->v, Value(3.0)}; call(G.hash_29, undefined, t129625, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t129626[] = {get(q2_57777, NM(78), SITE(87246)), e_57781->v, Value(4.0)}; call(G.hash_29, undefined, t129626, uint32_t(3)); }))))), ({ Obj* t129627 = object(2); copyInto(t129627, ({ const Value t129628 = K_57776; ({ const Value t129629[] = {({ double t129630 = (num(get(q2_57777, NM(78), SITE(87247))) * 5.0); add(Value(t129630), e_57781->v); })}; invoke(t129628, NM(323), SITE(87248), t129629, uint32_t(1)); }); })); copyInto(t129627, o_57780); Value{t129627}; }), (truthy(({ const bool t129631 = equal(e_57781->v, Value(0.0)); !t129631 ? Value(t129631) : get(o_57780, NM(1945), SITE(87249)); })) ? TX(495) : Value(0.0)), (less(({ const Value t129635[] = {get(q2_57777, NM(78), SITE(87252)), e_57781->v, Value(5.0)}; call(G.hash_29, undefined, t129635, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t129632 = K_57776; ({ const Value t129633[] = {add(({ double t129634 = (num(get(q2_57777, NM(78), SITE(87250))) * 5.0); add(Value(t129634), e_57781->v); }), Value(30.0))}; invoke(t129632, NM(323), SITE(87251), t129633, uint32_t(1)); }); }) : Value(0.0))}; invoke(t129620, NM(1444), SITE(87253), t129621, uint32_t(6)); }); });
} }
return undefined;
}
// function 62517
Value w9327(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58233 = c[0]; 
return ({ const Value t130755 = get(K_58227, NM(62), SITE(87946)); ({ const Value t130756[] = {X_58233, get(q2_58228, NM(74), SITE(87947))}; invoke(t130755, NM(6), SITE(87948), t130756, uint32_t(2)); }); });
}
// cattletrail 62803
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value K_58428 = c[0]; Value q2_58429 = c[1]; Value T4_58430 = c[2]; 
Value g_58431 = ({ const Value t131252[] = {K_58428, Value(90.0), Value(1.1), Value((num(({ const Value t131253 = T4_58430; ({ const Value t131254[] = {Value(1.0)}; invoke(t131253, NM(97), SITE(88260), t131254, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131252, uint32_t(4)); }); Value d_58432 = ({ const Value t131255 = get(g_58431, NM(85), SITE(88261)); truthy(t131255) ? t131255 : Value(1.0); });
{ double e_58433 = 0.0;
for (; (e_58433 < 11.0); (e_58433 = (e_58433 + 1.0))) {
(void)({ const Value t131257 = K_58428; ({ const Value t131258[] = {(less(({ const Value t131259[] = {get(q2_58429, NM(78), SITE(88262)), Value(e_58433), Value(4.0)}; call(G.hash_29, undefined, t131259, uint32_t(3)); }), Value(0.2), 0) ? TX(1681) : TX(433)), Value(({ Value t131263 = ({ Value t131260 = get(q2_58429, NM(81), SITE(88263)); add(t131260, get(g_58431, NM(0), SITE(88264))); }); (num(t131263) - (num(d_58432) * num(({ double t131262 = (e_58433 * 2.5); add(Value(t131262), ({ const Value t131261[] = {get(q2_58429, NM(78), SITE(88265)), Value(e_58433)}; call(G.hash_29, undefined, t131261, uint32_t(2)); })); })))); })), ({ Value t131265 = get(q2_58429, NM(74), SITE(88266)); add(t131265, Value((2.2 * num(({ const Value t131264[] = {get(q2_58429, NM(78), SITE(88267)), Value(e_58433), Value(2.0)}; call(G.hash_29, undefined, t131264, uint32_t(3)); }))))); }), made(SHAPE(1553), {d_58432, Value(({ double t131266 = (num(get(K_58428, NM(94), SITE(88268))) * 2.6); (t131266 + (e_58433 * 1.3)); })), ({ Value t131267 = listed({TX(960), TX(7008), TX(934), TX(7054)}); element(t131267, Jmod(e_58433, 4.0)); }), ((Jmod(e_58433, 4.0) == 1.0) ? TX(6668) : ({ 0.0; undefined; })), ({ Value t131268 = get(K_58428, NM(94), SITE(88269)); add(t131268, Value(e_58433)); })})}; invoke(t131257, NM(914), SITE(88270), t131258, uint32_t(4)); }); });
} }
(void)f2407(K_58428, q2_58429, ({ Value t131269 = get(g_58431, NM(0), SITE(88271)); (num(t131269) - (num(d_58432) * 30.6)); }), d_58432, 1.1, T4_58430, MISSING);
(void)({ const Value t131270 = K_58428; ({ const Value t131271[] = {TX(495), Value(({ Value t131273 = ({ Value t131272 = get(q2_58429, NM(81), SITE(88272)); add(t131272, get(g_58431, NM(0), SITE(88273))); }); (num(t131273) - (num(d_58432) * 28.0)); })), get(q2_58429, NM(74), SITE(88274)), made(SHAPE(1457), {d_58432, Value((num(get(K_58428, NM(94), SITE(88275))) * 6.0)), TX(1975)})}; invoke(t131270, NM(914), SITE(88276), t131271, uint32_t(4)); }); });
return undefined;
}
// rafts 63520
Value w9427(const Call& c) { Globals& G = *now_; (void)c;     Value K_58885 = c[0]; Value q2_58886 = c[1]; Value T4_58887 = c[2]; 
Value R3_58888 = ({ const Value t132541 = get(({ Value t132539 = get(K_58885, NM(344), SITE(89047)); element(t132539, get(K_58885, NM(345), SITE(89048))); }), NM(394), SITE(89049)); truthy(t132541) ? t132541 : get(({ Value t132540 = get(K_58885, NM(344), SITE(89050)); element(t132540, get(K_58885, NM(347), SITE(89051))); }), NM(394), SITE(89052)); });
if (!truthy(R3_58888)) {
return undefined;
}
{ double b_58889 = 0.0;
for (; (b_58889 < 2.0); (b_58889 = (b_58889 + 1.0))) {
{
Value x_58890 = ({ double t132547 = ({ double t132543 = (num(get(q2_58886, NM(81), SITE(89053))) - 60.0); (t132543 + (b_58889 * 13.0)); }); add(Value(t132547), ({ const Value t132544[] = {K_58885, Value(460.0), Value(2.2), ({ const Value t132545 = T4_58887; ({ const Value t132546[] = {Value(1.0)}; invoke(t132545, NM(97), SITE(89054), t132546, uint32_t(1)); }); }), Value(1.0)}; call(G.run_268, undefined, t132544, uint32_t(5)); })); }); Value z_58891 = ({ Value t132548 = get(q2_58886, NM(74), SITE(89055)); add(t132548, Value((b_58889 * 5.0))); }); double m3_58892 = ({ Value t132549 = get(K_58885, NM(154), SITE(89056)); (num(t132549) / num(add(z_58891, get(K_58885, NM(249), SITE(89057))))); }); Value X_58893 = ({ const Value t132550 = K_58885; ({ const Value t132551[] = {x_58890, z_58891}; invoke(t132550, NM(260), SITE(89058), t132551, uint32_t(2)); }); });
if (((({ Value t132554 = ({ const Value t132552 = get(K_58885, NM(62), SITE(89059)); ({ const Value t132553[] = {x_58890, z_58891}; invoke(t132552, NM(6), SITE(89060), t132553, uint32_t(2)); }); }); less(t132554, Value((num(get(R3_58888, NM(395), SITE(89061))) - 0.5)), 1); }) || less(X_58893, Value((num(get(get(K_58885, NM(204), SITE(89062)), NM(0), SITE(89063))) - 90.0)), 0)) || less(X_58893, add(get(K_58885, NM(264), SITE(89064)), Value(90.0)), 1))) {
continue;
}
double w_58894 = ({ double t132555 = (num(get(K_58885, NM(94), SITE(89065))) * 1.5); (t132555 + (b_58889 * 2.0)); }); Value P14_58895 = ({ const Value t132556 = global(NM(2), SITE(89066)); ({ const Value t132557[] = {f89(K_58885, ({ Obj* t132558 = object(4); copyInto(t132558, T4_58887); t132558->put(NM(0), X_58893); t132558->put(NM(33), ({ const Value t132559 = K_58885; ({ const Value t132560[] = {add(get(R3_58888, NM(395), SITE(89067)), Value((0.14 * std::sin(w_58894)))), z_58891}; invoke(t132559, NM(261), SITE(89068), t132560, uint32_t(2)); }); })); t132558->put(NM(191), Value(m3_58892)); Value{t132558}; }), undefined), made(SHAPE(399), {K_58885})}; invoke(t132556, NM(400), SITE(89069), t132557, uint32_t(2)); }); }); Value c2_58896 = ({ const Value t132563 = ({ Value t132562 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t132562, double(i32(Jmod(num(({ Value t132561 = get(q2_58886, NM(78), SITE(89070)); add(t132561, Value(b_58889)); })), 3.0)) & i32(3.0))); }); truthy(t132563) ? t132563 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t132564 = P14_58895; ({ const Value t132565[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_58896}; invoke(t132564, NM(203), SITE(89071), t132565, uint32_t(2)); }); });
(void)({ const Value t132566 = P14_58895; ({ const Value t132567[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t132566, NM(205), SITE(89072), t132567, uint32_t(3)); }); });
for (Walk t132568(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t132568.next();) { const Value t132569 = listOf(t132568.now()); Value a2_58897 = element(t132569, 0.0); Value o_58898 = element(t132569, 1.0);
{
(void)({ const Value t132570 = P14_58895; ({ const Value t132571[] = {Value((num(a2_58897) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_58898) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t132570, NM(204), SITE(89073), t132571, uint32_t(6)); }); });
(void)({ const Value t132572 = P14_58895; ({ const Value t132573[] = {a2_58897, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t132572, NM(207), SITE(89074), t132573, uint32_t(5)); }); });
(void)({ const Value t132574 = P14_58895; ({ const Value t132575[] = {Value((num(a2_58897) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_58898) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t132574, NM(204), SITE(89075), t132575, uint32_t(6)); }); });
}
}
(void)({ const Value t132576 = P14_58895; ({ const Value t132577[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t132578 = K_58885; ({ const Value t132579[] = {({ const Value t132580 = K_58885; ({ const Value t132581[] = {get(get(K_58885, NM(190), SITE(89076)), NM(62), SITE(89077)), G.WHITE2_261, Value((0.5 * num(get(get(K_58885, NM(190), SITE(89078)), NM(223), SITE(89079)))))}; invoke(t132580, NM(189), SITE(89080), t132581, uint32_t(3)); }); }), Value(0.5)}; invoke(t132578, NM(188), SITE(89081), t132579, uint32_t(2)); }); }), Value(1.0)}; invoke(t132576, NM(205), SITE(89082), t132577, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 64260
Value w9463(const Call& c) { (void)c;     const Value t132732 = listOf(c[0]); Value a2_59051 = element(t132732, 0.0); Value b_59052 = element(t132732, 1.0); 
return listed({a2_59051, Value((num(b_59052) - 0.008))});
}
// quiver 64378
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59170 = c[0]; 
Value L2_59172 = Value(array()); Value W6_59173 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t132883(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t132883.next();) { Value d_59186 = t132883.now();
(void)f9485(0.0, 0.46, (num(d_59186) * 0.5), 0.19, 2.0, W6_59173, L2_59172, s2_59170);
}
return ({ const Value t132884[] = {L2_59172, W6_59173}; call(G.many2_1793, undefined, t132884, uint32_t(2)); });
}
// goats 64627
Value w9525(const Call& c) { (void)c;     Value c2_59263 = c[0]; Value a2_59264 = c[1]; Value b_59265 = c[2]; Value y_59266 = c[3]; 
{ double i_59267 = 0.0;
for (; (i_59267 < 4.0); (i_59267 = (i_59267 + 1.0))) {
{
Value x_59268 = ({ Value t133025 = add(a2_59264, Value(0.25)); add(t133025, Value((({ double t133024 = ((num(b_59265) - num(a2_59264)) - 0.5); (t133024 * i_59267); }) / 3.0))); }); double d_59269 = (truthy(double(i32(i_59267) & i32(1.0))) ? (-1.0) : 1.0); Value h4_59270 = ({ Value t133026 = add(y_59266, Value(0.3)); add(t133026, Value((0.06 * Jmod(i_59267, 3.0)))); });
(void)({ const Value t133027 = c2_59263; ({ const Value t133028[] = {Value((num(x_59268) - (0.2 * d_59269))), y_59266}; invoke(t133027, NM(139), SITE(89216), t133028, uint32_t(2)); }); });
(void)({ const Value t133029 = c2_59263; ({ const Value t133030[] = {Value((num(x_59268) - (0.2 * d_59269))), Value((num(h4_59270) - 0.06))}; invoke(t133029, NM(138), SITE(89217), t133030, uint32_t(2)); }); });
(void)({ const Value t133031 = c2_59263; ({ const Value t133032[] = {add(x_59268, Value((0.1 * d_59269))), h4_59270}; invoke(t133031, NM(138), SITE(89218), t133032, uint32_t(2)); }); });
(void)({ const Value t133033 = c2_59263; ({ const Value t133034[] = {add(x_59268, Value((0.16 * d_59269))), add(h4_59270, Value(0.22))}; invoke(t133033, NM(138), SITE(89219), t133034, uint32_t(2)); }); });
(void)({ const Value t133035 = c2_59263; ({ const Value t133036[] = {add(x_59268, Value((0.1 * d_59269))), add(h4_59270, Value(0.42))}; invoke(t133035, NM(138), SITE(89220), t133036, uint32_t(2)); }); });
(void)({ const Value t133037 = c2_59263; ({ const Value t133038[] = {add(x_59268, Value((0.2 * d_59269))), add(h4_59270, Value(0.26))}; invoke(t133037, NM(138), SITE(89221), t133038, uint32_t(2)); }); });
(void)({ const Value t133039 = c2_59263; ({ const Value t133040[] = {add(x_59268, Value((0.38 * d_59269))), add(h4_59270, Value(0.14))}; invoke(t133039, NM(138), SITE(89222), t133040, uint32_t(2)); }); });
(void)({ const Value t133041 = c2_59263; ({ const Value t133042[] = {add(x_59268, Value((0.36 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133041, NM(138), SITE(89223), t133042, uint32_t(2)); }); });
(void)({ const Value t133043 = c2_59263; ({ const Value t133044[] = {add(x_59268, Value((0.24 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133043, NM(138), SITE(89224), t133044, uint32_t(2)); }); });
(void)({ const Value t133045 = c2_59263; ({ const Value t133046[] = {add(x_59268, Value((0.2 * d_59269))), y_59266}; invoke(t133045, NM(138), SITE(89225), t133046, uint32_t(2)); }); });
(void)({ const Value t133047 = c2_59263; invoke(t133047, NM(137), SITE(89226), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// can 64709
Value w9533(const Call& c) { (void)c;     Value P14_59303 = c[0]; Value col_59304 = c[1]; Value up6_59305 = c[2]; 
return ({ const Value t133086 = P14_59303; ({ const Value t133087[] = {listed({listed({Value((-0.15)), up6_59305}), listed({Value((-0.15)), add(up6_59305, Value(0.36))}), listed({Value((-0.05)), add(up6_59305, Value(0.42))}), listed({Value(0.13), add(up6_59305, Value(0.42))}), listed({Value(0.16), add(up6_59305, Value(0.34))}), listed({Value(0.16), up6_59305})}), col_59304}; invoke(t133086, NM(203), SITE(89247), t133087, uint32_t(2)); }); });
}
// function 65249
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59767 = c.fn->held_()[0]; const Value q2_59768 = c.fn->held_()[1]; const Value T4_59769 = c.fn->held_()[2];   
{ double j_59774 = 0.0;
for (; (j_59774 < 2.0); (j_59774 = (j_59774 + 1.0))) {
(void)({ const Value t134295 = K_59767; ({ const Value t134296[] = {Value(({ double t134297 = (num(get(q2_59768, NM(81), SITE(89997))) - 1.5); (t134297 + (j_59774 * 3.0)); })), get(q2_59768, NM(74), SITE(89998)), ({ Obj* t134298 = object(3); copyInto(t134298, ({ const Value t134299 = K_59767; ({ const Value t134300[] = {({ Value t134301 = get(q2_59768, NM(78), SITE(89999)); add(t134301, Value(j_59774)); })}; invoke(t134299, NM(323), SITE(90000), t134300, uint32_t(1)); }); })); t134298->put(NM(84), TX(847)); t134298->put(NM(85), Value((truthy(j_59774) ? (-1.0) : 1.0))); Value{t134298}; })}; invoke(t134295, NM(96), SITE(90001), t134296, uint32_t(3)); }); });
} }
(void)({ const Value t134302[] = {K_59767, q2_59768, made(SHAPE(1588), {({ Value t134305 = listed({TX(1816), TX(1913), TX(1267)}); element(t134305, double(i32((num(({ const Value t134303 = T4_59769; ({ const Value t134304[] = {Value(3.0)}; invoke(t134303, NM(97), SITE(90002), t134304, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59768, NM(81), SITE(90003)), Value(6.0)), Value(4.8), TX(7211)})}; call(G.van_1850, undefined, t134302, uint32_t(3)); });
return undefined;
}
// function 65540
Value w9668(const Call& c) { (void)c;   const Value K_59952 = c.fn->held_()[0]; const Value i_59953 = c.fn->held_()[1];   
{ double j_59956 = 0.0;
for (; (j_59956 < 3.0); (j_59956 = (j_59956 + 1.0))) {
(void)({ const Value t134803 = K_59952; ({ const Value t134804[] = {TX(7181), Value(({ double t134805 = (num(get(i_59953, NM(81), SITE(90347))) - 3.0); (t134805 + (j_59956 * 2.8)); })), Value((num(get(i_59953, NM(74), SITE(90348))) - 1.0)), made(SHAPE(1580), {Value((truthy(double(i32(j_59956) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134806 = get(K_59952, NM(94), SITE(90349)); add(t134806, Value(j_59956)); })})}; invoke(t134803, NM(914), SITE(90350), t134804, uint32_t(4)); }); });
} }
return undefined;
}
// waterfall 65838
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_60139 = c[0]; Value i_60140 = c[1]; Value T4_60141 = c[2]; 
if (!truthy(({ const Value t135449[] = {K_60139, i_60140, Value((-130.0)), Value(130.0)}; call(G.wide2_1857, undefined, t135449, uint32_t(4)); }))) {
return undefined;
}
const Value t135450 = K_60139; needObject(t135450); Value c2_60142 = get(t135450, NM(99), SITE(90840)); Value L2_60143 = get(t135450, NM(190), SITE(90841)); Value css11_60144 = get(t135450, NM(188), SITE(90842)); const Value t135451 = T4_60141; needObject(t135451); Value m3_60145 = get(t135451, NM(191), SITE(90843)); Value X_60146 = get(t135451, NM(76), SITE(90844)); Value r_60147 = get(t135451, NM(97), SITE(90845)); double y_60148 = ({ Value t135455 = get(T4_60141, NM(33), SITE(90846)); Jmin(num(t135455), num(({ const Value t135452 = K_60139; ({ const Value t135453[] = {Value(({ Value t135454 = get(K_60139, NM(575), SITE(90847)); (num(t135454) - (0.11 * num(get(i_60140, NM(74), SITE(90848))))); })), get(i_60140, NM(74), SITE(90849))}; invoke(t135452, NM(261), SITE(90850), t135453, uint32_t(2)); }); }))); }); double h4_60149 = (70.0 + (70.0 * num(({ const Value t135456[] = {Value(1.0)}; call(r_60147, undefined, t135456, uint32_t(1)); })))); double w_60150 = (90.0 + (50.0 * num(({ const Value t135457[] = {Value(2.0)}; call(r_60147, undefined, t135457, uint32_t(1)); })))); double full_60151 = (0.4 + (0.6 * num(({ const Value t135458[] = {K_60139}; call(G.green_1866, undefined, t135458, uint32_t(1)); })))); double n3_60153 = 18.0;
(void)({ const Value t135459 = c2_60142; invoke(t135459, NM(132), SITE(90851), nullptr, uint32_t(0)); });
{ double e_60158 = 0.0;
for (; (e_60158 <= n3_60153); (e_60158 = (e_60158 + 1.0))) {
{
double a2_60159 = (((e_60158 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135461 = c2_60142; ({ const Value t135462[] = {add(X_60146, Value((((a2_60159 * w_60150) * ((std::fabs(a2_60159) > 0.98) ? 1.22 : 1.0)) * num(m3_60145)))), Value((y_60148 - (((std::fabs(a2_60159) > 0.98) ? 0.0 : f9698(a2_60159, h4_60149, i_60140)) * num(m3_60145))))}; invoke(t135461, NM(138), SITE(90852), t135462, uint32_t(2)); }); });
}
} }
(void)({ const Value t135463 = c2_60142; ({ const Value t135464[] = {add(X_60146, Value(((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135463, NM(138), SITE(90853), t135464, uint32_t(2)); }); });
(void)({ const Value t135465 = c2_60142; ({ const Value t135466[] = {Value((num(X_60146) - ((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135465, NM(138), SITE(90854), t135466, uint32_t(2)); }); });
(void)({ const Value t135467 = c2_60142; invoke(t135467, NM(137), SITE(90855), nullptr, uint32_t(0)); });
(void)({ const Value t135473 = ({ const Value t135468 = T4_60141; ({ const Value t135469[] = {({ const Value t135470 = K_60139; ({ const Value t135471[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t135472[] = {K_60139}; call(G.green_1866, undefined, t135472, uint32_t(1)); }))))}; invoke(t135470, NM(189), SITE(90856), t135471, uint32_t(3)); }); })}; invoke(t135468, NM(197), SITE(90857), t135469, uint32_t(1)); }); }); set(c2_60142, NM(49), t135473, SITE(90858)); t135473; });
(void)({ const Value t135474 = c2_60142; invoke(t135474, NM(134), SITE(90859), nullptr, uint32_t(0)); });
(void)({ const Value t135475 = c2_60142; invoke(t135475, NM(54), SITE(90860), nullptr, uint32_t(0)); });
(void)({ const Value t135476 = c2_60142; invoke(t135476, NM(254), SITE(90861), nullptr, uint32_t(0)); });
{ double q2_60160 = 0.0;
for (; (q2_60160 < 5.0); (q2_60160 = (q2_60160 + 1.0))) {
{
(void)({ const Value t135478 = c2_60142; invoke(t135478, NM(132), SITE(90862), nullptr, uint32_t(0)); });
double b_60161 = (0.16 + (q2_60160 * 0.2));
{ double e_60162 = 0.0;
for (; (e_60162 <= n3_60153); (e_60162 = (e_60162 + 1.0))) {
{
double a2_60163 = (((e_60162 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135480 = c2_60142; const Value t135481 = element(t135480, (truthy(e_60162) ? TX(87) : TX(88))); ({ const Value t135482[] = {add(X_60146, Value((((a2_60163 * w_60150) * 1.3) * num(m3_60145)))), Value((y_60148 - (({ double t135485 = (f9698(a2_60163, h4_60149, i_60140) * b_60161); (t135485 + (2.0 * num(({ const Value t135483[] = {({ Value t135484 = get(i_60140, NM(72), SITE(90863)); add(t135484, Value(q2_60160)); }), Value(9.0), Value((a2_60163 * 8.0))}; call(G.noise_30, undefined, t135483, uint32_t(3)); })))); }) * num(m3_60145))))}; call(t135481, t135480, t135482, uint32_t(2)); }); });
}
} }
(void)({ const Value t135487 = ({ const Value t135486[] = {G.BLACK8_1826, Value(0.16)}; call(css11_60144, undefined, t135486, uint32_t(2)); }); set(c2_60142, NM(131), t135487, SITE(90864)); t135487; });
(void)({ const double t135488 = (((truthy(double(i32(q2_60160) & i32(1.0))) ? 3.0 : 7.0) * num(m3_60145)) + 0.5); set(c2_60142, NM(135), Value(t135488), SITE(90865)); t135488; });
(void)({ const Value t135489 = c2_60142; invoke(t135489, NM(136), SITE(90866), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135490 = c2_60142; invoke(t135490, NM(61), SITE(90867), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_60142; invoke(t135491, NM(132), SITE(90868), nullptr, uint32_t(0)); });
{ double e_60164 = 0.0;
for (; (e_60164 <= 26.0); (e_60164 = (e_60164 + 1.0))) {
{
double a2_60165 = (((e_60164 / 26.0) * 2.0) - 1.0);
(void)({ const Value t135493 = c2_60142; ({ const Value t135494[] = {add(X_60146, Value((((a2_60165 * w_60150) * 1.5) * num(m3_60145)))), Value((y_60148 - (((18.0 + (9.0 * num(({ const Value t135495[] = {get(i_60140, NM(72), SITE(90869)), Value(e_60164)}; call(G.hash_29, undefined, t135495, uint32_t(2)); })))) * (1.0 - (a2_60165 * a2_60165))) * num(m3_60145))))}; invoke(t135493, NM(138), SITE(90870), t135494, uint32_t(2)); }); });
}
} }
(void)({ const Value t135496 = c2_60142; ({ const Value t135497[] = {add(X_60146, Value(((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135496, NM(138), SITE(90871), t135497, uint32_t(2)); }); });
(void)({ const Value t135498 = c2_60142; ({ const Value t135499[] = {add(X_60146, Value(((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135498, NM(138), SITE(90872), t135499, uint32_t(2)); }); });
(void)({ const Value t135500 = c2_60142; ({ const Value t135501[] = {Value((num(X_60146) - ((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135500, NM(138), SITE(90873), t135501, uint32_t(2)); }); });
(void)({ const Value t135502 = c2_60142; ({ const Value t135503[] = {Value((num(X_60146) - ((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135502, NM(138), SITE(90874), t135503, uint32_t(2)); }); });
(void)({ const Value t135504 = c2_60142; invoke(t135504, NM(137), SITE(90875), nullptr, uint32_t(0)); });
(void)({ const Value t135510 = ({ const Value t135505 = T4_60141; ({ const Value t135506[] = {({ const Value t135507 = K_60139; ({ const Value t135508[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(92.0), Value(118.0), Value(66.0)}), Value((0.15 + (0.85 * num(({ const Value t135509[] = {K_60139}; call(G.green_1866, undefined, t135509, uint32_t(1)); })))))}; invoke(t135507, NM(189), SITE(90876), t135508, uint32_t(3)); }); })}; invoke(t135505, NM(197), SITE(90877), t135506, uint32_t(1)); }); }); set(c2_60142, NM(49), t135510, SITE(90878)); t135510; });
(void)({ const Value t135511 = c2_60142; invoke(t135511, NM(134), SITE(90879), nullptr, uint32_t(0)); });
double H5_60154 = f9698(0.0, h4_60149, i_60140); Value white2_60155 = ({ const Value t135512[] = {({ const Value t135513 = K_60139; ({ const Value t135514[] = {({ const Value t135515 = K_60139; ({ const Value t135516[] = {get(L2_60143, NM(238), SITE(90880)), get(L2_60143, NM(62), SITE(90881)), Value(0.4)}; invoke(t135515, NM(189), SITE(90882), t135516, uint32_t(3)); }); }), G.WHITE10_1824, Value((0.06 + (0.81 * num(get(L2_60143, NM(223), SITE(90883))))))}; invoke(t135513, NM(189), SITE(90884), t135514, uint32_t(3)); }); }), Value(0.92)}; call(css11_60144, undefined, t135512, uint32_t(2)); }); double W6_60156 = Jmax(1.3, ((4.0 * num(m3_60145)) * full_60151));
(void)({ const Value t135517 = TX(70); set(c2_60142, NM(130), t135517, SITE(90885)); t135517; });
(void)({ const Value t135518 = white2_60155; set(c2_60142, NM(131), t135518, SITE(90886)); t135518; });
(void)({ const double t135519 = W6_60156; set(c2_60142, NM(135), Value(t135519), SITE(90887)); t135519; });
(void)({ const Value t135520 = c2_60142; invoke(t135520, NM(132), SITE(90888), nullptr, uint32_t(0)); });
(void)({ const Value t135521 = c2_60142; ({ const Value t135522[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135521, NM(139), SITE(90889), t135522, uint32_t(2)); }); });
(void)({ const Value t135523 = c2_60142; ({ const Value t135524[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135523, NM(138), SITE(90890), t135524, uint32_t(2)); }); });
(void)({ const Value t135525 = c2_60142; invoke(t135525, NM(136), SITE(90891), nullptr, uint32_t(0)); });
(void)({ const double t135526 = (W6_60156 * 0.45); set(c2_60142, NM(135), Value(t135526), SITE(90892)); t135526; });
(void)({ const Value t135530 = ({ const Value t135527[] = {({ const Value t135528 = K_60139; ({ const Value t135529[] = {get(L2_60143, NM(238), SITE(90893)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t135528, NM(189), SITE(90894), t135529, uint32_t(3)); }); }), Value(0.7)}; call(css11_60144, undefined, t135527, uint32_t(2)); }); set(c2_60142, NM(131), t135530, SITE(90895)); t135530; });
(void)({ const Value t135531 = c2_60142; ({ const Value t135532[] = {listed({Value(4.0), Value(6.0)})}; invoke(t135531, NM(1093), SITE(90896), t135532, uint32_t(1)); }); });
(void)({ const double t135533 = ((-num(get(K_60139, NM(94), SITE(90897)))) * 22.0); set(c2_60142, NM(2806), Value(t135533), SITE(90898)); t135533; });
(void)({ const Value t135534 = c2_60142; invoke(t135534, NM(132), SITE(90899), nullptr, uint32_t(0)); });
(void)({ const Value t135535 = c2_60142; ({ const Value t135536[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135535, NM(139), SITE(90900), t135536, uint32_t(2)); }); });
(void)({ const Value t135537 = c2_60142; ({ const Value t135538[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135537, NM(138), SITE(90901), t135538, uint32_t(2)); }); });
(void)({ const Value t135539 = c2_60142; invoke(t135539, NM(136), SITE(90902), nullptr, uint32_t(0)); });
(void)({ const Value t135540 = c2_60142; ({ const Value t135541[] = {Value(array())}; invoke(t135540, NM(1093), SITE(90903), t135541, uint32_t(1)); }); });
(void)({ const Value t135542 = TX(647); set(c2_60142, NM(130), t135542, SITE(90904)); t135542; });
{ double e_60166 = 0.0;
for (; (e_60166 < 7.0); (e_60166 = (e_60166 + 1.0))) {
{
Value u_60167 = ({ Value t135544 = get(K_60139, NM(94), SITE(90905)); f45(t135544, 0.12, e_60166, Value(7.0), undefined); });
(void)({ const Value t135548 = ({ const Value t135545[] = {({ const Value t135546 = K_60139; ({ const Value t135547[] = {get(L2_60143, NM(238), SITE(90906)), G.WHITE10_1824, Value((0.06 + (0.54 * num(get(L2_60143, NM(223), SITE(90907))))))}; invoke(t135546, NM(189), SITE(90908), t135547, uint32_t(3)); }); }), Value(((0.22 * full_60151) * (1.0 - num(u_60167))))}; call(css11_60144, undefined, t135545, uint32_t(2)); }); set(c2_60142, NM(49), t135548, SITE(90909)); t135548; });
(void)({ const Value t135549 = c2_60142; invoke(t135549, NM(132), SITE(90910), nullptr, uint32_t(0)); });
(void)({ const Value t135550 = c2_60142; ({ const Value t135551[] = {add(X_60146, Value((((e_60166 - 3.0) * 4.0) * num(m3_60145)))), Value((y_60148 - ((12.0 + (num(u_60167) * 24.0)) * num(m3_60145)))), Value(((5.0 + (8.0 * num(u_60167))) * num(m3_60145))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135550, NM(146), SITE(90911), t135551, uint32_t(5)); }); });
(void)({ const Value t135552 = c2_60142; invoke(t135552, NM(134), SITE(90912), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lift6 66563
double f9739(Value X_60394, Value z_60395, Value K_60380, Value i_60381) { 
return (less(z_60395, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136251 = ({ const Value t136243 = K_60380; ({ const Value t136244[] = {({ const Value t136245 = get(K_60380, NM(90), SITE(91348)); ({ const Value t136246[] = {get(i_60381, NM(81), SITE(91349))}; invoke(t136245, NM(338), SITE(91350), t136246, uint32_t(1)); }); }), z_60395}; invoke(t136243, NM(261), SITE(91351), t136244, uint32_t(2)); }); }); (num(t136251) - num(({ const Value t136247 = K_60380; ({ const Value t136248[] = {({ const Value t136249 = get(K_60380, NM(62), SITE(91352)); ({ const Value t136250[] = {X_60394, z_60395}; invoke(t136249, NM(6), SITE(91353), t136250, uint32_t(2)); }); }), z_60395}; invoke(t136247, NM(261), SITE(91354), t136248, uint32_t(2)); }); }))); })));
}
// goats 66860
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60529 = c[0]; 
const Value t136572 = S37_60529; needObject(t136572); Value P14_60530 = get(t136572, NM(601), SITE(91530)); Value mat5_60531 = get(t136572, NM(197), SITE(91531)); Value K_60532 = get(t136572, NM(956), SITE(91532));
if (less(({ const Value t136573 = S37_60529; ({ const Value t136574[] = {Value(1.0)}; invoke(t136573, NM(97), SITE(91533), t136574, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t136575 = (num(get(S37_60529, NM(76), SITE(91534))) - 0.4); Value t136576 = add(get(S37_60529, NM(74), SITE(91535)), Value(1.6)); f2458(K_60532, TX(1894), Value(t136575), t136576, Value(4.6), Value(double(i32(num(get(S37_60529, NM(78), SITE(91536)))) & i32(15.0))), mat5_60531, undefined, undefined); });
} else {
(void)({ const Value t136577[] = {S37_60529, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5524, undefined, t136577, uint32_t(5)); });
}
(void)({ const Value t136578 = S37_60529; ({ const Value t136579[] = {Value(function(w9788, "", 0, {K_60532, S37_60529, P14_60530, mat5_60531}, 2))}; invoke(t136578, NM(1003), SITE(91537), t136579, uint32_t(1)); }); });
(void)({ const Value t136580[] = {S37_60529, listed({Value((-2.8))})}; call(G.buyers_1894, undefined, t136580, uint32_t(2)); });
return undefined;
}
// tw 68460
Value f9911(double a2_61154, double w_61155, double h4_61156, double u_61157, Value r_61146, Value P14_61148, Value st4_61149, Value K_61143, Value T4_61145) { Globals& G = *now_; 
Value l_61158 = listed({listed({Value((a2_61154 - w_61155)), Value(0.0)})}); double n3_61159 = 6.0;
{ double e_61161 = 0.0;
for (; (e_61161 <= n3_61159); (e_61161 = (e_61161 + 1.0))) {
{
double v_61162 = (e_61161 / n3_61159); double x_61163 = ((w_61155 * Jpow((1.0 - v_61162), 0.55)) * (1.0 - (0.06 * num(({ const Value t138197[] = {Value((u_61157 + e_61161))}; call(r_61146, undefined, t138197, uint32_t(1)); })))));
(void)({ const Value t138198 = l_61158; ({ const Value t138199[] = {listed({Value(((a2_61154 - x_61163) - 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61162))) - 0.5))}), listed({Value((a2_61154 - x_61163)), Value((h4_61156 * (0.3 + (0.7 * v_61162))))})}; invoke(t138198, NM(5), SITE(92498), t138199, uint32_t(2)); }); });
}
} }
{ double e_61164 = n3_61159;
for (; (e_61164 >= 0.0); (e_61164 = (e_61164 - 1.0))) {
{
double v_61165 = (e_61164 / n3_61159); double x_61166 = ((w_61155 * Jpow((1.0 - v_61165), 0.55)) * (1.0 - (0.06 * num(({ const Value t138201[] = {Value(((u_61157 + 9.0) + e_61164))}; call(r_61146, undefined, t138201, uint32_t(1)); })))));
(void)({ const Value t138202 = l_61158; ({ const Value t138203[] = {listed({Value((a2_61154 + x_61166)), Value((h4_61156 * (0.3 + (0.7 * v_61165))))}), listed({Value(((a2_61154 + x_61166) + 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61165))) - 0.5))})}; invoke(t138202, NM(5), SITE(92499), t138203, uint32_t(2)); }); });
}
} }
(void)({ const Value t138204 = l_61158; ({ const Value t138205[] = {listed({Value((a2_61154 + w_61155)), Value(0.0)})}; invoke(t138204, NM(5), SITE(92500), t138205, uint32_t(1)); }); });
(void)({ const Value t138206 = P14_61148; ({ const Value t138207[] = {l_61158, st4_61149}; invoke(t138206, NM(203), SITE(92501), t138207, uint32_t(2)); }); });
Value b_61160 = Value(array());
{ double e_61167 = 1.0;
for (; (e_61167 < 9.0); (e_61167 = (e_61167 + 1.0))) {
(void)({ const Value t138209 = b_61160; ({ const Value t138210[] = {listed({listed({Value((a2_61154 - ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))}), listed({Value((a2_61154 + ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))})})}; invoke(t138209, NM(5), SITE(92502), t138210, uint32_t(1)); }); });
} }
(void)({ const Value t138211 = P14_61148; ({ const Value t138212[] = {b_61160, ({ const Value t138213 = K_61143; ({ const Value t138214[] = {G.BLACK10_1908, Value(0.2)}; invoke(t138213, NM(188), SITE(92503), t138214, uint32_t(2)); }); }), Value(0.7)}; invoke(t138211, NM(205), SITE(92504), t138212, uint32_t(3)); }); });
if (((h4_61156 > 11.0) && less(get(T4_61145, NM(191), SITE(92505)), Value(1.6), 1))) {
{
(void)({ const Value t138215 = P14_61148; ({ const Value t138216[] = {listed({listed({Value((a2_61154 - 1.5)), Value((h4_61156 * 0.62))}), listed({Value((a2_61154 - 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 - 0.5)), Value((h4_61156 * 0.6))})}), null, ({ const Value t138217 = K_61143; ({ const Value t138218[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138217, NM(188), SITE(92506), t138218, uint32_t(2)); }); })}; invoke(t138215, NM(456), SITE(92507), t138216, uint32_t(3)); }); });
(void)({ const Value t138219 = P14_61148; ({ const Value t138220[] = {listed({listed({Value((a2_61154 + 0.5)), Value((h4_61156 * 0.6))}), listed({Value((a2_61154 + 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 + 1.5)), Value((h4_61156 * 0.62))})}), null, ({ const Value t138221 = K_61143; ({ const Value t138222[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138221, NM(188), SITE(92508), t138222, uint32_t(2)); }); })}; invoke(t138219, NM(456), SITE(92509), t138220, uint32_t(3)); }); });
(void)({ const Value t138223 = P14_61148; ({ const Value t138224[] = {listed({listed({Value((a2_61154 - 1.1)), Value((h4_61156 * 0.45))}), listed({Value(a2_61154), Value((h4_61156 * 0.41)), Value((a2_61154 + 1.1)), Value((h4_61156 * 0.45))})}), null, ({ const Value t138225 = K_61143; ({ const Value t138226[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138225, NM(188), SITE(92510), t138226, uint32_t(2)); }); })}; invoke(t138223, NM(456), SITE(92511), t138224, uint32_t(3)); }); });
(void)({ const Value t138227 = P14_61148; ({ const Value t138228[] = {listed({listed({listed({Value((a2_61154 - 0.1)), Value((h4_61156 * 0.58))}), listed({Value((a2_61154 - 0.35)), Value((h4_61156 * 0.5))}), listed({Value((a2_61154 + 0.3)), Value((h4_61156 * 0.5))})})}), ({ const Value t138229 = K_61143; ({ const Value t138230[] = {G.BLACK10_1908, Value(0.4)}; invoke(t138229, NM(188), SITE(92512), t138230, uint32_t(2)); }); }), Value(0.8)}; invoke(t138227, NM(205), SITE(92513), t138228, uint32_t(3)); }); });
}
}
return undefined;
}
// sampans 68581
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61231 = c[0]; Value i_61232 = c[1]; Value T4_61233 = c[2]; 
const Value t138442 = T4_61233; needObject(t138442); Value r_61234 = get(t138442, NM(97), SITE(92648)); const Value t138443 = K_61231; needObject(t138443); Value c2_61235 = get(t138443, NM(99), SITE(92649)); double end_61236 = (less(({ Value t138446; t138446 = ({ const Value t138450 = get(({ Value t138449 = get(K_61231, NM(344), SITE(92652)); element(t138449, get(({ const Value t138447 = get(K_61231, NM(90), SITE(92653)); ({ const Value t138448[] = {get(i_61232, NM(81), SITE(92654)), Value(12.0)}; invoke(t138447, NM(6), SITE(92655), t138448, uint32_t(2)); }); }), NM(348), SITE(92656))); }), NM(394), SITE(92657)); if (t138450.none()) goto L138445; get(t138450, NM(395), SITE(92658)); }); L138445: t138446; }), Value(1.0), 1) ? (num(({ const Value t138444[] = {get(K_61231, NM(90), SITE(92650)), get(i_61232, NM(81), SITE(92651))}; call(G.far2_345, undefined, t138444, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_61236 < 130.0)) {
return undefined;
}
{ double j_61237 = 0.0;
for (; (j_61237 < 4.0); (j_61237 = (j_61237 + 1.0))) {
{
const Value t138456 = listOf(({ const Value t138452[] = {({ Value t138454 = get(K_61231, NM(94), SITE(92659)); add(t138454, Value((300.0 * num(({ const Value t138453[] = {Value((4.0 + j_61237))}; call(r_61234, undefined, t138453, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t138455[] = {Value(j_61237)}; call(r_61234, undefined, t138455, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1712, undefined, t138452, uint32_t(4)); })); Value run9_61238 = element(t138456, 0.0); Value off3_61239 = element(t138456, 1.0); Value turned3_61240 = element(t138456, 2.0); Value z_61241 = add(Value((104.0 + (((end_61236 - 104.0) * j_61237) / 3.0))), off3_61239); double m3_61242 = ({ Value t138457 = get(K_61231, NM(154), SITE(92660)); (num(t138457) / num(add(z_61241, get(K_61231, NM(249), SITE(92661))))); }); Value P14_61243 = ({ const Value t138458[] = {K_61231, ({ const Value t138459 = K_61231; ({ const Value t138460[] = {add(get(i_61232, NM(81), SITE(92662)), run9_61238), z_61241}; invoke(t138459, NM(260), SITE(92663), t138460, uint32_t(2)); }); }), ({ const Value t138461 = K_61231; ({ const Value t138462[] = {({ const Value t138463[] = {K_61231}; call(G.level_1965, undefined, t138463, uint32_t(1)); }), z_61241}; invoke(t138461, NM(261), SITE(92664), t138462, uint32_t(2)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92665)), ({ const Value t138464[] = {turned3_61240, Value(0.4)}; call(G.broad_1713, undefined, t138464, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138458, uint32_t(6)); });
(void)({ const double t138465 = 0.9; set(c2_61235, NM(135), Value(t138465), SITE(92666)); t138465; });
bool barge_61244 = ((j_61237 == 3.0) && less(({ const Value t138466[] = {Value(9.0)}; call(r_61234, undefined, t138466, uint32_t(1)); }), Value(0.7), 0));
if (barge_61244) {
{
(void)({ const Value t138467 = P14_61243; ({ const Value t138468[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t138469 = T4_61233; ({ const Value t138470[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t138469, NM(197), SITE(92667), t138470, uint32_t(1)); }); })}; invoke(t138467, NM(456), SITE(92668), t138468, uint32_t(2)); }); });
(void)({ const Value t138471 = P14_61243; ({ const Value t138472[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t138473 = T4_61233; ({ const Value t138474[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t138473, NM(197), SITE(92669), t138474, uint32_t(1)); }); })}; invoke(t138471, NM(204), SITE(92670), t138472, uint32_t(5)); }); });
(void)({ const Value t138475 = P14_61243; ({ const Value t138476[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t138477 = T4_61233; ({ const Value t138478[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t138477, NM(197), SITE(92671), t138478, uint32_t(1)); }); })}; invoke(t138475, NM(203), SITE(92672), t138476, uint32_t(2)); }); });
(void)({ const Value t138479 = P14_61243; ({ const Value t138480[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t138481[] = {K_61231, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138481, uint32_t(3)); })}; invoke(t138479, NM(204), SITE(92673), t138480, uint32_t(5)); }); });
(void)({ const Value t138482 = P14_61243; ({ const Value t138483[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t138484 = T4_61233; ({ const Value t138485[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138484, NM(197), SITE(92674), t138485, uint32_t(1)); }); })}; invoke(t138482, NM(207), SITE(92675), t138483, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t138486[] = {K_61231, P14_61243, Value(0.0), Value(7.0), ({ const Value t138487 = T4_61233; ({ const Value t138488[] = {({ Value t138489 = G.TEAK_1955; element(t138489, j_61237); })}; invoke(t138487, NM(197), SITE(92676), t138488, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138486, uint32_t(5)); });
if ((m3_61242 > 1.6)) {
{
Value Q_61245 = ({ const Value t138490[] = {K_61231, ({ const Value t138491 = P14_61243; ({ const Value t138492[] = {Value((-2.4))}; invoke(t138491, NM(76), SITE(92677), t138492, uint32_t(1)); }); }), ({ const Value t138493 = P14_61243; ({ const Value t138494[] = {Value(0.6)}; invoke(t138493, NM(198), SITE(92678), t138494, uint32_t(1)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92679)), get(P14_61243, NM(85), SITE(92680))}; call(G.pen4_1916, undefined, t138490, uint32_t(6)); }); double w_61246 = (std::sin(({ double t138495 = (num(get(K_61231, NM(94), SITE(92681))) * 1.6); (t138495 + j_61237); })) * 0.2);
(void)({ const Value t138496 = Q_61245; ({ const Value t138497[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t138498 = T4_61233; ({ const Value t138499[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t138498, NM(197), SITE(92682), t138499, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_61242)))}; invoke(t138496, NM(205), SITE(92683), t138497, uint32_t(3)); }); });
(void)({ const Value t138500 = Q_61245; ({ const Value t138501[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_61246 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_61246 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t138502 = T4_61233; ({ const Value t138503[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t138502, NM(197), SITE(92684), t138503, uint32_t(1)); }); })}; invoke(t138500, NM(203), SITE(92685), t138501, uint32_t(2)); }); });
(void)({ const Value t138504 = Q_61245; ({ const Value t138505[] = {listed({listed({listed({Value((0.2 + (w_61246 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_61246)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_61246)), Value(1.9)}), listed({Value((1.8 - w_61246)), Value((-0.7))})})}), get(T4_61233, NM(195), SITE(92686)), Value(1.0)}; invoke(t138504, NM(205), SITE(92687), t138505, uint32_t(3)); }); });
(void)({ const Value t138506[] = {K_61231, ({ const Value t138507 = Q_61245; ({ const Value t138508[] = {Value((0.1 + (w_61246 * 0.4)))}; invoke(t138507, NM(76), SITE(92688), t138508, uint32_t(1)); }); }), ({ const Value t138509 = P14_61243; ({ const Value t138510[] = {Value(0.6)}; invoke(t138509, NM(198), SITE(92689), t138510, uint32_t(1)); }); }), Value(m3_61242), Value(1.62), Value(0.3), z_61241}; call(G.cone4_1957, undefined, t138506, uint32_t(7)); });
}
}
}
}
(void)({ const Value t138511 = P14_61243; ({ const Value t138512[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t138513 = K_61231; ({ const Value t138514[] = {({ const Value t138515 = K_61231; ({ const Value t138516[] = {get(get(K_61231, NM(190), SITE(92690)), NM(195), SITE(92691)), G.WHITE12_1906, Value((0.4 * num(get(get(K_61231, NM(190), SITE(92692)), NM(223), SITE(92693)))))}; invoke(t138515, NM(189), SITE(92694), t138516, uint32_t(3)); }); }), Value(0.35)}; invoke(t138513, NM(188), SITE(92695), t138514, uint32_t(2)); }); }), Value(0.8)}; invoke(t138511, NM(205), SITE(92696), t138512, uint32_t(3)); }); });
if (less(get(get(K_61231, NM(190), SITE(92697)), NM(179), SITE(92698)), Value(0.01), 1)) {
(void)({ const Value t138517[] = {K_61231, P14_61243, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_1953, Value(0.9), Value(2.0)}; call(G.lampRow_1966, undefined, t138517, uint32_t(6)); });
}
}
} }
return undefined;
}
// toddy 69869
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61991 = c[0]; 
double b_61992 = ((num(({ const Value t140683[] = {s2_61991, Value(1.0)}; call(G.hash_29, undefined, t140683, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_61993 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_61992)), Value(0.4)}), listed({Value(((-0.013) + b_61992)), Value(0.84)}), listed({Value((0.013 + b_61992)), Value(0.84)}), listed({Value((0.012 + b_61992)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_61994 = listed({bark2_61993, ({ const Value t140684[] = {s2_61991, Value(b_61992), Value(0.87), Value(0.13)}; call(G.fan_1990, undefined, t140684, uint32_t(4)); }), ({ const Value t140685[] = {add(s2_61991, Value(3.0)), Value((b_61992 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140685, uint32_t(5)); }), ({ const Value t140686[] = {add(s2_61991, Value(5.0)), Value((b_61992 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140686, uint32_t(5)); })}); Value g_61995 = ({ const Value t140687[] = {m3_61994}; call(G.many3_1926, undefined, t140687, uint32_t(1)); });
(void)({ const Value t140688 = bark2_61993; set(g_61995, NM(185), t140688, SITE(94211)); t140688; });
(void)({ const double t140689 = 13.0; set(g_61995, NM(1392), Value(t140689), SITE(94212)); t140689; });
(void)({ const Value t140690 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_61992)), Value(0.74)}), listed({Value(((-0.12) + b_61992)), Value(0.8)}), listed({Value(((-0.11) + b_61992)), Value(0.92)}), listed({Value(b_61992), Value(1.0)}), listed({Value((0.11 + b_61992)), Value(0.92)}), listed({Value((0.12 + b_61992)), Value(0.8)}), listed({Value((0.012 + b_61992)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_61995, NM(305), t140690, SITE(94213)); t140690; });
return g_61995;
}
// jeeps 70762
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62254 = c[0]; Value i_62255 = c[1]; Value T4_62256 = c[2]; 
const Value t141444 = T4_62256; needObject(t141444); Value r_62257 = get(t141444, NM(97), SITE(94625)); Value H5_62258 = Value(function(w10045, "H5", 1, {K_62254, i_62255}, 2)); double n3_62259 = (5.0 + double(i32((num(({ const Value t141445[] = {Value(1.0)}; call(r_62257, undefined, t141445, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_62260 = ({ const Value t141446[] = {K_62254, T4_62256}; call(G.P0_1986, undefined, t141446, uint32_t(2)); });
{ double e_62262 = 0.0;
for (; (e_62262 < n3_62259); (e_62262 = (e_62262 + 1.0))) {
(void)({ const Value t141448 = K_62254; ({ const Value t141449[] = {made(SHAPE(415), {TX(1913), Value(({ double t141450 = (num(get(i_62255, NM(81), SITE(94626))) - 13.0); (t141450 + (e_62262 * 5.6)); })), Value((less(({ const Value t141451[] = {Value(2.0)}; call(r_62257, undefined, t141451, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t141453 = listed({TX(7309), TX(7310), TX(7311), TX(7312), TX(7313), TX(7314), TX(6102)}); element(t141453, Jmod(num(({ double t141452 = e_62262; add(Value(t141452), get(i_62255, NM(72), SITE(94627))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_62255, NM(74), SITE(94628)), H5_62258}; invoke(t141448, NM(1442), SITE(94629), t141449, uint32_t(3)); }); });
} }
(void)({ const Value t141454 = P14_62260; ({ const Value t141455[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t141456 = T4_62256; ({ const Value t141457[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t141456, NM(197), SITE(94630), t141457, uint32_t(1)); }); })}; invoke(t141454, NM(203), SITE(94631), t141455, uint32_t(2)); }); });
(void)({ const Value t141458 = P14_62260; ({ const Value t141459[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t141460 = T4_62256; ({ const Value t141461[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t141460, NM(197), SITE(94632), t141461, uint32_t(1)); }); })}; invoke(t141458, NM(204), SITE(94633), t141459, uint32_t(5)); }); });
(void)({ const Value t141462 = K_62254; ({ const Value t141463[] = {Value((num(get(i_62255, NM(81), SITE(94634))) - 19.0)), Value((num(get(i_62255, NM(74), SITE(94635))) - 0.6)), ({ Obj* t141464 = object(3); copyInto(t141464, ({ const Value t141465 = K_62254; ({ const Value t141466[] = {get(i_62255, NM(72), SITE(94636))}; invoke(t141465, NM(323), SITE(94637), t141466, uint32_t(1)); }); })); t141464->put(NM(10), TX(606)); t141464->put(NM(85), Value((-1.0))); Value{t141464}; })}; invoke(t141462, NM(96), SITE(94638), t141463, uint32_t(3)); }); });
{ double e_62263 = 0.0;
for (; (e_62263 < 2.0); (e_62263 = (e_62263 + 1.0))) {
(void)({ const Value t141468 = K_62254; ({ const Value t141469[] = {Value(({ double t141470 = (num(get(i_62255, NM(81), SITE(94639))) - 15.5); (t141470 + (e_62263 * 1.2)); })), Value((num(get(i_62255, NM(74), SITE(94640))) - 1.4)), ({ Obj* t141471 = object(3); copyInto(t141471, ({ const Value t141472 = K_62254; ({ const Value t141473[] = {({ Value t141474 = add(get(i_62255, NM(72), SITE(94641)), Value(2.0)); add(t141474, Value(e_62263)); })}; invoke(t141472, NM(323), SITE(94642), t141473, uint32_t(1)); }); })); t141471->put(NM(84), (truthy(e_62263) ? TX(940) : TX(48))); t141471->put(NM(85), Value(1.0)); Value{t141471}; })}; invoke(t141468, NM(96), SITE(94643), t141469, uint32_t(3)); }); });
} }
if (less(get(get(K_62254, NM(190), SITE(94644)), NM(179), SITE(94645)), Value(0.01), 1)) {
(void)({ const Value t141475[] = {K_62254, P14_62260, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141475, uint32_t(6)); });
}
return undefined;
}
// PT2 71629
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K_62876 = c[0]; Value i_62877 = c[1]; Value T4_62878 = c[2]; Value t143268 = c[3]; if (t143268.undef()) t143268 = Value(1.0); Value dir_62879 = t143268; 
(void)({ const double t143269 = 0.9; set(get(K_62876, NM(99), SITE(95753)), NM(135), Value(t143269), SITE(95754)); t143269; });
return ({ const Value t143270[] = {K_62876, get(T4_62878, NM(76), SITE(95755)), add(({ const Value t143271 = K_62876; ({ const Value t143272[] = {({ const Value t143273 = get(K_62876, NM(90), SITE(95756)); ({ const Value t143274[] = {get(i_62877, NM(81), SITE(95757))}; invoke(t143273, NM(338), SITE(95758), t143274, uint32_t(1)); }); }), get(i_62877, NM(74), SITE(95759))}; invoke(t143271, NM(261), SITE(95760), t143272, uint32_t(2)); }); }), Value(2.0)), get(T4_62878, NM(191), SITE(95761)), get(T4_62878, NM(195), SITE(95762)), dir_62879}; call(G.pen4_1916, undefined, t143270, uint32_t(6)); });
}
// ropebridge 72253
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63112 = c[0]; Value i_63113 = c[1]; Value T4_63114 = c[2]; 
Value P14_63115 = ({ const Value t143799[] = {K_63112, T4_63114, ({ const Value t143800[] = {T4_63114}; call(G.flip_2027, undefined, t143800, uint32_t(1)); })}; call(G.P02_2024, undefined, t143799, uint32_t(3)); }); Value st4_63116 = ({ const Value t143801 = T4_63114; ({ const Value t143802[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t143801, NM(197), SITE(96019), t143802, uint32_t(1)); }); });
(void)({ const Value t143803 = P14_63115; ({ const Value t143804[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_63116}; invoke(t143803, NM(204), SITE(96020), t143804, uint32_t(5)); }); });
{ double e_63117 = (-4.0);
for (; (e_63117 < 5.0); (e_63117 = (e_63117 + 1.0))) {
(void)({ const Value t143806 = P14_63115; ({ const Value t143807[] = {Value(((e_63117 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_63116}; invoke(t143806, NM(204), SITE(96021), t143807, uint32_t(5)); }); });
} }
(void)({ const Value t143808 = P14_63115; ({ const Value t143809[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_63116}; invoke(t143808, NM(203), SITE(96022), t143809, uint32_t(2)); }); });
(void)({ const Value t143810 = P14_63115; ({ const Value t143811[] = {({ const Value t143814 = ({ const Value t143812 = global(NM(126), SITE(96023)); ({ const Value t143813[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10155, "", 2, {}, 2))}; invoke(t143812, NM(127), SITE(96024), t143813, uint32_t(2)); }); }); ({ const Value t143815[] = {({ const Value t143816 = global(NM(126), SITE(96025)); ({ const Value t143817[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10156, "", 2, {}, 2))}; invoke(t143816, NM(127), SITE(96026), t143817, uint32_t(2)); }); })}; invoke(t143814, NM(360), SITE(96027), t143815, uint32_t(1)); }); }), ({ const Value t143818 = T4_63114; ({ const Value t143819[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t143818, NM(197), SITE(96028), t143819, uint32_t(1)); }); }), Value(1.0)}; invoke(t143810, NM(205), SITE(96029), t143811, uint32_t(3)); }); });
if (less(get(get(K_63112, NM(190), SITE(96030)), NM(179), SITE(96031)), Value(0.01), 1)) {
(void)({ const Value t143820[] = {K_63112, P14_63115, ({ Arr* t143821 = array(2); t143821->push(listed({Value(0.0), Value(46.0)})); spread(t143821, ({ const Value t143822 = global(NM(126), SITE(96032)); ({ const Value t143823[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10157, "", 2, {}, 2))}; invoke(t143822, NM(127), SITE(96033), t143823, uint32_t(2)); }); })); Value{t143821}; }), G.WARM13_2020, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143820, uint32_t(6)); });
}
return undefined;
}
// function 72258
Value w10156(const Call& c) { (void)c;     Value __63120 = c[0]; Value e_63121 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63121) * 2.0)))}), listed({Value((134.0 - (num(e_63121) * 13.0))), Value(15.0)})});
}
// plain4 73044
Value w10249(const Call& c) { (void)c;     Value t145621 = c[0]; if (t145621.undef()) t145621 = Value(object()); const Value t145622 = t145621; needObject(t145622); Value t145623 = get(t145622, NM(423), SITE(97148)); if (t145623.undef()) t145623 = Value(260.0); Value low9_63719 = t145623; Value t145624 = get(t145622, NM(2815), SITE(97149)); if (t145624.undef()) t145624 = Value(1.4); Value bumps_63720 = t145624; Value t145625 = get(t145622, NM(614), SITE(97150)); if (t145625.undef()) t145625 = Value(0.002); Value lift6_63721 = t145625; 
return Value(function(w10250, "", 5, {bumps_63720, lift6_63721, low9_63719}, 2));
}
// species 74088
Value w10297(const Call& c) { (void)c;     Value r_63854 = c[0]; 
return (less(r_63854, Value(0.34), 0) ? listed({TX(1894), Value(3.0), Value(6.0)}) : (less(r_63854, Value(0.48), 0) ? listed({TX(61), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.62), 0) ? listed({TX(7217), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.7), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : (less(r_63854, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.8), Value(1.8)}))))));
}
// fair 74837
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value e_64131 = c[0]; 
return ({ const Value t146553 = ({ const Value t146552[] = {e_64131}; call(G.day12_2117, undefined, t146552, uint32_t(1)); }); !truthy(t146553) ? t146553 : Value(less(get(get(e_64131, NM(91), SITE(97622)), NM(69), SITE(97623)), Value(0.15), 0)); });
}
// function 76526
Value w10488(const Call& c) { (void)c;   const Value c2_64606 = c.fn->held_()[0]; const Value P14_64612 = c.fn->held_()[1];  Value p_64637 = c[0]; Value e_64638 = c[1]; 
return ({ const Value t147574 = c2_64606; const Value t147575 = element(t147574, (truthy(e_64638) ? TX(87) : TX(88))); ({ const Value t147576[] = {({ const Value t147577 = P14_64612; ({ const Value t147578[] = {Value(({ Value t147579 = element(p_64637, 0.0); (num(t147579) - num(element(p_64637, 2.0))); }))}; invoke(t147577, NM(76), SITE(98211), t147578, uint32_t(1)); }); }), ({ const Value t147580 = P14_64612; ({ const Value t147581[] = {element(p_64637, 1.0)}; invoke(t147580, NM(198), SITE(98212), t147581, uint32_t(1)); }); })}; call(t147575, t147574, t147576, uint32_t(2)); }); });
}
// spiraltower 76782
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64806 = c[0]; Value i_64807 = c[1]; Value T4_64808 = c[2]; 
Value P14_64809 = ({ const Value t148232[] = {K_64806, i_64807, T4_64808}; call(G.begin_2153, undefined, t148232, uint32_t(3)); }); Value q2_64810 = ({ const Value t148233 = T4_64808; ({ const Value t148234[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t148233, NM(197), SITE(98567), t148234, uint32_t(1)); }); });
(void)({ const Value t148235 = P14_64809; ({ const Value t148236[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_64810, Value(Jmax(1.6, (0.9 * num(get(P14_64809, NM(191), SITE(98568))))))}; invoke(t148235, NM(205), SITE(98569), t148236, uint32_t(3)); }); });
(void)({ const Value t148237 = P14_64809; ({ const Value t148238[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_64810, Value(Jmax(1.1, (0.7 * num(get(P14_64809, NM(191), SITE(98570))))))}; invoke(t148237, NM(205), SITE(98571), t148238, uint32_t(3)); }); });
(void)({ const Value t148239 = P14_64809; ({ const Value t148240[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_64810}; invoke(t148239, NM(204), SITE(98572), t148240, uint32_t(5)); }); });
(void)({ const Value t148241 = P14_64809; ({ const Value t148242[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_64810}; invoke(t148241, NM(204), SITE(98573), t148242, uint32_t(5)); }); });
(void)({ const Value t148243 = P14_64809; ({ const Value t148244[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_64810}; invoke(t148243, NM(204), SITE(98574), t148244, uint32_t(5)); }); });
(void)({ const Value t148245 = P14_64809; ({ const Value t148246[] = {({ const Value t148247 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t148248[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t148247, NM(41), SITE(98575), t148248, uint32_t(1)); }); })}; invoke(t148245, NM(205), SITE(98576), t148246, uint32_t(1)); }); });
return undefined;
}
// surfers 77238
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_65102 = c[0]; Value q2_65103 = c[1]; Value T4_65104 = c[2]; 
const Value t149237 = K_65102; needObject(t149237); Value c2_65105 = get(t149237, NM(99), SITE(99167)); Value css11_65106 = get(t149237, NM(188), SITE(99168)); Value L2_65107 = get(t149237, NM(190), SITE(99169));
{ double j_65108 = 0.0;
for (; (j_65108 < 4.0); (j_65108 = (j_65108 + 1.0))) {
{
double z_65109 = ({ Value t149239 = get(q2_65103, NM(74), SITE(99170)); (num(t149239) * (1.0 + (0.09 * j_65108))); }); double m3_65110 = ({ Value t149240 = get(K_65102, NM(154), SITE(99171)); (num(t149240) / num(add(Value(z_65109), get(K_65102, NM(249), SITE(99172))))); }); double t_65111 = Jmod(num(({ double t149243 = (num(get(K_65102, NM(94), SITE(99173))) * 0.06); add(Value(t149243), ({ const Value t149241 = T4_65104; ({ const Value t149242[] = {Value(j_65108)}; invoke(t149241, NM(97), SITE(99174), t149242, uint32_t(1)); }); })); })), 1.0); bool go4_65112 = (t_65111 > 0.6); double u_65113 = ((t_65111 - 0.6) / 0.4); double X_65114 = (({ double t149244 = (num(get(q2_65103, NM(81), SITE(99175))) - 12.0); (t149244 + (j_65108 * 7.0)); }) + (go4_65112 ? (u_65113 * 26.0) : 0.0)); Value x_65115 = ({ const Value t149245 = K_65102; ({ const Value t149246[] = {Value(X_65114), Value(z_65109)}; invoke(t149245, NM(260), SITE(99176), t149246, uint32_t(2)); }); }); double y_65116 = ({ Value t149250 = ({ const Value t149247 = K_65102; ({ const Value t149248[] = {Value(0.0), Value(z_65109)}; invoke(t149247, NM(261), SITE(99177), t149248, uint32_t(2)); }); }); (num(t149250) - (go4_65112 ? ((0.5 * std::sin((M_PI * u_65113))) * m3_65110) : ((0.1 * m3_65110) * std::sin(num(({ Value t149249 = get(K_65102, NM(94), SITE(99178)); add(t149249, Value(j_65108)); })))))); }); Value P14_65117 = ({ const Value t149251[] = {K_65102, x_65115, Value(y_65116), Value(m3_65110), get(T4_65104, NM(196), SITE(99179))}; call(G.pen4_1916, undefined, t149251, uint32_t(5)); });
if (go4_65112) {
{
double a2_65119 = std::sin((M_PI * Jmin(1.0, (u_65113 * 1.1))));
(void)({ const Value t149252 = P14_65117; ({ const Value t149253[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_65119)), Value(1.4), Value((1.1 * a2_65119))}), listed({Value(5.0), Value((0.9 * a2_65119)), Value(9.0), Value((-0.1))})}), ({ const Value t149254[] = {({ const Value t149255 = K_65102; ({ const Value t149256[] = {({ const Value t149257 = K_65102; ({ const Value t149258[] = {get(L2_65107, NM(238), SITE(99180)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_65107, NM(223), SITE(99181)))))}; invoke(t149257, NM(189), SITE(99182), t149258, uint32_t(3)); }); }), G.WHITE15_2142, Value((0.3 * num(get(L2_65107, NM(223), SITE(99183)))))}; invoke(t149255, NM(189), SITE(99184), t149256, uint32_t(3)); }); }), Value((0.8 * a2_65119))}; call(css11_65106, undefined, t149254, uint32_t(2)); }), Value(false)}; invoke(t149252, NM(456), SITE(99185), t149253, uint32_t(3)); }); });
(void)({ const Value t149259 = P14_65117; ({ const Value t149260[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_65119))}), listed({Value(2.0), Value((0.7 * a2_65119))})})}), ({ const Value t149261[] = {G.WHITE15_2142, Value(((0.7 * a2_65119) * (0.3 + (0.7 * num(get(L2_65107, NM(223), SITE(99186)))))))}; call(css11_65106, undefined, t149261, uint32_t(2)); }), Value(1.6)}; invoke(t149259, NM(205), SITE(99187), t149260, uint32_t(3)); }); });
}
}
(void)({ const Value t149262 = P14_65117; ({ const Value t149263[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_65112 ? 0.32 : 0.16))})})}), ({ const Value t149264 = T4_65104; ({ const Value t149265[] = {({ Value t149266 = G.SHADE_2149; element(t149266, Jmod(j_65108, 6.0)); })}; invoke(t149264, NM(134), SITE(99188), t149265, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_65110)))}; invoke(t149262, NM(205), SITE(99189), t149263, uint32_t(3)); }); });
Value skin2_65118 = ({ const Value t149267 = T4_65104; ({ const Value t149268[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t149267, NM(134), SITE(99190), t149268, uint32_t(1)); }); });
if ((go4_65112 && (u_65113 < 0.94))) {
{
(void)({ const Value t149269 = P14_65117; ({ const Value t149270[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin2_65118, Value(Jmax(1.2, (0.16 * m3_65110)))}; invoke(t149269, NM(205), SITE(99191), t149270, uint32_t(3)); }); });
(void)({ const Value t149271 = P14_65117; ({ const Value t149272[] = {Value(0.1), Value(1.55), Value(0.15), skin2_65118, Value(false)}; invoke(t149271, NM(207), SITE(99192), t149272, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t149273 = P14_65117; ({ const Value t149274[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t149275 = T4_65104; ({ const Value t149276[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t149275, NM(134), SITE(99193), t149276, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_65110)))}; invoke(t149273, NM(205), SITE(99194), t149274, uint32_t(3)); }); });
(void)({ const Value t149277 = P14_65117; ({ const Value t149278[] = {Value(0.03), Value(0.95), Value(0.15), skin2_65118, Value(false)}; invoke(t149277, NM(207), SITE(99195), t149278, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// beachcart 77258
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; Value T4_65122 = c[2]; 
Value P14_65123 = ({ const Value t149279[] = {K_65120, T4_65122}; call(G.small5_2154, undefined, t149279, uint32_t(2)); }); Value f3_65124 = get(T4_65122, NM(134), SITE(99196)); const Value t149280 = T4_65122; needObject(t149280); Value r_65125 = get(t149280, NM(97), SITE(99197));
(void)({ const Value t149281[] = {K_65120, P14_65123, Value(0.2), Value(3.0), ({ const Value t149282[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_65124, undefined, t149282, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t149281, uint32_t(6)); });
(void)({ const Value t149283 = P14_65123; ({ const Value t149284[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t149285[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65124, undefined, t149285, uint32_t(1)); })}; invoke(t149283, NM(204), SITE(99198), t149284, uint32_t(5)); }); });
(void)({ const Value t149286 = P14_65123; ({ const Value t149287[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t149288[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_65124, undefined, t149288, uint32_t(1)); }), Value(false)}; invoke(t149286, NM(204), SITE(99199), t149287, uint32_t(6)); }); });
(void)({ const Value t149289 = P14_65123; ({ const Value t149290[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t149291[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149291, uint32_t(1)); })}; invoke(t149289, NM(207), SITE(99200), t149290, uint32_t(4)); }); });
(void)({ const Value t149292 = P14_65123; ({ const Value t149293[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t149294[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149294, uint32_t(1)); })}; invoke(t149292, NM(207), SITE(99201), t149293, uint32_t(4)); }); });
(void)({ const Value t149295 = P14_65123; ({ const Value t149296[] = {({ Value t149298 = listed({TX(7508), TX(7509), TX(7510)}); element(t149298, double(i32((num(({ const Value t149297[] = {Value(1.0)}; call(r_65125, undefined, t149297, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t149299 = K_65120; ({ const Value t149300[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t149299, NM(188), SITE(99202), t149300, uint32_t(1)); }); })}; invoke(t149295, NM(60), SITE(99203), t149296, uint32_t(5)); }); });
(void)({ const Value t149301 = K_65120; ({ const Value t149302[] = {Value((num(get(q2_65121, NM(81), SITE(99204))) - 2.2)), get(q2_65121, NM(74), SITE(99205)), ({ Obj* t149303 = object(3); copyInto(t149303, ({ const Value t149304 = K_65120; ({ const Value t149305[] = {get(q2_65121, NM(78), SITE(99206))}; invoke(t149304, NM(323), SITE(99207), t149305, uint32_t(1)); }); })); t149303->put(NM(115), Value(2.0)); t149303->put(NM(116), TX(7343)); Value{t149303}; })}; invoke(t149301, NM(96), SITE(99208), t149302, uint32_t(3)); }); });
(void)({ const Value t149306[] = {K_65120, add(get(q2_65121, NM(81), SITE(99209)), Value(2.4)), get(q2_65121, NM(74), SITE(99210)), add(get(q2_65121, NM(78), SITE(99211)), Value(7.0)), made(SHAPE(1500), {Value(0.7), Value((-1.0))})}; call(G.swim_2160, undefined, t149306, uint32_t(5)); });
return undefined;
}
// springs 78219
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value X_65693 = c[0]; Value z_65694 = c[1]; Value base9_65695 = c[2]; Value k_65696 = c[3]; Value sd_65697 = c[4]; 
double up6_65698 = Jmax(0.0, (num(base9_65695) - 5.5)); Value n3_65699 = ({ const Value t150805[] = {sd_65697, k_65696, X_65693, z_65694}; call(G.roll3_2228, undefined, t150805, uint32_t(4)); });
if (less(z_65694, Value(58.0), 0)) {
return Value(((G.RUN_2243 + up6_65698) + 0.45));
}
if (less(z_65694, Value(82.0), 0)) {
return Value(((G.RUN_2243 + up6_65698) - 1.6));
}
return Value(({ double t150809 = ({ double t150808 = ({ double t150807 = ((G.RUN_2243 + up6_65698) + 1.1); (t150807 + ({ double t150806 = (Jmin((num(z_65694) - 82.0), 900.0) * 0.008); (t150806 * num(add(Value(1.0), n3_65699))); })); }); (t150808 + (1.2 * num(n3_65699))); }); (t150809 + (less(z_65694, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_65699))) : 0.0)); }));
}
// function 79451
Value w10721(const Call& c) { (void)c;     const Value t152508 = listOf(c[0]); Value x_66228 = element(t152508, 0.0); Value y_66229 = element(t152508, 1.0); 
return listed({x_66228, Value((num(y_66229) - 3.0))});
}
// function 79463
Value w10723(const Call& c) { (void)c;     Value x_66237 = c[0]; 
return listed({x_66237, Value((f10715(x_66237) + 6.0))});
}
// free 80338
Value w10809(const Call& c) { (void)c;     Value K_66819 = c[0]; Value X_66820 = c[1]; Value w_66821 = c[2]; 
return ({ const Value t154339 = ({ const Value t154335 = K_66819; ({ const Value t154336[] = {X_66820, w_66821}; invoke(t154335, NM(269), SITE(102110), t154336, uint32_t(2)); }); }); !truthy(t154339) ? t154339 : Value(!truthy(({ const Value t154337 = get(K_66819, NM(173), SITE(102111)); ({ const Value t154338[] = {Value(function(w10810, "", 1, {X_66820, w_66821}, 2))}; invoke(t154337, NM(8), SITE(102112), t154338, uint32_t(1)); }); }))); });
}
// each3 80339
Value w10811(const Call& c) { (void)c;     Value K_66823 = c[0]; Value z_66824 = c[1]; Value G14_66825 = c[2]; Value f3_66826 = c[3]; 
double m3_66827 = ({ Value t154345 = get(K_66823, NM(154), SITE(102117)); (num(t154345) / num(add(z_66824, get(K_66823, NM(249), SITE(102118))))); }); double a2_66828 = (std::floor((num(({ Value t154349 = get(K_66823, NM(81), SITE(102119)); add(t154349, Value(((({ Value t154348 = get(get(K_66823, NM(204), SITE(102120)), NM(0), SITE(102121)); (num(t154348) - num(({ const Value t154346 = K_66823; ({ const Value t154347[] = {get(K_66823, NM(81), SITE(102122)), z_66824}; invoke(t154346, NM(260), SITE(102123), t154347, uint32_t(2)); }); }))); }) - 60.0) / m3_66827))); })) / num(G14_66825))) - 1.0); double b_66829 = std::ceil((num(({ Value t154353 = get(K_66823, NM(81), SITE(102124)); add(t154353, Value(((({ Value t154352 = get(K_66823, NM(264), SITE(102125)); (num(t154352) - num(({ const Value t154350 = K_66823; ({ const Value t154351[] = {get(K_66823, NM(81), SITE(102126)), z_66824}; invoke(t154350, NM(260), SITE(102127), t154351, uint32_t(2)); }); }))); }) + 60.0) / m3_66827))); })) / num(G14_66825)));
{ double i_66830 = a2_66828;
for (; (i_66830 <= b_66829); (i_66830 = (i_66830 + 1.0))) {
(void)({ const Value t154355[] = {Value(i_66830), Value((i_66830 * num(G14_66825))), Value(m3_66827)}; call(f3_66826, undefined, t154355, uint32_t(3)); });
} }
return undefined;
}
// terrace3 80464
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value K_66855 = c[0]; Value i_66856 = c[1]; Value X_66857 = c[2]; Value m3_66858 = c[3]; 

if ((less(f10823(Value(1.0), K_66855, i_66856), Value(0.62), 1) || less(get(get(K_66855, NM(91), SITE(102167)), NM(69), SITE(102168)), Value(0.4), 1))) {
return undefined;
}
Value mat5_66860 = ({ const Value t154406[] = {K_66855}; call(G.near6_1913, undefined, t154406, uint32_t(1)); }); Value P14_66861 = ({ const Value t154407[] = {K_66855, ({ const Value t154408 = K_66855; ({ const Value t154409[] = {X_66857, Value(56.6)}; invoke(t154408, NM(260), SITE(102169), t154409, uint32_t(2)); }); }), add(({ const Value t154410 = K_66855; ({ const Value t154411[] = {({ const Value t154412 = get(K_66855, NM(90), SITE(102170)); ({ const Value t154413[] = {add(X_66857, Value(9.0))}; invoke(t154412, NM(338), SITE(102171), t154413, uint32_t(1)); }); }), Value(56.6)}; invoke(t154410, NM(261), SITE(102172), t154411, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t154414 = get(K_66855, NM(154), SITE(102173)); (num(t154414) / num(add(Value(56.6), get(K_66855, NM(249), SITE(102174))))); })), ({ const Value t154415 = K_66855; ({ const Value t154416[] = {get(K_66855, NM(195), SITE(102175)), Value(0.7)}; invoke(t154415, NM(188), SITE(102176), t154416, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154407, uint32_t(5)); }); Value q2_66862 = ({ const Value t154417[] = {({ Value t154418 = G.SHADE_2149; element(t154418, double(i32((num(f10823(Value(2.0), K_66855, i_66856)) * 6.0)) | i32(0.0))); })}; call(mat5_66860, undefined, t154417, uint32_t(1)); });
(void)({ const double t154419 = 0.9; set(get(K_66855, NM(99), SITE(102177)), NM(135), Value(t154419), SITE(102178)); t154419; });
{ double e_66864 = 0.0;
for (; (e_66864 < 4.0); (e_66864 = (e_66864 + 1.0))) {
{
double a2_66865 = (2.4 + (e_66864 * 4.0));
(void)({ const Value t154421[] = {K_66855, P14_66861, Value(a2_66865), Value(2.5), q2_66862, Value(0.0)}; call(G.parasol2_2190, undefined, t154421, uint32_t(6)); });
(void)({ const Value t154422 = P14_66861; ({ const Value t154423[] = {Value((a2_66865 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t154424[] = {G.CREAM4_2270}; call(mat5_66860, undefined, t154424, uint32_t(1)); })}; invoke(t154422, NM(204), SITE(102179), t154423, uint32_t(5)); }); });
(void)({ const Value t154425 = P14_66861; ({ const Value t154426[] = {listed({listed({listed({Value(a2_66865), Value(0.0)}), listed({Value(a2_66865), Value(0.7)})})}), get(P14_66861, NM(196), SITE(102180)), Value(1.0)}; invoke(t154425, NM(205), SITE(102181), t154426, uint32_t(3)); }); });
if ((less(get(get(K_66855, NM(190), SITE(102182)), NM(321), SITE(102183)), Value((-22.0)), 1) && less(get(K_66855, NM(68), SITE(102184)), Value(8.0), 1))) {
{
for (Walk t154427(listed({Value((-1.0)), Value(1.0)})); t154427.next();) { Value d_66866 = t154427.now();
if (less(f10823(add(Value((10.0 + (e_66864 * 2.0))), d_66866), K_66855, i_66856), Value(0.72), 0)) {
(void)({ const Value t154428 = K_66855; ({ const Value t154429[] = {({ Value t154430 = add(X_66857, Value(a2_66865)); add(t154430, Value((num(d_66866) * 0.85))); }), Value(56.4), ({ Obj* t154431 = object(5); copyInto(t154431, ({ const Value t154432 = K_66855; ({ const Value t154433[] = {Value(double(i32(num(add(Value(({ double t154434 = (num(i_66856) * 11.0); (t154434 + (e_66864 * 2.0)); })), d_66866))) & i32(4095.0)))}; invoke(t154432, NM(323), SITE(102185), t154433, uint32_t(1)); }); })); t154431->put(NM(84), TX(847)); t154431->put(NM(512), TX(987)); t154431->put(NM(85), Value((-num(d_66866)))); t154431->put(NM(10), (less(d_66866, Value(0.0), 1) ? TX(606) : ({ 0.0; undefined; }))); Value{t154431}; })}; invoke(t154428, NM(96), SITE(102186), t154429, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t154435 = P14_66861; ({ const Value t154436[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t154437[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_66860, undefined, t154437, uint32_t(1)); })}; invoke(t154435, NM(203), SITE(102187), t154436, uint32_t(2)); }); });
(void)({ m3_66858; undefined; });
return undefined;
}
// function 80595
Value w10835(const Call& c) { (void)c;     Value e_66917 = c[0]; 
return Value(less(get(get(e_66917, NM(91), SITE(102277)), NM(69), SITE(102278)), Value(0.3), 0));
}
// slab 82159
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67298 = c[0]; Value w_67299 = c[1]; Value h4_67300 = c[2]; Value sd_67301 = c[3]; 
Value st4_67303 = ({ Value t155143 = G.STONE3_2364; element(t155143, Jmod(num(sd_67301), 5.0)); }); double a2_67304 = ((-num(w_67299)) / 2.0); double s2_67305 = (less(f10965(1.0, sd_67301), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t155144 = B8_67298; ({ const Value t155145[] = {({ const Value t155146 = listed({listed({Value(a2_67304), Value(0.0)}), listed({Value(a2_67304), Value((num(h4_67300) - (num(w_67299) * 0.3)))}), listed({Value(a2_67304), h4_67300, Value((a2_67304 + (num(w_67299) * 0.34))), h4_67300}), listed({Value((num(w_67299) / 2.0)), h4_67300}), listed({Value((num(w_67299) / 2.0)), Value(0.0)})}); ({ const Value t155147[] = {Value(function(w10966, "", 1, {Value(s2_67305)}, 2))}; invoke(t155146, NM(41), SITE(102683), t155147, uint32_t(1)); }); }), st4_67303}; invoke(t155144, NM(203), SITE(102684), t155145, uint32_t(2)); }); });
(void)({ const Value t155148 = B8_67298; ({ const Value t155149[] = {Value((a2_67304 + 1.2)), Value(((num(w_67299) / 2.0) - 1.2)), Value(5.0), Value((num(h4_67300) - (num(w_67299) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_67301}; invoke(t155148, NM(1568), SITE(102685), t155149, uint32_t(9)); }); });
double x_67306 = ({ double t155150 = (s2_67305 * num(w_67299)); (t155150 * (0.16 + (0.1 * num(f10965(2.0, sd_67301))))); });
(void)({ const Value t155151 = B8_67298; ({ const Value t155152[] = {Value((x_67306 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_67300) - 2.0)), ({ const Value t155153 = B8_67298; ({ const Value t155154[] = {G.COOL_2358, Value(0.75), Value(0.2)}; invoke(t155153, NM(171), SITE(102686), t155154, uint32_t(3)); }); }), Value(0.0)}; invoke(t155151, NM(204), SITE(102687), t155152, uint32_t(6)); }); });
(void)({ const Value t155155 = B8_67298; ({ const Value t155156[] = {listed({listed({Value(x_67306), Value(2.0)}), listed({Value(x_67306), Value((num(h4_67300) - 3.0))})}), ({ const Value t155157 = B8_67298; ({ const Value t155158[] = {G.COOL_2358, Value(0.9), Value(0.5)}; invoke(t155157, NM(171), SITE(102688), t155158, uint32_t(3)); }); }), Value(0.5)}; invoke(t155155, NM(195), SITE(102689), t155156, uint32_t(3)); }); });
{ double y_67311 = (24.0 + (10.0 * num(f10965(3.0, sd_67301))));
for (; ({ double t155161 = y_67311; (t155161 < (num(h4_67300) - 18.0)); }); (void)(y_67311 = ({ double t155159 = y_67311; (t155159 + (36.0 + (12.0 * num(f10965(double(i32(y_67311) | i32(0.0)), sd_67301))))); }))) {
{
(void)({ const Value t155162 = B8_67298; ({ const Value t155163[] = {Value(a2_67304), Value(y_67311), w_67299, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t155162, NM(204), SITE(102690), t155163, uint32_t(6)); }); });
(void)({ const Value t155164 = B8_67298; ({ const Value t155165[] = {Value(a2_67304), Value(y_67311), w_67299, Value(0.7), st4_67303, Value(0.0)}; invoke(t155164, NM(204), SITE(102691), t155165, uint32_t(6)); }); });
(void)({ const Value t155166 = B8_67298; ({ const Value t155167[] = {Value((a2_67304 + 0.5)), Value((y_67311 + 0.6)), Value((num(w_67299) - 1.0)), Value(3.2), add(sd_67301, Value(double(i32(y_67311) | i32(0.0))))}; invoke(t155166, NM(25), SITE(102692), t155167, uint32_t(5)); }); });
if (truthy(get(B8_67298, NM(86), SITE(102693)))) {
(void)({ const Value t155168 = B8_67298; ({ const Value t155169[] = {Value(0.0), Value((y_67311 + 3.0)), Value((num(w_67299) * 0.7)), G.WARM17_2357, Value(0.3)}; invoke(t155168, NM(280), SITE(102694), t155169, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155170[] = {B8_67298, Value((num(w_67299) * 0.6)), h4_67300, sd_67301}; call(G.roofing_2373, undefined, t155170, uint32_t(4)); });
(void)({ const Value t155171 = B8_67298; ({ const Value t155172[] = {Value(a2_67304), Value(0.0), w_67299, Value((num(h4_67300) * 0.97)), Value(0.22)}; invoke(t155171, NM(40), SITE(102695), t155172, uint32_t(5)); }); });
return undefined;
}
// market 82658
Value w11023(const Call& c) { (void)c;     Value r_67674 = c[0]; 
return Value((8.6 + (5.0 * num(r_67674))));
}
// function 82802
Value w11044(const Call& c) { (void)c;     Value v_67747 = c[0]; 
return Value((num(v_67747) * 0.7));
}
// dive 83092
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67902 = c[0]; 
(void)({ const Value t156513 = E2_67902; ({ const Value t156514[] = {TX(7730), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t156513, NM(421), SITE(103366), t156514, uint32_t(5)); }); });
if ((!truthy(get(E2_67902, NM(223), SITE(103367))) || less(get(E2_67902, NM(891), SITE(103368)), Value(0.3), 0))) {
return undefined;
}
double T4_67903 = 9.0; double u_67904 = Jmod(num(({ Value t156517 = get(E2_67902, NM(93), SITE(103369)); add(t156517, Value((5.0 * num(({ const Value t156515 = E2_67902; ({ const Value t156516[] = {Value(4.0)}; invoke(t156515, NM(97), SITE(103370), t156516, uint32_t(1)); }); }))))); })), T4_67903); double F6_67905 = 3.9;
Value o_67906 = made(SHAPE(1714), {Value(1.0), TX(1988), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_67904 < 2.4)) {
(void)({ const Value t156518 = E2_67902; ({ const Value t156519[] = {Value(1.0), ({ const Value t156520[] = {Value((-0.4)), Value(2.0), ({ const Value t156521[] = {Value((u_67904 / 1.6))}; call(G.clamp_25, undefined, t156521, uint32_t(1)); })}; call(G.mix_26, undefined, t156520, uint32_t(3)); }), ({ Obj* t156522 = object(5); copyInto(t156522, o_67906); t156522->put(NM(84), ((u_67904 < 1.6) ? ({ 0.0; undefined; }) : TX(771))); t156522->put(NM(79), ((u_67904 < 1.6) ? Value((u_67904 * 5.0)) : ({ 0.0; undefined; }))); t156522->put(NM(85), Value(1.0)); t156522->put(NM(603), Value(7.55)); Value{t156522}; })}; invoke(t156518, NM(877), SITE(103371), t156519, uint32_t(3)); }); });
} else {
if ((u_67904 < (2.4 + F6_67905))) {
{
double q2_67907 = (u_67904 - 2.4); double y_67908 = ((7.55 + (1.2 * q2_67907)) - (((G.G6_2376 / 2.0) * q2_67907) * q2_67907)); const Value t156523 = get(E2_67902, NM(956), SITE(103372)); needObject(t156523); Value c2_67909 = get(t156523, NM(99), SITE(103373));
if ((y_67908 > (-0.6))) {
{
(void)({ const Value t156524 = c2_67909; invoke(t156524, NM(54), SITE(103374), nullptr, uint32_t(0)); });
(void)({ const Value t156525 = c2_67909; ({ const Value t156526[] = {({ const Value t156527 = get(E2_67902, NM(601), SITE(103375)); ({ const Value t156528[] = {Value((2.1 + (0.5 * q2_67907)))}; invoke(t156527, NM(76), SITE(103376), t156528, uint32_t(1)); }); }), ({ const Value t156529 = get(E2_67902, NM(601), SITE(103377)); ({ const Value t156530[] = {Value((y_67908 + 0.9))}; invoke(t156529, NM(198), SITE(103378), t156530, uint32_t(1)); }); })}; invoke(t156525, NM(153), SITE(103379), t156526, uint32_t(2)); }); });
(void)({ const Value t156531 = c2_67909; ({ const Value t156532[] = {Value((((q2_67907 / F6_67905) * M_PI) * 3.0))}; invoke(t156531, NM(526), SITE(103380), t156532, uint32_t(1)); }); });
(void)({ const Value t156533 = E2_67902; ({ const Value t156534[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_67902, NM(191), SITE(103381))))), ({ Obj* t156535 = object(3); copyInto(t156535, o_67906); t156535->put(NM(84), TX(771)); t156535->put(NM(85), Value(1.0)); Value{t156535}; })}; invoke(t156533, NM(1558), SITE(103382), t156534, uint32_t(4)); }); });
(void)({ const Value t156536 = c2_67909; invoke(t156536, NM(61), SITE(103383), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t156537 = E2_67902; ({ const Value t156538[] = {Value(2.0), Value((-1.6)), ({ Obj* t156539 = object(3); copyInto(t156539, o_67906); t156539->put(NM(84), TX(47)); t156539->put(NM(85), Value(1.0)); Value{t156539}; })}; invoke(t156537, NM(877), SITE(103384), t156538, uint32_t(3)); }); });
return undefined;
}
// span3 83256
Value w11094(const Call& c) { (void)c;     Value K_67935 = c[0]; Value z_67936 = c[1]; Value t156586 = c[2]; if (t156586.undef()) t156586 = Value(0.0); Value pad2_67937 = t156586; 
if (truthy(get(K_67935, NM(142), SITE(103409)))) {
return ({ const Value t156587 = K_67935; ({ const Value t156588[] = {z_67936, pad2_67937}; invoke(t156587, NM(142), SITE(103410), t156588, uint32_t(2)); }); });
}
double q2_67938 = ({ Value t156589 = add(z_67936, get(K_67935, NM(249), SITE(103411))); (num(t156589) / num(get(K_67935, NM(154), SITE(103412)))); }); Value c2_67939 = ({ const Value t156590 = K_67935; ({ const Value t156591[] = {get(K_67935, NM(81), SITE(103413)), z_67936}; invoke(t156590, NM(260), SITE(103414), t156591, uint32_t(2)); }); });
return listed({Value((({ Value t156592 = get(K_67935, NM(81), SITE(103415)); (num(t156592) - ((num(c2_67939) - num(get(get(K_67935, NM(204), SITE(103416)), NM(0), SITE(103417)))) * q2_67938)); }) - num(pad2_67937))), add(({ Value t156593 = get(K_67935, NM(81), SITE(103418)); add(t156593, Value(((num(get(K_67935, NM(264), SITE(103419))) - num(c2_67939)) * q2_67938))); }), pad2_67937)});
}
// PLAY 83720
Value w11127(const Call& c) { (void)c;     Value B8_68029 = c[0]; 
(void)({ const Value t156726 = B8_68029; ({ const Value t156727[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t156726, NM(195), SITE(103514), t156727, uint32_t(3)); }); });
(void)({ const Value t156728 = B8_68029; ({ const Value t156729[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156728, NM(195), SITE(103515), t156729, uint32_t(4)); }); });
(void)({ const Value t156730 = B8_68029; ({ const Value t156731[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156730, NM(195), SITE(103516), t156731, uint32_t(4)); }); });
(void)({ const Value t156732 = B8_68029; ({ const Value t156733[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156732, NM(204), SITE(103517), t156733, uint32_t(5)); }); });
(void)({ const Value t156734 = B8_68029; ({ const Value t156735[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t156734, NM(195), SITE(103518), t156735, uint32_t(3)); }); });
return undefined;
}
// paint 86048
Value w11214(const Call& c) { (void)c;     Value q2_68318 = c[0]; 
return q2_68318;
}
// paint 86076
Value w11219(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68327 = c.fn->held_()[0];  Value B8_68329 = c[0]; 
return ({ const Value t157343[] = {B8_68329, Value(function(w11220, "", 1, {w_68327}, 2))}; call(G.onto3_2511, undefined, t157343, uint32_t(2)); });
}
// roof2 88443
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_69415 = c[0]; Value P14_69416 = c[1]; Value x_69417 = c[2]; Value w_69418 = c[3]; Value y_69419 = c[4]; Value h4_69420 = c[5]; Value col_69421 = c[6]; Value t160165 = c[7]; if (t160165.undef()) t160165 = Value(object()); Value o_69422 = t160165; 
const Value t160166 = K_69415; needObject(t160166); Value c2_69423 = get(t160166, NM(99), SITE(105520)); Value kind3_69424 = ({ const Value t160167 = get(o_69422, NM(9), SITE(105521)); truthy(t160167) ? t160167 : TX(2149); }); Value e_69425 = ({ const Value t160168 = get(o_69422, NM(892), SITE(105522)); !t160168.none() ? t160168 : Value(1.4); }); Value W6_69426 = add(Value((num(w_69418) / 2.0)), e_69425); Value up6_69427 = ({ const Value t160169 = get(o_69422, NM(603), SITE(105523)); !t160169.none() ? t160169 : Value((0.05 * num(W6_69426))); }); Value R3_69428 = (equal(kind3_69424, TX(140)) ? ({ double t160171 = (num(w_69418) / 2.0); add(Value(t160171), ({ const Value t160170 = get(o_69422, NM(1109), SITE(105524)); !t160170.none() ? t160170 : Value(0.5); })); }) : Value((equal(kind3_69424, TX(145)) ? Jmax(0.6, ({ double t160172 = (num(w_69418) / 2.0); (t160172 - (num(h4_69420) * 1.05)); })) : Jmax(1.0, (num(w_69418) * 0.36))))); double k_69429 = (equal(kind3_69424, TX(140)) ? 1.0 : 0.46); Value t_69430 = ({ const Value t160173 = get(o_69422, NM(968), SITE(105525)); !t160173.none() ? t160173 : Value(Jmax(0.16, (num(h4_69420) * 0.07))); }); Value l_69431 = Value(array()); double n3_69432 = 7.0;
if (equal(kind3_69424, TX(140))) {
{
(void)({ const Value t160174 = l_69431; ({ const Value t160175[] = {listed({Value((num(x_69417) - num(R3_69428))), y_69419}), listed({Value(((num(x_69417) - num(R3_69428)) + 0.12)), add(y_69419, h4_69420)})}; invoke(t160174, NM(5), SITE(105526), t160175, uint32_t(2)); }); });
(void)({ const Value t160176 = l_69431; ({ const Value t160177[] = {listed({Value((num(add(x_69417, R3_69428)) - 0.12)), add(y_69419, h4_69420)}), listed({add(x_69417, R3_69428), y_69419})}; invoke(t160176, NM(5), SITE(105527), t160177, uint32_t(2)); }); });
(void)({ const Value t160178 = P14_69416; ({ const Value t160179[] = {l_69431, col_69421}; invoke(t160178, NM(203), SITE(105528), t160179, uint32_t(2)); }); });
}
} else {
{
{ double i_69436 = 0.0;
for (; (i_69436 <= n3_69432); (i_69436 = (i_69436 + 1.0))) {
{
double u_69437 = (i_69436 / n3_69432); double v_69438 = (((u_69437 * u_69437) * 0.4) + (u_69437 * 0.6));
(void)({ const Value t160181 = l_69431; ({ const Value t160182[] = {listed({Value((num(x_69417) - num(({ const Value t160183[] = {W6_69426, Value((num(R3_69428) * 1.04)), Value(u_69437)}; call(G.mix_26, undefined, t160183, uint32_t(3)); })))), ({ Value t160184 = add(y_69419, Value((num(up6_69427) * Jpow((1.0 - u_69437), 3.0)))); add(t160184, Value(((num(h4_69420) * k_69429) * v_69438))); })})}; invoke(t160181, NM(5), SITE(105529), t160182, uint32_t(1)); }); });
}
} }
if (equal(kind3_69424, TX(2149))) {
(void)({ const Value t160185 = l_69431; ({ const Value t160186[] = {listed({Value((num(x_69417) - num(R3_69428))), add(add(y_69419, Value((num(h4_69420) * k_69429))), Value(0.02))}), listed({Value((num(x_69417) - (num(R3_69428) * 0.985))), add(y_69419, h4_69420)})}; invoke(t160185, NM(5), SITE(105530), t160186, uint32_t(2)); }); });
} else {
(void)({ const Value t160187 = l_69431; ({ const Value t160188[] = {listed({Value((num(x_69417) - (num(R3_69428) * 0.96))), add(y_69419, h4_69420)})}; invoke(t160187, NM(5), SITE(105531), t160188, uint32_t(1)); }); });
}
Value m3_69435 = lengthOf(l_69431, SITE(105532));
{ double i_69439 = (num(m3_69435) - 1.0);
for (; (i_69439 >= 0.0); (i_69439 = (i_69439 - 1.0))) {
(void)({ const Value t160190 = l_69431; ({ const Value t160191[] = {listed({Value(({ double t160192 = (2.0 * num(x_69417)); (t160192 - num(element(element(l_69431, i_69439), 0.0))); })), element(element(l_69431, i_69439), 1.0)})}; invoke(t160190, NM(5), SITE(105533), t160191, uint32_t(1)); }); });
} }
{ double i_69440 = n3_69432;
for (; (i_69440 >= (-n3_69432)); (i_69440 = (i_69440 - 1.0))) {
{
double u_69441 = (i_69440 / n3_69432);
(void)({ const Value t160194 = l_69431; ({ const Value t160195[] = {listed({add(x_69417, Value((u_69441 * num(W6_69426)))), add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69441), 4.0))))})}; invoke(t160194, NM(5), SITE(105534), t160195, uint32_t(1)); }); });
}
} }
(void)({ const Value t160196 = P14_69416; ({ const Value t160197[] = {l_69431, col_69421}; invoke(t160196, NM(203), SITE(105535), t160197, uint32_t(2)); }); });
}
}
if ((less(get(P14_69416, NM(191), SITE(105536)), Value(2.4), 1) && !truthy(get(o_69422, NM(73), SITE(105537))))) {
{
Value g_69442 = Value(array()); double s2_69443 = ({ Value t160199 = ({ const Value t160198 = get(o_69422, NM(143), SITE(105538)); truthy(t160198) ? t160198 : Value(0.46); }); Jmax(num(t160199), (3.0 / num(get(P14_69416, NM(191), SITE(105539))))); }); Value a2_69444 = (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426);
{ double q3_69445 = ((-num(a2_69444)) + s2_69443);
for (; less(Value(q3_69445), a2_69444, 0); (void)(q3_69445 = (q3_69445 + s2_69443))) {
{
double u_69446 = (q3_69445 / num(a2_69444)); Value top2_69447 = (less(Value(std::fabs(q3_69445)), R3_69428, 0) ? h4_69420 : Value(({ double t160203 = (num(h4_69420) * k_69429); (t160203 * Jpow(num(({ const Value t160201[] = {Value(({ double t160202 = (num(a2_69444) - std::fabs(q3_69445)); (t160202 / (num(a2_69444) - num(R3_69428))); }))}; call(G.clamp_25, undefined, t160201, uint32_t(1)); })), 1.25)); })));
if (less(top2_69447, Value((num(h4_69420) * 0.12)), 1)) {
(void)({ const Value t160204 = g_69442; ({ const Value t160205[] = {listed({listed({add(x_69417, Value(q3_69445)), add(add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69446), 4.0)))), t_69430)}), listed({add(x_69417, Value(({ double t160207 = q3_69445; (t160207 * num((equal(kind3_69424, TX(140)) ? Value(1.0) : ({ const Value t160206[] = {Value(1.0), Value((num(R3_69428) / num(a2_69444))), Value((num(top2_69447) / num(h4_69420)))}; call(G.mix_26, undefined, t160206, uint32_t(3)); })))); }))), Value(({ Value t160208 = add(y_69419, top2_69447); (num(t160208) - (0.05 * num(h4_69420))); }))})})}; invoke(t160204, NM(5), SITE(105540), t160205, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160209 = P14_69416; ({ const Value t160210[] = {g_69442, ({ const Value t160211[] = {K_69415, Value(0.13)}; call(G.shade7_2647, undefined, t160211, uint32_t(2)); }), Value(0.7)}; invoke(t160209, NM(205), SITE(105541), t160210, uint32_t(3)); }); });
}
}
if (truthy(get(o_69422, NM(1502), SITE(105542)))) {
{
(void)({ const Value t160212 = P14_69416; ({ const Value t160213[] = {({ const Value t160214 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t160215[] = {Value(function(w11417, "", 1, {x_69417, W6_69426, R3_69428, y_69419, h4_69420}, 2))}; invoke(t160214, NM(41), SITE(105543), t160215, uint32_t(1)); }); }), ({ const Value t160216[] = {K_69415, Value(0.08)}; call(G.shade7_2647, undefined, t160216, uint32_t(2)); }), Value(0.8)}; invoke(t160212, NM(205), SITE(105544), t160213, uint32_t(3)); }); });
}
}
(void)({ const Value t160217 = P14_69416; ({ const Value t160218[] = {listed({listed({Value((num(x_69417) - num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)))), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), y_69419, x_69417, y_69419}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), y_69419, add(x_69417, (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({add(x_69417, Value((num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160219 = (num(y_69419) - num(t_69430)); (t160219 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), x_69417, Value((num(y_69419) - num(t_69430)))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), Value((num(x_69417) - (num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160220 = (num(y_69419) - num(t_69430)); (t160220 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))})}), ({ const Value t160221 = K_69415; ({ const Value t160222[] = {({ const Value t160223 = K_69415; ({ const Value t160224[] = {({ const Value t160225 = get(K_69415, NM(190), SITE(105545)); ({ const Value t160226[] = {({ const Value t160227 = get(o_69422, NM(1108), SITE(105546)); truthy(t160227) ? t160227 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t160225, NM(229), SITE(105547), t160226, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.25)}; invoke(t160223, NM(189), SITE(105548), t160224, uint32_t(3)); }); })}; invoke(t160221, NM(188), SITE(105549), t160222, uint32_t(1)); }); }), Value(false)}; invoke(t160217, NM(456), SITE(105550), t160218, uint32_t(3)); }); });
Value rr2_69433 = (equal(kind3_69424, TX(140)) ? Value((num(R3_69428) - 0.1)) : R3_69428); Value q2_69434 = ({ const Value t160228 = get(o_69422, NM(1036), SITE(105551)); truthy(t160228) ? t160228 : col_69421; });
(void)({ const Value t160229 = P14_69416; ({ const Value t160230[] = {Value((num(x_69417) - num(rr2_69433))), Value((num(add(y_69419, h4_69420)) - 0.02)), Value((num(rr2_69433) * 2.0)), Value(Jmax(0.16, (num(h4_69420) * 0.085))), q2_69434}; invoke(t160229, NM(204), SITE(105552), t160230, uint32_t(5)); }); });
if ((!equal(get(o_69422, NM(478), SITE(105553)), Value(false)) && less(get(P14_69416, NM(191), SITE(105554)), Value(2.0), 1))) {
for (Walk t160231(listed({Value((-1.0)), Value(1.0)})); t160231.next();) { Value d_69449 = t160231.now();
(void)({ const Value t160232 = P14_69416; ({ const Value t160233[] = {listed({listed({add(x_69417, Value((num(d_69449) * num(rr2_69433)))), Value((num(add(y_69419, h4_69420)) - 0.05))}), listed({add(x_69417, Value((num(d_69449) * num(add(rr2_69433, Value(0.1)))))), ({ Value t160234 = add(y_69419, h4_69420); add(t160234, Value((num(h4_69420) * 0.2))); })}), listed({add(x_69417, Value((num(d_69449) * (num(rr2_69433) - 0.16)))), ({ Value t160235 = add(y_69419, h4_69420); add(t160235, Value((num(h4_69420) * 0.085))); })})}), q2_69434}; invoke(t160232, NM(203), SITE(105555), t160233, uint32_t(2)); }); });
}
}
return undefined;
}
// chochin 88511
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value P14_69492 = c[1]; Value x_69493 = c[2]; Value y_69494 = c[3]; Value w_69495 = c[4]; Value h4_69496 = c[5]; Value t_69497 = c[6]; Value t160301 = c[7]; if (t160301.undef()) t160301 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_69498 = t160301; Value t160302 = c[8]; if (t160302.undef()) t160302 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_69499 = t160302; Value t160303 = c[9]; if (t160303.undef()) t160303 = Value(1.0); Value on13_69500 = t160303; 
double n3_69501 = (num(({ const Value t160304[] = {K_69491}; call(G.eve3_2639, undefined, t160304, uint32_t(1)); })) * num(on13_69500));
if ((n3_69501 > 0.02)) {
(void)({ const Value t160305[] = {K_69491, ({ const Value t160306 = P14_69492; ({ const Value t160307[] = {x_69493}; invoke(t160306, NM(76), SITE(105585), t160307, uint32_t(1)); }); }), ({ const Value t160308 = P14_69492; ({ const Value t160309[] = {y_69494}; invoke(t160308, NM(198), SITE(105586), t160309, uint32_t(1)); }); }), Value(((Jmax(num(w_69495), num(h4_69496)) * 1.5) * num(get(P14_69492, NM(191), SITE(105587))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_69501))}; call(G.glow2_1917, undefined, t160305, uint32_t(6)); });
}
const Value t160310 = K_69491; needObject(t160310); Value c2_69502 = get(t160310, NM(99), SITE(105588));
(void)({ const Value t160311 = c2_69502; invoke(t160311, NM(132), SITE(105589), nullptr, uint32_t(0)); });
(void)({ const Value t160312 = c2_69502; ({ const Value t160313[] = {({ const Value t160314 = P14_69492; ({ const Value t160315[] = {x_69493}; invoke(t160314, NM(76), SITE(105590), t160315, uint32_t(1)); }); }), ({ const Value t160316 = P14_69492; ({ const Value t160317[] = {y_69494}; invoke(t160316, NM(198), SITE(105591), t160317, uint32_t(1)); }); }), Value(({ double t160318 = (num(w_69495) / 2.0); (t160318 * num(get(P14_69492, NM(191), SITE(105592)))); })), Value(({ double t160319 = (num(h4_69496) / 2.0); (t160319 * num(get(P14_69492, NM(191), SITE(105593)))); })), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t160312, NM(133), SITE(105594), t160313, uint32_t(7)); }); });
(void)({ const Value t160323 = ({ const Value t160320[] = {K_69491, ({ const Value t160321 = K_69491; ({ const Value t160322[] = {q2_69498, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_69501))}; invoke(t160321, NM(189), SITE(105595), t160322, uint32_t(3)); }); }), on13_69500}; call(G.lit4_2641, undefined, t160320, uint32_t(3)); }); set(c2_69502, NM(49), t160323, SITE(105596)); t160323; });
(void)({ const Value t160324 = c2_69502; invoke(t160324, NM(134), SITE(105597), nullptr, uint32_t(0)); });
if (((num(w_69495) * num(get(P14_69492, NM(191), SITE(105598)))) > 5.0)) {
{
(void)({ const Value t160326 = ({ const Value t160325[] = {K_69491, Value(0.3)}; call(G.shade7_2647, undefined, t160325, uint32_t(2)); }); set(c2_69502, NM(131), t160326, SITE(105599)); t160326; });
(void)({ const Value t160327 = c2_69502; invoke(t160327, NM(136), SITE(105600), nullptr, uint32_t(0)); });
}
}
if (((num(h4_69496) * num(get(P14_69492, NM(191), SITE(105601)))) > 12.0)) {
(void)({ const Value t160328 = P14_69492; ({ const Value t160329[] = {({ const Value t160330 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t160331[] = {Value(function(w11424, "", 1, {x_69493, w_69495, y_69494, h4_69496}, 2))}; invoke(t160330, NM(41), SITE(105602), t160331, uint32_t(1)); }); }), ({ const Value t160332[] = {K_69491, Value(0.16)}; call(G.shade7_2647, undefined, t160332, uint32_t(2)); }), Value(0.6)}; invoke(t160328, NM(205), SITE(105603), t160329, uint32_t(3)); }); });
}
for (Walk t160333(listed({Value((-1.0)), Value(1.0)})); t160333.next();) { Value d_69504 = t160333.now();
(void)({ const Value t160334 = P14_69492; ({ const Value t160335[] = {Value((num(x_69493) - (num(w_69495) * 0.3))), Value(({ Value t160336 = add(y_69494, Value(((num(d_69504) * num(h4_69496)) * 0.48))); (num(t160336) - (num(h4_69496) * 0.04)); })), Value((num(w_69495) * 0.6)), Value((num(h4_69496) * 0.08)), ({ const Value t160338 = ({ const Value t160337[] = {K_69491}; call(G.near6_1913, undefined, t160337, uint32_t(1)); }); ({ const Value t160339[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t160338, undefined, t160339, uint32_t(1)); }); }), Value(false)}; invoke(t160334, NM(204), SITE(105604), t160335, uint32_t(6)); }); });
}
if (truthy(t_69497)) {
(void)({ const Value t160340[] = {K_69491, P14_69492, t_69497, x_69493, add(add(y_69494, Value(((num(lengthOf(({ Arr* t160341 = array(1); spread(t160341, t_69497); Value{t160341}; }), SITE(105605))) * num(h4_69496)) * 0.13))), Value(0.02)), Value((num(h4_69496) * 0.24)), ({ const Value t160342 = K_69491; ({ const Value t160343[] = {ink_69499, Value(0.92)}; invoke(t160342, NM(188), SITE(105606), t160343, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t160340, uint32_t(7)); });
}
return undefined;
}
// grow2 88703
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_69653 = c[0]; Value P14_69654 = c[1]; Value a2_69655 = c[2]; Value h4_69656 = c[3]; Value name_69657 = c[4]; Value s2_69658 = c[5]; Value q2_69659 = c[6]; Value t160590 = c[7]; if (t160590.undef()) t160590 = Value(0.0); Value y02_69660 = t160590; Value t160591 = c[8]; if (t160591.undef()) t160591 = Value(1.0); Value w_69661 = t160591; 
const Value t160592 = K_69653; needObject(t160592); Value c2_69662 = get(t160592, NM(99), SITE(105669)); Value g_69663 = ({ const Value t160593[] = {name_69657, s2_69658}; call(G.treeOf_2676, undefined, t160593, uint32_t(2)); }); Value l_69664 = (truthy(({ const Value t160595 = get(g_69663, NM(184), SITE(105674)); !truthy(t160595) ? t160595 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105675)))) > 16.0)); })) ? get(g_69663, NM(184), SITE(105670)) : (truthy(get(g_69663, NM(305), SITE(105673))) ? listed({get(g_69663, NM(305), SITE(105671))}) : ({ const Value t160594 = get(g_69663, NM(184), SITE(105672)); truthy(t160594) ? t160594 : listed({g_69663}); }))); Value at11_69665 = Value(function(w11452, "at11", 1, {P14_69654, a2_69655, h4_69656, w_69661, y02_69660}, 2));
Value col_69667 = ({ const Value t160603 = ({ const Value t160602 = ({ const Value t160599 = q2_69659; truthy(t160599) ? t160599 : ({ Value t160597; t160597 = ({ const Value t160598 = get(K_69653, NM(2851), SITE(105676)); if (t160598.none()) goto L160596; element(t160598, name_69657); }); L160596: t160597; }); }); truthy(t160602) ? t160602 : element(({ const Value t160600[] = {get(get(K_69653, NM(62), SITE(105677)), NM(841), SITE(105678)), ({ const Value t160601[] = {K_69653}; call(G.dayOf2_2627, undefined, t160601, uint32_t(1)); })}; call(G.season3_2679, undefined, t160600, uint32_t(2)); }), name_69657); }); truthy(t160603) ? t160603 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t160604 = c2_69662; invoke(t160604, NM(132), SITE(105679), nullptr, uint32_t(0)); });
for (Walk t160605(l_69664); t160605.next();) { Value e_69673 = t160605.now();
if (less(lengthOf(e_69673, SITE(105680)), Value(2.0), 1)) {
(void)f11453(e_69673, c2_69662, at11_69665);
}
}
(void)({ const Value t160611 = (equal(Value(kindOf(col_69667)), TX(86)) ? col_69667 : ({ const Value t160607 = ({ const Value t160606[] = {K_69653}; call(G.near6_1913, undefined, t160606, uint32_t(1)); }); ({ const Value t160608[] = {(truthy(get(K_69653, NM(245), SITE(105682))) ? ({ const Value t160609 = K_69653; ({ const Value t160610[] = {col_69667, Value(0.7)}; invoke(t160609, NM(245), SITE(105681), t160610, uint32_t(2)); }); }) : col_69667)}; call(t160607, undefined, t160608, uint32_t(1)); }); })); set(c2_69662, NM(49), t160611, SITE(105683)); t160611; });
(void)({ const Value t160612 = c2_69662; invoke(t160612, NM(134), SITE(105684), nullptr, uint32_t(0)); });
if (truthy(({ const Value t160613 = get(g_69663, NM(185), SITE(105685)); !truthy(t160613) ? t160613 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105686)))) > 16.0)); }))) {
{
(void)({ const Value t160614 = c2_69662; invoke(t160614, NM(132), SITE(105687), nullptr, uint32_t(0)); });
(void)f11453(get(g_69663, NM(185), SITE(105688)), c2_69662, at11_69665);
(void)({ const Value t160618 = ({ const Value t160616 = ({ const Value t160615[] = {K_69653}; call(G.near6_1913, undefined, t160615, uint32_t(1)); }); ({ const Value t160617[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t160616, undefined, t160617, uint32_t(1)); }); }); set(c2_69662, NM(49), t160618, SITE(105689)); t160618; });
(void)({ const Value t160619 = c2_69662; invoke(t160619, NM(134), SITE(105690), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// neon 89807
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_69893 = c[0]; Value P14_69894 = c[1]; Value r_69895 = c[2]; Value i_69896 = c[3]; Value G14_69897 = c[4]; Value X_69898 = c[5]; 
Value u_69899 = ({ const Value t160960[] = {Value(1.0)}; call(r_69895, undefined, t160960, uint32_t(1)); }); double n3_69900 = (std::fabs(num(i_69896)) * 4.0);
if (less(u_69899, Value(0.1), 0)) {
{
(void)({ const Value t160961[] = {K_69893, P14_69894, r_69895, i_69896, G14_69897, X_69898}; call(G.cornershrineOr_2722, undefined, t160961, uint32_t(6)); });
return undefined;
}
}
if (less(u_69899, Value(0.24), 0)) {
{
(void)({ const Value t160962[] = {K_69893, P14_69894, Value(0.2), Value((num(G14_69897) - 0.4)), i_69896, X_69898, Value((5.0 + double(i32((num(({ const Value t160963[] = {Value(2.0)}; call(r_69895, undefined, t160963, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2718, undefined, t160962, uint32_t(7)); });
(void)f3324(K_69893, P14_69894, 2.0, 9.0, (num(G14_69897) - 4.0), 8.5, i_69896);
return undefined;
}
}

if (less(u_69899, Value(0.8), 0)) {
{
double w_69903 = (less(u_69899, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t160964[] = {K_69893, X_69898, G14_69897, Value(function(w11494, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2)), Value(function(w11495, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2))}; call(G.pair_2720, undefined, t160964, uint32_t(5)); });
}
} else {
(void)({ const Value t160965[] = {K_69893, P14_69894, Value(0.0), G14_69897, Value((n3_69900 + 1.0)), X_69898, made(SHAPE(1752), {Value((7.0 + double(i32((num(({ const Value t160966[] = {Value(3.0)}; call(r_69895, undefined, t160966, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2716, undefined, t160965, uint32_t(7)); });
}
return undefined;
}
// ground4 96442
Value f11988(Value p_72682, Value side7_72683, Value d_72684, Value sc_72660, Value D9_72662) { Globals& G = *now_; 

double j_72686 = 0.0;
while ((({ double t167587 = j_72686; (t167587 < (num(lengthOf(D9_72662, SITE(109712))) - 2.0)); }) && less(element(D9_72662, (j_72686 + 1.0)), d_72684, 0))) {
(j_72686 = (j_72686 + 1.0));
}
Value a2_72687 = f11989(element(D9_72662, j_72686), p_72682, side7_72683, sc_72660); Value b_72688 = f11989(element(D9_72662, (j_72686 + 1.0)), p_72682, side7_72683, sc_72660);
return ({ const Value t167588[] = {a2_72687, b_72688, ({ const Value t167589[] = {Value(({ double t167591 = (num(d_72684) - num(element(D9_72662, j_72686))); (t167591 / ({ Value t167590 = element(D9_72662, (j_72686 + 1.0)); (num(t167590) - num(element(D9_72662, j_72686))); })); }))}; call(G.clamp_25, undefined, t167589, uint32_t(1)); })}; call(G.mix_26, undefined, t167588, uint32_t(3)); });
}
// function 96451
Value w11990(const Call& c) { (void)c;   const Value s2_72692 = c.fn->held_()[0];  Value q2_72707 = c[0]; 
return Value((less(s2_72692, add(get(q2_72707, NM(81), SITE(109719)), Value(40.0)), 1) && less(s2_72692, Value((num(get(q2_72707, NM(82), SITE(109720))) - 40.0)), 0)));
}
// MOUTH 96735
Value w12040(const Call& c) { (void)c;     Value f3_72954 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110009)), Value(0.2)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110010)), Value(1.4)), Value(4.7)}), listed({add(get(f3_72954, NM(1630), SITE(110011)), Value(1.4)), Value((-0.02))})});
}
// o 97199
Value w12198(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73666 = c.fn->held_()[0]; const Value z_73668 = c.fn->held_()[1];  Value f3_73674 = c[0]; 
return ({ const Value t168913 = self; ({ const Value t168914[] = {get(Q_73666, NM(77), SITE(110526)), f3_73674, z_73668}; invoke(t168913, NM(367), SITE(110527), t168914, uint32_t(3)); }); });
}
// gather 97608
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_74001 = construct(global(NM(369), SITE(111050)), nullptr, uint32_t(0)); Value q2_74002 = get(self, NM(524), SITE(111051));
(void)({ const Value t169435 = f3148(q2_74002); set(self, NM(2921), t169435, SITE(111052)); t169435; });
(void)({ const Value t169437 = ({ const Value t169436[] = {q2_74002}; call(G.lockFolk_2513, undefined, t169436, uint32_t(1)); }); set(self, NM(2050), t169437, SITE(111053)); t169437; });
for (Walk t169438(get(self, NM(2921), SITE(111054))); t169438.next();) { Value e_74012 = t169438.now();
(void)({ Value t169439 = get(e_74012, NM(167), SITE(111055)); f12255(t169439, 12.0, 0.0, 6.2, 33.0, get(e_74012, NM(229), SITE(111056)), undefined, D9_74001); });
}
for (Walk t169440(get(self, NM(2050), SITE(111057))); t169440.next();) { Value e_74013 = t169440.now();
(void)({ Value t169441 = get(e_74013, NM(167), SITE(111058)); f12255(t169441, 2.4, 0.1, 2.5, 58.0, get(e_74013, NM(229), SITE(111059)), undefined, D9_74001); });
}
if (equal(get(q2_74002, NM(9), SITE(111060)), TX(1394))) {
{ Box* i_74014 = box(Value(0.0));
for (bool t169442 = false;; t169442 = true) { if (t169442) { i_74014 = box(i_74014->v); (i_74014->v = Value((num(i_74014->v) + 1.0)));
 } if (!less(i_74014->v, Value(6.0), 0)) break;
(void)({ Value t169443 = add(TX(7969), i_74014->v); f12255(t169443, 12.0, 0.0, 3.2, 13.0, Value(function(w12256, "", 1, {Value(reinterpret_cast<uint64_t>(i_74014), 0)}, 2)), Value(true), D9_74001); });
} }
}

(void)f12255(TX(7970), 6.4, 0.0, 1.05, 44.0, f12257(6.4, 1.05, ({ const Value t169444 = get(q2_74002, NM(18), SITE(111061)); invoke(t169444, NM(1525), SITE(111062), nullptr, uint32_t(0)); }), undefined), undefined, D9_74001);
(void)f12255(TX(7971), 3.6, 0.0, 0.52, 60.0, f12257(3.6, 0.52, (truthy(get(q2_74002, NM(77), SITE(111063))) ? TX(7972) : TX(7973)), undefined), undefined, D9_74001);
(void)({ const Value t169445 = get(q2_74002, NM(1547), SITE(111064)); ({ const Value t169446[] = {Value(function(w12259, "", 2, {D9_74001}, 2))}; invoke(t169445, NM(12), SITE(111065), t169446, uint32_t(1)); }); });
return D9_74001;
}
// function 103262
Value w12700(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76095 = c.fn->held_()[0]; const Value P14_76093 = c.fn->held_()[1];   
for (Walk t173882((equal(Value(kindOf(k_76095)), TX(86)) ? ({ const Value t173884 = element(G.LIV_3194, k_76095); truthy(t173884) ? t173884 : Value(array()); }) : k_76095)); t173882.next();) { const Value t173883 = listOf(t173882.now()); Value a2_76096 = element(t173883, 0.0); Value b_76097 = element(t173883, 1.0); Value col_76098 = element(t173883, 2.0);
(void)({ const Value t173885 = P14_76093; ({ const Value t173886[] = {({ const Value t173887[] = {Value((-110.0)), a2_76096, Value(110.0), b_76097}; call(G.bx_3162, undefined, t173887, uint32_t(4)); }), col_76098}; invoke(t173885, NM(154), SITE(114792), t173886, uint32_t(2)); }); });
}
return undefined;
}
// first 104618
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76343 = c[0]; 
(void)({ const Value t175455 = P14_76343; ({ const Value t175456[] = {({ const Value t175457[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175457, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175455, NM(154), SITE(115231), t175456, uint32_t(2)); }); });
(void)({ const Value t175458 = P14_76343; ({ const Value t175459[] = {({ const Value t175460[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175460, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175458, NM(192), SITE(115232), t175459, uint32_t(4)); }); });
for (Walk t175461(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t175461.next();) { Value x_76344 = t175461.now();
{
(void)({ const Value t175462 = P14_76343; ({ const Value t175463[] = {({ const Value t175464[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175464, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t175462, NM(154), SITE(115233), t175463, uint32_t(2)); }); });
(void)({ const Value t175465 = P14_76343; ({ const Value t175466[] = {({ const Value t175467[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175467, uint32_t(5)); }), Value(0.8), TX(2349), Value(0.8)}; invoke(t175465, NM(156), SITE(115234), t175466, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 105457
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76473 = c[0]; 
(void)f4072(P14_76473, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176171[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176171, uint32_t(5)); }), Value(1.0)}));
for (Walk t176172(listed({Value(84.0)})); t176172.next();) { Value x_76475 = t176172.now();
{
(void)({ const Value t176173 = P14_76473; ({ const Value t176174[] = {glue({TX(2295), x_76475, TX(8176), Value((num(x_76475) - 6.0)), TX(8177)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t176173, NM(1709), SITE(115435), t176174, uint32_t(4)); }); });
(void)({ const Value t176175 = P14_76473; ({ const Value t176176[] = {({ const Value t176177[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3163, undefined, t176177, uint32_t(3)); }), TX(2304)}; invoke(t176175, NM(169), SITE(115436), t176176, uint32_t(2)); }); });
(void)({ const Value t176178 = P14_76473; ({ const Value t176179[] = {TX(166), ({ const Value t176180[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3163, undefined, t176180, uint32_t(3)); })}; invoke(t176178, NM(217), SITE(115437), t176179, uint32_t(2)); }); });
(void)({ const Value t176181 = P14_76473; ({ const Value t176182[] = {TX(1711), ({ const Value t176183[] = {add(x_76475, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3163, undefined, t176183, uint32_t(3)); })}; invoke(t176181, NM(217), SITE(115438), t176182, uint32_t(2)); }); });
}
}
Value b_76474 = ({ const Value t176184[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3161, undefined, t176184, uint32_t(6)); });
(void)({ const Value t176185 = P14_76473; ({ const Value t176186[] = {b_76474, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t176185, NM(154), SITE(115439), t176186, uint32_t(2)); }); });
(void)({ const Value t176187 = P14_76473; ({ const Value t176188[] = {b_76474, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.22)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176187, NM(192), SITE(115440), t176188, uint32_t(4)); }); });
(void)({ const Value t176189 = P14_76473; ({ const Value t176190[] = {b_76474, Value(0.9), TX(1408), Value(0.6)}; invoke(t176189, NM(156), SITE(115441), t176190, uint32_t(4)); }); });
(void)({ const Value t176191 = P14_76473; ({ const Value t176192[] = {({ const Value t176193[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3162, undefined, t176193, uint32_t(5)); }), TX(2317)}; invoke(t176191, NM(154), SITE(115442), t176192, uint32_t(2)); }); });
{ double x_76476 = (-120.0);
for (; (x_76476 < 140.0); (void)(x_76476 = (x_76476 + 44.0))) {
(void)({ const Value t176195 = P14_76473; ({ const Value t176196[] = {glue({TX(2295), Value(x_76476), TX(8178), Value((x_76476 - 2.0)), TX(25), ({ const Value t176197[] = {Value((100.0 + (x_76476 * 0.05)))}; call(G.N4_3159, undefined, t176197, uint32_t(1)); })}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176195, NM(156), SITE(115443), t176196, uint32_t(4)); }); });
} }
for (Walk t176198(listed({Value((-144.0)), Value(144.0)})); t176198.next();) { Value x_76477 = t176198.now();
{
(void)({ const Value t176199 = P14_76473; ({ const Value t176200[] = {({ const Value t176201[] = {Value((num(x_76477) - 3.0)), Value(92.0), add(x_76477, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3162, undefined, t176201, uint32_t(5)); }), TX(1551)}; invoke(t176199, NM(154), SITE(115444), t176200, uint32_t(2)); }); });
{ double y_76478 = 96.0;
for (; (y_76478 < 150.0); (void)(y_76478 = (y_76478 + 18.0))) {
(void)({ const Value t176203 = P14_76473; ({ const Value t176204[] = {({ const Value t176205[] = {Value((num(x_76477) - 3.0)), Value(y_76478), add(x_76477, Value(3.0)), Value((y_76478 + 9.0))}; call(G.bx_3162, undefined, t176205, uint32_t(4)); }), TX(22)}; invoke(t176203, NM(154), SITE(115445), t176204, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 105865
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76564 = c[0]; 
(void)({ const Value t176584 = P14_76564; ({ const Value t176585[] = {({ const Value t176586[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176586, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t176584, NM(156), SITE(115569), t176585, uint32_t(4)); }); });
(void)({ const Value t176587 = P14_76564; ({ const Value t176588[] = {({ const Value t176589[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t176589, uint32_t(4)); }), TX(2304)}; invoke(t176587, NM(169), SITE(115570), t176588, uint32_t(2)); }); });
return undefined;
}
// face 105876
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76567 = c[0]; 
(void)({ const Value t176597 = P14_76567; ({ const Value t176598[] = {({ const Value t176599[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176599, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176597, NM(154), SITE(115572), t176598, uint32_t(3)); }); });
return undefined;
}
// function 106005
Value w12914(const Call& c) { (void)c;   const Value dx_76600 = c.fn->held_()[0]; const Value y_76601 = c.fn->held_()[1];  Value p_76607 = c[0]; 
return glue({add(element(p_76607, 0.0), dx_76600), TX(25), add(element(p_76607, 1.0), y_76601)});
}
// first 107624
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76908 = c[0]; 
for (Walk t178718(listed({Value((-60.0)), Value(60.0)})); t178718.next();) { Value x_76909 = t178718.now();
(void)({ const Value t178719[] = {P14_76908, x_76909, Value(327.0)}; call(G.beacon2_3283, undefined, t178719, uint32_t(3)); });
}
return undefined;
}
// back 107627
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76910 = c[0]; 
Value d_76911 = ({ const Value t178720[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3162, undefined, t178720, uint32_t(5)); });
(void)({ const Value t178721 = P14_76910; ({ const Value t178722[] = {d_76911, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t178721, NM(154), SITE(116255), t178722, uint32_t(2)); }); });
(void)({ const Value t178723 = P14_76910; ({ const Value t178724[] = {d_76911, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178723, NM(192), SITE(116256), t178724, uint32_t(4)); }); });
{ double x_76912 = 12.0;
for (; (x_76912 < 120.0); (void)(x_76912 = (x_76912 + 18.0))) {
(void)({ const Value t178726 = P14_76910; ({ const Value t178727[] = {glue({TX(2295), Value(x_76912), TX(8334), Value(x_76912), TX(8335)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t178726, NM(1709), SITE(116257), t178727, uint32_t(4)); }); });
} }
for (Walk t178728(listed({Value(186.0), Value(250.0)})); t178728.next();) { Value y_76913 = t178728.now();
(void)({ const Value t178729 = P14_76910; ({ const Value t178730[] = {({ const Value t178731[] = {Value((-120.0)), y_76913, Value(120.0), add(y_76913, Value(9.0))}; call(G.bx_3162, undefined, t178731, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t178729, NM(154), SITE(116258), t178730, uint32_t(2)); }); });
}
(void)({ const Value t178732 = P14_76910; ({ const Value t178733[] = {d_76911, Value(0.9), TX(1408), Value(0.8)}; invoke(t178732, NM(156), SITE(116259), t178733, uint32_t(4)); }); });
(void)({ const Value t178734 = P14_76910; ({ const Value t178735[] = {({ const Value t178736[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3162, undefined, t178736, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178734, NM(154), SITE(116260), t178735, uint32_t(2)); }); });
(void)({ const Value t178737 = P14_76910; ({ const Value t178738[] = {({ const Value t178739[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3163, undefined, t178739, uint32_t(4)); }), TX(2318)}; invoke(t178737, NM(154), SITE(116261), t178738, uint32_t(2)); }); });
(void)({ const Value t178740 = P14_76910; ({ const Value t178741[] = {({ const Value t178742[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3162, undefined, t178742, uint32_t(4)); }), TX(1408)}; invoke(t178740, NM(154), SITE(116262), t178741, uint32_t(2)); }); });
(void)({ const Value t178743[] = {P14_76910, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3284, undefined, t178743, uint32_t(5)); });
(void)({ const Value t178744[] = {P14_76910, Value(120.0), Value(92.0)}; call(G.moontail_3282, undefined, t178744, uint32_t(3)); });
return undefined;
}
// rear 109380
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77339 = c[0]; 
Value B8_77340 = ({ const Value t182203[] = {G.S82_3305, TX(9044)}; call(G.hull4_3293, undefined, t182203, uint32_t(2)); });
(void)({ const Value t182204 = P14_77339; ({ const Value t182205[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t182204, NM(513), SITE(117460), t182205, uint32_t(3)); }); });
(void)({ const Value t182206 = P14_77339; ({ const Value t182207[] = {({ const Value t182208[] = {TX(9045)}; call(G.m_3292, undefined, t182208, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182206, NM(154), SITE(117461), t182207, uint32_t(2)); }); });
(void)({ const Value t182209 = P14_77339; ({ const Value t182210[] = {({ const Value t182211[] = {TX(9045)}; call(G.m_3292, undefined, t182211, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t182209, NM(192), SITE(117462), t182210, uint32_t(4)); }); });
(void)({ const Value t182212 = P14_77339; ({ const Value t182213[] = {B8_77340}; invoke(t182212, NM(154), SITE(117463), t182213, uint32_t(1)); }); });
(void)({ const Value t182214[] = {P14_77339, B8_77340, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3296, undefined, t182214, uint32_t(6)); });
(void)({ const Value t182215 = P14_77339; ({ const Value t182216[] = {({ const Value t182217[] = {TX(9046)}; call(G.m_3292, undefined, t182217, uint32_t(1)); }), TX(1408)}; invoke(t182215, NM(154), SITE(117464), t182216, uint32_t(2)); }); });
(void)({ const Value t182218 = P14_77339; ({ const Value t182219[] = {({ const Value t182220[] = {TX(9047)}; call(G.m_3292, undefined, t182220, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t182218, NM(192), SITE(117465), t182219, uint32_t(4)); }); });
(void)({ const Value t182221 = P14_77339; ({ const Value t182222[] = {({ const Value t182223[] = {TX(9048)}; call(G.s_3291, undefined, t182223, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.28)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182221, NM(1710), SITE(117466), t182222, uint32_t(4)); }); });
Value G14_77341 = ({ const Value t182224[] = {TX(9049)}; call(G.s_3291, undefined, t182224, uint32_t(1)); });
(void)({ const Value t182225 = P14_77339; ({ const Value t182226[] = {G14_77341, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182225, NM(169), SITE(117467), t182226, uint32_t(2)); }); });
(void)({ const Value t182227 = P14_77339; ({ const Value t182228[] = {G14_77341, Value(0.35), TX(1408), Value(0.7)}; invoke(t182227, NM(1709), SITE(117468), t182228, uint32_t(4)); }); });
(void)({ const Value t182229 = P14_77339; ({ const Value t182230[] = {({ const Value t182231[] = {TX(9050)}; call(G.s_3291, undefined, t182231, uint32_t(1)); }), TX(1408)}; invoke(t182229, NM(169), SITE(117469), t182230, uint32_t(2)); }); });
{ double y_77345 = 45.0;
for (; (y_77345 < 82.0); (void)(y_77345 = (y_77345 + 1.7))) {
(void)({ const Value t182233 = P14_77339; ({ const Value t182234[] = {glue({TX(9051), Value(y_77345), TX(2296), Value((88.0 + ((y_77345 - 45.0) * 0.1))), TX(25), Value(y_77345)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t182233, NM(1709), SITE(117470), t182234, uint32_t(4)); }); });
} }
for (Walk t182235(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t182235.next();) { const Value t182236 = listOf(t182235.now()); Value x_77346 = element(t182236, 0.0); Value y_77347 = element(t182236, 1.0);
(void)({ const Value t182237 = P14_77339; ({ const Value t182238[] = {({ const Value t182239[] = {x_77346, y_77347, Value(0.55)}; call(G.ring3_3294, undefined, t182239, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182237, NM(169), SITE(117471), t182238, uint32_t(3)); }); });
}
(void)({ const Value t182240 = P14_77339; ({ const Value t182241[] = {({ const Value t182242[] = {TX(9052)}; call(G.m_3292, undefined, t182242, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t182240, NM(192), SITE(117472), t182241, uint32_t(4)); }); });
(void)({ const Value t182243 = P14_77339; ({ const Value t182244[] = {TX(9053), Value(0.45), TX(2299), Value(0.7)}; invoke(t182243, NM(1709), SITE(117473), t182244, uint32_t(4)); }); });
(void)({ const Value t182245 = P14_77339; ({ const Value t182246[] = {TX(9054), Value(0.3), TX(2299), Value(0.4)}; invoke(t182245, NM(1709), SITE(117474), t182246, uint32_t(4)); }); });
(void)({ const Value t182247 = P14_77339; ({ const Value t182248[] = {({ const Value t182249[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182249, uint32_t(5)); }), TX(1408)}; invoke(t182247, NM(169), SITE(117475), t182248, uint32_t(2)); }); });
(void)({ const Value t182250 = P14_77339; ({ const Value t182251[] = {({ const Value t182252[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182252, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t182250, NM(1709), SITE(117476), t182251, uint32_t(4)); }); });
{ double y_77348 = 67.2;
for (; (y_77348 < 86.0); (void)(y_77348 = (y_77348 + 1.75))) {
{
double e_77349 = ((y_77348 < 70.0) ? ((70.0 - y_77348) * 1.0) : ((y_77348 > 82.0) ? ((y_77348 - 82.0) * 1.0) : 0.0));
(void)({ const Value t182254 = P14_77339; ({ const Value t182255[] = {glue({TX(2295), Value((3.0 + e_77349)), TX(25), Value(y_77348), TX(2296), Value((60.2 - e_77349)), TX(25), Value(y_77348)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182254, NM(1709), SITE(117477), t182255, uint32_t(4)); }); });
}
} }
for (Walk t182256(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t182256.next();) { const Value t182257 = listOf(t182256.now()); Value x_77350 = element(t182257, 0.0); Value y_77351 = element(t182257, 1.0);
(void)({ const Value t182258 = P14_77339; ({ const Value t182259[] = {({ const Value t182260[] = {x_77350, y_77351, Value(0.5)}; call(G.ring3_3294, undefined, t182260, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182258, NM(169), SITE(117478), t182259, uint32_t(3)); }); });
}
Value L2_77342 = ({ const Value t182261[] = {TX(9055)}; call(G.s_3291, undefined, t182261, uint32_t(1)); });
(void)({ const Value t182262 = P14_77339; ({ const Value t182263[] = {TX(23), ({ const Value t182264[] = {TX(9056)}; call(G.s_3291, undefined, t182264, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t182262, NM(217), SITE(117479), t182263, uint32_t(3)); }); });
(void)({ const Value t182265 = P14_77339; ({ const Value t182266[] = {TX(1711), ({ const Value t182267[] = {TX(9057)}; call(G.s_3291, undefined, t182267, uint32_t(1)); })}; invoke(t182265, NM(217), SITE(117480), t182266, uint32_t(2)); }); });
(void)({ const Value t182268 = P14_77339; ({ const Value t182269[] = {TX(2329), ({ const Value t182270[] = {TX(9058)}; call(G.s_3291, undefined, t182270, uint32_t(1)); })}; invoke(t182268, NM(217), SITE(117481), t182269, uint32_t(2)); }); });
(void)({ const Value t182271 = P14_77339; ({ const Value t182272[] = {L2_77342, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t182271, NM(1710), SITE(117482), t182272, uint32_t(4)); }); });
(void)({ const Value t182273 = P14_77339; ({ const Value t182274[] = {TX(9059), Value(0.5), TX(1408), Value(0.7)}; invoke(t182273, NM(1709), SITE(117483), t182274, uint32_t(4)); }); });
(void)({ const Value t182275 = P14_77339; ({ const Value t182276[] = {L2_77342, Value(0.7), TX(1408), Value(0.9)}; invoke(t182275, NM(1709), SITE(117484), t182276, uint32_t(4)); }); });
(void)({ const Value t182277 = P14_77339; ({ const Value t182278[] = {({ const Value t182279[] = {TX(9060)}; call(G.s_3291, undefined, t182279, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t182277, NM(1710), SITE(117485), t182278, uint32_t(4)); }); });
(void)({ const Value t182280 = P14_77339; ({ const Value t182281[] = {TX(9061), Value(0.3), TX(2299), Value(0.4)}; invoke(t182280, NM(1709), SITE(117486), t182281, uint32_t(4)); }); });
Value U2_77343 = ({ const Value t182282[] = {TX(9062)}; call(G.m_3292, undefined, t182282, uint32_t(1)); });
(void)({ const Value t182283 = P14_77339; ({ const Value t182284[] = {U2_77343}; invoke(t182283, NM(154), SITE(117487), t182284, uint32_t(1)); }); });
(void)({ const Value t182285 = P14_77339; ({ const Value t182286[] = {U2_77343, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.35), TX(1400), Value(0.45)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182285, NM(192), SITE(117488), t182286, uint32_t(4)); }); });
(void)({ const Value t182287 = P14_77339; ({ const Value t182288[] = {U2_77343, Value(0.4), TX(2299), Value(0.65)}; invoke(t182287, NM(156), SITE(117489), t182288, uint32_t(4)); }); });
(void)({ const Value t182289 = P14_77339; ({ const Value t182290[] = {({ const Value t182291[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182291, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t182289, NM(154), SITE(117490), t182290, uint32_t(3)); }); });
{ double y_77352 = 46.9; double q2_77353 = 0.0;
for (; (y_77352 < 54.4); (void)(y_77352 = (y_77352 + 0.95)), (q2_77353 = (q2_77353 + 1.0))) {
{ double x_77354 = (0.55 + (Jmod(q2_77353, 2.0) * 0.55));
for (; (x_77354 < 67.6); (void)(x_77354 = (x_77354 + 1.1))) {
(void)({ const Value t182294 = P14_77339; ({ const Value t182295[] = {({ const Value t182296[] = {Value(x_77354), Value(y_77352), Value(0.34)}; call(G.ring3_3294, undefined, t182296, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t182294, NM(169), SITE(117491), t182295, uint32_t(3)); }); });
} }
} }
(void)({ const Value t182297 = P14_77339; ({ const Value t182298[] = {({ const Value t182299[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182299, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.5)}; invoke(t182297, NM(1709), SITE(117492), t182298, uint32_t(4)); }); });
(void)({ const Value t182300 = P14_77339; ({ const Value t182301[] = {TX(9063), Value(0.3), TX(2299), Value(0.4)}; invoke(t182300, NM(1709), SITE(117493), t182301, uint32_t(4)); }); });
(void)({ const Value t182302 = P14_77339; ({ const Value t182303[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t182302, NM(709), SITE(117494), t182303, uint32_t(5)); }); });
Value T4_77344 = ({ const Value t182304[] = {TX(9064)}; call(G.m_3292, undefined, t182304, uint32_t(1)); });
(void)({ const Value t182305 = P14_77339; ({ const Value t182306[] = {T4_77344}; invoke(t182305, NM(154), SITE(117495), t182306, uint32_t(1)); }); });
(void)({ const Value t182307 = P14_77339; ({ const Value t182308[] = {T4_77344, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.62), TX(1400), Value(0.5)}), listed({Value(0.8), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t182307, NM(192), SITE(117496), t182308, uint32_t(4)); }); });
(void)({ const Value t182309 = P14_77339; ({ const Value t182310[] = {TX(9065), Value(0.45), TX(2299), Value(0.8)}; invoke(t182309, NM(156), SITE(117497), t182310, uint32_t(4)); }); });
(void)({ const Value t182311 = P14_77339; ({ const Value t182312[] = {TX(9066), Value(0.25), TX(2299), Value(0.3)}; invoke(t182311, NM(156), SITE(117498), t182312, uint32_t(4)); }); });
(void)({ const Value t182313 = P14_77339; ({ const Value t182314[] = {({ const Value t182315[] = {TX(9067)}; call(G.m_3292, undefined, t182315, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t182313, NM(154), SITE(117499), t182314, uint32_t(3)); }); });
if (!truthy(get(get(P14_77339, NM(80), SITE(117500)), NM(946), SITE(117501)))) {
{
Value W6_77355 = ({ const Value t182316[] = {TX(9068)}; call(G.m_3292, undefined, t182316, uint32_t(1)); });
(void)({ const Value t182317 = P14_77339; ({ const Value t182318[] = {W6_77355}; invoke(t182317, NM(154), SITE(117502), t182318, uint32_t(1)); }); });
(void)({ const Value t182319 = P14_77339; ({ const Value t182320[] = {W6_77355, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.38)}), listed({Value(0.85), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182319, NM(192), SITE(117503), t182320, uint32_t(4)); }); });
(void)({ const Value t182321 = P14_77339; ({ const Value t182322[] = {TX(9069), Value(0.35), TX(2299), Value(0.5)}; invoke(t182321, NM(156), SITE(117504), t182322, uint32_t(4)); }); });
(void)({ const Value t182323 = P14_77339; ({ const Value t182324[] = {TX(9070), Value(0.5), TX(1339), Value(0.7)}; invoke(t182323, NM(156), SITE(117505), t182324, uint32_t(4)); }); });
(void)({ const Value t182325 = P14_77339; ({ const Value t182326[] = {TX(9071), Value(0.4), TX(2299), Value(0.6)}; invoke(t182325, NM(156), SITE(117506), t182326, uint32_t(4)); }); });
Value V3_77356 = ({ const Value t182327[] = {TX(9072)}; call(G.s_3291, undefined, t182327, uint32_t(1)); });
(void)({ const Value t182328 = P14_77339; ({ const Value t182329[] = {V3_77356}; invoke(t182328, NM(169), SITE(117507), t182329, uint32_t(1)); }); });
(void)({ const Value t182330 = P14_77339; ({ const Value t182331[] = {V3_77356, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t182330, NM(1710), SITE(117508), t182331, uint32_t(4)); }); });
(void)({ const Value t182332 = P14_77339; ({ const Value t182333[] = {V3_77356, Value(0.35), TX(2299), Value(0.6)}; invoke(t182332, NM(1709), SITE(117509), t182333, uint32_t(4)); }); });
Value E2_77357 = ({ const Value t182334[] = {TX(9073)}; call(G.s_3291, undefined, t182334, uint32_t(1)); });
(void)({ const Value t182335 = P14_77339; ({ const Value t182336[] = {E2_77357}; invoke(t182335, NM(169), SITE(117510), t182336, uint32_t(1)); }); });
(void)({ const Value t182337 = P14_77339; ({ const Value t182338[] = {E2_77357, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182337, NM(1710), SITE(117511), t182338, uint32_t(4)); }); });
(void)({ const Value t182339 = P14_77339; ({ const Value t182340[] = {E2_77357, Value(0.35), TX(2299), Value(0.7)}; invoke(t182339, NM(1709), SITE(117512), t182340, uint32_t(4)); }); });
}
}
(void)({ const Value t182341 = P14_77339; ({ const Value t182342[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t182341, NM(542), SITE(117513), t182342, uint32_t(4)); }); });
return undefined;
}
// function 110017
Value w13150(const Call& c) { (void)c;   const Value s2_77613 = c.fn->held_()[0];  const Value t183515 = listOf(c[0]); Value x_77621 = element(t183515, 0.0); Value y_77622 = element(t183515, 1.0); 
return glue({Value((num(x_77621) * num(s2_77613))), TX(25), y_77622, TX(1380)});
}
// front 112075
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78006 = c[0]; 
(void)({ const Value t187742[] = {P14_78006, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187742, uint32_t(2)); });
(void)({ const Value t187743[] = {P14_78006, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187743, uint32_t(3)); });
(void)({ const Value t187744 = P14_78006; ({ const Value t187745[] = {({ const Value t187746[] = {TX(10062)}; call(G.half2_3316, undefined, t187746, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187744, NM(154), SITE(119304), t187745, uint32_t(2)); }); });
(void)({ const Value t187747 = P14_78006; ({ const Value t187748[] = {TX(10063), Value(2.0), TX(2317), Value(1.0)}; invoke(t187747, NM(1709), SITE(119305), t187748, uint32_t(4)); }); });
Value e_78007 = ({ const Value t187749[] = {TX(10064)}; call(G.shut_3318, undefined, t187749, uint32_t(1)); });
(void)({ const Value t187750 = P14_78006; ({ const Value t187751[] = {e_78007, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t187750, NM(154), SITE(119306), t187751, uint32_t(2)); }); });
(void)({ const Value t187752 = P14_78006; ({ const Value t187753[] = {e_78007, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187752, NM(192), SITE(119307), t187753, uint32_t(4)); }); });
(void)({ const Value t187754 = P14_78006; ({ const Value t187755[] = {TX(10065), Value(2.6), TX(1430), Value(1.0)}; invoke(t187754, NM(1709), SITE(119308), t187755, uint32_t(4)); }); });
(void)({ const Value t187756[] = {P14_78006, ({ const Value t187757[] = {TX(10066)}; call(G.half2_3316, undefined, t187757, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3336, undefined, t187756, uint32_t(4)); });
Value t_78008 = ({ const Value t187758[] = {TX(10067)}; call(G.half2_3316, undefined, t187758, uint32_t(1)); });
(void)({ const Value t187759 = P14_78006; ({ const Value t187760[] = {t_78008}; invoke(t187759, NM(154), SITE(119309), t187760, uint32_t(1)); }); });
(void)({ const Value t187761 = P14_78006; ({ const Value t187762[] = {t_78008, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187761, NM(192), SITE(119310), t187762, uint32_t(4)); }); });
(void)({ const Value t187763 = P14_78006; ({ const Value t187764[] = {t_78008, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t187763, NM(1708), SITE(119311), t187764, uint32_t(4)); }); });
(void)({ const Value t187765 = P14_78006; ({ const Value t187766[] = {t_78008, Value(0.4), TX(2299), Value(0.7)}; invoke(t187765, NM(156), SITE(119312), t187766, uint32_t(4)); }); });
(void)({ const Value t187767 = P14_78006; ({ const Value t187768[] = {({ const Value t187769[] = {TX(10068)}; call(G.shut_3318, undefined, t187769, uint32_t(1)); }), TX(1408)}; invoke(t187767, NM(169), SITE(119313), t187768, uint32_t(2)); }); });
for (Walk t187770(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t187770.next();) { Value y_78011 = t187770.now();
(void)({ const Value t187771 = P14_78006; ({ const Value t187772[] = {glue({TX(8157), y_78011, TX(10069)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t187771, NM(1709), SITE(119314), t187772, uint32_t(4)); }); });
}
(void)({ const Value t187773[] = {P14_78006, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3335, undefined, t187773, uint32_t(2)); });
(void)({ const Value t187774[] = {P14_78006, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3338, undefined, t187774, uint32_t(4)); });
(void)({ const Value t187775[] = {P14_78006, ({ const Value t187776[] = {TX(10070)}; call(G.run4_3319, undefined, t187776, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187775, uint32_t(4)); });
(void)({ const Value t187777 = P14_78006; ({ const Value t187778[] = {TX(10071), Value(1.4), TX(2317), Value(1.0)}; invoke(t187777, NM(156), SITE(119315), t187778, uint32_t(4)); }); });
(void)({ const Value t187779 = P14_78006; ({ const Value t187780[] = {({ const Value t187781[] = {TX(10051)}; call(G.run4_3319, undefined, t187781, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187779, NM(1709), SITE(119316), t187780, uint32_t(4)); }); });
(void)({ const Value t187782[] = {P14_78006, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187782, uint32_t(5)); });
(void)({ const Value t187783[] = {P14_78006, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187783, uint32_t(3)); });
for (Walk t187784(listed({listed({TX(10072), Value(3.6), TX(2317)}), listed({TX(10073), Value(4.4), TX(2336)}), listed({TX(10074), Value(6.0), ({ const Value t187786[] = {P14_78006}; call(G.second_3344, undefined, t187786, uint32_t(1)); })})})); t187784.next();) { const Value t187785 = listOf(t187784.now()); Value d_78012 = element(t187785, 0.0); Value w_78013 = element(t187785, 1.0); Value q2_78014 = element(t187785, 2.0);
{
(void)({ const Value t187787 = P14_78006; ({ const Value t187788[] = {d_78012, add(w_78013, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187787, NM(1709), SITE(119317), t187788, uint32_t(4)); }); });
(void)({ const Value t187789 = P14_78006; ({ const Value t187790[] = {d_78012, w_78013, q2_78014, Value(1.0)}; invoke(t187789, NM(1709), SITE(119318), t187790, uint32_t(4)); }); });
(void)({ const Value t187791 = P14_78006; ({ const Value t187792[] = {d_78012, Value((num(w_78013) * 0.25)), TX(1551), Value(0.25)}; invoke(t187791, NM(1709), SITE(119319), t187792, uint32_t(4)); }); });
}
}
{ double y_78015 = 56.0;
for (; (y_78015 < 88.0); (void)(y_78015 = (y_78015 + 2.4))) {
(void)({ const Value t187794 = P14_78006; ({ const Value t187795[] = {glue({TX(10075), ({ const Value t187796[] = {Value(y_78015)}; call(G.R_3312, undefined, t187796, uint32_t(1)); }), TX(10076)}), Value(0.5), TX(1408), Value(0.5)}; invoke(t187794, NM(1709), SITE(119320), t187795, uint32_t(4)); }); });
} }
(void)({ const Value t187797 = P14_78006; ({ const Value t187798[] = {({ const Value t187799[] = {TX(10077)}; call(G.shut_3318, undefined, t187799, uint32_t(1)); }), ({ const Value t187800[] = {P14_78006}; call(G.second_3344, undefined, t187800, uint32_t(1)); })}; invoke(t187797, NM(169), SITE(119321), t187798, uint32_t(2)); }); });
(void)({ const Value t187801[] = {P14_78006, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3342, undefined, t187801, uint32_t(4)); });
(void)({ const Value t187802 = P14_78006; ({ const Value t187803[] = {({ const Value t187804[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box5_3321, undefined, t187804, uint32_t(5)); }), TX(2317)}; invoke(t187802, NM(154), SITE(119322), t187803, uint32_t(2)); }); });
(void)({ const Value t187805 = P14_78006; ({ const Value t187806[] = {({ const Value t187807[] = {TX(10078)}; call(G.shut_3318, undefined, t187807, uint32_t(1)); }), TX(2304)}; invoke(t187805, NM(154), SITE(119323), t187806, uint32_t(2)); }); });
(void)({ const Value t187808 = P14_78006; ({ const Value t187809[] = {({ const Value t187810[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3320, undefined, t187810, uint32_t(3)); }), TX(2317)}; invoke(t187808, NM(169), SITE(119324), t187809, uint32_t(2)); }); });
Value g_78009 = ({ const Value t187811[] = {TX(10079)}; call(G.half2_3316, undefined, t187811, uint32_t(1)); });
(void)({ const Value t187812 = P14_78006; ({ const Value t187813[] = {g_78009}; invoke(t187812, NM(154), SITE(119325), t187813, uint32_t(1)); }); });
(void)({ const Value t187814 = P14_78006; ({ const Value t187815[] = {g_78009, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.5)}), listed({Value(0.28), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187814, NM(192), SITE(119326), t187815, uint32_t(4)); }); });
(void)({ const Value t187816 = P14_78006; ({ const Value t187817[] = {g_78009, Value(0.4), TX(2299), Value(0.75)}; invoke(t187816, NM(156), SITE(119327), t187817, uint32_t(4)); }); });
Value m3_78010 = ({ const Value t187818[] = {TX(10080)}; call(G.half2_3316, undefined, t187818, uint32_t(1)); });
(void)({ const Value t187819 = P14_78006; ({ const Value t187820[] = {m3_78010}; invoke(t187819, NM(154), SITE(119328), t187820, uint32_t(1)); }); });
(void)({ const Value t187821 = P14_78006; ({ const Value t187822[] = {m3_78010, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187821, NM(192), SITE(119329), t187822, uint32_t(4)); }); });
(void)({ const Value t187823 = P14_78006; ({ const Value t187824[] = {m3_78010, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t187823, NM(1708), SITE(119330), t187824, uint32_t(4)); }); });
(void)({ const Value t187825 = P14_78006; ({ const Value t187826[] = {m3_78010, Value(0.45), TX(2299), Value(0.75)}; invoke(t187825, NM(156), SITE(119331), t187826, uint32_t(4)); }); });
(void)({ const Value t187827 = P14_78006; ({ const Value t187828[] = {({ const Value t187829[] = {TX(10081)}; call(G.half2_3316, undefined, t187829, uint32_t(1)); }), TX(1408)}; invoke(t187827, NM(154), SITE(119332), t187828, uint32_t(2)); }); });
(void)({ const Value t187830 = P14_78006; ({ const Value t187831[] = {TX(166), ({ const Value t187832[] = {TX(10082)}; call(G.shut_3318, undefined, t187832, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187830, NM(217), SITE(119333), t187831, uint32_t(3)); }); });
(void)({ const Value t187833 = P14_78006; ({ const Value t187834[] = {({ const Value t187835[] = {TX(10083)}; call(G.half2_3316, undefined, t187835, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187833, NM(192), SITE(119334), t187834, uint32_t(4)); }); });
for (Walk t187836(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t187836.next();) { Value x_78016 = t187836.now();
(void)({ const Value t187837 = P14_78006; ({ const Value t187838[] = {glue({TX(2295), x_78016, TX(10084)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187837, NM(156), SITE(119335), t187838, uint32_t(4)); }); });
}
return undefined;
}
// shell3 113924
Value w13312(const Call& c) { (void)c;     Value P14_78490 = c[0]; Value d_78491 = c[1]; Value hw_78492 = c[2]; Value h4_78493 = c[3]; Value t190842 = c[4]; if (t190842.undef()) t190842 = Value(object()); const Value t190843 = t190842; needObject(t190843); Value t190844 = get(t190843, NM(586), SITE(120523)); if (t190844.undef()) t190844 = Value(0.16); Value e_78494 = t190844; Value t190845 = get(t190843, NM(77), SITE(120524)); if (t190845.undef()) t190845 = Value(0.5); Value side7_78495 = t190845; Value t190846 = get(t190843, NM(1023), SITE(120525)); if (t190846.undef()) t190846 = Value(0.42); Value lo_78496 = t190846; Value t190847 = get(t190843, NM(38), SITE(120526)); if (t190847.undef()) t190847 = Value(0.28); Value top2_78497 = t190847; 
(void)({ const Value t190848 = P14_78490; ({ const Value t190849[] = {d_78491}; invoke(t190848, NM(154), SITE(120527), t190849, uint32_t(1)); }); });
(void)({ const Value t190850 = P14_78490; ({ const Value t190851[] = {d_78491, Value((-num(hw_78492))), hw_78492, listed({listed({Value(0.0), TX(1621), side7_78495}), listed({e_78494, TX(1621), Value(0.0)}), listed({Value((1.0 - num(e_78494))), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), side7_78495})})}; invoke(t190850, NM(1708), SITE(120528), t190851, uint32_t(4)); }); });
(void)({ const Value t190852 = P14_78490; ({ const Value t190853[] = {d_78491, Value(0.0), Value((num(h4_78493) * num(lo_78496))), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t190852, NM(192), SITE(120529), t190853, uint32_t(4)); }); });
(void)({ const Value t190854 = P14_78490; ({ const Value t190855[] = {d_78491, Value((num(h4_78493) * 0.5)), h4_78493, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), top2_78497})})}; invoke(t190854, NM(192), SITE(120530), t190855, uint32_t(4)); }); });
(void)({ const Value t190856 = P14_78490; ({ const Value t190857[] = {d_78491, Value(0.5), TX(2299), Value(0.5)}; invoke(t190856, NM(156), SITE(120531), t190857, uint32_t(4)); }); });
return undefined;
}
// mesh3 115349
Value f13373(double q2_78838, double x02_78839, double x12_78840, double y02_78841, double y12_78842, double w_78843, double h4_78844, Value c3_78845, double a2_78846, Value P14_78828) { 
Value p_78847 = TX(26);
double n3_78848 = (w_78843 / 2.0);
{ double i_78849 = 0.0; Box* x_78850 = box(Value(x02_78839));
for (bool t193410 = false;; t193410 = true) { if (t193410) { x_78850 = box(x_78850->v); (void)(x_78850->v = add(x_78850->v, Value((n3_78848 * 1.5))));
(i_78849 = (i_78849 + 1.0));
 } if (!less(x_78850->v, Value(x12_78840), 0)) break;
{ Box* y_78851 = box(Value((y02_78841 + (truthy(Jmod(i_78849, 2.0)) ? (h4_78844 / 2.0) : 0.0))));
for (bool t193411 = false;; t193411 = true) { if (t193411) { y_78851 = box(y_78851->v); (void)(y_78851->v = add(y_78851->v, Value(h4_78844)));
 } if (!less(y_78851->v, Value(y12_78842), 0)) break;
{
Value v_78852 = ({ const Value t193412 = listed({listed({Value(n3_78848), Value(0.0)}), listed({Value((n3_78848 / 2.0)), Value((h4_78844 / 2.0))}), listed({Value(((-n3_78848) / 2.0)), Value((h4_78844 / 2.0))}), listed({Value((-n3_78848)), Value(0.0)}), listed({Value(((-n3_78848) / 2.0)), Value(((-h4_78844) / 2.0))})}); ({ const Value t193413[] = {Value(function(w13374, "", 1, {Value(reinterpret_cast<uint64_t>(x_78850), 0), Value(reinterpret_cast<uint64_t>(y_78851), 0)}, 2))}; invoke(t193412, NM(41), SITE(121508), t193413, uint32_t(1)); }); });
(void)(p_78847 = ({ Value t193416 = p_78847; add(t193416, add(add(TX(2295), ({ const Value t193414 = v_78852; ({ const Value t193415[] = {TX(2296)}; invoke(t193414, NM(42), SITE(121509), t193415, uint32_t(1)); }); })), TX(183))); }));
}
} }
} }
(void)({ const Value t193417 = P14_78828; ({ const Value t193418[] = {p_78847, Value(q2_78838), c3_78845, Value(a2_78846)}; invoke(t193417, NM(1709), SITE(121510), t193418, uint32_t(4)); }); });
return undefined;
}
// draw 118426
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79627 = c[0]; 
(void)({ const Value t198992[] = {P14_79627, Value(2.0), Value(25.0)}; call(G.stalks_3330, undefined, t198992, uint32_t(3)); });
Value c2_79628 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t198993(listed({Value((-1.0)), Value(1.0)})); t198993.next();) { Value k_79630 = t198993.now();
{
(void)({ const Value t198994[] = {P14_79627, listed({listed({Value((num(k_79630) * 6.0)), Value(1.8)}), listed({Value((num(k_79630) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198994, uint32_t(5)); });
(void)({ const Value t198995 = P14_79627; ({ const Value t198996[] = {({ const Value t198997[] = {Value((num(k_79630) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3320, undefined, t198997, uint32_t(3)); }), TX(1408)}; invoke(t198995, NM(154), SITE(123570), t198996, uint32_t(2)); }); });
}
}
(void)({ const Value t198998[] = {P14_79627, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198998, uint32_t(5)); });
(void)({ const Value t198999 = P14_79627; ({ const Value t199000[] = {({ const Value t199001[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3320, undefined, t199001, uint32_t(3)); }), TX(1408)}; invoke(t198999, NM(154), SITE(123571), t199000, uint32_t(2)); }); });
(void)({ const Value t199002[] = {P14_79627, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3327, undefined, t199002, uint32_t(4)); });
Value h4_79629 = ({ const Value t199003[] = {TX(12295)}; call(G.shut_3318, undefined, t199003, uint32_t(1)); });
(void)({ const Value t199004 = P14_79627; ({ const Value t199005[] = {h4_79629, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t199004, NM(154), SITE(123572), t199005, uint32_t(2)); }); });
(void)({ const Value t199006 = P14_79627; ({ const Value t199007[] = {h4_79629, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199006, NM(192), SITE(123573), t199007, uint32_t(4)); }); });
(void)({ const Value t199008 = P14_79627; ({ const Value t199009[] = {h4_79629, Value(0.4), TX(1408), Value(0.7)}; invoke(t199008, NM(156), SITE(123574), t199009, uint32_t(4)); }); });
(void)({ const Value t199010 = P14_79627; ({ const Value t199011[] = {({ const Value t199012[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3320, undefined, t199012, uint32_t(3)); }), TX(1408)}; invoke(t199010, NM(154), SITE(123575), t199011, uint32_t(2)); }); });
(void)({ const Value t199013 = P14_79627; ({ const Value t199014[] = {({ const Value t199015[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3320, undefined, t199015, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t199013, NM(156), SITE(123576), t199014, uint32_t(4)); }); });
return undefined;
}
// hex6 119831
Value w13580(const Call& c) { (void)c;     Value s2_80247 = c[0]; 
return ({ const Value t201461 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201462[] = {Value(function(w13581, "", 1, {s2_80247}, 2))}; invoke(t201461, NM(41), SITE(124259), t201462, uint32_t(1)); }); });
}
// constructor 119877
Value w13587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_80258 = c[0]; 
(void)({ const Value t201490 = say5_80258; set(self, NM(935), t201490, SITE(124291)); t201490; });
(void)({ const Value t201491 = null; set(self, NM(192), t201491, SITE(124292)); t201491; });
(void)({ const Value t201492 = Value(array()); set(self, NM(3002), t201492, SITE(124293)); t201492; });
return self;
}
// car3 119985
Value w13602(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_80299 = c.fn->held_()[0];  Value i_80312 = c[0]; 
Value c2_80313 = element(({ const Value t201642 = l_80299; ({ const Value t201643[] = {i_80312, Value(1.0)}; invoke(t201642, NM(284), SITE(124479), t201643, uint32_t(2)); }); }), 0.0);
Value q3_80314 = null;
{ try {
(void)(q3_80314 = f4096(get(self, NM(278), SITE(124480)), c2_80313));
}
 catch (Thrown& t201644) { (void)t201644; Value e_80315 = t201644.v;
(void)({ const Value t201645 = self; ({ const Value t201646[] = {TX(12595), ({ Value t201647 = add(add(TX(12596), get(c2_80313, NM(167), SITE(124481))), TX(2585)); add(t201647, get(e_80315, NM(2312), SITE(124482))); })}; invoke(t201645, NM(935), SITE(124483), t201646, uint32_t(2)); }); });
} }
(void)({ const Value t201648 = self; ({ const Value t201649[] = {TX(2311), get(c2_80313, NM(167), SITE(124484)), q3_80314}; invoke(t201648, NM(935), SITE(124485), t201649, uint32_t(3)); }); });
return Value(true);
}
// full 120356
Value w13636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80412 = c[0]; Value t202063 = c[1]; if (t202063.undef()) t202063 = Value(1500.0); Value far6_80413 = t202063; 
{ double k_80414 = std::floor(((num(s2_80412) - 30.0) / 100.0));
for (; ({ double t202065 = k_80414; (t202065 < std::floor((num(add(s2_80412, far6_80413)) / 100.0))); }); (k_80414 = (k_80414 + 1.0))) {
if (!truthy(({ const Value t202066 = get(self, NM(173), SITE(124932)); ({ const Value t202067[] = {Value(k_80414)}; invoke(t202066, NM(10), SITE(124933), t202067, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_80415 = std::floor(((num(s2_80412) - 30.0) / 200.0));
for (; ({ double t202069 = k_80415; (t202069 < std::floor((num(add(s2_80412, far6_80413)) / 200.0))); }); (k_80415 = (k_80415 + 1.0))) {
if (!truthy(({ const Value t202070 = get(self, NM(583), SITE(124934)); ({ const Value t202071[] = {Value(k_80415)}; invoke(t202070, NM(10), SITE(124935), t202071, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t202073; t202073 = element(({ const Value t202074 = get(self, NM(287), SITE(124936)); if (t202074.none()) goto L202072; get(t202074, NM(107), SITE(124937)); }), 0.0); L202072: t202073; })));
}
// Ride 120407
Value w13645(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_3908;
}
// beat 120415
Value w13648(const Call& c) { (void)c;     Value q2_80427 = c[0]; 
return Value(({ double t202095 = (less(get(q2_80427, NM(1723), SITE(124954)), Value(260.0), 1) ? 1.0 : (less(get(q2_80427, NM(1723), SITE(124953)), Value(110.0), 1) ? 2.0 : (less(get(q2_80427, NM(1723), SITE(124952)), Value(45.0), 1) ? 3.0 : 6.0))); (t202095 * (truthy(get(q2_80427, NM(498), SITE(124955))) ? 2.0 : 1.0)); }));
}
// waits 120708
Value w13685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80653 = c[0]; Value ms_80654 = c[1]; 
if (less(ms_80654, Value(40.0), 0)) {
(void)({ const bool t202528 = false; set(self, NM(1943), Value(t202528), SITE(125322)); t202528; });
}
if (truthy(({ const bool t202529 = less(ms_80654, Value(3000.0), 1); t202529 ? Value(t202529) : get(self, NM(1943), SITE(125323)); }))) {
return Value(false);
}
Value t_80655 = get(({ const Value t202530 = get(self, NM(32), SITE(125324)); ({ const Value t202531[] = {s2_80653}; invoke(t202530, NM(64), SITE(125325), t202531, uint32_t(1)); }); }), NM(1108), SITE(125326));
if ((!truthy(({ const Value t202532[] = {get(self, NM(32), SITE(125327)), s2_80653}; call(G.domeAt_2340, undefined, t202532, uint32_t(2)); })) && !truthy(({ Value t202534; t202534 = ({ const Value t202536 = ({ const Value t202535 = t_80655; if (t202535.none()) goto L202533; get(t202535, NM(1348), SITE(125328)); }); ({ const Value t202537[] = {Value(function(w13686, "", 1, {s2_80653}, 2))}; invoke(t202536, NM(8), SITE(125329), t202537, uint32_t(1)); }); }); L202533: t202534; })))) {
return Value(false);
}
for (Walk t202538(({ const Value t202539 = get(get(get(self, NM(1353), SITE(125330)), NM(1698), SITE(125331)), NM(173), SITE(125332)); invoke(t202539, NM(1114), SITE(125333), nullptr, uint32_t(0)); })); t202538.next();) { Value q2_80657 = t202538.now();
if (truthy(({ const bool t202543 = (less(add(get(q2_80657, NM(81), SITE(125334)), Value(100.0)), s2_80653, 1) && ({ Value t202540 = get(q2_80657, NM(81), SITE(125335)); less(t202540, add(s2_80653, Value(300.0)), 0); })); !t202543 ? Value(t202543) : ({ const Value t202541 = get(q2_80657, NM(413), SITE(125336)); ({ const Value t202542[] = {Value(function(w13687, "", 1, {}, 2))}; invoke(t202541, NM(8), SITE(125337), t202542, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t202544 = true; set(self, NM(1943), Value(t202544), SITE(125338)); t202544; });
return Value(false);
}
}
}
return Value(true);
}
// row 121006
Value w13715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_80871 = c[0]; Value n3_80872 = c[1]; Value q2_80873 = c[2]; 
Value c2_80874 = ({ const Value t203011 = self; Value t203010 = get(t203011, NM(99), SITE(125662)); if (!truthy(t203010)) { t203010 = ({ const Value t203017 = ({ const Value t203012 = global(NM(2), SITE(125664)); ({ const Value t203013[] = {({ const Value t203014 = global(NM(30), SITE(125665)); ({ const Value t203015[] = {TX(303)}; invoke(t203014, NM(591), SITE(125666), t203015, uint32_t(1)); }); }), made(SHAPE(569), {Value(({ double t203016 = G.W2_3535; (t203016 * G.COLS4_3539); })), Value(G.H4_3536)})}; invoke(t203012, NM(400), SITE(125667), t203013, uint32_t(2)); }); }); ({ const Value t203018[] = {TX(304)}; invoke(t203017, NM(592), SITE(125668), t203018, uint32_t(1)); }); }); set(t203011, NM(99), t203010, SITE(125663)); } t203010; }); Value o_80875 = f34(land_80871, n3_80872, q2_80873);
(void)({ const Value t203019 = c2_80874; ({ const Value t203020[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t203019, NM(1008), SITE(125669), t203020, uint32_t(6)); }); });
(void)({ const Value t203021 = c2_80874; ({ const Value t203022[] = {Value(0.0), Value(0.0), Value(({ double t203023 = G.W2_3535; (t203023 * G.COLS4_3539); })), Value(G.H4_3536)}; invoke(t203021, NM(1687), SITE(125670), t203022, uint32_t(4)); }); });
{ double i_80876 = 0.0;
for (; ({ double t203025 = i_80876; (t203025 < G.COLS4_3539); }); (i_80876 = (i_80876 + 1.0))) {
{
(void)({ const Value t203026 = c2_80874; invoke(t203026, NM(54), SITE(125671), nullptr, uint32_t(0)); });
(void)({ const Value t203027 = c2_80874; invoke(t203027, NM(132), SITE(125672), nullptr, uint32_t(0)); });
(void)({ const Value t203028 = c2_80874; ({ const Value t203029[] = {Value((({ double t203030 = i_80876; (t203030 * G.W2_3535); }) + 1.0)), Value(1.0), Value((G.W2_3535 - 2.0)), Value((G.H4_3536 - 2.0))}; invoke(t203028, NM(227), SITE(125673), t203029, uint32_t(4)); }); });
(void)({ const Value t203031 = c2_80874; invoke(t203031, NM(254), SITE(125674), nullptr, uint32_t(0)); });
(void)({ const Value t203032 = c2_80874; ({ const Value t203033[] = {Value(({ double t203034 = (i_80876 + 0.5); (t203034 * G.W2_3535); })), Value((G.H4_3536 - 5.0))}; invoke(t203032, NM(153), SITE(125675), t203033, uint32_t(2)); }); });
(void)({ const Value t203035 = TX(12610); set(c2_80874, NM(49), t203035, SITE(125676)); t203035; });
(void)({ const Value t203036 = c2_80874; invoke(t203036, NM(132), SITE(125677), nullptr, uint32_t(0)); });
(void)({ const Value t203037 = c2_80874; ({ const Value t203038[] = {Value(0.0), Value(0.0), Value(({ double t203039 = (0.3 * G.H4_3536); (t203039 / G.HIGH2_3537); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU54_3542)}; invoke(t203037, NM(133), SITE(125678), t203038, uint32_t(7)); }); });
(void)({ const Value t203040 = c2_80874; invoke(t203040, NM(134), SITE(125679), nullptr, uint32_t(0)); });
double m3_80877 = ({ double t203041 = G.H4_3536; (t203041 / G.HIGH2_3537); });
if (((i_80876 < 12.0) || (i_80876 == 21.0))) {
{
(void)({ const Value t203042 = c2_80874; ({ const Value t203043[] = {Value(m3_80877), Value((-m3_80877))}; invoke(t203042, NM(128), SITE(125680), t203043, uint32_t(2)); }); });
(void)({ double t203045 = ({ double t203044 = (Jmod(i_80876, 6.0) / 6.0); (t203044 * G.TAU54_3542); }); bool t203046 = ((i_80876 > 5.0) && (i_80876 < 12.0)); f37(c2_80874, o_80875, t203045, t203046, (i_80876 == 21.0)); });
}
} else {
(void)f676(c2_80874, Value(0.0), Value(0.0), Value(m3_80877), ({ Obj* t203047 = object(6); copyInto(t203047, o_80875); t203047->put(NM(79), ((i_80876 < 20.0) ? Value(({ double t203048 = ((i_80876 - 12.0) / 8.0); (t203048 * G.TAU54_3542); })) : ({ 0.0; undefined; }))); t203047->put(NM(84), ((i_80876 < 20.0) ? TX(49) : TX(47))); t203047->put(NM(815), n3_80872); t203047->put(NM(94), n3_80872); t203047->put(NM(195), TX(63)); Value{t203047}; }));
}
(void)({ const Value t203049 = c2_80874; invoke(t203049, NM(61), SITE(125681), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t203050 = get(self, NM(278), SITE(125682)); ({ const Value t203051[] = {get(self, NM(93), SITE(125683)), get(c2_80874, NM(1461), SITE(125684)), Value(0.0), Value((num(n3_80872) * G.H4_3536)), Value(equal(n3_80872, Value((G.KINDS_203 - 1.0))))}; invoke(t203050, NM(134), SITE(125685), t203051, uint32_t(5)); }); });
return undefined;
}
// of2 122661
Value f13851(Value q2_81797, Value e_81781) { Globals& G = *now_; 
Value f3_81798 = f13848(q2_81797); Value M6_81799 = ({ const Value t205795[] = {get(q2_81797, NM(100), SITE(128226)), get(q2_81797, NM(143), SITE(128227)), get(q2_81797, NM(516), SITE(128228))}; call(G.turnOf2_3158, undefined, t205795, uint32_t(3)); });
return listed({listed({Value(({ double t205800 = ({ double t205799 = ({ Value t205797 = get(q2_81797, NM(0), SITE(128229)); (num(t205797) - ({ Value t205796 = element(M6_81799, 8.0); (num(t205796) * num(get(f3_81798, NM(74), SITE(128230)))); })); }); (t205799 + ({ Value t205798 = element(M6_81799, 4.0); (num(t205798) * num(get(f3_81798, NM(33), SITE(128231)))); })); }); (t205800 - num(element(e_81781, 0.0))); })), Value(({ double t205805 = ({ double t205804 = ({ Value t205802 = get(q2_81797, NM(33), SITE(128232)); (num(t205802) - ({ Value t205801 = element(M6_81799, 9.0); (num(t205801) * num(get(f3_81798, NM(74), SITE(128233)))); })); }); (t205804 + ({ Value t205803 = element(M6_81799, 5.0); (num(t205803) * num(get(f3_81798, NM(33), SITE(128234)))); })); }); (t205805 - num(element(e_81781, 1.0))); })), Value(({ double t205810 = ({ double t205809 = ({ Value t205807 = get(q2_81797, NM(74), SITE(128235)); (num(t205807) - ({ Value t205806 = element(M6_81799, 10.0); (num(t205806) * num(get(f3_81798, NM(74), SITE(128236)))); })); }); (t205809 + ({ Value t205808 = element(M6_81799, 6.0); (num(t205808) * num(get(f3_81798, NM(33), SITE(128237)))); })); }); (t205810 - num(element(e_81781, 2.0))); })), get(f3_81798, NM(0), SITE(128238))}), listed({Value(std::sin(num(get(q2_81797, NM(100), SITE(128239))))), Value((-num(element(M6_81799, 9.0)))), Value((-std::cos(num(get(q2_81797, NM(100), SITE(128240))))))})});
}
// function 123862
Value w13994(const Call& c) { (void)c;   const Value uf_82539 = c.fn->held_()[0];  const Value t207243 = listOf(c[0]); Value u_82547 = element(t207243, 0.0); 
return Value(less(u_82547, uf_82539, 1));
}
// function 123886
Value w14000(const Call& c) { (void)c;     const Value t207309 = listOf(c[0]); Value u_82569 = element(t207309, 0.0); Value v_82570 = element(t207309, 1.0); Value c2_82571 = element(t207309, 2.0); 
return listed({Value((num(u_82569) - 4.6)), v_82570, c2_82571});
}
// also 124440
Value w14046(const Call& c) { (void)c;     Value P14_82746 = c[0]; Value near11_82747 = c[1]; Value far6_82748 = c[2]; 
Value b_82749 = ({ const Value t208041 = far6_82748; ({ const Value t208042[] = {TX(12825)}; invoke(t208041, NM(571), SITE(129886), t208042, uint32_t(1)); }); });
(void)({ const Value t208043 = P14_82746; ({ const Value t208044[] = {b_82749, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t208043, NM(154), SITE(129887), t208044, uint32_t(2)); }); });
(void)({ const Value t208045 = P14_82746; ({ const Value t208046[] = {b_82749, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t208045, NM(192), SITE(129888), t208046, uint32_t(4)); }); });
(void)({ const Value t208047 = P14_82746; ({ const Value t208048[] = {b_82749, Value(0.4), TX(1408), Value(0.8)}; invoke(t208047, NM(156), SITE(129889), t208048, uint32_t(4)); }); });
for (Walk t208049(listed({Value(67.0), Value(77.0)})); t208049.next();) { Value u_82750 = t208049.now();
(void)({ const Value t208050 = P14_82746; ({ const Value t208051[] = {({ const Value t208052 = far6_82748; ({ const Value t208053[] = {listed({listed({u_82750, Value((-37.6))}), listed({u_82750, Value((-49.4))})}), Value(false)}; invoke(t208052, NM(571), SITE(129890), t208053, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t208050, NM(156), SITE(129891), t208051, uint32_t(4)); }); });
}
return undefined;
}
// tone 125548
Value w14129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_82994 = c[0]; 
return Value(function(w14130, "", 1, {L2_82994}, 2));
}
// wheelAt 125596
Value w14136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83036 = c[0]; 
Value C3_83037 = get(element(G.ENDS_3497, i_83036), NM(3150), SITE(130626)); Value w_83038 = get(C3_83037, NM(513), SITE(130627));
if (truthy(get(element(G.ENDS_3497, i_83036), NM(605), SITE(130628)))) {
return get(w_83038, NM(33), SITE(130629));
}
Value D9_83039 = ({ const Value t209461[] = {i_83036, C3_83037}; call(G.chief_3633, undefined, t209461, uint32_t(2)); });
if (truthy(get(D9_83039, NM(513), SITE(130630)))) {
return Value(({ Value t209464 = get(w_83038, NM(33), SITE(130631)); Jmin(num(t209464), num(({ const Value t209462[] = {i_83036, get(w_83038, NM(0), SITE(130632)), add(get(w_83038, NM(97), SITE(130633)), Value(1.4)), ({ const Value t209463 = get(w_83038, NM(2798), SITE(130634)); truthy(t209463) ? t209463 : Value(1.0); })}; call(G.under6_3632, undefined, t209462, uint32_t(4)); }))); }));
}
double off3_83040 = std::fabs(({ Value t209465 = get(D9_83039, NM(0), SITE(130635)); (num(t209465) - num(get(w_83038, NM(0), SITE(130636)))); })); double dip2_83041 = ({ Value t209467 = get(w_83038, NM(97), SITE(130637)); (num(t209467) - std::sqrt(Jmax(0.0, (({ Value t209466 = get(w_83038, NM(97), SITE(130638)); (num(t209466) * num(get(w_83038, NM(97), SITE(130639)))); }) - (off3_83040 * off3_83040))))); });
return Value(({ Value t209474 = get(w_83038, NM(33), SITE(130640)); Value t209475 = ({ const Value t209468[] = {i_83036, get(w_83038, NM(0), SITE(130641)), add(get(w_83038, NM(97), SITE(130642)), Value(1.4)), ({ const Value t209469 = get(w_83038, NM(2798), SITE(130643)); truthy(t209469) ? t209469 : Value(1.0); })}; call(G.under6_3632, undefined, t209468, uint32_t(4)); }); Jmin(Jmin(num(t209474), num(t209475)), num((less(Value(off3_83040), get(w_83038, NM(97), SITE(130649)), 0) ? Value(({ double t209473 = ({ Value t209470 = get(D9_83039, NM(33), SITE(130644)); (num(t209470) - (num(get(D9_83039, NM(97), SITE(130645))) * 1.12)); }); (t209473 + ({ double t209472 = (dip2_83041 - num(get(w_83038, NM(97), SITE(130646)))); (t209472 * num(({ const Value t209471 = get(w_83038, NM(2798), SITE(130647)); truthy(t209471) ? t209471 : Value(1.0); }))); })); })) : get(w_83038, NM(33), SITE(130648))))); }));
}
// jacket 126055
Value w14215(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_3752;
}
// waveBoth 127691
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value o_83861 = c[0]; Value u_83862 = c[1]; 
(void)({ const Value t211419[] = {o_83861, Value(G.STAND2_3829), Value((-3.0)), Value((-10.0)), TX(940), TX(940)}; call(G.pose2_3845, undefined, t211419, uint32_t(6)); });
double s2_83863 = std::sin(((num(u_83862) * G.TAU60_3804) * 1.1));
(void)({ const Value t211420 = o_83861; const Value t211421 = Value(11.0); const Value t211422 = element(t211420, t211421); const Value t211423 = add(t211422, Value((0.14 * s2_83863))); put(t211420, t211421, t211423); t211423; });
(void)({ const Value t211424 = o_83861; const Value t211425 = Value(9.0); const Value t211426 = element(t211424, t211425); const Value t211427 = add(t211426, Value((0.14 * s2_83863))); put(t211424, t211425, t211427); t211427; });
(void)({ const double t211428 = 1.0; put(o_83861, Value(13.0), Value(t211428)); t211428; });
return undefined;
}
// script 127881
Value w14452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83943 = c[0]; 
(void)({ const Value t211655 = q2_83943; set(self, NM(524), t211655, SITE(131952)); t211655; });
(void)({ const double t211656 = (-1.0); set(self, NM(107), Value(t211656), SITE(131953)); t211656; });
(void)({ const Value t211657 = self; invoke(t211657, NM(469), SITE(131954), nullptr, uint32_t(0)); });
return undefined;
}
// skip 128456
Value w14480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t212003 = self; invoke(t212003, NM(2869), SITE(132295), nullptr, uint32_t(0)); });
Value c2_84057 = get(self, NM(1305), SITE(132296));
(void)({ const double t212004 = 1.0; set(c2_84057, NM(1303), Value(t212004), SITE(132297)); t212004; });
(void)({ const double t212005 = 0.36; set(c2_84057, NM(6), Value(t212005), SITE(132298)); t212005; });
(void)({ const double t212006 = 0.0; set(c2_84057, NM(820), Value(t212006), SITE(132299)); t212006; });
(void)({ const Value t212007 = get(self, NM(507), SITE(132300)); set(c2_84057, NM(3173), t212007, SITE(132301)); t212007; });
return undefined;
}
// function 129700
Value w14556(const Call& c) { (void)c;   const Value q2_84668 = c.fn->held_()[0];  Value p_84698 = c[0]; 
return Value(({ Value t214206 = element(p_84698, 1.0); less(t214206, add(get(q2_84668, NM(625), SITE(134177)), Value(0.01)), 1); }));
}
// T4 129743
Value f14559(Value p_84722, double d_84723, Value P14_84712, Value k_84707, Value hx7_84717, double C1_84715, double S110_84716, double hy2_84718) { 
double X_84724 = (({ Value t214262 = element(p_84722, 0.0); (num(t214262) - num(element(element(P14_84712, 0.0), 0.0))); }) * num(k_84707)); double Y_84725 = ((-({ double t214263 = (num(element(p_84722, 1.0)) - d_84723); (t214263 - num(element(element(P14_84712, 0.0), 1.0))); })) * num(k_84707));
return listed({Value((num(add(hx7_84717, Value((X_84724 * C1_84715)))) - (Y_84725 * S110_84716))), Value(((hy2_84718 + (X_84724 * S110_84716)) + (Y_84725 * C1_84715)))});
}
// constructor 131077
Value w14658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85438 = c[0]; 
(void)({ const Value t216136 = ({ const Value t216135[] = {el2_85438}; construct(G.Surface_129, t216135, uint32_t(1)); }); set(self, NM(81), t216136, SITE(135958)); t216136; });
(void)({ Value t216139 = get(self, NM(81), SITE(135959)); ({ const Value t216138 = ({ const Value t216137[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t216137, uint32_t(3)); }); set(t216139, NM(455), t216138, SITE(135960)); t216138; }); });
(void)({ const Value t216140 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t216140, SITE(135961)); t216140; });
(void)({ const Value t216141 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t216141, SITE(135962)); t216141; });
(void)({ const double t216142 = 0.0; set(self, NM(2078), Value(t216142), SITE(135963)); t216142; });
(void)({ const double t216143 = 0.0; set(self, NM(513), Value(t216143), SITE(135964)); t216143; });
(void)({ const Value t216144 = construct(G.Helper_3039, nullptr, uint32_t(0)); set(self, NM(1683), t216144, SITE(135965)); t216144; });
(void)({ const Value t216145 = made(SHAPE(2032), {Value(function(w14659, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(288), t216145, SITE(135966)); t216145; });
(void)({ const double t216146 = 0.0; set(self, NM(772), Value(t216146), SITE(135967)); t216146; });
return self;
}
// dot2 131480
Value f14689(Value m3_85624, Value y_85625, Value c2_85626, Value big3_85627, Value x_85601, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { 
double p_85628 = f14686(m3_85624, P14_85609, FIN_85605, end_85604, W6_85610);
(void)({ const Value t216808 = c2_85626; set(x_85601, NM(49), t216808, SITE(136680)); t216808; });
(void)({ const Value t216809 = x_85601; ({ const Value t216810[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), Value((num(y_85625) - (truthy(big3_85627) ? 0.5 : 0.0))), Value((p_85628 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610))), Value((truthy(big3_85627) ? 3.0 : 2.0))}; invoke(t216809, NM(235), SITE(136681), t216810, uint32_t(4)); }); });
double q2_85629 = (truthy(big3_85627) ? 1.35 : 1.1);
(void)({ const Value t216811 = x_85601; invoke(t216811, NM(132), SITE(136682), nullptr, uint32_t(0)); });
(void)({ const Value t216812 = x_85601; ({ const Value t216813[] = {Value((p_85628 + (6.0 * q2_85629))), add(y_85625, Value(0.7))}; invoke(t216812, NM(139), SITE(136683), t216813, uint32_t(2)); }); });
(void)({ const Value t216814 = x_85601; ({ const Value t216815[] = {Value((p_85628 - (5.0 * q2_85629))), Value((num(add(y_85625, Value(0.7))) - (4.5 * q2_85629)))}; invoke(t216814, NM(138), SITE(136684), t216815, uint32_t(2)); }); });
(void)({ const Value t216816 = x_85601; ({ const Value t216817[] = {Value((p_85628 - (5.0 * q2_85629))), add(add(y_85625, Value(0.7)), Value((4.5 * q2_85629)))}; invoke(t216816, NM(138), SITE(136685), t216817, uint32_t(2)); }); });
(void)({ const Value t216818 = x_85601; invoke(t216818, NM(134), SITE(136686), nullptr, uint32_t(0)); });
return undefined;
}
// function 131872
Value w14761(const Call& c) { (void)c;   const Value t_85758 = c.fn->held_()[0]; const Value open10_85761 = c.fn->held_()[1];  const Value t217280 = listOf(c[0]); Value n3_85778 = element(t217280, 0.0); Value k_85779 = c[1]; 
return glue({TX(13419), k_85779, TX(4448), (equal(k_85779, ({ const Value t217281 = get(t_85758, NM(716), SITE(137152)); truthy(t217281) ? t217281 : Value(0.0); })) ? TX(2241) : TX(26)), TX(13413), (truthy(open10_85761) ? TX(26) : TX(13414)), TX(13420), n3_85778, TX(4396)});
}
// function 132460
Value w14810(const Call& c) { (void)c;     Value q2_85903 = c[0]; 
return Value(equal(get(q2_85903, NM(3359), SITE(137679)), Value(0.0)));
}
// walking 132649
Value w14823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_85941 = get(get(self, NM(2961), SITE(137908)), NM(3337), SITE(137909)); Value W6_85942 = get(self, NM(1010), SITE(137910));
if (less(get(self, NM(1999), SITE(137911)), Value(0.0), 1)) {
return ({ const Value t218036 = self; invoke(t218036, NM(3356), SITE(137912), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t218037 = get(get(self, NM(907), SITE(137913)), NM(823), SITE(137914)); !truthy(t218037) ? t218037 : get(get(self, NM(907), SITE(137915)), NM(1915), SITE(137916)); }))) {
return (truthy(({ const Value t218044 = ({ const Value t218040 = get(self, NM(418), SITE(137918)); ({ const Value t218041[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t218040, NM(8), SITE(137919), t218041, uint32_t(1)); }); }); truthy(t218044) ? t218044 : ({ const Value t218042 = get(self, NM(1323), SITE(137920)); ({ const Value t218043[] = {Value(function(w14825, "", 1, {}, 2))}; invoke(t218042, NM(8), SITE(137921), t218043, uint32_t(1)); }); }); })) ? null : ({ const Value t218038 = self; ({ const Value t218039[] = {Value(0.7), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.35), Value(0.5)})}; invoke(t218038, NM(3346), SITE(137917), t218039, uint32_t(4)); }); }));
}
if (truthy(({ const Value t218045 = get(get(self, NM(907), SITE(137922)), NM(1211), SITE(137923)); truthy(t218045) ? t218045 : get(get(self, NM(907), SITE(137924)), NM(921), SITE(137925)); }))) {
return ({ const Value t218046 = self; invoke(t218046, NM(3356), SITE(137926), nullptr, uint32_t(0)); });
}
(void)({ const Value t218047 = self; ({ const Value t218048[] = {Value(0.8), Value(1.0), TX(712), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t218047, NM(3346), SITE(137927), t218048, uint32_t(4)); }); });
(void)({ const Value t218049 = self; ({ const Value t218050[] = {Value(0.7), Value(1.0), ((less(e_85941, Value(1.0), 1) && less(W6_85942, Value(0.4), 1)) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(4.0)})}; invoke(t218049, NM(3346), SITE(137928), t218050, uint32_t(4)); }); });
(void)({ const Value t218051 = self; ({ const Value t218052[] = {Value((num(W6_85942) * 0.5)), Value(1.0), listed({TX(1203), TX(13459), TX(925)}), made(SHAPE(2064), {Value((7.0 + (2.0 * num(({ const Value t218053 = self; invoke(t218053, NM(1274), SITE(137929), nullptr, uint32_t(0)); })))))})}; invoke(t218051, NM(3346), SITE(137930), t218052, uint32_t(4)); }); });
return undefined;
}
// function 133067
Value w14882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86137 = c[0]; 
return ({ const Value t218794 = b_86137; !truthy(t218794) ? t218794 : ({ const Value t218793[] = {Value(function(w14883, "", 2, {b_86137, self}, 2))}; construct(global(NM(1742), SITE(138649)), t218793, uint32_t(1)); }); });
}
// function 133067
Value w14883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86137 = c.fn->held_()[0];  Value ok2_86138 = c[0]; Value no_86139 = c[1]; 
Value p_86140 = ({ const Value t218795 = get(self, NM(3375), SITE(138650)); ({ const Value t218796[] = {({ const Value t218797 = b_86137; ({ const Value t218798[] = {Value(0.0)}; invoke(t218797, NM(187), SITE(138651), t218798, uint32_t(1)); }); }), ok2_86138, no_86139}; invoke(t218795, NM(3397), SITE(138652), t218796, uint32_t(3)); }); });
(void)({ Value t218800; t218800 = ({ const Value t218801 = p_86140; if (t218801.none()) goto L218799; const Value t218802 = get(t218801, NM(1224), SITE(138653)); if (t218802.none()) goto L218799; ({ const Value t218803[] = {ok2_86138, no_86139}; call(t218802, t218801, t218803, uint32_t(2)); }); }); L218799: t218800; });
return undefined;
}
// up3 133232
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value x_86196 = c[0]; Value a2_86197 = c[1]; Value b_86198 = c[2]; 
Value t_86199 = ({ const Value t219036[] = {Value(({ double t219037 = (num(x_86196) - num(a2_86197)); (t219037 / (num(b_86198) - num(a2_86197))); }))}; call(G.lim3_3972, undefined, t219036, uint32_t(1)); });
return Value(({ double t219038 = (num(t_86199) * num(t_86199)); (t219038 * (3.0 - (2.0 * num(t_86199)))); }));
}
// airy 133242
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value e_86209 = c[0]; Value a2_86210 = c[1]; Value b_86211 = c[2]; 
return Value(({ Value t219056 = ({ const Value t219054[] = {get(e_86209, NM(237), SITE(138908)), a2_86210, b_86211}; call(G.up3_3973, undefined, t219054, uint32_t(3)); }); (num(t219056) * (1.0 - num(({ const Value t219055[] = {get(e_86209, NM(237), SITE(138909)), Value(9.0), Value(12.0)}; call(G.up3_3973, undefined, t219055, uint32_t(3)); })))); }));
}
// function 133302
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_86265 = c[0]; 
return Value((({ Value t219506 = ({ const Value t219503[] = {e_86265, TX(6936), TX(13501), TX(6206), TX(13504), TX(7657)}; call(G.at9_3975, undefined, t219503, uint32_t(6)); }); (num(t219506) * num(({ Value t219505 = ({ Value t219504 = get(e_86265, NM(3414), SITE(139136)); add(t219504, Value((0.6 * num(get(e_86265, NM(223), SITE(139137)))))); }); add(t219505, Value((0.7 * num(get(e_86265, NM(3415), SITE(139138)))))); }))); }) * 0.8));
}
// function 133362
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value e_86321 = c[0]; 
return Value((({ double t219848 = ({ double t219845 = ({ Value t219842 = ({ const Value t219839 = e_86321; ({ const Value t219840[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t219839, NM(368), SITE(139298), t219840, uint32_t(3)); }); }); (num(t219842) * num(({ const Value t219841[] = {get(e_86321, NM(70), SITE(139299)), Value(20.0), Value(25.0)}; call(G.up3_3973, undefined, t219841, uint32_t(3)); }))); }); (t219845 * num(({ const Value t219843 = e_86321; ({ const Value t219844[] = {Value(4.0), Value(14.0)}; invoke(t219843, NM(350), SITE(139300), t219844, uint32_t(2)); }); }))); }); (t219848 * num(({ const Value t219846 = e_86321; ({ const Value t219847[] = {TX(97), TX(168), TX(1708)}; invoke(t219846, NM(6), SITE(139301), t219847, uint32_t(3)); }); }))); }) * 1.6));
}
// function 133371
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value e_86329 = c[0]; 
return Value((({ double t219914 = ({ double t219911 = ({ Value t219908 = ({ const Value t219905 = e_86329; ({ const Value t219906[] = {TX(1708), TX(13171)}; invoke(t219905, NM(6), SITE(139329), t219906, uint32_t(2)); }); }); (num(t219908) * (truthy(({ const Value t219907[] = {e_86329, TX(2212), TX(13523), TX(1879)}; call(G.at9_3975, undefined, t219907, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219911 * num(({ const Value t219909 = e_86329; ({ const Value t219910[] = {Value((-2.0)), Value(3.0)}; invoke(t219909, NM(350), SITE(139330), t219910, uint32_t(2)); }); }))); }); (t219914 * num(add(Value(0.15), ({ const Value t219912 = e_86329; ({ const Value t219913[] = {Value(62.0), Value(205.0)}; invoke(t219912, NM(368), SITE(139331), t219913, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133384
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value e_86341 = c[0]; 
return Value((({ Value t220014 = ({ Value t220012 = ({ const Value t220000[] = {e_86341, TX(13519)}; call(G.at9_3975, undefined, t220000, uint32_t(2)); }); add(t220012, ({ const Value t220011 = ({ const Value t220008 = ({ const Value t220005 = ({ const Value t220001 = e_86341; ({ const Value t220002[] = {TX(13532), Value(600.0)}; invoke(t220001, NM(2053), SITE(139365), t220002, uint32_t(2)); }); }); truthy(t220005) ? t220005 : ({ const Value t220003 = e_86341; ({ const Value t220004[] = {TX(13533), Value(600.0)}; invoke(t220003, NM(2053), SITE(139366), t220004, uint32_t(2)); }); }); }); truthy(t220008) ? t220008 : ({ const Value t220006 = e_86341; ({ const Value t220007[] = {TX(7377), Value(600.0)}; invoke(t220006, NM(2053), SITE(139367), t220007, uint32_t(2)); }); }); }); truthy(t220011) ? t220011 : ({ const Value t220009 = e_86341; ({ const Value t220010[] = {TX(7373), Value(500.0)}; invoke(t220009, NM(2053), SITE(139368), t220010, uint32_t(2)); }); }); })); }); (num(t220014) * num(({ const Value t220013[] = {e_86341, Value(1.0), Value(2.6)}; call(G.airy_3980, undefined, t220013, uint32_t(3)); }))); }) * 0.9));
}
// function 133425
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value e_86380 = c[0]; 
return Value(({ double t220355 = ({ Value t220352 = ({ const Value t220349 = e_86380; ({ const Value t220350[] = {TX(168), TX(13171)}; invoke(t220349, NM(6), SITE(139517), t220350, uint32_t(2)); }); }); (num(t220352) * num(({ const Value t220351[] = {e_86380, Value(18.6), Value(21.0)}; call(G.hours_3976, undefined, t220351, uint32_t(3)); }))); }); (t220355 * num(({ const Value t220353 = e_86380; ({ const Value t220354[] = {Value(186.0), Value(236.0)}; invoke(t220353, NM(368), SITE(139518), t220354, uint32_t(2)); }); }))); }));
}
// function 133439
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value e_86394 = c[0]; 
return Value(({ double t220420 = ({ double t220417 = ({ double t220416 = ({ double t220413 = ({ Value t220411 = ({ const Value t220407 = e_86394; ({ const Value t220408[] = {Value(195.0), Value(272.0)}; invoke(t220407, NM(368), SITE(139552), t220408, uint32_t(2)); }); }); (num(t220411) * num(({ const Value t220409 = e_86394; ({ const Value t220410[] = {Value(16.0), Value(30.0)}; invoke(t220409, NM(350), SITE(139553), t220410, uint32_t(2)); }); }))); }); (t220413 * num(({ const Value t220412[] = {get(e_86394, NM(70), SITE(139554)), Value(14.0), Value(19.0)}; call(G.up3_3973, undefined, t220412, uint32_t(3)); }))); }); (t220416 * num(({ const Value t220414 = e_86394; ({ const Value t220415[] = {TX(1654), TX(13492)}; invoke(t220414, NM(6), SITE(139555), t220415, uint32_t(2)); }); }))); }); (t220417 * double(less(get(e_86394, NM(155), SITE(139556)), Value(2200.0), 0))); }); (t220420 * (0.4 + (0.6 * num(({ const Value t220418 = e_86394; ({ const Value t220419[] = {Value(37.0)}; invoke(t220418, NM(24), SITE(139557), t220419, uint32_t(1)); }); }))))); }));
}
// function 133483
Value w15120(const Call& c) { (void)c;     Value e_86430 = c[0]; 
return Value(1.0);
}
// function 133570
Value w15159(const Call& c) { (void)c;     Value e_86474 = c[0]; 
return Value(({ double t220780 = ({ double t220779 = ({ Value t220776 = ({ const Value t220772 = e_86474; ({ const Value t220773[] = {TX(1708), TX(1654)}; invoke(t220772, NM(6), SITE(139728), t220773, uint32_t(2)); }); }); (num(t220776) * num(({ const Value t220774 = e_86474; ({ const Value t220775[] = {Value(4.0), Value(9.0)}; invoke(t220774, NM(350), SITE(139729), t220775, uint32_t(2)); }); }))); }); (t220779 * num(({ const Value t220777 = e_86474; ({ const Value t220778[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t220777, NM(368), SITE(139730), t220778, uint32_t(3)); }); }))); }); (t220780 * (truthy(get(e_86474, NM(3417), SITE(139731))) ? 0.0 : 0.55)); }));
}
// vacuum 134181
Value w15337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86840 = c[0]; 
Value t_86841 = get(self, NM(93), SITE(141027));
if (truthy(({ const Value t222480 = ({ const bool t222479 = less(get(self, NM(497), SITE(141028)), Value(40.0), 0); t222479 ? Value(t222479) : get(o_86840, NM(2178), SITE(141029)); }); truthy(t222480) ? t222480 : Value(less(get(o_86840, NM(173), SITE(141030)), Value(0.0), 1)); }))) {
{
(void)({ const double t222482 = ({ Value t222481 = get(self, NM(1494), SITE(141031)); Jmax(num(t222481), num(add(t_86841, Value(30.0)))); }); set(self, NM(1494), Value(t222482), SITE(141032)); t222482; });
return undefined;
}
}
if (less(t_86841, get(self, NM(1494), SITE(141033)), 0)) {
return undefined;
}
Value k_86842 = (less(({ const Value t222484 = self; invoke(t222484, NM(1274), SITE(141035), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13563) : (less(({ const Value t222483 = self; invoke(t222483, NM(1274), SITE(141034), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13564) : TX(13565))); Value L2_86843 = ({ const Value t222485 = self; ({ const Value t222486[] = {k_86842}; invoke(t222485, NM(3444), SITE(141036), t222486, uint32_t(1)); }); });
(void)({ const Value t222489 = ({ Value t222488 = add(t_86841, Value(75.0)); add(t222488, Value((150.0 * num(({ const Value t222487 = self; invoke(t222487, NM(1274), SITE(141037), nullptr, uint32_t(0)); }))))); }); set(self, NM(1494), t222489, SITE(141038)); t222489; });
if (!truthy(lengthOf(L2_86843, SITE(141039)))) {
return undefined;
}
Value c2_86844 = element(L2_86843, double(i32(({ Value t222491 = ({ const Value t222490 = self; invoke(t222490, NM(1274), SITE(141040), nullptr, uint32_t(0)); }); (num(t222491) * num(lengthOf(L2_86843, SITE(141041)))); })) | i32(0.0)));
(void)({ Value t222493; t222493 = ({ const Value t222494 = get(self, NM(80), SITE(141042)); const Value t222495 = get(t222494, NM(3372), SITE(141043)); if (t222495.none()) goto L222492; ({ const Value t222496[] = {c2_86844, element(made(SHAPE(2101), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_86842), Value(!equal(k_86842, TX(13563)))}; call(t222495, t222494, t222496, uint32_t(3)); }); }); L222492: t222493; });
(void)({ Value t222498; t222498 = ({ const Value t222499 = self; const Value t222500 = get(t222499, NM(1802), SITE(141044)); if (t222500.none()) goto L222497; ({ const Value t222501[] = {made(SHAPE(2102), {t_86841, c2_86844})}; call(t222500, t222499, t222501, uint32_t(1)); }); }); L222497: t222498; });
return undefined;
}
// live_ 134586
static Sleeper g15381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87018 = c[0]; Value b_87019 = c[1]; 
Value all6_87020 = ({ const Value t223185 = self; ({ const Value t223186[] = {get(q2_87018, NM(107), SITE(141690))}; invoke(t223185, NM(872), SITE(141691), t223186, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_87020, SITE(141692))) || !truthy(({ const Value t223187 = self; invoke(t223187, NM(3380), SITE(141693), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t223188 = self; invoke(t223188, NM(3208), SITE(141694), nullptr, uint32_t(0)); });
Value c2_87021 = get(self, NM(3375), SITE(141695)); Value buf2_87022 = (co_await Wait{({ const Value t223189 = self; ({ const Value t223190[] = {element(all6_87020, double(i32(({ Value t223192 = ({ const Value t223191 = self; invoke(t223191, NM(1274), SITE(141696), nullptr, uint32_t(0)); }); (num(t223192) * num(lengthOf(all6_87020, SITE(141697)))); })) | i32(0.0)))}; invoke(t223189, NM(3398), SITE(141698), t223190, uint32_t(1)); }); })});
if (truthy(({ const Value t223194 = ({ const bool t223193 = !truthy(buf2_87022); t223193 ? Value(t223193) : get(b_87019, NM(1993), SITE(141699)); }); truthy(t223194) ? t223194 : Value(!equal(c2_87021, get(self, NM(3375), SITE(141700)))); }))) {
co_return undefined;
}
Value s2_87023 = ({ const Value t223195 = c2_87021; invoke(t223195, NM(3399), SITE(141701), nullptr, uint32_t(0)); }); Value g_87024 = ({ const Value t223196 = c2_87021; invoke(t223196, NM(3394), SITE(141702), nullptr, uint32_t(0)); });
(void)({ const Value t223197 = buf2_87022; set(s2_87023, NM(1626), t223197, SITE(141703)); t223197; });
(void)({ const bool t223198 = true; set(s2_87023, NM(905), Value(t223198), SITE(141704)); t223198; });
(void)({ const double t223199 = 0.0; set(get(g_87024, NM(590), SITE(141705)), NM(470), Value(t223199), SITE(141706)); t223199; });
(void)({ const Value t223200 = s2_87023; ({ const Value t223201[] = {g_87024}; invoke(t223200, NM(3386), SITE(141707), t223201, uint32_t(1)); }); });
if (truthy(get(c2_87021, NM(3404), SITE(141708)))) {
{
(void)({ const Value t223203 = ({ const Value t223202 = c2_87021; invoke(t223202, NM(3404), SITE(141709), nullptr, uint32_t(0)); }); set(b_87019, NM(707), t223203, SITE(141710)); t223203; });
(void)({ const Value t223204 = g_87024; ({ const Value t223205[] = {get(b_87019, NM(707), SITE(141711))}; invoke(t223204, NM(3386), SITE(141712), t223205, uint32_t(1)); }); });
(void)({ const Value t223206 = get(b_87019, NM(707), SITE(141713)); ({ const Value t223207[] = {get(self, NM(248), SITE(141714))}; invoke(t223206, NM(3386), SITE(141715), t223207, uint32_t(1)); }); });
}
} else {
(void)({ const Value t223208 = g_87024; ({ const Value t223209[] = {get(self, NM(248), SITE(141716))}; invoke(t223208, NM(3386), SITE(141717), t223209, uint32_t(1)); }); });
}
(void)({ const Value t223210 = s2_87023; invoke(t223210, NM(900), SITE(141718), nullptr, uint32_t(0)); });
(void)({ const Value t223211 = s2_87023; set(b_87019, NM(814), t223211, SITE(141719)); t223211; });
(void)({ const Value t223212 = g_87024; set(b_87019, NM(590), t223212, SITE(141720)); t223212; });
co_return undefined;
}
Value w15381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134923
Value w15422(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0]; const Value b_87143 = c.fn->held_()[1];  Value ok2_87144 = c[0]; Value no_87145 = c[1]; 
Value p_87146 = ({ const Value t223663 = c2_87142; ({ const Value t223664[] = {({ const Value t223665 = b_87143; ({ const Value t223666[] = {Value(0.0)}; invoke(t223665, NM(187), SITE(142164), t223666, uint32_t(1)); }); }), ok2_87144, no_87145}; invoke(t223663, NM(3397), SITE(142165), t223664, uint32_t(3)); }); });
(void)({ Value t223668; t223668 = ({ const Value t223669 = p_87146; if (t223669.none()) goto L223667; const Value t223670 = get(t223669, NM(1224), SITE(142166)); if (t223670.none()) goto L223667; ({ const Value t223671[] = {ok2_87144, no_87145}; call(t223670, t223669, t223671, uint32_t(2)); }); }); L223667: t223668; });
return undefined;
}
// gain 135522
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(171), SITE(143008))) ? ({ double t224530 = ({ double t224528 = Jpow(num(get(self, NM(395), SITE(143005))), 1.5); (t224528 * num(get(self, NM(2188), SITE(143006)))); }); (t224530 * num(element(({ Value t224529 = G.PLACE2_4026; element(t224529, get(self, NM(692), SITE(143007))); }), 0.0))); }) : 0.0));
}
// nm 136533
double f15590(Value kw_87892, Value r_87893) { 
return (((num(kw_87892) * 30000.0) / M_PI) / num(r_87893));
}
// say5 136569
Value w15599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_87886 = c.fn->held_()[0]; const Value t_87865 = c.fn->held_()[1]; const Value tops2_87873 = c.fn->held_()[2]; const Value best2_87887 = c.fn->held_()[3]; const Value x_87864 = c.fn->held_()[4]; const Value Y02_87867 = c.fn->held_()[5];  Value n3_87916 = c[0]; Value at11_87917 = c[1]; 
Value kind3_87918 = (truthy(n3_87916) ? TX(4212) : TX(4351)); Value v_87919 = (truthy(live3_87886) ? ({ const Value t225972 = get(self, NM(726), SITE(144268)); ({ const Value t225973[] = {kind3_87918, Value(Jmax(0.0, num(({ const Value t225974 = G.U_107; ({ const Value t225975[] = {kind3_87918, ({ const Value t225976 = (less(get(t_87865, NM(2178), SITE(144271)), Value(0.0), 1) ? (truthy(n3_87916) ? get(t_87865, NM(29), SITE(144269)) : get(t_87865, NM(1741), SITE(144270))) : Value(0.0)); truthy(t225976) ? t225976 : Value(0.0); })}; invoke(t225974, NM(266), SITE(144272), t225975, uint32_t(2)); }); })))), element(tops2_87873, n3_87916), Value(0.0)}; invoke(t225972, NM(6), SITE(144273), t225973, uint32_t(4)); }); }) : ({ const Value t225977 = G.U_107; ({ const Value t225978[] = {kind3_87918, element(element(best2_87887, n3_87916), 1.0)}; invoke(t225977, NM(266), SITE(144274), t225978, uint32_t(2)); }); }));
(void)({ const Value t225979 = TX(35); set(x_87864, NM(52), t225979, SITE(144275)); t225979; });
(void)({ const Value t225980 = (truthy(n3_87916) ? TX(403) : TX(13654)); set(x_87864, NM(49), t225980, SITE(144276)); t225980; });
(void)({ const Value t225982 = ({ const Value t225981[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t225981, uint32_t(2)); }); set(x_87864, NM(48), t225982, SITE(144277)); t225982; });
Value s2_87920 = ({ const Value t225983 = v_87919; ({ const Value t225984[] = {Value(0.0)}; invoke(t225983, NM(145), SITE(144278), t225984, uint32_t(1)); }); }); double room7_87921 = ({ Value t225987 = get(({ const Value t225985 = x_87864; ({ const Value t225986[] = {TX(33)}; invoke(t225985, NM(50), SITE(144279), t225986, uint32_t(1)); }); }), NM(51), SITE(144280)); (num(t225987) * Jmax(3.0, num(lengthOf(s2_87920, SITE(144281))))); });
(void)({ const Value t225988 = TX(32); set(x_87864, NM(52), t225988, SITE(144282)); t225988; });
(void)({ const Value t225989 = x_87864; ({ const Value t225990[] = {s2_87920, add(at11_87917, Value(room7_87921)), add(Y02_87867, Value(15.0))}; invoke(t225989, NM(53), SITE(144283), t225990, uint32_t(3)); }); });
(void)({ const Value t225991 = TX(35); set(x_87864, NM(52), t225991, SITE(144284)); t225991; });
(void)({ const Value t225992 = get(G.C_113, NM(210), SITE(144285)); set(x_87864, NM(49), t225992, SITE(144286)); t225992; });
(void)({ const Value t225994 = ({ const Value t225993[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225993, uint32_t(2)); }); set(x_87864, NM(48), t225994, SITE(144287)); t225994; });
(void)({ const Value t225995 = x_87864; ({ const Value t225996[] = {({ const Value t225997 = G.U_107; ({ const Value t225998[] = {kind3_87918}; invoke(t225997, NM(18), SITE(144288), t225998, uint32_t(1)); }); }), add(add(at11_87917, Value(room7_87921)), Value(3.0)), add(Y02_87867, Value(15.0))}; invoke(t225995, NM(53), SITE(144289), t225996, uint32_t(3)); }); });
return ({ Value t226003 = add(add(at11_87917, Value(room7_87921)), Value(6.0)); add(t226003, get(({ const Value t225999 = x_87864; ({ const Value t226000[] = {({ const Value t226001 = G.U_107; ({ const Value t226002[] = {kind3_87918}; invoke(t226001, NM(18), SITE(144290), t226002, uint32_t(1)); }); })}; invoke(t225999, NM(50), SITE(144291), t226000, uint32_t(1)); }); }), NM(51), SITE(144292))); });
}
// function 137411
Value w15662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88387 = c[0]; 
return Value(({ double t227272 = std::fabs((num(s2_88358) - num(get(q2_88387, NM(81), SITE(145450))))); less(Value(t227272), add(get(G.STOP_527, NM(127), SITE(145451)), Value(5.0)), 2); }));
}
// find 138645
Value w15780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_88819 = null;
for (Walk t228778(({ const Value t228779 = self; invoke(t228779, NM(147), SITE(147252), nullptr, uint32_t(0)); })); t228778.next();) { Value p_88820 = t228778.now();
if (truthy(({ const Value t228784 = ({ const Value t228781 = ({ const Value t228780 = p_88820; !truthy(t228780) ? t228780 : Value(!equal(get(p_88820, NM(3572), SITE(147253)), Value(false))); }); !truthy(t228781) ? t228781 : Value(less(lengthOf(get(p_88820, NM(2393), SITE(147254)), SITE(147255)), Value(6.0), 3)); }); !truthy(t228784) ? t228784 : Value((!truthy(best2_88819) || (({ Value t228782 = get(p_88820, NM(3573), SITE(147256)); less(t228782, get(best2_88819, NM(3573), SITE(147257)), 1); }) && (std::fabs(({ Value t228783 = get(p_88820, NM(3573), SITE(147258)); (num(t228783) - num(get(best2_88819, NM(3573), SITE(147259)))); })) > 4000.0)))); }))) {
(void)(best2_88819 = p_88820);
}
}
return best2_88819;
}
// shownPace 140279
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89163 = c[0]; Value i_89164 = c[1]; Value dist_89165 = c[2]; 
Value t_89166 = element(get(s2_89163, NM(295), SITE(147874)), i_89164);
return (truthy(t_89166) ? Value(({ double t229567 = (num(t_89166) * num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147875)), dist_89165))); (t229567 / num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147876)), 2.0))); })) : null);
}
// ok 140388
Value w15995(const Call& c) { (void)c;     Value s2_89212 = c[0]; 
return Value(less(get(s2_89212, NM(1789), SITE(147931)), Value(2.0), 1));
}
// text 140392
Value w16011(const Call& c) { (void)c;      
return TX(13859);
}
// function 140551
Value w16054(const Call& c) { (void)c;   const Value id_89267 = c.fn->held_()[0];  Value x_89273 = c[0]; 
return Value(({ Value t229767 = get(x_89273, NM(1), SITE(148039)); equal(t229767, Value(num(id_89267))); }));
}
// function 142243
Value w16173(const Call& c) { (void)c;     Value x_89602 = c[0]; 
return get(x_89602, NM(1926), SITE(148969));
}
// function 142551
Value w16335(const Call& c) { (void)c;   const Value v_89906 = c.fn->held_()[0];  Value l2_89908 = c[0]; 
return Value(equal(get(l2_89908, NM(1), SITE(150386)), v_89906));
}
// function 143388
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90085 = c.fn->held_()[0];  Value p_90086 = c[0]; 
(void)({ const Value t232765[] = {p_90086, ({ Obj* t232766 = object(4); t232766->put(NM(93), get(c2_90085, NM(93), SITE(151048))); t232766->put(NM(3138), ({ const Value t232767 = get(get(c2_90085, NM(81), SITE(151049)), NM(3138), SITE(151050)); !t232767.none() ? t232767 : Value(0.75); })); t232766->put(NM(820), get(get(c2_90085, NM(81), SITE(151051)), NM(3648), SITE(151052))); copyInto(t232766, ({ const Value t232768 = get(get(c2_90085, NM(81), SITE(151053)), NM(2158), SITE(151054)); truthy(t232768) ? t232768 : Value(object()); })); Value{t232766}; })}; call(G.television_3748, undefined, t232765, uint32_t(2)); });
if (!truthy(get(get(c2_90085, NM(81), SITE(151055)), NM(3648), SITE(151056)))) {
(void)({ const Value t232769 = p_90086; ({ const Value t232770[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t232771 = (0.05 * std::sin((num(get(c2_90085, NM(93), SITE(151057))) * 9.0))); (t232771 * std::sin((num(get(c2_90085, NM(93), SITE(151058))) * 5.3))); })))}; invoke(t232769, NM(280), SITE(151059), t232770, uint32_t(5)); }); });
}
return undefined;
}
// function 143404
Value w16417(const Call& c) { (void)c;     Value c2_90095 = c[0]; 
return ({ const Value t232788 = c2_90095; ({ const Value t232789[] = {TX(3491), Value(function(w16418, "", 1, {c2_90095}, 2))}; invoke(t232788, NM(2073), SITE(151071), t232789, uint32_t(2)); }); });
}
// function 143414
Value w16422(const Call& c) { (void)c;     Value c2_90102 = c[0]; 
(void)({ const Value t232803 = c2_90102; ({ const Value t232804[] = {TX(3506), Value(function(w16423, "", 1, {c2_90102}, 2))}; invoke(t232803, NM(2073), SITE(151089), t232804, uint32_t(2)); }); });
return undefined;
}
// inside 143651
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90222 = c[0]; Value v_90223 = c[1]; Value k_90224 = c[2]; Value s2_90225 = c[3]; 
Value d_90226 = get(({ Value t233134 = G.ART_1119; element(t233134, get(self, NM(78), SITE(151419))); }), NM(228), SITE(151420)); Value a2_90227 = ({ Value t233135 = G.ART_1119; element(t233135, get(self, NM(78), SITE(151421))); });
if (!truthy(d_90226)) {
return undefined;
}
(void)({ const Value t233136 = x_90222; invoke(t233136, NM(54), SITE(151422), nullptr, uint32_t(0)); });
(void)({ const Value t233137 = x_90222; ({ const Value t233138[] = {({ const Value t233139 = v_90223; ({ const Value t233140[] = {get(get(self, NM(1153), SITE(151423)), NM(297), SITE(151424))}; invoke(t233139, NM(76), SITE(151425), t233140, uint32_t(1)); }); }), get(v_90223, NM(33), SITE(151426))}; invoke(t233137, NM(153), SITE(151427), t233138, uint32_t(2)); }); });
(void)({ const Value t233141 = x_90222; ({ const Value t233142[] = {Value((num(k_90224) / 100.0)), Value(((-num(k_90224)) / 100.0))}; invoke(t233141, NM(128), SITE(151428), t233142, uint32_t(2)); }); });
Value q2_90228 = ({ const Value t233143[] = {({ Value t233145; t233145 = ({ const Value t233147 = ({ const Value t233146[] = {get(self, NM(78), SITE(151429))}; call(G.panes2_1121, undefined, t233146, uint32_t(1)); }); if (t233147.none()) goto L233144; get(t233147, NM(202), SITE(151430)); }); L233144: t233145; })}; construct(global(NM(342), SITE(151431)), t233143, uint32_t(1)); }); Value lf_90229 = get(get(self, NM(1153), SITE(151432)), NM(841), SITE(151433));
if (truthy(({ const Value t233152 = ({ const Value t233151 = get(s2_90225, NM(826), SITE(151434)); !truthy(t233151) ? t233151 : ({ Value t233149; t233149 = ({ const Value t233150 = lf_90229; if (t233150.none()) goto L233148; get(t233150, NM(156), SITE(151435)); }); L233148: t233149; }); }); !truthy(t233152) ? t233152 : get(lf_90229, NM(97), SITE(151436)); }))) {
(void)({ const Value t233153 = q2_90228; ({ const Value t233154[] = {({ const Value t233155[] = {add(add(TX(2295), ({ const Value t233161 = ({ const Value t233159 = ({ Arr* t233156 = array(2); spread(t233156, get(lf_90229, NM(156), SITE(151437))); spread(t233156, ({ const Value t233158 = ({ Arr* t233157 = array(1); spread(t233157, get(lf_90229, NM(97), SITE(151438))); Value{t233157}; }); invoke(t233158, NM(177), SITE(151439), nullptr, uint32_t(0)); })); Value{t233156}; }); ({ const Value t233160[] = {Value(function(w16457, "", 1, {}, 2))}; invoke(t233159, NM(41), SITE(151440), t233160, uint32_t(1)); }); }); ({ const Value t233162[] = {TX(1751)}; invoke(t233161, NM(42), SITE(151441), t233162, uint32_t(1)); }); })), TX(3404))}; construct(global(NM(342), SITE(151442)), t233155, uint32_t(1)); })}; invoke(t233153, NM(2490), SITE(151443), t233154, uint32_t(1)); }); });
}
(void)({ const Value t233163 = x_90222; invoke(t233163, NM(54), SITE(151444), nullptr, uint32_t(0)); });
(void)({ const Value t233164 = x_90222; ({ const Value t233165[] = {q2_90228}; invoke(t233164, NM(254), SITE(151445), t233165, uint32_t(1)); }); });
double sx_90230 = ({ double t233173 = ((num(get(get(a2_90227, NM(512), SITE(151446)), NM(0), SITE(151447))) * 100.0) - 42.0); Jmax(t233173, (truthy(({ Value t233171; t233171 = ({ const Value t233172 = lf_90229; if (t233172.none()) goto L233170; get(t233172, NM(156), SITE(151452)); }); L233170: t233171; })) ? ((num(({ const Value t233166 = global(NM(39), SITE(151448)); ({ Arr* t233167 = array(1); spread(t233167, ({ const Value t233168 = get(lf_90229, NM(156), SITE(151449)); ({ const Value t233169[] = {Value(function(w16459, "", 1, {}, 2))}; invoke(t233168, NM(41), SITE(151450), t233169, uint32_t(1)); }); })); const Value t233167r = invoke(t233166, NM(251), SITE(151451), t233167->a, uint32_t(t233167->n)); keep(t233167); t233167r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_90231 = (num(get(a2_90227, NM(338), SITE(151453))) * 100.0); Value g_90232 = ({ const Value t233174 = get(s2_90225, NM(280), SITE(151454)); truthy(t233174) ? t233174 : Value(0.0); }); Value dk_90233 = (less(g_90232, Value(0.3), 1) ? TX(1489) : null);
if (less(g_90232, Value(0.01), 1)) {
{
(void)({ const Value t233175 = glue({TX(14579), Value((0.55 * num(g_90232))), TX(74)}); set(x_90222, NM(49), t233175, SITE(151455)); t233175; });
(void)({ const Value t233176 = x_90222; ({ const Value t233177[] = {Value((sx_90230 - 200.0)), Value(0.0), Value(420.0), Value((hi_90231 + 20.0))}; invoke(t233176, NM(235), SITE(151456), t233177, uint32_t(4)); }); });
Value G14_90237 = ({ const Value t233178 = x_90222; ({ const Value t233179[] = {Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(0.0), Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(95.0)}; invoke(t233178, NM(236), SITE(151457), t233179, uint32_t(6)); }); });
(void)({ const Value t233180 = G14_90237; ({ const Value t233181[] = {Value(0.0), glue({TX(1506), g_90232, TX(74)})}; invoke(t233180, NM(226), SITE(151458), t233181, uint32_t(2)); }); });
(void)({ const Value t233182 = G14_90237; ({ const Value t233183[] = {Value(0.25), glue({TX(14580), Value((0.8 * num(g_90232))), TX(74)})}; invoke(t233182, NM(226), SITE(151459), t233183, uint32_t(2)); }); });
(void)({ const Value t233184 = G14_90237; ({ const Value t233185[] = {Value(1.0), TX(14581)}; invoke(t233184, NM(226), SITE(151460), t233185, uint32_t(2)); }); });
(void)({ const Value t233186 = G14_90237; set(x_90222, NM(49), t233186, SITE(151461)); t233186; });
(void)({ const Value t233187 = x_90222; ({ const Value t233188[] = {Value((sx_90230 - 120.0)), Value(0.0), Value(260.0), Value((hi_90231 + 20.0))}; invoke(t233187, NM(235), SITE(151462), t233188, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90225, NM(545), SITE(151463)))) {
{
(void)({ const Value t233189 = TX(70); set(x_90222, NM(130), t233189, SITE(151464)); t233189; });

Value u_90239 = (equal(get(s2_90225, NM(545), SITE(151466)), Value(true)) ? Value(1.0) : get(s2_90225, NM(545), SITE(151465)));
(void)({ Value t233191 = listed({listed({Value(sx_90230), Value(30.0)}), listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))})}); f16460(t233191, ({ const Value t233190[] = {Value((num(u_90239) * 2.0))}; call(G.clamp30_4380, undefined, t233190, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233193 = listed({listed({Value((sx_90230 + 2.0)), Value((hi_90231 - 14.0))}), listed({Value((sx_90230 - 62.0)), Value((hi_90231 * 0.5))})}); f16460(t233193, ({ const Value t233192[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233192, uint32_t(1)); }), dk_90233, x_90222); });
if (truthy(get(s2_90225, NM(1917), SITE(151467)))) {
{
(void)({ Value t233195 = listed({listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))}), listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))})}); f16460(t233195, ({ const Value t233194[] = {Value(((num(u_90239) * 2.0) - 0.6))}; call(G.clamp30_4380, undefined, t233194, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233197 = listed({listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))}), listed({Value((sx_90230 + 128.0)), Value((hi_90231 * 0.62))})}); f16460(t233197, ({ const Value t233196[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233196, uint32_t(1)); }), dk_90233, x_90222); });
}
}
}
}
(void)({ const Value t233198 = x_90222; invoke(t233198, NM(61), SITE(151468), nullptr, uint32_t(0)); });
(void)({ const Value t233199 = x_90222; invoke(t233199, NM(61), SITE(151469), nullptr, uint32_t(0)); });
return undefined;
}
// function 144793
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90539 = c[0]; 
Value d_90540 = ({ const Value t233918[] = {({ const Value t233919 = get(get(c2_90539, NM(81), SITE(151980)), NM(68), SITE(151981)); !t233919.none() ? t233919 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t233918, uint32_t(1)); });
if (truthy(({ const bool t233920 = less(d_90540, Value(0.5), 0); t233920 ? Value(t233920) : get(get(c2_90539, NM(81), SITE(151982)), NM(463), SITE(151983)); }))) {
return undefined;
}
Value x_90541 = get(c2_90539, NM(0), SITE(151984)); Value w_90542 = get(get(get(c2_90539, NM(601), SITE(151985)), NM(6), SITE(151986)), NM(3661), SITE(151987)); Value a2_90543 = ({ const Value t233921 = c2_90539; ({ const Value t233922[] = {add(get(w_90542, NM(0), SITE(151988)), Value(0.1))}; invoke(t233921, NM(76), SITE(151989), t233922, uint32_t(1)); }); }); Value b_90544 = ({ const Value t233923 = c2_90539; ({ const Value t233924[] = {({ Value t233925 = get(w_90542, NM(0), SITE(151990)); add(t233925, get(w_90542, NM(32), SITE(151991))); })}; invoke(t233923, NM(76), SITE(151992), t233924, uint32_t(1)); }); }); double Y_90545 = ({ Value t233928 = get(get(c2_90539, NM(2067), SITE(151993)), NM(799), SITE(151994)); (num(t233928) - ({ Value t233927 = ({ Value t233926 = get(w_90542, NM(33), SITE(151995)); add(t233926, get(w_90542, NM(155), SITE(151996))); }); (num(t233927) * num(get(get(c2_90539, NM(2067), SITE(151997)), NM(107), SITE(151998)))); })); }); Value k_90546 = get(get(c2_90539, NM(2067), SITE(151999)), NM(107), SITE(152000));
(void)({ const Value t233929 = glue({TX(14690), Value((0.12 * num(d_90540))), TX(74)}); set(x_90541, NM(49), t233929, SITE(152001)); t233929; });
(void)({ const Value t233930 = x_90541; invoke(t233930, NM(132), SITE(152002), nullptr, uint32_t(0)); });
(void)({ const Value t233931 = x_90541; ({ const Value t233932[] = {a2_90543, Value(Y_90545)}; invoke(t233931, NM(139), SITE(152003), t233932, uint32_t(2)); }); });
(void)({ const Value t233933 = x_90541; ({ const Value t233934[] = {b_90544, Value(Y_90545)}; invoke(t233933, NM(138), SITE(152004), t233934, uint32_t(2)); }); });
(void)({ const Value t233935 = x_90541; ({ const Value t233936[] = {add(b_90544, Value((1.7 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152005)), NM(33), SITE(152006))}; invoke(t233935, NM(138), SITE(152007), t233936, uint32_t(2)); }); });
(void)({ const Value t233937 = x_90541; ({ const Value t233938[] = {add(a2_90543, Value((1.2 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152008)), NM(33), SITE(152009))}; invoke(t233937, NM(138), SITE(152010), t233938, uint32_t(2)); }); });
(void)({ const Value t233939 = x_90541; invoke(t233939, NM(137), SITE(152011), nullptr, uint32_t(0)); });
(void)({ const Value t233940 = x_90541; invoke(t233940, NM(134), SITE(152012), nullptr, uint32_t(0)); });
{ double n3_90547 = 0.0;
for (; (n3_90547 < 18.0); (n3_90547 = (n3_90547 + 1.0))) {
{
const Value t233943 = listOf(({ Value t233942 = get(c2_90539, NM(93), SITE(152013)); f46(t233942, Value(0.02), Value(n3_90547), Value(11.0)); })); Value u_90548 = element(t233943, 0.0); Value r_90549 = element(t233943, 1.0);
(void)({ const Value t233944 = glue({TX(14549), Value((0.6 * std::sin((num(u_90548) * M_PI)))), TX(74)}); set(x_90541, NM(49), t233944, SITE(152014)); t233944; });
(void)({ const Value t233945 = x_90541; ({ const Value t233946[] = {({ Value t233950 = ({ const Value t233947[] = {a2_90543, add(b_90544, Value((1.3 * num(k_90546)))), ({ const Value t233948[] = {Value(1.0)}; call(r_90549, undefined, t233948, uint32_t(1)); })}; call(G.mix21_4423, undefined, t233947, uint32_t(3)); }); add(t233950, Value(((std::sin(({ double t233949 = (num(get(c2_90539, NM(93), SITE(152015))) * 0.3); (t233949 + n3_90547); })) * 0.06) * num(k_90546)))); }), ({ const Value t233951[] = {Value(Y_90545), get(get(c2_90539, NM(2067), SITE(152016)), NM(33), SITE(152017)), u_90548}; call(G.mix21_4423, undefined, t233951, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t233945, NM(235), SITE(152018), t233946, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 144884
Value w16629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p2_90604 = c[0]; 
(void)({ const Value t234094[] = {p2_90604, made(SHAPE(687), {get(c2_90598, NM(93), SITE(152151))})}; call(G.mouse_3760, undefined, t234094, uint32_t(2)); });
(void)({ const Value t234095 = p2_90604; ({ const Value t234096[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(3974), TX(3697), Value(0.003)}; invoke(t234095, NM(97), SITE(152152), t234096, uint32_t(7)); }); });
return undefined;
}
// function 145176
Value w16682(const Call& c) { (void)c;   const double x_90753 = num(c.fn->held_()[0]);  Value p_90757 = c[0]; 
return ({ const Value t234424 = p_90757; ({ const Value t234425[] = {listed({listed({Value((x_90753 + 0.18)), Value(1.86)}), listed({Value((x_90753 + 0.34)), Value(3.35)})}), TX(3755), Value(0.026)}; invoke(t234424, NM(215), SITE(152405), t234425, uint32_t(3)); }); });
}
// function 145249
Value w16708(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146450
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91063 = c[0]; 
const Value t235355 = c2_91063; needObject(t235355); Value P14_91064 = get(t235355, NM(601), SITE(153068)); Value V3_91065 = get(t235355, NM(2067), SITE(153069)); Value X_91066 = get(t235355, NM(76), SITE(153070)); Value s2_91067 = get(t235355, NM(81), SITE(153071)); Value t_91068 = get(t235355, NM(93), SITE(153072));
if (truthy(({ const Value t235358 = get(s2_91067, NM(3679), SITE(153073)); truthy(t235358) ? t235358 : Value(less(({ const Value t235356[] = {({ const Value t235357 = get(s2_91067, NM(68), SITE(153074)); !t235357.none() ? t235357 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235356, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_91069 = (num(t_91068) * 3.1); Value tube7_91070 = ({ const Value t235359[] = {get(P14_91064, NM(176), SITE(153075)), TX(3908)}; call(G.has7_4528, undefined, t235359, uint32_t(2)); }); Value m3_91071 = (truthy(tube7_91070) ? Value((num(get(P14_91064, NM(99), SITE(153076))) - 1.15)) : get(P14_91064, NM(217), SITE(153077)));
(void)({ const Value t235360 = get(c2_91063, NM(571), SITE(153078)); ({ const Value t235361[] = {({ const Value t235362[] = {add(m3_91071, Value(((0.22 * std::sin(a2_91069)) * std::cos((num(t_91068) * 0.7)))))}; call(X_91066, undefined, t235362, uint32_t(1)); }), Value(({ Value t235365 = get(V3_91065, NM(799), SITE(153079)); (num(t235365) - ({ double t235364 = (({ double t235363 = G.HIGH7_4520; (t235363 - (truthy(tube7_91070) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_91069 * 1.7)))); (t235364 * num(get(V3_91065, NM(107), SITE(153080)))); })); })), Value(function(w16847, "", 1, {t_91068}, 2))}; invoke(t235360, NM(6), SITE(153081), t235361, uint32_t(3)); }); });
return undefined;
}
// at 146627
Value w16878(const Call& c) { (void)c;   const Value a2_91130 = c.fn->held_()[0];  Value t_91134 = c[0]; 
Value q2_91135 = ({ const Value t235532 = a2_91130; ({ const Value t235533[] = {t_91134}; invoke(t235532, NM(6), SITE(153255), t235533, uint32_t(1)); }); });
for (Walk t235534(({ const Value t235535 = get(q2_91135, NM(2050), SITE(153256)); truthy(t235535) ? t235535 : Value(array()); })); t235534.next();) { Value m3_91136 = t235534.now();
{
if ((equal(get(m3_91136, NM(877), SITE(153257)), TX(3060)) || equal(get(m3_91136, NM(877), SITE(153258)), TX(925)))) {
(void)({ const Value t235536 = TX(4050); set(m3_91136, NM(877), t235536, SITE(153259)); t235536; });
}
}
}
return q2_91135;
}
// at 146634
Value w16880(const Call& c) { (void)c;   const Value a2_91137 = c.fn->held_()[0];  Value t_91139 = c[0]; 
Value q2_91140 = ({ const Value t235539 = a2_91137; ({ const Value t235540[] = {t_91139}; invoke(t235539, NM(6), SITE(153260), t235540, uint32_t(1)); }); });
return ({ Obj* t235541 = object(2); copyInto(t235541, q2_91140); t235541->put(NM(508), ({ Arr* t235542 = array(1); spread(t235542, ({ const Value t235543 = get(q2_91140, NM(508), SITE(153261)); truthy(t235543) ? t235543 : Value(array()); })); Value{t235542}; })); Value{t235541}; });
}
// at 146712
Value w16899(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91192 = c.fn->held_()[0]; const Value t0_91193 = c.fn->held_()[1]; const Value x_91191 = c.fn->held_()[2];  Value t_91194 = c[0]; 
return made(SHAPE(2350), {({ const Value t235709 = w_91192; ({ const Value t235710[] = {t_91194}; invoke(t235709, NM(6), SITE(153373), t235710, uint32_t(1)); }); }), (truthy(({ const Value t235711[] = {t_91194, Value(0.5), add(t0_91193, Value(11.0))}; call(G.on5_4517, undefined, t235711, uint32_t(3)); })) ? listed({Value(function(w16900, "", 1, {x_91191}, 2))}) : Value(array()))});
}
// hazy 147299
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value x_91462 = c[0]; Value V3_91463 = c[1]; Value G14_91464 = c[2]; Value i_91465 = c[3]; Value t_91466 = c[4]; Value n3_91467 = c[5]; Value t236542 = c[6]; if (t236542.undef()) t236542 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_91468 = t236542; Value t236543 = c[7]; if (t236543.undef()) t236543 = Value(0.4); Value a2_91469 = t236543; 
Value E2_91470 = ({ Value t236545; t236545 = ({ const Value t236546 = get(element(G.ART_1119, i_91465), NM(1018), SITE(153860)); if (t236546.none()) goto L236544; element(t236546, 0.0); }); L236544: t236545; }); Value k_91471 = get(V3_91463, NM(107), SITE(153861)); Value X_91472 = (truthy(E2_91470) ? get(E2_91470, NM(0), SITE(153862)) : get(G14_91464, NM(509), SITE(153863))); Value Y_91473 = (truthy(E2_91470) ? get(E2_91470, NM(33), SITE(153864)) : Value(0.3));
{ double q2_91474 = 0.0;
for (; less(Value(q2_91474), n3_91467, 0); (q2_91474 = (q2_91474 + 1.0))) {
{
Value f3_91475 = f45(t_91466, 0.5, q2_91474, n3_91467, undefined);
(void)({ double t236552 = ({ Value t236550 = ({ const Value t236548 = V3_91463; ({ const Value t236549[] = {X_91472}; invoke(t236548, NM(76), SITE(153865), t236549, uint32_t(1)); }); }); (num(t236550) - ((0.12 + (num(f3_91475) * 1.1)) * num(k_91471))); }); double t236553 = ({ Value t236551 = get(V3_91463, NM(33), SITE(153866)); (num(t236551) - (num(add(Y_91473, Value((num(f3_91475) * 0.5)))) * num(k_91471))); }); double t236554 = ((0.06 + (num(f3_91475) * 0.32)) * num(k_91471)); double t236555 = (num(a2_91469) * (1.0 - num(f3_91475))); f52(x_91462, Value(t236552), Value(t236553), t236554, col_91468, Value(t236555), Value(q2_91474)); });
}
} }
return undefined;
}
// function 147315
Value w17009(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91496 = c[0]; 
(void)({ const Value t236594 = p2_91496; ({ const Value t236595[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236594, NM(97), SITE(153890), t236595, uint32_t(7)); }); });
return undefined;
}
// onseat 147502
Value w17043(const Call& c) { (void)c;     Value p_91561 = c[0]; Value x_91562 = c[1]; Value y_91563 = c[2]; Value bottle2_91564 = c[3]; 
(void)({ const Value t236714 = p_91561; ({ const Value t236715[] = {Value((num(x_91562) - 0.9)), Value((num(y_91563) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236714, NM(97), SITE(153967), t236715, uint32_t(6)); }); });
(void)({ const Value t236716 = p_91561; ({ const Value t236717[] = {x_91562, y_91563, Value(function(w17044, "", 1, {bottle2_91564}, 2))}; invoke(t236716, NM(404), SITE(153968), t236717, uint32_t(3)); }); });
return undefined;
}
// at 149009
Value w17158(const Call& c) { (void)c;   const Value w_91876 = c.fn->held_()[0]; const Value k_91879 = c.fn->held_()[1]; const Value t0_91880 = c.fn->held_()[2]; const double a2_91877 = num(c.fn->held_()[3]); const Value P14_91875 = c.fn->held_()[4]; const Value h4_91878 = c.fn->held_()[5];  Value t_91882 = c[0]; 
Value m3_91883 = ({ const Value t237323 = w_91876; ({ const Value t237324[] = {t_91882}; invoke(t237323, NM(6), SITE(154425), t237324, uint32_t(1)); }); }); Value q2_91884 = ({ const Value t237325 = k_91879; ({ const Value t237326[] = {t_91882}; invoke(t237325, NM(6), SITE(154426), t237326, uint32_t(1)); }); }); Value front5_91885 = (truthy(m3_91883) ? (less(t_91882, t0_91880, 0) ? get(m3_91883, NM(0), SITE(154427)) : Value(a2_91877)) : Value(a2_91877)); Value gone2_91886 = (truthy(({ const Value t237328 = q2_91884; !truthy(t237328) ? t237328 : Value(less(t_91882, Value(({ Value t237327 = get(k_91879, NM(93), SITE(154430)); (num(t237327) - (((a2_91877 - num(get(P14_91875, NM(37), SITE(154431)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_91884, NM(0), SITE(154428)) : Value((less(t_91882, Value((num(get(k_91879, NM(93), SITE(154429))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2398), {({ const Value t237329 = h4_91878; ({ const Value t237330[] = {t_91882}; invoke(t237329, NM(6), SITE(154432), t237330, uint32_t(1)); }); }), listed({({ const Value t237332 = m3_91883; !truthy(t237332) ? t237332 : ({ Obj* t237331 = object(4); copyInto(t237331, m3_91883); t237331->put(NM(10), TX(606)); t237331->put(NM(121), TX(3565)); t237331->put(NM(606), Value(1.0)); Value{t237331}; }); }), q2_91884}), ({ const Value t237335 = ({ const Value t237333 = global(NM(126), SITE(154433)); ({ const Value t237334[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w17159, "", 2, {P14_91875}, 2))}; invoke(t237333, NM(127), SITE(154434), t237334, uint32_t(2)); }); }); ({ const Value t237336[] = {Value(function(w17160, "", 1, {front5_91885, gone2_91886}, 2))}; invoke(t237335, NM(4), SITE(154435), t237336, uint32_t(1)); }); })});
}
// gain 149316
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t237761 = ({ double t237760 = Jpow(num(get(self, NM(395), SITE(154772))), 1.5); (t237760 * num(get(self, NM(2188), SITE(154773)))); }); (t237761 * G.LEVEL7_4661); }));
}
// function 150334
Value w17372(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92469 = c[0]; 
return f4672(p2_92469, P14_92428, undefined);
}
// swap 150673
Value w17447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92664 = c[0]; Value was_92665 = c[1]; Value next3_92666 = c[2]; 
const Value t239954 = listOf(a2_92664); Value n3_92667 = element(t239954, 0.0); Value id_92668 = element(t239954, 1.0); Value x_92669 = element(t239954, 2.0); Value w_92670 = element(t239954, 3.0); Value b_92671 = ({ const Value t239955 = get(was_92665, NM(1363), SITE(156924)); ({ const Value t239956[] = {Value(function(w17448, "", 1, {id_92668}, 2))}; invoke(t239955, NM(326), SITE(156925), t239956, uint32_t(1)); }); }); Value c2_92672 = ({ const Value t239957 = get(next3_92666, NM(1363), SITE(156926)); ({ const Value t239958[] = {Value(function(w17449, "", 1, {id_92668}, 2))}; invoke(t239957, NM(326), SITE(156927), t239958, uint32_t(1)); }); });
if ((!truthy(b_92671) || !truthy(c2_92672))) {
return ({ 0.0; undefined; });
}
if (equal(n3_92667, TX(40))) {
{
Value k_92685 = ({ const Value t239965 = ({ Value t239960; t239960 = ({ const Value t239961 = get(get(next3_92666, NM(1815), SITE(156928)), NM(1818), SITE(156929)); if (t239961.none()) goto L239959; get(t239961, NM(107), SITE(156930)); }); L239959: t239960; }); truthy(t239965) ? t239965 : ({ Value t239963; t239963 = ({ const Value t239964 = get(get(was_92665, NM(1815), SITE(156931)), NM(1818), SITE(156932)); if (t239964.none()) goto L239962; get(t239964, NM(107), SITE(156933)); }); L239962: t239963; }); }); Value say5_92686 = ({ const Value t239971 = element(({ const Value t239966[] = {x_92669, add(TX(15125), k_92685)}; call(G.about_4644, undefined, t239966, uint32_t(2)); }), 0.0); truthy(t239971) ? t239971 : ({ Value t239968; t239968 = ({ const Value t239970 = ({ const Value t239969 = element(G.DOOMED_162, k_92685); if (t239969.none()) goto L239967; get(t239969, NM(1956), SITE(156934)); }); if (t239970.none()) goto L239967; element(t239970, x_92669); }); L239967: t239968; }); });
return (truthy(({ const Value t239972 = element(G.ROOM12_4693, x_92669); !truthy(t239972) ? t239972 : say5_92686; })) ? Value(function(w17450, "", 0, {x_92669, next3_92666, id_92668, say5_92686, self}, 2)) : null);
}
}
if (equal(n3_92667, TX(1091))) {
return null;
}
Value job3_92673 = (equal(({ Value t239974; t239974 = ({ const Value t239975 = get(b_92671, NM(1804), SITE(156936)); if (t239975.none()) goto L239973; get(t239975, NM(140), SITE(156937)); }); L239973: t239974; }), TX(2562)) ? get(b_92671, NM(1804), SITE(156935)) : null);
if ((!truthy(({ const Value t239976 = listed({TX(2676), TX(141), TX(18), TX(2643)}); ({ const Value t239977[] = {n3_92667}; invoke(t239976, NM(241), SITE(156938), t239977, uint32_t(1)); }); })) && !truthy(({ const bool t239978 = equal(n3_92667, TX(2686)); !t239978 ? Value(t239978) : job3_92673; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_92667, TX(141)) && equal(w_92670, TX(2689)))) {
return null;
}
Value build7_92674 = ({ const Value t239979 = get(c2_92672, NM(422), SITE(156939)); truthy(t239979) ? t239979 : get(b_92671, NM(422), SITE(156940)); }); Value kit5_92675 = ({ const Value t239981 = build7_92674; !truthy(t239981) ? t239981 : ({ Value t239980 = G.KITS_161; element(t239980, get(build7_92674, NM(107), SITE(156941))); }); }); Value step3_92676 = (equal(n3_92667, TX(2686)) ? get(job3_92673, NM(370), SITE(156942)) : (equal(n3_92667, TX(2676)) ? ({ const Value t239985 = ({ Value t239983; t239983 = ({ const Value t239984 = get(c2_92672, NM(1804), SITE(156943)); if (t239984.none()) goto L239982; get(t239984, NM(370), SITE(156944)); }); L239982: t239983; }); truthy(t239985) ? t239985 : TX(2563); }) : (equal(n3_92667, TX(141)) ? x_92669 : (equal(n3_92667, TX(18)) ? TX(2570) : TX(643))))); bool done2_92677 = !truthy(({ Value t239987; t239987 = ({ const Value t239988 = get(c2_92672, NM(1804), SITE(156945)); if (t239988.none()) goto L239986; get(t239988, NM(37), SITE(156946)); }); L239986: t239987; })); Value who4_92678 = (equal(n3_92667, TX(141)) ? w_92670 : (equal(n3_92667, TX(18)) ? TX(2707) : TX(2701))); Value act5_92679 = (equal(step3_92676, TX(643)) ? TX(2562) : ({ Value t239990; t239990 = ({ const Value t239994 = ({ const Value t239992 = ({ const Value t239991 = kit5_92675; if (t239991.none()) goto L239989; get(t239991, NM(589), SITE(156947)); }); ({ const Value t239993[] = {Value(function(w17451, "", 1, {step3_92676}, 2))}; invoke(t239992, NM(326), SITE(156948), t239993, uint32_t(1)); }); }); if (t239994.none()) goto L239989; get(t239994, NM(1868), SITE(156949)); }); L239989: t239990; }));
if ((!truthy(act5_92679) || (equal(act5_92679, TX(2562)) && !done2_92677))) {
return null;
}
bool whole2_92680 = (equal(step3_92676, TX(643)) ? ({ Value t239995 = get(b_92671, NM(78), SITE(156950)); !equal(t239995, get(c2_92672, NM(78), SITE(156951))); }) : !!truthy(({ Value t239997; t239997 = ({ const Value t239998 = get(get(build7_92674, NM(1805), SITE(156952)), NM(1065), SITE(156953)); if (t239998.none()) goto L239996; get(t239998, NM(232), SITE(156954)); }); L239996: t239997; }))); Value room7_92681 = ({ const Value t239999 = self; ({ const Value t240000[] = {who4_92678}; invoke(t239999, NM(6), SITE(156955), t240000, uint32_t(1)); }); }); Value last3_92682 = ({ const Value t240001[] = {next3_92666}; call(G.jobShow_4287, undefined, t240001, uint32_t(1)); });
return ({ const Value t240002 = self; ({ const Value t240003[] = {next3_92666, id_92668, room7_92681, act5_92679, made(SHAPE(2444), {Value((equal(act5_92679, TX(2562)) && !whole2_92680)), (equal(step3_92676, TX(643)) ? ({ const Value t240004[] = {get(b_92671, NM(78), SITE(156956))}; call(G.engineOf_159, undefined, t240004, uint32_t(1)); }) : ({ const Value t240005[] = {get(b_92671, NM(78), SITE(156957))}; call(G.bodyOf_158, undefined, t240005, uint32_t(1)); })), (equal(step3_92676, TX(643)) ? ({ const Value t240006[] = {get(b_92671, NM(78), SITE(156958))}; call(G.bodyOf_158, undefined, t240006, uint32_t(1)); }) : get(kit5_92675, NM(1780), SITE(156959))), (equal(({ const Value t240007[] = {room7_92681}; call(G.HOST_4695, undefined, t240007, uint32_t(1)); }), who4_92678) ? null : who4_92678), Value((equal(who4_92678, TX(2705)) && !!truthy(({ Value t240009; t240009 = ({ const Value t240010 = last3_92682; if (t240010.none()) goto L240008; get(t240010, NM(3621), SITE(156960)); }); L240008: t240009; })))), Value(function(w17452, "engine", 1, {next3_92666, c2_92672, self}, 2))})}; invoke(t240002, NM(857), SITE(156961), t240003, uint32_t(5)); }); });
}
// spot 152941
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93796 = c[0]; Value u_93797 = c[1]; Value v_93798 = c[2]; Value z_93799 = c[3]; 
const Value t242903 = self; needObject(t242903); Value L2_93800 = get(t242903, NM(190), SITE(159195)); Value k_93801 = get(L2_93800, NM(107), SITE(159196)); Value cx_93802 = element(get(L2_93800, NM(1027), SITE(159197)), n3_93796); double sh2_93803 = ({ double t242907 = ({ double t242906 = ({ double t242904 = G.F5_4819; (t242904 * ((num(get(self, NM(32), SITE(159198))) / 2.0) - num(cx_93802))); }); (t242906 / Jmax(60.0, ({ Value t242905 = get(L2_93800, NM(1026), SITE(159199)); (num(t242905) - num(get(L2_93800, NM(2405), SITE(159200)))); }))); }); (t242907 * num(get(L2_93800, NM(607), SITE(159201)))); });
return listed({add(cx_93802, Value((num(k_93801) * num(add(u_93797, Value((sh2_93803 * num(v_93798)))))))), Value(({ double t242910 = ({ Value t242908 = get(L2_93800, NM(1026), SITE(159202)); (num(t242908) - ((num(k_93801) * G.F5_4819) * num(v_93798))); }); (t242910 - ({ double t242909 = (num(z_93799) * num(k_93801)); (t242909 * G.UP2_4820); })); }))});
}
// function 153243
Value w17803(const Call& c) { (void)c;     Value a2_93995 = c[0]; Value b_93996 = c[1]; 
return Value(({ Value t243271 = element(a2_93995, 0.0); (num(t243271) - num(element(b_93996, 0.0))); }));
}
// function 153404
Value w17822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_94062 = c.fn->held_()[0]; const Value k_94061 = c.fn->held_()[1];  Value p2_94065 = c[0]; 
for (Walk t243504(listed({Value(0.16), Value(0.84)})); t243504.next();) { Value a2_94066 = t243504.now();
{
(void)({ const Value t243505 = p2_94065; ({ const Value t243506[] = {Value((num(a2_94066) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(13046)}; invoke(t243505, NM(97), SITE(159606), t243506, uint32_t(5)); }); });
}
}
(void)({ const Value t243507 = p2_94065; ({ const Value t243508[] = {Value(0.0), Value((-0.046)), Value(G.WIDE11_4845), Value(0.03), TX(15534), Value(0.0)}; invoke(t243507, NM(97), SITE(159607), t243508, uint32_t(6)); }); });
(void)({ const Value t243509 = self; ({ const Value t243510[] = {p2_94065}; invoke(t243509, NM(1638), SITE(159608), t243510, uint32_t(1)); }); });
for (Walk t243511(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15535), TX(15444)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15536), TX(15444)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15537), TX(15444)})})); t243511.next();) { const Value t243512 = listOf(t243511.now()); Value a2_94067 = element(t243512, 0.0); Value w_94068 = element(t243512, 1.0); Value h4_94069 = element(t243512, 2.0); Value c2_94070 = element(t243512, 3.0); Value e_94071 = element(t243512, 4.0);
(void)({ const Value t243513 = p2_94065; ({ const Value t243514[] = {a2_94067, Value(0.0), Value(function(w17823, "", 1, {w_94068, h4_94069, c2_94070, e_94071}, 2))}; invoke(t243513, NM(404), SITE(159609), t243514, uint32_t(3)); }); });
}
(void)({ const Value t243515 = self; ({ const Value t243516[] = {p2_94065}; invoke(t243515, NM(3753), SITE(159610), t243516, uint32_t(1)); }); });
(void)({ const Value t243517 = TX(70); set(x_94062, NM(130), t243517, SITE(159611)); t243517; });
(void)({ const Value t243518 = x_94062; invoke(t243518, NM(132), SITE(159612), nullptr, uint32_t(0)); });
{ double i_94073 = 0.0;
for (; (i_94073 <= 30.0); (i_94073 = (i_94073 + 1.0))) {
(void)({ const Value t243520 = x_94062; ({ const Value t243521[] = {Value(({ double t243522 = (i_94073 / 30.0); (t243522 * G.WIDE11_4845); })), ({ const Value t243523 = self; ({ const Value t243524[] = {Value((i_94073 / 30.0))}; invoke(t243523, NM(195), SITE(159613), t243524, uint32_t(1)); }); })}; invoke(t243520, NM(138), SITE(159614), t243521, uint32_t(2)); }); });
} }
(void)({ const Value t243525 = TX(15538); set(x_94062, NM(131), t243525, SITE(159615)); t243525; });
(void)({ const double t243526 = ((0.0036 * num(k_94061)) / num(k_94061)); set(x_94062, NM(135), Value(t243526), SITE(159616)); t243526; });
(void)({ const Value t243527 = x_94062; invoke(t243527, NM(136), SITE(159617), nullptr, uint32_t(0)); });
return undefined;
}
// function 154535
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94708 = c[0]; 
(void)({ const Value t245039 = p2_94708; ({ const Value t245040[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15712), G.INK21_4886, Value(0.003)}; invoke(t245039, NM(586), SITE(160426), t245040, uint32_t(7)); }); });
(void)({ const Value t245041 = p2_94708; ({ const Value t245042[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15728), Value(0.0)}; invoke(t245041, NM(586), SITE(160427), t245042, uint32_t(6)); }); });
for (Walk t245043(listed({listed({Value((-0.03)), Value(0.01), TX(3993)}), listed({Value(0.02), Value((-0.012)), TX(15729)}), listed({Value(0.035), Value(0.02), TX(15730)})})); t245043.next();) { const Value t245044 = listOf(t245043.now()); Value a2_94709 = element(t245044, 0.0); Value b_94710 = element(t245044, 1.0); Value c2_94711 = element(t245044, 2.0);
(void)({ const Value t245045 = p2_94708; ({ const Value t245046[] = {a2_94709, b_94710, Value(0.017), c2_94711, G.INK21_4886, Value(0.002)}; invoke(t245045, NM(80), SITE(160428), t245046, uint32_t(6)); }); });
}
return undefined;
}
// pcar 154563
Value w17990(const Call& c) { (void)c;     Value q2_94718 = c[0]; 
return made(SHAPE(2504), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(450), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(450), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(450), Value((-6.0)), Value(0.4)})}), Value(function(w17991, "back", 3, {}, 2)), Value(function(w17992, "live", 2, {q2_94718}, 0))});
}
// back 154619
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value p_94737 = c[0]; Value w_94738 = c[1]; Value h4_94739 = c[2]; 
return ({ const Value t245155[] = {p_94737, w_94738, h4_94739, made(SHAPE(2505), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_4910, undefined, t245155, uint32_t(4)); });
}
// live 154851
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value p_94838 = c[0]; Value t_94839 = c[1]; 
bool kick_94840 = less(t_94839, Value(6.0), 0); double u_94841 = num(({ const Value t245434 = global(NM(39), SITE(160584)); ({ Arr* t245435 = array(2); t245435->push(Value(0.0)); spread(t245435, ({ const Value t245436 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t245437[] = {Value(function(w18037, "", 1, {t_94839}, 2))}; invoke(t245436, NM(41), SITE(160585), t245437, uint32_t(1)); }); })); const Value t245435r = invoke(t245434, NM(252), SITE(160586), t245435->a, uint32_t(t245435->n)); keep(t245435); t245435r; }); }));
(void)({ const Value t245438 = p_94838; ({ const Value t245439[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t245438, NM(281), SITE(160587), t245439, uint32_t(3)); }); });
(void)({ const Value t245440 = p_94838; ({ const Value t245441[] = {Value(3.5), Value(0.0), Value(function(w18038, "", 1, {}, 2))}; invoke(t245440, NM(404), SITE(160588), t245441, uint32_t(3)); }); });
(void)({ const Value t245442 = p_94838; ({ const Value t245443[] = {Value(0.0), Value(((-0.02) * u_94841)), Value(function(w18039, "", 1, {}, 2))}; invoke(t245442, NM(404), SITE(160589), t245443, uint32_t(3)); }); });
if ((less(t_94839, Value(4.7), 1) && less(t_94839, Value(6.4), 0))) {
(void)({ const Value t245444[] = {p_94838, t_94839, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t245445[] = {t_94839, Value(5.6), Value(6.4)}; call(G.st3_4843, undefined, t245445, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_4903, undefined, t245444, uint32_t(11)); });
}
(void)({ const Value t245446 = p_94838; ({ const Value t245447[] = {Value(1.5), Value(0.0), Value(function(w18040, "", 1, {}, 2))}; invoke(t245446, NM(404), SITE(160590), t245447, uint32_t(3)); }); });
(void)({ const Value t245448 = p_94838; ({ const Value t245449[] = {Value(0.62), Value(0.0), Value(function(w18041, "", 1, {}, 2))}; invoke(t245448, NM(404), SITE(160591), t245449, uint32_t(3)); }); });
if (kick_94840) {
(void)({ const Value t245450[] = {p_94838, Value(2.72), TX(15781), made(SHAPE(2519), {t_94839, made(SHAPE(2520), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_94841))), Value((0.92 - (0.12 * u_94841))), Value((0.03 * (1.0 - u_94841))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_94841)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_94841)))})})}; call(G.man2_4896, undefined, t245450, uint32_t(4)); });
} else {
(void)({ const Value t245451[] = {p_94838, Value(2.2), TX(15781), made(SHAPE(2519), {t_94839, made(SHAPE(1240), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_4896, undefined, t245451, uint32_t(4)); });
}
if (!kick_94840) {
(void)({ const Value t245452 = p_94838; ({ const Value t245453[] = {Value(2.0), Value(0.0), Value(function(w18042, "", 1, {}, 2))}; invoke(t245452, NM(404), SITE(160592), t245453, uint32_t(3)); }); });
}
return undefined;
}
// live 154900
Value w18047(const Call& c) { Globals& G = *now_; (void)c;     Value p_94857 = c[0]; Value t_94858 = c[1]; 
(void)({ const Value t245503 = p_94857; ({ const Value t245504[] = {Value(4.35), Value(0.0), Value(function(w18048, "", 1, {}, 2))}; invoke(t245503, NM(404), SITE(160613), t245504, uint32_t(3)); }); });
(void)({ const Value t245505[] = {p_94857, Value(1.3), TX(3060), made(SHAPE(2522), {TX(15791), Value(1.0), TX(3778), t_94858, made(SHAPE(1244), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_4896, undefined, t245505, uint32_t(4)); });
(void)({ const Value t245506 = p_94857; ({ const Value t245507[] = {Value(2.0), Value(0.0), Value(function(w18050, "", 1, {}, 2))}; invoke(t245506, NM(404), SITE(160614), t245507, uint32_t(3)); }); });
Value w_94859 = ({ const Value t245508[] = {t_94858, Value(4.2), Value(4.6)}; call(G.st3_4843, undefined, t245508, uint32_t(3)); });
(void)({ const Value t245509[] = {p_94857, Value(3.35), TX(15792), ({ Obj* t245510 = object(2); t245510->put(NM(93), t_94858); copyInto(t245510, (less(t_94858, Value(4.2), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t245511[] = {Value((num(t_94858) * 2.0))}; call(G.sin9_4891, undefined, t245511, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_94858, Value(7.0), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245512[] = {Value(0.36), Value(0.05), w_94859}; call(G.mix37_4888, undefined, t245512, uint32_t(3)); }), ({ const Value t245513[] = {Value(0.12), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245513, uint32_t(3)); })}), listed({({ const Value t245514[] = {Value(0.34), Value((-0.04)), w_94859}; call(G.mix37_4888, undefined, t245514, uint32_t(3)); }), ({ const Value t245515[] = {Value((-0.06)), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245515, uint32_t(3)); })}), Value((0.06 + ({ double t245517 = (0.12 * num(({ const Value t245516[] = {Value((num(t_94858) * 5.0))}; call(G.sin9_4891, undefined, t245516, uint32_t(1)); }))); (t245517 * (less(t_94858, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245518[] = {Value(0.05), Value(0.42), ({ const Value t245519[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245519, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245518, uint32_t(3)); }), ({ const Value t245520[] = {Value(0.22), Value((-0.05)), ({ const Value t245521[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245521, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245520, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t245510}; })}; call(G.man2_4896, undefined, t245509, uint32_t(4)); });
(void)({ const Value t245522 = p_94857; ({ const Value t245523[] = {Value(8.3), Value(0.0), Value(function(w18051, "", 1, {t_94858}, 2))}; invoke(t245522, NM(404), SITE(160615), t245523, uint32_t(3)); }); });
(void)({ const Value t245524[] = {p_94857, Value(9.35), TX(702), made(SHAPE(2503), {t_94858, Value((-1.0)), (less(t_94858, Value(3.6), 0) ? TX(743) : TX(773))})}; call(G.man2_4896, undefined, t245524, uint32_t(4)); });
for (Walk t245525(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t245525.next();) { const Value t245526 = listOf(t245525.now()); Value a2_94867 = element(t245526, 0.0); Value k_94868 = element(t245526, 1.0);
{
double u_94869 = ((num(t_94858) - num(a2_94867)) / 2.8);
if (((u_94869 > 0.0) && (u_94869 < 1.0))) {
(void)({ const Value t245527[] = {p_94857, Value(7.8), Value(0.24), Value(function(w18052, "", 2, {Value(u_94869), k_94868}, 2))}; call(G.px2_4769, undefined, t245527, uint32_t(4)); });
}
}
}
return undefined;
}
// function 155020
Value w18065(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94914 = c.fn->held_()[0];  Value p2_94915 = c[0]; 
return ({ const Value t245693[] = {p2_94915, made(SHAPE(787), {c2_94914})}; call(G.mug_3744, undefined, t245693, uint32_t(2)); });
}
// X 155300
Value w18115(const Call& c) { (void)c;   const Value P14_95040 = c.fn->held_()[0]; const double M6_95029 = num(c.fn->held_()[1]);  Value a2_95041 = c[0]; 
return Value(((num(a2_95041) - num(get(P14_95040, NM(37), SITE(160884)))) * M6_95029));
}
// function 155525
Value w18158(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95112 = c[0]; 
return Value(equal(get(l_95112, NM(1), SITE(161181)), Value(id_95108)));
}
// function 155772
Value w18196(const Call& c) { (void)c;     Value c2_95191 = c[0]; 
return Value(!truthy(get(c2_95191, NM(1818), SITE(161651))));
}
// function 155825
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95245 = c[0]; 
return ({ const Value t246961 = self; ({ const Value t246962[] = {c2_95245}; invoke(t246961, NM(1345), SITE(161857), t246962, uint32_t(1)); }); });
}
// function 155926
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value x_95361 = c[0]; 
return glue({TX(16078), (truthy(get(x_95361, NM(1940), SITE(162133))) ? TX(16079) : TX(26)), TX(4409), ({ const Value t247253[] = {get(x_95361, NM(93), SITE(162134))}; call(G.h3_4931, undefined, t247253, uint32_t(1)); }), TX(4446)});
}
// function 156204
Value w18324(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247586 = G.fresh3_4980; invoke(t247586, NM(2270), SITE(162495), nullptr, uint32_t(0)); });
}
// oldBest 156293
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value i_95451 = c[0]; 
return ({ const Value t247602 = G.store4_3934; ({ const Value t247603[] = {({ const Value t247604[] = {i_95451, TX(16144)}; call(G.bestKey_4968, undefined, t247604, uint32_t(2)); }), null}; invoke(t247602, NM(147), SITE(162522), t247603, uint32_t(2)); }); });
}
// boxNow 156721
Value w18356(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(162762)), TX(15)) ? ({ const Value t247910 = get(G.S36_4966, NM(2229), SITE(162757)); truthy(t247910) ? t247910 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(162758)), NM(204), SITE(162759))))); }) : get(get(G.S36_4966, NM(2184), SITE(162760)), NM(204), SITE(162761)));
}
// upDown 156724
Value w18359(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t247912 = true; set(G.S36_4966, NM(1647), Value(t247912), SITE(162767)); t247912; });
if (truthy(({ const Value t247913 = call(G.pro_5011, undefined, nullptr, uint32_t(0)); !truthy(t247913) ? t247913 : Value(less(get(get(G.host3_4947, NM(907), SITE(162768)), NM(57), SITE(162769)), Value(0.0), 3)); }))) {
{
(void)({ const double t247914 = 1.0; set(G.S36_4966, NM(1808), Value(t247914), SITE(162770)); t247914; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t247915 = G.host3_4947; ({ const Value t247916[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247915, NM(2174), SITE(162771), t247916, uint32_t(2)); }); });
}
return undefined;
}
// cycMic 157073
Value w18434(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248180 = G.S36_4966; ({ const double t248179 = Jmod(num(add(get(G.S36_4966, NM(692), SITE(163026)), Value(1.0))), 3.0); set(t248180, NM(692), Value(t248179), SITE(163027)); t248179; }); });
(void)({ const Value t248181 = G.store4_3934; ({ const Value t248182[] = {TX(975), get(G.S36_4966, NM(692), SITE(163028))}; invoke(t248181, NM(150), SITE(163029), t248182, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
(void)call(G.showEar_5066, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157276
Value w18492(const Call& c) { Globals& G = *now_; (void)c;     const Value t248489 = listOf(c[0]); Value n3_95626 = element(t248489, 0.0); 
Value c2_95627 = add(TX(555), n3_95626); Value d_95628 = ({ const Value t248490[] = {c2_95627}; call(G.doing_5106, undefined, t248490, uint32_t(1)); });
return glue({TX(16453), c2_95627, TX(4448), (equal(G.chosen_5104, c2_95627) ? TX(2241) : TX(26)), TX(16454), ({ const Value t248493 = ({ const Value t248491 = G.pad_5152; ({ const Value t248492[] = {c2_95627}; invoke(t248491, NM(18), SITE(163362), t248492, uint32_t(1)); }); }); ({ const Value t248494[] = {TX(16455), TX(26)}; invoke(t248493, NM(1497), SITE(163363), t248494, uint32_t(2)); }); }), TX(16456), ({ const Value t248499 = ({ const Value t248497 = ({ const Value t248495 = d_95628; ({ const Value t248496[] = {Value(function(w18493, "", 1, {}, 2))}; invoke(t248495, NM(41), SITE(163364), t248496, uint32_t(1)); }); }); ({ const Value t248498[] = {TX(2677)}; invoke(t248497, NM(42), SITE(163365), t248498, uint32_t(1)); }); }); truthy(t248499) ? t248499 : TX(16457); }), TX(16014)});
}
// function 157957
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249167 = G.host3_4947; ({ const Value t249168[] = {TX(2806)}; invoke(t249167, NM(2174), SITE(163924), t249168, uint32_t(1)); }); });
}
// higher 158151
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value t_95776 = c[0]; Value am_95777 = c[1]; 
return (less(get(t_95776, NM(57), SITE(164019)), Value(0.0), 0) ? TX(16638) : (truthy(am_95777) ? TX(14278) : (equal(get(t_95776, NM(57), SITE(164018)), Value(0.0)) ? TX(16640) : (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0))) ? TX(16641) : TX(16532)))));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f28, "townfolk.js:34 put5"},
{(const void*)f55, "shadows.js:5 scatter"},
{(const void*)f57, "shadows.js:14 dab"},
{(const void*)w87, "leafwork.js:41 function"},
{(const void*)f146, "waterface.js:36 path4"},
{(const void*)w152, "waterface.js:47 function"},
{(const void*)w180, "germanchurches.js:51 function"},
{(const void*)f224, "germanyland.js:80 sun"},
{(const void*)f352, "road.js:162 chapter2"},
{(const void*)f356, "road.js:170 blend3"}, {(const void*)w356, "road.js:170 blend3"},
{(const void*)f388, "road.js:210 profile2"}, {(const void*)w388, "road.js:210 profile2"},
{(const void*)f409, "roadfine.js:48 inside3"},
{(const void*)w609, "fauna.js:188 function"},
{(const void*)f661, "wildkin.js:96 s2"},
{(const void*)w694, "stationroom.js:15 function"},
{(const void*)f735, "roadstop.js:32 boxes"},
{(const void*)f750, "roadstop.js:48 shopFront"},
{(const void*)f769, "restplace.js:20 at11"},
{(const void*)w842, "stationlocal.js:60 function"},
{(const void*)w846, "stationlocal.js:61 function"},
{(const void*)w894, "stationlocal.js:92 function"},
{(const void*)f1026, "stationwild.js:14 wild"},
{(const void*)w1192, "stationrest.js:54 function"},
{(const void*)w1216, "stationrest.js:63 function"},
{(const void*)w1237, "stationrest.js:71 function"},
{(const void*)w1468, "bodylight.js:30 function"},
{(const void*)f1480, "carpipes.js:20 pipesOf"},
{(const void*)w1598, "carart.js:1411 function"},
{(const void*)f1709, "roadpaint.js:62 midOf"},
{(const void*)f1755, "roadpaint.js:96 crossings"},
{(const void*)f1785, "clouds.js:53 recipe"},
{(const void*)f1879, "roadview.js:214 cirrus"},
{(const void*)f1928, "roadview.js:365 lay2"},
{(const void*)f1940, "roadview.js:397 eachTree"},
{(const void*)w1958, "roadview.js:411 function"},
{(const void*)w2161, "roadview.js:267 laneSign"},
{(const void*)w2261, "nevadaview.js:75 function"},
{(const void*)f2323, "nevadaland.js:54 r"},
{(const void*)f2334, "nevadaland.js:66 r"},
{(const void*)f2398, "nevadacanyon.js:43 side7"},
{(const void*)w2430, "nevadacity.js:155 function"},
{(const void*)f2504, "africaview.js:130 G14"},
{(const void*)f2507, "africaview.js:139 y"},
{(const void*)f2575, "asiaview.js:118 flush2"},
{(const void*)w2659, "asiaplaces.js:89 function"},
{(const void*)w2714, "africaplaces.js:93 function"},
{(const void*)w2724, "africaplaces.js:104 function"},
{(const void*)w2771, "floridaview.js:304 function"},
{(const void*)f2813, "floridaplaces.js:79 ground4"},
{(const void*)f2839, "floridacity.js:12 tower4"},
{(const void*)f2886, "moontown.js:146 lanterns"},
{(const void*)w2986, "mooncity.js:129 function"},
{(const void*)w3088, "moonsky.js:16 function"},
{(const void*)f3146, "moonlockview.js:110 lockAir"},
{(const void*)w3242, "japankit.js:155 function"},
{(const void*)w3328, "japantokyo.js:160 function"},
{(const void*)w3525, "gallery.js:17 function"},
{(const void*)w3696, "houses.js:13 function"},
{(const void*)f3797, "meet.js:64 wall2"}, {(const void*)w3797, "meet.js:64 wall2"},
{(const void*)f3828, "skin.js:18 px3"},
{(const void*)f3879, "solid.js:19 f3"},
{(const void*)f4015, "solid.js:121 see3"},
{(const void*)w4027, "traffic.js:27 function"},
{(const void*)f4167, "scene.js:228 shred"},
{(const void*)f4301, "builder.js:15 target"},
{(const void*)w4328, "builder.js:46 function"},
{(const void*)f4353, "builder.js:95 seen2"}, {(const void*)w4353, "builder.js:95 seen2"},
{(const void*)w4394, "career.js:263 function"},
{(const void*)w4422, "career.js:345 function"},
{(const void*)f4442, "career.js:395 offer"},
{(const void*)f4497, "career.js:675 pairOff"},
{(const void*)f4532, "career.js:783 story"},
{(const void*)w4653, "shoprudy.js:39 function"},
{(const void*)f4660, "shoprudy.js:43 frame3"},
{(const void*)w4689, "shopmarta.js:21 function"},
{(const void*)w4719, "shopunder.js:37 at"},
{(const void*)w4849, "shopdrive.js:47 function"},
{(const void*)w5025, "shopshed.js:224 at"},
{(const void*)w5154, "shopacts.js:39 function"},
{(const void*)w5193, "shopacts.js:91 function"},
{(const void*)w5198, "shopacts.js:96 at"},
{(const void*)f5218, "shopacts.js:145 swap2"}, {(const void*)w5218, "shopacts.js:145 swap2"},
{(const void*)w5306, "shopbig.js:15 view"},
{(const void*)w5379, "main.js:94 function"},
{(const void*)f5408, "main.js:371 setUi"},
{(const void*)f5430, "main.js:520 people7"},
{(const void*)w5441, "shim.js:2 contains"},
{(const void*)w5547, "motion.js:47 step"},
{(const void*)w5629, "draw.js:150 flank"},
{(const void*)w5760, "dials2.js:176 function"},
{(const void*)w5902, "dials.js:69 chrome"},
{(const void*)w5950, "dials.js:164 max"},
{(const void*)w5968, "dials.js:224 back"},
{(const void*)w5986, "dials.js:266 max"},
{(const void*)f6010, "dials.js:318 D9"},
{(const void*)w6044, "dials.js:361 function"},
{(const void*)w6051, "dials.js:366 pos"},
{(const void*)w6135, "trains.js:15 gateAt"},
{(const void*)w6154, "leafwork.js:12 box"},
{(const void*)w6182, "form.js:43 roundRect"},
{(const void*)w6257, "germanyview.js:88 function"},
{(const void*)f6354, "germanydom.js:81 at11"},
{(const void*)f6389, "alpsview.js:51 p"},
{(const void*)w6431, "alpsview.js:124 stags"},
{(const void*)w6435, "alpsview.js:129 fountain"},
{(const void*)w6474, "germanysights.js:6 cooling"},
{(const void*)w6549, "germanysights.js:152 function"},
{(const void*)w6641, "germanyregions.js:7 snowless"},
{(const void*)w6656, "germanyregions.js:38 species"},
{(const void*)w7010, "traffic.js:24 function"},
{(const void*)w7015, "traffic.js:39 fits"},
{(const void*)w7211, "wildkin.js:92 function"},
{(const void*)w7219, "wildkin.js:139 hare"},
{(const void*)w7349, "roadstop.js:73 flat"},
{(const void*)w7465, "stationrest.js:32 function"},
{(const void*)w7638, "stationlife.js:105 start"},
{(const void*)w7716, "stationlife.js:198 function"},
{(const void*)f7746, "stationlife.js:239 Y"}, {(const void*)w7746, "stationlife.js:239 Y"},
{(const void*)w7751, "stationlife.js:241 line"},
{(const void*)w7797, "stationlife.js:257 skateboard"},
{(const void*)w7827, "roadsky.js:51 draw"},
{(const void*)w7916, "paint.js:89 function"},
{(const void*)w8024, "roadage.js:59 function"},
{(const void*)w8137, "cloudpaint.js:125 len"},
{(const void*)w8280, "wild.js:82 garden"},
{(const void*)w8291, "wild.js:94 function"},
{(const void*)w8496, "roadview.js:124 function"},
{(const void*)w8537, "alpssights.js:53 fivetowers"},
{(const void*)w8700, "alpslittles.js:4 warm5"},
{(const void*)w8720, "alpslittles.js:36 wineyard"},
{(const void*)w8847, "nevadaview.js:181 headframe"},
{(const void*)w8907, "nevadaview.js:274 dogs"},
{(const void*)w8924, "nevadaview.js:293 nosedown"},
{(const void*)w8957, "nevadaland.js:16 slickrock"},
{(const void*)w8982, "nevadaland.js:38 runs"},
{(const void*)w9222, "nevadalittles.js:12 snowy6"},
{(const void*)w9241, "nevadalittles.js:27 walkers"},
{(const void*)w9327, "nevadalittles.js:138 function"},
{(const void*)w9360, "nevadalittles.js:180 cattletrail"},
{(const void*)w9427, "nevadacity.js:121 rafts"},
{(const void*)w9463, "africaplants.js:14 function"},
{(const void*)w9483, "africaplants.js:29 quiver"},
{(const void*)w9525, "africahouses.js:57 goats"},
{(const void*)w9533, "africalittles.js:18 can"},
{(const void*)w9631, "africalittles.js:98 function"},
{(const void*)w9668, "africaview.js:35 function"},
{(const void*)w9697, "africaview.js:63 waterfall"},
{(const void*)f9739, "stalls.js:16 lift6"},
{(const void*)w9787, "africamarket.js:25 goats"},
{(const void*)f9911, "asiaview.js:237 tw"},
{(const void*)w9917, "asiaview.js:257 sampans"},
{(const void*)w10007, "asiaplaces.js:14 toddy"},
{(const void*)w10044, "asiaplaces.js:174 jeeps"},
{(const void*)w10115, "africaplaces.js:7 PT2"},
{(const void*)w10154, "africaplaces.js:134 ropebridge"},
{(const void*)w10156, "africaplaces.js:134 function"},
{(const void*)w10249, "africa.js:14 plain4"},
{(const void*)w10297, "africa.js:155 species"},
{(const void*)w10381, "asia.js:5 fair"},
{(const void*)w10488, "floridaview.js:160 function"},
{(const void*)w10512, "floridaview.js:186 spiraltower"},
{(const void*)w10547, "floridaview.js:230 surfers"},
{(const void*)w10548, "floridaview.js:231 beachcart"},
{(const void*)w10645, "floridaplaces.js:40 springs"},
{(const void*)w10721, "floridaplaces.js:209 function"},
{(const void*)w10723, "floridaplaces.js:209 function"},
{(const void*)w10809, "floridacity.js:9 free"},
{(const void*)w10811, "floridacity.js:10 each3"},
{(const void*)w10822, "floridacity.js:42 terrace3"},
{(const void*)w10835, "floridacity.js:60 function"},
{(const void*)w10964, "moonstamp.js:54 slab"},
{(const void*)w11023, "moontown.js:45 market"},
{(const void*)w11044, "moontown.js:66 function"},
{(const void*)w11081, "moontown.js:113 dive"},
{(const void*)w11094, "mooncity.js:6 span3"},
{(const void*)w11127, "mooncity.js:90 PLAY"},
{(const void*)w11214, "moonlockview.js:118 paint"},
{(const void*)w11219, "moonlockview.js:123 paint"},
{(const void*)w11416, "japankit.js:61 roof2"},
{(const void*)w11423, "japankit.js:82 chochin"},
{(const void*)w11451, "japankit.js:116 grow2"},
{(const void*)w11492, "japantokyo.js:152 neon"},
{(const void*)f11988, "close.js:24 ground4"},
{(const void*)w11990, "close.js:26 function"},
{(const void*)w12040, "moon.js:62 MOUTH"},
{(const void*)w12198, "moon.js:150 o"},
{(const void*)w12254, "moon.js:221 gather"},
{(const void*)w12700, "traffic.js:113 function"},
{(const void*)w12804, "traffic.js:293 first"},
{(const void*)w12865, "traffic.js:416 nose"},
{(const void*)w12895, "traffic.js:467 nose"},
{(const void*)w12898, "traffic.js:469 face"},
{(const void*)w12914, "traffic.js:493 function"},
{(const void*)w13032, "traffic.js:673 first"},
{(const void*)w13033, "traffic.js:673 back"},
{(const void*)w13105, "eight.js:585 rear"},
{(const void*)w13150, "young.js:31 function"},
{(const void*)w13225, "young.js:705 front"},
{(const void*)w13312, "icons.js:9 shell3"},
{(const void*)f13373, "icons.js:599 mesh3"},
{(const void*)w13478, "cars2.js:386 draw"},
{(const void*)w13580, "ends.js:4 hex6"},
{(const void*)w13587, "maker.js:5 constructor"},
{(const void*)w13602, "maker.js:25 car3"},
{(const void*)w13636, "mirror.js:43 full"},
{(const void*)w13645, "ride.js:1 Ride"},
{(const void*)w13648, "herd.js:6 beat"},
{(const void*)w13685, "moonview.js:51 waits"},
{(const void*)w13715, "folk.js:8 row"},
{(const void*)f13851, "view.js:113 of2"},
{(const void*)w13994, "room.js:36 function"},
{(const void*)w14000, "room.js:45 function"},
{(const void*)w14046, "street.js:61 also"},
{(const void*)w14129, "cab.js:31 tone"},
{(const void*)w14136, "cab.js:42 wheelAt"},
{(const void*)w14215, "shopthings.js:1 jacket"},
{(const void*)w14423, "scene.js:129 waveBoth"},
{(const void*)w14452, "scene.js:159 script"},
{(const void*)w14480, "scene.js:284 skip"},
{(const void*)w14556, "scene.js:591 function"},
{(const void*)f14559, "scene.js:595 T4"},
{(const void*)w14658, "strip.js:12 constructor"},
{(const void*)f14689, "strip.js:82 dot2"},
{(const void*)w14761, "garage.js:59 function"},
{(const void*)w14810, "crowd.js:99 function"},
{(const void*)w14823, "crowd.js:153 walking"},
{(const void*)w14882, "crowd.js:278 function"},
{(const void*)w14883, "crowd.js:278 function"},
{(const void*)w14898, "surroundlife.js:6 up3"},
{(const void*)w14904, "surroundlife.js:9 airy"},
{(const void*)w14958, "surroundlife.js:67 function"},
{(const void*)w15014, "surroundlife.js:126 function"},
{(const void*)w15022, "surroundlife.js:134 function"},
{(const void*)w15034, "surroundlife.js:147 function"},
{(const void*)w15073, "surroundlife.js:188 function"},
{(const void*)w15087, "surroundlife.js:200 function"},
{(const void*)w15120, "surroundlife.js:211 function"},
{(const void*)w15159, "surround.js:67 function"},
{(const void*)w15337, "surround.js:273 vacuum"},
{(const void*)g15381, "station.js:87 live_"}, {(const void*)w15381, "station.js:87 live_"},
{(const void*)w15422, "station.js:155 function"},
{(const void*)w15471, "radio.js:30 gain"},
{(const void*)f15590, "stage.js:115 nm"},
{(const void*)w15599, "stage.js:120 say5"},
{(const void*)w15662, "roaddock.js:21 function"},
{(const void*)w15780, "pad.js:19 find"},
{(const void*)w15947, "career.js:394 shownPace"},
{(const void*)w15995, "career.js:455 ok"},
{(const void*)w16011, "career.js:459 text"},
{(const void*)w16054, "career.js:515 function"},
{(const void*)w16173, "career.js:833 function"},
{(const void*)w16335, "careerrun.js:30 function"},
{(const void*)w16410, "shoprudy.js:66 function"},
{(const void*)w16417, "shoprudy.js:69 function"},
{(const void*)w16422, "shoprudy.js:71 function"},
{(const void*)w16456, "shopcar.js:39 inside"},
{(const void*)w16602, "shopollie.js:101 function"},
{(const void*)w16629, "shopollie.js:110 function"},
{(const void*)w16682, "shopollie.js:182 function"},
{(const void*)w16708, "shopollie.js:192 function"},
{(const void*)w16846, "shophome.js:90 function"},
{(const void*)w16878, "shophome.js:122 at"},
{(const void*)w16880, "shophome.js:123 at"},
{(const void*)w16899, "shophome.js:135 at"},
{(const void*)w16997, "shopshed.js:98 hazy"},
{(const void*)w17009, "shopshed.js:102 function"},
{(const void*)w17043, "shopshed.js:177 onseat"},
{(const void*)w17158, "shoplife.js:35 at"},
{(const void*)w17239, "shopvoice.js:34 gain"},
{(const void*)w17372, "shop.js:86 function"},
{(const void*)w17447, "shopview.js:43 swap"},
{(const void*)w17742, "firstevening.js:160 spot"},
{(const void*)w17803, "tin.js:43 function"},
{(const void*)w17822, "tin.js:76 function"},
{(const void*)w17986, "weekcard.js:112 function"},
{(const void*)w17990, "weekcard.js:114 pcar"},
{(const void*)w17995, "weekcard.js:117 back"},
{(const void*)w18036, "weekcard.js:143 live"},
{(const void*)w18047, "weekcard.js:150 live"},
{(const void*)w18065, "weekcard.js:166 function"},
{(const void*)w18115, "weekcard.js:202 X"},
{(const void*)w18158, "careerview.js:91 function"},
{(const void*)w18196, "careerview.js:144 function"},
{(const void*)w18223, "careerview.js:173 function"},
{(const void*)w18270, "careerview.js:227 function"},
{(const void*)w18324, "main.js:79 function"},
{(const void*)w18333, "main.js:103 oldBest"},
{(const void*)w18356, "main.js:204 boxNow"},
{(const void*)w18359, "main.js:207 upDown"},
{(const void*)w18434, "main.js:257 cycMic"},
{(const void*)w18492, "main.js:312 function"},
{(const void*)w18645, "main.js:429 function"},
{(const void*)w18669, "main.js:467 higher"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
