#include "game.hpp"
// function 556
Value w8(const Call& c) { (void)c;   const Value seed2_6221 = c.fn->held_()[0]; const Value id_6222 = c.fn->held_()[1]; const Value top2_6217 = c.fn->held_()[2]; const Value L2_6223 = c.fn->held_()[3]; const Value out7_6225 = c.fn->held_()[4]; const Value land_6218 = c.fn->held_()[5];  Value q2_6228 = c[0]; Value i_6229 = c[1]; 
Value end_6231 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6217, add(i_6229, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6223; });
if (((!equal(get(q2_6228, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6228, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6228, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out7_6225; ({ const Value t80[] = {q2_6228}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6232 = (equal(get(q2_6228, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6218, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6218, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6218, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6218, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6228, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6233 = f9(0.0, seed2_6221, id_6222, i_6229); Value made4_6234 = (equal(get(q2_6228, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6232); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6236 = element(t83, 0.0); Value p_6237 = element(t83, 1.0);
if (less((u_6233 = Value((num(u_6233) - num(p_6237)))), Value(0.0), 0)) {
{
(void)(made4_6234 = k_6236);
break;
}
}
}
(void)({ const Value t84 = out7_6225; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6228); t86->put(NM(20), made4_6234); t86->put(NM(19), ({ Value t87 = get(q2_6228, NM(19), SITE(47)); add(t87, Value((equal(made4_6234, TX(9)) ? 0.15 : (equal(made4_6234, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6228, NM(18), SITE(49)), TX(6))) {
{ Value x_6238 = ({ Value t89 = add(get(q2_6228, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6221, id_6222, i_6229))))); }); double k_6239 = 0.0;
for (; ({ Value t90 = x_6238; less(t90, Value((num(end_6231) - 900.0)), 0); }); (k_6239 = (k_6239 + 1.0))) {
{
double len_6240 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6239)), seed2_6221, id_6222, i_6229))));
if (less(f9((11.0 + (2.0 * k_6239)), seed2_6221, id_6222, i_6229), Value(0.45), 0)) {
(void)({ const Value t91 = out7_6225; ({ const Value t92[] = {made(SHAPE(1), {x_6238, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6238, Value(len_6240))); copyInto(t93, q2_6228); t93->put(NM(0), add(x_6238, Value(len_6240))); t93->put(NM(20), made4_6234); t93->put(NM(19), get(q2_6228, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6238 = ({ Value t94 = x_6238; add(t94, Value(((len_6240 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6239)), seed2_6221, id_6222, i_6229)))))); }));
}
} }
}
return undefined;
}
// gascan 8418
Value w86(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ double t955 = (num(x_6528) - 0.14); double t956 = (num(y_6529) - 0.34); f62(Value(t955), Value(t956), 0.3, 0.3, ({ const Value t954[] = {TX(97)}; call(tint4_6520, undefined, t954, uint32_t(1)); }), undefined, area5_6523); });
(void)f63(listed({listed({Value((num(x_6528) - 0.06)), Value((num(y_6529) - 0.04))}), listed({add(x_6528, Value(0.04)), Value((num(y_6529) - 0.04))})}), 0.03, undefined, line8_6521, c2_6517, w_6518);
return undefined;
}
// headload 8673
Value w153(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value S37_6525 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3];   
(void)({ const Value t1259[] = {listed({listed({Value((num(element(S37_6525, 0.0)) - 0.26)), add(element(S37_6525, 1.0), Value(0.34))}), listed({add(element(S37_6525, 0.0), Value(0.32)), add(element(S37_6525, 1.0), Value(0.34))}), listed({add(element(S37_6525, 0.0), Value(0.24)), add(element(S37_6525, 1.0), Value(0.52))}), listed({Value((num(element(S37_6525, 0.0)) - 0.18)), add(element(S37_6525, 1.0), Value(0.52))})}), ({ const Value t1260[] = {TX(172)}; call(tint4_6520, undefined, t1260, uint32_t(1)); })}; call(area5_6523, undefined, t1259, uint32_t(2)); });
{ double i_6582 = 0.0;
for (; (i_6582 < 4.0); (i_6582 = (i_6582 + 1.0))) {
(void)({ const Value t1262[] = {Value(({ double t1263 = (num(element(S37_6525, 0.0)) - 0.15); (t1263 + (i_6582 * 0.12)); })), add(element(S37_6525, 1.0), Value(0.55)), Value(0.07), ({ const Value t1264[] = {({ Value t1265 = listed({TX(81), TX(173), TX(165), TX(81)}); element(t1265, i_6582); })}; call(tint4_6520, undefined, t1264, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1262, uint32_t(5)); });
} }
return undefined;
}
// art 9818
Value f228(Value K_7192, Value T4_7193, Value o_7194) { Globals& G = *now_; if (missing(o_7194)) o_7194 = Value(object()); 
Box* ox_7212 = box();
Box* P14_7213 = box();
const Value t2181 = K_7192; needObject(t2181); Value c2_7195 = get(t2181, NM(127), SITE(1292)); Value css11_7196 = get(t2181, NM(359), SITE(1293)); Value mixc12_7197 = get(t2181, NM(360), SITE(1294)); Value L2_7198 = get(t2181, NM(97), SITE(1295)); bool small9_7199 = !!truthy(get(T4_7193, NM(6), SITE(1296))); double m3_7200 = ({ Value t2183 = get(T4_7193, NM(361), SITE(1297)); (num(t2183) * num(({ const Value t2182 = get(o_7194, NM(362), SITE(1298)); truthy(t2182) ? t2182 : Value(1.0); }))); }); Value dir_7201 = ({ const Value t2184 = get(o_7194, NM(121), SITE(1299)); truthy(t2184) ? t2184 : Value(1.0); }); Value x_7202 = ({ Value t2186 = (small9_7199 ? get(T4_7193, NM(0), SITE(1300)) : get(T4_7193, NM(300), SITE(1301))); add(t2186, Value(((num(({ const Value t2185 = get(o_7194, NM(363), SITE(1302)); truthy(t2185) ? t2185 : Value(0.0); })) * m3_7200) * num(dir_7201)))); }); double y_7203 = ({ Value t2188 = get(T4_7193, NM(33), SITE(1303)); (num(t2188) - (num(({ const Value t2187 = get(o_7194, NM(364), SITE(1304)); truthy(t2187) ? t2187 : Value(0.0); })) * m3_7200)); }); Value ink_7204 = ({ const Value t2189 = get(T4_7193, NM(92), SITE(1305)); truthy(t2189) ? t2189 : get(T4_7193, NM(365), SITE(1306)); }); Value mat5_7205 = (small9_7199 ? get(T4_7193, NM(74), SITE(1307)) : get(T4_7193, NM(366), SITE(1308))); Value X_7206 = Value(function(w229, "X", 1, {x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(m3_7200), dir_7201}, 2)); Value Y_7207 = Value(function(w230, "Y", 1, {Value(y_7203), Value(m3_7200)}, 2)); double w0_7208 = ((m3_7200 > 2.5) ? 1.0 : 0.7); bool edge5_7209 = (m3_7200 > 0.5); Value snow2_7210 = ({ const Value t2190[] = {K_7192}; call(G.snowOn_345, undefined, t2190, uint32_t(1)); }); Value col_7211 = Value(function(w231, "col", 1, {mat5_7205}, 2));
ox_7212->v = Value(0.0);
P14_7213->v = made(SHAPE(20), {Value(m3_7200), X_7206, Y_7207, dir_7201, col_7211, Value(function(w232, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7212), 0)}, 0)), ({ const Value t2191[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7205, undefined, t2191, uint32_t(1)); }), snow2_7210, get(T4_7193, NM(313), SITE(1309)), c2_7195, Value(function(w233, "path", 1, {c2_7195, X_7206, Y_7207, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(m3_7200), dir_7201, Value(y_7203)}, 0)), Value(function(w234, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7213), 0), col_7211, c2_7195, Value(edge5_7209), ink_7204, Value(w0_7208), mat5_7205}, 0)), Value(function(w235, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7213), 0)}, 0)), Value(function(w236, "lines", 1, {ink_7204, Value(w0_7208), c2_7195, X_7206, Y_7207, col_7211, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(m3_7200), dir_7201, Value(y_7203), mat5_7205}, 0)), Value(function(w237, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7213), 0), Value(m3_7200)}, 0)), Value(function(w238, "disc", 4, {c2_7195, X_7206, Y_7207, Value(m3_7200), col_7211, Value(edge5_7209), ink_7204, Value(w0_7208), x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203), mat5_7205}, 0)), Value(function(w239, "oval", 5, {c2_7195, X_7206, Y_7207, Value(m3_7200), col_7211, Value(edge5_7209), ink_7204, Value(w0_7208), x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203), mat5_7205}, 0)), Value(function(w240, "roof", 1, {snow2_7210, mat5_7205}, 2)), Value(function(w241, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7213), 0), css11_7196, L2_7198, c2_7195}, 0)), Value(function(w242, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7213), 0)}, 0)), Value(function(w243, "flood", 1, {L2_7198, Value(reinterpret_cast<uint64_t>(P14_7213), 0), c2_7195, Y_7207, css11_7196, Value(y_7203), Value(m3_7200)}, 0)), Value(function(w244, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7213), 0), Value(m3_7200)}, 0)), Value(function(w245, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7213), 0)}, 0)), Value(function(w246, "panes", 8, {Value(m3_7200), X_7206, dir_7201, Y_7207, c2_7195, css11_7196, mixc12_7197, L2_7198, col_7211, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(y_7203), mat5_7205}, 0)), Value(function(w247, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7213), 0), Value(m3_7200), css11_7196, L2_7198, c2_7195}, 0)), Value(function(w249, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7213), 0)}, 0)), Value(function(w251, "lamp", 2, {L2_7198, css11_7196, c2_7195, X_7206, Y_7207, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(m3_7200), dir_7201, Value(y_7203)}, 0)), Value(function(w252, "lamps", 2, {L2_7198, X_7206, Y_7207, c2_7195, css11_7196, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), Value(m3_7200), dir_7201, Value(y_7203)}, 0)), Value(function(w254, "shine", 3, {L2_7198, c2_7195, X_7206, Y_7207, Value(m3_7200), css11_7196, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203)}, 0)), Value(function(w255, "smoke", 5, {K_7192, mixc12_7197, L2_7198, c2_7195, X_7206, Value(m3_7200), Y_7207, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203)}, 0)), Value(function(w256, "tree", 3, {Value(m3_7200), K_7192, c2_7195, X_7206, Y_7207, mat5_7205, col_7211, mixc12_7197, ink_7204, L2_7198, css11_7196, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203)}, 0)), Value(function(w258, "text", 4, {Value(m3_7200), c2_7195, K_7192, css11_7196, mixc12_7197, L2_7198, X_7206, Y_7207, x_7202, Value(reinterpret_cast<uint64_t>(ox_7212), 0), dir_7201, Value(y_7203)}, 0))});
return P14_7213->v;
}
Value w228(const Call& c) { (void)c;  return Value(f228(c[0], c[1], c[2])); }
// off3 10517
double f278(double i_7688, Value T4_7684, Value PX_7645, Value box10_7647, double pad2_7664, Value right_7648) { 
const Value t3148 = listOf(element(T4_7684, i_7688)); Value X_7689 = element(t3148, 0.0); Value n3_7690 = element(t3148, 1.0); Value q2_7691 = element(t3148, 2.0); Value a2_7692 = ({ const Value t3149[] = {X_7689, n3_7690}; call(PX_7645, undefined, t3149, uint32_t(2)); }); Value e_7693 = ({ const Value t3150[] = {X_7689, q2_7691}; call(PX_7645, undefined, t3150, uint32_t(2)); });
return ((Jmax(num(a2_7692), num(e_7693)) < (num(get(box10_7647, NM(0), SITE(1938))) - pad2_7664)) ? (-1.0) : (less(Value(Jmin(num(a2_7692), num(e_7693))), add(right_7648, Value(pad2_7664)), 1) ? 1.0 : 0.0));
}
// vines 11180
Value f302(Value K_7881, Value q2_7882, Value T4_7883) { Globals& G = *now_; 
const Value t3425 = K_7881; needObject(t3425); Value c2_7884 = get(t3425, NM(127), SITE(2088)); Value L2_7885 = get(t3425, NM(97), SITE(2089)); Value css11_7886 = get(t3425, NM(359), SITE(2090)); Value mixc12_7887 = get(t3425, NM(360), SITE(2091)); const Value t3426 = T4_7883; needObject(t3426); Value m3_7888 = get(t3426, NM(361), SITE(2092)); Value X_7889 = get(t3426, NM(300), SITE(2093)); Value z_7890 = get(t3426, NM(298), SITE(2094)); Value r_7891 = get(t3426, NM(313), SITE(2095)); double doy_7892 = Jmod(num(({ Value t3427 = get(get(K_7881, NM(308), SITE(2096)), NM(464), SITE(2097)); add(t3427, Value((num(get(get(K_7881, NM(310), SITE(2098)), NM(89), SITE(2099))) / 24.0))); })), 365.0); Value leaf4_7893 = ({ const Value t3432 = ({ const Value t3429 = ({ const Value t3428[] = {Value(doy_7892)}; call(G.VINES_384, undefined, t3428, uint32_t(1)); }); ({ const Value t3430[] = {Value(double(i32((num(({ const Value t3431[] = {Value(1.0)}; call(r_7891, undefined, t3431, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t3429, undefined, t3430, uint32_t(1)); }); }); ({ const Value t3433[] = {Value(function(w303, "", 2, {}, 2))}; invoke(t3432, NM(41), SITE(2100), t3433, uint32_t(1)); }); }); double n3_7894 = (14.0 + double(i32((num(({ const Value t3434[] = {Value(2.0)}; call(r_7891, undefined, t3434, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_7895 = ((doy_7892 < 118.0) || (doy_7892 > 322.0)); bool pick7_7896 = ((((doy_7892 > 262.0) && (doy_7892 < 296.0)) && less(get(get(K_7881, NM(97), SITE(2101)), NM(465), SITE(2102)), Value((-0.5)), 1)) && less(get(get(K_7881, NM(309), SITE(2103)), NM(293), SITE(2104)), Value(0.2), 0));
for (Walk t3435(listed({Value(3.0), Value(0.0)})); t3435.next();) { Value d_7899 = t3435.now();
{

(void)({ const Value t3436 = c2_7884; invoke(t3436, NM(148), SITE(2105), nullptr, uint32_t(0)); });
{ double e_7906 = 0.0;
for (; (e_7906 <= n3_7894); (e_7906 = (e_7906 + 1.0))) {
{
double a2_7907 = ((e_7906 - (n3_7894 / 2.0)) * 1.9);
(void)({ const Value t3438 = c2_7884; ({ const Value t3439[] = {f305(a2_7907, T4_7883, X_7889), Value(f304(a2_7907, T4_7883, X_7889, d_7899, m3_7888))}; invoke(t3438, NM(149), SITE(2106), t3439, uint32_t(2)); }); });
(void)({ const Value t3440 = c2_7884; ({ const Value t3441[] = {f305(a2_7907, T4_7883, X_7889), Value(({ double t3442 = f304(a2_7907, T4_7883, X_7889, d_7899, m3_7888); (t3442 - (1.9 * num(m3_7888))); }))}; invoke(t3440, NM(62), SITE(2107), t3441, uint32_t(2)); }); });
}
} }
(void)({ const Value t3445 = ({ const Value t3443 = T4_7883; ({ const Value t3444[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t3443, NM(74), SITE(2108), t3444, uint32_t(1)); }); }); set(c2_7884, NM(146), t3445, SITE(2109)); t3445; });
(void)({ const double t3446 = Jmax(0.8, (0.09 * num(m3_7888))); set(c2_7884, NM(147), Value(t3446), SITE(2110)); t3446; });
(void)({ const Value t3447 = c2_7884; invoke(t3447, NM(150), SITE(2111), nullptr, uint32_t(0)); });
(void)({ const Value t3448 = c2_7884; invoke(t3448, NM(148), SITE(2112), nullptr, uint32_t(0)); });
{ double e_7908 = 0.0;
for (; (e_7908 < (n3_7894 * 2.0)); (e_7908 = (e_7908 + 1.0))) {
{
double a2_7909 = ((((e_7908 / 2.0) - (n3_7894 / 2.0)) + 0.25) * 1.9); double u_7910 = (0.16 * (num(({ const Value t3450[] = {Value(e_7908), get(q2_7882, NM(302), SITE(2113)), d_7899}; call(G.hash_28, undefined, t3450, uint32_t(3)); })) - 0.5));
(void)({ const Value t3451 = c2_7884; ({ const Value t3452[] = {f305(a2_7909, T4_7883, X_7889), Value(f304(a2_7909, T4_7883, X_7889, d_7899, m3_7888))}; invoke(t3451, NM(149), SITE(2114), t3452, uint32_t(2)); }); });
(void)({ const Value t3453 = c2_7884; ({ const Value t3454[] = {f305((a2_7909 + (u_7910 * 2.0)), T4_7883, X_7889), Value(({ double t3455 = f304(a2_7909, T4_7883, X_7889, d_7899, m3_7888); (t3455 - (0.4 * num(m3_7888))); })), f305((a2_7909 + u_7910), T4_7883, X_7889), Value(({ double t3456 = f304(a2_7909, T4_7883, X_7889, d_7899, m3_7888); (t3456 - (0.85 * num(m3_7888))); }))}; invoke(t3453, NM(157), SITE(2115), t3454, uint32_t(4)); }); });
}
} }
(void)({ const Value t3459 = ({ const Value t3457 = T4_7883; ({ const Value t3458[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t3457, NM(74), SITE(2116), t3458, uint32_t(1)); }); }); set(c2_7884, NM(146), t3459, SITE(2117)); t3459; });
(void)({ const double t3460 = Jmax(0.7, (0.06 * num(m3_7888))); set(c2_7884, NM(147), Value(t3460), SITE(2118)); t3460; });
(void)({ const Value t3461 = c2_7884; invoke(t3461, NM(150), SITE(2119), nullptr, uint32_t(0)); });
(void)({ const Value t3462 = c2_7884; invoke(t3462, NM(148), SITE(2120), nullptr, uint32_t(0)); });
double a0_7902 = (((-n3_7894) / 2.0) * 1.9); double a1_7903 = ((n3_7894 / 2.0) * 1.9);
if (bare6_7895) {
{
{ double a2_7911 = a0_7902;
for (; (a2_7911 < a1_7903); (void)(a2_7911 = (a2_7911 + 0.63))) {
{
(void)({ const Value t3464 = c2_7884; ({ const Value t3465[] = {f305(a2_7911, T4_7883, X_7889), Value(({ double t3466 = f304(a2_7911, T4_7883, X_7889, d_7899, m3_7888); (t3466 - (0.8 * num(m3_7888))); }))}; invoke(t3464, NM(149), SITE(2121), t3465, uint32_t(2)); }); });
(void)({ const Value t3467 = c2_7884; ({ const Value t3468[] = {({ Value t3469 = f305(a2_7911, T4_7883, X_7889); add(t3469, Value((0.2 * num(m3_7888)))); }), Value(({ double t3470 = f304(a2_7911, T4_7883, X_7889, d_7899, m3_7888); (t3470 - (1.3 * num(m3_7888))); })), ({ Value t3472 = f305(a2_7911, T4_7883, X_7889); add(t3472, Value(((num(({ const Value t3471[] = {Value(double(i32((a2_7911 * 9.0)) | i32(0.0))), d_7899}; call(G.hash_28, undefined, t3471, uint32_t(2)); })) - 0.3) * num(m3_7888)))); }), Value(({ double t3473 = f304(a2_7911, T4_7883, X_7889, d_7899, m3_7888); (t3473 - (1.75 * num(m3_7888))); }))}; invoke(t3467, NM(157), SITE(2122), t3468, uint32_t(4)); }); });
}
} }
(void)({ const Value t3476 = ({ const Value t3474 = T4_7883; ({ const Value t3475[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t3474, NM(74), SITE(2123), t3475, uint32_t(1)); }); }); set(c2_7884, NM(146), t3476, SITE(2124)); t3476; });
(void)({ const double t3477 = 0.8; set(c2_7884, NM(147), Value(t3477), SITE(2125)); t3477; });
(void)({ const Value t3478 = c2_7884; invoke(t3478, NM(150), SITE(2126), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_7912 = 0.0;
for (; (e_7912 < n3_7894); (e_7912 = (e_7912 + 1.0))) {
{
double s2_7913 = ({ double t3481 = ({ double t3480 = (num(get(q2_7882, NM(302), SITE(2127))) * 40.0); (t3480 + e_7912); }); (t3481 + (num(d_7899) * 7.0)); }); double a2_7914 = ({ double t3483 = (((e_7912 - (n3_7894 / 2.0)) + 0.5) * 1.9); (t3483 + (0.3 * (num(({ const Value t3482[] = {Value(s2_7913), Value(1.0)}; call(G.hash_28, undefined, t3482, uint32_t(2)); })) - 0.5))); }); double w_7915 = (1.12 + (0.3 * num(({ const Value t3484[] = {Value(s2_7913), Value(2.0)}; call(G.hash_28, undefined, t3484, uint32_t(2)); })))); Value X02_7916 = f305(a2_7914, T4_7883, X_7889); double Y02_7917 = f304(a2_7914, T4_7883, X_7889, d_7899, m3_7888); double up6_7918 = (1.65 + (0.35 * num(({ const Value t3485[] = {Value(s2_7913), Value(3.0)}; call(G.hash_28, undefined, t3485, uint32_t(2)); })))); double lo_7919 = (0.42 + (0.2 * num(({ const Value t3486[] = {Value(s2_7913), Value(4.0)}; call(G.hash_28, undefined, t3486, uint32_t(2)); }))));
{ double v_7920 = 0.0;
for (; (v_7920 <= 11.0); (v_7920 = (v_7920 + 1.0))) {
{
double u_7921 = ({ double t3488 = (v_7920 / 11.0); (t3488 * G.TAU11_371); }); double r4_7922 = (0.88 + (0.26 * num(({ const Value t3489[] = {Value(s2_7913), Value(Jmod(v_7920, 11.0)), Value(5.0)}; call(G.hash_28, undefined, t3489, uint32_t(3)); }))));
(void)({ const Value t3490 = c2_7884; const Value t3491 = element(t3490, (truthy(v_7920) ? TX(56) : TX(57))); ({ const Value t3492[] = {add(X02_7916, Value((((std::cos(u_7921) * w_7915) * r4_7922) * num(m3_7888)))), Value((Y02_7917 - ((((up6_7918 + lo_7919) / 2.0) + (((std::sin(u_7921) * (up6_7918 - lo_7919)) / 2.0) * r4_7922)) * num(m3_7888))))}; call(t3491, t3490, t3492, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t3503 = ({ const Value t3493[] = {({ const Value t3494[] = {({ const Value t3495 = K_7881; ({ const Value t3496[] = {z_7890, ({ const Value t3497 = K_7881; ({ const Value t3498[] = {({ const Value t3499 = L2_7885; ({ const Value t3500[] = {({ const Value t3501 = leaf4_7893; ({ const Value t3502[] = {Value(function(w306, "", 1, {d_7899}, 2))}; invoke(t3501, NM(41), SITE(2128), t3502, uint32_t(1)); }); })}; invoke(t3499, NM(393), SITE(2129), t3500, uint32_t(1)); }); })}; invoke(t3497, NM(405), SITE(2130), t3498, uint32_t(1)); }); })}; invoke(t3495, NM(408), SITE(2131), t3496, uint32_t(2)); }); }), get(L2_7885, NM(287), SITE(2132)), Value((0.35 * num(get(L2_7885, NM(79), SITE(2133)))))}; call(mixc12_7887, undefined, t3494, uint32_t(3)); })}; call(css11_7886, undefined, t3493, uint32_t(1)); }); set(c2_7884, NM(49), t3503, SITE(2134)); t3503; });
(void)({ const Value t3504 = c2_7884; invoke(t3504, NM(74), SITE(2135), nullptr, uint32_t(0)); });
if (!truthy(d_7899)) {
for (Walk t3505(listed({listed({G.BLACK4_374, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t3505.next();) { const Value t3506 = listOf(t3505.now()); Value w__7924 = element(t3506, 0.0); Value k_7925 = element(t3506, 1.0);
{
(void)({ const Value t3507 = c2_7884; invoke(t3507, NM(148), SITE(2136), nullptr, uint32_t(0)); });
{ double e_7926 = 0.0;
for (; (e_7926 < (n3_7894 * 4.0)); (e_7926 = (e_7926 + 1.0))) {
{
double a2_7927 = ({ double t3510 = (((e_7926 / 4.0) - (n3_7894 / 2.0)) * 1.9); (t3510 + (0.3 * num(({ const Value t3509[] = {get(q2_7882, NM(302), SITE(2137)), Value(e_7926), Value((num(k_7925) * 90.0))}; call(G.hash_28, undefined, t3509, uint32_t(3)); })))); }); double b_7928 = ({ double t3512 = (equal(w__7924, G.BLACK4_374) ? 0.55 : 0.95); (t3512 + (0.8 * num(({ const Value t3511[] = {get(q2_7882, NM(302), SITE(2138)), Value(e_7926), Value((8.0 + (num(k_7925) * 10.0)))}; call(G.hash_28, undefined, t3511, uint32_t(3)); })))); }); double s2_7929 = ((0.12 + (0.1 * num(({ const Value t3513[] = {Value(e_7926), get(q2_7882, NM(302), SITE(2139))}; call(G.hash_28, undefined, t3513, uint32_t(2)); })))) * num(m3_7888));
(void)({ const Value t3514 = c2_7884; ({ const Value t3515[] = {Value((num(f305(a2_7927, T4_7883, X_7889)) - s2_7929)), Value(({ double t3516 = f304(a2_7927, T4_7883, X_7889, d_7899, m3_7888); (t3516 - (b_7928 * num(m3_7888))); }))}; invoke(t3514, NM(149), SITE(2140), t3515, uint32_t(2)); }); });
(void)({ const Value t3517 = c2_7884; ({ const Value t3518[] = {f305(a2_7927, T4_7883, X_7889), Value((({ double t3519 = f304(a2_7927, T4_7883, X_7889, d_7899, m3_7888); (t3519 - (b_7928 * num(m3_7888))); }) - (s2_7929 * 1.2))), add(f305(a2_7927, T4_7883, X_7889), Value(s2_7929)), Value((({ double t3520 = f304(a2_7927, T4_7883, X_7889, d_7899, m3_7888); (t3520 - (b_7928 * num(m3_7888))); }) + (s2_7929 * 0.1)))}; invoke(t3517, NM(157), SITE(2141), t3518, uint32_t(4)); }); });
}
} }
(void)({ const Value t3527 = ({ const Value t3521[] = {({ const Value t3522[] = {({ const Value t3523 = K_7881; ({ const Value t3524[] = {z_7890, ({ const Value t3525 = L2_7885; ({ const Value t3526[] = {leaf4_7893}; invoke(t3525, NM(393), SITE(2142), t3526, uint32_t(1)); }); })}; invoke(t3523, NM(408), SITE(2143), t3524, uint32_t(2)); }); }), w__7924, Value(0.5)}; call(mixc12_7887, undefined, t3522, uint32_t(3)); }), Value((num(k_7925) * 1.6))}; call(css11_7886, undefined, t3521, uint32_t(2)); }); set(c2_7884, NM(146), t3527, SITE(2144)); t3527; });
(void)({ const double t3528 = Jmax(0.8, (0.05 * num(m3_7888))); set(c2_7884, NM(147), Value(t3528), SITE(2145)); t3528; });
(void)({ const Value t3529 = c2_7884; invoke(t3529, NM(150), SITE(2146), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t3530 = d_7899; !truthy(t3530) ? t3530 : Value(pick7_7896); }))) {
{ double e_7930 = 0.0;
for (; (e_7930 < 3.0); (e_7930 = (e_7930 + 1.0))) {
(void)({ const Value t3532 = K_7881; ({ const Value t3533[] = {Value(({ double t3536 = ({ double t3534 = (num(X_7889) - 8.0); (t3534 + (e_7930 * 6.5)); }); (t3536 + (num(({ const Value t3535[] = {Value((4.0 + e_7930))}; call(r_7891, undefined, t3535, uint32_t(1)); })) * 2.0)); })), z_7890, ({ Obj* t3537 = object(4); copyInto(t3537, ({ const Value t3538 = K_7881; ({ const Value t3539[] = {Value(({ double t3540 = (num(get(q2_7882, NM(302), SITE(2147))) * 5.0); (t3540 + e_7930); }))}; invoke(t3538, NM(466), SITE(2148), t3539, uint32_t(1)); }); })); t3537->put(NM(94), TX(208)); t3537->put(NM(121), Value((truthy(double(i32(e_7930) & i32(1.0))) ? 1.0 : (-1.0)))); t3537->put(NM(10), ((e_7930 == 1.0) ? TX(228) : ({ 0.0; undefined; }))); Value{t3537}; })}; invoke(t3532, NM(312), SITE(2149), t3533, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 11524
Value w312(const Call& c) { Globals& G = *now_; (void)c;     Value k_7957 = c[0]; 
return Value(!truthy(({ const Value t3587 = G.RHINE_411; ({ const Value t3588[] = {k_7957}; invoke(t3587, NM(401), SITE(2178), t3588, uint32_t(1)); }); })));
}
// function 13978
Value w348(const Call& c) { (void)c;   const double X_8253 = num(c.fn->held_()[0]);  Value q2_8263 = c[0]; 
return Value(((equal(get(q2_8263, NM(9), SITE(2665)), TX(253)) && less(Value(X_8253), add(get(q2_8263, NM(283), SITE(2666)), Value(90.0)), 1)) && (X_8253 < (num(get(q2_8263, NM(85), SITE(2667))) - 110.0))));
}
// function 17882
Value w452(const Call& c) { (void)c;     Value a2_8947 = c[0]; Value b_8948 = c[1]; 
return add(a2_8947, b_8948);
}
// function 17912
Value w468(const Call& c) { (void)c;   Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8987 = c[0]; 
return f443(c2_8987, TX(314), REG_8544);
}
// shine 19131
Value f559(Value c2_9429, Value x_9430, Value y_9431, double r_9432, Value rgb8_9433) { 
Value g_9434 = ({ const Value t6514 = c2_9429; ({ const Value t6515[] = {x_9430, y_9431, Value(0.0), x_9430, y_9431, Value(r_9432)}; invoke(t6514, NM(282), SITE(4102), t6515, uint32_t(6)); }); });
for (Walk t6516(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t6516.next();) { const Value t6517 = listOf(t6516.now()); Value q2_9435 = element(t6517, 0.0); Value a2_9436 = element(t6517, 1.0);
(void)({ const Value t6518 = g_9434; ({ const Value t6519[] = {q2_9435, glue({TX(42), rgb8_9433, TX(25), a2_9436, TX(43)})}; invoke(t6518, NM(68), SITE(4103), t6519, uint32_t(2)); }); });
}
(void)({ const Value t6520 = g_9434; set(c2_9429, NM(49), t6520, SITE(4104)); t6520; });
(void)({ const Value t6521 = c2_9429; ({ const Value t6522[] = {Value((num(x_9430) - r_9432)), Value((num(y_9431) - r_9432)), Value((2.0 * r_9432)), Value((2.0 * r_9432))}; invoke(t6521, NM(73), SITE(4105), t6522, uint32_t(4)); }); });
return undefined;
}
// leg3 23246
Value f602(Value l_10025, Box* c2_9898) { 
(void)({ Value t8053 = c2_9898->v; Value t8054 = get(l_10025, NM(702), SITE(5248)); f598(t8053, t8054, get(l_10025, NM(32), SITE(5249))); });
return undefined;
}
Value w602(const Call& c) { (void)c; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f602(c[0], c2_9898)); }
// toe 23493
Value f612(Value l_10110, Value q2_9904, Box* c2_9898, Value suit2_9918, Value L42_9927, bool close3_9915, double down5_9944, Value o_9903, Value base9_9921) { Globals& G = *now_; 
const Value t8356 = listOf(element(get(l_10110, NM(702), SITE(5440)), 4.0)); Value fx2_10111 = element(t8356, 0.0); Value fy2_10112 = element(t8356, 1.0); Value w_10113 = element(get(l_10110, NM(32), SITE(5441)), 4.0);
if (truthy(get(q2_9904, NM(742), SITE(5442)))) {
{
(void)({ const Value t8357 = c2_9898->v; invoke(t8357, NM(148), SITE(5443), nullptr, uint32_t(0)); });
(void)({ const Value t8358 = c2_9898->v; ({ const Value t8359[] = {add(fx2_10111, Value(0.022)), add(fy2_10112, Value(0.004)), Value((num(w_10113) * 1.5)), Value((num(w_10113) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8358, NM(170), SITE(5444), t8359, uint32_t(7)); }); });
(void)({ Value t8362 = c2_9898->v; ({ const Value t8361 = (truthy(suit2_9918) ? get(suit2_9918, NM(752), SITE(5445)) : (truthy(get(l_10110, NM(449), SITE(5446))) ? ({ const Value t8360[] = {L42_9927, TX(470), Value(0.34)}; call(G.blend2_725, undefined, t8360, uint32_t(3)); }) : L42_9927)); set(t8362, NM(49), t8361, SITE(5447)); t8361; }); });
(void)({ const Value t8363 = c2_9898->v; invoke(t8363, NM(74), SITE(5448), nullptr, uint32_t(0)); });
if (((close3_9915 && !truthy(get(l_10110, NM(449), SITE(5449)))) && !truthy(suit2_9918))) {
{
(void)({ const Value t8364 = c2_9898->v; invoke(t8364, NM(148), SITE(5450), nullptr, uint32_t(0)); });
for (Walk t8365(listed({Value(0.0), Value(0.032)})); t8365.next();) { Value d_10115 = t8365.now();
{
(void)({ const Value t8366 = c2_9898->v; ({ const Value t8367[] = {add(add(fx2_10111, d_10115), Value(0.012)), add(fy2_10112, Value(0.012))}; invoke(t8366, NM(149), SITE(5451), t8367, uint32_t(2)); }); });
(void)({ const Value t8368 = c2_9898->v; ({ const Value t8369[] = {add(add(fx2_10111, d_10115), Value(0.022)), Value((num(fy2_10112) - 0.016))}; invoke(t8368, NM(62), SITE(5452), t8369, uint32_t(2)); }); });
}
}
(void)({ const Value t8370 = TX(499); set(c2_9898->v, NM(146), t8370, SITE(5453)); t8370; });
(void)({ const double t8371 = 0.008; set(c2_9898->v, NM(147), Value(t8371), SITE(5454)); t8371; });
(void)({ const Value t8372 = c2_9898->v; invoke(t8372, NM(150), SITE(5455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10114 = (less(fy2_10112, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8373 = c2_9898->v; invoke(t8373, NM(54), SITE(5456), nullptr, uint32_t(0)); });
(void)({ const Value t8374 = c2_9898->v; ({ const Value t8375[] = {fx2_10111, fy2_10112}; invoke(t8374, NM(120), SITE(5457), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = c2_9898->v; ({ const Value t8377[] = {Value((truthy(down5_9944) ? (-1.2) : up6_10114))}; invoke(t8376, NM(124), SITE(5458), t8377, uint32_t(1)); }); });
(void)({ const Value t8378 = c2_9898->v; invoke(t8378, NM(148), SITE(5459), nullptr, uint32_t(0)); });
(void)({ const Value t8379 = c2_9898->v; ({ const Value t8380[] = {Value(((-num(w_10113)) * 0.85)), Value(0.035)}; invoke(t8379, NM(149), SITE(5460), t8380, uint32_t(2)); }); });
(void)({ const Value t8381 = c2_9898->v; ({ const Value t8382[] = {Value((num(w_10113) * 0.8)), Value(0.035)}; invoke(t8381, NM(62), SITE(5461), t8382, uint32_t(2)); }); });
(void)({ const Value t8383 = c2_9898->v; ({ const Value t8384[] = {Value((num(w_10113) * 1.55)), Value((-0.02))}; invoke(t8383, NM(62), SITE(5462), t8384, uint32_t(2)); }); });
(void)({ const Value t8385 = c2_9898->v; ({ const Value t8386[] = {Value(((-num(w_10113)) * 1.05)), Value((-0.02))}; invoke(t8385, NM(62), SITE(5463), t8386, uint32_t(2)); }); });
(void)({ const Value t8387 = c2_9898->v; invoke(t8387, NM(158), SITE(5464), nullptr, uint32_t(0)); });
(void)({ Value t8393 = c2_9898->v; ({ const Value t8392 = (truthy(suit2_9918) ? get(suit2_9918, NM(752), SITE(5465)) : (truthy(({ const Value t8391 = get(o_9903, NM(91), SITE(5468)); !truthy(t8391) ? t8391 : get(q2_9904, NM(772), SITE(5469)); })) ? ({ const Value t8388 = o_9903; ({ const Value t8389[] = {get(q2_9904, NM(772), SITE(5466))}; invoke(t8388, NM(91), SITE(5467), t8389, uint32_t(1)); }); }) : ({ const Value t8390[] = {base9_9921, TX(500), Value(0.75)}; call(G.blend2_725, undefined, t8390, uint32_t(3)); }))); set(t8393, NM(49), t8392, SITE(5470)); t8392; }); });
if (truthy(get(l_10110, NM(449), SITE(5471)))) {
(void)({ Value t8396 = c2_9898->v; ({ const Value t8395 = ({ const Value t8394[] = {get(c2_9898->v, NM(49), SITE(5472)), TX(470), Value(0.3)}; call(G.blend2_725, undefined, t8394, uint32_t(3)); }); set(t8396, NM(49), t8395, SITE(5473)); t8395; }); });
}
(void)({ const Value t8397 = c2_9898->v; invoke(t8397, NM(74), SITE(5474), nullptr, uint32_t(0)); });
(void)({ const Value t8398 = c2_9898->v; invoke(t8398, NM(61), SITE(5475), nullptr, uint32_t(0)); });
return undefined;
}
Value w612(const Call& c) { (void)c; const Value q2_9904 = c.fn->held_()[0]; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_9918 = c.fn->held_()[2]; const Value L42_9927 = c.fn->held_()[3]; const bool close3_9915 = truthy(c.fn->held_()[4]); const double down5_9944 = num(c.fn->held_()[5]); const Value o_9903 = c.fn->held_()[6]; const Value base9_9921 = c.fn->held_()[7]; return Value(f612(c[0], q2_9904, c2_9898, suit2_9918, L42_9927, close3_9915, down5_9944, o_9903, base9_9921)); }
// trace_ 23553
Value f617(Value l_10136, Box* c2_9898) { 
(void)({ const Value t8426 = c2_9898->v; ({ const Value t8427[] = {element(element(l_10136, 0.0), 0.0), element(element(l_10136, 0.0), 1.0)}; invoke(t8426, NM(149), SITE(5481), t8427, uint32_t(2)); }); });
{ double i_10137 = 1.0;
for (; ({ double t8429 = i_10137; less(Value(t8429), lengthOf(l_10136, SITE(5482)), 2); }); (i_10137 = (i_10137 + 1.0))) {
{
Value a2_10138 = element(l_10136, ({ double t8430 = i_10137; Jmod(t8430, num(lengthOf(l_10136, SITE(5483)))); })); Value b_10139 = element(l_10136, ({ double t8431 = (i_10137 + 1.0); Jmod(t8431, num(lengthOf(l_10136, SITE(5484)))); }));
if ((i_10137 < 7.0)) {
(void)({ const Value t8432 = c2_9898->v; ({ const Value t8433[] = {element(a2_10138, 0.0), element(a2_10138, 1.0), Value((num(({ Value t8434 = element(a2_10138, 0.0); add(t8434, element(b_10139, 0.0)); })) / 2.0)), Value((num(({ Value t8435 = element(a2_10138, 1.0); add(t8435, element(b_10139, 1.0)); })) / 2.0))}; invoke(t8432, NM(157), SITE(5485), t8433, uint32_t(4)); }); });
} else {
(void)({ const Value t8436 = c2_9898->v; ({ const Value t8437[] = {element(a2_10138, 0.0), element(a2_10138, 1.0)}; invoke(t8436, NM(62), SITE(5486), t8437, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8438 = c2_9898->v; invoke(t8438, NM(158), SITE(5487), nullptr, uint32_t(0)); });
return undefined;
}
// function 24109
Value w637(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_9924 = c.fn->held_()[0]; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9904 = c.fn->held_()[2]; const bool fine_9913 = truthy(c.fn->held_()[3]); const Value white2_10214 = c.fn->held_()[4]; const Value o_9903 = c.fn->held_()[5]; const Value pat_9922 = c.fn->held_()[6]; const Value other2_9923 = c.fn->held_()[7]; const Value pale2_9926 = c.fn->held_()[8]; const Value base9_9921 = c.fn->held_()[9]; const bool near11_9914 = truthy(c.fn->held_()[10]); const Value suit2_9918 = c.fn->held_()[11];   
(void)({ const Value t9028 = hcol_9924; set(c2_9898->v, NM(49), t9028, SITE(5922)); t9028; });
(void)({ const Value t9029 = c2_9898->v; ({ const Value t9030[] = {get(q2_9904, NM(349), SITE(5923))}; invoke(t9029, NM(74), SITE(5924), t9030, uint32_t(1)); }); });
if (fine_9913) {
{
(void)({ const Value t9031 = c2_9898->v; invoke(t9031, NM(54), SITE(5925), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_9898->v; ({ const Value t9033[] = {get(q2_9904, NM(349), SITE(5926))}; invoke(t9032, NM(414), SITE(5927), t9033, uint32_t(1)); }); });
Value dk_10238 = ({ const Value t9034[] = {hcol_9924, TX(459), Value(0.72)}; call(G.blend2_725, undefined, t9034, uint32_t(3)); });
if (truthy(white2_10214)) {
{
(void)({ Value t9038 = c2_9898->v; ({ const Value t9037 = (truthy(get(o_9903, NM(91), SITE(5929))) ? ({ const Value t9035 = o_9903; ({ const Value t9036[] = {white2_10214}; invoke(t9035, NM(91), SITE(5928), t9036, uint32_t(1)); }); }) : white2_10214); set(t9038, NM(49), t9037, SITE(5930)); t9037; }); });
(void)({ const Value t9039 = c2_9898->v; invoke(t9039, NM(148), SITE(5931), nullptr, uint32_t(0)); });
(void)({ const Value t9040 = c2_9898->v; ({ const Value t9041[] = {Value(0.06), Value(0.14)}; invoke(t9040, NM(149), SITE(5932), t9041, uint32_t(2)); }); });
(void)({ const Value t9042 = c2_9898->v; ({ const Value t9043[] = {Value(0.36), Value(0.06)}; invoke(t9042, NM(62), SITE(5933), t9043, uint32_t(2)); }); });
(void)({ const Value t9044 = c2_9898->v; ({ const Value t9045[] = {Value(0.34), Value((-0.02))}; invoke(t9044, NM(62), SITE(5934), t9045, uint32_t(2)); }); });
(void)({ const Value t9046 = c2_9898->v; ({ const Value t9047[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9046, NM(157), SITE(5935), t9047, uint32_t(4)); }); });
(void)({ const Value t9048 = c2_9898->v; invoke(t9048, NM(158), SITE(5936), nullptr, uint32_t(0)); });
(void)({ const Value t9049 = c2_9898->v; invoke(t9049, NM(74), SITE(5937), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9922, TX(465)) && less(element(({ const Value t9050[] = {hcol_9924}; call(G.rgb_723, undefined, t9050, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9051 = other2_9923; set(c2_9898->v, NM(49), t9051, SITE(5938)); t9051; });
(void)({ const Value t9052 = c2_9898->v; invoke(t9052, NM(148), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9053 = c2_9898->v; ({ const Value t9054[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9053, NM(170), SITE(5940), t9054, uint32_t(7)); }); });
(void)({ const Value t9055 = c2_9898->v; invoke(t9055, NM(74), SITE(5941), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9056 = get(q2_9904, NM(764), SITE(5942)); truthy(t9056) ? t9056 : get(q2_9904, NM(336), SITE(5943)); }))) {
{
(void)({ Value t9059 = c2_9898->v; ({ const Value t9058 = (truthy(get(q2_9904, NM(336), SITE(5944))) ? pale2_9926 : ((equal(pat_9922, TX(465)) || equal(pat_9922, TX(472))) ? ({ const Value t9057[] = {pale2_9926, TX(486), Value(0.45)}; call(G.blend2_725, undefined, t9057, uint32_t(3)); }) : dk_10238)); set(t9059, NM(49), t9058, SITE(5945)); t9058; }); });
(void)({ const Value t9060 = c2_9898->v; invoke(t9060, NM(148), SITE(5946), nullptr, uint32_t(0)); });
(void)({ const Value t9061 = c2_9898->v; ({ const Value t9062[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9061, NM(170), SITE(5947), t9062, uint32_t(7)); }); });
(void)({ const Value t9063 = c2_9898->v; invoke(t9063, NM(74), SITE(5948), nullptr, uint32_t(0)); });
if (truthy(get(q2_9904, NM(336), SITE(5949)))) {
{
(void)({ const Value t9064 = c2_9898->v; invoke(t9064, NM(148), SITE(5950), nullptr, uint32_t(0)); });
(void)({ const Value t9065 = c2_9898->v; ({ const Value t9066[] = {element(get(q2_9904, NM(781), SITE(5951)), 0.0), element(get(q2_9904, NM(781), SITE(5952)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_710)}; invoke(t9065, NM(162), SITE(5953), t9066, uint32_t(5)); }); });
(void)({ const Value t9067 = c2_9898->v; invoke(t9067, NM(74), SITE(5954), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9068 = equal(pat_9922, TX(526)); t9068 ? Value(t9068) : get(q2_9904, NM(181), SITE(5955)); }))) {
{
(void)({ const Value t9069 = dk_10238; set(c2_9898->v, NM(49), t9069, SITE(5956)); t9069; });
(void)({ const Value t9070 = c2_9898->v; invoke(t9070, NM(148), SITE(5957), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_9898->v; ({ const Value t9072[] = {Value((-0.04)), Value(0.02)}; invoke(t9071, NM(149), SITE(5958), t9072, uint32_t(2)); }); });
(void)({ const Value t9073 = c2_9898->v; ({ const Value t9074[] = {Value(0.09), Value(0.075)}; invoke(t9073, NM(62), SITE(5959), t9074, uint32_t(2)); }); });
(void)({ const Value t9075 = c2_9898->v; ({ const Value t9076[] = {Value(0.3), Value((-0.03))}; invoke(t9075, NM(62), SITE(5960), t9076, uint32_t(2)); }); });
(void)({ const Value t9077 = c2_9898->v; ({ const Value t9078[] = {Value(0.24), Value((-0.06))}; invoke(t9077, NM(62), SITE(5961), t9078, uint32_t(2)); }); });
(void)({ const Value t9079 = c2_9898->v; ({ const Value t9080[] = {Value(0.08), Value(0.0)}; invoke(t9079, NM(62), SITE(5962), t9080, uint32_t(2)); }); });
(void)({ const Value t9081 = c2_9898->v; invoke(t9081, NM(158), SITE(5963), nullptr, uint32_t(0)); });
(void)({ const Value t9082 = c2_9898->v; invoke(t9082, NM(74), SITE(5964), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9904, NM(181), SITE(5965)))) {
{
(void)({ const Value t9083 = pale2_9926; set(c2_9898->v, NM(49), t9083, SITE(5966)); t9083; });
(void)({ const Value t9084 = c2_9898->v; invoke(t9084, NM(148), SITE(5967), nullptr, uint32_t(0)); });
(void)({ const Value t9085 = c2_9898->v; ({ const Value t9086[] = {Value(0.0), Value((-0.14))}; invoke(t9085, NM(149), SITE(5968), t9086, uint32_t(2)); }); });
(void)({ const Value t9087 = c2_9898->v; ({ const Value t9088[] = {Value(0.3), Value((-0.12))}; invoke(t9087, NM(62), SITE(5969), t9088, uint32_t(2)); }); });
(void)({ const Value t9089 = c2_9898->v; ({ const Value t9090[] = {Value(0.28), Value((-0.05))}; invoke(t9089, NM(62), SITE(5970), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_9898->v; ({ const Value t9092[] = {Value(0.06), Value((-0.05))}; invoke(t9091, NM(62), SITE(5971), t9092, uint32_t(2)); }); });
(void)({ const Value t9093 = c2_9898->v; invoke(t9093, NM(158), SITE(5972), nullptr, uint32_t(0)); });
(void)({ const Value t9094 = c2_9898->v; invoke(t9094, NM(74), SITE(5973), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9922, TX(543))) {
{
(void)({ const Value t9095 = dk_10238; set(c2_9898->v, NM(49), t9095, SITE(5974)); t9095; });
(void)({ const Value t9096 = c2_9898->v; invoke(t9096, NM(148), SITE(5975), nullptr, uint32_t(0)); });
(void)({ const Value t9097 = c2_9898->v; ({ const Value t9098[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9097, NM(170), SITE(5976), t9098, uint32_t(7)); }); });
(void)({ const Value t9099 = c2_9898->v; invoke(t9099, NM(74), SITE(5977), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9103 = ({ const Value t9102 = ({ const bool t9101 = (((equal(pat_9922, TX(473)) || equal(pat_9922, TX(474))) || equal(pat_9922, TX(527))) || equal(pat_9922, TX(528))); t9101 ? Value(t9101) : ({ const bool t9100 = equal(pat_9922, TX(509)); !t9100 ? Value(t9100) : get(q2_9904, NM(742), SITE(5978)); }); }); truthy(t9102) ? t9102 : Value(equal(pat_9922, TX(475))); }); truthy(t9103) ? t9103 : Value(equal(pat_9922, TX(467))); }))) {
{
(void)({ const Value t9104 = other2_9923; set(c2_9898->v, NM(49), t9104, SITE(5979)); t9104; });
(void)({ const Value t9105 = c2_9898->v; invoke(t9105, NM(148), SITE(5980), nullptr, uint32_t(0)); });
(void)({ const Value t9106 = c2_9898->v; ({ const Value t9107[] = {Value((-0.1)), Value((-0.16))}; invoke(t9106, NM(149), SITE(5981), t9107, uint32_t(2)); }); });
(void)({ const Value t9108 = c2_9898->v; ({ const Value t9109[] = {Value(0.45), Value((-0.1))}; invoke(t9108, NM(62), SITE(5982), t9109, uint32_t(2)); }); });
(void)({ const Value t9110 = c2_9898->v; ({ const Value t9111[] = {Value(0.42), Value(0.02)}; invoke(t9110, NM(62), SITE(5983), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_9898->v; ({ const Value t9113[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9112, NM(157), SITE(5984), t9113, uint32_t(4)); }); });
(void)({ const Value t9114 = c2_9898->v; invoke(t9114, NM(158), SITE(5985), nullptr, uint32_t(0)); });
(void)({ const Value t9115 = c2_9898->v; invoke(t9115, NM(74), SITE(5986), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9922, TX(475)) || equal(pat_9922, TX(529)))) {
{
(void)({ Value t9118 = c2_9898->v; ({ const Value t9117 = ({ const Value t9116[] = {base9_9921, TX(459), Value(0.8)}; call(G.blend2_725, undefined, t9116, uint32_t(3)); }); set(t9118, NM(49), t9117, SITE(5987)); t9117; }); });
(void)({ const Value t9119 = c2_9898->v; invoke(t9119, NM(148), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9120 = c2_9898->v; ({ const Value t9121[] = {Value(0.12), Value((equal(pat_9922, TX(529)) ? 0.02 : 0.06)), Value((equal(pat_9922, TX(529)) ? 0.12 : 0.1)), Value((equal(pat_9922, TX(529)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_710)}; invoke(t9120, NM(170), SITE(5989), t9121, uint32_t(7)); }); });
(void)({ const Value t9122 = c2_9898->v; invoke(t9122, NM(74), SITE(5990), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9123 = equal(pat_9922, TX(541)); t9123 ? Value(t9123) : get(q2_9904, NM(783), SITE(5991)); }))) {
{
(void)({ Value t9126 = c2_9898->v; ({ const Value t9125 = ({ const Value t9124[] = {base9_9921, TX(459), Value(0.7)}; call(G.blend2_725, undefined, t9124, uint32_t(3)); }); set(t9126, NM(49), t9125, SITE(5992)); t9125; }); });
(void)({ const Value t9127 = c2_9898->v; invoke(t9127, NM(148), SITE(5993), nullptr, uint32_t(0)); });
(void)({ const Value t9128 = c2_9898->v; ({ const Value t9129[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9128, NM(170), SITE(5994), t9129, uint32_t(7)); }); });
(void)({ const Value t9130 = c2_9898->v; invoke(t9130, NM(74), SITE(5995), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9922, TX(544))) {
{
(void)({ const Value t9131 = other2_9923; set(c2_9898->v, NM(146), t9131, SITE(5996)); t9131; });
(void)({ const double t9132 = 0.018; set(c2_9898->v, NM(147), Value(t9132), SITE(5997)); t9132; });
(void)({ const Value t9133 = c2_9898->v; invoke(t9133, NM(148), SITE(5998), nullptr, uint32_t(0)); });
for (Walk t9134(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9134.next();) { Value e_10240 = t9134.now();
{
(void)({ const Value t9135 = c2_9898->v; ({ const Value t9136[] = {e_10240, Value(0.26)}; invoke(t9135, NM(149), SITE(5999), t9136, uint32_t(2)); }); });
(void)({ const Value t9137 = c2_9898->v; ({ const Value t9138[] = {add(e_10240, Value(0.02)), Value(0.16)}; invoke(t9137, NM(62), SITE(6000), t9138, uint32_t(2)); }); });
}
}
(void)({ const Value t9139 = c2_9898->v; ({ const Value t9140[] = {Value(0.02), Value(0.03)}; invoke(t9139, NM(149), SITE(6001), t9140, uint32_t(2)); }); });
(void)({ const Value t9141 = c2_9898->v; ({ const Value t9142[] = {Value((-0.12)), Value(0.0)}; invoke(t9141, NM(62), SITE(6002), t9142, uint32_t(2)); }); });
(void)({ const Value t9143 = c2_9898->v; invoke(t9143, NM(150), SITE(6003), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9922, TX(524))) {
{
(void)({ const Value t9144 = other2_9923; set(c2_9898->v, NM(49), t9144, SITE(6004)); t9144; });
(void)({ const Value t9145 = c2_9898->v; invoke(t9145, NM(148), SITE(6005), nullptr, uint32_t(0)); });
(void)({ const Value t9146 = c2_9898->v; ({ const Value t9147[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9146, NM(170), SITE(6006), t9147, uint32_t(7)); }); });
(void)({ const Value t9148 = c2_9898->v; invoke(t9148, NM(74), SITE(6007), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9149 = get(q2_9904, NM(754), SITE(6008)); !truthy(t9149) ? t9149 : Value(!equal(pat_9922, TX(457))); }))) {
{
(void)({ Value t9152 = c2_9898->v; ({ const Value t9151 = ({ const Value t9150[] = {hcol_9924, TX(545), Value(0.25)}; call(G.blend2_725, undefined, t9150, uint32_t(3)); }); set(t9152, NM(49), t9151, SITE(6009)); t9151; }); });
(void)({ const Value t9153 = c2_9898->v; ({ const Value t9154[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9153, NM(73), SITE(6010), t9154, uint32_t(4)); }); });
}
}
Value G14_10239 = ({ const Value t9155 = c2_9898->v; ({ const Value t9156[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9155, NM(66), SITE(6011), t9156, uint32_t(4)); }); });
(void)({ const Value t9157 = G14_10239; ({ const Value t9158[] = {Value(0.0), TX(546)}; invoke(t9157, NM(68), SITE(6012), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = G14_10239; ({ const Value t9160[] = {Value(0.5), TX(476)}; invoke(t9159, NM(68), SITE(6013), t9160, uint32_t(2)); }); });
(void)({ const Value t9161 = G14_10239; ({ const Value t9162[] = {Value(1.0), TX(547)}; invoke(t9161, NM(68), SITE(6014), t9162, uint32_t(2)); }); });
(void)({ const Value t9163 = G14_10239; set(c2_9898->v, NM(49), t9163, SITE(6015)); t9163; });
(void)({ const Value t9164 = c2_9898->v; ({ const Value t9165[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9164, NM(73), SITE(6016), t9165, uint32_t(4)); }); });
(void)({ const Value t9166 = c2_9898->v; invoke(t9166, NM(61), SITE(6017), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9167 = get(q2_9904, NM(734), SITE(6018)); !truthy(t9167) ? t9167 : Value(fine_9913); }))) {
{
(void)({ const Value t9168 = c2_9898->v; invoke(t9168, NM(148), SITE(6019), nullptr, uint32_t(0)); });
(void)f617(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_9898);
(void)({ Value t9171 = c2_9898->v; ({ const Value t9170 = ({ const Value t9169[] = {hcol_9924, TX(511), Value(0.13)}; call(G.blend2_725, undefined, t9169, uint32_t(3)); }); set(t9171, NM(49), t9170, SITE(6020)); t9170; }); });
(void)({ const Value t9172 = c2_9898->v; invoke(t9172, NM(74), SITE(6021), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ const Value t9173 = c2_9898->v; invoke(t9173, NM(148), SITE(6022), nullptr, uint32_t(0)); });
{ double i_10241 = 0.0;
for (; (i_10241 < 12.0); (i_10241 = (i_10241 + 1.0))) {
{
double X_10242 = ((-0.14) + (0.24 * num(({ const Value t9175[] = {Value(i_10241), Value(93.0)}; call(G.hash_28, undefined, t9175, uint32_t(2)); })))); double Y_10243 = (0.06 + (0.13 * num(({ const Value t9176[] = {Value(i_10241), Value(94.0)}; call(G.hash_28, undefined, t9176, uint32_t(2)); }))));
(void)({ const Value t9177 = c2_9898->v; ({ const Value t9178[] = {Value(X_10242), Value(Y_10243)}; invoke(t9177, NM(149), SITE(6023), t9178, uint32_t(2)); }); });
(void)({ const Value t9179 = c2_9898->v; ({ const Value t9180[] = {Value((X_10242 + 0.03)), Value((Y_10243 + 0.01)), Value((X_10242 + 0.045)), Value((Y_10243 - 0.015))}; invoke(t9179, NM(157), SITE(6024), t9180, uint32_t(4)); }); });
}
} }
(void)({ const Value t9181 = TX(548); set(c2_9898->v, NM(146), t9181, SITE(6025)); t9181; });
(void)({ const double t9182 = 0.012; set(c2_9898->v, NM(147), Value(t9182), SITE(6026)); t9182; });
(void)({ const Value t9183 = c2_9898->v; invoke(t9183, NM(150), SITE(6027), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9184 = get(q2_9904, NM(754), SITE(6028)); !truthy(t9184) ? t9184 : Value(fine_9913); }))) {
{
(void)({ const Value t9185 = base9_9921; set(c2_9898->v, NM(49), t9185, SITE(6029)); t9185; });
(void)({ const Value t9186 = c2_9898->v; invoke(t9186, NM(148), SITE(6030), nullptr, uint32_t(0)); });
for (Walk t9187(({ Arr* t9189 = array(4); t9189->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9189->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9189->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9189, (truthy(get(q2_9904, NM(787), SITE(6031))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9189}; })); t9187.next();) { const Value t9188 = listOf(t9187.now()); Value X_10244 = element(t9188, 0.0); Value Y_10245 = element(t9188, 1.0); Value r_10246 = element(t9188, 2.0);
{
(void)({ const Value t9190 = c2_9898->v; ({ const Value t9191[] = {add(X_10244, r_10246), Y_10245}; invoke(t9190, NM(149), SITE(6032), t9191, uint32_t(2)); }); });
(void)({ const Value t9192 = c2_9898->v; ({ const Value t9193[] = {X_10244, Y_10245, r_10246, Value(0.0), Value(G.TAU16_710)}; invoke(t9192, NM(162), SITE(6033), t9193, uint32_t(5)); }); });
}
}
(void)({ const Value t9194 = c2_9898->v; invoke(t9194, NM(74), SITE(6034), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9195 = get(q2_9904, NM(759), SITE(6035)); !truthy(t9195) ? t9195 : Value(!truthy(suit2_9918)); }))) {
{
(void)({ const Value t9196 = base9_9921; set(c2_9898->v, NM(49), t9196, SITE(6036)); t9196; });
(void)({ const Value t9197 = c2_9898->v; invoke(t9197, NM(148), SITE(6037), nullptr, uint32_t(0)); });
for (Walk t9198(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9198.next();) { const Value t9199 = listOf(t9198.now()); Value X_10247 = element(t9199, 0.0); Value Y_10248 = element(t9199, 1.0); Value r_10249 = element(t9199, 2.0);
{
(void)({ const Value t9200 = c2_9898->v; ({ const Value t9201[] = {add(X_10247, r_10249), Y_10248}; invoke(t9200, NM(149), SITE(6038), t9201, uint32_t(2)); }); });
(void)({ const Value t9202 = c2_9898->v; ({ const Value t9203[] = {X_10247, Y_10248, r_10249, Value(0.0), Value(G.TAU16_710)}; invoke(t9202, NM(162), SITE(6039), t9203, uint32_t(5)); }); });
}
}
(void)({ const Value t9204 = c2_9898->v; invoke(t9204, NM(74), SITE(6040), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25031
Value w665(const Call& c) { (void)c;   Box* c2_10468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10483 = c.fn->held_()[1]; Box* A3_10503 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10475 = c.fn->held_()[3]; const Value f3_10547 = c.fn->held_()[4];  Value g_10548 = c[0]; 
Value k_10549 = c2_10468->v;
(void)(A3_10503->v = (equal(g_10548, c2_10468->v) ? al_10483 : Value(1.0)));
(void)(c2_10468->v = g_10548);
(void)({ const Value t10242 = K_10475; ({ const Value t10243[] = {g_10548}; invoke(t10242, NM(84), SITE(6578), t10243, uint32_t(1)); }); });
(void)call(f3_10547, undefined, nullptr, uint32_t(0));
(void)(c2_10468->v = k_10549);
(void)({ const Value t10244 = K_10475; ({ const Value t10245[] = {k_10549}; invoke(t10244, NM(84), SITE(6579), t10245, uint32_t(1)); }); });
return undefined;
}
// leg3 25722
Value f685(double i_10736, bool far6_10737, Value q2_10725, Value o_10724, Value c2_10719, Box* m3_10723, bool step3_10727, bool big3_10728) { 
const Value t11080 = listOf(element(get(q2_10725, NM(115), SITE(7111)), i_10736)); Value X_10738 = element(t11080, 0.0); Value H5_10739 = element(t11080, 1.0); Value T4_10740 = element(t11080, 2.0);
if (truthy(get(o_10724, NM(740), SITE(7112)))) {
return undefined;
}
if (truthy(({ const Value t11081 = get(o_10724, NM(738), SITE(7113)); !truthy(t11081) ? t11081 : Value((i_10736 < 2.0)); }))) {
{
(void)(H5_10739 = Value(({ Value t11082 = H5_10739; (num(t11082) * (1.0 - (0.42 * num(get(o_10724, NM(738), SITE(7114)))))); })));
(void)(X_10738 = add(X_10738, Value(0.05)));
}
}
if (truthy(({ const Value t11083 = get(o_10724, NM(123), SITE(7115)); !truthy(t11083) ? t11083 : Value((i_10736 == 1.0)); }))) {
{
(void)({ const Value t11084 = c2_10719; invoke(t11084, NM(148), SITE(7116), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_10719; ({ const Value t11086[] = {X_10738, H5_10739}; invoke(t11085, NM(149), SITE(7117), t11086, uint32_t(2)); }); });
(void)({ const Value t11087 = c2_10719; ({ const Value t11088[] = {Value(({ Value t11089 = X_10738; (num(t11089) - (0.3 * num(H5_10739))); })), Value((num(H5_10739) * 1.08))}; invoke(t11087, NM(62), SITE(7118), t11088, uint32_t(2)); }); });
(void)({ const Value t11090 = c2_10719; ({ const Value t11091[] = {Value(({ Value t11092 = X_10738; (num(t11092) - (0.72 * num(H5_10739))); })), Value((num(H5_10739) * 0.72))}; invoke(t11090, NM(62), SITE(7119), t11091, uint32_t(2)); }); });
(void)({ const Value t11093 = get(o_10724, NM(74), SITE(7120)); set(c2_10719, NM(146), t11093, SITE(7121)); t11093; });
(void)({ const double t11094 = Jmax(num(T4_10740), (1.1 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t11094), SITE(7122)); t11094; });
(void)({ const Value t11095 = c2_10719; invoke(t11095, NM(150), SITE(7123), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_10741 = (step3_10727 ? ({ Value t11096 = get(o_10724, NM(93), SITE(7124)); add(t11096, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_10736) & i32(3.0)))); }) : Value(0.0)); double sw_10742 = (step3_10727 ? ((std::sin(num(a2_10741)) * num(H5_10739)) * 0.3) : 0.0); double up6_10743 = (step3_10727 ? ((Jmax(0.0, std::cos(num(a2_10741))) * num(H5_10739)) * 0.12) : 0.0); Value kx2_10744 = ({ Value t11098 = add(X_10738, Value((sw_10742 * 0.45))); add(t11098, Value(({ double t11097 = (((i_10736 < 2.0) && less(lengthOf(get(q2_10725, NM(115), SITE(7125)), SITE(7126)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11097 * num(H5_10739)); }))); });
(void)({ const Value t11099 = c2_10719; invoke(t11099, NM(148), SITE(7127), nullptr, uint32_t(0)); });
(void)({ const Value t11100 = c2_10719; ({ const Value t11101[] = {X_10738, H5_10739}; invoke(t11100, NM(149), SITE(7128), t11101, uint32_t(2)); }); });
(void)({ const Value t11102 = c2_10719; ({ const Value t11103[] = {kx2_10744, Value(((num(H5_10739) * 0.5) + up6_10743))}; invoke(t11102, NM(62), SITE(7129), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_10719; ({ const Value t11105[] = {add(X_10738, Value(sw_10742)), Value((up6_10743 + 0.01))}; invoke(t11104, NM(62), SITE(7130), t11105, uint32_t(2)); }); });
(void)({ const Value t11107 = (far6_10737 ? ({ const Value t11106 = get(o_10724, NM(82), SITE(7131)); truthy(t11106) ? t11106 : get(o_10724, NM(74), SITE(7132)); }) : get(o_10724, NM(74), SITE(7133))); set(c2_10719, NM(146), t11107, SITE(7134)); t11107; });
(void)({ const double t11108 = Jmax(num(T4_10740), (1.1 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t11108), SITE(7135)); t11108; });
(void)({ const Value t11109 = c2_10719; invoke(t11109, NM(150), SITE(7136), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11110 = get(o_10724, NM(112), SITE(7137)); !truthy(t11110) ? t11110 : Value(big3_10728); }))) {
{
(void)({ const Value t11111 = c2_10719; invoke(t11111, NM(148), SITE(7138), nullptr, uint32_t(0)); });
(void)({ const Value t11112 = c2_10719; ({ const Value t11113[] = {add(X_10738, Value(sw_10742)), Value((up6_10743 + 0.012))}; invoke(t11112, NM(149), SITE(7139), t11113, uint32_t(2)); }); });
(void)({ const Value t11114 = c2_10719; ({ const Value t11115[] = {add(X_10738, Value(sw_10742)), Value((up6_10743 + (0.16 * num(H5_10739))))}; invoke(t11114, NM(62), SITE(7140), t11115, uint32_t(2)); }); });
(void)({ const Value t11116 = get(get(o_10724, NM(112), SITE(7141)), NM(752), SITE(7142)); set(c2_10719, NM(146), t11116, SITE(7143)); t11116; });
(void)({ const double t11117 = (Jmax(num(T4_10740), (1.1 / num(m3_10723->v))) * 1.25); set(c2_10719, NM(147), Value(t11117), SITE(7144)); t11117; });
(void)({ const Value t11118 = c2_10719; invoke(t11118, NM(150), SITE(7145), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 27106
Value w756(const Call& c) { (void)c; Value self = c.self;  const Value c2_11201 = c.fn->held_()[0]; const double m3_11213 = num(c.fn->held_()[1]); const Value css11_11203 = c.fn->held_()[2];  Value x_11241 = c[0]; Value y_11242 = c[1]; Value r_11243 = c[2]; Value fill_11244 = c[3]; 
(void)({ const Value t12213 = c2_11201; invoke(t12213, NM(148), SITE(7839), nullptr, uint32_t(0)); });
(void)({ const Value t12214 = c2_11201; ({ const Value t12215[] = {({ const Value t12216 = self; ({ const Value t12217[] = {x_11241}; invoke(t12216, NM(300), SITE(7840), t12217, uint32_t(1)); }); }), ({ const Value t12218 = self; ({ const Value t12219[] = {y_11242, x_11241}; invoke(t12218, NM(367), SITE(7841), t12219, uint32_t(2)); }); }), Value((num(r_11243) * m3_11213)), Value(0.0), Value(7.0)}; invoke(t12214, NM(162), SITE(7842), t12215, uint32_t(5)); }); });
(void)({ const Value t12221 = (equal(Value(kindOf(fill_11244)), TX(40)) ? fill_11244 : ({ const Value t12220[] = {fill_11244, Value(1.0)}; call(css11_11203, undefined, t12220, uint32_t(2)); })); set(c2_11201, NM(49), t12221, SITE(7843)); t12221; });
(void)({ const Value t12222 = c2_11201; invoke(t12222, NM(74), SITE(7844), nullptr, uint32_t(0)); });
return undefined;
}
// filler 27692
Value f772(Value K_11326, Value i_11327, Value me_11328, Value s2_11329, Value len_11330, Value ahead2_11331) { Globals& G = *now_; if (missing(ahead2_11331)) ahead2_11331 = Value(false); 
if ((!truthy(me_11328) || (!equal(get(me_11328, NM(633), SITE(7998)), TX(670)) && !truthy(({ const bool t12436 = equal(get(me_11328, NM(633), SITE(7999)), TX(671)); !t12436 ? Value(t12436) : get(me_11328, NM(346), SITE(8000)); }))))) {
return null;
}
const Value t12437 = K_11326; needObject(t12437); Value c2_11332 = get(t12437, NM(127), SITE(8001)); double z_11333 = 17.35; double x_11334 = ((-num(len_11330)) * 0.3); double px3_11335 = ({ Value t12439 = ({ const Value t12438[] = {i_11327, get(me_11328, NM(859), SITE(8002))}; call(G.dockAt_572, undefined, t12438, uint32_t(2)); }); (num(t12439) - num(get(i_11327, NM(283), SITE(8003)))); });
return listed({Value(z_11333), Value(function(w773, "", 0, {K_11326, Value(z_11333), i_11327, s2_11329, Value(x_11334), Value(px3_11335), ahead2_11331, c2_11332, me_11328}, 2))});
}
// function 28476
Value w857(const Call& c) { (void)c;     Value a2_11693 = c[0]; 
return ({ const Value t13681 = a2_11693; ({ const Value t13682[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t13681, NM(901), SITE(8708), t13682, uint32_t(2)); }); });
}
// function 29043
Value w964(const Call& c) { (void)c;     Value c2_11899 = c[0]; 
return Value(({ const double t14906 = 0.0; set(c2_11899, NM(737), Value(t14906), SITE(9553)); t14906; }));
}
// function 29886
Value w1082(const Call& c) { (void)c;   const Value S37_12163 = c.fn->held_()[0];  Value i_12167 = c[0]; 
return ({ const Value t16840 = S37_12163; ({ const Value t16841[] = {TX(1146), null, made(SHAPE(175), {Value(({ double t16842 = (num(element(get(S37_12163, NM(433), SITE(10838)), 0.0)) - 1.0); (t16842 - (num(i_12167) * 0.8)); })), Value((num(get(S37_12163, NM(298), SITE(10839))) - 0.06)), Value((truthy(i_12167) ? 0.75 : 1.0))})}; invoke(t16840, NM(898), SITE(10840), t16841, uint32_t(3)); }); });
}
// function 30387
Value w1134(const Call& c) { (void)c;   const Value S37_12280 = c.fn->held_()[0];  Value a2_12284 = c[0]; Value i_12285 = c[1]; 
return ({ const Value t17880 = Value(function(w1135, "", 0, {a2_12284, S37_12280, i_12285}, 0)); call(t17880, undefined, nullptr, uint32_t(0)); });
}
// function 30970
Value w1203(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12442 = c[0]; Value i_12443 = c[1]; 
return ({ const Value t18951 = a2_12442; ({ const Value t18952[] = {Value(({ double t18953 = G.BOARD_924; (t18953 + (truthy(i_12443) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t18951, NM(895), SITE(12267), t18952, uint32_t(2)); }); });
}
// function 31758
Value w1299(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12724 = c.fn->held_()[0];  Value a2_12726 = c[0]; Value i_12727 = c[1]; 
return ({ const Value t20762 = a2_12726; ({ const Value t20763[] = {Value(({ double t20764 = (num(get(S37_12724, NM(0), SITE(13422))) - 1.5); (t20764 + (num(i_12727) * 1.5)); })), get(S37_12724, NM(298), SITE(13423)), G.slow_955}; invoke(t20762, NM(895), SITE(13424), t20763, uint32_t(3)); }); });
}
// function 31765
static Sleeper g1304(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12734 = c[0]; 
Value a2_12735 = ({ const Value t20772 = S37_12734; ({ const Value t20773[] = {({ const Value t20774 = S37_12734; ({ const Value t20775[] = {TX(16), TX(732), TX(897)}; invoke(t20774, NM(896), SITE(13429), t20775, uint32_t(3)); }); }), TX(35)}; invoke(t20772, NM(897), SITE(13430), t20773, uint32_t(2)); }); });
(void)({ const Value t20776 = TX(993); set(a2_12735, NM(10), t20776, SITE(13431)); t20776; });
(void)(co_await Each{({ const Value t20777 = a2_12735; ({ const Value t20778[] = {Value((num(get(S37_12734, NM(0), SITE(13432))) - 1.4)), get(S37_12734, NM(298), SITE(13433)), G.slow_955}; invoke(t20777, NM(895), SITE(13434), t20778, uint32_t(3)); }); })});
{ double i_12737 = 0.0;
for (; (i_12737 < 3.0); (i_12737 = (i_12737 + 1.0))) {
{
(void)(co_await Each{({ const Value t20780 = a2_12735; ({ const Value t20781[] = {TX(800), ({ const Value t20782 = S37_12734; ({ const Value t20783[] = {Value(3.0), Value(5.0)}; invoke(t20782, NM(304), SITE(13435), t20783, uint32_t(2)); }); })}; invoke(t20780, NM(899), SITE(13436), t20781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20784 = a2_12735; ({ const Value t20785[] = {TX(693), Value(2.4)}; invoke(t20784, NM(899), SITE(13437), t20785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20786 = a2_12735; ({ const Value t20787[] = {({ Value t20790 = get(a2_12735, NM(0), SITE(13438)); add(t20790, ({ const Value t20788 = S37_12734; ({ const Value t20789[] = {Value(0.7), Value(1.2)}; invoke(t20788, NM(304), SITE(13439), t20789, uint32_t(2)); }); })); }), get(S37_12734, NM(298), SITE(13440)), G.slow_955}; invoke(t20786, NM(895), SITE(13441), t20787, uint32_t(3)); }); })});
}
} }
Value b_12736 = ({ const Value t20791 = S37_12734; ({ const Value t20792[] = {TX(955), TX(32)}; invoke(t20791, NM(897), SITE(13442), t20792, uint32_t(2)); }); });
(void)({ const Value t20793 = ({ 0.0; undefined; }); set(b_12736, NM(10), t20793, SITE(13443)); t20793; });
(void)(co_await Each{({ const Value t20794 = b_12736; ({ const Value t20795[] = {add(get(a2_12735, NM(0), SITE(13444)), Value(1.1)), get(S37_12734, NM(298), SITE(13445)), G.slow_955}; invoke(t20794, NM(895), SITE(13446), t20795, uint32_t(3)); }); })});
(void)({ const double t20796 = (-1.0); set(b_12736, NM(121), Value(t20796), SITE(13447)); t20796; });
(void)({ const double t20797 = 1.0; set(a2_12735, NM(121), Value(t20797), SITE(13448)); t20797; });
(void)(co_await Each{({ const Value t20798 = S37_12734; ({ const Value t20799[] = {({ const Value t20800 = a2_12735; ({ const Value t20801[] = {TX(930), Value(4.0)}; invoke(t20800, NM(899), SITE(13449), t20801, uint32_t(2)); }); }), ({ const Value t20802 = b_12736; ({ const Value t20803[] = {TX(318), Value(4.0)}; invoke(t20802, NM(899), SITE(13450), t20803, uint32_t(2)); }); })}; invoke(t20798, NM(396), SITE(13451), t20799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20804 = b_12736; ({ const Value t20805[] = {TX(802), Value(1.6)}; invoke(t20804, NM(899), SITE(13452), t20805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20806 = S37_12734; ({ const Value t20807[] = {({ const Value t20808 = a2_12735; ({ const Value t20809[] = {Value(1.0), G.slow_955}; invoke(t20808, NM(901), SITE(13453), t20809, uint32_t(2)); }); }), ({ const Value t20810 = b_12736; ({ const Value t20811[] = {Value(1.0), G.slow_955}; invoke(t20810, NM(901), SITE(13454), t20811, uint32_t(2)); }); })}; invoke(t20806, NM(396), SITE(13455), t20807, uint32_t(2)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 33217
Value f1326(Value id_12859, double r_12860, Value o_12861, Value f3_12862, Value P14_12850, Value MO_12851) { 
return ({ const Value t21548[] = {id_12859, Value(r_12860), ({ Obj* t21549 = object(5); t21549->put(NM(877), MO_12851); t21549->put(NM(436), Value(1.0)); t21549->put(NM(605), Value(1.0)); t21549->put(NM(603), Value(true)); copyInto(t21549, o_12861); Value{t21549}; }), f3_12862}; call(P14_12850, undefined, t21548, uint32_t(4)); });
}
// function 36367
Value w1447(const Call& c) { (void)c;   const Value C3_13270 = c.fn->held_()[0]; const Value c2_13261 = c.fn->held_()[1]; const Value q2_13267 = c.fn->held_()[2];   
(void)({ const Value t23299 = get(C3_13270, NM(101), SITE(15283)); set(c2_13261, NM(49), t23299, SITE(15284)); t23299; });
(void)({ const Value t23300 = c2_13261; ({ const Value t23301[] = {get(q2_13267, NM(343), SITE(15285))}; invoke(t23300, NM(74), SITE(15286), t23301, uint32_t(1)); }); });
return undefined;
}
// box10 44608
static Sleeper g1779(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15711 = num(c.fn->held_()[0]); const Value h4_15700 = c.fn->held_()[1]; const Value w_15699 = c.fn->held_()[2]; const Value S37_15713 = c.fn->held_()[3]; const Value Z5_15714 = c.fn->held_()[4]; Value rad2_15773 = c[0]; 
Value a2_15774 = ({ const Value t28417[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18762)), t28417, uint32_t(1)); }); Value q2_15775 = ({ const Value t28418[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18763)), t28418, uint32_t(1)); }); Value B8_15776 = ({ const Value t28419[] = {Value(n3_15711)}; construct(global(NM(624), SITE(18764)), t28419, uint32_t(1)); });
{ double j_15779 = 0.0;
for (; less(Value(j_15779), h4_15700, 0); (j_15779 = (j_15779 + 1.0))) {
{
Value s3_15780 = Value(0.0); double t2_15781 = 0.0;
double o_15782 = (j_15779 * num(w_15699));
{ double i_15783 = (-num(rad2_15773));
for (; less(Value(i_15783), w_15699, 0); (i_15783 = (i_15783 + 1.0))) {
{
if ((less(add(Value(i_15783), rad2_15773), w_15699, 0) && less(element(S37_15713, add(Value((o_15782 + i_15783)), rad2_15773)), Value(0.0), 1))) {
{
(void)(s3_15780 = ({ Value t28422 = s3_15780; add(t28422, element(Z5_15714, add(Value((o_15782 + i_15783)), rad2_15773))); }));
(t2_15781 = (t2_15781 + 1.0));
}
}
if (((((i_15783 - num(rad2_15773)) - 1.0) >= 0.0) && less(element(S37_15713, (((o_15782 + i_15783) - num(rad2_15773)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15780 = Value(({ Value t28423 = s3_15780; (num(t28423) - num(element(Z5_15714, (((o_15782 + i_15783) - num(rad2_15773)) - 1.0)))); })));
(t2_15781 = (t2_15781 - 1.0));
}
}
if ((i_15783 >= 0.0)) {
{
(void)({ double t28425 = (o_15782 + i_15783); ({ const Value t28424 = s3_15780; put(a2_15774, Value(t28425), t28424); t28424; }); });
(void)({ double t28427 = (o_15782 + i_15783); ({ const double t28426 = t2_15781; put(q2_15775, Value(t28427), Value(t28426)); t28426; }); });
}
}
}
} }
if ((Jmod(j_15779, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15699) * 0.5))});
}
}
} }
Value s2_15777 = ({ const Value t28428[] = {w_15699}; construct(global(NM(624), SITE(18765)), t28428, uint32_t(1)); }); Value t_15778 = ({ const Value t28429[] = {w_15699}; construct(global(NM(624), SITE(18766)), t28429, uint32_t(1)); });
{ double j_15784 = (-num(rad2_15773));
for (; less(Value(j_15784), h4_15700, 0); (j_15784 = (j_15784 + 1.0))) {
{
double add9_15785 = (num(add(Value(j_15784), rad2_15773)) * num(w_15699)); double off3_15786 = (((j_15784 - num(rad2_15773)) - 1.0) * num(w_15699)); double to_15787 = (j_15784 * num(w_15699));
if (less(add(Value(j_15784), rad2_15773), h4_15700, 0)) {
{ double i_15788 = 0.0;
for (; less(Value(i_15788), w_15699, 0); (i_15788 = (i_15788 + 1.0))) {
{
(void)({ const Value t28432 = s2_15777; const Value t28433 = Value(i_15788); const Value t28434 = element(t28432, t28433); const Value t28435 = add(t28434, element(a2_15774, (add9_15785 + i_15788))); put(t28432, t28433, t28435); t28435; });
(void)({ const Value t28436 = t_15778; const Value t28437 = Value(i_15788); const Value t28438 = element(t28436, t28437); const Value t28439 = add(t28438, element(q2_15775, (add9_15785 + i_15788))); put(t28436, t28437, t28439); t28439; });
}
} }
}
if ((((j_15784 - num(rad2_15773)) - 1.0) >= 0.0)) {
{ double i_15789 = 0.0;
for (; less(Value(i_15789), w_15699, 0); (i_15789 = (i_15789 + 1.0))) {
{
(void)({ const Value t28441 = s2_15777; const Value t28442 = Value(i_15789); const Value t28443 = element(t28441, t28442); const double t28444 = (num(t28443) - num(element(a2_15774, (off3_15786 + i_15789)))); put(t28441, t28442, Value(t28444)); t28444; });
(void)({ const Value t28445 = t_15778; const Value t28446 = Value(i_15789); const Value t28447 = element(t28445, t28446); const double t28448 = (num(t28447) - num(element(q2_15775, (off3_15786 + i_15789)))); put(t28445, t28446, Value(t28448)); t28448; });
}
} }
}
if ((j_15784 >= 0.0)) {
{ double i_15790 = 0.0;
for (; less(Value(i_15790), w_15699, 0); (i_15790 = (i_15790 + 1.0))) {
(void)({ double t28452 = (to_15787 + i_15790); ({ const double t28451 = (less(element(t_15778, i_15790), Value(0.5), 1) ? ({ Value t28450 = element(s2_15777, i_15790); (num(t28450) / num(element(t_15778, i_15790))); }) : 0.0); put(B8_15776, Value(t28452), Value(t28451)); t28451; }); });
} }
}
if ((Jmod(j_15784, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15699) * 0.4))});
}
}
} }
co_return B8_15776;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// blinkOn 52528
bool f2013(Value p_18493, Box* time_17182) { 
return ({ double t35166 = Jmod(num(time_17182->v), num(p_18493)); (t35166 < (num(p_18493) / 2.0)); });
}
Value w2013(const Call& c) { (void)c; Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2013(c[0], time_17182)); }
// street9 53140
Value f2058(Value t_18751, Box* X02_17295, Box* X12_17296, Box* f3_17188, Box* dz_17180, Box* smear_17261, Box* near11_17303, Box* PX_17199, Box* PY_17200, Value world_17169, Box* L2_17220, Box* glare_17235, Box* c2_17167, Box* thick_17237, Box* line8_17256, Box* mo_17174, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Box* land_17185, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
{ Box* X_18752 = box(Value((std::ceil((({ Value t35879 = add(get(t_18751, NM(283), SITE(23033)), Value(20.0)); Jmax(num(t35879), (num(X02_17295->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t35878 = false;; t35878 = true) { if (t35878) { X_18752 = box(X_18752->v); (void)(X_18752->v = add(X_18752->v, Value(35.0)));
 } if (!({ Value t35881 = X_18752->v; less(t35881, Value(({ double t35880 = (num(get(t_18751, NM(85), SITE(23034))) - 20.0); Jmin(t35880, num(add(X12_17296->v, Value(14.0)))); })), 0); })) break;
{
Value z_18753 = add(f2147(X_18752->v, world_17169), Value(1.3)); double m3_18754 = (num(f3_17188->v) / num(add(z_18753, dz_17180->v))); double up6_18755 = 8.0; double soft9_18756 = ((num(smear_17261->v) * m3_18754) * 0.35); double q2_18757 = (1.0 / (1.0 + (soft9_18756 / 14.0)));
if (truthy(({ const Value t35882 = near11_17303->v; ({ const Value t35883[] = {Value(function(w2059, "", 1, {Value(reinterpret_cast<uint64_t>(X_18752), 0)}, 2))}; invoke(t35882, NM(8), SITE(23035), t35883, uint32_t(1)); }); }))) {
continue;
}
Value x_18758 = f2104(X_18752->v, z_18753, carX_17194, s2_17190, f3_17188, dz_17180); double y_18759 = f2105(({ const Value t35884 = world_17169; ({ const Value t35885[] = {X_18752->v}; invoke(t35884, NM(481), SITE(23036), t35885, uint32_t(1)); }); }), z_18753, yh_17196, H0_17193, f3_17188, dz_17180); double top2_18760 = (y_18759 - (up6_18755 * m3_18754));
Value on13_18761 = ({ const Value t35886[] = {L2_17220->v, ({ const Value t35887[] = {get(world_17169, NM(296), SITE(23037)), Value(1400.0), Value(Jround((num(X_18752->v) / 35.0)))}; call(G.hash_28, undefined, t35887, uint32_t(3)); })}; call(G.street_1374, undefined, t35886, uint32_t(2)); }); double fall2_18762 = (num(on13_18761) * (0.12 + (0.88 * num(glare_17235->v))));
if (less(on13_18761, Value(0.01), 1)) {
{
double R3_18764 = (13.0 * m3_18754); Value g_18765 = ({ const Value t35888 = c2_17167->v; ({ const Value t35889[] = {x_18758, Value(y_18759), Value(0.0), x_18758, Value(y_18759), Value(R3_18764)}; invoke(t35888, NM(282), SITE(23038), t35889, uint32_t(6)); }); });
(void)({ const Value t35890 = g_18765; ({ const Value t35891[] = {Value(0.0), ({ const Value t35892[] = {G.WARM6_1408, Value((0.24 * fall2_18762))}; call(G.css_1335, undefined, t35892, uint32_t(2)); })}; invoke(t35890, NM(68), SITE(23039), t35891, uint32_t(2)); }); });
(void)({ const Value t35893 = g_18765; ({ const Value t35894[] = {Value(0.5), ({ const Value t35895[] = {G.WARM6_1408, Value((0.08 * fall2_18762))}; call(G.css_1335, undefined, t35895, uint32_t(2)); })}; invoke(t35893, NM(68), SITE(23040), t35894, uint32_t(2)); }); });
(void)({ const Value t35896 = g_18765; ({ const Value t35897[] = {Value(1.0), ({ const Value t35898[] = {G.WARM6_1408, Value(0.0)}; call(G.css_1335, undefined, t35898, uint32_t(2)); })}; invoke(t35896, NM(68), SITE(23041), t35897, uint32_t(2)); }); });
(void)({ const Value t35899 = c2_17167->v; invoke(t35899, NM(54), SITE(23042), nullptr, uint32_t(0)); });
(void)({ const Value t35900 = c2_17167->v; ({ const Value t35901[] = {Value(0.0), Value(y_18759)}; invoke(t35900, NM(120), SITE(23043), t35901, uint32_t(2)); }); });
(void)({ const Value t35902 = c2_17167->v; ({ const Value t35903[] = {Value(1.0), Value(0.22)}; invoke(t35902, NM(122), SITE(23044), t35903, uint32_t(2)); }); });
(void)({ const Value t35904 = c2_17167->v; ({ const Value t35905[] = {Value(0.0), Value((-y_18759))}; invoke(t35904, NM(120), SITE(23045), t35905, uint32_t(2)); }); });
(void)({ const Value t35906 = g_18765; set(c2_17167->v, NM(49), t35906, SITE(23046)); t35906; });
(void)({ const Value t35907 = c2_17167->v; ({ const Value t35908[] = {Value((num(x_18758) - R3_18764)), Value((y_18759 - R3_18764)), Value((R3_18764 * 2.0)), Value((R3_18764 * 2.0))}; invoke(t35907, NM(73), SITE(23047), t35908, uint32_t(4)); }); });
(void)({ const Value t35909 = c2_17167->v; invoke(t35909, NM(61), SITE(23048), nullptr, uint32_t(0)); });
(void)({ Value t35910 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t35911 = G.WARM6_1408; f1873(t35910, x_18758, (top2_18760 + 2.0), y_18759, (0.5 * m3_18754), ((6.0 * m3_18754) + soft9_18756), t35911, (((0.02 + (0.42 * num(thick_17237->v))) * fall2_18762) * q2_18757)); });
}
}
(void)({ Value t35915 = c2_17167->v; ({ const Value t35914 = ({ const Value t35912[] = {({ const Value t35913[] = {line8_17256->v, G.WHITE8_1409, Value(0.15)}; call(G.mixc_1336, undefined, t35913, uint32_t(3)); }), Value((0.8 * q2_18757))}; call(G.css_1335, undefined, t35912, uint32_t(2)); }); set(t35915, NM(146), t35914, SITE(23049)); t35914; }); });
(void)({ const double t35916 = (1.5 + (soft9_18756 * 0.3)); set(c2_17167->v, NM(147), Value(t35916), SITE(23050)); t35916; });
(void)({ const Value t35917 = c2_17167->v; invoke(t35917, NM(148), SITE(23051), nullptr, uint32_t(0)); });
(void)({ const Value t35918 = c2_17167->v; ({ const Value t35919[] = {x_18758, Value(y_18759)}; invoke(t35918, NM(149), SITE(23052), t35919, uint32_t(2)); }); });
(void)({ const Value t35920 = c2_17167->v; ({ const Value t35921[] = {x_18758, Value((top2_18760 + 1.0))}; invoke(t35920, NM(62), SITE(23053), t35921, uint32_t(2)); }); });
(void)({ const Value t35922 = c2_17167->v; invoke(t35922, NM(150), SITE(23054), nullptr, uint32_t(0)); });
(void)({ Value t35928 = c2_17167->v; ({ const Value t35927 = ({ const Value t35923[] = {({ const Value t35924[] = {line8_17256->v, ({ const Value t35925[] = {G.WARM6_1408, G.WHITE8_1409, Value(0.35)}; call(G.mixc_1336, undefined, t35925, uint32_t(3)); }), on13_18761}; call(G.mixc_1336, undefined, t35924, uint32_t(3)); }), ({ const Value t35926[] = {Value(q2_18757), Value((0.45 + (0.55 * q2_18757))), on13_18761}; call(G.mix_25, undefined, t35926, uint32_t(3)); })}; call(G.css_1335, undefined, t35923, uint32_t(2)); }); set(t35928, NM(49), t35927, SITE(23055)); t35927; }); });
(void)({ const Value t35929 = c2_17167->v; ({ const Value t35930[] = {Value(((num(x_18758) - (0.7 * m3_18754)) - (soft9_18756 / 2.0))), Value(top2_18760), Value(((1.4 * m3_18754) + soft9_18756)), Value(2.4)}; invoke(t35929, NM(73), SITE(23056), t35930, uint32_t(4)); }); });
if (less(on13_18761, Value(0.01), 1)) {
(void)({ Value t35931 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1872(t35931, x_18758, top2_18760, (7.0 * m3_18754), G.WARM6_1408, ((0.75 * fall2_18762) * q2_18757)); });
}
if (less(on13_18761, Value(0.05), 1)) {
(void)({ Value t35933; t35933 = ({ const Value t35934 = mo_17174->v; if (t35934.none()) goto L35932; ({ const Value t35935[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), x_18758, Value((top2_18760 + 1.2)), Value(m3_18754), G.WARM6_1408, on13_18761}; invoke(t35934, NM(383), SITE(23057), t35935, uint32_t(6)); }); }); L35932: t35933; });
}
}
} }
return undefined;
}
// pump 53332
Value f2069(double x_18843, Value y_18844, Value a2_18845, Box* c2_17167) { Globals& G = *now_; 
(void)({ Value t36177 = c2_17167->v; ({ const Value t36176 = ({ const Value t36175[] = {G.WHITE8_1409, a2_18845}; call(G.css_1335, undefined, t36175, uint32_t(2)); }); set(t36177, NM(49), t36176, SITE(23232)); t36176; }); });
(void)({ const Value t36178 = c2_17167->v; ({ const Value t36179[] = {Value((x_18843 - 3.0)), Value((num(y_18844) - 5.0)), Value(5.4), Value(10.0)}; invoke(t36178, NM(73), SITE(23233), t36179, uint32_t(4)); }); });
(void)({ const Value t36180 = TX(1728); set(c2_17167->v, NM(49), t36180, SITE(23234)); t36180; });
(void)({ const Value t36181 = c2_17167->v; ({ const Value t36182[] = {Value((x_18843 - 2.0)), Value((num(y_18844) - 3.8)), Value(3.4), Value(2.6)}; invoke(t36181, NM(73), SITE(23235), t36182, uint32_t(4)); }); });
(void)({ Value t36185 = c2_17167->v; ({ const Value t36184 = ({ const Value t36183[] = {G.WHITE8_1409, a2_18845}; call(G.css_1335, undefined, t36183, uint32_t(2)); }); set(t36185, NM(146), t36184, SITE(23236)); t36184; }); });
(void)({ const double t36186 = 1.0; set(c2_17167->v, NM(147), Value(t36186), SITE(23237)); t36186; });
(void)({ const Value t36187 = c2_17167->v; invoke(t36187, NM(148), SITE(23238), nullptr, uint32_t(0)); });
(void)({ const Value t36188 = c2_17167->v; ({ const Value t36189[] = {Value((x_18843 + 2.4)), add(y_18844, Value(1.0))}; invoke(t36188, NM(149), SITE(23239), t36189, uint32_t(2)); }); });
(void)({ const Value t36190 = c2_17167->v; ({ const Value t36191[] = {Value((x_18843 + 4.0)), add(y_18844, Value(1.0))}; invoke(t36190, NM(62), SITE(23240), t36191, uint32_t(2)); }); });
(void)({ const Value t36192 = c2_17167->v; ({ const Value t36193[] = {Value((x_18843 + 4.0)), Value((num(y_18844) - 3.0))}; invoke(t36192, NM(62), SITE(23241), t36193, uint32_t(2)); }); });
(void)({ const Value t36194 = c2_17167->v; ({ const Value t36195[] = {Value((x_18843 + 3.0)), Value((num(y_18844) - 4.4))}; invoke(t36194, NM(62), SITE(23242), t36195, uint32_t(2)); }); });
(void)({ const Value t36196 = c2_17167->v; invoke(t36196, NM(150), SITE(23243), nullptr, uint32_t(0)); });
return undefined;
}
// fan3 50158
Value f2108(Value x_19149, Value y_19150, Value ux_19151, Value uy_19152, Value most_19153, Box* facing_17207, Box* sunX_17205, Box* yh_17196) { Globals& G = *now_; 
return ((less(facing_17207->v, Value(0.0), 1) && less(uy_19152, Value(0.0), 1)) ? ({ const Value t36916[] = {ux_19151, ({ const Value t36917[] = {Value(({ double t36918 = (num(uy_19152) * (num(x_19149) - num(sunX_17205->v))); (t36918 / Jmax(6.0, (num(y_19150) - num(yh_17196->v)))); })), Value((-num(most_19153))), most_19153}; call(G.clamp_24, undefined, t36917, uint32_t(3)); }), facing_17207->v}; call(G.mix_25, undefined, t36916, uint32_t(3)); }) : ux_19151);
}
// function 50164
Value w2113(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19160 = c[0]; Value i_19161 = c[1]; 
return Value(Jmax(num(q2_19160), num(({ const Value t36933[] = {Value((num(get(i_19161, NM(85), SITE(23675))) - num(own8_17175->v))), Value(6.0), Value(60.0)}; call(G.ease_27, undefined, t36933, uint32_t(3)); }))));
}
// function 50697
Value w2161(const Call& c) { (void)c;   Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17192 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19329 = c[0]; 
return ({ const Value t37192 = land_17185->v; ({ const Value t37193[] = {i_19329, eye3_17192->v}; invoke(t37192, NM(275), SITE(23847), t37193, uint32_t(2)); }); });
}
// house2 55648
Value f2289(Value sc_20148, Value L2_20149, Value i_20150, Value at11_20151, Value out7_20152) { Globals& G = *now_; 
const Value t38283 = ({ const Value t38282[] = {sc_20148, L2_20149, at11_20151, out7_20152}; call(G.tools_1547, undefined, t38282, uint32_t(4)); }); needObject(t38283); Value a2_20153 = get(t38283, NM(80), SITE(24515)); Value flat9_20154 = get(t38283, NM(106), SITE(24516)); Value box10_20155 = get(t38283, NM(259), SITE(24517)); Value w_20156 = get(sc_20148, NM(32), SITE(24518)); Value m3_20157 = get(i_20150, NM(283), SITE(24519)); Value look7_20158 = ({ const Value t38284 = get(get(w_20156, NM(287), SITE(24520)), NM(635), SITE(24521)); truthy(t38284) ? t38284 : Value(object()); }); Value seed2_20159 = ({ const Value t38285 = get(i_20150, NM(296), SITE(24522)); truthy(t38285) ? t38285 : Value(1.0); });
if (!equal(get(i_20150, NM(9), SITE(24523)), TX(17))) {
{
Value R4_20182 = ({ const Value t38286[] = {w_20156, i_20150}; call(G.lookOf2_927, undefined, t38286, uint32_t(2)); }); Value W6_20183 = ({ const Value t38287 = get(R4_20182, NM(714), SITE(24524)); truthy(t38287) ? t38287 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_20184 = ({ const Value t38288 = W6_20183; ({ const Value t38289[] = {Value(function(w2291, "", 1, {}, 2))}; invoke(t38288, NM(41), SITE(24525), t38289, uint32_t(1)); }); }); Value wall5_20185 = ({ const Value t38290 = get(R4_20182, NM(454), SITE(24526)); truthy(t38290) ? t38290 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_20186 = f2290(({ const Value t38291 = get(R4_20182, NM(375), SITE(24527)); truthy(t38291) ? t38291 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_20148);
for (Walk t38292(({ Arr* t38294 = array(3); spread(t38294, ({ const Value t38295 = G.TABLES_918; ({ const Value t38296[] = {Value(function(w2292, "", 1, {}, 2))}; invoke(t38295, NM(41), SITE(24528), t38296, uint32_t(1)); }); })); t38294->push(listed({Value((-24.0)), Value(28.4)})); t38294->push(listed({Value(21.0), Value(27.6)})); Value{t38294}; })); t38292.next();) { const Value t38293 = listOf(t38292.now()); Value q2_20193 = element(t38293, 0.0); Value o_20194 = element(t38293, 1.0);
{
Value s3_20195 = add(m3_20157, q2_20193); Value g_20196 = ({ const Value t38297 = sc_20148; ({ const Value t38298[] = {s3_20195, out7_20152}; invoke(t38297, NM(368), SITE(24529), t38298, uint32_t(2)); }); }); Value up6_20197 = ({ const Value t38299[] = {Value(0.0), Value(({ Value t38302 = ({ const Value t38300 = sc_20148; ({ const Value t38301[] = {s3_20195, add(Value(30.0), o_20194)}; invoke(t38300, NM(422), SITE(24530), t38301, uint32_t(2)); }); }); (num(t38302) - num(get(g_20196, NM(349), SITE(24531)))); }))}; call(G.max11_1538, undefined, t38299, uint32_t(2)); });
(void)({ const Value t38303[] = {Value((num(s3_20195) - 0.56)), add(s3_20195, Value(0.56)), Value((num(o_20194) - 0.9)), add(o_20194, Value(0.9)), add(up6_20197, Value(0.7)), add(up6_20197, Value(0.78)), W6_20183}; call(box10_20155, undefined, t38303, uint32_t(7)); });
for (Walk t38304(listed({Value((-0.62)), Value(0.62)})); t38304.next();) { Value e2_20198 = t38304.now();
(void)({ const Value t38305[] = {Value((num(s3_20195) - 0.3)), add(s3_20195, Value(0.3)), Value((num(add(o_20194, e2_20198)) - 0.06)), add(add(o_20194, e2_20198), Value(0.06)), up6_20197, add(up6_20197, Value(0.7)), dark4_20184}; call(box10_20155, undefined, t38305, uint32_t(7)); });
}
for (Walk t38306(listed({Value((-1.05)), Value(1.05)})); t38306.next();) { Value e2_20199 = t38306.now();
{
(void)({ const Value t38307[] = {Value((num(add(s3_20195, e2_20199)) - 0.2)), add(add(s3_20195, e2_20199), Value(0.2)), Value((num(o_20194) - 0.9)), add(o_20194, Value(0.9)), add(up6_20197, Value(0.41)), add(up6_20197, Value(0.48)), W6_20183}; call(box10_20155, undefined, t38307, uint32_t(7)); });
for (Walk t38308(listed({Value((-0.7)), Value(0.7)})); t38308.next();) { Value z_20200 = t38308.now();
(void)({ const Value t38309[] = {Value((num(add(s3_20195, e2_20199)) - 0.14)), add(add(s3_20195, e2_20199), Value(0.14)), Value((num(add(o_20194, z_20200)) - 0.05)), add(add(o_20194, z_20200), Value(0.05)), up6_20197, add(up6_20197, Value(0.41)), dark4_20184}; call(box10_20155, undefined, t38309, uint32_t(7)); });
}
}
}
}
}
Value s2_20187 = add(m3_20157, get(G.WC_921, NM(80), SITE(24532))); Value e_20188 = add(m3_20157, get(G.WC_921, NM(343), SITE(24533))); Value F6_20189 = get(G.WC_921, NM(298), SITE(24534)); Value B8_20190 = add(get(G.WC_921, NM(298), SITE(24535)), Value(4.6));
(void)({ const Value t38310[] = {s2_20187, e_20188, F6_20189, B8_20190, Value(0.0), Value(2.7), wall5_20185}; call(box10_20155, undefined, t38310, uint32_t(7)); });
(void)({ const Value t38311[] = {Value((num(s2_20187) - 0.4)), add(e_20188, Value(0.4)), Value((num(F6_20189) - 0.4)), add(B8_20190, Value(0.4)), Value(2.7), Value(3.0), top3_20186}; call(box10_20155, undefined, t38311, uint32_t(7)); });
for (Walk t38312(listed({listed({Value((num(get(G.WC_921, NM(835), SITE(24536))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_921, NM(835), SITE(24537)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t38312.next();) { const Value t38313 = listOf(t38312.now()); Value d_20201 = element(t38313, 0.0); Value c2_20202 = element(t38313, 1.0); Value k_20203 = element(t38313, 2.0);
{

(void)({ Value t38314 = add(m3_20157, d_20201); f2293(t38314, add(add(m3_20157, d_20201), Value(1.0)), 0.0, 2.1, c2_20202, 0.03, L2_20149, a2_20153, F6_20189); });
(void)({ Value t38315 = add(add(m3_20157, d_20201), Value(0.38)); f2293(t38315, add(add(m3_20157, d_20201), Value(0.62)), 1.3, 1.62, k_20203, 0.05, L2_20149, a2_20153, F6_20189); });
}
}
(void)({ const Value t38316 = L2_20149; ({ const Value t38317[] = {({ const Value t38318[] = {Value((num(s2_20187) - 0.02)), add(F6_20189, Value(1.6)), Value(1.6)}; call(a2_20153, undefined, t38318, uint32_t(3)); }), ({ const Value t38319[] = {Value((num(s2_20187) - 0.02)), add(F6_20189, Value(2.6)), Value(1.6)}; call(a2_20153, undefined, t38319, uint32_t(3)); }), ({ const Value t38320[] = {Value((num(s2_20187) - 0.02)), add(F6_20189, Value(2.6)), Value(2.2)}; call(a2_20153, undefined, t38320, uint32_t(3)); }), ({ const Value t38321[] = {Value((num(s2_20187) - 0.02)), add(F6_20189, Value(1.6)), Value(2.2)}; call(a2_20153, undefined, t38321, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t38316, NM(1481), SITE(24538), t38317, uint32_t(6)); }); });
(void)({ const Value t38322 = get(out7_20152, NM(384), SITE(24539)); ({ const Value t38323[] = {made(SHAPE(403), {({ const Value t38324[] = {add(add(m3_20157, get(G.WC_921, NM(835), SITE(24540))), Value(0.8)), Value((num(F6_20189) - 0.6)), Value(2.5)}; call(a2_20153, undefined, t38324, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t38325[] = {add(add(m3_20157, get(G.WC_921, NM(835), SITE(24541))), Value(0.8)), Value((num(F6_20189) - 1.5)), Value(0.05)}; call(a2_20153, undefined, t38325, uint32_t(3)); })})}; invoke(t38322, NM(5), SITE(24542), t38323, uint32_t(1)); }); });
(void)({ const Value t38326[] = {Value((num(add(m3_20157, Value(G.BIN_923))) - 0.3)), add(add(m3_20157, Value(G.BIN_923)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_20155, undefined, t38326, uint32_t(7)); });
(void)({ const Value t38327[] = {add(add(m3_20157, Value(G.BIN_923)), Value(0.2)), add(add(m3_20157, Value(G.BIN_923)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_20155, undefined, t38327, uint32_t(7)); });
for (Walk t38328(listed({Value((-0.95)), Value(0.95)})); t38328.next();) { Value q2_20211 = t38328.now();
(void)({ const Value t38329[] = {Value((num(add(add(m3_20157, Value(G.BOARD_924)), q2_20211)) - 0.05)), add(add(add(m3_20157, Value(G.BOARD_924)), q2_20211), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_20184}; call(box10_20155, undefined, t38329, uint32_t(7)); });
}
(void)({ const Value t38330[] = {Value((num(add(m3_20157, Value(G.BOARD_924))) - 0.9)), add(add(m3_20157, Value(G.BOARD_924)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_20155, undefined, t38330, uint32_t(7)); });
(void)({ const Value t38331[] = {Value((num(add(m3_20157, Value(G.BOARD_924))) - 1.2)), add(add(m3_20157, Value(G.BOARD_924)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_20186}; call(box10_20155, undefined, t38331, uint32_t(7)); });
(void)({ const Value t38332[] = {Value((num(add(m3_20157, Value(G.SCOPE_925))) - 0.06)), add(add(m3_20157, Value(G.SCOPE_925)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_20155, undefined, t38332, uint32_t(7)); });
(void)({ const Value t38333[] = {Value((num(add(m3_20157, Value(G.SCOPE_925))) - 0.14)), add(add(m3_20157, Value(G.SCOPE_925)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_20155, undefined, t38333, uint32_t(7)); });
return undefined;
}
}
Value acc_20161 = ({ Value t38336 = ({ const Value t38334 = get(look7_20158, NM(853), SITE(24543)); truthy(t38334) ? t38334 : G.ACCENT2_1546; }); element(t38336, Jmod(num(seed2_20159), num(lengthOf(({ const Value t38335 = get(look7_20158, NM(853), SITE(24544)); truthy(t38335) ? t38335 : G.ACCENT2_1546; }), SITE(24545))))); }); const Value t38339 = listOf(({ const Value t38338 = ({ Value t38337 = G.ROOFS3_1544; element(t38337, get(get(w_20156, NM(287), SITE(24546)), NM(1), SITE(24547))); }); truthy(t38338) ? t38338 : G.FLAT_1545; })); Value shape11_20162 = element(t38339, 0.0); Value roof4_20163 = element(t38339, 1.0); Value band0_20164 = element(t38339, 2.0); Value band22_20165 = element(t38339, 3.0); Value post2_20166 = element(t38339, 4.0); Value band5_20167 = (truthy(({ const Value t38341 = band0_20164; !truthy(t38341) ? t38341 : Value(less(({ const Value t38340[] = {seed2_20159, Value(3.0)}; call(G.hash_28, undefined, t38340, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_20164 : acc_20161); Value body3_20168 = ({ const Value t38345 = ({ Value t38343; t38343 = ({ const Value t38344 = get(look7_20158, NM(856), SITE(24548)); if (t38344.none()) goto L38342; element(t38344, 0.0); }); L38342: t38343; }); truthy(t38345) ? t38345 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_20169 = ({ const Value t38349 = ({ Value t38347; t38347 = ({ const Value t38348 = get(look7_20158, NM(856), SITE(24549)); if (t38348.none()) goto L38346; element(t38348, 1.0); }); L38346: t38347; }); truthy(t38349) ? t38349 : acc_20161; }); double P14_20170 = G.PUMP_1540; Value bare6_20171 = ({ const Value t38350 = get(look7_20158, NM(136), SITE(24550)); truthy(t38350) ? t38350 : Value(equal(shape11_20162, TX(1502))); });
(void)({ const Value t38351[] = {Value((num(m3_20157) - 16.4)), add(m3_20157, Value(16.4)), Value((P14_20170 - 0.62)), Value((P14_20170 + 0.62)), Value(0.0), Value(0.15), G.KERB3_1533}; call(box10_20155, undefined, t38351, uint32_t(7)); });
for (Walk t38352(listed({Value((-16.0)), Value(16.0)})); t38352.next();) { Value e_20212 = t38352.now();
{
(void)({ const Value t38353[] = {Value((num(add(m3_20157, e_20212)) - 0.07)), add(add(m3_20157, e_20212), Value(0.07)), Value((P14_20170 - 0.07)), Value((P14_20170 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_20155, undefined, t38353, uint32_t(7)); });
}
}
if (!equal(shape11_20162, TX(1502))) {
{ double q2_20213 = 0.0;
for (; ({ double t38355 = q2_20213; less(Value(t38355), get(G.STOP_570, NM(851), SITE(24551)), 0); }); (q2_20213 = (q2_20213 + 1.0))) {
{
Value s2_20214 = ({ const Value t38356[] = {i_20150, Value(q2_20213)}; call(G.dockAt_572, undefined, t38356, uint32_t(2)); });
(void)({ const Value t38357[] = {Value((num(s2_20214) - 0.45)), add(s2_20214, Value(0.45)), Value((P14_20170 - 0.27)), Value((P14_20170 + 0.27)), Value(0.15), Value(1.7), body3_20168}; call(box10_20155, undefined, t38357, uint32_t(7)); });
(void)({ const Value t38358[] = {Value((num(s2_20214) - 0.47)), add(s2_20214, Value(0.47)), Value((P14_20170 - 0.29)), Value((P14_20170 + 0.29)), Value(1.62), Value(1.92), stripe_20169}; call(box10_20155, undefined, t38358, uint32_t(7)); });
for (Walk t38359(listed({Value((-1.0)), Value(1.0)})); t38359.next();) { Value e_20215 = t38359.now();
{

(void)({ double t38360 = (num(s2_20214) - 0.3); Value t38361 = add(s2_20214, Value(0.3)); f2294(t38360, t38361, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_20170, e_20215, L2_20149, a2_20153); });
double up6_20217 = (P14_20170 + (num(e_20215) * 0.3)); double off3_20218 = (P14_20170 + (num(e_20215) * 0.32));
(void)({ double t38362 = (num(s2_20214) - 0.24); Value t38363 = add(s2_20214, Value(0.24)); f2294(t38362, t38363, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_20217, P14_20170, e_20215, L2_20149, a2_20153); });
(void)({ double t38364 = (num(s2_20214) - 0.24); Value t38365 = add(s2_20214, Value(0.02)); f2294(t38364, t38365, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_20217, P14_20170, e_20215, L2_20149, a2_20153); });
for (Walk t38366(listed({Value(0.09), Value(0.16), Value(0.23)})); t38366.next();) { Value h4_20226 = t38366.now();
(void)({ double t38367 = (num(add(s2_20214, h4_20226)) - 0.02); Value t38368 = add(add(s2_20214, h4_20226), Value(0.02)); f2294(t38367, t38368, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_20217, P14_20170, e_20215, L2_20149, a2_20153); });
}
for (Walk t38369(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t38369.next();) { const Value t38370 = listOf(t38369.now()); Value h4_20227 = element(t38370, 0.0); Value x2_20228 = element(t38370, 1.0); Value c2_20229 = element(t38370, 2.0);
{
(void)({ double t38371 = (num(add(s2_20214, h4_20227)) - 0.075); Value t38372 = add(add(s2_20214, h4_20227), Value(0.075)); f2294(t38371, t38372, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_20170, e_20215, L2_20149, a2_20153); });
(void)({ double t38373 = (num(add(s2_20214, h4_20227)) - 0.035); f2294(t38373, add(add(s2_20214, h4_20227), Value(0.035)), 0.72, 1.06, c2_20229, 3.0, up6_20217, P14_20170, e_20215, L2_20149, a2_20153); });
Value H5_20230 = listed({listed({x2_20228, Value(1.62)}), listed({x2_20228, Value(0.62)}), listed({Value((num(x2_20228) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_20228, h4_20227)) / 2.0)), Value(0.36)}), listed({Value((num(h4_20227) * 1.02)), Value(0.46)}), listed({h4_20227, Value(0.72)})});
{ double n3_20231 = 1.0;
for (; ({ double t38375 = n3_20231; less(Value(t38375), lengthOf(H5_20230, SITE(24552)), 0); }); (n3_20231 = (n3_20231 + 1.0))) {
{
const Value t38376 = listOf(element(H5_20230, (n3_20231 - 1.0))); Value x02_20232 = element(t38376, 0.0); Value y02_20233 = element(t38376, 1.0); const Value t38377 = listOf(element(H5_20230, n3_20231)); Value x12_20234 = element(t38377, 0.0); Value y12_20235 = element(t38377, 1.0); double l_20236 = ({ double t38378 = (num(x12_20234) - num(x02_20232)); Jhypot(t38378, (num(y12_20235) - num(y02_20233))); }); double nx_20237 = (((num(y12_20235) - num(y02_20233)) / l_20236) * 0.017); double ny_20238 = (((-(num(x12_20234) - num(x02_20232))) / l_20236) * 0.017); Value q3_20239 = listed({({ const Value t38379[] = {add(add(s2_20214, x02_20232), Value(nx_20237)), Value(off3_20218), add(y02_20233, Value(ny_20238))}; call(a2_20153, undefined, t38379, uint32_t(3)); }), ({ const Value t38380[] = {Value((num(add(s2_20214, x02_20232)) - nx_20237)), Value(off3_20218), Value((num(y02_20233) - ny_20238))}; call(a2_20153, undefined, t38380, uint32_t(3)); }), ({ const Value t38381[] = {Value((num(add(s2_20214, x12_20234)) - nx_20237)), Value(off3_20218), Value((num(y12_20235) - ny_20238))}; call(a2_20153, undefined, t38381, uint32_t(3)); }), ({ const Value t38382[] = {add(add(s2_20214, x12_20234), Value(nx_20237)), Value(off3_20218), add(y12_20235, Value(ny_20238))}; call(a2_20153, undefined, t38382, uint32_t(3)); })});
(void)({ const Value t38383 = L2_20149; ({ Arr* t38384 = array(3); spread(t38384, (less(e_20215, Value(0.0), 0) ? ({ const Value t38385 = q3_20239; invoke(t38385, NM(160), SITE(24553), nullptr, uint32_t(0)); }) : q3_20239)); t38384->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t38384->push(Value(3.0)); const Value t38384r = invoke(t38383, NM(1481), SITE(24554), t38384->a, uint32_t(t38384->n)); keep(t38384); t38384r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_20240 = 0.0;
for (; ({ double t38387 = q2_20240; less(Value(t38387), get(G.STOP_570, NM(851), SITE(24555)), 0); }); (q2_20240 = (q2_20240 + 1.0))) {
{
Value s2_20241 = ({ const Value t38388[] = {i_20150, Value(q2_20240)}; call(G.dockAt_572, undefined, t38388, uint32_t(2)); });
for (Walk t38389(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t38389.next();) { const Value t38390 = listOf(t38389.now()); Value e_20242 = element(t38390, 0.0); Value h4_20243 = element(t38390, 1.0); Value c2_20244 = element(t38390, 2.0);
{
(void)({ const Value t38391[] = {Value((num(add(s2_20241, e_20242)) - 0.013)), add(add(s2_20241, e_20242), Value(0.013)), Value((P14_20170 - 0.013)), Value((P14_20170 + 0.013)), add(h4_20243, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_20155, undefined, t38391, uint32_t(7)); });
(void)({ const Value t38392[] = {Value((num(add(s2_20241, e_20242)) - 0.035)), add(add(s2_20241, e_20242), Value(0.035)), Value((P14_20170 - 0.035)), Value((P14_20170 + 0.035)), h4_20243, add(h4_20243, Value(0.24)), c2_20244}; call(box10_20155, undefined, t38392, uint32_t(7)); });
}
}
(void)({ const Value t38393[] = {Value((num(s2_20241) - 0.5)), add(s2_20241, Value(0.5)), Value((P14_20170 - 0.2)), Value((P14_20170 + 0.2)), Value(5.0), Value(5.3), stripe_20169}; call(box10_20155, undefined, t38393, uint32_t(7)); });
}
} }
}
double o0_20172 = 7.2; double o1_20173 = 18.2; double x_20174 = 15.5; double top2_20175 = (equal(shape11_20162, TX(1502)) ? 5.4 : 4.6);
if (truthy(bare6_20171)) {
for (Walk t38394(listed({Value((-12.0)), Value(12.0)})); t38394.next();) { Value s2_20245 = t38394.now();
(void)({ const Value t38395[] = {Value((num(add(m3_20157, s2_20245)) - 0.2)), add(add(m3_20157, s2_20245), Value(0.2)), Value((o1_20173 - 0.9)), Value((o1_20173 - 0.5)), Value(0.0), Value(top2_20175), post2_20166}; call(box10_20155, undefined, t38395, uint32_t(7)); });
}
} else {
for (Walk t38396(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t38396.next();) { Value s2_20246 = t38396.now();
(void)({ const Value t38397[] = {Value((num(add(m3_20157, Value((num(s2_20246) * 0.99)))) - 0.15)), add(add(m3_20157, Value((num(s2_20246) * 0.99))), Value(0.15)), Value((P14_20170 - 0.15)), Value((P14_20170 + 0.15)), Value(0.15), Value(top2_20175), post2_20166}; call(box10_20155, undefined, t38397, uint32_t(7)); });
}
}
if (equal(shape11_20162, TX(292))) {
{
Value c2_20247 = f2290(roof4_20163, sc_20148); double mid6_20248 = ((o0_20172 + o1_20173) / 2.0); double r_20249 = (top2_20175 + 2.4);
(void)({ const Value t38398 = L2_20149; ({ const Value t38399[] = {({ const Value t38400[] = {Value((num(m3_20157) - x_20174)), Value((o0_20172 - 0.5)), Value((top2_20175 - 0.1))}; call(a2_20153, undefined, t38400, uint32_t(3)); }), ({ const Value t38401[] = {Value((num(m3_20157) - x_20174)), Value(mid6_20248), Value(r_20249)}; call(a2_20153, undefined, t38401, uint32_t(3)); }), ({ const Value t38402[] = {add(m3_20157, Value(x_20174)), Value(mid6_20248), Value(r_20249)}; call(a2_20153, undefined, t38402, uint32_t(3)); }), ({ const Value t38403[] = {add(m3_20157, Value(x_20174)), Value((o0_20172 - 0.5)), Value((top2_20175 - 0.1))}; call(a2_20153, undefined, t38403, uint32_t(3)); }), c2_20247, Value(3.0)}; invoke(t38398, NM(1481), SITE(24556), t38399, uint32_t(6)); }); });
(void)({ const Value t38404 = L2_20149; ({ const Value t38405[] = {({ const Value t38406[] = {Value((num(m3_20157) - x_20174)), Value(mid6_20248), Value(r_20249)}; call(a2_20153, undefined, t38406, uint32_t(3)); }), ({ const Value t38407[] = {Value((num(m3_20157) - x_20174)), Value((o1_20173 + 0.5)), Value((top2_20175 - 0.1))}; call(a2_20153, undefined, t38407, uint32_t(3)); }), ({ const Value t38408[] = {add(m3_20157, Value(x_20174)), Value((o1_20173 + 0.5)), Value((top2_20175 - 0.1))}; call(a2_20153, undefined, t38408, uint32_t(3)); }), ({ const Value t38409[] = {add(m3_20157, Value(x_20174)), Value(mid6_20248), Value(r_20249)}; call(a2_20153, undefined, t38409, uint32_t(3)); }), listed({Value((num(element(c2_20247, 0.0)) * 0.8)), Value((num(element(c2_20247, 1.0)) * 0.8)), Value((num(element(c2_20247, 2.0)) * 0.8))}), Value(3.0)}; invoke(t38404, NM(1481), SITE(24557), t38405, uint32_t(6)); }); });
(void)({ const Value t38410 = L2_20149; ({ const Value t38411[] = {({ const Value t38412[] = {Value(((num(m3_20157) - x_20174) + 0.3)), Value(o0_20172), Value(top2_20175)}; call(a2_20153, undefined, t38412, uint32_t(3)); }), ({ const Value t38413[] = {Value(((num(m3_20157) - x_20174) + 0.3)), Value(o1_20173), Value(top2_20175)}; call(a2_20153, undefined, t38413, uint32_t(3)); }), ({ const Value t38414[] = {Value(((num(m3_20157) - x_20174) + 0.3)), Value(mid6_20248), Value((r_20249 - 0.2))}; call(a2_20153, undefined, t38414, uint32_t(3)); }), ({ const Value t38415[] = {Value(((num(m3_20157) - x_20174) + 0.3)), Value(mid6_20248), Value((r_20249 - 0.2))}; call(a2_20153, undefined, t38415, uint32_t(3)); }), band5_20167, Value(3.0)}; invoke(t38410, NM(1481), SITE(24558), t38411, uint32_t(6)); }); });
(void)({ const Value t38416 = L2_20149; ({ const Value t38417[] = {({ const Value t38418[] = {add(m3_20157, Value(x_20174)), Value(o0_20172), Value(top2_20175)}; call(a2_20153, undefined, t38418, uint32_t(3)); }), ({ const Value t38419[] = {add(m3_20157, Value(x_20174)), Value(o1_20173), Value(top2_20175)}; call(a2_20153, undefined, t38419, uint32_t(3)); }), ({ const Value t38420[] = {Value((num(m3_20157) - x_20174)), Value(o1_20173), Value(top2_20175)}; call(a2_20153, undefined, t38420, uint32_t(3)); }), ({ const Value t38421[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value(top2_20175)}; call(a2_20153, undefined, t38421, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t38416, NM(1481), SITE(24559), t38417, uint32_t(6)); }); });
(void)({ const Value t38422[] = {Value((num(m3_20157) - x_20174)), Value(((num(m3_20157) - x_20174) + 0.25)), Value(o0_20172), Value(o1_20173), Value((top2_20175 - 0.3)), Value(top2_20175), post2_20166}; call(box10_20155, undefined, t38422, uint32_t(7)); });
}
} else {
if (equal(shape11_20162, TX(1757))) {
{
Value c2_20251 = f2290(roof4_20163, sc_20148); Value q2_20252 = listed({Value((num(element(c2_20251, 0.0)) * 0.55)), Value((num(element(c2_20251, 1.0)) * 0.55)), Value((num(element(c2_20251, 2.0)) * 0.55))});
(void)({ const Value t38423 = L2_20149; ({ const Value t38424[] = {({ const Value t38425[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value((f2295(o0_20172, top2_20175, o0_20172) + 0.3))}; call(a2_20153, undefined, t38425, uint32_t(3)); }), ({ const Value t38426[] = {Value((num(m3_20157) - x_20174)), Value(o1_20173), Value((f2295(o1_20173, top2_20175, o0_20172) + 0.3))}; call(a2_20153, undefined, t38426, uint32_t(3)); }), ({ const Value t38427[] = {add(m3_20157, Value(x_20174)), Value(o1_20173), Value((f2295(o1_20173, top2_20175, o0_20172) + 0.3))}; call(a2_20153, undefined, t38427, uint32_t(3)); }), ({ const Value t38428[] = {add(m3_20157, Value(x_20174)), Value(o0_20172), Value((f2295(o0_20172, top2_20175, o0_20172) + 0.3))}; call(a2_20153, undefined, t38428, uint32_t(3)); }), c2_20251, Value(3.0)}; invoke(t38423, NM(1481), SITE(24560), t38424, uint32_t(6)); }); });
(void)({ const Value t38429 = L2_20149; ({ const Value t38430[] = {({ const Value t38431[] = {add(m3_20157, Value(x_20174)), Value(o0_20172), Value(f2295(o0_20172, top2_20175, o0_20172))}; call(a2_20153, undefined, t38431, uint32_t(3)); }), ({ const Value t38432[] = {add(m3_20157, Value(x_20174)), Value(o1_20173), Value(f2295(o1_20173, top2_20175, o0_20172))}; call(a2_20153, undefined, t38432, uint32_t(3)); }), ({ const Value t38433[] = {Value((num(m3_20157) - x_20174)), Value(o1_20173), Value(f2295(o1_20173, top2_20175, o0_20172))}; call(a2_20153, undefined, t38433, uint32_t(3)); }), ({ const Value t38434[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value(f2295(o0_20172, top2_20175, o0_20172))}; call(a2_20153, undefined, t38434, uint32_t(3)); }), q2_20252, Value(3.0)}; invoke(t38429, NM(1481), SITE(24561), t38430, uint32_t(6)); }); });
(void)({ const Value t38435 = L2_20149; ({ const Value t38436[] = {({ const Value t38437[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value(f2295(o0_20172, top2_20175, o0_20172))}; call(a2_20153, undefined, t38437, uint32_t(3)); }), ({ const Value t38438[] = {Value((num(m3_20157) - x_20174)), Value(o1_20173), Value(f2295(o1_20173, top2_20175, o0_20172))}; call(a2_20153, undefined, t38438, uint32_t(3)); }), ({ const Value t38439[] = {Value((num(m3_20157) - x_20174)), Value(o1_20173), Value((f2295(o1_20173, top2_20175, o0_20172) + 0.42))}; call(a2_20153, undefined, t38439, uint32_t(3)); }), ({ const Value t38440[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value((f2295(o0_20172, top2_20175, o0_20172) + 0.42))}; call(a2_20153, undefined, t38440, uint32_t(3)); }), band5_20167, Value(3.0)}; invoke(t38435, NM(1481), SITE(24562), t38436, uint32_t(6)); }); });
(void)({ const Value t38441 = L2_20149; ({ const Value t38442[] = {({ const Value t38443[] = {add(m3_20157, Value(x_20174)), Value(o0_20172), Value(f2295(o0_20172, top2_20175, o0_20172))}; call(a2_20153, undefined, t38443, uint32_t(3)); }), ({ const Value t38444[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value(f2295(o0_20172, top2_20175, o0_20172))}; call(a2_20153, undefined, t38444, uint32_t(3)); }), ({ const Value t38445[] = {Value((num(m3_20157) - x_20174)), Value(o0_20172), Value((f2295(o0_20172, top2_20175, o0_20172) + 0.42))}; call(a2_20153, undefined, t38445, uint32_t(3)); }), ({ const Value t38446[] = {add(m3_20157, Value(x_20174)), Value(o0_20172), Value((f2295(o0_20172, top2_20175, o0_20172) + 0.42))}; call(a2_20153, undefined, t38446, uint32_t(3)); }), listed({Value((num(element(band5_20167, 0.0)) * 0.8)), Value((num(element(band5_20167, 1.0)) * 0.8)), Value((num(element(band5_20167, 2.0)) * 0.8))}), Value(3.0)}; invoke(t38441, NM(1481), SITE(24563), t38442, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t38447[] = {Value((num(m3_20157) - x_20174)), add(m3_20157, Value(x_20174)), Value(o0_20172), Value(o1_20173), Value(top2_20175), Value((top2_20175 + 0.75)), roof4_20163}; call(box10_20155, undefined, t38447, uint32_t(7)); });
if (less(get(sc_20148, NM(445), SITE(24564)), Value(0.2), 1)) {
(void)({ const Value t38448[] = {Value((num(m3_20157) - x_20174)), add(m3_20157, Value(x_20174)), Value(o0_20172), Value(o1_20173), f2290(roof4_20163, sc_20148), Value((top2_20175 + 0.76))}; call(flat9_20154, undefined, t38448, uint32_t(6)); });
}
(void)({ const Value t38449[] = {Value(((num(m3_20157) - x_20174) - 0.03)), add(add(m3_20157, Value(x_20174)), Value(0.03)), Value((o0_20172 - 0.03)), Value((o1_20173 + 0.03)), Value((top2_20175 + (truthy(band22_20165) ? 0.38 : 0.2))), Value((top2_20175 + (truthy(band22_20165) ? 0.62 : 0.52))), band5_20167}; call(box10_20155, undefined, t38449, uint32_t(7)); });
if (truthy(band22_20165)) {
(void)({ const Value t38450[] = {Value(((num(m3_20157) - x_20174) - 0.03)), add(add(m3_20157, Value(x_20174)), Value(0.03)), Value((o0_20172 - 0.03)), Value((o1_20173 + 0.03)), Value((top2_20175 + 0.12)), Value((top2_20175 + 0.3)), band22_20165}; call(box10_20155, undefined, t38450, uint32_t(7)); });
}
}
}
}
for (Walk t38451(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t38451.next();) { Value s2_20254 = t38451.now();
for (Walk t38452(listed({Value(9.4), Value(14.6)})); t38452.next();) { Value o_20255 = t38452.now();
{
(void)({ const Value t38453 = L2_20149; ({ const Value t38454[] = {({ const Value t38455[] = {add(add(m3_20157, s2_20254), Value(0.8)), Value((num(o_20255) - 0.3)), Value((top2_20175 - 0.02))}; call(a2_20153, undefined, t38455, uint32_t(3)); }), ({ const Value t38456[] = {add(add(m3_20157, s2_20254), Value(0.8)), add(o_20255, Value(0.3)), Value((top2_20175 - 0.02))}; call(a2_20153, undefined, t38456, uint32_t(3)); }), ({ const Value t38457[] = {Value((num(add(m3_20157, s2_20254)) - 0.8)), add(o_20255, Value(0.3)), Value((top2_20175 - 0.02))}; call(a2_20153, undefined, t38457, uint32_t(3)); }), ({ const Value t38458[] = {Value((num(add(m3_20157, s2_20254)) - 0.8)), Value((num(o_20255) - 0.3)), Value((top2_20175 - 0.02))}; call(a2_20153, undefined, t38458, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t38453, NM(1481), SITE(24565), t38454, uint32_t(6)); }); });
(void)({ const Value t38459 = get(out7_20152, NM(384), SITE(24566)); ({ const Value t38460[] = {made(SHAPE(403), {({ const Value t38461[] = {add(m3_20157, s2_20254), o_20255, Value((top2_20175 - 0.1))}; call(a2_20153, undefined, t38461, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t38462[] = {add(m3_20157, s2_20254), o_20255, Value(0.06)}; call(a2_20153, undefined, t38462, uint32_t(3)); })})}; invoke(t38459, NM(5), SITE(24567), t38460, uint32_t(1)); }); });
}
}
}
Value R3_20176 = ({ const Value t38463[] = {w_20156, i_20150}; call(G.roomOf_903, undefined, t38463, uint32_t(2)); }); double b0_20177 = (num((truthy(R3_20176) ? get(R3_20176, NM(80), SITE(24568)) : Value((-6.0)))) - 0.1); Value b1_20178 = add((truthy(R3_20176) ? get(R3_20176, NM(343), SITE(24569)) : Value(7.0)), Value(0.1)); Value hi_20179 = add((truthy(R3_20176) ? get(R3_20176, NM(103), SITE(24570)) : Value(2.8)), Value(0.55)); Value wall4_20180 = ({ const Value t38467 = ({ Value t38465; t38465 = ({ const Value t38466 = R3_20176; if (t38466.none()) goto L38464; get(t38466, NM(454), SITE(24571)); }); L38464: t38465; }); truthy(t38467) ? t38467 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t38468[] = {Value((num(m3_20157) - num(b1_20178))), Value((num(m3_20157) - b0_20177)), Value((G.SHOP_1541 + 0.05)), Value((G.SHOP_1541 + 8.0)), Value(0.0), hi_20179, wall4_20180}; call(box10_20155, undefined, t38468, uint32_t(7)); });
(void)({ const Value t38469[] = {Value(((num(m3_20157) - num(b1_20178)) - 0.15)), Value(((num(m3_20157) - b0_20177) + 0.15)), Value((G.SHOP_1541 + 0.1)), Value((G.SHOP_1541 + 8.2)), hi_20179, add(hi_20179, Value(0.25)), f2290(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_20148)}; call(box10_20155, undefined, t38469, uint32_t(7)); });
(void)({ const Value t38470[] = {Value(((num(m3_20157) - num(b1_20178)) - 3.0)), Value(((num(m3_20157) - b0_20177) + 3.0)), ({ const Value t38471[] = {i_20150, m3_20157}; call(G.tar_1543, undefined, t38471, uint32_t(2)); }), Value((G.SHOP_1541 + 0.1)), G.WALK2_1534, Value(0.14), Value(5.0)}; call(flat9_20154, undefined, t38470, uint32_t(7)); });
(void)({ const Value t38472 = get(out7_20152, NM(555), SITE(24572)); ({ const Value t38473[] = {made(SHAPE(404), {TX(1147), i_20150, m3_20157, Value(1.0)}), made(SHAPE(404), {TX(1758), i_20150, Value((num(m3_20157) - 74.0)), Value(1.0)})}; invoke(t38472, NM(5), SITE(24573), t38473, uint32_t(2)); }); });
(void)({ const Value t38476 = ({ const Value t38475 = out7_20152; Value t38474 = get(t38475, NM(1486), SITE(24574)); if (!truthy(t38474)) { t38474 = Value(array()); set(t38475, NM(1486), t38474, SITE(24575)); } t38474; }); ({ const Value t38477[] = {made(SHAPE(405), {({ const Value t38478[] = {m3_20157, Value((G.SHOP_1541 - 0.4)), Value(1.8)}; call(a2_20153, undefined, t38478, uint32_t(3)); })})}; invoke(t38476, NM(5), SITE(24576), t38477, uint32_t(1)); }); });
return undefined;
}
// stilt 56763
Value f2364(Value K_20802, Value P14_20803, double a2_20804, double w_20805, double up6_20806, Value r_20807, double u_20808, Value mat5_20809, Value o_20810) { Globals& G = *now_; if (missing(o_20810)) o_20810 = Value(object()); 
Value wood4_20811 = ({ const Value t39565[] = {({ Value t39567 = G.TEAK_1605; element(t39567, double(i32((num(({ const Value t39566[] = {Value(u_20808)}; call(r_20807, undefined, t39566, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_20809, undefined, t39565, uint32_t(1)); }); Value old2_20812 = ({ const Value t39568[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_20809, undefined, t39568, uint32_t(1)); }); Value roof4_20813 = ({ const Value t39569[] = {(less(({ const Value t39573[] = {Value((u_20808 + 1.0))}; call(r_20807, undefined, t39573, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t39571 = G.TIN_1604; element(t39571, double(i32((num(({ const Value t39570[] = {Value((u_20808 + 2.0))}; call(r_20807, undefined, t39570, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t39572[] = {Value((u_20808 + 1.0))}; call(r_20807, undefined, t39572, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_20809, undefined, t39569, uint32_t(1)); }); double h4_20814 = (2.3 + (0.4 * num(({ const Value t39574[] = {Value((u_20808 + 3.0))}; call(r_20807, undefined, t39574, uint32_t(1)); })))); Value paint4_20815 = (less(({ const Value t39578[] = {Value((u_20808 + 4.0))}; call(r_20807, undefined, t39578, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t39575[] = {({ Value t39577 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t39577, double(i32((num(({ const Value t39576[] = {Value((u_20808 + 5.0))}; call(r_20807, undefined, t39576, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20809, undefined, t39575, uint32_t(1)); }) : wood4_20811); Value down5_20816 = ({ const Value t39579 = get(o_20810, NM(740), SITE(25236)); truthy(t39579) ? t39579 : Value(0.0); }); Value l_20817 = Value(array()); double n3_20818 = Jmax(2.0, Jround((w_20805 / 2.2)));
{ double e_20819 = 0.0;
for (; (e_20819 <= n3_20818); (e_20819 = (e_20819 + 1.0))) {
(void)({ const Value t39581 = l_20817; ({ const Value t39582[] = {listed({listed({Value((a2_20804 + ((w_20805 * e_20819) / n3_20818))), Value((-num(down5_20816)))}), listed({Value(({ double t39584 = (a2_20804 + ((w_20805 * e_20819) / n3_20818)); (t39584 + (0.05 * (num(({ const Value t39583[] = {Value(((u_20808 + 6.0) + e_20819))}; call(r_20807, undefined, t39583, uint32_t(1)); })) - 0.5))); })), Value(up6_20806)})})}; invoke(t39581, NM(5), SITE(25237), t39582, uint32_t(1)); }); });
} }
(void)({ const Value t39585 = P14_20803; ({ const Value t39586[] = {l_20817, old2_20812, Value(Jmax(1.0, (0.16 * num(get(P14_20803, NM(361), SITE(25238))))))}; invoke(t39585, NM(372), SITE(25239), t39586, uint32_t(3)); }); });
if (((up6_20806 > 1.6) && less(get(P14_20803, NM(361), SITE(25240)), Value(2.0), 1))) {
(void)({ const Value t39587 = P14_20803; ({ const Value t39588[] = {listed({listed({listed({Value(a2_20804), Value((up6_20806 * 0.3))}), listed({Value((a2_20804 + (w_20805 / n3_20818))), Value((up6_20806 * 0.95))})}), listed({listed({Value((a2_20804 + w_20805)), Value((up6_20806 * 0.3))}), listed({Value(((a2_20804 + w_20805) - (w_20805 / n3_20818))), Value((up6_20806 * 0.95))})})}), old2_20812, Value(0.8)}; invoke(t39587, NM(372), SITE(25241), t39588, uint32_t(3)); }); });
}
(void)({ const Value t39589 = P14_20803; ({ const Value t39590[] = {Value((a2_20804 - 0.5)), Value((up6_20806 - 0.16)), Value((w_20805 + 1.0)), Value(0.26), old2_20812}; invoke(t39589, NM(259), SITE(25242), t39590, uint32_t(5)); }); });
(void)({ const Value t39591 = P14_20803; ({ const Value t39592[] = {add(Value(a2_20804), ({ const Value t39593 = get(o_20810, NM(1496), SITE(25243)); !t39593.none() ? t39593 : Value(1.6); })), Value((up6_20806 + 0.1)), Value((w_20805 - num(({ const Value t39594 = get(o_20810, NM(1496), SITE(25244)); !t39594.none() ? t39594 : Value(1.6); })))), Value(h4_20814), paint4_20815}; invoke(t39591, NM(259), SITE(25245), t39592, uint32_t(5)); }); });
if (less(get(P14_20803, NM(361), SITE(25246)), Value(3.0), 1)) {
{
Value b_20820 = Value(array());
{ double y_20821 = (up6_20806 + 0.5);
for (; (y_20821 < (up6_20806 + h4_20814)); (void)(y_20821 = (y_20821 + 0.42))) {
(void)({ const Value t39596 = b_20820; ({ const Value t39597[] = {listed({listed({Value((a2_20804 + 1.6)), Value(y_20821)}), listed({Value((a2_20804 + w_20805)), Value(y_20821)})})}; invoke(t39596, NM(5), SITE(25247), t39597, uint32_t(1)); }); });
} }
(void)({ const Value t39598 = P14_20803; ({ const Value t39599[] = {b_20820, ({ const Value t39600 = K_20802; ({ const Value t39601[] = {G.BLACK7_1558, Value(0.15)}; invoke(t39600, NM(359), SITE(25248), t39601, uint32_t(2)); }); }), Value(0.6)}; invoke(t39598, NM(372), SITE(25249), t39599, uint32_t(3)); }); });
}
}
(void)({ const Value t39602 = P14_20803; ({ const Value t39603[] = {Value((a2_20804 + (w_20805 * 0.44))), Value((up6_20806 + 0.1)), Value(0.8), Value(1.8), ({ const Value t39604[] = {K_20802, ({ const Value t39605[] = {Value((u_20808 + 12.0))}; call(r_20807, undefined, t39605, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t39604, uint32_t(3)); })}; invoke(t39602, NM(259), SITE(25250), t39603, uint32_t(5)); }); });
(void)({ const Value t39606 = P14_20803; ({ const Value t39607[] = {Value((a2_20804 + (w_20805 * 0.7))), Value((up6_20806 + 0.9)), Value(0.9), Value(0.9), ({ const Value t39608[] = {K_20802, ({ const Value t39609[] = {Value((u_20808 + 13.0))}; call(r_20807, undefined, t39609, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t39608, uint32_t(3)); })}; invoke(t39606, NM(259), SITE(25251), t39607, uint32_t(5)); }); });
(void)({ const Value t39610 = P14_20803; ({ const Value t39611[] = {listed({listed({listed({Value((a2_20804 - 0.4)), Value((up6_20806 + 0.95))}), listed({Value((a2_20804 + 1.6)), Value((up6_20806 + 0.95))})}), listed({listed({Value((a2_20804 - 0.3)), Value(up6_20806)}), listed({Value((a2_20804 - 0.3)), Value((up6_20806 + h4_20814))})}), listed({listed({Value((a2_20804 + 0.6)), Value(up6_20806)}), listed({Value((a2_20804 + 0.6)), Value((up6_20806 + 0.95))})})}), old2_20812, Value(Jmax(0.8, (0.09 * num(get(P14_20803, NM(361), SITE(25252))))))}; invoke(t39610, NM(372), SITE(25253), t39611, uint32_t(3)); }); });
if (less(({ const Value t39612[] = {Value((u_20808 + 7.0))}; call(r_20807, undefined, t39612, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t39613 = P14_20803; ({ const Value t39614[] = {listed({listed({Value((a2_20804 - 0.9)), Value(((up6_20806 + h4_20814) - 0.1))}), listed({Value((a2_20804 - 0.1)), Value(((up6_20806 + h4_20814) + 1.5))}), listed({Value(((a2_20804 + w_20805) + 0.1)), Value(((up6_20806 + h4_20814) + 1.5))}), listed({Value(((a2_20804 + w_20805) + 0.9)), Value(((up6_20806 + h4_20814) - 0.1))})}), roof4_20813}; invoke(t39613, NM(129), SITE(25254), t39614, uint32_t(2)); }); });
} else {
(void)({ const Value t39615 = P14_20803; ({ const Value t39616[] = {listed({listed({Value((a2_20804 - 0.8)), Value(((up6_20806 + h4_20814) - 0.2))}), listed({Value((a2_20804 + (w_20805 / 2.0))), Value(((up6_20806 + h4_20814) + 1.9))}), listed({Value(((a2_20804 + w_20805) + 0.8)), Value(((up6_20806 + h4_20814) - 0.2))})}), roof4_20813}; invoke(t39615, NM(129), SITE(25255), t39616, uint32_t(2)); }); });
}
if (less(get(P14_20803, NM(361), SITE(25256)), Value(3.0), 1)) {
{
Value b_20822 = Value(array());
{ double e_20823 = 1.0;
for (; (e_20823 < 8.0); (e_20823 = (e_20823 + 1.0))) {
(void)({ const Value t39618 = b_20822; ({ const Value t39619[] = {listed({listed({({ const Value t39620[] = {Value((a2_20804 - 0.8)), Value(((a2_20804 + w_20805) + 0.8)), Value((e_20823 / 8.0))}; call(G.mix_25, undefined, t39620, uint32_t(3)); }), Value((up6_20806 + h4_20814))}), listed({({ const Value t39621[] = {Value((a2_20804 - 0.1)), Value(((a2_20804 + w_20805) + 0.1)), Value((e_20823 / 8.0))}; call(G.mix_25, undefined, t39621, uint32_t(3)); }), Value(((up6_20806 + h4_20814) + 1.3))})})}; invoke(t39618, NM(5), SITE(25257), t39619, uint32_t(1)); }); });
} }
if (less(({ const Value t39622[] = {Value((u_20808 + 7.0))}; call(r_20807, undefined, t39622, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t39623 = P14_20803; ({ const Value t39624[] = {b_20822, ({ const Value t39625 = K_20802; ({ const Value t39626[] = {G.BLACK7_1558, Value(0.14)}; invoke(t39625, NM(359), SITE(25258), t39626, uint32_t(2)); }); }), Value(0.6)}; invoke(t39623, NM(372), SITE(25259), t39624, uint32_t(3)); }); });
}
}
}
if (((up6_20806 > 1.0) && !truthy(down5_20816))) {
{
(void)({ const Value t39627 = P14_20803; ({ const Value t39628[] = {listed({listed({listed({Value((a2_20804 - 0.4)), Value(0.0)}), listed({Value((a2_20804 + 0.5)), Value(up6_20806)})}), listed({listed({Value((a2_20804 + 0.1)), Value(0.0)}), listed({Value((a2_20804 + 1.0)), Value(up6_20806)})}), listed({listed({Value((a2_20804 - 0.15)), Value((up6_20806 * 0.3))}), listed({Value((a2_20804 + 0.35)), Value((up6_20806 * 0.3))})}), listed({listed({Value((a2_20804 + 0.15)), Value((up6_20806 * 0.62))}), listed({Value((a2_20804 + 0.68)), Value((up6_20806 * 0.62))})})}), old2_20812, Value(1.0)}; invoke(t39627, NM(372), SITE(25260), t39628, uint32_t(3)); }); });
}
}
return undefined;
}
// high4 59129
Value f2407(double v_21226, Value R3_21197, Value land_21191, Value n3_21178, Value K_21177, Value i0_21180) { Globals& G = *now_; 
double j_21227 = std::floor(v_21226);
return ({ const Value t40671[] = {f2408(j_21227, R3_21197, land_21191, n3_21178, K_21177, i0_21180), f2408((j_21227 + 1.0), R3_21197, land_21191, n3_21178, K_21177, i0_21180), Value((v_21226 - j_21227))}; call(G.mix_25, undefined, t40671, uint32_t(3)); });
}
// mist3 59233
Value f2417(Value K_21283, Value n3_21284, Value z_21285, Value i0_21286, Value N8_21287, Value x02_21288, Value dx_21289, Value SP_21290, Value Y_21291) { Globals& G = *now_; 
const Value t40711 = K_21283; needObject(t40711); Value c2_21292 = get(t40711, NM(127), SITE(25892)); Value L2_21293 = get(t40711, NM(97), SITE(25893)); Value css11_21294 = get(t40711, NM(359), SITE(25894)); Value mixc12_21295 = get(t40711, NM(360), SITE(25895)); Value here3_21296 = get(t40711, NM(309), SITE(25896)); Value t_21297 = ({ const Value t40712[] = {K_21283}; call(G.hourOf_1641, undefined, t40712, uint32_t(1)); }); double dawn_21298 = ({ Value t40715 = ({ const Value t40713[] = {t_21297, Value(3.5), Value(5.8)}; call(G.ease_27, undefined, t40713, uint32_t(3)); }); (num(t40715) * (1.0 - num(({ const Value t40714[] = {t_21297, Value(7.6), Value(10.0)}; call(G.ease_27, undefined, t40714, uint32_t(3)); })))); }); Value sd_21299 = get(get(K_21283, NM(308), SITE(25897)), NM(296), SITE(25898)); double G14_21300 = (num(z_21285) * 0.6); Value T4_21301 = ({ const Value t40716 = K_21283; ({ const Value t40717[] = {add(TX(1782), n3_21284), Value(1.2)}; invoke(t40716, NM(478), SITE(25899), t40717, uint32_t(2)); }); });
(void)({ const Value t40718 = c2_21292; invoke(t40718, NM(54), SITE(25900), nullptr, uint32_t(0)); });
(void)({ const Value t40722 = ({ const Value t40719[] = {({ const Value t40720[] = {get(L2_21293, NM(399), SITE(25901)), ({ const Value t40721[] = {get(L2_21293, NM(92), SITE(25902)), G.WHITE12_1632, Value((0.8 * num(get(L2_21293, NM(389), SITE(25903)))))}; call(mixc12_21295, undefined, t40721, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_21293, NM(389), SITE(25904))))))}; call(mixc12_21295, undefined, t40720, uint32_t(3)); })}; call(css11_21294, undefined, t40719, uint32_t(1)); }); set(c2_21292, NM(49), t40722, SITE(25905)); t40722; });
{ Box* i_21302 = box(Value((std::floor((((num(i0_21286) * num(dx_21289)) - num(T4_21301)) / G14_21300)) - 1.0)));
for (bool t40723 = false;; t40723 = true) { if (t40723) { i_21302 = box(i_21302->v); (i_21302->v = Value((num(i_21302->v) + 1.0)));
 } if (!({ Value t40724 = i_21302->v; less(t40724, Value((std::ceil((((num(add(i0_21286, N8_21287)) * num(dx_21289)) - num(T4_21301)) / G14_21300)) + 1.0)), 2); })) break;
{
Value X_21304 = add(Value((num(({ Value t40725 = i_21302->v; add(t40725, f2418(1.0, sd_21299, n3_21284, i_21302)); })) * G14_21300)), T4_21301); double a2_21305 = ({ double t40732 = ({ double t40731 = ({ Value t40729 = ({ const Value t40726 = get(K_21283, NM(308), SITE(25906)); ({ const Value t40727[] = {X_21304, Value(function(w2419, "", 1, {}, 2))}; invoke(t40726, NM(424), SITE(25907), t40727, uint32_t(2)); }); }); (num(t40729) * ({ double t40728 = ((0.06 + (0.6 * dawn_21298)) + (0.42 * num(get(here3_21296, NM(603), SITE(25908))))); (t40728 + (0.2 * num(get(here3_21296, NM(333), SITE(25909))))); })); }); (t40731 * ({ double t40730 = (0.4 + (0.6 * num(get(L2_21293, NM(389), SITE(25910))))); (t40730 + (0.2 * num(get(L2_21293, NM(436), SITE(25911))))); })); }); (t40732 - (num(f2418(0.0, sd_21299, n3_21284, i_21302)) * 0.5)); });
if ((a2_21305 < 0.04)) {
continue;
}
Value x_21306 = ({ const Value t40733 = K_21283; ({ const Value t40734[] = {X_21304, z_21285}; invoke(t40733, NM(419), SITE(25912), t40734, uint32_t(2)); }); }); Value j_21307 = ({ const Value t40735[] = {Value(Jround(((num(x_21306) - num(x02_21288)) / num(SP_21290)))), Value(0.0), Value((num(N8_21287) - 1.0))}; call(G.clamp_24, undefined, t40735, uint32_t(3)); }); double foot7_21308 = ({ Value t40740 = get(K_21283, NM(417), SITE(25913)); Jmin(num(t40740), num(({ const Value t40736 = K_21283; ({ const Value t40737[] = {Value((num(({ const Value t40738 = get(K_21283, NM(308), SITE(25914)); ({ const Value t40739[] = {X_21304}; invoke(t40738, NM(481), SITE(25915), t40739, uint32_t(1)); }); })) - 1.0)), z_21285}; invoke(t40736, NM(420), SITE(25916), t40737, uint32_t(2)); }); }))); }); Value y_21309 = ({ const Value t40741[] = {Value(foot7_21308), element(Y_21291, j_21307), Value((0.15 + (0.4 * num(f2418(2.0, sd_21299, n3_21284, i_21302)))))}; call(G.mix_25, undefined, t40741, uint32_t(3)); }); double w_21310 = (50.0 + (100.0 * num(f2418(3.0, sd_21299, n3_21284, i_21302)))); double h4_21311 = (4.0 + (6.0 * num(f2418(4.0, sd_21299, n3_21284, i_21302))));
if ((less(x_21306, Value((num(get(get(K_21283, NM(259), SITE(25917)), NM(0), SITE(25918))) - w_21310)), 0) || less(x_21306, add(get(K_21283, NM(422), SITE(25919)), Value(w_21310)), 1))) {
continue;
}
for (Walk t40742(listed({Value(1.0), Value(0.7), Value(0.44)})); t40742.next();) { Value q2_21314 = t40742.now();
{
(void)({ const double t40743 = (Jmin(0.5, a2_21305) * 0.4); set(c2_21292, NM(72), Value(t40743), SITE(25920)); t40743; });
(void)({ const Value t40744 = c2_21292; invoke(t40744, NM(148), SITE(25921), nullptr, uint32_t(0)); });
(void)({ const Value t40745 = c2_21292; ({ const Value t40746[] = {Value((num(x_21306) - (w_21310 * num(q2_21314)))), y_21309}; invoke(t40745, NM(149), SITE(25922), t40746, uint32_t(2)); }); });
(void)({ const Value t40747 = c2_21292; ({ const Value t40748[] = {Value((num(x_21306) - ((w_21310 * 0.5) * num(q2_21314)))), Value((num(y_21309) - ((h4_21311 * num(q2_21314)) * 1.3))), add(x_21306, Value(((w_21310 * 0.1) * num(q2_21314)))), Value((num(y_21309) - (h4_21311 * num(q2_21314)))), add(x_21306, Value((w_21310 * num(q2_21314)))), add(y_21309, Value((h4_21311 * 0.15)))}; invoke(t40747, NM(477), SITE(25923), t40748, uint32_t(6)); }); });
(void)({ const Value t40749 = c2_21292; ({ const Value t40750[] = {add(x_21306, Value(((w_21310 * 0.4) * num(q2_21314)))), add(y_21309, Value(((h4_21311 * 0.7) * num(q2_21314)))), Value((num(x_21306) - ((w_21310 * 0.5) * num(q2_21314)))), add(y_21309, Value(((h4_21311 * 0.6) * num(q2_21314)))), Value((num(x_21306) - (w_21310 * num(q2_21314)))), y_21309}; invoke(t40749, NM(477), SITE(25924), t40750, uint32_t(6)); }); });
(void)({ const Value t40751 = c2_21292; invoke(t40751, NM(74), SITE(25925), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t40752 = c2_21292; invoke(t40752, NM(61), SITE(25926), nullptr, uint32_t(0)); });
return undefined;
}
// street3 59292
Value f2420(Value K_21315, double Z5_21316, double G14_21317, Value looks_21318, Value draw4_21319, Value o_21320) { Globals& G = *now_; if (missing(o_21320)) o_21320 = Value(object()); 
const Value t40755 = K_21315; needObject(t40755); Value world_21321 = get(t40755, NM(308), SITE(25928)); Value box10_21322 = get(t40755, NM(259), SITE(25929)); Value right_21323 = get(t40755, NM(422), SITE(25930)); Value PX_21324 = get(t40755, NM(419), SITE(25931)); Value PY_21325 = get(t40755, NM(420), SITE(25932)); Value f3_21326 = get(t40755, NM(101), SITE(25933)); Value dz_21327 = get(t40755, NM(409), SITE(25934)); Value s2_21328 = get(t40755, NM(283), SITE(25935)); Value around_21329 = get(t40755, NM(346), SITE(25936)); Value clearOf_21330 = get(t40755, NM(427), SITE(25937)); Value c2_21331 = get(t40755, NM(127), SITE(25938)); double m3_21332 = (num(f3_21326) / num(add(Value(Z5_21316), dz_21327))); double a2_21333 = (std::floor(((num(s2_21328) - ((({ Value t40757 = ({ const Value t40756[] = {s2_21328, Value(Z5_21316)}; call(PX_21324, undefined, t40756, uint32_t(2)); }); (num(t40757) - num(get(box10_21322, NM(0), SITE(25939)))); }) + 30.0) / m3_21332)) / G14_21317)) - 1.0); double b_21334 = std::ceil((num(add(s2_21328, Value((((num(right_21323) - num(({ const Value t40758[] = {s2_21328, Value(Z5_21316)}; call(PX_21324, undefined, t40758, uint32_t(2)); }))) + 30.0) / m3_21332)))) / G14_21317)); Value ink_21335 = ({ const Value t40759 = K_21315; ({ const Value t40760[] = {get(K_21315, NM(92), SITE(25940)), Value(0.5)}; invoke(t40759, NM(359), SITE(25941), t40760, uint32_t(2)); }); }); Value B8_21336 = get(get(get(K_21315, NM(308), SITE(25942)), NM(287), SITE(25943)), NM(953), SITE(25944)); Value sights8_21337 = ({ const Value t40761 = around_21329; ({ const Value t40762[] = {Value(function(w2421, "", 1, {}, 2))}; invoke(t40761, NM(4), SITE(25945), t40762, uint32_t(1)); }); });
(void)({ const double t40763 = 0.8; set(c2_21331, NM(147), Value(t40763), SITE(25946)); t40763; });
for (Walk t40764(({ const Value t40767 = ({ const Value t40765 = global(NM(319), SITE(25947)); ({ const Value t40766[] = {made(SHAPE(14), {Value(((b_21334 - a2_21333) + 1.0))}), Value(function(w2422, "", 2, {Value(a2_21333)}, 2))}; invoke(t40765, NM(320), SITE(25948), t40766, uint32_t(2)); }); }); ({ const Value t40768[] = {Value(function(w2423, "", 2, {Value(G14_21317), s2_21328}, 2))}; invoke(t40767, NM(21), SITE(25949), t40768, uint32_t(1)); }); })); t40764.next();) { Value i_21343 = t40764.now();
{
double X_21344 = (num(i_21343) * G14_21317); double mid6_21345 = (X_21344 + (G14_21317 / 2.0)); Value l_21346 = ({ const Value t40769[] = {K_21315, Value(mid6_21345)}; call(G.lookAt_1709, undefined, t40769, uint32_t(2)); });
if (truthy(({ const Value t40782 = ({ const bool t40776 = ((!truthy(l_21346) || !truthy(({ const Value t40770 = looks_21318; ({ const Value t40771[] = {get(l_21346, NM(494), SITE(25950))}; invoke(t40770, NM(401), SITE(25951), t40771, uint32_t(1)); }); }))) || !truthy(({ const Value t40772[] = {Value(mid6_21345), Value(((G14_21317 / 2.0) + 9.0))}; call(clearOf_21330, undefined, t40772, uint32_t(2)); }))); t40776 ? Value(t40776) : ({ const bool t40775 = !truthy(get(o_21320, NM(396), SITE(25952))); !t40775 ? Value(t40775) : ({ const Value t40773 = sights8_21337; ({ const Value t40774[] = {Value(function(w2424, "", 1, {Value(mid6_21345), B8_21336, Value(G14_21317)}, 2))}; invoke(t40773, NM(8), SITE(25953), t40774, uint32_t(1)); }); }); }); }); truthy(t40782) ? t40782 : ({ Value t40778; t40778 = ({ const Value t40779 = o_21320; const Value t40780 = get(t40779, NM(1511), SITE(25954)); if (t40780.none()) goto L40777; ({ const Value t40781[] = {Value(mid6_21345), l_21346}; call(t40780, t40779, t40781, uint32_t(2)); }); }); L40777: t40778; }); }))) {
continue;
}
Value H5_21347 = ((Z5_21316 < 52.0) ? ({ const Value t40783 = world_21321; ({ const Value t40784[] = {Value(mid6_21345)}; invoke(t40783, NM(481), SITE(25955), t40784, uint32_t(1)); }); }) : Value(({ Value t40789 = ({ const Value t40785 = world_21321; ({ const Value t40786[] = {Value(mid6_21345)}; invoke(t40785, NM(481), SITE(25956), t40786, uint32_t(1)); }); }); Jmin(num(t40789), num(add(({ const Value t40787 = get(K_21315, NM(287), SITE(25957)); ({ const Value t40788[] = {Value(mid6_21345), Value(Z5_21316)}; invoke(t40787, NM(6), SITE(25958), t40788, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t40790[] = {K_21315, ({ const Value t40791[] = {K_21315, ({ const Value t40792[] = {Value(X_21344), Value(Z5_21316)}; call(PX_21324, undefined, t40792, uint32_t(2)); }), add(({ const Value t40793[] = {H5_21347, Value(Z5_21316)}; call(PY_21325, undefined, t40793, uint32_t(2)); }), Value(1.0)), Value(m3_21332), ink_21335}; call(G.pen4_1643, undefined, t40791, uint32_t(5)); }), Value(function(w2425, "", 1, {world_21321, Value(Z5_21316), i_21343}, 2)), i_21343, Value(G14_21317), Value(X_21344), l_21346}; call(draw4_21319, undefined, t40790, uint32_t(7)); });
}
}
return undefined;
}
// function 59513
Value w2437(const Call& c) { (void)c;   const Value c2_21422 = c.fn->held_()[0];   
return ({ const Value t41057 = c2_21422; invoke(t41057, NM(74), SITE(26162), nullptr, uint32_t(0)); });
}
// function 59682
Value w2448(const Call& c) { (void)c;   const Value a2_21577 = c.fn->held_()[0]; const double w_21578 = num(c.fn->held_()[1]);  Value __21594 = c[0]; Value e_21595 = c[1]; 
return listed({listed({({ Value t41492 = add(a2_21577, Value(0.3)); add(t41492, Value(((num(e_21595) * w_21578) * 0.1))); }), Value(0.9)}), listed({({ Value t41493 = add(a2_21577, Value(0.3)); add(t41493, Value(((num(e_21595) * w_21578) * 0.1))); }), Value(2.25)})});
}
// function 60012
Value w2485(const Call& c) { (void)c;     Value v_21812 = c[0]; 
return Value((num(v_21812) * 0.94));
}
// skip 60456
Value w2533(const Call& c) { (void)c;     Value X_22167 = c[0]; Value q2_22168 = c[1]; 
return Value((std::fabs((num(X_22167) - num(get(q2_22168, NM(658), SITE(27006))))) < 40.0));
}
// q2 62819
Value f2613(Value l_22763, double i_22764, Value id_22756) { 
return element(l_22763, double(i32(({ Value t44219 = f2612(i_22764, id_22756); (num(t44219) * num(lengthOf(l_22763, SITE(27967)))); })) | i32(0.0)));
}
// function 64572
Value w2809(const Call& c) { (void)c;   const double r_23946 = num(c.fn->held_()[0]); const Value li_23948 = c.fn->held_()[1];  Value g_23949 = c[0]; 
return f2802(g_23949, r_23946, li_23948);
}
// function 66355
Value w2868(const Call& c) { (void)c;   const Value c2_24450 = c.fn->held_()[0];  Value p_24467 = c[0]; Value e_24468 = c[1]; 
return ({ const Value t48075 = c2_24450; const Value t48076 = element(t48075, (truthy(e_24468) ? TX(56) : TX(57))); ({ const Value t48077[] = {element(p_24467, 0.0), element(p_24467, 1.0)}; call(t48076, t48075, t48077, uint32_t(2)); }); });
}
// function 66591
Value w2883(const Call& c) { (void)c;   const double h4_24532 = num(c.fn->held_()[0]);  Value __24533 = c[0]; Value e_24534 = c[1]; 
return listed({listed({Value((0.8 + (num(e_24534) * 0.12))), Value(((h4_24532 * num(add(e_24534, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_24534) * 0.12))), Value(((h4_24532 * num(add(e_24534, Value(1.0)))) / 9.0))})});
}
// bb 69043
double f2969(Value y_25102, Box* B8_25073, Box* D9_25074, Value o_25088, Value r4_25082, Value rise_25089, Value rear2_25091) { Globals& G = *now_; 
return ({ Value t49868 = add(add(B8_25073->v, D9_25074->v), o_25088); (num(t49868) - (num(({ const Value t49867[] = {Value(((num(y_25102) - num(get(r4_25082, NM(728), SITE(31864)))) / num(rise_25089)))}; call(G.clamp_24, undefined, t49867, uint32_t(1)); })) * num(rear2_25091))); });
}
Value w2969(const Call& c) { (void)c; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_25088 = c.fn->held_()[2]; const Value r4_25082 = c.fn->held_()[3]; const Value rise_25089 = c.fn->held_()[4]; const Value rear2_25091 = c.fn->held_()[5]; return Value(f2969(c[0], B8_25073, D9_25074, o_25088, r4_25082, rise_25089, rear2_25091)); }
// function 69197
Value w3020(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25051 = c.fn->held_()[0]; const Value s2_25061 = c.fn->held_()[1]; const Value c0_25045 = c.fn->held_()[2]; const Value c1_25046 = c.fn->held_()[3]; const Value b0_25314 = c.fn->held_()[4]; const Value b1_25315 = c.fn->held_()[5]; const Value card2_25040 = c.fn->held_()[6]; const double W6_25049 = num(c.fn->held_()[7]); const double T4_25050 = num(c.fn->held_()[8]);  Value a2_25320 = c[0]; Value y_25321 = c[1]; Value b_25322 = c[2]; 
return f2966(({ const Value t50036[] = {Value(Jmax(num(get(s2_25061, NM(442), SITE(31978))), num(c0_25045))), Value(Jmin(num(get(s2_25061, NM(727), SITE(31979))), num(c1_25046))), Value(({ double t50037 = (num(b_25322) - num(b0_25314)); (t50037 / (num(b1_25315) - num(b0_25314))); }))}; call(G.mix_25, undefined, t50036, uint32_t(3)); }), y_25321, card2_25040, W6_25049, T4_25050);
}
// function 69289
Value w3043(const Call& c) { (void)c;     Value q2_25418 = c[0]; 
return Value(!truthy(get(q2_25418, NM(1228), SITE(32152))));
}
// function 69451
Value w3058(const Call& c) { (void)c;   const Value r_25545 = c.fn->held_()[0];  Value o_25547 = c[0]; 
return Value((({ Value t50361 = element(o_25547, 0.0); equal(t50361, element(r_25545, 0.0)); }) && ({ Value t50362 = element(o_25547, 1.0); equal(t50362, element(r_25545, 1.0)); })));
}
// sheet 69602
Value w3078(const Call& c) { (void)c;   const Value at11_25669 = c.fn->held_()[0]; const Value ex_25667 = c.fn->held_()[1]; const Value eb_25668 = c.fn->held_()[2];  Value x_25674 = c[0]; Value b_25675 = c[1]; 
return f3076(x_25674, Value(0.0), b_25675, ex_25667, eb_25668);
}
// frameOf 69859
double f3113(Value time_25882, Value die2_25883, Value cheer_25884) { 
double t_25885 = ({ double t50746 = (num(time_25882) * (0.45 + (0.5 * num(die2_25883)))); (t50746 + (num(die2_25883) * 37.0)); }); double k_25886 = std::floor(t_25885); double r_25887 = Jmod(std::fabs((std::sin(((k_25886 * 12.9898) + (num(die2_25883) * 78.233))) * 43758.5453)), 1.0);
if ((r_25887 > (0.1 + (0.86 * num(cheer_25884))))) {
return 0.0;
}
double q2_25888 = Jmod((r_25887 * 7.3), 1.0);
return ((q2_25888 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t50747 = (num(time_25882) * (3.2 + (2.2 * num(die2_25883)))); (t50747 + (num(die2_25883) * 9.0)); })), 2.0)));
}
// function 74239
Value w3204(const Call& c) { Globals& G = *now_; (void)c;   const Value world_26445 = c.fn->held_()[0];  Value t_26458 = c[0]; 
return ({ const Value t51856[] = {world_26445, Value((num(({ Value t51857 = get(t_26458, NM(283), SITE(33177)); add(t51857, get(t_26458, NM(85), SITE(33178))); })) / 2.0))}; call(G.lookOf4_2315, undefined, t51856, uint32_t(2)); });
}
// sash 77046
Value f3267(double a2_26876, double b_26877, double w_26878, double h4_26879, double u_26880, Value P14_26854, Value K_26853, Value r_26855, bool all6_26865) { Globals& G = *now_; 
(void)({ const Value t52781 = P14_26854; ({ const Value t52782[] = {Value(a2_26876), Value(b_26877), Value(w_26878), Value(h4_26879), ({ const Value t52783[] = {K_26853, ({ const Value t52784[] = {Value(u_26880)}; call(r_26855, undefined, t52784, uint32_t(1)); })}; call(G.pane3_2368, undefined, t52783, uint32_t(2)); })}; invoke(t52781, NM(259), SITE(33736), t52782, uint32_t(5)); }); });
if (all6_26865) {
(void)({ const Value t52785 = P14_26854; ({ const Value t52786[] = {listed({listed({listed({Value((a2_26876 + (w_26878 / 2.0))), Value(b_26877)}), listed({Value((a2_26876 + (w_26878 / 2.0))), Value((b_26877 + h4_26879))})}), listed({listed({Value(a2_26876), Value((b_26877 + (h4_26879 * 0.5)))}), listed({Value((a2_26876 + w_26878)), Value((b_26877 + (h4_26879 * 0.5)))})})}), ({ const Value t52787 = K_26853; ({ const Value t52788[] = {G.BLACK13_2364, Value(0.3)}; invoke(t52787, NM(359), SITE(33737), t52788, uint32_t(2)); }); }), Value(0.6)}; invoke(t52785, NM(372), SITE(33738), t52786, uint32_t(3)); }); });
}
return undefined;
}
// strata 77374
Value f3277(Value K_26936, Value z_26937, Value i0_26938, Value N8_26939, Value x02_26940, Value dx_26941, Value SP_26942, Value Y_26943, Value want_26944, Value bands_26945, double al_26946, double wave_26947) { Globals& G = *now_; if (missing(al_26946)) al_26946 = 1.0; if (missing(wave_26947)) wave_26947 = 1.0; 
const Value t52846 = K_26936; needObject(t52846); Value c2_26948 = get(t52846, NM(127), SITE(33769)); Value css11_26949 = get(t52846, NM(359), SITE(33770)); Value sd_26950 = get(get(K_26936, NM(308), SITE(33771)), NM(296), SITE(33772)); Value W6_26951 = get(K_26936, NM(308), SITE(33773)); double m3_26952 = ({ Value t52847 = get(K_26936, NM(101), SITE(33774)); (num(t52847) / num(add(z_26937, get(K_26936, NM(409), SITE(33775))))); });
(void)({ const Value t52848[] = {N8_26939, Value(function(w3278, "", 1, {W6_26951, i0_26938, dx_26941, want_26944}, 2)), Value(function(w3279, "", 2, {c2_26948, x02_26940, SP_26942, Y_26943, K_26936, bands_26945, z_26937, Value(wave_26947), Value(m3_26952), sd_26950, i0_26938, dx_26941, css11_26949, Value(al_26946)}, 2))}; call(G.runs_2448, undefined, t52848, uint32_t(3)); });
return undefined;
}
// hut4 77602
Value f3300(Value K_27179, Value x_27180, Value y_27181, Value m3_27182, Value o_27183) { Globals& G = *now_; 
const Value t53206 = K_27179; needObject(t53206); Value c2_27184 = get(t53206, NM(127), SITE(34007)); Value css11_27185 = get(t53206, NM(359), SITE(34008)); Value mixc12_27186 = get(t53206, NM(360), SITE(34009)); Value L2_27187 = get(t53206, NM(97), SITE(34010)); Value R3_27189 = get(({ const Value t53207 = get(K_27179, NM(308), SITE(34011)); ({ const Value t53208[] = {get(o_27183, NM(300), SITE(34012)), Value(12.0)}; invoke(t53207, NM(6), SITE(34013), t53208, uint32_t(2)); }); }), NM(491), SITE(34014));
(void)({ const Value t53213 = ({ const Value t53209[] = {({ const Value t53210[] = {get(K_27179, NM(92), SITE(34015)), get(L2_27187, NM(399), SITE(34016)), ({ const Value t53211 = K_27179; ({ const Value t53212[] = {get(o_27183, NM(298), SITE(34017))}; invoke(t53211, NM(415), SITE(34018), t53212, uint32_t(1)); }); })}; call(mixc12_27186, undefined, t53210, uint32_t(3)); }), Value(0.5)}; call(css11_27185, undefined, t53209, uint32_t(2)); }); set(c2_27184, NM(146), t53213, SITE(34019)); t53213; });
(void)({ const double t53214 = 0.7; set(c2_27184, NM(147), Value(t53214), SITE(34020)); t53214; });
Value W6_27195 = undefined;
if ((equal(R3_27189, TX(1788)) || equal(R3_27189, TX(15)))) {
{
(void)(W6_27195 = Value((15.0 + (5.0 * num(f3301(2.0, K_27179, o_27183))))));
bool two6_27204 = less(f3301(3.0, K_27179, o_27183), Value(0.5), 0); double H5_27205 = (two6_27204 ? 5.8 : 3.0); Value wall4_27206 = ({ Value t53215 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t53215, double(i32((num(f3301(4.0, K_27179, o_27183)) * 4.0)) | i32(0.0))); }); Value tile_27207 = ({ Value t53216 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t53216, double(i32((num(f3301(5.0, K_27179, o_27183)) * 3.0)) | i32(0.0))); });
(void)({ Value t53217 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H5_27205)}), listed({W6_27195, Value(H5_27205)}), listed({W6_27195, Value((-1.0))})}); f3306(t53217, f3302(wall4_27206, css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53218 = listed({listed({Value((-0.7)), Value(H5_27205)}), listed({Value(2.4), Value((H5_27205 + 2.0))}), listed({Value((num(W6_27195) - 2.4)), Value((H5_27205 + 2.0))}), listed({add(W6_27195, Value(0.7)), Value(H5_27205)})}); f3306(t53218, f3303(tile_27207, K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
if (two6_27204) {
{
(void)({ Value t53219 = listed({listed({W6_27195, Value((-1.0))}), listed({W6_27195, Value(2.8)}), listed({add(W6_27195, Value(6.0)), Value(2.8)}), listed({add(W6_27195, Value(6.0)), Value((-1.0))})}); f3306(t53219, f3302(wall4_27206, css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53220 = listed({listed({W6_27195, Value(2.8)}), listed({W6_27195, Value(4.2)}), listed({add(W6_27195, Value(5.0)), Value(4.2)}), listed({add(W6_27195, Value(6.6)), Value(2.8)})}); f3306(t53220, f3303(tile_27207, K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
}
(void)({ Value t53221 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W6_27195, Value(9.0)), Value(1.2)}), listed({add(W6_27195, Value(9.0)), Value((-1.0))})}); f3306(t53221, f3302(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
} else {
if ((equal(R3_27189, TX(2016)) || equal(R3_27189, TX(2017)))) {
{
(void)(W6_27195 = Value((9.0 + (4.0 * num(f3301(2.0, K_27179, o_27183))))));
Value log_27208 = ({ Value t53222 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t53222, double(i32((num(f3301(3.0, K_27179, o_27183)) * 3.0)) | i32(0.0))); });
(void)({ Value t53223 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_27195) / 2.0)), Value((3.0 + (num(W6_27195) * 0.42)))}), listed({W6_27195, Value(3.0)}), listed({W6_27195, Value((-1.0))})}); f3306(t53223, f3302(log_27208, css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53224 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W6_27195) / 2.0)), Value((3.9 + (num(W6_27195) * 0.42)))}), listed({add(W6_27195, Value(1.0)), Value(2.4)}), listed({Value((num(W6_27195) / 2.0)), Value((3.0 + (num(W6_27195) * 0.42)))})}); f3306(t53224, f3303(listed({Value(92.0), Value(104.0), Value(92.0)}), K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53225 = listed({listed({Value((num(W6_27195) * 0.68)), Value(4.0)}), listed({Value((num(W6_27195) * 0.68)), Value((4.6 + (num(W6_27195) * 0.34)))}), listed({Value((num(W6_27195) * 0.8)), Value((4.6 + (num(W6_27195) * 0.34)))}), listed({Value((num(W6_27195) * 0.8)), Value(4.0)})}); f3306(t53225, f3302(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
} else {
if (equal(R3_27189, TX(2018))) {
{
(void)(W6_27195 = Value((12.0 + (3.0 * num(f3301(2.0, K_27179, o_27183))))));
(void)({ Value t53227 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W6_27195, Value(3.4)}), listed({W6_27195, Value((-0.6))})}); f3306(t53227, f3302(({ Value t53226 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t53226, double(i32((num(f3301(3.0, K_27179, o_27183)) * 3.0)) | i32(0.0))); }), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53229 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W6_27195) - 2.0)), Value(6.0)}), listed({add(W6_27195, Value(0.6)), Value(3.3)})}); f3306(t53229, f3303(({ Value t53228 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t53228, double(i32((num(f3301(4.0, K_27179, o_27183)) * 3.0)) | i32(0.0))); }), K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
if (less(f3301(5.0, K_27179, o_27183), Value(0.7), 0)) {
{
(void)({ Value t53230 = listed({listed({add(W6_27195, Value(5.0)), Value((-0.6))}), listed({add(W6_27195, Value(5.0)), Value(5.0)}), listed({add(W6_27195, Value(11.0)), Value(8.6)}), listed({add(W6_27195, Value(17.0)), Value(5.0)}), listed({add(W6_27195, Value(17.0)), Value((-0.6))})}); f3306(t53230, f3302((less(f3301(6.0, K_27179, o_27183), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53231 = listed({listed({add(W6_27195, Value(4.4)), Value(4.7)}), listed({add(W6_27195, Value(11.0)), Value(9.2)}), listed({add(W6_27195, Value(17.6)), Value(4.7)}), listed({add(W6_27195, Value(11.0)), Value(8.4)})}); f3306(t53231, f3303(listed({Value(150.0), Value(146.0), Value(138.0)}), K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
}
}
} else {
if (equal(R3_27189, TX(2019))) {
{
(void)(W6_27195 = Value((7.0 + (3.0 * num(f3301(2.0, K_27179, o_27183))))));
Value wall4_27209 = ({ Value t53232 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t53232, double(i32((num(f3301(3.0, K_27179, o_27183)) * 4.0)) | i32(0.0))); });
(void)({ Value t53233 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_27195) / 2.0)), Value(5.2)}), listed({W6_27195, Value(3.0)}), listed({W6_27195, Value((-2.0))})}); f3306(t53233, f3302(wall4_27209, css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53234 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W6_27195) / 2.0)), Value(5.7)}), listed({add(W6_27195, Value(0.6)), Value(2.7)}), listed({Value((num(W6_27195) / 2.0)), Value(5.1)})}); f3306(t53234, f3303(listed({Value(134.0), Value(112.0), Value(98.0)}), K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
} else {
{
(void)(W6_27195 = Value((12.0 + (5.0 * num(f3301(2.0, K_27179, o_27183))))));
(void)({ Value t53236 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W6_27195, Value(2.7)}), listed({W6_27195, Value((-0.6))})}); f3306(t53236, f3302(({ Value t53235 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t53235, double(i32((num(f3301(3.0, K_27179, o_27183)) * 3.0)) | i32(0.0))); }), css11_27185, mixc12_27186, K_27179, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
(void)({ Value t53238 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W6_27195) - 1.0)), Value(3.6)}), listed({add(W6_27195, Value(0.5)), Value(2.7)})}); f3306(t53238, f3303(({ Value t53237 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t53237, double(i32((num(f3301(4.0, K_27179, o_27183)) * 2.0)) | i32(0.0))); }), K_27179, css11_27185, mixc12_27186, o_27183, L2_27187), c2_27184, o_27183, x_27180, m3_27182, y_27181); });
}
}
}
}
}
if (less(get(o_27183, NM(351), SITE(34021)), Value(0.01), 1)) {
{
Value s2_27210 = ({ const Value t53239[] = {Value((1.4 * num(m3_27182))), Value(1.0), Value(2.2)}; call(G.clamp_24, undefined, t53239, uint32_t(3)); });
(void)({ const Value t53241 = ({ const Value t53240[] = {G.WARM2_340, get(o_27183, NM(351), SITE(34022))}; call(css11_27185, undefined, t53240, uint32_t(2)); }); set(c2_27184, NM(49), t53241, SITE(34023)); t53241; });
(void)({ const Value t53242 = c2_27184; ({ const Value t53243[] = {f3304(Value((num(W6_27195) * 0.2)), x_27180, m3_27182), Value(f3305(Value(2.2), y_27181, m3_27182)), s2_27210, s2_27210}; invoke(t53242, NM(73), SITE(34024), t53243, uint32_t(4)); }); });
if (less(f3301(8.0, K_27179, o_27183), Value(0.6), 0)) {
(void)({ const Value t53244 = c2_27184; ({ const Value t53245[] = {f3304(Value((num(W6_27195) * 0.6)), x_27180, m3_27182), Value(f3305(Value(2.2), y_27181, m3_27182)), s2_27210, s2_27210}; invoke(t53244, NM(73), SITE(34025), t53245, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w3300(const Call& c) { (void)c;  return Value(f3300(c[0], c[1], c[2], c[3], c[4])); }
// r 78778
Value f3365(double q2_27574, Value sd_27566, Box* j_27568) { Globals& G = *now_; 
return ({ const Value t54088[] = {sd_27566, Value((1750.0 + q2_27574)), j_27568->v}; call(G.hash_28, undefined, t54088, uint32_t(3)); });
}
// function 82616
Value w3404(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27791 = num(c.fn->held_()[0]); const double b_27792 = num(c.fn->held_()[1]);  Value u_27808 = c[0]; 
return ({ const Value t54685[] = {Value(a2_27791), Value(b_27792), u_27808}; call(G.mix_25, undefined, t54685, uint32_t(3)); });
}
// weaver 84113
Value f3430(Value K_28010, Value P14_28011, Value mat5_28012, double x_28013, double y_28014, double w_28015, double h4_28016, Value s2_28017) { Globals& G = *now_; 
Value l_28018 = Value(array());
{ double i_28019 = 0.0;
for (; (i_28019 <= 14.0); (i_28019 = (i_28019 + 1.0))) {
{
double a2_28020 = (M_PI * (1.0 - (i_28019 / 14.0)));
(void)({ const Value t55086 = l_28018; ({ const Value t55087[] = {listed({Value((x_28013 + ((std::cos(a2_28020) * w_28015) * (0.9 + (0.16 * num(({ const Value t55088[] = {s2_28017, Value(i_28019)}; call(G.hash_28, undefined, t55088, uint32_t(2)); }))))))), Value((y_28014 + ((std::sin(a2_28020) * h4_28016) * (0.88 + (0.2 * num(({ const Value t55089[] = {s2_28017, Value(i_28019), Value(2.0)}; call(G.hash_28, undefined, t55089, uint32_t(3)); })))))))})}; invoke(t55086, NM(5), SITE(35149), t55087, uint32_t(1)); }); });
}
} }
{ double i_28021 = 7.0;
for (; (i_28021 >= 0.0); (i_28021 = (i_28021 - 1.0))) {
(void)({ const Value t55091 = l_28018; ({ const Value t55092[] = {listed({Value(((x_28013 - (w_28015 * 0.9)) + (((1.8 * w_28015) * i_28021) / 7.0))), Value((y_28014 - ((truthy(double(i32(i_28021) & i32(1.0))) ? 0.3 : 0.06) * h4_28016)))})}; invoke(t55091, NM(5), SITE(35150), t55092, uint32_t(1)); }); });
} }
(void)({ const Value t55093 = P14_28011; ({ const Value t55094[] = {l_28018, ({ const Value t55095[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_28012, undefined, t55095, uint32_t(1)); })}; invoke(t55093, NM(129), SITE(35151), t55094, uint32_t(2)); }); });
if (less(get(P14_28011, NM(361), SITE(35152)), Value(4.0), 1)) {
{
(void)({ const Value t55096 = P14_28011; ({ const Value t55097[] = {({ const Value t55098 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t55099[] = {Value(function(w3431, "", 1, {Value(x_28013), Value(w_28015), Value(y_28014), Value(h4_28016)}, 2))}; invoke(t55098, NM(41), SITE(35153), t55099, uint32_t(1)); }); }), ({ const Value t55100 = K_28010; ({ const Value t55101[] = {G.BLACK14_2620, Value(0.2)}; invoke(t55100, NM(359), SITE(35154), t55101, uint32_t(2)); }); }), Value(0.8)}; invoke(t55096, NM(372), SITE(35155), t55097, uint32_t(3)); }); });
{ double e_28023 = 0.0;
for (; (e_28023 < 5.0); (e_28023 = (e_28023 + 1.0))) {
(void)({ const Value t55103 = P14_28011; ({ const Value t55104[] = {Value(((x_28013 - (w_28015 * 0.66)) + ((e_28023 * w_28015) * 0.33))), Value((y_28014 - (0.06 * h4_28016))), Value(0.07), ({ const Value t55105 = K_28010; ({ const Value t55106[] = {G.BLACK14_2620, Value(0.6)}; invoke(t55105, NM(359), SITE(35156), t55106, uint32_t(2)); }); })}; invoke(t55103, NM(130), SITE(35157), t55104, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_28010, NM(97), SITE(35158)), NM(389), SITE(35159)), Value(0.3), 1)) {
{ double j_28024 = 0.0;
for (; (j_28024 < 5.0); (j_28024 = (j_28024 + 1.0))) {
{
double t_28025 = ({ double t55110 = ({ Value t55109 = get(K_28010, NM(90), SITE(35160)); (num(t55109) * (0.5 + (0.2 * num(({ const Value t55108[] = {s2_28017, Value(j_28024), Value(7.0)}; call(G.hash_28, undefined, t55108, uint32_t(3)); }))))); }); (t55110 + (j_28024 * 3.0)); });
(void)({ Value t55114 = get(K_28010, NM(127), SITE(35162)); ({ const Value t55113 = ({ const Value t55111 = K_28010; ({ const Value t55112[] = {G.BLACK14_2620, Value(0.7)}; invoke(t55111, NM(359), SITE(35161), t55112, uint32_t(2)); }); }); set(t55114, NM(49), t55113, SITE(35163)); t55113; }); });
(void)({ const Value t55115 = get(K_28010, NM(127), SITE(35164)); invoke(t55115, NM(148), SITE(35165), nullptr, uint32_t(0)); });
(void)({ const Value t55116 = get(K_28010, NM(127), SITE(35166)); ({ const Value t55117[] = {({ const Value t55118 = P14_28011; ({ const Value t55119[] = {Value((x_28013 + (std::cos(t_28025) * ((w_28015 + 0.8) + (j_28024 * 0.3)))))}; invoke(t55118, NM(300), SITE(35167), t55119, uint32_t(1)); }); }), ({ const Value t55120 = P14_28011; ({ const Value t55121[] = {Value(((y_28014 + (0.4 * h4_28016)) + ((std::sin((t_28025 * 1.7)) * h4_28016) * 0.8)))}; invoke(t55120, NM(367), SITE(35168), t55121, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_28011, NM(361), SITE(35169)))))), Value(0.0), Value(G.TAU48_2617)}; invoke(t55116, NM(162), SITE(35170), t55117, uint32_t(5)); }); });
(void)({ const Value t55122 = get(K_28010, NM(127), SITE(35171)); invoke(t55122, NM(74), SITE(35172), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 85446
Value w3474(const Call& c) { (void)c;   const Value K_28363 = c.fn->held_()[0]; const Value z_28365 = c.fn->held_()[1];  Value q2_28378 = c[0]; 
return ({ const Value t55860 = K_28363; ({ const Value t55861[] = {({ const Value t55862 = K_28363; ({ const Value t55863[] = {({ const Value t55864 = K_28363; ({ const Value t55865[] = {z_28365, ({ const Value t55866 = get(K_28363, NM(97), SITE(35670)); ({ const Value t55867[] = {q2_28378}; invoke(t55866, NM(393), SITE(35671), t55867, uint32_t(1)); }); })}; invoke(t55864, NM(408), SITE(35672), t55865, uint32_t(2)); }); }), get(get(K_28363, NM(97), SITE(35673)), NM(287), SITE(35674)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_28363, NM(97), SITE(35675)), NM(389), SITE(35676)))))))}; invoke(t55862, NM(360), SITE(35677), t55863, uint32_t(3)); }); })}; invoke(t55860, NM(359), SITE(35678), t55861, uint32_t(1)); }); });
}
// function 85469
Value w3480(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_28374 = c.fn->held_()[0]; const double out7_28376 = num(c.fn->held_()[1]); const Value P14_28371 = c.fn->held_()[2]; const Value K_28363 = c.fn->held_()[3]; const double m3_28368 = num(c.fn->held_()[4]);  Value x_28397 = c[0]; Value b_28398 = c[1]; Value t55895 = c[2]; if (t55895.undef()) t55895 = Value(2.6); Value R3_28399 = t55895; Value t55896 = c[3]; if (t55896.undef()) t55896 = G.WARM15_2669; Value col_28400 = t55896; 
if (less(get(L2_28374, NM(79), SITE(35690)), Value(0.03), 0)) {
return undefined;
}
double v_28401 = (num(get(L2_28374, NM(79), SITE(35691))) * (0.35 + (0.65 * out7_28376)));
(void)({ const Value t55897 = P14_28371; ({ const Value t55898[] = {x_28397, b_28398, Value(0.1), ({ const Value t55899 = K_28363; ({ const Value t55900[] = {col_28400, Value((0.95 * v_28401))}; invoke(t55899, NM(359), SITE(35692), t55900, uint32_t(2)); }); }), Value(false)}; invoke(t55897, NM(130), SITE(35693), t55898, uint32_t(5)); }); });
(void)({ const Value t55901[] = {K_28363, ({ const Value t55902 = P14_28371; ({ const Value t55903[] = {x_28397}; invoke(t55902, NM(300), SITE(35694), t55903, uint32_t(1)); }); }), ({ const Value t55904 = P14_28371; ({ const Value t55905[] = {b_28398}; invoke(t55904, NM(367), SITE(35695), t55905, uint32_t(1)); }); }), Value((num(R3_28399) * m3_28368)), col_28400, Value((0.34 * v_28401))}; call(G.glow2_2370, undefined, t55901, uint32_t(6)); });
return undefined;
}
// function 86385
Value w3533(const Call& c) { (void)c;      
return null;
}
// either3 88056
Value f3581(Value k_29258, Value A3_29255, Value B8_29256) { 
return ({ const Value t57581 = element(A3_29255, k_29258); truthy(t57581) ? t57581 : element(B8_29256, k_29258); });
}
// function 88105
Value w3587(const Call& c) { (void)c;   const Value r_29298 = c.fn->held_()[0]; Box* e_29301 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29292 = c.fn->held_()[2]; const Value n3_29293 = c.fn->held_()[3];  Value a2_29303 = c[0]; 
return f3586(add(a2_29303, Value((num(e_29301->v) * 9.0))), i_29292, n3_29293);
}
// function 96675
Value w3725(const Call& c) { (void)c;     Value __30598 = c[0]; Value e_30599 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30599) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30599) * 4.0))), Value(5.1)})});
}
// function 103063
Value w3885(const Call& c) { (void)c;   const double k_31765 = num(c.fn->held_()[0]);  Value v_31766 = c[0]; 
return Value((num(v_31766) * k_31765));
}
// function 103548
Value w3989(const Call& c) { (void)c;   const Value q2_32264 = c.fn->held_()[0]; const Value nor_32066 = c.fn->held_()[1];  const Value t64585 = listOf(c[0]); Value a2_32273 = element(t64585, 0.0); Value b_32274 = element(t64585, 1.0); 
return ({ const Value t64586[] = {element(element(nor_32066, a2_32273), b_32274)}; call(q2_32264, undefined, t64586, uint32_t(1)); });
}
// stripes22 107381
Value f4095(Value P14_32853) { Globals& G = *now_; 
Value b_32854 = ({ const Value t65630[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3204, undefined, t65630, uint32_t(5)); });
(void)({ const Value t65631 = P14_32853; ({ const Value t65632[] = {b_32854, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t65631, NM(101), SITE(40693), t65632, uint32_t(2)); }); });
(void)({ const Value t65633[] = {P14_32853, b_32854, Value(function(w4096, "", 0, {P14_32853}, 2))}; call(G.inside7_3211, undefined, t65633, uint32_t(3)); });
(void)({ const Value t65634 = P14_32853; ({ const Value t65635[] = {b_32854, Value(0.5), TX(1435), Value(0.6)}; invoke(t65634, NM(330), SITE(40694), t65635, uint32_t(4)); }); });
return undefined;
}
// function 126380
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value C3_33165 = c.fn->held_()[0];  Value p2_33171 = c[0]; 
(void)({ const Value t66386 = p2_33171; ({ const Value t66387[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C3_33165}; invoke(t66386, NM(313), SITE(41124), t66387, uint32_t(5)); }); });
{ double e_33172 = 0.0;
for (; (e_33172 < 5.0); (e_33172 = (e_33172 + 1.0))) {
(void)({ const Value t66389 = p2_33171; ({ const Value t66390[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_33172 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_33172 * 0.05)))})}), G.BLACK21_3708, Value(0.008)}; invoke(t66389, NM(330), SITE(41125), t66390, uint32_t(3)); }); });
} }
return undefined;
}
// function 139138
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34112 = c.fn->held_()[0]; const Value s2_34110 = c.fn->held_()[1];  Value k2_34114 = c[0]; 
return Value(((({ Value t68369 = get(element(G.KITS_158, k2_34114), NM(31), SITE(42624)); equal(t68369, get(c2_34112, NM(302), SITE(42625))); }) && !truthy(element(f4299(s2_34110), k2_34114))) && f4300(s2_34110, k2_34114)));
}
// ok 139341
Value w4348(const Call& c) { (void)c;   Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34194 = c[0]; 
return f4351(s2_34194, own8_33829, stamp3_33828);
}
// function 139719
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34258 = c.fn->held_()[0]; Box* n3_34255 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_34253 = c.fn->held_()[2]; const Value l_34254 = c.fn->held_()[3]; const Value s2_34252 = c.fn->held_()[4];  Value __34259 = c[0]; Value k_34260 = c[1]; 
Value w_34261 = get(element(G.CLASSES_4161, c2_34258), NM(886), SITE(43032)); double m3_34262 = ({ const double t68831 = num(n3_34255->v); n3_34255->v = Value((t68831 + 1.0)); t68831; });
return made(SHAPE(671), {glue({element(f3_34253, Jmod(m3_34262, 30.0)), TX(335), element(l_34254, Jmod((m3_34262 + (11.0 * std::floor((m3_34262 / 30.0)))), 30.0))}), ({ Value t68832 = element(G.LOCALCARS_4183, c2_34258); element(t68832, Jmod(num(k_34260), num(lengthOf(element(G.LOCALCARS_4183, c2_34258), SITE(43033))))); }), ({ const Value t68833[] = {Value(({ Value t68835 = get(w_34261, NM(1446), SITE(43034)); (num(t68835) * num(({ const Value t68834[] = {s2_34252, Value(0.6), Value(1.5)}; call(G.between5_4130, undefined, t68834, uint32_t(3)); }))); }))}; call(G.r3_4122, undefined, t68833, uint32_t(1)); }), ({ const Value t68836[] = {Value(({ Value t68838 = get(w_34261, NM(1913), SITE(43035)); (num(t68838) * num(({ const Value t68837[] = {s2_34252, Value(0.8), Value(1.3)}; call(G.between5_4130, undefined, t68837, uint32_t(3)); }))); }))}; call(G.r3_4122, undefined, t68836, uint32_t(1)); }), ({ const Value t68839[] = {Value(({ Value t68841 = get(w_34261, NM(345), SITE(43036)); (num(t68841) * num(({ const Value t68840[] = {s2_34252, Value(0.75), Value(1.4)}; call(G.between5_4130, undefined, t68840, uint32_t(3)); }))); }))}; call(G.r3_4122, undefined, t68839, uint32_t(1)); }), ({ const Value t68842[] = {({ const Value t68843[] = {s2_34252, Value(0.99), Value(1.04)}; call(G.between5_4130, undefined, t68843, uint32_t(3)); })}; call(G.r3_4122, undefined, t68842, uint32_t(1)); }), Value(0.01)});
}
// q2 139771
Value f4382(Value wear3_34275, Value s2_34273) { Globals& G = *now_; 
return ({ const Value t68918[] = {Value(({ double t68920 = (100.0 - (num(wear3_34275) * num(({ const Value t68919[] = {s2_34273, Value(35.0), Value(85.0)}; call(G.between5_4130, undefined, t68919, uint32_t(3)); })))); (t68920 - (5.0 * f4367(s2_34273))); })), Value(12.0), Value(97.0)}; call(G.clamp28_4120, undefined, t68918, uint32_t(3)); });
}
// finishLadder 141988
Value f4531(Value s2_34835, Value e_34836) { Globals& G = *now_; 
if (truthy(get(e_34836, NM(1989), SITE(45177)))) {
{
(void)({ const Value t71056 = TX(2701); set(e_34836, NM(2010), t71056, SITE(45178)); t71056; });
if (truthy(get(e_34836, NM(1967), SITE(45179)))) {
(void)({ const Value t71057[] = {s2_34835, e_34836, get(e_34836, NM(1967), SITE(45180)), Value(2.0)}; call(G.gain_4307, undefined, t71057, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_34837 = (equal(get(e_34836, NM(1622), SITE(45181)), TX(3078)) || equal(get(e_34836, NM(1622), SITE(45182)), TX(3086)));
if ((!wonIt_34837 && ({ Value t71058 = get(e_34836, NM(1997), SITE(45183)); !equal(t71058, get(e_34836, NM(40), SITE(45184))); }))) {
(void)({ const Value t71059[] = {s2_34835, e_34836, get(e_34836, NM(1967), SITE(45185)), Value(10.0)}; call(G.gain_4307, undefined, t71059, uint32_t(4)); });
}
if (truthy(get(e_34836, NM(1998), SITE(45186)))) {
{
(void)({ const Value t71060 = get(e_34836, NM(1967), SITE(45187)); set(e_34836, NM(2010), t71060, SITE(45188)); t71060; });
(void)({ const Value t71061[] = {s2_34835, e_34836, get(e_34836, NM(1967), SITE(45189)), Value(5.0)}; call(G.gain_4307, undefined, t71061, uint32_t(4)); });
return undefined;
}
}
Value l_34838 = f4495(s2_34835, e_34836, (wonIt_34837 ? TX(2701) : get(e_34836, NM(1967), SITE(45190))));
while (less(lengthOf(l_34838, SITE(45191)), Value(1.0), 1)) {
{
Value next3_34839 = Value(array());
{ double j_34840 = 0.0;
for (; ({ double t71063 = j_34840; less(Value(t71063), lengthOf(l_34838, SITE(45192)), 0); }); (void)(j_34840 = (j_34840 + 2.0))) {
{
Value x_34841 = ({ Value t71064 = l_34838; element(t71064, j_34840); }); Value y_34842 = ({ Value t71065 = l_34838; element(t71065, (j_34840 + 1.0)); }); Value w_34843 = (equal(x_34841, TX(2701)) ? y_34842 : (equal(y_34842, TX(2701)) ? x_34841 : f4497(s2_34835, e_34836, x_34841, y_34842)));
(void)({ const Value t71066[] = {s2_34835, e_34836, w_34843, Value(10.0)}; call(G.gain_4307, undefined, t71066, uint32_t(4)); });
if (((equal(lengthOf(l_34838, SITE(45193)), Value(2.0)) && !equal(x_34841, TX(2701))) && !equal(y_34842, TX(2701)))) {
(void)({ const Value t71067[] = {s2_34835, e_34836, (equal(w_34843, x_34841) ? y_34842 : x_34841), Value(2.0)}; call(G.gain_4307, undefined, t71067, uint32_t(4)); });
}
(void)({ const Value t71068 = next3_34839; ({ const Value t71069[] = {w_34843}; invoke(t71068, NM(5), SITE(45194), t71069, uint32_t(1)); }); });
}
} }
(void)(l_34838 = next3_34839);
}
}
(void)({ const Value t71070 = element(l_34838, 0.0); set(e_34836, NM(2010), t71070, SITE(45195)); t71070; });
(void)({ const Value t71071[] = {s2_34835, e_34836, element(l_34838, 0.0), Value(5.0)}; call(G.gain_4307, undefined, t71071, uint32_t(4)); });
return undefined;
}
// function 144534
Value w4754(const Call& c) { (void)c;     Value p2_35620 = c[0]; 
(void)({ const Value t73022 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3713)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3550)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3714)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3715)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3716)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3717)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3718)})}); ({ const Value t73023[] = {Value(function(w4755, "", 2, {p2_35620}, 2))}; invoke(t73022, NM(12), SITE(46595), t73023, uint32_t(1)); }); });
return undefined;
}
// function 145022
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35744 = c.fn->held_()[0];  Value p2_35752 = c[0]; 
return ({ const Value t73372[] = {p2_35752, y_35744}; call(G.boxjack_3730, undefined, t73372, uint32_t(2)); });
}
// function 146168
Value w4867(const Call& c) { (void)c;     Value p2_36033 = c[0]; 
(void)({ const Value t74346 = p2_36033; ({ const Value t74347[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3946), Value(0.02)}; invoke(t74346, NM(381), SITE(47278), t74347, uint32_t(3)); }); });
(void)({ const Value t74348 = p2_36033; ({ const Value t74349[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3947)}; invoke(t74348, NM(133), SITE(47279), t74349, uint32_t(4)); }); });
(void)({ const Value t74350 = p2_36033; ({ const Value t74351[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3948), Value(0.005)}; invoke(t74350, NM(330), SITE(47280), t74351, uint32_t(3)); }); });
return undefined;
}
// function 147564
Value w4999(const Call& c) { (void)c;   const double j_36366 = num(c.fn->held_()[0]);  Value p2_36370 = c[0]; 
{ double n3_36371 = 0.0;
for (; (n3_36371 < 3.0); (n3_36371 = (n3_36371 + 1.0))) {
(void)({ const Value t75279 = p2_36370; ({ const Value t75280[] = {Value(0.0), Value(((0.1 + (n3_36371 * 0.08)) + j_36366)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4118), Value((0.3 - (n3_36371 * 0.08))), TX(43)}), Value(0.012)}; invoke(t75279, NM(162), SITE(47781), t75280, uint32_t(7)); }); });
} }
return undefined;
}
// fx 147657
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36469 = truthy(c.fn->held_()[0]); const Value G14_36460 = c.fn->held_()[1]; const Value d_36458 = c.fn->held_()[2]; const Value t_36468 = c.fn->held_()[3]; const double t1_36463 = num(c.fn->held_()[4]); const double x02_36465 = num(c.fn->held_()[5]);  Value x_36479 = c[0]; Value V3_36480 = c[1]; 
if (run9_36469) {
(void)({ const Value t75406[] = {x_36479, V3_36480, G14_36460, get(d_36458, NM(302), SITE(47876)), t_36468, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4572, undefined, t75406, uint32_t(8)); });
}
if (truthy(({ const Value t75407[] = {t_36468, Value(t1_36463), Value((t1_36463 + 0.4))}; call(G.on6_4557, undefined, t75407, uint32_t(3)); }))) {
(void)({ const Value t75408[] = {x_36479, ({ const Value t75409 = V3_36480; ({ const Value t75410[] = {Value(x02_36465)}; invoke(t75409, NM(300), SITE(47877), t75410, uint32_t(1)); }); }), Value(({ Value t75411 = get(V3_36480, NM(33), SITE(47878)); (num(t75411) - (0.05 * num(get(V3_36480, NM(88), SITE(47879))))); })), get(V3_36480, NM(88), SITE(47880)), t_36468, Value(12.0), Value(0.5)}; call(G.sparks2_4376, undefined, t75408, uint32_t(7)); });
}
if (truthy(({ const Value t75412[] = {t_36468, Value((t1_36463 - 0.05)), Value((t1_36463 + 1.1))}; call(G.on6_4557, undefined, t75412, uint32_t(3)); }))) {
{
double q2_36481 = (((num(t_36468) - t1_36463) + 0.05) / 1.15);
(void)({ Value t75416 = ({ const Value t75413 = V3_36480; ({ const Value t75414[] = {Value(x02_36465)}; invoke(t75413, NM(300), SITE(47881), t75414, uint32_t(1)); }); }); double t75417 = ({ Value t75415 = get(V3_36480, NM(33), SITE(47882)); (num(t75415) - (0.1 * num(get(V3_36480, NM(88), SITE(47883))))); }); double t75418 = ((0.5 + q2_36481) * num(get(V3_36480, NM(88), SITE(47884)))); double t75419 = ((0.12 + (0.2 * q2_36481)) * num(get(V3_36480, NM(88), SITE(47885)))); f1835(x_36479, t75416, Value(t75417), Value(t75418), Value(t75419), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_36481)))); });
}
}
return undefined;
}
// at 147992
Value w5126(const Call& c) { Globals& G = *now_; (void)c;   const double B8_36774 = num(c.fn->held_()[0]); const Value way2_36775 = c.fn->held_()[1]; const Value base9_36777 = c.fn->held_()[2]; const double A3_36773 = num(c.fn->held_()[3]); const Value from3_36769 = c.fn->held_()[4]; const Value scene3_36782 = c.fn->held_()[5]; const Value host4_36781 = c.fn->held_()[6]; const Value G14_36771 = c.fn->held_()[7]; const Value col_36772 = c.fn->held_()[8]; const Value lx2_36780 = c.fn->held_()[9];  Value t_36791 = c[0]; 
if (less(t_36791, Value(B8_36774), 0)) {
{
Value q2_36798 = ({ Obj* t75957 = object(2); copyInto(t75957, ({ const Value t75958 = way2_36775; ({ const Value t75959[] = {t_36791}; invoke(t75958, NM(6), SITE(48289), t75959, uint32_t(1)); }); })); t75957->put(NM(89), t_36791); Value{t75957}; }); Value m4_36799 = f5113(TX(1088), q2_36798, t_36791, 0.0, base9_36777); Value go4_36800 = ({ const Value t75962 = ({ const Value t75960[] = {t_36791, Value(0.14), Value((A3_36773 - 0.02))}; call(G.on7_4602, undefined, t75960, uint32_t(3)); }); truthy(t75962) ? t75962 : ({ const Value t75961[] = {t_36791, Value((A3_36773 + 0.06)), Value((B8_36774 - 0.06))}; call(G.on7_4602, undefined, t75961, uint32_t(3)); }); });
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36769, get(q2_36798, NM(816), SITE(48290)), made(SHAPE(869), {Value(2.0)})})}), scene3_36782, listed({host4_36781, m4_36799}), listed({({ const Value t75963[] = {m4_36799, Value((num(get(G14_36771, NM(171), SITE(48291))) - 2.4)), Value(1.1), TX(3685)}; call(G.hose_4609, undefined, t75963, uint32_t(4)); })}), (truthy(go4_36800) ? ({ const Value t75964[] = {q2_36798, col_36772, Value(true)}; call(G.mist4_4608, undefined, t75964, uint32_t(3)); }) : null)});
}
}
double u_36792 = (num(t_36791) - B8_36774); Value r_36793 = ({ const Value t75965[] = {Value(u_36792), Value(0.1), Value(0.85)}; call(G.S20_4601, undefined, t75965, uint32_t(3)); }); Value hot3_36794 = ({ const Value t75966[] = {Value(u_36792), Value(0.95), Value(1.35)}; call(G.S20_4601, undefined, t75966, uint32_t(3)); }); Value X_36795 = ({ const Value t75967[] = {add(lx2_36780, Value(0.5)), lx2_36780, r_36793}; call(G.mix25_4598, undefined, t75967, uint32_t(3)); }); double py2_36796 = (truthy(get(G14_36771, NM(1148), SITE(48294))) ? ((num(get(G14_36771, NM(543), SITE(48292))) * 0.95) + 0.42) : Jmax(num(add(get(G14_36771, NM(2040), SITE(48293)), Value(0.55))), 1.35)); Value m3_36797 = ({ Value t75969 = listed({listed({Value(0.0), add(lx2_36780, Value(1.06)), TX(938)}), listed({Value(0.9), add(lx2_36780, Value(0.56)), TX(938)}), listed({Value(1.05), add(lx2_36780, Value(0.56)), TX(773)})}); f4697(Value(u_36792), TX(1088), t75969, ({ Obj* t75968 = object(3); copyInto(t75968, base9_36777); t75968->put(NM(121), Value((-1.0))); t75968->put(NM(10), null); Value{t75968}; })); });
if ((u_36792 < 1.0)) {
{
(void)({ const double t75970 = (-1.0); set(m3_36797, NM(121), Value(t75970), SITE(48295)); t75970; });
(void)({ Value t75971 = add(X_36795, Value(0.06)); f4698(m3_36797, t75971, Value(1.05), made(SHAPE(766), {Value(1.0)})); });
(void)({ const Value t75972 = ((u_36792 < 0.85) ? Value((num(get(m3_36797, NM(0), SITE(48296))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_36797, NM(93), t75972, SITE(48297)); t75972; });
if (({ Value t75973 = get(m3_36797, NM(93), SITE(48298)); !equal(t75973, ({ 0.0; undefined; })); })) {
(void)({ const double t75974 = 1.0; set(m3_36797, NM(108), Value(t75974), SITE(48299)); t75974; });
}
}
}
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36769, null, made(SHAPE(869), {Value(2.0)})})}), scene3_36782, listed({host4_36781, m3_36797}), listed({Value(function(w5127, "", 1, {X_36795, Value(py2_36796), hot3_36794, G14_36771}, 2))}), (less(hot3_36794, Value(0.02), 1) ? Value(function(w5128, "", 3, {X_36795, Value(py2_36796), hot3_36794}, 2)) : null)});
}
// function 148460
Value w5226(const Call& c) { (void)c;   const Value X_37180 = c.fn->held_()[0]; const double u_37194 = num(c.fn->held_()[1]); const double jack2_37195 = num(c.fn->held_()[2]); const double F6_37179 = num(c.fn->held_()[3]); const double y02_37181 = num(c.fn->held_()[4]); const double y12_37182 = num(c.fn->held_()[5]); const Value t_37188 = c.fn->held_()[6]; const Value y_37193 = c.fn->held_()[7]; const bool old2_37189 = truthy(c.fn->held_()[8]); const Value i1_37174 = c.fn->held_()[9]; const Value i2_37175 = c.fn->held_()[10]; const Value c2_37173 = c.fn->held_()[11]; const Value G14_37176 = c.fn->held_()[12];  Value p_37198 = c[0]; 
(void)({ const Value t76700 = p_37198; ({ const Value t76701[] = {add(add(X_37180, Value(u_37194)), Value(jack2_37195)), Value(F6_37179), Value(function(w5227, "", 1, {Value(jack2_37195), Value(y02_37181), Value(y12_37182), t_37188, y_37193, Value(F6_37179)}, 2))}; invoke(t76700, NM(546), SITE(48691), t76701, uint32_t(3)); }); });
(void)({ const Value t76702 = p_37198; ({ const Value t76703[] = {add(X_37180, Value(u_37194)), y_37193, Value(function(w5228, "", 1, {Value(old2_37189), i1_37174, i2_37175, c2_37173, G14_37176}, 2))}; invoke(t76702, NM(546), SITE(48692), t76703, uint32_t(3)); }); });
return undefined;
}
// function 151014
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37502 = c[0]; 
(void)({ const Value t77267 = p2_37502; ({ const Value t77268[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4296), G.INK15_4699, Value(0.02)}; invoke(t77267, NM(313), SITE(49127), t77268, uint32_t(7)); }); });
(void)({ const Value t77269 = p2_37502; ({ const Value t77270[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4297), G.INK15_4699, Value(0.01)}; invoke(t77269, NM(313), SITE(49128), t77270, uint32_t(7)); }); });
return undefined;
}
// function 151449
Value w5353(const Call& c) { (void)c;   const Value f3_37713 = c.fn->held_()[0];  Value o_37719 = c[0]; 
return Value(({ Value t77619 = get(o_37719, NM(1), SITE(49409)); equal(t77619, get(f3_37713, NM(1), SITE(49410))); }));
}
// lanesOf 467
Value w5523(const Call& c) { (void)c;     Value q2_38210 = c[0]; Value dir_38211 = c[1]; 
return Value(std::floor(num(add((less(dir_38211, Value(0.0), 1) ? get(q2_38210, NM(304), SITE(51780)) : get(q2_38210, NM(361), SITE(51781))), Value(0.02)))));
}
// function 1599
Value w5619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_38783 = c[0]; 
return ({ Value t81144; t81144 = ({ const Value t81145 = get(self, NM(2171), SITE(52933)); if (t81145.none()) goto L81143; ({ const Value t81146[] = {element(get(i_38783, NM(127), SITE(52934)), 0.0)}; invoke(t81145, NM(10), SITE(52935), t81146, uint32_t(1)); }); }); L81143: t81144; });
}
// plot2 1952
Value f5677(Value d_39046, Value ys2_39047, Value c2_39048, double lw_39049, Value dash_39050, Value b_39033, Value X_39028, Value Y_39040) { 
(void)({ const Value t81692 = b_39033; ({ const Value t81693[] = {dash_39050}; invoke(t81692, NM(1101), SITE(53410), t81693, uint32_t(1)); }); });
(void)({ const Value t81694 = c2_39048; set(b_39033, NM(146), t81694, SITE(53411)); t81694; });
(void)({ const double t81695 = lw_39049; set(b_39033, NM(147), Value(t81695), SITE(53412)); t81695; });
(void)({ const Value t81696 = TX(51); set(b_39033, NM(125), t81696, SITE(53413)); t81696; });
(void)({ const Value t81697 = b_39033; invoke(t81697, NM(148), SITE(53414), nullptr, uint32_t(0)); });
(void)({ const Value t81698 = get(d_39046, NM(28), SITE(53415)); ({ const Value t81699[] = {Value(function(w5678, "", 2, {b_39033, X_39028, Y_39040, ys2_39047}, 2))}; invoke(t81698, NM(12), SITE(53416), t81699, uint32_t(1)); }); });
(void)({ const Value t81700 = b_39033; invoke(t81700, NM(150), SITE(53417), nullptr, uint32_t(0)); });
(void)({ const Value t81701 = b_39033; ({ const Value t81702[] = {Value(array())}; invoke(t81701, NM(1101), SITE(53418), t81702, uint32_t(1)); }); });
return undefined;
}
// back 3495
Value w5810(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39949 = c[0]; Value S37_39950 = c[1]; Value D9_39951 = c[2]; 
Value W6_39952 = TX(5032); Value st4_39953 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t83949 = p_39949; ({ const Value t83950[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t83951 = p_39949; ({ const Value t83952[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5265), TX(5266), TX(5267)}; invoke(t83951, NM(1040), SITE(54743), t83952, uint32_t(7)); }); }), TX(5268), Value(1.4)}; invoke(t83949, NM(402), SITE(54744), t83950, uint32_t(5)); }); });
{ double i_39954 = 0.0;
for (; (i_39954 < 60.0); (i_39954 = (i_39954 + 1.0))) {
(void)({ const Value t83954 = p_39949; ({ const Value t83955[] = {TX(5269), Value(0.7), Value(((-180.0) + Jmod((i_39954 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_39954 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_39954 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_39954 * 37.0), 14.0)))}; invoke(t83954, NM(92), SITE(54745), t83955, uint32_t(6)); }); });
} }
(void)({ const Value t83956 = p_39949; ({ const Value t83957[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4804), TX(5270), Value(1.0)}; invoke(t83956, NM(402), SITE(54746), t83957, uint32_t(5)); }); });
for (Walk t83958(({ Arr* t83960 = array(3); t83960->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t83960->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t83960, ({ const Value t83961 = get(self, NM(1129), SITE(54747)); ({ const Value t83962[] = {Value(function(w5811, "", 1, {}, 2))}; invoke(t83961, NM(41), SITE(54748), t83962, uint32_t(1)); }); })); Value{t83960}; })); t83958.next();) { const Value t83959 = listOf(t83958.now()); Value x_39956 = element(t83959, 0.0); Value y_39957 = element(t83959, 1.0); Value r_39958 = element(t83959, 2.0);
{
(void)({ const Value t83963 = p_39949; ({ const Value t83964[] = {x_39956, y_39957, r_39958, Value(1.4), TX(5271)}; invoke(t83963, NM(450), SITE(54749), t83964, uint32_t(5)); }); });
(void)({ const Value t83965 = p_39949; ({ const Value t83966[] = {x_39956, y_39957, Value((num(r_39958) - 1.0)), TX(4945)}; invoke(t83965, NM(130), SITE(54750), t83966, uint32_t(4)); }); });
}
}
(void)({ const Value t83967 = p_39949; ({ const Value t83968[] = {S37_39950, get(S37_39950, NM(278), SITE(54751)), get(S37_39950, NM(412), SITE(54752)), Value(52.4), Value(4.0), TX(5210)}; invoke(t83967, NM(878), SITE(54753), t83968, uint32_t(6)); }); });
(void)({ const Value t83969 = p_39949; ({ const Value t83970[] = {S37_39950, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_39952, W6_39952, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t83969, NM(2430), SITE(54754), t83970, uint32_t(3)); }); });
(void)({ const Value t83971 = p_39949; ({ const Value t83972[] = {S37_39950, Value(40.0), Value(10.6), W6_39952, made(SHAPE(1021), {st4_39953, TX(5053)})}; invoke(t83971, NM(2431), SITE(54755), t83972, uint32_t(5)); }); });
(void)({ const Value t83973 = p_39949; ({ const Value t83974[] = {add(add(TX(4794), get(S37_39950, NM(2432), SITE(54756))), TX(5212)), Value(58.0), Value(22.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83973, NM(696), SITE(54757), t83974, uint32_t(6)); }); });
(void)({ const Value t83975[] = {p_39949, Value((-58.0)), Value(4.0), Value(55.0), Value(f5692(D9_39951)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_39953, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_39129, undefined, t83975, uint32_t(6)); });
(void)({ const Value t83976 = p_39949; ({ const Value t83977[] = {get(U2_39112, NM(304), SITE(54758)), Value((-58.0)), Value(22.0), Value(6.4), TX(5209)}; invoke(t83976, NM(696), SITE(54759), t83977, uint32_t(5)); }); });
for (Walk t83978(({ const Value t83981 = get(self, NM(1129), SITE(54760)); invoke(t83981, NM(3), SITE(54761), nullptr, uint32_t(0)); })); t83978.next();) { const Value t83979 = listOf(t83978.now()); Value i_39959 = element(t83979, 0.0); const Value t83980 = listOf(element(t83979, 1.0)); Value X_39960 = element(t83980, 0.0); Value y_39961 = element(t83980, 1.0); Value n3_39962 = element(t83980, 2.0); Value a2_39963 = element(t83980, 3.0); Value b_39964 = element(t83980, 4.0); Value r_39965 = element(t83980, 5.0);
{
double f3_39966 = (num(r_39965) / 26.0);
{ double k_39967 = 0.0;
for (; (k_39967 <= 8.0); (k_39967 = (k_39967 + 1.0))) {
{
Value w_39968 = ({ const Value t83983[] = {Value(((-120.0) + (30.0 * k_39967)))}; call(clk2_39101, undefined, t83983, uint32_t(1)); }); double c2_39969 = std::cos(num(w_39968)); double s2_39970 = std::sin(num(w_39968)); bool q2_39971 = (Jmod(k_39967, 4.0) == 0.0);
(void)({ const Value t83984 = p_39949; ({ const Value t83985[] = {((less(i_39959, Value(2.0), 0) ? (k_39967 == 8.0) : (equal(i_39959, Value(4.0)) && (k_39967 == 0.0))) ? TX(5213) : W6_39952), Value((q2_39971 ? 1.9 : 1.0)), add(X_39960, Value((c2_39969 * num(r_39965)))), add(y_39961, Value((s2_39970 * num(r_39965)))), add(X_39960, Value(((c2_39969 * (q2_39971 ? 20.0 : 22.6)) * f3_39966))), add(y_39961, Value(((s2_39970 * (q2_39971 ? 20.0 : 22.6)) * f3_39966)))}; invoke(t83984, NM(92), SITE(54762), t83985, uint32_t(6)); }); });
}
} }
if (truthy(n3_39962)) {
{
(void)({ const Value t83986 = p_39949; ({ const Value t83987[] = {a2_39963, Value((num(X_39960) - (14.0 * f3_39966))), add(y_39961, Value((14.0 * f3_39966))), Value(6.0), W6_39952, ({ Obj* t83988 = object(2); copyInto(t83988, st4_39953); t83988->put(NM(2399), Value((16.0 * f3_39966))); Value{t83988}; })}; invoke(t83986, NM(2429), SITE(54763), t83987, uint32_t(6)); }); });
(void)({ const Value t83989 = p_39949; ({ const Value t83990[] = {b_39964, add(X_39960, Value((14.0 * f3_39966))), add(y_39961, Value((14.0 * f3_39966))), Value(6.0), W6_39952, ({ Obj* t83991 = object(2); copyInto(t83991, st4_39953); t83991->put(NM(2399), Value((16.0 * f3_39966))); Value{t83991}; })}; invoke(t83989, NM(2429), SITE(54764), t83990, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t83992 = p_39949; ({ const Value t83993[] = {a2_39963, Value((num(X_39960) - 10.0)), add(y_39961, Value(8.0)), Value(6.4), W6_39952, made(SHAPE(98), {Value(5.0)})}; invoke(t83992, NM(696), SITE(54765), t83993, uint32_t(6)); }); });
(void)({ const Value t83994 = p_39949; ({ const Value t83995[] = {b_39964, add(X_39960, Value(10.0)), add(y_39961, Value(8.0)), Value(6.4), W6_39952, made(SHAPE(98), {Value(5.0)})}; invoke(t83994, NM(696), SITE(54766), t83995, uint32_t(6)); }); });
}
}
(void)({ const Value t83996 = p_39949; ({ const Value t83997[] = {({ const Value t83998 = n3_39962; truthy(t83998) ? t83998 : TX(4751); }), X_39960, add(y_39961, Value((21.5 * f3_39966))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t83996, NM(696), SITE(54767), t83997, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3526
Value w5812(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39105 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value press3_39108 = c.fn->held_()[4]; const Value fuel2_39107 = c.fn->held_()[5]; const Value clk2_39101 = c.fn->held_()[6]; const Value SANS3_39114 = c.fn->held_()[7]; const Value SOFT7_39118 = c.fn->held_()[8]; const Value U2_39112 = c.fn->held_()[9];  Value p_39972 = c[0]; Value S37_39973 = c[1]; Value D9_39974 = c[2]; Value v_39975 = c[3]; 
Value t_39976 = get(v_39975, NM(89), SITE(54768)); Value N8_39977 = TX(5273); Value hub2_39978 = TX(383);
(void)({ const Value t84005 = listed({({ const Value t83999[] = {t_39976}; call(oilT2_39105, undefined, t83999, uint32_t(1)); }), ({ const Value t84000[] = {t_39976}; call(water5_39106, undefined, t84000, uint32_t(1)); }), ({ const Value t84001[] = {t_39976}; call(oilP2_39104, undefined, t84001, uint32_t(1)); }), ({ const Value t84002[] = {({ const Value t84003[] = {t_39976, D9_39974}; call(press3_39108, undefined, t84003, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39103, undefined, t84002, uint32_t(3)); }), ({ const Value t84004[] = {t_39976, D9_39974}; call(fuel2_39107, undefined, t84004, uint32_t(2)); })}); ({ const Value t84006[] = {Value(function(w5813, "", 2, {p_39972, clk2_39101, clamp50_39103, N8_39977, hub2_39978, self}, 2))}; invoke(t84005, NM(12), SITE(54769), t84006, uint32_t(1)); }); });
(void)({ const Value t84012 = listed({listed({TX(5092), ({ const Value t84007 = get(v_39975, NM(84), SITE(54770)); !truthy(t84007) ? t84007 : Value(!truthy(get(t_39976, NM(2178), SITE(54771)))); })}), listed({TX(5092), ({ const Value t84010 = ({ const Value t84008 = get(v_39975, NM(84), SITE(54772)); !truthy(t84008) ? t84008 : get(t_39976, NM(2178), SITE(54773)); }); !truthy(t84010) ? t84010 : Value(less(({ const Value t84009 = get(t_39976, NM(2418), SITE(54774)); truthy(t84009) ? t84009 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84011 = get(v_39975, NM(84), SITE(54775)); !truthy(t84011) ? t84011 : Value(!!truthy(get(t_39976, NM(2444), SITE(54776)))); })}), listed({TX(5092), Value(!!truthy(get(t_39976, NM(657), SITE(54777))))})}); ({ const Value t84013[] = {Value(function(w5814, "", 2, {p_39972}, 2))}; invoke(t84012, NM(12), SITE(54778), t84013, uint32_t(1)); }); });
(void)f5691(p_39972, get(v_39975, NM(876), SITE(54779)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84014 = p_39972; ({ const Value t84015[] = {get(v_39975, NM(57), SITE(54780)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t84016 = v_39975; ({ const Value t84017[] = {TX(5032), TX(5216)}; invoke(t84016, NM(365), SITE(54781), t84017, uint32_t(2)); }); }), ({ Obj* t84018 = object(2); copyInto(t84018, SANS3_39114); t84018->put(NM(2399), Value(15.0)); Value{t84018}; })}; invoke(t84014, NM(2429), SITE(54782), t84015, uint32_t(6)); }); });
for (Walk t84019(listed({listed({Value((-58.0)), ({ const Value t84021[] = {Value(((-125.0) + (250.0 * num(f5696(v_39975, f5692(D9_39974), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84021, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t84022 = p_39972; ({ const Value t84023[] = {S37_39973, get(v_39975, NM(28), SITE(54783))}; invoke(t84022, NM(1361), SITE(54784), t84023, uint32_t(2)); }); })})})); t84019.next();) { const Value t84020 = listOf(t84019.now()); Value X_39990 = element(t84020, 0.0); Value w_39991 = element(t84020, 1.0);
{
(void)({ const Value t84024 = p_39972; ({ const Value t84025[] = {X_39990, Value(4.0), w_39991, TX(4797), Value(51.0), Value(2.8), N8_39977, Value(0.0)}; invoke(t84024, NM(657), SITE(54785), t84025, uint32_t(8)); }); });
(void)({ const Value t84026 = p_39972; ({ const Value t84027[] = {X_39990, Value(4.0), Value(9.6), hub2_39978}; invoke(t84026, NM(130), SITE(54786), t84027, uint32_t(4)); }); });
(void)({ const Value t84028 = p_39972; ({ const Value t84029[] = {X_39990, Value(4.0), Value(9.6), Value(0.9), TX(5274)}; invoke(t84028, NM(450), SITE(54787), t84029, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3955
Value w5856(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39101 = c.fn->held_()[0];  Value p_40255 = c[0]; Value S37_40256 = c[1]; Value D9_40257 = c[2]; 
Value W6_40258 = TX(5348); Value R3_40259 = TX(5349); Value Y_40260 = TX(5350); Value st4_40261 = made(SHAPE(995), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t84658 = p_40255; ({ const Value t84659[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t84660 = p_40255; ({ const Value t84661[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5351), TX(5352), TX(4985)}; invoke(t84660, NM(1040), SITE(55145), t84661, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84658, NM(259), SITE(55146), t84659, uint32_t(8)); }); });
(void)({ const Value t84662 = p_40255; ({ const Value t84663[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4959), TX(4778), Value(1.2)}; invoke(t84662, NM(259), SITE(55147), t84663, uint32_t(8)); }); });
for (Walk t84664(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t84664.next();) { const Value t84665 = listOf(t84664.now()); Value l_40263 = element(t84665, 0.0); Value w_40264 = element(t84665, 1.0);
(void)({ const Value t84666 = p_40255; ({ const Value t84667[] = {l_40263, Value((-75.0)), w_40264, Value(150.0), Value(2.0), (equal(l_40263, Value((-5.0))) ? TX(4857) : ({ const Value t84668 = p_40255; ({ const Value t84669[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5353), TX(5164)}; invoke(t84668, NM(1040), SITE(55148), t84669, uint32_t(6)); }); })), TX(2477), Value(0.8)}; invoke(t84666, NM(259), SITE(55149), t84667, uint32_t(8)); }); });
}
(void)({ const Value t84670 = p_40255; ({ const Value t84671[] = {S37_40256, Value(58.0), made(SHAPE(1023), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W6_40258, W6_40258, W6_40258})})}; invoke(t84670, NM(2430), SITE(55150), t84671, uint32_t(3)); }); });

(void)({ double t84672 = (num(get(S37_40256, NM(278), SITE(55151))) - 1000.0); f5857(Value(t84672), get(S37_40256, NM(278), SITE(55152)), Y_40260, p_40255, S37_40256); });
(void)({ Value t84673 = get(S37_40256, NM(278), SITE(55153)); f5857(t84673, get(S37_40256, NM(412), SITE(55154)), R3_40259, p_40255, S37_40256); });
(void)({ const Value t84674 = p_40255; ({ const Value t84675[] = {S37_40256, Value(42.5), Value(10.0), W6_40258, made(SHAPE(1034), {st4_40261})}; invoke(t84674, NM(2431), SITE(55155), t84675, uint32_t(5)); }); });
(void)({ const Value t84676 = p_40255; ({ const Value t84677[] = {TX(4792), Value((-67.0)), Value((-15.0)), Value(6.8), W6_40258}; invoke(t84676, NM(696), SITE(55156), t84677, uint32_t(5)); }); });
(void)({ const Value t84678 = p_40255; ({ const Value t84679[] = {add(TX(4794), get(S37_40256, NM(2432), SITE(55157))), Value((-67.0)), Value((-7.0)), Value(6.2), W6_40258}; invoke(t84678, NM(696), SITE(55158), t84679, uint32_t(5)); }); });
(void)({ const Value t84680 = p_40255; ({ const Value t84681[] = {TX(5354), Value((-67.0)), Value(52.0), Value(6.4), W6_40258, made(SHAPE(1038), {Value(88.0), Value(5.6)})}; invoke(t84680, NM(696), SITE(55159), t84681, uint32_t(6)); }); });
{ double i_40269 = 1.0;
for (; (i_40269 <= 17.0); (i_40269 = (i_40269 + 1.0))) {
{
Value a2_40270 = ({ const Value t84683[] = {Value(((-110.0) + ((i_40269 - 1.0) * 13.75)))}; call(clk2_39101, undefined, t84683, uint32_t(1)); }); double c2_40271 = std::cos(num(a2_40270)); double s2_40272 = std::sin(num(a2_40270)); double h4_40273 = Jmod(i_40269, 2.0); Value q2_40274 = ((i_40269 == 11.0) ? R3_40259 : W6_40258);
(void)({ const Value t84684 = p_40255; ({ const Value t84685[] = {q2_40274, Value((truthy(h4_40273) ? 2.8 : 1.5)), Value((67.0 + (c2_40271 * 58.0))), Value((6.0 + (s2_40272 * 58.0))), Value((67.0 + (c2_40271 * (truthy(h4_40273) ? 51.0 : 53.5)))), Value((6.0 + (s2_40272 * (truthy(h4_40273) ? 51.0 : 53.5))))}; invoke(t84684, NM(92), SITE(55160), t84685, uint32_t(6)); }); });
if (truthy(h4_40273)) {
(void)({ const Value t84686 = p_40255; ({ const Value t84687[] = {Value(toStr(Value((i_40269 * 5.0)))), Value((67.0 + (c2_40271 * 42.0))), Value((6.0 + (s2_40272 * 42.0))), Value(9.0), q2_40274, st4_40261}; invoke(t84686, NM(2429), SITE(55161), t84687, uint32_t(6)); }); });
}
}
} }
{ double k_40275 = 20.0;
for (; (k_40275 <= 140.0); (void)(k_40275 = (k_40275 + 20.0))) {
{
Value a2_40276 = ({ const Value t84689[] = {Value(((-110.0) + (((k_40275 / 1.609) - 5.0) * 2.75)))}; call(clk2_39101, undefined, t84689, uint32_t(1)); }); double c2_40277 = std::cos(num(a2_40276)); double s2_40278 = std::sin(num(a2_40276));
(void)({ const Value t84690 = p_40255; ({ const Value t84691[] = {TX(5355), Value(1.0), Value((67.0 + (c2_40277 * 32.0))), Value((6.0 + (s2_40278 * 32.0))), Value((67.0 + (c2_40277 * 29.5))), Value((6.0 + (s2_40278 * 29.5)))}; invoke(t84690, NM(92), SITE(55162), t84691, uint32_t(6)); }); });
if (((Jmod(k_40275, 40.0) == 0.0) || (k_40275 == 140.0))) {
(void)({ const Value t84692 = p_40255; ({ const Value t84693[] = {Value(toStr(Value(k_40275))), Value((67.0 + (c2_40277 * 23.5))), Value((6.0 + (s2_40278 * 23.5))), Value(5.4), TX(5355), made(SHAPE(98), {Value(5.0)})}; invoke(t84692, NM(696), SITE(55163), t84693, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84694 = p_40255; ({ const Value t84695[] = {TX(5356), Value(104.0), Value(44.0), Value(6.4), W6_40258}; invoke(t84694, NM(696), SITE(55164), t84695, uint32_t(5)); }); });
for (Walk t84696(get(self, NM(1129), SITE(55165))); t84696.next();) { const Value t84697 = listOf(t84696.now()); Value X_40279 = element(t84697, 0.0); Value y_40280 = element(t84697, 1.0); Value d_40281 = element(t84697, 2.0); Value hi_40282 = element(t84697, 3.0); Value lo_40283 = element(t84697, 4.0); Value n3_40284 = element(t84697, 5.0);
{
{ double k_40285 = 0.0;
for (; (k_40285 <= 8.0); (k_40285 = (k_40285 + 1.0))) {
{
Value w_40286 = ({ const Value t84699[] = {Value((num(d_40281) * (46.0 + (11.0 * k_40285))))}; call(clk2_39101, undefined, t84699, uint32_t(1)); }); double c2_40287 = std::cos(num(w_40286)); double s2_40288 = std::sin(num(w_40286)); bool e_40289 = ((k_40285 == 0.0) || (k_40285 == 8.0)); bool hot3_40290 = (equal(n3_40284, TX(2390)) ? ((k_40285 == 8.0) || (k_40285 == 0.0)) : (equal(n3_40284, TX(4775)) ? (k_40285 == 0.0) : (k_40285 == 8.0)));
(void)({ const Value t84700 = p_40255; ({ const Value t84701[] = {(hot3_40290 ? R3_40259 : W6_40258), Value((e_40289 ? 2.4 : 1.2)), add(X_40279, Value((c2_40287 * 33.0))), add(y_40280, Value((s2_40288 * 33.0))), add(X_40279, Value((c2_40287 * (e_40289 ? 27.5 : (truthy(Jmod(k_40285, 4.0)) ? 30.5 : 28.5))))), add(y_40280, Value((s2_40288 * (e_40289 ? 27.5 : (truthy(Jmod(k_40285, 4.0)) ? 30.5 : 28.5)))))}; invoke(t84700, NM(92), SITE(55166), t84701, uint32_t(6)); }); });
}
} }
(void)({ const Value t84702 = p_40255; ({ const Value t84703[] = {hi_40282, add(X_40279, Value((num(d_40281) * 32.0))), Value((num(y_40280) - 29.0)), Value(5.2), W6_40258, st4_40261}; invoke(t84702, NM(2429), SITE(55167), t84703, uint32_t(6)); }); });
(void)({ const Value t84704 = p_40255; ({ const Value t84705[] = {lo_40283, add(X_40279, Value((num(d_40281) * 32.0))), add(y_40280, Value(29.0)), Value(5.2), W6_40258, st4_40261}; invoke(t84704, NM(2429), SITE(55168), t84705, uint32_t(6)); }); });
(void)({ const Value t84706 = p_40255; ({ const Value t84707[] = {n3_40284, add(X_40279, Value((num(d_40281) * 40.0))), add(y_40280, Value(2.0)), Value(5.2), TX(5357), made(SHAPE(1038), {Value(12.0), Value(5.0)})}; invoke(t84706, NM(696), SITE(55169), t84707, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6160
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value p_41185 = c[0]; Value S37_41186 = c[1]; Value D9_41187 = c[2]; 
(void)({ const Value t87080 = p_41185; ({ const Value t87081[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5710), TX(5711), Value(1.4)}; invoke(t87080, NM(259), SITE(56665), t87081, uint32_t(8)); }); });
(void)({ const Value t87082 = p_41185; ({ const Value t87083[] = {Value(0.0), Value(0.0), Value(100.0), TX(5710)}; invoke(t87082, NM(130), SITE(56666), t87083, uint32_t(4)); }); });
(void)({ const Value t87084 = p_41185; ({ const Value t87085[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t87086 = p_41185; ({ const Value t87087[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5712), TX(5713), TX(4052)}; invoke(t87086, NM(1040), SITE(56667), t87087, uint32_t(7)); }); })}; invoke(t87084, NM(450), SITE(56668), t87085, uint32_t(5)); }); });
(void)({ const Value t87088 = p_41185; ({ const Value t87089[] = {Value(0.0), Value(0.0), Value(97.0), TX(3608), TX(1460)}; invoke(t87088, NM(196), SITE(56669), t87089, uint32_t(5)); }); });
(void)({ const Value t87090 = p_41185; ({ const Value t87091[] = {S37_41186, Value(95.0), made(SHAPE(1020), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5714), TX(5715), TX(1569)}), TX(5716)})}; invoke(t87090, NM(2430), SITE(56670), t87091, uint32_t(3)); }); });
(void)({ const Value t87092 = p_41185; ({ const Value t87093[] = {S37_41186, get(S37_41186, NM(278), SITE(56671)), get(S37_41186, NM(412), SITE(56672)), Value(94.0), Value(3.0), TX(5716)}; invoke(t87092, NM(878), SITE(56673), t87093, uint32_t(6)); }); });
(void)({ const Value t87094 = p_41185; ({ const Value t87095[] = {S37_41186, Value(74.0), Value(12.0), TX(5714), made(SHAPE(1021), {({ Obj* t87096 = object(2); copyInto(t87096, G.DIN_187); t87096->put(NM(89), Value(0.12)); Value{t87096}; }), TX(5717)})}; invoke(t87094, NM(2431), SITE(56674), t87095, uint32_t(5)); }); });
(void)({ const Value t87097 = p_41185; ({ const Value t87098[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5718)}; invoke(t87097, NM(450), SITE(56675), t87098, uint32_t(5)); }); });
(void)({ const Value t87099 = p_41185; ({ const Value t87100[] = {add(TX(4843), get(S37_41186, NM(2432), SITE(56676))), Value(0.0), Value(78.0), Value(7.6), TX(1556)}; invoke(t87099, NM(696), SITE(56677), t87100, uint32_t(5)); }); });
(void)({ const Value t87101 = p_41185; ({ const Value t87102[] = {(equal(get(get(D9_41187, NM(907), SITE(56678)), NM(1884), SITE(56679)), TX(2798)) ? TX(5719) : TX(4765)), Value((-34.0)), Value(62.0), Value(7.6), TX(1556), made(SHAPE(98), {Value(6.8)})}; invoke(t87101, NM(696), SITE(56680), t87102, uint32_t(6)); }); });
(void)({ const Value t87103 = p_41185; ({ const Value t87104[] = {TX(3825), Value(34.0), Value(62.0), Value(7.6), TX(1556), made(SHAPE(98), {Value(6.8)})}; invoke(t87103, NM(696), SITE(56681), t87104, uint32_t(6)); }); });
return undefined;
}
// back 6608
Value w6053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41388 = c[0]; Value S37_41389 = c[1]; 
(void)({ const Value t87720 = p_41388; ({ const Value t87721[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5016), TX(5541), Value(1.4)}; invoke(t87720, NM(402), SITE(57086), t87721, uint32_t(5)); }); });
(void)({ const Value t87722 = p_41388; ({ const Value t87723[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t87724 = p_41388; ({ const Value t87725[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5831), TX(5832)}; invoke(t87724, NM(1040), SITE(57087), t87725, uint32_t(6)); }); }), TX(5833)}; invoke(t87722, NM(402), SITE(57088), t87723, uint32_t(4)); }); });
for (Walk t87726(listed({Value((-1.0)), Value(1.0)})); t87726.next();) { Value m3_41392 = t87726.now();
(void)({ const Value t87727 = p_41388; ({ const Value t87728[] = {listed({Value((num(m3_41392) * 128.0)), Value((-80.0)), Value((num(m3_41392) * 104.0)), Value((-62.0)), Value((num(m3_41392) * 112.0)), Value(72.0), Value((num(m3_41392) * 118.0)), Value(90.0), Value((num(m3_41392) * 140.0)), Value(66.0)}), Value(0.0), TX(5834), TX(5835), Value(1.2)}; invoke(t87727, NM(402), SITE(57089), t87728, uint32_t(5)); }); });
}
(void)({ const Value t87729 = p_41388; ({ const Value t87730[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5836), TX(5835), Value(1.2)}; invoke(t87729, NM(402), SITE(57090), t87730, uint32_t(5)); }); });
(void)({ const Value t87731 = p_41388; ({ const Value t87732[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5837), TX(5835), Value(1.2)}; invoke(t87731, NM(402), SITE(57091), t87732, uint32_t(5)); }); });
(void)({ const Value t87733[] = {Value(40.0), Value(function(w6054, "", 2, {p_41388, S37_41389, self}, 2))}; call(G.rowOf_195, undefined, t87733, uint32_t(2)); });
double n3_41390 = ({ Value t87734 = get(S37_41389, NM(412), SITE(57092)); (num(t87734) / num(get(S37_41389, NM(2451), SITE(57093)))); }); Value e_41391 = ({ const Value t87735 = p_41388; ({ const Value t87736[] = {S37_41389, Value((192.0 / n3_41390)), Value(8.0)}; invoke(t87735, NM(426), SITE(57094), t87736, uint32_t(3)); }); });
{ Value i_41395 = Value(0.0);
for (; less(i_41395, Value(n3_41390), 2); (void)(i_41395 = add(i_41395, e_41391))) {
{
double f3_41396 = (num(i_41395) / n3_41390);
(void)({ const Value t87738 = p_41388; ({ const Value t87739[] = {Value(({ double t87741 = ({ Value t87740 = i_41395; (num(t87740) * num(get(S37_41389, NM(2451), SITE(57095)))); }); (t87741 / num(get(S37_41389, NM(2432), SITE(57096)))); })), ({ const Value t87742 = self; ({ const Value t87743[] = {Value(f3_41396)}; invoke(t87742, NM(300), SITE(57097), t87743, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t87745 = ({ Value t87744 = i_41395; (num(t87744) * num(get(S37_41389, NM(2451), SITE(57098)))); }); less(Value(t87745), get(S37_41389, NM(278), SITE(57099)), 3); }) ? TX(5838) : TX(5839)), ({ Obj* t87746 = object(2); copyInto(t87746, G.SQUARE_189); t87746->put(NM(89), Value(0.12)); Value{t87746}; })}; invoke(t87738, NM(2429), SITE(57100), t87739, uint32_t(6)); }); });
}
} }
(void)({ const Value t87747 = p_41388; ({ const Value t87748[] = {add(TX(4794), get(S37_41389, NM(2432), SITE(57101))), Value(84.0), Value(21.0), Value(8.0), TX(5840)}; invoke(t87747, NM(696), SITE(57102), t87748, uint32_t(5)); }); });
return undefined;
}
// clap 7801
Value w6212(const Call& c) { Globals& G = *now_; (void)c;     Value t_41901 = c[0]; 
Value u_41902 = ({ const Value t88964[] = {({ const Value t88965[] = {Value((num(t_41901) * 8.0))}; call(G.sin_238, undefined, t88965, uint32_t(1)); })}; call(G.abs_240, undefined, t88964, uint32_t(1)); });
return made(SHAPE(1104), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_41902))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_41902))))}), Value((0.04 * num(({ const Value t88966[] = {Value((num(t_41901) * 4.0))}; call(G.sin_238, undefined, t88966, uint32_t(1)); }))))});
}
// over 7891
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value t_41965 = c[0]; 
return made(SHAPE(1102), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t89066[] = {Value((num(t_41965) * 6.0))}; call(G.sin_238, undefined, t89066, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// glowOf 8986
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value w_42042 = c[0]; Value s2_42043 = c[1]; 
Value c2_42044 = ({ const Value t89186 = w_42042; ({ const Value t89187[] = {s2_42043}; invoke(t89186, NM(289), SITE(58044), t89187, uint32_t(1)); }); });
return Value((!truthy(({ Value t89193; t89193 = ({ const Value t89194 = get(c2_42044, NM(96), SITE(58048)); if (t89194.none()) goto L89192; get(t89194, NM(290), SITE(58049)); }); L89192: t89193; })) ? 0.0 : (truthy(({ const Value t89190 = G.LATE3_287; ({ const Value t89191[] = {get(c2_42044, NM(291), SITE(58046))}; invoke(t89190, NM(10), SITE(58047), t89191, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t89189 = ({ Value t89188 = G.MANY2_286; element(t89188, get(c2_42044, NM(291), SITE(58045))); }); !t89189.none() ? t89189 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// lo 11012
Value f6417(double X_42633, Value PY_42595, Value land_42593, Value n3_42581, Value f3_42601, double dx2_42626, double z2_42621) { 
return ({ const Value t90507[] = {({ Value t90511 = get(({ Value t90508 = get(land_42593, NM(704), SITE(58969)); element(t90508, add(n3_42581, Value(1.0))); }), NM(103), SITE(58970)); element(t90511, ({ const Value t90509 = land_42593; ({ const Value t90510[] = {add(n3_42581, Value(1.0)), f3_42601, Value(Jround((X_42633 / dx2_42626)))}; invoke(t90509, NM(1353), SITE(58971), t90510, uint32_t(3)); }); })); }), Value(z2_42621)}; call(PY_42595, undefined, t90507, uint32_t(2)); });
}
// bank 11571
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value sd_42873 = c[0]; Value X_42874 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t91038[] = {sd_42873, Value(1428.0), Value((num(X_42874) / 1900.0))}; call(G.noise_29, undefined, t91038, uint32_t(3)); })))));
}
// sag 12728
Value f6551(Value p_43424, Value q2_43425, double u2_43426, double d_43427) { Globals& G = *now_; 
return listed({({ const Value t92467[] = {element(p_43424, 0.0), element(q2_43425, 0.0), Value(u2_43426)}; call(G.mix_25, undefined, t92467, uint32_t(3)); }), Value((num(({ const Value t92468[] = {element(p_43424, 1.0), element(q2_43425, 1.0), Value(u2_43426)}; call(G.mix_25, undefined, t92468, uint32_t(3)); })) - (((d_43427 * 4.0) * u2_43426) * (1.0 - u2_43426))))});
}
// function 12766
Value w6559(const Call& c) { (void)c;     Value p_43462 = c[0]; 
return element(p_43462, 0.0);
}
// function 15732
Value w6768(const Call& c) { (void)c;     Value R3_45085 = c[0]; 
return Value((truthy(get(R3_45085, NM(2482), SITE(63447))) ? 1.0 : 0.0));
}
// inside2 16665
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45264 = c[0]; Value K_45265 = c[1]; Value a2_45266 = c[2]; Value b_45267 = c[3]; Value w_45268 = c[4]; Value h4_45269 = c[5]; Value i_45270 = c[6]; 

{ double r_45274 = 0.0;
for (; (r_45274 < 2.0); (r_45274 = (r_45274 + 1.0))) {
{
Value y_45275 = add(b_45267, Value((num(h4_45269) * (0.38 + (0.32 * r_45274)))));
(void)({ const Value t97652 = P14_45264; ({ const Value t97653[] = {add(a2_45266, Value(0.1)), y_45275, Value((num(w_45268) - 0.2)), Value(0.05), f6827(listed({Value(104.0), Value(92.0), Value(80.0)}), K_45265), Value(false)}; invoke(t97652, NM(259), SITE(63655), t97653, uint32_t(6)); }); });
{ double e_45276 = 0.0;
for (; ({ double t97655 = e_45276; (t97655 < ((num(w_45268) / 0.26) - 1.0)); }); (e_45276 = (e_45276 + 1.0))) {
if (less(({ const Value t97656[] = {i_45270, Value(r_45274), Value(e_45276)}; call(G.hash_28, undefined, t97656, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t97657 = P14_45264; ({ const Value t97658[] = {({ Value t97659 = add(a2_45266, Value(0.16)); add(t97659, Value((e_45276 * 0.26))); }), add(y_45275, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t97660[] = {i_45270, Value(e_45276), Value((r_45274 + 3.0))}; call(G.hash_28, undefined, t97660, uint32_t(3)); }))))), Value((num(h4_45269) * (0.1 + (0.12 * num(({ const Value t97661[] = {i_45270, Value(e_45276), Value((r_45274 + 5.0))}; call(G.hash_28, undefined, t97661, uint32_t(3)); })))))), f6827(({ Value t97663 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t97663, double(i32((num(({ const Value t97662[] = {i_45270, Value(e_45276), Value((r_45274 + 7.0))}; call(G.hash_28, undefined, t97662, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_45265), Value(false)}; invoke(t97657, NM(259), SITE(63656), t97658, uint32_t(6)); }); });
}
} }
}
} }
Value X_45272 = add(a2_45266, Value((num(w_45268) * (0.3 + (0.4 * num(({ const Value t97664[] = {i_45270, Value(9.0)}; call(G.hash_28, undefined, t97664, uint32_t(2)); })))))));
(void)({ const Value t97665 = P14_45264; ({ const Value t97666[] = {listed({listed({Value((num(X_45272) - 0.27)), b_45267}), listed({Value((num(X_45272) - 0.24)), add(b_45267, Value((num(h4_45269) * 0.42)))}), listed({Value((num(X_45272) - 0.08)), add(b_45267, Value((num(h4_45269) * 0.52)))}), listed({add(X_45272, Value(0.08)), add(b_45267, Value((num(h4_45269) * 0.52)))}), listed({add(X_45272, Value(0.24)), add(b_45267, Value((num(h4_45269) * 0.42)))}), listed({add(X_45272, Value(0.27)), b_45267})}), f6827(listed({Value(214.0), Value(210.0), Value(200.0)}), K_45265), Value(false)}; invoke(t97665, NM(129), SITE(63657), t97666, uint32_t(3)); }); });
(void)({ const Value t97667 = P14_45264; ({ const Value t97668[] = {X_45272, add(add(b_45267, Value((num(h4_45269) * 0.52))), Value(0.13)), Value(0.13), f6827(listed({Value(176.0), Value(134.0), Value(110.0)}), K_45265), Value(false)}; invoke(t97667, NM(130), SITE(63658), t97668, uint32_t(5)); }); });
return undefined;
}
// amber 16798
Value w6836(const Call& c) { Globals& G = *now_; (void)c;     Value K_45334 = c[0]; Value q2_45335 = c[1]; Value T4_45336 = c[2]; 
if (!truthy(({ const Value t97871[] = {K_45334}; call(G.out_539, undefined, t97871, uint32_t(1)); }))) {
return undefined;
}
{ double e_45337 = 0.0;
for (; (e_45337 < 3.0); (e_45337 = (e_45337 + 1.0))) {
{
Value g_45338 = ({ const Value t97873[] = {K_45334, Value(14.0), Value(0.5), Value((num(({ const Value t97874 = T4_45336; ({ const Value t97875[] = {Value(e_45337)}; invoke(t97874, NM(313), SITE(63787), t97875, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t97873, uint32_t(4)); });
(void)({ const Value t97876 = K_45334; ({ const Value t97877[] = {({ Value t97879 = ({ Value t97878 = get(q2_45335, NM(283), SITE(63788)); add(t97878, Value(((e_45337 - 1.0) * 7.0))); }); add(t97879, get(g_45338, NM(0), SITE(63789))); }), get(q2_45335, NM(298), SITE(63790)), ({ Obj* t97880 = object(6); copyInto(t97880, ({ const Value t97881 = K_45334; ({ const Value t97882[] = {({ Value t97883 = get(q2_45335, NM(302), SITE(63791)); add(t97883, Value(e_45337)); })}; invoke(t97881, NM(466), SITE(63792), t97882, uint32_t(1)); }); })); t97880->put(NM(94), TX(640)); t97880->put(NM(10), TX(945)); t97880->put(NM(121), get(g_45338, NM(121), SITE(63793))); t97880->put(NM(183), Value(3.0)); t97880->put(NM(168), ({ Value t97884 = listed({TX(6042), TX(6095), TX(6096)}); element(t97884, e_45337); })); Value{t97880}; })}; invoke(t97876, NM(312), SITE(63794), t97877, uint32_t(3)); }); });
}
} }
(void)({ G.art_5225; undefined; });
return undefined;
}
// hopharvest 16912
Value w6845(const Call& c) { Globals& G = *now_; (void)c;     Value K_45398 = c[0]; Value q2_45399 = c[1]; Value T4_45400 = c[2]; 
Value doy_45401 = ({ const Value t98036[] = {K_45398}; call(G.doyOf_348, undefined, t98036, uint32_t(1)); }); Value P14_45402 = f228(K_45398, T4_45400, undefined); bool on13_45403 = (less(doy_45401, Value(236.0), 1) && less(doy_45401, Value(264.0), 0));
if ((on13_45403 && less(get(get(K_45398, NM(97), SITE(63894)), NM(465), SITE(63895)), Value((-2.0)), 1))) {
{
(void)({ const Value t98037 = K_45398; ({ const Value t98038[] = {made(SHAPE(1183), {TX(1680), get(q2_45399, NM(283), SITE(63896)), Value(1.0), Value(0.0), Value(4.2), TX(6106), Value(0.0), Value(1.0)}), get(q2_45399, NM(298), SITE(63897)), get(T4_45400, NM(1415), SITE(63898))}; invoke(t98037, NM(1450), SITE(63899), t98038, uint32_t(3)); }); });
(void)({ const Value t98039 = P14_45402; ({ const Value t98040[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t98039, NM(259), SITE(63900), t98040, uint32_t(5)); }); });
for (Walk t98041(listed({Value((-7.6)), Value((-4.0))})); t98041.next();) { Value a2_45404 = t98041.now();
(void)({ const Value t98042 = P14_45402; ({ const Value t98043[] = {a2_45404, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98042, NM(130), SITE(63901), t98043, uint32_t(4)); }); });
}
(void)({ const Value t98044 = P14_45402; ({ const Value t98045[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t98044, NM(129), SITE(63902), t98045, uint32_t(2)); }); });
(void)({ const Value t98046[] = {K_45398, q2_45399, Value((-9.6)), made(SHAPE(1212), {TX(640), Value(1.0), Value(2.0), TX(6091)})}; call(G.one2_541, undefined, t98046, uint32_t(4)); });
(void)({ const Value t98047[] = {K_45398, q2_45399, Value(3.4), made(SHAPE(7), {TX(970), Value((-1.0))}), Value(1.0)}; call(G.one2_541, undefined, t98047, uint32_t(5)); });
}
} else {
{
(void)({ const Value t98048 = P14_45402; ({ const Value t98049[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t98048, NM(259), SITE(63903), t98049, uint32_t(5)); }); });
{ double e_45405 = 0.0;
for (; (e_45405 < 3.0); (e_45405 = (e_45405 + 1.0))) {
(void)({ const Value t98051 = P14_45402; ({ const Value t98052[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_45405 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_45405 * 0.3)))})})}), get(P14_45402, NM(365), SITE(63904)), Value(0.7)}; invoke(t98051, NM(372), SITE(63905), t98052, uint32_t(3)); }); });
} }
(void)({ const Value t98053 = P14_45402; ({ const Value t98054[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t98053, NM(372), SITE(63906), t98054, uint32_t(3)); }); });
}
}
return undefined;
}
// pt 17177
Value f6868(double a2_45558, Value o_45559, Value T4_45546, Value X_45548, Value d_45549, Value K_45544, Value P14_45552) { 
const Value t98466 = listOf(({ const Value t98463 = T4_45546; ({ const Value t98464[] = {Value(({ double t98465 = (num(X_45548) - (num(d_45549) * 3.8)); (t98465 + (a2_45558 * num(d_45549))); }))}; invoke(t98463, NM(6), SITE(64162), t98464, uint32_t(1)); }); })); Value x12_45560 = element(t98466, 0.0); Value y12_45561 = element(t98466, 1.0);
(void)({ const Value t98467 = K_45544; ({ const Value t98468[] = {get(P14_45552, NM(127), SITE(64163)), x12_45560, Value((num(y12_45561) - (0.62 * num(get(T4_45546, NM(361), SITE(64164)))))), get(T4_45546, NM(361), SITE(64165)), ({ Obj* t98469 = object(9); copyInto(t98469, o_45559); t98469->put(NM(116), ({ const Value t98470 = T4_45546; ({ const Value t98471[] = {get(o_45559, NM(127), SITE(64166))}; invoke(t98470, NM(74), SITE(64167), t98471, uint32_t(1)); }); })); t98469->put(NM(115), ({ const Value t98472 = T4_45546; ({ const Value t98473[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t98472, NM(74), SITE(64168), t98473, uint32_t(1)); }); })); t98469->put(NM(118), ({ const Value t98474 = T4_45546; ({ const Value t98475[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98474, NM(74), SITE(64169), t98475, uint32_t(1)); }); })); t98469->put(NM(168), ({ const Value t98476 = T4_45546; ({ const Value t98477[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98476, NM(74), SITE(64170), t98477, uint32_t(1)); }); })); t98469->put(NM(94), TX(877)); t98469->put(NM(121), d_45549); t98469->put(NM(92), get(T4_45546, NM(365), SITE(64171))); t98469->put(NM(90), get(K_45544, NM(90), SITE(64172))); Value{t98469}; })}; invoke(t98467, NM(1460), SITE(64173), t98468, uint32_t(5)); }); });
return undefined;
}
// borderstone 17407
Value w6887(const Call& c) { Globals& G = *now_; (void)c;     Value K_45686 = c[0]; Value q2_45687 = c[1]; Value T4_45688 = c[2]; 
Value P14_45689 = f228(K_45686, T4_45688, undefined);
(void)({ const Value t98912 = T4_45688; ({ const Value t98913[] = {get(T4_45688, NM(0), SITE(64454)), get(T4_45688, NM(33), SITE(64455)), Value(0.8)}; invoke(t98912, NM(82), SITE(64456), t98913, uint32_t(3)); }); });
(void)({ const Value t98914 = P14_45689; ({ const Value t98915[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t98914, NM(259), SITE(64457), t98915, uint32_t(5)); }); });
(void)({ const Value t98916 = P14_45689; ({ const Value t98917[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t98916, NM(129), SITE(64458), t98917, uint32_t(2)); }); });
(void)({ const Value t98918 = P14_45689; ({ const Value t98919[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1200), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t98918, NM(380), SITE(64459), t98919, uint32_t(10)); }); });
if (truthy(({ const bool t98923 = less(({ const Value t98920 = T4_45688; ({ const Value t98921[] = {Value(1.0)}; invoke(t98920, NM(313), SITE(64460), t98921, uint32_t(1)); }); }), Value(0.5), 0); !t98923 ? Value(t98923) : ({ const Value t98922[] = {K_45686}; call(G.out_539, undefined, t98922, uint32_t(1)); }); }))) {
(void)({ const Value t98924[] = {K_45686, q2_45687, Value(1.8), made(SHAPE(1225), {Value((-1.0)), TX(945), Value(2.0), TX(6140)})}; call(G.one2_541, undefined, t98924, uint32_t(4)); });
}
return undefined;
}
// function 26053
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47590 = c.fn->held_()[0]; const Value n3_47589 = c.fn->held_()[1]; const double m3_47591 = num(c.fn->held_()[2]);  Value __47598 = c[0]; Value i_47599 = c[1]; 
return ({ const Value t103854 = self; ({ const Value t103855[] = {Value(f7267(i_47599, n3_47589, m3_47591)), side7_47590}; invoke(t103854, NM(2169), SITE(69485), t103855, uint32_t(2)); }); });
}
// verge_ 26191
Value w7297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47728 = c[0]; Value side7_47729 = c[1]; 
if (truthy(get(get(self, NM(32), SITE(69666)), NM(288), SITE(69667)))) {
return Value(0.2);
}
Value q2_47730 = ({ const Value t104129 = get(self, NM(32), SITE(69668)); ({ const Value t104130[] = {s2_47728}; invoke(t104129, NM(305), SITE(69669), t104130, uint32_t(1)); }); });
if (truthy(({ const Value t104131 = self; ({ const Value t104132[] = {Value(std::floor((num(s2_47728) / G.STEP3_812))), side7_47729}; invoke(t104131, NM(84), SITE(69670), t104132, uint32_t(2)); }); }))) {
return Value((num(({ const Value t104133[] = {q2_47730, side7_47729}; call(G.railOff_820, undefined, t104133, uint32_t(2)); })) - 0.2));
}
Value k_47731 = ({ const Value t104134 = self; ({ const Value t104135[] = {s2_47728, side7_47729}; invoke(t104134, NM(499), SITE(69671), t104135, uint32_t(2)); }); });
if ((equal(k_47731, TX(253)) || equal(k_47731, TX(334)))) {
{
for (Walk t104136(({ const Value t104137 = self; ({ const Value t104138[] = {s2_47728, add(s2_47728, Value(0.01)), side7_47729}; invoke(t104137, NM(1410), SITE(69672), t104138, uint32_t(3)); }); })); t104136.next();) { Value b_47733 = t104136.now();
if (truthy(get(b_47733, NM(659), SITE(69673)))) {
return Value(0.2);
}
}
return Value((G.KERB_818 - 0.2));
}
}
if (truthy(({ const Value t104140 = ({ const Value t104139 = k_47731; !truthy(t104139) ? t104139 : Value(!equal(k_47731, TX(6208))); }); !truthy(t104140) ? t104140 : Value(!equal(k_47731, TX(311))); }))) {
return Value(0.2);
}
for (Walk t104141(({ const Value t104142 = self; ({ const Value t104143[] = {s2_47728, add(s2_47728, Value(0.01)), side7_47729}; invoke(t104142, NM(1410), SITE(69674), t104143, uint32_t(3)); }); })); t104141.next();) { Value b_47734 = t104141.now();
if (truthy(get(b_47734, NM(659), SITE(69675)))) {
return Value(0.2);
}
}
double free4_47732 = (num(({ const Value t104144[] = {q2_47730, side7_47729}; call(G.postOff_821, undefined, t104144, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t104150 = less(side7_47729, Value(0.0), 0); !t104150 ? Value(t104150) : ({ Value t104146; t104146 = lengthOf(({ const Value t104147 = get(self, NM(287), SITE(69676)); const Value t104148 = get(t104147, NM(1329), SITE(69677)); if (t104148.none()) goto L104145; ({ const Value t104149[] = {Value((num(s2_47728) - 1.0)), add(s2_47728, Value(1.0))}; call(t104148, t104147, t104149, uint32_t(2)); }); }), SITE(69678)); L104145: t104146; }); })) ? Jmin(free4_47732, 1.8) : free4_47732));
}
// function 27212
Value w7372(const Call& c) { (void)c;   const Value w_47935 = c.fn->held_()[0]; const Value th_47934 = c.fn->held_()[1];  Value K_47936 = c[0]; Value i_47937 = c[1]; Value B8_47938 = c[2]; Value T4_47939 = c[3]; Value box10_47940 = c[4]; 
const Value t104787 = K_47936; needObject(t104787); Value css11_47941 = get(t104787, NM(359), SITE(70219)); Value L2_47942 = get(t104787, NM(97), SITE(70220)); Value c2_47943 = get(t104787, NM(127), SITE(70221)); Value F6_47944 = ({ const Value t104788[] = {Value(22.0)}; call(box10_47940, undefined, t104788, uint32_t(1)); }); double y_47945 = 4.75;
(void)({ const Value t104789 = c2_47943; invoke(t104789, NM(148), SITE(70222), nullptr, uint32_t(0)); });
(void)({ const Value t104790 = c2_47943; ({ const Value t104791[] = {({ const Value t104792 = B8_47938; ({ const Value t104793[] = {Value((-num(w_47935)))}; invoke(t104792, NM(300), SITE(70223), t104793, uint32_t(1)); }); }), ({ const Value t104794 = B8_47938; ({ const Value t104795[] = {Value(y_47945)}; invoke(t104794, NM(367), SITE(70224), t104795, uint32_t(1)); }); })}; invoke(t104790, NM(149), SITE(70225), t104791, uint32_t(2)); }); });
(void)({ const Value t104796 = c2_47943; ({ const Value t104797[] = {({ const Value t104798 = B8_47938; ({ const Value t104799[] = {w_47935}; invoke(t104798, NM(300), SITE(70226), t104799, uint32_t(1)); }); }), ({ const Value t104800 = B8_47938; ({ const Value t104801[] = {Value(y_47945)}; invoke(t104800, NM(367), SITE(70227), t104801, uint32_t(1)); }); })}; invoke(t104796, NM(62), SITE(70228), t104797, uint32_t(2)); }); });
(void)({ const Value t104802 = c2_47943; ({ const Value t104803[] = {({ const Value t104804 = F6_47944; ({ const Value t104805[] = {w_47935}; invoke(t104804, NM(300), SITE(70229), t104805, uint32_t(1)); }); }), ({ const Value t104806 = F6_47944; ({ const Value t104807[] = {Value(y_47945)}; invoke(t104806, NM(367), SITE(70230), t104807, uint32_t(1)); }); })}; invoke(t104802, NM(62), SITE(70231), t104803, uint32_t(2)); }); });
(void)({ const Value t104808 = c2_47943; ({ const Value t104809[] = {({ const Value t104810 = F6_47944; ({ const Value t104811[] = {Value((-num(w_47935)))}; invoke(t104810, NM(300), SITE(70232), t104811, uint32_t(1)); }); }), ({ const Value t104812 = F6_47944; ({ const Value t104813[] = {Value(y_47945)}; invoke(t104812, NM(367), SITE(70233), t104813, uint32_t(1)); }); })}; invoke(t104808, NM(62), SITE(70234), t104809, uint32_t(2)); }); });
(void)({ const Value t104814 = c2_47943; invoke(t104814, NM(158), SITE(70235), nullptr, uint32_t(0)); });
(void)({ const Value t104820 = ({ const Value t104815[] = {({ const Value t104816 = K_47936; ({ const Value t104817[] = {({ const Value t104818 = T4_47939; ({ const Value t104819[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t104818, NM(99), SITE(70236), t104819, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_47942, NM(79), SITE(70237)))))}; invoke(t104816, NM(360), SITE(70238), t104817, uint32_t(3)); }); })}; call(css11_47941, undefined, t104815, uint32_t(1)); }); set(c2_47943, NM(49), t104820, SITE(70239)); t104820; });
(void)({ const Value t104821 = c2_47943; invoke(t104821, NM(74), SITE(70240), nullptr, uint32_t(0)); });
(void)({ const Value t104822 = B8_47938; ({ const Value t104823[] = {Value((-num(w_47935))), Value(y_47945), Value((2.0 * num(w_47935))), th_47934, ({ const Value t104824 = T4_47939; ({ const Value t104825[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t104824, NM(99), SITE(70241), t104825, uint32_t(1)); }); })}; invoke(t104822, NM(391), SITE(70242), t104823, uint32_t(5)); }); });
(void)({ const Value t104826 = B8_47938; ({ const Value t104827[] = {Value((-num(w_47935))), Value((y_47945 + (num(th_47934) * 0.32))), Value((2.0 * num(w_47935))), Value((num(th_47934) * 0.36)), ({ const Value t104828[] = {({ const Value t104829 = T4_47939; ({ const Value t104830[] = {get(T4_47939, NM(842), SITE(70243))}; invoke(t104829, NM(99), SITE(70244), t104830, uint32_t(1)); }); })}; call(css11_47941, undefined, t104828, uint32_t(1)); }), Value(false)}; invoke(t104826, NM(391), SITE(70245), t104827, uint32_t(6)); }); });
if (less(get(L2_47942, NM(79), SITE(70246)), Value(0.01), 1)) {
{
(void)({ const Value t104834 = ({ const Value t104831[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t104832 = L2_47942; ({ const Value t104833[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t104832, NM(84), SITE(70247), t104833, uint32_t(4)); }); }))))}; call(css11_47941, undefined, t104831, uint32_t(2)); }); set(c2_47943, NM(49), t104834, SITE(70248)); t104834; });
(void)({ const Value t104835 = c2_47943; ({ const Value t104836[] = {({ const Value t104837 = B8_47938; ({ const Value t104838[] = {Value((-num(w_47935)))}; invoke(t104837, NM(300), SITE(70249), t104838, uint32_t(1)); }); }), Value((num(({ const Value t104839 = B8_47938; ({ const Value t104840[] = {Value(y_47945)}; invoke(t104839, NM(367), SITE(70250), t104840, uint32_t(1)); }); })) - 1.0)), Value(({ double t104841 = (2.0 * num(w_47935)); (t104841 * num(get(B8_47938, NM(361), SITE(70251)))); })), Value(1.4)}; invoke(t104835, NM(73), SITE(70252), t104836, uint32_t(4)); }); });
}
}
return undefined;
}
// function 28126
static Sleeper g7452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48261 = c.fn->held_()[0]; const Value eat_48262 = c.fn->held_()[1]; Value S37_48263 = c[0]; 
Value c2_48264 = ({ const Value t106021 = S37_48263; ({ const Value t106022[] = {TX(1172), get(S37_48263, NM(0), SITE(71343)), get(S37_48263, NM(298), SITE(71344)), ({ Obj* t106023 = object(2); t106023->put(NM(64), Value(1.6)); copyInto(t106023, get(o_48261, NM(885), SITE(71345))); Value{t106023}; })}; invoke(t106021, NM(904), SITE(71346), t106022, uint32_t(4)); }); }); Value a2_48265 = ({ const Value t106024 = S37_48263; ({ const Value t106025[] = {({ const Value t106026 = get(o_48261, NM(886), SITE(71347)); truthy(t106026) ? t106026 : TX(725); }), TX(35), add(get(S37_48263, NM(298), SITE(71348)), Value(0.12))}; invoke(t106024, NM(897), SITE(71349), t106025, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106027 = a2_48265; ({ const Value t106028[] = {Value((num(get(S37_48263, NM(0), SITE(71350))) - 0.3)), add(get(S37_48263, NM(298), SITE(71351)), Value(0.12))}; invoke(t106027, NM(895), SITE(71352), t106028, uint32_t(2)); }); })});
(void)({ const double t106029 = 1.0; set(a2_48265, NM(121), Value(t106029), SITE(71353)); t106029; });
{ double i_48266 = 0.0;
for (; ({ double t106033 = i_48266; less(Value(t106033), ({ const Value t106031 = S37_48263; ({ const Value t106032[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106031, NM(896), SITE(71354), t106032, uint32_t(3)); }); }), 0); }); (i_48266 = (i_48266 + 1.0))) {
{
Value b_48267 = ({ const Value t106034 = S37_48263; ({ const Value t106035[] = {({ const Value t106036 = get(o_48261, NM(887), SITE(71355)); truthy(t106036) ? t106036 : TX(695); }), TX(32)}; invoke(t106034, NM(897), SITE(71356), t106035, uint32_t(2)); }); });
if (truthy(get(o_48261, NM(879), SITE(71357)))) {
(void)({ const Value t106037 = S37_48263; ({ const Value t106038[] = {get(o_48261, NM(879), SITE(71358)), ({ const Value t106039 = get(o_48261, NM(880), SITE(71359)); truthy(t106039) ? t106039 : Value((-24.0)); }), c2_48264}; invoke(t106037, NM(879), SITE(71360), t106038, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106040 = S37_48263; ({ const Value t106041[] = {({ const Value t106042 = b_48267; ({ const Value t106043[] = {add(get(S37_48263, NM(0), SITE(71361)), Value(1.5)), get(S37_48263, NM(298), SITE(71362))}; invoke(t106042, NM(895), SITE(71363), t106043, uint32_t(2)); }); }), ({ const Value t106044 = a2_48265; ({ const Value t106045[] = {({ const Value t106046 = S37_48263; ({ const Value t106047[] = {TX(318), TX(703), TX(773), TX(808)}; invoke(t106046, NM(896), SITE(71364), t106047, uint32_t(4)); }); }), ({ const Value t106048 = S37_48263; ({ const Value t106049[] = {Value(4.0), Value(8.0)}; invoke(t106048, NM(304), SITE(71365), t106049, uint32_t(2)); }); }), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t106044, NM(899), SITE(71366), t106045, uint32_t(3)); }); })}; invoke(t106040, NM(396), SITE(71367), t106041, uint32_t(2)); }); })});
(void)({ const double t106050 = (-1.0); set(b_48267, NM(121), Value(t106050), SITE(71368)); t106050; });
(void)(co_await Each{({ const Value t106051 = b_48267; ({ const Value t106052[] = {TX(484), Value(1.4)}; invoke(t106051, NM(899), SITE(71369), t106052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106053 = S37_48263; ({ const Value t106054[] = {({ const Value t106055 = a2_48265; ({ const Value t106056[] = {({ const Value t106057 = get(o_48261, NM(1202), SITE(71370)); truthy(t106057) ? t106057 : TX(318); }), ({ const Value t106058 = S37_48263; ({ const Value t106059[] = {Value(3.0), Value(6.0)}; invoke(t106058, NM(304), SITE(71371), t106059, uint32_t(2)); }); })}; invoke(t106055, NM(899), SITE(71372), t106056, uint32_t(2)); }); }), ({ const Value t106060 = b_48267; ({ const Value t106061[] = {TX(217), ({ const Value t106062 = S37_48263; ({ const Value t106063[] = {Value(3.0), Value(5.0)}; invoke(t106062, NM(304), SITE(71373), t106063, uint32_t(2)); }); })}; invoke(t106060, NM(899), SITE(71374), t106061, uint32_t(2)); }); })}; invoke(t106053, NM(396), SITE(71375), t106054, uint32_t(2)); }); })});
(void)({ const Value t106065 = ({ const Value t106064 = get(o_48261, NM(10), SITE(71376)); truthy(t106064) ? t106064 : TX(843); }); set(b_48267, NM(10), t106065, SITE(71377)); t106065; });
if (truthy(get(o_48261, NM(159), SITE(71378)))) {
(void)({ const Value t106068 = ({ const Value t106066 = S37_48263; ({ const Value t106067[] = {get(o_48261, NM(159), SITE(71379))}; invoke(t106066, NM(896), SITE(71380), t106067, uint32_t(1)); }); }); set(b_48267, NM(159), t106068, SITE(71381)); t106068; });
}
(void)(co_await Each{({ const Value t106069 = b_48267; ({ const Value t106070[] = {({ Value t106073 = get(S37_48263, NM(0), SITE(71382)); add(t106073, ({ const Value t106071 = S37_48263; ({ const Value t106072[] = {Value(2.0), Value(3.0)}; invoke(t106071, NM(304), SITE(71383), t106072, uint32_t(2)); }); })); }), get(S37_48263, NM(298), SITE(71384))}; invoke(t106069, NM(895), SITE(71385), t106070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106074 = b_48267; ({ const Value t106075[] = {eat_48262, ({ const Value t106076 = S37_48263; ({ const Value t106077[] = {Value(6.0), Value(14.0)}; invoke(t106076, NM(304), SITE(71386), t106077, uint32_t(2)); }); })}; invoke(t106074, NM(899), SITE(71387), t106075, uint32_t(2)); }); })});
if (truthy(({ const Value t106078 = S37_48263; ({ const Value t106079[] = {Value(0.35)}; invoke(t106078, NM(702), SITE(71388), t106079, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106080 = b_48267; ({ const Value t106081[] = {TX(827), Value(1.6)}; invoke(t106080, NM(899), SITE(71389), t106081, uint32_t(2)); }); })});
}
(void)({ const Value t106082 = ({ 0.0; undefined; }); set(b_48267, NM(10), t106082, SITE(71390)); t106082; });
(void)({ const Value t106083 = S37_48263; ({ const Value t106084[] = {({ const Value t106085 = b_48267; ({ const Value t106086[] = {Value(1.0)}; invoke(t106085, NM(901), SITE(71391), t106086, uint32_t(1)); }); })}; invoke(t106083, NM(86), SITE(71392), t106084, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t106087 = a2_48265; ({ const Value t106088[] = {TX(773), Value(3.0)}; invoke(t106087, NM(899), SITE(71393), t106088, uint32_t(2)); }); })});
(void)({ const bool t106089 = true; set(c2_48264, NM(905), Value(t106089), SITE(71394)); t106089; });
(void)(co_await Each{({ const Value t106090 = a2_48265; ({ const Value t106091[] = {Value((-1.0))}; invoke(t106090, NM(901), SITE(71395), t106091, uint32_t(1)); }); })});
co_return undefined;
}
Value w7452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30765
Value w7485(const Call& c) { (void)c;     Value a2_48354 = c[0]; 
(void)({ const Value t106511 = ({ const Value t106510 = TX(1179); set(a2_48354, NM(94), t106510, SITE(71693)); t106510; }); set(a2_48354, NM(574), t106511, SITE(71694)); t106511; });
return undefined;
}
// function 30782
Value w7487(const Call& c) { (void)c;     Value q2_48360 = c[0]; 
return Value(({ const bool t106523 = true; set(q2_48360, NM(905), Value(t106523), SITE(71700)); t106523; }));
}
// still 33996
Value w7614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108822 = ({ 0.0; undefined; }); set(self, NM(93), t108822, SITE(73380)); t108822; });
(void)({ const bool t108823 = false; set(self, NM(100), Value(t108823), SITE(73381)); t108823; });
(void)({ const Value t108824 = null; set(self, NM(960), t108824, SITE(73382)); t108824; });
return undefined;
}
// side 34321
Value w7655(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48874 = c.fn->held_()[0]; const bool near11_48877 = truthy(c.fn->held_()[1]);   
double w_48878 = ((num(({ const Value t109255[] = {g_48874}; call(G.width_850, undefined, t109255, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t109258 = f7652(g_48874); add(Value(t109258), (near11_48877 ? Value((-num(({ const Value t109256[] = {Value(1.35), Value(w_48878)}; call(G.max8_997, undefined, t109256, uint32_t(2)); })))) : ({ const Value t109257[] = {Value(1.45), Value(w_48878)}; call(G.max8_997, undefined, t109257, uint32_t(2)); }))); });
}
// function 34619
Value w7699(const Call& c) { (void)c;     Value x_48999 = c[0]; 
return made(SHAPE(1337), {x_48999, null});
}
// puddle 35058
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_49339 = c[0]; Value a2_49340 = c[1]; Value x_49341 = c[2]; Value y_49342 = c[3]; Value m3_49343 = c[4]; Value t_49344 = c[5]; 
double u_49345 = ({ Value t110444 = ({ const Value t110440[] = {Value((num(get(a2_49340, NM(89), SITE(74781))) / 4.0))}; call(G.clamp6_1002, undefined, t110440, uint32_t(1)); }); (num(t110444) * num(({ const Value t110441[] = {Value(((({ Value t110443 = ({ const Value t110442 = get(a2_49340, NM(912), SITE(74782)); !t110442.none() ? t110442 : Value(1000000000.0); }); (num(t110443) - num(get(K_49339, NM(90), SITE(74783)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1002, undefined, t110441, uint32_t(1)); }))); }); Value P14_49346 = ({ const Value t110445[] = {K_49339, a2_49340, x_49341, y_49342, m3_49343}; call(G.pen2_1020, undefined, t110445, uint32_t(5)); });
(void)({ const Value t110446 = P14_49346; ({ const Value t110447[] = {Value(0.0), Value(0.0), Value((num(({ const Value t110448 = get(a2_49340, NM(326), SITE(74784)); truthy(t110448) ? t110448 : Value(0.35); })) * u_49345)), Value(0.035), ({ const Value t110449 = K_49339; ({ const Value t110450[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t110449, NM(359), SITE(74785), t110450, uint32_t(2)); }); })}; invoke(t110446, NM(374), SITE(74786), t110447, uint32_t(5)); }); });
return undefined;
}
// function 36758
Value w7894(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50069 = c.fn->held_()[0]; const double up6_50074 = num(c.fn->held_()[1]); const Value m3_50077 = c.fn->held_()[2];   
(void)({ const Value t112000 = get(K_50069, NM(127), SITE(75927)); invoke(t112000, NM(54), SITE(75928), nullptr, uint32_t(0)); });
(void)({ const double t112001 = up6_50074; set(get(K_50069, NM(127), SITE(75929)), NM(72), Value(t112001), SITE(75930)); t112001; });
(void)({ const Value t112002 = K_50069; ({ const Value t112003[] = {get(m3_50077, NM(300), SITE(75931)), get(m3_50077, NM(298), SITE(75932)), ({ const Value t112004[] = {m3_50077, K_50069}; call(G.herdsman_1055, undefined, t112004, uint32_t(2)); })}; invoke(t112002, NM(312), SITE(75933), t112003, uint32_t(3)); }); });
(void)({ const Value t112005 = get(K_50069, NM(127), SITE(75934)); invoke(t112005, NM(61), SITE(75935), nullptr, uint32_t(0)); });
return undefined;
}
// soft_ 43452
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value x_50645 = c[0]; Value a2_50646 = c[1]; Value b_50647 = c[2]; 
(void)(x_50645 = ({ const Value t113115[] = {Value(({ double t113116 = (num(x_50645) - num(a2_50646)); (t113116 / (num(b_50647) - num(a2_50646))); })), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t113115, uint32_t(3)); }));
return Value(({ double t113118 = ({ Value t113117 = x_50645; (num(t113117) * num(x_50645)); }); (t113118 * (3.0 - (2.0 * num(x_50645)))); }));
}
// cas 44705
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51253 = c[0]; Value seed2_51254 = c[1]; Value r_51255 = c[2]; 
Value l_51256 = Value(array()); double foot7_51257 = 0.16;
double at11_51258 = (num(W6_51253) * num(({ const Value t114135[] = {Value(0.05), Value(0.12)}; call(r_51255, undefined, t114135, uint32_t(2)); })));
while (({ double t114136 = at11_51258; (t114136 < (num(W6_51253) * 0.9)); })) {
{
double g_51259 = ({ double t114139 = Jpow(num(({ const Value t114137[] = {Value(0.35), Value(1.5)}; call(r_51255, undefined, t114137, uint32_t(2)); })), 1.3); Jmin(t114139, ({ double t114138 = (num(W6_51253) * 0.93); (t114138 - at11_51258); })); }); Value k_51260 = ({ const Value t114140[] = {Value(0.45), Value(1.0)}; call(r_51255, undefined, t114140, uint32_t(2)); }); Value up6_51261 = ({ const Value t114141[] = {Value((-0.03)), Value(0.16)}; call(r_51255, undefined, t114141, uint32_t(2)); });
if ((g_51259 < 0.16)) {
break;
}
(void)({ const Value t114142[] = {l_51256, r_51255, Value(at11_51258), Value((at11_51258 + g_51259)), add(Value(foot7_51257), up6_51261), Value(({ Value t114144 = ({ const Value t114143[] = {Value(0.15), Value(0.24)}; call(r_51255, undefined, t114143, uint32_t(2)); }); (num(t114144) * (0.7 + (0.4 * num(k_51260)))); })), Value((std::ceil((g_51259 * 8.0)) + 3.0))}; call(G.bank2_1229, undefined, t114142, uint32_t(7)); });
double n3_51262 = (1.0 + double(i32((g_51259 * num(({ const Value t114145[] = {Value(1.0), Value(2.4)}; call(r_51255, undefined, t114145, uint32_t(2)); })))) | i32(0.0)));
{ double i_51263 = 0.0;
for (; (i_51263 < n3_51262); (i_51263 = (i_51263 + 1.0))) {
{
double x_51264 = ({ double t114150 = at11_51258; (t114150 + (g_51259 * num(({ const Value t114147[] = {Value((num(({ double t114149 = i_51263; add(Value(t114149), ({ const Value t114148[] = {Value(0.2), Value(0.8)}; call(r_51255, undefined, t114148, uint32_t(2)); })); })) / n3_51262)), Value(0.12), Value(0.88)}; call(G.clamp_24, undefined, t114147, uint32_t(3)); })))); }); double t_51265 = (Jpow(num(({ const Value t114151[] = {Value(0.2), Value(0.62)}; call(r_51255, undefined, t114151, uint32_t(2)); })), 1.2) * num(k_51260)); double wa_51266 = Jmin((g_51259 * 0.42), num(({ Value t114154 = ({ const Value t114152[] = {Value(0.09), Value(0.16)}; call(r_51255, undefined, t114152, uint32_t(2)); }); add(t114154, Value((t_51265 * num(({ const Value t114153[] = {Value(0.14), Value(0.26)}; call(r_51255, undefined, t114153, uint32_t(2)); }))))); })));
(void)({ Value t114158 = ({ const Value t114155[] = {W6_51253, Value(x_51264), Value(wa_51266)}; call(G.within_1228, undefined, t114155, uint32_t(3)); }); Value t114159 = add(Value(foot7_51257), up6_51261); Value t114160 = ({ const Value t114156[] = {Value(1.8), Value(3.2)}; call(r_51255, undefined, t114156, uint32_t(2)); }); f1780(l_51256, r_51255, t114158, t114159, Value(t_51265), wa_51266, t114160, ({ const Value t114157[] = {Value((-0.34)), Value((-0.05))}; call(r_51255, undefined, t114157, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_51255, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t114161 = l_51256; ({ const Value t114162[] = {listed({({ double t114164 = (at11_51258 + g_51259); add(Value(t114164), ({ const Value t114163[] = {Value(0.03), Value(0.1)}; call(r_51255, undefined, t114163, uint32_t(2)); })); }), ({ Value t114166 = add(Value(foot7_51257), up6_51261); add(t114166, ({ const Value t114165[] = {Value(0.02), Value(0.12)}; call(r_51255, undefined, t114165, uint32_t(2)); })); }), Value(0.0), ({ const Value t114167[] = {Value(0.02), Value(0.04)}; call(r_51255, undefined, t114167, uint32_t(2)); })})}; invoke(t114161, NM(5), SITE(77031), t114162, uint32_t(1)); }); });
}
(void)(at11_51258 = ({ double t114169 = at11_51258; (t114169 + (g_51259 + Jpow(num(({ const Value t114168[] = {Value(0.05), Value(0.7)}; call(r_51255, undefined, t114168, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_51256, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1391), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 44970
Value w8172(const Call& c) { Globals& G = *now_; (void)c;   const Value lean4_51557 = c.fn->held_()[0]; const Value s2_51555 = c.fn->held_()[1]; const Value ph_51553 = c.fn->held_()[2]; const Value s22_51556 = c.fn->held_()[3]; const Value W6_51551 = c.fn->held_()[4];  Value x_51558 = c[0]; Value y_51559 = c[1]; 
double X_51560 = (num(x_51558) - (num(lean4_51557) * (num(y_51559) - 0.5))); Value m3_51561 = ({ const Value t114572[] = {add(Value((X_51560 * 0.55)), s2_51555), Value(({ double t114573 = (num(y_51559) * 0.8); (t114573 + (num(ph_51553) * 0.05)); }))}; call(G.fb_1219, undefined, t114572, uint32_t(2)); }); Value f3_51562 = ({ const Value t114574[] = {add(Value((X_51560 * 1.6)), s22_51556), Value(({ double t114575 = (num(y_51559) * 2.6); (t114575 + (num(ph_51553) * 0.08)); }))}; call(G.fb_1219, undefined, t114574, uint32_t(2)); }); Value g_51563 = ({ const Value t114576[] = {add(Value((X_51560 * 4.2)), s2_51555), Value((num(y_51559) * 5.5))}; call(G.fb_1219, undefined, t114576, uint32_t(2)); }); double u_51564 = (((num(x_51558) / num(W6_51551)) - 0.5) * 2.0); double v_51565 = ((num(y_51559) - 0.48) * 2.0);
(void)(G.A_1221 = ({ const Value t114577[] = {Value(({ double t114579 = ({ double t114578 = (((0.62 - ((0.62 * u_51564) * u_51564)) - ((0.95 * v_51565) * v_51565)) + (1.05 * num(m3_51561))); (t114578 + (0.55 * num(f3_51562))); }); (t114579 + (0.22 * num(g_51563))); })), Value(0.16), Value(0.95)}; call(G.ease_27, undefined, t114577, uint32_t(3)); }));
(void)(G.H2_1222 = Value(({ double t114580 = (0.1 * num(m3_51561)); (t114580 + (0.05 * num(f3_51562))); })));
(void)(G.O_1223 = Value(((0.42 - (0.25 * v_51565)) + (0.3 * num(f3_51562)))));
return undefined;
}
// when 46812
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52116 = c[0]; 
return ({ const Value t116076[] = {get(q2_52116, NM(310), SITE(78337)), Value(0.4), Value(0.8)}; call(G.ease_27, undefined, t116076, uint32_t(3)); });
}
// function 48117
Value w8381(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52785 = c[0]; 
return Value((num(element(get(R3_52728, NM(1361), SITE(79949)), i_52785)) - 0.7));
}
// hex2 48685
Value w8413(const Call& c) { (void)c;     Value s2_53424 = c[0]; 
return ({ const Value t119045 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t119046[] = {Value(function(w8414, "", 1, {s2_53424}, 2))}; invoke(t119045, NM(41), SITE(80775), t119046, uint32_t(1)); }); });
}
// dyke 49661
Value w8470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53653 = c[0]; 
return ({ const Value t119535[] = {({ const Value t119536[] = {get(get(self, NM(32), SITE(81067)), NM(296), SITE(81068)), Value(625.0), Value((num(X_53653) / 2100.0))}; call(G.noise_29, undefined, t119536, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_27, undefined, t119535, uint32_t(3)); });
}
// function 49818
Value w8485(const Call& c) { (void)c;   const double X_53758 = num(c.fn->held_()[0]); const double half5_53762 = num(c.fn->held_()[1]);  Value b2_53764 = c[0]; 
return Value((less(get(b2_53764, NM(346), SITE(81275)), Value(1300.0), 0) && ({ double t119804 = std::fabs((num(get(b2_53764, NM(283), SITE(81276))) - X_53758)); less(Value(t119804), add(get(b2_53764, NM(458), SITE(81277)), Value(half5_53762)), 0); })));
}
// true 54782
Value w8587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54255 = c[0]; 
if (({ Value t120791 = get(get(self, NM(32), SITE(82004)), NM(552), SITE(82005)); !equal(t120791, ({ 0.0; undefined; })); })) {
return get(get(self, NM(32), SITE(82006)), NM(552), SITE(82007));
}
Value c2_54256 = ({ const Value t120792 = get(self, NM(32), SITE(82008)); ({ const Value t120793[] = {s2_54255}; invoke(t120792, NM(289), SITE(82009), t120793, uint32_t(1)); }); });
return element(({ const Value t120794 = c2_54256; ({ const Value t120795[] = {Value((num(s2_54255) - num(get(c2_54256, NM(467), SITE(82010)))))}; invoke(t120794, NM(553), SITE(82011), t120795, uint32_t(1)); }); }), 1.0);
}
// constructor 55221
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_54474 = c[0]; 
(void)({ const Value t121184 = ({ const Value t121183[] = {Value(9000.0)}; construct(Heap2_54474, t121183, uint32_t(1)); }); set(self, NM(97), t121184, SITE(82291)); t121184; });
return self;
}
// function 56088
Value w8707(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54958 = c.fn->held_()[0];  Value s2_54959 = c[0]; 
Value g_54960 = ({ const Value t121815[] = {s2_54959}; call(f3_54958, undefined, t121815, uint32_t(1)); });
(void)(G.FINE_1578 = 0.0);
(void)({ const Value t121817 = ({ const Value t121816[] = {s2_54959}; call(f3_54958, undefined, t121816, uint32_t(1)); }); set(g_54960, NM(658), t121817, SITE(82630)); t121817; });
(void)(G.FINE_1578 = 1.0);
return g_54960;
}
// lampRow 56820
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value K_55052 = c[0]; Value P14_55053 = c[1]; Value l_55054 = c[2]; Value q2_55055 = c[3]; Value t122022 = c[4]; if (t122022.undef()) t122022 = Value(1.0); Value a2_55056 = t122022; Value t122023 = c[5]; if (t122023.undef()) t122023 = Value(0.9); Value r_55057 = t122023; 
Value n3_55058 = get(get(K_55052, NM(97), SITE(82784)), NM(79), SITE(82785));
if (less(n3_55058, Value(0.01), 0)) {
return undefined;
}
const Value t122024 = K_55052; needObject(t122024); Value c2_55059 = get(t122024, NM(127), SITE(82786)); Value w_55060 = ({ const Value t122025[] = {Value((0.14 * num(get(P14_55053, NM(361), SITE(82787))))), Value(1.2), Value(2.6)}; call(G.clamp_24, undefined, t122025, uint32_t(3)); });
for (Walk t122026(l_55054); t122026.next();) { const Value t122027 = listOf(t122026.now()); Value x_55061 = element(t122027, 0.0); Value y_55062 = element(t122027, 1.0);
{
if (truthy(r_55057)) {
(void)({ const Value t122028[] = {K_55052, ({ const Value t122029 = P14_55053; ({ const Value t122030[] = {x_55061}; invoke(t122029, NM(300), SITE(82788), t122030, uint32_t(1)); }); }), ({ const Value t122031 = P14_55053; ({ const Value t122032[] = {y_55062}; invoke(t122031, NM(367), SITE(82789), t122032, uint32_t(1)); }); }), Value(((num(r_55057) * num(get(P14_55053, NM(361), SITE(82790)))) + 3.0)), q2_55055, Value(((0.32 * num(n3_55058)) * num(a2_55056)))}; call(G.glow_1567, undefined, t122028, uint32_t(6)); });
}
(void)({ const Value t122037 = ({ const Value t122033 = K_55052; ({ const Value t122034[] = {({ const Value t122035 = K_55052; ({ const Value t122036[] = {q2_55055, G.WHITE11_1556, Value(0.3)}; invoke(t122035, NM(360), SITE(82791), t122036, uint32_t(3)); }); }), Value((num(n3_55058) * num(a2_55056)))}; invoke(t122033, NM(359), SITE(82792), t122034, uint32_t(2)); }); }); set(c2_55059, NM(49), t122037, SITE(82793)); t122037; });
(void)({ const Value t122038 = c2_55059; ({ const Value t122039[] = {Value(({ Value t122042 = ({ const Value t122040 = P14_55053; ({ const Value t122041[] = {x_55061}; invoke(t122040, NM(300), SITE(82794), t122041, uint32_t(1)); }); }); (num(t122042) - (num(w_55060) / 2.0)); })), Value(({ Value t122045 = ({ const Value t122043 = P14_55053; ({ const Value t122044[] = {y_55062}; invoke(t122043, NM(367), SITE(82795), t122044, uint32_t(1)); }); }); (num(t122045) - (num(w_55060) / 2.0)); })), w_55060, w_55060}; invoke(t122038, NM(73), SITE(82796), t122039, uint32_t(4)); }); });
}
}
return undefined;
}
// function 58312
Value w8832(const Call& c) { (void)c;   const Value a2_56000 = c.fn->held_()[0];  const Value t124927 = listOf(c[0]); Value x_56002 = element(t124927, 0.0); Value y_56003 = element(t124927, 1.0); 
return listed({({ Value t124928 = add(a2_56000, Value(0.1)); add(t124928, Value((num(x_56002) * 3.4))); }), Value((0.5 + (num(y_56003) * 3.2)))});
}
// meadow 58468
Value w8865(const Call& c) { (void)c;     Value t125063 = c[0]; if (t125063.undef()) t125063 = listed({Value(92.0), Value(124.0), Value(58.0)}); Value g_56079 = t125063; Value t125064 = c[1]; if (t125064.undef()) t125064 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_56080 = t125064; 
return Value(function(w8866, "", 1, {g_56079, w_56080}, 2));
}
// function 60607
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56764 = c[0]; Value p_56765 = c[1]; 
double w_56766 = (0.75 + (0.5 * num(({ const Value t126221[] = {p_56765, Value(1.0), Value(31.0)}; call(G.hash_28, undefined, t126221, uint32_t(3)); })))); Value P14_56768 = listed({listed({Value((-w_56766)), Value(0.0)}), listed({Value((((-w_56766) * 0.92) * f8998(1.0, p_56765))), Value((0.42 * f8998(2.0, p_56765)))}), listed({Value(((-w_56766) * 0.45)), Value((0.86 * f8998(3.0, p_56765)))}), listed({Value((w_56766 * 0.25)), Value(0.98)}), listed({Value((w_56766 * 0.82)), Value((0.62 * f8998(4.0, p_56765)))}), listed({Value(w_56766), Value(0.16)}), listed({Value((w_56766 * 0.94)), Value(0.0)})});
(void)({ const Value t126222 = c2_56764; invoke(t126222, NM(148), SITE(85410), nullptr, uint32_t(0)); });
(void)({ const Value t126223 = P14_56768; ({ const Value t126224[] = {Value(function(w8999, "", 2, {c2_56764}, 2))}; invoke(t126223, NM(12), SITE(85411), t126224, uint32_t(1)); }); });
(void)({ const Value t126225 = c2_56764; invoke(t126225, NM(158), SITE(85412), nullptr, uint32_t(0)); });
(void)({ const Value t126226 = TX(6555); set(c2_56764, NM(49), t126226, SITE(85413)); t126226; });
(void)({ const Value t126227 = c2_56764; invoke(t126227, NM(74), SITE(85414), nullptr, uint32_t(0)); });
(void)({ const Value t126228 = c2_56764; invoke(t126228, NM(148), SITE(85415), nullptr, uint32_t(0)); });
(void)({ const Value t126229 = c2_56764; ({ Arr* t126230 = array(1); spread(t126230, element(P14_56768, 1.0)); const Value t126230r = invoke(t126229, NM(149), SITE(85416), t126230->a, uint32_t(t126230->n)); keep(t126230); t126230r; }); });
(void)({ const Value t126231 = c2_56764; ({ Arr* t126232 = array(1); spread(t126232, element(P14_56768, 2.0)); const Value t126232r = invoke(t126231, NM(62), SITE(85417), t126232->a, uint32_t(t126232->n)); keep(t126232); t126232r; }); });
(void)({ const Value t126233 = c2_56764; ({ Arr* t126234 = array(1); spread(t126234, element(P14_56768, 3.0)); const Value t126234r = invoke(t126233, NM(62), SITE(85418), t126234->a, uint32_t(t126234->n)); keep(t126234); t126234r; }); });
(void)({ const Value t126235 = c2_56764; ({ Arr* t126236 = array(1); spread(t126236, element(P14_56768, 4.0)); const Value t126236r = invoke(t126235, NM(62), SITE(85419), t126236->a, uint32_t(t126236->n)); keep(t126236); t126236r; }); });
(void)({ const Value t126237 = c2_56764; ({ const Value t126238[] = {Value((w_56766 * 0.3)), Value(0.62)}; invoke(t126237, NM(62), SITE(85420), t126238, uint32_t(2)); }); });
(void)({ const Value t126239 = c2_56764; ({ const Value t126240[] = {Value(((-w_56766) * 0.3)), Value(0.56)}; invoke(t126239, NM(62), SITE(85421), t126240, uint32_t(2)); }); });
(void)({ const Value t126241 = c2_56764; invoke(t126241, NM(158), SITE(85422), nullptr, uint32_t(0)); });
(void)({ const Value t126242 = TX(6556); set(c2_56764, NM(49), t126242, SITE(85423)); t126242; });
(void)({ const Value t126243 = c2_56764; invoke(t126243, NM(74), SITE(85424), nullptr, uint32_t(0)); });
(void)({ const Value t126244 = c2_56764; invoke(t126244, NM(148), SITE(85425), nullptr, uint32_t(0)); });
(void)({ const Value t126245 = c2_56764; ({ const Value t126246[] = {Value((w_56766 * 0.3)), Value(0.62)}; invoke(t126245, NM(149), SITE(85426), t126246, uint32_t(2)); }); });
(void)({ const Value t126247 = c2_56764; ({ Arr* t126248 = array(1); spread(t126248, element(P14_56768, 4.0)); const Value t126248r = invoke(t126247, NM(62), SITE(85427), t126248->a, uint32_t(t126248->n)); keep(t126248); t126248r; }); });
(void)({ const Value t126249 = c2_56764; ({ Arr* t126250 = array(1); spread(t126250, element(P14_56768, 5.0)); const Value t126250r = invoke(t126249, NM(62), SITE(85428), t126250->a, uint32_t(t126250->n)); keep(t126250); t126250r; }); });
(void)({ const Value t126251 = c2_56764; ({ Arr* t126252 = array(1); spread(t126252, element(P14_56768, 6.0)); const Value t126252r = invoke(t126251, NM(62), SITE(85429), t126252->a, uint32_t(t126252->n)); keep(t126252); t126252r; }); });
(void)({ const Value t126253 = c2_56764; ({ const Value t126254[] = {Value((w_56766 * 0.4)), Value(0.0)}; invoke(t126253, NM(62), SITE(85430), t126254, uint32_t(2)); }); });
(void)({ const Value t126255 = c2_56764; invoke(t126255, NM(158), SITE(85431), nullptr, uint32_t(0)); });
(void)({ const Value t126256 = TX(6557); set(c2_56764, NM(49), t126256, SITE(85432)); t126256; });
(void)({ const Value t126257 = c2_56764; invoke(t126257, NM(74), SITE(85433), nullptr, uint32_t(0)); });
return undefined;
}
// market 61914
Value w9140(const Call& c) { (void)c;     Value r_57547 = c[0]; 
return Value((8.6 + (5.0 * num(r_57547))));
}
// clock 62162
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57688 = c[0]; 
(void)({ const Value t128031 = E2_57688; ({ const Value t128032[] = {TX(6600), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t128031, NM(563), SITE(86394), t128032, uint32_t(5)); }); });
Value h4_57689 = get(get(E2_57688, NM(965), SITE(86395)), NM(292), SITE(86396)); double y_57690 = 13.2; double a2_57691 = ((M_PI / 2.0) - ({ double t128033 = (num(h4_57689) / 12.0); (t128033 * G.TAU36_1820); })); double b_57692 = ((M_PI / 2.0) - ({ double t128034 = Jmod(num(h4_57689), 1.0); (t128034 * G.TAU36_1820); })); double m3_57693 = ({ Value t128036 = get(get(E2_57688, NM(965), SITE(86397)), NM(101), SITE(86398)); (num(t128036) / num(({ Value t128035 = add(get(E2_57688, NM(298), SITE(86399)), Value(1.6)); add(t128035, get(get(E2_57688, NM(965), SITE(86400)), NM(409), SITE(86401))); }))); }); Value P14_57694 = ({ const Value t128037[] = {get(E2_57688, NM(965), SITE(86402)), ({ const Value t128038 = get(E2_57688, NM(965), SITE(86403)); ({ const Value t128039[] = {get(E2_57688, NM(300), SITE(86404)), add(get(E2_57688, NM(298), SITE(86405)), Value(1.6))}; invoke(t128038, NM(419), SITE(86406), t128039, uint32_t(2)); }); }), ({ const Value t128040 = get(E2_57688, NM(965), SITE(86407)); ({ const Value t128041[] = {add(({ const Value t128042 = get(E2_57688, NM(1129), SITE(86408)); ({ const Value t128043[] = {get(E2_57688, NM(300), SITE(86409))}; invoke(t128042, NM(479), SITE(86410), t128043, uint32_t(1)); }); }), Value(0.3)), add(get(E2_57688, NM(298), SITE(86411)), Value(1.6))}; invoke(t128040, NM(420), SITE(86412), t128041, uint32_t(2)); }); }), Value(m3_57693), TX(409)}; call(G.pen3_1566, undefined, t128037, uint32_t(5)); });
(void)({ const Value t128044 = P14_57694; ({ const Value t128045[] = {listed({listed({listed({Value(0.0), Value(y_57690)}), listed({Value((std::cos(a2_57691) * 0.55)), Value((y_57690 + (std::sin(a2_57691) * 0.55)))})})}), TX(6601), Value(Jmax(1.3, (0.1 * m3_57693)))}; invoke(t128044, NM(372), SITE(86413), t128045, uint32_t(3)); }); });
(void)({ const Value t128046 = P14_57694; ({ const Value t128047[] = {listed({listed({listed({Value(0.0), Value(y_57690)}), listed({Value((std::cos(b_57692) * 0.84)), Value((y_57690 + (std::sin(b_57692) * 0.84)))})})}), TX(6601), Value(Jmax(1.0, (0.06 * m3_57693)))}; invoke(t128046, NM(372), SITE(86414), t128047, uint32_t(3)); }); });
if (less(get(E2_57688, NM(900), SITE(86415)), Value(0.5), 1)) {
{
(void)({ const Value t128048 = E2_57688; ({ const Value t128049[] = {Value(1.0), Value(2.6), made(SHAPE(7), {TX(635), Value((-1.0))})}; invoke(t128048, NM(886), SITE(86416), t128049, uint32_t(3)); }); });
(void)({ const Value t128050 = E2_57688; ({ const Value t128051[] = {Value(2.0), Value(3.3), made(SHAPE(7), {TX(484), Value((-1.0))})}; invoke(t128050, NM(886), SITE(86417), t128051, uint32_t(3)); }); });
}
}
return undefined;
}
// juggler 62245
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57723 = c[0]; 
if (less(get(E2_57723, NM(900), SITE(86495)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t128154 = E2_57723; ({ const Value t128155[] = {Value(1.0), Value(0.0), made(SHAPE(1506), {TX(1130), Value(1.0), Value(2.0), TX(6608), TX(6609), Value(0.0)})}; invoke(t128154, NM(886), SITE(86496), t128155, uint32_t(3)); }); });
{ double k_57724 = 0.0;
for (; (k_57724 < 7.0); (k_57724 = (k_57724 + 1.0))) {
{
Value b_57725 = ({ const Value t128157[] = {({ Value t128158 = get(E2_57723, NM(89), SITE(86497)); add(t128158, Value((k_57724 * 0.52))); }), Value(3.64)}; call(G.flight2_1844, undefined, t128157, uint32_t(2)); });
(void)({ const Value t128159[] = {E2_57723, Value(({ double t128161 = (truthy(double(i32(num(get(b_57725, NM(304), SITE(86498)))) & i32(1.0))) ? 1.0 : (-1.0)); (t128161 * num(({ const Value t128160[] = {Value((-0.35)), Value(0.35), get(b_57725, NM(827), SITE(86499))}; call(G.mix_25, undefined, t128160, uint32_t(3)); }))); })), add(Value(1.1), get(b_57725, NM(103), SITE(86500))), ({ Value t128162 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t128162, Jmod(k_57724, 3.0)); }), Value(0.07)}; call(G.ball_1847, undefined, t128159, uint32_t(5)); });
}
} }
for (Walk t128163(({ const Value t128165 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t128165, NM(3), SITE(86501), nullptr, uint32_t(0)); })); t128163.next();) { const Value t128164 = listOf(t128163.now()); Value i_57726 = element(t128164, 0.0); Value x_57727 = element(t128164, 1.0);
(void)({ const Value t128166[] = {E2_57723, add(Value(2.0), i_57726), x_57727, made(SHAPE(7), {element(listed({TX(802), TX(985), TX(217)}), i_57726), Value((less(x_57727, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_1848, undefined, t128166, uint32_t(4)); });
}
return undefined;
}
// function 62562
Value w9233(const Call& c) { (void)c;     Value a2_57868 = c[0]; Value e_57869 = c[1]; 
return add(a2_57868, element(e_57869, 1.0));
}
// lampPost 62983
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value K_57903 = c[0]; Value X_57904 = c[1]; Value z_57905 = c[2]; Value o_57906 = c[3]; 
const Value t128506 = K_57903; needObject(t128506); Value c2_57907 = get(t128506, NM(127), SITE(86747)); Value f3_57908 = get(t128506, NM(101), SITE(86748)); Value dz_57909 = get(t128506, NM(409), SITE(86749)); Value L2_57910 = get(t128506, NM(97), SITE(86750)); double m3_57911 = (num(f3_57908) / num(add(z_57905, dz_57909))); Value x_57912 = ({ const Value t128507 = K_57903; ({ const Value t128508[] = {X_57904, z_57905}; invoke(t128507, NM(419), SITE(86751), t128508, uint32_t(2)); }); }); Value y_57913 = ({ const Value t128509 = K_57903; ({ const Value t128510[] = {({ const Value t128511 = get(K_57903, NM(308), SITE(86752)); ({ const Value t128512[] = {X_57904}; invoke(t128511, NM(481), SITE(86753), t128512, uint32_t(1)); }); }), z_57905}; invoke(t128509, NM(420), SITE(86754), t128510, uint32_t(2)); }); }); Value n3_57914 = ({ const Value t128513[] = {Value((num(get(L2_57910, NM(79), SITE(86755))) * 1.1))}; call(G.clamp_24, undefined, t128513, uint32_t(1)); }); Value st4_57915 = ({ const Value t128514 = K_57903; ({ const Value t128515[] = {({ const Value t128516 = K_57903; ({ const Value t128517[] = {({ const Value t128518 = L2_57910; ({ const Value t128519[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t128518, NM(393), SITE(86756), t128519, uint32_t(1)); }); }), get(L2_57910, NM(287), SITE(86757)), Value(0.2)}; invoke(t128516, NM(360), SITE(86758), t128517, uint32_t(3)); }); })}; invoke(t128514, NM(359), SITE(86759), t128515, uint32_t(1)); }); });
if ((less(x_57912, Value((num(get(get(K_57903, NM(259), SITE(86760)), NM(0), SITE(86761))) - 90.0)), 0) || less(x_57912, add(get(K_57903, NM(422), SITE(86762)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t128520 = st4_57915; set(c2_57907, NM(146), t128520, SITE(86763)); t128520; });
(void)({ const double t128521 = Jmax(1.2, (0.14 * m3_57911)); set(c2_57907, NM(147), Value(t128521), SITE(86764)); t128521; });
(void)({ const Value t128522 = c2_57907; invoke(t128522, NM(148), SITE(86765), nullptr, uint32_t(0)); });
(void)({ const Value t128523 = c2_57907; ({ const Value t128524[] = {x_57912, y_57913}; invoke(t128523, NM(149), SITE(86766), t128524, uint32_t(2)); }); });
(void)({ const Value t128525 = c2_57907; ({ const Value t128526[] = {x_57912, Value((num(y_57913) - (5.4 * m3_57911)))}; invoke(t128525, NM(62), SITE(86767), t128526, uint32_t(2)); }); });
(void)({ const Value t128527 = c2_57907; ({ const Value t128528[] = {x_57912, Value((num(y_57913) - (6.6 * m3_57911))), add(x_57912, Value((1.7 * m3_57911))), Value((num(y_57913) - (6.6 * m3_57911)))}; invoke(t128527, NM(157), SITE(86768), t128528, uint32_t(4)); }); });
(void)({ const Value t128529 = c2_57907; invoke(t128529, NM(150), SITE(86769), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = ({ const Value t128530 = K_57903; ({ const Value t128531[] = {({ const Value t128532 = K_57903; ({ const Value t128533[] = {({ const Value t128534 = L2_57910; ({ const Value t128535[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t128534, NM(393), SITE(86770), t128535, uint32_t(1)); }); }), get(o_57906, NM(368), SITE(86771)), Value((0.3 + (0.7 * num(n3_57914))))}; invoke(t128532, NM(360), SITE(86772), t128533, uint32_t(3)); }); })}; invoke(t128530, NM(359), SITE(86773), t128531, uint32_t(1)); }); }); set(c2_57907, NM(49), t128536, SITE(86774)); t128536; });
(void)({ const Value t128537 = c2_57907; ({ const Value t128538[] = {add(x_57912, Value((0.5 * m3_57911))), Value((num(y_57913) - (6.7 * m3_57911))), Value((1.5 * m3_57911)), Value(Jmax(1.6, (0.18 * m3_57911)))}; invoke(t128537, NM(73), SITE(86775), t128538, uint32_t(4)); }); });
if (less(n3_57914, Value(0.02), 1)) {
{
(void)({ const Value t128539[] = {K_57903, add(x_57912, Value((1.2 * m3_57911))), Value((num(y_57913) - (6.5 * m3_57911))), Value((4.2 * m3_57911)), get(o_57906, NM(368), SITE(86776)), Value((0.6 * num(n3_57914)))}; call(G.glow_1567, undefined, t128539, uint32_t(6)); });
(void)({ const Value t128540 = c2_57907; invoke(t128540, NM(54), SITE(86777), nullptr, uint32_t(0)); });
(void)({ const Value t128541 = c2_57907; ({ const Value t128542[] = {Value(0.0), y_57913}; invoke(t128541, NM(120), SITE(86778), t128542, uint32_t(2)); }); });
(void)({ const Value t128543 = c2_57907; ({ const Value t128544[] = {Value(1.0), Value(0.2)}; invoke(t128543, NM(122), SITE(86779), t128544, uint32_t(2)); }); });
(void)({ const Value t128545 = c2_57907; ({ const Value t128546[] = {Value(0.0), Value((-num(y_57913)))}; invoke(t128545, NM(120), SITE(86780), t128546, uint32_t(2)); }); });
(void)({ const Value t128547[] = {K_57903, add(x_57912, Value((1.2 * m3_57911))), y_57913, Value((8.0 * m3_57911)), get(o_57906, NM(368), SITE(86781)), Value((0.34 * num(n3_57914)))}; call(G.glow_1567, undefined, t128547, uint32_t(6)); });
(void)({ const Value t128548 = c2_57907; invoke(t128548, NM(61), SITE(86782), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63742
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57962 = c[0]; Value w_57963 = c[1]; Value h4_57964 = c[2]; Value sd_57965 = c[3]; 
Value c2_57966 = get(B8_57962, NM(127), SITE(86826));
(void)({ const Value t128607 = c2_57966; invoke(t128607, NM(54), SITE(86827), nullptr, uint32_t(0)); });
(void)({ const Value t128608 = c2_57966; ({ const Value t128609[] = {Value(1.0), Value((-1.0))}; invoke(t128608, NM(122), SITE(86828), t128609, uint32_t(2)); }); });
(void)({ const Value t128610 = G.TOWER_1819; ({ const Value t128611[] = {B8_57962, w_57963, h4_57964, sd_57965}; invoke(t128610, NM(1566), SITE(86829), t128611, uint32_t(4)); }); });
(void)({ const Value t128612 = c2_57966; invoke(t128612, NM(61), SITE(86830), nullptr, uint32_t(0)); });
return undefined;
}
// ground 64175
Value w9272(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57970 = c.fn->held_()[0]; const Value s2_57976 = c.fn->held_()[1]; const Value q2_57971 = c.fn->held_()[2]; const Value sum5_57975 = c.fn->held_()[3];  Value X_57982 = c[0]; 
return Value((num(({ const Value t128634 = w_57970; ({ const Value t128635[] = {({ const Value t128636[] = {Value(f9271(X_57982, sum5_57975)), get(q2_57971, NM(80), SITE(86857)), get(q2_57971, NM(343), SITE(86858))}; call(G.clamp_24, undefined, t128636, uint32_t(3)); })}; invoke(t128634, NM(481), SITE(86859), t128635, uint32_t(1)); }); })) - 0.3));
}
// may 64178
Value w9279(const Call& c) { (void)c;   const Value q2_57971 = c.fn->held_()[0];  Value X_57991 = c[0]; Value z_57992 = c[1]; 
return Value(({ double t128648 = (num(get(q2_57971, NM(543), SITE(86870))) * 0.8); (t128648 * std::sqrt(Jmax(0.0, (1.0 - ({ double t128647 = ({ double t128646 = Jpow((num(X_57991) - num(get(q2_57971, NM(1036), SITE(86871)))), 2.0); (t128646 + Jpow(({ double t128645 = (60.0 - num(z_57992)); (t128645 - num(get(q2_57971, NM(1567), SITE(86872)))); }), 2.0)); }); (t128647 / Jpow(num(get(q2_57971, NM(96), SITE(86873))), 2.0)); }))))); }));
}
// function 64979
Value w9313(const Call& c) { (void)c;   const Value K_58143 = c.fn->held_()[0]; const Value i_58144 = c.fn->held_()[1];  Value q2_58171 = c[0]; 
return ({ const Value t129211 = get(K_58143, NM(287), SITE(87220)); ({ const Value t129212[] = {q2_58171, Value((num(get(i_58144, NM(298), SITE(87221))) - 6.0))}; invoke(t129211, NM(6), SITE(87222), t129212, uint32_t(2)); }); });
}
// cablelayer 65054
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_58218 = c[0]; Value q2_58219 = c[1]; Value T4_58220 = c[2]; 
Value P14_58221 = ({ const Value t129303[] = {K_58218, T4_58220}; call(G.small2_1993, undefined, t129303, uint32_t(2)); }); Value f3_58222 = get(T4_58220, NM(74), SITE(87289));
(void)({ const Value t129304 = T4_58220; ({ const Value t129305[] = {get(T4_58220, NM(0), SITE(87290)), get(T4_58220, NM(33), SITE(87291)), Value(2.0)}; invoke(t129304, NM(82), SITE(87292), t129305, uint32_t(3)); }); });
(void)({ const Value t129306 = P14_58221; ({ const Value t129307[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t129306, NM(372), SITE(87293), t129307, uint32_t(3)); }); });
(void)({ const Value t129308 = P14_58221; ({ const Value t129309[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t129310[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_58222, undefined, t129310, uint32_t(1)); }), Value(true)}; invoke(t129308, NM(130), SITE(87294), t129309, uint32_t(5)); }); });
(void)({ const Value t129311 = P14_58221; ({ const Value t129312[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t129313[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_58222, undefined, t129313, uint32_t(1)); }), Value(true)}; invoke(t129311, NM(130), SITE(87295), t129312, uint32_t(5)); }); });
(void)({ const Value t129314 = P14_58221; ({ const Value t129315[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t129314, NM(372), SITE(87296), t129315, uint32_t(3)); }); });
(void)({ const Value t129316[] = {K_58218, Value(({ double t129318 = (num(get(q2_58219, NM(283), SITE(87297))) - 3.4); (t129318 - (0.8 * std::sin(num(({ double t129317 = (num(get(K_58218, NM(90), SITE(87298))) * 0.2); add(Value(t129317), get(q2_58219, NM(302), SITE(87299))); }))))); })), get(q2_58219, NM(298), SITE(87300)), made(SHAPE(1529), {Value((-1.0)), TX(640), ({ Value t129319 = G.HUE_2001; element(t129319, double(i32(num(get(q2_58219, NM(302), SITE(87301)))) & i32(3.0))); })})}; call(G.who_2002, undefined, t129316, uint32_t(4)); });
(void)({ const Value t129320[] = {K_58218, add(get(q2_58219, NM(283), SITE(87302)), Value(2.2)), get(q2_58219, NM(298), SITE(87303)), made(SHAPE(1530), {Value((-1.0)), element(G.HUE_2001, 2.0)})}; call(G.who_2002, undefined, t129320, uint32_t(4)); });
return undefined;
}
// matOf 66001
Value w9377(const Call& c) { (void)c;     Value K_58526 = c[0]; Value T4_58527 = c[1]; 
Value f3_58528 = Value(function(w9378, "f3", 1, {T4_58527}, 2));
(void)({ const Value t130166 = Value(function(w9379, "", 1, {K_58526}, 2)); set(f3_58528, NM(1574), t130166, SITE(87779)); t130166; });
return f3_58528;
}
// mixc5 67368
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59101 = c[0]; Value b_59102 = c[1]; Value t_59103 = c[2]; 
return listed({({ const Value t131632[] = {element(a2_59101, 0.0), element(b_59102, 0.0), t_59103}; call(G.mix_25, undefined, t131632, uint32_t(3)); }), ({ const Value t131633[] = {element(a2_59101, 1.0), element(b_59102, 1.0), t_59103}; call(G.mix_25, undefined, t131633, uint32_t(3)); }), ({ const Value t131634[] = {element(a2_59101, 2.0), element(b_59102, 2.0), t_59103}; call(G.mix_25, undefined, t131634, uint32_t(3)); })});
}
// function 67726
Value w9582(const Call& c) { (void)c;     Value f3_59540 = c[0]; 
return Value((-num(get(f3_59540, NM(1482), SITE(89058)))));
}
// v 68509
Value w9761(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_60430 = c.fn->held_()[0];  Value h4_60441 = c[0]; 
return Value(({ Value t133543 = ({ Value t133542 = get(d_60430, NM(33), SITE(90012)); add(t133542, Value(({ double t133541 = (num(element(get(d_60430, NM(259), SITE(90013)), 3.0)) - num(h4_60441)); (t133541 * num(get(d_60430, NM(659), SITE(90014)))); }))); }); (num(t133543) / num(get(self, NM(2837), SITE(90015)))); }));
}
// function 68542
Value w9765(const Call& c) { (void)c;     Value q2_60462 = c[0]; 
return listed({element(q2_60462, 1.0), element(q2_60462, 0.0)});
}
// make4 68721
Value w9773(const Call& c) { (void)c;     Value q2_60488 = c[0]; Value roof4_60489 = c[1]; Value how_60490 = c[2]; 
return made(SHAPE(1573), {get(q2_60488, NM(1587), SITE(90042)), get(q2_60488, NM(702), SITE(90043)), get(q2_60488, NM(442), SITE(90044)), get(q2_60488, NM(727), SITE(90045)), get(q2_60488, NM(728), SITE(90046)), get(q2_60488, NM(729), SITE(90047)), get(q2_60488, NM(32), SITE(90048)), get(q2_60488, NM(103), SITE(90049)), get(q2_60488, NM(127), SITE(90050)), get(q2_60488, NM(131), SITE(90051)), get(q2_60488, NM(74), SITE(90052)), get(q2_60488, NM(38), SITE(90053)), get(q2_60488, NM(565), SITE(90054)), get(q2_60488, NM(40), SITE(90055)), get(q2_60488, NM(381), SITE(90056)), get(q2_60488, NM(304), SITE(90057)), ({ const Value t133616 = roof4_60489; truthy(t133616) ? t133616 : null; }), how_60490, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// data 69005
Value w9786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t133734[] = {get(self, NM(343), SITE(90142)), Value(0.0), Value((num(get(self, NM(304), SITE(90143))) * 32.0))}; construct(global(NM(1152), SITE(90144)), t133734, uint32_t(3)); });
}
// near 69722
Value w9817(const Call& c) { Globals& G = *now_; (void)c;      
return G.near7_2172;
}
// U2 70909
Value f9900(Value q3_61014) { 
return listed({element(get(q3_61014, NM(702), SITE(91004)), 0.0), add(element(get(q3_61014, NM(702), SITE(91005)), 1.0), Value(0.7)), element(get(q3_61014, NM(702), SITE(91006)), 2.0)});
}
// W6 71603
Value w10020(const Call& c) { (void)c;     Value X_61676 = c[0]; Value o_61677 = c[1]; 
return listed({Value(Jmod(num(X_61676), 4000.0)), o_61677});
}
// pt 71714
Value f10039(Value p_61848, Value y_61849, Value out7_61826, Value i_61825, Value off3_61832) { 
return listed({({ Value t136440 = get(p_61848, NM(0), SITE(92616)); add(t136440, Value(({ Value t136439 = get(p_61848, NM(127), SITE(92617)); (num(t136439) * num(f10037(p_61848, i_61825, off3_61832))); }))); }), add(Value(({ Value t136441 = get(p_61848, NM(349), SITE(92618)); (num(t136441) - num(get(out7_61826, NM(33), SITE(92619)))); })), y_61849), ({ Value t136443 = get(p_61848, NM(298), SITE(92620)); add(t136443, Value(({ Value t136442 = get(p_61848, NM(304), SITE(92621)); (num(t136442) * num(f10037(p_61848, i_61825, off3_61832))); }))); })});
}
// wagon 71879
Value w10065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_61993 = c[0]; Value f3_61994 = c[1]; Value r_61995 = c[2]; Value e_61996 = c[3]; Value j_61997 = c[4]; Value m3_61998 = c[5]; 
Value L2_61999 = get(self, NM(97), SITE(92844)); Value d_62000 = listed({Value(({ Value t136698 = element(f3_61994, 0.0); (num(t136698) - num(element(r_61995, 0.0))); })), Value(({ Value t136699 = element(f3_61994, 1.0); (num(t136699) - num(element(r_61995, 1.0))); })), Value(({ Value t136700 = element(f3_61994, 2.0); (num(t136700) - num(element(r_61995, 2.0))); }))}); double len_62001 = ({ const double t136702 = ({ Value t136701 = element(d_62000, 0.0); Jhypot(num(t136701), num(element(d_62000, 2.0))); }); truthy(t136702) ? t136702 : 1.0; }); Value U2_62002 = ({ const Value t136703 = d_62000; ({ const Value t136704[] = {Value(function(w10066, "", 1, {Value(len_62001)}, 2))}; invoke(t136703, NM(41), SITE(92845), t136704, uint32_t(1)); }); }); Value V3_62003 = listed({Value((-num(element(U2_62002, 2.0)))), Value(0.0), element(U2_62002, 0.0)}); Value C3_62004 = ({ const Value t136705 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136706[] = {Value(function(w10067, "", 1, {f3_61994, r_61995}, 2))}; invoke(t136705, NM(41), SITE(92846), t136706, uint32_t(1)); }); }); double h4_62005 = (len_62001 / 2.0); double near11_62007 = ((({ double t136709 = ({ Value t136707 = element(C3_62004, 0.0); (num(t136707) * num(element(V3_62003, 0.0))); }); (t136709 + ({ Value t136708 = element(C3_62004, 2.0); (num(t136708) * num(element(V3_62003, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_62008 = get(self, NM(2490), SITE(92847)); double back4_62009 = ((({ double t136712 = ({ Value t136710 = element(C3_62004, 0.0); (num(t136710) * num(element(U2_62002, 0.0))); }); (t136712 + ({ Value t136711 = element(C3_62004, 2.0); (num(t136711) * num(element(U2_62002, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W6_62010 = get(S37_61993, NM(32), SITE(92848)); bool tram2_62011 = equal(S37_61993, G.TRAM_2216); Value body3_62012 = (tram2_62011 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_62013 = (tram2_62011 ? (truthy(j_61997) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_62014 = add(Value(3.0), m3_61998); bool far6_62015 = (({ Value t136713 = element(C3_62004, 0.0); Jhypot(num(t136713), num(element(C3_62004, 2.0))); }) > 420.0);
double end_62017 = (equal(e_61996, Value(0.0)) ? 1.0 : (equal(e_61996, Value((num(get(S37_61993, NM(304), SITE(92849))) - 1.0))) ? (-1.0) : 0.0)); double y2_62018 = (num(get(S37_61993, NM(729), SITE(92850))) - 0.55);
(void)f10069((-h4_62005), h4_62005, get(S37_61993, NM(728), SITE(92851)), Value(y2_62018), body3_62012, undefined, MISSING, k_62014, L2_61999, near11_62007, W6_62010, C3_62004, U2_62002, V3_62003);
(void)({ const Value t136714 = L2_61999; ({ const Value t136715[] = {f10068((-h4_62005), Value(y2_62018), Value((near11_62007 * num(W6_62010))), C3_62004, U2_62002, V3_62003), f10068(h4_62005, Value(y2_62018), Value((near11_62007 * num(W6_62010))), C3_62004, U2_62002, V3_62003), ({ Value t136716 = get(S37_61993, NM(729), SITE(92852)); f10068(h4_62005, t136716, Value(((near11_62007 * num(W6_62010)) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ Value t136717 = get(S37_61993, NM(729), SITE(92853)); f10068((-h4_62005), t136717, Value(((near11_62007 * num(W6_62010)) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ const Value t136718[] = {body3_62012, Value(1.05)}; call(G.sh_2214, undefined, t136718, uint32_t(2)); }), k_62014}; invoke(t136714, NM(1481), SITE(92854), t136715, uint32_t(6)); }); });
(void)({ const Value t136719 = L2_61999; ({ const Value t136720[] = {({ Value t136721 = get(S37_61993, NM(729), SITE(92855)); f10068((-h4_62005), t136721, Value(((-num(W6_62010)) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ Value t136722 = get(S37_61993, NM(729), SITE(92856)); f10068(h4_62005, t136722, Value(((-num(W6_62010)) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ Value t136723 = get(S37_61993, NM(729), SITE(92857)); f10068(h4_62005, t136723, Value((num(W6_62010) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ Value t136724 = get(S37_61993, NM(729), SITE(92858)); f10068((-h4_62005), t136724, Value((num(W6_62010) * 0.72)), C3_62004, U2_62002, V3_62003); }), ({ const Value t136725[] = {body3_62012, Value(0.92)}; call(G.sh_2214, undefined, t136725, uint32_t(2)); }), k_62014}; invoke(t136719, NM(1481), SITE(92859), t136720, uint32_t(6)); }); });
(void)({ Value t136726 = add(get(S37_61993, NM(728), SITE(92860)), Value(0.1)); f10069((-h4_62005), h4_62005, t136726, add(get(S37_61993, NM(728), SITE(92861)), Value(0.62)), band5_62013, k_62014, 0.015, k_62014, L2_61999, near11_62007, W6_62010, C3_62004, U2_62002, V3_62003); });
Value y02_62019 = add(get(S37_61993, NM(728), SITE(92862)), Value(1.0)); double y12_62020 = (y2_62018 - 0.08);
if (far6_62015) {
(void)f10069(((-h4_62005) + 0.5), (h4_62005 - 0.5), y02_62019, Value(y12_62020), PANE3_62008, Value(2.0), 0.015, k_62014, L2_61999, near11_62007, W6_62010, C3_62004, U2_62002, V3_62003);
} else {
{ double u_62035 = ((-h4_62005) + 0.5);
for (; ((u_62035 + 1.5) < h4_62005); (void)(u_62035 = (u_62035 + 1.75))) {
(void)({ double t136728 = u_62035; f10069(t136728, Jmin((h4_62005 - 0.4), (u_62035 + 1.55)), y02_62019, Value(y12_62020), PANE3_62008, Value(2.0), 0.015, k_62014, L2_61999, near11_62007, W6_62010, C3_62004, U2_62002, V3_62003); });
} }
}
double g_62021 = (back4_62009 * h4_62005);
(void)({ Value t136730 = get(S37_61993, NM(728), SITE(92863)); f10070(t136730, Value(y2_62018), W6_62010, W6_62010, ({ const Value t136729[] = {body3_62012, Value(0.86)}; call(G.sh_2214, undefined, t136729, uint32_t(2)); }), k_62014, MISSING, L2_61999, g_62021, back4_62009, C3_62004, U2_62002, V3_62003); });
(void)({ Value t136732 = get(S37_61993, NM(729), SITE(92864)); double t136733 = (num(W6_62010) * 0.72); f10070(Value(y2_62018), t136732, W6_62010, Value(t136733), ({ const Value t136731[] = {body3_62012, Value(0.86)}; call(G.sh_2214, undefined, t136731, uint32_t(2)); }), k_62014, MISSING, L2_61999, g_62021, back4_62009, C3_62004, U2_62002, V3_62003); });
if ((end_62017 == back4_62009)) {
{
(void)({ Value t136735 = add(get(S37_61993, NM(728), SITE(92865)), Value(0.1)); Value t136736 = add(get(S37_61993, NM(728), SITE(92866)), Value(0.62)); f10070(t136735, t136736, W6_62010, W6_62010, ({ const Value t136734[] = {band5_62013, Value(0.86)}; call(G.sh_2214, undefined, t136734, uint32_t(2)); }), k_62014, 0.015, L2_61999, g_62021, back4_62009, C3_62004, U2_62002, V3_62003); });
(void)({ Value t136737 = add(y02_62019, Value(0.1)); double t136738 = (num(W6_62010) * 0.82); double t136739 = (num(W6_62010) * 0.82); f10070(t136737, Value(y12_62020), Value(t136738), Value(t136739), listed({Value(70.0), Value(82.0), Value(92.0)}), k_62014, 0.015, L2_61999, g_62021, back4_62009, C3_62004, U2_62002, V3_62003); });
Value lit6_62043 = ((back4_62009 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t136740(listed({Value((-1.0)), Value(1.0)})); t136740.next();) { Value v_62044 = t136740.now();
{
(void)({ const Value t136741 = L2_61999; ({ const Value t136742[] = {({ Value t136743 = add(get(S37_61993, NM(728), SITE(92867)), Value(0.68)); f10068((g_62021 + (back4_62009 * 0.03)), t136743, Value(((num(v_62044) * num(W6_62010)) * 0.5)), C3_62004, U2_62002, V3_62003); }), ({ Value t136744 = add(get(S37_61993, NM(728), SITE(92868)), Value(0.68)); f10068((g_62021 + (back4_62009 * 0.03)), t136744, Value(((num(v_62044) * num(W6_62010)) * 0.82)), C3_62004, U2_62002, V3_62003); }), ({ Value t136745 = add(get(S37_61993, NM(728), SITE(92869)), Value(0.9)); f10068((g_62021 + (back4_62009 * 0.03)), t136745, Value(((num(v_62044) * num(W6_62010)) * 0.82)), C3_62004, U2_62002, V3_62003); }), ({ Value t136746 = add(get(S37_61993, NM(728), SITE(92870)), Value(0.9)); f10068((g_62021 + (back4_62009 * 0.03)), t136746, Value(((num(v_62044) * num(W6_62010)) * 0.5)), C3_62004, U2_62002, V3_62003); }), lit6_62043, Value(2.0)}; invoke(t136741, NM(1481), SITE(92871), t136742, uint32_t(6)); }); });
(void)({ const Value t136747 = get(self, NM(384), SITE(92872)); ({ const Value t136748[] = {listed({({ Value t136749 = add(get(S37_61993, NM(728), SITE(92873)), Value(0.79)); f10068((g_62021 + (back4_62009 * 0.06)), t136749, Value(((num(v_62044) * num(W6_62010)) * 0.66)), C3_62004, U2_62002, V3_62003); }), ({ const Value t136750 = lit6_62043; ({ const Value t136751[] = {Value(function(w10071, "", 1, {}, 2))}; invoke(t136750, NM(41), SITE(92874), t136751, uint32_t(1)); }); }), Value(((back4_62009 > 0.0) ? 0.8 : 0.45))})}; invoke(t136747, NM(5), SITE(92875), t136748, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// at 72049
Value w10088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62107 = c[0]; Value o_62108 = c[1]; Value h4_62109 = c[2]; 
Value A3_62110 = get(self, NM(1361), SITE(93017)); Value p_62111 = ({ const Value t136912 = get(A3_62110, NM(1413), SITE(93018)); ({ const Value t136913[] = {s2_62107, ({ const Value t136915 = self; Value t136914 = get(t136915, NM(2890), SITE(93019)); if (!truthy(t136914)) { t136914 = Value(object()); set(t136915, NM(2890), t136914, SITE(93020)); } t136914; })}; invoke(t136912, NM(6), SITE(93021), t136913, uint32_t(2)); }); }); Value e_62112 = get(A3_62110, NM(781), SITE(93022));
return listed({Value(({ Value t136917 = ({ Value t136916 = get(p_62111, NM(0), SITE(93023)); add(t136916, Value((std::cos(num(get(p_62111, NM(80), SITE(93024)))) * num(o_62108)))); }); (num(t136917) - num(element(e_62112, 0.0))); })), Value(({ Value t136918 = add(get(p_62111, NM(33), SITE(93025)), h4_62109); (num(t136918) - num(element(e_62112, 1.0))); })), Value(({ Value t136920 = ({ Value t136919 = get(p_62111, NM(298), SITE(93026)); add(t136919, Value((std::sin(num(get(p_62111, NM(80), SITE(93027)))) * num(o_62108)))); }); (num(t136920) - num(element(e_62112, 2.0))); }))});
}
// quad 72140
Value f10098(Value a2_62198, Value b_62199, Value c2_62200, Value d_62201, Value col_62202, double k_62203, Box* n3_62196, Value v_62195) { 
if (({ Value t137144 = add(n3_62196->v, Value(54.0)); less(t137144, lengthOf(v_62195, SITE(93172)), 1); })) {
return undefined;
}
for (Walk t137145(listed({a2_62198, b_62199, c2_62200, a2_62198, c2_62200, d_62201})); t137145.next();) { Value p_62204 = t137145.now();
{
(void)({ double t137148 = ({ const double t137146 = num(n3_62196->v); n3_62196->v = Value((t137146 + 1.0)); t137146; }); ({ const Value t137147 = element(p_62204, 0.0); put(v_62195, Value(t137148), t137147); t137147; }); });
(void)({ double t137151 = ({ const double t137149 = num(n3_62196->v); n3_62196->v = Value((t137149 + 1.0)); t137149; }); ({ const Value t137150 = element(p_62204, 1.0); put(v_62195, Value(t137151), t137150); t137150; }); });
(void)({ double t137154 = ({ const double t137152 = num(n3_62196->v); n3_62196->v = Value((t137152 + 1.0)); t137152; }); ({ const Value t137153 = element(p_62204, 2.0); put(v_62195, Value(t137154), t137153); t137153; }); });
(void)({ const double t137156 = 0.0; put(v_62195, Value(({ const double t137155 = num(n3_62196->v); n3_62196->v = Value((t137155 + 1.0)); t137155; })), Value(t137156)); t137156; });
(void)({ const double t137158 = 0.0; put(v_62195, Value(({ const double t137157 = num(n3_62196->v); n3_62196->v = Value((t137157 + 1.0)); t137157; })), Value(t137158)); t137158; });
(void)({ double t137161 = ({ const double t137159 = num(n3_62196->v); n3_62196->v = Value((t137159 + 1.0)); t137159; }); ({ const double t137160 = (num(element(col_62202, 0.0)) / 255.0); put(v_62195, Value(t137161), Value(t137160)); t137160; }); });
(void)({ double t137164 = ({ const double t137162 = num(n3_62196->v); n3_62196->v = Value((t137162 + 1.0)); t137162; }); ({ const double t137163 = (num(element(col_62202, 1.0)) / 255.0); put(v_62195, Value(t137164), Value(t137163)); t137163; }); });
(void)({ double t137167 = ({ const double t137165 = num(n3_62196->v); n3_62196->v = Value((t137165 + 1.0)); t137165; }); ({ const double t137166 = (num(element(col_62202, 2.0)) / 255.0); put(v_62195, Value(t137167), Value(t137166)); t137166; }); });
(void)({ const double t137169 = k_62203; put(v_62195, Value(({ const double t137168 = num(n3_62196->v); n3_62196->v = Value((t137168 + 1.0)); t137168; })), Value(t137169)); t137169; });
}
}
return undefined;
}
// cypress 72746
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62470 = c[0]; Value a2_62471 = c[1]; Value b_62472 = c[2]; Value h4_62473 = c[3]; Value t137777 = c[4]; if (t137777.undef()) t137777 = Value(0.0); Value n3_62474 = t137777; 
double w_62475 = (num(h4_62473) * (0.085 + (0.02 * double(i32(num(n3_62474)) & i32(1.0))))); double N8_62476 = (((num(h4_62473) * num(get(P14_62470, NM(361), SITE(93694)))) > 40.0) ? 14.0 : 6.0); Value L__62478 = Value(array()); Value R__62479 = Value(array());
{ double e_62481 = 0.0;
for (; (e_62481 <= N8_62476); (e_62481 = (e_62481 + 1.0))) {
{
double u_62482 = (e_62481 / N8_62476);
(void)({ const Value t137779 = L__62478; ({ const Value t137780[] = {listed({Value((num(a2_62471) - f10130(u_62482, w_62475, n3_62474))), add(b_62472, Value((num(h4_62473) * u_62482)))})}; invoke(t137779, NM(5), SITE(93695), t137780, uint32_t(1)); }); });
(void)({ const Value t137781 = R__62479; ({ const Value t137782[] = {listed({add(a2_62471, Value((f10130(u_62482, w_62475, n3_62474) * 0.97))), add(b_62472, Value((num(h4_62473) * u_62482)))})}; invoke(t137781, NM(951), SITE(93696), t137782, uint32_t(1)); }); });
}
} }
(void)({ const Value t137783 = P14_62470; ({ const Value t137784[] = {Value((num(a2_62471) - 0.16)), Value((num(b_62472) - 0.2)), Value(0.32), Value((num(h4_62473) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t137783, NM(259), SITE(93697), t137784, uint32_t(6)); }); });
(void)({ const Value t137785 = P14_62470; ({ const Value t137786[] = {({ Arr* t137787 = array(2); spread(t137787, L__62478); spread(t137787, R__62479); Value{t137787}; }), ({ const Value t137788 = get(P14_62470, NM(965), SITE(93698)); ({ const Value t137789[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t137788, NM(405), SITE(93699), t137789, uint32_t(2)); }); })}; invoke(t137785, NM(129), SITE(93700), t137786, uint32_t(2)); }); });
(void)({ const Value t137790 = P14_62470; ({ const Value t137791[] = {({ Arr* t137792 = array(3); t137792->push(listed({add(a2_62471, Value((w_62475 * 0.1))), add(b_62472, Value((num(h4_62473) * 0.97)))})); spread(t137792, R__62479); t137792->push(listed({add(a2_62471, Value((w_62475 * 0.1))), b_62472})); Value{t137792}; }), Value(0.16)}; invoke(t137790, NM(376), SITE(93701), t137791, uint32_t(2)); }); });
if ((N8_62476 > 6.0)) {
{
Value l_62483 = Value(array()); Value d_62484 = Value(array());
{ double e_62485 = 0.0;
for (; (e_62485 < 26.0); (e_62485 = (e_62485 + 1.0))) {
{
double u_62486 = (0.05 + ((0.84 * num(({ double t137795 = e_62485; add(Value(t137795), ({ const Value t137794[] = {n3_62474, Value(e_62485), Value(6.0)}; call(G.hash_28, undefined, t137794, uint32_t(3)); })); }))) / 26.0)); Value x_62487 = add(a2_62471, Value(({ double t137797 = (f10130(u_62486, w_62475, n3_62474) * 1.5); (t137797 * (num(({ const Value t137796[] = {n3_62474, Value(e_62485), Value(7.0)}; call(G.hash_28, undefined, t137796, uint32_t(3)); })) - 0.5)); }))); double s2_62488 = (w_62475 * (0.16 + (0.14 * num(({ const Value t137798[] = {n3_62474, Value(e_62485), Value(8.0)}; call(G.hash_28, undefined, t137798, uint32_t(3)); })))));
(void)({ const Value t137799 = (truthy(double(i32(e_62485) & i32(1.0))) ? l_62483 : d_62484); ({ const Value t137800[] = {listed({listed({Value((num(x_62487) - s2_62488)), add(b_62472, Value((num(h4_62473) * u_62486)))}), listed({x_62487, add(add(b_62472, Value((num(h4_62473) * u_62486))), Value((s2_62488 * 1.1)))}), listed({add(x_62487, Value(s2_62488)), Value((num(add(b_62472, Value((num(h4_62473) * u_62486)))) - (s2_62488 * 0.2)))})})}; invoke(t137799, NM(5), SITE(93702), t137800, uint32_t(1)); }); });
}
} }
(void)({ const Value t137801 = P14_62470; ({ const Value t137802[] = {d_62484, ({ const Value t137803 = get(P14_62470, NM(965), SITE(93703)); ({ const Value t137804[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t137803, NM(359), SITE(93704), t137804, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_62470, NM(361), SITE(93705))))))}; invoke(t137801, NM(372), SITE(93706), t137802, uint32_t(3)); }); });
(void)({ const Value t137805 = P14_62470; ({ const Value t137806[] = {l_62483, ({ const Value t137807 = get(P14_62470, NM(965), SITE(93707)); ({ const Value t137808[] = {({ const Value t137809 = get(get(P14_62470, NM(965), SITE(93708)), NM(97), SITE(93709)); ({ const Value t137810[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t137809, NM(393), SITE(93710), t137810, uint32_t(1)); }); }), Value(0.4)}; invoke(t137807, NM(359), SITE(93711), t137808, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_62470, NM(361), SITE(93712))))))}; invoke(t137805, NM(372), SITE(93713), t137806, uint32_t(3)); }); });
}
}
return undefined;
}
// woodbridge 73025
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_62661 = c[0]; Value i_62662 = c[1]; Value T4_62663 = c[2]; 
Value R3_62664 = ({ const Value t138288[] = {K_62661}; call(G.river3_2247, undefined, t138288, uint32_t(1)); });
if (!truthy(R3_62664)) {
return undefined;
}
double z_62665 = 128.0;
if ((less(({ const Value t138289[] = {get(K_62661, NM(308), SITE(93969)), Value((num(get(i_62662, NM(283), SITE(93970))) - 80.0))}; call(G.far2_388, undefined, t138289, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t138290[] = {get(K_62661, NM(308), SITE(93971)), add(get(i_62662, NM(283), SITE(93972)), Value(80.0))}; call(G.far2_388, undefined, t138290, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_62666 = ({ Value t138291 = get(K_62661, NM(101), SITE(93973)); (num(t138291) / num(add(Value(z_62665), get(K_62661, NM(409), SITE(93974))))); }); Value P14_62667 = ({ const Value t138292[] = {K_62661, ({ Obj* t138293 = object(4); copyInto(t138293, T4_62663); t138293->put(NM(300), ({ const Value t138294 = K_62661; ({ const Value t138295[] = {get(i_62662, NM(283), SITE(93975)), Value(z_62665)}; invoke(t138294, NM(419), SITE(93976), t138295, uint32_t(2)); }); })); t138293->put(NM(33), ({ const Value t138296 = K_62661; ({ const Value t138297[] = {get(R3_62664, NM(537), SITE(93977)), Value(z_62665)}; invoke(t138296, NM(420), SITE(93978), t138297, uint32_t(2)); }); })); t138293->put(NM(361), Value(m3_62666)); Value{t138293}; }), made(SHAPE(173), {Value((less(({ const Value t138298 = T4_62663; ({ const Value t138299[] = {Value(1.0)}; invoke(t138298, NM(313), SITE(93979), t138299, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2258, undefined, t138292, uint32_t(3)); }); Value wood4_62668 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_62669 = 92.0;
Value st4_62670 = Value(array());
{ double e_62671 = 0.0;
for (; (e_62671 <= 16.0); (e_62671 = (e_62671 + 1.0))) {
{
double a2_62672 = ((-l_62669) + (((e_62671 * 2.0) * l_62669) / 16.0));
(void)({ const Value t138301 = st4_62670; ({ const Value t138302[] = {listed({listed({Value(a2_62672), Value((-1.0))}), listed({Value(a2_62672), Value(2.6)})}), listed({listed({Value((a2_62672 + 1.2)), Value((-1.0))}), listed({Value((a2_62672 + 1.2)), Value(2.6)})})}; invoke(t138301, NM(5), SITE(93980), t138302, uint32_t(2)); }); });
}
} }
(void)({ const Value t138303 = P14_62667; ({ const Value t138304[] = {st4_62670, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_62666)))}; invoke(t138303, NM(372), SITE(93981), t138304, uint32_t(3)); }); });
for (Walk t138305(listed({Value((-1.0)), Value(1.0)})); t138305.next();) { Value d_62673 = t138305.now();
{
(void)({ const Value t138306 = P14_62667; ({ const Value t138307[] = {listed({listed({Value((num(d_62673) * (l_62669 - 2.0))), Value((-1.0))}), listed({Value((num(d_62673) * (l_62669 - 2.0))), Value(2.4)}), listed({Value((num(d_62673) * (l_62669 + 22.0))), Value(1.6)}), listed({Value((num(d_62673) * (l_62669 + 30.0))), Value((-1.0))})}), G.STONE5_2250}; invoke(t138306, NM(129), SITE(93982), t138307, uint32_t(2)); }); });
(void)({ const Value t138308 = P14_62667; ({ const Value t138309[] = {Value((num(d_62673) * (l_62669 + 9.0))), Value(1.8), Value(12.0), TX(51), add(Value(2.0), d_62673)}; invoke(t138308, NM(387), SITE(93983), t138309, uint32_t(5)); }); });
(void)({ const Value t138310 = P14_62667; ({ const Value t138311[] = {Value((num(d_62673) * (l_62669 + 18.0))), Value(1.4), Value(9.0), TX(51), Value(4.0)}; invoke(t138310, NM(387), SITE(93984), t138311, uint32_t(5)); }); });
}
}
(void)({ const Value t138312 = P14_62667; ({ const Value t138313[] = {Value((-l_62669)), Value(2.5), Value((2.0 * l_62669)), Value(1.3), wood4_62668}; invoke(t138312, NM(259), SITE(93985), t138313, uint32_t(5)); }); });
(void)({ const Value t138314 = P14_62667; ({ const Value t138315[] = {Value((-l_62669)), Value(3.8), Value((2.0 * l_62669)), Value(1.5), ({ const Value t138316 = K_62661; ({ const Value t138317[] = {({ const Value t138318 = K_62661; ({ const Value t138319[] = {({ const Value t138320 = get(K_62661, NM(97), SITE(93986)); ({ const Value t138321[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t138320, NM(393), SITE(93987), t138321, uint32_t(1)); }); }), G.WARM2_340, Value((0.45 * num(({ const Value t138322 = get(K_62661, NM(97), SITE(93988)); ({ const Value t138323[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t138322, NM(84), SITE(93989), t138323, uint32_t(4)); }); }))))}; invoke(t138318, NM(360), SITE(93990), t138319, uint32_t(3)); }); })}; invoke(t138316, NM(359), SITE(93991), t138317, uint32_t(1)); }); }), Value(false)}; invoke(t138314, NM(259), SITE(93992), t138315, uint32_t(6)); }); });
(void)({ const Value t138324 = P14_62667; ({ const Value t138325[] = {({ const Value t138326 = global(NM(319), SITE(93993)); ({ const Value t138327[] = {made(SHAPE(14), {Value(47.0)}), Value(function(w10152, "", 2, {Value(l_62669)}, 2))}; invoke(t138326, NM(320), SITE(93994), t138327, uint32_t(2)); }); }), wood4_62668, Value(1.0)}; invoke(t138324, NM(372), SITE(93995), t138325, uint32_t(3)); }); });
(void)({ const Value t138328 = P14_62667; ({ const Value t138329[] = {listed({listed({Value(((-l_62669) - 1.0)), Value(5.1)}), listed({Value(((-l_62669) + 0.6)), Value(7.9)}), listed({Value((l_62669 - 0.6)), Value(7.9)}), listed({Value((l_62669 + 1.0)), Value(5.1)})}), ({ const Value t138330 = P14_62667; ({ const Value t138331[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t138330, NM(375), SITE(93996), t138331, uint32_t(1)); }); })}; invoke(t138328, NM(129), SITE(93997), t138329, uint32_t(2)); }); });
if ((less(get(K_62661, NM(445), SITE(93998)), Value(0.3), 0) && less(get(K_62661, NM(136), SITE(93999)), Value(0.5), 0))) {
{ double e_62676 = 0.0;
for (; (e_62676 < 46.0); (e_62676 = (e_62676 + 1.0))) {
(void)({ const Value t138333 = P14_62667; ({ const Value t138334[] = {Value((((-l_62669) + 1.0) + (e_62676 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t138335 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t138335, double(i32(e_62676) & i32(1.0))); }), Value(false)}; invoke(t138333, NM(259), SITE(94000), t138334, uint32_t(6)); }); });
} }
}
(void)({ const Value t138336 = P14_62667; ({ const Value t138337[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t138336, NM(381), SITE(94001), t138337, uint32_t(5)); }); });
(void)({ const Value t138338 = P14_62667; ({ const Value t138339[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t138340 = P14_62667; ({ const Value t138341[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t138340, NM(375), SITE(94002), t138341, uint32_t(1)); }); })}; invoke(t138338, NM(129), SITE(94003), t138339, uint32_t(2)); }); });
(void)({ const Value t138342 = P14_62667; ({ const Value t138343[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_62662, NM(296), SITE(94004))}; invoke(t138342, NM(380), SITE(94005), t138343, uint32_t(9)); }); });
(void)({ const Value t138344 = P14_62667; ({ const Value t138345[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t138344, NM(378), SITE(94006), t138345, uint32_t(3)); }); });
{ double e_62677 = 0.0;
for (; (e_62677 < 5.0); (e_62677 = (e_62677 + 1.0))) {
{
double a2_62678 = ({ double t138348 = ((-70.0) + (e_62677 * 8.0)); (t138348 + (2.0 * std::sin(({ double t138347 = (num(get(K_62661, NM(90), SITE(94007))) * 0.2); (t138347 + e_62677); })))); });
(void)({ const Value t138349 = P14_62667; ({ const Value t138350[] = {listed({listed({Value(a2_62678), Value(0.0)}), listed({Value((a2_62678 + 0.3)), Value(0.5)}), listed({Value((a2_62678 + 1.0)), Value(0.45)}), listed({Value((a2_62678 + 1.1)), Value(1.1)}), listed({Value((a2_62678 + 1.4)), Value(0.9)}), listed({Value((a2_62678 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t138349, NM(129), SITE(94008), t138350, uint32_t(3)); }); });
}
} }
(void)({ const Value t138351[] = {K_62661, P14_62667, Value((-l_62669)), Value(l_62669), Value(3.0)}; call(G.mirror_351, undefined, t138351, uint32_t(5)); });
return undefined;
}
// way2 73059
Value f10154(Value u2_62693, Value z0_62683, Value i_62680, double d_62684, Value K_62679) { 
double z_62694 = (num(z0_62683) * (1.0 + (1.9 * num(u2_62693)))); Value X_62695 = ({ Value t138416 = get(i_62680, NM(283), SITE(94047)); add(t138416, Value((d_62684 * ({ double t138415 = ((-70.0) + (260.0 * num(u2_62693))); (t138415 + (26.0 * std::sin((num(u2_62693) * 5.0)))); })))); }); double m3_62696 = ({ Value t138417 = get(K_62679, NM(101), SITE(94048)); (num(t138417) / num(add(Value(z_62694), get(K_62679, NM(409), SITE(94049))))); });
return listed({({ const Value t138418 = K_62679; ({ const Value t138419[] = {X_62695, Value(z_62694)}; invoke(t138418, NM(419), SITE(94050), t138419, uint32_t(2)); }); }), ({ const Value t138420 = K_62679; ({ const Value t138421[] = {({ const Value t138422 = get(K_62679, NM(287), SITE(94051)); ({ const Value t138423[] = {X_62695, Value(z_62694)}; invoke(t138422, NM(6), SITE(94052), t138423, uint32_t(2)); }); }), Value(z_62694)}; invoke(t138420, NM(420), SITE(94053), t138421, uint32_t(2)); }); }), Value(m3_62696)});
}
// dolomites 73996
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value X_63285 = c[0]; Value z_63286 = c[1]; Value base9_63287 = c[2]; Value k_63288 = c[3]; Value sd_63289 = c[4]; 
double off3_63290 = Jmax(0.0, (num(z_63286) - 36.0)); Value R3_63291 = ({ const Value t139971[] = {sd_63289, add(Value(1430.0), k_63288), Value((num(X_63285) / ((num(z_63286) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t139971, uint32_t(3)); }); Value q2_63292 = ({ const Value t139972[] = {sd_63289, add(Value(1440.0), k_63288), Value((num(X_63285) / ((num(z_63286) * 0.2) + 60.0)))}; call(G.noise_29, undefined, t139972, uint32_t(3)); });
if (less(z_63286, Value(620.0), 0)) {
return Value(({ Value t139975 = add(base9_63287, Value((off3_63290 * ({ double t139973 = (0.018 + (0.034 * num(R3_63291))); (t139973 + (0.012 * num(q2_63292))); })))); (num(t139975) - (2.4 * num(({ const Value t139974[] = {Value(off3_63290), Value(0.0), Value(30.0)}; call(G.ease_27, undefined, t139974, uint32_t(3)); })))); }));
}
Value M6_63293 = ({ const Value t139976[] = {sd_63289, X_63285, z_63286}; call(G.crag_2303, undefined, t139976, uint32_t(3)); }); Value jag_63294 = ({ const Value t139977[] = {sd_63289, k_63288, X_63285, z_63286}; call(G.jags_2302, undefined, t139977, uint32_t(4)); });
return ({ Value t139980 = add(base9_63287, Value((less(z_63286, Value(1200.0), 0) ? ({ double t139978 = (16.0 + (26.0 * num(R3_63291))); (t139978 + (num(M6_63293) * (40.0 + (46.0 * num(jag_63294))))); }) : ({ double t139979 = (34.0 + (44.0 * num(R3_63291))); (t139979 + (num(M6_63293) * (84.0 + (116.0 * num(jag_63294))))); })))); add(t139980, Value((5.0 * num(q2_63292)))); });
}
// species 74502
Value w10308(const Call& c) { (void)c;     Value r_63495 = c[0]; 
return (less(r_63495, Value(0.16), 0) ? listed({TX(1656), Value(4.0), Value(9.0)}) : (less(r_63495, Value(0.4), 0) ? listed({TX(6829), Value(0.8), Value(1.8)}) : listed({TX(251), Value(0.7), Value(3.4)})));
}
// umbrella2 74587
Value w10323(const Call& c) { (void)c;     Value P14_63516 = c[0]; Value a2_63517 = c[1]; Value h4_63518 = c[2]; Value w_63519 = c[3]; Value q2_63520 = c[4]; 
(void)({ const Value t140358 = P14_63516; ({ const Value t140359[] = {listed({listed({listed({a2_63517, Value(0.0)}), listed({a2_63517, h4_63518})})}), get(P14_63516, NM(365), SITE(95302)), Value(1.0)}; invoke(t140358, NM(372), SITE(95303), t140359, uint32_t(3)); }); });
(void)({ const Value t140360 = P14_63516; ({ const Value t140361[] = {listed({listed({Value((num(a2_63517) - num(w_63519))), Value((num(h4_63518) - 0.5))}), listed({Value((num(a2_63517) - (num(w_63519) * 0.5))), Value((num(h4_63518) - 0.05))}), listed({a2_63517, add(h4_63518, Value(0.15))}), listed({add(a2_63517, Value((num(w_63519) * 0.5))), Value((num(h4_63518) - 0.05))}), listed({add(a2_63517, w_63519), Value((num(h4_63518) - 0.5))})}), q2_63520}; invoke(t140360, NM(129), SITE(95304), t140361, uint32_t(2)); }); });
return undefined;
}
// passdogs 74941
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value K_63727 = c[0]; Value q2_63728 = c[1]; Value T4_63729 = c[2]; 
if (!truthy(({ const Value t140817[] = {K_63727}; call(G.out3_2338, undefined, t140817, uint32_t(1)); }))) {
return undefined;
}
Value g_63730 = ({ const Value t140818[] = {K_63727, Value(24.0), Value(0.9), Value((num(({ const Value t140819 = T4_63729; ({ const Value t140820[] = {Value(1.0)}; invoke(t140819, NM(313), SITE(95551), t140820, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140818, uint32_t(4)); });
(void)({ const Value t140821[] = {K_63727, q2_63728, get(g_63730, NM(0), SITE(95552)), made(SHAPE(1635), {Value((num(get(g_63730, NM(1212), SITE(95553))) * 4.4)), get(g_63730, NM(121), SITE(95554)), Value(2.0), TX(1700), TX(1871), TX(1871)})}; call(G.one3_2341, undefined, t140821, uint32_t(4)); });
for (Walk t140822(listed({Value(1.6), Value(3.0)})); t140822.next();) { Value e_63731 = t140822.now();
{
(void)({ const Value t140823 = K_63727; ({ const Value t140824[] = {TX(527), ({ Value t140826 = ({ Value t140825 = get(q2_63728, NM(283), SITE(95555)); add(t140825, get(g_63730, NM(0), SITE(95556))); }); add(t140826, Value((num(get(g_63730, NM(121), SITE(95557))) * num(e_63731)))); }), get(q2_63728, NM(298), SITE(95558)), made(SHAPE(1229), {get(g_63730, NM(121), SITE(95559)), add(Value((num(get(g_63730, NM(1212), SITE(95560))) * 3.0)), e_63731), (less(e_63731, Value(2.0), 1) ? TX(6858) : TX(6859)), Value(1.35), Value((num(get(K_63727, NM(90), SITE(95561))) * 4.0))})}; invoke(t140823, NM(923), SITE(95562), t140824, uint32_t(4)); }); });
}
}
return undefined;
}
// function 76109
Value w10452(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64108 = c.fn->held_()[0]; const Value i_64109 = c.fn->held_()[1]; const Value r_64111 = c.fn->held_()[2];   
return ({ const Value t141608[] = {K_64108, i_64109, Value((-0.6)), Value((num(get(i_64109, NM(298), SITE(96002))) - 5.0)), Value(Jmod(num(get(i_64109, NM(296), SITE(96003))), 97.0)), made(SHAPE(559), {(less(({ const Value t141609[] = {Value(7.0)}; call(r_64111, undefined, t141609, uint32_t(1)); }), Value(0.5), 0) ? TX(216) : TX(208))})}; call(G.people2_2402, undefined, t141608, uint32_t(6)); });
}
// function 76118
Value w10454(const Call& c) { (void)c;     Value b_64139 = c[0]; 
return listed({listed({Value((-9.7)), b_64139}), listed({Value(9.7), b_64139})});
}
// cutColor 77164
Value w10547(const Call& c) { (void)c;     Value col_64745 = c[0]; 
Value q2_64746 = ({ const Value t143685 = col_64745; ({ const Value t143686[] = {regex(TX(6978), "g")}; invoke(t143685, NM(1023), SITE(97377), t143686, uint32_t(1)); }); });
return ({ const Value t143689 = q2_64746; !truthy(t143689) ? t143689 : Value((({ double t143688 = ({ double t143687 = num(element(q2_64746, 0.0)); (t143687 + num(element(q2_64746, 1.0))); }); (t143688 + num(element(q2_64746, 2.0))); }) > 330.0)); });
}
// r 77885
Value f10624(Value n3_65062, Value sd_65048, Value key7_65045, Box* i_65053) { Globals& G = *now_; 
return ({ const Value t144184[] = {sd_65048, add(key7_65045, n3_65062), i_65053->v}; call(G.hash_28, undefined, t144184, uint32_t(3)); });
}
Value w10624(const Call& c) { (void)c; const Value sd_65048 = c.fn->held_()[0]; const Value key7_65045 = c.fn->held_()[1]; Box* i_65053 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10624(c[0], sd_65048, key7_65045, i_65053)); }
// function 77887
Value w10626(const Call& c) { Globals& G = *now_; (void)c;   const Value x_65057 = c.fn->held_()[0]; const Value y_65058 = c.fn->held_()[1]; const double m3_65047 = num(c.fn->held_()[2]); const Value ink_65052 = c.fn->held_()[3]; const Value r_65056 = c.fn->held_()[4];  Value K2_65065 = c[0]; 
return ({ const Value t144186 = global(NM(2), SITE(97648)); ({ const Value t144187[] = {f228(K2_65065, made(SHAPE(33), {x_65057, y_65058, Value(m3_65047), ({ const Value t144188[] = {K2_65065}; call(G.near8_2367, undefined, t144188, uint32_t(1)); }), ink_65052, r_65056}), undefined), made(SHAPE(1660), {K2_65065, ({ const Value t144189[] = {K2_65065, x_65057, y_65058, Value(m3_65047), ink_65052}; call(G.pen5_2369, undefined, t144189, uint32_t(5)); })})}; invoke(t144186, NM(542), SITE(97649), t144187, uint32_t(2)); }); });
}
// function 79073
Value w10690(const Call& c) { (void)c;     Value p_65249 = c[0]; 
return element(p_65249, 0.0);
}
// tint 80529
Value w10833(const Call& c) { (void)c;   const Value K_66140 = c.fn->held_()[0]; const Value z_66141 = c.fn->held_()[1];  Value q2_66147 = c[0]; 
return (equal(element(q2_66147, 0.0), TX(1355)) ? ({ const Value t147056 = K_66140; ({ const Value t147057[] = {({ const Value t147058 = K_66140; ({ const Value t147059[] = {({ const Value t147060 = K_66140; ({ const Value t147061[] = {z_66141, ({ const Value t147062 = get(K_66140, NM(97), SITE(99376)); ({ const Value t147063[] = {({ const Value t147064 = K_66140; ({ const Value t147065[] = {q2_66147}; invoke(t147064, NM(1448), SITE(99377), t147065, uint32_t(1)); }); })}; invoke(t147062, NM(393), SITE(99378), t147063, uint32_t(1)); }); })}; invoke(t147060, NM(408), SITE(99379), t147061, uint32_t(2)); }); }), get(get(K_66140, NM(97), SITE(99380)), NM(287), SITE(99381)), Value((0.3 * num(get(get(K_66140, NM(97), SITE(99382)), NM(79), SITE(99383)))))}; invoke(t147058, NM(360), SITE(99384), t147059, uint32_t(3)); }); })}; invoke(t147056, NM(359), SITE(99385), t147057, uint32_t(1)); }); }) : q2_66147);
}
// milepin 80654
Value w10854(const Call& c) { (void)c;     Value K_66267 = c[0]; Value q2_66268 = c[1]; Value T4_66269 = c[2]; 
Value P14_66270 = f228(K_66267, T4_66269, undefined);
(void)({ const Value t147282 = P14_66270; ({ const Value t147283[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_66270, NM(365), SITE(99533)), Value(1.2)}; invoke(t147282, NM(372), SITE(99534), t147283, uint32_t(3)); }); });
(void)({ const Value t147284 = P14_66270; ({ const Value t147285[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t147284, NM(259), SITE(99535), t147285, uint32_t(5)); }); });
(void)({ const Value t147286 = P14_66270; ({ const Value t147287[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_66268, NM(302), SITE(99536)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t147286, NM(60), SITE(99537), t147287, uint32_t(5)); }); });
for (Walk t147288(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t147288.next();) { Value a2_66271 = t147288.now();
(void)({ const Value t147289 = P14_66270; ({ const Value t147290[] = {listed({listed({Value((num(a2_66271) - 0.25)), Value(0.0)}), listed({a2_66271, Value(0.8)}), listed({add(a2_66271, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t147289, NM(129), SITE(99538), t147290, uint32_t(2)); }); });
}
return undefined;
}
// cottontail 80747
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66321 = c[0]; Value q2_66322 = c[1]; 
(void)({ const Value t147436[] = {K_66321, q2_66322, TX(731), Value(2.0), Value(2.4), made(SHAPE(1681), {listed({TX(7263), TX(7264)}), Value(0.8), Value(1.0)})}; call(G.flock_2547, undefined, t147436, uint32_t(6)); });
return undefined;
}
// sheepdrive 81243
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_66617 = c[0]; Value q2_66618 = c[1]; Value T4_66619 = c[2]; 
Value g_66620 = ({ const Value t148159[] = {K_66617, Value(90.0), Value(1.0), Value((num(({ const Value t148160 = T4_66619; ({ const Value t148161[] = {Value(1.0)}; invoke(t148160, NM(313), SITE(100088), t148161, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148159, uint32_t(4)); }); Value d_66621 = ({ const Value t148162 = get(g_66620, NM(121), SITE(100089)); truthy(t148162) ? t148162 : Value(1.0); });
{ double e_66622 = 0.0;
for (; (e_66622 < 16.0); (e_66622 = (e_66622 + 1.0))) {
(void)({ const Value t148164 = K_66617; ({ const Value t148165[] = {TX(1248), Value(({ Value t148169 = ({ Value t148166 = get(q2_66618, NM(283), SITE(100090)); add(t148166, get(g_66620, NM(0), SITE(100091))); }); (num(t148169) - (num(d_66621) * ({ double t148168 = (e_66622 * 1.15); (t148168 + (num(({ const Value t148167[] = {get(q2_66618, NM(302), SITE(100092)), Value(e_66622)}; call(G.hash_28, undefined, t148167, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t148171 = get(q2_66618, NM(298), SITE(100093)); add(t148171, Value((num(({ const Value t148170[] = {get(q2_66618, NM(302), SITE(100094)), Value(e_66622), Value(2.0)}; call(G.hash_28, undefined, t148170, uint32_t(3)); })) * 2.4))); }), made(SHAPE(528), {d_66621, Value(({ double t148172 = (num(get(K_66617, NM(90), SITE(100095))) * 4.0); (t148172 + (e_66622 * 1.7)); })), (truthy(Jmod(e_66622, 9.0)) ? TX(7301) : TX(646)), TX(7302)})}; invoke(t148164, NM(923), SITE(100096), t148165, uint32_t(4)); }); });
} }
(void)({ const Value t148173 = K_66617; ({ const Value t148174[] = {TX(527), Value(({ Value t148176 = ({ Value t148175 = get(q2_66618, NM(283), SITE(100097)); add(t148175, get(g_66620, NM(0), SITE(100098))); }); (num(t148176) - (num(d_66621) * 20.6)); })), get(q2_66618, NM(298), SITE(100099)), made(SHAPE(528), {d_66621, Value((num(get(K_66617, NM(90), SITE(100100))) * 7.0)), TX(7303), TX(6599)})}; invoke(t148173, NM(923), SITE(100101), t148174, uint32_t(4)); }); });
(void)f3371(K_66617, q2_66618, ({ Value t148177 = get(g_66620, NM(0), SITE(100102)); (num(t148177) - (num(d_66621) * 23.6)); }), d_66621, 1.0, T4_66619, MISSING);
return undefined;
}
// r 81673
Value w10969(const Call& c) { (void)c;   const Value d_66902 = c.fn->held_()[0];   
return Value((less(d_66902, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 81757
Value w10981(const Call& c) { (void)c;   const Value z_66947 = c.fn->held_()[0]; const Value K_66945 = c.fn->held_()[1];  Value X_66954 = c[0]; 
return (less(z_66947, Value(52.0), 0) ? ({ const Value t148983 = get(K_66945, NM(308), SITE(100613)); ({ const Value t148984[] = {X_66954}; invoke(t148983, NM(481), SITE(100614), t148984, uint32_t(1)); }); }) : ({ const Value t148985 = get(K_66945, NM(287), SITE(100615)); ({ const Value t148986[] = {X_66954, z_66947}; invoke(t148985, NM(6), SITE(100616), t148986, uint32_t(2)); }); }));
}
// show3 81902
Value f10993(double k_67055, Value K_67036, Value c2_67040, Value x_67045, double r_67047, Value y_67046, Value i_67037, Value L2_67044, Value d_67043) { Globals& G = *now_; 
Value t_67056 = get(K_67036, NM(90), SITE(100769));
(void)({ const Value t149228 = f10994(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_67055), MISSING, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149228, SITE(100770)); t149228; });
(void)({ const Value t149229 = c2_67040; ({ const Value t149230[] = {Value((num(x_67045) - r_67047)), Value((num(y_67046) - r_67047)), Value((2.0 * r_67047)), Value((2.0 * r_67047))}; invoke(t149229, NM(73), SITE(100771), t149230, uint32_t(4)); }); });
if ((k_67055 == 0.0)) {
{ double e_67057 = 0.0;
for (; (e_67057 < 16.0); (e_67057 = (e_67057 + 1.0))) {
{
double lon_67058 = ({ double t149234 = ({ Value t149233 = ({ const Value t149232[] = {Value(e_67057), Value(1.0)}; call(G.hash_28, undefined, t149232, uint32_t(2)); }); (num(t149233) * G.TAU8_338); }); (t149234 + (num(t_67056) * 0.16)); }); double lat2_67059 = ((num(({ const Value t149235[] = {Value(e_67057), Value(2.0)}; call(G.hash_28, undefined, t149235, uint32_t(2)); })) - 0.5) * 2.0); double s2_67060 = std::sin(lon_67058); double z_67061 = std::cos(lon_67058);
if ((z_67061 < 0.0)) {
continue;
}
double w_67062 = (r_67047 * (0.16 + (0.24 * num(({ const Value t149236[] = {Value(e_67057), Value(3.0)}; call(G.hash_28, undefined, t149236, uint32_t(2)); })))));
(void)({ const Value t149237 = c2_67040; invoke(t149237, NM(148), SITE(100772), nullptr, uint32_t(0)); });
{ double q2_67063 = 0.0;
for (; (q2_67063 < 14.0); (q2_67063 = (q2_67063 + 1.0))) {
{
double a2_67064 = ({ double t149239 = (q2_67063 / 14.0); (t149239 * G.TAU8_338); }); double rr2_67065 = ({ double t149240 = (1.0 + (0.3 * std::sin(((a2_67064 * 3.0) + e_67057)))); (t149240 + (0.16 * std::sin(((a2_67064 * 5.0) + (e_67057 * 2.0))))); });
(void)({ const Value t149241 = c2_67040; ({ const Value t149242[] = {add(add(x_67045, Value(((r_67047 * s2_67060) * std::cos(lat2_67059)))), Value((((std::cos(a2_67064) * w_67062) * rr2_67065) * Jmax(0.1, z_67061)))), Value(((num(y_67046) - (r_67047 * std::sin(lat2_67059))) + (((std::sin(a2_67064) * w_67062) * 0.7) * rr2_67065)))}; invoke(t149241, NM(62), SITE(100773), t149242, uint32_t(2)); }); });
}
} }
(void)({ const Value t149243 = c2_67040; invoke(t149243, NM(158), SITE(100774), nullptr, uint32_t(0)); });
(void)({ const Value t149245 = f10994(((Jmod(e_67057, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t149244 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t149244, Jmod(e_67057, 3.0)); })), (0.5 + (0.5 * z_67061)), K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149245, SITE(100775)); t149245; });
(void)({ const Value t149246 = c2_67040; invoke(t149246, NM(74), SITE(100776), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_67055 == 1.0)) {
{ double e_67066 = 0.0;
for (; (e_67066 < 26.0); (e_67066 = (e_67066 + 1.0))) {
{
double a2_67067 = ({ Value t149249 = ({ const Value t149248[] = {Value(e_67066), Value(5.0)}; call(G.hash_28, undefined, t149248, uint32_t(2)); }); (num(t149249) * G.TAU8_338); }); double q2_67068 = (std::sqrt(num(({ const Value t149250[] = {Value(e_67066), Value(6.0)}; call(G.hash_28, undefined, t149250, uint32_t(2)); }))) * 0.94); double w_67069 = (r_67047 * (0.04 + (0.13 * Jpow(num(({ const Value t149251[] = {Value(e_67066), Value(7.0)}; call(G.hash_28, undefined, t149251, uint32_t(2)); })), 2.0)))); double sq_67070 = std::sqrt((1.0 - ((q2_67068 * q2_67068) * 0.9)));
(void)({ const Value t149252 = c2_67040; invoke(t149252, NM(54), SITE(100777), nullptr, uint32_t(0)); });
(void)({ const Value t149253 = c2_67040; ({ const Value t149254[] = {add(x_67045, Value(((std::cos(a2_67067) * q2_67068) * r_67047))), add(y_67046, Value(((std::sin(a2_67067) * q2_67068) * r_67047)))}; invoke(t149253, NM(120), SITE(100778), t149254, uint32_t(2)); }); });
(void)({ const Value t149255 = c2_67040; ({ const Value t149256[] = {Value(a2_67067)}; invoke(t149255, NM(124), SITE(100779), t149256, uint32_t(1)); }); });
(void)({ const Value t149257 = c2_67040; invoke(t149257, NM(148), SITE(100780), nullptr, uint32_t(0)); });
(void)({ const Value t149258 = c2_67040; ({ const Value t149259[] = {Value(0.0), Value(0.0), Value((w_67069 * sq_67070)), Value(w_67069), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t149258, NM(170), SITE(100781), t149259, uint32_t(7)); }); });
(void)({ const Value t149260 = f10994((truthy(Jmod(e_67066, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149260, SITE(100782)); t149260; });
(void)({ const Value t149261 = c2_67040; invoke(t149261, NM(74), SITE(100783), nullptr, uint32_t(0)); });
(void)({ const Value t149262 = c2_67040; invoke(t149262, NM(148), SITE(100784), nullptr, uint32_t(0)); });
(void)({ const Value t149263 = c2_67040; ({ const Value t149264[] = {Value(((-w_67069) * 0.12)), Value(((-w_67069) * 0.1)), Value(((w_67069 * sq_67070) * 0.8)), Value((w_67069 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t149263, NM(170), SITE(100785), t149264, uint32_t(7)); }); });
(void)({ const Value t149265 = f10994(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149265, SITE(100786)); t149265; });
(void)({ const Value t149266 = c2_67040; invoke(t149266, NM(74), SITE(100787), nullptr, uint32_t(0)); });
(void)({ const Value t149267 = c2_67040; invoke(t149267, NM(61), SITE(100788), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_67055 == 2.0)) {
{ double j_67071 = 3.0;
for (; (j_67071 > 0.0); (j_67071 = (j_67071 - 1.0))) {
{ double e_67072 = 0.0;
for (; (e_67072 < 9.0); (e_67072 = (e_67072 + 1.0))) {
{
double a2_67073 = ({ double t149272 = ({ double t149271 = ({ double t149270 = (e_67072 / 9.0); (t149270 * G.TAU8_338); }); (t149271 + (j_67071 * 0.35)); }); (t149272 + (num(t_67056) * 0.05)); }); double w_67074 = ({ double t149274 = (r_67047 * (0.24 + (0.17 * j_67071))); (t149274 * (1.0 + (0.05 * std::sin(({ double t149273 = (num(t_67056) * 0.7); (t149273 + j_67071); }))))); });
(void)({ const Value t149275 = c2_67040; invoke(t149275, NM(148), SITE(100789), nullptr, uint32_t(0)); });
(void)({ const Value t149276 = c2_67040; ({ const Value t149277[] = {x_67045, Value((num(y_67046) - (r_67047 * 0.1)))}; invoke(t149276, NM(149), SITE(100790), t149277, uint32_t(2)); }); });
(void)({ const Value t149278 = c2_67040; ({ const Value t149279[] = {add(x_67045, Value(((std::cos((a2_67073 - 0.42)) * w_67074) * 1.2))), Value(((num(y_67046) - (r_67047 * 0.1)) + ((std::sin((a2_67073 - 0.42)) * w_67074) * 1.2))), add(x_67045, Value(((std::cos(a2_67073) * w_67074) * 1.5))), Value(((num(y_67046) - (r_67047 * 0.1)) + ((std::sin(a2_67073) * w_67074) * 1.5)))}; invoke(t149278, NM(157), SITE(100791), t149279, uint32_t(4)); }); });
(void)({ const Value t149280 = c2_67040; ({ const Value t149281[] = {add(x_67045, Value(((std::cos((a2_67073 + 0.42)) * w_67074) * 1.2))), Value(((num(y_67046) - (r_67047 * 0.1)) + ((std::sin((a2_67073 + 0.42)) * w_67074) * 1.2))), x_67045, Value((num(y_67046) - (r_67047 * 0.1)))}; invoke(t149280, NM(157), SITE(100792), t149281, uint32_t(4)); }); });
(void)({ const Value t149283 = f10994(({ Value t149282 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t149282, (j_67071 - 1.0)); }), 0.92, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149283, SITE(100793)); t149283; });
(void)({ const Value t149284 = c2_67040; invoke(t149284, NM(74), SITE(100794), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_67055 == 3.0)) {
{ double e_67075 = 0.0;
for (; (e_67075 < 9.0); (e_67075 = (e_67075 + 1.0))) {
{
(void)({ const Value t149286 = c2_67040; invoke(t149286, NM(148), SITE(100795), nullptr, uint32_t(0)); });
double b_67076 = ({ double t149287 = (num(y_67046) - (r_67047 * 0.8)); (t149287 + ((e_67075 * r_67047) * 0.2)); });
(void)({ const Value t149288 = c2_67040; ({ const Value t149289[] = {Value((num(x_67045) - r_67047)), add(y_67046, Value(r_67047))}; invoke(t149288, NM(149), SITE(100796), t149289, uint32_t(2)); }); });
{ double q2_67077 = 0.0;
for (; (q2_67077 <= 16.0); (q2_67077 = (q2_67077 + 1.0))) {
{
double v_67078 = (((q2_67077 / 16.0) * 2.0) - 1.0);
(void)({ const Value t149291 = c2_67040; ({ const Value t149292[] = {add(x_67045, Value((v_67078 * r_67047))), Value(((b_67076 + (r_67047 * ({ double t149295 = (0.06 * std::sin(({ double t149293 = ((v_67078 * 5.0) + (num(t_67056) * 0.8)); (t149293 + (e_67075 * 1.3)); }))); (t149295 + (0.03 * std::sin(({ double t149294 = ((v_67078 * 11.0) - (num(t_67056) * 0.6)); (t149294 + e_67075); })))); }))) + (((v_67078 * v_67078) * r_67047) * 0.08)))}; invoke(t149291, NM(62), SITE(100797), t149292, uint32_t(2)); }); });
}
} }
(void)({ const Value t149296 = c2_67040; ({ const Value t149297[] = {add(x_67045, Value(r_67047)), add(y_67046, Value(r_67047))}; invoke(t149296, NM(62), SITE(100798), t149297, uint32_t(2)); }); });
(void)({ const Value t149298 = c2_67040; invoke(t149298, NM(158), SITE(100799), nullptr, uint32_t(0)); });
(void)({ const Value t149301 = f10994(({ const Value t149299 = K_67036; ({ const Value t149300[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_67075 / 9.0))}; invoke(t149299, NM(360), SITE(100800), t149300, uint32_t(3)); }); }), 0.62, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(49), t149301, SITE(100801)); t149301; });
(void)({ const Value t149302 = c2_67040; invoke(t149302, NM(74), SITE(100802), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_67055 == 4.0)) {
{
(void)({ const double t149303 = Jmax(1.2, (r_67047 * 0.02)); set(c2_67040, NM(147), Value(t149303), SITE(100803)); t149303; });
{ double e_67079 = 0.0;
for (; (e_67079 < 12.0); (e_67079 = (e_67079 + 1.0))) {
{
double v_67080 = (Jmod(({ double t149305 = e_67079; (t149305 + (num(t_67056) * 0.12)); }), 12.0) / 12.0); double a2_67081 = std::cos((v_67080 * M_PI));
(void)({ const Value t149306 = c2_67040; invoke(t149306, NM(148), SITE(100804), nullptr, uint32_t(0)); });
(void)({ const Value t149307 = c2_67040; ({ const Value t149308[] = {x_67045, y_67046, Value((std::fabs(a2_67081) * r_67047)), Value(r_67047), Value(0.0), Value(((a2_67081 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_67081 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t149307, NM(170), SITE(100805), t149308, uint32_t(7)); }); });
(void)({ const Value t149310 = f10994(({ const Value t149309[] = {K_67036, Value(Jmod(e_67079, 7.0)), Value(18.0)}; call(G.hue_2452, undefined, t149309, uint32_t(3)); }), 0.95, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(146), t149310, SITE(100806)); t149310; });
(void)({ const Value t149311 = c2_67040; invoke(t149311, NM(150), SITE(100807), nullptr, uint32_t(0)); });
}
} }
{ double e_67082 = (-4.0);
for (; (e_67082 <= 4.0); (e_67082 = (e_67082 + 1.0))) {
{
double q2_67083 = (std::sqrt((1.0 - Jpow((e_67082 / 5.0), 2.0))) * r_67047);
(void)({ const Value t149313 = c2_67040; invoke(t149313, NM(148), SITE(100808), nullptr, uint32_t(0)); });
(void)({ const Value t149314 = c2_67040; ({ const Value t149315[] = {Value((num(x_67045) - q2_67083)), Value((num(y_67046) - ((e_67082 / 5.0) * r_67047)))}; invoke(t149314, NM(149), SITE(100809), t149315, uint32_t(2)); }); });
(void)({ const Value t149316 = c2_67040; ({ const Value t149317[] = {add(x_67045, Value(q2_67083)), Value((num(y_67046) - ((e_67082 / 5.0) * r_67047)))}; invoke(t149316, NM(62), SITE(100810), t149317, uint32_t(2)); }); });
(void)({ const Value t149318 = f10994(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_67036, i_67037, L2_67044, d_67043); set(c2_67040, NM(146), t149318, SITE(100811)); t149318; });
(void)({ const Value t149319 = c2_67040; invoke(t149319, NM(150), SITE(100812), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_67084 = 0.0;
for (; (e_67084 < 60.0); (e_67084 = (e_67084 + 1.0))) {
{
Value q2_67085 = f22(t_67056, 0.05, e_67084, Value(60.0), undefined); Value X_67086 = ({ Value t149322 = add(x_67045, Value((((num(({ const Value t149321[] = {Value(e_67084), Value(8.0)}; call(G.hash_28, undefined, t149321, uint32_t(2)); })) * 2.0) - 1.0) * r_67047))); add(t149322, Value((9.0 * std::sin(num(add(t_67056, Value(e_67084))))))); }); double Y_67087 = ({ double t149323 = (num(y_67046) - r_67047); (t149323 + ((num(q2_67085) * 2.0) * r_67047)); }); double w_67088 = (r_67047 * (0.05 + (0.06 * num(({ const Value t149324[] = {Value(e_67084), Value(9.0)}; call(G.hash_28, undefined, t149324, uint32_t(2)); })))));
(void)({ const Value t149325 = c2_67040; invoke(t149325, NM(54), SITE(100813), nullptr, uint32_t(0)); });
(void)({ const Value t149326 = c2_67040; ({ const Value t149327[] = {X_67086, Value(Y_67087)}; invoke(t149326, NM(120), SITE(100814), t149327, uint32_t(2)); }); });
(void)({ const Value t149328 = c2_67040; ({ const Value t149329[] = {Value(({ double t149330 = (num(t_67056) * 0.5); (t149330 + e_67084); }))}; invoke(t149328, NM(124), SITE(100815), t149329, uint32_t(1)); }); });
(void)({ const Value t149331 = c2_67040; invoke(t149331, NM(148), SITE(100816), nullptr, uint32_t(0)); });
(void)({ const Value t149332 = c2_67040; ({ const Value t149333[] = {Value(0.0), Value(0.0), Value(w_67088), Value((w_67088 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t149332, NM(170), SITE(100817), t149333, uint32_t(7)); }); });
(void)({ const Value t149337 = ({ Value t149336 = ({ Value t149334 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t149334, double(i32(e_67084) & i32(3.0))); }); f10994(t149336, (0.95 * ({ double t149335 = (num(q2_67085) * 6.0); Jmin(Jmin(1.0, t149335), ((1.0 - num(q2_67085)) * 6.0)); })), K_67036, i_67037, L2_67044, d_67043); }); set(c2_67040, NM(49), t149337, SITE(100818)); t149337; });
(void)({ const Value t149338 = c2_67040; invoke(t149338, NM(74), SITE(100819), nullptr, uint32_t(0)); });
(void)({ const Value t149339 = c2_67040; invoke(t149339, NM(61), SITE(100820), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// h4 82321
Value f11028(double q2_67326, Value i_67307, Box* e_67318, Value z_67313) { Globals& G = *now_; 
return ({ const Value t150067[] = {get(i_67307, NM(296), SITE(101242)), e_67318->v, add(Value(q2_67326), z_67313)}; call(G.hash_28, undefined, t150067, uint32_t(3)); });
}
// function 82350
Value w11032(const Call& c) { (void)c;     Value v_67342 = c[0]; 
return Value((num(v_67342) * 0.7));
}
// plain2 82645
Value w11045(const Call& c) { (void)c;     const Value t150174 = c[0]; needObject(t150174); Value t150175 = get(t150174, NM(346), SITE(101344)); if (t150175.undef()) t150175 = Value(420.0); Value near11_67381 = t150175; Value t150176 = get(t150174, NM(449), SITE(101345)); if (t150176.undef()) t150176 = Value(1000.0); Value far6_67382 = t150176; Value t150177 = get(t150174, NM(2016), SITE(101346)); if (t150177.undef()) t150177 = Value(0.016); Value fan3_67383 = t150177; Value t150178 = get(t150174, NM(32), SITE(101347)); if (t150178.undef()) t150178 = Value(9000.0); Value w_67384 = t150178; Value t150179 = get(t150174, NM(19), SITE(101348)); if (t150179.undef()) t150179 = Value(1.0); Value rough_67385 = t150179; Value t150180 = get(t150174, NM(301), SITE(101349)); if (t150180.undef()) t150180 = Value(0.0); Value side7_67386 = t150180; Value t150181 = get(t150174, NM(2949), SITE(101350)); if (t150181.undef()) t150181 = Value(0.0); Value crag2_67387 = t150181; 
return Value(function(w11046, "", 5, {side7_67386, rough_67385, fan3_67383, crag2_67387, near11_67381, far6_67382, w_67384}, 2));
}
// each 83600
Value w11152(const Call& c) { (void)c;   const Value K_67819 = c.fn->held_()[0]; const Value l_67823 = c.fn->held_()[1]; const Value T4_67821 = c.fn->held_()[2];  Value j_67826 = c[0]; 
return made(SHAPE(1739), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_67819, NM(90), SITE(101526))) * 0.7)), j_67826)))))), Value((equal(element(l_67823, j_67826), TX(1052)) ? (0.86 + (0.22 * num(({ const Value t150732 = T4_67821; ({ const Value t150733[] = {add(Value(20.0), j_67826)}; invoke(t150732, NM(313), SITE(101527), t150733, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t150734 = T4_67821; ({ const Value t150735[] = {add(Value(20.0), j_67826)}; invoke(t150734, NM(313), SITE(101528), t150735, uint32_t(1)); }); }))))))});
}
// function 83930
Value w11217(const Call& c) { (void)c;   const Value K_68108 = c.fn->held_()[0]; const Value q2_68109 = c.fn->held_()[1];   
(void)({ const Value t151476 = K_68108; ({ const Value t151477[] = {add(get(q2_68109, NM(283), SITE(101986)), Value(2.8)), get(q2_68109, NM(298), SITE(101987)), ({ Obj* t151478 = object(4); copyInto(t151478, ({ const Value t151479 = K_68108; ({ const Value t151480[] = {get(q2_68109, NM(302), SITE(101988))}; invoke(t151479, NM(466), SITE(101989), t151480, uint32_t(1)); }); })); t151478->put(NM(94), TX(877)); t151478->put(NM(649), TX(939)); t151478->put(NM(121), Value((-1.0))); Value{t151478}; })}; invoke(t151476, NM(312), SITE(101990), t151477, uint32_t(3)); }); });
return undefined;
}
// function 84093
Value w11238(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68231 = c.fn->held_()[0]; const Value q2_68232 = c.fn->held_()[1]; const Value T4_68233 = c.fn->held_()[2];   
{ double j_68238 = 0.0;
for (; (j_68238 < 2.0); (j_68238 = (j_68238 + 1.0))) {
(void)({ const Value t151879 = K_68231; ({ const Value t151880[] = {Value(({ double t151881 = (num(get(q2_68232, NM(283), SITE(102238))) - 1.5); (t151881 + (j_68238 * 3.0)); })), get(q2_68232, NM(298), SITE(102239)), ({ Obj* t151882 = object(3); copyInto(t151882, ({ const Value t151883 = K_68231; ({ const Value t151884[] = {({ Value t151885 = get(q2_68232, NM(302), SITE(102240)); add(t151885, Value(j_68238)); })}; invoke(t151883, NM(466), SITE(102241), t151884, uint32_t(1)); }); })); t151882->put(NM(94), TX(877)); t151882->put(NM(121), Value((truthy(j_68238) ? (-1.0) : 1.0))); Value{t151882}; })}; invoke(t151879, NM(312), SITE(102242), t151880, uint32_t(3)); }); });
} }
(void)({ const Value t151886[] = {K_68231, q2_68232, made(SHAPE(1761), {({ Value t151889 = listed({TX(1762), TX(1763), TX(1297)}); element(t151889, double(i32((num(({ const Value t151887 = T4_68233; ({ const Value t151888[] = {Value(3.0)}; invoke(t151887, NM(313), SITE(102243), t151888, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_68232, NM(283), SITE(102244)), Value(6.0)), Value(4.8), TX(7447)})}; call(G.van_2644, undefined, t151886, uint32_t(3)); });
return undefined;
}
// function 85563
Value w11369(const Call& c) { (void)c;   const Value S37_68915 = c.fn->held_()[0]; const Value x_68916 = c.fn->held_()[1]; const Value e_68917 = c.fn->held_()[2];   
const Value t153937 = S37_68915; needObject(t153937); Value K_68918 = get(t153937, NM(965), SITE(103650)); Value r_68919 = get(t153937, NM(313), SITE(103651));
if (less(({ const Value t153938[] = {Value(70.0)}; call(r_68919, undefined, t153938, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t153941 = add(get(S37_68915, NM(300), SITE(103652)), x_68916); Value t153942 = add(get(S37_68915, NM(298), SITE(103653)), Value(0.4)); Value t153943 = add(get(S37_68915, NM(302), SITE(103654)), e_68917); f3424(K_68918, t153941, t153942, t153943, made(SHAPE(7), {(less(({ const Value t153939[] = {Value(71.0)}; call(r_68919, undefined, t153939, uint32_t(1)); }), Value(0.3), 0) ? TX(640) : TX(208)), Value((less(({ const Value t153940[] = {Value(72.0)}; call(r_68919, undefined, t153940, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t153944 = S37_68915; ({ const Value t153945[] = {x_68916, made(SHAPE(1784), {Value((-0.4)), Value((less(({ const Value t153946[] = {Value(72.0)}; call(r_68919, undefined, t153946, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t153947[] = {Value(71.0)}; call(r_68919, undefined, t153947, uint32_t(1)); }), Value(0.4), 0) ? TX(640) : TX(208))}), e_68917}; invoke(t153944, NM(312), SITE(103655), t153945, uint32_t(3)); }); });
}
return undefined;
}
// pot 85777
Value f11406(double x_69027, double y_69028, double w_69029, Value q2_69030, Value P14_69023, Value mat5_69024) { 
return ({ const Value t154320 = P14_69023; ({ const Value t154321[] = {listed({listed({Value((x_69027 - (w_69029 * 0.24))), Value(y_69028)}), listed({Value((x_69027 - (w_69029 * 0.5))), Value((y_69028 + (w_69029 * 0.36)))}), listed({Value((x_69027 - (w_69029 * 0.36))), Value((y_69028 + (w_69029 * 0.74)))}), listed({Value((x_69027 - (w_69029 * 0.2))), Value((y_69028 + (w_69029 * 0.84)))}), listed({Value((x_69027 - (w_69029 * 0.27))), Value((y_69028 + (w_69029 * 0.95)))}), listed({Value((x_69027 + (w_69029 * 0.27))), Value((y_69028 + (w_69029 * 0.95)))}), listed({Value((x_69027 + (w_69029 * 0.2))), Value((y_69028 + (w_69029 * 0.84)))}), listed({Value((x_69027 + (w_69029 * 0.36))), Value((y_69028 + (w_69029 * 0.74)))}), listed({Value((x_69027 + (w_69029 * 0.5))), Value((y_69028 + (w_69029 * 0.36)))}), listed({Value((x_69027 + (w_69029 * 0.24))), Value(y_69028)})}), ({ const Value t154322[] = {q2_69030}; call(mat5_69024, undefined, t154322, uint32_t(1)); })}; invoke(t154320, NM(129), SITE(103881), t154321, uint32_t(2)); }); });
}
// rosehouses 88567
Value w11602(const Call& c) { Globals& G = *now_; (void)c;     Value K_70346 = c[0]; Value i_70347 = c[1]; Value T4_70348 = c[2]; 
Value P14_70349 = ({ const Value t158040[] = {K_70346, T4_70348}; call(G.P02_2742, undefined, t158040, uint32_t(2)); }); const Value t158041 = K_70346; needObject(t158041); Value L2_70350 = get(t158041, NM(97), SITE(106045));
{ double y_70351 = 1.0;
for (; (y_70351 >= 0.0); (y_70351 = (y_70351 - 1.0))) {
{ double e_70352 = 0.0;
for (; (e_70352 < 11.0); (e_70352 = (e_70352 + 1.0))) {
{
double a2_70353 = ({ double t158044 = ((-46.0) + (e_70352 * 8.4)); (t158044 + (y_70351 * 3.0)); }); double b_70354 = (y_70351 * 2.6);
(void)({ const Value t158045 = P14_70349; ({ const Value t158046[] = {listed({listed({Value(a2_70353), Value(b_70354)}), listed({Value(a2_70353), Value((b_70354 + 2.6))}), listed({Value((a2_70353 + 1.0)), Value((b_70354 + 4.6)), Value((a2_70353 + 4.2)), Value((b_70354 + 4.7))}), listed({Value((a2_70353 + 7.4)), Value((b_70354 + 4.6)), Value((a2_70353 + 8.4)), Value((b_70354 + 2.6))}), listed({Value((a2_70353 + 8.4)), Value(b_70354)})}), ({ const Value t158047 = K_70346; ({ const Value t158048[] = {({ const Value t158049 = K_70346; ({ const Value t158050[] = {({ const Value t158051 = K_70346; ({ const Value t158052[] = {({ const Value t158053 = L2_70350; ({ const Value t158054[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t158053, NM(393), SITE(106046), t158054, uint32_t(1)); }); }), get(L2_70350, NM(399), SITE(106047)), Value(0.2)}; invoke(t158051, NM(360), SITE(106048), t158052, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t158058 = (0.5 * num(get(L2_70350, NM(79), SITE(106049)))); (t158058 * num(({ const Value t158055 = L2_70350; ({ const Value t158056[] = {({ const Value t158057[] = {Value(e_70352), Value(y_70351), get(i_70347, NM(296), SITE(106050))}; call(G.hash_28, undefined, t158057, uint32_t(3)); }), Value(0.4)}; invoke(t158055, NM(395), SITE(106051), t158056, uint32_t(2)); }); }))); }))}; invoke(t158049, NM(360), SITE(106052), t158050, uint32_t(3)); }); })}; invoke(t158047, NM(359), SITE(106053), t158048, uint32_t(1)); }); })}; invoke(t158045, NM(596), SITE(106054), t158046, uint32_t(2)); }); });
}
} }
} }
{ double e_70355 = 0.0;
for (; (e_70355 < 11.0); (e_70355 = (e_70355 + 1.0))) {
{
double a2_70356 = ((-46.0) + (e_70355 * 8.4));
(void)({ const Value t158060 = P14_70349; ({ const Value t158061[] = {Value((a2_70356 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t158062 = T4_70348; ({ const Value t158063[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; invoke(t158062, NM(366), SITE(106055), t158063, uint32_t(1)); }); }), Value(false)}; invoke(t158060, NM(259), SITE(106056), t158061, uint32_t(6)); }); });
{ double k_70357 = 0.0;
for (; (k_70357 < 11.0); (k_70357 = (k_70357 + 1.0))) {
(void)({ const Value t158065 = P14_70349; ({ const Value t158066[] = {Value(((a2_70356 + 1.3) + (k_70357 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70357) & i32(1.0))))), Value(0.2), ({ const Value t158067 = T4_70348; ({ const Value t158068[] = {({ Value t158069 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t158069, Jmod(e_70355, 3.0)); })}; invoke(t158067, NM(366), SITE(106057), t158068, uint32_t(1)); }); }), Value(false)}; invoke(t158065, NM(130), SITE(106058), t158066, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t158070 = K_70346; ({ const Value t158071[] = {made(SHAPE(534), {TX(7320), Value((num(get(i_70347, NM(283), SITE(106059))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(6481), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70347, NM(298), SITE(106060))) - 1.0)), Value(function(w11603, "", 1, {K_70346, i_70347}, 2))}; invoke(t158070, NM(1450), SITE(106061), t158071, uint32_t(3)); }); });
return undefined;
}
// tentsouk 88634
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K_70403 = c[0]; Value i_70404 = c[1]; Value T4_70405 = c[2]; 
const Value t158203 = T4_70405; needObject(t158203); Value r_70406 = get(t158203, NM(313), SITE(106121)); Value P14_70407 = ({ const Value t158204[] = {K_70403, T4_70405}; call(G.P02_2742, undefined, t158204, uint32_t(2)); });
{ double y_70408 = 1.0;
for (; (y_70408 >= 0.0); (y_70408 = (y_70408 - 1.0))) {
{ double e_70409 = 0.0;
for (; (e_70409 < 8.0); (e_70409 = (e_70409 + 1.0))) {
{
double a2_70410 = ({ double t158207 = ((-30.0) + (e_70409 * 7.6)); (t158207 + (y_70408 * 3.0)); }); double b_70411 = (y_70408 * 1.4); Value q2_70412 = ({ Value t158210 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t158210, Jmod(num(({ double t158209 = ({ double t158208 = (e_70409 * 3.0); (t158208 + y_70408); }); add(Value(t158209), get(i_70404, NM(296), SITE(106122))); })), 4.0)); });
(void)({ const Value t158211 = P14_70407; ({ const Value t158212[] = {listed({listed({Value(a2_70410), Value((b_70411 + 1.6))}), listed({Value((a2_70410 + 1.4)), Value((b_70411 + 2.0)), Value((a2_70410 + 2.8)), Value((b_70411 + 3.2))}), listed({Value((a2_70410 + 4.2)), Value((b_70411 + 2.0)), Value((a2_70410 + 5.6)), Value((b_70411 + 1.6))})}), ({ const Value t158213 = T4_70405; ({ const Value t158214[] = {q2_70412}; invoke(t158213, NM(366), SITE(106123), t158214, uint32_t(1)); }); })}; invoke(t158211, NM(596), SITE(106124), t158212, uint32_t(2)); }); });
(void)({ const Value t158215 = P14_70407; ({ const Value t158216[] = {listed({listed({listed({Value(a2_70410), Value((b_70411 + 1.6))}), listed({Value((a2_70410 - 0.5)), Value(b_70411)})}), listed({listed({Value((a2_70410 + 5.6)), Value((b_70411 + 1.6))}), listed({Value((a2_70410 + 6.1)), Value(b_70411)})}), listed({listed({Value((a2_70410 + 2.8)), Value(b_70411)}), listed({Value((a2_70410 + 2.8)), Value((b_70411 + 3.0))})})}), ({ const Value t158217 = T4_70405; ({ const Value t158218[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t158217, NM(366), SITE(106125), t158218, uint32_t(1)); }); }), Value(0.9)}; invoke(t158215, NM(372), SITE(106126), t158216, uint32_t(3)); }); });
if (!truthy(y_70408)) {
{ double k_70413 = 0.0;
for (; (k_70413 < 6.0); (k_70413 = (k_70413 + 1.0))) {
(void)({ const Value t158220 = P14_70407; ({ const Value t158221[] = {Value(((a2_70410 + 0.6) + (k_70413 * 0.8))), Value(0.26), Value(0.3), ({ const Value t158222 = T4_70405; ({ const Value t158223[] = {({ Value t158225 = listed({listed({Value(112.0), Value(140.0), Value(72.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t158225, Jmod(({ double t158224 = e_70409; (t158224 + double(i32(k_70413) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t158222, NM(366), SITE(106127), t158223, uint32_t(1)); }); }), Value(less(get(T4_70405, NM(361), SITE(106128)), Value(3.0), 1))}; invoke(t158220, NM(130), SITE(106129), t158221, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t158226[] = {K_70403, ({ const Value t158227[] = {K_70403, get(i_70404, NM(296), SITE(106130))}; call(G.day10_2613, undefined, t158227, uint32_t(2)); }), Value(function(w11609, "", 0, {K_70403, i_70404}, 2))}; call(G.show_2615, undefined, t158226, uint32_t(3)); });
(void)({ r_70406; undefined; });
return undefined;
}
// bandas 88842
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value K_70555 = c[0]; Value i_70556 = c[1]; Value T4_70557 = c[2]; 
const Value t158736 = T4_70557; needObject(t158736); Value r_70558 = get(t158736, NM(313), SITE(106443)); Value P14_70559 = ({ const Value t158737[] = {K_70555, T4_70557}; call(G.P02_2742, undefined, t158737, uint32_t(2)); }); Value th_70560 = ({ const Value t158738 = T4_70557; ({ const Value t158739[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158738, NM(366), SITE(106444), t158739, uint32_t(1)); }); });
for (Walk t158740(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158740.next();) { Value a2_70561 = t158740.now();
(void)({ Value t158742 = add(get(i_70556, NM(283), SITE(106445)), a2_70561); Value t158743 = add(get(i_70556, NM(298), SITE(106446)), Value(2.0)); double t158744 = (9.0 + (4.0 * num(({ const Value t158741[] = {add(a2_70561, Value(40.0))}; call(r_70558, undefined, t158741, uint32_t(1)); })))); double t158745 = double(i32(num(a2_70561)) & i32(7.0)); f3420(K_70555, TX(2137), t158742, t158743, Value(t158744), Value(t158745), get(T4_70557, NM(366), SITE(106447)), undefined, undefined); });
}
{ double e_70562 = 0.0;
for (; (e_70562 < 4.0); (e_70562 = (e_70562 + 1.0))) {
{
double a2_70563 = ((-22.0) + (e_70562 * 13.6));
(void)({ const Value t158747 = P14_70559; ({ const Value t158748[] = {Value(a2_70563), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158749 = T4_70557; ({ const Value t158750[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158749, NM(366), SITE(106448), t158750, uint32_t(1)); }); })}; invoke(t158747, NM(259), SITE(106449), t158748, uint32_t(5)); }); });
(void)({ const Value t158751 = P14_70559; ({ const Value t158752[] = {Value((a2_70563 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158753 = T4_70557; ({ const Value t158754[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158753, NM(366), SITE(106450), t158754, uint32_t(1)); }); })}; invoke(t158751, NM(259), SITE(106451), t158752, uint32_t(5)); }); });
(void)({ const Value t158755 = P14_70559; ({ const Value t158756[] = {Value((a2_70563 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158757[] = {K_70555, ({ const Value t158758[] = {Value((e_70562 + 10.0))}; call(r_70558, undefined, t158758, uint32_t(1)); }), G.OIL_2741}; call(G.pane2_1565, undefined, t158757, uint32_t(3)); })}; invoke(t158755, NM(259), SITE(106452), t158756, uint32_t(5)); }); });
(void)({ const Value t158759 = P14_70559; ({ const Value t158760[] = {listed({listed({Value((a2_70563 - 1.4)), Value(1.9)}), listed({Value((a2_70563 + 0.4)), Value(4.4)}), listed({Value((a2_70563 + 3.0)), Value(5.4)}), listed({Value((a2_70563 + 5.6)), Value(4.4)}), listed({Value((a2_70563 + 7.4)), Value(1.9)}), listed({Value((a2_70563 + 5.0)), Value(2.2)}), listed({Value((a2_70563 + 3.0)), Value(1.9)}), listed({Value((a2_70563 + 1.0)), Value(2.2)})}), th_70560}; invoke(t158759, NM(129), SITE(106453), t158760, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70555, NM(97), SITE(106454)), NM(79), SITE(106455)), Value(0.01), 1)) {
(void)({ const Value t158761[] = {K_70555, P14_70559, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2741, Value(1.0), Value(2.8)}; call(G.lampRow_1616, undefined, t158761, uint32_t(6)); });
}
return undefined;
}
// species 89918
Value w11719(const Call& c) { (void)c;     Value r_71002 = c[0]; 
return (less(r_71002, Value(0.8), 0) ? listed({TX(1595), Value(0.4), Value(0.9)}) : listed({TX(251), Value(0.5), Value(1.6)}));
}
// dry 90291
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value d_71017 = c[0]; 
return Value(((0.2 * num(({ const Value t159749[] = {d_71017}; call(G.rainNorth_2797, undefined, t159749, uint32_t(1)); }))) - 0.4));
}
// function 90872
Value w11786(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71159 = c.fn->held_()[0];  Value i_71161 = c[0]; Value X_71162 = c[1]; Value m3_71163 = c[2]; 

if (((!equal(({ const Value t160185[] = {K_71159, X_71162}; call(G.kind2_2818, undefined, t160185, uint32_t(2)); }), TX(2085)) || !truthy(({ const Value t160186[] = {K_71159, X_71162, Value(80.0)}; call(G.isTown_2817, undefined, t160186, uint32_t(3)); }))) || less(f11787(0.0, K_71159, i_71161), Value(0.8), 1))) {
return undefined;
}
Value P14_71165 = ({ const Value t160187[] = {K_71159, ({ const Value t160188 = K_71159; ({ const Value t160189[] = {X_71162, Value(84.0)}; invoke(t160188, NM(419), SITE(107322), t160189, uint32_t(2)); }); }), add(({ const Value t160190 = K_71159; ({ const Value t160191[] = {({ const Value t160192 = get(K_71159, NM(287), SITE(107323)); ({ const Value t160193[] = {X_71162, Value(84.0)}; invoke(t160192, NM(6), SITE(107324), t160193, uint32_t(2)); }); }), Value(84.0)}; invoke(t160190, NM(420), SITE(107325), t160191, uint32_t(2)); }); }), Value(1.0)), m3_71163, ({ const Value t160194 = K_71159; ({ const Value t160195[] = {({ const Value t160196 = K_71159; ({ const Value t160197[] = {get(K_71159, NM(92), SITE(107326)), get(get(K_71159, NM(97), SITE(107327)), NM(399), SITE(107328)), Value(0.15)}; invoke(t160196, NM(360), SITE(107329), t160197, uint32_t(3)); }); }), Value(0.6)}; invoke(t160194, NM(359), SITE(107330), t160195, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t160187, uint32_t(5)); }); double fl_71166 = (4.0 + double(i32((Jpow(num(f11787(1.0, K_71159, i_71161)), 1.6) * 7.0)) | i32(0.0))); double H5_71167 = ((fl_71166 * 3.1) + 1.0); double w_71168 = (4.4 + (1.8 * num(f11787(2.0, K_71159, i_71161)))); Value mat5_71169 = ({ const Value t160198[] = {K_71159}; call(G.near6_1563, undefined, t160198, uint32_t(1)); }); Value wall4_71170 = ({ const Value t160199[] = {({ Value t160200 = G.WASH_1606; element(t160200, double(i32((num(f11787(3.0, K_71159, i_71161)) * 8.0)) | i32(0.0))); })}; call(mat5_71169, undefined, t160199, uint32_t(1)); });
(void)({ const Value t160201 = P14_71165; ({ const Value t160202[] = {Value(0.0), Value(0.0), Value(w_71168), Value(H5_71167), wall4_71170}; invoke(t160201, NM(259), SITE(107331), t160202, uint32_t(5)); }); });
(void)({ const Value t160203 = P14_71165; ({ const Value t160204[] = {Value((-0.1)), Value((H5_71167 - 0.1)), Value((w_71168 + 0.2)), Value(0.5), ({ const Value t160205[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71169, undefined, t160205, uint32_t(1)); })}; invoke(t160203, NM(259), SITE(107332), t160204, uint32_t(5)); }); });
{ double f3_71172 = 3.0;
for (; (f3_71172 < fl_71166); (f3_71172 = (f3_71172 + 1.0))) {
{
double n3_71173 = ((w_71168 > 5.2) ? 3.0 : 2.0); double g_71174 = ((w_71168 - 1.0) / n3_71173);
{ double e_71175 = 0.0;
for (; (e_71175 < n3_71173); (e_71175 = (e_71175 + 1.0))) {
(void)({ const Value t160208 = P14_71165; ({ const Value t160209[] = {Value((0.6 + (e_71175 * g_71174))), Value(((f3_71172 * 3.1) + 0.5)), Value((g_71174 - 0.22)), Value(1.7), ({ const Value t160210[] = {K_71159, ({ const Value t160211[] = {i_71161, Value(({ double t160212 = (f3_71172 * 5.0); (t160212 + e_71175); })), Value(11.0)}; call(G.hash_28, undefined, t160211, uint32_t(3)); })}; call(G.pane2_1565, undefined, t160210, uint32_t(2)); }), Value(false)}; invoke(t160208, NM(259), SITE(107333), t160209, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t160213 = P14_71165; ({ const Value t160214[] = {({ const Value t160215 = global(NM(319), SITE(107334)); ({ const Value t160216[] = {made(SHAPE(14), {Value(Jmax(0.0, (fl_71166 - 3.0)))}), Value(function(w11788, "", 2, {Value(w_71168)}, 2))}; invoke(t160215, NM(320), SITE(107335), t160216, uint32_t(2)); }); }), ({ const Value t160217[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71169, undefined, t160217, uint32_t(1)); }), Value((0.22 * num(m3_71163)))}; invoke(t160213, NM(372), SITE(107336), t160214, uint32_t(3)); }); });
if (less(f11787(4.0, K_71159, i_71161), Value(0.6), 0)) {
{
(void)({ const Value t160218 = P14_71165; ({ const Value t160219[] = {Value((w_71168 * 0.5)), Value((H5_71167 + 0.4)), Value(1.6), Value(1.1), ({ const Value t160220[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71169, undefined, t160220, uint32_t(1)); })}; invoke(t160218, NM(259), SITE(107337), t160219, uint32_t(5)); }); });
}
} else {
(void)({ const Value t160221 = P14_71165; ({ const Value t160222[] = {listed({listed({listed({Value(1.0), Value(H5_71167)}), listed({Value(1.0), Value((H5_71167 + 3.6))})}), listed({listed({Value(0.4), Value((H5_71167 + 3.2))}), listed({Value(1.6), Value((H5_71167 + 3.2))})})}), get(P14_71165, NM(365), SITE(107338)), Value(1.0)}; invoke(t160221, NM(372), SITE(107339), t160222, uint32_t(3)); }); });
}
if (less(f11787(5.0, K_71159, i_71161), Value(0.3), 0)) {
{
(void)({ const Value t160223 = P14_71165; ({ const Value t160224[] = {listed({listed({Value(0.0), Value((H5_71167 + 0.4))}), listed({Value(0.0), Value((H5_71167 + 2.3))}), listed({Value(w_71168), Value((H5_71167 + 2.6))}), listed({Value(w_71168), Value((H5_71167 + 0.4))})}), ({ const Value t160225[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71169, undefined, t160225, uint32_t(1)); })}; invoke(t160223, NM(129), SITE(107340), t160224, uint32_t(2)); }); });
(void)({ const Value t160226 = P14_71165; ({ const Value t160227[] = {listed({listed({Value((-0.3)), Value((H5_71167 + 2.2))}), listed({Value((-0.3)), Value((H5_71167 + 2.5))}), listed({Value((w_71168 + 0.3)), Value((H5_71167 + 2.9))}), listed({Value((w_71168 + 0.3)), Value((H5_71167 + 2.6))})}), ({ const Value t160228[] = {({ Value t160229 = G.TIN_1604; element(t160229, double(i32((num(f11787(6.0, K_71159, i_71161)) * 5.0)) | i32(0.0))); })}; call(mat5_71169, undefined, t160228, uint32_t(1)); })}; invoke(t160226, NM(129), SITE(107341), t160227, uint32_t(2)); }); });
}
}
return undefined;
}
// coco 92105
Value w11884(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160897[] = {Value(8.0), ({ const Value t160898[] = {G.palm_1582}; call(G.mid3_1591, undefined, t160898, uint32_t(1)); })}; call(G.set3_1574, undefined, t160897, uint32_t(2)); });
}
// spiraltower 93008
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value K_71970 = c[0]; Value i_71971 = c[1]; Value T4_71972 = c[2]; 
Value P14_71973 = ({ const Value t162238[] = {K_71970, i_71971, T4_71972}; call(G.begin2_2871, undefined, t162238, uint32_t(3)); }); Value q2_71974 = ({ const Value t162239 = T4_71972; ({ const Value t162240[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t162239, NM(366), SITE(108454), t162240, uint32_t(1)); }); });
(void)({ const Value t162241 = P14_71973; ({ const Value t162242[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_71974, Value(Jmax(1.6, (0.9 * num(get(P14_71973, NM(361), SITE(108455))))))}; invoke(t162241, NM(372), SITE(108456), t162242, uint32_t(3)); }); });
(void)({ const Value t162243 = P14_71973; ({ const Value t162244[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_71974, Value(Jmax(1.1, (0.7 * num(get(P14_71973, NM(361), SITE(108457))))))}; invoke(t162243, NM(372), SITE(108458), t162244, uint32_t(3)); }); });
(void)({ const Value t162245 = P14_71973; ({ const Value t162246[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_71974}; invoke(t162245, NM(259), SITE(108459), t162246, uint32_t(5)); }); });
(void)({ const Value t162247 = P14_71973; ({ const Value t162248[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_71974}; invoke(t162247, NM(259), SITE(108460), t162248, uint32_t(5)); }); });
(void)({ const Value t162249 = P14_71973; ({ const Value t162250[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_71974}; invoke(t162249, NM(259), SITE(108461), t162250, uint32_t(5)); }); });
(void)({ const Value t162251 = P14_71973; ({ const Value t162252[] = {({ const Value t162253 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t162254[] = {Value(function(w11949, "", 1, {}, 2))}; invoke(t162253, NM(41), SITE(108462), t162254, uint32_t(1)); }); })}; invoke(t162251, NM(372), SITE(108463), t162252, uint32_t(1)); }); });
return undefined;
}
// rocketpark 93252
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_72135 = c[0]; Value i_72136 = c[1]; Value T4_72137 = c[2]; 
Value P14_72138 = ({ const Value t162862[] = {K_72135, i_72136, T4_72137}; call(G.begin2_2871, undefined, t162862, uint32_t(3)); }); Value w_72139 = ({ const Value t162863 = T4_72137; ({ const Value t162864[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162863, NM(366), SITE(108831), t162864, uint32_t(1)); }); }); Value b_72140 = ({ const Value t162865 = T4_72137; ({ const Value t162866[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162865, NM(366), SITE(108832), t162866, uint32_t(1)); }); }); Value o_72141 = ({ const Value t162867 = T4_72137; ({ const Value t162868[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162867, NM(366), SITE(108833), t162868, uint32_t(1)); }); });

(void)f11965((-26.0), 1.7, 34.0, w_72139, P14_72138, b_72140);
(void)f11965((-13.0), 1.5, 28.0, w_72139, P14_72138, b_72140);
(void)f11965((-2.0), 1.2, 22.0, o_72141, P14_72138, b_72140);
(void)f11965(8.0, 2.0, 40.0, w_72139, P14_72138, b_72140);
(void)f11965(19.0, 1.1, 18.0, w_72139, P14_72138, b_72140);
(void)({ const Value t162869 = P14_72138; ({ const Value t162870[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162871 = T4_72137; ({ const Value t162872[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162871, NM(366), SITE(108834), t162872, uint32_t(1)); }); })}; invoke(t162869, NM(259), SITE(108835), t162870, uint32_t(5)); }); });
(void)({ const Value t162873 = P14_72138; ({ const Value t162874[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162875 = T4_72137; ({ const Value t162876[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162875, NM(366), SITE(108836), t162876, uint32_t(1)); }); })}; invoke(t162873, NM(129), SITE(108837), t162874, uint32_t(2)); }); });
(void)({ const Value t162877 = P14_72138; ({ const Value t162878[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162879 = T4_72137; ({ const Value t162880[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162879, NM(366), SITE(108838), t162880, uint32_t(1)); }); })}; invoke(t162877, NM(259), SITE(108839), t162878, uint32_t(5)); }); });
(void)({ const Value t162881 = P14_72138; ({ const Value t162882[] = {TX(7689), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162883 = K_72135; ({ const Value t162884[] = {({ const Value t162885 = K_72135; ({ const Value t162886[] = {({ const Value t162887 = get(K_72135, NM(97), SITE(108840)); ({ const Value t162888[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162887, NM(393), SITE(108841), t162888, uint32_t(1)); }); }), get(get(K_72135, NM(97), SITE(108842)), NM(287), SITE(108843)), Value(0.1)}; invoke(t162885, NM(360), SITE(108844), t162886, uint32_t(3)); }); })}; invoke(t162883, NM(359), SITE(108845), t162884, uint32_t(1)); }); })}; invoke(t162881, NM(60), SITE(108846), t162882, uint32_t(5)); }); });
(void)({ const Value t162889[] = {K_72135, P14_72138, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE26_2860, Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t162889, uint32_t(6)); });
return undefined;
}
// ghostwalk 96366
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K_73879 = c[0]; Value q2_73880 = c[1]; Value T4_73881 = c[2]; 
double dir_73882 = (less(({ const Value t168093 = T4_73881; ({ const Value t168094[] = {Value(1.0)}; invoke(t168093, NM(313), SITE(111863), t168094, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168096 = listOf(({ const Value t168095[] = {K_73879, T4_73881, Value(0.7), Value(34.0)}; call(G.pace3_2978, undefined, t168095, uint32_t(4)); })); Value u_73883 = element(t168096, 0.0); Value a2_73884 = element(t168096, 1.0);
(void)({ const Value t168097[] = {K_73879, a2_73884, Value(function(w12226, "", 0, {K_73879, q2_73880, Value(dir_73882), u_73883, T4_73881}, 2))}; call(G.faded2_2979, undefined, t168097, uint32_t(3)); });
return undefined;
}
// r 96622
Value f12250(double n3_74004, Value K_73995, Value i_73997) { Globals& G = *now_; 
return ({ const Value t168384[] = {get(get(K_73995, NM(308), SITE(112028)), NM(296), SITE(112029)), Value((2720.0 + n3_74004)), i_73997}; call(G.hash_28, undefined, t168384, uint32_t(3)); });
}
// species 97041
Value w12291(const Call& c) { (void)c;     Value r_74136 = c[0]; 
return (less(r_74136, Value(0.34), 0) ? listed({TX(7782), Value(6.0), Value(13.0)}) : (less(r_74136, Value(0.6), 0) ? listed({TX(2145), Value(4.0), Value(9.0)}) : (less(r_74136, Value(0.84), 0) ? listed({TX(7817), Value(1.4), Value(2.4)}) : listed({TX(2181), Value(2.0), Value(4.0)}))));
}
// nose 99011
Value f12377(double x02_74482, double k_74483, Value P14_74457, double H5_74461, double N8_74477, Value w_74478) { 
return ({ const Value t169284 = P14_74457; ({ const Value t169285[] = {listed({listed({Value(x02_74482), Value((H5_74461 + 4.4))}), listed({Value((x02_74482 + ((k_74483 * N8_74477) * 0.5))), Value((H5_74461 + 4.3)), Value((x02_74482 + ((k_74483 * N8_74477) * 0.8))), Value((H5_74461 + 2.4))}), listed({Value((x02_74482 + (k_74483 * N8_74477))), Value((H5_74461 + 1.6)), Value((x02_74482 + ((k_74483 * N8_74477) * 0.97))), Value((H5_74461 + 0.9))}), listed({Value(x02_74482), Value((H5_74461 + 0.9))})}), w_74478}; invoke(t169284, NM(596), SITE(112502), t169285, uint32_t(2)); }); });
}
// tetra 99853
Value w12453(const Call& c) { (void)c;     Value P14_75073 = c[0]; Value a2_75074 = c[1]; Value b_75075 = c[2]; Value q2_75076 = c[3]; Value t171127 = c[4]; if (t171127.undef()) t171127 = Value(1.0); Value k_75077 = t171127; 
(void)({ const Value t171128 = P14_75073; ({ const Value t171129[] = {listed({listed({Value((num(a2_75074) - (1.0 * num(k_75077)))), b_75075}), listed({Value((num(a2_75074) - (0.55 * num(k_75077)))), add(b_75075, Value((0.15 * num(k_75077))))}), listed({Value((num(a2_75074) - (0.25 * num(k_75077)))), add(b_75075, Value((0.8 * num(k_75077))))}), listed({Value((num(a2_75074) - (0.28 * num(k_75077)))), add(b_75075, Value((1.6 * num(k_75077))))}), listed({add(a2_75074, Value((0.28 * num(k_75077)))), add(b_75075, Value((1.6 * num(k_75077))))}), listed({add(a2_75074, Value((0.25 * num(k_75077)))), add(b_75075, Value((0.8 * num(k_75077))))}), listed({add(a2_75074, Value((0.55 * num(k_75077)))), add(b_75075, Value((0.15 * num(k_75077))))}), listed({add(a2_75074, Value((1.0 * num(k_75077)))), b_75075}), listed({add(a2_75074, Value((0.8 * num(k_75077)))), Value((num(b_75075) - (0.4 * num(k_75077))))}), listed({a2_75074, add(b_75075, Value((0.1 * num(k_75077))))}), listed({Value((num(a2_75074) - (0.8 * num(k_75077)))), Value((num(b_75075) - (0.4 * num(k_75077))))})}), q2_75076}; invoke(t171128, NM(129), SITE(113455), t171129, uint32_t(2)); }); });
return undefined;
}
// fireworks 100839
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K_75732 = c[0]; Value q2_75733 = c[1]; Value T4_75734 = c[2]; 
const Value t172992 = K_75732; needObject(t172992); Value c2_75735 = get(t172992, NM(127), SITE(114551)); Value L2_75736 = get(t172992, NM(97), SITE(114552)); Value C3_75737 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t172993[] = {K_75732}; call(G.eve_1652, undefined, t172993, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t172994 = c2_75735; invoke(t172994, NM(54), SITE(114553), nullptr, uint32_t(0)); });
(void)({ const Value t172995 = TX(434); set(c2_75735, NM(65), t172995, SITE(114554)); t172995; });
{ Box* j_75738 = box(Value(0.0));
for (bool t172996 = false;; t172996 = true) { if (t172996) { j_75738 = box(j_75738->v); (j_75738->v = Value((num(j_75738->v) + 1.0)));
 } if (!less(j_75738->v, Value(4.0), 0)) break;
{
Value p_75739 = ({ double t173000 = ({ Value t172998 = get(K_75732, NM(90), SITE(114555)); (num(t172998) / (3.4 + (0.7 * num(({ const Value t172997[] = {get(q2_75733, NM(302), SITE(114556)), j_75738->v}; call(G.hash_28, undefined, t172997, uint32_t(2)); }))))); }); add(Value(t173000), ({ const Value t172999[] = {get(q2_75733, NM(302), SITE(114557)), j_75738->v, Value(1.0)}; call(G.hash_28, undefined, t172999, uint32_t(3)); })); }); double k_75740 = std::floor(num(p_75739)); double u_75741 = (num(p_75739) - k_75740); Value X_75743 = ({ Value t173002 = get(T4_75734, NM(0), SITE(114558)); add(t173002, Value(({ double t173001 = ((num(f12560(1.0, q2_75733, j_75738, k_75740)) - 0.5) * 210.0); (t173001 * num(get(T4_75734, NM(361), SITE(114559)))); }))); }); double H5_75744 = ({ double t173003 = (90.0 + (130.0 * num(f12560(2.0, q2_75733, j_75738, k_75740)))); (t173003 * num(get(T4_75734, NM(361), SITE(114560)))); });
if (less(f12560(9.0, q2_75733, j_75738, k_75740), Value(0.2), 0)) {
continue;
}
if ((u_75741 < 0.25)) {
{
double e2_75754 = (u_75741 / 0.25);
(void)({ const Value t173007 = ({ const Value t173004 = K_75732; ({ const Value t173005[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t173006[] = {K_75732}; call(G.eve_1652, undefined, t173006, uint32_t(1)); }))))}; invoke(t173004, NM(359), SITE(114561), t173005, uint32_t(2)); }); }); set(c2_75735, NM(49), t173007, SITE(114562)); t173007; });
(void)({ const Value t173008 = c2_75735; ({ const Value t173009[] = {Value((num(X_75743) - 0.7)), Value((num(get(T4_75734, NM(33), SITE(114563))) - (H5_75744 * (1.0 - Jpow((1.0 - e2_75754), 2.0))))), Value(1.4), Value(5.0)}; invoke(t173008, NM(73), SITE(114564), t173009, uint32_t(4)); }); });
continue;
}
}
double e_75745 = ((u_75741 - 0.25) / 0.75); double R3_75746 = (({ double t173010 = (34.0 + (40.0 * num(f12560(3.0, q2_75733, j_75738, k_75740)))); (t173010 * num(get(T4_75734, NM(361), SITE(114565)))); }) * (1.0 - Jpow((1.0 - e_75745), 3.0))); double a2_75747 = (Jpow((1.0 - e_75745), 1.2) * num(({ const Value t173011[] = {K_75732}; call(G.eve_1652, undefined, t173011, uint32_t(1)); }))); Value col_75748 = element(C3_75737, double(i32((num(f12560(4.0, q2_75733, j_75738, k_75740)) * 6.0)) | i32(0.0))); Value col2_75749 = element(C3_75737, double(i32((num(f12560(5.0, q2_75733, j_75738, k_75740)) * 6.0)) | i32(0.0))); double n3_75750 = 26.0; bool will_75751 = less(f12560(6.0, q2_75733, j_75738, k_75740), Value(0.3), 0); double fall2_75752 = (((e_75745 * e_75745) * (will_75751 ? 40.0 : 16.0)) * num(get(T4_75734, NM(361), SITE(114566))));
if ((e_75745 < 0.3)) {
(void)({ const Value t173012[] = {K_75732, X_75743, Value((num(get(T4_75734, NM(33), SITE(114567))) - H5_75744)), Value(((R3_75746 * 1.6) + 8.0)), col_75748, Value(((0.5 * (1.0 - (e_75745 / 0.3))) * num(({ const Value t173013[] = {K_75732}; call(G.eve_1652, undefined, t173013, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t173012, uint32_t(6)); });
}
for (Walk t173014(listed({listed({Value(1.0), col_75748}), listed({Value(0.62), col2_75749})})); t173014.next();) { const Value t173015 = listOf(t173014.now()); Value rr2_75755 = element(t173015, 0.0); Value qq_75756 = element(t173015, 1.0);
{
(void)({ const Value t173016 = c2_75735; invoke(t173016, NM(148), SITE(114568), nullptr, uint32_t(0)); });
{ double s2_75757 = 0.0;
for (; (s2_75757 < n3_75750); (s2_75757 = (s2_75757 + 1.0))) {
{
Value A3_75758 = ({ double t173019 = ({ double t173018 = (s2_75757 / n3_75750); (t173018 * G.TAU34_1631); }); add(Value(t173019), f12560(7.0, q2_75733, j_75738, k_75740)); }); Value x_75759 = add(X_75743, Value(((std::cos(num(A3_75758)) * R3_75746) * num(rr2_75755)))); double y_75760 = (({ double t173020 = (num(get(T4_75734, NM(33), SITE(114569))) - H5_75744); (t173020 - ((std::sin(num(A3_75758)) * R3_75746) * num(rr2_75755))); }) + fall2_75752);
(void)({ const Value t173021 = c2_75735; ({ const Value t173022[] = {add(X_75743, Value((((std::cos(num(A3_75758)) * R3_75746) * num(rr2_75755)) * (will_75751 ? 0.5 : 0.8)))), Value((({ double t173023 = (num(get(T4_75734, NM(33), SITE(114570))) - H5_75744); (t173023 - (((std::sin(num(A3_75758)) * R3_75746) * num(rr2_75755)) * (will_75751 ? 0.5 : 0.8))); }) + (fall2_75752 * 0.8)))}; invoke(t173021, NM(149), SITE(114571), t173022, uint32_t(2)); }); });
(void)({ const Value t173024 = c2_75735; ({ const Value t173025[] = {x_75759, Value(y_75760)}; invoke(t173024, NM(62), SITE(114572), t173025, uint32_t(2)); }); });
}
} }
(void)({ const Value t173028 = ({ const Value t173026 = K_75732; ({ const Value t173027[] = {qq_75756, Value(a2_75747)}; invoke(t173026, NM(359), SITE(114573), t173027, uint32_t(2)); }); }); set(c2_75735, NM(146), t173028, SITE(114574)); t173028; });
(void)({ const double t173029 = 1.3; set(c2_75735, NM(147), Value(t173029), SITE(114575)); t173029; });
(void)({ const Value t173030 = c2_75735; invoke(t173030, NM(150), SITE(114576), nullptr, uint32_t(0)); });
}
}
if (({ Value t173031 = get(get(K_75732, NM(309), SITE(114577)), NM(491), SITE(114578)); !equal(t173031, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t173034 = ({ const Value t173032 = K_75732; ({ const Value t173033[] = {col_75748, Value((0.1 * a2_75747))}; invoke(t173032, NM(359), SITE(114579), t173033, uint32_t(2)); }); }); set(c2_75735, NM(49), t173034, SITE(114580)); t173034; });
(void)({ const Value t173035 = c2_75735; ({ const Value t173036[] = {Value((num(X_75743) - 12.0)), ({ const Value t173037 = K_75732; ({ const Value t173038[] = {Value(0.0), get(q2_75733, NM(298), SITE(114581))}; invoke(t173037, NM(420), SITE(114582), t173038, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t173035, NM(73), SITE(114583), t173036, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t173039 = c2_75735; invoke(t173039, NM(61), SITE(114584), nullptr, uint32_t(0)); });
return undefined;
}
// species 101645
Value w12650(const Call& c) { (void)c;     Value r_76208 = c[0]; 
return (less(r_76208, Value(0.5), 0) ? listed({TX(1825), Value(8.0), Value(14.0)}) : (less(r_76208, Value(0.8), 0) ? listed({TX(1838), Value(8.0), Value(14.0)}) : listed({TX(1839), Value(8.0), Value(13.0)})));
}
// paint 102320
Value w12674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76240 = c[0]; 
Value m3_76241 = ({ const Value t174048 = self; ({ const Value t174049[] = {q2_76240}; invoke(t174048, NM(2984), SITE(115063), t174049, uint32_t(1)); }); });
Value r_76242 = undefined;
do {
(void)(r_76242 = ({ const Value t174050 = m3_76241; invoke(t174050, NM(609), SITE(115064), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_76242, NM(834), SITE(115065))));
return get(r_76242, NM(610), SITE(115066));
}
// lamp 102739
Value w12717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76449 = c[0]; Value d_76450 = c[1]; Value t174633 = c[2]; if (t174633.undef()) t174633 = (equal(kind3_76449, TX(1738)) ? TX(1437) : (truthy(({ const Value t174634 = regex(TX(8018), ""); ({ const Value t174635[] = {kind3_76449}; invoke(t174634, NM(357), SITE(115675), t174635, uint32_t(1)); }); })) ? TX(22) : TX(1618))); Value col_76451 = t174633; 
Value p_76452 = ({ Value t174637 = ({ const Value t174636[] = {d_76450}; call(G.path3_3184, undefined, t174636, uint32_t(1)); }); element(t174637, (equal(kind3_76449, TX(1432)) ? 0.0 : 1.0)); }); Value on13_76453 = (equal(get(get(self, NM(133), SITE(115678)), NM(351), SITE(115679)), TX(8020)) ? Value(1.0) : ({ const Value t174641 = ({ Value t174639; t174639 = ({ const Value t174640 = get(get(self, NM(133), SITE(115676)), NM(351), SITE(115677)); if (t174640.none()) goto L174638; element(t174640, (equal(kind3_76449, TX(23)) ? TX(294) : (equal(kind3_76449, TX(1432)) ? TX(4490) : (equal(kind3_76449, TX(8019)) ? TX(318) : kind3_76449)))); }); L174638: t174639; }); truthy(t174641) ? t174641 : Value(0.0); }));
(void)({ const Value t174642 = self; ({ const Value t174643[] = {p_76452, col_76451, Value(1.0)}; invoke(t174642, NM(3012), SITE(115680), t174643, uint32_t(3)); }); });
(void)({ const Value t174644 = self; ({ const Value t174645[] = {p_76452, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t174644, NM(92), SITE(115681), t174645, uint32_t(4)); }); });
if (truthy(get(get(self, NM(133), SITE(115682)), NM(592), SITE(115683)))) {
{
Value n3_76454 = ({ const Value t174646[] = {d_76450}; call(G.nums2_3185, undefined, t174646, uint32_t(1)); }); Value x_76455 = ({ const Value t174647 = n3_76454; ({ const Value t174648[] = {Value(function(w12718, "", 2, {}, 2))}; invoke(t174647, NM(4), SITE(115684), t174648, uint32_t(1)); }); }); Value y_76456 = ({ const Value t174649 = n3_76454; ({ const Value t174650[] = {Value(function(w12719, "", 2, {}, 2))}; invoke(t174649, NM(4), SITE(115685), t174650, uint32_t(1)); }); });
(void)({ const Value t174651 = get(get(self, NM(133), SITE(115686)), NM(592), SITE(115687)); ({ const Value t174652[] = {made(SHAPE(1869), {kind3_76449, ({ const Value t174663 = ({ const Value t174653 = self; ({ const Value t174654[] = {d_76450}; invoke(t174653, NM(259), SITE(115688), t174654, uint32_t(1)); }); }); truthy(t174663) ? t174663 : listed({({ const Value t174655 = global(NM(39), SITE(115689)); ({ Arr* t174656 = array(1); spread(t174656, x_76455); const Value t174656r = invoke(t174655, NM(411), SITE(115690), t174656->a, uint32_t(t174656->n)); keep(t174656); t174656r; }); }), ({ const Value t174657 = global(NM(39), SITE(115691)); ({ Arr* t174658 = array(1); spread(t174658, y_76456); const Value t174658r = invoke(t174657, NM(411), SITE(115692), t174658->a, uint32_t(t174658->n)); keep(t174658); t174658r; }); }), ({ const Value t174659 = global(NM(39), SITE(115693)); ({ Arr* t174660 = array(1); spread(t174660, x_76455); const Value t174660r = invoke(t174659, NM(412), SITE(115694), t174660->a, uint32_t(t174660->n)); keep(t174660); t174660r; }); }), ({ const Value t174661 = global(NM(39), SITE(115695)); ({ Arr* t174662 = array(1); spread(t174662, y_76456); const Value t174662r = invoke(t174661, NM(412), SITE(115696), t174662->a, uint32_t(t174662->n)); keep(t174662); t174662r; }); })}); })})}; invoke(t174651, NM(5), SITE(115697), t174652, uint32_t(1)); }); });
}
}
if (less(on13_76453, Value(0.01), 1)) {
{
(void)({ const Value t174664 = self; ({ const Value t174665[] = {p_76452, element(G.GLOW_3189, kind3_76449), on13_76453}; invoke(t174664, NM(3012), SITE(115698), t174665, uint32_t(3)); }); });
(void)({ const Value t174666 = self; ({ const Value t174667[] = {p_76452, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_76449, TX(294)) || (equal(kind3_76449, TX(23)) && !truthy(({ Value t174669; t174669 = ({ const Value t174670 = get(get(self, NM(133), SITE(115699)), NM(351), SITE(115700)); if (t174670.none()) goto L174668; get(t174670, NM(647), SITE(115701)); }); L174668: t174669; })))) ? 0.04 : 0.12) * num(on13_76453)))}; invoke(t174666, NM(3012), SITE(115702), t174667, uint32_t(3)); }); });
}
}
return undefined;
}
// I 103776
Value w12744(const Call& c) { (void)c;     Value a2_76553 = c[0]; Value b_76554 = c[1]; Value t_76555 = c[2]; 
return add(a2_76553, Value(((num(b_76554) - num(a2_76553)) * num(t_76555))));
}
// back 104107
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76675 = c[0]; 
Value d_76676 = ({ const Value t175023[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t175023, uint32_t(7)); });
(void)({ const Value t175024 = P14_76675; ({ const Value t175025[] = {d_76676, Value(0.6), TX(2299), Value(0.8)}; invoke(t175024, NM(330), SITE(115822), t175025, uint32_t(4)); }); });
for (Walk t175026(listed({Value(80.0), Value(84.0), Value(88.0)})); t175026.next();) { Value y_76677 = t175026.now();
for (Walk t175027(listed({Value(6.0), Value(13.5), Value(21.0)})); t175027.next();) { Value x_76678 = t175027.now();
(void)({ const Value t175028 = P14_76675; ({ const Value t175029[] = {({ const Value t175030[] = {Value((num(x_76678) - 2.8)), y_76677, add(x_76678, Value(2.8)), add(y_76677, Value(1.5)), Value(0.7)}; call(G.bx_3204, undefined, t175030, uint32_t(5)); }), TX(1435), Value(0.75)}; invoke(t175028, NM(343), SITE(115823), t175029, uint32_t(3)); }); });
}
}
(void)({ const Value t175031 = P14_76675; ({ const Value t175032[] = {({ const Value t175033[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3204, undefined, t175033, uint32_t(5)); }), TX(1434)}; invoke(t175031, NM(101), SITE(115824), t175032, uint32_t(2)); }); });
(void)({ const Value t175034[] = {P14_76675, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8039), Value(true), Value(3.6), TX(1434)}; call(G.lam_5873, undefined, t175034, uint32_t(6)); });
(void)({ const Value t175035 = P14_76675; ({ const Value t175036[] = {({ const Value t175037[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3204, undefined, t175037, uint32_t(5)); }), TX(1434)}; invoke(t175035, NM(343), SITE(115825), t175036, uint32_t(2)); }); });
return undefined;
}
// face 105700
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76952 = c[0]; 
(void)({ const Value t176829 = P14_76952; ({ const Value t176830[] = {({ const Value t176831[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3204, undefined, t176831, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176829, NM(101), SITE(116329), t176830, uint32_t(3)); }); });
return undefined;
}
// function 105710
Value w12900(const Call& c) { (void)c;   const Value P14_76953 = c.fn->held_()[0];   
for (Walk t176864(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t176864.next();) { Value x_76956 = t176864.now();
(void)f4042(P14_76953, x_76956, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// trailer 106014
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76999 = c[0]; 
return f4067(({ Obj* t177108 = object(8); t177108->put(NM(88), Value(0.2)); t177108->put(NM(560), G.BOX5_3226); t177108->put(NM(89), G.ART2_3284); t177108->put(NM(152), Value(260.0)); t177108->put(NM(538), Value(80.0)); t177108->put(NM(1116), Value(26.0)); t177108->put(NM(646), Value(function(w12921, "nose", 1, {q2_76999}, 0))); copyInto(t177108, q2_76999); Value{t177108}; }));
}
// nose 106014
Value w12921(const Call& c) { (void)c;   const Value q2_76999 = c.fn->held_()[0];  Value P14_77000 = c[0]; 
(void)({ Value t177109 = get(q2_76999, NM(283), SITE(116397)); f4078(P14_77000, t177109, get(q2_76999, NM(2438), SITE(116398))); });
return undefined;
}
// nose 106936
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77170 = c[0]; 
(void)({ const Value t177942 = P14_77170; ({ const Value t177943[] = {({ const Value t177944[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3205, undefined, t177944, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t177942, NM(330), SITE(116662), t177943, uint32_t(4)); }); });
(void)({ const Value t177945 = P14_77170; ({ const Value t177946[] = {({ const Value t177947[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3204, undefined, t177947, uint32_t(4)); }), TX(2304)}; invoke(t177945, NM(343), SITE(116663), t177946, uint32_t(2)); }); });
return undefined;
}
// front 107712
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77332 = c[0]; 
Value sk_77333 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t178987[] = {P14_77332, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_77333, Value(7.4), sk_77333}; call(G.arm_3309, undefined, t178987, uint32_t(7)); });
(void)({ const Value t178988[] = {P14_77332, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2349)}; call(G.trunk2_3310, undefined, t178988, uint32_t(6)); });
(void)({ const Value t178989 = P14_77332; ({ const Value t178990[] = {TX(8294), Value(10.4), TX(2349), Value(1.0)}; invoke(t178989, NM(1710), SITE(117011), t178990, uint32_t(4)); }); });
(void)({ const Value t178991 = P14_77332; ({ const Value t178992[] = {TX(8295), Value(0.7), TX(1435), Value(0.5)}; invoke(t178991, NM(330), SITE(117012), t178992, uint32_t(4)); }); });
(void)({ const Value t178993[] = {P14_77332, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3307, Value(13.0)}; call(G.leg_3308, undefined, t178993, uint32_t(6)); });
(void)({ const Value t178994[] = {P14_77332, Value(22.0), Value(11.0)}; call(G.tyre_3305, undefined, t178994, uint32_t(3)); });
Value s2_77334 = ({ const Value t178995[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3203, undefined, t178995, uint32_t(8)); });
(void)({ const Value t178996 = P14_77332; ({ const Value t178997[] = {s2_77334, TX(1457)}; invoke(t178996, NM(101), SITE(117013), t178997, uint32_t(2)); }); });
(void)({ const Value t178998 = P14_77332; ({ const Value t178999[] = {s2_77334, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t178998, NM(362), SITE(117014), t178999, uint32_t(4)); }); });
(void)({ const Value t179000 = P14_77332; ({ const Value t179001[] = {s2_77334, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3212, Value(0.34)}), listed({Value(0.3), G.SH_3212, Value(0.0)}), listed({Value(0.7), G.SH_3212, Value(0.0)}), listed({Value(1.0), G.SH_3212, Value(0.34)})})}; invoke(t179000, NM(1709), SITE(117015), t179001, uint32_t(4)); }); });
(void)({ const Value t179002 = P14_77332; ({ const Value t179003[] = {s2_77334, Value(0.6), TX(2299), Value(0.7)}; invoke(t179002, NM(330), SITE(117016), t179003, uint32_t(4)); }); });
(void)({ const Value t179004 = P14_77332; ({ const Value t179005[] = {({ const Value t179006[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3204, undefined, t179006, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t179004, NM(101), SITE(117017), t179005, uint32_t(3)); }); });
(void)({ const Value t179007 = P14_77332; ({ const Value t179008[] = {({ const Value t179009[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3204, undefined, t179009, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t179007, NM(343), SITE(117018), t179008, uint32_t(3)); }); });
Value f3_77335 = TX(8296);
(void)({ const Value t179010 = P14_77332; ({ const Value t179011[] = {f3_77335, TX(1457)}; invoke(t179010, NM(101), SITE(117019), t179011, uint32_t(2)); }); });
(void)({ const Value t179012 = P14_77332; ({ const Value t179013[] = {f3_77335, Value(0.5), TX(2299), Value(0.7)}; invoke(t179012, NM(330), SITE(117020), t179013, uint32_t(4)); }); });
(void)({ const Value t179014 = P14_77332; ({ const Value t179015[] = {TX(8297), Value(2.6), TX(2317), Value(1.0)}; invoke(t179014, NM(1710), SITE(117021), t179015, uint32_t(4)); }); });
(void)({ const Value t179016[] = {P14_77332, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3314, undefined, t179016, uint32_t(4)); });
Value h4_77336 = ({ const Value t179017[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3203, undefined, t179017, uint32_t(4)); });
(void)({ const Value t179018 = P14_77332; ({ const Value t179019[] = {h4_77336, TX(1457)}; invoke(t179018, NM(101), SITE(117022), t179019, uint32_t(2)); }); });
(void)({ const Value t179020 = P14_77332; ({ const Value t179021[] = {h4_77336, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3212, Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t179020, NM(362), SITE(117023), t179021, uint32_t(4)); }); });
(void)({ const Value t179022 = P14_77332; ({ const Value t179023[] = {h4_77336, Value(0.5), TX(2299), Value(0.7)}; invoke(t179022, NM(330), SITE(117024), t179023, uint32_t(4)); }); });
(void)({ const Value t179024 = P14_77332; ({ const Value t179025[] = {({ const Value t179026[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3205, undefined, t179026, uint32_t(3)); }), TX(1434)}; invoke(t179024, NM(101), SITE(117025), t179025, uint32_t(2)); }); });
(void)({ const Value t179027 = P14_77332; ({ const Value t179028[] = {({ const Value t179029[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3205, undefined, t179029, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t179027, NM(330), SITE(117026), t179028, uint32_t(4)); }); });
(void)({ const Value t179030 = P14_77332; ({ const Value t179031[] = {TX(318), glue({TX(8298)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t179030, NM(383), SITE(117027), t179031, uint32_t(3)); }); });
(void)({ const Value t179032 = P14_77332; ({ const Value t179033[] = {TX(1738), ({ const Value t179034[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3205, undefined, t179034, uint32_t(4)); })}; invoke(t179032, NM(383), SITE(117028), t179033, uint32_t(2)); }); });
(void)({ const Value t179035[] = {P14_77332, Value(145.0), Value(1.0), sk_77333, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3312, undefined, t179035, uint32_t(5)); });
return undefined;
}
// front 109075
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77617 = c[0]; 
Value B8_77618 = ({ const Value t180711[] = {G.S22_3341, TX(8487)}; call(G.hull4_3335, undefined, t180711, uint32_t(2)); });
(void)({ const Value t180712 = P14_77617; ({ const Value t180713[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t180712, NM(650), SITE(117562), t180713, uint32_t(3)); }); });
(void)({ const Value t180714 = P14_77617; ({ const Value t180715[] = {({ const Value t180716[] = {TX(8488)}; call(G.m_3334, undefined, t180716, uint32_t(1)); }), TX(1435)}; invoke(t180714, NM(101), SITE(117563), t180715, uint32_t(2)); }); });
(void)({ const Value t180717 = P14_77617; ({ const Value t180718[] = {B8_77618}; invoke(t180717, NM(101), SITE(117564), t180718, uint32_t(1)); }); });
(void)({ const Value t180719[] = {P14_77617, B8_77618, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3338, undefined, t180719, uint32_t(6)); });
(void)({ const Value t180720 = P14_77617; ({ const Value t180721[] = {({ const Value t180722[] = {TX(8489)}; call(G.m_3334, undefined, t180722, uint32_t(1)); }), TX(1435)}; invoke(t180720, NM(101), SITE(117565), t180721, uint32_t(2)); }); });
(void)({ const Value t180723 = P14_77617; ({ const Value t180724[] = {({ const Value t180725[] = {TX(8490)}; call(G.m_3334, undefined, t180725, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180723, NM(362), SITE(117566), t180724, uint32_t(4)); }); });
(void)({ const Value t180726 = P14_77617; ({ const Value t180727[] = {({ const Value t180728[] = {TX(8491)}; call(G.m_3334, undefined, t180728, uint32_t(1)); }), TX(1435), Value(0.6)}; invoke(t180726, NM(101), SITE(117567), t180727, uint32_t(3)); }); });
(void)({ const Value t180729 = P14_77617; ({ const Value t180730[] = {({ const Value t180731[] = {TX(8492)}; call(G.s_3333, undefined, t180731, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180729, NM(1710), SITE(117568), t180730, uint32_t(4)); }); });
Value K_77619 = ({ const Value t180732[] = {TX(8493)}; call(G.m_3334, undefined, t180732, uint32_t(1)); });
(void)({ const Value t180733 = P14_77617; ({ const Value t180734[] = {K_77619, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1427), Value(0.22)}), listed({Value(0.35), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t180733, NM(362), SITE(117569), t180734, uint32_t(4)); }); });
(void)({ const Value t180735 = P14_77617; ({ const Value t180736[] = {({ const Value t180737[] = {TX(8494)}; call(G.s_3333, undefined, t180737, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t180735, NM(1711), SITE(117570), t180736, uint32_t(4)); }); });
(void)({ const Value t180738 = P14_77617; ({ const Value t180739[] = {({ const Value t180740[] = {TX(8495)}; call(G.s_3333, undefined, t180740, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180738, NM(1710), SITE(117571), t180739, uint32_t(4)); }); });
(void)({ const Value t180741 = P14_77617; ({ const Value t180742[] = {({ const Value t180743[] = {TX(8496)}; call(G.s_3333, undefined, t180743, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.6), TX(1427), Value(0.28)}), listed({Value(1.0), TX(1427), Value(0.05)})})}; invoke(t180741, NM(1711), SITE(117572), t180742, uint32_t(4)); }); });
(void)({ const Value t180744 = P14_77617; ({ const Value t180745[] = {({ const Value t180746[] = {TX(8497)}; call(G.s_3333, undefined, t180746, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t180744, NM(330), SITE(117573), t180745, uint32_t(4)); }); });
(void)({ const Value t180747 = P14_77617; ({ const Value t180748[] = {({ const Value t180749[] = {TX(8498)}; call(G.s_3333, undefined, t180749, uint32_t(1)); }), TX(1435)}; invoke(t180747, NM(343), SITE(117574), t180748, uint32_t(2)); }); });
(void)({ const Value t180750 = P14_77617; ({ const Value t180751[] = {({ const Value t180752[] = {TX(8499)}; call(G.s_3333, undefined, t180752, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t180750, NM(343), SITE(117575), t180751, uint32_t(3)); }); });
Value L2_77620 = ({ const Value t180753[] = {TX(8500)}; call(G.s_3333, undefined, t180753, uint32_t(1)); });
(void)({ const Value t180754 = P14_77617; ({ const Value t180755[] = {L2_77620, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t180754, NM(343), SITE(117576), t180755, uint32_t(2)); }); });
(void)({ const Value t180756 = P14_77617; ({ const Value t180757[] = {L2_77620, Value(0.4), TX(2299), Value(0.9)}; invoke(t180756, NM(1710), SITE(117577), t180757, uint32_t(4)); }); });
(void)({ const Value t180758 = P14_77617; ({ const Value t180759[] = {L2_77620, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t180758, NM(1711), SITE(117578), t180759, uint32_t(4)); }); });
(void)({ const Value t180760 = P14_77617; ({ const Value t180761[] = {TX(318), ({ const Value t180762[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3336, undefined, t180762, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t180760, NM(383), SITE(117579), t180761, uint32_t(3)); }); });
(void)({ const Value t180763 = P14_77617; ({ const Value t180764[] = {({ const Value t180765[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3336, undefined, t180765, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t180763, NM(1710), SITE(117580), t180764, uint32_t(4)); }); });
(void)({ const Value t180766 = P14_77617; ({ const Value t180767[] = {TX(8019), ({ const Value t180768[] = {TX(8501)}; call(G.s_3333, undefined, t180768, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t180766, NM(383), SITE(117581), t180767, uint32_t(3)); }); });
{ double y_77622 = 67.6;
for (; (y_77622 < 76.4); (void)(y_77622 = (y_77622 + 1.45))) {
(void)({ const Value t180770 = P14_77617; ({ const Value t180771[] = {glue({TX(8502), Value(y_77622), TX(8503), Value(y_77622)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t180770, NM(1710), SITE(117582), t180771, uint32_t(4)); }); });
} }
(void)({ const Value t180772 = P14_77617; ({ const Value t180773[] = {TX(1738), ({ const Value t180774[] = {TX(8504)}; call(G.s_3333, undefined, t180774, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t180772, NM(383), SITE(117583), t180773, uint32_t(3)); }); });
(void)({ const Value t180775[] = {P14_77617, B8_77618, Value(44.0), Value(54.0), TX(1368), Value(0.2)}; call(G.band3_3339, undefined, t180775, uint32_t(6)); });
(void)({ const Value t180776[] = {P14_77617, B8_77618, Value(18.0), Value(30.0), TX(1368), Value(0.16)}; call(G.band3_3339, undefined, t180776, uint32_t(6)); });
(void)({ const Value t180777 = P14_77617; ({ const Value t180778[] = {({ const Value t180779[] = {TX(8505)}; call(G.s_3333, undefined, t180779, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.32)}; invoke(t180777, NM(330), SITE(117584), t180778, uint32_t(4)); }); });
Value M6_77621 = ({ const Value t180780[] = {TX(8506)}; call(G.m_3334, undefined, t180780, uint32_t(1)); });
(void)({ const Value t180781 = P14_77617; ({ const Value t180782[] = {M6_77621, TX(1435)}; invoke(t180781, NM(101), SITE(117585), t180782, uint32_t(2)); }); });
(void)({ const Value t180783 = P14_77617; ({ const Value t180784[] = {M6_77621, Value(0.5), TX(2299), Value(0.8)}; invoke(t180783, NM(330), SITE(117586), t180784, uint32_t(4)); }); });
(void)({ const Value t180785 = P14_77617; ({ const Value t180786[] = {({ const Value t180787[] = {TX(8507)}; call(G.s_3333, undefined, t180787, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t180785, NM(1711), SITE(117587), t180786, uint32_t(4)); }); });
{ double x_77623 = 32.0;
for (; (x_77623 < 70.0); (void)(x_77623 = (x_77623 + 2.4))) {
(void)({ const Value t180789 = P14_77617; ({ const Value t180790[] = {glue({TX(2295), Value(x_77623), TX(8508), Value(x_77623), TX(8509)}), Value(0.25), TX(1435), Value(0.7)}; invoke(t180789, NM(1710), SITE(117588), t180790, uint32_t(4)); }); });
} }
(void)({ const Value t180791 = P14_77617; ({ const Value t180792[] = {({ const Value t180793[] = {TX(8510)}; call(G.m_3334, undefined, t180793, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t180791, NM(101), SITE(117589), t180792, uint32_t(2)); }); });
(void)({ const Value t180794 = P14_77617; ({ const Value t180795[] = {({ const Value t180796[] = {TX(8511)}; call(G.s_3333, undefined, t180796, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t180794, NM(1710), SITE(117590), t180795, uint32_t(4)); }); });
(void)({ const Value t180797 = P14_77617; ({ const Value t180798[] = {({ const Value t180799[] = {TX(8512)}; call(G.s_3333, undefined, t180799, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t180797, NM(1710), SITE(117591), t180798, uint32_t(4)); }); });
(void)({ const Value t180800 = P14_77617; ({ const Value t180801[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t180800, NM(676), SITE(117592), t180801, uint32_t(4)); }); });
(void)({ const Value t180802 = P14_77617; ({ const Value t180803[] = {({ const Value t180804[] = {TX(8513)}; call(G.s_3333, undefined, t180804, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180802, NM(1710), SITE(117593), t180803, uint32_t(4)); }); });
return undefined;
}
// q2 110213
Value f13188(double r_77881, double w_77882, double c2_77877, double t_77878) { Globals& G = *now_; 
return glue({({ const Value t183174[] = {Value(((c2_77877 * r_77881) - (t_77878 * w_77882)))}; call(G.n2_3331, undefined, t183174, uint32_t(1)); }), TX(25), ({ const Value t183175[] = {Value(((t_77878 * r_77881) + (c2_77877 * w_77882)))}; call(G.n2_3331, undefined, t183175, uint32_t(1)); }), TX(1408)});
}
// bonnet 110866
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78055 = c[0]; 
Value d_78056 = ({ const Value t184423[] = {TX(9232)}; call(G.s_3333, undefined, t184423, uint32_t(1)); });
(void)({ const Value t184424 = P14_78055; ({ const Value t184425[] = {d_78056}; invoke(t184424, NM(101), SITE(118853), t184425, uint32_t(1)); }); });
(void)({ const Value t184426 = P14_78055; ({ const Value t184427[] = {d_78056, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.04)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t184426, NM(362), SITE(118854), t184427, uint32_t(4)); }); });
(void)({ const Value t184428 = P14_78055; ({ const Value t184429[] = {({ const Value t184430[] = {TX(9233)}; call(G.s_3333, undefined, t184430, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t184428, NM(330), SITE(118855), t184429, uint32_t(4)); }); });
(void)({ const Value t184431 = P14_78055; ({ const Value t184432[] = {({ const Value t184433[] = {TX(9234)}; call(G.s_3333, undefined, t184433, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t184431, NM(330), SITE(118856), t184432, uint32_t(4)); }); });
(void)({ const Value t184434 = P14_78055; ({ const Value t184435[] = {({ const Value t184436[] = {TX(9235)}; call(G.s_3333, undefined, t184436, uint32_t(1)); }), Value(0.8), TX(1435), Value(1.0)}; invoke(t184434, NM(330), SITE(118857), t184435, uint32_t(4)); }); });
(void)({ const Value t184437 = P14_78055; ({ const Value t184438[] = {({ const Value t184439[] = {TX(9236)}; call(G.s_3333, undefined, t184439, uint32_t(1)); }), Value(0.8), TX(1435), Value(1.0)}; invoke(t184437, NM(330), SITE(118858), t184438, uint32_t(4)); }); });
return undefined;
}
// vent2 111076
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78204 = c[0]; Value x_78205 = c[1]; Value y_78206 = c[2]; Value w_78207 = c[3]; Value h4_78208 = c[4]; Value t184830 = c[5]; if (t184830.undef()) t184830 = Value(3.0); Value n3_78209 = t184830; Value t184831 = c[6]; if (t184831.undef()) t184831 = Value(1.0); Value m3_78210 = t184831; 
(void)({ const Value t184832 = P14_78204; ({ const Value t184833[] = {({ const Value t184834[] = {x_78205, y_78206, w_78207, h4_78208, Value(0.8)}; call(G.box5_3363, undefined, t184834, uint32_t(5)); }), TX(1435)}; invoke(t184832, NM(101), SITE(118974), t184833, uint32_t(2)); }); });
(void)({ const Value t184835 = P14_78204; ({ const Value t184836[] = {({ const Value t184837[] = {x_78205, y_78206, w_78207, h4_78208, Value(0.8)}; call(G.box5_3363, undefined, t184837, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t184835, NM(330), SITE(118975), t184836, uint32_t(4)); }); });
{ double i_78211 = 1.0;
for (; less(Value(i_78211), n3_78209, 2); (i_78211 = (i_78211 + 1.0))) {
(void)({ const Value t184839 = P14_78204; ({ const Value t184840[] = {glue({TX(2295), add(x_78205, Value(0.6)), TX(25), ({ const Value t184841[] = {add(y_78206, Value(({ double t184842 = (num(h4_78208) * i_78211); (t184842 / num(add(n3_78209, Value(1.0)))); })))}; call(G.R_3354, undefined, t184841, uint32_t(1)); }), TX(2300), Value((num(w_78207) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t184839, NM(330), SITE(118976), t184840, uint32_t(4)); }); });
} }
{ double i_78212 = 1.0;
for (; less(Value(i_78212), m3_78210, 2); (i_78212 = (i_78212 + 1.0))) {
(void)({ const Value t184844 = P14_78204; ({ const Value t184845[] = {glue({TX(2295), ({ const Value t184846[] = {add(x_78205, Value(({ double t184847 = (num(w_78207) * i_78212); (t184847 / num(add(m3_78210, Value(1.0)))); })))}; call(G.R_3354, undefined, t184846, uint32_t(1)); }), TX(25), add(y_78206, Value(0.6)), TX(2301), Value((num(h4_78208) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t184844, NM(330), SITE(118977), t184845, uint32_t(4)); }); });
} }
return undefined;
}
// rear 111822
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78407 = c[0]; 
(void)({ const Value t186368 = P14_78407; ({ const Value t186369[] = {({ const Value t186370[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box5_3363, undefined, t186370, uint32_t(4)); }), TX(1435)}; invoke(t186368, NM(101), SITE(119502), t186369, uint32_t(2)); }); });
(void)({ const Value t186371 = P14_78407; ({ const Value t186372[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t186371, NM(650), SITE(119503), t186372, uint32_t(3)); }); });
(void)({ const Value t186373 = P14_78407; ({ const Value t186374[] = {({ const Value t186375[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box5_3363, undefined, t186375, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t186373, NM(362), SITE(119504), t186374, uint32_t(4)); }); });
(void)({ const Value t186376[] = {P14_78407, ({ const Value t186377[] = {G.E57r_3394}; call(G.half2_3358, undefined, t186377, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3365, undefined, t186376, uint32_t(6)); });
(void)({ const Value t186378 = P14_78407; ({ const Value t186379[] = {({ const Value t186380[] = {TX(9553)}; call(G.shut_3360, undefined, t186380, uint32_t(1)); }), TX(1435), Value(0.55)}; invoke(t186378, NM(343), SITE(119505), t186379, uint32_t(3)); }); });
(void)({ const Value t186381 = P14_78407; ({ const Value t186382[] = {({ const Value t186383[] = {TX(9554)}; call(G.run4_3361, undefined, t186383, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t186381, NM(1710), SITE(119506), t186382, uint32_t(4)); }); });
(void)({ const Value t186384 = P14_78407; ({ const Value t186385[] = {({ const Value t186386[] = {TX(9555)}; call(G.arch_3359, undefined, t186386, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.55)}; invoke(t186384, NM(330), SITE(119507), t186385, uint32_t(4)); }); });
(void)({ const Value t186387[] = {P14_78407, ({ const Value t186388[] = {TX(9556)}; call(G.half2_3358, undefined, t186388, uint32_t(1)); }), ({ const Value t186389[] = {TX(9557)}; call(G.half2_3358, undefined, t186389, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3367, undefined, t186387, uint32_t(5)); });
(void)({ const Value t186390 = P14_78407; ({ const Value t186391[] = {({ const Value t186392[] = {TX(9558)}; call(G.half2_3358, undefined, t186392, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t186390, NM(362), SITE(119508), t186391, uint32_t(4)); }); });
(void)({ const Value t186393 = P14_78407; ({ const Value t186394[] = {({ const Value t186395[] = {TX(9559)}; call(G.shut_3360, undefined, t186395, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t186393, NM(343), SITE(119509), t186394, uint32_t(3)); }); });
(void)({ const Value t186396 = P14_78407; ({ const Value t186397[] = {({ const Value t186398[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box5_3363, undefined, t186398, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t186396, NM(101), SITE(119510), t186397, uint32_t(3)); }); });
(void)({ const Value t186399 = P14_78407; ({ const Value t186400[] = {TX(1432), ({ const Value t186401[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box5_3363, undefined, t186401, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t186399, NM(383), SITE(119511), t186400, uint32_t(3)); }); });
(void)({ const Value t186402 = P14_78407; ({ const Value t186403[] = {TX(9560), Value(1.1), TX(1435)}; invoke(t186402, NM(330), SITE(119512), t186403, uint32_t(3)); }); });
(void)({ const Value t186404 = P14_78407; ({ const Value t186405[] = {TX(9561), Value(0.9), TX(1435)}; invoke(t186404, NM(330), SITE(119513), t186405, uint32_t(3)); }); });
(void)({ const Value t186406 = P14_78407; ({ const Value t186407[] = {({ const Value t186408[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3362, undefined, t186408, uint32_t(4)); }), TX(1435)}; invoke(t186406, NM(101), SITE(119514), t186407, uint32_t(2)); }); });
(void)({ const Value t186409 = P14_78407; ({ const Value t186410[] = {({ const Value t186411[] = {TX(9562)}; call(G.shut_3360, undefined, t186411, uint32_t(1)); }), TX(1435), Value(0.8)}; invoke(t186409, NM(343), SITE(119515), t186410, uint32_t(3)); }); });
(void)({ const Value t186412 = P14_78407; ({ const Value t186413[] = {TX(1738), ({ const Value t186414[] = {TX(9563)}; call(G.shut_3360, undefined, t186414, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t186412, NM(383), SITE(119516), t186413, uint32_t(3)); }); });
(void)({ const Value t186415 = P14_78407; ({ const Value t186416[] = {TX(2329), ({ const Value t186417[] = {TX(9564)}; call(G.shut_3360, undefined, t186417, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t186415, NM(383), SITE(119517), t186416, uint32_t(3)); }); });
(void)({ const Value t186418 = P14_78407; ({ const Value t186419[] = {TX(23), ({ const Value t186420[] = {TX(9565)}; call(G.shut_3360, undefined, t186420, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t186418, NM(383), SITE(119518), t186419, uint32_t(3)); }); });
for (Walk t186421(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t186421.next();) { Value y_78409 = t186421.now();
(void)({ const Value t186422 = P14_78407; ({ const Value t186423[] = {glue({TX(9566), y_78409, TX(9567)}), Value(0.25), TX(1435), Value(0.5)}; invoke(t186422, NM(1710), SITE(119519), t186423, uint32_t(4)); }); });
}
(void)({ const Value t186424 = P14_78407; ({ const Value t186425[] = {({ const Value t186426[] = {TX(9568)}; call(G.shut_3360, undefined, t186426, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t186424, NM(1711), SITE(119520), t186425, uint32_t(4)); }); });
(void)({ const Value t186427 = P14_78407; ({ const Value t186428[] = {({ const Value t186429[] = {TX(9569)}; call(G.half2_3358, undefined, t186429, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.62)})})}; invoke(t186427, NM(362), SITE(119521), t186428, uint32_t(4)); }); });
(void)({ const Value t186430 = P14_78407; ({ const Value t186431[] = {({ const Value t186432[] = {TX(9570)}; call(G.half2_3358, undefined, t186432, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1648), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t186430, NM(362), SITE(119522), t186431, uint32_t(4)); }); });
Value G14_78408 = ({ const Value t186433[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box5_3363, undefined, t186433, uint32_t(5)); });
(void)({ const Value t186434 = P14_78407; ({ const Value t186435[] = {G14_78408}; invoke(t186434, NM(101), SITE(119523), t186435, uint32_t(1)); }); });
(void)({ const Value t186436 = P14_78407; ({ const Value t186437[] = {G14_78408, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t186436, NM(362), SITE(119524), t186437, uint32_t(4)); }); });
(void)({ const Value t186438 = P14_78407; ({ const Value t186439[] = {G14_78408, Value(0.35), TX(2299), Value(0.6)}; invoke(t186438, NM(330), SITE(119525), t186439, uint32_t(4)); }); });
(void)({ const Value t186440 = P14_78407; ({ const Value t186441[] = {TX(9571), Value(0.7), TX(1435), Value(0.75)}; invoke(t186440, NM(330), SITE(119526), t186441, uint32_t(4)); }); });
(void)({ const Value t186442 = P14_78407; ({ const Value t186443[] = {({ const Value t186444[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3363, undefined, t186444, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t186442, NM(101), SITE(119527), t186443, uint32_t(3)); }); });
(void)({ const Value t186445 = P14_78407; ({ const Value t186446[] = {({ const Value t186447[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box5_3363, undefined, t186447, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t186445, NM(330), SITE(119528), t186446, uint32_t(4)); }); });
(void)({ const Value t186448 = P14_78407; ({ const Value t186449[] = {({ const Value t186450[] = {TX(9569)}; call(G.half2_3358, undefined, t186450, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t186448, NM(330), SITE(119529), t186449, uint32_t(4)); }); });
(void)({ const Value t186451 = P14_78407; ({ const Value t186452[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t186451, NM(676), SITE(119530), t186452, uint32_t(4)); }); });
(void)({ const Value t186453 = P14_78407; ({ const Value t186454[] = {({ const Value t186455[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3362, undefined, t186455, uint32_t(3)); }), TX(2336)}; invoke(t186453, NM(101), SITE(119531), t186454, uint32_t(2)); }); });
(void)({ const Value t186456 = P14_78407; ({ const Value t186457[] = {({ const Value t186458[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3362, undefined, t186458, uint32_t(3)); }), TX(1435)}; invoke(t186456, NM(101), SITE(119532), t186457, uint32_t(2)); }); });
(void)({ const Value t186459 = P14_78407; ({ const Value t186460[] = {({ const Value t186461[] = {TX(9572)}; call(G.run4_3361, undefined, t186461, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.9)}; invoke(t186459, NM(1710), SITE(119533), t186460, uint32_t(4)); }); });
(void)({ const Value t186462 = P14_78407; ({ const Value t186463[] = {({ const Value t186464[] = {TX(9573)}; call(G.arch_3359, undefined, t186464, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186462, NM(330), SITE(119534), t186463, uint32_t(4)); }); });
(void)({ const Value t186465 = P14_78407; ({ const Value t186466[] = {({ const Value t186467[] = {TX(9574)}; call(G.half2_3358, undefined, t186467, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t186465, NM(362), SITE(119535), t186466, uint32_t(4)); }); });
(void)({ const Value t186468 = P14_78407; ({ const Value t186469[] = {({ const Value t186470[] = {TX(9575)}; call(G.run4_3361, undefined, t186470, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186468, NM(1710), SITE(119536), t186469, uint32_t(4)); }); });
(void)({ const Value t186471 = P14_78407; ({ const Value t186472[] = {({ const Value t186473[] = {TX(9576)}; call(G.shut_3360, undefined, t186473, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t186471, NM(343), SITE(119537), t186472, uint32_t(2)); }); });
(void)({ const Value t186474 = P14_78407; ({ const Value t186475[] = {({ const Value t186476[] = {TX(9577)}; call(G.half2_3358, undefined, t186476, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t186474, NM(362), SITE(119538), t186475, uint32_t(4)); }); });
(void)({ const Value t186477 = P14_78407; ({ const Value t186478[] = {({ const Value t186479[] = {TX(9578)}; call(G.arch_3359, undefined, t186479, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t186477, NM(330), SITE(119539), t186478, uint32_t(4)); }); });
(void)({ const Value t186480 = P14_78407; ({ const Value t186481[] = {({ const Value t186482[] = {TX(9579)}; call(G.arch_3359, undefined, t186482, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t186480, NM(330), SITE(119540), t186481, uint32_t(4)); }); });
(void)({ const Value t186483 = P14_78407; ({ const Value t186484[] = {({ const Value t186485[] = {TX(9580)}; call(G.arch_3359, undefined, t186485, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t186483, NM(330), SITE(119541), t186484, uint32_t(4)); }); });
(void)({ const Value t186486 = P14_78407; ({ const Value t186487[] = {({ const Value t186488[] = {TX(9581)}; call(G.half2_3358, undefined, t186488, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t186486, NM(362), SITE(119542), t186487, uint32_t(4)); }); });
(void)({ const Value t186489 = P14_78407; ({ const Value t186490[] = {({ const Value t186491[] = {TX(9582)}; call(G.shut_3360, undefined, t186491, uint32_t(1)); }), TX(1435)}; invoke(t186489, NM(101), SITE(119543), t186490, uint32_t(2)); }); });
(void)({ const Value t186492 = P14_78407; ({ const Value t186493[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t186492, NM(257), SITE(119544), t186493, uint32_t(5)); }); });
(void)({ const Value t186494 = P14_78407; ({ const Value t186495[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t186494, NM(257), SITE(119545), t186495, uint32_t(5)); }); });
(void)({ const Value t186496 = P14_78407; ({ const Value t186497[] = {({ const Value t186498[] = {TX(9583)}; call(G.run4_3361, undefined, t186498, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186496, NM(1710), SITE(119546), t186497, uint32_t(4)); }); });
return undefined;
}
// box10 115823
Value f13444(double x02_79308, double x12_79309, double y02_79310, double y12_79311, Value P14_79303) { Globals& G = *now_; 
return ({ const Value t193723 = P14_79303; ({ const Value t193724[] = {({ const Value t193725[] = {Value(x02_79308), Value(y02_79310), Value((x12_79309 - x02_79308)), Value((y12_79311 - y02_79310)), Value(0.6)}; call(G.rr_3444, undefined, t193725, uint32_t(5)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t193723, NM(330), SITE(122189), t193724, uint32_t(4)); }); });
}
// draw 120514
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80619 = c[0]; Value L2_80620 = c[1]; Value X_80621 = c[2]; 
const Value t202235 = listOf(({ const Value t202234[] = {P14_80619, L2_80620, X_80621, made(SHAPE(1907), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3536, undefined, t202234, uint32_t(4)); })); Value x_80622 = element(t202235, 0.0); Value y_80623 = element(t202235, 1.0);
(void)({ const Value t202236[] = {P14_80619, Value((num(x_80622) * 0.7)), Value((num(x_80622) * 0.5)), Value(0.0), Value((num(y_80623) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3522, undefined, t202236, uint32_t(7)); });
(void)({ const Value t202237[] = {P14_80619, ({ const Value t202238[] = {Value((num(x_80622) * 0.9)), Value(0.0), Value((num(x_80622) * 0.86)), Value((num(y_80623) - 12.0))}; call(G.two5_3533, undefined, t202238, uint32_t(4)); }), Value(0.18)}; call(G.fold_3527, undefined, t202237, uint32_t(3)); });
return undefined;
}
// draw 120734
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80765 = c[0]; Value L2_80766 = c[1]; Value X_80767 = c[2]; 
const Value t202623 = listOf(({ const Value t202622[] = {P14_80765, L2_80766, X_80767, made(SHAPE(1903), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3525, undefined, t202622, uint32_t(4)); })); Value x_80768 = element(t202623, 0.0); Value y_80769 = element(t202623, 1.0);
(void)({ const Value t202624[] = {P14_80765, ({ const Value t202625[] = {Value((num(x_80768) * 0.52)), Value(0.0), Value((num(x_80768) * 0.42)), Value((num(y_80769) - 3.0)), Value(4.0)}; call(G.between4_3535, undefined, t202625, uint32_t(5)); }), Value(0.0), y_80769, Value(0.1)}; call(G.raise_3528, undefined, t202624, uint32_t(5)); });
(void)({ const Value t202626[] = {P14_80765, ({ const Value t202627[] = {Value((num(x_80768) * 0.52)), Value(0.0), Value((num(x_80768) * 0.42)), Value((num(y_80769) - 3.0)), Value(4.0)}; call(G.two5_3533, undefined, t202627, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3527, undefined, t202626, uint32_t(4)); });
Value q2_80770 = ({ const Value t202628[] = {Value((num(L2_80766) - 40.0))}; call(X_80767, undefined, t202628, uint32_t(1)); });
(void)({ const Value t202629[] = {P14_80765, Value((num(({ const Value t202630[] = {Value(4.0)}; call(X_80767, undefined, t202630, uint32_t(1)); })) * 0.84)), Value((num(q2_80770) * 0.78)), Value(0.0), add(L2_80766, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202629, uint32_t(8)); });
(void)({ const Value t202631[] = {P14_80765, Value((num(q2_80770) * 0.5)), Value((num(q2_80770) * 0.84)), Value((num(L2_80766) - 56.0)), Value((num(L2_80766) - 28.0))}; call(G.lid4_3531, undefined, t202631, uint32_t(5)); });
return undefined;
}
// car3 121056
Value w13693(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_80905 = c.fn->held_()[0];  Value i_80918 = c[0]; 
Value c2_80919 = element(({ const Value t203000 = l_80905; ({ const Value t203001[] = {i_80918, Value(1.0)}; invoke(t203000, NM(87), SITE(125572), t203001, uint32_t(2)); }); }), 0.0);
Value q3_80920 = null;
{ try {
(void)(q3_80920 = f4113(get(self, NM(75), SITE(125573)), c2_80919));
}
 catch (Thrown& t203002) { (void)t203002; Value e_80921 = t203002.v;
(void)({ const Value t203003 = self; ({ const Value t203004[] = {TX(12614), ({ Value t203005 = add(add(TX(12615), get(c2_80919, NM(341), SITE(125574))), TX(2585)); add(t203005, get(e_80921, NM(2311), SITE(125575))); })}; invoke(t203003, NM(944), SITE(125576), t203004, uint32_t(2)); }); });
} }
(void)({ const Value t203006 = self; ({ const Value t203007[] = {TX(2311), get(c2_80919, NM(341), SITE(125577)), q3_80920}; invoke(t203006, NM(944), SITE(125578), t203007, uint32_t(3)); }); });
return Value(true);
}
// draw 121823
Value w13767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81282 = c[0]; Value K_81283 = c[1]; Value L2_81284 = c[2]; const Value t204199 = c[3]; needObject(t204199); Value E2_81285 = get(t204199, NM(541), SITE(126781)); Value V3_81286 = get(t204199, NM(2067), SITE(126782)); Value wind_81287 = get(t204199, NM(398), SITE(126783)); Value dt_81288 = get(t204199, NM(2272), SITE(126784)); Value px3_81289 = get(t204199, NM(1724), SITE(126785)); Value fw_81290 = get(t204199, NM(2227), SITE(126786)); Value y02_81291 = get(t204199, NM(728), SITE(126787)); Value grade_81292 = get(t204199, NM(506), SITE(126788)); 
Value h4_81293 = get(K_81283, NM(309), SITE(126789)); Value gl_81294 = get(self, NM(75), SITE(126790)); Value l_81295 = Value(array()); double r_81296 = ({ Value t204200 = get(h4_81293, NM(293), SITE(126791)); (num(t204200) * (1.0 - num(get(h4_81293, NM(865), SITE(126792))))); }); double q2_81297 = ({ Value t204201 = get(h4_81293, NM(293), SITE(126793)); (num(t204201) * num(get(h4_81293, NM(865), SITE(126794)))); }); Value WHITE30_81298 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_81299 = ({ const Value t204202 = K_81283; ({ const Value t204203[] = {get(L2_81284, NM(399), SITE(126795)), WHITE30_81298, Value((0.08 + (0.27 * num(get(L2_81284, NM(389), SITE(126796))))))}; invoke(t204202, NM(360), SITE(126797), t204203, uint32_t(3)); }); }); double day17_81300 = (0.35 + (0.65 * num(get(L2_81284, NM(389), SITE(126798)))));
if (truthy(({ const Value t204204 = get(K_81283, NM(311), SITE(126799)); truthy(t204204) ? t204204 : get(h4_81293, NM(375), SITE(126800)); }))) {
return Value(0.0);
}
(void)({ const Value t204207 = ({ const Value t204205[] = {({ Value t204206 = get(self, NM(872), SITE(126801)); add(t204206, Value(((less(dt_81288, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_81288)))); }), Value(0.4), Value(1.0)}; call(G.clamp_24, undefined, t204205, uint32_t(3)); }); set(self, NM(872), t204207, SITE(126802)); t204207; });
if ((r_81296 > 0.015)) {
{
Value c2_81307 = ({ const Value t204208 = K_81283; ({ const Value t204209[] = {sky2_81299, WHITE30_81298, Value((0.05 + (0.25 * num(get(L2_81284, NM(389), SITE(126803))))))}; invoke(t204208, NM(360), SITE(126804), t204209, uint32_t(3)); }); });
(void)({ const Value t204210 = l_81295; ({ const Value t204211[] = {listed({TX(12635), Value((0.12 + (0.7 * r_81296))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_81307, Value(0.62)}), listed({TX(12636), Value((0.15 + (0.85 * r_81296))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_81307, Value(0.5)}), listed({TX(12637), Value((0.1 + (0.7 * r_81296))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_81307, Value(0.34)})}; invoke(t204210, NM(5), SITE(126805), t204211, uint32_t(3)); }); });
}
}
if ((q2_81297 > 0.02)) {
{
Value c2_81308 = ({ const Value t204216 = ({ const Value t204212 = K_81283; ({ const Value t204213[] = {({ const Value t204214 = K_81283; ({ const Value t204215[] = {get(L2_81284, NM(399), SITE(126806)), WHITE30_81298, Value((0.12 + (0.43 * num(get(L2_81284, NM(389), SITE(126807))))))}; invoke(t204214, NM(360), SITE(126808), t204215, uint32_t(3)); }); }), WHITE30_81298, Value((0.08 + (0.67 * num(get(L2_81284, NM(389), SITE(126809))))))}; invoke(t204212, NM(360), SITE(126810), t204213, uint32_t(3)); }); }); ({ const Value t204217[] = {Value(function(w13768, "", 1, {Value(day17_81300)}, 2))}; invoke(t204216, NM(41), SITE(126811), t204217, uint32_t(1)); }); }); Value st4_81309 = ({ const Value t204218 = get(h4_81293, NM(1195), SITE(126812)); truthy(t204218) ? t204218 : Value(0.0); }); double f3_81310 = (1.15 + (1.1 * num(st4_81309)));
(void)({ const Value t204219 = l_81295; ({ const Value t204220[] = {listed({TX(12638), Value((0.08 + (0.5 * q2_81297))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_81310), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_81308, Value(0.92), Value(0.5)}), listed({TX(12639), Value((0.2 + (0.8 * q2_81297))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_81310 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_81308, Value(0.9), Value(0.4)}), listed({TX(12640), Value((0.2 + (0.8 * q2_81297))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_81310 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_81308, Value(0.75), Value(0.3)})}; invoke(t204219, NM(5), SITE(126813), t204220, uint32_t(3)); }); });
}
}
if (less(get(h4_81293, NM(1268), SITE(126814)), Value(0.03), 1)) {
{
Value c2_81312 = ({ const Value t204223 = ({ const Value t204221 = K_81283; ({ const Value t204222[] = {get(L2_81284, NM(92), SITE(126815)), WHITE30_81298, Value(0.75)}; invoke(t204221, NM(360), SITE(126816), t204222, uint32_t(3)); }); }); ({ const Value t204224[] = {Value(function(w13769, "", 1, {Value(day17_81300)}, 2))}; invoke(t204223, NM(41), SITE(126817), t204224, uint32_t(1)); }); });
(void)({ const Value t204225 = l_81295; ({ const Value t204226[] = {listed({TX(12641), Value((0.05 + (0.16 * num(get(h4_81293, NM(1268), SITE(126818)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_81312, Value(0.95)}), listed({TX(12642), Value((0.1 + (0.4 * num(get(h4_81293, NM(1268), SITE(126819)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_81312, Value(0.85)})}; invoke(t204225, NM(5), SITE(126820), t204226, uint32_t(2)); }); });
}
}
if (less(get(h4_81293, NM(337), SITE(126821)), Value(0.06), 1)) {
{
Value c2_81314 = ({ const Value t204227 = L2_81284; ({ const Value t204228[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t204227, NM(393), SITE(126822), t204228, uint32_t(1)); }); });
(void)({ const Value t204229 = l_81295; ({ const Value t204230[] = {listed({TX(12643), Value((0.1 + (0.5 * num(get(h4_81293, NM(337), SITE(126823)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_81314, Value(0.55), Value(0.5)}), listed({TX(12644), Value((0.2 + (0.7 * num(get(h4_81293, NM(337), SITE(126824)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_81314, Value(0.4), Value(0.6)})}; invoke(t204229, NM(5), SITE(126825), t204230, uint32_t(2)); }); });
}
}
Value blow3_81301 = ({ const Value t204231[] = {Value(({ Value t204232 = element(wind_81287, 0.0); Jhypot(num(t204232), num(element(wind_81287, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_27, undefined, t204231, uint32_t(3)); }); Value R3_81302 = ({ Value t204234; t204234 = ({ const Value t204235 = get(K_81283, NM(487), SITE(126826)); if (t204235.none()) goto L204233; element(t204235, get(h4_81293, NM(491), SITE(126827))); }); L204233: t204234; }); double green4_81303 = (truthy(({ const Value t204243 = ({ Value t204238; t204238 = ({ const Value t204239 = R3_81302; if (t204239.none()) goto L204237; get(t204239, NM(594), SITE(126830)); }); L204237: t204238; }); truthy(t204243) ? t204243 : ({ Value t204241; t204241 = ({ const Value t204242 = R3_81302; if (t204242.none()) goto L204240; get(t204242, NM(1388), SITE(126831)); }); L204240: t204241; }); })) ? 0.0 : (less(get(K_81283, NM(404), SITE(126829)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t204236 = get(K_81283, NM(136), SITE(126828)); truthy(t204236) ? t204236 : Value(0.0); })))));
if (((less(blow3_81301, Value(0.03), 1) && (green4_81303 > 0.05)) && !less(get(h4_81293, NM(2698), SITE(126832)), Value(0.4), 1))) {
{
Value C3_81315 = (less(get(K_81283, NM(404), SITE(126833)), Value(0.2), 1) ? G.GOLD4_3577 : G.LEAF5_3576);
(void)({ const Value t204244 = C3_81315; ({ const Value t204245[] = {Value(function(w13770, "", 2, {l_81295, blow3_81301, Value(green4_81303), L2_81284}, 2))}; invoke(t204244, NM(12), SITE(126834), t204245, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_81295, SITE(126835)))) {
return Value(0.0);
}
Value g_81304 = get(gl_81294, NM(362), SITE(126836));
double n3_81305 = 0.0;
(void)({ const Value t204246 = gl_81294; ({ const Value t204247[] = {TX(12618), made(SHAPE(1880), {px3_81289})}; invoke(t204246, NM(699), SITE(126837), t204247, uint32_t(2)); }); });
(void)({ const Value t204248 = g_81304; ({ const Value t204249[] = {Value(false)}; invoke(t204248, NM(1618), SITE(126838), t204249, uint32_t(1)); }); });
for (Walk t204250(l_81295); t204250.next();) { const Value t204251 = listOf(t204250.now()); Value id_81318 = element(t204251, 0.0); Value share6_81319 = element(t204251, 1.0); Value box10_81320 = element(t204251, 2.0); Value fall2_81321 = element(t204251, 3.0); Value take3_81322 = element(t204251, 4.0); Value size2_81323 = element(t204251, 5.0); Value expo_81324 = element(t204251, 6.0); Value col_81325 = element(t204251, 7.0); Value a2_81326 = element(t204251, 8.0); Value t204252 = element(t204251, 9.0); if (t204252.undef()) t204252 = Value(0.0); Value wander_81327 = t204252; Value t204253 = element(t204251, 10.0); if (t204253.undef()) t204253 = Value(0.0); Value leaf4_81328 = t204253;
{
Value w_81329 = ({ const Value t204255 = get(self, NM(1212), SITE(126839)); const Value t204256 = id_81318; Value t204254 = element(t204255, t204256); if (!truthy(t204254)) { t204254 = made(SHAPE(1944), {Value(0.0), Value(0.0), Value(0.0)}); put(t204255, t204256, t204254); } t204254; }); Value v_81330 = listed({Value((num(element(wind_81287, 0.0)) * num(take3_81322))), Value((-num(fall2_81321))), Value((num(element(wind_81287, 2.0)) * num(take3_81322)))});
(void)({ const Value t204259 = ({ const Value t204257[] = {({ Value t204258 = get(w_81329, NM(0), SITE(126840)); add(t204258, Value((num(element(v_81330, 0.0)) * num(dt_81288)))); }), element(box10_81320, 0.0)}; call(G.mod3_3574, undefined, t204257, uint32_t(2)); }); set(w_81329, NM(0), t204259, SITE(126841)); t204259; });
(void)({ const Value t204262 = ({ const Value t204260[] = {({ Value t204261 = get(w_81329, NM(33), SITE(126842)); add(t204261, Value((num(element(v_81330, 1.0)) * num(dt_81288)))); }), element(box10_81320, 1.0)}; call(G.mod3_3574, undefined, t204260, uint32_t(2)); }); set(w_81329, NM(33), t204262, SITE(126843)); t204262; });
(void)({ const Value t204265 = ({ const Value t204263[] = {({ Value t204264 = get(w_81329, NM(298), SITE(126844)); add(t204264, Value((num(element(v_81330, 2.0)) * num(dt_81288)))); }), element(box10_81320, 2.0)}; call(G.mod3_3574, undefined, t204263, uint32_t(2)); }); set(w_81329, NM(298), t204265, SITE(126845)); t204265; });
double m3_81331 = Jround(({ double t204268 = ({ Value t204267 = ({ const Value t204266[] = {share6_81319}; call(G.clamp_24, undefined, t204266, uint32_t(1)); }); (num(t204267) * G.MOST13_3575); }); (t204268 * num(get(self, NM(872), SITE(126846)))); }));
if ((m3_81331 < 4.0)) {
continue;
}
(void)(n3_81305 = (n3_81305 + m3_81331));
double ahead2_81332 = 0.36; Value C3_81333 = listed({Value((({ Value t204269 = element(fw_81290, 0.0); (num(t204269) * num(element(box10_81320, 0.0))); }) * ahead2_81332)), Value((num(element(box10_81320, 1.0)) * 0.22)), Value((({ Value t204270 = element(fw_81290, 2.0); (num(t204270) * num(element(box10_81320, 2.0))); }) * ahead2_81332))});
(void)({ const Value t204271 = gl_81294; ({ const Value t204272[] = {TX(387), box10_81320}; invoke(t204271, NM(328), SITE(126847), t204272, uint32_t(2)); }); });
(void)({ const Value t204273 = gl_81294; ({ const Value t204274[] = {TX(4526), listed({({ const Value t204275[] = {Value(({ Value t204276 = get(w_81329, NM(0), SITE(126848)); (num(t204276) - num(element(E2_81285, 0.0))); })), element(box10_81320, 0.0)}; call(G.mod3_3574, undefined, t204275, uint32_t(2)); }), ({ const Value t204277[] = {Value(({ Value t204278 = get(w_81329, NM(33), SITE(126849)); (num(t204278) - num(element(E2_81285, 1.0))); })), element(box10_81320, 1.0)}; call(G.mod3_3574, undefined, t204277, uint32_t(2)); }), ({ const Value t204279[] = {Value(({ Value t204280 = get(w_81329, NM(298), SITE(126850)); (num(t204280) - num(element(E2_81285, 2.0))); })), element(box10_81320, 2.0)}; call(G.mod3_3574, undefined, t204279, uint32_t(2)); })})}; invoke(t204273, NM(328), SITE(126851), t204274, uint32_t(2)); }); });
(void)({ const Value t204281 = gl_81294; ({ const Value t204282[] = {TX(1432), C3_81333}; invoke(t204281, NM(328), SITE(126852), t204282, uint32_t(2)); }); });
(void)({ const Value t204283 = gl_81294; ({ const Value t204284[] = {TX(12645), listed({Value((({ Value t204285 = element(v_81330, 0.0); (num(t204285) - num(element(V3_81286, 0.0))); }) * num(expo_81324))), Value((({ Value t204286 = element(v_81330, 1.0); (num(t204286) - num(element(V3_81286, 1.0))); }) * num(expo_81324))), Value((({ Value t204287 = element(v_81330, 2.0); (num(t204287) - num(element(V3_81286, 2.0))); }) * num(expo_81324)))})}; invoke(t204283, NM(328), SITE(126853), t204284, uint32_t(2)); }); });
(void)({ const Value t204288 = gl_81294; ({ const Value t204289[] = {TX(12646), listed({Value((num(element(col_81325, 0.0)) / 255.0)), Value((num(element(col_81325, 1.0)) / 255.0)), Value((num(element(col_81325, 2.0)) / 255.0)), a2_81326})}; invoke(t204288, NM(328), SITE(126854), t204289, uint32_t(2)); }); });
(void)({ const Value t204290 = gl_81294; ({ const Value t204291[] = {TX(6699), listed({size2_81323, wander_81327, leaf4_81328, Value(0.0)})}; invoke(t204290, NM(328), SITE(126855), t204291, uint32_t(2)); }); });
(void)({ const Value t204292 = gl_81294; ({ const Value t204293[] = {get(self, NM(1605), SITE(126856)), Value(0.0), Value((m3_81331 * 6.0))}; invoke(t204292, NM(429), SITE(126857), t204293, uint32_t(3)); }); });
}
}
Value hit2_81306 = ((r_81296 > 0.05) ? ({ const Value t204294[] = {Value((r_81296 * 1.1))}; call(G.clamp_24, undefined, t204294, uint32_t(1)); }) : (less(get(h4_81293, NM(1268), SITE(126859)), Value(0.05), 1) ? get(h4_81293, NM(1268), SITE(126858)) : Value(0.0)));
if (truthy(hit2_81306)) {
{
bool hail_81334 = (r_81296 <= 0.05); Value box10_81335 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_81336 = Jround(({ double t204295 = (num(hit2_81306) * 1500.0); (t204295 * num(get(self, NM(872), SITE(126860)))); })); Value c2_81337 = ({ const Value t204296 = K_81283; ({ const Value t204297[] = {sky2_81299, WHITE30_81298, Value((0.03 + (0.45 * num(get(L2_81284, NM(389), SITE(126861))))))}; invoke(t204296, NM(360), SITE(126862), t204297, uint32_t(3)); }); });
(void)({ const Value t204298 = gl_81294; ({ const Value t204299[] = {TX(387), box10_81335}; invoke(t204298, NM(328), SITE(126863), t204299, uint32_t(2)); }); });
(void)({ const Value t204300 = gl_81294; ({ const Value t204301[] = {TX(4526), listed({({ const Value t204302[] = {Value((-num(element(E2_81285, 0.0)))), Value(26.0)}; call(G.mod3_3574, undefined, t204302, uint32_t(2)); }), Value(0.0), ({ const Value t204303[] = {Value((-num(element(E2_81285, 2.0)))), Value(26.0)}; call(G.mod3_3574, undefined, t204303, uint32_t(2)); })})}; invoke(t204300, NM(328), SITE(126864), t204301, uint32_t(2)); }); });
(void)({ const Value t204304 = gl_81294; ({ const Value t204305[] = {TX(1432), listed({Value((num(element(fw_81290, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_81290, 2.0)) * 11.0))})}; invoke(t204304, NM(328), SITE(126865), t204305, uint32_t(2)); }); });
(void)({ const Value t204306 = gl_81294; ({ const Value t204307[] = {TX(12645), listed({Value((num(element(fw_81290, 0.0)) * num(grade_81292))), y02_81291, Value((num(element(fw_81290, 2.0)) * num(grade_81292)))})}; invoke(t204306, NM(328), SITE(126866), t204307, uint32_t(2)); }); });
(void)({ const Value t204308 = gl_81294; ({ const Value t204309[] = {TX(12646), listed({Value((num(element(c2_81337, 0.0)) / 255.0)), Value((num(element(c2_81337, 1.0)) / 255.0)), Value((num(element(c2_81337, 2.0)) / 255.0)), Value((hail_81334 ? 0.9 : 0.5))})}; invoke(t204308, NM(328), SITE(126867), t204309, uint32_t(2)); }); });
(void)({ const Value t204310 = gl_81294; ({ const Value t204311[] = {TX(6699), listed({Value((hail_81334 ? 0.012 : 0.03)), Value(0.0), Value((hail_81334 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t204310, NM(328), SITE(126868), t204311, uint32_t(2)); }); });
(void)({ const Value t204312 = gl_81294; ({ const Value t204313[] = {get(self, NM(1605), SITE(126869)), Value(0.0), Value((m3_81336 * 6.0))}; invoke(t204312, NM(429), SITE(126870), t204313, uint32_t(3)); }); });
}
}
(void)({ const Value t204314 = g_81304; ({ const Value t204315[] = {Value(true)}; invoke(t204314, NM(1618), SITE(126871), t204315, uint32_t(1)); }); });
(void)({ G.mix_25; undefined; });
return Value(n3_81305);
}
// function 122302
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value v2_81596 = c[0]; 
return ({ const Value t205274[] = {v2_81596, Value(0.4), Value(2.5)}; call(G.clamp_24, undefined, t205274, uint32_t(3)); });
}
// function 122568
Value w13838(const Call& c) { (void)c;   const Value l_81719 = c.fn->held_()[0]; const Value S37_81721 = c.fn->held_()[1]; const Value T4_81713 = c.fn->held_()[2]; const Value q2_81714 = c.fn->held_()[3];   
double d_81724 = Jmax(0.0, Jmin(100.0, ({ double t205619 = ({ Value t205617 = element(get(l_81719, NM(1483), SITE(128041)), 0.0); (num(t205617) * std::sin(num(get(S37_81721, NM(80), SITE(128042))))); }); (t205619 - ({ Value t205618 = element(get(l_81719, NM(1483), SITE(128043)), 2.0); (num(t205618) * std::cos(num(get(S37_81721, NM(80), SITE(128044))))); })); }))); Value e_81725 = ({ const Value t205620 = T4_81713; ({ const Value t205621[] = {add(get(q2_81714, NM(283), SITE(128045)), Value(d_81724)), Value(object())}; invoke(t205620, NM(6), SITE(128046), t205621, uint32_t(2)); }); }); double n3_81726 = (({ Value t205626 = get(({ const Value t205622 = T4_81713; ({ const Value t205623[] = {add(add(get(q2_81714, NM(283), SITE(128047)), Value(d_81724)), Value(6.0)), Value(object())}; invoke(t205622, NM(6), SITE(128048), t205623, uint32_t(2)); }); }), NM(33), SITE(128049)); (num(t205626) - num(get(({ const Value t205624 = T4_81713; ({ const Value t205625[] = {Value((num(add(get(q2_81714, NM(283), SITE(128050)), Value(d_81724))) - 6.0)), Value(object())}; invoke(t205624, NM(6), SITE(128051), t205625, uint32_t(2)); }); }), NM(33), SITE(128052)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_81725, NM(80), SITE(128053)))) * n3_81726)), Value(((-std::cos(num(get(e_81725, NM(80), SITE(128054))))) * n3_81726))});
}
// v 122742
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value t_81849 = c[0]; 
return Value(({ double t205886 = std::fabs(num(({ const Value t205885 = get(t_81849, NM(1739), SITE(128295)); truthy(t205885) ? t205885 : Value(0.0); }))); (t205886 * num(get(G.U_106, NM(88), SITE(128296)))); }));
}
// function 123242
Value w13919(const Call& c) { (void)c;     Value c3_82098 = c[0]; 
return Value((equal(get(c3_82098, NM(88), SITE(128607)), TX(4721)) && less(get(c3_82098, NM(313), SITE(128608)), Value(7.4), 3)));
}
// w 123456
double f13942(Value q2_82231, Value r_82204, Value kc_82207) { 
return ({ double t206648 = (num(r_82204) * num(q2_82231)); Jmax(t206648, (0.75 / num(kc_82207))); });
}
// scale 123529
Value w13947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82277 = c[0]; Value c2_82278 = c[1]; Value ink_82279 = c[2]; 
const Value t206680 = c2_82278; needObject(t206680); Value r_82280 = get(t206680, NM(313), SITE(128996)); Value n3_82281 = get(t206680, NM(645), SITE(128997)); const Value t206681 = listOf(get(c2_82278, NM(283), SITE(128998))); Value lo_82282 = element(t206681, 0.0); Value hi_82283 = element(t206681, 1.0); Value kc_82284 = get(p_82277, NM(3119), SITE(128999)); Value X_82285 = ({ Value t206682 = get(c2_82278, NM(0), SITE(129000)); add(t206682, element(get(c2_82278, NM(829), SITE(129001)), 0.0)); }); Value Y_82286 = ({ Value t206683 = get(c2_82278, NM(367), SITE(129002)); add(t206683, element(get(c2_82278, NM(829), SITE(129003)), 1.0)); }); double ro_82287 = (num(r_82280) * ((less(get(c2_82278, NM(3134), SITE(129007)), Value(0.9), 1) && !truthy(get(c2_82278, NM(259), SITE(129008)))) ? 0.92 : (truthy(({ const Value t206684 = element(get(c2_82278, NM(829), SITE(129005)), 0.0); truthy(t206684) ? t206684 : element(get(c2_82278, NM(829), SITE(129006)), 1.0); })) ? (truthy(get(c2_82278, NM(259), SITE(129004))) ? 1.0 : 0.8) : 0.9))); Value I2_82288 = get(c2_82278, NM(2427), SITE(129009));
(void)({ const Value t206685 = lo_82282; set(c2_82278, NM(1032), t206685, SITE(129010)); t206685; });
(void)({ const Value t206686 = hi_82283; set(c2_82278, NM(717), t206686, SITE(129011)); t206686; });
if (truthy(get(c2_82278, NM(1180), SITE(129012)))) {
{
}
}
if (truthy(get(c2_82278, NM(1735), SITE(129013)))) {
{
Value a2_82292 = ({ const Value t206687 = self; ({ const Value t206688[] = {c2_82278, element(get(c2_82278, NM(1735), SITE(129014)), 0.0)}; invoke(t206687, NM(3128), SITE(129015), t206688, uint32_t(2)); }); }); Value b_82293 = ({ const Value t206689 = self; ({ const Value t206690[] = {c2_82278, element(get(c2_82278, NM(1735), SITE(129016)), 1.0)}; invoke(t206689, NM(3128), SITE(129017), t206690, uint32_t(2)); }); });
(void)({ const Value t206691 = p_82277; ({ const Value t206692[] = {X_82285, Y_82286, Value((ro_82287 - (num(r_82280) * 0.06))), Value(({ double t206693 = (num(r_82280) * 0.1); Jmax(t206693, (1.0 / num(kc_82284))); })), ({ const Value t206694[] = {TX(12733), TX(12734)}; call(ink_82279, undefined, t206694, uint32_t(2)); }), Value(Jmin(num(a2_82292), num(b_82293))), Value(Jmax(num(a2_82292), num(b_82293)))}; invoke(t206691, NM(450), SITE(129018), t206692, uint32_t(7)); }); });
}
}
double many4_82290 = ((({ double t206696 = ((((std::fabs(({ Value t206695 = element(get(c2_82278, NM(80), SITE(129019)), 1.0); (num(t206695) - num(element(get(c2_82278, NM(80), SITE(129020)), 0.0))); })) * M_PI) / 180.0) * ro_82287) * num(kc_82284)); (t206696 / (num(n3_82281) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_82294 = 0.0;
for (; ({ double t206698 = i_82294; (t206698 <= (num(n3_82281) * many4_82290)); }); (i_82294 = (i_82294 + 1.0))) {
{
Value a2_82295 = ({ const Value t206699 = self; ({ const Value t206700[] = {c2_82278, ({ const Value t206701[] = {lo_82282, hi_82283, Value(((i_82294 / num(n3_82281)) / many4_82290))}; call(G.mix8_3592, undefined, t206701, uint32_t(3)); })}; invoke(t206699, NM(3128), SITE(129021), t206700, uint32_t(2)); }); }); double C3_82296 = std::cos(num(a2_82295)); double s2_82297 = std::sin(num(a2_82295)); double l_82298 = (num(r_82280) * (truthy(Jmod(i_82294, many4_82290)) ? 0.09 : 0.16));
(void)({ const Value t206702 = p_82277; ({ const Value t206703[] = {I2_82288, Value(f13948((truthy(Jmod(i_82294, many4_82290)) ? 0.025 : 0.045), r_82280, kc_82284)), add(X_82285, Value((C3_82296 * ro_82287))), add(Y_82286, Value((s2_82297 * ro_82287))), add(X_82285, Value((C3_82296 * (ro_82287 - l_82298)))), add(Y_82286, Value((s2_82297 * (ro_82287 - l_82298))))}; invoke(t206702, NM(92), SITE(129022), t206703, uint32_t(6)); }); });
}
} }
(void)({ const double t206704 = ro_82287; set(c2_82278, NM(3135), Value(t206704), SITE(129023)); t206704; });
return undefined;
}
// R2 123733
Value w13963(const Call& c) { (void)c;     Value n3_82409 = c[0]; 
return Value((Jround((num(n3_82409) * 100.0)) / 100.0));
}
// function 123871
Value w14003(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_82585 = c.fn->held_()[0];  Value p_82587 = c[0]; Value i_82588 = c[1]; 
return listed({Value(({ Value t207335 = element(p_82587, 0.0); (num(t207335) * num(get(self, NM(283), SITE(129504)))); })), element(p_82587, 1.0), Value((equal(i_82588, Value(0.0)) || equal(i_82588, Value((num(lengthOf(a2_82585, SITE(129505))) - 1.0)))))});
}
// door 124871
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82844 = c[0]; 
(void)({ const Value t208616 = D9_82844; ({ const Value t208617[] = {TX(12841), Value(0.45), TX(1435), Value(0.75)}; invoke(t208616, NM(330), SITE(130139), t208617, uint32_t(4)); }); });
Value I2_82845 = TX(12902);
(void)({ const Value t208618 = D9_82844; ({ const Value t208619[] = {I2_82845, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t208618, NM(101), SITE(130140), t208619, uint32_t(2)); }); });
for (Walk t208620(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t208620.next();) { Value h4_82846 = t208620.now();
{
(void)({ const Value t208621 = D9_82844; ({ const Value t208622[] = {listed({listed({Value(4.0), h4_82846}), listed({Value(60.0), h4_82846})}), Value(0.4), TX(1435), Value(0.65)}; invoke(t208621, NM(330), SITE(130141), t208622, uint32_t(4)); }); });
(void)({ const Value t208623 = D9_82844; ({ const Value t208624[] = {listed({listed({Value(4.0), add(h4_82846, Value(0.5))}), listed({Value(60.0), add(h4_82846, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t208623, NM(330), SITE(130142), t208624, uint32_t(4)); }); });
}
}
(void)({ const Value t208625 = D9_82844; ({ const Value t208626[] = {I2_82845, Value(0.4), TX(1435), Value(0.7)}; invoke(t208625, NM(450), SITE(130143), t208626, uint32_t(4)); }); });
(void)({ const Value t208627 = D9_82844; ({ const Value t208628[] = {({ const Value t208629 = D9_82844; ({ const Value t208630[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t208629, NM(259), SITE(130144), t208630, uint32_t(5)); }); }), TX(1435)}; invoke(t208627, NM(101), SITE(130145), t208628, uint32_t(2)); }); });
(void)({ const Value t208631 = D9_82844; ({ const Value t208632[] = {({ const Value t208633 = D9_82844; ({ const Value t208634[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t208633, NM(259), SITE(130146), t208634, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t208631, NM(101), SITE(130147), t208632, uint32_t(4)); }); });
(void)({ const Value t208635[] = {D9_82844, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK20_3648}; call(G.crank3_3650, undefined, t208635, uint32_t(6)); });
(void)({ const Value t208636 = D9_82844; ({ const Value t208637[] = {TX(12903), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t208636, NM(101), SITE(130148), t208637, uint32_t(4)); }); });
(void)({ const Value t208638 = D9_82844; ({ const Value t208639[] = {TX(12904), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t208638, NM(330), SITE(130149), t208639, uint32_t(5)); }); });
(void)({ const Value t208640[] = {D9_82844, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3649, undefined, t208640, uint32_t(4)); });
return undefined;
}
// door 125095
Value w14087(const Call& c) { (void)c;     Value D9_82875 = c[0]; 
Value I2_82876 = TX(12947);
(void)({ const Value t208880 = D9_82875; ({ const Value t208881[] = {I2_82876, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t208880, NM(101), SITE(130263), t208881, uint32_t(2)); }); });
(void)({ const Value t208882 = D9_82875; ({ const Value t208883[] = {I2_82876, listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t208882, NM(362), SITE(130264), t208883, uint32_t(2)); }); });
(void)({ const Value t208884 = D9_82875; ({ const Value t208885[] = {TX(12948), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t208884, NM(330), SITE(130265), t208885, uint32_t(4)); }); });
(void)({ const Value t208886 = D9_82875; ({ const Value t208887[] = {TX(12949), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t208886, NM(101), SITE(130266), t208887, uint32_t(4)); }); });
(void)({ const Value t208888 = D9_82875; ({ const Value t208889[] = {TX(12950), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t208888, NM(330), SITE(130267), t208889, uint32_t(5)); }); });
(void)({ const Value t208890 = D9_82875; ({ const Value t208891[] = {TX(12951), TX(1435), Value(1.0), Value(1.0)}; invoke(t208890, NM(101), SITE(130268), t208891, uint32_t(4)); }); });
(void)({ const Value t208892 = D9_82875; ({ const Value t208893[] = {TX(12952), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208892, NM(330), SITE(130269), t208893, uint32_t(5)); }); });
(void)({ const Value t208894 = D9_82875; ({ const Value t208895[] = {({ const Value t208896 = D9_82875; ({ const Value t208897[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208896, NM(40), SITE(130270), t208897, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t208894, NM(101), SITE(130271), t208895, uint32_t(4)); }); });
(void)({ const Value t208898 = D9_82875; ({ const Value t208899[] = {({ const Value t208900 = D9_82875; ({ const Value t208901[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208900, NM(40), SITE(130272), t208901, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4), Value(2.0)}; invoke(t208898, NM(450), SITE(130273), t208899, uint32_t(5)); }); });
return undefined;
}
// constructor 125513
Value w14123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209325 = call(G.sheet6_3661, undefined, nullptr, uint32_t(0)); set(self, NM(107), t209325, SITE(130514)); t209325; });
(void)({ const Value t209326 = call(G.sheet6_3661, undefined, nullptr, uint32_t(0)); set(self, NM(353), t209326, SITE(130515)); t209326; });
(void)({ const Value t209327 = construct(G.Clock_3670, nullptr, uint32_t(0)); set(self, NM(2456), t209327, SITE(130516)); t209327; });
(void)({ const Value t209329 = ({ const Value t209328[] = {G.chief_3627}; construct(G.Clocks_3628, t209328, uint32_t(1)); }); set(self, NM(1992), t209329, SITE(130517)); t209329; });
(void)({ const Value t209330 = TX(26); set(self, NM(1213), t209330, SITE(130518)); t209330; });
(void)({ const double t209331 = 0.0; set(self, NM(6), Value(t209331), SITE(130519)); t209331; });
return self;
}
// layers 125528
Value w14127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W6_82984 = c[0]; Value H5_82985 = c[1]; Value k_82986 = c[2]; Value hy2_82987 = c[3]; Value i_82988 = c[4]; Value paint4_82989 = c[5]; Value L2_82990 = c[6]; Value own8_82991 = c[7]; Value t209337 = c[8]; if (t209337.undef()) t209337 = Value((num(W6_82984) / 2.0)); Value cx_82992 = t209337; 
Value E2_82993 = element(G.ENDS_3539, i_82988); Value C3_82994 = get(E2_82993, NM(3149), SITE(130522)); Value drawn_82995 = (truthy(get(C3_82994, NM(3155), SITE(130523))) ? ({ Obj* t209338 = object(2); copyInto(t209338, C3_82994); t209338->put(NM(301), TX(32)); Value{t209338}; }) : C3_82994); Value f3_82996 = ({ const Value t209339 = self; ({ const Value t209340[] = {L2_82990}; invoke(t209339, NM(408), SITE(130524), t209340, uint32_t(1)); }); }); Value out7_82997 = Value(function(w14128, "out7", 1, {L2_82990}, 2)); const Value t209344 = listOf((truthy(lengthOf(G.COLOUR_3541, SITE(130530))) ? listed({({ const Value t209341[] = {get(paint4_82989, NM(127), SITE(130525))}; call(G.hex8_3662, undefined, t209341, uint32_t(1)); }), (truthy(get(paint4_82989, NM(38), SITE(130529))) ? ({ const Value t209342[] = {get(paint4_82989, NM(38), SITE(130526))}; call(G.hex8_3662, undefined, t209342, uint32_t(1)); }) : (truthy(get(paint4_82989, NM(612), SITE(130528))) ? ({ const Value t209343[] = {get(paint4_82989, NM(612), SITE(130527))}; call(G.hex8_3662, undefined, t209343, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_82998 = element(t209344, 0.0); Value trim_82999 = element(t209344, 1.0); Value o_83000 = made(SHAPE(1975), {body3_82998, trim_82999});
(void)({ const Value t209345 = W6_82984; set(get(self, NM(107), SITE(130531)), NM(51), t209345, SITE(130532)); t209345; });
(void)({ const Value t209346 = H5_82985; set(get(self, NM(107), SITE(130533)), NM(481), t209346, SITE(130534)); t209346; });
Value c2_83001 = ({ const Value t209347 = get(self, NM(107), SITE(130535)); ({ const Value t209348[] = {TX(454)}; invoke(t209347, NM(722), SITE(130536), t209348, uint32_t(1)); }); });
(void)({ const Value t209349 = c2_83001; ({ const Value t209350[] = {(truthy(get(C3_82994, NM(3155), SITE(130537))) ? Value((-num(k_82986))) : k_82986), Value(0.0), Value(0.0), Value((-num(k_82986))), cx_82992, hy2_82987}; invoke(t209349, NM(1017), SITE(130538), t209350, uint32_t(6)); }); });
Value tall_83002 = ({ const Value t209351[] = {made(SHAPE(426), {W6_82984, H5_82985})}; call(G.upright2_3663, undefined, t209351, uint32_t(1)); }); Value P14_83003 = ({ const Value t209352[] = {c2_83001, o_83000, f3_82996}; construct(G.Tinted_3671, t209352, uint32_t(3)); }); Value O2_83004 = ({ const Value t209353[] = {c2_83001, o_83000, out7_82997}; construct(G.Tinted_3671, t209353, uint32_t(3)); }); Value S37_83005 = (truthy(get(E2_82993, NM(106), SITE(130539))) ? null : f4118(i_82988, drawn_82995, P14_83003, O2_83004));
(void)({ const Value t209354 = c2_83001; invoke(t209354, NM(54), SITE(130540), nullptr, uint32_t(0)); });
(void)({ Value t209356; t209356 = ({ const Value t209357 = S37_83005; if (t209357.none()) goto L209355; ({ const Value t209358[] = {c2_83001, TX(1120)}; invoke(t209357, NM(414), SITE(130541), t209358, uint32_t(2)); }); }); L209355: t209356; });
if (truthy(get(C3_82994, NM(2076), SITE(130542)))) {
(void)({ const Value t209359 = C3_82994; ({ const Value t209360[] = {O2_83004}; invoke(t209359, NM(2076), SITE(130543), t209360, uint32_t(1)); }); });
}
(void)({ const Value t209361 = c2_83001; invoke(t209361, NM(61), SITE(130544), nullptr, uint32_t(0)); });
if (!truthy(get(E2_82993, NM(106), SITE(130545)))) {
(void)({ const Value t209362 = P14_83003; ({ const Value t209363[] = {TX(12995), TX(1435)}; invoke(t209362, NM(101), SITE(130546), t209363, uint32_t(2)); }); });
}
(void)({ const Value t209364 = c2_83001; invoke(t209364, NM(54), SITE(130547), nullptr, uint32_t(0)); });
(void)({ Value t209366; t209366 = ({ const Value t209367 = S37_83005; if (t209367.none()) goto L209365; ({ const Value t209368[] = {c2_83001, TX(2370)}; invoke(t209367, NM(414), SITE(130548), t209368, uint32_t(2)); }); }); L209365: t209366; });
{
Value up6_83009 = (truthy(({ const Value t209372 = ({ const Value t209370 = G.OWN6_3666; ({ const Value t209371[] = {i_82988}; invoke(t209370, NM(10), SITE(130549), t209371, uint32_t(1)); }); }); truthy(t209372) ? t209372 : get(E2_82993, NM(106), SITE(130550)); })) ? (truthy(tall_83002) ? ({ const Value t209369 = element(G.TOP7_3667, i_82988); !t209369.none() ? t209369 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t209373 = c2_83001; invoke(t209373, NM(148), SITE(130551), nullptr, uint32_t(0)); });
(void)({ const Value t209374 = c2_83001; ({ const Value t209375[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_83009)}; invoke(t209374, NM(391), SITE(130552), t209375, uint32_t(4)); }); });
(void)({ const Value t209376 = c2_83001; invoke(t209376, NM(414), SITE(130553), nullptr, uint32_t(0)); });
}
(void)({ const Value t209377 = C3_82994; ({ const Value t209378[] = {P14_83003}; invoke(t209377, NM(931), SITE(130554), t209378, uint32_t(1)); }); });
(void)({ const Value t209379 = c2_83001; invoke(t209379, NM(61), SITE(130555), nullptr, uint32_t(0)); });
if (truthy(get(E2_82993, NM(106), SITE(130556)))) {
(void)({ const Value t209380[] = {P14_83003, i_82988}; call(G.seatOf_3673, undefined, t209380, uint32_t(2)); });
} else {
(void)({ const Value t209381[] = {P14_83003, i_82988, C3_82994}; call(G.foot5_3672, undefined, t209381, uint32_t(3)); });
}
(void)({ Value t209383; t209383 = ({ const Value t209384 = S37_83005; if (t209384.none()) goto L209382; ({ const Value t209385[] = {tall_83002}; invoke(t209384, NM(429), SITE(130557), t209385, uint32_t(1)); }); }); L209382: t209383; });
if ((((!truthy(tall_83002) && !truthy(get(E2_82993, NM(106), SITE(130558)))) && !truthy(({ Value t209387; t209387 = ({ const Value t209388 = element(G.ART_1142, i_82988); if (t209388.none()) goto L209386; get(t209388, NM(567), SITE(130559)); }); L209386: t209387; }))) && !truthy(get(C3_82994, NM(567), SITE(130560))))) {
(void)({ double t209389 = (num(hy2_82987) / num(k_82986)); f4126(P14_83003, i_82988, t209389, get(drawn_82995, NM(301), SITE(130561))); });
}
(void)({ const Value t209390 = c2_83001; ({ const Value t209391[] = {k_82986, Value(0.0), Value(0.0), k_82986, cx_82992, hy2_82987}; invoke(t209390, NM(1017), SITE(130562), t209391, uint32_t(6)); }); });
(void)({ const Value t209392 = get(self, NM(1992), SITE(130563)); ({ const Value t209393[] = {c2_83001, ({ Obj* t209394 = object(3); t209394->put(NM(408), f3_82996); t209394->put(NM(88), k_82986); copyInto(t209394, own8_82991); Value{t209394}; })}; invoke(t209392, NM(393), SITE(130564), t209393, uint32_t(2)); }); });
double R3_83006 = ({ const double t209395 = std::ceil((num((truthy(get(E2_82993, NM(106), SITE(130567))) ? Value(92.0) : add(get(get(C3_82994, NM(650), SITE(130565)), NM(313), SITE(130566)), Value(3.0)))) * num(k_82986))); set(self, NM(96), Value(t209395), SITE(130568)); t209395; });
(void)({ Value t209398 = get(self, NM(353), SITE(130571)); ({ const double t209397 = ({ const double t209396 = (R3_83006 * 2.0); set(get(self, NM(353), SITE(130569)), NM(481), Value(t209396), SITE(130570)); t209396; }); set(t209398, NM(51), Value(t209397), SITE(130572)); t209397; }); });
Value r_83007 = ({ const Value t209399 = get(self, NM(353), SITE(130573)); ({ const Value t209400[] = {TX(454)}; invoke(t209399, NM(722), SITE(130574), t209400, uint32_t(1)); }); });
(void)({ const Value t209401 = r_83007; ({ const Value t209402[] = {k_82986, Value(0.0), Value(0.0), Value((-num(k_82986))), Value(R3_83006), Value(R3_83006)}; invoke(t209401, NM(1017), SITE(130575), t209402, uint32_t(6)); }); });
(void)({ const Value t209403 = get(C3_82994, NM(650), SITE(130576)); ({ const Value t209404[] = {({ const Value t209405[] = {r_83007, o_83000, f3_82996}; construct(G.Tinted_3671, t209405, uint32_t(3)); })}; invoke(t209403, NM(429), SITE(130577), t209404, uint32_t(1)); }); });
return undefined;
}
// INK 125996
Value w14177(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK5_3698;
}
// engine 126018
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5914;
}
// grain 127347
Value w14389(const Call& c) { (void)c;     Value n3_83688 = c[0]; 
(void)(n3_83688 = Value(Jimul(({ Value t211140 = n3_83688; double(i32(num(t211140)) ^ i32(double(u32(num(n3_83688)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_83688 = Value(Jimul(({ Value t211141 = n3_83688; double(i32(num(t211141)) ^ i32(double(u32(num(n3_83688)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t211142 = n3_83688; double(i32(num(t211142)) ^ i32(double(u32(num(n3_83688)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// wave 127658
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value o_83844 = c[0]; Value u_83845 = c[1]; 
(void)({ const Value t211369[] = {o_83844, Value(G.STAND2_3823), Value((-2.0)), Value((-8.0)), TX(1863), TX(970)}; call(G.pose2_3839, undefined, t211369, uint32_t(6)); });
(void)({ const Value t211370 = o_83844; const Value t211371 = Value(11.0); const Value t211372 = element(t211370, t211371); const Value t211373 = add(t211372, Value((0.13 * std::sin(((num(u_83845) * G.TAU60_3798) * 1.5))))); put(t211370, t211371, t211373); t211373; });
(void)({ const Value t211374 = o_83844; const Value t211375 = Value(12.0); const Value t211376 = element(t211374, t211375); const double t211377 = (num(t211376) - (0.03 * std::fabs(std::sin(((num(u_83845) * G.TAU60_3798) * 1.5))))); put(t211374, t211375, Value(t211377)); t211377; });
(void)({ const double t211378 = 1.0; put(o_83844, Value(13.0), Value(t211378)); t211378; });
return undefined;
}
// blend 127968
Value w14452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_83947 = c[0]; 
(void)(f3_83947 = ({ const Value t211745[] = {f3_83947}; call(G.ease9_3806, undefined, t211745, uint32_t(1)); }));
Value s2_83948 = get(self, NM(283), SITE(132042)); Value o_83949 = get(self, NM(133), SITE(132043)); Value n3_83950 = get(self, NM(304), SITE(132044));
if (less(f3_83947, Value(1.0), 3)) {
(void)({ const Value t211746 = s2_83948; ({ const Value t211747[] = {n3_83950}; invoke(t211746, NM(328), SITE(132045), t211747, uint32_t(1)); }); });
} else {
{
{ double i_83951 = 0.0;
for (; ({ double t211749 = i_83951; (t211749 < G.N7_3836); }); (i_83951 = (i_83951 + 1.0))) {
(void)({ double t211754 = i_83951; ({ const Value t211753 = ({ Value t211752 = element(o_83949, i_83951); add(t211752, Value(({ double t211751 = ({ Value t211750 = element(n3_83950, i_83951); (num(t211750) - num(element(o_83949, i_83951))); }); (t211751 * num(f3_83947)); }))); }); put(s2_83948, Value(t211754), t211753); t211753; }); });
} }
(void)({ double t211756 = G.N7_3836; ({ const Value t211755 = (less(f3_83947, Value(0.5), 1) ? element(n3_83950, G.N7_3836) : Value(0.0)); put(s2_83948, Value(t211756), t211755); t211755; }); });
}
}
return undefined;
}
// exhale 128514
Value w14481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_84073 = c[0]; Value life_84074 = c[1]; Value size2_84075 = c[2]; Value t212085 = c[3]; if (t212085.undef()) t212085 = Value(1.0); Value push_84076 = t212085; 
if (truthy(get(self, NM(1211), SITE(132384)))) {
{
double f3_84081 = (1.0 - num(({ const Value t212086[] = {Value(((num(({ const Value t212087 = get(self, NM(1997), SITE(132385)); truthy(t212087) ? t212087 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3804, undefined, t212086, uint32_t(1)); })));
if (((f3_84081 <= 0.0) || less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(f3_84081), 1))) {
return undefined;
}
(void)(life_84074 = Value((num(life_84074) * (0.3 + (0.25 * f3_84081)))));
(void)(size2_84075 = Value((num(size2_84075) * (0.5 + (0.25 * f3_84081)))));
(void)(push_84076 = Value(1.6));
}
}
Value g_84077 = get(self, NM(2849), SITE(132386)); Value x_84078 = get(self, NM(442), SITE(132387)); bool up6_84079 = equal(get(self, NM(9), SITE(132388)), TX(1298)); Value n3_84080 = lengthOf(get(g_84077, NM(1593), SITE(132389)), SITE(132390));
{ double i_84082 = (less(n3_84080, Value(2.0), 1) ? double(i32((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * num(n3_84080))) | i32(0.0)) : 0.0); double k_84083 = 0.0;
for (; (k_84083 < Jmin(num(n3_84080), 2.0)); (k_84083 = (k_84083 + 1.0)), (void)(i_84082 = Jmod((i_84082 + 1.0), num(n3_84080)))) {
{
Value q2_84084 = ({ Value t212089 = get(g_84077, NM(1593), SITE(132391)); element(t212089, i_84082); });
(void)({ const Value t212090 = self; ({ const Value t212091[] = {get(q2_84084, NM(0), SITE(132392)), get(q2_84084, NM(33), SITE(132393))}; invoke(t212090, NM(906), SITE(132394), t212091, uint32_t(2)); }); });
(void)({ const Value t212092 = self; ({ const Value t212093[] = {type_84073, add(x_84078, get(self, NM(1724), SITE(132395))), get(self, NM(3162), SITE(132396)), Value(({ Value t212096 = get(self, NM(321), SITE(132397)); (num(t212096) - ({ Value t212095 = (up6_84079 ? Value(0.3) : ({ const Value t212094[] = {Value(0.6), Value(1.6)}; call(G.between2_2139, undefined, t212094, uint32_t(2)); })); (num(t212095) * num(push_84076)); })); })), (up6_84079 ? Value(({ Value t212098 = ({ const Value t212097[] = {Value(1.2), Value(2.4)}; call(G.between2_2139, undefined, t212097, uint32_t(2)); }); (num(t212098) * num(push_84076)); })) : ({ const Value t212099[] = {Value(0.0), Value(0.35)}; call(G.between2_2139, undefined, t212099, uint32_t(2)); })), Value(({ Value t212101 = life_84074; (num(t212101) * num(({ const Value t212100[] = {Value(0.8), Value(1.2)}; call(G.between2_2139, undefined, t212100, uint32_t(2)); }))); })), size2_84075}; invoke(t212092, NM(771), SITE(132398), t212093, uint32_t(7)); }); });
}
} }
return undefined;
}
// doused 129040
Value w14521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3191), SITE(133269));
}
// X 130946
double f14645(double v_85372, Value box10_85365, Value m3_85368, Value k_85367) { 
return ({ double t215871 = (num(get(box10_85365, NM(32), SITE(135657))) / 2.0); (t215871 + ((v_85372 - num(m3_85368)) * num(k_85367))); });
}
// function 132861
Value w14849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86049 = c[0]; 
return Value(((num(get(self, NM(89), SITE(138382))) - num(t_86049)) < 60.0));
}
// function 133239
Value w14920(const Call& c) { (void)c;     Value e_86217 = c[0]; 
return Value((({ double t219204 = ({ double t219201 = ({ Value t219197 = ({ const Value t219193 = e_86217; ({ const Value t219194[] = {TX(343)}; invoke(t219193, NM(6), SITE(138965), t219194, uint32_t(1)); }); }); (num(t219197) * (truthy(({ const Value t219195 = e_86217; ({ const Value t219196[] = {TX(289)}; invoke(t219195, NM(6), SITE(138966), t219196, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219201 * num(({ Value t219200 = ({ Value t219199 = ({ Value t219198 = get(e_86217, NM(3414), SITE(138967)); add(t219198, get(e_86217, NM(3413), SITE(138968))); }); add(t219199, Value((0.3 * num(get(e_86217, NM(437), SITE(138969)))))); }); add(t219200, Value((0.12 * num(get(e_86217, NM(389), SITE(138970)))))); }))); }); (t219204 * num(({ const Value t219202 = e_86217; ({ const Value t219203[] = {Value(135.0), Value(205.0)}; invoke(t219202, NM(510), SITE(138971), t219203, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133240
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value e_86218 = c[0]; 
return Value((({ double t219215 = ({ Value t219212 = ({ Value t219208 = ({ const Value t219205 = e_86218; ({ const Value t219206[] = {TX(289)}; invoke(t219205, NM(6), SITE(138972), t219206, uint32_t(1)); }); }); add(t219208, Value((0.35 * num(({ const Value t219207[] = {e_86218, TX(12723), TX(2111)}; call(G.at9_3969, undefined, t219207, uint32_t(3)); }))))); }); (num(t219212) * num(({ Value t219211 = ({ const Value t219209 = e_86218; ({ const Value t219210[] = {Value((-6.0)), Value(0.0)}; invoke(t219209, NM(493), SITE(138973), t219210, uint32_t(2)); }); }); add(t219211, Value((0.2 * num(get(e_86218, NM(437), SITE(138974)))))); }))); }); (t219215 * num(({ const Value t219213 = e_86218; ({ const Value t219214[] = {Value(60.0), Value(165.0)}; invoke(t219213, NM(510), SITE(138975), t219214, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133241
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value e_86219 = c[0]; 
return Value((({ double t219224 = ({ Value t219221 = ({ Value t219218 = ({ const Value t219216[] = {e_86219, TX(2111), TX(6076)}; call(G.at9_3969, undefined, t219216, uint32_t(3)); }); add(t219218, Value((0.6 * num(({ const Value t219217[] = {e_86219, TX(300), TX(13489)}; call(G.at9_3969, undefined, t219217, uint32_t(3)); }))))); }); (num(t219221) * num(({ const Value t219219 = e_86219; ({ const Value t219220[] = {Value(2.0), Value(8.0)}; invoke(t219219, NM(493), SITE(138976), t219220, uint32_t(2)); }); }))); }); (t219224 * num(({ const Value t219222 = e_86219; ({ const Value t219223[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t219222, NM(510), SITE(138977), t219223, uint32_t(3)); }); }))); }) * 0.5));
}
// function 133411
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value e_86378 = c[0]; 
return Value(({ double t220365 = ({ double t220363 = ({ double t220360 = ({ Value t220355 = ({ const Value t220352[] = {e_86378, TX(6079), TX(6075)}; call(G.at9_3969, undefined, t220352, uint32_t(3)); }); (num(t220355) * num(({ const Value t220353 = e_86378; ({ const Value t220354[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t220353, NM(510), SITE(139511), t220354, uint32_t(3)); }); }))); }); (t220360 + ({ Value t220359 = ({ const Value t220356[] = {e_86378, TX(13490)}; call(G.at9_3969, undefined, t220356, uint32_t(2)); }); (num(t220359) * num(({ const Value t220357 = e_86378; ({ const Value t220358[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t220357, NM(510), SITE(139512), t220358, uint32_t(3)); }); }))); })); }); (t220363 * num(({ const Value t220361 = e_86378; ({ const Value t220362[] = {Value(18.0), Value(28.0)}; invoke(t220361, NM(493), SITE(139513), t220362, uint32_t(2)); }); }))); }); (t220365 * num(({ const Value t220364[] = {get(e_86378, NM(294), SITE(139514)), Value(13.0), Value(17.0)}; call(G.up3_3967, undefined, t220364, uint32_t(3)); }))); }));
}
// function 133515
Value w15126(const Call& c) { (void)c;     Value e_86431 = c[0]; 
return Value(({ double t220514 = ({ Value t220511 = ({ const Value t220505 = e_86431; ({ const Value t220506[] = {TX(1735), TX(1681), TX(253), TX(13486)}; invoke(t220505, NM(6), SITE(139575), t220506, uint32_t(4)); }); }); (num(t220511) * ({ double t220510 = ({ double t220508 = ({ double t220507 = (num(get(e_86431, NM(3414), SITE(139576))) * 2.6); (t220507 + (num(get(e_86431, NM(3413), SITE(139577))) * 2.2)); }); (t220508 + (0.25 * num(get(e_86431, NM(389), SITE(139578))))); }); (t220510 + ({ double t220509 = (truthy(get(e_86431, NM(1298), SITE(139579))) ? 0.9 : 0.0); (t220509 * num(get(e_86431, NM(389), SITE(139580)))); })); })); }); (t220514 * num(({ const Value t220512 = e_86431; ({ const Value t220513[] = {Value(60.0), Value(200.0)}; invoke(t220512, NM(510), SITE(139581), t220513, uint32_t(2)); }); }))); }));
}
// function 133553
Value w15163(const Call& c) { (void)c;     Value e_86468 = c[0]; 
return Value((({ double t220801 = ({ Value t220798 = ({ const Value t220794 = e_86468; ({ const Value t220795[] = {TX(1644)}; invoke(t220794, NM(6), SITE(139729), t220795, uint32_t(1)); }); }); (num(t220798) * num(({ const Value t220796 = e_86468; ({ const Value t220797[] = {Value((-2.0)), Value(4.0)}; invoke(t220796, NM(493), SITE(139730), t220797, uint32_t(2)); }); }))); }); (t220801 * num(add(Value(0.35), ({ const Value t220799 = e_86468; ({ const Value t220800[] = {Value(60.0), Value(215.0)}; invoke(t220799, NM(510), SITE(139731), t220800, uint32_t(2)); }); })))); }) * 1.7));
}
// G14 135589
Value f15481(Value v_87441, Value c2_87433) { 
Value g_87442 = ({ const Value t224659 = c2_87433; invoke(t224659, NM(3393), SITE(143143), nullptr, uint32_t(0)); });
(void)({ const Value t224660 = v_87441; set(get(g_87442, NM(720), SITE(143144)), NM(610), t224660, SITE(143145)); t224660; });
return g_87442;
}
// drop 135684
Value w15488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224696 = add(({ const Value t224695 = get(self, NM(478), SITE(143201)); truthy(t224695) ? t224695 : Value(0.0); }), Value(1.0)); set(self, NM(478), t224696, SITE(143202)); t224696; });
(void)({ const bool t224698 = ({ const bool t224697 = false; set(self, NM(1765), Value(t224697), SITE(143203)); t224697; }); set(self, NM(2198), Value(t224698), SITE(143204)); t224698; });
(void)({ const double t224699 = 0.0; set(self, NM(905), Value(t224699), SITE(143205)); t224699; });
(void)({ const Value t224700 = Value(object()); set(self, NM(321), t224700, SITE(143206)); t224700; });
(void)({ const Value t224701 = self; invoke(t224701, NM(2242), SITE(143207), nullptr, uint32_t(0)); });
(void)({ const Value t224702 = get(self, NM(103), SITE(143208)); ({ const Value t224703[] = {TX(13610), made(SHAPE(2151), {Value(object()), Value(24000.0), Value(true)})}; invoke(t224702, NM(2174), SITE(143209), t224703, uint32_t(2)); }); });
return undefined;
}
// function 135814
Value w15528(const Call& c) { (void)c;     Value c2_87578 = c[0]; 
return (equal(Value(kindOf(c2_87578)), TX(1608)) ? c2_87578 : get(c2_87578, NM(1), SITE(143402)));
}
// desk 136883
Value w15607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88031 = c[0]; Value t_88032 = c[1]; 
const Value t226316 = get(self, NM(321), SITE(144533)); needObject(t226316); Value k_88033 = get(t226316, NM(88), SITE(144534)); Value X_88034 = get(t226316, NM(300), SITE(144535)); Value g_88035 = get(get(self, NM(321), SITE(144536)), NM(33), SITE(144537)); Value A3_88036 = ({ Value t226317 = G.ART_1142; element(t226317, get(self, NM(302), SITE(144538))); }); bool plane2_88037 = equal(get(get(self, NM(2108), SITE(144539)), NM(9), SITE(144540)), TX(6681)); Value l_88038 = ({ Value t226319 = ({ const Value t226318[] = {get(A3_88036, NM(646), SITE(144541))}; call(X_88034, undefined, t226318, uint32_t(1)); }); add(t226319, Value(((plane2_88037 ? 0.7 : 1.62) * num(k_88033)))); }); double B8_88039 = (num(g_88035) - (0.07 * num(k_88033)));
(void)({ Value t226320 = add(l_88038, Value((0.3 * num(k_88033)))); double t226321 = (0.48 * num(k_88033)); double t226322 = Jmax(2.0, (0.07 * num(k_88033))); f1835(x_88031, t226320, Value(B8_88039), Value(t226321), Value(t226322), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t226323 = add(l_88038, Value((0.06 * num(k_88033)))); double t226324 = (B8_88039 - (0.84 * num(k_88033))); double t226325 = (0.5 * num(k_88033)); f15608(t226323, t226324, t226325, (0.84 * num(k_88033)), TX(2368), MISSING, x_88031); });
(void)({ Value t226326 = add(l_88038, Value((0.11 * num(k_88033)))); double t226327 = (B8_88039 - (0.66 * num(k_88033))); double t226328 = (0.4 * num(k_88033)); f15608(t226326, t226327, t226328, (0.52 * num(k_88033)), TX(13674), 0.5, x_88031); });
(void)({ double t226329 = (B8_88039 - (0.9 * num(k_88033))); double t226330 = (0.64 * num(k_88033)); f15608(l_88038, t226329, t226330, (0.07 * num(k_88033)), TX(2519), MISSING, x_88031); });
(void)({ Value t226331 = add(l_88038, Value((0.27 * num(k_88033)))); double t226332 = (B8_88039 - (1.02 * num(k_88033))); double t226333 = (0.05 * num(k_88033)); double t226334 = (0.12 * num(k_88033)); f15608(t226331, t226332, t226333, t226334, G.DARK9_4045, 0.0, x_88031); });
(void)({ Value t226335 = add(l_88038, Value((0.06 * num(k_88033)))); double t226336 = (B8_88039 - (1.4 * num(k_88033))); double t226337 = (0.5 * num(k_88033)); f15608(t226335, t226336, t226337, (0.38 * num(k_88033)), TX(13675), 1.1, x_88031); });
(void)({ const Value t226338 = x_88031; invoke(t226338, NM(54), SITE(144542), nullptr, uint32_t(0)); });
(void)({ const Value t226339 = x_88031; invoke(t226339, NM(148), SITE(144543), nullptr, uint32_t(0)); });
(void)({ const Value t226340 = x_88031; ({ const Value t226341[] = {add(l_88038, Value((0.09 * num(k_88033)))), Value((B8_88039 - (1.37 * num(k_88033)))), Value((0.44 * num(k_88033))), Value((0.32 * num(k_88033)))}; invoke(t226340, NM(391), SITE(144544), t226341, uint32_t(4)); }); });
(void)({ const Value t226342 = x_88031; invoke(t226342, NM(414), SITE(144545), nullptr, uint32_t(0)); });
Value n3_88041 = ({ const Value t226343[] = {Value(({ Value t226346 = ({ const Value t226344 = get(t_88032, NM(28), SITE(144546)); truthy(t226344) ? t226344 : Value(0.0); }); (num(t226346) / num(({ const Value t226345 = get(t_88032, NM(1749), SITE(144547)); truthy(t226345) ? t226345 : Value(6000.0); }))); }))}; call(G.clamp22_4038, undefined, t226343, uint32_t(1)); });
(void)({ const Value t226347 = get(G.C_112, NM(1475), SITE(144548)); set(x_88031, NM(146), t226347, SITE(144549)); t226347; });
(void)({ const double t226348 = Jmax(1.0, (0.025 * num(k_88033))); set(x_88031, NM(147), Value(t226348), SITE(144550)); t226348; });
(void)({ const Value t226349 = x_88031; invoke(t226349, NM(148), SITE(144551), nullptr, uint32_t(0)); });
(void)({ const Value t226350 = x_88031; ({ const Value t226351[] = {add(l_88038, Value((0.1 * num(k_88033)))), Value((B8_88039 - (1.09 * num(k_88033))))}; invoke(t226350, NM(149), SITE(144552), t226351, uint32_t(2)); }); });
(void)({ const Value t226352 = x_88031; ({ const Value t226353[] = {add(l_88038, Value(((0.1 + (0.24 * num(n3_88041))) * num(k_88033)))), Value((B8_88039 - ((1.12 + (0.1 * num(n3_88041))) * num(k_88033)))), add(l_88038, Value(((0.1 + (0.42 * num(n3_88041))) * num(k_88033)))), Value((B8_88039 - ((1.09 + (0.24 * num(n3_88041))) * num(k_88033))))}; invoke(t226352, NM(157), SITE(144553), t226353, uint32_t(4)); }); });
(void)({ const Value t226354 = x_88031; invoke(t226354, NM(150), SITE(144554), nullptr, uint32_t(0)); });
(void)({ const Value t226355 = x_88031; invoke(t226355, NM(61), SITE(144555), nullptr, uint32_t(0)); });
(void)({ const Value t226356 = TX(3638); set(x_88031, NM(49), t226356, SITE(144556)); t226356; });
(void)({ const Value t226357 = x_88031; ({ const Value t226358[] = {add(l_88038, Value((0.5 * num(k_88033)))), Value((B8_88039 - (0.955 * num(k_88033)))), Value((0.1 * num(k_88033))), Value((0.055 * num(k_88033)))}; invoke(t226357, NM(73), SITE(144557), t226358, uint32_t(4)); }); });
(void)({ const Value t226359 = TX(13676); set(x_88031, NM(49), t226359, SITE(144558)); t226359; });
(void)({ const Value t226360 = x_88031; invoke(t226360, NM(148), SITE(144559), nullptr, uint32_t(0)); });
(void)({ const Value t226361 = x_88031; ({ const Value t226362[] = {add(l_88038, Value((0.55 * num(k_88033)))), Value((B8_88039 - (0.955 * num(k_88033)))), Value((0.042 * num(k_88033))), Value(M_PI), Value(G.TAU63_4039)}; invoke(t226361, NM(162), SITE(144560), t226362, uint32_t(5)); }); });
(void)({ const Value t226363 = x_88031; invoke(t226363, NM(74), SITE(144561), nullptr, uint32_t(0)); });
(void)({ const Value t226364 = (less(get(t_88032, NM(2178), SITE(144562)), Value(0.0), 1) ? TX(13155) : TX(13677)); set(x_88031, NM(49), t226364, SITE(144563)); t226364; });
(void)({ const Value t226365 = x_88031; invoke(t226365, NM(148), SITE(144564), nullptr, uint32_t(0)); });
(void)({ const Value t226366 = x_88031; ({ const Value t226367[] = {add(l_88038, Value((0.17 * num(k_88033)))), Value((B8_88039 - (0.75 * num(k_88033)))), Value(Jmax(1.0, (0.025 * num(k_88033)))), Value(0.0), Value(G.TAU63_4039)}; invoke(t226366, NM(162), SITE(144565), t226367, uint32_t(5)); }); });
(void)({ const Value t226368 = x_88031; invoke(t226368, NM(74), SITE(144566), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1689), SITE(144567)), NM(2407), SITE(144568)))) {
(void)({ const Value t226369 = self; ({ const Value t226370[] = {x_88031}; invoke(t226369, NM(1870), SITE(144569), t226370, uint32_t(1)); }); });
}
return undefined;
}
// send 138919
Value w15813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88912 = c[0]; Value w_88913 = c[1]; 
(void)({ const Value t229099 = s2_88912; set(self, NM(283), t229099, SITE(147557)); t229099; });
(void)({ const Value t229100 = w_88913; set(self, NM(32), t229100, SITE(147558)); t229100; });
const Value t229101 = listOf(get(self, NM(2287), SITE(147559))); Value a2_88914 = element(t229101, 0.0); Value b_88915 = element(t229101, 1.0); bool quiet3_88916 = (less(s2_88912, Value(0.03), 0) && less(w_88913, Value(0.03), 0)); Value n3_88917 = ({ const Value t229102 = global(NM(1006), SITE(147560)); invoke(t229102, NM(916), SITE(147561), nullptr, uint32_t(0)); });
if (((quiet3_88916 && !truthy(a2_88914)) && !truthy(b_88915))) {
return undefined;
}
bool moved_88918 = ((std::fabs((num(s2_88912) - num(a2_88914))) > 0.04) || (std::fabs((num(w_88913) - num(b_88915))) > 0.04));
if ((quiet3_88916 ? false : ((num(n3_88917) - num(get(self, NM(88), SITE(147562)))) < (moved_88918 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t229103 = n3_88917; set(self, NM(88), t229103, SITE(147563)); t229103; });
(void)({ const Value t229104 = (quiet3_88916 ? listed({Value(0.0), Value(0.0)}) : listed({s2_88912, w_88913})); set(self, NM(2287), t229104, SITE(147564)); t229104; });
if (truthy(get(self, NM(3282), SITE(147565)))) {
{
{ try {
(void)({ const Value t229106 = get(self, NM(3282), SITE(147566)); ({ const Value t229107[] = {listed({(quiet3_88916 ? Value(0.0) : s2_88912), (quiet3_88916 ? Value(0.0) : w_88913)})}; invoke(t229106, NM(2299), SITE(147567), t229107, uint32_t(1)); }); });
}
 catch (Thrown& t229105) { (void)t229105; 
} }
return undefined;
}
}
Value m3_88919 = ({ Value t229109; t229109 = ({ const Value t229111 = ({ const Value t229110 = get(self, NM(253), SITE(147568)); invoke(t229110, NM(469), SITE(147569), nullptr, uint32_t(0)); }); if (t229111.none()) goto L229108; get(t229111, NM(3584), SITE(147570)); }); L229108: t229109; });
{ try {
if (quiet3_88916) {
(void)({ Value t229114; t229114 = ({ const Value t229117 = ({ const Value t229115 = m3_88919; if (t229115.none()) goto L229113; const Value t229116 = get(t229115, NM(2769), SITE(147571)); if (t229116.none()) goto L229113; call(t229116, t229115, nullptr, uint32_t(0)); }); if (t229117.none()) goto L229113; const Value t229118 = get(t229117, NM(2310), SITE(147572)); if (t229118.none()) goto L229113; ({ const Value t229119[] = {Value(function(w15814, "", 0, {}, 2))}; call(t229118, t229117, t229119, uint32_t(1)); }); }); L229113: t229114; });
} else {
(void)({ Value t229121; t229121 = ({ const Value t229125 = ({ const Value t229122 = m3_88919; if (t229122.none()) goto L229120; const Value t229123 = get(t229122, NM(3585), SITE(147573)); if (t229123.none()) goto L229120; ({ const Value t229124[] = {TX(13794), made(SHAPE(2218), {Value(190.0), s2_88912, w_88913})}; call(t229123, t229122, t229124, uint32_t(2)); }); }); if (t229125.none()) goto L229120; const Value t229126 = get(t229125, NM(2310), SITE(147574)); if (t229126.none()) goto L229120; ({ const Value t229127[] = {Value(function(w15815, "", 0, {}, 2))}; call(t229126, t229125, t229127, uint32_t(1)); }); }); L229120: t229121; });
}
}
 catch (Thrown& t229112) { (void)t229112; 
} }
return undefined;
}
// function 140364
Value w15977(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89199 = c.fn->held_()[0];  Value c2_89200 = c[0]; 
return ({ const Value t229599 = ({ const Value t229598[] = {s2_89199, c2_89200}; call(G.fit_4273, undefined, t229598, uint32_t(2)); }); !truthy(t229599) ? t229599 : Value((f4383(c2_89200) > 1200.0)); });
}
// ok 140375
Value w16005(const Call& c) { (void)c;     Value s2_89214 = c[0]; 
return Value((less(get(s2_89214, NM(1789), SITE(147932)), Value(3.0), 1) && looseEqual(get(get(s2_89214, NM(1815), SITE(147933)), NM(1945), SITE(147934)), null)));
}
// function 140534
Value w16050(const Call& c) { (void)c;   const Value id_89262 = c.fn->held_()[0];  Value x_89268 = c[0]; 
return Value(({ Value t229746 = get(x_89268, NM(1), SITE(148033)); equal(t229746, Value(num(id_89262))); }));
}
// spanner 140671
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89327 = c[0]; Value id_89328 = c[1]; 
(void)({ const Value t229960[] = {s2_89327}; call(G.free2_4282, undefined, t229960, uint32_t(1)); });
Value c2_89329 = ({ const Value t229961[] = {s2_89327, id_89328}; call(G.own7_4218, undefined, t229961, uint32_t(2)); });
(void)({ const Value t229962[] = {({ const Value t229966 = ({ Value t229964; t229964 = ({ const Value t229965 = c2_89329; if (t229965.none()) goto L229963; get(t229965, NM(1804), SITE(148198)); }); L229963: t229964; }); !truthy(t229966) ? t229966 : Value(less(get(get(c2_89329, NM(1804), SITE(148199)), NM(37), SITE(148200)), Value(0.0), 1)); }), TX(13927)}; call(G.need2_4281, undefined, t229962, uint32_t(2)); });
(void)({ const Value t229967[] = {s2_89327}; call(G.evening_4283, undefined, t229967, uint32_t(1)); });
(void)({ const Value t229970 = ({ const Value t229968[] = {({ Value t229969 = get(s2_89327, NM(1862), SITE(148201)); add(t229969, Value(((100.0 - num(get(s2_89327, NM(1862), SITE(148202)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4120, undefined, t229968, uint32_t(3)); }); set(s2_89327, NM(1862), t229970, SITE(148203)); t229970; });
(void)({ const Value t229971[] = {c2_89329, Value(0.05)}; call(G.learn_4236, undefined, t229971, uint32_t(2)); });
if (equal(get(get(c2_89329, NM(1804), SITE(148204)), NM(286), SITE(148205)), TX(2562))) {
{
Value x_89330 = ({ const Value t229972 = G.W5_4340; ({ const Value t229973[] = {c2_89329}; invoke(t229972, NM(1795), SITE(148206), t229973, uint32_t(1)); }); }); Value i_89331 = get(c2_89329, NM(302), SITE(148207));
if ((({ const Value t229974 = get(c2_89329, NM(1804), SITE(148208)); const Value t229976 = get(t229974, NM(37), SITE(148209)); const double t229977 = (num(t229976) - 1.0); set(t229974, NM(37), Value(t229977), SITE(148210)); t229977; }) <= 0.0)) {
{
Value bad_89332 = ({ const Value t229978[] = {s2_89327, get(get(c2_89329, NM(1804), SITE(148211)), NM(893), SITE(148212))}; call(G.hit_4131, undefined, t229978, uint32_t(2)); }); Value t_89333 = ({ const Value t229979 = G.W5_4340; ({ const Value t229980[] = {s2_89327, c2_89329, get(get(c2_89329, NM(1804), SITE(148213)), NM(512), SITE(148214)), bad_89332, TX(2701)}; invoke(t229979, NM(1791), SITE(148215), t229980, uint32_t(5)); }); });
(void)({ const Value t229981[] = {s2_89327, t_89333}; call(G.note_4191, undefined, t229981, uint32_t(2)); });
(void)({ const Value t229982[] = {s2_89327, TX(2701), i_89331, ({ const Value t229986 = ({ Value t229984; t229984 = ({ const Value t229985 = x_89330; if (t229985.none()) goto L229983; get(t229985, NM(18), SITE(148216)); }); L229983: t229984; }); truthy(t229986) ? t229986 : TX(2683); }), ({ const Value t229990 = ({ Value t229988; t229988 = ({ const Value t229989 = x_89330; if (t229989.none()) goto L229987; get(t229989, NM(645), SITE(148217)); }); L229987: t229988; }); truthy(t229990) ? t229990 : listed({TX(1121)}); }), Value((3.0 * num(({ const Value t229994 = ({ Value t229992; t229992 = ({ const Value t229993 = x_89330; if (t229993.none()) goto L229991; get(t229993, NM(1849), SITE(148218)); }); L229991: t229992; }); truthy(t229994) ? t229994 : Value(3.0); })))), bad_89332}; call(G.show2_4278, undefined, t229982, uint32_t(7)); });
}
} else {
(void)({ const Value t229995[] = {s2_89327, TX(2701), i_89331, ({ const Value t229999 = ({ Value t229997; t229997 = ({ const Value t229998 = x_89330; if (t229998.none()) goto L229996; get(t229998, NM(18), SITE(148219)); }); L229996: t229997; }); truthy(t229999) ? t229999 : TX(2683); }), ({ const Value t230003 = ({ Value t230001; t230001 = ({ const Value t230002 = x_89330; if (t230002.none()) goto L230000; get(t230002, NM(645), SITE(148220)); }); L230000: t230001; }); truthy(t230003) ? t230003 : listed({TX(1121)}); }), Value(3.0)}; call(G.show2_4278, undefined, t229995, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t230004[] = {s2_89327, TX(2701), get(c2_89329, NM(302), SITE(148221)), ({ const Value t230010 = ({ Value t230006; t230006 = ({ const Value t230008 = ({ Value t230007 = G.JOBS_4275; element(t230007, get(get(c2_89329, NM(1804), SITE(148222)), NM(286), SITE(148223))); }); if (t230008.none()) goto L230005; get(t230008, NM(18), SITE(148224)); }); L230005: t230006; }); truthy(t230010) ? t230010 : get(({ Value t230009 = G.FAULTS_4151; element(t230009, get(get(c2_89329, NM(1804), SITE(148225)), NM(286), SITE(148226))); }), NM(18), SITE(148227)); }), ({ const Value t230012 = ({ Value t230011 = G.BENCH2_4277; element(t230011, get(get(c2_89329, NM(1804), SITE(148228)), NM(286), SITE(148229))); }); truthy(t230012) ? t230012 : listed({TX(2979)}); }), Value(3.0)}; call(G.show2_4278, undefined, t230004, uint32_t(6)); });
if ((({ const Value t230013 = get(c2_89329, NM(1804), SITE(148230)); const Value t230015 = get(t230013, NM(37), SITE(148231)); const double t230016 = (num(t230015) - 1.0); set(t230013, NM(37), Value(t230016), SITE(148232)); t230016; }) <= 0.0)) {
{
Value j_89334 = get(c2_89329, NM(1804), SITE(148233));
(void)({ const Value t230017 = null; set(c2_89329, NM(1804), t230017, SITE(148234)); t230017; });
(void)({ const Value t230018[] = {s2_89327, ({ Value t230021 = ({ const Value t230019[] = {s2_89327, TX(13928), listed({TX(13929), TX(13930), TX(13931), TX(26)})}; call(G.say2_4133, undefined, t230019, uint32_t(3)); }); add(t230021, ({ Value t230020 = get(j_89334, NM(286), SITE(148235)); f4458(s2_89327, c2_89329, t230020, get(j_89334, NM(893), SITE(148236)), TX(2701)); })); })}; call(G.note_4191, undefined, t230018, uint32_t(2)); });
}
}
return undefined;
}
// check 140721
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89342 = c[0]; Value id_89343 = c[1]; Value who4_89344 = c[2]; 
(void)({ const Value t230056[] = {s2_89342}; call(G.free2_4282, undefined, t230056, uint32_t(1)); });
Value c2_89345 = ({ const Value t230057[] = {s2_89342, id_89343}; call(G.own7_4218, undefined, t230057, uint32_t(2)); }); double p_89346 = (equal(who4_89344, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t230058[] = {({ const Value t230062 = ({ const Value t230059 = c2_89345; !truthy(t230059) ? t230059 : Value(!truthy(get(c2_89345, NM(1804), SITE(148260)))); }); !truthy(t230062) ? t230062 : Value(({ Value t230061 = get(c2_89345, NM(901), SITE(148261)); less(t230061, ({ const Value t230060[] = {s2_89342}; call(G.stamp2_4217, undefined, t230060, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4281, undefined, t230058, uint32_t(2)); });
(void)({ const Value t230063[] = {s2_89342, Value(p_89346)}; call(G.cash_4284, undefined, t230063, uint32_t(2)); });
(void)f4379(s2_89342, Value((-p_89346)), TX(2755));
(void)({ const Value t230064[] = {c2_89345, Value(0.03)}; call(G.learn_4236, undefined, t230064, uint32_t(2)); });
Value found2_89347 = Value(array());
for (Walk t230065(get(c2_89345, NM(1801), SITE(148262))); t230065.next();) { Value x_89348 = t230065.now();
if ((!truthy(get(x_89348, NM(1763), SITE(148263))) && !truthy(({ const Value t230066[] = {s2_89342, get(element(G.HANDS_4159, who4_89344), NM(2569), SITE(148264))}; call(G.hit_4131, undefined, t230066, uint32_t(2)); })))) {
{
(void)({ const bool t230068 = ({ const bool t230067 = true; set(x_89348, NM(1784), Value(t230067), SITE(148265)); t230067; }); set(x_89348, NM(1763), Value(t230068), SITE(148266)); t230068; });
(void)({ const Value t230069 = found2_89347; ({ const Value t230070[] = {get(({ Value t230071 = G.FAULTS_4151; element(t230071, get(x_89348, NM(101), SITE(148267))); }), NM(18), SITE(148268))}; invoke(t230069, NM(5), SITE(148269), t230070, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230073 = ({ const Value t230072[] = {s2_89342}; call(G.stamp2_4217, undefined, t230072, uint32_t(1)); }); set(c2_89345, NM(1813), t230073, SITE(148270)); t230073; });
(void)({ const Value t230074[] = {s2_89342, (truthy(lengthOf(found2_89347, SITE(148277))) ? glue({get(element(G.HANDS_4159, who4_89344), NM(18), SITE(148271)), TX(3145), ({ const Value t230075[] = {get(c2_89345, NM(302), SITE(148272))}; call(G.the_4145, undefined, t230075, uint32_t(1)); }), TX(2585), ({ const Value t230078 = ({ const Value t230076 = found2_89347; ({ const Value t230077[] = {TX(13933)}; invoke(t230076, NM(42), SITE(148273), t230077, uint32_t(1)); }); }); invoke(t230078, NM(1872), SITE(148274), nullptr, uint32_t(0)); }), TX(2621)}) : glue({get(element(G.HANDS_4159, who4_89344), NM(18), SITE(148275)), TX(13934), ({ const Value t230079[] = {get(c2_89345, NM(302), SITE(148276))}; call(G.the_4145, undefined, t230079, uint32_t(1)); }), TX(2582), (equal(who4_89344, TX(2705)) ? TX(13935) : TX(13936))}))}; call(G.note_4191, undefined, t230074, uint32_t(2)); });
return undefined;
}
// function 141017
Value w16103(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89445 = c[0]; 
return ({ const Value t230636 = ({ const Value t230635 = ({ const Value t230634[] = {s2_89426, c3_89445}; call(G.fit_4273, undefined, t230634, uint32_t(2)); }); !truthy(t230635) ? t230635 : Value(less(get(get(c3_89445, NM(1824), SITE(148669)), NM(37), SITE(148670)), Value(35.0), 1)); }); !truthy(t230636) ? t230636 : Value(less(get(c3_89445, NM(1808), SITE(148671)), Value(30.0), 1)); });
}
// tripFuel 141387
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89544 = c[0]; Value car3_89545 = c[1]; 
return Value((!equal(get(q2_89544, NM(389), SITE(148889)), TX(2989)) ? 0.0 : ((equal(get(({ Value t230859 = G.CARS3_4135; element(t230859, get(car3_89545, NM(302), SITE(148886))); }), NM(9), SITE(148887)), TX(2795)) || equal(get(car3_89545, NM(302), SITE(148888)), Value(14.0))) ? 40.0 : 10.0)));
}
// function 142377
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89714 = c[0]; 
return ({ const Value t231496[] = {get(c3_89714, NM(302), SITE(149601))}; call(G.roadable_4201, undefined, t231496, uint32_t(1)); });
}
// leave 142563
Value w16337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232282 = get(self, NM(3282), SITE(150422)); needObject(t232282); Value S37_89916 = get(t232282, NM(131), SITE(150423)); Value host4_89917 = get(t232282, NM(2052), SITE(150424)); Value r_89918 = get(S37_89916, NM(2158), SITE(150425)); Value t_89919 = get(host4_89917, NM(916), SITE(150426));
if (truthy(({ const bool t232283 = !truthy(r_89918); t232283 ? Value(t232283) : get(r_89918, NM(901), SITE(150427)); }))) {
return undefined;
}
if (truthy(get(r_89918, NM(527), SITE(150428)))) {
{
(void)({ const Value t232284 = self; ({ const Value t232285[] = {r_89918, t_89919}; invoke(t232284, NM(2147), SITE(150429), t232285, uint32_t(2)); }); });
Value km_89920 = ({ const Value t232286 = self; ({ const Value t232287[] = {r_89918}; invoke(t232286, NM(449), SITE(150430), t232287, uint32_t(1)); }); });
if (truthy(({ const bool t232294 = ((less(km_89920, Value(0.3), 1) || less(get(r_89918, NM(1936), SITE(150431)), Value(0.2), 1)) || (({ Value t232288 = get(r_89918, NM(3638), SITE(150432)); !equal(t232288, ({ 0.0; undefined; })); }) && ({ Value t232289 = get(t_89919, NM(1780), SITE(150433)); less(t232289, Value((num(get(get(r_89918, NM(907), SITE(150434)), NM(1780), SITE(150435))) - 1.0)), 0); }))); t232294 ? Value(t232294) : ({ const Value t232293 = ({ const Value t232292 = ({ const Value t232290[] = {get(get(r_89918, NM(907), SITE(150436)), NM(302), SITE(150437))}; call(G.doomOf_161, undefined, t232290, uint32_t(1)); }); !truthy(t232292) ? t232292 : ({ const Value t232291[] = {get(get(self, NM(3282), SITE(150438)), NM(131), SITE(150439)), r_89918}; call(G.settled_4348, undefined, t232291, uint32_t(2)); }); }); !truthy(t232293) ? t232293 : Value(less(get(t_89919, NM(1800), SITE(150440)), Value(0.0), 2)); }); }))) {
(void)({ const Value t232295 = self; ({ const Value t232296[] = {r_89918, made(SHAPE(2316), {km_89920, get(r_89918, NM(1936), SITE(150441)), get(r_89918, NM(1937), SITE(150442)), get(r_89918, NM(3638), SITE(150443)), Value((truthy(get(r_89918, NM(304), SITE(150446))) ? ({ Value t232297 = get(r_89918, NM(1135), SITE(150444)); (num(t232297) / num(get(r_89918, NM(304), SITE(150445)))); }) : 0.0)), get(t_89919, NM(1780), SITE(150447)), get(t_89919, NM(1800), SITE(150448)), get(t_89919, NM(1824), SITE(150449)), Value((less(get(t_89919, NM(1810), SITE(150450)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_89919, NM(1939), SITE(150451)), Value(0.0), 1)), ({ Arr* t232298 = array(1); spread(t232298, get(r_89918, NM(1791), SITE(150452))); Value{t232298}; }), get(self, NM(287), SITE(150453))})}; invoke(t232295, NM(532), SITE(150454), t232296, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t232302 = !truthy(get(r_89918, NM(2201), SITE(150455))); !t232302 ? Value(t232302) : ({ const bool t232301 = less(get(t_89919, NM(1622), SITE(150456)), Value(1.0), 3); t232301 ? Value(t232301) : ({ const Value t232299 = self; ({ const Value t232300[] = {r_89918, t_89919}; invoke(t232299, NM(277), SITE(150457), t232300, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t232303 = self; ({ const Value t232304[] = {r_89918, ({ const Value t232305 = self; ({ const Value t232306[] = {t_89919}; invoke(t232305, NM(2210), SITE(150458), t232306, uint32_t(1)); }); })}; invoke(t232303, NM(532), SITE(150459), t232304, uint32_t(2)); }); });
}
}
(void)({ const bool t232307 = true; set(r_89918, NM(901), Value(t232307), SITE(150460)); t232307; });
(void)({ const Value t232308 = self; invoke(t232308, NM(61), SITE(150461), nullptr, uint32_t(0)); });
return undefined;
}
// off3 142749
Value f16366(Value e_90022, Value d_90023) { 
return (looseEqual(e_90022, null) ? TX(3155) : glue({(less(e_90022, d_90023, 0) ? TX(4406) : TX(4405)), ({ const Value t232604 = Value(std::fabs((num(e_90022) - num(d_90023)))); ({ const Value t232605[] = {Value(3.0)}; invoke(t232604, NM(81), SITE(150892), t232605, uint32_t(1)); }); })}));
}
// function 143820
Value w16460(const Call& c) { (void)c;     Value c2_90258 = c[0]; 
return ({ const Value t233218 = c2_90258; ({ const Value t233219[] = {TX(3495), Value(function(w16461, "", 1, {c2_90258}, 2))}; invoke(t233218, NM(2073), SITE(151485), t233219, uint32_t(2)); }); });
}
// function 143821
Value w16462(const Call& c) { (void)c;     Value c2_90260 = c[0]; 
Value w_90261 = get(get(c2_90260, NM(275), SITE(151496)), NM(454), SITE(151497));
(void)({ const Value t233223 = get(c2_90260, NM(275), SITE(151498)); ({ Arr* t233224 = array(3); t233224->push(get(c2_90260, NM(0), SITE(151499))); t233224->push(made(SHAPE(2330), {({ const Value t233225 = get(get(c2_90260, NM(283), SITE(151500)), NM(28), SITE(151501)); truthy(t233225) ? t233225 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_90260, NM(283), SITE(151502)), NM(100), SITE(151503))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t233224, w_90261); const Value t233224r = invoke(t233223, NM(1845), SITE(151504), t233224->a, uint32_t(t233224->n)); keep(t233224); t233224r; }); });
const Value t233226 = listOf(w_90261); Value a2_90262 = element(t233226, 0.0); Value b_90263 = element(t233226, 1.0); Value W6_90264 = element(t233226, 2.0); Value H5_90265 = element(t233226, 3.0); double u_90266 = (Jmod(num(get(c2_90260, NM(89), SITE(151505))), 9.0) / 7.0);
if (truthy(get(get(c2_90260, NM(283), SITE(151506)), NM(3657), SITE(151507)))) {
{
(void)({ const Value t233227 = TX(14594); set(get(c2_90260, NM(0), SITE(151508)), NM(49), t233227, SITE(151509)); t233227; });
(void)({ const Value t233228 = get(c2_90260, NM(0), SITE(151510)); ({ const Value t233229[] = {add(a2_90262, Value(3.0)), add(b_90263, Value(3.0)), Value((num(W6_90264) - 6.0)), Value(17.0)}; invoke(t233228, NM(73), SITE(151511), t233229, uint32_t(4)); }); });
(void)({ const Value t233230 = get(c2_90260, NM(702), SITE(151512)); ({ const Value t233231[] = {add(a2_90262, Value((num(W6_90264) / 2.0))), add(b_90263, Value(15.0)), Value(function(w16463, "", 1, {c2_90260}, 2))}; invoke(t233230, NM(6), SITE(151513), t233231, uint32_t(3)); }); });
}
}
if ((u_90266 < 1.0)) {
{
(void)({ const Value t233232 = TX(14595); set(get(c2_90260, NM(0), SITE(151514)), NM(49), t233232, SITE(151515)); t233232; });
(void)({ const Value t233233 = get(c2_90260, NM(0), SITE(151516)); ({ const Value t233234[] = {({ Value t233235 = add(a2_90262, Value(6.0)); add(t233235, Value(((num(W6_90264) - 12.0) * u_90266))); }), add(b_90263, Value(22.0)), Value(1.4), Value((num(H5_90265) - 36.0))}; invoke(t233233, NM(73), SITE(151517), t233234, uint32_t(4)); }); });
}
}
return undefined;
}
// function 144015
Value w16506(const Call& c) { (void)c;     Value q2_90356 = c[0]; 
return get(q2_90356, NM(89), SITE(151728));
}
// function 144856
Value w16623(const Call& c) { (void)c;     Value c2_90593 = c[0]; 
return ({ const Value t234038 = get(c2_90593, NM(702), SITE(152112)); ({ const Value t234039[] = {({ const Value t234040 = c2_90593; ({ const Value t234041[] = {get(get(c2_90593, NM(99), SITE(152113)), NM(2062), SITE(152114))}; invoke(t234040, NM(300), SITE(152115), t234041, uint32_t(1)); }); }), ({ Value t234042 = get(get(c2_90593, NM(2067), SITE(152116)), NM(33), SITE(152117)); add(t234042, Value((0.47 * num(get(get(c2_90593, NM(2067), SITE(152118)), NM(88), SITE(152119)))))); }), Value(function(w16624, "", 1, {c2_90593}, 2))}; invoke(t234038, NM(6), SITE(152120), t234039, uint32_t(3)); }); });
}
// function 144896
Value w16632(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90619 = c.fn->held_()[0]; const Value t_90621 = c.fn->held_()[1]; const Value pull2_90622 = c.fn->held_()[2]; const Value side7_90623 = c.fn->held_()[3];  Value p2_90625 = c[0]; 
(void)({ const Value t234113 = p2_90625; ({ const Value t234114[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3552)}; invoke(t234113, NM(133), SITE(152179), t234114, uint32_t(4)); }); });
(void)({ const Value t234115 = p2_90625; ({ const Value t234116[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3690)}; invoke(t234115, NM(133), SITE(152180), t234116, uint32_t(4)); }); });
double L2_90626 = (G.BEAM2_4427 - num(hook_90619));
(void)({ const Value t234117[] = {p2_90625, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_90626 - 0.06))))})}; call(G.chain_3729, undefined, t234117, uint32_t(3)); });
(void)({ const Value t234118 = p2_90625; ({ const Value t234119[] = {Value(0.0), Value((-L2_90626)), Value(0.035), Value((-2.4)), Value(1.6), TX(13010), Value(0.018)}; invoke(t234118, NM(162), SITE(152181), t234119, uint32_t(7)); }); });
double H5_90627 = (G.BEAM2_4427 - 1.02); double j_90628 = Jmod(((num(t_90621) * 1.2) * num(pull2_90622)), 0.09);
for (Walk t234120((truthy(pull2_90622) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t234120.next();) { Value q2_90629 = t234120.now();
{ double n3_90630 = 0.0;
for (; (n3_90630 < std::floor(((H5_90627 - 0.25) / 0.045))); (n3_90630 = (n3_90630 + 1.0))) {
(void)({ const Value t234122 = p2_90625; ({ const Value t234123[] = {Value((num(side7_90623) * num(q2_90629))), Value(({ double t234124 = ((-0.24) - (n3_90630 * 0.045)); (t234124 - Jmod((less(q2_90629, Value(0.1), 1) ? j_90628 : (0.045 - j_90628)), 0.045)); })), Value(0.011), Value(0.0), TX(13104), Value(0.005)}; invoke(t234122, NM(133), SITE(152182), t234123, uint32_t(6)); }); });
} }
}
(void)({ const Value t234125 = p2_90625; ({ const Value t234126[] = {Value((num(side7_90623) * 0.1)), Value(((-H5_90627) + 0.01)), Value(0.03), Value(M_PI), G.TAU68_4413, TX(13104), Value(0.008)}; invoke(t234125, NM(162), SITE(152183), t234126, uint32_t(7)); }); });
return undefined;
}
// state 145283
Value w16744(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4501;
}
// rest 146781
Value w16932(const Call& c) { (void)c;      
return Value(0.0);
}
// function 149137
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92002 = c[0]; 
const Value t237644 = c2_92002; needObject(t237644); Value P14_92003 = get(t237644, NM(99), SITE(154682)); Value G14_92004 = get(t237644, NM(540), SITE(154683)); double d_92005 = (truthy(get(G14_92004, NM(660), SITE(154684))) ? 1.0 : (-1.0)); Value x_92006 = add(get(G14_92004, NM(127), SITE(154685)), Value((d_92005 * 0.95))); double b_92007 = 1.0; double UP3_92008 = 3.62; double t1_92009 = (b_92007 + UP3_92008); Value w_92010 = ({ const Value t237645[] = {TX(2707), get(P14_92003, NM(562), SITE(154686))}; construct(G.Way2_4397, t237645, uint32_t(2)); });
(void)({ const Value t237652 = ({ const Value t237650 = ({ const Value t237648 = ({ const Value t237646 = w_92010; ({ const Value t237647[] = {Value((-1.0))}; invoke(t237646, NM(117), SITE(154687), t237647, uint32_t(1)); }); }); ({ const Value t237649[] = {TX(3792), Value((t1_92009 + 0.3)), made(SHAPE(94), {TX(241)})}; invoke(t237648, NM(899), SITE(154688), t237649, uint32_t(3)); }); }); ({ const Value t237651[] = {add(x_92006, Value(0.5)), Value(1.2)}; invoke(t237650, NM(895), SITE(154689), t237651, uint32_t(2)); }); }); ({ const Value t237653[] = {Value((-1.0))}; invoke(t237652, NM(117), SITE(154690), t237653, uint32_t(1)); }); });
(void)({ const Value t237660 = ({ const Value t237658 = ({ const Value t237656 = ({ const Value t237654 = w_92010; ({ const Value t237655[] = {TX(318), Value(2.8), made(SHAPE(94), {TX(6249)})}; invoke(t237654, NM(899), SITE(154691), t237655, uint32_t(3)); }); }); ({ const Value t237657[] = {TX(773), Value(0.6)}; invoke(t237656, NM(899), SITE(154692), t237657, uint32_t(2)); }); }); ({ const Value t237659[] = {get(P14_92003, NM(562), SITE(154693)), Value(1.2)}; invoke(t237658, NM(895), SITE(154694), t237659, uint32_t(2)); }); }); ({ const Value t237661[] = {Value((-1.0))}; invoke(t237660, NM(117), SITE(154695), t237661, uint32_t(1)); }); });
Value t3_92011 = add(get(w_92010, NM(89), SITE(154696)), Value(0.3)); double DOWN4_92012 = 2.4;
(void)({ const Value t237664 = ({ const Value t237662 = w_92010; ({ const Value t237663[] = {TX(3792), Value((DOWN4_92012 + 1.1)), made(SHAPE(94), {TX(241)})}; invoke(t237662, NM(899), SITE(154697), t237663, uint32_t(3)); }); }); invoke(t237664, NM(85), SITE(154698), nullptr, uint32_t(0)); });

return made(SHAPE(2340), {get(w_92010, NM(89), SITE(154699)), Value(array()), listed({listed({Value(b_92007), TX(4134), Value(0.0), Value(0.5)}), listed({add(t3_92011, Value(0.15)), TX(3643), Value(0.0), Value(0.5), Value((num(add(t3_92011, Value(DOWN4_92012))) - 0.08))})}), Value(function(w17198, "at", 1, {w_92010, Value(b_92007), Value(UP3_92008), t3_92011, Value(DOWN4_92012)}, 2))});
}
// function 149160
Value w17206(const Call& c) { Globals& G = *now_; (void)c;     Value r_92031 = c[0]; 
return listed({r_92031, ({ const Value t237698 = global(NM(2), SITE(154725)); ({ const Value t237699[] = {({ const Value t237700 = get(element(G.OWN9_4595, r_92031), NM(3694), SITE(154726)); truthy(t237700) ? t237700 : Value(object()); })}; invoke(t237698, NM(557), SITE(154727), t237699, uint32_t(1)); }); })});
}
// function 149170
Value w17215(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150028
Value w17320(const Call& c) { (void)c;     Value p2_92311 = c[0]; 
(void)({ const Value t238675 = p2_92311; ({ const Value t238676[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15087), Value(1.0)}; invoke(t238675, NM(313), SITE(155664), t238676, uint32_t(6)); }); });
(void)({ const Value t238677 = p2_92311; ({ const Value t238678[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15087), Value(1.0)}; invoke(t238677, NM(313), SITE(155665), t238678, uint32_t(6)); }); });
return undefined;
}
// touch2 150251
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92408 = c.fn->held_()[0];  Value id_92411 = c[0]; 
Value u_92412 = element(get(self, NM(1296), SITE(156172)), id_92411);
return Value((truthy(u_92412) ? (num(t_92408) - num(get(u_92412, NM(6), SITE(156173)))) : 99.0));
}
// function 150554
Value w17410(const Call& c) { (void)c;     Value f3_92604 = c[0]; 
return Value(equal(get(f3_92604, NM(101), SITE(156700)), TX(2978)));
}
// sounds 151307
Value w17541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_92900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_92909 = c[0]; Value info_92910 = c[1]; 
Value f3_92911 = ({ const Value t240438[] = {null}; construct(_Film_92900->v, t240438, uint32_t(1)); }); Value l_92912 = ({ const Value t240439[] = {(equal(get(q2_92909, NM(534), SITE(157339)), TX(2705)) ? listed({TX(3902), TX(15203), TX(1143)}) : Value(array()))}; construct(global(NM(161), SITE(157340)), t240439, uint32_t(1)); });
{ try {
(void)({ const Value t240441 = f3_92911; ({ const Value t240442[] = {({ Obj* t240443 = object(2); copyInto(t240443, q2_92909); t240443->put(NM(3177), info_92910); Value{t240443}; })}; invoke(t240441, NM(1012), SITE(157341), t240442, uint32_t(1)); }); });
(void)({ const Value t240444 = f3_92911; ({ const Value t240445[] = {Value(440.0), Value(330.0)}; invoke(t240444, NM(3576), SITE(157342), t240445, uint32_t(2)); }); });
for (Walk t240446(({ const Value t240451 = get(({ const Value t240447 = q2_92909; ({ const Value t240448[] = {({ Obj* t240449 = object(3); copyInto(t240449, ({ const Value t240450 = f3_92911; invoke(t240450, NM(3374), SITE(157343), nullptr, uint32_t(0)); })); t240449->put(NM(534), get(q2_92909, NM(534), SITE(157344))); t240449->put(NM(659), get(f3_92911, NM(659), SITE(157345))); Value{t240449}; })}; invoke(t240447, NM(866), SITE(157346), t240448, uint32_t(1)); }); }), NM(2049), SITE(157347)); truthy(t240451) ? t240451 : Value(array()); })); t240446.next();) { Value c2_92913 = t240446.now();
(void)({ const Value t240452 = l_92912; ({ const Value t240453[] = {element(c2_92913, 1.0)}; invoke(t240452, NM(573), SITE(157348), t240453, uint32_t(1)); }); });
}
}
 catch (Thrown& t240440) { (void)t240440; Value e_92914 = t240440.v;
(void)({ const Value t240454 = global(NM(2151), SITE(157349)); ({ const Value t240455[] = {TX(4333), e_92914}; invoke(t240454, NM(58), SITE(157350), t240455, uint32_t(2)); }); });
} }
return l_92912;
}
// out7 151826
Value f17614(Value b_93211, double n3_93212, double big3_93213, Value col_93214, double al_93215, Value life_93216, Value t_93194, Value ex_93198, Value p_93191) { Globals& G = *now_; 
double a2_93217 = (num(t_93194) - num(b_93211));
if (((a2_93217 <= 0.0) || less(Value(a2_93217), life_93216, 1))) {
return undefined;
}
double q2_93218 = (a2_93217 / num(life_93216)); double s2_93219 = (1.0 - std::exp(((-a2_93217) * 1.9))); double X_93220 = (({ double t241203 = (num(get(ex_93198, NM(0), SITE(157767))) - 0.05); (t241203 - (((big3_93213 * 1.15) * s2_93219) * (0.7 + (0.5 * num(({ const Value t241202[] = {Value(9.0), Value(n3_93212)}; call(G.hash_28, undefined, t241202, uint32_t(2)); })))))); }) - (0.1 * a2_93217)); Value Y_93221 = add(({ Value t241205 = get(ex_93198, NM(33), SITE(157768)); add(t241205, Value(((0.16 + (0.3 * num(({ const Value t241204[] = {Value(8.0), Value(n3_93212)}; call(G.hash_28, undefined, t241204, uint32_t(2)); })))) * a2_93217))); }), Value((0.05 * std::sin(((a2_93217 * 2.0) + n3_93212))))); double g_93222 = f17613(X_93220, Y_93221);
(void)({ const Value t241206[] = {p_93191, Value(X_93220), Value(Jmax(num(Y_93221), 0.05)), Value(((0.05 + ((big3_93213 * 0.5) * std::sqrt(q2_93218))) * (0.7 + (0.5 * num(({ const Value t241207[] = {Value(7.0), Value(n3_93212)}; call(G.hash_28, undefined, t241207, uint32_t(2)); })))))), ({ const Value t241208 = col_93214; ({ const Value t241209[] = {Value(function(w17615, "", 1, {Value(g_93222)}, 2))}; invoke(t241208, NM(41), SITE(157769), t241209, uint32_t(1)); }); }), Value(((al_93215 * Jmin(1.0, (a2_93217 * 9.0))) * Jpow((1.0 - q2_93218), 1.1))), Value(n3_93212)}; call(G.smoke4_4764, undefined, t241206, uint32_t(7)); });
return undefined;
}
// canvas 152525
Value w17707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93540 = c[0]; Value h4_93541 = c[1]; 
Value c2_93542 = ({ const Value t242218 = global(NM(30), SITE(158571)); ({ const Value t242219[] = {TX(453)}; invoke(t242218, NM(721), SITE(158572), t242219, uint32_t(1)); }); });
(void)({ const double t242220 = Jmax(1.0, Jround(num(w_93540))); set(c2_93542, NM(51), Value(t242220), SITE(158573)); t242220; });
(void)({ const double t242221 = Jmax(1.0, Jround(num(h4_93541))); set(c2_93542, NM(481), Value(t242221), SITE(158574)); t242221; });
return c2_93542;
}
// bake 152537
Value w17709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93545 = c[0]; 
return ({ const Value t242226 = get(self, NM(3740), SITE(158579)); const Value t242227 = k_93545; Value t242225 = element(t242226, t242227); if (!truthy(t242225)) { t242225 = (equal(k_93545, TX(1089)) ? ({ const Value t242228 = self; invoke(t242228, NM(454), SITE(158580), nullptr, uint32_t(0)); }) : (equal(k_93545, TX(675)) ? ({ const Value t242229 = self; invoke(t242229, NM(935), SITE(158581), nullptr, uint32_t(0)); }) : ({ const Value t242230 = self; ({ const Value t242231[] = {k_93545}; invoke(t242230, NM(906), SITE(158582), t242231, uint32_t(1)); }); }))); put(t242226, t242227, t242225); } t242225; });
}
// paper 153052
Value w17771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93907 = equal(get(self, NM(84), SITE(159299)), TX(2785)); Value t_93908 = (on13_93907 ? get(self, NM(89), SITE(159300)) : Value(0.0)); Value u_93909 = (on13_93907 ? ({ const Value t243108[] = {t_93908, Value(0.55), Value(1.5)}; call(G.st2_4810, undefined, t243108, uint32_t(3)); }) : Value(0.0)); Value k_93910 = get(get(self, NM(97), SITE(159301)), NM(88), SITE(159302)); double w_93911 = 0.15; double h4_93912 = 0.196;
(void)({ const Value t243109 = self; ({ const Value t243110[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t243109, NM(3752), SITE(159303), t243110, uint32_t(6)); }); });
Value sheet9_93913 = Value(function(w17772, "sheet9", 4, {Value(w_93911), Value(h4_93912), self}, 2));
(void)({ const Value t243111[] = {Value(0.05), TX(15510), Value(0.0)}; call(sheet9_93913, undefined, t243111, uint32_t(3)); });
(void)({ const Value t243112[] = {Value((-0.035)), TX(15511), Value(0.002), Value(function(w17775, "", 1, {Value(w_93911), Value(h4_93912), u_93909, self}, 2))}; call(sheet9_93913, undefined, t243112, uint32_t(4)); });
double c2_93914 = std::cos((-0.035)); double s2_93915 = std::sin((-0.035)); Value q2_93916 = ({ const Value t243113 = get(self, NM(365), SITE(159304)); truthy(t243113) ? t243113 : listed({Value(0.0), Value(0.0)}); }); Value px3_93917 = add(element(q2_93916, 0.0), Value(0.004)); double py2_93918 = ((num(element(q2_93916, 1.0)) - (h4_93912 / 2.0)) + 0.03); Value tip2_93919 = listed({Value((((num(px3_93917) * c2_93914) - (py2_93918 * s2_93915)) - 0.012)), Value(((num(px3_93917) * s2_93915) + (py2_93918 * c2_93914))), Value(0.003)}); Value end_93920 = listed({add(element(tip2_93919, 0.0), Value(0.055)), add(element(tip2_93919, 1.0), Value(0.03)), Value(0.118)}); Value lie2_93921 = (on13_93907 ? ({ const Value t243114[] = {t_93908, Value(1.55), Value(1.95)}; call(G.st2_4810, undefined, t243114, uint32_t(3)); }) : Value(0.0)); double up6_93922 = (on13_93907 ? ({ Value t243116 = ({ const Value t243115[] = {t_93908, Value(0.15), Value(0.55)}; call(G.st2_4810, undefined, t243115, uint32_t(3)); }); (num(t243116) * (1.0 - num(lie2_93921))); }) : 0.0); Value A3_93923 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B8_93924 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_93926 = f17777(A3_93923, tip2_93919, up6_93922); Value b_93927 = f17777(B8_93924, end_93920, up6_93922); Value P14_93928 = Value(function(w17779, "P14", 1, {self}, 2)); Value x_93929 = get(self, NM(0), SITE(159305)); const Value t243118 = listOf(({ const Value t243117[] = {a2_93926}; call(P14_93928, undefined, t243117, uint32_t(1)); })); Value x02_93930 = element(t243118, 0.0); Value y02_93931 = element(t243118, 1.0); const Value t243120 = listOf(({ const Value t243119[] = {b_93927}; call(P14_93928, undefined, t243119, uint32_t(1)); })); Value x12_93932 = element(t243120, 0.0); Value y12_93933 = element(t243120, 1.0); const Value t243122 = listOf(({ const Value t243121[] = {listed({element(a2_93926, 0.0), element(a2_93926, 1.0), Value(0.0)})}; call(P14_93928, undefined, t243121, uint32_t(1)); })); Value g0_93934 = element(t243122, 0.0); Value h0_93935 = element(t243122, 1.0); const Value t243124 = listOf(({ const Value t243123[] = {listed({add(add(element(b_93927, 0.0), Value(0.012)), Value((0.02 * up6_93922))), Value((num(element(b_93927, 1.0)) - (0.02 * up6_93922))), Value(0.0)})}; call(P14_93928, undefined, t243123, uint32_t(1)); })); Value g1_93936 = element(t243124, 0.0); Value h1_93937 = element(t243124, 1.0);
(void)({ const Value t243125 = TX(51); set(x_93929, NM(126), t243125, SITE(159306)); t243125; });
(void)({ const Value t243126 = TX(15512); set(x_93929, NM(146), t243126, SITE(159307)); t243126; });
(void)({ const double t243127 = (0.009 * num(k_93910)); set(x_93929, NM(147), Value(t243127), SITE(159308)); t243127; });
(void)({ const Value t243128 = x_93929; invoke(t243128, NM(148), SITE(159309), nullptr, uint32_t(0)); });
(void)({ const Value t243129 = x_93929; ({ const Value t243130[] = {add(g0_93934, Value(1.0)), add(h0_93935, Value(1.0))}; invoke(t243129, NM(149), SITE(159310), t243130, uint32_t(2)); }); });
(void)({ const Value t243131 = x_93929; ({ const Value t243132[] = {add(g1_93936, Value(1.0)), add(h1_93937, Value(1.0))}; invoke(t243131, NM(62), SITE(159311), t243132, uint32_t(2)); }); });
(void)({ const Value t243133 = x_93929; invoke(t243133, NM(150), SITE(159312), nullptr, uint32_t(0)); });

(void)({ const Value t243134 = TX(678); set(x_93929, NM(126), t243134, SITE(159313)); t243134; });
(void)f17781(0.0, 0.12, 0.0065, G.INK18_4806, x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)f17781(0.02, 0.12, 0.004, TX(3561), x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)({ const Value t243135 = TX(51); set(x_93929, NM(126), t243135, SITE(159314)); t243135; });
(void)f17781(0.13, 0.97, 0.0135, G.INK18_4806, x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)f17781(0.13, 0.97, 0.0105, TX(15513), x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)f17781(0.16, 0.94, 0.003, TX(15514), x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)({ const Value t243136 = TX(678); set(x_93929, NM(126), t243136, SITE(159315)); t243136; });
(void)f17781(0.5, 0.54, 0.0125, TX(3561), x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
(void)f17781(0.58, 0.92, 0.003, TX(3561), x_93929, k_93910, x02_93930, x12_93932, y02_93931, y12_93933);
return undefined;
}
// tin 153518
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94131 = c[0]; Value q2_94132 = c[1]; Value arm3_94133 = c[2]; 
Value L2_94134 = ({ const Value t243695 = get(get(self, NM(99), SITE(159737)), NM(769), SITE(159738)); ({ const Value t243696[] = {Value(function(w17839, "", 1, {self}, 2))}; invoke(t243695, NM(4), SITE(159739), t243696, uint32_t(1)); }); }); Value e_94135 = ({ const Value t243697 = L2_94134; ({ const Value t243698[] = {Value((-1.0))}; invoke(t243697, NM(6), SITE(159740), t243698, uint32_t(1)); }); }); double u_94136 = ({ Value t243699 = get(self, NM(89), SITE(159741)); (num(t243699) - num(element(e_94135, 0.0))); }); Value from3_94137 = (less(lengthOf(L2_94134, SITE(159743)), Value(1.0), 1) ? element(({ const Value t243700 = L2_94134; ({ const Value t243701[] = {Value((-2.0))}; invoke(t243700, NM(6), SITE(159742), t243701, uint32_t(1)); }); }), 1.0) : element(e_94135, 1.0)); Value f3_94138 = ({ const Value t243702[] = {Value((u_94136 / 0.42))}; call(G.clamp47_4832, undefined, t243702, uint32_t(1)); }); Value tip2_94139 = (equal(from3_94137, element(e_94135, 1.0)) ? element(e_94135, 1.0) : Value((truthy(element(e_94135, 1.0)) ? (less(f3_94138, Value(1.0), 0) ? (num(f3_94138) * num(f3_94138)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_94136 - 0.42)))) * std::fabs(std::sin(((u_94136 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t243703[] = {f3_94138}; call(G.ease24_4834, undefined, t243703, uint32_t(1)); })))))); double W6_94140 = 0.08; double H5_94141 = G.TOP10_4841; double r_94142 = 0.013;
(void)({ const Value t243704 = p_94131; ({ const Value t243705[] = {Value(G.TIN5_4840), Value(0.0), Value(function(w17840, "", 1, {tip2_94139}, 2))}; invoke(t243704, NM(546), SITE(159744), t243705, uint32_t(3)); }); });
(void)({ const Value t243706 = p_94131; ({ const Value t243707[] = {Value(({ double t243708 = G.TIN5_4840; (t243708 + (W6_94140 * num(tip2_94139))); })), Value((({ double t243709 = (W6_94140 * num(tip2_94139)); (t243709 * std::sin(((num(tip2_94139) * M_PI) / 2.0))); }) * 0.02)), Value(function(w17841, "", 1, {Value(W6_94140), tip2_94139, Value(H5_94141), Value(r_94142), q2_94132, arm3_94133, self}, 2))}; invoke(t243706, NM(546), SITE(159745), t243707, uint32_t(3)); }); });
if (truthy(arm3_94133)) {
{
(void)({ const Value t243710 = self; ({ const Value t243711[] = {p_94131, arm3_94133}; invoke(t243710, NM(113), SITE(159746), t243711, uint32_t(2)); }); });
(void)({ const Value t243712 = self; ({ const Value t243713[] = {p_94131, arm3_94133}; invoke(t243712, NM(347), SITE(159747), t243713, uint32_t(2)); }); });
}
}
return undefined;
}
// f3 153852
Value f17879(Value s2_94336, Value a2_94324, double e_94331, double v_94332, Value b_94325) { 
double z_94337 = (1.0 - std::exp(((-3.1) * num(s2_94336))));
return listed({add(a2_94324, Value(((std::cos(e_94331) * v_94332) * z_94337))), Value(({ Value t244186 = add(b_94325, Value(((std::sin(e_94331) * v_94332) * z_94337))); (num(t244186) - ((0.34 * num(s2_94336)) * num(s2_94336))); }))});
}
// throw 154304
Value w17939(const Call& c) { (void)c;     Value q2_94605 = c[0]; 
return made(SHAPE(2493), {Value(9.4), Value(8.0), listed({TX(3061), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4115), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(704), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6326), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4307), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w17940, "live", 2, {q2_94605}, 2))});
}
// pcar 154546
Value w17986(const Call& c) { (void)c;     Value q2_94713 = c[0]; 
return made(SHAPE(2503), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(482), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(482), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(482), Value((-6.0)), Value(0.4)})}), Value(function(w17987, "back", 3, {}, 2)), Value(function(w17988, "live", 2, {q2_94713}, 0))});
}
// box 154775
Value w18021(const Call& c) { (void)c;     Value q2_94808 = c[0]; 
return made(SHAPE(2500), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(482), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3647), Value((-10.0)), Value(0.2)})}), Value(function(w18022, "back", 3, {}, 2)), Value(function(w18026, "live", 2, {}, 2))});
}
// function 155578
Value w18165(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t246498 = self; ({ const Value t246499[] = {Value(true)}; invoke(t246498, NM(429), SITE(161335), t246499, uint32_t(1)); }); });
}
// steps 155881
Value w18254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95315 = c[0]; 
Value c2_95316 = ({ const Value t247152 = ({ Value t247149; t247149 = ({ const Value t247150 = get(self, NM(3282), SITE(162039)); const Value t247151 = get(t247150, NM(3744), SITE(162040)); if (t247151.none()) goto L247148; call(t247151, t247150, nullptr, uint32_t(0)); }); L247148: t247149; }); truthy(t247152) ? t247152 : Value(object()); }); Value keys3_95317 = get(c2_95316, NM(557), SITE(162041)); Value k_95318 = (truthy(keys3_95317) ? Value(function(w18255, "", 1, {keys3_95317}, 2)) : Value(function(w18256, "", 0, {}, 2))); bool pro2_95319 = equal(get(r_95315, NM(387), SITE(162042)), TX(3079)); bool shift_95320 = less(get(c2_95316, NM(259), SITE(162043)), Value(0.0), 1); Value l_95321 = listed({listed({TX(13475), glue({TX(16045), ({ const Value t247153[] = {TX(13475)}; call(k_95318, undefined, t247153, uint32_t(1)); }), TX(16046)})}), listed({TX(23), glue({TX(16047), ({ const Value t247154[] = {TX(4490)}; call(k_95318, undefined, t247154, uint32_t(1)); }), TX(16048), ({ const Value t247155[] = {TX(4426)}; call(k_95318, undefined, t247155, uint32_t(1)); }), TX(16049), (equal(get(c2_95316, NM(259), SITE(162044)), Value(2.0)) ? glue({TX(16050), ({ const Value t247156[] = {TX(801)}; call(k_95318, undefined, t247156, uint32_t(1)); }), TX(2621)}) : TX(26))})}), listed({TX(13463), glue({TX(16051), (pro2_95319 ? TX(16052) : TX(16053)), TX(16054)})}), listed({TX(204), glue({(shift_95320 ? glue({TX(16055), ({ const Value t247157[] = {TX(801)}; call(k_95318, undefined, t247157, uint32_t(1)); }), TX(16056)}) : TX(26)), TX(16057)})})});
return glue({TX(16058), ({ const Value t247160 = ({ const Value t247158 = l_95321; ({ const Value t247159[] = {Value(function(w18257, "", 1, {keys3_95317, c2_95316, Value(shift_95320), self}, 2))}; invoke(t247158, NM(41), SITE(162045), t247159, uint32_t(1)); }); }); ({ const Value t247161[] = {TX(26)}; invoke(t247160, NM(42), SITE(162046), t247161, uint32_t(1)); }); }), TX(4392)});
}
// ask 156158
static Sleeper g18317(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t247543 = get(global(NM(30), SITE(162460)), NM(928), SITE(162461)); truthy(t247543) ? t247543 : get(self, NM(2523), SITE(162462)); }))) {
co_return undefined;
}
{ bool t247546 = false; Value t247545; try {
Value r_95438 = (co_await Wait{({ const Value t247547[] = {TX(4624), made(SHAPE(2555), {TX(4635)})}; call(global(NM(1221), SITE(162463)), undefined, t247547, uint32_t(2)); })});
if (!truthy(get(r_95438, NM(1228), SITE(162464)))) {
co_return undefined;
}
const Value t247549 = (co_await Wait{({ const Value t247548 = r_95438; invoke(t247548, NM(1229), SITE(162465), nullptr, uint32_t(0)); })}); needObject(t247549); Value v_95439 = get(t247549, NM(321), SITE(162466));
if (!truthy(v_95439)) {
co_return undefined;
}
if (equal(get(self, NM(321), SITE(162467)), null)) {
(void)({ const Value t247550 = v_95439; set(self, NM(321), t247550, SITE(162468)); t247550; });
} else {
if (!equal(v_95439, get(self, NM(321), SITE(162469)))) {
(void)({ const bool t247551 = true; set(self, NM(2523), Value(t247551), SITE(162470)); t247551; });
}
}
}
 catch (Thrown& t247544) { t247546 = true; t247545 = t247544.v; } if (t247546) { 
} }
co_return undefined;
}
Value w18317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// atLine 156970
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
Value r_95524 = (((equal(get(G.S36_4958, NM(433), SITE(162934)), TX(2607)) || equal(get(G.S36_4958, NM(433), SITE(162935)), TX(15))) && !truthy(({ const Value t248079 = e_95523; ({ const Value t248080[] = {TX(16226)}; invoke(t248079, NM(3299), SITE(162936), t248080, uint32_t(1)); }); }))) ? ({ const Value t248078 = ({ const Value t248077[] = {TX(4359)}; call(G.__4931, undefined, t248077, uint32_t(1)); }); invoke(t248078, NM(36), SITE(162933), nullptr, uint32_t(0)); }) : null);
(void)({ Value t248084 = get(e_95523, NM(46), SITE(162940)); ({ const Value t248083 = ({ const Value t248081 = get(get(e_95523, NM(46), SITE(162937)), NM(3781), SITE(162938)); ({ const Value t248082[] = {regex(TX(16227), "g"), TX(26)}; invoke(t248081, NM(1653), SITE(162939), t248082, uint32_t(2)); }); }); set(t248084, NM(3781), t248083, SITE(162941)); t248083; }); });
if (truthy(({ Value t248086; t248086 = ({ const Value t248087 = r_95524; if (t248087.none()) goto L248085; get(t248087, NM(51), SITE(162942)); }); L248085: t248086; }))) {
{
(void)({ Value t248090 = get(e_95523, NM(46), SITE(162945)); ({ const Value t248089 = add(Value(Jround(num(({ Value t248088 = get(r_95524, NM(37), SITE(162943)); add(t248088, Value((num(get(r_95524, NM(51), SITE(162944))) / 2.0))); })))), TX(31)); set(t248090, NM(37), t248089, SITE(162946)); t248089; }); });
(void)({ const Value t248091 = TX(1453); set(get(e_95523, NM(46), SITE(162947)), NM(38), t248091, SITE(162948)); t248091; });
(void)({ Value t248094 = get(e_95523, NM(46), SITE(162951)); ({ const Value t248093 = add(Value(Jround((({ Value t248092 = global(NM(35), SITE(162949)); (num(t248092) - num(get(r_95524, NM(1756), SITE(162950)))); }) + 1.0))), TX(31)); set(t248094, NM(1756), t248093, SITE(162952)); t248093; }); });
}
}
return undefined;
}
// doing 157254
Value w18483(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95607 = c[0]; 
return ({ const Value t248457 = ({ const Value t248455 = G.ACTIONS_4099; ({ const Value t248456[] = {Value(function(w18484, "", 1, {c2_95607}, 2))}; invoke(t248455, NM(4), SITE(163350), t248456, uint32_t(1)); }); }); ({ const Value t248458[] = {Value(function(w18485, "", 1, {}, 2))}; invoke(t248457, NM(41), SITE(163351), t248458, uint32_t(1)); }); });
}
// function 157936
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249145 = 0.0; set(G.S36_4958, NM(1808), Value(t249145), SITE(163917)); t249145; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
return undefined;
}
// wake4 158135
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value t_95773 = c[0]; 
return (truthy(({ const bool t249248 = less(get(t_95773, NM(1739), SITE(164023)), Value(8.0), 1); !t249248 ? Value(t249248) : call(G.live2_5007, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_95773, NM(1374), SITE(164015)), Value(0.0), 1) ? (less(get(t_95773, NM(57), SITE(164014)), Value(0.0), 1) ? TX(16652) : TX(16653)) : TX(16654)) : (truthy(({ const Value t249247 = ({ const Value t249246 = call(G.easy_5045, undefined, nullptr, uint32_t(0)); !truthy(t249246) ? t249246 : Value(!less(get(t_95773, NM(2252), SITE(164021)), Value(0.0), 1)); }); !truthy(t249247) ? t249247 : Value(less(get(t_95773, NM(2243), SITE(164022)), Value(0.0), 1)); })) ? (truthy(({ const Value t249245 = call(G.live2_5007, undefined, nullptr, uint32_t(0)); !truthy(t249245) ? t249245 : Value(less(get(t_95773, NM(1374), SITE(164016)), Value(0.0), 1)); })) ? TX(16655) : TX(16656)) : (!less(get(t_95773, NM(1374), SITE(164020)), Value(0.0), 1) ? (truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))) ? TX(16657) : TX(16658)) : (less(get(t_95773, NM(2243), SITE(164019)), Value(0.0), 2) ? TX(16659) : (less(get(t_95773, NM(2252), SITE(164018)), Value(0.0), 1) ? (less(get(t_95773, NM(2179), SITE(164017)), Value(45.0), 0) ? TX(16660) : TX(16661)) : TX(16662))))));
}
// safely 158418
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95774 = c[0]; 
{ try {
(void)call(f3_95774, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249249) { (void)t249249; Value e_95775 = t249249.v;
(void)({ const Value t249250 = G.report_12; ({ const Value t249251[] = {TX(16663), ({ const Value t249252 = get(e_95775, NM(1466), SITE(164024)); truthy(t249252) ? t249252 : e_95775; })}; invoke(t249250, NM(2314), SITE(164025), t249251, uint32_t(2)); }); });
if (!truthy(({ const Value t249253 = G.told3_5165; ({ const Value t249254[] = {get(e_95775, NM(2311), SITE(164026))}; invoke(t249253, NM(10), SITE(164027), t249254, uint32_t(1)); }); }))) {
{
(void)({ const Value t249255 = G.told3_5165; ({ const Value t249256[] = {get(e_95775, NM(2311), SITE(164028))}; invoke(t249255, NM(573), SITE(164029), t249256, uint32_t(1)); }); });
(void)({ const Value t249257 = global(NM(2151), SITE(164030)); ({ const Value t249258[] = {({ const Value t249259 = get(e_95775, NM(1466), SITE(164031)); truthy(t249259) ? t249259 : e_95775; })}; invoke(t249257, NM(2315), SITE(164032), t249258, uint32_t(1)); }); });
}
}
for (Walk t249260(listed({G.tour_5121, G.strip3_4950, G.stage_4951})); t249260.next();) { Value q2_95776 = t249260.now();
{ double i_95777 = 0.0;
for (; (i_95777 < 40.0); (i_95777 = (i_95777 + 1.0))) {
(void)({ Value t249263; t249263 = ({ const Value t249265 = ({ const Value t249264 = get(q2_95776, NM(283), SITE(164033)); if (t249264.none()) goto L249262; get(t249264, NM(0), SITE(164034)); }); if (t249265.none()) goto L249262; const Value t249266 = get(t249265, NM(61), SITE(164035)); if (t249266.none()) goto L249262; call(t249266, t249265, nullptr, uint32_t(0)); }); L249262: t249263; });
} }
}
} }
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)w86, "figure.js:193 gascan"},
{(const void*)w153, "figure.js:200 headload"},
{(const void*)f228, "germanykit.js:6 art"}, {(const void*)w228, "germanykit.js:6 art"},
{(const void*)f278, "waterface.js:33 off3"},
{(const void*)f302, "germanyview.js:119 vines"},
{(const void*)w312, "germanchurches.js:49 function"},
{(const void*)w348, "alpsview.js:172 function"},
{(const void*)w452, "road.js:27 function"},
{(const void*)w468, "road.js:43 function"},
{(const void*)f559, "roadcars.js:89 shine"},
{(const void*)f602, "fauna.js:150 leg3"}, {(const void*)w602, "fauna.js:150 leg3"},
{(const void*)f612, "fauna.js:181 toe"}, {(const void*)w612, "fauna.js:181 toe"},
{(const void*)f617, "fauna.js:187 trace_"},
{(const void*)w637, "fauna.js:232 function"},
{(const void*)w665, "wildkin.js:55 function"},
{(const void*)f685, "roadbeasts.js:47 leg3"},
{(const void*)w756, "roadstop.js:38 disc"},
{(const void*)f772, "roadstop.js:188 filler"},
{(const void*)w857, "stationlocal.js:61 function"},
{(const void*)w964, "stationlocal.js:125 function"},
{(const void*)w1082, "stationwild.js:33 function"},
{(const void*)w1134, "stationwild.js:56 function"},
{(const void*)w1203, "stationrest.js:54 function"},
{(const void*)w1299, "stationmoonrest.js:41 function"},
{(const void*)g1304, "stationmoonrest.js:42 function"}, {(const void*)w1304, "stationmoonrest.js:42 function"},
{(const void*)f1326, "stationmoon.js:11 A3"},
{(const void*)w1447, "africabeasts.js:107 function"},
{(const void*)g1779, "cloudpaint.js:58 box10"}, {(const void*)w1779, "cloudpaint.js:58 box10"},
{(const void*)f2013, "roadview.js:497 blinkOn"}, {(const void*)w2013, "roadview.js:497 blinkOn"},
{(const void*)f2058, "roadview.js:598 street9"},
{(const void*)f2069, "roadview.js:617 pump"},
{(const void*)f2108, "roadview.js:152 fan3"},
{(const void*)w2113, "roadview.js:159 function"},
{(const void*)w2161, "roadview.js:261 function"},
{(const void*)f2289, "stop.js:29 house2"},
{(const void*)f2364, "asiaview.js:188 stilt"},
{(const void*)f2407, "japankit.js:168 high4"},
{(const void*)f2417, "japankit.js:181 mist3"},
{(const void*)f2420, "japantokyo.js:12 street3"},
{(const void*)w2437, "japantokyo.js:61 function"},
{(const void*)w2448, "japantokyo.js:96 function"},
{(const void*)w2485, "japantokyo.js:160 function"},
{(const void*)w2533, "japantokyo.js:223 skip"},
{(const void*)f2613, "mooncity.js:62 q2"},
{(const void*)w2809, "moonsky.js:67 function"},
{(const void*)w2868, "dreamview.js:129 function"},
{(const void*)w2883, "dreamview.js:181 function"},
{(const void*)f2969, "form3.js:123 bb"}, {(const void*)w2969, "form3.js:123 bb"},
{(const void*)w3020, "form3.js:115 function"},
{(const void*)w3043, "form3.js:157 function"},
{(const void*)w3058, "form3.js:180 function"},
{(const void*)w3078, "houses.js:28 sheet"},
{(const void*)f3113, "fans.js:28 frameOf"},
{(const void*)w3204, "alpsland.js:65 function"},
{(const void*)f3267, "nevadaview.js:315 sash"},
{(const void*)f3277, "nevadaland.js:40 strata"},
{(const void*)f3300, "nevadaland.js:85 hut4"}, {(const void*)w3300, "nevadaland.js:85 hut4"},
{(const void*)f3365, "nevadacanyon.js:51 r"},
{(const void*)w3404, "nevadacity.js:161 function"},
{(const void*)f3430, "africalittles.js:104 weaver"},
{(const void*)w3474, "stalls.js:27 function"},
{(const void*)w3480, "stalls.js:32 function"},
{(const void*)w3533, "asiaplaces.js:74 function"},
{(const void*)f3581, "africaplaces.js:58 either3"},
{(const void*)w3587, "africaplaces.js:73 function"},
{(const void*)w3725, "floridacity.js:38 function"},
{(const void*)w3885, "solid.js:10 function"},
{(const void*)w3989, "solid.js:76 function"},
{(const void*)f4095, "traffic.js:519 stripes22"},
{(const void*)w4140, "shopthings.js:72 function"},
{(const void*)w4320, "builder.js:38 function"},
{(const void*)w4348, "builder.js:69 ok"},
{(const void*)w4377, "career.js:169 function"},
{(const void*)f4382, "career.js:186 q2"},
{(const void*)f4531, "career.js:777 finishLadder"},
{(const void*)w4754, "shopollie.js:66 function"},
{(const void*)w4801, "shopollie.js:144 function"},
{(const void*)w4867, "shophome.js:52 function"},
{(const void*)w4999, "shopshed.js:193 function"},
{(const void*)w5034, "shopshed.js:233 fx"},
{(const void*)w5126, "shoppaint.js:44 at"},
{(const void*)w5226, "shopacts.js:162 function"},
{(const void*)w5286, "shopdeal.js:100 function"},
{(const void*)w5353, "shopfilm.js:59 function"},
{(const void*)w5523, "roadshape.js:22 lanesOf"},
{(const void*)w5619, "draw.js:117 function"},
{(const void*)f5677, "draw.js:232 plot2"},
{(const void*)w5810, "dials2.js:312 back"},
{(const void*)w5812, "dials2.js:318 live"},
{(const void*)w5856, "dials2.js:409 back"},
{(const void*)w6003, "dials.js:303 back"},
{(const void*)w6053, "dials.js:371 back"},
{(const void*)w6212, "figure.js:66 clap"},
{(const void*)w6271, "figure.js:126 over"},
{(const void*)w6309, "townfolk.js:13 glowOf"},
{(const void*)f6417, "germanyview.js:91 lo"},
{(const void*)w6463, "germanydom.js:7 bank"},
{(const void*)f6551, "alpsview.js:63 sag"},
{(const void*)w6559, "alpsview.js:72 function"},
{(const void*)w6768, "germanyland.js:66 function"},
{(const void*)w6826, "germanylittles.js:12 inside2"},
{(const void*)w6836, "germanylittles.js:34 amber"},
{(const void*)w6845, "germanylittles.js:52 hopharvest"},
{(const void*)f6868, "germanylittles.js:91 pt"},
{(const void*)w6887, "germanylittles.js:120 borderstone"},
{(const void*)w7268, "roadside.js:48 function"},
{(const void*)w7297, "roadside.js:96 verge_"},
{(const void*)w7372, "roadstop.js:73 function"},
{(const void*)g7452, "stationlocal.js:19 function"}, {(const void*)w7452, "stationlocal.js:19 function"},
{(const void*)w7485, "stationrest.js:30 function"},
{(const void*)w7487, "stationrest.js:32 function"},
{(const void*)w7614, "stationlife.js:47 still"},
{(const void*)w7655, "stationlife.js:105 side"},
{(const void*)w7699, "stationlife.js:157 function"},
{(const void*)w7785, "stationlife.js:252 puddle"},
{(const void*)w7894, "roadherd.js:65 function"},
{(const void*)w8027, "roadage.js:47 soft_"},
{(const void*)w8148, "cloudpaint.js:82 cas"},
{(const void*)w8172, "cloudpaint.js:155 function"},
{(const void*)w8264, "wild.js:14 when"},
{(const void*)w8381, "weatherview.js:83 function"},
{(const void*)w8413, "light.js:10 hex2"},
{(const void*)w8470, "roadview.js:52 dyke"},
{(const void*)w8485, "roadview.js:87 function"},
{(const void*)w8587, "track.js:8 true"},
{(const void*)w8628, "rails.js:55 constructor"},
{(const void*)w8707, "asiaview.js:52 function"},
{(const void*)w8733, "asiaview.js:201 lampRow"},
{(const void*)w8832, "asiaview.js:418 function"},
{(const void*)w8865, "japankit.js:21 meadow"},
{(const void*)w8997, "close.js:17 function"},
{(const void*)w9140, "moontown.js:45 market"},
{(const void*)w9177, "moontown.js:88 clock"},
{(const void*)w9188, "moontown.js:101 juggler"},
{(const void*)w9233, "mooncity.js:24 function"},
{(const void*)w9245, "mooncity.js:91 lampPost"},
{(const void*)w9265, "mooncity.js:183 function"},
{(const void*)w9272, "mooncity.js:241 ground"},
{(const void*)w9279, "mooncity.js:242 may"},
{(const void*)w9313, "moonsights.js:34 function"},
{(const void*)w9319, "moonsights.js:52 cablelayer"},
{(const void*)w9377, "dreamview.js:93 matOf"},
{(const void*)w9487, "moon.js:4 mixc5"},
{(const void*)w9582, "moon.js:100 function"},
{(const void*)w9761, "moon.js:232 v"},
{(const void*)w9765, "form3.js:9 function"},
{(const void*)w9773, "form3.js:41 make4"},
{(const void*)w9786, "form3.js:91 data"},
{(const void*)w9817, "meet.js:1 near"},
{(const void*)f9900, "scene.js:80 U2"},
{(const void*)w10020, "scene.js:205 W6"},
{(const void*)f10039, "scene.js:234 pt"},
{(const void*)w10065, "moonview.js:17 wagon"},
{(const void*)w10088, "moonview.js:70 at"},
{(const void*)f10098, "moonview.js:89 quad"},
{(const void*)w10129, "alpssights.js:10 cypress"},
{(const void*)w10151, "alpssights.js:44 woodbridge"},
{(const void*)f10154, "alpssights.js:46 way2"},
{(const void*)w10254, "alpsland.js:14 dolomites"},
{(const void*)w10308, "alpsregions.js:32 species"},
{(const void*)w10323, "alpslittles.js:5 umbrella2"},
{(const void*)w10359, "alpslittles.js:64 passdogs"},
{(const void*)w10452, "nevadaview.js:157 function"},
{(const void*)w10454, "nevadaview.js:161 function"},
{(const void*)w10547, "nevadaview.js:334 cutColor"},
{(const void*)f10624, "nevadaland.js:144 r"}, {(const void*)w10624, "nevadaland.js:144 r"},
{(const void*)w10626, "nevadaland.js:144 function"},
{(const void*)w10690, "nevadasights.js:17 function"},
{(const void*)w10833, "nevadalittles.js:14 tint"},
{(const void*)w10854, "nevadalittles.js:38 milepin"},
{(const void*)w10862, "nevadalittles.js:52 cottontail"},
{(const void*)w10917, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10969, "nevadalittles.js:181 r"},
{(const void*)w10981, "nevadacity.js:8 function"},
{(const void*)f10993, "nevadacity.js:36 show3"},
{(const void*)f11028, "nevadacity.js:110 h4"},
{(const void*)w11032, "nevadacity.js:114 function"},
{(const void*)w11045, "nevada.js:7 plain2"},
{(const void*)w11152, "africalittles.js:33 each"},
{(const void*)w11217, "africalittles.js:77 function"},
{(const void*)w11238, "africalittles.js:98 function"},
{(const void*)w11369, "africamarket.js:5 function"},
{(const void*)f11406, "africamarket.js:33 pot"},
{(const void*)w11602, "africaplaces.js:144 rosehouses"},
{(const void*)w11608, "africaplaces.js:152 tentsouk"},
{(const void*)w11627, "africaplaces.js:174 bandas"},
{(const void*)w11719, "africa.js:107 species"},
{(const void*)w11732, "africa.js:152 dry"},
{(const void*)w11786, "asiabazaar.js:52 function"},
{(const void*)w11884, "floridaview.js:31 coco"},
{(const void*)w11948, "floridaview.js:186 spiraltower"},
{(const void*)w11964, "floridaview.js:208 rocketpark"},
{(const void*)w12225, "floridaplaces.js:282 ghostwalk"},
{(const void*)f12250, "floridacity.js:23 r"},
{(const void*)w12291, "florida.js:45 species"},
{(const void*)f12377, "japanplaces.js:14 nose"},
{(const void*)w12453, "japanplaces.js:93 tetra"},
{(const void*)w12559, "japanlittles.js:116 fireworks"},
{(const void*)w12650, "japan.js:39 species"},
{(const void*)w12674, "sky.js:11 paint"},
{(const void*)w12717, "pen.js:26 lamp"},
{(const void*)w12744, "traffic.js:6 I"},
{(const void*)w12775, "traffic.js:83 back"},
{(const void*)w12897, "traffic.js:293 face"},
{(const void*)w12900, "traffic.js:294 function"},
{(const void*)w12920, "traffic.js:345 trailer"},
{(const void*)w12921, "traffic.js:345 nose"},
{(const void*)w12986, "traffic.js:467 nose"},
{(const void*)w13043, "traffic.js:561 front"},
{(const void*)w13153, "eight.js:123 front"},
{(const void*)f13188, "eight.js:509 q2"},
{(const void*)w13204, "v12.js:68 bonnet"},
{(const void*)w13236, "young.js:27 vent2"},
{(const void*)w13269, "young.js:282 rear"},
{(const void*)f13444, "icons.js:367 box10"},
{(const void*)w13629, "hoods.js:53 draw"},
{(const void*)w13656, "hoods.js:89 draw"},
{(const void*)w13693, "maker.js:25 car3"},
{(const void*)w13767, "fall.js:10 draw"},
{(const void*)w13811, "view.js:61 function"},
{(const void*)w13838, "view.js:100 function"},
{(const void*)w13867, "clocks.js:22 v"},
{(const void*)w13919, "clocks.js:215 function"},
{(const void*)f13942, "clocks.js:259 w"},
{(const void*)w13947, "clocks.js:278 scale"},
{(const void*)w13963, "room.js:9 R2"},
{(const void*)w14003, "room.js:48 function"},
{(const void*)w14077, "icons.js:48 door"},
{(const void*)w14087, "cars3.js:38 door"},
{(const void*)w14123, "cab.js:29 constructor"},
{(const void*)w14127, "cab.js:32 layers"},
{(const void*)w14177, "shopthings.js:1 INK"},
{(const void*)w14199, "shopthings.js:1 engine"},
{(const void*)w14389, "heat.js:4 grain"},
{(const void*)w14417, "scene.js:128 wave"},
{(const void*)w14452, "scene.js:181 blend"},
{(const void*)w14481, "scene.js:310 exhale"},
{(const void*)w14521, "scene.js:472 doused"},
{(const void*)f14645, "ride.js:42 X"},
{(const void*)w14849, "crowd.js:240 function"},
{(const void*)w14920, "surroundlife.js:32 function"},
{(const void*)w14921, "surroundlife.js:33 function"},
{(const void*)w14922, "surroundlife.js:34 function"},
{(const void*)w15081, "surroundlife.js:199 function"},
{(const void*)w15126, "surround.js:39 function"},
{(const void*)w15163, "surround.js:77 function"},
{(const void*)f15481, "radio.js:53 G14"},
{(const void*)w15488, "announcer.js:24 drop"},
{(const void*)w15528, "announcer.js:66 function"},
{(const void*)w15607, "stage.js:155 desk"},
{(const void*)w15813, "rumble.js:36 send"},
{(const void*)w15977, "career.js:451 function"},
{(const void*)w16005, "career.js:459 ok"},
{(const void*)w16050, "career.js:515 function"},
{(const void*)w16071, "career.js:529 spanner"},
{(const void*)w16075, "career.js:531 check"},
{(const void*)w16103, "career.js:563 function"},
{(const void*)w16149, "career.js:640 tripFuel"},
{(const void*)w16218, "career.js:908 function"},
{(const void*)w16337, "careerrun.js:37 leave"},
{(const void*)f16366, "careerrun.js:93 off3"},
{(const void*)w16460, "shopmarta.js:32 function"},
{(const void*)w16462, "shopmarta.js:33 function"},
{(const void*)w16506, "shopway.js:28 function"},
{(const void*)w16623, "shopollie.js:110 function"},
{(const void*)w16632, "shopollie.js:116 function"},
{(const void*)w16744, "shopdrive.js:1 state"},
{(const void*)w16932, "shopshed.js:5 rest"},
{(const void*)w17196, "shoplife.js:48 function"},
{(const void*)w17206, "shoplife.js:52 function"},
{(const void*)w17215, "shoplife.js:56 function"},
{(const void*)w17320, "shop.js:33 function"},
{(const void*)w17358, "shop.js:72 touch2"},
{(const void*)w17410, "shopview.js:13 function"},
{(const void*)w17541, "shopfilm.js:28 sounds"},
{(const void*)f17614, "firstplaces.js:92 out7"},
{(const void*)w17707, "firstevening.js:91 canvas"},
{(const void*)w17709, "firstevening.js:93 bake"},
{(const void*)w17771, "firstevening.js:183 paper"},
{(const void*)w17838, "tin.js:106 tin"},
{(const void*)f17879, "lastweek.js:77 f3"},
{(const void*)w17939, "weekcard.js:84 throw"},
{(const void*)w17986, "weekcard.js:114 pcar"},
{(const void*)w18021, "weekcard.js:138 box"},
{(const void*)w18165, "careerview.js:106 function"},
{(const void*)w18254, "careerview.js:206 steps"},
{(const void*)g18317, "main.js:77 ask"}, {(const void*)w18317, "main.js:77 ask"},
{(const void*)w18417, "main.js:242 atLine"},
{(const void*)w18483, "main.js:310 doing"},
{(const void*)w18640, "main.js:429 function"},
{(const void*)w18666, "main.js:468 wake4"},
{(const void*)w18667, "main.js:537 safely"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
