#include "game.hpp"
// function 10369
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7895 = c[0]; Value y_7896 = c[1]; Value r_7897 = c[2]; Value s2_7898 = c[3]; Value t_7899 = c[4]; Value a2_7900 = c[5]; Value b_7901 = c[6]; Value q2_7902 = c[7]; 
double d_7903 = (num(b_7901) - num(a2_7900));
if (truthy(({ const Value t1158 = q2_7902; !truthy(t1158) ? t1158 : Value((d_7903 > 0.0)); }))) {
(void)(d_7903 = (d_7903 - (2.0 * M_PI)));
}
if ((!truthy(q2_7902) && (d_7903 < 0.0))) {
(void)(d_7903 = (d_7903 + (2.0 * M_PI)));
}
if ((std::fabs(d_7903) > (2.0 * M_PI))) {
(void)(d_7903 = (2.0 * M_PI));
}
double N8_7904 = Jmax(3.0, std::ceil((std::fabs(d_7903) / 0.5))); double ct_7905 = std::cos(num(t_7899)); double st4_7906 = std::sin(num(t_7899));
if (!truthy(cur_7797->v)) {
(void)({ const Value t1159 = subs_7796->v; ({ const Value t1160[] = {(cur_7797->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7907 = 0.0;
for (; (i_7907 <= N8_7904); (i_7907 = (i_7907 + 1.0))) {
{
Value e_7908 = add(a2_7900, Value((({ double t1162 = d_7903; (t1162 * i_7907); }) / N8_7904))); double u_7909 = (num(r_7897) * std::cos(num(e_7908))); double v_7910 = (num(s2_7898) * std::sin(num(e_7908)));
(void)({ double t1163 = (num(add(x_7895, Value((u_7909 * ct_7905)))) - (v_7910 * st4_7906)); f105(self, Value(t1163), add(add(y_7896, Value((u_7909 * st4_7906))), Value((v_7910 * ct_7905))), Value(1.0), cur_7797, subs_7796, M7_7795); });
}
} }
if ((less(r_7897, Value(0.0), 1) && (std::fabs(d_7903) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7797->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// lamps 10580
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value n3_8068 = c[0]; Value at14_8069 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8070 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_394; Value q2_8071 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8072 = t1379; 
Value v_8073 = ({ const Value t1380 = L3_7924; ({ const Value t1381[] = {p_8072, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8074 = Value(array());
{ double k_8075 = 0.0;
for (; less(Value(k_8075), n3_8068, 0); (k_8075 = (k_8075 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8075)}; call(at14_8069, undefined, t1383, uint32_t(1)); })); Value a2_8076 = element(t1384, 0.0); Value b_8077 = element(t1384, 1.0); Value al_8078 = element(t1384, 2.0); double e_8079 = Jround((num(({ const Value t1385[] = {Value((num(v_8073) * num(al_8078)))}; call(G.clamp4_222, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8079)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8074; const Value t1388 = Value(e_8079); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8076, x_7928, ox_7938, m3_7926, dir_7927); (num(t1391) - (num(r_8070) / 2.0)); })), Value(({ double t1392 = f128(b_8077, y_7929, m3_7926); (t1392 - (num(r_8070) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8074; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7921, r_8070, css12_7922, q2_8071}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// smoke 10614
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7918 = c.fn->held_()[0]; const Value mixc16_7923 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value X_7932 = c.fn->held_()[4]; const double m3_7926 = num(c.fn->held_()[5]); const Value Y_7933 = c.fn->held_()[6]; const Value x_7928 = c.fn->held_()[7]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]);  Value a2_8092 = c[0]; Value b_8093 = c[1]; Value r0_8094 = c[2]; Value r12_8095 = c[3]; Value rise_8096 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8097 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8098 = t1437; Value q2_8099 = c[7]; 
double d_8100 = (-Jsign(num(({ const Value t1438 = get(get(K_7918, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8101 = ({ const Value t1439[] = {get(L3_7924, NM(274), SITE(912)), ({ const Value t1440 = q2_8099; truthy(t1440) ? t1440 : G.WHITE2_393; }), Value((truthy(q2_8099) ? (0.6 * num(get(L3_7924, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7923, undefined, t1439, uint32_t(3)); });
{ double e_8102 = (num(n3_8098) - 1.0);
for (; (e_8102 >= 0.0); (e_8102 = (e_8102 - 1.0))) {
{
Value u_8103 = ({ Value t1443 = get(K_7918, NM(123), SITE(914)); double t1444 = e_8102; f58(t1443, 0.035, t1444, n3_8098, ({ const Value t1442[] = {Value(double(i32((num(a2_8092) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t1442, uint32_t(2)); })); }); double ew_8104 = Jmin(1.0, (num(u_8103) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8092, x_7928, ox_7938, m3_7926, dir_7927); add(t1445, Value(((d_8100 * ((Jpow(num(u_8103), 1.35) * num(rise_8096)) * 1.1)) * m3_7926))); }); double t1450 = ({ double t1446 = f128(b_8093, y_7929, m3_7926); (t1446 - (((1.0 - Jpow((1.0 - num(u_8103)), 1.6)) * num(rise_8096)) * m3_7926)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8094, r12_8095, u_8103}; call(G.mix3_223, undefined, t1447, uint32_t(3)); })) * m3_7926)); double t1452 = ({ double t1448 = (num(al_8097) * ew_8104); (t1448 * Jpow((1.0 - num(u_8103)), 1.3)); }); f66(c2_7921, t1449, Value(t1450), t1451, tint4_8101, Value(t1452), Value(e_8102)); });
}
} }
return undefined;
}
// man4 15089
Value f262(double x_9131, double q2_9132, double up6_9133, Value P14_9096, Value a2_9097, Value b_9098, Value seed2_9102, Value K_9095, Value L3_9104, double on13_9106) { Globals& G = *now_; if (missing(up6_9133)) up6_9133 = 0.5; 
double t_9134 = (1.6 + (0.16 * num(f257(q2_9132, 3.0, seed2_9102)))); double y_9135 = (-0.35);
(void)({ Value t3689; t3689 = ({ const Value t3690 = P14_9096; const Value t3691 = get(t3690, NM(231), SITE(2329)); if (t3691.none()) goto L3688; ({ const Value t3692[] = {add(a2_9097, Value(x_9131)), add(add(b_9098, Value(y_9135)), Value(t_9134)), Value(0.125), f258(G.SKIN2_567, up6_9133, K_9095, L3_9104, on13_9106), Value(false)}; call(t3691, t3690, t3692, uint32_t(5)); }); }); L3688: t3689; });
if (!truthy(get(P14_9096, NM(231), SITE(2330)))) {
(void)f261((x_9131 - 0.11), ((y_9135 + t_9134) - 0.12), Value(0.22), 0.24, G.SKIN2_567, up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
}
(void)f261((x_9131 - 0.22), (y_9135 + 0.72), Value(0.44), (t_9134 - 0.88), ({ Value t3693 = G.CLOTH_563; element(t3693, double(i32((num(f257(q2_9132, 4.0, seed2_9102)) * 6.0)) | i32(0.0))); }), up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
(void)f261((x_9131 - 0.16), Jmax(0.0, y_9135), Value(0.32), (0.72 - Jmax(0.0, (-y_9135))), G.DARK3_566, up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
return undefined;
}
// seek 19449
Value f406(Value l_9908, double x_9909) { 
double a2_9910 = 0.0;
while ((({ double t5151 = (a2_9910 + 1.0); less(Value(t5151), lengthOf(l_9908, SITE(3256)), 0); }) && less(get(element(l_9908, (a2_9910 + 1.0)), NM(7), SITE(3257)), Value(x_9909), 2))) {
(a2_9910 = (a2_9910 + 1.0));
}
return element(l_9908, a2_9910);
}
// step4 19612
Value f433(Value s2_10013, Value t_10014, Value at14_9486, Box* find2_9466, Box* sky2_9481, Box* windAt_9484, Box* land_9428, Box* self2_9492, Box* here3_9465, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* blend4_9470, Box* REG_9429, Box* EDGE6_9469) { if (missing(t_10014)) t_10014 = Value(12.0); 
Value a2_10015 = f361(s2_10013, t_10014, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469);
return listed({get(a2_10015, NM(391), SITE(3392)), get(a2_10015, NM(40), SITE(3393)), get(a2_10015, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10015, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10015, NM(488), SITE(3396)); }), get(a2_10015, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9486 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9484 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9492 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9486, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469)); }
// function 19987
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3];  Value p_10223 = c[0]; Value i_10224 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10218), Value(56.0), i_10224}; call(G.hash_226, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10223, 0.0); Value t5705 = element(p_10223, 1.0); Value t5706 = add(Value((id_10218 * 7.0)), i_10224); f460(c2_10211, T4_10215, t5704, t5705, t5706, look7_10217, made(SHAPE(74), {({ const Value t5703 = element(p_10223, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// arm3 20041
Value f468(double dx_10259, Value R3_10233, Value jac_10238, Value sk_10237, Value T4_10229, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
const Value t5803 = listOf(({ const Value t5802[] = {listed({add(element(get(R3_10233, NM(549), SITE(3739)), 0.0), Value(dx_10259)), Value((num(element(get(R3_10233, NM(549), SITE(3740)), 1.0)) - 0.05))}), get(R3_10233, NM(552), SITE(3741)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_708, undefined, t5802, uint32_t(5)); })); Value a2_10260 = element(t5803, 0.0); Value e_10261 = element(t5803, 1.0); Value h4_10262 = element(t5803, 2.0);
(void)f465(listed({a2_10260, e_10261}), 0.09, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ Value t5804 = listed({e_10261, h4_10262}); f465(t5804, 0.075, (truthy(get(R3_10233, NM(276), SITE(3742))) ? sk_10237 : jac_10238), c2_10227, big3_10241, ink_10230, w_10231); });
(void)({ const Value t5806 = (truthy(get(R3_10233, NM(276), SITE(3743))) ? sk_10237 : ({ const Value t5805[] = {TX(248)}; call(T4_10229, undefined, t5805, uint32_t(1)); })); set(c2_10227, NM(25), t5806, SITE(3744)); t5806; });
(void)({ const Value t5807 = c2_10227; invoke(t5807, NM(159), SITE(3745), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_10227; ({ const Value t5809[] = {element(h4_10262, 0.0), element(h4_10262, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_685)}; invoke(t5808, NM(175), SITE(3746), t5809, uint32_t(5)); }); });
(void)({ const Value t5810 = c2_10227; invoke(t5810, NM(161), SITE(3747), nullptr, uint32_t(0)); });
return undefined;
}
// function 27418
Value w693(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11521 = c[0]; 
return ({ const Value t10187 = o_11437; ({ const Value t10188[] = {v_11521}; invoke(t10187, NM(291), SITE(6658), t10188, uint32_t(1)); }); });
}
// on 27917
Value w707(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11629 = c[0]; 
(void)(c2_11611->v = x2_11629);
return undefined;
}
// part 28098
Value f718(Value key7_11719, Value box10_11720, Value f3_11721, Box* c2_11642, Value q2_11647, Value base10_11652, Value fine_11655, Value near13_11654, Value close3_11656, Value al_11657, Box* A3_11677, Value K_11649) { Globals& G = *now_; 
return ({ const Value t10826[] = {c2_11642->v, add(add(add(add(add(key7_11719, (truthy(get(q2_11647, NM(781), SITE(6939))) ? TX(580) : TX(581))), base10_11652), fine_11655), near13_11654), close3_11656), box10_11720, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11642), 0), al_11657, Value(reinterpret_cast<uint64_t>(A3_11677), 0), K_11649, f3_11721}, 2))}; call(G.still4_888, undefined, t10826, uint32_t(4)); });
}
// function 28098
Value w719(const Call& c) { (void)c;   Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11657 = c.fn->held_()[1]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11649 = c.fn->held_()[3]; const Value f3_11721 = c.fn->held_()[4];  Value g_11722 = c[0]; 
Value k_11723 = c2_11642->v;
(void)(A3_11677->v = (equal(g_11722, c2_11642->v) ? al_11657 : Value(1.0)));
(void)(c2_11642->v = g_11722);
(void)({ const Value t10827 = K_11649; ({ const Value t10828[] = {g_11722}; invoke(t10827, NM(101), SITE(6940), t10828, uint32_t(1)); }); });
(void)call(f3_11721, undefined, nullptr, uint32_t(0));
(void)(c2_11642->v = k_11723);
(void)({ const Value t10829 = K_11649; ({ const Value t10830[] = {k_11723}; invoke(t10829, NM(101), SITE(6941), t10830, uint32_t(1)); }); });
return undefined;
}
// function 28788
Value w738(const Call& c) { (void)c;     Value l_11909 = c[0]; 
return element(l_11909, 1.0);
}
// function 29890
Value w774(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0];  const Value t12567 = listOf(c[0]); Value V3_12221 = element(t12567, 0.0); Value x_12222 = element(t12567, 1.0); Value y_12223 = element(t12567, 2.0); Value e_12224 = c[1]; 
return ({ const Value t12568 = c2_12163; const Value t12569 = element(t12568, (truthy(e_12224) ? TX(102) : TX(103))); ({ const Value t12570[] = {({ const Value t12571 = V3_12221; ({ const Value t12572[] = {x_12222}; invoke(t12571, NM(83), SITE(8045), t12572, uint32_t(1)); }); }), ({ const Value t12573 = V3_12221; ({ const Value t12574[] = {y_12223, x_12222}; invoke(t12573, NM(241), SITE(8046), t12574, uint32_t(2)); }); })}; call(t12569, t12568, t12570, uint32_t(2)); }); });
}
// function 30224
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12818 = listOf(c[0]); Value x_12443 = element(t12818, 0.0); Value y_12444 = element(t12818, 1.0); Value q2_12445 = c[1]; 
return ({ const Value t12819 = c2_12414; const Value t12820 = element(t12819, (truthy(q2_12445) ? TX(102) : TX(103))); ({ const Value t12821[] = {({ const Value t12822 = self; ({ const Value t12823[] = {x_12443}; invoke(t12822, NM(83), SITE(8217), t12823, uint32_t(1)); }); }), ({ const Value t12824 = self; ({ const Value t12825[] = {y_12444}; invoke(t12824, NM(241), SITE(8218), t12825, uint32_t(1)); }); })}; call(t12820, t12819, t12821, uint32_t(2)); }); });
}
// function 30311
Value w831(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12517 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5]; const Value box10_12501 = c.fn->held_()[6];   
return ({ const Value t12958 = ({ const Value t12957 = get(look7_12502, NM(249), SITE(8306)); truthy(t12957) ? t12957 : get(own8_12503, NM(249), SITE(8307)); }); ({ const Value t12959[] = {K_12487, i_12488, B12_12517, T4_12505, box10_12501}; call(t12958, undefined, t12959, uint32_t(5)); }); });
}
// function 31017
Value w871(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12694 = c[0]; 
return ({ Value t13389 = get(K_12626, NM(275), SITE(8598)); element(t13389, element(q2_12694, 0.0)); });
}
// function 31711
Value w944(const Call& c) { (void)c;     Value S37_12960 = c[0]; 
return ({ Obj* t14516 = object(5); copyInto(t14516, ({ const Value t14517 = S37_12960; ({ const Value t14518[] = {TX(672)}; invoke(t14517, NM(909), SITE(9223), t14518, uint32_t(1)); }); })); t14516->put(NM(143), Value(2.0)); t14516->put(NM(144), TX(964)); t14516->put(NM(141), Value(1.0)); t14516->put(NM(653), TX(317)); Value{t14516}; });
}
// function 32088
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13079 = c[0]; 
const Value t15282 = listOf(({ const Value t15281[] = {S37_13079, TX(684), Value(2.0)}; call(G.group_1109, undefined, t15281, uint32_t(3)); })); Value a2_13080 = element(t15282, 0.0); Value b_13081 = element(t15282, 1.0);
(void)(co_await Each{({ const Value t15283 = S37_13079; ({ const Value t15284[] = {({ const Value t15285 = a2_13080; ({ const Value t15286[] = {add(get(S37_13079, NM(7), SITE(9766)), Value(0.5)), get(S37_13079, NM(108), SITE(9767))}; invoke(t15285, NM(918), SITE(9768), t15286, uint32_t(2)); }); }), ({ const Value t15287 = b_13081; ({ const Value t15288[] = {Value((num(get(S37_13079, NM(7), SITE(9769))) - 0.5)), get(S37_13079, NM(108), SITE(9770))}; invoke(t15287, NM(918), SITE(9771), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(270), SITE(9772), t15284, uint32_t(2)); }); })});
(void)({ const double t15289 = (-1.0); set(a2_13080, NM(114), Value(t15289), SITE(9773)); t15289; });
(void)({ const double t15290 = 1.0; set(b_13081, NM(114), Value(t15290), SITE(9774)); t15290; });
(void)(co_await Each{({ const Value t15291 = a2_13080; ({ const Value t15292[] = {TX(470), Value(2.0)}; invoke(t15291, NM(922), SITE(9775), t15292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15293[] = {S37_13079, a2_13080, b_13081, Value(14.0)}; call(G.chat_6079, undefined, t15293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15294 = S37_13079; ({ const Value t15295[] = {({ const Value t15296 = a2_13080; ({ const Value t15297[] = {Value(1.0)}; invoke(t15296, NM(924), SITE(9776), t15297, uint32_t(1)); }); }), ({ const Value t15298 = b_13081; ({ const Value t15299[] = {Value((-1.0))}; invoke(t15298, NM(924), SITE(9777), t15299, uint32_t(1)); }); })}; invoke(t15294, NM(270), SITE(9778), t15295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32558
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13258 = c[0]; 
Value a2_13259 = ({ const Value t16397 = S37_13258; ({ const Value t16398[] = {TX(672)}; invoke(t16397, NM(920), SITE(10508), t16398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16399 = a2_13259; ({ const Value t16400[] = {Value((num(get(S37_13258, NM(7), SITE(10509))) - 0.5)), get(S37_13258, NM(108), SITE(10510)), made(SHAPE(181), {Value(0.8)})}; invoke(t16399, NM(918), SITE(10511), t16400, uint32_t(3)); }); })});
(void)({ const Value t16401 = S37_13258; ({ const Value t16402[] = {TX(1060), get(S37_13258, NM(7), SITE(10512)), get(S37_13258, NM(108), SITE(10513)), Value(200.0), made(SHAPE(189), {({ const Value t16403 = S37_13258; ({ const Value t16404[] = {TX(838), TX(1061), TX(837)}; invoke(t16403, NM(919), SITE(10514), t16404, uint32_t(3)); }); })})}; invoke(t16401, NM(933), SITE(10515), t16402, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16405 = a2_13259; ({ const Value t16406[] = {TX(682), Value(3.0)}; invoke(t16405, NM(922), SITE(10516), t16406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16407 = a2_13259; ({ const Value t16408[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16407, NM(922), SITE(10517), t16408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16409 = a2_13259; ({ const Value t16410[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16409, NM(924), SITE(10518), t16410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32622
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13272 = c.fn->held_()[0]; Box* i_13274 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16464 = S37_13272; ({ const Value t16465[] = {Value((num(i_13274->v) * 0.5))}; invoke(t16464, NM(856), SITE(10553), t16465, uint32_t(1)); }); })});
Value a2_13275 = ({ const Value t16466 = S37_13272; ({ const Value t16467[] = {TX(684), TX(687), get(G.Z_1127, NM(111), SITE(10554))}; invoke(t16466, NM(920), SITE(10555), t16467, uint32_t(3)); }); });
(void)({ const Value t16469 = ({ const Value t16468 = TX(790); set(a2_13275, NM(113), t16468, SITE(10556)); t16468; }); set(a2_13275, NM(458), t16469, SITE(10557)); t16469; });
if (equal(i_13274->v, Value(0.0))) {
(void)({ const Value t16470 = S37_13272; ({ const Value t16471[] = {TX(986), Value((-14.0)), a2_13275}; invoke(t16470, NM(902), SITE(10558), t16471, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16472 = a2_13275; ({ const Value t16473[] = {({ Value t16479 = get(a2_13275, NM(7), SITE(10559)); add(t16479, Value(({ Value t16478 = ({ const Value t16474 = S37_13272; ({ const Value t16475[] = {Value((-1.0)), Value(1.0)}; invoke(t16474, NM(919), SITE(10560), t16475, uint32_t(2)); }); }); (num(t16478) * num(({ const Value t16476 = S37_13272; ({ const Value t16477[] = {Value(3.0), Value(5.0)}; invoke(t16476, NM(115), SITE(10561), t16477, uint32_t(2)); }); }))); }))); }), get(G.Z_1127, NM(111), SITE(10562)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16472, NM(918), SITE(10563), t16473, uint32_t(3)); }); })});
(void)({ const double t16480 = 0.0; set(a2_13275, NM(458), Value(t16480), SITE(10564)); t16480; });
(void)(co_await Each{({ const Value t16481 = a2_13275; ({ const Value t16482[] = {TX(180), ({ const Value t16483 = S37_13272; ({ const Value t16484[] = {Value(5.0), Value(9.0)}; invoke(t16483, NM(115), SITE(10565), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(922), SITE(10566), t16482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16485 = a2_13275; ({ const Value t16486[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16485, NM(922), SITE(10567), t16486, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16487 = a2_13275; invoke(t16487, NM(924), SITE(10568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33108
Value w1163(const Call& c) { (void)c;   const Value n3_13415 = c.fn->held_()[0]; const Value l_13416 = c.fn->held_()[1];  Value a2_13432 = c[0]; 
(void)({ const double t17725 = 0.0; set(a2_13432, NM(458), Value(t17725), SITE(11397)); t17725; });
(void)({ const Value t17726 = ((equal(n3_13415, Value(1.0)) || !equal(a2_13432, element(l_13416, 0.0))) ? TX(1142) : TX(1138)); set(a2_13432, NM(57), t17726, SITE(11398)); t17726; });
return undefined;
}
// moon 36378
Value f1389(Value P14_14084) { Globals& G = *now_; 
Value MO_14085 = listed({TX(55)});
(void)({ Value t22187 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22187, Value(function(w1393, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22188, Value(function(w1394, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22189, Value(function(w1395, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22190 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22190, Value(function(w1396, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22191 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22191, Value(function(w1402, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22192 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22192, Value(function(w1407, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22193, Value(function(w1408, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22194 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22194, Value(function(w1411, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22195 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22195, Value(function(w1416, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22196 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22196, Value(function(w1419, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22197, Value(function(w1420, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22198, Value(function(w1427, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22199, Value(function(w1428, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22200 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22200, Value(function(w1429, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22201 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22201, Value(function(w1430, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22202, Value(function(w1431, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22203 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22203, Value(function(w1438, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22204 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22204, Value(function(w1445, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22205 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22205, Value(function(w1446, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22206 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22206, Value(function(w1452, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22207 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22207, Value(function(w1455, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ G.idle_6078; undefined; });
return undefined;
}
// function 36498
Value w1413(const Call& c) { (void)c;     Value a2_14150 = c[0]; 
return ({ const Value t22548 = a2_14150; ({ const Value t22549[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22548, NM(922), SITE(14559), t22549, uint32_t(3)); }); });
}
// function 40810
Value w1527(const Call& c) { (void)c;     Value l_14720 = c[0]; 
return Value(less(lengthOf(l_14720, SITE(16059)), Value(2.0), 1));
}
// build2 40983
Value f1540(Value d_14830, Value p_14831, Value foot8_14832, double s2_14833, Value gloss_14834) { Globals& G = *now_; 
double x02_14835 = (num(element(get(d_14830, NM(503), SITE(16129)), 0.0)) - 4.0); Value high4_14836 = add(({ const Value t24453 = get(d_14830, NM(1001), SITE(16130)); truthy(t24453) ? t24453 : get(d_14830, NM(428), SITE(16131)); }), Value(4.0)); double W8_14837 = std::ceil((((num(element(get(d_14830, NM(503), SITE(16132)), 1.0)) - x02_14835) + 4.0) * s2_14833)); double H6_14838 = std::ceil((num(high4_14836) * s2_14833)); double cm_14839 = (1.0 / s2_14833);
Value M7_14841 = f1541(get(p_14831, NM(924), SITE(16133)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); Value G16_14842 = f1541(get(p_14831, NM(266), SITE(16134)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836);
Value top2_14844 = ({ const Value t24454[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16135)), t24454, uint32_t(1)); }); Value sill3_14845 = ({ const Value t24455[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16136)), t24455, uint32_t(1)); }); Value S37_14846 = ({ const Value t24456[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16137)), t24456, uint32_t(1)); }); Value ledge_14847 = ({ const Value t24457[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16138)), t24457, uint32_t(1)); });
bool any2_14848 = false; double a0_14849 = W8_14837; double a1_14850 = 0.0;
{ double x_14883 = 0.0;
for (; (x_14883 < W8_14837); (x_14883 = (x_14883 + 1.0))) {
{
double t_14884 = (-1.0); double g_14885 = (-1.0); double any__14886 = 0.0;
{ double y_14887 = 0.0;
for (; (y_14887 < H6_14838); (y_14887 = (y_14887 + 1.0))) {
{
double n3_14888 = ((({ double t24460 = (y_14887 * W8_14837); (t24460 + x_14883); }) * 4.0) + 3.0);
if (less(element(M7_14841, n3_14888), Value(128.0), 1)) {
{
if ((t_14884 < 0.0)) {
(void)(t_14884 = y_14887);
}
}
}
if (less(element(G16_14842, n3_14888), Value(128.0), 1)) {
{
(void)(g_14885 = y_14887);
(any__14886 = (any__14886 + 1.0));
}
}
}
} }
(void)({ double t24462 = x_14883; ({ const Value t24461 = ((t_14884 < 0.0) ? foot8_14832 : Value(f1542(t_14884, high4_14836, cm_14839))); put(top2_14844, Value(t24462), t24461); t24461; }); });
if ((t_14884 >= 0.0)) {
{
(void)(any2_14848 = true);
(void)(a0_14849 = ({ double t24463 = a0_14849; Jmin(t24463, x_14883); }));
(void)(a1_14850 = x_14883);
}
}
(void)({ double t24466 = x_14883; ({ const double t24465 = (((g_14885 >= 0.0) && (any__14886 > (3.0 * s2_14833))) ? ({ Value t24464 = element(top2_14844, x_14883); Jmin(num(t24464), (f1542(g_14885, high4_14836, cm_14839) - 2.5)); }) : (-1.0)); put(S37_14846, Value(t24466), Value(t24465)); t24465; }); });
(void)({ double t24468 = x_14883; ({ const double t24467 = (less(element(S37_14846, x_14883), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14847, Value(t24468), Value(t24467)); t24467; }); });
}
} }
if (!any2_14848) {
return null;
}
{ double x_14889 = 0.0;
for (; ({ double t24470 = x_14889; (t24470 < a0_14849); }); (x_14889 = (x_14889 + 1.0))) {
(void)({ double t24472 = x_14889; ({ const Value t24471 = element(top2_14844, a0_14849); put(top2_14844, Value(t24472), t24471); t24471; }); });
} }
{ double x_14890 = (a1_14850 + 1.0);
for (; (x_14890 < W8_14837); (x_14890 = (x_14890 + 1.0))) {
(void)({ double t24475 = x_14890; ({ const Value t24474 = element(top2_14844, a1_14850); put(top2_14844, Value(t24475), t24474); t24474; }); });
} }
{
Value R3_14891 = Value(array());
{ double x_14892 = 0.0;
for (; (x_14892 < W8_14837); (x_14892 = (x_14892 + 1.0))) {
if (truthy(element(ledge_14847, x_14892))) {
{
double b_14893 = x_14892;
while (truthy(({ const bool t24477 = (b_14893 < W8_14837); !t24477 ? Value(t24477) : element(ledge_14847, b_14893); }))) {
(b_14893 = (b_14893 + 1.0));
}
if (truthy(({ const Value t24481 = lengthOf(R3_14891, SITE(16139)); !truthy(t24481) ? t24481 : Value((({ double t24480 = x_14892; (t24480 - num(element(({ const Value t24478 = R3_14891; ({ const Value t24479[] = {Value((-1.0))}; invoke(t24478, NM(53), SITE(16140), t24479, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14833))); }))) {
(void)({ Value t24485 = ({ const Value t24482 = R3_14891; ({ const Value t24483[] = {Value((-1.0))}; invoke(t24482, NM(53), SITE(16141), t24483, uint32_t(1)); }); }); ({ const double t24484 = b_14893; put(t24485, Value(1.0), Value(t24484)); t24484; }); });
} else {
(void)({ const Value t24486 = R3_14891; ({ const Value t24487[] = {listed({Value(x_14892), Value(b_14893)})}; invoke(t24486, NM(2), SITE(16142), t24487, uint32_t(1)); }); });
}
(void)(x_14892 = b_14893);
}
}
} }
if (less(lengthOf(R3_14891, SITE(16143)), Value(1.0), 1)) {
{
Value main_14894 = ({ const Value t24488 = R3_14891; ({ const Value t24489[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24488, NM(498), SITE(16144), t24489, uint32_t(1)); }); });
for (Walk t24490(R3_14891); t24490.next();) { Value r_14897 = t24490.now();
if (!equal(r_14897, main_14894)) {
{ Value x_14898 = element(r_14897, 0.0);
for (; ({ Value t24492 = x_14898; less(t24492, element(r_14897, 1.0), 0); }); (x_14898 = Value((num(x_14898) + 1.0)))) {
{
(void)({ const double t24493 = 0.0; put(ledge_14847, x_14898, Value(t24493)); t24493; });
(void)({ const double t24494 = (-1.0); put(S37_14846, x_14898, Value(t24494)); t24494; });
}
} }
}
}
}
}
}
Value g0_14851 = ({ const Value t24495 = ledge_14847; ({ const Value t24496[] = {Value(1.0)}; invoke(t24495, NM(357), SITE(16145), t24496, uint32_t(1)); }); }); Value g1_14852 = ({ const Value t24497 = ledge_14847; ({ const Value t24498[] = {Value(1.0)}; invoke(t24497, NM(1031), SITE(16146), t24498, uint32_t(1)); }); });
if (less(g0_14851, Value(0.0), 3)) {
{
{ Value x_14899 = g0_14851;
for (; less(x_14899, g1_14852, 2); (x_14899 = Value((num(x_14899) + 1.0)))) {
if (!truthy(element(ledge_14847, x_14899))) {
{
Value b_14900 = x_14899;
while (!truthy(element(ledge_14847, b_14900))) {
(b_14900 = Value((num(b_14900) + 1.0)));
}
{ Value e_14901 = x_14899;
for (; ({ Value t24501 = e_14901; less(t24501, b_14900, 0); }); (e_14901 = Value((num(e_14901) + 1.0)))) {
{
(void)({ Value t24509 = e_14901; ({ const Value t24508 = ({ Value t24507 = element(S37_14846, (num(x_14899) - 1.0)); add(t24507, Value(({ double t24506 = ({ double t24504 = ({ Value t24502 = element(S37_14846, b_14900); (num(t24502) - num(element(S37_14846, (num(x_14899) - 1.0)))); }); (t24504 * (({ Value t24503 = e_14901; (num(t24503) - num(x_14899)); }) + 1.0)); }); (t24506 / (({ Value t24505 = b_14900; (num(t24505) - num(x_14899)); }) + 1.0)); }))); }); put(S37_14846, t24509, t24508); t24508; }); });
(void)({ const double t24510 = 1.0; put(ledge_14847, e_14901, Value(t24510)); t24510; });
}
} }
}
}
} }
}
}
Value waist_14853 = ({ const Value t24511 = get(d_14830, NM(1032), SITE(16147)); truthy(t24511) ? t24511 : Value((num(get(d_14830, NM(428), SITE(16148))) * 0.62)); });
{ double x_14902 = 0.0;
for (; (x_14902 < W8_14837); (x_14902 = (x_14902 + 1.0))) {
if (less(element(S37_14846, x_14902), Value(0.0), 0)) {
{
Value g_14903 = (less(g0_14851, Value(0.0), 3) ? element(S37_14846, (less(Value(x_14902), g0_14851, 0) ? g0_14851 : g1_14852)) : waist_14853);
(void)({ double t24516 = x_14902; ({ const double t24515 = ({ Value t24514 = element(top2_14844, x_14902); Jmin(num(t24514), num((({ Value t24513 = element(top2_14844, x_14902); less(t24513, add(g_14903, Value(14.0)), 1); }) ? g_14903 : Value(Jmax(num(waist_14853), num(g_14903)))))); }); put(S37_14846, Value(t24516), Value(t24515)); t24515; }); });
}
}
} }
(void)({ const Value t24517[] = {S37_14846, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 24.0 : 12.0) * s2_14833)))}; call(G.blur_1240, undefined, t24517, uint32_t(3)); });
(void)({ const Value t24518[] = {ledge_14847, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 14.0 : 8.0) * s2_14833)))}; call(G.blur_1240, undefined, t24518, uint32_t(3)); });
Value roof4_14854 = ({ const Value t24519[] = {({ const Value t24520 = global(NM(510), SITE(16149)); ({ const Value t24521[] = {top2_14844}; invoke(t24520, NM(100), SITE(16150), t24521, uint32_t(1)); }); }), Value(W8_14837), Value(Jround((2.0 * s2_14833)))}; call(G.blur_1240, undefined, t24519, uint32_t(3)); }); Value lean5_14855 = ({ const Value t24522[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16151)), t24522, uint32_t(1)); });
{ double x_14904 = 0.0;
for (; (x_14904 < W8_14837); (x_14904 = (x_14904 + 1.0))) {
{
double e_14905 = Jround((3.0 * s2_14833)); double a2_14906 = Jmax(0.0, (x_14904 - e_14905)); double b_14907 = Jmin((W8_14837 - 1.0), (x_14904 + e_14905));
(void)({ double t24526 = x_14904; ({ const double t24525 = (({ Value t24524 = element(roof4_14854, b_14907); (num(t24524) - num(element(roof4_14854, a2_14906))); }) / ((b_14907 - a2_14906) * cm_14839)); put(lean5_14855, Value(t24526), Value(t24525)); t24525; }); });
(void)({ double t24529 = x_14904; ({ const double t24528 = ({ Value t24527 = element(S37_14846, x_14904); Jmin(num(t24527), num(element(top2_14844, x_14904))); }); put(S37_14846, Value(t24529), Value(t24528)); t24528; }); });
}
} }
Value row7_14856 = ({ const Value t24530[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16152)), t24530, uint32_t(1)); }); Value light4_14857 = ({ const Value t24531[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16153)), t24531, uint32_t(2)); }); Value gleam_14858 = (truthy(({ const Value t24538 = gloss_14834; !truthy(t24538) ? t24538 : ({ Value t24534; t24534 = ({ const Value t24536 = ({ const Value t24535 = get(p_14831, NM(1034), SITE(16155)); if (t24535.none()) goto L24533; get(t24535, NM(1035), SITE(16156)); }); if (t24536.none()) goto L24533; ({ const Value t24537[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t24536, NM(55), SITE(16157), t24537, uint32_t(1)); }); }); L24533: t24534; }); })) ? ({ const Value t24532[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16154)), t24532, uint32_t(2)); }) : null); Value shade8_14859 = ({ const Value t24539[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16158)), t24539, uint32_t(2)); }); Value L3_14860 = get(light4_14857, NM(629), SITE(16159)); Value D9_14861 = get(shade8_14859, NM(629), SITE(16160)); double norm3_14862 = std::sin((48.0 * G.RAD3_1233)); Value wheels2_14863 = ({ const Value t24540 = get(d_14830, NM(583), SITE(16161)); ({ const Value t24541[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24540, NM(16), SITE(16162), t24541, uint32_t(1)); }); }); Value e0_14864 = element(get(d_14830, NM(503), SITE(16163)), 0.0); Value e1_14865 = element(get(d_14830, NM(503), SITE(16164)), 1.0);
Value F6_14866 = ({ const Value t24542[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16165)), t24542, uint32_t(1)); }); Value Q2_14867 = ({ const Value t24543[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16166)), t24543, uint32_t(1)); });
Value COS_14868 = ({ const Value t24544[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16167)), t24544, uint32_t(1)); }); Value BACK7_14869 = ({ const Value t24545[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16168)), t24545, uint32_t(1)); }); Value PIL_14870 = ({ const Value t24546[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16169)), t24546, uint32_t(1)); }); Value TURN2_14871 = ({ const Value t24547[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16170)), t24547, uint32_t(1)); }); Value FLAT3_14872 = ({ const Value t24548[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16171)), t24548, uint32_t(1)); }); Value NEAR5_14873 = ({ const Value t24549 = wheels2_14863; ({ const Value t24550[] = {Value(function(w1546, "", 1, {Value(x02_14835), Value(cm_14839), Value(W8_14837)}, 2))}; invoke(t24549, NM(16), SITE(16172), t24550, uint32_t(1)); }); });
{ double x_14912 = 0.0;
for (; (x_14912 < W8_14837); (x_14912 = (x_14912 + 1.0))) {
{
double xc_14913 = (x02_14835 + (x_14912 * cm_14839));
(void)({ double t24554 = x_14912; ({ const double t24553 = (1.0 / std::sqrt((1.0 + ({ Value t24552 = element(lean5_14855, x_14912); (num(t24552) * num(element(lean5_14855, x_14912))); })))); put(COS_14868, Value(t24554), Value(t24553)); t24553; }); });
(void)({ double t24556 = x_14912; ({ const double t24555 = Jmax(12.0, (num(element(S37_14846, x_14912)) - num(foot8_14832))); put(BACK7_14869, Value(t24556), Value(t24555)); t24555; }); });
(void)({ double t24562 = x_14912; ({ const double t24561 = ({ double t24560 = ({ Value t24557 = element(ledge_14847, x_14912); (num(t24557) * (1.0 - num(element(ledge_14847, x_14912)))); }); (t24560 * num(({ const Value t24558[] = {Value(4.0), Value(14.0), Value(({ Value t24559 = element(top2_14844, x_14912); (num(t24559) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24558, uint32_t(3)); }))); }); put(PIL_14870, Value(t24562), Value(t24561)); t24561; }); });
(void)({ double t24568 = x_14912; ({ const double t24567 = (less(g0_14851, Value(0.0), 3) ? ({ double t24566 = (1.0 - num(({ const Value t24563[] = {Value(0.1), Value(0.9), element(ledge_14847, x_14912)}; call(G.soft2_1235, undefined, t24563, uint32_t(3)); }))); (t24566 * num(({ const Value t24564[] = {Value(10.0), Value(30.0), Value(({ Value t24565 = element(top2_14844, x_14912); (num(t24565) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24564, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14872, Value(t24568), Value(t24567)); t24567; }); });
(void)({ double t24573 = x_14912; ({ const double t24572 = (58.0 * ({ double t24571 = (1.0 - num(({ const Value t24569[] = {Value(0.0), Value(42.0), Value((num(e1_14865) - xc_14913))}; call(G.soft2_1235, undefined, t24569, uint32_t(3)); }))); (t24571 - (1.0 - num(({ const Value t24570[] = {Value(0.0), Value(34.0), Value((xc_14913 - num(e0_14864)))}; call(G.soft2_1235, undefined, t24570, uint32_t(3)); })))); })); put(TURN2_14871, Value(t24573), Value(t24572)); t24572; }); });
}
} }
{ double y_14914 = 0.0;
for (; (y_14914 < H6_14838); (y_14914 = (y_14914 + 1.0))) {
{ double x_14915 = 0.0;
for (; (x_14915 < W8_14837); (x_14915 = (x_14915 + 1.0))) {
{
double yc_14916 = f1542(y_14914, high4_14836, cm_14839); Value T4_14917 = element(top2_14844, x_14915); Value sh3_14918 = element(S37_14846, x_14915); Value c2_14919 = element(COS_14868, x_14915);
Value f3_14920 = undefined;
if (less(Value(yc_14916), sh3_14918, 2)) {
{
Value u_14923 = ({ const Value t24576[] = {Value(({ double t24577 = (num(sh3_14918) - yc_14916); (t24577 / num(element(BACK7_14869, x_14915))); }))}; call(G.clamp7_1234, undefined, t24576, uint32_t(1)); });
(void)(f3_14920 = (less(u_14923, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14923)) / 0.07))) : ({ const Value t24578[] = {u_14923}; call(G.side_1238, undefined, t24578, uint32_t(1)); })));
}
} else {
(void)(f3_14920 = Value(({ double t24582 = (30.0 - (12.0 * num(({ const Value t24579[] = {Value(0.0), Value(7.0), Value((yc_14916 - num(sh3_14918)))}; call(G.soft2_1235, undefined, t24579, uint32_t(3)); })))); (t24582 + (6.0 * num(({ const Value t24580[] = {Value(({ double t24581 = (yc_14916 - num(sh3_14918)); (t24581 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24580, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14872, x_14915))) {
{
double u_14924 = ({ double t24583 = (num(sh3_14918) - yc_14916); (t24583 / num(element(BACK7_14869, x_14915))); }); Value v_14925 = ((u_14924 > 0.17) ? ({ const Value t24584[] = {({ const Value t24585[] = {Value(u_14924)}; call(G.clamp7_1234, undefined, t24585, uint32_t(1)); })}; call(G.side_1238, undefined, t24584, uint32_t(1)); }) : Value(({ double t24589 = (12.0 + (5.0 * num(({ const Value t24586[] = {Value(0.0), Value(0.17), Value((0.17 - u_14924))}; call(G.soft2_1235, undefined, t24586, uint32_t(3)); })))); (t24589 + (5.0 * num(({ const Value t24587[] = {Value(({ double t24588 = (yc_14916 - num(sh3_14918)); (t24588 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24587, uint32_t(1)); })))); })));
(void)(f3_14920 = ({ Value t24591 = f3_14920; add(t24591, Value(({ double t24590 = (num(v_14925) - num(f3_14920)); (t24590 * num(element(FLAT3_14872, x_14915))); }))); }));
}
}
if (truthy(element(PIL_14870, x_14915))) {
(void)(f3_14920 = Value(({ Value t24594 = f3_14920; (num(t24594) - ({ double t24593 = (({ double t24592 = (truthy(gloss_14834) ? 3.0 : 13.0); (t24592 * std::exp((-Jpow(((yc_14916 - num(sh3_14918)) / 9.0), 2.0)))); }) * 4.0); (t24593 * num(element(PIL_14870, x_14915))); })); })));
}
double deep4_14921 = (((num(T4_14917) - yc_14916) * num(c2_14919)) - 0.5);
if ((deep4_14921 < 130.0)) {
{
double near13_14926 = ((deep4_14921 > 0.0) ? std::exp(((-deep4_14921) / 3.4)) : 1.0);
(void)(f3_14920 = ({ Value t24596 = f3_14920; add(t24596, Value(((({ double t24595 = (74.0 * num(c2_14919)); (t24595 - num(f3_14920)); }) * near13_14926) * 0.85))); }));
}
}
Value turn5_14922 = element(TURN2_14871, x_14915);
{ double i_14927 = 0.0;
for (; ({ double t24598 = i_14927; less(Value(t24598), lengthOf(wheels2_14863, SITE(16173)), 0); }); (i_14927 = (i_14927 + 1.0))) {
{
Value at14_14928 = element(NEAR5_14873, i_14927);
if ((({ double t24599 = x_14915; less(Value(t24599), element(at14_14928, 0.0), 0); }) || ({ double t24600 = x_14915; less(Value(t24600), element(at14_14928, 1.0), 3); }))) {
continue;
}
Value w_14929 = element(wheels2_14863, i_14927); Value wx_14930 = element(w_14929, 0.0); Value wy_14931 = element(w_14929, 1.0); Value r_14932 = element(w_14929, 2.0); double dx_14933 = ((x02_14835 + (x_14915 * cm_14839)) - num(wx_14930)); double dy_14934 = (yc_14916 - num(wy_14931)); double q2_14935 = (Jhypot(dx_14933, dy_14934) - num(r_14932));
if (((q2_14935 > 44.0) || (q2_14935 < (-6.0)))) {
continue;
}
double b_14936 = (6.0 * std::exp((-Jpow(((q2_14935 - 14.0) / 11.0), 2.0)))); Value l_14937 = ({ const Value t24601 = add(Value(q2_14935), r_14932); truthy(t24601) ? t24601 : Value(1.0); });
(void)(f3_14920 = ({ Value t24602 = f3_14920; add(t24602, Value(((b_14936 * dy_14934) / num(l_14937)))); }));
(void)(turn5_14922 = ({ Value t24603 = turn5_14922; add(t24603, Value((((0.8 * b_14936) * dx_14933) / num(l_14937)))); }));
}
} }
(void)({ double t24607 = ({ double t24605 = (y_14914 * W8_14837); (t24605 + x_14915); }); ({ const Value t24606 = ({ const Value t24604[] = {f3_14920, Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24604, uint32_t(3)); }); put(F6_14866, Value(t24607), t24606); t24606; }); });
(void)({ double t24610 = ({ double t24608 = (y_14914 * W8_14837); (t24608 + x_14915); }); ({ const Value t24609 = turn5_14922; put(Q2_14867, Value(t24610), t24609); t24609; }); });
}
} }
} }
{ double y_14938 = 0.0;
for (; (y_14938 < H6_14838); (y_14938 = (y_14938 + 1.0))) {
for (Walk t24612(listed({F6_14866, Q2_14867})); t24612.next();) { Value f3_14939 = t24612.now();
{
Value q2_14940 = ({ const Value t24613 = f3_14939; ({ const Value t24614[] = {Value((y_14938 * W8_14837)), Value(((y_14938 * W8_14837) + W8_14837))}; invoke(t24613, NM(286), SITE(16174), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = row7_14856; ({ const Value t24616[] = {q2_14940}; invoke(t24615, NM(179), SITE(16175), t24616, uint32_t(1)); }); });
(void)({ const Value t24617[] = {row7_14856, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 6.0 : 2.0) * s2_14833)))}; call(G.blur_1240, undefined, t24617, uint32_t(3)); });
(void)({ const Value t24618 = q2_14940; ({ const Value t24619[] = {row7_14856}; invoke(t24618, NM(179), SITE(16176), t24619, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24623 = gloss_14834; !truthy(t24623) ? t24623 : ({ Value t24621; t24621 = lengthOf(({ const Value t24622 = get(p_14831, NM(1034), SITE(16177)); if (t24622.none()) goto L24620; get(t24622, NM(1036), SITE(16178)); }), SITE(16179)); L24620: t24621; }); }))) {
{
Value E2_14941 = ({ Value t24624 = get(get(p_14831, NM(1034), SITE(16180)), NM(1036), SITE(16181)); f1519(t24624, get(d_14830, NM(583), SITE(16182)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); });
{ double n3_14942 = 0.0;
for (; ({ double t24626 = n3_14942; less(Value(t24626), lengthOf(F6_14866, SITE(16183)), 0); }); (n3_14942 = (n3_14942 + 1.0))) {
(void)({ double t24630 = n3_14942; ({ const Value t24629 = ({ const Value t24627[] = {({ Value t24628 = element(F6_14866, n3_14942); add(t24628, element(E2_14941, n3_14942)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24627, uint32_t(3)); }); put(F6_14866, Value(t24630), t24629); t24629; }); });
} }
}
}
const Value t24636 = listOf((truthy(({ const Value t24635 = gloss_14834; !truthy(t24635) ? t24635 : ({ Value t24632; t24632 = ({ const Value t24634 = ({ const Value t24633 = get(p_14831, NM(1034), SITE(16186)); if (t24633.none()) goto L24631; get(t24633, NM(1035), SITE(16187)); }); if (t24634.none()) goto L24631; lengthOf(t24634, SITE(16188)); }); L24631: t24632; }); })) ? f1533(get(get(p_14831, NM(1034), SITE(16184)), NM(1035), SITE(16185)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836) : Value(array()))); Value CD_14874 = element(t24636, 0.0); Value CL_14875 = element(t24636, 1.0); Value CG2_14876 = element(t24636, 2.0); Value OWN11_14877 = element(t24636, 3.0);
{ double y_14943 = 0.0;
for (; (y_14943 < H6_14838); (y_14943 = (y_14943 + 1.0))) {
{ double x_14944 = 0.0;
for (; (x_14944 < W8_14837); (x_14944 = (x_14944 + 1.0))) {
{
double n3_14945 = (({ double t24639 = (y_14943 * W8_14837); (t24639 + x_14944); }) * 4.0); Value a2_14946 = element(M7_14841, (n3_14945 + 3.0));
if (!truthy(a2_14946)) {
continue;
}
Value f3_14947 = element(F6_14866, ({ double t24640 = (y_14943 * W8_14837); (t24640 + x_14944); })); Value turn5_14948 = element(Q2_14867, ({ double t24641 = (y_14943 * W8_14837); (t24641 + x_14944); })); double yc_14949 = f1542(y_14943, high4_14836, cm_14839);
double up6_14950 = ({ double t24644 = (std::sin(({ Value t24643 = ({ const Value t24642[] = {add(f3_14947, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t24642, uint32_t(3)); }); (num(t24643) * G.RAD3_1233); })) / norm3_14862); (t24644 * (0.72 + (0.28 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
Value dark5_14951 = Value(((up6_14950 < 1.0) ? (1.0 - up6_14950) : 0.0)); double bright3_14952 = ({ double t24646 = (0.19 * num(({ const Value t24645[] = {Value(4.0), Value(62.0), f3_14947}; call(G.soft2_1235, undefined, t24645, uint32_t(3)); }))); (t24646 * (0.55 + (0.45 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
if (truthy(gloss_14834)) {
{
double coat3_14953 = ({ double t24650 = ({ double t24649 = (0.055 + (0.17 * num(({ const Value t24647[] = {Value(5.0), Value(14.0), f3_14947}; call(G.soft2_1235, undefined, t24647, uint32_t(3)); })))); (t24649 + (0.34 * Jpow(std::sin(({ double t24648 = Jmax(0.0, (num(f3_14947) - 3.0)); (t24648 * G.RAD3_1233); })), 2.0))); }); (t24650 + (0.1 * Jpow(std::sin((num(turn5_14948) * G.RAD3_1233)), 2.0))); }); Value seen2_14954 = ({ const Value t24651[] = {Value((2.0 * num(f3_14947)))}; call(G.round3_1239, undefined, t24651, uint32_t(1)); });
(void)(bright3_14952 = ({ double t24653 = (coat3_14953 * num(seen2_14954)); (t24653 + (0.1 * num(({ const Value t24652[] = {Value(20.0), Value(70.0), f3_14947}; call(G.soft2_1235, undefined, t24652, uint32_t(3)); })))); }));
(void)(dark5_14951 = Value(({ double t24657 = (num(dark5_14951) * 1.06); (t24657 + ({ double t24656 = (0.12 * (1.0 - num(({ const Value t24654[] = {Value(0.03), Value(0.3), seen2_14954}; call(G.soft2_1235, undefined, t24654, uint32_t(3)); })))); (t24656 * num(({ const Value t24655[] = {Value((-24.0)), Value((-4.0)), f3_14947}; call(G.soft2_1235, undefined, t24655, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_14951 = ({ const Value t24658[] = {Value(({ double t24659 = (num(dark5_14951) * 0.98); (t24659 + (0.4 * std::exp(((-Jmax(0.0, (yc_14949 - num(foot8_14832)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1234, undefined, t24658, uint32_t(3)); }));
if (truthy(OWN11_14877)) {
{
(void)(dark5_14951 = Value(({ Value t24660 = dark5_14951; (num(t24660) * num(element(OWN11_14877, 0.0))); })));
(void)(bright3_14952 = ({ double t24661 = bright3_14952; (t24661 * num(element(OWN11_14877, 1.0))); }));
}
}
if (truthy(CD_14874)) {
{
Value h4_14955 = element(CD_14874, ({ double t24662 = (y_14943 * W8_14837); (t24662 + x_14944); })); Value l_14956 = element(CL_14875, ({ double t24663 = (y_14943 * W8_14837); (t24663 + x_14944); }));
(void)(bright3_14952 = ({ double t24665 = ({ double t24664 = bright3_14952; (t24664 * (1.0 - num(h4_14955))); }); (t24665 + (((1.0 - bright3_14952) * num(l_14956)) * 0.5)); }));
(void)(dark5_14951 = Value(({ Value t24667 = ({ Value t24666 = dark5_14951; add(t24666, Value(((1.0 - num(dark5_14951)) * num(h4_14955)))); }); (num(t24667) * (1.0 - Jmin(1.0, (num(l_14956) * 1.7)))); })));
(void)(dark5_14951 = Value(Jmin(num(dark5_14951), 0.95)));
}
}
(void)({ const double t24670 = ({ const double t24669 = ({ const double t24668 = 255.0; put(L3_14860, Value((n3_14945 + 2.0)), Value(t24668)); t24668; }); put(L3_14860, Value((n3_14945 + 1.0)), Value(t24669)); t24669; }); put(L3_14860, Value(n3_14945), Value(t24670)); t24670; });
(void)({ const double t24672 = (num(a2_14946) * num(({ const Value t24671[] = {Value(bright3_14952), Value(0.0), Value(0.75)}; call(G.clamp7_1234, undefined, t24671, uint32_t(3)); }))); put(L3_14860, Value((n3_14945 + 3.0)), Value(t24672)); t24672; });
(void)({ const double t24673 = 3.0; put(D9_14861, Value(n3_14945), Value(t24673)); t24673; });
(void)({ const double t24674 = 5.0; put(D9_14861, Value((n3_14945 + 1.0)), Value(t24674)); t24674; });
(void)({ const double t24675 = 8.0; put(D9_14861, Value((n3_14945 + 2.0)), Value(t24675)); t24675; });
(void)({ const double t24676 = (num(a2_14946) * num(dark5_14951)); put(D9_14861, Value((n3_14945 + 3.0)), Value(t24676)); t24676; });
if (truthy(CG2_14876)) {
{
Value G17_14957 = get(gleam_14858, NM(629), SITE(16189));
(void)({ const double t24677 = 255.0; put(G17_14957, Value(n3_14945), Value(t24677)); t24677; });
(void)({ const double t24679 = ({ const double t24678 = 238.0; put(G17_14957, Value((n3_14945 + 2.0)), Value(t24678)); t24678; }); put(G17_14957, Value((n3_14945 + 1.0)), Value(t24679)); t24679; });
(void)({ const double t24681 = (num(a2_14946) * num(element(CG2_14876, ({ double t24680 = (y_14943 * W8_14837); (t24680 + x_14944); })))); put(G17_14957, Value((n3_14945 + 3.0)), Value(t24681)); t24681; });
}
}
}
} }
} }

(G.made3_1245 = (G.made3_1245 + 1.0));
return made(SHAPE(290), {f1547(light4_14857, W8_14837, H6_14838), f1547(shade8_14859, W8_14837, H6_14838), ({ const Value t24682 = gleam_14858; !truthy(t24682) ? t24682 : f1547(gleam_14858, W8_14837, H6_14838); }), Value(x02_14835), high4_14836, Value((W8_14837 * cm_14839)), Value((H6_14838 * cm_14839))});
}
// function 45970
Value w1693(const Call& c) { (void)c;   const Value g_15943 = c.fn->held_()[0]; const Value L3_15942 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value c2_15944 = c[0]; Value n3_15945 = c[1]; 
return ({ const Value t27490 = g_15943; ({ const Value t27491[] = {Value((num(n3_15945) / (num(lengthOf(L3_15942, SITE(18238))) - 1.0))), ({ const Value t27492[] = {c2_15944}; call(tone3_15581, undefined, t27492, uint32_t(1)); })}; invoke(t27490, NM(43), SITE(18239), t27491, uint32_t(2)); }); });
}
// function 51996
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17068 = c.fn->held_()[0];  Value p2_17087 = c[0]; 
return ({ const Value t29477[] = {p2_17087, Value(0.05), Value(less(hot3_17068, Value(0.7), 1))}; call(G.spud_1570, undefined, t29477, uint32_t(3)); });
}
// function 51998
Value w1783(const Call& c) { (void)c;     Value p2_17089 = c[0]; 
return ({ const Value t29479 = p2_17089; ({ const Value t29480[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29479, NM(217), SITE(19231), t29480, uint32_t(4)); }); });
}
// plane 52160
Value f1786(Value p_17112, Value s2_17113) { Globals& G = *now_; if (missing(s2_17113)) s2_17113 = Value(object()); 
(void)({ const Value t29556 = p_17112; ({ const Value t29557[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29556, NM(315), SITE(19265), t29557, uint32_t(3)); }); });
(void)({ const Value t29558 = p_17112; ({ const Value t29559[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29560 = p_17112; ({ const Value t29561[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1567}), listed({Value(1.0), TX(1722)})}; invoke(t29560, NM(236), SITE(19266), t29561, uint32_t(8)); }); })}; invoke(t29558, NM(221), SITE(19267), t29559, uint32_t(2)); }); });
(void)({ const Value t29562 = p_17112; ({ const Value t29563[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1567}; invoke(t29562, NM(221), SITE(19268), t29563, uint32_t(2)); }); });
(void)({ const Value t29564 = p_17112; ({ const Value t29565[] = {TX(1723), TX(1724), G.INK4_1561, Value(0.03)}; invoke(t29564, NM(217), SITE(19269), t29565, uint32_t(4)); }); });
(void)({ const Value t29566 = p_17112; ({ const Value t29567[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29566, NM(183), SITE(19270), t29567, uint32_t(3)); }); });
(void)({ const Value t29568 = p_17112; ({ const Value t29569[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29568, NM(183), SITE(19271), t29569, uint32_t(3)); }); });
if (truthy(get(s2_17113, NM(371), SITE(19272)))) {
(void)({ const Value t29570 = p_17112; ({ const Value t29571[] = {TX(1726), TX(1727), G.INK4_1561, Value(0.02)}; invoke(t29570, NM(217), SITE(19273), t29571, uint32_t(4)); }); });
}
if (!truthy(get(s2_17113, NM(276), SITE(19274)))) {
{
(void)({ const Value t29572 = p_17112; ({ const Value t29573[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29574 = p_17112; ({ const Value t29575[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29574, NM(236), SITE(19275), t29575, uint32_t(7)); }); }), G.INK4_1561, Value(0.16)}; invoke(t29572, NM(126), SITE(19276), t29573, uint32_t(7)); }); });
(void)({ const Value t29576 = p_17112; ({ const Value t29577[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1561, Value(0.05)}; invoke(t29576, NM(126), SITE(19277), t29577, uint32_t(7)); }); });
(void)({ const Value t29578 = p_17112; ({ const Value t29579[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29578, NM(126), SITE(19278), t29579, uint32_t(6)); }); });
{ double n3_17114 = 0.0;
for (; (n3_17114 < 5.0); (n3_17114 = (n3_17114 + 1.0))) {
(void)({ const Value t29581 = p_17112; ({ const Value t29582[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17114 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17114 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29581, NM(183), SITE(19279), t29582, uint32_t(3)); }); });
} }
(void)({ const Value t29583 = p_17112; ({ const Value t29584[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29583, NM(216), SITE(19280), t29584, uint32_t(5)); }); });
for (Walk t29585(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29585.next();) { const Value t29586 = listOf(t29585.now()); Value a2_17115 = element(t29586, 0.0); Value b_17116 = element(t29586, 1.0); Value c2_17117 = element(t29586, 2.0);
(void)({ const Value t29587 = p_17112; ({ const Value t29588[] = {glue({TX(1732), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.5))), TX(197), Value((num(c2_17117) * 0.3)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), c2_17117, TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.7))), TX(197), Value((num(c2_17117) - 0.08)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), Value((num(c2_17117) * 0.4)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1561, Value(0.008)}; invoke(t29587, NM(217), SITE(19281), t29588, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29589 = p_17112; ({ const Value t29590[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29589, NM(221), SITE(19282), t29590, uint32_t(2)); }); });
for (Walk t29591(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29591.next();) { const Value t29592 = listOf(t29591.now()); Value y_17118 = element(t29592, 0.0); Value c2_17119 = element(t29592, 1.0);
(void)({ const Value t29593 = p_17112; ({ const Value t29594[] = {glue({TX(1736), y_17118, TX(1737)}), Value(0.0), c2_17119, Value(0.022)}; invoke(t29593, NM(217), SITE(19283), t29594, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29595 = p_17112; ({ const Value t29596[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29595, NM(221), SITE(19284), t29596, uint32_t(2)); }); });
(void)({ const Value t29597 = p_17112; ({ const Value t29598[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29597, NM(221), SITE(19285), t29598, uint32_t(2)); }); });
(void)({ const Value t29599 = p_17112; ({ const Value t29600[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29599, NM(112), SITE(19286), t29600, uint32_t(5)); }); });
(void)({ const Value t29601 = p_17112; ({ const Value t29602[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29601, NM(122), SITE(19287), t29602, uint32_t(5)); }); });
(void)({ const Value t29603 = p_17112; ({ const Value t29604[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29603, NM(122), SITE(19288), t29604, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// function 52355
Value w1801(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17191 = c[0]; Value i_17192 = c[1]; 
return ({ const Value t29931 = c2_17132; const Value t29932 = element(t29931, (truthy(i_17192) ? TX(102) : TX(103))); ({ const Value t29933[] = {element(p_17191, 0.0), element(p_17191, 1.0)}; call(t29932, t29931, t29933, uint32_t(2)); }); });
}
// dashes 53190
Value f1880(Value z_17796, Value k_17797, double a2_17798, Value on13_17799, double w_17800, Value kinds4_17754, Value parts4_17749, Value S37_17740, Value smear_17730, Value v_17732, Value c2_17721, Value at14_17746, Value X02_17735, Value dX_17737, Value M7_17734, Value bare6_17747, Value kindOf7_17753, Value PX_17722, Value PY_17723, Value H6_17739, Value css12_17725, Value A_2_17748, Value Q2_17733, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17800)) w_17800 = 1.0; 
for (Walk t30760(kinds4_17754); t30760.next();) { Value kind3_17801 = t30760.now();
for (Walk t30761(parts4_17749); t30761.next();) { Value u_17802 = t30761.now();
{
if (equal(get(get(u_17802, NM(135), SITE(20009)), NM(56), SITE(20010)), TX(28))) {
continue;
}
const Value t30762 = listOf(element(S37_17740, kind3_17801)); Value on__17803 = element(t30762, 0.0); Value off__17804 = element(t30762, 1.0); Value per_17805 = add(on__17803, off__17804); double soft9_17806 = (num(smear_17730) * 0.8); double thin2_17807 = ({ double t30764 = (num(on__17803) / num(add(on__17803, Value((soft9_17806 * 1.4))))); (t30764 * (1.0 - (0.45 * num(({ const Value t30763[] = {Value((num(v_17732) / 95.0))}; call(G.clamp11_1609, undefined, t30763, uint32_t(1)); }))))); }); Value l_17808 = ({ double t30765 = (num(get(u_17802, NM(95), SITE(20011))) - num(on__17803)); f1875(w_17800, Value(t30765), add(get(u_17802, NM(96), SITE(20012)), on__17803), smear_17730, A_2_17748); });
bool any2_17809 = false;
(void)({ const Value t30766 = c2_17721; invoke(t30766, NM(159), SITE(20013), nullptr, uint32_t(0)); });
{ double j_17810 = std::floor((num(get(u_17802, NM(95), SITE(20014))) / num(per_17805)));
for (; ({ double t30768 = (j_17810 * num(per_17805)); less(Value(t30768), get(u_17802, NM(96), SITE(20015)), 0); }); (j_17810 = (j_17810 + 1.0))) {
{
double X_17811 = (j_17810 * num(per_17805)); double mid__17812 = (X_17811 + (num(on__17803) / 2.0));
if ((less(Value(mid__17812), get(u_17802, NM(95), SITE(20016)), 0) || less(Value(mid__17812), get(u_17802, NM(96), SITE(20017)), 3))) {
continue;
}
Value A3_17813 = f1873(Value(mid__17812), Q2_17733, X02_17735, dX_17737, M7_17734); Value i_17814 = ({ const Value t30769[] = {Value(Jround(((mid__17812 - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30769, uint32_t(3)); });
if (truthy(({ const Value t30772 = ({ const Value t30770 = element(bare6_17747, i_17814); truthy(t30770) ? t30770 : Value((less(lengthOf(kinds4_17754, SITE(20018)), Value(1.0), 1) && !equal(f1878(A3_17813), kind3_17801))); }); truthy(t30772) ? t30772 : Value(!truthy(({ const Value t30771[] = {A3_17813, i_17814}; call(on13_17799, undefined, t30771, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17815 = ({ const Value t30773[] = {A3_17813}; call(z_17796, undefined, t30773, uint32_t(1)); });
double from3_17816 = (X_17811 - soft9_17806);
for (Walk t30774(({ Arr* t30776 = array(2); spread(t30776, l_17808); t30776->push(listed({add(add(Value(X_17811), on__17803), Value(soft9_17806)), Value(1000000000000.0)})); Value{t30776}; })); t30774.next();) { const Value t30775 = listOf(t30774.now()); Value g0_17817 = element(t30775, 0.0); Value g1_17818 = element(t30775, 1.0);
{
if ((less(g1_17818, Value(from3_17816), 2) || less(g0_17817, add(add(Value(X_17811), on__17803), Value(soft9_17806)), 1))) {
continue;
}
if (less(g0_17817, Value((from3_17816 + 0.1)), 1)) {
{
(void)({ const Value t30777 = c2_17721; ({ const Value t30778[] = {({ const Value t30779[] = {Value(from3_17816), Z6_17815}; call(PX_17722, undefined, t30779, uint32_t(2)); }), ({ const Value t30780[] = {({ const Value t30781[] = {Value(from3_17816)}; call(H6_17739, undefined, t30781, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30780, uint32_t(2)); })}; invoke(t30777, NM(166), SITE(20019), t30778, uint32_t(2)); }); });
(void)({ const Value t30782 = c2_17721; ({ const Value t30783[] = {({ const Value t30784[] = {g0_17817, Z6_17815}; call(PX_17722, undefined, t30784, uint32_t(2)); }), ({ const Value t30785[] = {({ const Value t30786[] = {g0_17817}; call(H6_17739, undefined, t30786, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30785, uint32_t(2)); })}; invoke(t30782, NM(165), SITE(20020), t30783, uint32_t(2)); }); });
(void)(any2_17809 = true);
}
}
(void)(from3_17816 = Jmax(from3_17816, num(g1_17818)));
}
}
}
} }
if (!any2_17809) {
continue;
}
(void)({ const Value t30788 = ({ const Value t30787[] = {f1872(k_17797, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value(((a2_17798 * thin2_17807) * f1874(get(get(u_17802, NM(135), SITE(20021)), NM(267), SITE(20022)))))}; call(css12_17725, undefined, t30787, uint32_t(2)); }); set(c2_17721, NM(158), t30788, SITE(20023)); t30788; });
(void)({ const double t30789 = 1.5; set(c2_17721, NM(162), Value(t30789), SITE(20024)); t30789; });
(void)({ const Value t30790 = c2_17721; invoke(t30790, NM(163), SITE(20025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 53255
Value w1909(const Call& c) { (void)c;     Value q2_17871 = c[0]; 
return Value(less(get(q2_17871, NM(505), SITE(20047)), Value(0.3), 1));
}
// deg 55279
double f1976(Value Y2_18842, Box* yh_18606, Box* f3_18594) { Globals& G = *now_; 
return ({ double t33530 = std::atan(((num(yh_18606->v) - num(Y2_18842)) / num(f3_18594->v))); (t33530 / G.RAD7_1692); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18606, f3_18594)); }
// foam 56098
double f2015(double i_19184, Value world_18575, double n3_19159, double i0_19162, Box* time_18588, Value z_19160) { Globals& G = *now_; 
return ({ Value t34240 = ({ const Value t34236[] = {Value(({ double t34238 = (0.35 + (0.9 * num(({ const Value t34237[] = {get(world_18575, NM(106), SITE(22067)), Value((759.0 + n3_19159)), Value(((i0_19162 + i_19184) * 0.83))}; call(G.noise_227, undefined, t34237, uint32_t(3)); })))); (t34238 + (0.35 * std::sin(((num(time_18588->v) * 0.8) + ((i0_19162 + i_19184) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_222, undefined, t34236, uint32_t(3)); }); (num(t34240) * num(({ const Value t34239[] = {Value((1500.0 / num(z_19160))), Value(0.5), Value(1.5)}; call(G.clamp4_222, undefined, t34239, uint32_t(3)); }))); });
}
// function 56164
Value w2022(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value x12_19245 = c.fn->held_()[1]; const double yj_19248 = num(c.fn->held_()[2]); const double m3_19230 = num(c.fn->held_()[3]); Box* i_19234 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19223 = num(c.fn->held_()[5]); const Value z_19224 = c.fn->held_()[6]; const double X_19235 = num(c.fn->held_()[7]); const bool awake_19243 = truthy(c.fn->held_()[8]); const double on13_19242 = num(c.fn->held_()[9]); const Value r_19236 = c.fn->held_()[10]; const double p_19237 = num(c.fn->held_()[11]);  Value K_19255 = c[0]; 
return ({ const Value t34443 = get(world_18575, NM(78), SITE(22182)); ({ const Value t34444[] = {K_19255, x12_19245, Value((yj_19248 + 1.5)), Value(m3_19230), made(SHAPE(385), {i_19234->v, Value(n3_19223), z_19224, Value(X_19235), Value((awake_19243 ? on13_19242 : 0.0)), Value(less(r_19236, Value((p_19237 * 0.5)), 0))})}; invoke(t34443, NM(1414), SITE(22183), t34444, uint32_t(5)); }); });
}
// keep4 55073
Value f2249(Value key7_20777, Value x_20778, Value y_20779, Value m3_20780, Value b_20781, Value paint4_20782, Value mk_20783, Value STILL_18681, Box* c2_18573, Value still__18682, Value box10_18574, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 

return (truthy(STILL_18681) ? ({ const Value t38595 = STILL_18681; ({ const Value t38596[] = {c2_18573->v, key7_20777, x_20778, y_20779, m3_20780, b_20781, still__18682, Value(function(w2251, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), paint4_20782, mk_20783}, 2)), Value(function(w2252, "", 1, {mk_20783, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), Value(((num(y_20779) - num(get(box10_18574, NM(8), SITE(24615)))) / num(m3_20780)))}; invoke(t38595, NM(307), SITE(24616), t38596, uint32_t(10)); }); }) : f2250(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), paint4_20782, mk_20783));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18681 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18682 = c.fn->held_()[2]; const Value box10_18574 = c.fn->held_()[3]; const Value st4_18576 = c.fn->held_()[4]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18681, c2_18573, still__18682, box10_18574, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// nearAt 55502
Value f2260(Value X_20870, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38763[] = {({ const Value t38764 = world_18575; ({ const Value t38765[] = {X_20870}; invoke(t38764, NM(116), SITE(24708), t38765, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t38763, uint32_t(1)); });
}
// edge5 57583
Value f2299(Value z_21034, Value up6_21035, double M7_18709, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { if (missing(up6_21035)) up6_21035 = Value(0.0); 
{ double i_21036 = 0.0;
for (; (i_21036 <= M7_18709); (i_21036 = (i_21036 + 1.0))) {
{
Value q2_21037 = f2298(i_21036, z_21034); Value x_21038 = f2216(add(X02_18707->v, Value((i_21036 * dX_18706))), q2_21037, carX_18604, s2_18596, f3_18594, dz_18586); double y_21039 = f2217(add(element(P14_18710, i_21036), up6_21035), q2_21037, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21036)) { (void)({ const Value t38890 = c2_18573->v; ({ const Value t38891[] = {x_21038, Value(y_21039)}; invoke(t38890, NM(165), SITE(24803), t38891, uint32_t(2)); }); });
 } else { (void)({ const Value t38892 = c2_18573->v; ({ const Value t38893[] = {x_21038, Value(y_21039)}; invoke(t38892, NM(166), SITE(24804), t38893, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18709 = num(c.fn->held_()[0]); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18706 = num(c.fn->held_()[3]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// function 58138
Value w2316(const Call& c) { (void)c;   const Value X_21124 = c.fn->held_()[0];  Value i_21125 = c[0]; 
return Value(((equal(get(i_21125, NM(56), SITE(24822)), TX(52)) && less(X_21124, get(i_21125, NM(77), SITE(24823)), 1)) && less(X_21124, get(i_21125, NM(75), SITE(24824)), 0)));
}
// function 60802
Value w2383(const Call& c) { (void)c;     Value q2_21491 = c[0]; 
return Value(equal(get(q2_21491, NM(56), SITE(25477)), TX(52)));
}
// r 60819
Value f2389(Value n3_21519, Value sd_21485, Box* g_21496, Box* e_21507) { Globals& G = *now_; 
return ({ const Value t39780[] = {sd_21485, add(Value(1745.0), n3_21519), ({ double t39781 = (num(g_21496->v) * 9.0); add(Value(t39781), e_21507->v); })}; call(G.hash_226, undefined, t39780, uint32_t(3)); });
}
Value w2389(const Call& c) { (void)c; const Value sd_21485 = c.fn->held_()[0]; Box* g_21496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21507 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2389(c[0], sd_21485, g_21496, e_21507)); }
// over7 62494
Value f2413(Value K_21709, Value n3_21710, Value z_21711, Value i0_21712, Value N8_21713, Value x02_21714, Value dx_21715, Value SP_21716, Value Y_21717) { Globals& G = *now_; 
Value A3_21718 = ({ Value t40152 = get(K_21709, NM(372), SITE(25715)); element(t40152, get(K_21709, NM(373), SITE(25716))); }); Value B12_21719 = ({ Value t40153 = get(K_21709, NM(372), SITE(25717)); element(t40153, get(K_21709, NM(375), SITE(25718))); }); const Value t40154 = K_21709; needObject(t40154); Value c2_21720 = get(t40154, NM(128), SITE(25719)); Value css12_21721 = get(t40154, NM(233), SITE(25720)); Value mixc16_21722 = get(t40154, NM(234), SITE(25721)); Value L3_21723 = get(t40154, NM(171), SITE(25722));
Value steep2_21724 = (less(z_21711, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40158 = less(z_21711, Value(90.0), 1); !t40158 ? Value(t40158) : ({ const Value t40157 = get(A3_21718, NM(1378), SITE(25726)); truthy(t40157) ? t40157 : get(B12_21719, NM(1378), SITE(25727)); }); })) ? ({ const Value t40155 = get(K_21709, NM(119), SITE(25723)); ({ const Value t40156[] = {get(K_21709, NM(77), SITE(25724)), Value(function(w2414, "", 1, {}, 2))}; invoke(t40155, NM(302), SITE(25725), t40156, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21711, Value(800.0), 1)) {
(void)f2415(Value(function(w2416, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40160 = element(G.ROW3_1920, z_21711); !truthy(t40160) ? t40160 : ({ const Value t40159 = get(A3_21718, NM(1515), SITE(25728)); truthy(t40159) ? t40159 : get(B12_21719, NM(1515), SITE(25729)); }); }))) {
(void)f2407(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
}
if (truthy(({ const bool t40162 = equal(z_21711, Value(1800.0)); !t40162 ? Value(t40162) : ({ const Value t40161 = get(A3_21718, NM(338), SITE(25730)); truthy(t40161) ? t40161 : get(B12_21719, NM(338), SITE(25731)); }); }))) {
{
(void)({ const Value t40163 = c2_21720; invoke(t40163, NM(159), SITE(25732), nullptr, uint32_t(0)); });
bool any2_21729 = false;
double G16_21730 = 9000.0; Value sd_21731 = get(get(K_21709, NM(119), SITE(25733)), NM(106), SITE(25734));
{ double i_21732 = (std::floor(((num(i0_21712) * num(dx_21715)) / G16_21730)) - 1.0);
for (; ({ double t40165 = i_21732; (t40165 <= std::ceil(((num(add(i0_21712, N8_21713)) * num(dx_21715)) / G16_21730))); }); (i_21732 = (i_21732 + 1.0))) {
{
double X_21733 = ((i_21732 + 0.5) * G16_21730);
if ((less(({ const Value t40166[] = {sd_21731, Value(1801.0), Value(i_21732)}; call(G.hash_226, undefined, t40166, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40167 = get(K_21709, NM(119), SITE(25735)); ({ const Value t40168[] = {Value(X_21733), Value(function(w2417, "", 1, {}, 2))}; invoke(t40167, NM(302), SITE(25736), t40168, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21734 = (2600.0 + (1800.0 * num(({ const Value t40169[] = {sd_21731, Value(1802.0), Value(i_21732)}; call(G.hash_226, undefined, t40169, uint32_t(3)); })))); Value xa_21735 = ({ const Value t40170 = K_21709; ({ const Value t40171[] = {Value((X_21733 - (w_21734 / 2.0))), z_21711}; invoke(t40170, NM(296), SITE(25737), t40171, uint32_t(2)); }); }); Value xb_21736 = ({ const Value t40172 = K_21709; ({ const Value t40173[] = {Value((X_21733 + (w_21734 / 2.0))), z_21711}; invoke(t40172, NM(296), SITE(25738), t40173, uint32_t(2)); }); });
if ((less(xb_21736, get(get(K_21709, NM(82), SITE(25739)), NM(7), SITE(25740)), 0) || less(xa_21735, get(K_21709, NM(300), SITE(25741)), 1))) {
continue;
}

{ double e_21740 = 0.0;
for (; (e_21740 <= 16.0); (e_21740 = (e_21740 + 1.0))) {
{
Value x_21741 = ({ const Value t40175[] = {xa_21735, xb_21736, Value((e_21740 / 16.0))}; call(G.mix3_223, undefined, t40175, uint32_t(3)); });
(void)({ const Value t40176 = c2_21720; const Value t40177 = element(t40176, (truthy(e_21740) ? TX(102) : TX(103))); ({ const Value t40178[] = {x_21741, Value((({ Value t40179 = f2418(x_21741, Y_21717, x02_21714, SP_21716, N8_21713); Jmax(num(t40179), num(add(get(K_21709, NM(612), SITE(25742)), Value(1.0)))); }) + 1.2))}; call(t40177, t40176, t40178, uint32_t(2)); }); });
}
} }
(void)({ const Value t40180 = c2_21720; ({ const Value t40181[] = {Value((num(xb_21736) - 14.0)), add(get(K_21709, NM(612), SITE(25743)), Value(9.0))}; invoke(t40180, NM(165), SITE(25744), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_21720; ({ const Value t40183[] = {add(xa_21735, Value(22.0)), add(get(K_21709, NM(612), SITE(25745)), Value(9.0))}; invoke(t40182, NM(165), SITE(25746), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_21720; invoke(t40184, NM(164), SITE(25747), nullptr, uint32_t(0)); });
(void)(any2_21729 = true);
}
} }
if (any2_21729) {
{
(void)({ const Value t40190 = ({ const Value t40185[] = {({ const Value t40186[] = {get(L3_21723, NM(78), SITE(25748)), ({ const Value t40187 = L3_21723; ({ const Value t40188[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40187, NM(267), SITE(25749), t40188, uint32_t(1)); }); }), Value(({ double t40189 = (0.3 + (0.12 * num(get(L3_21723, NM(325), SITE(25750))))); (t40189 + (0.62 * num(get(L3_21723, NM(263), SITE(25751))))); }))}; call(mixc16_21722, undefined, t40186, uint32_t(3)); }), Value(0.82)}; call(css12_21721, undefined, t40185, uint32_t(2)); }); set(c2_21720, NM(25), t40190, SITE(25752)); t40190; });
(void)({ const Value t40191 = c2_21720; invoke(t40191, NM(161), SITE(25753), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40193 = equal(z_21711, Value(260.0)); !t40193 ? Value(t40193) : ({ const Value t40192 = get(A3_21718, NM(1067), SITE(25754)); truthy(t40192) ? t40192 : get(B12_21719, NM(1067), SITE(25755)); }); }))) {
{
double m3_21742 = ({ Value t40194 = get(K_21709, NM(181), SITE(25756)); (num(t40194) / num(add(z_21711, get(K_21709, NM(285), SITE(25757))))); });
(void)({ const Value t40195 = c2_21720; invoke(t40195, NM(159), SITE(25758), nullptr, uint32_t(0)); });
Box* pen__21744 = box(Value(false));

(void)f2421((-0.6), pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40201 = ({ const Value t40196[] = {({ const Value t40197 = K_21709; ({ const Value t40198[] = {z_21711, ({ const Value t40199 = L3_21723; ({ const Value t40200[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40199, NM(267), SITE(25759), t40200, uint32_t(1)); }); })}; invoke(t40197, NM(284), SITE(25760), t40198, uint32_t(2)); }); }), Value(0.9)}; call(css12_21721, undefined, t40196, uint32_t(2)); }); set(c2_21720, NM(158), t40201, SITE(25761)); t40201; });
(void)({ const double t40202 = Jmax(1.6, (1.7 * m3_21742)); set(c2_21720, NM(162), Value(t40202), SITE(25762)); t40202; });
(void)({ const Value t40203 = c2_21720; invoke(t40203, NM(163), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = c2_21720; invoke(t40204, NM(159), SITE(25764), nullptr, uint32_t(0)); });
(void)f2421(0.45, pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40207 = ({ const Value t40205[] = {({ const Value t40206[] = {get(K_21709, NM(48), SITE(25765)), get(L3_21723, NM(274), SITE(25766)), Value(0.3)}; call(mixc16_21722, undefined, t40206, uint32_t(3)); }), Value(0.7)}; call(css12_21721, undefined, t40205, uint32_t(2)); }); set(c2_21720, NM(158), t40207, SITE(25767)); t40207; });
(void)({ const double t40208 = 0.8; set(c2_21720, NM(162), Value(t40208), SITE(25768)); t40208; });
(void)({ const Value t40209 = c2_21720; invoke(t40209, NM(163), SITE(25769), nullptr, uint32_t(0)); });
(void)({ const Value t40210 = c2_21720; invoke(t40210, NM(159), SITE(25770), nullptr, uint32_t(0)); });
{ double i_21750 = std::floor(((num(i0_21712) * num(dx_21715)) / 48.0));
for (; ({ double t40212 = i_21750; (t40212 < ((num(add(i0_21712, N8_21713)) * num(dx_21715)) / 48.0)); }); (i_21750 = (i_21750 + 1.0))) {
{
double X_21751 = (i_21750 * 48.0);
if (!f2419(X_21751, K_21709)) {
continue;
}
Value x_21752 = ({ const Value t40213 = K_21709; ({ const Value t40214[] = {Value(X_21751), z_21711}; invoke(t40213, NM(296), SITE(25771), t40214, uint32_t(2)); }); }); Value y_21753 = element(Y_21717, ({ const Value t40215[] = {Value(Jround(((num(x_21752) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40215, uint32_t(3)); }));
(void)({ const Value t40216 = c2_21720; ({ const Value t40217[] = {x_21752, y_21753}; invoke(t40216, NM(166), SITE(25772), t40217, uint32_t(2)); }); });
(void)({ const Value t40218 = c2_21720; ({ const Value t40219[] = {x_21752, Value((num(y_21753) - (6.4 * m3_21742)))}; invoke(t40218, NM(165), SITE(25773), t40219, uint32_t(2)); }); });
(void)({ const Value t40220 = c2_21720; ({ const Value t40221[] = {Value((num(x_21752) - (1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40220, NM(166), SITE(25774), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_21720; ({ const Value t40223[] = {add(x_21752, Value((1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40222, NM(165), SITE(25775), t40223, uint32_t(2)); }); });
}
} }
(void)({ const Value t40226 = ({ const Value t40224[] = {({ const Value t40225[] = {get(K_21709, NM(48), SITE(25776)), get(L3_21723, NM(274), SITE(25777)), Value(0.35)}; call(mixc16_21722, undefined, t40225, uint32_t(3)); }), Value(0.55)}; call(css12_21721, undefined, t40224, uint32_t(2)); }); set(c2_21720, NM(158), t40226, SITE(25778)); t40226; });
(void)({ const double t40227 = 0.8; set(c2_21720, NM(162), Value(t40227), SITE(25779)); t40227; });
(void)({ const Value t40228 = c2_21720; invoke(t40228, NM(163), SITE(25780), nullptr, uint32_t(0)); });
}
}
if (((less(z_21711, Value(900.0), 0) && less(z_21711, Value(90.0), 1)) && less(get(L3_21723, NM(263), SITE(25781)), Value(0.05), 1))) {
(void)f2415(Value(function(w2422, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40235 = ({ const Value t40234 = ({ const Value t40232 = ({ const Value t40231 = ({ const Value t40230 = ({ const bool t40229 = equal(z_21711, Value(68.0)); !t40229 ? Value(t40229) : get(A3_21718, NM(478), SITE(25782)); }); !truthy(t40230) ? t40230 : Value(!truthy(get(A3_21718, NM(99), SITE(25783)))); }); !truthy(t40231) ? t40231 : Value(!truthy(get(A3_21718, NM(417), SITE(25784)))); }); !truthy(t40232) ? t40232 : Value(!truthy(get(A3_21718, NM(421), SITE(25785)))); }); !truthy(t40234) ? t40234 : Value(!truthy(get(({ Value t40233 = get(K_21709, NM(372), SITE(25786)); element(t40233, get(K_21709, NM(375), SITE(25787))); }), NM(421), SITE(25788)))); }); !truthy(t40235) ? t40235 : Value(!truthy(get(K_21709, NM(414), SITE(25789)))); }))) {
(void)f2428(K_21709, Y_21717, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716);
}
return undefined;
}
Value w2413(const Call& c) { (void)c;  return Value(f2413(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// groves 64150
Value f2477(Value K_22170, Value n3_22171, Value z_22172, Value i0_22173, Value N8_22174, Value x02_22175, Value dx_22176, Value SP_22177, Value Y_22178) { Globals& G = *now_; 
const Value t41082 = K_22170; needObject(t41082); Value c2_22179 = get(t41082, NM(128), SITE(26286)); Value css12_22180 = get(t41082, NM(233), SITE(26287)); Value L3_22181 = get(t41082, NM(171), SITE(26288)); Value sd_22182 = get(get(K_22170, NM(119), SITE(26289)), NM(106), SITE(26290)); double m3_22183 = ({ Value t41083 = get(K_22170, NM(181), SITE(26291)); (num(t41083) / num(add(z_22172, get(K_22170, NM(285), SITE(26292))))); }); Value on13_22184 = ({ const Value t41084[] = {K_22170, TX(509)}; call(G.share_1956, undefined, t41084, uint32_t(2)); }); double doy_22185 = Jmod(num(({ Value t41085 = get(get(K_22170, NM(119), SITE(26293)), NM(351), SITE(26294)); add(t41085, Value((num(get(get(K_22170, NM(121), SITE(26295)), NM(122), SITE(26296))) / 24.0))); })), 365.0); Value d_22186 = Value(array());
{ double i_22188 = 0.0;
for (; less(Value(i_22188), N8_22174, 0); (i_22188 = (i_22188 + 1.0))) {
{
double X_22189 = (num(add(i0_22173, Value(i_22188))) * num(dx_22176));
(void)({ const Value t41087 = d_22186; ({ const Value t41088[] = {Value(((less(({ const Value t41092[] = {Value(X_22189)}; call(on13_22184, undefined, t41092, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41093[] = {K_22170, TX(1903)}; call(G.has4_1955, undefined, t41093, uint32_t(2)); }))) ? (num(({ Value t41091 = ({ const Value t41089[] = {sd_22182, add(Value(1810.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.3)))}; call(G.noise_227, undefined, t41089, uint32_t(3)); }); add(t41091, Value((0.5 * num(({ const Value t41090[] = {sd_22182, add(Value(1815.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.08)))}; call(G.noise_227, undefined, t41090, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41087, NM(2), SITE(26297), t41088, uint32_t(1)); }); });
}
} }
Value q2_22187 = get(f2454(G.leaf2_1967, Value(doy_22185)), NM(1521), SITE(26298));
(void)({ const Value t41094 = c2_22179; invoke(t41094, NM(159), SITE(26299), nullptr, uint32_t(0)); });
(void)({ const Value t41095[] = {N8_22174, Value(function(w2478, "", 1, {d_22186}, 2)), Value(function(w2479, "", 2, {c2_22179, x02_22175, SP_22177, Y_22178, d_22186, sd_22182, i0_22173, Value(m3_22183), z_22172}, 2))}; call(G.runs_1972, undefined, t41095, uint32_t(3)); });
(void)({ const Value t41103 = ({ const Value t41096[] = {({ const Value t41097 = K_22170; ({ const Value t41098[] = {z_22172, ({ const Value t41099 = K_22170; ({ const Value t41100[] = {({ const Value t41101 = L3_22181; ({ const Value t41102[] = {q2_22187}; invoke(t41101, NM(267), SITE(26300), t41102, uint32_t(1)); }); }), Value(0.5)}; invoke(t41099, NM(281), SITE(26301), t41100, uint32_t(2)); }); })}; invoke(t41097, NM(284), SITE(26302), t41098, uint32_t(2)); }); }), Value(0.9)}; call(css12_22180, undefined, t41096, uint32_t(2)); }); set(c2_22179, NM(25), t41103, SITE(26303)); t41103; });
(void)({ const Value t41104 = c2_22179; invoke(t41104, NM(161), SITE(26304), nullptr, uint32_t(0)); });
return undefined;
}
// function 64341
Value w2495(const Call& c) { (void)c;     Value v_22302 = c[0]; 
return Value((num(v_22302) * 0.8));
}
// tint4 70261
Value f2615(Value q2_23092, Value K_23082) { 
return ({ const Value t43109 = K_23082; ({ const Value t43110[] = {({ const Value t43111 = K_23082; ({ const Value t43112[] = {({ const Value t43113 = get(K_23082, NM(171), SITE(27501)); ({ const Value t43114[] = {({ const Value t43115 = K_23082; ({ const Value t43116[] = {q2_23092}; invoke(t43115, NM(1474), SITE(27502), t43116, uint32_t(1)); }); })}; invoke(t43113, NM(267), SITE(27503), t43114, uint32_t(1)); }); }), get(get(K_23082, NM(171), SITE(27504)), NM(78), SITE(27505)), Value(0.15)}; invoke(t43111, NM(234), SITE(27506), t43112, uint32_t(3)); }); })}; invoke(t43109, NM(233), SITE(27507), t43110, uint32_t(1)); }); });
}
Value w2615(const Call& c) { (void)c; const Value K_23082 = c.fn->held_()[0]; return Value(f2615(c[0], K_23082)); }
// Q2 70834
Value f2621(Value a2_23129, Value K_23119, Value X_23120, Value z_23121) { Globals& G = *now_; 
return ({ const Value t43199[] = {K_23119, add(X_23120, a2_23129), z_23121}; call(G.spot_2155, undefined, t43199, uint32_t(3)); });
}
Value w2621(const Call& c) { (void)c; const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; return Value(f2621(c[0], K_23119, X_23120, z_23121)); }
// hall5 72672
Value f2687(double a2_23659, double b_23660, double h4_23661, double n3_23662, Value P14_23633, Value K_23632, Value L3_23640, Value r_23634, bool big3_23647, Value mat5_23635, Value q22_23645, Value i_23636) { Globals& G = *now_; 
(void)({ const Value t44310 = P14_23633; ({ const Value t44311[] = {Value(a2_23659), Value(0.15), Value(b_23660), Value(h4_23661), ({ const Value t44312 = K_23632; ({ const Value t44313[] = {({ const Value t44314 = K_23632; ({ const Value t44315[] = {({ const Value t44316 = L3_23640; ({ const Value t44317[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t44316, NM(267), SITE(28262), t44317, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t44322 = (0.72 * num(get(L3_23640, NM(203), SITE(28263)))); (t44322 * num(({ const Value t44318 = L3_23640; ({ const Value t44319[] = {({ const Value t44320[] = {Value((30.0 + n3_23662))}; call(r_23634, undefined, t44320, uint32_t(1)); }), ({ const Value t44321[] = {Value((33.0 + n3_23662))}; call(r_23634, undefined, t44321, uint32_t(1)); })}; invoke(t44318, NM(269), SITE(28264), t44319, uint32_t(2)); }); }))); }))}; invoke(t44314, NM(234), SITE(28265), t44315, uint32_t(3)); }); })}; invoke(t44312, NM(233), SITE(28266), t44313, uint32_t(1)); }); })}; invoke(t44310, NM(82), SITE(28267), t44311, uint32_t(5)); }); });
if (big3_23647) {
{
(void)({ const Value t44323 = P14_23633; ({ const Value t44324[] = {Value(a2_23659), Value(0.15), Value((b_23660 * 0.16)), Value(h4_23661), ({ const Value t44325[] = {({ const Value t44326 = q22_23645; ({ const Value t44327[] = {Value(function(w2688, "", 1, {}, 2))}; invoke(t44326, NM(16), SITE(28268), t44327, uint32_t(1)); }); })}; call(mat5_23635, undefined, t44325, uint32_t(1)); })}; invoke(t44323, NM(82), SITE(28269), t44324, uint32_t(5)); }); });
(void)({ const Value t44328 = P14_23633; ({ const Value t44329[] = {Value((a2_23659 + (b_23660 * 0.84))), Value(0.15), Value((b_23660 * 0.16)), Value(h4_23661), ({ const Value t44330[] = {({ const Value t44331 = q22_23645; ({ const Value t44332[] = {Value(function(w2689, "", 1, {}, 2))}; invoke(t44331, NM(16), SITE(28270), t44332, uint32_t(1)); }); })}; call(mat5_23635, undefined, t44330, uint32_t(1)); })}; invoke(t44328, NM(82), SITE(28271), t44329, uint32_t(5)); }); });
{ double e_23665 = 0.0;
for (; (e_23665 < 3.0); (e_23665 = (e_23665 + 1.0))) {
(void)({ const Value t44334 = P14_23633; ({ const Value t44335[] = {Value((a2_23659 + (b_23660 * (0.24 + (0.2 * e_23665))))), Value(0.2), Value((b_23660 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t44336[] = {i_23636, Value(e_23665), Value(n3_23662)}; call(G.hash_226, undefined, t44336, uint32_t(3)); }))))), ({ const Value t44337[] = {({ Value t44338 = G.CLOTHS_2204; element(t44338, Jmod(double(i32(num(add(Value(((e_23665 * 3.0) + n3_23662)), i_23636))) & i32(1023.0)), 10.0)); })}; call(mat5_23635, undefined, t44337, uint32_t(1)); }), Value(false)}; invoke(t44334, NM(82), SITE(28272), t44335, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// plume 75495
Value f2782(Value K_24418) { Globals& G = *now_; 
const Value t45946 = K_24418; needObject(t45946); Value c2_24419 = get(t45946, NM(128), SITE(29219)); Value L3_24420 = get(t45946, NM(171), SITE(29220)); Value css12_24421 = get(t45946, NM(233), SITE(29221)); Value mixc16_24422 = get(t45946, NM(234), SITE(29222));
for (Walk t45947(({ const Value t45949[] = {get(get(K_24418, NM(119), SITE(29223)), NM(106), SITE(29224)), get(K_24418, NM(77), SITE(29225))}; call(G.cones_2322, undefined, t45949, uint32_t(2)); })); t45947.next();) { const Value t45948 = listOf(t45947.now()); Value cx_24423 = element(t45948, 0.0); Value H6_24424 = element(t45948, 1.0);
{
double on13_24425 = ({ Value t45954 = ({ const Value t45950 = get(K_24418, NM(119), SITE(29226)); ({ const Value t45951[] = {({ const Value t45952[] = {cx_24423, Value((num(get(K_24418, NM(77), SITE(29227))) - 9000.0)), add(get(K_24418, NM(77), SITE(29228)), Value(9000.0))}; call(G.clamp4_222, undefined, t45952, uint32_t(3)); }), Value(function(w2783, "", 1, {}, 2))}; invoke(t45950, NM(302), SITE(29229), t45951, uint32_t(2)); }); }); (num(t45954) * num(({ const Value t45953[] = {Value(std::fabs((num(cx_24423) - num(get(K_24418, NM(77), SITE(29230)))))), Value(13000.0), Value(9000.0)}; call(G.ease_225, undefined, t45953, uint32_t(3)); }))); }); Value x_24426 = ({ const Value t45955 = K_24418; ({ const Value t45956[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45955, NM(296), SITE(29231), t45956, uint32_t(2)); }); }); double m3_24427 = ({ Value t45958 = get(K_24418, NM(181), SITE(29232)); (num(t45958) / num(({ double t45957 = G.PEAK2_2321; add(Value(t45957), get(K_24418, NM(285), SITE(29233))); }))); });
if ((((on13_24425 < 0.02) || less(x_24426, Value((num(get(get(K_24418, NM(82), SITE(29234)), NM(7), SITE(29235))) - 90.0)), 0)) || less(x_24426, add(get(K_24418, NM(300), SITE(29236)), Value(90.0)), 1))) {
continue;
}
Value y_24428 = ({ const Value t45959 = K_24418; ({ const Value t45960[] = {({ Value t45963 = ({ const Value t45961 = get(K_24418, NM(78), SITE(29237)); ({ const Value t45962[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45961, NM(53), SITE(29238), t45962, uint32_t(2)); }); }); add(t45963, Value((num(H6_24424) * 0.03))); }), Value(G.PEAK2_2321)}; invoke(t45959, NM(297), SITE(29239), t45960, uint32_t(2)); }); }); double T4_24429 = (num(get(K_24418, NM(123), SITE(29240))) * 0.011); double burst_24430 = Jmod(num(({ Value t45965 = get(K_24418, NM(123), SITE(29241)); add(t45965, Value((977.0 * num(({ const Value t45964[] = {get(get(K_24418, NM(119), SITE(29242)), NM(106), SITE(29243)), Value(2305.0)}; call(G.hash_226, undefined, t45964, uint32_t(2)); }))))); })), 260.0); double k_24431 = ((burst_24430 < 26.0) ? std::sin(((burst_24430 / 26.0) * M_PI)) : 0.0);
{ double i_24433 = 0.0;
for (; (i_24433 < 17.0); (i_24433 = (i_24433 + 1.0))) {
{
double u_24434 = Jmod(((i_24433 / 17.0) + T4_24429), 1.0); double w_24435 = (2.0 * num(({ const Value t45967[] = {get(get(K_24418, NM(119), SITE(29244)), NM(106), SITE(29245)), Value(2302.0), Value(((u_24434 * 3.0) + (i_24433 * 0.7)))}; call(G.noise_227, undefined, t45967, uint32_t(3)); }))); double X_24436 = (((90.0 * w_24435) + ((1500.0 * u_24434) * u_24434)) * m3_24427); double Y_24437 = ((90.0 + ((1150.0 * Jpow(u_24434, 0.8)) * (1.0 + (0.3 * k_24431)))) * m3_24427); double R3_24438 = (((120.0 + (430.0 * u_24434)) * m3_24427) * (1.0 + (0.25 * k_24431)));
(void)({ Value t45972 = add(x_24426, Value(X_24436)); double t45973 = (num(y_24428) - Y_24437); Value t45974 = ({ const Value t45968[] = {({ const Value t45969[] = {get(L3_24420, NM(274), SITE(29246)), G.WHITE13_2308, Value((0.5 * num(get(L3_24420, NM(263), SITE(29247)))))}; call(mixc16_24422, undefined, t45969, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24431) * (1.0 - u_24434))))}; call(mixc16_24422, undefined, t45968, uint32_t(3)); }); double t45975 = ({ double t45971 = (((on13_24425 * 0.8) * (1.0 - u_24434)) * num(({ const Value t45970[] = {Value(u_24434), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t45970, uint32_t(3)); }))); (t45971 * ((0.5 + (0.5 * num(get(L3_24420, NM(263), SITE(29248))))) + (0.4 * k_24431))); }); f66(c2_24419, t45972, Value(t45973), R3_24438, t45974, Value(t45975), Value(i_24433)); });
}
} }
if (less(get(L3_24420, NM(203), SITE(29249)), Value(0.01), 1)) {
{
(void)({ const Value t45976[] = {K_24418, x_24426, Value((num(y_24428) - (90.0 * m3_24427))), Value(((520.0 + (500.0 * k_24431)) * m3_24427)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45977 = (on13_24425 * num(get(L3_24420, NM(203), SITE(29250)))); (t45977 * ((0.55 + (0.12 * std::sin((num(get(K_24418, NM(123), SITE(29251))) * 0.9)))) + (0.3 * k_24431))); }))}; call(G.glow2_2242, undefined, t45976, uint32_t(6)); });
if ((k_24431 > 0.02)) {
{
(void)({ const Value t45978 = c2_24419; invoke(t45978, NM(159), SITE(29252), nullptr, uint32_t(0)); });
{ double i_24439 = 0.0;
for (; (i_24439 < 18.0); (i_24439 = (i_24439 + 1.0))) {
{
const Value t45981 = listOf(({ Value t45980 = get(K_24418, NM(123), SITE(29253)); f59(t45980, Value(0.16), Value(i_24439), Value(23.0)); })); Value u_24440 = element(t45981, 0.0); Value r_24441 = element(t45981, 1.0); double a2_24442 = ((num(({ const Value t45982[] = {Value(1.0)}; call(r_24441, undefined, t45982, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24443 = add(x_24426, Value((((a2_24442 * 520.0) * num(u_24440)) * m3_24427))); double py2_24444 = (num(y_24428) - ({ double t45985 = (({ double t45983 = (900.0 * num(u_24440)); (t45983 - ((1050.0 * num(u_24440)) * num(u_24440))); }) * m3_24427); (t45985 * (0.6 + (0.6 * num(({ const Value t45984[] = {Value(2.0)}; call(r_24441, undefined, t45984, uint32_t(1)); }))))); }));
(void)({ const Value t45986 = c2_24419; ({ const Value t45987[] = {px3_24443, Value(py2_24444), Value(1.3), Value(1.3)}; invoke(t45986, NM(214), SITE(29254), t45987, uint32_t(4)); }); });
}
} }
(void)({ const Value t45989 = ({ const Value t45988[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24425 * k_24431) * num(get(L3_24420, NM(203), SITE(29255)))))}; call(css12_24421, undefined, t45988, uint32_t(2)); }); set(c2_24419, NM(25), t45989, SITE(29256)); t45989; });
(void)({ const Value t45990 = c2_24419; invoke(t45990, NM(161), SITE(29257), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// top2 76001
double f2826(Value X_24857, Value PY_24835, Value world_24833, double z_24839, double m3_24840) { Globals& G = *now_; 
return ({ Value t46986 = ({ const Value t46983[] = {({ const Value t46984 = world_24833; ({ const Value t46985[] = {X_24857}; invoke(t46984, NM(40), SITE(29771), t46985, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46983, uint32_t(2)); }); (num(t46986) - (G.DECK_2334 * m3_24840)); });
}
// X 77659
Value w2877(const Call& c) { (void)c;   const Value P14_25292 = c.fn->held_()[0]; const Value w_25298 = c.fn->held_()[1];  Value a2_25302 = c[0]; 
return ({ const Value t47821 = P14_25292; ({ const Value t47822[] = {add(a2_25302, Value((num(w_25298) / 2.0)))}; invoke(t47821, NM(83), SITE(30196), t47822, uint32_t(1)); }); });
}
// at14 83366
Value f2918(double n3_25752, Value f3_25753, Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { 
return f2395(K_25745, o_25746, z_25747, H6_25748, n3_25752, Value(function(w2919, "", 4, {f3_25753}, 2)));
}
// airLevel 87206
Value f2999(Value w_26481, Value s2_26482, Value still12_26483) { Globals& G = *now_; 
Value q2_26484 = ({ const Value t50429[] = {w_26481, s2_26482}; call(G.lockAt_2648, undefined, t50429, uint32_t(2)); });
if (!truthy(q2_26484)) {
return Value((truthy(still12_26483) ? (truthy(({ const Value t50430[] = {w_26481, s2_26482}; call(still12_26483, undefined, t50430, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26485 = ({ const Value t50431[] = {w_26481, q2_26484}; call(G.lockState_2656, undefined, t50431, uint32_t(2)); }); const Value t50433 = listOf(({ const Value t50432[] = {q2_26484}; call(G.ends3_2651, undefined, t50432, uint32_t(1)); })); Value lo_26486 = element(t50433, 0.0); Value hi_26487 = element(t50433, 1.0); Value i_26489 = ({ const Value t50434[] = {q2_26484, s2_26482}; call(G.roomAt_2652, undefined, t50434, uint32_t(2)); });
Value p_26490 = f3000(i_26489, lo_26486, q2_26484, hi_26487, S37_26485);
{ double k_26492 = 0.0;
for (; ({ double t50436 = k_26492; less(Value(t50436), lengthOf(get(q2_26484, NM(1585), SITE(31636)), SITE(31637)), 0); }); (k_26492 = (k_26492 + 1.0))) {
{
double d_26493 = (num(s2_26482) - num(({ Value t50437 = get(q2_26484, NM(1585), SITE(31638)); element(t50437, k_26492); })));
if (((std::fabs(d_26493) < 5.0) && less(({ Value t50438 = get(S37_26485, NM(112), SITE(31639)); element(t50438, k_26492); }), Value(0.0), 1))) {
(void)(p_26490 = ({ const Value t50439[] = {p_26490, ({ const Value t50440[] = {f3000(Value((k_26492 - 1.0)), lo_26486, q2_26484, hi_26487, S37_26485), f3000(Value(k_26492), lo_26486, q2_26484, hi_26487, S37_26485), ({ const Value t50441[] = {Value((0.5 + (d_26493 / 10.0)))}; call(G.clamp4_222, undefined, t50441, uint32_t(1)); })}; call(G.mix3_223, undefined, t50440, uint32_t(3)); }), ({ Value t50442 = get(S37_26485, NM(112), SITE(31640)); element(t50442, k_26492); })}; call(G.mix3_223, undefined, t50439, uint32_t(3)); }));
}
}
} }
return p_26490;
}
// function 90396
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27829 = c.fn->held_()[0]; const double u_27830 = num(c.fn->held_()[1]);  Value v_27832 = c[0]; Value i_27833 = c[1]; 
return ({ const Value t53806[] = {v_27832, element(q2_27829, i_27833), Value(u_27830)}; call(G.mix3_223, undefined, t53806, uint32_t(3)); });
}
// guests 90881
Value f3259(Value E2_28172, double view10_28173, Value turn5_28174, double big3_28175) { Globals& G = *now_; 
const Value t54293 = E2_28172; needObject(t54293); Value w_28176 = get(t54293, NM(119), SITE(34160)); Value c2_28177 = get(t54293, NM(128), SITE(34161)); Value L3_28178 = get(t54293, NM(171), SITE(34162)); Value box10_28179 = get(t54293, NM(82), SITE(34163)); Value right_28180 = get(t54293, NM(300), SITE(34164)); Value yh_28181 = get(t54293, NM(612), SITE(34165)); Value f3_28182 = get(t54293, NM(181), SITE(34166)); Value time_28183 = get(t54293, NM(123), SITE(34167)); Value seed2_28184 = get(w_28176, NM(106), SITE(34168)); double wide4_28185 = (truthy(get(get(E2_28172, NM(121), SITE(34171)), NM(15), SITE(34172))) ? Jmin(1.0, (((num(right_28180) - num(get(box10_28179, NM(7), SITE(34169)))) / 2.0) / num(f3_28182))) : std::atan((((num(right_28180) - num(get(box10_28179, NM(7), SITE(34170)))) / 2.0) / num(f3_28182)))); double bright3_28186 = (0.75 + (0.25 * num(get(L3_28178, NM(326), SITE(34173)))));
{
Value e_28187 = f3243(seed2_28184, TX(193), time_28183);
if (truthy(e_28187)) {
{
Value v0_28188 = ({ const Value t54294[] = {w_28176, TX(193), get(e_28187, NM(115), SITE(34174)), Value(view10_28173)}; call(G.start_2803, undefined, t54294, uint32_t(4)); }); double d_28189 = (less(({ const Value t54295 = e_28187; ({ const Value t54296[] = {Value(4.0)}; invoke(t54295, NM(126), SITE(34175), t54296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28190 = ({ const Value t54297[] = {add(v0_28188, Value(((d_28189 * ((1.3 * wide4_28185) + 0.3)) * ((2.0 * num(get(e_28187, NM(853), SITE(34176)))) - 1.0)))), Value(({ double t54300 = (0.3 + (0.14 * num(({ const Value t54298 = e_28187; ({ const Value t54299[] = {Value(5.0)}; invoke(t54298, NM(126), SITE(34177), t54299, uint32_t(1)); }); })))); (t54300 - (0.1 * Jpow(((2.0 * num(get(e_28187, NM(853), SITE(34178)))) - 1.0), 2.0))); }))}; call(turn5_28174, undefined, t54297, uint32_t(2)); });
if (truthy(p_28190)) {
{
(void)({ const Value t54301[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54301, uint32_t(6)); });
(void)({ const Value t54303 = ({ const Value t54302[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28186))}; call(G.css2_1628, undefined, t54302, uint32_t(2)); }); set(c2_28177, NM(25), t54303, SITE(34179)); t54303; });
(void)({ const Value t54304 = c2_28177; ({ const Value t54305[] = {Value((num(element(p_28190, 0.0)) - 4.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54304, NM(44), SITE(34180), t54305, uint32_t(4)); }); });
(void)({ const Value t54306 = c2_28177; ({ const Value t54307[] = {add(element(p_28190, 0.0), Value(1.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54306, NM(44), SITE(34181), t54307, uint32_t(4)); }); });
if ((Jmod(num(time_28183), 2.4) < 0.16)) {
(void)({ const Value t54308[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2804, undefined, t54308, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28191 = f3243(seed2_28184, TX(2162), time_28183);
if (truthy(e_28191)) {
{
Value v0_28192 = ({ const Value t54309[] = {w_28176, TX(2162), get(e_28191, NM(115), SITE(34182)), Value(view10_28173)}; call(G.start_2803, undefined, t54309, uint32_t(4)); }); Value t_28193 = get(e_28191, NM(122), SITE(34183)); double h4_28194 = ((1.9 * num(t_28193)) * num(t_28193)); double d_28195 = (less(({ const Value t54310 = e_28191; ({ const Value t54311[] = {Value(4.0)}; invoke(t54310, NM(126), SITE(34184), t54311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28196 = ((d_28195 * num(({ const Value t54312[] = {t_28193, Value(18.0), Value(95.0)}; call(G.ease_225, undefined, t54312, uint32_t(3)); }))) * 7600.0); double D9_28197 = 17000.0; Value p_28198 = ({ const Value t54313[] = {add(add(v0_28192, Value((((num(({ const Value t54314 = e_28191; ({ const Value t54315[] = {Value(5.0)}; invoke(t54314, NM(126), SITE(34185), t54315, uint32_t(1)); }); })) - 0.5) * wide4_28185) * 0.9))), Value(std::atan((X_28196 / D9_28197)))), Value(std::atan((h4_28194 / D9_28197)))}; call(turn5_28174, undefined, t54313, uint32_t(2)); });
if (truthy(({ const Value t54317 = p_28198; !truthy(t54317) ? t54317 : Value(({ Value t54316 = element(p_28198, 1.0); less(t54316, Value((num(get(box10_28179, NM(8), SITE(34186))) - 40.0)), 1); })); }))) {
{
const Value t54318 = listOf(p_28198); Value x_28199 = element(t54318, 0.0); Value y_28200 = element(t54318, 1.0); double a2_28201 = Jmin(1.0, (num(t_28193) / 2.0)); double lean5_28202 = ((d_28195 * num(({ const Value t54319[] = {t_28193, Value(14.0), Value(80.0)}; call(G.ease_225, undefined, t54319, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54320 = c2_28177; invoke(t54320, NM(31), SITE(34187), nullptr, uint32_t(0)); });
(void)({ const Value t54321 = c2_28177; ({ const Value t54322[] = {x_28199, y_28200}; invoke(t54321, NM(180), SITE(34188), t54322, uint32_t(2)); }); });
(void)({ const Value t54323 = c2_28177; ({ const Value t54324[] = {Value(((-lean5_28202) * (-1.0)))}; invoke(t54323, NM(556), SITE(34189), t54324, uint32_t(1)); }); });
Value g_28203 = ({ const Value t54325 = c2_28177; ({ const Value t54326[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28193))) * big3_28175))}; invoke(t54325, NM(265), SITE(34190), t54326, uint32_t(4)); }); }); double W8_28204 = ((3.0 + (0.22 * num(t_28193))) * big3_28175); double l_28205 = ((20.0 + (0.5 * num(t_28193))) * big3_28175);
(void)({ const Value t54327 = g_28203; ({ const Value t54328[] = {Value(0.0), ({ const Value t54329[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28201))}; call(G.css2_1628, undefined, t54329, uint32_t(2)); })}; invoke(t54327, NM(43), SITE(34191), t54328, uint32_t(2)); }); });
(void)({ const Value t54330 = g_28203; ({ const Value t54331[] = {Value(1.0), ({ const Value t54332[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54332, uint32_t(2)); })}; invoke(t54330, NM(43), SITE(34192), t54331, uint32_t(2)); }); });
(void)({ const Value t54333 = g_28203; set(c2_28177, NM(25), t54333, SITE(34193)); t54333; });
(void)({ const Value t54334 = c2_28177; invoke(t54334, NM(159), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54335 = c2_28177; ({ const Value t54336[] = {Value((-1.0)), Value(0.0)}; invoke(t54335, NM(166), SITE(34195), t54336, uint32_t(2)); }); });
(void)({ const Value t54337 = c2_28177; ({ const Value t54338[] = {Value(((-W8_28204) * 0.8)), Value((l_28205 * 0.3)), Value((-W8_28204)), Value(l_28205)}; invoke(t54337, NM(212), SITE(34196), t54338, uint32_t(4)); }); });
(void)({ const Value t54339 = c2_28177; ({ const Value t54340[] = {Value(W8_28204), Value(l_28205)}; invoke(t54339, NM(165), SITE(34197), t54340, uint32_t(2)); }); });
(void)({ const Value t54341 = c2_28177; ({ const Value t54342[] = {Value((W8_28204 * 0.8)), Value((l_28205 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54341, NM(212), SITE(34198), t54342, uint32_t(4)); }); });
(void)({ const Value t54343 = c2_28177; invoke(t54343, NM(161), SITE(34199), nullptr, uint32_t(0)); });
(void)({ const Value t54344 = c2_28177; invoke(t54344, NM(38), SITE(34200), nullptr, uint32_t(0)); });
(void)({ const Value t54345[] = {c2_28177, x_28199, y_28200, Value((12.0 * big3_28175)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28201))}; call(G.lamp6_2804, undefined, t54345, uint32_t(6)); });
(void)({ const Value t54346[] = {c2_28177, x_28199, y_28200, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28201)}; call(G.dot_2805, undefined, t54346, uint32_t(6)); });
if (less(t_28193, Value(26.0), 0)) {
(void)({ const Value t54347[] = {c2_28177, element(p_28198, 0.0), Value((num(yh_28181) - 2.0)), Value((60.0 * big3_28175)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28193) / 26.0))))}; call(G.lamp6_2804, undefined, t54347, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28206 = f3243(seed2_28184, TX(1083), time_28183);
if (truthy(e_28206)) {
{
Value v0_28207 = ({ const Value t54348[] = {w_28176, TX(1083), get(e_28206, NM(115), SITE(34201)), Value(view10_28173)}; call(G.start_2803, undefined, t54348, uint32_t(4)); }); Value way3_28208 = ({ Value t54352 = G.WAYS_2793; element(t54352, std::floor(({ Value t54351 = ({ const Value t54349 = e_28206; ({ const Value t54350[] = {Value(3.0)}; invoke(t54349, NM(126), SITE(34202), t54350, uint32_t(1)); }); }); (num(t54351) * num(lengthOf(G.WAYS_2793, SITE(34203)))); }))); }); double d_28209 = (less(({ const Value t54353 = e_28206; ({ const Value t54354[] = {Value(4.0)}; invoke(t54353, NM(126), SITE(34204), t54354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28210 = (0.2 + (0.16 * num(({ const Value t54355 = e_28206; ({ const Value t54356[] = {Value(5.0)}; invoke(t54355, NM(126), SITE(34205), t54356, uint32_t(1)); }); })))); Value u_28211 = get(e_28206, NM(853), SITE(34206));
if (equal(way3_28208, TX(1355))) {
{
Value p_28215 = ({ double t54358 = ((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)); f3260(Value(t54358), ({ double t54357 = (el2_28210 + (0.02 * std::sin((num(u_28211) * 9.0)))); (t54357 + (0.012 * std::sin((num(time_28183) * 0.7)))); }), turn5_28174, v0_28207); }); double a2_28216 = (bright3_28186 * (0.62 + (0.38 * std::sin(({ double t54359 = (num(time_28183) * 0.9); (t54359 + (2.0 * std::sin((num(time_28183) * 0.23)))); })))));
if (truthy(p_28215)) {
{
(void)({ const Value t54360[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value((15.0 * big3_28175)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28216))}; call(G.lamp6_2804, undefined, t54360, uint32_t(6)); });
(void)({ const Value t54361[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28216)}; call(G.dot_2805, undefined, t54361, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28208, TX(2163))) {
for (Walk t54362(listed({Value(0.0), Value(1.0)})); t54362.next();) { Value k_28217 = t54362.now();
{
double q2_28218 = ({ double t54363 = (num(time_28183) * 0.5); (t54363 + (num(k_28217) * M_PI)); }); Value p_28219 = ({ double t54364 = (((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)) + (0.022 * std::cos(q2_28218))); f3260(Value(t54364), ((el2_28210 + (0.012 * std::sin(q2_28218))) + (0.03 * num(u_28211))), turn5_28174, v0_28207); });
if (truthy(p_28219)) {
{
(void)({ const Value t54365[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value((11.0 * big3_28175)), (truthy(k_28217) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28186))}; call(G.lamp6_2804, undefined, t54365, uint32_t(6)); });
(void)({ const Value t54366[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54366, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28208, TX(2164))) {
{
Value m3_28220 = f3260(Value(((d_28209 * (wide4_28185 + 0.2)) * ((2.0 * num(u_28211)) - 1.0))), (el2_28210 + 0.06), turn5_28174, v0_28207); double R3_28221 = (21.0 * big3_28175);
if (truthy(m3_28220)) {
{
double q2_28222 = ((-0.12) * d_28209); Value l_28223 = ({ const Value t54367 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54368[] = {Value(function(w3261, "", 1, {Value(q2_28222), Value(d_28209), m3_28220, Value(R3_28221)}, 2))}; invoke(t54367, NM(16), SITE(34207), t54368, uint32_t(1)); }); });
(void)({ const Value t54369 = c2_28177; invoke(t54369, NM(159), SITE(34208), nullptr, uint32_t(0)); });
(void)({ const Value t54370 = l_28223; ({ const Value t54371[] = {Value(function(w3262, "", 2, {c2_28177}, 2))}; invoke(t54370, NM(21), SITE(34209), t54371, uint32_t(1)); }); });
(void)({ const Value t54372 = c2_28177; invoke(t54372, NM(164), SITE(34210), nullptr, uint32_t(0)); });
(void)({ const Value t54373 = TX(2165); set(c2_28177, NM(25), t54373, SITE(34211)); t54373; });
(void)({ const Value t54374 = c2_28177; invoke(t54374, NM(161), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54376 = ({ const Value t54375[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1628, undefined, t54375, uint32_t(2)); }); set(c2_28177, NM(158), t54376, SITE(34213)); t54376; });
(void)({ const double t54377 = 0.8; set(c2_28177, NM(162), Value(t54377), SITE(34214)); t54377; });
(void)({ const Value t54378 = c2_28177; invoke(t54378, NM(163), SITE(34215), nullptr, uint32_t(0)); });
for (Walk t54379(l_28223); t54379.next();) { Value p_28228 = t54379.now();
{
(void)({ const Value t54380[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value((8.0 * big3_28175)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28186))}; call(G.lamp6_2804, undefined, t54380, uint32_t(6)); });
(void)({ const Value t54381[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28186))}; call(G.dot_2805, undefined, t54381, uint32_t(6)); });
}
}
(void)({ const Value t54382[] = {c2_28177, element(m3_28220, 0.0), element(m3_28220, 1.0), Value((10.0 * big3_28175)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28183) * 1.1)))))}; call(G.lamp6_2804, undefined, t54382, uint32_t(6)); });
}
}
}
} else {
{
Value t_28229 = get(e_28206, NM(122), SITE(34216)); Value T4_28230 = get(e_28206, NM(1271), SITE(34217)); double off3_28231 = ({ double t54385 = (M_PI - num(v0_28207)); (t54385 - ({ double t54384 = G.TAU48_2785; (t54384 * Jround(({ double t54383 = (M_PI - num(v0_28207)); (t54383 / G.TAU48_2785); }))); })); }); double stay_28232 = ((((((off3_28231 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54386 = e_28206; ({ const Value t54387[] = {Value(6.0)}; invoke(t54386, NM(126), SITE(34218), t54387, uint32_t(1)); }); }))))) * wide4_28185); double go4_28233 = (num(T4_28230) - 1.1); double k_28234 = (less(t_28229, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28229) / 9.0)), 3.0)) : 1.0); double q2_28235 = (less(t_28229, Value(go4_28233), 1) ? Jpow(((num(t_28229) - go4_28233) / 1.1), 2.4) : 0.0); Value p_28236 = ({ Value t54389 = add(({ const Value t54388[] = {Value(((-d_28209) * (wide4_28185 + 0.1))), Value(stay_28232), Value(k_28234)}; call(G.mix3_223, undefined, t54388, uint32_t(3)); }), Value((((d_28209 * q2_28235) * 2.2) * wide4_28185))); f3260(t54389, (((el2_28210 + ((0.012 * std::sin((num(time_28183) * 0.6))) * (1.0 - q2_28235))) + (0.14 * (1.0 - k_28234))) + (0.5 * q2_28235)), turn5_28174, v0_28207); });
if (truthy(p_28236)) {
{
double r_28237 = (11.0 * big3_28175); const Value t54390 = listOf(p_28236); Value x_28238 = element(t54390, 0.0); Value y_28239 = element(t54390, 1.0);
if ((q2_28235 > 0.0)) {
{
(void)({ const Value t54392 = ({ const Value t54391[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1628, undefined, t54391, uint32_t(2)); }); set(c2_28177, NM(158), t54392, SITE(34219)); t54392; });
(void)({ const double t54393 = 2.0; set(c2_28177, NM(162), Value(t54393), SITE(34220)); t54393; });
(void)({ const Value t54394 = c2_28177; invoke(t54394, NM(159), SITE(34221), nullptr, uint32_t(0)); });
(void)({ const Value t54395 = c2_28177; ({ const Value t54396[] = {x_28238, y_28239}; invoke(t54395, NM(166), SITE(34222), t54396, uint32_t(2)); }); });
(void)({ const Value t54397 = c2_28177; ({ const Value t54398[] = {Value((num(x_28238) - (((d_28209 * 90.0) * big3_28175) * Jmin(1.0, (q2_28235 * 6.0))))), add(y_28239, Value(((22.0 * big3_28175) * Jmin(1.0, (q2_28235 * 6.0)))))}; invoke(t54397, NM(165), SITE(34223), t54398, uint32_t(2)); }); });
(void)({ const Value t54399 = c2_28177; invoke(t54399, NM(163), SITE(34224), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54400[] = {c2_28177, x_28238, add(y_28239, Value(2.0)), Value((r_28237 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28183) * 1.7)))))}; call(G.lamp6_2804, undefined, t54400, uint32_t(6)); });
(void)({ const Value t54401 = c2_28177; invoke(t54401, NM(31), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54402 = c2_28177; ({ const Value t54403[] = {x_28238, y_28239}; invoke(t54402, NM(180), SITE(34226), t54403, uint32_t(2)); }); });
(void)({ const Value t54404 = c2_28177; ({ const Value t54405[] = {Value(((-0.06) * d_28209))}; invoke(t54404, NM(556), SITE(34227), t54405, uint32_t(1)); }); });
(void)({ const Value t54406 = c2_28177; invoke(t54406, NM(159), SITE(34228), nullptr, uint32_t(0)); });
(void)({ const Value t54407 = c2_28177; ({ const Value t54408[] = {Value((-r_28237)), Value(0.0)}; invoke(t54407, NM(166), SITE(34229), t54408, uint32_t(2)); }); });
(void)({ const Value t54409 = c2_28177; ({ const Value t54410[] = {Value(((-r_28237) * 0.4)), Value(((-r_28237) * 0.34)), Value(0.0), Value(((-r_28237) * 0.36))}; invoke(t54409, NM(212), SITE(34230), t54410, uint32_t(4)); }); });
(void)({ const Value t54411 = c2_28177; ({ const Value t54412[] = {Value((r_28237 * 0.4)), Value(((-r_28237) * 0.34)), Value(r_28237), Value(0.0)}; invoke(t54411, NM(212), SITE(34231), t54412, uint32_t(4)); }); });
(void)({ const Value t54413 = c2_28177; ({ const Value t54414[] = {Value((r_28237 * 0.4)), Value((r_28237 * 0.2)), Value(0.0), Value((r_28237 * 0.21))}; invoke(t54413, NM(212), SITE(34232), t54414, uint32_t(4)); }); });
(void)({ const Value t54415 = c2_28177; ({ const Value t54416[] = {Value(((-r_28237) * 0.4)), Value((r_28237 * 0.2)), Value((-r_28237)), Value(0.0)}; invoke(t54415, NM(212), SITE(34233), t54416, uint32_t(4)); }); });
(void)({ const Value t54419 = ({ const Value t54417[] = {({ const Value t54418[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28178, NM(263), SITE(34234)))))}; call(G.mixc2_1629, undefined, t54418, uint32_t(3)); })}; call(G.css2_1628, undefined, t54417, uint32_t(1)); }); set(c2_28177, NM(25), t54419, SITE(34235)); t54419; });
(void)({ const Value t54420 = c2_28177; invoke(t54420, NM(161), SITE(34236), nullptr, uint32_t(0)); });
(void)({ const Value t54422 = ({ const Value t54421[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1628, undefined, t54421, uint32_t(2)); }); set(c2_28177, NM(158), t54422, SITE(34237)); t54422; });
(void)({ const double t54423 = 0.8; set(c2_28177, NM(162), Value(t54423), SITE(34238)); t54423; });
(void)({ const Value t54424 = c2_28177; invoke(t54424, NM(163), SITE(34239), nullptr, uint32_t(0)); });
{ double i_28240 = 0.0;
for (; (i_28240 < 5.0); (i_28240 = (i_28240 + 1.0))) {
{
double a2_28241 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54426 = (num(time_28183) * 2.2); (t54426 - (i_28240 * 1.1)); })))));
(void)({ const Value t54428 = ({ const Value t54427[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28241)}; call(G.css2_1628, undefined, t54427, uint32_t(2)); }); set(c2_28177, NM(25), t54428, SITE(34240)); t54428; });
(void)({ const Value t54429 = c2_28177; ({ const Value t54430[] = {Value(((((i_28240 - 2.0) * r_28237) * 0.34) - 0.7)), Value((r_28237 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54429, NM(44), SITE(34241), t54430, uint32_t(4)); }); });
}
} }
(void)({ const Value t54431 = c2_28177; invoke(t54431, NM(38), SITE(34242), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 91393
Value w3273(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28372 = c[0]; 
return ({ const Value t54731[] = {B12_28372, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2833, undefined, t54731, uint32_t(4)); });
}
// e 92758
Value f3331(double q2_28800, double X_28792, double m3_28787, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { 
return add(f3329((X_28792 + (q2_28800 / m3_28787)), Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5));
}
// function 93368
Value w3361(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29027 = c[0]; Value e_29028 = c[1]; 
return ({ const Value t56215 = c2_29010; const Value t56216 = element(t56215, (truthy(e_29028) ? TX(102) : TX(103))); ({ const Value t56217[] = {element(p_29027, 0.0), element(p_29027, 1.0)}; call(t56216, t56215, t56217, uint32_t(2)); }); });
}
// function 94826
Value w3418(const Call& c) { (void)c;   const double a2_29474 = num(c.fn->held_()[0]);  Value __29480 = c[0]; Value e_29481 = c[1]; 
return add(Value(a2_29474), e_29481);
}
// r 94978
Value f3426(Value e_29552, Value sd_29500, Value z_29519, Box* i_29523) { Globals& G = *now_; 
return ({ const Value t57220[] = {sd_29500, add(add(Value(4300.0), z_29519), e_29552), i_29523->v}; call(G.hash_226, undefined, t57220, uint32_t(3)); });
}
Value w3426(const Call& c) { (void)c; const Value sd_29500 = c.fn->held_()[0]; const Value z_29519 = c.fn->held_()[1]; Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3426(c[0], sd_29500, z_29519, i_29523)); }
// function 95558
Value w3489(const Call& c) { (void)c;     Value v_29979 = c[0]; 
return Value((num(v_29979) * 0.76));
}
// plazaCell 95818
Value f3515(Value K_30168, Value P14_30169, Value r_30170, Value i_30171, Value G16_30172, Value X_30173, Value l_30174) { Globals& G = *now_; 
double n3_30175 = ((std::fabs(num(i_30171)) * 4.0) + 11.0); Value f3_30176 = ({ const Value t58901[] = {K_30168}; call(G.near6_2238, undefined, t58901, uint32_t(1)); }); Value u_30177 = ({ const Value t58902[] = {Value(1.0)}; call(r_30170, undefined, t58902, uint32_t(1)); });
if (less(u_30177, Value(0.56), 0)) {
{
(void)({ const Value t58903[] = {K_30168, P14_30169, Value(0.4), Value(({ double t58905 = (num(G16_30172) - 3.0); (t58905 - (6.0 * num(({ const Value t58904[] = {Value(2.0)}; call(r_30170, undefined, t58904, uint32_t(1)); })))); })), Value(n3_30175), X_30173, Value((6.0 + double(i32((num(({ const Value t58906[] = {Value(3.0)}; call(r_30170, undefined, t58906, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58903, uint32_t(7)); });
return undefined;
}
}
if (less(u_30177, Value(0.72), 0)) {
{
(void)({ const Value t58907[] = {K_30168, X_30173, G16_30172, Value(function(w3516, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2)), Value(function(w3517, "", 0, {K_30168, P14_30169, G16_30172, Value(n3_30175), X_30173, r_30170}, 2))}; call(G.pair_3047, undefined, t58907, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58908 = P14_30169; ({ const Value t58909[] = {Value(0.0), Value(0.0), G16_30172, Value(0.35), ({ const Value t58910[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30176, undefined, t58910, uint32_t(1)); })}; invoke(t58908, NM(82), SITE(36692), t58909, uint32_t(5)); }); });
{ double e_30178 = 0.0;
for (; (e_30178 < 4.0); (e_30178 = (e_30178 + 1.0))) {
(void)({ const Value t58912[] = {K_30168, P14_30169, Value((3.0 + ((e_30178 * num(G16_30172)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58913[] = {Value(n3_30175), Value(e_30178)}; call(G.hash_226, undefined, t58913, uint32_t(2)); }))))), (truthy(double(i32(e_30178) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58914[] = {Value((n3_30175 + e_30178)), Value(6.0)}; call(G.mod2_3019, undefined, t58914, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58912, uint32_t(6)); });
} }
if (less(u_30177, Value(0.86), 0)) {
{
(void)({ const Value t58915 = P14_30169; ({ const Value t58916[] = {listed({listed({Value((num(G16_30172) * 0.4)), Value(0.35)}), listed({Value((num(G16_30172) * 0.44)), Value(4.8)}), listed({Value((num(G16_30172) * 0.5)), Value(5.4)}), listed({Value((num(G16_30172) * 0.53)), Value(3.0)}), listed({Value((num(G16_30172) * 0.6)), Value(4.0)}), listed({Value((num(G16_30172) * 0.56)), Value(0.35)})}), ({ const Value t58917[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30176, undefined, t58917, uint32_t(1)); })}; invoke(t58915, NM(245), SITE(36693), t58916, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58918 = P14_30169; ({ const Value t58919[] = {Value((num(G16_30172) * 0.3)), Value(0.35), Value((num(G16_30172) * 0.4)), Value(0.5), ({ const Value t58920[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30176, undefined, t58920, uint32_t(1)); })}; invoke(t58918, NM(82), SITE(36694), t58919, uint32_t(5)); }); });
{ double e_30179 = 0.0;
for (; (e_30179 < 7.0); (e_30179 = (e_30179 + 1.0))) {
{
double x_30180 = (num(G16_30172) * (0.33 + (0.055 * e_30179))); double k_30181 = (1.4 + (1.1 * Jpow(std::sin(({ double t58922 = (num(get(K_30168, NM(123), SITE(36695))) * 0.7); (t58922 + (e_30179 * 0.9)); })), 2.0)));
(void)({ const Value t58923 = P14_30169; ({ const Value t58924[] = {listed({listed({listed({Value(x_30180), Value(0.8)}), listed({Value(x_30180), Value((0.8 + k_30181))})})}), ({ const Value t58925 = K_30168; ({ const Value t58926[] = {({ const Value t58927 = K_30168; ({ const Value t58928[] = {get(get(K_30168, NM(171), SITE(36696)), NM(274), SITE(36697)), G.WHITE23_2945, Value(0.6)}; invoke(t58927, NM(234), SITE(36698), t58928, uint32_t(3)); }); }), Value(0.7)}; invoke(t58925, NM(233), SITE(36699), t58926, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30169, NM(235), SITE(36700))))))}; invoke(t58923, NM(246), SITE(36701), t58924, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// gate2 96135
Value f3550(Value K_30381, Value P14_30382, double x_30383, double w_30384, Value o_30385) { Globals& G = *now_; if (missing(o_30385)) o_30385 = Value(object()); 
Value f3_30386 = ({ const Value t59365[] = {K_30381}; call(G.near6_2238, undefined, t59365, uint32_t(1)); }); Value red_30387 = get(o_30385, NM(1097), SITE(36993)); double h4_30388 = (w_30384 * 0.34); Value s2_30389 = ({ const Value t59366 = get(o_30385, NM(77), SITE(36994)); truthy(t59366) ? t59366 : Value(2.0); }); Value wood4_30390 = ({ const Value t59367[] = {(truthy(red_30387) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30386, undefined, t59367, uint32_t(1)); }); Value tile_30391 = ({ const Value t59368[] = {({ const Value t59371 = get(o_30385, NM(1652), SITE(36995)); truthy(t59371) ? t59371 : ({ Value t59370 = G.TILE5_3060; element(t59370, ({ const Value t59369[] = {s2_30389, Value(3.0)}; call(G.mod2_3019, undefined, t59369, uint32_t(2)); })); }); })}; call(f3_30386, undefined, t59368, uint32_t(1)); });
(void)({ const Value t59372 = P14_30382; ({ const Value t59373[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.8)), Value(0.0), Value((w_30384 + 1.6)), Value(0.4), ({ const Value t59374[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30386, undefined, t59374, uint32_t(1)); })}; invoke(t59372, NM(82), SITE(36996), t59373, uint32_t(5)); }); });
for (Walk t59375(listed({Value((-1.0)), Value(1.0)})); t59375.next();) { Value d_30393 = t59375.now();
{
(void)({ const Value t59376 = P14_30382; ({ const Value t59377[] = {Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.15))), Value(0.4), Value((w_30384 * 0.3)), Value(h4_30388), ({ const Value t59378[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30386, undefined, t59378, uint32_t(1)); })}; invoke(t59376, NM(82), SITE(36997), t59377, uint32_t(5)); }); });
if (less(get(P14_30382, NM(235), SITE(36998)), Value(4.0), 1)) {
{
(void)({ const Value t59379 = P14_30382; ({ const Value t59380[] = {listed({listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 1.0)), Value((h4_30388 * 0.6))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.3)), Value((h4_30388 * 0.86))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.5)), Value((h4_30388 * 0.8))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 1.0)), Value((h4_30388 * 0.5))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59381[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30386, undefined, t59381, uint32_t(1)); }), Value(false)}; invoke(t59379, NM(245), SITE(36999), t59380, uint32_t(3)); }); });
(void)({ const Value t59382 = P14_30382; ({ const Value t59383[] = {({ const Value t59384 = global(NM(154), SITE(37000)); ({ const Value t59385[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3551, "", 2, {Value(x_30383), d_30393, Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59384, NM(100), SITE(37001), t59385, uint32_t(2)); }); }), wood4_30390, Value(1.0)}; invoke(t59382, NM(246), SITE(37002), t59383, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59386 = P14_30382; ({ const Value t59387[] = {({ const Value t59388 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59389[] = {Value(function(w3552, "", 1, {Value(x_30383), Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59388, NM(16), SITE(37003), t59389, uint32_t(1)); }); }), wood4_30390, Value(Jmax(1.6, (0.55 * num(get(P14_30382, NM(235), SITE(37004))))))}; invoke(t59386, NM(246), SITE(37005), t59387, uint32_t(3)); }); });
(void)({ const Value t59390 = P14_30382; ({ const Value t59391[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.3)), Value((h4_30388 * 0.92)), Value((w_30384 + 0.6)), Value(0.5), wood4_30390}; invoke(t59390, NM(82), SITE(37006), t59391, uint32_t(5)); }); });
(void)({ const Value t59392[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.98)), Value((h4_30388 + 0.4)), Value(0.6), red_30387}; call(G.brackets_3069, undefined, t59392, uint32_t(7)); });
(void)({ const Value t59393[] = {K_30381, P14_30382, Value(x_30383), Value(w_30384), Value((h4_30388 + 0.95)), Value((w_30384 * 0.1)), tile_30391, made(SHAPE(545), {TX(163), Value((w_30384 * 0.1)), Value((w_30384 * 0.02))})}; call(G.roof2_2974, undefined, t59393, uint32_t(8)); });
double y_30392 = ((h4_30388 + 0.95) + (w_30384 * 0.09));
(void)({ const Value t59394 = P14_30382; ({ const Value t59395[] = {Value((x_30383 - (w_30384 * 0.43))), Value(y_30392), Value((w_30384 * 0.86)), Value((w_30384 * 0.13)), ({ const Value t59396[] = {G.PLASTER3_3062}; call(f3_30386, undefined, t59396, uint32_t(1)); })}; invoke(t59394, NM(82), SITE(37007), t59395, uint32_t(5)); }); });
(void)({ const Value t59397 = P14_30382; ({ const Value t59398[] = {({ const Value t59399 = global(NM(154), SITE(37008)); ({ const Value t59400[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3553, "", 2, {Value(x_30383), Value(w_30384), Value(y_30392)}, 2))}; invoke(t59399, NM(100), SITE(37009), t59400, uint32_t(2)); }); }), wood4_30390, Value(Jmax(1.2, (0.34 * num(get(P14_30382, NM(235), SITE(37010))))))}; invoke(t59397, NM(246), SITE(37011), t59398, uint32_t(3)); }); });
(void)({ const Value t59401 = P14_30382; ({ const Value t59402[] = {Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 - 0.1)), Value(w_30384), Value(0.3), wood4_30390, Value(false)}; invoke(t59401, NM(82), SITE(37012), t59402, uint32_t(6)); }); });
(void)({ const Value t59403 = P14_30382; ({ const Value t59404[] = {listed({listed({listed({Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 + 0.9))}), listed({Value((x_30383 + (w_30384 * 0.5))), Value((y_30392 + 0.9))})})}), wood4_30390, Value(1.0)}; invoke(t59403, NM(246), SITE(37013), t59404, uint32_t(3)); }); });
if (truthy(get(o_30385, NM(64), SITE(37014)))) {
{
(void)({ const Value t59405 = P14_30382; ({ const Value t59406[] = {Value((x_30383 - 1.3)), Value((y_30392 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59407[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30386, undefined, t59407, uint32_t(1)); })}; invoke(t59405, NM(82), SITE(37015), t59406, uint32_t(5)); }); });
(void)({ const Value t59408 = P14_30382; ({ const Value t59409[] = {get(o_30385, NM(64), SITE(37016)), Value(x_30383), Value((y_30392 + 0.66)), Value((less(lengthOf(get(o_30385, NM(64), SITE(37017)), SITE(37018)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59410 = K_30381; ({ const Value t59411[] = {({ const Value t59412 = get(K_30381, NM(171), SITE(37019)); ({ const Value t59413[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59412, NM(267), SITE(37020), t59413, uint32_t(1)); }); })}; invoke(t59410, NM(233), SITE(37021), t59411, uint32_t(1)); }); })}; invoke(t59408, NM(37), SITE(37022), t59409, uint32_t(5)); }); });
}
}
(void)({ const Value t59414[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) - 0.1)), Value(0.7), red_30387}; call(G.brackets_3069, undefined, t59414, uint32_t(7)); });
(void)({ const Value t59415[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) + 0.5)), Value((w_30384 * 0.26)), tile_30391, made(SHAPE(546), {Value((w_30384 * 0.13)), Value((w_30384 * 0.035))})}; call(G.roof2_2974, undefined, t59415, uint32_t(8)); });
if (truthy(get(o_30385, NM(1654), SITE(37023)))) {
(void)({ const Value t59416[] = {K_30381, P14_30382, Value(x_30383), Value((h4_30388 * 0.62)), Value((w_30384 * 0.29)), Value((w_30384 * 0.34)), get(o_30385, NM(1654), SITE(37024)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2978, undefined, t59416, uint32_t(9)); });
}
return undefined;
}
// slopes 100947
double f3660(Value sc_31306, Value X_31307, Value z_31308, Value h4_31309, Value side7_31310) { Globals& G = *now_; 
Value w_31311 = get(sc_31306, NM(4), SITE(38187)); Value id_31312 = get(get(w_31311, NM(78), SITE(38188)), NM(49), SITE(38189));
if ((!equal(id_31312, TX(653)) && !equal(id_31312, TX(42)))) {
return 0.0;
}
Value p_31313 = ({ const Value t61926 = w_31311; ({ const Value t61927[] = {X_31307, Value(function(w3661, "", 1, {}, 2))}; invoke(t61926, NM(302), SITE(38190), t61927, uint32_t(2)); }); });
if (less(p_31313, Value(0.05), 0)) {
return 0.0;
}
Value n3_31314 = ({ const Value t61928[] = {z_31308}; call(G.rowOf2_3206, undefined, t61928, uint32_t(1)); }); Value sd_31315 = get(w_31311, NM(106), SITE(38191)); Value x_31316 = add(X_31307, Value((less(side7_31310, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31312, TX(42))) {
return (less(z_31308, Value(260.0), 0) ? 0.0 : ({ Value t61936 = ({ const Value t61929[] = {Value((num(add(({ Value t61932 = ({ const Value t61930[] = {sd_31315, add(Value(1700.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.34)))}; call(G.noise_227, undefined, t61930, uint32_t(3)); }); add(t61932, Value((0.5 * num(({ const Value t61931[] = {sd_31315, add(Value(1705.0), n3_31314), Value((num(x_31316) / (num(z_31308) * 0.1)))}; call(G.noise_227, undefined, t61931, uint32_t(3)); }))))); }), p_31313)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t61929, uint32_t(3)); }); (num(t61936) * num(({ const Value t61933[] = {Value((num(h4_31309) - num(({ const Value t61934 = w_31311; ({ const Value t61935[] = {X_31307}; invoke(t61934, NM(40), SITE(38192), t61935, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t61933, uint32_t(3)); }))); }));
}
double g_31317 = ({ double t61939 = (num(({ const Value t61937[] = {sd_31315, add(Value(3580.0), n3_31314), Value((num(x_31316) / 90.0))}; call(G.noise_227, undefined, t61937, uint32_t(3)); })) * 0.7); (t61939 + (num(({ const Value t61938[] = {sd_31315, add(Value(3581.0), n3_31314), Value((num(x_31316) / 26.0))}; call(G.noise_227, undefined, t61938, uint32_t(3)); })) * 0.3)); });
return ({ double t61946 = ({ Value t61944 = ({ const Value t61940[] = {Value(((num(h4_31309) - num(({ const Value t61941 = w_31311; ({ const Value t61942[] = {X_31307}; invoke(t61941, NM(40), SITE(38193), t61942, uint32_t(1)); }); }))) + (7.0 * g_31317))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t61940, uint32_t(3)); }); (num(t61944) * num(({ const Value t61943[] = {add(p_31313, Value((g_31317 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t61943, uint32_t(3)); }))); }); (t61946 * num(({ const Value t61945[] = {z_31308, Value(88.0), Value(130.0)}; call(G.ease_225, undefined, t61945, uint32_t(3)); }))); });
}
// ringP 101888
Value f3725(double i_31813, Value k_31814, Value A3_31756, double am_31763, double half5_31762) { 
const Value t62724 = listOf(element(A3_31756, i_31813)); Value x_31815 = element(t62724, 0.0); Value y_31816 = element(t62724, 1.0); double dx_31817 = (num(x_31815) - am_31763); double dy_31818 = Jmax(0.0, (num(y_31816) - 2.75)); double n3_31819 = ({ const double t62725 = Jhypot((dx_31817 / half5_31762), (dy_31818 / 2.95)); truthy(t62725) ? t62725 : 1.0; }); double nx_31820 = ((dx_31817 / half5_31762) / n3_31819); double ny_31821 = ((dy_31818 / 2.95) / n3_31819); double g_31822 = ({ const double t62726 = Jhypot(nx_31820, ny_31821); truthy(t62726) ? t62726 : 1.0; });
return listed({add(x_31815, Value(((nx_31820 / g_31822) * num(k_31814)))), add(y_31816, Value(((ny_31821 / g_31822) * num(k_31814))))});
}
// f3 101937
Value f3731(double t2_31884, Value yy_31885, Value hh_31886, Value a2_31865, Value b_31866, Value side7_31851, Value out10_31741) { 
return ({ Value t62787 = f3728(a2_31865, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741); f3729(t62787, f3728(b_31866, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741), t2_31884); });
}
// function 102409
Value w3789(const Call& c) { (void)c;   const Value X_32408 = c.fn->held_()[0]; const Value z_32407 = c.fn->held_()[1]; const Value side7_32404 = c.fn->held_()[2]; const Value sc_32377 = c.fn->held_()[3]; const Value out10_32379 = c.fn->held_()[4];  Value e_32414 = c[0]; 
return f3788(add(X_32408, e_32414), z_32407, side7_32404, sc_32377, out10_32379);
}
// arm3 102507
Value f3810(double s2_32521, double ex_32522, double ey_32523, double hx8_32524, double hy2_32525, double sh3_32490, Value sleeve2_32494, Value worn4_32485, Value top2_32477, Value skin3_32474, Value hand7_32495, double lean5_32492, double hip_32489, Value L3_32482, double n3_32461) { Globals& G = *now_; 
(void)f3806(listed({listed({Value(((s2_32521 * 0.19) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.05))}), listed({Value(ex_32522), Value(ey_32523)})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63736 = listed({listed({Value(ex_32522), Value(ey_32523)}), listed({Value(hx8_32524), Value(hy2_32525)})}); f3806(t63736, 0.085, ((((equal(worn4_32485, TX(2394)) || equal(worn4_32485, TX(2395))) || equal(worn4_32485, TX(2392))) || (((less(f3805(6.0, n3_32461), Value(0.5), 3) && !truthy(element(G.LONG4_3302, worn4_32485))) && !equal(worn4_32485, TX(2388))) && !equal(worn4_32485, TX(2384)))) ? top2_32477 : skin3_32474), L3_32482); });
(void)f3807(hx8_32524, hy2_32525, 0.055, 0.055, skin3_32474, L3_32482);
(void)({ const Value t63737 = hand7_32495; ({ const Value t63738[] = {listed({Value(hx8_32524), Value(hy2_32525)})}; invoke(t63737, NM(2), SITE(39110), t63738, uint32_t(1)); }); });
return undefined;
}
// dim12 105264
Value f3905(Value c2_33228, double k_33229) { 
return listed({Value((num(element(c2_33228, 0.0)) * k_33229)), Value((num(element(c2_33228, 1.0)) * k_33229)), Value((num(element(c2_33228, 2.0)) * k_33229))});
}
// apart3 107292
Value f3938(Value l_33503) { 
Value box10_33504 = ({ const Value t65528 = l_33503; ({ const Value t65529[] = {Value(function(w3939, "", 1, {}, 2))}; invoke(t65528, NM(16), SITE(40236), t65529, uint32_t(1)); }); }); double G16_33506 = 0.05;
Value by3_33508 = ({ const Value t65534 = ({ const Value t65532 = ({ const Value t65530 = l_33503; ({ const Value t65531[] = {Value(function(w3943, "", 2, {}, 2))}; invoke(t65530, NM(16), SITE(40237), t65531, uint32_t(1)); }); }); ({ const Value t65533[] = {Value(function(w3944, "", 1, {l_33503}, 2))}; invoke(t65532, NM(52), SITE(40238), t65533, uint32_t(1)); }); }); ({ const Value t65535[] = {Value(function(w3945, "", 2, {l_33503}, 2))}; invoke(t65534, NM(67), SITE(40239), t65535, uint32_t(1)); }); });
(void)({ const Value t65536 = by3_33508; ({ const Value t65537[] = {Value(function(w3946, "", 2, {l_33503, by3_33508, Value(G16_33506), box10_33504}, 2))}; invoke(t65536, NM(21), SITE(40240), t65537, uint32_t(1)); }); });
return undefined;
}
// wall4 107716
Value f4015(Value q2_33864, Value x_33865, Value sx_33866, Value side7_33603, Value mute_33818, Box* blind_33822, Box* D9_33601, Box* ex_33595, Box* eb_33596, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value tone3_33569, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
Value n3_33867 = f3991(sx_33866, 0.0, 0.0, ex_33595, eb_33596); Value col2_33868 = side7_33603;
if (truthy(lengthOf(mute_33818, SITE(40784)))) {
{
Value rest5_33869 = q2_33864;
for (Walk t66138(mute_33818); t66138.next();) { const Value t66139 = listOf(t66138.now()); Value a2_33870 = element(t66139, 0.0); Value b_33871 = element(t66139, 1.0);
{
if (!truthy(rest5_33869)) {
return undefined;
}
Value low9_33872 = f4014(rest5_33869, a2_33870, (-1.0)); Value mid5_33873 = f4014(rest5_33869, a2_33870, 1.0); Value high4_33874 = ({ const Value t66140 = mid5_33873; !truthy(t66140) ? t66140 : f4014(mid5_33873, b_33871, 1.0); }); Value bare6_33875 = ({ const Value t66141 = mid5_33873; !truthy(t66141) ? t66141 : f4014(mid5_33873, b_33871, (-1.0)); });
if (truthy(low9_33872)) {
(void)f4016(low9_33872, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(bare6_33875)) {
(void)f3994(bare6_33875, G.PLAIN4_3431, col2_33868, n3_33867, undefined, undefined, V3_33570, at14_33594);
}
(void)(rest5_33869 = high4_33874);
}
}
if (truthy(rest5_33869)) {
(void)f4016(rest5_33869, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
}
} else {
(void)f4016(q2_33864, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(({ const Value t66145 = blind_33822->v; !truthy(t66145) ? t66145 : Value(({ Value t66144 = ({ const Value t66142[] = {Value(({ Value t66143 = element(element(q2_33864, 1.0), 2.0); (num(t66143) - num(element(element(q2_33864, 0.0), 2.0))); }))}; call(G.abs10_3404, undefined, t66142, uint32_t(1)); }); less(t66144, Value((num(D9_33601->v) - 0.1)), 1); })); }))) {
(void)f4021(x_33865, sx_33866, n3_33867, side7_33603, s2_33588, B12_33600, D9_33601, tone3_33569, V3_33570, at14_33594);
}
return undefined;
}
Value w4015(const Call& c) { (void)c; const Value side7_33603 = c.fn->held_()[0]; const Value mute_33818 = c.fn->held_()[1]; Box* blind_33822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33813 = truthy(c.fn->held_()[6]); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33588 = c.fn->held_()[8]; const Value U2_33578 = c.fn->held_()[9]; const Value c0_33572 = c.fn->held_()[10]; const Value c1_33573 = c.fn->held_()[11]; Box* win3_33814 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33570 = c.fn->held_()[16]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33569 = c.fn->held_()[18]; const Value card3_33567 = c.fn->held_()[19]; const double W8_33576 = num(c.fn->held_()[20]); const double T4_33577 = num(c.fn->held_()[21]); return Value(f4015(c[0], c[1], c[2], side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577)); }
// function 107933
Value w4054(const Call& c) { (void)c;   const Value card3_34051 = c.fn->held_()[0]; const double k_34057 = num(c.fn->held_()[1]); const double q2_34063 = num(c.fn->held_()[2]); const double ny_34065 = num(c.fn->held_()[3]); const double nx_34064 = num(c.fn->held_()[4]); const Value on13_34066 = c.fn->held_()[5]; const Value tr_34067 = c.fn->held_()[6];  const Value t66532 = listOf(c[0]); Value a2_34081 = element(t66532, 0.0); Value b_34082 = element(t66532, 1.0); Value u_34083 = element(t66532, 2.0); Value v_34084 = element(t66532, 3.0); Value i_34085 = c[1]; 
if (less(i_34085, Value(250.0), 1)) {
return undefined;
}

{ double y_34090 = Jmax(0.0, (f4056(v_34084, card3_34051, k_34057, q2_34063) - 1.0));
for (; ({ double t66534 = y_34090; (t66534 < Jmin(ny_34065, (f4056(u_34083, card3_34051, k_34057, q2_34063) + 1.0))); }); (y_34090 = (y_34090 + 1.0))) {
{ double x_34091 = Jmax(0.0, f4055(a2_34081, card3_34051, k_34057, q2_34063));
for (; ({ double t66536 = x_34091; (t66536 < Jmin(nx_34064, (f4055(b_34082, card3_34051, k_34057, q2_34063) + 1.0))); }); (x_34091 = (x_34091 + 1.0))) {
if (truthy(element(on13_34066, ({ double t66537 = (y_34090 * nx_34064); (t66537 + x_34091); })))) {
(void)({ double t66540 = ({ double t66538 = (y_34090 * nx_34064); (t66538 + x_34091); }); ({ const Value t66539 = add(i_34085, Value(1.0)); put(tr_34067, Value(t66540), t66539); t66539; }); });
}
} }
} }
return undefined;
}
// at 109377
Value w4168(const Call& c) { (void)c; Value self = c.self;  const Value w_34741 = c.fn->held_()[0]; const Value height_34748 = c.fn->held_()[1]; const Value a0_34746 = c.fn->held_()[2]; const Value H0_34745 = c.fn->held_()[3]; const Value m3_34742 = c.fn->held_()[4];  Value s2_34759 = c[0]; Value t_34760 = c[1]; 
Value q2_34761 = ({ Obj* t67654 = object(13); copyInto(t67654, ({ const Value t67655 = w_34741; ({ const Value t67656[] = {s2_34759, t_34760}; invoke(t67655, NM(53), SITE(41968), t67656, uint32_t(2)); }); })); t67654->put(NM(40), f4157(s2_34759, H0_34745, w_34741, m3_34742)); t67654->put(NM(391), Value(0.0)); t67654->put(NM(438), Value(0.0)); t67654->put(NM(481), Value(0.0)); t67654->put(NM(411), a0_34746); t67654->put(NM(412), TX(174)); t67654->put(NM(483), TX(29)); t67654->put(NM(66), TX(38)); t67654->put(NM(65), Value(0.1)); t67654->put(NM(453), null); t67654->put(NM(485), null); t67654->put(NM(99), null); Value{t67654}; });
if (truthy(({ const Value t67657 = global(NM(50), SITE(41969)); ({ const Value t67658[] = {self, TX(2482)}; invoke(t67657, NM(1747), SITE(41970), t67658, uint32_t(2)); }); }))) {
(void)({ const Value t67659 = self; ({ const Value t67660[] = {q2_34761, s2_34759, t_34760}; invoke(t67659, NM(490), SITE(41971), t67660, uint32_t(3)); }); });
}
return q2_34761;
}
// cliffs 110218
Value f4275(Value sc_35491, Value L3_35492, Value P14_35493, Value at14_35494, Value D9_35495) { Globals& G = *now_; 
Value w_35496 = get(sc_35491, NM(4), SITE(42730)); Value sd_35497 = get(w_35496, NM(106), SITE(42731)); double s0_35498 = Jmod(num(get(element(P14_35493, 0.0), NM(77), SITE(42732))), 4000.0);
for (Keys t68941(G.CLIFFS_590); t68941.next();) { Value name_35499 = t68941.now();
{
Value C5_35500 = element(G.CLIFFS_590, name_35499); Value on13_35501 = ({ const Value t68942 = P14_35493; ({ const Value t68943[] = {Value(function(w4276, "", 1, {w_35496, name_35499}, 2))}; invoke(t68942, NM(16), SITE(42733), t68943, uint32_t(1)); }); });
if (less(({ const Value t68944 = global(NM(14), SITE(42734)); ({ Arr* t68945 = array(1); spread(t68945, on13_35501); const Value t68945r = invoke(t68944, NM(288), SITE(42735), t68945->a, uint32_t(t68945->n)); keep(t68945); t68945r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68946(listed({Value((-1.0)), Value(1.0)})); t68946.next();) { Value side7_35504 = t68946.now();
for (Keys t68947(get(C5_35500, NM(127), SITE(42736))); t68947.next();) { Value key7_35505 = t68947.now();
{
double z_35506 = num(key7_35505); Value top2_35507 = ({ const Value t68948 = D9_35495; ({ const Value t68949[] = {Value(function(w4278, "", 1, {Value(z_35506)}, 2))}; invoke(t68948, NM(500), SITE(42737), t68949, uint32_t(1)); }); }); Value far7_35508 = element(D9_35495, top2_35507); Value near13_35509 = element(D9_35495, (num(top2_35507) - 1.0));
if (less(top2_35507, Value(1.0), 0)) {
continue;
}
Value l_35510 = ({ const Value t68950 = P14_35493; ({ const Value t68951[] = {Value(function(w4279, "", 2, {on13_35501, C5_35500, sd_35497, side7_35504, Value(z_35506), far7_35508, sc_35491, near13_35509, at14_35494}, 2))}; invoke(t68950, NM(16), SITE(42738), t68951, uint32_t(1)); }); });
{ double i_35537 = 0.0;
for (; ({ double t68953 = (i_35537 + 1.0); less(Value(t68953), lengthOf(l_35510, SITE(42739)), 0); }); (i_35537 = (i_35537 + 1.0))) {
{
Value a2_35538 = element(l_35510, i_35537); Value b_35539 = element(l_35510, (i_35537 + 1.0));
if (((!truthy(a2_35538) || !truthy(b_35539)) || (({ Value t68956 = ({ double t68955 = ({ Value t68954 = get(a2_35538, NM(182), SITE(42740)); (num(t68954) - num(get(a2_35538, NM(188), SITE(42741)))); }); add(Value(t68955), get(b_35539, NM(182), SITE(42742))); }); (num(t68956) - num(get(b_35539, NM(188), SITE(42743)))); }) < 5.0))) {
continue;
}
Value c2_35540 = ({ const Value t68957 = sc_35491; ({ const Value t68958[] = {get(C5_35500, NM(173), SITE(42744)), Value(0.3)}; invoke(t68957, NM(281), SITE(42745), t68958, uint32_t(2)); }); }); Value N8_35542 = lengthOf(get(a2_35538, NM(216), SITE(42746)), SITE(42747));
Value g_35545 = ({ const Value t68963 = ({ const Value t68959 = sc_35491; ({ const Value t68960[] = {({ const Value t68961 = sc_35491; ({ const Value t68962[] = {get(a2_35538, NM(77), SITE(42748)), Value(z_35506), side7_35504}; invoke(t68961, NM(1411), SITE(42749), t68962, uint32_t(3)); }); }), Value(0.5)}; invoke(t68959, NM(281), SITE(42750), t68960, uint32_t(2)); }); }); ({ const Value t68964[] = {Value(function(w4285, "", 1, {sd_35497, a2_35538, Value(z_35506)}, 2))}; invoke(t68963, NM(16), SITE(42751), t68964, uint32_t(1)); }); }); Value quad2_35547 = Value(function(w4287, "quad2", 6, {side7_35504, L3_35492}, 2));
{ double j_35563 = 0.0;
for (; less(Value((j_35563 + 1.0)), N8_35542, 0); (j_35563 = (j_35563 + 1.0))) {
{
double ledge_35564 = double(i32(j_35563) & i32(1.0)); double k_35565 = (truthy(ledge_35564) ? 1.1 : ({ double t68968 = (0.84 + (0.2 * num(({ const Value t68966[] = {sd_35497, Value(1619.0), Value(std::floor(({ double t68967 = (num(get(a2_35538, NM(77), SITE(42752))) / 34.0); (t68967 + (j_35563 * 0.37)); }))), Value((z_35506 + j_35563))}; call(G.hash_226, undefined, t68966, uint32_t(4)); })))); (t68968 + ((0.06 * j_35563) / num(N8_35542))); })); Value q2_35566 = (truthy(ledge_35564) ? ({ const Value t68969[] = {c2_35540, g_35545, Value((0.45 * num(({ const Value t68970[] = {sd_35497, Value(1622.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42753))) / 24.0))), Value(j_35563)}; call(G.hash_226, undefined, t68970, uint32_t(4)); }))))}; call(G.mixc2_1629, undefined, t68969, uint32_t(3)); }) : c2_35540);
(void)({ const Value t68971[] = {({ Value t68972 = get(a2_35538, NM(216), SITE(42754)); element(t68972, j_35563); }), ({ Value t68973 = get(b_35539, NM(216), SITE(42755)); element(t68973, j_35563); }), ({ Value t68974 = get(b_35539, NM(216), SITE(42756)); element(t68974, (j_35563 + 1.0)); }), ({ Value t68975 = get(a2_35538, NM(216), SITE(42757)); element(t68975, (j_35563 + 1.0)); }), ({ const Value t68976 = q2_35566; ({ const Value t68977[] = {Value(function(w4288, "", 1, {Value(k_35565)}, 2))}; invoke(t68976, NM(16), SITE(42758), t68977, uint32_t(1)); }); }), Value(16.0), ({ double t68978 = i_35537; f4284(t68978, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68979 = (i_35537 + 1.0); f4284(t68979, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68980 = (i_35537 + 1.0); f4284(t68980, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68981 = i_35537; f4284(t68981, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); })}; call(quad2_35547, undefined, t68971, uint32_t(10)); });
}
} }
(void)({ const Value t68982[] = {({ Value t68983 = get(a2_35538, NM(216), SITE(42759)); element(t68983, (num(N8_35542) - 1.0)); }), ({ Value t68984 = get(b_35539, NM(216), SITE(42760)); element(t68984, (num(N8_35542) - 1.0)); }), get(b_35539, NM(96), SITE(42761)), get(a2_35538, NM(96), SITE(42762)), g_35545, Value(4.0), f4286(i_35537, (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), z_35506, side7_35504, s0_35498, l_35510, P14_35493), f4286(i_35537, z_35506, side7_35504, s0_35498, l_35510, P14_35493)}; call(quad2_35547, undefined, t68982, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// d 113480
double f4467(Value z_36538, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { 
const Value t70904 = listOf(f4432(z_36538, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36539 = element(t70904, 0.0); Value b_36540 = element(t70904, 1.0);
return ({ double t70905 = (num(t_36539) - Jmin(3.2, ((num(t_36539) - num(b_36540)) * 0.25))); Jmin(t70905, num(get(skin3_36368, NM(13), SITE(43827)))); });
}
// screen3 114708
Value f4585(Value P14_37196, Value v_37197, Value side7_37198, Value o_37199) { Globals& G = *now_; if (missing(o_37199)) o_37199 = Value(object()); 
Value d_37200 = ({ Arr* t71595 = array(1); spread(t71595, v_37197); const Value t71595r = call(G.pan2_3630, undefined, t71595->a, uint32_t(t71595->n)); keep(t71595); t71595r; }); Value k_37201 = ({ const Value t71596 = get(o_37199, NM(77), SITE(44140)); truthy(t71596) ? t71596 : Value(0.9); });
(void)({ Value t71600 = element(v_37197, 0.0); Value t71601 = ({ Value t71598 = element(v_37197, 2.0); add(t71598, ({ const Value t71597 = element(v_37197, 6.0); truthy(t71597) ? t71597 : Value(0.0); })); }); f4553(P14_37196, d_37200, t71600, t71601, ({ const Value t71599 = get(o_37199, NM(181), SITE(44141)); !t71599.none() ? t71599 : Value(2.0); })); });
(void)({ const Value t71602[] = {P14_37196, d_37200, Value(function(w4586, "", 0, {o_37199, P14_37196, v_37197, k_37201, side7_37198}, 2))}; call(G.inside9_3635, undefined, t71602, uint32_t(3)); });
if (!equal(get(o_37199, NM(1816), SITE(44142)), Value(0.0))) {
(void)({ const Value t71603[] = {P14_37196, add(element(v_37197, 0.0), Value(1.6)), Value((num(element(v_37197, 1.0)) * 0.96))}; call(G.wipe2_3645, undefined, t71603, uint32_t(3)); });
}
return undefined;
}
// function 137179
Value w4699(const Call& c) { (void)c;   const Value k_37862 = c.fn->held_()[0];  Value n3_37863 = c[0]; 
return Value((num(n3_37863) * num(k_37862)));
}
// longer 142513
Value w4771(const Call& c) { Globals& G = *now_; (void)c;     Value g_38371 = c[0]; Value name_38372 = c[1]; Value metres_38373 = c[2]; Value t74235 = c[3]; if (t74235.undef()) t74235 = Value(object()); const Value t74236 = t74235; needObject(t74236); Value t74237 = get(t74236, NM(110), SITE(45711)); if (t74237.undef()) t74237 = Value((-1.0)); Value i_38374 = t74237; Value t74238 = get(t74236, NM(488), SITE(45712)); if (t74238.undef()) t74238 = Value(false); Value wet7_38375 = t74238; 
Value G16_38376 = ({ const Value t74239 = element(G.GROUNDS_4352, name_38372); truthy(t74239) ? t74239 : get(G.GROUNDS_4352, NM(1169), SITE(45713)); });
if ((!truthy(g_38371) || ((!truthy(get(G16_38376, NM(1859), SITE(45714))) && equal(get(G16_38376, NM(642), SITE(45715)), Value(1.0))) && !truthy(wet7_38375)))) {
return Value(1.0);
}
Value m3_38377 = ({ const Value t74240 = G.kept14_4362; ({ const Value t74241[] = {g_38371}; invoke(t74240, NM(176), SITE(45716), t74241, uint32_t(1)); }); });
if (!truthy(m3_38377)) {
(void)({ const Value t74242 = G.kept14_4362; ({ const Value t74243[] = {g_38371, (m3_38377 = Value(object()))}; invoke(t74242, NM(179), SITE(45717), t74243, uint32_t(2)); }); });
}
Value id_38378 = add(add(name_38372, metres_38373), wet7_38375);
if (truthy(element(m3_38377, id_38378))) {
return element(m3_38377, id_38378);
}
Value s2_38379 = ({ const Value t74244[] = {g_38371, G16_38376, made(SHAPE(683), {i_38374, (truthy(wet7_38375) ? Value(function(w4772, "", 1, {}, 2)) : null)})}; call(G.slowed_6744, undefined, t74244, uint32_t(3)); }); Value z_38380 = ({ const Value t74246 = m3_38377; Value t74245 = get(t74246, NM(108), SITE(45718)); if (!truthy(t74245)) { t74245 = ({ const Value t74247[] = {g_38371, get(G.GROUNDS_4352, NM(1169), SITE(45720)), made(SHAPE(684), {Value(true)})}; call(G.slowed_6744, undefined, t74247, uint32_t(3)); }); set(t74246, NM(108), t74245, SITE(45719)); } t74245; }); Value t0_38381 = ({ const Value t74249 = ({ const Value t74248[] = {g_38371, Value(0.3)}; call(G.at10_4361, undefined, t74248, uint32_t(2)); }); !t74249.none() ? t74249 : Value(0.0); }); Value a2_38382 = ({ const Value t74250[] = {z_38380, metres_38373}; call(G.at10_4361, undefined, t74250, uint32_t(2)); }); Value b_38383 = ({ const Value t74251[] = {s2_38379, metres_38373}; call(G.at10_4361, undefined, t74251, uint32_t(2)); });
return Value(({ Value t74255 = m3_38377; ({ const double t74254 = (truthy(({ const Value t74253 = a2_38382; !truthy(t74253) ? t74253 : b_38383; })) ? Jmax(1.0, ({ double t74252 = (num(b_38383) - num(t0_38381)); (t74252 / (num(a2_38382) - num(t0_38381))); })) : 1.0); put(t74255, id_38378, Value(t74254)); t74254; }); }));
}
// ok 151345
Value w4911(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38944 = c[0]; 
return ({ const Value t75459 = f4913(s2_38944, own8_38578, stamp3_38577); !truthy(t75459) ? t75459 : Value(({ Value t75458 = get(s2_38944, NM(885), SITE(46851)); less(t75458, get(({ Value t75457 = G.DOOMED_93; element(t75457, get(get(get(s2_38944, NM(1926), SITE(46852)), NM(1929), SITE(46853)), NM(135), SITE(46854))); }), NM(477), SITE(46855)), 3); })); });
}
// put6 152615
Value f4949(Value ok2_39074, Value t_39075, Value l_39070) { 
if (truthy(ok2_39074)) {
(void)({ const Value t75727 = l_39070; ({ const Value t75728[] = {t_39075}; invoke(t75727, NM(2), SITE(47140), t75728, uint32_t(1)); }); });
}
return undefined;
}
// scene3 152519
Value f4959(Value s2_39099, Value id_39100, Box* ctx_38985, Value text2_38994, Box* n3_38984, Value D9_38983, Value run9_38986) { Globals& G = *now_; 
Value x_39101 = f4951(s2_39099, n3_38984, D9_38983); Value c2_39102 = element(G.SCENES_4584, id_39100); Value a2_39103 = ({ Value t75771; t75771 = ({ const Value t75772 = c2_39102; const Value t75773 = get(t75772, NM(517), SITE(47195)); if (t75773.none()) goto L75770; ({ const Value t75774[] = {x_39101}; call(t75773, t75772, t75774, uint32_t(1)); }); }); L75770: t75771; });
return ({ Obj* t75775 = object(4); copyInto(t75775, f4958(s2_39099, id_39100, ctx_38985, run9_38986, n3_38984, D9_38983)); t75775->put(NM(2010), ({ const Value t75781 = ({ Value t75777; t75777 = ({ const Value t75778 = c2_39102; const Value t75779 = get(t75778, NM(2010), SITE(47196)); if (t75779.none()) goto L75776; ({ const Value t75780[] = {x_39101}; call(t75779, t75778, t75780, uint32_t(1)); }); }); L75776: t75777; }); truthy(t75781) ? t75781 : Value(object()); })); t75775->put(NM(246), ({ const Value t75782 = c2_39102; ({ const Value t75783[] = {x_39101}; invoke(t75782, NM(246), SITE(47197), t75783, uint32_t(1)); }); })); t75775->put(NM(517), (truthy(a2_39103) ? made(SHAPE(742), {element(a2_39103, 0.0), ({ const Value t75784 = element(a2_39103, 1.0); ({ const Value t75785[] = {Value(function(w4960, "", 1, {}, 2))}; invoke(t75784, NM(16), SITE(47198), t75785, uint32_t(1)); }); })}) : null)); Value{t75775}; });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38994 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; const Value run9_38986 = c.fn->held_()[4]; return Value(f4959(c[0], c[1], ctx_38985, text2_38994, n3_38984, D9_38983, run9_38986)); }
// offer 153499
Value f5051(Value s2_39406, Value id_39407, Value car3_39408) { Globals& G = *now_; 
Value r_39409 = element(G.RIVALS_4668, id_39407); Value m3_39410 = element(get(s2_39406, NM(1951), SITE(48032)), id_39407); double theirs_39411 = ({ Value t76780 = element(get(({ Value t76779 = G.T3_4620; element(t76779, get(r_39409, NM(110), SITE(48033))); }), NM(1861), SITE(48034)), 0.0); (num(t76780) * num(get(r_39409, NM(854), SITE(48035)))); }); Value thinks_39412 = ({ const Value t76784 = ({ const Value t76781[] = {s2_39406, get(car3_39408, NM(110), SITE(48036)), Value(0.0)}; call(G.shownPace_4778, undefined, t76781, uint32_t(3)); }); !t76784.none() ? t76784 : Value(({ double t76783 = f4986(car3_39408, Value(0.0), undefined); (t76783 * num(({ const Value t76782[] = {s2_39406, Value(0.975), Value(1.03)}; call(G.between5_4610, undefined, t76782, uint32_t(3)); }))); })); }); Value start3_39413 = ({ const Value t76785[] = {({ const Value t76786[] = {Value(({ double t76790 = ({ double t76788 = (num(thinks_39412) - theirs_39411); (t76788 - num(({ const Value t76787[] = {id_39407, m3_39410, s2_39406}; call(G.edgeOf3_4670, undefined, t76787, uint32_t(3)); }))); }); (t76790 + (0.05 * num(({ const Value t76789[] = {s2_39406}; call(G.bell4_4608, undefined, t76789, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4600, undefined, t76786, uint32_t(3)); })}; call(G.r2_4601, undefined, t76785, uint32_t(1)); }); Value says_39414 = ({ const Value t76791[] = {({ double t76792 = (theirs_39411 - num(get(r_39409, NM(196), SITE(48037)))); add(Value(t76792), get(r_39409, NM(2086), SITE(48038))); })}; call(G.r2_4601, undefined, t76791, uint32_t(1)); });
double stake_39415 = Jmax(50.0, num(({ const Value t76793[] = {Value(({ Value t76797 = get(m3_39410, NM(2019), SITE(48039)); Jmin(num(t76797), ({ double t76796 = ({ Value t76795 = ({ const Value t76794[] = {s2_39406, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4609, undefined, t76794, uint32_t(2)); }); (num(t76795) * (1.0 + (num(get(s2_39406, NM(64), SITE(48040))) / 60.0))); }); (t76796 * (less(get(m3_39410, NM(2042), SITE(48041)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4605, undefined, t76793, uint32_t(1)); }))); Value pink_39416 = ({ const Value t76805 = ({ const Value t76801 = ({ const bool t76800 = (((less(get(m3_39410, NM(2042), SITE(48042)), Value(4.0), 3) && less(get(m3_39410, NM(4), SITE(48043)), Value(2.0), 3)) && less(get(m3_39410, NM(183), SITE(48044)), Value(2.0), 3)) && !truthy(({ Value t76798 = get(s2_39406, NM(1926), SITE(48045)); element(t76798, add(TX(2067), get(s2_39406, NM(395), SITE(48046)))); }))); !t76800 ? Value(t76800) : ({ Value t76799 = G.CARS4_4615; element(t76799, get(r_39409, NM(110), SITE(48047))); }); }); !truthy(t76801) ? t76801 : Value(!truthy(get(car3_39408, NM(2087), SITE(48048)))); }); !truthy(t76805) ? t76805 : Value(({ double t76804 = std::fabs(({ double t76803 = f4985(car3_39408); (t76803 - num(get(({ Value t76802 = G.CARS4_4615; element(t76802, get(r_39409, NM(110), SITE(48049))); }), NM(2012), SITE(48050)))); })); (t76804 < (0.35 * f4985(car3_39408))); })); });
return made(SHAPE(779), {id_39407, get(car3_39408, NM(49), SITE(48051)), Value(stake_39415), Value((Jround((num(start3_39413) * 20.0)) / 20.0)), says_39414, Value(0.0), pink_39416, Value(0.0), ({ const Value t76806[] = {Value((0.1 * num(({ const Value t76807[] = {s2_39406}; call(G.bell4_4608, undefined, t76807, uint32_t(1)); }))))}; call(G.r3_4602, undefined, t76806, uint32_t(1)); })});
}
// function 154647
Value w5082(const Call& c) { (void)c;     Value c2_39540 = c[0]; 
return add(TX(3286), c2_39540);
}
// function 156711
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40209 = c[0]; 
return ({ const Value t79667[] = {p3_40209, ({ Obj* t79668 = object(3); t79668->put(NM(2178), Value(1.0)); t79668->put(NM(128), TX(3856)); copyInto(t79668, get(s2_40132, NM(2171), SITE(50719))); Value{t79668}; })}; call(G.mug_1532, undefined, t79667, uint32_t(2)); });
}
// x 161044
double f5626(Value t_41364) { Globals& G = *now_; 
return ((-9.0) * ({ double t82742 = (1.0 - (num(({ const Value t82740[] = {Value(Jmin(1.0, (num(t_41364) / 4.0)))}; call(G.ease17_5085, undefined, t82740, uint32_t(1)); })) * 0.2)); (t82742 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82741[] = {Value((num(t_41364) / 4.0))}; call(G.clamp38_5084, undefined, t82741, uint32_t(1)); }))), 2.0)))); }));
}
// sink 161044
Value f5627(Value t_41365, double dead2_41360) { Globals& G = *now_; 
return ({ const Value t82743[] = {Value((-0.05)), Value(G.CHIN_5109), Value(Jpow(num(({ const Value t82744[] = {Value((((num(t_41365) - dead2_41360) + 0.2) / 1.1))}; call(G.clamp38_5084, undefined, t82744, uint32_t(1)); })), 2.0))}; call(G.mix25_5083, undefined, t82743, uint32_t(3)); });
}
// at 161142
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41467 = c.fn->held_()[0]; const Value P14_41466 = c.fn->held_()[1]; const double t0_41469 = num(c.fn->held_()[2]); const Value d_41465 = c.fn->held_()[3]; const double x02_41470 = num(c.fn->held_()[4]);  Value t_41477 = c[0]; 
double dx_41478 = f5661(t_41477); Value m3_41479 = ({ Value t82885 = listed({listed({Value(0.0), get(G16_41467, NM(128), SITE(52526)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41467, NM(128), SITE(52527))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41467, NM(534), SITE(52528))) - 0.3)), TX(926), made(SHAPE(917), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41467, NM(534), SITE(52529))) - 0.3)), TX(988), made(SHAPE(917), {Value(1.0), Value((-1.0))})})}); f5322(t_41477, TX(2880), t82885, Value(object())); }); Value h4_41480 = ({ Value t82886 = listed({listed({Value(0.0), add(get(P14_41466, NM(300), SITE(52530)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41466, NM(300), SITE(52531)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41467, NM(532), SITE(52532)), Value(0.5)), TX(762)})}); f5322(t_41477, TX(4339), t82886, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(918), {made(SHAPE(919), {Value(dx_41478), Value(less(t_41477, Value(5.0), 0)), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52533)), NM(126), SITE(52534))))), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52535)), NM(126), SITE(52536))))), Value(0.0), Value(true), ({ const Value t82887[] = {Value(0.035), Value(G.UP_5112), ({ const Value t82888[] = {t_41477, Value(t0_41469), Value((t0_41469 + 0.25))}; call(G.S19_5088, undefined, t82888, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82887, uint32_t(3)); }), Value((less(t_41477, Value(t0_41469), 0) ? (0.012 * std::sin((num(t_41477) * 40.0))) : 0.0))}), ({ const Value t82889 = listed({(truthy(get(m3_41479, NM(928), SITE(52537))) ? null : m3_41479), h4_41480}); ({ const Value t82890[] = {global(NM(501), SITE(52538))}; invoke(t82889, NM(52), SITE(52539), t82890, uint32_t(1)); }); }), (less(t_41477, Value(t0_41469), 0) ? listed({({ const Value t82891[] = {d_41465, G16_41467, Value(0.035), Value(dx_41478), Value(0.0), made(SHAPE(915), {Value(1.0), t_41477})}; call(G.ghost_5113, undefined, t82891, uint32_t(6)); })}) : listed({({ const Value t82892[] = {d_41465, G16_41467, Value(G.UP_5112), Value(dx_41478), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82892, uint32_t(6)); })})), (less(t_41477, Value(t0_41469), 0) ? Value(array()) : listed({Value(function(w5665, "", 1, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))})), Value(function(w5667, "fx", 2, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))});
}
// corner3 161165
Value f5670(Value c2_41496) { Globals& G = *now_; 
const Value t82929 = c2_41496; needObject(t82929); Value P14_41497 = get(t82929, NM(633), SITE(52563)); Value G16_41498 = get(t82929, NM(425), SITE(52564)); double hit2_41499 = 1.7; double len2_41501 = 12.6; Value C5_41502 = add(get(G16_41498, NM(128), SITE(52565)), Value(0.3)); Value d_41503 = ({ const Value t82930[] = {TX(4414), C5_41502, made(SHAPE(922), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82930, uint32_t(3)); });
(void)({ const Value t82933 = ({ const Value t82931 = d_41503; ({ const Value t82932[] = {add(get(G16_41498, NM(532), SITE(52566)), Value(0.25)), Value(1.0)}; invoke(t82931, NM(918), SITE(52567), t82932, uint32_t(2)); }); }); ({ const Value t82934[] = {Value((-1.0))}; invoke(t82933, NM(644), SITE(52568), t82934, uint32_t(1)); }); });
Value wave_41504 = get(d_41503, NM(122), SITE(52569));
(void)({ const Value t82943 = ({ const Value t82941 = ({ const Value t82939 = ({ const Value t82937 = ({ const Value t82935 = d_41503; ({ const Value t82936[] = {TX(959), Value(1.6)}; invoke(t82935, NM(922), SITE(52570), t82936, uint32_t(2)); }); }); ({ const Value t82938[] = {TX(988), Value(1.0)}; invoke(t82937, NM(922), SITE(52571), t82938, uint32_t(2)); }); }); ({ const Value t82940[] = {TX(788), Value(1.8)}; invoke(t82939, NM(922), SITE(52572), t82940, uint32_t(2)); }); }); ({ const Value t82942[] = {TX(792), Value(9.0)}; invoke(t82941, NM(922), SITE(52573), t82942, uint32_t(2)); }); }); invoke(t82943, NM(75), SITE(52574), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(len2_41501), Value(function(w5672, "view", 1, {P14_41497}, 2)), listed({listed({Value(8.2), TX(2776), TX(4415)})}), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41499)}), listed({Value(hit2_41499), TX(4405), Value(4.0), Value(0.2)}), listed({Value((hit2_41499 + 0.01)), TX(4417), Value(4.0), Value(0.15)}), listed({add(wave_41504, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5673, "at", 1, {Value(hit2_41499), d_41503, P14_41497, G16_41498}, 0))});
}
Value w5670(const Call& c) { (void)c;  return Value(f5670(c[0])); }
// mostly 161284
Value f5716(Value c2_41621, Value d_41622) { 
const Value t83147 = c2_41621; needObject(t83147); Value P14_41623 = get(t83147, NM(633), SITE(52727)); Value G16_41624 = get(t83147, NM(425), SITE(52728)); bool v_41625 = !equal(get(d_41622, NM(135), SITE(52729)), TX(1285)); Value X_41626 = add(get(P14_41623, NM(126), SITE(52730)), Value(0.15)); double len2_41627 = 11.2;
return made(SHAPE(885), {Value(len2_41627), (v_41625 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5717, "view", 1, {Value(v_41625), X_41626}, 2)), ({ Arr* t83148 = array(3); t83148->push(listed({Value(0.4), TX(2776), TX(4439)})); spread(t83148, (v_41625 ? listed({listed({Value(4.5), TX(2776), TX(4440)})}) : Value(array()))); t83148->push(listed({Value((v_41625 ? 8.0 : 5.0)), TX(2795), TX(4441)})); Value{t83148}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5718, "at", 1, {X_41626, Value(v_41625), d_41622, G16_41624}, 0))});
}
// function 161602
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0]; const Value hx7_41837 = c.fn->held_()[1]; const Value hy2_41838 = c.fn->held_()[2]; const Value G16_41833 = c.fn->held_()[3]; const bool off3_41852 = truthy(c.fn->held_()[4]); const Value ox_41855 = c.fn->held_()[5]; const Value oy_41857 = c.fn->held_()[6]; const Value r_41839 = c.fn->held_()[7]; const Value n3_41834 = c.fn->held_()[8]; const Value c2_41832 = c.fn->held_()[9]; const Value nx_41859 = c.fn->held_()[10]; const Value ny_41860 = c.fn->held_()[11]; const double wait_41842 = num(c.fn->held_()[12]);  Value p_41868 = c[0]; 
if (less(t_41851, Value(0.95), 0)) {
(void)({ const Value t83630[] = {p_41868, hx7_41837, hy2_41838, t_41851, Value(0.054), Value(equal(get(G16_41833, NM(56), SITE(53035)), TX(1226)))}; call(G.nuts_5152, undefined, t83630, uint32_t(6)); });
}
if (off3_41852) {
{
if (less(ox_41855, add(hx7_41837, Value(5.0)), 0)) {
{
if (less(oy_41857, add(r_41839, Value(0.02)), 0)) {
(void)({ const Value t83631 = p_41868; ({ const Value t83632[] = {ox_41855, Value(0.0), Value(function(w5766, "", 1, {}, 2))}; invoke(t83631, NM(431), SITE(53036), t83632, uint32_t(3)); }); });
}
(void)({ const Value t83633 = p_41868; ({ const Value t83634[] = {ox_41855, oy_41857, Value(function(w5767, "", 1, {G16_41833, n3_41834, ox_41855, hx7_41837, r_41839, c2_41832}, 2))}; invoke(t83633, NM(431), SITE(53037), t83634, uint32_t(3)); }); });
}
}
}
}
if (less(t_41851, Value(2.98), 0)) {
{
(void)({ const Value t83635 = p_41868; ({ const Value t83636[] = {nx_41859, Value(0.0), Value(function(w5768, "", 1, {t_41851}, 2))}; invoke(t83635, NM(431), SITE(53038), t83636, uint32_t(3)); }); });
(void)({ const Value t83637 = p_41868; ({ const Value t83638[] = {nx_41859, ny_41860, Value(function(w5769, "", 1, {G16_41833, n3_41834, nx_41859, Value(wait_41842), r_41839, c2_41832}, 2))}; invoke(t83637, NM(431), SITE(53039), t83638, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161692
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value ex_41943 = c.fn->held_()[1]; const Value t_41948 = c.fn->held_()[2]; const double out10_41949 = num(c.fn->held_()[3]); const bool big3_41946 = truthy(c.fn->held_()[4]); const Value hx7_41951 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6]; const Value hy2_41952 = c.fn->held_()[7];  Value p_41953 = c[0]; 
if (equal(what_41941, TX(3930))) {
{
(void)({ const Value t83791 = p_41953; ({ const Value t83792[] = {Value((num(ex_41943) - 0.2)), Value(0.0), Value(function(w5792, "", 1, {t_41948}, 2))}; invoke(t83791, NM(431), SITE(53117), t83792, uint32_t(3)); }); });
if (truthy(({ const Value t83793[] = {t_41948, Value(1.0), Value(3.4)}; call(G.on8_5147, undefined, t83793, uint32_t(3)); }))) {
(void)({ const Value t83794 = p_41953; ({ const Value t83795[] = {listed({listed({add(ex_41943, Value(0.02)), Value(0.17)}), listed({add(ex_41943, Value(0.02)), Value(0.1)})}), TX(3935), Value(0.016)}; invoke(t83794, NM(183), SITE(53118), t83795, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41949 <= 0.02)) {
return undefined;
}
if (big3_41946) {
{
(void)({ const Value t83796 = p_41953; ({ const Value t83797[] = {add(hx7_41951, Value((0.75 * num(({ const Value t83798[] = {t_41948, Value(2.0), Value(4.0)}; call(G.S21_5146, undefined, t83798, uint32_t(3)); }))))), Value(0.0), Value(function(w5793, "", 1, {G16_41942}, 2))}; invoke(t83796, NM(431), SITE(53119), t83797, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83799 = p_41953; ({ const Value t83800[] = {hx7_41951, hy2_41952, Value(function(w5795, "", 1, {what_41941, t_41948}, 2))}; invoke(t83799, NM(431), SITE(53120), t83800, uint32_t(3)); }); });
}
return undefined;
}
// at 161812
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42062 = c.fn->held_()[0]; const Value mx_42065 = c.fn->held_()[1]; const Value d_42064 = c.fn->held_()[2]; const Value y_42067 = c.fn->held_()[3]; const bool gas_42066 = truthy(c.fn->held_()[4]);  Value t_42068 = c[0]; 
Value put6_42069 = ({ const Value t83983[] = {t_42068, Value(0.9), Value(1.6)}; call(G.S21_5146, undefined, t83983, uint32_t(3)); }); Value m3_42070 = ({ Value t83984 = get(c2_42062, NM(909), SITE(53219)); Value t83985 = listed({listed({Value(0.0), mx_42065, TX(4082)}), listed({Value(1.65), mx_42065, TX(1110), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), mx_42065, (equal(get(c2_42062, NM(909), SITE(53220)), TX(2884)) ? TX(816) : TX(4082))})}); f5322(t_42068, t83984, t83985, made(SHAPE(183), {Value((-num(d_42064)))})); }); Value hx7_42071 = ({ const Value t83986[] = {Value((num(mx_42065) - (num(d_42064) * 0.4))), Value((num(mx_42065) - (num(d_42064) * 0.54))), put6_42069}; call(G.mix27_5142, undefined, t83986, uint32_t(3)); }); Value hy2_42072 = ({ const Value t83987[] = {Value(1.34), Value((num(y_42067) - 0.12)), put6_42069}; call(G.mix27_5142, undefined, t83987, uint32_t(3)); });
if (less(t_42068, Value(1.65), 0)) {
(void)f5323(m3_42070, hx7_42071, hy2_42072, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42068, Value(3.2), 0)) {
{
(void)({ const Value t83988 = made(SHAPE(979), {Value(0.6)}); set(m3_42070, NM(633), t83988, SITE(53221)); t83988; });
(void)({ double t83990 = (num(mx_42065) - (num(d_42064) * 0.5)); f5323(m3_42070, Value(t83990), add(y_42067, Value((0.03 * num(({ const Value t83989[] = {t_42068, Value(1.72)}; call(G.swing2_4923, undefined, t83989, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83993 = ({ const Value t83991[] = {t_42068, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83991, uint32_t(3)); }); (num(t83993) * (1.0 - num(({ const Value t83992[] = {t_42068, Value(3.5), Value(3.85)}; call(G.S21_5146, undefined, t83992, uint32_t(3)); })))); }))}), listed({m3_42070}), listed({Value(function(w5828, "", 1, {t_42068, hx7_42071, hy2_42072, Value(gas_42066)}, 2))})});
}
// say3 172892
Value w6036(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42936 = c[0]; Value t85839 = c[1]; if (t85839.undef()) t85839 = TX(2); Value cls_42937 = t85839; Value t85840 = c[2]; if (t85840.undef()) t85840 = Value(0.0); Value hold4_42938 = t85840; 
Value p_42939 = ({ const Value t85841[] = {TX(4753)}; call(G.__5557, undefined, t85841, uint32_t(1)); });
if ((!truthy(hold4_42938) && ({ Value t85843 = ({ const Value t85842 = global(NM(1028), SITE(54775)); invoke(t85842, NM(939), SITE(54776), nullptr, uint32_t(0)); }); less(t85843, G.sayT_5621, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85846 = text2_42936; !truthy(t85846) ? t85846 : ({ const Value t85844 = get(G.body2_5558, NM(18), SITE(54777)); ({ const Value t85845[] = {TX(4754)}; invoke(t85844, NM(2345), SITE(54778), t85845, uint32_t(1)); }); }); }))) {
(void)(text2_42936 = ({ const Value t85847[] = {text2_42936}; call(G.spoken_5858, undefined, t85847, uint32_t(1)); }));
}
if (({ Value t85848 = get(p_42939, NM(2317), SITE(54779)); !equal(t85848, text2_42936); })) {
{
Value l_42940 = ({ const Value t85849 = text2_42936; ({ const Value t85850[] = {regex(TX(4755), "")}; invoke(t85849, NM(20), SITE(54780), t85850, uint32_t(1)); }); });
(void)({ const Value t85851 = TX(2); set(p_42939, NM(2317), t85851, SITE(54781)); t85851; });
if (less(lengthOf(l_42940, SITE(54782)), Value(1.0), 1)) {
for (Walk t85852(l_42940); t85852.next();) { Value q2_42941 = t85852.now();
{
Value e_42942 = ({ const Value t85853 = global(NM(5), SITE(54783)); ({ const Value t85854[] = {TX(4756)}; invoke(t85853, NM(39), SITE(54784), t85854, uint32_t(1)); }); });
(void)({ const Value t85855 = q2_42941; set(e_42942, NM(2317), t85855, SITE(54785)); t85855; });
(void)({ const Value t85856 = p_42939; ({ const Value t85857[] = {e_42942}; invoke(t85856, NM(2346), SITE(54786), t85857, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85858 = text2_42936; set(p_42939, NM(2317), t85858, SITE(54787)); t85858; });
}
}
}
(void)({ const Value t85859[] = {p_42939}; call(G.fitted_5620, undefined, t85859, uint32_t(1)); });
(void)({ const Value t85860 = cls_42937; set(p_42939, NM(2347), t85860, SITE(54788)); t85860; });
(void)(G.sayT_5621 = (truthy(hold4_42938) ? add(({ const Value t85861 = global(NM(1028), SITE(54789)); invoke(t85861, NM(939), SITE(54790), nullptr, uint32_t(0)); }), hold4_42938) : Value(0.0)));
return undefined;
}
// function 174781
Value w6073(const Call& c) { (void)c;      
return f6071(TX(1163));
}
// fit 323
Value w6147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43256 = ({ const Value t87653 = get(self, NM(324), SITE(56748)); invoke(t87653, NM(11), SITE(56749), nullptr, uint32_t(0)); }); double d_43257 = ({ Value t87655 = (truthy(get(self, NM(480), SITE(56752))) ? get(get(self, NM(480), SITE(56750)), NM(3), SITE(56751)) : Value(3.0)); Jmin(num(t87655), num(({ const Value t87654 = global(NM(1112), SITE(56753)); truthy(t87654) ? t87654 : Value(1.0); }))); }); double w_43258 = Jround(num(get(r_43256, NM(27), SITE(56754)))); double h4_43259 = Jround(num(get(r_43256, NM(40), SITE(56755))));
if ((!truthy(w_43258) || !truthy(h4_43259))) {
{
(void)({ const double t87657 = ({ const double t87656 = 0.0; set(self, NM(182), Value(t87656), SITE(56756)); t87656; }); set(self, NM(4), Value(t87657), SITE(56757)); t87657; });
return undefined;
}
}
if (((equal(Value(w_43258), get(self, NM(4), SITE(56758))) && equal(Value(h4_43259), get(self, NM(182), SITE(56759)))) && equal(Value(d_43257), get(self, NM(217), SITE(56760))))) {
return undefined;
}
(void)({ const double t87658 = w_43258; set(self, NM(4), Value(t87658), SITE(56761)); t87658; });
(void)({ const double t87659 = h4_43259; set(self, NM(182), Value(t87659), SITE(56762)); t87659; });
(void)({ const double t87660 = d_43257; set(self, NM(217), Value(t87660), SITE(56763)); t87660; });
(void)({ const bool t87661 = true; set(self, NM(2361), Value(t87661), SITE(56764)); t87661; });
(void)({ Value t87663; t87663 = ({ const Value t87664 = self; const Value t87665 = get(t87664, NM(2458), SITE(56765)); if (t87665.none()) goto L87662; call(t87665, t87664, nullptr, uint32_t(0)); }); L87662: t87663; });
return undefined;
}
// end 363
Value w6149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43267 = get(G.CHIP_43, NM(283), SITE(56816));
if (equal(({ Value t87709; t87709 = ({ const Value t87710 = F6_43267; if (t87710.none()) goto L87708; get(t87710, NM(2192), SITE(56817)); }); L87708: t87709; }), self)) {
(void)({ const Value t87711 = F6_43267; invoke(t87711, NM(75), SITE(56818), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 2697
Value w6390(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44651 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44656 = c.fn->held_()[3]; const Value hub2_44657 = c.fn->held_()[4];  Value f3_44658 = c[0]; Value i_44659 = c[1]; 
const Value t91043 = listOf(element(get(self, NM(1154), SITE(59087)), i_44659)); Value X_44660 = element(t91043, 0.0); Value y_44661 = element(t91043, 1.0); Value r_44662 = element(t91043, 5.0); double q2_44663 = (num(r_44662) / 26.0);
(void)({ const Value t91044 = p_44651; ({ const Value t91045[] = {X_44660, y_44661, ({ const Value t91046[] = {Value(((-120.0) + (240.0 * num(({ const Value t91047[] = {f3_44658, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91047, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91046, uint32_t(1)); }), TX(5207), Value((21.0 * q2_44663)), Value(2.2), N8_44656, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91044, NM(552), SITE(59088), t91045, uint32_t(9)); }); });
(void)({ const Value t91048 = p_44651; ({ const Value t91049[] = {X_44660, y_44661, Value((5.0 * q2_44663)), hub2_44657}; invoke(t91048, NM(231), SITE(59089), t91049, uint32_t(4)); }); });
(void)({ const Value t91050 = p_44651; ({ const Value t91051[] = {X_44660, y_44661, Value((5.0 * q2_44663)), Value(0.7), TX(5657)}; invoke(t91050, NM(47), SITE(59090), t91051, uint32_t(5)); }); });
return undefined;
}
// function 2985
Value w6419(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44845 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44850 = c.fn->held_()[3]; const Value hub2_44851 = c.fn->held_()[4];  Value f3_44852 = c[0]; Value i_44853 = c[1]; 
const Value t91485 = listOf(element(get(self, NM(1154), SITE(59329)), i_44853)); Value X_44854 = element(t91485, 0.0); Value y_44855 = element(t91485, 1.0);
(void)({ const Value t91486 = p_44845; ({ const Value t91487[] = {X_44854, add(y_44855, Value(5.0)), ({ const Value t91488[] = {Value(((-52.0) + (104.0 * num(({ const Value t91489[] = {f3_44852, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91489, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91488, uint32_t(1)); }), TX(5207), Value(20.0), Value(2.4), N8_44850, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91486, NM(552), SITE(59330), t91487, uint32_t(9)); }); });
(void)({ const Value t91490 = p_44845; ({ const Value t91491[] = {X_44854, add(y_44855, Value(5.0)), Value(4.0), hub2_44851}; invoke(t91490, NM(231), SITE(59331), t91491, uint32_t(4)); }); });
return undefined;
}
// water 4500
Value w6536(const Call& c) { (void)c;     Value t_45547 = c[0]; 
return Value(((num(({ const Value t92722 = get(t_45547, NM(2515), SITE(60132)); !t92722.none() ? t92722 : Value(20.0); })) - 20.0) / 110.0));
}
// back 4545
Value w6544(const Call& c) { Globals& G = *now_; (void)c;     Value p_45568 = c[0]; Value S37_45569 = c[1]; 
Value H6_45570 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92763 = p_45568; ({ const Value t92764[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5791), Value(1.2)}; invoke(t92763, NM(278), SITE(60167), t92764, uint32_t(5)); }); });
(void)({ const Value t92765 = p_45568; ({ const Value t92766[] = {H6_45570, Value(10.0), ({ const Value t92767 = p_45568; ({ const Value t92768[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5792)}; invoke(t92767, NM(1062), SITE(60168), t92768, uint32_t(7)); }); }), TX(4341), Value(1.4)}; invoke(t92765, NM(278), SITE(60169), t92766, uint32_t(5)); }); });
(void)({ const Value t92769 = p_45568; ({ const Value t92770[] = {({ const Value t92771 = H6_45570; ({ const Value t92772[] = {Value(function(w6545, "", 2, {}, 2))}; invoke(t92771, NM(16), SITE(60170), t92772, uint32_t(1)); }); }), Value(9.0), ({ const Value t92773 = p_45568; ({ const Value t92774[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92773, NM(1062), SITE(60171), t92774, uint32_t(6)); }); }), TX(14)}; invoke(t92769, NM(278), SITE(60172), t92770, uint32_t(4)); }); });
(void)({ const Value t92775 = p_45568; ({ const Value t92776[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92777 = p_45568; ({ const Value t92778[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92777, NM(1699), SITE(60173), t92778, uint32_t(3)); }); })}; invoke(t92775, NM(231), SITE(60174), t92776, uint32_t(4)); }); });
(void)({ const Value t92779 = p_45568; ({ const Value t92780[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5356)}; invoke(t92779, NM(231), SITE(60175), t92780, uint32_t(4)); }); });
(void)({ const Value t92781 = p_45568; ({ const Value t92782[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5793), TX(1448)}; invoke(t92781, NM(683), SITE(60176), t92782, uint32_t(5)); }); });
(void)({ const Value t92783 = p_45568; ({ const Value t92784[] = {S37_45569, Value(81.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5794), TX(5795), TX(5796)}), TX(5797)})}; invoke(t92783, NM(2509), SITE(60177), t92784, uint32_t(3)); }); });
(void)({ const Value t92785 = p_45568; ({ const Value t92786[] = {S37_45569, get(S37_45569, NM(1097), SITE(60178)), get(S37_45569, NM(288), SITE(60179)), Value(82.4), Value(2.6), TX(5797)}; invoke(t92785, NM(901), SITE(60180), t92786, uint32_t(6)); }); });
(void)({ const Value t92787 = p_45568; ({ const Value t92788[] = {S37_45569, Value(56.0), Value(14.0), TX(5794), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92787, NM(2510), SITE(60181), t92788, uint32_t(5)); }); });
(void)({ const Value t92789 = p_45568; ({ const Value t92790[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5798)}; invoke(t92789, NM(47), SITE(60182), t92790, uint32_t(5)); }); });
(void)({ const Value t92791 = p_45568; ({ const Value t92792[] = {add(TX(5421), get(S37_45569, NM(2511), SITE(60183))), Value((-40.0)), Value(24.5), Value(7.6), TX(5795), made(SHAPE(1115), {Value(44.0)})}; invoke(t92791, NM(596), SITE(60184), t92792, uint32_t(6)); }); });
(void)({ const Value t92793 = p_45568; ({ const Value t92794[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5799), TX(5800)}; invoke(t92793, NM(269), SITE(60185), t92794, uint32_t(7)); }); });
if (!truthy(get(p_45568, NM(2103), SITE(60186)))) {
(void)({ const Value t92795 = p_45568; ({ const Value t92796[] = {TX(5801), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92795, NM(48), SITE(60187), t92796, uint32_t(6)); }); });
}
for (Walk t92797(({ const Value t92799 = listed({TX(5802), TX(3837), TX(5132), TX(5131)}); invoke(t92799, NM(51), SITE(60188), nullptr, uint32_t(0)); })); t92797.next();) { const Value t92798 = listOf(t92797.now()); Value i_45573 = element(t92798, 0.0); Value n3_45574 = element(t92798, 1.0);
{
double x_45575 = (64.0 + (double(i32(num(i_45573)) & i32(1.0)) * 40.0)); double y_45576 = ((-56.0) + (double(i32(num(i_45573)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92800 = p_45568; ({ const Value t92801[] = {Value(x_45575), Value(y_45576), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92802 = p_45568; ({ const Value t92803[] = {Value(x_45575), Value((y_45576 + 20.0)), Value(26.0)}; invoke(t92802, NM(1699), SITE(60189), t92803, uint32_t(3)); }); })}; invoke(t92800, NM(82), SITE(60190), t92801, uint32_t(6)); }); });
(void)({ const Value t92804 = p_45568; ({ const Value t92805[] = {Value((x_45575 + 1.6)), Value((y_45576 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5803)}; invoke(t92804, NM(82), SITE(60191), t92805, uint32_t(6)); }); });
{ double k_45577 = 0.0;
for (; (k_45577 <= 4.0); (k_45577 = (k_45577 + 1.0))) {
{
Value a2_45578 = ({ const Value t92807[] = {Value(((-58.0) + (k_45577 * 29.0)))}; call(G.clk_99, undefined, t92807, uint32_t(1)); }); double c2_45579 = std::cos(num(a2_45578)); double q2_45580 = std::sin(num(a2_45578));
(void)({ const Value t92808 = p_45568; ({ const Value t92809[] = {(((!equal(i_45573, Value(3.0)) && (k_45577 == 4.0)) || (equal(i_45573, Value(3.0)) && !truthy(k_45577))) ? TX(1449) : TX(5794)), Value((truthy(Jmod(k_45577, 2.0)) ? 1.0 : 2.0)), Value(((x_45575 + 18.0) + (c2_45579 * 18.0))), Value(((y_45576 + 25.0) + (q2_45580 * 18.0))), Value(((x_45575 + 18.0) + (c2_45579 * 13.5))), Value(((y_45576 + 25.0) + (q2_45580 * 13.5)))}; invoke(t92808, NM(48), SITE(60192), t92809, uint32_t(6)); }); });
}
} }
(void)({ const Value t92810 = p_45568; ({ const Value t92811[] = {n3_45574, Value((x_45575 + 18.0)), Value((y_45576 + 34.5)), Value(7.4), TX(5795), made(SHAPE(1123), {Value(6.0), Value(27.0)})}; invoke(t92810, NM(596), SITE(60193), t92811, uint32_t(6)); }); });
}
}
return undefined;
}
// X 6117
Value w6684(const Call& c) { (void)c;     Value f3_46256 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46256))));
}
// function 6384
Value w6712(const Call& c) { (void)c;   const Value v_46377 = c.fn->held_()[0]; const Value S37_46375 = c.fn->held_()[1];  Value f3_46379 = c[0]; 
return (truthy(({ const Value t95535 = v_46377; ({ const Value t95536[] = {f3_46379}; invoke(t95535, NM(204), SITE(61937), t95536, uint32_t(1)); }); })) ? (less(f3_46379, get(S37_46375, NM(1097), SITE(61936)), 3) ? TX(5497) : TX(6305)) : Value(0.0));
}
// draw 6517
Value w6725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46451 = c[0]; Value o_46452 = c[1]; Value dt_46453 = c[2]; 
if (truthy(({ const Value t95670 = get(self, NM(930), SITE(62073)); !truthy(t95670) ? t95670 : Value((({ Value t95668 = get(self, NM(329), SITE(62074)); !equal(t95668, get(self, NM(565), SITE(62075))); }) || ({ Value t95669 = get(self, NM(2544), SITE(62076)); !equal(t95669, get(self, NM(107), SITE(62077))); }))); }))) {
(void)({ const Value t95671 = self; ({ const Value t95672[] = {get(self, NM(930), SITE(62078)), get(self, NM(2543), SITE(62079))}; invoke(t95671, NM(2315), SITE(62080), t95672, uint32_t(2)); }); });
}
Value x_46454 = ({ const Value t95673 = get(self, NM(77), SITE(62081)); invoke(t95673, NM(1188), SITE(62082), nullptr, uint32_t(0)); });
{
bool on14_46489 = !!truthy(get(t_46451, NM(1394), SITE(62083)));
if ((on14_46489 && !truthy(get(self, NM(101), SITE(62084))))) {
(void)({ const double t95674 = 1.5; set(self, NM(608), Value(t95674), SITE(62085)); t95674; });
}
(void)({ const bool t95675 = on14_46489; set(self, NM(101), Value(t95675), SITE(62086)); t95675; });
if (less(get(self, NM(608), SITE(62087)), Value(0.0), 1)) {
(void)({ const Value t95676 = self; const Value t95678 = get(t95676, NM(608), SITE(62088)); const double t95679 = (num(t95678) - num(dt_46453)); set(t95676, NM(608), Value(t95679), SITE(62089)); t95679; });
}
}
if ((!truthy(x_46454) || !truthy(get(self, NM(930), SITE(62090))))) {
return undefined;
}
Value D9_46455 = get(self, NM(217), SITE(62091)); Value S37_46456 = get(self, NM(601), SITE(62092)); Value red_46457 = get(S37_46456, NM(1097), SITE(62093)); Value want_46458 = ({ const Value t95680 = get(o_46452, NM(22), SITE(62094)); truthy(t95680) ? t95680 : TX(1351); }); bool help_46459 = (!equal(get(o_46452, NM(271), SITE(62095)), Value(false)) && !equal(want_46458, TX(3235))); Value kind3_46460 = (!help_46459 ? TX(3235) : (equal(want_46458, TX(1351)) ? get(D9_46455, NM(94), SITE(62096)) : want_46458)); bool row7_46461 = (!equal(kind3_46460, TX(3235)) && !equal(kind3_46460, TX(1422))); Value best2_46462 = (less(get(t_46451, NM(2393), SITE(62098)), Value(0.0), 1) ? get(t_46451, NM(2393), SITE(62097)) : Value((num(red_46457) * 0.985)));
Value quiet4_46463 = get(self, NM(2103), SITE(62099));
if (((((!equal(get(self, NM(1380), SITE(62100)), Value(row7_46461)) || ({ Value t95681 = get(self, NM(1200), SITE(62101)); !equal(t95681, get(self, NM(30), SITE(62102))); })) || !equal(get(self, NM(2377), SITE(62103)), quiet4_46463)) || ({ Value t95682 = get(self, NM(187), SITE(62104)); !equal(t95682, (truthy(get(G.EYE_75, NM(1784), SITE(62106))) ? get(G.HUD_63, NM(187), SITE(62105)) : call(G.eights_70, undefined, nullptr, uint32_t(0)))); })) || ({ Value t95684 = get(self, NM(2340), SITE(62107)); !equal(t95684, ({ Value t95683 = get(G.U_21, NM(1019), SITE(62108)); add(t95683, get(G.U_21, NM(115), SITE(62109))); })); }))) {
{
(void)({ const Value t95686 = ({ Value t95685 = get(G.U_21, NM(1019), SITE(62110)); add(t95685, get(G.U_21, NM(115), SITE(62111))); }); set(self, NM(2340), t95686, SITE(62112)); t95686; });
(void)({ const bool t95687 = row7_46461; set(self, NM(1380), Value(t95687), SITE(62113)); t95687; });
(void)({ const Value t95688 = get(self, NM(30), SITE(62114)); set(self, NM(1200), t95688, SITE(62115)); t95688; });
(void)({ const Value t95689 = quiet4_46463; set(self, NM(2377), t95689, SITE(62116)); t95689; });
(void)({ const Value t95690 = (truthy(get(G.EYE_75, NM(1784), SITE(62118))) ? get(G.HUD_63, NM(187), SITE(62117)) : call(G.eights_70, undefined, nullptr, uint32_t(0))); set(self, NM(187), t95690, SITE(62119)); t95690; });
(void)({ const bool t95691 = true; set(get(self, NM(77), SITE(62120)), NM(2361), Value(t95691), SITE(62121)); t95691; });
}
}
Value L3_46464 = ({ const Value t95692 = self; ({ const Value t95693[] = {Value(row7_46461)}; invoke(t95692, NM(929), SITE(62122), t95693, uint32_t(1)); }); }); bool on13_46465 = !!truthy(get(t_46451, NM(1394), SITE(62123)));
Value A3_46466 = get(o_46452, NM(257), SITE(62124)); double dusk4_46467 = (truthy(A3_46466) ? (1.0 - num(({ const Value t95694 = global(NM(14), SITE(62125)); ({ Arr* t95695 = array(1); spread(t95695, get(A3_46466, NM(490), SITE(62126))); const Value t95695r = invoke(t95694, NM(288), SITE(62127), t95695->a, uint32_t(t95695->n)); keep(t95695); t95695r; }); }))) : 0.0); bool night11_46468 = (dusk4_46467 > 0.02); double shine3_46469 = (night11_46468 ? ({ Value t95698 = ({ const Value t95696[] = {get(A3_46466, NM(101), SITE(62128))}; call(G.clamp2_98, undefined, t95696, uint32_t(1)); }); (num(t95698) * num(({ const Value t95697[] = {Value(((dusk4_46467 - 0.12) / 0.4))}; call(G.clamp2_98, undefined, t95697, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95707 = get(get(self, NM(77), SITE(62129)), NM(2361), SITE(62130)); truthy(t95707) ? t95707 : Value(({ Value t95706 = get(self, NM(2546), SITE(62131)); !equal(t95706, ({ Value t95705 = add(({ Value t95700; t95700 = ({ const Value t95701 = A3_46466; if (t95701.none()) goto L95699; get(t95701, NM(115), SITE(62132)); }); L95699: t95700; }), TX(488)); add(t95705, ({ Value t95703; t95703 = ({ const Value t95704 = A3_46466; if (t95704.none()) goto L95702; get(t95704, NM(181), SITE(62133)); }); L95702: t95703; })); })); })); }))) {
{
(void)({ const bool t95708 = false; set(self, NM(2547), Value(t95708), SITE(62134)); t95708; });
(void)({ const Value t95716 = ({ Value t95715 = add(({ Value t95710; t95710 = ({ const Value t95711 = A3_46466; if (t95711.none()) goto L95709; get(t95711, NM(115), SITE(62135)); }); L95709: t95710; }), TX(488)); add(t95715, ({ Value t95713; t95713 = ({ const Value t95714 = A3_46466; if (t95714.none()) goto L95712; get(t95714, NM(181), SITE(62136)); }); L95712: t95713; })); }); set(self, NM(2546), t95716, SITE(62137)); t95716; });
}
}
(void)({ const Value t95717 = get(self, NM(77), SITE(62138)); ({ const Value t95718[] = {Value(function(w6726, "", 1, {L3_46464, quiet4_46463, D9_46455, S37_46456, self}, 2))}; invoke(t95717, NM(2469), SITE(62139), t95718, uint32_t(1)); }); });
double air_46470 = num((night11_46468 ? ({ const Value t95719 = global(NM(14), SITE(62140)); ({ Arr* t95720 = array(1); spread(t95720, get(A3_46466, NM(490), SITE(62141))); const Value t95720r = invoke(t95719, NM(288), SITE(62142), t95720->a, uint32_t(t95720->n)); keep(t95720); t95720r; }); }) : Value(1.0))); Value self2_46471 = (truthy(({ const bool t95723 = on13_46465; !t95723 ? Value(t95723) : ({ const Value t95722 = get(D9_46455, NM(1955), SITE(62144)); truthy(t95722) ? t95722 : get(D9_46455, NM(2536), SITE(62145)); }); })) ? (truthy(get(D9_46455, NM(1955), SITE(62143))) ? ({ const Value t95721[] = {Value(0.5), Value(0.9), Value(shine3_46469)}; call(G.mix_100, undefined, t95721, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46472 = Jmax(air_46470, num(self2_46471)); Value last4_46473 = (night11_46468 ? ({ const Value t95724[] = {Value(unlit2_46472), Value(1.0), Value((truthy(get(D9_46455, NM(1955), SITE(62146))) ? 0.0 : shine3_46469))}; call(G.mix_100, undefined, t95724, uint32_t(3)); }) : Value(1.0)); double first3_46474 = ((night11_46468 && !truthy(get(D9_46455, NM(1955), SITE(62147)))) ? Jmin(1.0, (num(({ const Value t95725[] = {Value(unlit2_46472), Value(Jmax(air_46470, 0.02)), Value(shine3_46469)}; call(G.mix_100, undefined, t95725, uint32_t(3)); })) / num(last4_46473))) : 1.0);
Value dim12_46475 = Value(function(w6728, "dim12", 1, {A3_46466, x_46454, self}, 2));
if (night11_46468) {
{
(void)({ const Value t95726[] = {Value(first3_46474)}; call(dim12_46475, undefined, t95726, uint32_t(1)); });
if (((shine3_46469 > 0.01) && !truthy(get(D9_46455, NM(1955), SITE(62148))))) {
(void)({ const Value t95727 = self; ({ const Value t95728[] = {x_46454, D9_46455, S37_46456, L3_46464, get(A3_46466, NM(115), SITE(62149)), Value(shine3_46469), get(A3_46466, NM(181), SITE(62150))}; invoke(t95727, NM(239), SITE(62151), t95728, uint32_t(7)); }); });
}
}
}
double sw_46476 = (less(get(self, NM(608), SITE(62153)), Value(0.3), 1) ? std::sin(({ Value t95730 = ({ const Value t95729[] = {Value(((1.5 - num(get(self, NM(608), SITE(62152)))) / 1.2))}; call(G.clamp2_98, undefined, t95729, uint32_t(1)); }); (num(t95730) * G.PI_96); })) : 0.0); double aim2_46477 = ({ Value t95732 = ({ const Value t95731 = get(t_46451, NM(0), SITE(62154)); truthy(t95731) ? t95731 : Value(0.0); }); Jmax(num(t95732), (sw_46476 * num(get(S37_46456, NM(288), SITE(62155))))); }); bool test_46478 = (on13_46465 && less(get(self, NM(608), SITE(62156)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46455, NM(2504), SITE(62157)))), TX(1754))) {
{
if (({ Value t95737 = ({ const Value t95733 = self; const Value t95735 = get(t95733, NM(1999), SITE(62158)); const Value t95736 = add(t95735, dt_46453); set(t95733, NM(1999), t95736, SITE(62159)); t95736; }); less(t95737, Value(((1.0 / num(get(D9_46455, NM(2504), SITE(62160)))) - 0.002)), 3); })) {
{
(void)({ const double t95738 = 0.0; set(self, NM(1999), Value(t95738), SITE(62161)); t95738; });
(void)({ const double t95739 = aim2_46477; set(self, NM(1444), Value(t95739), SITE(62162)); t95739; });
}
}
(void)({ const Value t95740 = get(self, NM(1444), SITE(62163)); set(self, NM(115), t95740, SITE(62164)); t95740; });
}
} else {
if (less(dt_46453, Value(0.12), 1)) {
{
(void)({ const double t95741 = aim2_46477; set(self, NM(115), Value(t95741), SITE(62165)); t95741; });
(void)({ const double t95742 = 0.0; set(self, NM(2542), Value(t95742), SITE(62166)); t95742; });
}
} else {
{
const Value t95745 = listOf(({ const Value t95744 = ({ Value t95743 = G.MOVE_139; element(t95743, get(D9_46455, NM(2504), SITE(62167))); }); truthy(t95744) ? t95744 : get(G.MOVE_139, NM(414), SITE(62168)); })); Value q2_46497 = element(t95745, 0.0); Value z_46498 = element(t95745, 1.0); Value wob_46499 = element(t95745, 2.0); double m3_46500 = std::ceil((num(dt_46453) / 0.006)); double e_46501 = (num(dt_46453) / m3_46500);
{ double i_46502 = 0.0;
for (; (i_46502 < m3_46500); (i_46502 = (i_46502 + 1.0))) {
{
(void)({ const Value t95747 = self; const Value t95749 = get(t95747, NM(2542), SITE(62169)); const Value t95750 = add(t95749, Value((({ double t95753 = ({ double t95751 = (num(q2_46497) * num(q2_46497)); (t95751 * (aim2_46477 - num(get(self, NM(115), SITE(62170))))); }); (t95753 - ({ double t95752 = ((2.0 * num(z_46498)) * num(q2_46497)); (t95752 * num(get(self, NM(2542), SITE(62171)))); })); }) * e_46501))); set(t95747, NM(2542), t95750, SITE(62172)); t95750; });
(void)({ const Value t95754 = self; const Value t95756 = get(t95754, NM(115), SITE(62173)); const Value t95757 = add(t95756, Value((num(get(self, NM(2542), SITE(62174))) * e_46501))); set(t95754, NM(115), t95757, SITE(62175)); t95757; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62176)))) < 1000000.0)) {
{
(void)({ const double t95758 = aim2_46477; set(self, NM(115), Value(t95758), SITE(62177)); t95758; });
(void)({ const double t95759 = 0.0; set(self, NM(2542), Value(t95759), SITE(62178)); t95759; });
}
}
(void)({ const Value t95761 = add(({ const Value t95760 = get(self, NM(1136), SITE(62179)); truthy(t95760) ? t95760 : Value(0.0); }), dt_46453); set(self, NM(1136), t95761, SITE(62180)); t95761; });
(void)({ const double t95767 = (truthy(({ const Value t95766 = wob_46499; !truthy(t95766) ? t95766 : get(t_46451, NM(2322), SITE(62185)); })) ? ({ double t95765 = ({ double t95763 = ((num(wob_46499) * num(get(S37_46456, NM(288), SITE(62181)))) * 0.0028); (t95763 * ({ double t95762 = std::sin((num(get(self, NM(1136), SITE(62182))) * 41.0)); (t95762 + std::sin((num(get(self, NM(1136), SITE(62183))) * 67.0))); })); }); (t95765 * num(({ const Value t95764[] = {Value((1.4 - ((aim2_46477 / num(get(S37_46456, NM(1097), SITE(62184)))) * 1.6)))}; call(G.clamp2_98, undefined, t95764, uint32_t(1)); }))); }) : 0.0); set(self, NM(2548), Value(t95767), SITE(62186)); t95767; });
}
}
}
double rpm_46479 = Jmax(0.0, num(({ Value t95769 = get(self, NM(115), SITE(62187)); add(t95769, ({ const Value t95768 = get(self, NM(2548), SITE(62188)); truthy(t95768) ? t95768 : Value(0.0); })); })));
if (less(Value(rpm_46479), get(self, NM(420), SITE(62189)), 1)) {
{
(void)({ const double t95770 = rpm_46479; set(self, NM(420), Value(t95770), SITE(62190)); t95770; });
(void)({ const double t95771 = 1.4; set(self, NM(2541), Value(t95771), SITE(62191)); t95771; });
}
} else {
if ((({ const Value t95772 = self; const Value t95774 = get(t95772, NM(2541), SITE(62192)); const double t95775 = (num(t95774) - num(dt_46453)); set(t95772, NM(2541), Value(t95775), SITE(62193)); t95775; }) < 0.0)) {
(void)({ const Value t95776 = self; const Value t95778 = get(t95776, NM(420), SITE(62194)); const Value t95779 = add(t95778, Value(({ double t95780 = (rpm_46479 - num(get(self, NM(420), SITE(62195)))); (t95780 * Jmin(1.0, (num(dt_46453) * 3.0))); }))); set(t95776, NM(420), t95779, SITE(62196)); t95779; });
}
}
(void)({ const Value t95781 = self; const Value t95783 = get(t95781, NM(363), SITE(62197)); const Value t95784 = add(t95783, Value(((({ double t95786 = Jmin(((num(({ const Value t95785 = get(t_46451, NM(0), SITE(62198)); truthy(t95785) ? t95785 : Value(0.0); })) / 60.0) * num(dt_46453)), 0.4); (t95786 * G.TAU2_97); }) / 40.0) * 6.0))); set(t95781, NM(363), t95784, SITE(62199)); t95784; });
(void)({ const Value t95787 = self; const Value t95789 = get(t95787, NM(835), SITE(62200)); const Value t95790 = add(t95789, dt_46453); set(t95787, NM(835), t95790, SITE(62201)); t95790; });
bool flash4_46480 = (Jmod(double(i32((num(get(self, NM(835), SITE(62202))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46481 = ({ const Value t95791 = get(get(self, NM(930), SITE(62203)), NM(927), SITE(62204)); !truthy(t95791) ? t95791 : Value(equal(get(t_46451, NM(35), SITE(62205)), Value((-1.0)))); }); Value dark5_46482 = ({ const bool t95793 = !on13_46465; !t95793 ? Value(t95793) : ({ const Value t95792 = get(D9_46455, NM(2536), SITE(62206)); truthy(t95792) ? t95792 : get(D9_46455, NM(1955), SITE(62207)); }); });
Value gear_46483 = (equal(get(t_46451, NM(35), SITE(62212)), Value((-1.0))) ? (truthy(get(get(self, NM(930), SITE(62208)), NM(927), SITE(62209))) ? TX(1440) : TX(16)) : (!truthy(get(t_46451, NM(35), SITE(62211))) ? TX(17) : Value(toStr(get(t_46451, NM(35), SITE(62210)))))); double speed_46484 = (truthy(prop2_46481) ? (Jround((num(({ const Value t95794 = get(self, NM(760), SITE(62213)); ({ const Value t95795[] = {TX(1752), ({ const Value t95796 = get(t_46451, NM(0), SITE(62214)); truthy(t95796) ? t95796 : Value(0.0); }), get(S37_46456, NM(288), SITE(62215)), Value(0.0)}; invoke(t95794, NM(53), SITE(62216), t95795, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95797 = get(self, NM(760), SITE(62217)); ({ const Value t95798[] = {TX(1609), Value(({ Value t95800 = ({ const Value t95799 = get(t_46451, NM(1830), SITE(62218)); truthy(t95799) ? t95799 : Value(0.0); }); (num(t95800) * num(get(G.U_21, NM(135), SITE(62219)))); })), Value(300.0), Value(0.0)}; invoke(t95797, NM(53), SITE(62220), t95798, uint32_t(4)); }); })))));
Value Q2_46485 = ({ const Value t95802 = self; Value t95801 = get(t95802, NM(554), SITE(62221)); if (!truthy(t95801)) { t95801 = Value(object()); set(t95802, NM(554), t95801, SITE(62222)); } t95801; });
for (Walk t95803(listed({listed({TX(5072), Value(0.0), Value(9.0)}), listed({TX(5070), Value(20.0), Value(5.0)}), listed({TX(5074), Value(20.0), Value(5.0)}), listed({TX(5065), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4902), Value((-1.0)), Value(22.0)})})); t95803.next();) { const Value t95804 = listOf(t95803.now()); Value k0_46503 = element(t95804, 0.0); Value rest5_46504 = element(t95804, 1.0); Value q2_46505 = element(t95804, 2.0);
{
Value to_46506 = (on13_46465 ? ({ const Value t95805 = element(t_46451, k0_46503); !t95805.none() ? t95805 : rest5_46504; }) : rest5_46504);
(void)({ const Value t95809 = (({ Value t95808 = element(Q2_46485, k0_46503); equal(t95808, ({ 0.0; undefined; })); }) ? to_46506 : ({ Value t95807 = element(Q2_46485, k0_46503); add(t95807, Value(({ double t95806 = (num(to_46506) - num(element(Q2_46485, k0_46503))); (t95806 * Jmin(1.0, (num(dt_46453) * num(q2_46505)))); }))); })); put(Q2_46485, k0_46503, t95809); t95809; });
}
}
Value v_46486 = made(SHAPE(1193), {({ Obj* t95810 = object(3); copyInto(t95810, t_46451); copyInto(t95810, Q2_46485); t95810->put(NM(547), (on13_46465 ? ({ const Value t95811 = get(t_46451, NM(547), SITE(62223)); truthy(t95811) ? t95811 : Value(0.0); }) : Value(0.0))); Value{t95810}; }), dt_46453, Value(on13_46465), Value((test_46478 && !!truthy(get(D9_46455, NM(2536), SITE(62224))))), Value(rpm_46479), Value((rpm_46479 > (num(red_46457) * 1.005))), Value(std::fabs(num(({ const Value t95812 = get(t_46451, NM(1830), SITE(62225)); truthy(t95812) ? t95812 : Value(0.0); })))), (truthy(({ const Value t95814 = dark5_46482; truthy(t95814) ? t95814 : quiet4_46463; })) ? TX(2) : (truthy(({ const bool t95813 = test_46478; !t95813 ? Value(t95813) : get(D9_46455, NM(2536), SITE(62226)); })) ? TX(5144) : gear_46483)), (truthy(({ const Value t95816 = dark5_46482; truthy(t95816) ? t95816 : quiet4_46463; })) ? TX(2) : (truthy(({ const bool t95815 = test_46478; !t95815 ? Value(t95815) : get(D9_46455, NM(2536), SITE(62227)); })) ? TX(6312) : Value(speed_46484))), (truthy(quiet4_46463) ? TX(2) : (truthy(prop2_46481) ? TX(5084) : get(G.U_21, NM(115), SITE(62228)))), (truthy(dark5_46482) ? TX(2) : (truthy(({ const bool t95819 = test_46478; !t95819 ? Value(t95819) : get(D9_46455, NM(2536), SITE(62232)); })) ? TX(6313) : Value((Jround((num(({ const Value t95817 = get(self, NM(760), SITE(62229)); ({ const Value t95818[] = {TX(5103), Value(rpm_46479), get(S37_46456, NM(288), SITE(62230)), Value(0.0)}; invoke(t95817, NM(53), SITE(62231), t95818, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6730, "ink", 2, {t_46451}, 2)), Value(function(w6731, "lit", 1, {Value(on13_46465), Value(test_46478), Value(rpm_46479)}, 2)), Value(less(lengthOf(get(L3_46464, NM(2545), SITE(62233)), SITE(62234)), Value(1.0), 1)), Value((equal(kind3_46460, TX(1422)) && (test_46478 || (on13_46465 && ({ Value t95820 = get(t_46451, NM(0), SITE(62235)); less(t95820, Value((num(best2_46462) * 0.985)), 1); }))))), (equal(kind3_46460, TX(1422)) ? (test_46478 ? Value(1.0) : ({ const Value t95821[] = {Value((((num(get(t_46451, NM(0), SITE(62236))) / num(best2_46462)) - 0.8) / 0.185))}; call(G.clamp2_98, undefined, t95821, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95822 = get(v_46486, NM(242), SITE(62237)); set(self, NM(242), t95822, SITE(62238)); t95822; });
Value lit6_46487 = ({ const Value t95823 = get(L3_46464, NM(2545), SITE(62239)); ({ const Value t95824[] = {Value(function(w6732, "", 0, {}, 2))}; invoke(t95823, NM(16), SITE(62240), t95824, uint32_t(1)); }); }); Value said_46488 = (((!truthy(quiet4_46463) && !equal(get(v_46486, NM(35), SITE(62243)), TX(2))) && ({ Value t95825 = Value(toStr(get(v_46486, NM(899), SITE(62244)))); !equal(t95825, Value(toStr(get(v_46486, NM(35), SITE(62245))))); })) ? made(SHAPE(1194), {Value(toStr(get(v_46486, NM(899), SITE(62241)))), Value(toStr(get(v_46486, NM(35), SITE(62242)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95826 = self; ({ const Value t95827[] = {x_46454, L3_46464, Value(function(w6733, "", 2, {x_46454, quiet4_46463, D9_46455, S37_46456, t_46451, o_46452, Value(rpm_46479), Value(on13_46465), L3_46464, v_46486, Value(first3_46474), last4_46473, said_46488, lit6_46487, self}, 2))}; invoke(t95826, NM(964), SITE(62246), t95827, uint32_t(3)); }); });
if (truthy(said_46488)) {
(void)({ const Value t95828 = listed({Value(!truthy(get(said_46488, NM(2529), SITE(62247)))), Value(!truthy(get(said_46488, NM(2528), SITE(62248))))}); set(self, NM(2532), t95828, SITE(62249)); t95828; });
}
if (less(last4_46473, Value(0.995), 0)) {
{
(void)({ const Value t95829[] = {last4_46473}; call(dim12_46475, undefined, t95829, uint32_t(1)); });
if (truthy(({ const Value t95830 = lit6_46487; ({ const Value t95831[] = {Value(function(w6734, "", 1, {}, 2))}; invoke(t95830, NM(55), SITE(62250), t95831, uint32_t(1)); }); }))) {
(void)({ const Value t95832 = self; ({ const Value t95833[] = {x_46454, L3_46464, Value(function(w6735, "", 2, {last4_46473, x_46454, lit6_46487}, 2))}; invoke(t95832, NM(964), SITE(62251), t95833, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95837 = ({ const Value t95836 = ({ const Value t95835 = ({ const Value t95834 = get(element(get(L3_46464, NM(2545), SITE(62252)), 0.0), NM(126), SITE(62253)); !truthy(t95834) ? t95834 : Value(!truthy(quiet4_46463)); }); !truthy(t95835) ? t95835 : Value(!equal(get(v_46486, NM(35), SITE(62254)), TX(2))); }); !truthy(t95836) ? t95836 : get(self, NM(2532), SITE(62255)); }); !truthy(t95837) ? t95837 : Value(!truthy(get(G.low_60, NM(2365), SITE(62256)))); }))) {
(void)({ const Value t95838 = self; ({ const Value t95839[] = {x_46454, L3_46464, v_46486}; invoke(t95838, NM(2549), SITE(62257), t95839, uint32_t(3)); }); });
}
if (truthy(({ const bool t95841 = row7_46461; t95841 ? Value(t95841) : ({ const bool t95840 = equal(kind3_46460, TX(1422)); !t95840 ? Value(t95840) : get(element(get(L3_46464, NM(2545), SITE(62258)), 0.0), NM(126), SITE(62259)); }); }))) {
(void)({ const Value t95842 = self; ({ const Value t95843[] = {x_46454, L3_46464, (row7_46461 ? kind3_46460 : TX(1334)), D9_46455, (test_46478 ? Value(1.0) : ({ const Value t95844[] = {Value((((num(get(t_46451, NM(0), SITE(62260))) / num(best2_46462)) - 0.74) / 0.245))}; call(G.clamp2_98, undefined, t95844, uint32_t(1)); })), Value((!test_46478 && ({ Value t95845 = get(t_46451, NM(0), SITE(62261)); less(t95845, Value((num(best2_46462) * 0.985)), 1); }))), Value(flash4_46480), Value(on13_46465)}; invoke(t95842, NM(72), SITE(62262), t95843, uint32_t(8)); }); });
}
(void)({ const Value t95848 = ({ const Value t95847 = ({ const Value t95846 = get(self, NM(762), SITE(62263)); truthy(t95846) ? t95846 : Value(less(get(G.EYE_75, NM(101), SITE(62264)), Value(0.5), 1)); }); truthy(t95847) ? t95847 : Value(less(get(G.HUD_63, NM(218), SITE(62265)), Value(0.0), 1)); }); set(self, NM(2473), t95848, SITE(62266)); t95848; });
if (truthy(get(self, NM(762), SITE(62267)))) {
(void)({ const Value t95849 = self; ({ const Value t95850[] = {x_46454, t_46451}; invoke(t95849, NM(464), SITE(62268), t95850, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62269)))) {
{
if ((!truthy(get(self, NM(2473), SITE(62270))) || less(get(t_46451, NM(1840), SITE(62271)), Value(99.5), 0))) {
(void)({ const Value t95851 = self; ({ const Value t95852[] = {x_46454, Value(({ Value t95853 = get(L3_46464, NM(1058), SITE(62272)); (num(t95853) - num(get(L3_46464, NM(345), SITE(62273)))); })), get(L3_46464, NM(13), SITE(62274)), TX(5100), ({ const Value t95854 = get(t_46451, NM(1840), SITE(62275)); !t95854.none() ? t95854 : Value(100.0); }), Value(0.0)}; invoke(t95851, NM(2474), SITE(62276), t95852, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2473), SITE(62277))) || less(get(t_46451, NM(1847), SITE(62278)), Value(99.5), 0))) {
(void)({ const Value t95855 = self; ({ const Value t95856[] = {x_46454, ({ Value t95857 = get(L3_46464, NM(1058), SITE(62279)); add(t95857, get(L3_46464, NM(345), SITE(62280))); }), get(L3_46464, NM(13), SITE(62281)), TX(5101), ({ const Value t95858 = get(t_46451, NM(1847), SITE(62282)); !t95858.none() ? t95858 : Value(100.0); }), Value(1.0)}; invoke(t95855, NM(2474), SITE(62283), t95856, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95859 = self; ({ const Value t95860[] = {x_46454, t_46451, L3_46464, Value(less(get(self, NM(608), SITE(62284)), Value(0.0), 1))}; invoke(t95859, NM(258), SITE(62285), t95860, uint32_t(4)); }); });
(void)({ const Value t95861 = self; ({ const Value t95862[] = {x_46454, t_46451, L3_46464}; invoke(t95861, NM(520), SITE(62286), t95862, uint32_t(3)); }); });
return undefined;
}
// v 6931
Value w6766(const Call& c) { (void)c;     Value t_46668 = c[0]; 
return ({ const Value t96229 = get(t_46668, NM(2481), SITE(62669)); truthy(t96229) ? t96229 : Value(0.0); });
}
// S 6945
Value w6774(const Call& c) { (void)c;     Value k_46682 = c[0]; Value x_46683 = c[1]; Value y_46684 = c[2]; Value r_46685 = c[3]; Value o_46686 = c[4]; 
return ({ Obj* t96237 = object(5); t96237->put(NM(135), k_46682); t96237->put(NM(7), x_46683); t96237->put(NM(8), y_46684); t96237->put(NM(126), r_46685); copyInto(t96237, o_46686); Value{t96237}; });
}
// look7 8171
Value w6916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47320 = c.fn->held_()[0]; const Value s2_47321 = c.fn->held_()[1]; const Value t_47310 = c.fn->held_()[2]; Box* look7_47322 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47323 = Value(true);
{ try {
(void)(done2_47323 = ({ const Value t97795 = ({ const Value t97791 = g_47320; invoke(t97791, NM(2619), SITE(64155), nullptr, uint32_t(0)); }); truthy(t97795) ? t97795 : Value(({ Value t97794 = ({ const Value t97792 = g_47320; ({ const Value t97793[] = {s2_47321, get(g_47320, NM(2608), SITE(64156))}; invoke(t97792, NM(2609), SITE(64157), t97793, uint32_t(2)); }); }); equal(t97794, get(g_47320, NM(2610), SITE(64158))); })); }));
}
 catch (Thrown& t97790) { (void)t97790; 
} }
double d_47324 = (num(call(G.now_200, undefined, nullptr, uint32_t(0))) - num(t_47310));
if (truthy(({ const Value t97796 = done2_47323; truthy(t97796) ? t97796 : Value((d_47324 > 120.0)); }))) {
{
(void)({ const bool t97797 = false; set(self, NM(738), Value(t97797), SITE(64159)); t97797; });
(void)({ const Value t97798 = get(self, NM(2575), SITE(64160)); ({ const Value t97799[] = {Value(d_47324)}; invoke(t97798, NM(2), SITE(64161), t97799, uint32_t(1)); }); });
{ try {
(void)({ const Value t97801 = g_47320; ({ const Value t97802[] = {s2_47321}; invoke(t97801, NM(2611), SITE(64162), t97802, uint32_t(1)); }); });
}
 catch (Thrown& t97800) { (void)t97800; 
} }
}
} else {
(void)({ const Value t97803[] = {look7_47322->v, Value(1.0)}; call(global(NM(1030), SITE(64163)), undefined, t97803, uint32_t(2)); });
}
return undefined;
}
// say 8350
Value w6944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47395 = c[0]; 
(void)({ const Value t97978 = self; invoke(t97978, NM(854), SITE(64352), nullptr, uint32_t(0)); });
(void)({ const Value t97979 = words2_47395; set(self, NM(2638), t97979, SITE(64353)); t97979; });
(void)({ const double t97980 = 6.0; set(self, NM(12), Value(t97980), SITE(64354)); t97980; });
return undefined;
}
// clamp4 8443
Value w6957(const Call& c) { (void)c;     Value x_47451 = c[0]; Value t98147 = c[1]; if (t98147.undef()) t98147 = Value(0.0); Value a2_47452 = t98147; Value t98148 = c[2]; if (t98148.undef()) t98148 = Value(1.0); Value b_47453 = t98148; 
return (less(x_47451, a2_47452, 0) ? a2_47452 : (less(x_47451, b_47453, 1) ? b_47453 : x_47451));
}
// lotOf 9223
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47935 = c[0]; 
return ({ const Value t99018 = element(G.CELL2_307, look7_47935); truthy(t99018) ? t99018 : Value(15.0); });
}
// n 9578
Value w7045(const Call& c) { (void)c;     Value r_47987 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99110[] = {Value(4.0)}; call(r_47987, undefined, t99110, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// resetTransform 11056
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99440 = get(G.P2_406, NM(2654), SITE(65452)); ({ const Value t99441[] = {self}; invoke(t99440, NM(226), SITE(65453), t99441, uint32_t(1)); }); });
return undefined;
}
// cell 11236
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48266 = c[0]; 
Value b_48267 = ({ const Value t99480 = get(self, NM(1611), SITE(65493)); ({ const Value t99481[] = {i_48266}; invoke(t99480, NM(176), SITE(65494), t99481, uint32_t(1)); }); });
if (({ Value t99482 = b_48267; !equal(t99482, ({ 0.0; undefined; })); })) {
return b_48267;
}
Value w_48268 = get(self, NM(4), SITE(65495)); Value sd_48269 = get(w_48268, NM(106), SITE(65496)); Value RG_48271 = get(get(w_48268, NM(78), SITE(65497)), NM(392), SITE(65498));
(void)(b_48267 = null);
{ double t_48273 = 0.0;
for (; ((t_48273 < 7.0) && !truthy(b_48267)); (t_48273 = (t_48273 + 1.0))) {
{
double s2_48274 = ({ Value t99486 = ({ Value t99485 = add(i_48266, Value(0.2)); add(t99485, Value((0.6 * num(({ const Value t99484[] = {sd_48269, Value((2620.0 + t_48273)), i_48266}; call(G.hash_226, undefined, t99484, uint32_t(3)); }))))); }); (num(t99486) * G.CELL3_443); }); const Value t99489 = listOf(({ const Value t99487 = w_48268; ({ const Value t99488[] = {Value(s2_48274)}; invoke(t99487, NM(400), SITE(65499), t99488, uint32_t(1)); }); })); Value ka_48275 = element(t99489, 0.0); Value kb_48276 = element(t99489, 1.0); Value u_48277 = element(t99489, 2.0); Value name_48278 = (less(u_48277, Value(0.5), 1) ? kb_48276 : ka_48275); Value T4_48279 = element(get(self, NM(959), SITE(65500)), name_48278);
if ((!truthy(T4_48279) || ({ Value t99490 = f7123(0.0, sd_48269, i_48266); less(t99490, element(T4_48279, 0.0), 1); }))) {
continue;
}
(void)(b_48267 = ({ const Value t99491 = self; ({ const Value t99492[] = {Value(s2_48274), element(T4_48279, (1.0 + ({ double t99495 = ({ double t99494 = std::floor(({ Value t99493 = f7123(1.0, sd_48269, i_48266); (num(t99493) * (num(lengthOf(T4_48279, SITE(65501))) - 1.0)); })); (t99494 + double(i32(t_48273) >> (u32(1.0) & 31))); }); Jmod(t99495, (num(lengthOf(T4_48279, SITE(65502))) - 1.0)); }))), name_48278, i_48266, Value(t_48273)}; invoke(t99491, NM(1029), SITE(65503), t99492, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1611), SITE(65504)), NM(177), SITE(65505)), Value(400.0), 1)) {
(void)({ const Value t99496 = get(self, NM(1611), SITE(65506)); invoke(t99496, NM(178), SITE(65507), nullptr, uint32_t(0)); });
}
(void)({ const Value t99497 = get(self, NM(1611), SITE(65508)); ({ const Value t99498[] = {i_48266, b_48267}; invoke(t99497, NM(179), SITE(65509), t99498, uint32_t(2)); }); });
return b_48267;
}
// far2 12157
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value w_48746 = c[0]; Value X_48747 = c[1]; 
const Value t100626 = listOf(({ const Value t100624 = w_48746; ({ const Value t100625[] = {X_48747}; invoke(t100624, NM(400), SITE(66324), t100625, uint32_t(1)); }); })); Value a2_48748 = element(t100626, 0.0); Value b_48749 = element(t100626, 1.0); Value t_48750 = element(t100626, 2.0); double A3_48751 = (truthy(get(element(get(get(w_48746, NM(78), SITE(66325)), NM(392), SITE(66326)), a2_48748), NM(421), SITE(66327))) ? (1.0 - num(t_48750)) : 0.0); Value B12_48752 = (truthy(get(element(get(get(w_48746, NM(78), SITE(66328)), NM(392), SITE(66329)), b_48749), NM(421), SITE(66330))) ? t_48750 : Value(0.0));
Value o_48753 = (truthy(get(element(get(get(w_48746, NM(78), SITE(66335)), NM(392), SITE(66336)), a2_48748), NM(421), SITE(66337))) ? element(get(get(w_48746, NM(78), SITE(66331)), NM(392), SITE(66332)), a2_48748) : element(get(get(w_48746, NM(78), SITE(66333)), NM(392), SITE(66334)), b_48749));
return ({ const Value t100627[] = {Value(60.0), (truthy(get(o_48753, NM(340), SITE(66341))) ? ({ const Value t100628 = o_48753; ({ const Value t100629[] = {get(w_48746, NM(106), SITE(66338)), X_48747}; invoke(t100628, NM(340), SITE(66339), t100629, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100630[] = {get(w_48746, NM(106), SITE(66340)), Value(1420.0), Value((num(X_48747) / 2600.0))}; call(G.noise_227, undefined, t100630, uint32_t(3)); })))))), ({ const Value t100631[] = {add(Value(A3_48751), B12_48752), Value(0.72), Value(0.96)}; call(G.ease_225, undefined, t100631, uint32_t(3)); })}; call(G.mix3_223, undefined, t100627, uint32_t(3)); });
}
// gothic 12286
Value w7210(const Call& c) { (void)c;     Value P14_48827 = c[0]; Value l_48828 = c[1]; Value q2_48829 = c[2]; 
const Value t100735 = P14_48827; needObject(t100735); Value c2_48830 = get(t100735, NM(128), SITE(66411));
(void)({ const Value t100736 = c2_48830; invoke(t100736, NM(159), SITE(66412), nullptr, uint32_t(0)); });
for (Walk t100737(l_48828); t100737.next();) { const Value t100738 = listOf(t100737.now()); Value a2_48831 = element(t100738, 0.0); Value b_48832 = element(t100738, 1.0); Value w_48833 = element(t100738, 2.0); Value h4_48834 = element(t100738, 3.0);
{
(void)({ const Value t100739 = c2_48830; ({ const Value t100740[] = {({ const Value t100741 = P14_48827; ({ const Value t100742[] = {a2_48831}; invoke(t100741, NM(83), SITE(66413), t100742, uint32_t(1)); }); }), ({ const Value t100743 = P14_48827; ({ const Value t100744[] = {b_48832}; invoke(t100743, NM(241), SITE(66414), t100744, uint32_t(1)); }); })}; invoke(t100739, NM(166), SITE(66415), t100740, uint32_t(2)); }); });
(void)({ const Value t100745 = c2_48830; ({ const Value t100746[] = {({ const Value t100747 = P14_48827; ({ const Value t100748[] = {a2_48831}; invoke(t100747, NM(83), SITE(66416), t100748, uint32_t(1)); }); }), ({ const Value t100749 = P14_48827; ({ const Value t100750[] = {Value(({ Value t100751 = add(b_48832, h4_48834); (num(t100751) - (num(w_48833) * 0.8)); }))}; invoke(t100749, NM(241), SITE(66417), t100750, uint32_t(1)); }); })}; invoke(t100745, NM(165), SITE(66418), t100746, uint32_t(2)); }); });
(void)({ const Value t100752 = c2_48830; ({ const Value t100753[] = {({ const Value t100754 = P14_48827; ({ const Value t100755[] = {a2_48831}; invoke(t100754, NM(83), SITE(66419), t100755, uint32_t(1)); }); }), ({ const Value t100756 = P14_48827; ({ const Value t100757[] = {Value(({ Value t100758 = add(b_48832, h4_48834); (num(t100758) - (num(w_48833) * 0.2)); }))}; invoke(t100756, NM(241), SITE(66420), t100757, uint32_t(1)); }); }), ({ const Value t100759 = P14_48827; ({ const Value t100760[] = {add(a2_48831, Value((num(w_48833) / 2.0)))}; invoke(t100759, NM(83), SITE(66421), t100760, uint32_t(1)); }); }), ({ const Value t100761 = P14_48827; ({ const Value t100762[] = {add(b_48832, h4_48834)}; invoke(t100761, NM(241), SITE(66422), t100762, uint32_t(1)); }); })}; invoke(t100752, NM(212), SITE(66423), t100753, uint32_t(4)); }); });
(void)({ const Value t100763 = c2_48830; ({ const Value t100764[] = {({ const Value t100765 = P14_48827; ({ const Value t100766[] = {add(a2_48831, w_48833)}; invoke(t100765, NM(83), SITE(66424), t100766, uint32_t(1)); }); }), ({ const Value t100767 = P14_48827; ({ const Value t100768[] = {Value(({ Value t100769 = add(b_48832, h4_48834); (num(t100769) - (num(w_48833) * 0.2)); }))}; invoke(t100767, NM(241), SITE(66425), t100768, uint32_t(1)); }); }), ({ const Value t100770 = P14_48827; ({ const Value t100771[] = {add(a2_48831, w_48833)}; invoke(t100770, NM(83), SITE(66426), t100771, uint32_t(1)); }); }), ({ const Value t100772 = P14_48827; ({ const Value t100773[] = {Value(({ Value t100774 = add(b_48832, h4_48834); (num(t100774) - (num(w_48833) * 0.8)); }))}; invoke(t100772, NM(241), SITE(66427), t100773, uint32_t(1)); }); })}; invoke(t100763, NM(212), SITE(66428), t100764, uint32_t(4)); }); });
(void)({ const Value t100775 = c2_48830; ({ const Value t100776[] = {({ const Value t100777 = P14_48827; ({ const Value t100778[] = {add(a2_48831, w_48833)}; invoke(t100777, NM(83), SITE(66429), t100778, uint32_t(1)); }); }), ({ const Value t100779 = P14_48827; ({ const Value t100780[] = {b_48832}; invoke(t100779, NM(241), SITE(66430), t100780, uint32_t(1)); }); })}; invoke(t100775, NM(165), SITE(66431), t100776, uint32_t(2)); }); });
}
}
(void)({ const Value t100783 = ({ const Value t100781 = P14_48827; ({ const Value t100782[] = {q2_48829}; invoke(t100781, NM(173), SITE(66432), t100782, uint32_t(1)); }); }); set(c2_48830, NM(25), t100783, SITE(66433)); t100783; });
(void)({ const Value t100784 = c2_48830; invoke(t100784, NM(161), SITE(66434), nullptr, uint32_t(0)); });
return undefined;
}
// function 12890
Value w7273(const Call& c) { (void)c;   const Value c2_49098 = c.fn->held_()[0];  Value v_49126 = c[0]; Value e_49127 = c[1]; 
return ({ const Value t101635 = c2_49098; const Value t101636 = element(t101635, (truthy(e_49127) ? TX(102) : TX(103))); ({ const Value t101637[] = {element(v_49126, 0.0), element(v_49126, 1.0)}; call(t101636, t101635, t101637, uint32_t(2)); }); });
}
// snowman 14426
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value K_49815 = c[0]; Value q2_49816 = c[1]; Value T4_49817 = c[2]; 
const Value t103496 = K_49815; needObject(t103496); Value c2_49818 = get(t103496, NM(128), SITE(68257)); Value css12_49819 = get(t103496, NM(233), SITE(68258)); Value L3_49820 = get(t103496, NM(171), SITE(68259)); const Value t103497 = T4_49817; needObject(t103497); Value x_49821 = get(t103497, NM(7), SITE(68260)); Value y_49822 = get(t103497, NM(8), SITE(68261)); Value m3_49823 = get(t103497, NM(235), SITE(68262));
(void)({ const Value t103498 = T4_49817; ({ const Value t103499[] = {x_49821, y_49822, Value(0.7)}; invoke(t103498, NM(315), SITE(68263), t103499, uint32_t(3)); }); });
(void)({ const Value t103503 = ({ const Value t103500[] = {({ const Value t103501 = K_49815; ({ const Value t103502[] = {get(L3_49820, NM(78), SITE(68264)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49820, NM(263), SITE(68265))))))}; invoke(t103501, NM(234), SITE(68266), t103502, uint32_t(3)); }); })}; call(css12_49819, undefined, t103500, uint32_t(1)); }); set(c2_49818, NM(25), t103503, SITE(68267)); t103503; });
(void)({ const Value t103504 = get(T4_49817, NM(239), SITE(68268)); set(c2_49818, NM(158), t103504, SITE(68269)); t103504; });
(void)({ const double t103505 = 0.9; set(c2_49818, NM(162), Value(t103505), SITE(68270)); t103505; });
for (Walk t103506(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103506.next();) { const Value t103507 = listOf(t103506.now()); Value b_49824 = element(t103507, 0.0); Value r_49825 = element(t103507, 1.0);
{
(void)({ const Value t103508 = c2_49818; invoke(t103508, NM(159), SITE(68271), nullptr, uint32_t(0)); });
(void)({ const Value t103509 = c2_49818; ({ const Value t103510[] = {x_49821, Value((num(y_49822) - (num(b_49824) * num(m3_49823)))), Value((num(r_49825) * num(m3_49823))), Value(0.0), Value(G.TAU11_539)}; invoke(t103509, NM(175), SITE(68272), t103510, uint32_t(5)); }); });
(void)({ const Value t103511 = c2_49818; invoke(t103511, NM(161), SITE(68273), nullptr, uint32_t(0)); });
(void)({ const Value t103512 = c2_49818; invoke(t103512, NM(163), SITE(68274), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103515 = ({ const Value t103513 = T4_49817; ({ const Value t103514[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103513, NM(161), SITE(68275), t103514, uint32_t(1)); }); }); set(c2_49818, NM(25), t103515, SITE(68276)); t103515; });
(void)({ const Value t103516 = c2_49818; invoke(t103516, NM(159), SITE(68277), nullptr, uint32_t(0)); });
(void)({ const Value t103517 = c2_49818; ({ const Value t103518[] = {x_49821, Value((num(y_49822) - (1.86 * num(m3_49823))))}; invoke(t103517, NM(166), SITE(68278), t103518, uint32_t(2)); }); });
(void)({ const Value t103519 = c2_49818; ({ const Value t103520[] = {add(x_49821, Value((0.38 * num(m3_49823)))), Value((num(y_49822) - (1.8 * num(m3_49823))))}; invoke(t103519, NM(165), SITE(68279), t103520, uint32_t(2)); }); });
(void)({ const Value t103521 = c2_49818; ({ const Value t103522[] = {x_49821, Value((num(y_49822) - (1.77 * num(m3_49823))))}; invoke(t103521, NM(165), SITE(68280), t103522, uint32_t(2)); }); });
(void)({ const Value t103523 = c2_49818; invoke(t103523, NM(161), SITE(68281), nullptr, uint32_t(0)); });
(void)({ const Value t103524 = TX(286); set(c2_49818, NM(25), t103524, SITE(68282)); t103524; });
(void)({ const Value t103525 = c2_49818; ({ const Value t103526[] = {Value((num(x_49821) - (0.28 * num(m3_49823)))), Value((num(y_49822) - (2.14 * num(m3_49823)))), Value((0.56 * num(m3_49823))), Value((0.08 * num(m3_49823)))}; invoke(t103525, NM(44), SITE(68283), t103526, uint32_t(4)); }); });
(void)({ const Value t103527 = c2_49818; ({ const Value t103528[] = {Value((num(x_49821) - (0.2 * num(m3_49823)))), Value((num(y_49822) - (2.5 * num(m3_49823)))), Value((0.4 * num(m3_49823))), Value((0.38 * num(m3_49823)))}; invoke(t103527, NM(44), SITE(68284), t103528, uint32_t(4)); }); });
for (Walk t103529(listed({Value(1.15), Value(1.38)})); t103529.next();) { Value b_49826 = t103529.now();
(void)({ const Value t103530 = c2_49818; ({ const Value t103531[] = {add(x_49821, Value((0.02 * num(m3_49823)))), Value((num(y_49822) - (num(b_49826) * num(m3_49823)))), Value(1.5), Value(1.5)}; invoke(t103530, NM(44), SITE(68285), t103531, uint32_t(4)); }); });
}
if (less(get(get(K_49815, NM(171), SITE(68286)), NM(352), SITE(68287)), Value((-2.0)), 1)) {
{
(void)({ const Value t103532 = K_49815; ({ const Value t103533[] = {add(get(q2_49816, NM(77), SITE(68288)), Value(1.6)), get(q2_49816, NM(108), SITE(68289)), ({ const Value t103534[] = {K_49815, get(q2_49816, NM(110), SITE(68290)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_557, undefined, t103534, uint32_t(3)); })}; invoke(t103532, NM(125), SITE(68291), t103533, uint32_t(3)); }); });
(void)({ const Value t103535 = K_49815; ({ const Value t103536[] = {Value((num(get(q2_49816, NM(77), SITE(68292))) - 1.5)), get(q2_49816, NM(108), SITE(68293)), ({ const Value t103537[] = {K_49815, add(get(q2_49816, NM(110), SITE(68294)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_557, undefined, t103537, uint32_t(3)); })}; invoke(t103535, NM(125), SITE(68295), t103536, uint32_t(3)); }); });
}
}
return undefined;
}
// solarfield 15880
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50488 = c[0]; Value i_50489 = c[1]; Value T4_50490 = c[2]; 
double n3_50491 = 5.0;
{ double e_50493 = (n3_50491 - 1.0);
for (; (e_50493 >= 0.0); (e_50493 = (e_50493 - 1.0))) {
{
Value z_50494 = ({ Value t105667 = get(i_50489, NM(108), SITE(69715)); add(t105667, Value((e_50493 * 9.0))); }); double m3_50495 = ({ Value t105668 = get(K_50488, NM(181), SITE(69716)); (num(t105668) / num(add(z_50494, get(K_50488, NM(285), SITE(69717))))); }); Value y_50496 = ({ const Value t105669 = K_50488; ({ const Value t105670[] = {({ const Value t105671 = get(K_50488, NM(78), SITE(69718)); ({ const Value t105672[] = {get(i_50489, NM(77), SITE(69719)), z_50494}; invoke(t105671, NM(53), SITE(69720), t105672, uint32_t(2)); }); }), z_50494}; invoke(t105669, NM(297), SITE(69721), t105670, uint32_t(2)); }); }); Value P15_50497 = f126(K_50488, ({ Obj* t105673 = object(4); copyInto(t105673, T4_50490); t105673->put(NM(235), Value(m3_50495)); t105673->put(NM(83), ({ const Value t105674 = K_50488; ({ const Value t105675[] = {get(i_50489, NM(77), SITE(69722)), z_50494}; invoke(t105674, NM(296), SITE(69723), t105675, uint32_t(2)); }); })); t105673->put(NM(8), y_50496); Value{t105673}; }), undefined); double W8_50498 = (66.0 + (12.0 * num(({ const Value t105676 = T4_50490; ({ const Value t105677[] = {Value(1.0)}; invoke(t105676, NM(126), SITE(69724), t105677, uint32_t(1)); }); }))));
(void)({ const Value t105678 = P15_50497; ({ const Value t105679[] = {({ const Value t105680 = global(NM(154), SITE(69725)); ({ const Value t105681[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7446, "", 2, {Value(W8_50498)}, 2))}; invoke(t105680, NM(100), SITE(69726), t105681, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105678, NM(246), SITE(69727), t105679, uint32_t(3)); }); });
Value g_50499 = ({ const Value t105682 = K_50488; ({ const Value t105683[] = {({ const Value t105684 = K_50488; ({ const Value t105685[] = {({ const Value t105686 = K_50488; ({ const Value t105687[] = {({ const Value t105688 = get(K_50488, NM(171), SITE(69728)); ({ const Value t105689[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105688, NM(267), SITE(69729), t105689, uint32_t(1)); }); }), get(get(K_50488, NM(171), SITE(69730)), NM(274), SITE(69731)), Value((0.22 + (0.3 * num(get(get(K_50488, NM(171), SITE(69732)), NM(282), SITE(69733))))))}; invoke(t105686, NM(234), SITE(69734), t105687, uint32_t(3)); }); }), get(get(K_50488, NM(171), SITE(69735)), NM(78), SITE(69736)), Value((0.4 * num(get(get(K_50488, NM(171), SITE(69737)), NM(203), SITE(69738)))))}; invoke(t105684, NM(234), SITE(69739), t105685, uint32_t(3)); }); })}; invoke(t105682, NM(233), SITE(69740), t105683, uint32_t(1)); }); });
(void)({ const Value t105690 = P15_50497; ({ const Value t105691[] = {listed({listed({Value((-W8_50498)), Value(0.7)}), listed({Value(((-W8_50498) + 0.8)), Value(2.7)}), listed({Value((W8_50498 + 0.8)), Value(2.7)}), listed({Value(W8_50498), Value(0.7)})}), (less(get(K_50488, NM(332), SITE(69741)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50499)}; invoke(t105690, NM(245), SITE(69742), t105691, uint32_t(2)); }); });
if ((m3_50495 > 1.2)) {
(void)({ const Value t105692 = P15_50497; ({ const Value t105693[] = {({ Arr* t105694 = array(2); spread(t105694, ({ const Value t105695 = global(NM(154), SITE(69743)); ({ const Value t105696[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7447, "", 2, {Value(W8_50498)}, 2))}; invoke(t105695, NM(100), SITE(69744), t105696, uint32_t(2)); }); })); t105694->push(listed({listed({Value(((-W8_50498) + 0.4)), Value(1.7)}), listed({Value((W8_50498 + 0.4)), Value(1.7)})})); Value{t105694}; }), ({ const Value t105697 = K_50488; ({ const Value t105698[] = {G.WHITE2_393, Value(0.28)}; invoke(t105697, NM(233), SITE(69745), t105698, uint32_t(2)); }); }), Value(0.6)}; invoke(t105692, NM(246), SITE(69746), t105693, uint32_t(3)); }); });
}
}
} }
Value P14_50492 = f126(K_50488, T4_50490, undefined);
(void)({ const Value t105699 = P14_50492; ({ const Value t105700[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105699, NM(82), SITE(69747), t105700, uint32_t(5)); }); });
return undefined;
}
// house7 16316
Value w7475(const Call& c) { (void)c;   const Value K_50725 = c.fn->held_()[0]; const Value T4_50727 = c.fn->held_()[1]; const double m3_50729 = num(c.fn->held_()[2]); const Value i_50726 = c.fn->held_()[3];  const Value t106484 = listOf(c[0]); Value a2_50741 = element(t106484, 0.0); Value up6_50742 = element(t106484, 1.0); Value e_50743 = element(t106484, 2.0); 
return ({ const Value t106485 = get(get(K_50725, NM(119), SITE(70220)), NM(78), SITE(70221)); ({ const Value t106486[] = {K_50725, ({ Value t106487 = get(T4_50727, NM(83), SITE(70222)); add(t106487, Value((num(a2_50741) * m3_50729))); }), Value((({ Value t106488 = get(T4_50727, NM(8), SITE(70223)); (num(t106488) - (num(up6_50742) * m3_50729)); }) + 1.0)), Value((m3_50729 * (0.94 + (0.12 * num(({ const Value t106489 = T4_50727; ({ const Value t106490[] = {Value(3.0), e_50743}; invoke(t106489, NM(126), SITE(70224), t106490, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106491 = get(i_50726, NM(106), SITE(70225)); add(t106491, Value((num(e_50743) * 7.0))); }), Value((21.0 + Jmod(num(e_50743), 3.0))), get(i_50726, NM(108), SITE(70226)), get(i_50726, NM(77), SITE(70227)), ({ const Value t106492 = get(K_50725, NM(171), SITE(70228)); ({ const Value t106493[] = {({ const Value t106494 = T4_50727; ({ const Value t106495[] = {Value(4.0), e_50743}; invoke(t106494, NM(126), SITE(70229), t106495, uint32_t(2)); }); }), ({ const Value t106496 = T4_50727; ({ const Value t106497[] = {Value(5.0), e_50743}; invoke(t106496, NM(126), SITE(70230), t106497, uint32_t(2)); }); })}; invoke(t106492, NM(269), SITE(70231), t106493, uint32_t(2)); }); }), Value((less(({ const Value t106498 = T4_50727; ({ const Value t106499[] = {Value(6.0), e_50743}; invoke(t106498, NM(126), SITE(70232), t106499, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50742)))})}; invoke(t106485, NM(1414), SITE(70233), t106486, uint32_t(5)); }); });
}
// on13 16835
double f7539(Value X_51143, Value sd_51126, Value K_51117) { Globals& G = *now_; 
return ({ Value t107475 = ({ const Value t107472[] = {sd_51126, X_51143}; call(G.pit_588, undefined, t107472, uint32_t(2)); }); (num(t107475) * num(({ const Value t107473 = get(K_51117, NM(119), SITE(70803)); ({ const Value t107474[] = {X_51143, Value(function(w7540, "", 1, {}, 2))}; invoke(t107473, NM(302), SITE(70804), t107474, uint32_t(2)); }); }))); });
}
Value w7539(const Call& c) { (void)c; const Value sd_51126 = c.fn->held_()[0]; const Value K_51117 = c.fn->held_()[1]; return Value(f7539(c[0], sd_51126, K_51117)); }
// a2 16993
double f7549(Value q2_51208, Value sd_51203, Value n3_51205) { Globals& G = *now_; 
return double(i32((num(({ const Value t107527[] = {sd_51203, Value(1752.0), q2_51208}; call(G.hash_226, undefined, t107527, uint32_t(3)); })) * num(n3_51205))) | i32(0.0));
}
// function 17300
Value w7565(const Call& c) { Globals& G = *now_; (void)c;     Value K_51261 = c[0]; Value i_51262 = c[1]; Value T4_51263 = c[2]; 
Value key7_51264 = ({ Value t107677 = add(get(get(K_51261, NM(119), SITE(70937)), NM(106), SITE(70938)), TX(115)); add(t107677, get(i_51262, NM(77), SITE(70939))); });
Value g_51265 = ({ const Value t107678 = G.capes_632; ({ const Value t107679[] = {key7_51264}; invoke(t107678, NM(176), SITE(70940), t107679, uint32_t(1)); }); });
if (!truthy(g_51265)) {
{
(void)(g_51265 = made(SHAPE(842), {Value(1.0)}));
Value eye4_51267 = add(({ const Value t107680 = get(K_51261, NM(119), SITE(70941)); ({ const Value t107681[] = {get(i_51262, NM(77), SITE(70942))}; invoke(t107680, NM(40), SITE(70943), t107681, uint32_t(1)); }); }), Value(4.6));
{ double e_51268 = 0.0;
for (; truthy(({ const bool t107683 = (e_51268 < 60.0); !t107683 ? Value(t107683) : get(g_51265, NM(1186), SITE(70944)); })); (e_51268 = (e_51268 + 1.0))) {
{
Value X_51269 = ({ Value t107685 = get(i_51262, NM(77), SITE(70945)); add(t107685, Value((({ double t107684 = (truthy(double(i32(e_51268) & i32(1.0))) ? 1.0 : (-1.0)); (t107684 * double(i32(e_51268) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51270 = ({ Value t107686 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107686, Jmod(double(i32(e_51268) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51271 = ({ const Value t107687 = get(K_51261, NM(78), SITE(70946)); ({ const Value t107688[] = {X_51269, z_51270}; invoke(t107687, NM(53), SITE(70947), t107688, uint32_t(2)); }); });
if (less(h4_51271, Value(22.0), 0)) {
continue;
}
bool ok2_51272 = true;
{ double p_51273 = 54.0;
for (; (({ double t107690 = p_51273; (t107690 < (num(z_51270) - 30.0)); }) && ok2_51272); (void)(p_51273 = (p_51273 * 1.1))) {
if (({ double t107694 = ({ double t107693 = (num(({ const Value t107691 = get(K_51261, NM(78), SITE(70948)); ({ const Value t107692[] = {X_51269, Value(p_51273)}; invoke(t107691, NM(53), SITE(70949), t107692, uint32_t(2)); }); })) - num(eye4_51267)); (t107693 / p_51273); }); (t107694 > (((num(h4_51271) - num(eye4_51267)) / num(z_51270)) + 0.004)); })) {
(void)(ok2_51272 = false);
}
} }
if (ok2_51272) {
(void)(g_51265 = made(SHAPE(1286), {X_51269, z_51270}));
}
}
} }
if (less(get(G.capes_632, NM(177), SITE(70950)), Value(200.0), 1)) {
(void)({ const Value t107695 = G.capes_632; invoke(t107695, NM(178), SITE(70951), nullptr, uint32_t(0)); });
}
(void)({ const Value t107696 = G.capes_632; ({ const Value t107697[] = {key7_51264, g_51265}; invoke(t107696, NM(179), SITE(70952), t107697, uint32_t(2)); }); });
}
}
if (truthy(get(g_51265, NM(1186), SITE(70953)))) {
return undefined;
}
double m3_51266 = ({ Value t107699 = get(K_51261, NM(181), SITE(70954)); (num(t107699) / num(({ Value t107698 = get(g_51265, NM(108), SITE(70955)); add(t107698, get(K_51261, NM(285), SITE(70956))); }))); });
(void)({ const Value t107700 = G.sights2_579; ({ const Value t107701[] = {K_51261, ({ Obj* t107702 = object(3); copyInto(t107702, i_51262); t107702->put(NM(77), get(g_51265, NM(83), SITE(70957))); t107702->put(NM(108), get(g_51265, NM(108), SITE(70958))); Value{t107702}; }), ({ Obj* t107703 = object(5); copyInto(t107703, T4_51263); t107703->put(NM(83), ({ const Value t107704 = K_51261; ({ const Value t107705[] = {get(g_51265, NM(83), SITE(70959)), get(g_51265, NM(108), SITE(70960))}; invoke(t107704, NM(296), SITE(70961), t107705, uint32_t(2)); }); })); t107703->put(NM(8), add(({ const Value t107706 = K_51261; ({ const Value t107707[] = {({ const Value t107708 = get(K_51261, NM(78), SITE(70962)); ({ const Value t107709[] = {get(g_51265, NM(83), SITE(70963)), get(g_51265, NM(108), SITE(70964))}; invoke(t107708, NM(53), SITE(70965), t107709, uint32_t(2)); }); }), get(g_51265, NM(108), SITE(70966))}; invoke(t107706, NM(297), SITE(70967), t107707, uint32_t(2)); }); }), Value(1.0))); t107703->put(NM(235), Value(m3_51266)); t107703->put(NM(240), ({ const Value t107710[] = {K_51261, get(g_51265, NM(108), SITE(70968))}; call(G.near22_602, undefined, t107710, uint32_t(2)); })); Value{t107703}; })}; invoke(t107700, NM(2672), SITE(70969), t107701, uint32_t(3)); }); });
return undefined;
}
// function 18084
Value w7623(const Call& c) { (void)c;     Value b_51499 = c[0]; 
return listed({listed({Value((-8.0)), b_51499}), listed({Value((-2.6)), b_51499})});
}
// plough 18403
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51687 = c[0]; Value q2_51688 = c[1]; Value T4_51689 = c[2]; 
Value doy_51690 = ({ const Value t108725[] = {K_51687}; call(G.doyOf_402, undefined, t108725, uint32_t(1)); }); bool on13_51691 = ((less(doy_51690, Value(250.0), 1) && less(doy_51690, Value(330.0), 0)) || (less(doy_51690, Value(66.0), 1) && less(doy_51690, Value(118.0), 0))); Value g_51692 = ({ const Value t108726[] = {K_51687, Value(80.0), Value(2.0), Value((num(({ const Value t108727 = T4_51689; ({ const Value t108728[] = {Value(1.0)}; invoke(t108727, NM(126), SITE(71620), t108728, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108726, uint32_t(4)); }); Value X_51693 = ((on13_51691 && less(get(get(K_51687, NM(120), SITE(71624)), NM(488), SITE(71625)), Value(0.4), 0)) ? ({ Value t108729 = get(q2_51688, NM(77), SITE(71621)); add(t108729, get(g_51692, NM(7), SITE(71622))); }) : get(q2_51688, NM(77), SITE(71623))); Value d_51694 = get(g_51692, NM(114), SITE(71626));
(void)({ const Value t108730 = K_51687; ({ const Value t108731[] = {made(SHAPE(1262), {TX(1798), X_51693, d_51694, Value((on13_51691 ? 2.0 : 0.0)), Value(4.6), ({ Value t108732 = listed({TX(961), TX(6622), TX(6623)}); element(t108732, Jmod(std::fabs(num(get(q2_51688, NM(110), SITE(71627)))), 3.0)); }), get(g_51692, NM(80), SITE(71628)), Value(less(get(get(K_51687, NM(171), SITE(71629)), NM(352), SITE(71630)), Value(1.0), 1))}), get(q2_51688, NM(108), SITE(71631)), get(T4_51689, NM(1435), SITE(71632))}; invoke(t108730, NM(1476), SITE(71633), t108731, uint32_t(3)); }); });
const Value t108735 = listOf(({ const Value t108733 = T4_51689; ({ const Value t108734[] = {Value((num(X_51693) - (num(d_51694) * 3.4)))}; invoke(t108733, NM(53), SITE(71634), t108734, uint32_t(1)); }); })); Value x_51695 = element(t108735, 0.0); Value y_51696 = element(t108735, 1.0); Value P14_51697 = ({ Value t108737 = ({ Obj* t108736 = object(3); copyInto(t108736, T4_51689); t108736->put(NM(7), x_51695); t108736->put(NM(8), y_51696); Value{t108736}; }); f126(K_51687, t108737, made(SHAPE(183), {d_51694})); });
(void)({ const Value t108738 = P14_51697; ({ const Value t108739[] = {({ Arr* t108740 = array(3); t108740->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108740->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108740, ({ const Value t108741 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108742[] = {Value(function(w7651, "", 1, {}, 2))}; invoke(t108741, NM(16), SITE(71635), t108742, uint32_t(1)); }); })); Value{t108740}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108738, NM(246), SITE(71636), t108739, uint32_t(3)); }); });
if ((on13_51691 && less(get(get(K_51687, NM(171), SITE(71637)), NM(352), SITE(71638)), Value((-2.0)), 1))) {
{
const Value t108743 = K_51687; needObject(t108743); Value c2_51699 = get(t108743, NM(128), SITE(71639));
(void)({ const Value t108744 = c2_51699; invoke(t108744, NM(159), SITE(71640), nullptr, uint32_t(0)); });
{ double e_51700 = 0.0;
for (; (e_51700 < 11.0); (e_51700 = (e_51700 + 1.0))) {
(void)({ const Value t108746 = K_51687; ({ const Value t108747[] = {c2_51699, ({ const Value t108748 = P14_51697; ({ const Value t108749[] = {Value(({ double t108751 = ((-4.0) - (1.5 * e_51700)); (t108751 + (1.4 * std::sin(({ double t108750 = (num(get(K_51687, NM(123), SITE(71641))) * 0.9); (t108750 + (e_51700 * 2.0)); })))); }))}; invoke(t108748, NM(83), SITE(71642), t108749, uint32_t(1)); }); }), ({ const Value t108752 = P14_51697; ({ const Value t108753[] = {Value(({ double t108756 = (1.4 + (1.6 * num(({ const Value t108754[] = {get(q2_51688, NM(110), SITE(71643)), Value(e_51700)}; call(G.hash_226, undefined, t108754, uint32_t(2)); })))); (t108756 + (0.8 * std::sin(({ double t108755 = (num(get(K_51687, NM(123), SITE(71644))) * 1.3); (t108755 + e_51700); })))); }))}; invoke(t108752, NM(241), SITE(71645), t108753, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51689, NM(235), SITE(71646))))), Value(({ double t108757 = (num(get(K_51687, NM(123), SITE(71647))) * 19.0); (t108757 + (e_51700 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108746, NM(1484), SITE(71648), t108747, uint32_t(8)); }); });
} }
(void)({ const Value t108762 = ({ const Value t108758 = K_51687; ({ const Value t108759[] = {({ const Value t108760 = K_51687; ({ const Value t108761[] = {get(get(K_51687, NM(171), SITE(71649)), NM(48), SITE(71650)), G.WHITE2_393, Value((0.5 * num(get(get(K_51687, NM(171), SITE(71651)), NM(263), SITE(71652)))))}; invoke(t108760, NM(234), SITE(71653), t108761, uint32_t(3)); }); })}; invoke(t108758, NM(233), SITE(71654), t108759, uint32_t(1)); }); }); set(c2_51699, NM(158), t108762, SITE(71655)); t108762; });
(void)({ const double t108763 = 1.1; set(c2_51699, NM(162), Value(t108763), SITE(71656)); t108763; });
(void)({ const Value t108764 = c2_51699; invoke(t108764, NM(163), SITE(71657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// scouts 18544
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value K_51769 = c[0]; Value q2_51770 = c[1]; Value T4_51771 = c[2]; 
Value P14_51772 = f126(K_51769, T4_51771, undefined);
for (Walk t109019(listed({Value((-5.0)), Value(1.6)})); t109019.next();) { Value a2_51773 = t109019.now();
{
(void)({ const Value t109020 = P14_51772; ({ const Value t109021[] = {listed({listed({Value((num(a2_51773) - 2.3)), Value(0.0)}), listed({Value((num(a2_51773) - 1.7)), Value(1.7)}), listed({Value((num(a2_51773) - 0.15)), Value(3.0)}), listed({add(a2_51773, Value(0.15)), Value(3.0)}), listed({add(a2_51773, Value(1.7)), Value(1.7)}), listed({add(a2_51773, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t109020, NM(245), SITE(71809), t109021, uint32_t(2)); }); });
(void)({ const Value t109022 = P14_51772; ({ const Value t109023[] = {listed({listed({Value((num(a2_51773) - 0.4)), Value(0.0)}), listed({a2_51773, Value(1.9)}), listed({add(a2_51773, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t109022, NM(245), SITE(71810), t109023, uint32_t(2)); }); });
(void)({ const Value t109024 = P14_51772; ({ const Value t109025[] = {listed({listed({listed({Value((num(a2_51773) - 0.3)), Value(2.8)}), listed({add(a2_51773, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51773, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51773) - 0.4)), Value(3.5)})})}), get(P14_51772, NM(239), SITE(71811)), Value(1.0)}; invoke(t109024, NM(246), SITE(71812), t109025, uint32_t(3)); }); });
}
}
(void)({ const Value t109026 = P14_51772; ({ const Value t109027[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51772, NM(239), SITE(71813)), Value(1.2)}; invoke(t109026, NM(246), SITE(71814), t109027, uint32_t(3)); }); });
(void)({ const Value t109028 = P14_51772; ({ const Value t109029[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51769, NM(123), SITE(71815))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51769, NM(123), SITE(71816))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t109028, NM(245), SITE(71817), t109029, uint32_t(2)); }); });
if (truthy(({ const Value t109031 = ({ const Value t109030[] = {K_51769}; call(G.warm3_643, undefined, t109030, uint32_t(1)); }); !truthy(t109031) ? t109031 : Value(less(get(get(K_51769, NM(171), SITE(71818)), NM(352), SITE(71819)), Value((-12.0)), 1)); }))) {
{
{ double e_51774 = 0.0;
for (; (e_51774 < 5.0); (e_51774 = (e_51774 + 1.0))) {
(void)({ const Value t109033 = K_51769; ({ const Value t109034[] = {Value(({ double t109035 = (num(get(q2_51770, NM(77), SITE(71820))) - 2.0); (t109035 + (e_51774 * 1.4)); })), get(q2_51770, NM(108), SITE(71821)), ({ const Value t109036[] = {K_51769, ({ Value t109037 = get(q2_51770, NM(110), SITE(71822)); add(t109037, Value(e_51774)); }), made(SHAPE(1309), {TX(6640), TX(6641), Value(0.0), (truthy(double(i32(e_51774) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51774 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_403, undefined, t109036, uint32_t(3)); })}; invoke(t109033, NM(125), SITE(71823), t109034, uint32_t(3)); }); });
} }
(void)({ const Value t109038 = P14_51772; ({ const Value t109039[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t109038, NM(259), SITE(71824), t109039, uint32_t(6)); }); });
(void)({ const Value t109040 = P14_51772; ({ const Value t109041[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t109040, NM(257), SITE(71825), t109041, uint32_t(6)); }); });
}
}
return undefined;
}
// hole 19706
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51877 = c[0]; 
Value h4_51878 = ({ const Value t109175 = G.holes_682; ({ const Value t109176[] = {q2_51877}; invoke(t109175, NM(176), SITE(71871), t109176, uint32_t(1)); }); });
if (!truthy(h4_51878)) {
{
(void)(h4_51878 = construct(global(NM(369), SITE(71872)), nullptr, uint32_t(0)));
(void)({ const Value t109177 = h4_51878; ({ const Value t109178[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109177, NM(214), SITE(71873), t109178, uint32_t(4)); }); });
(void)({ const Value t109179 = h4_51878; ({ const Value t109180[] = {q2_51877}; invoke(t109179, NM(2678), SITE(71874), t109180, uint32_t(1)); }); });
(void)({ const Value t109181 = G.holes_682; ({ const Value t109182[] = {q2_51877, h4_51878}; invoke(t109181, NM(179), SITE(71875), t109182, uint32_t(2)); }); });
}
}
return h4_51878;
}
// ok2 22816
bool f7937(Value c3_52952, double top2_52942, Value no_52941, Value me_52924) { 
if ((less(c3_52952, Value((-0.1)), 0) || less(c3_52952, Value(top2_52942), 1))) {
return false;
}
{ double i_52953 = 0.0;
for (; ({ double t111921 = i_52953; less(Value(t111921), lengthOf(no_52941, SITE(74607)), 0); }); (void)(i_52953 = (i_52953 + 3.0))) {
{
if ((less(c3_52952, add(element(no_52941, i_52953), Value(0.000001)), 1) && less(c3_52952, Value((num(element(no_52941, (i_52953 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52924, add(element(no_52941, i_52953), Value(0.05)), 2) && less(c3_52952, Value((num(element(no_52941, (i_52953 + 1.0))) - 0.000001)), 3)) && ({ Value t111922 = element(no_52941, (i_52953 + 2.0)); less(t111922, Value((((num(element(no_52941, (i_52953 + 1.0))) - num(me_52924)) / 1.6) + 0.15)), 0); })) || ((less(me_52924, Value((num(element(no_52941, (i_52953 + 1.0))) - 0.05)), 3) && less(c3_52952, add(element(no_52941, i_52953), Value(0.000001)), 2)) && ({ Value t111923 = element(no_52941, (i_52953 + 2.0)); less(t111923, Value((((num(me_52924) - num(element(no_52941, i_52953))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// jump 23016
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53069 = c[0]; Value v_53070 = c[1]; Value N8_53071 = c[2]; Value t_53072 = c[3]; Value me_53073 = c[4]; Value rel_53074 = c[5]; 
Value T4_53075 = get(self, NM(830), SITE(74861));
if (({ Value t112156 = get(o_53069, NM(2773), SITE(74862)); less(t112156, get(T4_53075, NM(123), SITE(74863)), 1); })) {
return undefined;
}
Value soon2_53076 = ({ const Value t112157 = self; invoke(t112157, NM(2605), SITE(74864), nullptr, uint32_t(0)); }); Value nerve_53077 = ({ Value t112161 = ({ Value t112160 = ({ const Value t112158 = self; ({ const Value t112159[] = {o_53069}; invoke(t112158, NM(2771), SITE(74865), t112159, uint32_t(1)); }); }); add(t112160, Value((less(get(o_53069, NM(58), SITE(74866)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }); add(t112161, Value((1.9 * num(soon2_53076)))); }); double g_53078 = Jmax(0.0, ({ double t112164 = ({ Value t112162 = get(o_53069, NM(77), SITE(74867)); (num(t112162) - num(get(T4_53075, NM(77), SITE(74868)))); }); (t112164 - (num(({ Value t112163 = get(o_53069, NM(58), SITE(74869)); add(t112163, get(T4_53075, NM(58), SITE(74870))); })) / 2.0)); })); double W8_53079 = Jmin(9.0, num(add(add(t_53072, Value((num(add(({ Value t112165 = get(o_53069, NM(58), SITE(74871)); add(t112165, get(T4_53075, NM(58), SITE(74872))); }), Value(6.0))) / Jmax(2.0, num(rel_53074))))), Value(1.0)))); double lazy_53080 = ((equal(N8_53071, Value(1.0)) && !truthy(({ const Value t112166 = self; ({ const Value t112167[] = {({ Value t112168 = get(T4_53075, NM(77), SITE(74873)); add(t112168, Value((num(v_53070) * 1.5))); })}; invoke(t112166, NM(857), SITE(74874), t112167, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53074, Value(5.0), 0) && less(t_53072, add(Value(0.8), nerve_53077), 0)) && ({ Value t112169 = get(o_53069, NM(760), SITE(74875)); equal(t112169, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112171 = less(({ const Value t112170 = T4_53075; invoke(t112170, NM(1269), SITE(74876), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53069, NM(760), Value(t112171), SITE(74877)); t112171; });
}
if (truthy(({ const Value t112178 = ({ const Value t112173 = ({ const bool t112172 = less(rel_53074, Value(5.0), 0); !t112172 ? Value(t112172) : get(o_53069, NM(760), SITE(74878)); }); !truthy(t112173) ? t112173 : Value(less(t_53072, add(Value(0.8), nerve_53077), 0)); }); !truthy(t112178) ? t112178 : Value(less(get(({ const Value t112174 = T4_53075; ({ const Value t112175[] = {o_53069, get(o_53069, NM(53), SITE(74879)), ({ const Value t112177 = self; Value t112176 = get(t112177, NM(126), SITE(74880)); if (!truthy(t112176)) { t112176 = Value(object()); set(t112177, NM(126), t112176, SITE(74881)); } t112176; })}; invoke(t112174, NM(91), SITE(74882), t112175, uint32_t(3)); }); }), NM(359), SITE(74883)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112179 = add(get(T4_53075, NM(123), SITE(74884)), Value(2.4)); set(o_53069, NM(2773), t112179, SITE(74885)); t112179; });
(void)({ const double t112180 = 2.4; set(o_53069, NM(2763), Value(t112180), SITE(74886)); t112180; });
({ const Value t112181 = get(self, NM(2278), SITE(74887)); const Value t112183 = get(t112181, NM(2763), SITE(74888)); const double t112184 = (num(t112183) + 1.0); set(t112181, NM(2763), Value(t112184), SITE(74889)); t112184; });
(void)({ const Value t112185 = self; ({ const Value t112186[] = {o_53069, Value(G.DOUBLE_752), TX(6675)}; invoke(t112185, NM(2112), SITE(74890), t112186, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53076, Value(0.0), 1) && less(rel_53074, Value(7.0), 0)) && less(t_53072, add(Value(2.6), nerve_53077), 0)) && less(({ const Value t112187 = get(o_53069, NM(2777), SITE(74891)); truthy(t112187) ? t112187 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53069, NM(135), SITE(74892)), TX(1969))) && !truthy(get(o_53069, NM(593), SITE(74893)))) && ({ Value t112192 = get(({ const Value t112188 = T4_53075; ({ const Value t112189[] = {o_53069, get(o_53069, NM(53), SITE(74894)), ({ const Value t112191 = self; Value t112190 = get(t112191, NM(126), SITE(74895)); if (!truthy(t112190)) { t112190 = Value(object()); set(t112191, NM(126), t112190, SITE(74896)); } t112190; })}; invoke(t112188, NM(91), SITE(74897), t112189, uint32_t(3)); }); }), NM(359), SITE(74898)); less(t112192, add(Value(22.0), get(o_53069, NM(167), SITE(74899))), 1); }))) {
{
(void)({ const Value t112193 = add(get(T4_53075, NM(123), SITE(74900)), Value(3.0)); set(o_53069, NM(2773), t112193, SITE(74901)); t112193; });
(void)({ const double t112194 = 2.6; set(o_53069, NM(2763), Value(t112194), SITE(74902)); t112194; });
(void)({ const bool t112195 = true; set(o_53069, NM(2778), Value(t112195), SITE(74903)); t112195; });
(void)({ const Value t112197 = add(({ const Value t112196 = get(o_53069, NM(2777), SITE(74904)); truthy(t112196) ? t112196 : Value(0.0); }), Value(1.0)); set(o_53069, NM(2777), t112197, SITE(74905)); t112197; });
return undefined;
}
}
(void)({ const Value t112198 = soon2_53076; set(get(self, NM(601), SITE(74906)), NM(760), t112198, SITE(74907)); t112198; });
Value r_53081 = ({ const Value t112199 = self; ({ const Value t112200[] = {o_53069, t_53072, me_53073, Value(W8_53079)}; invoke(t112199, NM(80), SITE(74908), t112200, uint32_t(4)); }); });
(void)({ const double t112201 = 0.0; set(get(self, NM(601), SITE(74909)), NM(760), Value(t112201), SITE(74910)); t112201; });
if (truthy(r_53081)) {
{
if (((({ Value t112202 = get(r_53081, NM(2759), SITE(74911)); less(t112202, add(nerve_53077, Value(lazy_53080)), 1); }) && (g_53078 > 1.6)) || less(get(r_53081, NM(856), SITE(74912)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112203 = add(get(T4_53075, NM(123), SITE(74913)), Value(1.6)); set(o_53069, NM(2773), t112203, SITE(74914)); t112203; });
Value why_53082 = (truthy(get(r_53081, NM(854), SITE(74920))) ? TX(6678) : (truthy(get(r_53081, NM(2760), SITE(74919))) ? TX(2775) : (truthy(({ const Value t112204[] = {get(r_53081, NM(108), SITE(74915)), ({ const Value t112205 = get(T4_53075, NM(4), SITE(74916)); ({ const Value t112206[] = {get(o_53069, NM(77), SITE(74917))}; invoke(t112205, NM(116), SITE(74918), t112206, uint32_t(1)); }); })}; call(G.S__815, undefined, t112204, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112207 = self; ({ const Value t112208[] = {o_53069, r_53081, t_53072, why_53082, ((less(get(r_53081, NM(2759), SITE(74922)), Value(0.7), 1) && less(soon2_53076, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53082, TX(950)) ? (less(({ const Value t112209 = T4_53075; invoke(t112209, NM(1269), SITE(74921), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_750 : G.DOUBLE_752) : G.LONG_751)))}; invoke(t112207, NM(2774), SITE(74923), t112208, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53072, add(Value(1.35), ({ const Value t112210 = self; ({ const Value t112211[] = {o_53069}; invoke(t112210, NM(2771), SITE(74924), t112211, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112212 = add(get(T4_53075, NM(123), SITE(74925)), Value(2.4)); set(o_53069, NM(2773), t112212, SITE(74926)); t112212; });
if (((((!truthy(get(T4_53075, NM(933), SITE(74927))) && less(rel_53074, Value(5.0), 1)) && (std::fabs(({ Value t112215 = get(o_53069, NM(53), SITE(74928)); (num(t112215) - num(({ const Value t112213 = self; ({ const Value t112214[] = {get(self, NM(519), SITE(74929))}; invoke(t112213, NM(8), SITE(74930), t112214, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53069, NM(53), SITE(74931)), Value(0.5), 0)) && less(get(T4_53075, NM(924), SITE(74932)), Value(0.6), 0))) {
return ({ const Value t112216 = self; ({ const Value t112217[] = {o_53069, rel_53074, Value(g_53078)}; invoke(t112216, NM(1377), SITE(74933), t112217, uint32_t(3)); }); });
}
(void)({ const double t112218 = 2.6; set(o_53069, NM(2763), Value(t112218), SITE(74934)); t112218; });
({ const Value t112219 = get(self, NM(2278), SITE(74935)); const Value t112221 = get(t112219, NM(2763), SITE(74936)); const double t112222 = (num(t112221) + 1.0); set(t112219, NM(2763), Value(t112222), SITE(74937)); t112222; });
(void)({ const Value t112223 = self; ({ const Value t112224[] = {o_53069, Value(G.LONG_751), TX(6675)}; invoke(t112223, NM(2112), SITE(74938), t112224, uint32_t(3)); }); });
return undefined;
}
// lean 23623
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53335 = c[0]; Value to_53336 = c[1]; 
for (Walk t113125(get(self, NM(183), SITE(75895))); t113125.next();) { Value q2_53337 = t113125.now();
if ((({ Value t113126 = get(q2_53337, NM(114), SITE(75896)); !equal(t113126, get(o_53335, NM(114), SITE(75897))); }) && !truthy(get(q2_53337, NM(523), SITE(75898))))) {
{
double d_53338 = ({ double t113130 = ({ double t113128 = ({ Value t113127 = get(q2_53337, NM(77), SITE(75899)); (num(t113127) - num(get(o_53335, NM(77), SITE(75900)))); }); (t113128 * num(get(o_53335, NM(114), SITE(75901)))); }); (t113130 - (num(({ Value t113129 = get(q2_53337, NM(58), SITE(75902)); add(t113129, get(o_53335, NM(58), SITE(75903))); })) / 2.0)); });
if (((d_53338 < (({ double t113131 = (-num(get(q2_53337, NM(58), SITE(75904)))); (t113131 - num(get(o_53335, NM(58), SITE(75905)))); }) - 2.0)) || (d_53338 > ((num(({ Value t113132 = get(q2_53337, NM(167), SITE(75906)); add(t113132, get(o_53335, NM(167), SITE(75907))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53339 = ({ double t113143 = ({ double t113142 = (({ double t113141 = ({ double t113139 = std::fabs(({ Value t113137 = ({ const Value t113133 = get(self, NM(4), SITE(75908)); ({ const Value t113134[] = {get(q2_53337, NM(77), SITE(75909)), get(q2_53337, NM(53), SITE(75910)), get(q2_53337, NM(114), SITE(75911))}; invoke(t113133, NM(108), SITE(75912), t113134, uint32_t(3)); }); }); (num(t113137) - num(({ const Value t113135 = get(self, NM(4), SITE(75913)); ({ const Value t113136[] = {get(o_53335, NM(77), SITE(75914)), Value(0.0), get(o_53335, NM(114), SITE(75915))}; invoke(t113135, NM(108), SITE(75916), t113136, uint32_t(3)); }); }))); })); (t113139 - num(({ const Value t113138[] = {q2_53337}; call(G.halfOf_800, undefined, t113138, uint32_t(1)); }))); }); (t113141 - num(({ const Value t113140[] = {o_53335}; call(G.halfOf_800, undefined, t113140, uint32_t(1)); }))); }) - 0.35); (t113142 - (less(get(o_53335, NM(58), SITE(75917)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113143 - (less(get(q2_53337, NM(58), SITE(75918)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53336 = Value(({ Value t113146 = to_53336; Jmin(num(t113146), ((y_53339 / 3.7) - num(({ const Value t113144 = self; ({ const Value t113145[] = {q2_53337}; invoke(t113144, NM(2216), SITE(75919), t113145, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53336)));
}
// at 24543
Value w8035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53695 = c[0]; 
double q2_53696 = double(i32(num(i_53695)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77657)), q2_53696), i_53695)) {
return element(get(self, NM(182), SITE(77658)), q2_53696);
}
const Value t114514 = self; needObject(t114514); Value R3_53697 = get(t114514, NM(90), SITE(77659)); Value dx_53698 = get(t114514, NM(237), SITE(77660)); Value sd_53699 = get(t114514, NM(1599), SITE(77661)); Value n3_53700 = get(t114514, NM(115), SITE(77662)); double X_53701 = (num(i_53695) * num(dx_53698)); double c2_53702 = std::floor((X_53701 / num(get(R3_53697, NM(303), SITE(77663)))));
double h4_53703 = (-1000000000.0);
{ double e_53708 = (c2_53702 - 2.0);
for (; (e_53708 <= (c2_53702 + 2.0)); (e_53708 = (e_53708 + 1.0))) {
{
Value p_53709 = ({ const Value t114516 = self; ({ const Value t114517[] = {Value(e_53708)}; invoke(t114516, NM(420), SITE(77664), t114517, uint32_t(1)); }); }); double d_53710 = (X_53701 - num(get(p_53709, NM(83), SITE(77665)))); Value w_53711 = ((d_53710 < 0.0) ? get(p_53709, NM(183), SITE(77666)) : get(p_53709, NM(126), SITE(77667)));
double u_53712 = (std::fabs(d_53710) / num(w_53711)); double y_53713 = ({ Value t114520 = get(p_53709, NM(182), SITE(77668)); (num(t114520) - ({ double t114519 = ({ Value t114518 = get(p_53709, NM(182), SITE(77669)); (num(t114518) - num(get(R3_53697, NM(188), SITE(77670)))); }); (t114519 * Jpow(Jmin(1.6, u_53712), num(get(p_53709, NM(221), SITE(77671))))); })); });
if ((equal(get(p_53709, NM(56), SITE(77672)), TX(314)) && (std::fabs(d_53710) < (num(get(R3_53697, NM(303), SITE(77673))) * 0.3)))) {
{
double t_53714 = std::floor((((d_53710 / num(get(R3_53697, NM(303), SITE(77674)))) + 0.3) / 0.12)); double f3_53715 = Jmod((((d_53710 / num(get(R3_53697, NM(303), SITE(77675)))) + 0.3) / 0.12), 1.0);
(void)(y_53713 = ({ double t114523 = y_53713; Jmax(t114523, (({ double t114522 = (num(get(p_53709, NM(182), SITE(77676))) - 90.0); (t114522 - (260.0 * num(({ const Value t114521[] = {sd_53699, add(Value(1290.0), get(p_53709, NM(110), SITE(77677))), Value(t_53714)}; call(G.hash_226, undefined, t114521, uint32_t(3)); })))); }) - ((f3_53715 > 0.74) ? 420.0 : ((f3_53715 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53715 - 0.4))))))); }));
}
}
(void)(h4_53703 = ({ double t114524 = h4_53703; Jmax(t114524, y_53713); }));
}
} }
double s2_53704 = (num(get(R3_53697, NM(303), SITE(77678))) / 9.0); double r12_53705 = (1.0 - std::fabs(num(({ const Value t114525[] = {sd_53699, add(Value(1240.0), n3_53700), Value((X_53701 / s2_53704))}; call(G.noise_227, undefined, t114525, uint32_t(3)); })))); double r22_53706 = (1.0 - std::fabs(num(({ const Value t114526[] = {sd_53699, add(Value(1260.0), n3_53700), Value((X_53701 / (s2_53704 * 0.36)))}; call(G.noise_227, undefined, t114526, uint32_t(3)); })))); double k_53707 = ({ double t114528 = ({ Value t114527 = get(R3_53697, NM(428), SITE(77679)); (num(t114527) - num(get(R3_53697, NM(188), SITE(77680)))); }); (t114528 * (truthy(get(R3_53697, NM(15), SITE(77681))) ? 0.05 : 0.1)); });
(void)(h4_53703 = (h4_53703 + ((k_53707 * ((r12_53705 * r12_53705) - 0.5)) + ((k_53707 * 0.55) * (r22_53706 - 0.6)))));
(void)({ const Value t114529 = i_53695; put(get(self, NM(110), SITE(77682)), Value(q2_53696), t114529); t114529; });
(void)({ Value t114531 = get(self, NM(182), SITE(77683)); ({ const double t114530 = h4_53703; put(t114531, Value(q2_53696), Value(t114530)); t114530; }); });
return Value(h4_53703);
}
// face 29564
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54466 = c.fn->held_()[0];  Value v_54469 = c[0]; 
return ({ const Value t115879 = K_54466; ({ const Value t115880[] = {({ const Value t115881 = K_54466; ({ const Value t115882[] = {({ const Value t115883 = K_54466; ({ const Value t115884[] = {({ const Value t115885 = get(K_54466, NM(171), SITE(78368)); ({ const Value t115886[] = {({ const Value t115887[] = {v_54469}; call(G.hx2_1039, undefined, t115887, uint32_t(1)); })}; invoke(t115885, NM(267), SITE(78369), t115886, uint32_t(1)); }); }), get(get(K_54466, NM(171), SITE(78370)), NM(78), SITE(78371)), Value(0.1)}; invoke(t115883, NM(234), SITE(78372), t115884, uint32_t(3)); }); }), ({ const Value t115888 = K_54466; ({ const Value t115889[] = {({ const Value t115890[] = {v_54469}; call(G.hx2_1039, undefined, t115890, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115888, NM(234), SITE(78373), t115889, uint32_t(3)); }); }), get(get(K_54466, NM(171), SITE(78374)), NM(203), SITE(78375))}; invoke(t115881, NM(234), SITE(78376), t115882, uint32_t(3)); }); })}; invoke(t115879, NM(233), SITE(78377), t115880, uint32_t(1)); }); });
}
// shop 30451
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value K_54637 = c[0]; Value i_54638 = c[1]; Value B12_54639 = c[2]; Value T4_54640 = c[3]; 
(void)({ const Value t116547 = B12_54639; ({ const Value t116548[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116549 = T4_54640; ({ const Value t116550[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116549, NM(633), SITE(78871), t116550, uint32_t(1)); }); })}; invoke(t116547, NM(214), SITE(78872), t116548, uint32_t(5)); }); });
(void)({ const Value t116551 = B12_54639; ({ const Value t116552[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116553 = T4_54640; ({ const Value t116554[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116553, NM(633), SITE(78873), t116554, uint32_t(1)); }); })}; invoke(t116551, NM(278), SITE(78874), t116552, uint32_t(2)); }); });
(void)({ const Value t116555 = B12_54639; ({ const Value t116556[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116557 = T4_54640; ({ const Value t116558[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116557, NM(633), SITE(78875), t116558, uint32_t(1)); }); })}; invoke(t116555, NM(214), SITE(78876), t116556, uint32_t(5)); }); });
(void)({ const Value t116559 = B12_54639; ({ const Value t116560[] = {({ const Value t116561 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116562[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116561, NM(16), SITE(78877), t116562, uint32_t(1)); }); })}; invoke(t116559, NM(246), SITE(78878), t116560, uint32_t(1)); }); });
(void)({ const Value t116563 = B12_54639; ({ const Value t116564[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116565 = T4_54640; ({ const Value t116566[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116565, NM(633), SITE(78879), t116566, uint32_t(1)); }); })}; invoke(t116563, NM(214), SITE(78880), t116564, uint32_t(5)); }); });
(void)({ const Value t116567 = B12_54639; ({ const Value t116568[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116569 = T4_54640; ({ const Value t116570[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116569, NM(633), SITE(78881), t116570, uint32_t(1)); }); })}; invoke(t116567, NM(214), SITE(78882), t116568, uint32_t(5)); }); });
(void)({ const Value t116571 = T4_54640; ({ const Value t116572[] = {B12_54639}; invoke(t116571, NM(419), SITE(78883), t116572, uint32_t(1)); }); });
(void)({ const Value t116573 = B12_54639; ({ const Value t116574[] = {TX(6721), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116575 = K_54637; ({ const Value t116576[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116575, NM(233), SITE(78884), t116576, uint32_t(2)); }); })}; invoke(t116573, NM(37), SITE(78885), t116574, uint32_t(5)); }); });
{ double q2_54642 = 0.0;
for (; (q2_54642 < 4.0); (q2_54642 = (q2_54642 + 1.0))) {
(void)({ const Value t116578 = B12_54639; ({ const Value t116579[] = {Value(11.6), Value((q2_54642 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116580 = T4_54640; ({ const Value t116581[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116580, NM(633), SITE(78886), t116581, uint32_t(1)); }); })}; invoke(t116578, NM(214), SITE(78887), t116579, uint32_t(5)); }); });
} }
(void)({ const Value t116582[] = {B12_54639, T4_54640, listed({listed({TX(6718), Value((-7.4))}), listed({TX(6717), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1063, undefined, t116582, uint32_t(3)); });
return undefined;
}
// mix32 30955
Value w8416(const Call& c) { (void)c;     Value a2_54848 = c[0]; Value b_54849 = c[1]; Value u_54850 = c[2]; 
return ({ const Value t117356 = a2_54848; ({ const Value t117357[] = {Value(function(w8417, "", 2, {b_54849, u_54850}, 2))}; invoke(t117356, NM(16), SITE(79727), t117357, uint32_t(1)); }); });
}
// stall 31288
Value w8434(const Call& c) { (void)c;     Value o_54923 = c[0]; Value t117600 = c[1]; if (t117600.undef()) t117600 = TX(675); Value eat_54924 = t117600; 
return Value(function(w8435, "", 1, {o_54923, eat_54924}, 0));
}
// function 31395
Value w8448(const Call& c) { (void)c;   const Value S37_54957 = c.fn->held_()[0]; const Value X_54962 = c.fn->held_()[1];  Value a2_54966 = c[0]; Value i_54967 = c[1]; 
return ({ const Value t117906 = a2_54966; ({ const Value t117907[] = {({ Value t117908 = get(S37_54957, NM(7), SITE(80121)); add(t117908, element(X_54962, i_54967)); }), ({ Value t117909 = get(S37_54957, NM(108), SITE(80122)); add(t117909, Value((less(i_54967, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117906, NM(918), SITE(80123), t117907, uint32_t(2)); }); });
}
// P8 35020
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value id_55041 = c[0]; Value r_55042 = c[1]; Value o_55043 = c[2]; Value play_55044 = c[3]; 
return ({ const Value t118132 = G.PLAYS_1125; ({ const Value t118133[] = {({ Obj* t118134 = object(4); t118134->put(NM(49), id_55041); t118134->put(NM(126), r_55042); copyInto(t118134, o_55043); t118134->put(NM(890), play_55044); Value{t118134}; })}; invoke(t118132, NM(2), SITE(80294), t118133, uint32_t(1)); }); });
}
// function 35499
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55091 = c[0]; 
Value o_55092 = ({ const Value t118447 = S37_55091; ({ const Value t118448[] = {TX(684), ({ const Value t118449 = S37_55091; ({ const Value t118450[] = {TX(12), TX(9)}; invoke(t118449, NM(919), SITE(80524), t118450, uint32_t(2)); }); })}; invoke(t118447, NM(920), SITE(80525), t118448, uint32_t(2)); }); }); Value k_55093 = ({ const Value t118451[] = {S37_55091}; call(G.breed_1130, undefined, t118451, uint32_t(1)); }); Value d_55094 = ({ const Value t118452 = S37_55091; ({ const Value t118453[] = {k_55093, o_55092}; invoke(t118452, NM(921), SITE(80526), t118453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118454 = o_55092; ({ const Value t118455[] = {Value(({ Value t118456 = get(S37_55091, NM(7), SITE(80527)); (num(t118456) - num(get(o_55092, NM(114), SITE(80528)))); })), get(S37_55091, NM(108), SITE(80529))}; invoke(t118454, NM(918), SITE(80530), t118455, uint32_t(2)); }); })});
(void)({ const Value t118457 = TX(60); set(o_55092, NM(113), t118457, SITE(80531)); t118457; });
(void)(co_await Each{({ const Value t118458[] = {S37_55091, d_55094, ({ const Value t118459 = S37_55091; ({ const Value t118460[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118459, NM(919), SITE(80532), t118460, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118458, uint32_t(3)); })});
(void)({ const double t118461 = (-num(get(d_55094, NM(114), SITE(80533)))); set(d_55094, NM(114), Value(t118461), SITE(80534)); t118461; });
Value p_55095 = (co_await Each{({ const Value t118462[] = {S37_55091, d_55094, Value((truthy(({ const Value t118463 = G.SMALL2_1129; ({ const Value t118464[] = {k_55093}; invoke(t118463, NM(57), SITE(80535), t118464, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6075, undefined, t118462, uint32_t(3)); })});
(void)({ const Value t118465 = TX(61); set(o_55092, NM(113), t118465, SITE(80536)); t118465; });
if (!truthy((co_await Each{({ const Value t118466[] = {S37_55091, o_55092, p_55095, ({ const Value t118467 = S37_55091; ({ const Value t118468[] = {Value(0.72)}; invoke(t118467, NM(221), SITE(80537), t118468, uint32_t(1)); }); })}; call(G.pickup_6076, undefined, t118466, uint32_t(4)); })}))) {
{
Value w_55096 = ({ const Value t118469 = S37_55091; ({ const Value t118470[] = {({ const Value t118471 = S37_55091; ({ const Value t118472[] = {TX(671), TX(39), TX(907)}; invoke(t118471, NM(919), SITE(80538), t118472, uint32_t(3)); }); }), ({ const Value t118473 = S37_55091; ({ const Value t118474[] = {TX(12), TX(9)}; invoke(t118473, NM(919), SITE(80539), t118474, uint32_t(2)); }); })}; invoke(t118469, NM(920), SITE(80540), t118470, uint32_t(2)); }); });
(void)({ const Value t118475 = S37_55091; ({ const Value t118476[] = {({ const Value t118477 = o_55092; invoke(t118477, NM(924), SITE(80541), nullptr, uint32_t(0)); })}; invoke(t118475, NM(317), SITE(80542), t118476, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118478 = w_55096; ({ const Value t118479[] = {add(get(S37_55091, NM(7), SITE(80543)), Value(1.4)), get(S37_55091, NM(108), SITE(80544))}; invoke(t118478, NM(918), SITE(80545), t118479, uint32_t(2)); }); })});
(void)({ const Value t118480 = w_55096; ({ const Value t118481[] = {o_55092}; invoke(t118480, NM(91), SITE(80546), t118481, uint32_t(1)); }); });
(void)({ const Value t118482 = S37_55091; ({ const Value t118483[] = {TX(1053), Value((-18.0)), w_55096}; invoke(t118482, NM(902), SITE(80547), t118483, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118484 = w_55096; ({ const Value t118485[] = {TX(923), Value(4.0)}; invoke(t118484, NM(922), SITE(80548), t118485, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118486 = w_55096; ({ const Value t118487[] = {TX(762), Value(3.0)}; invoke(t118486, NM(922), SITE(80549), t118487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118488 = w_55096; invoke(t118488, NM(924), SITE(80550), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118489 = o_55092; ({ const Value t118490[] = {Value((equal(get(o_55092, NM(100), SITE(80551)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118489, NM(924), SITE(80552), t118490, uint32_t(1)); }); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36298
static Sleeper g8573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55309 = c[0]; 
Value s2_55310 = ({ const Value t120087 = S37_55309; ({ const Value t120088[] = {TX(12), TX(9)}; invoke(t120087, NM(919), SITE(81674), t120088, uint32_t(2)); }); }); Value a2_55311 = ({ const Value t120089 = S37_55309; ({ const Value t120090[] = {TX(907), s2_55310}; invoke(t120089, NM(920), SITE(81675), t120090, uint32_t(2)); }); });
(void)({ const Value t120091 = TX(6749); set(a2_55311, NM(57), t120091, SITE(81676)); t120091; });
(void)({ const Value t120093 = ({ const Value t120092 = TX(919); set(a2_55311, NM(113), t120092, SITE(81677)); t120092; }); set(a2_55311, NM(458), t120093, SITE(81678)); t120093; });
(void)(co_await Each{({ const Value t120094 = a2_55311; ({ const Value t120095[] = {get(S37_55309, NM(7), SITE(81679)), get(S37_55309, NM(108), SITE(81680)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120094, NM(918), SITE(81681), t120095, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120096 = a2_55311; ({ const Value t120097[] = {TX(919), Value(3.0)}; invoke(t120096, NM(922), SITE(81682), t120097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120098 = a2_55311; ({ const Value t120099[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55311, NM(114), SITE(81683)))))})}; invoke(t120098, NM(922), SITE(81684), t120099, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120100 = a2_55311; ({ const Value t120101[] = {Value((equal(s2_55310, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120100, NM(924), SITE(81685), t120101, uint32_t(2)); }); })});
co_return undefined;
}
Value w8573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toner 38067
Value w8744(const Call& c) { (void)c;     Value K_55886 = c[0]; Value t121888 = c[1]; if (t121888.undef()) t121888 = Value(0.0); Value k_55887 = t121888; 
return (truthy(get(K_55886, NM(872), SITE(83296))) ? Value(function(w8745, "", 1, {K_55886}, 2)) : Value(function(w8746, "", 1, {K_55886, k_55887}, 2)));
}
// function 38067
Value w8745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55886 = c.fn->held_()[0];  Value q2_55888 = c[0]; 
return ({ const Value t121889 = K_55886; ({ const Value t121890[] = {({ const Value t121891 = K_55886; ({ const Value t121892[] = {({ const Value t121893[] = {q2_55888}; call(G.hx4_1169, undefined, t121893, uint32_t(1)); })}; invoke(t121891, NM(872), SITE(83297), t121892, uint32_t(1)); }); })}; invoke(t121889, NM(233), SITE(83298), t121890, uint32_t(1)); }); });
}
// pen2 38121
Value w8751(const Call& c) { (void)c;     Value K_55898 = c[0]; Value a2_55899 = c[1]; Value x_55900 = c[2]; Value y_55901 = c[3]; Value m3_55902 = c[4]; Value line8_55903 = c[5]; 
Value c2_55904 = get(K_55898, NM(128), SITE(83324)); Value d_55905 = ({ const Value t121923 = get(a2_55899, NM(114), SITE(83325)); truthy(t121923) ? t121923 : Value(1.0); }); Value X_55906 = Value(function(w8752, "X", 1, {x_55900, m3_55902, d_55905}, 2)); Value Y_55907 = Value(function(w8753, "Y", 1, {y_55901, m3_55902}, 2));
return made(SHAPE(1477), {c2_55904, X_55906, Y_55907, m3_55902, Value(function(w8754, "box", 5, {c2_55904, X_55906, Y_55907, m3_55902, line8_55903, x_55900, d_55905, y_55901}, 0)), Value(function(w8755, "poly", 2, {c2_55904, X_55906, Y_55907, line8_55903, x_55900, m3_55902, d_55905, y_55901}, 0)), Value(function(w8757, "disc", 4, {c2_55904, X_55906, Y_55907, m3_55902, line8_55903, x_55900, d_55905, y_55901}, 0)), Value(function(w8758, "line", 2, {c2_55904, X_55906, Y_55907, m3_55902, x_55900, d_55905, y_55901}, 0)), Value(function(w8760, "oval", 5, {c2_55904, X_55906, Y_55907, m3_55902, x_55900, d_55905, y_55901}, 0))});
}
// gasflask 38222
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55981 = c[0]; Value a2_55982 = c[1]; Value x_55983 = c[2]; Value y_55984 = c[3]; Value m3_55985 = c[4]; Value t_55986 = c[5]; Value line8_55987 = c[6]; 
Value P14_55988 = ({ const Value t122043[] = {K_55981, a2_55982, x_55983, y_55984, m3_55985, line8_55987}; call(G.pen2_1186, undefined, t122043, uint32_t(6)); });
(void)({ const Value t122044 = P14_55988; ({ const Value t122045[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t122046[] = {({ const Value t122047 = get(a2_55982, NM(149), SITE(83388)); truthy(t122047) ? t122047 : TX(6786); })}; call(t_55986, undefined, t122046, uint32_t(1)); })}; invoke(t122044, NM(278), SITE(83389), t122045, uint32_t(2)); }); });
(void)({ const Value t122048 = P14_55988; ({ const Value t122049[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t122050[] = {TX(6787)}; call(t_55986, undefined, t122050, uint32_t(1)); })}; invoke(t122048, NM(82), SITE(83390), t122049, uint32_t(5)); }); });
(void)({ const Value t122051 = P14_55988; ({ const Value t122052[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t122053[] = {TX(6788)}; call(t_55986, undefined, t122053, uint32_t(1)); }), Value(0.07)}; invoke(t122051, NM(48), SITE(83391), t122052, uint32_t(3)); }); });
return undefined;
}
// bag 38316
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56128 = c[0]; Value a2_56129 = c[1]; Value x_56130 = c[2]; Value y_56131 = c[3]; Value m3_56132 = c[4]; Value t_56133 = c[5]; Value line8_56134 = c[6]; 
return ({ const Value t122213 = ({ const Value t122212[] = {K_56128, a2_56129, x_56130, y_56131, m3_56132, line8_56134}; call(G.pen2_1186, undefined, t122212, uint32_t(6)); }); ({ const Value t122214[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122215[] = {({ const Value t122216 = get(a2_56129, NM(149), SITE(83456)); truthy(t122216) ? t122216 : TX(362); })}; call(t_56133, undefined, t122215, uint32_t(1)); })}; invoke(t122213, NM(82), SITE(83457), t122214, uint32_t(5)); }); });
}
// at14 44530
Value f8952(Value x_57097, Value y_57098, Value B12_57080, Value P14_57081) { 
(void)({ const double t124285 = Jmin(num(element(B12_57080, 0.0)), num(x_57097)); put(B12_57080, Value(0.0), Value(t124285)); t124285; });
(void)({ const double t124286 = Jmin(num(element(B12_57080, 1.0)), num(y_57098)); put(B12_57080, Value(1.0), Value(t124286)); t124286; });
(void)({ const double t124287 = Jmax(num(element(B12_57080, 2.0)), num(x_57097)); put(B12_57080, Value(2.0), Value(t124287)); t124287; });
(void)({ const double t124288 = Jmax(num(element(B12_57080, 3.0)), num(y_57098)); put(B12_57080, Value(3.0), Value(t124288)); t124288; });
if (less(lengthOf(P14_57081, SITE(84852)), Value(400.0), 0)) {
(void)({ const Value t124289 = P14_57081; ({ const Value t124290[] = {listed({x_57097, y_57098})}; invoke(t124289, NM(2), SITE(84853), t124290, uint32_t(1)); }); });
}
return undefined;
}
// PEAK 44612
Value w8962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124334 = G.peak2_1306; if (t124334.none()) { t124334 = ({ const Value t124335[] = {TX(6920)}; call(G.make3_1298, undefined, t124335, uint32_t(1)); }); G.peak2_1306 = t124334; } t124334; });
}
// field 46131
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1577;
}
// pegboard 46192
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1531;
}
// far7 46413
double f9142(Value X_57440, Value w_57396) { Globals& G = *now_; 
return ({ Value t125030 = ({ const Value t125027[] = {({ const Value t125028 = w_57396; ({ const Value t125029[] = {X_57440}; invoke(t125028, NM(116), SITE(85317), t125029, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t125027, uint32_t(1)); }); (num(t125030) - G.OURS_230); });
}
Value w9142(const Call& c) { (void)c; const Value w_57396 = c.fn->held_()[0]; return Value(f9142(c[0], w_57396)); }
// within2 46912
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57808 = c[0]; Value x_57809 = c[1]; Value wa_57810 = c[2]; 
double m3_57811 = ({ double t125616 = (num(W8_57808) * 0.5); Jmin(t125616, (({ double t125615 = (num(wa_57810) * 1.12); (t125615 + (num(W8_57808) * 0.035)); }) + 0.05)); });
return ({ const Value t125617[] = {x_57809, Value(m3_57811), Value((num(W8_57808) - m3_57811))}; call(G.clamp4_222, undefined, t125617, uint32_t(3)); });
}
// step 48905
Value w9321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58620 = c[0]; Value t127340 = c[1]; if (t127340.undef()) t127340 = Value(object()); const Value t127341 = t127340; needObject(t127341); Value t127342 = get(t127341, NM(77), SITE(86555)); if (t127342.undef()) t127342 = Value(0.0); Value s2_58621 = t127342; Value t127343 = get(t127341, NM(167), SITE(86556)); if (t127343.undef()) t127343 = Value(0.0); Value v_58622 = t127343; Value t127344 = get(t127341, NM(122), SITE(86557)); if (t127344.undef()) t127344 = Value(12.0); Value t_58623 = t127344; Value t127345 = get(t127341, NM(1590), SITE(86558)); if (t127345.undef()) t127345 = Value(1.0); Value rate_58624 = t127345; 
if (truthy(get(self, NM(276), SITE(86559)))) {
{
(void)({ const Value t127348 = ({ const Value t127346 = get(self, NM(119), SITE(86560)); ({ const Value t127347[] = {s2_58621, t_58623}; invoke(t127346, NM(53), SITE(86561), t127347, uint32_t(2)); }); }); set(self, NM(1271), t127348, SITE(86562)); t127348; });
return get(self, NM(1271), SITE(86563));
}
}
(void)(dt_58620 = ({ const Value t127349[] = {dt_58620, Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t127349, uint32_t(3)); }));
{
double e_58631 = (truthy(get(self, NM(1273), SITE(86564))) ? 1.0 : (1.0 - std::exp(((-num(dt_58620)) / 0.9)))); Value k_58632 = get(self, NM(56), SITE(86565));
for (Keys t127350(get(self, NM(2875), SITE(86566))); t127350.next();) { Value q3_58633 = t127350.now();
(void)({ const Value t127351 = get(self, NM(2875), SITE(86567)); const Value t127352 = q3_58633; const Value t127353 = element(t127351, t127352); const Value t127354 = add(t127353, Value((({ Value t127355 = element(get(self, NM(94), SITE(86568)), q3_58633); (num(t127355) - num(element(get(self, NM(2875), SITE(86569)), q3_58633))); }) * e_58631))); put(t127351, t127352, t127354); t127354; });
}
if (truthy(k_58632)) {
(void)({ const Value t127356 = get(self, NM(2885), SITE(86570)); const Value t127357 = Value(0.0); const Value t127358 = element(t127356, t127357); const Value t127359 = add(t127358, Value(({ double t127361 = ({ Value t127360 = element(get(element(G.SKIES_1417, k_58632), NM(128), SITE(86571)), 0.0); (num(t127360) - num(element(get(self, NM(2885), SITE(86572)), 0.0))); }); (t127361 * (less(element(get(self, NM(2885), SITE(86573)), 1.0), Value(0.001), 0) ? 1.0 : e_58631)); }))); put(t127356, t127357, t127359); t127359; });
}
(void)({ const Value t127362 = get(self, NM(2885), SITE(86574)); const Value t127363 = Value(1.0); const Value t127364 = element(t127362, t127363); const Value t127365 = add(t127364, Value((({ double t127366 = (truthy(k_58632) ? 1.0 : 0.0); (t127366 - num(element(get(self, NM(2885), SITE(86575)), 1.0))); }) * e_58631))); put(t127362, t127363, t127365); t127365; });
}
(void)({ const Value t127367 = self; const Value t127369 = get(t127367, NM(123), SITE(86576)); const Value t127370 = add(t127369, dt_58620); set(t127367, NM(123), t127370, SITE(86577)); t127370; });
(void)({ const Value t127371 = self; const Value t127373 = get(t127371, NM(1136), SITE(86578)); const Value t127374 = add(t127373, dt_58620); set(t127371, NM(1136), t127374, SITE(86579)); t127374; });
(void)({ const Value t127375 = s2_58621; set(self, NM(77), t127375, SITE(86580)); t127375; });
(void)({ const Value t127376 = t_58623; set(self, NM(122), t127376, SITE(86581)); t127376; });
(void)({ const Value t127377 = v_58622; set(self, NM(167), t127377, SITE(86582)); t127377; });
if (less(get(self, NM(853), SITE(86583)), Value(1.0), 0)) {
(void)({ const double t127380 = Jmin(1.0, num(({ Value t127379 = get(self, NM(853), SITE(86584)); add(t127379, Value(({ Value t127378 = dt_58620; (num(t127378) / num(get(self, NM(168), SITE(86585)))); }))); }))); set(self, NM(853), Value(t127380), SITE(86586)); t127380; });
}
(void)({ const double t127382 = Jmax(0.0, ({ Value t127381 = get(self, NM(949), SITE(86587)); (num(t127381) - num(dt_58620)); })); set(self, NM(949), Value(t127382), SITE(86588)); t127382; });
Value q2_58625 = get(self, NM(123), SITE(86589)); Value S37_58626 = get(self, NM(106), SITE(86590));
(void)({ const double t127388 = ({ double t127387 = ({ double t127385 = (0.5 * num(({ const Value t127383[] = {S37_58626, Value(97.0), Value((num(q2_58625) / 7.3))}; call(G.noise_227, undefined, t127383, uint32_t(3)); }))); (t127385 + (0.32 * num(({ const Value t127384[] = {S37_58626, Value(98.0), Value((num(q2_58625) / 2.7))}; call(G.noise_227, undefined, t127384, uint32_t(3)); })))); }); (t127387 + (0.18 * num(({ const Value t127386[] = {S37_58626, Value(99.0), Value((num(q2_58625) / 0.85))}; call(G.noise_227, undefined, t127386, uint32_t(3)); })))); }); set(self, NM(236), Value(t127388), SITE(86591)); t127388; });
Value o_58627 = ({ const Value t127389 = get(self, NM(119), SITE(86592)); ({ const Value t127390[] = {s2_58621, t_58623}; invoke(t127389, NM(53), SITE(86593), t127390, uint32_t(2)); }); });
Value R3_58628 = ({ const Value t127394 = ({ Value t127392; t127392 = ({ const Value t127393 = get(get(self, NM(78), SITE(86594)), NM(392), SITE(86595)); if (t127393.none()) goto L127391; element(t127393, get(o_58627, NM(376), SITE(86596))); }); L127391: t127392; }); truthy(t127394) ? t127394 : Value(object()); });
(void)({ const double t127395 = (truthy(get(R3_58628, NM(478), SITE(86597))) ? 1.0 : 0.0); set(self, NM(478), Value(t127395), SITE(86598)); t127395; });
(void)({ const Value t127397 = (equal(get(self, NM(939), SITE(86602)), TX(3223)) ? get(o_58627, NM(104), SITE(86599)) : ({ const Value t127396 = get(self, NM(2442), SITE(86600)); !t127396.none() ? t127396 : get(o_58627, NM(104), SITE(86601)); })); set(self, NM(2442), t127397, SITE(86603)); t127397; });
(void)({ const Value t127399 = ({ const Value t127398 = get(o_58627, NM(1631), SITE(86604)); !t127398.none() ? t127398 : get(o_58627, NM(104), SITE(86605)); }); set(self, NM(508), t127399, SITE(86606)); t127399; });
if (({ Value t127400 = get(self, NM(2883), SITE(86607)); equal(t127400, Value(G.RANDOM_1444)); })) {
{
if (truthy(get(self, NM(2891), SITE(86608)))) {
{
(void)({ const Value t127401 = self; ({ const Value t127402[] = {(equal(get(self, NM(2891), SITE(86610)), Value(1.0)) ? Value(0.0) : get(self, NM(2891), SITE(86609)))}; invoke(t127401, NM(1188), SITE(86611), t127402, uint32_t(1)); }); });
(void)(o_58627 = ({ const Value t127403 = get(self, NM(119), SITE(86612)); ({ const Value t127404[] = {s2_58621, t_58623}; invoke(t127403, NM(53), SITE(86613), t127404, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127405 = self; ({ const Value t127406[] = {dt_58620, rate_58624}; invoke(t127405, NM(1680), SITE(86614), t127406, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127407 = self; ({ const Value t127408[] = {dt_58620, o_58627}; invoke(t127407, NM(2907), SITE(86615), t127408, uint32_t(2)); }); });
if (truthy(get(self, NM(1273), SITE(86616)))) {
{
(void)({ const bool t127409 = false; set(self, NM(1273), Value(t127409), SITE(86617)); t127409; });
for (Keys t127410(get(self, NM(364), SITE(86618))); t127410.next();) { Value k_58634 = t127410.now();
(void)({ const double t127411 = 0.0; put(get(self, NM(364), SITE(86619)), k_58634, Value(t127411)); t127411; });
}
{ double i_58635 = 0.0;
for (; (i_58635 < 160.0); (i_58635 = (i_58635 + 1.0))) {
(void)({ const Value t127413 = self; ({ const Value t127414[] = {Value(3.0), o_58627, Value(12.0)}; invoke(t127413, NM(2908), SITE(86620), t127414, uint32_t(3)); }); });
} }
(void)(o_58627 = ({ const Value t127415 = get(self, NM(119), SITE(86621)); ({ const Value t127416[] = {s2_58621, t_58623}; invoke(t127415, NM(53), SITE(86622), t127416, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127417 = self; ({ const Value t127418[] = {Value(({ Value t127419 = dt_58620; (num(t127419) * (less(get(self, NM(949), SITE(86623)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_58627, rate_58624}; invoke(t127417, NM(2908), SITE(86624), t127418, uint32_t(3)); }); });
}
(void)({ const Value t127420 = o_58627; set(self, NM(1271), t127420, SITE(86625)); t127420; });
double a2_58629 = ({ Value t127421 = get(o_58627, NM(103), SITE(86626)); (num(t127421) * (1.0 - num(get(o_58627, NM(889), SITE(86627))))); }); double b_58630 = ({ Value t127422 = get(o_58627, NM(103), SITE(86628)); (num(t127422) * num(get(o_58627, NM(889), SITE(86629)))); });
(void)({ const Value t127423 = get(o_58627, NM(184), SITE(86630)); set(self, NM(876), t127423, SITE(86631)); t127423; });
(void)({ const Value t127431 = ({ const Value t127424[] = {Value((1.0 - ({ double t127430 = ({ double t127429 = ({ double t127427 = ({ double t127425 = (((1.0 - (0.17 * Jpow(a2_58629, 1.2))) * (1.0 - (0.3 * b_58630))) * (1.0 - (0.26 * num(get(o_58627, NM(2906), SITE(86632)))))); (t127425 * (1.0 - (0.2 * num(get(o_58627, NM(2879), SITE(86633)))))); }); (t127427 * (1.0 - (0.3 * num(({ const Value t127426[] = {get(o_58627, NM(1181), SITE(86634)), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127426, uint32_t(3)); }))))); }); (t127429 * (1.0 - (0.45 * (1.0 - num(({ const Value t127428[] = {get(o_58627, NM(184), SITE(86635)), Value(60.0), Value(420.0)}; call(G.ease_225, undefined, t127428, uint32_t(3)); })))))); }); (t127430 * (1.0 - (0.1 * num(get(o_58627, NM(1255), SITE(86636)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t127424, uint32_t(3)); }); set(self, NM(480), t127431, SITE(86637)); t127431; });
(void)({ const Value t127432 = self; const Value t127434 = get(t127432, NM(2755), SITE(86638)); const Value t127435 = add(t127434, Value(({ double t127438 = ({ Value t127437 = ({ const Value t127436[] = {Value((num(get(o_58627, NM(84), SITE(86639))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t127436, uint32_t(3)); }); (num(t127437) - num(get(self, NM(2755), SITE(86640)))); }); (t127438 * (1.0 - std::exp(((-num(dt_58620)) * 2.2)))); }))); set(t127432, NM(2755), t127435, SITE(86641)); t127435; });
(void)({ const Value t127441 = ({ const Value t127439 = self; ({ const Value t127440[] = {s2_58621, v_58622}; invoke(t127439, NM(1290), SITE(86642), t127440, uint32_t(2)); }); }); set(self, NM(2909), t127441, SITE(86643)); t127441; });
return o_58627;
}
// step 49204
Value w9350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58735 = c[0]; Value dt_58736 = c[1]; 
(void)({ const Value t127748 = K_58735; set(self, NM(2916), t127748, SITE(86924)); t127748; });
Value o_58737 = get(K_58735, NM(120), SITE(86925)); Value q2_58738 = ({ const Value t127751 = ({ const Value t127749 = self; ({ const Value t127750[] = {o_58737}; invoke(t127749, NM(520), SITE(86926), t127750, uint32_t(1)); }); }); set(self, NM(554), t127751, SITE(86927)); t127751; }); Value r_58739 = get(self, NM(1269), SITE(86928));
if (less(dt_58736, Value(0.0), 1)) {
for (Keys t127752(G.RATES2_1472); t127752.next();) { Value k_58740 = t127752.now();
{
Value R3_58741 = element(G.RATES2_1472, k_58740); Value on13_58742 = (truthy(get(o_58737, NM(453), SITE(86930))) ? Value(0.0) : ({ const Value t127753 = R3_58741; ({ const Value t127754[] = {q2_58738}; invoke(t127753, NM(907), SITE(86929), t127754, uint32_t(1)); }); }));
if (({ Value t127755 = element(get(self, NM(2710), SITE(86931)), k_58740); equal(t127755, ({ 0.0; undefined; })); })) {
(void)({ Value t127759 = get(self, NM(2710), SITE(86936)); ({ const Value t127758 = (truthy(get(R3_58741, NM(457), SITE(86935))) ? ({ const Value t127756[] = {element(get(R3_58741, NM(457), SITE(86932)), 0.0), element(get(R3_58741, NM(457), SITE(86933)), 1.0), call(r_58739, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127756, uint32_t(3)); }) : Value((({ double t127757 = ((-std::log((1.0 - (0.999 * num(call(r_58739, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127757 / num(get(R3_58741, NM(182), SITE(86934)))); }) * 0.7))); put(t127759, k_58740, t127758); t127758; }); });
}
if (less(on13_58742, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127760 = get(self, NM(2710), SITE(86937)); const Value t127761 = k_58740; const Value t127762 = element(t127760, t127761); const double t127763 = (num(t127762) - (num(dt_58736) * num(on13_58742))); put(t127760, t127761, Value(t127763)); t127763; });
if (less(element(get(self, NM(2710), SITE(86938)), k_58740), Value(0.0), 2)) {
{
(void)({ Value t127768 = get(self, NM(2710), SITE(86942)); ({ const double t127767 = ({ Value t127766 = get(R3_58741, NM(1550), SITE(86939)); (num(t127766) - ({ double t127765 = std::log((1.0 - (0.999 * num(call(r_58739, undefined, nullptr, uint32_t(0)))))); (t127765 * Jmax(10.0, ({ double t127764 = (3600.0 / num(get(R3_58741, NM(182), SITE(86940)))); (t127764 - num(get(R3_58741, NM(1550), SITE(86941)))); }))); })); }); put(t127768, k_58740, Value(t127767)); t127767; }); });
if (less(lengthOf(get(self, NM(183), SITE(86943)), SITE(86944)), Value(9.0), 0)) {
(void)({ const Value t127769 = self; ({ const Value t127770[] = {K_58735, k_58740}; invoke(t127769, NM(2344), SITE(86945), t127770, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58743 = lengthOf(get(self, NM(183), SITE(86946)), SITE(86947));
for (; truthy(({ const double t127772 = num(i_58743); i_58743 = Value((t127772 - 1.0)); t127772; })); ) {
{
Value e_58744 = ({ Value t127773 = get(self, NM(183), SITE(86948)); element(t127773, i_58743); });
(void)({ const Value t127774 = e_58744; const Value t127776 = get(t127774, NM(122), SITE(86949)); const Value t127777 = add(t127776, dt_58736); set(t127774, NM(122), t127777, SITE(86950)); t127777; });
(void)({ const Value t127778 = e_58744; const Value t127780 = get(t127778, NM(83), SITE(86951)); const Value t127781 = add(t127780, Value((num(({ Value t127784 = get(e_58744, NM(2917), SITE(86952)); add(t127784, Value(({ double t127783 = (0.16 * num(get(e_58744, NM(2918), SITE(86953)))); (t127783 * num(({ const Value t127782[] = {get(e_58744, NM(49), SITE(86954)), Value(3.0), Value((num(get(e_58744, NM(122), SITE(86955))) * 0.9))}; call(G.noise_227, undefined, t127782, uint32_t(3)); }))); }))); })) * num(dt_58736)))); set(t127778, NM(83), t127781, SITE(86956)); t127781; });
Value x_58745 = ({ const Value t127785 = K_58735; ({ const Value t127786[] = {get(e_58744, NM(83), SITE(86957)), get(e_58744, NM(108), SITE(86958))}; invoke(t127785, NM(296), SITE(86959), t127786, uint32_t(2)); }); }); double pad3_58746 = ({ double t127788 = (5.0 * num(get(K_58735, NM(181), SITE(86960)))); (t127788 / num(({ Value t127787 = get(e_58744, NM(108), SITE(86961)); add(t127787, get(K_58735, NM(285), SITE(86962))); }))); });
if (((less(get(e_58744, NM(122), SITE(86963)), Value(45.0), 1) || (less(get(e_58744, NM(114), SITE(86967)), Value(0.0), 0) ? less(x_58745, Value((num(get(get(K_58735, NM(82), SITE(86964)), NM(7), SITE(86965))) - pad3_58746)), 0) : less(x_58745, add(get(K_58735, NM(300), SITE(86966)), Value(pad3_58746)), 1))) || (less(get(e_58744, NM(114), SITE(86971)), Value(0.0), 0) ? less(x_58745, add(get(K_58735, NM(300), SITE(86968)), Value(900.0)), 1) : less(x_58745, Value((num(get(get(K_58735, NM(82), SITE(86969)), NM(7), SITE(86970))) - 900.0)), 0)))) {
(void)({ const Value t127789 = get(self, NM(183), SITE(86972)); ({ const Value t127790[] = {i_58743, Value(1.0)}; invoke(t127789, NM(318), SITE(86973), t127790, uint32_t(2)); }); });
} else {
if (((equal(get(e_58744, NM(135), SITE(86974)), TX(451)) && !truthy(get(e_58744, NM(2039), SITE(86975)))) && (std::fabs((num(x_58745) - (num(({ Value t127791 = get(get(K_58735, NM(82), SITE(86976)), NM(7), SITE(86977)); add(t127791, get(K_58735, NM(300), SITE(86978))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127792 = true; set(e_58744, NM(2039), Value(t127792), SITE(86979)); t127792; });
(void)({ const Value t127793 = get(self, NM(1336), SITE(86980)); ({ const Value t127794[] = {made(SHAPE(346), {TX(6960), Value((num(get(e_58744, NM(108), SITE(86981))) * 0.6)), Value(0.0)})}; invoke(t127793, NM(2), SITE(86982), t127794, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// xAt 50044
Value f9412(Value h4_59109, Value K_59077, Value q2_59078, Value time_59084, Value z_59086) { Globals& G = *now_; 
return ({ const Value t129116 = K_59077; ({ const Value t129117[] = {({ Value t129127 = ({ Value t129123 = ({ Value t129118 = get(q2_59078, NM(83), SITE(88002)); add(t129118, Value(((num(get(q2_59078, NM(1799), SITE(88003))) * num(h4_59109)) * 0.55))); }); add(t129123, Value(({ double t129122 = (22.0 * num(({ const Value t129119[] = {Value(7.0), Value(1.0), Value(({ double t129120 = (num(h4_59109) / 120.0); (t129120 + (num(time_59084) * 0.16)); }))}; call(G.noise_227, undefined, t129119, uint32_t(3)); }))); (t129122 * num(({ const Value t129121[] = {h4_59109, Value(0.0), Value(80.0)}; call(G.ease_225, undefined, t129121, uint32_t(3)); }))); }))); }); add(t129127, Value(({ double t129126 = (6.0 * std::sin(({ double t129124 = (num(h4_59109) / 38.0); (t129124 - (num(time_59084) * 1.3)); }))); (t129126 * num(({ const Value t129125[] = {h4_59109, Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t129125, uint32_t(3)); }))); }))); }), z_59086}; invoke(t129116, NM(296), SITE(88004), t129117, uint32_t(2)); }); });
}
// things 50300
Value w9434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59246 = c[0]; 
if (truthy(get(self, NM(1273), SITE(88215)))) {
{
(void)({ const bool t129365 = false; set(self, NM(1273), Value(t129365), SITE(88216)); t129365; });
Value W8_59247 = get(self, NM(1041), SITE(88217));
(void)({ const Value t129366 = W8_59247; ({ const Value t129367[] = {K_59246, get(self, NM(2413), SITE(88218))}; invoke(t129366, NM(397), SITE(88219), t129367, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59247, NM(1336), SITE(88220)), SITE(88221)))) {
(void)({ const Value t129370 = ({ const Value t129369 = get(K_59246, NM(78), SITE(88224)); Value t129368 = get(t129369, NM(1336), SITE(88222)); if (!truthy(t129368)) { t129368 = Value(array()); set(t129369, NM(1336), t129368, SITE(88223)); } t129368; }); ({ Arr* t129371 = array(1); spread(t129371, ({ const Value t129372 = get(W8_59247, NM(1336), SITE(88225)); ({ const Value t129373[] = {Value(0.0)}; invoke(t129372, NM(318), SITE(88226), t129373, uint32_t(1)); }); })); const Value t129371r = invoke(t129370, NM(2), SITE(88227), t129371->a, uint32_t(t129371->n)); keep(t129371); t129371r; }); });
}
}
}
return ({ const Value t129374 = get(self, NM(1041), SITE(88228)); ({ const Value t129375[] = {K_59246}; invoke(t129374, NM(1361), SITE(88229), t129375, uint32_t(1)); }); });
}
// function 50467
Value w9455(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59385 = c[0]; 
return Value((num(element(get(R3_59328, NM(1385), SITE(88489)), i_59385)) - 0.7));
}
// lying 51251
Value w9515(const Call& c) { (void)c;     Value p_60151 = c[0]; Value n3_60152 = c[1]; Value t130844 = c[2]; if (t130844.undef()) t130844 = Value(object()); Value s2_60153 = t130844; 
{ double i_60154 = 0.0;
for (; less(Value(i_60154), n3_60152, 0); (i_60154 = (i_60154 + 1.0))) {
{
double o_60155 = ((Jmod((i_60154 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130846 = p_60151; ({ const Value t130847[] = {Value(((-0.315) + o_60155)), Value((i_60154 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130848 = p_60151; ({ const Value t130849[] = {Value(0.0), Value((i_60154 * 0.205)), Value(0.0), Value(((i_60154 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6971)})}; invoke(t130848, NM(236), SITE(89446), t130849, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130846, NM(126), SITE(89447), t130847, uint32_t(7)); }); });
{ double q2_60156 = (-4.0);
for (; (q2_60156 < 5.0); (q2_60156 = (q2_60156 + 1.0))) {
(void)({ const Value t130851 = p_60151; ({ const Value t130852[] = {listed({listed({Value(((q2_60156 * 0.066) + o_60155)), Value(((i_60154 * 0.205) + 0.035))}), listed({Value(({ double t130853 = ((q2_60156 * 0.066) + o_60155); (t130853 + (truthy(double(i32(q2_60156) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60154 * 0.205) + 0.165))})}), TX(6972), Value(0.008)}; invoke(t130851, NM(183), SITE(89448), t130852, uint32_t(3)); }); });
} }
(void)({ const Value t130854 = p_60151; ({ const Value t130855[] = {listed({listed({Value(((-0.27) + o_60155)), Value(((i_60154 * 0.205) + 0.18))}), listed({Value((0.27 + o_60155)), Value(((i_60154 * 0.205) + 0.18))})}), TX(6973), Value(0.01)}; invoke(t130854, NM(183), SITE(89449), t130855, uint32_t(3)); }); });
}
} }
return undefined;
}
// jack 51312
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60178 = c[0]; Value t130948 = c[1]; if (t130948.undef()) t130948 = Value(0.14); Value h4_60179 = t130948; Value t130949 = c[2]; if (t130949.undef()) t130949 = Value(0.0); Value u_60180 = t130949; 
(void)({ const Value t130950 = p_60178; ({ const Value t130951[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6976), Value(1.0), Value(0.02)}; invoke(t130950, NM(126), SITE(89507), t130951, uint32_t(7)); }); });
(void)({ const Value t130952 = p_60178; ({ const Value t130953[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5572)}; invoke(t130952, NM(112), SITE(89508), t130953, uint32_t(4)); }); });
(void)({ const Value t130954 = p_60178; ({ const Value t130955[] = {Value(0.47), Value(0.04), Value(0.035), TX(5572)}; invoke(t130954, NM(112), SITE(89509), t130955, uint32_t(4)); }); });
(void)({ const Value t130956 = p_60178; ({ const Value t130957[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60179) - 0.03))})}), TX(3823), Value(0.045)}; invoke(t130956, NM(255), SITE(89510), t130957, uint32_t(3)); }); });
(void)({ const Value t130958 = p_60178; ({ const Value t130959[] = {Value((-0.03)), Value((num(h4_60179) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130958, NM(216), SITE(89511), t130959, uint32_t(5)); }); });
(void)({ const Value t130960 = p_60178; ({ const Value t130961[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60180))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t130960, NM(255), SITE(89512), t130961, uint32_t(3)); }); });
(void)({ const Value t130962 = p_60178; ({ const Value t130963[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60180))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60180))))})}), G.BLACK5_1502, Value(0.034)}; invoke(t130962, NM(183), SITE(89513), t130963, uint32_t(3)); }); });
return undefined;
}
// can 51605
Value w9548(const Call& c) { (void)c;     Value p_60263 = c[0]; Value t131268 = c[1]; if (t131268.undef()) t131268 = TX(7029); Value c2_60264 = t131268; 
(void)({ const Value t131269 = p_60263; ({ const Value t131270[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60264, Value(1.0), Value(0.01)}; invoke(t131269, NM(126), SITE(89667), t131270, uint32_t(7)); }); });
(void)({ const Value t131271 = p_60263; ({ const Value t131272[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131271, NM(126), SITE(89668), t131272, uint32_t(6)); }); });
return undefined;
}
// spud 51906
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value p_60413 = c[0]; Value t131745 = c[1]; if (t131745.undef()) t131745 = Value(0.05); Value r_60414 = t131745; Value done2_60415 = c[2]; 
(void)({ const Value t131746 = p_60413; ({ const Value t131747[] = {Value(0.0), Value(0.0), Value((num(r_60414) * 1.25)), r_60414, (truthy(done2_60415) ? TX(7137) : G.SPUD_1566), G.INK4_1561, Value(0.004)}; invoke(t131746, NM(216), SITE(89930), t131747, uint32_t(7)); }); });
for (Walk t131748(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131748.next();) { const Value t131749 = listOf(t131748.now()); Value a2_60416 = element(t131749, 0.0); Value b_60417 = element(t131749, 1.0);
(void)({ const Value t131750 = p_60413; ({ const Value t131751[] = {Value((num(a2_60416) * num(r_60414))), Value((num(b_60417) * num(r_60414))), Value((num(r_60414) * 0.1)), (truthy(done2_60415) ? TX(6277) : TX(7138)), Value(0.0)}; invoke(t131750, NM(112), SITE(89931), t131751, uint32_t(5)); }); });
}
return undefined;
}
// clamp10 52724
Value w9659(const Call& c) { (void)c;     Value x_60578 = c[0]; Value t132081 = c[1]; if (t132081.undef()) t132081 = Value(0.0); Value a2_60579 = t132081; Value t132082 = c[2]; if (t132082.undef()) t132082 = Value(1.0); Value b_60580 = t132082; 
return (less(x_60578, a2_60579, 0) ? a2_60579 : (less(x_60578, b_60580, 1) ? b_60580 : x_60578));
}
// put6 52759
Value w9663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60592 = c.fn->held_()[0]; const Value ds_60588 = c.fn->held_()[1]; const Value kind3_60584 = c.fn->held_()[2]; const double a2_60594 = num(c.fn->held_()[3]); const Value H6_60593 = c.fn->held_()[4]; const Value X_60585 = c.fn->held_()[5]; const Value dir_60591 = c.fn->held_()[6]; const Value z_60586 = c.fn->held_()[7]; const Value v_60587 = c.fn->held_()[8]; const Value col_60590 = c.fn->held_()[9];  Value hard_60598 = c[0]; Value n3_60599 = c[1]; 
{ for (; (less(n3_60599, Value(0.0), 1) && ({ Value t132115 = lengthOf(get(self, NM(183), SITE(90135)), SITE(90136)); less(t132115, Value(G.MOST7_1604), 0); })); (n3_60599 = Value((num(n3_60599) - 1.0)))) {
{
double lag_60600 = (num(call(rnd5_60592, undefined, nullptr, uint32_t(0))) * num(ds_60588)); bool moon3_60601 = equal(kind3_60584, TX(1577)); Value u_60602 = call(rnd5_60592, undefined, nullptr, uint32_t(0)); double f3_60603 = (truthy(hard_60598) ? (0.12 + ((0.55 * num(u_60602)) * num(u_60602))) : (0.1 + (0.3 * num(u_60602)))); double up6_60604 = (truthy(hard_60598) ? ({ double t132118 = (0.8 + ({ double t132117 = (4.2 * Jpow(num(call(rnd5_60592, undefined, nullptr, uint32_t(0))), 1.6)); (t132117 * num(({ const Value t132116[] = {Value((a2_60594 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1601, undefined, t132116, uint32_t(3)); }))); })); (t132118 * num(get(H6_60593, NM(635), SITE(90137)))); }) : ({ double t132121 = ({ double t132119 = (0.25 + (0.9 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0))))); (t132119 * num(get(H6_60593, NM(635), SITE(90138)))); }); (t132121 * num(({ const Value t132120[] = {Value((a2_60594 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1601, undefined, t132120, uint32_t(3)); }))); }));
(void)({ const Value t132122 = get(self, NM(183), SITE(90139)); ({ const Value t132123[] = {made(SHAPE(1571), {Value((num(X_60585) - (num(dir_60591) * lag_60600))), add(z_60586, Value(((num(call(rnd5_60592, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0)))))), Value((num(v_60587) * f3_60603)), Value((moon3_60601 ? (up6_60604 * 0.8) : up6_60604)), Value(0.0), Value((truthy(hard_60598) ? (moon3_60601 ? 9.0 : 2.2) : ({ double t132124 = (equal(kind3_60584, TX(763)) ? 0.5 : 0.7); (t132124 + (0.8 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0))))); }))), hard_60598, kind3_60584, col_60590, Value((truthy(hard_60598) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60592, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0))))))), call(rnd5_60592, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132125 = self; const double t132127 = num(get(t132125, NM(115), SITE(90140))); const double t132128 = (t132127 + 1.0); set(t132125, NM(115), Value(t132128), SITE(90141)); t132127; }), 3.0)), Value((less(call(rnd5_60592, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132129 = get(H6_60593, NM(135), SITE(90142)); (num(t132129) * (0.6 + (0.7 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132122, NM(2), SITE(90143), t132123, uint32_t(1)); }); });
}
} }
return undefined;
}
// css2 53495
Value w9690(const Call& c) { (void)c;     Value c2_60810 = c[0]; Value t132481 = c[1]; if (t132481.undef()) t132481 = Value(1.0); Value a2_60811 = t132481; 
return glue({TX(85), Value(double(i32(num(element(c2_60810, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60810, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60810, 2.0))) | i32(0.0))), TX(1), (less(a2_60811, Value(0.004), 0) ? Value(0.0) : ({ const Value t132482 = a2_60811; ({ const Value t132483[] = {Value(3.0)}; invoke(t132482, NM(174), SITE(90453), t132483, uint32_t(1)); }); })), TX(21)});
}
// squeeze 54089
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value d_60943 = c[0]; 
(void)(d_60943 = Value(({ Value t132739 = d_60943; (num(t132739) - ({ double t132738 = G.TAU31_1630; (t132738 * Jround(({ Value t132737 = d_60943; (num(t132737) / G.TAU31_1630); }))); })); })));
double a2_60944 = ({ double t132740 = std::fabs(num(d_60943)); (t132740 / G.RAD6_1631); });
return Value(({ double t132743 = (({ double t132741 = Jsign(num(d_60943)); (t132741 * G.RAD6_1631); }) * a2_60944); (t132743 * (0.27 + (0.73 * num(({ const Value t132742[] = {Value(a2_60944), Value(88.0), Value(180.0)}; call(G.ease_225, undefined, t132742, uint32_t(3)); }))))); }));
}
// bush 54763
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61235 = c[0]; 
Value l_61236 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61237 = (3.0 + Jmod(num(s2_61235), 3.0)); double p_61238 = (num(({ const Value t133362[] = {s2_61235, Value(7.0)}; call(G.hash_226, undefined, t133362, uint32_t(2)); })) * 0.8); double tilt2_61239 = ((num(({ const Value t133363[] = {s2_61235, Value(8.0)}; call(G.hash_226, undefined, t133363, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61240 = 0.0;
for (; (i_61240 <= 16.0); (i_61240 = (i_61240 + 1.0))) {
{
double a2_61241 = (M_PI * (1.0 - (i_61240 / 16.0))); double r_61242 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61237 * a2_61241) + p_61238))))) + (0.05 * (num(({ const Value t133365[] = {s2_61235, Value(i_61240)}; call(G.hash_226, undefined, t133365, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133366 = l_61236; ({ const Value t133367[] = {listed({Value(((std::cos(a2_61241) * r_61242) * 0.66)), Value((((Jpow(std::sin(a2_61241), 0.7) * r_61242) * (0.92 + (tilt2_61239 * std::cos(a2_61241)))) + 0.02))})}; invoke(t133366, NM(2), SITE(91005), t133367, uint32_t(1)); }); });
}
} }
(void)({ const Value t133368 = l_61236; ({ const Value t133369[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133368, NM(2), SITE(91006), t133369, uint32_t(1)); }); });
return l_61236;
}
// outside3 60470
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_62168 = c[0]; Value P14_62169 = c[1]; Value w_62170 = c[2]; Value r_62171 = c[3]; 
double lit6_62172 = ({ Value t135815 = ({ const Value t135810 = get(K_62168, NM(171), SITE(92471)); ({ const Value t135811[] = {({ const Value t135812[] = {Value(14.0)}; call(r_62171, undefined, t135812, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135810, NM(101), SITE(92472), t135811, uint32_t(4)); }); }); (num(t135815) * ((({ Value t135814 = get(K_62168, NM(102), SITE(92473)); less(t135814, add(Value(21.5), ({ const Value t135813[] = {Value(15.0)}; call(r_62171, undefined, t135813, uint32_t(1)); })), 1); }) || less(get(K_62168, NM(102), SITE(92474)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135816 = P14_62169; ({ const Value t135817[] = {Value((num(w_62170) * 0.08)), Value(0.35), Value((num(w_62170) * 0.52)), Value(1.95), ({ const Value t135818 = K_62168; ({ const Value t135819[] = {({ const Value t135820 = K_62168; ({ const Value t135821[] = {({ const Value t135822 = get(K_62168, NM(171), SITE(92475)); ({ const Value t135823[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135822, NM(267), SITE(92476), t135823, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62172))}; invoke(t135820, NM(234), SITE(92477), t135821, uint32_t(3)); }); })}; invoke(t135818, NM(233), SITE(92478), t135819, uint32_t(1)); }); })}; invoke(t135816, NM(82), SITE(92479), t135817, uint32_t(5)); }); });
(void)({ const Value t135824 = P14_62169; ({ const Value t135825[] = {listed({listed({listed({Value((num(w_62170) * 0.34)), Value(0.35)}), listed({Value((num(w_62170) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135824, NM(246), SITE(92480), t135825, uint32_t(3)); }); });
{ double e_62173 = 0.0;
for (; (e_62173 < 3.0); (e_62173 = (e_62173 + 1.0))) {
(void)({ const Value t135827 = P14_62169; ({ const Value t135828[] = {Value((num(w_62170) * (0.14 + (0.15 * e_62173)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135831 = G.SUITS__1800; element(t135831, Jmod(double(i32(({ double t135830 = e_62173; (t135830 + (num(({ const Value t135829[] = {Value(34.0)}; call(r_62171, undefined, t135829, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135827, NM(248), SITE(92481), t135828, uint32_t(6)); }); });
} }
(void)({ const Value t135832 = P14_62169; ({ const Value t135833[] = {Value((num(w_62170) * 0.34)), Value(1.3), Value((num(w_62170) * 0.5)), G.WARM4_394, Value((0.26 * lit6_62172))}; invoke(t135832, NM(259), SITE(92482), t135833, uint32_t(5)); }); });
if (less(get(get(K_62168, NM(171), SITE(92483)), NM(352), SITE(92484)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135834[] = {K_62168}; call(G.snowy_1788, undefined, t135834, uint32_t(1)); }))) {
{
double a2_62174 = (num(w_62170) * 0.12);
(void)({ const Value t135835 = P14_62169; ({ const Value t135836[] = {listed({listed({listed({Value(a2_62174), Value(0.95)}), listed({Value((a2_62174 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62174), Value(0.0)}), listed({Value(a2_62174), Value(0.95)})}), listed({listed({Value((a2_62174 + 2.8)), Value(0.0)}), listed({Value((a2_62174 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135835, NM(246), SITE(92485), t135836, uint32_t(3)); }); });
(void)({ const Value t135837 = P14_62169; ({ const Value t135838[] = {({ const Value t135839 = global(NM(154), SITE(92486)); ({ const Value t135840[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9922, "", 2, {Value(a2_62174)}, 2))}; invoke(t135839, NM(100), SITE(92487), t135840, uint32_t(2)); }); }), ({ Value t135842 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135842, double(i32((num(({ const Value t135841[] = {Value(30.0)}; call(r_62171, undefined, t135841, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135837, NM(246), SITE(92488), t135838, uint32_t(3)); }); });
for (Walk t135843(listed({listed({Value(3.4), ({ Value t135846 = G.SUITS__1800; element(t135846, double(i32((num(({ const Value t135845[] = {Value(31.0)}; call(r_62171, undefined, t135845, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135848 = G.SUITS__1800; element(t135848, double(i32((num(({ const Value t135847[] = {Value(32.0)}; call(r_62171, undefined, t135847, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135843.next();) { const Value t135844 = listOf(t135843.now()); Value e_62177 = element(t135844, 0.0); Value q2_62178 = element(t135844, 1.0);
{
(void)({ const Value t135849 = P14_62169; ({ const Value t135850[] = {add(Value(a2_62174), e_62177), Value(0.82), Value(0.17), Value(0.82), q2_62178}; invoke(t135849, NM(248), SITE(92489), t135850, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62179 = 0.0;
for (; (e_62179 < 3.0); (e_62179 = (e_62179 + 1.0))) {
{
double a2_62180 = ({ double t135852 = (num(w_62170) * 0.12); (t135852 + (e_62179 * 1.5)); });
for (Walk t135853(listed({Value(0.0), Value(1.02)})); t135853.next();) { Value b_62181 = t135853.now();
(void)({ const Value t135854 = P14_62169; ({ const Value t135855[] = {add(Value(a2_62180), b_62181), Value(0.35), Value(0.34), null}; invoke(t135854, NM(231), SITE(92490), t135855, uint32_t(4)); }); });
}
(void)({ const Value t135856 = P14_62169; ({ const Value t135857[] = {listed({listed({listed({Value(a2_62180), Value(0.35)}), listed({Value((a2_62180 + 0.36)), Value(0.84)}), listed({Value((a2_62180 + 0.84)), Value(0.88)}), listed({Value((a2_62180 + 0.46)), Value(0.36)}), listed({Value(a2_62180), Value(0.35)})}), listed({listed({Value((a2_62180 + 1.02)), Value(0.35)}), listed({Value((a2_62180 + 0.84)), Value(0.88)}), listed({Value((a2_62180 + 0.8)), Value(1.04)}), listed({Value((a2_62180 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62180 + 0.46)), Value(0.36)}), listed({Value((a2_62180 + 0.3)), Value(1.0)})})}), ({ Value t135860 = G.SUITS__1800; element(t135860, Jmod(double(i32(({ double t135859 = e_62179; (t135859 + (num(({ const Value t135858[] = {Value(33.0)}; call(r_62171, undefined, t135858, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135856, NM(246), SITE(92491), t135857, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 60644
Value w9957(const Call& c) { (void)c;     Value R4_62345 = c[0]; 
return ({ const Value t136131 = get(R4_62345, NM(898), SITE(92646)); truthy(t136131) ? t136131 : Value(0.0); });
}
// species 60997
Value w9991(const Call& c) { (void)c;     Value r_62458 = c[0]; 
return (less(r_62458, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62458, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// function 61445
Value w10039(const Call& c) { (void)c;   const Value P14_62662 = c.fn->held_()[0];  const Value t136711 = listOf(c[0]); Value t_62663 = element(t136711, 0.0); Value a2_62664 = element(t136711, 1.0); 
(void)({ const Value t136712 = P14_62662; ({ const Value t136713[] = {Value((num(a2_62664) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136712, NM(82), SITE(93034), t136713, uint32_t(5)); }); });
(void)({ const Value t136714 = P14_62662; ({ const Value t136715[] = {Value((num(a2_62664) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136714, NM(82), SITE(93035), t136715, uint32_t(5)); }); });
(void)({ const Value t136716 = P14_62662; ({ const Value t136717[] = {t_62663, a2_62664, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136716, NM(37), SITE(93036), t136717, uint32_t(5)); }); });
return undefined;
}
// postbus 61523
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62706 = c[0]; Value q2_62707 = c[1]; Value T4_62708 = c[2]; 
(void)({ const Value t136796 = K_62706; ({ const Value t136797[] = {made(SHAPE(1262), {TX(1853), get(q2_62707, NM(77), SITE(93084)), Value(1.0), Value(0.0), Value(11.0), TX(7387), Value(0.0), Value(less(get(get(K_62706, NM(171), SITE(93085)), NM(352), SITE(93086)), Value(1.0), 1))}), get(q2_62707, NM(108), SITE(93087)), Value(function(w10047, "", 1, {K_62706, q2_62707}, 2))}; invoke(t136796, NM(1476), SITE(93088), t136797, uint32_t(3)); }); });
if (truthy(({ const Value t136798[] = {K_62706}; call(G.out4_1856, undefined, t136798, uint32_t(1)); }))) {
{ double e_62710 = 0.0;
for (; (e_62710 < 4.0); (e_62710 = (e_62710 + 1.0))) {
(void)({ const Value t136800[] = {K_62706, q2_62707, Value((7.2 + (e_62710 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62710) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62710) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62710)}; call(G.one3_1859, undefined, t136800, uint32_t(5)); });
} }
}
return undefined;
}
// function 63123
Value w10169(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63319 = c.fn->held_()[0]; const Value i_63320 = c.fn->held_()[1];   
return ({ const Value t138527[] = {K_63319, i_63320, Value(3.0), Value((num(get(i_63320, NM(108), SITE(94073))) - 3.0)), Value(Jmod(num(get(i_63320, NM(106), SITE(94074))), 71.0)), made(SHAPE(1294), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1926, undefined, t138527, uint32_t(6)); });
}
// function 63150
Value w10175(const Call& c) { (void)c;   const Value a2_63354 = c.fn->held_()[0]; const Value k_63355 = c.fn->held_()[1];  Value b_63356 = c[0]; 
return listed({listed({Value((num(a2_63354) - (3.3 * num(k_63355)))), Value((num(b_63356) * num(k_63355)))}), listed({add(a2_63354, Value((3.3 * num(k_63355)))), Value((num(b_63356) * num(k_63355)))})});
}
// lyingDog 63290
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63462 = c[0]; Value P14_63463 = c[1]; Value a2_63464 = c[2]; Value seed2_63465 = c[3]; 
Value col_63466 = ({ const Value t138958 = K_63462; ({ const Value t138959[] = {({ const Value t138960 = K_63462; ({ const Value t138961[] = {({ const Value t138962 = get(K_63462, NM(171), SITE(94403)); ({ const Value t138963[] = {({ Value t138964 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138964, Jmod(num(seed2_63465), 3.0)); })}; invoke(t138962, NM(267), SITE(94404), t138963, uint32_t(1)); }); }), get(get(K_63462, NM(171), SITE(94405)), NM(78), SITE(94406)), Value(0.15)}; invoke(t138960, NM(234), SITE(94407), t138961, uint32_t(3)); }); })}; invoke(t138958, NM(233), SITE(94408), t138959, uint32_t(1)); }); }); double b_63467 = (0.01 * std::sin(num(add(Value((num(get(K_63462, NM(123), SITE(94409))) * 2.1)), seed2_63465)))); double up6_63468 = ((std::sin(num(add(Value((num(get(K_63462, NM(123), SITE(94410))) * 0.23)), seed2_63465))) > 0.72) ? 0.14 : 0.0); double tail3_63469 = (truthy(up6_63468) ? (0.05 * std::sin((num(get(K_63462, NM(123), SITE(94411))) * 14.0))) : 0.0);
(void)({ const Value t138965 = P14_63463; ({ const Value t138966[] = {listed({listed({listed({Value((num(a2_63464) - 0.4)), Value(0.09)}), listed({Value((num(a2_63464) - 0.62)), Value((0.05 + tail3_63469))}), listed({Value((num(a2_63464) - 0.72)), Value((0.1 + tail3_63469))})})}), col_63466, Value(Jmax(1.2, (0.05 * num(get(P14_63463, NM(235), SITE(94412))))))}; invoke(t138965, NM(246), SITE(94413), t138966, uint32_t(3)); }); });
(void)({ const Value t138967 = P14_63463; ({ const Value t138968[] = {listed({listed({Value((num(a2_63464) - 0.44)), Value(0.01)}), listed({Value((num(a2_63464) - 0.48)), Value(0.12)}), listed({Value((num(a2_63464) - 0.4)), Value(0.22)}), listed({Value((num(a2_63464) - 0.26)), Value((0.265 + b_63467))}), listed({Value((num(a2_63464) - 0.05)), Value((0.24 + b_63467))}), listed({add(a2_63464, Value(0.14)), Value((0.25 + b_63467))}), listed({add(a2_63464, Value(0.24)), Value(0.22)}), listed({add(a2_63464, Value(0.28)), Value(0.1)}), listed({add(a2_63464, Value(0.5)), Value(0.06)}), listed({add(a2_63464, Value(0.5)), Value(0.01)})}), col_63466}; invoke(t138967, NM(245), SITE(94414), t138968, uint32_t(2)); }); });
(void)({ const Value t138969 = P14_63463; ({ const Value t138970[] = {listed({listed({listed({Value((num(a2_63464) - 0.1)), Value(0.02)}), listed({Value((num(a2_63464) - 0.2)), Value(0.11)}), listed({Value((num(a2_63464) - 0.36)), Value(0.1)})})}), ({ const Value t138971 = K_63462; ({ const Value t138972[] = {G.BLACK8_1887, Value(0.3)}; invoke(t138971, NM(233), SITE(94415), t138972, uint32_t(2)); }); }), Value(0.9)}; invoke(t138969, NM(246), SITE(94416), t138970, uint32_t(3)); }); });
{
double h4_63470 = (up6_63468 * 0.9);
(void)({ const Value t138973 = P14_63463; ({ const Value t138974[] = {listed({listed({add(a2_63464, Value(0.14)), Value(0.2)}), listed({add(a2_63464, Value(0.17)), Value((0.3 + h4_63470))}), listed({add(a2_63464, Value(0.25)), Value((0.36 + h4_63470))}), listed({add(a2_63464, Value(0.35)), Value((0.35 + h4_63470))}), listed({add(a2_63464, Value(0.41)), Value((0.27 + h4_63470))}), listed({add(a2_63464, Value(0.55)), Value((0.24 + h4_63470))}), listed({add(a2_63464, Value(0.57)), Value((0.18 + h4_63470))}), listed({add(a2_63464, Value(0.52)), Value((0.14 + h4_63470))}), listed({add(a2_63464, Value(0.34)), Value((0.12 + h4_63470))}), listed({add(a2_63464, Value(0.24)), Value(0.1)})}), col_63466}; invoke(t138973, NM(245), SITE(94417), t138974, uint32_t(2)); }); });
(void)({ const Value t138975 = P14_63463; ({ const Value t138976[] = {listed({listed({add(a2_63464, Value(0.22)), Value((0.34 + h4_63470))}), listed({add(a2_63464, Value(0.16)), Value((0.2 + h4_63470))}), listed({add(a2_63464, Value(0.22)), Value((0.15 + h4_63470))}), listed({add(a2_63464, Value(0.28)), Value((0.3 + h4_63470))})}), ({ const Value t138977 = K_63462; ({ const Value t138978[] = {({ const Value t138979 = K_63462; ({ const Value t138980[] = {({ const Value t138981 = get(K_63462, NM(171), SITE(94418)); ({ const Value t138982[] = {({ Value t138983 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138983, Jmod(num(seed2_63465), 3.0)); })}; invoke(t138981, NM(267), SITE(94419), t138982, uint32_t(1)); }); }), get(get(K_63462, NM(171), SITE(94420)), NM(78), SITE(94421)), Value(0.15)}; invoke(t138979, NM(234), SITE(94422), t138980, uint32_t(3)); }); })}; invoke(t138977, NM(233), SITE(94423), t138978, uint32_t(1)); }); }), Value(false)}; invoke(t138975, NM(245), SITE(94424), t138976, uint32_t(3)); }); });
(void)({ const Value t138984 = P14_63463; ({ const Value t138985[] = {add(a2_63464, Value(0.56)), Value((0.22 + h4_63470)), Value(0.022), ({ const Value t138986 = K_63462; ({ const Value t138987[] = {G.BLACK8_1887, Value(0.8)}; invoke(t138986, NM(233), SITE(94425), t138987, uint32_t(2)); }); })}; invoke(t138984, NM(231), SITE(94426), t138985, uint32_t(4)); }); });
(void)({ const Value t138988 = P14_63463; ({ const Value t138989[] = {listed({listed({listed({add(a2_63464, Value(0.37)), Value((0.27 + h4_63470))}), listed({add(a2_63464, Value(0.41)), Value((0.265 + h4_63470))})})}), ({ const Value t138990 = K_63462; ({ const Value t138991[] = {G.BLACK8_1887, Value(0.6)}; invoke(t138990, NM(233), SITE(94427), t138991, uint32_t(2)); }); }), Value(0.9)}; invoke(t138988, NM(246), SITE(94428), t138989, uint32_t(3)); }); });
}
return undefined;
}
// wagons 63569
Value w10234(const Call& c) { Globals& G = *now_; (void)c;     Value K_63696 = c[0]; Value q2_63697 = c[1]; Value T4_63698 = c[2]; 
{ double j_63699 = 0.0;
for (; (j_63699 < 3.0); (j_63699 = (j_63699 + 1.0))) {
{
Value X_63700 = ({ Value t139606 = ({ Value t139605 = get(q2_63697, NM(77), SITE(94847)); add(t139605, Value((j_63699 * 9.0))); }); add(t139606, Value((3.0 * std::sin((num(get(K_63696, NM(123), SITE(94848))) * 0.01))))); }); const Value t139609 = listOf(({ const Value t139607 = T4_63698; ({ const Value t139608[] = {X_63700}; invoke(t139607, NM(53), SITE(94849), t139608, uint32_t(1)); }); })); Value x_63701 = element(t139609, 0.0); Value y_63702 = element(t139609, 1.0); Value P14_63703 = ({ const Value t139610[] = {K_63696, x_63701, y_63702, get(T4_63698, NM(235), SITE(94850)), get(T4_63698, NM(239), SITE(94851))}; call(G.pen4_1892, undefined, t139610, uint32_t(5)); });
(void)({ const Value t139611 = P14_63703; ({ const Value t139612[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139613 = T4_63698; ({ const Value t139614[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139613, NM(161), SITE(94852), t139614, uint32_t(1)); }); })}; invoke(t139611, NM(245), SITE(94853), t139612, uint32_t(2)); }); });
(void)({ const Value t139615 = P14_63703; ({ const Value t139616[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139617 = T4_63698; ({ const Value t139618[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139617, NM(161), SITE(94854), t139618, uint32_t(1)); }); })}; invoke(t139615, NM(245), SITE(94855), t139616, uint32_t(2)); }); });
(void)({ const Value t139619 = P14_63703; ({ const Value t139620[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139621 = K_63696; ({ const Value t139622[] = {G.BLACK8_1887, Value(0.25)}; invoke(t139621, NM(233), SITE(94856), t139622, uint32_t(2)); }); }), Value(0.8)}; invoke(t139619, NM(246), SITE(94857), t139620, uint32_t(3)); }); });
for (Walk t139623(listed({Value((-1.3)), Value(1.2)})); t139623.next();) { Value a2_63704 = t139623.now();
{
(void)({ const Value t139624 = P14_63703; ({ const Value t139625[] = {a2_63704, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139624, NM(231), SITE(94858), t139625, uint32_t(5)); }); });
(void)({ const Value t139626 = P14_63703; ({ const Value t139627[] = {({ const Value t139628 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139629[] = {Value(function(w10235, "", 1, {a2_63704}, 2))}; invoke(t139628, NM(16), SITE(94859), t139629, uint32_t(1)); }); }), get(T4_63698, NM(239), SITE(94860)), Value(0.7)}; invoke(t139626, NM(246), SITE(94861), t139627, uint32_t(3)); }); });
}
}
(void)({ const Value t139630 = K_63696; ({ const Value t139631[] = {TX(977), add(X_63700, Value(3.9)), get(q2_63697, NM(108), SITE(94862)), made(SHAPE(1621), {Value(1.0), Value((truthy(j_63699) ? 1.0 : 0.0)), TX(7442), TX(570), ({ Value t139632 = get(K_63696, NM(123), SITE(94863)); add(t139632, Value(j_63699)); })})}; invoke(t139630, NM(946), SITE(94864), t139631, uint32_t(4)); }); });
(void)({ const Value t139633 = P14_63703; ({ const Value t139634[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139635 = T4_63698; ({ const Value t139636[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139635, NM(161), SITE(94865), t139636, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63698, NM(235), SITE(94866))))))}; invoke(t139633, NM(246), SITE(94867), t139634, uint32_t(3)); }); });
}
} }
(void)({ const Value t139637 = K_63696; ({ const Value t139638[] = {Value((num(get(q2_63697, NM(77), SITE(94868))) - 4.0)), Value((num(get(q2_63697, NM(108), SITE(94869))) - 1.0)), ({ Obj* t139639 = object(2); copyInto(t139639, ({ const Value t139640[] = {K_63696, Value(Jmod(num(get(q2_63697, NM(110), SITE(94870))), 50.0))}; call(G.cowboy_1931, undefined, t139640, uint32_t(2)); })); t139639->put(NM(113), TX(959)); Value{t139639}; })}; invoke(t139637, NM(125), SITE(94871), t139638, uint32_t(3)); }); });
return undefined;
}
// speedrun 65825
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value K_64330 = c[0]; Value i_64331 = c[1]; Value T4_64332 = c[2]; 
Value P14_64333 = ({ const Value t140637[] = {K_64330, T4_64332}; call(G.kit3_2042, undefined, t140637, uint32_t(2)); }); Value r_64334 = get(T4_64332, NM(126), SITE(95422));
if (!truthy(({ const Value t140638[] = {K_64330}; call(G.day6_2043, undefined, t140638, uint32_t(1)); }))) {
{
(void)({ const Value t140639 = P14_64333; ({ const Value t140640[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140639, NM(82), SITE(95423), t140640, uint32_t(5)); }); });
(void)({ const Value t140641 = P14_64333; ({ const Value t140642[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64331, NM(106), SITE(95424))}; invoke(t140641, NM(254), SITE(95425), t140642, uint32_t(9)); }); });
return undefined;
}
}
double w_64335 = 360.0; double u_64336 = Jmod(num(({ double t140644 = (num(get(K_64330, NM(123), SITE(95426))) * 0.055); add(Value(t140644), ({ const Value t140643[] = {Value(1.0)}; call(r_64334, undefined, t140643, uint32_t(1)); })); })), 1.0); double d_64337 = (less(({ const Value t140645[] = {Value(2.0)}; call(r_64334, undefined, t140645, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64338 = ((d_64337 * ((u_64336 * 2.0) - 1.0)) * w_64335); double al_64339 = ({ Value t140648 = ({ const Value t140646[] = {Value(u_64336), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t140646, uint32_t(3)); }); (num(t140648) * (1.0 - num(({ const Value t140647[] = {Value(u_64336), Value(0.94), Value(1.0)}; call(G.ease_225, undefined, t140647, uint32_t(3)); })))); });
(void)({ const Value t140649 = P14_64333; ({ const Value t140650[] = {listed({listed({listed({Value((-w_64335)), Value((-1.2))}), listed({Value(w_64335), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140649, NM(246), SITE(95427), t140650, uint32_t(3)); }); });
{ double e_64340 = (-5.0);
for (; (e_64340 < 6.0); (e_64340 = (e_64340 + 1.0))) {
{
(void)({ const Value t140652 = P14_64333; ({ const Value t140653[] = {listed({listed({listed({Value((e_64340 * 60.0)), Value((-1.2))}), listed({Value((e_64340 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140652, NM(246), SITE(95428), t140653, uint32_t(3)); }); });
(void)({ const Value t140654 = P14_64333; ({ const Value t140655[] = {Value((e_64340 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140654, NM(82), SITE(95429), t140655, uint32_t(6)); }); });
}
} }
{ double e_64341 = 0.0;
for (; (e_64341 < 3.0); (e_64341 = (e_64341 + 1.0))) {
{
double a2_64342 = ((-26.0) + (e_64341 * 9.0));
(void)({ const Value t140657 = P14_64333; ({ const Value t140658[] = {listed({listed({Value(a2_64342), Value(0.0)}), listed({Value(a2_64342), Value(2.4)}), listed({Value((a2_64342 + 3.0)), Value(4.0)}), listed({Value((a2_64342 + 6.0)), Value(2.4)}), listed({Value((a2_64342 + 6.0)), Value(0.0)})}), ({ Value t140659 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140659, e_64341); })}; invoke(t140657, NM(245), SITE(95430), t140658, uint32_t(2)); }); });
}
} }
(void)({ const Value t140660 = get(K_64330, NM(128), SITE(95431)); const Value t140662 = get(t140660, NM(45), SITE(95432)); const double t140663 = (num(t140662) * al_64339); set(t140660, NM(45), Value(t140663), SITE(95433)); t140663; });
{ double e_64343 = 11.0;
for (; (e_64343 > 0.0); (e_64343 = (e_64343 - 1.0))) {
(void)({ Value t140672 = get(K_64330, NM(128), SITE(95434)); Value t140673 = ({ const Value t140665 = P14_64333; ({ const Value t140666[] = {Value((x_64338 - ((d_64337 * e_64343) * 6.5)))}; invoke(t140665, NM(83), SITE(95435), t140666, uint32_t(1)); }); }); Value t140674 = ({ const Value t140667 = P14_64333; ({ const Value t140668[] = {Value((0.4 + (e_64343 * 0.22)))}; invoke(t140667, NM(241), SITE(95436), t140668, uint32_t(1)); }); }); double t140675 = ({ double t140669 = (0.8 + (e_64343 * 0.34)); (t140669 * num(get(P14_64333, NM(235), SITE(95437)))); }); Value t140676 = ({ const Value t140670 = K_64330; ({ const Value t140671[] = {get(get(K_64330, NM(171), SITE(95438)), NM(78), SITE(95439)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64330, NM(171), SITE(95440)), NM(263), SITE(95441))))))}; invoke(t140670, NM(234), SITE(95442), t140671, uint32_t(3)); }); }); double t140677 = (0.4 * (1.0 - (e_64343 / 12.0))); f66(t140672, t140673, t140674, t140675, t140676, Value(t140677), Value(e_64343)); });
} }
(void)({ const Value t140678 = P14_64333; ({ const Value t140679[] = {({ const Value t140680 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140681[] = {Value(function(w10401, "", 1, {Value(x_64338), Value(d_64337)}, 2))}; invoke(t140680, NM(16), SITE(95443), t140681, uint32_t(1)); }); }), ({ Value t140683 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140683, double(i32((num(({ const Value t140682[] = {Value(3.0)}; call(r_64334, undefined, t140682, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140678, NM(245), SITE(95444), t140679, uint32_t(2)); }); });
(void)({ const Value t140684 = P14_64333; ({ const Value t140685[] = {({ const Value t140686 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140687[] = {Value(function(w10402, "", 1, {Value(x_64338), Value(d_64337)}, 2))}; invoke(t140686, NM(16), SITE(95445), t140687, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140684, NM(245), SITE(95446), t140685, uint32_t(2)); }); });
(void)({ const Value t140688 = get(K_64330, NM(128), SITE(95447)); const Value t140690 = get(t140688, NM(45), SITE(95448)); const double t140691 = (num(t140690) / ({ const double t140692 = al_64339; truthy(t140692) ? t140692 : 1.0; })); set(t140688, NM(45), Value(t140691), SITE(95449)); t140691; });
(void)({ const Value t140693[] = {K_64330, i_64331, Value((num(get(i_64331, NM(108), SITE(95450))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2052, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7746), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t140693, uint32_t(4)); });
(void)({ const Value t140694[] = {K_64330, i_64331, Value((num(get(i_64331, NM(108), SITE(95451))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1641), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2048, undefined, t140694, uint32_t(4)); });
return undefined;
}
// bale 67033
Value f10509(double a2_65066, double b_65067, double w_65068, double H6_65069, Value P14_65063) { 
(void)({ const Value t142805 = P14_65063; ({ const Value t142806[] = {Value(a2_65066), Value(b_65067), Value(w_65068), Value(H6_65069), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142805, NM(82), SITE(96711), t142806, uint32_t(5)); }); });
Value l_65070 = Value(array());
{ double y_65071 = (b_65067 + 1.2);
for (; (y_65071 < (b_65067 + H6_65069)); (void)(y_65071 = (y_65071 + 1.2))) {
(void)({ const Value t142808 = l_65070; ({ const Value t142809[] = {listed({listed({Value(a2_65066), Value(y_65071)}), listed({Value((a2_65066 + w_65068)), Value(y_65071)})})}; invoke(t142808, NM(2), SITE(96712), t142809, uint32_t(1)); }); });
} }
{ double x_65072 = (a2_65066 + 2.4);
for (; (x_65072 < (a2_65066 + w_65068)); (void)(x_65072 = (x_65072 + 2.4))) {
(void)({ const Value t142811 = l_65070; ({ const Value t142812[] = {listed({listed({Value(x_65072), Value(b_65067)}), listed({Value(x_65072), Value((b_65067 + H6_65069))})})}; invoke(t142811, NM(2), SITE(96713), t142812, uint32_t(1)); }); });
} }
(void)({ const Value t142813 = P14_65063; ({ const Value t142814[] = {l_65070, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142813, NM(246), SITE(96714), t142814, uint32_t(3)); }); });
return undefined;
}
// far3 69757
Value w10765(const Call& c) { (void)c;     Value g_66483 = c[0]; Value l_66484 = c[1]; 
(void)({ const Value t146292 = l_66484; set(g_66483, NM(337), t146292, SITE(98900)); t146292; });
return g_66483;
}
// function 70523
Value w10902(const Call& c) { (void)c;   const Value T4_67057 = c.fn->held_()[0];  Value o_67063 = c[0]; 
return ({ const Value t147239 = T4_67057; ({ const Value t147240[] = {o_67063}; invoke(t147239, NM(161), SITE(99348), t147240, uint32_t(1)); }); });
}
// nestpole 70771
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value K_67237 = c[0]; Value q2_67238 = c[1]; Value T4_67239 = c[2]; 
Value P14_67240 = ({ const Value t147868[] = {K_67237, q2_67238, T4_67239}; call(G.straight2_2161, undefined, t147868, uint32_t(3)); }); Value wood4_67241 = ({ const Value t147869 = T4_67239; ({ const Value t147870[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147869, NM(161), SITE(99734), t147870, uint32_t(1)); }); });
(void)({ const Value t147871 = P14_67240; ({ const Value t147872[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67241, Value(Jmax(1.8, (0.18 * num(get(P14_67240, NM(235), SITE(99735))))))}; invoke(t147871, NM(246), SITE(99736), t147872, uint32_t(3)); }); });
(void)({ Value t147873 = get(T4_67239, NM(161), SITE(99737)); f2618(K_67237, P14_67240, t147873, 0.0, 4.2, 1.5, 1.3, get(q2_67238, NM(110), SITE(99738))); });
return undefined;
}
// function 72315
Value w11077(const Call& c) { (void)c;   const Value P14_67960 = c.fn->held_()[0]; const Value S37_67959 = c.fn->held_()[1]; const Value mat5_67961 = c.fn->held_()[2];   

{ double e_67968 = 0.0;
for (; (e_67968 < 4.0); (e_67968 = (e_67968 + 1.0))) {
(void)({ double t150049 = ((-1.2) + (e_67968 * 0.8)); f11078(t150049, 1.2, 0.95, ((e_67968 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67960, S37_67959, mat5_67961); });
} }
{ double e_67969 = 0.0;
for (; (e_67969 < 5.0); (e_67969 = (e_67969 + 1.0))) {
(void)({ double t150051 = ((-1.7) + (e_67969 * 0.82)); f11078(t150051, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67969) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67960, S37_67959, mat5_67961); });
} }
return undefined;
}
// region 75426
Value w11313(const Call& c) { (void)c;     Value K_69471 = c[0]; Value X_69472 = c[1]; 
return get(({ const Value t154305 = get(K_69471, NM(119), SITE(103992)); ({ const Value t154306[] = {X_69472}; invoke(t154305, NM(87), SITE(103993), t154306, uint32_t(1)); }); }), NM(90), SITE(103994));
}
// function 76261
Value w11346(const Call& c) { (void)c;     Value __69701 = c[0]; Value e_69702 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69702) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69702) * 1.36))), Value(7.9)})});
}
// berrystall 76929
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70200 = c[0]; Value q2_70201 = c[1]; Value T4_70202 = c[2]; 
Value P14_70203 = ({ const Value t156412[] = {K_70200, get(T4_70202, NM(7), SITE(105196)), get(T4_70202, NM(8), SITE(105197)), get(T4_70202, NM(235), SITE(105198)), get(T4_70202, NM(239), SITE(105199))}; call(G.pen5_2241, undefined, t156412, uint32_t(5)); }); Value f3_70204 = get(T4_70202, NM(161), SITE(105200)); const Value t156413 = K_70200; needObject(t156413); Value L3_70205 = get(t156413, NM(171), SITE(105201));
(void)({ const Value t156414 = T4_70202; ({ const Value t156415[] = {get(T4_70202, NM(7), SITE(105202)), get(T4_70202, NM(8), SITE(105203)), Value(2.4)}; invoke(t156414, NM(315), SITE(105204), t156415, uint32_t(3)); }); });
(void)({ const double t156416 = 0.9; set(get(K_70200, NM(128), SITE(105205)), NM(162), Value(t156416), SITE(105206)); t156416; });
(void)({ const Value t156417 = P14_70203; ({ const Value t156418[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156419[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70204, undefined, t156419, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70202, NM(235), SITE(105207))))))}; invoke(t156417, NM(246), SITE(105208), t156418, uint32_t(3)); }); });
{ double e_70206 = 0.0;
for (; (e_70206 < 8.0); (e_70206 = (e_70206 + 1.0))) {
(void)({ const Value t156421 = P14_70203; ({ const Value t156422[] = {listed({listed({Value(((-2.6) + (e_70206 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70206 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70206 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70206 * 0.65))), Value(2.3)})}), ({ const Value t156423[] = {(truthy(double(i32(e_70206) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70204, undefined, t156423, uint32_t(1)); }), Value(false)}; invoke(t156421, NM(245), SITE(105209), t156422, uint32_t(3)); }); });
} }
(void)({ const Value t156424 = P14_70203; ({ const Value t156425[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156424, NM(246), SITE(105210), t156425, uint32_t(1)); }); });
(void)({ const Value t156426 = K_70200; ({ const Value t156427[] = {add(get(q2_70201, NM(77), SITE(105211)), Value(0.5)), add(get(q2_70201, NM(108), SITE(105212)), Value(0.4)), ({ Obj* t156428 = object(4); copyInto(t156428, ({ const Value t156429 = K_70200; ({ const Value t156430[] = {get(q2_70201, NM(110), SITE(105213))}; invoke(t156429, NM(353), SITE(105214), t156430, uint32_t(1)); }); })); t156428->put(NM(114), Value((-1.0))); t156428->put(NM(143), Value(3.0)); t156428->put(NM(113), TX(61)); Value{t156428}; })}; invoke(t156426, NM(125), SITE(105215), t156427, uint32_t(3)); }); });
(void)({ const Value t156431 = P14_70203; ({ const Value t156432[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156433[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70204, undefined, t156433, uint32_t(1)); })}; invoke(t156431, NM(82), SITE(105216), t156432, uint32_t(5)); }); });
{ double j_70207 = 0.0;
for (; (j_70207 < 4.0); (j_70207 = (j_70207 + 1.0))) {
{
(void)({ const Value t156435 = P14_70203; ({ const Value t156436[] = {Value(((-1.9) + j_70207)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156437[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70204, undefined, t156437, uint32_t(1)); })}; invoke(t156435, NM(82), SITE(105217), t156436, uint32_t(5)); }); });
{ double e_70208 = 0.0;
for (; (e_70208 < 5.0); (e_70208 = (e_70208 + 1.0))) {
(void)({ const Value t156439 = P14_70203; ({ const Value t156440[] = {Value(({ double t156441 = ((-1.76) + j_70207); (t156441 + (e_70208 * 0.13)); })), Value((1.02 + (double(i32(e_70208) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156442[] = {((j_70207 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70207 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70204, undefined, t156442, uint32_t(1)); }), Value(false)}; invoke(t156439, NM(231), SITE(105218), t156440, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156443 = T4_70202; ({ const Value t156444[] = {Value(1.0)}; invoke(t156443, NM(126), SITE(105219), t156444, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156445 = K_70200; ({ const Value t156446[] = {Value((num(get(q2_70201, NM(77), SITE(105220))) - 3.0)), get(q2_70201, NM(108), SITE(105221)), ({ Obj* t156447 = object(3); copyInto(t156447, ({ const Value t156448 = K_70200; ({ const Value t156449[] = {add(get(q2_70201, NM(110), SITE(105222)), Value(2.0))}; invoke(t156448, NM(353), SITE(105223), t156449, uint32_t(1)); }); })); t156447->put(NM(114), Value(1.0)); t156447->put(NM(57), TX(623)); Value{t156447}; })}; invoke(t156445, NM(125), SITE(105224), t156446, uint32_t(3)); }); });
}
if (less(get(L3_70205, NM(203), SITE(105225)), Value(0.01), 1)) {
(void)({ const Value t156450[] = {K_70200, P14_70203, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2309, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t156450, uint32_t(6)); });
}
return undefined;
}
// function 76986
Value w11407(const Call& c) { (void)c;     Value __70239 = c[0]; Value e_70240 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70240) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70240) * 0.58)))})});
}
// painttowers 77819
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value K_70574 = c[0]; Value i_70575 = c[1]; Value T4_70576 = c[2]; 
Value P14_70577 = ({ const Value t157334[] = {K_70574, T4_70576, ({ const Value t157335[] = {T4_70576}; call(G.flip_2353, undefined, t157335, uint32_t(1)); })}; call(G.P02_2350, undefined, t157334, uint32_t(3)); }); const Value t157336 = K_70574; needObject(t157336); Value c2_70578 = get(t157336, NM(128), SITE(105756));
for (Walk t157337(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157337.next();) { const Value t157338 = listOf(t157337.now()); Value a2_70579 = element(t157338, 0.0); Value s2_70580 = element(t157338, 1.0);
{
Value l_70583 = ({ Arr* t157339 = array(2); spread(t157339, f11459((-1.0), a2_70579)); spread(t157339, ({ const Value t157340 = f11459(1.0, a2_70579); invoke(t157340, NM(201), SITE(105757), nullptr, uint32_t(0)); })); Value{t157339}; });
(void)({ const Value t157341 = P14_70577; ({ const Value t157342[] = {l_70583, ({ const Value t157343 = T4_70576; ({ const Value t157344[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157343, NM(240), SITE(105758), t157344, uint32_t(1)); }); })}; invoke(t157341, NM(245), SITE(105759), t157342, uint32_t(2)); }); });
(void)({ const Value t157345 = c2_70578; invoke(t157345, NM(31), SITE(105760), nullptr, uint32_t(0)); });
(void)({ const Value t157346 = c2_70578; invoke(t157346, NM(159), SITE(105761), nullptr, uint32_t(0)); });
for (Walk t157347(l_70583); t157347.next();) { const Value t157348 = listOf(t157347.now()); Value x_70588 = element(t157348, 0.0); Value y_70589 = element(t157348, 1.0);
(void)({ const Value t157349 = c2_70578; ({ const Value t157350[] = {({ const Value t157351 = P14_70577; ({ const Value t157352[] = {x_70588}; invoke(t157351, NM(83), SITE(105762), t157352, uint32_t(1)); }); }), ({ const Value t157353 = P14_70577; ({ const Value t157354[] = {y_70589}; invoke(t157353, NM(241), SITE(105763), t157354, uint32_t(1)); }); })}; invoke(t157349, NM(165), SITE(105764), t157350, uint32_t(2)); }); });
}
(void)({ const Value t157355 = c2_70578; invoke(t157355, NM(290), SITE(105765), nullptr, uint32_t(0)); });
(void)({ const Value t157356 = P14_70577; ({ const Value t157357[] = {Value((num(a2_70579) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157358 = T4_70576; ({ const Value t157359[] = {element(G.STRONG_2152, s2_70580)}; invoke(t157358, NM(240), SITE(105766), t157359, uint32_t(1)); }); }), Value(false)}; invoke(t157356, NM(82), SITE(105767), t157357, uint32_t(6)); }); });
(void)({ const Value t157360 = P14_70577; ({ const Value t157361[] = {Value((num(a2_70579) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157362 = T4_70576; ({ const Value t157363[] = {({ Value t157364 = G.STRONG_2152; element(t157364, add(s2_70580, Value(2.0))); })}; invoke(t157362, NM(240), SITE(105768), t157363, uint32_t(1)); }); }), Value(false)}; invoke(t157360, NM(82), SITE(105769), t157361, uint32_t(6)); }); });
(void)({ const Value t157365 = P14_70577; ({ const Value t157366[] = {Value((num(a2_70579) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157367 = T4_70576; ({ const Value t157368[] = {({ Value t157369 = G.STRONG_2152; element(t157369, add(s2_70580, Value(1.0))); })}; invoke(t157367, NM(240), SITE(105770), t157368, uint32_t(1)); }); }), Value(false)}; invoke(t157365, NM(82), SITE(105771), t157366, uint32_t(6)); }); });
{ double e_70590 = 0.0;
for (; (e_70590 < 7.0); (e_70590 = (e_70590 + 1.0))) {
{
double x_70591 = ({ double t157371 = (num(a2_70579) - 21.0); (t157371 + (e_70590 * 7.0)); });
(void)({ const Value t157372 = P14_70577; ({ const Value t157373[] = {listed({listed({Value((x_70591 - 3.4)), Value(23.0)}), listed({Value(x_70591), Value(36.0)}), listed({Value((x_70591 + 3.4)), Value(23.0)})}), ({ const Value t157374 = T4_70576; ({ const Value t157375[] = {({ Value t157376 = G.STRONG_2152; element(t157376, Jmod(num(add(s2_70580, Value(e_70590))), 5.0)); })}; invoke(t157374, NM(240), SITE(105772), t157375, uint32_t(1)); }); }), Value(false)}; invoke(t157372, NM(245), SITE(105773), t157373, uint32_t(3)); }); });
(void)({ const Value t157377 = P14_70577; ({ const Value t157378[] = {Value(x_70591), Value((48.0 + (5.0 * double(i32(e_70590) & i32(1.0))))), Value(4.4), ({ const Value t157379 = T4_70576; ({ const Value t157380[] = {({ Value t157381 = G.STRONG_2152; element(t157381, Jmod(num(add(add(s2_70580, Value(e_70590)), Value(2.0))), 8.0)); })}; invoke(t157379, NM(240), SITE(105774), t157380, uint32_t(1)); }); }), Value(false)}; invoke(t157377, NM(231), SITE(105775), t157378, uint32_t(5)); }); });
(void)({ const Value t157382 = P14_70577; ({ const Value t157383[] = {listed({listed({Value((x_70591 - 3.4)), Value(74.0)}), listed({Value(x_70591), Value(63.0)}), listed({Value((x_70591 + 3.4)), Value(74.0)})}), ({ const Value t157384 = T4_70576; ({ const Value t157385[] = {({ Value t157386 = G.STRONG_2152; element(t157386, Jmod(num(add(add(s2_70580, Value(e_70590)), Value(1.0))), 6.0)); })}; invoke(t157384, NM(240), SITE(105776), t157385, uint32_t(1)); }); }), Value(false)}; invoke(t157382, NM(245), SITE(105777), t157383, uint32_t(3)); }); });
}
} }
(void)({ const Value t157387 = P14_70577; ({ const Value t157388[] = {listed({listed({add(a2_70579, Value(7.0)), Value(0.0)}), listed({add(a2_70579, Value(9.0)), Value(100.0)}), listed({add(a2_70579, Value(30.0)), Value(100.0)}), listed({add(a2_70579, Value(30.0)), Value(0.0)})}), ({ const Value t157389[] = {K_70574, Value(0.15)}; call(G.shade6_2352, undefined, t157389, uint32_t(2)); }), Value(false)}; invoke(t157387, NM(245), SITE(105778), t157388, uint32_t(3)); }); });
(void)({ const Value t157390 = c2_70578; invoke(t157390, NM(38), SITE(105779), nullptr, uint32_t(0)); });
(void)({ const Value t157391 = P14_70577; ({ const Value t157392[] = {listed({({ Arr* t157393 = array(2); spread(t157393, l_70583); t157393->push(element(l_70583, 0.0)); Value{t157393}; })}), get(T4_70576, NM(48), SITE(105780)), Value(1.0)}; invoke(t157391, NM(246), SITE(105781), t157392, uint32_t(3)); }); });
}
}
(void)({ const Value t157394 = P14_70577; ({ const Value t157395[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70576, NM(48), SITE(105782)), Value(1.0)}; invoke(t157394, NM(246), SITE(105783), t157395, uint32_t(3)); }); });
if (less(get(get(K_70574, NM(171), SITE(105784)), NM(203), SITE(105785)), Value(0.01), 1)) {
(void)({ const Value t157396[] = {K_70574, P14_70577, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2348, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157396, uint32_t(6)); });
}
return undefined;
}
// strawhat 78381
Value w11515(const Call& c) { (void)c;     Value K_70983 = c[0]; Value P14_70984 = c[1]; Value x_70985 = c[2]; Value y_70986 = c[3]; 

(void)({ const Value t158728 = P14_70984; ({ const Value t158729[] = {listed({listed({Value((num(x_70985) - 0.3)), y_70986}), listed({Value((num(x_70985) - 0.06)), add(y_70986, Value(0.26))}), listed({x_70985, add(y_70986, Value(0.4))}), listed({add(x_70985, Value(0.06)), add(y_70986, Value(0.26))}), listed({add(x_70985, Value(0.3)), y_70986})}), f11516(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70983)}; invoke(t158728, NM(245), SITE(106556), t158729, uint32_t(2)); }); });
(void)({ const Value t158730 = P14_70984; ({ const Value t158731[] = {x_70985, add(y_70986, Value(0.42)), Value(0.05), f11516(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70983), Value(false)}; invoke(t158730, NM(231), SITE(106557), t158731, uint32_t(5)); }); });
return undefined;
}
// function 80269
Value w11660(const Call& c) { (void)c;   const double w_71498 = num(c.fn->held_()[0]);  Value __71506 = c[0]; Value f3_71507 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71507) * 3.1) + 9.3))}), listed({Value(w_71498), Value(((num(f3_71507) * 3.1) + 9.3))})});
}
// float 81334
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71756 = c[0]; Value i_71757 = c[1]; Value T4_71758 = c[2]; Value t160345 = c[3]; if (t160345.undef()) t160345 = get(i_71757, NM(108), SITE(107501)); Value z_71759 = t160345; Value t160346 = c[4]; if (t160346.undef()) t160346 = get(T4_71758, NM(83), SITE(107502)); Value x_71760 = t160346; 
(void)({ const double t160347 = 0.9; set(get(K_71756, NM(128), SITE(107503)), NM(162), Value(t160347), SITE(107504)); t160347; });
return ({ const Value t160348[] = {K_71756, x_71760, ({ const Value t160349 = K_71756; ({ const Value t160350[] = {Value(0.0), z_71759}; invoke(t160349, NM(297), SITE(107505), t160350, uint32_t(2)); }); }), Value(({ Value t160351 = get(K_71756, NM(181), SITE(107506)); (num(t160351) / num(add(z_71759, get(K_71756, NM(285), SITE(107507))))); })), get(T4_71758, NM(48), SITE(107508))}; call(G.pen5_2241, undefined, t160348, uint32_t(5)); });
}
// sabal 81370
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71801 = c[0]; 
double lean5_71802 = ((num(({ const Value t160403[] = {s2_71801, Value(1.0)}; call(G.hash_226, undefined, t160403, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71803 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71802 + 0.02)), Value(0.8)}), listed({Value((lean5_71802 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71804 = listed({bark2_71803});
{ double i_71806 = 0.0;
for (; (i_71806 < 13.0); (i_71806 = (i_71806 + 1.0))) {
{
Value a2_71807 = ({ Value t160407 = ({ const Value t160405[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71806 / 12.0))}; call(G.mix3_223, undefined, t160405, uint32_t(3)); }); add(t160407, Value((0.12 * (num(({ const Value t160406[] = {s2_71801, Value(i_71806)}; call(G.hash_226, undefined, t160406, uint32_t(2)); })) - 0.5)))); }); double L3_71808 = (0.17 + (0.05 * num(({ const Value t160408[] = {s2_71801, Value(i_71806), Value(3.0)}; call(G.hash_226, undefined, t160408, uint32_t(3)); })))); double x_71809 = (lean5_71802 + ((std::cos(num(a2_71807)) * L3_71808) * 0.55)); double y_71810 = (0.8 + ((std::sin(num(a2_71807)) * L3_71808) * 0.55)); Value fan3_71811 = listed({listed({Value(lean5_71802), Value(0.8)})});
{ double e_71812 = 0.0;
for (; (e_71812 <= 6.0); (e_71812 = (e_71812 + 1.0))) {
{
Value b_71813 = add(a2_71807, Value(((e_71812 - 3.0) * 0.2))); double r_71814 = (L3_71808 * (truthy(double(i32(e_71812) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160410 = fan3_71811; ({ const Value t160411[] = {listed({Value((x_71809 + ((std::cos(num(b_71813)) * r_71814) * 0.6))), Value(((y_71810 + ((std::sin(num(b_71813)) * r_71814) * 0.6)) - ((0.02 * std::fabs((e_71812 - 3.0))) * 0.3)))})}; invoke(t160410, NM(2), SITE(107546), t160411, uint32_t(1)); }); });
}
} }
(void)({ const Value t160412 = m3_71804; ({ const Value t160413[] = {fan3_71811}; invoke(t160412, NM(2), SITE(107547), t160413, uint32_t(1)); }); });
}
} }
Value g_71805 = ({ const Value t160414[] = {m3_71804}; call(G.many3_2251, undefined, t160414, uint32_t(1)); });
(void)({ const Value t160415 = bark2_71803; set(g_71805, NM(209), t160415, SITE(107548)); t160415; });
(void)({ const double t160416 = 14.0; set(g_71805, NM(1420), Value(t160416), SITE(107549)); t160416; });
(void)({ const Value t160417 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71802 - 0.02)), Value(0.66)}), listed({Value((lean5_71802 - 0.16)), Value(0.7)}), listed({Value((lean5_71802 - 0.18)), Value(0.86)}), listed({Value(lean5_71802), Value(1.0)}), listed({Value((lean5_71802 + 0.18)), Value(0.87)}), listed({Value((lean5_71802 + 0.16)), Value(0.7)}), listed({Value((lean5_71802 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71805, NM(337), t160417, SITE(107550)); t160417; });
return g_71805;
}
// function 81531
Value w11769(const Call& c) { (void)c;     Value x_71894 = c[0]; 
return glue({TX(1643), Value((num(x_71894) - 0.18)), TX(8216), x_71894, TX(8217), add(x_71894, Value(0.18)), TX(8218), add(x_71894, Value(0.13)), TX(8219), add(x_71894, Value(0.13)), TX(8220)});
}
// swimmer 82762
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72526 = c[0]; Value X_72527 = c[1]; Value z_72528 = c[2]; Value seed2_72529 = c[3]; 
double m3_72530 = ({ Value t162683 = get(K_72526, NM(181), SITE(108824)); (num(t162683) / num(add(z_72528, get(K_72526, NM(285), SITE(108825))))); }); Value x_72531 = ({ const Value t162684 = K_72526; ({ const Value t162685[] = {X_72527, z_72528}; invoke(t162684, NM(296), SITE(108826), t162685, uint32_t(2)); }); }); Value y_72532 = ({ const Value t162686 = K_72526; ({ const Value t162687[] = {Value(0.0), z_72528}; invoke(t162686, NM(297), SITE(108827), t162687, uint32_t(2)); }); });
(void)({ Value t162695 = get(K_72526, NM(128), SITE(108834)); ({ const Value t162694 = ({ const Value t162688 = K_72526; ({ const Value t162689[] = {({ const Value t162690 = K_72526; ({ const Value t162691[] = {({ const Value t162692 = get(K_72526, NM(171), SITE(108828)); ({ const Value t162693[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162692, NM(267), SITE(108829), t162693, uint32_t(1)); }); }), get(get(K_72526, NM(171), SITE(108830)), NM(78), SITE(108831)), Value(0.25)}; invoke(t162690, NM(234), SITE(108832), t162691, uint32_t(3)); }); })}; invoke(t162688, NM(233), SITE(108833), t162689, uint32_t(1)); }); }); set(t162695, NM(25), t162694, SITE(108835)); t162694; }); });
(void)({ const Value t162696 = get(K_72526, NM(128), SITE(108836)); invoke(t162696, NM(159), SITE(108837), nullptr, uint32_t(0)); });
(void)({ const Value t162697 = get(K_72526, NM(128), SITE(108838)); ({ const Value t162698[] = {x_72531, Value((num(y_72532) - (0.2 * m3_72530))), Value(Jmax(1.0, (0.17 * m3_72530))), Value(0.0), Value(G.TAU42_2467)}; invoke(t162697, NM(175), SITE(108839), t162698, uint32_t(5)); }); });
(void)({ const Value t162699 = get(K_72526, NM(128), SITE(108840)); invoke(t162699, NM(161), SITE(108841), nullptr, uint32_t(0)); });
(void)({ Value t162703 = get(K_72526, NM(128), SITE(108845)); ({ const Value t162702 = ({ const Value t162700 = K_72526; ({ const Value t162701[] = {G.WHITE15_2468, Value((0.3 + (0.3 * num(get(get(K_72526, NM(171), SITE(108842)), NM(263), SITE(108843))))))}; invoke(t162700, NM(233), SITE(108844), t162701, uint32_t(2)); }); }); set(t162703, NM(25), t162702, SITE(108846)); t162702; }); });
(void)({ const Value t162704 = get(K_72526, NM(128), SITE(108847)); ({ const Value t162705[] = {Value((num(x_72531) - (0.5 * m3_72530))), y_72532, Value(m3_72530), Value(1.0)}; invoke(t162704, NM(44), SITE(108848), t162705, uint32_t(4)); }); });
(void)({ seed2_72529; undefined; });
return undefined;
}
// guardtower 82774
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72533 = c[0]; Value q2_72534 = c[1]; Value T4_72535 = c[2]; 
const Value t162706 = T4_72535; needObject(t162706); Value r_72536 = get(t162706, NM(126), SITE(108849)); Value m3_72537 = get(t162706, NM(235), SITE(108850)); Value P14_72538 = ({ const Value t162707[] = {K_72533, T4_72535}; call(G.small6_2480, undefined, t162707, uint32_t(2)); }); Value f3_72539 = get(T4_72535, NM(161), SITE(108851)); Value a2_72540 = ({ Value t162709 = G.SHADE_2475; element(t162709, double(i32((num(({ const Value t162708[] = {Value(1.0)}; call(r_72536, undefined, t162708, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72541 = ({ Value t162711 = G.PASTEL_2472; element(t162711, double(i32((num(({ const Value t162710[] = {Value(2.0)}; call(r_72536, undefined, t162710, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72542 = (less(get(get(K_72533, NM(171), SITE(108852)), NM(203), SITE(108853)), Value(0.4), 0) && less(get(get(K_72533, NM(120), SITE(108854)), NM(103), SITE(108855)), Value(0.4), 0));
(void)({ const Value t162712 = T4_72535; ({ const Value t162713[] = {get(T4_72535, NM(7), SITE(108856)), get(T4_72535, NM(8), SITE(108857)), Value(2.4)}; invoke(t162712, NM(315), SITE(108858), t162713, uint32_t(3)); }); });
(void)({ const Value t162714 = P14_72538; ({ const Value t162715[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162716[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72539, undefined, t162716, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72537))))}; invoke(t162714, NM(246), SITE(108859), t162715, uint32_t(3)); }); });
(void)({ const Value t162717 = P14_72538; ({ const Value t162718[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162719[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72539, undefined, t162719, uint32_t(1)); })}; invoke(t162717, NM(82), SITE(108860), t162718, uint32_t(5)); }); });
(void)({ const Value t162720 = P14_72538; ({ const Value t162721[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162722[] = {b_72541}; call(f3_72539, undefined, t162722, uint32_t(1)); })}; invoke(t162720, NM(82), SITE(108861), t162721, uint32_t(5)); }); });
{ double e_72543 = 0.0;
for (; (e_72543 < 3.0); (e_72543 = (e_72543 + 1.0))) {
(void)({ const Value t162724 = P14_72538; ({ const Value t162725[] = {Value(((-1.3) + (e_72543 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162726[] = {a2_72540}; call(f3_72539, undefined, t162726, uint32_t(1)); }), Value(false)}; invoke(t162724, NM(82), SITE(108862), t162725, uint32_t(6)); }); });
} }
(void)({ const Value t162727 = P14_72538; ({ const Value t162728[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162729 = K_72533; ({ const Value t162730[] = {({ const Value t162731 = K_72533; ({ const Value t162732[] = {({ const Value t162733 = get(K_72533, NM(171), SITE(108863)); ({ const Value t162734[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162733, NM(267), SITE(108864), t162734, uint32_t(1)); }); }), get(get(K_72533, NM(171), SITE(108865)), NM(78), SITE(108866)), Value(0.3)}; invoke(t162731, NM(234), SITE(108867), t162732, uint32_t(3)); }); })}; invoke(t162729, NM(233), SITE(108868), t162730, uint32_t(1)); }); }), Value(true)}; invoke(t162727, NM(82), SITE(108869), t162728, uint32_t(6)); }); });
if (less(({ const Value t162735[] = {Value(3.0)}; call(r_72536, undefined, t162735, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162736 = P14_72538; ({ const Value t162737[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162738[] = {a2_72540}; call(f3_72539, undefined, t162738, uint32_t(1)); })}; invoke(t162736, NM(245), SITE(108870), t162737, uint32_t(2)); }); });
 } else { (void)({ const Value t162739 = P14_72538; ({ const Value t162740[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162741[] = {a2_72540}; call(f3_72539, undefined, t162741, uint32_t(1)); })}; invoke(t162739, NM(245), SITE(108871), t162740, uint32_t(2)); }); });
 }
(void)({ const Value t162742 = P14_72538; ({ const Value t162743[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72535, NM(239), SITE(108872))}; invoke(t162742, NM(246), SITE(108873), t162743, uint32_t(2)); }); });
(void)({ const Value t162744 = P14_72538; ({ const Value t162745[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72533, NM(123), SITE(108874))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162746[] = {(less(({ const Value t162747[] = {Value(4.0)}; call(r_72536, undefined, t162747, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72539, undefined, t162746, uint32_t(1)); }), Value(false)}; invoke(t162744, NM(245), SITE(108875), t162745, uint32_t(3)); }); });
if (day_2_72542) {
{
const Value t162752 = listOf(listed({({ const Value t162748 = P14_72538; ({ const Value t162749[] = {Value(1.7)}; invoke(t162748, NM(83), SITE(108876), t162749, uint32_t(1)); }); }), ({ const Value t162750 = P14_72538; ({ const Value t162751[] = {Value(1.8)}; invoke(t162750, NM(241), SITE(108877), t162751, uint32_t(1)); }); })})); Value x_72544 = element(t162752, 0.0); Value y_72545 = element(t162752, 1.0);
(void)({ x_72544; undefined; });
(void)({ y_72545; undefined; });
(void)({ const Value t162753 = P14_72538; ({ const Value t162754[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162755[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72539, undefined, t162755, uint32_t(1)); }), Value(false)}; invoke(t162753, NM(82), SITE(108878), t162754, uint32_t(6)); }); });
(void)({ const Value t162756 = P14_72538; ({ const Value t162757[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162758[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72539, undefined, t162758, uint32_t(1)); }), Value(false)}; invoke(t162756, NM(231), SITE(108879), t162757, uint32_t(5)); }); });
}
}
(void)({ const Value t162759 = P14_72538; ({ const Value t162760[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162761[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72539, undefined, t162761, uint32_t(1)); })}; invoke(t162759, NM(245), SITE(108880), t162760, uint32_t(2)); }); });
return undefined;
}
// gullflock 82876
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72617 = c[0]; Value q2_72618 = c[1]; Value T4_72619 = c[2]; 
double n3_72620 = (9.0 + double(i32((num(({ const Value t162936 = T4_72619; ({ const Value t162937[] = {Value(1.0)}; invoke(t162936, NM(126), SITE(108983), t162937, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72621 = ((((std::fabs(({ Value t162938 = get(K_72617, NM(77), SITE(108984)); (num(t162938) - num(get(q2_72618, NM(77), SITE(108985)))); })) < 26.0) && less(get(K_72617, NM(167), SITE(108986)), Value(14.0), 1)) && less(get(q2_72618, NM(108), SITE(108987)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72621; undefined; });
{ double j_72622 = 0.0;
for (; (j_72622 < n3_72620); (j_72622 = (j_72622 + 1.0))) {
{
Value X_72623 = ({ Value t162945 = ({ Value t162942 = get(q2_72618, NM(77), SITE(108988)); add(t162942, Value(((num(({ const Value t162940 = T4_72619; ({ const Value t162941[] = {Value((3.0 + j_72622))}; invoke(t162940, NM(126), SITE(108989), t162941, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162945, Value(((std::sin(({ double t162944 = (num(get(K_72617, NM(123), SITE(108991))) * 0.5); (t162944 + (j_72622 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162943 = (num(get(K_72617, NM(123), SITE(108990))) * 3.0); (t162943 + j_72622); }))) : 0.0))); }); double z_72624 = ({ Value t162948 = get(q2_72618, NM(108), SITE(108992)); (num(t162948) - (4.0 * num(({ const Value t162946 = T4_72619; ({ const Value t162947[] = {Value((30.0 + j_72622))}; invoke(t162946, NM(126), SITE(108993), t162947, uint32_t(1)); }); })))); }); const Value t162950 = listOf(({ const Value t162949[] = {K_72617, X_72623, Value(z_72624)}; call(G.foot4_2283, undefined, t162949, uint32_t(3)); })); Value x_72625 = element(t162950, 0.0); Value y_72626 = element(t162950, 1.0); Value m3_72627 = element(t162950, 2.0); Value P14_72628 = ({ const Value t162951[] = {K_72617, x_72625, y_72626, m3_72627, get(T4_72619, NM(239), SITE(108994)), Value((less(({ const Value t162952 = T4_72619; ({ const Value t162953[] = {Value((50.0 + j_72622))}; invoke(t162952, NM(126), SITE(108995), t162953, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t162951, uint32_t(6)); });
(void)({ const Value t162954 = P14_72628; ({ const Value t162955[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162956 = T4_72619; ({ const Value t162957[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162956, NM(161), SITE(108996), t162957, uint32_t(1)); }); }), Value(less(m3_72627, Value(7.0), 1))}; invoke(t162954, NM(481), SITE(108997), t162955, uint32_t(3)); }); });
(void)({ const Value t162958 = P14_72628; ({ const Value t162959[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162960 = T4_72619; ({ const Value t162961[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162960, NM(161), SITE(108998), t162961, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72627))))}; invoke(t162958, NM(246), SITE(108999), t162959, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83148
Value w11889(const Call& c) { (void)c;   const Value T4_72840 = c.fn->held_()[0];  Value q22_72848 = c[0]; 
return ({ const Value t163578 = T4_72840; ({ const Value t163579[] = {q22_72848}; invoke(t163578, NM(161), SITE(109437), t163579, uint32_t(1)); }); });
}
// gatoreyes 83158
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72853 = c[0]; Value q2_72854 = c[1]; Value T4_72855 = c[2]; 
const Value t163592 = K_72853; needObject(t163592); Value c2_72856 = get(t163592, NM(128), SITE(109447)); Value css12_72857 = get(t163592, NM(233), SITE(109448)); Value L3_72858 = get(t163592, NM(171), SITE(109449)); Value lev_72859 = ({ const Value t163593[] = {K_72853, get(q2_72854, NM(77), SITE(109450))}; call(G.lev__2519, undefined, t163593, uint32_t(2)); }); double a2_72860 = ({ Value t163596 = ({ const Value t163594[] = {get(L3_72858, NM(203), SITE(109451)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t163594, uint32_t(3)); }); (num(t163596) * ((std::fabs(({ Value t163595 = get(K_72853, NM(77), SITE(109452)); (num(t163595) - num(get(q2_72854, NM(77), SITE(109453)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72860 < 0.02)) {
return undefined;
}
{ double j_72861 = 0.0;
for (; (j_72861 < 5.0); (j_72861 = (j_72861 + 1.0))) {
{
double z_72862 = (num(({ Value t163598 = get(q2_72854, NM(108), SITE(109454)); add(t163598, Value((2.0 * j_72861))); })) - 4.0); double X_72863 = ({ double t163601 = (num(get(q2_72854, NM(77), SITE(109455))) - 10.0); (t163601 + (22.0 * num(({ const Value t163599 = T4_72855; ({ const Value t163600[] = {Value(j_72861)}; invoke(t163599, NM(126), SITE(109456), t163600, uint32_t(1)); }); })))); }); double m3_72864 = ({ Value t163602 = get(K_72853, NM(181), SITE(109457)); (num(t163602) / num(add(Value(z_72862), get(K_72853, NM(285), SITE(109458))))); }); Value x_72865 = ({ const Value t163603 = K_72853; ({ const Value t163604[] = {Value(X_72863), Value(z_72862)}; invoke(t163603, NM(296), SITE(109459), t163604, uint32_t(2)); }); }); double y_72866 = (num(({ const Value t163605 = K_72853; ({ const Value t163606[] = {lev_72859, Value(z_72862)}; invoke(t163605, NM(297), SITE(109460), t163606, uint32_t(2)); }); })) - (0.14 * m3_72864)); double dim12_72867 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163607 = (num(get(K_72853, NM(123), SITE(109461))) * 0.23); (t163607 + (j_72861 * 1.9)); }))) * 6.0))));
for (Walk t163608(listed({Value((-0.13)), Value(0.13)})); t163608.next();) { Value d_72868 = t163608.now();
{
(void)({ const Value t163610 = ({ const Value t163609[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72860 * dim12_72867))}; call(css12_72857, undefined, t163609, uint32_t(2)); }); set(c2_72856, NM(25), t163610, SITE(109462)); t163610; });
(void)({ const Value t163611 = c2_72856; invoke(t163611, NM(159), SITE(109463), nullptr, uint32_t(0)); });
(void)({ const Value t163612 = c2_72856; ({ const Value t163613[] = {add(x_72865, Value(((num(d_72868) * m3_72864) * 1.4))), Value(y_72866), Value(Jmax(1.0, (0.06 * m3_72864))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163612, NM(175), SITE(109464), t163613, uint32_t(5)); }); });
(void)({ const Value t163614 = c2_72856; invoke(t163614, NM(161), SITE(109465), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// isCity 85947
Value w12115(const Call& c) { (void)c;     Value K_74308 = c[0]; Value X_74309 = c[1]; 
return Value(equal(get(({ const Value t167962 = get(K_74308, NM(119), SITE(111878)); ({ const Value t167963[] = {X_74309, Value(12.0)}; invoke(t167962, NM(53), SITE(111879), t167963, uint32_t(2)); }); }), NM(376), SITE(111880)), TX(54)));
}
// poolhotel 86138
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74387 = c[0]; Value i_74388 = c[1]; Value T4_74389 = c[2]; 
Value P14_74390 = ({ const Value t168164[] = {K_74387, get(T4_74389, NM(83), SITE(112008)), add(({ const Value t168165 = K_74387; ({ const Value t168166[] = {({ const Value t168167 = get(K_74387, NM(119), SITE(112009)); ({ const Value t168168[] = {get(i_74388, NM(77), SITE(112010))}; invoke(t168167, NM(40), SITE(112011), t168168, uint32_t(1)); }); }), get(i_74388, NM(108), SITE(112012))}; invoke(t168165, NM(297), SITE(112013), t168166, uint32_t(2)); }); }), Value(1.0)), get(T4_74389, NM(235), SITE(112014)), get(T4_74389, NM(48), SITE(112015))}; call(G.pen5_2241, undefined, t168164, uint32_t(5)); }); Value mat5_74391 = ({ const Value t168169[] = {K_74387}; call(G.near6_2238, undefined, t168169, uint32_t(1)); }); const Value t168170 = K_74387; needObject(t168170); Value L3_74392 = get(t168170, NM(171), SITE(112016)); double w_74393 = 52.0; double a2_74394 = (-26.0); Value wall4_74395 = ({ const Value t168171[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74391, undefined, t168171, uint32_t(1)); });
(void)({ const double t168172 = 0.9; set(get(K_74387, NM(128), SITE(112017)), NM(162), Value(t168172), SITE(112018)); t168172; });
(void)({ const Value t168173 = P14_74390; ({ const Value t168174[] = {listed({listed({Value(a2_74394), Value(0.0)}), listed({Value(a2_74394), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74394 + w_74393)), Value(30.0)}), listed({Value((a2_74394 + w_74393)), Value(0.0)})}), wall4_74395}; invoke(t168173, NM(481), SITE(112019), t168174, uint32_t(2)); }); });
{ double f3_74396 = 0.0;
for (; (f3_74396 < 8.0); (f3_74396 = (f3_74396 + 1.0))) {
{
double y_74397 = (5.0 + (f3_74396 * 3.2));
(void)({ const Value t168176 = P14_74390; ({ const Value t168177[] = {listed({listed({Value((a2_74394 + 1.0)), Value(y_74397)}), listed({Value((a2_74394 + 1.0)), Value((y_74397 + 1.7))}), listed({Value(0.0), Value(((y_74397 + 1.7) + ((0.4 * f3_74396) / 2.0))), Value(((a2_74394 + w_74393) - 1.0)), Value((y_74397 + 1.7))}), listed({Value(((a2_74394 + w_74393) - 1.0)), Value(y_74397)}), listed({Value(0.0), Value((y_74397 + ((0.4 * f3_74396) / 2.0))), Value((a2_74394 + 1.0)), Value(y_74397)})}), ({ const Value t168178 = K_74387; ({ const Value t168179[] = {({ const Value t168180 = K_74387; ({ const Value t168181[] = {({ const Value t168182 = L3_74392; ({ const Value t168183[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168182, NM(267), SITE(112020), t168183, uint32_t(1)); }); }), get(L3_74392, NM(274), SITE(112021)), Value(0.2)}; invoke(t168180, NM(234), SITE(112022), t168181, uint32_t(3)); }); })}; invoke(t168178, NM(233), SITE(112023), t168179, uint32_t(1)); }); }), Value(false)}; invoke(t168176, NM(481), SITE(112024), t168177, uint32_t(3)); }); });
if (less(get(L3_74392, NM(203), SITE(112025)), Value(0.01), 1)) {
{ double e_74398 = 0.0;
for (; (e_74398 < 16.0); (e_74398 = (e_74398 + 1.0))) {
{
Value on13_74399 = ({ const Value t168185 = L3_74392; ({ const Value t168186[] = {({ const Value t168187[] = {get(i_74388, NM(106), SITE(112026)), Value(f3_74396), Value(e_74398)}; call(G.hash_226, undefined, t168187, uint32_t(3)); }), ({ const Value t168188[] = {get(i_74388, NM(106), SITE(112027)), Value(e_74398), Value((f3_74396 + 9.0))}; call(G.hash_226, undefined, t168188, uint32_t(3)); })}; invoke(t168185, NM(269), SITE(112028), t168186, uint32_t(2)); }); });
if (less(on13_74399, Value(0.03), 1)) {
(void)({ const Value t168189 = P14_74390; ({ const Value t168190[] = {Value(((a2_74394 + 2.0) + (e_74398 * 3.1))), Value(((y_74397 + 0.1) + ({ double t168191 = (0.2 * f3_74396); (t168191 * (1.0 - (std::fabs((e_74398 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168192 = K_74387; ({ const Value t168193[] = {G.WARM17_2594, Value((0.84 * num(on13_74399)))}; invoke(t168192, NM(233), SITE(112029), t168193, uint32_t(2)); }); }), Value(false)}; invoke(t168189, NM(82), SITE(112030), t168190, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168194 = P14_74390; ({ const Value t168195[] = {({ const Value t168196 = global(NM(154), SITE(112031)); ({ const Value t168197[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12138, "", 2, {Value(a2_74394)}, 2))}; invoke(t168196, NM(100), SITE(112032), t168197, uint32_t(2)); }); }), wall4_74395, Value(1.4)}; invoke(t168194, NM(246), SITE(112033), t168195, uint32_t(3)); }); });
(void)({ const Value t168198 = P14_74390; ({ const Value t168199[] = {Value((a2_74394 - 2.0)), Value(0.0), Value((w_74393 + 4.0)), Value(3.6), ({ const Value t168200[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74391, undefined, t168200, uint32_t(1)); })}; invoke(t168198, NM(82), SITE(112034), t168199, uint32_t(5)); }); });
(void)({ const Value t168201 = P14_74390; ({ const Value t168202[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168203 = K_74387; ({ const Value t168204[] = {({ const Value t168205 = K_74387; ({ const Value t168206[] = {({ const Value t168207 = L3_74392; ({ const Value t168208[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168207, NM(267), SITE(112035), t168208, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168209 = L3_74392; ({ const Value t168210[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168209, NM(101), SITE(112036), t168210, uint32_t(4)); }); }))))}; invoke(t168205, NM(234), SITE(112037), t168206, uint32_t(3)); }); })}; invoke(t168203, NM(233), SITE(112038), t168204, uint32_t(1)); }); })}; invoke(t168201, NM(82), SITE(112039), t168202, uint32_t(5)); }); });
(void)({ Value t168213 = get(i_74388, NM(106), SITE(112040)); f263(K_74387, P14_74390, Value((-9.0)), 0.0, 18.0, 3.2, t168213, ({ const Value t168211 = L3_74392; ({ const Value t168212[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168211, NM(101), SITE(112041), t168212, uint32_t(4)); }); })); });
(void)({ const Value t168214[] = {K_74387, P14_74390, TX(8378), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2236, NM(808), SITE(112042)), Value(1.0)}; call(G.neonText2_2244, undefined, t168214, uint32_t(8)); });
for (Walk t168215(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168215.next();) { Value x_74402 = t168215.now();
(void)({ double t168217 = (10.0 + double(i32(num(x_74402)) & i32(3.0))); Value t168218 = add(x_74402, Value(40.0)); f2912(K_74387, P14_74390, x_74402, Value(t168217), t168218, ({ const Value t168216[] = {G.LEAF3_2595}; call(mat5_74391, undefined, t168216, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168219 = P14_74390; ({ const Value t168220[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168221[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74391, undefined, t168221, uint32_t(1)); })}; invoke(t168219, NM(82), SITE(112043), t168220, uint32_t(5)); }); });
(void)({ const Value t168222 = P14_74390; ({ const Value t168223[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168224[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74391, undefined, t168224, uint32_t(1)); }), Value(false)}; invoke(t168222, NM(82), SITE(112044), t168223, uint32_t(6)); }); });
(void)({ const Value t168225 = P14_74390; ({ const Value t168226[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168227[] = {G.CREAM4_2596}; call(mat5_74391, undefined, t168227, uint32_t(1)); }), Value(1.6)}; invoke(t168225, NM(246), SITE(112045), t168226, uint32_t(3)); }); });
if (truthy(({ const Value t168228[] = {K_74387}; call(G.fair2_2608, undefined, t168228, uint32_t(1)); }))) {
{ double e_74403 = 0.0;
for (; (e_74403 < 4.0); (e_74403 = (e_74403 + 1.0))) {
{
(void)({ const Value t168230[] = {P14_74390, Value((13.0 + (e_74403 * 3.4))), ({ const Value t168231[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74391, undefined, t168231, uint32_t(1)); }), Value(double(i32(e_74403) & i32(1.0)))}; call(G.lounger_2515, undefined, t168230, uint32_t(4)); });
(void)({ const Value t168232[] = {K_74387, P14_74390, Value((14.4 + (e_74403 * 3.4))), Value(2.3), ({ const Value t168233[] = {({ Value t168234 = G.SHADE_2475; element(t168234, e_74403); })}; call(mat5_74391, undefined, t168233, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t168232, uint32_t(6)); });
}
} }
}
return undefined;
}
// box 87604
Value w12258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74702 = c[0]; Value y_74703 = c[1]; Value w_74704 = c[2]; Value h4_74705 = c[3]; Value v_74706 = c[4]; Value t168622 = c[5]; if (t168622.undef()) t168622 = Value(0.34); Value s2_74707 = t168622; 
const Value t168623 = self; needObject(t168623); Value c2_74708 = get(t168623, NM(128), SITE(112371));
if (truthy(v_74706)) {
{
(void)({ const Value t168628 = (!truthy(({ const Value t168626 = global(NM(154), SITE(112373)); ({ const Value t168627[] = {v_74706}; invoke(t168626, NM(1467), SITE(112374), t168627, uint32_t(1)); }); })) ? v_74706 : ({ const Value t168624 = self; ({ const Value t168625[] = {v_74706}; invoke(t168624, NM(554), SITE(112372), t168625, uint32_t(1)); }); })); set(c2_74708, NM(25), t168628, SITE(112375)); t168628; });
(void)({ const Value t168629 = c2_74708; ({ const Value t168630[] = {x_74702, y_74703, w_74704, h4_74705}; invoke(t168629, NM(44), SITE(112376), t168630, uint32_t(4)); }); });
}
}
if (truthy(s2_74707)) {
{
(void)({ const Value t168631 = self; ({ const Value t168632[] = {(equal(s2_74707, Value(true)) ? Value(0.34) : s2_74707)}; invoke(t168631, NM(239), SITE(112377), t168632, uint32_t(1)); }); });
(void)({ const Value t168633 = c2_74708; ({ const Value t168634[] = {x_74702, y_74703, w_74704, h4_74705}; invoke(t168633, NM(361), SITE(112378), t168634, uint32_t(4)); }); });
}
}
return undefined;
}
// icecream 88731
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75401 = c[0]; 
(void)({ const Value t170172 = E2_75401; ({ const Value t170173[] = {Value(2.0)}; invoke(t170172, NM(1597), SITE(113158), t170173, uint32_t(1)); }); });
if (less(get(E2_75401, NM(923), SITE(113159)), Value(0.25), 1)) {
{
(void)({ const Value t170174 = E2_75401; ({ const Value t170175[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170174, NM(909), SITE(113160), t170175, uint32_t(3)); }); });
(void)({ const Value t170176[] = {E2_75401, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2729, undefined, t170176, uint32_t(4)); });
(void)({ const Value t170177 = E2_75401; ({ const Value t170178[] = {Value(3.0), Value(2.4), made(SHAPE(1842), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170177, NM(909), SITE(113161), t170178, uint32_t(3)); }); });
}
}
return undefined;
}
// hx5 88876
Value w12399(const Call& c) { (void)c;     Value s2_75424 = c[0]; 
return ({ const Value t170213 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170214[] = {Value(function(w12400, "", 1, {s2_75424}, 2))}; invoke(t170213, NM(16), SITE(113179), t170214, uint32_t(1)); }); });
}
// pipe 91051
Value w12490(const Call& c) { (void)c;     Value B12_75659 = c[0]; Value y_75660 = c[1]; Value q2_75661 = c[2]; Value w_75662 = c[3]; 
(void)({ const Value t170590 = B12_75659; ({ const Value t170591[] = {listed({listed({Value((-6.0)), y_75660}), listed({Value(6.0), y_75660})}), q2_75661, w_75662}; invoke(t170590, NM(48), SITE(113467), t170591, uint32_t(3)); }); });
(void)({ const Value t170592 = B12_75659; ({ const Value t170593[] = {listed({listed({Value((-6.0)), add(y_75660, Value((num(w_75662) * 0.24)))}), listed({Value(6.0), add(y_75660, Value((num(w_75662) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75662) * 0.16)), Value(0.7)}; invoke(t170592, NM(48), SITE(113468), t170593, uint32_t(4)); }); });
{ double x_75663 = (-5.0);
for (; (x_75663 < 6.0); (void)(x_75663 = (x_75663 + 3.4))) {
(void)({ const Value t170595 = B12_75659; ({ const Value t170596[] = {Value(x_75663), Value((num(y_75660) - (num(w_75662) * 0.7))), Value(0.16), Value((num(w_75662) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170595, NM(82), SITE(113469), t170596, uint32_t(6)); }); });
} }
return undefined;
}
// behind5 92893
Value w12608(const Call& c) { (void)c;     Value K_76320 = c[0]; 
(void)f3211(K_76320);
(void)f3265(K_76320);
return undefined;
}
// relay 93257
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76474 = c[0]; Value i_76475 = c[1]; Value T4_76476 = c[2]; 
Value P14_76477 = ({ const Value t172910[] = {K_76474, i_76475, T4_76476}; call(G.begin2_2900, undefined, t172910, uint32_t(3)); }); Value mat5_76478 = ({ const Value t172911[] = {K_76474, T4_76476}; call(G.matOf_2917, undefined, t172911, uint32_t(2)); });
(void)({ const Value t172912 = P14_76477; ({ const Value t172913[] = {f3355(P14_76477, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172912, NM(246), SITE(114781), t172913, uint32_t(3)); }); });
for (Walk t172914(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172914.next();) { const Value t172915 = listOf(t172914.now()); Value y_76479 = element(t172915, 0.0); Value a2_76480 = element(t172915, 1.0); Value R3_76481 = element(t172915, 2.0);
(void)({ double t172917 = (less(a2_76480, Value(1.0), 0) ? 2.0 : (-2.0)); f3353(K_76474, P14_76477, t172917, y_76479, R3_76481, a2_76480, ({ const Value t172916[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76478, undefined, t172916, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172918[] = {K_76474, P14_76477, Value(0.0), Value(53.0)}; call(G.blinker_2918, undefined, t172918, uint32_t(4)); });
(void)({ const Value t172919 = P14_76477; ({ const Value t172920[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172921[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76478, undefined, t172921, uint32_t(1)); })}; invoke(t172919, NM(82), SITE(114782), t172920, uint32_t(5)); }); });
(void)({ const Value t172922 = P14_76477; ({ const Value t172923[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172924[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76478, undefined, t172924, uint32_t(1)); })}; invoke(t172922, NM(82), SITE(114783), t172923, uint32_t(5)); }); });
return undefined;
}
// whole 94833
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77238 = c[0]; Value f3_77239 = c[1]; Value K_77240 = c[2]; Value P14_77241 = c[3]; Value a2_77242 = c[4]; Value w_77243 = c[5]; Value s2_77244 = c[6]; Value X_77245 = c[7]; Value o_77246 = restArgs(c, 8); 
return ({ const Value t174410[] = {K_77240, glue({n3_77238, s2_77244, TX(115), Value(Jround(num(add(X_77245, a2_77242))))}), ({ const Value t174411 = P14_77241; ({ const Value t174412[] = {Value(0.0)}; invoke(t174411, NM(83), SITE(115555), t174412, uint32_t(1)); }); }), ({ const Value t174413 = P14_77241; ({ const Value t174414[] = {Value(0.0)}; invoke(t174413, NM(241), SITE(115556), t174414, uint32_t(1)); }); }), get(P14_77241, NM(235), SITE(115557)), listed({Value((num(a2_77242) - 5.0)), Value(90.0), add(add(a2_77242, w_77243), Value(5.0)), Value(2.0)}), Value(function(w12777, "", 2, {f3_77239, a2_77242, w_77243, s2_77244, X_77245, o_77246}, 2)), Value(function(w12778, "", 1, {P14_77241}, 2))}; call(G.kept4_1684, undefined, t174410, uint32_t(8)); });
}
// factoryhall 97260
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_77807 = c[0]; Value i_77808 = c[1]; Value T4_77809 = c[2]; 
Value P14_77810 = ({ const Value t175532[] = {K_77807, T4_77809}; call(G.at6_3072, undefined, t175532, uint32_t(2)); }); Value q2_77811 = get(T4_77809, NM(240), SITE(116133)); Value s2_77812 = get(i_77808, NM(106), SITE(116134));
(void)({ const Value t175533 = P14_77810; ({ const Value t175534[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175535[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77811, undefined, t175535, uint32_t(1)); })}; invoke(t175533, NM(82), SITE(116135), t175534, uint32_t(5)); }); });
(void)({ const Value t175536 = P14_77810; ({ const Value t175537[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175538[] = {({ Value t175540 = G.BAND_2952; element(t175540, ({ const Value t175539[] = {s2_77812, Value(7.0)}; call(G.mod2_3019, undefined, t175539, uint32_t(2)); })); })}; call(q2_77811, undefined, t175538, uint32_t(1)); }), Value(false)}; invoke(t175536, NM(82), SITE(116136), t175537, uint32_t(6)); }); });
(void)({ const Value t175541 = P14_77810; ({ const Value t175542[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175543[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77811, undefined, t175543, uint32_t(1)); })}; invoke(t175541, NM(82), SITE(116137), t175542, uint32_t(5)); }); });
(void)({ const Value t175544 = P14_77810; ({ const Value t175545[] = {({ Value t175547 = listed({TX(8581), TX(8582), TX(8583)}); element(t175547, ({ const Value t175546[] = {s2_77812, Value(3.0)}; call(G.mod2_3019, undefined, t175546, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175548[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77811, undefined, t175548, uint32_t(1)); })}; invoke(t175544, NM(37), SITE(116138), t175545, uint32_t(5)); }); });
(void)({ const Value t175549[] = {K_77807, P14_77810, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77812, made(SHAPE(1909), {Value(0.9)})}; call(G.panes4_2972, undefined, t175549, uint32_t(10)); });
(void)({ const Value t175550 = P14_77810; ({ const Value t175551[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175552[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77811, undefined, t175552, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77810, NM(235), SITE(116139))))))}; invoke(t175550, NM(246), SITE(116140), t175551, uint32_t(3)); }); });
(void)({ const Value t175553[] = {K_77807, P14_77810, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77812}; call(G.steam_3014, undefined, t175553, uint32_t(8)); });
(void)({ const Value t175554[] = {K_77807, P14_77810, ({ const Value t175555 = global(NM(154), SITE(116141)); ({ const Value t175556[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12873, "", 2, {}, 2))}; invoke(t175555, NM(100), SITE(116142), t175556, uint32_t(2)); }); }), s2_77812}; call(G.trees_3077, undefined, t175554, uint32_t(4)); });
return undefined;
}
// laketorii 97452
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77952 = c[0]; Value i_77953 = c[1]; Value T4_77954 = c[2]; 
Value P14_77955 = ({ const Value t175935[] = {K_77952, get(T4_77954, NM(83), SITE(116316)), ({ const Value t175936 = K_77952; ({ const Value t175937[] = {Value(0.0), get(i_77953, NM(108), SITE(116317))}; invoke(t175936, NM(297), SITE(116318), t175937, uint32_t(2)); }); }), get(T4_77954, NM(235), SITE(116319)), get(T4_77954, NM(48), SITE(116320))}; call(G.pen6_2956, undefined, t175935, uint32_t(5)); });
(void)({ const Value t175938[] = {K_77952, P14_77955, Value(0.0), Value(9.0), G.VERM_2950, made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175938, uint32_t(6)); });
(void)({ const Value t175939[] = {K_77952, P14_77955, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t175939, uint32_t(4)); });
(void)({ const Value t175940 = P14_77955; ({ const Value t175941[] = {({ const Value t175942[] = {get(i_77953, NM(106), SITE(116321)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t175942, uint32_t(7)); }), ({ const Value t175943 = T4_77954; ({ const Value t175944[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175943, NM(240), SITE(116322), t175944, uint32_t(1)); }); })}; invoke(t175940, NM(245), SITE(116323), t175941, uint32_t(2)); }); });
return undefined;
}
// zengarden 97728
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K_78149 = c[0]; Value i_78150 = c[1]; Value T4_78151 = c[2]; 
Value P14_78152 = ({ const Value t176625[] = {K_78149, T4_78151}; call(G.at6_3072, undefined, t176625, uint32_t(2)); }); Value f3_78153 = ({ const Value t176626[] = {K_78149}; call(G.near6_2238, undefined, t176626, uint32_t(1)); }); Value s2_78154 = get(i_78150, NM(106), SITE(116698));
(void)({ const Value t176627 = P14_78152; ({ const Value t176628[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176629[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78153, undefined, t176629, uint32_t(1)); })}; invoke(t176627, NM(82), SITE(116699), t176628, uint32_t(5)); }); });
(void)({ const Value t176630 = P14_78152; ({ const Value t176631[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176632[] = {element(G.TILE5_3060, 0.0)}; call(f3_78153, undefined, t176632, uint32_t(1)); })}; invoke(t176630, NM(245), SITE(116700), t176631, uint32_t(2)); }); });
(void)({ const Value t176633[] = {K_78149, P14_78152, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78154}; call(G.trees_3077, undefined, t176633, uint32_t(4)); });
(void)({ const Value t176634 = P14_78152; ({ const Value t176635[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176636[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78153, undefined, t176636, uint32_t(1)); })}; invoke(t176634, NM(82), SITE(116701), t176635, uint32_t(5)); }); });
(void)({ const Value t176637 = P14_78152; ({ const Value t176638[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176639[] = {element(G.TILE5_3060, 0.0)}; call(f3_78153, undefined, t176639, uint32_t(1)); })}; invoke(t176637, NM(245), SITE(116702), t176638, uint32_t(2)); }); });
(void)({ const Value t176640 = P14_78152; ({ const Value t176641[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176642[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78153, undefined, t176642, uint32_t(1)); })}; invoke(t176640, NM(245), SITE(116703), t176641, uint32_t(2)); }); });
Value l_78155 = Value(array());
{ double e_78156 = 1.0;
for (; (e_78156 < 8.0); (e_78156 = (e_78156 + 1.0))) {
(void)({ const Value t176644 = l_78155; ({ const Value t176645[] = {listed({listed({Value(((-15.0) - (e_78156 * 0.31))), Value((0.3 - (e_78156 * 0.19)))}), listed({Value((15.0 + (e_78156 * 0.31))), Value((0.3 - (e_78156 * 0.19)))})})}; invoke(t176644, NM(2), SITE(116704), t176645, uint32_t(1)); }); });
} }
(void)({ const Value t176646 = P14_78152; ({ const Value t176647[] = {l_78155, ({ const Value t176648[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78153, undefined, t176648, uint32_t(1)); }), Value(0.8)}; invoke(t176646, NM(246), SITE(116705), t176647, uint32_t(3)); }); });
for (Walk t176649(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176649.next();) { const Value t176650 = listOf(t176649.now()); Value a2_78157 = element(t176650, 0.0); Value b_78158 = element(t176650, 1.0); Value r_78159 = element(t176650, 2.0);
{
(void)({ const Value t176651 = P14_78152; ({ const Value t176652[] = {({ const Value t176653[] = {s2_78154, a2_78157, Value((num(b_78158) - 0.2)), Value((num(r_78159) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2255, undefined, t176653, uint32_t(7)); }), ({ const Value t176654[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78153, undefined, t176654, uint32_t(1)); }), Value(false)}; invoke(t176651, NM(245), SITE(116706), t176652, uint32_t(3)); }); });
(void)({ const Value t176655 = P14_78152; ({ const Value t176656[] = {({ const Value t176657[] = {add(s2_78154, a2_78157), a2_78157, add(b_78158, Value((num(r_78159) * 0.4))), r_78159, Value((num(r_78159) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2255, undefined, t176657, uint32_t(7)); }), ({ const Value t176658[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78153, undefined, t176658, uint32_t(1)); })}; invoke(t176655, NM(245), SITE(116707), t176656, uint32_t(2)); }); });
}
}
return undefined;
}
// g 97829
double f12925(double x_78233) { 
return (((66.0 * std::exp((-Jpow(((x_78233 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78233 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// function 100617
Value w13183(const Call& c) { (void)c;   Box* text2_79553 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79608 = truthy(c.fn->held_()[1]); const Value own8_79607 = c.fn->held_()[2]; const Value n3_79610 = c.fn->held_()[3]; const Value out10_79549 = c.fn->held_()[4];  Value t3_79611 = c[0]; Value x_79612 = c[1]; Value y_79613 = c[2]; Value a2_79614 = restArgs(c, 3); 
(void)(text2_79553->v = Value(true));
if (!left_79608) {
{
(void)({ const Value t180233 = element(own8_79607, n3_79610); ({ Arr* t180234 = array(5); t180234->push(out10_79549); t180234->push(t3_79611); t180234->push(x_79612); t180234->push(y_79613); spread(t180234, a2_79614); const Value t180234r = invoke(t180233, NM(226), SITE(118753), t180234->a, uint32_t(t180234->n)); keep(t180234); t180234r; }); });
return undefined;
}
}
Value M7_79615 = ({ const Value t180235 = out10_79549; invoke(t180235, NM(215), SITE(118754), nullptr, uint32_t(0)); }); double wide4_79616 = ({ Value t180239 = get(({ const Value t180236 = out10_79549; ({ const Value t180237[] = {t3_79611}; invoke(t180236, NM(26), SITE(118755), t180237, uint32_t(1)); }); }), NM(27), SITE(118756)); Jmin(num(t180239), num(({ const Value t180238 = element(a2_79614, 0.0); !t180238.none() ? t180238 : Value(1000000000.0); }))); }); Value al_79617 = get(out10_79549, NM(28), SITE(118757)); Value cx_79618 = add(x_79612, Value((equal(al_79617, TX(11)) ? 0.0 : ((equal(al_79617, TX(9)) || equal(al_79617, TX(8715))) ? ((-wide4_79616) / 2.0) : (wide4_79616 / 2.0))))); Value X_79619 = ({ double t180241 = ({ double t180240 = (num(get(M7_79615, NM(95), SITE(118758))) * num(cx_79618)); (t180240 + (num(get(M7_79615, NM(128), SITE(118759))) * num(y_79613))); }); add(Value(t180241), get(M7_79615, NM(216), SITE(118760))); });
(void)({ const Value t180242 = out10_79549; ({ const Value t180243[] = {Value((-num(get(M7_79615, NM(95), SITE(118761))))), get(M7_79615, NM(96), SITE(118762)), Value((-num(get(M7_79615, NM(128), SITE(118763))))), get(M7_79615, NM(217), SITE(118764)), Value(({ double t180244 = (2.0 * num(X_79619)); (t180244 - num(get(M7_79615, NM(216), SITE(118765)))); })), get(M7_79615, NM(181), SITE(118766))}; invoke(t180242, NM(1039), SITE(118767), t180243, uint32_t(6)); }); });
(void)({ const Value t180245 = element(own8_79607, n3_79610); ({ Arr* t180246 = array(5); t180246->push(out10_79549); t180246->push(t3_79611); t180246->push(x_79612); t180246->push(y_79613); spread(t180246, a2_79614); const Value t180246r = invoke(t180245, NM(226), SITE(118768), t180246->a, uint32_t(t180246->n)); keep(t180246); t180246r; }); });
(void)({ const Value t180247 = out10_79549; ({ const Value t180248[] = {M7_79615}; invoke(t180247, NM(1039), SITE(118769), t180248, uint32_t(1)); }); });
return undefined;
}
// function 102305
Value w13282(const Call& c) { (void)c;   const Value X_80129 = c.fn->held_()[0];  Value b_80130 = c[0]; 
return Value((less(X_80129, get(b_80130, NM(77), SITE(119293)), 1) && less(X_80129, get(b_80130, NM(75), SITE(119294)), 0)));
}
// up 103953
Value w13415(const Call& c) { (void)c;      
return TX(8742);
}
// kit 105731
Value w13515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81526 = c[0]; 
Box* k_81527 = box(null);
{ try {
(void)({ const Value t184272 = get(self, NM(121), SITE(121052)); ({ const Value t184273[] = {s2_81526, Value(function(w13516, "", 1, {Value(reinterpret_cast<uint64_t>(k_81527), 0)}, 2))}; invoke(t184272, NM(1776), SITE(121053), t184273, uint32_t(2)); }); });
}
 catch (Thrown& t184271) { (void)t184271; 
} }
return k_81527->v;
}
// function 106321
Value w13649(const Call& c) { (void)c;     Value x_82227 = c[0]; Value y_82228 = c[1]; 
return Value((num(x_82227) - num(y_82228)));
}
// front 106399
Value w13663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82318 = c[0]; Value i_82319 = c[1]; Value out10_82320 = c[2]; Value paint4_82321 = c[3]; 
Value Q2_82322 = ({ const Value t185428[] = {get(get(self, NM(121), SITE(121705)), NM(4), SITE(121706)), get(i_82319, NM(554), SITE(121707)), get(i_82319, NM(84), SITE(121708))}; call(G.place32_2782, undefined, t185428, uint32_t(3)); }); Value sum5_82323 = (({ Value t185430 = get(get(i_82319, NM(554), SITE(121715)), NM(95), SITE(121716)); !equal(t185430, ({ 0.0; undefined; })); }) ? ({ Value t185429 = get(get(i_82319, NM(554), SITE(121709)), NM(95), SITE(121710)); add(t185429, get(get(i_82319, NM(554), SITE(121711)), NM(96), SITE(121712))); }) : Value((2.0 * num(get(get(i_82319, NM(554), SITE(121713)), NM(1058), SITE(121714)))))); Value X2_82324 = add((less(get(i_82319, NM(84), SITE(121719)), Value(0.0), 0) ? get(i_82319, NM(83), SITE(121717)) : Value(((num(sum5_82323) - num(get(i_82319, NM(83), SITE(121718)))) - 50.0))), Value(25.0)); Value g_82325 = ({ const Value t185431 = get(get(self, NM(121), SITE(121720)), NM(4), SITE(121721)); ({ const Value t185432[] = {({ const Value t185433 = Q2_82322; ({ const Value t185434[] = {X2_82324}; invoke(t185433, NM(77), SITE(121722), t185434, uint32_t(1)); }); })}; invoke(t185431, NM(40), SITE(121723), t185432, uint32_t(1)); }); }); Value flat10_82326 = ({ const Value t185435 = global(NM(50), SITE(121724)); ({ const Value t185436[] = {({ const Value t185437 = global(NM(50), SITE(121725)); ({ const Value t185438[] = {Q2_82322}; invoke(t185437, NM(1488), SITE(121726), t185438, uint32_t(1)); }); }), made(SHAPE(1979), {Value(function(w13664, "ground", 0, {g_82325}, 2))})}; invoke(t185435, NM(427), SITE(121727), t185436, uint32_t(2)); }); });
(void)({ const Value t185440 = ({ const Value t185439[] = {made(SHAPE(1980), {X2_82324, Value(60.0), add(g_82325, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82319, NM(1824), SITE(121728)))), Value(25.2)}), Value(function(w13665, "", 1, {g_82325, flat10_82326, X2_82324, self}, 2))}; call(paint4_82321, undefined, t185439, uint32_t(2)); }); set(i_82319, NM(1729), t185440, SITE(121729)); t185440; });
if (!truthy(get(i_82319, NM(1729), SITE(121730)))) {
return undefined;
}
Value T4_82327 = ({ const Value t185447 = ({ Value t185442; t185442 = ({ const Value t185443 = get(get(i_82319, NM(1729), SITE(121731)), NM(341), SITE(121732)); if (t185443.none()) goto L185441; get(t185443, NM(404), SITE(121733)); }); L185441: t185442; }); truthy(t185447) ? t185447 : ({ Value t185445; t185445 = ({ const Value t185446 = get(i_82319, NM(1824), SITE(121734)); if (t185446.none()) goto L185444; get(t185446, NM(404), SITE(121735)); }); L185444: t185445; }); });
if (truthy(({ const Value t185452 = ({ const Value t185448 = T4_82327; !truthy(t185448) ? t185448 : Value(!truthy(lengthOf(get(T4_82327, NM(344), SITE(121736)), SITE(121737)))); }); !truthy(t185452) ? t185452 : Value((({ Value t185451 = lengthOf(({ const Value t185449 = get(T4_82327, NM(182), SITE(121738)); ({ const Value t185450[] = {Value(function(w13667, "", 1, {}, 2))}; invoke(t185449, NM(52), SITE(121739), t185450, uint32_t(1)); }); }), SITE(121740)); (num(t185451) * num(get(T4_82327, NM(397), SITE(121741)))); }) < 3.0)); }))) {
{
(void)({ const Value t185453 = get(i_82319, NM(1729), SITE(121742)); invoke(t185453, NM(470), SITE(121743), nullptr, uint32_t(0)); });
(void)({ const Value t185454 = null; set(i_82319, NM(1729), t185454, SITE(121744)); t185454; });
(void)({ const bool t185455 = true; set(i_82319, NM(1734), Value(t185455), SITE(121745)); t185455; });
return undefined;
}
}
(void)({ const Value t185456 = get(self, NM(203), SITE(121746)); set(i_82319, NM(115), t185456, SITE(121747)); t185456; });
(void)({ Value t185458 = get(i_82319, NM(1729), SITE(121748)); ({ const Value t185457 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185458, NM(204), t185457, SITE(121749)); t185457; }); });
if (truthy(get(get(i_82319, NM(1729), SITE(121750)), NM(341), SITE(121751)))) {
(void)({ const Value t185459 = get(get(i_82319, NM(1729), SITE(121752)), NM(341), SITE(121753)); set(i_82319, NM(1824), t185459, SITE(121754)); t185459; });
}
(void)({ Value t185461 = get(i_82319, NM(1729), SITE(121756)); ({ const Value t185460 = get(i_82319, NM(1824), SITE(121755)); set(t185461, NM(341), t185460, SITE(121757)); t185460; }); });
(void)({ const Value t185462 = sc_82318; ({ const Value t185463[] = {i_82319, out10_82320}; invoke(t185462, NM(1380), SITE(121758), t185463, uint32_t(2)); }); });
return undefined;
}
// function 106453
Value w13688(const Call& c) { (void)c;   const Value h4_82407 = c.fn->held_()[0];  Value s2_82422 = c[0]; 
return Value((less(s2_82422, add(get(h4_82407, NM(95), SITE(121839)), Value(18.0)), 1) && less(s2_82422, Value((num(get(h4_82407, NM(96), SITE(121840))) - 18.0)), 0)));
}
// pack 106812
Value w13763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82756 = get(self, NM(74), SITE(122275)); const Value t186057 = self; needObject(t186057); Value SW_82757 = get(t186057, NM(3147), SITE(122276)); Value SH3_82758 = get(t186057, NM(3148), SITE(122277));
double k_82759 = 1.0;
for (Walk t186058(l_82756); t186058.next();) { Value d_82760 = t186058.now();
(void)({ const Value t186060 = d_82760; Value t186059 = get(t186060, NM(2314), SITE(122278)); if (t186059.none()) { t186059 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82760, NM(108), SITE(122280))) - 26.0))))); set(t186060, NM(2314), t186059, SITE(122279)); } t186059; });
}
{ double n3_82761 = 0.0;
for (; (n3_82761 < 40.0); (n3_82761 = (n3_82761 + 1.0))) {
{
for (Walk t186062(l_82756); t186062.next();) { Value d_82766 = t186062.now();
{
(void)({ const double t186068 = Jmax(0.35, ({ double t186067 = ({ Value t186063 = get(d_82766, NM(2314), SITE(122281)); (num(t186063) * k_82759); }); Jmin(t186067, (1000.0 / ({ double t186066 = ({ Value t186064 = element(get(d_82766, NM(82), SITE(122282)), 2.0); (num(t186064) - num(element(get(d_82766, NM(82), SITE(122283)), 0.0))); }); Jmax(t186066, ({ Value t186065 = element(get(d_82766, NM(82), SITE(122284)), 3.0); (num(t186065) - num(element(get(d_82766, NM(82), SITE(122285)), 1.0))); })); }))); })); set(d_82766, NM(554), Value(t186068), SITE(122286)); t186068; });
(void)({ const double t186071 = Jmax(4.0, std::ceil(({ double t186070 = ({ Value t186069 = element(get(d_82766, NM(82), SITE(122287)), 2.0); (num(t186069) - num(element(get(d_82766, NM(82), SITE(122288)), 0.0))); }); (t186070 * num(get(d_82766, NM(554), SITE(122289)))); }))); set(d_82766, NM(770), Value(t186071), SITE(122290)); t186071; });
(void)({ const double t186074 = Jmax(4.0, std::ceil(({ double t186073 = ({ Value t186072 = element(get(d_82766, NM(82), SITE(122291)), 3.0); (num(t186072) - num(element(get(d_82766, NM(82), SITE(122292)), 1.0))); }); (t186073 * num(get(d_82766, NM(554), SITE(122293)))); }))); set(d_82766, NM(200), Value(t186074), SITE(122294)); t186074; });
}
}
(void)({ const Value t186075 = l_82756; ({ const Value t186076[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186075, NM(67), SITE(122295), t186076, uint32_t(1)); }); });
Value x_82762 = Value(G.PAD3_3385); double y_82763 = G.PAD3_3385; double row7_82764 = 0.0; bool ok2_82765 = true;
for (Walk t186077(l_82756); t186077.next();) { Value d_82769 = t186077.now();
{
if (less(({ Value t186079 = ({ Value t186078 = x_82762; add(t186078, get(d_82769, NM(770), SITE(122296))); }); add(t186079, Value(G.PAD3_3385)); }), SW_82757, 1)) {
{
(void)(x_82762 = Value(G.PAD3_3385));
(void)(y_82763 = ({ double t186081 = y_82763; (t186081 + ({ double t186080 = row7_82764; (t186080 + G.PAD3_3385); })); }));
(void)(row7_82764 = 0.0);
}
}
if (less(({ Value t186083 = ({ double t186082 = y_82763; add(Value(t186082), get(d_82769, NM(200), SITE(122297))); }); add(t186083, Value(G.PAD3_3385)); }), SH3_82758, 1)) {
{
(void)(ok2_82765 = false);
break;
}
}
(void)({ const Value t186084 = x_82762; set(d_82769, NM(7), t186084, SITE(122298)); t186084; });
(void)({ const double t186085 = y_82763; set(d_82769, NM(8), Value(t186085), SITE(122299)); t186085; });
(void)(x_82762 = ({ Value t186087 = x_82762; add(t186087, ({ Value t186086 = get(d_82769, NM(770), SITE(122300)); add(t186086, Value(G.PAD3_3385)); })); }));
(void)(row7_82764 = ({ double t186088 = row7_82764; Jmax(t186088, num(get(d_82769, NM(200), SITE(122301)))); }));
}
}
if (ok2_82765) {
{
(void)({ const double t186091 = Jmin(num(SH3_82758), (std::ceil((({ double t186090 = ({ double t186089 = y_82763; (t186089 + row7_82764); }); (t186090 + G.PAD3_3385); }) / 64.0)) * 64.0)); set(self, NM(3148), Value(t186091), SITE(122302)); t186091; });
return undefined;
}
}
(void)(k_82759 = (k_82759 * 0.93));
}
} }
return undefined;
}
// meet 108365
Value w13857(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6639;
}
// function 110866
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83767 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83814 = c[0]; Value i2_83815 = c[1]; 
return ({ const Value t188356[] = {v_83814, element(q2_83767->v, i2_83815), Value(0.2)}; call(G.mix3_223, undefined, t188356, uint32_t(3)); });
}
// function 110945
Value w14042(const Call& c) { (void)c;   const Value at14_83682 = c.fn->held_()[0]; const Value oy_83662 = c.fn->held_()[1];  Value p_83881 = c[0]; Value o_83882 = c[1]; Value h4_83883 = c[2]; Value along3_83884 = c[3]; 
Value q2_83885 = f14000(p_83881, o_83882, h4_83883, oy_83662);
return listed({({ Value t188394 = element(q2_83885, 0.0); add(t188394, Value((num(get(p_83881, NM(115), SITE(124248))) * num(along3_83884)))); }), element(q2_83885, 1.0), Value(({ Value t188395 = element(q2_83885, 2.0); (num(t188395) - (num(get(p_83881, NM(128), SITE(124249))) * num(along3_83884))); }))});
}
// function 111146
Value w14084(const Call& c) { (void)c;   Box* X_84095 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84098 = c[0]; 
return Value((({ Value t188826 = X_84095->v; less(t188826, Value((num(get(i_84098, NM(77), SITE(124588))) - 5.0)), 1); }) && ({ Value t188827 = X_84095->v; less(t188827, add(get(i_84098, NM(75), SITE(124589)), Value(5.0)), 0); })));
}
// signal 111194
Value w14090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84119 = c[0]; Value i_84120 = c[1]; Value at14_84121 = c[2]; Value out10_84122 = c[3]; 
Value p_84123 = ({ const Value t188838 = self; ({ const Value t188839[] = {Value((num(get(i_84120, NM(77), SITE(124600))) - 1.0)), out10_84122}; invoke(t188838, NM(173), SITE(124601), t188839, uint32_t(2)); }); });
for (Walk t188840(listed({listed({add(({ Value t188842 = get(p_84123, NM(1666), SITE(124602)); add(t188842, Value(G.KERB_981)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188843 = (-num(get(p_84123, NM(1665), SITE(124603)))); (t188843 - G.KERB_981); }) - 0.07)), Value((-1.0))})})); t188840.next();) { const Value t188841 = listOf(t188840.now()); Value o_84124 = element(t188841, 0.0); Value dir_84125 = element(t188841, 1.0);
{
(void)({ const Value t188844 = self; ({ const Value t188845[] = {L3_84119, p_84123, at14_84121, o_84124, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3579}; invoke(t188844, NM(882), SITE(124604), t188845, uint32_t(8)); }); });
(void)({ const Value t188846 = self; ({ const Value t188847[] = {L3_84119, p_84123, at14_84121, Value((num(o_84124) - (Jsign(num(o_84124)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3579, Value(5.3)}; invoke(t188846, NM(882), SITE(124605), t188847, uint32_t(9)); }); });
(void)({ const Value t188848 = self; ({ const Value t188849[] = {L3_84119, p_84123, at14_84121, Value((num(o_84124) - (Jsign(num(o_84124)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188848, NM(882), SITE(124606), t188849, uint32_t(9)); }); });
if (less(dir_84125, Value(0.0), 1)) {
(void)({ const Value t188852 = ({ const Value t188851 = out10_84122; Value t188850 = get(t188851, NM(3188), SITE(124607)); if (!truthy(t188850)) { t188850 = Value(array()); set(t188851, NM(3188), t188850, SITE(124608)); } t188850; }); ({ const Value t188853[] = {made(SHAPE(2013), {i_84120, listed({({ const Value t188854[] = {p_84123, Value((num(o_84124) - 2.9)), add(get(p_84123, NM(200), SITE(124609)), Value(5.6))}; call(at14_84121, undefined, t188854, uint32_t(3)); }), ({ const Value t188855[] = {p_84123, Value((num(o_84124) - 2.9)), add(get(p_84123, NM(200), SITE(124610)), Value(5.27))}; call(at14_84121, undefined, t188855, uint32_t(3)); }), ({ const Value t188856[] = {p_84123, Value((num(o_84124) - 2.9)), add(get(p_84123, NM(200), SITE(124611)), Value(4.94))}; call(at14_84121, undefined, t188856, uint32_t(3)); })})})}; invoke(t188852, NM(2), SITE(124612), t188853, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 111629
Value w14173(const Call& c) { (void)c;   const Value st4_84533 = c.fn->held_()[0];  Value K_84589 = c[0]; 
return ({ const Value t189978 = get(get(st4_84533, NM(4), SITE(125842)), NM(78), SITE(125843)); ({ const Value t189979[] = {K_84589}; invoke(t189978, NM(542), SITE(125844), t189979, uint32_t(1)); }); });
}
// function 112493
Value w14254(const Call& c) { (void)c;   const Value gl_85196 = c.fn->held_()[0];   
Value l_85221 = Value(array()); double n3_85222 = 14.0;
{ double i_85223 = 0.0;
for (; (i_85223 < n3_85222); (i_85223 = (i_85223 + 1.0))) {
(void)({ const Value t191304 = l_85221; ({ const Value t191305[] = {Value((i_85223 / n3_85222)), Value(0.0), Value(((i_85223 + 1.0) / n3_85222)), Value(0.0), Value(((i_85223 + 1.0) / n3_85222)), Value(1.0), Value((i_85223 / n3_85222)), Value(0.0), Value(((i_85223 + 1.0) / n3_85222)), Value(1.0), Value((i_85223 / n3_85222)), Value(1.0)}; invoke(t191304, NM(2), SITE(127275), t191305, uint32_t(12)); }); });
} }
return ({ const Value t191306 = gl_85196; ({ const Value t191307[] = {TX(6957), ({ const Value t191308[] = {l_85221}; construct(global(NM(510), SITE(127276)), t191308, uint32_t(1)); })}; invoke(t191306, NM(1733), SITE(127277), t191307, uint32_t(2)); }); });
}
// cut3 112509
Value f14256(Value e_85234, Value yaw_85197) { Globals& G = *now_; 
return listed({({ const Value t191310[] = {Value((num(yaw_85197) - num(get(e_85234, NM(95), SITE(127280)))))}; call(G.wrap_3593, undefined, t191310, uint32_t(1)); }), Value(0.0), Value(({ Value t191311 = get(e_85234, NM(283), SITE(127281)); (num(t191311) / num(get(e_85234, NM(770), SITE(127282)))); })), Value(({ Value t191312 = get(e_85234, NM(283), SITE(127283)); (num(t191312) / num(get(e_85234, NM(3211), SITE(127284)))); }))});
}
// mix10 112549
Value w14262(const Call& c) { (void)c;     Value a2_85252 = c[0]; Value b_85253 = c[1]; Value t_85254 = c[2]; 
return add(a2_85252, Value(((num(b_85253) - num(a2_85252)) * num(t_85254))));
}
// b 112587
Value w14271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85278 = c[0]; Value t191391 = c[1]; if (t191391.undef()) t191391 = TX(1446); Value col_85279 = t191391; Value t191392 = c[2]; if (t191392.undef()) t191392 = Value(1.0); Value a2_85280 = t191392; 
(void)({ const Value t191393 = self; ({ const Value t191394[] = {element(({ const Value t191395[] = {d_85278}; call(G.path3_3606, undefined, t191395, uint32_t(1)); }), 1.0), col_85279, a2_85280}; invoke(t191393, NM(3238), SITE(127343), t191394, uint32_t(3)); }); });
return undefined;
}
// box 112658
Value w14288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85347 = c[0]; 
Value q2_85348 = ({ const Value t191525 = G.boxes2_3605; ({ const Value t191526[] = {d_85347}; invoke(t191525, NM(176), SITE(127440), t191526, uint32_t(1)); }); });
if (({ Value t191527 = q2_85348; !equal(t191527, ({ 0.0; undefined; })); })) {
return q2_85348;
}
double W8_85349 = 170.0; double H6_85350 = 220.0; Value k_85351 = ({ const Value t191533 = ({ Value t191528 = G.probe2_3604; if (!truthy(t191528)) { t191528 = ({ const Value t191529 = Value(function(w14289, "", 1, {Value(W8_85349), Value(H6_85350)}, 2)); ({ const Value t191530[] = {({ const Value t191531 = global(NM(5), SITE(127441)); ({ const Value t191532[] = {TX(18)}; invoke(t191531, NM(39), SITE(127442), t191532, uint32_t(1)); }); })}; call(t191529, undefined, t191530, uint32_t(1)); }); }); G.probe2_3604 = t191528; } t191528; }); set(self, NM(738), t191533, SITE(127443)); t191533; });
(void)({ const Value t191534 = k_85351; ({ const Value t191535[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191534, NM(1039), SITE(127444), t191535, uint32_t(6)); }); });
(void)({ const Value t191536 = k_85351; ({ const Value t191537[] = {Value(0.0), Value(0.0), Value(W8_85349), Value(H6_85350)}; invoke(t191536, NM(1771), SITE(127445), t191537, uint32_t(4)); }); });
(void)({ const Value t191538 = k_85351; ({ const Value t191539[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85349 / 2.0)), Value(0.0)}; invoke(t191538, NM(1039), SITE(127446), t191539, uint32_t(6)); }); });
(void)({ const Value t191540 = TX(1357); set(k_85351, NM(25), t191540, SITE(127447)); t191540; });
(void)({ const Value t191541 = k_85351; ({ const Value t191542[] = {element(({ const Value t191543[] = {d_85347}; call(G.path3_3606, undefined, t191543, uint32_t(1)); }), 0.0)}; invoke(t191541, NM(161), SITE(127448), t191542, uint32_t(1)); }); });
Value e_85352 = get(({ const Value t191544 = k_85351; ({ const Value t191545[] = {Value(0.0), Value(0.0), Value(W8_85349), Value(H6_85350)}; invoke(t191544, NM(1040), SITE(127449), t191545, uint32_t(4)); }); }), NM(629), SITE(127450));
double x02_85353 = W8_85349; double x12_85354 = (-1.0); double y02_85355 = H6_85350; double y12_85356 = (-1.0);
{ double y_85358 = 0.0;
for (; (y_85358 < H6_85350); (y_85358 = (y_85358 + 1.0))) {
{ double x_85359 = 0.0;
for (; (x_85359 < W8_85349); (x_85359 = (x_85359 + 1.0))) {
if (less(element(e_85352, ((({ double t191548 = (y_85358 * W8_85349); (t191548 + x_85359); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191549 = x_85359; (t191549 < x02_85353); })) {
(void)(x02_85353 = x_85359);
}
if (({ double t191550 = x_85359; (t191550 > x12_85354); })) {
(void)(x12_85354 = x_85359);
}
if (({ double t191551 = y_85358; (t191551 < y02_85355); })) {
(void)(y02_85355 = y_85358);
}
if (({ double t191552 = y_85358; (t191552 > y12_85356); })) {
(void)(y12_85356 = y_85358);
}
}
}
} }
} }
(void)(q2_85348 = ((x12_85354 < 0.0) ? null : listed({Value(((x02_85353 - (W8_85349 / 2.0)) * 2.0)), Value((y02_85355 * 2.0)), Value((((x12_85354 + 1.0) - (W8_85349 / 2.0)) * 2.0)), Value(((y12_85356 + 1.0) * 2.0))})));
(void)({ const Value t191553 = G.boxes2_3605; ({ const Value t191554[] = {d_85347, q2_85348}; invoke(t191553, NM(179), SITE(127451), t191554, uint32_t(2)); }); });
return q2_85348;
}
// back 114195
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85557 = c[0]; 
(void)({ const Value t191854[] = {P14_85557, TX(8829)}; call(G.line5_3651, undefined, t191854, uint32_t(2)); });
(void)({ const Value t191855 = P14_85557; ({ const Value t191856[] = {({ const Value t191857[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3628, undefined, t191857, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191855, NM(181), SITE(127552), t191856, uint32_t(3)); }); });
(void)({ const Value t191858[] = {P14_85557, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8830), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t191858, uint32_t(5)); });
(void)({ const Value t191859 = P14_85557; ({ const Value t191860[] = {TX(1421), ({ const Value t191861[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3628, undefined, t191861, uint32_t(5)); })}; invoke(t191859, NM(257), SITE(127553), t191860, uint32_t(2)); }); });
(void)({ const Value t191862 = P14_85557; ({ const Value t191863[] = {({ const Value t191864[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3628, undefined, t191864, uint32_t(5)); }), TX(2510)}; invoke(t191862, NM(181), SITE(127554), t191863, uint32_t(2)); }); });
return undefined;
}
// one6 114670
Value w14379(const Call& c) { (void)c;     Value P14_85631 = c[0]; Value d_85632 = c[1]; Value y02_85633 = c[2]; Value y12_85634 = c[3]; Value t192305 = c[4]; if (t192305.undef()) t192305 = Value(1.4); Value f3_85635 = t192305; 
return f4553(P14_85631, d_85632, y02_85633, y12_85634, f3_85635);
}
// back 116226
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
Value e_85907 = ({ const Value t194025[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194025, uint32_t(4)); });
(void)({ const Value t194026 = P14_85906; ({ const Value t194027[] = {e_85907, Value(0.9), TX(2505), Value(0.6)}; invoke(t194026, NM(183), SITE(128151), t194027, uint32_t(4)); }); });
(void)({ const Value t194028 = P14_85906; ({ const Value t194029[] = {e_85907, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t194028, NM(236), SITE(128152), t194029, uint32_t(4)); }); });
(void)({ const Value t194030 = P14_85906; ({ const Value t194031[] = {({ const Value t194032[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3628, undefined, t194032, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194030, NM(1804), SITE(128153), t194031, uint32_t(4)); }); });
(void)({ const Value t194033[] = {P14_85906, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194033, uint32_t(6)); });
(void)({ const Value t194034 = P14_85906; ({ const Value t194035[] = {({ const Value t194036[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194036, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t194034, NM(181), SITE(128154), t194035, uint32_t(2)); }); });
(void)({ const Value t194037 = P14_85906; ({ const Value t194038[] = {({ const Value t194039[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194039, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t194037, NM(183), SITE(128155), t194038, uint32_t(4)); }); });
(void)({ const Value t194040 = P14_85906; ({ const Value t194041[] = {TX(8970), Value(1.6), TX(1424), Value(0.9)}; invoke(t194040, NM(183), SITE(128156), t194041, uint32_t(4)); }); });
(void)({ const Value t194042 = P14_85906; ({ const Value t194043[] = {({ const Value t194044[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194044, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194042, NM(181), SITE(128157), t194043, uint32_t(2)); }); });
(void)({ const Value t194045 = P14_85906; ({ const Value t194046[] = {({ const Value t194047[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194047, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t194045, NM(183), SITE(128158), t194046, uint32_t(4)); }); });
(void)({ const Value t194048 = P14_85906; ({ const Value t194049[] = {({ const Value t194050[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3629, undefined, t194050, uint32_t(3)); }), TX(2532)}; invoke(t194048, NM(96), SITE(128159), t194049, uint32_t(2)); }); });
(void)({ const Value t194051 = P14_85906; ({ const Value t194052[] = {({ const Value t194053[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3629, undefined, t194053, uint32_t(3)); }), TX(1424)}; invoke(t194051, NM(96), SITE(128160), t194052, uint32_t(2)); }); });
(void)({ const Value t194054 = P14_85906; ({ const Value t194055[] = {({ const Value t194056[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194056, uint32_t(5)); }), TX(2531)}; invoke(t194054, NM(181), SITE(128161), t194055, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_85906; ({ const Value t194058[] = {({ const Value t194059[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194059, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194057, NM(236), SITE(128162), t194058, uint32_t(4)); }); });
(void)({ const Value t194060 = P14_85906; ({ const Value t194061[] = {TX(8971), Value(0.7), TX(1424), Value(0.7)}; invoke(t194060, NM(183), SITE(128163), t194061, uint32_t(4)); }); });
(void)({ const Value t194062 = P14_85906; ({ const Value t194063[] = {({ const Value t194064[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194064, uint32_t(3)); }), TX(2532)}; invoke(t194062, NM(181), SITE(128164), t194063, uint32_t(2)); }); });
(void)({ const Value t194065 = P14_85906; ({ const Value t194066[] = {({ const Value t194067[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194067, uint32_t(3)); }), TX(2532)}; invoke(t194065, NM(181), SITE(128165), t194066, uint32_t(2)); }); });
(void)f4589(P14_85906, 118.0, undefined);
return undefined;
}
// lid 118539
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86352 = c[0]; 
(void)f4618(P14_86352);
(void)({ const Value t196632 = P14_86352; ({ const Value t196633[] = {({ const Value t196634[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196634, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196632, NM(181), SITE(129003), t196633, uint32_t(3)); }); });
return undefined;
}
// nose 118561
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196664[] = {P14_86355, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3750, undefined, t196664, uint32_t(5)); });
(void)({ Value t196665 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4585(P14_86355, t196665, TX(12), made(SHAPE(665), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86356 = ({ const Value t196666[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3630, undefined, t196666, uint32_t(5)); });
(void)({ const Value t196667 = P14_86355; ({ const Value t196668[] = {d_86356, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196667, NM(181), SITE(129010), t196668, uint32_t(2)); }); });
(void)({ const Value t196669[] = {P14_86355, TX(180), ({ const Value t196670[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3628, undefined, t196670, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196669, uint32_t(3)); });
(void)({ const Value t196671[] = {P14_86355, TX(1857), ({ const Value t196672[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3628, undefined, t196672, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196671, uint32_t(3)); });
(void)({ const Value t196673[] = {P14_86355, Value(66.0), Value(96.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196673, uint32_t(6)); });
(void)({ const Value t196674 = P14_86355; ({ const Value t196675[] = {({ const Value t196676[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3628, undefined, t196676, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196674, NM(181), SITE(129011), t196675, uint32_t(3)); }); });
(void)({ const Value t196677 = P14_86355; ({ const Value t196678[] = {({ const Value t196679[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3628, undefined, t196679, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196677, NM(181), SITE(129012), t196678, uint32_t(3)); }); });
return undefined;
}
// back 118783
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86395 = c[0]; 
Value e_86396 = ({ const Value t196892[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196892, uint32_t(4)); });
(void)({ const Value t196893 = P14_86395; ({ const Value t196894[] = {e_86396, Value(0.9), TX(2505), Value(0.6)}; invoke(t196893, NM(183), SITE(129073), t196894, uint32_t(4)); }); });
(void)({ const Value t196895 = P14_86395; ({ const Value t196896[] = {e_86396, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196895, NM(236), SITE(129074), t196896, uint32_t(4)); }); });
(void)({ const Value t196897[] = {P14_86395, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3672, undefined, t196897, uint32_t(6)); });
Value m3_86397 = ({ const Value t196898[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3628, undefined, t196898, uint32_t(5)); });
(void)({ const Value t196899 = P14_86395; ({ const Value t196900[] = {m3_86397, TX(2531)}; invoke(t196899, NM(181), SITE(129075), t196900, uint32_t(2)); }); });
(void)({ const Value t196901 = P14_86395; ({ const Value t196902[] = {m3_86397, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196901, NM(236), SITE(129076), t196902, uint32_t(4)); }); });
(void)({ const Value t196903 = P14_86395; ({ const Value t196904[] = {m3_86397, Value(0.7), TX(1424), Value(0.7)}; invoke(t196903, NM(183), SITE(129077), t196904, uint32_t(4)); }); });
for (Walk t196905(listed({Value((-17.0)), Value(17.0)})); t196905.next();) { Value x_86398 = t196905.now();
{
(void)({ const Value t196906 = P14_86395; ({ const Value t196907[] = {({ const Value t196908[] = {x_86398, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196908, uint32_t(3)); }), TX(2532)}; invoke(t196906, NM(181), SITE(129078), t196907, uint32_t(2)); }); });
(void)({ const Value t196909 = P14_86395; ({ const Value t196910[] = {({ const Value t196911[] = {x_86398, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196911, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196909, NM(183), SITE(129079), t196910, uint32_t(4)); }); });
(void)({ const Value t196912 = P14_86395; ({ const Value t196913[] = {({ const Value t196914[] = {x_86398, Value(140.0), Value(4.0)}; call(G.ov_3629, undefined, t196914, uint32_t(3)); }), TX(1424)}; invoke(t196912, NM(181), SITE(129080), t196913, uint32_t(2)); }); });
}
}
(void)({ const Value t196915[] = {P14_86395, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3750, undefined, t196915, uint32_t(5)); });
(void)({ const Value t196916[] = {P14_86395, Value(112.0), Value(84.0)}; call(G.moontail_3748, undefined, t196916, uint32_t(3)); });
(void)({ const Value t196917 = P14_86395; ({ const Value t196918[] = {TX(1421), ({ const Value t196919[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3628, undefined, t196919, uint32_t(5)); })}; invoke(t196917, NM(257), SITE(129081), t196918, uint32_t(2)); }); });
return undefined;
}
// bonnet 119829
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86648 = c[0]; 
Value d_86649 = ({ const Value t198910[] = {TX(9592)}; call(G.s_3757, undefined, t198910, uint32_t(1)); });
(void)({ const Value t198911 = P14_86648; ({ const Value t198912[] = {d_86649}; invoke(t198911, NM(181), SITE(129752), t198912, uint32_t(1)); }); });
(void)({ const Value t198913 = P14_86648; ({ const Value t198914[] = {d_86649, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198913, NM(236), SITE(129753), t198914, uint32_t(4)); }); });
return undefined;
}
// dash 120736
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86877 = c[0]; 
Value TW_86878 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200738 = P14_86877; ({ const Value t200739[] = {({ const Value t200740[] = {TX(9925)}; call(G.s_3757, undefined, t200740, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200738, NM(181), SITE(130410), t200739, uint32_t(2)); }); });
(void)({ const Value t200741 = P14_86877; ({ const Value t200742[] = {({ const Value t200743[] = {TX(9925)}; call(G.s_3757, undefined, t200743, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200741, NM(236), SITE(130411), t200742, uint32_t(4)); }); });
(void)({ const Value t200744 = P14_86877; ({ const Value t200745[] = {({ const Value t200746[] = {TX(9926)}; call(G.s_3757, undefined, t200746, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200744, NM(181), SITE(130412), t200745, uint32_t(2)); }); });
(void)({ const Value t200747 = P14_86877; ({ const Value t200748[] = {({ const Value t200749[] = {TX(9926)}; call(G.s_3757, undefined, t200749, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200747, NM(236), SITE(130413), t200748, uint32_t(4)); }); });
for (Walk t200750(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200750.next();) { Value x_86885 = t200750.now();
(void)({ const Value t200751 = P14_86877; ({ const Value t200752[] = {glue({TX(1643), x_86885, TX(9927), add(x_86885, Value(12.0)), TX(9928)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200751, NM(183), SITE(130414), t200752, uint32_t(4)); }); });
}
(void)({ const Value t200753 = P14_86877; ({ const Value t200754[] = {({ const Value t200755[] = {TX(9929)}; call(G.s_3757, undefined, t200755, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200753, NM(183), SITE(130415), t200754, uint32_t(4)); }); });
(void)({ const Value t200756 = P14_86877; ({ const Value t200757[] = {({ const Value t200758[] = {TX(9930)}; call(G.s_3757, undefined, t200758, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200756, NM(183), SITE(130416), t200757, uint32_t(4)); }); });
Value K_86880 = ({ const Value t200759[] = {TX(9931)}; call(G.s_3757, undefined, t200759, uint32_t(1)); });
(void)({ const Value t200760 = P14_86877; ({ const Value t200761[] = {K_86880, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200760, NM(181), SITE(130417), t200761, uint32_t(2)); }); });
(void)({ const Value t200762 = P14_86877; ({ const Value t200763[] = {K_86880, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200762, NM(236), SITE(130418), t200763, uint32_t(4)); }); });
(void)({ const Value t200764 = P14_86877; ({ const Value t200765[] = {K_86880, Value(0.4), TX(1424), Value(0.8)}; invoke(t200764, NM(183), SITE(130419), t200765, uint32_t(4)); }); });
(void)({ const Value t200766 = P14_86877; ({ const Value t200767[] = {TX(9932), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200766, NM(183), SITE(130420), t200767, uint32_t(4)); }); });
(void)({ const Value t200768 = P14_86877; ({ const Value t200769[] = {({ const Value t200770[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3760, undefined, t200770, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200768, NM(181), SITE(130421), t200769, uint32_t(3)); }); });
(void)({ const Value t200771 = P14_86877; ({ const Value t200772[] = {({ const Value t200773[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3760, undefined, t200773, uint32_t(3)); }), TX(1424)}; invoke(t200771, NM(181), SITE(130422), t200772, uint32_t(2)); }); });
(void)({ const Value t200774 = P14_86877; ({ const Value t200775[] = {({ const Value t200776[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3760, undefined, t200776, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200774, NM(181), SITE(130423), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_86877; ({ const Value t200778[] = {({ const Value t200779[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3760, undefined, t200779, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200777, NM(181), SITE(130424), t200778, uint32_t(3)); }); });
for (Walk t200780(listed({Value((-27.6)), Value((-30.4))})); t200780.next();) { Value y_86886 = t200780.now();
{
(void)({ const Value t200781 = P14_86877; ({ const Value t200782[] = {({ const Value t200783[] = {Value(28.6), y_86886, Value(1.0)}; call(G.ring3_3760, undefined, t200783, uint32_t(3)); }), TX(2549)}; invoke(t200781, NM(181), SITE(130425), t200782, uint32_t(2)); }); });
(void)({ const Value t200784 = P14_86877; ({ const Value t200785[] = {glue({TX(9933), y_86886, TX(9934), add(y_86886, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200784, NM(183), SITE(130426), t200785, uint32_t(4)); }); });
}
}
(void)({ const Value t200786 = P14_86877; ({ const Value t200787[] = {({ const Value t200788[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3761, undefined, t200788, uint32_t(5)); }), TX(1424)}; invoke(t200786, NM(181), SITE(130427), t200787, uint32_t(2)); }); });
{ double y_86887 = (-38.2);
for (; (y_86887 < (-34.0)); (void)(y_86887 = (y_86887 + 1.2))) {
(void)({ const Value t200790 = P14_86877; ({ const Value t200791[] = {glue({TX(9935), Value(y_86887), TX(9936), Value(y_86887)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200790, NM(183), SITE(130428), t200791, uint32_t(4)); }); });
} }
Value Q2_86881 = ({ const Value t200792[] = {TX(9937)}; call(G.s_3757, undefined, t200792, uint32_t(1)); });
(void)({ const Value t200793 = P14_86877; ({ const Value t200794[] = {Q2_86881, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200793, NM(181), SITE(130429), t200794, uint32_t(2)); }); });
(void)({ const Value t200795 = P14_86877; ({ const Value t200796[] = {Q2_86881, Value(0.35), TX(1424), Value(0.8)}; invoke(t200795, NM(183), SITE(130430), t200796, uint32_t(4)); }); });
for (Walk t200797(listed({Value((-20.8)), Value((-24.4))})); t200797.next();) { Value y_86888 = t200797.now();
{ double x_86889 = 41.0;
for (; (x_86889 < 57.0); (void)(x_86889 = (x_86889 + 3.0))) {
{
(void)({ const Value t200799 = P14_86877; ({ const Value t200800[] = {({ const Value t200801[] = {Value(x_86889), y_86888, Value(1.0)}; call(G.ring3_3760, undefined, t200801, uint32_t(3)); }), TX(1424)}; invoke(t200799, NM(181), SITE(130431), t200800, uint32_t(2)); }); });
(void)({ const Value t200802 = P14_86877; ({ const Value t200803[] = {({ const Value t200804[] = {Value(x_86889), y_86888, Value(0.5)}; call(G.ring3_3760, undefined, t200804, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200802, NM(181), SITE(130432), t200803, uint32_t(2)); }); });
}
} }
}
for (Walk t200805(listed({Value((-29.4)), Value((-34.2))})); t200805.next();) { Value y_86890 = t200805.now();
{ double x_86891 = 41.6;
for (; (x_86891 < 56.0); (void)(x_86891 = (x_86891 + 4.4))) {
{
(void)({ const Value t200807 = P14_86877; ({ const Value t200808[] = {({ const Value t200809[] = {Value(x_86891), y_86890, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200809, uint32_t(5)); }), TX(1424)}; invoke(t200807, NM(181), SITE(130433), t200808, uint32_t(2)); }); });
(void)({ const Value t200810 = P14_86877; ({ const Value t200811[] = {({ const Value t200812[] = {Value(x_86891), y_86890, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200812, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200810, NM(183), SITE(130434), t200811, uint32_t(4)); }); });
}
} }
}
{ double x_86892 = 41.0;
for (; (x_86892 < 57.0); (void)(x_86892 = (x_86892 + 3.0))) {
{
(void)({ const Value t200814 = P14_86877; ({ const Value t200815[] = {({ const Value t200816[] = {Value(x_86892), Value((-39.4)), Value(1.0)}; call(G.ring3_3760, undefined, t200816, uint32_t(3)); }), TX(1424)}; invoke(t200814, NM(181), SITE(130435), t200815, uint32_t(2)); }); });
(void)({ const Value t200817 = P14_86877; ({ const Value t200818[] = {({ const Value t200819[] = {Value(x_86892), Value((-39.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200819, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200817, NM(181), SITE(130436), t200818, uint32_t(2)); }); });
}
} }
for (Walk t200820(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200820.next();) { const Value t200821 = listOf(t200820.now()); Value x_86893 = element(t200821, 0.0); Value c2_86894 = element(t200821, 1.0);
{
(void)({ const Value t200822 = P14_86877; ({ const Value t200823[] = {({ const Value t200824[] = {x_86893, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t200824, uint32_t(5)); }), TX(1424)}; invoke(t200822, NM(181), SITE(130437), t200823, uint32_t(2)); }); });
(void)({ const Value t200825 = P14_86877; ({ const Value t200826[] = {({ const Value t200827[] = {x_86893, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3761, undefined, t200827, uint32_t(5)); }), c2_86894}; invoke(t200825, NM(181), SITE(130438), t200826, uint32_t(2)); }); });
}
}
Value Z6_86882 = ({ const Value t200828[] = {TX(9938)}; call(G.s_3757, undefined, t200828, uint32_t(1)); });
(void)({ const Value t200829 = P14_86877; ({ const Value t200830[] = {Z6_86882, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200829, NM(181), SITE(130439), t200830, uint32_t(2)); }); });
(void)({ const Value t200831 = P14_86877; ({ const Value t200832[] = {Z6_86882, Value(0.35), TX(1424), Value(0.8)}; invoke(t200831, NM(183), SITE(130440), t200832, uint32_t(4)); }); });
(void)({ const Value t200833 = P14_86877; ({ const Value t200834[] = {({ const Value t200835[] = {TX(9939)}; call(G.s_3757, undefined, t200835, uint32_t(1)); }), TX(1424)}; invoke(t200833, NM(181), SITE(130441), t200834, uint32_t(2)); }); });
{ double y_86895 = (-36.0);
for (; (y_86895 < (-31.6)); (void)(y_86895 = (y_86895 + 1.1))) {
(void)({ const Value t200837 = P14_86877; ({ const Value t200838[] = {glue({TX(9940), Value(y_86895), TX(9941), Value(y_86895)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200837, NM(183), SITE(130442), t200838, uint32_t(4)); }); });
} }
(void)f14768(TX(9942), 3.2, P14_86877);
(void)({ const Value t200839 = P14_86877; ({ const Value t200840[] = {({ const Value t200841[] = {TX(9943)}; call(G.s_3757, undefined, t200841, uint32_t(1)); }), TW_86878}; invoke(t200839, NM(181), SITE(130443), t200840, uint32_t(2)); }); });
(void)({ const Value t200842 = P14_86877; ({ const Value t200843[] = {({ const Value t200844[] = {TX(9943)}; call(G.s_3757, undefined, t200844, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200842, NM(236), SITE(130444), t200843, uint32_t(4)); }); });
(void)({ const Value t200845 = P14_86877; ({ const Value t200846[] = {({ const Value t200847[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3760, undefined, t200847, uint32_t(3)); }), TX(1424)}; invoke(t200845, NM(181), SITE(130445), t200846, uint32_t(2)); }); });
(void)({ const Value t200848 = P14_86877; ({ const Value t200849[] = {({ const Value t200850[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3760, undefined, t200850, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200848, NM(183), SITE(130446), t200849, uint32_t(4)); }); });
(void)({ const Value t200851 = P14_86877; ({ const Value t200852[] = {({ const Value t200853[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3760, undefined, t200853, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200851, NM(181), SITE(130447), t200852, uint32_t(3)); }); });
(void)({ const Value t200854 = P14_86877; ({ const Value t200855[] = {({ const Value t200856[] = {TX(9331)}; call(G.s_3757, undefined, t200856, uint32_t(1)); }), TX(1424)}; invoke(t200854, NM(181), SITE(130448), t200855, uint32_t(2)); }); });
(void)({ const Value t200857 = P14_86877; ({ const Value t200858[] = {({ const Value t200859[] = {TX(9944)}; call(G.s_3757, undefined, t200859, uint32_t(1)); }), TX(1424)}; invoke(t200857, NM(181), SITE(130449), t200858, uint32_t(2)); }); });
(void)({ const Value t200860 = P14_86877; ({ const Value t200861[] = {({ const Value t200862[] = {TX(9945)}; call(G.s_3757, undefined, t200862, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200860, NM(181), SITE(130450), t200861, uint32_t(2)); }); });
return undefined;
}
// ring6 122830
Value f14867(Value x_87412, double y_87413, double r_87414, Value a2_87415, Value P14_87404) { Globals& G = *now_; 
(void)({ const Value t205133 = P14_87404; ({ const Value t205134[] = {({ const Value t205135[] = {x_87412, Value(y_87413), Value(r_87414)}; call(G.ov2_3786, undefined, t205135, uint32_t(3)); }), TX(1423)}; invoke(t205133, NM(181), SITE(131873), t205134, uint32_t(2)); }); });
(void)({ const Value t205136 = P14_87404; ({ const Value t205137[] = {({ const Value t205138[] = {x_87412, Value(y_87413), Value(r_87414)}; call(G.ov2_3786, undefined, t205138, uint32_t(3)); }), Value((y_87413 - r_87414)), Value((y_87413 + r_87414)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205136, NM(236), SITE(131874), t205137, uint32_t(4)); }); });
(void)({ const Value t205139 = P14_87404; ({ const Value t205140[] = {({ const Value t205141[] = {x_87412, Value(y_87413), Value((r_87414 * 0.82))}; call(G.ov2_3786, undefined, t205141, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205139, NM(181), SITE(131875), t205140, uint32_t(2)); }); });
return undefined;
}
// under7 123529
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87579 = c[0]; Value w_87580 = c[1]; Value y02_87581 = c[2]; Value y12_87582 = c[3]; 
return ({ const Value t206370 = P14_87579; ({ const Value t206371[] = {({ const Value t206372[] = {Value(0.0), Value((num(add(y02_87581, y12_87582)) / 2.0)), w_87580, Value((num(y12_87582) - num(y02_87581))), Value(2.0)}; call(G.box7_3836, undefined, t206372, uint32_t(5)); }), y02_87581, y12_87582, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206370, NM(236), SITE(132285), t206371, uint32_t(4)); }); });
}
// v 123693
Value f14909(double x_87641, double y_87642, double w_87643, double h4_87644, Value P14_87639) { Globals& G = *now_; 
(void)({ const Value t206651 = P14_87639; ({ const Value t206652[] = {({ const Value t206653[] = {Value(x_87641), Value(y_87642), Value(w_87643), Value(h4_87644), Value(1.0)}; call(G.box7_3836, undefined, t206653, uint32_t(5)); }), TX(1424)}; invoke(t206651, NM(181), SITE(132391), t206652, uint32_t(2)); }); });
{ double i_87645 = 1.0;
for (; (i_87645 < 5.0); (i_87645 = (i_87645 + 1.0))) {
(void)({ const Value t206655 = P14_87639; ({ const Value t206656[] = {glue({TX(1643), Value(((x_87641 - (w_87643 / 2.0)) + 1.0)), TX(1), Value(((y_87642 - (h4_87644 / 2.0)) + ((i_87645 * h4_87644) / 5.0))), TX(2502), Value(((x_87641 + (w_87643 / 2.0)) - 1.0)), TX(1), Value(((y_87642 - (h4_87644 / 2.0)) + ((i_87645 * h4_87644) / 5.0)))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206655, NM(183), SITE(132392), t206656, uint32_t(4)); }); });
} }
(void)({ const Value t206657 = P14_87639; ({ const Value t206658[] = {glue({TX(1643), Value(x_87641), TX(1), Value(((y_87642 - (h4_87644 / 2.0)) + 1.0)), TX(2507), Value((h4_87644 - 2.0))}), Value(0.5), TX(2532), Value(0.6)}; invoke(t206657, NM(183), SITE(132393), t206658, uint32_t(4)); }); });
return undefined;
}
// function 125074
Value w14965(const Call& c) { (void)c;     const Value t208953 = listOf(c[0]); Value x_87955 = element(t208953, 0.0); Value y_87956 = element(t208953, 1.0); 
return listed({x_87955, y_87956});
}
// rear 125308
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88071 = c[0]; 
(void)({ const Value t209354 = P14_88071; ({ const Value t209355[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t209354, NM(539), SITE(133475), t209355, uint32_t(3)); }); });
(void)({ const Value t209356 = P14_88071; ({ const Value t209357[] = {TX(11578), TX(1424)}; invoke(t209356, NM(181), SITE(133476), t209357, uint32_t(2)); }); });
(void)({ const Value t209358[] = {P14_88071, ({ const Value t209359[] = {G.S26_3884}; call(G.hull5_3865, undefined, t209359, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209358, uint32_t(5)); });
(void)({ const Value t209360[] = {P14_88071, ({ const Value t209361[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3865, undefined, t209361, uint32_t(1)); }), ({ const Value t209362[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3865, undefined, t209362, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209360, uint32_t(6)); });
(void)({ const Value t209363 = P14_88071; ({ const Value t209364[] = {({ const Value t209365[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3865, undefined, t209365, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.7), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209363, NM(236), SITE(133477), t209364, uint32_t(4)); }); });
(void)({ const Value t209366 = P14_88071; ({ const Value t209367[] = {TX(11579), Value(0.5), TX(2505), Value(0.75)}; invoke(t209366, NM(1805), SITE(133478), t209367, uint32_t(4)); }); });
(void)({ const Value t209368 = P14_88071; ({ const Value t209369[] = {({ const Value t209370[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3865, undefined, t209370, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t209368, NM(236), SITE(133479), t209369, uint32_t(4)); }); });
(void)({ const Value t209371 = P14_88071; ({ const Value t209372[] = {TX(11580), Value(0.4), TX(2505), Value(0.6)}; invoke(t209371, NM(1805), SITE(133480), t209372, uint32_t(4)); }); });
(void)({ const Value t209373 = P14_88071; ({ const Value t209374[] = {({ const Value t209375[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3867, undefined, t209375, uint32_t(5)); }), TX(1424)}; invoke(t209373, NM(181), SITE(133481), t209374, uint32_t(2)); }); });
(void)({ const Value t209376 = P14_88071; ({ const Value t209377[] = {({ const Value t209378[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3868, undefined, t209378, uint32_t(3)); }), TX(2549)}; invoke(t209376, NM(181), SITE(133482), t209377, uint32_t(2)); }); });
(void)({ const Value t209379 = P14_88071; ({ const Value t209380[] = {TX(11581), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t209379, NM(236), SITE(133483), t209380, uint32_t(4)); }); });
(void)({ const Value t209381 = P14_88071; ({ const Value t209382[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t209381, NM(573), SITE(133484), t209382, uint32_t(4)); }); });
(void)({ const Value t209383 = P14_88071; ({ const Value t209384[] = {TX(11582), TX(1424)}; invoke(t209383, NM(96), SITE(133485), t209384, uint32_t(2)); }); });
(void)({ const Value t209385 = P14_88071; ({ const Value t209386[] = {TX(11583), Value(0.7), TX(1423), Value(0.85)}; invoke(t209385, NM(1805), SITE(133486), t209386, uint32_t(4)); }); });
(void)({ const Value t209387 = P14_88071; ({ const Value t209388[] = {TX(11584), Value(0.7), TX(1423), Value(0.85)}; invoke(t209387, NM(1805), SITE(133487), t209388, uint32_t(4)); }); });
(void)({ const Value t209389 = P14_88071; ({ const Value t209390[] = {TX(1857), TX(11585)}; invoke(t209389, NM(257), SITE(133488), t209390, uint32_t(2)); }); });
(void)({ const Value t209391 = P14_88071; ({ const Value t209392[] = {TX(2524), TX(11586)}; invoke(t209391, NM(257), SITE(133489), t209392, uint32_t(2)); }); });
(void)({ const Value t209393 = P14_88071; ({ const Value t209394[] = {TX(11587), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209393, NM(96), SITE(133490), t209394, uint32_t(2)); }); });
(void)({ const Value t209395 = P14_88071; ({ const Value t209396[] = {TX(11588), Value(0.4), TX(1423), Value(0.55)}; invoke(t209395, NM(1805), SITE(133491), t209396, uint32_t(4)); }); });
(void)({ const Value t209397 = P14_88071; ({ const Value t209398[] = {TX(4892), TX(11589)}; invoke(t209397, NM(257), SITE(133492), t209398, uint32_t(2)); }); });
(void)({ const Value t209399 = P14_88071; ({ const Value t209400[] = {TX(160), TX(11590)}; invoke(t209399, NM(257), SITE(133493), t209400, uint32_t(2)); }); });
(void)({ const Value t209401 = P14_88071; ({ const Value t209402[] = {TX(11591), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209401, NM(96), SITE(133494), t209402, uint32_t(2)); }); });
for (Walk t209403(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t209403.next();) { Value y_88072 = t209403.now();
(void)({ const Value t209404 = P14_88071; ({ const Value t209405[] = {glue({TX(11592), y_88072, TX(11593), y_88072}), Value(0.22), TX(1424), Value(0.28)}; invoke(t209404, NM(1805), SITE(133495), t209405, uint32_t(4)); }); });
}
(void)({ const Value t209406 = P14_88071; ({ const Value t209407[] = {TX(11594), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209406, NM(1806), SITE(133496), t209407, uint32_t(4)); }); });
(void)({ const Value t209408 = P14_88071; ({ const Value t209409[] = {TX(11595), Value(0.7), TX(2505), Value(0.8)}; invoke(t209408, NM(183), SITE(133497), t209409, uint32_t(4)); }); });
(void)({ const Value t209410 = P14_88071; ({ const Value t209411[] = {({ const Value t209412[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3865, undefined, t209412, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t209410, NM(236), SITE(133498), t209411, uint32_t(4)); }); });
(void)({ const Value t209413 = P14_88071; ({ const Value t209414[] = {({ const Value t209415[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3865, undefined, t209415, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t209413, NM(236), SITE(133499), t209414, uint32_t(4)); }); });
(void)({ const Value t209416 = P14_88071; ({ const Value t209417[] = {TX(11596), Value(0.4), TX(2505), Value(0.5)}; invoke(t209416, NM(183), SITE(133500), t209417, uint32_t(4)); }); });
(void)({ const Value t209418 = P14_88071; ({ const Value t209419[] = {TX(11597), Value(0.35), TX(2505), Value(0.3)}; invoke(t209418, NM(183), SITE(133501), t209419, uint32_t(4)); }); });
(void)({ const Value t209420 = P14_88071; ({ const Value t209421[] = {TX(11598), TX(1424)}; invoke(t209420, NM(181), SITE(133502), t209421, uint32_t(2)); }); });
(void)({ const Value t209422 = P14_88071; ({ const Value t209423[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209422, NM(743), SITE(133503), t209423, uint32_t(5)); }); });
(void)({ const Value t209424 = P14_88071; ({ const Value t209425[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209424, NM(743), SITE(133504), t209425, uint32_t(5)); }); });
(void)({ const Value t209426 = P14_88071; ({ const Value t209427[] = {TX(11599), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209426, NM(1806), SITE(133505), t209427, uint32_t(4)); }); });
return undefined;
}
// front 125661
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88115 = c[0]; 
(void)({ const Value t210018 = P14_88115; ({ const Value t210019[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t210018, NM(539), SITE(133729), t210019, uint32_t(3)); }); });
(void)({ const Value t210020 = P14_88115; ({ const Value t210021[] = {TX(11714), TX(1424)}; invoke(t210020, NM(181), SITE(133730), t210021, uint32_t(2)); }); });
Value O2_88116 = ({ const Value t210022[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3865, undefined, t210022, uint32_t(1)); });
(void)({ const Value t210023[] = {P14_88115, O2_88116, Value(80.0), Value(121.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210023, uint32_t(5)); });
(void)({ const Value t210024[] = {P14_88115, ({ const Value t210025[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3865, undefined, t210025, uint32_t(1)); }), ({ const Value t210026[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3865, undefined, t210026, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210024, uint32_t(6)); });
(void)({ const Value t210027 = P14_88115; ({ const Value t210028[] = {TX(11715), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t210027, NM(96), SITE(133731), t210028, uint32_t(2)); }); });
(void)({ const Value t210029 = P14_88115; ({ const Value t210030[] = {TX(11716), Value(0.8), TX(1423), Value(0.85)}; invoke(t210029, NM(1805), SITE(133732), t210030, uint32_t(4)); }); });
(void)({ const Value t210031 = P14_88115; ({ const Value t210032[] = {TX(11717), Value(0.8), TX(1423), Value(0.7)}; invoke(t210031, NM(183), SITE(133733), t210032, uint32_t(4)); }); });
(void)({ const Value t210033 = P14_88115; ({ const Value t210034[] = {TX(11718), TX(1424)}; invoke(t210033, NM(96), SITE(133734), t210034, uint32_t(2)); }); });
(void)({ const Value t210035 = P14_88115; ({ const Value t210036[] = {TX(11719), Value(0.7), TX(2531)}; invoke(t210035, NM(183), SITE(133735), t210036, uint32_t(3)); }); });
(void)({ const Value t210037 = P14_88115; ({ const Value t210038[] = {TX(11720), Value(0.7), TX(2531)}; invoke(t210037, NM(183), SITE(133736), t210038, uint32_t(3)); }); });
(void)({ const Value t210039 = P14_88115; ({ const Value t210040[] = {({ const Value t210041[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3865, undefined, t210041, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210039, NM(236), SITE(133737), t210040, uint32_t(4)); }); });
(void)({ const Value t210042[] = {P14_88115, TX(11721), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; call(G.side4_3873, undefined, t210042, uint32_t(5)); });
(void)({ const Value t210043 = P14_88115; ({ const Value t210044[] = {TX(11722), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210043, NM(1806), SITE(133738), t210044, uint32_t(4)); }); });
(void)({ const Value t210045 = P14_88115; ({ const Value t210046[] = {TX(11723), Value(0.4), TX(2505), Value(0.7)}; invoke(t210045, NM(183), SITE(133739), t210046, uint32_t(4)); }); });
(void)({ const Value t210047 = P14_88115; ({ const Value t210048[] = {TX(11724), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t210047, NM(236), SITE(133740), t210048, uint32_t(4)); }); });
(void)({ const Value t210049 = P14_88115; ({ const Value t210050[] = {TX(11724), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(0.14), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(0.86), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t210049, NM(1804), SITE(133741), t210050, uint32_t(4)); }); });
(void)({ const Value t210051 = P14_88115; ({ const Value t210052[] = {({ const Value t210053[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3868, undefined, t210053, uint32_t(4)); }), TX(1423)}; invoke(t210051, NM(96), SITE(133742), t210052, uint32_t(2)); }); });
(void)({ const Value t210054 = P14_88115; ({ const Value t210055[] = {TX(11725), Value(0.5), TX(1423), Value(0.9)}; invoke(t210054, NM(1805), SITE(133743), t210055, uint32_t(4)); }); });
for (Walk t210056(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t210056.next();) { const Value t210057 = listOf(t210056.now()); Value x_88117 = element(t210057, 0.0); Value y_88118 = element(t210057, 1.0);
{
(void)({ const Value t210058 = P14_88115; ({ const Value t210059[] = {glue({TX(1643), Value((num(x_88117) - 9.0)), TX(1), add(y_88118, Value(2.6)), TX(2502), add(x_88117, Value(9.0)), TX(1), add(y_88118, Value(2.6)), TX(2526), add(x_88117, Value(9.0)), TX(1), Value((num(y_88118) - 3.6)), TX(197), Value((num(x_88117) - 9.0)), TX(1), Value((num(y_88118) - 3.6)), TX(197), Value((num(x_88117) - 9.0)), TX(1), add(y_88118, Value(2.6))}), Value(0.35), TX(2505), Value(0.65)}; invoke(t210058, NM(183), SITE(133744), t210059, uint32_t(4)); }); });
(void)({ const Value t210060 = P14_88115; ({ const Value t210061[] = {({ const Value t210062[] = {x_88117, Value((num(y_88118) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3868, undefined, t210062, uint32_t(4)); }), TX(1423)}; invoke(t210060, NM(181), SITE(133745), t210061, uint32_t(2)); }); });
}
}
(void)({ const Value t210063 = P14_88115; ({ const Value t210064[] = {TX(11726), Value(0.35), TX(2505), Value(0.6)}; invoke(t210063, NM(183), SITE(133746), t210064, uint32_t(4)); }); });
(void)({ const Value t210065 = P14_88115; ({ const Value t210066[] = {({ const Value t210067[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3868, undefined, t210067, uint32_t(4)); }), TX(1423)}; invoke(t210065, NM(181), SITE(133747), t210066, uint32_t(2)); }); });
(void)({ const Value t210068 = P14_88115; ({ const Value t210069[] = {({ const Value t210070[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3868, undefined, t210070, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t210068, NM(96), SITE(133748), t210069, uint32_t(3)); }); });
(void)({ const Value t210071 = P14_88115; ({ const Value t210072[] = {({ const Value t210073[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210073, uint32_t(4)); }), TX(1423)}; invoke(t210071, NM(96), SITE(133749), t210072, uint32_t(2)); }); });
(void)({ const Value t210074 = P14_88115; ({ const Value t210075[] = {({ const Value t210076[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210076, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210074, NM(1806), SITE(133750), t210075, uint32_t(4)); }); });
(void)({ const Value t210077 = P14_88115; ({ const Value t210078[] = {({ const Value t210079[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210079, uint32_t(4)); }), TX(1416)}; invoke(t210077, NM(96), SITE(133751), t210078, uint32_t(2)); }); });
(void)({ const Value t210080 = P14_88115; ({ const Value t210081[] = {({ const Value t210082[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210082, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1355), Value(0.25)}), listed({Value(0.35), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t210080, NM(1806), SITE(133752), t210081, uint32_t(4)); }); });
(void)({ const Value t210083[] = {P14_88115, Value(61.2), Value(58.8), Value(8.2), TX(180)}; call(G.glassRound_3875, undefined, t210083, uint32_t(5)); });
(void)({ const Value t210084 = P14_88115; ({ const Value t210085[] = {TX(11727), TX(1575), Value(0.4)}; invoke(t210084, NM(96), SITE(133753), t210085, uint32_t(3)); }); });
(void)({ const Value t210086 = P14_88115; ({ const Value t210087[] = {({ const Value t210088[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210088, uint32_t(4)); }), TX(1423)}; invoke(t210086, NM(181), SITE(133754), t210087, uint32_t(2)); }); });
(void)({ const Value t210089 = P14_88115; ({ const Value t210090[] = {({ const Value t210091[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210091, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210089, NM(236), SITE(133755), t210090, uint32_t(4)); }); });
(void)({ const Value t210092 = P14_88115; ({ const Value t210093[] = {({ const Value t210094[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3868, undefined, t210094, uint32_t(4)); }), TX(1424)}; invoke(t210092, NM(181), SITE(133756), t210093, uint32_t(2)); }); });
{ double x_88119 = (-23.6);
for (; (x_88119 < 25.0); (void)(x_88119 = (x_88119 + 1.9))) {
{
double h4_88120 = ((6.0 * std::sqrt((1.0 - Jpow((x_88119 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t210096 = P14_88115; ({ const Value t210097[] = {glue({TX(1643), Value(x_88119), TX(1), Value((39.8 - h4_88120)), TX(2502), Value(x_88119), TX(1), Value((39.8 + h4_88120))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210096, NM(183), SITE(133757), t210097, uint32_t(4)); }); });
}
} }
for (Walk t210098(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t210098.next();) { Value y_88121 = t210098.now();
{
double h4_88122 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_88121) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t210099 = P14_88115; ({ const Value t210100[] = {glue({TX(1643), Value((-h4_88122)), TX(1), y_88121, TX(2502), Value(h4_88122), TX(1), y_88121}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210099, NM(183), SITE(133758), t210100, uint32_t(4)); }); });
}
}
(void)({ const Value t210101 = P14_88115; ({ const Value t210102[] = {({ const Value t210103[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3867, undefined, t210103, uint32_t(5)); }), TX(1424)}; invoke(t210101, NM(96), SITE(133759), t210102, uint32_t(2)); }); });
(void)({ const Value t210104 = P14_88115; ({ const Value t210105[] = {({ const Value t210106[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3867, undefined, t210106, uint32_t(5)); }), TX(1423)}; invoke(t210104, NM(96), SITE(133760), t210105, uint32_t(2)); }); });
(void)({ const Value t210107 = P14_88115; ({ const Value t210108[] = {({ const Value t210109[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3867, undefined, t210109, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210107, NM(96), SITE(133761), t210108, uint32_t(2)); }); });
{ double x_88123 = 37.4;
for (; (x_88123 < 48.6); (void)(x_88123 = (x_88123 + 1.5))) {
(void)({ const Value t210111 = P14_88115; ({ const Value t210112[] = {glue({TX(1643), Value(x_88123), TX(11728), Value(x_88123), TX(11729)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t210111, NM(1805), SITE(133762), t210112, uint32_t(4)); }); });
} }
(void)({ const Value t210113 = P14_88115; ({ const Value t210114[] = {({ const Value t210115[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3868, undefined, t210115, uint32_t(3)); }), TX(1424)}; invoke(t210113, NM(96), SITE(133763), t210114, uint32_t(2)); }); });
(void)({ const Value t210116 = P14_88115; ({ const Value t210117[] = {TX(11730), Value(0.4), TX(1355), Value(0.5)}; invoke(t210116, NM(1805), SITE(133764), t210117, uint32_t(4)); }); });
(void)({ const Value t210118 = P14_88115; ({ const Value t210119[] = {({ const Value t210120[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3868, undefined, t210120, uint32_t(3)); }), TX(1424)}; invoke(t210118, NM(96), SITE(133765), t210119, uint32_t(2)); }); });
(void)({ const Value t210121 = P14_88115; ({ const Value t210122[] = {({ const Value t210123[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3868, undefined, t210123, uint32_t(3)); }), TX(1423)}; invoke(t210121, NM(96), SITE(133766), t210122, uint32_t(2)); }); });
(void)({ const Value t210124 = P14_88115; ({ const Value t210125[] = {TX(1857), ({ const Value t210126[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3868, undefined, t210126, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t210124, NM(257), SITE(133767), t210125, uint32_t(3)); }); });
(void)({ const Value t210127 = P14_88115; ({ const Value t210128[] = {TX(11731), TX(1424)}; invoke(t210127, NM(181), SITE(133768), t210128, uint32_t(2)); }); });
(void)({ const Value t210129 = P14_88115; ({ const Value t210130[] = {TX(11732), TX(1424), Value(0.85)}; invoke(t210129, NM(181), SITE(133769), t210130, uint32_t(3)); }); });
return undefined;
}
// dash 128647
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88921 = c[0]; 
(void)({ const Value t215127 = P14_88921; ({ const Value t215128[] = {({ const Value t215129[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t215129, uint32_t(5)); }), TX(1424)}; invoke(t215127, NM(181), SITE(135719), t215128, uint32_t(2)); }); });
(void)({ const Value t215130 = P14_88921; ({ const Value t215131[] = {({ const Value t215132[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3787, undefined, t215132, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215130, NM(236), SITE(135720), t215131, uint32_t(4)); }); });
(void)({ const Value t215133 = P14_88921; ({ const Value t215134[] = {({ const Value t215135[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215135, uint32_t(4)); }), TX(1424)}; invoke(t215133, NM(181), SITE(135721), t215134, uint32_t(2)); }); });
(void)({ const Value t215136 = P14_88921; ({ const Value t215137[] = {({ const Value t215138[] = {TX(12730)}; call(G.run4_3785, undefined, t215138, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215136, NM(183), SITE(135722), t215137, uint32_t(4)); }); });
Value d_88922 = ({ const Value t215139[] = {TX(12731)}; call(G.shut_3784, undefined, t215139, uint32_t(1)); });
(void)({ const Value t215140 = P14_88921; ({ const Value t215141[] = {d_88922, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215140, NM(181), SITE(135723), t215141, uint32_t(2)); }); });
(void)({ const Value t215142 = P14_88921; ({ const Value t215143[] = {d_88922, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215142, NM(236), SITE(135724), t215143, uint32_t(4)); }); });
for (Walk t215144(listed({Value(46.0), Value(86.0)})); t215144.next();) { Value x_88924 = t215144.now();
{
(void)({ const Value t215145 = P14_88921; ({ const Value t215146[] = {({ const Value t215147[] = {x_88924, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3786, undefined, t215147, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215145, NM(183), SITE(135725), t215146, uint32_t(4)); }); });
(void)({ const Value t215148 = P14_88921; ({ const Value t215149[] = {({ const Value t215150[] = {x_88924, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3786, undefined, t215150, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215148, NM(181), SITE(135726), t215149, uint32_t(3)); }); });
}
}
(void)({ const Value t215151 = P14_88921; ({ const Value t215152[] = {({ const Value t215153[] = {TX(12732)}; call(G.shut_3784, undefined, t215153, uint32_t(1)); }), TX(1424)}; invoke(t215151, NM(181), SITE(135727), t215152, uint32_t(2)); }); });
(void)({ const Value t215154 = P14_88921; ({ const Value t215155[] = {({ const Value t215156[] = {TX(12733)}; call(G.shut_3784, undefined, t215156, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215154, NM(236), SITE(135728), t215155, uint32_t(4)); }); });
(void)({ const Value t215157 = P14_88921; ({ const Value t215158[] = {TX(12734), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215157, NM(183), SITE(135729), t215158, uint32_t(4)); }); });
(void)({ const Value t215159 = P14_88921; ({ const Value t215160[] = {TX(12735), Value(0.6), TX(1424), Value(0.7)}; invoke(t215159, NM(183), SITE(135730), t215160, uint32_t(4)); }); });
(void)({ const Value t215161 = P14_88921; ({ const Value t215162[] = {({ const Value t215163[] = {TX(12736)}; call(G.shut_3784, undefined, t215163, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215161, NM(236), SITE(135731), t215162, uint32_t(4)); }); });
(void)({ const Value t215164 = P14_88921; ({ const Value t215165[] = {({ const Value t215166[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215166, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215164, NM(181), SITE(135732), t215165, uint32_t(2)); }); });
(void)({ const Value t215167 = P14_88921; ({ const Value t215168[] = {({ const Value t215169[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215169, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215167, NM(183), SITE(135733), t215168, uint32_t(4)); }); });
(void)({ const Value t215170 = P14_88921; ({ const Value t215171[] = {({ const Value t215172[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215172, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215170, NM(181), SITE(135734), t215171, uint32_t(2)); }); });
for (Walk t215173(listed({Value(40.4), Value(54.8)})); t215173.next();) { Value x_88925 = t215173.now();
(void)({ const Value t215174 = P14_88921; ({ const Value t215175[] = {({ const Value t215176[] = {x_88925, Value((-41.6)), Value(1.3)}; call(G.ov2_3786, undefined, t215176, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215174, NM(181), SITE(135735), t215175, uint32_t(2)); }); });
}
(void)({ const Value t215177 = P14_88921; ({ const Value t215178[] = {({ const Value t215179[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3787, undefined, t215179, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215177, NM(181), SITE(135736), t215178, uint32_t(2)); }); });
for (Walk t215180(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215180.next();) { const Value t215181 = listOf(t215180.now()); Value y_88926 = element(t215181, 0.0); Value x_88927 = element(t215181, 1.0);
{
(void)({ const Value t215182 = P14_88921; ({ const Value t215183[] = {glue({TX(12737), y_88926, TX(12738)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215182, NM(183), SITE(135737), t215183, uint32_t(3)); }); });
(void)({ const Value t215184 = P14_88921; ({ const Value t215185[] = {({ const Value t215186[] = {x_88927, Value((num(y_88926) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3787, undefined, t215186, uint32_t(5)); }), TX(2549)}; invoke(t215184, NM(181), SITE(135738), t215185, uint32_t(2)); }); });
}
}
for (Walk t215187(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215187.next();) { Value x_88928 = t215187.now();
{
(void)({ const Value t215188 = P14_88921; ({ const Value t215189[] = {({ const Value t215190[] = {x_88928, Value((-41.4)), Value(2.1)}; call(G.ov2_3786, undefined, t215190, uint32_t(3)); }), TX(1424)}; invoke(t215188, NM(181), SITE(135739), t215189, uint32_t(2)); }); });
(void)({ const Value t215191 = P14_88921; ({ const Value t215192[] = {({ const Value t215193[] = {x_88928, Value((-41.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215193, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215191, NM(183), SITE(135740), t215192, uint32_t(3)); }); });
(void)({ const Value t215194 = P14_88921; ({ const Value t215195[] = {({ const Value t215196[] = {x_88928, Value((-41.4)), Value(0.7)}; call(G.ov2_3786, undefined, t215196, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215194, NM(181), SITE(135741), t215195, uint32_t(3)); }); });
}
}
(void)({ const Value t215197[] = {P14_88921, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215197, uint32_t(7)); });
(void)({ const Value t215198[] = {P14_88921, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215198, uint32_t(7)); });
Value h4_88923 = ({ const Value t215199[] = {TX(12739)}; call(G.shut_3784, undefined, t215199, uint32_t(1)); });
(void)({ const Value t215200 = P14_88921; ({ const Value t215201[] = {h4_88923, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215200, NM(181), SITE(135742), t215201, uint32_t(2)); }); });
(void)({ const Value t215202 = P14_88921; ({ const Value t215203[] = {h4_88923, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215202, NM(236), SITE(135743), t215203, uint32_t(4)); }); });
(void)({ const Value t215204 = P14_88921; ({ const Value t215205[] = {({ const Value t215206[] = {TX(12740)}; call(G.shut_3784, undefined, t215206, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215204, NM(236), SITE(135744), t215205, uint32_t(4)); }); });
(void)({ const Value t215207 = P14_88921; ({ const Value t215208[] = {({ const Value t215209[] = {TX(12741)}; call(G.run4_3785, undefined, t215209, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215207, NM(183), SITE(135745), t215208, uint32_t(4)); }); });
(void)({ const Value t215210 = P14_88921; ({ const Value t215211[] = {({ const Value t215212[] = {TX(12742)}; call(G.shut_3784, undefined, t215212, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215210, NM(236), SITE(135746), t215211, uint32_t(4)); }); });
(void)({ const Value t215213 = P14_88921; ({ const Value t215214[] = {({ const Value t215215[] = {TX(12743)}; call(G.run4_3785, undefined, t215215, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215213, NM(183), SITE(135747), t215214, uint32_t(4)); }); });
(void)({ const Value t215216 = P14_88921; ({ const Value t215217[] = {({ const Value t215218[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3786, undefined, t215218, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215216, NM(236), SITE(135748), t215217, uint32_t(4)); }); });
(void)({ const Value t215219 = P14_88921; ({ const Value t215220[] = {({ const Value t215221[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3786, undefined, t215221, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215219, NM(181), SITE(135749), t215220, uint32_t(3)); }); });
return undefined;
}
// function 131576
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220182; t220182 = ({ const Value t220183 = get(self, NM(635), SITE(137660)); if (t220183.none()) goto L220181; invoke(t220183, NM(3260), SITE(137661), nullptr, uint32_t(0)); }); L220181: t220182; });
(void)({ const Value t220184 = null; set(self, NM(635), t220184, SITE(137662)); t220184; });
Value s2_90104 = get(self, NM(321), SITE(137663));
if (truthy(s2_90104)) {
(void)({ const double t220185 = 0.0; set(s2_90104, NM(2710), Value(t220185), SITE(137664)); t220185; });
}
return undefined;
}
// function 132071
Value w15408(const Call& c) { (void)c;     Value h4_90320 = c[0]; 
return listed({h4_90320, Value(true)});
}
// function 134319
Value w15595(const Call& c) { (void)c;   const Value s2_91492 = c.fn->held_()[0];  Value q2_91597 = c[0]; 
return ({ const Value t224272 = ({ const Value t224270 = get(q2_91597, NM(444), SITE(141234)); !truthy(t224270) ? t224270 : get(q2_91597, NM(122), SITE(141235)); }); !truthy(t224272) ? t224272 : Value(({ Value t224271 = get(q2_91597, NM(83), SITE(141236)); less(t224271, Value((num(s2_91492) - 20.0)), 1); })); });
}
// at 134923
Value w15662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91984 = c[0]; Value h4_91985 = c[1]; Value t225146 = c[2]; if (t225146.undef()) t225146 = Value(0.0); Value o_91986 = t225146; 
double z_91987 = Jmax(8.0, (num(get(self, NM(108), SITE(141973))) - num(b_91984))); double u0_91988 = (({ double t225147 = G.F4_4122; (t225147 * num(get(self, NM(4), SITE(141974)))); }) / z_91987);
return listed({Value((({ double t225148 = G.F4_4122; (t225148 * (num(get(self, NM(4), SITE(141975))) - num(o_91986))); }) / z_91987)), Value(({ Value t225151 = ({ const Value t225149 = self; ({ const Value t225150[] = {Value(u0_91988)}; invoke(t225149, NM(13), SITE(141976), t225150, uint32_t(1)); }); }); (num(t225151) - ((G.F4_4122 * num(h4_91985)) / z_91987)); }))});
}
// l 134941
Value w15670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92009 = c[0]; Value t225185 = c[1]; if (t225185.undef()) t225185 = Value(0.4); Value w_92010 = t225185; Value t225186 = c[2]; if (t225186.undef()) t225186 = TX(1424); Value col_92011 = t225186; Value t225187 = c[3]; if (t225187.undef()) t225187 = Value(0.8); Value a2_92012 = t225187; Value t225188 = c[4]; if (t225188.undef()) t225188 = Value(0.0); Value o_92013 = t225188; 
(void)({ const Value t225189 = get(self, NM(633), SITE(141991)); ({ const Value t225190[] = {({ const Value t225191 = self; ({ const Value t225192[] = {t_92009, Value(false), o_92013}; invoke(t225191, NM(217), SITE(141992), t225192, uint32_t(3)); }); }), w_92010, col_92011, a2_92012}; invoke(t225189, NM(183), SITE(141993), t225190, uint32_t(4)); }); });
return undefined;
}
// function 135019
Value w15695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92131 = c[0]; 
return listed({Value(({ Value t225409 = element(p_92131, 0.0); (num(t225409) * num(get(self, NM(77), SITE(142103)))); })), element(p_92131, 1.0)});
}
// function 137596
Value w15892(const Call& c) { (void)c;     Value v_92945 = c[0]; 
return Value((num(v_92945) / 100.0));
}
// swapped 139514
Value w16019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93656 = c[0]; Value ox_93657 = c[1]; Value y_93658 = c[2]; Value k_93659 = c[3]; Value o_93660 = c[4]; Value look7_93661 = c[5]; 
Value room8_93662 = ({ const Value t230936 = look7_93661; !truthy(t230936) ? t230936 : Value(isIn(TX(13743), look7_93661)); });
if (truthy(({ const Value t230940 = room8_93662; !truthy(t230940) ? t230940 : ({ const Value t230939 = ({ const Value t230937 = get(look7_93661, NM(1116), SITE(146007)); truthy(t230937) ? t230937 : get(self, NM(540), SITE(146008)); }); truthy(t230939) ? t230939 : ({ const Value t230938[] = {get(self, NM(909), SITE(146009))}; call(G.doomed_1592, undefined, t230938, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230944 = get(self, NM(909), SITE(146010)); f1787(x_93656, t230944, ox_93657, y_93658, k_93659, made(SHAPE(2212), {get(o_93660, NM(169), SITE(146011)), Value(less(({ const Value t230941 = get(get(self, NM(939), SITE(146012)), NM(0), SITE(146013)); truthy(t230941) ? t230941 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230942 = global(NM(1028), SITE(146014)); invoke(t230942, NM(939), SITE(146015), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1021), SITE(146016)), (truthy(room8_93662) ? ({ const Value t230943 = get(self, NM(1279), SITE(146017)); truthy(t230943) ? t230943 : Value(0.0); }) : Value(0.0)), get(self, NM(3484), SITE(146018))})); });
return undefined;
}
// function 139886
Value w16050(const Call& c) { (void)c;   const Value x_93868 = c.fn->held_()[0]; const Value at14_93895 = c.fn->held_()[1];  Value p_93910 = c[0]; Value n3_93911 = c[1]; 
return (truthy(n3_93911) ? ({ const Value t231454 = x_93868; ({ Arr* t231455 = array(1); spread(t231455, ({ Arr* t231456 = array(1); spread(t231456, p_93910); const Value t231456r = call(at14_93895, undefined, t231456->a, uint32_t(t231456->n)); keep(t231456); t231456r; })); const Value t231455r = invoke(t231454, NM(165), SITE(146475), t231455->a, uint32_t(t231455->n)); keep(t231455); t231455r; }); }) : ({ const Value t231457 = x_93868; ({ Arr* t231458 = array(1); spread(t231458, ({ Arr* t231459 = array(1); spread(t231459, p_93910); const Value t231459r = call(at14_93895, undefined, t231459->a, uint32_t(t231459->n)); keep(t231459); t231459r; })); const Value t231458r = invoke(t231457, NM(166), SITE(146476), t231458->a, uint32_t(t231458->n)); keep(t231458); t231458r; }); }));
}
// rand 140223
Value w16070(const Call& c) { (void)c;     Value n3_94042 = c[0]; 
double s2_94043 = (std::sin(((num(n3_94042) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_94043 - std::floor(s2_94043)));
}
// css8 140813
Value w16112(const Call& c) { (void)c;     Value c2_94487 = c[0]; Value t232920 = c[1]; if (t232920.undef()) t232920 = Value(1.0); Value a2_94488 = t232920; 
return glue({TX(85), ({ const Value t232921 = c2_94487; ({ const Value t232922[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t232921, NM(16), SITE(147748), t232922, uint32_t(1)); }); }), TX(1), a2_94488, TX(21)});
}
// at10 142508
Value w16302(const Call& c) { (void)c;     Value g_95132 = c[0]; Value d_95133 = c[1]; 
Value k_95134 = ({ const Value t235098 = g_95132; ({ const Value t235099[] = {Value(function(w16303, "", 1, {d_95133}, 2))}; invoke(t235098, NM(500), SITE(149994), t235099, uint32_t(1)); }); });
return (less(k_95134, Value(1.0), 0) ? null : Value((num(k_95134) - ({ double t235101 = (num(element(g_95132, k_95134)) - num(d_95133)); (t235101 / Jmax(0.000001, ({ Value t235100 = element(g_95132, k_95134); (num(t235100) - num(element(g_95132, (num(k_95134) - 1.0)))); }))); }))));
}
// function 143074
Value w16338(const Call& c) { (void)c;     Value p_95223 = c[0]; 
return Value(less(get(p_95223, NM(3609), SITE(150428)), Value(1.0), 1));
}
// function 143751
Value w16449(const Call& c) { (void)c;     Value e_95530 = c[0]; 
return Value((({ double t236903 = ({ double t236900 = ({ Value t236897 = ({ const Value t236893 = e_95530; ({ const Value t236894[] = {TX(1799), TX(205), TX(14001)}; invoke(t236893, NM(53), SITE(151609), t236894, uint32_t(3)); }); }); (num(t236897) * (truthy(({ const Value t236895 = e_95530; ({ const Value t236896[] = {TX(155)}; invoke(t236895, NM(53), SITE(151610), t236896, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236900 * num(({ const Value t236898 = e_95530; ({ const Value t236899[] = {Value(6.0), Value(14.0)}; invoke(t236898, NM(377), SITE(151611), t236899, uint32_t(2)); }); }))); }); (t236903 * num(({ const Value t236901 = e_95530; ({ const Value t236902[] = {Value(55.0), Value(230.0)}; invoke(t236901, NM(395), SITE(151612), t236902, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143790
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95566 = c[0]; 
return Value((({ double t237167 = ({ Value t237164 = ({ const Value t237160[] = {e_95566, TX(14022), TX(14020)}; call(G.at12_4391, undefined, t237160, uint32_t(3)); }); (num(t237164) * num(({ Value t237163 = ({ Value t237162 = ({ Value t237161 = get(e_95566, NM(3663), SITE(151740)); add(t237161, get(e_95566, NM(3664), SITE(151741))); }); add(t237162, Value((0.15 * num(get(e_95566, NM(263), SITE(151742)))))); }); add(t237163, Value((0.1 * num(get(e_95566, NM(326), SITE(151743)))))); }))); }); (t237167 * num(({ const Value t237165 = e_95566; ({ const Value t237166[] = {Value(40.0), Value(215.0)}; invoke(t237165, NM(395), SITE(151744), t237166, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143813
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value((({ Value t237297 = ({ const Value t237294[] = {e_95588, TX(14023), TX(14024), TX(14027)}; call(G.at12_4391, undefined, t237294, uint32_t(4)); }); (num(t237297) * num(({ Value t237296 = ({ double t237295 = (0.5 * num(get(e_95588, NM(263), SITE(151799)))); add(Value(t237295), get(e_95588, NM(3664), SITE(151800))); }); add(t237296, Value((0.6 * num(get(e_95588, NM(326), SITE(151801)))))); }))); }) * 0.7));
}
// function 144057
Value w16684(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238435 = ({ double t238434 = ({ Value t238431 = ({ const Value t238427 = e_95773; ({ const Value t238428[] = {TX(14008), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238427, NM(53), SITE(152342), t238428, uint32_t(5)); }); }); (num(t238431) * num(({ const Value t238429 = e_95773; ({ const Value t238430[] = {Value((-3.0)), Value(2.0)}; invoke(t238429, NM(377), SITE(152343), t238430, uint32_t(2)); }); }))); }); (t238434 * num(add(Value(0.3), ({ const Value t238432 = e_95773; ({ const Value t238433[] = {Value(60.0), Value(240.0)}; invoke(t238432, NM(395), SITE(152344), t238433, uint32_t(2)); }); })))); }); (t238435 * (truthy(get(e_95773, NM(3092), SITE(152345))) ? 0.5 : 1.0)); }));
}
// function 144061
Value w16688(const Call& c) { (void)c;     Value e_95777 = c[0]; 
return Value(({ double t238463 = ({ Value t238460 = ({ Value t238457 = ({ const Value t238453 = e_95777; ({ const Value t238454[] = {TX(1761)}; invoke(t238453, NM(53), SITE(152354), t238454, uint32_t(1)); }); }); add(t238457, Value((0.3 * num(({ const Value t238455 = e_95777; ({ const Value t238456[] = {TX(1829)}; invoke(t238455, NM(53), SITE(152355), t238456, uint32_t(1)); }); }))))); }); (num(t238460) * num(({ const Value t238458 = e_95777; ({ const Value t238459[] = {Value(0.0), Value(5.0)}; invoke(t238458, NM(377), SITE(152356), t238459, uint32_t(2)); }); }))); }); (t238463 * num(add(Value(0.25), ({ const Value t238461 = e_95777; ({ const Value t238462[] = {Value(60.0), Value(220.0)}; invoke(t238461, NM(395), SITE(152357), t238462, uint32_t(2)); }); })))); }));
}
// function 144087
Value w16712(const Call& c) { (void)c;     Value e_95801 = c[0]; 
return Value((({ Value t238612 = ({ Value t238608 = get(e_95801, NM(326), SITE(152436)); add(t238608, Value((0.5 * num(get(e_95801, NM(3663), SITE(152437)))))); }); (num(t238612) * num(({ Value t238611 = ({ const Value t238609 = e_95801; ({ const Value t238610[] = {TX(88), TX(1903)}; invoke(t238609, NM(53), SITE(152438), t238610, uint32_t(2)); }); }); add(t238611, Value((0.5 * double(equal(get(e_95801, NM(376), SITE(152439)), TX(14027)))))); }))); }) * 0.55));
}
// function 144119
Value w16741(const Call& c) { (void)c;     Value e_95830 = c[0]; 
return Value((({ double t238795 = ({ Value t238792 = ({ const Value t238789 = e_95830; ({ const Value t238790[] = {TX(1854), TX(57)}; invoke(t238789, NM(53), SITE(152545), t238790, uint32_t(2)); }); }); (num(t238792) * num(({ Value t238791 = get(e_95830, NM(326), SITE(152546)); add(t238791, Value((0.4 * num(get(e_95830, NM(3664), SITE(152547)))))); }))); }); (t238795 * num(add(Value(0.6), ({ const Value t238793 = e_95830; ({ const Value t238794[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238793, NM(395), SITE(152548), t238794, uint32_t(3)); }); })))); }) * 1.2));
}
// function 144130
Value w16751(const Call& c) { (void)c;     Value e_95840 = c[0]; 
return Value((({ Value t238868 = ({ const Value t238864 = e_95840; ({ const Value t238865[] = {TX(199), TX(14018)}; invoke(t238864, NM(53), SITE(152589), t238865, uint32_t(2)); }); }); (num(t238868) * num(({ const Value t238866 = e_95840; ({ const Value t238867[] = {Value(1.0), Value(6.0)}; invoke(t238866, NM(377), SITE(152590), t238867, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144150
Value w16787(const Call& c) { (void)c;     Value e_95876 = c[0]; 
return Value(({ double t239142 = ({ double t239141 = ({ Value t239138 = ({ Value t239135 = get(e_95876, NM(326), SITE(152733)); add(t239135, Value((0.5 * num(get(e_95876, NM(3664), SITE(152734)))))); }); (num(t239138) * num(({ const Value t239136 = e_95876; ({ const Value t239137[] = {Value(80.0), Value(270.0)}; invoke(t239136, NM(395), SITE(152735), t239137, uint32_t(2)); }); }))); }); (t239141 * num(({ const Value t239139 = e_95876; ({ const Value t239140[] = {TX(14018)}; invoke(t239139, NM(53), SITE(152736), t239140, uint32_t(1)); }); }))); }); (t239142 * (truthy(get(e_95876, NM(1328), SITE(152737))) ? 1.2 : 0.6)); }));
}
// function 144380
Value w16816(const Call& c) { (void)c;   const Value v_95966 = c.fn->held_()[0];  Value r_95971 = c[0]; 
return Value(equal(get(r_95971, NM(167), SITE(153110)), v_95966));
}
// function 144401
Value w16819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95979 = c.fn->held_()[0];  Value i_95992 = c[0]; 
return Value(({ double t239642 = ({ double t239641 = ({ Value t239640 = get(i_95992, NM(77), SITE(153182)); (num(t239640) - num(get(self, NM(1755), SITE(153183)))); }); Jhypot(t239641, num(get(i_95992, NM(108), SITE(153184)))); }); (t239642 < (num(b_95979) * 1.6)); }));
}
// function 144504
Value w16835(const Call& c) { (void)c;   const Value old3_96032 = c.fn->held_()[0];  Value k2_96045 = c[0]; 
return Value(less(({ const Value t239840[] = {k2_96045}; call(old3_96032, undefined, t239840, uint32_t(1)); }), Value(64.0), 1));
}
// endBed 145682
Value w16960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96551 = c[0]; Value s2_96552 = c[1]; 
Value b_96553 = element(get(self, NM(289), SITE(155185)), k_96551);
(void)eraseAt(get(self, NM(289), SITE(155186)), k_96551);
if (!truthy(b_96553)) {
return undefined;
}
(void)({ const bool t241689 = true; set(b_96553, NM(2132), Value(t241689), SITE(155187)); t241689; });
if (truthy(get(b_96553, NM(627), SITE(155188)))) {
{ try {
Value a2_96554 = get(get(self, NM(1992), SITE(155189)), NM(3625), SITE(155190));
(void)({ const Value t241691 = get(get(b_96553, NM(627), SITE(155191)), NM(627), SITE(155192)); ({ const Value t241692[] = {Value(0.0), a2_96554, Value((num(s2_96552) / 3.0))}; invoke(t241691, NM(3627), SITE(155193), t241692, uint32_t(3)); }); });
(void)({ const Value t241693 = get(b_96553, NM(845), SITE(155194)); ({ const Value t241694[] = {add(a2_96554, Value((num(s2_96552) * 1.6)))}; invoke(t241693, NM(944), SITE(155195), t241694, uint32_t(1)); }); });
}
 catch (Thrown& t241690) { (void)t241690; 
} }
}
return undefined;
}
// function 146213
Value w17019(const Call& c) { (void)c;     Value a2_96793 = c[0]; Value q2_96794 = c[1]; 
return add(a2_96793, element(q2_96794, 1.0));
}
// local 146261
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96811 = c[0]; 
Value l_96812 = ({ Value t242479; t242479 = element(({ const Value t242480 = get(self, NM(633), SITE(155929)); if (t242480.none()) goto L242478; get(t242480, NM(2206), SITE(155930)); }), g_96811); L242478: t242479; });
if (!truthy(l_96812)) {
return null;
}
Value t_96813 = ({ const Value t242481 = global(NM(511), SITE(155931)); invoke(t242481, NM(939), SITE(155932), nullptr, uint32_t(0)); }); Value H6_96814 = get(self, NM(1896), SITE(155933)); Value m3_96815 = ({ Value t242483; t242483 = ({ const Value t242484 = self; const Value t242485 = get(t242484, NM(2011), SITE(155934)); if (t242485.none()) goto L242482; call(t242485, t242484, nullptr, uint32_t(0)); }); L242482: t242483; }); Value lim9_96816 = ({ Value t242486 = G.LIMIT_4456; element(t242486, get(get(self, NM(179), SITE(155935)), NM(1041), SITE(155936))); }); Value ok2_96817 = ({ const Value t242487 = l_96812; ({ const Value t242488[] = {Value(function(w17028, "", 1, {m3_96815}, 2))}; invoke(t242487, NM(52), SITE(155937), t242488, uint32_t(1)); }); }); Value fresh4_96818 = ({ const Value t242489 = ok2_96817; ({ const Value t242490[] = {Value(function(w17029, "", 1, {t_96813, H6_96814}, 2))}; invoke(t242489, NM(52), SITE(155938), t242490, uint32_t(1)); }); });
if (truthy(({ const bool t242493 = !truthy(lengthOf(fresh4_96818, SITE(155939))); !t242493 ? Value(t242493) : ({ const Value t242491 = G.ONCE2_4460; ({ const Value t242492[] = {g_96811}; invoke(t242491, NM(57), SITE(155940), t242492, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96819 = ({ const Value t242494 = fresh4_96818; ({ const Value t242495[] = {Value(function(w17030, "", 1, {lim9_96816}, 2))}; invoke(t242494, NM(52), SITE(155941), t242495, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96819, SITE(155942)))) {
(void)(pool4_96819 = (truthy(lengthOf(fresh4_96818, SITE(155947))) ? fresh4_96818 : ({ const Value t242499 = ({ const Value t242497 = ({ const Value t242496 = ok2_96817; invoke(t242496, NM(211), SITE(155943), nullptr, uint32_t(0)); }); ({ const Value t242498[] = {Value(function(w17031, "", 2, {H6_96814}, 2))}; invoke(t242497, NM(67), SITE(155944), t242498, uint32_t(1)); }); }); ({ const Value t242500[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96817, SITE(155945)))) >> (u32(1.0) & 31))))}; invoke(t242499, NM(211), SITE(155946), t242500, uint32_t(2)); }); })));
}
Value c2_96820 = ({ Value t242503 = pool4_96819; element(t242503, std::floor(({ Value t242502 = ({ const Value t242501 = self; invoke(t242501, NM(1269), SITE(155948), nullptr, uint32_t(0)); }); (num(t242502) * num(lengthOf(pool4_96819, SITE(155949)))); }))); });
if (truthy(c2_96820)) {
{
(void)({ const Value t242504 = t_96813; put(H6_96814, get(c2_96820, NM(49), SITE(155950)), t242504); t242504; });
(void)({ const Value t242505 = self; invoke(t242505, NM(638), SITE(155951), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242506 = c2_96820; truthy(t242506) ? t242506 : null; });
}
// of3 146313
Value f17039(Value n3_96858, Value all6_96856) { 
return ({ const Value t242648 = all6_96856; ({ const Value t242649[] = {Value(function(w17040, "", 1, {n3_96858}, 2))}; invoke(t242648, NM(52), SITE(156039), t242649, uint32_t(1)); }); });
}
// function 146405
Value w17069(const Call& c) { (void)c;   const Value ago_96920 = c.fn->held_()[0]; const Value old3_96921 = c.fn->held_()[1]; const Value past_96918 = c.fn->held_()[2]; const double rare4_96919 = num(c.fn->held_()[3]);  Value c2_96941 = c[0]; 
return Value(less(Value(f17067(c2_96941, past_96918, rare4_96919)), old3_96921, 3));
}
// step 147811
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97564 = c[0]; Value t244757 = c[1]; if (t244757.undef()) t244757 = Value(object()); const Value t244758 = t244757; needObject(t244758); Value t244759 = get(t244758, NM(1169), SITE(157754)); if (t244759.undef()) t244759 = Value(true); Value strip5_97565 = t244759; Value t244760 = get(t244758, NM(1784), SITE(157755)); if (t244760.undef()) t244760 = Value(false); Value race_97566 = t244760; Value t244761 = get(t244758, NM(2318), SITE(157756)); if (t244761.undef()) t244761 = null; Value send2_97567 = t244761; Value t244762 = get(t244758, NM(1755), SITE(157757)); if (t244762.undef()) t244762 = Value(0.0); Value pos_97568 = t244762; Value t244763 = get(t244758, NM(167), SITE(157758)); if (t244763.undef()) t244763 = Value(0.0); Value v_97569 = t244763; 
(void)({ const Value t244764 = strip5_97565; set(self, NM(1169), t244764, SITE(157759)); t244764; });
(void)({ const Value t244765 = pos_97568; set(self, NM(53), t244765, SITE(157760)); t244765; });
(void)({ const Value t244766 = v_97569; set(self, NM(899), t244766, SITE(157761)); t244766; });
Value T4_97570 = get(self, NM(3519), SITE(157762));
(void)({ const Value t244767 = T4_97570; invoke(t244767, NM(371), SITE(157763), nullptr, uint32_t(0)); });
Value w_97571 = get(T4_97570, NM(119), SITE(157764));
(void)({ const Value t244768 = self; const Value t244770 = get(t244768, NM(123), SITE(157765)); const Value t244771 = add(t244770, dt_97564); set(t244768, NM(123), t244771, SITE(157766)); t244771; });
(void)({ const Value t244772 = dt_97564; set(self, NM(2410), t244772, SITE(157767)); t244772; });
Value rate_97572 = ({ Value t244773 = get(get(T4_97570, NM(179), SITE(157768)), NM(480), SITE(157769)); f1758(w_97571, t244773, get(T4_97570, NM(102), SITE(157770))); });
(void)({ const Value t244775 = ({ const Value t244774[] = {get(T4_97570, NM(102), SITE(157771)), rate_97572, dt_97564}; call(G.clock2_673, undefined, t244774, uint32_t(3)); }); set(T4_97570, NM(102), t244775, SITE(157772)); t244775; });
if ((!equal(get(self, NM(119), SITE(157773)), w_97571) || (std::fabs(({ Value t244776 = get(self, NM(100), SITE(157774)); (num(t244776) - num(get(T4_97570, NM(1755), SITE(157775)))); })) > 500.0))) {
{
(void)({ const Value t244777 = w_97571; set(self, NM(119), t244777, SITE(157776)); t244777; });
(void)({ const Value t244778 = get(T4_97570, NM(1755), SITE(157777)); set(self, NM(100), t244778, SITE(157778)); t244778; });
(void)({ const Value t244781 = ({ const Value t244779 = self; ({ const Value t244780[] = {w_97571, get(T4_97570, NM(1755), SITE(157779))}; invoke(t244779, NM(2895), SITE(157780), t244780, uint32_t(2)); }); }); set(self, NM(77), t244781, SITE(157781)); t244781; });
(void)({ const Value t244784 = ({ const Value t244782 = self; ({ const Value t244783[] = {w_97571}; invoke(t244782, NM(371), SITE(157782), t244783, uint32_t(1)); }); }); set(self, NM(637), t244784, SITE(157783)); t244784; });
(void)({ const Value t244786 = ({ const Value t244785[] = {get(self, NM(637), SITE(157784))}; construct(G.View_1487, t244785, uint32_t(1)); }); set(self, NM(322), t244786, SITE(157785)); t244786; });
(void)({ const Value t244789 = ({ const Value t244787[] = {({ const Value t244788[] = {w_97571}; call(G.siteOf_3331, undefined, t244788, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157786)))))}; construct(G.Cast_3498, t244787, uint32_t(2)); }); set(self, NM(1035), t244789, SITE(157787)); t244789; });
}
}
Value o_97573 = ({ const Value t244790 = get(T4_97570, NM(2242), SITE(157788)); ({ const Value t244791[] = {dt_97564, made(SHAPE(2379), {get(self, NM(77), SITE(157789)), Value(0.0), get(T4_97570, NM(102), SITE(157790)), rate_97572})}; invoke(t244790, NM(397), SITE(157791), t244791, uint32_t(2)); }); });
(void)({ const Value t244796 = ({ const bool t244795 = !truthy(get(self, NM(2128), SITE(157792))); !t244795 ? Value(t244795) : ({ const bool t244794 = !!truthy(race_97566); t244794 ? Value(t244794) : ({ const Value t244792 = G.FAIR_4483; ({ const Value t244793[] = {get(get(T4_97570, NM(2242), SITE(157793)), NM(2883), SITE(157794))}; invoke(t244792, NM(277), SITE(157795), t244793, uint32_t(1)); }); }); }); }); set(self, NM(1161), t244796, SITE(157796)); t244796; });
Value h4_97574 = ({ const Value t244798 = ({ Obj* t244797 = object(4); copyInto(t244797, o_97573); t244797->put(NM(40), Value(0.0)); t244797->put(NM(391), Value(0.0)); t244797->put(NM(453), null); Value{t244797}; }); set(self, NM(120), t244798, SITE(157797)); t244798; });
if (truthy(get(self, NM(1161), SITE(157798)))) {
{
(void)({ const double t244813 = ({ const double t244812 = ({ const double t244811 = ({ const double t244810 = ({ const double t244809 = ({ const double t244808 = ({ const double t244807 = ({ const double t244806 = ({ const double t244805 = ({ const double t244804 = ({ const double t244803 = ({ const double t244802 = ({ const double t244801 = ({ const double t244800 = ({ const double t244799 = 0.0; set(h4_97574, NM(450), Value(t244799), SITE(157799)); t244799; }); set(h4_97574, NM(665), Value(t244800), SITE(157800)); t244800; }); set(h4_97574, NM(2879), Value(t244801), SITE(157801)); t244801; }); set(h4_97574, NM(2906), Value(t244802), SITE(157802)); t244802; }); set(h4_97574, NM(252), Value(t244803), SITE(157803)); t244803; }); set(h4_97574, NM(1677), Value(t244804), SITE(157804)); t244804; }); set(h4_97574, NM(509), Value(t244805), SITE(157805)); t244805; }); set(h4_97574, NM(488), Value(t244806), SITE(157806)); t244806; }); set(h4_97574, NM(1857), Value(t244807), SITE(157807)); t244807; }); set(h4_97574, NM(1181), Value(t244808), SITE(157808)); t244808; }); set(h4_97574, NM(1345), Value(t244809), SITE(157809)); t244809; }); set(h4_97574, NM(1164), Value(t244810), SITE(157810)); t244810; }); set(h4_97574, NM(189), Value(t244811), SITE(157811)); t244811; }); set(h4_97574, NM(1255), Value(t244812), SITE(157812)); t244812; }); set(h4_97574, NM(103), Value(t244813), SITE(157813)); t244813; });
(void)({ const double t244814 = Jmin(num(get(h4_97574, NM(1147), SITE(157814))), 0.25); set(h4_97574, NM(1147), Value(t244814), SITE(157815)); t244814; });
(void)({ const double t244816 = Jmin(num(({ const Value t244815 = get(h4_97574, NM(1180), SITE(157816)); truthy(t244815) ? t244815 : Value(0.0); })), 0.25); set(h4_97574, NM(1180), Value(t244816), SITE(157817)); t244816; });
(void)({ const Value t244818 = ({ const Value t244817[] = {get(h4_97574, NM(273), SITE(157818)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244817, uint32_t(3)); }); set(h4_97574, NM(273), t244818, SITE(157819)); t244818; });
(void)({ const double t244819 = 0.0; set(h4_97574, NM(84), Value(t244819), SITE(157820)); t244819; });
(void)({ const double t244820 = Jmin(num(get(h4_97574, NM(319), SITE(157821))), 4.0); set(h4_97574, NM(319), Value(t244820), SITE(157822)); t244820; });
(void)({ const double t244821 = 0.0; set(h4_97574, NM(1256), Value(t244821), SITE(157823)); t244821; });
(void)({ const double t244822 = Jmax(num(get(h4_97574, NM(184), SITE(157824))), 2500.0); set(h4_97574, NM(184), Value(t244822), SITE(157825)); t244822; });
}
}
if (truthy(get(self, NM(2128), SITE(157826)))) {
{
(void)({ const double t244823 = Jmin(Jmax(num(get(h4_97574, NM(103), SITE(157827))), 0.16), 0.3); set(h4_97574, NM(103), Value(t244823), SITE(157828)); t244823; });
(void)({ const double t244836 = ({ const double t244835 = ({ const double t244834 = ({ const double t244833 = ({ const double t244832 = ({ const double t244831 = ({ const double t244830 = ({ const double t244829 = ({ const double t244828 = ({ const double t244827 = ({ const double t244826 = ({ const double t244825 = ({ const double t244824 = 0.0; set(h4_97574, NM(1677), Value(t244824), SITE(157829)); t244824; }); set(h4_97574, NM(1256), Value(t244825), SITE(157830)); t244825; }); set(h4_97574, NM(84), Value(t244826), SITE(157831)); t244826; }); set(h4_97574, NM(450), Value(t244827), SITE(157832)); t244827; }); set(h4_97574, NM(2879), Value(t244828), SITE(157833)); t244828; }); set(h4_97574, NM(2906), Value(t244829), SITE(157834)); t244829; }); set(h4_97574, NM(252), Value(t244830), SITE(157835)); t244830; }); set(h4_97574, NM(1181), Value(t244831), SITE(157836)); t244831; }); set(h4_97574, NM(1345), Value(t244832), SITE(157837)); t244832; }); set(h4_97574, NM(1164), Value(t244833), SITE(157838)); t244833; }); set(h4_97574, NM(189), Value(t244834), SITE(157839)); t244834; }); set(h4_97574, NM(1255), Value(t244835), SITE(157840)); t244835; }); set(h4_97574, NM(889), Value(t244836), SITE(157841)); t244836; });
(void)({ const double t244838 = ({ const double t244837 = G.FILM_4353; set(h4_97574, NM(509), Value(t244837), SITE(157842)); t244837; }); set(h4_97574, NM(1857), Value(t244838), SITE(157843)); t244838; });
(void)({ const double t244839 = 0.85; set(h4_97574, NM(488), Value(t244839), SITE(157844)); t244839; });
(void)({ const Value t244841 = ({ const Value t244840[] = {get(h4_97574, NM(273), SITE(157845)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244840, uint32_t(3)); }); set(h4_97574, NM(273), t244841, SITE(157846)); t244841; });
(void)({ const double t244842 = Jmin(num(get(h4_97574, NM(319), SITE(157847))), 4.0); set(h4_97574, NM(319), Value(t244842), SITE(157848)); t244842; });
(void)({ const double t244843 = Jmax(num(get(h4_97574, NM(184), SITE(157849))), 2500.0); set(h4_97574, NM(184), Value(t244843), SITE(157850)); t244843; });
}
}
if (truthy(({ const Value t244844 = strip5_97565; !truthy(t244844) ? t244844 : get(self, NM(3774), SITE(157851)); }))) {
{
(void)({ const bool t244845 = true; set(self, NM(1161), Value(t244845), SITE(157852)); t244845; });
for (Walk t244846(listed({TX(6955), TX(14195), TX(6956), TX(1746), TX(1760), TX(14196), TX(14197), TX(14198), TX(14199), TX(4620), TX(14200), TX(2142), TX(14201), TX(1608), TX(1794), TX(180), TX(1593), TX(14202), TX(2971), TX(14203), TX(14204), TX(14205), TX(14206), TX(14207), TX(1216), TX(1744), TX(38)})); t244846.next();) { Value k_97576 = t244846.now();
if (truthy(element(h4_97574, k_97576))) {
(void)({ const double t244847 = 0.0; put(h4_97574, k_97576, Value(t244847)); t244847; });
}
}
(void)({ const double t244848 = 17.0; set(h4_97574, NM(104), Value(t244848), SITE(157853)); t244848; });
(void)({ const double t244849 = 900.0; set(h4_97574, NM(184), Value(t244849), SITE(157854)); t244849; });
(void)({ const double t244850 = 0.1; set(h4_97574, NM(365), Value(t244850), SITE(157855)); t244850; });
(void)({ const double t244851 = 1.0; set(h4_97574, NM(186), Value(t244851), SITE(157856)); t244851; });
(void)({ const double t244852 = 1.0; set(h4_97574, NM(249), Value(t244852), SITE(157857)); t244852; });
}
}
double aim2_97575 = ({ Value t244863 = ({ const Value t244853[] = {Value(({ double t244860 = ({ double t244858 = ({ double t244857 = ({ double t244856 = (1.0 - (0.75 * num(({ const Value t244854[] = {get(h4_97574, NM(103), SITE(157858)), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t244854, uint32_t(3)); })))); (t244856 - (0.5 * num(({ const Value t244855[] = {get(h4_97574, NM(1181), SITE(157859)), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t244855, uint32_t(3)); })))); }); (t244857 - (0.4 * num(get(h4_97574, NM(1255), SITE(157860))))); }); (t244858 - (0.5 * num(get(h4_97574, NM(189), SITE(157861))))); }); (t244860 - (0.35 * num(({ const Value t244859[] = {Value((-num(get(h4_97574, NM(104), SITE(157862))))), Value(0.0), Value(10.0)}; call(G.ease_225, undefined, t244859, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t244853, uint32_t(1)); }); (num(t244863) * num(({ const Value t244861[] = {Value(1.0), Value(0.8), ({ const Value t244862[] = {get(h4_97574, NM(1147), SITE(157863)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t244862, uint32_t(3)); })}; call(G.mix3_223, undefined, t244861, uint32_t(3)); }))); });
(void)({ const Value t244864 = self; const Value t244866 = get(t244864, NM(2822), SITE(157864)); const Value t244867 = add(t244866, Value(({ double t244868 = (Jmax(0.05, aim2_97575) - num(get(self, NM(2822), SITE(157865)))); (t244868 * (1.0 - std::exp(((-num(dt_97564)) / 20.0)))); }))); set(t244864, NM(2822), t244867, SITE(157866)); t244867; });
if (truthy(({ const Value t244873 = send2_97567; !truthy(t244873) ? t244873 : Value((Jmod(({ const Value t244869 = self; const double t244871 = num(get(t244869, NM(115), SITE(157867))); const double t244872 = (t244871 + 1.0); set(t244869, NM(115), Value(t244872), SITE(157868)); t244871; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244874 = self; ({ const Value t244875[] = {send2_97567, strip5_97565}; invoke(t244874, NM(2112), SITE(157869), t244875, uint32_t(2)); }); });
}
return h4_97574;
}
// PY 148010
double f17234(Value H7_97676, Value z_97677, Box* yh_97636, double up6_97652, double f3_97648, double dz_97649) { 
return ({ Value t245217 = yh_97636->v; (num(t245217) - ({ double t245216 = ((num(H7_97676) - up6_97652) * f3_97648); (t245216 / num(add(z_97677, Value(dz_97649)))); })); });
}
Value w17234(const Call& c) { (void)c; Box* yh_97636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97652 = num(c.fn->held_()[1]); const double f3_97648 = num(c.fn->held_()[2]); const double dz_97649 = num(c.fn->held_()[3]); return Value(f17234(c[0], c[1], yh_97636, up6_97652, f3_97648, dz_97649)); }
// tar 148065
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97704 = c[0]; Value as_97705 = c[1]; Value need3_97706 = c[2]; Value snow2_97707 = c[3]; Value soil_97708 = c[4]; 
Value h4_97709 = get(self, NM(120), SITE(158211)); Value own8_97710 = ({ Value t245240; t245240 = ({ const Value t245241 = get(K_97704, NM(1746), SITE(158212)); if (t245241.none()) goto L245239; get(t245241, NM(1433), SITE(158213)); }); L245239: t245240; }); double gy_97711 = ({ double t245243 = ({ double t245242 = (num(element(as_97705, 0.0)) * 0.3); (t245242 + (num(element(as_97705, 1.0)) * 0.59)); }); (t245243 + (num(element(as_97705, 2.0)) * 0.11)); }); bool race_97712 = !equal(get(self, NM(1169), SITE(158214)), Value(false));
if (race_97712) {
{
(void)(as_97705 = ({ const Value t245244 = self; ({ const Value t245245[] = {({ const Value t245246 = own8_97710; truthy(t245246) ? t245246 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245244, NM(3777), SITE(158215), t245245, uint32_t(1)); }); }));
(void)({ const Value t245251 = ({ const Value t245247[] = {get(K_97704, NM(32), SITE(158216)), ({ const Value t245248 = self; ({ const Value t245249[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245248, NM(3777), SITE(158217), t245249, uint32_t(1)); }); }), ({ const Value t245250[] = {get(get(K_97704, NM(171), SITE(158218)), NM(203), SITE(158219)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245250, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t245247, uint32_t(3)); }); set(K_97704, NM(32), t245251, SITE(158220)); t245251; });
}
}
if (((race_97712 && less(get(h4_97709, NM(2906), SITE(158221)), Value(0.0), 1)) && less(get(get(K_97704, NM(171), SITE(158222)), NM(203), SITE(158223)), Value(0.15), 1))) {
{
Value w_97713 = ({ const Value t245252 = self; ({ const Value t245253[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245252, NM(3777), SITE(158224), t245253, uint32_t(1)); }); });
(void)(snow2_97707 = ({ const Value t245254 = snow2_97707; ({ const Value t245255[] = {Value(function(w17240, "", 2, {w_97713}, 2))}; invoke(t245254, NM(16), SITE(158225), t245255, uint32_t(1)); }); }));
}
}
(void)({ const Value t245260 = ({ const Value t245256[] = {(race_97712 ? as_97705 : ({ const Value t245257[] = {({ const Value t245258[] = {as_97705, listed({Value(gy_97711), Value(gy_97711), Value((gy_97711 * 1.03))}), Value(0.6)}; call(G.mixc2_1629, undefined, t245258, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97706)))}; call(G.mixc2_1629, undefined, t245257, uint32_t(3)); })), snow2_97707, Value((0.8 * num(({ const Value t245259[] = {get(h4_97709, NM(2906), SITE(158226)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t245259, uint32_t(3)); }))))}; call(G.mixc2_1629, undefined, t245256, uint32_t(3)); }); set(self, NM(1305), t245260, SITE(158227)); t245260; });
(void)({ const Value t245263 = ({ const Value t245261[] = {({ const Value t245262[] = {get(self, NM(1305), SITE(158228)), G.WHITE30_4481, Value((0.1 + (0.06 * num(get(get(K_97704, NM(171), SITE(158229)), NM(263), SITE(158230))))))}; call(G.mixc2_1629, undefined, t245262, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245261, uint32_t(2)); }); set(self, NM(955), t245263, SITE(158231)); t245263; });
(void)({ const Value t245266 = ({ const Value t245264[] = {({ const Value t245265[] = {soil_97708, G.WHITE30_4481, Value(0.08)}; call(G.mixc2_1629, undefined, t245265, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245264, uint32_t(2)); }); set(self, NM(3778), t245266, SITE(158232)); t245266; });
return undefined;
}
// flat10 148520
Value w17302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98140 = c[0]; 
return ({ const Value t246139[] = {({ const Value t246140 = self; ({ const Value t246141[] = {q2_98140}; invoke(t246140, NM(3777), SITE(158955), t246141, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246139, uint32_t(1)); });
}
// axis 150628
Value w17510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99004 = c[0]; Value name_99005 = c[1]; Value dt_99006 = c[2]; 
Value v_99007 = ({ const Value t248997 = self; ({ const Value t248998[] = {p_99004, element(get(self, NM(16), SITE(162091)), name_99005)}; invoke(t248997, NM(1631), SITE(162092), t248998, uint32_t(2)); }); });
if ((less(v_99007, Value(0.02), 1) && less(v_99007, Value(0.98), 0))) {
(void)({ const bool t248999 = false; put(get(self, NM(3841), SITE(162093)), name_99005, Value(t248999)); t248999; });
}
(void)(v_99007 = ({ const Value t249000[] = {Value(({ double t249002 = ({ Value t249001 = v_99007; (num(t249001) - num(get(self, NM(2132), SITE(162094)))); }); (t249002 / (1.0 - (num(get(self, NM(2132), SITE(162095))) * 1.6))); }))}; call(G.clamp27_4560, undefined, t249000, uint32_t(1)); }));
if (truthy(element(get(self, NM(3841), SITE(162096)), name_99005))) {
{
Value old3_99008 = ({ const Value t249003 = element(get(self, NM(167), SITE(162097)), name_99005); truthy(t249003) ? t249003 : Value(0.0); }); double on13_99009 = (less(v_99007, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_99007 = Value((less(Value(on13_99009), old3_99008, 1) ? Jmin(1.0, num(add(old3_99008, Value((num(dt_99006) / 0.16))))) : Jmax(on13_99009, (num(old3_99008) - (num(dt_99006) / 0.09))))));
return v_99007;
}
}
return ({ const Value t249006 = ({ Value t249005 = listed({Value(std::sqrt(num(v_99007))), v_99007, Value(({ Value t249004 = v_99007; (num(t249004) * num(v_99007)); }))}); element(t249005, get(self, NM(481), SITE(162098))); }); !t249006.none() ? t249006 : v_99007; });
}
// function 150928
Value w17543(const Call& c) { (void)c;      
return undefined;
}
// seasonOf 151040
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99109 = c[0]; 
Value d_99110 = ({ const Value t249358[] = {week2_99109}; call(G.yearDay_4567, undefined, t249358, uint32_t(1)); });
return (less(d_99110, Value(316.0), 3) ? TX(4062) : (less(d_99110, Value(152.0), 0) ? TX(4063) : (less(d_99110, Value(244.0), 0) ? TX(4064) : TX(4060))));
}
// ask 151860
Value w17648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14428), TX(14757), TX(14758)}), listed({TX(866), TX(14759), TX(14760)})})});
}
// then 152008
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value x_99250 = c[0]; Value k_99251 = c[1]; 
return (equal(k_99251, TX(3680)) ? listed({listed({TX(2480), TX(14909), TX(3177)}), listed({TX(2), TX(14910)}), listed({TX(2), TX(14911)}), listed({TX(2480), TX(14912), TX(14913)})}) : (equal(k_99251, TX(14904)) ? listed({listed({TX(2), TX(14914)}), listed({TX(2480), TX(14915), TX(14913)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14916)}), listed({TX(2), glue({TX(14917), G.FOOT2_4576, TX(14918)})})}) : listed({listed({TX(2480), TX(14919), TX(14473)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14920), TX(14921)})})));
}
// none 152014
Value w17706(const Call& c) { (void)c;      
return TX(14927);
}
// tease 152289
Value w17771(const Call& c) { (void)c;      
return TX(15227);
}
// function 152384
Value w17803(const Call& c) { Globals& G = *now_; (void)c;     Value x_99353 = c[0]; 
return Value(!truthy(({ const Value t249529[] = {x_99353, TX(2960)}; call(G.out7_4592, undefined, t249529, uint32_t(2)); })));
}
// function 152661
Value w17842(const Call& c) { (void)c;     Value x_99399 = c[0]; Value y_99400 = c[1]; 
return add(x_99399, y_99400);
}
// kindOf6 152776
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value i_99447 = c[0]; 
return ({ const Value t249627 = ({ Value t249625; t249625 = ({ const Value t249626 = element(G.CARS4_4615, i_99447); if (t249626.none()) goto L249624; get(t249626, NM(56), SITE(162829)); }); L249624: t249625; }); truthy(t249627) ? t249627 : TX(2525); });
}
// die 152976
Value w17900(const Call& c) { (void)c;     Value a2_99510 = c[0]; Value b_99511 = c[1]; Value c2_99512 = c[2]; 
double h4_99513 = double(i32(({ double t249733 = ({ double t249732 = (num(a2_99510) * 374761393.0); (t249732 + (num(b_99511) * 668265263.0)); }); (t249733 + (num(c2_99512) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99513 = Jimul(({ double t249734 = h4_99513; double(i32(t249734) ^ i32(double(u32(h4_99513) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249735 = h4_99513; double(i32(t249735) ^ i32(double(u32(h4_99513) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shortK 153027
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value i_99540 = c[0]; 
return Value((truthy(element(G.T3_4620, i_99540)) ? (1.0 - ({ double t249795 = ({ double t249794 = G.SHORT4_4706; (t249794 / (num(element(get(element(G.T3_4620, i_99540), NM(1862), SITE(162946)), 2.0)) / 3.6)); }); (t249795 / num(element(get(element(G.T3_4620, i_99540), NM(1861), SITE(162947)), 2.0))); })) : 1.0));
}
// function 153795
Value w18118(const Call& c) { (void)c;   const Value l_99814 = c.fn->held_()[0];  Value x_99823 = c[0]; 
return Value(!equal(x_99823, l_99814));
}
// function 155685
Value w18282(const Call& c) { (void)c;   const Value s2_100234 = c.fn->held_()[0];  Value k_100240 = c[0]; 
return made(SHAPE(2491), {k_100240, f5078(s2_100234, k_100240)});
}
// function 155809
Value w18364(const Call& c) { (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value f3_100407 = c[0]; 
return Value(!equal(f3_100407, get(c2_100367, NM(1922), SITE(165517))));
}
// function 155854
Value w18392(const Call& c) { (void)c;   const Value id_100454 = c.fn->held_()[0];  Value x_100459 = c[0]; 
return Value(({ Value t252957 = get(x_100459, NM(49), SITE(165726)); equal(t252957, Value(num(id_100454))); }));
}
// function 155986
Value w18448(const Call& c) { (void)c;     Value l_100556 = c[0]; 
return get(l_100556, NM(49), SITE(166019));
}
// fuel 156141
Value w18465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100614 = c[0]; 
return Value(({ Value t253482 = get(({ const Value t253477[] = {get(({ Value t253478 = get(get(self, NM(3526), SITE(166316)), NM(1391), SITE(166317)); element(t253478, get(get(r_100614, NM(930), SITE(166318)), NM(110), SITE(166319))); }), NM(1169), SITE(166320))}; call(G.tankOf_27, undefined, t253477, uint32_t(1)); }), NM(288), SITE(166321)); Jmin(num(t253482), num(({ const Value t253481 = get(get(r_100614, NM(930), SITE(166322)), NM(441), SITE(166323)); !t253481.none() ? t253481 : Value((num(get(({ const Value t253479[] = {get(({ Value t253480 = get(get(self, NM(3526), SITE(166324)), NM(1391), SITE(166325)); element(t253480, get(get(r_100614, NM(930), SITE(166326)), NM(110), SITE(166327))); }), NM(1169), SITE(166328))}; call(G.tankOf_27, undefined, t253479, uint32_t(1)); }), NM(288), SITE(166329))) * 0.35)); }))); }));
}
// function 156837
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100734 = c.fn->held_()[0];  Value p2_100736 = c[0]; 
Value d_100737 = ({ const Value t253768 = get(get(c2_100734, NM(77), SITE(166715)), NM(2225), SITE(166716)); truthy(t253768) ? t253768 : construct(global(NM(511), SITE(166717)), nullptr, uint32_t(0)); }); double q2_100738 = Jmod(num(get(c2_100734, NM(122), SITE(166718))), 2.0);
(void)({ const Value t253769[] = {p2_100736, d_100737, made(SHAPE(2564), {add(({ const Value t253770 = d_100737; invoke(t253770, NM(3769), SITE(166719), nullptr, uint32_t(0)); }), Value(((q2_100738 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1544, undefined, t253769, uint32_t(3)); });
return undefined;
}
// function 156874
Value w18537(const Call& c) { (void)c;   const double e_100762 = num(c.fn->held_()[0]); const double u_100761 = num(c.fn->held_()[1]); const double q2_100760 = num(c.fn->held_()[2]); Box* n3_100759 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100756 = c.fn->held_()[4];  Value p2_100763 = c[0]; 
return ({ const Value t253826 = p2_100763; ({ const Value t253827[] = {Value((0.04 + e_100762)), Value((0.02 + ((0.24 * u_100761) * (0.4 + (0.6 * q2_100760))))), Value((0.006 + (0.012 * Jmod((num(n3_100759->v) * 0.23), 1.0)))), get(get(c2_100756, NM(77), SITE(166791)), NM(479), SITE(166792)), Value(0.0)}; invoke(t253826, NM(112), SITE(166793), t253827, uint32_t(5)); }); });
}
// function 157320
Value w18583(const Call& c) { (void)c;     Value c2_100933 = c[0]; 
return ({ const Value t254283 = c2_100933; ({ const Value t254284[] = {TX(3782), Value(function(w18584, "", 1, {c2_100933}, 2))}; invoke(t254283, NM(2212), SITE(167219), t254284, uint32_t(2)); }); });
}
// extras 157508
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6861;
}
// function 157539
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101033 = c[0]; 
(void)({ const Value t254468 = p2_101033; ({ const Value t254469[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254468, NM(315), SITE(167421), t254469, uint32_t(3)); }); });
(void)({ const Value t254470[] = {p2_101033}; call(G.creeper_1511, undefined, t254470, uint32_t(1)); });
return undefined;
}
// function 157851
Value w18689(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101110 = c.fn->held_()[0]; const Value f3_101112 = c.fn->held_()[1]; const Value d_101113 = c.fn->held_()[2]; const double ear_101115 = num(c.fn->held_()[3]);  Value p2_101116 = c[0]; 
return ({ const Value t254741[] = {p2_101116, t_101110, f3_101112, d_101113, Value(1.0), Value(ear_101115)}; call(G.face3_4978, undefined, t254741, uint32_t(6)); });
}
// function 158654
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101426 = c[0]; 
const Value t255477 = c2_101426; needObject(t255477); Value P14_101427 = get(t255477, NM(633), SITE(168115)); Value w_101428 = ({ const Value t255478[] = {TX(2885), get(P14_101427, NM(447), SITE(168116))}; construct(G.Way2_4929, t255478, uint32_t(2)); });
(void)({ const Value t255487 = ({ const Value t255485 = ({ const Value t255483 = ({ const Value t255481 = ({ const Value t255479 = w_101428; ({ const Value t255480[] = {Value(1.0)}; invoke(t255479, NM(644), SITE(168117), t255480, uint32_t(1)); }); }); ({ const Value t255482[] = {TX(61), Value(3.4), made(SHAPE(2587), {made(SHAPE(1367), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3938)})}; invoke(t255481, NM(922), SITE(168118), t255482, uint32_t(3)); }); }); ({ const Value t255484[] = {TX(4364), Value(2.4), made(SHAPE(883), {made(SHAPE(2588), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255483, NM(922), SITE(168119), t255484, uint32_t(3)); }); }); ({ const Value t255486[] = {TX(816), Value(1.6)}; invoke(t255485, NM(922), SITE(168120), t255486, uint32_t(2)); }); }); invoke(t255487, NM(75), SITE(168121), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101428, NM(122), SITE(168122)), listed({listed({Value(4.0), TX(2885), TX(16382)})}), ({ const Value t255488 = G.RING_5007; ({ const Value t255489[] = {Value(function(w18801, "", 1, {}, 2))}; invoke(t255488, NM(16), SITE(168123), t255489, uint32_t(1)); }); }), Value(function(w18802, "at", 1, {w_101428, P14_101427}, 2))});
}
// function 159237
Value w18897(const Call& c) { (void)c;   const Value r_101559 = c.fn->held_()[0]; const Value c2_101553 = c.fn->held_()[1]; Box* n3_101557 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101562 = c[0]; 
return ({ const Value t255847 = p_101562; ({ const Value t255848[] = {Value(0.0), Value(0.0), Value(function(w18898, "", 1, {r_101559}, 2)), ({ double t255851 = ({ Value t255850 = get(c2_101553, NM(122), SITE(168443)); (num(t255850) * (1.4 + (1.2 * num(({ const Value t255849[] = {Value(3.0)}; call(r_101559, undefined, t255849, uint32_t(1)); }))))); }); add(Value(t255851), n3_101557->v); })}; invoke(t255847, NM(431), SITE(168444), t255848, uint32_t(4)); }); });
}
// function 160229
Value w19031(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101900 = c.fn->held_()[0];  Value c2_101902 = c[0]; 
return (truthy(get(get(c2_101902, NM(633), SITE(169172)), NM(924), SITE(169173))) ? ({ const Value t256906 = get(G.STORIES2_5080, NM(1748), SITE(169171)); const Value t256907 = element(t256906, Value(1.0)); ({ const Value t256908[] = {c2_101902}; call(t256907, t256906, t256908, uint32_t(1)); }); }) : ({ const Value t256909[] = {c2_101902}; call(f3_101900, undefined, t256909, uint32_t(1)); }));
}
// plan 160645
Value w19093(const Call& c) { (void)c;     Value i_102054 = c[0]; Value wide4_102055 = c[1]; Value G16_102056 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_102056, NM(128), SITE(169442)), Value((num(get(G16_102056, NM(128), SITE(169443))) - 2.2)), add(get(G16_102056, NM(128), SITE(169444)), Value(2.2)), Value((num(get(G16_102056, NM(128), SITE(169445))) - 2.6)), Value((num(get(G16_102056, NM(128), SITE(169446))) - 1.35))});
}
// arch3 161708
Value w19187(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102322 = c[0]; 
Value d_102323 = ({ const Value t257903[] = {G16_102322}; call(G.side6_5153, undefined, t257903, uint32_t(1)); }); double post2_102324 = (truthy(get(G16_102322, NM(555), SITE(169759))) ? ({ double t257904 = (num(get(G16_102322, NM(1916), SITE(169755))) - 1.32); Jmin(t257904, (num(get(G16_102322, NM(534), SITE(169756))) - 0.14)); }) : ({ Value t257905 = add(get(G16_102322, NM(1916), SITE(169757)), Value(1.32)); Jmax(num(t257905), num(add(get(G16_102322, NM(532), SITE(169758)), Value(0.14)))); })); double out10_102325 = std::fabs((post2_102324 - num(get(G16_102322, NM(1916), SITE(169760)))));
return made(SHAPE(2617), {d_102323, Value(post2_102324), Value(out10_102325)});
}
// function 162495
Value w19278(const Call& c) { (void)c;     Value c2_102564 = c[0]; 
return get(get(c2_102564, NM(425), SITE(170161)), NM(930), SITE(170162));
}
// function 163354
Value w19412(const Call& c) { (void)c;      
return Value(0.22);
}
// pushed2 164418
Value w19608(const Call& c) { (void)c;     Value G16_103464 = c[0]; 
return get(G16_103464, NM(1133), SITE(172878));
}
// truck2 165475
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_104008 = c[0]; Value o_104009 = c[1]; 
const Value t262535 = o_104009; needObject(t262535); Value lift6_104010 = get(t262535, NM(645), SITE(173652)); Value roll4_104011 = get(t262535, NM(544), SITE(173653)); Value Y_104012 = TX(16972);
(void)({ const Value t262536 = p_104008; ({ const Value t262537[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262536, NM(315), SITE(173654), t262537, uint32_t(4)); }); });
(void)({ const Value t262538 = p_104008; ({ const Value t262539[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16973)}; invoke(t262538, NM(126), SITE(173655), t262539, uint32_t(5)); }); });
(void)({ const Value t262540 = p_104008; ({ const Value t262541[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_104010, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173656)))) + 0.32)), Value((num(lift6_104010) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262540, NM(255), SITE(173657), t262541, uint32_t(3)); }); });
(void)({ const Value t262542 = p_104008; ({ const Value t262543[] = {Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173658)))) - 0.36)), Value((num(lift6_104010) - 0.07)), Value(0.7), Value(0.07), TX(16974)}; invoke(t262542, NM(126), SITE(173659), t262543, uint32_t(5)); }); });
(void)({ const Value t262544 = p_104008; ({ const Value t262545[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173660)))) + 0.28)), lift6_104010}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173661)))) + 0.36)), add(lift6_104010, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173662)))) + 0.42)), add(lift6_104010, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173663)))) + 0.36)), Value((num(lift6_104010) - 0.05))})}), TX(16974)}; invoke(t262544, NM(221), SITE(173664), t262545, uint32_t(2)); }); });
(void)({ const Value t262546 = p_104008; ({ const Value t262547[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173665)))) - 0.28)), lift6_104010}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173666)))) - 0.37)), add(lift6_104010, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173667)))) - 0.42)), add(lift6_104010, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173668)))) - 0.36)), Value((num(lift6_104010) - 0.05))})}), TX(16974)}; invoke(t262546, NM(221), SITE(173669), t262547, uint32_t(2)); }); });
(void)({ const Value t262548 = p_104008; ({ const Value t262549[] = {TX(16975), Y_104012}; invoke(t262548, NM(217), SITE(173670), t262549, uint32_t(2)); }); });
(void)({ const Value t262550 = p_104008; ({ const Value t262551[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16976), Value(0.02)}; invoke(t262550, NM(183), SITE(173671), t262551, uint32_t(3)); }); });
for (Walk t262552(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262552.next();) { const Value t262553 = listOf(t262552.now()); Value a2_104018 = element(t262553, 0.0); Value w_104019 = element(t262553, 1.0);
{
(void)({ const Value t262554 = p_104008; ({ const Value t262555[] = {a2_104018, Value(0.92), w_104019, Value(0.38), TX(16977), TX(16978), Value(0.02), Value(0.012)}; invoke(t262554, NM(126), SITE(173672), t262555, uint32_t(8)); }); });
(void)({ const Value t262556 = p_104008; ({ const Value t262557[] = {Value((num(add(a2_104018, Value((num(w_104019) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16979), Value(0.0)}; invoke(t262556, NM(126), SITE(173673), t262557, uint32_t(6)); }); });
}
}
(void)({ const Value t262558 = p_104008; ({ const Value t262559[] = {TX(16980), TX(16981), Value(0.0)}; invoke(t262558, NM(217), SITE(173674), t262559, uint32_t(3)); }); });
(void)({ const Value t262560 = p_104008; ({ const Value t262561[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262560, NM(255), SITE(173675), t262561, uint32_t(3)); }); });
(void)({ const Value t262562 = p_104008; ({ const Value t262563[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5999), Value(0.17)}; invoke(t262562, NM(255), SITE(173676), t262563, uint32_t(3)); }); });
(void)({ const Value t262564 = p_104008; ({ const Value t262565[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5523), Value(0.09)}; invoke(t262564, NM(255), SITE(173677), t262565, uint32_t(3)); }); });
(void)({ const Value t262566 = p_104008; ({ const Value t262567[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262566, NM(112), SITE(173678), t262567, uint32_t(4)); }); });
(void)({ const Value t262568 = p_104008; ({ const Value t262569[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4340), Value(0.022)}; invoke(t262568, NM(183), SITE(173679), t262569, uint32_t(3)); }); });
(void)({ const Value t262570 = p_104008; ({ const Value t262571[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5999), Value(0.035)}; invoke(t262570, NM(175), SITE(173680), t262571, uint32_t(7)); }); });
(void)({ const Value t262572 = p_104008; ({ const Value t262573[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5523), Value(1.0), Value(0.04)}; invoke(t262572, NM(126), SITE(173681), t262573, uint32_t(7)); }); });
(void)({ const Value t262574 = p_104008; ({ const Value t262575[] = {TX(16982), Y_104012}; invoke(t262574, NM(217), SITE(173682), t262575, uint32_t(2)); }); });
(void)({ const Value t262576 = p_104008; ({ const Value t262577[] = {TX(16983), TX(16984)}; invoke(t262576, NM(217), SITE(173683), t262577, uint32_t(2)); }); });
if (truthy(get(o_104009, NM(1102), SITE(173684)))) {
{
(void)({ const Value t262578 = p_104008; ({ const Value t262579[] = {TX(16985), TX(16956), Value(0.0)}; invoke(t262578, NM(217), SITE(173685), t262579, uint32_t(3)); }); });
(void)({ const Value t262580 = p_104008; ({ const Value t262581[] = {Value(4.24), Value(1.93), Value(0.115), TX(3834), Value(0.0)}; invoke(t262580, NM(112), SITE(173686), t262581, uint32_t(5)); }); });
(void)({ const Value t262582 = p_104008; ({ const Value t262583[] = {TX(16986), TX(16830), Value(0.0)}; invoke(t262582, NM(217), SITE(173687), t262583, uint32_t(3)); }); });
}
}
(void)({ const Value t262584 = p_104008; ({ const Value t262585[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16987), Value(0.018)}; invoke(t262584, NM(183), SITE(173688), t262585, uint32_t(3)); }); });
(void)({ const Value t262586 = p_104008; ({ const Value t262587[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4311), Value(0.0)}; invoke(t262586, NM(126), SITE(173689), t262587, uint32_t(6)); }); });
(void)({ const Value t262588 = p_104008; ({ const Value t262589[] = {TX(16988), Value(4.4), Value(1.2), Value(0.19), TX(16989)}; invoke(t262588, NM(122), SITE(173690), t262589, uint32_t(5)); }); });
(void)({ const Value t262590 = p_104008; ({ const Value t262591[] = {TX(16990), Value(4.4), Value(1.03), Value(0.11), TX(16989), TX(11), Value(600.0)}; invoke(t262590, NM(122), SITE(173691), t262591, uint32_t(7)); }); });
(void)({ const Value t262592 = p_104008; ({ const Value t262593[] = {TX(16991), TX(16981), Value(0.0)}; invoke(t262592, NM(217), SITE(173692), t262593, uint32_t(3)); }); });
(void)({ const Value t262594 = p_104008; ({ const Value t262595[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5999), Value(1.0), Value(0.03)}; invoke(t262594, NM(126), SITE(173693), t262595, uint32_t(7)); }); });
(void)({ const Value t262596 = p_104008; ({ const Value t262597[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_104009, NM(72), SITE(173694))) ? TX(16992) : TX(4477)), Value(1.0), Value(0.03)}; invoke(t262596, NM(126), SITE(173695), t262597, uint32_t(7)); }); });
(void)({ const Value t262598 = p_104008; ({ const Value t262599[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16993), Value(0.0)}; invoke(t262598, NM(126), SITE(173696), t262599, uint32_t(6)); }); });
(void)({ const Value t262600 = p_104008; ({ const Value t262601[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5523)}; invoke(t262600, NM(126), SITE(173697), t262601, uint32_t(5)); }); });
(void)({ const Value t262602 = p_104008; ({ const Value t262603[] = {TX(16994), TX(16995)}; invoke(t262602, NM(217), SITE(173698), t262603, uint32_t(2)); }); });
(void)({ const Value t262604 = p_104008; ({ const Value t262605[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_104009, NM(72), SITE(173699))) ? TX(5728) : TX(3823)), Value(0.0)}; invoke(t262604, NM(126), SITE(173700), t262605, uint32_t(6)); }); });
(void)f19765(get(G.TRUCK2_5332, NM(555), SITE(173701)), Value(1.0), p_104008, roll4_104011);
(void)f19765(get(G.TRUCK2_5332, NM(359), SITE(173702)), undefined, p_104008, roll4_104011);
return undefined;
}
// rng8 165658
Value w19784(const Call& c) { (void)c;     Box* s2_104093 = box(c[0]); 
return Value(function(w19785, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104093), 0)}, 2));
}
// place 166046
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104222 = c[0]; 
const Value t263314 = self; needObject(t263314); Value L3_104223 = get(t263314, NM(171), SITE(174321)); Value pd_104224 = get(t263314, NM(3792), SITE(174322)); Value q2_104225 = element(G.PLACES7_5335, id_104222); Value b_104226 = ({ const Value t263315 = q2_104225; ({ const Value t263316[] = {get(L3_104223, NM(167), SITE(174323)), get(self, NM(217), SITE(174324))}; invoke(t263315, NM(82), SITE(174325), t263316, uint32_t(2)); }); }); double z_104227 = (equal(id_104222, TX(3012)) ? 0.6 : 1.0); double k_104228 = (num(get(L3_104223, NM(4006), SITE(174326))) * num(pd_104224)); double hi_104229 = ({ double t263320 = G.HIGH9_5291; Jmin(t263320, ((({ double t263319 = ({ double t263318 = ({ Value t263317 = get(get(L3_104223, NM(2679), SITE(174327)), NM(182), SITE(174328)); (num(t263317) / num(get(L3_104223, NM(337), SITE(174329)))); }); Jmax(t263318, num((truthy(get(self, NM(450), SITE(174331))) ? Value(0.0) : get(L3_104223, NM(830), SITE(174330))))); }); (t263319 / num(get(L3_104223, NM(4006), SITE(174332)))); }) / z_104227) + 0.3)); }); double lo_104230 = ({ double t263321 = G.DEEP6_5292; Jmax(t263321, (((-num(get(L3_104223, NM(3328), SITE(174333)))) / z_104227) - 0.3)); }); Value c2_104231 = ({ const Value t263322 = self; ({ const Value t263323[] = {Value((({ Value t263324 = element(b_104226, 1.0); (num(t263324) - num(element(b_104226, 0.0))); }) * k_104228)), Value(((hi_104229 - lo_104230) * k_104228))}; invoke(t263322, NM(1498), SITE(174334), t263323, uint32_t(2)); }); }); Value x_104232 = ({ const Value t263325 = c2_104231; ({ const Value t263326[] = {TX(19)}; invoke(t263325, NM(41), SITE(174335), t263326, uint32_t(1)); }); }); Value p_104233 = ({ const Value t263327[] = {x_104232, Value(k_104228)}; construct(G.Pen5_5338, t263327, uint32_t(2)); });
(void)({ const Value t263328 = p_104233; ({ const Value t263329[] = {Value(((-num(element(b_104226, 0.0))) * k_104228)), Value((hi_104229 * k_104228)), Value(function(w19831, "", 1, {q2_104225, b_104226, self}, 2))}; invoke(t263328, NM(53), SITE(174336), t263329, uint32_t(3)); }); });
return made(SHAPE(2715), {c2_104231, b_104226, Value(hi_104229), Value(lo_104230)});
}
// function 166524
Value w19879(const Call& c) { (void)c;   const double w_104529 = num(c.fn->held_()[0]); const double h4_104530 = num(c.fn->held_()[1]); const Value col_104554 = c.fn->held_()[2]; const Value line8_104555 = c.fn->held_()[3]; const double rot_104531 = num(c.fn->held_()[4]);  Value p_104556 = c[0]; 
return ({ const Value t264151 = p_104556; ({ const Value t264152[] = {Value(0.0), Value(0.0), Value(function(w19880, "", 1, {Value(w_104529), Value(h4_104530), col_104554, line8_104555}, 2)), Value(rot_104531)}; invoke(t264151, NM(431), SITE(175020), t264152, uint32_t(4)); }); });
}
// function 166530
Value w19883(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104561 = c[0]; 
return ({ const Value t264159 = self; ({ const Value t264160[] = {p3_104561, Value(true)}; invoke(t264159, NM(476), SITE(175024), t264160, uint32_t(2)); }); });
}
// function 166632
Value w19909(const Call& c) { (void)c;     Value q2_104650 = c[0]; 
return Value(!equal(element(q2_104650, 0.0), TX(2775)));
}
// slips 166979
Value w19947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104762 = c[0]; 
Value l_104763 = (truthy(lengthOf(get(get(self, NM(633), SITE(175428)), NM(1994), SITE(175429)), SITE(175430))) ? get(get(self, NM(633), SITE(175422)), NM(1994), SITE(175423)) : (truthy(get(get(self, NM(217), SITE(175426)), NM(3818), SITE(175427))) ? listed({listed({Value((-9.0)), TX(17202), Value((-num(get(get(self, NM(217), SITE(175424)), NM(3818), SITE(175425)))))})}) : Value(array()))); Value n3_104764 = lengthOf(l_104763, SITE(175431)); double gap3_104765 = Jmin(0.185, ((G.WIDE13_5372 - 0.03) / Jmax(1.0, num(n3_104764)))); Value size2_104766 = ({ const Value t264677[] = {Value(({ double t264679 = (14.0 * Jmin(2.0, num(({ const Value t264678 = get(self, NM(2591), SITE(175432)); truthy(t264678) ? t264678 : Value(1.0); })))); (t264679 / num(get(self, NM(135), SITE(175433)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5367, undefined, t264677, uint32_t(3)); });
(void)({ const Value t264680 = l_104763; ({ const Value t264681[] = {Value(function(w19948, "", 2, {n3_104764, Value(gap3_104765), p_104762, size2_104766, self}, 2))}; invoke(t264680, NM(21), SITE(175434), t264681, uint32_t(1)); }); });
return undefined;
}
// function 167027
Value w19959(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104819 = c[0]; 
return Value(({ Value t264791 = element(e2_104819, 0.0); less(t264791, get(self, NM(122), SITE(175486)), 2); }));
}
// function 167029
Value w19962(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104816 = num(c.fn->held_()[0]); const double H6_104817 = num(c.fn->held_()[1]); const double r_104818 = num(c.fn->held_()[2]); const Value q2_104808 = c.fn->held_()[3]; const Value tip2_104815 = c.fn->held_()[4]; const Value arm3_104809 = c.fn->held_()[5];  Value p3_104822 = c[0]; 
(void)({ const Value t264796 = p3_104822; ({ const Value t264797[] = {Value(W8_104816), Value(0.0), Value(function(w19963, "", 1, {Value(W8_104816), Value(H6_104817), Value(r_104818), q2_104808, tip2_104815, arm3_104809, self}, 2)), Value((((-num(tip2_104815)) * M_PI) / 2.0))}; invoke(t264796, NM(431), SITE(175489), t264797, uint32_t(4)); }); });
return undefined;
}
// steam3 167512
Value w20021(const Call& c) { Globals& G = *now_; (void)c;     Value p_105114 = c[0]; Value t_105115 = c[1]; Value a2_105116 = c[2]; Value y_105117 = c[3]; Value t265439 = c[4]; if (t265439.undef()) t265439 = Value(3.0); Value n3_105118 = t265439; 
return ({ const Value t265440[] = {p_105114, t_105115, a2_105116, y_105117, n3_105118, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5430, undefined, t265440, uint32_t(12)); });
}
// function 167922
Value w20079(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105325 = c[0]; 
return ({ const Value t266019[] = {p3_105325, Value((0.16 + (0.022 * num(i_105324->v))))}; call(G.spanner_1530, undefined, t266019, uint32_t(2)); });
}
// function 167998
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105363 = c[0]; 
return ({ const Value t266086 = p3_105363; ({ const Value t266087[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17373), G.INK20_5413, Value(0.004), Value(0.008)}; invoke(t266086, NM(126), SITE(176161), t266087, uint32_t(8)); }); });
}
// function 169547
Value w20321(const Call& c) { (void)c;   const Value size2_106065 = c.fn->held_()[0]; const Value c2_106066 = c.fn->held_()[1]; const Value s2_106062 = c.fn->held_()[2];  Value p2_106068 = c[0]; 
Value x_106069 = get(p2_106068, NM(7), SITE(177010));
(void)({ const Value t267879 = x_106069; invoke(t267879, NM(31), SITE(177011), nullptr, uint32_t(0)); });
(void)({ const Value t267880 = x_106069; ({ const Value t267881[] = {Value((num(size2_106065) / 20.0)), Value(((-num(size2_106065)) / 20.0))}; invoke(t267880, NM(155), SITE(177012), t267881, uint32_t(2)); }); });
(void)({ const Value t267882 = TX(17640); set(x_106069, NM(24), t267882, SITE(177013)); t267882; });
(void)({ const Value t267883 = c2_106066; set(x_106069, NM(25), t267883, SITE(177014)); t267883; });
(void)({ const Value t267884 = x_106069; ({ const Value t267885[] = {s2_106062, Value(0.0), Value(0.0)}; invoke(t267884, NM(29), SITE(177015), t267885, uint32_t(3)); }); });
(void)({ const Value t267886 = x_106069; invoke(t267886, NM(38), SITE(177016), nullptr, uint32_t(0)); });
return undefined;
}
// slipOf 170493
Value w20477(const Call& c) { (void)c;     Value p_106453 = c[0]; Value a2_106454 = c[1]; Value b_106455 = c[2]; Value rot_106456 = c[3]; Value f3_106457 = c[4]; 
return ({ const Value t269128 = p_106453; ({ const Value t269129[] = {a2_106454, b_106455, Value(function(w20478, "", 1, {f3_106457}, 2)), rot_106456}; invoke(t269128, NM(431), SITE(177546), t269129, uint32_t(4)); }); });
}
// carlanear 170519
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106479 = c[0]; 
return ({ const Value t269166[] = {Value(2.0), Value(0.0), Value(function(w20485, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20487, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269166, uint32_t(4)); });
}
// back 170572
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value p_106527 = c[0]; Value w_106528 = c[1]; Value h4_106529 = c[2]; 
(void)({ const Value t269263[] = {p_106527, w_106528, h4_106529, made(SHAPE(2833), {Value(0.34), listed({TX(17883), TX(17884)}), listed({TX(17885), TX(17886)}), TX(17887), TX(17888), Value(0.0), Value(16.0)})}; call(G.FAR13_5519, undefined, t269263, uint32_t(4)); });
(void)({ const Value t269264[] = {p_106527, w_106528, TX(17814), Value((num(h4_106529) * 0.3))}; call(G.tarmac2_5434, undefined, t269264, uint32_t(4)); });
(void)({ const Value t269265 = p_106527; ({ const Value t269266[] = {Value((-0.1)), Value((-0.12)), add(w_106528, Value(0.2)), Value(0.05), TX(17889), Value(0.0)}; invoke(t269265, NM(126), SITE(177610), t269266, uint32_t(6)); }); });
return undefined;
}
// function 170645
Value w20515(const Call& c) { Globals& G = *now_; (void)c;   const double x_106572 = num(c.fn->held_()[0]); const double y_106570 = num(c.fn->held_()[1]);  Value p2_106573 = c[0]; 
return f5993(p2_106573, TX(470), Value(x_106572), Value((y_106570 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5520, NM(2004), SITE(177669)));
}
// function 170951
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value p_106785 = c[0]; Value w_106786 = c[1]; Value h4_106787 = c[2]; 
(void)({ const Value t269912 = p_106785; ({ const Value t269913[] = {Value((-0.1)), Value((-0.1)), add(w_106786, Value(0.2)), add(h4_106787, Value(0.2)), TX(4618), Value(0.0)}; invoke(t269912, NM(126), SITE(177915), t269913, uint32_t(6)); }); });
{ double i_106788 = 0.0;
for (; (i_106788 < 7.0); (i_106788 = (i_106788 + 1.0))) {
(void)({ const Value t269915 = p_106785; ({ const Value t269916[] = {listed({listed({Value((0.12 * i_106788)), add(h4_106787, Value(0.1))}), listed({Value(({ double t269918 = ((0.12 * i_106788) - 0.1); (t269918 + (0.06 * num(({ const Value t269917[] = {Value(i_106788), Value(1.0)}; call(G.hash_226, undefined, t269917, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17985), Value(0.006)}; invoke(t269915, NM(183), SITE(177916), t269916, uint32_t(3)); }); });
} }
return undefined;
}
// over 170978
Value w20590(const Call& c) { (void)c;     Value p_106805 = c[0]; Value t_106806 = c[1]; Value q3_106807 = c[2]; 
(void)({ const Value t269953 = p_106805; ({ const Value t269954[] = {Value(0.96), Value((num(get(q3_106807, NM(200), SITE(177934))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269953, NM(314), SITE(177935), t269954, uint32_t(5)); }); });
return undefined;
}
// function 171063
Value w20601(const Call& c) { (void)c;     Value p_106847 = c[0]; Value t_106848 = c[1]; Value q3_106849 = c[2]; 
return ({ const Value t270083 = p_106847; ({ const Value t270084[] = {Value(0.9), Value((num(get(q3_106849, NM(200), SITE(177996))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106849, NM(919), SITE(177997)), TX(2868)) ? 0.06 : 0.35))}; invoke(t270083, NM(314), SITE(177998), t270084, uint32_t(5)); }); });
}
// does 171337
Value w20661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_107017 = c[0]; 
for (Walk t270483(({ const Value t270484 = s2_107017; ({ const Value t270485[] = {TX(197)}; invoke(t270484, NM(20), SITE(178220), t270485, uint32_t(1)); }); })); t270483.next();) { Value q2_107018 = t270483.now();
{
const Value t270488 = listOf(({ const Value t270486 = q2_107018; ({ const Value t270487[] = {TX(115)}; invoke(t270486, NM(20), SITE(178221), t270487, uint32_t(1)); }); })); Value who4_107019 = element(t270488, 0.0); Value what_107020 = element(t270488, 1.0);
(void)({ const Value t270489 = what_107020; put(get(self, NM(4018), SITE(178222)), who4_107019, t270489); t270489; });
(void)({ const Value t270491 = get(self, NM(457), SITE(178223)); const Value t270492 = who4_107019; Value t270490 = element(t270491, t270492); if (t270490.none()) { t270490 = get(self, NM(122), SITE(178224)); put(t270491, t270492, t270490); } t270490; });
if (({ Value t270494 = ({ const Value t270493[] = {who4_107019}; call(G.LOOK7_5475, undefined, t270493, uint32_t(1)); }); !equal(t270494, get(G.LOOKS4_5175, NM(910), SITE(178225))); })) {
(void)({ Value t270496; t270496 = ({ const Value t270497 = get(self, NM(1035), SITE(178226)); if (t270497.none()) goto L270495; ({ const Value t270498[] = {who4_107019}; invoke(t270497, NM(232), SITE(178227), t270498, uint32_t(1)); }); }); L270495: t270496; });
}
}
}
return undefined;
}
// evening 172202
Value w20803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271778 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271778), SITE(179628)); t271778; });
Value u_107312 = ({ const Value t271779 = self; ({ const Value t271780[] = {TX(3014)}; invoke(t271779, NM(3617), SITE(179629), t271780, uint32_t(1)); }); }); Value l_107313 = get(({ const Value t271781 = self; ({ const Value t271782[] = {TX(3012)}; invoke(t271781, NM(3617), SITE(179630), t271782, uint32_t(1)); }); }), NM(1730), SITE(179631)); Value signed2_107314 = get(({ const Value t271783 = self; ({ const Value t271784[] = {TX(3013)}; invoke(t271783, NM(3617), SITE(179632), t271784, uint32_t(1)); }); }), NM(1730), SITE(179633)); Value own8_107316 = element(get(u_107312, NM(1391), SITE(179634)), 0.0); Value quick2_107317 = ({ Value t271786; t271786 = ({ const Value t271789 = ({ const Value t271787 = signed2_107314; ({ const Value t271788[] = {Value(function(w20805, "", 1, {}, 2))}; invoke(t271787, NM(355), SITE(179635), t271788, uint32_t(1)); }); }); if (t271789.none()) goto L271785; get(t271789, NM(930), SITE(179636)); }); L271785: t271786; }); Value all6_107318 = ({ const Value t271790 = get(get(self, NM(3526), SITE(179637)), NM(270), SITE(179638)); truthy(t271790) ? t271790 : get(get(self, NM(3526), SITE(179639)), NM(1391), SITE(179640)); });
(void)({ const Value t271791 = get(self, NM(4026), SITE(179641)); ({ const Value t271792[] = {made(SHAPE(2881), {G.STARTS_4680, ({ Obj* t271793 = object(2); copyInto(t271793, f20804(own8_107316)); t271793->put(NM(2282), f5114(u_107312, own8_107316)); Value{t271793}; }), ({ const Value t271794 = l_107313; ({ const Value t271795[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t271794, NM(16), SITE(179642), t271795, uint32_t(1)); }); }), (truthy(quick2_107317) ? f20804(quick2_107317) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), Value(function(w20807, "info", 1, {all6_107318}, 2))})}; invoke(t271791, NM(448), SITE(179643), t271792, uint32_t(1)); }); });
return undefined;
}
// function 172323
Value w20862(const Call& c) { (void)c;   const Value own8_107455 = c.fn->held_()[0];  Value f3_107457 = c[0]; 
return Value((!truthy(({ const Value t272243 = own8_107455; ({ const Value t272244[] = {({ const Value t272245 = element(f3_107457, 0.0); invoke(t272245, NM(1980), SITE(180094), nullptr, uint32_t(0)); })}; invoke(t272243, NM(57), SITE(180095), t272244, uint32_t(1)); }); })) || !truthy(({ const Value t272246 = regex(TX(18318), ""); ({ const Value t272247[] = {element(f3_107457, 1.0)}; invoke(t272246, NM(210), SITE(180096), t272247, uint32_t(1)); }); }))));
}
// function 172551
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value o_107589 = c[0]; 
if (!looseEqual(get(o_107589, NM(2432), SITE(180536)), null)) {
{
(void)({ const Value t272708 = o_107589; Value t272707 = get(t272708, NM(865), SITE(180537)); if (t272707.none()) { t272707 = get(o_107589, NM(2432), SITE(180539)); set(t272708, NM(865), t272707, SITE(180538)); } t272707; });
(void)eraseName(o_107589, NM(2432));
}
}
return ({ Obj* t272709 = object(2); copyInto(t272709, G.DISPLAY_5581); copyInto(t272709, o_107589); Value{t272709}; });
}
// function 172737
Value w20955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272821 = G.fresh3_5603; invoke(t272821, NM(517), SITE(180676), nullptr, uint32_t(0)); });
}
// warmth 173116
Value w20978(const Call& c) { (void)c;     Value t_107651 = c[0]; 
return Value((({ Value t273091 = get(t_107651, NM(2396), SITE(180885)); less(t273091, ({ const Value t273090 = get(t_107651, NM(2397), SITE(180886)); !t273090.none() ? t273090 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t273089 = get(t_107651, NM(2396), SITE(180883)); less(t273089, ({ const Value t273088 = get(t_107651, NM(3474), SITE(180884)); !t273088.none() ? t273088 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 173423
Value w21007(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107703 = c.fn->held_()[0];  Value e_107704 = c[0]; 
if (G.passing_5645) {
return undefined;
}
if (truthy(({ const Value t273301 = G.eaten_5648; ({ const Value t273302[] = {get(e_107704, NM(2358), SITE(181101))}; invoke(t273301, NM(57), SITE(181102), t273302, uint32_t(1)); }); }))) {
(void)(G.upAt_5654 = ({ const Value t273303 = global(NM(1028), SITE(181103)); invoke(t273303, NM(939), SITE(181104), nullptr, uint32_t(0)); }));
}
Value l_107705 = G.late2_5650;
(void)(G.late2_5650 = null);
if (truthy(({ const Value t273311 = ({ const Value t273307 = ({ const Value t273305 = ({ const Value t273304 = l_107705; !truthy(t273304) ? t273304 : Value(!truthy(G.maybe_5649)); }); !truthy(t273305) ? t273305 : Value(equal(n3_107703, TX(4812))); }); !truthy(t273307) ? t273307 : Value(({ Value t273306 = get(e_107704, NM(2358), SITE(181105)); equal(t273306, get(get(l_107705, NM(216), SITE(181106)), NM(2358), SITE(181107))); })); }); !truthy(t273311) ? t273311 : Value(({ double t273310 = ({ Value t273309 = ({ const Value t273308[] = {e_107704}; call(G.fingerTime_46, undefined, t273308, uint32_t(1)); }); (num(t273309) - num(get(l_107705, NM(53), SITE(181108)))); }); (t273310 <= G.HELD2_5647); })); }))) {
{
(void)({ const Value t273312 = G.eaten_5648; ({ const Value t273313[] = {get(e_107704, NM(2358), SITE(181109))}; invoke(t273312, NM(496), SITE(181110), t273313, uint32_t(1)); }); });
(void)(G.passing_5645 = true);
(void)({ const Value t273314 = get(l_107705, NM(504), SITE(181111)); ({ const Value t273315[] = {({ const Value t273316[] = {TX(4812), made(SHAPE(2898), {get(e_107704, NM(2358), SITE(181112))})}; construct(global(NM(2454), SITE(181113)), t273316, uint32_t(2)); })}; invoke(t273314, NM(2456), SITE(181114), t273315, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
(void)(G.upAt_5654 = Value((-9000000000.0)));
if (equal(get(get(l_107705, NM(96), SITE(181115)), NM(49), SITE(181116)), TX(657))) {
{
(void)({ const Value t273317[] = {get(l_107705, NM(96), SITE(181117)), get(l_107705, NM(216), SITE(181118))}; call(G.handTo_5646, undefined, t273317, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273318 = get(l_107705, NM(96), SITE(181119)); ({ const Value t273319[] = {({ const Value t273320[] = {TX(4812), made(SHAPE(2898), {get(e_107704, NM(2358), SITE(181120))})}; construct(global(NM(2454), SITE(181121)), t273320, uint32_t(2)); })}; invoke(t273318, NM(2456), SITE(181122), t273319, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273321[] = {get(l_107705, NM(96), SITE(181123))}; call(G.owe_5655, undefined, t273321, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107706 = G.maybe_5649;
if ((!truthy(m3_107706) || ({ Value t273322 = get(e_107704, NM(2358), SITE(181124)); !equal(t273322, get(get(m3_107706, NM(216), SITE(181125)), NM(2358), SITE(181126))); }))) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)({ const Value t273323[] = {get(m3_107706, NM(122), SITE(181128))}; call(global(NM(1214), SITE(181127)), undefined, t273323, uint32_t(1)); });
(void)({ const Value t273324 = get(get(m3_107706, NM(96), SITE(181129)), NM(18), SITE(181130)); ({ const Value t273325[] = {TX(2958)}; invoke(t273324, NM(2375), SITE(181131), t273325, uint32_t(1)); }); });
if (equal(n3_107703, TX(4813))) {
return undefined;
}
if (({ double t273328 = ({ Value t273327 = ({ const Value t273326[] = {e_107704}; call(G.fingerTime_46, undefined, t273326, uint32_t(1)); }); (num(t273327) - num(get(m3_107706, NM(53), SITE(181132)))); }); (t273328 > G.HELD2_5647); })) {
{
(void)({ const Value t273329 = G.eaten_5648; ({ const Value t273330[] = {get(e_107704, NM(2358), SITE(181133))}; invoke(t273329, NM(232), SITE(181134), t273330, uint32_t(1)); }); });
(void)(G.upAt_5654 = ({ const Value t273331 = global(NM(1028), SITE(181135)); invoke(t273331, NM(939), SITE(181136), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107706, NM(96), SITE(181137)), NM(49), SITE(181138)), TX(657))) {
{
(void)({ const Value t273332[] = {get(m3_107706, NM(96), SITE(181139)), get(m3_107706, NM(216), SITE(181140))}; call(G.handTo_5646, undefined, t273332, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273333 = get(m3_107706, NM(96), SITE(181141)); ({ const Value t273334[] = {({ const Value t273335[] = {TX(4812), made(SHAPE(2898), {get(e_107704, NM(2358), SITE(181142))})}; construct(global(NM(2454), SITE(181143)), t273335, uint32_t(2)); })}; invoke(t273333, NM(2456), SITE(181144), t273334, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273336[] = {get(m3_107706, NM(96), SITE(181145))}; call(G.owe_5655, undefined, t273336, uint32_t(1)); });
}
return undefined;
}
// function 173733
Value w21048(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273547[] = {Value(false)}; call(G.power_5719, undefined, t273547, uint32_t(1)); });
return undefined;
}
// function 174366
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value k_107920 = c[0]; 
return Value(({ Value t274359 = element(get(G.S36_5584, NM(2360), SITE(182140)), k_107920); equal(t274359, element(G.CONTROLS_5582, k_107920)); }));
}
// function 174493
Value w21238(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107934 = c.fn->held_()[0];  Value t_107950 = c[0]; 
if (truthy(({ const Value t274630 = G.drivers_4341; ({ const Value t274631[] = {t_107950}; invoke(t274630, NM(4064), SITE(182367), t274631, uint32_t(1)); }); }))) {
(void)({ const Value t274632 = global(NM(2581), SITE(182368)); invoke(t274632, NM(4047), SITE(182369), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274633 = TX(18902); set(b_107934, NM(2317), t274633, SITE(182370)); t274633; });
}
return undefined;
}
// function 175801
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108070 = c.fn->held_()[0];   
(void)f6068(get(get(b_108070, NM(2362), SITE(182837)), NM(80), SITE(182838)), undefined);
(void)call(G.begin3_7012, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w122, "mould.js:31 function"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2389, "alpsland.js:78 r"}, {(const void*)w2389, "alpsland.js:78 r"},
{(const void*)f2413, "nevadaview.js:109 over7"}, {(const void*)w2413, "nevadaview.js:109 over7"},
{(const void*)f2477, "nevadaland.js:67 groves"},
{(const void*)w2495, "nevadaland.js:108 function"},
{(const void*)f2615, "africalittles.js:20 tint4"}, {(const void*)w2615, "africalittles.js:20 tint4"},
{(const void*)f2621, "africalittles.js:106 Q2"}, {(const void*)w2621, "africalittles.js:106 Q2"},
{(const void*)f2687, "africamarket.js:64 hall5"},
{(const void*)f2782, "asiaplaces.js:32 plume"},
{(const void*)f2826, "asiaplaces.js:129 top2"},
{(const void*)w2877, "africaplaces.js:113 X"},
{(const void*)f2918, "floridaview.js:305 at14"},
{(const void*)f2999, "moonlock.js:32 airLevel"},
{(const void*)w3205, "mooncity.js:212 function"},
{(const void*)f3259, "moonsky.js:71 guests"},
{(const void*)w3273, "moonlockview.js:67 function"},
{(const void*)f3331, "dreamview.js:33 e"},
{(const void*)w3361, "dreamview.js:131 function"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)f3426, "japantokyo.js:51 r"}, {(const void*)w3426, "japantokyo.js:51 r"},
{(const void*)w3489, "japantokyo.js:164 function"},
{(const void*)f3515, "japantokyo.js:204 plazaCell"}, {(const void*)w3515, "japantokyo.js:204 plazaCell"},
{(const void*)f3550, "japantowns.js:22 gate2"},
{(const void*)f3660, "coarse.js:27 slopes"},
{(const void*)f3725, "portal.js:43 ringP"},
{(const void*)f3731, "portal.js:54 f3"},
{(const void*)w3789, "bridges.js:40 function"},
{(const void*)f3810, "fans.js:33 arm3"},
{(const void*)f3905, "stop.js:33 dim12"},
{(const void*)f3938, "form3.js:67 apart3"},
{(const void*)f4015, "form3.js:126 wall4"}, {(const void*)w4015, "form3.js:126 wall4"},
{(const void*)w4054, "form3.js:192 function"},
{(const void*)w4168, "meet.js:11 at"},
{(const void*)f4275, "cliffs.js:5 cliffs"},
{(const void*)f4467, "solid.js:77 d"},
{(const void*)f4585, "traffic.js:156 screen3"},
{(const void*)w4699, "fork.js:14 function"},
{(const void*)w4771, "ground.js:39 longer"},
{(const void*)w4911, "builder.js:69 ok"},
{(const void*)f4949, "story.js:578 put6"},
{(const void*)f4959, "story.js:550 scene3"}, {(const void*)w4959, "story.js:550 scene3"},
{(const void*)f5051, "career.js:433 offer"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)f5626, "shopshed.js:198 x"},
{(const void*)f5627, "shopshed.js:198 sink"},
{(const void*)w5664, "shopshed.js:238 at"},
{(const void*)f5670, "shopshed.js:249 corner3"}, {(const void*)w5670, "shopshed.js:249 corner3"},
{(const void*)f5716, "shopshed.js:283 mostly"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)w5827, "shopacts.js:103 at"},
{(const void*)w6036, "main.js:122 say3"},
{(const void*)w6073, "main.js:469 function"},
{(const void*)w6147, "draw.js:48 fit"},
{(const void*)w6149, "draw.js:59 end"},
{(const void*)w6390, "dials2.js:340 function"},
{(const void*)w6419, "dials2.js:400 function"},
{(const void*)w6536, "dials.js:151 water"},
{(const void*)w6544, "dials.js:168 back"},
{(const void*)w6684, "dials.js:433 X"},
{(const void*)w6712, "dials.js:464 function"},
{(const void*)w6725, "dials.js:518 draw"},
{(const void*)w6766, "clocks.js:19 v"},
{(const void*)w6774, "clocks.js:27 S"},
{(const void*)w6916, "report.js:36 look7"},
{(const void*)w6944, "ready.js:17 say"},
{(const void*)w6957, "noise.js:2 clamp4"},
{(const void*)w7025, "built.js:10 lotOf"},
{(const void*)w7045, "trains.js:7 n"},
{(const void*)w7111, "form.js:44 resetTransform"},
{(const void*)w7122, "water.js:46 cell"},
{(const void*)w7196, "germanyview.js:116 far2"},
{(const void*)w7210, "germanchurches.js:12 gothic"},
{(const void*)w7273, "germanydom.js:66 function"},
{(const void*)w7369, "alpsview.js:138 snowman"},
{(const void*)w7445, "germanysights.js:99 solarfield"},
{(const void*)w7475, "germanysights.js:151 house7"},
{(const void*)f7539, "germanyland.js:70 on13"}, {(const void*)w7539, "germanyland.js:70 on13"},
{(const void*)f7549, "germanyland.js:111 a2"},
{(const void*)w7565, "germanyland.js:171 function"},
{(const void*)w7623, "germanylittles.js:54 function"},
{(const void*)w7650, "germanylittles.js:101 plough"},
{(const void*)w7662, "germanylittles.js:118 scouts"},
{(const void*)w7699, "edgelight.js:3 hole"},
{(const void*)f7937, "roadhand.js:52 ok2"},
{(const void*)w7956, "roadhand.js:97 jump"},
{(const void*)w8001, "traffic.js:55 lean"},
{(const void*)w8035, "massif.js:11 at"},
{(const void*)w8308, "moonsuit.js:20 face"},
{(const void*)w8361, "roadstop.js:98 shop"},
{(const void*)w8416, "restplace.js:30 mix32"},
{(const void*)w8434, "stationlocal.js:19 stall"},
{(const void*)w8448, "stationlocal.js:35 function"},
{(const void*)w8480, "stationplays.js:11 P8"},
{(const void*)g8497, "stationplays.js:79 function"}, {(const void*)w8497, "stationplays.js:79 function"},
{(const void*)g8573, "stationplays.js:123 function"}, {(const void*)w8573, "stationplays.js:123 function"},
{(const void*)w8744, "stationlife.js:228 toner"},
{(const void*)w8745, "stationlife.js:228 function"},
{(const void*)w8751, "stationlife.js:245 pen2"},
{(const void*)w8766, "stationlife.js:254 gasflask"},
{(const void*)w8783, "stationlife.js:262 bag"},
{(const void*)f8952, "carart.js:1268 at14"},
{(const void*)w8962, "carart.js:1284 PEAK"},
{(const void*)w9020, "shopwrecks.js:1 field"},
{(const void*)w9076, "shopthings.js:1 pegboard"},
{(const void*)f9142, "roadage.js:90 far7"}, {(const void*)w9142, "roadage.js:90 far7"},
{(const void*)w9210, "cloudpaint.js:72 within2"},
{(const void*)w9321, "weather.js:134 step"},
{(const void*)w9350, "wild.js:33 step"},
{(const void*)f9412, "wild.js:145 xAt"},
{(const void*)w9434, "weatherview.js:55 things"},
{(const void*)w9455, "weatherview.js:83 function"},
{(const void*)w9515, "shopthings.js:47 lying"},
{(const void*)w9524, "shopthings.js:59 jack"},
{(const void*)w9548, "shopthings.js:105 can"},
{(const void*)w9602, "shopwrecks.js:9 spud"},
{(const void*)w9659, "roaddust.js:6 clamp10"},
{(const void*)w9663, "roaddust.js:20 put6"},
{(const void*)w9690, "light.js:10 css2"},
{(const void*)w9723, "light.js:193 squeeze"},
{(const void*)w9772, "roadview.js:111 bush"},
{(const void*)w9921, "alpsvillage.js:82 outside3"},
{(const void*)w9957, "alpsland.js:35 function"},
{(const void*)w9991, "alpsregions.js:24 species"},
{(const void*)w10039, "alpslittles.js:56 function"},
{(const void*)w10046, "alpslittles.js:68 postbus"},
{(const void*)w10169, "nevadaview.js:224 function"},
{(const void*)w10175, "nevadaview.js:229 function"},
{(const void*)w10194, "nevadaview.js:257 lyingDog"},
{(const void*)w10234, "nevadaview.js:297 wagons"},
{(const void*)w10400, "nevadasights.js:29 speedrun"},
{(const void*)f10509, "nevadasights.js:155 bale"},
{(const void*)w10765, "africaplants.js:8 far3"},
{(const void*)w10902, "africalittles.js:65 function"},
{(const void*)w10934, "africalittles.js:95 nestpole"},
{(const void*)w11077, "africamarket.js:12 function"},
{(const void*)w11313, "asiaplaces.js:9 region"},
{(const void*)w11346, "asiaplaces.js:168 function"},
{(const void*)w11403, "asiaplaces.js:233 berrystall"},
{(const void*)w11407, "asiaplaces.js:237 function"},
{(const void*)w11457, "africaplaces.js:134 painttowers"},
{(const void*)w11515, "africaplaces.js:198 strawhat"},
{(const void*)w11660, "asiabazaar.js:52 function"},
{(const void*)w11738, "floridaview.js:12 float"},
{(const void*)w11746, "floridaview.js:21 sabal"},
{(const void*)w11769, "floridaview.js:57 function"},
{(const void*)w11846, "floridaview.js:224 swimmer"},
{(const void*)w11847, "floridaview.js:227 guardtower"},
{(const void*)w11856, "floridaview.js:235 gullflock"},
{(const void*)w11889, "floridaview.js:268 function"},
{(const void*)w11891, "floridaview.js:271 gatoreyes"},
{(const void*)w12115, "floridacity.js:8 isCity"},
{(const void*)w12137, "floridacity.js:52 poolhotel"},
{(const void*)w12258, "moonstamp.js:16 box"},
{(const void*)w12389, "moontown.js:114 icecream"},
{(const void*)w12399, "mooncity.js:5 hx5"},
{(const void*)w12490, "moonlockview.js:17 pipe"},
{(const void*)w12608, "dreamview.js:54 behind5"},
{(const void*)w12632, "dreamview.js:120 relay"},
{(const void*)w12776, "japantokyo.js:18 whole"},
{(const void*)w12872, "japanplaces.js:37 factoryhall"},
{(const void*)w12888, "japanplaces.js:51 laketorii"},
{(const void*)w12915, "japanplaces.js:77 zengarden"},
{(const void*)f12925, "japanplaces.js:85 g"},
{(const void*)w13183, "stamps.js:30 function"},
{(const void*)w13282, "bridges.js:8 function"},
{(const void*)w13415, "sites.js:194 up"},
{(const void*)w13515, "close.js:41 kit"},
{(const void*)w13649, "moon.js:133 function"},
{(const void*)w13663, "moon.js:150 front"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)w13763, "moon.js:213 pack"},
{(const void*)w13857, "meet.js:1 meet"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14042, "scene.js:125 function"},
{(const void*)w14084, "scene.js:163 function"},
{(const void*)w14090, "scene.js:172 signal"},
{(const void*)w14173, "scene.js:253 function"},
{(const void*)w14254, "sky.js:69 function"},
{(const void*)f14256, "sky.js:70 cut3"},
{(const void*)w14262, "pen.js:14 mix10"},
{(const void*)w14271, "pen.js:25 b"},
{(const void*)w14288, "pen.js:43 box"},
{(const void*)w14340, "traffic.js:78 back"},
{(const void*)w14379, "traffic.js:149 one6"},
{(const void*)w14497, "traffic.js:360 back"},
{(const void*)w14662, "traffic.js:648 lid"},
{(const void*)w14666, "traffic.js:650 nose"},
{(const void*)w14689, "traffic.js:670 back"},
{(const void*)w14740, "eight.js:351 bonnet"},
{(const void*)w14767, "eight.js:630 dash"},
{(const void*)f14867, "young.js:592 ring6"},
{(const void*)w14899, "street.js:13 under7"},
{(const void*)f14909, "street.js:97 v"},
{(const void*)w14965, "icons.js:5 function"},
{(const void*)w14988, "icons.js:120 rear"},
{(const void*)w14998, "icons.js:271 front"},
{(const void*)w15107, "cars2.js:61 dash"},
{(const void*)w15350, "mirror.js:13 function"},
{(const void*)w15408, "moonview.js:10 function"},
{(const void*)w15595, "view.js:62 function"},
{(const void*)w15662, "room.js:23 at"},
{(const void*)w15670, "room.js:28 l"},
{(const void*)w15695, "room.js:52 function"},
{(const void*)w15892, "scene.js:89 function"},
{(const void*)w16019, "scene.js:562 swapped"},
{(const void*)w16050, "scene.js:627 function"},
{(const void*)w16070, "crash.js:9 rand"},
{(const void*)w16112, "crash.js:126 css8"},
{(const void*)w16302, "ground.js:37 at10"},
{(const void*)w16338, "crowd.js:140 function"},
{(const void*)w16449, "surroundlife.js:37 function"},
{(const void*)w16485, "surroundlife.js:75 function"},
{(const void*)w16507, "surroundlife.js:98 function"},
{(const void*)w16684, "surround.js:74 function"},
{(const void*)w16688, "surround.js:78 function"},
{(const void*)w16712, "surround.js:103 function"},
{(const void*)w16741, "surround.js:134 function"},
{(const void*)w16751, "surround.js:145 function"},
{(const void*)w16787, "surround.js:166 function"},
{(const void*)w16816, "surround.js:218 function"},
{(const void*)w16819, "surround.js:222 function"},
{(const void*)w16835, "surround.js:241 function"},
{(const void*)w16960, "station.js:204 endBed"},
{(const void*)w17019, "announcer.js:29 function"},
{(const void*)w17027, "announcer.js:46 local"},
{(const void*)f17039, "announcer.js:62 of3"},
{(const void*)w17069, "announcer.js:82 function"},
{(const void*)w17199, "venue.js:16 step"},
{(const void*)f17234, "venue.js:76 PY"}, {(const void*)w17234, "venue.js:76 PY"},
{(const void*)w17239, "venue.js:92 tar"},
{(const void*)w17302, "venue.js:164 flat10"},
{(const void*)w17510, "pad.js:33 axis"},
{(const void*)w17543, "rumble.js:41 function"},
{(const void*)w17546, "yearday.js:3 seasonOf"},
{(const void*)w17648, "story.js:208 ask"},
{(const void*)w17703, "story.js:291 then"},
{(const void*)w17706, "story.js:296 none"},
{(const void*)w17771, "story.js:410 tease"},
{(const void*)w17803, "story.js:462 function"},
{(const void*)w17842, "career.js:14 function"},
{(const void*)w17861, "career.js:81 kindOf6"},
{(const void*)w17900, "career.js:209 die"},
{(const void*)w17913, "career.js:237 shortK"},
{(const void*)w18118, "career.js:555 function"},
{(const void*)w18282, "career.js:963 function"},
{(const void*)w18364, "career.js:1020 function"},
{(const void*)w18392, "career.js:1043 function"},
{(const void*)w18448, "careerrun.js:36 function"},
{(const void*)w18465, "careerrun.js:78 fuel"},
{(const void*)w18520, "shoprudy.js:65 function"},
{(const void*)w18537, "shoprudy.js:71 function"},
{(const void*)w18583, "shopmarta.js:36 function"},
{(const void*)w18638, "shopollie.js:1 extras"},
{(const void*)w18661, "shopunder.js:8 function"},
{(const void*)w18689, "shopollie.js:42 function"},
{(const void*)w18800, "shopollie.js:184 function"},
{(const void*)w18897, "shopdrive.js:67 function"},
{(const void*)w19031, "shophome.js:144 function"},
{(const void*)w19093, "shopshed.js:80 plan"},
{(const void*)w19187, "shopacts.js:60 arch3"},
{(const void*)w19278, "shoplife.js:36 function"},
{(const void*)w19412, "shopsound.js:66 function"},
{(const void*)w19608, "shopdeal.js:81 pushed2"},
{(const void*)w19764, "firstplaces.js:134 truck2"},
{(const void*)w19784, "firstevening.js:7 rng8"},
{(const void*)w19830, "firstevening.js:96 place"},
{(const void*)w19879, "firstevening.js:178 function"},
{(const void*)w19883, "firstevening.js:179 function"},
{(const void*)w19909, "tin.js:16 function"},
{(const void*)w19947, "tin.js:95 slips"},
{(const void*)w19959, "tin.js:108 function"},
{(const void*)w19962, "tin.js:109 function"},
{(const void*)w20021, "weekcard.js:31 steam3"},
{(const void*)w20079, "weekcard.js:101 function"},
{(const void*)w20095, "weekcard.js:112 function"},
{(const void*)w20321, "storyart.js:85 function"},
{(const void*)w20477, "storyart.js:167 slipOf"},
{(const void*)w20484, "storyart.js:173 carlanear"},
{(const void*)w20501, "storyart.js:180 back"},
{(const void*)w20515, "storyart.js:185 function"},
{(const void*)w20583, "storyart.js:208 function"},
{(const void*)w20590, "storyart.js:209 over"},
{(const void*)w20601, "storyart.js:213 function"},
{(const void*)w20661, "storyart.js:248 does"},
{(const void*)w20803, "careerview.js:169 evening"},
{(const void*)w20862, "careerview.js:237 function"},
{(const void*)w20934, "main.js:33 function"},
{(const void*)w20955, "main.js:85 function"},
{(const void*)w20978, "main.js:160 warmth"},
{(const void*)w21007, "main.js:233 function"},
{(const void*)w21048, "main.js:281 function"},
{(const void*)w21215, "main.js:412 function"},
{(const void*)w21238, "main.js:432 function"},
{(const void*)w21384, "main.js:660 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
