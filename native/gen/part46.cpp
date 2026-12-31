#include "game.hpp"
// fill 10531
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own9_8221 = c.fn->held_()[0]; Box* told5_8225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8217 = c.fn->held_()[3]; const Value Y_8218 = c.fn->held_()[4]; const Value out10_8220 = c.fn->held_()[5]; Box* n3_8226 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8310 = c[0]; Value r_8311 = c[1]; 
(void)({ const Value t1211 = get(own9_8221, NM(176), SITE(829)); ({ const Value t1212[] = {self, argumentsOf(c)}; invoke(t1211, NM(242), SITE(830), t1212, uint32_t(2)); }); });
if (truthy(({ const Value t1213 = q2_8310; !truthy(t1213) ? t1213 : Value(equal(Value(kindOf(q2_8310)), TX(102))); }))) {
return undefined;
}
if (truthy(told5_8225->v)) {
return undefined;
}
(void)(told5_8225->v = Value(true));
for (Walk t1214(subs_8223->v); t1214.next();) { Value l_8312 = t1214.now();
(void)f109(l_8312, self, X_8217, Y_8218, out10_8220, n3_8226);
}
return undefined;
}
// art 10597
Value f128(Value K_8345, Value T5_8346, Value o_8347) { Globals& G = *now_; if (missing(o_8347)) o_8347 = Value(object()); 
Box* ox_8365 = box();
Box* P15_8366 = box();
const Value t1251 = K_8345; needObject(t1251); Value c2_8348 = get(t1251, NM(154), SITE(847)); Value css12_8349 = get(t1251, NM(248), SITE(848)); Value mixc17_8350 = get(t1251, NM(249), SITE(849)); Value L3_8351 = get(t1251, NM(186), SITE(850)); bool small11_8352 = !!truthy(get(T5_8346, NM(53), SITE(851))); double m3_8353 = ({ Value t1253 = get(T5_8346, NM(250), SITE(852)); (num(t1253) * num(({ const Value t1252 = get(o_8347, NM(251), SITE(853)); truthy(t1252) ? t1252 : Value(1.0); }))); }); Value dir_8354 = ({ const Value t1254 = get(o_8347, NM(139), SITE(854)); truthy(t1254) ? t1254 : Value(1.0); }); Value x_8355 = ({ Value t1256 = (small11_8352 ? get(T5_8346, NM(7), SITE(855)) : get(T5_8346, NM(108), SITE(856))); add(t1256, Value(((num(({ const Value t1255 = get(o_8347, NM(252), SITE(857)); truthy(t1255) ? t1255 : Value(0.0); })) * m3_8353) * num(dir_8354)))); }); double y_8356 = ({ Value t1258 = get(T5_8346, NM(8), SITE(858)); (num(t1258) - (num(({ const Value t1257 = get(o_8347, NM(253), SITE(859)); truthy(t1257) ? t1257 : Value(0.0); })) * m3_8353)); }); Value ink_8357 = ({ const Value t1259 = get(T5_8346, NM(48), SITE(860)); truthy(t1259) ? t1259 : get(T5_8346, NM(254), SITE(861)); }); Value mat5_8358 = (small11_8352 ? get(T5_8346, NM(176), SITE(862)) : get(T5_8346, NM(255), SITE(863))); Value X_8359 = Value(function(w129, "X", 1, {x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(m3_8353), dir_8354}, 2)); Value Y_8360 = Value(function(w130, "Y", 1, {Value(y_8356), Value(m3_8353)}, 2)); double w0_8361 = ((m3_8353 > 2.5) ? 1.0 : 0.7); bool edge5_8362 = (m3_8353 > 0.5); Value snow2_8363 = ({ const Value t1260[] = {K_8345}; call(G.snowOn_427, undefined, t1260, uint32_t(1)); }); Value col_8364 = Value(function(w131, "col", 1, {mat5_8358}, 2));
ox_8365->v = Value(0.0);
P15_8366->v = made(SHAPE(21), {Value(m3_8353), X_8359, Y_8360, dir_8354, col_8364, Value(function(w132, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8365), 0)}, 0)), ({ const Value t1261[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8358, undefined, t1261, uint32_t(1)); }), snow2_8363, get(T5_8346, NM(152), SITE(864)), c2_8348, Value(function(w133, "path", 1, {c2_8348, X_8359, Y_8360, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(m3_8353), dir_8354, Value(y_8356)}, 0)), Value(function(w134, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_8366), 0), col_8364, c2_8348, Value(edge5_8362), ink_8357, Value(w0_8361), mat5_8358}, 0)), Value(function(w135, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_8366), 0)}, 0)), Value(function(w136, "lines", 1, {ink_8357, Value(w0_8361), c2_8348, X_8359, Y_8360, col_8364, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(m3_8353), dir_8354, Value(y_8356), mat5_8358}, 0)), Value(function(w137, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_8366), 0), Value(m3_8353)}, 0)), Value(function(w138, "disc", 4, {c2_8348, X_8359, Y_8360, Value(m3_8353), col_8364, Value(edge5_8362), ink_8357, Value(w0_8361), x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356), mat5_8358}, 0)), Value(function(w139, "oval", 5, {c2_8348, X_8359, Y_8360, Value(m3_8353), col_8364, Value(edge5_8362), ink_8357, Value(w0_8361), x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356), mat5_8358}, 0)), Value(function(w140, "roof", 1, {snow2_8363, mat5_8358}, 2)), Value(function(w141, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_8366), 0), css12_8349, L3_8351, c2_8348}, 0)), Value(function(w142, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_8366), 0)}, 0)), Value(function(w143, "flood", 1, {L3_8351, Value(reinterpret_cast<uint64_t>(P15_8366), 0), c2_8348, Y_8360, css12_8349, Value(y_8356), Value(m3_8353)}, 0)), Value(function(w144, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_8366), 0), Value(m3_8353)}, 0)), Value(function(w145, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_8366), 0)}, 0)), Value(function(w146, "panes", 8, {Value(m3_8353), X_8359, dir_8354, Y_8360, c2_8348, css12_8349, mixc17_8350, L3_8351, col_8364, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(y_8356), mat5_8358}, 0)), Value(function(w147, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_8366), 0), Value(m3_8353), css12_8349, L3_8351, c2_8348}, 0)), Value(function(w149, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_8366), 0)}, 0)), Value(function(w151, "lamp", 2, {L3_8351, css12_8349, c2_8348, X_8359, Y_8360, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(m3_8353), dir_8354, Value(y_8356)}, 0)), Value(function(w152, "lamps", 2, {L3_8351, X_8359, Y_8360, c2_8348, css12_8349, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), Value(m3_8353), dir_8354, Value(y_8356)}, 0)), Value(function(w154, "shine", 3, {L3_8351, c2_8348, X_8359, Y_8360, Value(m3_8353), css12_8349, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356)}, 0)), Value(function(w155, "smoke", 5, {K_8345, mixc17_8350, L3_8351, c2_8348, X_8359, Value(m3_8353), Y_8360, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356)}, 0)), Value(function(w156, "tree", 3, {Value(m3_8353), K_8345, c2_8348, X_8359, Y_8360, mat5_8358, col_8364, mixc17_8350, ink_8357, L3_8351, css12_8349, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356)}, 0)), Value(function(w158, "text", 4, {Value(m3_8353), c2_8348, K_8345, css12_8349, mixc17_8350, L3_8351, X_8359, Y_8360, x_8355, Value(reinterpret_cast<uint64_t>(ox_8365), 0), dir_8354, Value(y_8356)}, 0))});
return P15_8366->v;
}
Value w128(const Call& c) { (void)c;  return Value(f128(c[0], c[1], c[2])); }
// function 11754
Value w191(const Call& c) { (void)c;   const Value c2_8835 = c.fn->held_()[0];  Value p_8920 = c[0]; Value i_8921 = c[1]; 
return ({ const Value t2351 = c2_8835; const Value t2352 = element(t2351, (truthy(i_8921) ? TX(106) : TX(107))); ({ const Value t2353[] = {element(p_8920, 2.0), element(p_8920, 3.0)}; call(t2352, t2351, t2353, uint32_t(2)); }); });
}
// strip5 15774
Value f262(double z1_9511, double h1_9512, double z2_9513, double h22_9514, Value col_9515, Value line8_9516, Value c2_9492, double n3_9504, Value XS_9503, Value PX_9497, Value PY_9498, Value css12_9493, Value K_9489, Value world_9496) { if (missing(line8_9516)) line8_9516 = Value(true); 
(void)({ const Value t3716 = c2_9492; invoke(t3716, NM(174), SITE(2430), nullptr, uint32_t(0)); });
{ double i_9517 = 0.0;
for (; (i_9517 <= n3_9504); (i_9517 = (i_9517 + 1.0))) {
{
Value X_9518 = element(XS_9503, i_9517);
(void)({ const Value t3718 = c2_9492; ({ const Value t3719[] = {({ const Value t3720[] = {X_9518, Value(z1_9511)}; call(PX_9497, undefined, t3720, uint32_t(2)); }), ({ const Value t3721[] = {add(f261(X_9518, world_9496), Value(h1_9512)), Value(z1_9511)}; call(PY_9498, undefined, t3721, uint32_t(2)); })}; invoke(t3718, NM(180), SITE(2431), t3719, uint32_t(2)); }); });
}
} }
{ double i_9519 = n3_9504;
for (; (i_9519 >= 0.0); (i_9519 = (i_9519 - 1.0))) {
{
Value X_9520 = element(XS_9503, i_9519);
(void)({ const Value t3723 = c2_9492; ({ const Value t3724[] = {({ const Value t3725[] = {X_9520, Value(z2_9513)}; call(PX_9497, undefined, t3725, uint32_t(2)); }), ({ const Value t3726[] = {add(f261(X_9520, world_9496), Value(h22_9514)), Value(z2_9513)}; call(PY_9498, undefined, t3726, uint32_t(2)); })}; invoke(t3723, NM(180), SITE(2432), t3724, uint32_t(2)); }); });
}
} }
(void)({ const Value t3727 = c2_9492; invoke(t3727, NM(179), SITE(2433), nullptr, uint32_t(0)); });
(void)({ const Value t3729 = ({ const Value t3728[] = {col_9515}; call(css12_9493, undefined, t3728, uint32_t(1)); }); set(c2_9492, NM(25), t3729, SITE(2434)); t3729; });
(void)({ const Value t3730 = c2_9492; invoke(t3730, NM(176), SITE(2435), nullptr, uint32_t(0)); });
if (truthy(line8_9516)) {
{
(void)({ const Value t3731 = get(K_9489, NM(254), SITE(2436)); set(c2_9492, NM(173), t3731, SITE(2437)); t3731; });
(void)({ const double t3732 = 0.9; set(c2_9492, NM(177), Value(t3732), SITE(2438)); t3732; });
(void)({ const Value t3733 = c2_9492; invoke(t3733, NM(178), SITE(2439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// again3 20133
Value f349(Value what_10183, Value x2_10184, Value put__10006) { 
return ({ const Value t5131 = put__10006; ({ const Value t5132[] = {Value(function(w350, "", 1, {what_10183, x2_10184}, 2))}; invoke(t5131, NM(55), SITE(3242), t5132, uint32_t(1)); }); });
}
// room8 19870
double f398(Value c2_10340, Box* REG_9886) { 
Value R4_10341 = element(REG_9886->v, get(c2_10340, NM(114), SITE(3395)));
return (truthy(get(R4_10341, NM(433), SITE(3400))) ? 1000000000.0 : ({ double t5321 = ((num((truthy(get(R4_10341, NM(430), SITE(3398))) ? Value(Jmin(num(get(R4_10341, NM(303), SITE(3396))), 4.5)) : get(R4_10341, NM(303), SITE(3397)))) / 100.0) * 0.7); (t5321 * Jmax(200.0, (num(get(c2_10340, NM(186), SITE(3399))) - 1300.0))); }));
}
// peak 25797
Value f532(Value sd_11180, Value n3_11181, Value i_11182, Value R4_11183, Value dx_11184) { Globals& G = *now_; 
double X_11186 = (Jround((({ Value t7092 = ({ Value t7091 = add(i_11182, Value(0.22)); add(t7091, Value((0.56 * num(f533(0.0, sd_11180, n3_11181, i_11182))))); }); (num(t7092) * num(get(R4_11183, NM(318), SITE(4874)))); }) / num(dx_11184))) * num(dx_11184)); Value kind3_11187 = ((!truthy(get(R4_11183, NM(15), SITE(4877))) && less(f533(6.0, sd_11180, n3_11181, i_11182), Value(0.07), 0)) ? TX(357) : ((!truthy(get(R4_11183, NM(15), SITE(4876))) && less(f533(6.0, sd_11180, n3_11181, i_11182), Value(0.17), 0)) ? TX(358) : (truthy(({ const Value t7093 = get(R4_11183, NM(15), SITE(4875)); !truthy(t7093) ? t7093 : Value(less(f533(6.0, sd_11180, n3_11181, i_11182), Value(0.5), 0)); })) ? TX(359) : TX(2))));
return made(SHAPE(95), {Value(X_11186), ({ Value t7095 = ({ const Value t7094[] = {get(R4_11183, NM(468), SITE(4878)), get(R4_11183, NM(444), SITE(4879)), Value(Jpow(num(f533(1.0, sd_11180, n3_11181, i_11182)), 1.15))}; call(G.mix3_225, undefined, t7094, uint32_t(3)); }); add(t7095, Value((equal(kind3_11187, TX(358)) ? 260.0 : 0.0))); }), Value(({ double t7098 = ({ Value t7097 = get(R4_11183, NM(318), SITE(4880)); (num(t7097) * num(({ const Value t7096[] = {Value(0.62), Value(1.02), f533(2.0, sd_11180, n3_11181, i_11182)}; call(G.mix3_225, undefined, t7096, uint32_t(3)); }))); }); (t7098 * (equal(kind3_11187, TX(358)) ? 0.8 : 1.0)); })), Value(({ double t7101 = ({ Value t7100 = get(R4_11183, NM(318), SITE(4881)); (num(t7100) * num(({ const Value t7099[] = {Value(0.62), Value(1.02), f533(3.0, sd_11180, n3_11181, i_11182)}; call(G.mix3_225, undefined, t7099, uint32_t(3)); }))); }); (t7101 * (equal(kind3_11187, TX(358)) ? 0.72 : 1.0)); })), (equal(kind3_11187, TX(358)) ? Value(0.72) : (truthy(get(R4_11183, NM(15), SITE(4882))) ? Value(1.5) : ({ const Value t7102[] = {Value(0.82), Value(1.05), f533(4.0, sd_11180, n3_11181, i_11182)}; call(G.mix3_225, undefined, t7102, uint32_t(3)); }))), kind3_11187, i_11182, f533(5.0, sd_11180, n3_11181, i_11182)});
}
// skyline 25841
Value f534(Value K_11189, double n3_11190, Value z_11191, double dx_11192, double i0_11193, double N8_11194, Value Y_11195) { Globals& G = *now_; 
Value M7_11196 = get(get(get(K_11189, NM(144), SITE(4883)), NM(78), SITE(4884)), NM(640), SITE(4885)); Value R4_11197 = element(get(M7_11196, NM(641), SITE(4886)), z_11191); Value key7_11198 = get(K_11189, NM(78), SITE(4887));
Value m3_11199 = ({ const Value t7104 = G.store2_997; ({ const Value t7105[] = {key7_11198}; invoke(t7104, NM(191), SITE(4888), t7105, uint32_t(1)); }); });
if (!truthy(m3_11199)) {
(void)({ const Value t7106 = G.store2_997; ({ const Value t7107[] = {key7_11198, (m3_11199 = Value(object()))}; invoke(t7106, NM(194), SITE(4889), t7107, uint32_t(2)); }); });
}
Value r_11200 = element(m3_11199, z_11191);
if ((!truthy(r_11200) || !equal(get(r_11200, NM(252), SITE(4890)), Value(dx_11192)))) {
(void)(r_11200 = ({ Value t7113 = m3_11199; ({ const Value t7112 = ({ const Value t7108[] = {get(get(K_11189, NM(144), SITE(4891)), NM(131), SITE(4892)), Value(n3_11190), ({ Obj* t7109 = object(2); t7109->put(NM(203), Value((({ Value t7111 = get(R4_11197, NM(468), SITE(4893)); (num(t7111) - (({ Value t7110 = get(R4_11197, NM(444), SITE(4894)); (num(t7110) - num(get(R4_11197, NM(468), SITE(4895)))); }) * 1.1)); }) - 500.0))); copyInto(t7109, R4_11197); Value{t7109}; }), Value(dx_11192)}; construct(G.Row_998, t7108, uint32_t(4)); }); put(t7113, z_11191, t7112); t7112; }); }));
}
double g_11201 = ({ double t7115 = ({ Value t7114 = get(R4_11197, NM(251), SITE(4896)); (num(t7114) * num(get(K_11189, NM(196), SITE(4897)))); }); (t7115 / num(add(z_11191, get(K_11189, NM(300), SITE(4898))))); }); Value yh_11202 = get(K_11189, NM(642), SITE(4899));
{ double i_11203 = 0.0;
for (; (i_11203 < N8_11194); (i_11203 = (i_11203 + 1.0))) {
(void)({ double t7121 = i_11203; ({ const double t7120 = (num(yh_11202) - (({ Value t7119 = ({ const Value t7117 = r_11200; ({ const Value t7118[] = {Value((i0_11193 + i_11203))}; invoke(t7117, NM(53), SITE(4900), t7118, uint32_t(1)); }); }); (num(t7119) - num(get(K_11189, NM(643), SITE(4901)))); }) * g_11201)); put(Y_11195, Value(t7121), Value(t7120)); t7120; }); });
} }
return r_11200;
}
// function 26433
Value w556(const Call& c) { (void)c;   const Value q2_11481 = c.fn->held_()[0];  Value e_11482 = c[0]; 
return Value(equal(element(e_11482, 2.0), q2_11481));
}
// function 26596
Value w574(const Call& c) { (void)c;   const Value kit5_11438 = c.fn->held_()[0]; const Value o_11408 = c.fn->held_()[1]; const Value Rh_11453 = c.fn->held_()[2]; const Value L3_11444 = c.fn->held_()[3];   
return f578(kit5_11438, get(o_11408, NM(57), SITE(5445)), Rh_11453, false, L3_11444);
}
// R4 27529
Value w678(const Call& c) { (void)c;   const Value px0_11712 = c.fn->held_()[0]; const Value py0_11713 = c.fn->held_()[1]; const Value ct_11714 = c.fn->held_()[2]; const Value st4_11715 = c.fn->held_()[3]; const double drop3_11708 = num(c.fn->held_()[4]); const double bob_11706 = num(c.fn->held_()[5]);  Value X_11755 = c[0]; Value Y_11756 = c[1]; 
double u_11757 = (num(X_11755) - num(px0_11712)); double v_11758 = (num(Y_11756) - num(py0_11713));
return listed({Value(({ Value t9039 = add(px0_11712, Value((u_11757 * num(ct_11714)))); (num(t9039) - (v_11758 * num(st4_11715))); })), Value(((num(({ Value t9040 = add(py0_11713, Value((u_11757 * num(st4_11715)))); add(t9040, Value((v_11758 * num(ct_11714)))); })) - drop3_11708) + bob_11706))});
}
// hands2 29329
Value f740(double f3_12306, Box* c2_12231, Value paws_12259, Value K_12238, Value hand7_12250) { Globals& G = *now_; 
(void)({ const Value t11265 = c2_12231->v; invoke(t11265, NM(174), SITE(7323), nullptr, uint32_t(0)); });
(void)({ Value t11266 = c2_12231->v; Value t11267 = element(element(paws_12259, f3_12306), 0.0); f676(t11266, t11267, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t11268 = c2_12231->v; Value t11269 = element(element(paws_12259, f3_12306), 1.0); f676(t11268, t11269, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11270 = K_12238; ({ const Value t11271[] = {(truthy(f3_12306) ? ({ const Value t11272[] = {hand7_12250, TX(497), Value(0.34)}; call(G.blend3_1042, undefined, t11272, uint32_t(3)); }) : hand7_12250)}; invoke(t11270, NM(176), SITE(7324), t11271, uint32_t(1)); }); });
return undefined;
}
// q2 29873
Value f759(double u_12477, double v_12478, double X_12472, Value dx_12468, double L3_12467, double nx_12470, double w_12474, double Y_12473, Value dy_12469, Value ny_12471) { 
return listed({Value(((X_12472 + ((num(dx_12468) * L3_12467) * u_12477)) + ((nx_12470 * w_12474) * v_12478))), Value(({ double t11907 = (Y_12473 + ((num(dy_12469) * L3_12467) * u_12477)); (t11907 + ((num(ny_12471) * w_12474) * v_12478)); }))});
}
// beast 30049
Value f761(Value c2_12482, Value name_12483, Value x_12484, Value y_12485, Value m3_12486_p, Value o_12487) { Globals& G = *now_; Box* m3_12486 = box(m3_12486_p); if (missing(o_12487)) o_12487 = Value(object()); 
if (truthy(element(G.SITS_1075, name_12483))) {
return ({ Value t11914 = ({ const Value t11912 = get(o_12487, NM(867), SITE(7657)); truthy(t11912) ? t11912 : element(G.SITS_1075, name_12483); }); Value t11915 = m3_12486->v; f677(c2_12482, t11914, x_12484, y_12485, t11915, ({ Obj* t11913 = object(2); copyInto(t11913, o_12487); t11913->put(NM(798), Value(1.0)); Value{t11913}; })); });
}
if (truthy(element(G.KIN_1059, name_12483))) {
return f677(c2_12482, name_12483, x_12484, y_12485, m3_12486->v, o_12487);
}
if (truthy(element(G.FOWL_1077, name_12483))) {
return f716(c2_12482, name_12483, x_12484, y_12485, m3_12486->v, o_12487);
}
if (truthy(({ const Value t11916 = element(G.WILD_1108, name_12483); !truthy(t11916) ? t11916 : Value(!truthy(get(o_12487, NM(671), SITE(7658)))); }))) {
return ({ const Value t11917 = G.WILD_1108; const Value t11918 = element(t11917, name_12483); ({ const Value t11919[] = {c2_12482, x_12484, y_12485, m3_12486->v, o_12487}; call(t11918, t11917, t11919, uint32_t(5)); }); });
}
Value q2_12488 = ({ const Value t11920[] = {element(G.BEASTS_1112, name_12483)}; call(G.ready2_1113, undefined, t11920, uint32_t(1)); });
if (!truthy(q2_12488)) {
return undefined;
}
(void)(m3_12486->v = Value(({ Value t11922 = m3_12486->v; (num(t11922) * num(({ const Value t11921 = get(o_12487, NM(158), SITE(7659)); truthy(t11921) ? t11921 : Value(1.0); }))); })));
double w_12489 = ({ Value t11924 = ({ const Value t11923 = get(o_12487, NM(4), SITE(7660)); truthy(t11923) ? t11923 : Value(0.8); }); (num(t11924) / num(m3_12486->v)); }); bool step4_12490 = ({ Value t11925 = get(o_12487, NM(136), SITE(7661)); !equal(t11925, ({ 0.0; undefined; })); }); bool big3_12491 = (less(m3_12486->v, Value(5.0), 1) && !truthy(get(o_12487, NM(132), SITE(7662))));
(void)({ const Value t11926 = c2_12482; invoke(t11926, NM(31), SITE(7663), nullptr, uint32_t(0)); });
(void)({ const Value t11927 = c2_12482; ({ const Value t11928[] = {x_12484, y_12485}; invoke(t11927, NM(195), SITE(7664), t11928, uint32_t(2)); }); });
if (truthy(get(o_12487, NM(184), SITE(7665)))) {
(void)({ const Value t11929 = c2_12482; ({ const Value t11930[] = {Value((-num(get(o_12487, NM(184), SITE(7666)))))}; invoke(t11929, NM(583), SITE(7667), t11930, uint32_t(1)); }); });
}
(void)({ const Value t11931 = c2_12482; ({ const Value t11932[] = {Value(({ Value t11934 = ({ const Value t11933 = get(o_12487, NM(139), SITE(7668)); truthy(t11933) ? t11933 : Value(1.0); }); (num(t11934) * num(m3_12486->v)); })), Value((-num(m3_12486->v)))}; invoke(t11931, NM(170), SITE(7669), t11932, uint32_t(2)); }); });
(void)({ const Value t11936 = ({ const Value t11935 = TX(86); set(c2_12482, NM(172), t11935, SITE(7670)); t11935; }); set(c2_12482, NM(171), t11936, SITE(7671)); t11936; });
Value al_12492 = get(c2_12482, NM(45), SITE(7672));
if (truthy(({ const Value t11937 = get(o_12487, NM(793), SITE(7673)); !truthy(t11937) ? t11937 : get(q2_12488, NM(92), SITE(7674)); }))) {
(void)({ const Value t11938 = c2_12482; ({ const Value t11939[] = {Value(0.0), Value(((-num(({ const Value t11940 = global(NM(14), SITE(7675)); ({ Arr* t11941 = array(1); spread(t11941, ({ const Value t11942 = get(q2_12488, NM(92), SITE(7676)); ({ const Value t11943[] = {Value(function(w762, "", 1, {}, 2))}; invoke(t11942, NM(16), SITE(7677), t11943, uint32_t(1)); }); })); const Value t11941r = invoke(t11940, NM(302), SITE(7678), t11941->a, uint32_t(t11941->n)); keep(t11941); t11941r; }); }))) * 0.82))}; invoke(t11938, NM(195), SITE(7679), t11939, uint32_t(2)); }); });
}

if (truthy(get(q2_12488, NM(92), SITE(7680)))) {
{ double i_12508 = 0.0;
for (; ({ double t11945 = i_12508; less(Value(t11945), lengthOf(get(q2_12488, NM(92), SITE(7681)), SITE(7682)), 0); }); (void)(i_12508 = (i_12508 + 2.0))) {
(void)f763(i_12508, true, q2_12488, o_12487, c2_12482, m3_12486, step4_12490, big3_12491);
} }
}
if (truthy(get(o_12487, NM(791), SITE(7683)))) {
{
(void)({ const Value t11946 = c2_12482; invoke(t11946, NM(31), SITE(7684), nullptr, uint32_t(0)); });
(void)({ const Value t11947 = c2_12482; ({ const Value t11948[] = {Value(0.2), Value((num(get(q2_12488, NM(444), SITE(7685))) * 0.55))}; invoke(t11947, NM(195), SITE(7686), t11948, uint32_t(2)); }); });
(void)({ const Value t11949 = c2_12482; ({ const Value t11950[] = {Value((0.36 * num(get(o_12487, NM(791), SITE(7687)))))}; invoke(t11949, NM(583), SITE(7688), t11950, uint32_t(1)); }); });
(void)({ const Value t11951 = c2_12482; ({ const Value t11952[] = {Value((-0.2)), Value(((-num(get(q2_12488, NM(444), SITE(7689)))) * 0.55))}; invoke(t11951, NM(195), SITE(7690), t11952, uint32_t(2)); }); });
}
}
if (truthy(get(q2_12488, NM(147), SITE(7691)))) {
{
const Value t11953 = listOf(get(q2_12488, NM(147), SITE(7692))); Value X_12509 = element(t11953, 0.0); Value Y_12510 = element(t11953, 1.0); Value dx_12511 = element(t11953, 2.0); Value dy_12512 = element(t11953, 3.0); Value T5_12513 = element(t11953, 4.0); double s2_12514 = ({ double t11955 = ((std::sin((num(({ const Value t11954 = get(o_12487, NM(783), SITE(7693)); truthy(t11954) ? t11954 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_12512))); (t11955 + (truthy(get(o_12487, NM(783), SITE(7694))) ? 0.02 : 0.0)); });
(void)({ const Value t11956 = c2_12482; invoke(t11956, NM(174), SITE(7695), nullptr, uint32_t(0)); });
(void)({ const Value t11957 = c2_12482; ({ const Value t11958[] = {X_12509, Y_12510}; invoke(t11957, NM(181), SITE(7696), t11958, uint32_t(2)); }); });
(void)({ const Value t11959 = c2_12482; ({ const Value t11960[] = {add(X_12509, Value((num(dx_12511) * 1.2))), add(Y_12510, Value((num(dy_12512) * 0.4))), add(add(X_12509, dx_12511), Value(s2_12514)), add(Y_12510, dy_12512)}; invoke(t11959, NM(227), SITE(7697), t11960, uint32_t(4)); }); });
(void)({ const Value t11961 = get(o_12487, NM(176), SITE(7698)); set(c2_12482, NM(173), t11961, SITE(7699)); t11961; });
(void)({ const double t11962 = Jmax(num(T5_12513), (0.9 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t11962), SITE(7700)); t11962; });
(void)({ const Value t11963 = c2_12482; invoke(t11963, NM(178), SITE(7701), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12487, NM(791), SITE(7702)))) {
(void)({ const Value t11964 = c2_12482; invoke(t11964, NM(38), SITE(7703), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_12488, NM(92), SITE(7704)))) {
{ double i_12515 = 1.0;
for (; ({ double t11966 = i_12515; less(Value(t11966), lengthOf(get(q2_12488, NM(92), SITE(7705)), SITE(7706)), 0); }); (void)(i_12515 = (i_12515 + 2.0))) {
(void)f763(i_12515, false, q2_12488, o_12487, c2_12482, m3_12486, step4_12490, big3_12491);
} }
}
if (truthy(get(o_12487, NM(791), SITE(7707)))) {
{
(void)({ const Value t11967 = c2_12482; invoke(t11967, NM(31), SITE(7708), nullptr, uint32_t(0)); });
(void)({ const Value t11968 = c2_12482; ({ const Value t11969[] = {Value(0.2), Value((num(get(q2_12488, NM(444), SITE(7709))) * 0.55))}; invoke(t11968, NM(195), SITE(7710), t11969, uint32_t(2)); }); });
(void)({ const Value t11970 = c2_12482; ({ const Value t11971[] = {Value((0.36 * num(get(o_12487, NM(791), SITE(7711)))))}; invoke(t11970, NM(583), SITE(7712), t11971, uint32_t(1)); }); });
(void)({ const Value t11972 = c2_12482; ({ const Value t11973[] = {Value((-0.2)), Value(((-num(get(q2_12488, NM(444), SITE(7713)))) * 0.55))}; invoke(t11972, NM(195), SITE(7714), t11973, uint32_t(2)); }); });
}
}
double dip2_12494 = ({ Value t11976 = ({ const Value t11974 = get(o_12487, NM(790), SITE(7715)); truthy(t11974) ? t11974 : Value(0.0); }); (num(t11976) * num(({ const Value t11975 = get(q2_12488, NM(868), SITE(7716)); truthy(t11975) ? t11975 : Value(0.0); }))); }); double long5_12495 = (1.0 + ({ Value t11979 = ({ const Value t11977 = get(o_12487, NM(790), SITE(7717)); truthy(t11977) ? t11977 : Value(0.0); }); (num(t11979) * num(({ const Value t11978 = get(q2_12488, NM(90), SITE(7718)); truthy(t11978) ? t11978 : Value(0.0); }))); })); double turn5_12496 = ({ double t11983 = ({ double t11982 = (-num(({ const Value t11980 = get(o_12487, NM(790), SITE(7719)); truthy(t11980) ? t11980 : Value(0.0); }))); (t11982 * num(({ const Value t11981 = get(q2_12488, NM(790), SITE(7720)); truthy(t11981) ? t11981 : Value(0.0); }))); }); (t11983 + (step4_12490 ? (std::sin((num(get(o_12487, NM(136), SITE(7721))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11984 = get(o_12487, NM(176), SITE(7722)); set(c2_12482, NM(25), t11984, SITE(7723)); t11984; });
(void)({ const Value t11985 = get(o_12487, NM(48), SITE(7724)); set(c2_12482, NM(173), t11985, SITE(7725)); t11985; });
(void)({ const double t11986 = (w_12489 * 2.0); set(c2_12482, NM(177), Value(t11986), SITE(7726)); t11986; });
if (big3_12491) {
{
(void)({ const double t11987 = (num(al_12492) * 0.7); set(c2_12482, NM(45), Value(t11987), SITE(7727)); t11987; });
(void)({ const Value t11988 = c2_12482; ({ const Value t11989[] = {get(q2_12488, NM(121), SITE(7728))}; invoke(t11988, NM(178), SITE(7729), t11989, uint32_t(1)); }); });
if (truthy(get(q2_12488, NM(197), SITE(7730)))) {
{
(void)({ const Value t11990 = c2_12482; invoke(t11990, NM(31), SITE(7731), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_12482; ({ const Value t11992[] = {element(get(q2_12488, NM(236), SITE(7732)), 0.0), Value((num(element(get(q2_12488, NM(236), SITE(7733)), 1.0)) - dip2_12494))}; invoke(t11991, NM(195), SITE(7734), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_12482; ({ const Value t11994[] = {Value(1.0), Value(long5_12495)}; invoke(t11993, NM(170), SITE(7735), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = c2_12482; ({ const Value t11996[] = {Value(turn5_12496)}; invoke(t11995, NM(583), SITE(7736), t11996, uint32_t(1)); }); });
(void)({ const Value t11997 = c2_12482; ({ const Value t11998[] = {get(q2_12488, NM(197), SITE(7737))}; invoke(t11997, NM(178), SITE(7738), t11998, uint32_t(1)); }); });
(void)({ const Value t11999 = c2_12482; invoke(t11999, NM(38), SITE(7739), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12000 = al_12492; set(c2_12482, NM(45), t12000, SITE(7740)); t12000; });
}
}
(void)({ const Value t12001 = c2_12482; ({ const Value t12002[] = {get(q2_12488, NM(121), SITE(7741))}; invoke(t12001, NM(176), SITE(7742), t12002, uint32_t(1)); }); });
if (less(m3_12486->v, Value(16.0), 1)) {
{
(void)({ const Value t12004 = ({ const Value t12003[] = {c2_12482, q2_12488}; call(G.veil_1121, undefined, t12003, uint32_t(2)); }); set(c2_12482, NM(25), t12004, SITE(7743)); t12004; });
(void)({ const Value t12005 = c2_12482; ({ const Value t12006[] = {get(q2_12488, NM(121), SITE(7744))}; invoke(t12005, NM(176), SITE(7745), t12006, uint32_t(1)); }); });
}
}
Value see3_12497 = ({ const bool t12008 = (({ Value t12007 = m3_12486->v; (num(t12007) * num(get(q2_12488, NM(444), SITE(7746)))); }) > 9.0); !t12008 ? Value(t12008) : element(G.EYES_1117, name_12483); });
if (truthy(({ const Value t12009 = see3_12497; !truthy(t12009) ? t12009 : Value(!truthy(get(q2_12488, NM(197), SITE(7747)))); }))) {
(void)({ const Value t12010[] = {c2_12482, see3_12497, m3_12486->v, o_12487}; call(G.eye_1122, undefined, t12010, uint32_t(4)); });
}
if (truthy(get(o_12487, NM(671), SITE(7748)))) {
{
Value e_12516 = get(q2_12488, NM(444), SITE(7749)); bool sits_12517 = !truthy(get(q2_12488, NM(92), SITE(7750))); Value Y_12518 = ({ const Value t12011 = get(q2_12488, NM(562), SITE(7751)); truthy(t12011) ? t12011 : Value((0.8 * num(e_12516))); });
(void)({ const Value t12012 = c2_12482; invoke(t12012, NM(174), SITE(7752), nullptr, uint32_t(0)); });
if (sits_12517) {
{
(void)({ const Value t12013 = c2_12482; ({ const Value t12014[] = {Value(((-0.3) * num(e_12516))), Value((0.5 * num(e_12516)))}; invoke(t12013, NM(181), SITE(7753), t12014, uint32_t(2)); }); });
(void)({ const Value t12015 = c2_12482; ({ const Value t12016[] = {Value(((-0.12) * num(e_12516))), Value((0.74 * num(e_12516)))}; invoke(t12015, NM(180), SITE(7754), t12016, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12017 = c2_12482; ({ const Value t12018[] = {Value(((-0.28) * num(e_12516))), add(Y_12518, Value(0.01))}; invoke(t12017, NM(181), SITE(7755), t12018, uint32_t(2)); }); });
(void)({ const Value t12019 = c2_12482; ({ const Value t12020[] = {Value((0.06 * num(e_12516))), add(Y_12518, Value(0.015))}; invoke(t12019, NM(180), SITE(7756), t12020, uint32_t(2)); }); });
}
}
(void)({ const Value t12021 = get(get(o_12487, NM(671), SITE(7757)), NM(163), SITE(7758)); set(c2_12482, NM(173), t12021, SITE(7759)); t12021; });
(void)({ const double t12023 = ({ double t12022 = ((0.075 * num(e_12516)) + 0.015); Jmax(t12022, (1.2 / num(m3_12486->v))); }); set(c2_12482, NM(177), Value(t12023), SITE(7760)); t12023; });
(void)({ const Value t12024 = c2_12482; invoke(t12024, NM(178), SITE(7761), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12026 = ({ const Value t12025 = get(get(o_12487, NM(671), SITE(7762)), NM(607), SITE(7763)); !truthy(t12025) ? t12025 : Value(big3_12491); }); !truthy(t12026) ? t12026 : Value(!sits_12517); }))) {
{
(void)({ const Value t12027 = c2_12482; invoke(t12027, NM(174), SITE(7764), nullptr, uint32_t(0)); });
(void)({ const Value t12028 = c2_12482; ({ const Value t12029[] = {Value(((-0.4) * num(e_12516))), Value((0.6 * num(e_12516)))}; invoke(t12028, NM(181), SITE(7765), t12029, uint32_t(2)); }); });
(void)({ const Value t12030 = c2_12482; ({ const Value t12031[] = {Value((0.36 * num(e_12516))), Value((0.57 * num(e_12516)))}; invoke(t12030, NM(180), SITE(7766), t12031, uint32_t(2)); }); });
(void)({ const Value t12032 = get(get(o_12487, NM(671), SITE(7767)), NM(607), SITE(7768)); set(c2_12482, NM(173), t12032, SITE(7769)); t12032; });
(void)({ const double t12034 = ({ double t12033 = (0.03 * num(e_12516)); Jmax(t12033, (0.8 / num(m3_12486->v))); }); set(c2_12482, NM(177), Value(t12034), SITE(7770)); t12034; });
(void)({ const Value t12035 = c2_12482; invoke(t12035, NM(178), SITE(7771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12036 = TX(86); set(c2_12482, NM(172), t12036, SITE(7772)); t12036; });
}
}
if (truthy(({ const Value t12038 = ({ const Value t12037 = get(q2_12488, NM(250), SITE(7773)); !truthy(t12037) ? t12037 : get(o_12487, NM(786), SITE(7774)); }); !truthy(t12038) ? t12038 : Value(!truthy(get(o_12487, NM(671), SITE(7775)))); }))) {
{
(void)({ const Value t12039 = get(o_12487, NM(786), SITE(7776)); set(c2_12482, NM(25), t12039, SITE(7777)); t12039; });
(void)({ const Value t12040 = c2_12482; ({ const Value t12041[] = {get(q2_12488, NM(250), SITE(7778))}; invoke(t12040, NM(176), SITE(7779), t12041, uint32_t(1)); }); });
}
}
(void)({ const double t12042 = w_12489; set(c2_12482, NM(177), Value(t12042), SITE(7780)); t12042; });
if (truthy(({ const Value t12043 = get(q2_12488, NM(869), SITE(7781)); !truthy(t12043) ? t12043 : Value(big3_12491); }))) {
(void)({ const Value t12044 = c2_12482; ({ const Value t12045[] = {get(q2_12488, NM(869), SITE(7782))}; invoke(t12044, NM(178), SITE(7783), t12045, uint32_t(1)); }); });
}
if (truthy(get(q2_12488, NM(822), SITE(7784)))) {
for (Walk t12046(get(q2_12488, NM(822), SITE(7785))); t12046.next();) { const Value t12047 = listOf(t12046.now()); Value X_12519 = element(t12047, 0.0); Value Y_12520 = element(t12047, 1.0); Value R4_12521 = element(t12047, 2.0);
{
if (truthy(({ const Value t12048 = get(o_12487, NM(793), SITE(7786)); !truthy(t12048) ? t12048 : Value(less(Y_12520, Value((num(get(q2_12488, NM(444), SITE(7787))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t12049 = c2_12482; invoke(t12049, NM(174), SITE(7788), nullptr, uint32_t(0)); });
(void)({ const Value t12050 = c2_12482; ({ const Value t12051[] = {X_12519, Y_12520, R4_12521, Value(0.0), Value(G.TAU18_1109)}; invoke(t12050, NM(190), SITE(7789), t12051, uint32_t(5)); }); });
(void)({ const Value t12052 = get(o_12487, NM(176), SITE(7790)); set(c2_12482, NM(25), t12052, SITE(7791)); t12052; });
(void)({ const Value t12053 = c2_12482; invoke(t12053, NM(176), SITE(7792), nullptr, uint32_t(0)); });
if (big3_12491) {
(void)({ const Value t12054 = c2_12482; invoke(t12054, NM(178), SITE(7793), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_12488, NM(197), SITE(7794)))) {
{
(void)({ const Value t12055 = c2_12482; invoke(t12055, NM(31), SITE(7795), nullptr, uint32_t(0)); });
(void)({ const Value t12056 = c2_12482; ({ const Value t12057[] = {element(get(q2_12488, NM(236), SITE(7796)), 0.0), Value((num(element(get(q2_12488, NM(236), SITE(7797)), 1.0)) - dip2_12494))}; invoke(t12056, NM(195), SITE(7798), t12057, uint32_t(2)); }); });
(void)({ const Value t12058 = c2_12482; ({ const Value t12059[] = {Value(1.0), Value(long5_12495)}; invoke(t12058, NM(170), SITE(7799), t12059, uint32_t(2)); }); });
(void)({ const Value t12060 = c2_12482; ({ const Value t12061[] = {Value(turn5_12496)}; invoke(t12060, NM(583), SITE(7800), t12061, uint32_t(1)); }); });
(void)({ const Value t12064 = ({ const Value t12063 = get(o_12487, NM(570), SITE(7801)); truthy(t12063) ? t12063 : (truthy(get(q2_12488, NM(218), SITE(7805))) ? ({ const Value t12062 = get(o_12487, NM(786), SITE(7802)); truthy(t12062) ? t12062 : get(o_12487, NM(176), SITE(7803)); }) : get(o_12487, NM(176), SITE(7804))); }); set(c2_12482, NM(25), t12064, SITE(7806)); t12064; });
(void)({ const Value t12065 = c2_12482; ({ const Value t12066[] = {get(q2_12488, NM(197), SITE(7807))}; invoke(t12065, NM(176), SITE(7808), t12066, uint32_t(1)); }); });
if (truthy(({ const bool t12067 = big3_12491; !t12067 ? Value(t12067) : element(G.FACE2_1120, name_12483); }))) {
{
const Value t12068 = listOf(element(G.FACE2_1120, name_12483)); Value f3_12522 = element(t12068, 0.0); Value X_12523 = element(t12068, 1.0); Value Y_12524 = element(t12068, 2.0); Value R4_12525 = element(t12068, 3.0);
(void)({ const Value t12069 = TX(657); set(c2_12482, NM(25), t12069, SITE(7809)); t12069; });
(void)({ const Value t12070 = c2_12482; ({ const Value t12071[] = {({ const Value t12073 = f3_12522; Value t12072 = get(t12073, NM(236), SITE(7810)); if (!truthy(t12072)) { t12072 = ({ const Value t12074[] = {get(f3_12522, NM(232), SITE(7812))}; call(G.P7_1111, undefined, t12074, uint32_t(1)); }); set(t12073, NM(236), t12072, SITE(7811)); } t12072; })}; invoke(t12070, NM(176), SITE(7813), t12071, uint32_t(1)); }); });
(void)({ const Value t12075 = c2_12482; invoke(t12075, NM(174), SITE(7814), nullptr, uint32_t(0)); });
(void)({ const Value t12076 = c2_12482; ({ const Value t12077[] = {X_12523, Y_12524, R4_12525, Value(0.0), Value(G.TAU18_1109)}; invoke(t12076, NM(190), SITE(7815), t12077, uint32_t(5)); }); });
(void)({ const Value t12078 = TX(658); set(c2_12482, NM(25), t12078, SITE(7816)); t12078; });
(void)({ const Value t12079 = c2_12482; invoke(t12079, NM(176), SITE(7817), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12488, NM(815), SITE(7818)))) {
{
(void)({ const double t12080 = Jmax(0.075, (1.5 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t12080), SITE(7819)); t12080; });
(void)({ const Value t12082 = ({ const Value t12081 = get(o_12487, NM(815), SITE(7820)); truthy(t12081) ? t12081 : get(o_12487, NM(48), SITE(7821)); }); set(c2_12482, NM(173), t12082, SITE(7822)); t12082; });
(void)({ const Value t12083 = c2_12482; ({ const Value t12084[] = {get(q2_12488, NM(815), SITE(7823))}; invoke(t12083, NM(178), SITE(7824), t12084, uint32_t(1)); }); });
}
}
if (truthy(see3_12497)) {
(void)({ const Value t12085[] = {c2_12482, see3_12497, m3_12486->v, o_12487}; call(G.eye_1122, undefined, t12085, uint32_t(4)); });
}
if (truthy(get(q2_12488, NM(797), SITE(7825)))) {
{
(void)({ const double t12086 = Jmax(w_12489, 0.03); set(c2_12482, NM(177), Value(t12086), SITE(7826)); t12086; });
(void)({ const Value t12088 = ({ const Value t12087 = get(o_12487, NM(815), SITE(7827)); truthy(t12087) ? t12087 : get(o_12487, NM(48), SITE(7828)); }); set(c2_12482, NM(173), t12088, SITE(7829)); t12088; });
(void)({ const Value t12089 = c2_12482; ({ const Value t12090[] = {get(q2_12488, NM(797), SITE(7830))}; invoke(t12089, NM(178), SITE(7831), t12090, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12091 = get(q2_12488, NM(813), SITE(7832)); !truthy(t12091) ? t12091 : get(o_12487, NM(813), SITE(7833)); }))) {
{
(void)({ const Value t12092 = get(o_12487, NM(813), SITE(7834)); set(c2_12482, NM(25), t12092, SITE(7835)); t12092; });
(void)({ const Value t12093 = c2_12482; invoke(t12093, NM(174), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const Value t12094 = c2_12482; ({ const Value t12095[] = {element(get(q2_12488, NM(813), SITE(7837)), 0.0), element(get(q2_12488, NM(813), SITE(7838)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_12486->v)))), Value(0.0), Value(G.TAU18_1109)}; invoke(t12094, NM(190), SITE(7839), t12095, uint32_t(5)); }); });
(void)({ const Value t12096 = c2_12482; invoke(t12096, NM(176), SITE(7840), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12487, NM(671), SITE(7841)))) {
{
const Value t12101 = listOf(({ const Value t12098 = q2_12488; Value t12097 = get(t12098, NM(870), SITE(7842)); if (!truthy(t12097)) { t12097 = ({ const Value t12099[] = {({ const Value t12100 = get(q2_12488, NM(871), SITE(7844)); truthy(t12100) ? t12100 : TX(2); })}; call(G.dome_1114, undefined, t12099, uint32_t(1)); }); set(t12098, NM(870), t12097, SITE(7843)); } t12097; })); Value X_12526 = element(t12101, 0.0); Value Y_12527 = element(t12101, 1.0); Value R4_12528 = element(t12101, 2.0);
(void)({ const Value t12102 = c2_12482; invoke(t12102, NM(174), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12103 = c2_12482; ({ const Value t12104[] = {X_12526, Y_12527, R4_12528, Value(0.0), Value(G.TAU18_1109)}; invoke(t12103, NM(190), SITE(7846), t12104, uint32_t(5)); }); });
(void)({ const Value t12105 = TX(561); set(c2_12482, NM(25), t12105, SITE(7847)); t12105; });
(void)({ const Value t12106 = c2_12482; invoke(t12106, NM(176), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t12107 = TX(366); set(c2_12482, NM(173), t12107, SITE(7849)); t12107; });
(void)({ const double t12108 = Jmax(0.011, (0.8 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t12108), SITE(7850)); t12108; });
(void)({ const Value t12109 = c2_12482; invoke(t12109, NM(178), SITE(7851), nullptr, uint32_t(0)); });
if (big3_12491) {
{
(void)({ const Value t12110 = c2_12482; invoke(t12110, NM(174), SITE(7852), nullptr, uint32_t(0)); });
(void)({ const Value t12111 = c2_12482; ({ const Value t12112[] = {X_12526, Y_12527, Value((num(R4_12528) * 0.8)), Value(1.75), Value(2.65)}; invoke(t12111, NM(190), SITE(7853), t12112, uint32_t(5)); }); });
(void)({ const Value t12113 = TX(367); set(c2_12482, NM(173), t12113, SITE(7854)); t12113; });
(void)({ const double t12114 = Jmax(0.014, (0.9 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t12114), SITE(7855)); t12114; });
(void)({ const Value t12115 = c2_12482; invoke(t12115, NM(178), SITE(7856), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12116 = c2_12482; invoke(t12116, NM(38), SITE(7857), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12487, NM(791), SITE(7858)))) {
(void)({ const Value t12117 = c2_12482; invoke(t12117, NM(38), SITE(7859), nullptr, uint32_t(0)); });
}
(void)({ const Value t12118 = c2_12482; invoke(t12118, NM(38), SITE(7860), nullptr, uint32_t(0)); });
return undefined;
}
Value w761(const Call& c) { (void)c;  return Value(f761(c[0], c[1], c[2], c[3], c[4], c[5])); }
// natural 30300
Value f766(Value o_12565, Value dry6_12566) { Globals& G = *now_; 
Value r_12567 = ({ const Value t12223[] = {element(o_12565, 0.0)}; call(G.lin_1126, undefined, t12223, uint32_t(1)); }); Value g_12568 = ({ const Value t12224[] = {element(o_12565, 1.0)}; call(G.lin_1126, undefined, t12224, uint32_t(1)); }); Value b_12569 = ({ const Value t12225[] = {element(o_12565, 2.0)}; call(G.lin_1126, undefined, t12225, uint32_t(1)); }); double l_12570 = Jcbrt(({ double t12227 = ({ double t12226 = (0.4122214708 * num(r_12567)); (t12226 + (0.5363325363 * num(g_12568))); }); (t12227 + (0.0514459929 * num(b_12569))); })); double m3_12571 = Jcbrt(({ double t12229 = ({ double t12228 = (0.2119034982 * num(r_12567)); (t12228 + (0.6806995451 * num(g_12568))); }); (t12229 + (0.1073969566 * num(b_12569))); })); double s2_12572 = Jcbrt(({ double t12231 = ({ double t12230 = (0.0883024619 * num(r_12567)); (t12230 + (0.2817188376 * num(g_12568))); }); (t12231 + (0.6299787005 * num(b_12569))); }));
double L3_12573 = (((0.2104542553 * l_12570) + (0.793617785 * m3_12571)) - (0.0040720468 * s2_12572)); double A3_12574 = (((1.9779984951 * l_12570) - (2.428592205 * m3_12571)) + (0.4505937099 * s2_12572)); double B13_12575 = (((0.0259040371 * l_12570) + (0.7827717662 * m3_12571)) - (0.808675766 * s2_12572)); double C6_12576 = Jhypot(A3_12574, B13_12575);
if (((L3_12573 < 0.05) || (C6_12576 < 0.004))) {
return o_12565;
}
double h4_12577 = (std::atan2(B13_12575, A3_12574) / G.DEG_1130);
if ((h4_12577 < 0.0)) {
(void)(h4_12577 = (h4_12577 + 360.0));
}
double green4_12578 = ({ Value t12234 = ({ const Value t12232[] = {Value(h4_12577), Value(102.0), Value(112.0)}; call(G.step_1128, undefined, t12232, uint32_t(3)); }); (num(t12234) * (1.0 - num(({ const Value t12233[] = {Value(h4_12577), Value(152.0), Value(170.0)}; call(G.step_1128, undefined, t12233, uint32_t(3)); })))); }); double wan_12579 = (truthy(dry6_12566) ? ({ Value t12237 = ({ const Value t12235[] = {Value(h4_12577), Value(66.0), Value(78.0)}; call(G.step_1128, undefined, t12235, uint32_t(3)); }); (num(t12237) * (1.0 - num(({ const Value t12236[] = {Value(h4_12577), Value(102.0), Value(112.0)}; call(G.step_1128, undefined, t12236, uint32_t(3)); })))); }) : 0.0);
if (((green4_12578 + wan_12579) < 0.002)) {
return o_12565;
}
double q2_12580 = (C6_12576 / L3_12573); double q22_12581 = ({ double t12240 = (q2_12580 + ((num(({ const Value t12238[] = {Value(q2_12580), Value(0.095), Value(0.42)}; call(G.knee_1129, undefined, t12238, uint32_t(3)); })) - q2_12580) * green4_12578)); (t12240 + ((num(({ const Value t12239[] = {Value(q2_12580), Value(0.075), Value(0.45)}; call(G.knee_1129, undefined, t12239, uint32_t(3)); })) - q2_12580) * wan_12579)); }); double h22_12582 = ((h4_12577 > 124.0) ? ({ double t12242 = h4_12577; (t12242 + (({ double t12241 = (124.0 + ((h4_12577 - 124.0) * 0.35)); (t12241 - h4_12577); }) * green4_12578)); }) : h4_12577); double a2_12583 = ((q22_12581 * L3_12573) * std::cos((h22_12582 * G.DEG_1130))); double e_12584 = ((q22_12581 * L3_12573) * std::sin((h22_12582 * G.DEG_1130)));
double l1_12585 = Jpow(((L3_12573 + (0.3963377774 * a2_12583)) + (0.2158037573 * e_12584)), 3.0); double m1_12586 = Jpow(((L3_12573 - (0.1055613458 * a2_12583)) - (0.0638541728 * e_12584)), 3.0); double s1_12587 = Jpow(((L3_12573 - (0.0894841775 * a2_12583)) - (1.291485548 * e_12584)), 3.0);
return listed({({ const Value t12243[] = {Value((((4.0767416621 * l1_12585) - (3.3077115913 * m1_12586)) + (0.2309699292 * s1_12587)))}; call(G.out2_1127, undefined, t12243, uint32_t(1)); }), ({ const Value t12244[] = {Value(((((-1.2684380046) * l1_12585) + (2.6097574011 * m1_12586)) - (0.3413193965 * s1_12587)))}; call(G.out2_1127, undefined, t12244, uint32_t(1)); }), ({ const Value t12245[] = {Value(((((-0.0041960863) * l1_12585) - (0.7034186147 * m1_12586)) + (1.707614701 * s1_12587)))}; call(G.out2_1127, undefined, t12245, uint32_t(1)); })});
}
// at15 32001
Value f848(Value a2_13108, Value b_13109, Value PX_13097, Value X_13106, Value z_13104, Value PY_13098, Value world_13095) { 
return listed({({ const Value t13468[] = {add(X_13106, a2_13108), add(z_13104, b_13109)}; call(PX_13097, undefined, t13468, uint32_t(2)); }), ({ const Value t13469[] = {({ const Value t13470 = world_13095; ({ const Value t13471[] = {add(X_13106, a2_13108)}; invoke(t13470, NM(40), SITE(8741), t13471, uint32_t(1)); }); }), add(z_13104, b_13109)}; call(PY_13098, undefined, t13469, uint32_t(2)); })});
}
// board 33025
Value f934(Value K_13527, Value B13_13528, Value look7_13529, Value P15_13530, Value r_13531) { Globals& G = *now_; 
double x_13532 = G.BOARD2_1265;
for (Walk t14374(listed({Value((-0.95)), Value(0.95)})); t14374.next();) { Value q2_13533 = t14374.now();
(void)({ const Value t14375 = B13_13528; ({ const Value t14376[] = {Value((num(add(Value(x_13532), q2_13533)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t14377[] = {({ const Value t14378 = get(look7_13529, NM(651), SITE(9357)); ({ const Value t14379[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14378, NM(16), SITE(9358), t14379, uint32_t(1)); }); })}; call(P15_13530, undefined, t14377, uint32_t(1)); })}; invoke(t14375, NM(229), SITE(9359), t14376, uint32_t(5)); }); });
}
(void)({ const Value t14380 = B13_13528; ({ const Value t14381[] = {Value((x_13532 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t14382[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_13530, undefined, t14382, uint32_t(1)); })}; invoke(t14380, NM(229), SITE(9360), t14381, uint32_t(5)); }); });
(void)({ const Value t14383 = B13_13528; ({ const Value t14384[] = {listed({listed({Value((x_13532 - 0.8)), Value(0.85)}), listed({Value((x_13532 - 0.8)), Value(1.5)}), listed({Value((x_13532 - 0.3)), Value(1.72)}), listed({Value((x_13532 + 0.2)), Value(1.4)}), listed({Value((x_13532 + 0.8)), Value(1.6)}), listed({Value((x_13532 + 0.8)), Value(0.85)})}), ({ const Value t14385[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_13530, undefined, t14385, uint32_t(1)); }), Value(false)}; invoke(t14383, NM(293), SITE(9361), t14384, uint32_t(3)); }); });
(void)({ const Value t14386 = B13_13528; ({ const Value t14387[] = {listed({listed({listed({Value((x_13532 - 0.8)), Value(1.2)}), listed({Value((x_13532 - 0.2)), Value(1.05)}), listed({Value((x_13532 + 0.3)), Value(1.3)}), listed({Value((x_13532 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t14386, NM(261), SITE(9362), t14387, uint32_t(4)); }); });
(void)({ const Value t14388 = B13_13528; ({ const Value t14389[] = {add(Value((x_13532 - 0.5)), ({ const Value t14390[] = {Value(12.0)}; call(r_13531, undefined, t14390, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t14391 = K_13527; ({ const Value t14392[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t14391, NM(248), SITE(9363), t14392, uint32_t(2)); }); })}; invoke(t14388, NM(246), SITE(9364), t14389, uint32_t(4)); }); });
(void)({ const Value t14393 = B13_13528; ({ const Value t14394[] = {listed({listed({Value((x_13532 - 1.2)), Value(2.16)}), listed({Value(x_13532), Value(2.55)}), listed({Value((x_13532 + 1.2)), Value(2.16)})}), ({ const Value t14395[] = {get(look7_13529, NM(264), SITE(9365))}; call(P15_13530, undefined, t14395, uint32_t(1)); })}; invoke(t14393, NM(293), SITE(9366), t14394, uint32_t(2)); }); });
return undefined;
}
// function 33525
Value w977(const Call& c) { (void)c;     Value a2_13659 = c[0]; 
return Value(({ const double t15181 = (-1.0); set(a2_13659, NM(139), Value(t15181), SITE(9766)); t15181; }));
}
// function 33537
Value w982(const Call& c) { (void)c;   const Value S37_13662 = c.fn->held_()[0];  Value a2_13665 = c[0]; Value i_13666 = c[1]; 
return ({ const Value t15218 = a2_13665; ({ const Value t15219[] = {add(get(S37_13662, NM(7), SITE(9784)), i_13666), get(S37_13662, NM(133), SITE(9785))}; invoke(t15218, NM(945), SITE(9786), t15219, uint32_t(2)); }); });
}
// function 34772
Value w1177(const Call& c) { (void)c;   const Value a2_14081 = c.fn->held_()[0];   
return Value((!truthy(get(a2_14081, NM(979), SITE(11633))) && !truthy(get(a2_14081, NM(447), SITE(11634)))));
}
// function 34812
Value w1180(const Call& c) { (void)c;   const Value S37_14090 = c.fn->held_()[0];  Value a2_14094 = c[0]; Value i_14095 = c[1]; 
return ({ const Value t18062 = a2_14094; ({ const Value t18063[] = {Value(({ double t18064 = (num(get(S37_14090, NM(7), SITE(11697))) - 0.9); (t18064 + (num(i_14095) * 0.9)); })), get(S37_14090, NM(133), SITE(11698))}; invoke(t18062, NM(945), SITE(11699), t18063, uint32_t(2)); }); });
}
// function 34895
Value w1194(const Call& c) { (void)c;     Value r_14121 = c[0]; 
return Value(({ const double t18219 = 0.0; set(r_14121, NM(790), Value(t18219), SITE(11821)); t18219; }));
}
// function 34989
Value w1213(const Call& c) { (void)c;   const Value outside5_14134 = c.fn->held_()[0];   
return get(outside5_14134, NM(885), SITE(11984));
}
// function 35383
static Sleeper g1243(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14233 = c.fn->held_()[0]; const Value S37_14229 = c.fn->held_()[1]; const Value i_14234 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19241 = a2_14233; ({ const Value t19242[] = {({ Value t19243 = add(get(S37_14229, NM(7), SITE(12540)), Value(4.0)); add(t19243, Value((num(i_14234) * 0.8))); }), get(G.Z_1307, NM(136), SITE(12541))}; invoke(t19241, NM(945), SITE(12542), t19242, uint32_t(2)); }); })});
(void)({ const double t19244 = (-1.0); set(a2_14233, NM(139), Value(t19244), SITE(12543)); t19244; });
(void)(co_await Each{({ const Value t19245 = a2_14233; ({ const Value t19246[] = {({ const Value t19247 = S37_14229; ({ const Value t19248[] = {TX(661), TX(983), TX(511)}; invoke(t19247, NM(946), SITE(12544), t19248, uint32_t(3)); }); }), Value(12.0), made(SHAPE(118), {(truthy(({ const Value t19249 = S37_14229; ({ const Value t19250[] = {Value(0.5)}; invoke(t19249, NM(236), SITE(12545), t19250, uint32_t(1)); }); })) ? TX(63) : ({ 0.0; undefined; }))})}; invoke(t19245, NM(949), SITE(12546), t19246, uint32_t(3)); }); })});
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36755
Value w1407(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14676 = c.fn->held_()[0];  Value a2_14678 = c[0]; Value i_14679 = c[1]; 
return ({ const Value t22124 = a2_14678; ({ const Value t22125[] = {Value(({ double t22126 = (num(get(S37_14676, NM(7), SITE(14389))) - 1.5); (t22126 + (num(i_14679) * 1.5)); })), get(S37_14676, NM(133), SITE(14390)), G.slow2_1301}; invoke(t22124, NM(945), SITE(14391), t22125, uint32_t(3)); }); });
}
// function 38434
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14888 = c.fn->held_()[0]; const Value i_14896 = c.fn->held_()[1]; const Value a2_14895 = c.fn->held_()[2]; const Value p_14894 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23421 = S37_14888; ({ const Value t23422[] = {Value((num(i_14896) * 0.3))}; invoke(t23421, NM(881), SITE(15250), t23422, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23423 = a2_14895; ({ const Value t23424[] = {p_14894, Value((4.2 - (num(i_14896) * 0.3))), made(SHAPE(209), {Value(1.0)})}; invoke(t23423, NM(949), SITE(15251), t23424, uint32_t(3)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38625
Value w1506(const Call& c) { (void)c;     Value a2_14981 = c[0]; 
return ({ const Value t23891 = a2_14981; ({ const Value t23892[] = {Value(0.0)}; invoke(t23891, NM(951), SITE(15565), t23892, uint32_t(1)); }); });
}
// ahead 38800
Value w1523(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15080 = c[0]; Value a2_15081 = c[1]; Value X_15082 = c[2]; Value Z6_15083 = c[3]; Value step4_15084 = c[4]; Value t24041 = c[5]; if (t24041.undef()) t24041 = Value(object()); const Value t24042 = t24041; needObject(t24042); Value t24043 = get(t24042, NM(359), SITE(15681)); if (t24043.undef()) t24043 = Value(1.0); Value thin2_15085 = t24043; Value t24044 = get(t24042, NM(886), SITE(15682)); if (t24044.undef()) t24044 = Value(false); Value door4_15086 = t24044; Value t24045 = get(t24042, NM(1010), SITE(15683)); if (t24045.undef()) t24045 = Value(false); Value ghost2_15087 = t24045; 
double dx_15088 = (num(X_15082) - num(get(a2_15081, NM(7), SITE(15684)))); double dz_15089 = (num(Z6_15083) - num(get(a2_15081, NM(133), SITE(15685)))); Value D10_15090 = ({ const Value t24047 = ({ const Value t24046[] = {Value(dx_15088), Value(dz_15089)}; call(G.hypot4_1329, undefined, t24046, uint32_t(2)); }); truthy(t24047) ? t24047 : Value(0.000001); }); double ux_15091 = (dx_15088 / num(D10_15090)); double uz_15092 = (dz_15089 / num(D10_15090)); const Value t24049 = listOf(({ const Value t24048 = f1507(a2_15081); truthy(t24048) ? t24048 : listed({Value(0.2), Value(0.15)}); })); Value w_15093 = element(t24049, 0.0); Value d_15094 = element(t24049, 1.0); Value near13_15095 = Value(array()); bool rest5_15096 = equal(({ Value t24051; t24051 = ({ const Value t24052 = get(L3_15080, NM(956), SITE(15686)); if (t24052.none()) goto L24050; get(t24052, NM(56), SITE(15687)); }); L24050: t24051; }), TX(41));
if (!truthy(ghost2_15087)) {
for (Walk t24053(f1519(L3_15080)); t24053.next();) { Value b_15106 = t24053.now();
{
Value o_15107 = get(b_15106, NM(120), SITE(15688));
if (truthy(({ const bool t24057 = equal(o_15107, a2_15081); t24057 ? Value(t24057) : ({ const Value t24056 = ({ const Value t24055 = get(o_15107, NM(984), SITE(15689)); !truthy(t24055) ? t24055 : Value(({ Value t24054 = get(o_15107, NM(984), SITE(15690)); equal(t24054, get(a2_15081, NM(984), SITE(15691))); })); }); !truthy(t24056) ? t24056 : Value(!truthy(get(a2_15081, NM(950), SITE(15692)))); }); }))) {
continue;
}
Value mine5_15108 = ({ const Value t24058[] = {a2_15081, o_15107}; call(G.own4_1338, undefined, t24058, uint32_t(2)); });
if (truthy(({ const Value t24070 = ({ const Value t24067 = ({ const Value t24065 = ({ const Value t24063 = ({ const Value t24059 = mine5_15108; !truthy(t24059) ? t24059 : get(o_15107, NM(963), SITE(15693)); }); !truthy(t24063) ? t24063 : ({ const Value t24062 = ({ const Value t24060 = G.WHEELS2_1334; ({ const Value t24061[] = {get(o_15107, NM(963), SITE(15694))}; invoke(t24060, NM(57), SITE(15695), t24061, uint32_t(1)); }); }); truthy(t24062) ? t24062 : get(o_15107, NM(998), SITE(15696)); }); }); truthy(t24065) ? t24065 : Value((({ Value t24064 = get(o_15107, NM(7), SITE(15697)); (num(t24064) - num(get(a2_15081, NM(7), SITE(15698)))); }) > 3.0)); }); truthy(t24067) ? t24067 : Value((({ Value t24066 = get(a2_15081, NM(7), SITE(15699)); (num(t24066) - num(get(o_15107, NM(7), SITE(15700)))); }) > 3.0)); }); truthy(t24070) ? t24070 : Value(less(({ const Value t24068[] = {Value(({ Value t24069 = get(o_15107, NM(133), SITE(15701)); (num(t24069) - num(get(a2_15081, NM(133), SITE(15702)))); }))}; call(G.abs6_1326, undefined, t24068, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_15109 = (num(({ Value t24071 = add(w_15093, get(b_15106, NM(4), SITE(15703))); add(t24071, Value((truthy(mine5_15108) ? 0.02 : G.AIR4_1337))); })) * num(thin2_15085)); double G17_15110 = (num(({ Value t24072 = add(d_15094, get(b_15106, NM(232), SITE(15704))); add(t24072, Value((truthy(mine5_15108) ? 0.03 : G.AIR4_1337))); })) * num(thin2_15085));
if (truthy(({ const Value t24073 = mine5_15108; !truthy(t24073) ? t24073 : Value(!truthy(get(o_15107, NM(963), SITE(15705)))); }))) {
{
(void)(W9_15109 = (W9_15109 * 0.86));
(void)(G17_15110 = (G17_15110 * 0.86));
}
}
Value goal_15111 = ({ const Value t24074[] = {X_15082, Z6_15083, b_15106, get(o_15107, NM(7), SITE(15706)), get(o_15107, NM(133), SITE(15707)), Value(W9_15109), Value(G17_15110)}; call(G.deep_1339, undefined, t24074, uint32_t(7)); });
if (less(goal_15111, Value(1.05), 0)) {
{
double k_15114 = std::sqrt((num(goal_15111) / 1.08));
if ((k_15114 < 0.25)) {
continue;
}
(void)(W9_15109 = (W9_15109 * k_15114));
(void)(G17_15110 = (G17_15110 * k_15114));
}
}
Value now4_15112 = ({ const Value t24075[] = {get(a2_15081, NM(7), SITE(15708)), get(a2_15081, NM(133), SITE(15709)), b_15106, get(o_15107, NM(7), SITE(15710)), get(o_15107, NM(133), SITE(15711)), Value(W9_15109), Value(G17_15110)}; call(G.deep_1339, undefined, t24075, uint32_t(7)); });
Value v2_15113 = (truthy(({ const bool t24077 = ({ Value t24076 = get(o_15107, NM(136), SITE(15713)); equal(t24076, ({ 0.0; undefined; })); }); t24077 ? Value(t24077) : get(o_15107, NM(963), SITE(15714)); })) ? null : get(o_15107, NM(1011), SITE(15712)));
(void)({ const Value t24078 = near13_15095; ({ const Value t24079[] = {listed({get(o_15107, NM(7), SITE(15715)), get(o_15107, NM(133), SITE(15716)), Value(W9_15109), Value(G17_15110), now4_15112, v2_15113})}; invoke(t24078, NM(2), SITE(15717), t24079, uint32_t(1)); }); });
}
}
}
for (Walk t24080(({ const Value t24081 = L3_15080; invoke(t24081, NM(1008), SITE(15718), nullptr, uint32_t(0)); })); t24080.next();) { Value s2_15115 = t24080.now();
{
if ((({ Value t24084 = ({ const Value t24082[] = {Value(({ Value t24083 = get(s2_15115, NM(7), SITE(15719)); (num(t24083) - num(get(a2_15081, NM(7), SITE(15720)))); }))}; call(G.abs6_1326, undefined, t24082, uint32_t(1)); }); less(t24084, add(Value(3.0), get(s2_15115, NM(4), SITE(15721))), 1); }) || ({ Value t24087 = ({ const Value t24085[] = {Value(({ Value t24086 = get(s2_15115, NM(133), SITE(15722)); (num(t24086) - num(get(a2_15081, NM(133), SITE(15723)))); }))}; call(G.abs6_1326, undefined, t24085, uint32_t(1)); }); less(t24087, add(Value(2.5), get(s2_15115, NM(232), SITE(15724))), 1); }))) {
continue;
}
Value W9_15116 = ({ Value t24088 = get(s2_15115, NM(4), SITE(15725)); add(t24088, Value(((num(w_15093) * 0.85) * num(thin2_15085)))); }); Value G17_15117 = ({ Value t24089 = get(s2_15115, NM(232), SITE(15726)); add(t24089, Value(((num(d_15094) * 0.85) * num(thin2_15085)))); });
if (truthy(({ const bool t24090 = equal(get(s2_15115, NM(64), SITE(15727)), TX(700)); t24090 ? Value(t24090) : door4_15086; }))) {
{
if (truthy(door4_15086)) {
continue;
}
}
}
if ((less(({ const Value t24091[] = {Value((num(X_15082) - num(get(s2_15115, NM(7), SITE(15728)))))}; call(G.abs6_1326, undefined, t24091, uint32_t(1)); }), W9_15116, 0) && less(({ const Value t24092[] = {Value((num(Z6_15083) - num(get(s2_15115, NM(133), SITE(15729)))))}; call(G.abs6_1326, undefined, t24092, uint32_t(1)); }), G17_15117, 0))) {
{
if (!equal(get(s2_15115, NM(64), SITE(15730)), TX(700))) {
continue;
}
}
}
(void)({ const Value t24093 = near13_15095; ({ const Value t24094[] = {listed({get(s2_15115, NM(7), SITE(15731)), get(s2_15115, NM(133), SITE(15732)), W9_15116, G17_15117, Value(0.0), null, Value(((less(({ const Value t24095[] = {Value(({ Value t24096 = get(a2_15081, NM(7), SITE(15733)); (num(t24096) - num(get(s2_15115, NM(7), SITE(15734)))); }))}; call(G.abs6_1326, undefined, t24095, uint32_t(1)); }), W9_15116, 0) && less(({ const Value t24097[] = {Value(({ Value t24098 = get(a2_15081, NM(133), SITE(15735)); (num(t24098) - num(get(s2_15115, NM(133), SITE(15736)))); }))}; call(G.abs6_1326, undefined, t24097, uint32_t(1)); }), G17_15117, 0)) ? 2.0 : 1.0))})}; invoke(t24093, NM(2), SITE(15737), t24094, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_15095, SITE(15738)))) {
{
(void)({ const double t24099 = 0.0; set(a2_15081, NM(109), Value(t24099), SITE(15739)); t24099; });
return listed({Value(ux_15091), Value(uz_15092), Value(0.0)});
}
}

Value v_15098 = ({ const Value t24100 = get(step4_15084, NM(182), SITE(15740)); truthy(t24100) ? t24100 : Value(1.2); }); double lo_15099 = (rest5_15096 ? 9.6 : 9.7); Value hi_15100 = ({ const Value t24101[] = {Value((rest5_15096 ? 28.0 : 24.32)), get(a2_15081, NM(133), SITE(15741)), Z6_15083}; call(G.max7_1328, undefined, t24101, uint32_t(3)); }); Value last4_15101 = ({ const Value t24102 = get(a2_15081, NM(109), SITE(15742)); truthy(t24102) ? t24102 : Value(0.0); }); Value order3_15102 = (truthy(last4_15101) ? ({ Arr* t24103 = array(3); t24103->push(Value(0.0)); spread(t24103, ({ const Value t24104 = G.TRY_1342; ({ const Value t24105[] = {Value(function(w1525, "", 1, {last4_15101}, 2))}; invoke(t24104, NM(52), SITE(15743), t24105, uint32_t(1)); }); })); spread(t24103, ({ const Value t24106 = G.TRY_1342; ({ const Value t24107[] = {Value(function(w1526, "", 1, {last4_15101}, 2))}; invoke(t24106, NM(52), SITE(15744), t24107, uint32_t(1)); }); })); Value{t24103}; }) : G.TRY_1342);
Value R4_15104 = ({ const bool t24111 = (!rest5_15096 && !truthy(door4_15086)); !t24111 ? Value(t24111) : ({ Value t24109; t24109 = ({ const Value t24110 = get(L3_15080, NM(956), SITE(15745)); if (t24110.none()) goto L24108; get(t24110, NM(435), SITE(15746)); }); L24108: t24109; }); });
for (Walk t24112(order3_15102); t24112.next();) { Value q2_15133 = t24112.now();
{
Value c2_15134 = ({ const Value t24113[] = {q2_15133}; call(G.cos7_1331, undefined, t24113, uint32_t(1)); }); double s2_15135 = (-num(({ const Value t24114[] = {q2_15133}; call(G.sin7_1330, undefined, t24114, uint32_t(1)); }))); double vx_15136 = ((ux_15091 * num(c2_15134)) - (uz_15092 * s2_15135)); double vz_15137 = ((ux_15091 * s2_15135) + (uz_15092 * num(c2_15134)));
bool ok2_15138 = true;
for (Walk t24115(G.FAR4_1343); t24115.next();) { Value f3_15139 = t24115.now();
{
Value r_15140 = ({ const Value t24116[] = {f3_15139, D10_15090}; call(G.min7_1327, undefined, t24116, uint32_t(2)); });
if (truthy(({ const Value t24117 = q2_15133; !truthy(t24117) ? t24117 : Value(less(f3_15139, Value(0.8), 1)); }))) {
break;
}
Value px3_15141 = ({ Value t24118 = get(a2_15081, NM(7), SITE(15747)); add(t24118, Value((vx_15136 * num(r_15140)))); }); Value pz_15142 = ({ Value t24119 = get(a2_15081, NM(133), SITE(15748)); add(t24119, Value((vz_15137 * num(r_15140)))); });
if (truthy(({ const Value t24122 = ({ const Value t24121 = f1528(px3_15141, pz_15142, R4_15104, L3_15080); !truthy(t24121) ? t24121 : Value(!truthy(({ Value t24120 = get(a2_15081, NM(7), SITE(15749)); f1528(t24120, get(a2_15081, NM(133), SITE(15750)), R4_15104, L3_15080); }))); }); !truthy(t24122) ? t24122 : Value(!truthy(f1528(X_15082, Z6_15083, R4_15104, L3_15080))); }))) {
{
(void)(ok2_15138 = false);
break;
}
}
if ((((less(pz_15142, Value(lo_15099), 0) && less(pz_15142, get(a2_15081, NM(133), SITE(15751)), 0)) || (less(pz_15142, hi_15100, 1) && less(pz_15142, get(a2_15081, NM(133), SITE(15752)), 1))) || !f1524(px3_15141, pz_15142, (num(r_15140) / num(v_15098)), near13_15095, a2_15081))) {
{
(void)(ok2_15138 = false);
break;
}
}
if (truthy(({ const Value t24126 = ({ const Value t24125 = ({ const bool t24123 = !truthy(q2_15133); !t24123 ? Value(t24123) : f1527(px3_15141, pz_15142, L3_15080, w_15093, d_15094); }); !truthy(t24125) ? t24125 : Value(!truthy(({ Value t24124 = get(a2_15081, NM(7), SITE(15753)); f1527(t24124, get(a2_15081, NM(133), SITE(15754)), L3_15080, w_15093, d_15094); }))); }); !truthy(t24126) ? t24126 : Value(!truthy(f1527(X_15082, Z6_15083, L3_15080, w_15093, d_15094))); }))) {
{
(void)(ok2_15138 = false);
break;
}
}
if (truthy(({ const Value t24136 = q2_15133; !truthy(t24136) ? t24136 : ({ const Value t24135 = ({ const Value t24131 = ({ const Value t24127 = L3_15080; ({ const Value t24128[] = {px3_15141, pz_15142, get(a2_15081, NM(7), SITE(15755)), get(a2_15081, NM(133), SITE(15756))}; invoke(t24127, NM(968), SITE(15757), t24128, uint32_t(4)); }); }); truthy(t24131) ? t24131 : ({ const Value t24129 = L3_15080; ({ const Value t24130[] = {px3_15141, pz_15142}; invoke(t24129, NM(1009), SITE(15758), t24130, uint32_t(2)); }); }); }); truthy(t24135) ? t24135 : ({ const Value t24134 = ({ const Value t24132[] = {L3_15080, px3_15141, pz_15142}; call(G.ours_1341, undefined, t24132, uint32_t(3)); }); !truthy(t24134) ? t24134 : Value(!truthy(({ const Value t24133[] = {L3_15080, get(a2_15081, NM(7), SITE(15759)), get(a2_15081, NM(133), SITE(15760))}; call(G.ours_1341, undefined, t24133, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_15138 = false);
break;
}
}
if (equal(r_15140, D10_15090)) {
break;
}
}
}
if (ok2_15138) {
{
(void)({ const Value t24140 = (truthy(q2_15133) ? Value(Jsign(num(q2_15133))) : (truthy(({ const Value t24139 = last4_15101; !truthy(t24139) ? t24139 : ({ const Value t24137 = near13_15095; ({ const Value t24138[] = {Value(function(w1529, "", 1, {a2_15081}, 2))}; invoke(t24137, NM(55), SITE(15761), t24138, uint32_t(1)); }); }); })) ? last4_15101 : Value(0.0))); set(a2_15081, NM(109), t24140, SITE(15762)); t24140; });
return listed({Value(vx_15136), Value(vz_15137), q2_15133});
}
}
}
}
return null;
}
// pic3 43161
Value f1599(Value q2_15765, double W9_15644, double H6_15645) { 
Value c2_15766 = ({ const Value t25600 = global(NM(5), SITE(16909)); ({ const Value t25601[] = {TX(18)}; invoke(t25600, NM(39), SITE(16910), t25601, uint32_t(1)); }); });
(void)({ const double t25602 = W9_15644; set(c2_15766, NM(27), Value(t25602), SITE(16911)); t25602; });
(void)({ const double t25603 = H6_15645; set(c2_15766, NM(40), Value(t25603), SITE(16912)); t25603; });
(void)({ const Value t25606 = ({ const Value t25604 = c2_15766; ({ const Value t25605[] = {TX(19)}; invoke(t25604, NM(41), SITE(16913), t25605, uint32_t(1)); }); }); ({ const Value t25607[] = {q2_15765, Value(0.0), Value(0.0)}; invoke(t25606, NM(660), SITE(16914), t25607, uint32_t(3)); }); });
return c2_15766;
}
// sitter 47036
Value f1708(double al_16531, Value o_16375, Value a2_16376, Value i_16371, Value d_16377, Value tone3_16388, Value grey2_16409, Value base10_16398, Value ctx_16370, double W9_16395, double u_16396) { Globals& G = *now_; 
if (truthy(({ const Value t27334 = ({ const Value t27333 = ({ const bool t27332 = !truthy(get(o_16375, NM(1131), SITE(18166))); t27332 ? Value(t27332) : get(a2_16376, NM(388), SITE(18167)); }); truthy(t27333) ? t27333 : get(a2_16376, NM(954), SITE(18168)); }); truthy(t27334) ? t27334 : Value((al_16531 <= 0.0)); }))) {
return undefined;
}
Value w_16532 = ({ const Value t27335 = get(o_16375, NM(936), SITE(18169)); truthy(t27335) ? t27335 : G.DRIVES_1521; }); const Value t27336 = listOf(element(G.SEAT2_1478, i_16371)); Value X_16533 = element(t27336, 0.0); Value Y_16534 = element(t27336, 1.0); Value free4_16535 = get(d_16377, NM(1121), SITE(18170)); Value top3_16536 = (truthy(free4_16535) ? add(Y_16534, Value(68.0)) : Value(({ Value t27338 = add(Y_16534, Value(66.0)); Jmin(num(t27338), (num(({ const Value t27337[] = {i_16371}; call(G.browOf_1510, undefined, t27337, uint32_t(1)); })) - 8.0)); }))); double e_16537 = Jmax(0.0, (num(add(Y_16534, Value(68.0))) - num(top3_16536))); double hx7_16538 = ((num(X_16533) - 9.0) - (e_16537 * 0.5)); Value s2_16540 = listed({Value((hx7_16538 - 5.0)), Value((num(top3_16536) - 21.0))}); Value line8_16541 = (truthy(free4_16535) ? grey2_16409 : ({ const Value t27339[] = {TX(1518)}; call(tone3_16388, undefined, t27339, uint32_t(1)); }));
(void)({ Value t27340 = f1660(glue({X_16533, TX(1), Value((num(Y_16534) - 4.0)), TX(1553), Value((num(X_16533) - 4.0)), TX(1), add(Y_16534, Value(14.0)), TX(1554), element(s2_16540, 0.0), TX(1), Value((num(element(s2_16540, 1.0)) - 6.0)), TX(1553), add(element(s2_16540, 0.0), Value(2.0)), TX(1), add(element(s2_16540, 1.0), Value(2.0)), TX(1555)})); f1710(t27340, f1709(get(w_16532, NM(176), SITE(18171)), free4_16535, tone3_16388), base10_16398, al_16531, ctx_16370, line8_16541, free4_16535, W9_16395, u_16396); });
(void)({ Value t27341 = f1660(glue({Value((hx7_16538 - 2.0)), TX(1), Value((num(top3_16536) - 18.0)), TX(1556), Value((hx7_16538 - 0.5)), TX(1), Value((num(top3_16536) - 8.0)), TX(1557)})); f1710(t27341, f1709(get(w_16532, NM(84), SITE(18172)), free4_16535, tone3_16388), base10_16398, al_16531, ctx_16370, line8_16541, free4_16535, W9_16395, u_16396); });
(void)({ Value t27343 = f1660(glue({element(s2_16540, 0.0), TX(1), Value((num(element(s2_16540, 1.0)) - 4.0)), TX(1558), add(element(s2_16540, 0.0), Value(14.0)), TX(1), Value((num(element(s2_16540, 1.0)) - 24.0)), TX(1559), add(X_16533, Value(34.0)), TX(1), Value(({ double t27342 = (num(element(s2_16540, 1.0)) - 12.0); Jmin(t27342, num(add(Y_16534, Value(32.0)))); })), TX(1557)})); f1710(t27343, f1709(get(w_16532, NM(176), SITE(18173)), free4_16535, tone3_16388), base10_16398, al_16531, ctx_16370, line8_16541, free4_16535, W9_16395, u_16396); });
(void)({ const Value t27344 = ctx_16370; invoke(t27344, NM(31), SITE(18174), nullptr, uint32_t(0)); });
(void)({ const Value t27345 = ctx_16370; ({ const Value t27346[] = {Value(hx7_16538), top3_16536}; invoke(t27345, NM(195), SITE(18175), t27346, uint32_t(2)); }); });
if (truthy(get(w_16532, NM(98), SITE(18176)))) {
{
(void)({ Value t27347 = call(G.HAT_1493, undefined, nullptr, uint32_t(0)); f1710(t27347, f1709(get(w_16532, NM(98), SITE(18177)), free4_16535, tone3_16388), base10_16398, al_16531, ctx_16370, line8_16541, free4_16535, W9_16395, u_16396); });
(void)({ const double t27348 = (num(base10_16398) * al_16531); set(ctx_16370, NM(45), Value(t27348), SITE(18178)); t27348; });
(void)({ const Value t27349 = G.GLASS4_1473; set(ctx_16370, NM(25), t27349, SITE(18179)); t27349; });
(void)({ const Value t27350 = ctx_16370; ({ const Value t27351[] = {call(G.VISOR_1494, undefined, nullptr, uint32_t(0))}; invoke(t27350, NM(176), SITE(18180), t27351, uint32_t(1)); }); });
}
} else {
{
Value h4_16546 = construct(global(NM(386), SITE(18181)), nullptr, uint32_t(0)); Value t_16547 = construct(global(NM(386), SITE(18182)), nullptr, uint32_t(0));
(void)({ const Value t27352 = h4_16546; ({ const Value t27353[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t27352, NM(190), SITE(18183), t27353, uint32_t(5)); }); });
(void)f1710(h4_16546, f1709(get(w_16532, NM(84), SITE(18184)), free4_16535, tone3_16388), base10_16398, al_16531, ctx_16370, line8_16541, free4_16535, W9_16395, u_16396);
(void)({ const Value t27354 = t_16547; ({ const Value t27355[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t27354, NM(190), SITE(18185), t27355, uint32_t(5)); }); });
(void)({ const Value t27356 = t_16547; invoke(t27356, NM(179), SITE(18186), nullptr, uint32_t(0)); });
(void)({ const Value t27357 = f1709(get(w_16532, NM(156), SITE(18187)), free4_16535, tone3_16388); set(ctx_16370, NM(25), t27357, SITE(18188)); t27357; });
(void)({ const Value t27358 = ctx_16370; ({ const Value t27359[] = {t_16547}; invoke(t27358, NM(176), SITE(18189), t27359, uint32_t(1)); }); });
}
}
(void)({ const Value t27360 = ctx_16370; invoke(t27360, NM(38), SITE(18190), nullptr, uint32_t(0)); });
return undefined;
}
// wheel6 47698
Value f1737(Value w_16698, Value n3_16699, Value o_16375, Value ctx_16370, Value roll4_16397, Value dir_16379, Value p_16378, Value lv_16383, double W9_16395, double u_16396, Value base10_16398, Value P15_16387, Value rubber2_16410, Value ink_16389, Value tone3_16388, double fin2_16385, Value a2_16376, bool bare6_16386, bool tiny_16394) { Globals& G = *now_; 
if (truthy(({ const bool t28105 = (less(n3_16699, Value(0.0), 1) && equal(n3_16699, get(o_16375, NM(1151), SITE(18744)))); t28105 ? Value(t28105) : ({ Value t28102; t28102 = ({ const Value t28103 = get(o_16375, NM(879), SITE(18745)); if (t28103.none()) goto L28101; ({ const Value t28104[] = {n3_16699}; invoke(t28103, NM(292), SITE(18746), t28104, uint32_t(1)); }); }); L28101: t28102; }); }))) {
return undefined;
}
bool burst_16700 = equal(n3_16699, get(o_16375, NM(667), SITE(18747))); double low9_16701 = (burst_16700 ? (Jmax(0.0, (({ Value t28106 = get(w_16698, NM(152), SITE(18748)); (num(t28106) - num(get(w_16698, NM(221), SITE(18749)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t28107 = ctx_16370; invoke(t28107, NM(31), SITE(18750), nullptr, uint32_t(0)); });
(void)({ const Value t28108 = ctx_16370; ({ const Value t28109[] = {Value((num(get(w_16698, NM(7), SITE(18751))) * 100.0)), Value(((num(get(w_16698, NM(152), SITE(18752))) * 100.0) - low9_16701))}; invoke(t28108, NM(195), SITE(18753), t28109, uint32_t(2)); }); });
double R4_16702 = (num(get(w_16698, NM(152), SITE(18754))) * 100.0); double r_16703 = (num(get(w_16698, NM(221), SITE(18755))) * 100.0);
(void)({ const Value t28110 = ctx_16370; invoke(t28110, NM(174), SITE(18756), nullptr, uint32_t(0)); });
if (burst_16700) {
{
double N8_16714 = 26.0; double q2_16715 = (num((truthy(n3_16699) ? ({ const Value t28111 = get(o_16375, NM(1152), SITE(18757)); !t28111.none() ? t28111 : roll4_16397; }) : roll4_16397)) * num(dir_16379)); double floor9_16716 = (low9_16701 - R4_16702);
{ double m3_16720 = 0.0;
for (; (m3_16720 < N8_16714); (m3_16720 = (m3_16720 + 1.0))) {
{
double e_16721 = ((-q2_16715) + (({ double t28113 = m3_16720; (t28113 * G.TAU23_1470); }) / N8_16714)); double l2_16722 = (r_16703 + ((R4_16702 - r_16703) * ((Jmod(m3_16720, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1738(m3_16720))))));
(void)({ const Value t28114 = ctx_16370; ({ const Value t28115[] = {Value((std::cos(e_16721) * l2_16722)), Value(Jmax(floor9_16716, (std::sin(e_16721) * l2_16722)))}; invoke(t28114, NM(180), SITE(18758), t28115, uint32_t(2)); }); });
}
} }
(void)({ const Value t28116 = ctx_16370; invoke(t28116, NM(179), SITE(18759), nullptr, uint32_t(0)); });
(void)({ const Value t28117 = ctx_16370; ({ const Value t28118[] = {Value(((-r_16703) * 1.02)), Value(floor9_16716)}; invoke(t28117, NM(181), SITE(18760), t28118, uint32_t(2)); }); });
(void)({ const Value t28119 = ctx_16370; ({ const Value t28120[] = {Value(((-r_16703) * 1.06)), Value((floor9_16716 + 5.5)), Value(((-r_16703) * 0.7)), Value((floor9_16716 + 6.0))}; invoke(t28119, NM(227), SITE(18761), t28120, uint32_t(4)); }); });
(void)({ const Value t28121 = ctx_16370; ({ const Value t28122[] = {Value((r_16703 * 0.7)), Value((floor9_16716 + 6.0))}; invoke(t28121, NM(180), SITE(18762), t28122, uint32_t(2)); }); });
(void)({ const Value t28123 = ctx_16370; ({ const Value t28124[] = {Value((r_16703 * 1.06)), Value((floor9_16716 + 5.5)), Value((r_16703 * 1.02)), Value(floor9_16716)}; invoke(t28123, NM(227), SITE(18763), t28124, uint32_t(4)); }); });
(void)({ const Value t28125 = ctx_16370; invoke(t28125, NM(179), SITE(18764), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t28127 = ({ const Value t28126 = get(element(get(p_16378, NM(1113), SITE(18765)), n3_16699), NM(1100), SITE(18766)); !truthy(t28126) ? t28126 : Value(equal(get(w_16698, NM(56), SITE(18767)), TX(1622))); }); !truthy(t28127) ? t28127 : lv_16383; }))) {
{
(void)({ const Value t28128 = ctx_16370; invoke(t28128, NM(31), SITE(18768), nullptr, uint32_t(0)); });
(void)({ const Value t28129 = ctx_16370; ({ const Value t28130[] = {Value(((-num(roll4_16397)) * num(dir_16379)))}; invoke(t28129, NM(583), SITE(18769), t28130, uint32_t(1)); }); });
(void)({ const Value t28131[] = {ctx_16370, Value(R4_16702)}; call(G.knobs_1497, undefined, t28131, uint32_t(2)); });
(void)({ const Value t28132 = ctx_16370; invoke(t28132, NM(38), SITE(18770), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t28133 = ctx_16370; ({ const Value t28134[] = {Value(0.0), Value(0.0), Value(Jmax(r_16703, (R4_16702 - ((W9_16395 / u_16396) / 2.0)))), Value(0.0), Value(G.TAU23_1470)}; invoke(t28133, NM(190), SITE(18771), t28134, uint32_t(5)); }); });
}
}
Value see3_16704 = get(element(get(p_16378, NM(1113), SITE(18772)), n3_16699), NM(1100), SITE(18773));
if (truthy(see3_16704)) {
{
(void)({ const Value t28135 = ctx_16370; ({ const Value t28136[] = {Value((r_16703 - 0.4)), Value(0.0)}; invoke(t28135, NM(181), SITE(18774), t28136, uint32_t(2)); }); });
(void)({ const Value t28137 = ctx_16370; ({ const Value t28138[] = {Value(0.0), Value(0.0), Value((r_16703 - 0.4)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28137, NM(190), SITE(18775), t28138, uint32_t(5)); }); });
}
}
(void)({ const Value t28139 = G.TYRE_1474; set(ctx_16370, NM(25), t28139, SITE(18776)); t28139; });
(void)({ const Value t28140 = base10_16398; set(ctx_16370, NM(45), t28140, SITE(18777)); t28140; });
(void)({ const Value t28141 = ctx_16370; ({ const Value t28142[] = {(truthy(see3_16704) ? TX(230) : TX(1623))}; invoke(t28141, NM(176), SITE(18778), t28142, uint32_t(1)); }); });
(void)({ const Value t28144 = (truthy(P15_16387) ? ({ const Value t28143[] = {Value(R4_16702)}; call(rubber2_16410, undefined, t28143, uint32_t(1)); }) : ink_16389); set(ctx_16370, NM(173), t28144, SITE(18779)); t28144; });
(void)f1687(Value((W9_16395 * 0.85)), Value(0.8), u_16396, ctx_16370, base10_16398);
(void)({ const Value t28145 = ctx_16370; invoke(t28145, NM(178), SITE(18780), nullptr, uint32_t(0)); });
(void)({ const Value t28148 = (truthy(P15_16387) ? ({ const Value t28146[] = {({ const Value t28147[] = {get(P15_16387, NM(221), SITE(18781)), TX(1545), Value(0.25)}; call(G.mix5_1502, undefined, t28147, uint32_t(3)); })}; call(tone3_16388, undefined, t28146, uint32_t(1)); }) : ink_16389); set(ctx_16370, NM(173), t28148, SITE(18782)); t28148; });
if (truthy(({ const Value t28151 = ({ const Value t28150 = ({ const Value t28149 = P15_16387; !truthy(t28149) ? t28149 : lv_16383; }); !truthy(t28150) ? t28150 : Value(!burst_16700); }); !truthy(t28151) ? t28151 : Value(((R4_16702 - r_16703) > 2.0)); }))) {
{
Value g_16723 = ({ const Value t28152 = ctx_16370; ({ const Value t28153[] = {Value(0.0), Value(0.0), Value(r_16703), Value(0.0), Value(0.0), Value(R4_16702)}; invoke(t28152, NM(42), SITE(18783), t28153, uint32_t(6)); }); });
for (Walk t28154(listed({listed({Value(0.0), TX(1624)}), listed({Value(0.12), TX(1596)}), listed({Value(0.42), TX(1625)}), listed({Value(0.66), TX(256)}), listed({Value(0.8), TX(267)}), listed({Value(0.9), TX(1626)}), listed({Value(1.0), TX(1587)})})); t28154.next();) { const Value t28155 = listOf(t28154.now()); Value t_16724 = element(t28155, 0.0); Value h4_16725 = element(t28155, 1.0);
(void)({ const Value t28156 = g_16723; ({ const Value t28157[] = {t_16724, ({ const Value t28158[] = {h4_16725}; call(tone3_16388, undefined, t28158, uint32_t(1)); })}; invoke(t28156, NM(43), SITE(18784), t28157, uint32_t(2)); }); });
}
(void)({ const Value t28159 = ctx_16370; invoke(t28159, NM(174), SITE(18785), nullptr, uint32_t(0)); });
(void)({ const Value t28160 = ctx_16370; ({ const Value t28161[] = {Value(0.0), Value(0.0), Value((R4_16702 - 0.4)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28160, NM(190), SITE(18786), t28161, uint32_t(5)); }); });
(void)({ const Value t28162 = ctx_16370; ({ const Value t28163[] = {Value(r_16703), Value(0.0)}; invoke(t28162, NM(181), SITE(18787), t28163, uint32_t(2)); }); });
(void)({ const Value t28164 = ctx_16370; ({ const Value t28165[] = {Value(0.0), Value(0.0), Value(r_16703), Value(0.0), Value(G.TAU23_1470)}; invoke(t28164, NM(190), SITE(18788), t28165, uint32_t(5)); }); });
(void)({ const double t28167 = ({ double t28166 = (num(base10_16398) * (equal(lv_16383, Value(2.0)) ? 1.0 : 0.8)); (t28166 * (truthy(see3_16704) ? 0.8 : 1.0)); }); set(ctx_16370, NM(45), Value(t28167), SITE(18789)); t28167; });
(void)({ const Value t28168 = g_16723; set(ctx_16370, NM(25), t28168, SITE(18790)); t28168; });
(void)({ const Value t28169 = ctx_16370; ({ const Value t28170[] = {TX(230)}; invoke(t28169, NM(176), SITE(18791), t28170, uint32_t(1)); }); });
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t28171 = ctx_16370; invoke(t28171, NM(174), SITE(18792), nullptr, uint32_t(0)); });
(void)({ const Value t28172 = ctx_16370; ({ const Value t28173[] = {Value(0.0), Value(0.0), Value((r_16703 + ((R4_16702 - r_16703) * 0.72))), Value(0.0), Value(G.TAU23_1470)}; invoke(t28172, NM(190), SITE(18793), t28173, uint32_t(5)); }); });
(void)f1687(Value(0.7), Value((0.3 * fin2_16385)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t28175 = ({ const Value t28174[] = {TX(1627)}; call(tone3_16388, undefined, t28174, uint32_t(1)); }); set(ctx_16370, NM(173), t28175, SITE(18794)); t28175; });
(void)({ const Value t28176 = ctx_16370; invoke(t28176, NM(178), SITE(18795), nullptr, uint32_t(0)); });
(void)({ const Value t28179 = ({ const Value t28177[] = {({ const Value t28178[] = {get(P15_16387, NM(221), SITE(18796)), TX(1545), Value(0.25)}; call(G.mix5_1502, undefined, t28178, uint32_t(3)); })}; call(tone3_16388, undefined, t28177, uint32_t(1)); }); set(ctx_16370, NM(173), t28179, SITE(18797)); t28179; });
}
}
}
}
if (truthy(({ const Value t28181 = ({ const bool t28180 = equal(get(w_16698, NM(56), SITE(18798)), TX(1628)); !t28180 ? Value(t28180) : P15_16387; }); !truthy(t28181) ? t28181 : Value(!burst_16700); }))) {
{
(void)({ const Value t28182 = ctx_16370; invoke(t28182, NM(174), SITE(18799), nullptr, uint32_t(0)); });
(void)({ const Value t28183 = ctx_16370; ({ const Value t28184[] = {Value(0.0), Value(0.0), Value((((R4_16702 * 0.86) + r_16703) / 2.0)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28183, NM(190), SITE(18800), t28184, uint32_t(5)); }); });
(void)({ const double t28185 = ((R4_16702 * 0.86) - r_16703); set(ctx_16370, NM(177), Value(t28185), SITE(18801)); t28185; });
(void)({ const Value t28186 = base10_16398; set(ctx_16370, NM(45), t28186, SITE(18802)); t28186; });
(void)({ const Value t28188 = ({ const Value t28187[] = {TX(1629)}; call(tone3_16388, undefined, t28187, uint32_t(1)); }); set(ctx_16370, NM(173), t28188, SITE(18803)); t28188; });
(void)({ const Value t28189 = ctx_16370; invoke(t28189, NM(178), SITE(18804), nullptr, uint32_t(0)); });
(void)({ const Value t28192 = ({ const Value t28190[] = {({ const Value t28191[] = {get(P15_16387, NM(221), SITE(18805)), TX(1545), Value(0.25)}; call(G.mix5_1502, undefined, t28191, uint32_t(3)); })}; call(tone3_16388, undefined, t28190, uint32_t(1)); }); set(ctx_16370, NM(173), t28192, SITE(18806)); t28192; });
}
} else {
if (truthy(({ const Value t28194 = ({ const bool t28193 = equal(get(w_16698, NM(56), SITE(18807)), TX(1628)); !t28193 ? Value(t28193) : lv_16383; }); !truthy(t28194) ? t28194 : Value(!burst_16700); }))) {
{
(void)({ const Value t28195 = ctx_16370; invoke(t28195, NM(174), SITE(18808), nullptr, uint32_t(0)); });
(void)({ const Value t28196 = ctx_16370; ({ const Value t28197[] = {Value(0.0), Value(0.0), Value((((R4_16702 * 0.86) + r_16703) / 2.0)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28196, NM(190), SITE(18809), t28197, uint32_t(5)); }); });
(void)({ const double t28198 = ((R4_16702 * 0.86) - r_16703); set(ctx_16370, NM(177), Value(t28198), SITE(18810)); t28198; });
(void)({ const double t28199 = (num(base10_16398) * 0.2); set(ctx_16370, NM(45), Value(t28199), SITE(18811)); t28199; });
(void)({ const Value t28200 = ctx_16370; invoke(t28200, NM(178), SITE(18812), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t28203 = ({ const Value t28202 = ({ const bool t28201 = equal(get(w_16698, NM(56), SITE(18813)), TX(1622)); !t28201 ? Value(t28201) : lv_16383; }); !truthy(t28202) ? t28202 : Value(!burst_16700); }); !truthy(t28203) ? t28203 : Value(!truthy(see3_16704)); }))) {
{
(void)({ const Value t28204 = ctx_16370; invoke(t28204, NM(31), SITE(18814), nullptr, uint32_t(0)); });
(void)({ const Value t28205 = ctx_16370; ({ const Value t28206[] = {Value(((-num(roll4_16397)) * num(dir_16379)))}; invoke(t28205, NM(583), SITE(18815), t28206, uint32_t(1)); }); });
(void)({ const Value t28207 = ctx_16370; invoke(t28207, NM(174), SITE(18816), nullptr, uint32_t(0)); });
(void)({ const Value t28208 = ctx_16370; ({ const Value t28209[] = {Value(0.0), Value(0.0), Value((R4_16702 - 1.0)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28208, NM(190), SITE(18817), t28209, uint32_t(5)); }); });
(void)({ const Value t28210 = ctx_16370; ({ const Value t28211[] = {listed({Value(2.2), Value(3.4)})}; invoke(t28210, NM(1153), SITE(18818), t28211, uint32_t(1)); }); });
(void)({ const double t28212 = 2.6; set(ctx_16370, NM(177), Value(t28212), SITE(18819)); t28212; });
(void)({ const Value t28213 = TX(706); set(ctx_16370, NM(172), t28213, SITE(18820)); t28213; });
(void)({ const double t28214 = (num(base10_16398) * 0.45); set(ctx_16370, NM(45), Value(t28214), SITE(18821)); t28214; });
(void)({ const Value t28215 = ctx_16370; invoke(t28215, NM(178), SITE(18822), nullptr, uint32_t(0)); });
(void)({ const Value t28216 = ctx_16370; invoke(t28216, NM(38), SITE(18823), nullptr, uint32_t(0)); });
}
}
bool lead_16705 = (less(n3_16699, Value(0.0), 1) && equal(n3_16699, Value((num(lengthOf(get(a2_16376, NM(610), SITE(18824)), SITE(18825))) - 1.0)))); Value angle_16706 = ((lead_16705 && ({ Value t28218 = get(o_16375, NM(1152), SITE(18830)); !equal(t28218, ({ 0.0; undefined; })); })) ? get(o_16375, NM(1152), SITE(18826)) : Value(({ double t28217 = (num(roll4_16397) * num(get(element(get(a2_16376, NM(610), SITE(18827)), 0.0), NM(152), SITE(18828)))); (t28217 / num(get(w_16698, NM(152), SITE(18829)))); })));
(void)({ Value t28220; t28220 = ({ const Value t28221 = G.drawCar_6487; const Value t28222 = get(t28221, NM(1154), SITE(18831)); if (t28222.none()) goto L28219; ({ const Value t28223[] = {n3_16699, angle_16706, (lead_16705 ? ({ const Value t28224 = get(o_16375, NM(1155), SITE(18832)); !t28224.none() ? t28224 : get(o_16375, NM(1156), SITE(18833)); }) : get(o_16375, NM(1156), SITE(18834)))}; call(t28222, t28221, t28223, uint32_t(3)); }); }); L28219: t28220; });
(void)({ const Value t28225 = ctx_16370; ({ const Value t28226[] = {Value(((-num(angle_16706)) * num(dir_16379)))}; invoke(t28225, NM(583), SITE(18835), t28226, uint32_t(1)); }); });
if (truthy(({ const Value t28227 = see3_16704; !truthy(t28227) ? t28227 : P15_16387; }))) {
{
(void)({ Value t28230 = element(get(p_16378, NM(1113), SITE(18836)), n3_16699); Value t28231 = ({ const Value t28229 = (lead_16705 ? ({ const Value t28228 = get(o_16375, NM(1155), SITE(18837)); !t28228.none() ? t28228 : get(o_16375, NM(1156), SITE(18838)); }) : get(o_16375, NM(1156), SITE(18839))); truthy(t28229) ? t28229 : Value(0.0); }); f1724(t28230, r_16703, t28231, (num(angle_16706) * num(dir_16379)), ctx_16370, tone3_16388, u_16396, base10_16398, lv_16383, fin2_16385, P15_16387); });
(void)({ const Value t28232 = ctx_16370; invoke(t28232, NM(38), SITE(18840), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t28233 = ctx_16370; ({ const Value t28234[] = {Value(r_16703), Value(r_16703)}; invoke(t28233, NM(170), SITE(18841), t28234, uint32_t(2)); }); });
double l_16707 = (1.0 / (u_16396 * r_16703)); Value metal_16708 = ({ const Value t28235 = P15_16387; !truthy(t28235) ? t28235 : (truthy(get(P15_16387, NM(1071), SITE(18844))) ? get(P15_16387, NM(221), SITE(18842)) : get(P15_16387, NM(221), SITE(18843))); });
if (((r_16703 * u_16396) > 1.6)) {
{
(void)({ const Value t28236 = ctx_16370; invoke(t28236, NM(174), SITE(18845), nullptr, uint32_t(0)); });
(void)({ const Value t28237 = ctx_16370; ({ const Value t28238[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t28237, NM(190), SITE(18846), t28238, uint32_t(5)); }); });
(void)({ const double t28239 = ((equal(lv_16383, Value(2.0)) ? 0.9 : 0.8) * l_16707); set(ctx_16370, NM(177), Value(t28239), SITE(18847)); t28239; });
(void)({ const double t28240 = (num(base10_16398) * 0.7); set(ctx_16370, NM(45), Value(t28240), SITE(18848)); t28240; });
(void)({ const Value t28241 = ctx_16370; invoke(t28241, NM(178), SITE(18849), nullptr, uint32_t(0)); });
}
}
Value sp_16709 = element(get(p_16378, NM(1113), SITE(18850)), n3_16699); bool fine_16710 = (equal(lv_16383, Value(2.0)) || ((r_16703 * u_16396) > G.NEAR3_1469));
if (truthy(({ const Value t28243 = ({ const Value t28242 = P15_16387; !truthy(t28242) ? t28242 : element(sp_16709, 2.0); }); !truthy(t28243) ? t28243 : Value(fine_16710); }))) {
(void)f1720(sp_16709, metal_16708, roll4_16397, dir_16379, base10_16398, ctx_16370, o_16375, tone3_16388, lv_16383, fin2_16385, P15_16387);
} else {
if (truthy(({ const Value t28245 = ({ const Value t28244 = P15_16387; !truthy(t28244) ? t28244 : Value(fine_16710); }); !truthy(t28245) ? t28245 : get(sp_16709, NM(1099), SITE(18851)); }))) {
(void)f1717(sp_16709, metal_16708, l_16707, ({ const Value t28247 = (lead_16705 ? ({ const Value t28246 = get(o_16375, NM(1155), SITE(18852)); !t28246.none() ? t28246 : get(o_16375, NM(1156), SITE(18853)); }) : get(o_16375, NM(1156), SITE(18854))); truthy(t28247) ? t28247 : Value(0.0); }), ctx_16370, tone3_16388, base10_16398, o_16375, roll4_16397, dir_16379);
} else {
if (truthy(({ const Value t28248 = P15_16387; !truthy(t28248) ? t28248 : Value(fine_16710); }))) {
{
(void)({ const Value t28249 = ctx_16370; invoke(t28249, NM(174), SITE(18855), nullptr, uint32_t(0)); });
(void)({ const Value t28250 = ctx_16370; ({ const Value t28251[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t28250, NM(190), SITE(18856), t28251, uint32_t(5)); }); });
(void)({ const Value t28254 = ({ const Value t28252[] = {({ const Value t28253[] = {TX(232), metal_16708, Value(0.16)}; call(G.mix5_1502, undefined, t28253, uint32_t(3)); })}; call(tone3_16388, undefined, t28252, uint32_t(1)); }); set(ctx_16370, NM(25), t28254, SITE(18857)); t28254; });
(void)({ const Value t28255 = base10_16398; set(ctx_16370, NM(45), t28255, SITE(18858)); t28255; });
(void)({ const Value t28256 = ctx_16370; invoke(t28256, NM(176), SITE(18859), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28258 = ({ const Value t28257 = P15_16387; !truthy(t28257) ? t28257 : element(sp_16709, 2.0); }); !truthy(t28258) ? t28258 : Value(fine_16710); }))) {
} else {
if (truthy(({ const Value t28259 = element(sp_16709, 2.0); !truthy(t28259) ? t28259 : Value(fine_16710); }))) {
{
(void)({ const Value t28260 = ctx_16370; invoke(t28260, NM(174), SITE(18860), nullptr, uint32_t(0)); });
(void)({ const Value t28261 = ctx_16370; ({ const Value t28262[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t28261, NM(190), SITE(18861), t28262, uint32_t(5)); }); });
(void)({ const Value t28263 = base10_16398; set(ctx_16370, NM(45), t28263, SITE(18862)); t28263; });
(void)({ const Value t28264 = (bare6_16386 ? TX(1496) : G.RIM_1476); set(ctx_16370, NM(25), t28264, SITE(18863)); t28264; });
(void)({ const Value t28265 = ctx_16370; invoke(t28265, NM(176), SITE(18864), nullptr, uint32_t(0)); });
if ((!bare6_16386 && less(element(sp_16709, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t28266 = G.VOID_1475; set(ctx_16370, NM(25), t28266, SITE(18865)); t28266; });
(void)({ const Value t28267 = ctx_16370; ({ const Value t28268[] = {element(sp_16709, 0.0)}; invoke(t28267, NM(176), SITE(18866), t28268, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t28272 = ({ const Value t28270 = ({ const Value t28269 = P15_16387; !truthy(t28269) ? t28269 : element(sp_16709, 2.0); }); !truthy(t28270) ? t28270 : Value(fine_16710); }); !truthy(t28272) ? t28272 : Value(!truthy((lead_16705 ? ({ const Value t28271 = get(o_16375, NM(1155), SITE(18867)); !t28271.none() ? t28271 : get(o_16375, NM(1156), SITE(18868)); }) : get(o_16375, NM(1156), SITE(18869))))); }))) {
(void)({ const Value t28273 = TX(1581); set(ctx_16370, NM(173), t28273, SITE(18870)); t28273; });
}
(void)({ const double t28274 = ((equal(lv_16383, Value(2.0)) ? 0.8 : 0.75) * l_16707); set(ctx_16370, NM(177), Value(t28274), SITE(18871)); t28274; });
double strong_16711 = (num(base10_16398) * (truthy(lv_16383) ? (truthy(element(sp_16709, 2.0)) ? 0.8 : 0.7) : (tiny_16394 ? 0.4 : 0.55))); Value blur3_16712 = ({ const Value t28276 = (lead_16705 ? ({ const Value t28275 = get(o_16375, NM(1155), SITE(18872)); !t28275.none() ? t28275 : get(o_16375, NM(1156), SITE(18873)); }) : get(o_16375, NM(1156), SITE(18874))); truthy(t28276) ? t28276 : Value(0.0); });
double small11_16713 = (truthy(({ const Value t28280 = ({ const Value t28279 = P15_16387; !truthy(t28279) ? t28279 : Value(!fine_16710); }); !truthy(t28280) ? t28280 : Value(((r_16703 * u_16396) > 1.6)); })) ? (truthy(({ const Value t28277 = regex(TX(1630), ""); ({ const Value t28278[] = {get(w_16698, NM(56), SITE(18877))}; invoke(t28277, NM(225), SITE(18878), t28278, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_16698, NM(56), SITE(18876)), TX(354)) ? 2.0 : (truthy(get(sp_16709, NM(1099), SITE(18875))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t28282 = ({ const Value t28281 = P15_16387; !truthy(t28281) ? t28281 : Value(fine_16710); }); !truthy(t28282) ? t28282 : get(sp_16709, NM(1099), SITE(18879)); }))) {
} else {
if (truthy(blur3_16712)) {
{
(void)({ const Value t28283 = ctx_16370; invoke(t28283, NM(174), SITE(18880), nullptr, uint32_t(0)); });
(void)({ const Value t28284 = ctx_16370; ({ const Value t28285[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU23_1470)}; invoke(t28284, NM(190), SITE(18881), t28285, uint32_t(5)); }); });
(void)({ const Value t28286 = ink_16389; set(ctx_16370, NM(25), t28286, SITE(18882)); t28286; });
(void)({ const double t28287 = ((num(base10_16398) * 0.13) * num(blur3_16712)); set(ctx_16370, NM(45), Value(t28287), SITE(18883)); t28287; });
(void)({ const Value t28288 = ctx_16370; invoke(t28288, NM(176), SITE(18884), nullptr, uint32_t(0)); });
(void)({ const Value t28289 = ctx_16370; invoke(t28289, NM(174), SITE(18885), nullptr, uint32_t(0)); });
for (Walk t28290(listed({Value(0.34), Value(0.66)})); t28290.next();) { Value q2_16726 = t28290.now();
{
(void)({ const Value t28291 = ctx_16370; ({ const Value t28292[] = {q2_16726, Value(0.0)}; invoke(t28291, NM(181), SITE(18886), t28292, uint32_t(2)); }); });
(void)({ const Value t28293 = ctx_16370; ({ const Value t28294[] = {Value(0.0), Value(0.0), q2_16726, Value(0.0), Value(G.TAU23_1470)}; invoke(t28293, NM(190), SITE(18887), t28294, uint32_t(5)); }); });
}
}
(void)({ const double t28295 = ((strong_16711 * 0.34) * num(blur3_16712)); set(ctx_16370, NM(45), Value(t28295), SITE(18888)); t28295; });
(void)({ const Value t28296 = ctx_16370; invoke(t28296, NM(178), SITE(18889), nullptr, uint32_t(0)); });
if (less(blur3_16712, Value(0.99), 0)) {
for (Walk t28297(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t28297.next();) { const Value t28298 = listOf(t28297.now()); Value a3_16727 = element(t28298, 0.0); Value q2_16728 = element(t28298, 1.0);
{
(void)({ const Value t28299 = ctx_16370; invoke(t28299, NM(31), SITE(18890), nullptr, uint32_t(0)); });
(void)({ const Value t28300 = ctx_16370; ({ const Value t28301[] = {Value(((num(a3_16727) * num(dir_16379)) * num(blur3_16712)))}; invoke(t28300, NM(583), SITE(18891), t28301, uint32_t(1)); }); });
(void)({ const double t28303 = ({ double t28302 = (strong_16711 * (1.0 - num(blur3_16712))); (t28302 * num((truthy(a3_16727) ? q2_16728 : Value((1.0 - (0.4 * num(blur3_16712))))))); }); set(ctx_16370, NM(45), Value(t28303), SITE(18892)); t28303; });
(void)({ const Value t28304 = ctx_16370; ({ const Value t28305[] = {element(sp_16709, (fine_16710 ? 0.0 : 1.0))}; invoke(t28304, NM(178), SITE(18893), t28305, uint32_t(1)); }); });
(void)({ const Value t28306 = ctx_16370; invoke(t28306, NM(38), SITE(18894), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t28309 = P15_16387; !truthy(t28309) ? t28309 : ({ const Value t28308 = ({ const Value t28307 = element(sp_16709, 4.0); !truthy(t28307) ? t28307 : Value(fine_16710); }); truthy(t28308) ? t28308 : Value(small11_16713); }); }))) {
{
(void)({ const double t28310 = strong_16711; set(ctx_16370, NM(45), Value(t28310), SITE(18895)); t28310; });
(void)({ const Value t28311 = ctx_16370; ({ const Value t28312[] = {element(sp_16709, (fine_16710 ? 0.0 : 1.0))}; invoke(t28311, NM(178), SITE(18896), t28312, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_16713)) {
{
bool L3_16729 = (small11_16713 == 1.0);
for (Walk t28313((L3_16729 ? listed({listed({Value(0.93), TX(1631)}), listed({Value(0.62), TX(1603)}), listed({Value(0.5), TX(1632)}), listed({Value(0.2), TX(1633)})}) : ((small11_16713 == 3.0) ? listed({listed({Value(0.98), TX(1634)}), listed({Value(0.8), TX(1603)}), listed({Value(0.2), TX(1634)})}) : listed({listed({Value(0.95), TX(240)}), listed({Value(0.6), TX(1631)})})))); t28313.next();) { const Value t28314 = listOf(t28313.now()); Value q2_16730 = element(t28314, 0.0); Value h4_16731 = element(t28314, 1.0);
{
(void)({ const Value t28315 = ctx_16370; invoke(t28315, NM(174), SITE(18897), nullptr, uint32_t(0)); });
(void)({ const Value t28316 = ctx_16370; ({ const Value t28317[] = {Value(0.0), Value(0.0), q2_16730, Value(0.0), Value(G.TAU23_1470)}; invoke(t28316, NM(190), SITE(18898), t28317, uint32_t(5)); }); });
(void)({ const Value t28319 = ({ const Value t28318[] = {h4_16731}; call(tone3_16388, undefined, t28318, uint32_t(1)); }); set(ctx_16370, NM(25), t28319, SITE(18899)); t28319; });
(void)({ const Value t28320 = base10_16398; set(ctx_16370, NM(45), t28320, SITE(18900)); t28320; });
(void)({ const Value t28321 = ctx_16370; invoke(t28321, NM(176), SITE(18901), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28325 = ({ const Value t28324 = ({ const Value t28322 = regex(TX(1630), ""); ({ const Value t28323[] = {get(w_16698, NM(56), SITE(18902))}; invoke(t28322, NM(225), SITE(18903), t28323, uint32_t(1)); }); }); !truthy(t28324) ? t28324 : P15_16387; }); !truthy(t28325) ? t28325 : Value(fine_16710); }))) {
(void)({ bool t28326 = equal(get(w_16698, NM(56), SITE(18904)), TX(1635)); f1732(t28326, l_16707, (num(angle_16706) * num(dir_16379)), blur3_16712, ctx_16370, tone3_16388, base10_16398); });
}
if (truthy(({ const Value t28328 = ({ const bool t28327 = equal(get(w_16698, NM(56), SITE(18905)), TX(354)); !t28327 ? Value(t28327) : P15_16387; }); !truthy(t28328) ? t28328 : Value(fine_16710); }))) {
{
Value g_16732 = ({ const Value t28329 = ctx_16370; ({ const Value t28330[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t28329, NM(42), SITE(18906), t28330, uint32_t(6)); }); });
(void)({ const Value t28331 = g_16732; ({ const Value t28332[] = {Value(0.0), ({ const Value t28333[] = {TX(1636)}; call(tone3_16388, undefined, t28333, uint32_t(1)); })}; invoke(t28331, NM(43), SITE(18907), t28332, uint32_t(2)); }); });
(void)({ const Value t28334 = g_16732; ({ const Value t28335[] = {Value(0.42), ({ const Value t28336[] = {TX(1637)}; call(tone3_16388, undefined, t28336, uint32_t(1)); })}; invoke(t28334, NM(43), SITE(18908), t28335, uint32_t(2)); }); });
(void)({ const Value t28337 = g_16732; ({ const Value t28338[] = {Value(0.8), ({ const Value t28339[] = {TX(1638)}; call(tone3_16388, undefined, t28339, uint32_t(1)); })}; invoke(t28337, NM(43), SITE(18909), t28338, uint32_t(2)); }); });
(void)({ const Value t28340 = g_16732; ({ const Value t28341[] = {Value(1.0), ({ const Value t28342[] = {TX(1632)}; call(tone3_16388, undefined, t28342, uint32_t(1)); })}; invoke(t28340, NM(43), SITE(18910), t28341, uint32_t(2)); }); });
(void)({ const Value t28343 = base10_16398; set(ctx_16370, NM(45), t28343, SITE(18911)); t28343; });
(void)({ const Value t28344 = g_16732; set(ctx_16370, NM(25), t28344, SITE(18912)); t28344; });
(void)({ const Value t28345 = ctx_16370; invoke(t28345, NM(174), SITE(18913), nullptr, uint32_t(0)); });
(void)({ const Value t28346 = ctx_16370; ({ const Value t28347[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU23_1470)}; invoke(t28346, NM(190), SITE(18914), t28347, uint32_t(5)); }); });
(void)({ const Value t28348 = ctx_16370; invoke(t28348, NM(176), SITE(18915), nullptr, uint32_t(0)); });
(void)({ const Value t28349 = TX(1610); set(ctx_16370, NM(173), t28349, SITE(18916)); t28349; });
(void)({ const double t28350 = (0.8 * l_16707); set(ctx_16370, NM(177), Value(t28350), SITE(18917)); t28350; });
(void)({ const Value t28351 = ctx_16370; invoke(t28351, NM(178), SITE(18918), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28352 = ctx_16370; invoke(t28352, NM(38), SITE(18919), nullptr, uint32_t(0)); });
return undefined;
}
Value w1737(const Call& c) { (void)c; const Value o_16375 = c.fn->held_()[0]; const Value ctx_16370 = c.fn->held_()[1]; const Value roll4_16397 = c.fn->held_()[2]; const Value dir_16379 = c.fn->held_()[3]; const Value p_16378 = c.fn->held_()[4]; const Value lv_16383 = c.fn->held_()[5]; const double W9_16395 = num(c.fn->held_()[6]); const double u_16396 = num(c.fn->held_()[7]); const Value base10_16398 = c.fn->held_()[8]; const Value P15_16387 = c.fn->held_()[9]; const Value rubber2_16410 = c.fn->held_()[10]; const Value ink_16389 = c.fn->held_()[11]; const Value tone3_16388 = c.fn->held_()[12]; const double fin2_16385 = num(c.fn->held_()[13]); const Value a2_16376 = c.fn->held_()[14]; const bool bare6_16386 = truthy(c.fn->held_()[15]); const bool tiny_16394 = truthy(c.fn->held_()[16]); return Value(f1737(c[0], c[1], o_16375, ctx_16370, roll4_16397, dir_16379, p_16378, lv_16383, W9_16395, u_16396, base10_16398, P15_16387, rubber2_16410, ink_16389, tone3_16388, fin2_16385, a2_16376, bare6_16386, tiny_16394)); }
// flyer 57575
Value f2045(Value turn6_19764, double clear2_19765, Box* time_19427, Value world_19414, Box* view10_19450, Box* here3_19440, Value box10_19413, Box* w_19417, Box* f3_19433, Value st4_19415, Box* yh_19445, Box* L3_19469, Box* c2_19412, Value h4_19418) { Globals& G = *now_; 
double P16_19766 = 260.0; double n3_19767 = std::floor((num(time_19427->v) / P16_19766)); double u_19768 = ((((num(time_19427->v) / P16_19766) - n3_19767) * 1.9) - 0.1); Value r_19769 = (truthy(get(get(world_19414, NM(78), SITE(22465)), NM(874), SITE(22466))) ? Value(1.0) : ({ const Value t34577[] = {get(world_19414, NM(131), SITE(22464)), Value(850.0), Value(n3_19767)}; call(G.hash_228, undefined, t34577, uint32_t(3)); })); Value jet_19770 = (equal(({ Value t34580; t34580 = ({ const Value t34581 = get(world_19414, NM(1432), SITE(22469)); if (t34581.none()) goto L34579; get(t34581, NM(140), SITE(22470)); }); L34579: t34580; }), Value(n3_19767)) ? get(world_19414, NM(1432), SITE(22467)) : ({ const Value t34578 = made(SHAPE(406), {Value(n3_19767), view10_19450->v}); set(world_19414, NM(1432), t34578, SITE(22468)); t34578; }));
if (((((u_19768 > 0.0) && (u_19768 < 1.0)) && less(r_19769, Value(0.75), 0)) && less(get(here3_19440->v, NM(201), SITE(22471)), Value(0.7), 0))) {
{
double dir_19773 = (less(r_19769, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_19774 = add(({ const Value t34582 = Value(function(w2046, "", 1, {}, 2)); ({ const Value t34583[] = {Value((num(get(jet_19770, NM(337), SITE(22472))) - num(view10_19450->v)))}; call(t34582, undefined, t34583, uint32_t(1)); }); }), Value(((dir_19773 * (u_19768 - 0.5)) * 1.7))); Value X_19775 = ({ Value t34586 = ({ Value t34584 = get(box10_19413, NM(7), SITE(22473)); add(t34584, Value((num(w_19417->v) / 2.0))); }); add(t34586, Value((num(f3_19433->v) * num((truthy(get(st4_19415, NM(15), SITE(22474))) ? way3_19774 : Value(std::tan(num(({ const Value t34585[] = {way3_19774, Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t34585, uint32_t(3)); }))))))))); }); double Y2_19776 = (num(yh_19445->v) - ({ double t34589 = (num(f3_19433->v) * std::tan((0.19 + (0.15 * num(({ const Value t34587[] = {get(world_19414, NM(131), SITE(22475)), Value(851.0), Value(n3_19767)}; call(G.hash_228, undefined, t34587, uint32_t(3)); })))))); (t34589 / (truthy(get(st4_19415, NM(15), SITE(22476))) ? 1.0 : std::cos(num(({ const Value t34588[] = {way3_19774, Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t34588, uint32_t(3)); }))))); }));
if (less(get(L3_19469->v, NM(218), SITE(22477)), Value(0.98), 0)) {
{
double len3_19778 = ({ double t34591 = (num(f3_19433->v) * 0.135); (t34591 * num(add(Value(0.4), ({ const Value t34590[] = {get(world_19414, NM(131), SITE(22478)), Value(852.0), Value(n3_19767)}; call(G.hash_228, undefined, t34590, uint32_t(3)); })))); }); Value g_19779 = ({ const Value t34592 = c2_19412->v; ({ const Value t34593[] = {X_19775, Value(0.0), Value((num(X_19775) - (dir_19773 * len3_19778))), Value(0.0)}; invoke(t34592, NM(280), SITE(22479), t34593, uint32_t(4)); }); });
Value tint4_19780 = element(({ const Value t34594 = L3_19469->v; ({ const Value t34595[] = {Value((({ double t34596 = (num(X_19775) - num(get(box10_19413, NM(7), SITE(22480)))); (t34596 - (num(w_19417->v) / 2.0)); }) / num(f3_19433->v))), Value(({ double t34597 = std::atan(((num(yh_19445->v) - Y2_19776) / num(f3_19433->v))); (t34597 / G.RAD7_1879); })), Value(1.0)}; invoke(t34594, NM(201), SITE(22481), t34595, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34598 = g_19779; ({ const Value t34599[] = {Value(0.0), ({ const Value t34600[] = {tint4_19780, Value((0.8 * (1.0 - num(get(L3_19469->v, NM(218), SITE(22482))))))}; call(G.css2_1815, undefined, t34600, uint32_t(2)); })}; invoke(t34598, NM(43), SITE(22483), t34599, uint32_t(2)); }); });
(void)({ const Value t34601 = g_19779; ({ const Value t34602[] = {Value(1.0), ({ const Value t34603[] = {tint4_19780, Value(0.0)}; call(G.css2_1815, undefined, t34603, uint32_t(2)); })}; invoke(t34601, NM(43), SITE(22484), t34602, uint32_t(2)); }); });
(void)({ const Value t34604 = g_19779; set(c2_19412->v, NM(173), t34604, SITE(22485)); t34604; });
(void)({ const double t34605 = 1.0; set(c2_19412->v, NM(177), Value(t34605), SITE(22486)); t34605; });
(void)({ const Value t34606 = c2_19412->v; invoke(t34606, NM(174), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t34607 = c2_19412->v; ({ const Value t34608[] = {Value((num(X_19775) - (dir_19773 * 3.0))), Value(Y2_19776)}; invoke(t34607, NM(181), SITE(22488), t34608, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_19412->v; ({ const Value t34610[] = {Value((num(X_19775) - (dir_19773 * len3_19778))), Value((Y2_19776 + (len3_19778 * 0.03)))}; invoke(t34609, NM(180), SITE(22489), t34610, uint32_t(2)); }); });
(void)({ const Value t34611 = c2_19412->v; invoke(t34611, NM(178), SITE(22490), nullptr, uint32_t(0)); });
(void)({ Value t34614 = c2_19412->v; ({ const Value t34613 = ({ const Value t34612[] = {G.WHITE9_1891, Value((0.6 * (1.0 - num(get(L3_19469->v, NM(218), SITE(22491))))))}; call(G.css2_1815, undefined, t34612, uint32_t(2)); }); set(t34614, NM(25), t34613, SITE(22492)); t34613; }); });
(void)({ const Value t34615 = c2_19412->v; ({ const Value t34616[] = {Value((num(X_19775) - 1.0)), Value((Y2_19776 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34615, NM(44), SITE(22493), t34616, uint32_t(4)); }); });
}
}
if (less(get(L3_19469->v, NM(218), SITE(22494)), Value(0.05), 1)) {
{
double b_19781 = Jmod(num(time_19427->v), 1.2);
(void)({ Value t34620 = c2_19412->v; ({ const Value t34619 = ({ const Value t34617[] = {((b_19781 < 0.09) ? G.WHITE9_1891 : G.RED8_1892), Value((num(({ const Value t34618[] = {get(L3_19469->v, NM(218), SITE(22495)), Value(0.05), Value(0.9)}; call(G.ease_227, undefined, t34618, uint32_t(3)); })) * ((b_19781 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1815, undefined, t34617, uint32_t(2)); }); set(t34620, NM(25), t34619, SITE(22496)); t34619; }); });
(void)({ const Value t34621 = c2_19412->v; ({ const Value t34622[] = {Value((num(X_19775) - 0.8)), Value((Y2_19776 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34621, NM(44), SITE(22497), t34622, uint32_t(4)); }); });
}
}
}
}
double m3_19771 = std::floor((num(time_19427->v) / 700.0)); double q2_19772 = (({ double t34624 = ((num(time_19427->v) - (m3_19771 * 700.0)) - 80.0); (t34624 - (500.0 * num(({ const Value t34623[] = {get(world_19414, NM(131), SITE(22498)), Value(853.0), Value(m3_19771)}; call(G.hash_228, undefined, t34623, uint32_t(3)); })))); }) / 0.7);
if (((((q2_19772 > 0.0) && (q2_19772 < 1.0)) && (clear2_19765 > 0.05)) && !truthy(get(get(world_19414, NM(78), SITE(22499)), NM(874), SITE(22500))))) {
{
Value X_19782 = add(({ Value t34626 = get(box10_19413, NM(7), SITE(22501)); add(t34626, Value((num(w_19417->v) * (0.2 + (0.6 * num(({ const Value t34625[] = {get(world_19414, NM(131), SITE(22502)), Value(854.0), Value(m3_19771)}; call(G.hash_228, undefined, t34625, uint32_t(3)); }))))))); }), Value((q2_19772 * 70.0))); Value Y2_19783 = add(({ Value t34627 = get(box10_19413, NM(8), SITE(22503)); add(t34627, Value((num(h4_19418) * 0.12))); }), Value((q2_19772 * 26.0)));
(void)({ Value t34631 = c2_19412->v; ({ const Value t34630 = ({ const Value t34628[] = {G.WHITE9_1891, Value(((0.7 * std::sin((q2_19772 * M_PI))) * num(({ const Value t34629[] = {Value((clear2_19765 * 1.4))}; call(G.clamp4_224, undefined, t34629, uint32_t(1)); }))))}; call(G.css2_1815, undefined, t34628, uint32_t(2)); }); set(t34631, NM(173), t34630, SITE(22504)); t34630; }); });
(void)({ const double t34632 = 1.0; set(c2_19412->v, NM(177), Value(t34632), SITE(22505)); t34632; });
(void)({ const Value t34633 = c2_19412->v; invoke(t34633, NM(174), SITE(22506), nullptr, uint32_t(0)); });
(void)({ const Value t34634 = c2_19412->v; ({ const Value t34635[] = {X_19782, Y2_19783}; invoke(t34634, NM(181), SITE(22507), t34635, uint32_t(2)); }); });
(void)({ const Value t34636 = c2_19412->v; ({ const Value t34637[] = {Value((num(X_19782) - 26.0)), Value((num(Y2_19783) - 9.6))}; invoke(t34636, NM(180), SITE(22508), t34637, uint32_t(2)); }); });
(void)({ const Value t34638 = c2_19412->v; invoke(t34638, NM(178), SITE(22509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grow3 58901
Value f2137(Value i_20480, Value world_19414, Value n3_20463, Value slot_20465, Box* RG_19426, bool close3_20470, Value z_20464, Box* land2_19430, Box* blocked_19562, Box* tunnels_19558, Box* stations_19559) { Globals& G = *now_; 
Value r_20481 = ({ const Value t36314[] = {get(world_19414, NM(131), SITE(23377)), add(Value(500.0), n3_20463), i_20480}; call(G.hash_228, undefined, t36314, uint32_t(3)); }); double X_20482 = (num(add(i_20480, Value((0.8 * num(({ const Value t36315[] = {get(world_19414, NM(131), SITE(23378)), add(Value(520.0), n3_20463), i_20480}; call(G.hash_228, undefined, t36315, uint32_t(3)); })))))) * num(slot_20465)); double grove_20483 = ({ double t36318 = (num(({ const Value t36316[] = {get(world_19414, NM(131), SITE(23379)), Value(540.0), Value(((X_20482 / 420.0) + (num(n3_20463) * 7.3)))}; call(G.noise_229, undefined, t36316, uint32_t(3)); })) * 0.5); (t36318 + (num(({ const Value t36317[] = {get(world_19414, NM(131), SITE(23380)), Value(541.0), Value(((X_20482 / 90.0) + (num(n3_20463) * 3.1)))}; call(G.noise_229, undefined, t36317, uint32_t(3)); })) * 0.3)); });
if (less(r_20481, Value(0.99), 1)) {
return null;
}
const Value t36321 = listOf(({ const Value t36319 = world_19414; ({ const Value t36320[] = {Value(X_20482)}; invoke(t36319, NM(416), SITE(23381), t36320, uint32_t(1)); }); })); Value ka_20484 = element(t36321, 0.0); Value kb_20485 = element(t36321, 1.0); Value t_20486 = element(t36321, 2.0); Value mixd_20487 = (truthy(({ const Value t36323 = get(element(RG_19426->v, ka_20484), NM(497), SITE(23382)); truthy(t36323) ? t36323 : get(element(RG_19426->v, kb_20485), NM(497), SITE(23383)); })) ? Value((num(({ const Value t36322[] = {t_20486, Value(0.35), Value(0.5)}; call(G.ease_227, undefined, t36322, uint32_t(3)); })) * 0.5)) : t_20486); Value kind3_20488 = (less(({ const Value t36324[] = {get(world_19414, NM(131), SITE(23384)), add(Value(560.0), n3_20463), i_20480}; call(G.hash_228, undefined, t36324, uint32_t(3)); }), mixd_20487, 0) ? kb_20485 : ka_20484);
Value p_20489 = ({ const Value t36325[] = {get(element(RG_19426->v, ka_20484), NM(234), SITE(23385)), get(element(RG_19426->v, kb_20485), NM(234), SITE(23386)), t_20486}; call(G.mix3_225, undefined, t36325, uint32_t(3)); });
(void)(p_20489 = Value(({ Value t36330 = ({ const Value t36326[] = {({ Value t36327 = p_20489; add(t36327, Value((grove_20483 * (truthy(get(element(RG_19426->v, kind3_20488), NM(497), SITE(23387))) ? 0.25 : (less(p_20489, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_224, undefined, t36326, uint32_t(1)); }); (num(t36330) * (close3_20470 ? (less(z_20464, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36328 = get(element(RG_19426->v, kind3_20488), NM(922), SITE(23388)); truthy(t36328) ? t36328 : Value(0.0); }))))) : (truthy(({ const bool t36329 = less(z_20464, Value(200.0), 1); !t36329 ? Value(t36329) : get(element(RG_19426->v, kind3_20488), NM(1447), SITE(23389)); })) ? 0.55 : 1.0))); })));
if ((less(r_20481, p_20489, 1) || less(r_20481, Value(({ Value t36333 = p_20489; (num(t36333) * num(({ const Value t36331 = land2_19430->v; ({ const Value t36332[] = {Value(X_20482), z_20464}; invoke(t36331, NM(388), SITE(23390), t36332, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36336 = less(z_20464, add(f2362(Value(X_20482), world_19414), Value(3.0)), 0); t36336 ? Value(t36336) : ({ const Value t36334 = get(land2_19430->v, NM(349), SITE(23391)); ({ const Value t36335[] = {Value(X_20482), z_20464}; invoke(t36334, NM(508), SITE(23392), t36335, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_20490 = Value(false);
Value H6_20491 = element(({ const Value t36337 = land2_19430->v; ({ const Value t36338[] = {Value(X_20482), z_20464, add(Value(700.0), n3_20463)}; invoke(t36337, NM(40), SITE(23393), t36338, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36357 = ({ const Value t36351 = ({ const Value t36348 = ({ const Value t36340 = ({ const Value t36339 = get(element(RG_19426->v, ka_20484), NM(477), SITE(23394)); truthy(t36339) ? t36339 : get(element(RG_19426->v, kb_20485), NM(477), SITE(23395)); }); !truthy(t36340) ? t36340 : Value(less(H6_20491, Value((truthy(get(element(RG_19426->v, kind3_20488), NM(1316), SITE(23396))) ? 0.8 : 4.0)), 0)); }); truthy(t36348) ? t36348 : ({ const Value t36347 = ({ Value t36342; t36342 = ({ const Value t36344 = ({ const Value t36343 = get(element(RG_19426->v, ka_20484), NM(437), SITE(23397)); truthy(t36343) ? t36343 : get(element(RG_19426->v, kb_20485), NM(437), SITE(23398)); }); if (t36344.none()) goto L36341; get(t36344, NM(438), SITE(23399)); }); L36341: t36342; }); !truthy(t36347) ? t36347 : Value(less(H6_20491, ({ Value t36346 = get(({ const Value t36345 = get(element(RG_19426->v, ka_20484), NM(437), SITE(23400)); truthy(t36345) ? t36345 : get(element(RG_19426->v, kb_20485), NM(437), SITE(23401)); }), NM(438), SITE(23402)); add(t36346, Value((truthy(get(element(RG_19426->v, kind3_20488), NM(1316), SITE(23403))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36351) ? t36351 : ({ const Value t36350 = ({ const Value t36349 = get(element(RG_19426->v, kind3_20488), NM(193), SITE(23404)); !truthy(t36349) ? t36349 : Value(less(z_20464, element(get(element(RG_19426->v, kind3_20488), NM(193), SITE(23405)), 0.0), 3)); }); !truthy(t36350) ? t36350 : Value(less(z_20464, element(get(element(RG_19426->v, kind3_20488), NM(193), SITE(23406)), 1.0), 2)); }); }); truthy(t36357) ? t36357 : ({ const Value t36356 = ({ const Value t36354 = get(element(RG_19426->v, kind3_20488), NM(1448), SITE(23407)); !truthy(t36354) ? t36354 : Value(less(H6_20491, ({ Value t36353 = get(element(RG_19426->v, kind3_20488), NM(1448), SITE(23408)); add(t36353, Value((90.0 * num(({ const Value t36352[] = {get(world_19414, NM(131), SITE(23409)), Value(546.0), Value((X_20482 / 260.0))}; call(G.noise_229, undefined, t36352, uint32_t(3)); }))))); }), 1)); }); !truthy(t36356) ? t36356 : Value(!truthy((high4_20490 = ({ const Value t36355 = get(element(RG_19426->v, kind3_20488), NM(1449), SITE(23410)); !truthy(t36355) ? t36355 : Value(less(r_20481, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_20490) && !truthy(get(element(RG_19426->v, kind3_20488), NM(1448), SITE(23411)))) && less(H6_20491, Value(1850.0), 1)) && ({ Value t36360 = ({ const Value t36358[] = {get(world_19414, NM(131), SITE(23412)), Value(581.0), i_20480}; call(G.hash_228, undefined, t36358, uint32_t(3)); }); less(t36360, ({ const Value t36359[] = {H6_20491, Value(1800.0), Value(2150.0)}; call(G.ease_227, undefined, t36359, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36361 = land2_19430->v; ({ const Value t36362[] = {Value(X_20482), z_20464}; invoke(t36361, NM(321), SITE(23413), t36362, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20464, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36364 = less(z_20464, Value(62.0), 0); !t36364 ? Value(t36364) : ({ const Value t36363 = get(element(RG_19426->v, ka_20484), NM(124), SITE(23414)); truthy(t36363) ? t36363 : get(element(RG_19426->v, kb_20485), NM(124), SITE(23415)); }); }))) {
return null;
}
if (truthy(({ const bool t36368 = less(z_20464, Value(130.0), 0); !t36368 ? Value(t36368) : ({ const bool t36367 = f2370(Value(X_20482), tunnels_19558, stations_19559); t36367 ? Value(t36367) : lengthOf(({ const Value t36365 = world_19414; ({ const Value t36366[] = {Value((X_20482 - 6.0)), Value((X_20482 + 6.0)), TX(219)}; invoke(t36365, NM(74), SITE(23416), t36366, uint32_t(3)); }); }), SITE(23417)); }); }))) {
return null;
}
Value name3_20492 = (truthy(high4_20490) ? listed({TX(114), Value(0.6), Value(2.4)}) : ({ const Value t36369 = element(RG_19426->v, kind3_20488); ({ const Value t36370[] = {({ const Value t36371[] = {get(world_19414, NM(131), SITE(23418)), add(Value(585.0), n3_20463), i_20480}; call(G.hash_228, undefined, t36371, uint32_t(3)); }), (truthy(get(element(RG_19426->v, kind3_20488), NM(497), SITE(23420))) ? ({ const Value t36372[] = {get(world_19414, NM(131), SITE(23419)), Value(545.0), Value((X_20482 / 70000.0))}; call(G.noise_229, undefined, t36372, uint32_t(3)); }) : Value(0.0)), H6_20491}; invoke(t36369, NM(921), SITE(23421), t36370, uint32_t(3)); }); })); const Value t36373 = listOf(name3_20492); Value name_20493 = element(t36373, 0.0); Value lo_20494 = element(t36373, 1.0); Value hi__20495 = element(t36373, 2.0);
return made(SHAPE(414), {Value(X_20482), H6_20491, name_20493, Value(({ double t36376 = (num(({ const Value t36374[] = {lo_20494, hi__20495, ({ const Value t36375[] = {get(world_19414, NM(131), SITE(23422)), Value(595.0), i_20480}; call(G.hash_228, undefined, t36375, uint32_t(3)); })}; call(G.mix3_225, undefined, t36374, uint32_t(3)); })) * (close3_20470 ? 0.72 : 1.0)); (t36376 * ((less(H6_20491, Value(1500.0), 1) && !equal(name_20493, TX(114))) ? 0.7 : 1.0)); })), ({ const Value t36377[] = {get(world_19414, NM(131), SITE(23423)), Value(590.0), i_20480}; call(G.hash_228, undefined, t36377, uint32_t(3)); }), Value(double(i32((num(({ const Value t36378[] = {get(world_19414, NM(131), SITE(23424)), Value(596.0), i_20480}; call(G.hash_228, undefined, t36378, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_20491});
}
Value w2137(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; const Value n3_20463 = c.fn->held_()[1]; const Value slot_20465 = c.fn->held_()[2]; Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20470 = truthy(c.fn->held_()[4]); const Value z_20464 = c.fn->held_()[5]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_19562 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_19558 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_19559 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2137(c[0], world_19414, n3_20463, slot_20465, RG_19426, close3_20470, z_20464, land2_19430, blocked_19562, tunnels_19558, stations_19559)); }
// folk3 59926
Value f2199(Value X_20991, Value z_20992, Value o_20993, Box* note2_19517, Box* c2_19412, Box* PX_19448, Value box10_19413, Box* right_19447, Box* WX_19470, Box* f3_19433, Box* dz_19425, Box* PY_19449, Value world_19414, Box* land2_19430, Box* tone3_19512, Box* L3_19469, Box* line8_19508, Box* airy2_19510, Box* time_19427, Box* carX_19443, Box* s2_19435, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* k_19432, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
if (truthy(note2_19517->v)) {
return ({ ({ const Value t37709 = note2_19517->v; ({ const Value t37710[] = {listed({TX(1866), X_20991, z_20992, o_20993, get(c2_19412->v, NM(45), SITE(24184))})}; invoke(t37709, NM(2), SITE(24185), t37710, uint32_t(1)); }); }); undefined; });
}
Value x_20994 = f2318(X_20991, z_20992, carX_19443, s2_19435, f3_19433, dz_19425);
if ((less(x_20994, Value((num(get(box10_19413, NM(7), SITE(24186))) - 25.0)), 0) || less(x_20994, add(right_19447->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t37713 = WX_19470->v; !truthy(t37713) ? t37713 : Value(!truthy((o_20993 = ({ const Value t37711 = WX_19470->v; ({ const Value t37712[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), X_20991, o_20993}; invoke(t37711, NM(1469), SITE(24187), t37712, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_20995 = ({ double t37714 = (num(f3_19433->v) / num(add(z_20992, dz_19425->v))); (t37714 * num(get(G.FINE_1023, NM(250), SITE(24188)))); }); double y_20996 = ({ double t37719 = f2319((less(z_20992, Value(52.0), 0) ? ({ const Value t37715 = world_19414; ({ const Value t37716[] = {X_20991}; invoke(t37715, NM(40), SITE(24189), t37716, uint32_t(1)); }); }) : ({ const Value t37717 = land2_19430->v; ({ const Value t37718[] = {X_20991, z_20992}; invoke(t37717, NM(53), SITE(24190), t37718, uint32_t(2)); }); })), z_20992, yh_19445, H0_19442, f3_19433, dz_19425); (t37719 + (less(z_20992, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_19469->v, NM(277), SITE(24191)), Value(0.05), 1)) {
{
(void)({ Value t37722 = c2_19412->v; ({ const Value t37721 = ({ const Value t37720[] = {G.BLACK7_1894, Value((0.28 * num(get(L3_19469->v, NM(277), SITE(24192)))))}; call(G.css2_1815, undefined, t37720, uint32_t(2)); }); set(t37722, NM(25), t37721, SITE(24193)); t37721; }); });
(void)({ const Value t37723 = c2_19412->v; invoke(t37723, NM(174), SITE(24194), nullptr, uint32_t(0)); });
(void)({ const Value t37724 = c2_19412->v; ({ const Value t37725[] = {x_20994, Value(y_20996), Value((0.35 * m3_20995)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU34_1878)}; invoke(t37724, NM(175), SITE(24195), t37725, uint32_t(7)); }); });
(void)({ const Value t37726 = c2_19412->v; invoke(t37726, NM(176), SITE(24196), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t37727 = get(o_20993, NM(567), SITE(24197)); !truthy(t37727) ? t37727 : Value((m3_20995 > 3.0)); }))) {
{
Value T6_20999 = ({ const Value t37729 = ({ Value t37728 = G.SEAT3_1923; element(t37728, get(o_20993, NM(567), SITE(24198))); }); truthy(t37729) ? t37729 : get(G.SEAT3_1923, NM(774), SITE(24199)); }); Value k2_21000 = ({ const Value t37730 = get(o_20993, NM(158), SITE(24200)); truthy(t37730) ? t37730 : Value(1.0); });
(void)({ Value t37736 = c2_19412->v; ({ const Value t37735 = ({ const Value t37731[] = {({ const Value t37732[] = {f2339(z_20992, ({ const Value t37733 = L3_19469->v; ({ const Value t37734[] = {element(T6_20999, 0.0)}; invoke(t37733, NM(282), SITE(24201), t37734, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(24202)), Value((0.3 * num(get(L3_19469->v, NM(218), SITE(24203)))))}; call(G.mixc2_1816, undefined, t37732, uint32_t(3)); })}; call(G.css2_1815, undefined, t37731, uint32_t(1)); }); set(t37736, NM(25), t37735, SITE(24204)); t37735; }); });
(void)({ Value t37739 = c2_19412->v; ({ const Value t37738 = ({ const Value t37737[] = {line8_19508->v, Value((0.6 * (1.0 - f2337(z_20992, st4_19415, here3_19440))))}; call(G.css2_1815, undefined, t37737, uint32_t(2)); }); set(t37739, NM(173), t37738, SITE(24205)); t37738; }); });
(void)({ const double t37740 = 0.8; set(c2_19412->v, NM(177), Value(t37740), SITE(24206)); t37740; });
(void)({ const Value t37741 = c2_19412->v; invoke(t37741, NM(174), SITE(24207), nullptr, uint32_t(0)); });
(void)({ const Value t37742 = c2_19412->v; ({ const Value t37743[] = {Value((num(x_20994) - ((num(element(T6_20999, 1.0)) * num(k2_21000)) * m3_20995))), Value((y_20996 - ((0.41 * num(k2_21000)) * m3_20995))), Value((((num(element(T6_20999, 1.0)) * 2.0) * num(k2_21000)) * m3_20995)), Value(((0.41 * num(k2_21000)) * m3_20995))}; invoke(t37742, NM(229), SITE(24208), t37743, uint32_t(4)); }); });
(void)({ const Value t37744 = c2_19412->v; invoke(t37744, NM(176), SITE(24209), nullptr, uint32_t(0)); });
(void)({ const Value t37745 = c2_19412->v; invoke(t37745, NM(178), SITE(24210), nullptr, uint32_t(0)); });
if (truthy(element(T6_20999, 2.0))) {
{
(void)({ const Value t37746 = c2_19412->v; invoke(t37746, NM(174), SITE(24211), nullptr, uint32_t(0)); });
(void)({ const Value t37747 = c2_19412->v; ({ const Value t37748[] = {Value((num(x_20994) - ((num(element(T6_20999, 1.0)) * num(k2_21000)) * m3_20995))), Value((y_20996 - ((0.2 * num(k2_21000)) * m3_20995)))}; invoke(t37747, NM(181), SITE(24212), t37748, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_19412->v; ({ const Value t37750[] = {add(x_20994, Value(((num(element(T6_20999, 1.0)) * num(k2_21000)) * m3_20995))), Value((y_20996 - ((0.2 * num(k2_21000)) * m3_20995)))}; invoke(t37749, NM(180), SITE(24213), t37750, uint32_t(2)); }); });
(void)({ const Value t37751 = c2_19412->v; invoke(t37751, NM(178), SITE(24214), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37759 = c2_19412->v; f764(t37759, x_20994, Value(y_20996), Value(m3_20995), ({ Obj* t37752 = object(10); copyInto(t37752, o_20993); t37752->put(NM(872), ({ const Value t37753[] = {o_20993}; call(G.own3_1125, undefined, t37753, uint32_t(1)); })); t37752->put(NM(148), time_19427->v); t37752->put(NM(86), f2200(({ const Value t37754 = get(o_20993, NM(86), SITE(24215)); truthy(t37754) ? t37754 : element(G.SHIRTS_1939, 0.0); }), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(92), f2200(({ const Value t37755 = get(o_20993, NM(92), SITE(24216)); truthy(t37755) ? t37755 : element(G.TROUSERS_1940, 0.0); }), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(156), f2200(get(o_20993, NM(156), SITE(24217)), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(99), f2200(get(o_20993, NM(99), SITE(24218)), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(84), f2200(({ const Value t37756 = get(o_20993, NM(84), SITE(24219)); truthy(t37756) ? t37756 : TX(339); }), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(163), f2200(({ const Value t37757 = get(o_20993, NM(163), SITE(24220)); truthy(t37757) ? t37757 : TX(1020); }), tone3_19512, z_20992, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37752->put(NM(48), ({ const Value t37758[] = {line8_19508->v, Value((0.7 * (1.0 - f2337(z_20992, st4_19415, here3_19440))))}; call(G.css2_1815, undefined, t37758, uint32_t(2)); })); Value{t37752}; })); });
(void)({ Value t37761; t37761 = ({ const Value t37762 = WX_19470->v; if (t37762.none()) goto L37760; ({ const Value t37763[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), x_20994, Value(y_20996), Value(m3_20995), o_20993}; invoke(t37762, NM(1470), SITE(24221), t37763, uint32_t(5)); }); }); L37760: t37761; });
return undefined;
}
Value w2199(const Call& c) { (void)c; Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19413 = c.fn->held_()[3]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19414 = c.fn->held_()[9]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_19415 = c.fn->held_()[18]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2199(c[0], c[1], c[2], note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// function 60331
Value w2223(const Call& c) { (void)c;   const double X_21150 = num(c.fn->held_()[0]);  Value g_21153 = c[0]; 
return Value(((equal(get(g_21153, NM(56), SITE(24444)), TX(48)) && (X_21150 > (num(get(g_21153, NM(77), SITE(24445))) - 3.0))) && less(Value(X_21150), add(get(g_21153, NM(75), SITE(24446)), Value(3.0)), 0)));
}
// z 60440
double f2237(Value X_21222, Value world_19414) { 
return (num(f2362(X_21222, world_19414)) - 0.02);
}
// function 57772
Value w2379(const Call& c) { (void)c;   const Value st4_19415 = c.fn->held_()[0]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19413 = c.fn->held_()[9]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19414 = c.fn->held_()[11]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22032 = c[0]; 
return made(SHAPE(386), {Value((num(get(b_22032, NM(212), SITE(25703))) * 0.985)), Value(function(w2380, "draw", 0, {b_22032, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))});
}
// asphaltOf 57817
Value w2388(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40273[] = {f2335(({ const Value t40274 = L3_19469->v; ({ const Value t40275[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40274, NM(282), SITE(25711), t40275, uint32_t(1)); }); }), Value(0.3), snowy7_19501, white2_19463), get(L3_19469->v, NM(48), SITE(25712)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19469->v, NM(341), SITE(25713)))))))}; call(G.mixc2_1816, undefined, t40273, uint32_t(3)); });
}
// function 61751
Value w2460(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22474 = c.fn->held_()[0]; const double half5_22477 = num(c.fn->held_()[1]);  Value m3_22478 = c[0]; Value o_22479 = c[1]; 
return Value(Jmin(num(m3_22478), num(({ const Value t40791[] = {Value((((({ double t40792 = std::fabs((num(element(o_22479, 0.0)) - num(p_22474))); (t40792 - num(element(o_22479, 1.0))); }) - half5_22477) - 5.0) / 8.0))}; call(G.clamp4_224, undefined, t40791, uint32_t(1)); }))));
}
// G17 61758
double f2461(double i_22480, double D10_22370, Value H6_22375, double i0_22372, double R4_22371) { 
return (({ Value t40793 = f2439((i_22480 + 1.0), H6_22375, i0_22372, R4_22371); (num(t40793) - num(f2439((i_22480 - 1.0), H6_22375, i0_22372, R4_22371))); }) / (2.0 * D10_22370));
}
// h4 62827
Value f2472(double n3_22543, Value i_22494, Box* j_22531) { Globals& G = *now_; 
return ({ const Value t41013[] = {get(i_22494, NM(131), SITE(26277)), j_22531->v, Value(n3_22543)}; call(G.hash_228, undefined, t41013, uint32_t(3)); });
}
// area5 63203
Value f2479(Value l_22584, Value q2_22585, Value c2_22561, Value X_22570, Value Yb_22571, Value x_22557, Value m3_22559, Value y_22558) { 
(void)({ const Value t41072 = c2_22561; invoke(t41072, NM(174), SITE(26319), nullptr, uint32_t(0)); });
{ double i_22586 = 0.0;
for (; ({ double t41074 = i_22586; less(Value(t41074), lengthOf(l_22584, SITE(26320)), 0); }); (i_22586 = (i_22586 + 1.0))) {
(void)({ const Value t41075 = c2_22561; const Value t41076 = element(t41075, (truthy(i_22586) ? TX(106) : TX(107))); ({ const Value t41077[] = {f2477(element(element(l_22584, i_22586), 0.0), x_22557, m3_22559), Value(f2478(element(element(l_22584, i_22586), 1.0), y_22558, m3_22559))}; call(t41076, t41075, t41077, uint32_t(2)); }); });
} }
(void)({ const Value t41078 = c2_22561; invoke(t41078, NM(179), SITE(26321), nullptr, uint32_t(0)); });
(void)({ const Value t41079 = q2_22585; set(c2_22561, NM(25), t41079, SITE(26322)); t41079; });
(void)({ const Value t41080 = c2_22561; invoke(t41080, NM(176), SITE(26323), nullptr, uint32_t(0)); });
(void)({ const Value t41081 = c2_22561; invoke(t41081, NM(178), SITE(26324), nullptr, uint32_t(0)); });
return undefined;
}
// function 67055
Value w2617(const Call& c) { (void)c;   const double a2_23527 = num(c.fn->held_()[0]); const double w_23528 = num(c.fn->held_()[1]);  Value K2_23547 = c[0]; Value P16_23548 = c[1]; 
(void)({ const Value t42966 = P16_23548; ({ const Value t42967[] = {Value(14.0), Value(function(w2618, "", 1, {Value(a2_23527), Value(w_23528), K2_23547}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t42966, NM(273), SITE(27500), t42967, uint32_t(4)); }); });
(void)({ const Value t42968 = P16_23548; ({ const Value t42969[] = {Value((a2_23527 + (w_23528 / 2.0))), Value(3.0), Value((w_23528 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t42968, NM(274), SITE(27501), t42969, uint32_t(5)); }); });
return undefined;
}
// parapet 67988
Value f2655(Value K_23782) { Globals& G = *now_; 
if (truthy(({ const bool t43533 = !(equal(get(({ Value t43531 = get(K_23782, NM(389), SITE(27807)); element(t43531, get(K_23782, NM(390), SITE(27808))); }), NM(1560), SITE(27809)), TX(1988)) || equal(get(({ Value t43532 = get(K_23782, NM(389), SITE(27810)); element(t43532, get(K_23782, NM(392), SITE(27811))); }), NM(1560), SITE(27812)), TX(1988))); t43533 ? Value(t43533) : get(K_23782, NM(149), SITE(27813)); }))) {
return undefined;
}
const Value t43534 = K_23782; needObject(t43534); Value c2_23783 = get(t43534, NM(154), SITE(27814)); Value css12_23784 = get(t43534, NM(248), SITE(27815)); Value mixc17_23785 = get(t43534, NM(249), SITE(27816)); Value L3_23786 = get(t43534, NM(186), SITE(27817)); Value world_23787 = get(t43534, NM(144), SITE(27818)); Value sd_23788 = get(world_23787, NM(131), SITE(27819)); double z_23789 = 41.6; double m3_23790 = ({ Value t43535 = get(K_23782, NM(196), SITE(27820)); (num(t43535) / num(add(Value(z_23789), get(K_23782, NM(300), SITE(27821))))); }); Value xl_23791 = ({ const Value t43536 = K_23782; ({ const Value t43537[] = {get(K_23782, NM(77), SITE(27822)), Value(z_23789)}; invoke(t43536, NM(311), SITE(27823), t43537, uint32_t(2)); }); }); double a2_23792 = (std::floor((({ Value t43538 = get(K_23782, NM(77), SITE(27824)); (num(t43538) - ((num(xl_23791) - num(get(get(K_23782, NM(107), SITE(27825)), NM(7), SITE(27826)))) / m3_23790)); }) / 1.6)) - 1.0); double b_23793 = (std::ceil((num(({ Value t43539 = get(K_23782, NM(77), SITE(27827)); add(t43539, Value(((num(get(K_23782, NM(315), SITE(27828))) - num(xl_23791)) / m3_23790))); })) / 1.6)) + 1.0); Value on13_23794 = ({ const Value t43540[] = {K_23782, TX(1987)}; call(G.share3_2214, undefined, t43540, uint32_t(2)); }); Value col_23795 = ({ const Value t43541 = L3_23786; ({ const Value t43542[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t43541, NM(282), SITE(27829), t43542, uint32_t(1)); }); }); Value l_23796 = Value(array());

{ double j_23810 = a2_23792;
for (; (j_23810 <= b_23793); (j_23810 = (j_23810 + 1.0))) {
{
double X_23811 = (j_23810 * 1.6);
if ((((less(({ const Value t43544[] = {sd_23788, Value(X_23811)}; call(G.edge3_2211, undefined, t43544, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t43545[] = {Value(X_23811)}; call(on13_23794, undefined, t43545, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t43546 = K_23782; ({ const Value t43547[] = {Value(X_23811), Value(20.0)}; invoke(t43546, NM(320), SITE(27830), t43547, uint32_t(2)); }); }))) || less(({ const Value t43548[] = {sd_23788, Value(1760.0), Value(std::floor((X_23811 / 46.0)))}; call(G.hash_228, undefined, t43548, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2656(l_23796, c2_23783, css12_23784, mixc17_23785, col_23795, L3_23786, K_23782, m3_23790, sd_23788);
continue;
}
}
(void)({ const Value t43549 = l_23796; ({ const Value t43550[] = {listed({({ const Value t43551 = K_23782; ({ const Value t43552[] = {Value(X_23811), Value(z_23789)}; invoke(t43551, NM(311), SITE(27831), t43552, uint32_t(2)); }); }), ({ const Value t43553 = K_23782; ({ const Value t43554[] = {({ const Value t43555 = world_23787; ({ const Value t43556[] = {Value(X_23811)}; invoke(t43555, NM(40), SITE(27832), t43556, uint32_t(1)); }); }), Value(z_23789)}; invoke(t43553, NM(312), SITE(27833), t43554, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t43557[] = {sd_23788, Value(1761.0), Value(j_23810)}; call(G.hash_228, undefined, t43557, uint32_t(3)); })))) * m3_23790)), Value(j_23810)})}; invoke(t43549, NM(2), SITE(27834), t43550, uint32_t(1)); }); });
}
} }
(void)f2656(l_23796, c2_23783, css12_23784, mixc17_23785, col_23795, L3_23786, K_23782, m3_23790, sd_23788);
return undefined;
}
// function 75949
Value w2828(const Call& c) { (void)c;     Value q2_25033 = c[0]; 
return Value((truthy(get(q2_25033, NM(1579), SITE(29485))) ? 1.0 : (truthy(get(q2_25033, NM(1580), SITE(29484))) ? 0.0 : 1.0)));
}
// flush2 75972
Value f2831(Box* run9_25044, Value i0_25000, Value dx_25003, Value sd_25018, Box* j_25043, Value z_24999, Value d0_25019, bool tea2_25016, Value world_25010, Value G17_25020) { Globals& G = *now_; 
if (less(lengthOf(run9_25044->v, SITE(29490)), Value(2.0), 1)) {
{
{ double e_25052 = 1.0;
for (; ({ double t46218 = e_25052; (t46218 < (num(lengthOf(run9_25044->v, SITE(29491))) - 1.0)); }); (e_25052 = (e_25052 + 1.0))) {
(void)({ const Value t46219 = ({ Value t46223 = run9_25044->v; element(t46223, e_25052); }); const Value t46220 = Value(3.0); const Value t46221 = element(t46219, t46220); const double t46222 = (num(t46221) * ({ Value t46227 = element(({ Value t46224 = run9_25044->v; element(t46224, (e_25052 - 1.0)); }), 4.0); Value t46228 = element(({ Value t46225 = run9_25044->v; element(t46225, e_25052); }), 4.0); Jmin(Jmin(num(t46227), num(t46228)), num(element(({ Value t46226 = run9_25044->v; element(t46226, (e_25052 + 1.0)); }), 4.0))); })); put(t46219, t46220, Value(t46222)); t46222; });
} }
double X_25050 = (num(add(i0_25000, element(element(run9_25044->v, 0.0), 2.0))) * num(dx_25003)); Value k_25051 = (f2827(X_25050, tea2_25016, world_25010) ? (less(({ const Value t46229[] = {sd_25018, Value(1953.0), Value(double(i32(num(j_25043->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25050 / ((num(z_24999) * 0.8) + 90.0))))}; call(G.hash_228, undefined, t46229, uint32_t(4)); }), Value(0.3), 0) ? TX(1219) : TX(890)) : element(f2805(add(d0_25019, Value(((num(({ const Value t46230[] = {sd_25018, Value(1953.0), j_25043->v, Value(std::floor((X_25050 / ((num(z_24999) * 0.8) + 90.0))))}; call(G.hash_228, undefined, t46230, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2830(k_25051, run9_25044->v, G17_25020);
}
}
(void)(run9_25044->v = Value(array()));
return undefined;
}
// function 76095
Value w2840(const Call& c) { (void)c;   const Value z_25117 = c.fn->held_()[0];  Value q2_25144 = c[0]; 
return Value((((!equal(get(q2_25144, NM(56), SITE(29663)), TX(56)) && !equal(get(q2_25144, NM(56), SITE(29664)), TX(1282))) && !equal(get(q2_25144, NM(56), SITE(29665)), TX(195))) && !(equal(get(q2_25144, NM(56), SITE(29666)), TX(194)) && ({ Value t46519 = get(q2_25144, NM(133), SITE(29667)); less(t46519, add(z_25117, Value(20.0)), 1); }))));
}
// h4 78236
Value f2897(double X_25665, Value dx_25649, Value i0_25646, Value N8_25647, Value Y_25651) { Globals& G = *now_; 
Value u_25666 = ({ const Value t47683[] = {Value(((X_25665 / num(dx_25649)) - num(i0_25646))), Value(0.0), Value((num(N8_25647) - 1.001))}; call(G.clamp4_224, undefined, t47683, uint32_t(3)); }); double j_25667 = double(i32(num(u_25666)) | i32(0.0));
return ({ const Value t47684[] = {element(Y_25651, j_25667), element(Y_25651, (j_25667 + 1.0)), Value((num(u_25666) - j_25667))}; call(G.mix3_225, undefined, t47684, uint32_t(3)); });
}
// function 80150
Value w2962(const Call& c) { (void)c;   const Value r_26274 = c.fn->held_()[0]; Box* e_26277 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26268 = c.fn->held_()[2]; const Value n3_26269 = c.fn->held_()[3];  Value a2_26279 = c[0]; 
return f2961(add(a2_26279, Value((num(e_26277->v) * 9.0))), i_26268, n3_26269);
}
// r 84261
Value f2997(double e_26595, Value world_26574, Value n3_26559, Box* i_26586) { Globals& G = *now_; 
return ({ const Value t49619[] = {get(world_26574, NM(131), SITE(31345)), Value(((1660.0 + e_26595) + (num(n3_26559) * 9.0))), i_26586->v}; call(G.hash_228, undefined, t49619, uint32_t(3)); });
}
// put 91472
Value w3136(const Call& c) { (void)c;   const Value U2_27824 = c.fn->held_()[0]; const double X_27826 = num(c.fn->held_()[1]); const double z_27827 = num(c.fn->held_()[2]);  Value k_27850 = c[0]; Value x_27851 = c[1]; Value dz_27852 = c[2]; Value w_27853 = c[3]; Value h4_27854 = c[4]; Value t52410 = c[5]; if (t52410.undef()) t52410 = Value(0.0); Value sd_27855 = t52410; 
return ({ const Value t52411 = U2_27824; ({ const Value t52412[] = {add(TX(2151), k_27850), add(Value(X_27826), x_27851), add(Value(z_27827), dz_27852), w_27853, h4_27854, sd_27855, Value(function(w3137, "", 1, {k_27850, w_27853, h4_27854, sd_27855}, 2))}; invoke(t52411, NM(963), SITE(32992), t52412, uint32_t(7)); }); });
}
// look3 91853
Value f3170(Value id_28145) { Globals& G = *now_; 
bool she_28148 = less(f3171(1.0, id_28145), Value(0.5), 0); bool kid3_28149 = less(f3171(2.0, id_28145), Value(0.12), 0); Value o_28150 = made(SHAPE(496), {f3172(G.CLOTH4_2950, 3.0, id_28145), f3172(G.LEGS5_2951, 4.0, id_28145), f3172(G.HAIR3_2952, 5.0, id_28145), f3172(G.SKIN5_2953, 6.0, id_28145), (less(f3171(7.0, id_28145), Value(0.4), 0) ? TX(70) : TX(2158)), Value((kid3_28149 ? (0.58 + (0.2 * num(f3171(8.0, id_28145)))) : ((she_28148 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3171(8.0, id_28145)))))))});
if (she_28148) {
{
(void)({ const double t53060 = 1.0; put(o_28150, (less(f3171(9.0, id_28145), Value(0.4), 0) ? TX(71) : (less(f3171(9.0, id_28145), Value(0.7), 0) ? TX(182) : TX(73))), Value(t53060)); t53060; });
if (less(f3171(10.0, id_28145), Value(0.3), 0)) {
{
(void)({ const double t53061 = (0.6 + (0.4 * num(f3171(11.0, id_28145)))); set(o_28150, NM(89), Value(t53061), SITE(33429)); t53061; });
(void)({ const Value t53062 = f3172(G.CLOTH4_2950, 12.0, id_28145); set(o_28150, NM(92), t53062, SITE(33430)); t53062; });
}
}
}
} else {
if ((less(f3171(9.0, id_28145), Value(0.2), 0) && !kid3_28149)) {
(void)({ const double t53063 = 1.0; set(o_28150, NM(159), Value(t53063), SITE(33431)); t53063; });
}
}
if (less(f3171(13.0, id_28145), Value(0.16), 0)) {
{
(void)({ const double t53064 = (less(f3171(14.0, id_28145), Value(0.5), 0) ? 1.0 : 2.0); set(o_28150, NM(98), Value(t53064), SITE(33432)); t53064; });
(void)({ const Value t53065 = f3172(G.CLOTH4_2950, 15.0, id_28145); set(o_28150, NM(99), t53065, SITE(33433)); t53065; });
}
}
if (less(f3171(16.0, id_28145), Value(0.24), 0)) {
(void)({ const double t53066 = 1.0; set(o_28150, NM(161), Value(t53066), SITE(33434)); t53066; });
}
if (less(f3171(17.0, id_28145), Value(0.16), 0)) {
(void)({ const Value t53067 = f3172(G.CLOTH4_2950, 18.0, id_28145); set(o_28150, NM(163), t53067, SITE(33435)); t53067; });
}
return o_28150;
}
// farWall 92869
Value f3285(Value B13_28812, double T5_28813, Value kind3_28814, Value sd_28815) { Globals& G = *now_; 
Value q2_28817 = element(made(SHAPE(505), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_28814);
double n3_28818 = (equal(kind3_28814, TX(2149)) ? 3.0 : 9.0);
{ double j_28820 = 0.0;
for (; (j_28820 < n3_28818); (j_28820 = (j_28820 + 1.0))) {
{
double y_28821 = ({ double t54818 = (6.0 + (j_28820 * 13.0)); (t54818 + (5.0 * num(f3286(j_28820, sd_28815)))); }); double x_28822 = (((-T5_28813) / 2.0) + ((T5_28813 * 0.04) * num(f3286((j_28820 + 9.0), sd_28815)))); double W9_28823 = (T5_28813 * (0.5 + (0.5 * num(f3286((j_28820 + 20.0), sd_28815)))));
(void)({ const Value t54819 = B13_28812; ({ const Value t54820[] = {Value((x_28822 + ((T5_28813 - W9_28823) * num(f3286((j_28820 + 30.0), sd_28815))))), Value(y_28821), Value(W9_28823), Value(7.4), ({ const Value t54821 = q2_28817; ({ const Value t54822[] = {Value(function(w3287, "", 1, {}, 2))}; invoke(t54821, NM(16), SITE(34440), t54822, uint32_t(1)); }); }), Value(0.0)}; invoke(t54819, NM(107), SITE(34441), t54820, uint32_t(6)); }); });
(void)({ const Value t54823 = B13_28812; ({ const Value t54824[] = {Value(((x_28822 + ((T5_28813 - W9_28823) * num(f3286((j_28820 + 30.0), sd_28815)))) + 1.0)), Value((((x_28822 + ((T5_28813 - W9_28823) * num(f3286((j_28820 + 30.0), sd_28815)))) + W9_28823) - 1.0)), Value((y_28821 + 1.0)), Value((y_28821 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_28815, Value(j_28820)), Value((equal(kind3_28814, TX(2149)) ? 0.3 : 0.6)), ((Jmod(j_28820, 3.0) == 1.0) ? G.COOL2_2878 : G.WARM20_2877)}; invoke(t54823, NM(1630), SITE(34442), t54824, uint32_t(11)); }); });
if (!equal(kind3_28814, TX(1834))) {
(void)({ const Value t54825 = B13_28812; ({ const Value t54826[] = {Value((x_28822 + ((T5_28813 - W9_28823) * num(f3286((j_28820 + 30.0), sd_28815))))), Value((y_28821 - 0.6)), Value(W9_28823), Value(1.9), add(sd_28815, Value(j_28820)), Value(0.5)}; invoke(t54825, NM(71), SITE(34443), t54826, uint32_t(6)); }); });
}
}
} }
{ double i_28825 = 0.0;
for (; (i_28825 < 4.0); (i_28825 = (i_28825 + 1.0))) {
{
double x_28826 = (((-T5_28813) / 2.0) + (T5_28813 * num(f3286((50.0 + i_28825), sd_28815))));
(void)({ const Value t54828 = B13_28812; ({ const Value t54829[] = {listed({listed({Value(x_28826), Value(0.0)}), listed({Value(x_28826), Value(120.0)})}), ({ const Value t54830 = B13_28812; ({ const Value t54831[] = {(truthy(double(i32(i_28825) & i32(1.0))) ? G.COOL2_2878 : G.WARM20_2877), Value(0.8), Value(0.3)}; invoke(t54830, NM(126), SITE(34444), t54831, uint32_t(3)); }); }), Value(0.7)}; invoke(t54828, NM(48), SITE(34445), t54829, uint32_t(3)); }); });
}
} }
if (equal(kind3_28814, TX(1834))) {
{ double i_28827 = 0.0;
for (; (i_28827 < 4.0); (i_28827 = (i_28827 + 1.0))) {
(void)({ const Value t54833 = B13_28812; ({ const Value t54834[] = {listed({listed({Value(((-T5_28813) / 2.0)), Value((20.0 + (i_28827 * 26.0)))}), listed({Value((T5_28813 / 2.0)), Value((20.0 + (i_28827 * 26.0)))})}), ({ Value t54835 = G.METAL2_2885; element(t54835, Jmod(i_28827, 3.0)); }), Value(3.0)}; invoke(t54833, NM(48), SITE(34446), t54834, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 95383
Value w3427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29847 = c.fn->held_()[0];  Value v_29859 = c[0]; 
return ({ const Value t57085 = K_29847; ({ const Value t57086[] = {({ const Value t57087 = K_29847; ({ const Value t57088[] = {({ const Value t57089[] = {v_29859}; call(G.hx6_3101, undefined, t57089, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57087, NM(249), SITE(35858), t57088, uint32_t(3)); }); })}; invoke(t57085, NM(248), SITE(35859), t57086, uint32_t(1)); }); });
}
// function 96239
Value w3473(const Call& c) { (void)c;   const double i_30192 = num(c.fn->held_()[0]); const Value K_30188 = c.fn->held_()[1];  Value q2_30207 = c[0]; 
return Value((!equal(q2_30207, Value(f3471((i_30192 - 1.0), K_30188))) && !equal(q2_30207, Value(f3471((i_30192 + 1.0), K_30188)))));
}
// h4 97378
Value f3515(double e_30539, Value sd_30469, Value n3_30451, Box* i_30528, Box* q2_30526, Value H_3_30530) { Globals& G = *now_; 
return ({ const Value t58468 = H_3_30530; const Value t58469 = Value(((num(q2_30526->v) * 8.0) + e_30539)); Value t58467 = element(t58468, t58469); if (t58467.none()) { t58467 = ({ const Value t58470[] = {sd_30469, Value(((3590.0 + e_30539) + (num(n3_30451) * 7.0))), ({ double t58471 = (num(i_30528->v) * 5.0); add(Value(t58471), q2_30526->v); })}; call(G.hash_228, undefined, t58470, uint32_t(3)); }); put(t58468, t58469, t58467); } t58467; });
}
// skyline4 97674
Value f3533(Value K_30689, Value z_30690, Value i0_30691, Value N8_30692, Value x02_30693, Value dx_30694, Value SP_30695, Value Y_30696, Value key7_30697) { Globals& G = *now_; if (missing(key7_30697)) key7_30697 = TX(1833); 
const Value t58663 = K_30689; needObject(t58663); Value c2_30698 = get(t58663, NM(154), SITE(36870)); Value L3_30699 = get(t58663, NM(186), SITE(36871)); Value css12_30700 = get(t58663, NM(248), SITE(36872)); Value mixc17_30701 = get(t58663, NM(249), SITE(36873)); Value tone3_30702 = get(t58663, NM(299), SITE(36874)); Value world_30703 = get(t58663, NM(144), SITE(36875)); Value G17_30704 = element(G.GRID_3231, z_30690);
if (!truthy(G17_30704)) {
return undefined;
}
Value sd_30705 = get(world_30703, NM(131), SITE(36876)); double m3_30706 = ({ Value t58664 = get(K_30689, NM(196), SITE(36877)); (num(t58664) / num(add(z_30690, get(K_30689, NM(300), SITE(36878))))); }); Value air_30707 = ({ const Value t58665 = K_30689; ({ const Value t58666[] = {z_30690}; invoke(t58665, NM(307), SITE(36879), t58666, uint32_t(1)); }); }); double dim15_30708 = (0.06 + (0.5 * (1.0 - num(get(L3_30699, NM(278), SITE(36880)))))); double k_30709 = Jmax(0.35, (1.0 - num(air_30707))); double sun_30710 = std::sin(({ Value t58669 = get(get(get(K_30689, NM(336), SITE(36881)), NM(277), SITE(36882)), NM(342), SITE(36883)); (num(t58669) - (num(({ const Value t58667 = world_30703; ({ const Value t58668[] = {get(K_30689, NM(77), SITE(36884))}; invoke(t58667, NM(427), SITE(36885), t58668, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_30711 = ({ const Value t58670[] = {get(L3_30699, NM(277), SITE(36886)), Value(0.2), Value(0.4)}; call(G.ease_227, undefined, t58670, uint32_t(3)); });
double top3_30712 = (num(get(K_30689, NM(642), SITE(36887))) - 300.0); Value gl_30713 = ({ const Value t58671 = G.GLASS8_3230; ({ const Value t58672[] = {Value(function(w3534, "", 1, {c2_30698, Value(top3_30712), K_30689, mixc17_30701, tone3_30702, z_30690, L3_30699, Value(dim15_30708), css12_30700}, 2))}; invoke(t58671, NM(16), SITE(36888), t58672, uint32_t(1)); }); }); Value wall5_30714 = ({ const Value t58673 = G.BODY2_3229; ({ const Value t58674[] = {Value(function(w3535, "", 1, {css12_30700, mixc17_30701, tone3_30702, z_30690, L3_30699, Value(dim15_30708)}, 2))}; invoke(t58673, NM(16), SITE(36889), t58674, uint32_t(1)); }); }); Value side7_30715 = ({ const Value t58675 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58676[] = {Value(function(w3536, "", 1, {css12_30700, mixc17_30701, tone3_30702, z_30690, L3_30699, Value(dim15_30708), shone_30711, Value(sun_30710)}, 2))}; invoke(t58675, NM(16), SITE(36890), t58676, uint32_t(1)); }); }); Value dark5_30716 = ({ const Value t58677[] = {({ const Value t58678[] = {({ const Value t58679[] = {z_30690, ({ const Value t58680 = L3_30699; ({ const Value t58681[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58680, NM(282), SITE(36891), t58681, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58679, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36892)), Value((dim15_30708 + 0.1))}; call(mixc17_30701, undefined, t58678, uint32_t(3)); })}; call(css12_30700, undefined, t58677, uint32_t(1)); }); Value beacon3_30717 = Value(array());
for (Walk t58682(({ const Value t58684 = element(f3525(K_30689, key7_30697), z_30690); truthy(t58684) ? t58684 : Value(array()); })); t58682.next();) { const Value t58683 = t58682.now(); needObject(t58683); Value r_30725 = get(t58683, NM(152), SITE(36893)); Value i_30726 = get(t58683, NM(135), SITE(36894)); Value X_30727 = get(t58683, NM(108), SITE(36895)); Value lk_30728 = get(t58683, NM(1664), SITE(36896)); Value w_30729 = get(t58683, NM(4), SITE(36897)); Value h4_30730 = get(t58683, NM(197), SITE(36898)); Value x_30731 = get(t58683, NM(7), SITE(36899)); Value W9_30732 = get(t58683, NM(799), SITE(36900)); Value H6_30733 = get(t58683, NM(215), SITE(36901)); Value y_30734 = get(t58683, NM(8), SITE(36902)); Value t_30735 = get(t58683, NM(147), SITE(36903)); Value glass3_30736 = get(t58683, NM(281), SITE(36904)); Value u_30737 = get(t58683, NM(878), SITE(36905)); Value kind3_30738 = get(t58683, NM(56), SITE(36906)); Value cw_30739 = get(t58683, NM(649), SITE(36907)); Value cr_30740 = get(t58683, NM(1665), SITE(36908)); Value form2_30741 = get(t58683, NM(398), SITE(36909)); Value low9_30742 = get(t58683, NM(468), SITE(36910));
{
if ((less(z_30690, Value(600.0), 0) && !truthy(get(get(K_30689, NM(146), SITE(36911)), NM(1365), SITE(36912))))) {
{
double D10_30748 = Jmin(num(w_30729), 20.0); Value l_30749 = (({ Value t58689 = add(x_30731, W9_30732); less(t58689, ({ const Value t58687 = K_30689; ({ const Value t58688[] = {get(K_30689, NM(77), SITE(36915)), z_30690}; invoke(t58687, NM(311), SITE(36916), t58688, uint32_t(2)); }); }), 0); }) ? add(x_30731, W9_30732) : (less(x_30731, ({ const Value t58685 = K_30689; ({ const Value t58686[] = {get(K_30689, NM(77), SITE(36913)), z_30690}; invoke(t58685, NM(311), SITE(36914), t58686, uint32_t(2)); }); }), 1) ? x_30731 : null));
if (!equal(l_30749, null)) {
{
Value x2_30750 = ({ const Value t58690 = K_30689; ({ const Value t58691[] = {add(X_30727, (equal(l_30749, x_30731) ? Value(0.0) : w_30729)), add(z_30690, Value(D10_30748))}; invoke(t58690, NM(311), SITE(36917), t58691, uint32_t(2)); }); }); double q2_30751 = ({ Value t58693 = add(z_30690, get(K_30689, NM(300), SITE(36918))); (num(t58693) / num(({ Value t58692 = add(z_30690, Value(D10_30748)); add(t58692, get(K_30689, NM(300), SITE(36919))); }))); }); Value y2_30752 = ({ Value t58694 = get(K_30689, NM(642), SITE(36920)); add(t58694, Value(((num(t_30735) - num(get(K_30689, NM(642), SITE(36921)))) * q2_30751))); });
(void)({ const Value t58695 = c2_30698; invoke(t58695, NM(174), SITE(36922), nullptr, uint32_t(0)); });
(void)({ const Value t58696 = c2_30698; ({ const Value t58697[] = {l_30749, t_30735}; invoke(t58696, NM(181), SITE(36923), t58697, uint32_t(2)); }); });
(void)({ const Value t58698 = c2_30698; ({ const Value t58699[] = {x2_30750, y2_30752}; invoke(t58698, NM(180), SITE(36924), t58699, uint32_t(2)); }); });
(void)({ const Value t58700 = c2_30698; ({ const Value t58701[] = {x2_30750, Value(Jmin(num(y_30734), num(add(low9_30742, Value(2.0)))))}; invoke(t58700, NM(180), SITE(36925), t58701, uint32_t(2)); }); });
(void)({ const Value t58702 = c2_30698; ({ const Value t58703[] = {l_30749, Value(Jmin(num(y_30734), num(add(low9_30742, Value(2.0)))))}; invoke(t58702, NM(180), SITE(36926), t58703, uint32_t(2)); }); });
(void)({ const Value t58704 = c2_30698; invoke(t58704, NM(179), SITE(36927), nullptr, uint32_t(0)); });
(void)({ const Value t58705 = element(element(side7_30715, (equal(l_30749, x_30731) ? 0.0 : 1.0)), u_30737); set(c2_30698, NM(25), t58705, SITE(36928)); t58705; });
(void)({ const Value t58706[] = {Value(Jmin(num(l_30749), num(x2_30750))), Value(Jmin(num(t_30735), num(y2_30752))), Value(Jmax(num(l_30749), num(x2_30750))), y_30734, Value(function(w3538, "", 0, {c2_30698}, 2))}; call(G.partOf_467, undefined, t58706, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58707 = (truthy(glass3_30736) ? element(gl_30713, Jmod(num(u_30737), 4.0)) : element(wall5_30714, u_30737)); set(c2_30698, NM(25), t58707, SITE(36929)); t58707; });
(void)({ const Value t58708 = c2_30698; invoke(t58708, NM(174), SITE(36930), nullptr, uint32_t(0)); });
Value a2_30743 = x_30731; Value b_30744 = W9_30732; Value tt_30745 = t_30735;
double foot8_30746 = Jmin(num(y_30734), num(add(low9_30742, Value(2.0)))); double Hs_30747 = (foot8_30746 - num(t_30735));
if (less(form2_30741, Value(0.2), 0)) {
{
(void)({ const Value t58709 = c2_30698; ({ const Value t58710[] = {x_30731, Value(foot8_30746)}; invoke(t58709, NM(181), SITE(36931), t58710, uint32_t(2)); }); });
(void)({ const Value t58711 = c2_30698; ({ const Value t58712[] = {x_30731, add(t_30735, Value((10.0 * m3_30706)))}; invoke(t58711, NM(180), SITE(36932), t58712, uint32_t(2)); }); });
(void)({ const Value t58713 = c2_30698; ({ const Value t58714[] = {add(x_30731, Value((num(W9_30732) * 0.4))), t_30735}; invoke(t58713, NM(180), SITE(36933), t58714, uint32_t(2)); }); });
(void)({ const Value t58715 = c2_30698; ({ const Value t58716[] = {add(x_30731, W9_30732), t_30735}; invoke(t58715, NM(180), SITE(36934), t58716, uint32_t(2)); }); });
(void)({ const Value t58717 = c2_30698; ({ const Value t58718[] = {add(x_30731, W9_30732), Value(foot8_30746)}; invoke(t58717, NM(180), SITE(36935), t58718, uint32_t(2)); }); });
(void)({ const Value t58719 = c2_30698; invoke(t58719, NM(179), SITE(36936), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_30741, Value(0.42), 0)) {
{
(void)({ const Value t58720 = c2_30698; ({ const Value t58721[] = {x_30731, add(t_30735, Value((num(H6_30733) * 0.3))), W9_30732, Value(Jmax(0.0, (Hs_30747 - (num(H6_30733) * 0.3))))}; invoke(t58720, NM(229), SITE(36937), t58721, uint32_t(4)); }); });
(void)({ const Value t58722 = c2_30698; ({ const Value t58723[] = {add(x_30731, Value((num(W9_30732) * 0.14))), t_30735, Value((num(W9_30732) * 0.72)), Value((num(H6_30733) * 0.32))}; invoke(t58722, NM(229), SITE(36938), t58723, uint32_t(4)); }); });
}
} else {
if (less(form2_30741, Value(0.56), 0)) {
{
double R4_30753 = (num(W9_30732) * 0.3);
(void)({ const Value t58724 = c2_30698; ({ const Value t58725[] = {x_30731, Value(foot8_30746)}; invoke(t58724, NM(181), SITE(36939), t58725, uint32_t(2)); }); });
(void)({ const Value t58726 = c2_30698; ({ const Value t58727[] = {x_30731, add(t_30735, Value(R4_30753))}; invoke(t58726, NM(180), SITE(36940), t58727, uint32_t(2)); }); });
(void)({ const Value t58728 = c2_30698; ({ const Value t58729[] = {x_30731, t_30735, add(x_30731, Value(R4_30753)), t_30735}; invoke(t58728, NM(227), SITE(36941), t58729, uint32_t(4)); }); });
(void)({ const Value t58730 = c2_30698; ({ const Value t58731[] = {Value((num(add(x_30731, W9_30732)) - R4_30753)), t_30735}; invoke(t58730, NM(180), SITE(36942), t58731, uint32_t(2)); }); });
(void)({ const Value t58732 = c2_30698; ({ const Value t58733[] = {add(x_30731, W9_30732), t_30735, add(x_30731, W9_30732), add(t_30735, Value(R4_30753))}; invoke(t58732, NM(227), SITE(36943), t58733, uint32_t(4)); }); });
(void)({ const Value t58734 = c2_30698; ({ const Value t58735[] = {add(x_30731, W9_30732), Value(foot8_30746)}; invoke(t58734, NM(180), SITE(36944), t58735, uint32_t(2)); }); });
(void)({ const Value t58736 = c2_30698; invoke(t58736, NM(179), SITE(36945), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t58737 = c2_30698; ({ const Value t58738[] = {x_30731, t_30735, W9_30732, Value(Jmax(1.0, Hs_30747))}; invoke(t58737, NM(229), SITE(36946), t58738, uint32_t(4)); }); });
}
}
}
if ((less(z_30690, Value(400.0), 1) || less(get(L3_30699, NM(218), SITE(36947)), Value(0.6), 1))) {
(void)({ const Value t58739[] = {Value(function(w3539, "", 0, {c2_30698}, 2))}; call(G.plain_468, undefined, t58739, uint32_t(1)); });
} else {
(void)({ const Value t58740[] = {x_30731, t_30735, add(x_30731, W9_30732), y_30734, Value(function(w3540, "", 0, {c2_30698}, 2))}; call(G.partOf_467, undefined, t58740, uint32_t(5)); });
}
if ((less(form2_30741, Value(0.42), 0) && less(form2_30741, Value(0.2), 3))) {
{
(void)(a2_30743 = add(x_30731, Value((num(W9_30732) * 0.14))));
(void)(b_30744 = Value((num(W9_30732) * 0.72)));
(void)(tt_30745 = t_30735);
}
}
(void)({ const Value t58741[] = {K_30689, kind3_30738, a2_30743, add(tt_30745, Value((2.0 * m3_30706))), b_30744, Value((({ double t58742 = (num(low9_30742) - num(tt_30745)); Jmin(t58742, (num(H6_30733) * ((less(form2_30741, Value(0.42), 0) && less(form2_30741, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_30706))), cw_30739, cr_30740, Value(({ double t58743 = ((truthy(glass3_30736) ? 0.85 : 0.75) * k_30709); (t58743 * (0.12 + (0.88 * num(get(L3_30699, NM(278), SITE(36948)))))); })), i_30726}; call(G.cover2_3225, undefined, t58741, uint32_t(10)); });
if ((less(form2_30741, Value(0.42), 0) && less(form2_30741, Value(0.2), 3))) {
(void)({ const Value t58744[] = {K_30689, kind3_30738, x_30731, add(t_30735, Value((num(H6_30733) * 0.3))), W9_30732, Value(({ double t58746 = ({ double t58745 = (num(low9_30742) - num(t_30735)); (t58745 - (num(H6_30733) * 0.3)); }); Jmin(t58746, (num(H6_30733) * 0.7)); })), cw_30739, cr_30740, Value(((0.8 * k_30709) * (0.12 + (0.88 * num(get(L3_30699, NM(278), SITE(36949))))))), add(i_30726, Value(1.0))}; call(G.cover2_3225, undefined, t58744, uint32_t(10)); });
}
(void)({ const Value t58747[] = {K_30689, a2_30743, add(tt_30745, Value((3.0 * m3_30706))), b_30744, Value(((num(low9_30742) - num(tt_30745)) - (3.0 * m3_30706))), cw_30739, cr_30740, add(Value((num(i_30726) * 7.0)), z_30690), Value((k_30709 * (truthy(glass3_30736) ? 0.9 : 0.8)))}; call(G.nightly_3228, undefined, t58747, uint32_t(9)); });
if ((m3_30706 > 0.8)) {
{
Value q2_30754 = ({ const Value t58748[] = {Value(8.0)}; call(r_30725, undefined, t58748, uint32_t(1)); });
if (less(q2_30754, Value(0.5), 0)) {
{
(void)({ const Value t58749 = dark5_30716; set(c2_30698, NM(25), t58749, SITE(36950)); t58749; });
(void)({ const Value t58750 = c2_30698; ({ const Value t58751[] = {add(x_30731, Value((num(W9_30732) * (0.2 + (0.3 * num(({ const Value t58752[] = {Value(9.0)}; call(r_30725, undefined, t58752, uint32_t(1)); }))))))), Value((num(t_30735) - (3.0 * m3_30706))), Value((num(W9_30732) * 0.3)), Value(((3.0 * m3_30706) + 0.5))}; invoke(t58750, NM(44), SITE(36951), t58751, uint32_t(4)); }); });
}
} else {
if ((less(q2_30754, Value(0.62), 0) && less(h4_30730, Value(60.0), 1))) {
{
(void)({ const Value t58753 = c2_30698; invoke(t58753, NM(174), SITE(36952), nullptr, uint32_t(0)); });
(void)({ const Value t58754 = c2_30698; ({ const Value t58755[] = {add(x_30731, Value((num(W9_30732) * 0.5))), t_30735}; invoke(t58754, NM(181), SITE(36953), t58755, uint32_t(2)); }); });
(void)({ const Value t58756 = c2_30698; ({ const Value t58757[] = {add(x_30731, Value((num(W9_30732) * 0.5))), Value((num(t_30735) - (13.0 * m3_30706)))}; invoke(t58756, NM(180), SITE(36954), t58757, uint32_t(2)); }); });
(void)({ const Value t58758 = c2_30698; ({ const Value t58759[] = {Value((num(add(x_30731, Value((num(W9_30732) * 0.5)))) - (4.0 * m3_30706))), Value((num(t_30735) - (10.0 * m3_30706)))}; invoke(t58758, NM(181), SITE(36955), t58759, uint32_t(2)); }); });
(void)({ const Value t58760 = c2_30698; ({ const Value t58761[] = {add(add(x_30731, Value((num(W9_30732) * 0.5))), Value((13.0 * m3_30706))), Value((num(t_30735) - (17.0 * m3_30706)))}; invoke(t58760, NM(180), SITE(36956), t58761, uint32_t(2)); }); });
(void)({ const Value t58767 = ({ const Value t58762[] = {({ const Value t58763[] = {({ const Value t58764[] = {z_30690, ({ const Value t58765 = L3_30699; ({ const Value t58766[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t58765, NM(282), SITE(36957), t58766, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58764, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36958)), Value(dim15_30708)}; call(mixc17_30701, undefined, t58763, uint32_t(3)); })}; call(css12_30700, undefined, t58762, uint32_t(1)); }); set(c2_30698, NM(173), t58767, SITE(36959)); t58767; });
(void)({ const double t58768 = Jmax(0.8, (0.5 * m3_30706)); set(c2_30698, NM(177), Value(t58768), SITE(36960)); t58768; });
(void)({ const Value t58769 = c2_30698; invoke(t58769, NM(178), SITE(36961), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_30730, Value(60.0), 0) && ({ Value t58771 = ({ const Value t58770[] = {Value(10.0)}; call(r_30725, undefined, t58770, uint32_t(1)); }); less(t58771, Value((equal(lk_30728, TX(1958)) ? 0.7 : 0.34)), 0); })) && (m3_30706 > 1.5))) {
{
Value col_30755 = ({ const Value t58772[] = {({ const Value t58773 = G.BAND_3146; ({ const Value t58774[] = {Value(0.0), Value(8.0)}; invoke(t58773, NM(226), SITE(36962), t58774, uint32_t(2)); }); }), ({ const Value t58775[] = {Value(11.0)}; call(r_30725, undefined, t58775, uint32_t(1)); })}; call(G.pickOf3_3214, undefined, t58772, uint32_t(2)); }); Value P15_30756 = ({ const Value t58776[] = {K_30689, x_30731, t_30735, Value(m3_30706)}; call(G.pen6_3150, undefined, t58776, uint32_t(4)); });
(void)({ const Value t58777[] = {K_30689, P15_30756, Value((num(w_30729) * 0.12)), Value(0.8), Value((num(w_30729) * 0.76)), Value(4.6), ({ const Value t58778[] = {({ Arr* t58779 = array(5); spread(t58779, get(G.WORD_3156, NM(1666), SITE(36963))); spread(t58779, ({ const Value t58780 = get(G.WORD_3156, NM(1667), SITE(36964)); ({ const Value t58781[] = {Value(0.0), Value(1.0)}; invoke(t58780, NM(226), SITE(36965), t58781, uint32_t(2)); }); })); t58779->push(TX(2256)); t58779->push(TX(2257)); t58779->push(TX(2258)); Value{t58779}; }), ({ const Value t58782[] = {Value(12.0)}; call(r_30725, undefined, t58782, uint32_t(1)); })}; call(G.pickOf3_3214, undefined, t58778, uint32_t(2)); }), (less(({ const Value t58783[] = {Value(13.0)}; call(r_30725, undefined, t58783, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_30755), made(SHAPE(553), {({ const Value t58784[] = {K_30689}; call(G.signOn_3215, undefined, t58784, uint32_t(1)); }), (less(({ const Value t58785[] = {Value(13.0)}; call(r_30725, undefined, t58785, uint32_t(1)); }), Value(0.4), 0) ? col_30755 : null), Value(false)})}; call(G.plate4_3165, undefined, t58777, uint32_t(9)); });
}
}
}
}
if ((less(h4_30730, Value(62.0), 1) && less(({ const Value t58786[] = {K_30689}; call(G.eve3_3159, undefined, t58786, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t58787 = beacon3_30717; ({ const Value t58788[] = {add(x_30731, Value((num(W9_30732) * 0.06))), t_30735, add(x_30731, Value((num(W9_30732) * 0.94))), t_30735}; invoke(t58787, NM(2), SITE(36966), t58788, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_30717, SITE(36967)))) {
{
double a2_30757 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_30689, NM(148), SITE(36968))) * 2.1)), z_30690))), 2.0))); Value q2_30758 = ({ const Value t58789[] = {Value((1.5 * m3_30706)), Value(0.7), Value(2.2)}; call(G.clamp4_224, undefined, t58789, uint32_t(3)); });
(void)({ const Value t58790 = c2_30698; invoke(t58790, NM(174), SITE(36969), nullptr, uint32_t(0)); });
{ double i_30759 = 0.0;
for (; ({ double t58792 = i_30759; less(Value(t58792), lengthOf(beacon3_30717, SITE(36970)), 0); }); (void)(i_30759 = (i_30759 + 2.0))) {
(void)({ const Value t58793 = c2_30698; ({ const Value t58794[] = {Value(({ Value t58795 = element(beacon3_30717, i_30759); (num(t58795) - (num(q2_30758) / 2.0)); })), Value((num(element(beacon3_30717, (i_30759 + 1.0))) - num(q2_30758))), q2_30758, q2_30758}; invoke(t58793, NM(229), SITE(36971), t58794, uint32_t(4)); }); });
} }
(void)({ const Value t58798 = ({ const Value t58796[] = {G.RED16_3143, Value((num(({ const Value t58797[] = {K_30689}; call(G.eve3_3159, undefined, t58797, uint32_t(1)); })) * a2_30757))}; call(css12_30700, undefined, t58796, uint32_t(2)); }); set(c2_30698, NM(25), t58798, SITE(36972)); t58798; });
(void)({ const Value t58799 = c2_30698; invoke(t58799, NM(176), SITE(36973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// W9 99706
double f3723(double u_32103, Value K_32085, Value e_32096, Value s2_32089, double d_32098, Value L__32095) { 
return ({ double t62670 = ((0.22 * std::sin(num(add(Value((({ Value t62669 = get(K_32085, NM(148), SITE(38766)); (num(t62669) * (2.4 + (num(e_32096) * 0.3))); }) - (u_32103 * 5.0))), s2_32089)))) * u_32103); (t62670 - (((d_32098 * num(L__32095)) * 0.7) * u_32103)); });
}
// farms 103823
Value f3786(Value sc_32621, Value L3_32622, Value out10_32623, double S03_32624, Value len2_32625, Value free4_32626) { Globals& G = *now_; 
Value w_32627 = get(sc_32621, NM(4), SITE(39256)); Value F6_32628 = ({ Value t63596 = G.FORM2_3412; element(t63596, get(get(w_32627, NM(78), SITE(39257)), NM(49), SITE(39258))); }); Value sd_32629 = get(w_32627, NM(131), SITE(39259));
if (truthy(({ const bool t63597 = !truthy(F6_32628); t63597 ? Value(t63597) : get(w_32627, NM(117), SITE(39260)); }))) {
return undefined;
}
Value snow2_32632 = (less(get(sc_32621, NM(347), SITE(39261)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t63598(listed({Value((-1.0)), Value(1.0)})); t63598.next();) { Value side7_32637 = t63598.now();
{ double n3_32638 = 5.0;
for (; (n3_32638 <= 7.0); (n3_32638 = (n3_32638 + 1.0))) {
{
Value z_32639 = ({ Value t63600 = G.Z4_3398; element(t63600, n3_32638); }); Value G17_32640 = ({ const Value t63601[] = {z_32639, Value(1.0)}; call(G.HOME2_3411, undefined, t63601, uint32_t(2)); });
{ double i_32641 = std::ceil((S03_32624 / num(G17_32640)));
for (; ({ double t63603 = (i_32641 * num(G17_32640)); less(Value(t63603), add(Value(S03_32624), len2_32625), 0); }); (i_32641 = (i_32641 + 1.0))) {
{
double X_32642 = (i_32641 * num(G17_32640)); double k_32643 = ({ double t63604 = i_32641; (t63604 + (less(side7_32637, Value(0.0), 1) ? G.OTHER_3399 : 0.0)); }); Value r_32644 = ({ const Value t63605[] = {sd_32629, Value((760.0 + n3_32638)), Value(k_32643)}; call(G.hash_228, undefined, t63605, uint32_t(3)); }); double p_32645 = (num(({ const Value t63606 = w_32627; ({ const Value t63607[] = {Value(X_32642), Value(function(w3789, "", 1, {}, 2))}; invoke(t63606, NM(317), SITE(39262), t63607, uint32_t(2)); }); })) * 0.8);
if ((((less(r_32644, Value(0.85), 1) || less(r_32644, Value(p_32645), 1)) || !truthy(({ const Value t63608[] = {Value(X_32642), Value(30.0)}; call(free4_32626, undefined, t63608, uint32_t(2)); }))) || !truthy(({ const Value t63609 = get(sc_32621, NM(78), SITE(39263)); ({ const Value t63610[] = {Value(X_32642), z_32639, side7_32637}; invoke(t63609, NM(1439), SITE(39264), t63610, uint32_t(3)); }); })))) {
continue;
}
Value q2_32646 = ({ const Value t63611 = sc_32621; ({ const Value t63612[] = {Value(X_32642), out10_32623}; invoke(t63611, NM(188), SITE(39265), t63612, uint32_t(2)); }); }); double o_32647 = (num(side7_32637) * (less(side7_32637, Value(0.0), 0) ? (num(z_32639) - 30.0) : (num(add(get(q2_32646, NM(1689), SITE(39266)), z_32639)) - 47.5)));
if ((less(side7_32637, Value(0.0), 0) && !equal(({ const Value t63613 = sc_32621; ({ const Value t63614[] = {Value(X_32642), z_32639, ({ const Value t63615 = sc_32621; ({ const Value t63616[] = {q2_32646, side7_32637, Value(std::fabs(o_32647)), Value(X_32642)}; invoke(t63615, NM(1194), SITE(39267), t63616, uint32_t(4)); }); })}; invoke(t63613, NM(1497), SITE(39268), t63614, uint32_t(3)); }); }), null))) {
continue;
}
const Value t63617 = listOf(F6_32628); Value walls2_32649 = element(t63617, 0.0); Value roofs_32650 = element(t63617, 1.0); Value H6_32651 = element(t63617, 2.0); Value R4_32652 = element(t63617, 3.0); Value w0_32653 = element(t63617, 4.0); Value w1_32654 = element(t63617, 5.0); Value eaves_32655 = element(t63617, 6.0); Value wood4_32656 = element(t63617, 7.0); bool big3_32657 = less(r_32644, Value((p_32645 * 0.5)), 0);
Value v_32658 = ({ const Value t63618[] = {q2_32646, Value(o_32647)}; call(G.bow2_3389, undefined, t63618, uint32_t(2)); });
Box* y02_32660 = box(Value(0.0));
{
double lo_32674 = 1000000000.0; double hi_32675 = (-1000000000.0);
for (Walk t63619(listed({Value((-8.0)), add(w0_32653, Value(6.0)), Value(((2.0 * num(w0_32653)) + 12.0))})); t63619.next();) { Value a2_32676 = t63619.now();
for (Walk t63620(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t63620.next();) { Value b_32677 = t63620.now();
{
Value g_32678 = f3791(a2_32676, b_32677, sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642);
(void)(lo_32674 = Jmin(lo_32674, num(g_32678)));
(void)(hi_32675 = Jmax(hi_32675, num(g_32678)));
}
}
}
if (({ double t63622 = ({ double t63621 = hi_32675; (t63621 - lo_32674); }); (t63622 > (equal(get(get(w_32627, NM(78), SITE(39269)), NM(49), SITE(39270)), TX(42)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_32664 = add(w0_32653, Value((num(w1_32654) * num(f3790(0.0, sd_32629, k_32643))))); Value u_32665 = f3790(1.0, sd_32629, k_32643); Value wall5_32666 = f3787(walls2_32649, u_32665); Value roof5_32667 = f3787(roofs_32650, f3790(2.0, sd_32629, k_32643)); double deep4_32668 = (truthy(eaves_32655) ? 8.0 : 11.0);
(void)f3794(Value(0.0), W9_32664, 0.0, deep4_32668, H6_32651, R4_32652, wall5_32666, roof5_32667, eaves_32655, snow2_32632, y02_32660, out10_32623, L3_32622, wood4_32656, sc_32621, q2_32646, v_32658, side7_32637, X_32642);
Value lamp8_32669 = f3792(Value((num(W9_32664) * 0.3)), (-0.3), Value(1.7), q2_32646, v_32658, side7_32637, y02_32660, out10_32623);
if ((big3_32657 && !equal(get(get(w_32627, NM(78), SITE(39271)), NM(49), SITE(39272)), TX(57)))) {
(void)({ Value t63624 = add(W9_32664, Value(3.0)); Value t63625 = ({ Value t63623 = add(W9_32664, Value(3.0)); add(t63623, Value((num(W9_32664) * 1.1))); }); double t63626 = (num(H6_32651) * 0.8); f3794(t63624, t63625, 2.0, 11.0, Value(t63626), Value(2.2), ((equal(get(get(w_32627, NM(78), SITE(39273)), NM(49), SITE(39274)), TX(35)) && less(u_32665, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3788(wall5_32666, 0.86)), roof5_32667, Value(1.0), snow2_32632, y02_32660, out10_32623, L3_32622, wood4_32656, sc_32621, q2_32646, v_32658, side7_32637, X_32642); });
} else {
if (big3_32657) {
(void)({ Value t63627 = add(W9_32664, Value(3.0)); Value t63628 = add(W9_32664, Value(7.5)); f3794(t63627, t63628, 1.0, 6.0, Value(2.5), Value(2.0), f3788(wall5_32666, 0.96), roof5_32667, eaves_32655, snow2_32632, y02_32660, out10_32623, L3_32622, wood4_32656, sc_32621, q2_32646, v_32658, side7_32637, X_32642); });
}
}
if (less(({ const Value t63629[] = {sd_32629, Value(761.0), Value(k_32643), Value(n3_32638)}; call(G.hash_228, undefined, t63629, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t63630 = get(out10_32623, NM(273), SITE(39275)); ({ const Value t63631[] = {made(SHAPE(598), {lamp8_32669, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t63630, NM(2), SITE(39276), t63631, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 104139
Value w3837(const Call& c) { (void)c;   const double X_33105 = num(c.fn->held_()[0]);  Value q2_33122 = c[0]; 
return Value((less(Value(X_33105), get(q2_33122, NM(77), SITE(39723)), 1) && less(Value(X_33105), get(q2_33122, NM(75), SITE(39724)), 0)));
}
// roof3 105134
bool f3978(Value T5_33930, Value sc_33931, Value L3_33932, Value i_33933, Value out10_33934, Value acc_33935) { Globals& G = *now_; 
Value k_33936 = ({ const Value t65696[] = {get(get(get(sc_33931, NM(4), SITE(40767)), NM(78), SITE(40768)), NM(49), SITE(40769)), i_33933}; call(G.kindOf_603, undefined, t65696, uint32_t(2)); }); Value S37_33937 = element(G.SLABS_568, k_33936); Value f3_33938 = (truthy(S37_33937) ? Value(function(w3979, "", 0, {T5_33930, sc_33931, L3_33932, i_33933, S37_33937}, 2)) : element(G.BUILD_3482, k_33936));
(void)({ Value t65698; t65698 = ({ const Value t65699 = G.BESIDE3_3485; const Value t65700 = element(t65699, k_33936); if (t65700.none()) goto L65697; ({ const Value t65701[] = {T5_33930, sc_33931, L3_33932, i_33933}; call(t65700, t65699, t65701, uint32_t(4)); }); }); L65697: t65698; });
if (equal(k_33936, TX(93))) {
{
const Value t65702 = T5_33930; needObject(t65702); Value a3_33942 = get(t65702, NM(120), SITE(40770)); double s2_33943 = (num(get(i_33933, NM(77), SITE(40771))) - 14.2);
(void)({ const Value t65703 = L3_33932; ({ const Value t65704[] = {({ const Value t65705[] = {Value(s2_33943), Value(27.42), Value(0.0)}; call(a3_33942, undefined, t65705, uint32_t(3)); }), ({ const Value t65706[] = {Value(s2_33943), Value(38.35), Value(0.0)}; call(a3_33942, undefined, t65706, uint32_t(3)); }), ({ const Value t65707[] = {Value(s2_33943), Value(38.35), Value(3.95)}; call(a3_33942, undefined, t65707, uint32_t(3)); }), ({ const Value t65708[] = {Value(s2_33943), Value(27.42), Value(3.95)}; call(a3_33942, undefined, t65708, uint32_t(3)); }), ({ Value t65711 = G.STONE6_3486; element(t65711, (truthy(({ const Value t65709 = G.LOWLAND_578; ({ const Value t65710[] = {get(i_33933, NM(393), SITE(40772))}; invoke(t65709, NM(57), SITE(40773), t65710, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(3.0)}; invoke(t65703, NM(1650), SITE(40774), t65704, uint32_t(6)); }); });
}
}
if (equal(k_33936, TX(131))) {
{ Value s2_33944 = add(get(i_33933, NM(77), SITE(40775)), Value(17.0));
for (; ({ Value t65713 = s2_33944; less(t65713, add(get(i_33933, NM(77), SITE(40776)), Value(80.0)), 0); }); (void)(s2_33944 = add(s2_33944, Value(7.875)))) {
{ double o_33945 = 28.5;
for (; (o_33945 < 50.0); (void)(o_33945 = (o_33945 + 5.5))) {
{

(void)({ const Value t65715 = L3_33932; ({ const Value t65716[] = {({ Value t65717 = s2_33944; f3980(t65717, o_33945, T5_33930); }), ({ Value t65718 = s2_33944; f3980(t65718, (o_33945 + 5.5), T5_33930); }), ({ Value t65719 = add(s2_33944, Value(7.875)); f3980(t65719, (o_33945 + 5.5), T5_33930); }), ({ Value t65720 = add(s2_33944, Value(7.875)); f3980(t65720, o_33945, T5_33930); }), ({ const Value t65721 = sc_33931; ({ const Value t65722[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t65721, NM(296), SITE(40777), t65722, uint32_t(1)); }); }), Value(3.0)}; invoke(t65715, NM(1650), SITE(40778), t65716, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_33938)) {
return false;
}
Value y_33939 = ({ const Value t65723[] = {T5_33930, sc_33931, L3_33932, i_33933, acc_33935}; call(f3_33938, undefined, t65723, uint32_t(5)); }); const Value t65724 = T5_33930; needObject(t65724); Value a2_33940 = get(t65724, NM(120), SITE(40779)); Value m3_33941 = get(i_33933, NM(77), SITE(40780));
for (Walk t65725((truthy(S37_33937) ? listed({add(get(S37_33937, NM(120), SITE(40781)), Value(2.0)), Value((num(get(S37_33937, NM(121), SITE(40782))) - 2.0))}) : (equal(k_33936, TX(139)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_33936, TX(129)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_33936, TX(138)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t65725.next();) { Value s2_33949 = t65725.now();
for (Walk t65726((truthy(S37_33937) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t65726.next();) { Value o_33950 = t65726.now();
{
if ((equal(k_33936, TX(134)) && !truthy(s2_33949))) {
continue;
}
double h4_33951 = (num((truthy(S37_33937) ? ({ const Value t65727 = S37_33937; ({ const Value t65728[] = {o_33950}; invoke(t65727, NM(197), SITE(40783), t65728, uint32_t(1)); }); }) : (equal(k_33936, TX(139)) ? ({ const Value t65729 = G.FLYING_588; ({ const Value t65730[] = {o_33950}; invoke(t65729, NM(197), SITE(40784), t65730, uint32_t(1)); }); }) : (equal(k_33936, TX(138)) ? ({ const Value t65731 = G.FAMILY_590; ({ const Value t65732[] = {o_33950}; invoke(t65731, NM(197), SITE(40785), t65732, uint32_t(1)); }); }) : ({ const Value t65735 = y_33939; !t65735.none() ? t65735 : ({ const Value t65733 = G.SWEPT_604; ({ const Value t65734[] = {s2_33949, o_33950}; invoke(t65733, NM(197), SITE(40786), t65734, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_33936, TX(135))) {
(void)({ const Value t65736 = L3_33932; ({ const Value t65737[] = {({ const Value t65738[] = {add(add(m3_33941, s2_33949), Value(0.8)), Value((num(o_33950) - 0.3)), Value(h4_33951)}; call(a2_33940, undefined, t65738, uint32_t(3)); }), ({ const Value t65739[] = {add(add(m3_33941, s2_33949), Value(0.8)), add(o_33950, Value(0.3)), Value(h4_33951)}; call(a2_33940, undefined, t65739, uint32_t(3)); }), ({ const Value t65740[] = {Value((num(add(m3_33941, s2_33949)) - 0.8)), add(o_33950, Value(0.3)), Value(h4_33951)}; call(a2_33940, undefined, t65740, uint32_t(3)); }), ({ const Value t65741[] = {Value((num(add(m3_33941, s2_33949)) - 0.8)), Value((num(o_33950) - 0.3)), Value(h4_33951)}; call(a2_33940, undefined, t65741, uint32_t(3)); }), G.LAMP6_3478, Value(G.UNDER2_3479)}; invoke(t65736, NM(1650), SITE(40787), t65737, uint32_t(6)); }); });
}
(void)({ const Value t65742 = get(out10_33934, NM(273), SITE(40788)); ({ const Value t65743[] = {made(SHAPE(606), {({ const Value t65744[] = {add(m3_33941, s2_33949), o_33950, Value((h4_33951 - 0.08))}; call(a2_33940, undefined, t65744, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t65745[] = {add(m3_33941, s2_33949), o_33950, Value(0.06)}; call(a2_33940, undefined, t65745, uint32_t(3)); })})}; invoke(t65742, NM(2), SITE(40789), t65743, uint32_t(1)); }); });
}
}
}
return true;
}
// mid5 106261
double f4059(Value p_34611) { 
return (num(({ double t66938 = (-num(get(p_34611, NM(1688), SITE(41411)))); add(Value(t66938), get(p_34611, NM(1689), SITE(41412))); })) / 2.0);
}
// strips 108880
Value w4136(const Call& c) { (void)c;      
return Value(array());
}
// function 108885
Value w4142(const Call& c) { (void)c;   const Value t_35208 = c.fn->held_()[0];  Value v_35209 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35209) - 1.0) * num(t_35208)))));
}
// P15 109169
Value f4178(Value q2_35513, double x_35514, Value y_35515, Value at15_35497, Value p_35496) { 
return ({ const Value t68064[] = {q2_35513, Value(x_35514), add(get(p_35496, NM(215), SITE(41877)), y_35515)}; call(at15_35497, undefined, t68064, uint32_t(3)); });
}
// function 111678
Value w4265(const Call& c) { (void)c;   const Value z_36141 = c.fn->held_()[0]; const double ha_36152 = num(c.fn->held_()[1]); const double hb_36153 = num(c.fn->held_()[2]); const Value a2_36150 = c.fn->held_()[3]; const Value b_36151 = c.fn->held_()[4];  Value v_36163 = c[0]; 
return listed({element(v_36163, 0.0), element(v_36163, 1.0), Value((num(z_36141) - num(f4264(element(v_36163, 0.0), ha_36152, hb_36153, a2_36150, b_36151))))});
}
// function 111889
Value w4318(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36409 = num(c.fn->held_()[2]);  Value q2_36438 = c[0]; 
return listed({element(q2_36438, 0.0), element(q2_36438, 1.0), add(add(B13_36079->v, D10_36080->v), Value(o_36409))});
}
// function 111923
Value w4324(const Call& c) { (void)c;     Value a2_36467 = c[0]; Value q2_36468 = c[1]; 
return listed({Value(({ Value t69973 = element(a2_36467, 0.0); Jmin(num(t69973), num(element(q2_36468, 0.0))); })), Value(({ Value t69974 = element(a2_36467, 1.0); Jmin(num(t69974), num(element(q2_36468, 1.0))); })), Value(({ Value t69975 = element(a2_36467, 2.0); Jmax(num(t69975), num(element(q2_36468, 2.0))); })), Value(({ Value t69976 = element(a2_36467, 3.0); Jmax(num(t69976), num(element(q2_36468, 3.0))); }))});
}
// any2 114370
bool f4587(Value k_38108, Value S03_38068, Value S110_38069, Value w_38066) { 
return less(({ Value t72798 = ({ Value t72797 = f4585(S03_38068, k_38108, w_38066); add(t72797, f4585(Value((num(add(S03_38068, S110_38069)) / 2.0)), k_38108, w_38066)); }); add(t72798, f4585(S110_38069, k_38108, w_38066)); }), Value(0.4), 1);
}
// split3 117296
Value f4611(Value poly2_38245, Value f3_38246) { 
Value v_38247 = ({ const Value t72873 = poly2_38245; ({ const Value t72874[] = {Value(function(w4612, "", 1, {f3_38246}, 2))}; invoke(t72873, NM(16), SITE(45430), t72874, uint32_t(1)); }); });
if (truthy(({ const Value t72875 = v_38247; ({ const Value t72876[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t72875, NM(319), SITE(45431), t72876, uint32_t(1)); }); }))) {
return listed({null, poly2_38245});
}
if (truthy(({ const Value t72877 = v_38247; ({ const Value t72878[] = {Value(function(w4614, "", 1, {}, 2))}; invoke(t72877, NM(319), SITE(45432), t72878, uint32_t(1)); }); }))) {
return listed({poly2_38245, null});
}
Value a2_38248 = Value(array()); Value b_38249 = Value(array());
(void)({ const Value t72879 = poly2_38245; ({ const Value t72880[] = {Value(function(w4615, "", 2, {poly2_38245, v_38247, a2_38248, b_38249}, 2))}; invoke(t72879, NM(21), SITE(45433), t72880, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38248, SITE(45434)), Value(2.0), 1) ? a2_38248 : null), (less(lengthOf(b_38249, SITE(45435)), Value(2.0), 1) ? b_38249 : null)});
}
// function 117378
Value w4635(const Call& c) { (void)c;     Value v_38368 = c[0]; 
return v_38368;
}
// put_ 117791
Value f4702(double X_38747, double Y_38748, double a3_38749, double b_38750, double wN_38730, Value D10_38736) { Globals& G = *now_; 
double q2_38751 = (((Y_38748 * wN_38730) + X_38747) * 4.0);
(void)({ const Value t74288 = ({ const Value t74287[] = {Value((128.0 + (a3_38749 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t74287, uint32_t(3)); }); put(D10_38736, Value(q2_38751), t74288); t74288; });
(void)({ const Value t74290 = ({ const Value t74289[] = {Value((128.0 + (b_38750 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t74289, uint32_t(3)); }); put(D10_38736, Value((q2_38751 + 1.0)), t74290); t74290; });
return undefined;
}
// ink2 118234
bool f4803(double x_39345, double y_39346, Value d_39339, double sideY_38606, double kS_38605, double S37_38597) { 
return less(element(d_39339, ((((Jround(((sideY_38606 - 3.0) - (y_39346 * kS_38605))) * S37_38597) + Jround(((3.0 * kS_38605) + (x_39345 * kS_38605)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 118411
Value w4835(const Call& c) { (void)c;     Value q2_39549 = c[0]; 
return Value(equal(get(q2_39549, NM(56), SITE(46482)), TX(2569)));
}
// function 122066
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39826 = c.fn->held_()[0];   
{ double i_39828 = (-3.0);
for (; (i_39828 < 6.0); (i_39828 = (i_39828 + 1.0))) {
(void)({ const Value t75749 = P15_39826; ({ const Value t75750[] = {({ const Value t75751[] = {listed({Value((-22.0)), Value((88.0 + (i_39828 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_39828 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_39828 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_39828 * 15.0)))})}; call(G.pp_3922, undefined, t75751, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75749, NM(196), SITE(46889), t75750, uint32_t(2)); }); });
} }
return undefined;
}
// out10 136362
Value f4928(Value l_40022, Value all6_40023, Value span7_40024) { 
return made(SHAPE(707), {l_40022, glue({TX(2642), all6_40023, TX(2643)}), Value(function(w4929, "of", 1, {span7_40024}, 2))});
}
// function 136684
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40040 = c.fn->held_()[0];  Value d_40051 = c[0]; 
return listed({add(get(d_40051, NM(77), SITE(47146)), Value(40.0)), Value((num(get(d_40051, NM(75), SITE(47147))) - 40.0)), Value(3.2), get(({ const Value t76239[] = {w_40040, d_40051, Value((-1.0))}; call(G.linesOf_3685, undefined, t76239, uint32_t(3)); }), NM(1636), SITE(47148))});
}
// face5 145851
Value f5021(Value l_40805, double v_40806, Value x_40775, Value P15_40790, Value light5_40781, Value c2_40789) { Globals& G = *now_; 
(void)({ const Value t77718 = x_40775; invoke(t77718, NM(174), SITE(48149), nullptr, uint32_t(0)); });
(void)({ const Value t77719 = l_40805; ({ const Value t77720[] = {Value(function(w5022, "", 2, {x_40775, P15_40790}, 2))}; invoke(t77719, NM(21), SITE(48150), t77720, uint32_t(1)); }); });
(void)({ const Value t77721 = x_40775; invoke(t77721, NM(179), SITE(48151), nullptr, uint32_t(0)); });
(void)({ const Value t77723 = ({ const Value t77722[] = {f5018(v_40806, light5_40781, c2_40789)}; call(G.css8_4616, undefined, t77722, uint32_t(1)); }); set(x_40775, NM(25), t77723, SITE(48152)); t77723; });
(void)({ const Value t77724 = x_40775; invoke(t77724, NM(176), SITE(48153), nullptr, uint32_t(0)); });
(void)({ const Value t77726 = ({ const Value t77725[] = {f5018(v_40806, light5_40781, c2_40789)}; call(G.css8_4616, undefined, t77725, uint32_t(1)); }); set(x_40775, NM(173), t77726, SITE(48154)); t77726; });
(void)({ const double t77727 = 1.0; set(x_40775, NM(177), Value(t77727), SITE(48155)); t77727; });
(void)({ const Value t77728 = x_40775; invoke(t77728, NM(178), SITE(48156), nullptr, uint32_t(0)); });
return undefined;
}
// glyph 146236
double f5035(Value x_40896, Value i_40897, double px3_40898, Value py2_40899, double k_40900, Value dist_40901, Value o_40902) { Globals& G = *now_; if (missing(o_40902)) o_40902 = Value(object()); 
Value a2_40903 = element(G.ART_1499, i_40897); Value q2_40904 = ({ const Value t77896 = get(a2_40903, NM(1892), SITE(48225)); !t77896.none() ? t77896 : get(a2_40903, NM(561), SITE(48226)); }); Value nose2_40905 = add(q2_40904, Value(({ double t77898 = (num(get(a2_40903, NM(561), SITE(48227))) - num(q2_40904)); (t77898 * num(({ const Value t77897 = get(o_40902, NM(1031), SITE(48228)); truthy(t77897) ? t77897 : Value(0.0); }))); })));
(void)({ double t77902 = (px3_40898 - (num(nose2_40905) * k_40900)); f1840(x_40896, i_40897, Value(t77902), py2_40899, Value(k_40900), made(SHAPE(717), {({ Value t77900; t77900 = ({ const Value t77901 = get(o_40902, NM(282), SITE(48229)); if (t77901.none()) goto L77899; get(t77901, NM(154), SITE(48230)); }); L77899: t77900; })})); });
(void)({ double t77904 = (px3_40898 - (num(nose2_40905) * k_40900)); f1685(x_40896, i_40897, Value(t77904), py2_40899, Value(k_40900), ({ Obj* t77903 = object(2); t77903->put(NM(553), Value((num(dist_40901) / num(get(element(get(a2_40903, NM(610), SITE(48231)), 0.0), NM(152), SITE(48232)))))); copyInto(t77903, o_40902); Value{t77903}; })); });
return (num(lengthOf(a2_40903, SITE(48233))) * k_40900);
}
// function 151009
Value w5091(const Call& c) { (void)c;   const Value said_41128 = c.fn->held_()[0];  Value a2_41152 = c[0]; Value b_41153 = c[1]; 
return Value(({ Value t78407 = f5088(a2_41152, said_41128); (num(t78407) - num(f5088(b_41153, said_41128))); }));
}
// function 153931
Value w5098(const Call& c) { (void)c;   const Value s2_41184 = c.fn->held_()[0];  Value h5_41189 = c[0]; 
return Value((less(s2_41184, get(h5_41189, NM(120), SITE(48655)), 3) && less(s2_41184, get(h5_41189, NM(121), SITE(48656)), 2)));
}
// sprite 156208
Value f5102(Value j_41217) { 
Value w_41218 = get(j_41217, NM(4), SITE(48663)); double h4_41219 = double(i32(num(get(j_41217, NM(197), SITE(48664)))) >> (u32(1.0) & 31)); Value D10_41220 = get(j_41217, NM(659), SITE(48665)); Value o_41221 = ({ const Value t78566[] = {Value(((num(w_41218) * h4_41219) * 4.0))}; construct(global(NM(1068), SITE(48666)), t78566, uint32_t(1)); });
Value a2_41222 = w_41218; double b_41223 = 0.0; double low9_41224 = 0.0;
{ double y_41226 = 0.0; double i_41227 = 0.0;
for (; (y_41226 < h4_41219); (y_41226 = (y_41226 + 1.0))) {
{ double x_41228 = 0.0;
for (; less(Value(x_41228), w_41218, 0); (x_41228 = (x_41228 + 1.0)), (void)(i_41227 = (i_41227 + 4.0))) {
{
Value s2_41229 = element(D10_41220, (({ double t78569 = i_41227; (t78569 + ((num(w_41218) * h4_41219) * 4.0)); }) + 1.0));
(void)({ double t78571 = i_41227; ({ const Value t78570 = element(D10_41220, i_41227); put(o_41221, Value(t78571), t78570); t78570; }); });
(void)({ double t78573 = (i_41227 + 1.0); ({ const Value t78572 = element(D10_41220, (i_41227 + 1.0)); put(o_41221, Value(t78573), t78572); t78572; }); });
(void)({ double t78575 = (i_41227 + 2.0); ({ const Value t78574 = element(D10_41220, (i_41227 + 2.0)); put(o_41221, Value(t78575), t78574); t78574; }); });
(void)({ double t78577 = (i_41227 + 3.0); ({ const Value t78576 = (less(s2_41229, Value(6.0), 0) ? Value(0.0) : s2_41229); put(o_41221, Value(t78577), t78576); t78576; }); });
if (less(s2_41229, Value(236.0), 1)) {
{
if (({ double t78578 = x_41228; less(Value(t78578), a2_41222, 0); })) {
(void)(a2_41222 = Value(x_41228));
}
if (({ double t78579 = x_41228; (t78579 > b_41223); })) {
(void)(b_41223 = x_41228);
}
(void)(low9_41224 = y_41226);
}
}
}
} }
} }
Value c2_41225 = ({ const Value t78580[] = {w_41218, Value(h4_41219)}; construct(global(NM(1932), SITE(48667)), t78580, uint32_t(2)); });
(void)({ const Value t78583 = ({ const Value t78581 = c2_41225; ({ const Value t78582[] = {TX(19)}; invoke(t78581, NM(41), SITE(48668), t78582, uint32_t(1)); }); }); ({ const Value t78584[] = {({ const Value t78585[] = {o_41221, w_41218, Value(h4_41219)}; construct(global(NM(1063), SITE(48669)), t78585, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t78583, NM(660), SITE(48670), t78584, uint32_t(3)); }); });
return made(SHAPE(728), {c2_41225, w_41218, Value(h4_41219), Value(({ double t78586 = b_41223; (t78586 - num(a2_41222)); })), Value((num(({ Value t78587 = a2_41222; add(t78587, Value(b_41223)); })) / 2.0)), Value((low9_41224 - 2.0))});
}
// asking2 157157
Value f5152(Value s2_41477, Value c2_41478, Value k_41479, Value base10_41480, Box* HANDS2_41250, Box* ch2_41268, Box* stamp3_41261) { Globals& G = *now_; 
Value D10_41481 = element(G.DOOMED_95, k_41479); Value d_41482 = get(get(s2_41477, NM(1990), SITE(49280)), NM(1993), SITE(49281)); Value asked5_41483 = ({ const Value t79071 = ({ Value t79069; t79069 = ({ const Value t79070 = d_41482; if (t79070.none()) goto L79068; get(t79070, NM(2027), SITE(49282)); }); L79068: t79069; }); truthy(t79071) ? t79071 : Value(array()); }); bool all6_41484 = less(lengthOf(asked5_41483, SITE(49283)), Value(2.0), 1); Value g_41485 = get(base10_41480, NM(2019), SITE(49284));
for (Walk t79072(listed({TX(2929), TX(2930), TX(2931)})); t79072.next();) { Value w_41486 = t79072.now();
(void)({ const Value t79073 = g_41485; ({ const Value t79074[] = {(truthy(({ const Value t79076 = asked5_41483; ({ const Value t79077[] = {w_41486}; invoke(t79076, NM(292), SITE(49289), t79077, uint32_t(1)); }); })) ? made(SHAPE(749), {get(element(HANDS2_41250->v, w_41486), NM(64), SITE(49285)), element(get(D10_41481, NM(1213), SITE(49286)), w_41486), Value(array())}) : made(SHAPE(746), {TX(2), listed({({ const Value t79075[] = {glue({TX(2932), get(element(HANDS2_41250->v, w_41486), NM(64), SITE(49287))}), listed({TX(59), get(c2_41478, NM(49), SITE(49288)), w_41486}), made(SHAPE(759), {TX(2933), (truthy(f5158(s2_41477, c2_41478, stamp3_41261)) ? TX(2) : TX(2856))})}; call(ch2_41268->v, undefined, t79075, uint32_t(3)); })})}))}; invoke(t79073, NM(2), SITE(49290), t79074, uint32_t(1)); }); });
}
return ({ Obj* t79078 = object(5); copyInto(t79078, base10_41480); t79078->put(NM(2002), get(D10_41481, NM(64), SITE(49291))); t79078->put(NM(1361), Value(all6_41484)); t79078->put(NM(562), listed({TX(1165), Value(toStr(get(c2_41478, NM(49), SITE(49292))))})); t79078->put(NM(37), (all6_41484 ? glue({TX(2934), get(D10_41481, NM(2007), SITE(49293))}) : get(D10_41481, NM(535), SITE(49294)))); Value{t79078}; });
}
// answer3 158200
Value f5235(Value s2_41707, Value id_41708, Value k_41709, Box* ctx_41669, Value D10_41667, Box* n3_41668) { Globals& G = *now_; 
Value c2_41710 = element(G.SCENES_4921, id_41708); Value x_41711 = f5251(s2_41707, n3_41668, D10_41667); bool was_41712 = !!truthy(get(get(s2_41707, NM(2047), SITE(49788)), NM(48), SITE(49789)));
if ((equal(id_41708, TX(3017)) || equal(id_41708, TX(3022)))) {
(void)({ Value t79617 = get(x_41711, NM(196), SITE(49790)); ({ const double t79616 = (equal(id_41708, TX(3017)) ? 1.0 : 0.0); set(t79617, NM(284), Value(t79616), SITE(49791)); t79616; }); });
}
(void)({ const Value t79618 = k_41709; put(get(x_41711, NM(232), SITE(49792)), id_41708, t79618); t79618; });
(void)({ Value t79620; t79620 = ({ const Value t79621 = c2_41710; const Value t79622 = get(t79621, NM(2040), SITE(49793)); if (t79622.none()) goto L79619; ({ const Value t79623[] = {x_41711, k_41709, D10_41667}; call(t79622, t79621, t79623, uint32_t(3)); }); }); L79619: t79620; });
(void)({ const Value t79624 = D10_41667; ({ const Value t79625[] = {s2_41707, ({ const Value t79626 = c2_41710; ({ const Value t79627[] = {x_41711, k_41709, Value(was_41712)}; invoke(t79626, NM(1977), SITE(49794), t79627, uint32_t(3)); }); })}; invoke(t79624, NM(495), SITE(49795), t79625, uint32_t(2)); }); });
(void)({ const Value t79628 = TX(2); set(get(s2_41707, NM(2047), SITE(49796)), NM(2010), t79628, SITE(49797)); t79628; });
return undefined;
}
Value w5235(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41667 = c.fn->held_()[1]; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5235(c[0], c[1], c[2], ctx_41669, D10_41667, n3_41668)); }
// phood 158939
Value w5320(const Call& c) { (void)c;      
return TX(3134);
}
// view 163271
Value w5638(const Call& c) { (void)c;   const double cut3_43124 = num(c.fn->held_()[0]); const Value ex_43125 = c.fn->held_()[1]; const double d_43126 = num(c.fn->held_()[2]); const Value a2_43121 = c.fn->held_()[3];  Value t_43129 = c[0]; 
return (less(t_43129, Value(cut3_43124), 0) ? listed({add(ex_43125, Value((d_43126 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t84163 = a2_43121; ({ const Value t84164[] = {t_43129}; invoke(t84163, NM(337), SITE(53840), t84164, uint32_t(1)); }); }));
}
// function 164496
Value w5741(const Call& c) { (void)c;   const double L3_43506 = num(c.fn->held_()[0]); const Value dim15_43503 = c.fn->held_()[1]; const bool sn_43507 = truthy(c.fn->held_()[2]); const Value d_43502 = c.fn->held_()[3]; const Value R4_43500 = c.fn->held_()[4]; const Value hz_43508 = c.fn->held_()[5];  Value p2_43518 = c[0]; 
Value roofs_43519 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4144)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4145)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4146)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4144)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4145)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4146)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4144)})});
for (Walk t85079(roofs_43519); t85079.next();) { const Value t85080 = listOf(t85079.now()); Value a2_43521 = element(t85080, 0.0); Value b_43522 = element(t85080, 1.0); Value z_43523 = element(t85080, 2.0); Value c2_43524 = element(t85080, 3.0);
if (less(a2_43521, Value(L3_43506), 0)) {
{
(void)({ const Value t85081 = p2_43518; ({ const Value t85082[] = {a2_43521, Value(0.0), b_43522, Value((num(z_43523) * 0.62)), ({ const Value t85083[] = {c2_43524}; call(dim15_43503, undefined, t85083, uint32_t(1)); }), Value(0.0)}; invoke(t85081, NM(152), SITE(54338), t85082, uint32_t(6)); }); });
(void)({ const Value t85084 = p2_43518; ({ const Value t85085[] = {listed({listed({Value((num(a2_43521) - 0.1)), Value((num(z_43523) * 0.62))}), listed({add(a2_43521, Value((num(b_43522) * 0.5))), z_43523}), listed({add(add(a2_43521, b_43522), Value(0.1)), Value((num(z_43523) * 0.62))})}), ({ const Value t85086[] = {(sn_43507 ? TX(4147) : TX(4148))}; call(dim15_43503, undefined, t85086, uint32_t(1)); }), Value(0.0)}; invoke(t85084, NM(236), SITE(54339), t85085, uint32_t(3)); }); });
{ double n3_43525 = 0.0;
for (; (n3_43525 < 2.0); (n3_43525 = (n3_43525 + 1.0))) {
(void)({ const Value t85088 = p2_43518; ({ const Value t85089[] = {({ Value t85091 = add(a2_43521, Value(0.2)); add(t85091, Value(({ double t85090 = n3_43525; (t85090 * (num(b_43522) - 0.65)); }))); }), Value((num(z_43523) * 0.3)), Value(0.22), Value(0.26), ((less(d_43502, Value(0.5), 0) && less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3817) : ({ const Value t85092[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_43503, undefined, t85092, uint32_t(1)); })), Value(0.0)}; invoke(t85088, NM(152), SITE(54340), t85089, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_43520 = (equal(hz_43508, TX(4105)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_43508, TX(4106)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_43508, TX(4103)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_43526 = 0.0;
for (; (a2_43526 < L3_43506); (void)(a2_43526 = (a2_43526 + 0.16))) {
{
double y_43527 = ({ double t85094 = (0.88 + (0.05 * std::sin((a2_43526 * 9.0)))); (t85094 + (0.04 * num(call(R4_43500, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t85095 = p2_43518; ({ const Value t85096[] = {Value(a2_43526), Value((y_43527 - 0.1)), Value(0.14), ({ const Value t85097[] = {({ const Value t85098 = leaf4_43520; ({ const Value t85099[] = {Value(function(w5742, "", 1, {R4_43500}, 2))}; invoke(t85098, NM(16), SITE(54341), t85099, uint32_t(1)); }); })}; call(dim15_43503, undefined, t85097, uint32_t(1)); }), Value(0.0)}; invoke(t85095, NM(137), SITE(54342), t85096, uint32_t(5)); }); });
}
} }
(void)({ const Value t85100 = p2_43518; ({ const Value t85101[] = {Value(0.0), Value(0.0), Value(L3_43506), Value(0.82), ({ const Value t85102[] = {({ const Value t85103 = leaf4_43520; ({ const Value t85104[] = {Value(function(w5743, "", 1, {}, 2))}; invoke(t85103, NM(16), SITE(54343), t85104, uint32_t(1)); }); })}; call(dim15_43503, undefined, t85102, uint32_t(1)); }), Value(0.0)}; invoke(t85100, NM(152), SITE(54344), t85101, uint32_t(6)); }); });
{ double n3_43530 = 0.0;
for (; (n3_43530 < (L3_43506 * 12.0)); (n3_43530 = (n3_43530 + 1.0))) {
(void)({ const Value t85106 = p2_43518; ({ const Value t85107[] = {Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * L3_43506)), Value((0.1 + (num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R4_43500, undefined, nullptr, uint32_t(0)))))), ({ const Value t85108[] = {({ const Value t85109 = leaf4_43520; ({ const Value t85110[] = {Value(function(w5744, "", 1, {R4_43500}, 2))}; invoke(t85109, NM(16), SITE(54345), t85110, uint32_t(1)); }); })}; call(dim15_43503, undefined, t85108, uint32_t(1)); }), Value(0.0)}; invoke(t85106, NM(137), SITE(54346), t85107, uint32_t(5)); }); });
} }
if (sn_43507) {
{ double a2_43532 = 0.0;
for (; (a2_43532 < L3_43506); (void)(a2_43532 = (a2_43532 + 0.16))) {
(void)({ const Value t85112 = p2_43518; ({ const Value t85113[] = {Value(a2_43532), Value((0.86 + (0.05 * std::sin((a2_43532 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t85114[] = {TX(4114)}; call(dim15_43503, undefined, t85114, uint32_t(1)); }), Value(0.0)}; invoke(t85112, NM(231), SITE(54347), t85113, uint32_t(6)); }); });
} }
}
return undefined;
}
// put7 164964
Value f5781(Value id_43638, double x_43639, double y_43640, Value on13_43641, Value more7_43642, Value W9_43634) { Globals& G = *now_; 
const Value t85595 = listOf(({ const Value t85594 = ({ const Value t85593 = ({ Value t85586; t85586 = ({ const Value t85587 = more7_43642; if (t85587.none()) goto L85585; get(t85587, NM(192), SITE(54558)); }); L85585: t85586; }); truthy(t85593) ? t85593 : ({ Value t85592 = G.SIZE6_5376; element(t85592, ({ const Value t85591 = ({ Value t85589; t85589 = ({ const Value t85590 = more7_43642; if (t85590.none()) goto L85588; get(t85590, NM(2230), SITE(54559)); }); L85588: t85589; }); truthy(t85591) ? t85591 : id_43638; })); }); }); truthy(t85594) ? t85594 : listed({Value(0.3), Value(0.3)}); })); Value w_43643 = element(t85595, 0.0); Value h5_43644 = element(t85595, 1.0);
(void)({ const Value t85596 = W9_43634; ({ const Value t85597[] = {({ Obj* t85598 = object(7); t85598->put(NM(49), id_43638); t85598->put(NM(7), Value(x_43639)); t85598->put(NM(8), Value(y_43640)); t85598->put(NM(4), w_43643); t85598->put(NM(197), h5_43644); t85598->put(NM(126), on13_43641); copyInto(t85598, more7_43642); Value{t85598}; })}; invoke(t85596, NM(2), SITE(54560), t85597, uint32_t(1)); }); });
return undefined;
}
// function 165351
Value w5807(const Call& c) { (void)c;     Value p2_43719 = c[0]; 
return ({ const Value t85880 = listed({listed({TX(4294), TX(1748)}), listed({TX(4295), TX(3881)}), listed({TX(4296), TX(1676)})}); ({ const Value t85881[] = {Value(function(w5808, "", 2, {p2_43719}, 2))}; invoke(t85880, NM(21), SITE(54729), t85881, uint32_t(1)); }); });
}
// function 165387
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43662 = c.fn->held_()[0];  Value p2_43729 = c[0]; 
return ({ const Value t85933[] = {p2_43729, made(SHAPE(306), {Value((truthy(get(get(H6_43662, NM(35), SITE(54758)), NM(2281), SITE(54759))) ? 2.0 : (truthy(get(get(H6_43662, NM(35), SITE(54756)), NM(1835), SITE(54757))) ? 1.0 : 0.0)))})}; call(G.overall_5402, undefined, t85933, uint32_t(2)); });
}
// function 165702
Value w5844(const Call& c) { (void)c;     Value p2_43794 = c[0]; 
(void)({ const Value t86136 = listed({listed({Value(0.5), TX(4363)}), listed({Value(0.62), TX(4364)}), listed({Value(0.71), TX(4365)}), listed({Value(0.7), TX(4366)})}); ({ const Value t86137[] = {Value(function(w5845, "", 1, {p2_43794}, 2))}; invoke(t86136, NM(21), SITE(54880), t86137, uint32_t(1)); }); });
(void)({ const Value t86138 = p2_43794; ({ const Value t86139[] = {TX(4367), Value(0.0), Value(0.84), Value(0.045), TX(4286), TX(12)}; invoke(t86138, NM(147), SITE(54881), t86139, uint32_t(6)); }); });
return undefined;
}
// function 166582
Value w5904(const Call& c) { (void)c;   const Value G17_43942 = c.fn->held_()[0]; const double dx_43957 = num(c.fn->held_()[1]);  Value m3_43960 = c[0]; Value n3_43961 = c[1]; 
(void)({ const double t86647 = (({ Value t86646 = get(G17_43942, NM(563), SITE(55117)); (num(t86646) - (truthy(n3_43961) ? 0.28 : 0.62)); }) + dx_43957); set(m3_43960, NM(7), Value(t86647), SITE(55118)); t86647; });
(void)({ const double t86648 = 1.0; set(m3_43960, NM(139), Value(t86648), SITE(55119)); t86648; });
(void)({ const double t86649 = (((dx_43957 / 0.42) * 1.0) + (num(n3_43961) * 1.3)); set(m3_43960, NM(136), Value(t86649), SITE(55120)); t86649; });
(void)({ const Value t86650 = made(SHAPE(932), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_43960, NM(663), t86650, SITE(55121)); t86650; });
(void)({ const double t86651 = 1.0; set(m3_43960, NM(668), Value(t86651), SITE(55122)); t86651; });
(void)({ const Value t86652 = TX(1202); set(m3_43960, NM(138), t86652, SITE(55123)); t86652; });
(void)({ const double t86653 = (truthy(n3_43961) ? 0.0 : 1.0); set(m3_43960, NM(133), Value(t86653), SITE(55124)); t86653; });
return undefined;
}
// function 166703
Value w5923(const Call& c) { (void)c;     Value p2_44035 = c[0]; 
return ({ const Value t86757 = p2_44035; ({ const Value t86758[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1676), Value(0.035)}; invoke(t86757, NM(270), SITE(55203), t86758, uint32_t(3)); }); });
}
// x 166712
double f5926(Value t_44048) { Globals& G = *now_; 
return ((-9.0) * ({ double t86766 = (1.0 - (num(({ const Value t86764[] = {Value(Jmin(1.0, (num(t_44048) / 4.0)))}; call(G.ease17_5422, undefined, t86764, uint32_t(1)); })) * 0.2)); (t86766 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86765[] = {Value((num(t_44048) / 4.0))}; call(G.clamp40_5421, undefined, t86765, uint32_t(1)); }))), 2.0)))); }));
}
// function 166784
Value w5953(const Call& c) { (void)c;     Value p2_44121 = c[0]; 
(void)({ const Value t86863 = p2_44121; ({ const Value t86864[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1712), Value(0.014)}; invoke(t86863, NM(198), SITE(55289), t86864, uint32_t(3)); }); });
for (Walk t86865(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t86865.next();) { Value a2_44122 = t86865.now();
(void)({ const Value t86866 = p2_44121; ({ const Value t86867[] = {listed({listed({a2_44122, Value(0.11)}), listed({a2_44122, Value(0.17)})}), TX(1712), Value(0.006)}; invoke(t86866, NM(198), SITE(55290), t86867, uint32_t(3)); }); });
}
return undefined;
}
// view 166925
Value w6007(const Call& c) { (void)c;   const Value P15_44272 = c.fn->held_()[0];  Value t_44281 = c[0]; 
return (less(t_44281, Value(6.8), 0) ? listed({Value((num(get(P15_44272, NM(154), SITE(55491))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_44272, NM(154), SITE(55492))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 166939
Value w6010(const Call& c) { Globals& G = *now_; (void)c;   const bool second3_44283 = truthy(c.fn->held_()[0]); const double s2_44284 = num(c.fn->held_()[1]); const Value t_44282 = c.fn->held_()[2];  Value p2_44296 = c[0]; 
return ({ const Value t87149[] = {p2_44296, Value((second3_44283 && (s2_44284 > 3.7))), t_44282}; call(G.wreck2_5438, undefined, t87149, uint32_t(3)); });
}
// function 167454
Value w6118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44730 = c[0]; 
return ({ const Value t87971[] = {p2_44730}; call(G.silencer_1708, undefined, t87971, uint32_t(1)); });
}
// function 167470
Value w6124(const Call& c) { (void)c;   const Value hx7_44741 = c.fn->held_()[0]; const Value hy2_44742 = c.fn->held_()[1]; const Value t_44739 = c.fn->held_()[2];  Value p_44744 = c[0]; 
return ({ const Value t87990 = p_44744; ({ const Value t87991[] = {hx7_44741, hy2_44742, Value(function(w6125, "", 1, {t_44739}, 2)), Value(0.16)}; invoke(t87990, NM(447), SITE(55998), t87991, uint32_t(4)); }); });
}
// function 167550
Value w6138(const Call& c) { (void)c;   const Value wx_44788 = c.fn->held_()[0]; const Value wy_44789 = c.fn->held_()[1]; const Value t_44791 = c.fn->held_()[2]; const Value wux_44794 = c.fn->held_()[3]; const Value arc2_44792 = c.fn->held_()[4]; const Value gx_44797 = c.fn->held_()[5];  Value p_44799 = c[0]; 
(void)({ const Value t88080 = p_44799; ({ const Value t88081[] = {Value((num(wx_44788) - 0.03)), Value((num(wy_44789) - 0.055)), Value(0.27), Value(0.1), (less(t_44791, Value(3.0), 0) ? TX(4567) : TX(4568)), Value(0.6), Value(0.01)}; invoke(t88080, NM(152), SITE(56052), t88081, uint32_t(7)); }); });
if (less(t_44791, Value(0.5), 1)) {
(void)({ const Value t88082 = p_44799; ({ const Value t88083[] = {listed({listed({Value((num(wx_44788) - 0.03)), add(wy_44789, Value(0.045))}), listed({wux_44794, add(wy_44789, Value(0.045))})}), (truthy(arc2_44792) ? TX(4569) : TX(4570)), Value(0.012)}; invoke(t88082, NM(198), SITE(56053), t88083, uint32_t(3)); }); });
}
if (less(t_44791, Value(3.4), 1)) {
(void)({ const Value t88084 = p_44799; ({ const Value t88085[] = {listed({listed({Value((num(wx_44788) - 0.03)), add(wy_44789, Value(0.045))}), listed({gx_44797, add(wy_44789, Value(0.045))})}), TX(1712), Value(0.014)}; invoke(t88084, NM(198), SITE(56054), t88085, uint32_t(3)); }); });
}
return undefined;
}
// over 176056
Value w6304(const Call& c) { (void)c;   const double held6_45525 = num(c.fn->held_()[0]);  Value p_45535 = c[0]; 
return ({ const Value t89494 = p_45535; ({ const Value t89495[] = {Value((truthy(held6_45525) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89494, NM(329), SITE(57126), t89495, uint32_t(6)); }); });
}
// rivalNow 178549
Value f6335(Value t_45618) { Globals& G = *now_; 
Value r_45619 = get(G.S36_5921, NM(2398), SITE(57556));
return ({ const Value t89862 = r_45619; !truthy(t89862) ? t89862 : made(SHAPE(1107), {get(r_45619, NM(64), SITE(57557)), ({ const Value t89859[] = {get(r_45619, NM(1806), SITE(57558)), Value((Jmax(0.0, ({ Value t89861 = get(t_45618, NM(71), SITE(57559)); (num(t89861) - num(({ const Value t89860 = get(r_45619, NM(881), SITE(57560)); truthy(t89860) ? t89860 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4687, undefined, t89859, uint32_t(2)); }), get(r_45619, NM(56), SITE(57561)), get(r_45619, NM(1994), SITE(57562)), get(r_45619, NM(1049), SITE(57563))}); });
}
// go2 180362
Value f6368(Value v_45737, Value sure3_45738) { Globals& G = *now_; 
if (((!truthy(sure3_45738) && !equal(v_45737, TX(2832))) && equal(get(G.S36_5921, NM(337), SITE(58105)), TX(2832)))) {
{
Value q2_45741 = ({ const Value t90394 = G.runs4_6175; invoke(t90394, NM(2221), SITE(58106), nullptr, uint32_t(0)); });
if (truthy(q2_45741)) {
{
Value e_45742 = ({ const Value t90395[] = {TX(4803)}; call(G.__5894, undefined, t90395, uint32_t(1)); });
(void)({ const Value t90396 = q2_45741; set(e_45742, NM(2407), t90396, SITE(58107)); t90396; });
(void)({ const bool t90397 = false; set(e_45742, NM(979), Value(t90397), SITE(58108)); t90397; });
(void)({ const Value t90398[] = {Value(0.0)}; call(G.setGas_5979, undefined, t90398, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5921, NM(337), SITE(58109)), TX(2832))) {
(void)({ const bool t90400 = true; set(({ const Value t90399[] = {TX(4803)}; call(G.__5894, undefined, t90399, uint32_t(1)); }), NM(979), Value(t90400), SITE(58110)); t90400; });
}
(void)f6374();
if (!equal(v_45737, TX(4843))) {
(void)({ const Value t90401 = G.career_6176; invoke(t90401, NM(960), SITE(58111), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5535, undefined, nullptr, uint32_t(0));
(void)({ const Value t90402 = G.tale2_5893; invoke(t90402, NM(971), SITE(58112), nullptr, uint32_t(0)); });
if (truthy(({ Value t90404; t90404 = ({ const Value t90405 = get(G.S36_5921, NM(1834), SITE(58113)); if (t90405.none()) goto L90403; get(t90405, NM(2028), SITE(58114)); }); L90403: t90404; }))) {
(void)({ const Value t90406 = G.runs4_6175; invoke(t90406, NM(2166), SITE(58115), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90408; t90408 = ({ const Value t90409 = get(G.S36_5921, NM(1834), SITE(58116)); if (t90409.none()) goto L90407; get(t90409, NM(126), SITE(58117)); }); L90407: t90408; }))) {
(void)({ const Value t90410 = G.runs4_6175; invoke(t90410, NM(960), SITE(58118), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5921, NM(337), SITE(58119)), TX(38)) && equal(v_45737, TX(4843))) && equal(get(G.S36_5921, NM(1047), SITE(58120)), TX(38))) && less(get(G.S36_5921, NM(1476), SITE(58121)), Value(2.0), 1)) && !truthy(get(G.S36_5921, NM(2177), SITE(58122))))) {
{
(void)({ const double t90411 = 1.0; set(G.S36_5921, NM(2177), Value(t90411), SITE(58123)); t90411; });
(void)({ const Value t90412 = G.pa_5903; ({ const Value t90413[] = {Value(0.0), Value(0.4), TX(4922)}; invoke(t90412, NM(994), SITE(58124), t90413, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6118)) {
(void)f6361(G.sheet9_6118, undefined);
}
if ((equal(get(G.S36_5921, NM(337), SITE(58125)), TX(2832)) && !equal(v_45737, TX(2832)))) {
(void)({ const Value t90414[] = {Value(true)}; call(G.parkIt_6029, undefined, t90414, uint32_t(1)); });
}
(void)({ const Value t90415 = v_45737; set(G.S36_5921, NM(337), t90415, SITE(58126)); t90415; });
bool g_45739 = equal(v_45737, TX(213)); bool c2_45740 = equal(v_45737, TX(4843));
(void)({ const bool t90417 = (g_45739 || c2_45740); set(({ const Value t90416[] = {TX(4923)}; call(G.__5894, undefined, t90416, uint32_t(1)); }), NM(979), Value(t90417), SITE(58127)); t90417; });
(void)({ const bool t90419 = !g_45739; set(({ const Value t90418[] = {TX(4924)}; call(G.__5894, undefined, t90418, uint32_t(1)); }), NM(979), Value(t90419), SITE(58128)); t90419; });
(void)({ const bool t90421 = !c2_45740; set(({ const Value t90420[] = {TX(4925)}; call(G.__5894, undefined, t90420, uint32_t(1)); }), NM(979), Value(t90421), SITE(58129)); t90421; });
(void)({ const Value t90422[] = {Value(0.0)}; call(G.setGas_5979, undefined, t90422, uint32_t(1)); });
(void)({ const Value t90423[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t90423, uint32_t(1)); });
if ((g_45739 || c2_45740)) {
(void)({ const Value t90424 = get(G.body2_5895, NM(18), SITE(58130)); ({ const Value t90425[] = {TX(4926)}; invoke(t90424, NM(2431), SITE(58131), t90425, uint32_t(1)); }); });
}
if (g_45739) {
(void)({ const Value t90426 = G.garage2_6173; ({ const Value t90427[] = {call(G.mineNow_5938, undefined, nullptr, uint32_t(0))}; invoke(t90426, NM(388), SITE(58132), t90427, uint32_t(1)); }); });
} else {
if (c2_45740) {
(void)({ const Value t90428 = G.career_6176; invoke(t90428, NM(388), SITE(58133), nullptr, uint32_t(0)); });
} else {
if (!equal(v_45737, get(G.S36_5921, NM(1047), SITE(58134)))) {
{
(void)(G.filled_5941 = Value((-1.0)));
(void)({ const Value t90429 = v_45737; set(G.S36_5921, NM(1047), t90429, SITE(58135)); t90429; });
(void)({ const bool t90430 = true; set(G.lamps2_6041, NM(1396), Value(t90430), SITE(58136)); t90430; });
(void)({ const Value t90431 = null; set(G.tour_6167, NM(2432), t90431, SITE(58137)); t90431; });
(void)f6317(undefined);
}
}
}
}
if (truthy(({ const Value t90432 = G.pa_5903; invoke(t90432, NM(1474), SITE(58138), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90433 = G.pa_5903; invoke(t90433, NM(2433), SITE(58139), nullptr, uint32_t(0)); });
}
if ((g_45739 && !truthy(get(G.S36_5921, NM(2392), SITE(58140))))) {
(void)f6327();
} else {
(void)f6325();
}
(void)(G.woke_6086 = ({ const Value t90434 = global(NM(1058), SITE(58141)); invoke(t90434, NM(966), SITE(58142), nullptr, uint32_t(0)); }));
(void)({ Value t90437 = ({ const Value t90435[] = {TX(4929)}; call(G.__5894, undefined, t90435, uint32_t(1)); }); ({ const Value t90436 = (equal(v_45737, TX(2832)) ? TX(4927) : TX(4928)); set(t90437, NM(2373), t90436, SITE(58143)); t90436; }); });
if (equal(v_45737, TX(2832))) {
(void)({ const Value t90438 = G.tour_6167; invoke(t90438, NM(388), SITE(58144), nullptr, uint32_t(0)); });
}
(void)f6364();
return undefined;
}
Value w6368(const Call& c) { (void)c;  return Value(f6368(c[0], c[1])); }
// dynoGrid 113
Value w6438(const Call& c) { (void)c;     Value idle5_45906 = c[0]; Value redline_45907 = c[1]; Value t91505 = c[2]; if (t91505.undef()) t91505 = Value(1.0); Value limiter_45908 = t91505; Value t91506 = c[3]; if (t91506.undef()) t91506 = Value(22.0); Value n3_45909 = t91506; 
double a2_45910 = ({ double t91507 = (num(idle5_45906) * 1.3); Jmax(t91507, (num(redline_45907) * 0.2)); }); double b_45911 = (num(redline_45907) * Jmax(1.0, Jmin(num(limiter_45908), 1.2)));
return ({ const Value t91508 = global(NM(169), SITE(59364)); ({ const Value t91509[] = {made(SHAPE(12), {n3_45909}), Value(function(w6439, "", 2, {Value(a2_45910), Value(b_45911), n3_45909}, 2))}; invoke(t91508, NM(125), SITE(59365), t91509, uint32_t(2)); }); });
}
// function 704
Value w6511(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46112 = c.fn->held_()[0]; const Value all6_46113 = c.fn->held_()[1];  Value k_46120 = c[0]; 
bool na_46121 = (equal(k_46120, TX(2528)) && equal(get(car3_46112, NM(2084), SITE(60026)), TX(927))); Value c2_46122 = element(all6_46113, (equal(k_46120, TX(2528)) ? (na_46121 ? TX(1265) : TX(4943)) : k_46120));
if (!truthy(c2_46122)) {
return null;
}
Value o_46123 = ({ Arr* t92141 = array(1); spread(t92141, c2_46122); Value{t92141}; });
(void)({ const Value t92142 = (na_46121 ? TX(5102) : element(G.SIDE_80, k_46120)); put(o_46123, Value(1.0), t92142); t92142; });
return o_46123;
}
// live 1562
Value w6609(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value oilP2_46400 = c.fn->held_()[4]; const Value oilT2_46401 = c.fn->held_()[5]; const Value volt2_46405 = c.fn->held_()[6]; const Value SANS3_46411 = c.fn->held_()[7]; const Value SOFT9_46415 = c.fn->held_()[8]; const Value TOP13_46419 = c.fn->held_()[9]; const Value bodyOf3_46409 = c.fn->held_()[10]; const Value U2_46408 = c.fn->held_()[11];  Value p_46683 = c[0]; Value S37_46684 = c[1]; Value D10_46685 = c[2]; Value v_46686 = c[3]; 
Value t_46687 = get(v_46686, NM(147), SITE(60925)); Value R4_46688 = TX(5393);
(void)f6610((-90.0), ({ const Value t93391[] = {t_46687}; call(water5_46402, undefined, t93391, uint32_t(1)); }), clk2_46397, clamp54_46399, p_46683, R4_46688);
(void)f6610(0.0, ({ const Value t93392[] = {t_46687, D10_46685}; call(fuel2_46403, undefined, t93392, uint32_t(2)); }), clk2_46397, clamp54_46399, p_46683, R4_46688);
(void)f6610(90.0, Value((1.0 - num(({ const Value t93393[] = {t_46687}; call(oilP2_46400, undefined, t93393, uint32_t(1)); })))), clk2_46397, clamp54_46399, p_46683, R4_46688);
(void)({ const Value t93394 = p_46683; ({ const Value t93395[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93396[] = {t_46687}; call(oilT2_46401, undefined, t93396, uint32_t(1)); }), R4_46688}; invoke(t93394, NM(2571), SITE(60926), t93395, uint32_t(7)); }); });
if (less(get(v_46686, NM(1891), SITE(60927)), Value(0.5), 1)) {
{
if (!truthy(get(D10_46685, NM(988), SITE(60928)))) {
(void)({ const double t93397 = 0.0; set(D10_46685, NM(2578), Value(t93397), SITE(60929)); t93397; });
}
(void)({ const Value t93398 = D10_46685; const Value t93400 = get(t93398, NM(2578), SITE(60930)); const Value t93401 = add(t93400, get(v_46686, NM(2468), SITE(60931))); set(t93398, NM(2578), t93401, SITE(60932)); t93401; });
}
}
(void)({ const bool t93402 = less(get(v_46686, NM(1891), SITE(60933)), Value(0.5), 1); set(D10_46685, NM(988), Value(t93402), SITE(60934)); t93402; });
(void)({ const Value t93403 = p_46683; ({ const Value t93404[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t93405 = get(D10_46685, NM(2578), SITE(60935)); truthy(t93405) ? t93405 : Value(0.0); })) / 60.0), 1.0)), R4_46688}; invoke(t93403, NM(2571), SITE(60936), t93404, uint32_t(7)); }); });
(void)({ const Value t93406 = p_46683; ({ const Value t93407[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93408[] = {t_46687}; call(volt2_46405, undefined, t93408, uint32_t(1)); }), R4_46688}; invoke(t93406, NM(2571), SITE(60937), t93407, uint32_t(7)); }); });
(void)f6566(p_46683, get(v_46686, NM(927), SITE(60938)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5380), undefined, SOFT9_46415);
(void)({ const Value t93409 = p_46683; ({ const Value t93410[] = {get(v_46686, NM(35), SITE(60939)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t93411 = v_46686; ({ const Value t93412[] = {TX(5380), TX(5394)}; invoke(t93411, NM(254), SITE(60940), t93412, uint32_t(2)); }); }), ({ Obj* t93413 = object(2); copyInto(t93413, SANS3_46411); t93413->put(NM(2518), Value(20.0)); Value{t93413}; })}; invoke(t93409, NM(2565), SITE(60941), t93410, uint32_t(6)); }); });
for (Walk t93414(listed({listed({Value((-11.0)), ({ const Value t93416[] = {Value(((-124.0) + (248.0 * num(f6571(v_46686, f6567(D10_46685, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93416, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t93417 = p_46683; ({ const Value t93418[] = {S37_46684, get(v_46686, NM(0), SITE(60942))}; invoke(t93417, NM(1411), SITE(60943), t93418, uint32_t(2)); }); }), Value(49.0)})})); t93414.next();) { const Value t93415 = listOf(t93414.now()); Value x_46693 = element(t93415, 0.0); Value w_46694 = element(t93415, 1.0); Value L3_46695 = element(t93415, 2.0);
{
(void)({ const Value t93419 = p_46683; ({ const Value t93420[] = {x_46693, Value((-38.0)), w_46694, TX(5223), L3_46695, Value(4.0), R4_46688, Value(0.0)}; invoke(t93419, NM(579), SITE(60944), t93420, uint32_t(8)); }); });
(void)({ const Value t93421 = p_46683; ({ const Value t93422[] = {x_46693, Value((-38.0)), Value(9.0), TX(5299)}; invoke(t93421, NM(246), SITE(60945), t93422, uint32_t(4)); }); });
(void)({ const Value t93423 = p_46683; ({ const Value t93424[] = {x_46693, Value((-38.0)), Value(9.0), Value(1.0), TX(4151)}; invoke(t93423, NM(47), SITE(60946), t93424, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2238
Value w6660(const Call& c) { (void)c;   const Value SANS3_46411 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2];  Value p_47057 = c[0]; Value S37_47058 = c[1]; Value D10_47059 = c[2]; Value v_47060 = c[3]; 
Value t_47061 = get(v_47060, NM(147), SITE(61500)); Value I2_47062 = TX(5585);
(void)({ const Value t94367 = p_47057; ({ const Value t94368[] = {Value(toStr(get(v_47060, NM(927), SITE(61501)))), Value((-45.5)), Value(60.0), Value(11.5), I2_47062, ({ Obj* t94369 = object(2); copyInto(t94369, SANS3_46411); t94369->put(NM(2518), Value(25.0)); Value{t94369}; })}; invoke(t94367, NM(2565), SITE(61502), t94368, uint32_t(6)); }); });
(void)({ const Value t94370 = p_47057; ({ const Value t94371[] = {get(v_47060, NM(35), SITE(61503)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t94372 = v_47060; ({ const Value t94373[] = {I2_47062, TX(5586)}; invoke(t94372, NM(254), SITE(61504), t94373, uint32_t(2)); }); }), ({ Obj* t94374 = object(2); copyInto(t94374, SANS3_46411); t94374->put(NM(2518), Value(9.0)); Value{t94374}; })}; invoke(t94370, NM(2565), SITE(61505), t94371, uint32_t(6)); }); });
(void)({ const Value t94375 = p_47057; ({ const Value t94376[] = {Value(106.0), Value((-49.0)), ({ const Value t94377[] = {Value(((-120.0) + (240.0 * num(({ const Value t94378[] = {Value((num((truthy(get(v_47060, NM(126), SITE(61507))) ? ({ const Value t94379 = get(t_47061, NM(2538), SITE(61506)); truthy(t94379) ? t94379 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94378, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94377, uint32_t(1)); }), TX(5223), Value(33.0), Value(2.6), TX(5570), Value(8.0)}; invoke(t94375, NM(579), SITE(61508), t94376, uint32_t(8)); }); });
(void)({ const Value t94380 = p_47057; ({ const Value t94381[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5587)}; invoke(t94380, NM(246), SITE(61509), t94381, uint32_t(4)); }); });
(void)({ const Value t94382 = p_47057; ({ const Value t94383[] = {Value(106.0), Value(47.0), ({ const Value t94384[] = {Value(((-120.0) + (240.0 * num(({ const Value t94385[] = {Value(((num(({ const Value t94386 = get(t_47061, NM(2572), SITE(61510)); !t94386.none() ? t94386 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94385, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94384, uint32_t(1)); }), TX(5223), Value(33.0), Value(2.6), TX(5570), Value(8.0)}; invoke(t94382, NM(579), SITE(61511), t94383, uint32_t(8)); }); });
(void)({ const Value t94387 = p_47057; ({ const Value t94388[] = {Value(106.0), Value(47.0), Value(5.0), TX(5587)}; invoke(t94387, NM(246), SITE(61512), t94388, uint32_t(4)); }); });
(void)({ const Value t94389 = p_47057; ({ const Value t94390[] = {Value((-48.0)), Value(0.0), ({ const Value t94391 = p_47057; ({ const Value t94392[] = {S37_47058, get(v_47060, NM(0), SITE(61513))}; invoke(t94391, NM(1411), SITE(61514), t94392, uint32_t(2)); }); }), TX(5223), Value(78.0), Value(4.0), TX(5570), Value(16.0)}; invoke(t94389, NM(579), SITE(61515), t94390, uint32_t(8)); }); });
(void)({ const Value t94393 = p_47057; ({ const Value t94394[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t94395 = p_47057; ({ const Value t94396[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5588), TX(1761)}; invoke(t94395, NM(1092), SITE(61516), t94396, uint32_t(6)); }); })}; invoke(t94393, NM(246), SITE(61517), t94394, uint32_t(4)); }); });
return undefined;
}
// function 2287
Value w6664(const Call& c) { (void)c;   const Value p_47078 = c.fn->held_()[0];  const Value t94483 = listOf(c[0]); Value c2_47094 = element(t94483, 0.0); Value on13_47095 = element(t94483, 1.0); Value i_47096 = c[1]; 
return ({ const Value t94484 = p_47078; ({ const Value t94485[] = {Value(((-8.0) + (num(i_47096) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_47095) ? c2_47094 : TX(233))}; invoke(t94484, NM(246), SITE(61573), t94485, uint32_t(4)); }); });
}
// function 2463
Value w6678(const Call& c) { (void)c;   const Value p_47190 = c.fn->held_()[0];  const Value t94738 = listOf(c[0]); Value c2_47210 = element(t94738, 0.0); Value on13_47211 = element(t94738, 1.0); Value i_47212 = c[1]; 
return ({ const Value t94739 = p_47190; ({ const Value t94740[] = {Value(((-20.0) + (num(i_47212) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_47211) ? c2_47210 : TX(5225))}; invoke(t94739, NM(107), SITE(61714), t94740, uint32_t(6)); }); });
}
// function 4202
Value w6795(const Call& c) { (void)c;   const Value g_47991 = c.fn->held_()[0];  Value s2_47992 = c[0]; 
return ({ const Value t96352 = g_47991; ({ Arr* t96353 = array(1); spread(t96353, s2_47992); const Value t96353r = invoke(t96352, NM(43), SITE(62686), t96353->a, uint32_t(t96353->n)); keep(t96353); t96353r; }); });
}
// weave 4252
Value w6804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48039 = c[0]; Value t_48040 = c[1]; Value w_48041 = c[2]; Value h4_48042 = c[3]; Value t96405 = c[4]; if (t96405.undef()) t96405 = Value(4.0); Value k_48043 = t96405; 
Value x_48044 = get(self, NM(7), SITE(62718));
(void)({ const Value t96406 = x_48044; invoke(t96406, NM(31), SITE(62719), nullptr, uint32_t(0)); });
(void)({ const Value t96407 = x_48044; invoke(t96407, NM(305), SITE(62720), nullptr, uint32_t(0)); });
(void)({ const Value t96408 = self; ({ const Value t96409[] = {l_48039, t_48040, w_48041, h4_48042, TX(268)}; invoke(t96408, NM(229), SITE(62721), t96409, uint32_t(5)); }); });
{ double j_48045 = 0.0;
for (; less(Value((j_48045 * num(k_48043))), h4_48042, 0); (j_48045 = (j_48045 + 1.0))) {
{ double i_48046 = double(i32(j_48045) & i32(1.0));
for (; less(Value((i_48046 * num(k_48043))), w_48041, 0); (void)(i_48046 = (i_48046 + 2.0))) {
(void)({ const Value t96412 = self; ({ const Value t96413[] = {add(l_48039, Value((i_48046 * num(k_48043)))), add(t_48040, Value((j_48045 * num(k_48043)))), k_48043, k_48043, (truthy(double(i32(j_48045) & i32(2.0))) ? TX(5781) : TX(5820))}; invoke(t96412, NM(229), SITE(62722), t96413, uint32_t(5)); }); });
} }
} }
(void)({ const Value t96414 = x_48044; invoke(t96414, NM(38), SITE(62723), nullptr, uint32_t(0)); });
return undefined;
}
// function 4362
Value w6811(const Call& c) { (void)c;   const Value pitch_48091 = c.fn->held_()[0]; const double need3_48095 = num(c.fn->held_()[1]);  Value e_48096 = c[0]; 
return Value(((num(pitch_48091) * num(e_48096)) >= need3_48095));
}
// max 4746
Value w6869(const Call& c) { (void)c;     Value r_48337 = c[0]; Value lim9_48338 = c[1]; 
return Value((std::ceil(((num(r_48337) * Jmax(1.05, (num(lim9_48338) * 1.04))) / 2000.0)) * 2000.0));
}
// live 5031
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value p_48451 = c[0]; Value S37_48452 = c[1]; Value D10_48453 = c[2]; Value v_48454 = c[3]; 
Value t_48455 = get(v_48454, NM(147), SITE(63487));
(void)({ const Value t97609 = p_48451; ({ const Value t97610[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97611[] = {t_48455, D10_48453}; call(G.press_122, undefined, t97611, uint32_t(2)); }), TX(5668)}; invoke(t97609, NM(2571), SITE(63488), t97610, uint32_t(7)); }); });
(void)({ const Value t97612 = p_48451; ({ const Value t97613[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97614[] = {t_48455}; call(G.oilP_118, undefined, t97614, uint32_t(1)); }), TX(5668)}; invoke(t97612, NM(2571), SITE(63489), t97613, uint32_t(7)); }); });
(void)({ const Value t97615 = p_48451; ({ const Value t97616[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97617[] = {t_48455}; call(G.water_120, undefined, t97617, uint32_t(1)); }), TX(5668)}; invoke(t97615, NM(2571), SITE(63490), t97616, uint32_t(7)); }); });
(void)({ const Value t97618 = p_48451; ({ const Value t97619[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97620[] = {t_48455, D10_48453}; call(G.fuel_121, undefined, t97620, uint32_t(2)); }), TX(5668)}; invoke(t97618, NM(2571), SITE(63491), t97619, uint32_t(7)); }); });
(void)({ const Value t97621 = p_48451; ({ const Value t97622[] = {get(v_48454, NM(35), SITE(63492)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t97623 = v_48454; ({ const Value t97624[] = {TX(6006), TX(6012)}; invoke(t97623, NM(254), SITE(63493), t97624, uint32_t(2)); }); }), ({ Obj* t97625 = object(2); copyInto(t97625, G.SANS_130); t97625->put(NM(2518), Value(19.0)); Value{t97625}; })}; invoke(t97621, NM(2565), SITE(63494), t97622, uint32_t(6)); }); });
(void)({ const Value t97626 = p_48451; ({ const Value t97627[] = {get(v_48454, NM(927), SITE(63495)), Value(61.0), Value(57.0), Value(13.0), TX(6006), ({ Obj* t97628 = object(2); copyInto(t97628, G.SANS_130); t97628->put(NM(2518), Value(32.0)); Value{t97628}; })}; invoke(t97626, NM(2565), SITE(63496), t97627, uint32_t(6)); }); });
(void)({ const Value t97629 = p_48451; ({ const Value t97630[] = {get(v_48454, NM(2574), SITE(63497)), Value(61.0), Value(69.6), Value(6.4), TX(6009), made(SHAPE(1162), {Value(1.0), Value(32.0)})}; invoke(t97629, NM(37), SITE(63498), t97630, uint32_t(6)); }); });
(void)({ const Value t97631 = p_48451; ({ const Value t97632[] = {Value(50.0), Value(3.0), ({ const Value t97633 = p_48451; ({ const Value t97634[] = {S37_48452, get(v_48454, NM(0), SITE(63499))}; invoke(t97633, NM(1411), SITE(63500), t97634, uint32_t(2)); }); }), TX(5223), Value(79.0), Value(5.0), TX(5668), Value(0.0), made(SHAPE(1211), {TX(6006)})}; invoke(t97631, NM(579), SITE(63501), t97632, uint32_t(9)); }); });
Value x_48456 = get(p_48451, NM(7), SITE(63502));
(void)({ const Value t97635 = p_48451; ({ const Value t97636[] = {Value(50.0), Value(3.0), Value(17.0), TX(6013)}; invoke(t97635, NM(246), SITE(63503), t97636, uint32_t(4)); }); });
(void)({ const Value t97637 = p_48451; ({ const Value t97638[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6004)}; invoke(t97637, NM(47), SITE(63504), t97638, uint32_t(5)); }); });
(void)({ const Value t97639 = x_48456; invoke(t97639, NM(31), SITE(63505), nullptr, uint32_t(0)); });
(void)({ const Value t97640 = x_48456; ({ const Value t97641[] = {Value(50.0), Value(3.0)}; invoke(t97640, NM(195), SITE(63506), t97641, uint32_t(2)); }); });
(void)({ const Value t97642 = x_48456; ({ const Value t97643[] = {get(D10_48453, NM(380), SITE(63507))}; invoke(t97642, NM(583), SITE(63508), t97643, uint32_t(1)); }); });
(void)({ const Value t97644 = TX(6014); set(x_48456, NM(25), t97644, SITE(63509)); t97644; });
(void)({ const Value t97645 = x_48456; invoke(t97645, NM(174), SITE(63510), nullptr, uint32_t(0)); });
{ double i_48457 = 0.0;
for (; (i_48457 < 3.0); (i_48457 = (i_48457 + 1.0))) {
{
double a2_48458 = (({ double t97647 = i_48457; (t97647 * G.TAU2_99); }) / 3.0); double b_48459 = (a2_48458 + (G.TAU2_99 / 3.0)); double m3_48460 = (a2_48458 + (G.TAU2_99 / 6.0));
if (!truthy(i_48457)) {
(void)({ const Value t97648 = x_48456; ({ const Value t97649[] = {Value((std::cos(a2_48458) * 15.0)), Value((std::sin(a2_48458) * 15.0))}; invoke(t97648, NM(181), SITE(63511), t97649, uint32_t(2)); }); });
}
(void)({ const Value t97650 = x_48456; ({ const Value t97651[] = {Value((std::cos(m3_48460) * 13.0)), Value((std::sin(m3_48460) * 13.0)), Value((std::cos(b_48459) * 15.0)), Value((std::sin(b_48459) * 15.0))}; invoke(t97650, NM(227), SITE(63512), t97651, uint32_t(4)); }); });
}
} }
(void)({ const Value t97652 = x_48456; invoke(t97652, NM(176), SITE(63513), nullptr, uint32_t(0)); });
(void)({ const Value t97653 = x_48456; invoke(t97653, NM(38), SITE(63514), nullptr, uint32_t(0)); });
(void)({ const Value t97654 = p_48451; ({ const Value t97655[] = {Value(50.0), Value(3.0), Value(5.4), TX(6013)}; invoke(t97654, NM(246), SITE(63515), t97655, uint32_t(4)); }); });
(void)({ const Value t97656 = p_48451; ({ const Value t97657[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5856)}; invoke(t97656, NM(47), SITE(63516), t97657, uint32_t(5)); }); });
return undefined;
}
// rnd5 5354
double f6912(Box* s2_48582) { 
return ((num((s2_48582->v = Value(Jmod((num(s2_48582->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// back 6149
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value p_48963 = c[0]; Value S37_48964 = c[1]; 
(void)({ const Value t99253 = p_48963; ({ const Value t99254[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t99255 = p_48963; ({ const Value t99256[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5760), TX(5532)}; invoke(t99255, NM(1092), SITE(64548), t99256, uint32_t(6)); }); }), TX(5880), Value(1.4)}; invoke(t99253, NM(107), SITE(64549), t99254, uint32_t(8)); }); });
(void)({ const Value t99257 = p_48963; ({ const Value t99258[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t99259 = p_48963; ({ const Value t99260[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t99259, NM(1077), SITE(64550), t99260, uint32_t(3)); }); })}; invoke(t99257, NM(107), SITE(64551), t99258, uint32_t(6)); }); });
(void)({ const Value t99261 = p_48963; ({ const Value t99262[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5203)}; invoke(t99261, NM(107), SITE(64552), t99262, uint32_t(6)); }); });
for (Walk t99263(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t99263.next();) { const Value t99264 = listOf(t99263.now()); Value y_48965 = element(t99264, 0.0); Value h4_48966 = element(t99264, 1.0);
{
(void)({ const Value t99265 = p_48963; ({ const Value t99266[] = {Value(38.0), y_48965, Value(70.0), h4_48966, Value(8.0), ({ const Value t99267 = p_48963; ({ const Value t99268[] = {Value(73.0), add(y_48965, Value(20.0)), Value(40.0)}; invoke(t99267, NM(1077), SITE(64553), t99268, uint32_t(3)); }); })}; invoke(t99265, NM(107), SITE(64554), t99266, uint32_t(6)); }); });
(void)({ const Value t99269 = p_48963; ({ const Value t99270[] = {Value(42.0), add(y_48965, Value(4.0)), Value(62.0), Value((num(h4_48966) - 8.0)), Value(5.0), TX(5230)}; invoke(t99269, NM(107), SITE(64555), t99270, uint32_t(6)); }); });
}
}
(void)({ const Value t99271 = p_48963; ({ const Value t99272[] = {TX(5417), Value(73.0), Value((-31.0)), Value(7.4), TX(5813), made(SHAPE(1229), {TX(5663), Value(5.0)})}; invoke(t99271, NM(103), SITE(64556), t99272, uint32_t(6)); }); });
(void)({ const Value t99273 = p_48963; ({ const Value t99274[] = {add(TX(5466), get(S37_48964, NM(2568), SITE(64557))), Value(73.0), Value(53.0), Value(8.0), TX(6303), made(SHAPE(1219), {TX(5663), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t99273, NM(103), SITE(64558), t99274, uint32_t(6)); }); });
(void)({ const Value t99275 = p_48963; ({ const Value t99276[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5542)}; invoke(t99275, NM(229), SITE(64559), t99276, uint32_t(5)); }); });
(void)({ const Value t99277 = p_48963; ({ const Value t99278[] = {Value((Jround((num(get(S37_48964, NM(1126), SITE(64560))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6304), ({ Obj* t99279 = object(2); copyInto(t99279, G.SANS_130); t99279->put(NM(2518), Value(60.0)); Value{t99279}; })}; invoke(t99277, NM(2565), SITE(64561), t99278, uint32_t(6)); }); });
return undefined;
}
// function 6280
Value w7012(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49022 = c.fn->held_()[0]; const double x_49031 = num(c.fn->held_()[1]); const Value g_49027 = c.fn->held_()[2]; const Value G17_49026 = c.fn->held_()[3];  const Value t99471 = listOf(c[0]); Value n3_49033 = element(t99471, 0.0); Value s2_49034 = element(t99471, 1.0); Value q2_49035 = element(t99471, 2.0); Value i_49036 = c[1]; 
double y_49037 = ((-51.0) + (num(i_49036) * 32.5));
(void)({ const Value t99472 = p_49022; ({ const Value t99473[] = {n3_49033, Value((x_49031 - 27.0)), Value(y_49037), Value(7.6), g_49027, made(SHAPE(1232), {TX(5663), TX(12), Value(500.0), Value(29.0)})}; invoke(t99472, NM(37), SITE(64703), t99473, uint32_t(6)); }); });
(void)({ const Value t99474 = p_49022; ({ const Value t99475[] = {s2_49034, Value((x_49031 + 27.0)), Value(y_49037), Value(8.4), G17_49026, made(SHAPE(1232), {TX(5663), TX(9), Value(700.0), Value(22.0)})}; invoke(t99474, NM(37), SITE(64704), t99475, uint32_t(6)); }); });
(void)({ const Value t99476 = p_49022; ({ const Value t99477[] = {Value((x_49031 - 27.0)), Value((y_49037 + 8.0)), Value(54.0), Value(5.0), TX(6337)}; invoke(t99476, NM(229), SITE(64705), t99477, uint32_t(5)); }); });
(void)({ const Value t99478 = p_49022; ({ const Value t99479[] = {Value((x_49031 - 27.0)), Value((y_49037 + 8.0)), Value((54.0 * num(({ const Value t99480[] = {q2_49035}; call(G.clamp2_100, undefined, t99480, uint32_t(1)); })))), Value(5.0), G17_49026}; invoke(t99478, NM(229), SITE(64706), t99479, uint32_t(5)); }); });
return undefined;
}
// P 6323
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49043 = c[0]; Value r_49044 = c[1]; Value now4_49045 = c[2]; 
double a2_49046 = (({ double t99516 = (num(r_49044) - num(now4_49045)); (t99516 / num(get(S37_49043, NM(2591), SITE(64730)))); }) * 1.05);
return listed({Value(a2_49046), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t99517[] = {Value(a2_49046), Value((-1.5)), Value(1.5)}; call(G.clamp2_100, undefined, t99517, uint32_t(3)); }))))))});
}
// on 7084
Value w7098(const Call& c) { Globals& G = *now_; (void)c;     Value p_49463 = c[0]; Value v_49464 = c[1]; Value t_49465 = c[2]; 
Value f3_49466 = ({ const Value t100433[] = {Value(((({ Value t100434 = get(v_49464, NM(0), SITE(65631)); (num(t100434) / num(get(v_49464, NM(2070), SITE(65632)))); }) - 0.8) / 0.2))}; call(G.clamp3_152, undefined, t100433, uint32_t(1)); }); Value I2_49467 = TX(5981);
{ double i_49468 = 0.0;
for (; (i_49468 < 10.0); (i_49468 = (i_49468 + 1.0))) {
{
bool on13_49469 = ({ double t100436 = (num(f3_49466) * 10.0); (t100436 > i_49468); }); Value c2_49470 = ((i_49468 < 4.0) ? TX(6400) : ((i_49468 < 8.0) ? TX(6401) : TX(6402)));
if (on13_49469) {
{
(void)({ const double t100437 = 0.25; set(get(p_49463, NM(7), SITE(65633)), NM(45), Value(t100437), SITE(65634)); t100437; });
(void)({ const Value t100438 = p_49463; ({ const Value t100439[] = {Value(((-5.4) + (i_49468 * 1.2))), Value((-5.0)), Value(0.8), c2_49470}; invoke(t100438, NM(246), SITE(65635), t100439, uint32_t(4)); }); });
(void)({ const double t100440 = 1.0; set(get(p_49463, NM(7), SITE(65636)), NM(45), Value(t100440), SITE(65637)); t100440; });
}
}
(void)({ const Value t100441 = p_49463; ({ const Value t100442[] = {Value(((-5.4) + (i_49468 * 1.2))), Value((-5.0)), Value(0.42), (on13_49469 ? c2_49470 : TX(233))}; invoke(t100441, NM(246), SITE(65638), t100442, uint32_t(4)); }); });
}
} }
(void)({ const Value t100443 = p_49463; ({ const Value t100444[] = {get(v_49464, NM(35), SITE(65639)), Value(0.0), Value(0.2), Value(4.6), I2_49467, made(SHAPE(1130), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t100443, NM(2495), SITE(65640), t100444, uint32_t(6)); }); });
(void)({ const Value t100445 = p_49463; ({ const Value t100446[] = {Value((Jround((num(get(v_49464, NM(0), SITE(65641))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_49467, G.TALL2_166}; invoke(t100445, NM(2495), SITE(65642), t100446, uint32_t(6)); }); });
(void)({ const Value t100447 = p_49463; ({ const Value t100448[] = {get(v_49464, NM(927), SITE(65643)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_49467, G.TALL2_166}; invoke(t100447, NM(2495), SITE(65644), t100448, uint32_t(6)); }); });
(void)({ const Value t100449 = p_49463; ({ const Value t100450[] = {Value(Jround(num(get(v_49464, NM(1497), SITE(65645))))), Value((-4.0)), Value(2.0), Value(1.1), I2_49467, G.TALL2_166}; invoke(t100449, NM(2495), SITE(65646), t100450, uint32_t(6)); }); });
(void)({ const Value t100451 = p_49463; ({ const Value t100452[] = {Value(Jround(num(get(v_49464, NM(2379), SITE(65647))))), Value(4.0), Value(2.0), Value(1.1), I2_49467, G.TALL2_166}; invoke(t100451, NM(2495), SITE(65648), t100452, uint32_t(6)); }); });
(void)({ const Value t100453[] = {p_49463, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t100454 = get(v_49464, NM(0), SITE(65649)); (num(t100454) / num(get(v_49464, NM(303), SITE(65650)))); })), I2_49467, TX(6403)}; call(G.bar_178, undefined, t100453, uint32_t(8)); });
return undefined;
}
// on 7217
Value w7106(const Call& c) { (void)c;     Value p_49515 = c[0]; Value v_49516 = c[1]; Value t_49517 = c[2]; 
(void)({ const Value t100529 = listed({listed({TX(5190), Value((num(add(get(v_49516, NM(1978), SITE(65711)), Value(1.0))) / 2.6))}), listed({TX(3880), Value(((num(get(v_49516, NM(2379), SITE(65712))) - 40.0) / 110.0))}), listed({TX(5180), Value(((num(get(v_49516, NM(1497), SITE(65713))) - 40.0) / 90.0))})}); ({ const Value t100530[] = {Value(function(w7107, "", 2, {v_49516, p_49515}, 2))}; invoke(t100529, NM(21), SITE(65714), t100530, uint32_t(1)); }); });
return undefined;
}
// start 8125
Value w7222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50004 = c[0]; 
if (!truthy(get(self, NM(126), SITE(66912)))) {
return undefined;
}
Value t_50005 = ({ const Value t101767 = ({ const Value t101766 = call(G.now_202, undefined, nullptr, uint32_t(0)); set(self, NM(2661), t101766, SITE(66913)); t101766; }); set(self, NM(1166), t101767, SITE(66914)); t101767; }); double gap3_50006 = (truthy(get(self, NM(1297), SITE(66916))) ? (num(ts_50004) - num(get(self, NM(1297), SITE(66915)))) : 0.0);
(void)({ const Value t101768 = ts_50004; set(self, NM(1297), t101768, SITE(66917)); t101768; });
(void)({ const Value t101769 = Value(object()); set(self, NM(236), t101769, SITE(66918)); t101769; });
if (truthy(get(self, NM(2662), SITE(66919)))) {
{
const Value t101770 = get(self, NM(2662), SITE(66920)); needObject(t101770); Value g_50007 = get(t101770, NM(251), SITE(66921)); Value s2_50008 = get(t101770, NM(77), SITE(66922));
{ try {
if (({ Value t101774 = ({ const Value t101772 = g_50007; ({ const Value t101773[] = {s2_50008, get(g_50007, NM(2663), SITE(66923))}; invoke(t101772, NM(2664), SITE(66924), t101773, uint32_t(2)); }); }); !equal(t101774, get(g_50007, NM(2665), SITE(66925))); })) {
({ const Value t101775 = self; const Value t101777 = get(t101775, NM(571), SITE(66926)); const double t101778 = (num(t101777) + 1.0); set(t101775, NM(571), Value(t101778), SITE(66927)); t101778; });
}
(void)({ const Value t101779 = g_50007; ({ const Value t101780[] = {s2_50008}; invoke(t101779, NM(2666), SITE(66928), t101780, uint32_t(1)); }); });
}
 catch (Thrown& t101771) { (void)t101771; 
} }
(void)({ const Value t101781 = null; set(self, NM(2662), t101781, SITE(66929)); t101781; });
}
}
if ((((gap3_50006 > 0.0) && (gap3_50006 < 60000.0)) && !truthy(get(global(NM(5), SITE(66930)), NM(979), SITE(66931))))) {
{
(void)({ const Value t101782 = get(self, NM(1329), SITE(66932)); ({ const Value t101783[] = {Value(gap3_50006)}; invoke(t101782, NM(2), SITE(66933), t101783, uint32_t(1)); }); });
if ((gap3_50006 > 250.0)) {
(void)({ const Value t101784 = self; ({ const Value t101785[] = {TX(6492), made(SHAPE(1252), {Value(Jround(gap3_50006)), get(self, NM(1226), SITE(66934))})}; invoke(t101784, NM(2098), SITE(66935), t101785, uint32_t(2)); }); });
} else {
if (((gap3_50006 > 28.0) && less(lengthOf(get(self, NM(975), SITE(66936)), SITE(66937)), Value(12.0), 0))) {
(void)({ const Value t101786 = get(self, NM(975), SITE(66938)); ({ const Value t101787[] = {({ Arr* t101788 = array(2); t101788->push(Value(Jround(gap3_50006))); spread(t101788, ({ const Value t101789 = get(self, NM(1226), SITE(66939)); truthy(t101789) ? t101789 : Value(array()); })); Value{t101788}; })}; invoke(t101786, NM(2), SITE(66940), t101787, uint32_t(1)); }); });
}
}
}
}
(void)({ t_50005; undefined; });
return undefined;
}
// send 8234
Value w7235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_50053 = c[0]; 
(void)({ const bool t101947 = false; set(self, NM(2660), Value(t101947), SITE(67104)); t101947; });
Value w_50054 = get(self, NM(105), SITE(67105));
if (truthy(({ const Value t101951 = ({ const bool t101949 = (!truthy(get(self, NM(126), SITE(67106))) || !truthy(lengthOf(get(self, NM(641), SITE(67107)), SITE(67108)))); t101949 ? Value(t101949) : ({ const Value t101948 = get(self, NM(950), SITE(67109)); !truthy(t101948) ? t101948 : Value(!truthy(last4_50053)); }); }); truthy(t101951) ? t101951 : Value(({ Value t101950 = call(G.now_202, undefined, nullptr, uint32_t(0)); less(t101950, get(self, NM(881), SITE(67110)), 0); })); }))) {
return undefined;
}
Value rows4_50055 = ({ const Value t101952 = get(self, NM(641), SITE(67111)); ({ const Value t101953[] = {Value(0.0)}; invoke(t101952, NM(333), SITE(67112), t101953, uint32_t(1)); }); }); Value text2_50056 = add(({ const Value t101956 = ({ const Value t101954 = rows4_50055; ({ const Value t101955[] = {Value(function(w7236, "", 1, {}, 2))}; invoke(t101954, NM(16), SITE(67113), t101955, uint32_t(1)); }); }); ({ const Value t101957[] = {TX(1912)}; invoke(t101956, NM(17), SITE(67114), t101957, uint32_t(1)); }); }), TX(1912));
if (equal(w_50054, TX(6471))) {
{
{ try {
(void)({ const Value t101959 = get(self, NM(2024), SITE(67115)); ({ const Value t101960[] = {made(SHAPE(1257), {G.sid_203, text2_50056})}; invoke(t101959, NM(2640), SITE(67116), t101960, uint32_t(1)); }); });
}
 catch (Thrown& t101958) { (void)t101958; 
} }
return undefined;
}
}
(void)({ const bool t101961 = true; set(self, NM(950), Value(t101961), SITE(67117)); t101961; });
(void)({ const Value t101969 = ({ const Value t101967 = ({ const Value t101965 = ({ const Value t101962[] = {({ const Value t101963 = get(global(NM(1140), SITE(67119)), NM(2635), SITE(67120)); truthy(t101963) ? t101963 : TX(2023); }), made(SHAPE(1258), {TX(6494), made(SHAPE(1259), {TX(6495), G.sid_203}), text2_50056, ({ const Value t101964 = last4_50053; !truthy(t101964) ? t101964 : Value(less(lengthOf(text2_50056, SITE(67121)), Value(60000.0), 0)); }), TX(6496)})}; call(global(NM(1234), SITE(67118)), undefined, t101962, uint32_t(2)); }); ({ const Value t101966[] = {Value(function(w7237, "", 1, {self}, 2))}; invoke(t101965, NM(1245), SITE(67122), t101966, uint32_t(1)); }); }); ({ const Value t101968[] = {Value(function(w7238, "", 1, {rows4_50055, self}, 2))}; invoke(t101967, NM(2651), SITE(67123), t101968, uint32_t(1)); }); }); ({ const Value t101970[] = {Value(function(w7239, "", 0, {self}, 2))}; invoke(t101969, NM(2688), SITE(67124), t101970, uint32_t(1)); }); });
return undefined;
}
// span 8326
Value w7246(const Call& c) { (void)c;     Value map_50072 = c[0]; Value from3_50073 = c[1]; Value to_50074 = c[2]; Value size2_50075 = c[3]; Value f3_50076 = c[4]; 
double n3_50077 = 0.0; Value a2_50078 = Value(0.0);
{ double k_50079 = std::floor((num(from3_50073) / num(size2_50075)));
for (; ({ double t102033 = k_50079; (t102033 < std::floor((num(to_50074) / num(size2_50075)))); }); (k_50079 = (k_50079 + 1.0))) {
{
(n3_50077 = (n3_50077 + 1.0));
Value q2_50080 = ({ const Value t102034 = map_50072; ({ const Value t102035[] = {Value(k_50079)}; invoke(t102034, NM(191), SITE(67190), t102035, uint32_t(1)); }); });
if (truthy(q2_50080)) {
(void)(a2_50078 = ({ Value t102037 = a2_50078; add(t102037, (truthy(f3_50076) ? ({ const Value t102036[] = {q2_50080}; call(f3_50076, undefined, t102036, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_50077) ? ({ Value t102038 = a2_50078; (num(t102038) / n3_50077); }) : 1.0));
}
// fields 8966
Value w7316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50425 = c[0]; 
Value q2_50426 = ({ const Value t102770[] = {Value(std::fabs(num(get(K_50425, NM(182), SITE(67743))))), Value(9.0), Value(40.0)}; call(G.ease_227, undefined, t102770, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67744))) || less(q2_50426, Value(0.02), 0))) {
return undefined;
}
const Value t102771 = K_50425; needObject(t102771); Value c2_50427 = get(t102771, NM(154), SITE(67745)); Value f3_50428 = get(t102771, NM(196), SITE(67746)); Value dz_50429 = get(t102771, NM(300), SITE(67747)); Value PX_50430 = get(t102771, NM(311), SITE(67748)); Value PY_50431 = get(t102771, NM(312), SITE(67749)); Value world_50432 = get(t102771, NM(144), SITE(67750)); Value s2_50433 = get(t102771, NM(77), SITE(67751)); Value L3_50434 = get(t102771, NM(186), SITE(67752)); Value css12_50435 = get(t102771, NM(248), SITE(67753)); Value mixc17_50436 = get(t102771, NM(249), SITE(67754)); Value right_50437 = get(t102771, NM(315), SITE(67755)); Value box10_50438 = get(t102771, NM(107), SITE(67756)); Value here3_50439 = get(t102771, NM(145), SITE(67757)); Value R4_50440 = ({ Value t102772 = get(K_50425, NM(389), SITE(67758)); element(t102772, get(here3_50439, NM(393), SITE(67759))); });
if (truthy(({ const Value t102774 = get(R4_50440, NM(124), SITE(67760)); truthy(t102774) ? t102774 : ({ const Value t102773 = get(K_50425, NM(1497), SITE(67761)); !truthy(t102773) ? t102773 : Value(less(get(L3_50434, NM(278), SITE(67762)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_50441 = ({ const Value t102775 = K_50425; ({ const Value t102776[] = {({ const Value t102777 = L3_50434; ({ const Value t102778[] = {({ const Value t102779 = K_50425; ({ const Value t102780[] = {({ const Value t102783 = ({ const Value t102781 = K_50425; ({ const Value t102782[] = {get(R4_50440, NM(1433), SITE(67763))}; invoke(t102781, NM(966), SITE(67764), t102782, uint32_t(1)); }); }); truthy(t102783) ? t102783 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t102779, NM(365), SITE(67765), t102780, uint32_t(1)); }); })}; invoke(t102777, NM(282), SITE(67766), t102778, uint32_t(1)); }); })}; invoke(t102775, NM(296), SITE(67767), t102776, uint32_t(1)); }); }); double sm_50442 = (std::fabs(num(get(K_50425, NM(182), SITE(67768)))) * 0.034); Value z0_50443 = add(get(K_50425, NM(1498), SITE(67769)), Value(2.2)); Value cx_50444 = ({ const Value t102784[] = {s2_50433, Value(1000000000.0)}; call(PX_50430, undefined, t102784, uint32_t(2)); });
for (Walk t102785(listed({Value(0.0), Value(1.0)})); t102785.next();) { Value two8_50445 = t102785.now();
{
(void)({ const Value t102786 = c2_50427; invoke(t102786, NM(174), SITE(67770), nullptr, uint32_t(0)); });
{ Value e_50446 = two8_50445;
for (; less(e_50446, Value(8.0), 0); (void)(e_50446 = add(e_50446, Value(2.0)))) {
{
Value z_50447 = ({ Value t102789 = add(z0_50443, Value((num(e_50446) * 1.9))); add(t102789, Value((({ Value t102788 = e_50446; (num(t102788) * num(e_50446)); }) * 0.12))); }); double gap3_50448 = (5.3 + (num(e_50446) * 0.9)); double k_50449 = (num(add(z_50447, dz_50429)) / num(f3_50428)); double a2_50450 = (num(s2_50433) - ((num(cx_50444) - num(get(box10_50438, NM(7), SITE(67771)))) * k_50449)); Value b_50451 = add(s2_50433, Value(((num(right_50437) - num(cx_50444)) * k_50449)));
{ double i_50452 = (std::floor(((a2_50450 - sm_50442) / gap3_50448)) - 1.0);
for (; ({ double t102791 = (i_50452 * gap3_50448); less(Value(t102791), add(b_50451, Value(sm_50442)), 0); }); (i_50452 = (i_50452 + 1.0))) {
{
Value r_50453 = ({ const Value t102792[] = {get(world_50432, NM(131), SITE(67772)), add(Value(1580.0), e_50446), Value(i_50452)}; call(G.hash_228, undefined, t102792, uint32_t(3)); });
if (less(r_50453, Value(0.66), 1)) {
continue;
}
double X_50454 = (({ double t102793 = i_50452; (t102793 + (num(r_50453) / 0.66)); }) * gap3_50448); double l_50455 = (0.3 + (sm_50442 * (0.5 + (0.8 * num(({ const Value t102794[] = {get(world_50432, NM(131), SITE(67773)), add(Value(1590.0), e_50446), Value(i_50452)}; call(G.hash_228, undefined, t102794, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_50452, 5.0)) && !truthy(({ const Value t102795 = self; ({ const Value t102796[] = {K_50425, Value(X_50454)}; invoke(t102795, NM(388), SITE(67774), t102796, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t102797 = c2_50427; ({ const Value t102798[] = {({ const Value t102799[] = {Value((X_50454 - l_50455)), z_50447}; call(PX_50430, undefined, t102799, uint32_t(2)); }), ({ const Value t102800[] = {({ const Value t102801 = world_50432; ({ const Value t102802[] = {Value((X_50454 - l_50455))}; invoke(t102801, NM(40), SITE(67775), t102802, uint32_t(1)); }); }), z_50447}; call(PY_50431, undefined, t102800, uint32_t(2)); })}; invoke(t102797, NM(181), SITE(67776), t102798, uint32_t(2)); }); });
(void)({ const Value t102803 = c2_50427; ({ const Value t102804[] = {({ const Value t102805[] = {Value((X_50454 + l_50455)), z_50447}; call(PX_50430, undefined, t102805, uint32_t(2)); }), ({ const Value t102806[] = {({ const Value t102807 = world_50432; ({ const Value t102808[] = {Value((X_50454 + l_50455))}; invoke(t102807, NM(40), SITE(67777), t102808, uint32_t(1)); }); }), z_50447}; call(PY_50431, undefined, t102806, uint32_t(2)); })}; invoke(t102803, NM(180), SITE(67778), t102804, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102813 = ({ const Value t102809[] = {(truthy(two8_50445) ? ({ const Value t102810[] = {leaf4_50441, G.WHITE_263, Value((0.16 * num(get(L3_50434, NM(278), SITE(67779)))))}; call(mixc17_50436, undefined, t102810, uint32_t(3)); }) : ({ const Value t102811[] = {leaf4_50441, G.BLACK_262, Value(0.45)}; call(mixc17_50436, undefined, t102811, uint32_t(3)); })), Value(({ double t102812 = ((truthy(two8_50445) ? 0.34 : 0.5) * num(q2_50426)); (t102812 * (0.35 + (0.65 * num(get(L3_50434, NM(278), SITE(67780)))))); }))}; call(css12_50435, undefined, t102809, uint32_t(2)); }); set(c2_50427, NM(173), t102813, SITE(67781)); t102813; });
(void)({ const double t102814 = 1.2; set(c2_50427, NM(177), Value(t102814), SITE(67782)); t102814; });
(void)({ const Value t102815 = c2_50427; invoke(t102815, NM(178), SITE(67783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// n 9760
Value w7383(const Call& c) { (void)c;      
return Value(11.0);
}
// sight 11466
Value w7466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51081 = c[0]; 
double k_51082 = (-Jround(num(get(i_51081, NM(77), SITE(68464)))));
Value b_51083 = ({ const Value t103723 = get(self, NM(1635), SITE(68465)); ({ const Value t103724[] = {Value((k_51082 + 0.5))}; invoke(t103723, NM(191), SITE(68466), t103724, uint32_t(1)); }); });
if (({ Value t103725 = b_51083; equal(t103725, ({ 0.0; undefined; })); })) {
{
(void)(b_51083 = ({ const Value t103726 = self; ({ const Value t103727[] = {made(SHAPE(1274), {get(i_51081, NM(77), SITE(68467)), TX(194), ({ Obj* t103728 = object(2); copyInto(t103728, ({ Value t103729 = G.KIND3_472; element(t103729, (equal(get(get(get(self, NM(4), SITE(68468)), NM(78), SITE(68469)), NM(49), SITE(68470)), TX(42)) ? TX(6509) : TX(6510))); })); t103728->put(NM(361), Value(1.0)); Value{t103728}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(68471)), NM(78), SITE(68472)), NM(49), SITE(68473)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_51082), TX(2)}), Value(0.85)}; invoke(t103726, NM(438), SITE(68474), t103727, uint32_t(2)); }); }));
(void)({ const Value t103730 = get(self, NM(1635), SITE(68475)); ({ const Value t103731[] = {Value((k_51082 + 0.5)), b_51083}; invoke(t103730, NM(194), SITE(68476), t103731, uint32_t(2)); }); });
}
}
return b_51083;
}
// function 11491
Value w7470(const Call& c) { (void)c;   const Value n3_51099 = c.fn->held_()[0]; const Value q2_51098 = c.fn->held_()[1];  Value o_51100 = c[0]; Value m3_51101 = c[1]; 
return Value((((less(m3_51101, n3_51099, 0) && ({ double t103776 = std::fabs(({ Value t103774 = get(o_51100, NM(77), SITE(68505)); (num(t103774) - num(get(q2_51098, NM(77), SITE(68506)))); })); (t103776 < (num(({ Value t103775 = get(o_51100, NM(360), SITE(68507)); add(t103775, get(q2_51098, NM(360), SITE(68508))); })) * 1.1)); })) && ({ Value t103777 = get(o_51100, NM(212), SITE(68509)); less(t103777, Value((num(get(q2_51098, NM(352), SITE(68510))) * 1.25)), 0); })) && ({ Value t103778 = get(q2_51098, NM(212), SITE(68511)); less(t103778, Value((num(get(o_51100, NM(352), SITE(68512))) * 1.25)), 0); })));
}
// at 11548
Value w7475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51142 = c[0]; Value z_51143 = c[1]; 
if (((({ Value t103858 = get(self, NM(120), SITE(68589)); equal(t103858, ({ 0.0; undefined; })); }) || less(X_51142, get(self, NM(120), SITE(68590)), 0)) || less(X_51142, get(self, NM(121), SITE(68591)), 1))) {
(void)({ const Value t103859 = self; ({ const Value t103860[] = {X_51142, X_51142}; invoke(t103859, NM(74), SITE(68592), t103860, uint32_t(2)); }); });
}
for (Walk t103861(get(self, NM(198), SITE(68593))); t103861.next();) { Value b_51144 = t103861.now();
{
Value S37_51145 = ({ const Value t103862 = self; ({ const Value t103863[] = {b_51144, X_51142}; invoke(t103862, NM(362), SITE(68594), t103863, uint32_t(2)); }); });
if (truthy(({ const Value t103865 = ({ const Value t103864 = S37_51145; !truthy(t103864) ? t103864 : Value(less(z_51143, element(S37_51145, 0.0), 3)); }); !truthy(t103865) ? t103865 : Value(less(z_51143, element(S37_51145, 1.0), 2)); }))) {
return get(b_51144, NM(186), SITE(68595));
}
}
}
return null;
}
// inIndia 13502
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value w_52090 = c[0]; Value i_52091 = c[1]; 
return Value((equal(get(get(w_52090, NM(78), SITE(70153)), NM(49), SITE(70154)), TX(74)) && equal(({ const Value t106287[] = {w_52090, get(i_52091, NM(77), SITE(70155))}; call(G.peopleAt_302, undefined, t106287, uint32_t(2)); }), TX(894))));
}
// way3 14498
Value f7775(double u2_52679, Value a0_52635, Value a1_52636, Value a2_52637) { 
return ((u2_52679 < 0.52) ? f7774(a0_52635, a1_52636, (u2_52679 / 0.52), 9.0) : f7774(a1_52636, a2_52637, ((u2_52679 - 0.52) / 0.48), 6.0));
}
// balloonup 15387
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value K_53077 = c[0]; Value q2_53078 = c[1]; Value T5_53079 = c[2]; 
const Value t109122 = K_53077; needObject(t109122); Value c2_53080 = get(t109122, NM(154), SITE(72095)); const Value t109123 = T5_53079; needObject(t109123); Value x_53081 = get(t109123, NM(7), SITE(72096)); Value y_53082 = get(t109123, NM(8), SITE(72097)); Value m3_53083 = get(t109123, NM(250), SITE(72098)); double up6_53084 = (4.0 + (3.0 * std::sin(num(({ double t109124 = (num(get(K_53077, NM(148), SITE(72099))) * 0.05); add(Value(t109124), get(q2_53078, NM(135), SITE(72100))); }))))); double R4_53085 = (8.5 * num(m3_53083)); double Y_53086 = (num(y_53082) - ((up6_53084 + 17.0) * num(m3_53083)));
{ double e_53087 = 0.0;
for (; (e_53087 < 7.0); (e_53087 = (e_53087 + 1.0))) {
{
(void)({ const Value t109128 = ({ const Value t109126 = T5_53079; ({ const Value t109127[] = {(truthy(double(i32(e_53087) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t109126, NM(176), SITE(72101), t109127, uint32_t(1)); }); }); set(c2_53080, NM(25), t109128, SITE(72102)); t109128; });
(void)({ const Value t109129 = c2_53080; invoke(t109129, NM(174), SITE(72103), nullptr, uint32_t(0)); });
(void)({ const Value t109130 = c2_53080; ({ const Value t109131[] = {x_53081, Value(Y_53086), Value((R4_53085 * (1.0 - (e_53087 / 7.0)))), Value((R4_53085 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109130, NM(175), SITE(72104), t109131, uint32_t(7)); }); });
(void)({ const Value t109132 = c2_53080; invoke(t109132, NM(176), SITE(72105), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109133 = get(T5_53079, NM(254), SITE(72106)); set(c2_53080, NM(173), t109133, SITE(72107)); t109133; });
(void)({ const double t109134 = 0.8; set(c2_53080, NM(177), Value(t109134), SITE(72108)); t109134; });
(void)({ const Value t109135 = c2_53080; invoke(t109135, NM(174), SITE(72109), nullptr, uint32_t(0)); });
(void)({ const Value t109136 = c2_53080; ({ const Value t109137[] = {x_53081, Value(Y_53086), Value(R4_53085), Value((R4_53085 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109136, NM(175), SITE(72110), t109137, uint32_t(7)); }); });
(void)({ const Value t109138 = c2_53080; ({ const Value t109139[] = {Value((num(x_53081) - (R4_53085 * 0.5))), Value((Y_53086 + (R4_53085 * 0.94)))}; invoke(t109138, NM(181), SITE(72111), t109139, uint32_t(2)); }); });
(void)({ const Value t109140 = c2_53080; ({ const Value t109141[] = {Value((num(x_53081) - (0.8 * num(m3_53083)))), Value((num(y_53082) - ((up6_53084 + 1.4) * num(m3_53083))))}; invoke(t109140, NM(180), SITE(72112), t109141, uint32_t(2)); }); });
(void)({ const Value t109142 = c2_53080; ({ const Value t109143[] = {add(x_53081, Value((R4_53085 * 0.5))), Value((Y_53086 + (R4_53085 * 0.94)))}; invoke(t109142, NM(181), SITE(72113), t109143, uint32_t(2)); }); });
(void)({ const Value t109144 = c2_53080; ({ const Value t109145[] = {add(x_53081, Value((0.8 * num(m3_53083)))), Value((num(y_53082) - ((up6_53084 + 1.4) * num(m3_53083))))}; invoke(t109144, NM(180), SITE(72114), t109145, uint32_t(2)); }); });
(void)({ const Value t109146 = c2_53080; invoke(t109146, NM(178), SITE(72115), nullptr, uint32_t(0)); });
(void)({ const Value t109149 = ({ const Value t109147 = T5_53079; ({ const Value t109148[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t109147, NM(176), SITE(72116), t109148, uint32_t(1)); }); }); set(c2_53080, NM(25), t109149, SITE(72117)); t109149; });
(void)({ const Value t109150 = c2_53080; ({ const Value t109151[] = {Value((num(x_53081) - (0.8 * num(m3_53083)))), Value((num(y_53082) - ((up6_53084 + 1.4) * num(m3_53083)))), Value((1.6 * num(m3_53083))), Value((1.3 * num(m3_53083)))}; invoke(t109150, NM(44), SITE(72118), t109151, uint32_t(4)); }); });
for (Walk t109152(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t109152.next();) { Value e_53088 = t109152.now();
(void)({ const Value t109153 = K_53077; ({ const Value t109154[] = {add(get(q2_53078, NM(77), SITE(72119)), e_53088), get(q2_53078, NM(133), SITE(72120)), ({ Obj* t109155 = object(3); copyInto(t109155, ({ const Value t109156 = K_53077; ({ const Value t109157[] = {add(get(q2_53078, NM(135), SITE(72121)), e_53088)}; invoke(t109156, NM(368), SITE(72122), t109157, uint32_t(1)); }); })); t109155->put(NM(138), TX(1015)); t109155->put(NM(139), Value((less(e_53088, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t109155}; })}; invoke(t109153, NM(151), SITE(72123), t109154, uint32_t(3)); }); });
}
return undefined;
}
// climbers 15552
Value w7838(const Call& c) { (void)c;     Value K_53150 = c[0]; Value q2_53151 = c[1]; 
(void)({ const Value t109430 = K_53150; ({ const Value t109431[] = {get(q2_53151, NM(77), SITE(72329)), get(q2_53151, NM(133), SITE(72330)), ({ Obj* t109432 = object(5); copyInto(t109432, ({ const Value t109433 = K_53150; ({ const Value t109434[] = {get(q2_53151, NM(135), SITE(72331))}; invoke(t109433, NM(368), SITE(72332), t109434, uint32_t(1)); }); })); t109432->put(NM(98), Value(1.0)); t109432->put(NM(99), TX(6629)); t109432->put(NM(57), TX(76)); t109432->put(NM(163), TX(423)); Value{t109432}; })}; invoke(t109430, NM(151), SITE(72333), t109431, uint32_t(3)); }); });
(void)({ const Value t109435 = K_53150; ({ const Value t109436[] = {add(get(q2_53151, NM(77), SITE(72334)), Value(1.4)), get(q2_53151, NM(133), SITE(72335)), ({ Obj* t109437 = object(6); copyInto(t109437, ({ const Value t109438 = K_53150; ({ const Value t109439[] = {add(get(q2_53151, NM(135), SITE(72336)), Value(1.0))}; invoke(t109438, NM(368), SITE(72337), t109439, uint32_t(1)); }); })); t109437->put(NM(98), Value(1.0)); t109437->put(NM(99), TX(6630)); t109437->put(NM(57), TX(76)); t109437->put(NM(139), Value((-1.0))); t109437->put(NM(163), TX(6631)); Value{t109437}; })}; invoke(t109435, NM(151), SITE(72338), t109436, uint32_t(3)); }); });
(void)({ const Value t109440 = K_53150; ({ const Value t109441[] = {made(SHAPE(460), {TX(6621), Value((num(get(q2_53151, NM(77), SITE(72339))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6632), Value(0.0), Value(1.0), Value(true)}), get(q2_53151, NM(133), SITE(72340)), get(get(K_53150, NM(144), SITE(72341)), NM(40), SITE(72342))}; invoke(t109440, NM(1501), SITE(72343), t109441, uint32_t(3)); }); });
return undefined;
}
// sandstone 17275
Value w7949(const Call& c) { Globals& G = *now_; (void)c;     Value X_54045 = c[0]; Value z_54046 = c[1]; Value base10_54047 = c[2]; Value k_54048 = c[3]; Value sd_54049 = c[4]; Value w_54050 = c[5]; 
Value V4_54051 = get(G.LEVEL2_684, NM(2719), SITE(74012)); Value B13_54052 = ({ const Value t112168[] = {w_54050, X_54045}; call(G.far2_505, undefined, t112168, uint32_t(2)); }); Value R4_54053 = ({ const Value t112169[] = {sd_54049, add(Value(1430.0), k_54048), Value((num(X_54045) / ((num(z_54046) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t112169, uint32_t(3)); }); Value q2_54054 = ({ const Value t112170[] = {sd_54049, add(Value(1440.0), k_54048), Value((num(X_54045) / ((num(z_54046) * 0.16) + 60.0)))}; call(G.noise_229, undefined, t112170, uint32_t(3)); });
if (less(z_54046, Value(62.0), 0)) {
return Value(({ double t112172 = ({ Value t112171 = add(V4_54051, Value(2.0)); Jmax(num(t112171), (num(base10_54047) - 5.0)); }); (t112172 + (0.4 * num(q2_54054))); }));
}
if (less(z_54046, Value(80.0), 0)) {
return Value(({ double t112174 = ({ Value t112173 = add(V4_54051, Value(1.6)); Jmax(num(t112173), (num(base10_54047) - 7.0)); }); (t112174 + (0.4 * num(q2_54054))); }));
}
if ((less(z_54046, Value(262.0), 0) && less(z_54046, B13_54052, 0))) {
return Value((num(V4_54051) - 4.0));
}
if (less(z_54046, Value(400.0), 0)) {
return ({ Value t112175 = add(V4_54051, Value(4.0)); add(t112175, Value((2.0 * num(q2_54054)))); });
}
if (less(z_54046, Value(700.0), 0)) {
return ({ Value t112177 = ({ Value t112176 = add(V4_54051, Value(15.0)); add(t112176, Value((9.0 * num(add(R4_54053, Value(0.5)))))); }); add(t112177, Value((3.0 * num(q2_54054)))); });
}
Value M7_54055 = ({ const Value t112178[] = {sd_54049, X_54045, z_54046}; call(G.mesa_687, undefined, t112178, uint32_t(3)); });
if (less(z_54046, Value(1200.0), 0)) {
return ({ Value t112181 = ({ Value t112180 = ({ Value t112179 = add(V4_54051, Value(44.0)); add(t112179, Value((18.0 * num(R4_54053)))); }); add(t112180, Value((116.0 * num(M7_54055)))); }); add(t112181, Value((7.0 * num(q2_54054)))); });
}
if (less(z_54046, Value(2400.0), 0)) {
return ({ Value t112184 = ({ Value t112183 = ({ Value t112182 = add(V4_54051, Value(105.0)); add(t112182, Value((26.0 * num(R4_54053)))); }); add(t112183, Value((100.0 * num(M7_54055)))); }); add(t112184, Value((6.0 * num(q2_54054)))); });
}
return ({ Value t112187 = ({ Value t112186 = ({ Value t112185 = add(V4_54051, Value(190.0)); add(t112185, Value((30.0 * num(R4_54053)))); }); add(t112186, Value((((less(z_54046, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_54055)) * num(M7_54055)))); }); add(t112187, Value((7.0 * num(q2_54054)))); });
}
// hops 17379
Value w7959(const Call& c) { Globals& G = *now_; (void)c;     Value K_54140 = c[0]; Value l_54141 = c[1]; Value T5_54142 = c[2]; 
const Value t112340 = K_54140; needObject(t112340); Value c2_54143 = get(t112340, NM(154), SITE(74094)); Value css12_54144 = get(t112340, NM(248), SITE(74095)); Value mixc17_54145 = get(t112340, NM(249), SITE(74096)); Value L3_54146 = get(t112340, NM(186), SITE(74097)); const Value t112341 = T5_54142; needObject(t112341); Value m3_54147 = get(t112341, NM(250), SITE(74098)); Value doy_54148 = ({ const Value t112342[] = {K_54140}; call(G.doyOf_430, undefined, t112342, uint32_t(1)); }); Value up6_54149 = ({ const Value t112343[] = {doy_54148, Value(118.0), Value(190.0)}; call(G.ease_227, undefined, t112343, uint32_t(3)); }); double on13_54150 = (num(up6_54149) * (1.0 - num(({ const Value t112344[] = {doy_54148, Value((236.0 + (20.0 * num(({ const Value t112345 = T5_54142; ({ const Value t112346[] = {Value(1.0)}; invoke(t112345, NM(152), SITE(74099), t112346, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t112347 = T5_54142; ({ const Value t112348[] = {Value(1.0)}; invoke(t112347, NM(152), SITE(74100), t112348, uint32_t(1)); }); })))))}; call(G.ease_227, undefined, t112344, uint32_t(3)); })))); double H6_54151 = 7.0;
(void)({ const Value t112349 = c2_54143; invoke(t112349, NM(174), SITE(74101), nullptr, uint32_t(0)); });
for (Walk t112350(l_54141); t112350.next();) { Value p_54153 = t112350.now();
if ((Jmod(num(get(p_54153, NM(135), SITE(74102))), 4.0) == 0.0)) {
{
(void)({ const Value t112351 = c2_54143; ({ const Value t112352[] = {get(p_54153, NM(7), SITE(74103)), get(p_54153, NM(8), SITE(74104))}; invoke(t112351, NM(181), SITE(74105), t112352, uint32_t(2)); }); });
(void)({ const Value t112353 = c2_54143; ({ const Value t112354[] = {get(p_54153, NM(7), SITE(74106)), Value(({ Value t112355 = get(p_54153, NM(8), SITE(74107)); (num(t112355) - (H6_54151 * num(m3_54147))); }))}; invoke(t112353, NM(180), SITE(74108), t112354, uint32_t(2)); }); });
}
}
}
(void)({ const Value t112358 = ({ const Value t112356 = T5_54142; ({ const Value t112357[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t112356, NM(176), SITE(74109), t112357, uint32_t(1)); }); }); set(c2_54143, NM(173), t112358, SITE(74110)); t112358; });
(void)({ const double t112359 = Jmax(0.9, (0.16 * num(m3_54147))); set(c2_54143, NM(177), Value(t112359), SITE(74111)); t112359; });
(void)({ const Value t112360 = c2_54143; invoke(t112360, NM(178), SITE(74112), nullptr, uint32_t(0)); });
(void)({ const Value t112361 = c2_54143; invoke(t112361, NM(174), SITE(74113), nullptr, uint32_t(0)); });
(void)({ const Value t112362 = c2_54143; ({ const Value t112363[] = {get(element(l_54141, 0.0), NM(7), SITE(74114)), Value(({ Value t112364 = get(element(l_54141, 0.0), NM(8), SITE(74115)); (num(t112364) - (H6_54151 * num(m3_54147))); }))}; invoke(t112362, NM(181), SITE(74116), t112363, uint32_t(2)); }); });
for (Walk t112365(l_54141); t112365.next();) { Value p_54154 = t112365.now();
(void)({ const Value t112366 = c2_54143; ({ const Value t112367[] = {get(p_54154, NM(7), SITE(74117)), Value(({ Value t112368 = get(p_54154, NM(8), SITE(74118)); (num(t112368) - (H6_54151 * num(m3_54147))); }))}; invoke(t112366, NM(180), SITE(74119), t112367, uint32_t(2)); }); });
}
if (equal(get(element(l_54141, 0.0), NM(135), SITE(74120)), Value(0.0))) {
{
(void)({ const Value t112369 = c2_54143; ({ const Value t112370[] = {get(element(l_54141, 0.0), NM(7), SITE(74121)), Value(({ Value t112371 = get(element(l_54141, 0.0), NM(8), SITE(74122)); (num(t112371) - (H6_54151 * num(m3_54147))); }))}; invoke(t112369, NM(181), SITE(74123), t112370, uint32_t(2)); }); });
(void)({ const Value t112372 = c2_54143; ({ const Value t112373[] = {Value(({ Value t112374 = get(element(l_54141, 0.0), NM(7), SITE(74124)); (num(t112374) - (3.0 * num(m3_54147))); })), get(element(l_54141, 0.0), NM(8), SITE(74125))}; invoke(t112372, NM(180), SITE(74126), t112373, uint32_t(2)); }); });
}
}
(void)({ const Value t112375 = get(T5_54142, NM(254), SITE(74127)); set(c2_54143, NM(173), t112375, SITE(74128)); t112375; });
(void)({ const double t112376 = 0.7; set(c2_54143, NM(177), Value(t112376), SITE(74129)); t112376; });
(void)({ const Value t112377 = c2_54143; invoke(t112377, NM(178), SITE(74130), nullptr, uint32_t(0)); });
if ((on13_54150 < 0.04)) {
return undefined;
}
double h4_54152 = (H6_54151 * Jmin(1.0, (on13_54150 * 1.05)));
(void)({ const Value t112378 = c2_54143; invoke(t112378, NM(174), SITE(74131), nullptr, uint32_t(0)); });
for (Walk t112379(l_54141); t112379.next();) { Value p_54155 = t112379.now();
{
double w_54156 = ((0.16 + (0.3 * on13_54150)) * num(m3_54147)); double lean5_54157 = (((truthy(double(i32(num(get(p_54155, NM(135), SITE(74132)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_54147)); double n3_54158 = 7.0;
{ double e_54159 = 0.0;
for (; (e_54159 <= n3_54158); (e_54159 = (e_54159 + 1.0))) {
{
double u_54160 = (e_54159 / n3_54158);
(void)({ const Value t112381 = c2_54143; const Value t112382 = element(t112381, (truthy(e_54159) ? TX(106) : TX(107))); ({ const Value t112383[] = {Value(({ Value t112385 = add(get(p_54155, NM(7), SITE(74133)), Value((lean5_54157 * u_54160))); (num(t112385) - ((w_54156 * (0.55 + (0.5 * num(({ const Value t112384[] = {get(p_54155, NM(135), SITE(74134)), Value(e_54159), get(T5_54142, NM(251), SITE(74135))}; call(G.hash_228, undefined, t112384, uint32_t(3)); }))))) * (0.6 + (0.6 * u_54160)))); })), Value(({ Value t112386 = get(p_54155, NM(8), SITE(74136)); (num(t112386) - ((u_54160 * h4_54152) * num(m3_54147))); }))}; call(t112382, t112381, t112383, uint32_t(2)); }); });
}
} }
{ double e_54161 = n3_54158;
for (; (e_54161 >= 0.0); (e_54161 = (e_54161 - 1.0))) {
{
double u_54162 = (e_54161 / n3_54158);
(void)({ const Value t112388 = c2_54143; ({ const Value t112389[] = {({ Value t112391 = add(get(p_54155, NM(7), SITE(74137)), Value((lean5_54157 * u_54162))); add(t112391, Value(((w_54156 * (0.55 + (0.5 * num(({ const Value t112390[] = {get(p_54155, NM(135), SITE(74138)), Value(e_54161), add(get(T5_54142, NM(251), SITE(74139)), Value(1.0))}; call(G.hash_228, undefined, t112390, uint32_t(3)); }))))) * (0.6 + (0.6 * u_54162))))); }), Value(({ Value t112392 = get(p_54155, NM(8), SITE(74140)); (num(t112392) - ((u_54162 * h4_54152) * num(m3_54147))); }))}; invoke(t112388, NM(180), SITE(74141), t112389, uint32_t(2)); }); });
}
} }
(void)({ const Value t112393 = c2_54143; invoke(t112393, NM(179), SITE(74142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112402 = ({ const Value t112394[] = {({ const Value t112395[] = {({ const Value t112396 = K_54140; ({ const Value t112397[] = {get(T5_54142, NM(133), SITE(74143)), ({ const Value t112398 = L3_54146; ({ const Value t112399[] = {({ const Value t112400[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t112401[] = {doy_54148, Value(215.0), Value(245.0)}; call(G.ease_227, undefined, t112401, uint32_t(3)); })}; call(mixc17_54145, undefined, t112400, uint32_t(3)); })}; invoke(t112398, NM(282), SITE(74144), t112399, uint32_t(1)); }); })}; invoke(t112396, NM(299), SITE(74145), t112397, uint32_t(2)); }); }), get(L3_54146, NM(78), SITE(74146)), Value((0.35 * num(get(L3_54146, NM(218), SITE(74147)))))}; call(mixc17_54145, undefined, t112395, uint32_t(3)); })}; call(css12_54144, undefined, t112394, uint32_t(1)); }); set(c2_54143, NM(25), t112402, SITE(74148)); t112402; });
(void)({ const Value t112403 = c2_54143; invoke(t112403, NM(176), SITE(74149), nullptr, uint32_t(0)); });
if (less(m3_54147, Value(3.0), 1)) {
{
(void)({ const Value t112404 = get(T5_54142, NM(254), SITE(74150)); set(c2_54143, NM(173), t112404, SITE(74151)); t112404; });
(void)({ const double t112405 = 0.6; set(c2_54143, NM(177), Value(t112405), SITE(74152)); t112405; });
(void)({ const Value t112406 = c2_54143; invoke(t112406, NM(31), SITE(74153), nullptr, uint32_t(0)); });
(void)({ const Value t112407 = c2_54143; const Value t112409 = get(t112407, NM(45), SITE(74154)); const double t112410 = (num(t112409) * 0.35); set(t112407, NM(45), Value(t112410), SITE(74155)); t112410; });
(void)({ const Value t112411 = c2_54143; invoke(t112411, NM(178), SITE(74156), nullptr, uint32_t(0)); });
(void)({ const Value t112412 = c2_54143; invoke(t112412, NM(38), SITE(74157), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// summer 18145
Value w8032(const Call& c) { (void)c;     Value e_54485 = c[0]; 
return Value((less(get(e_54485, NM(348), SITE(74600)), Value(140.0), 1) && less(get(e_54485, NM(348), SITE(74601)), Value(262.0), 0)));
}
// hold4 22663
Value f8275(Value V4_55520, Value c2_55511) { 
{ double i_55521 = 1.0;
for (; ({ double t115612 = i_55521; less(Value(t115612), lengthOf(get(c2_55511, NM(198), SITE(76457)), SITE(76458)), 0); }); (i_55521 = (i_55521 + 1.0))) {
{
Value p_55522 = ({ Value t115613 = get(c2_55511, NM(198), SITE(76459)); element(t115613, (i_55521 - 1.0)); }); Value o_55523 = ({ Value t115614 = get(c2_55511, NM(198), SITE(76460)); element(t115614, i_55521); }); double g_55524 = ({ double t115618 = ({ double t115616 = ({ Value t115615 = get(p_55522, NM(77), SITE(76461)); (num(t115615) - num(get(o_55523, NM(77), SITE(76462)))); }); (t115616 * num(get(c2_55511, NM(139), SITE(76463)))); }); (t115618 - (num(({ Value t115617 = get(p_55522, NM(58), SITE(76464)); add(t115617, get(o_55523, NM(58), SITE(76465))); })) / 2.0)); });
if (truthy(get(o_55523, NM(605), SITE(76466)))) {
(void)({ const double t115621 = ({ const double t115620 = Jmax(4.0, ({ Value t115619 = add(V4_55520, Value(2.5)); Jmin(num(t115619), num(add(get(p_55522, NM(182), SITE(76467)), Value(((g_55524 - 24.0) * 0.3))))); })); set(o_55523, NM(103), Value(t115620), SITE(76468)); t115620; }); set(o_55523, NM(488), Value(t115621), SITE(76469)); t115621; });
}
}
} }
return undefined;
}
// lean 23719
Value w8382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56086 = c[0]; Value t_56087 = c[1]; Value me_56088 = c[2]; Value W9_56089 = c[3]; Value wild3_56090 = c[4]; 
Value T5_56091 = get(self, NM(550), SITE(77800)); Value near13_56092 = ({ const Value t116920 = ({ const Value t116918 = get(T5_56091, NM(198), SITE(77801)); ({ const Value t116919[] = {Value(function(w8383, "", 1, {o_56086}, 2))}; invoke(t116918, NM(52), SITE(77802), t116919, uint32_t(1)); }); }); ({ const Value t116921[] = {Value(function(w8384, "", 2, {o_56086}, 2))}; invoke(t116920, NM(67), SITE(77803), t116921, uint32_t(1)); }); });
for (Walk t116922(near13_56092); t116922.next();) { Value q2_56096 = t116922.now();
{
Value E2_56097 = ({ const Value t116923 = self; ({ const Value t116924[] = {q2_56096, Value(2.0)}; invoke(t116923, NM(1328), SITE(77804), t116924, uint32_t(2)); }); }); Value h4_56098 = ({ const Value t116925[] = {q2_56096}; call(G.halfOf_957, undefined, t116925, uint32_t(1)); }); Value z0_56099 = ({ const Value t116926 = self; ({ const Value t116927[] = {q2_56096}; invoke(t116926, NM(133), SITE(77805), t116927, uint32_t(1)); }); }); double side7_56100 = (less(z0_56099, ({ const Value t116928 = self; ({ const Value t116929[] = {o_56086}; invoke(t116928, NM(133), SITE(77806), t116929, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_56101 = equal(Value(side7_56100), get(o_56086, NM(139), SITE(77807)));
if (truthy(({ const Value t116930 = wild3_56090; !truthy(t116930) ? t116930 : Value(!out10_56101); }))) {
continue;
}
for (Walk t116931((truthy(wild3_56090) ? listed({({ const Value t116932 = self; ({ const Value t116933[] = {q2_56096, Value(side7_56100)}; invoke(t116932, NM(202), SITE(77808), t116933, uint32_t(2)); }); })}) : (out10_56101 ? listed({((side7_56100 > 0.0) ? add(add(get(E2_56097, NM(1084), SITE(77809)), h4_56098), Value(0.05)) : Value(((num(get(E2_56097, NM(654), SITE(77810))) - num(h4_56098)) - 0.05)))}) : (truthy(get(E2_56097, NM(523), SITE(77814))) ? listed({({ Value t116934 = get(E2_56097, NM(580), SITE(77811)); add(t116934, Value((side7_56100 * num(h4_56098)))); })}) : listed({({ Value t116935 = get(E2_56097, NM(580), SITE(77812)); add(t116935, Value((side7_56100 * num(h4_56098)))); }), Value(({ Value t116936 = get(E2_56097, NM(580), SITE(77813)); (num(t116936) - (side7_56100 * num(add(h4_56098, Value(0.2))))); }))}))))); t116931.next();) { Value to_56102 = t116931.now();
{
if (((side7_56100 > 0.0) ? ((num(z0_56099) - num(to_56102)) < 0.3) : ((num(to_56102) - num(z0_56099)) < 0.3))) {
continue;
}
if (truthy(({ const Value t116939 = ({ const Value t116937 = self; ({ const Value t116938[] = {q2_56096, Value(2.4), o_56086}; invoke(t116937, NM(1007), SITE(77815), t116938, uint32_t(3)); }); }); ({ const Value t116940[] = {Value(function(w8385, "", 1, {z0_56099, to_56102, h4_56098}, 2))}; invoke(t116939, NM(55), SITE(77816), t116940, uint32_t(1)); }); }))) {
continue;
}
Value u_56103 = ({ Value t116942; t116942 = ({ const Value t116943 = self; const Value t116944 = get(t116943, NM(2496), SITE(77817)); if (t116944.none()) goto L116941; ({ const Value t116945[] = {q2_56096}; call(t116944, t116943, t116945, uint32_t(1)); }); }); L116941: t116942; });
if (truthy(({ const Value t116949 = ({ const Value t116947 = u_56103; !truthy(t116947) ? t116947 : Value(({ Value t116946 = get(u_56103, NM(121), SITE(77818)); less(t116946, Value((Jmin(num(z0_56099), num(to_56102)) - num(h4_56098))), 1); })); }); !truthy(t116949) ? t116949 : Value(({ Value t116948 = get(u_56103, NM(120), SITE(77819)); less(t116948, add(Value(Jmax(num(z0_56099), num(to_56102))), h4_56098), 0); })); }))) {
continue;
}
(void)({ const Value t116950 = to_56102; set(q2_56096, NM(257), t116950, SITE(77820)); t116950; });
Value r_56104 = ({ const Value t116951 = self; ({ const Value t116952[] = {o_56086, t_56087, me_56088, W9_56089}; invoke(t116951, NM(370), SITE(77821), t116952, uint32_t(4)); }); });
(void)({ const Value t116953 = ({ 0.0; undefined; }); set(q2_56096, NM(257), t116953, SITE(77822)); t116953; });
if (truthy(({ const Value t116954 = r_56104; !truthy(t116954) ? t116954 : Value(!less(get(r_56104, NM(881), SITE(77823)), Value(0.0), 1)); }))) {
return ({ Obj* t116955 = object(3); copyInto(t116955, r_56104); t116955->put(NM(332), q2_56096); t116955->put(NM(522), to_56102); Value{t116955}; });
}
}
}
}
}
return null;
}
// sittalk 26201
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value t_57122 = c[0]; 
return made(SHAPE(1424), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t120265[] = {Value((num(t_57122) * 2.2))}; call(G.sin2_1006, undefined, t120265, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t120266[] = {Value((num(t_57122) * 3.0))}; call(G.sin2_1006, undefined, t120266, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t120267[] = {Value((num(t_57122) * 2.0))}; call(G.sin2_1006, undefined, t120267, uint32_t(1)); }))))});
}
// punch 26257
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value t_57162 = c[0]; 
Value u_57163 = ({ const Value t120344[] = {Value(0.0), ({ const Value t120345[] = {Value((num(t_57162) * 7.0))}; call(G.sin2_1006, undefined, t120345, uint32_t(1)); })}; call(G.max2_1009, undefined, t120344, uint32_t(2)); });
return made(SHAPE(1437), {listed({Value((0.24 + (0.3 * num(u_57163)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t120346[] = {Value(0.0), Value((-num(({ const Value t120347[] = {Value((num(t_57162) * 7.0))}; call(G.sin2_1006, undefined, t120347, uint32_t(1)); }))))}; call(G.max2_1009, undefined, t120346, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t120348[] = {Value((num(t_57162) * 7.0))}; call(G.sin2_1006, undefined, t120348, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// tug 26262
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value t_57165 = c[0]; 
return made(SHAPE(1438), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t120349[] = {Value((num(t_57165) * 6.0))}; call(G.sin2_1006, undefined, t120349, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// path 30900
Value w8804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_57820 = c[0]; Value z0_57821 = c[1]; Value x12_57822 = c[2]; Value z1_57823 = c[3]; 
Value G17_57824 = get(get(self, NM(236), SITE(82205)), NM(441), SITE(82206)); Value m3_57825 = get(G.IN_1211, NM(893), SITE(82207)); Value out10_57826 = Value(array());
if (truthy(({ const Value t121538 = G17_57824; !truthy(t121538) ? t121538 : Value(((({ double t121536 = (num(z0_57821) - num(m3_57825)); (t121536 * (num(z1_57823) - num(m3_57825))); }) < 0.0) || less(({ const Value t121537[] = {Value((num(z0_57821) - num(m3_57825)))}; call(G.abs5_1204, undefined, t121537, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_57827 = ({ const Value t121543 = element(({ const Value t121541 = ({ const Value t121539 = listed({x02_57820, x12_57822, get(get(self, NM(236), SITE(82208)), NM(887), SITE(82209)), Value((num(element(G17_57824, 0.0)) - 0.4)), add(element(G17_57824, 1.0), Value(0.4))}); ({ const Value t121540[] = {Value(function(w8805, "", 1, {G17_57824, self}, 2))}; invoke(t121539, NM(52), SITE(82210), t121540, uint32_t(1)); }); }); ({ const Value t121542[] = {Value(function(w8806, "", 2, {x02_57820, x12_57822}, 2))}; invoke(t121541, NM(67), SITE(82211), t121542, uint32_t(1)); }); }), 0.0); !t121543.none() ? t121543 : get(get(self, NM(236), SITE(82212)), NM(887), SITE(82213)); });
(void)({ const Value t121544 = out10_57826; ({ const Value t121545[] = {listed({c2_57827, z0_57821}), listed({c2_57827, z1_57823})}; invoke(t121544, NM(2), SITE(82214), t121545, uint32_t(2)); }); });
}
}
(void)({ const Value t121546 = out10_57826; ({ const Value t121547[] = {listed({x12_57822, z1_57823})}; invoke(t121546, NM(2), SITE(82215), t121547, uint32_t(1)); }); });
return ({ const Value t121548 = out10_57826; ({ const Value t121549[] = {Value(function(w8807, "", 1, {}, 2))}; invoke(t121548, NM(16), SITE(82216), t121549, uint32_t(1)); }); });
}
// paintOf 32725
Value w8949(const Call& c) { (void)c;     Value K_58477 = c[0]; 
return Value(function(w8950, "", 1, {K_58477}, 2));
}
// oddPet 33200
Value w8978(const Call& c) { (void)c;     Value kind3_58579 = c[0]; Value t124264 = c[1]; if (t124264.undef()) t124264 = Value(object()); Value o_58580 = t124264; 
return Value(function(w8979, "", 1, {o_58580, kind3_58579}, 0));
}
// function 36414
Value w9013(const Call& c) { (void)c;   const Value S37_58662 = c.fn->held_()[0]; const Value who4_58663 = c.fn->held_()[1]; const Value from3_58665 = c.fn->held_()[2]; const Value gap3_58666 = c.fn->held_()[3];  Value __58667 = c[0]; Value i_58668 = c[1]; 
Value a2_58669 = ({ const Value t124623 = S37_58662; ({ const Value t124624[] = {(truthy(({ const Value t124627 = global(NM(169), SITE(84509)); ({ const Value t124628[] = {who4_58663}; invoke(t124627, NM(1492), SITE(84510), t124628, uint32_t(1)); }); })) ? ({ const Value t124625 = S37_58662; ({ const Value t124626[] = {who4_58663}; invoke(t124625, NM(946), SITE(84508), t124626, uint32_t(1)); }); }) : who4_58663), from3_58665}; invoke(t124623, NM(947), SITE(84511), t124624, uint32_t(2)); }); });
(void)({ const Value t124629 = ({ 0.0; undefined; }); set(a2_58669, NM(57), t124629, SITE(84512)); t124629; });
(void)({ const Value t124630 = a2_58669; const Value t124632 = get(t124630, NM(7), SITE(84513)); const double t124633 = (num(t124632) - ((num(get(a2_58669, NM(139), SITE(84514))) * num(i_58668)) * num(gap3_58666))); set(t124630, NM(7), Value(t124633), SITE(84515)); t124633; });
return a2_58669;
}
// function 37575
static Sleeper g9048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58778 = c.fn->held_()[0]; const Value b_58779 = c.fn->held_()[1];  
while (!truthy(get(a2_58778, NM(955), SITE(85045)))) {
{
(void)({ const Value t125354 = ({ Value t125353 = get(a2_58778, NM(7), SITE(85046)); add(t125353, Value((num(get(a2_58778, NM(139), SITE(85047))) * 0.6))); }); set(b_58779, NM(7), t125354, SITE(85048)); t125354; });
(void)({ const Value t125355 = get(a2_58778, NM(139), SITE(85049)); set(b_58779, NM(139), t125355, SITE(85050)); t125355; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t125356 = true; set(b_58779, NM(955), Value(t125356), SITE(85051)); t125356; });
co_return undefined;
}
Value w9048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38030
static Sleeper g9095(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58907 = c[0]; 
Value a2_58908 = ({ const Value t126308 = S37_58907; ({ const Value t126309[] = {TX(1043), ({ const Value t126310 = S37_58907; ({ const Value t126311[] = {TX(12), TX(9)}; invoke(t126310, NM(946), SITE(85700), t126311, uint32_t(2)); }); })}; invoke(t126308, NM(947), SITE(85701), t126309, uint32_t(2)); }); });
(void)({ const Value t126312 = TX(551); set(a2_58908, NM(57), t126312, SITE(85702)); t126312; });
(void)(co_await Each{({ const Value t126313 = a2_58908; ({ const Value t126314[] = {Value((num(get(S37_58907, NM(7), SITE(85703))) - 1.0)), get(S37_58907, NM(133), SITE(85704))}; invoke(t126313, NM(945), SITE(85705), t126314, uint32_t(2)); }); })});
Value t_58909 = ({ const Value t126315 = S37_58907; ({ const Value t126316[] = {TX(6832), add(get(S37_58907, NM(7), SITE(85706)), Value(0.4)), get(S37_58907, NM(133), SITE(85707))}; invoke(t126315, NM(954), SITE(85708), t126316, uint32_t(3)); }); });
(void)({ const Value t126317 = ({ 0.0; undefined; }); set(a2_58908, NM(57), t126317, SITE(85709)); t126317; });
{ double i_58910 = 0.0;
for (; (i_58910 < 4.0); (i_58910 = (i_58910 + 1.0))) {
{
(void)(co_await Each{({ const Value t126319 = a2_58908; ({ const Value t126320[] = {TX(1170), ({ const Value t126321 = S37_58907; ({ const Value t126322[] = {Value(4.0), Value(7.0)}; invoke(t126321, NM(140), SITE(85710), t126322, uint32_t(2)); }); }), made(SHAPE(235), {TX(1181), Value(1.0)})}; invoke(t126319, NM(949), SITE(85711), t126320, uint32_t(3)); }); })});
(void)({ const Value t126323 = S37_58907; ({ const Value t126324[] = {({ const Value t126325 = S37_58907; ({ const Value t126326[] = {TX(3981), TX(2143), TX(2910), TX(1264)}; invoke(t126325, NM(946), SITE(85712), t126326, uint32_t(4)); }); }), Value((-20.0)), a2_58908}; invoke(t126323, NM(930), SITE(85713), t126324, uint32_t(3)); }); });
if (truthy(({ const Value t126327 = S37_58907; ({ const Value t126328[] = {Value(0.3)}; invoke(t126327, NM(236), SITE(85714), t126328, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126329 = a2_58908; ({ const Value t126330[] = {TX(725), Value(2.5)}; invoke(t126329, NM(949), SITE(85715), t126330, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t126331 = a2_58908; ({ const Value t126332[] = {TX(833), Value(1.4)}; invoke(t126331, NM(949), SITE(85716), t126332, uint32_t(2)); }); })});
(void)({ const bool t126333 = true; set(t_58909, NM(955), Value(t126333), SITE(85717)); t126333; });
(void)({ const Value t126334 = TX(6832); set(a2_58908, NM(57), t126334, SITE(85718)); t126334; });
(void)({ const Value t126335 = TX(976); set(a2_58908, NM(476), t126335, SITE(85719)); t126335; });
(void)(co_await Each{({ const Value t126336 = a2_58908; invoke(t126336, NM(951), SITE(85720), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 39313
static Sleeper g9163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_59158 = c[0]; 
Value t_59159 = Value(0.0);
while (less(t_59159, secs2_59158, 0)) {
(void)(t_59159 = ({ Value t127313 = t_59159; add(t127313, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 43501
Value w9460(const Call& c) { (void)c;     Value x_60609 = c[0]; Value w_60610 = c[1]; Value h4_60611 = c[2]; 
Value g_60612 = ({ const Value t130557 = x_60609; ({ const Value t130558[] = {Value(0.0), h4_60611, w_60610, Value(0.0)}; invoke(t130557, NM(280), SITE(89003), t130558, uint32_t(4)); }); });
{ double i_60613 = 0.0;
for (; (i_60613 <= 12.0); (i_60613 = (i_60613 + 1.0))) {
(void)({ const Value t130560 = g_60612; ({ const Value t130561[] = {Value((i_60613 / 12.0)), glue({TX(6989), Value((i_60613 * 30.0)), TX(6994)})}; invoke(t130560, NM(43), SITE(89004), t130561, uint32_t(2)); }); });
} }
(void)({ const Value t130562 = g_60612; set(x_60609, NM(25), t130562, SITE(89005)); t130562; });
(void)({ const Value t130563 = x_60609; ({ const Value t130564[] = {Value(0.0), Value(0.0), w_60610, h4_60611}; invoke(t130563, NM(44), SITE(89006), t130564, uint32_t(4)); }); });
return undefined;
}
// HAT 46621
Value w9498(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130858 = G.hat_1488; if (t130858.none()) { t130858 = ({ const Value t130859[] = {TX(7003)}; call(G.make3_1482, undefined, t130859, uint32_t(1)); }); G.hat_1488 = t130858; } t130858; });
}
// laptop 48197
Value w9608(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1740;
}
// holesOf 48259
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value w_60902 = c[0]; Value a2_60903 = c[1]; Value b_60904 = c[2]; 
double G17_60905 = 7.0; Value out10_60906 = Value(array()); Value sd_60907 = get(w_60902, NM(131), SITE(89326));
if (!equal(get(get(w_60902, NM(78), SITE(89327)), NM(49), SITE(89328)), TX(74))) {
return out10_60906;
}
{ double i_60908 = (num(({ const Value t131177[] = {Value((num(a2_60903) / G17_60905))}; call(G.floor4_1528, undefined, t131177, uint32_t(1)); })) - 1.0);
for (; less(Value((i_60908 * G17_60905)), b_60904, 0); (i_60908 = (i_60908 + 1.0))) {
{
Value bad_60909 = ({ const Value t131178 = w_60902; ({ const Value t131179[] = {Value(((i_60908 + 0.5) * G17_60905)), Value(function(w9635, "", 1, {}, 2))}; invoke(t131178, NM(317), SITE(89329), t131179, uint32_t(2)); }); });
if (less(bad_60909, Value(0.4), 1)) {
{
{ double e_60911 = 0.0;
for (; (e_60911 < 2.0); (e_60911 = (e_60911 + 1.0))) {
if (({ Value t131182 = ({ const Value t131181[] = {sd_60907, Value((1313.0 + e_60911)), Value(i_60908)}; call(G.hash_228, undefined, t131181, uint32_t(3)); }); less(t131182, Value(((num(bad_60909) * 0.24) - 0.06)), 0); })) {
{
double X_60912 = (num(({ double t131184 = i_60908; add(Value(t131184), ({ const Value t131183[] = {sd_60907, Value(1310.0), Value(i_60908), Value(e_60911)}; call(G.hash_228, undefined, t131183, uint32_t(4)); })); })) * G17_60905);
double z_60913 = (29.0 + (6.2 * num(({ const Value t131185[] = {sd_60907, Value(1311.0), Value(i_60908), Value(e_60911)}; call(G.hash_228, undefined, t131185, uint32_t(4)); })))); double r_60914 = (0.2 + (0.7 * Jpow(num(({ const Value t131186[] = {sd_60907, Value(1312.0), Value(i_60908), Value(e_60911)}; call(G.hash_228, undefined, t131186, uint32_t(4)); })), 2.0))); Value q2_60915 = ({ const Value t131187 = w_60902; ({ const Value t131188[] = {Value(X_60912)}; invoke(t131187, NM(141), SITE(89330), t131188, uint32_t(1)); }); });
if ((((less(Value(X_60912), a2_60903, 3) && less(Value(X_60912), b_60904, 0)) && (z_60913 < (num(({ const Value t131189[] = {q2_60915}; call(G.farOf_243, undefined, t131189, uint32_t(1)); })) - (r_60914 * 0.5)))) && !truthy(lengthOf(({ const Value t131190 = w_60902; ({ const Value t131191[] = {Value(X_60912), Value((X_60912 + 1.0)), TX(60)}; invoke(t131190, NM(74), SITE(89331), t131191, uint32_t(3)); }); }), SITE(89332))))) {
(void)({ const Value t131192 = out10_60906; ({ const Value t131193[] = {listed({Value(X_60912), Value(z_60913), Value(r_60914)})}; invoke(t131192, NM(2), SITE(89333), t131193, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_60906;
}
// look 48321
Value w9652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60944 = c[0]; Value t131250 = c[1]; if (t131250.undef()) t131250 = Value(1.0); Value side7_60945 = t131250; 
Value n3_60946 = ({ const Value t131251[] = {Value((num(s2_60944) / G.STEP5_1525))}; call(G.floor4_1528, undefined, t131251, uint32_t(1)); }); double k_60947 = ({ double t131252 = (num(n3_60946) * 2.0); (t131252 + (less(side7_60945, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t131253 = self; ({ const Value t131254[] = {get(self, NM(186), SITE(89383)), Value(k_60947), Value(function(w9653, "", 0, {n3_60946, side7_60945, self}, 2)), Value(1500.0)}; invoke(t131253, NM(668), SITE(89384), t131254, uint32_t(4)); }); });
}
// put7 48361
Value f9660(Value x02_60987, Value x12_60988, Value o0_60989, Value o1_60990, Value f3_60991, Value more7_60992, Value a2_60982, Value b_60983, Value out10_60984) { Globals& G = *now_; 
Value p_60993 = ({ const Value t131392[] = {a2_60982, x02_60987}; call(G.max9_1531, undefined, t131392, uint32_t(2)); }); Value q2_60994 = ({ const Value t131393[] = {b_60983, x12_60988}; call(G.min9_1530, undefined, t131393, uint32_t(2)); });
if (((num(q2_60994) - num(p_60993)) > 0.5)) {
(void)({ const Value t131394 = out10_60984; ({ const Value t131395[] = {({ Obj* t131396 = object(6); t131396->put(NM(120), p_60993); t131396->put(NM(121), q2_60994); t131396->put(NM(898), o0_60989); t131396->put(NM(899), o1_60990); t131396->put(NM(196), f3_60991); copyInto(t131396, more7_60992); Value{t131396}; })}; invoke(t131394, NM(2), SITE(89475), t131395, uint32_t(1)); }); });
}
return undefined;
}
// function 48469
Value w9689(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value k0_61053 = c.fn->held_()[3]; const Value area5_61044 = c.fn->held_()[4]; const Value w_61036 = c.fn->held_()[5]; const Value free4_61046 = c.fn->held_()[6]; const Value N8_61039 = c.fn->held_()[7]; const Value out10_61035 = c.fn->held_()[8];  Value h4_61118 = c[0]; 
double X_61119 = (S03_61038 + (5.0 * num(({ const Value t131589[] = {Value((10.0 * num(({ const Value t131590[] = {Value(0.0)}; call(h4_61118, undefined, t131590, uint32_t(1)); }))))}; call(G.floor4_1528, undefined, t131589, uint32_t(1)); })))); double o_61120 = f9686(Value(X_61119), ({ const Value t131591[] = {Value(1.0)}; call(h4_61118, undefined, t131591, uint32_t(1)); }), w_61036);
if ((!truthy(f9688(Value(X_61119), Value((X_61119 + 5.0)), free4_61046, N8_61039)) || ({ Value t131594 = get(({ const Value t131592 = self; ({ const Value t131593[] = {Value(X_61119)}; invoke(t131592, NM(116), SITE(89582), t131593, uint32_t(1)); }); }), NM(66), SITE(89583)); !equal(t131594, get(k0_61053, NM(66), SITE(89584))); }))) {
return undefined;
}
double n3_61121 = (less(({ const Value t131595[] = {Value(2.0)}; call(h4_61118, undefined, t131595, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__61122 = ({ const Value t131596[] = {Value(3.0)}; call(h4_61118, undefined, t131596, uint32_t(1)); });
(void)({ Value t131597 = listed({listed({Value((X_61119 + 0.05)), Value((o_61120 - 1.8))}), listed({Value(((X_61119 + (5.0 * n3_61121)) - 0.05)), Value((o_61120 - 1.8))}), listed({Value(((X_61119 + (5.0 * n3_61121)) - 0.05)), Value((o_61120 + 1.8))}), listed({Value((X_61119 + 0.05)), Value((o_61120 + 1.8))})}); Value t131598 = (less(new__61122, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__61122, Value(0.7), 0) ? 1.1 : 0.9))); f9676(t131597, t131598, made(SHAPE(1562), {Value((less(new__61122, Value(0.34), 0) ? 0.5 : 0.25))}), out10_61035); });
return undefined;
}
// DOM8 49896
Value w9812(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(89775)), NM(39), SITE(89776)))), TX(115))));
}
// function 50710
Value w9848(const Call& c) { (void)c;     Value e_62194 = c[0]; 
return Value(less(element(e_62194, 1.0), Value(0.0), 1));
}
// when 51236
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62402 = c[0]; 
return ({ const Value t134332[] = {get(q2_62402, NM(146), SITE(91185)), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t134332, uint32_t(3)); });
}
// constructor 51261
Value w9892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_62418 = c[0]; 
(void)({ const Value t134360 = view10_62418; set(self, NM(182), t134360, SITE(91205)); t134360; });
(void)({ const Value t134361 = get(view10_62418, NM(4), SITE(91206)); set(self, NM(4), t134361, SITE(91207)); t134361; });
(void)({ const Value t134362 = get(global(NM(14), SITE(91208)), NM(1296), SITE(91209)); set(self, NM(1295), t134362, SITE(91210)); t134362; });
(void)({ const Value t134363 = Value(array()); set(self, NM(198), t134363, SITE(91211)); t134363; });
(void)({ const Value t134364 = Value(object()); set(self, NM(2769), t134364, SITE(91212)); t134364; });
(void)({ const Value t134365 = construct(global(NM(412), SITE(91213)), nullptr, uint32_t(0)); set(self, NM(2061), t134365, SITE(91214)); t134365; });
(void)({ const Value t134366 = construct(global(NM(412), SITE(91215)), nullptr, uint32_t(0)); set(self, NM(2978), t134366, SITE(91216)); t134366; });
(void)({ const Value t134367 = Value(array()); set(self, NM(1476), t134367, SITE(91217)); t134367; });
(void)({ const Value t134368 = Value(array()); set(self, NM(1359), t134368, SITE(91218)); t134368; });
(void)({ const double t134369 = 0.0; set(self, NM(140), Value(t134369), SITE(91219)); t134369; });
return self;
}
// function 52730
Value w10010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_63228 = c.fn->held_()[0]; const double X_63265 = num(c.fn->held_()[1]);   
const Value t136618 = K_63228; needObject(t136618); Value c3_63266 = get(t136618, NM(154), SITE(93063)); Value was_63267 = get(c3_63266, NM(45), SITE(93064));
(void)({ const double t136620 = (num(was_63267) * num(({ const Value t136619[] = {get(get(get(self, NM(799), SITE(93065)), NM(381), SITE(93066)), NM(267), SITE(93067)), Value(3.0), Value(7.0)}; call(G.ease_227, undefined, t136619, uint32_t(3)); }))); set(c3_63266, NM(45), Value(t136620), SITE(93068)); t136620; });
(void)({ const Value t136621 = self; ({ const Value t136622[] = {K_63228, Value(X_63265)}; invoke(t136621, NM(396), SITE(93069), t136622, uint32_t(2)); }); });
(void)({ const Value t136623 = was_63267; set(c3_63266, NM(45), t136623, SITE(93070)); t136623; });
return undefined;
}
// mug 53674
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value p_63956 = c[0]; Value t137889 = c[1]; if (t137889.undef()) t137889 = Value(object()); Value s2_63957 = t137889; 
(void)({ const Value t137890 = p_63956; ({ const Value t137891[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t137892 = get(s2_63957, NM(154), SITE(93970)); truthy(t137892) ? t137892 : TX(3899); }), Value(1.0), Value(0.008)}; invoke(t137890, NM(152), SITE(93971), t137891, uint32_t(7)); }); });
if (!equal(get(s2_63957, NM(2318), SITE(93972)), Value(0.0))) {
(void)({ const Value t137893 = p_63956; ({ const Value t137894[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t137895 = get(s2_63957, NM(154), SITE(93973)); truthy(t137895) ? t137895 : TX(3899); }), Value(0.014)}; invoke(t137893, NM(190), SITE(93974), t137894, uint32_t(7)); }); });
}
if (truthy(get(s2_63957, NM(305), SITE(93975)))) {
{
(void)({ const Value t137896 = p_63956; ({ const Value t137897[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t137898 = get(s2_63957, NM(154), SITE(93976)); truthy(t137898) ? t137898 : TX(3899); }), Value(0.014)}; invoke(t137896, NM(190), SITE(93977), t137897, uint32_t(7)); }); });
for (Walk t137899(listed({Value(0.017), Value(0.08)})); t137899.next();) { Value y_63958 = t137899.now();
{
(void)({ const Value t137900 = p_63956; ({ const Value t137901[] = {listed({listed({Value((-0.043)), y_63958}), listed({Value(0.05), y_63958})}), TX(1638), Value(0.011)}; invoke(t137900, NM(198), SITE(93978), t137901, uint32_t(3)); }); });
(void)({ const Value t137902 = p_63956; ({ const Value t137903[] = {listed({listed({Value((-0.042)), add(y_63958, Value(0.002))}), listed({Value(0.05), add(y_63958, Value(0.002))})}), TX(3801), Value(0.005)}; invoke(t137902, NM(198), SITE(93979), t137903, uint32_t(3)); }); });
(void)({ const Value t137904 = p_63956; ({ const Value t137905[] = {Value((-0.014)), Value((num(y_63958) - 0.008)), Value(0.028), Value(0.016), TX(1712), Value(0.8)}; invoke(t137904, NM(152), SITE(93980), t137905, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_63957, NM(2240), SITE(93981)))) {
(void)({ const Value t137906 = p_63956; ({ const Value t137907[] = {TX(7114), Value(0.0), Value(0.035), Value(0.03), G.RED7_1691}; invoke(t137906, NM(147), SITE(93982), t137907, uint32_t(5)); }); });
}
return undefined;
}
// band 55004
Value w10223(const Call& c) { (void)c;     Value K_64444 = c[0]; Value R4_64445 = c[1]; Value za_64446 = c[2]; Value zb_64447 = c[3]; Value a2_64448 = c[4]; Value b_64449 = c[5]; 
const Value t139045 = K_64444; needObject(t139045); Value c2_64450 = get(t139045, NM(154), SITE(94715)); Value PX_64451 = get(t139045, NM(311), SITE(94716)); Value PY_64452 = get(t139045, NM(312), SITE(94717)); Value world_64453 = get(t139045, NM(144), SITE(94718)); Value XS_64454 = ({ const Value t139046 = K_64444; ({ const Value t139047[] = {a2_64448, b_64449, get(R4_64445, NM(1321), SITE(94719))}; invoke(t139046, NM(383), SITE(94720), t139047, uint32_t(3)); }); }); double n3_64455 = (num(lengthOf(XS_64454, SITE(94721))) - 1.0);
(void)({ const Value t139048 = c2_64450; invoke(t139048, NM(174), SITE(94722), nullptr, uint32_t(0)); });
{ double k_64459 = 0.0;
for (; (k_64459 <= n3_64455); (k_64459 = (k_64459 + 1.0))) {
{
Value X_64460 = element(XS_64454, k_64459); Value z_64461 = f10224(za_64446, X_64460);
(void)({ const Value t139050 = c2_64450; ({ const Value t139051[] = {({ const Value t139052[] = {X_64460, z_64461}; call(PX_64451, undefined, t139052, uint32_t(2)); }), ({ const Value t139053[] = {({ const Value t139054 = world_64453; ({ const Value t139055[] = {X_64460}; invoke(t139054, NM(40), SITE(94723), t139055, uint32_t(1)); }); }), z_64461}; call(PY_64452, undefined, t139053, uint32_t(2)); })}; invoke(t139050, NM(180), SITE(94724), t139051, uint32_t(2)); }); });
}
} }
{ double k_64462 = n3_64455;
for (; (k_64462 >= 0.0); (k_64462 = (k_64462 - 1.0))) {
{
Value X_64463 = element(XS_64454, k_64462); Value z_64464 = f10224(zb_64447, X_64463);
(void)({ const Value t139057 = c2_64450; ({ const Value t139058[] = {({ const Value t139059[] = {X_64463, z_64464}; call(PX_64451, undefined, t139059, uint32_t(2)); }), ({ const Value t139060[] = {({ const Value t139061 = world_64453; ({ const Value t139062[] = {X_64463}; invoke(t139061, NM(40), SITE(94725), t139062, uint32_t(1)); }); }), z_64464}; call(PY_64452, undefined, t139060, uint32_t(2)); })}; invoke(t139057, NM(180), SITE(94726), t139058, uint32_t(2)); }); });
}
} }
(void)({ const Value t139063 = c2_64450; invoke(t139063, NM(179), SITE(94727), nullptr, uint32_t(0)); });
return undefined;
}
// function 57099
Value w10347(const Call& c) { (void)c;   Box* l_65135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_65137 = c[0]; Value z_65138 = c[1]; 
return ({ const Value t140425 = get(get(l_65135->v, NM(613), SITE(95516)), NM(1356), SITE(95517)); ({ const Value t140426[] = {g_65137, z_65138}; invoke(t140425, NM(1441), SITE(95518), t140426, uint32_t(2)); }); });
}
// at15 61812
double f10363(double u_65211, double w_65206, Value n3_65205) { Globals& G = *now_; 
return (((w_65206 * Jmin(1.0, (0.5 + (u_65211 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_65211 - 0.22) / 0.78), 2.0) * double((u_65211 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t140596[] = {n3_65205, Value(double(i32((u_65211 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t140596, uint32_t(3)); })) - 0.5))));
}
// function 62934
Value w10468(const Call& c) { (void)c;   const Value c2_65908 = c.fn->held_()[0]; const Value x_65930 = c.fn->held_()[1]; const double d_65909 = num(c.fn->held_()[2]); const double m3_65932 = num(c.fn->held_()[3]); const Value y_65931 = c.fn->held_()[4];  const Value t142603 = listOf(c[0]); Value a2_65936 = element(t142603, 0.0); Value b_65937 = element(t142603, 1.0); Value e_65938 = c[1]; 
return ({ const Value t142604 = c2_65908; const Value t142605 = element(t142604, (truthy(e_65938) ? TX(106) : TX(107))); ({ const Value t142606[] = {add(x_65930, Value(((d_65909 * num(a2_65936)) * m3_65932))), Value((num(y_65931) - (num(b_65937) * m3_65932)))}; call(t142605, t142604, t142606, uint32_t(2)); }); });
}
// dolomites 63065
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value X_66020 = c[0]; Value z_66021 = c[1]; Value base10_66022 = c[2]; Value k_66023 = c[3]; Value sd_66024 = c[4]; 
double off3_66025 = Jmax(0.0, (num(z_66021) - 36.0)); Value R4_66026 = ({ const Value t142755[] = {sd_66024, add(Value(1430.0), k_66023), Value((num(X_66020) / ((num(z_66021) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t142755, uint32_t(3)); }); Value q2_66027 = ({ const Value t142756[] = {sd_66024, add(Value(1440.0), k_66023), Value((num(X_66020) / ((num(z_66021) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t142756, uint32_t(3)); });
if (less(z_66021, Value(620.0), 0)) {
return Value(({ Value t142759 = add(base10_66022, Value((off3_66025 * ({ double t142757 = (0.018 + (0.034 * num(R4_66026))); (t142757 + (0.012 * num(q2_66027))); })))); (num(t142759) - (2.4 * num(({ const Value t142758[] = {Value(off3_66025), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t142758, uint32_t(3)); })))); }));
}
Value M7_66028 = ({ const Value t142760[] = {sd_66024, X_66020, z_66021}; call(G.crag_2008, undefined, t142760, uint32_t(3)); }); Value jag_66029 = ({ const Value t142761[] = {sd_66024, k_66023, X_66020, z_66021}; call(G.jags_2007, undefined, t142761, uint32_t(4)); });
return ({ Value t142764 = add(base10_66022, Value((less(z_66021, Value(1200.0), 0) ? ({ double t142762 = (16.0 + (26.0 * num(R4_66026))); (t142762 + (num(M7_66028) * (40.0 + (46.0 * num(jag_66029))))); }) : ({ double t142763 = (34.0 + (44.0 * num(R4_66026))); (t142763 + (num(M7_66028) * (84.0 + (116.0 * num(jag_66029))))); })))); add(t142764, Value((5.0 * num(q2_66027)))); });
}
// on13 63182
bool f10512(double i_66152, Value N8_66081, Value d_66135, Box* e_66148) { 
return (less(Value(i_66152), N8_66081, 0) && ({ Value t142994 = element(d_66135, i_66152); less(t142994, Value((0.03 + (0.05 * num(e_66148->v)))), 1); }));
}
// function 65741
Value w10734(const Call& c) { (void)c;   const Value K_67175 = c.fn->held_()[0]; const Value i_67176 = c.fn->held_()[1];  Value X_67184 = c[0]; 
return ({ const Value t145636 = get(K_67175, NM(78), SITE(98674)); ({ const Value t145637[] = {X_67184, Value((num(get(i_67176, NM(133), SITE(98675))) - 2.0))}; invoke(t145636, NM(53), SITE(98676), t145637, uint32_t(2)); }); });
}
// broad 68233
Value w10928(const Call& c) { (void)c;     Value h4_67994 = c[0]; Value t147290 = c[1]; if (t147290.undef()) t147290 = Value(0.2); Value beam2_67995 = t147290; 
return Value(((less(h4_67994, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_67995), std::fabs(num(h4_67994)))));
}
// function 68494
Value w10965(const Call& c) { (void)c;   const Value a2_68222 = c.fn->held_()[0]; const Value b_68223 = c.fn->held_()[1]; const Value h4_68225 = c.fn->held_()[2];  Value __68226 = c[0]; Value e_68227 = c[1]; 
return listed({listed({({ Value t147787 = add(a2_68222, Value(0.9)); add(t147787, Value((num(e_68227) * 1.6))); }), Value((num(add(b_68223, h4_68225)) - 0.8))}), listed({({ Value t147788 = add(a2_68222, Value(0.9)); add(t147788, Value((num(e_68227) * 1.6))); }), Value((num(add(b_68223, h4_68225)) - 0.55))})});
}
// function 69106
Value w11018(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68569 = c.fn->held_()[0]; const Value T5_68571 = c.fn->held_()[1]; const Value i_68570 = c.fn->held_()[2];   
Value P15_68572 = ({ const Value t148840[] = {K_68569, T5_68571}; call(G.kit3_2233, undefined, t148840, uint32_t(2)); }); Value log_68573 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t148841 = P15_68572; ({ const Value t148842[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_68573, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t148841, NM(90), SITE(100662), t148842, uint32_t(9)); }); });
(void)({ const Value t148843 = P15_68572; ({ const Value t148844[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_68573, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t148843, NM(268), SITE(100663), t148844, uint32_t(8)); }); });
(void)({ const Value t148845 = P15_68572; ({ const Value t148846[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t148847 = K_68569; ({ const Value t148848[] = {({ const Value t148849 = K_68569; ({ const Value t148850[] = {({ const Value t148851 = get(K_68569, NM(186), SITE(100664)); ({ const Value t148852[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t148851, NM(282), SITE(100665), t148852, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t148853 = get(K_68569, NM(186), SITE(100666)); ({ const Value t148854[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t148853, NM(126), SITE(100667), t148854, uint32_t(4)); }); }))))}; invoke(t148849, NM(249), SITE(100668), t148850, uint32_t(3)); }); })}; invoke(t148847, NM(248), SITE(100669), t148848, uint32_t(1)); }); })}; invoke(t148845, NM(260), SITE(100670), t148846, uint32_t(2)); }); });
(void)({ const Value t148855 = P15_68572; ({ const Value t148856[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_68573, Value(1.4)}; invoke(t148855, NM(261), SITE(100671), t148856, uint32_t(3)); }); });
(void)({ const Value t148857 = P15_68572; ({ const Value t148858[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t148857, NM(107), SITE(100672), t148858, uint32_t(5)); }); });
(void)({ const Value t148859 = P15_68572; ({ const Value t148860[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_68570, NM(131), SITE(100673))}; invoke(t148859, NM(269), SITE(100674), t148860, uint32_t(9)); }); });
(void)({ const Value t148861 = P15_68572; ({ const Value t148862[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t148861, NM(275), SITE(100675), t148862, uint32_t(7)); }); });
(void)({ const Value t148863 = P15_68572; ({ const Value t148864[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t148863, NM(261), SITE(100676), t148864, uint32_t(3)); }); });
for (Walk t148865(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t148865.next();) { const Value t148866 = listOf(t148865.now()); Value a2_68574 = element(t148866, 0.0); Value h4_68575 = element(t148866, 1.0);
(void)({ const Value t148867 = P15_68572; ({ const Value t148868[] = {a2_68574, Value((-1.0)), h4_68575, TX(109), Value(double(i32(num(a2_68574)) & i32(7.0)))}; invoke(t148867, NM(276), SITE(100677), t148868, uint32_t(5)); }); });
}
return undefined;
}
// function 69296
Value w11034(const Call& c) { (void)c;   const double a2_68680 = num(c.fn->held_()[0]);  Value __68684 = c[0]; Value k_68685 = c[1]; 
return listed({listed({Value(((a2_68680 + 10.0) + (num(k_68685) * 6.0))), Value(0.0)}), listed({Value(((a2_68680 + 10.0) + (num(k_68685) * 6.0))), Value(10.0)})});
}
// feedlot 69613
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value K_68889 = c[0]; Value i_68890 = c[1]; Value T5_68891 = c[2]; 
Value P15_68892 = ({ const Value t149736[] = {K_68889, T5_68891}; call(G.kit3_2233, undefined, t149736, uint32_t(2)); });
(void)({ const Value t149737 = P15_68892; ({ const Value t149738[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t149739 = K_68889; ({ const Value t149740[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t149739, NM(296), SITE(101170), t149740, uint32_t(2)); }); }), Value(false)}; invoke(t149737, NM(260), SITE(101171), t149738, uint32_t(3)); }); });
(void)({ const Value t149741 = P15_68892; ({ const Value t149742[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t149741, NM(107), SITE(101172), t149742, uint32_t(5)); }); });
(void)({ const Value t149743 = P15_68892; ({ const Value t149744[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t149743, NM(107), SITE(101173), t149744, uint32_t(5)); }); });
{ double e_68894 = 0.0;
for (; (e_68894 < 3.0); (e_68894 = (e_68894 + 1.0))) {
{
(void)({ const Value t149746 = P15_68892; ({ const Value t149747[] = {Value((20.0 + (e_68894 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t149746, NM(270), SITE(101174), t149747, uint32_t(5)); }); });
(void)({ const Value t149748 = P15_68892; ({ const Value t149749[] = {listed({listed({Value((20.0 + (e_68894 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_68894 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_68894 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t149748, NM(260), SITE(101175), t149749, uint32_t(2)); }); });
}
} }
(void)({ const Value t149750 = P15_68892; ({ const Value t149751[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t149750, NM(261), SITE(101176), t149751, uint32_t(3)); }); });
(void)({ const Value t149752 = K_68889; ({ const Value t149753[] = {({ Obj* t149754 = object(4); copyInto(t149754, i_68890); t149754->put(NM(77), Value((num(get(i_68890, NM(77), SITE(101177))) - 22.0))); t149754->put(NM(135), get(i_68890, NM(131), SITE(101178))); t149754->put(NM(152), get(T5_68891, NM(152), SITE(101179))); Value{t149754}; }), TX(6593), made(SHAPE(1278), {Value(16.0), Value(30.0), listed({listed({TX(1035)}), listed({TX(7861)}), listed({TX(1009), TX(7527)}), listed({TX(7862)})})})}; invoke(t149752, NM(1473), SITE(101180), t149753, uint32_t(3)); }); });
Value l_68893 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_68895 = (-56.0);
for (; (a2_68895 <= 18.0); (void)(a2_68895 = (a2_68895 + 5.0))) {
(void)({ const Value t149756 = l_68893; ({ const Value t149757[] = {listed({listed({Value(a2_68895), Value(0.0)}), listed({Value(a2_68895), Value(1.7)})})}; invoke(t149756, NM(2), SITE(101181), t149757, uint32_t(1)); }); });
} }
(void)({ const Value t149758 = P15_68892; ({ const Value t149759[] = {l_68893, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t149758, NM(261), SITE(101182), t149759, uint32_t(3)); }); });
(void)({ const Value t149760 = P15_68892; ({ const Value t149761[] = {({ const Value t149762 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t149763[] = {Value(function(w11067, "", 1, {}, 2))}; invoke(t149762, NM(16), SITE(101183), t149763, uint32_t(1)); }); }), get(P15_68892, NM(254), SITE(101184)), Value(1.2)}; invoke(t149760, NM(261), SITE(101185), t149761, uint32_t(3)); }); });
for (Walk t149764(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t149764.next();) { Value a2_68897 = t149764.now();
{
(void)({ const Value t149765 = P15_68892; ({ const Value t149766[] = {a2_68897, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t149765, NM(272), SITE(101186), t149766, uint32_t(4)); }); });
(void)({ const Value t149767 = P15_68892; ({ const Value t149768[] = {a2_68897, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t149767, NM(274), SITE(101187), t149768, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t149769[] = {K_68889}; call(G.day6_2234, undefined, t149769, uint32_t(1)); }))) {
{ double e_68898 = 0.0;
for (; (e_68898 < 5.0); (e_68898 = (e_68898 + 1.0))) {
(void)({ Value t149781 = get(K_68889, NM(154), SITE(101188)); Value t149782 = ({ const Value t149771 = P15_68892; ({ const Value t149772[] = {Value(({ double t149774 = ((-44.0) + (e_68898 * 16.0)); (t149774 + (4.0 * std::sin(({ double t149773 = (num(get(K_68889, NM(148), SITE(101189))) * 0.1); (t149773 + e_68898); })))); }))}; invoke(t149771, NM(108), SITE(101190), t149772, uint32_t(1)); }); }); Value t149783 = ({ const Value t149775 = P15_68892; ({ const Value t149776[] = {Value((2.0 + double(i32(e_68898) & i32(1.0))))}; invoke(t149775, NM(256), SITE(101191), t149776, uint32_t(1)); }); }); double t149784 = (6.0 * num(get(P15_68892, NM(250), SITE(101192)))); Value t149785 = ({ const Value t149777 = K_68889; ({ const Value t149778[] = {get(get(K_68889, NM(186), SITE(101193)), NM(289), SITE(101194)), ({ const Value t149779 = get(K_68889, NM(186), SITE(101195)); ({ const Value t149780[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t149779, NM(282), SITE(101196), t149780, uint32_t(1)); }); }), Value(0.5)}; invoke(t149777, NM(249), SITE(101197), t149778, uint32_t(3)); }); }); f68(t149781, t149782, t149783, t149784, t149785, Value(0.1), Value(e_68898)); });
} }
}
return undefined;
}
// dairy 69679
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value K_68923 = c[0]; Value i_68924 = c[1]; Value T5_68925 = c[2]; 
Value P15_68926 = ({ const Value t149872[] = {K_68923, T5_68925, made(SHAPE(209), {Value((less(({ const Value t149873 = T5_68925; ({ const Value t149874[] = {Value(1.0)}; invoke(t149873, NM(152), SITE(101250), t149874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149872, uint32_t(3)); });
{ double q2_68927 = 0.0;
for (; (q2_68927 < 2.0); (q2_68927 = (q2_68927 + 1.0))) {
{
double a2_68928 = ((-44.0) + (q2_68927 * 40.0));
(void)({ const Value t149876 = P15_68926; ({ const Value t149877[] = {Value(a2_68928), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t149876, NM(107), SITE(101251), t149877, uint32_t(5)); }); });
(void)({ const Value t149878 = P15_68926; ({ const Value t149879[] = {Value(a2_68928), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t149878, NM(107), SITE(101252), t149879, uint32_t(6)); }); });
(void)({ const Value t149880 = P15_68926; ({ const Value t149881[] = {({ const Value t149882 = global(NM(169), SITE(101253)); ({ const Value t149883[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11074, "", 2, {Value(a2_68928)}, 2))}; invoke(t149882, NM(125), SITE(101254), t149883, uint32_t(2)); }); }), get(P15_68926, NM(254), SITE(101255)), Value(1.2)}; invoke(t149880, NM(261), SITE(101256), t149881, uint32_t(3)); }); });
(void)({ const Value t149884 = P15_68926; ({ const Value t149885[] = {listed({listed({Value((a2_68928 - 1.0)), Value(4.2)}), listed({Value((a2_68928 + 2.0)), Value(6.4)}), listed({Value((a2_68928 + 32.0)), Value(6.4)}), listed({Value((a2_68928 + 35.0)), Value(4.2)})}), ({ const Value t149886 = P15_68926; ({ const Value t149887[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t149886, NM(264), SITE(101257), t149887, uint32_t(1)); }); })}; invoke(t149884, NM(260), SITE(101258), t149885, uint32_t(2)); }); });
if (less(get(get(K_68923, NM(186), SITE(101259)), NM(218), SITE(101260)), Value(0.02), 1)) {
{ double e_68931 = 0.0;
for (; (e_68931 < 6.0); (e_68931 = (e_68931 + 1.0))) {
(void)({ const Value t149889 = P15_68926; ({ const Value t149890[] = {Value(((a2_68928 + 3.0) + (e_68931 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t149889, NM(272), SITE(101261), t149890, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t149891(listed({Value(34.0), Value(41.0)})); t149891.next();) { Value a2_68932 = t149891.now();
{
(void)({ const Value t149892 = P15_68926; ({ const Value t149893[] = {a2_68932, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t149892, NM(270), SITE(101262), t149893, uint32_t(5)); }); });
(void)({ const Value t149894 = P15_68926; ({ const Value t149895[] = {({ const Value t149896 = global(NM(169), SITE(101263)); ({ const Value t149897[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11075, "", 2, {a2_68932}, 2))}; invoke(t149896, NM(125), SITE(101264), t149897, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t149894, NM(260), SITE(101265), t149895, uint32_t(2)); }); });
}
}
(void)({ const Value t149898 = K_68923; ({ const Value t149899[] = {({ Obj* t149900 = object(4); copyInto(t149900, i_68924); t149900->put(NM(77), Value((num(get(i_68924, NM(77), SITE(101266))) - 16.0))); t149900->put(NM(135), get(i_68924, NM(131), SITE(101267))); t149900->put(NM(152), get(T5_68925, NM(152), SITE(101268))); Value{t149900}; }), TX(6593), made(SHAPE(1278), {Value(10.0), Value(30.0), listed({listed({TX(7865), TX(7866)}), listed({TX(7866), TX(7865)})})})}; invoke(t149898, NM(1473), SITE(101269), t149899, uint32_t(3)); }); });
(void)({ const Value t149901 = P15_68926; ({ const Value t149902[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t149901, NM(261), SITE(101270), t149902, uint32_t(3)); }); });
return undefined;
}
// swimmers 70392
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_69392 = c[0]; Value q2_69393 = c[1]; Value T5_69394 = c[2]; 
if (!truthy(({ const Value t150963[] = {K_69392, q2_69393}; call(G.byWater_2254, undefined, t150963, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t150964[] = {K_69392}; call(G.out5_2256, undefined, t150964, uint32_t(1)); }))) {
return undefined;
}
Value P15_69395 = f128(K_69392, T5_69394, undefined);
{ double e_69396 = 0.0;
for (; (e_69396 < 3.0); (e_69396 = (e_69396 + 1.0))) {
{
(void)({ const Value t150966 = P15_69395; ({ const Value t150967[] = {Value(((-4.0) + (e_69396 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t150968 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t150968, e_69396); }), Value(false)}; invoke(t150966, NM(107), SITE(101978), t150967, uint32_t(6)); }); });
(void)({ const Value t150969[] = {K_69392, q2_69393, Value(((-3.0) + (e_69396 * 2.7))), made(SHAPE(1732), {((e_69396 == 1.0) ? TX(1015) : TX(921)), TX(7901), Value((truthy(double(i32(e_69396) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_69396)}; call(G.one4_2259, undefined, t150969, uint32_t(5)); });
}
} }
(void)({ const Value t150970 = K_69392; ({ const Value t150971[] = {add(get(q2_69393, NM(77), SITE(101979)), Value(5.0)), get(q2_69393, NM(133), SITE(101980)), ({ const Value t150972[] = {K_69392, get(q2_69393, NM(135), SITE(101981)), made(SHAPE(1733), {Value(1.0), TX(7902), TX(1015)})}; call(G.kids_431, undefined, t150972, uint32_t(3)); })}; invoke(t150970, NM(151), SITE(101982), t150971, uint32_t(3)); }); });
(void)({ const Value t150973 = P15_69395; ({ const Value t150974[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t150973, NM(246), SITE(101983), t150974, uint32_t(4)); }); });
(void)({ const Value t150975 = P15_69395; ({ const Value t150976[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t150975, NM(246), SITE(101984), t150976, uint32_t(5)); }); });
return undefined;
}
// wing3 71510
Value f11278(double a2_70125, double w_70126, double f3_70127, Value P15_70120, Value st4_70122, Value log_70121, Value i_70118, Value rf_70123) { 
(void)({ const Value t152916 = P15_70120; ({ const Value t152917[] = {Value(a2_70125), Value(0.0), Value(w_70126), Value(2.6), st4_70122}; invoke(t152916, NM(107), SITE(103157), t152917, uint32_t(5)); }); });
(void)({ const Value t152918 = P15_70120; ({ const Value t152919[] = {Value(a2_70125), Value(2.6), Value(w_70126), Value((3.0 * f3_70127)), log_70121}; invoke(t152918, NM(107), SITE(103158), t152919, uint32_t(5)); }); });
if (less(get(P15_70120, NM(250), SITE(103159)), Value(5.0), 1)) {
(void)({ const Value t152920 = P15_70120; ({ const Value t152921[] = {({ const Value t152922 = global(NM(169), SITE(103160)); ({ const Value t152923[] = {made(SHAPE(12), {Value((6.0 * f3_70127))}), Value(function(w11279, "", 2, {Value(a2_70125), Value(w_70126)}, 2))}; invoke(t152922, NM(125), SITE(103161), t152923, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t152920, NM(261), SITE(103162), t152921, uint32_t(3)); }); });
}
{ double e_70130 = 0.0;
for (; (e_70130 < f3_70127); (e_70130 = (e_70130 + 1.0))) {
(void)({ const Value t152925 = P15_70120; ({ const Value t152926[] = {Value((a2_70125 + 1.3)), Value((3.3 + (e_70130 * 3.0))), Value(std::floor(((w_70126 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t152927 = add(get(i_70118, NM(131), SITE(103163)), Value(a2_70125)); add(t152927, Value(e_70130)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t152925, NM(269), SITE(103164), t152926, uint32_t(10)); }); });
} }
(void)({ const Value t152928 = P15_70120; ({ const Value t152929[] = {Value((a2_70125 + 1.3)), Value(0.6), Value(std::floor(((w_70126 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_70118, NM(131), SITE(103165)), Value(a2_70125)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t152928, NM(269), SITE(103166), t152929, uint32_t(10)); }); });
(void)({ const Value t152930 = P15_70120; ({ const Value t152931[] = {listed({listed({Value((a2_70125 - 1.1)), Value(((2.6 + (3.0 * f3_70127)) - 0.4))}), listed({Value((a2_70125 + 1.6)), Value(((2.6 + (3.0 * f3_70127)) + 3.2))}), listed({Value(((a2_70125 + w_70126) - 1.6)), Value(((2.6 + (3.0 * f3_70127)) + 3.2))}), listed({Value(((a2_70125 + w_70126) + 1.1)), Value(((2.6 + (3.0 * f3_70127)) - 0.4))})}), ({ const Value t152932 = P15_70120; ({ const Value t152933[] = {rf_70123}; invoke(t152932, NM(264), SITE(103167), t152933, uint32_t(1)); }); })}; invoke(t152930, NM(260), SITE(103168), t152931, uint32_t(2)); }); });
for (Walk t152934(listed({Value(0.22), Value(0.78)})); t152934.next();) { Value e_70131 = t152934.now();
(void)({ const Value t152935 = P15_70120; ({ const Value t152936[] = {Value(((a2_70125 + (num(e_70131) * w_70126)) - 1.2)), Value(((2.6 + (3.0 * f3_70127)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_70121, rf_70123, Value(0.3)}; invoke(t152935, NM(268), SITE(103169), t152936, uint32_t(8)); }); });
}
return undefined;
}
// species 72096
Value w11306(const Call& c) { (void)c;     Value r_70250 = c[0]; 
return (less(r_70250, Value(0.3), 0) ? listed({TX(6792), Value(4.0), Value(11.0)}) : (less(r_70250, Value(0.46), 0) ? listed({TX(7983), Value(2.4), Value(4.6)}) : (less(r_70250, Value(0.66), 0) ? listed({TX(7801), Value(3.0), Value(6.5)}) : (less(r_70250, Value(0.82), 0) ? listed({TX(7621), Value(0.7), Value(1.6)}) : listed({TX(7619), Value(1.0), Value(2.2)})))));
}
// mango 72513
Value w11358(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153463[] = {Value(5.0), Value(function(w11359, "", 1, {}, 2))}; call(G.set6_2308, undefined, t153463, uint32_t(2)); });
}
// function 73874
Value w11552(const Call& c) { (void)c;   const Value K_71379 = c.fn->held_()[0]; const Value i_71380 = c.fn->held_()[1];   
{ double j_71394 = 0.0;
for (; (j_71394 < 15.0); (j_71394 = (j_71394 + 1.0))) {
{
double u_71395 = ({ double t155852 = (num(get(K_71379, NM(148), SITE(104955))) * 0.05); (t155852 + (j_71394 * 1.3)); }); bool w_71396 = (Jmod(j_71394, 3.0) == 0.0); double X_71397 = (({ double t155853 = (num(get(i_71380, NM(77), SITE(104956))) - 19.0); (t155853 + (j_71394 * 2.6)); }) + (w_71396 ? (2.6 * std::sin(u_71395)) : 0.0));
(void)({ const Value t155854 = K_71379; ({ const Value t155855[] = {Value(X_71397), Value(({ double t155856 = (num(get(i_71380, NM(133), SITE(104957))) - 1.2); (t155856 - (0.4 * Jmod(j_71394, 3.0))); })), ({ Obj* t155857 = object(6); copyInto(t155857, ({ const Value t155858 = K_71379; ({ const Value t155859[] = {Value(Jmod(num(({ Value t155860 = get(i_71380, NM(131), SITE(104958)); add(t155860, Value(j_71394)); })), 97.0))}; invoke(t155858, NM(368), SITE(104959), t155859, uint32_t(1)); }); })); t155857->put(NM(139), Value(((std::cos(u_71395) > 0.0) ? 1.0 : (-1.0)))); t155857->put(NM(136), (w_71396 ? Value(((2.6 * std::sin(u_71395)) / 0.23)) : ({ 0.0; undefined; }))); t155857->put(NM(158), Value(((Jmod(j_71394, 6.0) == 5.0) ? 0.66 : 1.0))); t155857->put(NM(98), Value(((Jmod(j_71394, 4.0) == 1.0) ? 2.0 : 0.0))); t155857->put(NM(99), TX(2024)); Value{t155857}; })}; invoke(t155854, NM(151), SITE(104960), t155855, uint32_t(3)); }); });
}
} }
return undefined;
}
// up6 74713
Value f11602(Value X_71710, Value z_71711, Value go4_71712, Value c2_71700, Value K_71694, Value i_71695) { 
(void)({ const Value t156868 = c2_71700; invoke(t156868, NM(31), SITE(105624), nullptr, uint32_t(0)); });
(void)({ const Value t156869 = c2_71700; ({ const Value t156870[] = {Value(0.0), Value(f11601(X_71710, z_71711, K_71694, i_71695))}; invoke(t156869, NM(195), SITE(105625), t156870, uint32_t(2)); }); });
(void)call(go4_71712, undefined, nullptr, uint32_t(0));
(void)({ const Value t156871 = c2_71700; invoke(t156871, NM(38), SITE(105626), nullptr, uint32_t(0)); });
return undefined;
}
// function 75078
Value w11659(const Call& c) { (void)c;   const Value P15_71868 = c.fn->held_()[0]; const Value S37_71867 = c.fn->held_()[1]; const Value K_71870 = c.fn->held_()[2];   
(void)({ const Value t157324 = P15_71868; ({ const Value t157325[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_71867, NM(651), SITE(105895))}; invoke(t157324, NM(107), SITE(105896), t157325, uint32_t(5)); }); });
{ double e_71871 = 0.0;
for (; (e_71871 < 3.0); (e_71871 = (e_71871 + 1.0))) {
(void)({ const Value t157327 = K_71870; ({ const Value t157328[] = {({ Value t157329 = add(get(S37_71867, NM(108), SITE(105897)), Value(0.5)); add(t157329, Value((e_71871 * 0.62))); }), Value((num(get(S37_71867, NM(133), SITE(105898))) - 0.1)), ({ Obj* t157330 = object(5); copyInto(t157330, ({ const Value t157331 = K_71870; ({ const Value t157332[] = {Value(double(i32(num(({ Value t157333 = get(S37_71867, NM(135), SITE(105899)); add(t157333, Value(e_71871)); }))) & i32(1023.0)))}; invoke(t157331, NM(368), SITE(105900), t157332, uint32_t(1)); }); })); t157330->put(NM(138), TX(921)); t157330->put(NM(567), TX(985)); t157330->put(NM(139), Value((truthy(double(i32(e_71871) & i32(1.0))) ? 1.0 : (-1.0)))); t157330->put(NM(57), (truthy(e_71871) ? TX(664) : ({ 0.0; undefined; }))); Value{t157330}; })}; invoke(t157327, NM(151), SITE(105901), t157328, uint32_t(3)); }); });
} }
(void)({ const Value t157334 = S37_71867; ({ const Value t157335[] = {Value((-1.3)), made(SHAPE(1814), {Value((-0.2)), TX(666), Value(1.0)}), Value(5.0)}; invoke(t157334, NM(151), SITE(105902), t157335, uint32_t(3)); }); });
return undefined;
}
// S_wood 75319
Value w11685(const Call& c) { (void)c;     Value mat5_71952 = c[0]; 
return ({ const Value t157588[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_71952, undefined, t157588, uint32_t(1)); });
}
// bank4 76394
Value w11766(const Call& c) { (void)c;     Value q2_72307 = c[0]; Value land2_72308 = c[1]; 
return (less(get(q2_72307, NM(133), SITE(106384)), Value(60.0), 0) ? get(q2_72307, NM(133), SITE(106380)) : (less(({ const Value t158276 = land2_72308; ({ const Value t158277[] = {get(q2_72307, NM(77), SITE(106382)), Value(95.0)}; invoke(t158276, NM(53), SITE(106383), t158277, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_72307, NM(133), SITE(106381))));
}
// kite 77400
Value w11843(const Call& c) { (void)c;     Value K_73071 = c[0]; Value q2_73072 = c[1]; Value T5_73073 = c[2]; 
const Value t160558 = T5_73073; needObject(t160558); Value m3_73074 = get(t160558, NM(250), SITE(107880)); const Value t160559 = K_73071; needObject(t160559); Value c2_73075 = get(t160559, NM(154), SITE(107881)); Value time_73076 = get(t160559, NM(148), SITE(107882)); Value x12_73077 = ({ Value t160560 = get(T5_73073, NM(7), SITE(107883)); add(t160560, Value(((9.0 + (1.5 * std::sin((num(time_73076) * 0.31)))) * num(m3_73074)))); }); double y12_73078 = ({ Value t160562 = add(get(get(K_73071, NM(107), SITE(107884)), NM(8), SITE(107885)), Value(96.0)); Jmax(num(t160562), ({ Value t160561 = get(T5_73073, NM(8), SITE(107886)); (num(t160561) - ((17.0 + (1.2 * std::sin((num(time_73076) * 0.47)))) * num(m3_73074))); })); }); double a2_73079 = ((-0.3) + (0.16 * std::sin((num(time_73076) * 0.8)))); double s2_73080 = Jmax((1.5 * num(m3_73074)), 7.0);
for (Walk t160563(listed({Value(0.0), Value(1.0)})); t160563.next();) { Value e_73081 = t160563.now();
(void)({ const Value t160564 = K_73071; ({ const Value t160565[] = {({ Value t160566 = get(q2_73072, NM(77), SITE(107887)); add(t160566, Value((num(e_73081) * 0.9))); }), get(q2_73072, NM(133), SITE(107888)), ({ Obj* t160567 = object(4); copyInto(t160567, ({ const Value t160568 = K_73071; ({ const Value t160569[] = {add(get(q2_73072, NM(135), SITE(107889)), e_73081)}; invoke(t160568, NM(368), SITE(107890), t160569, uint32_t(1)); }); })); t160567->put(NM(158), Value(0.7)); t160567->put(NM(138), (truthy(e_73081) ? TX(1015) : TX(65))); t160567->put(NM(139), Value(1.0)); Value{t160567}; })}; invoke(t160564, NM(151), SITE(107891), t160565, uint32_t(3)); }); });
}
(void)({ const Value t160570 = c2_73075; invoke(t160570, NM(174), SITE(107892), nullptr, uint32_t(0)); });
(void)({ const Value t160571 = c2_73075; ({ const Value t160572[] = {({ Value t160573 = get(T5_73073, NM(7), SITE(107893)); add(t160573, Value((0.3 * num(m3_73074)))); }), Value(({ Value t160574 = get(T5_73073, NM(8), SITE(107894)); (num(t160574) - (0.8 * num(m3_73074))); }))}; invoke(t160571, NM(181), SITE(107895), t160572, uint32_t(2)); }); });
(void)({ const Value t160575 = c2_73075; ({ const Value t160576[] = {Value(({ double t160577 = (num(add(get(T5_73073, NM(7), SITE(107896)), x12_73077)) / 2.0); (t160577 + (2.0 * num(m3_73074))); })), Value(({ double t160578 = (num(add(get(T5_73073, NM(8), SITE(107897)), Value(y12_73078))) / 2.0); (t160578 + (3.0 * num(m3_73074))); })), x12_73077, Value(y12_73078)}; invoke(t160575, NM(227), SITE(107898), t160576, uint32_t(4)); }); });
(void)({ const Value t160581 = ({ const Value t160579 = K_73071; ({ const Value t160580[] = {get(get(K_73071, NM(186), SITE(107899)), NM(48), SITE(107900)), Value(0.4)}; invoke(t160579, NM(248), SITE(107901), t160580, uint32_t(2)); }); }); set(c2_73075, NM(173), t160581, SITE(107902)); t160581; });
(void)({ const double t160582 = 0.7; set(c2_73075, NM(177), Value(t160582), SITE(107903)); t160582; });
(void)({ const Value t160583 = c2_73075; invoke(t160583, NM(178), SITE(107904), nullptr, uint32_t(0)); });
(void)({ const Value t160584 = c2_73075; invoke(t160584, NM(31), SITE(107905), nullptr, uint32_t(0)); });
(void)({ const Value t160585 = c2_73075; ({ const Value t160586[] = {x12_73077, Value(y12_73078)}; invoke(t160585, NM(195), SITE(107906), t160586, uint32_t(2)); }); });
(void)({ const Value t160587 = c2_73075; ({ const Value t160588[] = {Value(a2_73079)}; invoke(t160587, NM(583), SITE(107907), t160588, uint32_t(1)); }); });
(void)({ const Value t160589 = c2_73075; invoke(t160589, NM(174), SITE(107908), nullptr, uint32_t(0)); });
(void)({ const Value t160590 = c2_73075; ({ const Value t160591[] = {Value(0.0), Value((-s2_73080))}; invoke(t160590, NM(181), SITE(107909), t160591, uint32_t(2)); }); });
(void)({ const Value t160592 = c2_73075; ({ const Value t160593[] = {Value((s2_73080 * 1.5)), Value(((-s2_73080) * 0.3)), Value((s2_73080 * 1.2)), Value((s2_73080 * 0.5))}; invoke(t160592, NM(227), SITE(107910), t160593, uint32_t(4)); }); });
(void)({ const Value t160594 = c2_73075; ({ const Value t160595[] = {Value((s2_73080 * 0.4)), Value((s2_73080 * 0.1)), Value(0.0), Value((s2_73080 * 0.7))}; invoke(t160594, NM(227), SITE(107911), t160595, uint32_t(4)); }); });
(void)({ const Value t160596 = c2_73075; ({ const Value t160597[] = {Value(((-s2_73080) * 0.4)), Value((s2_73080 * 0.1)), Value(((-s2_73080) * 1.2)), Value((s2_73080 * 0.5))}; invoke(t160596, NM(227), SITE(107912), t160597, uint32_t(4)); }); });
(void)({ const Value t160598 = c2_73075; ({ const Value t160599[] = {Value(((-s2_73080) * 1.5)), Value(((-s2_73080) * 0.3)), Value(0.0), Value((-s2_73080))}; invoke(t160598, NM(227), SITE(107913), t160599, uint32_t(4)); }); });
(void)({ const Value t160607 = ({ const Value t160600 = K_73071; ({ const Value t160601[] = {({ const Value t160602 = get(K_73071, NM(186), SITE(107914)); ({ const Value t160603[] = {({ Value t160606 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t160606, double(i32((num(({ const Value t160604 = T5_73073; ({ const Value t160605[] = {Value(3.0)}; invoke(t160604, NM(152), SITE(107915), t160605, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t160602, NM(282), SITE(107916), t160603, uint32_t(1)); }); }), Value(0.95)}; invoke(t160600, NM(248), SITE(107917), t160601, uint32_t(2)); }); }); set(c2_73075, NM(25), t160607, SITE(107918)); t160607; });
(void)({ const Value t160608 = c2_73075; invoke(t160608, NM(176), SITE(107919), nullptr, uint32_t(0)); });
(void)({ const Value t160611 = ({ const Value t160609 = K_73071; ({ const Value t160610[] = {get(K_73071, NM(48), SITE(107920)), Value(0.7)}; invoke(t160609, NM(248), SITE(107921), t160610, uint32_t(2)); }); }); set(c2_73075, NM(173), t160611, SITE(107922)); t160611; });
(void)({ const Value t160612 = c2_73075; invoke(t160612, NM(178), SITE(107923), nullptr, uint32_t(0)); });
(void)({ const Value t160613 = c2_73075; invoke(t160613, NM(174), SITE(107924), nullptr, uint32_t(0)); });
(void)({ const Value t160614 = c2_73075; ({ const Value t160615[] = {Value(0.0), Value((s2_73080 * 0.7))}; invoke(t160614, NM(181), SITE(107925), t160615, uint32_t(2)); }); });
{ double e_73082 = 1.0;
for (; (e_73082 < 9.0); (e_73082 = (e_73082 + 1.0))) {
(void)({ const Value t160617 = c2_73075; ({ const Value t160618[] = {Value(((std::sin(({ double t160619 = (num(time_73076) * 3.0); (t160619 + e_73082); })) * s2_73080) * 0.14)), Value((s2_73080 * (0.7 + (e_73082 * 0.3))))}; invoke(t160617, NM(180), SITE(107926), t160618, uint32_t(2)); }); });
} }
(void)({ const Value t160620 = c2_73075; invoke(t160620, NM(178), SITE(107927), nullptr, uint32_t(0)); });
(void)({ const Value t160621 = c2_73075; invoke(t160621, NM(38), SITE(107928), nullptr, uint32_t(0)); });
return undefined;
}
// basketboats 77595
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value K_73209 = c[0]; Value q2_73210 = c[1]; Value T5_73211 = c[2]; 
Value P15_73212 = ({ const Value t160967[] = {K_73209, get(T5_73211, NM(7), SITE(108202)), get(T5_73211, NM(8), SITE(108203)), get(T5_73211, NM(250), SITE(108204)), get(T5_73211, NM(254), SITE(108205))}; call(G.pen5_2429, undefined, t160967, uint32_t(5)); }); Value f3_73213 = get(T5_73211, NM(176), SITE(108206)); double n3_73214 = (3.0 + double(i32((num(({ const Value t160968 = T5_73211; ({ const Value t160969[] = {Value(1.0)}; invoke(t160968, NM(152), SITE(108207), t160969, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t160970 = 0.9; set(get(K_73209, NM(154), SITE(108208)), NM(177), Value(t160970), SITE(108209)); t160970; });
{ double j_73215 = 0.0;
for (; (j_73215 < n3_73214); (j_73215 = (j_73215 + 1.0))) {
{
double a2_73216 = ((j_73215 - (n3_73214 / 2.0)) * 2.6);
(void)({ const Value t160972 = P15_73212; ({ const Value t160973[] = {listed({listed({Value((a2_73216 - 1.05)), Value(0.0)}), listed({Value((a2_73216 - 1.0)), Value(0.82), Value(a2_73216), Value(0.85)}), listed({Value((a2_73216 + 1.0)), Value(0.82), Value((a2_73216 + 1.05)), Value(0.0)})}), ({ const Value t160974[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_73213, undefined, t160974, uint32_t(1)); })}; invoke(t160972, NM(501), SITE(108210), t160973, uint32_t(2)); }); });
if (less(get(T5_73211, NM(250), SITE(108211)), Value(3.4), 1)) {
for (Walk t160975(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t160975.next();) { Value u_73217 = t160975.now();
(void)({ const Value t160976 = P15_73212; ({ const Value t160977[] = {listed({listed({add(Value(a2_73216), u_73217), Value(0.02)}), listed({Value((a2_73216 + (num(u_73217) * 0.7))), Value(0.5), Value((a2_73216 + (num(u_73217) * 0.3))), Value(0.82)})}), null, ({ const Value t160978 = K_73209; ({ const Value t160979[] = {G.BLACK11_2421, Value(0.2)}; invoke(t160978, NM(248), SITE(108212), t160979, uint32_t(2)); }); })}; invoke(t160976, NM(501), SITE(108213), t160977, uint32_t(3)); }); });
}
}
}
} }
{
Value X_73218 = ({ Value t160980 = add(get(q2_73210, NM(77), SITE(108214)), Value(7.0)); add(t160980, Value((3.0 * std::sin((num(get(K_73209, NM(148), SITE(108215))) * 0.1))))); }); const Value t160982 = listOf(({ const Value t160981[] = {K_73209, X_73218, get(q2_73210, NM(133), SITE(108216))}; call(G.foot4_2475, undefined, t160981, uint32_t(3)); })); Value x_73219 = element(t160982, 0.0); Value y_73220 = element(t160982, 1.0); Value m3_73221 = element(t160982, 2.0); Value Q5_73222 = ({ const Value t160983[] = {K_73209, x_73219, y_73220, m3_73221, get(T5_73211, NM(254), SITE(108217))}; call(G.pen5_2429, undefined, t160983, uint32_t(5)); });
(void)({ const Value t160984 = K_73209; ({ const Value t160985[] = {X_73218, get(q2_73210, NM(133), SITE(108218)), ({ Obj* t160986 = object(3); copyInto(t160986, ({ const Value t160987 = K_73209; ({ const Value t160988[] = {get(q2_73210, NM(135), SITE(108219))}; invoke(t160987, NM(368), SITE(108220), t160988, uint32_t(1)); }); })); t160986->put(NM(136), Value((num(get(K_73209, NM(148), SITE(108221))) * 2.4))); t160986->put(NM(139), Value(((std::cos((num(get(K_73209, NM(148), SITE(108222))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t160986}; })}; invoke(t160984, NM(151), SITE(108223), t160985, uint32_t(3)); }); });
(void)({ const Value t160989 = Q5_73222; ({ const Value t160990[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t160991[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_73213, undefined, t160991, uint32_t(1)); })}; invoke(t160989, NM(501), SITE(108224), t160990, uint32_t(2)); }); });
}
return undefined;
}
// fishdry 77610
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_73223 = c[0]; Value q2_73224 = c[1]; Value T5_73225 = c[2]; 
Value P15_73226 = ({ const Value t160992[] = {K_73223, get(T5_73225, NM(7), SITE(108225)), get(T5_73225, NM(8), SITE(108226)), get(T5_73225, NM(250), SITE(108227)), get(T5_73225, NM(254), SITE(108228))}; call(G.pen5_2429, undefined, t160992, uint32_t(5)); }); Value f3_73227 = get(T5_73225, NM(176), SITE(108229));
(void)({ const double t160993 = 0.9; set(get(K_73223, NM(154), SITE(108230)), NM(177), Value(t160993), SITE(108231)); t160993; });
{ double j_73228 = 0.0;
for (; (j_73228 < 3.0); (j_73228 = (j_73228 + 1.0))) {
{
double a2_73229 = ((-4.0) + (j_73228 * 2.8)); Value l_73230 = Value(array());
(void)({ const Value t160995 = P15_73226; ({ const Value t160996[] = {listed({listed({Value(a2_73229), Value(0.7)}), listed({Value((a2_73229 + 0.3)), Value(1.05)}), listed({Value((a2_73229 + 2.5)), Value(1.05)}), listed({Value((a2_73229 + 2.3)), Value(0.7)})}), ({ const Value t160997[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_73227, undefined, t160997, uint32_t(1)); })}; invoke(t160995, NM(260), SITE(108232), t160996, uint32_t(2)); }); });
(void)({ const Value t160998 = P15_73226; ({ const Value t160999[] = {listed({listed({listed({Value((a2_73229 + 0.1)), Value(0.0)}), listed({Value((a2_73229 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_73229 + 2.2)), Value(0.0)}), listed({Value((a2_73229 + 2.2)), Value(0.7)})})})}; invoke(t160998, NM(261), SITE(108233), t160999, uint32_t(1)); }); });
{ double e_73231 = 0.0;
for (; (e_73231 < 8.0); (e_73231 = (e_73231 + 1.0))) {
(void)({ const Value t161001 = l_73230; ({ const Value t161002[] = {listed({listed({Value(((a2_73229 + 0.3) + (e_73231 * 0.26))), Value(0.78)}), listed({Value(((a2_73229 + 0.42) + (e_73231 * 0.26))), Value(0.96)})})}; invoke(t161001, NM(2), SITE(108234), t161002, uint32_t(1)); }); });
} }
(void)({ const Value t161003 = P15_73226; ({ const Value t161004[] = {l_73230, ({ const Value t161005[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_73227, undefined, t161005, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_73225, NM(250), SITE(108235))))))}; invoke(t161003, NM(261), SITE(108236), t161004, uint32_t(3)); }); });
}
} }
(void)({ const Value t161006[] = {K_73223, add(get(q2_73224, NM(77), SITE(108237)), Value(5.0)), get(q2_73224, NM(133), SITE(108238)), get(q2_73224, NM(135), SITE(108239)), made(SHAPE(4), {TX(666), Value((-1.0))})}; call(G.farmer_2477, undefined, t161006, uint32_t(5)); });
return undefined;
}
// function 79111
Value w11936(const Call& c) { (void)c;     Value a2_73734 = c[0]; 
return listed({a2_73734, Value(3.4)});
}
// r 79192
Value f11943(double e_73816, Value i_73796, Box* j_73804) { Globals& G = *now_; 
return ({ const Value t162732[] = {get(i_73796, NM(131), SITE(109259)), Value(((num(j_73804->v) * 9.0) + e_73816))}; call(G.hash_228, undefined, t162732, uint32_t(2)); });
}
// PT2 79859
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_74261 = c[0]; Value i_74262 = c[1]; Value T5_74263 = c[2]; Value t163994 = c[3]; if (t163994.undef()) t163994 = Value(1.0); Value dir_74264 = t163994; 
(void)({ const double t163995 = 0.9; set(get(K_74261, NM(154), SITE(110059)), NM(177), Value(t163995), SITE(110060)); t163995; });
return ({ const Value t163996[] = {K_74261, get(T5_74263, NM(108), SITE(110061)), add(({ const Value t163997 = K_74261; ({ const Value t163998[] = {({ const Value t163999 = get(K_74261, NM(144), SITE(110062)); ({ const Value t164000[] = {get(i_74262, NM(77), SITE(110063))}; invoke(t163999, NM(40), SITE(110064), t164000, uint32_t(1)); }); }), get(i_74262, NM(133), SITE(110065))}; invoke(t163997, NM(312), SITE(110066), t163998, uint32_t(2)); }); }), Value(2.0)), get(T5_74263, NM(250), SITE(110067)), get(T5_74263, NM(48), SITE(110068)), dir_74264}; call(G.pen5_2429, undefined, t163996, uint32_t(6)); });
}
// ridge4 79873
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74280 = c[0]; Value k_74281 = c[1]; Value x_74282 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t164025[] = {sd_74280, k_74281, x_74282}; call(G.noise_229, undefined, t164025, uint32_t(3)); })))));
}
// flat5 83118
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value X_75532 = c[0]; Value z_75533 = c[1]; Value base10_75534 = c[2]; Value k_75535 = c[3]; Value sd_75536 = c[4]; 
Value n3_75537 = ({ const Value t167299[] = {sd_75536, k_75535, X_75532, Value(((num(z_75533) * 0.42) + 230.0)), Value(((num(z_75533) * 0.15) + 70.0)), Value(((num(z_75533) * 0.05) + 22.0))}; call(G.N3_2641, undefined, t167299, uint32_t(6)); }); double low9_75538 = ({ double t167300 = (num(base10_75534) - 0.9); (t167300 + ((Jmin(num(z_75533), 900.0) * 0.0012) * num(n3_75537))); });
if (less(z_75533, Value(3000.0), 0)) {
return Value(low9_75538);
}
Value on13_75539 = ({ const Value t167301[] = {({ const Value t167302[] = {sd_75536, add(k_75535, Value(160.0)), Value((num(X_75532) / 13000.0))}; call(G.noise_229, undefined, t167302, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_227, undefined, t167301, uint32_t(3)); }); Value r_75540 = ({ const Value t167303[] = {sd_75536, add(k_75535, Value(100.0)), X_75532, Value(((num(z_75533) * 0.3) + 900.0))}; call(G.ridge5_2642, undefined, t167303, uint32_t(4)); });
return Value((low9_75538 + ({ double t167305 = (num(on13_75539) * (less(z_75533, Value(5000.0), 0) ? 60.0 : (less(z_75533, Value(9000.0), 0) ? 190.0 : (less(z_75533, Value(20000.0), 0) ? 520.0 : 980.0)))); (t167305 * ({ double t167304 = (0.25 + ((0.6 * num(r_75540)) * num(r_75540))); (t167304 + (0.3 * num(n3_75537))); })); })));
}
// Y 84626
Value w12361(const Call& c) { (void)c;   const Value y_75871 = c.fn->held_()[0];   
return y_75871;
}
// photographer 85647
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value K_76616 = c[0]; Value q2_76617 = c[1]; Value T5_76618 = c[2]; 
(void)({ const Value t170267 = K_76616; ({ const Value t170268[] = {Value((num(get(q2_76617, NM(77), SITE(113670))) - 2.6)), get(q2_76617, NM(133), SITE(113671)), ({ Obj* t170269 = object(3); copyInto(t170269, ({ const Value t170270 = K_76616; ({ const Value t170271[] = {get(q2_76617, NM(135), SITE(113672))}; invoke(t170270, NM(368), SITE(113673), t170271, uint32_t(1)); }); })); t170269->put(NM(57), TX(665)); t170269->put(NM(139), Value(1.0)); Value{t170269}; })}; invoke(t170267, NM(151), SITE(113674), t170268, uint32_t(3)); }); });
(void)({ const Value t170272 = K_76616; ({ const Value t170273[] = {add(get(q2_76617, NM(77), SITE(113675)), Value(1.6)), get(q2_76617, NM(133), SITE(113676)), ({ Obj* t170274 = object(6); copyInto(t170274, ({ const Value t170275 = K_76616; ({ const Value t170276[] = {add(get(q2_76617, NM(135), SITE(113677)), Value(3.0))}; invoke(t170275, NM(368), SITE(113678), t170276, uint32_t(1)); }); })); t170274->put(NM(86), TX(8410)); t170274->put(NM(92), TX(8410)); t170274->put(NM(138), TX(1015)); t170274->put(NM(148), Value((num(get(K_76616, NM(148), SITE(113679))) * 0.3))); t170274->put(NM(139), Value((-1.0))); Value{t170274}; })}; invoke(t170272, NM(151), SITE(113680), t170273, uint32_t(3)); }); });
Value P15_76619 = ({ const Value t170277[] = {K_76616, T5_76618}; call(G.small6_2674, undefined, t170277, uint32_t(2)); });
(void)({ const Value t170278 = P15_76619; ({ const Value t170279[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_76618, NM(254), SITE(113681)), Value(1.0)}; invoke(t170278, NM(261), SITE(113682), t170279, uint32_t(3)); }); });
(void)({ const Value t170280 = P15_76619; ({ const Value t170281[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t170282 = T5_76618; ({ const Value t170283[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t170282, NM(176), SITE(113683), t170283, uint32_t(1)); }); })}; invoke(t170280, NM(260), SITE(113684), t170281, uint32_t(2)); }); });
return undefined;
}
// boatforsale 85749
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value K_76691 = c[0]; Value q2_76692 = c[1]; Value T5_76693 = c[2]; 
Value P15_76694 = ({ const Value t170499[] = {K_76691, T5_76693}; call(G.small6_2674, undefined, t170499, uint32_t(2)); }); Value f3_76695 = get(T5_76693, NM(176), SITE(113842));
Value steel_76696 = ({ const Value t170500[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_76695, undefined, t170500, uint32_t(1)); });
(void)({ const Value t170501 = P15_76694; ({ const Value t170502[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_76696}; invoke(t170501, NM(107), SITE(113843), t170502, uint32_t(5)); }); });
(void)({ const Value t170503 = P15_76694; ({ const Value t170504[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_76696, Value(Jmax(1.4, (0.07 * num(get(P15_76694, NM(250), SITE(113844))))))}; invoke(t170503, NM(261), SITE(113845), t170504, uint32_t(3)); }); });
(void)({ const Value t170505[] = {K_76691, ({ const Value t170506[] = {K_76691, ({ const Value t170507 = P15_76694; ({ const Value t170508[] = {Value(0.0)}; invoke(t170507, NM(108), SITE(113846), t170508, uint32_t(1)); }); }), ({ const Value t170509 = P15_76694; ({ const Value t170510[] = {Value(0.62)}; invoke(t170509, NM(256), SITE(113847), t170510, uint32_t(1)); }); }), get(P15_76694, NM(250), SITE(113848)), get(P15_76694, NM(254), SITE(113849))}; call(G.pen5_2429, undefined, t170506, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t170511[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_76695, undefined, t170511, uint32_t(1)); }), made(SHAPE(515), {Value(0.9)})}; call(G.boat2_2660, undefined, t170505, uint32_t(6)); });
(void)({ const Value t170512 = P15_76694; ({ const Value t170513[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t170514[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_76695, undefined, t170514, uint32_t(1)); })}; invoke(t170512, NM(246), SITE(113850), t170513, uint32_t(4)); }); });
(void)({ const Value t170515 = P15_76694; ({ const Value t170516[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t170517[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_76695, undefined, t170517, uint32_t(1)); })}; invoke(t170515, NM(246), SITE(113851), t170516, uint32_t(4)); }); });
(void)({ const Value t170518 = P15_76694; ({ const Value t170519[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_76696}; invoke(t170518, NM(260), SITE(113852), t170519, uint32_t(2)); }); });
(void)({ const Value t170520 = P15_76694; ({ const Value t170521[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t170522[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_76695, undefined, t170522, uint32_t(1)); })}; invoke(t170520, NM(260), SITE(113853), t170521, uint32_t(2)); }); });
(void)({ const Value t170523 = P15_76694; ({ const Value t170524[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t170525[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_76695, undefined, t170525, uint32_t(1)); })}; invoke(t170523, NM(107), SITE(113854), t170524, uint32_t(5)); }); });
(void)({ const Value t170526 = P15_76694; ({ const Value t170527[] = {TX(8419), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t170528 = K_76691; ({ const Value t170529[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t170528, NM(248), SITE(113855), t170529, uint32_t(1)); }); })}; invoke(t170526, NM(37), SITE(113856), t170527, uint32_t(5)); }); });
return undefined;
}
// roosters 85967
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value K_76873 = c[0]; Value q2_76874 = c[1]; Value T5_76875 = c[2]; 
Value f3_76876 = get(T5_76875, NM(176), SITE(114229));
{ double j_76877 = 0.0;
for (; (j_76877 < 5.0); (j_76877 = (j_76877 + 1.0))) {
{
Value X_76878 = ({ Value t171065 = ({ Value t171063 = get(q2_76874, NM(77), SITE(114230)); add(t171063, Value(((num(({ const Value t171061 = T5_76875; ({ const Value t171062[] = {Value(j_76877)}; invoke(t171061, NM(152), SITE(114231), t171062, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t171065, Value((0.4 * std::sin(({ double t171064 = (num(get(K_76873, NM(148), SITE(114232))) * 0.7); (t171064 + (j_76877 * 2.0)); }))))); }); const Value t171067 = listOf(({ const Value t171066[] = {K_76873, X_76878, get(q2_76874, NM(133), SITE(114233))}; call(G.foot4_2475, undefined, t171066, uint32_t(3)); })); Value x_76879 = element(t171067, 0.0); Value y_76880 = element(t171067, 1.0); Value m3_76881 = element(t171067, 2.0); Value P15_76882 = ({ const Value t171068[] = {K_76873, x_76879, y_76880, m3_76881, get(T5_76875, NM(254), SITE(114234)), Value((less(({ const Value t171069 = T5_76875; ({ const Value t171070[] = {Value((10.0 + j_76877))}; invoke(t171069, NM(152), SITE(114235), t171070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t171068, uint32_t(6)); }); double k_76883 = (truthy(j_76877) ? 0.8 : 1.15); double peck_76884 = (truthy(({ const double t171072 = j_76877; !truthy(t171072) ? Value(t171072) : Value((std::sin(({ double t171071 = (num(get(K_76873, NM(148), SITE(114236))) * 2.2); (t171071 + j_76877); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t171073 = P15_76882; ({ const Value t171074[] = {listed({f12488(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_76883), f12488(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_76883)}), ({ const Value t171075[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_76876, undefined, t171075, uint32_t(1)); }), Value(1.0)}; invoke(t171073, NM(261), SITE(114237), t171074, uint32_t(3)); }); });
(void)({ const Value t171076 = P15_76882; ({ const Value t171077[] = {f12488(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_76884))}), listed({Value(0.26), Value((0.54 - peck_76884))}), listed({Value(0.36), Value((0.48 - peck_76884))}), listed({Value(0.28), Value((0.6 - peck_76884))}), listed({Value(0.14), Value((0.62 - peck_76884)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_76883), ({ const Value t171078[] = {(truthy(j_76877) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_76876, undefined, t171078, uint32_t(1)); }), Value(less(m3_76881, Value(5.0), 1))}; invoke(t171076, NM(501), SITE(114238), t171077, uint32_t(3)); }); });
if (!truthy(j_76877)) {
(void)({ const Value t171079 = P15_76882; ({ const Value t171080[] = {f12488(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_76883), ({ const Value t171081[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_76876, undefined, t171081, uint32_t(1)); })}; invoke(t171079, NM(501), SITE(114239), t171080, uint32_t(2)); }); });
}
(void)({ const Value t171082 = P15_76882; ({ const Value t171083[] = {listed({f12488(listed({listed({Value(0.2), Value((0.62 - peck_76884))}), listed({Value(0.28), Value((0.66 - peck_76884))})}), k_76883)}), ({ const Value t171084[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_76876, undefined, t171084, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_76881))))}; invoke(t171082, NM(261), SITE(114240), t171083, uint32_t(3)); }); });
}
} }
return undefined;
}
// body 86422
Value w12518(const Call& c) { (void)c;     Value K_77005 = c[0]; Value P15_77006 = c[1]; Value a2_77007 = c[2]; Value b_77008 = c[3]; Value c1_77009 = c[4]; Value c2_77010 = c[5]; Value t171424 = c[6]; if (t171424.undef()) t171424 = Value(1.0); Value seated_77011 = t171424; 
(void)({ const Value t171425 = P15_77006; ({ const Value t171426[] = {Value((num(a2_77007) - 0.2)), b_77008, Value(0.4), Value((truthy(seated_77011) ? 0.58 : 0.8)), c1_77009, Value(false)}; invoke(t171425, NM(107), SITE(114484), t171426, uint32_t(6)); }); });
(void)({ const Value t171427 = P15_77006; ({ const Value t171428[] = {a2_77007, add(b_77008, Value((truthy(seated_77011) ? 0.74 : 0.98))), Value(0.15), c2_77010, Value(false)}; invoke(t171427, NM(246), SITE(114485), t171428, uint32_t(5)); }); });
return undefined;
}
// person2 86744
Value w12536(const Call& c) { (void)c;     Value K_77100 = c[0]; Value X_77101 = c[1]; Value seed2_77102 = c[2]; Value t171556 = c[3]; if (t171556.undef()) t171556 = Value(object()); Value o_77103 = t171556; 
return ({ const Value t171557 = K_77100; ({ const Value t171558[] = {X_77101, Value(59.4), ({ Obj* t171559 = object(2); copyInto(t171559, ({ const Value t171560 = K_77100; ({ const Value t171561[] = {seed2_77102}; invoke(t171560, NM(368), SITE(114522), t171561, uint32_t(1)); }); })); copyInto(t171559, o_77103); Value{t171559}; })}; invoke(t171557, NM(151), SITE(114523), t171558, uint32_t(3)); }); });
}
// function 87534
Value w12580(const Call& c) { (void)c;     Value x_77445 = c[0]; 
return listed({x_77445, Value(3.2)});
}
// function 88321
Value w12666(const Call& c) { Globals& G = *now_; (void)c;   const double cx_78045 = num(c.fn->held_()[0]); const double r_78042 = num(c.fn->held_()[1]); const double h4_78043 = num(c.fn->held_()[2]); const double d_78034 = num(c.fn->held_()[3]);  Value __78047 = c[0]; Value e_78048 = c[1]; 
double a2_78049 = ({ double t174611 = (num(e_78048) / 18.0); (t174611 * G.TAU44_2728); });
return listed({Value(f12665((cx_78045 + (std::cos(a2_78049) * r_78042)), d_78034)), Value((h4_78043 + ((std::sin(a2_78049) * r_78042) * 0.4)))});
}
// function 89011
Value w12739(const Call& c) { (void)c;     Value e_78358 = c[0]; 
return Value(less(get(get(e_78358, NM(145), SITE(116589)), NM(128), SITE(116590)), Value(0.3), 0));
}
// species 89210
Value w12750(const Call& c) { (void)c;     Value r_78369 = c[0]; 
return (less(r_78369, Value(0.6), 0) ? listed({TX(8514), Value(13.0), Value(23.0)}) : (less(r_78369, Value(0.8), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78369, Value(0.92), 0) ? listed({TX(2092), Value(8.0), Value(13.0)}) : listed({TX(8480), Value(9.0), Value(16.0)}))));
}
// function 91093
Value w12931(const Call& c) { (void)c;     Value v_79136 = c[0]; 
return Value((num(v_79136) * 0.7));
}
// chess 91207
Value w12948(const Call& c) { (void)c;     Value E2_79211 = c[0]; 
(void)({ const Value t177018 = E2_79211; ({ const Value t177019[] = {TX(8601), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t177018, NM(466), SITE(117486), t177019, uint32_t(5)); }); });
if (less(get(E2_79211, NM(950), SITE(117487)), Value(0.2), 1)) {
{
(void)({ const Value t177020 = E2_79211; ({ const Value t177021[] = {Value(1.0), Value((-0.95)), made(SHAPE(1894), {TX(921), Value(1.0), TX(8602), Value(0.0), Value(0.0)})}; invoke(t177020, NM(936), SITE(117488), t177021, uint32_t(3)); }); });
(void)({ const Value t177022 = E2_79211; ({ const Value t177023[] = {Value(2.0), Value(0.95), made(SHAPE(1895), {(truthy(double(i32(num(get(E2_79211, NM(135), SITE(117489)))) & i32(1.0))) ? TX(1066) : TX(921)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t177022, NM(936), SITE(117490), t177023, uint32_t(3)); }); });
if (less(({ const Value t177024 = E2_79211; ({ const Value t177025[] = {Value(3.0)}; invoke(t177024, NM(152), SITE(117491), t177025, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t177026 = E2_79211; ({ const Value t177027[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(997), Value((-1.0))})}; invoke(t177026, NM(936), SITE(117492), t177027, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 91437
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_79303 = c.fn->held_()[0]; const double k_79307 = num(c.fn->held_()[1]); const Value seed2_79304 = c.fn->held_()[2]; const double b_79306 = num(c.fn->held_()[3]);  Value e_79308 = c[0]; Value j_79309 = c[1]; 
return ({ const Value t177305 = ({ const Value t177301 = get(sq_79303, NM(456), SITE(117696)); ({ const Value t177302[] = {Value(function(w12974, "", 1, {e_79308}, 2))}; invoke(t177301, NM(55), SITE(117697), t177302, uint32_t(1)); }); }); !truthy(t177305) ? t177305 : Value((k_79307 == ({ double t177304 = ((num(j_79309) * 20.0) + 5.0); (t177304 + (2.0 * std::floor((5.0 * num(({ const Value t177303[] = {seed2_79304, add(Value(7460.0), j_79309), Value(b_79306)}; call(G.hash_228, undefined, t177303, uint32_t(3)); })))))); }))); });
}
// hx5 91546
Value w12979(const Call& c) { (void)c;     Value s2_79322 = c[0]; 
return ({ const Value t177317 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177318[] = {Value(function(w12980, "", 1, {s2_79322}, 2))}; invoke(t177317, NM(16), SITE(117702), t177318, uint32_t(1)); }); });
}
// more 92261
Value w13017(const Call& c) { (void)c;     Value K_79434 = c[0]; Value Q5_79435 = c[1]; Value U2_79436 = c[2]; 
return f3230(K_79434, Q5_79435, 57.4, U2_79436);
}
// place32 93204
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value w_79486 = c[0]; Value q2_79487 = c[1]; Value side7_79488 = c[2]; 
return ({ const Value t177584[] = {w_79486, ({ Value t177586 = (less(side7_79488, Value(0.0), 1) ? TX(16) : TX(1941)); add(t177586, Value(Jround(num(({ const Value t177585 = get(q2_79487, NM(120), SITE(117906)); !t177585.none() ? t177585 : get(q2_79487, NM(77), SITE(117907)); }))))); }), Value(function(w13039, "", 0, {q2_79487, w_79486, side7_79488}, 2))}; call(G.remember_2940, undefined, t177584, uint32_t(3)); });
}
// half5 93212
double f13045(Value z_79503, Value q2_79487) { 
return std::sqrt(Jmax(0.0, ({ double t177605 = ({ Value t177603 = get(q2_79487, NM(115), SITE(117930)); (num(t177603) * num(get(q2_79487, NM(115), SITE(117931)))); }); (t177605 - Jpow(({ double t177604 = (60.0 - num(z_79503)); (t177604 - num(get(q2_79487, NM(1646), SITE(117932)))); }), 2.0)); })));
}
// lamp6 93488
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79520 = c[0]; Value x_79521 = c[1]; Value y_79522 = c[2]; Value r_79523 = c[3]; Value col_79524 = c[4]; Value a2_79525 = c[5]; 
if (less(a2_79525, Value(0.004), 0)) {
return undefined;
}
Value g_79526 = ({ const Value t177626 = c2_79520; ({ const Value t177627[] = {x_79521, y_79522, Value(0.0), x_79521, y_79522, r_79523}; invoke(t177626, NM(42), SITE(117950), t177627, uint32_t(6)); }); });
(void)({ const Value t177628 = g_79526; ({ const Value t177629[] = {Value(0.0), ({ const Value t177630[] = {col_79524, a2_79525}; call(G.css2_1815, undefined, t177630, uint32_t(2)); })}; invoke(t177628, NM(43), SITE(117951), t177629, uint32_t(2)); }); });
(void)({ const Value t177631 = g_79526; ({ const Value t177632[] = {Value(0.35), ({ const Value t177633[] = {col_79524, Value((num(a2_79525) * 0.32))}; call(G.css2_1815, undefined, t177633, uint32_t(2)); })}; invoke(t177631, NM(43), SITE(117952), t177632, uint32_t(2)); }); });
(void)({ const Value t177634 = g_79526; ({ const Value t177635[] = {Value(1.0), ({ const Value t177636[] = {col_79524, Value(0.0)}; call(G.css2_1815, undefined, t177636, uint32_t(2)); })}; invoke(t177634, NM(43), SITE(117953), t177635, uint32_t(2)); }); });
(void)({ const Value t177637 = g_79526; set(c2_79520, NM(25), t177637, SITE(117954)); t177637; });
(void)({ const Value t177638 = c2_79520; ({ const Value t177639[] = {Value((num(x_79521) - num(r_79523))), Value((num(y_79522) - num(r_79523))), Value((2.0 * num(r_79523))), Value((2.0 * num(r_79523)))}; invoke(t177638, NM(44), SITE(117955), t177639, uint32_t(4)); }); });
return undefined;
}
// B7 96309
Value w13247(const Call& c) { (void)c;     Value w_80596 = c[0]; Value d_80597 = c[1]; Value h4_80598 = c[2]; Value m3_80599 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_80596, d_80597, h4_80598}), m3_80599});
}
// function 96648
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_80704 = c.fn->held_()[0]; const Value b_80705 = c.fn->held_()[1]; const Value t_80706 = c.fn->held_()[2];  Value i_80707 = c[0]; 
return ({ const Value t180709[] = {element(a2_80704, i_80707), element(b_80705, i_80707), t_80706}; call(G.mix3_225, undefined, t180709, uint32_t(3)); });
}
// roof2 96757
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value K_80805 = c[0]; Value P15_80806 = c[1]; Value x_80807 = c[2]; Value w_80808 = c[3]; Value y_80809 = c[4]; Value h4_80810 = c[5]; Value col_80811 = c[6]; Value t180906 = c[7]; if (t180906.undef()) t180906 = Value(object()); Value o_80812 = t180906; 
const Value t180907 = K_80805; needObject(t180907); Value c2_80813 = get(t180907, NM(154), SITE(119827)); Value kind3_80814 = ({ const Value t180908 = get(o_80812, NM(56), SITE(119828)); truthy(t180908) ? t180908 : TX(2333); }); Value e_80815 = ({ const Value t180909 = get(o_80812, NM(951), SITE(119829)); !t180909.none() ? t180909 : Value(1.4); }); Value W9_80816 = add(Value((num(w_80808) / 2.0)), e_80815); Value up6_80817 = ({ const Value t180910 = get(o_80812, NM(665), SITE(119830)); !t180910.none() ? t180910 : Value((0.05 * num(W9_80816))); }); Value R4_80818 = (equal(kind3_80814, TX(180)) ? ({ double t180912 = (num(w_80808) / 2.0); add(Value(t180912), ({ const Value t180911 = get(o_80812, NM(1315), SITE(119831)); !t180911.none() ? t180911 : Value(0.5); })); }) : Value((equal(kind3_80814, TX(185)) ? Jmax(0.6, ({ double t180913 = (num(w_80808) / 2.0); (t180913 - (num(h4_80810) * 1.05)); })) : Jmax(1.0, (num(w_80808) * 0.36))))); double k_80819 = (equal(kind3_80814, TX(180)) ? 1.0 : 0.46); Value t_80820 = ({ const Value t180914 = get(o_80812, NM(1028), SITE(119832)); !t180914.none() ? t180914 : Value(Jmax(0.16, (num(h4_80810) * 0.07))); }); Value l_80821 = Value(array()); double n3_80822 = 7.0;
if (equal(kind3_80814, TX(180))) {
{
(void)({ const Value t180915 = l_80821; ({ const Value t180916[] = {listed({Value((num(x_80807) - num(R4_80818))), y_80809}), listed({Value(((num(x_80807) - num(R4_80818)) + 0.12)), add(y_80809, h4_80810)})}; invoke(t180915, NM(2), SITE(119833), t180916, uint32_t(2)); }); });
(void)({ const Value t180917 = l_80821; ({ const Value t180918[] = {listed({Value((num(add(x_80807, R4_80818)) - 0.12)), add(y_80809, h4_80810)}), listed({add(x_80807, R4_80818), y_80809})}; invoke(t180917, NM(2), SITE(119834), t180918, uint32_t(2)); }); });
(void)({ const Value t180919 = P15_80806; ({ const Value t180920[] = {l_80821, col_80811}; invoke(t180919, NM(260), SITE(119835), t180920, uint32_t(2)); }); });
}
} else {
{
{ double i_80826 = 0.0;
for (; (i_80826 <= n3_80822); (i_80826 = (i_80826 + 1.0))) {
{
double u_80827 = (i_80826 / n3_80822); double v_80828 = (((u_80827 * u_80827) * 0.4) + (u_80827 * 0.6));
(void)({ const Value t180922 = l_80821; ({ const Value t180923[] = {listed({Value((num(x_80807) - num(({ const Value t180924[] = {W9_80816, Value((num(R4_80818) * 1.04)), Value(u_80827)}; call(G.mix3_225, undefined, t180924, uint32_t(3)); })))), ({ Value t180925 = add(y_80809, Value((num(up6_80817) * Jpow((1.0 - u_80827), 3.0)))); add(t180925, Value(((num(h4_80810) * k_80819) * v_80828))); })})}; invoke(t180922, NM(2), SITE(119836), t180923, uint32_t(1)); }); });
}
} }
if (equal(kind3_80814, TX(2333))) {
(void)({ const Value t180926 = l_80821; ({ const Value t180927[] = {listed({Value((num(x_80807) - num(R4_80818))), add(add(y_80809, Value((num(h4_80810) * k_80819))), Value(0.02))}), listed({Value((num(x_80807) - (num(R4_80818) * 0.985))), add(y_80809, h4_80810)})}; invoke(t180926, NM(2), SITE(119837), t180927, uint32_t(2)); }); });
} else {
(void)({ const Value t180928 = l_80821; ({ const Value t180929[] = {listed({Value((num(x_80807) - (num(R4_80818) * 0.96))), add(y_80809, h4_80810)})}; invoke(t180928, NM(2), SITE(119838), t180929, uint32_t(1)); }); });
}
Value m3_80825 = lengthOf(l_80821, SITE(119839));
{ double i_80829 = (num(m3_80825) - 1.0);
for (; (i_80829 >= 0.0); (i_80829 = (i_80829 - 1.0))) {
(void)({ const Value t180931 = l_80821; ({ const Value t180932[] = {listed({Value(({ double t180933 = (2.0 * num(x_80807)); (t180933 - num(element(element(l_80821, i_80829), 0.0))); })), element(element(l_80821, i_80829), 1.0)})}; invoke(t180931, NM(2), SITE(119840), t180932, uint32_t(1)); }); });
} }
{ double i_80830 = n3_80822;
for (; (i_80830 >= (-n3_80822)); (i_80830 = (i_80830 - 1.0))) {
{
double u_80831 = (i_80830 / n3_80822);
(void)({ const Value t180935 = l_80821; ({ const Value t180936[] = {listed({add(x_80807, Value((u_80831 * num(W9_80816)))), add(y_80809, Value((num(up6_80817) * Jpow(std::fabs(u_80831), 4.0))))})}; invoke(t180935, NM(2), SITE(119841), t180936, uint32_t(1)); }); });
}
} }
(void)({ const Value t180937 = P15_80806; ({ const Value t180938[] = {l_80821, col_80811}; invoke(t180937, NM(260), SITE(119842), t180938, uint32_t(2)); }); });
}
}
if ((less(get(P15_80806, NM(250), SITE(119843)), Value(2.4), 1) && !truthy(get(o_80812, NM(132), SITE(119844))))) {
{
Value g_80832 = Value(array()); double s2_80833 = ({ Value t180940 = ({ const Value t180939 = get(o_80812, NM(184), SITE(119845)); truthy(t180939) ? t180939 : Value(0.46); }); Jmax(num(t180940), (3.0 / num(get(P15_80806, NM(250), SITE(119846))))); }); Value a2_80834 = (equal(kind3_80814, TX(180)) ? R4_80818 : W9_80816);
{ double q3_80835 = ((-num(a2_80834)) + s2_80833);
for (; less(Value(q3_80835), a2_80834, 0); (void)(q3_80835 = (q3_80835 + s2_80833))) {
{
double u_80836 = (q3_80835 / num(a2_80834)); Value top3_80837 = (less(Value(std::fabs(q3_80835)), R4_80818, 0) ? h4_80810 : Value(({ double t180944 = (num(h4_80810) * k_80819); (t180944 * Jpow(num(({ const Value t180942[] = {Value(({ double t180943 = (num(a2_80834) - std::fabs(q3_80835)); (t180943 / (num(a2_80834) - num(R4_80818))); }))}; call(G.clamp4_224, undefined, t180942, uint32_t(1)); })), 1.25)); })));
if (less(top3_80837, Value((num(h4_80810) * 0.12)), 1)) {
(void)({ const Value t180945 = g_80832; ({ const Value t180946[] = {listed({listed({add(x_80807, Value(q3_80835)), add(add(y_80809, Value((num(up6_80817) * Jpow(std::fabs(u_80836), 4.0)))), t_80820)}), listed({add(x_80807, Value(({ double t180948 = q3_80835; (t180948 * num((equal(kind3_80814, TX(180)) ? Value(1.0) : ({ const Value t180947[] = {Value(1.0), Value((num(R4_80818) / num(a2_80834))), Value((num(top3_80837) / num(h4_80810)))}; call(G.mix3_225, undefined, t180947, uint32_t(3)); })))); }))), Value(({ Value t180949 = add(y_80809, top3_80837); (num(t180949) - (0.05 * num(h4_80810))); }))})})}; invoke(t180945, NM(2), SITE(119847), t180946, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t180950 = P15_80806; ({ const Value t180951[] = {g_80832, ({ const Value t180952[] = {K_80805, Value(0.13)}; call(G.shade7_3167, undefined, t180952, uint32_t(2)); }), Value(0.7)}; invoke(t180950, NM(261), SITE(119848), t180951, uint32_t(3)); }); });
}
}
if (truthy(get(o_80812, NM(1566), SITE(119849)))) {
{
(void)({ const Value t180953 = P15_80806; ({ const Value t180954[] = {({ const Value t180955 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t180956[] = {Value(function(w13304, "", 1, {x_80807, W9_80816, R4_80818, y_80809, h4_80810}, 2))}; invoke(t180955, NM(16), SITE(119850), t180956, uint32_t(1)); }); }), ({ const Value t180957[] = {K_80805, Value(0.08)}; call(G.shade7_3167, undefined, t180957, uint32_t(2)); }), Value(0.8)}; invoke(t180953, NM(261), SITE(119851), t180954, uint32_t(3)); }); });
}
}
(void)({ const Value t180958 = P15_80806; ({ const Value t180959[] = {listed({listed({Value((num(x_80807) - num((equal(kind3_80814, TX(180)) ? R4_80818 : W9_80816)))), add(y_80809, (equal(kind3_80814, TX(180)) ? Value(0.0) : up6_80817))}), listed({Value((num(x_80807) - (num(W9_80816) * 0.5))), y_80809, x_80807, y_80809}), listed({add(x_80807, Value((num(W9_80816) * 0.5))), y_80809, add(x_80807, (equal(kind3_80814, TX(180)) ? R4_80818 : W9_80816)), add(y_80809, (equal(kind3_80814, TX(180)) ? Value(0.0) : up6_80817))}), listed({add(x_80807, Value((num((equal(kind3_80814, TX(180)) ? R4_80818 : W9_80816)) * 0.98))), Value(({ double t180960 = (num(y_80809) - num(t_80820)); (t180960 + (equal(kind3_80814, TX(180)) ? 0.0 : (num(up6_80817) * 0.8))); }))}), listed({add(x_80807, Value((num(W9_80816) * 0.5))), Value((num(y_80809) - num(t_80820))), x_80807, Value((num(y_80809) - num(t_80820)))}), listed({Value((num(x_80807) - (num(W9_80816) * 0.5))), Value((num(y_80809) - num(t_80820))), Value((num(x_80807) - (num((equal(kind3_80814, TX(180)) ? R4_80818 : W9_80816)) * 0.98))), Value(({ double t180961 = (num(y_80809) - num(t_80820)); (t180961 + (equal(kind3_80814, TX(180)) ? 0.0 : (num(up6_80817) * 0.8))); }))})}), ({ const Value t180962 = K_80805; ({ const Value t180963[] = {({ const Value t180964 = K_80805; ({ const Value t180965[] = {({ const Value t180966 = get(K_80805, NM(186), SITE(119852)); ({ const Value t180967[] = {({ const Value t180968 = get(o_80812, NM(900), SITE(119853)); truthy(t180968) ? t180968 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t180966, NM(282), SITE(119854), t180967, uint32_t(1)); }); }), G.BLACK20_3142, Value(0.25)}; invoke(t180964, NM(249), SITE(119855), t180965, uint32_t(3)); }); })}; invoke(t180962, NM(248), SITE(119856), t180963, uint32_t(1)); }); }), Value(false)}; invoke(t180958, NM(501), SITE(119857), t180959, uint32_t(3)); }); });
Value rr2_80823 = (equal(kind3_80814, TX(180)) ? Value((num(R4_80818) - 0.1)) : R4_80818); Value q2_80824 = ({ const Value t180969 = get(o_80812, NM(1095), SITE(119858)); truthy(t180969) ? t180969 : col_80811; });
(void)({ const Value t180970 = P15_80806; ({ const Value t180971[] = {Value((num(x_80807) - num(rr2_80823))), Value((num(add(y_80809, h4_80810)) - 0.02)), Value((num(rr2_80823) * 2.0)), Value(Jmax(0.16, (num(h4_80810) * 0.085))), q2_80824}; invoke(t180970, NM(107), SITE(119859), t180971, uint32_t(5)); }); });
if ((!equal(get(o_80812, NM(521), SITE(119860)), Value(false)) && less(get(P15_80806, NM(250), SITE(119861)), Value(2.0), 1))) {
for (Walk t180972(listed({Value((-1.0)), Value(1.0)})); t180972.next();) { Value d_80839 = t180972.now();
(void)({ const Value t180973 = P15_80806; ({ const Value t180974[] = {listed({listed({add(x_80807, Value((num(d_80839) * num(rr2_80823)))), Value((num(add(y_80809, h4_80810)) - 0.05))}), listed({add(x_80807, Value((num(d_80839) * num(add(rr2_80823, Value(0.1)))))), ({ Value t180975 = add(y_80809, h4_80810); add(t180975, Value((num(h4_80810) * 0.2))); })}), listed({add(x_80807, Value((num(d_80839) * (num(rr2_80823) - 0.16)))), ({ Value t180976 = add(y_80809, h4_80810); add(t180976, Value((num(h4_80810) * 0.085))); })})}), q2_80824}; invoke(t180973, NM(260), SITE(119862), t180974, uint32_t(2)); }); });
}
}
return undefined;
}
// flank2 97518
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K_81162 = c[0]; Value P15_81163 = c[1]; Value o_81164 = restArgs(c, 2); 
return ({ const Value t181539[] = {K_81162, P15_81163, Value(function(w13362, "", 2, {o_81164}, 2))}; call(G.under4_1870, undefined, t181539, uint32_t(3)); });
}
// function 97518
Value w13362(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81164 = c.fn->held_()[0];  Value K2_81165 = c[0]; Value P16_81166 = c[1]; 
return ({ Arr* t181540 = array(3); t181540->push(K2_81165); t181540->push(P16_81166); spread(t181540, o_81164); const Value t181540r = call(G.side3_3221, undefined, t181540->a, uint32_t(t181540->n)); keep(t181540); t181540r; });
}
// side3 97519
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K_81167 = c[0]; Value P15_81168 = c[1]; Value X_81169 = c[2]; Value a2_81170 = c[3]; Value w_81171 = c[4]; Value top3_81172 = c[5]; Value Z6_81173 = c[6]; Value D10_81174 = c[7]; Value col_81175 = c[8]; Value t181541 = c[9]; if (t181541.undef()) t181541 = Value(0.0); Value y02_81176 = t181541; 
if (!equal(get(G.NOTE_3219, NM(1016), SITE(120089)), K_81167)) {
(void)(G.NOTE_3219 = made(SHAPE(1948), {K_81167, get(K_81167, NM(144), SITE(120090)), Value(array())}));
}
if ((!truthy(y02_81176) && less(top3_81172, Value(6.0), 1))) {
(void)({ const Value t181542 = get(G.NOTE_3219, NM(198), SITE(120091)); ({ const Value t181543[] = {listed({add(X_81169, a2_81170), w_81171, top3_81172, Z6_81173})}; invoke(t181542, NM(2), SITE(120092), t181543, uint32_t(1)); }); });
}
if (truthy(get(get(K_81167, NM(146), SITE(120093)), NM(1365), SITE(120094)))) {
return undefined;
}
const Value t181544 = K_81167; needObject(t181544); Value c2_81177 = get(t181544, NM(154), SITE(120095)); Value mid5_81178 = get(K_81167, NM(77), SITE(120096)); Value l_81179 = (less(add(add(X_81169, a2_81170), w_81171), mid5_81178, 0) ? add(a2_81170, w_81171) : (less(add(X_81169, a2_81170), mid5_81178, 1) ? a2_81170 : null));
if (equal(l_81179, null)) {
return undefined;
}
Value x12_81180 = ({ const Value t181545 = P15_81168; ({ const Value t181546[] = {l_81179}; invoke(t181545, NM(108), SITE(120097), t181546, uint32_t(1)); }); }); Value x2_81181 = ({ const Value t181547 = K_81167; ({ const Value t181548[] = {add(X_81169, l_81179), add(Z6_81173, D10_81174)}; invoke(t181547, NM(311), SITE(120098), t181548, uint32_t(2)); }); }); double k_81182 = ({ Value t181550 = add(Z6_81173, get(K_81167, NM(300), SITE(120099))); (num(t181550) / num(({ Value t181549 = add(Z6_81173, D10_81174); add(t181549, get(K_81167, NM(300), SITE(120100))); }))); }); Value hz_81183 = get(K_81167, NM(642), SITE(120101)); const Value t181551 = listOf(f13364(top3_81172, P15_81168, hz_81183, k_81182)); Value t1_81185 = element(t181551, 0.0); Value t2_81186 = element(t181551, 1.0); const Value t181552 = listOf(f13364(y02_81176, P15_81168, hz_81183, k_81182)); Value b1_81187 = element(t181552, 0.0); Value b2_81188 = element(t181552, 1.0);
if ((std::fabs((num(x2_81181) - num(x12_81180))) < 0.8)) {
return undefined;
}
(void)({ const Value t181553 = c2_81177; invoke(t181553, NM(174), SITE(120102), nullptr, uint32_t(0)); });
(void)({ const Value t181554 = c2_81177; ({ const Value t181555[] = {x12_81180, t1_81185}; invoke(t181554, NM(181), SITE(120103), t181555, uint32_t(2)); }); });
(void)({ const Value t181556 = c2_81177; ({ const Value t181557[] = {x2_81181, t2_81186}; invoke(t181556, NM(180), SITE(120104), t181557, uint32_t(2)); }); });
(void)({ const Value t181558 = c2_81177; ({ const Value t181559[] = {x2_81181, b2_81188}; invoke(t181558, NM(180), SITE(120105), t181559, uint32_t(2)); }); });
(void)({ const Value t181560 = c2_81177; ({ const Value t181561[] = {x12_81180, b1_81187}; invoke(t181560, NM(180), SITE(120106), t181561, uint32_t(2)); }); });
(void)({ const Value t181562 = c2_81177; invoke(t181562, NM(179), SITE(120107), nullptr, uint32_t(0)); });
(void)({ const Value t181563 = col_81175; set(c2_81177, NM(25), t181563, SITE(120108)); t181563; });
(void)({ const Value t181564 = c2_81177; invoke(t181564, NM(176), SITE(120109), nullptr, uint32_t(0)); });
return undefined;
}
// lattice2 98716
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K_81370 = c[0]; Value P15_81371 = c[1]; Value a2_81372 = c[2]; Value b_81373 = c[3]; Value w_81374 = c[4]; Value h4_81375 = c[5]; Value wood4_81376 = c[6]; Value s2_81377 = c[7]; Value t181795 = c[8]; if (t181795.undef()) t181795 = Value(0.16); Value step4_81378 = t181795; 
Value on13_81379 = ({ const Value t181796[] = {K_81370, ({ const Value t181797[] = {s2_81377, Value(5.0)}; call(G.hash_228, undefined, t181797, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3160, undefined, t181796, uint32_t(3)); });
(void)({ const Value t181798 = P15_81371; ({ const Value t181799[] = {a2_81372, b_81373, w_81374, h4_81375, ({ const Value t181800 = K_81370; ({ const Value t181801[] = {({ const Value t181802 = K_81370; ({ const Value t181803[] = {({ const Value t181804 = get(K_81370, NM(186), SITE(120212)); ({ const Value t181805[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t181804, NM(282), SITE(120213), t181805, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_81379)))}; invoke(t181802, NM(249), SITE(120214), t181803, uint32_t(3)); }); })}; invoke(t181800, NM(248), SITE(120215), t181801, uint32_t(1)); }); })}; invoke(t181798, NM(107), SITE(120216), t181799, uint32_t(5)); }); });
Value l_81380 = Value(array()); double n3_81381 = Jmax(4.0, ({ double t181806 = Jround((num(w_81374) / num(step4_81378))); Jmin(t181806, Jround(((num(w_81374) * num(get(P15_81371, NM(250), SITE(120217)))) / 2.6))); }));
{ double e_81382 = 0.0;
for (; (e_81382 <= n3_81381); (e_81382 = (e_81382 + 1.0))) {
(void)({ const Value t181808 = l_81380; ({ const Value t181809[] = {listed({listed({add(a2_81372, Value(((num(w_81374) * e_81382) / n3_81381))), b_81373}), listed({add(a2_81372, Value(((num(w_81374) * e_81382) / n3_81381))), add(b_81373, h4_81375)})})}; invoke(t181808, NM(2), SITE(120218), t181809, uint32_t(1)); }); });
} }
(void)({ const Value t181810 = l_81380; ({ const Value t181811[] = {listed({listed({a2_81372, add(b_81373, Value((num(h4_81375) * 0.6)))}), listed({add(a2_81372, w_81374), add(b_81373, Value((num(h4_81375) * 0.6)))})})}; invoke(t181810, NM(2), SITE(120219), t181811, uint32_t(1)); }); });
(void)({ const Value t181812 = P15_81371; ({ const Value t181813[] = {l_81380, wood4_81376, Value(Jmax(0.7, (0.06 * num(get(P15_81371, NM(250), SITE(120220))))))}; invoke(t181812, NM(261), SITE(120221), t181813, uint32_t(3)); }); });
return undefined;
}
// bath2 99364
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K_81545 = c[0]; Value i_81546 = c[1]; Value T5_81547 = c[2]; 
return ({ Value t182133 = ({ const Value t182132[] = {K_81545, T5_81547}; call(G.at7_3266, undefined, t182132, uint32_t(2)); }); f3671(K_81545, t182133, 0.0, 12.0, get(i_81546, NM(131), SITE(120367))); });
}
// squidboats 100253
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value K_81959 = c[0]; Value i_81960 = c[1]; Value T5_81961 = c[2]; 
const Value t183364 = K_81959; needObject(t183364); Value L3_81962 = get(t183364, NM(186), SITE(121027)); Value y_81963 = ({ const Value t183365 = K_81959; ({ const Value t183366[] = {Value(0.0), get(i_81960, NM(133), SITE(121028))}; invoke(t183365, NM(312), SITE(121029), t183366, uint32_t(2)); }); }); double n3_81964 = 7.0;
{ double e_81965 = 0.0;
for (; (e_81965 < n3_81964); (e_81965 = (e_81965 + 1.0))) {
{
Value x_81966 = ({ Value t183372 = get(T5_81961, NM(108), SITE(121030)); add(t183372, Value(({ double t183371 = ({ double t183370 = ((e_81965 - (n3_81964 / 2.0)) * 230.0); (t183370 + (170.0 * num(({ const Value t183368 = T5_81961; ({ const Value t183369[] = {Value(e_81965)}; invoke(t183368, NM(152), SITE(121031), t183369, uint32_t(1)); }); })))); }); (t183371 * num(get(T5_81961, NM(250), SITE(121032)))); }))); });
if (less(({ const Value t183373[] = {K_81959}; call(G.eve3_3159, undefined, t183373, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t183377 = get(K_81959, NM(154), SITE(121034)); ({ const Value t183376 = ({ const Value t183374 = T5_81961; ({ const Value t183375[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t183374, NM(255), SITE(121033), t183375, uint32_t(1)); }); }); set(t183377, NM(25), t183376, SITE(121035)); t183376; }); });
(void)({ const Value t183378 = get(K_81959, NM(154), SITE(121036)); ({ const Value t183379[] = {Value((num(x_81966) - 2.6)), Value((num(y_81963) - 1.8)), Value(5.2), Value(1.8)}; invoke(t183378, NM(44), SITE(121037), t183379, uint32_t(4)); }); });
}
}
if (less(({ const Value t183380[] = {K_81959}; call(G.eve3_3159, undefined, t183380, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t183381[] = {K_81959, x_81966, Value((num(y_81963) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t183382[] = {K_81959}; call(G.eve3_3159, undefined, t183382, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t183381, uint32_t(6)); });
(void)({ Value t183387 = get(K_81959, NM(154), SITE(121039)); ({ const Value t183386 = ({ const Value t183383 = K_81959; ({ const Value t183384[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t183385[] = {K_81959}; call(G.eve3_3159, undefined, t183385, uint32_t(1)); })}; invoke(t183383, NM(248), SITE(121038), t183384, uint32_t(2)); }); }); set(t183387, NM(25), t183386, SITE(121040)); t183386; }); });
(void)({ const Value t183388 = get(K_81959, NM(154), SITE(121041)); ({ const Value t183389[] = {Value((num(x_81966) - 2.4)), Value((num(y_81963) - 2.8)), Value(4.8), Value(1.4)}; invoke(t183388, NM(44), SITE(121042), t183389, uint32_t(4)); }); });
(void)({ Value t183394 = get(K_81959, NM(154), SITE(121044)); ({ const Value t183393 = ({ const Value t183390 = K_81959; ({ const Value t183391[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t183392[] = {K_81959}; call(G.eve3_3159, undefined, t183392, uint32_t(1)); }))))}; invoke(t183390, NM(248), SITE(121043), t183391, uint32_t(2)); }); }); set(t183394, NM(25), t183393, SITE(121045)); t183393; }); });
(void)({ const Value t183395 = get(K_81959, NM(154), SITE(121046)); ({ const Value t183396[] = {Value((num(x_81966) - 1.2)), y_81963, Value(2.4), Value(5.0)}; invoke(t183395, NM(44), SITE(121047), t183396, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// photographers 101776
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K_82996 = c[0]; Value q2_82997 = c[1]; Value T5_82998 = c[2]; 
double n3_82999 = (1.0 + double(i32((num(({ const Value t186370 = T5_82998; ({ const Value t186371[] = {Value(1.0)}; invoke(t186370, NM(152), SITE(122679), t186371, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_83000 = ({ const Value t186372[] = {K_82996, T5_82998}; call(G.at8_3305, undefined, t186372, uint32_t(2)); }); Value f3_83001 = ({ const Value t186373[] = {K_82996}; call(G.near6_2426, undefined, t186373, uint32_t(1)); });
{ double j_83002 = 0.0;
for (; (j_83002 < n3_82999); (j_83002 = (j_83002 + 1.0))) {
{
double a2_83003 = (j_83002 * 1.7);
(void)({ const Value t186375 = P15_83000; ({ const Value t186376[] = {listed({listed({listed({Value((a2_83003 + 0.4)), Value(0.0)}), listed({Value((a2_83003 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_83003 + 0.8)), Value(0.0)}), listed({Value((a2_83003 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_83003 + 0.6)), Value(0.0)}), listed({Value((a2_83003 + 0.6)), Value(1.3)})})}), ({ const Value t186377[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_83001, undefined, t186377, uint32_t(1)); }), Value(1.0)}; invoke(t186375, NM(261), SITE(122680), t186376, uint32_t(3)); }); });
(void)({ const Value t186378 = P15_83000; ({ const Value t186379[] = {Value((a2_83003 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t186380[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_83001, undefined, t186380, uint32_t(1)); })}; invoke(t186378, NM(107), SITE(122681), t186379, uint32_t(5)); }); });
(void)({ const Value t186381 = P15_83000; ({ const Value t186382[] = {Value((a2_83003 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t186383[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83001, undefined, t186383, uint32_t(1)); })}; invoke(t186381, NM(107), SITE(122682), t186382, uint32_t(5)); }); });
(void)({ const Value t186384 = K_82996; ({ const Value t186385[] = {add(get(q2_82997, NM(77), SITE(122683)), Value(a2_83003)), get(q2_82997, NM(133), SITE(122684)), ({ Obj* t186386 = object(6); copyInto(t186386, ({ const Value t186387 = K_82996; ({ const Value t186388[] = {({ Value t186389 = get(q2_82997, NM(135), SITE(122685)); add(t186389, Value(j_83002)); })}; invoke(t186387, NM(368), SITE(122686), t186388, uint32_t(1)); }); })); t186386->put(NM(138), TX(696)); t186386->put(NM(139), Value(1.0)); t186386->put(NM(57), TX(76)); t186386->put(NM(98), Value(1.0)); t186386->put(NM(99), TX(8812)); Value{t186386}; })}; invoke(t186384, NM(151), SITE(122687), t186385, uint32_t(3)); }); });
}
} }
return undefined;
}
// get 103121
Value w13737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_83388 = c[0]; 
Value q2_83389 = ({ const Value t187158 = get(self, NM(2564), SITE(123099)); ({ const Value t187159[] = {j_83388}; invoke(t187158, NM(191), SITE(123100), t187159, uint32_t(1)); }); });
if (!truthy(q2_83389)) {
{
(void)(q2_83389 = listed({Value(0.0), Value(0.0)}));
double m3_83390 = (num(j_83388) * 10.0);
if (less(Value((m3_83390 + 260.0)), get(self, NM(140), SITE(123101)), 1)) {
(void)({ const Value t187160 = self; ({ const Value t187161[] = {Value((m3_83390 + 300.0))}; invoke(t187160, NM(1443), SITE(123102), t187161, uint32_t(1)); }); });
}
if (less(Value((m3_83390 - 240.0)), get(self, NM(250), SITE(123103)), 2)) {
(void)({ const Value t187162 = self; ({ const Value t187163[] = {Value((m3_83390 - 300.0))}; invoke(t187162, NM(562), SITE(123104), t187163, uint32_t(1)); }); });
}
{ double e_83391 = (-240.0);
for (; (e_83391 <= 240.0); (void)(e_83391 = (e_83391 + 2.0))) {
{
double k_83392 = ({ Value t187167 = ({ Value t187166 = get(self, NM(1016), SITE(123105)); element(t187166, ({ Value t187165 = add(get(self, NM(137), SITE(123106)), Value(m3_83390)); add(t187165, Value(e_83391)); })); }); (num(t187167) * (1.0 - (std::fabs(e_83391) / 270.0))); });
(void)({ Value t187169 = q2_83389; ({ const double t187168 = Jmax(num(element(q2_83389, 0.0)), (-k_83392)); put(t187169, Value(0.0), Value(t187168)); t187168; }); });
(void)({ Value t187171 = q2_83389; ({ const double t187170 = Jmax(num(element(q2_83389, 1.0)), k_83392); put(t187171, Value(1.0), Value(t187170)); t187170; }); });
}
} }
if (less(get(get(self, NM(2564), SITE(123107)), NM(192), SITE(123108)), Value(4000.0), 1)) {
(void)({ const Value t187172 = get(self, NM(2564), SITE(123109)); invoke(t187172, NM(193), SITE(123110), nullptr, uint32_t(0)); });
}
(void)({ const Value t187173 = get(self, NM(2564), SITE(123111)); ({ const Value t187174[] = {j_83388, q2_83389}; invoke(t187173, NM(194), SITE(123112), t187174, uint32_t(2)); }); });
}
}
return q2_83389;
}
// spot 103153
Value w13739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83396 = c[0]; Value o_83397 = c[1]; Value t187182 = c[2]; if (t187182.undef()) t187182 = Value(0.0); Value u_83398 = t187182; Value H6_83399 = c[3]; 
Value p_83400 = ({ const Value t187183 = self; ({ const Value t187184[] = {s2_83396, G.P11_3388}; invoke(t187183, NM(53), SITE(123124), t187184, uint32_t(2)); }); });
return listed({({ Value t187185 = get(p_83400, NM(7), SITE(123125)); add(t187185, Value((std::cos(num(get(p_83400, NM(120), SITE(123126)))) * num(o_83397)))); }), add(({ const Value t187186 = H6_83399; !t187186.none() ? t187186 : get(p_83400, NM(8), SITE(123127)); }), u_83398), ({ Value t187187 = get(p_83400, NM(133), SITE(123128)); add(t187187, Value((std::sin(num(get(p_83400, NM(120), SITE(123129)))) * num(o_83397)))); })});
}
// function 103497
Value w13787(const Call& c) { (void)c;   const Value W9_83620 = c.fn->held_()[0];  Value v2_83626 = c[0]; Value i_83627 = c[1]; 
return Value(Jmin(255.0, ({ double t187578 = (num(v2_83626) * 255.0); (t187578 / Jmax(40.0, num(element(W9_83620, i_83627)))); })));
}
// ring3 104785
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83782 = c[0]; Value L3_83783 = c[1]; Value s0_83784 = c[2]; Value s1_83785 = c[3]; Value o0_83786 = c[4]; Value o1_83787 = c[5]; Value y02_83788 = c[6]; Value y12_83789 = c[7]; Value c2_83790 = c[8]; 
const Value t187770 = T5_83782; needObject(t187770); Value a2_83791 = get(t187770, NM(120), SITE(123631));
(void)({ const Value t187771 = L3_83783; ({ const Value t187772[] = {({ const Value t187773[] = {s0_83784, o0_83786, y02_83788}; call(a2_83791, undefined, t187773, uint32_t(3)); }), ({ const Value t187774[] = {s0_83784, o1_83787, y02_83788}; call(a2_83791, undefined, t187774, uint32_t(3)); }), ({ const Value t187775[] = {s0_83784, o1_83787, y12_83789}; call(a2_83791, undefined, t187775, uint32_t(3)); }), ({ const Value t187776[] = {s0_83784, o0_83786, y12_83789}; call(a2_83791, undefined, t187776, uint32_t(3)); }), ({ const Value t187777[] = {c2_83790, Value(0.86)}; call(G.dim4_3477, undefined, t187777, uint32_t(2)); }), Value(3.0)}; invoke(t187771, NM(1650), SITE(123632), t187772, uint32_t(6)); }); });
(void)({ const Value t187778 = L3_83783; ({ const Value t187779[] = {({ const Value t187780[] = {s1_83785, o0_83786, y02_83788}; call(a2_83791, undefined, t187780, uint32_t(3)); }), ({ const Value t187781[] = {s0_83784, o0_83786, y02_83788}; call(a2_83791, undefined, t187781, uint32_t(3)); }), ({ const Value t187782[] = {s0_83784, o0_83786, y12_83789}; call(a2_83791, undefined, t187782, uint32_t(3)); }), ({ const Value t187783[] = {s1_83785, o0_83786, y12_83789}; call(a2_83791, undefined, t187783, uint32_t(3)); }), ({ const Value t187784[] = {c2_83790, Value(0.76)}; call(G.dim4_3477, undefined, t187784, uint32_t(2)); }), Value(3.0)}; invoke(t187778, NM(1650), SITE(123633), t187779, uint32_t(6)); }); });
(void)({ const Value t187785 = L3_83783; ({ const Value t187786[] = {({ const Value t187787[] = {s1_83785, o1_83787, y02_83788}; call(a2_83791, undefined, t187787, uint32_t(3)); }), ({ const Value t187788[] = {s1_83785, o0_83786, y02_83788}; call(a2_83791, undefined, t187788, uint32_t(3)); }), ({ const Value t187789[] = {s1_83785, o0_83786, y12_83789}; call(a2_83791, undefined, t187789, uint32_t(3)); }), ({ const Value t187790[] = {s1_83785, o1_83787, y12_83789}; call(a2_83791, undefined, t187790, uint32_t(3)); }), ({ const Value t187791[] = {c2_83790, Value(0.7)}; call(G.dim4_3477, undefined, t187791, uint32_t(2)); }), Value(3.0)}; invoke(t187785, NM(1650), SITE(123634), t187786, uint32_t(6)); }); });
(void)({ const Value t187792 = L3_83783; ({ const Value t187793[] = {({ const Value t187794[] = {s0_83784, o1_83787, y02_83788}; call(a2_83791, undefined, t187794, uint32_t(3)); }), ({ const Value t187795[] = {s1_83785, o1_83787, y02_83788}; call(a2_83791, undefined, t187795, uint32_t(3)); }), ({ const Value t187796[] = {s1_83785, o1_83787, y12_83789}; call(a2_83791, undefined, t187796, uint32_t(3)); }), ({ const Value t187797[] = {s0_83784, o1_83787, y12_83789}; call(a2_83791, undefined, t187797, uint32_t(3)); }), ({ const Value t187798[] = {c2_83790, Value(0.92)}; call(G.dim4_3477, undefined, t187798, uint32_t(2)); }), Value(3.0)}; invoke(t187792, NM(1650), SITE(123635), t187793, uint32_t(6)); }); });
return undefined;
}
// sh3 105556
Value f13913(Value q2_84292, double k_84293) { 
return ({ const Value t188694 = q2_84292; ({ const Value t188695[] = {Value(function(w13914, "", 1, {Value(k_84293)}, 2))}; invoke(t188694, NM(16), SITE(124097), t188695, uint32_t(1)); }); });
}
// function 110210
Value w14281(const Call& c) { (void)c;     Value p_86405 = c[0]; 
return element(p_86405, 0.0);
}
// function 110277
Value w14294(const Call& c) { (void)c;     Value f3_86508 = c[0]; 
return Value((-num(get(f3_86508, NM(1688), SITE(126530)))));
}
// ro 110302
Value f14304(Value f3_86534) { 
return add(get(f3_86534, NM(1704), SITE(126537)), Value(1.55));
}
Value w14304(const Call& c) { (void)c;  return Value(f14304(c[0])); }
// function 110564
Value w14384(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0]; const Value e_86926 = c.fn->held_()[1];  Value f3_86928 = c[0]; 
return add(({ const Value t193608[] = {f3_86928}; call(o_86918, undefined, t193608, uint32_t(1)); }), e_86926);
}
// function 110565
Value w14386(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0]; const Value e_86926 = c.fn->held_()[1];  Value f3_86930 = c[0]; 
return ({ Value t193611 = ({ const Value t193610[] = {f3_86930}; call(o_86918, undefined, t193610, uint32_t(1)); }); add(t193611, Value((num(e_86926) * 0.84))); });
}
// A3 110575
Value f14388(Value d_86952, Value o_86953, Value y_86954, Value pt_86945, Value f3_86946, Value side7_86949, double last4_86947) { 
Value p_86955 = ({ const Value t193623[] = {f3_86946, Value((num(side7_86949) * (last4_86947 - num(o_86953)))), y_86954}; call(pt_86945, undefined, t193623, uint32_t(3)); });
return listed({({ Value t193624 = element(p_86955, 0.0); add(t193624, Value((num(get(f3_86946, NM(140), SITE(126858))) * num(d_86952)))); }), element(p_86955, 1.0), Value(({ Value t193625 = element(p_86955, 2.0); (num(t193625) - (num(get(f3_86946, NM(154), SITE(126859))) * num(d_86952))); }))});
}
// function 112136
Value w14512(const Call& c) { (void)c;     Value v_87557 = c[0]; 
return Value(Jround((num(v_87557) * 6.0)));
}
// function 112150
Value w14517(const Call& c) { (void)c;     Value s2_87570 = c[0]; 
return get(s2_87570, NM(1779), SITE(127721));
}
// function 113306
Value w14587(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_87769 = c.fn->held_()[0]; const Value stands5_87772 = c.fn->held_()[1]; const Value B13_87783 = c.fn->held_()[2]; const Value t_87770 = c.fn->held_()[3];  Value q2_87784 = c[0]; Value i_87785 = c[1]; 
return ({ const Value t195150 = l_87769; ({ const Value t195151[] = {({ const Value t195152[] = {q2_87784, ({ const Value t195154 = ({ Value t195153 = get(self, NM(2611), SITE(128074)); element(t195153, get(B13_87783, NM(64), SITE(128075))); }); truthy(t195154) ? t195154 : Value(1.0); }), made(SHAPE(2044), {i_87785, Value(0.0), (equal(get(q2_87784, NM(158), SITE(128078)), TX(739)) ? ({ const Value t195155[] = {Value(std::sin(num(({ double t195156 = (num(t_87770) * 0.2); add(Value(t195156), get(q2_87784, NM(49), SITE(128076))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_227, undefined, t195155, uint32_t(3)); }) : (equal(get(q2_87784, NM(158), SITE(128077)), TX(1161)) ? ({ const Value t195157[] = {Value(std::sin((num(t_87770) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t195157, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_87784, NM(158), SITE(128079)), TX(554)) ? 1.0 : 0.0)), (truthy(get(q2_87784, NM(3226), SITE(128080))) ? TX(64) : ({ 0.0; undefined; })), Value((equal(get(q2_87784, NM(158), SITE(128084)), TX(739)) ? (truthy(double(i32(num(get(q2_87784, NM(49), SITE(128081)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t195159 = ({ Value t195158 = get(self, NM(2611), SITE(128082)); element(t195158, get(B13_87783, NM(64), SITE(128083))); }); truthy(t195159) ? t195159 : Value(1.0); })))))})}; call(stands5_87772, undefined, t195152, uint32_t(3)); })}; invoke(t195150, NM(2), SITE(128085), t195151, uint32_t(1)); }); });
}
// asia 114276
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K_87842 = c[0]; Value n3_87843 = c[1]; Value l_87844 = restArgs(c, 2); 
return ({ Arr* t195240 = array(2); t195240->push(K_87842); spread(t195240, l_87844); const Value t195240r = call(G.skyline3_6657, undefined, t195240->a, uint32_t(t195240->n)); keep(t195240); t195240r; });
}
// lowOf 114704
Value w14652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87968 = c[0]; 
Value M7_87969 = ({ const Value t195616 = self; Value t195615 = get(t195616, NM(1279), SITE(128470)); if (t195615.none()) { t195615 = construct(global(NM(412), SITE(128472)), nullptr, uint32_t(0)); set(t195616, NM(1279), t195615, SITE(128471)); } t195615; });
Value v_87970 = ({ const Value t195617 = M7_87969; ({ const Value t195618[] = {s2_87968}; invoke(t195617, NM(191), SITE(128473), t195618, uint32_t(1)); }); });
if (({ Value t195619 = v_87970; equal(t195619, ({ 0.0; undefined; })); })) {
{
(void)(v_87970 = Value(1000000000.0));
{ double e_87971 = (-2400.0);
for (; (e_87971 <= 6400.0); (void)(e_87971 = (e_87971 + 400.0))) {
(void)(v_87970 = Value(({ Value t195623 = v_87970; Jmin(num(t195623), num(({ const Value t195621 = get(self, NM(4), SITE(128474)); ({ const Value t195622[] = {add(s2_87968, Value(e_87971))}; invoke(t195621, NM(40), SITE(128475), t195622, uint32_t(1)); }); }))); })));
} }
(void)(v_87970 = Value((num(v_87970) - 40.0)));
if (less(get(M7_87969, NM(192), SITE(128476)), Value(600.0), 1)) {
(void)({ const Value t195624 = M7_87969; invoke(t195624, NM(193), SITE(128477), nullptr, uint32_t(0)); });
}
(void)({ const Value t195625 = M7_87969; ({ const Value t195626[] = {s2_87968, v_87970}; invoke(t195625, NM(194), SITE(128478), t195626, uint32_t(2)); }); });
}
}
return v_87970;
}
// function 114814
Value w14665(const Call& c) { Globals& G = *now_; (void)c;   const double a2_88073 = num(c.fn->held_()[0]);  Value b_88074 = c[0]; 
return Value((((!truthy(get(b_88074, NM(388), SITE(128614))) && less(get(b_88074, NM(469), SITE(128615)), Value(7.0), 1)) && ({ Value t195793 = get(b_88074, NM(77), SITE(128616)); less(t195793, Value(((a2_88073 + G.PIECE_3850) + 130.0)), 0); })) && less(get(b_88074, NM(75), SITE(128617)), Value((a2_88073 - 130.0)), 1)));
}
// flat 115223
Value w14729(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88416 = c.fn->held_()[0];  Value e_88487 = c[0]; 
return listed({({ const Value t196878[] = {get(e_88487, NM(77), SITE(129590))}; call(G.toFro3_3884, undefined, t196878, uint32_t(1)); }), Value((num(side7_88416) * num(({ const Value t196879 = get(e_88487, NM(351), SITE(129591)); !t196879.none() ? t196879 : get(e_88487, NM(133), SITE(129592)); }))))});
}
// size 116846
Value w14968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89910 = c[0]; Value h4_89911 = c[1]; Value f3_89912 = c[2]; Value dpr2_89913 = c[3]; 
Value f1_89914 = ({ const Value t199551 = get(self, NM(113), SITE(132379)); truthy(t199551) ? t199551 : Value((less(w_89910, h4_89911, 1) ? (num(h4_89911) * 0.86) : (num(w_89910) * 0.76))); }); double wide4_89915 = Jmin(num(f3_89912), (num(f1_89914) * 0.85)); double up6_89916 = (((G.TOP7_3887 * num(h4_89911)) / wide4_89915) + 0.27); double half5_89917 = ({ double t199552 = std::atan(((num(w_89910) / 2.0) / wide4_89915)); (t199552 + G.EDGE3_3892); }); double B13_89918 = ((2.0 * half5_89917) * num(f1_89914)); double A3_89919 = ((up6_89916 + G.DOWN_3886) * num(f1_89914)); double q2_89920 = Jmin(Jmin(Jmin(num(dpr2_89913), 2.0), (2048.0 / B13_89918)), std::sqrt((2700000.0 / (A3_89919 * B13_89918)))); double W9_89921 = Jround((B13_89918 * q2_89920)); double H6_89922 = Jround((A3_89919 * q2_89920)); double F6_89923 = (num(f1_89914) * q2_89920);
if (truthy(({ const Value t199558 = ({ const Value t199557 = ({ const Value t199554 = ({ const Value t199553 = get(self, NM(799), SITE(132380)); !truthy(t199553) ? t199553 : Value((std::fabs((num(get(self, NM(799), SITE(132381))) - W9_89921)) < (W9_89921 * 0.1))); }); !truthy(t199554) ? t199554 : Value((std::fabs((num(get(self, NM(298), SITE(132382))) - F6_89923)) < (F6_89923 * 0.2))); }); !truthy(t199557) ? t199557 : Value((({ double t199556 = ({ Value t199555 = get(self, NM(215), SITE(132383)); (num(t199555) / num(get(self, NM(298), SITE(132384)))); }); (t199556 - G.DOWN_3886); }) > (up6_89916 - 0.1))); }); !truthy(t199558) ? t199558 : Value(less(get(self, NM(215), SITE(132385)), Value((H6_89922 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t199559 = W9_89921; set(self, NM(799), Value(t199559), SITE(132386)); t199559; });
(void)({ const double t199560 = H6_89922; set(self, NM(215), Value(t199560), SITE(132387)); t199560; });
(void)({ const double t199561 = F6_89923; set(self, NM(298), Value(t199561), SITE(132388)); t199561; });
(void)({ const bool t199562 = true; set(self, NM(3290), Value(t199562), SITE(132389)); t199562; });
return undefined;
}
// mixc12 117101
Value w14991(const Call& c) { (void)c;     Value a2_90036 = c[0]; Value b_90037 = c[1]; Value t_90038 = c[2]; 
return ({ const Value t199971 = a2_90036; ({ const Value t199972[] = {Value(function(w14992, "", 2, {b_90037, t_90038}, 2))}; invoke(t199971, NM(16), SITE(132804), t199972, uint32_t(1)); }); });
}
// pane4 119224
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90408 = c[0]; Value d_90409 = c[1]; Value y02_90410 = c[2]; Value y12_90411 = c[3]; Value t200941 = c[4]; if (t200941.undef()) t200941 = Value(1.2); Value f3_90412 = t200941; 
(void)({ const Value t200942 = P15_90408; ({ const Value t200943[] = {d_90409, Value((2.0 * num(f3_90412))), TX(1477), Value(1.0)}; invoke(t200942, NM(1855), SITE(133200), t200943, uint32_t(4)); }); });
(void)({ const Value t200944 = P15_90408; ({ const Value t200945[] = {d_90409, y02_90410, y12_90411, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3933})})}; invoke(t200944, NM(1856), SITE(133201), t200945, uint32_t(4)); }); });
return undefined;
}
// back 120850
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90698 = c[0]; 
(void)f4886(P15_90698, MISSING);
(void)({ const Value t202759 = P15_90698; ({ const Value t202760[] = {({ const Value t202761[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3923, undefined, t202761, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t202759, NM(196), SITE(133695), t202760, uint32_t(2)); }); });
(void)({ const Value t202762 = P15_90698; ({ const Value t202763[] = {({ const Value t202764[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3923, undefined, t202764, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t202762, NM(196), SITE(133696), t202763, uint32_t(2)); }); });
(void)({ const Value t202765 = P15_90698; ({ const Value t202766[] = {({ const Value t202767[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3923, undefined, t202767, uint32_t(5)); }), TX(2577)}; invoke(t202765, NM(121), SITE(133697), t202766, uint32_t(2)); }); });
(void)f4879(P15_90698, 132.0, undefined);
(void)({ const Value t202768[] = {P15_90698, Value(116.0), Value(126.0)}; call(G.tops_4002, undefined, t202768, uint32_t(3)); });
return undefined;
}
// back 121249
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90755 = c[0]; 
(void)({ const Value t203063 = P15_90755; ({ const Value t203064[] = {TX(9111), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t203063, NM(196), SITE(133792), t203064, uint32_t(2)); }); });
for (Walk t203065(listed({Value(40.0), Value(84.0)})); t203065.next();) { Value x_90758 = t203065.now();
(void)({ const Value t203066 = P15_90755; ({ const Value t203067[] = {glue({TX(1694), x_90758, TX(9112), Value((num(x_90758) - 4.0)), TX(9113), add(x_90758, Value(5.0)), TX(9114), x_90758, TX(9115)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t203066, NM(1855), SITE(133793), t203067, uint32_t(4)); }); });
}
double y02_90756 = 98.0; double y12_90757 = 254.0;
{ double i_90759 = 0.0;
for (; (i_90759 < 6.0); (i_90759 = (i_90759 + 1.0))) {
{
Value y_90760 = ({ const Value t203069[] = {Value(y02_90756), Value(y12_90757), Value((i_90759 / 6.0))}; call(G.I_3921, undefined, t203069, uint32_t(3)); }); Value d_90761 = ({ const Value t203070[] = {Value((-114.0)), add(y_90760, Value(1.5)), Value(114.0), add(y_90760, Value(24.0)), Value(1.0)}; call(G.bx_3923, undefined, t203070, uint32_t(5)); });
(void)({ const Value t203071 = P15_90755; ({ const Value t203072[] = {d_90761, (truthy(Jmod(i_90759, 2.0)) ? TX(1499) : TX(1409))}; invoke(t203071, NM(196), SITE(133794), t203072, uint32_t(2)); }); });
(void)({ const Value t203073 = P15_90755; ({ const Value t203074[] = {d_90761, y_90760, add(y_90760, Value(24.0)), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.3), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t203073, NM(251), SITE(133795), t203074, uint32_t(4)); }); });
}
} }
for (Walk t203075(listed({Value(0.0), Value(78.0), Value(114.0)})); t203075.next();) { Value x_90762 = t203075.now();
(void)({ const Value t203076 = P15_90755; ({ const Value t203077[] = {({ const Value t203078[] = {Value((num(x_90762) - (truthy(x_90762) ? 4.0 : 0.0))), Value(y02_90756), add(x_90762, Value(4.0)), Value(y12_90757), Value(1.0)}; call(G.bx_3923, undefined, t203078, uint32_t(5)); }), TX(2607)}; invoke(t203076, NM(121), SITE(133796), t203077, uint32_t(2)); }); });
}
for (Walk t203079(listed({Value(40.0)})); t203079.next();) { Value x_90763 = t203079.now();
{
(void)({ const Value t203080 = P15_90755; ({ const Value t203081[] = {({ const Value t203082[] = {x_90763, Value(176.0), Value(16.0)}; call(G.ov_3924, undefined, t203082, uint32_t(3)); }), TX(2607)}; invoke(t203080, NM(121), SITE(133797), t203081, uint32_t(2)); }); });
(void)({ const Value t203083 = P15_90755; ({ const Value t203084[] = {({ const Value t203085[] = {x_90763, Value(176.0), Value(10.0)}; call(G.ov_3924, undefined, t203085, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t203083, NM(121), SITE(133798), t203084, uint32_t(2)); }); });
(void)({ const Value t203086 = P15_90755; ({ const Value t203087[] = {({ const Value t203088[] = {x_90763, Value(176.0), Value(4.0)}; call(G.ov_3924, undefined, t203088, uint32_t(3)); }), TX(2607)}; invoke(t203086, NM(121), SITE(133799), t203087, uint32_t(2)); }); });
}
}
(void)f4892(P15_90755, 96.0, made(SHAPE(2116), {Value(116.0), TX(39)}));
{ double x_90764 = 12.0;
for (; (x_90764 < 110.0); (void)(x_90764 = (x_90764 + 24.0))) {
(void)({ const Value t203090 = P15_90755; ({ const Value t203091[] = {({ const Value t203092[] = {Value(x_90764), Value(91.0), Value(2.6)}; call(G.ov_3924, undefined, t203092, uint32_t(3)); }), ((Jmod(x_90764, 48.0) == 12.0) ? TX(1479) : TX(45))}; invoke(t203090, NM(121), SITE(133800), t203091, uint32_t(2)); }); });
} }
return undefined;
}
// lid 121343
Value w15263(const Call& c) { (void)c;     Value P15_90777 = c[0]; 
for (Walk t203159(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t203159.next();) { const Value t203160 = listOf(t203159.now()); Value a2_90778 = element(t203160, 0.0); Value b_90779 = element(t203160, 1.0);
{
(void)({ const Value t203161 = P15_90777; ({ const Value t203162[] = {glue({TX(9118), add(a2_90778, Value(9.0)), TX(9119), Value((num(a2_90778) - 6.0)), TX(9120), add(a2_90778, Value(20.0)), TX(9121), add(b_90779, Value(3.0))}), Value(6.0), TX(2607), Value(0.85)}; invoke(t203161, NM(198), SITE(133821), t203162, uint32_t(4)); }); });
(void)({ const Value t203163 = P15_90777; ({ const Value t203164[] = {glue({TX(9118), add(a2_90778, Value(6.0)), TX(9119), Value((num(a2_90778) - 9.0)), TX(9120), add(a2_90778, Value(17.0)), TX(9121), b_90779}), Value(1.0), TX(1477), Value(0.3)}; invoke(t203163, NM(198), SITE(133822), t203164, uint32_t(4)); }); });
}
}
return undefined;
}
// head4 122156
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90964 = c[0]; Value y_90965 = c[1]; Value front6_90966 = c[2]; Value skin3_90967 = c[3]; Value top3_90968 = c[4]; Value brim_90969 = c[5]; 
(void)({ const Value t204092 = P15_90964; ({ const Value t204093[] = {({ const Value t204094[] = {Value((-5.0)), Value((num(y_90965) - 17.0)), Value(5.0), Value((num(y_90965) - 7.0)), Value(2.0)}; call(G.bx_3923, undefined, t204094, uint32_t(5)); }), skin3_90967}; invoke(t204092, NM(196), SITE(134119), t204093, uint32_t(2)); }); });
(void)({ const Value t204095 = P15_90964; ({ const Value t204096[] = {({ const Value t204097[] = {Value(0.0), y_90965, Value(8.2), Value(10.6)}; call(G.ov_3924, undefined, t204097, uint32_t(4)); }), (truthy(front6_90966) ? skin3_90967 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t204095, NM(196), SITE(134120), t204096, uint32_t(2)); }); });
if (truthy(front6_90966)) {
(void)({ const Value t204098 = P15_90964; ({ const Value t204099[] = {({ const Value t204100[] = {Value(0.0), y_90965, Value(8.2), Value(10.6)}; call(G.ov_3924, undefined, t204100, uint32_t(4)); }), Value((num(y_90965) - 11.0)), add(y_90965, Value(11.0)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t204098, NM(251), SITE(134121), t204099, uint32_t(4)); }); });
}
Value d_90970 = glue({TX(9167), Value((num(y_90965) - (truthy(front6_90966) ? (-2.0) : 3.0))), TX(9168), add(y_90965, Value(15.0)), TX(9169), add(y_90965, Value(15.0)), TX(9170), Value((num(y_90965) - (truthy(front6_90966) ? (-2.0) : 3.0))), TX(2574), add(y_90965, Value((truthy(front6_90966) ? 4.0 : (-4.4)))), TX(9171), Value((num(y_90965) - (truthy(front6_90966) ? (-2.0) : 3.0))), TX(2548)});
(void)({ const Value t204101 = P15_90964; ({ const Value t204102[] = {d_90970, top3_90968}; invoke(t204101, NM(196), SITE(134122), t204102, uint32_t(2)); }); });
(void)({ const Value t204103 = P15_90964; ({ const Value t204104[] = {d_90970, Value((num(y_90965) - 4.0)), add(y_90965, Value(14.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t204103, NM(251), SITE(134123), t204104, uint32_t(4)); }); });
(void)({ const Value t204105 = P15_90964; ({ const Value t204106[] = {d_90970, Value(0.4), TX(1477), Value(0.6)}; invoke(t204105, NM(198), SITE(134124), t204106, uint32_t(4)); }); });
if (truthy(brim_90969)) {
(void)({ const Value t204107 = P15_90964; ({ const Value t204108[] = {({ const Value t204109[] = {Value(0.0), add(y_90965, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3924, undefined, t204109, uint32_t(4)); }), top3_90968}; invoke(t204107, NM(196), SITE(134125), t204108, uint32_t(2)); }); });
}
return undefined;
}
// nose 122723
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91060 = c[0]; 
(void)({ Value t204912 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4875(P15_91060, t204912, TX(12), made(SHAPE(701), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_91061 = ({ const Value t204913[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3925, undefined, t204913, uint32_t(7)); });
(void)({ const Value t204914 = P15_91060; ({ const Value t204915[] = {d_91061, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t204914, NM(196), SITE(134412), t204915, uint32_t(2)); }); });
(void)({ const Value t204916[] = {P15_91060, TX(202), ({ const Value t204917[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3923, undefined, t204917, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204916, uint32_t(3)); });
(void)({ const Value t204918[] = {P15_91060, TX(1905), ({ const Value t204919[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3923, undefined, t204919, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204918, uint32_t(3)); });
(void)({ const Value t204920[] = {P15_91060, Value(25.0), Value(48.0), TX(2577), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7079, undefined, t204920, uint32_t(7)); });
(void)({ const Value t204921 = P15_91060; ({ const Value t204922[] = {({ const Value t204923[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3923, undefined, t204923, uint32_t(5)); }), TX(2607)}; invoke(t204921, NM(196), SITE(134413), t204922, uint32_t(2)); }); });
(void)({ const Value t204924 = P15_91060; ({ const Value t204925[] = {({ const Value t204926[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3924, undefined, t204926, uint32_t(3)); }), TX(2555)}; invoke(t204924, NM(196), SITE(134414), t204925, uint32_t(2)); }); });
(void)({ const Value t204927 = P15_91060; ({ const Value t204928[] = {({ const Value t204929[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3924, undefined, t204929, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t204927, NM(196), SITE(134415), t204928, uint32_t(2)); }); });
return undefined;
}
// pane5 125712
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91835 = c[0]; Value frame5_91836 = c[1]; Value glass3_91837 = c[2]; Value y02_91838 = c[3]; Value y12_91839 = c[4]; 
(void)({ const Value t210216 = P15_91835; ({ const Value t210217[] = {frame5_91836, TX(1477)}; invoke(t210216, NM(196), SITE(136193), t210217, uint32_t(2)); }); });
(void)({ const Value t210218 = P15_91835; ({ const Value t210219[] = {glass3_91837, y02_91838, y12_91839, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1464)}), listed({Value(1.0), G.PANE_4085})})}; invoke(t210218, NM(251), SITE(136194), t210219, uint32_t(4)); }); });
return undefined;
}
// dash 126422
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92049 = c[0]; 
Value d_92050 = ({ const Value t211682[] = {TX(10435)}; call(G.shut_4079, undefined, t211682, uint32_t(1)); });
(void)({ const Value t211683 = P15_92049; ({ const Value t211684[] = {d_92050, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211683, NM(196), SITE(136698), t211684, uint32_t(2)); }); });
(void)({ const Value t211685 = P15_92049; ({ const Value t211686[] = {d_92050, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t211685, NM(251), SITE(136699), t211686, uint32_t(4)); }); });
(void)({ const Value t211687 = P15_92049; ({ const Value t211688[] = {({ const Value t211689[] = {TX(10436)}; call(G.run4_4080, undefined, t211689, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t211687, NM(198), SITE(136700), t211688, uint32_t(4)); }); });
(void)({ const Value t211690 = P15_92049; ({ const Value t211691[] = {({ const Value t211692[] = {TX(10437)}; call(G.shut_4079, undefined, t211692, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t211690, NM(251), SITE(136701), t211691, uint32_t(4)); }); });
(void)({ const Value t211693 = P15_92049; ({ const Value t211694[] = {({ const Value t211695[] = {TX(10438)}; call(G.shut_4079, undefined, t211695, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t211693, NM(196), SITE(136702), t211694, uint32_t(2)); }); });
(void)({ const Value t211696 = P15_92049; ({ const Value t211697[] = {({ const Value t211698[] = {TX(10439)}; call(G.run4_4080, undefined, t211698, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t211696, NM(198), SITE(136703), t211697, uint32_t(4)); }); });
(void)({ const Value t211699 = P15_92049; ({ const Value t211700[] = {({ const Value t211701[] = {TX(10440)}; call(G.shut_4079, undefined, t211701, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t211699, NM(251), SITE(136704), t211700, uint32_t(4)); }); });
(void)({ const Value t211702 = P15_92049; ({ const Value t211703[] = {({ const Value t211704[] = {TX(10441)}; call(G.run4_4080, undefined, t211704, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t211702, NM(198), SITE(136705), t211703, uint32_t(4)); }); });
for (Walk t211705(listed({Value((-45.6)), Value((-32.6))})); t211705.next();) { Value x_92051 = t211705.now();
{
(void)({ const Value t211706 = P15_92049; ({ const Value t211707[] = {({ const Value t211708[] = {x_92051, Value((-29.4)), Value(5.2)}; call(G.ov2_4081, undefined, t211708, uint32_t(3)); }), TX(1477)}; invoke(t211706, NM(196), SITE(136706), t211707, uint32_t(2)); }); });
(void)({ const Value t211709 = P15_92049; ({ const Value t211710[] = {({ const Value t211711[] = {x_92051, Value((-29.4)), Value(5.2)}; call(G.ov2_4081, undefined, t211711, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211709, NM(198), SITE(136707), t211710, uint32_t(4)); }); });
for (Walk t211712(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t211712.next();) { Value y_92052 = t211712.now();
(void)({ const Value t211713 = P15_92049; ({ const Value t211714[] = {glue({TX(1694), Value((num(x_92051) - 4.0)), TX(1), y_92052, TX(10442)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211713, NM(198), SITE(136708), t211714, uint32_t(4)); }); });
}
(void)({ const Value t211715 = P15_92049; ({ const Value t211716[] = {glue({TX(1694), x_92051, TX(10443)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211715, NM(198), SITE(136709), t211716, uint32_t(4)); }); });
}
}
(void)({ const Value t211717 = P15_92049; ({ const Value t211718[] = {({ const Value t211719[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_4081, undefined, t211719, uint32_t(3)); }), TX(45)}; invoke(t211717, NM(196), SITE(136710), t211718, uint32_t(2)); }); });
(void)({ const Value t211720 = P15_92049; ({ const Value t211721[] = {({ const Value t211722[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4082, undefined, t211722, uint32_t(5)); }), TX(1477)}; invoke(t211720, NM(196), SITE(136711), t211721, uint32_t(2)); }); });
for (Walk t211723(listed({Value((-38.4)), Value((-41.0))})); t211723.next();) { Value y_92053 = t211723.now();
(void)({ const Value t211724 = P15_92049; ({ const Value t211725[] = {glue({TX(10444), y_92053, TX(10445)}), Value(0.4), TX(2577), Value(0.8)}; invoke(t211724, NM(198), SITE(136712), t211725, uint32_t(4)); }); });
}
(void)({ const Value t211726 = P15_92049; ({ const Value t211727[] = {({ const Value t211728[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_4081, undefined, t211728, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t211726, NM(196), SITE(136713), t211727, uint32_t(2)); }); });
(void)({ const Value t211729 = P15_92049; ({ const Value t211730[] = {({ const Value t211731[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4082, undefined, t211731, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t211729, NM(196), SITE(136714), t211730, uint32_t(3)); }); });
(void)({ const Value t211732 = P15_92049; ({ const Value t211733[] = {({ const Value t211734[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4082, undefined, t211734, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t211732, NM(196), SITE(136715), t211733, uint32_t(3)); }); });
(void)({ const Value t211735 = P15_92049; ({ const Value t211736[] = {({ const Value t211737[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4082, undefined, t211737, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211735, NM(196), SITE(136716), t211736, uint32_t(2)); }); });
(void)({ const Value t211738 = P15_92049; ({ const Value t211739[] = {({ const Value t211740[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4082, undefined, t211740, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t211738, NM(196), SITE(136717), t211739, uint32_t(3)); }); });
(void)({ const Value t211741 = P15_92049; ({ const Value t211742[] = {({ const Value t211743[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_4081, undefined, t211743, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t211741, NM(196), SITE(136718), t211742, uint32_t(3)); }); });
(void)({ const Value t211744 = P15_92049; ({ const Value t211745[] = {({ const Value t211746[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_4081, undefined, t211746, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t211744, NM(196), SITE(136719), t211745, uint32_t(3)); }); });
(void)({ const Value t211747 = P15_92049; ({ const Value t211748[] = {({ const Value t211749[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_4081, undefined, t211749, uint32_t(3)); }), TX(1477)}; invoke(t211747, NM(196), SITE(136720), t211748, uint32_t(2)); }); });
(void)({ const Value t211750 = P15_92049; ({ const Value t211751[] = {({ const Value t211752[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_4081, undefined, t211752, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211750, NM(198), SITE(136721), t211751, uint32_t(4)); }); });
for (Walk t211753(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t211753.next();) { Value y_92054 = t211753.now();
(void)({ const Value t211754 = P15_92049; ({ const Value t211755[] = {glue({TX(10446), y_92054, TX(10447)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211754, NM(198), SITE(136722), t211755, uint32_t(4)); }); });
}
(void)({ const Value t211756 = P15_92049; ({ const Value t211757[] = {({ const Value t211758[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_4081, undefined, t211758, uint32_t(3)); }), TX(1477)}; invoke(t211756, NM(196), SITE(136723), t211757, uint32_t(2)); }); });
(void)({ const Value t211759 = P15_92049; ({ const Value t211760[] = {({ const Value t211761[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_4081, undefined, t211761, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211759, NM(198), SITE(136724), t211760, uint32_t(4)); }); });
for (Walk t211762(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t211762.next();) { Value y_92055 = t211762.now();
(void)({ const Value t211763 = P15_92049; ({ const Value t211764[] = {glue({TX(10448), y_92055, TX(10442)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211763, NM(198), SITE(136725), t211764, uint32_t(4)); }); });
}
return undefined;
}
// function 126960
Value w15581(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92123 = c.fn->held_()[0];   
(void)({ const Value t212881[] = {P15_92123, ({ const Value t212882[] = {G.U60f_4122}; call(G.half2_4077, undefined, t212882, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4084, undefined, t212881, uint32_t(6)); });
(void)({ const Value t212883[] = {P15_92123, ({ const Value t212884[] = {TX(10696)}; call(G.half2_4077, undefined, t212884, uint32_t(1)); }), ({ const Value t212885[] = {TX(10697)}; call(G.half2_4077, undefined, t212885, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_4086, undefined, t212883, uint32_t(5)); });
(void)({ const Value t212886 = P15_92123; ({ const Value t212887[] = {({ const Value t212888[] = {TX(10698)}; call(G.shut_4079, undefined, t212888, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212886, NM(121), SITE(137090), t212887, uint32_t(3)); }); });
(void)({ const Value t212889 = P15_92123; ({ const Value t212890[] = {({ const Value t212891[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_4082, undefined, t212891, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t212889, NM(196), SITE(137091), t212890, uint32_t(3)); }); });
(void)({ const Value t212892 = P15_92123; ({ const Value t212893[] = {({ const Value t212894[] = {TX(10699)}; call(G.run4_4080, undefined, t212894, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212892, NM(198), SITE(137092), t212893, uint32_t(4)); }); });
(void)({ const Value t212895 = P15_92123; ({ const Value t212896[] = {({ const Value t212897[] = {TX(10700)}; call(G.run4_4080, undefined, t212897, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212895, NM(198), SITE(137093), t212896, uint32_t(4)); }); });
(void)({ const Value t212898 = P15_92123; ({ const Value t212899[] = {({ const Value t212900[] = {TX(10701)}; call(G.half2_4077, undefined, t212900, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.46)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.08)})})}; invoke(t212898, NM(251), SITE(137094), t212899, uint32_t(4)); }); });
(void)({ const Value t212901 = P15_92123; ({ const Value t212902[] = {({ const Value t212903[] = {TX(10702)}; call(G.run4_4080, undefined, t212903, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t212901, NM(1855), SITE(137095), t212902, uint32_t(4)); }); });
(void)({ const Value t212904 = P15_92123; ({ const Value t212905[] = {({ const Value t212906[] = {TX(10703)}; call(G.run4_4080, undefined, t212906, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.42)}; invoke(t212904, NM(1855), SITE(137096), t212905, uint32_t(4)); }); });
(void)({ const Value t212907 = P15_92123; ({ const Value t212908[] = {({ const Value t212909[] = {TX(10704)}; call(G.shut_4079, undefined, t212909, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t212907, NM(1856), SITE(137097), t212908, uint32_t(4)); }); });
(void)({ const Value t212910 = P15_92123; ({ const Value t212911[] = {({ const Value t212912[] = {TX(10705)}; call(G.shut_4079, undefined, t212912, uint32_t(1)); }), TX(1477)}; invoke(t212910, NM(121), SITE(137098), t212911, uint32_t(2)); }); });
(void)({ const Value t212913 = P15_92123; ({ const Value t212914[] = {({ const Value t212915[] = {TX(10706)}; call(G.half2_4077, undefined, t212915, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212913, NM(196), SITE(137099), t212914, uint32_t(2)); }); });
for (Walk t212916(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t212916.next();) { Value y_92124 = t212916.now();
(void)({ const Value t212917 = P15_92123; ({ const Value t212918[] = {glue({TX(10707), y_92124, TX(10708)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t212917, NM(198), SITE(137100), t212918, uint32_t(4)); }); });
}
(void)({ const Value t212919 = P15_92123; ({ const Value t212920[] = {TX(202), ({ const Value t212921[] = {TX(10709)}; call(G.shut_4079, undefined, t212921, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t212919, NM(272), SITE(137101), t212920, uint32_t(3)); }); });
(void)({ const Value t212922 = P15_92123; ({ const Value t212923[] = {TX(1905), ({ const Value t212924[] = {TX(10710)}; call(G.shut_4079, undefined, t212924, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t212922, NM(272), SITE(137102), t212923, uint32_t(3)); }); });
for (Walk t212925(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t212925.next();) { const Value t212926 = listOf(t212925.now()); Value x_92125 = element(t212926, 0.0); Value r_92126 = element(t212926, 1.0);
{
(void)({ const Value t212927 = P15_92123; ({ const Value t212928[] = {({ const Value t212929[] = {x_92125, Value(61.0), r_92126}; call(G.ov2_4081, undefined, t212929, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t212927, NM(121), SITE(137103), t212928, uint32_t(2)); }); });
(void)({ const Value t212930 = P15_92123; ({ const Value t212931[] = {({ const Value t212932[] = {x_92125, Value(61.0), Value((num(r_92126) * 0.6))}; call(G.ov2_4081, undefined, t212932, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t212930, NM(121), SITE(137104), t212931, uint32_t(3)); }); });
(void)({ const Value t212933 = P15_92123; ({ const Value t212934[] = {({ const Value t212935[] = {x_92125, Value(61.0), r_92126}; call(G.ov2_4081, undefined, t212935, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t212933, NM(1855), SITE(137105), t212934, uint32_t(4)); }); });
}
}
(void)({ const Value t212936 = P15_92123; ({ const Value t212937[] = {({ const Value t212938[] = {TX(10711)}; call(G.shut_4079, undefined, t212938, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t212936, NM(1856), SITE(137106), t212937, uint32_t(4)); }); });
(void)({ const Value t212939 = P15_92123; ({ const Value t212940[] = {({ const Value t212941[] = {TX(10712)}; call(G.half2_4077, undefined, t212941, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212939, NM(251), SITE(137107), t212940, uint32_t(4)); }); });
(void)({ const Value t212942 = P15_92123; ({ const Value t212943[] = {({ const Value t212944[] = {TX(10713)}; call(G.arch2_4078, undefined, t212944, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212942, NM(198), SITE(137108), t212943, uint32_t(4)); }); });
(void)({ const Value t212945 = P15_92123; ({ const Value t212946[] = {({ const Value t212947[] = {TX(10714)}; call(G.arch2_4078, undefined, t212947, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t212945, NM(198), SITE(137109), t212946, uint32_t(4)); }); });
return undefined;
}
// front 127479
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92207 = c[0]; 
(void)({ const Value t213917 = P15_92207; ({ const Value t213918[] = {({ const Value t213919[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4082, undefined, t213919, uint32_t(5)); }), TX(1477)}; invoke(t213917, NM(121), SITE(137433), t213918, uint32_t(2)); }); });
(void)({ const Value t213920 = P15_92207; ({ const Value t213921[] = {TX(10874), Value(0.4), TX(1476), Value(0.6)}; invoke(t213920, NM(1855), SITE(137434), t213921, uint32_t(4)); }); });
(void)({ const Value t213922 = P15_92207; ({ const Value t213923[] = {({ const Value t213924[] = {TX(10875)}; call(G.shut_4079, undefined, t213924, uint32_t(1)); }), TX(1476)}; invoke(t213922, NM(196), SITE(137435), t213923, uint32_t(2)); }); });
(void)({ const Value t213925 = P15_92207; ({ const Value t213926[] = {({ const Value t213927[] = {TX(10875)}; call(G.shut_4079, undefined, t213927, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t213925, NM(251), SITE(137436), t213926, uint32_t(4)); }); });
(void)({ const Value t213928 = P15_92207; ({ const Value t213929[] = {({ const Value t213930[] = {TX(10876)}; call(G.half2_4077, undefined, t213930, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t213928, NM(196), SITE(137437), t213929, uint32_t(2)); }); });
(void)({ const Value t213931 = P15_92207; ({ const Value t213932[] = {({ const Value t213933[] = {TX(10877)}; call(G.shut_4079, undefined, t213933, uint32_t(1)); }), TX(1476)}; invoke(t213931, NM(196), SITE(137438), t213932, uint32_t(2)); }); });
(void)({ const Value t213934 = P15_92207; ({ const Value t213935[] = {({ const Value t213936[] = {TX(10877)}; call(G.shut_4079, undefined, t213936, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213934, NM(251), SITE(137439), t213935, uint32_t(4)); }); });
(void)({ const Value t213937[] = {P15_92207, ({ const Value t213938[] = {TX(10878)}; call(G.half2_4077, undefined, t213938, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4096, undefined, t213937, uint32_t(4)); });
(void)({ const Value t213939 = P15_92207; ({ const Value t213940[] = {TX(10879), Value(0.5), TX(1477), Value(0.6)}; invoke(t213939, NM(198), SITE(137440), t213940, uint32_t(4)); }); });
(void)({ const Value t213941[] = {P15_92207, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4095, undefined, t213941, uint32_t(2)); });
(void)({ const Value t213942[] = {P15_92207, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t213942, uint32_t(3)); });
(void)({ const Value t213943[] = {P15_92207, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t213943, uint32_t(2)); });
(void)({ const Value t213944[] = {P15_92207, Value(143.0), Value(1.0)}; call(G.hat2_4098, undefined, t213944, uint32_t(3)); });
{ double y_92211 = 46.0;
for (; (y_92211 < 68.0); (void)(y_92211 = (y_92211 + 2.4))) {
(void)({ const Value t213946 = P15_92207; ({ const Value t213947[] = {glue({TX(10880), ({ const Value t213948[] = {Value(y_92211)}; call(G.R_4073, undefined, t213948, uint32_t(1)); }), TX(10881)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t213946, NM(198), SITE(137441), t213947, uint32_t(4)); }); });
} }
(void)({ const Value t213949 = P15_92207; ({ const Value t213950[] = {({ const Value t213951[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4082, undefined, t213951, uint32_t(5)); }), TX(1476)}; invoke(t213949, NM(196), SITE(137442), t213950, uint32_t(2)); }); });
(void)({ const Value t213952 = P15_92207; ({ const Value t213953[] = {({ const Value t213954[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4082, undefined, t213954, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t213952, NM(251), SITE(137443), t213953, uint32_t(4)); }); });
(void)({ const Value t213955 = P15_92207; ({ const Value t213956[] = {TX(10882), Value(2.4), TX(1477), Value(1.0)}; invoke(t213955, NM(1855), SITE(137444), t213956, uint32_t(4)); }); });
Value t_92208 = ({ const Value t213957[] = {TX(10883)}; call(G.half2_4077, undefined, t213957, uint32_t(1)); });
(void)({ const Value t213958 = P15_92207; ({ const Value t213959[] = {t_92208}; invoke(t213958, NM(196), SITE(137445), t213959, uint32_t(1)); }); });
(void)({ const Value t213960 = P15_92207; ({ const Value t213961[] = {t_92208, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213960, NM(251), SITE(137446), t213961, uint32_t(4)); }); });
(void)({ const Value t213962 = P15_92207; ({ const Value t213963[] = {t_92208, Value(0.4), TX(2550), Value(0.7)}; invoke(t213962, NM(198), SITE(137447), t213963, uint32_t(4)); }); });
(void)({ const Value t213964[] = {P15_92207, ({ const Value t213965[] = {TX(10884)}; call(G.run4_4080, undefined, t213965, uint32_t(1)); }), Value(2.5), TX(1476)}; call(G.tube6_4103, undefined, t213964, uint32_t(4)); });
(void)({ const Value t213966 = P15_92207; ({ const Value t213967[] = {TX(10852), Value(0.9), TX(1476), Value(1.0)}; invoke(t213966, NM(1855), SITE(137448), t213967, uint32_t(4)); }); });
(void)({ const Value t213968 = P15_92207; ({ const Value t213969[] = {({ const Value t213970[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4081, undefined, t213970, uint32_t(4)); }), TX(1476)}; invoke(t213968, NM(121), SITE(137449), t213969, uint32_t(2)); }); });
(void)({ const Value t213971 = P15_92207; ({ const Value t213972[] = {({ const Value t213973[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4081, undefined, t213973, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213971, NM(1856), SITE(137450), t213972, uint32_t(4)); }); });
(void)({ const Value t213974[] = {P15_92207, TX(10885), Value(3.8), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t213974, uint32_t(5)); });
(void)({ const Value t213975[] = {P15_92207, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t213975, uint32_t(3)); });
(void)({ const Value t213976[] = {P15_92207, Value(32.0), Value(13.0)}; call(G.tread_4102, undefined, t213976, uint32_t(3)); });
(void)({ const Value t213977 = P15_92207; ({ const Value t213978[] = {TX(10886), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t213977, NM(1855), SITE(137451), t213978, uint32_t(4)); }); });
Value g_92209 = ({ const Value t213979[] = {TX(10887)}; call(G.half2_4077, undefined, t213979, uint32_t(1)); });
(void)({ const Value t213980 = P15_92207; ({ const Value t213981[] = {({ const Value t213982[] = {TX(10888)}; call(G.shut_4079, undefined, t213982, uint32_t(1)); }), TX(1470)}; invoke(t213980, NM(121), SITE(137452), t213981, uint32_t(2)); }); });
(void)({ const Value t213983 = P15_92207; ({ const Value t213984[] = {g_92209}; invoke(t213983, NM(196), SITE(137453), t213984, uint32_t(1)); }); });
(void)({ const Value t213985 = P15_92207; ({ const Value t213986[] = {g_92209, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213985, NM(251), SITE(137454), t213986, uint32_t(4)); }); });
(void)({ const Value t213987 = P15_92207; ({ const Value t213988[] = {g_92209, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1409), Value(0.4)}), listed({Value(0.6), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t213987, NM(1854), SITE(137455), t213988, uint32_t(4)); }); });
(void)({ const Value t213989 = P15_92207; ({ const Value t213990[] = {g_92209, Value(0.4), TX(2550), Value(0.8)}; invoke(t213989, NM(198), SITE(137456), t213990, uint32_t(4)); }); });
(void)({ const Value t213991 = P15_92207; ({ const Value t213992[] = {({ const Value t213993[] = {TX(10889)}; call(G.run4_4080, undefined, t213993, uint32_t(1)); }), Value(0.8), TX(1476), Value(1.0)}; invoke(t213991, NM(1855), SITE(137457), t213992, uint32_t(4)); }); });
for (Walk t213994(listed({listed({TX(10890), Value(5.0)}), listed({TX(10891), Value(6.8)})})); t213994.next();) { const Value t213995 = listOf(t213994.now()); Value d_92212 = element(t213995, 0.0); Value w_92213 = element(t213995, 1.0);
{
(void)({ const Value t213996 = P15_92207; ({ const Value t213997[] = {d_92212, add(w_92213, Value(0.5)), TX(1477), Value(0.6)}; invoke(t213996, NM(1855), SITE(137458), t213997, uint32_t(4)); }); });
(void)({ const Value t213998 = P15_92207; ({ const Value t213999[] = {d_92212, w_92213, TX(2576), Value(1.0)}; invoke(t213998, NM(1855), SITE(137459), t213999, uint32_t(4)); }); });
(void)({ const Value t214000 = P15_92207; ({ const Value t214001[] = {d_92212, Value((num(w_92213) * 0.5)), TX(1476), Value(1.0)}; invoke(t214000, NM(1855), SITE(137460), t214001, uint32_t(4)); }); });
(void)({ const Value t214002 = P15_92207; ({ const Value t214003[] = {d_92212, Value((num(w_92213) * 0.16)), TX(1628), Value(0.8)}; invoke(t214002, NM(1855), SITE(137461), t214003, uint32_t(4)); }); });
}
}
(void)({ const Value t214004 = P15_92207; ({ const Value t214005[] = {({ const Value t214006[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_4081, undefined, t214006, uint32_t(3)); }), TX(1476)}; invoke(t214004, NM(121), SITE(137462), t214005, uint32_t(2)); }); });
(void)({ const Value t214007 = P15_92207; ({ const Value t214008[] = {({ const Value t214009[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_4081, undefined, t214009, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t214007, NM(1855), SITE(137463), t214008, uint32_t(4)); }); });
(void)({ const Value t214010 = P15_92207; ({ const Value t214011[] = {({ const Value t214012[] = {TX(10892)}; call(G.run4_4080, undefined, t214012, uint32_t(1)); }), Value(1.8), TX(1476), Value(1.0)}; invoke(t214010, NM(1855), SITE(137464), t214011, uint32_t(4)); }); });

(void)f15600(18.4, 83.4, 6.2, TX(8932), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_92207);
(void)f15600(25.6, 77.6, 3.6, TX(1905), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_92207);
(void)({ const Value t214013 = P15_92207; ({ const Value t214014[] = {({ const Value t214015[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4081, undefined, t214015, uint32_t(3)); }), TX(1476)}; invoke(t214013, NM(196), SITE(137465), t214014, uint32_t(2)); }); });
(void)({ const Value t214016 = P15_92207; ({ const Value t214017[] = {({ const Value t214018[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4081, undefined, t214018, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t214016, NM(251), SITE(137466), t214017, uint32_t(4)); }); });
(void)({ const Value t214019 = P15_92207; ({ const Value t214020[] = {({ const Value t214021[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4081, undefined, t214021, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t214019, NM(198), SITE(137467), t214020, uint32_t(4)); }); });
(void)({ const Value t214022 = P15_92207; ({ const Value t214023[] = {TX(202), glue({TX(10893)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t214022, NM(272), SITE(137468), t214023, uint32_t(3)); }); });
(void)({ const Value t214024 = P15_92207; ({ const Value t214025[] = {({ const Value t214026[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_4081, undefined, t214026, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t214024, NM(251), SITE(137469), t214025, uint32_t(4)); }); });
for (Walk t214027(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t214027.next();) { Value x_92220 = t214027.now();
(void)({ const Value t214028 = P15_92207; ({ const Value t214029[] = {glue({TX(1694), x_92220, TX(1), ({ const Value t214030[] = {Value((93.4 - std::sqrt((74.0 - (num(x_92220) * num(x_92220))))))}; call(G.R_4073, undefined, t214030, uint32_t(1)); }), TX(9698), ({ const Value t214031[] = {Value((93.4 + std::sqrt((74.0 - (num(x_92220) * num(x_92220))))))}; call(G.R_4073, undefined, t214031, uint32_t(1)); })}), Value(0.25), TX(2555), Value(0.4)}; invoke(t214028, NM(198), SITE(137470), t214029, uint32_t(4)); }); });
}
return undefined;
}
// draw 130993
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93073 = c[0]; 
Value d_93074 = TX(12100);
(void)({ const Value t219976 = P15_93073; ({ const Value t219977[] = {d_93074, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t219976, NM(196), SITE(139757), t219977, uint32_t(2)); }); });
(void)({ const Value t219978 = P15_93073; ({ const Value t219979[] = {d_93074, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t219978, NM(251), SITE(139758), t219979, uint32_t(4)); }); });
(void)({ const Value t219980 = P15_93073; ({ const Value t219981[] = {d_93074, Value(0.45), TX(1477), Value(0.85)}; invoke(t219980, NM(198), SITE(139759), t219981, uint32_t(4)); }); });
(void)({ const Value t219982 = P15_93073; ({ const Value t219983[] = {TX(12101), Value(0.35), TX(1477), Value(0.7)}; invoke(t219982, NM(198), SITE(139760), t219983, uint32_t(4)); }); });
(void)({ const Value t219984[] = {P15_93073, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4173, undefined, t219984, uint32_t(5)); });
(void)({ const Value t219985 = P15_93073; ({ const Value t219986[] = {({ const Value t219987[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4163, undefined, t219987, uint32_t(3)); }), TX(1477)}; invoke(t219985, NM(196), SITE(139761), t219986, uint32_t(2)); }); });
(void)({ const Value t219988 = P15_93073; ({ const Value t219989[] = {({ const Value t219990[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4163, undefined, t219990, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t219988, NM(198), SITE(139762), t219989, uint32_t(4)); }); });
return undefined;
}
// draw 132111
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93403 = c[0]; 
(void)({ const Value t221856 = P15_93403; ({ const Value t221857[] = {({ const Value t221858[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4130, undefined, t221858, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t221856, NM(198), SITE(140493), t221857, uint32_t(4)); }); });
(void)({ const Value t221859 = P15_93403; ({ const Value t221860[] = {({ const Value t221861[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4130, undefined, t221861, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t221859, NM(198), SITE(140494), t221860, uint32_t(4)); }); });
(void)({ const Value t221862 = P15_93403; ({ const Value t221863[] = {({ const Value t221864[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4130, undefined, t221864, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t221862, NM(198), SITE(140495), t221863, uint32_t(4)); }); });
(void)({ const Value t221865 = P15_93403; ({ const Value t221866[] = {({ const Value t221867[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4130, undefined, t221867, uint32_t(3)); }), Value(0.2), TX(2550), Value(0.6)}; invoke(t221865, NM(198), SITE(140496), t221866, uint32_t(4)); }); });
{ double i_93404 = 0.0;
for (; (i_93404 < 48.0); (i_93404 = (i_93404 + 1.0))) {
{
double a2_93405 = (i_93404 * 0.131); double r_93406 = (18.9 + (Jmod(i_93404, 3.0) * 0.4));
(void)({ const Value t221869 = P15_93403; ({ const Value t221870[] = {glue({TX(1694), ({ const Value t221871 = Value((r_93406 * std::cos(a2_93405))); ({ const Value t221872[] = {Value(2.0)}; invoke(t221871, NM(189), SITE(140497), t221872, uint32_t(1)); }); }), TX(1), ({ const Value t221873 = Value((r_93406 * std::sin(a2_93405))); ({ const Value t221874[] = {Value(2.0)}; invoke(t221873, NM(189), SITE(140498), t221874, uint32_t(1)); }); }), TX(2547), ({ const Value t221875 = Value((r_93406 * std::cos((a2_93405 + 0.1)))); ({ const Value t221876[] = {Value(2.0)}; invoke(t221875, NM(189), SITE(140499), t221876, uint32_t(1)); }); }), TX(1), ({ const Value t221877 = Value((r_93406 * std::sin((a2_93405 + 0.1)))); ({ const Value t221878[] = {Value(2.0)}; invoke(t221877, NM(189), SITE(140500), t221878, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t221869, NM(198), SITE(140501), t221870, uint32_t(4)); }); });
}
} }
for (Walk t221879(listed({Value(3.0), Value(177.0), Value(270.0)})); t221879.next();) { Value a2_93407 = t221879.now();
{
double c2_93408 = std::cos(((num(a2_93407) * M_PI) / 180.0)); double s2_93409 = std::sin(((num(a2_93407) * M_PI) / 180.0)); Value S37_93411 = glue({TX(1694), f15804(Value(4.0), 3.4, c2_93408, s2_93409), TX(2547), f15804(Value(12.0), 2.0, c2_93408, s2_93409), TX(2547), f15804(Value(16.4), 1.7, c2_93408, s2_93409), TX(2547), f15804(Value(18.3), 3.0, c2_93408, s2_93409), TX(2547), f15804(Value(18.3), (-3.0), c2_93408, s2_93409), TX(2547), f15804(Value(16.4), (-1.7), c2_93408, s2_93409), TX(2547), f15804(Value(12.0), (-2.0), c2_93408, s2_93409), TX(2547), f15804(Value(4.0), (-3.4), c2_93408, s2_93409), TX(2548)});
(void)({ const Value t221880 = P15_93403; ({ const Value t221881[] = {S37_93411, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t221880, NM(196), SITE(140502), t221881, uint32_t(2)); }); });
(void)({ const Value t221882 = P15_93403; ({ const Value t221883[] = {S37_93411, Value(0.3), TX(2550), Value(0.6)}; invoke(t221882, NM(198), SITE(140503), t221883, uint32_t(4)); }); });
(void)({ const Value t221884 = P15_93403; ({ const Value t221885[] = {glue({TX(1694), f15804(Value(6.0), 2.7, c2_93408, s2_93409), TX(2547), f15804(Value(12.0), 1.65, c2_93408, s2_93409), TX(2547), f15804(Value(16.4), 1.35, c2_93408, s2_93409)}), Value(0.3), TX(1628), Value(0.8)}; invoke(t221884, NM(198), SITE(140504), t221885, uint32_t(4)); }); });
for (Walk t221886(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t221886.next();) { const Value t221887 = listOf(t221886.now()); Value r_93414 = element(t221887, 0.0); Value q2_93415 = element(t221887, 1.0);
{
const Value t221892 = listOf(({ const Value t221890 = ({ const Value t221888 = f15804(r_93414, 0.0, c2_93408, s2_93409); ({ const Value t221889[] = {TX(1)}; invoke(t221888, NM(20), SITE(140505), t221889, uint32_t(1)); }); }); ({ const Value t221891[] = {global(NM(1073), SITE(140506))}; invoke(t221890, NM(16), SITE(140507), t221891, uint32_t(1)); }); })); Value x_93416 = element(t221892, 0.0); Value y_93417 = element(t221892, 1.0);
(void)({ const Value t221893 = P15_93403; ({ const Value t221894[] = {({ const Value t221895[] = {x_93416, y_93417, q2_93415}; call(G.ell_4130, undefined, t221895, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t221893, NM(196), SITE(140508), t221894, uint32_t(2)); }); });
(void)({ const Value t221896 = P15_93403; ({ const Value t221897[] = {({ const Value t221898[] = {x_93416, y_93417, q2_93415}; call(G.ell_4130, undefined, t221898, uint32_t(3)); }), Value(0.2), TX(2550), Value(0.8)}; invoke(t221896, NM(198), SITE(140509), t221897, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t221899 = P15_93403; ({ const Value t221900[] = {({ const Value t221901[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4130, undefined, t221901, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t221899, NM(196), SITE(140510), t221900, uint32_t(2)); }); });
(void)({ const Value t221902 = P15_93403; ({ const Value t221903[] = {({ const Value t221904[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4130, undefined, t221904, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t221902, NM(251), SITE(140511), t221903, uint32_t(4)); }); });
(void)({ const Value t221905 = P15_93403; ({ const Value t221906[] = {({ const Value t221907[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4130, undefined, t221907, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.9)}; invoke(t221905, NM(198), SITE(140512), t221906, uint32_t(4)); }); });
(void)({ const Value t221908 = P15_93403; ({ const Value t221909[] = {({ const Value t221910[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4130, undefined, t221910, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t221908, NM(196), SITE(140513), t221909, uint32_t(2)); }); });
(void)({ const Value t221911 = P15_93403; ({ const Value t221912[] = {({ const Value t221913[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4130, undefined, t221913, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t221911, NM(196), SITE(140514), t221912, uint32_t(2)); }); });
{ double i_93418 = (-2.0);
for (; (i_93418 < 2.0); (i_93418 = (i_93418 + 1.0))) {
{ double k_93419 = (-2.0);
for (; (k_93419 < 2.0); (k_93419 = (k_93419 + 1.0))) {
if (truthy(Jmod(({ double t221916 = i_93418; (t221916 + k_93419); }), 2.0))) {
(void)({ const Value t221917 = P15_93403; ({ const Value t221918[] = {glue({TX(1694), Value(i_93418), TX(1), Value(k_93419), TX(12476)}), TX(1628), Value(0.9)}; invoke(t221917, NM(196), SITE(140515), t221918, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t221919 = P15_93403; ({ const Value t221920[] = {({ const Value t221921[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4130, undefined, t221921, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t221919, NM(198), SITE(140516), t221920, uint32_t(4)); }); });
return undefined;
}
// wing2 134979
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94111 = c[0]; Value x02_94112 = c[1]; Value x12_94113 = c[2]; Value y02_94114 = c[3]; Value y12_94115 = c[4]; Value h4_94116 = c[5]; Value s2_94117 = c[6]; Value t227209 = c[7]; if (t227209.undef()) t227209 = Value(object()); Value o_94118 = t227209; 
return ({ const Value t227210[] = {P15_94111, x02_94112, x12_94113, y02_94114, y12_94115, h4_94116, s2_94117, ({ Obj* t227211 = object(2); t227211->put(NM(53), Value(1.0)); copyInto(t227211, o_94118); Value{t227211}; })}; call(G.swell_4248, undefined, t227210, uint32_t(8)); });
}
// e 135628
Value f16003(Value l_94601) { 
return ({ const Value t228248 = l_94601; !truthy(t228248) ? t228248 : listed({element(l_94601, 0.0), element(l_94601, 2.0), element(l_94601, 3.0)}); });
}
// r 135648
Value f16011(Value z_94632, Value x02_94624, Value y02_94626, Value x12_94625, Value y12_94627) { 
return listed({listed({x02_94624, y02_94626, z_94632}), listed({x12_94625, y02_94626, z_94632}), listed({x12_94625, y12_94627, z_94632}), listed({x02_94624, y12_94627, z_94632})});
}
// constructor 136103
Value w16076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94880 = c[0]; Value world_94881 = c[1]; Value t228781 = c[2]; if (t228781.undef()) t228781 = Value(object()); const Value t228782 = t228781; needObject(t228782); Value t228783 = get(t228782, NM(3333), SITE(143126)); if (t228783.undef()) t228783 = Value(false); Value local2_94882 = t228783; 
(void)({ const Value t228784 = gl_94880; set(self, NM(327), t228784, SITE(143127)); t228784; });
(void)({ const Value t228785 = world_94881; set(self, NM(4), t228785, SITE(143128)); t228785; });
(void)({ const Value t228786 = construct(global(NM(412), SITE(143129)), nullptr, uint32_t(0)); set(self, NM(137), t228786, SITE(143130)); t228786; });
(void)({ const Value t228787 = Value(array()); set(self, NM(581), t228787, SITE(143131)); t228787; });
(void)({ const Value t228788 = Value(array()); set(self, NM(1668), t228788, SITE(143132)); t228788; });
(void)({ const Value t228789 = construct(global(NM(412), SITE(143133)), nullptr, uint32_t(0)); set(self, NM(1417), t228789, SITE(143134)); t228789; });
(void)({ const Value t228790 = construct(global(NM(412), SITE(143135)), nullptr, uint32_t(0)); set(self, NM(212), t228790, SITE(143136)); t228790; });
(void)({ const Value t228791 = construct(global(NM(412), SITE(143137)), nullptr, uint32_t(0)); set(self, NM(314), t228791, SITE(143138)); t228791; });
(void)({ const Value t228792 = construct(global(NM(412), SITE(143139)), nullptr, uint32_t(0)); set(self, NM(651), t228792, SITE(143140)); t228792; });
(void)({ const Value t228793 = construct(global(NM(412), SITE(143141)), nullptr, uint32_t(0)); set(self, NM(352), t228793, SITE(143142)); t228793; });
(void)({ const double t228794 = 0.0; set(self, NM(1876), Value(t228794), SITE(143143)); t228794; });
(void)({ const Value t228795 = null; set(self, NM(2690), t228795, SITE(143144)); t228795; });
(void)({ const Value t228796 = null; set(self, NM(336), t228796, SITE(143145)); t228796; });
(void)({ const Value t228797 = made(SHAPE(435), {Value(function(w16077, "get", 1, {self}, 2))}); set(self, NM(1344), t228797, SITE(143146)); t228797; });
(void)({ const double t228798 = 0.0; set(self, NM(3334), Value(t228798), SITE(143147)); t228798; });
Value set8_94883 = made(SHAPE(2180), {get(world_94881, NM(131), SITE(143148)), get(get(world_94881, NM(78), SITE(143149)), NM(49), SITE(143150)), get(world_94881, NM(366), SITE(143151)), get(world_94881, NM(411), SITE(143152)), get(world_94881, NM(117), SITE(143153))});
if (((!truthy(local2_94882) && !equal(Value(kindOf(globalOr(NM(3330)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1932)))), TX(0)))) {
{ try {
(void)({ const Value t228800[] = {G.tired_4291}; call(global(NM(1240), SITE(143154)), undefined, t228800, uint32_t(1)); });
(void)({ const Value t228802 = ({ const Value t228801 = G.spare2_4288; truthy(t228801) ? t228801 : call(G.born_4287, undefined, nullptr, uint32_t(0)); }); set(self, NM(158), t228802, SITE(143155)); t228802; });
(void)(G.spare2_4288 = null);
(void)({ const double t228803 = (G.calls_4290 = (G.calls_4290 + 1.0)); set(set8_94883, NM(140), Value(t228803), SITE(143156)); t228803; });
(void)({ const Value t228804[] = {get(self, NM(158), SITE(143157)), get(set8_94883, NM(140), SITE(143158)), get(self, NM(581), SITE(143159))}; call(G.hear_4292, undefined, t228804, uint32_t(3)); });
(void)({ Value t228806 = get(self, NM(158), SITE(143160)); ({ const Value t228805 = Value(function(w16078, "", 1, {self}, 2)); set(t228806, NM(3335), t228805, SITE(143161)); t228805; }); });
(void)({ const Value t228807 = get(self, NM(158), SITE(143162)); ({ const Value t228808[] = {made(SHAPE(1049), {set8_94883})}; invoke(t228807, NM(2640), SITE(143163), t228808, uint32_t(1)); }); });
(void)({ const Value t228810 = ({ const Value t228809 = G.spare22_4289; truthy(t228809) ? t228809 : call(G.born_4287, undefined, nullptr, uint32_t(0)); }); set(self, NM(665), t228810, SITE(143164)); t228810; });
(void)(G.spare22_4289 = null);
(void)({ const Value t228811[] = {get(self, NM(665), SITE(143165)), get(set8_94883, NM(140), SITE(143166)), get(self, NM(581), SITE(143167)), Value(true)}; call(G.hear_4292, undefined, t228811, uint32_t(4)); });
(void)({ Value t228813 = get(self, NM(665), SITE(143168)); ({ const Value t228812 = Value(function(w16079, "", 0, {self}, 2)); set(t228813, NM(3335), t228812, SITE(143169)); t228812; }); });
(void)({ const Value t228814 = get(self, NM(665), SITE(143170)); ({ const Value t228815[] = {made(SHAPE(1049), {({ Obj* t228816 = object(2); copyInto(t228816, set8_94883); t228816->put(NM(336), Value(true)); Value{t228816}; })})}; invoke(t228814, NM(2640), SITE(143171), t228815, uint32_t(1)); }); });
}
 catch (Thrown& t228799) { (void)t228799; 
(void)({ Value t228818; t228818 = ({ const Value t228819 = get(self, NM(665), SITE(143172)); if (t228819.none()) goto L228817; invoke(t228819, NM(3332), SITE(143173), nullptr, uint32_t(0)); }); L228817: t228818; });
(void)({ const Value t228820 = null; set(self, NM(665), t228820, SITE(143174)); t228820; });
if (truthy(({ const Value t228821 = get(self, NM(158), SITE(143175)); !truthy(t228821) ? t228821 : Value(!truthy(get(self, NM(581), SITE(143176)))); }))) {
(void)({ const Value t228822 = null; set(self, NM(158), t228822, SITE(143177)); t228822; });
}
} }
}
if (!truthy(get(self, NM(158), SITE(143178)))) {
(void)({ const Value t228823 = self; invoke(t228823, NM(465), SITE(143179), nullptr, uint32_t(0)); });
}
return self;
}
// P15 136639
Value f16140(Value u_95129, Value T5_95100, Value side7_95108, Value z_95114, Value w_95093, Value off3_95119, Value E2_95101, Value H6_95115) { Globals& G = *now_; 
Value p_95130 = ({ const Value t229488 = T5_95100; ({ const Value t229489[] = {u_95129, Value(object())}; invoke(t229488, NM(53), SITE(143793), t229489, uint32_t(2)); }); }); Value o_95131 = ({ const Value t229490[] = {({ Obj* t229491 = object(2); copyInto(t229491, p_95130); copyInto(t229491, ({ const Value t229492 = T5_95100; ({ const Value t229493[] = {u_95129, Value(object())}; invoke(t229492, NM(1009), SITE(143794), t229493, uint32_t(2)); }); })); Value{t229491}; }), add(Value((less(side7_95108, Value(0.0), 0) ? (30.0 - num(z_95114)) : (num(add(Value((30.0 - num(({ const Value t229494[] = {({ const Value t229495 = w_95093; ({ const Value t229496[] = {u_95129}; invoke(t229495, NM(141), SITE(143795), t229496, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229494, uint32_t(1)); })))), z_95114)) - 35.6))), off3_95119)}; call(G.bow2_3389, undefined, t229490, uint32_t(2)); });
return listed({Value(({ Value t229498 = ({ Value t229497 = get(p_95130, NM(7), SITE(143796)); add(t229497, Value((std::cos(num(get(p_95130, NM(120), SITE(143797)))) * num(o_95131)))); }); (num(t229498) - num(element(E2_95101, 0.0))); })), Value(({ Value t229501 = add(({ const Value t229499 = w_95093; ({ const Value t229500[] = {u_95129}; invoke(t229499, NM(40), SITE(143798), t229500, uint32_t(1)); }); }), H6_95115); (num(t229501) - num(element(E2_95101, 1.0))); })), Value(({ Value t229503 = ({ Value t229502 = get(p_95130, NM(133), SITE(143799)); add(t229502, Value((std::sin(num(get(p_95130, NM(120), SITE(143800)))) * num(o_95131)))); }); (num(t229503) - num(element(E2_95101, 2.0))); }))});
}
// gates 136833
Value w16165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_95266 = get(self, NM(1411), SITE(143985)); Value gl_95267 = get(self, NM(327), SITE(143986)); Value s2_95268 = get(A3_95266, NM(1226), SITE(143987)); Value w_95269 = get(self, NM(4), SITE(143988)); Value l_95270 = ({ const Value t229730 = ({ const Value t229728 = ({ const Value t229727[] = {w_95269, Value((num(s2_95268) - 40.0)), add(s2_95268, Value(1500.0))}; call(G.locksNear_2843, undefined, t229727, uint32_t(3)); }); ({ const Value t229729[] = {Value(function(w16166, "", 2, {}, 2))}; invoke(t229728, NM(67), SITE(143989), t229729, uint32_t(1)); }); }); set(self, NM(74), t229730, SITE(143990)); t229730; });
if (!truthy(lengthOf(l_95270, SITE(143991)))) {
return undefined;
}
Value t_95271 = ({ const Value t229731 = self; invoke(t229731, NM(1194), SITE(143992), nullptr, uint32_t(0)); }); Value v_95272 = get(self, NM(1011), SITE(143993));
Box* n3_95273 = box(Value(0.0));

double paints_95275 = 0.0;
for (Walk t229732(l_95270); t229732.next();) { Value q2_95290 = t229732.now();
{
Value S37_95291 = ({ const Value t229733[] = {w_95269, q2_95290}; call(G.lockState_2850, undefined, t229733, uint32_t(2)); }); double jr_95292 = ((30.0 - num(({ const Value t229734[] = {({ const Value t229735 = w_95269; ({ const Value t229736[] = {get(q2_95290, NM(120), SITE(143994))}; invoke(t229735, NM(141), SITE(143995), t229736, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229734, uint32_t(1)); }))) + 0.7); double jl_95293 = (-7.7); double T5_95294 = 0.27; bool first3_95295 = equal(q2_95290, ({ const Value t229737 = l_95270; ({ const Value t229738[] = {Value((-1.0))}; invoke(t229737, NM(53), SITE(143996), t229738, uint32_t(1)); }); }));
if ((first3_95295 && ((num(get(q2_95290, NM(120), SITE(143997))) - num(s2_95268)) < 500.0))) {
{
if (({ Value t229739 = get(self, NM(317), SITE(143998)); !equal(t229739, get(q2_95290, NM(49), SITE(143999))); })) {
{
(void)({ const Value t229740 = get(q2_95290, NM(49), SITE(144000)); set(self, NM(317), t229740, SITE(144001)); t229740; });
(void)({ const Value t229741 = get(self, NM(245), SITE(144002)); invoke(t229741, NM(193), SITE(144003), nullptr, uint32_t(0)); });
}
}
Value all6_95296 = ({ const Value t229743 = self; Value t229742 = get(t229743, NM(1462), SITE(144004)); if (!truthy(t229742)) { t229742 = construct(global(NM(412), SITE(144006)), nullptr, uint32_t(0)); set(t229743, NM(1462), t229742, SITE(144005)); } t229742; });
Value list5_95297 = ({ const Value t229744 = all6_95296; ({ const Value t229745[] = {get(q2_95290, NM(49), SITE(144007))}; invoke(t229744, NM(191), SITE(144008), t229745, uint32_t(1)); }); });
if (!truthy(list5_95297)) {
{
(void)({ const Value t229746 = all6_95296; invoke(t229746, NM(193), SITE(144009), nullptr, uint32_t(0)); });
(void)({ const Value t229747 = all6_95296; ({ const Value t229748[] = {get(q2_95290, NM(49), SITE(144010)), (list5_95297 = ({ const Value t229749 = f3402(q2_95290); ({ const Value t229750[] = {Value(function(w16168, "", 1, {}, 2))}; invoke(t229749, NM(52), SITE(144011), t229750, uint32_t(1)); }); }))}; invoke(t229747, NM(194), SITE(144012), t229748, uint32_t(2)); }); });
}
}
for (Walk t229751(list5_95297); t229751.next();) { Value e_95299 = t229751.now();
{
if (({ Value t229752 = get(e_95299, NM(108), SITE(144013)); less(t229752, Value((num(s2_95268) - 30.0)), 0); })) {
continue;
}
double col_95300 = (equal(get(e_95299, NM(158), SITE(144014)), TX(2210)) ? 0.0 : 1.0); Value box10_95301 = ({ Value t229753 = G.BOARD3_3035; element(t229753, get(e_95299, NM(158), SITE(144015))); }); double W9_95302 = 512.0; double H6_95303 = 176.0; Value word4_95304 = ({ const Value t229754[] = {q2_95290, S37_95291, get(e_95299, NM(135), SITE(144016)), get(e_95299, NM(158), SITE(144017)), get(A3_95266, NM(1297), SITE(144018))}; call(G.boardWord_3036, undefined, t229754, uint32_t(5)); }); Value id_95305 = ({ Value t229755 = get(e_95299, NM(158), SITE(144019)); add(t229755, get(e_95299, NM(135), SITE(144020))); }); double d_95306 = std::fabs((num(get(e_95299, NM(108), SITE(144021))) - num(s2_95268)));
if ((!equal(({ const Value t229756 = get(self, NM(245), SITE(144022)); ({ const Value t229757[] = {id_95305}; invoke(t229756, NM(191), SITE(144023), t229757, uint32_t(1)); }); }), word4_95304) && (!truthy(({ const Value t229758 = get(self, NM(245), SITE(144024)); ({ const Value t229759[] = {id_95305}; invoke(t229758, NM(57), SITE(144025), t229759, uint32_t(1)); }); })) || (((paints_95275 < 2.0) && (d_95306 < 160.0)) && ({ double t229760 = Jmod(num(get(A3_95266, NM(140), SITE(144026))), 4.0); (t229760 == double(i32(num(get(e_95299, NM(135), SITE(144027)))) & i32(3.0))); }))))) {
{
(void)({ const Value t229761 = get(self, NM(245), SITE(144028)); ({ const Value t229762[] = {id_95305, word4_95304}; invoke(t229761, NM(194), SITE(144029), t229762, uint32_t(2)); }); });
(paints_95275 = (paints_95275 + 1.0));
Value c2_95316 = get(self, NM(154), SITE(144030));
(void)({ const double t229763 = W9_95302; set(get(c2_95316, NM(1523), SITE(144031)), NM(27), Value(t229763), SITE(144032)); t229763; });
(void)({ const double t229764 = H6_95303; set(get(c2_95316, NM(1523), SITE(144033)), NM(40), Value(t229764), SITE(144034)); t229764; });
(void)({ const Value t229765 = c2_95316; ({ const Value t229766[] = {Value((W9_95302 / ({ Value t229767 = element(box10_95301, 2.0); (num(t229767) - num(element(box10_95301, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_95303) / ({ Value t229768 = element(box10_95301, 3.0); (num(t229768) - num(element(box10_95301, 1.0))); }))), Value(({ double t229770 = ((-num(element(box10_95301, 0.0))) * W9_95302); (t229770 / ({ Value t229769 = element(box10_95301, 2.0); (num(t229769) - num(element(box10_95301, 0.0))); })); })), Value(({ double t229772 = (num(element(box10_95301, 3.0)) * H6_95303); (t229772 / ({ Value t229771 = element(box10_95301, 3.0); (num(t229771) - num(element(box10_95301, 1.0))); })); }))}; invoke(t229765, NM(1069), SITE(144035), t229766, uint32_t(6)); }); });
(void)({ Value t229774 = ({ const Value t229773[] = {c2_95316, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2887, t229773, uint32_t(3)); }); Value t229775 = get(e_95299, NM(135), SITE(144036)); Value t229776 = get(e_95299, NM(158), SITE(144037)); f3409(t229774, w_95269, q2_95290, S37_95291, t229775, t229776, get(A3_95266, NM(1297), SITE(144038))); });
(void)({ const Value t229777 = gl_95267; ({ const Value t229778[] = {t_95271, get(c2_95316, NM(1523), SITE(144039)), Value((col_95300 * 512.0)), Value((num(get(e_95299, NM(135), SITE(144040))) * 184.0)), Value(false)}; invoke(t229777, NM(176), SITE(144041), t229778, uint32_t(5)); }); });
(void)({ const bool t229779 = true; set(self, NM(2417), Value(t229779), SITE(144042)); t229779; });
}
}
double u0_95307 = (((col_95300 * 512.0) + 1.0) / 1024.0); double u1_95308 = (((col_95300 * 512.0) + 511.0) / 1024.0); double v0_95309 = (((num(get(e_95299, NM(135), SITE(144043))) * 184.0) + 175.0) / 1024.0); double v1_95310 = (((num(get(e_95299, NM(135), SITE(144044))) * 184.0) + 1.0) / 1024.0); double k_95311 = (num(get(e_95299, NM(799), SITE(144045))) / 12.0); Value a2_95312 = ({ Value t229780 = get(e_95299, NM(108), SITE(144046)); add(t229780, Value((num(element(box10_95301, 0.0)) * k_95311))); }); Value b_95313 = ({ Value t229781 = get(e_95299, NM(108), SITE(144047)); add(t229781, Value((num(element(box10_95301, 2.0)) * k_95311))); });
(void)({ Value t229790 = ({ const Value t229782 = self; ({ const Value t229783[] = {a2_95312, Value((jl_95293 - 0.46)), element(box10_95301, 1.0)}; invoke(t229782, NM(53), SITE(144048), t229783, uint32_t(3)); }); }); Value t229791 = ({ const Value t229784 = self; ({ const Value t229785[] = {b_95313, Value((jl_95293 - 0.46)), element(box10_95301, 1.0)}; invoke(t229784, NM(53), SITE(144049), t229785, uint32_t(3)); }); }); Value t229792 = ({ const Value t229786 = self; ({ const Value t229787[] = {b_95313, Value((jl_95293 - 0.46)), element(box10_95301, 3.0)}; invoke(t229786, NM(53), SITE(144050), t229787, uint32_t(3)); }); }); f16167(t229790, t229791, t229792, ({ const Value t229788 = self; ({ const Value t229789[] = {a2_95312, Value((jl_95293 - 0.46)), element(box10_95301, 3.0)}; invoke(t229788, NM(53), SITE(144051), t229789, uint32_t(3)); }); }), u0_95307, v0_95309, u1_95308, v1_95310, 0.96, n3_95273, v_95272); });
double a22_95314 = ({ Value t229793 = get(e_95299, NM(108), SITE(144052)); (num(t229793) - (num(element(box10_95301, 2.0)) * k_95311)); }); double b2_95315 = ({ Value t229794 = get(e_95299, NM(108), SITE(144053)); (num(t229794) - (num(element(box10_95301, 0.0)) * k_95311)); });
(void)({ Value t229803 = ({ const Value t229795 = self; ({ const Value t229796[] = {Value(b2_95315), Value((jr_95292 + 0.46)), element(box10_95301, 1.0)}; invoke(t229795, NM(53), SITE(144054), t229796, uint32_t(3)); }); }); Value t229804 = ({ const Value t229797 = self; ({ const Value t229798[] = {Value(a22_95314), Value((jr_95292 + 0.46)), element(box10_95301, 1.0)}; invoke(t229797, NM(53), SITE(144055), t229798, uint32_t(3)); }); }); Value t229805 = ({ const Value t229799 = self; ({ const Value t229800[] = {Value(a22_95314), Value((jr_95292 + 0.46)), element(box10_95301, 3.0)}; invoke(t229799, NM(53), SITE(144056), t229800, uint32_t(3)); }); }); f16167(t229803, t229804, t229805, ({ const Value t229801 = self; ({ const Value t229802[] = {Value(b2_95315), Value((jr_95292 + 0.46)), element(box10_95301, 3.0)}; invoke(t229801, NM(53), SITE(144057), t229802, uint32_t(3)); }); }), u0_95307, v0_95309, u1_95308, v1_95310, 0.96, n3_95273, v_95272); });
}
}
}
}
{ Value k_95317 = lengthOf(get(q2_95290, NM(1609), SITE(144058)), SITE(144059));
for (; truthy(({ const double t229807 = num(k_95317); k_95317 = Value((t229807 - 1.0)); t229807; })); ) {
{
Value g_95318 = ({ Value t229808 = get(q2_95290, NM(1609), SITE(144060)); element(t229808, k_95317); }); Value o_95319 = ({ Value t229809 = get(S37_95291, NM(137), SITE(144061)); element(t229809, k_95317); }); double up6_95320 = (2.8 * num(o_95319));
if ((less(o_95319, Value(0.999), 1) || less(g_95318, Value((num(s2_95268) - 30.0)), 0))) {
continue;
}
double inner2_95321 = (truthy(({ const Value t229812 = get(q2_95290, NM(109), SITE(144062)); !truthy(t229812) ? t229812 : Value(equal(({ const Value t229810[] = {q2_95290, Value(({ double t229811 = (num(get(q2_95290, NM(1610), SITE(144063))) - 1.0); Jmin(t229811, num(k_95317)); }))}; call(G.role_3012, undefined, t229810, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_95322 = (((inner2_95321 * 512.0) + 1.0) / 1024.0); double U1_95323 = (((inner2_95321 * 512.0) + 511.0) / 1024.0);
for (Walk t229813((less(g_95318, s2_95268, 1) ? listed({Value(T5_95294), Value((-T5_95294))}) : listed({Value((-T5_95294)), Value(T5_95294)}))); t229813.next();) { Value d_95326 = t229813.now();
for (Walk t229814(listed({listed({Value(up6_95320), Value(2.8), Value((-up6_95320))}), listed({Value(2.8), Value((5.6 - up6_95320)), Value(up6_95320)})})); t229814.next();) { const Value t229815 = listOf(t229814.now()); Value y02_95327 = element(t229815, 0.0); Value y12_95328 = element(t229815, 1.0); Value dy_95329 = element(t229815, 2.0);
if (((num(y12_95328) - num(y02_95327)) > 0.01)) {
(void)({ Value t229824 = ({ const Value t229816 = self; ({ const Value t229817[] = {add(g_95318, d_95326), Value(jl_95293), add(y02_95327, dy_95329)}; invoke(t229816, NM(53), SITE(144064), t229817, uint32_t(3)); }); }); Value t229825 = ({ const Value t229818 = self; ({ const Value t229819[] = {add(g_95318, d_95326), Value(jr_95292), add(y02_95327, dy_95329)}; invoke(t229818, NM(53), SITE(144065), t229819, uint32_t(3)); }); }); Value t229826 = ({ const Value t229820 = self; ({ const Value t229821[] = {add(g_95318, d_95326), Value(jr_95292), add(y12_95328, dy_95329)}; invoke(t229820, NM(53), SITE(144066), t229821, uint32_t(3)); }); }); Value t229827 = ({ const Value t229822 = self; ({ const Value t229823[] = {add(g_95318, d_95326), Value(jl_95293), add(y12_95328, dy_95329)}; invoke(t229822, NM(53), SITE(144067), t229823, uint32_t(3)); }); }); double t229828 = f16169(y02_95327); double t229829 = f16169(y12_95328); f16167(t229824, t229825, t229826, t229827, U0_95322, t229828, U1_95323, t229829, (less(d_95326, Value(0.0), 0) ? 0.95 : 0.82), n3_95273, v_95272); });
}
}
}
for (Walk t229830(listed({Value((2.8 - up6_95320)), Value((2.8 + up6_95320))})); t229830.next();) { Value y_95330 = t229830.now();
if (less(o_95319, Value(0.004), 1)) {
(void)({ Value t229839 = ({ const Value t229831 = self; ({ const Value t229832[] = {Value((num(g_95318) - T5_95294)), Value(jl_95293), y_95330}; invoke(t229831, NM(53), SITE(144068), t229832, uint32_t(3)); }); }); Value t229840 = ({ const Value t229833 = self; ({ const Value t229834[] = {Value((num(g_95318) - T5_95294)), Value(jr_95292), y_95330}; invoke(t229833, NM(53), SITE(144069), t229834, uint32_t(3)); }); }); Value t229841 = ({ const Value t229835 = self; ({ const Value t229836[] = {add(g_95318, Value(T5_95294)), Value(jr_95292), y_95330}; invoke(t229835, NM(53), SITE(144070), t229836, uint32_t(3)); }); }); Value t229842 = ({ const Value t229837 = self; ({ const Value t229838[] = {add(g_95318, Value(T5_95294)), Value(jl_95293), y_95330}; invoke(t229837, NM(53), SITE(144071), t229838, uint32_t(3)); }); }); double t229843 = f16169(Value(2.72)); f16167(t229839, t229840, t229841, t229842, (U0_95322 + 0.01), t229843, (U0_95322 + 0.012), f16169(Value(2.7)), 0.9, n3_95273, v_95272); });
}
}
}
} }
}
}
if (truthy(({ const Value t229844 = get(self, NM(2417), SITE(144072)); !truthy(t229844) ? t229844 : Value((Jmod(num(get(A3_95266, NM(140), SITE(144073))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t229845 = gl_95267; ({ const Value t229846[] = {t_95271}; invoke(t229845, NM(3155), SITE(144074), t229846, uint32_t(1)); }); });
(void)({ const bool t229847 = false; set(self, NM(2417), Value(t229847), SITE(144075)); t229847; });
}
}
if (truthy(n3_95273->v)) {
{
(void)({ const Value t229848 = gl_95267; ({ const Value t229849[] = {t_95271}; invoke(t229848, NM(946), SITE(144076), t229849, uint32_t(1)); }); });
(void)({ const Value t229850 = gl_95267; ({ const Value t229851[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229850, NM(194), SITE(144077), t229851, uint32_t(2)); }); });
(void)({ const Value t229852 = gl_95267; ({ const Value t229853[] = {TX(8616), v_95272, n3_95273->v}; invoke(t229852, NM(818), SITE(144078), t229853, uint32_t(3)); }); });
}
}
return undefined;
}
// function 138298
Value w16259(const Call& c) { (void)c;   Box* s2_95968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_95968->v = Value(({ Value t231639 = s2_95968->v; double(i32(num(t231639)) ^ i32(double(int32_t(u32(num(s2_95968->v)) << (u32(13.0) & 31))))); })));
(void)(s2_95968->v = Value(({ Value t231640 = s2_95968->v; double(i32(num(t231640)) ^ i32(double(u32(num(s2_95968->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_95968->v = Value(({ Value t231641 = s2_95968->v; double(i32(num(t231641)) ^ i32(double(int32_t(u32(num(s2_95968->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_95968->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// trail 138991
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96273 = c[0]; Value r_96274 = c[1]; Value c2_96275 = c[2]; Value a2_96276 = c[3]; Value d_96277 = c[4]; 
Value l_96278 = get(self, NM(3390), SITE(146109)); Value i_96279 = get(self, NM(3393), SITE(146110));
if ((({ Value t232293 = add(i_96279, Value(54.0)); less(t232293, lengthOf(l_96278, SITE(146111)), 1); }) || less(a2_96276, Value(0.01), 0))) {
return undefined;
}
Value e_96280 = get(self, NM(832), SITE(146112)); Value A3_96281 = listed({Value(({ Value t232294 = element(p_96273, 0.0); (num(t232294) - num(element(e_96280, 0.0))); })), Value(({ Value t232295 = element(p_96273, 1.0); (num(t232295) - num(element(e_96280, 1.0))); })), Value(({ Value t232296 = element(p_96273, 2.0); (num(t232296) - num(element(e_96280, 2.0))); }))}); double n3_96282 = ({ Value t232297 = element(d_96277, 0.0); Value t232298 = element(d_96277, 1.0); Jhypot({num(t232297), num(t232298), num(element(d_96277, 2.0))}); });
if (((n3_96282 < 0.3) || (({ double t232301 = ({ Value t232299 = element(A3_96281, 0.0); (num(t232299) * num(element(get(self, NM(1723), SITE(146113)), 0.0))); }); (t232301 + ({ Value t232300 = element(A3_96281, 2.0); (num(t232300) * num(element(get(self, NM(1723), SITE(146114)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_96283 = listed({({ Value t232302 = element(A3_96281, 0.0); add(t232302, Value((num(element(d_96277, 0.0)) / 2.0))); }), ({ Value t232303 = element(A3_96281, 1.0); add(t232303, Value((num(element(d_96277, 1.0)) / 2.0))); }), ({ Value t232304 = element(A3_96281, 2.0); add(t232304, Value((num(element(d_96277, 2.0)) / 2.0))); })});
Value X_96284 = listed({Value(({ double t232307 = ({ Value t232305 = element(d_96277, 1.0); (num(t232305) * num(element(m3_96283, 2.0))); }); (t232307 - ({ Value t232306 = element(d_96277, 2.0); (num(t232306) * num(element(m3_96283, 1.0))); })); })), Value(({ double t232310 = ({ Value t232308 = element(d_96277, 2.0); (num(t232308) * num(element(m3_96283, 0.0))); }); (t232310 - ({ Value t232309 = element(d_96277, 0.0); (num(t232309) * num(element(m3_96283, 2.0))); })); })), Value(({ double t232313 = ({ Value t232311 = element(d_96277, 0.0); (num(t232311) * num(element(m3_96283, 1.0))); }); (t232313 - ({ Value t232312 = element(d_96277, 1.0); (num(t232312) * num(element(m3_96283, 0.0))); })); }))});
double q2_96285 = (num(r_96274) / Jmax(0.000001, ({ Value t232314 = element(X_96284, 0.0); Value t232315 = element(X_96284, 1.0); Jhypot({num(t232314), num(t232315), num(element(X_96284, 2.0))}); })));
(void)(X_96284 = ({ const Value t232316 = X_96284; ({ const Value t232317[] = {Value(function(w16320, "", 1, {Value(q2_96285)}, 2))}; invoke(t232316, NM(16), SITE(146115), t232317, uint32_t(1)); }); }));
Value j_96286 = i_96279;
for (Walk t232318(G.CORN2_4444); t232318.next();) { const Value t232319 = listOf(t232318.now()); Value u_96288 = element(t232319, 0.0); Value v_96289 = element(t232319, 1.0);
{
double t_96290 = (less(v_96289, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_96291 = 0.0;
for (; (k_96291 < 3.0); (k_96291 = (k_96291 + 1.0))) {
(void)({ double t232326 = ({ const double t232324 = num(j_96286); j_96286 = Value((t232324 + 1.0)); t232324; }); ({ const Value t232325 = ({ Value t232323 = ({ Value t232322 = element(A3_96281, k_96291); add(t232322, Value((num(({ Value t232321 = X_96284; element(t232321, k_96291); })) * num(u_96288)))); }); add(t232323, Value((num(element(d_96277, k_96291)) * t_96290))); }); put(l_96278, Value(t232326), t232325); t232325; }); });
} }
(void)({ const Value t232328 = u_96288; put(l_96278, Value(({ const double t232327 = num(j_96286); j_96286 = Value((t232327 + 1.0)); t232327; })), t232328); t232328; });
(void)({ const double t232330 = 0.0; put(l_96278, Value(({ const double t232329 = num(j_96286); j_96286 = Value((t232329 + 1.0)); t232329; })), Value(t232330)); t232330; });
(void)({ double t232333 = ({ const double t232331 = num(j_96286); j_96286 = Value((t232331 + 1.0)); t232331; }); ({ const Value t232332 = element(c2_96275, 0.0); put(l_96278, Value(t232333), t232332); t232332; }); });
(void)({ double t232336 = ({ const double t232334 = num(j_96286); j_96286 = Value((t232334 + 1.0)); t232334; }); ({ const Value t232335 = element(c2_96275, 1.0); put(l_96278, Value(t232336), t232335); t232335; }); });
(void)({ double t232339 = ({ const double t232337 = num(j_96286); j_96286 = Value((t232337 + 1.0)); t232337; }); ({ const Value t232338 = element(c2_96275, 2.0); put(l_96278, Value(t232339), t232338); t232338; }); });
(void)({ const Value t232341 = (truthy(t_96290) ? Value(0.0) : a2_96276); put(l_96278, Value(({ const double t232340 = num(j_96286); j_96286 = Value((t232340 + 1.0)); t232340; })), t232341); t232341; });
}
}
(void)({ const Value t232342 = j_96286; set(self, NM(3393), t232342, SITE(146116)); t232342; });
return undefined;
}
// tone 139439
Value w16360(const Call& c) { (void)c;     Value q2_96473 = c[0]; 
return q2_96473;
}
// function 139462
Value w16366(const Call& c) { (void)c;     Value i_96498 = c[0]; 
return ({ Value t233287; t233287 = ({ const Value t233288 = i_96498; if (t233288.none()) goto L233286; get(t233288, NM(462), SITE(147036)); }); L233286: t233287; });
}
// SOFT6 142400
Value w16617(const Call& c) { (void)c;     Value v_97688 = c[0]; 
return Value((less(v_97688, Value(0.35), 0) ? ((num(v_97688) / 0.35) * 0.9) : (less(v_97688, Value(0.9), 0) ? (0.9 + (((num(v_97688) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_97688)) * 10.0))));
}
// leafOf 142593
Value w16629(const Call& c) { Globals& G = *now_; (void)c;     Value i_97798 = c[0]; 
if (({ Value t237307 = element(G.LEAF6_4534, i_97798); !equal(t237307, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4534, i_97798);
}
Value d_97799 = element(G.DOORS_4513, i_97798);
if (!truthy(d_97799)) {
return ({ const Value t237308 = null; put(G.LEAF6_4534, i_97798, t237308); t237308; });
}
Value l_97801 = f16630(get(d_97799, NM(198), SITE(149729))); Value r_97802 = f16630(get(d_97799, NM(152), SITE(149730))); double belt2_97803 = (num(get(d_97799, NM(685), SITE(149731))) / 100.0); Value low9_97804 = ({ const Value t237309 = r_97802; ({ const Value t237310[] = {Value(function(w16633, "", 1, {Value(belt2_97803)}, 2))}; invoke(t237309, NM(52), SITE(149732), t237310, uint32_t(1)); }); });
return ({ Value t237329 = G.LEAF6_4534; ({ const Value t237328 = made(SHAPE(2240), {l_97801, r_97802, Value(belt2_97803), get(d_97799, NM(665), SITE(149733)), get(d_97799, NM(561), SITE(149734)), get(d_97799, NM(563), SITE(149735)), f16630(get(d_97799, NM(1304), SITE(149736))), f16630(get(d_97799, NM(804), SITE(149737))), Value(({ Value t237311 = element(element(l_97801, 0.0), 1.0); Jmin(num(t237311), num(element(element(r_97802, 0.0), 1.0))); })), Value(({ Value t237316 = element(({ const Value t237312 = l_97801; ({ const Value t237313[] = {Value((-1.0))}; invoke(t237312, NM(53), SITE(149738), t237313, uint32_t(1)); }); }), 1.0); Jmax(num(t237316), num(element(({ const Value t237314 = r_97802; ({ const Value t237315[] = {Value((-1.0))}; invoke(t237314, NM(53), SITE(149739), t237315, uint32_t(1)); }); }), 1.0))); })), ({ const Value t237317 = global(NM(14), SITE(149740)); ({ Arr* t237318 = array(1); spread(t237318, ({ const Value t237319 = l_97801; ({ const Value t237320[] = {Value(function(w16634, "", 1, {}, 2))}; invoke(t237319, NM(16), SITE(149741), t237320, uint32_t(1)); }); })); const Value t237318r = invoke(t237317, NM(302), SITE(149742), t237318->a, uint32_t(t237318->n)); keep(t237318); t237318r; }); }), ({ const Value t237321 = global(NM(14), SITE(149743)); ({ Arr* t237322 = array(1); spread(t237322, ({ const Value t237323 = r_97802; ({ const Value t237324[] = {Value(function(w16635, "", 1, {}, 2))}; invoke(t237323, NM(16), SITE(149744), t237324, uint32_t(1)); }); })); const Value t237322r = invoke(t237321, NM(303), SITE(149745), t237322->a, uint32_t(t237322->n)); keep(t237322); t237322r; }); }), Value(({ Value t237327 = ({ const Value t237325 = low9_97804; ({ const Value t237326[] = {Value(function(w16636, "", 2, {}, 2)), Value(0.0)}; invoke(t237325, NM(459), SITE(149746), t237326, uint32_t(2)); }); }); (num(t237327) / num(lengthOf(low9_97804, SITE(149747)))); }))}); put(t237329, i_97798, t237328); t237328; }); });
}
// function 142597
Value w16633(const Call& c) { (void)c;   const double belt2_97803 = num(c.fn->held_()[0]);  Value p_97808 = c[0]; 
return Value(less(element(p_97808, 1.0), Value(belt2_97803), 0));
}
// gap 142802
Value w16666(const Call& c) { Globals& G = *now_; (void)c;     Value o_97895 = c[0]; Value u_97896 = c[1]; 
double s2_97897 = (0.5 + ({ double t237523 = (0.5 * std::cos((num(u_97896) * 2.4))); (t237523 * (less(u_97896, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t237524[] = {o_97895, Value(G.STAND2_4551), Value((-2.0)), Value(0.0), TX(13840), TX(13840)}; call(G.pose2_4567, undefined, t237524, uint32_t(6)); });
(void)({ const double t237525 = 0.3; put(o_97895, Value(9.0), Value(t237525)); t237525; });
(void)({ const double t237526 = 0.32; put(o_97895, Value(11.0), Value(t237526)); t237526; });
(void)({ const double t237528 = (-num(({ const Value t237527[] = {Value(0.05), Value(0.18), Value(s2_97897)}; call(G.mix13_4530, undefined, t237527, uint32_t(3)); }))); put(o_97895, Value(13.0), Value(t237528)); t237528; });
return undefined;
}
// T5 144758
Value f16780(Value p_98702, Value ox_98684, Value k_98686, Value y_98685, Box* m3_98695) { 
Value X_98703 = add(ox_98684, Value((num(element(p_98702, 0.0)) * num(k_98686)))); double Y_98704 = (num(y_98685) - (num(element(p_98702, 1.0)) * num(k_98686)));
return listed({({ double t240268 = ({ double t240267 = (num(element(m3_98695->v, 0.0)) * num(X_98703)); (t240267 + (num(element(m3_98695->v, 2.0)) * Y_98704)); }); add(Value(t240268), element(m3_98695->v, 4.0)); }), ({ double t240270 = ({ double t240269 = (num(element(m3_98695->v, 1.0)) * num(X_98703)); (t240269 + (num(element(m3_98695->v, 3.0)) * Y_98704)); }); add(Value(t240270), element(m3_98695->v, 5.0)); })});
}
Value w16780(const Call& c) { (void)c; const Value ox_98684 = c.fn->held_()[0]; const Value k_98686 = c.fn->held_()[1]; const Value y_98685 = c.fn->held_()[2]; Box* m3_98695 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16780(c[0], ox_98684, k_98686, y_98685, m3_98695)); }
// hand7 144907
Value f16798(double more7_98802, Value col_98803, Value k_98768, Value x_98765, Value at15_98792, Value f3_98769) { 
Value pen7_98804 = Value(function(w16799, "pen7", 1, {k_98768, Value(more7_98802), x_98765, col_98803, at15_98792}, 2));
if (equal(get(f3_98769, NM(56), SITE(152221)), TX(13845))) {
{
(void)({ const Value t240413[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_98804, undefined, t240413, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t240414[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_98804, undefined, t240414, uint32_t(3)); });
if (less(k_98768, Value(20.0), 1)) {
{
for (Walk t240415(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t240415.next();) { Value n3_98809 = t240415.now();
(void)({ const Value t240416[] = {Value(0.024), listed({Value(0.09), Value((num(n3_98809) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_98809)) * 0.012))), Value((num(n3_98809) * 0.036))})}; call(pen7_98804, undefined, t240416, uint32_t(3)); });
}
(void)({ const Value t240417[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_98804, undefined, t240417, uint32_t(3)); });
}
} else {
(void)({ const Value t240418[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_98804, undefined, t240418, uint32_t(3)); });
}
return undefined;
}
// sparks 145713
Value w16851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99256 = c[0]; Value q2_99257 = c[1]; 
Value f3_99258 = get(self, NM(527), SITE(153283));
if (!truthy(({ Value t241618; t241618 = ({ const Value t241619 = f3_99258; if (t241619.none()) goto L241617; get(t241619, NM(1016), SITE(153284)); }); L241617: t241618; }))) {
return undefined;
}
Value l_99259 = get(A3_99256, NM(3390), SITE(153285)); Value e_99260 = get(A3_99256, NM(832), SITE(153286));
double n3_99261 = 0.0; double mx_99262 = 0.0; double my_99263 = 0.0; double mz_99264 = 0.0;
for (Walk t241620((truthy(({ const Value t241621 = get(self, NM(1639), SITE(153291)); !truthy(t241621) ? t241621 : Value(!truthy(get(self, NM(119), SITE(153292)))); })) ? listed({get(f3_99258, NM(1016), SITE(153287)), get(get(self, NM(1639), SITE(153288)), NM(1016), SITE(153289))}) : listed({get(f3_99258, NM(1016), SITE(153290))}))); t241620.next();) { Value K_99265 = t241620.now();
{ double i_99266 = 0.0;
for (; ({ double t241623 = i_99266; less(Value(t241623), lengthOf(K_99265, SITE(153293)), 0); }); (void)(i_99266 = (i_99266 + 6.0))) {
{
if (!less(element(K_99265, (i_99266 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_99267 = ({ Value t241624 = element(K_99265, (i_99266 + 4.0)); (num(t241624) / num(element(K_99265, (i_99266 + 5.0)))); }); double s2_99268 = (i_99266 / 6.0); double age2_99269 = ({ Value t241625 = element(K_99265, (i_99266 + 5.0)); (num(t241625) - num(element(K_99265, (i_99266 + 4.0)))); }); double sv_99270 = ((num(({ const Value t241626[] = {Value((s2_99268 + 3.0))}; call(G.rand_4611, undefined, t241626, uint32_t(1)); })) - 0.5) * 5.0); Value z_99271 = ({ double t241631 = ((equal(get(self, NM(56), SITE(153303)), TX(2679)) ? (({ double t241628 = (num(({ const Value t241627[] = {Value(s2_99268)}; call(G.rand_4611, undefined, t241627, uint32_t(1)); })) - 0.5); (t241628 * num(get(get(self, NM(154), SITE(153294)), NM(4), SITE(153295)))); }) * 0.8) : (equal(get(self, NM(56), SITE(153302)), TX(6832)) ? (num(get(get(self, NM(154), SITE(153296)), NM(4), SITE(153297))) * 0.42) : (truthy(get(self, NM(1349), SITE(153301))) ? ({ Value t241629 = element(get(self, NM(1349), SITE(153298)), 1.0); (num(t241629) - num(get(get(self, NM(236), SITE(153299)), NM(109), SITE(153300)))); }) : ((num(({ const Value t241630[] = {Value(s2_99268)}; call(G.rand_4611, undefined, t241630, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_99270 * age2_99269) * 0.6)); add(Value(t241631), get(get(self, NM(236), SITE(153304)), NM(109), SITE(153305))); }); Value p_99272 = ({ const Value t241632 = self; ({ const Value t241633[] = {A3_99256, q2_99257, element(K_99265, i_99266), z_99271, Value(Jmax(0.02, num(element(K_99265, (i_99266 + 1.0)))))}; invoke(t241632, NM(53), SITE(153306), t241633, uint32_t(5)); }); }); Value at15_99273 = get(({ const Value t241634 = get(A3_99256, NM(1459), SITE(153307)); ({ const Value t241635[] = {({ Value t241636 = get(q2_99257, NM(53), SITE(153308)); add(t241636, element(K_99265, i_99266)); }), Value(object())}; invoke(t241634, NM(53), SITE(153309), t241635, uint32_t(2)); }); }), NM(120), SITE(153310)); double x_99274 = ({ Value t241637 = element(p_99272, 0.0); (num(t241637) - num(element(e_99260, 0.0))); }); double y_99275 = ({ Value t241638 = element(p_99272, 1.0); (num(t241638) - num(element(e_99260, 1.0))); }); double w_99276 = ({ Value t241639 = element(p_99272, 2.0); (num(t241639) - num(element(e_99260, 2.0))); }); double deep4_99277 = ({ double t241640 = (x_99274 * num(element(get(A3_99256, NM(1723), SITE(153311)), 0.0))); (t241640 + (w_99276 * num(element(get(A3_99256, NM(1723), SITE(153312)), 2.0)))); });
(void)(n3_99261 = (n3_99261 + h4_99267));
(void)(mx_99262 = ({ double t241641 = mx_99262; (t241641 + (num(element(p_99272, 0.0)) * h4_99267)); }));
(void)(my_99263 = ({ double t241642 = my_99263; (t241642 + (num(z_99271) * h4_99267)); }));
(void)(mz_99264 = ({ double t241643 = mz_99264; (t241643 + (num(element(p_99272, 2.0)) * h4_99267)); }));
if (((deep4_99277 < 0.45) || ({ Value t241644 = add(get(A3_99256, NM(3393), SITE(153313)), Value(54.0)); less(t241644, lengthOf(l_99259, SITE(153314)), 1); }))) {
continue;
}
double len2_99278 = (0.014 + (0.01 * num(({ const Value t241645[] = {Value((s2_99268 + 9.0))}; call(G.rand_4611, undefined, t241645, uint32_t(1)); })))); double v_99279 = ({ Value t241648 = element(K_99265, (i_99266 + 2.0)); (num(t241648) - (num(({ const Value t241647 = ({ const Value t241646 = get(f3_99258, NM(182), SITE(153315)); truthy(t241646) ? t241646 : get(self, NM(927), SITE(153316)); }); truthy(t241647) ? t241647 : Value(0.0); })) * 0.7)); }); Value d_99280 = listed({Value(((-((std::sin(num(at15_99273)) * v_99279) + (std::cos(num(at15_99273)) * sv_99270))) * len2_99278)), Value(((-num(element(K_99265, (i_99266 + 3.0)))) * len2_99278)), Value((((std::cos(num(at15_99273)) * v_99279) - (std::sin(num(at15_99273)) * sv_99270)) * len2_99278))}); Value c2_99281 = ((h4_99267 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_99267 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_99267 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_99282 = listed({Value((x_99274 + (num(element(d_99280, 0.0)) / 2.0))), Value((y_99275 + (num(element(d_99280, 1.0)) / 2.0))), Value((w_99276 + (num(element(d_99280, 2.0)) / 2.0)))});
Value X_99283 = listed({Value(({ double t241651 = ({ Value t241649 = element(d_99280, 1.0); (num(t241649) * num(element(m3_99282, 2.0))); }); (t241651 - ({ Value t241650 = element(d_99280, 2.0); (num(t241650) * num(element(m3_99282, 1.0))); })); })), Value(({ double t241654 = ({ Value t241652 = element(d_99280, 2.0); (num(t241652) * num(element(m3_99282, 0.0))); }); (t241654 - ({ Value t241653 = element(d_99280, 0.0); (num(t241653) * num(element(m3_99282, 2.0))); })); })), Value(({ double t241657 = ({ Value t241655 = element(d_99280, 0.0); (num(t241655) * num(element(m3_99282, 1.0))); }); (t241657 - ({ Value t241656 = element(d_99280, 1.0); (num(t241656) * num(element(m3_99282, 0.0))); })); }))});
double r_99284 = ((0.007 + (deep4_99277 * 0.0016)) / Jmax(0.000001, num(({ const Value t241658 = global(NM(14), SITE(153317)); ({ Arr* t241659 = array(1); spread(t241659, X_99283); const Value t241659r = invoke(t241658, NM(1778), SITE(153318), t241659->a, uint32_t(t241659->n)); keep(t241659); t241659r; }); }))));
(void)(X_99283 = ({ const Value t241660 = X_99283; ({ const Value t241661[] = {Value(function(w16852, "", 1, {Value(r_99284)}, 2))}; invoke(t241660, NM(16), SITE(153319), t241661, uint32_t(1)); }); }));
Value j_99285 = get(A3_99256, NM(3393), SITE(153320));
for (Walk t241662(G.CORN3_4614); t241662.next();) { const Value t241663 = listOf(t241662.now()); Value u_99287 = element(t241663, 0.0); Value t_99288 = element(t241663, 1.0);
{
double b_99289 = (less(t_99288, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t241667 = ({ const double t241665 = num(j_99285); j_99285 = Value((t241665 + 1.0)); t241665; }); ({ const double t241666 = ({ double t241664 = (x_99274 + ((num(element(X_99283, 0.0)) * num(u_99287)) * 2.4)); (t241664 + (num(element(d_99280, 0.0)) * b_99289)); }); put(l_99259, Value(t241667), Value(t241666)); t241666; }); });
(void)({ double t241671 = ({ const double t241669 = num(j_99285); j_99285 = Value((t241669 + 1.0)); t241669; }); ({ const double t241670 = ({ double t241668 = (y_99275 + ((num(element(X_99283, 1.0)) * num(u_99287)) * 2.4)); (t241668 + (num(element(d_99280, 1.0)) * b_99289)); }); put(l_99259, Value(t241671), Value(t241670)); t241670; }); });
(void)({ double t241675 = ({ const double t241673 = num(j_99285); j_99285 = Value((t241673 + 1.0)); t241673; }); ({ const double t241674 = ({ double t241672 = (w_99276 + ((num(element(X_99283, 2.0)) * num(u_99287)) * 2.4)); (t241672 + (num(element(d_99280, 2.0)) * b_99289)); }); put(l_99259, Value(t241675), Value(t241674)); t241674; }); });
(void)({ const Value t241677 = u_99287; put(l_99259, Value(({ const double t241676 = num(j_99285); j_99285 = Value((t241676 + 1.0)); t241676; })), t241677); t241677; });
(void)({ const double t241679 = 0.0; put(l_99259, Value(({ const double t241678 = num(j_99285); j_99285 = Value((t241678 + 1.0)); t241678; })), Value(t241679)); t241679; });
(void)({ double t241682 = ({ const double t241680 = num(j_99285); j_99285 = Value((t241680 + 1.0)); t241680; }); ({ const Value t241681 = element(c2_99281, 0.0); put(l_99259, Value(t241682), t241681); t241681; }); });
(void)({ double t241685 = ({ const double t241683 = num(j_99285); j_99285 = Value((t241683 + 1.0)); t241683; }); ({ const Value t241684 = element(c2_99281, 1.0); put(l_99259, Value(t241685), t241684); t241684; }); });
(void)({ double t241688 = ({ const double t241686 = num(j_99285); j_99285 = Value((t241686 + 1.0)); t241686; }); ({ const Value t241687 = element(c2_99281, 2.0); put(l_99259, Value(t241688), t241687); t241687; }); });
(void)({ const double t241690 = (truthy(b_99289) ? 0.0 : 1.0); put(l_99259, Value(({ const double t241689 = num(j_99285); j_99285 = Value((t241689 + 1.0)); t241689; })), Value(t241690)); t241690; });
}
}
(void)({ const Value t241691 = j_99285; set(A3_99256, NM(3393), t241691, SITE(153321)); t241691; });
}
} }
}
if ((n3_99261 > 0.5)) {
(void)({ const Value t241692 = A3_99256; ({ const Value t241693[] = {listed({Value(({ double t241694 = mx_99262; (t241694 / n3_99261); })), add(get(({ const Value t241695 = get(A3_99256, NM(1459), SITE(153322)); ({ const Value t241696[] = {get(q2_99257, NM(53), SITE(153323)), Value(object())}; invoke(t241695, NM(53), SITE(153324), t241696, uint32_t(2)); }); }), NM(8), SITE(153325)), Value(0.05)), Value(({ double t241697 = mz_99264; (t241697 / n3_99261); }))}), Value(Jmin(3.2, (0.6 + (n3_99261 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_99261 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t241692, NM(853), SITE(153326), t241693, uint32_t(5)); }); });
}
(void)({ my_99263; undefined; });
if (less(get(self, NM(1232), SITE(153327)), Value(0.03), 1)) {
{
Value p_99290 = ({ const Value t241698 = self; ({ const Value t241699[] = {A3_99256, q2_99257, ({ const Value t241700 = self; invoke(t241700, NM(1901), SITE(153328), nullptr, uint32_t(0)); }), get(get(self, NM(236), SITE(153329)), NM(109), SITE(153330)), Value(0.05)}; invoke(t241698, NM(53), SITE(153331), t241699, uint32_t(5)); }); });
(void)({ const Value t241701 = A3_99256; ({ const Value t241702[] = {p_99290, Value((2.4 + (3.0 * num(get(self, NM(1232), SITE(153332)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t241703[] = {Value((num(get(self, NM(1232), SITE(153333))) * 3.0))}; call(G.clamp20_4605, undefined, t241703, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t241701, NM(853), SITE(153334), t241702, uint32_t(5)); }); });
(void)({ const Value t241704 = A3_99256; ({ const Value t241705[] = {listed({element(p_99290, 0.0), add(element(p_99290, 1.0), Value(1.0)), element(p_99290, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1232), SITE(153335)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t241711 = (0.34 * num(({ const Value t241706[] = {Value((num(get(self, NM(1232), SITE(153336))) * 3.0))}; call(G.clamp20_4605, undefined, t241706, uint32_t(1)); }))); (t241711 * (0.25 + (0.75 * num(({ const Value t241707[] = {Value(((({ double t241710 = ({ Value t241708 = element(p_99290, 0.0); (num(t241708) - num(element(e_99260, 0.0))); }); Jhypot(t241710, ({ Value t241709 = element(p_99290, 2.0); (num(t241709) - num(element(e_99260, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4605, undefined, t241707, uint32_t(1)); }))))); }))}; invoke(t241704, NM(853), SITE(153337), t241705, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148577
Value w17151(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_100329 = c[0]; 
return ({ const Value t245385 = b_100329; !truthy(t245385) ? t245385 : ({ const Value t245384[] = {Value(function(w17152, "", 2, {b_100329, self}, 2))}; construct(global(NM(3011), SITE(156997)), t245384, uint32_t(1)); }); });
}
// function 148766
Value w17184(const Call& c) { (void)c;     Value e_100414 = c[0]; 
return Value(({ double t245751 = (({ Value t245750 = ({ Value t245747 = ({ const Value t245743 = e_100414; ({ const Value t245744[] = {TX(56)}; invoke(t245743, NM(53), SITE(157303), t245744, uint32_t(1)); }); }); add(t245747, ({ const Value t245745 = e_100414; ({ const Value t245746[] = {Value(350.0)}; invoke(t245745, NM(212), SITE(157304), t245746, uint32_t(1)); }); })); }); (num(t245750) * num(({ const Value t245748 = e_100414; ({ const Value t245749[] = {Value(0.0), Value(5.0)}; invoke(t245748, NM(394), SITE(157305), t245749, uint32_t(2)); }); }))); }) * 0.7); (t245751 * double(less(get(e_100414, NM(197), SITE(157306)), Value(1700.0), 0))); }));
}
// function 148862
Value w17274(const Call& c) { (void)c;     Value e_100504 = c[0]; 
return Value((({ Value t246383 = ({ const Value t246378 = e_100504; ({ const Value t246379[] = {TX(3378), TX(204), TX(56)}; invoke(t246378, NM(53), SITE(157619), t246379, uint32_t(3)); }); }); (num(t246383) * num(({ Value t246382 = ({ const Value t246380 = e_100504; ({ const Value t246381[] = {Value((-3.0)), Value(2.0)}; invoke(t246380, NM(394), SITE(157620), t246381, uint32_t(2)); }); }); add(t246382, Value((0.08 * num(get(e_100504, NM(341), SITE(157621)))))); }))); }) * 0.8));
}
// function 149094
Value w17441(const Call& c) { (void)c;     Value e_100679 = c[0]; 
return Value((({ Value t247465 = ({ Value t247462 = ({ Value t247461 = get(e_100679, NM(3740), SITE(158127)); add(t247461, Value((0.5 * num(get(e_100679, NM(3739), SITE(158128)))))); }); add(t247462, Value((0.3 * num(get(e_100679, NM(341), SITE(158129)))))); }); (num(t247465) * num(({ const Value t247463 = e_100679; ({ const Value t247464[] = {Value(125.0), Value(250.0)}; invoke(t247463, NM(411), SITE(158130), t247464, uint32_t(2)); }); }))); }) * 1.2));
}
// step 149302
Value w17557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100828 = c[0]; Value dt_100829 = c[1]; 
(void)({ const Value t248324 = self; const Value t248326 = get(t248324, NM(147), SITE(158661)); const Value t248327 = add(t248326, dt_100829); set(t248324, NM(147), t248327, SITE(158662)); t248327; });
Value t_100830 = get(self, NM(147), SITE(158663));
(void)({ const Value t248331 = ({ const Value t248330 = get(o_100828, NM(1806), SITE(158664)); !t248330.none() ? t248330 : ({ Value t248329 = get(self, NM(1806), SITE(158665)); add(t248329, Value(((num(({ const Value t248328 = get(o_100828, NM(1891), SITE(158666)); truthy(t248328) ? t248328 : Value(0.0); })) / 3.6) * num(dt_100829)))); }); }); set(self, NM(1806), t248331, SITE(158667)); t248331; });
double kmh_100831 = std::fabs(num(({ const Value t248332 = get(o_100828, NM(1891), SITE(158668)); truthy(t248332) ? t248332 : Value(0.0); })));
(void)({ const Value t248333 = o_100828; set(self, NM(2939), t248333, SITE(158669)); t248333; });
Value room8_100832 = (equal(get(o_100828, NM(78), SITE(158675)), TX(354)) ? ({ const Value t248340 = ({ Value t248335; t248335 = ({ const Value t248337 = ({ const Value t248336 = get(o_100828, NM(144), SITE(158670)); if (t248336.none()) goto L248334; get(t248336, NM(78), SITE(158671)); }); if (t248337.none()) goto L248334; const Value t248338 = get(t248337, NM(1928), SITE(158672)); if (t248338.none()) goto L248334; ({ const Value t248339[] = {get(o_100828, NM(144), SITE(158673)), get(self, NM(1806), SITE(158674))}; call(t248338, t248337, t248339, uint32_t(2)); }); }); L248334: t248335; }); truthy(t248340) ? t248340 : TX(2); }) : null);
if ((!truthy(get(o_100828, NM(78), SITE(158676))) || equal(room8_100832, TX(2)))) {
{
(void)({ const Value t248341 = Value(array()); set(self, NM(818), t248341, SITE(158677)); t248341; });
(void)({ const Value t248342 = get(self, NM(3743), SITE(158678)); invoke(t248342, NM(193), SITE(158679), nullptr, uint32_t(0)); });
(void)({ const Value t248343 = Value(array()); set(self, NM(3744), t248343, SITE(158680)); t248343; });
(void)({ const Value t248344 = ((kmh_100831 < 3.0) ? add(get(self, NM(541), SITE(158681)), dt_100829) : Value(0.0)); set(self, NM(541), t248344, SITE(158682)); t248344; });
if (truthy(get(o_100828, NM(78), SITE(158683)))) {
(void)({ const Value t248345 = self; ({ const Value t248346[] = {o_100828}; invoke(t248345, NM(3754), SITE(158684), t248346, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t248347 = get(self, NM(3755), SITE(158685)); !equal(t248347, get(o_100828, NM(78), SITE(158686))); })) {
{
if (truthy(get(self, NM(3755), SITE(158687)))) {
{
Value p_100835 = get(self, NM(1806), SITE(158688));
(void)({ const Value t248348 = self; invoke(t248348, NM(193), SITE(158689), nullptr, uint32_t(0)); });
(void)({ const Value t248349 = p_100835; set(self, NM(1806), t248349, SITE(158690)); t248349; });
}
}
(void)({ const Value t248350 = get(o_100828, NM(78), SITE(158691)); set(self, NM(3755), t248350, SITE(158692)); t248350; });
}
}
if ((((num(t_100830) - num(get(self, NM(116), SITE(158693)))) > 1.0) || !truthy(get(self, NM(231), SITE(158694))))) {
{
(void)({ const Value t248351 = t_100830; set(self, NM(116), t248351, SITE(158695)); t248351; });
(void)({ const Value t248352 = self; ({ const Value t248353[] = {o_100828}; invoke(t248352, NM(3756), SITE(158696), t248353, uint32_t(1)); }); });
(void)({ const Value t248356 = ({ const Value t248354 = self; ({ const Value t248355[] = {o_100828}; invoke(t248354, NM(2700), SITE(158697), t248355, uint32_t(1)); }); }); set(self, NM(231), t248356, SITE(158698)); t248356; });
(void)({ const Value t248357 = self; ({ const Value t248358[] = {Value(kmh_100831)}; invoke(t248357, NM(1065), SITE(158699), t248358, uint32_t(1)); }); });
(void)({ const Value t248359 = self; invoke(t248359, NM(474), SITE(158700), nullptr, uint32_t(0)); });
}
}
Value e_100833 = get(self, NM(231), SITE(158701));
(void)({ const double t248360 = kmh_100831; set(e_100833, NM(1891), Value(t248360), SITE(158702)); t248360; });
(void)({ const Value t248361 = self; const Value t248363 = get(t248361, NM(3736), SITE(158703)); const Value t248364 = add(t248363, Value(({ double t248368 = ({ Value t248366 = ({ const Value t248365 = get(o_100828, NM(3757), SITE(158704)); truthy(t248365) ? t248365 : Value(0.0); }); (num(t248366) - num(get(self, NM(3736), SITE(158705)))); }); (t248368 * num(({ const Value t248367[] = {Value((num(dt_100829) * 5.0))}; call(G.lim4_4733, undefined, t248367, uint32_t(1)); }))); }))); set(t248361, NM(3736), t248364, SITE(158706)); t248364; });
double open11_100834 = ((kmh_100831 > 45.0) ? 0.0 : (truthy(get(o_100828, NM(2378), SITE(158708))) ? (0.3 * num(({ const Value t248369[] = {Value((1.0 - (num(get(self, NM(3736), SITE(158707))) * 3.0)))}; call(G.lim4_4733, undefined, t248369, uint32_t(1)); }))) : 1.0));
(void)({ const Value t248370 = self; const Value t248372 = get(t248370, NM(824), SITE(158709)); const Value t248373 = add(t248372, Value(({ double t248375 = (open11_100834 - num(get(self, NM(824), SITE(158710)))); (t248375 * num(({ const Value t248374[] = {Value((num(dt_100829) * (less(Value(open11_100834), get(self, NM(824), SITE(158711)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4733, undefined, t248374, uint32_t(1)); }))); }))); set(t248370, NM(824), t248373, SITE(158712)); t248373; });
(void)({ const Value t248376 = ((kmh_100831 < 3.0) ? add(get(self, NM(541), SITE(158713)), dt_100829) : Value(0.0)); set(self, NM(541), t248376, SITE(158714)); t248376; });
if ((less(get(self, NM(3736), SITE(158715)), Value(0.33), 1) && less(t_100830, ({ const Value t248377 = get(get(self, NM(2040), SITE(158716)), NM(3736), SITE(158717)); !t248377.none() ? t248377 : Value((-9.0)); }), 1))) {
{
(void)({ Value t248379 = get(self, NM(2040), SITE(158718)); ({ const Value t248378 = add(t_100830, Value(1.5)); set(t248379, NM(3736), t248378, SITE(158719)); t248378; }); });
(void)({ const Value t248380 = self; ({ const Value t248381[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t248380, NM(981), SITE(158720), t248381, uint32_t(3)); }); });
if (less(({ const Value t248382 = self; invoke(t248382, NM(1295), SITE(158721), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t248383 = self; ({ const Value t248384[] = {Value(1.2), Value(0.7)}; invoke(t248383, NM(1629), SITE(158722), t248384, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t248387 = ({ const Value t248385 = get(o_100828, NM(815), SITE(158723)); !truthy(t248385) ? t248385 : Value(!truthy(get(self, NM(3758), SITE(158724)))); }); !truthy(t248387) ? t248387 : Value(less(t_100830, ({ const Value t248386 = get(get(self, NM(2040), SITE(158725)), NM(815), SITE(158726)); !t248386.none() ? t248386 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t248389 = get(self, NM(2040), SITE(158727)); ({ const Value t248388 = add(t_100830, Value(7.0)); set(t248389, NM(815), t248388, SITE(158728)); t248388; }); });
(void)({ const Value t248390 = self; ({ const Value t248391[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t248390, NM(981), SITE(158729), t248391, uint32_t(3)); }); });
(void)({ const Value t248392 = self; ({ const Value t248393[] = {Value(0.9), Value(0.85)}; invoke(t248392, NM(1629), SITE(158730), t248393, uint32_t(2)); }); });
}
}
(void)({ const bool t248394 = !!truthy(get(o_100828, NM(815), SITE(158731))); set(self, NM(3758), Value(t248394), SITE(158732)); t248394; });
if (truthy(({ const Value t248396 = get(o_100828, NM(605), SITE(158733)); !truthy(t248396) ? t248396 : Value(less(t_100830, ({ const Value t248395 = get(get(self, NM(2040), SITE(158734)), NM(605), SITE(158735)); !t248395.none() ? t248395 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t248398 = get(self, NM(2040), SITE(158736)); ({ const Value t248397 = add(t_100830, Value(75.0)); set(t248398, NM(605), t248397, SITE(158737)); t248397; }); });
(void)({ const Value t248399 = self; ({ const Value t248400[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t248399, NM(1629), SITE(158738), t248400, uint32_t(3)); }); });
}
}
(void)({ const Value t248401 = self; ({ const Value t248402[] = {o_100828, dt_100829}; invoke(t248401, NM(3759), SITE(158739), t248402, uint32_t(2)); }); });
(void)({ const Value t248403 = self; ({ const Value t248404[] = {o_100828}; invoke(t248403, NM(2062), SITE(158740), t248404, uint32_t(1)); }); });
(void)({ const Value t248405 = self; ({ const Value t248406[] = {o_100828}; invoke(t248405, NM(1336), SITE(158741), t248406, uint32_t(1)); }); });
(void)({ const Value t248407 = self; ({ const Value t248408[] = {o_100828, dt_100829}; invoke(t248407, NM(3375), SITE(158742), t248408, uint32_t(2)); }); });
(void)({ const Value t248409 = self; ({ const Value t248410[] = {o_100828}; invoke(t248409, NM(3760), SITE(158743), t248410, uint32_t(1)); }); });
{ Value i_100836 = lengthOf(get(self, NM(2010), SITE(158744)), SITE(158745));
for (; truthy(({ const double t248412 = num(i_100836); i_100836 = Value((t248412 - 1.0)); t248412; })); ) {
if (less(get(({ Value t248413 = get(self, NM(2010), SITE(158746)); element(t248413, i_100836); }), NM(53), SITE(158747)), t_100830, 2)) {
(void)({ const Value t248416 = element(({ const Value t248414 = get(self, NM(2010), SITE(158748)); ({ const Value t248415[] = {i_100836, Value(1.0)}; invoke(t248414, NM(333), SITE(158749), t248415, uint32_t(2)); }); }), 0.0); invoke(t248416, NM(949), SITE(158750), nullptr, uint32_t(0)); });
}
} }
if (less(t_100830, get(self, NM(3418), SITE(158751)), 1)) {
{
(void)({ const Value t248417 = add(t_100830, get(self, NM(476), SITE(158752))); set(self, NM(3418), t248417, SITE(158753)); t248417; });
(void)({ const Value t248420 = add(t_100830, Value((less(get(e_100833, NM(341), SITE(158756)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t248418 = self; invoke(t248418, NM(1295), SITE(158754), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t248419 = self; invoke(t248419, NM(1295), SITE(158755), nullptr, uint32_t(0)); }))))))); set(self, NM(2166), t248420, SITE(158757)); t248420; });
(void)({ const double t248423 = ({ double t248422 = ((num(get(self, NM(2166), SITE(158758))) - num(t_100830)) + 28.0); (t248422 + (45.0 * num(({ const Value t248421 = self; invoke(t248421, NM(1295), SITE(158759), nullptr, uint32_t(0)); })))); }); set(self, NM(476), Value(t248423), SITE(158760)); t248423; });
}
}
if (((kmh_100831 < 62.0) && !truthy(get(e_100833, NM(471), SITE(158761))))) {
{
for (Walk t248424(get(self, NM(818), SITE(158762))); t248424.next();) { Value r_100837 = t248424.now();
if (less(t_100830, get(r_100837, NM(514), SITE(158763)), 3)) {
(void)({ const Value t248425 = self; ({ const Value t248426[] = {r_100837}; invoke(t248425, NM(241), SITE(158764), t248426, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248427 = self; ({ const Value t248428[] = {Value(kmh_100831)}; invoke(t248427, NM(3761), SITE(158765), t248428, uint32_t(1)); }); });
for (Walk t248429(get(self, NM(818), SITE(158766))); t248429.next();) { Value r_100838 = t248429.now();
(void)({ const Value t248430 = r_100838; const Value t248432 = get(t248430, NM(7), SITE(158767)); const Value t248433 = add(t248432, Value((num(get(r_100838, NM(2701), SITE(158768))) * num(dt_100829)))); set(t248430, NM(7), t248433, SITE(158769)); t248433; });
}
return undefined;
}
// one9 149638
Value w17602(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_101004 = c.fn->held_()[0]; const double L3_101006 = num(c.fn->held_()[1]);  Value x_101015 = c[0]; Value z2_101016 = c[1]; Value wait_101017 = c[2]; 
return ({ const Value t249004 = get(self, NM(2010), SITE(159321)); ({ const Value t249005[] = {made(SHAPE(2351), {add(get(self, NM(147), SITE(159322)), wait_101017), Value(function(w17603, "do", 0, {k_101004, x_101015, z2_101016, Value(L3_101006), self}, 2))})}; invoke(t249004, NM(2), SITE(159323), t249005, uint32_t(1)); }); });
}
// function 150044
Value w17644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_101184 = c[0]; 
return ({ const Value t249690 = self; ({ const Value t249691[] = {k2_101184}; invoke(t249690, NM(2873), SITE(159966), t249691, uint32_t(1)); }); });
}
// function 150166
Value w17655(const Call& c) { (void)c;     Value p_101235 = c[0]; 
return Value((!equal(get(p_101235, NM(2156), SITE(160142)), TX(227)) || equal(get(p_101235, NM(158), SITE(160143)), TX(14222))));
}
// function 150278
Value w17663(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0];  Value k2_101272 = c[0]; 
return element(H6_101260, k2_101272);
}
// function 150383
Value w17682(const Call& c) { (void)c;   const Value p_101317 = c.fn->held_()[0];  Value v2_101322 = c[0]; 
return ({ const bool t250188 = !equal(get(get(v2_101322, NM(236), SITE(160447)), NM(2156), SITE(160448)), TX(227)); !t250188 ? Value(t250188) : ({ const Value t250187 = f17681(p_101317); truthy(t250187) ? t250187 : Value(!truthy(f17681(get(v2_101322, NM(236), SITE(160449))))); }); });
}
// function 150955
Value w17733(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_101582 = c.fn->held_()[0]; const Value b_101583 = c.fn->held_()[1]; const Value a2_101567 = c.fn->held_()[2];  Value q3_101589 = c[0]; Value i_101590 = c[1]; 
return ({ const Value t251078 = get(q3_101589, NM(657), SITE(161325)); ({ const Value t251079[] = {Value((equal(k_101582, TX(862)) ? (0.8 + (0.3 * num(({ const Value t251080[] = {Value(31.0), i_101590, Value((num(get(self, NM(147), SITE(161326))) / 19.0))}; call(G.noise_229, undefined, t251080, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t251088 = ((-0.12) + (0.5 * num(({ const Value t251081[] = {add(Value(31.0), lengthOf(k_101582, SITE(161327))), i_101590, Value(({ double t251083 = (700.0 * num(get(b_101583, NM(2180), SITE(161328)))); (t251083 + ({ Value t251082 = get(self, NM(147), SITE(161329)); (num(t251082) / (6.5 + (2.0 * num(i_101590)))); })); }))}; call(G.noise_229, undefined, t251081, uint32_t(3)); })))); (t251088 - (1.6 * num(({ const Value t251084[] = {Value(((num(({ const Value t251085[] = {add(Value(57.0), lengthOf(k_101582, SITE(161330))), i_101590, Value(({ double t251087 = (900.0 * num(get(b_101583, NM(2180), SITE(161331)))); (t251087 + ({ Value t251086 = get(self, NM(147), SITE(161332)); (num(t251086) / (23.0 + (6.0 * num(i_101590)))); })); }))}; call(G.noise_229, undefined, t251085, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4746, undefined, t251084, uint32_t(1)); })))); }))))), a2_101567, Value(0.7)}; invoke(t251078, NM(3703), SITE(161333), t251079, uint32_t(3)); }); });
}
// R4 152126
double f17906(Box* s2_102108) { 
return (num((s2_102108->v = Value(Jmod((num(s2_102108->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// desk 152641
Value w17935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102378 = c[0]; Value t_102379 = c[1]; 
const Value t253449 = get(self, NM(182), SITE(163269)); needObject(t253449); Value k_102380 = get(t253449, NM(158), SITE(163270)); Value X_102381 = get(t253449, NM(108), SITE(163271)); Value g_102382 = get(get(self, NM(182), SITE(163272)), NM(8), SITE(163273)); Value A3_102383 = ({ Value t253450 = G.ART_1499; element(t253450, get(self, NM(135), SITE(163274))); }); bool plane2_102384 = equal(get(get(self, NM(2052), SITE(163275)), NM(56), SITE(163276)), TX(134)); Value l_102385 = ({ Value t253452 = ({ const Value t253451[] = {get(A3_102383, NM(561), SITE(163277))}; call(X_102381, undefined, t253451, uint32_t(1)); }); add(t253452, Value(((plane2_102384 ? 0.7 : 1.62) * num(k_102380)))); }); double B13_102386 = (num(g_102382) - (0.07 * num(k_102380)));
(void)({ Value t253453 = add(l_102385, Value((0.3 * num(k_102380)))); double t253454 = (0.48 * num(k_102380)); double t253455 = Jmax(2.0, (0.07 * num(k_102380))); f1813(x_102378, t253453, Value(B13_102386), Value(t253454), Value(t253455), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t253456 = add(l_102385, Value((0.06 * num(k_102380)))); double t253457 = (B13_102386 - (0.84 * num(k_102380))); double t253458 = (0.5 * num(k_102380)); f17936(t253456, t253457, t253458, (0.84 * num(k_102380)), TX(22), MISSING, x_102378); });
(void)({ Value t253459 = add(l_102385, Value((0.11 * num(k_102380)))); double t253460 = (B13_102386 - (0.66 * num(k_102380))); double t253461 = (0.4 * num(k_102380)); f17936(t253459, t253460, t253461, (0.52 * num(k_102380)), TX(14300), 0.5, x_102378); });
(void)({ double t253462 = (B13_102386 - (0.9 * num(k_102380))); double t253463 = (0.64 * num(k_102380)); f17936(l_102385, t253462, t253463, (0.07 * num(k_102380)), TX(2675), MISSING, x_102378); });
(void)({ Value t253464 = add(l_102385, Value((0.27 * num(k_102380)))); double t253465 = (B13_102386 - (1.02 * num(k_102380))); double t253466 = (0.05 * num(k_102380)); double t253467 = (0.12 * num(k_102380)); f17936(t253464, t253465, t253466, t253467, G.DARK13_4796, 0.0, x_102378); });
(void)({ Value t253468 = add(l_102385, Value((0.06 * num(k_102380)))); double t253469 = (B13_102386 - (1.4 * num(k_102380))); double t253470 = (0.5 * num(k_102380)); f17936(t253468, t253469, t253470, (0.38 * num(k_102380)), TX(14301), 1.1, x_102378); });
(void)({ const Value t253471 = x_102378; invoke(t253471, NM(31), SITE(163278), nullptr, uint32_t(0)); });
(void)({ const Value t253472 = x_102378; invoke(t253472, NM(174), SITE(163279), nullptr, uint32_t(0)); });
(void)({ const Value t253473 = x_102378; ({ const Value t253474[] = {add(l_102385, Value((0.09 * num(k_102380)))), Value((B13_102386 - (1.37 * num(k_102380)))), Value((0.44 * num(k_102380))), Value((0.32 * num(k_102380)))}; invoke(t253473, NM(229), SITE(163280), t253474, uint32_t(4)); }); });
(void)({ const Value t253475 = x_102378; invoke(t253475, NM(305), SITE(163281), nullptr, uint32_t(0)); });
Value n3_102388 = ({ const Value t253476[] = {Value(({ Value t253479 = ({ const Value t253477 = get(t_102379, NM(0), SITE(163282)); truthy(t253477) ? t253477 : Value(0.0); }); (num(t253479) / num(({ const Value t253478 = get(t_102379, NM(1906), SITE(163283)); truthy(t253478) ? t253478 : Value(6000.0); }))); }))}; call(G.clamp23_4789, undefined, t253476, uint32_t(1)); });
(void)({ const Value t253480 = get(G.C_30, NM(1533), SITE(163284)); set(x_102378, NM(173), t253480, SITE(163285)); t253480; });
(void)({ const double t253481 = Jmax(1.0, (0.025 * num(k_102380))); set(x_102378, NM(177), Value(t253481), SITE(163286)); t253481; });
(void)({ const Value t253482 = x_102378; invoke(t253482, NM(174), SITE(163287), nullptr, uint32_t(0)); });
(void)({ const Value t253483 = x_102378; ({ const Value t253484[] = {add(l_102385, Value((0.1 * num(k_102380)))), Value((B13_102386 - (1.09 * num(k_102380))))}; invoke(t253483, NM(181), SITE(163288), t253484, uint32_t(2)); }); });
(void)({ const Value t253485 = x_102378; ({ const Value t253486[] = {add(l_102385, Value(((0.1 + (0.24 * num(n3_102388))) * num(k_102380)))), Value((B13_102386 - ((1.12 + (0.1 * num(n3_102388))) * num(k_102380)))), add(l_102385, Value(((0.1 + (0.42 * num(n3_102388))) * num(k_102380)))), Value((B13_102386 - ((1.09 + (0.24 * num(n3_102388))) * num(k_102380))))}; invoke(t253485, NM(227), SITE(163289), t253486, uint32_t(4)); }); });
(void)({ const Value t253487 = x_102378; invoke(t253487, NM(178), SITE(163290), nullptr, uint32_t(0)); });
(void)({ const Value t253488 = x_102378; invoke(t253488, NM(38), SITE(163291), nullptr, uint32_t(0)); });
(void)({ const Value t253489 = TX(3971); set(x_102378, NM(25), t253489, SITE(163292)); t253489; });
(void)({ const Value t253490 = x_102378; ({ const Value t253491[] = {add(l_102385, Value((0.5 * num(k_102380)))), Value((B13_102386 - (0.955 * num(k_102380)))), Value((0.1 * num(k_102380))), Value((0.055 * num(k_102380)))}; invoke(t253490, NM(44), SITE(163293), t253491, uint32_t(4)); }); });
(void)({ const Value t253492 = TX(14302); set(x_102378, NM(25), t253492, SITE(163294)); t253492; });
(void)({ const Value t253493 = x_102378; invoke(t253493, NM(174), SITE(163295), nullptr, uint32_t(0)); });
(void)({ const Value t253494 = x_102378; ({ const Value t253495[] = {add(l_102385, Value((0.55 * num(k_102380)))), Value((B13_102386 - (0.955 * num(k_102380)))), Value((0.042 * num(k_102380))), Value(M_PI), Value(G.TAU66_4790)}; invoke(t253494, NM(190), SITE(163296), t253495, uint32_t(5)); }); });
(void)({ const Value t253496 = x_102378; invoke(t253496, NM(176), SITE(163297), nullptr, uint32_t(0)); });
(void)({ const Value t253497 = (less(get(t_102379, NM(2378), SITE(163298)), Value(0.0), 1) ? TX(7215) : TX(14303)); set(x_102378, NM(25), t253497, SITE(163299)); t253497; });
(void)({ const Value t253498 = x_102378; invoke(t253498, NM(174), SITE(163300), nullptr, uint32_t(0)); });
(void)({ const Value t253499 = x_102378; ({ const Value t253500[] = {add(l_102385, Value((0.17 * num(k_102380)))), Value((B13_102386 - (0.75 * num(k_102380)))), Value(Jmax(1.0, (0.025 * num(k_102380)))), Value(0.0), Value(G.TAU66_4790)}; invoke(t253499, NM(190), SITE(163301), t253500, uint32_t(5)); }); });
(void)({ const Value t253501 = x_102378; invoke(t253501, NM(176), SITE(163302), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1682), SITE(163303)), NM(2526), SITE(163304)))) {
(void)({ const Value t253502 = self; ({ const Value t253503[] = {x_102378}; invoke(t253502, NM(2042), SITE(163305), t253503, uint32_t(1)); }); });
}
return undefined;
}
// function 153706
Value w18071(const Call& c) { (void)c;   const Value T5_103129 = c.fn->held_()[0]; const Value v_103130 = c.fn->held_()[1];  Value o_103133 = c[0]; 
return Value(((((less(get(o_103133, NM(139), SITE(164837)), Value(0.0), 1) && !truthy(get(o_103133, NM(541), SITE(164838)))) && ({ Value t255261 = get(o_103133, NM(53), SITE(164839)); less(t255261, Value((num(get(T5_103129, NM(951), SITE(164840))) - 0.2)), 0); })) && ({ double t255264 = ({ Value t255262 = get(o_103133, NM(77), SITE(164841)); (num(t255262) - num(get(T5_103129, NM(77), SITE(164842)))); }); (t255264 > (((-num(({ Value t255263 = get(o_103133, NM(58), SITE(164843)); add(t255263, get(T5_103129, NM(58), SITE(164844))); }))) / 2.0) - 0.5)); })) && ({ double t255268 = ({ Value t255265 = get(o_103133, NM(77), SITE(164845)); (num(t255265) - num(get(T5_103129, NM(77), SITE(164846)))); }); (t255268 < ({ double t255267 = ((num(({ Value t255266 = get(o_103133, NM(58), SITE(164847)); add(t255266, get(T5_103129, NM(58), SITE(164848))); })) / 2.0) + 0.5); (t255267 + (Jmax(0.0, (num(v_103130) - num(get(o_103133, NM(182), SITE(164849))))) * 1.2)); })); })));
}
// need3 155274
Value f18224(Value L3_103793, double air_103797, Value x_103608) { 
return ({ const Value t257653 = L3_103793; ({ const Value t257654[] = {Value(function(w18225, "", 2, {Value(air_103797), x_103608}, 2)), Value((-air_103797))}; invoke(t257653, NM(459), SITE(167625), t257654, uint32_t(2)); }); });
}
// log 157304
Value w18397(const Call& c) { (void)c;     Value x_104383 = c[0]; Value k_104384 = c[1]; 
return (equal(k_104384, TX(1282)) ? TX(14669) : TX(14670));
}
// only 157363
Value w18415(const Call& c) { (void)c;     Value x_104398 = c[0]; 
return get(x_104398, NM(284), SITE(168919));
}
// lines 157744
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     Value x_104507 = c[0]; 
return ({ Arr* t259188 = array(14); t259188->push(listed({TX(2), TX(15204)})); t259188->push(listed({TX(2930), TX(15205), TX(2426)})); t259188->push(listed({TX(14752), TX(15206), TX(14755)})); t259188->push(listed({TX(2497), TX(15207), TX(5026)})); t259188->push(listed({TX(14752), TX(15208), TX(15172)})); spread(t259188, (truthy(({ const Value t259189[] = {x_104507}; call(G.told2_4916, undefined, t259189, uint32_t(1)); })) ? listed({listed({TX(2), TX(15209), TX(15210)}), listed({TX(3005), TX(15211), TX(15212)})}) : Value(array()))); t259188->push(listed({TX(2), TX(15213), TX(14799)})); t259188->push(listed({TX(2821), TX(15214), TX(14796)})); t259188->push(listed({TX(2), TX(15215)})); t259188->push(listed({TX(1446), TX(2822)})); t259188->push(listed({TX(2), TX(15216)})); t259188->push(listed({TX(14752), TX(15217), TX(15218)})); t259188->push(listed({TX(2497), TX(15219), TX(14761)})); t259188->push(listed({TX(14752), TX(15220), TX(14755)})); Value{t259188}; });
}
// function 158107
Value w18650(const Call& c) { (void)c;     Value x_104622 = c[0]; 
return ({ const Value t259296 = ({ Value t259294; t259294 = ({ const Value t259295 = get(x_104622, NM(196), SITE(169264)); if (t259295.none()) goto L259293; get(t259295, NM(74), SITE(169265)); }); L259293: t259294; }); truthy(t259296) ? t259296 : Value(less(get(x_104622, NM(140), SITE(169266)), Value(19.0), 1)); });
}
// sec5 158332
Value w18659(const Call& c) { (void)c;     Value v_104638 = c[0]; Value t259311 = c[1]; if (t259311.undef()) t259311 = Value(2.0); Value d_104639 = t259311; 
return ({ const Value t259312 = v_104638; ({ const Value t259313[] = {d_104639}; invoke(t259312, NM(189), SITE(169272), t259313, uint32_t(1)); }); });
}
// movesText 158596
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value l_104726 = c[0]; 
return ({ const Value t259443 = ({ const Value t259441 = ({ const Value t259440[] = {l_104726}; call(G.added_5019, undefined, t259440, uint32_t(1)); }); ({ const Value t259442[] = {Value(function(w18705, "", 1, {}, 2))}; invoke(t259441, NM(16), SITE(169334), t259442, uint32_t(1)); }); }); ({ const Value t259444[] = {TX(2726)}; invoke(t259443, NM(17), SITE(169335), t259444, uint32_t(1)); }); });
}
// coatOf 158653
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104755 = c[0]; 
return ({ const Value t259476 = get(c2_104755, NM(1049), SITE(169360)); !t259476.none() ? t259476 : ({ const Value t259475[] = {Value(7.0), get(c2_104755, NM(135), SITE(169361)), get(c2_104755, NM(49), SITE(169362))}; call(G.coatFor_5030, undefined, t259475, uint32_t(3)); }); });
}
// function 158815
Value w18760(const Call& c) { (void)c;     const Value t259647 = listOf(c[0]); Value n3_104847 = element(t259647, 0.0); Value name_104848 = element(t259647, 1.0); Value note2_104849 = element(t259647, 2.0); Value price2_104850 = element(t259647, 3.0); Value joke_104851 = element(t259647, 4.0); Value too_104852 = element(t259647, 5.0); 
return made(SHAPE(2526), {n3_104847, name_104848, note2_104849, price2_104850, Value(!!truthy(joke_104851)), listed({TX(2570), too_104852}), Value(true)});
}
// spare3 158839
Value w18773(const Call& c) { (void)c;     Value car3_104867 = c[0]; 
return Value((less(({ const Value t259697 = get(car3_104867, NM(2036), SITE(169514)); truthy(t259697) ? t259697 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t259696 = get(car3_104867, NM(2036), SITE(169513)); truthy(t259696) ? t259696 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// order 159507
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105077 = c[0]; Value i_105078 = c[1]; Value v_105079 = c[2]; 
(void)({ const Value t260165[] = {s2_105077}; call(G.free2_5129, undefined, t260165, uint32_t(1)); });
(void)(i_105078 = Value(num(i_105078)));
(void)({ const Value t260166[] = {({ const Value t260171 = ({ const Value t260167[] = {i_105078}; call(G.forNew_5034, undefined, t260167, uint32_t(1)); }); !truthy(t260171) ? t260171 : Value(({ Value t260170 = get(({ Value t260168 = G.CARS4_4952; element(t260168, i_105078); }), NM(2011), SITE(169890)); less(t260170, ({ const Value t260169[] = {s2_105077}; call(G.tier_5111, undefined, t260169, uint32_t(1)); }), 2); })); }), TX(15657)}; call(G.need2_5128, undefined, t260166, uint32_t(2)); });
(void)({ const Value t260172[] = {Value(less(lengthOf(get(s2_105077, NM(1417), SITE(169891)), SITE(169892)), Value(4.0), 0)), TX(15639)}; call(G.need2_5128, undefined, t260172, uint32_t(2)); });
(void)({ const Value t260173[] = {element(({ Value t260174 = G.PAINTS_1441; element(t260174, i_105078); }), v_105079), TX(15658)}; call(G.need2_5128, undefined, t260173, uint32_t(2)); });
Value p_105080 = ({ const Value t260175[] = {s2_105077, i_105078}; call(G.newPrice_5033, undefined, t260175, uint32_t(2)); });
(void)({ const Value t260176[] = {s2_105077, p_105080}; call(G.cash_5131, undefined, t260176, uint32_t(2)); });
(void)f5281(s2_105077, Value((-num(p_105080))), TX(3291));
Value car3_105081 = f5283(s2_105077, i_105078, Value(0.0));
(void)({ const Value t260177 = global(NM(50), SITE(169893)); ({ const Value t260178[] = {car3_105081, made(SHAPE(2536), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_105080, Value(num(v_105079)), add(({ const Value t260179[] = {s2_105077}; call(G.stamp2_5055, undefined, t260179, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(794), {get(({ Value t260180 = G.CARS4_4952; element(t260180, i_105078); }), NM(119), SITE(169894)), Value(98.0)}), glue({TX(15659), ({ const Value t260181[] = {i_105078}; call(G.carName_4958, undefined, t260181, uint32_t(1)); }), TX(2726), ({ const Value t260183 = get(element(({ Value t260182 = G.PAINTS_1441; element(t260182, i_105078); }), v_105079), NM(140), SITE(169895)); invoke(t260183, NM(2043), SITE(169896), nullptr, uint32_t(0)); }), TX(15660), ({ const Value t260184[] = {i_105078, TX(3252), TX(3253)}; call(G.by2_4969, undefined, t260184, uint32_t(3)); }), TX(15661)})})}; invoke(t260177, NM(443), SITE(169897), t260178, uint32_t(2)); }); });
(void)({ const Value t260185 = get(s2_105077, NM(1417), SITE(169898)); ({ const Value t260186[] = {car3_105081}; invoke(t260185, NM(2), SITE(169899), t260186, uint32_t(1)); }); });
(void)({ Value t260189 = get(s2_105077, NM(1990), SITE(169902)); ({ const Value t260188 = add(({ const Value t260187 = get(get(s2_105077, NM(1990), SITE(169900)), NM(2183), SITE(169901)); truthy(t260187) ? t260187 : Value(0.0); }), Value(1.0)); set(t260189, NM(2183), t260188, SITE(169903)); t260188; }); });
(void)({ const Value t260190[] = {s2_105077, glue({TX(15662), ({ const Value t260191[] = {i_105078}; call(G.carName_4958, undefined, t260191, uint32_t(1)); }), TX(3517), ({ const Value t260193 = get(element(({ Value t260192 = G.PAINTS_1441; element(t260192, i_105078); }), v_105079), NM(140), SITE(169904)); invoke(t260193, NM(2043), SITE(169905), nullptr, uint32_t(0)); }), TX(2807), ({ const Value t260194[] = {p_105080}; call(G.money_4941, undefined, t260194, uint32_t(1)); }), TX(15663)})}; call(G.note_5018, undefined, t260190, uint32_t(2)); });
return undefined;
}
// dial 160124
Value w19000(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105273 = c[0]; Value v_105274 = c[1]; 
Value e_105275 = get(s2_105273, NM(2098), SITE(170567));
(void)({ const Value t261092[] = {({ const Value t261094 = ({ const Value t261093 = e_105275; !truthy(t261093) ? t261093 : Value(equal(get(e_105275, NM(1807), SITE(170568)), TX(3360))); }); !truthy(t261094) ? t261094 : get(e_105275, NM(2116), SITE(170569)); }), TX(15828)}; call(G.need2_5128, undefined, t261092, uint32_t(2)); });
(void)(v_105274 = ({ const Value t261095[] = {Value(num(v_105274))}; call(G.r2_4938, undefined, t261095, uint32_t(1)); }));
Value c2_105276 = ({ Value t261096 = G.CLASSES_4988; element(t261096, get(e_105275, NM(2121), SITE(170570))); });
if (truthy(({ const Value t261097 = c2_105276; !truthy(t261097) ? t261097 : Value(equal(get(e_105275, NM(1360), SITE(170571)), Value(2.0))); }))) {
(void)(v_105274 = ({ const Value t261098[] = {v_105274, get(c2_105276, NM(1084), SITE(170572)), get(c2_105276, NM(654), SITE(170573))}; call(G.clamp31_4937, undefined, t261098, uint32_t(3)); }));
}
(void)({ const Value t261099 = v_105274; set(e_105275, NM(2117), t261099, SITE(170574)); t261099; });
return undefined;
}
// gapText 160872
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value m3_105388 = c[0]; Value t_105389 = c[1]; Value e_105390 = c[2]; 
double v_105391 = (truthy(get(t_105389, NM(1923), SITE(170781))) ? (num(get(t_105389, NM(1923), SITE(170777))) / 3.6) : (truthy(get(t_105389, NM(2115), SITE(170780))) ? ({ double t261328 = (1.45 * num(({ Value t261327 = G.DISTM_5172; element(t261327, get(e_105390, NM(1360), SITE(170778))); }))); (t261328 / num(get(t_105389, NM(2115), SITE(170779)))); }) : 40.0)); double cm_105392 = Jround(((num(m3_105388) * v_105391) * 100.0));
return ((cm_105392 < 6.0) ? TX(15869) : ((cm_105392 < 100.0) ? glue({Value(cm_105392), TX(15870)}) : ({ const Value t261329[] = {get(e_105390, NM(135), SITE(170782)), TX(15871), TX(15872)}; call(G.by2_4969, undefined, t261329, uint32_t(3)); })));
}
// function 161364
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105492 = c[0]; 
return ({ const Value t261629[] = {glue({TX(15941), ({ const Value t261630[] = {get(c2_105492, NM(135), SITE(171121))}; call(G.the_4962, undefined, t261630, uint32_t(1)); })}), listed({TX(2910), get(c2_105492, NM(49), SITE(171122))}), made(SHAPE(2555), {glue({get(get(c2_105492, NM(1979), SITE(171123)), NM(12), SITE(171124)), TX(2993), (less(get(get(c2_105492, NM(1979), SITE(171125)), NM(12), SITE(171126)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2908)}), Value(1.0)})}; call(G.ch_5198, undefined, t261629, uint32_t(3)); });
}
// function 161433
Value w19132(const Call& c) { Globals& G = *now_; (void)c;     Value x_105564 = c[0]; 
return get(({ Value t262061 = G.FAULTS_4974; element(t262061, get(x_105564, NM(196), SITE(171556))); }), NM(934), SITE(171557));
}
// rival 161855
Value w19289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263253 = get(self, NM(3602), SITE(172852)); needObject(t263253); Value S37_105868 = get(t263253, NM(631), SITE(172853)); Value cars6_105869 = get(t263253, NM(1417), SITE(172854)); Value track3_105870 = get(t263253, NM(1459), SITE(172855)); Value describe2_105871 = get(t263253, NM(3631), SITE(172856)); Value run9_105872 = get(get(S37_105868, NM(1834), SITE(172857)), NM(351), SITE(172858)); Value t_105873 = ({ Value t263255; t263255 = ({ const Value t263256 = run9_105872; if (t263256.none()) goto L263254; get(t263256, NM(2046), SITE(172859)); }); L263254: t263255; });
if (!truthy(t_105873)) {
return null;
}
Value c2_105874 = element(cars6_105869, get(t_105873, NM(135), SITE(172860))); Value tr_105875 = ({ const Value t263257[] = {get(t_105873, NM(135), SITE(172861))}; call(track3_105870, undefined, t263257, uint32_t(1)); }); Value car3_105876 = ({ Obj* t263258 = object(1); copyInto(t263258, ({ const Value t263259[] = {get(t_105873, NM(135), SITE(172862)), TX(38)}; call(describe2_105871, undefined, t263259, uint32_t(2)); })); Value{t263258}; }); Value g_105877 = f5071(get(c2_105874, NM(1010), SITE(172863)), MISSING); Value end_105878 = ({ Value t263260 = get(tr_105875, NM(1753), SITE(172864)); add(t263260, get(tr_105875, NM(1924), SITE(172865))); }); Value go4_105879 = ({ const Value t263261 = g_105877; ({ const Value t263262[] = {Value(function(w19290, "", 1, {}, 2))}; invoke(t263261, NM(460), SITE(172866), t263262, uint32_t(1)); }); }); double t0_105880 = (less(go4_105879, Value(0.0), 1) ? ((num(go4_105879) - ({ double t263264 = (num(element(g_105877, go4_105879)) - 0.305); (t263264 / Jmax(0.000001, ({ Value t263263 = element(g_105877, go4_105879); (num(t263263) - num(element(g_105877, (num(go4_105879) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_105881 = (num(({ const Value t263265[] = {g_105877, get(tr_105875, NM(1753), SITE(172867))}; call(G.crossing_4689, undefined, t263265, uint32_t(2)); })) - t0_105880); Value et_105882 = ({ const Value t263267 = ({ const Value t263266 = get(t_105873, NM(2115), SITE(172868)); !t263266.none() ? t263266 : get(t_105873, NM(2117), SITE(172869)); }); !t263267.none() ? t263267 : Value(base10_105881); }); double k_105883 = (base10_105881 / num(et_105882)); Value pos_105884 = Value(array());
{ double n3_105891 = 0.0;
for (; (n3_105891 < 1800.0); (n3_105891 = (n3_105891 + 1.0))) {
{
Value p_105892 = ({ const Value t263269[] = {g_105877, Value((Jmax(0.0, (t0_105880 + (({ double t263270 = (n3_105891 / 10.0); (t263270 - num(get(t_105873, NM(1496), SITE(172870)))); }) * k_105883))) * 10.0))}; call(G.along2_4687, undefined, t263269, uint32_t(2)); });
(void)({ const Value t263271 = pos_105884; ({ const Value t263272[] = {p_105892}; invoke(t263271, NM(2), SITE(172871), t263272, uint32_t(1)); }); });
if (less(p_105892, (looseEqual(get(t_105873, NM(2115), SITE(172874)), null) ? Value((num(get(tr_105875, NM(1753), SITE(172872))) * 0.4)) : get(tr_105875, NM(1753), SITE(172873))), 3)) {
break;
}
}
} }
Value all6_105885 = (looseEqual(get(t_105873, NM(2115), SITE(172877)), null) ? f5076(pos_105884, Value((num(get(tr_105875, NM(1753), SITE(172875))) * 0.4)), end_105878) : f5076(pos_105884, get(tr_105875, NM(1753), SITE(172876)), end_105878)); Value own9_105886 = ({ Obj* t263273 = object(3); copyInto(t263273, car3_105876); t263273->put(NM(1926), get(get(c2_105874, NM(1196), SITE(172878)), NM(1926), SITE(172879))); t263273->put(NM(2362), get(c2_105874, NM(2362), SITE(172880))); Value{t263273}; }); Value v_105887 = ({ Value t263274 = get(own9_105886, NM(2362), SITE(172881)); Value t263275 = get(c2_105874, NM(2400), SITE(172882)); f5078(own9_105886, t263274, t263275, all6_105885, get(tr_105875, NM(1753), SITE(172883))); }); Value d_105888 = ({ const Value t263276 = self; ({ const Value t263277[] = {run9_105872}; invoke(t263276, NM(881), SITE(172884), t263277, uint32_t(1)); }); }); Value x_105889 = (looseEqual(get(t_105873, NM(2115), SITE(172886)), null) ? null : add(({ const Value t263278[] = {all6_105885, get(tr_105875, NM(1753), SITE(172885))}; call(G.crossing_4689, undefined, t263278, uint32_t(2)); }), d_105888));
return made(SHAPE(2621), {get(t_105873, NM(64), SITE(172887)), all6_105885, get(t_105873, NM(135), SITE(172888)), d_105888, x_105889, (looseEqual(get(t_105873, NM(2115), SITE(172890)), null) ? Value((num(get(tr_105875, NM(1753), SITE(172889))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2622), {get(t_105873, NM(135), SITE(172891)), ({ Value t263281 = get(own9_105886, NM(1925), SITE(172892)); add(t263281, Value(({ Value t263280 = get(c2_105874, NM(2400), SITE(172893)); (num(t263280) * ({ Value t263279 = get(own9_105886, NM(1906), SITE(172894)); (num(t263279) - num(get(own9_105886, NM(1925), SITE(172895)))); })); }))); }), all6_105885, get(v_105887, NM(0), SITE(172896)), get(v_105887, NM(1927), SITE(172897)), d_105888})});
}
// function 162514
Value w19340(const Call& c) { (void)c;     Value c2_105979 = c[0]; 
if (equal(get(get(c2_105979, NM(77), SITE(173193)), NM(2232), SITE(173194)), TX(3860))) {
return undefined;
}
(void)({ const Value t263516 = c2_105979; ({ const Value t263517[] = {TX(3839), Value(function(w19341, "", 1, {c2_105979}, 2))}; invoke(t263516, NM(2272), SITE(173195), t263517, uint32_t(2)); }); });
return undefined;
}
// function 163244
Value w19481(const Call& c) { (void)c;     Value p2_106283 = c[0]; 
(void)({ const Value t264214 = p2_106283; ({ const Value t264215[] = {TX(16447), TX(16448)}; invoke(t264214, NM(232), SITE(173882), t264215, uint32_t(2)); }); });
{ double n3_106284 = 0.0;
for (; (n3_106284 < 7.0); (n3_106284 = (n3_106284 + 1.0))) {
(void)({ const Value t264217 = p2_106283; ({ const Value t264218[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_106284 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_106284 * 0.034)))})}), TX(16449), Value(0.008)}; invoke(t264217, NM(198), SITE(173883), t264218, uint32_t(3)); }); });
} }
return undefined;
}
// function 163995
Value w19551(const Call& c) { (void)c;   const Value c2_106484 = c.fn->held_()[0];  Value p_106485 = c[0]; 
return ({ const Value t264798 = p_106485; ({ const Value t264799[] = {Value(0.36), Value(0.685), Value(function(w19552, "", 1, {c2_106484}, 2))}; invoke(t264798, NM(447), SITE(174247), t264799, uint32_t(3)); }); });
}
// blockAt 164034
Value w19561(const Call& c) { (void)c;     Value p_106512 = c[0]; Value hook_106513 = c[1]; Value t264865 = c[2]; if (t264865.undef()) t264865 = Value(0.0); Value a2_106514 = t264865; Value t264866 = c[3]; if (t264866.undef()) t264866 = Value(0.0); Value t_106515 = t264866; Value t264867 = c[4]; if (t264867.undef()) t264867 = Value(0.0); Value pull2_106516 = t264867; Value t264868 = c[5]; if (t264868.undef()) t264868 = Value(1.0); Value side7_106517 = t264868; 
for (Walk t264869(listed({Value((-0.07)), Value(0.07)})); t264869.next();) { Value d_106518 = t264869.now();
(void)({ const Value t264870 = p_106512; ({ const Value t264871[] = {d_106518, Value(0.035), Value(0.035), TX(1676)}; invoke(t264870, NM(137), SITE(174317), t264871, uint32_t(4)); }); });
}
(void)({ const Value t264872 = p_106512; ({ const Value t264873[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4023)}; invoke(t264872, NM(152), SITE(174318), t264873, uint32_t(5)); }); });
(void)({ const Value t264874 = p_106512; ({ const Value t264875[] = {Value(0.0), Value(0.0), Value(function(w19562, "", 1, {hook_106513, t_106515, pull2_106516, side7_106517}, 2)), a2_106514}; invoke(t264874, NM(447), SITE(174319), t264875, uint32_t(4)); }); });
return undefined;
}
// at 164244
Value w19586(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106602 = c.fn->held_()[0]; const Value t0_106604 = c.fn->held_()[1]; const Value x_106603 = c.fn->held_()[2];  Value t_106605 = c[0]; 
return made(SHAPE(2641), {({ const Value t265023 = w_106602; ({ const Value t265024[] = {t_106605}; invoke(t265023, NM(53), SITE(174441), t265024, uint32_t(1)); }); }), made(SHAPE(2642), {Value(less(t_106605, t0_106604, 0)), ({ const Value t265025[] = {t_106605, t0_106604, add(t0_106604, Value(2.4))}; call(G.on4_5289, undefined, t265025, uint32_t(3)); })}), (truthy(({ const Value t265026[] = {t_106605, t0_106604, add(t0_106604, Value(2.4))}; call(G.on4_5289, undefined, t265026, uint32_t(3)); })) ? listed({Value(function(w19587, "", 1, {x_106603, t_106605}, 2))}) : Value(array()))});
}
// at 164265
Value w19595(const Call& c) { (void)c;   const Value w_106619 = c.fn->held_()[0];  Value t_106620 = c[0]; 
return made(SHAPE(2645), {({ const Value t265086 = w_106619; ({ const Value t265087[] = {t_106620}; invoke(t265086, NM(53), SITE(174483), t265087, uint32_t(1)); }); })});
}
// function 164294
Value w19605(const Call& c) { (void)c;     Value q2_106639 = c[0]; 
return Value(!equal(get(q2_106639, NM(1965), SITE(174524)), Value(0.0)));
}
// function 164908
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106799 = c[0]; 
const Value t265587 = c2_106799; needObject(t265587); Value x_106800 = get(t265587, NM(7), SITE(174902)); Value V4_106801 = get(t265587, NM(549), SITE(174903)); Value s2_106802 = get(t265587, NM(77), SITE(174904)); Value t_106803 = get(t265587, NM(147), SITE(174905)); const Value t265588 = V4_106801; needObject(t265588); Value w_106804 = get(t265588, NM(4), SITE(174906)); Value y_106805 = get(t265588, NM(8), SITE(174907));
if (equal(get(s2_106802, NM(508), SITE(174908)), Value(1.0))) {
{
(void)({ const Value t265589 = TX(16619); set(x_106800, NM(173), t265589, SITE(174909)); t265589; });
(void)({ const double t265590 = 1.0; set(x_106800, NM(177), Value(t265590), SITE(174910)); t265590; });
(void)({ const Value t265591 = x_106800; invoke(t265591, NM(174), SITE(174911), nullptr, uint32_t(0)); });
{ double n3_106807 = 0.0;
for (; (n3_106807 < 60.0); (n3_106807 = (n3_106807 + 1.0))) {
{
double a2_106808 = ({ double t265593 = ((Jmod((n3_106807 * 61.0), 100.0) / 100.0) * num(w_106804)); (t265593 + (Jmod(n3_106807, 7.0) * 3.0)); }); double b_106809 = Jmod(({ double t265595 = ((Jmod((n3_106807 * 37.0), 100.0) / 100.0) * num(y_106805)); (t265595 + ({ double t265594 = (num(t_106803) * 6.0); (t265594 * num(get(V4_106801, NM(158), SITE(174912)))); })); }), num(y_106805));
(void)({ const Value t265596 = x_106800; ({ const Value t265597[] = {Value(a2_106808), Value(b_106809)}; invoke(t265596, NM(181), SITE(174913), t265597, uint32_t(2)); }); });
(void)({ const Value t265598 = x_106800; ({ const Value t265599[] = {Value((a2_106808 - 2.0)), Value((b_106809 + (0.16 * num(get(V4_106801, NM(158), SITE(174914))))))}; invoke(t265598, NM(180), SITE(174915), t265599, uint32_t(2)); }); });
}
} }
(void)({ const Value t265600 = x_106800; invoke(t265600, NM(178), SITE(174916), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_106802, NM(508), SITE(174917)), Value(2.0))) {
{
(void)({ const Value t265601 = TX(3819); set(x_106800, NM(25), t265601, SITE(174918)); t265601; });
{ double n3_106810 = 0.0;
for (; (n3_106810 < 50.0); (n3_106810 = (n3_106810 + 1.0))) {
{
double a2_106811 = Jmod(num(add(Value(({ double t265604 = ((Jmod((n3_106810 * 61.0), 100.0) / 100.0) * num(w_106804)); (t265604 + (9.0 * std::sin(({ double t265603 = (num(t_106803) * 0.8); (t265603 + n3_106810); })))); })), w_106804)), num(w_106804)); double b_106812 = Jmod(({ double t265607 = ((Jmod((n3_106810 * 37.0), 100.0) / 100.0) * num(y_106805)); (t265607 + ({ double t265606 = ({ double t265605 = (num(t_106803) * 0.7); (t265605 * num(get(V4_106801, NM(158), SITE(174919)))); }); (t265606 * (1.0 + (Jmod(n3_106810, 3.0) * 0.25))); })); }), num(y_106805));
(void)({ const Value t265608 = x_106800; ({ const Value t265609[] = {Value(a2_106811), Value(b_106812), Value(2.0), Value(2.0)}; invoke(t265608, NM(44), SITE(174920), t265609, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_106802, NM(508), SITE(174921)), Value(3.0))) {
{
(void)({ const Value t265610 = TX(16620); set(x_106800, NM(25), t265610, SITE(174922)); t265610; });
(void)({ const Value t265611 = x_106800; ({ const Value t265612[] = {Value(0.0), Value(0.0), w_106804, get(V4_106801, NM(197), SITE(174923))}; invoke(t265611, NM(44), SITE(174924), t265612, uint32_t(4)); }); });
}
}
Value d_106806 = ({ const Value t265613[] = {({ const Value t265614 = get(s2_106802, NM(127), SITE(174925)); !t265614.none() ? t265614 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t265613, uint32_t(1)); });
if (less(d_106806, Value(0.5), 0)) {
{
(void)({ const Value t265616 = glue({TX(16621), Value(({ double t265615 = (equal(get(get(c2_106799, NM(663), SITE(174926)), NM(956), SITE(174927)), TX(3360)) ? 0.06 : 0.34); (t265615 * (1.0 - (num(d_106806) * 2.0))); })), TX(21)}); set(x_106800, NM(25), t265616, SITE(174928)); t265616; });
(void)({ const Value t265617 = x_106800; ({ const Value t265618[] = {Value(0.0), Value(0.0), w_106804, y_106805}; invoke(t265617, NM(44), SITE(174929), t265618, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165548
Value w19766(const Call& c) { (void)c;     Value c2_106939 = c[0]; 
return ({ const Value t266056 = c2_106939; ({ const Value t266057[] = {TX(3829), Value(function(w19767, "", 1, {c2_106939}, 2))}; invoke(t266056, NM(2272), SITE(175170), t266057, uint32_t(2)); }); });
}
// rest4 165750
Value w19800(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165857
Value w19833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107100 = c[0]; 
const Value t266502 = c2_107100; needObject(t266502); Value P15_107101 = get(t266502, NM(663), SITE(175541)); Value x_107102 = add(get(get(get(P15_107101, NM(53), SITE(175542)), NM(893), SITE(175543)), NM(7), SITE(175544)), Value(0.9)); Value w_107103 = ({ const Value t266503[] = {TX(2925), get(P15_107101, NM(465), SITE(175545)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t266503, uint32_t(3)); });
(void)({ const Value t266506 = ({ const Value t266504 = w_107103; ({ const Value t266505[] = {x_107102, Value(1.0)}; invoke(t266504, NM(945), SITE(175546), t266505, uint32_t(2)); }); }); ({ const Value t266507[] = {Value(1.0)}; invoke(t266506, NM(674), SITE(175547), t266507, uint32_t(1)); }); });
Value t0_107104 = get(w_107103, NM(147), SITE(175548));
(void)({ const Value t266516 = ({ const Value t266514 = ({ const Value t266512 = ({ const Value t266510 = ({ const Value t266508 = w_107103; ({ const Value t266509[] = {TX(835), Value(3.2), made(SHAPE(2666), {TX(826), made(SHAPE(974), {listed({Value(0.12), Value(0.34)})})})}; invoke(t266508, NM(949), SITE(175549), t266509, uint32_t(3)); }); }); ({ const Value t266511[] = {TX(65), Value(0.8)}; invoke(t266510, NM(949), SITE(175550), t266511, uint32_t(2)); }); }); ({ const Value t266513[] = {TX(807), Value(1.8), made(SHAPE(925), {made(SHAPE(949), {Value((-0.3))})})}; invoke(t266512, NM(949), SITE(175551), t266513, uint32_t(3)); }); }); ({ const Value t266515[] = {get(P15_107101, NM(465), SITE(175552)), Value(1.0)}; invoke(t266514, NM(945), SITE(175553), t266515, uint32_t(2)); }); }); invoke(t266516, NM(75), SITE(175554), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107103, NM(147), SITE(175555)), Value(array()), Value(array()), Value(function(w19834, "at", 1, {w_107103}, 2))});
}
// play 166464
Value w19956(const Call& c) { (void)c;   const Value d_107420 = c.fn->held_()[0];  Value c2_107421 = c[0]; 
return f6022(c2_107421, d_107420);
}
// ghost 166551
Value w19959(const Call& c) { (void)c;     Value d_107424 = c[0]; Value G17_107425 = c[1]; Value t267418 = c[2]; if (t267418.undef()) t267418 = Value(0.0); Value pitch_107426 = t267418; Value t267419 = c[3]; if (t267419.undef()) t267419 = Value(0.0); Value dx_107427 = t267419; Value t267420 = c[4]; if (t267420.undef()) t267420 = Value(0.0); Value j_107428 = t267420; Value t267421 = c[5]; if (t267421.undef()) t267421 = Value(object()); Value o_107429 = t267421; 
return Value(function(w19960, "", 1, {d_107424, o_107429, dx_107427, G17_107425, pitch_107426, j_107428}, 2));
}
// function 167915
Value w20023(const Call& c) { (void)c;     Value l_107609 = c[0]; 
return element(l_107609, 0.0);
}
// function 168019
Value w20050(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107672 = c[0]; 
Value w_107673 = ({ const Value t267816[] = {TX(2929), get(get(c2_107672, NM(663), SITE(176344)), NM(465), SITE(176345))}; construct(G.Way2_5266, t267816, uint32_t(2)); });
(void)({ const Value t267823 = ({ const Value t267821 = ({ const Value t267819 = ({ const Value t267817 = w_107673; ({ const Value t267818[] = {Value(1.0)}; invoke(t267817, NM(674), SITE(176346), t267818, uint32_t(1)); }); }); ({ const Value t267820[] = {TX(780), Value(6.4), made(SHAPE(118), {TX(63)})}; invoke(t267819, NM(949), SITE(176347), t267820, uint32_t(3)); }); }); ({ const Value t267822[] = {TX(837), Value(1.6)}; invoke(t267821, NM(949), SITE(176348), t267822, uint32_t(2)); }); }); invoke(t267823, NM(75), SITE(176349), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107673, NM(147), SITE(176350)), listed({listed({Value(1.2), TX(2929), TX(63)})}), Value(array()), Value(function(w20051, "at", 1, {w_107673}, 2))});
}
// function 168100
Value w20079(const Call& c) { (void)c;   const Value t_107750 = c.fn->held_()[0]; const Value t0_107748 = c.fn->held_()[1]; const double x_107746 = num(c.fn->held_()[2]);  Value p_107751 = c[0]; 
double u_107752 = std::fabs(std::sin(((num(t_107750) - num(t0_107748)) * 3.4)));
(void)({ const Value t268005 = p_107751; ({ const Value t268006[] = {listed({listed({Value((x_107746 + 0.14)), Value(1.9)}), listed({Value((x_107746 + 0.22)), Value((2.55 + (0.12 * u_107752)))})}), TX(2674), Value(0.028)}; invoke(t268005, NM(270), SITE(176509), t268006, uint32_t(3)); }); });
(void)({ const Value t268007 = p_107751; ({ const Value t268008[] = {listed({listed({Value((x_107746 + 0.14)), Value((2.55 + (0.12 * u_107752)))}), listed({Value((x_107746 + 0.32)), Value((2.55 + (0.12 * u_107752)))}), listed({Value((x_107746 + 0.3)), Value((2.72 + (0.12 * u_107752)))}), listed({Value((x_107746 + 0.16)), Value((2.72 + (0.12 * u_107752)))})}), TX(16890)}; invoke(t268007, NM(236), SITE(176510), t268008, uint32_t(2)); }); });
return undefined;
}
// at 168286
Value w20128(const Call& c) { (void)c;   const Value w_107905 = c.fn->held_()[0]; const double b_107902 = num(c.fn->held_()[1]); const double UP3_107903 = num(c.fn->held_()[2]); const Value t3_107906 = c.fn->held_()[3]; const double DOWN4_107907 = num(c.fn->held_()[4]);  Value t_107910 = c[0]; 
return made(SHAPE(2708), {({ const Value t268433 = w_107905; ({ const Value t268434[] = {t_107910}; invoke(t268433, NM(53), SITE(176843), t268434, uint32_t(1)); }); }), made(SHAPE(272), {Value(f20127(t_107910, b_107902, UP3_107903, t3_107906, DOWN4_107907))}), Value(f20127(t_107910, b_107902, UP3_107903, t3_107906, DOWN4_107907))});
}
// function 168306
Value w20139(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168542
Value w20175(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_107994 = c.fn->held_()[0]; const Value q2_107999 = c.fn->held_()[1]; const Value v_107996 = c.fn->held_()[2];   
if (equal(({ const Value t268698 = get(self, NM(126), SITE(177076)); ({ const Value t268699[] = {who4_107994}; invoke(t268698, NM(191), SITE(177077), t268699, uint32_t(1)); }); }), q2_107999)) {
(void)({ const Value t268700 = get(self, NM(126), SITE(177078)); ({ const Value t268701[] = {who4_107994}; invoke(t268700, NM(516), SITE(177079), t268701, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t268703 = v_107996; invoke(t268703, NM(3638), SITE(177080), nullptr, uint32_t(0)); });
}
 catch (Thrown& t268702) { (void)t268702; 
} }
return undefined;
}
// due2 169349
Value w20282(const Call& c) { (void)c;      
return Value(0.0);
}
// still 169565
Value w20315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108410 = c[0]; Value w_108411 = c[1]; Value h4_108412 = c[2]; Value d_108413 = c[3]; Value z_108414 = c[4]; Value ox_108415 = c[5]; Value oy_108416 = c[6]; Value s2_108417 = c[7]; Value a2_108418 = c[8]; 
Value key7_108419 = ({ const Value t270287 = listed({get(self, NM(435), SITE(178625)), get(s2_108417, NM(2234), SITE(178626)), get(s2_108417, NM(2238), SITE(178627)), get(s2_108417, NM(107), SITE(178628)), get(s2_108417, NM(2237), SITE(178629)), get(s2_108417, NM(2246), SITE(178630)), get(s2_108417, NM(1882), SITE(178631)), get(s2_108417, NM(2232), SITE(178632)), get(s2_108417, NM(2235), SITE(178633)), ({ Value t270276; t270276 = ({ const Value t270277 = get(s2_108417, NM(2233), SITE(178634)); if (t270277.none()) goto L270275; get(t270277, NM(2318), SITE(178635)); }); L270275: t270276; }), ({ Value t270279; t270279 = ({ const Value t270280 = get(s2_108417, NM(2233), SITE(178636)); if (t270280.none()) goto L270278; get(t270280, NM(305), SITE(178637)); }); L270278: t270279; }), ({ Value t270282; t270282 = ({ const Value t270284 = ({ Value t270283 = G.PLACE5_5466; element(t270283, get(self, NM(435), SITE(178638))); }); if (t270284.none()) goto L270281; const Value t270285 = get(t270284, NM(208), SITE(178639)); if (t270285.none()) goto L270281; ({ const Value t270286[] = {s2_108417}; call(t270285, t270284, t270286, uint32_t(1)); }); }); L270281: t270282; })}); invoke(t270287, NM(17), SITE(178640), nullptr, uint32_t(0)); }); Value make6_108420 = Value(function(w20316, "make6", 3, {w_108411, d_108413, h4_108412, s2_108417, self}, 2));
if (!equal(get(get(self, NM(3920), SITE(178641)), NM(208), SITE(178642)), key7_108419)) {
(void)({ const Value t270288 = made(SHAPE(2735), {key7_108419}); set(self, NM(3920), t270288, SITE(178643)); t270288; });
}
if (!truthy(get(get(self, NM(3920), SITE(178644)), NM(132), SITE(178645)))) {
(void)({ Value t270291 = get(self, NM(3920), SITE(178646)); ({ const Value t270290 = ({ const Value t270289[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_108420, undefined, t270289, uint32_t(3)); }); set(t270291, NM(132), t270290, SITE(178647)); t270290; }); });
}
if (equal(z_108414, Value(1.0))) {
{
(void)({ const Value t270292 = x_108410; ({ const Value t270293[] = {get(get(self, NM(3920), SITE(178648)), NM(132), SITE(178649)), Value(0.0), Value(0.0), w_108411, h4_108412}; invoke(t270292, NM(46), SITE(178650), t270293, uint32_t(5)); }); });
return undefined;
}
}
Value at15_108421 = ({ const Value t270294 = listed({z_108414, ox_108415, oy_108416}); invoke(t270294, NM(17), SITE(178651), nullptr, uint32_t(0)); });
if (truthy(({ const Value t270295 = get(get(self, NM(1366), SITE(178652)), NM(541), SITE(178653)); !truthy(t270295) ? t270295 : Value(!equal(get(get(self, NM(3920), SITE(178654)), NM(53), SITE(178655)), at15_108421)); }))) {
{
(void)({ Value t270298 = get(self, NM(3920), SITE(178656)); ({ const Value t270297 = ({ const Value t270296[] = {z_108414, ox_108415, oy_108416}; call(make6_108420, undefined, t270296, uint32_t(3)); }); set(t270298, NM(212), t270297, SITE(178657)); t270297; }); });
(void)({ const Value t270299 = at15_108421; set(get(self, NM(3920), SITE(178658)), NM(53), t270299, SITE(178659)); t270299; });
}
}
if (truthy(({ const bool t270300 = equal(get(get(self, NM(3920), SITE(178660)), NM(53), SITE(178661)), at15_108421); !t270300 ? Value(t270300) : get(get(self, NM(1366), SITE(178662)), NM(541), SITE(178663)); }))) {
(void)({ const Value t270301 = x_108410; ({ const Value t270302[] = {get(get(self, NM(3920), SITE(178664)), NM(212), SITE(178665)), Value(0.0), Value(0.0), w_108411, h4_108412}; invoke(t270301, NM(46), SITE(178666), t270302, uint32_t(5)); }); });
} else {
(void)({ const Value t270303 = x_108410; ({ const Value t270304[] = {get(get(self, NM(3920), SITE(178667)), NM(132), SITE(178668)), ox_108415, oy_108416, Value((num(w_108411) * num(z_108414))), Value((num(h4_108412) * num(z_108414)))}; invoke(t270303, NM(46), SITE(178669), t270304, uint32_t(5)); }); });
}
return undefined;
}
// function 169762
Value w20361(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_108529 = c.fn->held_()[0];  Value r_108530 = c[0]; 
return glue({TX(16970), r_108530, TX(14026), Value(equal(r_108530, now4_108529)), TX(14044), (truthy(({ const Value t270640 = get(self, NM(1005), SITE(179001)); !truthy(t270640) ? t270640 : Value(!equal(r_108530, get(self, NM(1005), SITE(179002)))); })) ? TX(14045) : TX(2)), TX(16971), element(G.ROOM12_5554, r_108530), TX(4839), element(G.SHORT5_5555, r_108530), TX(4882)});
}
// function 170534
Value w20488(const Call& c) { (void)c;   const Value q2_108847 = c.fn->held_()[0];  Value c2_108849 = c[0]; 
return Value(({ Value t271387 = get(c2_108849, NM(135), SITE(179629)); equal(t271387, get(q2_108847, NM(135), SITE(179630))); }));
}
// lamps 170724
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108967 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5630, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5630, Value(0.55)})});
}
// function 170911
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109073 = c[0]; 
(void)({ const Value t271892 = p2_109073; ({ const Value t271893[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t271892, NM(330), SITE(179887), t271893, uint32_t(4)); }); });
(void)({ const Value t271894[] = {p2_109073}; call(G.tractor_5641, undefined, t271894, uint32_t(1)); });
return undefined;
}
// X 170931
Value w20542(const Call& c) { (void)c;   const double K_109093 = num(c.fn->held_()[0]);  Value m3_109094 = c[0]; 
return Value((num(m3_109094) * K_109093));
}
// end 171015
Value w20554(const Call& c) { (void)c;     Value l_109155 = c[0]; 
return ({ Value t272031 = get(({ const Value t272027 = l_109155; ({ const Value t272028[] = {Value((-1.0))}; invoke(t272027, NM(53), SITE(179962), t272028, uint32_t(1)); }); }), NM(250), SITE(179963)); add(t272031, Value((num(lengthOf(get(({ const Value t272029 = l_109155; ({ const Value t272030[] = {Value((-1.0))}; invoke(t272029, NM(53), SITE(179964), t272030, uint32_t(1)); }); }), NM(1411), SITE(179965)), SITE(179966))) / 2.0))); });
}
// function 171652
Value w20637(const Call& c) { (void)c;   const double l_109421 = num(c.fn->held_()[0]); const double col_109424 = num(c.fn->held_()[1]); const bool low9_109417 = truthy(c.fn->held_()[2]);  Value i_109429 = c[0]; 
return Value(({ double t273017 = (l_109421 + (num(add(i_109429, Value(0.5))) * col_109424)); (t273017 + (low9_109417 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_109429)) * col_109424))); }));
}
// put 172545
Value w20748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109963 = c[0]; 
Value say6_109964 = glue({(truthy(lengthOf(get(d_109963, NM(2110), SITE(181753)), SITE(181754))) ? add(({ const Value t274239 = ({ const Value t274237 = get(d_109963, NM(2110), SITE(181750)); ({ const Value t274238[] = {Value(function(w20749, "", 1, {d_109963}, 2))}; invoke(t274237, NM(16), SITE(181751), t274238, uint32_t(1)); }); }); ({ const Value t274240[] = {TX(2726)}; invoke(t274239, NM(17), SITE(181752), t274240, uint32_t(1)); }); }), TX(2807)) : TX(2)), TX(17379), ({ const Value t274241 = d_109963; ({ const Value t274242[] = {get(d_109963, NM(966), SITE(181755))}; invoke(t274241, NM(1950), SITE(181756), t274242, uint32_t(1)); }); })});
(void)({ const Value t274243 = get(self, NM(107), SITE(181757)); ({ const Value t274244[] = {TX(4863), say6_109964}; invoke(t274243, NM(2412), SITE(181758), t274244, uint32_t(2)); }); });
if (({ Value t274248 = ({ Value t274246; t274246 = ({ const Value t274247 = get(self, NM(232), SITE(181759)); if (t274247.none()) goto L274245; get(t274247, NM(208), SITE(181760)); }); L274245: t274246; }); equal(t274248, get(d_109963, NM(208), SITE(181761))); })) {
{
(void)({ const Value t274249 = d_109963; set(self, NM(232), t274249, SITE(181762)); t274249; });
(void)({ const Value t274250 = self; invoke(t274250, NM(1875), SITE(181763), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t274251 = self; ({ const Value t274252[] = {d_109963, ({ Value t274254 = get(d_109963, NM(125), SITE(181764)); f6279(t274254, ({ const Value t274253[] = {get(d_109963, NM(2110), SITE(181765))}; call(G.slipsOf_5722, undefined, t274253, uint32_t(1)); })); }), lengthOf(get(d_109963, NM(2110), SITE(181766)), SITE(181767))}; invoke(t274251, NM(1215), SITE(181768), t274252, uint32_t(3)); }); });
return undefined;
}
// function 172699
Value w20778(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_110057 = num(c.fn->held_()[0]); const double W9_110056 = num(c.fn->held_()[1]); const double r_110058 = num(c.fn->held_()[2]); const Value q2_110048 = c.fn->held_()[3]; const Value tip2_110055 = c.fn->held_()[4]; const Value arm3_110049 = c.fn->held_()[5];  Value p5_110064 = c[0]; 
(void)({ const Value t274538 = p5_110064; ({ const Value t274539[] = {Value(0.0), Value(H6_110057), Value(W9_110056), Value(r_110058), TX(17426), G.INK19_5703, Value(0.002)}; invoke(t274538, NM(231), SITE(181960), t274539, uint32_t(7)); }); });
double n3_110065 = Jmin(20.0, std::ceil((num(get(q2_110048, NM(1434), SITE(181961))) / 250.0)));
if (less(tip2_110055, Value(0.5), 0)) {
{
(void)({ const Value t274540 = get(p5_110064, NM(7), SITE(181962)); invoke(t274540, NM(31), SITE(181963), nullptr, uint32_t(0)); });
(void)({ const Value t274541 = get(p5_110064, NM(7), SITE(181964)); invoke(t274541, NM(174), SITE(181965), nullptr, uint32_t(0)); });
(void)({ const Value t274542 = get(p5_110064, NM(7), SITE(181966)); ({ const Value t274543[] = {Value((-0.2)), Value((H6_110057 - 0.004)), Value(0.4), Value(0.4)}; invoke(t274542, NM(229), SITE(181967), t274543, uint32_t(4)); }); });
(void)({ const Value t274544 = get(p5_110064, NM(7), SITE(181968)); ({ const Value t274545[] = {Value(0.0), Value(H6_110057), Value((W9_110056 - 0.003)), Value((r_110058 - 0.002)), Value(0.0), Value(0.0), G.TAU84_5702}; invoke(t274544, NM(175), SITE(181969), t274545, uint32_t(7)); }); });
(void)({ const Value t274546 = get(p5_110064, NM(7), SITE(181970)); invoke(t274546, NM(305), SITE(181971), nullptr, uint32_t(0)); });
{ Box* i_110067 = box(Value(0.0));
for (bool t274547 = false;; t274547 = true) { if (t274547) { i_110067 = box(i_110067->v); (i_110067->v = Value((num(i_110067->v) + 1.0)));
 } if (!less(i_110067->v, Value(n3_110065), 0)) break;
(void)({ const Value t274548 = p5_110064; ({ const Value t274549[] = {Value(((num(({ const Value t274550[] = {Value(11.0), i_110067->v}; call(G.hash_228, undefined, t274550, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t274552 = ((H6_110057 + 0.016) + (0.03 * num(({ const Value t274551[] = {Value(12.0), i_110067->v}; call(G.hash_228, undefined, t274551, uint32_t(2)); })))); (t274552 + (0.0016 * num(i_110067->v))); })), Value(function(w20779, "", 1, {Value(reinterpret_cast<uint64_t>(i_110067), 0), self}, 2)), Value(((num(({ const Value t274553[] = {Value(13.0), i_110067->v}; call(G.hash_228, undefined, t274553, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t274548, NM(447), SITE(181972), t274549, uint32_t(4)); }); });
} }
if (truthy(arm3_110049)) {
(void)({ const Value t274554 = self; ({ const Value t274555[] = {p5_110064, arm3_110049, Value((-G.TIN5_5712))}; invoke(t274554, NM(1470), SITE(181973), t274555, uint32_t(3)); }); });
}
(void)({ const Value t274556 = get(p5_110064, NM(7), SITE(181974)); invoke(t274556, NM(38), SITE(181975), nullptr, uint32_t(0)); });
}
}
Value g_110066 = ({ const Value t274557 = p5_110064; ({ const Value t274558[] = {Value((-W9_110056)), Value(0.0), Value(W9_110056), Value(0.0), listed({Value(0.0), TX(17427)}), listed({Value(0.28), TX(17428)}), listed({Value(0.5), TX(17429)}), listed({Value(1.0), TX(17430)})}; invoke(t274557, NM(251), SITE(181976), t274558, uint32_t(8)); }); });
(void)({ const Value t274559 = get(p5_110064, NM(7), SITE(181977)); invoke(t274559, NM(174), SITE(181978), nullptr, uint32_t(0)); });
(void)({ const Value t274560 = get(p5_110064, NM(7), SITE(181979)); ({ const Value t274561[] = {Value((-W9_110056)), Value(H6_110057)}; invoke(t274560, NM(181), SITE(181980), t274561, uint32_t(2)); }); });
(void)({ const Value t274562 = get(p5_110064, NM(7), SITE(181981)); ({ const Value t274563[] = {Value(0.0), Value(H6_110057), Value(W9_110056), Value(r_110058), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t274562, NM(175), SITE(181982), t274563, uint32_t(8)); }); });
(void)({ const Value t274564 = get(p5_110064, NM(7), SITE(181983)); ({ const Value t274565[] = {Value(W9_110056), Value(0.008)}; invoke(t274564, NM(180), SITE(181984), t274565, uint32_t(2)); }); });
(void)({ const Value t274566 = get(p5_110064, NM(7), SITE(181985)); ({ const Value t274567[] = {Value(0.0), Value(0.008), Value(W9_110056), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t274566, NM(175), SITE(181986), t274567, uint32_t(8)); }); });
(void)({ const Value t274568 = get(p5_110064, NM(7), SITE(181987)); invoke(t274568, NM(179), SITE(181988), nullptr, uint32_t(0)); });
(void)({ const Value t274569 = g_110066; set(get(p5_110064, NM(7), SITE(181989)), NM(25), t274569, SITE(181990)); t274569; });
(void)({ const Value t274570 = get(p5_110064, NM(7), SITE(181991)); invoke(t274570, NM(176), SITE(181992), nullptr, uint32_t(0)); });
(void)({ const Value t274571 = p5_110064; ({ const Value t274572[] = {Value(1.0), Value(0.002)}; invoke(t274571, NM(254), SITE(181993), t274572, uint32_t(2)); }); });
for (Walk t274573(listed({Value(0.016), Value((H6_110057 - 0.02))})); t274573.next();) { Value y_110069 = t274573.now();
(void)({ const Value t274574 = p5_110064; ({ const Value t274575[] = {listed({listed({Value(((-W9_110056) + 0.002)), y_110069}), listed({Value(((-W9_110056) * 0.5)), Value((num(y_110069) - 0.008))}), listed({Value(0.0), Value((num(y_110069) - 0.011))}), listed({Value((W9_110056 * 0.5)), Value((num(y_110069) - 0.008))}), listed({Value((W9_110056 - 0.002)), y_110069})}), TX(3895), Value(0.0032)}; invoke(t274574, NM(198), SITE(181994), t274575, uint32_t(3)); }); });
}
(void)({ const Value t274576 = p5_110064; ({ const Value t274577[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4041), G.INK19_5703, Value(0.0013)}; invoke(t274576, NM(236), SITE(181995), t274577, uint32_t(4)); }); });
(void)({ const Value t274578[] = {p5_110064, TX(4129), Value((-0.05)), Value(0.048), Value(0.0162), TX(17343), Value(0.0024)}; call(G.hand3_5698, undefined, t274578, uint32_t(7)); });
(void)({ const Value t274579 = get(p5_110064, NM(7), SITE(181996)); invoke(t274579, NM(174), SITE(181997), nullptr, uint32_t(0)); });
(void)({ const Value t274580 = get(p5_110064, NM(7), SITE(181998)); ({ const Value t274581[] = {Value(0.0), Value(H6_110057), Value(W9_110056), Value(r_110058), Value(0.0), Value(M_PI), G.TAU84_5702, Value(false)}; invoke(t274580, NM(175), SITE(181999), t274581, uint32_t(8)); }); });
(void)({ const Value t274582 = TX(17431); set(get(p5_110064, NM(7), SITE(182000)), NM(173), t274582, SITE(182001)); t274582; });
(void)({ const double t274583 = 0.003; set(get(p5_110064, NM(7), SITE(182002)), NM(177), Value(t274583), SITE(182003)); t274583; });
(void)({ const Value t274584 = get(p5_110064, NM(7), SITE(182004)); invoke(t274584, NM(178), SITE(182005), nullptr, uint32_t(0)); });
if (less(tip2_110055, Value(0.5), 3)) {
{
(void)({ const Value t274585 = p5_110064; ({ const Value t274586[] = {Value(0.0), Value(H6_110057), Value(W9_110056), Value(r_110058), TX(17432), G.INK19_5703, Value(0.002)}; invoke(t274585, NM(231), SITE(182006), t274586, uint32_t(7)); }); });
(void)({ const Value t274587 = p5_110064; ({ const Value t274588[] = {Value(0.0), Value(H6_110057), Value((W9_110056 * 0.99)), Value(0.0), Value(0.0), G.INK19_5703, Value(0.001)}; invoke(t274587, NM(190), SITE(182007), t274588, uint32_t(7)); }); });
}
}
return undefined;
}
// live 173830
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value p_110673 = c[0]; Value t_110674 = c[1]; 
(void)({ const Value t276002[] = {p_110673, Value(1.9), TX(765), ({ Obj* t276003 = object(3); t276003->put(NM(147), t_110674); t276003->put(NM(139), Value(1.0)); copyInto(t276003, (less(t_110674, Value(1.8), 0) ? made(SHAPE(925), {made(SHAPE(1416), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t276004[] = {Value((num(t_110674) * 11.0))}; call(G.sin9_5755, undefined, t276004, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_110674, Value(5.4), 0) ? made(SHAPE(577), {TX(776)}) : made(SHAPE(925), {made(SHAPE(1416), {listed({Value(0.34), Value((0.02 + ({ double t276006 = (0.05 * Jmax(0.0, num(({ const Value t276005[] = {Value(((num(t_110674) - 5.4) * 6.0))}; call(G.sin9_5755, undefined, t276005, uint32_t(1)); })))); (t276006 * (less(t_110674, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t276003}; })}; call(G.man2_5760, undefined, t276002, uint32_t(4)); });
(void)({ const Value t276007[] = {p_110673, Value(5.0), Value(0.6)}; call(G.bar2_5779, undefined, t276007, uint32_t(3)); });
(void)({ const Value t276008[] = {p_110673, Value(2.55)}; call(G.till_5780, undefined, t276008, uint32_t(2)); });
(void)({ const Value t276009 = p_110673; ({ const Value t276010[] = {Value(4.1), Value(0.99), Value(function(w20933, "", 1, {}, 2))}; invoke(t276009, NM(447), SITE(182721), t276010, uint32_t(3)); }); });
return undefined;
}
// film 174077
Value w20977(const Call& c) { (void)c;     Value q2_110773 = c[0]; 
return made(SHAPE(2818), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4449), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1187), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1187), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4440), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20978, "back", 3, {}, 2)), Value(function(w20980, "live", 2, {}, 2))});
}
// stars 174857
Value w21070(const Call& c) { Globals& G = *now_; (void)c;     Value p_111070 = c[0]; Value w_111071 = c[1]; Value h4_111072 = c[2]; Value y_111073 = c[3]; Value t277057 = c[4]; if (t277057.undef()) t277057 = Value(40.0); Value n3_111074 = t277057; 
{ double i_111075 = 0.0;
for (; less(Value(i_111075), n3_111074, 0); (i_111075 = (i_111075 + 1.0))) {
(void)({ const Value t277059 = p_111070; ({ const Value t277060[] = {Value((num(({ const Value t277061[] = {Value(7.0), Value(i_111075)}; call(G.hash_228, undefined, t277061, uint32_t(2)); })) * num(w_111071))), ({ const Value t277062[] = {y_111073, h4_111072, ({ const Value t277063[] = {Value(8.0), Value(i_111075)}; call(G.hash_228, undefined, t277063, uint32_t(2)); })}; call(G.mix39_5807, undefined, t277062, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17755), Value((0.3 + (0.5 * num(({ const Value t277064[] = {Value(9.0), Value(i_111075)}; call(G.hash_228, undefined, t277064, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t277059, NM(152), SITE(183198), t277060, uint32_t(6)); }); });
} }
return undefined;
}
// lamppost 174896
Value w21079(const Call& c) { (void)c;     Value p_111109 = c[0]; Value a2_111110 = c[1]; Value y_111111 = c[2]; Value h4_111112 = c[3]; 
(void)({ const Value t277135 = p_111109; ({ const Value t277136[] = {listed({listed({a2_111110, y_111111}), listed({a2_111110, add(y_111111, h4_111112)}), listed({add(a2_111110, Value(0.5)), add(add(y_111111, h4_111112), Value(0.1))})}), TX(1687), Value(0.06)}; invoke(t277135, NM(270), SITE(183235), t277136, uint32_t(3)); }); });
(void)({ const Value t277137 = p_111109; ({ const Value t277138[] = {add(a2_111110, Value(0.36)), add(add(y_111111, h4_111112), Value(0.02)), Value(0.34), Value(0.1), TX(5617)}; invoke(t277137, NM(152), SITE(183236), t277138, uint32_t(5)); }); });
(void)({ const Value t277139 = p_111109; ({ const Value t277140[] = {add(a2_111110, Value(0.4)), add(y_111111, h4_111112), Value(0.26), Value(0.03), TX(17763), Value(0.0)}; invoke(t277139, NM(152), SITE(183237), t277140, uint32_t(6)); }); });
return undefined;
}
// live 175058
Value w21110(const Call& c) { (void)c;   const Value wet7_111231 = c.fn->held_()[0];  Value p_111235 = c[0]; Value t_111236 = c[1]; Value q2_111237 = c[2]; 
if (truthy(wet7_111231)) {
(void)({ const Value t277417 = p_111235; ({ const Value t277418[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21111, "", 1, {t_111236}, 2))}; invoke(t277417, NM(305), SITE(183355), t277418, uint32_t(5)); }); });
}
(void)({ const Value t277419 = q2_111237; ({ const Value t277420[] = {p_111235, t_111236, TX(2821), Value(1.3), made(SHAPE(577), {TX(64)})}; invoke(t277419, NM(2040), SITE(183356), t277420, uint32_t(5)); }); });
(void)({ const Value t277421 = q2_111237; ({ const Value t277422[] = {p_111235, t_111236, TX(2931), Value(2.35), made(SHAPE(1669), {TX(977), TX(736)})}; invoke(t277421, NM(2040), SITE(183357), t277422, uint32_t(5)); }); });
(void)({ const Value t277423 = q2_111237; ({ const Value t277424[] = {p_111235, t_111236, TX(3213), Value(3.2), made(SHAPE(577), {(equal(get(q2_111237, NM(946), SITE(183359)), TX(3274)) ? TX(1166) : (equal(get(q2_111237, NM(946), SITE(183358)), TX(2828)) ? TX(837) : TX(997)))})}; invoke(t277423, NM(2040), SITE(183360), t277424, uint32_t(5)); }); });
(void)({ const Value t277425 = q2_111237; ({ const Value t277426[] = {p_111235, t_111236, TX(14846), Value(3.5), made(SHAPE(1335), {Value((-1.0)), TX(807)})}; invoke(t277425, NM(2040), SITE(183361), t277426, uint32_t(5)); }); });
(void)({ const Value t277427 = q2_111237; ({ const Value t277428[] = {p_111235, t_111236, TX(2930), Value(4.55), ((equal(get(q2_111237, NM(946), SITE(183362)), TX(38)) || equal(get(q2_111237, NM(946), SITE(183363)), TX(8599))) ? made(SHAPE(1335), {Value((-1.0)), TX(64)}) : made(SHAPE(1655), {Value((-1.0)), TX(717), TX(664)}))}; invoke(t277427, NM(2040), SITE(183364), t277428, uint32_t(5)); }); });
(void)({ const Value t277429 = q2_111237; ({ const Value t277430[] = {p_111235, t_111236, TX(3018), Value(3.1), made(SHAPE(577), {TX(64)})}; invoke(t277429, NM(2040), SITE(183365), t277430, uint32_t(5)); }); });
if (truthy(({ const Value t277431 = q2_111237; ({ const Value t277432[] = {TX(17815), TX(8895)}; invoke(t277431, NM(4104), SITE(183366), t277432, uint32_t(2)); }); }))) {
{
(void)({ const Value t277433 = p_111235; ({ const Value t277434[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17504)}; invoke(t277433, NM(152), SITE(183367), t277434, uint32_t(5)); }); });
for (Walk t277435(listed({Value(4.03), Value(4.15), Value(4.27)})); t277435.next();) { Value x_111239 = t277435.now();
(void)({ const Value t277436 = p_111235; ({ const Value t277437[] = {listed({listed({x_111239, Value(2.02)}), listed({x_111239, Value(1.97)}), listed({add(x_111239, Value(0.02)), Value(1.95)})}), TX(1687), Value(0.014)}; invoke(t277436, NM(198), SITE(183368), t277437, uint32_t(3)); }); });
}
}
}
(void)({ const Value t277438 = q2_111237; ({ const Value t277439[] = {p_111235, t_111236, TX(14587), Value(5.3), made(SHAPE(1335), {Value((-1.0)), ({ const Value t277441 = ({ Value t277440 = made(SHAPE(2831), {TX(861), TX(1044), TX(837), TX(776)}); element(t277440, get(q2_111237, NM(946), SITE(183369))); }); truthy(t277441) ? t277441 : TX(997); })})}; invoke(t277438, NM(2040), SITE(183370), t277439, uint32_t(5)); }); });
return undefined;
}
// back 175429
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value p_111393 = c[0]; Value w_111394 = c[1]; Value h4_111395 = c[2]; 
(void)({ const Value t277935[] = {p_111393, w_111394, h4_111395, TX(17822), TX(17900)}; call(G.night10_5769, undefined, t277935, uint32_t(5)); });
(void)({ const Value t277936[] = {p_111393, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5816, undefined, t277936, uint32_t(4)); });
(void)({ const Value t277937[] = {p_111393, w_111394, Value(0.7)}; call(G.hills4_5814, undefined, t277937, uint32_t(3)); });
(void)({ const Value t277938[] = {p_111393, w_111394, Value(0.6)}; call(G.trees2_5815, undefined, t277938, uint32_t(3)); });
(void)({ const Value t277939 = p_111393; ({ const Value t277940[] = {Value((-0.1)), Value(0.2), add(w_111394, Value(0.2)), Value(0.46), TX(17483), Value(0.0)}; invoke(t277939, NM(152), SITE(183614), t277940, uint32_t(6)); }); });
(void)({ const Value t277941[] = {p_111393, w_111394, Value(0.22), TX(17901), TX(17902), Value(50.0)}; call(G.grass2_5813, undefined, t277941, uint32_t(6)); });
(void)({ const Value t277942[] = {p_111393, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(902), {Value(1.0)})}; call(G.tower5_5825, undefined, t277942, uint32_t(5)); });
(void)({ const Value t277943 = p_111393; ({ const Value t277944[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1687), Value(0.07)}; invoke(t277943, NM(270), SITE(183615), t277944, uint32_t(3)); }); });
(void)({ const Value t277945 = p_111393; ({ const Value t277946[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1687), Value(0.07)}; invoke(t277945, NM(270), SITE(183616), t277946, uint32_t(3)); }); });
(void)({ const Value t277947 = p_111393; ({ const Value t277948[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(257), G.INK22_5805, Value(0.04)}; invoke(t277947, NM(152), SITE(183617), t277948, uint32_t(7)); }); });
(void)({ const Value t277949 = p_111393; ({ const Value t277950[] = {TX(17903), Value(3.5), Value(2.66), Value(0.12), TX(4205), TX(12), Value(600.0)}; invoke(t277949, NM(147), SITE(183618), t277950, uint32_t(7)); }); });
(void)({ const Value t277951 = p_111393; ({ const Value t277952[] = {TX(17904), Value(4.25), Value(2.1), Value(0.52), TX(17905), TX(11), Value(600.0)}; invoke(t277951, NM(147), SITE(183619), t277952, uint32_t(7)); }); });
return undefined;
}
// back 175853
Value w21251(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111559 = c.fn->held_()[0];  Value p_111560 = c[0]; Value w_111561 = c[1]; Value h4_111562 = c[2]; 
(void)({ const Value t278498[] = {p_111560, w_111561, h4_111562, made(SHAPE(2852), {listed({TX(17918), TX(18006)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5842, undefined, t278498, uint32_t(4)); });
(void)({ const Value t278499[] = {p_111560, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1079), {Value(!truthy(({ Value t278501; t278501 = ({ const Value t278503 = ({ const Value t278502 = get(q2_111559, NM(317), SITE(183841)); if (t278502.none()) goto L278500; get(t278502, NM(196), SITE(183842)); }); if (t278503.none()) goto L278500; get(t278503, NM(74), SITE(183843)); }); L278500: t278501; })))})}; call(G.rail2_5818, undefined, t278499, uint32_t(5)); });
(void)({ const Value t278504[] = {p_111560, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5820, undefined, t278504, uint32_t(4)); });
(void)({ const Value t278505[] = {p_111560, Value(3.98), Value(0.42)}; call(G.eye3_5819, undefined, t278505, uint32_t(3)); });
return undefined;
}
// live 176206
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value p_111737 = c[0]; Value t_111738 = c[1]; Value q3_111739 = c[2]; 
bool away3_111740 = (equal(get(q3_111739, NM(946), SITE(184047)), TX(15006)) && less(({ const Value t278937[] = {q3_111739, t_111738}; call(G.now3_5854, undefined, t278937, uint32_t(2)); }), Value(0.4), 1)); Value b_111741 = add(({ const Value t278938[] = {q3_111739, Value(1.9)}; call(G.pit2_5852, undefined, t278938, uint32_t(2)); }), Value(0.06));
if (away3_111740) {
(void)({ const Value t278939 = p_111737; ({ const Value t278940[] = {Value(0.1), Value(((num(get(q3_111739, NM(215), SITE(184048))) * 0.3) - 0.04)), Value(function(w21307, "", 1, {}, 2))}; invoke(t278939, NM(447), SITE(184049), t278940, uint32_t(3)); }); });
}
(void)f6285(p_111737, TX(2499), (away3_111740 ? 0.74 : 0.4), b_111741, 1.9, made(SHAPE(2890), {t_111738, TX(2153), Value((away3_111740 ? (-1.0) : 1.0)), Value(((({ Value t278944 = ({ Value t278942; t278942 = ({ const Value t278943 = get(q3_111739, NM(475), SITE(184050)); if (t278943.none()) goto L278941; get(t278943, NM(2065), SITE(184051)); }); L278941: t278942; }); !equal(t278944, ({ 0.0; undefined; })); }) && !away3_111740) ? 0.06 : 0.0)), ({ const Value t278945 = q3_111739; ({ const Value t278946[] = {TX(2499), t_111738}; invoke(t278945, NM(2343), SITE(184052), t278946, uint32_t(2)); }); }), (truthy(get(q3_111739, NM(946), SITE(184053))) ? TX(2) : TX(4693)), (away3_111740 ? TX(2) : (((Jmod(num(t_111738), 9.0) > 6.6) && (Jmod(num(t_111738), 9.0) < 7.4)) ? TX(4674) : TX(2))), Value((!truthy(get(q3_111739, NM(946), SITE(184054))) && !truthy(get(q3_111739, NM(541), SITE(184055))))), Value(0.4)}));
return undefined;
}
// menu 176651
Value w21405(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112048 = c[0]; 
return ({ const Value t279693[] = {Value(0.84), Value(0.0), Value(function(w21406, "", 4, {}, 2)), made(SHAPE(2884), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(736), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4444), Value((-12.0)), Value(0.7)})}), Value(function(w21409, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279693, uint32_t(4)); });
}
// function 176732
Value w21415(const Call& c) { (void)c;     Value p_112087 = c[0]; Value t_112088 = c[1]; Value q3_112089 = c[2]; 
return ({ const Value t279821 = p_112087; ({ const Value t279822[] = {Value(0.9), Value((num(get(q3_112089, NM(215), SITE(184465))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_112089, NM(946), SITE(184466)), TX(2913)) ? 0.06 : 0.35))}; invoke(t279821, NM(329), SITE(184467), t279822, uint32_t(5)); }); });
}
// tinnear 176733
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112090 = c[0]; 
return ({ const Value t279823[] = {Value(0.7), Value(0.0), Value(function(w21417, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(716), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7040), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21418, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279823, uint32_t(4)); });
}
// say 176997
Value w21474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112255 = c[0]; Value s2_112256 = c[1]; 
(void)({ const double t280209 = 0.0; set(self, NM(1925), Value(t280209), SITE(184674)); t280209; });
(void)({ const bool t280210 = true; set(self, NM(1299), Value(t280210), SITE(184675)); t280210; });
(void)({ const Value t280211 = who4_112255; set(self, NM(936), t280211, SITE(184676)); t280211; });
(void)({ const Value t280212 = get(self, NM(147), SITE(184677)); set(self, NM(125), t280212, SITE(184678)); t280212; });
(void)({ const Value t280213 = add(get(self, NM(147), SITE(184679)), s2_112256); set(self, NM(894), t280213, SITE(184680)); t280213; });
if (truthy(({ const Value t280215 = who4_112255; !truthy(t280215) ? t280215 : Value(({ Value t280214 = element(get(self, NM(475), SITE(184681)), who4_112255); equal(t280214, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t280217 = get(self, NM(475), SITE(184683)); ({ const Value t280216 = get(self, NM(147), SITE(184682)); put(t280217, who4_112255, t280216); t280216; }); });
}
if ((!truthy(who4_112255) && ({ Value t280218 = get(get(self, NM(475), SITE(184684)), NM(2065), SITE(184685)); !equal(t280218, ({ 0.0; undefined; })); }))) {
(void)({ const Value t280220 = self; Value t280219 = get(t280220, NM(2166), SITE(184686)); if (t280219.none()) { t280219 = get(self, NM(147), SITE(184688)); set(t280220, NM(2166), t280219, SITE(184687)); } t280219; });
}
return undefined;
}
// function 177874
Value w21622(const Call& c) { (void)c;   const Value i_112562 = c.fn->held_()[0];  Value c2_112563 = c[0]; 
return Value(equal(get(c2_112563, NM(135), SITE(186119)), i_112562));
}
// function 178806
Value w21794(const Call& c) { Globals& G = *now_; (void)c;     Value t_112896 = c[0]; Value k_112897 = c[1]; 
Value r_112898 = get(G.S36_5921, NM(351), SITE(187363));
if (truthy(({ const Value t282837 = ({ const Value t282836 = r_112898; !truthy(t282836) ? t282836 : Value(less(get(t_112896, NM(1807), SITE(187364)), Value(1.0), 3)); }); !truthy(t282837) ? t282837 : Value(less(get(t_112896, NM(1807), SITE(187365)), Value(3.0), 2)); }))) {
{
Value q2_112899 = ({ const Value t282839 = r_112898; Value t282838 = get(t282839, NM(4139), SITE(187366)); if (!truthy(t282838)) { t282838 = listed({({ const Value t282840[] = {get(r_112898, NM(1010), SITE(187368)), Value(10.0), Value(3.0)}; construct(G.Tape_4688, t282840, uint32_t(3)); }), ({ const Value t282841[] = {get(r_112898, NM(0), SITE(187369)), Value(20.0), Value(0.0)}; construct(G.Tape_4688, t282841, uint32_t(3)); }), ({ const Value t282842[] = {get(r_112898, NM(1927), SITE(187370)), Value(20.0), Value(2.0)}; construct(G.Tape_4688, t282842, uint32_t(3)); })}); set(t282839, NM(4139), t282838, SITE(187367)); } t282838; });
(void)({ const Value t282843 = element(q2_112899, 0.0); ({ const Value t282844[] = {get(t_112896, NM(71), SITE(187371)), get(t_112896, NM(1806), SITE(187372)), Value(1400.0)}; invoke(t282843, NM(247), SITE(187373), t282844, uint32_t(3)); }); });
(void)({ const Value t282845 = element(q2_112899, 1.0); ({ const Value t282846[] = {get(t_112896, NM(71), SITE(187374)), get(t_112896, NM(0), SITE(187375)), Value(2800.0)}; invoke(t282845, NM(247), SITE(187376), t282846, uint32_t(3)); }); });
(void)({ const Value t282847 = element(q2_112899, 2.0); ({ const Value t282848[] = {get(t_112896, NM(71), SITE(187377)), get(t_112896, NM(574), SITE(187378)), Value(2800.0)}; invoke(t282847, NM(247), SITE(187379), t282848, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179097
Value w21821(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_112945 = c.fn->held_()[0];  Value e_112946 = c[0]; 
if (G.passing_5982) {
return undefined;
}
if (truthy(({ const Value t283039 = G.eaten_5985; ({ const Value t283040[] = {get(e_112946, NM(2414), SITE(187570))}; invoke(t283039, NM(57), SITE(187571), t283040, uint32_t(1)); }); }))) {
(void)(G.upAt_5991 = ({ const Value t283041 = global(NM(1058), SITE(187572)); invoke(t283041, NM(966), SITE(187573), nullptr, uint32_t(0)); }));
}
Value l_112947 = G.late2_5987;
(void)(G.late2_5987 = null);
if (truthy(({ const Value t283049 = ({ const Value t283045 = ({ const Value t283043 = ({ const Value t283042 = l_112947; !truthy(t283042) ? t283042 : Value(!truthy(G.maybe_5986)); }); !truthy(t283043) ? t283043 : Value(equal(n3_112945, TX(4853))); }); !truthy(t283045) ? t283045 : Value(({ Value t283044 = get(e_112946, NM(2414), SITE(187574)); equal(t283044, get(get(l_112947, NM(231), SITE(187575)), NM(2414), SITE(187576))); })); }); !truthy(t283049) ? t283049 : Value(({ double t283048 = ({ Value t283047 = ({ const Value t283046[] = {e_112946}; call(G.fingerTime_46, undefined, t283046, uint32_t(1)); }); (num(t283047) - num(get(l_112947, NM(53), SITE(187577)))); }); (t283048 <= G.HELD2_5984); })); }))) {
{
(void)({ const Value t283050 = G.eaten_5985; ({ const Value t283051[] = {get(e_112946, NM(2414), SITE(187578))}; invoke(t283050, NM(516), SITE(187579), t283051, uint32_t(1)); }); });
(void)(G.passing_5982 = true);
(void)({ const Value t283052 = get(l_112947, NM(522), SITE(187580)); ({ const Value t283053[] = {({ const Value t283054[] = {TX(4853), made(SHAPE(2958), {get(e_112946, NM(2414), SITE(187581))})}; construct(global(NM(2511), SITE(187582)), t283054, uint32_t(2)); })}; invoke(t283052, NM(2513), SITE(187583), t283053, uint32_t(1)); }); });
(void)(G.passing_5982 = false);
(void)(G.upAt_5991 = Value((-9000000000.0)));
if (equal(get(get(l_112947, NM(121), SITE(187584)), NM(49), SITE(187585)), TX(696))) {
{
(void)({ const Value t283055[] = {get(l_112947, NM(121), SITE(187586)), get(l_112947, NM(231), SITE(187587))}; call(G.handTo_5983, undefined, t283055, uint32_t(2)); });
(void)(G.passing_5982 = true);
(void)({ const Value t283056 = get(l_112947, NM(121), SITE(187588)); ({ const Value t283057[] = {({ const Value t283058[] = {TX(4853), made(SHAPE(2958), {get(e_112946, NM(2414), SITE(187589))})}; construct(global(NM(2511), SITE(187590)), t283058, uint32_t(2)); })}; invoke(t283056, NM(2513), SITE(187591), t283057, uint32_t(1)); }); });
(void)(G.passing_5982 = false);
}
} else {
(void)({ const Value t283059[] = {get(l_112947, NM(121), SITE(187592))}; call(G.owe_5992, undefined, t283059, uint32_t(1)); });
}
return undefined;
}
}
Value m3_112948 = G.maybe_5986;
if ((!truthy(m3_112948) || ({ Value t283060 = get(e_112946, NM(2414), SITE(187593)); !equal(t283060, get(get(m3_112948, NM(231), SITE(187594)), NM(2414), SITE(187595))); }))) {
return undefined;
}
(void)(G.maybe_5986 = null);
(void)({ const Value t283061[] = {get(m3_112948, NM(147), SITE(187597))}; call(global(NM(1240), SITE(187596)), undefined, t283061, uint32_t(1)); });
(void)({ const Value t283062 = get(get(m3_112948, NM(121), SITE(187598)), NM(18), SITE(187599)); ({ const Value t283063[] = {TX(3003)}; invoke(t283062, NM(2431), SITE(187600), t283063, uint32_t(1)); }); });
if (equal(n3_112945, TX(4854))) {
return undefined;
}
if (({ double t283066 = ({ Value t283065 = ({ const Value t283064[] = {e_112946}; call(G.fingerTime_46, undefined, t283064, uint32_t(1)); }); (num(t283065) - num(get(m3_112948, NM(53), SITE(187601)))); }); (t283066 > G.HELD2_5984); })) {
{
(void)({ const Value t283067 = G.eaten_5985; ({ const Value t283068[] = {get(e_112946, NM(2414), SITE(187602))}; invoke(t283067, NM(247), SITE(187603), t283068, uint32_t(1)); }); });
(void)(G.upAt_5991 = ({ const Value t283069 = global(NM(1058), SITE(187604)); invoke(t283069, NM(966), SITE(187605), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_112948, NM(121), SITE(187606)), NM(49), SITE(187607)), TX(696))) {
{
(void)({ const Value t283070[] = {get(m3_112948, NM(121), SITE(187608)), get(m3_112948, NM(231), SITE(187609))}; call(G.handTo_5983, undefined, t283070, uint32_t(2)); });
(void)(G.passing_5982 = true);
(void)({ const Value t283071 = get(m3_112948, NM(121), SITE(187610)); ({ const Value t283072[] = {({ const Value t283073[] = {TX(4853), made(SHAPE(2958), {get(e_112946, NM(2414), SITE(187611))})}; construct(global(NM(2511), SITE(187612)), t283073, uint32_t(2)); })}; invoke(t283071, NM(2513), SITE(187613), t283072, uint32_t(1)); }); });
(void)(G.passing_5982 = false);
}
} else {
(void)({ const Value t283074[] = {get(m3_112948, NM(121), SITE(187614))}; call(G.owe_5992, undefined, t283074, uint32_t(1)); });
}
return undefined;
}
// walk5 179485
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value v_112989 = c[0]; 
(void)({ const Value t283339[] = {G.backT_6067}; call(global(NM(1240), SITE(187870)), undefined, t283339, uint32_t(1)); });
if (truthy(v_112989)) {
{
(void)(G.backAt_6066 = ({ const Value t283340 = global(NM(1058), SITE(187871)); invoke(t283340, NM(966), SITE(187872), nullptr, uint32_t(0)); }));
(void)({ const Value t283341[] = {Value(true)}; call(G.walks_6069, undefined, t283341, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6065)) {
(void)(G.backT_6067 = ({ const Value t283342[] = {Value(function(w21880, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t283345 = ({ double t283344 = G.STEP14_6068; (t283344 - num(({ const Value t283343 = global(NM(1058), SITE(187874)); invoke(t283343, NM(966), SITE(187875), nullptr, uint32_t(0)); }))); }); add(Value(t283345), G.backAt_6066); }))))}; call(global(NM(1060), SITE(187873)), undefined, t283342, uint32_t(2)); }));
}
}
return undefined;
}
// reach6 179492
Value w21881(const Call& c) { Globals& G = *now_; (void)c;     Value t_112990 = c[0]; 
double v_112991 = (num(get(t_112990, NM(1891), SITE(187876))) / 3.6);
if (truthy(({ const Value t283349 = ({ const Value t283348 = ({ const Value t283347 = G.back4_6065; !truthy(t283347) ? t283347 : Value(equal(get(G.S36_5921, NM(1047), SITE(187877)), TX(38))); }); !truthy(t283348) ? t283348 : Value(equal(get(t_112990, NM(1807), SITE(187878)), Value(0.0))); }); !truthy(t283349) ? t283349 : Value(((num(get(t_112990, NM(2451), SITE(187879))) - ((v_112991 * v_112991) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t283350[] = {G.backT_6067}; call(global(NM(1240), SITE(187880)), undefined, t283350, uint32_t(1)); });
(void)({ const Value t283351[] = {Value(false)}; call(G.walks_6069, undefined, t283351, uint32_t(1)); });
}
}
return undefined;
}
// function 179714
Value w21922(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6097, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 179937
Value w21984(const Call& c) { (void)c;     Value a2_113100 = c[0]; 
return listed({element(a2_113100, 0.0), element(a2_113100, 1.0)});
}
// rumbleAsk 179953
Value w21993(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283894[] = {TX(18958), TX(18959), listed({listed({Value(0.0), TX(18832)}), listed({Value(2.0), TX(18960)}), listed({Value(1.0), TX(18755)}), listed({Value(3.0), TX(18961)})}), get(get(G.S36_5921, NM(2416), SITE(188460)), NM(3378), SITE(188461)), (truthy(get(G.pad2_6192, NM(126), SITE(188462))) ? TX(2) : call(G.RUMBLES_6144, undefined, nullptr, uint32_t(0)))}; call(G.ask_6130, undefined, t283894, uint32_t(5)); }), (truthy(({ const Value t283897 = get(G.pad2_6192, NM(126), SITE(188465)); !truthy(t283897) ? t283897 : get(get(G.S36_5921, NM(2416), SITE(188466)), NM(3378), SITE(188467)); })) ? glue({TX(18962), (truthy(({ const Value t283896 = get(G.rum_6191, NM(2145), SITE(188463)); truthy(t283896) ? t283896 : Value(equal(({ const Value t283895 = G.rum_6191; invoke(t283895, NM(705), SITE(188464), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18292), call(G.RUMBLES_6144, undefined, nullptr, uint32_t(0)), TX(18279)}) : TX(2))}) : TX(2))});
}
// function 180414
Value w22076(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2967), {get(G.S36_5921, NM(755), SITE(188900))});
}
// function 181275
Value w22189(const Call& c) { Globals& G = *now_; (void)c;   const Value k_113298 = c.fn->held_()[0];   
(void)({ const Value t284780 = k_113298; set(G.WARM_37, NM(158), t284780, SITE(189234)); t284780; });
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w121, "mould.js:27 fill"},
{(const void*)f128, "germanykit.js:6 art"}, {(const void*)w128, "germanykit.js:6 art"},
{(const void*)w191, "waterface.js:47 function"},
{(const void*)f262, "alpsview.js:184 strip5"},
{(const void*)f349, "road.js:142 again3"},
{(const void*)f398, "road.js:43 room8"},
{(const void*)f532, "massif.js:7 peak"},
{(const void*)f534, "massif.js:18 skyline"},
{(const void*)w556, "figure.js:156 function"},
{(const void*)w574, "figure.js:175 function"},
{(const void*)w678, "fauna.js:138 R4"},
{(const void*)f740, "wildkin.js:48 hands2"},
{(const void*)f759, "wildkin.js:132 q2"},
{(const void*)f761, "roadbeasts.js:42 beast"}, {(const void*)w761, "roadbeasts.js:42 beast"},
{(const void*)f766, "nature.js:8 natural"},
{(const void*)f848, "roadstop.js:29 at15"},
{(const void*)f934, "restplace.js:84 board"},
{(const void*)w977, "stationlocal.js:70 function"},
{(const void*)w982, "stationlocal.js:71 function"},
{(const void*)w1177, "stationwild.js:28 function"},
{(const void*)w1180, "stationwild.js:30 function"},
{(const void*)w1194, "stationwild.js:33 function"},
{(const void*)w1213, "stationwild.js:42 function"},
{(const void*)g1243, "stationwild.js:56 function"}, {(const void*)w1243, "stationwild.js:56 function"},
{(const void*)w1407, "stationmoonrest.js:41 function"},
{(const void*)g1470, "stationmoon.js:25 function"}, {(const void*)w1470, "stationmoon.js:25 function"},
{(const void*)w1506, "stationmoon.js:35 function"},
{(const void*)w1523, "stationway.js:51 ahead"},
{(const void*)f1599, "bodylight.js:54 pic3"},
{(const void*)f1708, "carart.js:1390 sitter"},
{(const void*)f1737, "carart.js:1443 wheel6"}, {(const void*)w1737, "carart.js:1443 wheel6"},
{(const void*)f2045, "roadview.js:262 flyer"},
{(const void*)f2137, "roadview.js:475 grow3"}, {(const void*)w2137, "roadview.js:475 grow3"},
{(const void*)f2199, "roadview.js:590 folk3"}, {(const void*)w2199, "roadview.js:590 folk3"},
{(const void*)w2223, "roadview.js:662 function"},
{(const void*)f2237, "roadview.js:682 z"},
{(const void*)w2379, "roadview.js:304 function"},
{(const void*)w2388, "roadview.js:313 asphaltOf"},
{(const void*)w2460, "roadview.js:894 function"},
{(const void*)f2461, "roadview.js:896 G17"},
{(const void*)f2472, "alpsvillage.js:42 h4"},
{(const void*)f2479, "alpsland.js:45 area5"},
{(const void*)w2617, "nevadaland.js:140 function"},
{(const void*)f2655, "nevadacanyon.js:54 parapet"},
{(const void*)w2828, "asiaview.js:123 function"},
{(const void*)f2831, "asiaview.js:126 flush2"},
{(const void*)w2840, "asiaview.js:142 function"},
{(const void*)f2897, "asiaplaces.js:58 h4"},
{(const void*)w2962, "africaplaces.js:77 function"},
{(const void*)f2997, "floridaview.js:78 r"},
{(const void*)w3136, "moontown.js:143 put"},
{(const void*)f3170, "mooncity.js:62 look3"},
{(const void*)f3285, "mooncity.js:188 farWall"},
{(const void*)w3427, "dreamview.js:18 function"},
{(const void*)w3473, "dreamview.js:174 function"},
{(const void*)f3515, "japankit.js:177 h4"},
{(const void*)f3533, "japantokyo.js:56 skyline4"},
{(const void*)f3723, "japanplaces.js:11 W9"},
{(const void*)f3786, "coarse.js:79 farms"},
{(const void*)w3837, "gorge.js:81 function"},
{(const void*)f3978, "roofs.js:110 roof3"},
{(const void*)f4059, "borewall.js:52 mid5"},
{(const void*)w4136, "mend.js:12 strips"},
{(const void*)w4142, "mend.js:15 function"},
{(const void*)f4178, "stakes.js:6 P15"},
{(const void*)w4265, "form3.js:146 function"},
{(const void*)w4318, "form3.js:131 function"},
{(const void*)w4324, "form3.js:165 function"},
{(const void*)f4587, "wetland.js:10 any2"},
{(const void*)f4611, "skin.js:15 split3"},
{(const void*)w4635, "skin.js:26 function"},
{(const void*)f4702, "solid.js:48 put_"},
{(const void*)f4803, "solid.js:120 ink2"},
{(const void*)w4835, "solid.js:151 function"},
{(const void*)w4898, "traffic.js:519 function"},
{(const void*)f4928, "rows.js:7 out10"},
{(const void*)w4941, "moonview.js:28 function"},
{(const void*)f5021, "crash.js:131 face5"},
{(const void*)f5035, "strip.js:8 glyph"},
{(const void*)w5091, "radio.js:24 function"},
{(const void*)w5098, "echo.js:11 function"},
{(const void*)f5102, "hello.js:107 sprite"},
{(const void*)f5152, "builder.js:129 asking2"},
{(const void*)f5235, "story.js:553 answer3"}, {(const void*)w5235, "story.js:553 answer3"},
{(const void*)w5320, "career.js:363 phood"},
{(const void*)w5638, "shopunder.js:33 view"},
{(const void*)w5741, "shopdrive.js:32 function"},
{(const void*)f5781, "shophome.js:15 put7"},
{(const void*)w5807, "shophome.js:57 function"},
{(const void*)w5812, "shophome.js:61 function"},
{(const void*)w5844, "shophome.js:110 function"},
{(const void*)w5904, "shopshed.js:165 function"},
{(const void*)w5923, "shopshed.js:193 function"},
{(const void*)f5926, "shopshed.js:198 x"},
{(const void*)w5953, "shopshed.js:226 function"},
{(const void*)w6007, "shopshed.js:277 view"},
{(const void*)w6010, "shopshed.js:280 function"},
{(const void*)w6118, "shopacts.js:91 function"},
{(const void*)w6124, "shopacts.js:98 function"},
{(const void*)w6138, "shopacts.js:133 function"},
{(const void*)w6304, "storyart.js:152 over"},
{(const void*)f6335, "main.js:120 rivalNow"},
{(const void*)f6368, "main.js:460 go2"}, {(const void*)w6368, "main.js:460 go2"},
{(const void*)w6438, "tune.js:18 dynoGrid"},
{(const void*)w6511, "draw.js:187 function"},
{(const void*)w6609, "dials2.js:100 live"},
{(const void*)w6660, "dials2.js:240 live"},
{(const void*)w6664, "dials2.js:254 function"},
{(const void*)w6678, "dials2.js:290 function"},
{(const void*)w6795, "dials.js:86 function"},
{(const void*)w6804, "dials.js:96 weave"},
{(const void*)w6811, "dials.js:117 function"},
{(const void*)w6869, "dials.js:204 max"},
{(const void*)w6886, "dials.js:260 live"},
{(const void*)f6912, "dials.js:317 rnd5"},
{(const void*)w6996, "dials.js:436 back"},
{(const void*)w7012, "dials.js:453 function"},
{(const void*)w7014, "dials.js:458 P"},
{(const void*)w7098, "clocks.js:70 on"},
{(const void*)w7106, "clocks.js:118 on"},
{(const void*)w7222, "report.js:27 start"},
{(const void*)w7235, "report.js:45 send"},
{(const void*)w7246, "ready.js:8 span"},
{(const void*)w7316, "motion.js:106 fields"},
{(const void*)w7383, "trains.js:7 n"},
{(const void*)w7466, "water.js:59 sight"},
{(const void*)w7470, "water.js:64 function"},
{(const void*)w7475, "water.js:83 at"},
{(const void*)w7649, "pumproofs.js:35 inIndia"},
{(const void*)f7775, "alpsview.js:70 way3"},
{(const void*)w7830, "alpsview.js:153 balloonup"},
{(const void*)w7838, "alpsview.js:161 climbers"},
{(const void*)w7949, "germanyland.js:17 sandstone"},
{(const void*)w7959, "germanyland.js:33 hops"},
{(const void*)w8032, "germanyregions.js:7 summer"},
{(const void*)f8275, "roadfast.js:57 hold4"},
{(const void*)w8382, "roadroom.js:60 lean"},
{(const void*)w8567, "figure.js:46 sittalk"},
{(const void*)w8599, "figure.js:78 punch"},
{(const void*)w8601, "figure.js:80 tug"},
{(const void*)w8804, "stationroom.js:22 path"},
{(const void*)w8949, "restplace.js:18 paintOf"},
{(const void*)w8978, "stationlocal.js:30 oddPet"},
{(const void*)w9013, "stationmoonrest.js:7 function"},
{(const void*)g9048, "stationplays.js:93 function"}, {(const void*)w9048, "stationplays.js:93 function"},
{(const void*)g9095, "stationplays.js:120 function"}, {(const void*)w9095, "stationplays.js:120 function"},
{(const void*)g9163, "stationlife.js:97 wait"}, {(const void*)w9163, "stationlife.js:97 wait"},
{(const void*)w9460, "paint.js:86 draw"},
{(const void*)w9498, "carart.js:1284 HAT"},
{(const void*)w9608, "shopthings.js:1 laptop"},
{(const void*)w9634, "roadage.js:45 holesOf"},
{(const void*)w9652, "roadage.js:57 look"},
{(const void*)f9660, "roadage.js:72 put7"},
{(const void*)w9689, "roadage.js:103 function"},
{(const void*)w9812, "clouds.js:113 DOM8"},
{(const void*)w9848, "weather.js:87 function"},
{(const void*)w9880, "wild.js:11 when"},
{(const void*)w9892, "wild.js:27 constructor"},
{(const void*)w10010, "weatherview.js:113 function"},
{(const void*)w10091, "shopthings.js:104 mug"},
{(const void*)w10223, "roadpaint.js:9 band"},
{(const void*)w10347, "roadview.js:164 function"},
{(const void*)f10363, "alpssights.js:10 at15"},
{(const void*)w10468, "alpsvillage.js:69 function"},
{(const void*)w10487, "alpsland.js:14 dolomites"},
{(const void*)f10512, "alpsland.js:37 on13"},
{(const void*)w10734, "nevadaview.js:236 function"},
{(const void*)w10928, "lap.js:11 broad"},
{(const void*)w10965, "nevadasights.js:40 function"},
{(const void*)w11018, "nevadasights.js:102 function"},
{(const void*)w11034, "nevadasights.js:123 function"},
{(const void*)w11066, "nevadasights.js:157 feedlot"},
{(const void*)w11073, "nevadasights.js:163 dairy"},
{(const void*)w11159, "nevadalittles.js:107 swimmers"},
{(const void*)f11278, "nevadacity.js:101 wing3"},
{(const void*)w11306, "nevada.js:42 species"},
{(const void*)w11358, "africaplants.js:32 mango"},
{(const void*)w11552, "africaview.js:58 function"},
{(const void*)f11602, "stalls.js:17 up6"},
{(const void*)w11659, "africamarket.js:31 function"},
{(const void*)w11685, "africamarket.js:70 S_wood"},
{(const void*)w11766, "asiaview.js:195 bank4"},
{(const void*)w11843, "asiaview.js:345 kite"},
{(const void*)w11857, "asiaview.js:369 basketboats"},
{(const void*)w11858, "asiaview.js:371 fishdry"},
{(const void*)w11936, "asiaplaces.js:187 function"},
{(const void*)f11943, "asiaplaces.js:197 r"},
{(const void*)w11996, "africaplaces.js:7 PT2"},
{(const void*)w12005, "africaplaces.js:17 ridge4"},
{(const void*)w12267, "asia.js:9 flat5"},
{(const void*)w12361, "floridaview.js:143 Y"},
{(const void*)w12447, "floridaview.js:247 photographer"},
{(const void*)w12460, "floridaview.js:260 boatforsale"},
{(const void*)w12487, "floridaview.js:293 roosters"},
{(const void*)w12518, "floridaplaces.js:17 body"},
{(const void*)w12536, "floridaplaces.js:89 person2"},
{(const void*)w12580, "floridaplaces.js:188 function"},
{(const void*)w12666, "floridaplaces.js:272 function"},
{(const void*)w12739, "florida.js:36 function"},
{(const void*)w12750, "florida.js:58 species"},
{(const void*)w12931, "moontown.js:67 function"},
{(const void*)w12948, "moontown.js:90 chess"},
{(const void*)w12973, "moontown.js:134 function"},
{(const void*)w12979, "mooncity.js:5 hx5"},
{(const void*)w13017, "mooncity.js:123 more"},
{(const void*)w13038, "mooncity.js:239 place32"},
{(const void*)f13045, "mooncity.js:242 half5"},
{(const void*)w13058, "moonsky.js:62 lamp6"},
{(const void*)w13247, "dreamview.js:196 B7"},
{(const void*)w13287, "japankit.js:20 function"},
{(const void*)w13303, "japankit.js:61 roof2"},
{(const void*)w13361, "japantokyo.js:21 flank2"},
{(const void*)w13362, "japantokyo.js:21 function"},
{(const void*)w13363, "japantokyo.js:22 side3"},
{(const void*)w13407, "japantowns.js:7 lattice2"},
{(const void*)w13431, "japansights.js:62 bath2"},
{(const void*)w13482, "japanplaces.js:64 squidboats"},
{(const void*)w13641, "japanlittles.js:140 photographers"},
{(const void*)w13737, "track.js:28 get"},
{(const void*)w13739, "track.js:32 spot"},
{(const void*)w13787, "stamps.js:57 function"},
{(const void*)w13841, "roofs.js:9 ring3"},
{(const void*)f13913, "rails.js:28 sh3"},
{(const void*)w14281, "moon.js:96 function"},
{(const void*)w14294, "moon.js:112 function"},
{(const void*)f14304, "moon.js:115 ro"}, {(const void*)w14304, "moon.js:115 ro"},
{(const void*)w14384, "moon.js:158 function"},
{(const void*)w14386, "moon.js:158 function"},
{(const void*)f14388, "moon.js:159 A3"},
{(const void*)w14512, "houses.js:4 function"},
{(const void*)w14517, "houses.js:8 function"},
{(const void*)w14587, "cast.js:35 function"},
{(const void*)w14607, "skyline.js:8 asia"},
{(const void*)w14652, "scene.js:61 lowOf"},
{(const void*)w14665, "scene.js:90 function"},
{(const void*)w14729, "scene.js:173 flat"},
{(const void*)w14968, "sky.js:30 size"},
{(const void*)w14991, "pen.js:14 mixc12"},
{(const void*)w15107, "traffic.js:148 pane4"},
{(const void*)w15232, "traffic.js:367 back"},
{(const void*)w15255, "traffic.js:420 back"},
{(const void*)w15263, "traffic.js:430 lid"},
{(const void*)w15329, "traffic.js:541 head4"},
{(const void*)w15358, "traffic.js:601 nose"},
{(const void*)w15527, "young.js:20 pane5"},
{(const void*)w15561, "young.js:256 dash"},
{(const void*)w15581, "young.js:459 function"},
{(const void*)w15599, "young.js:622 front"},
{(const void*)w15755, "icons.js:576 draw"},
{(const void*)w15803, "cars3.js:214 draw"},
{(const void*)w15904, "hoods.js:7 wing2"},
{(const void*)f16003, "out.js:18 e"},
{(const void*)f16011, "out.js:26 r"},
{(const void*)w16076, "mirror.js:10 constructor"},
{(const void*)f16140, "moonview.js:11 P15"},
{(const void*)w16165, "moonview.js:71 gates"},
{(const void*)w16259, "fall.js:5 function"},
{(const void*)w16319, "view.js:25 trail"},
{(const void*)w16360, "view.js:84 tone"},
{(const void*)w16366, "view.js:92 function"},
{(const void*)w16617, "heat.js:5 SOFT6"},
{(const void*)w16629, "scene.js:87 leafOf"},
{(const void*)w16633, "scene.js:87 function"},
{(const void*)w16666, "scene.js:146 gap"},
{(const void*)f16780, "scene.js:606 T5"}, {(const void*)w16780, "scene.js:606 T5"},
{(const void*)f16798, "scene.js:632 hand7"},
{(const void*)w16851, "crash.js:102 sparks"},
{(const void*)w17151, "crowd.js:278 function"},
{(const void*)w17184, "surroundlife.js:22 function"},
{(const void*)w17274, "surroundlife.js:116 function"},
{(const void*)w17441, "surround.js:81 function"},
{(const void*)w17557, "surround.js:198 step"},
{(const void*)w17602, "surround.js:263 one9"},
{(const void*)w17644, "station.js:76 function"},
{(const void*)w17655, "station.js:99 function"},
{(const void*)w17663, "station.js:126 function"},
{(const void*)w17682, "station.js:145 function"},
{(const void*)w17733, "station.js:240 function"},
{(const void*)f17906, "stage.js:100 R4"},
{(const void*)w17935, "stage.js:159 desk"},
{(const void*)w18071, "roaddock.js:14 function"},
{(const void*)f18224, "tour.js:234 need3"},
{(const void*)w18397, "story.js:81 log"},
{(const void*)w18415, "story.js:115 only"},
{(const void*)w18538, "story.js:327 lines"},
{(const void*)w18650, "story.js:518 function"},
{(const void*)w18659, "career.js:17 sec5"},
{(const void*)w18704, "career.js:190 movesText"},
{(const void*)w18716, "career.js:211 coatOf"},
{(const void*)w18760, "career.js:297 function"},
{(const void*)w18773, "career.js:313 spare3"},
{(const void*)w18941, "career.js:560 order"},
{(const void*)w19000, "career.js:628 dial"},
{(const void*)w19056, "career.js:818 gapText"},
{(const void*)w19107, "career.js:967 function"},
{(const void*)w19132, "career.js:1001 function"},
{(const void*)w19289, "careerrun.js:88 rival"},
{(const void*)w19340, "shoprudy.js:68 function"},
{(const void*)w19481, "shopunder.js:23 function"},
{(const void*)w19551, "shopollie.js:109 function"},
{(const void*)w19561, "shopollie.js:116 blockAt"},
{(const void*)w19586, "shopollie.js:177 at"},
{(const void*)w19595, "shopollie.js:179 at"},
{(const void*)w19605, "shopollie.js:181 function"},
{(const void*)w19713, "shopdrive.js:68 function"},
{(const void*)w19766, "shophome.js:88 function"},
{(const void*)w19800, "shophome.js:119 rest4"},
{(const void*)w19833, "shophome.js:137 function"},
{(const void*)w19956, "shopshed.js:116 play"},
{(const void*)w19959, "shopshed.js:154 ghost"},
{(const void*)w20023, "shoplines.js:37 function"},
{(const void*)w20050, "shoplife.js:24 function"},
{(const void*)w20079, "shoplife.js:32 function"},
{(const void*)w20128, "shoplife.js:48 at"},
{(const void*)w20139, "shoplife.js:55 function"},
{(const void*)w20175, "shopvoice.js:60 function"},
{(const void*)w20282, "shop.js:64 due2"},
{(const void*)w20315, "shop.js:101 still"},
{(const void*)w20361, "shopview.js:31 function"},
{(const void*)w20488, "shopfilm.js:43 function"},
{(const void*)w20522, "firstplaces.js:36 lamps"},
{(const void*)w20537, "firstplaces.js:74 function"},
{(const void*)w20542, "firstplaces.js:80 X"},
{(const void*)w20554, "firstplaces.js:103 end"},
{(const void*)w20637, "firstevening.js:81 function"},
{(const void*)w20748, "tin.js:70 put"},
{(const void*)w20778, "tin.js:110 function"},
{(const void*)w20932, "weekcard.js:127 live"},
{(const void*)w20977, "weekcard.js:155 film"},
{(const void*)w21070, "storyart.js:24 stars"},
{(const void*)w21079, "storyart.js:33 lamppost"},
{(const void*)w21110, "storyart.js:63 live"},
{(const void*)w21176, "storyart.js:103 back"},
{(const void*)w21251, "storyart.js:138 back"},
{(const void*)w21306, "storyart.js:175 live"},
{(const void*)w21405, "storyart.js:211 menu"},
{(const void*)w21415, "storyart.js:213 function"},
{(const void*)w21416, "storyart.js:214 tinnear"},
{(const void*)w21474, "storyart.js:247 say"},
{(const void*)w21622, "careerview.js:171 function"},
{(const void*)w21794, "main.js:167 function"},
{(const void*)w21821, "main.js:233 function"},
{(const void*)w21879, "main.js:288 walk5"},
{(const void*)w21881, "main.js:289 reach6"},
{(const void*)w21922, "main.js:320 function"},
{(const void*)w21984, "main.js:380 function"},
{(const void*)w21993, "main.js:387 rumbleAsk"},
{(const void*)w22076, "main.js:466 function"},
{(const void*)w22189, "main.js:628 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
