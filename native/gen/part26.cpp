#include "game.hpp"
// shift 8320
Value w96(const Call& c) { (void)c;   Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7196 = c[0]; Value f3_7197 = c[1]; 
(void)(ox_7191->v = add(ox_7191->v, a2_7196));
(void)call(f3_7197, undefined, nullptr, uint32_t(0));
(void)(ox_7191->v = Value((num(ox_7191->v) - num(a2_7196))));
return undefined;
}
// flag 11133
Value f196(Value K_8076, Value x_8077, Value y_8078, Value m3_8079, double h4_8080, Value seed2_8081) { Globals& G = *now_; 
const Value t2609 = K_8076; needObject(t2609); Value c2_8082 = get(t2609, NM(110), SITE(1707)); Value css11_8083 = get(t2609, NM(198), SITE(1708)); Value L2_8084 = get(t2609, NM(154), SITE(1709)); Value mixc14_8085 = get(t2609, NM(199), SITE(1710)); Value red_8086 = ({ const Value t2611 = ({ const Value t2610[] = {K_8076}; call(G.near2_427, undefined, t2610, uint32_t(1)); }); ({ const Value t2612[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2611, undefined, t2612, uint32_t(1)); }); }); Value wh_8087 = ({ const Value t2614 = ({ const Value t2613[] = {K_8076}; call(G.near2_427, undefined, t2613, uint32_t(1)); }); ({ const Value t2615[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2614, undefined, t2615, uint32_t(1)); }); }); double w_8088 = (1.5 * num(m3_8079)); Value t_8089 = add(Value((num(get(K_8076, NM(105), SITE(1711))) * 3.0)), seed2_8081);
(void)({ const Value t2616 = get(K_8076, NM(205), SITE(1712)); set(c2_8082, NM(140), t2616, SITE(1713)); t2616; });
(void)({ const double t2617 = Jmax(0.8, (0.07 * num(m3_8079))); set(c2_8082, NM(144), Value(t2617), SITE(1714)); t2617; });
(void)({ const Value t2618 = c2_8082; invoke(t2618, NM(141), SITE(1715), nullptr, uint32_t(0)); });
(void)({ const Value t2619 = c2_8082; ({ const Value t2620[] = {x_8077, y_8078}; invoke(t2619, NM(148), SITE(1716), t2620, uint32_t(2)); }); });
(void)({ const Value t2621 = c2_8082; ({ const Value t2622[] = {x_8077, Value((num(y_8078) - (h4_8080 * num(m3_8079))))}; invoke(t2621, NM(147), SITE(1717), t2622, uint32_t(2)); }); });
(void)({ const Value t2623 = c2_8082; invoke(t2623, NM(145), SITE(1718), nullptr, uint32_t(0)); });
double d_8090 = (-Jsign(num(({ const Value t2624 = get(get(K_8076, NM(102), SITE(1719)), NM(245), SITE(1720)); truthy(t2624) ? t2624 : Value(1.0); }))));
for (Walk t2625((equal(get(get(get(K_8076, NM(101), SITE(1721)), NM(63), SITE(1722)), NM(1), SITE(1723)), TX(12)) ? (truthy(Jmod(num(seed2_8081), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8087}), listed({Value(0.5), Value(1.0), ({ const Value t2628 = ({ const Value t2627[] = {K_8076}; call(G.near2_427, undefined, t2627, uint32_t(1)); }); ({ const Value t2629[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2628, undefined, t2629, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2631 = ({ const Value t2630[] = {K_8076}; call(G.near2_427, undefined, t2630, uint32_t(1)); }); ({ const Value t2632[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2631, undefined, t2632, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8086}), listed({Value(0.67), Value(1.0), ({ const Value t2634 = ({ const Value t2633[] = {K_8076}; call(G.near2_427, undefined, t2633, uint32_t(1)); }); ({ const Value t2635[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2634, undefined, t2635, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8081), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8086}), listed({Value(0.5), Value(1.0), wh_8087})}) : listed({listed({Value(0.0), Value(0.33), red_8086}), listed({Value(0.33), Value(0.67), wh_8087}), listed({Value(0.67), Value(1.0), red_8086})})))); t2625.next();) { const Value t2626 = listOf(t2625.now()); Value a2_8091 = element(t2626, 0.0); Value b_8092 = element(t2626, 1.0); Value col_8093 = element(t2626, 2.0);
{
(void)({ const Value t2636 = col_8093; set(c2_8082, NM(49), t2636, SITE(1724)); t2636; });
(void)({ const Value t2637 = c2_8082; invoke(t2637, NM(141), SITE(1725), nullptr, uint32_t(0)); });
double H6_8094 = (1.1 * num(m3_8079));
{ double e_8095 = 0.0;
for (; (e_8095 <= 6.0); (e_8095 = (e_8095 + 1.0))) {
(void)({ const Value t2639 = c2_8082; ({ const Value t2640[] = {add(x_8077, Value((((d_8090 * e_8095) / 6.0) * w_8088))), Value(({ double t2644 = ({ double t2643 = ({ double t2641 = (num(y_8078) - (h4_8080 * num(m3_8079))); (t2641 + (num(a2_8091) * H6_8094)); }); (t2643 + (({ double t2642 = ((std::sin((num(t_8089) - e_8095)) * 0.07) * num(m3_8079)); (t2642 * e_8095); }) / 3.0)); }); (t2644 + ((e_8095 * 0.04) * num(m3_8079))); }))}; invoke(t2639, NM(147), SITE(1726), t2640, uint32_t(2)); }); });
} }
{ double e_8096 = 6.0;
for (; (e_8096 >= 0.0); (e_8096 = (e_8096 - 1.0))) {
(void)({ const Value t2646 = c2_8082; ({ const Value t2647[] = {add(x_8077, Value((((d_8090 * e_8096) / 6.0) * w_8088))), Value(({ double t2651 = ({ double t2650 = ({ double t2648 = (num(y_8078) - (h4_8080 * num(m3_8079))); (t2648 + (num(b_8092) * H6_8094)); }); (t2650 + (({ double t2649 = ((std::sin((num(t_8089) - e_8096)) * 0.07) * num(m3_8079)); (t2649 * e_8096); }) / 3.0)); }); (t2651 + ((e_8096 * 0.04) * num(m3_8079))); }))}; invoke(t2646, NM(147), SITE(1727), t2647, uint32_t(2)); }); });
} }
(void)({ const Value t2652 = c2_8082; invoke(t2652, NM(143), SITE(1728), nullptr, uint32_t(0)); });
}
}
(void)({ mixc14_8085; undefined; });
(void)({ css11_8083; undefined; });
(void)({ L2_8084; undefined; });
return undefined;
}
// line8 11897
Value f211(double u0_8215, double u1_8216, Value up6_8217, Value c2_8192, Value X_8196, double d_8199, double W8_8201, Value m3_8195, Value y_8197, double H6_8202, Value i_8189) { 
{ double e_8218 = 0.0;
for (; (e_8218 <= 26.0); (e_8218 = (e_8218 + 1.0))) {
{
double u_8219 = (u0_8215 + (((u1_8216 - u0_8215) * e_8218) / 26.0));
(void)({ const Value t3106 = c2_8192; ({ const Value t3107[] = {add(X_8196, Value((((d_8199 * W8_8201) * u_8219) * num(m3_8195)))), Value((num(y_8197) - (num(({ double t3109 = f210(u_8219, H6_8202, i_8189); add(Value(t3109), ({ const Value t3108[] = {Value(u_8219)}; call(up6_8217, undefined, t3108, uint32_t(1)); })); })) * num(m3_8195))))}; invoke(t3106, NM(147), SITE(2016), t3107, uint32_t(2)); }); });
}
} }
return undefined;
}
// trend 16958
Value w272(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8797 = c.fn->held_()[0]; const Value Ha_8731 = c.fn->held_()[1]; const double a2_8799 = num(c.fn->held_()[2]); const Value Hb_8732 = c.fn->held_()[3]; const Value L2_8730 = c.fn->held_()[4]; const double b_8800 = num(c.fn->held_()[5]);  Value x2_8802 = c[0]; 
return ({ Value t4488 = add(V3_8797, Value(({ double t4485 = (num(Ha_8731) - num(V3_8797)); (t4485 * (1.0 - num(({ const Value t4484[] = {x2_8802, Value(0.0), Value(a2_8799)}; call(G.ease_28, undefined, t4484, uint32_t(3)); })))); }))); add(t4488, Value(({ double t4487 = (num(Hb_8732) - num(V3_8797)); (t4487 * (1.0 - num(({ const Value t4486[] = {Value((num(L2_8730) - num(x2_8802))), Value(0.0), Value(b_8800)}; call(G.ease_28, undefined, t4486, uint32_t(3)); })))); }))); });
}
// lights3 17286
Value f322(Value out8_9011, Value put5_9012, Box* seed2_8658) { Globals& G = *now_; 
Value L2_9013 = get(out8_9011, NM(154), SITE(2938)); Value gap3_9014 = get(get(out8_9011, NM(69), SITE(2939)), NM(26), SITE(2940));
{ Box* x_9015 = box(Value((500.0 + (num(gap3_9014) * (0.3 + (0.5 * num(({ const Value t4676[] = {seed2_8658->v, Value(981.0), get(out8_9011, NM(1), SITE(2941))}; call(G.hash_29, undefined, t4676, uint32_t(3)); })))))))); double k_9016 = 0.0;
for (bool t4675 = false;; t4675 = true) { if (t4675) { x_9015 = box(x_9015->v); (k_9016 = (k_9016 + 1.0));
 } if (!({ Value t4677 = x_9015->v; less(t4677, Value((num(L2_9013) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4678 = get(out8_9011, NM(419), SITE(2942)); ({ const Value t4679[] = {Value(function(w323, "", 1, {Value(reinterpret_cast<uint64_t>(x_9015), 0)}, 2))}; invoke(t4678, NM(8), SITE(2943), t4679, uint32_t(1)); }); }))) {
{
double long3_9018 = (62.0 + (24.0 * num(({ const Value t4680[] = {seed2_8658->v, Value(982.0), get(out8_9011, NM(1), SITE(2944))}; call(G.hash_29, undefined, t4680, uint32_t(3)); })))); double v_9019 = (num(({ const Value t4681 = get(get(out8_9011, NM(69), SITE(2945)), NM(460), SITE(2946)); truthy(t4681) ? t4681 : Value(13.0); })) * 0.95);
(void)({ const Value t4682[] = {TX(189), x_9015->v, made(SHAPE(59), {Value(k_9016), Value(long3_9018), Value((0.52 + (0.12 * num(({ const Value t4683[] = {seed2_8658->v, Value(983.0), get(out8_9011, NM(1), SITE(2947)), Value(k_9016)}; call(G.hash_29, undefined, t4683, uint32_t(4)); }))))), Value(({ double t4685 = (num(x_9015->v) / v_9019); (t4685 + (6.0 * (num(({ const Value t4684[] = {seed2_8658->v, Value(984.0), get(out8_9011, NM(1), SITE(2948)), Value(k_9016)}; call(G.hash_29, undefined, t4684, uint32_t(4)); })) - 0.5))); }))})}; call(put5_9012, undefined, t4682, uint32_t(3)); });
}
}
(void)(x_9015->v = ({ Value t4687 = x_9015->v; add(t4687, Value((num(gap3_9014) * (0.7 + (0.6 * num(({ const Value t4686[] = {seed2_8658->v, Value(985.0), get(out8_9011, NM(1), SITE(2949)), Value(k_9016)}; call(G.hash_29, undefined, t4686, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// phone 22929
Value w534(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7407 = (num(x_10205) - 0.02); double t7408 = (num(y_10206) - 0.01); f515(Value(t7407), Value(t7408), 0.045, 0.1, ({ const Value t7406[] = {TX(349)}; call(tint4_10197, undefined, t7406, uint32_t(1)); }), undefined, area5_10200); });
}
// st5 23634
Value f619(Value l_10442, double w_10443, double w2_10444, bool near13_10295, double m3_10288, Box* c2_10279, bool close3_10296, Value q2_10285, Value rings3_10438) { Globals& G = *now_; if (missing(w2_10444)) w2_10444 = (w_10443 * 0.35); 
double n3_10445 = (near13_10295 ? 7.0 : 4.0); Value pts3_10447 = Value(array()); Value ws_10448 = Value(array());
{ double i_10451 = 0.0;
for (; (i_10451 <= n3_10445); (i_10451 = (i_10451 + 1.0))) {
{
(void)({ const Value t8325 = pts3_10447; ({ const Value t8326[] = {f620((i_10451 / n3_10445), l_10442)}; invoke(t8325, NM(5), SITE(5382), t8326, uint32_t(1)); }); });
(void)({ const Value t8327 = ws_10448; ({ const Value t8328[] = {Value((num(({ const Value t8329[] = {({ const Value t8330[] = {Value(w_10443), Value(w2_10444), Value((i_10451 / n3_10445))}; call(G.mix_26, undefined, t8330, uint32_t(3)); }), Value((0.9 / m3_10288))}; call(G.max3_731, undefined, t8329, uint32_t(2)); })) / 2.0))}; invoke(t8327, NM(5), SITE(5383), t8328, uint32_t(1)); }); });
}
} }
(void)f609(c2_10279->v, pts3_10447, ws_10448);
if ((((close3_10296 && !truthy(get(q2_10285, NM(735), SITE(5384)))) && !equal(get(q2_10285, NM(764), SITE(5385)), TX(471))) && !equal(get(q2_10285, NM(764), SITE(5386)), TX(440)))) {
{ double i_10452 = 1.0;
for (; (i_10452 < 8.0); (i_10452 = (i_10452 + 1.0))) {
{
double t_10453 = (i_10452 / 9.0); Value p_10454 = f620(t_10453, l_10442); double r_10455 = (num(({ const Value t8332[] = {Value(w_10443), Value(w2_10444), Value(t_10453)}; call(G.mix_26, undefined, t8332, uint32_t(3)); })) * 0.42);
(void)({ const Value t8333 = rings3_10438; ({ const Value t8334[] = {listed({Value((num(element(p_10454, 0.0)) - r_10455)), Value((num(element(p_10454, 1.0)) - (r_10455 * 0.4))), add(element(p_10454, 0.0), Value(r_10455)), add(element(p_10454, 1.0), Value((r_10455 * 0.4)))})}; invoke(t8333, NM(5), SITE(5387), t8334, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 23960
Value w635(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_10285 = c.fn->held_()[1];   
(void)({ const Value t8677 = c2_10279->v; ({ const Value t8678[] = {get(q2_10285, NM(777), SITE(5613))}; invoke(t8677, NM(145), SITE(5614), t8678, uint32_t(1)); }); });
if (truthy(get(q2_10285, NM(16), SITE(5615)))) {
{
(void)f634(q2_10285, c2_10279);
(void)({ const Value t8679 = c2_10279->v; invoke(t8679, NM(145), SITE(5616), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye 25197
Value w669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10823 = num(c.fn->held_()[0]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10833 = truthy(c.fn->held_()[2]);  Value X_10844 = c[0]; Value Y_10845 = c[1]; Value r_10846 = c[2]; Value iris_10847 = c[3]; 
if (((num(r_10846) * m3_10823) < 0.2)) {
return undefined;
}
Value R3_10848 = ({ const Value t10114[] = {Value((num(r_10846) * 1.5)), ({ const Value t10115[] = {r_10846, Value((0.5 / m3_10823))}; call(G.max4_782, undefined, t10115, uint32_t(2)); })}; call(G.min4_783, undefined, t10114, uint32_t(2)); });
(void)({ const Value t10116 = c2_10818->v; invoke(t10116, NM(141), SITE(6513), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(814), SITE(6514)))) {
{
(void)({ const Value t10117 = c2_10818->v; ({ const Value t10118[] = {Value((num(X_10844) - num(R3_10848))), Y_10845}; invoke(t10117, NM(148), SITE(6515), t10118, uint32_t(2)); }); });
(void)({ const Value t10119 = c2_10818->v; ({ const Value t10120[] = {X_10844, Value((num(Y_10845) - (num(R3_10848) * 0.7))), add(X_10844, R3_10848), Y_10845}; invoke(t10119, NM(329), SITE(6516), t10120, uint32_t(4)); }); });
(void)({ const Value t10121 = self; ({ const Value t10122[] = {TX(558), Value((num(R3_10848) * 0.5))}; invoke(t10121, NM(279), SITE(6517), t10122, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10123 = c2_10818->v; ({ const Value t10124[] = {X_10844, Y_10845, R3_10848, Value(0.0), Value(G.TAU16_779)}; invoke(t10123, NM(158), SITE(6518), t10124, uint32_t(5)); }); });
if (truthy(({ const Value t10125 = iris_10847; !truthy(t10125) ? t10125 : Value(close3_10833); }))) {
{
(void)({ const Value t10126 = self; ({ const Value t10127[] = {iris_10847}; invoke(t10126, NM(143), SITE(6519), t10127, uint32_t(1)); }); });
(void)({ const Value t10128 = c2_10818->v; invoke(t10128, NM(141), SITE(6520), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_10818->v; ({ const Value t10130[] = {add(X_10844, Value((num(r_10846) * 0.12))), Y_10845, Value((num(r_10846) * 0.62)), Value(0.0), Value(G.TAU16_779)}; invoke(t10129, NM(158), SITE(6521), t10130, uint32_t(5)); }); });
}
}
(void)({ const Value t10131 = self; ({ const Value t10132[] = {TX(558)}; invoke(t10131, NM(143), SITE(6522), t10132, uint32_t(1)); }); });
if (((num(r_10846) * m3_10823) > 1.1)) {
{
(void)({ const Value t10133 = c2_10818->v; invoke(t10133, NM(141), SITE(6523), nullptr, uint32_t(0)); });
(void)({ const Value t10134 = c2_10818->v; ({ const Value t10135[] = {add(X_10844, Value((num(r_10846) * 0.3))), add(Y_10845, Value((num(r_10846) * 0.36))), Value((num(r_10846) * 0.28)), Value(0.0), Value(G.TAU16_779)}; invoke(t10134, NM(158), SITE(6524), t10135, uint32_t(5)); }); });
(void)({ const Value t10136 = self; ({ const Value t10137[] = {TX(559)}; invoke(t10136, NM(143), SITE(6525), t10137, uint32_t(1)); }); });
}
}
return undefined;
}
// lanes 27403
Value f761(Value K_11591, Value i_11592, Value slab2_11593, Value mark_11594, Value lines3_11595, Value arrows2_11596, double reach6_11597) { if (missing(reach6_11597)) reach6_11597 = 46.0; 
const Value t12298 = K_11591; needObject(t12298); Value c2_11598 = get(t12298, NM(110), SITE(7860)); Value world_11599 = get(t12298, NM(101), SITE(7861)); Value css11_11600 = get(t12298, NM(198), SITE(7862)); Value PX_11601 = get(t12298, NM(268), SITE(7863)); Value PY_11602 = get(t12298, NM(269), SITE(7864)); Value X02_11603 = get(t12298, NM(99), SITE(7865)); Value X12_11604 = get(t12298, NM(100), SITE(7866));
for (Walk t12299(lines3_11595); t12299.next();) { const Value t12300 = listOf(t12299.now()); Value z_11605 = element(t12300, 0.0); Value al_11606 = element(t12300, 1.0);
{ double X_11607 = (num(get(i_11592, NM(64), SITE(7867))) - reach6_11597);
for (; ({ double t12302 = X_11607; less(Value(t12302), add(get(i_11592, NM(64), SITE(7868)), Value(reach6_11597)), 0); }); (void)(X_11607 = (X_11607 + 4.5))) {
(void)({ const Value t12303[] = {Value(X_11607), Value((X_11607 + 2.4)), Value((num(z_11605) - 0.06)), add(z_11605, Value(0.06)), mark_11594, Value((0.62 * num(al_11606)))}; call(slab2_11593, undefined, t12303, uint32_t(6)); });
} }
}
for (Walk t12304(arrows2_11596); t12304.next();) { Value z_11608 = t12304.now();
for (Walk t12305(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12305.next();) { Value x_11609 = t12305.now();
{
Value X_11610 = add(get(i_11592, NM(64), SITE(7869)), x_11609);
if ((less(X_11610, Value((num(X02_11603) - 3.0)), 0) || less(X_11610, add(X12_11604, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12306 = c2_11598; invoke(t12306, NM(141), SITE(7870), nullptr, uint32_t(0)); });
(void)({ const Value t12307 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12308[] = {Value(function(w763, "", 2, {c2_11598, PX_11601, X_11610, z_11608, PY_11602, world_11599}, 2))}; invoke(t12307, NM(12), SITE(7871), t12308, uint32_t(1)); }); });
(void)({ const Value t12309 = c2_11598; invoke(t12309, NM(146), SITE(7872), nullptr, uint32_t(0)); });
(void)({ const Value t12311 = ({ const Value t12310[] = {mark_11594, Value(0.5)}; call(css11_11600, undefined, t12310, uint32_t(2)); }); set(c2_11598, NM(49), t12311, SITE(7873)); t12311; });
(void)({ const Value t12312 = c2_11598; invoke(t12312, NM(143), SITE(7874), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 28863
Value w882(const Call& c) { (void)c;   const Value S37_12115 = c.fn->held_()[0];   
return ({ const Value t13905 = get(S37_12115, NM(168), SITE(8822)); ({ const Value t13906[] = {Value(function(w883, "", 1, {}, 2))}; invoke(t13905, NM(276), SITE(8823), t13906, uint32_t(1)); }); });
}
// function 31605
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12959 = c[0]; 
Value a2_12960 = ({ const Value t19739 = S37_12959; ({ const Value t19740[] = {({ const Value t19741 = S37_12959; ({ const Value t19742[] = {TX(662), TX(16)}; invoke(t19741, NM(899), SITE(12746), t19742, uint32_t(2)); }); }), TX(35)}; invoke(t19739, NM(900), SITE(12747), t19740, uint32_t(2)); }); }); Value b_12961 = ({ const Value t19743 = S37_12959; ({ const Value t19744[] = {TX(800), get(S37_12959, NM(0), SITE(12748)), get(S37_12959, NM(88), SITE(12749)), made(SHAPE(190), {Value(1.1)})}; invoke(t19743, NM(907), SITE(12750), t19744, uint32_t(4)); }); });
(void)({ const bool t19745 = true; set(b_12961, NM(931), Value(t19745), SITE(12751)); t19745; });
(void)({ const double t19746 = 0.8; set(a2_12960, NM(124), Value(t19746), SITE(12752)); t19746; });
(void)(co_await Each{({ const Value t19747 = a2_12960; ({ const Value t19748[] = {Value((num(get(S37_12959, NM(0), SITE(12753))) - 0.8)), get(S37_12959, NM(88), SITE(12754))}; invoke(t19747, NM(898), SITE(12755), t19748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19749 = a2_12960; ({ const Value t19750[] = {TX(173), Value(2.0)}; invoke(t19749, NM(902), SITE(12756), t19750, uint32_t(2)); }); })});
(void)({ const bool t19751 = false; set(b_12961, NM(931), Value(t19751), SITE(12757)); t19751; });
(void)({ const Value t19752 = S37_12959; ({ const Value t19753[] = {TX(973), Value((-20.0)), b_12961}; invoke(t19752, NM(882), SITE(12758), t19753, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19754 = a2_12960; ({ const Value t19755[] = {TX(335), Value(3.0)}; invoke(t19754, NM(902), SITE(12759), t19755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19756 = a2_12960; ({ const Value t19757[] = {get(S37_12959, NM(0), SITE(12760)), get(S37_12959, NM(88), SITE(12761))}; invoke(t19756, NM(898), SITE(12762), t19757, uint32_t(2)); }); })});
(void)({ const double t19759 = ({ const double t19758 = 1.0; set(a2_12960, NM(123), Value(t19758), SITE(12763)); t19758; }); set(a2_12960, NM(122), Value(t19759), SITE(12764)); t19759; });
(void)(co_await Each{({ const Value t19760 = a2_12960; ({ const Value t19761[] = {TX(619), ({ const Value t19762 = S37_12959; ({ const Value t19763[] = {Value(16.0), Value(28.0)}; invoke(t19762, NM(97), SITE(12765), t19763, uint32_t(2)); }); }), made(SHAPE(253), {Value(1.0)})}; invoke(t19760, NM(902), SITE(12766), t19761, uint32_t(3)); }); })});
(void)({ const Value t19764 = a2_12960; ({ const Value t19765[] = {TX(1197), Value((-20.0))}; invoke(t19764, NM(947), SITE(12767), t19765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19766 = a2_12960; ({ const Value t19767[] = {TX(619), Value(8.0)}; invoke(t19766, NM(902), SITE(12768), t19767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19768 = a2_12960; ({ const Value t19769[] = {TX(698), Value(1.4)}; invoke(t19768, NM(902), SITE(12769), t19769, uint32_t(2)); }); })});
(void)({ const bool t19770 = true; set(b_12961, NM(908), Value(t19770), SITE(12770)); t19770; });
(void)(co_await Each{({ const Value t19771 = a2_12960; ({ const Value t19772[] = {Value((-1.0))}; invoke(t19771, NM(904), SITE(12771), t19772, uint32_t(1)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33700
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13332 = c.fn->held_()[0];  Value a2_13334 = c[0]; Value i_13335 = c[1]; 
return ({ const Value t22058 = a2_13334; ({ const Value t22059[] = {Value(({ double t22060 = (num(get(S37_13332, NM(0), SITE(14224))) - 1.4); (t22060 + (num(i_13335) * 1.4)); })), get(S37_13332, NM(88), SITE(14225)), G.slow2_996}; invoke(t22058, NM(898), SITE(14226), t22059, uint32_t(3)); }); });
}
// put5 34007
Value f1418(Value name_13450, Value x_13451, Value z_13452, double w_13453, double d_13454, Value o_13455, Value l_13448) { 
return ({ const Value t22706 = l_13448; ({ const Value t22707[] = {({ Obj* t22708 = object(6); t22708->put(NM(18), name_13450); t22708->put(NM(0), x_13451); t22708->put(NM(88), z_13452); t22708->put(NM(30), Value(w_13453)); t22708->put(NM(766), Value(d_13454)); copyInto(t22708, o_13455); Value{t22708}; })}; invoke(t22706, NM(5), SITE(14675), t22707, uint32_t(1)); }); });
}
// function 35273
Value w1445(const Call& c) { (void)c;     Value e_13623 = c[0]; 
return ({ const Value t23080 = ({ const Value t23078 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13623))))); ({ const Value t23079[] = {Value(16.0)}; invoke(t23078, NM(966), SITE(14974), t23079, uint32_t(1)); }); }); ({ const Value t23081[] = {Value(2.0), TX(33)}; invoke(t23080, NM(967), SITE(14975), t23081, uint32_t(2)); }); });
}
// lean 37290
Value f1473(Value folds3_13837, Value axles_13838, double W8_13839, double H6_13840, double s2_13841, double x02_13842, Value high4_13843) { Globals& G = *now_; 
Value E2_13844 = ({ const Value t23708[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15654)), t23708, uint32_t(1)); });
if (!truthy(({ Value t23710; t23710 = ({ const Value t23711 = folds3_13837; if (t23711.none()) goto L23709; lengthOf(t23711, SITE(15655)); }); L23709: t23710; }))) {
return E2_13844;
}
Value all6_13845 = ({ const Value t23714 = ({ const Value t23712 = folds3_13837; ({ const Value t23713[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t23712, NM(452), SITE(15656), t23713, uint32_t(1)); }); }); ({ const Value t23715[] = {Value(function(w1476, "", 2, {}, 2))}; invoke(t23714, NM(21), SITE(15657), t23715, uint32_t(1)); }); }); Value one7_13846 = Value(array());
for (Walk t23716(all6_13845); t23716.next();) { Value f3_13851 = t23716.now();
{
const Value t23717 = listOf(element(get(f3_13851, NM(154), SITE(15658)), 0.0)); Value x_13852 = element(t23717, 0.0); Value y_13853 = element(t23717, 1.0); Value g_13854 = ({ const Value t23718 = one7_13846; ({ const Value t23719[] = {Value(function(w1477, "", 1, {f3_13851, x_13852, y_13853}, 2))}; invoke(t23718, NM(332), SITE(15659), t23719, uint32_t(1)); }); });
if (truthy(g_13854)) {
{
(void)({ const Value t23723 = ({ Arr* t23720 = array(2); spread(t23720, ({ const Value t23721 = get(g_13854, NM(154), SITE(15660)); ({ const Value t23722[] = {Value(function(w1478, "", 1, {x_13852}, 2))}; invoke(t23721, NM(4), SITE(15661), t23722, uint32_t(1)); }); })); spread(t23720, get(f3_13851, NM(154), SITE(15662))); Value{t23720}; }); set(g_13854, NM(154), t23723, SITE(15663)); t23723; });
(void)({ const double t23725 = (num(({ Value t23724 = get(g_13854, NM(117), SITE(15664)); add(t23724, get(f3_13851, NM(117), SITE(15665))); })) / 2.0); set(g_13854, NM(117), Value(t23725), SITE(15666)); t23725; });
}
} else {
(void)({ const Value t23726 = one7_13846; ({ const Value t23727[] = {({ Obj* t23728 = object(1); copyInto(t23728, f3_13851); Value{t23728}; })}; invoke(t23726, NM(5), SITE(15667), t23727, uint32_t(1)); }); });
}
}
}
for (Walk t23729(one7_13846); t23729.next();) { const Value t23730 = t23729.now(); needObject(t23730); Value L2_13857 = get(t23730, NM(154), SITE(15668)); Value k_13858 = get(t23730, NM(117), SITE(15669)); Value arch4_13859 = get(t23730, NM(1006), SITE(15670));
{
if (less(lengthOf(L2_13857, SITE(15671)), Value(2.0), 0)) {
continue;
}
Value xs_13860 = ({ const Value t23731 = L2_13857; ({ const Value t23732[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23731, NM(41), SITE(15672), t23732, uint32_t(1)); }); }); double lo_13861 = num(({ const Value t23733 = global(NM(39), SITE(15673)); ({ Arr* t23734 = array(1); spread(t23734, xs_13860); const Value t23734r = invoke(t23733, NM(259), SITE(15674), t23734->a, uint32_t(t23734->n)); keep(t23734); t23734r; }); })); double hi_13862 = num(({ const Value t23735 = global(NM(39), SITE(15675)); ({ Arr* t23736 = array(1); spread(t23736, xs_13860); const Value t23736r = invoke(t23735, NM(260), SITE(15676), t23736->a, uint32_t(t23736->n)); keep(t23736); t23736r; }); })); double fade_13863 = ({ const double t23737 = Jmin(16.0, ((hi_13862 - lo_13861) * 0.3)); truthy(t23737) ? t23737 : 1.0; }); Value best2_13864 = ({ const Value t23739 = ({ const Value t23738[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15677)), t23738, uint32_t(1)); }); ({ const Value t23740[] = {Value(0.0)}; invoke(t23739, NM(143), SITE(15678), t23740, uint32_t(1)); }); }); Value D9_13865 = ({ const Value t23742 = ({ const Value t23741[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15679)), t23741, uint32_t(1)); }); ({ const Value t23743[] = {Value(1000000000.0)}; invoke(t23742, NM(143), SITE(15680), t23743, uint32_t(1)); }); });
{ double n3_13867 = 1.0;
for (; ({ double t23745 = n3_13867; less(Value(t23745), lengthOf(L2_13857, SITE(15681)), 0); }); (n3_13867 = (n3_13867 + 1.0))) {
{
const Value t23746 = listOf(element(L2_13857, (n3_13867 - 1.0))); Value a2_13868 = element(t23746, 0.0); Value b_13869 = element(t23746, 1.0); const Value t23747 = listOf(element(L2_13857, n3_13867)); Value c2_13870 = element(t23747, 0.0); Value d_13871 = element(t23747, 1.0);
if (({ Value t23748 = a2_13868; less(t23748, c2_13870, 1); })) {
(void)({ const Value t23749 = listed({c2_13870, d_13871, a2_13868, b_13869}); const Value t23750 = listOf(t23749); a2_13868 = element(t23750, 0.0); b_13869 = element(t23750, 1.0); c2_13870 = element(t23750, 2.0); d_13871 = element(t23750, 3.0); t23749; });
}
double w_13872 = ({ Value t23751 = c2_13870; (num(t23751) - num(a2_13868)); });
if ((w_13872 < 0.02)) {
continue;
}
double cos9_13873 = (w_13872 / Jhypot(w_13872, ({ Value t23752 = d_13871; (num(t23752) - num(b_13869)); })));
if ((cos9_13873 < 0.3)) {
continue;
}
{ double X_13874 = Jmax(0.0, std::ceil(((num(a2_13868) - x02_13842) * s2_13841)));
for (; ({ double t23754 = X_13874; (t23754 <= Jmin((W8_13839 - 1.0), std::floor(((num(c2_13870) - x02_13842) * s2_13841)))); }); (X_13874 = (X_13874 + 1.0))) {
{
double x_13875 = (x02_13842 + (X_13874 / s2_13841)); Value y_13876 = ({ Value t23757 = b_13869; add(t23757, Value((({ double t23756 = ({ Value t23755 = d_13871; (num(t23755) - num(b_13869)); }); (t23756 * (x_13875 - num(a2_13868))); }) / w_13872))); });
double K_13877 = ({ double t23763 = ({ double t23761 = ({ double t23759 = (num(k_13858) * G.HOW2_1085); (t23759 * num(({ const Value t23758[] = {Value(((cos9_13873 - 0.3) / 0.5))}; call(G.soft_1087, undefined, t23758, uint32_t(1)); }))); }); (t23761 * num(({ const Value t23760[] = {Value(((x_13875 - lo_13861) / fade_13863))}; call(G.soft_1087, undefined, t23760, uint32_t(1)); }))); }); (t23763 * num(({ const Value t23762[] = {Value(((hi_13862 - x_13875) / fade_13863))}; call(G.soft_1087, undefined, t23762, uint32_t(1)); }))); });
if (truthy(arch4_13859)) {
for (Walk t23764(axles_13838); t23764.next();) { const Value t23765 = listOf(t23764.now()); Value wx_13880 = element(t23765, 0.0); Value r_13881 = element(t23765, 2.0);
{
double q2_13882 = (std::fabs((x_13875 - num(wx_13880))) / num(r_13881));
if ((q2_13882 < 1.25)) {
(void)(K_13877 = ({ double t23767 = K_13877; (t23767 * (1.0 - (2.0 * num(({ const Value t23766[] = {Value(((1.25 - q2_13882) / 0.25))}; call(G.soft_1087, undefined, t23766, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13878 = Jmax(0.0, std::floor((((num(high4_13843) - num(y_13876)) - 30.0) * s2_13841))); double y12_13879 = Jmin((H6_13840 - 1.0), std::ceil((((num(high4_13843) - num(y_13876)) + 30.0) * s2_13841)));
{ double Y_13883 = y02_13878;
for (; (Y_13883 <= y12_13879); (Y_13883 = (Y_13883 + 1.0))) {
{
double e_13884 = (((num(high4_13843) - (Y_13883 / s2_13841)) - num(y_13876)) * cos9_13873); double m3_13885 = std::fabs(e_13884); double at14_13886 = ({ double t23769 = (Y_13883 * W8_13839); (t23769 + X_13874); });
if (less(Value(m3_13885), element(D9_13865, at14_13886), 0)) {
{
(void)({ const double t23770 = m3_13885; put(D9_13865, Value(at14_13886), Value(t23770)); t23770; });
(void)({ const double t23774 = ({ double t23773 = ({ double t23771 = (K_13877 * std::tanh((e_13884 / 0.55))); (t23771 * std::exp(((-m3_13885) / G.REACH2_1086))); }); (t23773 * num(({ const Value t23772[] = {Value(((30.0 - m3_13885) / 12.0))}; call(G.soft_1087, undefined, t23772, uint32_t(1)); }))); }); put(best2_13864, Value(at14_13886), Value(t23774)); t23774; });
}
}
}
} }
}
} }
}
} }
{ double n3_13887 = 0.0;
for (; ({ double t23776 = n3_13887; less(Value(t23776), lengthOf(E2_13844, SITE(15682)), 0); }); (n3_13887 = (n3_13887 + 1.0))) {
(void)({ const Value t23777 = E2_13844; const Value t23778 = Value(n3_13887); const Value t23779 = element(t23777, t23778); const Value t23780 = add(t23779, element(best2_13864, n3_13887)); put(t23777, t23778, t23780); t23780; });
} }
}
}
return E2_13844;
}
// function 41474
Value w1536(const Call& c) { (void)c;     Value t_14469 = c[0]; 
return ({ const Value t24899 = t_14469; invoke(t24899, NM(1037), SITE(16349), nullptr, uint32_t(0)); });
}
// function 41863
Value w1585(const Call& c) { (void)c;     const Value t25394 = listOf(c[0]); Value n3_14739 = element(t25394, 0.0); Value s2_14740 = element(t25394, 1.0); 
return listed({n3_14739, f1562(s2_14740)});
}
// function 43072
Value w1646(const Call& c) { (void)c;     Value t_15119 = c[0]; 
return ({ const Value t26944[] = {element(({ const Value t26945 = t_15119; ({ const Value t26946[] = {TX(25)}; invoke(t26945, NM(45), SITE(17858), t26946, uint32_t(1)); }); }), 1.0)}; call(global(NM(1057), SITE(17857)), undefined, t26944, uint32_t(1)); });
}
// thick 49347
double f1753(Value X_16368, Value sd_16312, Box* e_16366) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29387 = (0.08 + (0.24 * num(({ const Value t29383[] = {sd_16312, Value((1094.0 + double(i32(num(e_16366->v)) & i32(3.0)))), Value(({ double t29384 = (num(X_16368) / 5.5); (t29384 + (num(e_16366->v) * 2.0)); }))}; call(G.noise_30, undefined, t29383, uint32_t(3)); })))); (t29387 + (0.05 * num(({ const Value t29385[] = {sd_16312, Value(1098.0), ({ double t29386 = (num(X_16368) / 0.9); add(Value(t29386), e_16366->v); })}; call(G.noise_30, undefined, t29385, uint32_t(3)); })))); }));
}
// grow3 49567
Value f1771(double i_16565, Value sd_16546, double n3_16518, Value G15_16545, Value world_16528, Value RG_16536, Value z_16519, Value z2_16520, Value land_16529, Value seaNow_16543, Value rill_16544) { Globals& G = *now_; 
double X_16566 = (num(add(Value(i_16565), ({ const Value t29554[] = {sd_16546, Value((1200.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29554, uint32_t(3)); }))) * num(G15_16545)); const Value t29557 = listOf(({ const Value t29555 = world_16528; ({ const Value t29556[] = {Value(X_16566)}; invoke(t29555, NM(379), SITE(19150), t29556, uint32_t(1)); }); })); Value ka_16567 = element(t29557, 0.0); Value kb_16568 = element(t29557, 1.0); Value t_16569 = element(t29557, 2.0); Value R3_16570 = element(RG_16536, (less(({ const Value t29558[] = {sd_16546, Value((1220.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29558, uint32_t(3)); }), t_16569, 0) ? kb_16568 : ka_16567));
if (truthy(({ const Value t29559 = get(R3_16570, NM(79), SITE(19151)); truthy(t29559) ? t29559 : get(R3_16570, NM(1271), SITE(19152)); }))) {
return null;
}
double u_16571 = (0.06 + (0.88 * num(({ const Value t29560[] = {sd_16546, Value((1240.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29560, uint32_t(3)); })))); Value zz_16572 = ({ const Value t29561[] = {z_16519, z2_16520, Value(u_16571)}; call(G.mix_26, undefined, t29561, uint32_t(3)); });
if (truthy(({ const Value t29566 = ({ const Value t29562 = get(land_16529, NM(309), SITE(19153)); ({ const Value t29563[] = {Value(X_16566), zz_16572}; invoke(t29562, NM(468), SITE(19154), t29563, uint32_t(2)); }); }); truthy(t29566) ? t29566 : Value(less(({ const Value t29564 = land_16529; ({ const Value t29565[] = {Value(X_16566), zz_16572}; invoke(t29564, NM(278), SITE(19155), t29565, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_16574 = ({ const Value t29567 = land_16529; ({ const Value t29568[] = {Value(X_16566), z_16519}; invoke(t29567, NM(6), SITE(19156), t29568, uint32_t(2)); }); }); Value h22_16575 = f1772(X_16566, z2_16520, world_16528, land_16529);
if (truthy(({ const Value t29571 = ({ const Value t29569 = seaNow_16543; !truthy(t29569) ? t29569 : Value((Jmin(num(h1_16574), num(h22_16575)) < 2.0)); }); truthy(t29571) ? t29571 : ({ const Value t29570 = rill_16544; !truthy(t29570) ? t29570 : Value(less(Value(Jmin(num(h1_16574), num(h22_16575))), add(rill_16544, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_16576 = ({ const Value t29572[] = {R3_16570}; call(G.bears_1437, undefined, t29572, uint32_t(1)); }); Value r_16577 = ({ const Value t29573[] = {sd_16546, Value((1260.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29573, uint32_t(3)); }); Value k_16578 = (less(r_16577, element(q2_16576, 0.0), 0) ? TX(1724) : (less(r_16577, ({ Value t29579 = element(q2_16576, 0.0); add(t29579, element(q2_16576, 1.0)); }), 0) ? TX(80) : (less(r_16577, ({ Value t29578 = ({ Value t29577 = element(q2_16576, 0.0); add(t29577, element(q2_16576, 1.0)); }); add(t29578, element(q2_16576, 2.0)); }), 0) ? TX(1725) : (less(r_16577, ({ Value t29576 = ({ Value t29575 = ({ Value t29574 = element(q2_16576, 0.0); add(t29574, element(q2_16576, 1.0)); }); add(t29575, element(q2_16576, 2.0)); }); add(t29576, element(q2_16576, 3.0)); }), 0) ? TX(141) : null)))); double W8_16579 = (5.0 + (15.0 * Jpow(num(({ const Value t29580[] = {sd_16546, Value((1280.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29580, uint32_t(3)); })), 2.0))); Value e_16580 = ({ const Value t29581 = land_16529; ({ const Value t29582[] = {Value((X_16566 + W8_16579)), z_16519}; invoke(t29581, NM(6), SITE(19157), t29582, uint32_t(2)); }); }); Value e2_16581 = f1772((X_16566 + W8_16579), z2_16520, world_16528, land_16529);
return made(SHAPE(329), {Value(X_16566), Value(u_16571), zz_16572, listed({h1_16574, h22_16575}), listed({e_16580, e2_16581}), k_16578, Value(W8_16579), Value((less(({ const Value t29583[] = {sd_16546, Value(1300.0), Value(((X_16566 / 60.0) + (n3_16518 * 5.0)))}; call(G.noise_30, undefined, t29583, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t29584[] = {sd_16546, Value((1310.0 + n3_16518)), Value(i_16565)}; call(G.hash_29, undefined, t29584, uint32_t(3)); }), Value(i_16565)});
}
// function 49954
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16754 = c.fn->held_()[0]; const double s0_16755 = num(c.fn->held_()[1]); const Value c2_16678 = c.fn->held_()[2]; const Value PX_16679 = c.fn->held_()[3]; const Value PY_16680 = c.fn->held_()[4]; const Value H6_16688 = c.fn->held_()[5];  const Value t29890 = listOf(c[0]); Value x_16756 = element(t29890, 0.0); Value o_16757 = element(t29890, 1.0); Value i_16758 = c[1]; 
Value X_16759 = add(x_16756, Value((({ double t29892 = (num(x_16756) - num(get(m3_16754, NM(75), SITE(19435)))); (t29892 < (({ Value t29891 = get(m3_16754, NM(76), SITE(19436)); (num(t29891) - num(get(m3_16754, NM(75), SITE(19437)))); }) / 2.0)); }) ? (-s0_16755) : s0_16755))); Value z_16760 = add(Value(G.OURS_33), o_16757);
(void)({ const Value t29893 = c2_16678; const Value t29894 = element(t29893, (truthy(i_16758) ? TX(89) : TX(90))); ({ const Value t29895[] = {({ const Value t29896[] = {X_16759, z_16760}; call(PX_16679, undefined, t29896, uint32_t(2)); }), ({ const Value t29897[] = {({ const Value t29898[] = {X_16759}; call(H6_16688, undefined, t29898, uint32_t(1)); }), z_16760}; call(PY_16680, undefined, t29897, uint32_t(2)); })}; call(t29894, t29893, t29895, uint32_t(2)); }); });
return undefined;
}
// holes2 50097
Value f1825(double w_16922, Value a2_16923, Value b_16924, Value smear_16886, Value A_2_16904) { Globals& G = *now_; 
Value l_16925 = Value(array());
if (less(smear_16886, Value(5.0), 0)) {
{
{ double j_16926 = std::floor((num(a2_16923) / G.CELL7_1181));
for (; less(Value(({ double t30165 = j_16926; (t30165 * G.CELL7_1181); })), b_16924, 0); (j_16926 = (j_16926 + 1.0))) {
for (Walk t30166(({ const Value t30167 = A_2_16904; ({ const Value t30168[] = {Value(j_16926), Value(w_16922)}; invoke(t30167, NM(1287), SITE(19599), t30168, uint32_t(2)); }); })); t30166.next();) { Value g_16927 = t30166.now();
if ((less(element(g_16927, 1.0), a2_16923, 1) && less(element(g_16927, 0.0), b_16924, 0))) {
(void)({ const Value t30169 = l_16925; ({ const Value t30170[] = {g_16927}; invoke(t30169, NM(5), SITE(19600), t30170, uint32_t(1)); }); });
}
}
} }
}
}
return l_16925;
}
// function 50173
Value w1842(const Call& c) { Globals& G = *now_; (void)c;   Box* l_16989 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16990 = c[0]; 
return ({ Value t30248 = ({ const Value t30246[] = {q2_16990}; call(G.base_39, undefined, t30246, uint32_t(1)); }); add(t30248, Value(({ double t30247 = G.LANE_32; (t30247 * (num(l_16989->v) - 0.5)); }))); });
}
// tab 50582
Value f1886(Value T4_17309, double n3_17310, double m3_17311, Value el2_17200, Value wa_17224) { Globals& G = *now_; 
Value at14_17312 = ({ const Value t30983[] = {G.SE_1459, el2_17200, G.W4_1482}; call(G.near4_1481, undefined, t30983, uint32_t(3)); }); Value o_17313 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_17314 = 0.0;
for (; (a2_17314 < 3.0); (a2_17314 = (a2_17314 + 1.0))) {
if (less(element(wa_17224, a2_17314), Value(0.001), 1)) {
{ double k_17315 = 0.0;
for (; (k_17315 < 4.0); (k_17315 = (k_17315 + 1.0))) {
{
double g_17316 = ({ Value t30987 = ({ Value t30986 = G.W4_1482; element(t30986, k_17315); }); (num(t30987) * num(element(wa_17224, a2_17314))); });
if (truthy(g_17316)) {
{
double j_17317 = (((({ double t30989 = (num(add(Value(({ double t30988 = a2_17314; (t30988 * num(G.NS_1471)); })), at14_17312)) - 1.0); (t30989 + k_17315); }) * n3_17310) + m3_17311) * 3.0);
(void)({ const Value t30990 = o_17313; const Value t30991 = Value(0.0); const Value t30992 = element(t30990, t30991); const Value t30993 = add(t30992, Value((g_17316 * num(element(T4_17309, j_17317))))); put(t30990, t30991, t30993); t30993; });
(void)({ const Value t30994 = o_17313; const Value t30995 = Value(1.0); const Value t30996 = element(t30994, t30995); const Value t30997 = add(t30996, Value((g_17316 * num(element(T4_17309, (j_17317 + 1.0)))))); put(t30994, t30995, t30997); t30997; });
(void)({ const Value t30998 = o_17313; const Value t30999 = Value(2.0); const Value t31000 = element(t30998, t30999); const Value t31001 = add(t31000, Value((g_17316 * num(element(T4_17309, (j_17317 + 2.0)))))); put(t30998, t30999, t31001); t31001; });
}
}
}
} }
}
} }
return o_17313;
}
// paintSky 50923
Value f1908(Value c2_17514, Value L2_17515, Value x_17516, Value y_17517, Value w_17518, double h4_17519, Value fine_17520) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value k_17521 = ({ const Value t31174 = G.cans_1512; ({ const Value t31175[] = {get(L2_17515, NM(1302), SITE(19990))}; invoke(t31174, NM(159), SITE(19991), t31175, uint32_t(1)); }); });
if (!truthy(k_17521)) {
(void)({ const Value t31176 = G.cans_1512; ({ const Value t31177[] = {get(L2_17515, NM(1302), SITE(19992)), (k_17521 = Value(object()))}; invoke(t31176, NM(162), SITE(19993), t31177, uint32_t(2)); }); });
}
double W8_17522 = (truthy(fine_17520) ? Jmax(1.0, Jround(num(w_17518))) : (G.TX_1498 * 6.0)); double H6_17523 = (truthy(fine_17520) ? Jmax(1.0, Jround(h4_17519)) : (G.TY_1499 * 6.0));
Value q2_17524 = (truthy(fine_17520) ? get(k_17521, NM(811), SITE(19994)) : get(k_17521, NM(1114), SITE(19995)));
if (((!truthy(q2_17524) || !equal(get(q2_17524, NM(747), SITE(19996)), Value(W8_17522))) || !equal(get(q2_17524, NM(186), SITE(19997)), Value(H6_17523)))) {
{
const Value t31178 = f1665(Value(W8_17522), Value(H6_17523), undefined, undefined); needObject(t31178); Value el2_17526 = get(t31178, NM(653), SITE(19998)); Value g_17527 = get(t31178, NM(201), SITE(19999));
(void)(q2_17524 = made(SHAPE(336), {el2_17526, g_17527, Value(W8_17522), Value(H6_17523), ({ const Value t31179 = g_17527; ({ const Value t31180[] = {Value(W8_17522), Value(H6_17523)}; invoke(t31179, NM(606), SITE(20000), t31180, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_17520)) {
(void)({ Value t31182 = k_17521; ({ const Value t31181 = q2_17524; set(t31182, NM(811), t31181, SITE(20001)); t31181; }); });
} else {
(void)({ Value t31184 = k_17521; ({ const Value t31183 = q2_17524; set(t31184, NM(1114), t31183, SITE(20002)); t31183; }); });
}
}
}
if (!truthy(get(q2_17524, NM(1130), SITE(20003)))) {
return undefined;
}
if ((({ Value t31185 = get(q2_17524, NM(97), SITE(20004)); !equal(t31185, get(L2_17515, NM(97), SITE(20005))); }) || ({ Value t31186 = get(L2_17515, NM(97), SITE(20006)); equal(t31186, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31188 = q2_17524; ({ const Value t31187 = get(L2_17515, NM(97), SITE(20007)); set(t31188, NM(97), t31187, SITE(20008)); t31187; }); });
(void)({ Value t31189 = get(L2_17515, NM(1302), SITE(20009)); f1906(t31189, get(get(q2_17524, NM(1130), SITE(20010)), NM(607), SITE(20011)), W8_17522, H6_17523); });
if (truthy(get(q2_17524, NM(303), SITE(20012)))) {
(void)({ const Value t31190 = ({ Value t31194 = get(q2_17524, NM(298), SITE(20017)); f1665(Value(W8_17522), Value(H6_17523), t31194, get(q2_17524, NM(201), SITE(20018))); }); const Value t31191 = t31190; needObject(t31191); ({ const Value t31192 = get(t31191, NM(653), SITE(20013)); set(q2_17524, NM(298), t31192, SITE(20014)); t31192; }); ({ const Value t31193 = get(t31191, NM(201), SITE(20015)); set(q2_17524, NM(201), t31193, SITE(20016)); t31193; }); t31190; });
}
(void)({ const bool t31195 = true; set(q2_17524, NM(303), Value(t31195), SITE(20019)); t31195; });
(void)({ const Value t31196 = get(q2_17524, NM(201), SITE(20020)); ({ const Value t31197[] = {get(q2_17524, NM(1130), SITE(20021)), Value(0.0), Value(0.0)}; invoke(t31196, NM(608), SITE(20022), t31197, uint32_t(3)); }); });
}
}
(void)({ const bool t31198 = true; set(c2_17514, NM(1136), Value(t31198), SITE(20023)); t31198; });
if (truthy(fine_17520)) {
{
(void)({ const Value t31199 = c2_17514; ({ const Value t31200[] = {get(q2_17524, NM(298), SITE(20024)), x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31199, NM(164), SITE(20025), t31200, uint32_t(5)); }); });
return undefined;
}
}
Value n3_17525 = ({ const bool t31202 = equal(get(c2_17514, NM(163), SITE(20026)), Value(1.0)); !t31202 ? Value(t31202) : ({ const Value t31201[] = {c2_17514}; call(G.speck_1514, undefined, t31201, uint32_t(1)); }); });
if (truthy(n3_17525)) {
{
Value m3_17528 = ({ Value t31204; t31204 = ({ const Value t31205 = c2_17514; const Value t31206 = get(t31205, NM(1310), SITE(20027)); if (t31206.none()) goto L31203; call(t31206, t31205, nullptr, uint32_t(0)); }); L31203: t31204; });
if (truthy(({ const Value t31210 = ({ Value t31208; t31208 = ({ const Value t31209 = m3_17528; if (t31209.none()) goto L31207; get(t31209, NM(75), SITE(20028)); }); L31207: t31208; }); !truthy(t31210) ? t31210 : get(n3_17525, NM(1020), SITE(20029)); }))) {
(void)({ const Value t31211 = n3_17525; ({ const Value t31212[] = {made(SHAPE(337), {Value((1.0 / num(get(m3_17528, NM(75), SITE(20030))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_17528, NM(766), SITE(20031))))), Value(0.0), Value(0.0)})}; invoke(t31211, NM(1020), SITE(20032), t31212, uint32_t(1)); }); });
}
(void)({ const Value t31213 = n3_17525; set(c2_17514, NM(49), t31213, SITE(20033)); t31213; });
(void)({ const Value t31214 = c2_17514; ({ const Value t31215[] = {x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31214, NM(243), SITE(20034), t31215, uint32_t(4)); }); });
(void)({ const double t31216 = (254.0 / 255.0); set(c2_17514, NM(163), Value(t31216), SITE(20035)); t31216; });
}
}
(void)({ const Value t31217 = c2_17514; ({ const Value t31218[] = {get(q2_17524, NM(298), SITE(20036)), Value(0.5), Value(0.5), Value((W8_17522 - 1.0)), Value((H6_17523 - 1.0)), x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31217, NM(164), SITE(20037), t31218, uint32_t(9)); }); });
if (truthy(n3_17525)) {
(void)({ const double t31219 = 1.0; set(c2_17514, NM(163), Value(t31219), SITE(20038)); t31219; });
}
return undefined;
}
// rivers 53013
Value f1967(double n3_18337, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value box10_17715, Box* right_17749, Box* water5_17827, Value seaAt_17824, Box* c2_17714, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (truthy(get(get(world_17716, NM(63), SITE(21694)), NM(827), SITE(21695)))) {
return undefined;
}
for (Walk t33656(({ const Value t33657 = get(land_17732->v, NM(1394), SITE(21696)); truthy(t33657) ? t33657 : Value(array()); })); t33656.next();) { Value b_18338 = t33656.now();
{
if (less(get(b_18338, NM(430), SITE(21697)), Value(15.0), 0)) {
continue;
}
double lean5_18339 = ((num(({ const Value t33658[] = {Value(double(i32(num(get(b_18338, NM(64), SITE(21698)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t33658, uint32_t(2)); })) - 0.5) * 0.9); Value a2_18341 = f1968(n3_18337, b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); Value e_18342 = f1968((n3_18337 + 1.0), b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); Value far6_18343 = ({ const bool t33659 = (n3_18337 > 0.0); !t33659 ? Value(t33659) : f1968((n3_18337 - 1.0), b_18338, lean5_18339, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, carX_17745, s2_17737, yh_17747, H0_17744); }); Value tip2_18344 = ({ const Value t33666 = ({ const Value t33662 = ({ const Value t33660 = get(element(RG_17728->v, ra_17766->v), NM(636), SITE(21699)); truthy(t33660) ? t33660 : get(element(RG_17728->v, rb_17767->v), NM(636), SITE(21700)); }); truthy(t33662) ? t33662 : Value(less(({ const Value t33661 = get(element(RG_17728->v, ra_17766->v), NM(871), SITE(21701)); truthy(t33661) ? t33661 : Value(0.0); }), Value(0.6), 1)); }); truthy(t33666) ? t33666 : Value(!truthy(({ const Value t33665 = ({ const Value t33663 = far6_18343; !truthy(t33663) ? t33663 : a2_18341; }); !truthy(t33665) ? t33665 : Value(({ Value t33664 = element(a2_18341, 1.0); less(t33664, add(element(far6_18343, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_18341) || !truthy(e_18342)) || ({ Value t33667 = element(e_18342, 1.0); less(t33667, add(element(a2_18341, 1.0), Value(2.0)), 0); })) || ({ double t33669 = ({ Value t33668 = element(a2_18341, 0.0); Jmax(num(t33668), num(element(e_18342, 0.0))); }); (t33669 < (num(get(box10_17715, NM(0), SITE(21702))) - 40.0)); })) || ({ double t33671 = ({ Value t33670 = element(a2_18341, 0.0); Jmin(num(t33670), num(element(e_18342, 0.0))); }); less(Value(t33671), add(right_17749->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t33673 = water5_17827->v; !truthy(t33673) ? t33673 : Value(f2192(Value((num(({ Value t33672 = get(b_18338, NM(64), SITE(21703)); add(t33672, get(b_18338, NM(65), SITE(21704))); })) / 2.0)), land_17732, world_17716, RG_17728)); }))) {
continue;
}
Value l_18345 = Value(array());
{ double q2_18349 = 0.0;
for (; (q2_18349 <= 8.0); (q2_18349 = (q2_18349 + 1.0))) {
{
double t_18350 = (q2_18349 / 8.0); Value zz_18351 = ({ const Value t33675[] = {element(G.Z3_1537, n3_18337), element(G.Z3_1537, (n3_18337 + 1.0)), Value(t_18350)}; call(G.mix_26, undefined, t33675, uint32_t(3)); }); double off4_18352 = (((((less(({ const Value t33676[] = {Value(double(i32(num(get(b_18338, NM(64), SITE(21705)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t33676, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_18351)) * 3.4))) * num(f3_17735->v)) / num(zz_18351));
(void)({ const Value t33677 = l_18345; ({ const Value t33678[] = {listed({add(({ const Value t33679[] = {element(a2_18341, 0.0), element(e_18342, 0.0), Value(t_18350)}; call(G.mix_26, undefined, t33679, uint32_t(3)); }), Value(off4_18352)), ({ const Value t33680[] = {element(a2_18341, 1.0), element(e_18342, 1.0), Value(t_18350)}; call(G.mix_26, undefined, t33680, uint32_t(3)); }), Value(({ Value t33683 = ({ const Value t33681[] = {element(a2_18341, 2.0), element(e_18342, 2.0), Value(t_18350)}; call(G.mix_26, undefined, t33681, uint32_t(3)); }); (num(t33683) * num((truthy(tip2_18344) ? ({ const Value t33682[] = {Value(t_18350), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t33682, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t33677, NM(5), SITE(21706), t33678, uint32_t(1)); }); });
}
} }
(void)({ const Value t33684 = c2_17714->v; invoke(t33684, NM(141), SITE(21707), nullptr, uint32_t(0)); });
(void)({ const Value t33685 = l_18345; ({ const Value t33686[] = {Value(function(w1969, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t33685, NM(12), SITE(21708), t33686, uint32_t(1)); }); });
for (Walk t33687(({ const Value t33688 = l_18345; invoke(t33688, NM(187), SITE(21709), nullptr, uint32_t(0)); })); t33687.next();) { Value p_18355 = t33687.now();
(void)({ const Value t33689 = c2_17714->v; ({ const Value t33690[] = {({ Value t33691 = element(p_18355, 0.0); add(t33691, Value((num(element(p_18355, 2.0)) / 2.0))); }), element(p_18355, 1.0)}; invoke(t33689, NM(147), SITE(21710), t33690, uint32_t(2)); }); });
}
(void)({ const Value t33692 = c2_17714->v; invoke(t33692, NM(146), SITE(21711), nullptr, uint32_t(0)); });
(void)({ Value t33706 = c2_17714->v; ({ const Value t33705 = ({ const Value t33693[] = {(truthy(({ const Value t33699 = WX_17772->v; !truthy(t33699) ? t33699 : Value(less(get(WX_17772->v, NM(1395), SITE(21718)), Value(1.02), 1)); })) ? ({ const Value t33694[] = {({ const Value t33695[] = {get(L2_17771->v, NM(246), SITE(21712)), get(L2_17771->v, NM(204), SITE(21713)), Value(0.2)}; call(G.mixc_1468, undefined, t33695, uint32_t(3)); }), ({ const Value t33696 = L2_17771->v; ({ const Value t33697[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t33696, NM(237), SITE(21714), t33697, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17772->v, NM(1395), SITE(21715))) - 1.0)))}; call(G.mixc_1468, undefined, t33694, uint32_t(3)); }) : ({ const Value t33698[] = {get(L2_17771->v, NM(246), SITE(21716)), get(L2_17771->v, NM(204), SITE(21717)), Value(0.2)}; call(G.mixc_1468, undefined, t33698, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t33700[] = {Value((num(({ const Value t33704 = ({ Value t33702; t33702 = ({ const Value t33703 = WX_17772->v; if (t33703.none()) goto L33701; get(t33703, NM(1395), SITE(21719)); }); L33701: t33702; }); truthy(t33704) ? t33704 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t33700, uint32_t(1)); })))))}; call(G.css_1467, undefined, t33693, uint32_t(2)); }); set(t33706, NM(49), t33705, SITE(21720)); t33705; }); });
(void)({ const Value t33707 = c2_17714->v; invoke(t33707, NM(143), SITE(21721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 54768
double f2087(Value X_19221, Value up__19209, Value tip2_19211) { 
return (num(up__19209) * num((truthy(tip2_19211) ? ({ const Value t36272[] = {X_19221}; call(tip2_19211, undefined, t36272, uint32_t(1)); }) : Value(1.0))));
}
// PY 51938
double f2155(Value H6_19747, Value z_19748, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { 
return (num(yh_17747->v) - ({ double t37695 = ((num(H6_19747) - num(H0_17744->v)) * num(f3_17735->v)); (t37695 / num(add(z_19748, dz_17727->v))); }));
}
Value w2155(const Call& c) { (void)c; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2155(c[0], c[1], yh_17747, H0_17744, f3_17735, dz_17727)); }
// function 55321
Value w2251(const Call& c) { (void)c;   const Value laneZ3_17954 = c.fn->held_()[0]; Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17716 = c.fn->held_()[2]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17715 = c.fn->held_()[6]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17717 = c.fn->held_()[35]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_20130 = c[0]; 
return listed({f2250(o_20130, world_17716), Value(function(w2252, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17957), 0), o_20130, laneZ3_17954, world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))});
}
// function 55321
Value w2252(const Call& c) { (void)c;   Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_20130 = c.fn->held_()[1]; const Value laneZ3_17954 = c.fn->held_()[2]; const Value world_17716 = c.fn->held_()[3]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17715 = c.fn->held_()[7]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17717 = c.fn->held_()[36]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2120(o_20130, f2250(o_20130, world_17716), undefined, world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, PY_17751, vel_17723, headlamp_17961, glare_17786, thick_17788, c2_17714, L2_17771, time_17729, own8_17722, mo_17721, veh_17959, carX_17745, s2_17737, yh_17747, H0_17744, need3_17779, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, near13_17854, clearOf_17861, kit__17818, eye3_17743, note2_17816, rests_17718, facing_17758, w_17719);
}
// function 57499
Value w2306(const Call& c) { (void)c;     Value l_20456 = c[0]; 
return Value(equal(l_20456, TX(1860)));
}
// rigTrailer 58975
bool f2321(Value K_20522, Value o_20523, Value z_20524, Value H6_20525) { Globals& G = *now_; 
Value q2_20526 = ({ Value t38956 = G.RIG_1753; element(t38956, get(o_20523, NM(117), SITE(24986))); });
if (!truthy(q2_20526)) {
return false;
}
(void)f2319(K_20522, o_20523, z_20524, H6_20525, 1.0, Value(function(w2322, "", 3, {o_20523, q2_20526, K_20522, z_20524}, 2)));
return true;
}
Value w2321(const Call& c) { (void)c;  return Value(f2321(c[0], c[1], c[2], c[3])); }
// fronts4 60327
Value f2365(Value K_20841) { Globals& G = *now_; 
const Value t39579 = K_20841; needObject(t39579); Value c2_20842 = get(t39579, NM(110), SITE(25379)); Value world_20843 = get(t39579, NM(101), SITE(25380)); Value right_20844 = get(t39579, NM(272), SITE(25381)); Value box10_20845 = get(t39579, NM(212), SITE(25382)); Value PX_20846 = get(t39579, NM(268), SITE(25383)); Value PY_20847 = get(t39579, NM(269), SITE(25384)); Value f3_20848 = get(t39579, NM(166), SITE(25385)); Value dz_20849 = get(t39579, NM(257), SITE(25386)); Value L2_20850 = get(t39579, NM(154), SITE(25387)); Value s2_20851 = get(t39579, NM(64), SITE(25388)); Value around_20852 = get(t39579, NM(183), SITE(25389)); Value clearOf_20853 = get(t39579, NM(277), SITE(25390)); double z_20854 = 60.0; double m3_20855 = (num(f3_20848) / num(add(Value(z_20854), dz_20849))); double G15_20856 = 15.5; double a2_20857 = std::floor(((num(s2_20851) - ((({ Value t39581 = ({ const Value t39580[] = {s2_20851, Value(z_20854)}; call(PX_20846, undefined, t39580, uint32_t(2)); }); (num(t39581) - num(get(box10_20845, NM(0), SITE(25391)))); }) + 90.0) / m3_20855)) / G15_20856)); double b_20858 = std::ceil((num(add(s2_20851, Value((((num(right_20844) - num(({ const Value t39582[] = {s2_20851, Value(z_20854)}; call(PX_20846, undefined, t39582, uint32_t(2)); }))) + 20.0) / m3_20855)))) / G15_20856)); Value mat5_20859 = ({ const Value t39583[] = {K_20841}; call(G.near5_1728, undefined, t39583, uint32_t(1)); }); Value ink_20860 = ({ const Value t39584 = K_20841; ({ const Value t39585[] = {get(K_20841, NM(204), SITE(25392)), Value(0.75)}; invoke(t39584, NM(198), SITE(25393), t39585, uint32_t(2)); }); });
(void)({ const double t39586 = 1.0; set(c2_20842, NM(144), Value(t39586), SITE(25394)); t39586; });
(void)({ const Value t39587 = ink_20860; set(c2_20842, NM(140), t39587, SITE(25395)); t39587; });
{ Box* i_20861 = box(Value(a2_20857));
for (bool t39588 = false;; t39588 = true) { if (t39588) { i_20861 = box(i_20861->v); (i_20861->v = Value((num(i_20861->v) + 1.0)));
 } if (!less(i_20861->v, Value(b_20858), 2)) break;
{
double X_20862 = (num(i_20861->v) * G15_20856); Value t_20864 = ({ const Value t39589[] = {K_20841, Value(X_20862)}; call(G.homeAt_212, undefined, t39589, uint32_t(2)); });
if (truthy(({ const bool t39595 = ((!truthy(t_20864) || (less(f2366(Value(0.0), world_20843, i_20861), Value(0.84), 1) && ({ Value t39591 = i_20861->v; !equal(t39591, element(({ const Value t39590[] = {world_20843, t_20864, Value(G15_20856), Value(1.0), Value(1.0)}; call(G.once_262, undefined, t39590, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t39592[] = {Value((X_20862 + 8.0)), Value(26.0)}; call(clearOf_20853, undefined, t39592, uint32_t(2)); }))); t39595 ? Value(t39595) : ({ const Value t39593 = around_20852; ({ const Value t39594[] = {Value(function(w2367, "", 1, {Value(X_20862)}, 2))}; invoke(t39593, NM(8), SITE(25396), t39594, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_20865 = element(({ const Value t39596[] = {world_20843, t_20864, Value(G15_20856), Value(1.0), Value(1.0)}; call(G.once_262, undefined, t39596, uint32_t(5)); }), 0.0);
Value q2_20866 = ({ const Value t39597[] = {get(world_20843, NM(86), SITE(25397)), i_20861->v}; call(G.plot_1780, undefined, t39597, uint32_t(2)); });
(void)({ Value t39603 = ({ const Value t39598[] = {K_20841, ({ const Value t39599[] = {Value(X_20862), Value(z_20854)}; call(PX_20846, undefined, t39599, uint32_t(2)); }), add(({ const Value t39600[] = {({ const Value t39601 = world_20843; ({ const Value t39602[] = {Value((X_20862 + 7.0))}; invoke(t39601, NM(344), SITE(25398), t39602, uint32_t(1)); }); }), Value(z_20854)}; call(PY_20847, undefined, t39600, uint32_t(2)); }), Value(2.0)), Value(m3_20855), ink_20860}; call(G.pen4_1730, undefined, t39598, uint32_t(5)); }); Value t39604 = Value(function(w2368, "", 1, {Value(reinterpret_cast<uint64_t>(i_20861), 0), chapel_20865, q2_20866, world_20843}, 2)); f2369(K_20841, t39603, t39604, mat5_20859, num(i_20861->v)); });
}
} }
return undefined;
}
Value w2365(const Call& c) { (void)c;  return Value(f2365(c[0])); }
// r 60994
Value f2412(double n3_21243, double s2_21233) { Globals& G = *now_; 
return ({ const Value t40417[] = {Value(s2_21233), Value(n3_21243)}; call(G.hash_29, undefined, t40417, uint32_t(2)); });
}
// sack2 68866
Value f2591(Value S37_22484, double x_22485, Value col_22486, double w_22487, double h4_22488) { if (missing(w_22487)) w_22487 = 0.62; if (missing(h4_22488)) h4_22488 = 0.62; 
const Value t43071 = S37_22484; needObject(t43071); Value P14_22489 = get(t43071, NM(614), SITE(27515)); Value mat5_22490 = get(t43071, NM(206), SITE(27516));
(void)({ const Value t43072 = P14_22489; ({ const Value t43073[] = {listed({listed({Value((x_22485 - (w_22487 * 0.42))), Value(0.0)}), listed({Value((x_22485 - (w_22487 / 2.0))), Value((h4_22488 * 0.5))}), listed({Value((x_22485 - (w_22487 * 0.46))), Value(h4_22488)}), listed({Value((x_22485 + (w_22487 * 0.46))), Value(h4_22488)}), listed({Value((x_22485 + (w_22487 / 2.0))), Value((h4_22488 * 0.5))}), listed({Value((x_22485 + (w_22487 * 0.42))), Value(0.0)})}), ({ const Value t43074[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_22490, undefined, t43074, uint32_t(1)); })}; invoke(t43072, NM(211), SITE(27517), t43073, uint32_t(2)); }); });
(void)({ const Value t43075 = P14_22489; ({ const Value t43076[] = {listed({listed({Value((x_22485 - (w_22487 * 0.5))), Value((h4_22488 - 0.03))}), listed({Value((x_22485 - (w_22487 * 0.46))), Value((h4_22488 + 0.09))}), listed({Value((x_22485 + (w_22487 * 0.46))), Value((h4_22488 + 0.09))}), listed({Value((x_22485 + (w_22487 * 0.5))), Value((h4_22488 - 0.03))})}), ({ const Value t43077[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_22490, undefined, t43077, uint32_t(1)); })}; invoke(t43075, NM(211), SITE(27518), t43076, uint32_t(2)); }); });
(void)f2588(S37_22484, x_22485, (h4_22488 + 0.07), (w_22487 * 0.84), 0.2, col_22486, 3.0, MISSING);
return undefined;
}
// r 71789
Value f2690(Value n3_23261, Value world_23238, Box* i_23257) { Globals& G = *now_; 
return ({ const Value t44687[] = {get(world_23238, NM(86), SITE(28492)), add(Value(2100.0), n3_23261), i_23257->v}; call(G.hash_29, undefined, t44687, uint32_t(3)); });
}
Value w2690(const Call& c) { (void)c; const Value world_23238 = c.fn->held_()[0]; Box* i_23257 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2690(c[0], world_23238, i_23257)); }
// b 72148
Value f2699(double y02_23379, double y12_23380, double k_23381, Value P14_23360, double a2_23361, double w_23372, Value h4_23362, Value body3_23371, bool fine_23367) { 
return ({ const Value t45012 = P14_23360; ({ const Value t45013[] = {listed({listed({Value((a2_23361 - (w_23372 * k_23381))), Value((num(h4_23362) * y02_23379))}), listed({Value((a2_23361 - (w_23372 * k_23381))), Value((num(h4_23362) * y12_23380))}), listed({Value((a2_23361 + (w_23372 * k_23381))), Value((num(h4_23362) * y12_23380))}), listed({Value((a2_23361 + (w_23372 * k_23381))), Value((num(h4_23362) * y02_23379))})}), body3_23371, Value(fine_23367)}; invoke(t45012, NM(211), SITE(28664), t45013, uint32_t(3)); }); });
}
// function 72448
Value w2726(const Call& c) { (void)c;   const double a2_23607 = num(c.fn->held_()[0]); const double w_23584 = num(c.fn->held_()[1]);  Value y_23609 = c[0]; 
return listed({listed({Value(a2_23607), y_23609}), listed({Value((a2_23607 + (w_23584 * 0.2))), y_23609})});
}
// r 85524
Value f2955(double n3_25698, Value Q_25683, Value z_25684, Box* i_25692) { Globals& G = *now_; 
return ({ const Value t50084[] = {get(Q_25683, NM(86), SITE(31554)), Value((7120.0 + n3_25698)), Value(double(i32(num(z_25684)) | i32(0.0))), i_25692->v}; call(G.hash_29, undefined, t50084, uint32_t(4)); });
}
// puffs2 85750
Value f2975(Value K_25887, double X_25888, double z_25889, Value g_25890, double r_25891, double seed2_25892) { Globals& G = *now_; 
if (truthy(get(K_25887, NM(1574), SITE(31824)))) {
return undefined;
}
({ const Value t50501 = G.fumes_2591; const Value t50503 = get(t50501, NM(97), SITE(31825)); const double t50504 = (num(t50503) + 1.0); set(t50501, NM(97), Value(t50504), SITE(31826)); t50504; });
{ double i_25893 = 0.0;
for (; (i_25893 < 4.0); (i_25893 = (i_25893 + 1.0))) {
{
Value u_25894 = ({ Value t50507 = get(K_25887, NM(105), SITE(31827)); double t50508 = i_25893; f47(t50507, 0.07, t50508, Value(4.0), ({ const Value t50506[] = {Value(seed2_25892), Value(3.0)}; call(G.hash_29, undefined, t50506, uint32_t(2)); })); }); double m3_25895 = ({ Value t50509 = get(K_25887, NM(166), SITE(31828)); (num(t50509) / num(add(Value(z_25889), get(K_25887, NM(257), SITE(31829))))); });
(void)({ const Value t50510[] = {K_25887, ({ const Value t50511 = K_25887; ({ const Value t50512[] = {Value((X_25888 + ({ double t50514 = (6.0 * num(u_25894)); (t50514 * std::sin(({ double t50513 = i_25893; (t50513 + (num(get(K_25887, NM(105), SITE(31830))) * 0.1)); }))); }))), Value(z_25889)}; invoke(t50511, NM(268), SITE(31831), t50512, uint32_t(2)); }); }), ({ const Value t50515 = K_25887; ({ const Value t50516[] = {add(g_25890, Value(((24.0 * num(u_25894)) * r_25891))), Value(z_25889)}; invoke(t50515, NM(269), SITE(31832), t50516, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25894))) * r_25891) * m3_25895)), ({ const Value t50517 = K_25887; ({ const Value t50518[] = {({ const Value t50519 = get(K_25887, NM(154), SITE(31833)); ({ const Value t50520[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t50519, NM(237), SITE(31834), t50520, uint32_t(1)); }); }), get(get(K_25887, NM(154), SITE(31835)), NM(63), SITE(31836)), Value(0.2)}; invoke(t50517, NM(199), SITE(31837), t50518, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25894)))))}; call(G.glow2_2079, undefined, t50510, uint32_t(6)); });
}
} }
return undefined;
}
// look 86110
Value w3023(const Call& c) { (void)c;     Value id_26108 = c[0]; 
return ({ Obj* t51033 = object(6); copyInto(t51033, f2976(id_26108)); t51033->put(NM(123), ({ Value t51034 = listed({TX(2114), TX(2115), TX(2100)}); element(t51034, Jmod(num(id_26108), 3.0)); })); t51033->put(NM(120), Value(0.0)); t51033->put(NM(127), Value(0.0)); t51033->put(NM(129), Value(0.0)); t51033->put(NM(117), Value(0.97)); Value{t51033}; });
}
// r 86655
Value f3081(double n3_26487, Value Q_26473, Value z_26474, Box* i_26480) { Globals& G = *now_; 
return ({ const Value t52052[] = {get(Q_26473, NM(86), SITE(32712)), Value((7650.0 + n3_26487)), z_26474, i_26480->v}; call(G.hash_29, undefined, t52052, uint32_t(4)); });
}
// function 88267
Value w3210(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27446 = c.fn->held_()[0]; Box* i_27448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27454 = c.fn->held_()[2];  Value c2_27458 = c[0]; 
return ({ Value t54134 = ({ const Value t54133[] = {c2_27458, null}; call(G.FAKE_2672, undefined, t54133, uint32_t(2)); }); Value t54135 = made(SHAPE(508), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t54136 = i_27448->v; f3177(t54134, q2_27446, t54135, t54136, k_27454, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2646); });
}
// function 89120
Value w3224(const Call& c) { (void)c;   const double N8_27523 = num(c.fn->held_()[0]); const Value a2_27517 = c.fn->held_()[1]; const Value b_27518 = c.fn->held_()[2]; const double H6_27522 = num(c.fn->held_()[3]);  Value __27526 = c[0]; Value q2_27527 = c[1]; 
double u_27528 = (num(q2_27527) / (N8_27523 - 1.0));
return listed({Value(({ double t54370 = (num(a2_27517) - 0.35); (t54370 + (((num(b_27518) - num(a2_27517)) + 0.7) * u_27528)); })), Value(((H6_27522 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_27528) - 1.0)), 3.0))))});
}
// frame5 89125
Value f3225(double d_27539, double y_27540, double t_27541, Value x_27529, double r_27533) { 
return listed({listed({Value((num(x_27529) - d_27539)), Value(y_27540)}), listed({Value((num(x_27529) - d_27539)), Value((t_27541 - r_27533))}), listed({Value(((num(x_27529) - d_27539) + r_27533)), Value(t_27541)}), listed({Value((num(add(add(x_27529, Value(1.0)), Value(d_27539))) - r_27533)), Value(t_27541)}), listed({add(add(x_27529, Value(1.0)), Value(d_27539)), Value((t_27541 - r_27533))}), listed({add(add(x_27529, Value(1.0)), Value(d_27539)), Value(y_27540)})});
}
// function 91351
Value w3324(const Call& c) { (void)c;     Value q2_28327 = c[0]; 
return Value((equal(get(q2_28327, NM(9), SITE(35179)), TX(165)) && less(get(q2_28327, NM(88), SITE(35180)), Value(90.0), 0)));
}
// free4 92407
Value f3425(double p_29074, Value q2_29075, Value K_29055) { Globals& G = *now_; 
return ({ const Value t57899 = ({ const Value t57896 = ({ const Value t57889 = listed({TX(1895), TX(308), TX(2191), TX(2192), TX(2193), TX(1890)}); ({ const Value t57890[] = {({ Value t57892; t57892 = ({ const Value t57894 = ({ const Value t57893[] = {K_29055, Value(p_29074)}; call(G.lookAt2_2858, undefined, t57893, uint32_t(2)); }); if (t57894.none()) goto L57891; get(t57894, NM(70), SITE(36106)); }); L57891: t57892; })}; invoke(t57889, NM(249), SITE(36107), t57890, uint32_t(1)); }); }); !truthy(t57896) ? t57896 : ({ const Value t57895[] = {K_29055, q2_29075}; call(G.lookAt2_2858, undefined, t57895, uint32_t(2)); }); }); !truthy(t57899) ? t57899 : Value(!truthy(({ const Value t57897 = get(K_29055, NM(183), SITE(36108)); ({ const Value t57898[] = {Value(function(w3426, "", 1, {Value(p_29074), q2_29075}, 2))}; invoke(t57897, NM(8), SITE(36109), t57898, uint32_t(1)); }); }))); });
}
// vines2 97638
Value f3599(Value sc_30365, Value X_30366, Value z_30367, Value side7_30368) { Globals& G = *now_; 
Value w_30369 = get(sc_30365, NM(30), SITE(37622));
if ((!equal(get(get(w_30369, NM(63), SITE(37623)), NM(1), SITE(37624)), TX(12)) || less(z_30367, Value(260.0), 0))) {
return null;
}
Value n3_30370 = ({ const Value t60988[] = {z_30367}; call(G.rowOf2_3046, undefined, t60988, uint32_t(1)); }); Value Q_30371 = element(G.Z4_3042, n3_30370); Value W8_30372 = element(G.PANEL2_3052, Q_30371);
if (!truthy(W8_30372)) {
return null;
}
double i_30373 = std::floor((num(X_30366) / num(W8_30372))); double k_30374 = (i_30373 + (less(side7_30368, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); Value R3_30376 = ({ const Value t60989 = w_30369; ({ const Value t60990[] = {Value(({ double t60991 = (i_30373 * num(W8_30372)); (t60991 + (num(W8_30372) / 2.0)); })), Value(function(w3601, "", 1, {}, 2))}; invoke(t60989, NM(274), SITE(37625), t60990, uint32_t(2)); }); });
if (((!truthy(R3_30376) || ({ Value t60992 = f3600(0.0, w_30369, k_30374, n3_30370); less(t60992, Value((equal(Q_30371, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_30366, Value(({ double t60993 = (i_30373 * num(W8_30372)); (t60993 + (num(W8_30372) * (0.82 + (0.18 * num(f3600(1.0, w_30369, k_30374, n3_30370)))))); })), 1))) {
return null;
}
double v_30377 = ({ double t60995 = (num(Q_30371) - num(z_30367)); (t60995 / (num(Q_30371) - num(({ Value t60994 = G.Z4_3042; element(t60994, add(n3_30370, Value(1.0))); })))); });
if ((equal(Q_30371, Value(480.0)) ? ((v_30377 < 0.1) || (v_30377 > 0.6)) : (v_30377 < (0.1 + (0.22 * num(f3600(2.0, w_30369, k_30374, n3_30370))))))) {
return null;
}
return made(SHAPE(566), {({ const Value t60999 = f699(({ const Value t60997 = ({ const Value t60996[] = {get(sc_30365, NM(308), SITE(37626))}; call(G.VINES_354, undefined, t60996, uint32_t(1)); }); ({ const Value t60998[] = {Value(double(i32((num(f3600(3.0, w_30369, k_30374, n3_30370)) * 3.0)) | i32(0.0)))}; call(t60997, undefined, t60998, uint32_t(1)); }); }), undefined); ({ const Value t61000[] = {Value(function(w3602, "", 1, {}, 2))}; invoke(t60999, NM(41), SITE(37627), t61000, uint32_t(1)); }); }), Value(1.0), Value((num(W8_30372) / 26.0)), Value(1.0)});
}
// fieldAt 97649
Value f3603(Value sc_30381, Value X_30382, Value z_30383, Value side7_30384) { Globals& G = *now_; 
Value n3_30385 = ({ const Value t61002[] = {z_30383}; call(G.rowOf2_3046, undefined, t61002, uint32_t(1)); }); Value w_30386 = get(sc_30381, NM(30), SITE(37630)); Value RG_30387 = get(get(sc_30381, NM(63), SITE(37631)), NM(351), SITE(37632)); Value T4_30388 = ({ const Value t61003 = f3581(sc_30381, X_30382, z_30383, n3_30385, side7_30384); truthy(t61003) ? t61003 : f3599(sc_30381, X_30382, z_30383, side7_30384); });
if (truthy(T4_30388)) {
return T4_30388;
}
Value r_30389 = f3578(sc_30381, X_30382, n3_30385, side7_30384);
if (truthy(r_30389)) {
return made(SHAPE(567), {element(r_30389, 0.0), element(r_30389, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3042, n3_30385), Value(1000.0), 3)) {
return null;
}
double W8_30390 = ((num(element(G.Z4_3042, n3_30385)) * 0.42) + 26.0); double off3_30391 = (W8_30390 * num(({ const Value t61004[] = {get(w_30386, NM(86), SITE(37633)), Value(949.0), n3_30385}; call(G.hash_29, undefined, t61004, uint32_t(3)); }))); double i_30392 = std::floor(((num(X_30382) - off3_30391) / W8_30390)); double k_30393 = (i_30392 + (less(side7_30384, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); double X02_30394 = ((i_30392 * W8_30390) + off3_30391); const Value t61007 = listOf(({ const Value t61005 = w_30386; ({ const Value t61006[] = {Value(X02_30394)}; invoke(t61005, NM(379), SITE(37634), t61006, uint32_t(1)); }); })); Value ka_30395 = element(t61007, 0.0); Value kb_30396 = element(t61007, 1.0); Value t_30397 = element(t61007, 2.0); Value R3_30398 = element(RG_30387, (less(({ const Value t61008[] = {get(w_30386, NM(86), SITE(37635)), Value(951.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61008, uint32_t(4)); }), t_30397, 0) ? kb_30396 : ka_30395)); Value l_30399 = get(R3_30398, NM(829), SITE(37636));
if ((!truthy(({ Value t61010; t61010 = ({ const Value t61011 = l_30399; if (t61011.none()) goto L61009; lengthOf(t61011, SITE(37637)); }); L61009: t61010; })) || ({ Value t61013 = ({ const Value t61012[] = {get(w_30386, NM(86), SITE(37638)), add(Value(950.0), n3_30385), Value(k_30393)}; call(G.hash_29, undefined, t61012, uint32_t(3)); }); less(t61013, get(R3_30398, NM(1392), SITE(37639)), 1); }))) {
return null;
}
if (({ double t61015 = (num(X_30382) - X02_30394); (t61015 > (W8_30390 * (less(({ const Value t61014[] = {get(w_30386, NM(86), SITE(37640)), Value(955.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61014, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_30400 = ({ const Value t61016 = sc_30381; ({ const Value t61017[] = {element(l_30399, double(i32(({ Value t61019 = ({ const Value t61018[] = {get(w_30386, NM(86), SITE(37641)), Value(952.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61018, uint32_t(4)); }); (num(t61019) * num(lengthOf(l_30399, SITE(37642)))); })) | i32(0.0)))}; invoke(t61016, NM(919), SITE(37643), t61017, uint32_t(1)); }); });
return (truthy(({ const Value t61022 = global(NM(136), SITE(37645)); ({ const Value t61023[] = {q2_30400}; invoke(t61022, NM(1445), SITE(37646), t61023, uint32_t(1)); }); })) ? made(SHAPE(568), {({ const Value t61020 = sc_30381; ({ const Value t61021[] = {q2_30400}; invoke(t61020, NM(326), SITE(37644), t61021, uint32_t(1)); }); })}) : null);
}
// bank4 97880
Value f3614(Value w_30508, Value X_30509, Value z_30510, Value h4_30511) { Globals& G = *now_; 
for (Walk t61177(({ const Value t61178[] = {w_30508, X_30509}; call(G.near8_3066, undefined, t61178, uint32_t(2)); })); t61177.next();) { Value g_30512 = t61177.now();
{
if ((less(X_30509, Value(({ Value t61179 = get(g_30512, NM(64), SITE(37743)); (num(t61179) - G.REACH3_3058); })), 0) || less(X_30509, ({ Value t61180 = get(g_30512, NM(65), SITE(37744)); add(t61180, Value(G.REACH3_3058)); }), 1))) {
continue;
}
double d_30513 = (num(z_30510) - num(({ const Value t61181[] = {({ const Value t61182 = w_30508; ({ const Value t61183[] = {X_30509}; invoke(t61182, NM(98), SITE(37745), t61183, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t61181, uint32_t(1)); })));
if (((d_30513 <= 0.6) || (d_30513 > 170.0))) {
continue;
}
bool inn_30514 = (less(X_30509, get(g_30512, NM(64), SITE(37746)), 3) && less(X_30509, get(g_30512, NM(65), SITE(37747)), 2)); Value H6_30515 = ({ const Value t61184 = w_30508; ({ const Value t61185[] = {X_30509}; invoke(t61184, NM(344), SITE(37748), t61185, uint32_t(1)); }); }); double n3_30516 = ({ double t61188 = (1.6 * num(({ const Value t61186[] = {get(w_30508, NM(86), SITE(37749)), Value(850.0), Value((num(X_30509) / 60.0))}; call(G.noise_30, undefined, t61186, uint32_t(3)); }))); (t61188 + (0.7 * num(({ const Value t61187[] = {get(w_30508, NM(86), SITE(37750)), Value(851.0), Value((num(X_30509) / 13.0))}; call(G.noise_30, undefined, t61187, uint32_t(3)); })))); }); double up6_30517 = ((17.0 * (1.0 - std::exp(((-d_30513) / 24.0)))) + (n3_30516 * num(({ const Value t61189[] = {Value(d_30513), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t61189, uint32_t(3)); }))));
Value y_30518 = undefined;
if (inn_30514) {
(void)(y_30518 = Value(((num(add(H6_30515, Value(G.TOP4_3060))) - 0.1) + up6_30517)));
} else {
{
Value k_30519 = (less(X_30509, get(g_30512, NM(64), SITE(37755)), 0) ? ({ const Value t61190[] = {X_30509, Value(({ Value t61191 = get(g_30512, NM(64), SITE(37751)); (num(t61191) - G.REACH3_3058); })), get(g_30512, NM(64), SITE(37752))}; call(G.ease_28, undefined, t61190, uint32_t(3)); }) : Value((1.0 - num(({ const Value t61192[] = {X_30509, get(g_30512, NM(65), SITE(37753)), ({ Value t61193 = get(g_30512, NM(65), SITE(37754)); add(t61193, Value(G.REACH3_3058)); })}; call(G.ease_28, undefined, t61192, uint32_t(3)); })))));
(void)(y_30518 = add(H6_30515, Value((num(k_30519) * (({ double t61195 = G.TOP4_3060; (t61195 * num(({ const Value t61194[] = {Value(d_30513), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_30519)))))}; call(G.ease_28, undefined, t61194, uint32_t(3)); }))); }) + up6_30517)))));
if (less(k_30519, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_30511 = Value(({ Value t61199 = h4_30511; Jmax(num(t61199), num(({ const Value t61196[] = {y_30518, Value(({ Value t61197 = y_30518; Jmin(num(t61197), num(h4_30511)); })), ({ const Value t61198[] = {Value(d_30513), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t61198, uint32_t(3)); })}; call(G.mix_26, undefined, t61196, uint32_t(3)); }))); })));
}
}
return h4_30511;
}
// function 99905
Value w3733(const Call& c) { (void)c;   const Value q2_31281 = c.fn->held_()[0]; const Value r_31282 = c.fn->held_()[1];  Value v_31285 = c[0]; 
return Value((({ double t62393 = (num(element(q2_31281, 1.0)) - num(v_31285)); (t62393 * (num(element(r_31282, 1.0)) - num(v_31285))); }) < 0.0));
}
// house6 100155
Value f3752(Value sc_31452, Value L2_31453, Value i_31454, Value at14_31455, Value out8_31456) { Globals& G = *now_; 
const Value t62616 = ({ const Value t62615[] = {sc_31452, L2_31453, at14_31455, out8_31456}; call(G.tools_3172, undefined, t62615, uint32_t(4)); }); needObject(t62616); Value a2_31457 = get(t62616, NM(75), SITE(38441)); Value flat9_31458 = get(t62616, NM(618), SITE(38442)); Value box10_31459 = get(t62616, NM(212), SITE(38443)); Value w_31460 = get(sc_31452, NM(30), SITE(38444)); Value m3_31461 = get(i_31454, NM(64), SITE(38445)); Value look7_31462 = ({ const Value t62617 = get(get(w_31460, NM(63), SITE(38446)), NM(501), SITE(38447)); truthy(t62617) ? t62617 : Value(object()); }); Value seed2_31463 = ({ const Value t62618 = get(i_31454, NM(86), SITE(38448)); truthy(t62618) ? t62618 : Value(1.0); });
if (!equal(get(i_31454, NM(9), SITE(38449)), TX(17))) {
{
Value R4_31486 = ({ const Value t62619[] = {w_31460, i_31454}; call(G.lookOf3_950, undefined, t62619, uint32_t(2)); }); Value W8_31487 = ({ const Value t62620 = get(R4_31486, NM(596), SITE(38450)); truthy(t62620) ? t62620 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_31488 = ({ const Value t62621 = W8_31487; ({ const Value t62622[] = {Value(function(w3754, "", 1, {}, 2))}; invoke(t62621, NM(41), SITE(38451), t62622, uint32_t(1)); }); }); Value wall5_31489 = ({ const Value t62623 = get(R4_31486, NM(317), SITE(38452)); truthy(t62623) ? t62623 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_31490 = f3753(({ const Value t62624 = get(R4_31486, NM(217), SITE(38453)); truthy(t62624) ? t62624 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_31452);
for (Walk t62625(({ Arr* t62627 = array(3); spread(t62627, ({ const Value t62628 = G.TABLES_941; ({ const Value t62629[] = {Value(function(w3755, "", 1, {}, 2))}; invoke(t62628, NM(41), SITE(38454), t62629, uint32_t(1)); }); })); t62627->push(listed({Value((-24.0)), Value(28.4)})); t62627->push(listed({Value(21.0), Value(27.6)})); Value{t62627}; })); t62625.next();) { const Value t62626 = listOf(t62625.now()); Value q2_31497 = element(t62626, 0.0); Value o_31498 = element(t62626, 1.0);
{
Value s3_31499 = add(m3_31461, q2_31497); Value g_31500 = ({ const Value t62630 = sc_31452; ({ const Value t62631[] = {s3_31499, out8_31456}; invoke(t62630, NM(156), SITE(38455), t62631, uint32_t(2)); }); }); Value up6_31501 = ({ const Value t62632[] = {Value(0.0), Value(({ Value t62635 = ({ const Value t62633 = sc_31452; ({ const Value t62634[] = {s3_31499, add(Value(30.0), o_31498)}; invoke(t62633, NM(272), SITE(38456), t62634, uint32_t(2)); }); }); (num(t62635) - num(get(g_31500, NM(186), SITE(38457)))); }))}; call(G.max11_3163, undefined, t62632, uint32_t(2)); });
(void)({ const Value t62636[] = {Value((num(s3_31499) - 0.56)), add(s3_31499, Value(0.56)), Value((num(o_31498) - 0.9)), add(o_31498, Value(0.9)), add(up6_31501, Value(0.7)), add(up6_31501, Value(0.78)), W8_31487}; call(box10_31459, undefined, t62636, uint32_t(7)); });
for (Walk t62637(listed({Value((-0.62)), Value(0.62)})); t62637.next();) { Value e2_31502 = t62637.now();
(void)({ const Value t62638[] = {Value((num(s3_31499) - 0.3)), add(s3_31499, Value(0.3)), Value((num(add(o_31498, e2_31502)) - 0.06)), add(add(o_31498, e2_31502), Value(0.06)), up6_31501, add(up6_31501, Value(0.7)), dark4_31488}; call(box10_31459, undefined, t62638, uint32_t(7)); });
}
for (Walk t62639(listed({Value((-1.05)), Value(1.05)})); t62639.next();) { Value e2_31503 = t62639.now();
{
(void)({ const Value t62640[] = {Value((num(add(s3_31499, e2_31503)) - 0.2)), add(add(s3_31499, e2_31503), Value(0.2)), Value((num(o_31498) - 0.9)), add(o_31498, Value(0.9)), add(up6_31501, Value(0.41)), add(up6_31501, Value(0.48)), W8_31487}; call(box10_31459, undefined, t62640, uint32_t(7)); });
for (Walk t62641(listed({Value((-0.7)), Value(0.7)})); t62641.next();) { Value z_31504 = t62641.now();
(void)({ const Value t62642[] = {Value((num(add(s3_31499, e2_31503)) - 0.14)), add(add(s3_31499, e2_31503), Value(0.14)), Value((num(add(o_31498, z_31504)) - 0.05)), add(add(o_31498, z_31504), Value(0.05)), up6_31501, add(up6_31501, Value(0.41)), dark4_31488}; call(box10_31459, undefined, t62642, uint32_t(7)); });
}
}
}
}
}
Value s2_31491 = add(m3_31461, get(G.WC_944, NM(75), SITE(38458))); Value e_31492 = add(m3_31461, get(G.WC_944, NM(76), SITE(38459))); Value F6_31493 = get(G.WC_944, NM(88), SITE(38460)); Value B12_31494 = add(get(G.WC_944, NM(88), SITE(38461)), Value(4.6));
(void)({ const Value t62643[] = {s2_31491, e_31492, F6_31493, B12_31494, Value(0.0), Value(2.7), wall5_31489}; call(box10_31459, undefined, t62643, uint32_t(7)); });
(void)({ const Value t62644[] = {Value((num(s2_31491) - 0.4)), add(e_31492, Value(0.4)), Value((num(F6_31493) - 0.4)), add(B12_31494, Value(0.4)), Value(2.7), Value(3.0), top3_31490}; call(box10_31459, undefined, t62644, uint32_t(7)); });
for (Walk t62645(listed({listed({Value((num(get(G.WC_944, NM(839), SITE(38462))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_944, NM(839), SITE(38463)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t62645.next();) { const Value t62646 = listOf(t62645.now()); Value d_31505 = element(t62646, 0.0); Value c2_31506 = element(t62646, 1.0); Value k_31507 = element(t62646, 2.0);
{

(void)({ Value t62647 = add(m3_31461, d_31505); f3756(t62647, add(add(m3_31461, d_31505), Value(1.0)), 0.0, 2.1, c2_31506, 0.03, L2_31453, a2_31457, F6_31493); });
(void)({ Value t62648 = add(add(m3_31461, d_31505), Value(0.38)); f3756(t62648, add(add(m3_31461, d_31505), Value(0.62)), 1.3, 1.62, k_31507, 0.05, L2_31453, a2_31457, F6_31493); });
}
}
(void)({ const Value t62649 = L2_31453; ({ const Value t62650[] = {({ const Value t62651[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(1.6)), Value(1.6)}; call(a2_31457, undefined, t62651, uint32_t(3)); }), ({ const Value t62652[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(2.6)), Value(1.6)}; call(a2_31457, undefined, t62652, uint32_t(3)); }), ({ const Value t62653[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(2.6)), Value(2.2)}; call(a2_31457, undefined, t62653, uint32_t(3)); }), ({ const Value t62654[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(1.6)), Value(2.2)}; call(a2_31457, undefined, t62654, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t62649, NM(1605), SITE(38464), t62650, uint32_t(6)); }); });
(void)({ const Value t62655 = get(out8_31456, NM(226), SITE(38465)); ({ const Value t62656[] = {made(SHAPE(583), {({ const Value t62657[] = {add(add(m3_31461, get(G.WC_944, NM(839), SITE(38466))), Value(0.8)), Value((num(F6_31493) - 0.6)), Value(2.5)}; call(a2_31457, undefined, t62657, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t62658[] = {add(add(m3_31461, get(G.WC_944, NM(839), SITE(38467))), Value(0.8)), Value((num(F6_31493) - 1.5)), Value(0.05)}; call(a2_31457, undefined, t62658, uint32_t(3)); })})}; invoke(t62655, NM(5), SITE(38468), t62656, uint32_t(1)); }); });
(void)({ const Value t62659[] = {Value((num(add(m3_31461, Value(G.BIN_946))) - 0.3)), add(add(m3_31461, Value(G.BIN_946)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_31459, undefined, t62659, uint32_t(7)); });
(void)({ const Value t62660[] = {add(add(m3_31461, Value(G.BIN_946)), Value(0.2)), add(add(m3_31461, Value(G.BIN_946)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_31459, undefined, t62660, uint32_t(7)); });
for (Walk t62661(listed({Value((-0.95)), Value(0.95)})); t62661.next();) { Value q2_31515 = t62661.now();
(void)({ const Value t62662[] = {Value((num(add(add(m3_31461, Value(G.BOARD_947)), q2_31515)) - 0.05)), add(add(add(m3_31461, Value(G.BOARD_947)), q2_31515), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_31488}; call(box10_31459, undefined, t62662, uint32_t(7)); });
}
(void)({ const Value t62663[] = {Value((num(add(m3_31461, Value(G.BOARD_947))) - 0.9)), add(add(m3_31461, Value(G.BOARD_947)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_31459, undefined, t62663, uint32_t(7)); });
(void)({ const Value t62664[] = {Value((num(add(m3_31461, Value(G.BOARD_947))) - 1.2)), add(add(m3_31461, Value(G.BOARD_947)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_31490}; call(box10_31459, undefined, t62664, uint32_t(7)); });
(void)({ const Value t62665[] = {Value((num(add(m3_31461, Value(G.SCOPE_948))) - 0.06)), add(add(m3_31461, Value(G.SCOPE_948)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_31459, undefined, t62665, uint32_t(7)); });
(void)({ const Value t62666[] = {Value((num(add(m3_31461, Value(G.SCOPE_948))) - 0.14)), add(add(m3_31461, Value(G.SCOPE_948)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_31459, undefined, t62666, uint32_t(7)); });
return undefined;
}
}
Value acc_31465 = ({ Value t62669 = ({ const Value t62667 = get(look7_31462, NM(856), SITE(38469)); truthy(t62667) ? t62667 : G.ACCENT2_3171; }); element(t62669, Jmod(num(seed2_31463), num(lengthOf(({ const Value t62668 = get(look7_31462, NM(856), SITE(38470)); truthy(t62668) ? t62668 : G.ACCENT2_3171; }), SITE(38471))))); }); const Value t62672 = listOf(({ const Value t62671 = ({ Value t62670 = G.ROOFS5_3169; element(t62670, get(get(w_31460, NM(63), SITE(38472)), NM(1), SITE(38473))); }); truthy(t62671) ? t62671 : G.FLAT_3170; })); Value shape11_31466 = element(t62672, 0.0); Value roof4_31467 = element(t62672, 1.0); Value band0_31468 = element(t62672, 2.0); Value band22_31469 = element(t62672, 3.0); Value post2_31470 = element(t62672, 4.0); Value band5_31471 = (truthy(({ const Value t62674 = band0_31468; !truthy(t62674) ? t62674 : Value(less(({ const Value t62673[] = {seed2_31463, Value(3.0)}; call(G.hash_29, undefined, t62673, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_31468 : acc_31465); Value body3_31472 = ({ const Value t62678 = ({ Value t62676; t62676 = ({ const Value t62677 = get(look7_31462, NM(859), SITE(38474)); if (t62677.none()) goto L62675; element(t62677, 0.0); }); L62675: t62676; }); truthy(t62678) ? t62678 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_31473 = ({ const Value t62682 = ({ Value t62680; t62680 = ({ const Value t62681 = get(look7_31462, NM(859), SITE(38475)); if (t62681.none()) goto L62679; element(t62681, 1.0); }); L62679: t62680; }); truthy(t62682) ? t62682 : acc_31465; }); double P14_31474 = G.PUMP_3165; Value bare6_31475 = ({ const Value t62683 = get(look7_31462, NM(248), SITE(38476)); truthy(t62683) ? t62683 : Value(equal(shape11_31466, TX(1481))); });
(void)({ const Value t62684[] = {Value((num(m3_31461) - 16.4)), add(m3_31461, Value(16.4)), Value((P14_31474 - 0.62)), Value((P14_31474 + 0.62)), Value(0.0), Value(0.15), G.KERB3_3158}; call(box10_31459, undefined, t62684, uint32_t(7)); });
for (Walk t62685(listed({Value((-16.0)), Value(16.0)})); t62685.next();) { Value e_31516 = t62685.now();
{
(void)({ const Value t62686[] = {Value((num(add(m3_31461, e_31516)) - 0.07)), add(add(m3_31461, e_31516), Value(0.07)), Value((P14_31474 - 0.07)), Value((P14_31474 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_31459, undefined, t62686, uint32_t(7)); });
}
}
if (!equal(shape11_31466, TX(1481))) {
{ double q2_31517 = 0.0;
for (; ({ double t62688 = q2_31517; less(Value(t62688), get(G.STOP_553, NM(854), SITE(38477)), 0); }); (q2_31517 = (q2_31517 + 1.0))) {
{
Value s2_31518 = ({ const Value t62689[] = {i_31454, Value(q2_31517)}; call(G.dockAt_555, undefined, t62689, uint32_t(2)); });
(void)({ const Value t62690[] = {Value((num(s2_31518) - 0.45)), add(s2_31518, Value(0.45)), Value((P14_31474 - 0.27)), Value((P14_31474 + 0.27)), Value(0.15), Value(1.7), body3_31472}; call(box10_31459, undefined, t62690, uint32_t(7)); });
(void)({ const Value t62691[] = {Value((num(s2_31518) - 0.47)), add(s2_31518, Value(0.47)), Value((P14_31474 - 0.29)), Value((P14_31474 + 0.29)), Value(1.62), Value(1.92), stripe_31473}; call(box10_31459, undefined, t62691, uint32_t(7)); });
for (Walk t62692(listed({Value((-1.0)), Value(1.0)})); t62692.next();) { Value e_31519 = t62692.now();
{

(void)({ double t62693 = (num(s2_31518) - 0.3); Value t62694 = add(s2_31518, Value(0.3)); f3757(t62693, t62694, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_31474, e_31519, L2_31453, a2_31457); });
double up6_31521 = (P14_31474 + (num(e_31519) * 0.3)); double off3_31522 = (P14_31474 + (num(e_31519) * 0.32));
(void)({ double t62695 = (num(s2_31518) - 0.24); Value t62696 = add(s2_31518, Value(0.24)); f3757(t62695, t62696, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
(void)({ double t62697 = (num(s2_31518) - 0.24); Value t62698 = add(s2_31518, Value(0.02)); f3757(t62697, t62698, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
for (Walk t62699(listed({Value(0.09), Value(0.16), Value(0.23)})); t62699.next();) { Value h4_31530 = t62699.now();
(void)({ double t62700 = (num(add(s2_31518, h4_31530)) - 0.02); Value t62701 = add(add(s2_31518, h4_31530), Value(0.02)); f3757(t62700, t62701, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
}
for (Walk t62702(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t62702.next();) { const Value t62703 = listOf(t62702.now()); Value h4_31531 = element(t62703, 0.0); Value x2_31532 = element(t62703, 1.0); Value c2_31533 = element(t62703, 2.0);
{
(void)({ double t62704 = (num(add(s2_31518, h4_31531)) - 0.075); Value t62705 = add(add(s2_31518, h4_31531), Value(0.075)); f3757(t62704, t62705, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_31474, e_31519, L2_31453, a2_31457); });
(void)({ double t62706 = (num(add(s2_31518, h4_31531)) - 0.035); f3757(t62706, add(add(s2_31518, h4_31531), Value(0.035)), 0.72, 1.06, c2_31533, 3.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
Value H6_31534 = listed({listed({x2_31532, Value(1.62)}), listed({x2_31532, Value(0.62)}), listed({Value((num(x2_31532) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_31532, h4_31531)) / 2.0)), Value(0.36)}), listed({Value((num(h4_31531) * 1.02)), Value(0.46)}), listed({h4_31531, Value(0.72)})});
{ double n3_31535 = 1.0;
for (; ({ double t62708 = n3_31535; less(Value(t62708), lengthOf(H6_31534, SITE(38478)), 0); }); (n3_31535 = (n3_31535 + 1.0))) {
{
const Value t62709 = listOf(element(H6_31534, (n3_31535 - 1.0))); Value x02_31536 = element(t62709, 0.0); Value y02_31537 = element(t62709, 1.0); const Value t62710 = listOf(element(H6_31534, n3_31535)); Value x12_31538 = element(t62710, 0.0); Value y12_31539 = element(t62710, 1.0); double l_31540 = ({ double t62711 = (num(x12_31538) - num(x02_31536)); Jhypot(t62711, (num(y12_31539) - num(y02_31537))); }); double nx_31541 = (((num(y12_31539) - num(y02_31537)) / l_31540) * 0.017); double ny_31542 = (((-(num(x12_31538) - num(x02_31536))) / l_31540) * 0.017); Value q3_31543 = listed({({ const Value t62712[] = {add(add(s2_31518, x02_31536), Value(nx_31541)), Value(off3_31522), add(y02_31537, Value(ny_31542))}; call(a2_31457, undefined, t62712, uint32_t(3)); }), ({ const Value t62713[] = {Value((num(add(s2_31518, x02_31536)) - nx_31541)), Value(off3_31522), Value((num(y02_31537) - ny_31542))}; call(a2_31457, undefined, t62713, uint32_t(3)); }), ({ const Value t62714[] = {Value((num(add(s2_31518, x12_31538)) - nx_31541)), Value(off3_31522), Value((num(y12_31539) - ny_31542))}; call(a2_31457, undefined, t62714, uint32_t(3)); }), ({ const Value t62715[] = {add(add(s2_31518, x12_31538), Value(nx_31541)), Value(off3_31522), add(y12_31539, Value(ny_31542))}; call(a2_31457, undefined, t62715, uint32_t(3)); })});
(void)({ const Value t62716 = L2_31453; ({ Arr* t62717 = array(3); spread(t62717, (less(e_31519, Value(0.0), 0) ? ({ const Value t62718 = q3_31543; invoke(t62718, NM(187), SITE(38479), nullptr, uint32_t(0)); }) : q3_31543)); t62717->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t62717->push(Value(3.0)); const Value t62717r = invoke(t62716, NM(1605), SITE(38480), t62717->a, uint32_t(t62717->n)); keep(t62717); t62717r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_31544 = 0.0;
for (; ({ double t62720 = q2_31544; less(Value(t62720), get(G.STOP_553, NM(854), SITE(38481)), 0); }); (q2_31544 = (q2_31544 + 1.0))) {
{
Value s2_31545 = ({ const Value t62721[] = {i_31454, Value(q2_31544)}; call(G.dockAt_555, undefined, t62721, uint32_t(2)); });
for (Walk t62722(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t62722.next();) { const Value t62723 = listOf(t62722.now()); Value e_31546 = element(t62723, 0.0); Value h4_31547 = element(t62723, 1.0); Value c2_31548 = element(t62723, 2.0);
{
(void)({ const Value t62724[] = {Value((num(add(s2_31545, e_31546)) - 0.013)), add(add(s2_31545, e_31546), Value(0.013)), Value((P14_31474 - 0.013)), Value((P14_31474 + 0.013)), add(h4_31547, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_31459, undefined, t62724, uint32_t(7)); });
(void)({ const Value t62725[] = {Value((num(add(s2_31545, e_31546)) - 0.035)), add(add(s2_31545, e_31546), Value(0.035)), Value((P14_31474 - 0.035)), Value((P14_31474 + 0.035)), h4_31547, add(h4_31547, Value(0.24)), c2_31548}; call(box10_31459, undefined, t62725, uint32_t(7)); });
}
}
(void)({ const Value t62726[] = {Value((num(s2_31545) - 0.5)), add(s2_31545, Value(0.5)), Value((P14_31474 - 0.2)), Value((P14_31474 + 0.2)), Value(5.0), Value(5.3), stripe_31473}; call(box10_31459, undefined, t62726, uint32_t(7)); });
}
} }
}
double o0_31476 = 7.2; double o1_31477 = 18.2; double x_31478 = 15.5; double top2_31479 = (equal(shape11_31466, TX(1481)) ? 5.4 : 4.6);
if (truthy(bare6_31475)) {
for (Walk t62727(listed({Value((-12.0)), Value(12.0)})); t62727.next();) { Value s2_31549 = t62727.now();
(void)({ const Value t62728[] = {Value((num(add(m3_31461, s2_31549)) - 0.2)), add(add(m3_31461, s2_31549), Value(0.2)), Value((o1_31477 - 0.9)), Value((o1_31477 - 0.5)), Value(0.0), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62728, uint32_t(7)); });
}
} else {
for (Walk t62729(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t62729.next();) { Value s2_31550 = t62729.now();
(void)({ const Value t62730[] = {Value((num(add(m3_31461, Value((num(s2_31550) * 0.99)))) - 0.15)), add(add(m3_31461, Value((num(s2_31550) * 0.99))), Value(0.15)), Value((P14_31474 - 0.15)), Value((P14_31474 + 0.15)), Value(0.15), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62730, uint32_t(7)); });
}
}
if (equal(shape11_31466, TX(146))) {
{
Value c2_31551 = f3753(roof4_31467, sc_31452); double mid6_31552 = ((o0_31476 + o1_31477) / 2.0); double r_31553 = (top2_31479 + 2.4);
(void)({ const Value t62731 = L2_31453; ({ const Value t62732[] = {({ const Value t62733[] = {Value((num(m3_31461) - x_31478)), Value((o0_31476 - 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62733, uint32_t(3)); }), ({ const Value t62734[] = {Value((num(m3_31461) - x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62734, uint32_t(3)); }), ({ const Value t62735[] = {add(m3_31461, Value(x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62735, uint32_t(3)); }), ({ const Value t62736[] = {add(m3_31461, Value(x_31478)), Value((o0_31476 - 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62736, uint32_t(3)); }), c2_31551, Value(3.0)}; invoke(t62731, NM(1605), SITE(38482), t62732, uint32_t(6)); }); });
(void)({ const Value t62737 = L2_31453; ({ const Value t62738[] = {({ const Value t62739[] = {Value((num(m3_31461) - x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62739, uint32_t(3)); }), ({ const Value t62740[] = {Value((num(m3_31461) - x_31478)), Value((o1_31477 + 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62740, uint32_t(3)); }), ({ const Value t62741[] = {add(m3_31461, Value(x_31478)), Value((o1_31477 + 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62741, uint32_t(3)); }), ({ const Value t62742[] = {add(m3_31461, Value(x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62742, uint32_t(3)); }), listed({Value((num(element(c2_31551, 0.0)) * 0.8)), Value((num(element(c2_31551, 1.0)) * 0.8)), Value((num(element(c2_31551, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62737, NM(1605), SITE(38483), t62738, uint32_t(6)); }); });
(void)({ const Value t62743 = L2_31453; ({ const Value t62744[] = {({ const Value t62745[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62745, uint32_t(3)); }), ({ const Value t62746[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62746, uint32_t(3)); }), ({ const Value t62747[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(mid6_31552), Value((r_31553 - 0.2))}; call(a2_31457, undefined, t62747, uint32_t(3)); }), ({ const Value t62748[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(mid6_31552), Value((r_31553 - 0.2))}; call(a2_31457, undefined, t62748, uint32_t(3)); }), band5_31471, Value(3.0)}; invoke(t62743, NM(1605), SITE(38484), t62744, uint32_t(6)); }); });
(void)({ const Value t62749 = L2_31453; ({ const Value t62750[] = {({ const Value t62751[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62751, uint32_t(3)); }), ({ const Value t62752[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62752, uint32_t(3)); }), ({ const Value t62753[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62753, uint32_t(3)); }), ({ const Value t62754[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62754, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t62749, NM(1605), SITE(38485), t62750, uint32_t(6)); }); });
(void)({ const Value t62755[] = {Value((num(m3_31461) - x_31478)), Value(((num(m3_31461) - x_31478) + 0.25)), Value(o0_31476), Value(o1_31477), Value((top2_31479 - 0.3)), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62755, uint32_t(7)); });
}
} else {
if (equal(shape11_31466, TX(2372))) {
{
Value c2_31555 = f3753(roof4_31467, sc_31452); Value q2_31556 = listed({Value((num(element(c2_31555, 0.0)) * 0.55)), Value((num(element(c2_31555, 1.0)) * 0.55)), Value((num(element(c2_31555, 2.0)) * 0.55))});
(void)({ const Value t62756 = L2_31453; ({ const Value t62757[] = {({ const Value t62758[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62758, uint32_t(3)); }), ({ const Value t62759[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62759, uint32_t(3)); }), ({ const Value t62760[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62760, uint32_t(3)); }), ({ const Value t62761[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62761, uint32_t(3)); }), c2_31555, Value(3.0)}; invoke(t62756, NM(1605), SITE(38486), t62757, uint32_t(6)); }); });
(void)({ const Value t62762 = L2_31453; ({ const Value t62763[] = {({ const Value t62764[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62764, uint32_t(3)); }), ({ const Value t62765[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62765, uint32_t(3)); }), ({ const Value t62766[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62766, uint32_t(3)); }), ({ const Value t62767[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62767, uint32_t(3)); }), q2_31556, Value(3.0)}; invoke(t62762, NM(1605), SITE(38487), t62763, uint32_t(6)); }); });
(void)({ const Value t62768 = L2_31453; ({ const Value t62769[] = {({ const Value t62770[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62770, uint32_t(3)); }), ({ const Value t62771[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62771, uint32_t(3)); }), ({ const Value t62772[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62772, uint32_t(3)); }), ({ const Value t62773[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62773, uint32_t(3)); }), band5_31471, Value(3.0)}; invoke(t62768, NM(1605), SITE(38488), t62769, uint32_t(6)); }); });
(void)({ const Value t62774 = L2_31453; ({ const Value t62775[] = {({ const Value t62776[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62776, uint32_t(3)); }), ({ const Value t62777[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62777, uint32_t(3)); }), ({ const Value t62778[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62778, uint32_t(3)); }), ({ const Value t62779[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62779, uint32_t(3)); }), listed({Value((num(element(band5_31471, 0.0)) * 0.8)), Value((num(element(band5_31471, 1.0)) * 0.8)), Value((num(element(band5_31471, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62774, NM(1605), SITE(38489), t62775, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t62780[] = {Value((num(m3_31461) - x_31478)), add(m3_31461, Value(x_31478)), Value(o0_31476), Value(o1_31477), Value(top2_31479), Value((top2_31479 + 0.75)), roof4_31467}; call(box10_31459, undefined, t62780, uint32_t(7)); });
if (less(get(sc_31452, NM(307), SITE(38490)), Value(0.2), 1)) {
(void)({ const Value t62781[] = {Value((num(m3_31461) - x_31478)), add(m3_31461, Value(x_31478)), Value(o0_31476), Value(o1_31477), f3753(roof4_31467, sc_31452), Value((top2_31479 + 0.76))}; call(flat9_31458, undefined, t62781, uint32_t(6)); });
}
(void)({ const Value t62782[] = {Value(((num(m3_31461) - x_31478) - 0.03)), add(add(m3_31461, Value(x_31478)), Value(0.03)), Value((o0_31476 - 0.03)), Value((o1_31477 + 0.03)), Value((top2_31479 + (truthy(band22_31469) ? 0.38 : 0.2))), Value((top2_31479 + (truthy(band22_31469) ? 0.62 : 0.52))), band5_31471}; call(box10_31459, undefined, t62782, uint32_t(7)); });
if (truthy(band22_31469)) {
(void)({ const Value t62783[] = {Value(((num(m3_31461) - x_31478) - 0.03)), add(add(m3_31461, Value(x_31478)), Value(0.03)), Value((o0_31476 - 0.03)), Value((o1_31477 + 0.03)), Value((top2_31479 + 0.12)), Value((top2_31479 + 0.3)), band22_31469}; call(box10_31459, undefined, t62783, uint32_t(7)); });
}
}
}
}
for (Walk t62784(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t62784.next();) { Value s2_31558 = t62784.now();
for (Walk t62785(listed({Value(9.4), Value(14.6)})); t62785.next();) { Value o_31559 = t62785.now();
{
(void)({ const Value t62786 = L2_31453; ({ const Value t62787[] = {({ const Value t62788[] = {add(add(m3_31461, s2_31558), Value(0.8)), Value((num(o_31559) - 0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62788, uint32_t(3)); }), ({ const Value t62789[] = {add(add(m3_31461, s2_31558), Value(0.8)), add(o_31559, Value(0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62789, uint32_t(3)); }), ({ const Value t62790[] = {Value((num(add(m3_31461, s2_31558)) - 0.8)), add(o_31559, Value(0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62790, uint32_t(3)); }), ({ const Value t62791[] = {Value((num(add(m3_31461, s2_31558)) - 0.8)), Value((num(o_31559) - 0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62791, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t62786, NM(1605), SITE(38491), t62787, uint32_t(6)); }); });
(void)({ const Value t62792 = get(out8_31456, NM(226), SITE(38492)); ({ const Value t62793[] = {made(SHAPE(583), {({ const Value t62794[] = {add(m3_31461, s2_31558), o_31559, Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62794, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t62795[] = {add(m3_31461, s2_31558), o_31559, Value(0.06)}; call(a2_31457, undefined, t62795, uint32_t(3)); })})}; invoke(t62792, NM(5), SITE(38493), t62793, uint32_t(1)); }); });
}
}
}
Value R3_31480 = ({ const Value t62796[] = {w_31460, i_31454}; call(G.roomOf_926, undefined, t62796, uint32_t(2)); }); double b0_31481 = (num((truthy(R3_31480) ? get(R3_31480, NM(75), SITE(38494)) : Value((-6.0)))) - 0.1); Value b1_31482 = add((truthy(R3_31480) ? get(R3_31480, NM(76), SITE(38495)) : Value(7.0)), Value(0.1)); Value hi_31483 = add((truthy(R3_31480) ? get(R3_31480, NM(167), SITE(38496)) : Value(2.8)), Value(0.55)); Value wall4_31484 = ({ const Value t62800 = ({ Value t62798; t62798 = ({ const Value t62799 = R3_31480; if (t62799.none()) goto L62797; get(t62799, NM(317), SITE(38497)); }); L62797: t62798; }); truthy(t62800) ? t62800 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t62801[] = {Value((num(m3_31461) - num(b1_31482))), Value((num(m3_31461) - b0_31481)), Value((G.SHOP2_3166 + 0.05)), Value((G.SHOP2_3166 + 8.0)), Value(0.0), hi_31483, wall4_31484}; call(box10_31459, undefined, t62801, uint32_t(7)); });
(void)({ const Value t62802[] = {Value(((num(m3_31461) - num(b1_31482)) - 0.15)), Value(((num(m3_31461) - b0_31481) + 0.15)), Value((G.SHOP2_3166 + 0.1)), Value((G.SHOP2_3166 + 8.2)), hi_31483, add(hi_31483, Value(0.25)), f3753(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_31452)}; call(box10_31459, undefined, t62802, uint32_t(7)); });
(void)({ const Value t62803[] = {Value(((num(m3_31461) - num(b1_31482)) - 3.0)), Value(((num(m3_31461) - b0_31481) + 3.0)), ({ const Value t62804[] = {i_31454, m3_31461}; call(G.tar4_3168, undefined, t62804, uint32_t(2)); }), Value((G.SHOP2_3166 + 0.1)), G.WALK2_3159, Value(0.14), Value(5.0)}; call(flat9_31458, undefined, t62803, uint32_t(7)); });
(void)({ const Value t62805 = get(out8_31456, NM(419), SITE(38498)); ({ const Value t62806[] = {made(SHAPE(584), {TX(1126), i_31454, m3_31461, Value(1.0)}), made(SHAPE(584), {TX(2373), i_31454, Value((num(m3_31461) - 74.0)), Value(1.0)})}; invoke(t62805, NM(5), SITE(38499), t62806, uint32_t(2)); }); });
(void)({ const Value t62809 = ({ const Value t62808 = out8_31456; Value t62807 = get(t62808, NM(1489), SITE(38500)); if (!truthy(t62807)) { t62807 = Value(array()); set(t62808, NM(1489), t62807, SITE(38501)); } t62807; }); ({ const Value t62810[] = {made(SHAPE(585), {({ const Value t62811[] = {m3_31461, Value((G.SHOP2_3166 - 0.4)), Value(1.8)}; call(a2_31457, undefined, t62811, uint32_t(3)); })})}; invoke(t62809, NM(5), SITE(38502), t62810, uint32_t(1)); }); });
return undefined;
}
// hw 102267
double f3813(Value x_31853, Value s2_31775, Box* D9_31788) { Globals& G = *now_; 
Value u_31854 = ({ const Value t63774[] = {Value(({ double t63775 = (num(x_31853) - num(get(s2_31775, NM(304), SITE(39509)))); (t63775 / num(get(s2_31775, NM(30), SITE(39510)))); }))}; call(G.clamp_25, undefined, t63774, uint32_t(1)); });
return ({ double t63776 = (num(D9_31788->v) / 2.0); (t63776 * Jmin(1.0, (Jpow((Jmin(num(u_31854), ((1.0 - num(u_31854)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 102298
Value w3821(const Call& c) { (void)c;     Value v_31909 = c[0]; 
return element(v_31909, 1.0);
}
// dl 102750
double f3903(Value x_32332, Value b_32333, double sn_32299, Value sg_32289, double cs2_32298) { 
return ({ double t64364 = (num(x_32332) * sn_32299); (t64364 + (num((less(sg_32289, Value(0.0), 0) ? Value((-num(b_32333))) : b_32333)) * cs2_32298)); });
}
// at14 103531
Value f3975(Value X_32737, Value o_32738, Value h4_32739, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
Value p_32740 = f3974(X_32737, cache2_32653, sc_32646, S03_32650, out8_32648);
return listed({({ Value t65136 = get(p_32740, NM(0), SITE(40452)); add(t65136, Value((num(get(p_32740, NM(110), SITE(40453))) * num(o_32738)))); }), add(Value(({ Value t65137 = get(p_32740, NM(186), SITE(40454)); (num(t65137) - num(get(out8_32648, NM(33), SITE(40455)))); })), h4_32739), ({ Value t65138 = get(p_32740, NM(88), SITE(40456)); add(t65138, Value((num(get(p_32740, NM(97), SITE(40457))) * num(o_32738)))); })});
}
// G15 104226
Value f4056(double i2_33292, double y_33293, Value side7_33257, double s0_33251, Value l_33263, Value P14_33246) { 
return listed({Value(f4053(i2_33292, s0_33251, l_33263, P14_33246)), Value((num(side7_33257) * y_33293))});
}
// sx 106381
Value f4098(Value z_33534, Value A3_33503) { 
return ({ Value t66272 = get(A3_33503, NM(0), SITE(41197)); add(t66272, Value((num(z_33534) * num(get(A3_33503, NM(117), SITE(41198)))))); });
}
// deep4 106618
double f4145(Value q2_33781, double k_33760) { 
return (({ Value t66439 = element(q2_33781, 1.0); (num(t66439) - num(element(q2_33781, 0.0))); }) / k_33760);
}
// function 107010
Value w4222(const Call& c) { (void)c;     Value v_34199 = c[0]; Value q2_34200 = c[1]; 
return add(v_34199, element(get(q2_34200, NM(584), SITE(41827)), 1.0));
}
// function 107102
Value w4247(const Call& c) { (void)c;   const Value a2_34286 = c.fn->held_()[0]; const double near13_34291 = num(c.fn->held_()[1]);  Value q2_34295 = c[0]; 
return Value((std::fabs(({ Value t67544 = element(q2_34295, 1.0); (num(t67544) - num(get(a2_34286, NM(108), SITE(41861)))); })) < (near13_34291 + 1.5)));
}
// function 109798
Value w4342(const Call& c) { Globals& G = *now_; (void)c;   const double o_34780 = num(c.fn->held_()[0]); const Value P14_34779 = c.fn->held_()[1];  const Value t68263 = listOf(c[0]); Value y_34782 = element(t68263, 0.0); Value r_34783 = element(t68263, 1.0); Value n3_34784 = element(t68263, 2.0); Value j_34785 = c[1]; 
{ double i_34786 = 0.0;
for (; less(Value(i_34786), n3_34784, 0); (i_34786 = (i_34786 + 1.0))) {
{
double h4_34787 = (Jmod((({ double t68265 = (i_34786 * 37.0); (t68265 + (num(j_34785) * 53.0)); }) + (o_34780 * 11.0)), 17.0) / 17.0); double w_34788 = (equal(n3_34784, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t68266[] = {P14_34779, add(({ const Value t68267[] = {Value((-w_34788)), Value(w_34788), Value(({ double t68268 = i_34786; (t68268 / (num(n3_34784) - 1.0)); }))}; call(G.I_3411, undefined, t68267, uint32_t(3)); }), Value((3.0 * (h4_34787 - 0.5)))), add(y_34782, Value((4.0 * (h4_34787 - 0.5)))), Value((num(r_34783) * (0.84 + (0.2 * h4_34787)))), Value((({ double t68269 = i_34786; (t68269 + (num(j_34785) * 3.0)); }) + o_34780))}; call(G.LOG_3496, undefined, t68266, uint32_t(5)); });
}
} }
return undefined;
}
// function 124610
Value w4377(const Call& c) { (void)c;   const Value at14_34987 = c.fn->held_()[0];  Value q2_35009 = c[0]; 
return f4374(({ Arr* t68927 = array(1); spread(t68927, q2_35009); const Value t68927r = call(at14_34987, undefined, t68927->a, uint32_t(t68927->n)); keep(t68927); t68927r; }));
}
// even 125166
Value f4386(Value n3_35054, double m3_35055) { 
if (less(n3_35054, Value(m3_35055), 2)) {
return n3_35054;
}
{ double k_35056 = m3_35055;
for (; (k_35056 > 1.0); (k_35056 = (k_35056 - 1.0))) {
if ((Jmod(num(n3_35054), k_35056) == 0.0)) {
return Value(k_35056);
}
} }
return Value(0.0);
}
// function 134424
Value w4464(const Call& c) { (void)c;     Value v_35622 = c[0]; 
return Value((num(v_35622) * 0.8));
}
// rename 135262
Value f4478(Value c2_35658, Value v_35659) { Globals& G = *now_; 
Value n3_35660 = call(G.all5_4110, undefined, nullptr, uint32_t(0)); Value t_35661 = ({ const Value t70062[] = {v_35659}; call(G.clean2_4111, undefined, t70062, uint32_t(1)); });
if ((!truthy(t_35661) || equal(t_35661, get(get(c2_35658, NM(1150), SITE(43123)), NM(18), SITE(43124))))) {
(void)eraseAt(n3_35660, get(c2_35658, NM(92), SITE(43125)));
} else {
(void)({ const Value t70063 = t_35661; put(n3_35660, get(c2_35658, NM(92), SITE(43126)), t70063); t70063; });
}
(void)({ const Value t70064 = G.store4_4106; ({ const Value t70065[] = {TX(2555), n3_35660}; invoke(t70064, NM(162), SITE(43127), t70065, uint32_t(2)); }); });
return ({ const Value t70066[] = {c2_35658}; call(G.called_4113, undefined, t70066, uint32_t(1)); });
}
// function 143400
Value w4532(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_36044 = c[0]; 
return ({ const Value t70665 = listed({TX(2595), TX(2596)}); ({ const Value t70666[] = {get(element(FAULTS2_35932->v, get(x2_36044, NM(166), SITE(43604))), NM(1736), SITE(43605))}; invoke(t70665, NM(249), SITE(43606), t70666, uint32_t(1)); }); });
}
// leftovers 144659
Value f4733(Value s2_36647) { 
Value jobs_36648 = Value(array());
Value n3_36649 = get(s2_36647, NM(1885), SITE(45326));
for (Walk t72554(get(s2_36647, NM(1375), SITE(45327))); t72554.next();) { Value c2_36650 = t72554.now();
if (truthy(get(c2_36650, NM(1841), SITE(45328)))) {
{ double k_36651 = 0.0;
for (; (({ double t72556 = k_36651; less(Value(t72556), get(get(c2_36650, NM(1841), SITE(45329)), NM(37), SITE(45330)), 0); }) && less(n3_36649, Value(0.0), 1)); (k_36651 = (k_36651 + 1.0)), (n3_36649 = Value((num(n3_36649) - 1.0)))) {
(void)({ const Value t72557 = jobs_36648; ({ const Value t72558[] = {get(c2_36650, NM(1), SITE(45331))}; invoke(t72557, NM(5), SITE(45332), t72558, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(741), {jobs_36648, Value(({ Value t72559 = n3_36649; Jmin(num(t72559), (3.0 - num(get(s2_36647, NM(1923), SITE(45333))))); }))});
}
// cat 148297
Value f4979(Value p_37508, Value t_37509, Value s2_37510) { if (missing(s2_37510)) s2_37510 = Value(object()); 
Value f3_37511 = TX(3663); double tail3_37512 = (std::sin((num(t_37509) * 1.3)) * 0.05); bool blink2_37513 = (Jmod(num(t_37509), 5.3) < 0.15); Value up6_37514 = get(s2_37510, NM(2081), SITE(47903));
(void)({ const Value t75417 = p_37508; ({ const Value t75418[] = {glue({TX(3664), Value((0.37 + tail3_37512)), TX(3665), Value((0.36 + tail3_37512)), TX(3666), Value((0.33 + tail3_37512)), TX(3667)}), Value(0.0), f3_37511, Value(0.035)}; invoke(t75417, NM(766), SITE(47904), t75418, uint32_t(4)); }); });
(void)({ const Value t75419 = p_37508; ({ const Value t75420[] = {TX(3668), f3_37511}; invoke(t75419, NM(766), SITE(47905), t75420, uint32_t(2)); }); });
(void)({ const Value t75421 = p_37508; ({ const Value t75422[] = {TX(3669), f3_37511}; invoke(t75421, NM(766), SITE(47906), t75422, uint32_t(2)); }); });
(void)({ const Value t75423 = p_37508; ({ const Value t75424[] = {TX(3670), f3_37511, f3_37511, Value(0.008)}; invoke(t75423, NM(766), SITE(47907), t75424, uint32_t(4)); }); });
(void)({ const Value t75425 = p_37508; ({ const Value t75426[] = {TX(3671), TX(3672), Value(0.0)}; invoke(t75425, NM(766), SITE(47908), t75426, uint32_t(3)); }); });
for (Walk t75427(listed({Value(0.065), Value(0.13)})); t75427.next();) { Value a2_37515 = t75427.now();
if (blink2_37513) { (void)({ const Value t75428 = p_37508; ({ const Value t75429[] = {listed({listed({Value((num(a2_37515) - 0.014)), Value(0.2)}), listed({add(a2_37515, Value(0.014)), Value(0.2)})}), TX(1643), Value(0.006)}; invoke(t75428, NM(168), SITE(47909), t75429, uint32_t(3)); }); });
 } else { (void)({ const Value t75430 = p_37508; ({ const Value t75431[] = {a2_37515, Value(0.2), Value(0.015), Value((truthy(up6_37514) ? 0.018 : 0.012)), TX(3673), Value(0.0)}; invoke(t75430, NM(599), SITE(47910), t75431, uint32_t(6)); }); });
 }
}
(void)({ const Value t75432 = p_37508; ({ const Value t75433[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3674), Value(0.0)}; invoke(t75432, NM(584), SITE(47911), t75433, uint32_t(3)); }); });
return undefined;
}
Value w4979(const Call& c) { (void)c;  return Value(f4979(c[0], c[1], c[2])); }
// function 148528
Value w4999(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_37585 = c.fn->held_()[0]; const Value t_37592 = c.fn->held_()[1]; const double run9_37593 = num(c.fn->held_()[2]); const Value y02_37588 = c.fn->held_()[3];  Value p_37597 = c[0]; 
(void)({ const Value t75551 = p_37597; ({ const Value t75552[] = {Value((num(ex_37585) - 0.23)), Value(0.0), Value(function(w5000, "", 1, {t_37592}, 2))}; invoke(t75551, NM(410), SITE(47989), t75552, uint32_t(3)); }); });
if ((run9_37593 > 0.03)) {
(void)({ const Value t75553 = p_37597; ({ const Value t75554[] = {listed({listed({ex_37585, y02_37588}), listed({add(ex_37585, Value((0.005 * std::sin((num(t_37592) * 23.0))))), ({ const Value t75555[] = {y02_37588, Value(0.1), ({ const Value t75556[] = {t_37592, Value(0.6), Value(0.8)}; call(G.S16_4620, undefined, t75556, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75555, uint32_t(3)); })})}), TX(3680), Value((0.008 + (0.016 * run9_37593)))}; invoke(t75553, NM(168), SITE(47990), t75554, uint32_t(3)); }); });
}
return undefined;
}
// at 149434
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37885 = num(c.fn->held_()[0]); const Value clear2_37886 = c.fn->held_()[1]; const Value G15_37883 = c.fn->held_()[2]; const Value d_37884 = c.fn->held_()[3]; const Value mx_37888 = c.fn->held_()[4];  Value t_37889 = c[0]; 
Value y_37890 = ({ const Value t76238[] = {Value(y02_37885), clear2_37886, ({ const Value t76239[] = {t_37889, Value(0.25), Value(2.7)}; call(G.S17_4636, undefined, t76239, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76238, uint32_t(3)); }); Value x_37891 = ({ Value t76242 = get(G15_37883, NM(1842), SITE(48347)); add(t76242, Value(({ double t76241 = (num(d_37884) * 1.0); (t76241 * num(({ const Value t76240[] = {t_37889, Value(3.0), Value(4.4)}; call(G.S17_4636, undefined, t76240, uint32_t(3)); }))); }))); }); double pull2_37892 = (truthy(({ const Value t76243[] = {t_37889, Value(0.25), Value(2.7)}; call(G.on4_4637, undefined, t76243, uint32_t(3)); })) ? 1.0 : 0.0); double sw_37893 = (less(t_37889, Value(3.0), 1) ? ({ double t76244 = (0.04 * std::sin(((num(t_37889) - 3.0) * 5.0))); (t76244 * std::exp(((-(num(t_37889) - 3.0)) * 0.7))); }) : 0.0); Value m3_37894 = ({ Value t76245 = listed({listed({Value(0.0), mx_37888, TX(3827)}), listed({Value(2.9), mx_37888, TX(3827)}), listed({Value(4.4), add(mx_37888, Value((num(d_37884) * 0.35))), TX(752)})}); f4980(t_37889, TX(2731), t76245, made(SHAPE(177), {Value((-num(d_37884)))})); });
if (less(t_37889, Value(2.8), 0)) {
(void)({ const Value t76246[] = {m3_37894, Value((({ double t76247 = (num(get(G15_37883, NM(1842), SITE(48348))) * num(d_37884)); Jmax(t76247, ((num(mx_37888) * num(d_37884)) - 0.55)); }) * num(d_37884))), t_37889}; call(G.haul2_4689, undefined, t76246, uint32_t(3)); });
}
if (truthy(({ const Value t76248[] = {t_37889, Value(2.9), Value(4.4)}; call(G.on4_4637, undefined, t76248, uint32_t(3)); }))) {
{
(void)({ const double t76249 = (-num(d_37884)); set(m3_37894, NM(96), Value(t76249), SITE(48349)); t76249; });
(void)({ const double t76250 = (((-(num(get(m3_37894, NM(0), SITE(48350))) - num(mx_37888))) * num(d_37884)) / 0.42); set(m3_37894, NM(93), Value(t76250), SITE(48351)); t76250; });
(void)({ const double t76251 = 1.0; set(m3_37894, NM(619), Value(t76251), SITE(48352)); t76251; });
(void)({ const Value t76252 = made(SHAPE(79), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_37894, NM(614), t76252, SITE(48353)); t76252; });
}
}
return made(SHAPE(824), {made(SHAPE(825), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_37894}), listed({({ const Value t76253[] = {G15_37883, get(G15_37883, NM(92), SITE(48354)), y_37890, x_37891, get(G15_37883, NM(186), SITE(48355)), t_37889, Value(pull2_37892), made(SHAPE(826), {Value(sw_37893)}), d_37884}; call(G.slung_4688, undefined, t76253, uint32_t(9)); })}), (truthy(pull2_37892) ? listed({({ const Value t76254[] = {add(x_37891, Value((num(d_37884) * 0.1))), Value((({ double t76255 = (num(get(G15_37883, NM(1842), SITE(48356))) * num(d_37884)); Jmax(t76255, ((num(mx_37888) * num(d_37884)) - 0.55)); }) * num(d_37884))), t_37889}; call(G.handchain_4691, undefined, t76254, uint32_t(3)); })}) : Value(array()))});
}
// function 149885
Value w5123(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38048 = c[0]; 
(void)({ const Value t76717 = p3_38048; ({ const Value t76718[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t76719[] = {TX(3882)}; call(dim10_37963, undefined, t76719, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t76717, NM(108), SITE(48598), t76718, uint32_t(7)); }); });
(void)({ const Value t76720 = p3_38048; ({ const Value t76721[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t76722[] = {TX(3883)}; call(dim10_37963, undefined, t76722, uint32_t(1)); })}; invoke(t76720, NM(108), SITE(48599), t76721, uint32_t(5)); }); });
return undefined;
}
// sh3 150568
Value f5154(Value p2_38165) { 
(void)({ const Value t77210 = p2_38165; ({ const Value t77211[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3983)}; invoke(t77210, NM(108), SITE(48849), t77211, uint32_t(5)); }); });
for (Walk t77212(listed({Value(0.12), Value(1.52)})); t77212.next();) { Value a2_38166 = t77212.now();
{
(void)({ const Value t77213 = p2_38165; ({ const Value t77214[] = {listed({listed({a2_38166, Value(0.0)}), listed({a2_38166, Value((-0.14))})}), TX(1618), Value(0.016)}; invoke(t77213, NM(168), SITE(48850), t77214, uint32_t(3)); }); });
(void)({ const Value t77215 = p2_38165; ({ const Value t77216[] = {listed({listed({a2_38166, Value((-0.13))}), listed({add(a2_38166, Value(0.1)), Value(0.0)})}), TX(1618), Value(0.01)}; invoke(t77215, NM(168), SITE(48851), t77216, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5154(const Call& c) { (void)c;  return Value(f5154(c[0])); }
// function 150977
Value w5207(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38263 = c[0]; 
(void)({ const Value t77540 = p2_38263; ({ const Value t77541[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t77540, NM(289), SITE(49035), t77541, uint32_t(3)); }); });
(void)({ const Value t77542 = p2_38263; ({ const Value t77543[] = {TX(4079), TX(4080)}; invoke(t77542, NM(766), SITE(49036), t77543, uint32_t(2)); }); });
{ double n3_38264 = 0.0;
for (; (n3_38264 < 12.0); (n3_38264 = (n3_38264 + 1.0))) {
{
double q2_38265 = (M_PI * (0.12 + (n3_38264 * 0.066)));
(void)({ const Value t77545 = p2_38263; ({ const Value t77546[] = {listed({listed({Value((std::cos(q2_38265) * 0.08)), Value((0.02 + (std::sin(q2_38265) * 0.08)))}), listed({Value((std::cos(q2_38265) * 0.115)), Value((0.02 + (std::sin(q2_38265) * 0.115)))})}), TX(4081), Value(0.006)}; invoke(t77545, NM(168), SITE(49037), t77546, uint32_t(3)); }); });
}
} }
(void)({ const Value t77547 = p2_38263; ({ const Value t77548[] = {Value(0.12), Value(0.022), Value(0.009), TX(4082), Value(0.0)}; invoke(t77547, NM(94), SITE(49038), t77548, uint32_t(5)); }); });
(void)({ const Value t77549 = p2_38263; ({ const Value t77550[] = {Value(0.085), Value(0.045), Value(0.005), TX(4082), Value(0.0)}; invoke(t77549, NM(94), SITE(49039), t77550, uint32_t(5)); }); });
for (Walk t77551(listed({Value((-0.05)), Value(0.04)})); t77551.next();) { Value d_38266 = t77551.now();
(void)({ const Value t77552 = p2_38263; ({ const Value t77553[] = {listed({listed({d_38266, Value(0.012)}), listed({add(d_38266, Value((0.015 * std::sin(({ double t77554 = (num(t_38248) * 9.0); (t77554 + (num(d_38266) * 50.0)); }))))), Value(0.0)})}), TX(4083), Value(0.01)}; invoke(t77552, NM(168), SITE(49040), t77553, uint32_t(3)); }); });
}
return undefined;
}
// planOf2 158006
Value f5640(Value raced_39875, Value cups2_39876) { Globals& G = *now_; 
Value P14_39877 = made(SHAPE(989), {Value(array()), listed({listed({Value(0.0), TX(2726)})}), Value(array()), listed({listed({Value(2.4), TX(4374), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_39878 = get(P14_39877, NM(527), SITE(51016));
Box* t_39879 = box(Value(0.55));
(void)({ const Value t80541 = H6_39878; ({ const Value t80542[] = {({ Arr* t80543 = array(3); t80543->push(Value(0.1)); spread(t80543, G.OFF4_5083); t80543->push(TX(4375)); Value{t80543}; })}; invoke(t80541, NM(5), SITE(51017), t80542, uint32_t(1)); }); });
{ double n3_39880 = ({ double t80545 = G.WEEKS2_5085; (t80545 - G.LEFT3_5086); });
for (; ({ double t80546 = n3_39880; (t80546 < G.WEEKS2_5085); }); (n3_39880 = (n3_39880 + 1.0))) {
{
const Value t80548 = listOf(({ const Value t80547[] = {Value(n3_39880)}; call(G.cell2_5089, undefined, t80547, uint32_t(1)); })); Value x_39881 = element(t80548, 0.0); Value y_39882 = element(t80548, 1.0); Value W8_39883 = element(t80548, 2.0); Value h4_39884 = element(t80548, 3.0); double a2_39885 = (num(W8_39883) * 0.3); double b_39886 = (num(h4_39884) * 0.28);
(void)({ const Value t80549 = H6_39878; ({ const Value t80550[] = {listed({t_39879->v, Value((num(x_39881) - a2_39885)), add(y_39882, Value(b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.15)), add(x_39881, Value(a2_39885)), Value((num(y_39882) - b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.24)), add(x_39881, Value(a2_39885)), add(y_39882, Value(b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.39)), Value((num(x_39881) - a2_39885)), Value((num(y_39882) - b_39886)), TX(4375)})}; invoke(t80549, NM(5), SITE(51018), t80550, uint32_t(4)); }); });
(void)({ const Value t80551 = get(P14_39877, NM(447), SITE(51019)); ({ const Value t80552[] = {listed({t_39879->v, Value(n3_39880)})}; invoke(t80551, NM(5), SITE(51020), t80552, uint32_t(1)); }); });
(void)({ const Value t80553 = get(P14_39877, NM(2017), SITE(51021)); ({ const Value t80554[] = {listed({t_39879->v, TX(4267), Value(4.0), Value(0.75), Value(0.0), add(t_39879->v, Value(0.16))}), listed({add(t_39879->v, Value(0.24)), TX(4267), Value(3.0), Value(0.75), Value(0.0), add(t_39879->v, Value(0.4))})}; invoke(t80553, NM(5), SITE(51022), t80554, uint32_t(2)); }); });
(void)(t_39879->v = ({ Value t80555 = t_39879->v; add(t80555, Value(G.STEP12_5087)); }));
}
} }
(void)(t_39879->v = add(t_39879->v, Value(0.05)));
(void)({ const Value t80556 = H6_39878; ({ const Value t80557[] = {({ Arr* t80558 = array(3); t80558->push(t_39879->v); spread(t80558, G.OFF4_5083); t80558->push(Value(0.0)); Value{t80558}; })}; invoke(t80556, NM(5), SITE(51023), t80557, uint32_t(1)); }); });
if (truthy(raced_39875)) {
{
(void)({ const Value t80559 = H6_39878; ({ const Value t80560[] = {({ Arr* t80561 = array(3); t80561->push(add(t_39879->v, Value(0.05))); spread(t80561, G.OFF4_5083); t80561->push(TX(4376)); Value{t80561}; }), listed({add(t_39879->v, Value(0.7)), add(element(G.NAIL_5082, 0.0), Value(0.004)), add(element(G.NAIL_5082, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_39879->v, Value(1.0)), add(element(G.NAIL_5082, 0.0), Value(0.05)), add(element(G.NAIL_5082, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t80562 = array(3); t80562->push(add(t_39879->v, Value(1.4))); spread(t80562, G.OFF4_5083); t80562->push(Value(0.0)); Value{t80562}; })}; invoke(t80559, NM(5), SITE(51024), t80560, uint32_t(4)); }); });
(void)({ const Value t80563 = add(t_39879->v, Value(0.7)); set(P14_39877, NM(2188), t80563, SITE(51025)); t80563; });
(void)({ const Value t80564 = get(P14_39877, NM(2017), SITE(51026)); ({ const Value t80565[] = {listed({get(P14_39877, NM(2188), SITE(51027)), TX(683), Value(2.0), Value(0.9)}), listed({add(get(P14_39877, NM(2188), SITE(51028)), Value(0.05)), TX(4153), Value((-5.0)), Value(0.9)})}; invoke(t80564, NM(5), SITE(51029), t80565, uint32_t(2)); }); });
(void)(t_39879->v = add(t_39879->v, Value(1.4)));
}
}
if (truthy(cups2_39876)) {
{
(void)({ const Value t80566 = H6_39878; ({ const Value t80567[] = {({ Arr* t80568 = array(3); t80568->push(add(t_39879->v, Value(0.1))); spread(t80568, G.OFF4_5083); t80568->push(TX(613)); Value{t80568}; }), listed({add(t_39879->v, Value(1.1)), add(element(G.CUP_5084, 0.0), Value(0.04)), add(element(G.CUP_5084, 1.0), Value(0.012)), TX(613)}), listed({add(t_39879->v, Value(1.3)), add(element(G.CUP_5084, 0.0), Value(0.04)), element(G.CUP_5084, 1.0), Value(0.0)}), listed({add(t_39879->v, Value(1.55)), add(element(G.CUP_5084, 0.0), Value(0.1)), add(element(G.CUP_5084, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t80569 = array(3); t80569->push(add(t_39879->v, Value(2.1))); spread(t80569, G.OFF4_5083); t80569->push(Value(0.0)); Value{t80569}; })}; invoke(t80566, NM(5), SITE(51030), t80567, uint32_t(5)); }); });
(void)({ const Value t80570 = add(t_39879->v, Value(1.3)); set(P14_39877, NM(162), t80570, SITE(51031)); t80570; });
(void)({ const Value t80571 = get(P14_39877, NM(2017), SITE(51032)); ({ const Value t80572[] = {listed({get(P14_39877, NM(162), SITE(51033)), TX(4148), Value((-2.0)), Value(0.4)})}; invoke(t80571, NM(5), SITE(51034), t80572, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(2.1)));
(void)({ const Value t80573 = t_39879->v; set(P14_39877, NM(1187), t80573, SITE(51035)); t80573; });
(void)({ const Value t80574 = G.FIRE_5091; ({ const Value t80575[] = {Value(function(w5641, "", 2, {P14_39877, Value(reinterpret_cast<uint64_t>(t_39879), 0)}, 2))}; invoke(t80574, NM(12), SITE(51036), t80575, uint32_t(1)); }); });
(void)({ const Value t80576 = get(P14_39877, NM(2017), SITE(51037)); ({ const Value t80577[] = {listed({add(t_39879->v, Value(0.7)), TX(781), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t80576, NM(5), SITE(51038), t80577, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(5.6)));
}
} else {
{
(void)({ const Value t80578 = get(P14_39877, NM(2017), SITE(51039)); ({ const Value t80579[] = {listed({add(t_39879->v, Value(0.9)), TX(4124), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t80578, NM(5), SITE(51040), t80579, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(2.2)));
}
}
(void)({ const double t80580 = Jmax(num(t_39879->v), 8.4); set(P14_39877, NM(65), Value(t80580), SITE(51041)); t80580; });
return P14_39877;
}
// bare5 162466
Value f5705() { Globals& G = *now_; 
bool h4_40059 = ((!!truthy(get(G.pad_5371, NM(81), SITE(51960))) && !!truthy(get(get(G.S36_5175, NM(2254), SITE(51961)), NM(1427), SITE(51962)))) && !truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t81407 = get(G.body2_5149, NM(43), SITE(51963)); ({ const Value t81408[] = {TX(4392)}; invoke(t81407, NM(2240), SITE(51964), t81408, uint32_t(1)); }); }), Value(h4_40059))) {
{
(void)({ const Value t81409 = get(G.body2_5149, NM(43), SITE(51965)); ({ const Value t81410[] = {TX(4392), Value(h4_40059)}; invoke(t81409, NM(44), SITE(51966), t81410, uint32_t(2)); }); });
if (truthy(get(G.S36_5175, NM(910), SITE(51967)))) {
{
(void)({ Value t81412 = G.mini_5163; ({ const Value t81411 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t81412, NM(2202), t81411, SITE(51968)); t81411; }); });
(void)({ const Value t81413 = G.mini_5163; ({ const Value t81414[] = {get(G.S36_5175, NM(910), SITE(51969)), get(get(get(G.S36_5175, NM(910), SITE(51970)), NM(2018), SITE(51971)), NM(2193), SITE(51972))}; invoke(t81413, NM(2203), SITE(51973), t81414, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t81417 = G.tour_5348; ({ const double t81416 = ({ const double t81415 = 0.0; set(G.strip3_5167, NM(2259), Value(t81415), SITE(51974)); t81415; }); set(t81417, NM(2259), Value(t81416), SITE(51975)); t81416; }); });
return undefined;
}
// hints 162485
Value f5706() { Globals& G = *now_; 
(void)f5705();
(void)({ const Value t81418 = get(G.body2_5149, NM(43), SITE(51976)); ({ const Value t81419[] = {TX(4524), Value(!!truthy(get(G.pad_5371, NM(81), SITE(51977))))}; invoke(t81418, NM(44), SITE(51978), t81419, uint32_t(2)); }); });
for (Walk t81420(listed({listed({TX(4525), TX(780)}), listed({TX(4526), TX(4456)}), listed({TX(4527), TX(4528)}), listed({TX(4529), TX(4530)}), listed({TX(4523), TX(17)}), listed({TX(4508), (equal(get(G.S36_5175, NM(1000), SITE(51983)), TX(2631)) ? (truthy(get(get(G.pad_5371, NM(41), SITE(51979)), NM(2278), SITE(51980))) ? TX(4531) : TX(4532)) : (truthy(get(get(G.pad_5371, NM(41), SITE(51981)), NM(2214), SITE(51982))) ? TX(4533) : TX(4530)))}), listed({TX(4534), TX(4369)}), listed({TX(4535), TX(4321)}), listed({TX(4536), TX(309)}), listed({TX(4537), TX(1324)}), listed({TX(4538), TX(4539)}), listed({TX(4540), TX(189)}), listed({TX(4541), TX(4488)}), listed({TX(4542), TX(4489)}), listed({TX(4487), TX(242)})})); t81420.next();) { const Value t81421 = listOf(t81420.now()); Value q2_40060 = element(t81421, 0.0); Value a2_40061 = element(t81421, 1.0);
{
Value n3_40062 = (truthy(get(G.pad_5371, NM(81), SITE(51986))) ? ({ const Value t81422 = G.pad_5371; ({ const Value t81423[] = {element(({ const Value t81424[] = {element(get(G.pad_5371, NM(41), SITE(51984)), a2_40061)}; call(G.codes_4305, undefined, t81424, uint32_t(1)); }), 0.0)}; invoke(t81422, NM(18), SITE(51985), t81423, uint32_t(1)); }); }) : TX(26));
Value s2_40063 = ({ const Value t81433 = ({ const Value t81431 = ({ const Value t81429 = ({ const Value t81427 = ({ const Value t81425 = n3_40062; ({ const Value t81426[] = {regex(TX(4543), ""), TX(4544)}; invoke(t81425, NM(1515), SITE(51987), t81426, uint32_t(2)); }); }); ({ const Value t81428[] = {TX(780), TX(4545)}; invoke(t81427, NM(1515), SITE(51988), t81428, uint32_t(2)); }); }); ({ const Value t81430[] = {TX(2568), TX(4546)}; invoke(t81429, NM(1515), SITE(51989), t81430, uint32_t(2)); }); }); ({ const Value t81432[] = {TX(35), TX(4547)}; invoke(t81431, NM(1515), SITE(51990), t81432, uint32_t(2)); }); }); ({ const Value t81434[] = {TX(32), TX(4548)}; invoke(t81433, NM(1515), SITE(51991), t81434, uint32_t(2)); }); });
{
Value m3_40064 = (equal(q2_40060, TX(4549)) ? TX(26) : n3_40062);
(void)({ const Value t81436 = get(({ const Value t81435[] = {q2_40060}; call(G.__5148, undefined, t81435, uint32_t(1)); }), NM(43), SITE(51992)); ({ const Value t81437[] = {TX(4550), Value(!!truthy(m3_40064))}; invoke(t81436, NM(44), SITE(51993), t81437, uint32_t(2)); }); });
}
(void)({ Value t81440 = get(({ const Value t81438[] = {q2_40060}; call(G.__5148, undefined, t81438, uint32_t(1)); }), NM(2256), SITE(51995)); ({ const Value t81439 = ((!equal(q2_40060, TX(4536)) && !equal(q2_40060, TX(4537))) ? n3_40062 : (less(lengthOf(s2_40063, SITE(51994)), Value(4.0), 1) ? TX(26) : s2_40063)); set(t81440, NM(716), t81439, SITE(51996)); t81439; }); });
}
}
return undefined;
}
// r1 27
Value w5735(const Call& c) { (void)c;     Value v_40164 = c[0]; 
return Value((Jround((num(v_40164) * 10.0)) / 10.0));
}
// function 30
Value w5737(const Call& c) { (void)c;     Value p_40168 = c[0]; Value q2_40169 = c[1]; 
return Value((num(p_40168) - num(q2_40169)));
}
// function 89
Value w5750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t82292 = self; ({ const Value t82293[] = {TX(4668)}; invoke(t82292, NM(1934), SITE(52990), t82293, uint32_t(1)); }); });
}
// thing2 1004
Value f5851(double X_40657, double z_40658, double W8_40659, double H6_40660, Value col_40661, bool round13_40662, Value k_40663, Value f3_40608, Value dz_40609, double sm_40624, Value PX_40610, Value PY_40611, Value world_40612, Value q2_40622, Value box10_40618, Value right_40619, Value open10_40625, Value c2_40607, Value css11_40615) { Globals& G = *now_; if (missing(k_40663)) k_40663 = Value(1.0); 
double m3_40664 = (num(f3_40608) / num(add(Value(z_40658), dz_40609))); double sx_40665 = (sm_40624 * m3_40664); double w_40666 = (W8_40659 * m3_40664); Value x_40667 = ({ const Value t83428[] = {Value(X_40657), Value(z_40658)}; call(PX_40610, undefined, t83428, uint32_t(2)); }); Value y_40668 = ({ const Value t83429[] = {({ const Value t83430 = world_40612; ({ const Value t83431[] = {Value(X_40657)}; invoke(t83430, NM(344), SITE(53956), t83431, uint32_t(1)); }); }), Value(z_40658)}; call(PY_40611, undefined, t83429, uint32_t(2)); }); double a2_40669 = (((w_40666 / (w_40666 + sx_40665)) * num(q2_40622)) * num(k_40663));
if (((({ Value t83432 = add(add(x_40667, Value(w_40666)), Value(sx_40665)); less(t83432, get(box10_40618, NM(0), SITE(53957)), 0); }) || less(Value(((num(x_40667) - w_40666) - sx_40665)), right_40619, 1)) || !truthy(({ const Value t83433[] = {Value(X_40657)}; call(open10_40625, undefined, t83433, uint32_t(1)); })))) {
return undefined;
}
double h4_40670 = (H6_40660 * m3_40664); double x02_40671 = (num(x_40667) - ((w_40666 + sx_40665) / 2.0)); Value x12_40672 = add(x_40667, Value(((w_40666 + sx_40665) / 2.0))); Value g_40673 = ({ const Value t83434 = c2_40607; ({ const Value t83435[] = {Value(x02_40671), Value(0.0), x12_40672, Value(0.0)}; invoke(t83434, NM(233), SITE(53958), t83435, uint32_t(4)); }); }); Value e_40674 = ({ const Value t83436[] = {Value((sx_40665 / (w_40666 + sx_40665))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t83436, uint32_t(3)); });
(void)({ const Value t83437 = g_40673; ({ const Value t83438[] = {Value(0.0), ({ const Value t83439[] = {col_40661, Value(0.0)}; call(css11_40615, undefined, t83439, uint32_t(2)); })}; invoke(t83437, NM(234), SITE(53959), t83438, uint32_t(2)); }); });
(void)({ const Value t83440 = g_40673; ({ const Value t83441[] = {e_40674, ({ const Value t83442[] = {col_40661, Value(a2_40669)}; call(css11_40615, undefined, t83442, uint32_t(2)); })}; invoke(t83440, NM(234), SITE(53960), t83441, uint32_t(2)); }); });
(void)({ const Value t83443 = g_40673; ({ const Value t83444[] = {Value((1.0 - num(e_40674))), ({ const Value t83445[] = {col_40661, Value(a2_40669)}; call(css11_40615, undefined, t83445, uint32_t(2)); })}; invoke(t83443, NM(234), SITE(53961), t83444, uint32_t(2)); }); });
(void)({ const Value t83446 = g_40673; ({ const Value t83447[] = {Value(1.0), ({ const Value t83448[] = {col_40661, Value(0.0)}; call(css11_40615, undefined, t83448, uint32_t(2)); })}; invoke(t83446, NM(234), SITE(53962), t83447, uint32_t(2)); }); });
(void)({ const Value t83449 = g_40673; set(c2_40607, NM(49), t83449, SITE(53963)); t83449; });
if (round13_40662) {
{
(void)({ const Value t83450 = c2_40607; invoke(t83450, NM(141), SITE(53964), nullptr, uint32_t(0)); });
(void)({ const Value t83451 = c2_40607; ({ const Value t83452[] = {x_40667, y_40668, Value(((w_40666 + sx_40665) / 2.0)), Value(h4_40670), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t83451, NM(142), SITE(53965), t83452, uint32_t(7)); }); });
(void)({ const Value t83453 = c2_40607; invoke(t83453, NM(143), SITE(53966), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t83454 = c2_40607; ({ const Value t83455[] = {Value(x02_40671), Value((num(y_40668) - h4_40670)), Value((num(x12_40672) - x02_40671)), Value((h4_40670 + 4.0))}; invoke(t83454, NM(243), SITE(53967), t83455, uint32_t(4)); }); });
}
return undefined;
}
// setCar 1579
Value w5900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_40897 = c[0]; 
(void)({ const Value t84009 = ({ const Value t84008[] = {car3_40897}; call(G.channels_136, undefined, t84008, uint32_t(1)); }); set(self, NM(201), t84009, SITE(54526)); t84009; });
(void)({ const Value t84010 = Value(object()); set(self, NM(2442), t84010, SITE(54527)); t84010; });
(void)({ const Value t84011 = get(self, NM(737), SITE(54528)); invoke(t84011, NM(161), SITE(54529), nullptr, uint32_t(0)); });
(void)({ const bool t84012 = true; set(get(self, NM(64), SITE(54530)), NM(2260), Value(t84012), SITE(54531)); t84012; });
return undefined;
}
// function 1610
Value w5907(const Call& c) { (void)c;   const Value twice_40920 = c.fn->held_()[0];  Value i_40922 = c[0]; 
return Value(!truthy(({ const Value t84050 = twice_40920; ({ const Value t84051[] = {i_40922}; invoke(t84050, NM(249), SITE(54560), t84051, uint32_t(1)); }); })));
}
// function 1767
Value w5937(const Call& c) { (void)c;   const double cols_41043 = num(c.fn->held_()[0]); const Value cw_41047 = c.fn->held_()[1]; const Value one7_41042 = c.fn->held_()[2]; const double y02_41054 = num(c.fn->held_()[3]); const double ch2_41052 = num(c.fn->held_()[4]);  Value i_41056 = c[0]; 
return listed({Value(({ double t84322 = Jmod(num(i_41056), cols_41043); (t84322 * num(add(cw_41047, Value((truthy(one7_41042) ? 11.0 : 14.0))))); })), Value((y02_41054 + (double(i32((num(i_41056) / cols_41043)) | i32(0.0)) * ch2_41052)))});
}
// function 1947
Value w5959(const Call& c) { (void)c;     Value d_41162 = c[0]; 
return get(d_41162, NM(29), SITE(54987));
}
// constructor 2023
Value w5972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41214 = c[0]; 
(void)({ const Value t84646 = ({ const Value t84645[] = {el2_41214}; construct(G.Surface_130, t84645, uint32_t(1)); }); set(self, NM(64), t84646, SITE(55073)); t84646; });
return self;
}
// live 2215
Value w5997(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value DIN3_41254 = c.fn->held_()[2]; const Value num22_41251 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6];  Value p_41376 = c[0]; Value S37_41377 = c[1]; Value D9_41378 = c[2]; Value v_41379 = c[3]; 
Value t_41380 = get(v_41379, NM(104), SITE(55258)); Value R3_41381 = TX(4886);
(void)({ const Value t84926 = p_41376; ({ const Value t84927[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t84928[] = {t_41380, D9_41378}; call(fuel2_41248, undefined, t84928, uint32_t(2)); }), R3_41381}; invoke(t84926, NM(2470), SITE(55259), t84927, uint32_t(7)); }); });
(void)({ const Value t84929 = p_41376; ({ const Value t84930[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t84931[] = {t_41380}; call(water5_41247, undefined, t84931, uint32_t(1)); }), R3_41381}; invoke(t84929, NM(2470), SITE(55260), t84930, uint32_t(7)); }); });
(void)({ const Value t84932 = p_41376; ({ const Value t84933[] = {get(v_41379, NM(57), SITE(55261)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t84934 = v_41379; ({ const Value t84935[] = {TX(4887), TX(4888)}; invoke(t84934, NM(205), SITE(55262), t84935, uint32_t(2)); }); }), ({ Obj* t84936 = object(2); copyInto(t84936, DIN3_41254); t84936->put(NM(2435), Value(20.0)); Value{t84936}; })}; invoke(t84932, NM(2464), SITE(55263), t84933, uint32_t(6)); }); });
(void)({ const Value t84937[] = {p_41376, get(v_41379, NM(879), SITE(55264)), Value((-90.0)), Value(28.0), Value(19.0), TX(4887), Value(44.0)}; call(num22_41251, undefined, t84937, uint32_t(7)); });
(void)({ const Value t84938 = p_41376; ({ const Value t84939[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4889), ({ const Value t84940 = get(v_41379, NM(81), SITE(55265)); !truthy(t84940) ? t84940 : Value(!truthy(get(t_41380, NM(2211), SITE(55266)))); }), TX(4890)}; invoke(t84938, NM(225), SITE(55267), t84939, uint32_t(6)); }); });
if (truthy(get(v_41379, NM(81), SITE(55268)))) {
(void)({ const Value t84941 = p_41376; ({ const Value t84942[] = {glue({Value(Jround(num(({ const Value t84943 = U2_41253; ({ const Value t84944[] = {TX(4603), ({ const Value t84945 = get(t_41380, NM(2212), SITE(55269)); !t84945.none() ? t84945 : Value(20.0); })}; invoke(t84943, NM(274), SITE(55270), t84944, uint32_t(2)); }); })))), TX(4891)}), Value(77.0), Value(79.0), Value(9.0), TX(4887), made(SHAPE(1073), {Value(1.0), Value(100.0)})}; invoke(t84941, NM(60), SITE(55271), t84942, uint32_t(6)); }); });
}
for (Walk t84946(listed({listed({Value((-90.0)), ({ const Value t84948[] = {Value(((-126.0) + (252.0 * num(f5984(v_41379, f5980(D9_41378), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t84948, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t84949 = p_41376; ({ const Value t84950[] = {S37_41377, get(v_41379, NM(28), SITE(55272))}; invoke(t84949, NM(1369), SITE(55273), t84950, uint32_t(2)); }); })})})); t84946.next();) { const Value t84947 = listOf(t84946.now()); Value x_41382 = element(t84947, 0.0); Value w_41383 = element(t84947, 1.0);
{
(void)({ const Value t84951 = p_41376; ({ const Value t84952[] = {x_41382, Value((-14.0)), w_41383, TX(924), Value(57.0), Value(3.0), R3_41381, Value(0.0)}; invoke(t84951, NM(527), SITE(55274), t84952, uint32_t(8)); }); });
(void)({ const Value t84953 = p_41376; ({ const Value t84954[] = {x_41382, Value((-14.0)), Value(10.5), TX(4892)}; invoke(t84953, NM(215), SITE(55275), t84954, uint32_t(4)); }); });
(void)({ const Value t84955 = p_41376; ({ const Value t84956[] = {x_41382, Value((-14.0)), Value(10.5), Value(1.0), TX(4893)}; invoke(t84955, NM(313), SITE(55276), t84956, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2250
Value w6000(const Call& c) { (void)c;   const Value p_41385 = c.fn->held_()[0]; const Value names6_41387 = c.fn->held_()[1];  const Value t84986 = listOf(c[0]); Value x_41388 = element(t84986, 0.0); Value y_41389 = element(t84986, 1.0); Value i_41390 = c[1]; 
(void)({ const Value t84987 = p_41385; ({ const Value t84988[] = {x_41388, y_41389, Value(22.5), TX(4852)}; invoke(t84987, NM(215), SITE(55293), t84988, uint32_t(4)); }); });
(void)({ const Value t84989 = p_41385; ({ const Value t84990[] = {x_41388, y_41389, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1078), {Value(4.0), element(names6_41387, i_41390), TX(4911), Value(1.3), TX(4899), Value(6.8), Value(0.56)})}; invoke(t84989, NM(1114), SITE(55294), t84990, uint32_t(6)); }); });
return undefined;
}
// live 2727
Value w6030(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value TAU85_41252 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41601 = c[0]; Value S37_41602 = c[1]; Value D9_41603 = c[2]; Value v_41604 = c[3]; 
Value t_41605 = get(v_41604, NM(104), SITE(55680)); Value N8_41606 = TX(5083); Value d_41607 = construct(global(NM(491), SITE(55681)), nullptr, uint32_t(0));
(void)({ const Value t85672 = listed({({ const Value t85668[] = {t_41605, D9_41603}; call(fuel2_41248, undefined, t85668, uint32_t(2)); }), ({ const Value t85669[] = {t_41605}; call(water5_41247, undefined, t85669, uint32_t(1)); }), ({ const Value t85670[] = {t_41605}; call(oilP2_41245, undefined, t85670, uint32_t(1)); }), ({ const Value t85671[] = {Value((truthy(get(t_41605, NM(2211), SITE(55683))) ? 0.56 : (truthy(get(v_41604, NM(81), SITE(55682))) ? 0.36 : 0.5)))}; call(clamp51_41244, undefined, t85671, uint32_t(1)); })}); ({ const Value t85673[] = {Value(function(w6031, "", 2, {p_41601, N8_41606, self}, 2))}; invoke(t85672, NM(12), SITE(55684), t85673, uint32_t(1)); }); });
double h4_41608 = ({ double t85676 = Jmod(num(({ const Value t85674 = d_41607; invoke(t85674, NM(1248), SITE(55685), nullptr, uint32_t(0)); })), 12.0); (t85676 + (num(({ const Value t85675 = d_41607; invoke(t85675, NM(1249), SITE(55686), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_41609 = ({ const Value t85677 = d_41607; invoke(t85677, NM(1249), SITE(55687), nullptr, uint32_t(0)); });
(void)({ const Value t85678 = p_41601; ({ const Value t85679[] = {Value((-110.0)), Value(2.0), Value((((h4_41608 / 12.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(17.0), Value(3.4), N8_41606, Value(0.0)}; invoke(t85678, NM(527), SITE(55688), t85679, uint32_t(8)); }); });
(void)({ const Value t85680 = p_41601; ({ const Value t85681[] = {Value((-110.0)), Value(2.0), Value((((num(m3_41609) / 60.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(25.0), Value(2.6), N8_41606, Value(0.0)}; invoke(t85680, NM(527), SITE(55689), t85681, uint32_t(8)); }); });
(void)({ const Value t85682 = p_41601; ({ const Value t85683[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5084)}; invoke(t85682, NM(215), SITE(55690), t85683, uint32_t(4)); }); });
{
Value a2_41612 = ({ const Value t85684 = p_41601; ({ const Value t85685[] = {S37_41602, get(v_41604, NM(28), SITE(55691))}; invoke(t85684, NM(1369), SITE(55692), t85685, uint32_t(2)); }); }); double c2_41613 = std::cos(num(a2_41612)); double s2_41614 = std::sin(num(a2_41612));
(void)({ const Value t85686 = p_41601; ({ const Value t85687[] = {N8_41606, Value(3.4), Value(((-110.0) + (c2_41613 * 35.0))), Value((2.0 + (s2_41614 * 35.0))), Value(((-110.0) + (c2_41613 * 61.0))), Value((2.0 + (s2_41614 * 61.0)))}; invoke(t85686, NM(204), SITE(55693), t85687, uint32_t(6)); }); });
}
(void)f5979(p_41601, get(v_41604, NM(879), SITE(55694)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85690 = get(v_41604, NM(57), SITE(55695)); f5979(p_41601, t85690, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t85688 = v_41604; ({ const Value t85689[] = {TX(4816), TX(4836)}; invoke(t85688, NM(205), SITE(55696), t85689, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t85691 = p_41601; ({ const Value t85692[] = {Value(26.0), Value(2.0), ({ const Value t85693[] = {Value(((-130.0) + (260.0 * num(f5984(v_41604, f5980(D9_41603), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85693, uint32_t(1)); }), TX(4837), Value(52.0), Value(4.0), N8_41606, Value(9.0)}; invoke(t85691, NM(527), SITE(55697), t85692, uint32_t(8)); }); });
(void)({ const Value t85694 = p_41601; ({ const Value t85695[] = {Value(26.0), Value(2.0), Value(7.0), TX(4839)}; invoke(t85694, NM(215), SITE(55698), t85695, uint32_t(4)); }); });
(void)({ const Value t85696 = p_41601; ({ const Value t85697[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4840)}; invoke(t85696, NM(313), SITE(55699), t85697, uint32_t(5)); }); });
return undefined;
}
// ring 4943
Value w6180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42685 = c[0]; Value py2_42686 = c[1]; Value r_42687 = c[2]; Value w_42688 = c[3]; Value c2_42689 = c[4]; Value t88082 = c[5]; if (t88082.undef()) t88082 = Value(0.0); Value a2_42690 = t88082; Value t88083 = c[6]; if (t88083.undef()) t88083 = Value(G.TAU3_168); Value b_42691 = t88083; 
Value x_42692 = get(self, NM(0), SITE(57093));
(void)({ const Value t88084 = c2_42689; set(x_42692, NM(140), t88084, SITE(57094)); t88084; });
(void)({ const Value t88085 = w_42688; set(x_42692, NM(144), t88085, SITE(57095)); t88085; });
(void)({ const Value t88086 = x_42692; invoke(t88086, NM(141), SITE(57096), nullptr, uint32_t(0)); });
(void)({ const Value t88087 = x_42692; ({ const Value t88088[] = {px3_42685, py2_42686, r_42687, a2_42690, b_42691, Value(less(b_42691, a2_42690, 0))}; invoke(t88087, NM(158), SITE(57097), t88088, uint32_t(6)); }); });
(void)({ const Value t88089 = x_42692; invoke(t88089, NM(145), SITE(57098), nullptr, uint32_t(0)); });
return undefined;
}
// labels 5173
Value w6206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42842 = c[0]; Value r_42843 = c[1]; Value h4_42844 = c[2]; Value c2_42845 = c[3]; Value t88357 = c[4]; if (t88357.undef()) t88357 = Value(object()); const Value t88358 = t88357; needObject(t88358); Value t88359 = get(t88358, NM(103), SITE(57283)); if (t88359.undef()) t88359 = Value(object()); Value st4_42846 = t88359; Value red_42847 = get(t88358, NM(1079), SITE(57284)); Value follow2_42848 = get(t88358, NM(2441), SITE(57285)); Value f3_42849 = get(t88358, NM(166), SITE(57286)); Value t88360 = get(t88358, NM(48), SITE(57287)); if (t88360.undef()) t88360 = Value(object()); Value font_42850 = t88360; Value t88361 = get(t88358, NM(80), SITE(57288)); if (t88361.undef()) t88361 = Value(0.0); Value from3_42851 = t88361; Value t88362 = get(t88358, NM(276), SITE(57289)); if (t88362.undef()) t88362 = Value(1.0); Value every_42852 = t88362; Value t88363 = get(t88358, NM(484), SITE(57290)); if (t88363.undef()) t88363 = Value(INFINITY); Value to_42853 = t88363; 
double n3_42854 = ({ double t88365 = ({ Value t88364 = get(S37_42842, NM(260), SITE(57291)); (num(t88364) / num(get(S37_42842, NM(2485), SITE(57292)))); }); (t88365 / num(every_42852)); });
Value far6_42855 = lengthOf(Value(toStr(Value(Jround(({ Value t88366 = get(S37_42842, NM(260), SITE(57293)); (num(t88366) / num(get(S37_42842, NM(2467), SITE(57294)))); }))))), SITE(57295)); double room7_42856 = (std::fabs(({ Value t88373 = ({ const Value t88367 = self; ({ const Value t88368[] = {S37_42842, get(S37_42842, NM(260), SITE(57296))}; invoke(t88367, NM(1369), SITE(57297), t88368, uint32_t(2)); }); }); (num(t88373) - num(({ const Value t88369 = self; ({ const Value t88370[] = {S37_42842, Value(({ Value t88372 = get(S37_42842, NM(260), SITE(57298)); (num(t88372) - ({ Value t88371 = get(S37_42842, NM(2485), SITE(57299)); (num(t88371) * num(every_42852)); })); }))}; invoke(t88369, NM(1369), SITE(57300), t88370, uint32_t(2)); }); }))); })) * num(r_42843)); Value wide4_42857 = (truthy(f3_42849) ? Value(0.56) : ({ Value t88376 = ({ const Value t88374 = get(st4_42846, NM(30), SITE(57301)); truthy(t88374) ? t88374 : Value(0.6); }); add(t88376, ({ const Value t88375 = get(st4_42846, NM(275), SITE(57302)); !t88375.none() ? t88375 : Value(0.24); })); }));
(void)(h4_42844 = Value(({ Value t88377 = h4_42844; Jmin(num(t88377), ((room7_42856 * 0.86) / (num(far6_42855) * num(wide4_42857)))); })));
if ((({ Value t88378 = h4_42844; (num(t88378) * num(get(self, NM(117), SITE(57303)))); }) < 7.0)) {
(void)(every_42852 = Value(({ Value t88381 = every_42852; (num(t88381) * num(({ const Value t88379 = self; ({ const Value t88380[] = {S37_42842, Value(room7_42856), Value((7.0 / num(get(self, NM(117), SITE(57304))))), Value((num(wide4_42857) * 0.92))}; invoke(t88379, NM(276), SITE(57305), t88380, uint32_t(4)); }); }))); })));
}
(void)(n3_42854 = ({ double t88383 = ({ Value t88382 = get(S37_42842, NM(260), SITE(57306)); (num(t88382) / num(get(S37_42842, NM(2485), SITE(57307)))); }); (t88383 / num(every_42852)); }));
{ double i_42858 = 0.0;
for (; ({ double t88385 = i_42858; (t88385 <= (n3_42854 + 0.01)); }); (i_42858 = (i_42858 + 1.0))) {
{
double v_42859 = ({ double t88387 = ({ double t88386 = i_42858; (t88386 * num(get(S37_42842, NM(2485), SITE(57308)))); }); (t88387 * num(every_42852)); });
if ((less(Value(v_42859), from3_42851, 0) || less(Value(v_42859), to_42853, 1))) {
continue;
}
Value a2_42860 = ({ const Value t88388 = self; ({ const Value t88389[] = {S37_42842, Value(v_42859)}; invoke(t88388, NM(1369), SITE(57309), t88389, uint32_t(2)); }); }); Value X_42861 = ({ Value t88390 = get(S37_42842, NM(0), SITE(57310)); add(t88390, Value((std::cos(num(a2_42860)) * num(r_42843)))); }); Value Y_42862 = ({ Value t88391 = get(S37_42842, NM(33), SITE(57311)); add(t88391, Value((std::sin(num(a2_42860)) * num(r_42843)))); }); Value s2_42863 = Value(toStr(Value((v_42859 / num(get(S37_42842, NM(2467), SITE(57312))))))); Value col_42864 = (truthy(({ const Value t88392 = red_42847; !truthy(t88392) ? t88392 : Value((v_42859 >= (num(get(S37_42842, NM(1079), SITE(57313))) - 1.0))); })) ? red_42847 : c2_42845); Value rot_42865 = (truthy(follow2_42848) ? add(a2_42860, Value((G.PI_167 / 2.0))) : Value(0.0));
if (truthy(f3_42849)) {
(void)({ const Value t88393 = self; ({ const Value t88394[] = {s2_42863, X_42861, Y_42862, Value((num(h4_42844) * 1.36)), col_42864, ({ Obj* t88395 = object(3); t88395->put(NM(166), f3_42849); copyInto(t88395, font_42850); t88395->put(NM(617), rot_42865); Value{t88395}; })}; invoke(t88393, NM(60), SITE(57314), t88394, uint32_t(6)); }); });
} else {
(void)({ const Value t88396 = self; ({ const Value t88397[] = {s2_42863, X_42861, Y_42862, h4_42844, col_42864, st4_42846, rot_42865}; invoke(t88396, NM(2464), SITE(57315), t88397, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// volt 5218
Value w6215(const Call& c) { (void)c;     Value t_42900 = c[0]; 
return Value((truthy(get(t_42900, NM(2211), SITE(57361))) ? 0.72 : (truthy(get(t_42900, NM(1378), SITE(57360))) ? 0.52 : 0.0)));
}
// back 5582
Value w6246(const Call& c) { Globals& G = *now_; (void)c;     Value p_43047 = c[0]; Value S37_43048 = c[1]; Value D9_43049 = c[2]; 
Value x_43050 = get(p_43047, NM(0), SITE(57695));
(void)({ const Value t88998 = p_43047; ({ const Value t88999[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1692), TX(5147), Value(1.4)}; invoke(t88998, NM(212), SITE(57696), t88999, uint32_t(8)); }); });
(void)({ const Value t89000 = p_43047; ({ const Value t89001[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5563)}; invoke(t89000, NM(2476), SITE(57697), t89001, uint32_t(5)); }); });
for (Walk t89002(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t89002.next();) { const Value t89003 = listOf(t89002.now()); Value a2_43051 = element(t89003, 0.0); Value b_43052 = element(t89003, 1.0);
(void)({ const Value t89004 = p_43047; ({ const Value t89005[] = {a2_43051, b_43052, Value(4.6), Value((num(a2_43051) * num(b_43052)))}; invoke(t89004, NM(2479), SITE(57698), t89005, uint32_t(4)); }); });
}
for (Walk t89006(listed({listed({Value((-101.0)), Value((-48.0)), TX(5564), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4787), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t89008[] = {D9_43049}; call(G.two_185, undefined, t89008, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4795), Value(0.0)})})); t89006.next();) { const Value t89007 = listOf(t89006.now()); Value px3_43053 = element(t89007, 0.0); Value py2_43054 = element(t89007, 1.0); Value name_43055 = element(t89007, 2.0); Value yel_43056 = element(t89007, 3.0);
{
(void)({ const Value t89009 = p_43047; ({ const Value t89010[] = {px3_43053, py2_43054, Value(26.0), TX(5026)}; invoke(t89009, NM(215), SITE(57699), t89010, uint32_t(4)); }); });
(void)({ const Value t89011 = p_43047; ({ const Value t89012[] = {px3_43053, py2_43054, Value(25.4), Value(1.4), TX(5565)}; invoke(t89011, NM(313), SITE(57700), t89012, uint32_t(5)); }); });
(void)({ const Value t89013 = p_43047; ({ const Value t89014[] = {px3_43053, py2_43054, Value(23.4), TX(5566)}; invoke(t89013, NM(215), SITE(57701), t89014, uint32_t(4)); }); });
if (truthy(yel_43056)) {
{
(void)({ const Value t89015 = TX(5567); set(x_43050, NM(49), t89015, SITE(57702)); t89015; });
(void)({ const Value t89016 = x_43050; invoke(t89016, NM(141), SITE(57703), nullptr, uint32_t(0)); });
(void)({ const Value t89017 = x_43050; ({ const Value t89018[] = {px3_43053, py2_43054, Value(23.4), ({ const Value t89019[] = {Value(118.0)}; call(G.clk_170, undefined, t89019, uint32_t(1)); }), ({ const Value t89020[] = {Value(242.0)}; call(G.clk_170, undefined, t89020, uint32_t(1)); })}; invoke(t89017, NM(158), SITE(57704), t89018, uint32_t(5)); }); });
(void)({ const Value t89021 = x_43050; invoke(t89021, NM(143), SITE(57705), nullptr, uint32_t(0)); });
}
}
{ double i_43057 = 0.0;
for (; (i_43057 <= 6.0); (i_43057 = (i_43057 + 1.0))) {
{
Value a2_43058 = ({ const Value t89023[] = {Value(((-116.0) + (i_43057 * 38.7)))}; call(G.clk_170, undefined, t89023, uint32_t(1)); }); double c2_43059 = std::cos(num(a2_43058)); double s2_43060 = std::sin(num(a2_43058));
(void)({ const Value t89024 = p_43047; ({ const Value t89025[] = {TX(4846), Value((truthy(Jmod(i_43057, 2.0)) ? 1.2 : 2.2)), add(px3_43053, Value((c2_43059 * 22.0))), add(py2_43054, Value((s2_43060 * 22.0))), add(px3_43053, Value((c2_43059 * 16.5))), add(py2_43054, Value((s2_43060 * 16.5)))}; invoke(t89024, NM(204), SITE(57706), t89025, uint32_t(6)); }); });
}
} }
(void)({ const Value t89026 = p_43047; ({ const Value t89027[] = {name_43055, px3_43053, add(py2_43054, Value(15.5)), Value(7.0), (truthy(yel_43056) ? TX(527) : TX(5568)), made(SHAPE(1116), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t89026, NM(570), SITE(57707), t89027, uint32_t(6)); }); });
}
}
(void)({ const Value t89028 = p_43047; ({ const Value t89029[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4295)}; invoke(t89028, NM(215), SITE(57708), t89029, uint32_t(4)); }); });
(void)({ const Value t89030 = p_43047; ({ const Value t89031[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5569)}; invoke(t89030, NM(313), SITE(57709), t89031, uint32_t(5)); }); });
(void)({ const Value t89032 = p_43047; ({ const Value t89033[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5570), TX(5571)}; invoke(t89032, NM(661), SITE(57710), t89033, uint32_t(5)); }); });
(void)({ const Value t89034 = p_43047; ({ const Value t89035[] = {S37_43048, Value(78.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4981), TX(4981), TX(5572)}), TX(5573)})}; invoke(t89034, NM(2465), SITE(57711), t89035, uint32_t(3)); }); });
(void)({ const Value t89036 = p_43047; ({ const Value t89037[] = {S37_43048, get(S37_43048, NM(1079), SITE(57712)), get(S37_43048, NM(260), SITE(57713)), Value(79.4), Value(3.4), TX(5573)}; invoke(t89036, NM(881), SITE(57714), t89037, uint32_t(6)); }); });
(void)({ const Value t89038 = p_43047; ({ const Value t89039[] = {S37_43048, Value(56.0), Value(14.5), TX(4981), made(SHAPE(1068), {G.WERKS_190, TX(5573)})}; invoke(t89038, NM(2466), SITE(57715), t89039, uint32_t(5)); }); });
(void)({ const Value t89040 = p_43047; ({ const Value t89041[] = {add(add(TX(4834), get(S37_43048, NM(2467), SITE(57716))), TX(5574)), Value(0.0), Value(21.0), Value(7.6), TX(5202), made(SHAPE(1109), {TX(5276), Value(700.0), Value(60.0)})}; invoke(t89040, NM(60), SITE(57717), t89041, uint32_t(6)); }); });
(void)({ const Value t89042 = p_43047; ({ const Value t89043[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5575), TX(5576), Value(1.4)}; invoke(t89042, NM(212), SITE(57718), t89043, uint32_t(8)); }); });
return undefined;
}
// rowOf 6389
Value w6301(const Call& c) { (void)c;     Value n3_43375 = c[0]; Value f3_43376 = c[1]; 
{ double i_43377 = 0.0;
for (; less(Value(i_43377), n3_43375, 0); (i_43377 = (i_43377 + 1.0))) {
(void)({ const Value t90212[] = {Value(i_43377), Value(((i_43377 + 0.5) / num(n3_43375)))}; call(f3_43376, undefined, t90212, uint32_t(2)); });
} }
return undefined;
}
// fillRect 8974
Value w6484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44121 = c[0]; Value y_44122 = c[1]; Value w_44123 = c[2]; Value h4_44124 = c[3]; 
(void)({ const Value t91949 = get(G.P_287, NM(243), SITE(59758)); ({ const Value t91950[] = {self, x_44121, y_44122, w_44123, h4_44124}; invoke(t91949, NM(280), SITE(59759), t91950, uint32_t(5)); }); });
if (truthy(({ const double t91951 = G.off_295; truthy(t91951) ? Value(t91951) : Value((((num(h4_44124) * num(G.ky_298)) < 6.0) && ((num(h4_44124) * num(G.ky_298)) > (-6.0)))); }))) {
return undefined;
}
Value a2_44125 = G.x0_290; Value b_44126 = G.y0_291; Value d_44127 = G.x1_292; Value e_44128 = G.y1_293;
(void)(G.x0_290 = Value(Jmin(num(x_44121), num(add(x_44121, w_44123)))));
(void)(G.y0_291 = Value(Jmin(num(y_44122), num(add(y_44122, h4_44124)))));
(void)(G.x1_292 = add(G.x0_290, Value(std::fabs(num(w_44123)))));
(void)(G.y1_293 = add(G.y0_291, Value(std::fabs(num(h4_44124)))));
(void)f132(true);
(void)(G.x0_290 = a2_44125);
(void)(G.y0_291 = b_44126);
(void)(G.x1_292 = d_44127);
(void)(G.y1_293 = e_44128);
return undefined;
}
// function 9843
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_44505 = c.fn->held_()[0]; const Value b_44506 = c.fn->held_()[1]; const Value go4_44499 = c.fn->held_()[2];  Value q2_44509 = c[0]; 
return ({ const Value t92897[] = {element(a2_44505, q2_44509), element(b_44506, q2_44509), go4_44499}; call(G.mix_26, undefined, t92897, uint32_t(3)); });
}
// cross 10153
Value w6572(const Call& c) { (void)c;     Value P14_44674 = c[0]; Value a2_44675 = c[1]; Value b_44676 = c[2]; Value t93196 = c[3]; if (t93196.undef()) t93196 = Value(2.6); Value h4_44677 = t93196; 
return ({ const Value t93197 = P14_44674; ({ const Value t93198[] = {listed({listed({listed({a2_44675, Value((num(b_44676) - 0.4))}), listed({a2_44675, add(b_44676, h4_44677)})}), listed({listed({Value((num(a2_44675) - (num(h4_44677) * 0.3))), add(b_44676, Value((num(h4_44677) * 0.64)))}), listed({add(a2_44675, Value((num(h4_44677) * 0.3))), add(b_44676, Value((num(h4_44677) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_44674, NM(200), SITE(60682))))))}; invoke(t93197, NM(213), SITE(60683), t93198, uint32_t(3)); }); });
}
// oldfront 10630
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value K_44867 = c[0]; Value l_44868 = c[1]; Value T4_44869 = c[2]; 
Value p_44870 = element(l_44868, 0.0); Value P14_44871 = f92(K_44867, made(SHAPE(31), {get(p_44870, NM(0), SITE(60968)), get(p_44870, NM(33), SITE(60969)), get(T4_44869, NM(200), SITE(60970)), ({ const Value t93772[] = {K_44867, get(T4_44869, NM(88), SITE(60971))}; call(G.matAt_394, undefined, t93772, uint32_t(2)); }), get(T4_44869, NM(205), SITE(60972)), get(T4_44869, NM(108), SITE(60973))}), undefined); double G15_44872 = 58.0;
double a2_44873 = 0.0; Box* e_44874 = box(Value(0.0));
if (less(({ const Value t93773 = T4_44869; ({ const Value t93774[] = {Value(3.0)}; invoke(t93773, NM(108), SITE(60974), t93774, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t93775 = P14_44871; ({ const Value t93776[] = {Value(8.0), Value(0.0), Value(15.0), TX(72), Value(2.0)}; invoke(t93775, NM(229), SITE(60975), t93776, uint32_t(5)); }); });
(void)({ const Value t93777 = P14_44871; ({ const Value t93778[] = {Value(20.0), Value(0.0), Value(17.0), TX(72), Value(5.0)}; invoke(t93777, NM(229), SITE(60976), t93778, uint32_t(5)); }); });
(void)({ const Value t93779 = P14_44871; ({ const Value t93780[] = {Value(34.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t93779, NM(229), SITE(60977), t93780, uint32_t(5)); }); });
(void)({ const Value t93781 = P14_44871; ({ const Value t93782[] = {Value(48.0), Value(0.0), Value(16.0), TX(72), Value(3.0)}; invoke(t93781, NM(229), SITE(60978), t93782, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_44873 < (G15_44872 - 6.0))) {
{
double w_44876 = ({ double t93783 = (G15_44872 - a2_44873); Jmin(t93783, (5.6 + (3.0 * num(f6614(1.0, T4_44869, e_44874))))); });
if (less(f6614(5.0, T4_44869, e_44874), Value(0.13), 0)) {
{
(void)({ double t93785 = a2_44873; double t93786 = Jmin((G15_44872 - a2_44873), 14.0); double t93787 = (15.0 + (4.0 * num(f6614(2.0, T4_44869, e_44874)))); double t93788 = double(i32(num(({ double t93784 = (num(get(T4_44869, NM(201), SITE(60979))) * 9.0); add(Value(t93784), e_44874->v); }))) & i32(1023.0)); f192(P14_44871, t93785, t93786, t93787, t93788, get(T4_44869, NM(200), SITE(60980)), undefined); });
(void)(a2_44873 = ({ double t93789 = a2_44873; (t93789 + Jmin((G15_44872 - a2_44873), 14.0)); }));
}
} else {
{
(void)({ double t93792 = a2_44873; double t93793 = (13.0 + (5.5 * num(f6614(2.0, T4_44869, e_44874)))); Value t93794 = ({ Value t93790 = G.TINTS_402; element(t93790, double(i32((num(f6614(3.0, T4_44869, e_44874)) * 9.0)) | i32(0.0))); }); double t93795 = double(i32(num(({ double t93791 = (num(get(T4_44869, NM(201), SITE(60981))) * 13.0); add(Value(t93791), e_44874->v); }))) & i32(4095.0)); f190(P14_44871, t93792, w_44876, t93793, t93794, t93795, get(T4_44869, NM(200), SITE(60982))); });
(void)(a2_44873 = (a2_44873 + w_44876));
}
}
(e_44874->v = Value((num(e_44874->v) + 1.0)));
}
}
(void)({ const Value t93796 = P14_44871; ({ const Value t93797[] = {Value((-1.0)), Value((-6.0)), Value((G15_44872 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t93796, NM(212), SITE(60983), t93797, uint32_t(5)); }); });
(void)({ const Value t93798 = P14_44871; ({ const Value t93799[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_275, Value(0.2)}; invoke(t93798, NM(227), SITE(60984), t93799, uint32_t(5)); }); });
{ double q2_44878 = 0.0;
for (; (q2_44878 < 6.0); (q2_44878 = (q2_44878 + 1.0))) {
(void)({ const Value t93801 = P14_44871; ({ const Value t93802[] = {Value((3.0 + (q2_44878 * 10.0))), Value(2.6), Value(1.6), G.WARM3_275, Value(0.9), Value((0.2 + (0.1 * q2_44878)))}; invoke(t93801, NM(225), SITE(60985), t93802, uint32_t(6)); }); });
} }
return undefined;
}
// at14 10679
double f6618(Value p_44898, Value l_44893, Value T4_44894) { 
return ({ double t93852 = ({ Value t93851 = get(p_44898, NM(0), SITE(61032)); (num(t93851) - num(get(element(l_44893, 0.0), NM(0), SITE(61033)))); }); (t93852 / num(get(T4_44894, NM(200), SITE(61034)))); });
}
// foot7 11682
double f6705(Value a2_45458, Value i_45432, Value K_45431, double w_45442) { Globals& G = *now_; 
return (({ double t95324 = f6704(a2_45458, K_45431, i_45432, w_45442); (t95324 + (1.5 * num(({ const Value t95323[] = {get(i_45432, NM(86), SITE(62040)), Value(7.0), Value((num(a2_45458) * 6.0))}; call(G.noise_30, undefined, t95323, uint32_t(3)); })))); }) - 1.0);
}
Value w6705(const Call& c) { (void)c; const Value i_45432 = c.fn->held_()[0]; const Value K_45431 = c.fn->held_()[1]; const double w_45442 = num(c.fn->held_()[2]); return Value(f6705(c[0], i_45432, K_45431, w_45442)); }
// function 12159
Value w6730(const Call& c) { (void)c;   const Value T4_45616 = c.fn->held_()[0];  Value a2_45618 = c[0]; 
return ({ const Value t95707 = T4_45616; ({ const Value t95708[] = {a2_45618}; invoke(t95707, NM(143), SITE(62332), t95708, uint32_t(1)); }); });
}
// band 12436
Value w6744(const Call& c) { Globals& G = *now_; (void)c;     Value K_45749 = c[0]; Value q2_45750 = c[1]; Value T4_45751 = c[2]; 
const Value t96218 = K_45749; needObject(t96218); Value c2_45752 = get(t96218, NM(110), SITE(62717)); const Value t96219 = T4_45751; needObject(t96219); Value m3_45753 = get(t96219, NM(200), SITE(62718));
{ double j_45754 = 0.0;
for (; (j_45754 < 9.0); (j_45754 = (j_45754 + 1.0))) {
{
Value X_45755 = ({ Value t96221 = get(q2_45750, NM(64), SITE(62719)); add(t96221, Value(((j_45754 - 4.0) * 1.35))); }); const Value t96224 = listOf(({ const Value t96222 = T4_45751; ({ const Value t96223[] = {X_45755}; invoke(t96222, NM(6), SITE(62720), t96223, uint32_t(1)); }); })); Value x_45756 = element(t96224, 0.0); Value y_45757 = element(t96224, 1.0);
(void)({ const Value t96225 = K_45749; ({ const Value t96226[] = {X_45755, get(q2_45750, NM(88), SITE(62721)), made(SHAPE(1184), {TX(6090), TX(6091), Value(2.0), TX(6092), Value(1.0), TX(613)})}; invoke(t96225, NM(107), SITE(62722), t96226, uint32_t(3)); }); });
(void)({ const Value t96230 = ({ const Value t96229 = ({ const Value t96227 = T4_45751; ({ const Value t96228[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t96227, NM(143), SITE(62723), t96228, uint32_t(1)); }); }); set(c2_45752, NM(49), t96229, SITE(62724)); t96229; }); set(c2_45752, NM(140), t96230, SITE(62725)); t96230; });
if ((Jmod(j_45754, 4.0) == 3.0)) {
{
(void)({ const Value t96233 = ({ const Value t96231 = T4_45751; ({ const Value t96232[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t96231, NM(143), SITE(62726), t96232, uint32_t(1)); }); }); set(c2_45752, NM(49), t96233, SITE(62727)); t96233; });
(void)({ const Value t96234 = c2_45752; invoke(t96234, NM(141), SITE(62728), nullptr, uint32_t(0)); });
(void)({ const Value t96235 = c2_45752; ({ const Value t96236[] = {add(x_45756, Value((0.4 * num(m3_45753)))), Value((num(y_45757) - (1.05 * num(m3_45753)))), Value((0.2 * num(m3_45753))), Value((0.42 * num(m3_45753))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96235, NM(142), SITE(62729), t96236, uint32_t(7)); }); });
(void)({ const Value t96237 = c2_45752; invoke(t96237, NM(143), SITE(62730), nullptr, uint32_t(0)); });
(void)({ const Value t96238 = get(T4_45751, NM(205), SITE(62731)); set(c2_45752, NM(140), t96238, SITE(62732)); t96238; });
(void)({ const double t96239 = 0.7; set(c2_45752, NM(144), Value(t96239), SITE(62733)); t96239; });
(void)({ const Value t96240 = c2_45752; invoke(t96240, NM(145), SITE(62734), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t96241 = Jmax(1.0, (0.07 * num(m3_45753))); set(c2_45752, NM(144), Value(t96241), SITE(62735)); t96241; });
(void)({ const Value t96242 = c2_45752; invoke(t96242, NM(141), SITE(62736), nullptr, uint32_t(0)); });
(void)({ const Value t96243 = c2_45752; ({ const Value t96244[] = {add(x_45756, Value((0.16 * num(m3_45753)))), Value((num(y_45757) - (1.5 * num(m3_45753))))}; invoke(t96243, NM(148), SITE(62737), t96244, uint32_t(2)); }); });
(void)({ const Value t96245 = c2_45752; ({ const Value t96246[] = {add(x_45756, Value((0.7 * num(m3_45753)))), Value((num(y_45757) - (1.46 * num(m3_45753))))}; invoke(t96245, NM(147), SITE(62738), t96246, uint32_t(2)); }); });
(void)({ const Value t96247 = c2_45752; invoke(t96247, NM(145), SITE(62739), nullptr, uint32_t(0)); });
(void)({ const Value t96248 = c2_45752; invoke(t96248, NM(141), SITE(62740), nullptr, uint32_t(0)); });
(void)({ const Value t96249 = c2_45752; ({ const Value t96250[] = {add(x_45756, Value((0.66 * num(m3_45753)))), Value((num(y_45757) - (1.47 * num(m3_45753))))}; invoke(t96249, NM(148), SITE(62741), t96250, uint32_t(2)); }); });
(void)({ const Value t96251 = c2_45752; ({ const Value t96252[] = {add(x_45756, Value((0.92 * num(m3_45753)))), Value((num(y_45757) - (1.64 * num(m3_45753))))}; invoke(t96251, NM(147), SITE(62742), t96252, uint32_t(2)); }); });
(void)({ const Value t96253 = c2_45752; ({ const Value t96254[] = {add(x_45756, Value((0.92 * num(m3_45753)))), Value((num(y_45757) - (1.3 * num(m3_45753))))}; invoke(t96253, NM(147), SITE(62743), t96254, uint32_t(2)); }); });
(void)({ const Value t96255 = c2_45752; invoke(t96255, NM(143), SITE(62744), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t96256 = K_45749; ({ const Value t96257[] = {add(get(q2_45750, NM(64), SITE(62745)), Value(7.4)), get(q2_45750, NM(88), SITE(62746)), ({ Obj* t96258 = object(5); copyInto(t96258, ({ const Value t96259 = K_45749; ({ const Value t96260[] = {get(q2_45750, NM(92), SITE(62747))}; invoke(t96259, NM(330), SITE(62748), t96260, uint32_t(1)); }); })); t96258->put(NM(95), TX(949)); t96258->put(NM(96), Value((-1.0))); t96258->put(NM(125), Value(2.0)); t96258->put(NM(126), TX(6092)); Value{t96258}; })}; invoke(t96256, NM(107), SITE(62749), t96257, uint32_t(3)); }); });
return undefined;
}
// onionchurch 13527
Value w6798(const Call& c) { Globals& G = *now_; (void)c;     Value K_46230 = c[0]; Value i_46231 = c[1]; Value T4_46232 = c[2]; 
(void)({ Value t97714 = get(T4_46232, NM(90), SITE(63746)); Value t97715 = add(get(T4_46232, NM(33), SITE(63747)), Value(1.0)); double t97716 = (num(get(T4_46232, NM(200), SITE(63748))) * 1.16); f203(K_46230, t97714, t97715, Value(t97716), made(SHAPE(1193), {get(i_46231, NM(86), SITE(63749)), Value(true), get(T4_46232, NM(206), SITE(63750)), get(T4_46232, NM(204), SITE(63751))})); });
Value P14_46233 = f92(K_46230, T4_46232, made(SHAPE(1161), {Value(1.0)}));
(void)({ const Value t97717 = P14_46233; ({ const Value t97718[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_279, Value(1.5)}; invoke(t97717, NM(133), SITE(63752), t97718, uint32_t(8)); }); });
(void)({ const Value t97719 = P14_46233; ({ const Value t97720[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_46231, NM(86), SITE(63753))}; invoke(t97719, NM(222), SITE(63754), t97720, uint32_t(9)); }); });
(void)({ const Value t97721 = P14_46233; ({ const Value t97722[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t97721, NM(212), SITE(63755), t97722, uint32_t(5)); }); });
(void)({ const Value t97723 = P14_46233; ({ const Value t97724[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(72), Value(Jmod(num(get(i_46231, NM(86), SITE(63756))), 5.0))}; invoke(t97723, NM(229), SITE(63757), t97724, uint32_t(5)); }); });
(void)({ const Value t97725 = P14_46233; ({ const Value t97726[] = {Value(46.0), Value(0.0), Value(13.0), TX(72), Value(2.0)}; invoke(t97725, NM(229), SITE(63758), t97726, uint32_t(5)); }); });
return undefined;
}
// hops 14476
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value K_46831 = c[0]; Value l_46832 = c[1]; Value T4_46833 = c[2]; 
const Value t99519 = K_46831; needObject(t99519); Value c2_46834 = get(t99519, NM(110), SITE(64773)); Value css11_46835 = get(t99519, NM(198), SITE(64774)); Value mixc14_46836 = get(t99519, NM(199), SITE(64775)); Value L2_46837 = get(t99519, NM(154), SITE(64776)); const Value t99520 = T4_46833; needObject(t99520); Value m3_46838 = get(t99520, NM(200), SITE(64777)); Value doy_46839 = ({ const Value t99521[] = {K_46831}; call(G.doyOf_283, undefined, t99521, uint32_t(1)); }); Value up6_46840 = ({ const Value t99522[] = {doy_46839, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t99522, uint32_t(3)); }); double on13_46841 = (num(up6_46840) * (1.0 - num(({ const Value t99523[] = {doy_46839, Value((236.0 + (20.0 * num(({ const Value t99524 = T4_46833; ({ const Value t99525[] = {Value(1.0)}; invoke(t99524, NM(108), SITE(64778), t99525, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t99526 = T4_46833; ({ const Value t99527[] = {Value(1.0)}; invoke(t99526, NM(108), SITE(64779), t99527, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t99523, uint32_t(3)); })))); double H6_46842 = 7.0;
(void)({ const Value t99528 = c2_46834; invoke(t99528, NM(141), SITE(64780), nullptr, uint32_t(0)); });
for (Walk t99529(l_46832); t99529.next();) { Value p_46844 = t99529.now();
if ((Jmod(num(get(p_46844, NM(92), SITE(64781))), 4.0) == 0.0)) {
{
(void)({ const Value t99530 = c2_46834; ({ const Value t99531[] = {get(p_46844, NM(0), SITE(64782)), get(p_46844, NM(33), SITE(64783))}; invoke(t99530, NM(148), SITE(64784), t99531, uint32_t(2)); }); });
(void)({ const Value t99532 = c2_46834; ({ const Value t99533[] = {get(p_46844, NM(0), SITE(64785)), Value(({ Value t99534 = get(p_46844, NM(33), SITE(64786)); (num(t99534) - (H6_46842 * num(m3_46838))); }))}; invoke(t99532, NM(147), SITE(64787), t99533, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99537 = ({ const Value t99535 = T4_46833; ({ const Value t99536[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t99535, NM(143), SITE(64788), t99536, uint32_t(1)); }); }); set(c2_46834, NM(140), t99537, SITE(64789)); t99537; });
(void)({ const double t99538 = Jmax(0.9, (0.16 * num(m3_46838))); set(c2_46834, NM(144), Value(t99538), SITE(64790)); t99538; });
(void)({ const Value t99539 = c2_46834; invoke(t99539, NM(145), SITE(64791), nullptr, uint32_t(0)); });
(void)({ const Value t99540 = c2_46834; invoke(t99540, NM(141), SITE(64792), nullptr, uint32_t(0)); });
(void)({ const Value t99541 = c2_46834; ({ const Value t99542[] = {get(element(l_46832, 0.0), NM(0), SITE(64793)), Value(({ Value t99543 = get(element(l_46832, 0.0), NM(33), SITE(64794)); (num(t99543) - (H6_46842 * num(m3_46838))); }))}; invoke(t99541, NM(148), SITE(64795), t99542, uint32_t(2)); }); });
for (Walk t99544(l_46832); t99544.next();) { Value p_46845 = t99544.now();
(void)({ const Value t99545 = c2_46834; ({ const Value t99546[] = {get(p_46845, NM(0), SITE(64796)), Value(({ Value t99547 = get(p_46845, NM(33), SITE(64797)); (num(t99547) - (H6_46842 * num(m3_46838))); }))}; invoke(t99545, NM(147), SITE(64798), t99546, uint32_t(2)); }); });
}
if (equal(get(element(l_46832, 0.0), NM(92), SITE(64799)), Value(0.0))) {
{
(void)({ const Value t99548 = c2_46834; ({ const Value t99549[] = {get(element(l_46832, 0.0), NM(0), SITE(64800)), Value(({ Value t99550 = get(element(l_46832, 0.0), NM(33), SITE(64801)); (num(t99550) - (H6_46842 * num(m3_46838))); }))}; invoke(t99548, NM(148), SITE(64802), t99549, uint32_t(2)); }); });
(void)({ const Value t99551 = c2_46834; ({ const Value t99552[] = {Value(({ Value t99553 = get(element(l_46832, 0.0), NM(0), SITE(64803)); (num(t99553) - (3.0 * num(m3_46838))); })), get(element(l_46832, 0.0), NM(33), SITE(64804))}; invoke(t99551, NM(147), SITE(64805), t99552, uint32_t(2)); }); });
}
}
(void)({ const Value t99554 = get(T4_46833, NM(205), SITE(64806)); set(c2_46834, NM(140), t99554, SITE(64807)); t99554; });
(void)({ const double t99555 = 0.7; set(c2_46834, NM(144), Value(t99555), SITE(64808)); t99555; });
(void)({ const Value t99556 = c2_46834; invoke(t99556, NM(145), SITE(64809), nullptr, uint32_t(0)); });
if ((on13_46841 < 0.04)) {
return undefined;
}
double h4_46843 = (H6_46842 * Jmin(1.0, (on13_46841 * 1.05)));
(void)({ const Value t99557 = c2_46834; invoke(t99557, NM(141), SITE(64810), nullptr, uint32_t(0)); });
for (Walk t99558(l_46832); t99558.next();) { Value p_46846 = t99558.now();
{
double w_46847 = ((0.16 + (0.3 * on13_46841)) * num(m3_46838)); double lean5_46848 = (((truthy(double(i32(num(get(p_46846, NM(92), SITE(64811)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_46838)); double n3_46849 = 7.0;
{ double e_46850 = 0.0;
for (; (e_46850 <= n3_46849); (e_46850 = (e_46850 + 1.0))) {
{
double u_46851 = (e_46850 / n3_46849);
(void)({ const Value t99560 = c2_46834; const Value t99561 = element(t99560, (truthy(e_46850) ? TX(89) : TX(90))); ({ const Value t99562[] = {Value(({ Value t99564 = add(get(p_46846, NM(0), SITE(64812)), Value((lean5_46848 * u_46851))); (num(t99564) - ((w_46847 * (0.55 + (0.5 * num(({ const Value t99563[] = {get(p_46846, NM(92), SITE(64813)), Value(e_46850), get(T4_46833, NM(201), SITE(64814))}; call(G.hash_29, undefined, t99563, uint32_t(3)); }))))) * (0.6 + (0.6 * u_46851)))); })), Value(({ Value t99565 = get(p_46846, NM(33), SITE(64815)); (num(t99565) - ((u_46851 * h4_46843) * num(m3_46838))); }))}; call(t99561, t99560, t99562, uint32_t(2)); }); });
}
} }
{ double e_46852 = n3_46849;
for (; (e_46852 >= 0.0); (e_46852 = (e_46852 - 1.0))) {
{
double u_46853 = (e_46852 / n3_46849);
(void)({ const Value t99567 = c2_46834; ({ const Value t99568[] = {({ Value t99570 = add(get(p_46846, NM(0), SITE(64816)), Value((lean5_46848 * u_46853))); add(t99570, Value(((w_46847 * (0.55 + (0.5 * num(({ const Value t99569[] = {get(p_46846, NM(92), SITE(64817)), Value(e_46852), add(get(T4_46833, NM(201), SITE(64818)), Value(1.0))}; call(G.hash_29, undefined, t99569, uint32_t(3)); }))))) * (0.6 + (0.6 * u_46853))))); }), Value(({ Value t99571 = get(p_46846, NM(33), SITE(64819)); (num(t99571) - ((u_46853 * h4_46843) * num(m3_46838))); }))}; invoke(t99567, NM(147), SITE(64820), t99568, uint32_t(2)); }); });
}
} }
(void)({ const Value t99572 = c2_46834; invoke(t99572, NM(146), SITE(64821), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99581 = ({ const Value t99573[] = {({ const Value t99574[] = {({ const Value t99575 = K_46831; ({ const Value t99576[] = {get(T4_46833, NM(88), SITE(64822)), ({ const Value t99577 = L2_46837; ({ const Value t99578[] = {({ const Value t99579[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t99580[] = {doy_46839, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t99580, uint32_t(3)); })}; call(mixc14_46836, undefined, t99579, uint32_t(3)); })}; invoke(t99577, NM(237), SITE(64823), t99578, uint32_t(1)); }); })}; invoke(t99575, NM(256), SITE(64824), t99576, uint32_t(2)); }); }), get(L2_46837, NM(63), SITE(64825)), Value((0.35 * num(get(L2_46837, NM(189), SITE(64826)))))}; call(mixc14_46836, undefined, t99574, uint32_t(3)); })}; call(css11_46835, undefined, t99573, uint32_t(1)); }); set(c2_46834, NM(49), t99581, SITE(64827)); t99581; });
(void)({ const Value t99582 = c2_46834; invoke(t99582, NM(143), SITE(64828), nullptr, uint32_t(0)); });
if (less(m3_46838, Value(3.0), 1)) {
{
(void)({ const Value t99583 = get(T4_46833, NM(205), SITE(64829)); set(c2_46834, NM(140), t99583, SITE(64830)); t99583; });
(void)({ const double t99584 = 0.6; set(c2_46834, NM(144), Value(t99584), SITE(64831)); t99584; });
(void)({ const Value t99585 = c2_46834; invoke(t99585, NM(54), SITE(64832), nullptr, uint32_t(0)); });
(void)({ const Value t99586 = c2_46834; const Value t99588 = get(t99586, NM(163), SITE(64833)); const double t99589 = (num(t99588) * 0.35); set(t99586, NM(163), Value(t99589), SITE(64834)); t99589; });
(void)({ const Value t99590 = c2_46834; invoke(t99590, NM(145), SITE(64835), nullptr, uint32_t(0)); });
(void)({ const Value t99591 = c2_46834; invoke(t99591, NM(61), SITE(64836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14745
Value w6913(const Call& c) { (void)c;   const Value barns_47045 = c.fn->held_()[0]; const Value gate3_47047 = c.fn->held_()[1]; const Value pane9_47046 = c.fn->held_()[2];  const Value t99990 = listOf(c[0]); Value a2_47048 = element(t99990, 0.0); Value w_47049 = element(t99990, 1.0); Value H6_47050 = element(t99990, 2.0); Value R3_47051 = element(t99990, 3.0); Value e_47052 = c[1]; 
if (truthy(({ const Value t99991 = e_47052; !truthy(t99991) ? t99991 : barns_47045; }))) {
{
(void)({ const Value t99992 = gate3_47047; ({ const Value t99993[] = {listed({add(a2_47048, Value((num(w_47049) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_47049) * 0.4))), Value(Jmin(3.6, (num(H6_47050) - 0.8)))})}; invoke(t99992, NM(5), SITE(65093), t99993, uint32_t(1)); }); });
if (less(w_47049, Value(10.0), 1)) {
(void)({ const Value t99994 = pane9_47046; ({ const Value t99995[] = {listed({add(a2_47048, Value((num(w_47049) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_47048, Value((num(w_47049) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t99994, NM(5), SITE(65094), t99995, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_47053 = Jmax(2.0, Jround((num(w_47049) / 2.9))); double d_47054 = (num(w_47049) / n3_47053); double q2_47055 = double(i32((n3_47053 / 2.0)) | i32(0.0));
{ double g_47056 = 0.0;
for (; (g_47056 < n3_47053); (g_47056 = (g_47056 + 1.0))) {
{
Value u_47057 = add(a2_47048, Value((d_47054 * (g_47056 + 0.5))));
if ((g_47056 == q2_47055)) {
(void)({ const Value t99997 = gate3_47047; ({ const Value t99998[] = {listed({Value((num(u_47057) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t99997, NM(5), SITE(65095), t99998, uint32_t(1)); }); });
} else {
(void)({ const Value t99999 = pane9_47046; ({ const Value t100000[] = {listed({Value((num(u_47057) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t99999, NM(5), SITE(65096), t100000, uint32_t(1)); }); });
}
{ double b_47058 = 3.5;
for (; less(Value((b_47058 + 1.6)), H6_47050, 0); (void)(b_47058 = (b_47058 + 2.8))) {
(void)({ const Value t100002 = pane9_47046; ({ const Value t100003[] = {listed({Value((num(u_47057) - 0.5)), Value(b_47058), Value(1.0), Value(1.2)})}; invoke(t100002, NM(5), SITE(65097), t100003, uint32_t(1)); }); });
} }
}
} }
if (less(R3_47051, Value(3.6), 1)) {
(void)({ const Value t100004 = pane9_47046; ({ const Value t100005[] = {listed({Value((num(add(a2_47048, Value((num(w_47049) / 2.0)))) - 0.5)), add(H6_47050, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t100004, NM(5), SITE(65098), t100005, uint32_t(1)); }); });
}
return undefined;
}
// function 16200
Value w7011(const Call& c) { (void)c;     Value a2_47516 = c[0]; 
return listed({listed({a2_47516, Value(2.9)}), listed({a2_47516, Value(3.9)})});
}
// function 19664
Value w7204(const Call& c) { (void)c;   const Value s2_48289 = c.fn->held_()[0]; const Value x_48299 = c.fn->held_()[1];  Value o_48305 = c[0]; 
return Value(((!truthy(get(o_48305, NM(502), SITE(67642))) && less(get(o_48305, NM(64), SITE(67643)), s2_48289, 1)) && ({ Value t103156 = get(o_48305, NM(64), SITE(67644)); less(t103156, add(x_48299, Value(120.0)), 0); })));
}
// look 21107
Value w7330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49025 = c[0]; Value at14_49026 = c[1]; Value r_49027 = c[2]; 
(void)({ const double t105076 = ({ const double t105075 = G.FAR2_688; set(r_49027, NM(513), Value(t105075), SITE(69620)); t105075; }); set(r_49027, NM(336), Value(t105076), SITE(69621)); t105076; });
(void)({ const double t105078 = ({ const double t105077 = 0.0; set(r_49027, NM(2629), Value(t105077), SITE(69622)); t105077; }); set(r_49027, NM(2630), Value(t105078), SITE(69623)); t105078; });
(void)({ const double t105079 = G.FAR2_688; set(r_49027, NM(825), Value(t105079), SITE(69624)); t105079; });
(void)({ const Value t105080 = null; set(r_49027, NM(889), t105080, SITE(69625)); t105080; });
for (Walk t105081(get(self, NM(168), SITE(69626))); t105081.next();) { Value q2_49028 = t105081.now();
{
if (truthy(({ const Value t105085 = ({ const bool t105083 = (equal(q2_49028, o_49025) || ({ Value t105082 = get(q2_49028, NM(96), SITE(69627)); !equal(t105082, get(o_49025, NM(96), SITE(69628))); })); t105083 ? Value(t105083) : get(q2_49028, NM(502), SITE(69629)); }); truthy(t105085) ? t105085 : Value((((std::fabs((num(((less(get(q2_49028, NM(96), SITE(69631)), Value(0.0), 1) && less(get(q2_49028, NM(6), SITE(69632)), Value(0.0), 0)) ? Value(0.0) : get(q2_49028, NM(6), SITE(69630)))) - num(at14_49026))) > 0.64) && (std::fabs((num(((less(get(q2_49028, NM(96), SITE(69634)), Value(0.0), 1) && less(get(q2_49028, NM(484), SITE(69635)), Value(0.0), 0)) ? Value(0.0) : get(q2_49028, NM(484), SITE(69633)))) - num(at14_49026))) > 0.3)) && !(((less(at14_49026, Value((-0.6)), 0) && ({ Value t105084 = get(o_49025, NM(2577), SITE(69636)); !equal(t105084, ({ 0.0; undefined; })); })) && less(get(q2_49028, NM(96), SITE(69637)), Value(0.0), 1)) && (std::fabs((num(get(q2_49028, NM(6), SITE(69638))) - num(at14_49026))) < 0.55)))); }))) {
continue;
}
double d_49029 = ({ double t105087 = ({ Value t105086 = get(q2_49028, NM(64), SITE(69639)); (num(t105086) - num(get(o_49025, NM(64), SITE(69640)))); }); (t105087 * num(get(o_49025, NM(96), SITE(69641)))); }); double g_49030 = (std::fabs(d_49029) - (num(({ Value t105088 = get(q2_49028, NM(11), SITE(69642)); add(t105088, get(o_49025, NM(11), SITE(69643))); })) / 2.0));
if (((d_49029 > 0.0) || ((d_49029 == 0.0) && ({ Value t105089 = get(q2_49028, NM(1), SITE(69644)); less(t105089, get(o_49025, NM(1), SITE(69645)), 1); })))) {
{
if (less(Value(g_49030), get(r_49027, NM(336), SITE(69646)), 0)) {
{
(void)({ const double t105090 = g_49030; set(r_49027, NM(336), Value(t105090), SITE(69647)); t105090; });
(void)({ const Value t105091 = get(q2_49028, NM(150), SITE(69648)); set(r_49027, NM(2630), t105091, SITE(69649)); t105091; });
(void)({ const Value t105092 = q2_49028; set(r_49027, NM(889), t105092, SITE(69650)); t105092; });
}
}
}
} else {
if (less(Value(g_49030), get(r_49027, NM(513), SITE(69651)), 0)) {
{
(void)({ const double t105093 = g_49030; set(r_49027, NM(513), Value(t105093), SITE(69652)); t105093; });
(void)({ const Value t105094 = get(q2_49028, NM(150), SITE(69653)); set(r_49027, NM(2629), t105094, SITE(69654)); t105094; });
}
}
}
}
}
if ((less(get(o_49025, NM(96), SITE(69655)), Value(0.0), 1) && !equal(get(self, NM(2631), SITE(69656)), null))) {
{
double d_49031 = ({ Value t105095 = get(self, NM(64), SITE(69657)); (num(t105095) - num(get(o_49025, NM(64), SITE(69658)))); }); double g_49032 = (std::fabs(d_49031) - (num(({ Value t105096 = get(self, NM(11), SITE(69659)); add(t105096, get(o_49025, NM(11), SITE(69660))); })) / 2.0));
if (truthy(({ const Value t105099 = get(self, NM(1567), SITE(69661)); !truthy(t105099) ? t105099 : Value(((g_49032 < 3.0) || (((d_49031 > 0.0) && ({ Value t105097 = get(o_49025, NM(150), SITE(69662)); less(t105097, get(self, NM(150), SITE(69663)), 1); })) && ((g_49032 / ({ Value t105098 = get(o_49025, NM(150), SITE(69664)); (num(t105098) - num(get(self, NM(150), SITE(69665)))); })) < 3.0)))); }))) {
return r_49027;
}
double me_49033 = Jmax(0.0, num(({ const Value t105100 = self; ({ const Value t105101[] = {get(self, NM(904), SITE(69666))}; invoke(t105100, NM(459), SITE(69667), t105101, uint32_t(1)); }); })));
bool here3_49034 = (({ double t105105 = std::fabs((me_49033 - num(at14_49026))); less(Value(t105105), ((less(get(self, NM(150), SITE(69669)), Value((-0.3)), 0) && ({ Value t105104 = get(o_49025, NM(2577), SITE(69670)); !equal(t105104, ({ 0.0; undefined; })); })) ? ({ const Value t105102 = self; ({ const Value t105103[] = {o_49025}; invoke(t105102, NM(161), SITE(69668), t105103, uint32_t(1)); }); }) : Value(0.66)), 0); }) || (std::fabs((num(({ const Value t105106 = self; ({ const Value t105107[] = {get(self, NM(1441), SITE(69671))}; invoke(t105106, NM(459), SITE(69672), t105107, uint32_t(1)); }); })) - num(at14_49026))) < 0.3));
if ((((!here3_49034 && less(at14_49026, Value(0.5), 1)) && less(get(self, NM(2355), SITE(69673)), Value(9.0), 0)) && (d_49031 > 0.0))) {
{
double t_49035 = (({ Value t105111 = get(o_49025, NM(150), SITE(69678)); less(t105111, add(get(self, NM(150), SITE(69679)), Value(0.3)), 1); }) ? ({ double t105110 = ((d_49031 + (num(({ Value t105108 = get(self, NM(11), SITE(69674)); add(t105108, get(o_49025, NM(11), SITE(69675))); })) / 2.0)) + 6.0); (t105110 / ({ Value t105109 = get(o_49025, NM(150), SITE(69676)); (num(t105109) - num(get(self, NM(150), SITE(69677)))); })); }) : 99.0);
(void)(here3_49034 = (t_49035 > (num(get(self, NM(2355), SITE(69680))) - 0.8)));
}
}
if (here3_49034) {
{
if ((d_49031 > 0.0)) {
{
if (less(Value(g_49032), get(r_49027, NM(336), SITE(69681)), 0)) {
{
(void)({ const double t105112 = g_49032; set(r_49027, NM(336), Value(t105112), SITE(69682)); t105112; });
(void)({ const double t105113 = Jmax(0.0, num(get(self, NM(150), SITE(69683)))); set(r_49027, NM(2630), Value(t105113), SITE(69684)); t105113; });
(void)({ const Value t105114 = self; set(r_49027, NM(889), t105114, SITE(69685)); t105114; });
}
}
}
} else {
{
(void)({ const double t105115 = g_49032; set(r_49027, NM(825), Value(t105115), SITE(69686)); t105115; });
if (less(Value(g_49032), get(r_49027, NM(513), SITE(69687)), 0)) {
{
(void)({ const double t105116 = g_49032; set(r_49027, NM(513), Value(t105116), SITE(69688)); t105116; });
(void)({ const double t105117 = Jmax(0.0, num(get(self, NM(150), SITE(69689)))); set(r_49027, NM(2629), Value(t105117), SITE(69690)); t105117; });
}
}
}
}
}
}
}
}
return r_49027;
}
// down 21781
Value w7349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49277 = c[0]; Value dt_49278 = c[1]; Value s2_49279 = c[2]; Value v_49280 = c[3]; const Value t106049 = c[4]; needObject(t106049); Value want_49281 = get(t106049, NM(2202), SITE(70933)); Value odd3_49282 = get(t106049, NM(2532), SITE(70934)); Value idler_49283 = get(t106049, NM(2533), SITE(70935)); Value inLane2_49284 = get(t106049, NM(2638), SITE(70936)); Value m3_49285 = get(t106049, NM(200), SITE(70937)); Value me_49286 = get(t106049, NM(825), SITE(70938)); Value q2_49287 = get(t106049, NM(529), SITE(70939)); 
if (truthy(({ const Value t106053 = m3_49285; !truthy(t106053) ? t106053 : Value((std::fabs(({ Value t106052 = get(o_49277, NM(6), SITE(70940)); (num(t106052) - num(({ const Value t106050 = self; ({ const Value t106051[] = {o_49277, get(o_49277, NM(498), SITE(70941)), q2_49287}; invoke(t106050, NM(426), SITE(70942), t106051, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_49288 = less(get(o_49277, NM(96), SITE(70943)), Value(0.0), 1); Value B12_49289 = ({ const Value t106054 = self; ({ const Value t106055[] = {o_49277, (truthy(m3_49285) ? ({ const Value t106056 = self; ({ const Value t106057[] = {o_49277, Value((num(get(o_49277, NM(498), SITE(70944))) - 1.0)), q2_49287}; invoke(t106056, NM(426), SITE(70945), t106057, uint32_t(3)); }); }) : Value(0.0)), G.F2_691}; invoke(t106054, NM(70), SITE(70946), t106055, uint32_t(3)); }); });
bool clear2_49290 = (((({ Value t106060 = get(B12_49289, NM(336), SITE(70947)); less(t106060, Value(({ double t106059 = (9.0 + (0.35 * num(get(o_49277, NM(150), SITE(70948))))); (t106059 + (Jmax(0.0, ({ Value t106058 = get(o_49277, NM(150), SITE(70949)); (num(t106058) - num(get(B12_49289, NM(2630), SITE(70950)))); })) * 6.0)); })), 1); }) && ({ Value t106063 = get(B12_49289, NM(513), SITE(70951)); less(t106063, Value(({ double t106062 = (4.0 + (0.16 * num(get(o_49277, NM(150), SITE(70952))))); (t106062 + (Jmax(0.0, ({ Value t106061 = get(B12_49289, NM(2629), SITE(70953)); (num(t106061) - num(get(o_49277, NM(150), SITE(70954)))); })) * 3.0)); })), 1); })) && less(get(o_49277, NM(2592), SITE(70955)), Value(1.2), 1)) && ((!truthy(m3_49285) || less(want_49281, add(get(B12_49289, NM(2630), SITE(70956)), Value(1.5)), 0)) || ({ Value t106067 = get(B12_49289, NM(336), SITE(70957)); less(t106067, Value(({ double t106066 = (34.0 + (({ Value t106064 = get(o_49277, NM(150), SITE(70958)); (num(t106064) * num(get(o_49277, NM(275), SITE(70959)))); }) * 1.35)); (t106066 + (Jmax(0.0, ({ Value t106065 = get(o_49277, NM(150), SITE(70960)); (num(t106065) - num(get(B12_49289, NM(2630), SITE(70961)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t106070 = ({ const Value t106069 = ({ const bool t106068 = !clear2_49290; !t106068 ? Value(t106068) : m3_49285; }); !truthy(t106069) ? t106069 : Value(less(get(o_49277, NM(2592), SITE(70962)), Value(0.6), 1)); }); !truthy(t106070) ? t106070 : Value(!truthy(get(o_49277, NM(552), SITE(70963)))); }))) {
{
Value C4_49291 = ({ const Value t106071 = self; ({ const Value t106072[] = {o_49277, ({ const Value t106073 = self; ({ const Value t106074[] = {o_49277, get(o_49277, NM(498), SITE(70964)), q2_49287}; invoke(t106073, NM(426), SITE(70965), t106074, uint32_t(3)); }); }), G.F1_690}; invoke(t106071, NM(70), SITE(70966), t106072, uint32_t(3)); }); }); double behind6_49292 = (truthy(({ const Value t106078 = ({ const bool t106077 = ours3_49288; !t106077 ? Value(t106077) : inLane2_49284; }); !truthy(t106078) ? t106078 : Value(less(s2_49279, get(o_49277, NM(64), SITE(70970)), 0)); })) ? ({ double t106076 = ({ double t106075 = ((num(get(o_49277, NM(64), SITE(70967))) - num(s2_49279)) - num(me_49286)); (t106075 - (num(get(o_49277, NM(11), SITE(70968))) / 2.0)); }); (t106076 / Jmax(0.1, (num(v_49280) - num(get(o_49277, NM(150), SITE(70969)))))); }) : 99.0);
if (((((({ Value t106079 = get(C4_49291, NM(513), SITE(70971)); less(t106079, get(C4_49291, NM(825), SITE(70972)), 0); }) && (({ Value t106081 = get(C4_49291, NM(513), SITE(70973)); (num(t106081) / Jmax(0.1, ({ Value t106080 = get(C4_49291, NM(2629), SITE(70974)); (num(t106080) - num(get(o_49277, NM(150), SITE(70975)))); }))); }) < 6.0)) && ({ Value t106082 = get(C4_49291, NM(2629), SITE(70976)); less(t106082, add(get(o_49277, NM(150), SITE(70977)), Value(1.0)), 1); })) || ((behind6_49292 > 0.0) && less(Value(behind6_49292), (truthy(get(get(self, NM(527), SITE(70980)), NM(81), SITE(70981))) ? ({ const Value t106083 = get(self, NM(527), SITE(70978)); ({ const Value t106084[] = {o_49277}; invoke(t106083, NM(1624), SITE(70979), t106084, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_49277, NM(2545), SITE(70982)), Value(0.0), 1))) {
(void)(clear2_49290 = (({ Value t106087 = get(B12_49289, NM(336), SITE(70983)); less(t106087, Value(({ double t106086 = (6.0 + (0.22 * num(get(o_49277, NM(150), SITE(70984))))); (t106086 + (Jmax(0.0, ({ Value t106085 = get(o_49277, NM(150), SITE(70985)); (num(t106085) - num(get(B12_49289, NM(2630), SITE(70986)))); })) * 1.8)); })), 1); }) && ({ Value t106090 = get(B12_49289, NM(513), SITE(70987)); less(t106090, Value(({ double t106089 = (3.0 + (0.1 * num(get(o_49277, NM(150), SITE(70988))))); (t106089 + (Jmax(0.0, ({ Value t106088 = get(B12_49289, NM(2629), SITE(70989)); (num(t106088) - num(get(o_49277, NM(150), SITE(70990)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t106103 = ({ const Value t106098 = ({ const Value t106096 = ({ const Value t106095 = ({ const Value t106094 = ({ const Value t106093 = ({ const Value t106092 = ({ const bool t106091 = clear2_49290; !t106091 ? Value(t106091) : get(get(self, NM(527), SITE(70991)), NM(81), SITE(70992)); }); !truthy(t106092) ? t106092 : m3_49285; }); !truthy(t106093) ? t106093 : Value(ours3_49288); }); !truthy(t106094) ? t106094 : inLane2_49284; }); !truthy(t106095) ? t106095 : Value(less(s2_49279, get(o_49277, NM(64), SITE(70993)), 0)); }); !truthy(t106096) ? t106096 : Value(less(v_49280, get(o_49277, NM(150), SITE(70994)), 1)); }); !truthy(t106098) ? t106098 : Value((std::fabs(({ Value t106097 = get(get(self, NM(527), SITE(70995)), NM(498), SITE(70996)); (num(t106097) - num(get(o_49277, NM(498), SITE(70997)))); })) < 0.6)); }); !truthy(t106103) ? t106103 : ({ const Value t106099 = get(self, NM(527), SITE(70998)); ({ const Value t106100[] = {o_49277, Value(({ double t106102 = ({ double t106101 = ((num(get(o_49277, NM(64), SITE(70999))) - num(s2_49279)) - num(me_49286)); (t106101 - (num(get(o_49277, NM(11), SITE(71000))) / 2.0)); }); (t106102 / (num(v_49280) - num(get(o_49277, NM(150), SITE(71001))))); }))}; invoke(t106099, NM(1567), SITE(71002), t106100, uint32_t(2)); }); }); }))) {
(void)(clear2_49290 = false);
}
if (({ Value t106104 = get(B12_49289, NM(825), SITE(71003)); less(t106104, Value((3.0 + (Jmax(0.0, (num(v_49280) - num(get(o_49277, NM(150), SITE(71004))))) * 2.0))), 0); })) {
(void)(clear2_49290 = false);
}
if (truthy(({ const Value t106108 = ({ const Value t106107 = odd3_49282; !truthy(t106107) ? t106107 : Value(({ Value t106106 = get(o_49277, NM(64), SITE(71005)); less(t106106, ({ Value t106105 = add(s2_49279, Value(9.0)); add(t106105, Value((num(get(o_49277, NM(11), SITE(71006))) / 2.0))); }), 0); })); }); !truthy(t106108) ? t106108 : Value(((num(s2_49279) - num(get(o_49277, NM(64), SITE(71007)))) < 90.0)); }))) {
(void)(clear2_49290 = false);
}
if (truthy(({ const Value t106112 = ({ const Value t106110 = ({ const Value t106109 = idler_49283; !truthy(t106109) ? t106109 : Value(!truthy(odd3_49282)); }); !truthy(t106110) ? t106110 : Value(ours3_49288); }); !truthy(t106112) ? t106112 : Value(({ double t106111 = std::fabs((num(get(o_49277, NM(64), SITE(71008))) - num(s2_49279))); (t106111 < (14.0 + (num(get(o_49277, NM(11), SITE(71009))) / 2.0))); })); }))) {
(void)(clear2_49290 = false);
}
if (truthy(({ const Value t106113 = get(o_49277, NM(894), SITE(71010)); truthy(t106113) ? t106113 : Value(less(get(o_49277, NM(2546), SITE(71011)), Value(0.0), 1)); }))) {
(void)(clear2_49290 = false);
}
(void)({ const Value t106114 = o_49277; const Value t106116 = get(t106114, NM(2546), SITE(71012)); const double t106117 = (num(t106116) - num(dt_49278)); set(t106114, NM(2546), Value(t106117), SITE(71013)); t106117; });
if (clear2_49290) {
{
({ const Value t106118 = o_49277; const Value t106120 = get(t106118, NM(498), SITE(71014)); const double t106121 = (num(t106120) - 1.0); set(t106118, NM(498), Value(t106121), SITE(71015)); t106121; });
(void)({ const double t106122 = 0.0; set(o_49277, NM(2592), Value(t106122), SITE(71016)); t106122; });
}
}
}
return undefined;
}
// phone 22217
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value t_49357 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t106210[] = {Value((num(t_49357) * 7.0))}; call(G.sin2_708, undefined, t106210, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// dance 22302
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value t_49412 = c[0]; 
double b_49413 = (num(t_49412) * 5.2);
return made(SHAPE(1295), {Value((0.87 + (0.03 * num(({ const Value t106297[] = {Value((b_49413 * 2.0))}; call(G.cos2_709, undefined, t106297, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t106298[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106298, uint32_t(1)); })))), Value((0.08 * num(({ const Value t106299[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106299, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t106300[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106300, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t106301[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106301, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t106302[] = {Value(0.0), ({ const Value t106303[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106303, uint32_t(1)); })}; call(G.max2_711, undefined, t106302, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t106304[] = {Value(0.0), Value((-num(({ const Value t106305[] = {Value(b_49413)}; call(G.sin2_708, undefined, t106305, uint32_t(1)); }))))}; call(G.max2_711, undefined, t106304, uint32_t(2)); }))))})})});
}
// over 22416
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value t_49492 = c[0]; 
return made(SHAPE(1280), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t106447[] = {Value((num(t_49492) * 6.0))}; call(G.sin2_708, undefined, t106447, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// constructor 26344
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49805 = c[0]; Value land_49806 = c[1]; 
(void)({ const Value t106955 = w_49805; set(self, NM(30), t106955, SITE(71366)); t106955; });
(void)({ const Value t106956 = land_49806; set(self, NM(63), t106956, SITE(71367)); t106956; });
(void)({ const bool t106957 = (equal(get(get(w_49805, NM(63), SITE(71368)), NM(1), SITE(71369)), TX(43)) && !truthy(get(w_49805, NM(71), SITE(71370)))); set(self, NM(299), Value(t106957), SITE(71371)); t106957; });
(void)({ const Value t106958 = listed({construct(global(NM(375), SITE(71372)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71373)), nullptr, uint32_t(0))}); set(self, NM(69), t106958, SITE(71374)); t106958; });
(void)({ const Value t106959 = listed({construct(global(NM(375), SITE(71375)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71376)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71377)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71378)), nullptr, uint32_t(0))}); set(self, NM(777), t106959, SITE(71379)); t106959; });
(void)({ const Value t106960 = (truthy(get(self, NM(299), SITE(71381))) ? construct(global(NM(433), SITE(71380)), nullptr, uint32_t(0)) : G.WHEELS_847); set(self, NM(1414), t106960, SITE(71382)); t106960; });
return self;
}
// tint 27488
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_50180 = c[0]; Value i_50181 = c[1]; Value look7_50182 = c[2]; Value ink_50183 = c[3]; 
const Value t107972 = K_50180; needObject(t107972); Value css11_50184 = get(t107972, NM(198), SITE(72181)); Value mixc14_50185 = get(t107972, NM(199), SITE(72182)); Value L2_50186 = get(t107972, NM(154), SITE(72183)); Value P14_50187 = Value(function(w7665, "P14", 1, {mixc14_50185, L2_50186}, 2));
return made(SHAPE(93), {P14_50187, ink_50183, Value(function(w7666, "glow", 0, {css11_50184, L2_50186}, 2)), get(L2_50186, NM(189), SITE(72184)), Value(function(w7667, "r", 1, {i_50181}, 2)), ({ Value t107977 = ({ const Value t107973 = get(look7_50182, NM(856), SITE(72185)); truthy(t107973) ? t107973 : G.ACCENT_920; }); element(t107977, ({ Value t107976 = ({ const Value t107974 = get(i_50181, NM(86), SITE(72186)); truthy(t107974) ? t107974 : Value(0.0); }); Jmod(num(t107976), num(lengthOf(({ const Value t107975 = get(look7_50182, NM(856), SITE(72187)); truthy(t107975) ? t107975 : G.ACCENT_920; }), SITE(72188)))); })); })});
}
// function 33324
static Sleeper g7870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50864 = c[0]; 
Value a2_50865 = ({ const Value t111356 = S37_50864; ({ const Value t111357[] = {TX(674)}; invoke(t111356, NM(900), SITE(74842), t111357, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111358 = a2_50865; ({ const Value t111359[] = {get(S37_50864, NM(0), SITE(74843)), get(S37_50864, NM(88), SITE(74844))}; invoke(t111358, NM(898), SITE(74845), t111359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111360 = a2_50865; ({ const Value t111361[] = {TX(698), ({ const Value t111362 = S37_50864; ({ const Value t111363[] = {Value(5.0), Value(10.0)}; invoke(t111362, NM(97), SITE(74846), t111363, uint32_t(2)); }); })}; invoke(t111360, NM(902), SITE(74847), t111361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111364 = a2_50865; ({ const Value t111365[] = {TX(664), Value(8.0), made(SHAPE(98), {TX(613)})}; invoke(t111364, NM(902), SITE(74848), t111365, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111366 = a2_50865; ({ const Value t111367[] = {TX(940), Value(2.0)}; invoke(t111366, NM(902), SITE(74849), t111367, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111368 = a2_50865; invoke(t111368, NM(904), SITE(74850), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35055
Value w8009(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_51296 = c.fn->held_()[0]; const Value only2_51297 = c.fn->held_()[1];  Value p_51308 = c[0]; 
return ({ const Value t113092 = ({ const Value t113089 = ({ const bool t113086 = equal(get(p_51308, NM(108), SITE(76316)), r_51296); !t113086 ? Value(t113086) : ({ const bool t113085 = !truthy(only2_51297); t113085 ? Value(t113085) : ({ const Value t113083 = only2_51297; ({ const Value t113084[] = {get(p_51308, NM(1), SITE(76317))}; invoke(t113083, NM(10), SITE(76318), t113084, uint32_t(1)); }); }); }); }); !truthy(t113089) ? t113089 : ({ const Value t113087 = self; ({ const Value t113088[] = {p_51308}; invoke(t113087, NM(2598), SITE(76319), t113088, uint32_t(1)); }); }); }); !truthy(t113092) ? t113092 : Value(!truthy(({ const Value t113090 = get(self, NM(2675), SITE(76320)); ({ const Value t113091[] = {Value(function(w8010, "", 1, {p_51308}, 2))}; invoke(t113090, NM(8), SITE(76321), t113091, uint32_t(1)); }); }))); });
}
// function 35127
Value w8033(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51389 = c.fn->held_()[0]; const Value P14_51381 = c.fn->held_()[1]; const Value b_51390 = c.fn->held_()[2];  const Value t113229 = c[0]; needObject(t113229); Value e_51391 = get(t113229, NM(212), SITE(76480)); 
double X_51392 = ({ Value t113230 = add(a2_51389, P14_51381); (num(t113230) - num(get(e_51391, NM(0), SITE(76481)))); }); double Y_51393 = ({ double t113231 = (30.0 - num(b_51390)); (t113231 - num(get(e_51391, NM(33), SITE(76482)))); });
return Value((({ Value t113234 = ({ const Value t113232[] = {Value(({ double t113233 = (X_51392 * num(get(e_51391, NM(110), SITE(76483)))); (t113233 + (Y_51393 * num(get(e_51391, NM(64), SITE(76484))))); }))}; call(G.abs7_1023, undefined, t113232, uint32_t(1)); }); less(t113234, add(get(e_51391, NM(75), SITE(76485)), Value(0.25)), 0); }) && ({ Value t113237 = ({ const Value t113235[] = {Value(({ double t113236 = (Y_51393 * num(get(e_51391, NM(110), SITE(76486)))); (t113236 - (X_51392 * num(get(e_51391, NM(64), SITE(76487))))); }))}; call(G.abs7_1023, undefined, t113235, uint32_t(1)); }); less(t113237, add(get(e_51391, NM(76), SITE(76488)), Value(0.25)), 0); })));
}
// function 35214
Value w8049(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51457 = c[0]; 
return ({ const Value t113384 = self; ({ const Value t113385[] = {a2_51457}; invoke(t113384, NM(831), SITE(76586), t113385, uint32_t(1)); }); });
}
// biplane 36036
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52122 = c[0]; Value x_52123 = c[1]; Value y_52124 = c[2]; Value m3_52125 = c[3]; Value d_52126 = c[4]; Value o_52127 = c[5]; 
double k_52128 = Jmax(num(m3_52125), 0.8);
(void)({ const Value t114617 = c2_52122; invoke(t114617, NM(54), SITE(77388), nullptr, uint32_t(0)); });
(void)({ const Value t114618 = c2_52122; ({ const Value t114619[] = {x_52123, y_52124}; invoke(t114618, NM(165), SITE(77389), t114619, uint32_t(2)); }); });
(void)({ const Value t114620 = c2_52122; ({ const Value t114621[] = {Value((num(d_52126) * k_52128)), Value(k_52128)}; invoke(t114620, NM(137), SITE(77390), t114621, uint32_t(2)); }); });
(void)({ const Value t114622 = get(o_52127, NM(205), SITE(77391)); set(c2_52122, NM(140), t114622, SITE(77392)); t114622; });
(void)({ const double t114623 = (0.7 / k_52128); set(c2_52122, NM(144), Value(t114623), SITE(77393)); t114623; });
(void)({ const Value t114624 = get(o_52127, NM(205), SITE(77394)); set(c2_52122, NM(49), t114624, SITE(77395)); t114624; });
(void)({ const Value t114625 = c2_52122; invoke(t114625, NM(141), SITE(77396), nullptr, uint32_t(0)); });
(void)({ const Value t114626 = c2_52122; ({ const Value t114627[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1051)}; invoke(t114626, NM(158), SITE(77397), t114627, uint32_t(5)); }); });
(void)({ const Value t114628 = c2_52122; invoke(t114628, NM(143), SITE(77398), nullptr, uint32_t(0)); });
(void)({ const Value t114629 = c2_52122; invoke(t114629, NM(141), SITE(77399), nullptr, uint32_t(0)); });
(void)({ const Value t114630 = c2_52122; ({ const Value t114631[] = {Value(1.9), Value(0.5)}; invoke(t114630, NM(148), SITE(77400), t114631, uint32_t(2)); }); });
(void)({ const Value t114632 = c2_52122; ({ const Value t114633[] = {Value(1.5), Value(1.5)}; invoke(t114632, NM(147), SITE(77401), t114633, uint32_t(2)); }); });
(void)({ const Value t114634 = c2_52122; ({ const Value t114635[] = {Value(1.0), Value(0.5)}; invoke(t114634, NM(147), SITE(77402), t114635, uint32_t(2)); }); });
(void)({ const Value t114636 = c2_52122; invoke(t114636, NM(145), SITE(77403), nullptr, uint32_t(0)); });
(void)({ const Value t114639 = ({ const Value t114637 = o_52127; ({ const Value t114638[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t114637, NM(156), SITE(77404), t114638, uint32_t(1)); }); }); set(c2_52122, NM(49), t114639, SITE(77405)); t114639; });
(void)({ const Value t114640 = c2_52122; invoke(t114640, NM(141), SITE(77406), nullptr, uint32_t(0)); });
(void)({ const Value t114641 = c2_52122; ({ const Value t114642[] = {Value(2.9), Value((-0.5))}; invoke(t114641, NM(148), SITE(77407), t114642, uint32_t(2)); }); });
(void)({ const Value t114643 = c2_52122; ({ const Value t114644[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t114643, NM(329), SITE(77408), t114644, uint32_t(4)); }); });
(void)({ const Value t114645 = c2_52122; ({ const Value t114646[] = {Value(0.5), Value(0.6)}; invoke(t114645, NM(147), SITE(77409), t114646, uint32_t(2)); }); });
(void)({ const Value t114647 = c2_52122; ({ const Value t114648[] = {Value((-3.5)), Value(0.1)}; invoke(t114647, NM(147), SITE(77410), t114648, uint32_t(2)); }); });
(void)({ const Value t114649 = c2_52122; ({ const Value t114650[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t114649, NM(329), SITE(77411), t114650, uint32_t(4)); }); });
(void)({ const Value t114651 = c2_52122; ({ const Value t114652[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t114651, NM(329), SITE(77412), t114652, uint32_t(4)); }); });
(void)({ const Value t114653 = c2_52122; ({ const Value t114654[] = {Value((-0.7)), Value((-0.5))}; invoke(t114653, NM(147), SITE(77413), t114654, uint32_t(2)); }); });
(void)({ const Value t114655 = c2_52122; ({ const Value t114656[] = {Value((-0.4)), Value((-0.35))}; invoke(t114655, NM(147), SITE(77414), t114656, uint32_t(2)); }); });
(void)({ const Value t114657 = c2_52122; ({ const Value t114658[] = {Value(0.1), Value((-0.5))}; invoke(t114657, NM(147), SITE(77415), t114658, uint32_t(2)); }); });
(void)({ const Value t114659 = c2_52122; invoke(t114659, NM(146), SITE(77416), nullptr, uint32_t(0)); });
(void)({ const Value t114660 = c2_52122; invoke(t114660, NM(143), SITE(77417), nullptr, uint32_t(0)); });
(void)({ const Value t114661 = c2_52122; invoke(t114661, NM(145), SITE(77418), nullptr, uint32_t(0)); });
(void)({ const Value t114662 = c2_52122; invoke(t114662, NM(141), SITE(77419), nullptr, uint32_t(0)); });
(void)({ const Value t114663 = c2_52122; ({ const Value t114664[] = {Value(0.9), Value((-1.6))}; invoke(t114663, NM(148), SITE(77420), t114664, uint32_t(2)); }); });
(void)({ const Value t114665 = c2_52122; ({ const Value t114666[] = {Value(0.8), Value(0.5)}; invoke(t114665, NM(147), SITE(77421), t114666, uint32_t(2)); }); });
(void)({ const Value t114667 = c2_52122; ({ const Value t114668[] = {Value(2.0), Value((-1.6))}; invoke(t114667, NM(148), SITE(77422), t114668, uint32_t(2)); }); });
(void)({ const Value t114669 = c2_52122; ({ const Value t114670[] = {Value(1.7), Value(0.5)}; invoke(t114669, NM(147), SITE(77423), t114670, uint32_t(2)); }); });
(void)({ const Value t114671 = c2_52122; ({ const Value t114672[] = {Value(2.0), Value((-1.6))}; invoke(t114671, NM(148), SITE(77424), t114672, uint32_t(2)); }); });
(void)({ const Value t114673 = c2_52122; ({ const Value t114674[] = {Value(0.8), Value(0.5)}; invoke(t114673, NM(147), SITE(77425), t114674, uint32_t(2)); }); });
(void)({ const Value t114675 = c2_52122; invoke(t114675, NM(145), SITE(77426), nullptr, uint32_t(0)); });
(void)({ const Value t114676 = c2_52122; ({ const Value t114677[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t114676, NM(243), SITE(77427), t114677, uint32_t(4)); }); });
(void)({ const Value t114678 = c2_52122; ({ const Value t114679[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t114678, NM(243), SITE(77428), t114679, uint32_t(4)); }); });
(void)({ const Value t114680 = get(o_52127, NM(205), SITE(77429)); set(c2_52122, NM(49), t114680, SITE(77430)); t114680; });
(void)({ const Value t114681 = c2_52122; invoke(t114681, NM(141), SITE(77431), nullptr, uint32_t(0)); });
(void)({ const Value t114682 = c2_52122; ({ const Value t114683[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1051)}; invoke(t114682, NM(158), SITE(77432), t114683, uint32_t(5)); }); });
(void)({ const Value t114684 = c2_52122; invoke(t114684, NM(143), SITE(77433), nullptr, uint32_t(0)); });
(void)({ const double t114685 = 0.5; set(c2_52122, NM(163), Value(t114685), SITE(77434)); t114685; });
(void)({ const Value t114686 = c2_52122; invoke(t114686, NM(141), SITE(77435), nullptr, uint32_t(0)); });
(void)({ const Value t114687 = c2_52122; ({ const Value t114688[] = {Value(3.15), Value((-1.1))}; invoke(t114687, NM(148), SITE(77436), t114688, uint32_t(2)); }); });
(void)({ const Value t114689 = c2_52122; ({ const Value t114690[] = {Value(3.15), Value(1.1)}; invoke(t114689, NM(147), SITE(77437), t114690, uint32_t(2)); }); });
(void)({ const Value t114691 = c2_52122; invoke(t114691, NM(145), SITE(77438), nullptr, uint32_t(0)); });
(void)({ const double t114692 = 1.0; set(c2_52122, NM(163), Value(t114692), SITE(77439)); t114692; });
(void)({ const Value t114693 = c2_52122; invoke(t114693, NM(61), SITE(77440), nullptr, uint32_t(0)); });
return undefined;
}
// blink 36178
Value w8156(const Call& c) { (void)c;     Value c2_52144 = c[0]; Value x_52145 = c[1]; Value y_52146 = c[2]; Value o_52147 = c[3]; 
if ((Jmod(num(get(o_52147, NM(105), SITE(77530))), 1.1) < 0.12)) {
{
(void)({ const Value t114833 = ({ const Value t114831 = o_52147; ({ const Value t114832[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_52147, NM(189), SITE(77531))}; invoke(t114831, NM(198), SITE(77532), t114832, uint32_t(2)); }); }); set(c2_52144, NM(49), t114833, SITE(77533)); t114833; });
(void)({ const Value t114834 = c2_52144; ({ const Value t114835[] = {Value((num(x_52145) - 1.0)), add(y_52146, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t114834, NM(243), SITE(77534), t114835, uint32_t(4)); }); });
}
}
return undefined;
}
// cost 37044
double f8183(Value z_52311, Value q2_52298, Value a2_52303, Value b_52304, Value K_52282, double T4_52309) { Globals& G = *now_; 
return ({ double t115172 = ({ double t115170 = ({ double t115167 = ({ double t115164 = std::fabs((num(z_52311) - num(get(q2_52298, NM(88), SITE(77837))))); (t115164 + (equal(z_52311, Value(G.MID_1075)) ? 1.2 : 0.0)); }); (t115167 + ((less(a2_52303, Value(2.4), 0) && (({ double t115166 = (num(z_52311) - G.OURS2_1071); (t115166 * ({ Value t115165 = get(q2_52298, NM(88), SITE(77838)); (num(t115165) - G.OURS2_1071); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t115170 + ((less(b_52304, Value(2.4), 0) && (({ double t115169 = (num(z_52311) - G.THEIRS_1072); (t115169 * ({ Value t115168 = get(q2_52298, NM(88), SITE(77839)); (num(t115168) - G.THEIRS_1072); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t115172 + (({ double t115171 = std::fabs((num(z_52311) - num(get(q2_52298, NM(88), SITE(77840))))); (t115171 > (num(get(K_52282, NM(311), SITE(77841))) * (T4_52309 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 38874
Value w8253(const Call& c) { (void)c;     Value q2_52614 = c[0]; 
return ({ const Value t115721 = q2_52614; invoke(t115721, NM(1037), SITE(78156), nullptr, uint32_t(0)); });
}
// lineTo 41702
Value w8266(const Call& c) { (void)c;   Box* ox_52663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52664 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52659 = c.fn->held_()[2]; const Value B12_52661 = c.fn->held_()[3]; const Value P14_52662 = c.fn->held_()[4];  Value x_52682 = c[0]; Value y_52683 = c[1]; 
(void)({ Value t115849 = add(x_52682, ox_52663->v); f8264(t115849, add(y_52683, oy_52664->v), B12_52661, P14_52662); });
(void)({ const Value t115850 = p_52659; ({ const Value t115851[] = {add(x_52682, ox_52663->v), add(y_52683, oy_52664->v)}; invoke(t115850, NM(147), SITE(78212), t115851, uint32_t(2)); }); });
return undefined;
}
// arc 41713
Value w8269(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_52663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52664 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52659 = c.fn->held_()[2]; const Value B12_52661 = c.fn->held_()[3]; const Value P14_52662 = c.fn->held_()[4];  Value x_52690 = c[0]; Value y_52691 = c[1]; Value r_52692 = c[2]; Value a3_52693 = c[3]; Value b2_52694 = c[4]; Value cc_52695 = c[5]; 
double d_52696 = (num(b2_52694) - num(a3_52693));
if (truthy(({ const Value t115856 = cc_52695; !truthy(t115856) ? t115856 : Value((d_52696 > 0.0)); }))) {
(void)(d_52696 = ({ double t115857 = d_52696; (t115857 - G.TAU21_1139); }));
}
if ((!truthy(cc_52695) && (d_52696 < 0.0))) {
(void)(d_52696 = ({ double t115858 = d_52696; (t115858 + G.TAU21_1139); }));
}
{ double i_52697 = 0.0;
for (; (i_52697 <= 8.0); (i_52697 = (i_52697 + 1.0))) {
(void)({ Value t115864 = ({ Value t115861 = add(x_52690, ox_52663->v); add(t115861, Value((num(r_52692) * std::cos(num(add(a3_52693, Value((({ double t115860 = d_52696; (t115860 * i_52697); }) / 8.0)))))))); }); f8264(t115864, ({ Value t115863 = add(y_52691, oy_52664->v); add(t115863, Value((num(r_52692) * std::sin(num(add(a3_52693, Value((({ double t115862 = d_52696; (t115862 * i_52697); }) / 8.0)))))))); }), B12_52661, P14_52662); });
} }
(void)({ const Value t115865 = p_52659; ({ const Value t115866[] = {add(x_52690, ox_52663->v), add(y_52691, oy_52664->v), r_52692, a3_52693, b2_52694, cc_52695}; invoke(t115865, NM(158), SITE(78215), t115866, uint32_t(6)); }); });
return undefined;
}
// function 43492
Value w8431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_52961 = c.fn->held_()[0]; const Value j_52909 = c.fn->held_()[1]; Box* i_52965 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_52966 = c[0]; 
return ({ const Value t116463[] = {get(self, NM(86), SITE(78604)), add(Value(({ double t116464 = (G.SALT_1183 + 100.0); (t116464 + (num(e_52961) * 12.0)); })), q2_52966), j_52909, i_52965->v}; call(G.hash_29, undefined, t116463, uint32_t(4)); });
}
// S4 43764
Value w8477(const Call& c) { (void)c;     Value t_53228 = c[0]; 
return Value(({ double t116938 = (num(t_53228) * num(t_53228)); (t116938 * (3.0 - (2.0 * num(t_53228)))); }));
}
// q2 43777
double f8480(double a2_53243, double b_53244, double dx_53245, double dy_53246, double j_53237, Value P14_53229, double i_53236, Value g_53231) { 
double o_53247 = (({ double t116949 = (Jmod((j_53237 + b_53244), num(P14_53229)) * num(P14_53229)); (t116949 + Jmod((i_53236 + a2_53243), num(P14_53229))); }) * 2.0);
return ({ double t116950 = (num(element(g_53231, o_53247)) * dx_53245); (t116950 + (num(element(g_53231, (o_53247 + 1.0))) * dy_53246)); });
}
// function 44135
Value w8501(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_53405 = c.fn->held_()[0]; const Value s2_53404 = c.fn->held_()[1]; const Value ph_53402 = c.fn->held_()[2]; const Value C4_53407 = c.fn->held_()[3]; const double reach6_53408 = num(c.fn->held_()[4]);  Value x_53410 = c[0]; Value y_53411 = c[1]; 
Value X_53412 = add(x_53410, Value((num(lean5_53405) * (num(y_53411) - 0.82)))); Value m3_53413 = ({ const Value t117179[] = {add(Value((num(X_53412) * 0.7)), s2_53404), Value(({ double t117180 = (num(y_53411) * 0.22); (t117180 + (num(ph_53402) * 0.05)); }))}; call(G.fb_1219, undefined, t117179, uint32_t(2)); }); Value n1_53414 = ({ const Value t117181[] = {add(Value((num(X_53412) * 1.6)), s2_53404), Value(({ double t117182 = (num(y_53411) * 0.13); (t117182 + (num(ph_53402) * 0.09)); }))}; call(G.fb_1219, undefined, t117181, uint32_t(2)); }); Value n22_53415 = ({ const Value t117183[] = {add(Value((num(X_53412) * 4.1)), s2_53404), Value(({ double t117184 = (num(y_53411) * 0.18); (t117184 + (num(ph_53402) * 0.14)); }))}; call(G.fb_1219, undefined, t117183, uint32_t(2)); }); Value b_53416 = ({ const Value t117185[] = {Value(({ double t117186 = (num(x_53410) * 1.9); (t117186 + (num(s2_53404) * 3.0)); })), Value(({ double t117187 = (num(y_53411) * 3.1); (t117187 + (num(ph_53402) * 0.04)); }))}; call(G.fb_1219, undefined, t117185, uint32_t(2)); }); Value b2_53417 = ({ const Value t117188[] = {add(Value((num(x_53410) * 5.2)), s2_53404), Value(({ double t117189 = (num(y_53411) * 7.3); (t117189 + (num(ph_53402) * 0.06)); }))}; call(G.fb_1219, undefined, t117188, uint32_t(2)); });
double v_53418 = 0.0; double cap3_53419 = 0.0;
for (Walk t117190(C4_53407); t117190.next();) { const Value t117191 = listOf(t117190.now()); Value c2_53422 = element(t117191, 0.0); Value w_53423 = element(t117191, 1.0); Value k_53424 = element(t117191, 2.0);
{
double d_53425 = ({ double t117192 = (num(X_53412) - num(c2_53422)); (t117192 / (num(w_53423) * (1.45 - (0.45 * num(y_53411))))); }); double e_53426 = ({ double t117193 = (num(x_53410) - num(c2_53422)); (t117193 / (num(w_53423) * 2.3)); }); double h4_53427 = ({ double t117195 = ({ double t117194 = (num(y_53411) - 0.845); (t117194 - (0.03 * num(b_53416))); }); (t117195 / (less(y_53411, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_53417))))); });
(void)(v_53418 = ({ double t117196 = v_53418; Jmax(t117196, (num(k_53424) * std::exp((((-d_53425) * d_53425) * 1.2)))); }));
(void)(cap3_53419 = ({ double t117197 = cap3_53419; Jmax(t117197, (num(k_53424) * std::exp(((((-e_53426) * e_53426) * 1.6) - (h4_53427 * h4_53427))))); }));
}
}
(void)(v_53418 = ({ double t117201 = v_53418; (t117201 * num(({ const Value t117198[] = {Value(({ double t117200 = ({ double t117199 = (1.0 + (0.55 * num(m3_53413))); (t117199 + (0.3 * num(n1_53414))); }); (t117200 + (0.1 * num(n22_53415))); }))}; call(G.clamp_25, undefined, t117198, uint32_t(1)); }))); }));
Value foot7_53420 = ((reach6_53408 > 0.0) ? ({ const Value t117202[] = {y_53411, Value((reach6_53408 * (0.6 + (0.8 * num(add(Value(0.5), n1_53414)))))), Value((reach6_53408 + 0.34))}; call(G.ease_28, undefined, t117202, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t117203[] = {y_53411, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t117203, uint32_t(3)); })))))); double up6_53421 = (1.0 - num(({ const Value t117204[] = {y_53411, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t117204, uint32_t(3)); })));
(void)(cap3_53419 = ({ Value t117209 = ({ const Value t117205[] = {Value(({ double t117207 = ({ double t117206 = cap3_53419; (t117206 + (0.35 * num(b_53416))); }); (t117207 + (0.14 * num(b2_53417))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t117205, uint32_t(3)); }); (num(t117209) * num(({ const Value t117208[] = {Value(cap3_53419), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t117208, uint32_t(3)); }))); }));
(void)(G.A_1221 = Value(({ double t117211 = (((0.62 * num(({ const Value t117210[] = {Value(v_53418), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t117210, uint32_t(3)); }))) * num(foot7_53420)) * up6_53421); Jmax(t117211, (0.92 * cap3_53419)); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117212[] = {Value(({ double t117214 = ({ double t117213 = (0.1 + ((0.62 * v_53418) * up6_53421)); (t117213 + (0.55 * cap3_53419)); }); (t117214 + (0.08 * num(n22_53415))); }))}; call(G.clamp_25, undefined, t117212, uint32_t(1)); }));
return undefined;
}
// kh 44196
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53495 = c[0]; Value seed2_53496 = c[1]; Value ph_53497 = c[2]; 
Value r_53498 = ({ const Value t117316[] = {seed2_53496, Value(17.0)}; call(G.dice3_1225, undefined, t117316, uint32_t(2)); }); Value P14_53499 = ({ const Value t117317[] = {Value(0.72), Value(0.92)}; call(r_53498, undefined, t117317, uint32_t(2)); }); Value s2_53500 = ({ const Value t117318[] = {seed2_53496, Value(4.0)}; call(G.hash_29, undefined, t117318, uint32_t(2)); }); Value C4_53501 = Value(array()); double turn4_53502 = (2.7 + (0.2 * std::sin((num(ph_53497) * 0.7))));
{ double i_53503 = (-1.0);
for (; ({ double t117320 = i_53503; (t117320 < ((num(W8_53495) / num(P14_53499)) + 1.0)); }); (i_53503 = (i_53503 + 1.0))) {
(void)({ const Value t117321 = C4_53501; ({ const Value t117322[] = {listed({Value((num(({ double t117324 = (i_53503 + 0.5); add(Value(t117324), ({ const Value t117323[] = {Value((-0.13)), Value(0.13)}; call(r_53498, undefined, t117323, uint32_t(2)); })); })) * num(P14_53499))), add(Value(0.56), ({ const Value t117325[] = {Value((-0.03)), Value(0.05)}; call(r_53498, undefined, t117325, uint32_t(2)); })), ({ const Value t117326[] = {Value(0.75), Value(1.12)}; call(r_53498, undefined, t117326, uint32_t(2)); })})}; invoke(t117321, NM(5), SITE(78737), t117322, uint32_t(1)); }); });
} }
return Value(function(w8508, "", 2, {s2_53500, ph_53497, C4_53501, P14_53499, Value(turn4_53502), W8_53495}, 2));
}
// function 44408
Value w8538(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53820 = c.fn->held_()[0]; const Value s1_53821 = c.fn->held_()[1]; const Value ph_53819 = c.fn->held_()[2];  Value U2_53822 = c[0]; Value Z6_53823 = c[1]; Value lod_53824 = c[2]; 
Value m3_53825 = ({ const Value t117670[] = {add(Value((num(U2_53822) * 0.035)), s0_53820), ({ Value t117671 = add(Value((num(Z6_53823) * 0.06)), s1_53821); add(t117671, Value((num(ph_53819) * 0.006))); })}; call(G.fb_1219, undefined, t117670, uint32_t(2)); }); Value n3_53826 = ({ const Value t117672[] = {add(Value((num(U2_53822) * 0.16)), s1_53821), Value(({ double t117673 = (num(Z6_53823) * 0.3); (t117673 + (0.2 * num(m3_53825))); }))}; call(G.fb_1219, undefined, t117672, uint32_t(2)); }); Value f3_53827 = ({ const Value t117674[] = {Value(({ double t117675 = (num(U2_53822) * 0.1); (t117675 + (0.3 * num(m3_53825))); })), add(Value((num(Z6_53823) * 1.5)), s0_53820)}; call(G.fb_1219, undefined, t117674, uint32_t(2)); }); Value band5_53828 = ({ const Value t117676[] = {({ const Value t117677[] = {add(Value((num(U2_53822) * 0.045)), s1_53821), add(Value(({ double t117678 = (num(Z6_53823) * 0.1); (t117678 + (0.25 * num(m3_53825))); })), s0_53820)}; call(G.fb_1219, undefined, t117677, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t117676, uint32_t(3)); }); double y_53829 = ({ double t117680 = ({ double t117679 = (num(Z6_53823) * 1.0); (t117679 + (2.2 * num(m3_53825))); }); (t117680 + (0.22 * num(U2_53822))); }); double w_53830 = (0.5 + (0.5 * std::sin(((y_53829 * 13.0) + (3.5 * num(n3_53826)))))); double w2_53831 = (0.5 + (0.5 * std::sin(({ double t117682 = (({ double t117681 = (num(Z6_53823) * 0.8); (t117681 - (num(U2_53822) * 0.8)); }) * 15.0); (t117682 + (9.0 * num(m3_53825))); })))); Value side7_53832 = ({ const Value t117683[] = {({ const Value t117684[] = {Value(((num(U2_53822) * 0.08) - num(s0_53820))), Value((num(Z6_53823) * 0.08))}; call(G.fb_1219, undefined, t117684, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t117683, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t117685[] = {Value(({ double t117691 = ((({ double t117689 = ({ double t117688 = ({ double t117687 = (0.16 + ({ double t117686 = ((0.42 * Jpow(w_53830, 1.6)) * num(lod_53824)); (t117686 * (1.0 - (0.6 * num(side7_53832)))); })); (t117687 + (((0.3 * Jpow(w2_53831, 2.0)) * num(lod_53824)) * num(side7_53832))); }); (t117688 + (0.55 * num(f3_53827))); }); (t117689 + (0.3 * num(n3_53826))); }) * num(band5_53828)) * 1.35); (t117691 * num(({ const Value t117690[] = {Z6_53823, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t117690, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t117685, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.45 * (1.0 - num(G.A_1221)))));
return undefined;
}
// side2 44946
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value v_53869 = c[0]; Value most_53870 = c[1]; 
(void)(v_53869 = Value(Jmin(num(v_53869), num(most_53870))));
for (Walk t117735(G.SIDES_1272); t117735.next();) { Value q2_53871 = t117735.now();
if (less(q2_53871, v_53869, 3)) {
return q2_53871;
}
}
return Value(640.0);
}
// function 45109
Value w8566(const Call& c) { (void)c;     Value __53935 = c[0]; Value i_53936 = c[1]; 
return Value((Jmod(num(i_53936), 32.0) == 0.0));
}
// ink 45243
Value w8572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53962 = c[0]; 
const Value t118120 = get(q2_53962, NM(241), SITE(79252)); needObject(t118120); Value L2_53963 = get(t118120, NM(154), SITE(79253)); Value X_53964 = get(t118120, NM(90), SITE(79254)); Value t_53965 = get(t118120, NM(104), SITE(79255)); Value lay2_53966 = get(t118120, NM(1174), SITE(79256)); Value K_53967 = get(t118120, NM(968), SITE(79257)); Value grim_53968 = get(t118120, NM(1183), SITE(79258)); Value haze2_53969 = get(t118120, NM(343), SITE(79259)); Value k_53970 = get(q2_53962, NM(820), SITE(79260)); Value el2_53971 = get(L2_53963, NM(298), SITE(79261)); const Value t118123 = listOf(({ const Value t118121 = L2_53963; ({ const Value t118122[] = {X_53964, Value((std::atan(num(t_53965)) / G.RAD4_1256)), lay2_53966}; invoke(t118121, NM(171), SITE(79262), t118122, uint32_t(3)); }); })); Value under10_53972 = element(t118123, 0.0); Value rim4_53973 = element(t118123, 1.0); Value sky2_53974 = ({ const Value t118124 = L2_53963; ({ const Value t118125[] = {X_53964, Value((std::atan(num(t_53965)) / G.RAD4_1256))}; invoke(t118124, NM(295), SITE(79263), t118125, uint32_t(2)); }); }); const Value t118126 = K_53967; needObject(t118126); Value mixc14_53975 = get(t118126, NM(199), SITE(79264)); double cover3_53976 = ({ Value t118132 = ({ const Value t118127 = get(get(K_53967, NM(102), SITE(79265)), NM(171), SITE(79266)); truthy(t118127) ? t118127 : Value(0.0); }); (num(t118132) * (1.0 - (0.5 * num(({ const Value t118128[] = {({ Value t118130; t118130 = ({ const Value t118131 = get(self, NM(69), SITE(79267)); if (t118131.none()) goto L118129; get(t118131, NM(75), SITE(79268)); }); L118129: t118130; })}; call(G.openOf_1252, undefined, t118128, uint32_t(1)); }))))); }); Value deck4_53977 = ({ const Value t118133[] = {Value(cover3_53976), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t118133, uint32_t(3)); });
(void)({ Value t118135 = get(self, NM(2697), SITE(79270)); ({ const Value t118134 = get(L2_53963, NM(97), SITE(79269)); set(t118135, NM(97), t118134, SITE(79271)); t118134; }); });
double sun_53978 = ({ double t118139 = ({ double t118138 = ({ Value t118137 = ({ const Value t118136[] = {el2_53971, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t118136, uint32_t(3)); }); (num(t118137) * (1.0 - num(get(L2_53963, NM(1128), SITE(79272))))); }); (t118138 * (1.0 - (0.62 * num(deck4_53977)))); }); (t118139 * (1.0 - (0.6 * num(grim_53968)))); }); double low9_53979 = ({ Value t118142 = ({ const Value t118140[] = {el2_53971, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t118140, uint32_t(3)); }); (num(t118142) * (1.0 - num(({ const Value t118141[] = {el2_53971, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t118141, uint32_t(3)); })))); });
Value lit6_53980 = ({ const Value t118143[] = {rim4_53973, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_53970, NM(307), SITE(79273))) * sun_53978))}; call(mixc14_53975, undefined, t118143, uint32_t(3)); }); Value shade8_53981 = ({ const Value t118144[] = {({ const Value t118145[] = {under10_53972, sky2_53974, Value(0.35)}; call(mixc14_53975, undefined, t118145, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t118146 = ((0.34 * num(get(L2_53963, NM(231), SITE(79274)))) * (1.0 - low9_53979)); (t118146 * (equal(k_53970, get(G.LOOK5_1270, NM(2707), SITE(79275))) ? 0.3 : 1.0)); }))}; call(mixc14_53975, undefined, t118144, uint32_t(3)); }); Value mid6_53982 = ({ const Value t118147[] = {under10_53972, lit6_53980, Value(0.52)}; call(mixc14_53975, undefined, t118147, uint32_t(3)); });
if ((less(get(L2_53963, NM(300), SITE(79276)), Value(0.0), 1) && !equal(k_53970, get(G.LOOK5_1270, NM(2707), SITE(79277))))) {
(void)(shade8_53981 = ({ const Value t118148[] = {shade8_53981, get(L2_53963, NM(63), SITE(79278)), Value((0.42 * num(get(L2_53963, NM(300), SITE(79279)))))}; call(mixc14_53975, undefined, t118148, uint32_t(3)); }));
}
if (less(grim_53968, Value(0.0), 1)) {
{
(void)(shade8_53981 = ({ const Value t118149[] = {shade8_53981, ({ const Value t118150[] = {get(L2_53963, NM(63), SITE(79280)), get(L2_53963, NM(38), SITE(79281)), Value(0.5)}; call(mixc14_53975, undefined, t118150, uint32_t(3)); }), Value((0.62 * num(grim_53968)))}; call(mixc14_53975, undefined, t118149, uint32_t(3)); }));
(void)(mid6_53982 = ({ const Value t118151[] = {mid6_53982, shade8_53981, Value((0.55 * num(grim_53968)))}; call(mixc14_53975, undefined, t118151, uint32_t(3)); }));
(void)(lit6_53980 = ({ const Value t118152[] = {lit6_53980, mid6_53982, Value((0.3 * num(grim_53968)))}; call(mixc14_53975, undefined, t118152, uint32_t(3)); }));
}
}
if (equal(get(q2_53962, NM(9), SITE(79282)), TX(1586))) {
{
(void)(shade8_53981 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_53982 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_53980 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_53962, NM(9), SITE(79283)), TX(1575))) {
{
Value base9_53995 = ({ const Value t118153[] = {({ const Value t118154[] = {get(L2_53963, NM(246), SITE(79284)), get(L2_53963, NM(312), SITE(79285)), Value((0.4 * (1.0 - num(({ const Value t118155[] = {el2_53971, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t118155, uint32_t(3)); })))))}; call(mixc14_53975, undefined, t118154, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_53963, NM(231), SITE(79286))))))}; call(mixc14_53975, undefined, t118153, uint32_t(3)); });
(void)(shade8_53981 = ({ const Value t118156[] = {base9_53995, get(L2_53963, NM(312), SITE(79287)), Value(0.35)}; call(mixc14_53975, undefined, t118156, uint32_t(3)); }));
(void)(mid6_53982 = base9_53995);
(void)(lit6_53980 = ({ const Value t118157[] = {base9_53995, rim4_53973, Value(0.3)}; call(mixc14_53975, undefined, t118157, uint32_t(3)); }));
}
}
if ((equal(k_53970, get(G.LOOK5_1270, NM(2708), SITE(79288))) && equal(lay2_53966, Value(0.0)))) {
{
double gone2_53996 = ({ Value t118160 = ({ const Value t118158[] = {Value((-num(el2_53971))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t118158, uint32_t(3)); }); (num(t118160) * (1.0 - num(({ const Value t118159[] = {Value((-num(el2_53971))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t118159, uint32_t(3)); })))); }); Value blue2_53997 = ({ const Value t118161[] = {({ const Value t118162[] = {sky2_53974, get(L2_53963, NM(38), SITE(79289)), Value(0.55)}; call(mixc14_53975, undefined, t118162, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc14_53975, undefined, t118161, uint32_t(3)); });
if ((gone2_53996 > 0.0)) {
{
(void)(shade8_53981 = ({ const Value t118163[] = {shade8_53981, blue2_53997, Value((0.82 * gone2_53996))}; call(mixc14_53975, undefined, t118163, uint32_t(3)); }));
(void)(mid6_53982 = ({ const Value t118164[] = {mid6_53982, blue2_53997, Value((0.7 * gone2_53996))}; call(mixc14_53975, undefined, t118164, uint32_t(3)); }));
(void)(lit6_53980 = ({ const Value t118165[] = {lit6_53980, blue2_53997, Value((0.34 * gone2_53996))}; call(mixc14_53975, undefined, t118165, uint32_t(3)); }));
}
}
}
}
if (equal(k_53970, get(G.LOOK5_1270, NM(2709), SITE(79290)))) {
{
double dusk4_53998 = (low9_53979 * (1.0 - num(get(L2_53963, NM(300), SITE(79291)))));
(void)(shade8_53981 = ({ const Value t118166[] = {({ const Value t118167[] = {sky2_53974, get(L2_53963, NM(38), SITE(79292)), Value(0.5)}; call(mixc14_53975, undefined, t118167, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t118169 = ((0.84 * num(get(L2_53963, NM(231), SITE(79293)))) * (1.0 - (0.35 * dusk4_53998))); (t118169 * (1.0 - (0.55 * num(({ const Value t118168 = get(L2_53963, NM(209), SITE(79294)); truthy(t118168) ? t118168 : Value(0.0); }))))); }))}; call(mixc14_53975, undefined, t118166, uint32_t(3)); }));
if ((dusk4_53998 > 0.0)) {
(void)(shade8_53981 = ({ const Value t118170[] = {shade8_53981, ({ const Value t118171[] = {get(L2_53963, NM(38), SITE(79295)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc14_53975, undefined, t118171, uint32_t(3)); }), Value((0.7 * dusk4_53998))}; call(mixc14_53975, undefined, t118170, uint32_t(3)); }));
}
if (less(get(L2_53963, NM(300), SITE(79296)), Value(0.0), 1)) {
(void)(shade8_53981 = ({ const Value t118172[] = {shade8_53981, get(L2_53963, NM(63), SITE(79297)), Value((0.5 * num(get(L2_53963, NM(300), SITE(79298)))))}; call(mixc14_53975, undefined, t118172, uint32_t(3)); }));
}
(void)(lit6_53980 = ({ const Value t118173[] = {rim4_53973, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_53963, NM(231), SITE(79299)))) * (1.0 - dusk4_53998)))}; call(mixc14_53975, undefined, t118173, uint32_t(3)); }));
(void)(mid6_53982 = ({ const Value t118174[] = {shade8_53981, lit6_53980, Value(0.36)}; call(mixc14_53975, undefined, t118174, uint32_t(3)); }));
if (less(grim_53968, Value(0.0), 1)) {
{
(void)(mid6_53982 = ({ const Value t118175[] = {mid6_53982, shade8_53981, Value((0.4 * num(grim_53968)))}; call(mixc14_53975, undefined, t118175, uint32_t(3)); }));
(void)(lit6_53980 = ({ const Value t118176[] = {lit6_53980, mid6_53982, Value((0.55 * num(grim_53968)))}; call(mixc14_53975, undefined, t118176, uint32_t(3)); }));
}
}
}
}
if (equal(k_53970, get(G.LOOK5_1270, NM(1151), SITE(79300)))) {
{
Value dark4_53999 = ({ const Value t118177[] = {({ const Value t118178[] = {sky2_53974, get(L2_53963, NM(38), SITE(79301)), Value(0.5)}; call(mixc14_53975, undefined, t118178, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_53963, NM(231), SITE(79302)))) * (1.0 - (0.5 * low9_53979))))}; call(mixc14_53975, undefined, t118177, uint32_t(3)); });
(void)(shade8_53981 = (less(get(L2_53963, NM(300), SITE(79305)), Value(0.0), 1) ? ({ const Value t118179[] = {dark4_53999, get(L2_53963, NM(63), SITE(79303)), Value((0.5 * num(get(L2_53963, NM(300), SITE(79304)))))}; call(mixc14_53975, undefined, t118179, uint32_t(3)); }) : dark4_53999));
(void)(mid6_53982 = ({ const Value t118180[] = {shade8_53981, sky2_53974, Value(0.42)}; call(mixc14_53975, undefined, t118180, uint32_t(3)); }));
(void)(lit6_53980 = ({ const Value t118181[] = {sky2_53974, rim4_53973, Value((0.25 * num(get(L2_53963, NM(231), SITE(79306)))))}; call(mixc14_53975, undefined, t118181, uint32_t(3)); }));
}
}
if ((less(haze2_53969, Value(0.0), 1) && !equal(get(q2_53962, NM(9), SITE(79307)), TX(1586)))) {
{
(void)(shade8_53981 = ({ const Value t118182[] = {shade8_53981, sky2_53974, haze2_53969}; call(mixc14_53975, undefined, t118182, uint32_t(3)); }));
(void)(mid6_53982 = ({ const Value t118183[] = {mid6_53982, sky2_53974, haze2_53969}; call(mixc14_53975, undefined, t118183, uint32_t(3)); }));
(void)(lit6_53980 = ({ const Value t118184[] = {lit6_53980, sky2_53974, Value((num(haze2_53969) * 0.8))}; call(mixc14_53975, undefined, t118184, uint32_t(3)); }));
}
}
Value T4_53983 = get(self, NM(2700), SITE(79308)); double crisp_53984 = (sun_53978 * (equal(k_53970, get(G.LOOK5_1270, NM(2708), SITE(79311))) ? 0.55 : (equal(k_53970, get(G.LOOK5_1270, NM(547), SITE(79310))) ? 0.7 : (equal(k_53970, get(G.LOOK5_1270, NM(1147), SITE(79309))) ? 0.45 : 0.0))));
{ double i_54000 = 0.0;
for (; (i_54000 < 256.0); (i_54000 = (i_54000 + 1.0))) {
{
double u_54001 = (i_54000 / 255.0);
(void)(u_54001 = ({ double t118188 = u_54001; (t118188 + ((({ Value t118187 = ({ const Value t118186[] = {Value(u_54001), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t118186, uint32_t(3)); }); (num(t118187) - u_54001); }) * 0.85) * crisp_53984)); }));
double a2_54002 = ((u_54001 < 0.5) ? (u_54001 * 2.0) : ((u_54001 * 2.0) - 1.0)); Value p_54003 = ((u_54001 < 0.5) ? shade8_53981 : mid6_53982); Value r_54004 = ((u_54001 < 0.5) ? mid6_53982 : lit6_53980);
{ double e2_54005 = 0.0;
for (; (e2_54005 < 3.0); (e2_54005 = (e2_54005 + 1.0))) {
(void)({ double t118194 = ({ double t118192 = (i_54000 * 3.0); (t118192 + e2_54005); }); ({ const Value t118193 = ({ Value t118191 = element(p_54003, e2_54005); add(t118191, Value((({ Value t118190 = element(r_54004, e2_54005); (num(t118190) - num(element(p_54003, e2_54005))); }) * a2_54002))); }); put(T4_53983, Value(t118194), t118193); t118193; }); });
} }
}
} }
Value o_53985 = ((less(get(L2_53963, NM(300), SITE(79316)), Value(0.6), 1) && less(get(L2_53963, NM(299), SITE(79317)), Value(0.05), 1)) ? get(get(K_53967, NM(295), SITE(79312)), NM(299), SITE(79313)) : get(get(K_53967, NM(295), SITE(79314)), NM(230), SITE(79315))); double e_53986 = Jmax((-0.12), num(get(o_53985, NM(298), SITE(79318)))); double d_53987 = ({ double t118196 = ({ Value t118195 = get(o_53985, NM(301), SITE(79319)); (num(t118195) - num(get(K_53967, NM(296), SITE(79320)))); }); (t118196 - num((truthy(get(get(K_53967, NM(103), SITE(79321)), NM(40), SITE(79322))) ? X_53964 : Value(std::atan(num(X_53964)))))); }); double up6_53988 = std::sin(e_53986); Value fire4_53989 = (truthy(get(L2_53963, NM(1187), SITE(79324))) ? element(get(L2_53963, NM(1187), SITE(79323)), lay2_53966) : Value(0.0));
double lx2_53990 = ((std::sin(d_53987) * std::cos(e_53986)) * 1.1); double ly2_53991 = ({ double t118199 = ((up6_53988 * 1.15) + (0.24 * (1.0 - num(fire4_53989)))); (t118199 - ({ double t118198 = (0.1 * num(fire4_53989)); (t118198 * (1.0 - num(({ const Value t118197[] = {el2_53971, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t118197, uint32_t(3)); })))); })); }); double lz_53992 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_53987))));
double l_53993 = ({ const double t118200 = Jhypot({lx2_53990, ly2_53991, lz_53992}); truthy(t118200) ? t118200 : 1.0; }); double flat9_53994 = (1.0 - (0.5 * num(deck4_53977)));
(void)({ const Value t118209 = made(SHAPE(1455), {({ const Value t118201 = get(get(q2_53962, NM(241), SITE(79325)), NM(242), SITE(79326)); !t118201.none() ? t118201 : Value(0.4); }), Value((lx2_53990 / l_53993)), Value((ly2_53991 / l_53993)), Value((lz_53992 / l_53993)), Value(({ Value t118203 = get(k_53970, NM(74), SITE(79327)); (num(t118203) * num(({ const Value t118202[] = {Value(1.0), Value(0.55), fire4_53989}; call(G.mix_26, undefined, t118202, uint32_t(3)); }))); })), Value(({ Value t118204 = get(k_53970, NM(1125), SITE(79328)); (num(t118204) - (0.1 * num(grim_53968))); })), Value(({ double t118207 = (num(get(k_53970, NM(603), SITE(79329))) * flat9_53994); (t118207 * num(({ const Value t118205[] = {Value(0.45), Value(1.0), Value(({ Value t118206 = get(L2_53963, NM(231), SITE(79330)); Jmax(num(t118206), num(get(L2_53963, NM(299), SITE(79331)))); }))}; call(G.mix_26, undefined, t118205, uint32_t(3)); }))); })), Value(({ double t118208 = (num(get(k_53970, NM(192), SITE(79332))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_53987))))); (t118208 * (1.0 - num(deck4_53977))); }))}); set(self, NM(1678), t118209, SITE(79333)); t118209; });
return undefined;
}
// when 46140
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54196 = c[0]; 
return ({ const Value t119000[] = {get(q2_54196, NM(103), SITE(80062)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t119000, uint32_t(3)); });
}
// constructor 46161
Value w8619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_54208 = c[0]; 
(void)({ const Value t119023 = view10_54208; set(self, NM(150), t119023, SITE(80077)); t119023; });
(void)({ const Value t119024 = get(view10_54208, NM(30), SITE(80078)); set(self, NM(30), t119024, SITE(80079)); t119024; });
(void)({ const Value t119025 = get(global(NM(39), SITE(80080)), NM(1251), SITE(80081)); set(self, NM(1250), t119025, SITE(80082)); t119025; });
(void)({ const Value t119026 = Value(array()); set(self, NM(168), t119026, SITE(80083)); t119026; });
(void)({ const Value t119027 = Value(object()); set(self, NM(2555), t119027, SITE(80084)); t119027; });
(void)({ const Value t119028 = construct(global(NM(375), SITE(80085)), nullptr, uint32_t(0)); set(self, NM(1984), t119028, SITE(80086)); t119028; });
(void)({ const Value t119029 = construct(global(NM(375), SITE(80087)), nullptr, uint32_t(0)); set(self, NM(2737), t119029, SITE(80088)); t119029; });
(void)({ const Value t119030 = Value(array()); set(self, NM(1432), t119030, SITE(80089)); t119030; });
(void)({ const Value t119031 = Value(array()); set(self, NM(1319), t119031, SITE(80090)); t119031; });
(void)({ const double t119032 = 0.0; set(self, NM(97), Value(t119032), SITE(80091)); t119032; });
return self;
}
// function 47444
Value w8727(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54864 = c[0]; 
return Value((num(element(get(R3_54807, NM(1369), SITE(81673)), i_54864)) - 0.7));
}
// all6 47495
Value f8731(Value l_54937, Value c2_54896) { Globals& G = *now_; 
(void)({ const Value t121065 = c2_54896; invoke(t121065, NM(141), SITE(81741), nullptr, uint32_t(0)); });
for (Walk t121066(l_54937); t121066.next();) { const Value t121067 = listOf(t121066.now()); Value x_54938 = element(t121067, 0.0); Value y_54939 = element(t121067, 1.0); Value rx_54940 = element(t121067, 2.0); Value ry_54941 = element(t121067, 3.0); Value p_54942 = element(t121067, 4.0);
{
double u_54943 = (num(rx_54940) * 0.45); double d_54944 = (num(ry_54941) * 0.3);
(void)({ const Value t121068 = c2_54896; ({ const Value t121069[] = {add(x_54938, rx_54940), y_54939}; invoke(t121068, NM(148), SITE(81742), t121069, uint32_t(2)); }); });
(void)({ const Value t121070 = c2_54896; ({ const Value t121071[] = {x_54938, y_54939, rx_54940, ry_54941, Value((-num(p_54942))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121070, NM(142), SITE(81743), t121071, uint32_t(7)); }); });
(void)({ const Value t121072 = c2_54896; ({ const Value t121073[] = {Value((num(x_54938) - (u_54943 * 0.2))), add(y_54939, Value(d_54944))}; invoke(t121072, NM(148), SITE(81744), t121073, uint32_t(2)); }); });
(void)({ const Value t121074 = c2_54896; ({ const Value t121075[] = {Value((num(x_54938) - (num(rx_54940) * 0.75))), add(y_54939, Value(d_54944)), Value(u_54943), Value((num(ry_54941) * 0.62)), Value((-num(p_54942))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121074, NM(142), SITE(81745), t121075, uint32_t(7)); }); });
(void)({ const Value t121076 = c2_54896; ({ const Value t121077[] = {add(add(x_54938, Value((num(rx_54940) * 0.7))), Value(u_54943)), Value((num(y_54939) - d_54944))}; invoke(t121076, NM(148), SITE(81746), t121077, uint32_t(2)); }); });
(void)({ const Value t121078 = c2_54896; ({ const Value t121079[] = {add(x_54938, Value((num(rx_54940) * 0.7))), Value((num(y_54939) - d_54944)), Value(u_54943), Value((num(ry_54941) * 0.55)), Value((-num(p_54942))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121078, NM(142), SITE(81747), t121079, uint32_t(7)); }); });
}
}
return undefined;
}
// basket 48728
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value p_55820 = c[0]; Value t122816 = c[1]; if (t122816.undef()) t122816 = Value(object()); Value s2_55821 = t122816; 
(void)({ const Value t122817 = p_55820; ({ const Value t122818[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t122817, NM(289), SITE(82985), t122818, uint32_t(3)); }); });
(void)({ const Value t122819 = p_55820; ({ const Value t122820[] = {TX(6599), ({ const Value t122821 = p_55820; ({ const Value t122822[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(6600)}), listed({Value(1.0), TX(6601)})}; invoke(t122821, NM(201), SITE(82986), t122822, uint32_t(6)); }); })}; invoke(t122819, NM(766), SITE(82987), t122820, uint32_t(2)); }); });
{ double n3_55822 = 0.0;
for (; (n3_55822 < 9.0); (n3_55822 = (n3_55822 + 1.0))) {
(void)({ const Value t122824 = p_55820; ({ const Value t122825[] = {listed({listed({Value((0.06 + (n3_55822 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_55822 * 0.078))), Value(0.15)})}), TX(6602), Value(0.01)}; invoke(t122824, NM(168), SITE(82988), t122825, uint32_t(3)); }); });
} }
(void)({ const Value t122826 = p_55820; ({ const Value t122827[] = {TX(6603), TX(6604), Value(0.0)}; invoke(t122826, NM(766), SITE(82989), t122827, uint32_t(3)); }); });
if (truthy(get(s2_55821, NM(212), SITE(82990)))) {
{
(void)({ const Value t122828 = p_55820; ({ const Value t122829[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1338, Value(0.025)}; invoke(t122828, NM(168), SITE(82991), t122829, uint32_t(3)); }); });
(void)({ const Value t122830 = p_55820; ({ const Value t122831[] = {Value(0.68), Value(0.66), Value(function(w8841, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t122830, NM(410), SITE(82992), t122831, uint32_t(4)); }); });
(void)({ const Value t122832 = p_55820; ({ const Value t122833[] = {TX(6605), Value(0.68), Value(0.665), Value(0.085), TX(6606)}; invoke(t122832, NM(104), SITE(82993), t122833, uint32_t(5)); }); });
(void)({ const Value t122834 = p_55820; ({ const Value t122835[] = {TX(3597), Value(0.68), Value(0.575), Value(0.085), TX(6606)}; invoke(t122834, NM(104), SITE(82994), t122835, uint32_t(5)); }); });
}
}
if (truthy(get(s2_55821, NM(359), SITE(82995)))) {
{
(void)({ const Value t122836 = p_55820; ({ const Value t122837[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1338, Value(0.025)}; invoke(t122836, NM(168), SITE(82996), t122837, uint32_t(3)); }); });
(void)({ const Value t122838 = p_55820; ({ const Value t122839[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(6546)}; invoke(t122838, NM(108), SITE(82997), t122839, uint32_t(5)); }); });
(void)({ const Value t122840 = p_55820; ({ const Value t122841[] = {element(get(s2_55821, NM(359), SITE(82998)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3427)}; invoke(t122840, NM(104), SITE(82999), t122841, uint32_t(5)); }); });
(void)({ const Value t122842 = p_55820; ({ const Value t122843[] = {element(get(s2_55821, NM(359), SITE(83000)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3745)}; invoke(t122842, NM(104), SITE(83001), t122843, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48757
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55825 = c.fn->held_()[0]; const Value f3_55826 = c.fn->held_()[1]; const Value d_55827 = c.fn->held_()[2]; const Value w_55828 = c.fn->held_()[3];  Value p2_55833 = c[0]; 
return ({ const Value t122886[] = {p2_55833, s2_55825, f3_55826, d_55827, w_55828}; call(G.head2_1386, undefined, t122886, uint32_t(5)); });
}
// function 48867
Value w8870(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_55881 = c.fn->held_()[0]; const Value r_55880 = c.fn->held_()[1];  Value __55882 = c[0]; Value i_55883 = c[1]; 
return listed({Value((std::cos(((num(i_55883) * num(G.TAU28_1399)) / num(n3_55881))) * num(r_55880))), Value((std::sin(((num(i_55883) * num(G.TAU28_1399)) / num(n3_55881))) * num(r_55880)))});
}
// function 49095
Value w8901(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55978 = c.fn->held_()[0]; const Value t_55979 = c.fn->held_()[1]; const bool late_55970 = truthy(c.fn->held_()[2]);  Value p3_55980 = c[0]; 
(void)({ const Value t123203 = p3_55980; ({ const Value t123204[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f8899(c2_55978, TX(6712), late_55970), G.INK4_1400, Value(0.008)}; invoke(t123203, NM(584), SITE(83215), t123204, uint32_t(4)); }); });
(void)({ const Value t123205 = p3_55980; ({ const Value t123206[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f8899(TX(6713), TX(6714), late_55970), G.INK4_1400, Value(0.008)}; invoke(t123205, NM(584), SITE(83216), t123206, uint32_t(4)); }); });
if (truthy(t_55979)) {
(void)({ const Value t123207 = p3_55980; ({ const Value t123208[] = {t_55979, Value(0.0), Value(0.1), Value(0.15), TX(6715)}; invoke(t123207, NM(104), SITE(83217), t123208, uint32_t(5)); }); });
}
return undefined;
}
// vinehamlet 56620
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57268 = c[0]; Value i_57269 = c[1]; Value T4_57270 = c[2]; 
Value P14_57271 = f92(K_57268, T4_57270, made(SHAPE(765), {({ const Value t126074 = K_57268; ({ const Value t126075[] = {Value(0.7), get(T4_57270, NM(200), SITE(84955))}; invoke(t126074, NM(356), SITE(84956), t126075, uint32_t(2)); }); })})); double n3_57272 = (6.0 + double(i32((num(({ const Value t126076 = T4_57270; ({ const Value t126077[] = {Value(1.0)}; invoke(t126076, NM(108), SITE(84957), t126077, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_57273 = 1.0;
for (; (q2_57273 >= 0.0); (q2_57273 = (q2_57273 - 1.0))) {
{
if (!truthy(q2_57273)) {
{
(void)({ const Value t126079 = P14_57271; ({ const Value t126080[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t126079, NM(133), SITE(84958), t126080, uint32_t(8)); }); });
(void)({ const Value t126081 = P14_57271; ({ const Value t126082[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_57269, NM(86), SITE(84959)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t126081, NM(222), SITE(84960), t126082, uint32_t(10)); }); });
(void)({ const Value t126083[] = {P14_57271, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_57269, NM(86), SITE(84961)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1616, undefined, t126083, uint32_t(8)); });
}
}
{ double e_57274 = 0.0;
for (; ({ double t126085 = e_57274; (t126085 < (n3_57272 - (q2_57273 * 2.0))); }); (e_57274 = (e_57274 + 1.0))) {
{
double a2_57275 = ({ double t126090 = (({ double t126086 = (e_57274 - (n3_57272 / 2.0)); (t126086 + q2_57273); }) * 12.0); (t126090 + (5.0 * num(({ const Value t126087 = T4_57270; ({ const Value t126088[] = {Value(2.0), Value(({ double t126089 = e_57274; (t126089 + (q2_57273 * 9.0)); }))}; invoke(t126087, NM(108), SITE(84962), t126088, uint32_t(2)); }); })))); }); double b_57276 = ((q2_57273 * 6.0) - 1.0); double w_57277 = (8.0 + (3.0 * num(({ const Value t126091 = T4_57270; ({ const Value t126092[] = {Value(3.0), Value(({ double t126093 = e_57274; (t126093 + (q2_57273 * 9.0)); }))}; invoke(t126091, NM(108), SITE(84963), t126092, uint32_t(2)); }); })))); bool stone2_57278 = less(({ const Value t126094 = T4_57270; ({ const Value t126095[] = {Value(4.0), Value(({ double t126096 = e_57274; (t126096 + (q2_57273 * 9.0)); }))}; invoke(t126094, NM(108), SITE(84964), t126095, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_57278) {
(void)({ const Value t126097 = P14_57271; ({ const Value t126098[] = {Value(a2_57275), Value(b_57276), Value(w_57277), Value(7.6), Value(3.0), ({ Value t126101 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t126101, double(i32((num(({ const Value t126099 = T4_57270; ({ const Value t126100[] = {Value(5.0), Value(e_57274)}; invoke(t126099, NM(108), SITE(84965), t126100, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t126097, NM(221), SITE(84966), t126098, uint32_t(8)); }); });
} else {
{
(void)({ const Value t126102 = P14_57271; ({ const Value t126103[] = {Value(a2_57275), Value(b_57276), Value(w_57277), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t126102, NM(221), SITE(84967), t126103, uint32_t(8)); }); });
(void)({ const Value t126104 = P14_57271; ({ const Value t126105[] = {Value(a2_57275), Value(b_57276), Value(w_57277), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t126104, NM(212), SITE(84968), t126105, uint32_t(5)); }); });
}
}
(void)({ const Value t126106 = P14_57271; ({ const Value t126107[] = {Value((a2_57275 + 1.4)), Value((b_57276 + 1.4)), Value(2.0), Value(2.0), Value((w_57277 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t126109 = ({ Value t126108 = get(i_57269, NM(86), SITE(84969)); add(t126108, Value(e_57274)); }); add(t126109, Value((q2_57273 * 20.0))); })}; invoke(t126106, NM(222), SITE(84970), t126107, uint32_t(9)); }); });
if (!truthy(q2_57273)) {
(void)({ const Value t126110 = P14_57271; ({ const Value t126111[] = {Value(((a2_57275 + (w_57277 / 2.0)) - 0.6)), Value(b_57276), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t126110, NM(212), SITE(84971), t126111, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// at3 56846
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value K_57403 = c[0]; Value X_57404 = c[1]; Value z_57405 = c[2]; Value t126472 = c[3]; if (t126472.undef()) t126472 = Value(0.0); Value seed2_57406 = t126472; 
return f92(K_57403, made(SHAPE(31), {({ const Value t126473 = K_57403; ({ const Value t126474[] = {X_57404, z_57405}; invoke(t126473, NM(268), SITE(85242), t126474, uint32_t(2)); }); }), add(({ const Value t126475 = K_57403; ({ const Value t126476[] = {({ const Value t126477 = get(K_57403, NM(63), SITE(85243)); ({ const Value t126478[] = {X_57404, z_57405}; invoke(t126477, NM(6), SITE(85244), t126478, uint32_t(2)); }); }), z_57405}; invoke(t126475, NM(269), SITE(85245), t126476, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t126479 = get(K_57403, NM(166), SITE(85246)); (num(t126479) / num(add(z_57405, get(K_57403, NM(257), SITE(85247))))); })), ({ const Value t126480[] = {K_57403, z_57405}; call(G.matAt2_1626, undefined, t126480, uint32_t(2)); }), ({ const Value t126481 = K_57403; ({ const Value t126482[] = {({ const Value t126483 = K_57403; ({ const Value t126484[] = {get(K_57403, NM(204), SITE(85248)), get(get(K_57403, NM(154), SITE(85249)), NM(246), SITE(85250)), ({ const Value t126485 = K_57403; ({ const Value t126486[] = {z_57405}; invoke(t126485, NM(264), SITE(85251), t126486, uint32_t(1)); }); })}; invoke(t126483, NM(199), SITE(85252), t126484, uint32_t(3)); }); }), Value(0.55)}; invoke(t126481, NM(198), SITE(85253), t126482, uint32_t(2)); }); }), Value(function(w9143, "r", 1, {seed2_57406}, 2))}), undefined);
}
// ropeOf 56878
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57450 = c[0]; Value i_57451 = c[1]; 
double dir_57452 = (truthy(double(i32(num(get(i_57451, NM(86), SITE(85296)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_57453 = Value(function(w9157, "X", 1, {i_57451, Value(dir_57452)}, 2)); Value l_57454 = ({ Arr* t126525 = array(3); t126525->push(listed({Value(4.0), add(({ const Value t126526 = get(K_57450, NM(101), SITE(85297)); ({ const Value t126527[] = {f9157(Value(4.0), i_57451, dir_57452)}; invoke(t126526, NM(344), SITE(85298), t126527, uint32_t(1)); }); }), Value(15.5))})); spread(t126525, ({ const Value t126528 = G.TOWERS_1637; ({ const Value t126529[] = {Value(function(w9158, "", 1, {K_57450, X_57453, i_57451, Value(dir_57452)}, 2))}; invoke(t126528, NM(41), SITE(85299), t126529, uint32_t(1)); }); })); t126525->push(listed({Value(940.0), add(({ const Value t126530 = get(K_57450, NM(63), SITE(85300)); ({ const Value t126531[] = {f9157(Value(940.0), i_57451, dir_57452), Value(940.0)}; invoke(t126530, NM(6), SITE(85301), t126531, uint32_t(2)); }); }), Value(9.0))})); Value{t126525}; });
return made(SHAPE(1494), {X_57453, Value(dir_57452), l_57454, Value(function(w9159, "y", 1, {l_57454}, 0))});
}
// function 57279
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57698 = c[0]; Value p_57699 = c[1]; Value T4_57700 = c[2]; 
if (less(({ const Value t127158 = T4_57700; ({ const Value t127159[] = {Value(1.0)}; invoke(t127158, NM(108), SITE(85656), t127159, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t127160[] = {P14_57698, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_57699, NM(167), SITE(85657)))))), Value(double(i32(num(({ Value t127161 = get(p_57699, NM(92), SITE(85658)); add(t127161, get(T4_57700, NM(201), SITE(85659))); }))) & i32(15.0)))}; call(G.palm_1613, undefined, t127160, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_57699, NM(92), SITE(85660)))) & i32(1.0)))) {
(void)({ const Value t127162[] = {P14_57698, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_57699, NM(167), SITE(85661)))))), get(p_57699, NM(92), SITE(85662))}; call(G.cypress_1612, undefined, t127162, uint32_t(5)); });
} else {
{
double h4_57701 = (2.2 + (0.8 * num(get(p_57699, NM(167), SITE(85663))))); double w_57702 = (1.5 + (0.5 * num(get(p_57699, NM(167), SITE(85664)))));
(void)({ const Value t127163 = P14_57698; ({ const Value t127164[] = {Value(0.0), Value((-0.1)), Value(h4_57701), TX(79), get(p_57699, NM(92), SITE(85665))}; invoke(t127163, NM(229), SITE(85666), t127164, uint32_t(5)); }); });
bool day17_57703 = (less(get(get(P14_57698, NM(968), SITE(85667)), NM(252), SITE(85668)), Value(0.6), 0) && less(get(get(P14_57698, NM(968), SITE(85669)), NM(307), SITE(85670)), Value(0.3), 0));
if (day17_57703) {
{ double e_57704 = 0.0;
for (; (e_57704 < 11.0); (e_57704 = (e_57704 + 1.0))) {
{
Value u_57705 = ({ const Value t127166[] = {Value(e_57704), get(p_57699, NM(92), SITE(85671)), get(T4_57700, NM(201), SITE(85672))}; call(G.hash_29, undefined, t127166, uint32_t(3)); }); Value v_57706 = ({ const Value t127167[] = {Value(e_57704), get(p_57699, NM(92), SITE(85673)), add(get(T4_57700, NM(201), SITE(85674)), Value(1.0))}; call(G.hash_29, undefined, t127167, uint32_t(3)); }); double t_57707 = (num(u_57705) * G.TAU6_273);
(void)({ const Value t127168 = P14_57698; ({ const Value t127169[] = {Value((((std::cos(t_57707) * w_57702) * 0.55) * std::sqrt(num(v_57706)))), Value(((h4_57701 * 0.56) + (((std::sin(t_57707) * h4_57701) * 0.3) * std::sqrt(num(v_57706))))), Value((0.17 + (0.07 * num(u_57705)))), ({ Value t127170 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t127170, double(i32(num(get(T4_57700, NM(201), SITE(85675)))) & i32(1.0))); }), Value(false)}; invoke(t127168, NM(215), SITE(85676), t127169, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// summer 57575
Value w9242(const Call& c) { Globals& G = *now_; (void)c;     Value e_57845 = c[0]; 
return ({ const bool t127471 = (less(get(e_57845, NM(308), SITE(85869)), Value(135.0), 1) && less(get(e_57845, NM(308), SITE(85870)), Value(265.0), 0)); !t127471 ? Value(t127471) : ({ const Value t127470[] = {e_57845}; call(G.day2_1679, undefined, t127470, uint32_t(1)); }); });
}
// lines 58775
Value w9361(const Call& c) { (void)c;   const Value c2_58287 = c.fn->held_()[0]; const Value X_58288 = c.fn->held_()[1]; const Value Y_58289 = c.fn->held_()[2]; const Value ink_58285 = c.fn->held_()[3]; const Value x_58282 = c.fn->held_()[4]; const Value m3_58284 = c.fn->held_()[5]; const Value dir_58286 = c.fn->held_()[6]; const Value y_58283 = c.fn->held_()[7];  Value l_58296 = c[0]; Value col_58297 = c[1]; Value w_58298 = c[2]; 
(void)({ const Value t128415 = c2_58287; invoke(t128415, NM(141), SITE(86464), nullptr, uint32_t(0)); });
for (Walk t128416(l_58296); t128416.next();) { Value q2_58300 = t128416.now();
{ double i_58301 = 0.0;
for (; ({ double t128418 = i_58301; less(Value(t128418), lengthOf(q2_58300, SITE(86465)), 0); }); (i_58301 = (i_58301 + 1.0))) {
(void)({ const Value t128419 = c2_58287; const Value t128420 = element(t128419, (truthy(i_58301) ? TX(89) : TX(90))); ({ const Value t128421[] = {f9358(element(element(q2_58300, i_58301), 0.0), x_58282, m3_58284, dir_58286), Value(f9359(element(element(q2_58300, i_58301), 1.0), y_58283, m3_58284))}; call(t128420, t128419, t128421, uint32_t(2)); }); });
} }
}
(void)({ const Value t128423 = ({ const Value t128422 = col_58297; truthy(t128422) ? t128422 : ink_58285; }); set(c2_58287, NM(140), t128423, SITE(86466)); t128423; });
Value o_58299 = get(c2_58287, NM(144), SITE(86467));
(void)({ const Value t128425 = ({ const Value t128424 = w_58298; truthy(t128424) ? t128424 : o_58299; }); set(c2_58287, NM(144), t128425, SITE(86468)); t128425; });
(void)({ const Value t128426 = c2_58287; invoke(t128426, NM(145), SITE(86469), nullptr, uint32_t(0)); });
(void)({ const Value t128427 = o_58299; set(c2_58287, NM(144), t128427, SITE(86470)); t128427; });
return undefined;
}
// jeffrey 60649
Value w9547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131158[] = {Value(6.0), G.jeffrey_1800}; call(G.set4_1795, undefined, t131158, uint32_t(2)); });
}
// function 61082
Value w9565(const Call& c) { (void)c;   const Value t_59401 = c.fn->held_()[0]; const double room7_59403 = num(c.fn->held_()[1]); const Value busy3_59404 = c.fn->held_()[2];  const Value t131297 = listOf(c[0]); Value h4_59409 = element(t131297, 0.0); const Value t131298 = listOf(element(t131297, 1.0)); Value what_59410 = element(t131298, 0.0); Value z_59411 = element(t131298, 1.0); Value i_59412 = c[1]; 
Value s2_59413 = ({ Value t131300 = add(get(t_59401, NM(64), SITE(88208)), Value(350.0)); add(t131300, Value((room7_59403 * num(({ Value t131299 = add(i_59412, Value(0.3)); add(t131299, Value((0.4 * num(h4_59409)))); }))))); });
for (Walk t131301(busy3_59404); t131301.next();) { Value q2_59414 = t131301.now();
if ((std::fabs(({ Value t131302 = get(q2_59414, NM(64), SITE(88209)); (num(t131302) - num(s2_59413)); })) < 190.0)) {
(void)(s2_59413 = ({ Value t131304 = get(q2_59414, NM(64), SITE(88210)); add(t131304, Value((({ Value t131303 = s2_59413; less(t131303, get(q2_59414, NM(64), SITE(88211)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1537), {what_59410, z_59411, s2_59413, Value(double(i32((num(h4_59409) * 10000.0)) | i32(0.0))), TX(165)});
}
// species 61736
Value w9608(const Call& c) { (void)c;     Value r_59504 = c[0]; 
return (less(r_59504, Value(0.8), 0) ? listed({TX(7056), Value(0.8), Value(1.8)}) : listed({TX(7235), Value(3.0), Value(6.0)}));
}
// rise 62334
double f9636(Value d_59594, double L2_59586, double R3_59587) { 
double a2_59595 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_59594)) - 105.0) / ((L2_59586 + R3_59587) - 105.0))));
return (5.0 + (((30.0 * a2_59595) * a2_59595) * (3.0 - (2.0 * a2_59595))));
}
// stampmill 62598
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value K_59811 = c[0]; Value i_59812 = c[1]; Value T4_59813 = c[2]; 
Value P14_59814 = ({ const Value t132016[] = {K_59811, T4_59813, made(SHAPE(177), {Value((less(({ const Value t132017 = T4_59813; ({ const Value t132018[] = {Value(1.0)}; invoke(t132017, NM(108), SITE(88636), t132018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132016, uint32_t(3)); });
(void)({ const Value t132019 = P14_59814; ({ const Value t132020[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t132021 = K_59811; ({ const Value t132022[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t132021, NM(253), SITE(88637), t132022, uint32_t(2)); }); })}; invoke(t132019, NM(211), SITE(88638), t132020, uint32_t(2)); }); });
(void)({ const Value t132023[] = {K_59811, P14_59814, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_1892, undefined, t132023, uint32_t(5)); });
{ double e_59815 = 0.0;
for (; (e_59815 < 4.0); (e_59815 = (e_59815 + 1.0))) {
{
double a2_59816 = ((-20.0) + (e_59815 * 9.0)); double b_59817 = (1.0 + (e_59815 * 5.0));
(void)({ const Value t132025 = P14_59814; ({ const Value t132026[] = {Value(a2_59816), Value((b_59817 - 2.0)), Value(10.0), Value(8.0), ({ Value t132027 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t132027, e_59815); })}; invoke(t132025, NM(212), SITE(88639), t132026, uint32_t(5)); }); });
(void)({ const Value t132028 = P14_59814; ({ const Value t132029[] = {listed({listed({Value((a2_59816 - 0.8)), Value((b_59817 + 5.0))}), listed({Value((a2_59816 - 0.8)), Value((b_59817 + 5.4))}), listed({Value((a2_59816 + 10.6)), Value((b_59817 + 8.8))}), listed({Value((a2_59816 + 10.6)), Value((b_59817 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t132028, NM(211), SITE(88640), t132029, uint32_t(2)); }); });
if (less(get(P14_59814, NM(200), SITE(88641)), Value(1.6), 1)) {
(void)({ const Value t132030 = P14_59814; ({ const Value t132031[] = {({ const Value t132032 = global(NM(136), SITE(88642)); ({ const Value t132033[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9673, "", 2, {Value(a2_59816), Value(b_59817)}, 2))}; invoke(t132032, NM(80), SITE(88643), t132033, uint32_t(2)); }); }), ({ const Value t132034 = K_59811; ({ const Value t132035[] = {G.BLACK2_276, Value(0.2)}; invoke(t132034, NM(198), SITE(88644), t132035, uint32_t(2)); }); }), Value(0.6)}; invoke(t132030, NM(213), SITE(88645), t132031, uint32_t(3)); }); });
}
(void)({ const Value t132036 = P14_59814; ({ const Value t132037[] = {Value((a2_59816 + 2.0)), Value((b_59817 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t132038 = get(i_59812, NM(86), SITE(88646)); add(t132038, Value(e_59815)); }), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t132036, NM(222), SITE(88647), t132037, uint32_t(10)); }); });
}
} }
(void)({ const Value t132039 = P14_59814; ({ const Value t132040[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t132039, NM(211), SITE(88648), t132040, uint32_t(2)); }); });
(void)({ const Value t132041 = P14_59814; ({ const Value t132042[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t132041, NM(213), SITE(88649), t132042, uint32_t(3)); }); });
(void)({ const Value t132043 = P14_59814; ({ const Value t132044[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t132043, NM(215), SITE(88650), t132044, uint32_t(4)); }); });
(void)({ const Value t132045 = P14_59814; ({ const Value t132046[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_1883}; invoke(t132045, NM(212), SITE(88651), t132046, uint32_t(5)); }); });
return undefined;
}
// silvercamp 62615
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59820 = c[0]; Value i_59821 = c[1]; Value T4_59822 = c[2]; 
Value P14_59823 = ({ const Value t132047[] = {K_59820, T4_59822}; call(G.kit3_1879, undefined, t132047, uint32_t(2)); });
(void)({ const Value t132048 = P14_59823; ({ const Value t132049[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_59823, NM(205), SITE(88652)), Value(1.2)}; invoke(t132048, NM(213), SITE(88653), t132049, uint32_t(3)); }); });
{ double j_59825 = 0.0;
for (; (j_59825 < 2.0); (j_59825 = (j_59825 + 1.0))) {
{ double e_59826 = 0.0;
for (; (e_59826 <= 10.0); (e_59826 = (e_59826 + 1.0))) {
{
double u_59827 = (e_59826 / 10.0); double a2_59828 = (((-20.0) + (j_59825 * 16.0)) + (16.0 * u_59827)); double b_59829 = (4.3 - (1.1 * std::sin((M_PI * u_59827))));
(void)({ const Value t132052 = P14_59823; ({ const Value t132053[] = {Value(a2_59828), Value(b_59829), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t132052, NM(225), SITE(88654), t132053, uint32_t(6)); }); });
}
} }
} }
{ double e_59830 = 0.0;
for (; (e_59830 < 3.0); (e_59830 = (e_59830 + 1.0))) {
{
Value a2_59831 = ({ Value t132055 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t132055, e_59830); }); Value w_59832 = ({ Value t132056 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t132056, e_59830); }); Value q2_59833 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t132057 = P14_59823; ({ const Value t132058[] = {listed({listed({a2_59831, Value(0.6)}), listed({Value((num(a2_59831) - 0.1)), Value(1.8)}), listed({add(a2_59831, Value(0.7)), Value(2.7)}), listed({add(a2_59831, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_59831, w_59832)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_59831, w_59832)) - 0.5)), Value(2.6)}), listed({add(a2_59831, w_59832), Value(1.6)}), listed({Value((num(add(a2_59831, w_59832)) - 0.2)), Value(0.6)})}), q2_59833}; invoke(t132057, NM(211), SITE(88655), t132058, uint32_t(2)); }); });
(void)({ const Value t132059 = P14_59823; ({ const Value t132060[] = {listed({listed({add(a2_59831, Value(0.5)), Value(2.4)}), listed({add(a2_59831, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_59831, w_59832)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_59831, w_59832)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t132059, NM(211), SITE(88656), t132060, uint32_t(3)); }); });
(void)({ const Value t132061 = P14_59823; ({ const Value t132062[] = {listed({listed({listed({a2_59831, Value(1.1)}), listed({add(a2_59831, w_59832), Value(1.1)})}), listed({listed({add(a2_59831, Value(2.4)), Value(0.6)}), listed({add(a2_59831, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_59831, Value(3.4)), Value(0.6)}), listed({add(a2_59831, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_59831, Value(2.4)), Value(2.4)}), listed({add(a2_59831, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t132061, NM(213), SITE(88657), t132062, uint32_t(3)); }); });
(void)({ const Value t132063 = P14_59823; ({ const Value t132064[] = {add(a2_59831, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t132065 = get(i_59821, NM(86), SITE(88658)); add(t132065, Value(e_59830)); })}; invoke(t132063, NM(222), SITE(88659), t132064, uint32_t(9)); }); });
(void)({ const Value t132066 = P14_59823; ({ const Value t132067[] = {add(a2_59831, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t132068 = get(i_59821, NM(86), SITE(88660)); add(t132068, Value(e_59830)); }), Value(5.0))}; invoke(t132066, NM(222), SITE(88661), t132067, uint32_t(9)); }); });
(void)({ const Value t132069 = P14_59823; ({ const Value t132070[] = {add(a2_59831, Value((num(w_59832) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t132069, NM(215), SITE(88662), t132070, uint32_t(4)); }); });
(void)({ const Value t132071 = P14_59823; ({ const Value t132072[] = {listed({listed({listed({add(a2_59831, w_59832), Value(0.7)}), listed({add(add(a2_59831, w_59832), Value(1.3)), Value(0.6)})})}), get(P14_59823, NM(205), SITE(88663)), Value(1.0)}; invoke(t132071, NM(213), SITE(88664), t132072, uint32_t(3)); }); });
}
} }
(void)({ const Value t132073 = P14_59823; ({ const Value t132074[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t132073, NM(215), SITE(88665), t132074, uint32_t(4)); }); });
Value fire4_59824 = ({ const Value t132075 = get(K_59820, NM(154), SITE(88666)); ({ const Value t132076[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132075, NM(81), SITE(88667), t132076, uint32_t(4)); }); });
if (less(fire4_59824, Value(0.02), 1)) {
{
(void)({ const Value t132077 = P14_59823; ({ const Value t132078[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t132077, NM(227), SITE(88668), t132078, uint32_t(5)); }); });
(void)({ const Value t132079 = P14_59823; ({ const Value t132080[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_59820, NM(105), SITE(88669))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_59820, NM(105), SITE(88670))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t132081 = K_59820; ({ const Value t132082[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_59824)))}; invoke(t132081, NM(198), SITE(88671), t132082, uint32_t(2)); }); }), Value(false)}; invoke(t132079, NM(211), SITE(88672), t132080, uint32_t(3)); }); });
}
}
for (Walk t132083(listed({listed({Value(2.2), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(5.6), made(SHAPE(3), {TX(856), Value((-1.0))})})})); t132083.next();) { const Value t132084 = listOf(t132083.now()); Value d_59834 = element(t132084, 0.0); Value o_59835 = element(t132084, 1.0);
if (less(get(get(K_59820, NM(102), SITE(88673)), NM(83), SITE(88674)), Value(0.2), 0)) {
{
(void)({ const Value t132085[] = {K_59820, add(get(i_59821, NM(64), SITE(88675)), d_59834), Value((num(get(i_59821, NM(88), SITE(88676))) - 1.0)), get(o_59835, NM(96), SITE(88677)), get(i_59821, NM(86), SITE(88678))}; call(G.chair_1899, undefined, t132085, uint32_t(5)); });
(void)({ const Value t132086 = K_59820; ({ const Value t132087[] = {add(get(i_59821, NM(64), SITE(88679)), d_59834), Value((num(get(i_59821, NM(88), SITE(88680))) - 1.0)), ({ Obj* t132088 = object(2); copyInto(t132088, ({ const Value t132089 = K_59820; ({ const Value t132090[] = {Value(double(i32(num(({ Value t132091 = get(i_59821, NM(86), SITE(88681)); add(t132091, Value((num(d_59834) * 3.0))); }))) | i32(0.0)))}; invoke(t132089, NM(330), SITE(88682), t132090, uint32_t(1)); }); })); copyInto(t132088, o_59835); Value{t132088}; })}; invoke(t132086, NM(107), SITE(88683), t132087, uint32_t(3)); }); });
}
}
}
(void)({ const Value t132092[] = {K_59820, i_59821, Value((num(get(i_59821, NM(88), SITE(88684))) - 1.0)), listed({listed({Value((-12.0)), TX(1943), element(G.PAINT_1889, 1.0)}), listed({Value(20.0), TX(2040), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132092, uint32_t(4)); });
return undefined;
}
// hoodoos 62669
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K_59851 = c[0]; Value i_59852 = c[1]; Value T4_59853 = c[2]; 
Value P14_59854 = ({ const Value t132152[] = {K_59851, T4_59853}; call(G.kit3_1879, undefined, t132152, uint32_t(2)); }); Value s2_59855 = get(i_59852, NM(86), SITE(88721)); double n3_59856 = 11.0;
(void)({ const Value t132153 = P14_59854; ({ const Value t132154[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t132155 = K_59851; ({ const Value t132156[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t132155, NM(253), SITE(88722), t132156, uint32_t(2)); }); })}; invoke(t132153, NM(211), SITE(88723), t132154, uint32_t(2)); }); });
Value l_59857 = ({ const Value t132159 = ({ const Value t132157 = global(NM(136), SITE(88724)); ({ const Value t132158[] = {made(SHAPE(10), {Value(n3_59856)}), Value(function(w9679, "", 2, {s2_59855}, 2))}; invoke(t132157, NM(80), SITE(88725), t132158, uint32_t(2)); }); }); ({ const Value t132160[] = {Value(function(w9680, "", 2, {}, 2))}; invoke(t132159, NM(21), SITE(88726), t132160, uint32_t(1)); }); });
for (Walk t132161(l_59857); t132161.next();) { const Value t132162 = listOf(t132161.now()); Value a2_59862 = element(t132162, 0.0); Value h4_59863 = element(t132162, 1.0); Value w_59864 = element(t132162, 2.0); Value e_59865 = element(t132162, 3.0);
{
Value L2_59866 = Value(array()); Value R3_59867 = Value(array()); double k_59868 = 6.0;
{ double q2_59869 = 0.0;
for (; (q2_59869 <= k_59868); (q2_59869 = (q2_59869 + 1.0))) {
{
double u_59870 = (q2_59869 / k_59868); double t_59871 = (num(w_59864) * ((0.62 - (0.26 * u_59870)) + (0.16 * std::sin(num(add(Value((q2_59869 * 2.3)), e_59865))))));
(void)({ const Value t132164 = L2_59866; ({ const Value t132165[] = {listed({Value((num(a2_59862) - t_59871)), Value((num(h4_59863) * u_59870))})}; invoke(t132164, NM(5), SITE(88727), t132165, uint32_t(1)); }); });
(void)({ const Value t132166 = R3_59867; ({ const Value t132167[] = {listed({add(a2_59862, Value(t_59871)), Value((num(h4_59863) * u_59870))})}; invoke(t132166, NM(5), SITE(88728), t132167, uint32_t(1)); }); });
}
} }
(void)({ const Value t132168[] = {K_59851, P14_59854, ({ Arr* t132169 = array(2); spread(t132169, L2_59866); spread(t132169, ({ const Value t132170 = R3_59867; invoke(t132170, NM(187), SITE(88729), nullptr, uint32_t(0)); })); Value{t132169}; }), ({ Value t132171 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t132171, Jmod(num(e_59865), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1891, undefined, t132168, uint32_t(6)); });
(void)({ const Value t132172 = P14_59854; ({ const Value t132173[] = {listed({listed({add(a2_59862, Value((num(w_59864) * 0.1))), Value(0.0)}), listed({add(a2_59862, Value((num(w_59864) * 0.1))), h4_59863}), listed({add(a2_59862, Value((num(w_59864) * 0.36))), h4_59863}), listed({add(a2_59862, Value((num(w_59864) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t132172, NM(218), SITE(88730), t132173, uint32_t(2)); }); });
(void)({ const Value t132174 = P14_59854; ({ const Value t132175[] = {listed({listed({Value((num(a2_59862) - (num(w_59864) * 0.7))), h4_59863}), listed({Value((num(a2_59862) - (num(w_59864) * 0.6))), add(h4_59863, Value((num(w_59864) * 0.5)))}), listed({a2_59862, add(h4_59863, Value((num(w_59864) * 0.74)))}), listed({add(a2_59862, Value((num(w_59864) * 0.66))), add(h4_59863, Value((num(w_59864) * 0.46)))}), listed({add(a2_59862, Value((num(w_59864) * 0.74))), h4_59863})}), ({ const Value t132176 = K_59851; ({ const Value t132177[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t132176, NM(253), SITE(88731), t132177, uint32_t(2)); }); })}; invoke(t132174, NM(211), SITE(88732), t132175, uint32_t(2)); }); });
}
}
return undefined;
}
// horses 64962
Value w9923(const Call& c) { (void)c;     Value K_61290 = c[0]; Value q2_61291 = c[1]; 
(void)({ const Value t135954 = K_61290; ({ const Value t135955[] = {q2_61291, TX(967), made(SHAPE(1174), {Value(5.0), Value(18.0)})}; invoke(t135954, NM(1429), SITE(91084), t135955, uint32_t(3)); }); });
return undefined;
}
// function 65118
Value w9948(const Call& c) { (void)c;   const Value f3_61417 = c.fn->held_()[0]; const Value n3_61416 = c.fn->held_()[1];  Value __61418 = c[0]; Value e_61419 = c[1]; 
return ({ const Value t136222[] = {Value((num(e_61419) / num(n3_61416)))}; call(f3_61417, undefined, t136222, uint32_t(1)); });
}
// species 66231
Value w10012(const Call& c) { (void)c;     Value r_61832 = c[0]; 
return (less(r_61832, Value(0.4), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_61832, Value(0.6), 0) ? listed({TX(7058), Value(0.6), Value(1.4)}) : (less(r_61832, Value(0.74), 0) ? listed({TX(7425), Value(2.2), Value(4.0)}) : (less(r_61832, Value(0.86), 0) ? listed({TX(7057), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// far3 66408
Value w10024(const Call& c) { (void)c;     Value g_61877 = c[0]; Value l_61878 = c[1]; 
(void)({ const Value t137438 = l_61878; set(g_61877, NM(312), t137438, SITE(91996)); t137438; });
return g_61877;
}
// function 66453
Value w10029(const Call& c) { (void)c;     const Value t137509 = listOf(c[0]); Value a2_61934 = element(t137509, 0.0); Value b_61935 = element(t137509, 1.0); 
return listed({a2_61934, Value((num(b_61935) - 0.008))});
}
// pinnacles 68135
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value K_63077 = c[0]; Value i_63078 = c[1]; Value T4_63079 = c[2]; 
if (!truthy(({ const Value t140425[] = {K_63077, i_63078, Value((-200.0)), Value(200.0)}; call(G.wide2_2019, undefined, t140425, uint32_t(4)); }))) {
return undefined;
}
Value P14_63080 = ({ const Value t140426[] = {K_63077, i_63078, T4_63079}; call(G.at5_2018, undefined, t140426, uint32_t(3)); }); Value rock3_63081 = ({ const Value t140427 = T4_63079; ({ const Value t140428[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t140427, NM(206), SITE(93842), t140428, uint32_t(1)); }); }); Value veg_63082 = ({ const Value t140429 = T4_63079; ({ const Value t140430[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t140429, NM(206), SITE(93843), t140430, uint32_t(1)); }); });
{ double e_63083 = 0.0;
for (; (e_63083 < 5.0); (e_63083 = (e_63083 + 1.0))) {
{
double x_63084 = ({ double t140434 = ((e_63083 - 2.0) * 62.0); (t140434 + (20.0 * num(({ const Value t140432 = T4_63079; ({ const Value t140433[] = {Value(e_63083)}; invoke(t140432, NM(108), SITE(93844), t140433, uint32_t(1)); }); })))); }); double h4_63085 = (80.0 + (110.0 * num(({ const Value t140435 = T4_63079; ({ const Value t140436[] = {Value((e_63083 + 5.0))}; invoke(t140435, NM(108), SITE(93845), t140436, uint32_t(1)); }); })))); double w_63086 = (22.0 + (14.0 * num(({ const Value t140437 = T4_63079; ({ const Value t140438[] = {Value((e_63083 + 10.0))}; invoke(t140437, NM(108), SITE(93846), t140438, uint32_t(1)); }); }))));
(void)({ const Value t140439 = P14_63080; ({ const Value t140440[] = {listed({listed({Value((x_63084 - (w_63086 * 1.9))), Value((-8.0))}), listed({Value((x_63084 - w_63086)), Value((h4_63085 * 0.34))}), listed({Value((x_63084 - (w_63086 * 0.8))), Value((h4_63085 * 0.7))}), listed({Value((x_63084 - (w_63086 * 0.46))), Value((h4_63085 * 0.93))}), listed({Value((x_63084 + (w_63086 * 0.1))), Value(h4_63085)}), listed({Value((x_63084 + (w_63086 * 0.56))), Value((h4_63085 * 0.9))}), listed({Value((x_63084 + (w_63086 * 0.8))), Value((h4_63085 * 0.62))}), listed({Value((x_63084 + (w_63086 * 1.1))), Value((h4_63085 * 0.3))}), listed({Value((x_63084 + (w_63086 * 2.0))), Value((-8.0))})}), rock3_63081}; invoke(t140439, NM(211), SITE(93847), t140440, uint32_t(2)); }); });
(void)({ const Value t140441 = P14_63080; ({ const Value t140442[] = {listed({listed({Value((x_63084 + (w_63086 * 0.1))), Value(h4_63085)}), listed({Value((x_63084 + (w_63086 * 0.56))), Value((h4_63085 * 0.9))}), listed({Value((x_63084 + (w_63086 * 0.8))), Value((h4_63085 * 0.62))}), listed({Value((x_63084 + (w_63086 * 1.1))), Value((h4_63085 * 0.3))}), listed({Value((x_63084 + (w_63086 * 0.5))), Value((h4_63085 * 0.3))}), listed({Value((x_63084 + (w_63086 * 0.3))), Value((h4_63085 * 0.66))})}), ({ const Value t140443[] = {K_63077}; call(G.SKIRT_2015, undefined, t140443, uint32_t(1)); }), Value(false)}; invoke(t140441, NM(211), SITE(93848), t140442, uint32_t(3)); }); });
(void)({ const Value t140444 = P14_63080; ({ const Value t140445[] = {({ const Value t140446 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t140447[] = {Value(function(w10270, "", 1, {Value(x_63084), Value(w_63086), Value(h4_63085)}, 2))}; invoke(t140446, NM(41), SITE(93849), t140447, uint32_t(1)); }); }), ({ const Value t140448[] = {K_63077}; call(G.SKIRT_2015, undefined, t140448, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_63080, NM(200), SITE(93850))))))}; invoke(t140444, NM(213), SITE(93851), t140445, uint32_t(3)); }); });
(void)({ const Value t140449 = P14_63080; ({ const Value t140450[] = {listed({listed({Value((x_63084 - (w_63086 * 1.9))), Value((-8.0))}), listed({Value((x_63084 - (w_63086 * 1.1))), Value((h4_63085 * 0.3))}), listed({Value((x_63084 - (w_63086 * 0.3))), Value((h4_63085 * 0.2))}), listed({Value((x_63084 + (w_63086 * 0.4))), Value((h4_63085 * 0.32))}), listed({Value((x_63084 + (w_63086 * 1.1))), Value((h4_63085 * 0.26))}), listed({Value((x_63084 + (w_63086 * 2.0))), Value((-8.0))})}), veg_63082, Value(false)}; invoke(t140449, NM(211), SITE(93852), t140450, uint32_t(3)); }); });
(void)({ const Value t140451 = P14_63080; ({ const Value t140452[] = {listed({listed({Value((x_63084 - (w_63086 * 0.5))), Value((h4_63085 * 0.9))}), listed({Value((x_63084 - (w_63086 * 0.1))), Value((h4_63085 * 1.03))}), listed({Value((x_63084 + (w_63086 * 0.4))), Value((h4_63085 * 0.98))}), listed({Value((x_63084 + (w_63086 * 0.5))), Value((h4_63085 * 0.9))})}), veg_63082, Value(false)}; invoke(t140451, NM(211), SITE(93853), t140452, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 68156
Value f10272(double n3_63100, Value i_63089, Box* e_63092) { Globals& G = *now_; 
return ({ const Value t140491[] = {get(i_63089, NM(86), SITE(93877)), Value((870.0 + n3_63100)), e_63092->v}; call(G.hash_29, undefined, t140491, uint32_t(3)); });
}
// function 68735
Value w10300(const Call& c) { (void)c;   const Value K_63244 = c.fn->held_()[0]; const Value i_63245 = c.fn->held_()[1]; const Value T4_63246 = c.fn->held_()[2]; const Value w_63247 = c.fn->held_()[3]; const double n3_63250 = num(c.fn->held_()[4]);  Value __63256 = c[0]; Value e_63257 = c[1]; 
return Value(({ Value t140981 = ({ const Value t140977 = K_63244; ({ const Value t140978[] = {({ const Value t140979 = get(K_63244, NM(63), SITE(94185)); ({ const Value t140980[] = {Value(f10299(e_63257, i_63245, w_63247, n3_63250)), get(i_63245, NM(88), SITE(94186))}; invoke(t140979, NM(6), SITE(94187), t140980, uint32_t(2)); }); }), get(i_63245, NM(88), SITE(94188))}; invoke(t140977, NM(269), SITE(94189), t140978, uint32_t(2)); }); }); (num(t140981) - num(get(T4_63246, NM(33), SITE(94190)))); }));
}
// function 69030
Value w10349(const Call& c) { (void)c;   const Value K_63391 = c.fn->held_()[0]; const Value S37_63387 = c.fn->held_()[1];   
return ({ const Value t141307 = K_63391; ({ const Value t141308[] = {add(get(S37_63387, NM(90), SITE(94377)), Value(0.7)), Value((num(get(S37_63387, NM(88), SITE(94378))) - 0.5)), ({ Obj* t141309 = object(6); copyInto(t141309, ({ const Value t141310 = K_63391; ({ const Value t141311[] = {Value(double(i32(num(get(S37_63387, NM(92), SITE(94379)))) & i32(1023.0)))}; invoke(t141310, NM(330), SITE(94380), t141311, uint32_t(1)); }); })); t141309->put(NM(95), TX(856)); t141309->put(NM(517), TX(918)); t141309->put(NM(96), Value((-1.0))); t141309->put(NM(125), Value(2.0)); t141309->put(NM(126), TX(1961)); Value{t141309}; })}; invoke(t141307, NM(107), SITE(94381), t141308, uint32_t(3)); }); });
}
// taro 69693
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63768 = c[0]; 
Value m3_63769 = Value(array()); double n3_63770 = 5.0;
{ double i_63771 = 0.0;
for (; (i_63771 < n3_63770); (i_63771 = (i_63771 + 1.0))) {
{
double u_63772 = (((i_63771 / (n3_63770 - 1.0)) * 2.0) - 1.0); double y_63773 = (0.5 + ((0.42 * num(({ const Value t142216[] = {s2_63768, Value(i_63771)}; call(G.hash_29, undefined, t142216, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_63772))))); double x_63774 = (u_63772 * 0.52); double d_63775 = ((u_63772 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t142217 = m3_63769; ({ const Value t142218[] = {({ const Value t142219[] = {Value(0.0), Value(0.0), Value((x_63774 * 0.9)), Value(y_63773), Value(0.014), Value(0.01)}; call(G.stick3_2089, undefined, t142219, uint32_t(6)); })}; invoke(t142217, NM(5), SITE(94877), t142218, uint32_t(1)); }); });
(void)({ const Value t142220 = m3_63769; ({ const Value t142221[] = {listed({listed({Value((x_63774 - (0.02 * d_63775))), Value((y_63773 + 0.1))}), listed({Value((x_63774 + (0.13 * d_63775))), Value((y_63773 + 0.11))}), listed({Value((x_63774 + (0.27 * d_63775))), Value((y_63773 - 0.04))}), listed({Value((x_63774 + (0.33 * d_63775))), Value((y_63773 - 0.24))}), listed({Value((x_63774 + (0.16 * d_63775))), Value((y_63773 - 0.14))}), listed({Value((x_63774 - (0.02 * d_63775))), Value((y_63773 - 0.1))}), listed({Value((x_63774 + (0.01 * d_63775))), Value(y_63773)})})}; invoke(t142220, NM(5), SITE(94878), t142221, uint32_t(1)); }); });
}
} }
return ({ const Value t142222[] = {m3_63769}; call(G.many3_2088, undefined, t142222, uint32_t(1)); });
}
// function 73829
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65767 = c.fn->held_()[0]; const Value P14_65768 = c.fn->held_()[1];  const Value t148063 = listOf(c[0]); Value x_65771 = element(t148063, 0.0); Value y_65772 = element(t148063, 1.0); 
return listed({Value(({ double t148065 = (num(x_65771) * (-num(({ const Value t148064[] = {K_65767}; call(G.sunSide2_2082, undefined, t148064, uint32_t(1)); })))); (t148065 * num(get(P14_65768, NM(96), SITE(98647)))); })), y_65772});
}
// fruit 76592
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66781 = c[0]; 
const Value t150633 = S37_66781; needObject(t150633); Value P14_66782 = get(t150633, NM(614), SITE(100105)); Value mat5_66783 = get(t150633, NM(206), SITE(100106)); Value r_66784 = get(t150633, NM(108), SITE(100107));
if (less(({ const Value t150634[] = {Value(1.0)}; call(r_66784, undefined, t150634, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150635[] = {S37_66781, Value(0.0), ({ const Value t150636 = S37_66781; ({ const Value t150637[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150636, NM(899), SITE(100108), t150637, uint32_t(2)); }); }), made(SHAPE(1668), {(less(({ const Value t150638[] = {Value(3.0)}; call(r_66784, undefined, t150638, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2038 : ({ 0.0; undefined; }))})}; call(G.sunshade_5763, undefined, t150635, uint32_t(4)); });
} else {
(void)({ const Value t150639[] = {S37_66781, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150640 = S37_66781; ({ const Value t150641[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t150640, NM(899), SITE(100109), t150641, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t150639, uint32_t(5)); });
}
(void)({ const Value t150642[] = {S37_66781, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2046, undefined, t150642, uint32_t(4)); });
(void)({ const Value t150643 = S37_66781; ({ const Value t150644[] = {Value(function(w10883, "", 0, {S37_66781, r_66784}, 2))}; invoke(t150643, NM(1015), SITE(100110), t150644, uint32_t(1)); }); });
(void)({ const Value t150645[] = {S37_66781, Value(0.4)}; call(G.seller2_2254, undefined, t150645, uint32_t(2)); });
(void)({ const Value t150646[] = {S37_66781, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2255, undefined, t150646, uint32_t(2)); });
(void)({ const Value t150647 = S37_66781; ({ const Value t150648[] = {Value(0.0), Value(1.95)}; invoke(t150647, NM(1526), SITE(100111), t150648, uint32_t(2)); }); });
return undefined;
}
// function 76647
Value w10889(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66803 = c.fn->held_()[0]; const Value K_66805 = c.fn->held_()[1]; const Value S37_66802 = c.fn->held_()[2]; const Value mat5_66804 = c.fn->held_()[3];   
(void)({ const Value t150726 = P14_66803; ({ const Value t150727[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t150728 = K_66805; ({ const Value t150729[] = {({ const Value t150730 = K_66805; ({ const Value t150731[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150732 = (num(get(K_66805, NM(105), SITE(100154))) * 5.0); add(Value(t150732), get(S37_66802, NM(92), SITE(100155))); }))))))}; invoke(t150730, NM(199), SITE(100156), t150731, uint32_t(3)); }); }), Value(0.9)}; invoke(t150728, NM(198), SITE(100157), t150729, uint32_t(2)); }); }), Value(false)}; invoke(t150726, NM(212), SITE(100158), t150727, uint32_t(6)); }); });
{ double e_66806 = 0.0;
for (; (e_66806 < 7.0); (e_66806 = (e_66806 + 1.0))) {
(void)({ const Value t150734 = P14_66803; ({ const Value t150735[] = {listed({listed({listed({Value(((-0.7) + (e_66806 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_66806 * 0.22))), Value(1.5)})})}), ({ const Value t150736[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_66804, undefined, t150736, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_66802, NM(200), SITE(100159))))))}; invoke(t150734, NM(213), SITE(100160), t150735, uint32_t(3)); }); });
} }
(void)({ const Value t150737 = S37_66802; ({ const Value t150738[] = {Value(1.6), made(SHAPE(1671), {Value(0.1), TX(615), Value((-1.0))})}; invoke(t150737, NM(107), SITE(100161), t150738, uint32_t(2)); }); });
(void)({ const Value t150739[] = {S37_66802, Value((-1.9)), Value(3.0), made(SHAPE(177), {Value(1.0)})}; call(G.sit_2253, undefined, t150739, uint32_t(4)); });
return undefined;
}
// function 76925
Value w10931(const Call& c) { (void)c;     Value __66946 = c[0]; Value e_66947 = c[1]; 
return listed({Value(((-30.0) + (num(e_66947) * 6.0))), Value(6.8)});
}
// S_2 79890
Value f11167(Value l_68380, double k_68377) { 
return ({ const Value t155134 = l_68380; ({ const Value t155135[] = {Value(function(w11168, "", 1, {Value(k_68377)}, 2))}; invoke(t155134, NM(41), SITE(102820), t155135, uint32_t(1)); }); });
}
// mat5 80149
Value f11179(Value q2_68424, Value K_68414, Value T4_68417) { 
return ({ const Value t155301 = K_68414; ({ const Value t155302[] = {({ const Value t155303 = T4_68417; ({ const Value t155304[] = {q2_68424}; invoke(t155303, NM(614), SITE(102945), t155304, uint32_t(1)); }); })}; invoke(t155301, NM(198), SITE(102946), t155302, uint32_t(1)); }); });
}
Value w11179(const Call& c) { (void)c; const Value K_68414 = c.fn->held_()[0]; const Value T4_68417 = c.fn->held_()[1]; return Value(f11179(c[0], K_68414, T4_68417)); }
// each3 82536
Value w11376(const Call& c) { (void)c;     Value K_69705 = c[0]; Value z_69706 = c[1]; Value G15_69707 = c[2]; Value f3_69708 = c[3]; 
double m3_69709 = ({ Value t159121 = get(K_69705, NM(166), SITE(104988)); (num(t159121) / num(add(z_69706, get(K_69705, NM(257), SITE(104989))))); }); double a2_69710 = (std::floor((num(({ Value t159125 = get(K_69705, NM(64), SITE(104990)); add(t159125, Value(((({ Value t159124 = get(get(K_69705, NM(212), SITE(104991)), NM(0), SITE(104992)); (num(t159124) - num(({ const Value t159122 = K_69705; ({ const Value t159123[] = {get(K_69705, NM(64), SITE(104993)), z_69706}; invoke(t159122, NM(268), SITE(104994), t159123, uint32_t(2)); }); }))); }) - 60.0) / m3_69709))); })) / num(G15_69707))) - 1.0); double b_69711 = std::ceil((num(({ Value t159129 = get(K_69705, NM(64), SITE(104995)); add(t159129, Value(((({ Value t159128 = get(K_69705, NM(272), SITE(104996)); (num(t159128) - num(({ const Value t159126 = K_69705; ({ const Value t159127[] = {get(K_69705, NM(64), SITE(104997)), z_69706}; invoke(t159126, NM(268), SITE(104998), t159127, uint32_t(2)); }); }))); }) + 60.0) / m3_69709))); })) / num(G15_69707)));
{ double i_69712 = a2_69710;
for (; (i_69712 <= b_69711); (i_69712 = (i_69712 + 1.0))) {
(void)({ const Value t159131[] = {Value(i_69712), Value((i_69712 * num(G15_69707))), Value(m3_69709)}; call(f3_69708, undefined, t159131, uint32_t(3)); });
} }
return undefined;
}
// species 83015
Value w11420(const Call& c) { (void)c;     Value r_69854 = c[0]; 
return (less(r_69854, Value(0.34), 0) ? listed({TX(7886), Value(6.0), Value(13.0)}) : (less(r_69854, Value(0.6), 0) ? listed({TX(2043), Value(4.0), Value(9.0)}) : (less(r_69854, Value(0.84), 0) ? listed({TX(7919), Value(1.4), Value(2.4)}) : listed({TX(2079), Value(2.0), Value(4.0)}))));
}
// function 83176
Value w11431(const Call& c) { (void)c;     Value e_69865 = c[0]; 
return Value(less(get(get(e_69865, NM(102), SITE(105181)), NM(83), SITE(105182)), Value(0.3), 0));
}
// r 84360
Value f11530(double i_70189, Value sd_70183) { Globals& G = *now_; 
return ({ const Value t159952[] = {sd_70183, Value(1.0), Value(i_70189)}; call(G.hash_29, undefined, t159952, uint32_t(3)); });
}
// garden 84858
Value w11585(const Call& c) { (void)c;     Value r_70553 = c[0]; 
return Value((less(r_70553, Value(0.45), 0) ? 8.0 : 5.2));
}
// base5 87618
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71046 = c[0]; Value col_71047 = c[1]; Value low9_71048 = c[2]; 
(void)({ const Value t161728 = B12_71046; ({ const Value t161729[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_71048, Value(0.3)}; invoke(t161728, NM(212), SITE(106563), t161729, uint32_t(6)); }); });
(void)({ const Value t161730 = B12_71046; ({ const Value t161731[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2644 - 1.2)), col_71047, Value(0.0)}; invoke(t161730, NM(212), SITE(106564), t161731, uint32_t(6)); }); });
for (Walk t161732(listed({Value(2.9), Value(4.7)})); t161732.next();) { Value y_71049 = t161732.now();
(void)({ const Value t161733 = B12_71046; ({ const Value t161734[] = {listed({listed({Value((-6.0)), y_71049}), listed({Value(6.0), y_71049})}), null, Value(0.0), Value(0.22)}; invoke(t161733, NM(204), SITE(106565), t161734, uint32_t(4)); }); });
}
(void)({ const Value t161735 = B12_71046; ({ const Value t161736[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t161735, NM(212), SITE(106566), t161736, uint32_t(6)); }); });
return undefined;
}
// height 88248
Value w11778(const Call& c) { (void)c;      
return Value(0.0);
}
// open 88827
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_71476 = c[0]; Value i_71477 = c[1]; Value B12_71478 = c[2]; Value T4_71479 = c[3]; Value P14_71480 = c[4]; Value mat5_71481 = c[5]; 
const Value t162904 = K_71476; needObject(t162904); Value L2_71482 = get(t162904, NM(154), SITE(107220)); Value sd_71483 = ({ const Value t162905 = get(i_71477, NM(86), SITE(107221)); truthy(t162905) ? t162905 : Value(1.0); }); bool dome3_71484 = less(({ const Value t162906[] = {sd_71483, Value(8811.0)}; call(G.hash_29, undefined, t162906, uint32_t(2)); }), Value(0.5), 0); Value hull6_71485 = ({ const Value t162907[] = {i_71477, G.HULL3_2698, Value(1.0)}; call(G.pickOf_2702, undefined, t162907, uint32_t(3)); });
(void)({ const Value t162908 = P14_71480; ({ const Value t162909[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t162910[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_71481, undefined, t162910, uint32_t(1)); })}; invoke(t162908, NM(461), SITE(107222), t162909, uint32_t(2)); }); });
(void)({ const Value t162911 = P14_71480; ({ const Value t162912[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t162911, NM(213), SITE(107223), t162912, uint32_t(3)); }); });
if (dome3_71484) {
{
(void)({ const Value t162913 = get(K_71476, NM(110), SITE(107224)); invoke(t162913, NM(54), SITE(107225), nullptr, uint32_t(0)); });
(void)({ const Value t162914 = get(K_71476, NM(110), SITE(107226)); invoke(t162914, NM(141), SITE(107227), nullptr, uint32_t(0)); });
(void)({ const Value t162915 = get(K_71476, NM(110), SITE(107228)); ({ const Value t162916[] = {({ const Value t162917 = P14_71480; ({ const Value t162918[] = {Value((-30.0))}; invoke(t162917, NM(90), SITE(107229), t162918, uint32_t(1)); }); }), ({ const Value t162919 = P14_71480; ({ const Value t162920[] = {Value(30.0)}; invoke(t162919, NM(207), SITE(107230), t162920, uint32_t(1)); }); }), Value((60.0 * num(get(P14_71480, NM(200), SITE(107231))))), Value(({ Value t162925 = ({ const Value t162921 = P14_71480; ({ const Value t162922[] = {Value(6.5)}; invoke(t162921, NM(207), SITE(107232), t162922, uint32_t(1)); }); }); (num(t162925) - num(({ const Value t162923 = P14_71480; ({ const Value t162924[] = {Value(30.0)}; invoke(t162923, NM(207), SITE(107233), t162924, uint32_t(1)); }); }))); }))}; invoke(t162915, NM(235), SITE(107234), t162916, uint32_t(4)); }); });
(void)({ const Value t162926 = get(K_71476, NM(110), SITE(107235)); invoke(t162926, NM(262), SITE(107236), nullptr, uint32_t(0)); });
(void)({ const Value t162927 = get(K_71476, NM(110), SITE(107237)); ({ const Value t162928[] = {Value(0.0), Value(((-5.2) * num(get(P14_71480, NM(200), SITE(107238)))))}; invoke(t162927, NM(165), SITE(107239), t162928, uint32_t(2)); }); });
(void)f3256(K_71476, P14_71480, Value((-2.4)), Value(4.6), made(SHAPE(514), {mat5_71481, sd_71483, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t162929 = get(K_71476, NM(110), SITE(107240)); invoke(t162929, NM(61), SITE(107241), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t162930 = P14_71480; ({ const Value t162931[] = {f3262(P14_71480, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t162930, NM(213), SITE(107242), t162931, uint32_t(3)); }); });
(void)f3260(K_71476, P14_71480, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t162932[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_71481, undefined, t162932, uint32_t(1)); }), undefined);
(void)({ const Value t162933 = P14_71480; ({ const Value t162934[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t162935[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_71481, undefined, t162935, uint32_t(1)); })}; invoke(t162933, NM(212), SITE(107243), t162934, uint32_t(5)); }); });
(void)({ const Value t162936 = P14_71480; ({ const Value t162937[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t162936, NM(213), SITE(107244), t162937, uint32_t(1)); }); });
}
}
(void)({ const Value t162938 = P14_71480; ({ const Value t162939[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t162940[] = {hull6_71485}; call(mat5_71481, undefined, t162940, uint32_t(1)); })}; invoke(t162938, NM(461), SITE(107245), t162939, uint32_t(2)); }); });
for (Walk t162941(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t162941.next();) { Value x_71486 = t162941.now();
(void)({ const Value t162942 = P14_71480; ({ const Value t162943[] = {x_71486, Value(0.0), Value(0.3), Value(((less(x_71486, Value((-9.0)), 1) && less(x_71486, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t162944[] = {({ const Value t162945 = hull6_71485; ({ const Value t162946[] = {Value(function(w11823, "", 1, {}, 2))}; invoke(t162945, NM(41), SITE(107246), t162946, uint32_t(1)); }); })}; call(mat5_71481, undefined, t162944, uint32_t(1)); })}; invoke(t162942, NM(212), SITE(107247), t162943, uint32_t(5)); }); });
}
(void)({ const Value t162947 = P14_71480; ({ const Value t162948[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t162947, NM(213), SITE(107248), t162948, uint32_t(3)); }); });
(void)({ const Value t162949 = P14_71480; ({ const Value t162950[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t162951[] = {get(T4_71479, NM(846), SITE(107249))}; call(mat5_71481, undefined, t162951, uint32_t(1)); })}; invoke(t162949, NM(212), SITE(107250), t162950, uint32_t(5)); }); });
(void)({ const Value t162952 = P14_71480; ({ const Value t162953[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t162954[] = {get(T4_71479, NM(846), SITE(107251))}; call(mat5_71481, undefined, t162954, uint32_t(1)); })}; invoke(t162952, NM(212), SITE(107252), t162953, uint32_t(5)); }); });
(void)({ const Value t162955 = T4_71479; ({ const Value t162956[] = {B12_71478}; invoke(t162955, NM(398), SITE(107253), t162956, uint32_t(1)); }); });
(void)({ const Value t162957 = P14_71480; ({ const Value t162958[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t162959[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71481, undefined, t162959, uint32_t(1)); })}; invoke(t162957, NM(212), SITE(107254), t162958, uint32_t(5)); }); });
(void)({ const Value t162960 = P14_71480; ({ const Value t162961[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t162962[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71481, undefined, t162962, uint32_t(1)); })}; invoke(t162960, NM(212), SITE(107255), t162961, uint32_t(5)); }); });
(void)({ const Value t162963 = P14_71480; ({ const Value t162964[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t162965[] = {get(T4_71479, NM(846), SITE(107256))}; call(mat5_71481, undefined, t162965, uint32_t(1)); })}; invoke(t162963, NM(461), SITE(107257), t162964, uint32_t(2)); }); });
(void)({ const Value t162966 = P14_71480; ({ const Value t162967[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t162968[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_71481, undefined, t162968, uint32_t(1)); }), Value(2.0)}; invoke(t162966, NM(213), SITE(107258), t162967, uint32_t(3)); }); });
{
Value R3_71488 = ({ Value t162970; t162970 = ({ const Value t162971 = get(T4_71479, NM(768), SITE(107259)); if (t162971.none()) goto L162969; get(t162971, NM(398), SITE(107260)); }); L162969: t162970; }); Value busy3_71489 = ({ const Value t162976 = R3_71488; !truthy(t162976) ? t162976 : ({ const Value t162975 = ({ Value t162973; t162973 = ({ const Value t162974 = get(R3_71488, NM(853), SITE(107261)); if (t162974.none()) goto L162972; lengthOf(t162974, SITE(107262)); }); L162972: t162973; }); truthy(t162975) ? t162975 : Value(less(get(R3_71488, NM(350), SITE(107263)), Value(0.02), 1)); }); }); Value q2_71490 = (truthy(busy3_71489) ? G.AMBER2_2695 : G.MINT_2696);
for (Walk t162977(listed({Value(0.55), Value(1.75)})); t162977.next();) { Value x_71491 = t162977.now();
{
(void)({ const Value t162978 = P14_71480; ({ const Value t162979[] = {x_71491, Value(3.1), Value(0.13), ({ const Value t162980 = K_71476; ({ const Value t162981[] = {q2_71490}; invoke(t162980, NM(198), SITE(107264), t162981, uint32_t(1)); }); })}; invoke(t162978, NM(215), SITE(107265), t162979, uint32_t(4)); }); });
(void)({ const Value t162982[] = {K_71476, ({ const Value t162983 = P14_71480; ({ const Value t162984[] = {x_71491}; invoke(t162983, NM(90), SITE(107266), t162984, uint32_t(1)); }); }), ({ const Value t162985 = P14_71480; ({ const Value t162986[] = {Value(3.1)}; invoke(t162985, NM(207), SITE(107267), t162986, uint32_t(1)); }); }), Value((0.9 * num(get(P14_71480, NM(200), SITE(107268))))), q2_71490, Value((0.2 + (0.4 * num(get(L2_71482, NM(189), SITE(107269))))))}; call(G.glow2_2079, undefined, t162982, uint32_t(6)); });
}
}
}
(void)({ const Value t162987 = P14_71480; ({ const Value t162988[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t162989[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_71481, undefined, t162989, uint32_t(1)); })}; invoke(t162987, NM(212), SITE(107270), t162988, uint32_t(5)); }); });
(void)({ const Value t162990 = P14_71480; ({ const Value t162991[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t162992[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_71481, undefined, t162992, uint32_t(1)); })}; invoke(t162990, NM(212), SITE(107271), t162991, uint32_t(5)); }); });
(void)({ const Value t162993[] = {({ Obj* t162994 = object(2); copyInto(t162994, K_71476); t162994->put(NM(154), ({ const Value t162995[] = {L2_71482, Value(0.55)}; call(G.bright_2700, undefined, t162995, uint32_t(2)); })); Value{t162994}; }), P14_71480, ({ const Value t162996[] = {i_71477, get(G.NAMES7_2703, NM(350), SITE(107272))}; call(G.pickOf_2702, undefined, t162996, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t162997[] = {i_71477, listed({G.CYAN_2694, G.AMBER2_2695, G.MINT_2696}), Value(2.0)}; call(G.pickOf_2702, undefined, t162997, uint32_t(3)); })}; call(G.neonText2_2081, undefined, t162993, uint32_t(7)); });
(void)({ const Value t162998 = P14_71480; ({ const Value t162999[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t163000[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_71481, undefined, t163000, uint32_t(1)); })}; invoke(t162998, NM(212), SITE(107273), t162999, uint32_t(5)); }); });
(void)({ const Value t163001 = P14_71480; ({ const Value t163002[] = {TX(8051), Value(6.1), Value(3.83), Value(0.38), ({ const Value t163003 = K_71476; ({ const Value t163004[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t163003, NM(198), SITE(107274), t163004, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t163001, NM(60), SITE(107275), t163002, uint32_t(7)); }); });
(void)({ const Value t163005 = P14_71480; ({ const Value t163006[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t163007[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_71481, undefined, t163007, uint32_t(1)); })}; invoke(t163005, NM(212), SITE(107276), t163006, uint32_t(5)); }); });
for (Walk t163008(listed({Value((-17.5)), Value((-10.8))})); t163008.next();) { Value x_71492 = t163008.now();
(void)({ const Value t163009 = P14_71480; ({ const Value t163010[] = {x_71492, Value(0.0), Value(0.16), Value(5.6), ({ const Value t163011[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71481, undefined, t163011, uint32_t(1)); })}; invoke(t163009, NM(212), SITE(107277), t163010, uint32_t(5)); }); });
}
for (Walk t163012(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8052)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8053)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8054)})})); t163012.next();) { const Value t163013 = listOf(t163012.now()); Value x_71493 = element(t163013, 0.0); Value q2_71494 = element(t163013, 1.0); Value t_71495 = element(t163013, 2.0);
{
(void)({ const Value t163014 = P14_71480; ({ const Value t163015[] = {listed({listed({Value((num(x_71493) - 0.9)), Value(0.3)}), listed({Value((num(x_71493) - 0.9)), Value(3.6)}), listed({Value((num(x_71493) - 0.9)), Value(4.5), x_71493, Value(4.5)}), listed({add(x_71493, Value(0.9)), Value(4.5), add(x_71493, Value(0.9)), Value(3.6)}), listed({add(x_71493, Value(0.9)), Value(0.3)})}), ({ const Value t163016[] = {q2_71494}; call(mat5_71481, undefined, t163016, uint32_t(1)); })}; invoke(t163014, NM(461), SITE(107278), t163015, uint32_t(2)); }); });
(void)({ const Value t163017 = P14_71480; ({ const Value t163018[] = {listed({listed({listed({Value((num(x_71493) - 0.9)), Value(1.2)}), listed({add(x_71493, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_71493) - 0.9)), Value(3.2)}), listed({add(x_71493, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t163017, NM(213), SITE(107279), t163018, uint32_t(3)); }); });
(void)({ const Value t163019 = P14_71480; ({ const Value t163020[] = {t_71495, x_71493, Value(1.9), Value(0.7), get(T4_71479, NM(205), SITE(107280))}; invoke(t163019, NM(60), SITE(107281), t163020, uint32_t(5)); }); });
}
}
(void)({ const Value t163021 = P14_71480; ({ const Value t163022[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t163023[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71481, undefined, t163023, uint32_t(1)); }), Value(3.0)}; invoke(t163021, NM(213), SITE(107282), t163022, uint32_t(3)); }); });
{ double e_71496 = 0.0;
for (; (e_71496 < 5.0); (e_71496 = (e_71496 + 1.0))) {
(void)({ const Value t163025 = P14_71480; ({ const Value t163026[] = {Value((11.2 + (e_71496 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t163027[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_71481, undefined, t163027, uint32_t(1)); })}; invoke(t163025, NM(212), SITE(107283), t163026, uint32_t(5)); }); });
} }
(void)({ const Value t163028 = P14_71480; ({ const Value t163029[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t163028, NM(213), SITE(107284), t163029, uint32_t(3)); }); });
for (Walk t163030(listed({Value(11.6), Value(16.6)})); t163030.next();) { Value x_71497 = t163030.now();
(void)({ const Value t163031 = P14_71480; ({ const Value t163032[] = {x_71497, Value(0.0), Value(0.16), Value(0.5), ({ const Value t163033[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_71481, undefined, t163033, uint32_t(1)); })}; invoke(t163031, NM(212), SITE(107285), t163032, uint32_t(5)); }); });
}
(void)({ const Value t163034[] = {K_71476, P14_71480, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2693, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t163034, uint32_t(6)); });
return undefined;
}
// function 89673
Value w11878(const Call& c) { (void)c;   const double x_71768 = num(c.fn->held_()[0]); const double w_71770 = num(c.fn->held_()[1]); const double y_71769 = num(c.fn->held_()[2]); const double h4_71771 = num(c.fn->held_()[3]); const double k_71772 = num(c.fn->held_()[4]);  Value u_71773 = c[0]; 
return listed({listed({Value((x_71768 + (num(u_71773) * w_71770))), Value(((y_71769 - h4_71771) - ((num(u_71773) * k_71772) * 0.5)))}), listed({Value((x_71768 + (num(u_71773) * w_71770))), Value(((y_71769 + h4_71771) - ((num(u_71773) * k_71772) * 0.5)))})});
}
// flank2 91366
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_72640 = c[0]; Value P14_72641 = c[1]; Value o_72642 = restArgs(c, 2); 
return ({ const Value t165547[] = {K_72640, P14_72641, Value(function(w12038, "", 2, {o_72642}, 2))}; call(G.under2_1522, undefined, t165547, uint32_t(3)); });
}
// lattice2 92560
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value K_72843 = c[0]; Value P14_72844 = c[1]; Value a2_72845 = c[2]; Value b_72846 = c[3]; Value w_72847 = c[4]; Value h4_72848 = c[5]; Value wood4_72849 = c[6]; Value s2_72850 = c[7]; Value t165799 = c[8]; if (t165799.undef()) t165799 = Value(0.16); Value step4_72851 = t165799; 
Value on13_72852 = ({ const Value t165800[] = {K_72843, ({ const Value t165801[] = {s2_72850, Value(5.0)}; call(G.hash_29, undefined, t165801, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2802, undefined, t165800, uint32_t(3)); });
(void)({ const Value t165802 = P14_72844; ({ const Value t165803[] = {a2_72845, b_72846, w_72847, h4_72848, ({ const Value t165804 = K_72843; ({ const Value t165805[] = {({ const Value t165806 = K_72843; ({ const Value t165807[] = {({ const Value t165808 = get(K_72843, NM(154), SITE(108757)); ({ const Value t165809[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t165808, NM(237), SITE(108758), t165809, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_72852)))}; invoke(t165806, NM(199), SITE(108759), t165807, uint32_t(3)); }); })}; invoke(t165804, NM(198), SITE(108760), t165805, uint32_t(1)); }); })}; invoke(t165802, NM(212), SITE(108761), t165803, uint32_t(5)); }); });
Value l_72853 = Value(array()); double n3_72854 = Jmax(4.0, ({ double t165810 = Jround((num(w_72847) / num(step4_72851))); Jmin(t165810, Jround(((num(w_72847) * num(get(P14_72844, NM(200), SITE(108762)))) / 2.6))); }));
{ double e_72855 = 0.0;
for (; (e_72855 <= n3_72854); (e_72855 = (e_72855 + 1.0))) {
(void)({ const Value t165812 = l_72853; ({ const Value t165813[] = {listed({listed({add(a2_72845, Value(((num(w_72847) * e_72855) / n3_72854))), b_72846}), listed({add(a2_72845, Value(((num(w_72847) * e_72855) / n3_72854))), add(b_72846, h4_72848)})})}; invoke(t165812, NM(5), SITE(108763), t165813, uint32_t(1)); }); });
} }
(void)({ const Value t165814 = l_72853; ({ const Value t165815[] = {listed({listed({a2_72845, add(b_72846, Value((num(h4_72848) * 0.6)))}), listed({add(a2_72845, w_72847), add(b_72846, Value((num(h4_72848) * 0.6)))})})}; invoke(t165814, NM(5), SITE(108764), t165815, uint32_t(1)); }); });
(void)({ const Value t165816 = P14_72844; ({ const Value t165817[] = {l_72853, wood4_72849, Value(Jmax(0.7, (0.06 * num(get(P14_72844, NM(200), SITE(108765))))))}; invoke(t165816, NM(213), SITE(108766), t165817, uint32_t(3)); }); });
return undefined;
}
// crowd 92863
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value K_72929 = c[0]; Value X_72930 = c[1]; Value z_72931 = c[2]; Value n3_72932 = c[3]; Value seed2_72933 = c[4]; Value w_72934 = c[5]; Value t165967 = c[6]; if (t165967.undef()) t165967 = Value(object()); Value o_72935 = t165967; 
{ double j_72936 = 0.0;
for (; less(Value(j_72936), n3_72932, 0); (j_72936 = (j_72936 + 1.0))) {
(void)({ const Value t165969 = K_72929; ({ const Value t165970[] = {add(X_72930, Value(((num(({ const Value t165971[] = {seed2_72933, Value(j_72936)}; call(G.hash_29, undefined, t165971, uint32_t(2)); })) - 0.5) * num(w_72934)))), add(z_72931, Value((0.6 * (num(({ const Value t165972[] = {seed2_72933, Value(j_72936), Value(2.0)}; call(G.hash_29, undefined, t165972, uint32_t(3)); })) - 0.5)))), ({ Obj* t165973 = object(4); copyInto(t165973, ({ const Value t165974 = K_72929; ({ const Value t165975[] = {Value(({ double t165976 = (num(seed2_72933) * 7.0); (t165976 + j_72936); }))}; invoke(t165974, NM(330), SITE(108832), t165975, uint32_t(1)); }); })); t165973->put(NM(96), Value((less(({ const Value t165977[] = {seed2_72933, Value(j_72936), Value(3.0)}; call(G.hash_29, undefined, t165977, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165973->put(NM(95), ({ Value t165980 = listed({TX(51), TX(49), TX(51), TX(856)}); element(t165980, double(i32(({ Value t165979 = ({ const Value t165978[] = {seed2_72933, Value(j_72936), Value(4.0)}; call(G.hash_29, undefined, t165978, uint32_t(3)); }); (num(t165979) * (truthy(get(o_72935, NM(746), SITE(108833))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t165973, o_72935); Value{t165973}; })}; invoke(t165969, NM(107), SITE(108834), t165970, uint32_t(3)); }); });
} }
return undefined;
}
// function 94216
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value __73514 = c[0]; Value e_73515 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_73515) * G.TAU52_2780) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_73515) * G.TAU52_2780) / 28.0)))))});
}
// one7 95176
Value f12263(Value X_74149, Value j_74150, Value dir_74151, Value u_74152, Value K_74141, Value q2_74142, Value summer3_74145, bool par_74147, Value T4_74143) { Globals& G = *now_; 
(void)({ Value t169392 = get(q2_74142, NM(88), SITE(110669)); Value t169393 = add(Value((num(get(q2_74142, NM(92), SITE(110670))) * 3.0)), j_74150); f3539(K_74141, X_74149, t169392, t169393, made(SHAPE(1825), {summer3_74145, dir_74151, (equal(u_74152, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t169391[] = {u_74152}; call(G.step3_2950, undefined, t169391, uint32_t(1)); })) * 1.25)), j_74150)), Value((equal(j_74150, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_74147 && !truthy(j_74150))) {
{
Value P14_74153 = ({ const Value t169394[] = {K_74141, ({ const Value t169395 = K_74141; ({ const Value t169396[] = {X_74149, get(q2_74142, NM(88), SITE(110671))}; invoke(t169395, NM(268), SITE(110672), t169396, uint32_t(2)); }); }), ({ const Value t169397 = K_74141; ({ const Value t169398[] = {({ const Value t169399 = get(K_74141, NM(101), SITE(110673)); ({ const Value t169400[] = {X_74149}; invoke(t169399, NM(344), SITE(110674), t169400, uint32_t(1)); }); }), get(q2_74142, NM(88), SITE(110675))}; invoke(t169397, NM(269), SITE(110676), t169398, uint32_t(2)); }); }), get(T4_74143, NM(200), SITE(110677)), get(T4_74143, NM(205), SITE(110678)), dir_74151}; call(G.pen6_2792, undefined, t169394, uint32_t(6)); }); Value f3_74154 = ({ const Value t169401[] = {K_74141}; call(G.near6_2075, undefined, t169401, uint32_t(1)); }); Value c2_74155 = ({ Value t169403 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t169403, ({ const Value t169402[] = {get(q2_74142, NM(92), SITE(110679)), Value(3.0)}; call(G.mod2_2855, undefined, t169402, uint32_t(2)); })); });
(void)({ const Value t169404 = P14_74153; ({ const Value t169405[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t169406[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74154, undefined, t169406, uint32_t(1)); }), Value(1.0)}; invoke(t169404, NM(213), SITE(110680), t169405, uint32_t(3)); }); });
(void)({ const Value t169407 = P14_74153; ({ const Value t169408[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t169409[] = {c2_74155}; call(f3_74154, undefined, t169409, uint32_t(1)); })}; invoke(t169407, NM(461), SITE(110681), t169408, uint32_t(2)); }); });
(void)({ const Value t169410 = P14_74153; ({ const Value t169411[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t169412[] = {({ const Value t169413[] = {c2_74155, G.WHITE23_2781, Value(0.4)}; call(G.rgb4_2796, undefined, t169413, uint32_t(3)); })}; call(f3_74154, undefined, t169412, uint32_t(1)); }), Value(0.8)}; invoke(t169410, NM(213), SITE(110682), t169411, uint32_t(3)); }); });
}
}
return undefined;
}
Value w12263(const Call& c) { (void)c; const Value K_74141 = c.fn->held_()[0]; const Value q2_74142 = c.fn->held_()[1]; const Value summer3_74145 = c.fn->held_()[2]; const bool par_74147 = truthy(c.fn->held_()[3]); const Value T4_74143 = c.fn->held_()[4]; return Value(f12263(c[0], c[1], c[2], c[3], K_74141, q2_74142, summer3_74145, par_74147, T4_74143)); }
// cyclists 95629
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K_74477 = c[0]; Value q2_74478 = c[1]; Value T4_74479 = c[2]; 
double n3_74480 = (2.0 + double(i32((num(({ const Value t170394 = T4_74479; ({ const Value t170395[] = {Value(1.0)}; invoke(t170394, NM(108), SITE(111231), t170395, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74481 = (less(({ const Value t170396 = T4_74479; ({ const Value t170397[] = {Value(2.0)}; invoke(t170396, NM(108), SITE(111232), t170397, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t170401 = listOf(({ const Value t170398[] = {get(K_74477, NM(105), SITE(111233)), Value(6.4), Value(170.0), Value((num(({ const Value t170399 = T4_74479; ({ const Value t170400[] = {Value(3.0)}; invoke(t170399, NM(108), SITE(111234), t170400, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2852, undefined, t170398, uint32_t(5)); })); Value u_74482 = element(t170401, 0.0); Value a2_74483 = element(t170401, 1.0); Value g_74484 = get(get(K_74477, NM(110), SITE(111235)), NM(163), SITE(111236)); Value H6_74485 = get(get(K_74477, NM(101), SITE(111237)), NM(344), SITE(111238));
if (less(a2_74483, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t170403 = get(K_74477, NM(110), SITE(111239)); ({ const double t170402 = (num(g_74484) * num(a2_74483)); set(t170403, NM(163), Value(t170402), SITE(111240)); t170402; }); });
{ double j_74486 = 0.0;
for (; (j_74486 < n3_74480); (j_74486 = (j_74486 + 1.0))) {
(void)({ const Value t170405 = K_74477; ({ const Value t170406[] = {made(SHAPE(1831), {TX(1953), add(Value(700.0), ({ const Value t170407[] = {({ Value t170408 = get(q2_74478, NM(92), SITE(111241)); add(t170408, Value(j_74486)); }), Value(90.0)}; call(G.mod2_2855, undefined, t170407, uint32_t(2)); })), ({ Value t170409 = get(q2_74478, NM(64), SITE(111242)); add(t170409, Value((dir_74481 * (num(u_74482) - (j_74486 * 3.1))))); }), Value(dir_74481), Value((6.4 * dir_74481)), Value(1.8), ({ Value t170410 = listed({TX(542), TX(8218), TX(6903)}); element(t170410, Jmod(j_74486, 3.0)); }), Value(((num(u_74482) - (j_74486 * 3.1)) / 0.34))}), get(q2_74478, NM(88), SITE(111243)), H6_74485}; invoke(t170405, NM(1454), SITE(111244), t170406, uint32_t(3)); }); });
} }
(void)({ const Value t170411 = g_74484; set(get(K_74477, NM(110), SITE(111245)), NM(163), t170411, SITE(111246)); t170411; });
return undefined;
}
// species 96797
Value w12397(const Call& c) { (void)c;     Value r_74801 = c[0]; 
return (less(r_74801, Value(0.34), 0) ? listed({TX(2277), Value(5.0), Value(10.0)}) : (less(r_74801, Value(0.66), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74801, Value(0.92), 0) ? listed({TX(2314), Value(11.0), Value(20.0)}) : listed({TX(2238), Value(5.0), Value(9.0)}))));
}
// constructor 97175
Value w12417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74876 = c[0]; Value world_74877 = c[1]; Value seed2_74878 = c[2]; Value opt_74879 = c[3]; 
(void)({ const Value t171206 = gl_74876; set(self, NM(286), t171206, SITE(111683)); t171206; });
(void)({ const Value t171207 = world_74877; set(self, NM(768), t171207, SITE(111684)); t171207; });
(void)({ const Value t171211 = ({ Value t171210 = ({ const Value t171208 = seed2_74878; !t171208.none() ? t171208 : get(world_74877, NM(86), SITE(111685)); }); f266(t171210, ({ Obj* t171209 = object(4); t171209->put(NM(63), get(world_74877, NM(63), SITE(111686))); t171209->put(NM(231), get(world_74877, NM(327), SITE(111687))); t171209->put(NM(374), get(world_74877, NM(374), SITE(111688))); copyInto(t171209, opt_74879); Value{t171209}; })); }); set(self, NM(30), t171211, SITE(111689)); t171211; });
(void)({ Value t171213 = get(self, NM(30), SITE(111691)); ({ const Value t171212 = get(world_74877, NM(389), SITE(111690)); set(t171213, NM(389), t171212, SITE(111692)); t171212; }); });
(void)({ const Value t171215 = ({ const Value t171214[] = {Value(512.0), Value(384.0)}; call(G.sheet_3038, undefined, t171214, uint32_t(2)); }); set(self, NM(70), t171215, SITE(111693)); t171215; });
(void)({ const Value t171216 = construct(global(NM(375), SITE(111694)), nullptr, uint32_t(0)); set(self, NM(356), t171216, SITE(111695)); t171216; });
(void)({ const Value t171217 = Value(array()); set(self, NM(2908), t171217, SITE(111696)); t171217; });
(void)({ const double t171218 = 20.0; set(self, NM(105), Value(t171218), SITE(111697)); t171218; });
(void)({ const Value t171220 = made(SHAPE(1832), {construct(global(NM(375), SITE(111698)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t171219[] = {Value(G.TREE_3036), Value(G.TREE_3036)}; call(G.sheet_3038, undefined, t171219, uint32_t(2)); })}); set(self, NM(871), t171220, SITE(111699)); t171220; });
(void)({ const double t171221 = 0.0; set(self, NM(826), Value(t171221), SITE(111700)); t171221; });
(void)({ Value t171223 = get(self, NM(30), SITE(111701)); ({ const Value t171222 = Value(function(w12418, "", 1, {self}, 2)); set(t171223, NM(470), t171222, SITE(111702)); t171222; }); });
(void)({ const Value t171226 = ({ const Value t171224 = gl_74876; ({ const Value t171225[] = {Value(2048.0), Value(2048.0)}; invoke(t171224, NM(1302), SITE(111703), t171225, uint32_t(2)); }); }); set(self, NM(2387), t171226, SITE(111704)); t171226; });
(void)({ const bool t171227 = false; set(self, NM(1022), Value(t171227), SITE(111705)); t171227; });
(void)({ const bool t171228 = false; set(self, NM(903), Value(t171228), SITE(111706)); t171228; });
return self;
}
// size2 97273
Value f12431(double q2_74954) { Globals& G = *now_; 
return ({ const Value t171337 = ({ const Value t171335 = G.STEPS2_3040; ({ const Value t171336[] = {Value(function(w12432, "", 1, {Value(q2_74954)}, 2))}; invoke(t171335, NM(332), SITE(111804), t171336, uint32_t(1)); }); }); truthy(t171337) ? t171337 : Value(2048.0); });
}
// sh3 98035
Value f12484(Value q2_75158, double k_75159) { 
return ({ const Value t171798 = q2_75158; ({ const Value t171799[] = {Value(function(w12485, "", 1, {Value(k_75159)}, 2))}; invoke(t171798, NM(41), SITE(112159), t171799, uint32_t(1)); }); });
}
// side 98886
Value w12535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75479 = c[0]; Value d0_75480 = c[1]; Value d1_75481 = c[2]; Value y02_75482 = c[3]; Value y12_75483 = c[4]; Value c2_75484 = c[5]; Value t172067 = c[6]; if (t172067.undef()) t172067 = y12_75483; Value y2_75485 = t172067; 
(void)({ const Value t172068 = self; ({ const Value t172069[] = {listed({listed({X_75479, y02_75482, d0_75480}), listed({X_75479, y02_75482, d1_75481}), listed({X_75479, y2_75485, d1_75481}), listed({X_75479, y12_75483, d0_75480})}), c2_75484}; invoke(t172068, NM(625), SITE(112361), t172069, uint32_t(2)); }); });
return undefined;
}
// box 98889
Value w12536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75486 = c[0]; Value X12_75487 = c[1]; Value d0_75488 = c[2]; Value d1_75489 = c[3]; Value y02_75490 = c[4]; Value y12_75491 = c[5]; Value c2_75492 = c[6]; 
(void)({ const Value t172070 = self; ({ const Value t172071[] = {X02_75486, d0_75488, d1_75489, y02_75490, y12_75491, ({ const Value t172072[] = {c2_75492, Value(0.74)}; call(G.dim5_3127, undefined, t172072, uint32_t(2)); })}; invoke(t172070, NM(91), SITE(112362), t172071, uint32_t(6)); }); });
(void)({ const Value t172073 = self; ({ const Value t172074[] = {X12_75487, d0_75488, d1_75489, y02_75490, y12_75491, ({ const Value t172075[] = {c2_75492, Value(0.82)}; call(G.dim5_3127, undefined, t172075, uint32_t(2)); })}; invoke(t172073, NM(91), SITE(112363), t172074, uint32_t(6)); }); });
(void)({ const Value t172076 = self; ({ const Value t172077[] = {X02_75486, X12_75487, y02_75490, y12_75491, d0_75488, ({ const Value t172078[] = {c2_75492, Value(0.92)}; call(G.dim5_3127, undefined, t172078, uint32_t(2)); })}; invoke(t172076, NM(317), SITE(112364), t172077, uint32_t(6)); }); });
(void)({ const Value t172079 = self; ({ const Value t172080[] = {X02_75486, X12_75487, d0_75488, d1_75489, y12_75491, y12_75491, ({ const Value t172081[] = {c2_75492, Value(1.06)}; call(G.dim5_3127, undefined, t172081, uint32_t(2)); })}; invoke(t172079, NM(397), SITE(112365), t172080, uint32_t(7)); }); });
return undefined;
}
// bar 98906
Value w12539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75506 = c[0]; Value y02_75507 = c[1]; Value d0_75508 = c[2]; Value X12_75509 = c[3]; Value y12_75510 = c[4]; Value d1_75511 = c[5]; Value w_75512 = c[6]; Value c2_75513 = c[7]; Value k_75514 = c[8]; 
(void)({ const Value t172093 = self; ({ const Value t172094[] = {listed({listed({X02_75506, y02_75507, d0_75508}), listed({X12_75509, y12_75510, d1_75511}), listed({X12_75509, add(y12_75510, w_75512), d1_75511}), listed({X02_75506, add(y02_75507, w_75512), d0_75508})}), c2_75513, k_75514}; invoke(t172093, NM(625), SITE(112371), t172094, uint32_t(3)); }); });
return undefined;
}
// grass 100344
Value w12631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76007 = c[0]; Value pick7_76008 = c[1]; 
return ({ const Value t173440 = self; ({ const Value t173441[] = {add(TX(659), kind3_76007), pick7_76008, Value(function(w12632, "", 2, {kind3_76007, self}, 2)), Value(1.7)}; invoke(t173440, NM(1581), SITE(113143), t173441, uint32_t(4)); }); });
}
// function 100481
Value w12650(const Call& c) { (void)c;   const Value s2_76102 = c.fn->held_()[0];  Value i_76104 = c[0]; 
return Value((less(s2_76102, Value((num(get(i_76104, NM(64), SITE(113340))) - 2.0)), 1) && less(s2_76102, add(get(i_76104, NM(65), SITE(113341)), Value(2.0)), 0)));
}
// function 101199
Value w12839(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0];  Value f3_77033 = c[0]; 
return add(({ const Value t175007[] = {f3_77033}; call(o_77028, undefined, t175007, uint32_t(1)); }), Value(3.0));
}
// function 101202
Value w12843(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0]; const Value e_77036 = c.fn->held_()[1];  Value f3_77038 = c[0]; 
return add(({ const Value t175011[] = {f3_77038}; call(o_77028, undefined, t175011, uint32_t(1)); }), e_77036);
}
// function 101739
Value w12938(const Call& c) { (void)c;     Value q2_77546 = c[0]; 
return listed({element(q2_77546, 1.0), element(q2_77546, 0.0)});
}
// function 104244
Value w13053(const Call& c) { (void)c;     Value q2_77904 = c[0]; 
return Value((truthy(get(q2_77904, NM(2981), SITE(115242))) ? 1.0 : 0.0));
}
// function 104425
Value w13065(const Call& c) { (void)c;     Value q2_77946 = c[0]; 
return q2_77946;
}
// under 104485
Value w13073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77967 = c[0]; Value z_77968 = c[1]; Value side7_77969 = c[2]; Value h4_77970 = c[3]; 
Value b_77971 = ({ const bool t176655 = less(z_77968, Value(60.0), 0); !t176655 ? Value(t176655) : ({ const Value t176654[] = {get(self, NM(30), SITE(115440)), X_77967}; call(G.at8_3113, undefined, t176654, uint32_t(2)); }); });
if (!truthy(b_77971)) {
return h4_77970;
}
Value H6_77972 = ({ const Value t176656 = get(self, NM(30), SITE(115441)); ({ const Value t176657[] = {X_77967}; invoke(t176656, NM(344), SITE(115442), t176657, uint32_t(1)); }); });
if (less(z_77968, Value(53.0), 0)) {
(void)(h4_77970 = Value(({ Value t176669 = ({ const Value t176658[] = {Value((num(H6_77972) - 0.06)), ({ Value t176665 = (less(side7_77969, Value(0.0), 0) ? ({ const Value t176659 = self; ({ const Value t176660[] = {X_77967, Value(53.0)}; invoke(t176659, NM(2986), SITE(115443), t176660, uint32_t(2)); }); }) : ({ const Value t176661 = self; ({ const Value t176662[] = {X_77967, Value(53.0)}; invoke(t176661, NM(2987), SITE(115444), t176662, uint32_t(2)); }); })); add(t176665, ({ const Value t176663 = get(self, NM(63), SITE(115445)); ({ const Value t176664[] = {X_77967, Value(53.0), side7_77969}; invoke(t176663, NM(278), SITE(115446), t176664, uint32_t(3)); }); })); }), ({ const Value t176666[] = {Value(((num(z_77968) - 45.0) / 8.0))}; call(G.clamp_25, undefined, t176666, uint32_t(1)); })}; call(G.mix_26, undefined, t176658, uint32_t(3)); }); (num(t176669) - num(({ const Value t176667 = get(self, NM(63), SITE(115447)); ({ const Value t176668[] = {X_77967, z_77968, side7_77969}; invoke(t176667, NM(278), SITE(115448), t176668, uint32_t(3)); }); }))); })));
}
return Value(({ Value t176671 = h4_77970; Jmin(num(t176671), (num(H6_77972) - ({ Value t176670 = get(self, NM(30), SITE(115449)); f3651(t176670, get(self, NM(63), SITE(115450)), X_77967, z_77968, side7_77969); }))); }));
}
// Q 105083
Value f13214(Value X_78591, double off3_78592, double h4_78593, Value C4_78545, Value at14_78537, Value o_78578, Value side7_78557, Box* gb_78573, Value g_78571, Box* ga_78572, Value to_78574) { 
Value p_78594 = ({ const Value t177962[] = {X_78591}; call(C4_78545, undefined, t177962, uint32_t(1)); }); Value u_78595 = f13211(X_78591, gb_78573, g_78571, ga_78572);
return ({ const Value t177963[] = {p_78594, ({ Value t177965 = ({ const Value t177964[] = {p_78594}; call(o_78578, undefined, t177964, uint32_t(1)); }); add(t177965, Value((num(side7_78557) * off3_78592))); }), Value(({ Value t177967 = ({ Value t177966 = get(p_78594, NM(186), SITE(116591)); add(t177966, Value(((h4_78593 + f13213(X_78591, g_78571, to_78574)) * num(u_78595)))); }); (num(t177967) - (less(u_78595, Value(0.999), 0) ? (0.3 * (1.0 - num(u_78595))) : 0.0)); }))}; call(at14_78537, undefined, t177963, uint32_t(3)); });
}
// bx 107348
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79703 = c[0]; Value y02_79704 = c[1]; Value x12_79705 = c[2]; Value y12_79706 = c[3]; Value t180183 = c[4]; if (t180183.undef()) t180183 = Value(0.0); Value r_79707 = t180183; 
return ({ const Value t180184[] = {listed({x02_79703, y02_79704, r_79707}), listed({x12_79705, y02_79704, r_79707}), listed({x12_79705, y12_79706, r_79707}), listed({x02_79703, y12_79706, r_79707})}; call(G.pp_3412, undefined, t180184, uint32_t(4)); });
}
// function 107376
Value w13406(const Call& c) { (void)c;     const Value t180274 = listOf(c[0]); Value x_79749 = element(t180274, 0.0); Value y_79750 = element(t180274, 1.0); 
return listed({Value((-num(x_79749))), y_79750});
}
// function 107854
Value w13438(const Call& c) { (void)c;   const Value P14_79831 = c.fn->held_()[0]; const Value s2_79832 = c.fn->held_()[1];   
return f4323(P14_79831, Value((num(s2_79832) * 34.0)), Value(107.0), 1.0, TX(2434), undefined, undefined, undefined);
}
// over 108092
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79875 = c[0]; 
(void)({ const Value t180810 = P14_79875; ({ const Value t180811[] = {({ const Value t180812[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3413, undefined, t180812, uint32_t(5)); }), TX(2466)}; invoke(t180810, NM(166), SITE(119074), t180811, uint32_t(2)); }); });
(void)({ Arr* t180813 = array(5); t180813->push(P14_79875); t180813->push(Value(50.0)); t180813->push(Value(152.0)); t180813->push(Value(163.0)); spread(t180813, get(G.LTS_3450, NM(3047), SITE(119075))); const Value t180813r = call(G.beam_3447, undefined, t180813->a, uint32_t(t180813->n)); keep(t180813); t180813r; });
return undefined;
}
// nose 108223
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79916 = c[0]; 
Value d_79917 = ({ const Value t180908[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3415, undefined, t180908, uint32_t(7)); });
(void)({ const Value t180909 = P14_79916; ({ const Value t180910[] = {d_79917, TX(1413)}; invoke(t180909, NM(166), SITE(119104), t180910, uint32_t(2)); }); });
(void)({ const Value t180911 = P14_79916; ({ const Value t180912[] = {d_79917, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t180911, NM(201), SITE(119105), t180912, uint32_t(4)); }); });
(void)({ const Value t180913[] = {P14_79916, ({ const Value t180914[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3415, undefined, t180914, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3438, undefined, t180913, uint32_t(4)); });
for (Walk t180915(listed({Value(80.5), Value(89.5)})); t180915.next();) { Value y_79918 = t180915.now();
(void)({ const Value t180916 = P14_79916; ({ const Value t180917[] = {glue({TX(8367), y_79918, TX(8368), y_79918}), Value(2.0), TX(1413), Value(0.9)}; invoke(t180916, NM(168), SITE(119106), t180917, uint32_t(4)); }); });
}
{ double x_79919 = 9.0;
for (; (x_79919 < 54.0); (void)(x_79919 = (x_79919 + 9.0))) {
(void)({ const Value t180919 = P14_79916; ({ const Value t180920[] = {glue({TX(1625), Value(x_79919), TX(8369), Value(x_79919), TX(8370)}), Value(0.7), TX(2448), Value(0.8)}; invoke(t180919, NM(1753), SITE(119107), t180920, uint32_t(4)); }); });
} }
(void)({ Value t180922 = ({ const Value t180921[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3413, undefined, t180921, uint32_t(5)); }); f4310(P14_79916, t180922, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t180923 = P14_79916; ({ const Value t180924[] = {TX(1838), ({ const Value t180925[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3412, undefined, t180925, uint32_t(6)); })}; invoke(t180923, NM(225), SITE(119108), t180924, uint32_t(2)); }); });
(void)({ const Value t180926 = P14_79916; ({ const Value t180927[] = {({ const Value t180928[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t180928, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t180926, NM(76), SITE(119109), t180927, uint32_t(3)); }); });
(void)({ const Value t180929 = P14_79916; ({ const Value t180930[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t180929, NM(547), SITE(119110), t180930, uint32_t(4)); }); });
return undefined;
}
// function 108789
Value w13506(const Call& c) { (void)c;   const Value P14_80006 = c.fn->held_()[0];   
for (Walk t181620(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t181620.next();) { Value x_80007 = t181620.now();
(void)f4299(P14_80006, x_80007, Value((152.0 + Jmod(num(x_80007), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 108935
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80026 = c[0]; 
Value d_80027 = ({ const Value t181755[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3413, undefined, t181755, uint32_t(5)); });
(void)({ const Value t181756[] = {P14_80026, d_80027, Value(74.0), Value(92.0)}; call(G.hole2_3438, undefined, t181756, uint32_t(4)); });
(void)({ const Value t181757[] = {P14_80026, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2448), Value(0.8), Value(1.2)}; call(G.slats_3437, undefined, t181757, uint32_t(9)); });
(void)({ const Value t181758 = P14_80026; ({ const Value t181759[] = {d_80027, Value(1.0), TX(2466), Value(0.7)}; invoke(t181758, NM(168), SITE(119328), t181759, uint32_t(4)); }); });
(void)({ const Value t181760 = P14_80026; ({ const Value t181761[] = {TX(173), ({ const Value t181762[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3413, undefined, t181762, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t181760, NM(225), SITE(119329), t181761, uint32_t(3)); }); });
(void)({ const Value t181763 = P14_80026; ({ const Value t181764[] = {({ const Value t181765[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3413, undefined, t181765, uint32_t(5)); }), Value(1.0), TX(2434), Value(0.9)}; invoke(t181763, NM(1753), SITE(119330), t181764, uint32_t(4)); }); });
(void)({ const Value t181766 = P14_80026; ({ const Value t181767[] = {TX(1838), ({ const Value t181768[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3413, undefined, t181768, uint32_t(5)); })}; invoke(t181766, NM(225), SITE(119331), t181767, uint32_t(2)); }); });
for (Walk t181769(listed({Value(70.0), Value(84.0), Value(97.0)})); t181769.next();) { Value y_80028 = t181769.now();
(void)({ const Value t181770 = P14_80026; ({ const Value t181771[] = {glue({TX(8421), y_80028, TX(8422), y_80028}), Value(3.0), TX(2434), Value(1.0)}; invoke(t181770, NM(168), SITE(119332), t181771, uint32_t(4)); }); });
}
for (Walk t181772(listed({Value(50.0), Value(26.0)})); t181772.next();) { Value x_80029 = t181772.now();
(void)({ const Value t181773 = P14_80026; ({ const Value t181774[] = {glue({TX(1625), x_80029, TX(8423), x_80029, TX(8424)}), Value(3.2), TX(2434), Value(1.0)}; invoke(t181773, NM(1753), SITE(119333), t181774, uint32_t(4)); }); });
}
for (Walk t181775(listed({Value(70.6), Value(84.6), Value(97.6)})); t181775.next();) { Value y_80030 = t181775.now();
(void)({ const Value t181776 = P14_80026; ({ const Value t181777[] = {glue({TX(8421), y_80030, TX(8422), y_80030}), Value(0.6), TX(2448), Value(0.6)}; invoke(t181776, NM(168), SITE(119334), t181777, uint32_t(4)); }); });
}
return undefined;
}
// back 109212
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80080 = c[0]; 
Value g_80081 = ({ const Value t182137[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t182137, uint32_t(7)); });
(void)({ const Value t182138[] = {P14_80080, g_80081, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3456, undefined, t182138, uint32_t(5)); });
(void)({ const Value t182139[] = {P14_80080, g_80081, Value(function(w13542, "", 0, {P14_80080}, 2))}; call(G.inside9_3420, undefined, t182139, uint32_t(3)); });
(void)({ const Value t182140 = P14_80080; ({ const Value t182141[] = {TX(23), ({ const Value t182142[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t182142, uint32_t(5)); })}; invoke(t182140, NM(225), SITE(119440), t182141, uint32_t(2)); }); });
(void)({ const Value t182143 = P14_80080; ({ const Value t182144[] = {TX(1838), ({ const Value t182145[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3413, undefined, t182145, uint32_t(5)); })}; invoke(t182143, NM(225), SITE(119441), t182144, uint32_t(2)); }); });
(void)({ const Value t182146 = P14_80080; ({ const Value t182147[] = {TX(2459), ({ const Value t182148[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3413, undefined, t182148, uint32_t(5)); })}; invoke(t182146, NM(225), SITE(119442), t182147, uint32_t(2)); }); });
(void)({ const Value t182149 = P14_80080; ({ const Value t182150[] = {TX(1411), ({ const Value t182151[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3413, undefined, t182151, uint32_t(5)); })}; invoke(t182149, NM(225), SITE(119443), t182150, uint32_t(2)); }); });
(void)({ const Value t182152 = P14_80080; ({ const Value t182153[] = {TX(8437), Value(0.6), TX(2429), Value(0.5)}; invoke(t182152, NM(168), SITE(119444), t182153, uint32_t(4)); }); });
(void)({ const Value t182154[] = {P14_80080, ({ const Value t182155[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t182155, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3438, undefined, t182154, uint32_t(4)); });
return undefined;
}
// back 109262
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80089 = c[0]; 
(void)({ const Value t182200[] = {P14_80089, ({ const Value t182201[] = {G.TROL_3482}; call(G.shell2_3418, undefined, t182201, uint32_t(1)); }), Value(function(w13549, "", 0, {P14_80089}, 2))}; call(G.inside9_3420, undefined, t182200, uint32_t(3)); });
for (Walk t182202(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t182202.next();) { Value x_80090 = t182202.now();
(void)({ const Value t182203[] = {P14_80089, ({ const Value t182204[] = {Value((num(x_80090) - 32.0)), Value(146.0), add(x_80090, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3413, undefined, t182204, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3456, undefined, t182203, uint32_t(5)); });
}
for (Walk t182205(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t182205.next();) { Value x_80091 = t182205.now();
(void)({ const Value t182206 = P14_80089; ({ const Value t182207[] = {({ const Value t182208[] = {Value((num(x_80091) - 34.6)), Value(143.4), add(x_80091, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3413, undefined, t182208, uint32_t(5)); }), Value(1.6), TX(2479), Value(0.8)}; invoke(t182206, NM(168), SITE(119457), t182207, uint32_t(4)); }); });
}
(void)({ const Value t182209[] = {P14_80089, ({ const Value t182210[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3413, undefined, t182210, uint32_t(4)); }), Value(function(w13550, "", 0, {P14_80089}, 2))}; call(G.inside9_3420, undefined, t182209, uint32_t(3)); });
for (Walk t182211(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t182211.next();) { Value x_80093 = t182211.now();
(void)({ const Value t182212 = P14_80089; ({ const Value t182213[] = {({ const Value t182214[] = {Value((num(x_80093) - 16.0)), Value(52.0), add(x_80093, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t182214, uint32_t(5)); }), Value(0.9), TX(2479), Value(0.6)}; invoke(t182212, NM(168), SITE(119458), t182213, uint32_t(4)); }); });
}
(void)f4309(P14_80089, TX(23), Value(100.0), 122.0, 6.4, TX(1413), undefined);
(void)f4309(P14_80089, TX(1838), Value(84.0), 122.0, 5.0, TX(1413), undefined);
(void)({ const Value t182215 = P14_80089; ({ const Value t182216[] = {TX(2459), ({ const Value t182217[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3414, undefined, t182217, uint32_t(3)); })}; invoke(t182215, NM(225), SITE(119459), t182216, uint32_t(2)); }); });
(void)({ const Value t182218 = P14_80089; ({ const Value t182219[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t182218, NM(547), SITE(119460), t182219, uint32_t(4)); }); });
(void)({ const Value t182220 = P14_80089; ({ const Value t182221[] = {({ const Value t182222[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3413, undefined, t182222, uint32_t(5)); }), TX(2434)}; invoke(t182220, NM(166), SITE(119461), t182221, uint32_t(2)); }); });
(void)({ const Value t182223 = P14_80089; ({ const Value t182224[] = {TX(1411), ({ const Value t182225[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3413, undefined, t182225, uint32_t(5)); })}; invoke(t182223, NM(225), SITE(119462), t182224, uint32_t(2)); }); });
return undefined;
}
// back 110016
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80203 = c[0]; 
Value g_80204 = ({ const Value t182805[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3412, undefined, t182805, uint32_t(4)); });
(void)({ const Value t182806 = P14_80203; ({ const Value t182807[] = {g_80204, Value(1.4), TX(2429), Value(0.85)}; invoke(t182806, NM(168), SITE(119624), t182807, uint32_t(4)); }); });
(void)({ const Value t182808 = P14_80203; ({ const Value t182809[] = {g_80204, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t182808, NM(201), SITE(119625), t182809, uint32_t(4)); }); });
for (Walk t182810(listed({Value(0.0), Value(58.0)})); t182810.next();) { Value x_80205 = t182810.now();
{
(void)({ const Value t182811 = P14_80203; ({ const Value t182812[] = {({ const Value t182813[] = {Value((num(x_80205) - (truthy(x_80205) ? 4.0 : 0.0))), Value(120.0), add(x_80205, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3413, undefined, t182813, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t182811, NM(76), SITE(119626), t182812, uint32_t(3)); }); });
(void)({ const Value t182814 = P14_80203; ({ const Value t182815[] = {glue({TX(1625), add(x_80205, Value(4.0)), TX(8473), add(x_80205, Value(4.0)), TX(8474)}), Value(0.7), TX(1414), Value(0.5)}; invoke(t182814, NM(1753), SITE(119627), t182815, uint32_t(4)); }); });
}
}
for (Walk t182816(listed({Value(158.0), Value(214.0)})); t182816.next();) { Value y_80206 = t182816.now();
{
(void)({ const Value t182817 = P14_80203; ({ const Value t182818[] = {({ const Value t182819[] = {Value((-114.0)), y_80206, Value(114.0), add(y_80206, Value(7.0)), Value(1.0)}; call(G.bx_3413, undefined, t182819, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t182817, NM(166), SITE(119628), t182818, uint32_t(3)); }); });
(void)({ const Value t182820 = P14_80203; ({ const Value t182821[] = {glue({TX(8475), y_80206, TX(8476), y_80206}), Value(0.8), TX(1414), Value(0.45)}; invoke(t182820, NM(168), SITE(119629), t182821, uint32_t(4)); }); });
(void)({ const Value t182822 = P14_80203; ({ const Value t182823[] = {glue({TX(8475), add(y_80206, Value(7.0)), TX(8476), add(y_80206, Value(7.0))}), Value(0.6), TX(1345), Value(0.6)}; invoke(t182822, NM(168), SITE(119630), t182823, uint32_t(4)); }); });
}
}
(void)({ const Value t182824 = P14_80203; ({ const Value t182825[] = {({ const Value t182826[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3414, undefined, t182826, uint32_t(3)); }), TX(2447)}; invoke(t182824, NM(76), SITE(119631), t182825, uint32_t(2)); }); });
(void)({ const Value t182827 = P14_80203; ({ const Value t182828[] = {({ const Value t182829[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3414, undefined, t182829, uint32_t(3)); }), TX(1414)}; invoke(t182827, NM(76), SITE(119632), t182828, uint32_t(2)); }); });
(void)({ const Value t182830 = P14_80203; ({ const Value t182831[] = {({ const Value t182832[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3413, undefined, t182832, uint32_t(5)); }), TX(2447)}; invoke(t182830, NM(76), SITE(119633), t182831, uint32_t(2)); }); });
(void)({ const Value t182833 = P14_80203; ({ const Value t182834[] = {({ const Value t182835[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3413, undefined, t182835, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t182833, NM(201), SITE(119634), t182834, uint32_t(4)); }); });
(void)f4347(P14_80203, 104.0, undefined);
return undefined;
}
// lamps 110185
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80242 = c[0]; 
(void)({ Value t183018 = ({ const Value t183017[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3412, undefined, t183017, uint32_t(4)); }); f4310(P15_80242, t183018, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t183019 = P15_80242; ({ const Value t183020[] = {TX(1838), ({ const Value t183021[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3412, undefined, t183021, uint32_t(4)); })}; invoke(t183019, NM(225), SITE(119693), t183020, uint32_t(2)); }); });
return undefined;
}
// back 110529
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80318 = c[0]; 
(void)({ const Value t183342 = P14_80318; ({ const Value t183343[] = {({ const Value t183344[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3412, undefined, t183344, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t183342, NM(201), SITE(119797), t183343, uint32_t(4)); }); });
{ double x_80319 = 14.0;
for (; (x_80319 < 116.0); (void)(x_80319 = (x_80319 + 25.0))) {
(void)({ const Value t183346 = P14_80318; ({ const Value t183347[] = {glue({TX(1625), Value(x_80319), TX(8505), ({ const Value t183348[] = {Value((x_80319 * 1.07))}; call(G.N4_3410, undefined, t183348, uint32_t(1)); }), TX(8506)}), Value(3.0), TX(1406), Value(0.8)}; invoke(t183346, NM(1753), SITE(119798), t183347, uint32_t(4)); }); });
(void)({ const Value t183349 = P14_80318; ({ const Value t183350[] = {glue({TX(1625), Value((x_80319 + 1.8)), TX(8505), ({ const Value t183351[] = {Value(((x_80319 * 1.07) + 1.8))}; call(G.N4_3410, undefined, t183351, uint32_t(1)); }), TX(8506)}), Value(0.7), TX(1557), Value(0.35)}; invoke(t183349, NM(1753), SITE(119799), t183350, uint32_t(4)); }); });
} }
(void)({ const Value t183352 = P14_80318; ({ const Value t183353[] = {({ const Value t183354[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183354, uint32_t(5)); }), TX(1345)}; invoke(t183352, NM(166), SITE(119800), t183353, uint32_t(2)); }); });
(void)({ const Value t183355 = P14_80318; ({ const Value t183356[] = {({ const Value t183357[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183357, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t183355, NM(168), SITE(119801), t183356, uint32_t(4)); }); });
(void)({ const Value t183358 = P14_80318; ({ const Value t183359[] = {({ const Value t183360[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3413, undefined, t183360, uint32_t(5)); }), Value(1.0), TX(2429), Value(0.8)}; invoke(t183358, NM(168), SITE(119802), t183359, uint32_t(4)); }); });
(void)f4350(P14_80318, Value(126.0), MISSING);
(void)({ const Value t183361[] = {P14_80318, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3502, undefined, t183361, uint32_t(4)); });
return undefined;
}
// lid 111684
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80540 = c[0]; 
(void)({ const Value t184857 = P14_80540; ({ const Value t184858[] = {({ const Value t184859[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3413, undefined, t184859, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184857, NM(166), SITE(120308), t184858, uint32_t(3)); }); });
return undefined;
}
// dash 113721
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81003 = c[0]; 
(void)({ const Value t188387 = P14_81003; ({ const Value t188388[] = {({ const Value t188389[] = {TX(9263)}; call(G.s_3542, undefined, t188389, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t188387, NM(166), SITE(121487), t188388, uint32_t(2)); }); });
(void)({ const Value t188390 = P14_81003; ({ const Value t188391[] = {({ const Value t188392[] = {TX(9264)}; call(G.s_3542, undefined, t188392, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t188390, NM(166), SITE(121488), t188391, uint32_t(2)); }); });
(void)({ const Value t188393 = P14_81003; ({ const Value t188394[] = {({ const Value t188395[] = {TX(9264)}; call(G.s_3542, undefined, t188395, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t188393, NM(201), SITE(121489), t188394, uint32_t(4)); }); });
(void)({ const Value t188396 = P14_81003; ({ const Value t188397[] = {({ const Value t188398[] = {TX(9265)}; call(G.s_3542, undefined, t188398, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t188396, NM(168), SITE(121490), t188397, uint32_t(4)); }); });
Value R3_81004 = ({ const Value t188399[] = {TX(9266)}; call(G.s_3542, undefined, t188399, uint32_t(1)); });
(void)({ const Value t188400 = P14_81003; ({ const Value t188401[] = {R3_81004, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t188400, NM(166), SITE(121491), t188401, uint32_t(2)); }); });
(void)({ const Value t188402 = P14_81003; ({ const Value t188403[] = {R3_81004, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t188402, NM(201), SITE(121492), t188403, uint32_t(4)); }); });
for (Walk t188404(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t188404.next();) { Value x_81006 = t188404.now();
(void)({ const Value t188405 = P14_81003; ({ const Value t188406[] = {glue({TX(1625), x_81006, TX(9267)}), Value(0.3), TX(1414), Value(0.6)}; invoke(t188405, NM(168), SITE(121493), t188406, uint32_t(4)); }); });
}
Value A3_81005 = ({ const Value t188407[] = {TX(9268)}; call(G.s_3542, undefined, t188407, uint32_t(1)); });
(void)({ const Value t188408 = P14_81003; ({ const Value t188409[] = {A3_81005, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t188408, NM(166), SITE(121494), t188409, uint32_t(2)); }); });
(void)({ const Value t188410 = P14_81003; ({ const Value t188411[] = {A3_81005, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t188410, NM(201), SITE(121495), t188411, uint32_t(4)); }); });
(void)({ const Value t188412 = P14_81003; ({ const Value t188413[] = {A3_81005, Value(0.4), TX(1414), Value(0.7)}; invoke(t188412, NM(168), SITE(121496), t188413, uint32_t(4)); }); });
(void)({ const Value t188414 = P14_81003; ({ const Value t188415[] = {({ const Value t188416[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3546, undefined, t188416, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t188414, NM(166), SITE(121497), t188415, uint32_t(2)); }); });
(void)({ const Value t188417 = P14_81003; ({ const Value t188418[] = {({ const Value t188419[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3546, undefined, t188419, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t188417, NM(201), SITE(121498), t188418, uint32_t(4)); }); });
(void)({ const Value t188420 = P14_81003; ({ const Value t188421[] = {({ const Value t188422[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3545, undefined, t188422, uint32_t(3)); }), TX(1414)}; invoke(t188420, NM(166), SITE(121499), t188421, uint32_t(2)); }); });
(void)({ const Value t188423 = P14_81003; ({ const Value t188424[] = {({ const Value t188425[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3545, undefined, t188425, uint32_t(3)); }), TX(22)}; invoke(t188423, NM(166), SITE(121500), t188424, uint32_t(2)); }); });
(void)({ const Value t188426 = P14_81003; ({ const Value t188427[] = {({ const Value t188428[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3545, undefined, t188428, uint32_t(3)); }), TX(1414)}; invoke(t188426, NM(166), SITE(121501), t188427, uint32_t(2)); }); });
(void)({ const Value t188429 = P14_81003; ({ const Value t188430[] = {TX(9269), Value(0.9), TX(1413), Value(1.0)}; invoke(t188429, NM(168), SITE(121502), t188430, uint32_t(4)); }); });
(void)({ const Value t188431 = P14_81003; ({ const Value t188432[] = {({ const Value t188433[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3545, undefined, t188433, uint32_t(3)); }), TX(1414)}; invoke(t188431, NM(166), SITE(121503), t188432, uint32_t(2)); }); });
(void)({ const Value t188434 = P14_81003; ({ const Value t188435[] = {({ const Value t188436[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3545, undefined, t188436, uint32_t(3)); }), TX(1413)}; invoke(t188434, NM(166), SITE(121504), t188435, uint32_t(2)); }); });
for (Walk t188437(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t188437.next();) { const Value t188438 = listOf(t188437.now()); Value x_81007 = element(t188438, 0.0); Value y_81008 = element(t188438, 1.0);
(void)({ const Value t188439 = P14_81003; ({ const Value t188440[] = {({ const Value t188441[] = {x_81007, y_81008, Value(0.5)}; call(G.ring3_3545, undefined, t188441, uint32_t(3)); }), TX(1414)}; invoke(t188439, NM(166), SITE(121505), t188440, uint32_t(2)); }); });
}
for (Walk t188442(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t188442.next();) { Value x_81009 = t188442.now();
{
(void)({ const Value t188443 = P14_81003; ({ const Value t188444[] = {({ const Value t188445[] = {x_81009, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188445, uint32_t(5)); }), TX(1414)}; invoke(t188443, NM(166), SITE(121506), t188444, uint32_t(2)); }); });
(void)({ const Value t188446 = P14_81003; ({ const Value t188447[] = {({ const Value t188448[] = {x_81009, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188448, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t188446, NM(168), SITE(121507), t188447, uint32_t(4)); }); });
}
}
(void)({ const Value t188449 = P14_81003; ({ const Value t188450[] = {({ const Value t188451[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3545, undefined, t188451, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t188449, NM(166), SITE(121508), t188450, uint32_t(2)); }); });
(void)({ const Value t188452 = P14_81003; ({ const Value t188453[] = {({ const Value t188454[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3545, undefined, t188454, uint32_t(3)); }), TX(1414)}; invoke(t188452, NM(166), SITE(121509), t188453, uint32_t(2)); }); });
(void)({ const Value t188455 = P14_81003; ({ const Value t188456[] = {({ const Value t188457[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3545, undefined, t188457, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t188455, NM(168), SITE(121510), t188456, uint32_t(4)); }); });
(void)({ const Value t188458 = P14_81003; ({ const Value t188459[] = {({ const Value t188460[] = {TX(9270)}; call(G.s_3542, undefined, t188460, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188458, NM(166), SITE(121511), t188459, uint32_t(2)); }); });
(void)({ const Value t188461 = P14_81003; ({ const Value t188462[] = {({ const Value t188463[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3546, undefined, t188463, uint32_t(5)); }), TX(2447)}; invoke(t188461, NM(166), SITE(121512), t188462, uint32_t(2)); }); });
(void)({ const Value t188464 = P14_81003; ({ const Value t188465[] = {({ const Value t188466[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3546, undefined, t188466, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t188464, NM(168), SITE(121513), t188465, uint32_t(4)); }); });
(void)({ const Value t188467 = P14_81003; ({ const Value t188468[] = {({ const Value t188469[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188469, uint32_t(3)); }), TX(1413)}; invoke(t188467, NM(166), SITE(121514), t188468, uint32_t(2)); }); });
(void)({ const Value t188470 = P14_81003; ({ const Value t188471[] = {({ const Value t188472[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188472, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.15)}), listed({Value(0.62), TX(1557), Value(0.5)}), listed({Value(0.78), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t188470, NM(201), SITE(121515), t188471, uint32_t(4)); }); });
(void)({ const Value t188473 = P14_81003; ({ const Value t188474[] = {({ const Value t188475[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188475, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188473, NM(168), SITE(121516), t188474, uint32_t(4)); }); });
(void)({ const Value t188476 = P14_81003; ({ const Value t188477[] = {({ const Value t188478[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3545, undefined, t188478, uint32_t(3)); }), TX(1414)}; invoke(t188476, NM(166), SITE(121517), t188477, uint32_t(2)); }); });
(void)({ const Value t188479 = P14_81003; ({ const Value t188480[] = {({ const Value t188481[] = {TX(9271)}; call(G.s_3542, undefined, t188481, uint32_t(1)); }), TX(1414)}; invoke(t188479, NM(166), SITE(121518), t188480, uint32_t(2)); }); });
(void)({ const Value t188482 = P14_81003; ({ const Value t188483[] = {({ const Value t188484[] = {TX(9272)}; call(G.s_3542, undefined, t188484, uint32_t(1)); }), TX(1414)}; invoke(t188482, NM(166), SITE(121519), t188483, uint32_t(2)); }); });
(void)({ const Value t188485 = P14_81003; ({ const Value t188486[] = {({ const Value t188487[] = {TX(9273)}; call(G.s_3542, undefined, t188487, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t188485, NM(166), SITE(121520), t188486, uint32_t(2)); }); });
return undefined;
}
// front 114814
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81430 = c[0]; 
(void)({ const Value t190478 = P14_81430; ({ const Value t190479[] = {({ const Value t190480[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190480, uint32_t(4)); }), TX(1414)}; invoke(t190478, NM(166), SITE(122215), t190479, uint32_t(2)); }); });
(void)({ const Value t190481 = P14_81430; ({ const Value t190482[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t190481, NM(518), SITE(122216), t190482, uint32_t(3)); }); });
(void)({ const Value t190483[] = {P14_81430, ({ const Value t190484[] = {G.E41f_3597}; call(G.half2_3567, undefined, t190484, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3574, undefined, t190483, uint32_t(6)); });
(void)({ const Value t190485[] = {P14_81430, ({ const Value t190486[] = {TX(9599)}; call(G.half2_3567, undefined, t190486, uint32_t(1)); }), ({ const Value t190487[] = {TX(9600)}; call(G.half2_3567, undefined, t190487, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3576, undefined, t190485, uint32_t(5)); });
(void)({ const Value t190488 = P14_81430; ({ const Value t190489[] = {({ const Value t190490[] = {TX(9601)}; call(G.shut_3569, undefined, t190490, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t190488, NM(76), SITE(122217), t190489, uint32_t(3)); }); });
(void)({ const Value t190491 = P14_81430; ({ const Value t190492[] = {({ const Value t190493[] = {TX(9602)}; call(G.run4_3570, undefined, t190493, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t190491, NM(1753), SITE(122218), t190492, uint32_t(4)); }); });
(void)({ const Value t190494 = P14_81430; ({ const Value t190495[] = {({ const Value t190496[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3572, undefined, t190496, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t190494, NM(166), SITE(122219), t190495, uint32_t(3)); }); });
(void)({ const Value t190497 = P14_81430; ({ const Value t190498[] = {({ const Value t190499[] = {TX(9603)}; call(G.half2_3567, undefined, t190499, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t190497, NM(201), SITE(122220), t190498, uint32_t(4)); }); });
(void)({ const Value t190500 = P14_81430; ({ const Value t190501[] = {({ const Value t190502[] = {TX(9604)}; call(G.run4_3570, undefined, t190502, uint32_t(1)); }), Value(1.1), TX(1414), Value(1.0)}; invoke(t190500, NM(168), SITE(122221), t190501, uint32_t(4)); }); });
(void)({ const Value t190503 = P14_81430; ({ const Value t190504[] = {({ const Value t190505[] = {TX(9605)}; call(G.run4_3570, undefined, t190505, uint32_t(1)); }), Value(1.1), TX(1414), Value(1.0)}; invoke(t190503, NM(168), SITE(122222), t190504, uint32_t(4)); }); });
(void)({ const Value t190506 = P14_81430; ({ const Value t190507[] = {({ const Value t190508[] = {TX(9606)}; call(G.run4_3570, undefined, t190508, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t190506, NM(168), SITE(122223), t190507, uint32_t(4)); }); });
(void)({ const Value t190509 = P14_81430; ({ const Value t190510[] = {({ const Value t190511[] = {TX(9607)}; call(G.run4_3570, undefined, t190511, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t190509, NM(168), SITE(122224), t190510, uint32_t(4)); }); });
(void)({ const Value t190512 = P14_81430; ({ const Value t190513[] = {({ const Value t190514[] = {TX(9608)}; call(G.half2_3567, undefined, t190514, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.26)}), listed({Value(0.25), TX(1345), Value(0.34)}), listed({Value(0.6), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t190512, NM(201), SITE(122225), t190513, uint32_t(4)); }); });
(void)({ const Value t190515 = P14_81430; ({ const Value t190516[] = {({ const Value t190517[] = {TX(9609)}; call(G.arch2_3568, undefined, t190517, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t190515, NM(168), SITE(122226), t190516, uint32_t(4)); }); });
(void)({ const Value t190518 = P14_81430; ({ const Value t190519[] = {({ const Value t190520[] = {TX(9610)}; call(G.run4_3570, undefined, t190520, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t190518, NM(1753), SITE(122227), t190519, uint32_t(4)); }); });
for (Walk t190521(listed({Value((-1.0)), Value(1.0)})); t190521.next();) { Value s2_81432 = t190521.now();
{
Value q2_81433 = ({ const Value t190522[] = {glue({Value((num(s2_81432) * 8.0)), TX(9611), Value((num(s2_81432) * 8.4)), TX(9612), Value((num(s2_81432) * 9.6)), TX(9613), Value((num(s2_81432) * 13.0)), TX(9614), Value((num(s2_81432) * 17.0)), TX(9615), Value((num(s2_81432) * 21.0)), TX(9616)})}; call(G.shut_3569, undefined, t190522, uint32_t(1)); });
(void)({ const Value t190523 = P14_81430; ({ const Value t190524[] = {q2_81433, Value(({ double t190525 = (num(s2_81432) * 8.0); Jmin(t190525, (num(s2_81432) * 21.0)); })), Value(({ double t190526 = (num(s2_81432) * 8.0); Jmax(t190526, (num(s2_81432) * 21.0)); })), (less(s2_81432, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.22), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})}) : listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.78), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.4)})}))}; invoke(t190523, NM(1752), SITE(122228), t190524, uint32_t(4)); }); });
}
}
(void)({ const Value t190527 = P14_81430; ({ const Value t190528[] = {({ const Value t190529[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3571, undefined, t190529, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t190527, NM(1754), SITE(122229), t190528, uint32_t(4)); }); });
(void)({ const Value t190530 = P14_81430; ({ const Value t190531[] = {({ const Value t190532[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3571, undefined, t190532, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190530, NM(76), SITE(122230), t190531, uint32_t(2)); }); });
(void)({ const Value t190533 = P14_81430; ({ const Value t190534[] = {({ const Value t190535[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3571, undefined, t190535, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t190533, NM(76), SITE(122231), t190534, uint32_t(2)); }); });
(void)({ const Value t190536 = P14_81430; ({ const Value t190537[] = {({ const Value t190538[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3571, undefined, t190538, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t190536, NM(1754), SITE(122232), t190537, uint32_t(4)); }); });
(void)({ const Value t190539 = P14_81430; ({ const Value t190540[] = {TX(1838), ({ const Value t190541[] = {TX(9617)}; call(G.shut_3569, undefined, t190541, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t190539, NM(225), SITE(122233), t190540, uint32_t(3)); }); });
(void)({ const Value t190542 = P14_81430; ({ const Value t190543[] = {({ const Value t190544[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3571, undefined, t190544, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t190542, NM(76), SITE(122234), t190543, uint32_t(2)); }); });
(void)({ const Value t190545 = P14_81430; ({ const Value t190546[] = {TX(173), ({ const Value t190547[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3571, undefined, t190547, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t190545, NM(225), SITE(122235), t190546, uint32_t(3)); }); });
(void)({ const Value t190548 = P14_81430; ({ const Value t190549[] = {TX(8301), TX(9618), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t190548, NM(225), SITE(122236), t190549, uint32_t(3)); }); });
(void)({ const Value t190550 = P14_81430; ({ const Value t190551[] = {({ const Value t190552[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3571, undefined, t190552, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1557), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t190550, NM(1754), SITE(122237), t190551, uint32_t(4)); }); });
(void)({ const Value t190553 = P14_81430; ({ const Value t190554[] = {({ const Value t190555[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3571, undefined, t190555, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t190553, NM(76), SITE(122238), t190554, uint32_t(3)); }); });
(void)({ const Value t190556 = P14_81430; ({ const Value t190557[] = {({ const Value t190558[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3571, undefined, t190558, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t190556, NM(1754), SITE(122239), t190557, uint32_t(4)); }); });
(void)({ const Value t190559 = P14_81430; ({ const Value t190560[] = {({ const Value t190561[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3571, undefined, t190561, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190559, NM(76), SITE(122240), t190560, uint32_t(2)); }); });
(void)({ const Value t190562 = P14_81430; ({ const Value t190563[] = {TX(8301), ({ const Value t190564[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3571, undefined, t190564, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t190562, NM(225), SITE(122241), t190563, uint32_t(3)); }); });
(void)({ const Value t190565 = P14_81430; ({ const Value t190566[] = {({ const Value t190567[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3571, undefined, t190567, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1557), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t190565, NM(1754), SITE(122242), t190566, uint32_t(4)); }); });
(void)({ const Value t190568 = P14_81430; ({ const Value t190569[] = {({ const Value t190570[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3571, undefined, t190570, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t190568, NM(1753), SITE(122243), t190569, uint32_t(4)); }); });
(void)({ const Value t190571 = P14_81430; ({ const Value t190572[] = {({ const Value t190573[] = {TX(9619)}; call(G.half2_3567, undefined, t190573, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(0.9), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.28)})})}; invoke(t190571, NM(201), SITE(122244), t190572, uint32_t(4)); }); });
(void)({ const Value t190574 = P14_81430; ({ const Value t190575[] = {({ const Value t190576[] = {TX(9620)}; call(G.arch2_3568, undefined, t190576, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.35)}; invoke(t190574, NM(168), SITE(122245), t190575, uint32_t(4)); }); });
(void)({ const Value t190577 = P14_81430; ({ const Value t190578[] = {({ const Value t190579[] = {TX(9621)}; call(G.shut_3569, undefined, t190579, uint32_t(1)); }), TX(1413)}; invoke(t190577, NM(76), SITE(122246), t190578, uint32_t(2)); }); });
(void)({ const Value t190580 = P14_81430; ({ const Value t190581[] = {({ const Value t190582[] = {TX(9621)}; call(G.shut_3569, undefined, t190582, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t190580, NM(1754), SITE(122247), t190581, uint32_t(4)); }); });
(void)({ const Value t190583 = P14_81430; ({ const Value t190584[] = {({ const Value t190585[] = {TX(9621)}; call(G.shut_3569, undefined, t190585, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t190583, NM(1753), SITE(122248), t190584, uint32_t(4)); }); });
(void)({ const Value t190586 = P14_81430; ({ const Value t190587[] = {({ const Value t190588[] = {TX(9622)}; call(G.half2_3567, undefined, t190588, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t190586, NM(166), SITE(122249), t190587, uint32_t(2)); }); });
(void)({ const Value t190589 = P14_81430; ({ const Value t190590[] = {({ const Value t190591[] = {TX(9622)}; call(G.half2_3567, undefined, t190591, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t190589, NM(168), SITE(122250), t190590, uint32_t(4)); }); });
(void)({ const Value t190592 = P14_81430; ({ const Value t190593[] = {({ const Value t190594[] = {TX(9623)}; call(G.half2_3567, undefined, t190594, uint32_t(1)); }), TX(1414)}; invoke(t190592, NM(166), SITE(122251), t190593, uint32_t(2)); }); });
(void)({ const Value t190595 = P14_81430; ({ const Value t190596[] = {({ const Value t190597[] = {TX(9624)}; call(G.arch2_3568, undefined, t190597, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t190595, NM(168), SITE(122252), t190596, uint32_t(4)); }); });
(void)({ const Value t190598 = P14_81430; ({ const Value t190599[] = {({ const Value t190600[] = {TX(9625)}; call(G.half2_3567, undefined, t190600, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t190598, NM(201), SITE(122253), t190599, uint32_t(4)); }); });
(void)({ const Value t190601 = P14_81430; ({ const Value t190602[] = {({ const Value t190603[] = {TX(9626)}; call(G.run4_3570, undefined, t190603, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190601, NM(1753), SITE(122254), t190602, uint32_t(4)); }); });
Value M7_81431 = ({ const Value t190604[] = {TX(9627)}; call(G.half2_3567, undefined, t190604, uint32_t(1)); });
(void)({ const Value t190605 = P14_81430; ({ const Value t190606[] = {M7_81431, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t190605, NM(166), SITE(122255), t190606, uint32_t(2)); }); });
(void)({ const Value t190607 = P14_81430; ({ const Value t190608[] = {M7_81431, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t190607, NM(201), SITE(122256), t190608, uint32_t(4)); }); });
(void)({ const Value t190609 = P14_81430; ({ const Value t190610[] = {M7_81431, Value(0.4), TX(2429), Value(0.7)}; invoke(t190609, NM(168), SITE(122257), t190610, uint32_t(4)); }); });
(void)({ const Value t190611 = P14_81430; ({ const Value t190612[] = {({ const Value t190613[] = {TX(9628)}; call(G.half2_3567, undefined, t190613, uint32_t(1)); }), TX(1414)}; invoke(t190611, NM(166), SITE(122258), t190612, uint32_t(2)); }); });
for (Walk t190614(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t190614.next();) { Value y_81434 = t190614.now();
(void)({ const Value t190615 = P14_81430; ({ const Value t190616[] = {glue({TX(1625), ({ const Value t190617[] = {Value(((-41.0) - ((num(y_81434) - 22.0) * 0.6)))}; call(G.R_3563, undefined, t190617, uint32_t(1)); }), TX(25), y_81434, TX(8728), ({ const Value t190618[] = {Value((41.0 + ((num(y_81434) - 22.0) * 0.6)))}; call(G.R_3563, undefined, t190618, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t190615, NM(168), SITE(122259), t190616, uint32_t(4)); }); });
}
(void)({ const Value t190619 = P14_81430; ({ const Value t190620[] = {({ const Value t190621[] = {TX(9629)}; call(G.arch2_3568, undefined, t190621, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t190619, NM(168), SITE(122260), t190620, uint32_t(4)); }); });
(void)({ const Value t190622 = P14_81430; ({ const Value t190623[] = {({ const Value t190624[] = {TX(9630)}; call(G.shut_3569, undefined, t190624, uint32_t(1)); }), TX(1414)}; invoke(t190622, NM(76), SITE(122261), t190623, uint32_t(2)); }); });
(void)({ const Value t190625 = P14_81430; ({ const Value t190626[] = {({ const Value t190627[] = {TX(9631)}; call(G.shut_3569, undefined, t190627, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t190625, NM(1754), SITE(122262), t190626, uint32_t(4)); }); });
(void)({ const Value t190628 = P14_81430; ({ const Value t190629[] = {({ const Value t190630[] = {TX(9632)}; call(G.run4_3570, undefined, t190630, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t190628, NM(1753), SITE(122263), t190629, uint32_t(4)); }); });
(void)({ const Value t190631 = P14_81430; ({ const Value t190632[] = {({ const Value t190633[] = {TX(9633)}; call(G.half2_3567, undefined, t190633, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t190631, NM(201), SITE(122264), t190632, uint32_t(4)); }); });
(void)({ const Value t190634 = P14_81430; ({ const Value t190635[] = {({ const Value t190636[] = {TX(9634)}; call(G.shut_3569, undefined, t190636, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t190634, NM(1754), SITE(122265), t190635, uint32_t(4)); }); });
(void)({ const Value t190637 = P14_81430; ({ const Value t190638[] = {({ const Value t190639[] = {TX(9635)}; call(G.run4_3570, undefined, t190639, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.9)}; invoke(t190637, NM(1753), SITE(122266), t190638, uint32_t(4)); }); });
(void)({ const Value t190640 = P14_81430; ({ const Value t190641[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t190640, NM(547), SITE(122267), t190641, uint32_t(4)); }); });
(void)({ const Value t190642 = P14_81430; ({ const Value t190643[] = {({ const Value t190644[] = {TX(9636)}; call(G.run4_3570, undefined, t190644, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190642, NM(1753), SITE(122268), t190643, uint32_t(4)); }); });
return undefined;
}
// rear 117023
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81876 = c[0]; 
Value D9_81877 = ({ const Value t194963[] = {G.B92_3628}; call(G.sym_3618, undefined, t194963, uint32_t(1)); });
(void)({ const Value t194964 = P14_81876; ({ const Value t194965[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t194964, NM(518), SITE(123694), t194965, uint32_t(3)); }); });
(void)({ const Value t194966[] = {P14_81876, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3624, undefined, t194966, uint32_t(4)); });
(void)({ const Value t194967 = P14_81876; ({ const Value t194968[] = {D9_81877}; invoke(t194967, NM(166), SITE(123695), t194968, uint32_t(1)); }); });
(void)({ const Value t194969[] = {P14_81876, D9_81877, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3622, undefined, t194969, uint32_t(5)); });
(void)({ const Value t194970[] = {P14_81876, D9_81877, Value(57.0), Value(61.0), Value(65.5), TX(1345), Value(0.6)}; call(G.band4_3623, undefined, t194970, uint32_t(7)); });
(void)({ const Value t194971[] = {P14_81876, D9_81877, Value(41.0), Value(47.0), Value(57.0), TX(1406), Value(0.34)}; call(G.band4_3623, undefined, t194971, uint32_t(7)); });
(void)({ const Value t194972[] = {P14_81876, D9_81877, Value(35.5), Value(40.0), Value(40.8), TX(1345), Value(0.4)}; call(G.band4_3623, undefined, t194972, uint32_t(7)); });
(void)({ const Value t194973[] = {P14_81876, TX(10435), TX(10436), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t194973, uint32_t(6)); });
(void)({ const Value t194974 = P14_81876; ({ const Value t194975[] = {TX(10437), TX(1414), Value(0.55)}; invoke(t194974, NM(166), SITE(123696), t194975, uint32_t(3)); }); });
Value S37_81878 = TX(10438);
(void)({ const Value t194976 = P14_81876; ({ const Value t194977[] = {S37_81878}; invoke(t194976, NM(166), SITE(123697), t194977, uint32_t(1)); }); });
(void)({ const Value t194978 = P14_81876; ({ const Value t194979[] = {S37_81878, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.3)}), listed({Value(0.75), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194978, NM(201), SITE(123698), t194979, uint32_t(4)); }); });
(void)({ const Value t194980 = P14_81876; ({ const Value t194981[] = {TX(10439), Value(0.5), TX(2429), Value(0.75)}; invoke(t194980, NM(168), SITE(123699), t194981, uint32_t(4)); }); });
(void)({ const Value t194982 = P14_81876; ({ const Value t194983[] = {TX(10440), Value(0.35), TX(2429), Value(0.35)}; invoke(t194982, NM(168), SITE(123700), t194983, uint32_t(4)); }); });
(void)({ const Value t194984 = P14_81876; ({ const Value t194985[] = {({ const Value t194986[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3621, undefined, t194986, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t194984, NM(166), SITE(123701), t194985, uint32_t(3)); }); });
(void)({ const Value t194987 = P14_81876; ({ const Value t194988[] = {TX(1411), ({ const Value t194989[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3621, undefined, t194989, uint32_t(5)); })}; invoke(t194987, NM(225), SITE(123702), t194988, uint32_t(2)); }); });
(void)({ const Value t194990 = P14_81876; ({ const Value t194991[] = {TX(10441), Value(0.9), TX(1414), Value(1.0)}; invoke(t194990, NM(168), SITE(123703), t194991, uint32_t(4)); }); });
(void)({ const Value t194992 = P14_81876; ({ const Value t194993[] = {TX(10442), Value(0.7), TX(1414), Value(0.9)}; invoke(t194992, NM(168), SITE(123704), t194993, uint32_t(4)); }); });
(void)({ const Value t194994 = P14_81876; ({ const Value t194995[] = {({ const Value t194996[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3620, undefined, t194996, uint32_t(3)); }), TX(1414)}; invoke(t194994, NM(166), SITE(123705), t194995, uint32_t(2)); }); });
(void)({ const Value t194997 = P14_81876; ({ const Value t194998[] = {TX(10443), Value(0.55), TX(2429), Value(0.85)}; invoke(t194997, NM(1753), SITE(123706), t194998, uint32_t(4)); }); });
(void)({ const Value t194999 = P14_81876; ({ const Value t195000[] = {TX(10444), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t194999, NM(1754), SITE(123707), t195000, uint32_t(4)); }); });
Value H6_81879 = ({ const Value t195001[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3621, undefined, t195001, uint32_t(5)); });
(void)({ const Value t195002 = P14_81876; ({ const Value t195003[] = {H6_81879}; invoke(t195002, NM(166), SITE(123708), t195003, uint32_t(1)); }); });
(void)({ const Value t195004 = P14_81876; ({ const Value t195005[] = {H6_81879, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t195004, NM(201), SITE(123709), t195005, uint32_t(4)); }); });
(void)({ const Value t195006 = P14_81876; ({ const Value t195007[] = {TX(10445), Value(0.5), TX(2429), Value(0.7)}; invoke(t195006, NM(168), SITE(123710), t195007, uint32_t(4)); }); });
(void)({ const Value t195008 = P14_81876; ({ const Value t195009[] = {H6_81879, Value(0.35), TX(2429), Value(0.4)}; invoke(t195008, NM(168), SITE(123711), t195009, uint32_t(4)); }); });
(void)({ const Value t195010 = P14_81876; ({ const Value t195011[] = {({ const Value t195012[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3620, undefined, t195012, uint32_t(3)); }), TX(2429)}; invoke(t195010, NM(166), SITE(123712), t195011, uint32_t(2)); }); });
(void)({ const Value t195013 = P14_81876; ({ const Value t195014[] = {({ const Value t195015[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3621, undefined, t195015, uint32_t(5)); }), TX(1414)}; invoke(t195013, NM(166), SITE(123713), t195014, uint32_t(2)); }); });
(void)({ const Value t195016 = P14_81876; ({ const Value t195017[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t195016, NM(547), SITE(123714), t195017, uint32_t(4)); }); });
Value L2_81880 = TX(10446);
(void)({ const Value t195018 = P14_81876; ({ const Value t195019[] = {L2_81880, TX(1414)}; invoke(t195018, NM(76), SITE(123715), t195019, uint32_t(2)); }); });
(void)({ const Value t195020 = P14_81876; ({ const Value t195021[] = {TX(23), L2_81880, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t195020, NM(225), SITE(123716), t195021, uint32_t(3)); }); });
(void)({ const Value t195022 = P14_81876; ({ const Value t195023[] = {L2_81880, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(0.62), TX(1414), Value(0.22)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t195022, NM(1754), SITE(123717), t195023, uint32_t(4)); }); });
(void)({ const Value t195024 = P14_81876; ({ const Value t195025[] = {TX(1838), TX(10447), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t195024, NM(225), SITE(123718), t195025, uint32_t(3)); }); });
(void)({ const Value t195026 = P14_81876; ({ const Value t195027[] = {({ const Value t195028[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3620, undefined, t195028, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t195026, NM(76), SITE(123719), t195027, uint32_t(2)); }); });
(void)({ const Value t195029 = P14_81876; ({ const Value t195030[] = {TX(2459), ({ const Value t195031[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3620, undefined, t195031, uint32_t(3)); })}; invoke(t195029, NM(225), SITE(123720), t195030, uint32_t(2)); }); });
for (Walk t195032(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t195032.next();) { Value y_81881 = t195032.now();
(void)({ const Value t195033 = P14_81876; ({ const Value t195034[] = {glue({TX(10448), y_81881, TX(10449), y_81881}), Value(0.35), TX(2448), Value(0.6)}; invoke(t195033, NM(1753), SITE(123721), t195034, uint32_t(4)); }); });
}
(void)({ const Value t195035 = P14_81876; ({ const Value t195036[] = {TX(10450), Value(0.3), TX(1414), Value(0.5)}; invoke(t195035, NM(1753), SITE(123722), t195036, uint32_t(4)); }); });
(void)({ const Value t195037 = P14_81876; ({ const Value t195038[] = {L2_81880, Value(0.5), TX(2429), Value(0.8)}; invoke(t195037, NM(1753), SITE(123723), t195038, uint32_t(4)); }); });
(void)({ const Value t195039 = P14_81876; ({ const Value t195040[] = {TX(10451), Value(0.5), TX(2429), Value(0.8)}; invoke(t195039, NM(1753), SITE(123724), t195040, uint32_t(4)); }); });
(void)({ const Value t195041 = P14_81876; ({ const Value t195042[] = {TX(10452), Value(0.5), TX(2429), Value(0.7)}; invoke(t195041, NM(168), SITE(123725), t195042, uint32_t(4)); }); });
(void)({ const Value t195043 = P14_81876; ({ const Value t195044[] = {TX(10453), Value(0.45), TX(2429), Value(0.4)}; invoke(t195043, NM(168), SITE(123726), t195044, uint32_t(4)); }); });
(void)({ const Value t195045 = P14_81876; ({ const Value t195046[] = {TX(10454), TX(1414)}; invoke(t195045, NM(166), SITE(123727), t195046, uint32_t(2)); }); });
(void)({ const Value t195047 = P14_81876; ({ const Value t195048[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t195047, NM(720), SITE(123728), t195048, uint32_t(5)); }); });
(void)({ const Value t195049 = P14_81876; ({ const Value t195050[] = {TX(10455), Value(0.5), TX(2429), Value(0.6)}; invoke(t195049, NM(1753), SITE(123729), t195050, uint32_t(4)); }); });
return undefined;
}
// rear 117351
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81928 = c[0]; 
Value D9_81929 = ({ const Value t195487[] = {G.B19_3632}; call(G.sym_3618, undefined, t195487, uint32_t(1)); });
(void)({ const Value t195488 = P14_81928; ({ const Value t195489[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t195488, NM(518), SITE(123913), t195489, uint32_t(3)); }); });
(void)({ const Value t195490[] = {P14_81928, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3624, undefined, t195490, uint32_t(4)); });
(void)({ const Value t195491 = P14_81928; ({ const Value t195492[] = {TX(10563), TX(2447)}; invoke(t195491, NM(166), SITE(123914), t195492, uint32_t(2)); }); });
(void)({ const Value t195493 = P14_81928; ({ const Value t195494[] = {D9_81929}; invoke(t195493, NM(166), SITE(123915), t195494, uint32_t(1)); }); });
(void)({ const Value t195495[] = {P14_81928, D9_81929, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3622, undefined, t195495, uint32_t(5)); });
(void)({ const Value t195496[] = {P14_81928, D9_81929, Value(60.0), Value(63.4), Value(66.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t195496, uint32_t(7)); });
(void)({ const Value t195497[] = {P14_81928, D9_81929, Value(34.0), Value(42.0), Value(54.0), TX(1406), Value(0.34)}; call(G.band4_3623, undefined, t195497, uint32_t(7)); });
Value W8_81930 = TX(10564);
(void)({ const Value t195498[] = {P14_81928, W8_81930, TX(10565), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t195498, uint32_t(6)); });
(void)({ const Value t195499 = P14_81928; ({ const Value t195500[] = {W8_81930, Value(0.45), TX(2429), Value(0.6)}; invoke(t195499, NM(168), SITE(123916), t195500, uint32_t(4)); }); });
(void)({ const Value t195501 = P14_81928; ({ const Value t195502[] = {({ const Value t195503[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3620, undefined, t195503, uint32_t(4)); }), TX(1414)}; invoke(t195501, NM(166), SITE(123917), t195502, uint32_t(2)); }); });
(void)({ const Value t195504 = P14_81928; ({ const Value t195505[] = {TX(10566), Value(1.2), TX(1414), Value(1.0)}; invoke(t195504, NM(168), SITE(123918), t195505, uint32_t(4)); }); });
(void)({ const Value t195506 = P14_81928; ({ const Value t195507[] = {TX(10567), Value(0.8), TX(1414), Value(1.0)}; invoke(t195506, NM(168), SITE(123919), t195507, uint32_t(4)); }); });
(void)({ const Value t195508 = P14_81928; ({ const Value t195509[] = {TX(10568), Value(0.4), TX(2429), Value(0.5)}; invoke(t195508, NM(168), SITE(123920), t195509, uint32_t(4)); }); });
(void)({ const Value t195510 = P14_81928; ({ const Value t195511[] = {TX(10569), Value(0.5), TX(2429), Value(0.7)}; invoke(t195510, NM(1753), SITE(123921), t195511, uint32_t(4)); }); });
(void)({ const Value t195512 = P14_81928; ({ const Value t195513[] = {TX(10570), Value(0.55), TX(2429), Value(0.85)}; invoke(t195512, NM(1753), SITE(123922), t195513, uint32_t(4)); }); });
(void)({ const Value t195514 = P14_81928; ({ const Value t195515[] = {TX(10571), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.42)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t195514, NM(1754), SITE(123923), t195515, uint32_t(4)); }); });
Value H6_81931 = ({ const Value t195516[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3621, undefined, t195516, uint32_t(5)); });
(void)({ const Value t195517 = P14_81928; ({ const Value t195518[] = {H6_81931, TX(1406), Value(0.7)}; invoke(t195517, NM(166), SITE(123924), t195518, uint32_t(3)); }); });
(void)({ const Value t195519 = P14_81928; ({ const Value t195520[] = {H6_81931, Value(0.4), TX(2429), Value(0.7)}; invoke(t195519, NM(168), SITE(123925), t195520, uint32_t(4)); }); });
(void)({ const Value t195521 = P14_81928; ({ const Value t195522[] = {({ const Value t195523[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3621, undefined, t195523, uint32_t(5)); }), TX(1414)}; invoke(t195521, NM(166), SITE(123926), t195522, uint32_t(2)); }); });
(void)({ const Value t195524 = P14_81928; ({ const Value t195525[] = {({ const Value t195526[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3620, undefined, t195526, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t195524, NM(166), SITE(123927), t195525, uint32_t(3)); }); });
(void)({ const Value t195527 = P14_81928; ({ const Value t195528[] = {TX(10572), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t195527, NM(201), SITE(123928), t195528, uint32_t(4)); }); });
Value L2_81932 = TX(10573);
(void)({ const Value t195529 = P14_81928; ({ const Value t195530[] = {L2_81932, TX(1414)}; invoke(t195529, NM(76), SITE(123929), t195530, uint32_t(2)); }); });
(void)({ const Value t195531 = P14_81928; ({ const Value t195532[] = {TX(23), TX(10574), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t195531, NM(225), SITE(123930), t195532, uint32_t(3)); }); });
(void)({ const Value t195533 = P14_81928; ({ const Value t195534[] = {TX(1838), TX(10575), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t195533, NM(225), SITE(123931), t195534, uint32_t(3)); }); });
(void)({ const Value t195535 = P14_81928; ({ const Value t195536[] = {TX(2459), TX(10576), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t195535, NM(225), SITE(123932), t195536, uint32_t(3)); }); });
for (Walk t195537(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t195537.next();) { Value y_81936 = t195537.now();
(void)({ const Value t195538 = P14_81928; ({ const Value t195539[] = {glue({TX(1625), Value((less(y_81936, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_81936, TX(2426), Value((66.0 + ((92.8 - num(y_81936)) * 0.66))), TX(25), y_81936}), Value(0.3), TX(8325), Value(0.55)}; invoke(t195538, NM(1753), SITE(123933), t195539, uint32_t(4)); }); });
}
(void)({ const Value t195540 = P14_81928; ({ const Value t195541[] = {TX(10577), Value(0.25), TX(2448), Value(0.8)}; invoke(t195540, NM(1753), SITE(123934), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_81928; ({ const Value t195543[] = {L2_81932, Value(0.45), TX(2429), Value(0.8)}; invoke(t195542, NM(1753), SITE(123935), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_81928; ({ const Value t195545[] = {TX(10578), Value(0.5), TX(2429), Value(0.75)}; invoke(t195544, NM(1753), SITE(123936), t195545, uint32_t(4)); }); });
Value S37_81933 = TX(10579);
(void)({ const Value t195546 = P14_81928; ({ const Value t195547[] = {S37_81933, TX(2434)}; invoke(t195546, NM(76), SITE(123937), t195547, uint32_t(2)); }); });
(void)({ const Value t195548 = P14_81928; ({ const Value t195549[] = {S37_81933, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t195548, NM(1754), SITE(123938), t195549, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_81928; ({ const Value t195551[] = {S37_81933, Value(0.4), TX(2429), Value(0.8)}; invoke(t195550, NM(1753), SITE(123939), t195551, uint32_t(4)); }); });
Value N8_81934 = TX(10580);
(void)({ const Value t195552 = P14_81928; ({ const Value t195553[] = {N8_81934, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t195552, NM(201), SITE(123940), t195553, uint32_t(4)); }); });
(void)({ const Value t195554 = P14_81928; ({ const Value t195555[] = {N8_81934, Value(0.35), TX(2429), Value(0.4)}; invoke(t195554, NM(168), SITE(123941), t195555, uint32_t(4)); }); });
(void)({ const Value t195556 = P14_81928; ({ const Value t195557[] = {({ const Value t195558[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t195558, uint32_t(5)); }), TX(1414)}; invoke(t195556, NM(166), SITE(123942), t195557, uint32_t(2)); }); });
(void)({ const Value t195559 = P14_81928; ({ const Value t195560[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t195559, NM(547), SITE(123943), t195560, uint32_t(4)); }); });
Value U2_81935 = ({ const Value t195561[] = {TX(10581)}; call(G.sym_3618, undefined, t195561, uint32_t(1)); });
(void)({ const Value t195562 = P14_81928; ({ const Value t195563[] = {U2_81935, TX(2434)}; invoke(t195562, NM(166), SITE(123944), t195563, uint32_t(2)); }); });
(void)({ const Value t195564 = P14_81928; ({ const Value t195565[] = {U2_81935, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t195564, NM(201), SITE(123945), t195565, uint32_t(4)); }); });
(void)({ const Value t195566 = P14_81928; ({ const Value t195567[] = {TX(10582), TX(1414)}; invoke(t195566, NM(166), SITE(123946), t195567, uint32_t(2)); }); });
return undefined;
}
// function 118358
Value w14037(const Call& c) { (void)c;     const Value t197318 = listOf(c[0]); Value q2_82145 = element(t197318, 0.0); Value a2_82146 = element(t197318, 1.0); 
return listed({q2_82145, (less(a2_82146, Value(0.0), 0) ? TX(1557) : TX(1414)), Value(std::fabs(num(a2_82146)))});
}
// dash 118827
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82335 = c[0]; 
(void)({ const Value t198049[] = {P14_82335, TX(11110), Value((-28.0)), Value((-15.4))}; call(G.lid3_3664, undefined, t198049, uint32_t(4)); });
(void)({ const Value t198050 = P14_82335; ({ const Value t198051[] = {TX(11111), TX(1414)}; invoke(t198050, NM(166), SITE(124932), t198051, uint32_t(2)); }); });
(void)({ const Value t198052 = P14_82335; ({ const Value t198053[] = {TX(11112), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t198052, NM(201), SITE(124933), t198053, uint32_t(4)); }); });
(void)({ const Value t198054 = P14_82335; ({ const Value t198055[] = {TX(11113), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198054, NM(166), SITE(124934), t198055, uint32_t(2)); }); });
(void)({ const Value t198056 = P14_82335; ({ const Value t198057[] = {({ const Value t198058[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3652, undefined, t198058, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t198056, NM(166), SITE(124935), t198057, uint32_t(2)); }); });
(void)({ const Value t198059 = P14_82335; ({ const Value t198060[] = {({ const Value t198061[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3652, undefined, t198061, uint32_t(5)); }), TX(1414)}; invoke(t198059, NM(166), SITE(124936), t198060, uint32_t(2)); }); });
(void)({ const Value t198062 = P14_82335; ({ const Value t198063[] = {({ const Value t198064[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3652, undefined, t198064, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t198062, NM(166), SITE(124937), t198063, uint32_t(2)); }); });
{ double i_82336 = 0.0;
for (; (i_82336 < 9.0); (i_82336 = (i_82336 + 1.0))) {
(void)({ const Value t198066 = P14_82335; ({ const Value t198067[] = {({ const Value t198068[] = {Value((34.0 + (Jmod(i_82336, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_82336 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3652, undefined, t198068, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t198066, NM(166), SITE(124938), t198067, uint32_t(2)); }); });
} }
(void)({ const Value t198069[] = {P14_82335, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198069, uint32_t(7)); });
(void)({ const Value t198070[] = {P14_82335, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198070, uint32_t(7)); });
(void)({ const Value t198071 = P14_82335; ({ const Value t198072[] = {TX(11114), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198071, NM(166), SITE(124939), t198072, uint32_t(2)); }); });
(void)({ const Value t198073 = P14_82335; ({ const Value t198074[] = {TX(11115), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t198073, NM(168), SITE(124940), t198074, uint32_t(4)); }); });
(void)({ const Value t198075 = P14_82335; ({ const Value t198076[] = {({ const Value t198077[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3652, undefined, t198077, uint32_t(5)); }), TX(1414)}; invoke(t198075, NM(166), SITE(124941), t198076, uint32_t(2)); }); });
for (Walk t198078(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t198078.next();) { Value x_82337 = t198078.now();
(void)({ const Value t198079 = P14_82335; ({ const Value t198080[] = {({ const Value t198081[] = {x_82337, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3652, undefined, t198081, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t198079, NM(166), SITE(124942), t198080, uint32_t(2)); }); });
}
(void)({ const Value t198082[] = {P14_82335, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198082, uint32_t(7)); });
(void)({ const Value t198083 = P14_82335; ({ const Value t198084[] = {TX(11116), Value(0.5), TX(1414), Value(0.8)}; invoke(t198083, NM(168), SITE(124943), t198084, uint32_t(4)); }); });
(void)({ const Value t198085[] = {P14_82335, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3662, undefined, t198085, uint32_t(4)); });
(void)({ const Value t198086 = P14_82335; ({ const Value t198087[] = {TX(11117), Value(0.5), TX(1414), Value(0.8)}; invoke(t198086, NM(168), SITE(124944), t198087, uint32_t(4)); }); });
(void)({ const Value t198088[] = {P14_82335, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3661, undefined, t198088, uint32_t(7)); });
(void)({ const Value t198089 = P14_82335; ({ const Value t198090[] = {TX(11118), Value(0.5), TX(1414), Value(0.7)}; invoke(t198089, NM(168), SITE(124945), t198090, uint32_t(4)); }); });
(void)({ const Value t198091[] = {P14_82335, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3665, undefined, t198091, uint32_t(5)); });
return undefined;
}
// X 121240
Value f14157(double y_82935, double f3_82936) { 
Value o_82937 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_82938 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_82939 = (truthy(f3_82936) ? o_82937 : i_82938);
double k_82940 = 0.0;
while ((({ double t202303 = k_82940; (t202303 < (num(lengthOf(t_82939, SITE(126596))) - 2.0)); }) && less(Value(y_82935), element(element(t_82939, (k_82940 + 1.0)), 0.0), 1))) {
(k_82940 = (k_82940 + 1.0));
}
const Value t202304 = listOf(listed({element(t_82939, k_82940), element(t_82939, (k_82940 + 1.0))})); Value a2_82941 = element(t202304, 0.0); Value b_82942 = element(t202304, 1.0);
return ({ Value t202309 = element(a2_82941, 1.0); add(t202309, Value(({ double t202308 = ({ double t202306 = ({ Value t202305 = element(b_82942, 1.0); (num(t202305) - num(element(a2_82941, 1.0))); }); (t202306 * (y_82935 - num(element(a2_82941, 0.0)))); }); (t202308 / ({ Value t202307 = element(b_82942, 0.0); (num(t202307) - num(element(a2_82941, 0.0))); })); }))); });
}
// rear 121657
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83065 = c[0]; 
Value D9_83066 = ({ const Value t202994[] = {G.B43_3696}; call(G.sym_3618, undefined, t202994, uint32_t(1)); });
(void)({ const Value t202995 = P14_83065; ({ const Value t202996[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t202995, NM(518), SITE(126861), t202996, uint32_t(3)); }); });
(void)({ const Value t202997[] = {P14_83065, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t202997, uint32_t(4)); });
(void)({ const Value t202998 = P14_83065; ({ const Value t202999[] = {D9_83066}; invoke(t202998, NM(166), SITE(126862), t202999, uint32_t(1)); }); });
(void)({ const Value t203000[] = {P14_83065, D9_83066, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3622, undefined, t203000, uint32_t(5)); });
(void)({ const Value t203001 = P14_83065; ({ const Value t203002[] = {TX(12076), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t203001, NM(76), SITE(126863), t203002, uint32_t(2)); }); });
(void)({ const Value t203003 = P14_83065; ({ const Value t203004[] = {TX(12077), Value(0.5), TX(2429), Value(0.5)}; invoke(t203003, NM(1753), SITE(126864), t203004, uint32_t(4)); }); });
Value W8_83067 = TX(12078);
(void)({ const Value t203005[] = {P14_83065, W8_83067, TX(12079), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3625, undefined, t203005, uint32_t(6)); });
(void)({ const Value t203006 = P14_83065; ({ const Value t203007[] = {W8_83067, Value(0.5), TX(2434), Value(0.85)}; invoke(t203006, NM(168), SITE(126865), t203007, uint32_t(4)); }); });
{ double y_83074 = 99.4;
for (; (y_83074 < 115.0); (void)(y_83074 = (y_83074 + 2.4))) {
(void)({ const Value t203009 = P14_83065; ({ const Value t203010[] = {glue({TX(1625), Value((-(54.0 - ((y_83074 - 97.0) * 0.7)))), TX(25), Value(y_83074), TX(2444), Value((y_83074 + 1.4)), TX(190), Value((54.0 - ((y_83074 - 97.0) * 0.7))), TX(25), Value(y_83074)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t203009, NM(168), SITE(126866), t203010, uint32_t(4)); }); });
} }
(void)({ const Value t203011 = P14_83065; ({ const Value t203012[] = {TX(12080), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203011, NM(201), SITE(126867), t203012, uint32_t(4)); }); });
(void)({ const Value t203013 = P14_83065; ({ const Value t203014[] = {TX(12081), Value(0.9), TX(1414), Value(0.85)}; invoke(t203013, NM(168), SITE(126868), t203014, uint32_t(4)); }); });
(void)({ const Value t203015 = P14_83065; ({ const Value t203016[] = {TX(12082), Value(0.5), TX(2429), Value(0.7)}; invoke(t203015, NM(1753), SITE(126869), t203016, uint32_t(4)); }); });
(void)({ const Value t203017 = P14_83065; ({ const Value t203018[] = {TX(1411), TX(12083), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t203017, NM(225), SITE(126870), t203018, uint32_t(3)); }); });
(void)({ const Value t203019 = P14_83065; ({ const Value t203020[] = {TX(12084), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t203019, NM(1754), SITE(126871), t203020, uint32_t(4)); }); });
(void)({ const Value t203021 = P14_83065; ({ const Value t203022[] = {TX(12085), Value(0.5), TX(2429), Value(0.6)}; invoke(t203021, NM(1753), SITE(126872), t203022, uint32_t(4)); }); });
(void)({ const Value t203023 = P14_83065; ({ const Value t203024[] = {({ const Value t203025[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3620, undefined, t203025, uint32_t(4)); }), TX(1413)}; invoke(t203023, NM(166), SITE(126873), t203024, uint32_t(2)); }); });
(void)({ const Value t203026 = P14_83065; ({ const Value t203027[] = {({ const Value t203028[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3620, undefined, t203028, uint32_t(4)); }), TX(1436)}; invoke(t203026, NM(166), SITE(126874), t203027, uint32_t(2)); }); });
(void)({ const Value t203029 = P14_83065; ({ const Value t203030[] = {({ const Value t203031[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3620, undefined, t203031, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t203029, NM(168), SITE(126875), t203030, uint32_t(4)); }); });
(void)({ const Value t203032 = P14_83065; ({ const Value t203033[] = {({ const Value t203034[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3620, undefined, t203034, uint32_t(4)); }), TX(1413)}; invoke(t203032, NM(166), SITE(126876), t203033, uint32_t(2)); }); });
Value R3_83068 = TX(12086);
(void)({ const Value t203035 = P14_83065; ({ const Value t203036[] = {R3_83068, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.14)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t203035, NM(201), SITE(126877), t203036, uint32_t(4)); }); });
(void)({ const Value t203037 = P14_83065; ({ const Value t203038[] = {R3_83068, Value(0.4), TX(2429), Value(0.45)}; invoke(t203037, NM(168), SITE(126878), t203038, uint32_t(4)); }); });
(void)({ const Value t203039 = P14_83065; ({ const Value t203040[] = {({ const Value t203041[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3621, undefined, t203041, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203039, NM(166), SITE(126879), t203040, uint32_t(3)); }); });
(void)({ const Value t203042 = P14_83065; ({ const Value t203043[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t203042, NM(547), SITE(126880), t203043, uint32_t(4)); }); });
(void)({ const Value t203044 = P14_83065; ({ const Value t203045[] = {TX(12087), Value(0.4), TX(2429), Value(0.5)}; invoke(t203044, NM(168), SITE(126881), t203045, uint32_t(4)); }); });
(void)({ const Value t203046 = P14_83065; ({ const Value t203047[] = {TX(12088), Value(0.35), TX(2429), Value(0.4)}; invoke(t203046, NM(1753), SITE(126882), t203047, uint32_t(4)); }); });
Value L2_83069 = TX(12089);
(void)({ const Value t203048 = P14_83065; ({ const Value t203049[] = {L2_83069, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t203048, NM(76), SITE(126883), t203049, uint32_t(2)); }); });
(void)({ const Value t203050 = P14_83065; ({ const Value t203051[] = {TX(23), TX(12090), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t203050, NM(225), SITE(126884), t203051, uint32_t(3)); }); });
(void)({ const Value t203052 = P14_83065; ({ const Value t203053[] = {TX(23), TX(12091), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t203052, NM(225), SITE(126885), t203053, uint32_t(3)); }); });
(void)({ const Value t203054 = P14_83065; ({ const Value t203055[] = {TX(1838), TX(12092), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t203054, NM(225), SITE(126886), t203055, uint32_t(3)); }); });
{ double x_83075 = 57.0;
for (; (x_83075 < 80.0); (void)(x_83075 = (x_83075 + 2.2))) {
(void)({ const Value t203057 = P14_83065; ({ const Value t203058[] = {glue({TX(1625), Value(x_83075), TX(12093), Value((x_83075 - 0.6)), TX(12094)}), Value(0.22), TX(1414), Value(0.4)}; invoke(t203057, NM(1753), SITE(126887), t203058, uint32_t(4)); }); });
} }
(void)({ const Value t203059 = P14_83065; ({ const Value t203060[] = {L2_83069, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t203059, NM(1754), SITE(126888), t203060, uint32_t(4)); }); });
(void)({ const Value t203061 = P14_83065; ({ const Value t203062[] = {L2_83069, Value(0.5), TX(2429), Value(0.85)}; invoke(t203061, NM(1753), SITE(126889), t203062, uint32_t(4)); }); });
Value M7_83070 = TX(12095);
(void)({ const Value t203063 = P14_83065; ({ const Value t203064[] = {M7_83070, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t203063, NM(76), SITE(126890), t203064, uint32_t(2)); }); });
for (Walk t203065(listed({M7_83070})); t203065.next();) { Value q2_83076 = t203065.now();
{
(void)({ const Value t203066[] = {P14_83065, q2_83076, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3698, undefined, t203066, uint32_t(10)); });
}
}
if (truthy(({ const bool t203067 = !truthy(get(get(P14_83065, NM(94), SITE(126891)), NM(958), SITE(126892))); t203067 ? Value(t203067) : Value(1.0); }))) {
{
Value N8_83077 = TX(12096);
(void)({ const Value t203068[] = {P14_83065, N8_83077, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3698, undefined, t203068, uint32_t(10)); });
}
}
(void)({ const Value t203069 = P14_83065; ({ const Value t203070[] = {TX(12097), TX(1414)}; invoke(t203069, NM(76), SITE(126893), t203070, uint32_t(2)); }); });
(void)({ const Value t203071 = P14_83065; ({ const Value t203072[] = {TX(12097), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t203071, NM(1753), SITE(126894), t203072, uint32_t(4)); }); });
(void)({ const Value t203073 = P14_83065; ({ const Value t203074[] = {M7_83070, Value(0.55), TX(2429), Value(0.85)}; invoke(t203073, NM(1753), SITE(126895), t203074, uint32_t(4)); }); });
Value U2_83071 = ({ const Value t203075[] = {TX(12098)}; call(G.sym_3618, undefined, t203075, uint32_t(1)); });
(void)({ const Value t203076 = P14_83065; ({ const Value t203077[] = {U2_83071, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t203076, NM(166), SITE(126896), t203077, uint32_t(2)); }); });
(void)({ const Value t203078[] = {P14_83065, U2_83071, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3698, undefined, t203078, uint32_t(10)); });
(void)({ const Value t203079 = P14_83065; ({ const Value t203080[] = {U2_83071, Value(0.5), TX(2429), Value(0.8)}; invoke(t203079, NM(168), SITE(126897), t203080, uint32_t(4)); }); });
Value T4_83072 = ({ const Value t203081[] = {TX(12099)}; call(G.sym_3618, undefined, t203081, uint32_t(1)); });
(void)({ const Value t203082 = P14_83065; ({ const Value t203083[] = {T4_83072, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203082, NM(166), SITE(126898), t203083, uint32_t(2)); }); });
(void)({ const Value t203084 = P14_83065; ({ const Value t203085[] = {T4_83072, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t203084, NM(201), SITE(126899), t203085, uint32_t(4)); }); });
(void)({ const Value t203086 = P14_83065; ({ const Value t203087[] = {T4_83072, Value(0.35), TX(1414), Value(0.9)}; invoke(t203086, NM(168), SITE(126900), t203087, uint32_t(4)); }); });
(void)({ const Value t203088 = P14_83065; ({ const Value t203089[] = {TX(2459), TX(12100), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t203088, NM(225), SITE(126901), t203089, uint32_t(3)); }); });
(void)({ const Value t203090 = P14_83065; ({ const Value t203091[] = {TX(12100), Value(0.35), TX(1414), Value(0.9)}; invoke(t203090, NM(1753), SITE(126902), t203091, uint32_t(4)); }); });
Value Q_83073 = TX(12101);
(void)({ const Value t203092 = P14_83065; ({ const Value t203093[] = {Q_83073, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203092, NM(166), SITE(126903), t203093, uint32_t(2)); }); });
(void)({ const Value t203094 = P14_83065; ({ const Value t203095[] = {Q_83073, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t203094, NM(201), SITE(126904), t203095, uint32_t(4)); }); });
(void)({ const Value t203096 = P14_83065; ({ const Value t203097[] = {Q_83073, Value(0.4), TX(1414), Value(0.9)}; invoke(t203096, NM(168), SITE(126905), t203097, uint32_t(4)); }); });
for (Walk t203098(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t203098.next();) { const Value t203099 = listOf(t203098.now()); Value x_83078 = element(t203099, 0.0); Value y_83079 = element(t203099, 1.0);
(void)({ const Value t203100 = P14_83065; ({ const Value t203101[] = {x_83078, y_83079, Value(4.7), Value(4.7), Value(false)}; invoke(t203100, NM(720), SITE(126906), t203101, uint32_t(5)); }); });
}
(void)({ const Value t203102 = P14_83065; ({ const Value t203103[] = {TX(12102), Value(0.4), TX(2429), Value(0.26)}; invoke(t203102, NM(1753), SITE(126907), t203103, uint32_t(4)); }); });
return undefined;
}
// dot2 124379
Value w14324(const Call& c) { (void)c;     Value a2_83976 = c[0]; Value b_83977 = c[1]; 
return Value(({ double t208068 = ({ double t208066 = ({ Value t208064 = element(a2_83976, 0.0); (num(t208064) * num(element(b_83977, 0.0))); }); (t208066 + ({ Value t208065 = element(a2_83976, 1.0); (num(t208065) * num(element(b_83977, 1.0))); })); }); (t208068 + ({ Value t208067 = element(a2_83976, 2.0); (num(t208067) * num(element(b_83977, 2.0))); })); }));
}
// function 124469
Value w14352(const Call& c) { (void)c;   const Value s2_84080 = c.fn->held_()[0];  Value v_84082 = c[0]; 
return Value((num(v_84082) * num(s2_84080)));
}
// toSim 125222
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value r_84380 = c[0]; 
return ({ const Value t209028 = ({ const Value t209026 = G.RULES_3781; ({ const Value t209027[] = {Value(function(w14438, "", 1, {}, 2))}; invoke(t209026, NM(4), SITE(129298), t209027, uint32_t(1)); }); }); ({ const Value t209029[] = {Value(function(w14439, "", 1, {r_84380}, 2))}; invoke(t209028, NM(41), SITE(129299), t209029, uint32_t(1)); }); });
}
// glows 125733
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3082), SITE(129936)))) {
for (Walk t209847(get(get(self, NM(3082), SITE(129937)), NM(226), SITE(129938))); t209847.next();) { const Value t209848 = listOf(t209847.now()); Value p_84778 = element(t209848, 0.0); Value c2_84779 = element(t209848, 1.0); Value r_84780 = element(t209848, 2.0);
(void)({ const Value t209849 = get(self, NM(1369), SITE(129939)); ({ const Value t209850[] = {listed({({ Value t209851 = element(p_84778, 0.0); add(t209851, element(get(get(self, NM(1369), SITE(129940)), NM(783), SITE(129941)), 0.0)); }), ({ Value t209852 = element(p_84778, 1.0); add(t209852, element(get(get(self, NM(1369), SITE(129942)), NM(783), SITE(129943)), 1.0)); }), ({ Value t209853 = element(p_84778, 2.0); add(t209853, element(get(get(self, NM(1369), SITE(129944)), NM(783), SITE(129945)), 2.0)); })}), r_84780, c2_84779, Value(0.5)}; invoke(t209849, NM(805), SITE(129946), t209850, uint32_t(4)); }); });
}
}
Value A3_84772 = get(self, NM(1369), SITE(129947)); Value s2_84773 = get(A3_84772, NM(1181), SITE(129948)); Value w_84774 = get(self, NM(30), SITE(129949)); Value e_84775 = get(A3_84772, NM(783), SITE(129950)); Value time_84776 = get(A3_84772, NM(1252), SITE(129951)); Value spot6_84777 = Value(function(w14505, "spot6", 6, {A3_84772, e_84775, self}, 2));
for (Walk t209854(get(self, NM(73), SITE(129952))); t209854.next();) { Value q2_84788 = t209854.now();
{
Value S37_84789 = ({ const Value t209855[] = {w_84774, q2_84788}; call(G.lockState_2492, undefined, t209855, uint32_t(2)); }); double jr_84790 = ((30.0 - num(({ const Value t209856[] = {({ const Value t209857 = w_84774; ({ const Value t209858[] = {get(q2_84788, NM(75), SITE(129953))}; invoke(t209857, NM(98), SITE(129954), t209858, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209856, uint32_t(1)); }))) + 0.7);
(void)({ const Value t209859 = get(q2_84788, NM(1564), SITE(129955)); ({ const Value t209860[] = {Value(function(w14506, "", 2, {s2_84773, S37_84789, time_84776, spot6_84777, Value(jr_84790)}, 2))}; invoke(t209859, NM(12), SITE(129956), t209860, uint32_t(1)); }); });
{ double i_84802 = 0.0;
for (; ({ double t209862 = i_84802; less(Value(t209862), get(q2_84788, NM(1565), SITE(129957)), 0); }); (i_84802 = (i_84802 + 1.0))) {
{
Value a2_84803 = ({ Value t209863 = get(q2_84788, NM(1564), SITE(129958)); element(t209863, i_84802); }); Value b_84804 = ({ Value t209864 = get(q2_84788, NM(1564), SITE(129959)); element(t209864, (i_84802 + 1.0)); });
if ((less(b_84804, s2_84773, 0) || less(a2_84803, add(s2_84773, Value(260.0)), 1))) {
continue;
}
Value T4_84805 = (truthy(get(q2_84788, NM(91), SITE(129961))) ? ({ const Value t209865[] = {({ Value t209866 = get(S37_84789, NM(584), SITE(129960)); element(t209866, i_84802); })}; call(G.tone_2653, undefined, t209865, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_84808 = (std::ceil((num(add(a2_84803, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t209868 = x_84808; (t209868 < (num(b_84804) - 3.0)); }); (void)(x_84808 = (x_84808 + 6.0))) {
if (less(Value(x_84808), s2_84773, 1)) {
(void)({ const Value t209869[] = {Value(x_84808), Value((-2.95)), Value(5.95), Value(1.9), T4_84805, Value(0.3)}; call(spot6_84777, undefined, t209869, uint32_t(6)); });
}
} }
if (((({ double t209870 = std::fabs((num(a2_84803) - num(s2_84773))); Jmin(t209870, std::fabs((num(b_84804) - num(s2_84773)))); }) > 90.0) && ({ Value t209872 = ({ const Value t209871[] = {q2_84788, s2_84773}; call(G.roomAt_2488, undefined, t209871, uint32_t(2)); }); !equal(t209872, Value(i_84802)); }))) {
continue;
}
double d_84806 = std::fabs(num(({ Value t209873 = get(S37_84789, NM(766), SITE(129962)); element(t209873, i_84802); }))); double m3_84807 = (truthy(get(q2_84788, NM(91), SITE(129965))) ? ({ double t209877 = (0.3 * num(({ const Value t209874[] = {Value((d_84806 / 0.12))}; call(G.clamp_25, undefined, t209874, uint32_t(1)); }))); (t209877 * num(({ const Value t209875[] = {({ Value t209876 = get(S37_84789, NM(584), SITE(129963)); element(t209876, i_84802); }), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t209875, uint32_t(3)); }))); }) : (0.34 * num(({ Value t209878 = get(S37_84789, NM(1571), SITE(129964)); element(t209878, i_84802); }))));
if ((m3_84807 > 0.02)) {
{
{ double x_84809 = (std::ceil((num(add(a2_84803, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t209880 = x_84809; (t209880 < (num(b_84804) - 2.0)); }); (void)(x_84809 = (x_84809 + 6.0))) {
if ((({ double t209881 = x_84809; less(Value(t209881), add(s2_84773, Value(1.0)), 1); }) && ({ double t209882 = x_84809; less(Value(t209882), add(s2_84773, Value(90.0)), 0); }))) {
for (Walk t209883(listed({listed({Value((jr_84790 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t209883.next();) { const Value t209884 = listOf(t209883.now()); Value o_84810 = element(t209884, 0.0); Value z_84811 = element(t209884, 1.0);
{ double n3_84812 = 0.0;
for (; (n3_84812 < 2.0); (n3_84812 = (n3_84812 + 1.0))) {
{
double u_84813 = Jmod(({ double t209887 = ({ double t209886 = (num(time_84776) * (truthy(get(q2_84788, NM(91), SITE(129966))) ? 0.42 : 1.3)); (t209886 + (n3_84812 / 2.0)); }); (t209887 + std::fabs(std::sin(num(add(Value((x_84809 * 7.3)), z_84811))))); }), 1.0);
(void)({ const Value t209888[] = {Value((x_84809 + (u_84813 * 0.8))), Value((num(o_84810) - (num(z_84811) * (1.2 + (1.2 * u_84813))))), Value((truthy(n3_84812) ? (5.6 - (2.4 * u_84813)) : (0.3 + (1.8 * u_84813)))), Value((1.3 + (2.4 * u_84813))), (truthy(get(q2_84788, NM(91), SITE(129967))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_84807) * std::sin((M_PI * Jmin(1.0, ((u_84813 * 1.1) + 0.06))))))}; call(spot6_84777, undefined, t209888, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// lamps_ 127497
Value w14647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85750 = c[0]; Value s2_85751 = c[1]; Value st4_85752 = c[2]; Value dt_85753 = c[3]; const Value t212757 = c[4]; needObject(t212757); Value me_85754 = get(t212757, NM(825), SITE(132580)); Value side7_85755 = get(t212757, NM(91), SITE(132581)); Value gr_85756 = get(t212757, NM(3132), SITE(132582)); 
Value e_85757 = get(self, NM(783), SITE(132583)); Value own8_85758 = get(get(self, NM(959), SITE(132584)), NM(825), SITE(132585)); Value all6_85759 = get(get(self, NM(959), SITE(132586)), NM(168), SITE(132587));
const Value t212765 = listOf((truthy(own8_85758) ? f14651(own8_85758, e_85757) : listed({listed({Value(({ Value t212760 = ({ Value t212759 = ({ Value t212758 = get(me_85754, NM(0), SITE(132588)); add(t212758, Value((std::sin(num(get(me_85754, NM(75), SITE(132589)))) * 2.1))); }); add(t212759, Value((std::cos(num(get(me_85754, NM(75), SITE(132590)))) * num(side7_85755)))); }); (num(t212760) - num(element(e_85757, 0.0))); })), Value(({ Value t212761 = add(get(me_85754, NM(33), SITE(132591)), Value(0.66)); (num(t212761) - num(element(e_85757, 1.0))); })), Value(({ double t212764 = ({ double t212763 = ({ Value t212762 = get(me_85754, NM(88), SITE(132592)); (num(t212762) - (std::cos(num(get(me_85754, NM(75), SITE(132593)))) * 2.1)); }); (t212763 + (std::sin(num(get(me_85754, NM(75), SITE(132594)))) * num(side7_85755))); }); (t212764 - num(element(e_85757, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_85754, NM(75), SITE(132595))))), gr_85756, Value((-std::cos(num(get(me_85754, NM(75), SITE(132596))))))})}))); Value at14_85762 = element(t212765, 0.0); Value to_85763 = element(t212765, 1.0); Value out8_85764 = made(SHAPE(2033), {({ const Value t212766 = at14_85762; ({ const Value t212767[] = {Value(0.0), Value(3.0)}; invoke(t212766, NM(197), SITE(132597), t212767, uint32_t(2)); }); }), to_85763, listed({get(K_85750, NM(1295), SITE(132598)), get(K_85750, NM(1356), SITE(132599)), Value(({ double t212771 = (0.9 * num(get(K_85750, NM(1313), SITE(132600)))); (t212771 * (truthy(({ Value t212769; t212769 = ({ const Value t212770 = get(get(self, NM(30), SITE(132601)), NM(1702), SITE(132602)); if (t212770.none()) goto L212768; get(t212770, NM(20), SITE(132603)); }); L212768: t212769; })) ? 0.5 : 1.0)); })), element(at14_85762, 3.0)}), Value(0.0), ({ const Value t212773 = self; Value t212772 = get(t212773, NM(3173), SITE(132604)); if (!truthy(t212772)) { t212772 = ({ const Value t212774[] = {Value(16.0)}; construct(global(NM(490), SITE(132606)), t212774, uint32_t(1)); }); set(t212773, NM(3173), t212772, SITE(132605)); } t212772; }), ({ const Value t212776 = self; Value t212775 = get(t212776, NM(2273), SITE(132607)); if (!truthy(t212775)) { t212775 = ({ const Value t212777[] = {Value(16.0)}; construct(global(NM(490), SITE(132609)), t212777, uint32_t(1)); }); set(t212776, NM(2273), t212775, SITE(132608)); } t212775; })});
Value near13_85765 = Value(array());
for (Walk t212778(all6_85759); t212778.next();) { Value q2_85776 = t212778.now();
if (truthy(({ const Value t212781 = ({ const Value t212780 = ({ const bool t212779 = equal(get(q2_85776, NM(97), SITE(132610)), Value(0.0)); !t212779 ? Value(t212779) : get(q2_85776, NM(94), SITE(132611)); }); !truthy(t212780) ? t212780 : Value(less(get(q2_85776, NM(766), SITE(132612)), Value(260.0), 0)); }); !truthy(t212781) ? t212781 : get(get(self, NM(959), SITE(132613)), NM(214), SITE(132614)); }))) {
{
Value lit6_85777 = ({ const Value t212782 = get(self, NM(959), SITE(132615)); ({ const Value t212783[] = {get(q2_85776, NM(94), SITE(132616)), self, K_85750, get(K_85750, NM(154), SITE(132617))}; invoke(t212782, NM(214), SITE(132618), t212783, uint32_t(4)); }); });
if ((less(lit6_85777, Value(0.05), 1) || less(get(get(q2_85776, NM(94), SITE(132619)), NM(3174), SITE(132620)), Value(0.02), 1))) {
(void)({ const Value t212784 = near13_85765; ({ const Value t212785[] = {listed({Value(({ double t212786 = std::fabs((num(get(q2_85776, NM(766), SITE(132621))) - 12.0)); (t212786 + (less(get(get(q2_85776, NM(94), SITE(132622)), NM(96), SITE(132623)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_85776, lit6_85777})}; invoke(t212784, NM(5), SITE(132624), t212785, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t212787 = near13_85765; ({ const Value t212788[] = {Value(function(w14652, "", 2, {}, 2))}; invoke(t212787, NM(21), SITE(132625), t212788, uint32_t(1)); }); });
double n3_85766 = 0.0;
double go4_85767 = Jmin(1.0, (num(dt_85753) * 4.0));
(void)({ const Value t212789 = near13_85765; ({ const Value t212790[] = {Value(function(w14653, "", 2, {st4_85752, Value(go4_85767)}, 2))}; invoke(t212789, NM(12), SITE(132626), t212790, uint32_t(1)); }); });
(void)({ const Value t212791 = near13_85765; ({ const Value t212792[] = {Value(function(w14654, "", 2, {}, 2))}; invoke(t212791, NM(21), SITE(132627), t212792, uint32_t(1)); }); });
for (Walk t212793(({ const Value t212795 = near13_85765; ({ const Value t212796[] = {Value(0.0), Value(4.0)}; invoke(t212795, NM(197), SITE(132628), t212796, uint32_t(2)); }); })); t212793.next();) { const Value t212794 = listOf(t212793.now()); Value q2_85785 = element(t212794, 1.0);
{
if (less(get(get(q2_85785, NM(94), SITE(132629)), NM(3174), SITE(132630)), Value(0.02), 0)) {
continue;
}
const Value t212797 = listOf(f14651(q2_85785, e_85757)); Value a2_85786 = element(t212797, 0.0); Value t_85787 = element(t212797, 1.0);
(void)({ const Value t212798 = element(out8_85764, TX(12938)); ({ const Value t212799[] = {a2_85786, Value((n3_85766 * 4.0))}; invoke(t212798, NM(162), SITE(132631), t212799, uint32_t(2)); }); });
(void)({ const Value t212800 = element(out8_85764, TX(12939)); ({ const Value t212801[] = {({ Arr* t212802 = array(2); spread(t212802, t_85787); t212802->push(get(get(q2_85785, NM(94), SITE(132632)), NM(3174), SITE(132633))); Value{t212802}; }), Value((n3_85766 * 4.0))}; invoke(t212800, NM(162), SITE(132634), t212801, uint32_t(2)); }); });
(n3_85766 = (n3_85766 + 1.0));
}
}
(void)({ const double t212803 = n3_85766; set(out8_85764, NM(3170), Value(t212803), SITE(132635)); t212803; });
return out8_85764;
}
// door 129992
Value w14890(const Call& c) { (void)c;     Value D9_86873 = c[0]; 
Value I2_86874 = TX(13228);
(void)({ const Value t215965 = D9_86873; ({ const Value t215966[] = {I2_86874, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t215965, NM(166), SITE(134750), t215966, uint32_t(2)); }); });
(void)({ const Value t215967 = D9_86873; ({ const Value t215968[] = {I2_86874, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t215967, NM(201), SITE(134751), t215968, uint32_t(2)); }); });
(void)({ const Value t215969 = D9_86873; ({ const Value t215970[] = {TX(13229), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t215969, NM(168), SITE(134752), t215970, uint32_t(4)); }); });
(void)({ const Value t215971 = D9_86873; ({ const Value t215972[] = {TX(13230), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t215971, NM(166), SITE(134753), t215972, uint32_t(4)); }); });
(void)({ const Value t215973 = D9_86873; ({ const Value t215974[] = {TX(13231), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t215973, NM(168), SITE(134754), t215974, uint32_t(5)); }); });
(void)({ const Value t215975 = D9_86873; ({ const Value t215976[] = {TX(13232), TX(1414), Value(1.0), Value(1.0)}; invoke(t215975, NM(166), SITE(134755), t215976, uint32_t(4)); }); });
(void)({ const Value t215977 = D9_86873; ({ const Value t215978[] = {TX(13233), Value(0.8), TX(2466), Value(0.9), Value(2.0)}; invoke(t215977, NM(168), SITE(134756), t215978, uint32_t(5)); }); });
(void)({ const Value t215979 = D9_86873; ({ const Value t215980[] = {({ const Value t215981 = D9_86873; ({ const Value t215982[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t215981, NM(40), SITE(134757), t215982, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t215979, NM(166), SITE(134758), t215980, uint32_t(4)); }); });
(void)({ const Value t215983 = D9_86873; ({ const Value t215984[] = {({ const Value t215985 = D9_86873; ({ const Value t215986[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t215985, NM(40), SITE(134759), t215986, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4), Value(2.0)}; invoke(t215983, NM(313), SITE(134760), t215984, uint32_t(5)); }); });
return undefined;
}
// noise2 130975
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value u_87177 = c[0]; Value s2_87178 = c[1]; 
double i_87179 = std::floor(num(u_87177)); double f3_87180 = (num(u_87177) - i_87179); Value a2_87181 = ({ const Value t216948[] = {add(Value((i_87179 * 7919.0)), s2_87178)}; call(G.grain_3970, undefined, t216948, uint32_t(1)); }); Value b_87182 = ({ const Value t216949[] = {add(Value(((i_87179 + 1.0) * 7919.0)), s2_87178)}; call(G.grain_3970, undefined, t216949, uint32_t(1)); });
return add(a2_87181, Value(((((num(b_87182) - num(a2_87181)) * f3_87180) * f3_87180) * (3.0 - (2.0 * f3_87180)))));
}
// sparks 134182
Value w15190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88679 = c[0]; Value q2_88680 = c[1]; 
Value f3_88681 = get(self, NM(489), SITE(139094));
if (!truthy(({ Value t221271; t221271 = ({ const Value t221272 = f3_88681; if (t221272.none()) goto L221270; get(t221272, NM(968), SITE(139095)); }); L221270: t221271; }))) {
return undefined;
}
Value l_88682 = get(A3_88679, NM(3122), SITE(139096)); Value e_88683 = get(A3_88679, NM(783), SITE(139097));
double n3_88684 = 0.0; double mx_88685 = 0.0; double my_88686 = 0.0; double mz_88687 = 0.0;
for (Walk t221273((truthy(({ const Value t221274 = get(self, NM(1594), SITE(139102)); !truthy(t221274) ? t221274 : Value(!truthy(get(self, NM(74), SITE(139103)))); })) ? listed({get(f3_88681, NM(968), SITE(139098)), get(get(self, NM(1594), SITE(139099)), NM(968), SITE(139100))}) : listed({get(f3_88681, NM(968), SITE(139101))}))); t221273.next();) { Value K_88688 = t221273.now();
{ double i_88689 = 0.0;
for (; ({ double t221276 = i_88689; less(Value(t221276), lengthOf(K_88688, SITE(139104)), 0); }); (void)(i_88689 = (i_88689 + 6.0))) {
{
if (!less(element(K_88688, (i_88689 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_88690 = ({ Value t221277 = element(K_88688, (i_88689 + 4.0)); (num(t221277) / num(element(K_88688, (i_88689 + 5.0)))); }); double s2_88691 = (i_88689 / 6.0); double age2_88692 = ({ Value t221278 = element(K_88688, (i_88689 + 5.0)); (num(t221278) - num(element(K_88688, (i_88689 + 4.0)))); }); double sv_88693 = ((num(({ const Value t221279[] = {Value((s2_88691 + 3.0))}; call(G.rand_4065, undefined, t221279, uint32_t(1)); })) - 0.5) * 5.0); Value z_88694 = ({ double t221284 = ((equal(get(self, NM(9), SITE(139114)), TX(2547)) ? (({ double t221281 = (num(({ const Value t221280[] = {Value(s2_88691)}; call(G.rand_4065, undefined, t221280, uint32_t(1)); })) - 0.5); (t221281 * num(get(get(self, NM(110), SITE(139105)), NM(30), SITE(139106)))); }) * 0.8) : (equal(get(self, NM(9), SITE(139113)), TX(6276)) ? (num(get(get(self, NM(110), SITE(139107)), NM(30), SITE(139108))) * 0.42) : (truthy(get(self, NM(1307), SITE(139112))) ? ({ Value t221282 = element(get(self, NM(1307), SITE(139109)), 1.0); (num(t221282) - num(get(get(self, NM(584), SITE(139110)), NM(91), SITE(139111)))); }) : ((num(({ const Value t221283[] = {Value(s2_88691)}; call(G.rand_4065, undefined, t221283, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_88693 * age2_88692) * 0.6)); add(Value(t221284), get(get(self, NM(584), SITE(139115)), NM(91), SITE(139116))); }); Value p_88695 = ({ const Value t221285 = self; ({ const Value t221286[] = {A3_88679, q2_88680, element(K_88688, i_88689), z_88694, Value(Jmax(0.02, num(element(K_88688, (i_88689 + 1.0)))))}; invoke(t221285, NM(6), SITE(139117), t221286, uint32_t(5)); }); }); Value at14_88696 = get(({ const Value t221287 = get(A3_88679, NM(1415), SITE(139118)); ({ const Value t221288[] = {({ Value t221289 = get(q2_88680, NM(6), SITE(139119)); add(t221289, element(K_88688, i_88689)); }), Value(object())}; invoke(t221287, NM(6), SITE(139120), t221288, uint32_t(2)); }); }), NM(75), SITE(139121)); double x_88697 = ({ Value t221290 = element(p_88695, 0.0); (num(t221290) - num(element(e_88683, 0.0))); }); double y_88698 = ({ Value t221291 = element(p_88695, 1.0); (num(t221291) - num(element(e_88683, 1.0))); }); double w_88699 = ({ Value t221292 = element(p_88695, 2.0); (num(t221292) - num(element(e_88683, 2.0))); }); double deep4_88700 = ({ double t221293 = (x_88697 * num(element(get(A3_88679, NM(2259), SITE(139122)), 0.0))); (t221293 + (w_88699 * num(element(get(A3_88679, NM(2259), SITE(139123)), 2.0)))); });
(void)(n3_88684 = (n3_88684 + h4_88690));
(void)(mx_88685 = ({ double t221294 = mx_88685; (t221294 + (num(element(p_88695, 0.0)) * h4_88690)); }));
(void)(my_88686 = ({ double t221295 = my_88686; (t221295 + (num(z_88694) * h4_88690)); }));
(void)(mz_88687 = ({ double t221296 = mz_88687; (t221296 + (num(element(p_88695, 2.0)) * h4_88690)); }));
if (((deep4_88700 < 0.45) || ({ Value t221297 = add(get(A3_88679, NM(3124), SITE(139124)), Value(54.0)); less(t221297, lengthOf(l_88682, SITE(139125)), 1); }))) {
continue;
}
double len_88701 = (0.014 + (0.01 * num(({ const Value t221298[] = {Value((s2_88691 + 9.0))}; call(G.rand_4065, undefined, t221298, uint32_t(1)); })))); double v_88702 = ({ Value t221301 = element(K_88688, (i_88689 + 2.0)); (num(t221301) - (num(({ const Value t221300 = ({ const Value t221299 = get(f3_88681, NM(150), SITE(139126)); truthy(t221299) ? t221299 : get(self, NM(879), SITE(139127)); }); truthy(t221300) ? t221300 : Value(0.0); })) * 0.7)); }); Value d_88703 = listed({Value(((-((std::sin(num(at14_88696)) * v_88702) + (std::cos(num(at14_88696)) * sv_88693))) * len_88701)), Value(((-num(element(K_88688, (i_88689 + 3.0)))) * len_88701)), Value((((std::cos(num(at14_88696)) * v_88702) - (std::sin(num(at14_88696)) * sv_88693)) * len_88701))}); Value c2_88704 = ((h4_88690 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_88690 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_88690 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_88705 = listed({Value((x_88697 + (num(element(d_88703, 0.0)) / 2.0))), Value((y_88698 + (num(element(d_88703, 1.0)) / 2.0))), Value((w_88699 + (num(element(d_88703, 2.0)) / 2.0)))});
Value X_88706 = listed({Value(({ double t221304 = ({ Value t221302 = element(d_88703, 1.0); (num(t221302) * num(element(m3_88705, 2.0))); }); (t221304 - ({ Value t221303 = element(d_88703, 2.0); (num(t221303) * num(element(m3_88705, 1.0))); })); })), Value(({ double t221307 = ({ Value t221305 = element(d_88703, 2.0); (num(t221305) * num(element(m3_88705, 0.0))); }); (t221307 - ({ Value t221306 = element(d_88703, 0.0); (num(t221306) * num(element(m3_88705, 2.0))); })); })), Value(({ double t221310 = ({ Value t221308 = element(d_88703, 0.0); (num(t221308) * num(element(m3_88705, 1.0))); }); (t221310 - ({ Value t221309 = element(d_88703, 1.0); (num(t221309) * num(element(m3_88705, 0.0))); })); }))});
double r_88707 = ((0.007 + (deep4_88700 * 0.0016)) / Jmax(0.000001, num(({ const Value t221311 = global(NM(39), SITE(139128)); ({ Arr* t221312 = array(1); spread(t221312, X_88706); const Value t221312r = invoke(t221311, NM(1688), SITE(139129), t221312->a, uint32_t(t221312->n)); keep(t221312); t221312r; }); }))));
(void)(X_88706 = ({ const Value t221313 = X_88706; ({ const Value t221314[] = {Value(function(w15191, "", 1, {Value(r_88707)}, 2))}; invoke(t221313, NM(41), SITE(139130), t221314, uint32_t(1)); }); }));
Value j_88708 = get(A3_88679, NM(3124), SITE(139131));
for (Walk t221315(G.CORN3_4068); t221315.next();) { const Value t221316 = listOf(t221315.now()); Value u_88710 = element(t221316, 0.0); Value t_88711 = element(t221316, 1.0);
{
double b_88712 = (less(t_88711, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t221320 = ({ const double t221318 = num(j_88708); j_88708 = Value((t221318 + 1.0)); t221318; }); ({ const double t221319 = ({ double t221317 = (x_88697 + ((num(element(X_88706, 0.0)) * num(u_88710)) * 2.4)); (t221317 + (num(element(d_88703, 0.0)) * b_88712)); }); put(l_88682, Value(t221320), Value(t221319)); t221319; }); });
(void)({ double t221324 = ({ const double t221322 = num(j_88708); j_88708 = Value((t221322 + 1.0)); t221322; }); ({ const double t221323 = ({ double t221321 = (y_88698 + ((num(element(X_88706, 1.0)) * num(u_88710)) * 2.4)); (t221321 + (num(element(d_88703, 1.0)) * b_88712)); }); put(l_88682, Value(t221324), Value(t221323)); t221323; }); });
(void)({ double t221328 = ({ const double t221326 = num(j_88708); j_88708 = Value((t221326 + 1.0)); t221326; }); ({ const double t221327 = ({ double t221325 = (w_88699 + ((num(element(X_88706, 2.0)) * num(u_88710)) * 2.4)); (t221325 + (num(element(d_88703, 2.0)) * b_88712)); }); put(l_88682, Value(t221328), Value(t221327)); t221327; }); });
(void)({ const Value t221330 = u_88710; put(l_88682, Value(({ const double t221329 = num(j_88708); j_88708 = Value((t221329 + 1.0)); t221329; })), t221330); t221330; });
(void)({ const double t221332 = 0.0; put(l_88682, Value(({ const double t221331 = num(j_88708); j_88708 = Value((t221331 + 1.0)); t221331; })), Value(t221332)); t221332; });
(void)({ double t221335 = ({ const double t221333 = num(j_88708); j_88708 = Value((t221333 + 1.0)); t221333; }); ({ const Value t221334 = element(c2_88704, 0.0); put(l_88682, Value(t221335), t221334); t221334; }); });
(void)({ double t221338 = ({ const double t221336 = num(j_88708); j_88708 = Value((t221336 + 1.0)); t221336; }); ({ const Value t221337 = element(c2_88704, 1.0); put(l_88682, Value(t221338), t221337); t221337; }); });
(void)({ double t221341 = ({ const double t221339 = num(j_88708); j_88708 = Value((t221339 + 1.0)); t221339; }); ({ const Value t221340 = element(c2_88704, 2.0); put(l_88682, Value(t221341), t221340); t221340; }); });
(void)({ const double t221343 = (truthy(b_88712) ? 0.0 : 1.0); put(l_88682, Value(({ const double t221342 = num(j_88708); j_88708 = Value((t221342 + 1.0)); t221342; })), Value(t221343)); t221343; });
}
}
(void)({ const Value t221344 = j_88708; set(A3_88679, NM(3124), t221344, SITE(139132)); t221344; });
}
} }
}
if ((n3_88684 > 0.5)) {
(void)({ const Value t221345 = A3_88679; ({ const Value t221346[] = {listed({Value(({ double t221347 = mx_88685; (t221347 / n3_88684); })), add(get(({ const Value t221348 = get(A3_88679, NM(1415), SITE(139133)); ({ const Value t221349[] = {get(q2_88680, NM(6), SITE(139134)), Value(object())}; invoke(t221348, NM(6), SITE(139135), t221349, uint32_t(2)); }); }), NM(33), SITE(139136)), Value(0.05)), Value(({ double t221350 = mz_88687; (t221350 / n3_88684); }))}), Value(Jmin(3.2, (0.6 + (n3_88684 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_88684 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t221345, NM(805), SITE(139137), t221346, uint32_t(5)); }); });
}
(void)({ my_88686; undefined; });
if (less(get(self, NM(1187), SITE(139138)), Value(0.03), 1)) {
{
Value p_88713 = ({ const Value t221351 = self; ({ const Value t221352[] = {A3_88679, q2_88680, ({ const Value t221353 = self; invoke(t221353, NM(1817), SITE(139139), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(139140)), NM(91), SITE(139141)), Value(0.05)}; invoke(t221351, NM(6), SITE(139142), t221352, uint32_t(5)); }); });
(void)({ const Value t221354 = A3_88679; ({ const Value t221355[] = {p_88713, Value((2.4 + (3.0 * num(get(self, NM(1187), SITE(139143)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t221356[] = {Value((num(get(self, NM(1187), SITE(139144))) * 3.0))}; call(G.clamp19_4059, undefined, t221356, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t221354, NM(805), SITE(139145), t221355, uint32_t(5)); }); });
(void)({ const Value t221357 = A3_88679; ({ const Value t221358[] = {listed({element(p_88713, 0.0), add(element(p_88713, 1.0), Value(1.0)), element(p_88713, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1187), SITE(139146)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t221364 = (0.34 * num(({ const Value t221359[] = {Value((num(get(self, NM(1187), SITE(139147))) * 3.0))}; call(G.clamp19_4059, undefined, t221359, uint32_t(1)); }))); (t221364 * (0.25 + (0.75 * num(({ const Value t221360[] = {Value(((({ double t221363 = ({ Value t221361 = element(p_88713, 0.0); (num(t221361) - num(element(e_88683, 0.0))); }); Jhypot(t221363, ({ Value t221362 = element(p_88713, 2.0); (num(t221362) - num(element(e_88683, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4059, undefined, t221360, uint32_t(1)); }))))); }))}; invoke(t221357, NM(805), SITE(139148), t221358, uint32_t(4)); }); });
}
}
return undefined;
}
// under 134571
Value w15225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88865 = c[0]; Value t_88866 = c[1]; Value r_88867 = c[2]; Value b_88868 = c[3]; 
return ({ const Value t221694 = get(self, NM(2300), SITE(139471)); !truthy(t221694) ? t221694 : ({ const Value t221692 = ({ const Value t221691 = get(get(self, NM(3204), SITE(139472)), NM(779), SITE(139473)); truthy(t221691) ? t221691 : Value(array()); }); ({ const Value t221693[] = {Value(function(w15226, "", 1, {l_88865, r_88867, t_88866, b_88868}, 2))}; invoke(t221692, NM(8), SITE(139474), t221693, uint32_t(1)); }); }); });
}
// said 135055
Value w15266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89093 = c[0]; Value rival_89094 = c[1]; 
if (!truthy(rival_89094)) {
return Value(0.0);
}
(void)({ const Value t222545 = ({ const Value t222544[] = {Value(14.0)}; call(G.F_114, undefined, t222544, uint32_t(1)); }); set(x_89093, NM(48), t222545, SITE(140400)); t222545; });
return get(({ const Value t222546 = x_89093; ({ const Value t222547[] = {glue({TX(13359), get(rival_89094, NM(18), SITE(140401))})}; invoke(t222546, NM(50), SITE(140402), t222547, uint32_t(1)); }); }), NM(51), SITE(140403));
}
// function 135140
Value w15285(const Call& c) { (void)c;     Value h4_89160 = c[0]; 
return element(h4_89160, 0.0);
}
// function 135154
Value w15290(const Call& c) { (void)c;     Value c2_89166 = c[0]; 
return get(c2_89166, NM(92), SITE(140555));
}
// remove 135218
Value w15310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_89194 = c[0]; 
if (less(lengthOf(get(G.D7_4105, NM(73), SITE(140616)), SITE(140617)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t222787(({ const Value t222788[] = {id_89194}; call(G.keys2_4103, undefined, t222788, uint32_t(1)); })); t222787.next();) { Value k_89195 = t222787.now();
(void)({ const Value t222789 = global(NM(3347), SITE(140618)); ({ const Value t222790[] = {k_89195}; invoke(t222789, NM(3353), SITE(140619), t222790, uint32_t(1)); }); });
}
(void)({ Value t222794 = G.D7_4105; ({ const Value t222793 = ({ const Value t222791 = get(G.D7_4105, NM(73), SITE(140620)); ({ const Value t222792[] = {Value(function(w15311, "", 1, {id_89194}, 2))}; invoke(t222791, NM(4), SITE(140621), t222792, uint32_t(1)); }); }); set(t222794, NM(73), t222793, SITE(140622)); t222793; }); });
if (equal(get(G.D7_4105, NM(919), SITE(140623)), id_89194)) {
(void)({ Value t222796 = G.D7_4105; ({ const Value t222795 = get(element(get(G.D7_4105, NM(73), SITE(140624)), 0.0), NM(1), SITE(140625)); set(t222796, NM(919), t222795, SITE(140626)); t222795; }); });
}
return ({ const Value t222797 = self; invoke(t222797, NM(54), SITE(140627), nullptr, uint32_t(0)); });
}
// constructor 135335
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_89210 = c[0]; Value app_89211 = c[1]; 
(void)({ const Value t222859 = el2_89210; set(self, NM(298), t222859, SITE(140680)); t222859; });
(void)({ const Value t222860 = app_89211; set(self, NM(3339), t222860, SITE(140681)); t222860; });
(void)({ const Value t222861 = TX(13389); set(el2_89210, NM(2246), t222861, SITE(140682)); t222861; });
(void)({ const Value t222862 = get(el2_89210, NM(3354), SITE(140683)); set(self, NM(73), t222862, SITE(140684)); t222862; });
(void)({ const Value t222863 = get(el2_89210, NM(2258), SITE(140685)); set(self, NM(212), t222863, SITE(140686)); t222863; });
(void)({ Value t222865 = get(self, NM(73), SITE(140687)); ({ const Value t222864 = Value(function(w15323, "", 1, {app_89211, self}, 2)); set(t222865, NM(3355), t222864, SITE(140688)); t222864; }); });
(void)({ const Value t222866 = self; invoke(t222866, NM(3356), SITE(140689), nullptr, uint32_t(0)); });
return self;
}
// again 136078
Value w15396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223640 = self; invoke(t223640, NM(1254), SITE(141505), nullptr, uint32_t(0)); });
(void)({ const double t223641 = 0.0; set(self, NM(2035), Value(t223641), SITE(141506)); t223641; });
(void)({ const double t223642 = 0.0; set(self, NM(3391), Value(t223642), SITE(141507)); t223642; });
(void)({ const Value t223645 = ({ const Value t223643 = get(self, NM(424), SITE(141508)); ({ const Value t223644[] = {Value(function(w15397, "", 1, {}, 2))}; invoke(t223643, NM(4), SITE(141509), t223644, uint32_t(1)); }); }); set(self, NM(424), t223645, SITE(141510)); t223645; });
double one7_89415 = 0.0;
for (Walk t223646(({ Arr* t223647 = array(1); spread(t223647, get(self, NM(1341), SITE(141511))); Value{t223647}; })); t223646.next();) { Value v_89417 = t223646.now();
if ((({ Value t223648 = get(v_89417, NM(484), SITE(141512)); (num(t223648) - num(get(self, NM(104), SITE(141513)))); }) > 2.5)) {
(void)({ const Value t223649 = self; ({ const Value t223650[] = {v_89417, Value((truthy(({ const double t223651 = one7_89415; one7_89415 = (t223651 + 1.0); t223651; })) ? 0.9 : 2.5))}; invoke(t223649, NM(893), SITE(141514), t223650, uint32_t(2)); }); });
}
}
return undefined;
}
// cue 136498
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89559 = c[0]; Value pri_89560 = c[1]; Value late_89561 = c[2]; Value q2_89562 = c[3]; Value t224317 = c[4]; if (t224317.undef()) t224317 = Value(object()); const Value t224318 = t224317; needObject(t224318); Value t224319 = get(t224318, NM(312), SITE(142116)); if (t224319.undef()) t224319 = Value(0.3); Value far6_89563 = t224319; Value t224320 = get(t224318, NM(718), SITE(142117)); if (t224320.undef()) t224320 = null; Value pan3_89564 = t224320; Value t224321 = get(t224318, NM(218), SITE(142118)); if (t224321.undef()) t224321 = Value(0.0); Value dim10_89565 = t224321; Value t224322 = get(t224318, NM(3405), SITE(142119)); if (t224322.undef()) t224322 = Value(false); Value inHush_89566 = t224322; Value t224323 = get(t224318, NM(2443), SITE(142120)); if (t224323.undef()) t224323 = Value(false); Value layer_89567 = t224323; 
Value many4_89568 = element(({ Value t224324 = G.KIND12_4130; element(t224324, get(c2_89559, NM(1995), SITE(142121))); }), 3.0); Value p_89569 = made(SHAPE(2144), {c2_89559, pri_89560, add(get(self, NM(104), SITE(142122)), late_89561), q2_89562, far6_89563, ({ const Value t224327 = pan3_89564; !t224327.none() ? t224327 : Value(({ double t224326 = ((num(({ const Value t224325 = self; invoke(t224325, NM(1250), SITE(142123), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t224326 * (truthy(many4_89568) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t224329 = ((num(({ const Value t224328 = self; invoke(t224328, NM(1250), SITE(142124), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t224329 * (truthy(many4_89568) ? 0.03 : 0.05)); }))), Value(({ Value t224334 = ({ Value t224333 = add(element(({ Value t224330 = G.KIND12_4130; element(t224330, get(c2_89559, NM(1995), SITE(142125))); }), 0.0), dim10_89565); add(t224333, Value((truthy(many4_89568) ? ({ double t224331 = ((-7.0) + (7.0 * num(q2_89562))); (t224331 + ((num(get(self, NM(3387), SITE(142126))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t224332 = self; invoke(t224332, NM(1250), SITE(142127), nullptr, uint32_t(0)); })))))); }); (num(t224334) - (num(far6_89563) * 5.0)); })), inHush_89566, layer_89567, Value((truthy(many4_89568) ? ({ double t224336 = (3.5 + (10.0 * num(q2_89562))); (t224336 + (2.0 * num(({ const Value t224335 = self; invoke(t224335, NM(1250), SITE(142128), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t224343 = get(self, NM(438), SITE(142133)); Value t224344 = get(c2_89559, NM(1995), SITE(142134)); ({ const Value t224342 = ({ Value t224341 = ({ Value t224338 = get(p_89569, NM(6), SITE(142129)); add(t224338, element(({ Value t224337 = G.KIND12_4130; element(t224337, get(c2_89559, NM(1995), SITE(142130))); }), 1.0)); }); add(t224341, Value((truthy(many4_89568) ? 0.0 : ({ double t224340 = (6.0 * num(({ const Value t224339 = self; invoke(t224339, NM(1250), SITE(142131), nullptr, uint32_t(0)); }))); (t224340 / num(add(Value(0.3), get(self, NM(3386), SITE(142132))))); })))); }); put(t224343, t224344, t224342); t224342; }); });
(void)({ const Value t224345 = get(self, NM(424), SITE(142135)); ({ const Value t224346[] = {p_89569}; invoke(t224345, NM(5), SITE(142136), t224346, uint32_t(1)); }); });
(void)({ const Value t224347 = self; ({ const Value t224348[] = {get(c2_89559, NM(1), SITE(142137))}; invoke(t224347, NM(1189), SITE(142138), t224348, uint32_t(1)); }); });
return undefined;
}
// function 136906
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value e_89762 = c[0]; 
return Value(({ double t225240 = ({ Value t225237 = ({ const Value t225234[] = {e_89762, TX(1891), TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225234, uint32_t(4)); }); (num(t225237) * num(({ const Value t225235 = e_89762; ({ const Value t225236[] = {Value((-1.0)), Value(4.0)}; invoke(t225235, NM(357), SITE(142904), t225236, uint32_t(2)); }); }))); }); (t225240 * (0.5 + (0.5 * num(({ const Value t225238 = e_89762; ({ const Value t225239[] = {Value(20.0), Value(190.0)}; invoke(t225238, NM(374), SITE(142905), t225239, uint32_t(2)); }); }))))); }));
}
// function 136995
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value e_89844 = c[0]; 
return Value(({ double t225794 = ({ Value t225791 = ({ Value t225788 = ({ const Value t225785[] = {e_89844, TX(2339)}; call(G.at11_4146, undefined, t225785, uint32_t(2)); }); add(t225788, Value(({ Value t225787 = get(e_89844, NM(1599), SITE(143171)); (num(t225787) * num(({ const Value t225786[] = {e_89844, TX(2006)}; call(G.at11_4146, undefined, t225786, uint32_t(2)); }))); }))); }); (num(t225791) * num(({ Value t225790 = ({ Value t225789 = get(e_89844, NM(231), SITE(143172)); add(t225789, get(e_89844, NM(3473), SITE(143173))); }); add(t225790, get(e_89844, NM(3472), SITE(143174))); }))); }); (t225794 * num(({ const Value t225792 = e_89844; ({ const Value t225793[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t225792, NM(374), SITE(143175), t225793, uint32_t(3)); }); }))); }));
}
// function 137016
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value e_89863 = c[0]; 
return Value((({ double t225977 = ({ double t225974 = ({ Value t225971 = ({ Value t225970 = ({ const Value t225967 = e_89863; ({ const Value t225968[] = {Value(2200.0)}; invoke(t225967, NM(183), SITE(143241), t225968, uint32_t(1)); }); }); add(t225970, Value((0.3 * num(({ const Value t225969[] = {e_89863, TX(1891), TX(1892)}; call(G.at11_4146, undefined, t225969, uint32_t(3)); }))))); }); (num(t225971) * ((!equal(get(e_89863, NM(63), SITE(143242)), TX(11)) && equal(get(e_89863, NM(1826), SITE(143243)), Value(0.0))) ? 0.0 : 1.0)); }); (t225974 * num(({ const Value t225972 = e_89863; ({ const Value t225973[] = {Value(4.0), Value(10.0)}; invoke(t225972, NM(357), SITE(143244), t225973, uint32_t(2)); }); }))); }); (t225977 * num(({ const Value t225975 = e_89863; ({ const Value t225976[] = {Value(265.0), Value(112.0)}; invoke(t225975, NM(374), SITE(143245), t225976, uint32_t(2)); }); }))); }) * 0.35));
}
// function 137038
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value e_89885 = c[0]; 
return Value((({ Value t226146 = ({ const Value t226145[] = {e_89885, TX(154), TX(13550), TX(6108), TX(13607), TX(1744), TX(2069), TX(13588), TX(13575)}; call(G.at11_4146, undefined, t226145, uint32_t(9)); }); (num(t226146) * (equal(get(e_89885, NM(355), SITE(143316)), TX(13575)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 137052
Value w15664(const Call& c) { (void)c;     Value e_89897 = c[0]; 
return Value(((equal(get(e_89897, NM(398), SITE(143362)), TX(144)) || equal(get(e_89897, NM(398), SITE(143363)), TX(1400))) ? 0.35 : 0.0));
}
// function 137057
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value e_89901 = c[0]; 
return Value(({ Value t226223 = ({ const Value t226219[] = {e_89901}; call(G.big2_4155, undefined, t226219, uint32_t(1)); }); (num(t226223) * ({ double t226222 = ({ double t226221 = ({ double t226220 = (0.35 * num(get(e_89901, NM(300), SITE(143366)))); (t226220 + (0.9 * num(get(e_89901, NM(231), SITE(143367))))); }); (t226221 + (0.8 * num(get(e_89901, NM(3473), SITE(143368))))); }); (t226222 + (0.5 * num(get(e_89901, NM(3472), SITE(143369))))); })); }));
}
// function 137069
Value w15682(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89914 = c.fn->held_()[0]; const Value b_89915 = c.fn->held_()[1]; const Value t_89916 = c.fn->held_()[2];  Value e_89917 = c[0]; 
return Value(({ double t226328 = ({ Value t226326 = ({ const Value t226324[] = {e_89917, a2_89914, b_89915, Value(0.4)}; call(G.hours_4147, undefined, t226324, uint32_t(4)); }); (num(t226326) * num(({ const Value t226325[] = {get(e_89917, NM(84), SITE(143417)), t_89916, add(t_89916, Value(5.0))}; call(G.up3_4144, undefined, t226325, uint32_t(3)); }))); }); (t226328 * (1.0 - num(({ const Value t226327[] = {Value((num(get(e_89917, NM(83), SITE(143418))) * 4.0))}; call(G.lim3_4143, undefined, t226327, uint32_t(1)); })))); }));
}
// function 137168
Value w15722(const Call& c) { (void)c;     Value e_89963 = c[0]; 
return Value(({ double t226454 = ({ double t226453 = ({ double t226450 = ({ double t226447 = (truthy(({ const Value t226443 = e_89963; ({ const Value t226444[] = {TX(143)}; invoke(t226443, NM(6), SITE(143465), t226444, uint32_t(1)); }); })) ? 0.15 : 1.0); (t226447 * num(({ const Value t226445 = e_89963; ({ const Value t226446[] = {TX(198), TX(13551)}; invoke(t226445, NM(6), SITE(143466), t226446, uint32_t(2)); }); }))); }); (t226450 * num(({ const Value t226448 = e_89963; ({ const Value t226449[] = {Value((-2.0)), Value(4.0)}; invoke(t226448, NM(357), SITE(143467), t226449, uint32_t(2)); }); }))); }); (t226453 * num(({ const Value t226451 = e_89963; ({ const Value t226452[] = {Value(70.0), Value(225.0)}; invoke(t226451, NM(374), SITE(143468), t226452, uint32_t(2)); }); }))); }); (t226454 * (truthy(get(e_89963, NM(2914), SITE(143469))) ? 1.1 : 0.8)); }));
}
// function 137245
Value w15795(const Call& c) { (void)c;     Value e_90036 = c[0]; 
return Value((({ Value t226951 = ({ const Value t226947 = e_90036; ({ const Value t226948[] = {TX(7673)}; invoke(t226947, NM(6), SITE(143741), t226948, uint32_t(1)); }); }); (num(t226951) * ({ double t226950 = (num(get(e_90036, NM(3472), SITE(143742))) * 1.8); (t226950 + ({ double t226949 = (0.5 * num(get(e_90036, NM(3474), SITE(143743)))); (t226949 * num(get(e_90036, NM(231), SITE(143744)))); })); })); }) * 1.2));
}
// function 137276
Value w15823(const Call& c) { (void)c;     Value e_90064 = c[0]; 
return Value((({ double t227147 = ({ Value t227144 = ({ const Value t227140 = e_90064; ({ const Value t227141[] = {TX(13564), TX(2031)}; invoke(t227140, NM(6), SITE(143850), t227141, uint32_t(2)); }); }); (num(t227144) * num(({ const Value t227142 = e_90064; ({ const Value t227143[] = {Value((-2.0)), Value(3.0)}; invoke(t227142, NM(357), SITE(143851), t227143, uint32_t(2)); }); }))); }); (t227147 * num(add(Value(0.3), ({ const Value t227145 = e_90064; ({ const Value t227146[] = {Value(35.0), Value(200.0)}; invoke(t227145, NM(374), SITE(143852), t227146, uint32_t(2)); }); })))); }) * 1.4));
}
// function 137278
Value w15825(const Call& c) { (void)c;     Value e_90066 = c[0]; 
return Value((({ double t227162 = ({ Value t227159 = ({ Value t227156 = get(e_90066, NM(300), SITE(143856)); add(t227156, Value((0.6 * num(get(e_90066, NM(3473), SITE(143857)))))); }); (num(t227159) * num(({ const Value t227157 = e_90066; ({ const Value t227158[] = {TX(2031), TX(13564)}; invoke(t227157, NM(6), SITE(143858), t227158, uint32_t(2)); }); }))); }); (t227162 * num(({ const Value t227160 = e_90066; ({ const Value t227161[] = {Value(70.0), Value(215.0)}; invoke(t227160, NM(374), SITE(143859), t227161, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137487
Value w15877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_90164 = c[0]; 
return ({ const Value t227731 = ({ Value t227729 = G.HOUSES_4174; element(t227729, get(i_90164, NM(149), SITE(144283))); }); !truthy(t227731) ? t227731 : Value((std::fabs(({ Value t227730 = get(i_90164, NM(64), SITE(144284)); (num(t227730) - num(get(self, NM(1716), SITE(144285)))); })) < 2600.0)); });
}
// fadeOut 138228
Value w15969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_90538 = c[0]; Value s2_90539 = c[1]; 
if (truthy(get(b_90538, NM(603), SITE(145557)))) {
{ try {
Value a2_90540 = get(get(self, NM(3433), SITE(145558)), NM(3434), SITE(145559));
(void)({ const Value t229076 = get(get(b_90538, NM(603), SITE(145560)), NM(603), SITE(145561)); ({ const Value t229077[] = {Value(0.0), a2_90540, Value((num(s2_90539) / 3.0))}; invoke(t229076, NM(3436), SITE(145562), t229077, uint32_t(3)); }); });
(void)({ const Value t229078 = get(b_90538, NM(824), SITE(145563)); ({ const Value t229079[] = {add(a2_90540, Value((num(s2_90539) * 1.6)))}; invoke(t229078, NM(924), SITE(145564), t229079, uint32_t(1)); }); });
}
 catch (Thrown& t229075) { (void)t229075; 
} }
}
return undefined;
}
// sound 138682
static Sleeper g16022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_90706 = c[0]; 
if (!truthy(({ const Value t229721 = self; invoke(t229721, NM(768), SITE(146242), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t229722 = self; invoke(t229722, NM(3263), SITE(146243), nullptr, uint32_t(0)); });
Value c2_90707 = get(self, NM(3433), SITE(146244)); Value p_90708 = get(v_90706, NM(584), SITE(146245)); Value t0_90709 = get(self, NM(104), SITE(146246)); Value buf2_90710 = (co_await Wait{({ const Value t229723 = self; ({ const Value t229724[] = {get(v_90706, NM(117), SITE(146247))}; invoke(t229723, NM(3456), SITE(146248), t229724, uint32_t(1)); }); })});
if (truthy(({ const Value t229728 = ({ const Value t229726 = ({ const bool t229725 = (!truthy(buf2_90710) || !equal(c2_90707, get(self, NM(3433), SITE(146249)))); t229725 ? Value(t229725) : get(v_90706, NM(2029), SITE(146250)); }); truthy(t229726) ? t229726 : Value(((num(get(self, NM(104), SITE(146251))) - num(t0_90709)) > 0.8)); }); truthy(t229728) ? t229728 : Value(!truthy(({ const Value t229727 = self; invoke(t229727, NM(768), SITE(146252), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_90711 = ({ const Value t229729 = c2_90707; invoke(t229729, NM(3457), SITE(146253), nullptr, uint32_t(0)); }); Value f3_90712 = ({ const Value t229730 = c2_90707; invoke(t229730, NM(3453), SITE(146254), nullptr, uint32_t(0)); }); Value g_90713 = ({ const Value t229731 = c2_90707; invoke(t229731, NM(3452), SITE(146255), nullptr, uint32_t(0)); }); Value a2_90714 = add(get(c2_90707, NM(3434), SITE(146256)), Value(0.005));
(void)({ const Value t229732 = buf2_90710; set(s2_90711, NM(1643), t229732, SITE(146257)); t229732; });
(void)({ const Value t229733 = TX(13543); set(f3_90712, NM(68), t229733, SITE(146258)); t229733; });
(void)({ const Value t229734 = s2_90711; ({ const Value t229735[] = {f3_90712}; invoke(t229734, NM(3444), SITE(146259), t229735, uint32_t(1)); }); });
(void)({ const Value t229736 = s2_90711; set(v_90706, NM(824), t229736, SITE(146260)); t229736; });
(void)({ const Value t229737 = g_90713; set(v_90706, NM(603), t229737, SITE(146261)); t229737; });
Value last3_90715 = f3_90712; Box* extra2_90716 = box(Value(array()));
if (truthy(get(p_90708, NM(6), SITE(146262)))) {
{
Value w_90717 = ({ const Value t229738 = self; ({ const Value t229739[] = {v_90706}; invoke(t229738, NM(3551), SITE(146263), t229739, uint32_t(1)); }); }); Value f22_90718 = ({ const Value t229740 = c2_90707; invoke(t229740, NM(3453), SITE(146264), nullptr, uint32_t(0)); }); Value n3_90719 = ({ Value t229742; t229742 = ({ const Value t229743 = c2_90707; const Value t229744 = get(t229743, NM(3462), SITE(146265)); if (t229744.none()) goto L229741; call(t229744, t229743, nullptr, uint32_t(0)); }); L229741: t229742; }); Value e_90720 = ({ const Value t229745 = c2_90707; invoke(t229745, NM(3452), SITE(146266), nullptr, uint32_t(0)); }); Value i_90721 = ({ const Value t229746 = get(p_90708, NM(447), SITE(146267)); truthy(t229746) ? t229746 : Value(0.004); }); Value gr_90722 = ({ const Value t229747 = c2_90707; invoke(t229747, NM(3453), SITE(146268), nullptr, uint32_t(0)); });
(void)({ const Value t229748 = TX(13543); set(f22_90718, NM(68), t229748, SITE(146269)); t229748; });
(void)({ const Value t229749 = TX(13665); set(gr_90722, NM(68), t229749, SITE(146270)); t229749; });
(void)({ Value t229754 = get(gr_90722, NM(3454), SITE(146274)); ({ const double t229753 = (truthy(({ Value t229751; t229751 = ({ const Value t229752 = get(get(self, NM(3521), SITE(146271)), NM(599), SITE(146272)); if (t229752.none()) goto L229750; get(t229752, NM(3486), SITE(146273)); }); L229750: t229751; })) ? 260.0 : 420.0); set(t229754, NM(475), Value(t229753), SITE(146275)); t229753; }); });
(void)({ const double t229755 = 0.8; set(get(gr_90722, NM(1135), SITE(146276)), NM(475), Value(t229755), SITE(146277)); t229755; });
(void)({ Value t229757 = get(gr_90722, NM(603), SITE(146279)); ({ const Value t229756 = get(w_90717, NM(3548), SITE(146278)); set(t229757, NM(475), t229756, SITE(146280)); t229756; }); });
(void)({ Value t229760 = get(f3_90712, NM(1135), SITE(146283)); ({ const double t229759 = ({ const double t229758 = (-6.02); set(get(f22_90718, NM(1135), SITE(146281)), NM(475), Value(t229758), SITE(146282)); t229758; }); set(t229760, NM(475), Value(t229759), SITE(146284)); t229759; }); });
(void)({ Value t229764 = get(f3_90712, NM(3454), SITE(146288)); ({ const Value t229763 = ({ Value t229762 = get(f22_90718, NM(3454), SITE(146286)); ({ const Value t229761 = get(w_90717, NM(166), SITE(146285)); set(t229762, NM(475), t229761, SITE(146287)); t229761; }); }); set(t229764, NM(475), t229763, SITE(146289)); t229763; }); });
(void)({ const Value t229765 = f3_90712; ({ const Value t229766[] = {f22_90718}; invoke(t229765, NM(3444), SITE(146290), t229766, uint32_t(1)); }); });
(void)({ const Value t229767 = f22_90718; ({ const Value t229768[] = {gr_90722}; invoke(t229767, NM(3444), SITE(146291), t229768, uint32_t(1)); }); });
(void)({ const Value t229769 = gr_90722; ({ const Value t229770[] = {g_90713}; invoke(t229769, NM(3444), SITE(146292), t229770, uint32_t(1)); }); });
(void)({ Value t229772 = get(s2_90711, NM(3458), SITE(146294)); ({ const Value t229771 = get(w_90717, NM(1569), SITE(146293)); set(t229772, NM(475), t229771, SITE(146295)); t229771; }); });
(void)({ const Value t229773 = get(g_90713, NM(603), SITE(146296)); ({ const Value t229774[] = {Value(0.0), a2_90714}; invoke(t229773, NM(3459), SITE(146297), t229774, uint32_t(2)); }); });
(void)({ const Value t229775 = get(g_90713, NM(603), SITE(146298)); ({ const Value t229776[] = {({ const Value t229777[] = {get(w_90717, NM(883), SITE(146299))}; call(G.db2_4179, undefined, t229777, uint32_t(1)); }), add(a2_90714, i_90721)}; invoke(t229775, NM(3460), SITE(146300), t229776, uint32_t(2)); }); });
if (truthy(get(p_90708, NM(447), SITE(146301)))) {
{
Value end_90723 = add(a2_90714, Value(({ Value t229778 = get(buf2_90710, NM(3461), SITE(146302)); (num(t229778) / num(get(w_90717, NM(1569), SITE(146303)))); })));
(void)({ const Value t229779 = get(g_90713, NM(603), SITE(146304)); ({ const Value t229780[] = {Value(0.0), Value((num(end_90723) - num(i_90721))), Value((num(i_90721) / 3.0))}; invoke(t229779, NM(3436), SITE(146305), t229780, uint32_t(3)); }); });
(void)({ const double t229781 = (num(end_90723) - num(i_90721)); set(v_90706, NM(3552), Value(t229781), SITE(146306)); t229781; });
}
}
if (truthy(n3_90719)) {
(void)({ Value t229783 = get(n3_90719, NM(718), SITE(146308)); ({ const Value t229782 = get(w_90717, NM(718), SITE(146307)); set(t229783, NM(475), t229782, SITE(146309)); t229782; }); });
}
(void)({ Value t229786 = get(e_90720, NM(603), SITE(146311)); ({ const Value t229785 = ({ const Value t229784[] = {get(w_90717, NM(468), SITE(146310))}; call(G.db2_4179, undefined, t229784, uint32_t(1)); }); set(t229786, NM(475), t229785, SITE(146312)); t229785; }); });
if (truthy(n3_90719)) {
(void)({ const Value t229787 = g_90713; ({ const Value t229788[] = {n3_90719}; invoke(t229787, NM(3444), SITE(146313), t229788, uint32_t(1)); }); });
}
(void)({ const Value t229790 = ({ const Value t229789 = n3_90719; truthy(t229789) ? t229789 : g_90713; }); ({ const Value t229791[] = {get(self, NM(2048), SITE(146314))}; invoke(t229790, NM(3444), SITE(146315), t229791, uint32_t(1)); }); });
(void)({ const Value t229792 = g_90713; ({ const Value t229793[] = {e_90720}; invoke(t229792, NM(3444), SITE(146316), t229793, uint32_t(1)); }); });
(void)({ const Value t229794 = e_90720; ({ const Value t229795[] = {({ const Value t229796 = self; invoke(t229796, NM(1563), SITE(146317), nullptr, uint32_t(0)); })}; invoke(t229794, NM(3444), SITE(146318), t229795, uint32_t(1)); }); });
(void)({ const Value t229797 = made(SHAPE(2207), {f3_90712, f22_90718, n3_90719, e_90720}); set(v_90706, NM(3554), t229797, SITE(146319)); t229797; });
(void)({ const Value t229798 = add(add(get(self, NM(104), SITE(146320)), i_90721), Value(0.05)); set(v_90706, NM(1802), t229798, SITE(146321)); t229798; });
(void)(extra2_90716->v = listed({f22_90718, gr_90722, n3_90719, e_90720}));
}
} else {
{
(void)({ Value t229800 = get(s2_90711, NM(3458), SITE(146323)); ({ const Value t229799 = get(p_90708, NM(1569), SITE(146322)); set(t229800, NM(475), t229799, SITE(146324)); t229799; }); });
if (truthy(get(p_90708, NM(417), SITE(146325)))) {
{
(void)({ const Value t229801 = get(s2_90711, NM(3458), SITE(146326)); ({ const Value t229802[] = {Value((num(get(p_90708, NM(1569), SITE(146327))) * 1.12)), a2_90714}; invoke(t229801, NM(3459), SITE(146328), t229802, uint32_t(2)); }); });
(void)({ const Value t229803 = get(s2_90711, NM(3458), SITE(146329)); ({ const Value t229804[] = {Value((num(get(p_90708, NM(1569), SITE(146330))) * 0.84)), add(a2_90714, Value((num(get(buf2_90710, NM(3461), SITE(146331))) * 0.8)))}; invoke(t229803, NM(3460), SITE(146332), t229804, uint32_t(2)); }); });
}
}
(void)({ Value t229807 = get(f3_90712, NM(3454), SITE(146339)); ({ const double t229806 = (truthy(get(self, NM(897), SITE(146338))) ? (truthy(({ const Value t229805 = get(p_90708, NM(2224), SITE(146333)); truthy(t229805) ? t229805 : Value(equal(get(p_90708, NM(117), SITE(146334)), TX(1120))); })) ? 2700.0 : 420.0) : (truthy(get(p_90708, NM(766), SITE(146337))) ? f4495(get(p_90708, NM(766), SITE(146335)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_90708, NM(312), SITE(146336)))), 1.7)) + 900.0))); set(t229807, NM(475), Value(t229806), SITE(146340)); t229806; }); });
(void)({ const Value t229808 = get(g_90713, NM(603), SITE(146341)); ({ const Value t229809[] = {Value(0.0), a2_90714}; invoke(t229808, NM(3459), SITE(146342), t229809, uint32_t(2)); }); });
(void)({ const Value t229810 = get(g_90713, NM(603), SITE(146343)); ({ const Value t229811[] = {({ const Value t229812[] = {get(p_90708, NM(883), SITE(146344))}; call(G.db2_4179, undefined, t229812, uint32_t(1)); }), add(a2_90714, Value(0.004))}; invoke(t229810, NM(3460), SITE(146345), t229811, uint32_t(2)); }); });
(void)({ const Value t229813 = f3_90712; ({ const Value t229814[] = {g_90713}; invoke(t229813, NM(3444), SITE(146346), t229814, uint32_t(1)); }); });
Value end_90724 = g_90713;
if (truthy(({ const Value t229815 = get(c2_90707, NM(3462), SITE(146347)); !truthy(t229815) ? t229815 : Value((std::fabs(num(get(p_90708, NM(718), SITE(146348)))) > 0.04)); }))) {
{
(void)(end_90724 = ({ const Value t229816 = c2_90707; invoke(t229816, NM(3462), SITE(146349), nullptr, uint32_t(0)); }));
(void)({ Value t229818 = get(end_90724, NM(718), SITE(146351)); ({ const Value t229817 = get(p_90708, NM(718), SITE(146350)); set(t229818, NM(475), t229817, SITE(146352)); t229817; }); });
(void)({ const Value t229819 = g_90713; ({ const Value t229820[] = {end_90724}; invoke(t229819, NM(3444), SITE(146353), t229820, uint32_t(1)); }); });
(void)(extra2_90716->v = listed({end_90724}));
}
}
(void)({ const Value t229821 = end_90724; ({ const Value t229822[] = {get(self, NM(2048), SITE(146354))}; invoke(t229821, NM(3444), SITE(146355), t229822, uint32_t(1)); }); });
Value hall3_90725 = ({ const Value t229823 = regex(TX(13667), ""); ({ const Value t229824[] = {({ Value t229826; t229826 = ({ const Value t229827 = get(get(self, NM(3521), SITE(146356)), NM(599), SITE(146357)); if (t229827.none()) goto L229825; get(t229827, NM(3487), SITE(146358)); }); L229825: t229826; })}; invoke(t229823, NM(196), SITE(146359), t229824, uint32_t(1)); }); });
if (truthy(({ const Value t229829 = ({ const bool t229828 = less(get(p_90708, NM(766), SITE(146360)), Value(40.0), 1); t229828 ? Value(t229828) : hall3_90725; }); !truthy(t229829) ? t229829 : Value(!truthy(get(self, NM(897), SITE(146361)))); }))) {
{
Value e_90726 = ({ const Value t229830 = c2_90707; invoke(t229830, NM(3452), SITE(146362), nullptr, uint32_t(0)); });
(void)({ Value t229840 = get(e_90726, NM(603), SITE(146368)); ({ const Value t229839 = ({ const Value t229831[] = {({ Value t229838 = get(({ Value t229836 = G.ECHO_4170; element(t229836, ({ const Value t229835 = ({ Value t229833; t229833 = ({ const Value t229834 = get(get(self, NM(3521), SITE(146363)), NM(599), SITE(146364)); if (t229834.none()) goto L229832; get(t229834, NM(3487), SITE(146365)); }); L229832: t229833; }); truthy(t229835) ? t229835 : TX(198); })); }), NM(468), SITE(146366)); add(t229838, Value((7.0 * std::log10((({ double t229837 = (truthy(hall3_90725) ? 14.0 : 1.0); Jmax(t229837, num(get(p_90708, NM(766), SITE(146367)))); }) / 300.0))))); })}; call(G.db2_4179, undefined, t229831, uint32_t(1)); }); set(t229840, NM(475), t229839, SITE(146369)); t229839; }); });
(void)({ const Value t229841 = g_90713; ({ const Value t229842[] = {e_90726}; invoke(t229841, NM(3444), SITE(146370), t229842, uint32_t(1)); }); });
(void)({ const Value t229843 = e_90726; ({ const Value t229844[] = {({ const Value t229845 = self; invoke(t229845, NM(1563), SITE(146371), nullptr, uint32_t(0)); })}; invoke(t229843, NM(3444), SITE(146372), t229844, uint32_t(1)); }); });
(void)({ const Value t229846 = extra2_90716->v; ({ const Value t229847[] = {e_90726}; invoke(t229846, NM(5), SITE(146373), t229847, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t229848 = Value(function(w16023, "", 0, {s2_90711, f3_90712, g_90713, Value(reinterpret_cast<uint64_t>(extra2_90716), 0)}, 2)); set(s2_90711, NM(3464), t229848, SITE(146374)); t229848; });
(void)({ const Value t229849 = s2_90711; ({ const Value t229850[] = {a2_90714}; invoke(t229849, NM(912), SITE(146375), t229850, uint32_t(1)); }); });
co_return undefined;
}
Value w16022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say5 139717
Value f16152(Value s3_91210) { 
return made(SHAPE(2235), {s3_91210});
}
// function 139793
Value w16156(const Call& c) { (void)c;     Value a2_91225 = c[0]; 
return get(a2_91225, NM(2443), SITE(147727));
}
// drift 141474
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_92141 = c[0]; Value v_92142 = c[1]; Value dt_92143 = c[2]; Value hold4_92144 = c[3]; Value s2_92145 = c[4]; Value goes2_92146 = c[5]; 
double way2_92147 = std::fabs(num(v_92142)); double dir_92148 = Jsign(num(v_92142));
if (((way2_92147 < 0.02) || less(dt_92143, Value(0.0), 2))) {
{
(void)({ const double t233650 = ({ const double t233649 = 0.0; set(self, NM(580), Value(t233649), SITE(149736)); t233649; }); set(self, NM(832), Value(t233650), SITE(149737)); t233650; });
if ((std::fabs(({ Value t233651 = get(self, NM(67), SITE(149738)); (num(t233651) - f16309(d_92141, goes2_92146)); })) < 0.001)) {
(void)({ const double t233652 = f16309(d_92141, goes2_92146); set(self, NM(67), Value(t233652), SITE(149739)); t233652; });
}
(void)({ const Value t233653 = get(self, NM(67), SITE(149740)); set(self, NM(833), t233653, SITE(149741)); t233653; });
return undefined;
}
}
{ double left_92154 = Jmin(num(dt_92143), 0.5);
for (; (left_92154 > 0.000001); (void)(left_92154 = (left_92154 - 0.01))) {
{
double h4_92155 = Jmin(0.01, left_92154); double x_92156 = (num(d_92141) - (num(v_92142) * left_92154)); double L2_92157 = (truthy(({ const Value t233655 = goes2_92146; !truthy(t233655) ? t233655 : Value(((x_92156 * Jsign(num(v_92142))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_92156 * Jsign(num(v_92142))))) : 120.0); double need3_92158 = ((5.2 * std::fabs(({ double t233657 = f16309(Value((truthy(({ const Value t233656 = goes2_92146; !truthy(t233656) ? t233656 : Value(((x_92156 * num(v_92142)) < 0.0)); })) ? 0.0 : (x_92156 + (num(v_92142) * G.EYE5_4254)))), goes2_92146); (t233657 - num(get(self, NM(67), SITE(149742)))); }))) * Jpow((way2_92147 / L2_92157), 2.0)); double most_92159 = Jmax(({ double t233658 = (9.81 * num(hold4_92144)); (t233658 * (1.0 - (0.4 * num(get(self, NM(1269), SITE(149743)))))); }), Jmin(30.0, need3_92158));
Value a2_92160 = ({ const Value t233659[] = {Value(({ double t233664 = (2.0 * ({ double t233662 = ({ double t233660 = f16310(x_92156, dir_92148, way2_92147, goes2_92146); (t233660 - num(get(self, NM(67), SITE(149744)))); }); (t233662 - ({ Value t233661 = get(self, NM(832), SITE(149745)); (num(t233661) * G.EYE5_4254); })); })); (t233664 / ({ double t233663 = G.EYE5_4254; (t233663 * G.EYE5_4254); })); })), Value((-most_92159)), Value(most_92159)}; call(G.clamp23_4255, undefined, t233659, uint32_t(3)); });
(void)({ const Value t233665 = self; const Value t233667 = get(t233665, NM(580), SITE(149746)); const Value t233668 = add(t233667, ({ const Value t233669[] = {Value((num(a2_92160) - num(get(self, NM(580), SITE(149747))))), Value(((-48.0) * h4_92155)), Value((48.0 * h4_92155))}; call(G.clamp23_4255, undefined, t233669, uint32_t(3)); })); set(t233665, NM(580), t233668, SITE(149748)); t233668; });
(void)({ const Value t233672 = ({ const Value t233670[] = {({ Value t233671 = get(self, NM(832), SITE(149749)); add(t233671, Value((num(get(self, NM(580), SITE(149750))) * h4_92155))); }), Value(((-0.38) * way2_92147)), Value((0.38 * way2_92147))}; call(G.clamp23_4255, undefined, t233670, uint32_t(3)); }); set(self, NM(832), t233672, SITE(149751)); t233672; });
(void)({ const Value t233673 = self; const Value t233675 = get(t233673, NM(67), SITE(149752)); const Value t233676 = add(t233675, Value((num(get(self, NM(832), SITE(149753))) * h4_92155))); set(t233673, NM(67), t233676, SITE(149754)); t233676; });
if (less(get(self, NM(67), SITE(149755)), Value((-0.9)), 0)) {
{
(void)({ const double t233677 = (-0.9); set(self, NM(67), Value(t233677), SITE(149756)); t233677; });
(void)({ const double t233678 = Jmax(0.0, num(get(self, NM(832), SITE(149757)))); set(self, NM(832), Value(t233678), SITE(149758)); t233678; });
}
}
}
} }
if (((!truthy(goes2_92146) && (std::fabs(num(get(self, NM(67), SITE(149759)))) < 0.004)) && (std::fabs(num(get(self, NM(832), SITE(149760)))) < 0.02))) {
(void)({ const double t233681 = ({ const double t233680 = ({ const double t233679 = 0.0; set(self, NM(580), Value(t233679), SITE(149761)); t233679; }); set(self, NM(832), Value(t233680), SITE(149762)); t233680; }); set(self, NM(67), Value(t233681), SITE(149763)); t233681; });
}
(void)({ const Value t233682 = get(self, NM(67), SITE(149764)); set(self, NM(833), t233682, SITE(149765)); t233682; });
{
double z_92161 = (30.0 - num(get(self, NM(67), SITE(149766)))); double D9_92162 = std::fabs(num(d_92141)); double hi_92163 = (((D9_92162 > 74.0) && less(Value(D9_92162), get(G.STOP_553, NM(80), SITE(149768)), 0)) ? ((30.0 - ({ Value t233684 = ({ const Value t233683[] = {d_92141}; call(G.slip_554, undefined, t233683, uint32_t(1)); }); (num(t233684) * num(get(G.STOP_553, NM(833), SITE(149767)))); })) + 2.4) : 40.0); Value near13_92164 = ({ const Value t233685[] = {({ const Value t233686 = get(self, NM(30), SITE(149769)); ({ const Value t233687[] = {s2_92145}; invoke(t233686, NM(98), SITE(149770), t233687, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t233685, uint32_t(1)); }); double out8_92165 = (less(get(self, NM(67), SITE(149771)), Value(0.5), 0) ? 0.0 : ({ double t233689 = Jmin(((z_92161 + 0.85) - hi_92163), ((num(near13_92164) - z_92161) + 0.85)); Jmax(t233689, ((num(({ const Value t233688[] = {d_92141}; call(G.tarmac_869, undefined, t233688, uint32_t(1)); })) - z_92161) + 0.85)); }));
(void)({ const Value t233691 = ({ const Value t233690[] = {Value((out8_92165 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4255, undefined, t233690, uint32_t(3)); }); set(self, NM(1269), t233691, SITE(149772)); t233691; });
}
return undefined;
}
// put 141888
Value w16337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92290 = c[0]; Value v_92291 = c[1]; 
if (truthy(({ const bool t234116 = equal(k_92290, TX(13757)); !t234116 ? Value(t234116) : get(self, NM(101), SITE(150167)); }))) {
{
Value a2_92292 = ({ const Value t234118 = ({ Value t234117 = G.SHARE3_4280; element(t234117, get(get(self, NM(162), SITE(150168)), NM(560), SITE(150169))); }); !t234118.none() ? t234118 : Value(0.85); }); Value b_92293 = ({ const Value t234119 = element(G.SHARE3_4280, v_92291); !t234119.none() ? t234119 : Value(0.85); });
if (less(b_92293, a2_92292, 0)) {
(void)({ const Value t234121 = get(({ const Value t234120[] = {get(self, NM(101), SITE(150170))}; call(G.liveOf_1580, undefined, t234120, uint32_t(1)); }), NM(560), SITE(150171)); ({ const Value t234122[] = {Value((num(b_92293) / num(a2_92292)))}; invoke(t234121, NM(320), SITE(150172), t234122, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t234123 = (equal(k_92290, TX(1745)) && !equal(v_92291, get(get(self, NM(162), SITE(150173)), NM(63), SITE(150174)))); !t234123 ? Value(t234123) : get(self, NM(101), SITE(150175)); }))) {
(void)({ const Value t234124 = self; ({ const Value t234125[] = {Value(true)}; invoke(t234124, NM(54), SITE(150176), t234125, uint32_t(1)); }); });
}
(void)({ const Value t234126 = v_92291; put(get(self, NM(162), SITE(150177)), k_92290, t234126); t234126; });
(void)({ const Value t234127 = get(get(self, NM(3339), SITE(150178)), NM(1497), SITE(150179)); ({ const Value t234128[] = {TX(13751), get(self, NM(162), SITE(150180))}; invoke(t234127, NM(162), SITE(150181), t234128, uint32_t(2)); }); });
if (isIn(k_92290, G.TOUR_4279)) {
(void)({ const Value t234129 = null; set(self, NM(513), t234129, SITE(150182)); t234129; });
}
if (equal(k_92290, TX(13752))) {
(void)({ const Value t234130 = null; set(self, NM(82), t234130, SITE(150183)); t234130; });
}
if (equal(k_92290, TX(13754))) {
{
(void)({ Value t234132; t234132 = ({ const Value t234133 = get(self, NM(2140), SITE(150184)); if (t234133.none()) goto L234131; ({ const Value t234134[] = {v_92291}; invoke(t234133, NM(427), SITE(150185), t234134, uint32_t(1)); }); }); L234131: t234132; });
(void)({ const Value t234135 = self; invoke(t234135, NM(1199), SITE(150186), nullptr, uint32_t(0)); });
if ((equal(v_92291, Value(G.LIVE2_1284)) && !truthy(get(get(self, NM(162), SITE(150187)), NM(82), SITE(150188))))) {
(void)({ const Value t234136 = null; set(self, NM(82), t234136, SITE(150189)); t234136; });
}
}
}
if (isIn(k_92290, G.OWN4_1287)) {
(void)({ Value t234138; t234138 = ({ const Value t234139 = get(self, NM(2140), SITE(150190)); if (t234139.none()) goto L234137; ({ const Value t234140[] = {get(self, NM(162), SITE(150191))}; invoke(t234139, NM(1696), SITE(150192), t234140, uint32_t(1)); }); }); L234137: t234138; });
}
if (equal(k_92290, TX(13755))) {
{
(void)({ const Value t234141 = ({ 0.0; undefined; }); set(self, NM(884), t234141, SITE(150193)); t234141; });
(void)({ const Value t234142 = null; set(self, NM(101), t234142, SITE(150194)); t234142; });
}
}
if (equal(k_92290, TX(1745))) {
{
if (!truthy(element(G.LANDS_3021, v_92291))) {
(void)({ const double t234143 = 0.0; set(get(self, NM(162), SITE(150195)), NM(63), Value(t234143), SITE(150196)); t234143; });
}
(void)({ const Value t234146 = ({ const Value t234145 = ({ Value t234144 = get(self, NM(1362), SITE(150197)); element(t234144, get(self, NM(1), SITE(150198))); }); truthy(t234145) ? t234145 : Value(object()); }); set(self, NM(619), t234146, SITE(150199)); t234146; });
(void)({ const Value t234148 = ({ const Value t234147 = get(get(self, NM(619), SITE(150200)), NM(64), SITE(150201)); !t234147.none() ? t234147 : Value(1200.0); }); set(self, NM(1716), t234148, SITE(150202)); t234148; });
(void)({ const Value t234150 = ({ const Value t234149 = get(get(self, NM(619), SITE(150203)), NM(3194), SITE(150204)); !t234149.none() ? t234149 : Value(0.0); }); set(self, NM(3194), t234150, SITE(150205)); t234150; });
(void)({ const Value t234151 = null; set(self, NM(101), t234151, SITE(150206)); t234151; });
(void)({ const Value t234152 = null; set(self, NM(82), t234152, SITE(150207)); t234152; });
(void)({ const Value t234153 = self; ({ const Value t234154[] = {Value(true)}; invoke(t234153, NM(54), SITE(150208), t234154, uint32_t(1)); }); });
}
}
return undefined;
}
// out 142091
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234341 = ({ Value t234339; t234339 = ({ const Value t234340 = get(self, NM(852), SITE(150487)); if (t234340.none()) goto L234338; get(t234340, NM(1696), SITE(150488)); }); L234338: t234339; }); truthy(t234341) ? t234341 : null; });
}
// d 142458
double f16398(Value m4_92545, bool mph_92483) { 
return (num(m4_92545) / (mph_92483 ? 1609.34 : 1000.0));
}
// the 143931
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value i_92867 = c[0]; Value lent2_92868 = c[1]; 
return ({ const Value t235998 = ({ const bool t235996 = !truthy(lent2_92868); !t235996 ? Value(t235996) : ({ const Value t235995[] = {i_92867}; call(G.given_4351, undefined, t235995, uint32_t(1)); }); }); truthy(t235998) ? t235998 : add(TX(3097), ({ const Value t235997[] = {i_92867}; call(G.carName_4350, undefined, t235997, uint32_t(1)); })); });
}
// mixJob 145593
Value w16809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93418 = c[0]; Value c2_93419 = c[1]; Value who4_93420 = c[2]; 
return made(SHAPE(2318), {(equal(who4_93420, TX(2726)) ? Value(0.0) : ({ const Value t237674[] = {Value((1.6 * num(get(element(G.HANDS_4368, who4_93420), NM(1569), SITE(153504)))))}; call(G.round52_4334, undefined, t237674, uint32_t(1)); })), (equal(who4_93420, TX(2726)) ? (truthy(({ Value t237677; t237677 = ({ const Value t237678 = c2_93419; if (t237678.none()) goto L237676; get(t237678, NM(1849), SITE(153506)); }); L237676: t237677; })) ? Value(0.03) : ({ const Value t237675[] = {Value((0.4 * (1.0 - (num(get(s2_93418, NM(1899), SITE(153505))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4329, undefined, t237675, uint32_t(3)); })) : Value((equal(who4_93420, TX(2732)) ? 0.01 : 0.2)))});
}
// isThere 145735
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93450 = c[0]; Value q2_93451 = c[1]; Value car3_93452 = c[2]; 
return Value((((!!truthy(get(q2_93451, NM(1430), SITE(153571))) && ({ Value t237746 = ({ Value t237743; t237743 = ({ const Value t237744 = get(get(s2_93450, NM(1852), SITE(153572)), NM(1978), SITE(153573)); if (t237744.none()) goto L237742; get(t237744, NM(30), SITE(153574)); }); L237742: t237743; }); equal(t237746, ({ const Value t237745[] = {s2_93450}; call(G.stamp2_4429, undefined, t237745, uint32_t(1)); })); })) && ({ Value t237747 = get(get(get(s2_93450, NM(1852), SITE(153575)), NM(1978), SITE(153576)), NM(63), SITE(153577)); equal(t237747, get(q2_93451, NM(1430), SITE(153578))); })) && ({ Value t237748 = get(get(get(s2_93450, NM(1852), SITE(153579)), NM(1978), SITE(153580)), NM(910), SITE(153581)); equal(t237748, get(car3_93452, NM(1), SITE(153582))); })));
}
// leave 146942
Value w17019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239231 = get(self, NM(3339), SITE(155180)); needObject(t239231); Value S37_93835 = get(t239231, NM(575), SITE(155181)); Value host4_93836 = get(t239231, NM(2086), SITE(155182)); Value r_93837 = get(S37_93835, NM(2191), SITE(155183)); Value t_93838 = get(host4_93836, NM(919), SITE(155184));
if (truthy(({ const bool t239232 = !truthy(r_93837); t239232 ? Value(t239232) : get(r_93837, NM(904), SITE(155185)); }))) {
return undefined;
}
if (truthy(get(r_93837, NM(391), SITE(155186)))) {
{
(void)({ const Value t239233 = self; ({ const Value t239234[] = {r_93837, t_93838}; invoke(t239233, NM(2180), SITE(155187), t239234, uint32_t(2)); }); });
Value km_93839 = ({ const Value t239235 = self; ({ const Value t239236[] = {r_93837}; invoke(t239235, NM(312), SITE(155188), t239236, uint32_t(1)); }); });
if (truthy(({ const bool t239243 = ((less(km_93839, Value(0.3), 1) || less(get(r_93837, NM(1971), SITE(155189)), Value(0.2), 1)) || (({ Value t239237 = get(r_93837, NM(3707), SITE(155190)); !equal(t239237, ({ 0.0; undefined; })); }) && ({ Value t239238 = get(t_93838, NM(1817), SITE(155191)); less(t239238, Value((num(get(get(r_93837, NM(910), SITE(155192)), NM(1817), SITE(155193))) - 1.0)), 0); }))); t239243 ? Value(t239243) : ({ const Value t239242 = ({ const Value t239241 = ({ const Value t239239[] = {get(get(r_93837, NM(910), SITE(155194)), NM(92), SITE(155195))}; call(G.doomOf_166, undefined, t239239, uint32_t(1)); }); !truthy(t239241) ? t239241 : ({ const Value t239240[] = {get(get(self, NM(3339), SITE(155196)), NM(575), SITE(155197)), r_93837}; call(G.settled_4565, undefined, t239240, uint32_t(2)); }); }); !truthy(t239242) ? t239242 : Value(less(get(t_93838, NM(1837), SITE(155198)), Value(0.0), 2)); }); }))) {
(void)({ const Value t239244 = self; ({ const Value t239245[] = {r_93837, made(SHAPE(2393), {km_93839, get(r_93837, NM(1971), SITE(155199)), get(r_93837, NM(1972), SITE(155200)), get(r_93837, NM(3707), SITE(155201)), Value((truthy(get(r_93837, NM(97), SITE(155204))) ? ({ Value t239246 = get(r_93837, NM(1288), SITE(155202)); (num(t239246) / num(get(r_93837, NM(97), SITE(155203)))); }) : 0.0)), get(t_93838, NM(1817), SITE(155205)), get(t_93838, NM(1837), SITE(155206)), get(t_93838, NM(1664), SITE(155207)), Value((less(get(t_93838, NM(1847), SITE(155208)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_93838, NM(1974), SITE(155209)), Value(0.0), 1)), ({ Arr* t239247 = array(1); spread(t239247, get(r_93837, NM(1828), SITE(155210))); Value{t239247}; }), get(self, NM(63), SITE(155211))})}; invoke(t239244, NM(396), SITE(155212), t239245, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t239251 = !truthy(get(r_93837, NM(2234), SITE(155213))); !t239251 ? Value(t239251) : ({ const bool t239250 = less(get(t_93838, NM(1717), SITE(155214)), Value(1.0), 3); t239250 ? Value(t239250) : ({ const Value t239248 = self; ({ const Value t239249[] = {r_93837, t_93838}; invoke(t239248, NM(459), SITE(155215), t239249, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t239252 = self; ({ const Value t239253[] = {r_93837, ({ const Value t239254 = self; ({ const Value t239255[] = {t_93838}; invoke(t239254, NM(2243), SITE(155216), t239255, uint32_t(1)); }); })}; invoke(t239252, NM(396), SITE(155217), t239253, uint32_t(2)); }); });
}
}
(void)({ const bool t239256 = true; set(r_93837, NM(904), Value(t239256), SITE(155218)); t239256; });
(void)({ const Value t239257 = self; invoke(t239257, NM(61), SITE(155219), nullptr, uint32_t(0)); });
return undefined;
}
// function 147014
Value w17029(const Call& c) { (void)c;   const Value k_93870 = c.fn->held_()[0];  Value x2_93872 = c[0]; 
return ({ const bool t239385 = !truthy(get(x2_93872, NM(2234), SITE(155393))); !t239385 ? Value(t239385) : ({ const Value t239383 = get(x2_93872, NM(30), SITE(155394)); ({ const Value t239384[] = {k_93870}; invoke(t239383, NM(249), SITE(155395), t239384, uint32_t(1)); }); }); });
}
// function 147093
Value w17038(const Call& c) { (void)c;   const Value S37_93887 = c.fn->held_()[0]; const Value host4_93886 = c.fn->held_()[1];   
return f17036(76.0, ({ const Value t239443 = ({ Value t239440; t239440 = ({ const Value t239442 = ({ const Value t239441 = get(S37_93887, NM(2191), SITE(155484)); if (t239441.none()) goto L239439; get(t239441, NM(910), SITE(155485)); }); if (t239442.none()) goto L239439; get(t239442, NM(764), SITE(155486)); }); L239439: t239440; }); truthy(t239443) ? t239443 : Value(0.0); }), host4_93886);
}
// function 147725
Value w17081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93976 = c.fn->held_()[0]; const Value B12_93978 = c.fn->held_()[1]; const Value on13_93977 = c.fn->held_()[2];  Value m3_93979 = c[0]; Value n3_93980 = c[1]; 
return ({ const Value t239643 = get(c2_93976, NM(584), SITE(155762)); ({ const Value t239644[] = {({ const Value t239645 = c2_93976; ({ const Value t239646[] = {m3_93979}; invoke(t239645, NM(90), SITE(155763), t239646, uint32_t(1)); }); }), Value((num(B12_93978) - ({ double t239647 = (G.HIGH4_4580 - 0.34); (t239647 * num(get(get(c2_93976, NM(2101), SITE(155764)), NM(117), SITE(155765)))); }))), Value(function(w17082, "", 1, {on13_93977, n3_93980}, 2))}; invoke(t239643, NM(6), SITE(155766), t239644, uint32_t(3)); }); });
}
// backs2 148345
Value w17173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94241 = c[0]; Value b_94242 = c[1]; 
Value l_94243 = Value(array());
{ Value q2_94244 = a2_94241;
for (; less(add(q2_94244, Value(0.3)), b_94242, 2); (void)(q2_94244 = ({ Value t240321 = q2_94244; add(t240321, Value(G.TICK2_4607)); }))) {
(void)({ const Value t240323 = l_94243; ({ const Value t240324[] = {q2_94244}; invoke(t240323, NM(5), SITE(156450), t240324, uint32_t(1)); }); });
} }
return l_94243;
}
// function 149621
Value w17386(const Call& c) { (void)c;      
return Value(1.0);
}
// RARE 149638
Value w17397(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4766;
}
// function 150077
Value w17449(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94768 = c.fn->held_()[0]; Box* n3_94767 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_94770 = c[0]; 
(void)({ const Value t241656 = get(p_94770, NM(0), SITE(157411)); invoke(t241656, NM(54), SITE(157412), nullptr, uint32_t(0)); });
(void)({ const Value t241657 = get(p_94770, NM(0), SITE(157413)); invoke(t241657, NM(141), SITE(157414), nullptr, uint32_t(0)); });
(void)({ const Value t241658 = get(p_94770, NM(0), SITE(157415)); ({ const Value t241659[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_94768)))), Value(0.6), Value(1.0)}; invoke(t241658, NM(235), SITE(157416), t241659, uint32_t(4)); }); });
(void)({ const Value t241660 = get(p_94770, NM(0), SITE(157417)); invoke(t241660, NM(262), SITE(157418), nullptr, uint32_t(0)); });
(void)({ const Value t241661 = p_94770; ({ const Value t241662[] = {TX(14852), ({ Value t241663 = listed({TX(14853), TX(3596), TX(3886)}); element(t241663, n3_94767->v); }), G.INK12_4702, Value(0.01)}; invoke(t241661, NM(766), SITE(157419), t241662, uint32_t(4)); }); });
(void)({ const Value t241664 = p_94770; ({ const Value t241665[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t241666 = listed({TX(14854), TX(3888), TX(3578)}); element(t241666, n3_94767->v); }), G.INK12_4702, Value(0.01)}; invoke(t241664, NM(94), SITE(157420), t241665, uint32_t(6)); }); });
(void)({ const Value t241667 = p_94770; ({ const Value t241668[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t241669 = listed({TX(14855), TX(14856), TX(4217)}); element(t241669, n3_94767->v); }), Value(0.05)}; invoke(t241667, NM(158), SITE(157421), t241668, uint32_t(7)); }); });
(void)({ const Value t241670 = get(p_94770, NM(0), SITE(157422)); invoke(t241670, NM(61), SITE(157423), nullptr, uint32_t(0)); });
return undefined;
}
// function 150114
Value w17454(const Call& c) { (void)c;     Value p_94793 = c[0]; 
return ({ const Value t241705 = p_94793; ({ const Value t241706[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14858), Value(0.0)}; invoke(t241705, NM(599), SITE(157463), t241706, uint32_t(6)); }); });
}
// function 150425
Value w17505(const Call& c) { (void)c;     Value p2_94926 = c[0]; 
for (Walk t242153(listed({Value((-0.2)), Value(0.22)})); t242153.next();) { Value a2_94927 = t242153.now();
(void)({ const Value t242154 = p2_94926; ({ const Value t242155[] = {a2_94927, Value(0.08), Value(0.08), TX(204)}; invoke(t242154, NM(94), SITE(157757), t242155, uint32_t(4)); }); });
}
(void)({ const Value t242156 = p2_94926; ({ const Value t242157[] = {TX(14942), TX(3654)}; invoke(t242156, NM(766), SITE(157758), t242157, uint32_t(2)); }); });
(void)({ const Value t242158 = p2_94926; ({ const Value t242159[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3726)}; invoke(t242158, NM(108), SITE(157759), t242159, uint32_t(5)); }); });
(void)({ const Value t242160 = p2_94926; ({ const Value t242161[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(204)}; invoke(t242160, NM(108), SITE(157760), t242161, uint32_t(5)); }); });
{ double n3_94928 = 0.0;
for (; (n3_94928 < 4.0); (n3_94928 = (n3_94928 + 1.0))) {
(void)({ const Value t242163 = p2_94926; ({ const Value t242164[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_94928 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_94928 * 0.03)))})}), TX(14927), Value(0.008)}; invoke(t242163, NM(168), SITE(157761), t242164, uint32_t(3)); }); });
} }
(void)({ const Value t242165 = p2_94926; ({ const Value t242166[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1679), Value(0.022)}; invoke(t242165, NM(223), SITE(157762), t242166, uint32_t(3)); }); });
(void)({ const Value t242167 = p2_94926; ({ const Value t242168[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(204)}; invoke(t242167, NM(94), SITE(157763), t242168, uint32_t(4)); }); });
return undefined;
}
// key 151451
Value w17640(const Call& c) { (void)c;     Value s2_95254 = c[0]; 
return ({ const Value t243145 = listed({TX(4201), Value(Jround(num(get(s2_95254, NM(82), SITE(158426)))))}); invoke(t243145, NM(42), SITE(158427), nullptr, uint32_t(0)); });
}
// fell 151710
Value w17700(const Call& c) { Globals& G = *now_; (void)c;     Value d_95439 = c[0]; 
return made(SHAPE(2447), {glue({(equal(get(d_95439, NM(117), SITE(158700)), TX(4125)) ? TX(15095) : ({ const Value t243593 = get(({ Value t243592 = G.DOOMED_164; element(t243592, get(d_95439, NM(117), SITE(158697))); }), NM(122), SITE(158698)); ({ const Value t243594[] = {regex(TX(15096), ""), TX(1508)}; invoke(t243593, NM(1515), SITE(158699), t243594, uint32_t(2)); }); })), TX(15097)}), (equal(get(d_95439, NM(2138), SITE(158704)), TX(2752)) ? listed({({ Obj* t243595 = object(6); copyInto(t243595, d_95439); t243595->put(NM(398), TX(2185)); t243595->put(NM(909), TX(3112)); t243595->put(NM(82), ({ const Value t243596 = get(d_95439, NM(82), SITE(158701)); !t243596.none() ? t243596 : Value(14.0); })); t243595->put(NM(468), Value(0.0)); t243595->put(NM(869), Value(function(w17701, "play", 1, {d_95439}, 2))); Value{t243595}; })}) : (equal(get(d_95439, NM(2138), SITE(158703)), TX(2631)) ? listed({({ Obj* t243597 = object(6); copyInto(t243597, d_95439); t243597->put(NM(398), TX(2185)); t243597->put(NM(909), TX(15098)); t243597->put(NM(82), Value(15.0)); t243597->put(NM(468), Value(0.0)); t243597->put(NM(869), Value(function(w17702, "play", 1, {d_95439}, 2))); Value{t243597}; })}) : listed({({ Obj* t243598 = object(5); copyInto(t243598, d_95439); t243598->put(NM(398), (equal(get(d_95439, NM(2138), SITE(158702)), TX(2577)) ? TX(2732) : TX(2185))); t243598->put(NM(909), TX(3093)); t243598->put(NM(82), Value(15.0)); t243598->put(NM(869), Value(function(w17703, "play", 1, {d_95439}, 2))); Value{t243598}; })})))});
}
// play 151711
Value w17705(const Call& c) { (void)c;   const Value d_95443 = c.fn->held_()[0];  Value c2_95444 = c[0]; 
return f5326(c2_95444, d_95443);
}
// function 153557
Value w17894(const Call& c) { (void)c;     Value c2_95954 = c[0]; 
return Value(!looseEqual(get(c2_95954, NM(2068), SITE(159511)), null));
}
// function 153563
Value w17900(const Call& c) { (void)c;     Value c2_95957 = c[0]; 
return Value((less(get(c2_95957, NM(82), SITE(159514)), Value(1.0), 3) && less(get(c2_95957, NM(82), SITE(159515)), Value(4.0), 0)));
}
// function 154042
Value w17956(const Call& c) { (void)c;   const Value I2_96074 = c.fn->held_()[0];  Value a2_96094 = c[0]; Value b_96095 = c[1]; 
return Value(({ Value t245098 = get(element(I2_96074, a2_96094), NM(3437), SITE(159903)); (num(t245098) - num(get(element(I2_96074, b_96095), NM(3437), SITE(159904)))); }));
}
// function 154065
Value w17960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96077 = c.fn->held_()[0];  Value k_96102 = c[0]; 
return ({ const Value t245119[] = {({ const Value t245120 = get(s2_96077, NM(3385), SITE(159919)); truthy(t245120) ? t245120 : Value(object()); }), k_96102}; call(G.takes_4894, undefined, t245119, uint32_t(2)); });
}
// drift 154183
Value w17974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96166 = c[0]; 
return Value(({ double t245310 = ({ Value t245308 = ({ Value t245307 = ({ double t245304 = ({ Value t245303 = get(v_96166, NM(80), SITE(160073)); (num(t245303) - num(get(v_96166, NM(833), SITE(160074)))); }); add(Value(t245304), get(get(v_96166, NM(529), SITE(160075)), NM(167), SITE(160076))); }); add(t245307, ({ const Value t245306 = ({ const Value t245305 = get(get(v_96166, NM(3433), SITE(160077)), NM(3774), SITE(160078)); truthy(t245305) ? t245305 : get(get(v_96166, NM(3433), SITE(160079)), NM(3775), SITE(160080)); }); truthy(t245306) ? t245306 : Value(0.0); })); }); (num(t245308) - num(get(get(v_96166, NM(3433), SITE(160081)), NM(3434), SITE(160082)))); }); (t245310 - num(({ const Value t245309 = v_96166; invoke(t245309, NM(2555), SITE(160083), nullptr, uint32_t(0)); }))); }));
}
// function 154610
Value w18036(const Call& c) { (void)c;      
return Value(0.02);
}
// function 154724
Value w18052(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96395 = c[0]; 
return f4959(p2_96395, G15_96353, Value(up6_96361), Value(false));
}
// low9 155136
double f18139(double n3_96624, Value car3_96619) { Globals& G = *now_; 
return (Jround((num(({ const Value t247026[] = {Value(((n3_96624 - num(get(car3_96619, NM(32), SITE(161827)))) / n3_96624))}; call(G.clamp43_4913, undefined, t247026, uint32_t(1)); })) * 10.0)) / 10.0);
}
// carton 155209
Value w18146(const Call& c) { (void)c;     Value p_96651 = c[0]; Value x_96652 = c[1]; Value y_96653 = c[2]; Value w_96654 = c[3]; Value h4_96655 = c[4]; Value s2_96656 = c[5]; 
return ({ const Value t247073 = p_96651; ({ const Value t247074[] = {x_96652, y_96653, Value(function(w18147, "", 1, {w_96654, h4_96655, s2_96656}, 2))}; invoke(t247073, NM(410), SITE(161874), t247074, uint32_t(3)); }); });
}
// function 155262
Value w18162(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96684 = c.fn->held_()[0]; const Value kick_96685 = c.fn->held_()[1];  Value p2_96688 = c[0]; 
(void)({ const Value t247142 = p2_96688; ({ const Value t247143[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4868), Value(0.0)}; invoke(t247142, NM(108), SITE(161925), t247143, uint32_t(6)); }); });
double j_96689 = (less(t_96684, kick_96685, 1) ? ({ double t247144 = (0.012 * std::sin((num(t_96684) * 40.0))); (t247144 * Jmax(0.0, (1.0 - (num(t_96684) - num(kick_96685))))); }) : 0.0);
Value R3_96690 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15241)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3875)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3874)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3596)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3886)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15241)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3813)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15252)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1612)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15241)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3614)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14853)})});
for (Walk t247145(R3_96690); t247145.next();) { const Value t247146 = listOf(t247145.now()); Value a2_96691 = element(t247146, 0.0); Value b_96692 = element(t247146, 1.0); Value w_96693 = element(t247146, 2.0); Value h4_96694 = element(t247146, 3.0); Value f3_96695 = element(t247146, 4.0);
(void)({ const Value t247147 = p2_96688; ({ const Value t247148[] = {add(a2_96691, Value((j_96689 * num(b_96692)))), b_96692, w_96693, h4_96694, f3_96695, G.INK15_4916, Value(0.02)}; invoke(t247147, NM(108), SITE(161926), t247148, uint32_t(7)); }); });
}
(void)({ const Value t247149 = p2_96688; ({ const Value t247150[] = {Value(1.2), Value(1.74), Value(function(w18163, "", 1, {}, 2))}; invoke(t247149, NM(410), SITE(161927), t247150, uint32_t(3)); }); });
(void)({ const Value t247151 = p2_96688; ({ const Value t247152[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3886), G.INK15_4916, Value(0.01)}; invoke(t247151, NM(108), SITE(161928), t247152, uint32_t(7)); }); });
return undefined;
}
// function 155339
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96736 = c[0]; 
return ({ const Value t247201 = p3_96736; ({ const Value t247202[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4929, G.INK15_4916, Value(0.005)}; invoke(t247201, NM(108), SITE(161971), t247202, uint32_t(7)); }); });
}
// close 155786
Value w18242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(162273)))) {
return undefined;
}
(void)({ const bool t247597 = false; set(self, NM(81), Value(t247597), SITE(162274)); t247597; });
if (truthy(get(get(self, NM(489), SITE(162275)), NM(311), SITE(162276)))) {
(void)({ Value t247599; t247599 = ({ const Value t247600 = get(self, NM(3339), SITE(162277)); const Value t247601 = get(t247600, NM(2006), SITE(162278)); if (t247601.none()) goto L247598; call(t247601, t247600, nullptr, uint32_t(0)); }); L247598: t247599; });
}
(void)({ Value t247603; t247603 = ({ const Value t247604 = get(self, NM(882), SITE(162279)); if (t247604.none()) goto L247602; invoke(t247604, NM(3770), SITE(162280), nullptr, uint32_t(0)); }); L247602: t247603; });
if (truthy(get(self, NM(2033), SITE(162281)))) {
{
(void)({ const bool t247605 = false; set(self, NM(2033), Value(t247605), SITE(162282)); t247605; });
(void)({ Value t247607; t247607 = ({ const Value t247608 = get(self, NM(3339), SITE(162283)); const Value t247609 = get(t247608, NM(1896), SITE(162284)); if (t247609.none()) goto L247606; ({ const Value t247610[] = {null}; call(t247609, t247608, t247610, uint32_t(1)); }); }); L247606: t247607; });
}
}
(void)({ const Value t247611 = null; set(get(self, NM(489), SITE(162285)), NM(311), t247611, SITE(162286)); t247611; });
(void)({ const Value t247612 = null; set(get(self, NM(489), SITE(162287)), NM(1939), t247612, SITE(162288)); t247612; });
(void)({ const Value t247613 = get(get(self, NM(298), SITE(162289)), NM(43), SITE(162290)); ({ const Value t247614[] = {TX(4366)}; invoke(t247613, NM(2272), SITE(162291), t247614, uint32_t(1)); }); });
(void)({ const Value t247615 = get(self, NM(212), SITE(162292)); invoke(t247615, NM(2272), SITE(162293), nullptr, uint32_t(0)); });
Value d_96865 = get(self, NM(1309), SITE(162294));
(void)({ const Value t247616 = null; set(self, NM(1309), t247616, SITE(162295)); t247616; });
(void)({ Value t247618; t247618 = ({ const Value t247619 = d_96865; if (t247619.none()) goto L247617; call(t247619, undefined, nullptr, uint32_t(0)); }); L247617: t247618; });
return undefined;
}
// function 157410
Value w18441(const Call& c) { (void)c;   const double w_97776 = num(c.fn->held_()[0]); const double h4_97777 = num(c.fn->held_()[1]); const Value col_97801 = c.fn->held_()[2]; const Value line8_97802 = c.fn->held_()[3]; const double rot_97778 = num(c.fn->held_()[4]);  Value p_97803 = c[0]; 
return ({ const Value t250027 = p_97803; ({ const Value t250028[] = {Value(0.0), Value(0.0), Value(function(w18442, "", 1, {Value(w_97776), Value(h4_97777), col_97801, line8_97802}, 2)), Value(rot_97778)}; invoke(t250027, NM(410), SITE(164062), t250028, uint32_t(4)); }); });
}
// function 157509
Value w18466(const Call& c) { (void)c;     Value k_97886 = c[0]; 
return listed({k_97886, listed({TX(15612), TX(3447)})});
}
// constructor 157758
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_97969 = c[0]; 
(void)({ const Value t250374[] = {app_97969, TX(15630), listed({TX(683), TX(941), TX(663), TX(4153), TX(4148)})}; superCall(self, c.fn, t250374, uint32_t(3), fresh); });
return self;
}
// function 157872
Value w18513(const Call& c) { (void)c;   const Value w_98022 = c.fn->held_()[0]; const Value h4_98023 = c.fn->held_()[1];  Value __98027 = c[0]; Value j_98028 = c[1]; 
return listed({Value(({ double t250593 = (num(w_98022) / 2.0); (t250593 - ((num(add(j_98028, Value(1.0))) * num(w_98022)) / 13.0)); })), Value(({ double t250594 = (-num(h4_98023)); (t250594 + (truthy(Jmod(num(j_98028), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 158463
Value w18593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98419 = c[0]; 
(void)({ const Value t251445 = p2_98419; ({ const Value t251446[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t251447 = p2_98419; ({ const Value t251448[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1618)}), listed({Value(0.4), TX(1643)}), listed({Value(1.0), TX(6491)})}; invoke(t251447, NM(201), SITE(164984), t251448, uint32_t(7)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251445, NM(108), SITE(164985), t251446, uint32_t(7)); }); });
(void)({ const Value t251449 = p2_98419; ({ const Value t251450[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(15080), G.INK21_5095, Value(0.01)}; invoke(t251449, NM(108), SITE(164986), t251450, uint32_t(7)); }); });
(void)({ const Value t251451 = p2_98419; ({ const Value t251452[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1679)}; invoke(t251451, NM(108), SITE(164987), t251452, uint32_t(5)); }); });
(void)({ const Value t251453 = p2_98419; ({ const Value t251454[] = {Value(0.15), Value(0.42), Value(0.02), TX(15745), Value(0.0)}; invoke(t251453, NM(94), SITE(164988), t251454, uint32_t(5)); }); });
(void)({ const Value t251455 = p2_98419; ({ const Value t251456[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(6592), Value(0.0)}; invoke(t251455, NM(108), SITE(164989), t251456, uint32_t(6)); }); });
return undefined;
}
// heardpump 158814
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98573 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.4), TX(13659), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13660), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13661), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6304), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w18646, "back", 3, {}, 2)), Value(function(w18647, "live", 2, {q2_98573}, 2))});
}
// back 158835
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value p_98582 = c[0]; Value w_98583 = c[1]; Value h4_98584 = c[2]; 
return ({ const Value t251904[] = {p_98582, w_98583, h4_98584, made(SHAPE(2582), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5119, undefined, t251904, uint32_t(4)); });
}
// live 158922
Value w18666(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98624 = c.fn->held_()[0];  Value p_98631 = c[0]; Value t_98632 = c[1]; 
return ({ const Value t251983 = p_98631; ({ const Value t251984[] = {({ const Value t251985[] = {Value(0.72), Value(0.56), ({ const Value t251986[] = {t_98632, Value(1.15), Value(2.1)}; call(G.st3_5052, undefined, t251986, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251985, uint32_t(3)); }), Value(0.045), Value(function(w18667, "", 1, {q2_98624}, 2)), Value(0.05)}; invoke(t251983, NM(410), SITE(165202), t251984, uint32_t(4)); }); });
}
// tint 159369
Value w18740(const Call& c) { (void)c;     Value c2_98823 = c[0]; 
return c2_98823;
}
// function 159397
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98834 = c[0]; 
(void)({ const Value t252626 = p2_98834; ({ const Value t252627[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15513), G.INK21_5095}; invoke(t252626, NM(108), SITE(165442), t252627, uint32_t(6)); }); });
(void)({ const Value t252628 = p2_98834; ({ const Value t252629[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3813), Value(0.0)}; invoke(t252628, NM(108), SITE(165443), t252629, uint32_t(6)); }); });
(void)({ const Value t252630[] = {p2_98834, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines2_5127, undefined, t252630, uint32_t(5)); });
{ double i_98835 = 0.0;
for (; (i_98835 < 12.0); (i_98835 = (i_98835 + 1.0))) {
(void)({ const Value t252632 = p2_98834; ({ const Value t252633[] = {Value((0.05 + (Jmod(i_98835, 4.0) * 0.085))), Value((0.06 + (double(i32((i_98835 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15922), Value(0.0)}; invoke(t252632, NM(108), SITE(165444), t252633, uint32_t(6)); }); });
} }
return undefined;
}
// eleven 159573
Value f18775(Value p2_98913, double W8_98901, double H6_98902) { Globals& G = *now_; 
return ({ const Value t252862[] = {p2_98913, Value(W8_98901), Value(H6_98902), Value(11.0), Value(function(w18776, "", 1, {Value(H6_98902)}, 2))}; call(G.page3_5126, undefined, t252862, uint32_t(5)); });
}
Value w18775(const Call& c) { (void)c; const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]); return Value(f18775(c[0], W8_98901, H6_98902)); }
// lamp 159681
Value w18795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98961 = c[0]; Value more7_98962 = c[1]; 
Value E2_98963 = get(self, NM(405), SITE(165657)); Value y_98964 = ({ const Value t252997 = l_98961; ({ const Value t252998[] = {TX(311)}; invoke(t252997, NM(605), SITE(165658), t252998, uint32_t(1)); }); }); Value M7_98965 = get(self, NM(1283), SITE(165659));
(void)({ const Value t252999 = TX(99); set(y_98964, NM(281), t252999, SITE(165660)); t252999; });
(void)({ const Value t253000 = glue({TX(2366), get(E2_98963, NM(1125), SITE(165661)), TX(76)}); set(y_98964, NM(49), t253000, SITE(165662)); t253000; });
(void)({ const Value t253001 = y_98964; ({ const Value t253002[] = {Value(0.0), Value(0.0), get(l_98961, NM(51), SITE(165663)), get(l_98961, NM(344), SITE(165664))}; invoke(t253001, NM(243), SITE(165665), t253002, uint32_t(4)); }); });
(void)({ const Value t253003 = TX(290); set(y_98964, NM(281), t253003, SITE(165666)); t253003; });
for (Walk t253004(({ Arr* t253006 = array(2); spread(t253006, ({ const Value t253007 = get(E2_98963, NM(226), SITE(165667)); truthy(t253007) ? t253007 : Value(array()); })); spread(t253006, more7_98962); Value{t253006}; })); t253004.next();) { const Value t253005 = listOf(t253004.now()); Value a2_98966 = element(t253005, 0.0); Value b_98967 = element(t253005, 1.0); Value r_98968 = element(t253005, 2.0); Value q2_98969 = element(t253005, 3.0); Value c2_98970 = element(t253005, 4.0); Value al_98971 = element(t253005, 5.0);
(void)({ double t253009 = (num(a2_98966) * num(M7_98965)); double t253010 = ({ Value t253008 = get(self, NM(611), SITE(165668)); (num(t253008) - (num(b_98967) * num(M7_98965))); }); double t253011 = (num(r_98968) * num(M7_98965)); f1710(y_98964, Value(t253009), Value(t253010), Value(t253011), Value((num(q2_98969) * num(M7_98965))), c2_98970, al_98971); });
}
return undefined;
}
// function 159789
Value w18821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_99008 = c[0]; 
(void)({ const Value t253138 = ({ const Value t253136 = self; ({ const Value t253137[] = {id_99008}; invoke(t253136, NM(3425), SITE(165779), t253137, uint32_t(1)); }); }); set(self, NM(64), t253138, SITE(165780)); t253138; });
(void)({ const Value t253139 = self; invoke(t253139, NM(54), SITE(165781), nullptr, uint32_t(0)); });
(void)({ const Value t253140 = self; ({ const Value t253141[] = {TX(2738)}; invoke(t253140, NM(3826), SITE(165782), t253141, uint32_t(1)); }); });
return undefined;
}
// bestKey 160456
Value w18990(const Call& c) { Globals& G = *now_; (void)c;     Value i_99347 = c[0]; Value t254452 = c[1]; if (t254452.undef()) t254452 = TX(16228); Value list4_99348 = t254452; 
Value m3_99349 = lengthOf(({ const Value t254453[] = {get(G.S36_5175, NM(401), SITE(167184)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t254453, uint32_t(2)); }), SITE(167185));
return ({ Value t254457 = ({ Value t254456 = ({ Value t254454 = add(list4_99348, i_99347); add(t254454, (equal(get(G.S36_5175, NM(1320), SITE(167187)), Value(2.0)) ? TX(26) : add(TX(2645), get(G.S36_5175, NM(1320), SITE(167186))))); }); add(t254456, ((equal(get(G.S36_5175, NM(401), SITE(167189)), Value(2.0)) && !truthy(m3_99349)) ? TX(26) : ({ Value t254455 = add(TX(16229), get(G.S36_5175, NM(401), SITE(167188))); add(t254455, (truthy(m3_99349) ? TX(1383) : TX(26))); }))); }); add(t254457, call(G.under9_5177, undefined, nullptr, uint32_t(0))); });
}
// rules 161798
Value w19210(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99598 = get(({ Value t255664 = G.LEVELS3_3784; element(t255664, get(G.S36_5175, NM(401), SITE(168312))); }), NM(162), SITE(168313));
return ({ const Value t255667 = ({ const Value t255665 = global(NM(2), SITE(168314)); ({ const Value t255666[] = {l_99598}; invoke(t255665, NM(421), SITE(168315), t255666, uint32_t(1)); }); }); ({ const Value t255668[] = {Value(function(w19211, "", 1, {l_99598}, 2))}; invoke(t255667, NM(276), SITE(168316), t255668, uint32_t(1)); }); });
}
// function 162409
Value w19341(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
}
// function 162411
Value w19344(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5368, undefined, nullptr, uint32_t(0))) ? ({ const Value t256218[] = {Value((-1.0))}; call(G.next2_5275, undefined, t256218, uint32_t(1)); }) : ({ const bool t256219 = !equal(get(G.S36_5175, NM(1000), SITE(168791)), TX(15)); !t256219 ? Value(t256219) : call(G.cycBox_5291, undefined, nullptr, uint32_t(0)); }));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w96, "germanykit.js:8 shift"},
{(const void*)f196, "alpsview.js:10 flag"},
{(const void*)f211, "alpsview.js:108 line8"},
{(const void*)w272, "road.js:65 trend"},
{(const void*)f322, "road.js:161 lights3"},
{(const void*)w534, "figure.js:193 phone"},
{(const void*)f619, "fauna.js:159 st5"},
{(const void*)w635, "fauna.js:195 function"},
{(const void*)w669, "wildkin.js:21 eye"},
{(const void*)f761, "roadstop.js:27 lanes"},
{(const void*)w882, "stationlocal.js:64 function"},
{(const void*)g1258, "stationrest.js:68 function"}, {(const void*)w1258, "stationrest.js:68 function"},
{(const void*)w1366, "stationmoon.js:20 function"},
{(const void*)f1418, "stationway.js:19 put5"},
{(const void*)w1445, "stationlife.js:231 function"},
{(const void*)f1473, "carlines.js:75 lean"},
{(const void*)w1536, "carart.js:1217 function"},
{(const void*)w1585, "carart.js:1301 function"},
{(const void*)w1646, "carart.js:1463 function"},
{(const void*)f1753, "roadcut.js:26 thick"},
{(const void*)f1771, "groundwork.js:11 grow3"},
{(const void*)w1802, "roadpaint.js:30 function"},
{(const void*)f1825, "roadpaint.js:60 holes2"},
{(const void*)w1842, "roadpaint.js:69 function"},
{(const void*)f1886, "light.js:64 tab"},
{(const void*)f1908, "light.js:170 paintSky"},
{(const void*)f1967, "roadview.js:351 rivers"},
{(const void*)f2087, "roadview.js:587 high4"},
{(const void*)f2155, "roadview.js:156 PY"}, {(const void*)w2155, "roadview.js:156 PY"},
{(const void*)w2251, "roadview.js:668 function"},
{(const void*)w2252, "roadview.js:668 function"},
{(const void*)w2306, "alpsland.js:65 function"},
{(const void*)f2321, "nevadaview.js:62 rigTrailer"}, {(const void*)w2321, "nevadaview.js:62 rigTrailer"},
{(const void*)f2365, "nevadaview.js:312 fronts4"}, {(const void*)w2365, "nevadaview.js:312 fronts4"},
{(const void*)f2412, "nevadaland.js:104 r"},
{(const void*)f2591, "stalls.js:43 sack2"},
{(const void*)f2690, "asiaview.js:394 r"}, {(const void*)w2690, "asiaview.js:394 r"},
{(const void*)f2699, "asiaplaces.js:41 b"},
{(const void*)w2726, "asiaplaces.js:94 function"},
{(const void*)f2955, "mooncity.js:31 r"},
{(const void*)f2975, "mooncity.js:58 puffs2"},
{(const void*)w3023, "mooncity.js:111 look"},
{(const void*)f3081, "mooncity.js:180 r"},
{(const void*)w3210, "moonlockview.js:121 function"},
{(const void*)w3224, "moonrest.js:16 function"},
{(const void*)f3225, "moonrest.js:19 frame5"},
{(const void*)w3324, "japantokyo.js:13 function"},
{(const void*)f3425, "japantokyo.js:213 free4"},
{(const void*)f3599, "coarse.js:51 vines2"},
{(const void*)f3603, "coarse.js:55 fieldAt"},
{(const void*)f3614, "gallery.js:7 bank4"},
{(const void*)w3733, "mend.js:18 function"},
{(const void*)f3752, "stop.js:29 house6"},
{(const void*)f3813, "form3.js:131 hw"},
{(const void*)w3821, "form3.js:137 function"},
{(const void*)f3903, "houses.js:16 dl"},
{(const void*)f3975, "meet.js:17 at14"},
{(const void*)f4056, "cliffs.js:14 G15"},
{(const void*)f4098, "skin.js:18 sx"},
{(const void*)f4145, "solid.js:18 deep4"},
{(const void*)w4222, "solid.js:70 function"},
{(const void*)w4247, "solid.js:84 function"},
{(const void*)w4342, "traffic.js:376 function"},
{(const void*)w4377, "out.js:83 function"},
{(const void*)f4386, "rows.js:8 even"},
{(const void*)w4464, "crash.js:144 function"},
{(const void*)f4478, "names.js:8 rename"},
{(const void*)w4532, "builder.js:28 function"},
{(const void*)f4733, "career.js:445 leftovers"},
{(const void*)f4979, "shopmarta.js:47 cat"}, {(const void*)w4979, "shopmarta.js:47 cat"},
{(const void*)w4999, "shopunder.js:33 function"},
{(const void*)w5088, "shopollie.js:154 at"},
{(const void*)w5123, "shopdrive.js:41 function"},
{(const void*)f5154, "shophome.js:53 sh3"}, {(const void*)w5154, "shophome.js:53 sh3"},
{(const void*)w5207, "shophome.js:115 function"},
{(const void*)f5640, "lastweek.js:14 planOf2"},
{(const void*)f5705, "main.js:453 bare5"},
{(const void*)f5706, "main.js:455 hints"},
{(const void*)w5735, "report.js:6 r1"},
{(const void*)w5737, "report.js:7 function"},
{(const void*)w5750, "report.js:18 function"},
{(const void*)f5851, "motion.js:125 thing2"},
{(const void*)w5900, "draw.js:109 setCar"},
{(const void*)w5907, "draw.js:119 function"},
{(const void*)w5937, "draw.js:174 function"},
{(const void*)w5959, "draw.js:225 function"},
{(const void*)w5972, "draw.js:248 constructor"},
{(const void*)w5997, "dials2.js:41 live"},
{(const void*)w6000, "dials2.js:49 function"},
{(const void*)w6030, "dials2.js:138 live"},
{(const void*)w6180, "dials.js:62 ring"},
{(const void*)w6206, "dials.js:101 labels"},
{(const void*)w6215, "dials.js:111 volt"},
{(const void*)w6246, "dials.js:192 back"},
{(const void*)w6301, "dials.js:328 rowOf"},
{(const void*)w6484, "form.js:46 fillRect"},
{(const void*)w6544, "germanyview.js:86 function"},
{(const void*)w6572, "germanchurches.js:7 cross"},
{(const void*)w6613, "germanydom.js:36 oldfront"},
{(const void*)f6618, "germanydom.js:42 at14"},
{(const void*)f6705, "alpsview.js:78 foot7"}, {(const void*)w6705, "alpsview.js:78 foot7"},
{(const void*)w6730, "alpsview.js:130 function"},
{(const void*)w6744, "alpsview.js:144 band"},
{(const void*)w6798, "germanysights.js:75 onionchurch"},
{(const void*)w6875, "germanyland.js:33 hops"},
{(const void*)w6913, "germanyland.js:78 function"},
{(const void*)w7011, "germanylittles.js:94 function"},
{(const void*)w7204, "roadclose.js:53 function"},
{(const void*)w7330, "traffic.js:43 look"},
{(const void*)w7349, "traffic.js:164 down"},
{(const void*)w7366, "figure.js:14 phone"},
{(const void*)w7405, "figure.js:54 dance"},
{(const void*)w7476, "figure.js:126 over"},
{(const void*)w7557, "roadside.js:28 constructor"},
{(const void*)w7664, "roadstop.js:47 tint"},
{(const void*)g7870, "stationplays.js:111 function"}, {(const void*)w7870, "stationplays.js:111 function"},
{(const void*)w8009, "stationlife.js:174 function"},
{(const void*)w8033, "stationlife.js:194 function"},
{(const void*)w8049, "stationlife.js:212 function"},
{(const void*)w8153, "roadsky.js:74 biplane"},
{(const void*)w8156, "roadsky.js:79 blink"},
{(const void*)f8183, "roadherd.js:47 cost"},
{(const void*)w8253, "carpipes.js:18 function"},
{(const void*)w8266, "carart.js:1267 lineTo"},
{(const void*)w8269, "carart.js:1268 arc"},
{(const void*)w8431, "roadage.js:91 function"},
{(const void*)w8477, "cloudpaint.js:6 S4"},
{(const void*)f8480, "cloudpaint.js:10 q2"},
{(const void*)w8501, "cloudpaint.js:117 function"},
{(const void*)w8507, "cloudpaint.js:131 kh"},
{(const void*)w8538, "cloudpaint.js:182 function"},
{(const void*)w8553, "clouds.js:109 side2"},
{(const void*)w8566, "clouds.js:143 function"},
{(const void*)w8572, "clouds.js:160 ink"},
{(const void*)w8611, "wild.js:15 when"},
{(const void*)w8619, "wild.js:27 constructor"},
{(const void*)w8727, "weatherview.js:83 function"},
{(const void*)f8731, "weatherview.js:93 all6"},
{(const void*)w8840, "shopthings.js:121 basket"},
{(const void*)w8843, "shopthings.js:126 function"},
{(const void*)w8870, "shopwrecks.js:6 function"},
{(const void*)w8901, "shopwrecks.js:87 function"},
{(const void*)w9123, "alpssights.js:84 vinehamlet"},
{(const void*)w9142, "alpsvillage.js:6 at3"},
{(const void*)w9156, "alpsvillage.js:18 ropeOf"},
{(const void*)w9209, "alpsland.js:19 function"},
{(const void*)w9242, "alpsregions.js:5 summer"},
{(const void*)w9361, "nevadaview.js:13 lines"},
{(const void*)w9547, "nevadaland.js:31 jeffrey"},
{(const void*)w9565, "nevadaland.js:121 function"},
{(const void*)w9608, "nevadaregions.js:50 species"},
{(const void*)f9636, "lap.js:12 rise"},
{(const void*)w9672, "nevadasights.js:42 stampmill"},
{(const void*)w9674, "nevadasights.js:44 silvercamp"},
{(const void*)w9678, "nevadasights.js:49 hoodoos"},
{(const void*)w9923, "nevadalittles.js:175 horses"},
{(const void*)w9948, "nevadacity.js:14 function"},
{(const void*)w10012, "nevada.js:47 species"},
{(const void*)w10024, "africaplants.js:8 far3"},
{(const void*)w10029, "africaplants.js:14 function"},
{(const void*)w10269, "africaview.js:68 pinnacles"},
{(const void*)f10272, "africaview.js:70 q2"},
{(const void*)w10300, "stalls.js:9 function"},
{(const void*)w10349, "africamarket.js:21 function"},
{(const void*)w10434, "asiaview.js:50 taro"},
{(const void*)w10685, "africaplaces.js:8 function"},
{(const void*)w10882, "asiabazaar.js:15 fruit"},
{(const void*)w10889, "asiabazaar.js:21 function"},
{(const void*)w10931, "asiabazaar.js:68 function"},
{(const void*)f11167, "floridaview.js:290 S_2"},
{(const void*)f11179, "floridaview.js:350 mat5"}, {(const void*)w11179, "floridaview.js:350 mat5"},
{(const void*)w11376, "floridacity.js:10 each3"},
{(const void*)w11420, "florida.js:45 species"},
{(const void*)w11431, "florida.js:65 function"},
{(const void*)f11530, "moonstamp.js:54 r"},
{(const void*)w11585, "moontown.js:45 garden"},
{(const void*)w11747, "moonlockview.js:16 base5"},
{(const void*)w11778, "moonlockview.js:118 height"},
{(const void*)w11822, "moonstation.js:18 open"},
{(const void*)w11878, "dreamview.js:107 function"},
{(const void*)w12037, "japantokyo.js:21 flank2"},
{(const void*)w12080, "japantowns.js:7 lattice2"},
{(const void*)w12093, "japansights.js:8 crowd"},
{(const void*)w12164, "japanplaces.js:73 function"},
{(const void*)f12263, "japanlittles.js:89 one7"}, {(const void*)w12263, "japanlittles.js:89 one7"},
{(const void*)w12315, "japanlittles.js:141 cyclists"},
{(const void*)w12397, "japan.js:94 species"},
{(const void*)w12417, "stamps.js:11 constructor"},
{(const void*)f12431, "stamps.js:27 size2"},
{(const void*)f12484, "rails.js:28 sh3"},
{(const void*)w12535, "sites.js:18 side"},
{(const void*)w12536, "sites.js:19 box"},
{(const void*)w12539, "sites.js:23 bar"},
{(const void*)w12631, "close.js:14 grass"},
{(const void*)w12650, "close.js:23 function"},
{(const void*)w12839, "moon.js:146 function"},
{(const void*)w12843, "moon.js:146 function"},
{(const void*)w12938, "form3.js:9 function"},
{(const void*)w13053, "wetland.js:6 function"},
{(const void*)w13065, "scene.js:25 function"},
{(const void*)w13073, "scene.js:36 under"},
{(const void*)f13214, "scene.js:151 Q"},
{(const void*)w13398, "traffic.js:9 bx"},
{(const void*)w13406, "traffic.js:15 function"},
{(const void*)w13438, "traffic.js:105 function"},
{(const void*)w13459, "traffic.js:144 over"},
{(const void*)w13469, "traffic.js:174 nose"},
{(const void*)w13506, "traffic.js:249 function"},
{(const void*)w13518, "traffic.js:264 nose"},
{(const void*)w13541, "traffic.js:289 back"},
{(const void*)w13548, "traffic.js:294 back"},
{(const void*)w13602, "traffic.js:410 back"},
{(const void*)w13614, "traffic.js:426 lamps"},
{(const void*)w13643, "traffic.js:471 back"},
{(const void*)w13719, "traffic.js:612 lid"},
{(const void*)w13836, "eight.js:494 dash"},
{(const void*)w13902, "young.js:90 front"},
{(const void*)w13987, "street.js:53 rear"},
{(const void*)w13998, "street.js:165 rear"},
{(const void*)w14037, "street.js:505 function"},
{(const void*)w14073, "icons.js:158 dash"},
{(const void*)f14157, "cars3.js:290 X"},
{(const void*)w14171, "cars3.js:404 rear"},
{(const void*)w14324, "out.js:6 dot2"},
{(const void*)w14352, "out.js:31 function"},
{(const void*)w14437, "rules.js:41 toSim"},
{(const void*)w14504, "moonview.js:93 glows"},
{(const void*)w14647, "view.js:117 lamps_"},
{(const void*)w14890, "cars3.js:38 door"},
{(const void*)w14969, "heat.js:4 noise2"},
{(const void*)w15190, "crash.js:102 sparks"},
{(const void*)w15225, "ride.js:46 under"},
{(const void*)w15266, "strip.js:72 said"},
{(const void*)w15285, "order.js:5 function"},
{(const void*)w15290, "order.js:15 function"},
{(const void*)w15310, "profile.js:17 remove"},
{(const void*)w15322, "garage.js:18 constructor"},
{(const void*)w15396, "crowd.js:99 again"},
{(const void*)w15439, "crowd.js:234 cue"},
{(const void*)w15529, "surroundlife.js:50 function"},
{(const void*)w15611, "surroundlife.js:136 function"},
{(const void*)w15630, "surroundlife.js:157 function"},
{(const void*)w15652, "surroundlife.js:179 function"},
{(const void*)w15664, "surroundlife.js:193 function"},
{(const void*)w15668, "surroundlife.js:197 function"},
{(const void*)w15682, "surroundlife.js:206 function"},
{(const void*)w15722, "surround.js:43 function"},
{(const void*)w15795, "surround.js:119 function"},
{(const void*)w15823, "surround.js:149 function"},
{(const void*)w15825, "surround.js:151 function"},
{(const void*)w15877, "surround.js:210 function"},
{(const void*)w15969, "station.js:88 fadeOut"},
{(const void*)g16022, "station.js:182 sound"}, {(const void*)w16022, "station.js:182 sound"},
{(const void*)f16152, "stage.js:45 say5"},
{(const void*)w16156, "stage.js:60 function"},
{(const void*)w16308, "roaddock.js:44 drift"},
{(const void*)w16337, "tour.js:30 put"},
{(const void*)w16362, "tour.js:66 out"},
{(const void*)f16398, "tour.js:168 d"},
{(const void*)w16513, "career.js:78 the"},
{(const void*)w16809, "career.js:602 mixJob"},
{(const void*)w16828, "career.js:656 isThere"},
{(const void*)w17019, "careerrun.js:43 leave"},
{(const void*)w17029, "careerrun.js:58 function"},
{(const void*)w17038, "careerrun.js:79 function"},
{(const void*)w17081, "shoprudy.js:63 function"},
{(const void*)w17173, "shopway.js:11 backs2"},
{(const void*)w17386, "shopollie.js:192 function"},
{(const void*)w17397, "shophome.js:1 RARE"},
{(const void*)w17449, "shopdrive.js:60 function"},
{(const void*)w17454, "shopdrive.js:62 function"},
{(const void*)w17505, "shophome.js:39 function"},
{(const void*)w17640, "shopshed.js:55 key"},
{(const void*)w17700, "shopshed.js:114 fell"},
{(const void*)w17705, "shopshed.js:115 play"},
{(const void*)w17894, "shoplife.js:56 function"},
{(const void*)w17900, "shoplife.js:57 function"},
{(const void*)w17956, "shopsound.js:31 function"},
{(const void*)w17960, "shopsound.js:33 function"},
{(const void*)w17974, "shopsound.js:54 drift"},
{(const void*)w18036, "shop.js:64 function"},
{(const void*)w18052, "shop.js:90 function"},
{(const void*)f18139, "shopdeal.js:16 low9"},
{(const void*)w18146, "shopdeal.js:39 carton"},
{(const void*)w18162, "shopdeal.js:54 function"},
{(const void*)w18179, "shopdeal.js:83 function"},
{(const void*)w18242, "shopfilm.js:45 close"},
{(const void*)w18441, "firstevening.js:176 function"},
{(const void*)w18466, "tin.js:12 function"},
{(const void*)w18495, "tin.js:68 constructor"},
{(const void*)w18513, "tin.js:98 function"},
{(const void*)w18593, "weekcard.js:46 function"},
{(const void*)w18645, "weekcard.js:101 heardpump"},
{(const void*)w18649, "weekcard.js:103 back"},
{(const void*)w18666, "weekcard.js:113 live"},
{(const void*)w18740, "weekcard.js:163 tint"},
{(const void*)w18744, "weekcard.js:166 function"},
{(const void*)f18775, "weekcard.js:184 eleven"}, {(const void*)w18775, "weekcard.js:184 eleven"},
{(const void*)w18795, "weekcard.js:205 lamp"},
{(const void*)w18821, "careerview.js:70 function"},
{(const void*)w18990, "main.js:37 bestKey"},
{(const void*)w19210, "main.js:353 rules"},
{(const void*)w19341, "main.js:444 function"},
{(const void*)w19344, "main.js:444 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
