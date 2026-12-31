#include "game.hpp"
// fittings 9827
Value f29(Value w_7799, Value t_7800, double a2_7801, double b_7802, Value K_7803) { Globals& G = *now_; if (missing(K_7803)) K_7803 = ({ const Value t347[] = {w_7799, t_7800}; call(G.kitOf2_362, undefined, t347, uint32_t(2)); }); 
Value l_7804 = Value(array()); double len2_7805 = ({ Value t348 = get(t_7800, NM(76), SITE(245)); (num(t348) - num(get(t_7800, NM(78), SITE(246)))); });
if ((len2_7805 > 180.0)) {
(void)({ Value t349 = get(K_7803, NM(110), SITE(247)); double t350 = Jmin((num(get(K_7803, NM(110), SITE(248))) * 0.5), (len2_7805 * 0.5)); f30(t349, t350, listed({get(K_7803, NM(111), SITE(249))}), TX(58), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
}
(void)({ Value t351 = get(K_7803, NM(112), SITE(250)); f30(t351, Jmin(64.0, (len2_7805 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(59), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
(void)({ Value t352 = get(K_7803, NM(113), SITE(251)); f30(t352, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(60), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
return l_7804;
}
// function 12155
Value w190(const Call& c) { (void)c;   const Value sun_9017 = c.fn->held_()[0]; const Value lo_9018 = c.fn->held_()[1]; const Value hi_9019 = c.fn->held_()[2];  Value g_9020 = c[0]; 
return Value(((equal(element(g_9020, 5.0), sun_9017) && less(element(g_9020, 4.0), lo_9018, 1)) && less(element(g_9020, 4.0), hi_9019, 2)));
}
// function 20654
Value w364(const Call& c) { (void)c;   const Value was_10228 = c.fn->held_()[0];  Value q2_10419 = c[0]; 
return Value(!truthy(({ const Value t5210 = was_10228; ({ const Value t5211[] = {element(q2_10419, 0.0)}; invoke(t5210, NM(306), SITE(3298), t5211, uint32_t(1)); }); })));
}
// function 22539
Value w531(const Call& c) { (void)c;   const Value key7_11269 = c.fn->held_()[0];  Value q2_11274 = c[0]; 
return Value(equal(get(q2_11274, NM(214), SITE(4032)), key7_11269));
}
// function 27526
Value w685(const Call& c) { (void)c;   const Value g_12385 = c.fn->held_()[0]; const Value L3_12384 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value c2_12386 = c[0]; Value n3_12387 = c[1]; 
return ({ const Value t9313 = g_12385; ({ const Value t9314[] = {Value((num(n3_12387) / (num(lengthOf(L3_12384, SITE(6134))) - 1.0))), ({ const Value t9315[] = {c2_12386}; call(tone3_12027, undefined, t9315, uint32_t(1)); })}; invoke(t9313, NM(45), SITE(6135), t9314, uint32_t(2)); }); });
}
// function 28137
Value w709(const Call& c) { (void)c;   const Value o_12606 = c.fn->held_()[0];  Value e_12608 = c[0]; 
return add(element(e_12608, 0.0), o_12606);
}
// foot8 33302
Value f765(Value b_13214, double run9_13212) { Globals& G = *now_; 
Value S38_13215 = ({ const Value t11273[] = {b_13214}; call(G.sin2_1192, undefined, t11273, uint32_t(1)); }); Value C6_13216 = ({ const Value t11274[] = {Value(0.0), ({ const Value t11275[] = {b_13214}; call(G.cos2_1193, undefined, t11275, uint32_t(1)); })}; call(G.max2_1195, undefined, t11274, uint32_t(2)); });
return listed({Value((num(S38_13215) * (truthy(run9_13212) ? 0.5 : 0.33))), Value((num(C6_13216) * (truthy(run9_13212) ? 0.3 : 0.09)))});
}
// function 34963
Value w923(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_13684 = c.fn->held_()[1];  Value g2_13685 = c[0]; 
Value k2_13686 = c2_13416->v;
(void)(c2_13416->v = g2_13685);
(void)call(f3_13684, undefined, nullptr, uint32_t(0));
(void)(c2_13416->v = k2_13686);
return undefined;
}
// leg3 36999
Value f979(double i_14254, bool far7_14255, Value q2_14243, Value o_14242, Value c2_14237, Box* m3_14241, bool step4_14245, bool big3_14246) { 
const Value t15646 = listOf(element(get(q2_14243, NM(98), SITE(10203)), i_14254)); Value X_14256 = element(t15646, 0.0); Value H6_14257 = element(t15646, 1.0); Value T5_14258 = element(t15646, 2.0);
if (truthy(get(o_14242, NM(919), SITE(10204)))) {
return undefined;
}
if (truthy(({ const Value t15647 = get(o_14242, NM(917), SITE(10205)); !truthy(t15647) ? t15647 : Value((i_14254 < 2.0)); }))) {
{
(void)(H6_14257 = Value(({ Value t15648 = H6_14257; (num(t15648) * (1.0 - (0.42 * num(get(o_14242, NM(917), SITE(10206)))))); })));
(void)(X_14256 = add(X_14256, Value(0.05)));
}
}
if (truthy(({ const Value t15649 = get(o_14242, NM(802), SITE(10207)); !truthy(t15649) ? t15649 : Value((i_14254 == 1.0)); }))) {
{
(void)({ const Value t15650 = c2_14237; invoke(t15650, NM(180), SITE(10208), nullptr, uint32_t(0)); });
(void)({ const Value t15651 = c2_14237; ({ const Value t15652[] = {X_14256, H6_14257}; invoke(t15651, NM(187), SITE(10209), t15652, uint32_t(2)); }); });
(void)({ const Value t15653 = c2_14237; ({ const Value t15654[] = {Value(({ Value t15655 = X_14256; (num(t15655) - (0.3 * num(H6_14257))); })), Value((num(H6_14257) * 1.08))}; invoke(t15653, NM(186), SITE(10210), t15654, uint32_t(2)); }); });
(void)({ const Value t15656 = c2_14237; ({ const Value t15657[] = {Value(({ Value t15658 = X_14256; (num(t15658) - (0.72 * num(H6_14257))); })), Value((num(H6_14257) * 0.72))}; invoke(t15656, NM(186), SITE(10211), t15657, uint32_t(2)); }); });
(void)({ const Value t15659 = get(o_14242, NM(182), SITE(10212)); set(c2_14237, NM(179), t15659, SITE(10213)); t15659; });
(void)({ const double t15660 = Jmax(num(T5_14258), (1.1 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15660), SITE(10214)); t15660; });
(void)({ const Value t15661 = c2_14237; invoke(t15661, NM(184), SITE(10215), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_14259 = (step4_14245 ? ({ Value t15662 = get(o_14242, NM(142), SITE(10216)); add(t15662, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_14254) & i32(3.0)))); }) : Value(0.0)); double sw_14260 = (step4_14245 ? ((std::sin(num(a2_14259)) * num(H6_14257)) * 0.3) : 0.0); double up6_14261 = (step4_14245 ? ((Jmax(0.0, std::cos(num(a2_14259))) * num(H6_14257)) * 0.12) : 0.0); Value kx2_14262 = ({ Value t15664 = add(X_14256, Value((sw_14260 * 0.45))); add(t15664, Value(({ double t15663 = (((i_14254 < 2.0) && less(lengthOf(get(q2_14243, NM(98), SITE(10217)), SITE(10218)), Value(2.0), 1)) ? (-0.05) : 0.02); (t15663 * num(H6_14257)); }))); });
(void)({ const Value t15665 = c2_14237; invoke(t15665, NM(180), SITE(10219), nullptr, uint32_t(0)); });
(void)({ const Value t15666 = c2_14237; ({ const Value t15667[] = {X_14256, H6_14257}; invoke(t15666, NM(187), SITE(10220), t15667, uint32_t(2)); }); });
(void)({ const Value t15668 = c2_14237; ({ const Value t15669[] = {kx2_14262, Value(((num(H6_14257) * 0.5) + up6_14261))}; invoke(t15668, NM(186), SITE(10221), t15669, uint32_t(2)); }); });
(void)({ const Value t15670 = c2_14237; ({ const Value t15671[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + 0.01))}; invoke(t15670, NM(186), SITE(10222), t15671, uint32_t(2)); }); });
(void)({ const Value t15673 = (far7_14255 ? ({ const Value t15672 = get(o_14242, NM(341), SITE(10223)); truthy(t15672) ? t15672 : get(o_14242, NM(182), SITE(10224)); }) : get(o_14242, NM(182), SITE(10225))); set(c2_14237, NM(179), t15673, SITE(10226)); t15673; });
(void)({ const double t15674 = Jmax(num(T5_14258), (1.1 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15674), SITE(10227)); t15674; });
(void)({ const Value t15675 = c2_14237; invoke(t15675, NM(184), SITE(10228), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15676 = get(o_14242, NM(798), SITE(10229)); !truthy(t15676) ? t15676 : Value(big3_14246); }))) {
{
(void)({ const Value t15677 = c2_14237; invoke(t15677, NM(180), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15678 = c2_14237; ({ const Value t15679[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + 0.012))}; invoke(t15678, NM(187), SITE(10231), t15679, uint32_t(2)); }); });
(void)({ const Value t15680 = c2_14237; ({ const Value t15681[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + (0.16 * num(H6_14257))))}; invoke(t15680, NM(186), SITE(10232), t15681, uint32_t(2)); }); });
(void)({ const Value t15682 = get(get(o_14242, NM(798), SITE(10233)), NM(677), SITE(10234)); set(c2_14237, NM(179), t15682, SITE(10235)); t15682; });
(void)({ const double t15683 = (Jmax(num(T5_14258), (1.1 / num(m3_14241->v))) * 1.25); set(c2_14237, NM(183), Value(t15683), SITE(10236)); t15683; });
(void)({ const Value t15684 = c2_14237; invoke(t15684, NM(184), SITE(10237), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorRow 37296
double f990(Value w_14358, Value l_14359, Value X_14360, Value z_14361, Value moon3_14362) { Globals& G = *now_; 
Value B13_14363 = ({ const Value t15797 = w_14358; ({ const Value t15798[] = {X_14360}; invoke(t15797, NM(427), SITE(10311), t15798, uint32_t(1)); }); }); double z1_14364 = Jmax(53.0, num(z_14361)); double r_14365 = Jmin((z1_14364 * 0.5), 2600.0); Value base10_14366 = ((z1_14364 < 100.0) ? ({ const Value t15799 = w_14358; ({ const Value t15800[] = {X_14360}; invoke(t15799, NM(42), SITE(10312), t15800, uint32_t(1)); }); }) : Value((num(({ Value t15808 = ({ Value t15805 = ({ const Value t15801 = w_14358; ({ const Value t15802[] = {Value((num(X_14360) - r_14365))}; invoke(t15801, NM(42), SITE(10313), t15802, uint32_t(1)); }); }); add(t15805, ({ const Value t15803 = w_14358; ({ const Value t15804[] = {add(X_14360, Value(r_14365))}; invoke(t15803, NM(42), SITE(10314), t15804, uint32_t(1)); }); })); }); add(t15808, Value((2.0 * num(({ const Value t15806 = w_14358; ({ const Value t15807[] = {X_14360}; invoke(t15806, NM(42), SITE(10315), t15807, uint32_t(1)); }); }))))); })) / 4.0))); double k_14367 = ((z1_14364 > 100.0) ? 706.0 : 711.0); Value X2_14368 = (truthy(moon3_14362) ? X_14360 : add(X_14360, Value(40000.0)));
Value h4_14369 = ({ const Value t15809 = l_14359; ({ const Value t15810[] = {element(B13_14363, 0.0), X2_14368, Value(z1_14364), base10_14366, Value(k_14367)}; invoke(t15809, NM(764), SITE(10316), t15810, uint32_t(5)); }); });
if (less(element(B13_14363, 2.0), Value(0.002), 1)) {
(void)(h4_14369 = ({ const Value t15811[] = {h4_14369, ({ const Value t15812 = l_14359; ({ const Value t15813[] = {element(B13_14363, 1.0), X2_14368, Value(z1_14364), base10_14366, Value(k_14367)}; invoke(t15812, NM(764), SITE(10317), t15813, uint32_t(5)); }); }), element(B13_14363, 2.0)}; call(G.mix3_257, undefined, t15811, uint32_t(3)); }));
}
Value R5_14370 = ({ Value t15814 = get(l_14359, NM(400), SITE(10318)); element(t15814, element(B13_14363, 0.0)); }); Value Q6_14371 = ({ Value t15815 = get(l_14359, NM(400), SITE(10319)); element(t15815, element(B13_14363, 1.0)); });
if (truthy(({ const Value t15816 = get(R5_14370, NM(488), SITE(10320)); truthy(t15816) ? t15816 : get(Q6_14371, NM(488), SITE(10321)); }))) {
(void)(h4_14369 = Value(Jmax(num(h4_14369), (1.5 + (z1_14364 * 0.012)))));
}
return ({ double t15822 = ({ Value t15819 = h4_14369; Jmin(num(t15819), num(add(add(({ const Value t15817 = w_14358; ({ const Value t15818[] = {X_14360}; invoke(t15817, NM(42), SITE(10322), t15818, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14364 - 45.0) * 0.85))))); }); (t15822 - num(({ const Value t15820 = l_14359; ({ const Value t15821[] = {X_14360, Value(z1_14364), Value(1.0)}; invoke(t15820, NM(333), SITE(10323), t15821, uint32_t(3)); }); }))); });
}
// fixed 37685
Value f999(Value kind3_14450, Value mid5_14451, Value land2_14452) { Globals& G = *now_; 
if (equal(kind3_14450, TX(42))) {
return Value(array());
}
Value l_14453 = listed({made(SHAPE(126), {({ const Value t16002[] = {mid5_14451, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1360, undefined, t16002, uint32_t(4)); }), Value(true)})});
for (Walk t16003((equal(land2_14452, TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_14452, TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t16003.next();) { Value x_14454 = t16003.now();
(void)({ const Value t16004 = l_14453; ({ const Value t16005[] = {made(SHAPE(126), {({ const Value t16006[] = {add(mid5_14451, x_14454), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1360, undefined, t16006, uint32_t(4)); }), Value(true)})}; invoke(t16004, NM(2), SITE(10458), t16005, uint32_t(1)); }); });
}
return l_14453;
}
// function 38123
Value w1023(const Call& c) { (void)c;   const Value c2_14507 = c.fn->held_()[0]; const Value G17_14520 = c.fn->held_()[1]; const double light5_14588 = num(c.fn->held_()[2]); const Value css12_14508 = c.fn->held_()[3]; const Value I2_14523 = c.fn->held_()[4]; const Value T5_14501 = c.fn->held_()[5]; const Value n3_14513 = c.fn->held_()[6];  Value l_14589 = c[0]; Value k_14590 = c[1]; 
if (!truthy(lengthOf(l_14589, SITE(10770)))) {
return undefined;
}
(void)({ const Value t16558 = c2_14507; invoke(t16558, NM(180), SITE(10771), nullptr, uint32_t(0)); });
for (Walk t16559(l_14589); t16559.next();) { Value e_14591 = t16559.now();
(void)({ const Value t16560 = c2_14507; ({ Arr* t16561 = array(1); spread(t16561, e_14591); const Value t16561r = invoke(t16560, NM(245), SITE(10772), t16561->a, uint32_t(t16561->n)); keep(t16561); t16561r; }); });
}
(void)({ const Value t16564 = f1012(({ const Value t16562 = element(G17_14520, k_14590); ({ const Value t16563[] = {Value(function(w1024, "", 1, {Value(light5_14588)}, 2))}; invoke(t16562, NM(16), SITE(10773), t16563, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513); set(c2_14507, NM(27), t16564, SITE(10774)); t16564; });
(void)({ const Value t16565 = c2_14507; invoke(t16565, NM(182), SITE(10775), nullptr, uint32_t(0)); });
(void)({ const double t16566 = 0.0; set(l_14589, NM(55), Value(t16566), SITE(10776)); t16566; });
return undefined;
}
// function 38244
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value css12_14508 = c.fn->held_()[2]; const Value I2_14523 = c.fn->held_()[3]; const Value T5_14501 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5];   
Value V5_14647 = ({ const Value t16615[] = {add(get(G.IN_1397, NM(387), SITE(10801)), Value(0.3))}; call(box10_14506, undefined, t16615, uint32_t(1)); });
for (Walk t16616(listed({Value((-0.62)), Value(0.62)})); t16616.next();) { Value e_14648 = t16616.now();
{
(void)({ const Value t16617 = V5_14647; ({ const Value t16618[] = {Value((num(add(get(p_14511, NM(562), SITE(10802)), e_14648)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1012(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16617, NM(245), SITE(10803), t16618, uint32_t(5)); }); });
(void)({ const Value t16619 = V5_14647; ({ const Value t16620[] = {Value((num(add(get(p_14511, NM(562), SITE(10804)), e_14648)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1012(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16619, NM(245), SITE(10805), t16620, uint32_t(6)); }); });
}
}
return undefined;
}
// shopBack 38870
Value f1054(Value K_14790, Value i_14791) { Globals& G = *now_; 
const Value t16876 = K_14790; needObject(t16876); Value c2_14792 = get(t16876, NM(160), SITE(10994)); Value world_14793 = get(t16876, NM(150), SITE(10995)); Value css12_14794 = get(t16876, NM(263), SITE(10996)); Value mixc17_14795 = get(t16876, NM(264), SITE(10997)); Value L3_14796 = get(t16876, NM(192), SITE(10998)); Value PX_14797 = get(t16876, NM(323), SITE(10999)); Value PY_14798 = get(t16876, NM(324), SITE(11000)); Value X02_14799 = get(t16876, NM(148), SITE(11001)); Value X12_14800 = get(t16876, NM(149), SITE(11002)); Value line9_14801 = get(t16876, NM(49), SITE(11003)); Value white2_14802 = get(t16876, NM(358), SITE(11004)); double a2_14803 = Jmax((({ Value t16877 = get(i_14791, NM(78), SITE(11005)); (num(t16877) - num(get(G.STOP_813, NM(131), SITE(11006)))); }) - 30.0), num(X02_14799)); double b_14804 = Jmin(num(add(({ Value t16878 = get(i_14791, NM(78), SITE(11007)); add(t16878, get(G.STOP_813, NM(131), SITE(11008))); }), Value(30.0))), num(X12_14800));
if ((b_14804 <= a2_14803)) {
return undefined;
}
Value XS_14805 = ({ const Value t16879 = K_14790; ({ const Value t16880[] = {Value(a2_14803), Value(b_14804), Value(3.0)}; invoke(t16879, NM(394), SITE(11009), t16880, uint32_t(3)); }); }); double n3_14806 = (num(lengthOf(XS_14805, SITE(11010))) - 1.0);
Value near13_14807 = Value(function(w1055, "near13", 1, {i_14791}, 2)); Value far7_14808 = Value(function(w1056, "far7", 1, {i_14791}, 2));
(void)f992(K_14790, i_14791, XS_14805);
Value tar5_14810 = ({ const Value t16881[] = {({ const Value t16882 = L3_14796; ({ const Value t16883[] = {({ const Value t16887 = ({ Value t16885; t16885 = ({ const Value t16886 = get(get(get(K_14790, NM(150), SITE(11011)), NM(79), SITE(11012)), NM(552), SITE(11013)); if (t16886.none()) goto L16884; get(t16886, NM(392), SITE(11014)); }); L16884: t16885; }); truthy(t16887) ? t16887 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t16882, NM(297), SITE(11015), t16883, uint32_t(1)); }); }), get(get(K_14790, NM(192), SITE(11016)), NM(49), SITE(11017)), Value(0.08)}; call(mixc17_14795, undefined, t16881, uint32_t(3)); });
(void)({ const Value t16888 = c2_14792; invoke(t16888, NM(180), SITE(11018), nullptr, uint32_t(0)); });
(void)f1057(near13_14807, undefined, n3_14806, XS_14805, c2_14792, PX_14797, PY_14798, world_14793);
(void)f1057(far7_14808, Value(true), n3_14806, XS_14805, c2_14792, PX_14797, PY_14798, world_14793);
(void)({ const Value t16889 = c2_14792; invoke(t16889, NM(185), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t16894 = ({ const Value t16890[] = {(less(white2_14802, Value(0.3), 1) ? ({ const Value t16891[] = {tar5_14810, ({ const Value t16892 = L3_14796; ({ const Value t16893[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t16892, NM(297), SITE(11020), t16893, uint32_t(1)); }); }), Value((0.25 * num(white2_14802)))}; call(mixc17_14795, undefined, t16891, uint32_t(3)); }) : tar5_14810)}; call(css12_14794, undefined, t16890, uint32_t(1)); }); set(c2_14792, NM(27), t16894, SITE(11021)); t16894; });
(void)({ const Value t16895 = c2_14792; invoke(t16895, NM(182), SITE(11022), nullptr, uint32_t(0)); });
if (less(get(get(K_14790, NM(151), SITE(11023)), NM(520), SITE(11024)), Value(0.05), 1)) {
{
(void)({ const Value t16898 = ({ const Value t16896[] = {({ const Value t16897[] = {get(L3_14796, NM(303), SITE(11025)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_14795, undefined, t16897, uint32_t(3)); }), Value((0.24 * num(get(get(K_14790, NM(151), SITE(11026)), NM(520), SITE(11027)))))}; call(css12_14794, undefined, t16896, uint32_t(2)); }); set(c2_14792, NM(27), t16898, SITE(11028)); t16898; });
(void)({ const Value t16899 = c2_14792; invoke(t16899, NM(182), SITE(11029), nullptr, uint32_t(0)); });
}
}
Value mark2_14811 = ({ const Value t16900[] = {get(L3_14796, NM(49), SITE(11030)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_14795, undefined, t16900, uint32_t(3)); });
(void)f1058(Value(function(w1059, "", 1, {near13_14807, i_14791}, 2)), 0.75, 1.4, c2_14792, n3_14806, XS_14805, PX_14797, PY_14798, world_14793, css12_14794, mark2_14811);
(void)f1058(Value(function(w1060, "", 1, {far7_14808, i_14791}, 2)), 0.45, 1.0, c2_14792, n3_14806, XS_14805, PX_14797, PY_14798, world_14793, css12_14794, mark2_14811);
Value slab3_14813 = Value(function(w1061, "slab3", 5, {X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794}, 2));
(void)({ double t16904 = (num(get(i_14791, NM(78), SITE(11031))) - 17.0); Value t16905 = add(get(i_14791, NM(78), SITE(11032)), Value(17.0)); f1061(Value(t16904), t16905, Value(11.45), Value(23.9), ({ const Value t16901[] = {({ const Value t16902 = L3_14796; ({ const Value t16903[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t16902, NM(297), SITE(11033), t16903, uint32_t(1)); }); }), get(L3_14796, NM(79), SITE(11034)), Value(0.1)}; call(mixc17_14795, undefined, t16901, uint32_t(3)); }), undefined, X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
if (less(get(L3_14796, NM(224), SITE(11035)), Value(0.01), 1)) {
{
(void)({ double t16906 = (num(get(i_14791, NM(78), SITE(11036))) - 19.0); Value t16907 = add(get(i_14791, NM(78), SITE(11037)), Value(19.0)); Value t16908 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1061(Value(t16906), t16907, Value(13.9), Value(23.4), t16908, Value((0.2 * num(get(L3_14796, NM(224), SITE(11038))))), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
(void)({ double t16909 = (num(get(i_14791, NM(78), SITE(11039))) - 19.0); Value t16910 = add(get(i_14791, NM(78), SITE(11040)), Value(19.0)); Value t16911 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1061(Value(t16909), t16910, Value(11.45), Value(13.9), t16911, Value((0.1 * num(get(L3_14796, NM(224), SITE(11041))))), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
}
}
(void)({ Value t16912 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1062(K_14790, i_14791, slab3_14813, mark2_14811, t16912, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_14836 = 0.0;
for (; ({ double t16914 = q2_14836; less(Value(t16914), get(G.STOP_813, NM(1022), SITE(11042)), 0); }); (q2_14836 = (q2_14836 + 1.0))) {
{
Value X_14837 = ({ const Value t16915[] = {i_14791, Value(q2_14836)}; call(G.dockAt_819, undefined, t16915, uint32_t(2)); });
for (Walk t16916(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t16916.next();) { const Value t16917 = listOf(t16916.now()); Value za_14838 = element(t16917, 0.0); Value zb_14839 = element(t16917, 1.0);
(void)({ double t16918 = (num(X_14837) - 2.7); f1061(Value(t16918), add(X_14837, Value(2.7)), za_14838, zb_14839, mark2_14811, Value(0.55), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
}
}
} }
return undefined;
}
Value w1054(const Call& c) { (void)c;  return Value(f1054(c[0], c[1])); }
// tint4 39631
Value f1097(Value q2_15036, Value K_15012) { Globals& G = *now_; 
return ({ const Value t17373 = K_15012; ({ const Value t17374[] = {({ const Value t17375 = K_15012; ({ const Value t17376[] = {({ const Value t17377 = K_15012; ({ const Value t17378[] = {({ const Value t17379 = get(K_15012, NM(192), SITE(11352)); ({ const Value t17380[] = {({ const Value t17381[] = {q2_15036}; call(G.hx3_1419, undefined, t17381, uint32_t(1)); })}; invoke(t17379, NM(297), SITE(11353), t17380, uint32_t(1)); }); }), get(get(K_15012, NM(192), SITE(11354)), NM(79), SITE(11355)), Value((0.25 * num(get(get(K_15012, NM(192), SITE(11356)), NM(224), SITE(11357)))))}; invoke(t17377, NM(264), SITE(11358), t17378, uint32_t(3)); }); }), ({ const Value t17382[] = {({ const Value t17383[] = {q2_15036}; call(G.hx3_1419, undefined, t17383, uint32_t(1)); })}; call(G.lampOn_1422, undefined, t17382, uint32_t(1)); }), Value((0.8 * num(get(get(K_15012, NM(192), SITE(11359)), NM(224), SITE(11360)))))}; invoke(t17375, NM(264), SITE(11361), t17376, uint32_t(3)); }); })}; invoke(t17373, NM(263), SITE(11362), t17374, uint32_t(1)); }); });
}
Value w1097(const Call& c) { (void)c; const Value K_15012 = c.fn->held_()[0]; return Value(f1097(c[0], K_15012)); }
// function 39748
Value w1114(const Call& c) { (void)c;   const Value draw4_15124 = c.fn->held_()[0];  Value K2_15129 = c[0]; Value B14_15130 = c[1]; 
return ({ const Value t17564[] = {K2_15129, B14_15130}; call(draw4_15124, undefined, t17564, uint32_t(2)); });
}
// function 39758
Value w1123(const Call& c) { (void)c;   const Value x_15143 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value q2_15144 = c.fn->held_()[2]; const Value css12_15097 = c.fn->held_()[3]; const Value mixc17_15098 = c.fn->held_()[4]; const Value n3_15108 = c.fn->held_()[5]; const Value c2_15095 = c.fn->held_()[6]; const Value look7_15105 = c.fn->held_()[7]; const Value K_15093 = c.fn->held_()[8];  Value B13_15145 = c[0]; 
Value m3_15146 = get(B13_15145, NM(265), SITE(11501));
(void)({ const Value t17589 = B13_15145; ({ const Value t17590[] = {Value((num(x_15143) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t17591[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_15106, undefined, t17591, uint32_t(1)); })}; invoke(t17589, NM(245), SITE(11502), t17590, uint32_t(5)); }); });
(void)({ const Value t17592 = B13_15145; ({ const Value t17593[] = {listed({listed({listed({x_15143, Value(4.3)}), listed({add(x_15143, Value((truthy(q2_15144) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_15146)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t17592, NM(276), SITE(11503), t17593, uint32_t(4)); }); });
Value xl_15147 = add(x_15143, Value((truthy(q2_15144) ? 0.75 : (-0.75)))); Value X_15148 = ({ const Value t17594 = B13_15145; ({ const Value t17595[] = {xl_15147}; invoke(t17594, NM(114), SITE(11504), t17595, uint32_t(1)); }); }); Value Y_15149 = ({ const Value t17596 = B13_15145; ({ const Value t17597[] = {Value(4.42), xl_15147}; invoke(t17596, NM(271), SITE(11505), t17597, uint32_t(2)); }); });
(void)({ const Value t17601 = ({ const Value t17598[] = {({ const Value t17599[] = {({ const Value t17600[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_15106, undefined, t17600, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_15108}; call(mixc17_15098, undefined, t17599, uint32_t(3)); })}; call(css12_15097, undefined, t17598, uint32_t(1)); }); set(c2_15095, NM(27), t17601, SITE(11506)); t17601; });
(void)({ const Value t17602 = c2_15095; ({ const Value t17603[] = {Value((num(X_15148) - (0.24 * num(m3_15146)))), Y_15149, Value((0.48 * num(m3_15146))), Value((0.1 * num(m3_15146)))}; invoke(t17602, NM(46), SITE(11507), t17603, uint32_t(4)); }); });
if (less(n3_15108, Value(0.01), 1)) {
{
Value g_15150 = ({ const Value t17604 = c2_15095; ({ const Value t17605[] = {X_15148, Y_15149, Value(0.0), X_15148, Y_15149, Value((3.0 * num(m3_15146)))}; invoke(t17604, NM(44), SITE(11508), t17605, uint32_t(6)); }); });
(void)({ const Value t17606 = g_15150; ({ const Value t17607[] = {Value(0.0), ({ const Value t17608[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_15108)))}; call(css12_15097, undefined, t17608, uint32_t(2)); })}; invoke(t17606, NM(45), SITE(11509), t17607, uint32_t(2)); }); });
(void)({ const Value t17609 = g_15150; ({ const Value t17610[] = {Value(1.0), ({ const Value t17611[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15097, undefined, t17611, uint32_t(2)); })}; invoke(t17609, NM(45), SITE(11510), t17610, uint32_t(2)); }); });
(void)({ const Value t17612 = g_15150; set(c2_15095, NM(27), t17612, SITE(11511)); t17612; });
(void)({ const Value t17613 = c2_15095; ({ const Value t17614[] = {Value((num(X_15148) - (3.0 * num(m3_15146)))), Value((num(Y_15149) - (3.0 * num(m3_15146)))), Value((6.0 * num(m3_15146))), Value((6.0 * num(m3_15146)))}; invoke(t17613, NM(46), SITE(11512), t17614, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t17615 = q2_15144; !truthy(t17615) ? t17615 : get(look7_15105, NM(510), SITE(11513)); }))) {
(void)({ const Value t17616 = look7_15105; ({ const Value t17617[] = {K_15093, B13_15145, P15_15106, x_15143}; invoke(t17616, NM(510), SITE(11514), t17617, uint32_t(4)); }); });
} else {
if (truthy(q2_15144)) {
{
(void)({ const Value t17618 = B13_15145; ({ const Value t17619[] = {listed({listed({Value((num(x_15143) - 0.06)), Value(3.2)}), listed({Value((num(x_15143) - 0.62)), Value(3.44)}), listed({Value((num(x_15143) - 0.62)), Value(2.94)})}), ({ const Value t17620[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_15106, undefined, t17620, uint32_t(1)); })}; invoke(t17618, NM(307), SITE(11515), t17619, uint32_t(2)); }); });
(void)({ const Value t17621 = B13_15145; ({ const Value t17622[] = {Value((num(x_15143) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t17623[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_15106, undefined, t17623, uint32_t(1)); })}; invoke(t17621, NM(245), SITE(11516), t17622, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40282
static Sleeper g1162(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value g_15336 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18319 = S37_15334; ({ const Value t18320[] = {({ const Value t18321 = S37_15334; ({ const Value t18322[] = {Value(4.0), Value(8.0)}; invoke(t18321, NM(146), SITE(11845), t18322, uint32_t(2)); }); })}; invoke(t18319, NM(1001), SITE(11846), t18320, uint32_t(1)); }); })});
(void)({ const double t18323 = 0.0; set(g_15336, NM(916), Value(t18323), SITE(11847)); t18323; });
(void)({ const double t18324 = 1.0; set(g_15336, NM(122), Value(t18324), SITE(11848)); t18324; });
(void)(co_await Each{({ const Value t18325 = S37_15334; ({ const Value t18326[] = {Value(3.0)}; invoke(t18325, NM(1001), SITE(11849), t18326, uint32_t(1)); }); })});
(void)({ const Value t18327 = ({ 0.0; undefined; }); set(g_15336, NM(122), t18327, SITE(11850)); t18327; });
(void)({ const double t18328 = 1.0; set(g_15336, NM(916), Value(t18328), SITE(11851)); t18328; });
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40451
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15406 = c[0]; 
Value o_15407 = ({ const Value t18661 = S37_15406; ({ const Value t18662[] = {TX(996), ({ const Value t18663 = S37_15406; ({ const Value t18664[] = {TX(13), TX(9)}; invoke(t18663, NM(1063), SITE(12079), t18664, uint32_t(2)); }); })}; invoke(t18661, NM(1064), SITE(12080), t18662, uint32_t(2)); }); }); Value d_15408 = ({ const Value t18665 = S37_15406; ({ const Value t18666[] = {TX(1288), o_15407, made(SHAPE(242), {TX(1009), TX(1289), Value(1.45)})}; invoke(t18665, NM(1065), SITE(12081), t18666, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18667 = o_15407; ({ const Value t18668[] = {get(S37_15406, NM(7), SITE(12082)), get(S37_15406, NM(139), SITE(12083))}; invoke(t18667, NM(1062), SITE(12084), t18668, uint32_t(2)); }); })});
(void)({ const Value t18669[] = {S37_15406, d_15408, Value((-14.0))}; call(G.bark_1497, undefined, t18669, uint32_t(3)); });
(void)({ const bool t18670 = true; set(d_15408, NM(1067), Value(t18670), SITE(12085)); t18670; });
(void)({ const bool t18671 = true; set(d_15408, NM(919), Value(t18671), SITE(12086)); t18671; });
Value k_15409 = ({ const Value t18672[] = {S37_15406, listed({TX(1276), TX(1045)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1475, undefined, t18672, uint32_t(5)); });
(void)(co_await Each{({ const Value t18673 = S37_15406; ({ Arr* t18674 = array(1); spread(t18674, ({ const Value t18675 = k_15409; ({ const Value t18676[] = {Value(function(w1191, "", 2, {d_15408, S37_15406}, 2))}; invoke(t18675, NM(16), SITE(12087), t18676, uint32_t(1)); }); })); const Value t18674r = invoke(t18673, NM(300), SITE(12088), t18674->a, uint32_t(t18674->n)); keep(t18674); t18674r; }); })});
(void)({ const Value t18677 = k_15409; ({ const Value t18678[] = {Value(function(w1192, "", 1, {}, 2))}; invoke(t18677, NM(21), SITE(12089), t18678, uint32_t(1)); }); });
(void)({ const Value t18679 = S37_15406; ({ const Value t18680[] = {TX(1290), Value((-18.0)), element(k_15409, 0.0)}; invoke(t18679, NM(1048), SITE(12090), t18680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18681 = S37_15406; ({ Arr* t18682 = array(1); spread(t18682, ({ const Value t18683 = k_15409; ({ const Value t18684[] = {Value(function(w1193, "", 1, {S37_15406}, 2))}; invoke(t18683, NM(16), SITE(12091), t18684, uint32_t(1)); }); })); const Value t18682r = invoke(t18681, NM(300), SITE(12092), t18682->a, uint32_t(t18682->n)); keep(t18682); t18682r; }); })});
(void)({ const bool t18685 = false; set(d_15408, NM(919), Value(t18685), SITE(12093)); t18685; });
(void)({ const bool t18686 = false; set(d_15408, NM(1067), Value(t18686), SITE(12094)); t18686; });
(void)(co_await Each{({ const Value t18687 = S37_15406; ({ Arr* t18688 = array(1); spread(t18688, ({ const Value t18689 = k_15409; ({ const Value t18690[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18689, NM(16), SITE(12095), t18690, uint32_t(1)); }); })); const Value t18688r = invoke(t18687, NM(300), SITE(12096), t18688->a, uint32_t(t18688->n)); keep(t18688); t18688r; }); })});
(void)({ const Value t18691 = S37_15406; ({ const Value t18692[] = {({ const Value t18693 = element(k_15409, 0.0); ({ const Value t18694[] = {Value(1.0)}; invoke(t18693, NM(581), SITE(12097), t18694, uint32_t(1)); }); })}; invoke(t18691, NM(343), SITE(12098), t18692, uint32_t(1)); }); });
(void)({ const Value t18695 = S37_15406; ({ const Value t18696[] = {({ const Value t18697 = element(k_15409, 1.0); ({ const Value t18698[] = {Value(1.0)}; invoke(t18697, NM(581), SITE(12099), t18698, uint32_t(1)); }); })}; invoke(t18695, NM(343), SITE(12100), t18696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18699 = o_15407; ({ const Value t18700[] = {Value((-1.0))}; invoke(t18699, NM(581), SITE(12101), t18700, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40675
Value w1236(const Call& c) { (void)c;     Value S37_15492 = c[0]; 
return ({ Obj* t19176 = object(4); copyInto(t19176, ({ const Value t19177 = S37_15492; ({ const Value t19178[] = {({ const Value t19179 = S37_15492; ({ const Value t19180[] = {TX(996), TX(1219), TX(1042)}; invoke(t19179, NM(1063), SITE(12414), t19180, uint32_t(3)); }); })}; invoke(t19177, NM(696), SITE(12415), t19178, uint32_t(1)); }); })); t19176->put(NM(94), Value(1.0)); t19176->put(NM(101), Value(1.0)); t19176->put(NM(823), Value(1.0)); Value{t19176}; });
}
// function 40855
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_15542 = c.fn->held_()[0]; const Value a2_15544 = c.fn->held_()[1];  
while (less(get(t_15542, NM(664), SITE(12687)), Value(0.0), 1)) {
{
(void)({ const Value t19542 = ({ Value t19541 = get(a2_15544, NM(7), SITE(12688)); add(t19541, Value((num(get(a2_15544, NM(145), SITE(12689))) * 0.42))); }); set(t_15542, NM(7), t19542, SITE(12690)); t19542; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41084
Value w1305(const Call& c) { (void)c;   Box* i_15637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_15638 = c[0]; 
return ({ const Value t20047 = a2_15638; ({ const Value t20048[] = {(truthy(Jmod(num(i_15637->v), 2.0)) ? TX(1306) : TX(1305)), Value(8.0)}; invoke(t20047, NM(1066), SITE(13045), t20048, uint32_t(2)); }); });
}
// function 41410
static Sleeper g1357(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15746 = c.fn->held_()[0]; const Value i_15751 = c.fn->held_()[1]; const Value r_15750 = c.fn->held_()[2]; const Value v_15749 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20746 = S37_15746; ({ const Value t20747[] = {Value((num(i_15751) * 0.7))}; invoke(t20746, NM(1001), SITE(13499), t20747, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20748 = r_15750; ({ const Value t20749[] = {Value(({ double t20750 = (num(get(v_15749, NM(7), SITE(13500))) - 0.2); (t20750 - (num(i_15751) * 0.5)); })), get(v_15749, NM(115), SITE(13501)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t20748, NM(1062), SITE(13502), t20749, uint32_t(3)); }); })});
(void)({ const bool t20751 = true; set(r_15750, NM(1070), Value(t20751), SITE(13503)); t20751; });
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42153
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15947 = c[0]; 
Value w_15948 = ({ const Value t22350 = S37_15947; ({ const Value t22351[] = {TX(995), TX(13)}; invoke(t22350, NM(1064), SITE(14579), t22351, uint32_t(2)); }); }); Value t_15949 = ({ const Value t22352 = S37_15947; ({ const Value t22353[] = {({ Obj* t22354 = object(2); copyInto(t22354, ({ const Value t22355 = S37_15947; ({ const Value t22356[] = {TX(1468)}; invoke(t22355, NM(696), SITE(14580), t22356, uint32_t(1)); }); })); t22354->put(NM(818), Value(0.0)); Value{t22354}; }), TX(9)}; invoke(t22352, NM(1064), SITE(14581), t22353, uint32_t(2)); }); });
(void)({ const double t22357 = 1.0; set(w_15948, NM(167), Value(t22357), SITE(14582)); t22357; });
(void)(co_await Each{({ const Value t22358 = S37_15947; ({ const Value t22359[] = {({ const Value t22360 = w_15948; ({ const Value t22361[] = {get(S37_15947, NM(7), SITE(14583)), get(S37_15947, NM(139), SITE(14584))}; invoke(t22360, NM(1062), SITE(14585), t22361, uint32_t(2)); }); }), ({ const Value t22362 = t_15949; ({ const Value t22363[] = {add(get(S37_15947, NM(7), SITE(14586)), Value(1.2)), get(S37_15947, NM(139), SITE(14587))}; invoke(t22362, NM(1062), SITE(14588), t22363, uint32_t(2)); }); })}; invoke(t22358, NM(300), SITE(14589), t22359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22364 = t_15949; ({ const Value t22365[] = {add(get(S37_15947, NM(7), SITE(14590)), Value(0.5)), get(S37_15947, NM(139), SITE(14591)), made(SHAPE(240), {Value(true)})}; invoke(t22364, NM(1062), SITE(14592), t22365, uint32_t(3)); }); })});
(void)({ const Value t22366 = S37_15947; ({ const Value t22367[] = {TX(1318), Value((-10.0)), w_15948}; invoke(t22366, NM(1048), SITE(14593), t22367, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22368 = S37_15947; ({ const Value t22369[] = {({ const Value t22370 = t_15949; ({ const Value t22371[] = {TX(1260), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22370, NM(1066), SITE(14594), t22371, uint32_t(3)); }); }), ({ const Value t22372 = w_15948; ({ const Value t22373[] = {TX(1260), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22372, NM(1066), SITE(14595), t22373, uint32_t(3)); }); })}; invoke(t22368, NM(300), SITE(14596), t22369, uint32_t(2)); }); })});
if (truthy(({ const Value t22374 = S37_15947; ({ const Value t22375[] = {Value(0.55)}; invoke(t22374, NM(254), SITE(14597), t22375, uint32_t(1)); }); }))) {
{
(void)({ const Value t22376 = S37_15947; ({ const Value t22377[] = {TX(1316), Value((-12.0)), w_15948}; invoke(t22376, NM(1048), SITE(14598), t22377, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22378 = S37_15947; ({ const Value t22379[] = {({ const Value t22380 = w_15948; ({ const Value t22381[] = {TX(1479), Value(1.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22380, NM(1066), SITE(14599), t22381, uint32_t(3)); }); }), ({ const Value t22382 = t_15949; ({ const Value t22383[] = {TX(1259), Value(1.0)}; invoke(t22382, NM(1066), SITE(14600), t22383, uint32_t(2)); }); })}; invoke(t22378, NM(300), SITE(14601), t22379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22384 = S37_15947; ({ const Value t22385[] = {({ const Value t22386 = w_15948; ({ const Value t22387[] = {TX(1479), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t22386, NM(1066), SITE(14602), t22387, uint32_t(3)); }); }), ({ const Value t22388 = t_15949; ({ const Value t22389[] = {TX(1337), Value(1.6)}; invoke(t22388, NM(1066), SITE(14603), t22389, uint32_t(2)); }); })}; invoke(t22384, NM(300), SITE(14604), t22385, uint32_t(2)); }); })});
(void)({ const Value t22390 = S37_15947; ({ const Value t22391[] = {({ const Value t22392 = t_15949; ({ const Value t22393[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22392, NM(581), SITE(14605), t22393, uint32_t(2)); }); })}; invoke(t22390, NM(343), SITE(14606), t22391, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22394 = w_15948; ({ const Value t22395[] = {TX(1010), Value(2.0)}; invoke(t22394, NM(1066), SITE(14607), t22395, uint32_t(2)); }); })});
(void)({ const Value t22396 = S37_15947; ({ const Value t22397[] = {TX(1297), Value((-14.0)), w_15948}; invoke(t22396, NM(1048), SITE(14608), t22397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22398 = w_15948; ({ const Value t22399[] = {TX(1086), Value(3.0)}; invoke(t22398, NM(1066), SITE(14609), t22399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22400 = w_15948; ({ const Value t22401[] = {Value(1.0)}; invoke(t22400, NM(581), SITE(14610), t22401, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t22402 = 0.0; set(w_15948, NM(167), Value(t22402), SITE(14611)); t22402; });
(void)({ const double t22403 = 1.0; set(t_15949, NM(167), Value(t22403), SITE(14612)); t22403; });
Value h4_15950 = ({ const Value t22404 = S37_15947; ({ const Value t22405[] = {({ const Value t22406 = S37_15947; ({ const Value t22407[] = {TX(1275), TX(996), TX(1083), TX(1042)}; invoke(t22406, NM(1063), SITE(14613), t22407, uint32_t(4)); }); }), TX(9), get(S37_15947, NM(139), SITE(14614))}; invoke(t22404, NM(1064), SITE(14615), t22405, uint32_t(3)); }); }); Value d_15951 = ({ const Value t22413 = ({ const Value t22408 = S37_15947; ({ const Value t22409[] = {Value(0.5)}; invoke(t22408, NM(254), SITE(14616), t22409, uint32_t(1)); }); }); !truthy(t22413) ? t22413 : ({ const Value t22410 = S37_15947; ({ const Value t22411[] = {({ const Value t22412[] = {S37_15947}; call(G.breed_1496, undefined, t22412, uint32_t(1)); }), h4_15950}; invoke(t22410, NM(1065), SITE(14617), t22411, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t22414 = S37_15947; ({ const Value t22415[] = {({ const Value t22416 = t_15949; ({ const Value t22417[] = {Value((num(element(get(S37_15947, NM(348), SITE(14618)), 1.0)) - 1.0)), get(S37_15947, NM(139), SITE(14619)), made(SHAPE(240), {Value(true)})}; invoke(t22416, NM(1062), SITE(14620), t22417, uint32_t(3)); }); }), ({ const Value t22418 = h4_15950; ({ const Value t22419[] = {Value((num(element(get(S37_15947, NM(348), SITE(14621)), 1.0)) - 2.4)), get(S37_15947, NM(139), SITE(14622))}; invoke(t22418, NM(1062), SITE(14623), t22419, uint32_t(2)); }); })}; invoke(t22414, NM(300), SITE(14624), t22415, uint32_t(2)); }); })});
if (truthy(d_15951)) {
{
(void)({ const bool t22421 = ({ const bool t22420 = true; set(d_15951, NM(499), Value(t22420), SITE(14625)); t22420; }); set(d_15951, NM(1067), Value(t22421), SITE(14626)); t22421; });
(void)({ const Value t22422[] = {S37_15947, d_15951, Value((-8.0))}; call(G.bark_1497, undefined, t22422, uint32_t(3)); });
}
}
(void)({ const Value t22423 = S37_15947; ({ const Value t22424[] = {TX(1384), Value((-8.0)), h4_15950}; invoke(t22423, NM(1048), SITE(14627), t22424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22425 = S37_15947; ({ const Value t22426[] = {({ const Value t22427 = t_15949; ({ const Value t22428[] = {TX(1337), Value(2.0)}; invoke(t22427, NM(1066), SITE(14628), t22428, uint32_t(2)); }); }), ({ const Value t22429 = h4_15950; ({ const Value t22430[] = {TX(1086), Value(2.0)}; invoke(t22429, NM(1066), SITE(14629), t22430, uint32_t(2)); }); })}; invoke(t22425, NM(300), SITE(14630), t22426, uint32_t(2)); }); })});
(void)({ const double t22431 = 0.0; set(t_15949, NM(167), Value(t22431), SITE(14631)); t22431; });
(void)({ const double t22432 = 1.0; set(h4_15950, NM(167), Value(t22432), SITE(14632)); t22432; });
(void)({ const Value t22433 = S37_15947; ({ const Value t22434[] = {({ const Value t22435 = t_15949; ({ const Value t22436[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22435, NM(581), SITE(14633), t22436, uint32_t(2)); }); })}; invoke(t22433, NM(343), SITE(14634), t22434, uint32_t(1)); }); });
if (truthy(d_15951)) {
(void)({ const bool t22438 = ({ const bool t22437 = false; set(d_15951, NM(499), Value(t22437), SITE(14635)); t22437; }); set(d_15951, NM(1067), Value(t22438), SITE(14636)); t22438; });
}
(void)(co_await Each{({ const Value t22439 = h4_15950; ({ const Value t22440[] = {add(get(S37_15947, NM(7), SITE(14637)), Value(0.8)), get(S37_15947, NM(139), SITE(14638))}; invoke(t22439, NM(1062), SITE(14639), t22440, uint32_t(2)); }); })});
(void)({ const double t22441 = 0.0; set(h4_15950, NM(167), Value(t22441), SITE(14640)); t22441; });
(void)({ const double t22442 = 1.0; set(w_15948, NM(167), Value(t22442), SITE(14641)); t22442; });
(void)(co_await Each{({ const Value t22443 = S37_15947; ({ const Value t22444[] = {({ const Value t22445 = w_15948; ({ const Value t22446[] = {TX(1447), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22445, NM(1066), SITE(14642), t22446, uint32_t(3)); }); }), ({ const Value t22447 = h4_15950; ({ const Value t22448[] = {TX(1447), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22447, NM(1066), SITE(14643), t22448, uint32_t(3)); }); })}; invoke(t22443, NM(300), SITE(14644), t22444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22449 = S37_15947; ({ const Value t22450[] = {({ const Value t22451 = w_15948; ({ const Value t22452[] = {Value((-1.0))}; invoke(t22451, NM(581), SITE(14645), t22452, uint32_t(1)); }); }), ({ const Value t22453 = h4_15950; ({ const Value t22454[] = {Value(1.0)}; invoke(t22453, NM(581), SITE(14646), t22454, uint32_t(1)); }); })}; invoke(t22449, NM(300), SITE(14647), t22450, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42451
Value w1474(const Call& c) { (void)c;     Value a2_16014 = c[0]; 
return ({ const Value t23052 = a2_16014; ({ const Value t23053[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t23052, NM(581), SITE(15097), t23053, uint32_t(2)); }); });
}
// function 42836
static Sleeper g1516(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16124 = c[0]; 
Value a2_16125 = ({ const Value t23684 = S37_16124; ({ const Value t23685[] = {({ const Value t23686 = S37_16124; ({ const Value t23687[] = {TX(1012), TX(996), TX(1219)}; invoke(t23686, NM(1063), SITE(15477), t23687, uint32_t(3)); }); }), ({ const Value t23688 = S37_16124; ({ const Value t23689[] = {TX(13), TX(9)}; invoke(t23688, NM(1063), SITE(15478), t23689, uint32_t(2)); }); })}; invoke(t23684, NM(1064), SITE(15479), t23685, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23690 = a2_16125; ({ const Value t23691[] = {add(get(G.WC_1448, NM(127), SITE(15480)), Value(0.85)), get(G.Z_1493, NM(367), SITE(15481))}; invoke(t23690, NM(1062), SITE(15482), t23691, uint32_t(2)); }); })});
(void)({ const double t23692 = (-1.0); set(a2_16125, NM(145), Value(t23692), SITE(15483)); t23692; });
(void)(co_await Each{({ const Value t23693 = a2_16125; ({ const Value t23694[] = {TX(212), Value(2.0)}; invoke(t23693, NM(1066), SITE(15484), t23694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23695 = a2_16125; ({ const Value t23696[] = {TX(999), ({ const Value t23697 = S37_16124; ({ const Value t23698[] = {Value(7.0), Value(12.0)}; invoke(t23697, NM(146), SITE(15485), t23698, uint32_t(2)); }); }), made(SHAPE(140), {TX(1088)})}; invoke(t23695, NM(1066), SITE(15486), t23696, uint32_t(3)); }); })});
(void)({ const Value t23699 = S37_16124; ({ const Value t23700[] = {TX(1315), Value((-26.0)), a2_16125}; invoke(t23699, NM(1048), SITE(15487), t23700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23701 = a2_16125; ({ const Value t23702[] = {TX(1111), Value(1.8)}; invoke(t23701, NM(1066), SITE(15488), t23702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23703 = a2_16125; ({ const Value t23704[] = {TX(1015), Value(1.6), made(SHAPE(140), {TX(1104)})}; invoke(t23703, NM(1066), SITE(15489), t23704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23705 = a2_16125; invoke(t23705, NM(581), SITE(15490), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43663
Value w1615(const Call& c) { (void)c;     Value a2_16419 = c[0]; 
return ({ const Value t25563 = a2_16419; ({ const Value t25564[] = {Value((-1.0)), made(SHAPE(229), {Value(1.2)})}; invoke(t25563, NM(581), SITE(16677), t25564, uint32_t(2)); }); });
}
// shadow 46891
Value f1745(Value K_16897, Value x_16898, Value y_16899, double w_16900) { Globals& G = *now_; 
if ((less(get(get(K_16897, NM(192), SITE(18110)), NM(292), SITE(18111)), Value(0.05), 1) && !truthy(get(K_16897, NM(1014), SITE(18112))))) {
(void)({ Value t27696 = get(K_16897, NM(160), SITE(18113)); Value t27697 = ({ const Value t27695[] = {Value(1.1), Value((w_16900 * 0.09))}; call(G.max8_1531, undefined, t27695, uint32_t(2)); }); Value t27698 = Value(function(w1746, "", 1, {K_16897}, 2)); f74(t27696, x_16898, y_16899, w_16900, t27697, t27698, (0.28 * num(get(get(K_16897, NM(192), SITE(18114)), NM(292), SITE(18115))))); });
}
return undefined;
}
// level2 51173
double f1818(double q2_17904) { 
return ((q2_17904 < 0.86) ? 0.0 : ((q2_17904 < 1.2) ? 1.2 : ((q2_17904 < 1.7) ? 1.7 : 2.4)));
}
// function 55510
Value w1901(const Call& c) { (void)c;   const double X_18511 = num(c.fn->held_()[0]);  const Value t31147 = listOf(c[0]); Value d_18518 = element(t31147, 0.0); Value v_18519 = element(t31147, 1.0); 
return listed({add(Value(X_18511), d_18518), v_18519});
}
// at15 55561
Value f1904(Value X_18549, Value v_18550, Value PX_18424, Value z_18430, Value m3_18431, Value PY_18425, Value world_18426) { 
return listed({({ const Value t31161[] = {X_18549, z_18430}; call(PX_18424, undefined, t31161, uint32_t(2)); }), Value(({ Value t31162 = f1886(X_18549, PY_18425, world_18426, z_18430); (num(t31162) - (num(v_18550) * num(m3_18431))); }))});
}
// function 55756
Value w1923(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18746 = c[0]; Value x_18747 = c[1]; Value y_18748 = c[2]; Value k_18749 = c[3]; 
if (equal(get(p_18746, NM(164), SITE(20396)), TX(1828))) {
(void)f1922(p_18746, x_18747, y_18748, k_18749, ((-0.08) * num(k_18749)), 1.06, c2_18651);
}
return undefined;
}
// grass3 56472
bool f2021(Value q2_19212) { 
return (less(get(q2_19212, NM(535), SITE(20939)), Value(0.55), 1) && less(get(q2_19212, NM(1345), SITE(20940)), Value(3.4), 1));
}
Value w2021(const Call& c) { (void)c;  return Value(f2021(c[0])); }
// deg 58581
double f2084(Value Y2_20176, Box* yh_19933, Box* f3_19921) { Globals& G = *now_; 
return ({ double t34855 = std::atan(((num(yh_19933->v) - num(Y2_20176)) / num(f3_19921->v))); (t34855 / G.RAD7_1960); });
}
Value w2084(const Call& c) { (void)c; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2084(c[0], yh_19933, f3_19921)); }
// function 59226
Value w2109(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]); const Value dark5_20391 = c.fn->held_()[1];  Value v2_20408 = c[0]; 
return Value(({ double t35279 = (num(v2_20408) * lit7_20357); (t35279 * (truthy(dark5_20391) ? 0.8 : 1.12)); }));
}
// function 59761
Value w2166(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36134 = c2_19900->v; invoke(t36134, NM(182), SITE(23208), nullptr, uint32_t(0)); });
}
// little_ 60865
Value f2236(Value q2_21389, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* land2_19918, Box* line9_19996, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* here3_19928, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* white2_19951, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Value st4_19903, Box* carX_19931, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* rests_19904, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
const Value t37814 = q2_21389; needObject(t37814); Value z_21390 = get(t37814, NM(139), SITE(24192)); Value r_21391 = get(t37814, NM(158), SITE(24193)); Value name_21392 = get(t37814, NM(65), SITE(24194)); double m3_21393 = (num(f3_19921->v) / num(add(z_21390, dz_19913->v))); Value X_21394 = get(q2_21389, NM(78), SITE(24195)); Value at15_21395 = Value(function(w2237, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), z_21390, Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); Value ink2_21396 = ({ const Value t37815[] = {line9_19996->v, Value((0.66 * (1.0 - (f2383(z_21390, st4_19903, here3_19928) * 0.8))))}; call(G.css2_1896, undefined, t37815, uint32_t(2)); }); Value fill_21397 = Value(function(w2238, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21390, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); const Value t37817 = listOf((truthy(({ const bool t37816 = less(z_21390, Value(52.0), 3); !t37816 ? Value(t37816) : element(G.SPAN2_2003, name_21392); })) ? listed({f2364(X_21394, z_21390, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(f2212(name_21392, X_21394, z_21390, st4_19903, land2_19918), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) + 1.0))}) : f2237(X_21394, PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930))); Value x_21398 = element(t37817, 0.0); Value y_21399 = element(t37817, 1.0);
(void)({ const Value t37818 = c2_19900->v; invoke(t37818, NM(35), SITE(24196), nullptr, uint32_t(0)); });
Value shade8_21400 = Value(function(w2239, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(m3_21393)}, 2)); Value put7_21401 = Value(function(w2240, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(m3_21393), ink2_21396, fill_21397, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21390, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); Value field4_21402 = Value(function(w2241, "field4", 1, {z_21390, world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0)}, 2)); Value own10_21403 = ({ Value t37820; t37820 = ({ const Value t37821 = get(get(world_19902, NM(79), SITE(24197)), NM(1472), SITE(24198)); if (t37821.none()) goto L37819; element(t37821, name_21392); }); L37819: t37820; });
if (truthy(own10_21403)) {
(void)({ const Value t37822[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), q2_21389, made(SHAPE(420), {x_21398, y_21399, Value(m3_21393), X_21394, z_21390, r_21391, at15_21395, ink2_21396, fill_21397, shade8_21400, put7_21401, field4_21402})}; call(own10_21403, undefined, t37822, uint32_t(3)); });
} else {
if (equal(name_21392, TX(1878))) {
{
double n3_21418 = double(i32((4.0 + (num(({ const Value t37823[] = {Value(1.0)}; call(r_21391, undefined, t37823, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_21419 = 0.0;
for (; (j_21419 < n3_21418); (j_21419 = (j_21419 + 1.0))) {
{
const Value t37827 = listOf(f2237(({ Value t37826 = add(X_21394, Value(((j_21419 - (n3_21418 / 2.0)) * 7.0))); add(t37826, Value((4.0 * num(({ const Value t37825[] = {Value(971.0), Value(j_21419), get(q2_21389, NM(141), SITE(24199))}; call(G.hash_260, undefined, t37825, uint32_t(3)); }))))); }), PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x12_21420 = element(t37827, 0.0); Value y12_21421 = element(t37827, 1.0);
bool side7_21422 = less(({ const Value t37828[] = {Value(972.0), Value(j_21419), get(q2_21389, NM(141), SITE(24200))}; call(G.hash_260, undefined, t37828, uint32_t(3)); }), Value(0.45), 0); Value straw3_21423 = ({ Value t37829 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37829, double(i32(j_21419) & i32(1.0))); });
(void)f2239(x12_21420, y12_21421, Value((side7_21422 ? 0.75 : 0.7)), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240((side7_21422 ? TX(1879) : TX(1880)), x12_21420, y12_21421, straw3_21423, undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
}
} }
}
} else {
if (truthy(element(G.HERD_2013, name_21392))) {
(void)f2252(q2_21389, name_21392, undefined, L3_19957, c2_19900, WX_19958, here3_19928, time_19915, s2_19923, v_19910, land2_19918, animal_20113, lampK_19967, glare2_19974, PX_19936, PY_19937, f3_19921, dz_19913, note2_20005, box10_19901, right_19935, world_19902, tone3_20000, airy2_19998, line9_19996, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
} else {
if (equal(name_21392, TX(1881))) {
{
double T6_21424 = 66.0; double u_21425 = Jmod(num(({ double t37831 = (num(time_19915->v) / T6_21424); add(Value(t37831), ({ const Value t37830[] = {Value(1.0)}; call(r_21391, undefined, t37830, uint32_t(1)); })); })), 2.0); double on13_21426 = ((u_21425 < 1.0) ? u_21425 : (2.0 - u_21425)); double dir_21427 = ((u_21425 < 1.0) ? 1.0 : (-1.0)); double X13_21428 = ((num(X_21394) - 90.0) + (180.0 * on13_21426));
if (less(get(here3_19928->v, NM(520), SITE(24201)), Value(0.3), 0)) {
(void)f2254(Value((X13_21428 - (dir_21427 * 2.5))), field4_21402, z_21390, Value(dir_21427), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903);
}
(void)f2326(made(SHAPE(421), {(less(({ const Value t37832[] = {Value(3.0)}; call(r_21391, undefined, t37832, uint32_t(1)); }), Value(0.5), 0) ? TX(1882) : TX(1881)), (less(({ const Value t37833[] = {Value(3.0)}; call(r_21391, undefined, t37833, uint32_t(1)); }), Value(0.5), 0) ? TX(1883) : TX(2)), Value(X13_21428), Value(dir_21427), Value(2.7), Value(5.0), (less(({ const Value t37834[] = {Value(2.0)}; call(r_21391, undefined, t37834, uint32_t(1)); }), Value(0.5), 0) ? TX(1884) : TX(1885)), Value((180.0 * on13_21426)), Value(1.0)}), z_21390, field4_21402, undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
} else {
if (equal(name_21392, TX(1702))) {
{
double u_21429 = Jmod(num(({ double t37836 = (num(time_19915->v) / 95.0); add(Value(t37836), ({ const Value t37835[] = {Value(1.0)}; call(r_21391, undefined, t37835, uint32_t(1)); })); })), 2.0); double dir_21430 = ((u_21429 < 1.0) ? 1.0 : (-1.0)); double X13_21431 = (num(add(X_21394, Value((((u_21429 < 1.0) ? u_21429 : (2.0 - u_21429)) * 640.0)))) - 320.0);
(void)f2254(Value((X13_21431 - (dir_21430 * 2.0))), field4_21402, z_21390, Value(dir_21430), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903);
(void)f2326(made(SHAPE(422), {TX(1614), Value(X13_21431), Value(dir_21430), Value(6.7), Value(5.2), TX(1886), Value((640.0 * ((u_21429 < 1.0) ? u_21429 : (2.0 - u_21429))))}), z_21390, field4_21402, undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
} else {
if (equal(name_21392, TX(1299))) {
{
double u_21432 = Jmod(num(({ Value t37838 = add(TX(1299), Value(double(i32((num(({ const Value t37837[] = {Value(1.0)}; call(r_21391, undefined, t37837, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2363(t37838, Value((1.2 + (0.35 * num(get(here3_19928->v, NM(345), SITE(24202)))))), gone__19916); })), 340.0); const Value t37839 = listOf(f2237(Value((num(add(X_21394, Value(170.0))) - u_21432)), PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x12_21433 = element(t37839, 0.0); Value y12_21434 = element(t37839, 1.0);
if (less(get(here3_19928->v, NM(520), SITE(24203)), Value(0.3), 0)) {
{
double hop2_21435 = (std::fabs(std::sin((u_21432 * 1.1))) * 0.45); double R5_21436 = (0.45 * m3_21393);
(void)f2239(x12_21433, y12_21434, Value((0.42 * (1.0 - (0.5 * hop2_21435)))), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)({ const Value t37840 = c2_19900->v; ({ const Value t37841[] = {x12_21433, Value(((num(y12_21434) - (hop2_21435 * m3_21393)) - R5_21436))}; invoke(t37840, NM(201), SITE(24204), t37841, uint32_t(2)); }); });
(void)({ const Value t37842 = c2_19900->v; ({ const Value t37843[] = {Value(((-u_21432) / 0.45))}; invoke(t37842, NM(650), SITE(24205), t37843, uint32_t(1)); }); });
(void)({ Value t37845 = c2_19900->v; ({ const Value t37844 = f2238(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37845, NM(179), t37844, SITE(24206)); t37844; }); });
(void)({ const double t37846 = 0.8; set(c2_19900->v, NM(183), Value(t37846), SITE(24207)); t37846; });
(void)({ const Value t37847 = c2_19900->v; invoke(t37847, NM(180), SITE(24208), nullptr, uint32_t(0)); });
{ double j_21437 = 0.0;
for (; (j_21437 < 7.0); (j_21437 = (j_21437 + 1.0))) {
{
double a2_21438 = (j_21437 * 0.9);
(void)({ const Value t37849 = c2_19900->v; ({ const Value t37850[] = {Value((std::cos(a2_21438) * R5_21436)), Value((std::sin(a2_21438) * R5_21436))}; invoke(t37849, NM(187), SITE(24209), t37850, uint32_t(2)); }); });
(void)({ const Value t37851 = c2_19900->v; ({ const Value t37852[] = {Value(((std::sin(j_21437) * R5_21436) * 0.7)), Value(((std::cos((j_21437 * 2.0)) * R5_21436) * 0.7)), Value((std::cos((a2_21438 + 2.4)) * R5_21436)), Value((std::sin((a2_21438 + 2.4)) * R5_21436))}; invoke(t37851, NM(243), SITE(24210), t37852, uint32_t(4)); }); });
}
} }
(void)({ const Value t37853 = c2_19900->v; ({ const Value t37854[] = {Value(0.0), Value(0.0), Value((R5_21436 * 0.9)), Value(0.0), Value(G.TAU34_1959)}; invoke(t37853, NM(196), SITE(24211), t37854, uint32_t(5)); }); });
(void)({ const Value t37855 = c2_19900->v; invoke(t37855, NM(184), SITE(24212), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_21392, TX(1887))) {
{
(void)f2239(x_21398, y_21399, Value(3.0), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240(TX(1887), x_21398, y_21399, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
double a2_21439 = (std::sin(({ double t37857 = (num(time_19915->v) * 0.9); (t37857 + (num(({ const Value t37856[] = {Value(1.0)}; call(r_21391, undefined, t37856, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_21440 = std::sin(a2_21439); double K_21441 = std::cos(a2_21439);
(void)({ const Value t37858 = ink2_21396; set(c2_19900->v, NM(179), t37858, SITE(24213)); t37858; });
(void)({ const double t37859 = Jmax(1.2, (0.28 * m3_21393)); set(c2_19900->v, NM(183), Value(t37859), SITE(24214)); t37859; });
(void)({ const Value t37860 = c2_19900->v; invoke(t37860, NM(180), SITE(24215), nullptr, uint32_t(0)); });
(void)({ const Value t37861 = c2_19900->v; ({ Arr* t37862 = array(1); spread(t37862, f2242((-1.9), 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37862r = invoke(t37861, NM(187), SITE(24216), t37862->a, uint32_t(t37862->n)); keep(t37862); t37862r; }); });
(void)({ const Value t37863 = c2_19900->v; ({ Arr* t37864 = array(1); spread(t37864, f2242(2.3, 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37864r = invoke(t37863, NM(186), SITE(24217), t37864->a, uint32_t(t37864->n)); keep(t37864); t37864r; }); });
(void)({ const Value t37865 = c2_19900->v; invoke(t37865, NM(184), SITE(24218), nullptr, uint32_t(0)); });
(void)({ const double t37866 = 1.0; set(c2_19900->v, NM(183), Value(t37866), SITE(24219)); t37866; });
(void)({ Value t37868 = c2_19900->v; ({ const Value t37867 = f2238(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37868, NM(27), t37867, SITE(24220)); t37867; }); });
(void)({ const Value t37869 = c2_19900->v; invoke(t37869, NM(180), SITE(24221), nullptr, uint32_t(0)); });
(void)({ const Value t37870 = c2_19900->v; ({ Arr* t37871 = array(1); spread(t37871, f2242(2.2, 0.8, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37871r = invoke(t37870, NM(187), SITE(24222), t37871->a, uint32_t(t37871->n)); keep(t37871); t37871r; }); });
(void)({ const Value t37872 = c2_19900->v; ({ Arr* t37873 = array(2); spread(t37873, f2242(3.1, 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); spread(t37873, f2242(2.2, (-1.1), x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37873r = invoke(t37872, NM(243), SITE(24223), t37873->a, uint32_t(t37873->n)); keep(t37873); t37873r; }); });
(void)({ const Value t37874 = c2_19900->v; invoke(t37874, NM(185), SITE(24224), nullptr, uint32_t(0)); });
(void)({ const Value t37875 = c2_19900->v; invoke(t37875, NM(182), SITE(24225), nullptr, uint32_t(0)); });
(void)({ const Value t37876 = c2_19900->v; invoke(t37876, NM(184), SITE(24226), nullptr, uint32_t(0)); });
Value e_21443 = f2242(2.65, (-0.4), x_21398, K_21441, S37_21440, m3_21393, y_21399);
(void)({ const Value t37877 = c2_19900->v; invoke(t37877, NM(180), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37878 = c2_19900->v; ({ const Value t37879[] = {add(x_21398, Value((2.65 * m3_21393))), element(e_21443, 1.0)}; invoke(t37878, NM(187), SITE(24228), t37879, uint32_t(2)); }); });
(void)({ const Value t37880 = c2_19900->v; ({ const Value t37881[] = {add(x_21398, Value((2.65 * m3_21393))), y_21399}; invoke(t37880, NM(186), SITE(24229), t37881, uint32_t(2)); }); });
Value b_21444 = f2242((-1.8), 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399);
(void)({ const Value t37882 = c2_19900->v; ({ const Value t37883[] = {element(b_21444, 0.0), element(b_21444, 1.0)}; invoke(t37882, NM(187), SITE(24230), t37883, uint32_t(2)); }); });
(void)({ const Value t37884 = c2_19900->v; ({ const Value t37885[] = {Value((num(x_21398) - (1.65 * m3_21393))), Value((num(y_21399) - (1.5 * m3_21393)))}; invoke(t37884, NM(186), SITE(24231), t37885, uint32_t(2)); }); });
(void)({ const Value t37886 = c2_19900->v; invoke(t37886, NM(184), SITE(24232), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1888))) {
{
(void)f2240(TX(1888), x_21398, y_21399, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)({ const Value t37887 = ink2_21396; set(c2_19900->v, NM(179), t37887, SITE(24233)); t37887; });
(void)({ const double t37888 = 0.8; set(c2_19900->v, NM(183), Value(t37888), SITE(24234)); t37888; });
(void)({ const Value t37889 = c2_19900->v; invoke(t37889, NM(180), SITE(24235), nullptr, uint32_t(0)); });
Value t_21447 = f2363(TX(1889), Value((num(({ const Value t37890[] = {get(here3_19928->v, NM(345), SITE(24236)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t37890, uint32_t(3)); })) * 0.35)), gone__19916);
{ double j_21448 = 0.0;
for (; (j_21448 < 9.0); (j_21448 = (j_21448 + 1.0))) {
{
Value a2_21449 = add(t_21447, Value((({ double t37892 = j_21448; (t37892 * G.TAU34_1959); }) / 9.0)));
(void)({ const Value t37893 = c2_19900->v; ({ const Value t37894[] = {x_21398, Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37893, NM(187), SITE(24237), t37894, uint32_t(2)); }); });
(void)({ const Value t37895 = c2_19900->v; ({ const Value t37896[] = {add(x_21398, Value(((std::cos(num(a2_21449)) * 1.5) * m3_21393))), Value((num(y_21399) - ((8.2 + (std::sin(num(a2_21449)) * 1.7)) * m3_21393)))}; invoke(t37895, NM(186), SITE(24238), t37896, uint32_t(2)); }); });
}
} }
(void)({ const Value t37897 = c2_19900->v; ({ const Value t37898[] = {x_21398, Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37897, NM(187), SITE(24239), t37898, uint32_t(2)); }); });
(void)({ const Value t37899 = c2_19900->v; ({ const Value t37900[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37899, NM(186), SITE(24240), t37900, uint32_t(2)); }); });
(void)({ const Value t37901 = c2_19900->v; ({ const Value t37902[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (8.7 * m3_21393)))}; invoke(t37901, NM(187), SITE(24241), t37902, uint32_t(2)); }); });
(void)({ const Value t37903 = c2_19900->v; ({ const Value t37904[] = {Value((num(x_21398) - (3.0 * m3_21393))), Value((num(y_21399) - (8.9 * m3_21393)))}; invoke(t37903, NM(186), SITE(24242), t37904, uint32_t(2)); }); });
(void)({ const Value t37905 = c2_19900->v; ({ const Value t37906[] = {Value((num(x_21398) - (3.0 * m3_21393))), Value((num(y_21399) - (7.5 * m3_21393)))}; invoke(t37905, NM(186), SITE(24243), t37906, uint32_t(2)); }); });
(void)({ const Value t37907 = c2_19900->v; ({ const Value t37908[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (7.7 * m3_21393)))}; invoke(t37907, NM(186), SITE(24244), t37908, uint32_t(2)); }); });
(void)({ const Value t37909 = c2_19900->v; invoke(t37909, NM(185), SITE(24245), nullptr, uint32_t(0)); });
(void)({ const Value t37910 = c2_19900->v; invoke(t37910, NM(184), SITE(24246), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1890))) {
{
Value B14_21450 = ({ const Value t37911 = get(get(world_19902, NM(79), SITE(24247)), NM(1474), SITE(24248)); truthy(t37911) ? t37911 : Value(object()); }); Value l_21451 = ({ const Value t37913 = ({ const Value t37912 = element(B14_21450, get(here3_19928->v, NM(404), SITE(24249))); truthy(t37912) ? t37912 : element(B14_21450, TX(2)); }); truthy(t37913) ? t37913 : listed({TX(1891)}); }); Value t_21452 = element(l_21451, double(i32(({ Value t37915 = ({ const Value t37914[] = {get(world_19902, NM(137), SITE(24250)), get(q2_21389, NM(141), SITE(24251)), Value(5.0)}; call(G.spread_2017, undefined, t37914, uint32_t(3)); }); (num(t37915) * num(lengthOf(l_21451, SITE(24252)))); })) | i32(0.0)));
(void)({ Value t37917 = c2_19900->v; ({ const Value t37916 = f2238(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37917, NM(27), t37916, SITE(24253)); t37916; }); });
for (Walk t37918(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37918.next();) { Value u_21453 = t37918.now();
(void)({ const Value t37919 = c2_19900->v; ({ const Value t37920[] = {add(x_21398, Value(((num(u_21453) - 0.13) * m3_21393))), Value((num(y_21399) - (2.5 * m3_21393))), Value((0.26 * m3_21393)), Value((2.55 * m3_21393))}; invoke(t37919, NM(46), SITE(24254), t37920, uint32_t(4)); }); });
}
(void)f2240(TX(1890), x_21398, y_21399, ({ Value t37922 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37922, double(i32((num(({ const Value t37921[] = {Value(2.0)}; call(r_21391, undefined, t37921, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)({ Value t37925 = c2_19900->v; ({ const Value t37924 = ({ const Value t37923[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_21393)), ((8.4 * m3_21393) / (num(lengthOf(t_21452, SITE(24255))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37923, uint32_t(2)); }); set(t37925, NM(26), t37924, SITE(24256)); t37924; }); });
(void)({ const Value t37926 = TX(11); set(c2_19900->v, NM(31), t37926, SITE(24257)); t37926; });
(void)({ Value t37929 = c2_19900->v; ({ const Value t37928 = ({ const Value t37927[] = {G.WHITE9_1972, Value((0.5 + (0.4 * num(get(L3_19957->v, NM(293), SITE(24258))))))}; call(G.css2_1896, undefined, t37927, uint32_t(2)); }); set(t37929, NM(27), t37928, SITE(24259)); t37928; }); });
(void)({ const Value t37930 = c2_19900->v; ({ const Value t37931[] = {t_21452, x_21398, Value((num(y_21399) - (3.45 * m3_21393)))}; invoke(t37930, NM(33), SITE(24260), t37931, uint32_t(3)); }); });
(void)({ const Value t37932 = TX(13); set(c2_19900->v, NM(31), t37932, SITE(24261)); t37932; });
}
} else {
if (equal(name_21392, TX(1892))) {
{
Value l_21454 = ({ const Value t37933 = get(get(get(world_19902, NM(79), SITE(24262)), NM(748), SITE(24263)), NM(1439), SITE(24264)); truthy(t37933) ? t37933 : G.PARK_2018; }); Value K_2_21455 = ({ Value t37936 = G.PARKED2_2019; element(t37936, double(i32(({ Value t37935 = ({ const Value t37934[] = {get(world_19902, NM(137), SITE(24265)), get(q2_21389, NM(141), SITE(24266)), Value(6.0)}; call(G.spread_2017, undefined, t37934, uint32_t(3)); }); (num(t37935) * num(lengthOf(G.PARKED2_2019, SITE(24267)))); })) | i32(0.0))); }); Value k2_21456 = (equal(l_21454, G.PARK_2018) ? K_2_21455 : element(element(l_21454, double(i32(({ Value t37938 = ({ const Value t37937[] = {get(world_19902, NM(137), SITE(24268)), get(q2_21389, NM(141), SITE(24269)), Value(6.0)}; call(G.spread_2017, undefined, t37937, uint32_t(3)); }); (num(t37938) * num(lengthOf(l_21454, SITE(24270)))); })) | i32(0.0))), 0.0)); Value len__21457 = get(f704(k2_21456, undefined), NM(59), SITE(24271)); Value P16_21458 = get(get(get(world_19902, NM(79), SITE(24272)), NM(748), SITE(24273)), NM(297), SITE(24274));
(void)({ Value t37955 = made(SHAPE(423), {k2_21456, X_21394, Value((less(({ const Value t37939[] = {Value(1.0)}; call(r_21391, undefined, t37939, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__21457, element(P16_21458, double(i32(({ Value t37941 = ({ const Value t37940[] = {Value(2.0)}; call(r_21391, undefined, t37940, uint32_t(1)); }); (num(t37941) * num(lengthOf(P16_21458, SITE(24275)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37952 = less(({ const Value t37948[] = {Value(7.0)}; call(r_21391, undefined, t37948, uint32_t(1)); }), Value(0.3), 0); !t37952 ? Value(t37952) : ({ Value t37950; t37950 = ({ const Value t37951 = get(get(get(world_19902, NM(79), SITE(24285)), NM(748), SITE(24286)), NM(1475), SITE(24287)); if (t37951.none()) goto L37949; element(t37951, k2_21456); }); L37949: t37950; }); })) ? element(element(element(element(get(get(get(world_19902, NM(79), SITE(24276)), NM(748), SITE(24277)), NM(1475), SITE(24278)), k2_21456), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19902, NM(79), SITE(24282)), NM(748), SITE(24283)), NM(1475), SITE(24284)))), TX(125)) && less(({ const Value t37947[] = {Value(7.0)}; call(r_21391, undefined, t37947, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37943; t37943 = element(element(({ const Value t37946 = ({ const Value t37944 = get(get(world_19902, NM(79), SITE(24279)), NM(748), SITE(24280)); ({ const Value t37945[] = {k2_21456, made(SHAPE(424), {white2_19951->v})}; invoke(t37944, NM(1475), SITE(24281), t37945, uint32_t(2)); }); }); if (t37946.none()) goto L37942; element(t37946, 0.0); }), 0.0), 0.0); L37942: t37943; }) : null)), Value((({ Value t37954 = get(L3_19957->v, NM(378), SITE(24288)); less(t37954, Value((1.0 - (4.0 * num(({ const Value t37953[] = {Value(13.0)}; call(r_21391, undefined, t37953, uint32_t(1)); }))))), 0); }) && f2255(Value(1.1), time_19915))), Value(1.0)}); f2326(t37955, z_21390, get(world_19902, NM(42), SITE(24289)), undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007); });
double out__21459 = (1.0 - num(({ const Value t37956[] = {get(L3_19957->v, NM(378), SITE(24290)), ({ const Value t37957[] = {Value(12.0)}; call(r_21391, undefined, t37957, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t37956, uint32_t(5)); })));
if ((less(({ const Value t37958[] = {Value(4.0)}; call(r_21391, undefined, t37958, uint32_t(1)); }), Value(0.6), 0) && (out__21459 > 0.0))) {
{
(void)({ const double t37959 = out__21459; set(c2_19900->v, NM(30), Value(t37959), SITE(24291)); t37959; });
Value pose3_21460 = ({ Value t37961 = listed({TX(68), TX(70), TX(950), TX(949)}); element(t37961, double(i32((num(({ const Value t37960[] = {Value(5.0)}; call(r_21391, undefined, t37960, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37966 = ({ Value t37963 = add(add(X_21394, Value((num(len__21457) / 2.0))), Value(1.2)); add(t37963, ({ const Value t37962[] = {Value(6.0)}; call(r_21391, undefined, t37962, uint32_t(1)); })); }); f2245(t37966, z_21390, ({ Obj* t37964 = object(4); copyInto(t37964, f2243(get(q2_21389, NM(141), SITE(24292)), world_19902, s2_19923, here3_19928)); t37964->put(NM(144), (equal(pose3_21460, TX(68)) ? TX(68) : TX(70))); t37964->put(NM(58), ((equal(pose3_21460, TX(950)) || equal(pose3_21460, TX(949))) ? pose3_21460 : ({ 0.0; undefined; }))); t37964->put(NM(145), Value((less(({ const Value t37965[] = {Value(6.0)}; call(r_21391, undefined, t37965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37964}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
if (less(({ const Value t37967[] = {Value(8.0)}; call(r_21391, undefined, t37967, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37970 = ((num(X_21394) - (num(len__21457) / 2.0)) - 1.6); f2245(Value(t37970), z_21390, ({ Obj* t37968 = object(3); copyInto(t37968, f2243(add(get(q2_21389, NM(141), SITE(24293)), Value(7.0)), world_19902, s2_19923, here3_19928)); t37968->put(NM(164), Value((less(({ const Value t37969[] = {Value(9.0)}; call(r_21391, undefined, t37969, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37968->put(NM(145), Value(1.0)); Value{t37968}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
}
}
}
} else {
if (equal(name_21392, TX(637))) {
{
Value arid_21461 = get(element(RG_19914->v, get(here3_19928->v, NM(404), SITE(24294))), NM(509), SITE(24295)); Value fast_21462 = ({ const Value t37973 = ({ const Value t37972 = get(here3_19928->v, NM(497), SITE(24296)); !truthy(t37972) ? t37972 : Value(({ double t37971 = (num(v_19910->v) * 3.6); (t37971 > (num(get(here3_19928->v, NM(497), SITE(24297))) * 1.12)); })); }); !truthy(t37973) ? t37973 : Value((std::fabs((num(s2_19923->v) - num(X_21394))) < 130.0)); });
(void)({ Value t37977 = ({ Obj* t37974 = object(8); copyInto(t37974, ({ const Value t37975[] = {get(get(land2_19918->v, NM(748), SITE(24298)), NM(562), SITE(24299)), ({ const Value t37976[] = {world_19902, X_21394}; call(G.policeAt_1091, undefined, t37976, uint32_t(2)); })}; call(G.cop_1111, undefined, t37975, uint32_t(2)); })); t37974->put(NM(78), X_21394); t37974->put(NM(145), Value(1.0)); t37974->put(NM(188), Value(0.0)); t37974->put(NM(59), Value(4.7)); t37974->put(NM(565), Value(0.0)); t37974->put(NM(743), fast_21462); t37974->put(NM(706), Value(1.0)); Value{t37974}; }); f2326(t37977, z_21390, get(world_19902, NM(42), SITE(24300)), undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007); });
if (truthy(fast_21462)) {
{
Value X__21465 = add(x_21398, Value((0.3 * m3_21393))); Value g_21466 = ({ const Value t37978 = c2_19900->v; ({ const Value t37979[] = {X__21465, Value((num(y_21399) - (1.5 * m3_21393))), Value(0.0), X__21465, Value((num(y_21399) - (1.5 * m3_21393))), Value((5.0 * m3_21393))}; invoke(t37978, NM(44), SITE(24301), t37979, uint32_t(6)); }); });
(void)({ const Value t37980 = g_21466; ({ const Value t37981[] = {Value(0.0), ({ const Value t37982[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1896, undefined, t37982, uint32_t(2)); })}; invoke(t37980, NM(45), SITE(24302), t37981, uint32_t(2)); }); });
(void)({ const Value t37983 = g_21466; ({ const Value t37984[] = {Value(1.0), ({ const Value t37985[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1896, undefined, t37985, uint32_t(2)); })}; invoke(t37983, NM(45), SITE(24303), t37984, uint32_t(2)); }); });
(void)({ const Value t37986 = g_21466; set(c2_19900->v, NM(27), t37986, SITE(24304)); t37986; });
(void)({ const Value t37987 = c2_19900->v; ({ const Value t37988[] = {Value((num(x_21398) - (5.0 * m3_21393))), Value((num(y_21399) - (7.0 * m3_21393))), Value((11.0 * m3_21393)), Value((8.0 * m3_21393))}; invoke(t37987, NM(46), SITE(24305), t37988, uint32_t(4)); }); });
}
}
Value n3_21463 = (truthy(arid_21461) ? TX(1893) : TX(97)); Value b_21464 = ({ Value t37990 = element(G.SHAPES2_2002, n3_21463); element(t37990, double(i32((num(({ const Value t37989[] = {Value(3.0)}; call(r_21391, undefined, t37989, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t37991 = c2_19900->v; invoke(t37991, NM(180), SITE(24306), nullptr, uint32_t(0)); });
(void)({ const Value t37992[] = {c2_19900->v, b_21464, Value((num(x_21398) - (2.6 * m3_21393))), add(y_21399, Value(1.5)), Value((2.3 * m3_21393)), Value(1.1)}; call(G.poly_2012, undefined, t37992, uint32_t(6)); });
(void)({ const Value t37993[] = {c2_19900->v, b_21464, Value((num(x_21398) - (0.9 * m3_21393))), add(y_21399, Value(1.5)), Value((1.2 * m3_21393)), Value(1.2)}; call(G.poly_2012, undefined, t37993, uint32_t(6)); });
(void)({ Value t37998 = c2_19900->v; ({ const Value t37997 = ({ const Value t37994[] = {f2381(({ const Value t37995 = L3_19957->v; ({ const Value t37996[] = {element(LEAFS2_19985->v, n3_21463)}; invoke(t37995, NM(297), SITE(24307), t37996, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t37994, uint32_t(1)); }); set(t37998, NM(27), t37997, SITE(24308)); t37997; }); });
(void)({ const Value t37999 = c2_19900->v; invoke(t37999, NM(182), SITE(24309), nullptr, uint32_t(0)); });
(void)({ Value t38002 = c2_19900->v; ({ const Value t38001 = ({ const Value t38000[] = {line9_19996->v, Value(0.4)}; call(G.css2_1896, undefined, t38000, uint32_t(2)); }); set(t38002, NM(179), t38001, SITE(24310)); t38001; }); });
(void)({ const double t38003 = 0.8; set(c2_19900->v, NM(183), Value(t38003), SITE(24311)); t38003; });
(void)({ const Value t38004 = c2_19900->v; invoke(t38004, NM(184), SITE(24312), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1894))) {
{
double out__21467 = (1.0 - num(({ const Value t38005[] = {get(L3_19957->v, NM(378), SITE(24313)), ({ const Value t38006[] = {Value(12.0)}; call(r_21391, undefined, t38006, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t38005, uint32_t(5)); })));
(void)({ const double t38007 = out__21467; set(c2_19900->v, NM(30), Value(t38007), SITE(24314)); t38007; });
if ((out__21467 > 0.0)) {
(void)({ Value t38014 = ({ Obj* t38008 = object(4); copyInto(t38008, f2243(get(q2_21389, NM(141), SITE(24315)), world_19902, s2_19923, here3_19928)); t38008->put(NM(58), ({ Value t38010 = listed({TX(81), TX(1266), TX(945), ({ 0.0; undefined; })}); element(t38010, double(i32((num(({ const Value t38009[] = {Value(2.0)}; call(r_21391, undefined, t38009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t38008->put(NM(104), Value((less(({ const Value t38011[] = {Value(5.0)}; call(r_21391, undefined, t38011, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t38008->put(NM(105), TX(1257)); Value{t38008}; }); Value t38015 = (less(({ const Value t38012[] = {Value(3.0)}; call(r_21391, undefined, t38012, uint32_t(1)); }), Value(0.35), 0) ? TX(841) : null); f2247(q2_21389, Value(60.0), Value(1.3), t38014, t38015, (less(({ const Value t38013[] = {Value(4.0)}; call(r_21391, undefined, t38013, uint32_t(1)); }), Value(0.5), 0) ? f2243(add(get(q2_21389, NM(141), SITE(24316)), Value(3.0)), world_19902, s2_19923, here3_19928) : null), time_19915, folk3_20111, animal_20113, note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
}
} else {
{
(void)f2239(x_21398, y_21399, Value((equal(name_21392, TX(1896)) ? 2.0 : (equal(name_21392, TX(1895)) ? 2.3 : 0.8))), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240(name_21392, x_21398, y_21399, ({ const Value t38016 = element(made(SHAPE(425), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_21392); truthy(t38016) ? t38016 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
double out__21468 = (1.0 - num(({ const Value t38017[] = {get(L3_19957->v, NM(378), SITE(24317)), ({ const Value t38018[] = {Value(12.0)}; call(r_21391, undefined, t38018, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t38017, uint32_t(5)); })));
if (((equal(name_21392, TX(1897)) && less(({ const Value t38019[] = {Value(1.0)}; call(r_21391, undefined, t38019, uint32_t(1)); }), Value(0.55), 0)) && (out__21468 > 0.0))) {
(void)({ const double t38020 = out__21468; set(c2_19900->v, NM(30), Value(t38020), SITE(24318)); t38020; });
(void)({ double t38022 = (num(X_21394) - 0.3); f2245(Value(t38022), z_21390, ({ Obj* t38021 = object(2); copyInto(t38021, f2243(get(q2_21389, NM(141), SITE(24319)), world_19902, s2_19923, here3_19928)); t38021->put(NM(144), TX(1197)); Value{t38021}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t38023 = c2_19900->v; invoke(t38023, NM(40), SITE(24320), nullptr, uint32_t(0)); });
return undefined;
}
// go4 58376
Value f2399(Value K_22400, Value paint4_22397, Value mk_22398) { 
return ({ const Value t40374[] = {K_22400, ({ Value t40376; t40376 = ({ const Value t40377 = mk_22398; if (t40377.none()) goto L40375; ({ const Value t40378[] = {K_22400}; call(t40377, undefined, t40378, uint32_t(1)); }); }); L40375: t40376; })}; call(paint4_22397, undefined, t40374, uint32_t(2)); });
}
// part_ 59009
Value f2442(Value k2_22604, Value way3_22605, double u2_22595, double q2_22596) { Globals& G = *now_; 
double u_22606 = (u2_22595 + (num(k2_22604) * q2_22596)); double m3_22607 = Jround(u_22606);
return ({ const Value t40655[] = {Value(((less(way3_22605, Value(0.0), 1) ? ((u_22606 - m3_22607) + 0.5) : ((m3_22607 + 0.5) - u_22606)) / q2_22596)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t40655, uint32_t(3)); });
}
// tint4 65981
Value f2551(Value q2_23210, Value mixc17_23187, Value L3_23185, Value glowK_23194, Value K_23178, Value z_23190) { 
return f2550(({ const Value t41785[] = {({ const Value t41786[] = {({ const Value t41787 = L3_23185; ({ const Value t41788[] = {q2_23210}; invoke(t41787, NM(297), SITE(26742), t41788, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_23194)))}; call(mixc17_23187, undefined, t41786, uint32_t(3)); }), get(L3_23185, NM(79), SITE(26743)), Value((0.24 * (1.0 - num(get(L3_23185, NM(293), SITE(26744))))))}; call(mixc17_23187, undefined, t41785, uint32_t(3)); }), mixc17_23187, L3_23185, K_23178, z_23190);
}
// function 68347
Value w2681(const Call& c) { (void)c;     Value v_24116 = c[0]; 
return Value((num(v_24116) * 0.8));
}
// over9 75462
Value f2796(Value K_24879, Value n3_24880, Value z_24881, Value i0_24882, Value N8_24883, Value x02_24884, Value dx_24885, Value SP_24886, Value Y_24887) { Globals& G = *now_; 
if ((equal(z_24881, Value(480.0)) && (less(({ Value t45328; t45328 = ({ const Value t45330 = get(({ Value t45329 = get(K_24879, NM(400), SITE(28863)); element(t45329, get(K_24879, NM(401), SITE(28864))); }), NM(448), SITE(28865)); if (t45330.none()) goto L45327; get(t45330, NM(449), SITE(28866)); }); L45327: t45328; }), Value(1.0), 1) || less(({ Value t45332; t45332 = ({ const Value t45334 = get(({ Value t45333 = get(K_24879, NM(400), SITE(28867)); element(t45333, get(K_24879, NM(403), SITE(28868))); }), NM(448), SITE(28869)); if (t45334.none()) goto L45331; get(t45334, NM(449), SITE(28870)); }); L45331: t45332; }), Value(1.0), 1)))) {
(void)f2790(K_24879);
}
Value A3_24888 = ({ Value t45335 = get(K_24879, NM(400), SITE(28871)); element(t45335, get(K_24879, NM(401), SITE(28872))); }); Value B13_24889 = ({ Value t45336 = get(K_24879, NM(400), SITE(28873)); element(t45336, get(K_24879, NM(403), SITE(28874))); }); const Value t45337 = K_24879; needObject(t45337); Value c2_24890 = get(t45337, NM(160), SITE(28875)); Value css12_24891 = get(t45337, NM(263), SITE(28876)); Value mixc17_24892 = get(t45337, NM(264), SITE(28877)); Value L3_24893 = get(t45337, NM(192), SITE(28878)); Value sharp_24894 = ({ const Value t45338[] = {({ const Value t45339 = get(A3_24888, NM(1582), SITE(28879)); truthy(t45339) ? t45339 : Value(0.0); }), ({ const Value t45340 = get(B13_24889, NM(1582), SITE(28880)); truthy(t45340) ? t45340 : Value(0.0); }), ({ const Value t45341 = get(K_24879, NM(1508), SITE(28881)); truthy(t45341) ? t45341 : Value(0.0); })}; call(G.mix3_257, undefined, t45338, uint32_t(3)); }); Value tables_24895 = ({ const Value t45342[] = {({ const Value t45343 = get(A3_24888, NM(1583), SITE(28882)); truthy(t45343) ? t45343 : Value(0.0); }), ({ const Value t45344 = get(B13_24889, NM(1583), SITE(28883)); truthy(t45344) ? t45344 : Value(0.0); }), ({ const Value t45345 = get(K_24879, NM(1508), SITE(28884)); truthy(t45345) ? t45345 : Value(0.0); })}; call(G.mix3_257, undefined, t45342, uint32_t(3)); }); Value air_24896 = ({ const Value t45346 = K_24879; ({ const Value t45347[] = {z_24881}; invoke(t45346, NM(319), SITE(28885), t45347, uint32_t(1)); }); }); Value sun_24897 = ({ const Value t45348[] = {Value(0.35), Value(1.0), ({ const Value t45349[] = {get(L3_24893, NM(292), SITE(28886)), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t45349, uint32_t(3)); })}; call(G.mix3_257, undefined, t45348, uint32_t(3)); });
if ((less(sharp_24894, Value(0.05), 1) && less(z_24881, Value(200.0), 1))) {
{
double M7_24898 = 100.0; Value R5_24899 = ({ Value t45351; t45351 = ({ const Value t45352 = get(get(K_24879, NM(79), SITE(28887)), NM(775), SITE(28888)); if (t45352.none()) goto L45350; element(t45352, n3_24880); }); L45350: t45351; }); Value lv_24900 = ({ const Value t45360 = ({ const Value t45359 = ({ Value t45354; t45354 = ({ const Value t45355 = get(A3_24888, NM(448), SITE(28889)); if (t45355.none()) goto L45353; get(t45355, NM(449), SITE(28890)); }); L45353: t45354; }); truthy(t45359) ? t45359 : ({ Value t45357; t45357 = ({ const Value t45358 = get(B13_24889, NM(448), SITE(28891)); if (t45358.none()) goto L45356; get(t45358, NM(449), SITE(28892)); }); L45356: t45357; }); }); truthy(t45360) ? t45360 : Value(0.0); }); Value V5_24901 = ({ const Value t45362 = G.over9_6798; Value t45361 = get(t45362, NM(188), SITE(28893)); if (!truthy(t45361)) { t45361 = ({ const Value t45363[] = {Value(1200.0)}; construct(global(NM(540), SITE(28895)), t45363, uint32_t(1)); }); set(t45362, NM(188), t45361, SITE(28894)); } t45361; });
{ double k_24905 = ((-2.0) * M7_24898);
for (; ({ double t45365 = k_24905; less(Value(t45365), add(add(N8_24883, Value(M7_24898)), Value(1.0)), 2); }); (k_24905 = (k_24905 + 1.0))) {
if (((k_24905 >= 0.0) && less(Value(k_24905), N8_24883, 0))) {
(void)({ double t45367 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45366 = element(Y_24887, k_24905); put(V5_24901, Value(t45367), t45366); t45366; }); });
} else {
if (!truthy(R5_24899)) {
(void)({ double t45369 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45368 = element(Y_24887, ((k_24905 < 0.0) ? 0.0 : (num(N8_24883) - 1.0))); put(V5_24901, Value(t45369), t45368); t45368; }); });
} else {
{
Value q2_24906 = ({ const Value t45370 = get(K_24879, NM(79), SITE(28896)); ({ const Value t45371[] = {n3_24880, get(K_24879, NM(202), SITE(28897)), add(i0_24882, Value(k_24905))}; invoke(t45370, NM(1417), SITE(28898), t45371, uint32_t(3)); }); });
(void)({ double t45376 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45375 = ({ const Value t45372 = K_24879; ({ const Value t45373[] = {(truthy(element(get(R5_24899, NM(488), SITE(28902)), q2_24906)) ? Value(({ Value t45374 = element(get(R5_24899, NM(203), SITE(28899)), q2_24906); Jmax(num(t45374), num((less(element(get(R5_24899, NM(488), SITE(28900)), q2_24906), Value(1.0), 1) ? lv_24900 : Value(0.0)))); })) : element(get(R5_24899, NM(203), SITE(28901)), q2_24906)), z_24881}; invoke(t45372, NM(324), SITE(28903), t45373, uint32_t(2)); }); }); put(V5_24901, Value(t45376), t45375); t45375; }); });
}
}
}
} }
double from3_24903 = 0.0;
while (((from3_24903 > (-M7_24898)) && !({ Value t45377 = f2797(from3_24903, V5_24901, M7_24898); less(t45377, Value((num(f2797((from3_24903 - 1.0), V5_24901, M7_24898)) - 0.3)), 0); }))) {
(from3_24903 = (from3_24903 - 1.0));
}
if ((from3_24903 == (-M7_24898))) {
(void)(from3_24903 = ((-Jmod((Jmod(num(i0_24882), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45378 = c2_24890; invoke(t45378, NM(180), SITE(28904), nullptr, uint32_t(0)); });
{ double i_24907 = from3_24903;
for (; ({ double t45380 = i_24907; less(Value(t45380), add(N8_24883, Value(3.0)), 0); }); (i_24907 = (i_24907 + 1.0))) {
{
if (!(({ Value t45381 = f2797(i_24907, V5_24901, M7_24898); less(t45381, f2797((i_24907 - 1.0), V5_24901, M7_24898), 0); }) && ({ Value t45382 = f2797(i_24907, V5_24901, M7_24898); less(t45382, f2797((i_24907 + 1.0), V5_24901, M7_24898), 2); }))) {
continue;
}
double e_24908 = i_24907; Value top3_24909 = f2797(i_24907, V5_24901, M7_24898);
while ((({ double t45383 = e_24908; less(Value(t45383), add(N8_24883, Value(M7_24898)), 0); }) && ({ Value t45384 = f2797((e_24908 + 1.0), V5_24901, M7_24898); less(t45384, Value((num(f2797(e_24908, V5_24901, M7_24898)) - 0.3)), 3); }))) {
(e_24908 = (e_24908 + 1.0));
}
double fall3_24910 = (num(f2797(e_24908, V5_24901, M7_24898)) - num(top3_24909));
if (((fall3_24910 < 3.0) || (e_24908 < (-1.0)))) {
{
(void)(i_24907 = ({ double t45385 = i_24907; Jmax(t45385, e_24908); }));
continue;
}
}
Value x_24911 = add(x02_24884, Value((i_24907 * num(SP_24886)))); Value xe_24912 = add(x02_24884, Value((e_24908 * num(SP_24886))));
(void)({ const Value t45386 = c2_24890; ({ const Value t45387[] = {x_24911, top3_24909}; invoke(t45386, NM(187), SITE(28905), t45387, uint32_t(2)); }); });
{ double q2_24914 = (i_24907 + 1.0);
for (; ({ double t45389 = q2_24914; (t45389 <= e_24908); }); (q2_24914 = (q2_24914 + 1.0))) {
(void)({ const Value t45390 = c2_24890; ({ const Value t45391[] = {add(x02_24884, Value((q2_24914 * num(SP_24886)))), f2797(q2_24914, V5_24901, M7_24898)}; invoke(t45390, NM(186), SITE(28906), t45391, uint32_t(2)); }); });
} }
double lean5_24913 = (({ double t45393 = (num(({ const Value t45392[] = {get(get(K_24879, NM(150), SITE(28907)), NM(137), SITE(28908)), add(Value(1801.0), n3_24880), add(i0_24882, Value(i_24907))}; call(G.hash_260, undefined, t45392, uint32_t(3)); })) - 0.35); (t45393 * (num(xe_24912) - num(x_24911))); }) * 0.7);
(void)({ const Value t45394 = c2_24890; ({ const Value t45395[] = {({ const Value t45396[] = {x_24911, xe_24912, Value(0.72)}; call(G.mix3_257, undefined, t45396, uint32_t(3)); }), add(f2797(e_24908, V5_24901, M7_24898), Value((fall3_24910 * 0.16))), add(x_24911, Value(lean5_24913)), add(top3_24909, Value((fall3_24910 * 0.9))), add(x_24911, Value((lean5_24913 * 0.4))), add(top3_24909, Value((fall3_24910 * 0.45)))}; invoke(t45394, NM(244), SITE(28909), t45395, uint32_t(6)); }); });
(void)({ const Value t45397 = c2_24890; ({ const Value t45398[] = {Value((num(x_24911) - ((num(xe_24912) - num(x_24911)) * 0.06))), add(top3_24909, Value((fall3_24910 * 0.2))), x_24911, top3_24909}; invoke(t45397, NM(243), SITE(28910), t45398, uint32_t(4)); }); });
(void)(i_24907 = e_24908);
}
} }
(void)({ const Value t45403 = ({ const Value t45399[] = {({ const Value t45400[] = {({ const Value t45401[] = {get(L3_24893, NM(79), SITE(28911)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24892, undefined, t45401, uint32_t(3)); }), get(L3_24893, NM(303), SITE(28912)), Value((num(air_24896) * 0.7))}; call(mixc17_24892, undefined, t45400, uint32_t(3)); }), Value(({ double t45402 = ((0.42 * num(sharp_24894)) * num(sun_24897)); (t45402 * (0.3 + (0.7 * num(get(L3_24893, NM(293), SITE(28913)))))); }))}; call(css12_24891, undefined, t45399, uint32_t(2)); }); set(c2_24890, NM(27), t45403, SITE(28914)); t45403; });
(void)({ const Value t45404 = c2_24890; invoke(t45404, NM(182), SITE(28915), nullptr, uint32_t(0)); });
if (less(z_24881, Value(2700.0), 0)) {
{
(void)({ const Value t45405 = c2_24890; invoke(t45405, NM(180), SITE(28916), nullptr, uint32_t(0)); });
{ double i_24915 = 1.0;
for (; ({ double t45407 = i_24915; (t45407 < (num(N8_24883) - 1.0)); }); (i_24915 = (i_24915 + 1.0))) {
if ((({ Value t45408 = element(Y_24887, i_24915); less(t45408, element(Y_24887, (i_24915 - 1.0)), 0); }) || ({ Value t45409 = element(Y_24887, i_24915); less(t45409, element(Y_24887, (i_24915 + 1.0)), 0); }))) {
{
(void)({ const Value t45410 = c2_24890; ({ const Value t45411[] = {add(x02_24884, Value(((i_24915 - 0.5) * num(SP_24886)))), Value((num(({ Value t45412 = element(Y_24887, i_24915); add(t45412, element(Y_24887, (i_24915 - 1.0))); })) / 2.0))}; invoke(t45410, NM(187), SITE(28917), t45411, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24890; ({ const Value t45414[] = {add(x02_24884, Value((i_24915 * num(SP_24886)))), element(Y_24887, i_24915)}; invoke(t45413, NM(186), SITE(28918), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_24890; ({ const Value t45416[] = {add(x02_24884, Value(((i_24915 + 0.5) * num(SP_24886)))), Value((num(({ Value t45417 = element(Y_24887, i_24915); add(t45417, element(Y_24887, (i_24915 + 1.0))); })) / 2.0))}; invoke(t45415, NM(186), SITE(28919), t45416, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45422 = ({ const Value t45418[] = {({ const Value t45419[] = {G.WARM12_2425, G.WHITE11_2424, Value(0.4)}; call(mixc17_24892, undefined, t45419, uint32_t(3)); }), Value(({ double t45421 = ({ double t45420 = ((0.25 * num(sharp_24894)) * num(sun_24897)); (t45420 * num(get(L3_24893, NM(293), SITE(28920)))); }); (t45421 * (1.0 - num(air_24896))); }))}; call(css12_24891, undefined, t45418, uint32_t(2)); }); set(c2_24890, NM(179), t45422, SITE(28921)); t45422; });
(void)({ const double t45423 = 1.0; set(c2_24890, NM(183), Value(t45423), SITE(28922)); t45423; });
(void)({ const Value t45424 = c2_24890; invoke(t45424, NM(184), SITE(28923), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24895, Value(0.05), 1) && less(z_24881, Value(1300.0), 1))) {
{
double m3_24916 = ({ Value t45425 = get(K_24879, NM(202), SITE(28924)); (num(t45425) / num(add(z_24881, get(K_24879, NM(314), SITE(28925))))); }); Value base10_24917 = ({ Value t45428 = ({ const Value t45426 = get(K_24879, NM(150), SITE(28926)); ({ const Value t45427[] = {get(K_24879, NM(78), SITE(28927))}; invoke(t45426, NM(42), SITE(28928), t45427, uint32_t(1)); }); }); add(t45428, Value((Jmin((num(z_24881) - 45.0), 5000.0) * 0.004))); }); double sheet10_24918 = (less(z_24881, Value(2600.0), 0) ? 120.0 : (less(z_24881, Value(5000.0), 0) ? 190.0 : (less(z_24881, Value(9000.0), 0) ? 330.0 : (less(z_24881, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24919 = ({ const Value t45429[] = {({ const Value t45430[] = {get(L3_24893, NM(79), SITE(28929)), ({ const Value t45431 = L3_24893; ({ const Value t45432[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45431, NM(297), SITE(28930), t45432, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24892, undefined, t45430, uint32_t(3)); }), get(L3_24893, NM(303), SITE(28931)), Value((num(air_24896) * 0.75))}; call(mixc17_24892, undefined, t45429, uint32_t(3)); }); Value F7_24920 = ({ const Value t45433[] = {Value(0.65), Value(0.3), get(L3_24893, NM(352), SITE(28932))}; call(G.mix3_257, undefined, t45433, uint32_t(3)); });
Value T_2_24921 = ({ const Value t45434[] = {N8_24883}; construct(global(NM(540), SITE(28933)), t45434, uint32_t(1)); });
{ double i_24924 = 0.0;
for (; less(Value(i_24924), N8_24883, 0); (i_24924 = (i_24924 + 1.0))) {
(void)({ double t45439 = i_24924; ({ const double t45438 = ((num(({ const Value t45436 = get(K_24879, NM(79), SITE(28934)); ({ const Value t45437[] = {Value((num(add(i0_24882, Value(i_24924))) * num(dx_24885))), z_24881}; invoke(t45436, NM(54), SITE(28935), t45437, uint32_t(2)); }); })) - num(base10_24917)) / sheet10_24918); put(T_2_24921, Value(t45439), Value(t45438)); t45438; }); });
} }

(void)({ const Value t45440 = c2_24890; invoke(t45440, NM(180), SITE(28936), nullptr, uint32_t(0)); });
Value cr_24923 = Value(array());
{ double i_24926 = 0.0;
for (; less(Value(i_24926), N8_24883, 0); (i_24926 = (i_24926 + 1.0))) {
{
if (less(f2798(i_24926, T_2_24921), Value(0.84), 2)) {
continue;
}
double e_24927 = i_24926;
while ((({ double t45442 = e_24927; (t45442 < (num(N8_24883) - 1.0)); }) && less(f2798((e_24927 + 1.0), T_2_24921), Value(0.84), 1))) {
(e_24927 = (e_24927 + 1.0));
}
double h4_24928 = Jmax(2.0, ((0.34 * sheet10_24918) * m3_24916)); Value u_24931 = ({ double t45443 = i_24926; f2800(t45443, (i_24926 - 1.0), N8_24883, T_2_24921); }); Value v_24932 = ({ double t45444 = e_24927; f2800(t45444, (e_24927 + 1.0), N8_24883, T_2_24921); }); Value P15_24934 = ({ double t45445 = i_24926; f2801(t45445, (i_24926 - 1.0), u_24931, x02_24884, SP_24886, Y_24887, K_24879, n3_24880, i0_24882); }); Value Q6_24935 = ({ double t45446 = e_24927; f2801(t45446, (e_24927 + 1.0), v_24932, x02_24884, SP_24886, Y_24887, K_24879, n3_24880, i0_24882); });
(void)({ const Value t45447 = c2_24890; ({ const Value t45448[] = {Value(({ Value t45449 = element(P15_24934, 0.0); (num(t45449) - (0.4 * num(SP_24886))); })), ({ Value t45450 = element(P15_24934, 1.0); add(t45450, Value((h4_24928 * num(element(P15_24934, 2.0))))); })}; invoke(t45447, NM(187), SITE(28937), t45448, uint32_t(2)); }); });
(void)({ const Value t45451 = c2_24890; ({ const Value t45452[] = {element(P15_24934, 0.0), element(P15_24934, 1.0)}; invoke(t45451, NM(186), SITE(28938), t45452, uint32_t(2)); }); });
{ double q2_24942 = i_24926;
for (; ({ double t45454 = q2_24942; (t45454 <= e_24927); }); (q2_24942 = (q2_24942 + 1.0))) {
(void)({ const Value t45455 = c2_24890; ({ const Value t45456[] = {add(x02_24884, Value((q2_24942 * num(SP_24886)))), element(Y_24887, q2_24942)}; invoke(t45455, NM(186), SITE(28939), t45456, uint32_t(2)); }); });
} }
(void)({ const Value t45457 = c2_24890; ({ const Value t45458[] = {element(Q6_24935, 0.0), element(Q6_24935, 1.0)}; invoke(t45457, NM(186), SITE(28940), t45458, uint32_t(2)); }); });
(void)({ const Value t45459 = c2_24890; ({ const Value t45460[] = {({ Value t45461 = element(Q6_24935, 0.0); add(t45461, Value((0.4 * num(SP_24886)))); }), ({ Value t45462 = element(Q6_24935, 1.0); add(t45462, Value((h4_24928 * num(element(Q6_24935, 2.0))))); })}; invoke(t45459, NM(186), SITE(28941), t45460, uint32_t(2)); }); });
{ double q2_24943 = e_24927;
for (; ({ double t45464 = q2_24943; (t45464 >= i_24926); }); (q2_24943 = (q2_24943 - 1.0))) {
(void)({ const Value t45465 = c2_24890; ({ const Value t45466[] = {add(x02_24884, Value((q2_24943 * num(SP_24886)))), ({ Value t45467 = element(Y_24887, q2_24943); add(t45467, Value((h4_24928 * f2799(q2_24943, K_24879, n3_24880, i0_24882)))); })}; invoke(t45465, NM(186), SITE(28942), t45466, uint32_t(2)); }); });
} }
(void)({ const Value t45468 = c2_24890; invoke(t45468, NM(185), SITE(28943), nullptr, uint32_t(0)); });
{ double q2_24944 = i_24926;
for (; ({ double t45470 = q2_24944; (t45470 <= e_24927); }); (q2_24944 = (q2_24944 + 1.0))) {
if (less(({ const Value t45471[] = {get(get(K_24879, NM(150), SITE(28944)), NM(137), SITE(28945)), add(Value(1812.0), n3_24880), add(i0_24882, Value(q2_24944))}; call(G.hash_260, undefined, t45471, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45472 = cr_24923; ({ const Value t45473[] = {listed({add(x02_24884, Value((q2_24944 * num(SP_24886)))), element(Y_24887, q2_24944), Value((h4_24928 * ({ Value t45478 = (truthy(({ const bool t45475 = ({ double t45474 = q2_24944; (t45474 == i_24926); }); !t45475 ? Value(t45475) : Value(i_24926); })) ? u_24931 : Value(1.0)); Jmin(num(t45478), num(((({ double t45476 = q2_24944; (t45476 == e_24927); }) && ({ double t45477 = e_24927; (t45477 < (num(N8_24883) - 1.0)); })) ? v_24932 : Value(1.0)))); })))})}; invoke(t45472, NM(2), SITE(28946), t45473, uint32_t(1)); }); });
}
} }
(void)(i_24926 = e_24927);
}
} }
(void)({ const Value t45480 = ({ const Value t45479[] = {dark5_24919, Value((num(F7_24920) * num(tables_24895)))}; call(css12_24891, undefined, t45479, uint32_t(2)); }); set(c2_24890, NM(27), t45480, SITE(28947)); t45480; });
(void)({ const Value t45481 = c2_24890; invoke(t45481, NM(182), SITE(28948), nullptr, uint32_t(0)); });
if (less(z_24881, Value(9000.0), 0)) {
{
(void)({ const Value t45482 = c2_24890; invoke(t45482, NM(180), SITE(28949), nullptr, uint32_t(0)); });
for (Walk t45483(cr_24923); t45483.next();) { const Value t45484 = listOf(t45483.now()); Value x_24945 = element(t45484, 0.0); Value y_24946 = element(t45484, 1.0); Value h4_24947 = element(t45484, 2.0);
{
(void)({ const Value t45485 = c2_24890; ({ const Value t45486[] = {x_24945, add(y_24946, Value((num(h4_24947) * 0.2)))}; invoke(t45485, NM(187), SITE(28950), t45486, uint32_t(2)); }); });
(void)({ const Value t45487 = c2_24890; ({ const Value t45488[] = {add(x_24945, Value(1.0)), add(y_24946, Value((num(h4_24947) * 0.9)))}; invoke(t45487, NM(186), SITE(28951), t45488, uint32_t(2)); }); });
}
}
(void)({ const Value t45491 = ({ const Value t45489[] = {({ const Value t45490[] = {dark5_24919, G.BLACK9_2426, Value(0.4)}; call(mixc17_24892, undefined, t45490, uint32_t(3)); }), Value((0.5 * num(tables_24895)))}; call(css12_24891, undefined, t45489, uint32_t(2)); }); set(c2_24890, NM(179), t45491, SITE(28952)); t45491; });
(void)({ const double t45492 = 0.8; set(c2_24890, NM(183), Value(t45492), SITE(28953)); t45492; });
(void)({ const Value t45493 = c2_24890; invoke(t45493, NM(184), SITE(28954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45494 = c2_24890; invoke(t45494, NM(180), SITE(28955), nullptr, uint32_t(0)); });
{ double i_24948 = 1.0;
for (; less(Value(i_24948), N8_24883, 0); (i_24948 = (i_24948 + 1.0))) {
for (Walk t45496(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45496.next();) { const Value t45497 = listOf(t45496.now()); Value u_24949 = element(t45497, 0.0); Value t_24950 = element(t45497, 1.0);
{
Value a2_24951 = f2798(i_24948, T_2_24921); Value b_24952 = f2798((i_24948 - 1.0), T_2_24921);
if ((less(a2_24951, add(u_24949, Value(0.05)), 1) && less(b_24952, add(u_24949, Value(0.05)), 1))) {
{
(void)({ const Value t45498 = c2_24890; ({ const Value t45499[] = {add(x02_24884, Value(((i_24948 - 1.0) * num(SP_24886)))), ({ Value t45500 = element(Y_24887, (i_24948 - 1.0)); add(t45500, Value((((num(b_24952) - num(u_24949)) * sheet10_24918) * m3_24916))); })}; invoke(t45498, NM(187), SITE(28956), t45499, uint32_t(2)); }); });
(void)({ const Value t45501 = c2_24890; ({ const Value t45502[] = {add(x02_24884, Value((i_24948 * num(SP_24886)))), ({ Value t45503 = element(Y_24887, i_24948); add(t45503, Value((((num(a2_24951) - num(u_24949)) * sheet10_24918) * m3_24916))); })}; invoke(t45501, NM(186), SITE(28957), t45502, uint32_t(2)); }); });
}
}
(void)({ t_24950; undefined; });
}
}
} }
(void)({ const Value t45506 = ({ const Value t45504[] = {dark5_24919, Value(({ double t45505 = (0.3 * num(tables_24895)); (t45505 * (1.0 - num(air_24896))); }))}; call(css12_24891, undefined, t45504, uint32_t(2)); }); set(c2_24890, NM(179), t45506, SITE(28958)); t45506; });
(void)({ const double t45507 = Jmax(0.8, (5.0 * m3_24916)); set(c2_24890, NM(183), Value(t45507), SITE(28959)); t45507; });
(void)({ const Value t45508 = c2_24890; invoke(t45508, NM(184), SITE(28960), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2796(const Call& c) { (void)c;  return Value(f2796(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 77065
Value w2870(const Call& c) { (void)c;     Value a2_25448 = c[0]; Value b_25449 = c[1]; 
return Value(({ Value t46438 = element(b_25449, 2.0); (num(t46438) - num(element(a2_25448, 2.0))); }));
}
// flyers 92593
Value f3187(Value K_28318, Value Q6_28319, double z_28320) { Globals& G = *now_; 
const Value t52751 = K_28318; needObject(t52751); Value c2_28321 = get(t52751, NM(160), SITE(33146)); Value time_28322 = get(t52751, NM(154), SITE(33147)); double m3_28323 = ({ Value t52752 = get(K_28318, NM(202), SITE(33148)); (num(t52752) / num(add(Value(z_28320), get(K_28318, NM(314), SITE(33149))))); });
{ double k_28324 = 0.0;
for (; (k_28324 < 2.0); (k_28324 = (k_28324 + 1.0))) {
{
double v_28325 = ((truthy(k_28324) ? (-1.0) : 1.0) * 6.5); double G_2_28326 = 240.0; double x02_28327 = ({ Value t52757 = get(K_28318, NM(78), SITE(33150)); (num(t52757) - (({ Value t52756 = ({ const Value t52754 = K_28318; ({ const Value t52755[] = {get(K_28318, NM(78), SITE(33151)), Value(z_28320)}; invoke(t52754, NM(323), SITE(33152), t52755, uint32_t(2)); }); }); (num(t52756) - num(get(get(K_28318, NM(113), SITE(33153)), NM(7), SITE(33154)))); }) / m3_28323)); }); double off3_28328 = ({ double t52758 = (v_28325 * num(time_28322)); (t52758 + (140.0 * k_28324)); }); double i_28329 = std::floor(((x02_28327 - off3_28328) / G_2_28326)); double X_28330 = (((i_28329 + 1.0) * G_2_28326) + off3_28328);
if (((less(Value(X_28330), add(({ const Value t52759 = Q6_28319; ({ const Value t52760[] = {Value(z_28320)}; invoke(t52759, NM(126), SITE(33155), t52760, uint32_t(1)); }); }), Value(40.0)), 0) || (X_28330 > (num(({ const Value t52761 = Q6_28319; ({ const Value t52762[] = {Value(z_28320)}; invoke(t52761, NM(127), SITE(33156), t52762, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52763[] = {get(Q6_28319, NM(137), SITE(33157)), Value(7970.0), Value(i_28329), Value(k_28324)}; call(G.hash_260, undefined, t52763, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_28331 = ({ const Value t52764 = K_28318; ({ const Value t52765[] = {Value(X_28330), Value(z_28320)}; invoke(t52764, NM(323), SITE(33158), t52765, uint32_t(2)); }); }); double H6_28332 = ({ double t52768 = (21.0 + (9.0 * num(({ const Value t52766[] = {Value(i_28329), Value(k_28324)}; call(G.hash_260, undefined, t52766, uint32_t(2)); })))); (t52768 + (3.0 * std::sin(({ double t52767 = (num(time_28322) * 0.4); (t52767 + k_28324); })))); }); Value y_28333 = ({ const Value t52769 = K_28318; ({ const Value t52770[] = {add(({ const Value t52771 = Q6_28319; ({ const Value t52772[] = {Value(X_28330)}; invoke(t52771, NM(392), SITE(33159), t52772, uint32_t(1)); }); }), Value(H6_28332)), Value(z_28320)}; invoke(t52769, NM(324), SITE(33160), t52770, uint32_t(2)); }); }); double d_28334 = Jsign(v_28325); double f3_28335 = std::sin(({ double t52773 = (num(time_28322) * 3.1); (t52773 + k_28324); })); double glide_28336 = ((std::sin(({ double t52774 = (num(time_28322) * 0.5); (t52774 + (k_28324 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_28337 = (3.1 * m3_28323); Value q2_28338 = ({ Value t52775 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52775, k_28324); });
if (truthy(({ const Value t52778 = get(Q6_28319, NM(1635), SITE(33161)); !truthy(t52778) ? t52778 : Value(less(({ const Value t52776 = Q6_28319; ({ const Value t52777[] = {Value(X_28330), Value(z_28320)}; invoke(t52776, NM(1635), SITE(33162), t52777, uint32_t(2)); }); }), Value((H6_28332 + 8.0)), 0)); }))) {
continue;
}
Value day17_28339 = get(get(K_28318, NM(192), SITE(33163)), NM(224), SITE(33164));
for (Walk t52779(listed({Value((-1.0)), Value(1.0)})); t52779.next();) { Value s2_28340 = t52779.now();
{
double tip2_28341 = (((-(0.25 + ((0.8 * f3_28335) * glide_28336))) * w_28337) * 0.55);
(void)({ const Value t52780 = c2_28321; invoke(t52780, NM(180), SITE(33165), nullptr, uint32_t(0)); });
(void)({ const Value t52781 = c2_28321; ({ const Value t52782[] = {add(x_28331, Value(((0.5 * m3_28323) * d_28334))), y_28333}; invoke(t52781, NM(187), SITE(33166), t52782, uint32_t(2)); }); });
(void)({ const Value t52783 = c2_28321; ({ const Value t52784[] = {add(x_28331, Value(((0.2 * m3_28323) * d_28334))), Value((num(add(y_28333, Value((tip2_28341 * 0.6)))) - (0.3 * m3_28323))), Value((num(x_28331) - (((0.4 + (less(s2_28340, Value(0.0), 0) ? 0.5 : 0.0)) * m3_28323) * d_28334))), add(y_28333, Value((tip2_28341 * (less(s2_28340, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52783, NM(243), SITE(33167), t52784, uint32_t(4)); }); });
(void)({ const Value t52785 = c2_28321; ({ const Value t52786[] = {Value((num(x_28331) - ((1.0 * m3_28323) * d_28334))), add(y_28333, Value((tip2_28341 * 0.35))), Value((num(x_28331) - ((0.9 * m3_28323) * d_28334))), add(y_28333, Value((0.1 * m3_28323)))}; invoke(t52785, NM(243), SITE(33168), t52786, uint32_t(4)); }); });
(void)({ const Value t52787 = c2_28321; invoke(t52787, NM(185), SITE(33169), nullptr, uint32_t(0)); });
(void)({ const Value t52798 = ({ const Value t52788 = K_28318; ({ const Value t52789[] = {({ const Value t52790 = K_28318; ({ const Value t52791[] = {({ const Value t52792 = get(K_28318, NM(192), SITE(33170)); ({ const Value t52793[] = {(less(s2_28340, Value(0.0), 0) ? ({ const Value t52794 = q2_28338; ({ const Value t52795[] = {Value(function(w3188, "", 1, {}, 2))}; invoke(t52794, NM(16), SITE(33171), t52795, uint32_t(1)); }); }) : q2_28338)}; invoke(t52792, NM(297), SITE(33172), t52793, uint32_t(1)); }); }), ({ const Value t52796 = q2_28338; ({ const Value t52797[] = {Value(function(w3189, "", 1, {}, 2))}; invoke(t52796, NM(16), SITE(33173), t52797, uint32_t(1)); }); }), Value((0.5 * num(day17_28339)))}; invoke(t52790, NM(264), SITE(33174), t52791, uint32_t(3)); }); })}; invoke(t52788, NM(263), SITE(33175), t52789, uint32_t(1)); }); }); set(c2_28321, NM(27), t52798, SITE(33176)); t52798; });
(void)({ const Value t52799 = c2_28321; invoke(t52799, NM(182), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52802 = ({ const Value t52800 = K_28318; ({ const Value t52801[] = {G.INK6_2983, Value(0.5)}; invoke(t52800, NM(263), SITE(33178), t52801, uint32_t(2)); }); }); set(c2_28321, NM(179), t52802, SITE(33179)); t52802; });
(void)({ const double t52803 = 0.8; set(c2_28321, NM(183), Value(t52803), SITE(33180)); t52803; });
(void)({ const Value t52804 = c2_28321; invoke(t52804, NM(184), SITE(33181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52811 = ({ const Value t52805 = K_28318; ({ const Value t52806[] = {({ const Value t52807 = K_28318; ({ const Value t52808[] = {({ const Value t52809 = get(K_28318, NM(192), SITE(33182)); ({ const Value t52810[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52809, NM(297), SITE(33183), t52810, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_28339)))}; invoke(t52807, NM(264), SITE(33184), t52808, uint32_t(3)); }); })}; invoke(t52805, NM(263), SITE(33185), t52806, uint32_t(1)); }); }); set(c2_28321, NM(179), t52811, SITE(33186)); t52811; });
(void)({ const double t52812 = Jmax(1.4, (0.3 * m3_28323)); set(c2_28321, NM(183), Value(t52812), SITE(33187)); t52812; });
(void)({ const Value t52813 = TX(91); set(c2_28321, NM(178), t52813, SITE(33188)); t52813; });
(void)({ const Value t52814 = c2_28321; invoke(t52814, NM(180), SITE(33189), nullptr, uint32_t(0)); });
(void)({ const Value t52815 = c2_28321; ({ const Value t52816[] = {add(x_28331, Value(((0.5 * m3_28323) * d_28334))), y_28333}; invoke(t52815, NM(187), SITE(33190), t52816, uint32_t(2)); }); });
(void)({ const Value t52817 = c2_28321; ({ const Value t52818[] = {Value((num(x_28331) - ((1.1 * m3_28323) * d_28334))), add(y_28333, Value((0.16 * m3_28323)))}; invoke(t52817, NM(186), SITE(33191), t52818, uint32_t(2)); }); });
(void)({ const Value t52819 = c2_28321; invoke(t52819, NM(184), SITE(33192), nullptr, uint32_t(0)); });
(void)({ const Value t52820 = TX(320); set(c2_28321, NM(178), t52820, SITE(33193)); t52820; });
(void)({ const Value t52825 = ({ const Value t52821 = K_28318; ({ const Value t52822[] = {({ const Value t52823 = get(K_28318, NM(192), SITE(33194)); ({ const Value t52824[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52823, NM(297), SITE(33195), t52824, uint32_t(1)); }); })}; invoke(t52821, NM(263), SITE(33196), t52822, uint32_t(1)); }); }); set(c2_28321, NM(27), t52825, SITE(33197)); t52825; });
(void)({ const Value t52826 = c2_28321; invoke(t52826, NM(180), SITE(33198), nullptr, uint32_t(0)); });
(void)({ const Value t52827 = c2_28321; ({ const Value t52828[] = {add(x_28331, Value(((0.72 * m3_28323) * d_28334))), Value((num(y_28333) - (0.04 * m3_28323))), Value(Jmax(1.0, (0.15 * m3_28323))), Value(0.0), Value(G.TAU47_2980)}; invoke(t52827, NM(196), SITE(33199), t52828, uint32_t(5)); }); });
(void)({ const Value t52829 = c2_28321; invoke(t52829, NM(182), SITE(33200), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// welders 93403
Value f3288(Value K_28868, Value Q6_28869, Value U2_28870, Value X_28871, Value i_28872) { Globals& G = *now_; 
if (truthy(get(K_28868, NM(1632), SITE(33960)))) {
return ({ const Value t54034[] = {K_28868, Q6_28869, TX(2214), G.welders_6931, X_28871, Value(55.0), i_28872, Value(18.0), Value(6.0)}; call(G.still5_3052, undefined, t54034, uint32_t(9)); });
}
const Value t54035 = K_28868; needObject(t54035); Value time_28873 = get(t54035, NM(154), SITE(33961)); double m3_28874 = ({ Value t54036 = get(K_28868, NM(202), SITE(33962)); (num(t54036) / num(add(Value(55.0), get(K_28868, NM(314), SITE(33963))))); }); Value P15_28875 = ({ const Value t54037[] = {K_28868, ({ const Value t54038 = K_28868; ({ const Value t54039[] = {X_28871, Value(55.0)}; invoke(t54038, NM(323), SITE(33964), t54039, uint32_t(2)); }); }), ({ const Value t54040 = K_28868; ({ const Value t54041[] = {add(({ const Value t54042 = Q6_28869; ({ const Value t54043[] = {X_28871}; invoke(t54042, NM(392), SITE(33965), t54043, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t54040, NM(324), SITE(33966), t54041, uint32_t(2)); }); }), Value(m3_28874), ({ const Value t54044 = K_28868; ({ const Value t54045[] = {get(K_28868, NM(49), SITE(33967)), Value(0.7)}; invoke(t54044, NM(263), SITE(33968), t54045, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54037, uint32_t(5)); });
for (Walk t54046(listed({Value((-1.0)), Value(1.0)})); t54046.next();) { Value s2_28878 = t54046.now();
{
double a2_28879 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28873) * 0.8)), i_28872), s2_28878))))); double b_28880 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t54047 = (num(time_28873) * 1.3); (t54047 + (num(i_28872) * 2.0)); })), s2_28878))))); Value p_28881 = listed({Value(({ double t54048 = (num(s2_28878) * 4.0); (t54048 - ((num(s2_28878) * std::cos(a2_28879)) * 2.2)); })), Value((1.4 + (std::sin(a2_28879) * 2.2)))}); Value q2_28882 = listed({Value(({ Value t54049 = element(p_28881, 0.0); (num(t54049) - ((num(s2_28878) * std::cos(b_28880)) * 1.9)); })), Value((num(add(element(p_28881, 1.0), Value((std::sin(b_28880) * 1.9)))) - 0.8))});
(void)({ const Value t54050 = P15_28875; ({ const Value t54051[] = {Value(((num(s2_28878) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3289(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28868, U2_28870)}; invoke(t54050, NM(113), SITE(33969), t54051, uint32_t(5)); }); });
(void)({ const Value t54052 = P15_28875; ({ const Value t54053[] = {listed({listed({listed({Value((num(s2_28878) * 4.0)), Value(1.3)}), p_28881, q2_28882})}), f3289(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28868, U2_28870), Value(Jmax(2.0, (0.42 * m3_28874)))}; invoke(t54052, NM(276), SITE(33970), t54053, uint32_t(3)); }); });
(void)({ const Value t54054 = P15_28875; ({ const Value t54055[] = {element(p_28881, 0.0), element(p_28881, 1.0), Value(0.32), f3289(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28868, U2_28870), Value(true)}; invoke(t54054, NM(262), SITE(33971), t54055, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t54056 = (num(time_28873) * 2.1); (t54056 + (num(i_28872) * 3.0)); })), s2_28878))) > 0.5)) {
{
(void)({ const Value t54057[] = {K_28868, ({ const Value t54058 = P15_28875; ({ const Value t54059[] = {element(q2_28882, 0.0)}; invoke(t54058, NM(114), SITE(33972), t54059, uint32_t(1)); }); }), ({ const Value t54060 = P15_28875; ({ const Value t54061[] = {element(q2_28882, 1.0)}; invoke(t54060, NM(271), SITE(33973), t54061, uint32_t(1)); }); }), Value((2.6 * m3_28874)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t54062[] = {Value(std::floor((num(time_28873) * 24.0))), i_28872}; call(G.hash_260, undefined, t54062, uint32_t(2)); })))))}; call(G.glow3_2514, undefined, t54057, uint32_t(6)); });
(void)({ const Value t54063 = TX(291); set(get(K_28868, NM(160), SITE(33974)), NM(27), t54063, SITE(33975)); t54063; });
(void)({ const Value t54064 = get(K_28868, NM(160), SITE(33976)); ({ const Value t54065[] = {Value((num(({ const Value t54066 = P15_28875; ({ const Value t54067[] = {element(q2_28882, 0.0)}; invoke(t54066, NM(114), SITE(33977), t54067, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t54068 = P15_28875; ({ const Value t54069[] = {element(q2_28882, 1.0)}; invoke(t54068, NM(271), SITE(33978), t54069, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t54064, NM(46), SITE(33979), t54065, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t54070 = P15_28875; ({ const Value t54071[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3289(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28868, U2_28870)}; invoke(t54070, NM(113), SITE(33980), t54071, uint32_t(5)); }); });
(void)({ const Value t54072 = P15_28875; ({ const Value t54073[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3289(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28868, U2_28870)}; invoke(t54072, NM(275), SITE(33981), t54073, uint32_t(2)); }); });
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1], c[2], c[3], c[4])); }
// locks 95261
Value f3427(Value K_29997) { Globals& G = *now_; 
Value out10_29998 = Value(array()); const Value t56599 = K_29997; needObject(t56599); Value X02_29999 = get(t56599, NM(148), SITE(35524)); Value X12_30000 = get(t56599, NM(149), SITE(35525));
for (Walk t56600(({ const Value t56601[] = {K_29997}; call(G.seen_3099, undefined, t56601, uint32_t(1)); })); t56600.next();) { Value q2_30001 = t56600.now();
{
Value S37_30002 = ({ const Value t56602[] = {get(K_29997, NM(150), SITE(35526)), q2_30001}; call(G.lockState_2935, undefined, t56602, uint32_t(2)); });
{ Box* k_30003 = box(Value(0.0));
for (bool t56603 = false;; t56603 = true) { if (t56603) { k_30003 = box(k_30003->v); (k_30003->v = Value((num(k_30003->v) + 1.0)));
 } if (!({ Value t56604 = k_30003->v; less(t56604, lengthOf(get(q2_30001, NM(1622), SITE(35527)), SITE(35528)), 0); })) break;
{
Value X_30004 = ({ Value t56605 = get(q2_30001, NM(1622), SITE(35529)); element(t56605, k_30003->v); });
if ((less(X_30004, Value((num(X02_29999) - 4.0)), 0) || less(X_30004, add(X12_30000, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56606 = out10_29998; ({ const Value t56607[] = {listed({Value(99.0), Value(function(w3428, "", 0, {K_29997, q2_30001, X_30004}, 2))})}; invoke(t56606, NM(2), SITE(35530), t56607, uint32_t(1)); }); });
if (less(({ Value t56608 = get(S37_30002, NM(143), SITE(35531)); element(t56608, k_30003->v); }), Value(0.999), 0)) {
(void)({ const Value t56609 = out10_29998; ({ const Value t56610[] = {listed({Value((({ Value t56615 = ({ const Value t56611 = K_29997; ({ const Value t56612[] = {X_30004, Value(33.0)}; invoke(t56611, NM(323), SITE(35532), t56612, uint32_t(2)); }); }); less(t56615, ({ const Value t56613 = K_29997; ({ const Value t56614[] = {get(K_29997, NM(994), SITE(35533)), Value(33.0)}; invoke(t56613, NM(323), SITE(35534), t56614, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3429, "", 0, {K_29997, q2_30001, S37_30002, Value(reinterpret_cast<uint64_t>(k_30003), 0)}, 2))})}; invoke(t56609, NM(2), SITE(35535), t56610, uint32_t(1)); }); });
}
if (less(({ Value t56616 = get(S37_30002, NM(143), SITE(35536)); element(t56616, k_30003->v); }), Value(0.999), 0)) {
(void)({ const Value t56617 = out10_29998; ({ const Value t56618[] = {listed({add(G.Z0_3085, Value(0.1)), Value(function(w3430, "", 0, {K_29997, q2_30001, S37_30002, Value(reinterpret_cast<uint64_t>(k_30003), 0)}, 2))})}; invoke(t56617, NM(2), SITE(35537), t56618, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56619 = out10_29998; ({ const Value t56620[] = {listed({Value(99.0), Value(function(w3431, "", 0, {K_29997, q2_30001}, 2))})}; invoke(t56619, NM(2), SITE(35538), t56620, uint32_t(1)); }); });
{ double i_30005 = 0.0;
for (; ({ double t56622 = i_30005; less(Value(t56622), get(q2_30001, NM(1623), SITE(35539)), 0); }); (i_30005 = (i_30005 + 1.0))) {
for (Walk t56623(f3441(q2_30001, i_30005)); t56623.next();) { Value w_30006 = t56623.now();
if ((({ Value t56624 = get(w_30006, NM(114), SITE(35540)); less(t56624, Value((num(X02_29999) - 2.0)), 1); }) && ({ Value t56625 = get(w_30006, NM(114), SITE(35541)); less(t56625, add(X12_30000, Value(2.0)), 0); }))) {
(void)({ const Value t56626 = out10_29998; ({ const Value t56627[] = {listed({get(w_30006, NM(139), SITE(35542)), Value(function(w3432, "", 0, {K_29997, w_30006}, 2))})}; invoke(t56626, NM(2), SITE(35543), t56627, uint32_t(1)); }); });
}
}
} }
}
}
return out10_29998;
}
// redtower 98815
Value f3584(Value K_31179, double X_31180, double D10_31181) { Globals& G = *now_; if (missing(D10_31181)) D10_31181 = 820.0; 
const Value t59053 = K_31179; needObject(t59053); Value L3_31182 = get(t59053, NM(192), SITE(37055)); Value mixc17_31183 = get(t59053, NM(264), SITE(37056)); Value css12_31184 = get(t59053, NM(263), SITE(37057)); Value tone3_31185 = get(t59053, NM(313), SITE(37058)); Value c2_31186 = get(t59053, NM(160), SITE(37059)); double m3_31187 = ({ Value t59054 = get(K_31179, NM(202), SITE(37060)); (num(t59054) / num(add(Value(D10_31181), get(K_31179, NM(314), SITE(37061))))); }); Value x_31188 = ({ const Value t59055 = K_31179; ({ const Value t59056[] = {Value(X_31180), Value(D10_31181)}; invoke(t59055, NM(323), SITE(37062), t59056, uint32_t(2)); }); });
if ((less(x_31188, Value((num(get(get(K_31179, NM(113), SITE(37063)), NM(7), SITE(37064))) - (70.0 * m3_31187))), 0) || less(x_31188, add(get(K_31179, NM(327), SITE(37065)), Value((70.0 * m3_31187))), 1))) {
return undefined;
}
Value P15_31189 = ({ const Value t59057[] = {K_31179, x_31188, ({ const Value t59058 = K_31179; ({ const Value t59059[] = {Value((num(({ const Value t59060 = get(K_31179, NM(150), SITE(37066)); ({ const Value t59061[] = {Value(X_31180)}; invoke(t59060, NM(42), SITE(37067), t59061, uint32_t(1)); }); })) - 4.0)), Value(D10_31181)}; invoke(t59058, NM(324), SITE(37068), t59059, uint32_t(2)); }); }), Value(m3_31187), TX(382)}; call(G.pen6_3233, undefined, t59057, uint32_t(5)); }); Value n3_31190 = ({ const Value t59062[] = {K_31179}; call(G.eve3_3242, undefined, t59062, uint32_t(1)); }); Value o_31191 = ({ const Value t59063[] = {({ const Value t59064[] = {({ const Value t59065[] = {({ const Value t59066[] = {Value(D10_31181), ({ const Value t59067 = L3_31182; ({ const Value t59068[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t59067, NM(297), SITE(37069), t59068, uint32_t(1)); }); })}; call(tone3_31185, undefined, t59066, uint32_t(2)); }), get(L3_31182, NM(79), SITE(37070)), Value((0.3 * (1.0 - num(get(L3_31182, NM(293), SITE(37071))))))}; call(mixc17_31183, undefined, t59065, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_31190)))}; call(mixc17_31183, undefined, t59064, uint32_t(3)); })}; call(css12_31184, undefined, t59063, uint32_t(1)); }); Value w_31192 = ({ const Value t59069[] = {({ const Value t59070[] = {({ const Value t59071[] = {({ const Value t59072[] = {Value(D10_31181), ({ const Value t59073 = L3_31182; ({ const Value t59074[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t59073, NM(297), SITE(37072), t59074, uint32_t(1)); }); })}; call(tone3_31185, undefined, t59072, uint32_t(2)); }), get(L3_31182, NM(79), SITE(37073)), Value((0.3 * (1.0 - num(get(L3_31182, NM(293), SITE(37074))))))}; call(mixc17_31183, undefined, t59071, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_31190)))}; call(mixc17_31183, undefined, t59070, uint32_t(3)); })}; call(css12_31184, undefined, t59069, uint32_t(1)); });
if (less(n3_31190, Value(0.05), 1)) {
(void)({ const Value t59075[] = {K_31179, x_31188, ({ const Value t59076 = P15_31189; ({ const Value t59077[] = {Value(150.0)}; invoke(t59076, NM(271), SITE(37075), t59077, uint32_t(1)); }); }), Value((190.0 * m3_31187)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_31190)))}; call(G.glow3_2514, undefined, t59075, uint32_t(6)); });
}
double lw_31194 = Jmax(1.0, (2.6 * m3_31187));
(void)f3586(0.0, 145.0, o_31191, (lw_31194 * 1.7), lw_31194, P15_31189);
Value X12_31196 = Value(array());
{ double h4_31204 = 0.0; double i_31205 = 0.0;
for (; (h4_31204 < 250.0); (i_31205 = (i_31205 + 1.0))) {
{
double s2_31206 = ((h4_31204 < 145.0) ? Jmax(9.0, (num(f3585(h4_31204)) * 0.75)) : 9.0); double q2_31207 = Jmin(250.0, (h4_31204 + s2_31206));
(void)({ const Value t59079 = X12_31196; ({ const Value t59080[] = {listed({listed({Value((-num(f3585(h4_31204)))), Value(h4_31204)}), listed({f3585(q2_31207), Value(q2_31207)})}), listed({listed({f3585(h4_31204), Value(h4_31204)}), listed({Value((-num(f3585(q2_31207)))), Value(q2_31207)})}), listed({listed({Value((-num(f3585(q2_31207)))), Value(q2_31207)}), listed({f3585(q2_31207), Value(q2_31207)})})}; invoke(t59079, NM(2), SITE(37076), t59080, uint32_t(3)); }); });
(void)(h4_31204 = q2_31207);
}
} }
(void)({ const Value t59081 = P15_31189; ({ const Value t59082[] = {X12_31196, o_31191, Value(Jmax(0.55, (lw_31194 * 0.42)))}; invoke(t59081, NM(276), SITE(37077), t59082, uint32_t(3)); }); });
(void)({ const Value t59083 = P15_31189; ({ const Value t59084[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_31191}; invoke(t59083, NM(513), SITE(37078), t59084, uint32_t(3)); }); });
(void)f3586(145.0, 170.0, o_31191, (lw_31194 * 1.4), lw_31194, P15_31189);
(void)f3586(170.0, 198.0, w_31192, (lw_31194 * 1.4), lw_31194, P15_31189);
(void)f3586(198.0, 226.0, o_31191, (lw_31194 * 1.3), lw_31194, P15_31189);
(void)f3586(226.0, 250.0, w_31192, (lw_31194 * 1.2), lw_31194, P15_31189);
(void)({ const Value t59085 = P15_31189; ({ const Value t59086[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_31191, Value(false)}; invoke(t59085, NM(275), SITE(37079), t59086, uint32_t(3)); }); });
(void)({ const Value t59087 = P15_31189; ({ const Value t59088[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_31192, Value(false)}; invoke(t59087, NM(113), SITE(37080), t59088, uint32_t(6)); }); });
(void)({ const Value t59089 = P15_31189; ({ const Value t59090[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_31192, Value(false)}; invoke(t59089, NM(113), SITE(37081), t59090, uint32_t(6)); }); });
(void)({ const Value t59091 = P15_31189; ({ const Value t59092[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_31192, Value(false)}; invoke(t59091, NM(113), SITE(37082), t59092, uint32_t(6)); }); });
(void)({ const Value t59093 = P15_31189; ({ const Value t59094[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t59095[] = {({ const Value t59096[] = {({ const Value t59097[] = {({ const Value t59098 = L3_31182; ({ const Value t59099[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t59098, NM(297), SITE(37083), t59099, uint32_t(1)); }); }), get(L3_31182, NM(303), SITE(37084)), Value(0.3)}; call(mixc17_31183, undefined, t59097, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_31190}; call(mixc17_31183, undefined, t59096, uint32_t(3)); })}; call(css12_31184, undefined, t59095, uint32_t(1)); }), Value(false)}; invoke(t59093, NM(113), SITE(37085), t59094, uint32_t(6)); }); });
(void)({ const Value t59100 = P15_31189; ({ const Value t59101[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_31192, Value(false)}; invoke(t59100, NM(113), SITE(37086), t59101, uint32_t(6)); }); });
if (less(n3_31190, Value(0.05), 1)) {
{
(void)({ const Value t59103 = ({ const Value t59102[] = {G.RED16_3226, n3_31190}; call(css12_31184, undefined, t59102, uint32_t(2)); }); set(c2_31186, NM(27), t59103, SITE(37087)); t59103; });
(void)({ const Value t59104 = c2_31186; ({ const Value t59105[] = {Value((num(x_31188) - 1.0)), Value((num(({ const Value t59106 = P15_31189; ({ const Value t59107[] = {Value(334.0)}; invoke(t59106, NM(271), SITE(37088), t59107, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t59104, NM(46), SITE(37089), t59105, uint32_t(4)); }); });
}
}
return undefined;
}
// function 99437
Value w3657(const Call& c) { (void)c;   const double G17_31651 = num(c.fn->held_()[0]);  Value e_31671 = c[0]; 
return listed({listed({Value(0.0), e_31671}), listed({Value(G17_31651), e_31671})});
}
// function 99660
Value w3675(const Call& c) { (void)c;     Value q3_31827 = c[0]; 
return Value(((equal(get(q3_31827, NM(122), SITE(37827)), TX(1990)) || equal(get(q3_31827, NM(122), SITE(37828)), TX(2279))) ? 1.0 : 0.0));
}
// stationfront 100299
Value f3728(Value K_32171, Value i_32172, Value T5_32173) { Globals& G = *now_; 
Value P15_32174 = ({ const Value t61780[] = {K_32171, T5_32173}; call(G.at7_3349, undefined, t61780, uint32_t(2)); }); Value f3_32175 = ({ const Value t61781[] = {K_32171}; call(G.near6_2510, undefined, t61781, uint32_t(1)); }); const Value t61782 = K_32171; needObject(t61782); Value L3_32176 = get(t61782, NM(192), SITE(38298)); Value s2_32177 = get(i_32172, NM(137), SITE(38299)); Value wall5_32178 = ({ const Value t61783[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_32175, undefined, t61783, uint32_t(1)); }); Value band7_32179 = ({ const Value t61784[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32175, undefined, t61784, uint32_t(1)); }); Value slate_32180 = ({ const Value t61785[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_32175, undefined, t61785, uint32_t(1)); });
(void)({ const Value t61786 = P15_32174; ({ const Value t61787[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_32178}; invoke(t61786, NM(113), SITE(38300), t61787, uint32_t(5)); }); });
for (Walk t61788(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61788.next();) { Value y_32182 = t61788.now();
(void)({ const Value t61789 = P15_32174; ({ const Value t61790[] = {Value((-26.0)), y_32182, Value(52.0), Value(0.4), band7_32179, Value(false)}; invoke(t61789, NM(113), SITE(38301), t61790, uint32_t(6)); }); });
}
(void)({ const Value t61791[] = {K_32171, P15_32174, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_32177, made(SHAPE(561), {Value(0.4), Value(0.7)})}; call(G.panes4_3249, undefined, t61791, uint32_t(10)); });
(void)({ const Value t61792 = P15_32174; ({ const Value t61793[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_32180}; invoke(t61792, NM(275), SITE(38302), t61793, uint32_t(2)); }); });
for (Walk t61794(listed({Value((-19.0)), Value(19.0)})); t61794.next();) { Value x_32183 = t61794.now();
{
(void)({ const Value t61795 = P15_32174; ({ const Value t61796[] = {Value((num(x_32183) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_32178}; invoke(t61795, NM(113), SITE(38303), t61796, uint32_t(5)); }); });
for (Walk t61797(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61797.next();) { Value y_32184 = t61797.now();
(void)({ const Value t61798 = P15_32174; ({ const Value t61799[] = {Value((num(x_32183) - 5.6)), y_32184, Value(11.2), Value(0.4), band7_32179, Value(false)}; invoke(t61798, NM(113), SITE(38304), t61799, uint32_t(6)); }); });
}
(void)({ const Value t61800[] = {K_32171, P15_32174, Value((num(x_32183) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_32177, x_32183), made(SHAPE(561), {Value(0.5), Value(0.66)})}; call(G.panes4_3249, undefined, t61800, uint32_t(10)); });
(void)({ const Value t61801 = P15_32174; ({ const Value t61802[] = {listed({listed({Value((num(x_32183) - 5.8)), Value(15.0)}), listed({Value((num(x_32183) - 5.4)), Value(19.0), Value((num(x_32183) - 1.6)), Value(20.6)}), listed({add(x_32183, Value(1.6)), Value(20.6)}), listed({add(x_32183, Value(5.4)), Value(19.0), add(x_32183, Value(5.8)), Value(15.0)})}), slate_32180}; invoke(t61801, NM(513), SITE(38305), t61802, uint32_t(2)); }); });
(void)({ const Value t61803 = P15_32174; ({ const Value t61804[] = {Value((num(x_32183) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_32179}; invoke(t61803, NM(113), SITE(38306), t61804, uint32_t(5)); }); });
(void)({ const Value t61805 = P15_32174; ({ const Value t61806[] = {listed({listed({Value((num(x_32183) - 1.6)), Value(22.0)}), listed({x_32183, Value(24.4)}), listed({add(x_32183, Value(1.6)), Value(22.0)})}), slate_32180}; invoke(t61805, NM(275), SITE(38307), t61806, uint32_t(2)); }); });
}
}
(void)({ const Value t61807 = P15_32174; ({ const Value t61808[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_32178}; invoke(t61807, NM(113), SITE(38308), t61808, uint32_t(5)); }); });
(void)({ const Value t61809 = P15_32174; ({ const Value t61810[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_32180}; invoke(t61809, NM(275), SITE(38309), t61810, uint32_t(2)); }); });
(void)({ const Value t61811 = P15_32174; ({ const Value t61812[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61813 = K_32171; ({ const Value t61814[] = {({ const Value t61815 = K_32171; ({ const Value t61816[] = {({ const Value t61817 = L3_32176; ({ const Value t61818[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61817, NM(297), SITE(38310), t61818, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61819[] = {K_32171}; call(G.eve3_3242, undefined, t61819, uint32_t(1)); })}; invoke(t61815, NM(264), SITE(38311), t61816, uint32_t(3)); }); })}; invoke(t61813, NM(263), SITE(38312), t61814, uint32_t(1)); }); })}; invoke(t61811, NM(262), SITE(38313), t61812, uint32_t(4)); }); });
Value h4_32181 = ({ const Value t61820[] = {K_32171}; call(G.hourOf_3231, undefined, t61820, uint32_t(1)); });
(void)({ const Value t61821 = P15_32174; ({ const Value t61822[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61823 = (num(h4_32181) / 12.0); (t61823 * G.TAU53_3221); })) * 0.6)), Value((11.0 + (std::cos(({ double t61824 = (num(h4_32181) / 12.0); (t61824 * G.TAU53_3221); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61825 = Jmod(num(h4_32181), 1.0); (t61825 * G.TAU53_3221); })) * 0.95)), Value((11.0 + (std::cos(({ double t61826 = Jmod(num(h4_32181), 1.0); (t61826 * G.TAU53_3221); })) * 0.95)))})})}), ({ const Value t61827[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_32175, undefined, t61827, uint32_t(1)); }), Value(1.4)}; invoke(t61821, NM(276), SITE(38314), t61822, uint32_t(3)); }); });
(void)({ const Value t61828 = P15_32174; ({ const Value t61829[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61830[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_32175, undefined, t61830, uint32_t(1)); })}; invoke(t61828, NM(113), SITE(38315), t61829, uint32_t(5)); }); });
(void)({ const Value t61831 = P15_32174; ({ const Value t61832[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61833 = K_32171; ({ const Value t61834[] = {({ const Value t61835 = K_32171; ({ const Value t61836[] = {({ const Value t61837 = L3_32176; ({ const Value t61838[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61837, NM(297), SITE(38316), t61838, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61839[] = {K_32171}; call(G.eve3_3242, undefined, t61839, uint32_t(1)); })))))}; invoke(t61835, NM(264), SITE(38317), t61836, uint32_t(3)); }); })}; invoke(t61833, NM(263), SITE(38318), t61834, uint32_t(1)); }); })}; invoke(t61831, NM(113), SITE(38319), t61832, uint32_t(5)); }); });
(void)({ const Value t61840[] = {K_32171, P15_32174, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61842 = listed({TX(2378), TX(2379), TX(2380)}); element(t61842, ({ const Value t61841[] = {s2_32177, Value(3.0)}; call(G.mod2_3296, undefined, t61841, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(555), {Value(0.9)})}; call(G.plate4_3248, undefined, t61840, uint32_t(9)); });
if (less(({ const Value t61843[] = {K_32171}; call(G.eve3_3242, undefined, t61843, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61844(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61844.next();) { Value x_32185 = t61844.now();
(void)({ const Value t61845[] = {K_32171, P15_32174, Value((num(x_32185) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3247, undefined, t61845, uint32_t(8)); });
}
}
{ double e_32186 = 0.0;
for (; (e_32186 < 3.0); (e_32186 = (e_32186 + 1.0))) {
(void)({ const Value t61847[] = {K_32171, Value(({ double t61848 = (num(get(i_32172, NM(78), SITE(38320))) - 14.0); (t61848 - (e_32186 * 5.4)); })), Value((num(get(i_32172, NM(139), SITE(38321))) - 3.4)), TX(2381), Value(1.0), add(s2_32177, Value(e_32186))}; call(G.park3_3352, undefined, t61847, uint32_t(6)); });
} }
if ((less(h4_32181, Value(5.0), 1) || less(h4_32181, Value(1.0), 0))) {
{ double e_32187 = 0.0;
for (; (e_32187 < 5.0); (e_32187 = (e_32187 + 1.0))) {
(void)({ const Value t61850[] = {K_32171, add(get(i_32172, NM(78), SITE(38322)), Value(6.0)), Value((num(get(i_32172, NM(139), SITE(38323))) - 0.8)), Value(({ double t61851 = (num(s2_32177) * 7.0); (t61851 + e_32187); })), Value(40.0), Value((1.1 + (0.08 * e_32187))), made(SHAPE(140), {(truthy(double(i32(e_32187) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))})}; call(G.goes_3353, undefined, t61850, uint32_t(7)); });
} }
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0], c[1], c[2])); }
// function 100754
Value w3764(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32506 = num(c.fn->held_()[0]); const Value wheel6_32511 = c.fn->held_()[1]; const double h4_32507 = num(c.fn->held_()[2]);  Value e_32512 = c[0]; 
return listed({listed({Value((a2_32506 - (0.5 * std::cos(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0)))))))), Value(((h4_32507 + 0.3) - (0.5 * std::sin(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0))))))))}), listed({Value((a2_32506 + (0.5 * std::cos(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0)))))))), Value(((h4_32507 + 0.3) + (0.5 * std::sin(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0))))))))})});
}
// function 104773
Value w3803(const Call& c) { (void)c;     Value q2_32854 = c[0]; 
return ({ const Value t63576 = get(q2_32854, NM(1591), SITE(39177)); truthy(t63576) ? t63576 : Value(0.0); });
}
// function 104822
Value w3814(const Call& c) { (void)c;   const Value kind3_32903 = c.fn->held_()[0];  Value q2_32919 = c[0]; 
return ({ const Value t63660 = element(q2_32919, kind3_32903); truthy(t63660) ? t63660 : Value(0.0); });
}
// one9 105538
double f3920(Value x_33875, Value y_33876, Value d_33877) { 
return (std::fabs((num(x_33875) - num(y_33876))) / Jmax(num(d_33877), 3.0));
}
// function 105679
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33995 = c[0]; 
return ({ const Value t65451[] = {sc_33970, get(e_33995, NM(1130), SITE(40436))}; call(G.G__3555, undefined, t65451, uint32_t(2)); });
}
// Q6 107068
Value f4062(Value a2_34666, Value b_34667, Value c2_34668, Value d_34669, Value col_34670, Value L3_34621) { 
return ({ const Value t66529 = L3_34621; ({ const Value t66530[] = {a2_34666, b_34667, c2_34668, d_34669, col_34670, Value(3.0)}; invoke(t66529, NM(1663), SITE(41179), t66530, uint32_t(6)); }); });
}
// f3 107154
Value f4073(double t2_34765, Value yy_34766, Value hh_34767, Value a2_34746, Value b_34747, Value side7_34732, Value out10_34622) { 
return ({ Value t66631 = f4070(a2_34746, Value(Jmin(num(yy_34766), num(hh_34767))), MISSING, side7_34732, out10_34622); f4071(t66631, f4070(b_34747, Value(Jmin(num(yy_34766), num(hh_34767))), MISSING, side7_34732, out10_34622), t2_34765); });
}
// function 107326
Value w4097(const Call& c) { (void)c;     Value u_34960 = c[0]; 
return u_34960;
}
// function 109764
Value w4145(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0];  Value i_35372 = c[0]; Value X_35373 = c[1]; Value h4_35374 = c[2]; 
(void)({ const Value t67655 = out10_35325; ({ const Value t67656[] = {made(SHAPE(616), {listed({listed({X_35373, Value((-2.7))}), listed({add(X_35373, Value(0.6)), Value((-2.7))}), listed({add(X_35373, Value(0.6)), Value((-2.35))}), listed({X_35373, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67655, NM(2), SITE(41693), t67656, uint32_t(1)); }); });
return undefined;
}
// strips 110017
Value w4180(const Call& c) { (void)c;      
return Value(array());
}
// marks 110017
Value w4181(const Call& c) { (void)c;      
return Value(array());
}
// put7 110022
Value f4184(Value p_35624, double nx_35625, double nz_35626, double h4_35627, Value c2_35628, Value V5_35607) { 
return ({ const Value t67969 = V5_35607; ({ const Value t67970[] = {element(p_35624, 0.0), element(p_35624, 1.0), element(p_35624, 2.0), Value(nx_35625), Value(nz_35626), Value(h4_35627), c2_35628}; invoke(t67969, NM(2), SITE(41801), t67970, uint32_t(7)); }); });
}
// line9 110089
Value f4198(Value p_35699, Value wide4_35700, Value f3_35701, Value shut3_35702, double step4_35608, double S03_35603, Value S110_35604, Value V5_35607, Value P15_35601, Value at15_35602) { Globals& G = *now_; 
Value l_35703 = Value(array());
for (Walk t68054(({ const Value t68056 = p_35699; invoke(t68056, NM(52), SITE(41828), nullptr, uint32_t(0)); })); t68054.next();) { const Value t68055 = listOf(t68054.now()); Value i_35708 = element(t68055, 0.0); Value q2_35709 = element(t68055, 1.0);
{
if (truthy(i_35708)) {
{
Value r_35710 = element(p_35699, (num(i_35708) - 1.0)); double d_35711 = ({ Value t68057 = element(q2_35709, 0.0); (num(t68057) - num(element(r_35710, 0.0))); }); Value n3_35712 = ({ const Value t68058[] = {Value(1.0), ({ const Value t68059[] = {Value((std::fabs(d_35711) / step4_35608))}; call(G.ceil_3699, undefined, t68059, uint32_t(1)); }), Value(((std::fabs(({ Value t68060 = element(q2_35709, 1.0); (num(t68060) - num(element(r_35710, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3697, undefined, t68058, uint32_t(3)); });
{ double k_35713 = 1.0;
for (; less(Value(k_35713), n3_35712, 0); (k_35713 = (k_35713 + 1.0))) {
(void)({ const Value t68062 = l_35703; ({ const Value t68063[] = {listed({({ Value t68064 = element(r_35710, 0.0); add(t68064, Value(((d_35711 * k_35713) / num(n3_35712)))); }), ({ Value t68067 = element(r_35710, 1.0); add(t68067, Value((({ double t68066 = ({ Value t68065 = element(q2_35709, 1.0); (num(t68065) - num(element(r_35710, 1.0))); }); (t68066 * k_35713); }) / num(n3_35712)))); })})}; invoke(t68062, NM(2), SITE(41829), t68063, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t68068 = l_35703; ({ const Value t68069[] = {q2_35709}; invoke(t68068, NM(2), SITE(41830), t68069, uint32_t(1)); }); });
}
}
if (truthy(shut3_35702)) {
(void)({ const Value t68070 = l_35703; ({ const Value t68071[] = {element(l_35703, 0.0)}; invoke(t68070, NM(2), SITE(41831), t68071, uint32_t(1)); }); });
}
Value c2_35704 = f4185(f3_35701, undefined); Value N8_35705 = lengthOf(l_35703, SITE(41832)); Value X_35706 = ({ const Value t68072 = l_35703; ({ const Value t68073[] = {Value(function(w4199, "", 1, {Value(S03_35603), S110_35604, P15_35601, Value(step4_35608), at15_35602}, 2))}; invoke(t68072, NM(16), SITE(41833), t68073, uint32_t(1)); }); });
{ Box* i_35722 = box(Value(1.0));
for (bool t68074 = false;; t68074 = true) { if (t68074) { i_35722 = box(i_35722->v); (i_35722->v = Value((num(i_35722->v) + 1.0)));
 } if (!less(i_35722->v, N8_35705, 0)) break;
{
Value a2_35723 = element(X_35706, (num(i_35722->v) - 1.0)); Value b_35724 = element(X_35706, i_35722->v); Value n3_35725 = ({ double t68075 = (num(i_35722->v) - 1.0); f4200(t68075, num(i_35722->v), X_35706); });
if (!truthy(n3_35725)) {
continue;
}
Value p2_35727 = f4201((num(i_35722->v) - 1.0), N8_35705, i_35722, n3_35725, X_35706); Value q2_35728 = f4201(num(i_35722->v), N8_35705, i_35722, n3_35725, X_35706); double h4_35729 = (num(wide4_35700) / 2.0);
for (Walk t68076(listed({listed({a2_35723, p2_35727, Value((-1.0))}), listed({a2_35723, p2_35727, Value(1.0)}), listed({b_35724, q2_35728, Value(1.0)}), listed({a2_35723, p2_35727, Value((-1.0))}), listed({b_35724, q2_35728, Value(1.0)}), listed({b_35724, q2_35728, Value((-1.0))})})); t68076.next();) { const Value t68077 = listOf(t68076.now()); Value v_35735 = element(t68077, 0.0); Value m3_35736 = element(t68077, 1.0); Value e_35737 = element(t68077, 2.0);
(void)({ double t68078 = (num(element(m3_35736, 0.0)) * num(e_35737)); double t68079 = (num(element(m3_35736, 1.0)) * num(e_35737)); f4184(v_35735, t68078, t68079, (h4_35729 * (less(e_35737, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35704, V5_35607); });
}
}
} }
return undefined;
}
// function 110138
Value w4204(const Call& c) { (void)c;   const Value w_35600 = c.fn->held_()[0];  Value q2_35754 = c[0]; 
return listed({({ Value t68099 = element(q2_35754, 0.0); add(t68099, get(get(w_35600, NM(123), SITE(41841)), NM(78), SITE(41842))); }), Value((-num(element(q2_35754, 1.0))))});
}
// uv 112801
Value f4313(Value x_36566, Value y_36567, Value r4_36545, double g_36557, Value rise_36552) { 
return listed({x_36566, Value((((num(y_36567) - num(get(r4_36545, NM(257), SITE(43312)))) * g_36557) / num(rise_36552)))});
}
Value w4313(const Call& c) { (void)c; const Value r4_36545 = c.fn->held_()[0]; const double g_36557 = num(c.fn->held_()[1]); const Value rise_36552 = c.fn->held_()[2]; return Value(f4313(c[0], c[1], r4_36545, g_36557, rise_36552)); }
// function 112831
Value w4322(const Call& c) { (void)c;   const Value s2_36524 = c.fn->held_()[0]; const double N8_36596 = num(c.fn->held_()[1]);  Value __36603 = c[0]; Value i_36604 = c[1]; 
return ({ Value t69899 = get(s2_36524, NM(255), SITE(43334)); add(t69899, Value(({ Value t69898 = get(s2_36524, NM(4), SITE(43335)); (num(t69898) * (0.5 - (0.5 * std::cos(((M_PI * num(i_36604)) / N8_36596))))); }))); });
}
// function 113256
Value w4405(const Call& c) { (void)c;     Value a2_37071 = c[0]; Value b2_37072 = c[1]; 
return Value((num(a2_37071) - num(b2_37072)));
}
// list 114660
Value w4514(const Call& c) { (void)c;   const Value w_37699 = c.fn->held_()[0];  Value a2_37714 = c[0]; Value b_37715 = c[1]; Value kind3_37716 = c[2]; 
return (truthy(({ const Value t71607 = kind3_37716; !truthy(t71607) ? t71607 : Value(!equal(kind3_37716, TX(204))); })) ? Value(array()) : ({ const Value t71605 = w_37699; ({ const Value t71606[] = {a2_37714, b_37715, TX(204)}; invoke(t71605, NM(75), SITE(44701), t71606, uint32_t(3)); }); }));
}
// h4 114745
Value f4543(double e_37904, Box* n3_37884, Value s2_37885, Box* r_37900, Box* i_37901) { Globals& G = *now_; 
return ({ const Value t72051[] = {Value(({ double t72052 = (num(n3_37884->v) * 2.0); (t72052 + (less(s2_37885, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37900->v, i_37901->v, Value(e_37904)}; call(G.hash_260, undefined, t72051, uint32_t(4)); });
}
// paint 115036
Value w4559(const Call& c) { (void)c;   const Value q2_38052 = c.fn->held_()[0]; const Value K_38045 = c.fn->held_()[1]; const Value X_38055 = c.fn->held_()[2]; const Value A3_38043 = c.fn->held_()[3]; const Value tone3_38050 = c.fn->held_()[4]; const Value line9_38049 = c.fn->held_()[5]; const Value st4_38044 = c.fn->held_()[6];   
double z_38058 = (30.0 - num(get(q2_38052, NM(143), SITE(44988))));
(void)({ Value t72239 = get(K_38045, NM(160), SITE(44989)); Value t72240 = ({ const Value t72231 = K_38045; ({ const Value t72232[] = {X_38055, Value(z_38058)}; invoke(t72231, NM(323), SITE(44990), t72232, uint32_t(2)); }); }); Value t72241 = ({ const Value t72233 = K_38045; ({ const Value t72234[] = {({ const Value t72235 = get(A3_38043, NM(4), SITE(44991)); ({ const Value t72236[] = {X_38055}; invoke(t72235, NM(42), SITE(44992), t72236, uint32_t(1)); }); }), Value(z_38058)}; invoke(t72233, NM(324), SITE(44993), t72234, uint32_t(2)); }); }); double t72242 = ({ Value t72238 = get(K_38045, NM(202), SITE(44994)); (num(t72238) / num(add(Value(z_38058), ({ const Value t72237 = get(K_38045, NM(314), SITE(44995)); truthy(t72237) ? t72237 : Value(0.0); })))); }); f4496(t72239, t72240, t72241, Value(t72242), q2_38052, tone3_38050, line9_38049, get(st4_38044, NM(154), SITE(44996))); });
return undefined;
}
// chute 115185
Value f4573(Value A3_38152, Value st4_38153, Value lit7_38154) { if (missing(lit7_38154)) lit7_38154 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_38155 = ({ Value t72489; t72489 = ({ const Value t72490 = get(st4_38153, NM(123), SITE(45175)); if (t72490.none()) goto L72488; get(t72490, NM(1837), SITE(45176)); }); L72488: t72489; }); Value me_38156 = get(get(A3_38152, NM(1121), SITE(45177)), NM(994), SITE(45178));
if (((!truthy(q2_38155) || !less(get(q2_38155, NM(554), SITE(45179)), Value(0.05), 1)) || !truthy(me_38156))) {
return undefined;
}
Value gl_38157 = get(A3_38152, NM(339), SITE(45180)); Value T5_38158 = ({ const Value t72492 = A3_38152; Value t72491 = get(t72492, NM(1689), SITE(45181)); if (!truthy(t72491)) { t72491 = ({ const Value t72493 = Value(function(w4574, "", 0, {gl_38157}, 2)); call(t72493, undefined, nullptr, uint32_t(0)); }); set(t72492, NM(1689), t72491, SITE(45182)); } t72491; }); Value f3_38159 = get(q2_38155, NM(554), SITE(45183)); double r_38160 = Jmax(0.2, (num(get(q2_38155, NM(158), SITE(45184))) * num(f3_38159))); double s2_38161 = ({ double t72496 = ({ Value t72495 = ({ Value t72494 = get(get(get(A3_38152, NM(4), SITE(45185)), NM(123), SITE(45186)), NM(78), SITE(45187)); add(t72494, get(get(st4_38153, NM(123), SITE(45188)), NM(1819), SITE(45189))); }); (num(t72495) - num(get(st4_38153, NM(59), SITE(45190)))); }); (t72496 - num(get(q2_38155, NM(248), SITE(45191)))); }); Value c2_38162 = ({ const Value t72497 = get(A3_38152, NM(1471), SITE(45192)); ({ const Value t72498[] = {Value(s2_38161), ({ Value t72499 = get(get(A3_38152, NM(1121), SITE(45193)), NM(115), SITE(45194)); add(t72499, Value((std::sin(num(get(q2_38155, NM(126), SITE(45195)))) * 2.0))); }), Value(Jmax((r_38160 * 0.97), num(({ Value t72500 = add(get(q2_38155, NM(203), SITE(45196)), Value(0.25)); add(t72500, Value((0.35 * num(f3_38159)))); }))))}; invoke(t72497, NM(975), SITE(45197), t72498, uint32_t(3)); }); }); Value e_38163 = get(A3_38152, NM(954), SITE(45198)); Value X_38164 = get(A3_38152, NM(1508), SITE(45199)); Value b_38165 = Value(array());
Value k_38168 = listed({({ const Value t72501 = get(A3_38152, NM(1471), SITE(45200)); ({ const Value t72502[] = {add(Value(s2_38161), get(q2_38155, NM(248), SITE(45201))), get(get(A3_38152, NM(1121), SITE(45202)), NM(115), SITE(45203)), get(q2_38155, NM(203), SITE(45204))}; invoke(t72501, NM(975), SITE(45205), t72502, uint32_t(3)); }); })});
{ double i_38184 = 0.0;
for (; (i_38184 < 6.0); (i_38184 = (i_38184 + 1.0))) {
{
double t_38185 = (((i_38184 / 6.0) * M_PI) * 2.0);
(void)f4577(f4576(Value((std::cos(t_38185) * 0.92)), Value((std::sin(t_38185) * 0.92)), c2_38162, X_38164, r_38160), X_38164, k_38168, b_38165, e_38163);
}
} }
for (Walk t72504(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72504.next();) { const Value t72505 = listOf(t72504.now()); Value x_38186 = element(t72505, 0.0); Value y_38187 = element(t72505, 1.0);
(void)({ Value t72506 = f4576(x_38186, y_38187, c2_38162, X_38164, r_38160); double t72507 = (0.5 + (num(x_38186) * 0.463)); f4575(t72506, t72507, (0.5 - (num(y_38187) * 0.463)), b_38165, e_38163); });
}
(void)({ const Value t72508 = gl_38157; ({ const Value t72509[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72510 = lit7_38154; ({ const Value t72511[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t72510, NM(16), SITE(45206), t72511, uint32_t(1)); }); })})}; invoke(t72508, NM(760), SITE(45207), t72509, uint32_t(2)); }); });
(void)({ const Value t72512 = gl_38157; ({ const Value t72513[] = {T5_38158}; invoke(t72512, NM(1063), SITE(45208), t72513, uint32_t(1)); }); });
(void)({ const Value t72514 = get(gl_38157, NM(266), SITE(45209)); ({ const Value t72515[] = {element(get(get(get(get(gl_38157, NM(254), SITE(45210)), NM(1730), SITE(45211)), NM(569), SITE(45212)), NM(54), SITE(45213)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72514, NM(1739), SITE(45214), t72515, uint32_t(4)); }); });
(void)({ const Value t72516 = gl_38157; ({ const Value t72517[] = {TX(2495), ({ const Value t72518[] = {b_38165}; construct(global(NM(540), SITE(45215)), t72518, uint32_t(1)); }), lengthOf(b_38165, SITE(45216))}; invoke(t72516, NM(942), SITE(45217), t72517, uint32_t(3)); }); });
return undefined;
}
Value w4573(const Call& c) { (void)c;  return Value(f4573(c[0], c[1], c[2])); }
// thin2 119133
double f4764(double z_39260, Value E2_39069) { 
return (truthy(({ const Value t74633 = get(E2_39069, NM(1013), SITE(46446)); !truthy(t74633) ? t74633 : Value(less(Value(z_39260), get(E2_39069, NM(1013), SITE(46447)), 1)); })) ? 0.5 : 1.0);
}
// ev 158742
Value f5273(Value n3_42165) { 
return glue({n3_42165, TX(3020), (less(n3_42165, Value(1.0), 1) ? TX(372) : TX(2))});
}
// run9 159768
Value w5312(const Call& c) { (void)c;     Value v_42300 = c[0]; Value a2_42301 = restArgs(c, 1); 
return (equal(Value(kindOf(v_42300)), TX(125)) ? ({ Arr* t80191 = array(1); spread(t80191, a2_42301); const Value t80191r = call(v_42300, undefined, t80191->a, uint32_t(t80191->n)); keep(t80191); t80191r; }) : v_42300);
}
// function 159771
Value w5314(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42304 = c.fn->held_()[0]; const Value x_42303 = c.fn->held_()[1];  Value k2_42306 = c[0]; 
Value c2_42307 = element(G.SCENES_5039, k2_42306);
return ({ const bool t80204 = ((truthy(p_42304) ? ({ Value t80196 = element(p_42304, k2_42306); less(t80196, get(x_42303, NM(146), SITE(50241)), 2); }) : (({ Value t80197 = get(c2_42307, NM(146), SITE(50242)); less(t80197, get(x_42303, NM(146), SITE(50243)), 2); }) && ({ Value t80199 = get(x_42303, NM(146), SITE(50244)); less(t80199, ({ const Value t80198 = get(c2_42307, NM(1013), SITE(50245)); truthy(t80198) ? t80198 : get(c2_42307, NM(146), SITE(50246)); }), 2); }))) && ({ Value t80200 = element(get(x_42303, NM(248), SITE(50247)), k2_42306); equal(t80200, ({ 0.0; undefined; })); })); !t80204 ? Value(t80204) : ({ const bool t80203 = !truthy(get(c2_42307, NM(322), SITE(50248))); t80203 ? Value(t80203) : ({ const Value t80201 = c2_42307; ({ const Value t80202[] = {x_42303}; invoke(t80201, NM(322), SITE(50249), t80202, uint32_t(1)); }); }); }); });
}
// useCars 160059
Value f5327(Value list5_42340, Value mixed_42341) { Globals& G = *now_; if (missing(mixed_42341)) mixed_42341 = Value(array()); 
(void)(G.T4_5075 = ({ const Value t80264 = global(NM(51), SITE(50293)); ({ const Value t80265[] = {({ const Value t80269 = ({ const Value t80267 = ({ Arr* t80266 = array(2); spread(t80266, list5_42340); spread(t80266, mixed_42341); Value{t80266}; }); ({ const Value t80268[] = {G.withShort_7329}; invoke(t80267, NM(16), SITE(50294), t80268, uint32_t(1)); }); }); ({ const Value t80270[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80269, NM(16), SITE(50295), t80270, uint32_t(1)); }); })}; invoke(t80264, NM(642), SITE(50296), t80265, uint32_t(1)); }); }));
for (Keys t80271(G.LATER_5071); t80271.next();) { Value i_42346 = t80271.now();
if (truthy(element(G.T4_5075, i_42346))) {
{
(void)({ Value t80273 = G.CARS4_5070; ({ const Value t80272 = element(G.LATER_5071, i_42346); put(t80273, i_42346, t80272); t80272; }); });
Value g_42347 = ({ Value t80275; t80275 = ({ const Value t80277 = ({ Value t80276 = G.GROUPS2_5108; element(t80276, element(G.LATERGROUP_5073, i_42346)); }); if (t80277.none()) goto L80274; get(t80277, NM(1431), SITE(50297)); }); L80274: t80275; });
if (truthy(({ const Value t80280 = g_42347; !truthy(t80280) ? t80280 : Value(!truthy(({ const Value t80278 = g_42347; ({ const Value t80279[] = {Value(num(i_42346))}; invoke(t80278, NM(306), SITE(50298), t80279, uint32_t(1)); }); }))); }))) {
(void)({ const Value t80281 = g_42347; ({ const Value t80282[] = {Value(num(i_42346))}; invoke(t80281, NM(2), SITE(50299), t80282, uint32_t(1)); }); });
}
}
}
}
for (Keys t80283(G.LATERGUESTS_5072); t80283.next();) { Value i_42348 = t80283.now();
if (truthy(element(G.T4_5075, i_42348))) {
(void)({ Value t80285 = G.GUESTS_5074; ({ const Value t80284 = element(G.LATERGUESTS_5072, i_42348); put(t80285, i_42348, t80284); t80284; }); });
}
}
for (Walk t80286(mixed_42341); t80286.next();) { const Value t80287 = t80286.now(); needObject(t80287); Value i_42349 = get(t80287, NM(141), SITE(50300));
{
Value b_42350 = ({ Value t80289 = G.CARS4_5070; element(t80289, ({ const Value t80288[] = {i_42349}; call(G.bodyOf_119, undefined, t80288, uint32_t(1)); })); }); Value k_42351 = ({ const Value t80290[] = {i_42349}; call(G.kitOf_124, undefined, t80290, uint32_t(1)); }); Value q2_42352 = element(G.KITS_122, k_42351); bool d_42353 = !truthy(q2_42352);
if (!truthy(b_42350)) {
continue;
}
double more8_42354 = (truthy(({ Value t80293; t80293 = ({ const Value t80294 = q2_42352; if (t80294.none()) goto L80292; get(t80294, NM(2091), SITE(50302)); }); L80292: t80293; })) ? ((-num(get(b_42350, NM(2090), SITE(50301)))) * 0.4) : (truthy(q2_42352) ? Jround((num(({ const Value t80291[] = {k_42351}; call(G.partsOf2_5028, undefined, t80291, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_42355 = ({ Value t80296; t80296 = ({ const Value t80297 = q2_42352; if (t80297.none()) goto L80295; get(t80297, NM(1417), SITE(50303)); }); L80295: t80296; }); bool keep4_42356 = equal(({ Value t80299; t80299 = ({ const Value t80300 = q2_42352; if (t80300.none()) goto L80298; get(t80300, NM(1416), SITE(50304)); }); L80298: t80299; }), i_42349);
(void)({ const Value t80301 = global(NM(51), SITE(50305)); ({ const Value t80302[] = {G.CARS4_5070, i_42349, made(SHAPE(788), {Value(false), Value(true), (d_42353 ? ({ const Value t80303[] = {get(b_42350, NM(2094), SITE(50306)), Value((num(get(b_42350, NM(2090), SITE(50307))) * 0.3)), get(b_42350, NM(1996), SITE(50308)), get(b_42350, NM(113), SITE(50309)), get(b_42350, NM(2095), SITE(50310)), get(b_42350, NM(1998), SITE(50311)), get(b_42350, NM(905), SITE(50312)), Value(9.0), get(b_42350, NM(422), SITE(50313)), get(b_42350, NM(57), SITE(50314)), get(b_42350, NM(125), SITE(50315)), get(b_42350, NM(156), SITE(50316)), Value(1.0), Value(0.0)}; call(G.row5_5069, undefined, t80303, uint32_t(14)); }) : ({ const Value t80304[] = {add(get(b_42350, NM(2094), SITE(50317)), Value(more8_42354)), add(get(b_42350, NM(2090), SITE(50318)), Value(more8_42354)), get(x_42355, NM(1996), SITE(50319)), (keep4_42356 ? (truthy(({ Value t80306; t80306 = get(({ const Value t80309 = ({ const Value t80307 = get(q2_42352, NM(789), SITE(50322)); ({ const Value t80308[] = {Value(function(w5332, "", 1, {}, 2))}; invoke(t80307, NM(381), SITE(50323), t80308, uint32_t(1)); }); }); if (t80309.none()) goto L80305; get(t80309, NM(673), SITE(50324)); }), NM(2049), SITE(50325)); L80305: t80306; })) ? Value(Jround((num(get(x_42355, NM(113), SITE(50320))) * 0.6))) : get(b_42350, NM(113), SITE(50321))) : get(x_42355, NM(113), SITE(50326))), get(x_42355, NM(2095), SITE(50327)), get(x_42355, NM(1998), SITE(50328)), get(b_42350, NM(905), SITE(50329)), Value(9.0), get(b_42350, NM(422), SITE(50330)), get(b_42350, NM(57), SITE(50331)), get(b_42350, NM(125), SITE(50332)), get(x_42355, NM(156), SITE(50333)), Value(1.0), Value(0.0)}; call(G.row5_5069, undefined, t80304, uint32_t(14)); }))})}; invoke(t80301, NM(1527), SITE(50334), t80302, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_42341, SITE(50335)))) {
(void)({ Value t80315 = G.GROUPS2_5108; ({ const Value t80314 = made(SHAPE(789), {TX(3083), ({ const Value t80312 = ({ const Value t80310 = mixed_42341; ({ const Value t80311[] = {Value(function(w5333, "", 1, {}, 2))}; invoke(t80310, NM(53), SITE(50336), t80311, uint32_t(1)); }); }); ({ const Value t80313[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80312, NM(16), SITE(50337), t80313, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t80315, NM(2098), t80314, SITE(50338)); t80314; }); });
}
return undefined;
}
// on13 160376
Value f5346(Value k_42425, Value mine5_42416, Value car3_42413, Value out10_42420) { 
if (truthy(({ const Value t80547 = mine5_42416; !truthy(t80547) ? t80547 : Value(!truthy(element(get(car3_42413, NM(2126), SITE(50526)), k_42425))); }))) {
(void)({ const Value t80548 = out10_42420; ({ const Value t80549[] = {k_42425}; invoke(t80548, NM(2), SITE(50527), t80549, uint32_t(1)); }); });
}
return undefined;
}
// standings 160430
Value f5354(Value s2_42462, Value cls_42463) { 
Value l_42464 = ({ const Value t80627 = ({ const Value t80625 = global(NM(51), SITE(50589)); ({ const Value t80626[] = {element(get(s2_42462, NM(2109), SITE(50590)), cls_42463)}; invoke(t80625, NM(52), SITE(50591), t80626, uint32_t(1)); }); }); ({ const Value t80628[] = {Value(function(w5355, "", 1, {s2_42462}, 2))}; invoke(t80627, NM(16), SITE(50592), t80628, uint32_t(1)); }); });
return ({ const Value t80629 = l_42464; ({ const Value t80630[] = {Value(function(w5356, "", 2, {}, 2))}; invoke(t80629, NM(68), SITE(50593), t80630, uint32_t(1)); }); });
}
// function 160587
Value w5381(const Call& c) { (void)c;     Value x_42549 = c[0]; 
return element(x_42549, 0.0);
}
// function 160707
Value w5387(const Call& c) { (void)c;     Value x_42569 = c[0]; 
return get(x_42569, NM(2150), SITE(50952));
}
// function 160771
Value w5398(const Call& c) { (void)c;   const Value now4_42599 = c.fn->held_()[0];  Value l_42605 = c[0]; 
return Value(less(get(l_42605, NM(1013), SITE(51074)), now4_42599, 3));
}
// function 162085
Value w5459(const Call& c) { (void)c;   const Value q2_42780 = c.fn->held_()[0];  Value g_42808 = c[0]; 
return Value(!equal(g_42808, get(q2_42780, NM(266), SITE(51730))));
}
// function 162915
Value w5538(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_43096 = c.fn->held_()[0]; const Value s2_43095 = c.fn->held_()[1];  Value q2_43117 = c[0]; 
Value m3_43118 = (truthy(get(q2_43117, NM(1054), SITE(53273))) ? listed({made(SHAPE(830), {TX(2)})}) : ({ const Value t83375 = refs_43096; ({ const Value t83376[] = {Value(function(w5539, "", 1, {s2_43095, q2_43117}, 2))}; invoke(t83375, NM(16), SITE(53272), t83376, uint32_t(1)); }); })); Value good_43119 = ({ const Value t83381 = ({ const Value t83377 = m3_43118; ({ const Value t83378[] = {Value(function(w5540, "", 1, {}, 2))}; invoke(t83377, NM(381), SITE(53274), t83378, uint32_t(1)); }); }); truthy(t83381) ? t83381 : ({ const Value t83379 = m3_43118; ({ const Value t83380[] = {Value(function(w5541, "", 1, {}, 2))}; invoke(t83379, NM(381), SITE(53275), t83380, uint32_t(1)); }); }); }); double fast_43120 = (truthy(({ const Value t83390 = get(q2_43117, NM(2171), SITE(53281)); !truthy(t83390) ? t83390 : ({ Value t83388; t83388 = ({ const Value t83389 = good_43119; if (t83389.none()) goto L83387; get(t83389, NM(1072), SITE(53282)); }); L83387: t83388; }); })) ? ({ double t83386 = f5343(get(good_43119, NM(1072), SITE(53276)), undefined, undefined); (t83386 / num(({ const Value t83382 = global(NM(14), SITE(53277)); ({ Arr* t83383 = array(1); spread(t83383, ({ const Value t83384 = get(q2_43117, NM(1431), SITE(53278)); ({ const Value t83385[] = {Value(function(w5542, "", 1, {}, 2))}; invoke(t83384, NM(16), SITE(53279), t83385, uint32_t(1)); }); })); const Value t83383r = invoke(t83382, NM(252), SITE(53280), t83383->a, uint32_t(t83383->n)); keep(t83383); t83383r; }); }))); }) : 1.0);
return made(SHAPE(869), {q2_43117, (truthy(good_43119) ? TX(2) : ({ const Value t83397 = element(({ const Value t83395 = ({ const Value t83393 = ({ const Value t83391 = m3_43118; ({ const Value t83392[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t83391, NM(16), SITE(53283), t83392, uint32_t(1)); }); }); ({ const Value t83394[] = {Value(function(w5544, "", 1, {}, 2))}; invoke(t83393, NM(53), SITE(53284), t83394, uint32_t(1)); }); }); ({ const Value t83396[] = {Value(function(w5545, "", 2, {}, 2))}; invoke(t83395, NM(68), SITE(53285), t83396, uint32_t(1)); }); }), 0.0); truthy(t83397) ? t83397 : TX(3726); })), (truthy(good_43119) ? ({ const Value t83398 = get(good_43119, NM(2174), SITE(53286)); !t83398.none() ? t83398 : Value(0.0); }) : ({ Value t83400 = get(q2_43117, NM(2096), SITE(53287)); add(t83400, ({ const Value t83399 = get(q2_43117, NM(2173), SITE(53288)); truthy(t83399) ? t83399 : Value(0.0); })); })), ({ const Value t83403 = ({ const Value t83402 = ({ const Value t83401 = get(q2_43117, NM(2171), SITE(53289)); !truthy(t83401) ? t83401 : Value((fast_43120 >= 1.04)); }); !truthy(t83402) ? t83402 : Value(!truthy(get(q2_43117, NM(2131), SITE(53290)))); }); !truthy(t83403) ? t83403 : Value(!truthy(get(q2_43117, NM(572), SITE(53291)))); }), Value(({ double t83415 = ({ double t83414 = ({ Value t83410 = ({ Value t83409 = ({ Value t83406 = ({ const Value t83404[] = {q2_43117}; call(G.RANK_5305, undefined, t83404, uint32_t(1)); }); add(t83406, Value((truthy(({ const Value t83405 = get(q2_43117, NM(2171), SITE(53292)); !truthy(t83405) ? t83405 : Value(less(get(get(s2_43095, NM(1993), SITE(53293)), NM(1103), SITE(53294)), Value(2.0), 1)); })) ? ((fast_43120 < 1.015) ? 5.0 : ((fast_43120 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t83409, Value((truthy(({ const Value t83408 = get(q2_43117, NM(2136), SITE(53295)); !truthy(t83408) ? t83408 : get(({ Value t83407 = get(s2_43095, NM(2109), SITE(53296)); element(t83407, get(q2_43117, NM(2136), SITE(53297))); }), NM(2137), SITE(53298)); })) ? 0.5 : 0.0))); }); (num(t83410) - (equal(get(q2_43117, NM(214), SITE(53299)), TX(3349)) ? 1.0 : 0.0)); }); (t83414 + (truthy(({ const Value t83413 = get(q2_43117, NM(1486), SITE(53300)); !truthy(t83413) ? t83413 : ({ const Value t83411 = refs_43096; ({ const Value t83412[] = {Value(function(w5546, "", 1, {s2_43095, q2_43117}, 2))}; invoke(t83411, NM(56), SITE(53301), t83412, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t83415 - (((equal(get(q2_43117, NM(57), SITE(53302)), TX(3327)) && !truthy(get(q2_43117, NM(1486), SITE(53303)))) && less(get(s2_43095, NM(65), SITE(53304)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 162921
Value w5551(const Call& c) { (void)c;   const Value can5_43135 = c.fn->held_()[0];  Value r_43139 = c[0]; 
return Value(!equal(r_43139, element(can5_43135, 0.0)));
}
// function 164017
Value w5634(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43418 = c[0]; 
return ({ const Value t84098 = p2_43418; ({ const Value t84099[] = {Value(0.28), Value(0.0), G.bottles_1795}; invoke(t84098, NM(458), SITE(53774), t84099, uint32_t(3)); }); });
}
// function 164061
Value w5649(const Call& c) { (void)c;     Value p2_43456 = c[0]; 
{ double n3_43457 = 0.0;
for (; (n3_43457 < 11.0); (n3_43457 = (n3_43457 + 1.0))) {
{
double u_43458 = (n3_43457 * 0.62); double r_43459 = (0.075 - (n3_43457 * 0.006));
(void)({ const Value t84190 = p2_43456; ({ const Value t84191[] = {Value((std::cos(u_43458) * r_43459)), Value((std::sin(u_43458) * r_43459)), Value((0.022 - (n3_43457 * 0.0014))), TX(3943), TX(3944), Value(0.005)}; invoke(t84190, NM(143), SITE(53820), t84191, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165275
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43792 = c[0]; 
for (Walk t84862(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84862.next();) { const Value t84863 = listOf(t84862.now()); Value a2_43793 = element(t84863, 0.0); Value b_43794 = element(t84863, 1.0); Value r_43795 = element(t84863, 2.0); Value n3_43796 = element(t84863, 3.0);
{
{ double q3_43797 = 0.0;
for (; less(Value(q3_43797), n3_43796, 0); (q3_43797 = (q3_43797 + 1.0))) {
(void)({ const Value t84865 = p2_43792; ({ const Value t84866[] = {a2_43793, b_43794, Value(function(w5728, "", 1, {r_43795}, 2)), Value((({ double t84867 = q3_43797; (t84867 * num(G.TAU71_5400)); }) / num(n3_43796)))}; invoke(t84865, NM(458), SITE(54258), t84866, uint32_t(4)); }); });
} }
(void)({ const Value t84868 = p2_43792; ({ const Value t84869[] = {a2_43793, b_43794, r_43795, TX(4054), TX(3944), Value(0.006)}; invoke(t84868, NM(143), SITE(54259), t84869, uint32_t(6)); }); });
(void)({ const Value t84870 = p2_43792; ({ const Value t84871[] = {a2_43793, b_43794, Value((num(r_43795) * 0.3)), TX(4055), Value(0.0)}; invoke(t84870, NM(143), SITE(54260), t84871, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165357
Value w5741(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43830 = c[0]; 
(void)({ const Value t84990 = p2_43830; ({ const Value t84991[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4100)}; invoke(t84990, NM(158), SITE(54320), t84991, uint32_t(5)); }); });
(void)({ const Value t84992 = p2_43830; ({ const Value t84993[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4101), Value(0.008)}; invoke(t84992, NM(204), SITE(54321), t84993, uint32_t(3)); }); });
Box* a2_43831 = box(Value(0.07));
(void)({ const Value t84996 = ({ const Value t84994 = G.SIZES2_5436; ({ const Value t84995[] = {listed({Value(0.112)})}; invoke(t84994, NM(413), SITE(54322), t84995, uint32_t(1)); }); }); ({ const Value t84997[] = {Value(function(w5742, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43831), 0), p2_43830}, 2))}; invoke(t84996, NM(21), SITE(54323), t84997, uint32_t(1)); }); });
return undefined;
}
// engine2 165824
Value f5786(Value c2_43951) { Globals& G = *now_; 
const Value t85271 = c2_43951; needObject(t85271); Value G17_43952 = get(t85271, NM(452), SITE(54467)); Value d_43953 = ({ const Value t85272[] = {G17_43952}; call(G.side5_5457, undefined, t85272, uint32_t(1)); }); double y02_43954 = (0.24 + G.DECK3_5413); Value clear2_43955 = add(({ Value t85273 = get(G17_43952, NM(2257), SITE(54468)); add(t85273, Value(G.DECK3_5413)); }), Value(0.12)); double far7_43956 = (Jmax((less(d_43953, Value(0.0), 1) ? ({ Value t85274 = get(G17_43952, NM(716), SITE(54469)); (num(t85274) - num(get(G17_43952, NM(1996), SITE(54470)))); }) : ({ Value t85275 = get(G17_43952, NM(1996), SITE(54471)); (num(t85275) - num(get(G17_43952, NM(665), SITE(54472)))); })), 0.5) + 0.62); Value mx_43957 = ({ Value t85276 = get(G17_43952, NM(1996), SITE(54473)); add(t85276, Value((num(d_43953) * far7_43956))); });
return made(SHAPE(891), {TX(1441), listed({({ Value t85277 = get(G17_43952, NM(1996), SITE(54474)); add(t85277, Value((num(d_43953) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2957), TX(1441)})}), ({ Arr* t85278 = array(3); spread(t85278, ({ const Value t85279[] = {Value(0.25), Value(2.7)}; call(G.hauled_5460, undefined, t85279, uint32_t(2)); })); t85278->push(listed({Value(3.07), TX(4011), Value((-2.0))})); t85278->push(listed({Value(3.1), TX(4009), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t85278}; }), Value(function(w5787, "at", 1, {Value(y02_43954), clear2_43955, G17_43952, d_43953, mx_43957}, 0))});
}
Value w5786(const Call& c) { (void)c;  return Value(f5786(c[0])); }
// diesel 167611
Value f5917(Value p_44370, Value s2_44371) { Globals& G = *now_; if (missing(s2_44371)) s2_44371 = Value(object()); 
(void)({ const Value t86676 = p_44370; ({ const Value t86677[] = {Value(0.0), Value(0.0), Value(function(w5918, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86676, NM(458), SITE(55207), t86677, uint32_t(6)); }); });
double a2_44372 = (-0.66);
{ double n3_44375 = 0.0;
for (; (n3_44375 < 9.0); (n3_44375 = (n3_44375 + 1.0))) {
(void)({ const Value t86679 = p_44370; ({ const Value t86680[] = {Value(((a2_44372 + 0.06) + (n3_44375 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4420), Value(0.0)}; invoke(t86679, NM(158), SITE(55208), t86680, uint32_t(6)); }); });
} }
Value R5_44373 = ({ const Value t86681[] = {Value(9.0)}; call(G.rng6_5545, undefined, t86681, uint32_t(1)); });
if (!equal(get(s2_44371, NM(1115), SITE(55209)), Value(0.0))) {
{ double n3_44376 = 0.0;
for (; (n3_44376 < 4.0); (n3_44376 = (n3_44376 + 1.0))) {
{
double x_44377 = (((a2_44372 + 0.19) + (n3_44376 * 0.135)) + 0.02);
(void)({ const Value t86683 = p_44370; ({ const Value t86684[] = {Value((x_44377 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R5_44373, undefined, nullptr, uint32_t(0)))))), TX(4409), Value(0.0)}; invoke(t86683, NM(158), SITE(55210), t86684, uint32_t(6)); }); });
{ double e_44378 = 0.0;
for (; (e_44378 < 7.0); (e_44378 = (e_44378 + 1.0))) {
{
double q2_44379 = ((x_44377 - 0.012) + (e_44378 * 0.008)); double h4_44380 = (0.06 + (0.11 * num(call(R5_44373, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86686 = p_44370; ({ const Value t86687[] = {glue({TX(260), Value(q2_44379), TX(4421), Value((q2_44379 + 0.01)), TX(231), Value((0.3 + (h4_44380 * 0.6))), TX(231), Value((q2_44379 + ((num(call(R5_44373, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(231), Value((0.3 + h4_44380))}), Value(0.0), (truthy(double(i32(e_44378) & i32(1.0))) ? TX(4422) : TX(4423)), Value(0.007)}; invoke(t86686, NM(248), SITE(55211), t86687, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86688 = p_44370; ({ const Value t86689[] = {Value((a2_44372 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1751), Value(0.0), Value(0.01)}; invoke(t86688, NM(158), SITE(55212), t86689, uint32_t(7)); }); });
(void)({ const Value t86690 = p_44370; ({ const Value t86691[] = {glue({TX(260), Value((a2_44372 + 1.05)), TX(4424), Value((a2_44372 + 1.17)), TX(4425)}), Value(0.0), TX(1751), Value(0.009)}; invoke(t86690, NM(248), SITE(55213), t86691, uint32_t(4)); }); });
(void)({ const Value t86692 = p_44370; ({ const Value t86693[] = {Value((a2_44372 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1762), Value(0.0)}; invoke(t86692, NM(158), SITE(55214), t86693, uint32_t(6)); }); });
{ double n3_44381 = 0.0;
for (; (n3_44381 < 12.0); (n3_44381 = (n3_44381 + 1.0))) {
{
double x_44382 = ((a2_44372 + 0.1) + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 1.1)); double y_44383 = (0.675 + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86695 = p_44370; ({ const Value t86696[] = {listed({listed({Value(x_44382), Value(y_44383)}), listed({Value(((x_44382 + 0.03) + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_44383 + ((num(call(R5_44373, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1750), Value(0.004)}; invoke(t86695, NM(204), SITE(55215), t86696, uint32_t(3)); }); });
}
} }
for (Walk t86697(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86697.next();) { const Value t86698 = listOf(t86697.now()); Value n3_44384 = element(t86698, 0.0); Value x_44385 = element(t86698, 1.0);
(void)({ const Value t86699 = p_44370; ({ const Value t86700[] = {add(Value(a2_44372), x_44385), Value(0.71), Value(function(w5919, "", 1, {n3_44384}, 2))}; invoke(t86699, NM(458), SITE(55216), t86700, uint32_t(3)); }); });
}
return undefined;
}
// function 167631
Value w5919(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44384 = c.fn->held_()[0];  Value p2_44386 = c[0]; 
if (equal(n3_44384, Value(0.0))) {
(void)({ const Value t86701 = p2_44386; ({ const Value t86702[] = {({ const Value t86703 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86704[] = {Value(function(w5920, "", 1, {}, 2))}; invoke(t86703, NM(16), SITE(55217), t86704, uint32_t(1)); }); }), TX(1747), G.INK14_5542, Value(0.004)}; invoke(t86701, NM(254), SITE(55218), t86702, uint32_t(4)); }); });
}
if (equal(n3_44384, Value(1.0))) {
{
(void)({ const Value t86705 = p2_44386; ({ const Value t86706[] = {Value(0.0), Value(0.0), Value(0.022), TX(1722), G.INK14_5542, Value(0.004)}; invoke(t86705, NM(143), SITE(55219), t86706, uint32_t(6)); }); });
(void)({ const Value t86707 = p2_44386; ({ const Value t86708[] = {Value(0.0), Value(0.0), Value(0.009), TX(4416), Value(0.0)}; invoke(t86707, NM(143), SITE(55220), t86708, uint32_t(5)); }); });
}
}
if (equal(n3_44384, Value(2.0))) {
{
(void)({ const Value t86709 = p2_44386; ({ const Value t86710[] = {Value(0.0), Value(0.0), Value(0.022), TX(1746), G.INK14_5542, Value(0.004)}; invoke(t86709, NM(143), SITE(55221), t86710, uint32_t(6)); }); });
(void)({ const Value t86711 = p2_44386; ({ const Value t86712[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4419), Value(0.007)}; invoke(t86711, NM(204), SITE(55222), t86712, uint32_t(3)); }); });
}
}
if (equal(n3_44384, Value(3.0))) {
{
(void)({ const Value t86713 = p2_44386; ({ const Value t86714[] = {Value(0.0), Value(0.0), Value(0.013), TX(4417), G.INK14_5542, Value(0.004)}; invoke(t86713, NM(143), SITE(55223), t86714, uint32_t(6)); }); });
for (Walk t86715(listed({Value((-1.0)), Value(1.0)})); t86715.next();) { Value d_44388 = t86715.now();
(void)({ const Value t86716 = p2_44386; ({ const Value t86717[] = {Value((num(d_44388) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4418), G.INK14_5542, Value(0.004)}; invoke(t86716, NM(247), SITE(55224), t86717, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 168406
Value w6001(const Call& c) { (void)c;     Value p2_44627 = c[0]; 
for (Walk t87250(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t87250.next();) { Value a2_44628 = t87250.now();
(void)({ const Value t87251 = p2_44627; ({ const Value t87252[] = {listed({listed({Value((std::sin(num(a2_44628)) * 0.1)), Value((std::cos(num(a2_44628)) * 0.1))}), listed({Value((std::sin(num(a2_44628)) * 0.19)), Value((std::cos(num(a2_44628)) * 0.19))})}), TX(1760), Value(0.016)}; invoke(t87251, NM(204), SITE(55536), t87252, uint32_t(3)); }); });
}
return undefined;
}
// function 168514
Value w6042(const Call& c) { (void)c;   const Value t_44749 = c.fn->held_()[0]; const bool off3_44754 = truthy(c.fn->held_()[1]);  Value p2_44758 = c[0]; 
return f1882(p2_44758, made(SHAPE(972), {Value(less(t_44749, Value(3.6), 1)), Value(off3_44754)}));
}
// view 168740
Value w6098(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44926 = num(c.fn->held_()[0]); const Value px3_44932 = c.fn->held_()[1]; const Value G17_44924 = c.fn->held_()[2]; const double D10_44929 = num(c.fn->held_()[3]); const Value drip2_44933 = c.fn->held_()[4]; const double dy_44934 = num(c.fn->held_()[5]);  Value t_44935 = c[0]; 
return (less(t_44935, Value(A3_44926), 0) ? listed({Value((num(px3_44932) - 0.62)), Value(Jmin(1.15, (num(get(G17_44924, NM(455), SITE(55945))) * 0.8))), Value(1.7)}) : (less(t_44935, Value(D10_44929), 0) ? listed({get(G17_44924, NM(160), SITE(55946)), Value(1.15), ({ const Value t87794[] = {G17_44924}; call(G.close2_5590, undefined, t87794, uint32_t(1)); })}) : listed({add(drip2_44933, Value(0.35)), Value((dy_44934 + (truthy(get(G17_44924, NM(93), SITE(55947))) ? 0.3 : 0.05))), Value((truthy(get(G17_44924, NM(93), SITE(55948))) ? 1.75 : 2.1))})));
}
// view 168773
Value w6107(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44966 = c.fn->held_()[0]; const double B13_44969 = num(c.fn->held_()[1]);  Value t_44985 = c[0]; 
return listed({({ Value t87849 = get(G17_44966, NM(160), SITE(55980)); add(t87849, Value((less(t_44985, Value(B13_44969), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87851 = ({ const Value t87850[] = {G17_44966}; call(G.close2_5590, undefined, t87850, uint32_t(1)); }); (num(t87851) * (less(t_44985, Value(B13_44969), 0) ? 1.0 : 0.88)); }))});
}
// function 168952
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45120 = c[0]; 
return ({ const Value t88161[] = {p2_45120, made(SHAPE(1010), {Value(R5_45106), null, Value(1.0)})}; call(G.hub_1776, undefined, t88161, uint32_t(2)); });
}
// at 169039
Value w6159(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45193 = num(c.fn->held_()[0]); const Value clear2_45194 = c.fn->held_()[1]; const Value c2_45191 = c.fn->held_()[2]; const Value G17_45192 = c.fn->held_()[3]; const Value d_45195 = c.fn->held_()[4]; const Value i_45196 = c.fn->held_()[5];  Value t_45197 = c[0]; 
Value y_45198 = ({ const Value t88281[] = {Value(y02_45193), clear2_45194, ({ const Value t88282[] = {t_45197, Value(0.25), Value(2.5)}; call(G.S21_5601, undefined, t88282, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88281, uint32_t(3)); }); double dx_45199 = (1.05 * num(({ const Value t88283[] = {t_45197, Value(2.9), Value(4.3)}; call(G.S21_5601, undefined, t88283, uint32_t(3)); }))); Value h4_45200 = f6154(c2_45191, G17_45192, y_45198, dx_45199, (less(t_45197, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_45197) * 9.0)))) : 0.0)); double swing3_45201 = (less(t_45197, Value(2.9), 1) ? ({ double t88284 = (0.05 * std::sin(((num(t_45197) - 2.9) * 5.0))); (t88284 * std::exp(((-(num(t_45197) - 2.9)) * 0.7))); }) : 0.0); Value m3_45202 = ({ Value t88288 = get(c2_45191, NM(696), SITE(56209)); Value t88289 = listed({listed({Value(0.0), ({ Value t88287 = get(h4_45200, NM(114), SITE(56210)); add(t88287, Value((num(d_45195) * num(({ const Value t88285[] = {Value(0.72), Value(0.62), ({ const Value t88286[] = {t_45197, Value(2.5), Value(2.9)}; call(G.S21_5601, undefined, t88286, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88285, uint32_t(3)); }))))); }), (less(t_45197, Value(2.6), 0) ? TX(238) : TX(1260))})}); f5679(t_45197, t88288, t88289, made(SHAPE(231), {Value((-num(d_45195)))})); });
if (less(t_45197, Value(2.6), 0)) {
(void)({ Value t88291 = ({ Value t88290 = get(h4_45200, NM(114), SITE(56211)); add(t88290, Value((num(d_45195) * 0.42))); }); f5680(m3_45202, t88291, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45197) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t88292 = ((less(t_45197, Value(2.9), 1) && less(t_45197, Value(4.3), 0)) ? Value(((-num(t_45197)) * 6.0)) : ({ 0.0; undefined; })); set(m3_45202, NM(142), t88292, SITE(56212)); t88292; });
if (less(t_45197, Value(4.4), 1)) {
{
(void)({ const Value t88293 = TX(1086); set(m3_45202, NM(144), t88293, SITE(56213)); t88293; });
}
}
}
}
return made(SHAPE(1020), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1119)}), listed({m3_45202}), listed({Value(function(w6160, "", 1, {h4_45200, i_45196, Value(swing3_45201), c2_45191}, 2))}), Value(less(y_45198, Value((num(clear2_45194) - 0.02)), 0))});
}
// idle4 169996
Value f6226(Value room8_45449, double t_45450, Value P15_45451, Value s2_45452) { Globals& G = *now_; if (missing(s2_45452)) s2_45452 = Value(object()); 
if (truthy(element(G.OWN9_5582, room8_45449))) {
return ({ const Value t88738 = ({ Value t88734; t88734 = ({ const Value t88735 = element(G.OWN9_5582, room8_45449); const Value t88736 = get(t88735, NM(1941), SITE(56457)); if (t88736.none()) goto L88733; ({ const Value t88737[] = {Value(t_45450), P15_45451, s2_45452}; call(t88736, t88735, t88737, uint32_t(3)); }); }); L88733: t88734; }); truthy(t88738) ? t88738 : null; });
}
Value l_45453 = (equal(room8_45449, TX(2956)) ? listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(3926)})}), listed({TX(1086)}), listed({TX(1320)}), listed({TX(69)}), listed({TX(1385)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(1547)})}) : listed({listed({TX(1273)}), listed({TX(70), made(SHAPE(1044), {TX(102), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1086)}), listed({TX(947), made(SHAPE(143), {TX(949), TX(2699)})}), listed({TX(800), made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1253), made(SHAPE(143), {TX(4382), TX(751)})})})); double q2_45454 = (t_45450 / 7.4); double i_45455 = std::floor(q2_45454); const Value t88741 = listOf(element(l_45453, ({ Value t88740 = add(Value((i_45455 * 3.0)), ({ const Value t88739 = get(s2_45452, NM(146), SITE(56458)); truthy(t88739) ? t88739 : Value(0.0); })); Jmod(num(t88740), num(lengthOf(l_45453, SITE(56459)))); }))); Value pose3_45456 = element(t88741, 0.0); Value o_45457 = element(t88741, 1.0);
return ({ Obj* t88742 = object(6); t88742->put(NM(696), room8_45449); t88742->put(NM(7), get(P15_45451, NM(476), SITE(56460))); t88742->put(NM(144), pose3_45456); t88742->put(NM(153), Value(((q2_45454 - i_45455) * 7.4))); t88742->put(NM(145), Value((equal(room8_45449, TX(2956)) ? 1.0 : (-1.0)))); copyInto(t88742, o_45457); Value{t88742}; });
}
// at15 170024
Value f6229(double k_45483, Value v_45484, Value s2_45485) { 
return (truthy(Jmod(k_45483, 2.0)) ? Value((((k_45483 + 1.0) * num(s2_45485)) - num(v_45484))) : add(Value((k_45483 * num(s2_45485))), v_45484));
}
// function 171891
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45771 = num(c.fn->held_()[0]); const bool open11_45796 = truthy(c.fn->held_()[1]); const bool first3_45769 = truthy(c.fn->held_()[2]);  Value p2_45799 = c[0]; 
return ({ const Value t89327[] = {p2_45799, Value(h4_45771), made(SHAPE(1067), {Value(open11_45796), (first3_45769 ? TX(4666) : TX(4667))})}; call(G.trophy_5717, undefined, t89327, uint32_t(3)); });
}
// function 176312
Value w6343(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value c2_46004 = c.fn->held_()[1]; const Value d_46000 = c.fn->held_()[2]; const Value o_45996 = c.fn->held_()[3]; const double W9_46003 = num(c.fn->held_()[4]); const Value fat_46002 = c.fn->held_()[5]; const double lw_46005 = num(c.fn->held_()[6]); const double breath_45999 = num(c.fn->held_()[7]); const Value old3_46001 = c.fn->held_()[8]; const double sway2_46006 = num(c.fn->held_()[9]);  Value p2_46007 = c[0]; 

if (equal(get(o_45996, NM(2362), SITE(57297)), TX(1273))) {
(void)f6344(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_46007, f3_45997);
}
if (truthy(({ const bool t89769 = equal(get(o_45996, NM(2362), SITE(57298)), TX(1252)); !t89769 ? Value(t89769) : get(o_45996, NM(363), SITE(57299)); }))) {
{
(void)f6344(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_45996, NM(363), SITE(57300))}), p2_46007, f3_45997);
(void)({ Value t89772 = ({ const Value t89770 = get(o_45996, NM(2363), SITE(57301)); truthy(t89770) ? t89770 : TX(4747); }); Value t89773 = element(get(o_45996, NM(363), SITE(57302)), 0.0); Value t89774 = element(get(o_45996, NM(363), SITE(57303)), 1.0); Value t89775 = ({ const Value t89771 = get(o_45996, NM(2364), SITE(57304)); truthy(t89771) ? t89771 : Value(0.0); }); f6350(p2_46007, t89772, t89773, t89774, t89775, 1.0, made(SHAPE(1078), {get(f3_45997, NM(90), SITE(57305)), get(f3_45997, NM(1173), SITE(57306)), Value(0.0)})); });
}
}
(void)({ const Value t89776 = p2_46007; ({ const Value t89777[] = {Value(0.0), Value(0.0), Value(function(w6347, "", 1, {Value(W9_46003), fat_46002, c2_46004, Value(lw_46005), f3_45997}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_45999))}; invoke(t89776, NM(458), SITE(57307), t89777, uint32_t(6)); }); });
(void)({ const Value t89778 = p2_46007; ({ const Value t89779[] = {Value(((0.012 + (0.03 * num(old3_46001))) + (sway2_46006 * 0.4))), Value((0.165 - (0.02 * num(old3_46001)))), Value(function(w6348, "", 1, {f3_45997, o_45996, old3_46001, Value(sway2_46006)}, 2)), Value(0.0)}; invoke(t89778, NM(458), SITE(57308), t89779, uint32_t(4)); }); });
if (equal(get(f3_45997, NM(2365), SITE(57309)), TX(361))) {
{
(void)({ const Value t89780 = p2_46007; ({ const Value t89781[] = {TX(4748), c2_46004, Value(1.0), Value(lw_46005)}; invoke(t89780, NM(248), SITE(57310), t89781, uint32_t(4)); }); });
(void)({ const Value t89782 = p2_46007; ({ const Value t89783[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4749), Value(0.006)}; invoke(t89782, NM(204), SITE(57311), t89783, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45997, NM(2365), SITE(57312)), TX(2453))) {
(void)({ const Value t89784 = p2_46007; ({ const Value t89785[] = {TX(4750), (equal(c2_46004, get(f3_45997, NM(1019), SITE(57315))) ? get(f3_45997, NM(224), SITE(57313)) : get(f3_45997, NM(1019), SITE(57314))), Value(1.0), Value(0.003)}; invoke(t89784, NM(248), SITE(57316), t89785, uint32_t(4)); }); });
} else {
if (equal(get(f3_45997, NM(2365), SITE(57317)), TX(4751))) {
{
(void)({ const Value t89786 = p2_46007; ({ const Value t89787[] = {TX(4752), get(f3_45997, NM(1019), SITE(57318)), Value(1.0), Value(0.003)}; invoke(t89786, NM(248), SITE(57319), t89787, uint32_t(4)); }); });
(void)({ const Value t89788 = p2_46007; ({ const Value t89789[] = {TX(4753), get(f3_45997, NM(224), SITE(57320)), Value(0.0)}; invoke(t89788, NM(248), SITE(57321), t89789, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45997, NM(2365), SITE(57322)), TX(91))) {
(void)({ const Value t89790 = p2_46007; ({ const Value t89791[] = {TX(4754), get(f3_45997, NM(224), SITE(57323)), Value(1.0), Value(0.003)}; invoke(t89790, NM(248), SITE(57324), t89791, uint32_t(4)); }); });
} else {
if (equal(get(f3_45997, NM(2365), SITE(57325)), TX(2468))) {
{
(void)({ const Value t89792 = p2_46007; ({ const Value t89793[] = {TX(4755), get(f3_45997, NM(224), SITE(57326)), Value(1.0), Value(lw_46005)}; invoke(t89792, NM(248), SITE(57327), t89793, uint32_t(4)); }); });
(void)({ const Value t89794 = p2_46007; ({ const Value t89795[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4756), Value(0.008)}; invoke(t89794, NM(204), SITE(57328), t89795, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89796 = get(f3_45997, NM(2366), SITE(57329)); truthy(t89796) ? t89796 : get(o_45996, NM(2366), SITE(57330)); }))) {
{
(void)({ const Value t89797 = p2_46007; ({ const Value t89798[] = {TX(4757), TX(4758), Value(1.0), Value(0.0035)}; invoke(t89797, NM(248), SITE(57331), t89798, uint32_t(4)); }); });
for (Walk t89799(listed({Value((-0.28)), Value((-0.31))})); t89799.next();) { Value y_46020 = t89799.now();
(void)({ const Value t89800 = p2_46007; ({ const Value t89801[] = {listed({listed({Value(0.085), y_46020}), listed({Value(0.165), add(y_46020, Value(0.01))})}), TX(4759), Value(0.007)}; invoke(t89800, NM(204), SITE(57332), t89801, uint32_t(3)); }); });
}
}
}
Value S37_46010 = listed({Value(((-0.1) * W9_46003)), Value((-0.1))});
if (equal(get(o_45996, NM(2362), SITE(57333)), TX(1273))) {
{
(void)f6345(listed({S37_46010, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
(void)f6350(p2_46007, TX(194), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1079), {get(f3_45997, NM(90), SITE(57334)), get(f3_45997, NM(1173), SITE(57335))}));
}
} else {
if (equal(get(o_45996, NM(2362), SITE(57336)), TX(4760))) {
{
(void)f6345(listed({S37_46010, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
(void)({ const Value t89802 = p2_46007; ({ const Value t89803[] = {TX(4761), c2_46004, Value(0.0)}; invoke(t89802, NM(248), SITE(57337), t89803, uint32_t(3)); }); });
(void)({ const Value t89804 = p2_46007; ({ const Value t89805[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4762), Value(0.009)}; invoke(t89804, NM(204), SITE(57338), t89805, uint32_t(3)); }); });
}
} else {
if (equal(get(o_45996, NM(2362), SITE(57339)), TX(1252))) {
{
Value h4_46021 = f6345(listed({S37_46010, ({ const Value t89806 = get(o_45996, NM(922), SITE(57340)); truthy(t89806) ? t89806 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_45996, NM(54), SITE(57341))}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
if (truthy(get(o_45996, NM(116), SITE(57342)))) {
(void)({ const Value t89807 = o_45996; ({ const Value t89808[] = {p2_46007, h4_46021}; invoke(t89807, NM(116), SITE(57343), t89808, uint32_t(2)); }); });
}
(void)({ Value t89811 = ({ const Value t89809 = get(o_45996, NM(681), SITE(57344)); truthy(t89809) ? t89809 : TX(4747); }); Value t89812 = element(h4_46021, 0.0); Value t89813 = element(h4_46021, 1.0); Value t89814 = ({ const Value t89810 = get(o_45996, NM(796), SITE(57345)); truthy(t89810) ? t89810 : Value(0.0); }); f6350(p2_46007, t89811, t89812, t89813, t89814, 1.0, made(SHAPE(1079), {get(f3_45997, NM(90), SITE(57346)), get(f3_45997, NM(1173), SITE(57347))})); });
}
} else {
(void)f6345(listed({S37_46010, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_46007, c2_46004, f3_45997, d_46000);
}
}
}
return undefined;
}
// over 177691
Value w6361(const Call& c) { (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46064 = c[0]; 
return ({ const Value t89908 = p_46064; ({ const Value t89909[] = {Value((truthy(held6_46054) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89908, NM(240), SITE(57395), t89909, uint32_t(6)); }); });
}
// moveTo 179884
Value f6369(Value id_46083, Value byLand_46084) { Globals& G = *now_; 
(void)({ const Value t89967 = id_46083; set(G.S36_6039, NM(1810), t89967, SITE(57426)); t89967; });
(void)({ const Value t89968 = G.store4_4778; ({ const Value t89969[] = {TX(4806), id_46083}; invoke(t89968, NM(200), SITE(57427), t89969, uint32_t(2)); }); });
Value l_46085 = ({ const Value t89973 = ({ Value t89971; t89971 = ({ const Value t89972 = element(G.SITES_3684, id_46083); if (t89972.none()) goto L89970; get(t89972, NM(79), SITE(57428)); }); L89970: t89971; }); truthy(t89973) ? t89973 : element(G.LANDOF_6041, id_46083); });
if (truthy(({ const Value t89978 = ({ const bool t89974 = !truthy(byLand_46084); !t89974 ? Value(t89974) : l_46085; }); !truthy(t89978) ? t89978 : Value(!equal(({ Value t89976; t89976 = get(({ const Value t89977 = get(G.tour_6330, NM(150), SITE(57429)); if (t89977.none()) goto L89975; get(t89977, NM(79), SITE(57430)); }), NM(50), SITE(57431)); L89975: t89976; }), l_46085)); }))) {
{
Value n3_46086 = ({ const Value t89979 = G.LANDS2_3465; ({ const Value t89980[] = {Value(function(w6370, "", 1, {l_46085}, 2))}; invoke(t89979, NM(471), SITE(57432), t89980, uint32_t(1)); }); });
if (less(n3_46086, Value(0.0), 3)) {
{
(void)({ const Value t89981 = G.tour_6330; ({ const Value t89982[] = {TX(1847), n3_46086}; invoke(t89981, NM(477), SITE(57433), t89982, uint32_t(2)); }); });
(void)({ const Value t89983 = G.tour_6330; invoke(t89983, NM(399), SITE(57434), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t89984 = G.venue_6331; ({ const Value t89985[] = {({ const Value t89986 = id_46083; truthy(t89986) ? t89986 : null; })}; invoke(t89984, NM(1810), SITE(57435), t89985, uint32_t(1)); }); });
(void)f6374(undefined);
if (equal(get(G.S36_6039, NM(348), SITE(57436)), TX(223))) {
(void)({ const Value t89987 = G.garage2_6336; ({ const Value t89988[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t89987, NM(399), SITE(57437), t89988, uint32_t(1)); }); });
}
return undefined;
}
// say4 180213
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value text2_46149 = c[0]; Value t90277 = c[1]; if (t90277.undef()) t90277 = TX(2); Value cls_46150 = t90277; Value t90278 = c[2]; if (t90278.undef()) t90278 = Value(0.0); Value hold4_46151 = t90278; 
Value p_46152 = ({ const Value t90279[] = {TX(4820)}; call(G.__6012, undefined, t90279, uint32_t(1)); });
if ((!truthy(hold4_46151) && ({ Value t90281 = ({ const Value t90280 = global(NM(576), SITE(57833)); invoke(t90280, NM(577), SITE(57834), nullptr, uint32_t(0)); }); less(t90281, G.sayT_6076, 0); }))) {
return undefined;
}
if (truthy(({ const Value t90284 = text2_46149; !truthy(t90284) ? t90284 : ({ const Value t90282 = get(G.body2_6013, NM(18), SITE(57835)); ({ const Value t90283[] = {TX(4821)}; invoke(t90282, NM(2414), SITE(57836), t90283, uint32_t(1)); }); }); }))) {
(void)(text2_46149 = ({ const Value t90285[] = {text2_46149}; call(G.spoken_6360, undefined, t90285, uint32_t(1)); }));
}
if (({ Value t90286 = get(p_46152, NM(84), SITE(57837)); !equal(t90286, text2_46149); })) {
{
Value l_46153 = ({ const Value t90287 = text2_46149; ({ const Value t90288[] = {regex(TX(4822), "")}; invoke(t90287, NM(20), SITE(57838), t90288, uint32_t(1)); }); });
(void)({ const Value t90289 = TX(2); set(p_46152, NM(84), t90289, SITE(57839)); t90289; });
if (less(lengthOf(l_46153, SITE(57840)), Value(1.0), 1)) {
for (Walk t90290(l_46153); t90290.next();) { Value q2_46154 = t90290.now();
{
Value e_46155 = ({ const Value t90291 = global(NM(5), SITE(57841)); ({ const Value t90292[] = {TX(4823)}; invoke(t90291, NM(41), SITE(57842), t90292, uint32_t(1)); }); });
(void)({ const Value t90293 = q2_46154; set(e_46155, NM(84), t90293, SITE(57843)); t90293; });
(void)({ const Value t90294 = p_46152; ({ const Value t90295[] = {e_46155}; invoke(t90294, NM(2415), SITE(57844), t90295, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t90296 = text2_46149; set(p_46152, NM(84), t90296, SITE(57845)); t90296; });
}
}
}
(void)({ const Value t90297[] = {p_46152}; call(G.fitted_6075, undefined, t90297, uint32_t(1)); });
(void)({ const Value t90298 = cls_46150; set(p_46152, NM(2416), t90298, SITE(57846)); t90298; });
(void)(G.sayT_6076 = (truthy(hold4_46151) ? add(({ const Value t90299 = global(NM(576), SITE(57847)); invoke(t90299, NM(577), SITE(57848), nullptr, uint32_t(0)); }), hold4_46151) : Value(0.0)));
return undefined;
}
// openSheet 181916
Value f6419(Value k_46260, Value again4_46261) { Globals& G = *now_; 
if ((!truthy(again4_46261) || !equal(k_46260, G.sheet9_6243))) {
(void)(G.openK_6248 = (G.openG_6249 = TX(2)));
}
bool same_46262 = equal(G.sheet9_6243, k_46260); Value listY_46263 = (truthy(({ const Value t90723 = again4_46261; !truthy(t90723) ? t90723 : G.openK_6248; })) ? ({ Value t90719; t90719 = ({ const Value t90722 = ({ const Value t90720 = G.shEl_6245; ({ const Value t90721[] = {TX(4902)}; invoke(t90720, NM(2437), SITE(58309), t90721, uint32_t(1)); }); }); if (t90722.none()) goto L90718; get(t90722, NM(2438), SITE(58310)); }); L90718: t90719; }) : null);
(void)(G.sheet9_6243 = ((!truthy(again4_46261) && same_46262) ? TX(2) : k_46260));
(void)({ Value t90725 = G.shEl_6245; ({ const bool t90724 = !truthy(G.sheet9_6243); set(t90725, NM(1093), Value(t90724), SITE(58311)); t90724; }); });
if (!truthy(G.sheet9_6243)) {
{
(void)(G.shutAt_6322 = ({ const Value t90726 = global(NM(576), SITE(58312)); invoke(t90726, NM(577), SITE(58313), nullptr, uint32_t(0)); }));
return ({ const Value t90727 = G.more7_6251; invoke(t90727, NM(199), SITE(58314), nullptr, uint32_t(0)); });
}
}
if (equal(k_46260, TX(3248))) {
(void)(G.askedAt_6323 = ({ const Value t90728 = global(NM(576), SITE(58315)); invoke(t90728, NM(577), SITE(58316), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6244 = call(G.flatWay_6257, undefined, nullptr, uint32_t(0)));
Value y_46264 = (truthy(({ const Value t90734 = again4_46261; !truthy(t90734) ? t90734 : Value(same_46262); })) ? ({ Value t90730; t90730 = ({ const Value t90733 = ({ const Value t90731 = G.shEl_6245; ({ const Value t90732[] = {TX(4903)}; invoke(t90731, NM(2437), SITE(58317), t90732, uint32_t(1)); }); }); if (t90733.none()) goto L90729; get(t90733, NM(2438), SITE(58318)); }); L90729: t90730; }) : Value(0.0));
(void)({ const Value t90735 = get(G.shEl_6245, NM(18), SITE(58319)); ({ const Value t90736[] = {TX(1597), Value(((equal(k_46260, TX(1597)) && equal(get(G.S36_6039, NM(1158), SITE(58320)), TX(2859))) && !truthy(get(G.S36_6039, NM(1847), SITE(58321)))))}; invoke(t90735, NM(19), SITE(58322), t90736, uint32_t(2)); }); });
(void)({ const Value t90737 = get(G.shEl_6245, NM(18), SITE(58323)); ({ const Value t90738[] = {TX(3248), Value(equal(k_46260, TX(3248)))}; invoke(t90737, NM(19), SITE(58324), t90738, uint32_t(2)); }); });
(void)({ const Value t90739 = get(G.shEl_6245, NM(18), SITE(58325)); ({ const Value t90740[] = {TX(4904), ({ const bool t90741 = !equal(k_46260, TX(3248)); !t90741 ? Value(t90741) : call(G.rolling_6320, undefined, nullptr, uint32_t(0)); })}; invoke(t90739, NM(19), SITE(58326), t90740, uint32_t(2)); }); });
(void)({ const Value t90742 = get(G.shEl_6245, NM(18), SITE(58327)); ({ const Value t90743[] = {TX(997), Value((!!truthy(G.openK_6248) && !equal(k_46260, TX(3248))))}; invoke(t90742, NM(19), SITE(58328), t90743, uint32_t(2)); }); });
(void)({ Value t90752 = G.shEl_6245; ({ const Value t90751 = (equal(k_46260, TX(3046)) ? glue({TX(4905), ({ const Value t90744 = G.PAGE_6279; invoke(t90744, NM(449), SITE(58329), nullptr, uint32_t(0)); }), TX(2767)}) : glue({(equal(k_46260, TX(3248)) ? TX(2) : glue({TX(4906), (equal(k_46260, TX(4857)) ? TX(2) : add(add(TX(4907), G.CHEV_6252), TX(4908))), TX(4844), element(({ const Value t90745 = G.PAGES3_6246; ({ const Value t90746[] = {Value(function(w6420, "", 1, {k_46260}, 2))}; invoke(t90745, NM(381), SITE(58330), t90746, uint32_t(1)); }); }), 1.0), TX(4909)})), TX(4905), (truthy(({ const Value t90747 = get(G.S36_6039, NM(1847), SITE(58331)); !truthy(t90747) ? t90747 : element(G.INRACE_6255, k_46260); })) ? glue({TX(4910), call(G.raceLine_6256, undefined, nullptr, uint32_t(0)), TX(2722)}) : TX(2)), ({ const Value t90748 = G.PAGE_6279; const Value t90749 = element(t90748, k_46260); call(t90749, t90748, nullptr, uint32_t(0)); }), (equal(k_46260, TX(3248)) ? TX(2) : ({ const Value t90750[] = {k_46260}; call(G.footer_6319, undefined, t90750, uint32_t(1)); })), TX(2767)})); set(t90752, NM(83), t90751, SITE(58332)); t90751; }); });
if (truthy(({ const Value t90755 = G.openK_6248; !truthy(t90755) ? t90755 : ({ const Value t90753 = G.shEl_6245; ({ const Value t90754[] = {TX(4911)}; invoke(t90753, NM(2437), SITE(58333), t90754, uint32_t(1)); }); }); }))) {
(void)({ const Value t90756 = G.shEl_6245; ({ const Value t90757[] = {TX(4912), ({ const Value t90758[] = {G.openK_6248}; call(G.listOf_6273, undefined, t90758, uint32_t(1)); })}; invoke(t90756, NM(2439), SITE(58334), t90757, uint32_t(2)); }); });
}
(void)({ Value t90763 = ({ const Value t90760 = G.shEl_6245; ({ const Value t90761[] = {TX(4903)}; invoke(t90760, NM(2437), SITE(58335), t90761, uint32_t(1)); }); }); ({ const Value t90762 = ({ const Value t90759 = y_46264; truthy(t90759) ? t90759 : Value(0.0); }); set(t90763, NM(2438), t90762, SITE(58336)); t90762; }); });
(void)call(G.labels_6328, undefined, nullptr, uint32_t(0));
(void)({ const Value t90764[] = {listY_46263}; call(G.drop3_6274, undefined, t90764, uint32_t(1)); });
return undefined;
}
Value w6419(const Call& c) { (void)c;  return Value(f6419(c[0], c[1])); }
// sitIn 182369
Value f6432() { Globals& G = *now_; 
if (!G.shut2_6054) {
return undefined;
}
(void)({ const Value t90943 = G.tour_6330; invoke(t90943, NM(128), SITE(58507), nullptr, uint32_t(0)); });
(void)(G.shut2_6054 = truthy((G.inD_6334 = Value(false))));
(void)({ const Value t90944 = get(G.body2_6013, NM(18), SITE(58508)); ({ const Value t90945[] = {TX(71)}; invoke(t90944, NM(2444), SITE(58509), t90945, uint32_t(1)); }); });
return undefined;
}
// moved 183425
Value w6461(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91915[] = {(truthy(get(G.pad2_6356, NM(132), SITE(59633))) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6346, undefined, t91915, uint32_t(1)); });
}
// function 563
Value w6545(const Call& c) { (void)c;   const Value twice_46594 = c.fn->held_()[0];  Value i_46596 = c[0]; 
return Value(!truthy(({ const Value t92481 = twice_46594; ({ const Value t92482[] = {i_46596}; invoke(t92481, NM(306), SITE(60205), t92482, uint32_t(1)); }); })));
}
// flanks 880
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value w_46792 = c[0]; 
return (truthy(get(G.HUD_66, NM(249), SITE(60542))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t92894[] = {w_46792}; call(G.flank_101, undefined, t92894, uint32_t(1)); }), (truthy(({ const Value t92896 = get(G.low_63, NM(2429), SITE(60541)); !truthy(t92896) ? t92896 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t92895[] = {w_46792}; call(G.flank_101, undefined, t92895, uint32_t(1)); }))}));
}
// Q6 1914
Value f6725(double m3_47491, Value f3_47492, Value clk2_47192, Value clamp54_47194, Value p_47484, Value R5_47489) { 
Value w_47493 = ({ const Value t94466[] = {Value(((m3_47491 - 34.0) + (68.0 * num(({ const Value t94467[] = {f3_47492}; call(clamp54_47194, undefined, t94467, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94466, uint32_t(1)); });
(void)({ const Value t94468 = p_47484; ({ const Value t94469[] = {R5_47489, Value(2.2), Value(((-108.0) + (std::cos(num(w_47493)) * 27.0))), Value(((-38.0) + (std::sin(num(w_47493)) * 27.0))), Value(((-108.0) + (std::cos(num(w_47493)) * 36.0))), Value(((-38.0) + (std::sin(num(w_47493)) * 36.0)))}; invoke(t94468, NM(49), SITE(61771), t94469, uint32_t(6)); }); });
return undefined;
}
// crackle 4594
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48831 = c[0]; Value t_48832 = c[1]; Value w_48833 = c[2]; Value h4_48834 = c[3]; Value c2_48835 = c[4]; 
Value x_48836 = get(self, NM(7), SITE(63541));
Box* s2_48837 = box(Value(11.0));

(void)({ const Value t97440 = x_48836; invoke(t97440, NM(35), SITE(63542), nullptr, uint32_t(0)); });
(void)({ const Value t97441 = x_48836; invoke(t97441, NM(317), SITE(63543), nullptr, uint32_t(0)); });
(void)({ const Value t97442 = c2_48835; set(x_48836, NM(27), t97442, SITE(63544)); t97442; });
{ double i_48839 = 0.0;
for (; ({ double t97444 = i_48839; (t97444 < ((num(w_48833) * num(h4_48834)) / 9.0)); }); (i_48839 = (i_48839 + 1.0))) {
(void)({ const Value t97445 = x_48836; ({ const Value t97446[] = {add(l_48831, Value((f6918(s2_48837) * num(w_48833)))), add(t_48832, Value((f6918(s2_48837) * num(h4_48834)))), Value(0.7), Value(0.7)}; invoke(t97445, NM(46), SITE(63545), t97446, uint32_t(4)); }); });
} }
(void)({ const Value t97447 = x_48836; invoke(t97447, NM(40), SITE(63546), nullptr, uint32_t(0)); });
return undefined;
}
// text 4789
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48973 = c[0]; Value px3_48974 = c[1]; Value py2_48975 = c[2]; Value size2_48976 = c[3]; Value color_48977 = c[4]; Value o_48978 = c[5]; 
(void)({ const Value t97743[] = {s2_48973, px3_48974, py2_48975, size2_48976, ({ const Value t97744 = self; ({ const Value t97745[] = {color_48977}; invoke(t97744, NM(160), SITE(63756), t97745, uint32_t(1)); }); }), o_48978}; call(superGet(HOMECLASS, NM(39), false, self), self, t97743, uint32_t(6)); });
return undefined;
}
// lin 4825
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_49023 = c[0]; Value y02_49024 = c[1]; Value x12_49025 = c[2]; Value y12_49026 = c[3]; Value s2_49027 = restArgs(c, 4); 
Value g_49028 = ({ Arr* t97811 = array(5); t97811->push(x02_49023); t97811->push(y02_49024); t97811->push(x12_49025); t97811->push(y12_49026); spread(t97811, s2_49027); const Value t97811r = call(superGet(HOMECLASS, NM(618), false, self), self, t97811->a, uint32_t(t97811->n)); keep(t97811); t97811r; });
Value h4_49029 = ({ const Value t97812[] = {element(s2_49027, 0.0)}; call(G.hue_141, undefined, t97812, uint32_t(1)); });
if (truthy(({ const Value t97813 = self; ({ const Value t97814[] = {element(s2_49027, 0.0)}; invoke(t97813, NM(1658), SITE(63789), t97814, uint32_t(1)); }); }))) {
(void)({ const Value t97815 = g_49028; set(self, NM(2607), t97815, SITE(63790)); t97815; });
} else {
if ((less(get(h4_49029, NM(204), SITE(63791)), Value(0.9), 1) && (({ Value t97816 = get(h4_49029, NM(158), SITE(63792)); (num(t97816) - num(get(h4_49029, NM(127), SITE(63793)))); }) > 6.0))) {
(void)({ const Value t97817 = g_49028; set(self, NM(855), t97817, SITE(63794)); t97817; });
}
}
return g_49028;
}
// wing 5874
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49454 = c[0]; Value m3_49455 = c[1]; Value f0_49456 = c[2]; Value f1_49457 = c[3]; Value c2_49458 = c[4]; 
if (less(f1_49457, f0_49456, 2)) {
return undefined;
}
Value x_49459 = get(p_49454, NM(7), SITE(64785)); double n3_49460 = Jmax(2.0, std::ceil(((num(f1_49457) - num(f0_49456)) * 22.0)));
(void)({ const Value t99380 = x_49459; invoke(t99380, NM(180), SITE(64786), nullptr, uint32_t(0)); });
{ double i_49461 = 0.0;
for (; (i_49461 <= n3_49460); (i_49461 = (i_49461 + 1.0))) {
{
const Value t99385 = listOf(({ const Value t99382 = self; ({ const Value t99383[] = {({ const Value t99384[] = {f0_49456, f1_49457, Value((i_49461 / n3_49460))}; call(G.mix_130, undefined, t99384, uint32_t(3)); }), m3_49455}; invoke(t99382, NM(54), SITE(64787), t99383, uint32_t(2)); }); })); Value a2_49462 = element(t99385, 0.0); Value b_49463 = element(t99385, 1.0);
(void)({ const Value t99386 = x_49459; ({ const Value t99387[] = {a2_49462, b_49463}; invoke(t99386, NM(186), SITE(64788), t99387, uint32_t(2)); }); });
}
} }
{ double i_49464 = n3_49460;
for (; (i_49464 >= 0.0); (i_49464 = (i_49464 - 1.0))) {
{
Value f3_49465 = ({ const Value t99389[] = {f0_49456, f1_49457, Value((i_49464 / n3_49460))}; call(G.mix_130, undefined, t99389, uint32_t(3)); }); const Value t99392 = listOf(({ const Value t99390 = self; ({ const Value t99391[] = {f3_49465, m3_49455}; invoke(t99390, NM(54), SITE(64789), t99391, uint32_t(2)); }); })); Value a2_49466 = element(t99392, 0.0); Value b_49467 = element(t99392, 1.0);
(void)({ const Value t99393 = x_49459; ({ const Value t99394[] = {add(a2_49466, Value((num(m3_49455) * 5.0))), ({ Value t99395 = add(b_49467, Value(7.0)); add(t99395, Value((num(f3_49465) * 20.0))); })}; invoke(t99393, NM(186), SITE(64790), t99394, uint32_t(2)); }); });
}
} }
(void)({ const Value t99396 = x_49459; invoke(t99396, NM(185), SITE(64791), nullptr, uint32_t(0)); });
(void)({ const Value t99397 = c2_49458; set(x_49459, NM(27), t99397, SITE(64792)); t99397; });
(void)({ const Value t99398 = x_49459; invoke(t99398, NM(182), SITE(64793), nullptr, uint32_t(0)); });
return undefined;
}
// live 5890
Value w7038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49468 = c[0]; Value S37_49469 = c[1]; Value D10_49470 = c[2]; Value v_49471 = c[3]; 
Value f3_49472 = ({ const Value t99399[] = {Value(({ Value t99400 = get(v_49471, NM(0), SITE(64794)); (num(t99400) / num(get(S37_49469, NM(251), SITE(64795)))); }))}; call(G.clamp2_128, undefined, t99399, uint32_t(1)); }); double R5_49473 = ({ Value t99401 = get(S37_49469, NM(24), SITE(64796)); (num(t99401) / num(get(S37_49469, NM(251), SITE(64797)))); });
for (Walk t99402(listed({Value((-1.0)), Value(1.0)})); t99402.next();) { Value m3_49475 = t99402.now();
{
(void)({ const Value t99403 = self; ({ const Value t99404[] = {p_49468, m3_49475, Value(0.0), Value(Jmin(num(f3_49472), R5_49473)), (({ Value t99405 = get(v_49471, NM(0), SITE(64798)); less(t99405, Value((num(get(S37_49469, NM(24), SITE(64799))) * 0.92)), 1); }) ? TX(6187) : TX(6188))}; invoke(t99403, NM(662), SITE(64800), t99404, uint32_t(5)); }); });
if (less(f3_49472, Value(R5_49473), 1)) {
(void)({ const Value t99406 = self; ({ const Value t99407[] = {p_49468, m3_49475, Value(R5_49473), f3_49472, TX(6088)}; invoke(t99406, NM(662), SITE(64801), t99407, uint32_t(5)); }); });
}
const Value t99410 = listOf(({ const Value t99408 = self; ({ const Value t99409[] = {f3_49472, m3_49475}; invoke(t99408, NM(54), SITE(64802), t99409, uint32_t(2)); }); })); Value a2_49476 = element(t99410, 0.0); Value b_49477 = element(t99410, 1.0);
(void)({ const Value t99411 = p_49468; ({ const Value t99412[] = {TX(383), Value(2.0), a2_49476, b_49477, add(a2_49476, Value((num(m3_49475) * 5.0))), ({ Value t99413 = add(b_49477, Value(7.0)); add(t99413, Value((num(f3_49472) * 20.0))); })}; invoke(t99411, NM(49), SITE(64803), t99412, uint32_t(6)); }); });
}
}
(void)({ const Value t99414 = p_49468; ({ const Value t99415[] = {get(v_49471, NM(38), SITE(64804)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t99416 = v_49471; ({ const Value t99417[] = {TX(6189), TX(6190)}; invoke(t99416, NM(269), SITE(64805), t99417, uint32_t(2)); }); }), made(SHAPE(1209), {Value(600.0), Value(50.0)})}; invoke(t99414, NM(39), SITE(64806), t99415, uint32_t(6)); }); });
(void)({ const Value t99418[] = {p_49468, get(v_49471, NM(1045), SITE(64807)), Value(0.0), Value((-30.0)), Value(46.0), TX(383), Value(72.0)}; call(G.num2_165, undefined, t99418, uint32_t(7)); });
(void)({ const Value t99419 = p_49468; ({ const Value t99420[] = {get(v_49471, NM(2590), SITE(64808)), Value(0.0), Value((-3.0)), Value(9.6), TX(6186)}; invoke(t99419, NM(39), SITE(64809), t99420, uint32_t(5)); }); });
Value t_49474 = get(v_49471, NM(153), SITE(64810));
for (Walk t99421(listed({listed({Value((-1.0)), ({ const Value t99423[] = {t_49474, D10_49470}; call(G.fuel_149, undefined, t99423, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t99424[] = {t_49474}; call(G.water_148, undefined, t99424, uint32_t(1)); }), Value(less(get(t_49474, NM(2540), SITE(64811)), Value(108.0), 1))})})); t99421.next();) { const Value t99422 = listOf(t99421.now()); Value q2_49478 = element(t99422, 0.0); Value a2_49479 = element(t99422, 1.0); Value hot3_49480 = element(t99422, 2.0);
{ double i_49481 = 0.0;
for (; (i_49481 < 6.0); (i_49481 = (i_49481 + 1.0))) {
(void)({ const Value t99426 = p_49468; ({ const Value t99427[] = {Value(({ double t99430 = ({ double t99429 = ((num(q2_49478) * 92.0) - 9.0); (t99429 + ({ double t99428 = (5.0 - i_49481); (t99428 * (less(q2_49478, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t99430 + (less(q2_49478, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_49481 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_49481 / 6.0)), a2_49479, 0) ? (truthy(hot3_49480) ? TX(391) : TX(6188)) : TX(6191))}; invoke(t99426, NM(245), SITE(64812), t99427, uint32_t(5)); }); });
} }
}
return undefined;
}
// small 6848
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t100754 = get(self, NM(78), SITE(65708)); needObject(t100754); Value w_49904 = get(t100754, NM(4), SITE(65709)); Value h4_49905 = get(t100754, NM(203), SITE(65710)); Value D10_49906 = get(self, NM(248), SITE(65711)); Value S37_49907 = get(self, NM(766), SITE(65712)); Value i_49908 = ({ const Value t100755[] = {get(get(self, NM(1072), SITE(65713)), NM(141), SITE(65714))}; call(G.bodyOf_119, undefined, t100755, uint32_t(1)); }); Value G17_49909 = ({ const Value t100756[] = {w_49904, h4_49905, get(G.HUD_66, NM(631), SITE(65715))}; call(G.group_88, undefined, t100756, uint32_t(3)); }); Value side7_49910 = made(SHAPE(1243), {Value(({ double t100757 = (num(get(G17_49909, NM(248), SITE(65716))) / 2.0); (t100757 + (truthy(get(G17_49909, NM(664), SITE(65717))) ? 6.0 : 2.0)); })), add(get(G17_49909, NM(248), SITE(65718)), Value(6.0)), Value((truthy(get(G17_49909, NM(664), SITE(65721))) ? 0.0 : (({ Value t100758 = get(G17_49909, NM(160), SITE(65719)); (num(t100758) - (num(get(G17_49909, NM(221), SITE(65720))) / 2.0)); }) - 17.0))), h4_49905, G17_49909});
if (truthy(get(G.HUD_66, NM(631), SITE(65722)))) {
{
double H6_49915 = std::floor(({ Value t100760 = get(G17_49909, NM(221), SITE(65723)); Jmin(num(t100760), ({ Value t100759 = get(G17_49909, NM(248), SITE(65724)); (num(t100759) / num(get(D10_49906, NM(2577), SITE(65725)))); })); })); double k2_49916 = (H6_49915 / 200.0); Value cy_49917 = get(G17_49909, NM(160), SITE(65726));
return ({ Obj* t100761 = object(7); t100761->put(NM(613), get(G17_49909, NM(265), SITE(65727))); t100761->put(NM(612), cy_49917); t100761->put(NM(164), Value(k2_49916)); t100761->put(NM(2616), listed({made(SHAPE(1244), {get(G17_49909, NM(265), SITE(65728)), cy_49917, Value(k2_49916)})})); t100761->put(NM(221), Value(H6_49915)); copyInto(t100761, side7_49910); t100761->put(NM(13), Value(((num(cy_49917) - (H6_49915 / 2.0)) - 17.0))); Value{t100761}; });
}
}
Value P15_49911 = element(G.PAIR_173, i_49908); Value q2_49912 = ({ const Value t100764 = P15_49911; truthy(t100764) ? t100764 : listed({get(S37_49907, NM(7), SITE(65729)), get(S37_49907, NM(8), SITE(65730)), Value(({ double t100763 = (num(get(S37_49907, NM(158), SITE(65731))) * 1.17); (t100763 * num(({ const Value t100762 = element(G.CLEAN_172, i_49908); truthy(t100762) ? t100762 : Value(1.0); }))); }))}); }); double d_49913 = ({ Value t100765 = get(G17_49909, NM(248), SITE(65732)); Jmin(num(t100765), num(get(G17_49909, NM(221), SITE(65733)))); }); double k_49914 = ((d_49913 / 2.0) / num(element(q2_49912, 2.0)));
return ({ Obj* t100766 = object(7); t100766->put(NM(613), get(G17_49909, NM(265), SITE(65734))); t100766->put(NM(612), get(G17_49909, NM(160), SITE(65735))); t100766->put(NM(164), Value(k_49914)); t100766->put(NM(2616), listed({made(SHAPE(1245), {Value(({ Value t100767 = get(G17_49909, NM(265), SITE(65736)); (num(t100767) - (num(element(q2_49912, 0.0)) * k_49914)); })), Value(({ Value t100768 = get(G17_49909, NM(160), SITE(65737)); (num(t100768) - (num(element(q2_49912, 1.0)) * k_49914)); })), Value(k_49914), get(G17_49909, NM(265), SITE(65738)), get(G17_49909, NM(160), SITE(65739)), Value((d_49913 / 2.0))})})); t100766->put(NM(221), Value(d_49913)); copyInto(t100766, side7_49910); t100766->put(NM(13), Value(((num(get(G17_49909, NM(160), SITE(65740))) - (d_49913 / 2.0)) - 16.0))); Value{t100766}; });
}
// function 8511
Value w7337(const Call& c) { (void)c;     Value r_50850 = c[0]; 
return ({ const Value t102890 = r_50850; invoke(t102890, NM(1252), SITE(67874), nullptr, uint32_t(0)); });
}
// at 8683
Value w7363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103154 = get(G.TICK_240, NM(2371), SITE(68138)); !t103154.none() ? t103154 : ({ const Value t103153 = global(NM(576), SITE(68139)); invoke(t103153, NM(577), SITE(68140), nullptr, uint32_t(0)); }); });
}
// n 10218
Value w7507(const Call& c) { (void)c;      
return Value(11.0);
}
// vent 10261
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value l_51638 = c[0]; 
Value was_51639 = G.list_408;
(void)(G.list_408 = l_51638);
(void)(G.last_409 = null);
return was_51639;
}
// function 10602
Value w7529(const Call& c) { (void)c;   const Value X_51709 = c.fn->held_()[0];  Value q2_51710 = c[0]; 
return Value(((equal(get(q2_51710, NM(57), SITE(69210)), TX(61)) && less(X_51709, get(q2_51710, NM(78), SITE(69211)), 1)) && less(X_51709, get(q2_51710, NM(76), SITE(69212)), 0)));
}
// row 11613
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51821 = c[0]; 
bool was_51822 = G.up_501;
(void)(G.up_501 = true);
(void)({ const Value t104717 = global(NM(342), SITE(69297)); ({ const Value t104718[] = {Value(true)}; invoke(t104717, NM(664), SITE(69298), t104718, uint32_t(1)); }); });
{ Finally fin_104719([&] {
(void)(G.up_501 = was_51822);
(void)({ const Value t104720 = global(NM(342), SITE(69299)); ({ const Value t104721[] = {Value(was_51822)}; invoke(t104720, NM(664), SITE(69300), t104721, uint32_t(1)); }); });
});
{
return call(f3_51821, undefined, nullptr, uint32_t(0));
}
}
}
// closePath 11713
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104759 = get(G.P2_472, NM(185), SITE(69325)); ({ const Value t104760[] = {self}; invoke(t104759, NM(237), SITE(69326), t104760, uint32_t(1)); }); });
return undefined;
}
// river 12641
Value w7632(const Call& c) { (void)c;     Value K_52235 = c[0]; 
return ({ const Value t105715 = get(({ Value t105713 = get(K_52235, NM(400), SITE(70038)); element(t105713, get(K_52235, NM(401), SITE(70039))); }), NM(448), SITE(70040)); truthy(t105715) ? t105715 : get(({ Value t105714 = get(K_52235, NM(400), SITE(70041)); element(t105714, get(K_52235, NM(403), SITE(70042))); }), NM(448), SITE(70043)); });
}
// VINES 12655
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52254 = c[0]; 
Value go4_52255 = ({ const Value t105735[] = {doy_52254, Value(268.0), Value(292.0)}; call(G.ease_259, undefined, t105735, uint32_t(3)); }); Value off3_52256 = ({ const Value t105736[] = {doy_52254, Value(312.0), Value(326.0)}; call(G.ease_259, undefined, t105736, uint32_t(3)); }); double up6_52257 = ({ Value t105738 = ({ const Value t105737[] = {doy_52254, Value(112.0), Value(150.0)}; call(G.ease_259, undefined, t105737, uint32_t(3)); }); (num(t105738) * (1.0 - num(off3_52256))); }); Value l_52258 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_52259 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7637, "", 1, {l_52258, g_52259, go4_52255, Value(up6_52257)}, 2));
}
// bandsOf 14017
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value w_52951 = c[0]; Value s2_52952 = c[1]; 
return ({ const Value t107455 = ({ Value t107454 = G.BANDS_647; element(t107454, ({ const Value t107453[] = {w_52951, s2_52952}; call(G.peopleAt_338, undefined, t107453, uint32_t(2)); })); }); truthy(t107455) ? t107455 : get(G.BANDS_647, NM(2731), SITE(71149)); });
}
// accentOf 14020
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value w_52955 = c[0]; Value i_52956 = c[1]; Value l_52957 = c[2]; 
return ({ const Value t107463 = ({ const Value t107457[] = {({ const Value t107458[] = {get(get(w_52955, NM(79), SITE(71153)), NM(50), SITE(71154)), i_52956}; call(G.kindOf_641, undefined, t107458, uint32_t(2)); }), i_52956}; call(G.ownColour_625, undefined, t107457, uint32_t(2)); }); truthy(t107463) ? t107463 : (equal(({ const Value t107462[] = {get(get(w_52955, NM(79), SITE(71157)), NM(50), SITE(71158)), i_52956}; call(G.kindOf_641, undefined, t107462, uint32_t(2)); }), TX(147)) ? G.LARK_614 : (truthy(({ const Value t107461[] = {w_52955, i_52956}; call(G.inIndia_650, undefined, t107461, uint32_t(2)); })) ? element(G.INDIA_649, 0.0) : element(l_52957, ({ Value t107460 = ({ const Value t107459 = get(i_52956, NM(137), SITE(71155)); truthy(t107459) ? t107459 : Value(0.0); }); Jmod(num(t107460), num(lengthOf(l_52957, SITE(71156)))); })))); });
}
// capColour 14021
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value w_52958 = c[0]; Value i_52959 = c[1]; 
Value k_52960 = ({ const Value t107464[] = {get(get(w_52958, NM(79), SITE(71159)), NM(50), SITE(71160)), i_52959}; call(G.kindOf_641, undefined, t107464, uint32_t(2)); });
return ({ const Value t107473 = ({ const Value t107470 = ({ Value t107466; t107466 = ({ const Value t107468 = ({ const Value t107467 = element(G.SLABS_606, k_52960); if (t107467.none()) goto L107465; get(t107467, NM(49), SITE(71161)); }); if (t107468.none()) goto L107465; element(t107468, 0.0); }); L107465: t107466; }); truthy(t107470) ? t107470 : ({ const Value t107469[] = {k_52960, i_52959}; call(G.ownColour_625, undefined, t107469, uint32_t(2)); }); }); truthy(t107473) ? t107473 : (equal(k_52960, TX(144)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_52960, TX(143)) ? element(({ const Value t107471[] = {w_52958, get(i_52959, NM(78), SITE(71162))}; call(G.bandsOf_648, undefined, t107471, uint32_t(2)); }), 0.0) : (equal(k_52960, TX(145)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t107472[] = {w_52958, i_52959}; call(G.inIndia_650, undefined, t107472, uint32_t(2)); })) ? element(G.INDIA_649, 0.0) : null)))); });
}
// function 14028
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value x_52965 = c[0]; 
return ({ Value t107480 = ({ const Value t107478 = G.SWEPT_642; ({ const Value t107479[] = {Value(Jmax(num(x_52965), (-11.5))), Value(15.7)}; invoke(t107478, NM(203), SITE(71164), t107479, uint32_t(2)); }); }); add(t107480, get(G.SWEPT_642, NM(227), SITE(71165))); });
}
// hut 14757
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value K_53338 = c[0]; Value x_53339 = c[1]; Value y_53340 = c[2]; Value m3_53341 = c[3]; Value seed2_53342 = c[4]; Value mat5_53343 = c[5]; Value stone3_53344 = c[6]; 
const Value t108488 = K_53338; needObject(t108488); Value c2_53345 = get(t108488, NM(160), SITE(71771)); double w_53346 = (6.0 + (3.0 * num(({ const Value t108489[] = {seed2_53342, Value(1.0)}; call(G.hash_260, undefined, t108489, uint32_t(2)); }))));
(void)({ const Value t108490 = get(K_53338, NM(269), SITE(71772)); set(c2_53345, NM(179), t108490, SITE(71773)); t108490; });
(void)({ const double t108491 = (less(m3_53341, Value(3.0), 1) ? 1.0 : 0.7); set(c2_53345, NM(183), Value(t108491), SITE(71774)); t108491; });

(void)({ Value t108493 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_53346), Value(2.4)}), listed({Value(w_53346), Value((-0.3))})}); f7868(t108493, ({ const Value t108492[] = {(truthy(stone3_53344) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_53343, undefined, t108492, uint32_t(1)); }), c2_53345, x_53339, m3_53341, y_53340); });
(void)({ Value t108496 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_53346 - 0.2)), Value(4.3)}), listed({Value((w_53346 + 0.8)), Value(2.2)})}); f7868(t108496, (less(get(K_53338, NM(358), SITE(71775)), Value(0.3), 1) ? ({ const Value t108494[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53343, undefined, t108494, uint32_t(1)); }) : ({ const Value t108495[] = {(truthy(stone3_53344) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_53343, undefined, t108495, uint32_t(1)); })), c2_53345, x_53339, m3_53341, y_53340); });
if (less(m3_53341, Value(1.0), 1)) {
{
(void)({ const Value t108504 = ({ const Value t108497 = K_53338; ({ const Value t108498[] = {({ const Value t108499[] = {K_53338, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t108500 = get(K_53338, NM(192), SITE(71776)); ({ const Value t108501[] = {({ const Value t108502[] = {seed2_53342, Value(2.0)}; call(G.hash_260, undefined, t108502, uint32_t(2)); }), ({ const Value t108503[] = {seed2_53342, Value(3.0)}; call(G.hash_260, undefined, t108503, uint32_t(2)); })}; invoke(t108500, NM(299), SITE(71777), t108501, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108499, uint32_t(3)); })}; invoke(t108497, NM(263), SITE(71778), t108498, uint32_t(1)); }); }); set(c2_53345, NM(27), t108504, SITE(71779)); t108504; });
(void)({ const Value t108505 = c2_53345; ({ const Value t108506[] = {f7866(Value((w_53346 * 0.22)), x_53339, m3_53341), Value(f7867(Value(1.7), y_53340, m3_53341)), Value((0.9 * num(m3_53341))), Value((0.8 * num(m3_53341)))}; invoke(t108505, NM(46), SITE(71780), t108506, uint32_t(4)); }); });
(void)({ const Value t108507 = c2_53345; ({ const Value t108508[] = {f7866(Value((w_53346 * 0.6)), x_53339, m3_53341), Value(f7867(Value(1.8), y_53340, m3_53341)), Value((1.0 * num(m3_53341))), Value((1.8 * num(m3_53341)))}; invoke(t108507, NM(46), SITE(71781), t108508, uint32_t(4)); }); });
if ((!truthy(stone3_53344) && less(m3_53341, Value(3.0), 1))) {
{
(void)({ const Value t108509 = c2_53345; invoke(t108509, NM(180), SITE(71782), nullptr, uint32_t(0)); });
{ double b_53357 = 0.4;
for (; (b_53357 < 2.3); (void)(b_53357 = (b_53357 + 0.4))) {
{
(void)({ const Value t108511 = c2_53345; ({ const Value t108512[] = {f7866(Value(0.0), x_53339, m3_53341), Value(f7867(Value(b_53357), y_53340, m3_53341))}; invoke(t108511, NM(187), SITE(71783), t108512, uint32_t(2)); }); });
(void)({ const Value t108513 = c2_53345; ({ const Value t108514[] = {f7866(Value(w_53346), x_53339, m3_53341), Value(f7867(Value(b_53357), y_53340, m3_53341))}; invoke(t108513, NM(186), SITE(71784), t108514, uint32_t(2)); }); });
}
} }
(void)({ const double t108515 = 0.5; set(c2_53345, NM(183), Value(t108515), SITE(71785)); t108515; });
(void)({ const Value t108516 = c2_53345; invoke(t108516, NM(184), SITE(71786), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_53346);
}
// row7 14994
Value f7895(Value f3_53521, double n3_53522, double peak3_53490, double W9_53489) { 
Value g_53523 = Value(array());
{ double e_53524 = 0.0;
for (; (e_53524 <= n3_53522); (e_53524 = (e_53524 + 1.0))) {
{
double a3_53525 = ((peak3_53490 - W9_53489) + (((2.0 * W9_53489) * e_53524) / n3_53522));
(void)({ const Value t109000 = g_53523; ({ const Value t109001[] = {listed({Value(a3_53525), ({ const Value t109002[] = {Value(a3_53525), Value(e_53524)}; call(f3_53521, undefined, t109002, uint32_t(2)); })})}; invoke(t109000, NM(2), SITE(72138), t109001, uint32_t(1)); }); });
}
} }
return g_53523;
}
// wedding 15832
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     Value K_53909 = c[0]; Value q2_53910 = c[1]; Value T5_53911 = c[2]; 
const Value t110146 = K_53909; needObject(t110146); Value c2_53912 = get(t110146, NM(160), SITE(72976));
double n3_53913 = 7.0;
(void)({ const Value t110147 = K_53909; ({ const Value t110148[] = {get(q2_53910, NM(78), SITE(72977)), get(q2_53910, NM(139), SITE(72978)), made(SHAPE(1319), {TX(6666), TX(6666), TX(88), Value(1.0)})}; invoke(t110147, NM(157), SITE(72979), t110148, uint32_t(3)); }); });
const Value t110151 = listOf(({ const Value t110149 = T5_53911; ({ const Value t110150[] = {add(get(q2_53910, NM(78), SITE(72980)), Value(0.8))}; invoke(t110149, NM(54), SITE(72981), t110150, uint32_t(1)); }); })); Value x_53914 = element(t110151, 0.0); Value y_53915 = element(t110151, 1.0); Value m3_53916 = get(T5_53911, NM(265), SITE(72982));
(void)({ const Value t110154 = ({ const Value t110152 = T5_53911; ({ const Value t110153[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t110152, NM(182), SITE(72983), t110153, uint32_t(1)); }); }); set(c2_53912, NM(27), t110154, SITE(72984)); t110154; });
(void)({ const Value t110155 = get(T5_53911, NM(269), SITE(72985)); set(c2_53912, NM(179), t110155, SITE(72986)); t110155; });
(void)({ const double t110156 = 0.8; set(c2_53912, NM(183), Value(t110156), SITE(72987)); t110156; });
(void)({ const Value t110157 = c2_53912; invoke(t110157, NM(180), SITE(72988), nullptr, uint32_t(0)); });
(void)({ const Value t110158 = c2_53912; ({ const Value t110159[] = {Value((num(x_53914) - (0.14 * num(m3_53916)))), Value((num(y_53915) - (1.4 * num(m3_53916))))}; invoke(t110158, NM(187), SITE(72989), t110159, uint32_t(2)); }); });
(void)({ const Value t110160 = c2_53912; ({ const Value t110161[] = {add(x_53914, Value((0.14 * num(m3_53916)))), Value((num(y_53915) - (1.4 * num(m3_53916))))}; invoke(t110160, NM(186), SITE(72990), t110161, uint32_t(2)); }); });
(void)({ const Value t110162 = c2_53912; ({ const Value t110163[] = {add(x_53914, Value((0.55 * num(m3_53916)))), y_53915}; invoke(t110162, NM(186), SITE(72991), t110163, uint32_t(2)); }); });
(void)({ const Value t110164 = c2_53912; ({ const Value t110165[] = {Value((num(x_53914) - (0.55 * num(m3_53916)))), y_53915}; invoke(t110164, NM(186), SITE(72992), t110165, uint32_t(2)); }); });
(void)({ const Value t110166 = c2_53912; invoke(t110166, NM(185), SITE(72993), nullptr, uint32_t(0)); });
(void)({ const Value t110167 = c2_53912; invoke(t110167, NM(182), SITE(72994), nullptr, uint32_t(0)); });
(void)({ const Value t110168 = c2_53912; invoke(t110168, NM(184), SITE(72995), nullptr, uint32_t(0)); });
(void)({ const Value t110171 = ({ const Value t110169 = T5_53911; ({ const Value t110170[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t110169, NM(182), SITE(72996), t110170, uint32_t(1)); }); }); set(c2_53912, NM(27), t110171, SITE(72997)); t110171; });
(void)({ const Value t110172 = c2_53912; invoke(t110172, NM(180), SITE(72998), nullptr, uint32_t(0)); });
(void)({ const Value t110173 = c2_53912; ({ const Value t110174[] = {x_53914, Value((num(y_53915) - (1.58 * num(m3_53916)))), Value((0.13 * num(m3_53916))), Value(0.0), Value(G.TAU11_676)}; invoke(t110173, NM(196), SITE(72999), t110174, uint32_t(5)); }); });
(void)({ const Value t110175 = c2_53912; invoke(t110175, NM(182), SITE(73000), nullptr, uint32_t(0)); });
{ double j_53917 = 0.0;
for (; (j_53917 < n3_53913); (j_53917 = (j_53917 + 1.0))) {
(void)({ const Value t110177 = K_53909; ({ const Value t110178[] = {({ Value t110179 = get(q2_53910, NM(78), SITE(73001)); add(t110179, Value(((j_53917 < 3.0) ? ((-2.0) - (j_53917 * 0.9)) : (1.0 + (j_53917 * 0.8))))); }), get(q2_53910, NM(139), SITE(73002)), ({ Obj* t110180 = object(5); copyInto(t110180, ({ const Value t110181 = K_53909; ({ const Value t110182[] = {({ Value t110183 = get(q2_53910, NM(141), SITE(73003)); add(t110183, Value(j_53917)); })}; invoke(t110181, NM(379), SITE(73004), t110182, uint32_t(1)); }); })); t110180->put(NM(144), ((Jmod(j_53917, 3.0) == 1.0) ? TX(1291) : TX(70))); t110180->put(NM(58), ((Jmod(j_53917, 3.0) == 2.0) ? TX(950) : ({ 0.0; undefined; }))); t110180->put(NM(145), Value(((j_53917 < 3.0) ? 1.0 : (-1.0)))); t110180->put(NM(164), Value(((j_53917 == 5.0) ? 0.65 : 1.0))); Value{t110180}; })}; invoke(t110177, NM(157), SITE(73005), t110178, uint32_t(3)); }); });
} }
(void)({ const Value t110184 = K_53909; ({ const Value t110185[] = {made(SHAPE(1320), {TX(239), Value((num(get(q2_53910, NM(78), SITE(73006))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6667), Value(0.0), Value(1.0)}), get(q2_53910, NM(139), SITE(73007)), get(T5_53911, NM(1473), SITE(73008))}; invoke(t110184, NM(1513), SITE(73009), t110185, uint32_t(3)); }); });
return undefined;
}
// furnace 16600
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value K_54209 = c[0]; Value i_54210 = c[1]; Value T5_54211 = c[2]; 
Value P15_54212 = f139(K_54209, T5_54211, made(SHAPE(1324), {Value((less(({ const Value t111102 = T5_54211; ({ const Value t111103[] = {Value(1.0)}; invoke(t111102, NM(158), SITE(73695), t111103, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_54213 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_54214 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t111104(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t111104.next();) { const Value t111105 = listOf(t111104.now()); Value a2_54215 = element(t111105, 0.0); Value h4_54216 = element(t111105, 1.0);
(void)({ const Value t111106 = P15_54212; ({ const Value t111107[] = {a2_54215, Value(0.0), Value(6.4), h4_54216, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t111106, NM(285), SITE(73696), t111107, uint32_t(6)); }); });
}
for (Walk t111108(listed({Value((-44.0)), Value(14.0)})); t111108.next();) { Value a2_54217 = t111108.now();
{
{ double e_54218 = 0.0;
for (; (e_54218 < 3.0); (e_54218 = (e_54218 + 1.0))) {
{
(void)({ const Value t111110 = P15_54212; ({ const Value t111111[] = {Value(({ double t111112 = (num(a2_54217) - 15.0); (t111112 + (e_54218 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_54213}; invoke(t111110, NM(285), SITE(73697), t111111, uint32_t(5)); }); });
(void)({ const Value t111113 = P15_54212; ({ const Value t111114[] = {listed({listed({Value(({ double t111115 = (num(a2_54217) - 15.0); (t111115 + (e_54218 * 8.4)); })), Value(31.0)}), listed({Value(({ double t111116 = (num(a2_54217) - 13.4); (t111116 + (e_54218 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111117 = (num(a2_54217) - 9.4); (t111117 + (e_54218 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111118 = (num(a2_54217) - 7.8); (t111118 + (e_54218 * 8.4)); })), Value(31.0)})}), rust2_54213}; invoke(t111113, NM(275), SITE(73698), t111114, uint32_t(2)); }); });
}
} }
(void)({ const Value t111119 = P15_54212; ({ const Value t111120[] = {listed({listed({add(a2_54217, Value(14.0)), Value(0.0)}), listed({add(a2_54217, Value(12.0)), Value(13.0)}), listed({add(a2_54217, Value(14.4)), Value(34.0)}), listed({add(a2_54217, Value(24.6)), Value(34.0)}), listed({add(a2_54217, Value(27.0)), Value(13.0)}), listed({add(a2_54217, Value(25.0)), Value(0.0)})}), dark5_54214}; invoke(t111119, NM(275), SITE(73699), t111120, uint32_t(2)); }); });
(void)({ const Value t111121 = P15_54212; ({ const Value t111122[] = {listed({listed({add(a2_54217, Value(11.0)), Value(0.0)}), listed({add(a2_54217, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_54217, Value(28.0)), Value(0.0)}), listed({add(a2_54217, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t111121, NM(286), SITE(73700), t111122, uint32_t(5)); }); });
(void)({ const Value t111123 = P15_54212; ({ const Value t111124[] = {listed({listed({listed({add(a2_54217, Value(9.0)), Value(58.0)}), listed({add(a2_54217, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_54217, Value(9.0)), Value(38.0)}), listed({add(a2_54217, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_54217, Value(15.0)), Value(34.0)}), listed({add(a2_54217, Value(15.0)), Value(66.0)}), listed({add(a2_54217, Value(24.0)), Value(66.0)}), listed({add(a2_54217, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_54217, Value(24.0)), Value(66.0)}), listed({Value((num(a2_54217) - 18.0)), Value(38.0)}), listed({Value((num(a2_54217) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_54211, NM(265), SITE(73701))))))}; invoke(t111123, NM(276), SITE(73702), t111124, uint32_t(3)); }); });
(void)({ const Value t111125 = P15_54212; ({ const Value t111126[] = {add(a2_54217, Value(13.0)), Value(48.0), Value((num(a2_54217) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t111125, NM(277), SITE(73703), t111126, uint32_t(6)); }); });
}
}
(void)({ const Value t111127 = P15_54212; ({ const Value t111128[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_462}; invoke(t111127, NM(113), SITE(73704), t111128, uint32_t(5)); }); });
(void)({ const Value t111129 = P15_54212; ({ const Value t111130[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_54210, NM(137), SITE(73705))}; invoke(t111129, NM(284), SITE(73706), t111130, uint32_t(9)); }); });
(void)({ const Value t111131 = P15_54212; ({ const Value t111132[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_462}; invoke(t111131, NM(113), SITE(73707), t111132, uint32_t(5)); }); });
(void)({ const Value t111133 = P15_54212; ({ const Value t111134[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_54211, NM(265), SITE(73708))))))}; invoke(t111133, NM(276), SITE(73709), t111134, uint32_t(3)); }); });
for (Walk t111135(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t111135.next();) { const Value t111136 = listOf(t111135.now()); Value a2_54219 = element(t111136, 0.0); Value b_54220 = element(t111136, 1.0); Value q2_54221 = element(t111136, 2.0);
(void)({ const Value t111137 = P15_54212; ({ const Value t111138[] = {a2_54219, b_54220, Value(34.0), q2_54221, Value(0.5), Value(0.3)}; invoke(t111137, NM(289), SITE(73710), t111138, uint32_t(6)); }); });
}
return undefined;
}
// function 17173
Value w8023(const Call& c) { (void)c;     const Value t112139 = listOf(c[0]); Value a2_54534 = element(t112139, 0.0); Value b_54535 = element(t112139, 1.0); 
return listed({a2_54534, Value((num(b_54535) - 7.0))});
}
// farmshop 19500
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value K_55615 = c[0]; Value q2_55616 = c[1]; Value T5_55617 = c[2]; 
Value P15_55618 = f139(K_55615, T5_55617, undefined);
(void)({ const Value t114822 = P15_55618; ({ const Value t114823[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_464, Value(0.5)}; invoke(t114822, NM(283), SITE(75955), t114823, uint32_t(8)); }); });
(void)({ const Value t114824 = P15_55618; ({ const Value t114825[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t114824, NM(113), SITE(75956), t114825, uint32_t(5)); }); });
(void)({ const Value t114826 = P15_55618; ({ const Value t114827[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_55616, NM(141), SITE(75957))}; invoke(t114826, NM(284), SITE(75958), t114827, uint32_t(9)); }); });
(void)({ const Value t114828 = P15_55618; ({ const Value t114829[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_55616, NM(141), SITE(75959)), Value(1.0))}; invoke(t114828, NM(284), SITE(75960), t114829, uint32_t(9)); }); });
(void)({ const Value t114830 = P15_55618; ({ const Value t114831[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t114830, NM(113), SITE(75961), t114831, uint32_t(5)); }); });
(void)({ const Value t114832 = P15_55618; ({ const Value t114833[] = {TX(6733), Value(0.0), Value(3.17), Value(0.56)}; invoke(t114832, NM(39), SITE(75962), t114833, uint32_t(4)); }); });
bool fall3_55619 = (less(({ const Value t114834[] = {K_55615}; call(G.doyOf_468, undefined, t114834, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t114835[] = {K_55615}; call(G.doyOf_468, undefined, t114835, uint32_t(1)); }), Value(325.0), 0));
{ double e_55620 = 0.0;
for (; (e_55620 < 5.0); (e_55620 = (e_55620 + 1.0))) {
if (fall3_55619) {
(void)({ const Value t114837 = P15_55618; ({ const Value t114838[] = {Value((3.7 + (e_55620 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t114839 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t114839, double(i32(e_55620) & i32(1.0))); })}; invoke(t114837, NM(278), SITE(75963), t114838, uint32_t(5)); }); });
} else {
if ((e_55620 < 3.0)) {
{
(void)({ const Value t114840 = P15_55618; ({ const Value t114841[] = {Value((3.4 + (e_55620 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t114840, NM(113), SITE(75964), t114841, uint32_t(5)); }); });
(void)({ const Value t114842[] = {({ Obj* t114843 = object(2); copyInto(t114843, P15_55618); t114843->put(NM(262), Value(function(w8216, "disc", 5, {P15_55618}, 2))); Value{t114843}; }), Value((3.52 + (e_55620 * 1.15))), Value(0.78), Value(6.0), ({ Value t114844 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t114844, e_55620); }), Value(0.11)}; call(G.heap_790, undefined, t114842, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t114845 = P15_55618; ({ const Value t114846[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t114845, NM(275), SITE(75965), t114846, uint32_t(2)); }); });
(void)({ const Value t114847 = P15_55618; ({ const Value t114848[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_55618, NM(269), SITE(75966)), Value(0.9)}; invoke(t114847, NM(276), SITE(75967), t114848, uint32_t(3)); }); });
if (truthy(({ const Value t114849[] = {K_55615}; call(G.out_781, undefined, t114849, uint32_t(1)); }))) {
{
(void)({ const Value t114850[] = {K_55615, q2_55616, Value(2.2), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one2_783, undefined, t114850, uint32_t(4)); });
if (less(({ const Value t114851 = T5_55617; ({ const Value t114852[] = {Value(3.0)}; invoke(t114851, NM(158), SITE(75968), t114852, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114853[] = {K_55615, q2_55616, Value((-4.8)), made(SHAPE(231), {Value(1.0)}), Value(2.0)}; call(G.one2_783, undefined, t114853, uint32_t(5)); });
}
}
}
return undefined;
}
// again2 21270
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value o_56020 = c[0]; Value others_56021 = c[1]; 
Value l_56022 = ({ const Value t115779[] = {o_56020}; call(G.carried_855, undefined, t115779, uint32_t(1)); });
return ({ const bool t115782 = !!truthy(element(G.RARE_853, l_56022)); !t115782 ? Value(t115782) : ({ const Value t115780 = others_56021; ({ const Value t115781[] = {Value(function(w8302, "", 1, {o_56020, l_56022}, 2))}; invoke(t115780, NM(56), SITE(76505), t115781, uint32_t(1)); }); }); });
}
// bags 28221
Value w8499(const Call& c) { (void)c;     Value c2_56716 = c[0]; Value a2_56717 = c[1]; Value b_56718 = c[2]; Value y_56719 = c[3]; 
(void)({ const Value t117119 = c2_56716; ({ const Value t117120[] = {add(a2_56717, Value(0.1)), add(y_56719, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t117119, NM(245), SITE(77152), t117120, uint32_t(4)); }); });
(void)({ const Value t117121 = c2_56716; ({ const Value t117122[] = {add(a2_56717, Value(0.65)), add(y_56719, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t117121, NM(245), SITE(77153), t117122, uint32_t(4)); }); });
(void)({ const Value t117123 = c2_56716; ({ const Value t117124[] = {Value((num(b_56718) - 0.5)), add(y_56719, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t117123, NM(245), SITE(77154), t117124, uint32_t(4)); }); });
return Value(true);
}
// lag 30455
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57433 = c[0]; Value dz_57434 = c[1]; Value a2_57435 = c[2]; 
double u_57436 = (({ Value t119032 = ({ const Value t119031 = get(o_57433, NM(557), SITE(79172)); truthy(t119031) ? t119031 : Value(0.0); }); (num(t119032) * num(get(o_57433, NM(145), SITE(79173)))); }) * Jsign(num(dz_57434)));
return Value(((u_57436 < (-0.05)) ? (((-2.0) * u_57436) / num(a2_57435)) : 0.0));
}
// who 31600
Value w8765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58035 = c[0]; 
Value id_58036 = get(get(get(self, NM(4), SITE(80874)), NM(79), SITE(80875)), NM(50), SITE(80876)); Value W9_58037 = get(self, NM(457), SITE(80877));
(void)({ const double t120689 = 0.0; set(W9_58037, NM(55), Value(t120689), SITE(80878)); t120689; });
double all6_58038 = 0.0;
for (Walk t120690(l_58035); t120690.next();) { Value e_58040 = t120690.now();
{
double x_58041 = (truthy(({ const Value t120696 = element(e_58040, 4.0); !truthy(t120696) ? t120696 : Value(!truthy(({ const Value t120693 = e_58040; const Value t120694 = element(t120693, Value(4.0)); ({ const Value t120695[] = {get(self, NM(577), SITE(80880))}; call(t120694, t120693, t120695, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t120692 = element(e_58040, 1.0); (num(t120692) * num(({ const Value t120691[] = {element(e_58040, 0.0), id_58036, get(self, NM(577), SITE(80879))}; call(G.often_1161, undefined, t120691, uint32_t(3)); }))); }));
(void)({ const Value t120697 = W9_58037; ({ const Value t120698[] = {Value(x_58041)}; invoke(t120697, NM(2), SITE(80881), t120698, uint32_t(1)); }); });
(void)(all6_58038 = (all6_58038 + x_58041));
}
}
double a2_58039 = ({ Value t120700 = ({ const Value t120699 = self; invoke(t120699, NM(1305), SITE(80882), nullptr, uint32_t(0)); }); (num(t120700) * all6_58038); });
{ double i_58042 = 0.0;
for (; ({ double t120702 = i_58042; less(Value(t120702), lengthOf(l_58035, SITE(80883)), 0); }); (i_58042 = (i_58042 + 1.0))) {
if ((less(element(W9_58037, i_58042), Value(0.0), 1) && ((a2_58039 = ({ double t120703 = a2_58039; (t120703 - num(element(W9_58037, i_58042))); })) <= 0.0))) {
return element(l_58035, i_58042);
}
} }
return element(l_58035, 0.0);
}
// clear 32647
Value w8822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58506 = c[0]; Value v_58507 = c[1]; 
Value l_58508 = get(self, NM(204), SITE(83001));
{ double i_58509 = (num(lengthOf(l_58508, SITE(83002))) - 1.0);
for (; (i_58509 >= 0.0); (i_58509 = (i_58509 - 1.0))) {
{
Value o_58510 = element(l_58508, i_58509); double d_58511 = (num(get(o_58510, NM(78), SITE(83003))) - num(s2_58506));
if (truthy(({ const Value t122476 = ({ const Value t122475 = ({ const bool t122474 = less(get(o_58510, NM(145), SITE(83004)), Value(0.0), 0); t122474 ? Value(t122474) : get(o_58510, NM(553), SITE(83005)); }); truthy(t122475) ? t122475 : Value(less(get(o_58510, NM(54), SITE(83006)), Value(0.4), 0)); }); truthy(t122476) ? t122476 : get(o_58510, NM(765), SITE(83007)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(681), SITE(83008)), NM(132), SITE(83009))) && (d_58511 > (G.SIGHT_1165 + 20.0))) && less(v_58507, add(get(o_58510, NM(188), SITE(83010)), Value(2.0)), 1)) && ((d_58511 / (num(v_58507) - num(get(o_58510, NM(188), SITE(83011))))) < 6.0))) {
{
for (Walk t122477(l_58508); t122477.next();) { Value q2_58512 = t122477.now();
if (((((!equal(q2_58512, o_58510) && less(get(q2_58512, NM(145), SITE(83012)), Value(0.0), 1)) && less(get(q2_58512, NM(54), SITE(83013)), Value(0.5), 0)) && !truthy(get(q2_58512, NM(553), SITE(83014)))) && ({ double t122481 = std::fabs(({ Value t122478 = get(q2_58512, NM(78), SITE(83015)); (num(t122478) - num(get(o_58510, NM(78), SITE(83016)))); })); (t122481 < ({ double t122480 = ((num(({ Value t122479 = get(q2_58512, NM(59), SITE(83017)); add(t122479, get(o_58510, NM(59), SITE(83018))); })) / 2.0) + 12.0); (t122480 + ((num(v_58507) - num(get(o_58510, NM(188), SITE(83019)))) * 0.5)); })); }))) {
{
(void)({ const Value t122482 = l_58508; ({ const Value t122483[] = {Value(i_58509), Value(1.0)}; invoke(t122482, NM(344), SITE(83020), t122483, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t122484(l_58508); t122484.next();) { Value o_58513 = t122484.now();
{
(void)({ const double t122485 = 0.0; set(o_58513, NM(2), Value(t122485), SITE(83021)); t122485; });
if (truthy(({ const Value t122487 = ({ const bool t122486 = less(get(o_58513, NM(145), SITE(83022)), Value(0.0), 0); t122486 ? Value(t122486) : get(o_58513, NM(553), SITE(83023)); }); truthy(t122487) ? t122487 : Value(less(get(o_58513, NM(54), SITE(83024)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(581), SITE(83025)), Value(0.6), 1) || less(get(self, NM(2675), SITE(83026)), Value(7.0), 1))) {
{
if ((((less(get(o_58513, NM(78), SITE(83027)), s2_58506, 1) && less(get(self, NM(581), SITE(83028)), Value(0.6), 1)) && less(v_58507, get(o_58513, NM(188), SITE(83029)), 1)) && (({ double t122488 = (num(get(o_58513, NM(78), SITE(83030))) - num(s2_58506)); (t122488 / (num(v_58507) - num(get(o_58513, NM(188), SITE(83031))))); }) < 6.0))) {
(void)({ const double t122489 = 5.0; set(o_58513, NM(2), Value(t122489), SITE(83032)); t122489; });
}
continue;
}
}
double d_58514 = (num(get(o_58513, NM(78), SITE(83033))) - num(s2_58506));
if ((((d_58514 > 0.0) && less(v_58507, get(o_58513, NM(188), SITE(83034)), 1)) && ((d_58514 / (num(v_58507) - num(get(o_58513, NM(188), SITE(83035))))) < 6.0))) {
(void)({ const double t122490 = 5.0; set(o_58513, NM(2), Value(t122490), SITE(83036)); t122490; });
} else {
if (((std::fabs(d_58514) < ((num(({ Value t122491 = get(o_58513, NM(59), SITE(83037)); add(t122491, get(self, NM(59), SITE(83038))); })) / 2.0) + 9.0)) && ({ Value t122492 = get(o_58513, NM(2536), SITE(83039)); equal(t122492, ({ 0.0; undefined; })); }))) {
(void)({ const double t122496 = (((((d_58514 > 0.0) || ({ Value t122493 = get(o_58513, NM(188), SITE(83040)); less(t122493, add(v_58507, Value(4.0)), 1); })) && ({ Value t122494 = get(o_58513, NM(109), SITE(83041)); less(t122494, add(v_58507, Value(3.0)), 1); })) && ({ Value t122495 = get(o_58513, NM(2384), SITE(83042)); less(t122495, Value((num(v_58507) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_58513, NM(2), Value(t122496), SITE(83043)); t122496; });
}
}
}
}
return undefined;
}
// spines 36524
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value from3_58909 = c[0]; Value to2_58910 = c[1]; Value n3_58911 = c[2]; Value h4_58912 = c[3]; Value y_58913 = c[4]; 
Value s2_58914 = TX(2);
{ double i_58915 = 0.0;
for (; less(Value(i_58915), n3_58911, 0); (i_58915 = (i_58915 + 1.0))) {
{
double u_58916 = ({ double t123129 = i_58915; (t123129 / (num(n3_58911) - 1.0)); }); Value X_58917 = ({ const Value t123130[] = {from3_58909, to2_58910, Value(u_58916)}; call(G.mix3_257, undefined, t123130, uint32_t(3)); }); Value Y_58918 = ({ const Value t123131[] = {X_58917}; call(y_58913, undefined, t123131, uint32_t(1)); }); double H6_58919 = ({ Value t123134 = ({ const Value t123132[] = {Value(u_58916)}; call(h4_58912, undefined, t123132, uint32_t(1)); }); (num(t123134) * (0.8 + (0.4 * num(({ const Value t123133[] = {Value(i_58915), Value(77.0)}; call(G.hash_260, undefined, t123133, uint32_t(2)); }))))); }); double w_58920 = ((num(({ const Value t123135[] = {Value((num(to2_58910) - num(from3_58909)))}; call(G.abs3_1270, undefined, t123135, uint32_t(1)); })) / num(n3_58911)) * 0.62);
(void)(s2_58914 = ({ Value t123156 = s2_58914; add(t123156, glue({TX(260), ({ const Value t123136 = add(X_58917, Value(w_58920)); ({ const Value t123137[] = {Value(4.0)}; invoke(t123136, NM(195), SITE(83242), t123137, uint32_t(1)); }); }), TX(231), ({ const Value t123138 = Value((num(Y_58918) - 0.008)); ({ const Value t123139[] = {Value(4.0)}; invoke(t123138, NM(195), SITE(83243), t123139, uint32_t(1)); }); }), TX(462), ({ const Value t123140 = add(X_58917, Value(0.002)); ({ const Value t123141[] = {Value(4.0)}; invoke(t123140, NM(195), SITE(83244), t123141, uint32_t(1)); }); }), TX(231), ({ const Value t123142 = add(Y_58918, Value((H6_58919 * 0.6))); ({ const Value t123143[] = {Value(4.0)}; invoke(t123142, NM(195), SITE(83245), t123143, uint32_t(1)); }); }), TX(231), ({ const Value t123144 = Value((num(X_58917) - (H6_58919 * 0.62))); ({ const Value t123145[] = {Value(4.0)}; invoke(t123144, NM(195), SITE(83246), t123145, uint32_t(1)); }); }), TX(231), ({ const Value t123146 = add(Y_58918, Value(H6_58919)); ({ const Value t123147[] = {Value(4.0)}; invoke(t123146, NM(195), SITE(83247), t123147, uint32_t(1)); }); }), TX(462), ({ const Value t123148 = Value((num(X_58917) - (w_58920 * 0.9))); ({ const Value t123149[] = {Value(4.0)}; invoke(t123148, NM(195), SITE(83248), t123149, uint32_t(1)); }); }), TX(231), ({ const Value t123150 = add(Y_58918, Value((H6_58919 * 0.3))); ({ const Value t123151[] = {Value(4.0)}; invoke(t123150, NM(195), SITE(83249), t123151, uint32_t(1)); }); }), TX(231), ({ const Value t123152 = Value((num(X_58917) - w_58920)); ({ const Value t123153[] = {Value(4.0)}; invoke(t123152, NM(195), SITE(83250), t123153, uint32_t(1)); }); }), TX(231), ({ const Value t123154 = Value((num(Y_58918) - 0.008)); ({ const Value t123155[] = {Value(4.0)}; invoke(t123154, NM(195), SITE(83251), t123155, uint32_t(1)); }); }), TX(3766)})); }));
}
} }
return s2_58914;
}
// function 36922
Value w9012(const Call& c) { (void)c;     Value p_58961 = c[0]; 
return element(p_58961, 1.0);
}
// paved 37291
Value w9024(const Call& c) { (void)c;     Value q2_59006 = c[0]; Value side7_59007 = c[1]; 
return (less(side7_59007, Value(0.0), 0) ? get(q2_59006, NM(363), SITE(83343)) : get(q2_59006, NM(1344), SITE(83344)));
}
// bays 37510
Value w9064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59191 = c[0]; Value b_59192 = c[1]; Value side7_59193 = c[2]; 
Value out10_59194 = Value(array());
for (Walk t123665(listed({listed({Value(G.SPOT_1325), Value(false)}), listed({Value(G.TOWN2_1319), Value(true)})})); t123665.next();) { const Value t123666 = listOf(t123665.now()); Value G17_59195 = element(t123666, 0.0); Value town2_59196 = element(t123666, 1.0);
{ double n3_59197 = std::floor(((num(a2_59191) - 40.0) / num(G17_59195)));
for (; ({ double t123668 = (n3_59197 * num(G17_59195)); less(Value(t123668), add(b_59192, Value(40.0)), 0); }); (n3_59197 = (n3_59197 + 1.0))) {
{
Value q2_59198 = ({ const Value t123669 = self; ({ const Value t123670[] = {Value(n3_59197), side7_59193, town2_59196}; invoke(t123669, NM(975), SITE(83610), t123670, uint32_t(3)); }); });
if (truthy(({ const Value t123672 = ({ const Value t123671 = q2_59198; !truthy(t123671) ? t123671 : Value(less(get(q2_59198, NM(127), SITE(83611)), a2_59191, 1)); }); !truthy(t123672) ? t123672 : Value(less(get(q2_59198, NM(126), SITE(83612)), b_59192, 0)); }))) {
(void)({ const Value t123673 = out10_59194; ({ const Value t123674[] = {q2_59198}; invoke(t123673, NM(2), SITE(83613), t123674, uint32_t(1)); }); });
}
}
} }
}
return out10_59194;
}
// verge 37564
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value d_59227 = c[0]; 
return ({ const Value t123748[] = {d_59227, Value(G.SIDE4_1349)}; call(G.edge_1354, undefined, t123748, uint32_t(2)); });
}
// hash2 37785
Value w9103(const Call& c) { (void)c;     Value l_59307 = restArgs(c, 0); 
double h4_59308 = 2166136261.0;
for (Walk t123905(l_59307); t123905.next();) { Value v_59309 = t123905.now();
{
(void)(h4_59308 = ({ double t123906 = h4_59308; double(i32(t123906) ^ i32((double(i32((num(v_59309) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_59308 = Jimul(({ double t123907 = h4_59308; double(i32(t123907) ^ i32(double(u32(h4_59308) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_59308 = ({ double t123908 = h4_59308; double(i32(t123908) ^ i32(double(u32(h4_59308) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_59308) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lit4 38350
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value K_59400 = c[0]; Value T5_59401 = c[1]; Value n3_59402 = c[2]; Value t124340 = c[3]; if (t124340.undef()) t124340 = G.GLASS4_1401; Value q2_59403 = t124340; 
return ({ const Value t124341 = K_59400; ({ const Value t124342[] = {({ const Value t124343 = T5_59401; ({ const Value t124344[] = {q2_59403}; invoke(t124343, NM(794), SITE(84173), t124344, uint32_t(1)); }); }), G.WARM8_1402, Value((0.85 * num(({ const Value t124345 = get(K_59400, NM(192), SITE(84174)); ({ const Value t124346[] = {Value((0.2 + (0.3 * num(n3_59402)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t124345, NM(132), SITE(84175), t124346, uint32_t(4)); }); }))))}; invoke(t124341, NM(264), SITE(84176), t124342, uint32_t(3)); }); });
}
// function 40199
Value w9290(const Call& c) { (void)c;     Value a2_60102 = c[0]; 
return ({ const Value t126808 = a2_60102; ({ const Value t126809[] = {Value(1.0)}; invoke(t126808, NM(581), SITE(85951), t126809, uint32_t(1)); }); });
}
// function 44828
static Sleeper g9377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60348 = c[0]; 
Value a2_60349 = ({ const Value t128393 = S37_60348; ({ const Value t128394[] = {({ const Value t128395 = S37_60348; ({ const Value t128396[] = {TX(1042), TX(996), TX(1219)}; invoke(t128395, NM(1063), SITE(87088), t128396, uint32_t(3)); }); }), TX(13)}; invoke(t128393, NM(1064), SITE(87089), t128394, uint32_t(2)); }); });
(void)({ const Value t128397 = TX(6980); set(a2_60349, NM(169), t128397, SITE(87090)); t128397; });
Value c2_60350 = ({ const Value t128398 = S37_60348; ({ const Value t128399[] = {TX(1558), add(get(S37_60348, NM(7), SITE(87091)), Value(0.9)), get(S37_60348, NM(139), SITE(87092))}; invoke(t128398, NM(684), SITE(87093), t128399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128400 = a2_60349; ({ const Value t128401[] = {get(S37_60348, NM(7), SITE(87094)), get(S37_60348, NM(139), SITE(87095))}; invoke(t128400, NM(1062), SITE(87096), t128401, uint32_t(2)); }); })});
(void)({ const double t128402 = 1.0; set(a2_60349, NM(145), Value(t128402), SITE(87097)); t128402; });
{ double i_60351 = 0.0;
for (; (i_60351 < 6.0); (i_60351 = (i_60351 + 1.0))) {
{
(void)(co_await Each{({ const Value t128404 = a2_60349; ({ const Value t128405[] = {TX(1138), ({ const Value t128406 = S37_60348; ({ const Value t128407[] = {Value(3.0), Value(7.0)}; invoke(t128406, NM(146), SITE(87098), t128407, uint32_t(2)); }); })}; invoke(t128404, NM(1066), SITE(87099), t128405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128408 = a2_60349; ({ const Value t128409[] = {({ const Value t128410 = S37_60348; ({ const Value t128411[] = {TX(69), TX(68), TX(1086), TX(998)}; invoke(t128410, NM(1063), SITE(87100), t128411, uint32_t(4)); }); }), ({ const Value t128412 = S37_60348; ({ const Value t128413[] = {Value(2.0), Value(5.0)}; invoke(t128412, NM(146), SITE(87101), t128413, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128408, NM(1066), SITE(87102), t128409, uint32_t(3)); }); })});
}
} }
(void)({ const bool t128414 = true; set(c2_60350, NM(1070), Value(t128414), SITE(87103)); t128414; });
(void)(co_await Each{({ const Value t128415 = a2_60349; ({ const Value t128416[] = {TX(1114), Value(2.0)}; invoke(t128415, NM(1066), SITE(87104), t128416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128417 = a2_60349; ({ const Value t128418[] = {Value(1.0)}; invoke(t128417, NM(581), SITE(87105), t128418, uint32_t(1)); }); })});
co_return undefined;
}
Value w9377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 46029
static Sleeper g9440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_60560 = c[0]; 
Value P15_60561 = get(get(self, NM(1015), SITE(87829)), NM(1071), SITE(87830)); Value R5_60562 = get(get(self, NM(1015), SITE(87831)), NM(446), SITE(87832));
(void)(co_await Each{({ const Value t129360 = self; ({ const Value t129361[] = {({ const Value t129362 = get(P15_60561, NM(1005), SITE(87833)); !t129362.none() ? t129362 : Value(0.0); }), get(G.Z2_1538, NM(367), SITE(87834)), o_60560}; invoke(t129360, NM(1062), SITE(87835), t129361, uint32_t(3)); }); })});
if (truthy(R5_60562)) {
{
(void)({ const Value t129363 = get(self, NM(766), SITE(87836)); ({ const Value t129364[] = {TX(1467), Value((-22.0)), self}; invoke(t129363, NM(1048), SITE(87837), t129364, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129365 = self; ({ const Value t129366[] = {get(get(R5_60562, NM(254), SITE(87838)), NM(110), SITE(87839)), add(get(G.IN_1397, NM(653), SITE(87840)), Value(0.1)), ({ Obj* t129367 = object(2); copyInto(t129367, o_60560); t129367->put(NM(458), Value(true)); Value{t129367}; })}; invoke(t129365, NM(1062), SITE(87841), t129366, uint32_t(3)); }); })});
}
}
(void)({ const bool t129368 = true; set(self, NM(1070), Value(t129368), SITE(87842)); t129368; });
co_return undefined;
}
Value w9440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 49142
Value w9807(const Call& c) { (void)c;     Value i_61918 = c[0]; 
return Value(equal(get(i_61918, NM(57), SITE(90450)), TX(65)));
}
// function 49217
Value w9832(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0];   
return Value((num(o_62002) - 0.3));
}
// pit3 49284
Value w9848(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_62015 = c.fn->held_()[0]; const Value out10_62016 = c.fn->held_()[1]; const Value area5_62025 = c.fn->held_()[2];  Value k_62094 = c[0]; Value X_62095 = c[1]; Value o_62096 = c[2]; Value B13_62097 = c[3]; Value t132974 = c[4]; if (t132974.undef()) t132974 = Value(object()); Value more8_62098 = t132974; 
const Value t132975 = listOf(f1787(B13_62097)); Value len2_62099 = element(t132975, 0.0); Value wide4_62100 = element(t132975, 1.0); Value q2_62101 = ({ Obj* t132976 = object(15); t132976->put(NM(164), k_62094); t132976->put(NM(141), Value(({ double t132977 = (num(j_62015) * 16.0); (t132977 + Jmod(num(lengthOf(out10_62016, SITE(90665))), 16.0)); }))); t132976->put(NM(78), X_62095); t132976->put(NM(7), Value((-num(o_62096)))); t132976->put(NM(59), len2_62099); t132976->put(NM(4), wide4_62100); t132976->put(NM(644), B13_62097); t132976->put(NM(127), B13_62097); t132976->put(NM(554), Value((-1.0))); t132976->put(NM(1243), Value(0.5)); t132976->put(NM(137), Value((40.0 * num(({ const Value t132978 = self; ({ const Value t132979[] = {Value(212.0), j_62015, lengthOf(out10_62016, SITE(90666))}; invoke(t132978, NM(203), SITE(90667), t132979, uint32_t(3)); }); }))))); t132976->put(NM(128), Value(0.0)); t132976->put(NM(159), Value(0.0)); t132976->put(NM(247), Value(0.0)); copyInto(t132976, more8_62098); Value{t132976}; }); Value f3_62102 = (equal(k_62094, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_62094, Value(1.0)) ? get(q2_62101, NM(247), SITE(90668)) : (equal(k_62094, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_62101, NM(247), SITE(90669)))))) : ({ const Value t132983 = ({ Value t132982 = ({ const Value t132980 = self; ({ const Value t132981[] = {X_62095}; invoke(t132980, NM(1448), SITE(90670), t132981, uint32_t(1)); }); }); element(t132982, (num(k_62094) - 3.0)); }); ({ const Value t132984[] = {Value(function(w9849, "", 1, {q2_62101}, 2))}; invoke(t132983, NM(16), SITE(90671), t132984, uint32_t(1)); }); }))));
(void)({ Value t132987 = ({ const Value t132985 = f1788(q2_62101, MISSING); ({ const Value t132986[] = {Value(function(w9850, "", 1, {X_62095, o_62096}, 2))}; invoke(t132985, NM(16), SITE(90672), t132986, uint32_t(1)); }); }); f9837(t132987, f3_62102, made(SHAPE(1574), {Value((less(k_62094, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_62094, Value(1.0)) ? 1.0 : 0.0)), q2_62101}), out10_62016); });
return undefined;
}
// shore6 49291
Value f9852(double k_62111, double X_62112, double l_62113, double d_62114, double side7_62115, Value h4_62116, Value more8_62117, Value near13_62028, Value far7_62029, Value pit3_62034) { 
double v_62118 = (less(({ const Value t133002[] = {Value(24.0)}; call(h4_62116, undefined, t133002, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L3_62119 = (l_62113 / 2.0); Value o_62120 = ({ const Value t133003 = ((side7_62115 > 0.0) ? near13_62028 : far7_62029); ({ const Value t133004[] = {Value((X_62112 + L3_62119))}; call(t133003, undefined, t133004, uint32_t(1)); }); }); double at15_62121 = (side7_62115 * 0.06);
(void)({ const Value t133005[] = {Value(k_62111), Value((X_62112 + L3_62119)), o_62120, listed({Value(at15_62121), Value(0.0), Value((d_62114 * 0.9)), Value((L3_62119 * 0.52)), Value(at15_62121), Value(((v_62118 * L3_62119) * 0.52)), Value((d_62114 * (0.45 + (0.4 * num(({ const Value t133006[] = {Value(25.0)}; call(h4_62116, undefined, t133006, uint32_t(1)); })))))), Value((L3_62119 * 0.34)), Value(at15_62121), Value((((-v_62118) * L3_62119) * 0.46)), Value((d_62114 * (0.5 + (0.35 * num(({ const Value t133007[] = {Value(26.0)}; call(h4_62116, undefined, t133007, uint32_t(1)); })))))), Value((L3_62119 * 0.3)), Value(at15_62121), Value(((v_62118 * L3_62119) * 0.8)), Value((d_62114 * 0.4)), Value((L3_62119 * 0.17))}), ({ Obj* t133008 = object(2); t133008->put(NM(208), Value(1.0)); copyInto(t133008, more8_62117); Value{t133008}; })}; call(pit3_62034, undefined, t133005, uint32_t(5)); });
return undefined;
}
// h4 49400
Value w9870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_62217 = c.fn->held_()[0]; const Value i_62220 = c.fn->held_()[1];  Value q2_62223 = c[0]; 
return ({ const Value t133215 = self; ({ const Value t133216[] = {add(Value(230.0), q2_62223), ({ const Value t133217[] = {Value((num(X_62217) * 2.0))}; call(G.round5_1600, undefined, t133217, uint32_t(1)); }), i_62220}; invoke(t133215, NM(203), SITE(90707), t133216, uint32_t(3)); }); });
}
// fb 49662
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value x_62483 = c[0]; Value y_62484 = c[1]; 
return ({ const Value t133593[] = {G.F3_1624, x_62483, y_62484}; call(G.read2_1631, undefined, t133593, uint32_t(3)); });
}
// put 51530
Value w10011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_63233 = c[0]; Value t134915 = c[1]; if (t134915.undef()) t134915 = Value(false); Value at15_63234 = t134915; 
(void)({ const Value t134916 = (truthy(element(G.WEATHERS_1696, choice_63233)) ? choice_63233 : Value(0.0)); set(self, NM(2962), t134916, SITE(91537)); t134916; });
if (({ Value t134917 = get(self, NM(2962), SITE(91538)); equal(t134917, Value(G.RANDOM_1698)); })) {
{
(void)({ const double t134918 = 0.0; set(self, NM(2969), Value(t134918), SITE(91539)); t134918; });
(void)({ const double t134919 = 3.0; set(self, NM(526), Value(t134919), SITE(91540)); t134919; });
if (truthy(at15_63234)) {
(void)({ const Value t134920 = self; ({ const Value t134921[] = {TX(7085), Value(0.0)}; invoke(t134920, NM(391), SITE(91541), t134921, uint32_t(2)); }); });
}
(void)({ const double t134922 = (truthy(at15_63234) ? 1.0 : 20.0); set(self, NM(2970), Value(t134922), SITE(91542)); t134922; });
return undefined;
}
}
(void)({ const Value t134923 = self; ({ const Value t134924[] = {(({ Value t134926 = get(self, NM(2962), SITE(91545)); equal(t134926, Value(G.LIVE2_1697)); }) ? (truthy(get(self, NM(942), SITE(91543))) ? TX(7086) : TX(3294)) : ({ Value t134925 = G.WEATHERS_1696; element(t134925, get(self, NM(2962), SITE(91544))); })), Value((truthy(at15_63234) ? 0.0 : 9.0))}; invoke(t134923, NM(391), SITE(91546), t134924, uint32_t(2)); }); });
if (!truthy(at15_63234)) {
(void)({ const Value t134928 = add(({ const Value t134927 = get(self, NM(2953), SITE(91547)); truthy(t134927) ? t134927 : Value(0.0); }), Value(1.0)); set(self, NM(2953), t134928, SITE(91548)); t134928; });
}
return undefined;
}
// rgb5 56715
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65650 = c[0]; Value a2_65651 = c[1]; Value b_65652 = c[2]; 
double l_65653 = Jpow(num(({ Value t140752 = add(L3_65650, Value((0.3963377774 * num(a2_65651)))); add(t140752, Value((0.2158037573 * num(b_65652)))); })), 3.0); double m3_65654 = Jpow(({ double t140753 = (num(L3_65650) - (0.1055613458 * num(a2_65651))); (t140753 - (0.0638541728 * num(b_65652))); }), 3.0); double s2_65655 = Jpow(({ double t140754 = (num(L3_65650) - (0.0894841775 * num(a2_65651))); (t140754 - (1.291485548 * num(b_65652))); }), 3.0);
return listed({({ const Value t140755[] = {Value((((4.0767416621 * l_65653) - (3.3077115913 * m3_65654)) + (0.2309699292 * s2_65655)))}; call(G.s8_1906, undefined, t140755, uint32_t(1)); }), ({ const Value t140756[] = {Value(((((-1.2684380046) * l_65653) + (2.6097574011 * m3_65654)) - (0.3413193965 * s2_65655)))}; call(G.s8_1906, undefined, t140756, uint32_t(1)); }), ({ const Value t140757[] = {Value(((((-0.0041960863) * l_65653) - (0.7034186147 * m3_65654)) + (1.707614701 * s2_65655)))}; call(G.s8_1906, undefined, t140757, uint32_t(1)); })});
}
// at15 58009
Value f10505(double i_66123, double d_66124, double n3_66120, double w_66121, Value s2_66117) { Globals& G = *now_; 
double u_66125 = (i_66123 / n3_66120); double y_66126 = (0.055 + (0.93 * Jpow(u_66125, 0.93)));
return listed({Value(((w_66121 * Jpow((1.0 - u_66125), 0.86)) * (0.78 + (0.44 * num(({ const Value t141798[] = {s2_66117, Value(i_66123), Value(d_66124)}; call(G.hash_260, undefined, t141798, uint32_t(3)); })))))), Value(y_66126)});
}
// lakeferry 63103
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_66475 = c[0]; Value i_66476 = c[1]; Value T5_66477 = c[2]; 
for (Walk t142482(listed({Value(0.0), Value(1.0)})); t142482.next();) { Value e_66478 = t142482.now();
{
(void)({ const Value t142483 = get(K_66475, NM(160), SITE(96997)); invoke(t142483, NM(35), SITE(96998), nullptr, uint32_t(0)); });
Value A3_66479 = ({ const Value t142484[] = {K_66475, i_66476, ({ Obj* t142485 = object(2); copyInto(t142485, T5_66477); t142485->put(NM(158), Value(function(w10564, "r", 1, {T5_66477, e_66478}, 2))); Value{t142485}; }), Value((truthy(e_66478) ? 5.0 : 5.4)), Value(680.0), Value(({ double t142486 = Jmax(150.0, num(get(i_66476, NM(139), SITE(96999)))); (t142486 + (num(e_66478) * 34.0)); }))}; call(G.afloat2_2040, undefined, t142484, uint32_t(6)); });
if (truthy(A3_66479)) {
{
Value P15_66481 = ({ Value t142488 = get(A3_66479, NM(562), SITE(97000)); f139(K_66475, t142488, made(SHAPE(231), {Value(({ Value t142487 = get(A3_66479, NM(145), SITE(97001)); (num(t142487) * (truthy(e_66478) ? (-1.0) : 1.0)); }))})); }); Value w_66482 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_66478)) {
{
(void)({ const Value t142489 = P15_66481; ({ const Value t142490[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t142489, NM(275), SITE(97002), t142490, uint32_t(2)); }); });
(void)({ const Value t142491 = P15_66481; ({ const Value t142492[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t142491, NM(276), SITE(97003), t142492, uint32_t(3)); }); });
(void)({ const Value t142493 = P15_66481; ({ const Value t142494[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_66482}; invoke(t142493, NM(275), SITE(97004), t142494, uint32_t(2)); }); });
(void)({ const Value t142495 = P15_66481; ({ const Value t142496[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_66476, NM(137), SITE(97005)), Value(4.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142495, NM(284), SITE(97006), t142496, uint32_t(10)); }); });
(void)({ const Value t142497 = get(K_66475, NM(160), SITE(97007)); invoke(t142497, NM(40), SITE(97008), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t142498[] = {K_66475, P15_66481, Value((-26.0)), Value(40.0)}; call(G.wake3_2041, undefined, t142498, uint32_t(4)); });
(void)({ const Value t142499 = P15_66481; ({ const Value t142500[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_66482}; invoke(t142499, NM(275), SITE(97009), t142500, uint32_t(2)); }); });
(void)({ const Value t142501 = P15_66481; ({ const Value t142502[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_66479, NM(265), SITE(97010))))))}; invoke(t142501, NM(276), SITE(97011), t142502, uint32_t(3)); }); });
(void)({ const Value t142503 = P15_66481; ({ const Value t142504[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_66482}; invoke(t142503, NM(113), SITE(97012), t142504, uint32_t(5)); }); });
(void)({ const Value t142505 = P15_66481; ({ const Value t142506[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_66476, NM(137), SITE(97013)), made(SHAPE(455), {Value(1.0)})}; invoke(t142505, NM(284), SITE(97014), t142506, uint32_t(10)); }); });
(void)({ const Value t142507 = P15_66481; ({ const Value t142508[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_66482}; invoke(t142507, NM(113), SITE(97015), t142508, uint32_t(5)); }); });
(void)({ const Value t142509 = P15_66481; ({ const Value t142510[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_66476, NM(137), SITE(97016)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142509, NM(284), SITE(97017), t142510, uint32_t(10)); }); });
(void)({ const Value t142511 = P15_66481; ({ const Value t142512[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_66482}; invoke(t142511, NM(275), SITE(97018), t142512, uint32_t(2)); }); });
(void)({ const Value t142513 = P15_66481; ({ const Value t142514[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t142513, NM(113), SITE(97019), t142514, uint32_t(5)); }); });
(void)({ const Value t142515 = P15_66481; ({ const Value t142516[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_66481, NM(269), SITE(97020)), Value(0.9)}; invoke(t142515, NM(276), SITE(97021), t142516, uint32_t(3)); }); });
if ((less(get(get(K_66475, NM(192), SITE(97022)), NM(378), SITE(97023)), Value((-2.0)), 1) && less(get(get(K_66475, NM(151), SITE(97024)), NM(134), SITE(97025)), Value(0.2), 0))) {
{ double q2_66483 = 0.0;
for (; (q2_66483 < 8.0); (q2_66483 = (q2_66483 + 1.0))) {
(void)({ const Value t142518 = P15_66481; ({ const Value t142519[] = {Value(((-16.0) + (q2_66483 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t142520 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t142520, Jmod(q2_66483, 3.0)); }), Value(false)}; invoke(t142518, NM(113), SITE(97026), t142519, uint32_t(6)); }); });
} }
}
(void)({ const Value t142521[] = {K_66475, P15_66481, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_471, undefined, t142521, uint32_t(5)); });
}
}
(void)({ const Value t142522 = get(K_66475, NM(160), SITE(97027)); invoke(t142522, NM(40), SITE(97028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63806
Value w10630(const Call& c) { (void)c;   const Value K_66935 = c.fn->held_()[0]; const Value X_66938 = c.fn->held_()[1]; const Value i_66936 = c.fn->held_()[2]; const double dir_66937 = num(c.fn->held_()[3]);  const Value t143783 = listOf(c[0]); Value z_66941 = element(t143783, 0.0); Value h4_66942 = element(t143783, 1.0); 
return listed({z_66941, add(({ const Value t143784 = get(K_66935, NM(79), SITE(97838)); ({ const Value t143785[] = {f10629(z_66941, i_66936, dir_66937), z_66941}; invoke(t143784, NM(54), SITE(97839), t143785, uint32_t(2)); }); }), h4_66942)});
}
// P15 64049
Value f10653(Value l_67061, Value f3_67062, Value c2_67035, Value x_67057, double d_67036, double m3_67059, Value y_67058, Value K_67033) { 
(void)({ const Value t144209 = c2_67035; invoke(t144209, NM(180), SITE(98085), nullptr, uint32_t(0)); });
(void)({ const Value t144210 = l_67061; ({ const Value t144211[] = {Value(function(w10654, "", 2, {c2_67035, x_67057, Value(d_67036), Value(m3_67059), y_67058}, 2))}; invoke(t144210, NM(21), SITE(98086), t144211, uint32_t(1)); }); });
(void)({ const Value t144212 = c2_67035; invoke(t144212, NM(185), SITE(98087), nullptr, uint32_t(0)); });
(void)({ const Value t144213 = f3_67062; set(c2_67035, NM(27), t144213, SITE(98088)); t144213; });
(void)({ const Value t144214 = c2_67035; invoke(t144214, NM(182), SITE(98089), nullptr, uint32_t(0)); });
(void)({ const Value t144215 = get(K_67033, NM(269), SITE(98090)); set(c2_67035, NM(179), t144215, SITE(98091)); t144215; });
(void)({ const double t144216 = ((m3_67059 > 2.5) ? 1.0 : 0.7); set(c2_67035, NM(183), Value(t144216), SITE(98092)); t144216; });
(void)({ const Value t144217 = c2_67035; invoke(t144217, NM(184), SITE(98093), nullptr, uint32_t(0)); });
return undefined;
}
// snow 64137
Value w10663(const Call& c) { (void)c;     Value e_67106 = c[0]; 
return Value((less(get(e_67106, NM(358), SITE(98164)), Value(0.5), 1) && less(get(e_67106, NM(224), SITE(98165)), Value(0.6), 0)));
}
// function 64260
Value w10689(const Call& c) { (void)c;     Value R5_67228 = c[0]; 
return Value((truthy(get(R5_67228, NM(1415), SITE(98310))) ? 1.0 : 0.0));
}
// day3 65293
Value w10800(const Call& c) { (void)c;     Value e_67701 = c[0]; 
return Value(less(get(e_67701, NM(224), SITE(98879)), Value(0.6), 0));
}
// trailerRibs 65944
Value w10875(const Call& c) { (void)c;     Value a2_67985 = c[0]; Value b_67986 = c[1]; Value n3_67987 = c[2]; Value y02_67988 = c[3]; Value y12_67989 = c[4]; 
return ({ const Value t145980 = ({ const Value t145978 = global(NM(175), SITE(99137)); ({ const Value t145979[] = {made(SHAPE(12), {n3_67987}), Value(function(w10876, "", 2, {a2_67985, b_67986, n3_67987, y02_67988, y12_67989}, 2))}; invoke(t145978, NM(131), SITE(99138), t145979, uint32_t(2)); }); }); ({ const Value t145981[] = {TX(2)}; invoke(t145980, NM(17), SITE(99139), t145981, uint32_t(1)); }); });
}
// patrol 67155
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_68561 = c[0]; Value q2_68562 = c[1]; Value T5_68563 = c[2]; 
Value fast_68564 = ({ const Value t147928 = ({ const Value t147926 = get(get(K_68561, NM(151), SITE(100399)), NM(497), SITE(100400)); !truthy(t147926) ? t147926 : Value(({ double t147925 = (num(get(K_68561, NM(188), SITE(100401))) * 3.6); (t147925 > (num(get(get(K_68561, NM(151), SITE(100402)), NM(497), SITE(100403))) * 1.12)); })); }); !truthy(t147928) ? t147928 : Value((std::fabs(({ Value t147927 = get(K_68561, NM(78), SITE(100404)); (num(t147927) - num(get(q2_68562, NM(78), SITE(100405)))); })) < 130.0)); });
(void)({ const Value t147929 = K_68561; ({ const Value t147930[] = {made(SHAPE(1690), {(truthy(get(G.CARS_1035, NM(3072), SITE(100406))) ? TX(7648) : TX(637)), get(q2_68562, NM(78), SITE(100407)), Value(1.0), Value(0.0), Value(4.7), TX(598), TX(596), TX(622), Value(true), Value(0.0), fast_68564, Value(1.0)}), get(q2_68562, NM(139), SITE(100408)), get(get(K_68561, NM(150), SITE(100409)), NM(42), SITE(100410))}; invoke(t147929, NM(1513), SITE(100411), t147930, uint32_t(3)); }); });
const Value t147931 = K_68561; needObject(t147931); Value c2_68565 = get(t147931, NM(160), SITE(100412)); Value P15_68566 = ({ const Value t147932[] = {K_68561, q2_68562, T5_68563}; call(G.straight_2202, undefined, t147932, uint32_t(3)); });
if (!truthy(get(G.CARS_1035, NM(3072), SITE(100413)))) {
(void)({ const Value t147933 = P15_68566; ({ const Value t147934[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t147935 = T5_68563; ({ const Value t147936[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t147935, NM(182), SITE(100414), t147936, uint32_t(1)); }); }), Value(false)}; invoke(t147933, NM(113), SITE(100415), t147934, uint32_t(6)); }); });
}
if (truthy(fast_68564)) {
(void)({ const Value t147937[] = {K_68561, ({ const Value t147938 = P15_68566; ({ const Value t147939[] = {Value((-0.4))}; invoke(t147938, NM(114), SITE(100416), t147939, uint32_t(1)); }); }), ({ const Value t147940 = P15_68566; ({ const Value t147941[] = {Value(1.5)}; invoke(t147940, NM(271), SITE(100417), t147941, uint32_t(1)); }); }), Value((5.0 * num(get(T5_68563, NM(265), SITE(100418))))), ((Jmod((num(get(K_68561, NM(154), SITE(100419))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2166, undefined, t147937, uint32_t(6)); });
}
(void)({ c2_68565; undefined; });
(void)({ const Value t147942 = K_68561; ({ const Value t147943[] = {Value((num(get(q2_68562, NM(78), SITE(100420))) - 3.4)), get(q2_68562, NM(139), SITE(100421)), made(SHAPE(1691), {TX(7649), TX(7650), TX(7651), Value(2.0), TX(631), TX(68), Value((-1.0))})}; invoke(t147942, NM(157), SITE(100422), t147943, uint32_t(3)); }); });
return undefined;
}
// day5 69178
Value w11106(const Call& c) { (void)c;     Value e_69102 = c[0]; 
return Value(less(get(e_69102, NM(224), SITE(100966)), Value(0.6), 0));
}
// shed 69493
Value w11143(const Call& c) { (void)c;     Value P15_69262 = c[0]; Value a2_69263 = c[1]; Value b_69264 = c[2]; Value w_69265 = c[3]; Value h4_69266 = c[4]; Value q2_69267 = c[5]; Value roof5_69268 = c[6]; Value t149155 = c[7]; if (t149155.undef()) t149155 = Value(false); Value open11_69269 = t149155; 
(void)({ const Value t149156 = P15_69262; ({ const Value t149157[] = {a2_69263, b_69264, w_69265, h4_69266, q2_69267}; invoke(t149156, NM(113), SITE(101118), t149157, uint32_t(5)); }); });
(void)({ const Value t149158 = P15_69262; ({ const Value t149159[] = {listed({listed({Value((num(a2_69263) - 0.8)), Value((num(add(b_69264, h4_69266)) - 0.1))}), listed({add(a2_69263, Value((num(w_69265) / 2.0))), ({ Value t149160 = add(b_69264, h4_69266); add(t149160, Value((num(w_69265) * 0.16))); })}), listed({add(add(a2_69263, w_69265), Value(0.8)), Value((num(add(b_69264, h4_69266)) - 0.1))})}), ({ const Value t149161 = P15_69262; ({ const Value t149162[] = {roof5_69268}; invoke(t149161, NM(279), SITE(101119), t149162, uint32_t(1)); }); })}; invoke(t149158, NM(275), SITE(101120), t149159, uint32_t(2)); }); });
if (truthy(open11_69269)) {
(void)({ const Value t149163 = P15_69262; ({ const Value t149164[] = {add(a2_69263, Value((num(w_69265) * 0.12))), b_69264, Value((num(w_69265) * 0.76)), Value((num(h4_69266) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t149163, NM(113), SITE(101121), t149164, uint32_t(5)); }); });
}
return undefined;
}
// function 69537
Value w11146(const Call& c) { (void)c;   const double x_69287 = num(c.fn->held_()[0]); const double d_69286 = num(c.fn->held_()[1]);  const Value t149257 = listOf(c[0]); Value a2_69293 = element(t149257, 0.0); Value b_69294 = element(t149257, 1.0); 
return listed({Value((x_69287 + (num(a2_69293) * d_69286))), Value((num(b_69294) - 0.4))});
}
// wob 70553
double f11238(double q2_69902, Value s2_69883, Box* e_69892) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t151028[] = {s2_69883, e_69892->v, Value(q2_69902)}; call(G.hash_260, undefined, t151028, uint32_t(3)); })) - 0.5));
}
// flock 70959
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_70191 = c[0]; Value q2_70192 = c[1]; Value k_70193 = c[2]; Value n3_70194 = c[3]; Value wide4_70195 = c[4]; Value t151761 = c[5]; if (t151761.undef()) t151761 = Value(object()); Value o_70196 = t151761; 
{ Box* e_70197 = box(Value(0.0));
for (bool t151762 = false;; t151762 = true) { if (t151762) { e_70197 = box(e_70197->v); (e_70197->v = Value((num(e_70197->v) + 1.0)));
 } if (!less(e_70197->v, n3_70194, 0)) break;
{
double t_70199 = ({ double t151764 = ({ Value t151763 = get(K_70191, NM(154), SITE(102697)); (num(t151763) * (0.1 + (0.06 * num(f11291(1.0, q2_70192, e_70197))))); }); (t151764 + (num(f11291(2.0, q2_70192, e_70197)) * 9.0)); });
(void)({ const Value t151765 = K_70191; ({ const Value t151766[] = {(truthy(({ const Value t151767 = get(o_70196, NM(486), SITE(102699)); !truthy(t151767) ? t151767 : e_70197->v; })) ? get(o_70196, NM(486), SITE(102698)) : k_70193), ({ Value t151769 = get(q2_70192, NM(78), SITE(102700)); add(t151769, Value(((((num(({ Value t151768 = add(e_70197->v, Value(0.5)); add(t151768, Value((0.6 * (num(f11291(3.0, q2_70192, e_70197)) - 0.5)))); })) / num(n3_70194)) - 0.5) * 2.0) * num(wide4_70195)))); }), get(q2_70192, NM(139), SITE(102701)), made(SHAPE(1717), {Value((less(f11291(4.0, q2_70192, e_70197), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_70196, NM(553), SITE(102702))) ? Value(0.0) : ({ const Value t151770[] = {Value(std::sin(t_70199)), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t151770, uint32_t(3)); })), ({ double t151772 = ({ Value t151771 = get(K_70191, NM(154), SITE(102703)); (num(t151771) * num(add(Value(1.0), f11291(5.0, q2_70192, e_70197)))); }); add(Value(t151772), e_70197->v); }), ({ Value t151776 = ({ const Value t151773 = get(o_70196, NM(962), SITE(102704)); truthy(t151773) ? t151773 : listed({TX(57)}); }); element(t151776, double(i32(({ Value t151775 = f11291(6.0, q2_70192, e_70197); (num(t151775) * num(lengthOf(({ const Value t151774 = get(o_70196, NM(962), SITE(102705)); truthy(t151774) ? t151774 : listed({Value(1.0)}); }), SITE(102706)))); })) | i32(0.0))); }), get(o_70196, NM(912), SITE(102707)), Value(({ Value t151778 = ({ const Value t151777 = get(o_70196, NM(164), SITE(102708)); truthy(t151777) ? t151777 : Value(1.0); }); (num(t151778) * (0.88 + (0.2 * num(f11291(7.0, q2_70192, e_70197))))); })), TX(7934), get(o_70196, NM(988), SITE(102709))})}; invoke(t151765, NM(1087), SITE(102710), t151766, uint32_t(4)); }); });
}
} }
return undefined;
}
// bearbin 71658
Value w11367(const Call& c) { (void)c;     Value K_70621 = c[0]; Value q2_70622 = c[1]; Value T5_70623 = c[2]; 
Value P15_70624 = f139(K_70621, T5_70623, undefined);
(void)({ const Value t152821 = P15_70624; ({ const Value t152822[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t152821, NM(113), SITE(103365), t152822, uint32_t(5)); }); });
(void)({ const Value t152823 = P15_70624; ({ const Value t152824[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t152823, NM(113), SITE(103366), t152824, uint32_t(5)); }); });
(void)({ const Value t152825 = P15_70624; ({ const Value t152826[] = {TX(7986), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t152825, NM(39), SITE(103367), t152826, uint32_t(5)); }); });
(void)({ const Value t152827 = P15_70624; ({ const Value t152828[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t152827, NM(276), SITE(103368), t152828, uint32_t(3)); }); });
{ double e_70625 = 0.0;
for (; (e_70625 < 3.0); (e_70625 = (e_70625 + 1.0))) {
(void)({ const Value t152830 = P15_70624; ({ const Value t152831[] = {listed({listed({listed({Value((0.5 + (e_70625 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_70625 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t152830, NM(276), SITE(103369), t152831, uint32_t(3)); }); });
} }
return undefined;
}
// ditchkids 71991
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70840 = c[0]; Value q2_70841 = c[1]; Value T5_70842 = c[2]; 
if (!truthy(({ const Value t153333[] = {K_70840}; call(G.out5_2340, undefined, t153333, uint32_t(1)); }))) {
return undefined;
}
Value P15_70843 = f139(K_70840, T5_70842, undefined);
(void)({ const Value t153334 = P15_70843; ({ const Value t153335[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t153336 = K_70840; ({ const Value t153337[] = {({ const Value t153338 = K_70840; ({ const Value t153339[] = {get(get(K_70840, NM(192), SITE(103667)), NM(303), SITE(103668)), get(get(K_70840, NM(192), SITE(103669)), NM(79), SITE(103670)), Value(0.4)}; invoke(t153338, NM(264), SITE(103671), t153339, uint32_t(3)); }); })}; invoke(t153336, NM(263), SITE(103672), t153337, uint32_t(1)); }); }), Value(false)}; invoke(t153334, NM(275), SITE(103673), t153335, uint32_t(3)); }); });
{ double e_70844 = 0.0;
for (; (e_70844 < 2.0); (e_70844 = (e_70844 + 1.0))) {
{
double a2_70845 = ({ double t153342 = ((-1.6) + (e_70844 * 2.6)); (t153342 + (0.5 * std::sin(({ double t153341 = (num(get(K_70840, NM(154), SITE(103674))) * 0.3); (t153341 + e_70844); })))); });
(void)({ const Value t153343 = P15_70843; ({ const Value t153344[] = {Value(a2_70845), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t153343, NM(278), SITE(103675), t153344, uint32_t(5)); }); });
(void)({ const Value t153345 = K_70840; ({ const Value t153346[] = {add(get(q2_70841, NM(78), SITE(103676)), Value(a2_70845)), get(q2_70841, NM(139), SITE(103677)), ({ const Value t153347[] = {K_70840, ({ Value t153348 = get(q2_70841, NM(141), SITE(103678)); add(t153348, Value(e_70844)); }), made(SHAPE(1365), {TX(1197), Value((truthy(e_70844) ? (-1.0) : 1.0)), TX(7969)})}; call(G.kids_469, undefined, t153347, uint32_t(3)); })}; invoke(t153345, NM(157), SITE(103679), t153346, uint32_t(3)); }); });
}
} }
(void)({ const Value t153349 = K_70840; ({ const Value t153350[] = {add(get(q2_70841, NM(78), SITE(103680)), Value(4.6)), get(q2_70841, NM(139), SITE(103681)), ({ const Value t153351[] = {K_70840, add(get(q2_70841, NM(141), SITE(103682)), Value(4.0)), made(SHAPE(4), {TX(1291), Value((-1.0))})}; call(G.kids_469, undefined, t153351, uint32_t(3)); })}; invoke(t153349, NM(157), SITE(103683), t153350, uint32_t(3)); }); });
return undefined;
}
// blowntire 72115
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value K_70914 = c[0]; Value q2_70915 = c[1]; Value T5_70916 = c[2]; 
Value P15_70917 = f139(K_70914, T5_70916, undefined);
(void)({ const Value t153575[] = {K_70914, q2_70915, Value(0.0), TX(2038), Value(4.6), ({ Value t153576 = G.PAINT2_2347; element(t153576, Jmod(std::fabs(num(get(q2_70915, NM(141), SITE(103835)))), 7.0)); })}; call(G.lying2_2348, undefined, t153575, uint32_t(6)); });
(void)({ const Value t153577 = P15_70917; ({ const Value t153578[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153577, NM(262), SITE(103836), t153578, uint32_t(4)); }); });
(void)({ const Value t153579 = P15_70917; ({ const Value t153580[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t153579, NM(276), SITE(103837), t153580, uint32_t(3)); }); });
(void)({ const Value t153581[] = {K_70914, q2_70915, Value((-2.6)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t153581, uint32_t(4)); });
(void)({ const Value t153582[] = {K_70914, q2_70915, Value(5.2), made(SHAPE(4), {TX(68), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t153582, uint32_t(5)); });
return undefined;
}
// oldtower 72582
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_71214 = c[0]; Value i_71215 = c[1]; Value T5_71216 = c[2]; 
Value P15_71217 = ({ const Value t154408[] = {K_71214, T5_71216}; call(G.kit4_2359, undefined, t154408, uint32_t(2)); }); double H6_71218 = 92.0; Value d_71219 = get(get(K_71214, NM(192), SITE(104332)), NM(224), SITE(104333)); Value C6_71220 = ({ Value t154410 = G.NEON2_2162; element(t154410, ({ Value t154409 = G.COLS2_2195; element(t154409, Jmod(num(get(i_71215, NM(137), SITE(104334))), 6.0)); })); });
(void)({ const Value t154411 = P15_71217; ({ const Value t154412[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_71218 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t154411, NM(113), SITE(104335), t154412, uint32_t(5)); }); });
(void)({ const Value t154413 = P15_71217; ({ const Value t154414[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_71215, NM(137), SITE(104336))}; invoke(t154413, NM(284), SITE(104337), t154414, uint32_t(9)); }); });
(void)({ const Value t154415 = P15_71217; ({ const Value t154416[] = {Value((-16.0)), Value((H6_71218 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t154415, NM(113), SITE(104338), t154416, uint32_t(5)); }); });
(void)({ const Value t154417[] = {K_71214, P15_71217, ({ Value t154418 = listed({TX(8040), TX(8041), TX(8042)}); element(t154418, Jmod(num(get(i_71215, NM(137), SITE(104339))), 3.0)); }), Value(0.0), Value((H6_71218 + 1.4)), Value(5.2), C6_71220}; call(G.word2_2366, undefined, t154417, uint32_t(7)); });
(void)({ const Value t154419[] = {K_71214, P15_71217, listed({listed({listed({Value((-16.0)), Value((H6_71218 + 8.0))}), listed({Value(16.0), Value((H6_71218 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_71218 - 1.0))}), listed({Value(16.0), Value((H6_71218 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_71218 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_71218 - 1.0))})})}), C6_71220, Value(1.8)}; call(G.tube3_2167, undefined, t154419, uint32_t(5)); });
(void)({ const Value t154420[] = {K_71214, P15_71217, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_71218)}), listed({Value(15.0), Value(H6_71218)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2364, undefined, t154420, uint32_t(5)); });
(void)({ const Value t154421 = P15_71217; ({ const Value t154422[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t154421, NM(113), SITE(104340), t154422, uint32_t(5)); }); });
{ double e_71221 = 0.0;
for (; (e_71221 < 4.0); (e_71221 = (e_71221 + 1.0))) {
(void)({ const Value t154424[] = {K_71214, P15_71217, Value((-39.0)), Value((1.6 + (e_71221 * 1.7))), Value(39.0), Value((1.6 + (e_71221 * 1.7))), Value(34.0), (truthy(double(i32(e_71221) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2365, undefined, t154424, uint32_t(9)); });
} }
(void)({ const Value t154425 = P15_71217; ({ const Value t154426[] = {Value(0.0), Value((H6_71218 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t154425, NM(287), SITE(104341), t154426, uint32_t(5)); }); });
if (less(d_71219, Value(0.02), 1)) {
(void)({ const Value t154427 = P15_71217; ({ const Value t154428[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_460, Value(0.3)}; invoke(t154427, NM(289), SITE(104342), t154428, uint32_t(5)); }); });
}
return undefined;
}
// h4 72718
Value f11476(double q2_71318, Value i_71294, Box* e_71314, Value z_71300) { Globals& G = *now_; 
return ({ const Value t154694[] = {get(i_71294, NM(137), SITE(104500)), e_71314->v, add(add(Value(q2_71318), z_71300), Value(40.0))}; call(G.hash_260, undefined, t154694, uint32_t(3)); });
}
// function 72922
Value w11486(const Call& c) { (void)c;     Value R5_71362 = c[0]; 
return Value((truthy(({ const Value t154795 = get(R5_71362, NM(742), SITE(104587)); truthy(t154795) ? t154795 : get(R5_71362, NM(3093), SITE(104588)); })) ? 1.0 : 0.0));
}
// function 73446
Value w11507(const Call& c) { (void)c;   const Value f3_71409 = c.fn->held_()[0];  Value __71410 = c[0]; Value i_71411 = c[1]; 
return ({ const Value t154838[] = {add(i_71411, Value(1.0))}; call(f3_71409, undefined, t154838, uint32_t(1)); });
}
// stick2 73448
Value w11509(const Call& c) { (void)c;     Value x02_71414 = c[0]; Value y02_71415 = c[1]; Value x12_71416 = c[2]; Value y12_71417 = c[3]; Value w0_71418 = c[4]; Value t154841 = c[5]; if (t154841.undef()) t154841 = w0_71418; Value w1_71419 = t154841; 
double d_71420 = ({ const double t154843 = ({ double t154842 = (num(x12_71416) - num(x02_71414)); Jhypot(t154842, (num(y12_71417) - num(y02_71415))); }); truthy(t154843) ? t154843 : 1.0; }); double a2_71421 = ((-(num(y12_71417) - num(y02_71415))) / d_71420); double b_71422 = ((num(x12_71416) - num(x02_71414)) / d_71420);
return listed({listed({add(x02_71414, Value((a2_71421 * num(w0_71418)))), add(y02_71415, Value((b_71422 * num(w0_71418))))}), listed({add(x12_71416, Value((a2_71421 * num(w1_71419)))), add(y12_71417, Value((b_71422 * num(w1_71419))))}), listed({Value((num(x12_71416) - (a2_71421 * num(w1_71419)))), Value((num(y12_71417) - (b_71422 * num(w1_71419))))}), listed({Value((num(x02_71414) - (a2_71421 * num(w0_71418)))), Value((num(y02_71415) - (b_71422 * num(w0_71418))))})});
}
// buffalos 74031
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K_71832 = c[0]; Value q2_71833 = c[1]; Value T5_71834 = c[2]; 
(void)f2758(K_71832, q2_71833, T5_71834, TX(1437), ({ const Value t155376[] = {T5_71834, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2437, undefined, t155376, uint32_t(4)); }), 24.0, undefined);
{ double j_71835 = 0.0;
for (; (j_71835 < 2.0); (j_71835 = (j_71835 + 1.0))) {
(void)({ const Value t155378 = K_71832; ({ const Value t155379[] = {TX(8089), Value(({ double t155380 = (num(get(q2_71833, NM(78), SITE(104792))) - 3.0); (t155380 + (j_71835 * 6.0)); })), Value((num(get(q2_71833, NM(139), SITE(104793))) - 1.5)), made(SHAPE(1778), {Value((truthy(j_71835) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t155378, NM(1087), SITE(104794), t155379, uint32_t(4)); }); });
} }
return undefined;
}
// tortoises 74137
Value w11633(const Call& c) { (void)c;     Value K_71935 = c[0]; Value q2_71936 = c[1]; Value T5_71937 = c[2]; 
double u_71938 = ({ double t155568 = (num(get(K_71935, NM(154), SITE(104911))) * 0.02); (t155568 + (num(({ const Value t155566 = T5_71937; ({ const Value t155567[] = {Value(1.0)}; invoke(t155566, NM(158), SITE(104912), t155567, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t155569 = K_71935; ({ const Value t155570[] = {TX(1353), add(get(q2_71936, NM(78), SITE(104913)), Value((2.4 * std::sin(u_71938)))), get(q2_71936, NM(139), SITE(104914)), made(SHAPE(1788), {Value(((std::cos(u_71938) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_71935, NM(154), SITE(104915))) * 0.06)), Value(1.25)})}; invoke(t155569, NM(1087), SITE(104916), t155570, uint32_t(4)); }); });
return undefined;
}
// kraal 74685
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_72335 = c[0]; Value i_72336 = c[1]; Value T5_72337 = c[2]; 
if (!truthy(({ const Value t156747[] = {K_72335, i_72336, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t156747, uint32_t(4)); }))) {
return undefined;
}
double n3_72338 = (3.0 + double(i32((num(({ const Value t156748 = T5_72337; ({ const Value t156749[] = {Value(1.0)}; invoke(t156748, NM(158), SITE(105661), t156749, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_72339 = ({ const Value t156750[] = {K_72335}; call(G.lampOn2_2454, undefined, t156750, uint32_t(1)); }); Value wall5_72340 = ({ Value t156753 = G.CLAY3_2428; element(t156753, double(i32((num(({ const Value t156751 = T5_72337; ({ const Value t156752[] = {Value(2.0)}; invoke(t156751, NM(158), SITE(105662), t156752, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_72341 = (equal(get(get(K_72335, NM(151), SITE(105663)), NM(404), SITE(105664)), TX(8133)) || equal(get(K_72335, NM(401), SITE(105665)), TX(8133)));
{
double x_72347 = (f11705((n3_72338 - 1.0), n3_72338, T5_72337) + 15.0); Value P15_72348 = ({ const Value t156754[] = {K_72335, i_72336, T5_72337, Value(x_72347)}; call(G.at6_2456, undefined, t156754, uint32_t(4)); }); Value R5_72349 = ({ Value t156755 = get(T5_72337, NM(270), SITE(105666)); f2752(K_72335, P15_72348, t156755, 0.0, 8.5, get(i_72336, NM(137), SITE(105667))); });
(void)({ const Value t156756 = R5_72349; invoke(t156756, NM(653), SITE(105668), nullptr, uint32_t(0)); });
{ double j_72350 = 0.0;
for (; (j_72350 < 4.0); (j_72350 = (j_72350 + 1.0))) {
(void)({ const Value t156758 = K_72335; ({ const Value t156759[] = {(home2_72341 ? TX(1488) : (less(({ const Value t156760 = T5_72337; ({ const Value t156761[] = {Value(9.0)}; invoke(t156760, NM(158), SITE(105669), t156761, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1488) : TX(1019))), Value(({ double t156762 = (num(add(get(i_72336, NM(78), SITE(105670)), Value(x_72347))) - 5.0); (t156762 + (j_72350 * 3.2)); })), get(i_72336, NM(139), SITE(105671)), made(SHAPE(1809), {Value((truthy(double(i32(j_72350) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t156763 = get(K_72335, NM(154), SITE(105672)); add(t156763, Value(j_72350)); }), Value(((j_72350 == 2.0) ? 0.8 : 0.1)), TX(8134), Value(double(i32(j_72350) & i32(3.0)))})}; invoke(t156758, NM(1087), SITE(105673), t156759, uint32_t(4)); }); });
} }
(void)({ const Value t156764 = R5_72349; invoke(t156764, NM(387), SITE(105674), nullptr, uint32_t(0)); });
}
{ double e_72351 = 0.0;
for (; (e_72351 < n3_72338); (e_72351 = (e_72351 + 1.0))) {
{
Value P15_72352 = ({ const Value t156766[] = {K_72335, i_72336, T5_72337, Value(f11705(e_72351, n3_72338, T5_72337))}; call(G.at6_2456, undefined, t156766, uint32_t(4)); });
if (truthy(({ const bool t156769 = less(({ const Value t156767 = T5_72337; ({ const Value t156768[] = {Value((40.0 + e_72351))}; invoke(t156767, NM(158), SITE(105675), t156768, uint32_t(1)); }); }), Value(0.24), 0); !t156769 ? Value(t156769) : Value(e_72351); }))) { (void)({ const Value t156770[] = {K_72335, P15_72352, get(T5_72337, NM(270), SITE(105676)), ({ Value t156771 = get(i_72336, NM(137), SITE(105677)); add(t156771, Value(e_72351)); }), made(SHAPE(465), {Value((-3.0)), Value(6.2), lit7_72339, Value(false)})}; call(G.tinhouse_6782, undefined, t156770, uint32_t(5)); });
 } else { (void)({ const Value t156772[] = {K_72335, P15_72352, get(T5_72337, NM(270), SITE(105678)), ({ Value t156773 = get(i_72336, NM(137), SITE(105679)); add(t156773, Value((e_72351 * 3.0))); }), made(SHAPE(1810), {Value((2.1 + (0.7 * num(({ const Value t156774 = T5_72337; ({ const Value t156775[] = {Value((50.0 + e_72351))}; invoke(t156774, NM(158), SITE(105680), t156775, uint32_t(1)); }); }))))), (less(({ const Value t156776 = T5_72337; ({ const Value t156777[] = {Value((60.0 + e_72351))}; invoke(t156776, NM(158), SITE(105681), t156777, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_72340 : ({ 0.0; undefined; })), lit7_72339})}; call(G.rondavel_6781, undefined, t156772, uint32_t(5)); });
 }
}
} }
Value Q6_72343 = ({ const Value t156778[] = {K_72335, i_72336, T5_72337, Value((f11705(0.0, n3_72338, T5_72337) - 6.0))}; call(G.at6_2456, undefined, t156778, uint32_t(4)); });
if (less(({ const Value t156779 = T5_72337; ({ const Value t156780[] = {Value(3.0)}; invoke(t156779, NM(158), SITE(105682), t156780, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2751(K_72335, Q6_72343, get(T5_72337, NM(270), SITE(105683)), 0.0, MISSING);
} else {
(void)({ double t156782 = (num(({ Value t156781 = get(i_72336, NM(78), SITE(105684)); add(t156781, Value(f11705(0.0, n3_72338, T5_72337))); })) - 7.0); Value t156783 = get(i_72336, NM(139), SITE(105685)); Value t156784 = get(i_72336, NM(137), SITE(105686)); f2757(K_72335, TX(8135), Value(t156782), t156783, Value(7.0), t156784, get(T5_72337, NM(270), SITE(105687)), undefined, undefined); });
}
Value W9_72344 = ({ const Value t156785[] = {K_72335, i_72336, T5_72337, Value((f11705(1.0, n3_72338, T5_72337) - 3.6))}; call(G.at6_2456, undefined, t156785, uint32_t(4)); });
(void)({ const Value t156786[] = {K_72335, ({ const Value t156787[] = {K_72335, get(i_72336, NM(137), SITE(105688)), Value(0.0)}; call(G.day10_2419, undefined, t156787, uint32_t(3)); }), Value(function(w11706, "", 0, {W9_72344, T5_72337, i_72336}, 2))}; call(G.show_2421, undefined, t156786, uint32_t(3)); });
Value nite_72345 = ({ const Value t156788[] = {K_72335, get(i_72336, NM(137), SITE(105689))}; call(G.lamp4_2420, undefined, t156788, uint32_t(2)); });
(void)({ const Value t156789[] = {K_72335, nite_72345, Value(function(w11707, "", 0, {K_72335, i_72336, T5_72337, Value(n3_72338)}, 2))}; call(G.show_2421, undefined, t156789, uint32_t(3)); });
(void)({ const Value t156790[] = {K_72335, Value((1.0 - num(nite_72345))), Value(function(w11708, "", 0, {K_72335, i_72336, Value(n3_72338), T5_72337}, 2))}; call(G.show_2421, undefined, t156790, uint32_t(3)); });
return undefined;
}
// mokoro 74942
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_72491 = c[0]; Value i_72492 = c[1]; Value T5_72493 = c[2]; 
if (!truthy(({ const Value t157336[] = {K_72491, i_72492, Value((-160.0)), Value(160.0)}; call(G.wide2_2457, undefined, t157336, uint32_t(4)); }))) {
return undefined;
}
double u_72494 = Jmod(num(({ double t157339 = ((num(get(K_72491, NM(154), SITE(106072))) * 0.9) / 300.0); add(Value(t157339), ({ const Value t157337 = T5_72493; ({ const Value t157338[] = {Value(1.0)}; invoke(t157337, NM(158), SITE(106073), t157338, uint32_t(1)); }); })); })), 2.0); double a2_72495 = ((((u_72494 < 1.0) ? u_72494 : (2.0 - u_72494)) * 300.0) - 150.0); double d_72496 = ((u_72494 < 1.0) ? 1.0 : (-1.0)); Value x_72497 = ({ const Value t157340 = K_72491; ({ const Value t157341[] = {add(get(i_72492, NM(78), SITE(106074)), Value(a2_72495)), get(i_72492, NM(139), SITE(106075))}; invoke(t157340, NM(323), SITE(106076), t157341, uint32_t(2)); }); }); double y_72498 = ({ Value t157344 = ({ const Value t157342 = K_72491; ({ const Value t157343[] = {Value(G.RIVER2_2465), get(i_72492, NM(139), SITE(106077))}; invoke(t157342, NM(324), SITE(106078), t157343, uint32_t(2)); }); }); (num(t157344) - (0.3 * std::sin((num(get(K_72491, NM(154), SITE(106079))) * 1.4)))); }); Value P15_72499 = ({ const Value t157345[] = {K_72491, x_72497, Value(y_72498), get(T5_72493, NM(265), SITE(106080)), get(T5_72493, NM(49), SITE(106081)), Value(d_72496)}; call(G.pen4_2165, undefined, t157345, uint32_t(6)); });
(void)({ const Value t157346[] = {K_72491, x_72497, Value((y_72498 + 2.0)), Value((4.0 * num(get(T5_72493, NM(265), SITE(106082))))), Value(2.0)}; call(G.ripple_2463, undefined, t157346, uint32_t(5)); });
double sway2_72500 = (std::sin((num(get(K_72491, NM(154), SITE(106083))) * 0.9)) * 0.5);
Value Q6_72501 = ({ const Value t157347[] = {K_72491, Value((num(add(get(i_72492, NM(78), SITE(106084)), Value(a2_72495))) - (d_72496 * 2.0))), get(i_72492, NM(139), SITE(106085)), get(T5_72493, NM(49), SITE(106086)), Value(d_72496), Value((y_72498 - (0.2 * num(get(T5_72493, NM(265), SITE(106087))))))}; call(G.spot_2430, undefined, t157347, uint32_t(6)); });
(void)({ const Value t157348 = K_72491; ({ const Value t157349[] = {get(K_72491, NM(160), SITE(106088)), ({ const Value t157350 = Q6_72501; ({ const Value t157351[] = {Value(0.0)}; invoke(t157350, NM(114), SITE(106089), t157351, uint32_t(1)); }); }), ({ const Value t157352 = Q6_72501; ({ const Value t157353[] = {Value(0.0)}; invoke(t157352, NM(271), SITE(106090), t157353, uint32_t(1)); }); }), get(T5_72493, NM(265), SITE(106091)), ({ Obj* t157354 = object(5); copyInto(t157354, ({ const Value t157355 = K_72491; ({ const Value t157356[] = {Value(Jmod(num(get(i_72492, NM(137), SITE(106092))), 37.0))}; invoke(t157355, NM(379), SITE(106093), t157356, uint32_t(1)); }); })); t157354->put(NM(145), Value(d_72496)); t157354->put(NM(49), get(T5_72493, NM(49), SITE(106094))); t157354->put(NM(154), get(K_72491, NM(154), SITE(106095))); t157354->put(NM(144), TX(951)); Value{t157354}; })}; invoke(t157348, NM(1523), SITE(106096), t157349, uint32_t(5)); }); });
Value S37_72502 = ({ const Value t157357[] = {K_72491, add(add(get(i_72492, NM(78), SITE(106097)), Value(a2_72495)), Value((d_72496 * 0.8))), get(i_72492, NM(139), SITE(106098)), get(T5_72493, NM(49), SITE(106099)), Value(d_72496), Value((y_72498 - (0.12 * num(get(T5_72493, NM(265), SITE(106100))))))}; call(G.spot_2430, undefined, t157357, uint32_t(6)); });
(void)({ const Value t157358 = K_72491; ({ const Value t157359[] = {get(K_72491, NM(160), SITE(106101)), ({ const Value t157360 = S37_72502; ({ const Value t157361[] = {Value(0.0)}; invoke(t157360, NM(114), SITE(106102), t157361, uint32_t(1)); }); }), ({ const Value t157362 = S37_72502; ({ const Value t157363[] = {Value(0.0)}; invoke(t157362, NM(271), SITE(106103), t157363, uint32_t(1)); }); }), get(T5_72493, NM(265), SITE(106104)), ({ Obj* t157364 = object(5); copyInto(t157364, ({ const Value t157365 = K_72491; ({ const Value t157366[] = {Value(Jmod(num(get(i_72492, NM(137), SITE(106105))), 41.0))}; invoke(t157365, NM(379), SITE(106106), t157366, uint32_t(1)); }); })); t157364->put(NM(145), Value(d_72496)); t157364->put(NM(49), get(T5_72493, NM(49), SITE(106107))); t157364->put(NM(154), get(K_72491, NM(154), SITE(106108))); t157364->put(NM(144), TX(1197)); Value{t157364}; })}; invoke(t157358, NM(1523), SITE(106109), t157359, uint32_t(5)); }); });
(void)({ const Value t157367 = P15_72499; ({ const Value t157368[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_72500)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_72500 * 0.4))), Value(0.0)})})}), get(T5_72493, NM(49), SITE(106110)), Value(Jmax(0.8, (0.07 * num(get(T5_72493, NM(265), SITE(106111))))))}; invoke(t157367, NM(276), SITE(106112), t157368, uint32_t(3)); }); });
(void)({ const Value t157369 = P15_72499; ({ const Value t157370[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t157371 = T5_72493; ({ const Value t157372[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t157371, NM(270), SITE(106113), t157372, uint32_t(1)); }); })}; invoke(t157369, NM(275), SITE(106114), t157370, uint32_t(2)); }); });
return undefined;
}
// function 75845
Value w11797(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value X_72862 = c.fn->held_()[1]; const Value z_72863 = c.fn->held_()[2]; const Value o_72864 = c.fn->held_()[3];   
return ({ const Value t158532 = K_72843; ({ const Value t158533[] = {X_72862, z_72863, o_72864}; invoke(t158532, NM(157), SITE(106893), t158533, uint32_t(3)); }); });
}
// cloth 76068
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72952 = c[0]; 
const Value t158746 = S37_72952; needObject(t158746); Value P15_72953 = get(t158746, NM(794), SITE(107002));
(void)({ const Value t158747 = P15_72953; ({ const Value t158748[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_72952, NM(785), SITE(107003)), get(S37_72952, NM(679), SITE(107004))}; invoke(t158747, NM(276), SITE(107005), t158748, uint32_t(3)); }); });
(void)({ const Value t158749 = S37_72952; ({ const Value t158750[] = {Value(function(w11832, "", 0, {S37_72952}, 2))}; invoke(t158749, NM(585), SITE(107006), t158750, uint32_t(1)); }); });
(void)({ const Value t158751[] = {S37_72952, Value(2.6)}; call(G.seller_2491, undefined, t158751, uint32_t(2)); });
(void)({ const Value t158752[] = {S37_72952, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2492, undefined, t158752, uint32_t(2)); });
(void)({ const Value t158753 = S37_72952; ({ const Value t158754[] = {Value(0.0), Value(2.3)}; invoke(t158753, NM(1584), SITE(107007), t158754, uint32_t(2)); }); });
return undefined;
}
// boat 77527
Value w11967(const Call& c) { (void)c;     Value K_73504 = c[0]; Value P15_73505 = c[1]; Value a2_73506 = c[2]; Value len2_73507 = c[3]; Value q2_73508 = c[4]; Value t160002 = c[5]; if (t160002.undef()) t160002 = Value(object()); Value o_73509 = t160002; 
Value h4_73510 = ({ const Value t160003 = get(o_73509, NM(455), SITE(107688)); truthy(t160003) ? t160003 : Value(0.5); });
(void)({ const Value t160004 = P15_73505; ({ const Value t160005[] = {listed({listed({Value((num(a2_73506) - (num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.5))}), listed({Value((num(a2_73506) - (num(len2_73507) * 0.38))), Value((-0.05)), a2_73506, Value((-0.1))}), listed({add(a2_73506, Value((num(len2_73507) * 0.38))), Value((-0.05)), add(a2_73506, Value((num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.7))}), listed({add(a2_73506, Value((num(len2_73507) * 0.36))), Value((num(h4_73510) * 0.75)), a2_73506, Value((num(h4_73510) * 0.7))}), listed({Value((num(a2_73506) - (num(len2_73507) * 0.36))), Value((num(h4_73510) * 0.7)), Value((num(a2_73506) - (num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.5))})}), q2_73508}; invoke(t160004, NM(513), SITE(107689), t160005, uint32_t(2)); }); });
return undefined;
}
// stool 78232
Value w12015(const Call& c) { (void)c;     Value P15_74024 = c[0]; Value a2_74025 = c[1]; Value q2_74026 = c[2]; 
(void)({ const Value t161661 = P15_74024; ({ const Value t161662[] = {listed({listed({Value((num(a2_74025) - 0.16)), Value(0.0)}), listed({Value((num(a2_74025) - 0.12)), Value(0.34)}), listed({add(a2_74025, Value(0.12)), Value(0.34)}), listed({add(a2_74025, Value(0.16)), Value(0.0)})}), q2_74026, Value(false)}; invoke(t161661, NM(275), SITE(108759), t161662, uint32_t(3)); }); });
(void)({ const Value t161663 = P15_74024; ({ const Value t161664[] = {Value((num(a2_74025) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_74026, Value(false)}; invoke(t161663, NM(113), SITE(108760), t161664, uint32_t(6)); }); });
return undefined;
}
// ringlight 81503
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value K_75582 = c[0]; Value i_75583 = c[1]; Value T5_75584 = c[2]; 
Value P15_75585 = ({ const Value t165968[] = {K_75582, T5_75584}; call(G.P02_2627, undefined, t165968, uint32_t(2)); }); Value red_75586 = ({ const Value t165969 = T5_75584; ({ const Value t165970[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t165969, NM(270), SITE(111462), t165970, uint32_t(1)); }); }); Value w_75587 = ({ const Value t165971 = T5_75584; ({ const Value t165972[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t165971, NM(270), SITE(111463), t165972, uint32_t(1)); }); }); const Value t165973 = K_75582; needObject(t165973); Value L3_75588 = get(t165973, NM(192), SITE(111464)); Value c2_75589 = get(t165973, NM(160), SITE(111465));
{ double e_75592 = 0.0;
for (; (e_75592 < 5.0); (e_75592 = (e_75592 + 1.0))) {
{
double a2_75593 = (e_75592 * 4.0); double b_75594 = (a2_75593 + 4.0);
(void)({ const Value t165975 = P15_75585; ({ const Value t165976[] = {listed({listed({Value((-f12222(a2_75593))), Value(a2_75593)}), listed({Value((-f12222(b_75594))), Value(b_75594)}), listed({Value(f12222(b_75594)), Value(b_75594)}), listed({Value(f12222(a2_75593)), Value(a2_75593)})}), (truthy(double(i32(e_75592) & i32(1.0))) ? w_75587 : red_75586)}; invoke(t165975, NM(275), SITE(111466), t165976, uint32_t(2)); }); });
}
} }
(void)({ const Value t165977 = P15_75585; ({ const Value t165978[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t165979 = T5_75584; ({ const Value t165980[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t165979, NM(270), SITE(111467), t165980, uint32_t(1)); }); })}; invoke(t165977, NM(113), SITE(111468), t165978, uint32_t(5)); }); });
(void)({ const Value t165981 = P15_75585; ({ const Value t165982[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t165983 = K_75582; ({ const Value t165984[] = {({ const Value t165985 = K_75582; ({ const Value t165986[] = {({ const Value t165987 = L3_75588; ({ const Value t165988[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t165987, NM(297), SITE(111469), t165988, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75588, NM(224), SITE(111470))}; invoke(t165985, NM(264), SITE(111471), t165986, uint32_t(3)); }); })}; invoke(t165983, NM(263), SITE(111472), t165984, uint32_t(1)); }); })}; invoke(t165981, NM(113), SITE(111473), t165982, uint32_t(5)); }); });
(void)({ const Value t165989 = P15_75585; ({ const Value t165990[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_75586}; invoke(t165989, NM(275), SITE(111474), t165990, uint32_t(2)); }); });
(void)({ const Value t165991 = P15_75585; ({ const Value t165992[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_75587}; invoke(t165991, NM(113), SITE(111475), t165992, uint32_t(5)); }); });
(void)({ const Value t165993 = P15_75585; ({ const Value t165994[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_75586}; invoke(t165993, NM(275), SITE(111476), t165994, uint32_t(2)); }); });
(void)({ const Value t165995 = P15_75585; ({ const Value t165996[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165997[] = {K_75582, Value(0.3)}; call(G.pane3_2512, undefined, t165997, uint32_t(2)); })}; invoke(t165995, NM(113), SITE(111477), t165996, uint32_t(5)); }); });
(void)({ const Value t165998 = P15_75585; ({ const Value t165999[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t166000[] = {K_75582, Value(0.6)}; call(G.pane3_2512, undefined, t166000, uint32_t(2)); })}; invoke(t165998, NM(113), SITE(111478), t165999, uint32_t(5)); }); });
if (less(get(L3_75588, NM(224), SITE(111479)), Value(0.05), 1)) {
{
Value a2_75595 = ({ double t166001 = (num(get(K_75582, NM(154), SITE(111480))) * 0.8); add(Value(t166001), get(i_75583, NM(137), SITE(111481))); }); double k_75596 = std::cos(num(a2_75595)); Value x_75597 = ({ const Value t166002 = P15_75585; ({ const Value t166003[] = {Value(0.0)}; invoke(t166002, NM(114), SITE(111482), t166003, uint32_t(1)); }); }); Value y_75598 = ({ const Value t166004 = P15_75585; ({ const Value t166005[] = {Value(21.4)}; invoke(t166004, NM(271), SITE(111483), t166005, uint32_t(1)); }); });
(void)({ const Value t166006[] = {K_75582, x_75597, y_75598, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_75595))), 6.0))) * num(get(T5_75584, NM(265), SITE(111484))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75588, NM(224), SITE(111485))}; call(G.glow3_2514, undefined, t166006, uint32_t(6)); });
Value g_75599 = ({ const Value t166007 = c2_75589; ({ const Value t166008[] = {x_75597, y_75598, add(x_75597, Value((k_75596 * 240.0))), y_75598}; invoke(t166007, NM(295), SITE(111486), t166008, uint32_t(4)); }); });
(void)({ const Value t166009 = g_75599; ({ const Value t166010[] = {Value(0.0), ({ const Value t166011 = K_75582; ({ const Value t166012[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_75588, NM(224), SITE(111487)))))}; invoke(t166011, NM(263), SITE(111488), t166012, uint32_t(2)); }); })}; invoke(t166009, NM(45), SITE(111489), t166010, uint32_t(2)); }); });
(void)({ const Value t166013 = g_75599; ({ const Value t166014[] = {Value(1.0), ({ const Value t166015 = K_75582; ({ const Value t166016[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t166015, NM(263), SITE(111490), t166016, uint32_t(2)); }); })}; invoke(t166013, NM(45), SITE(111491), t166014, uint32_t(2)); }); });
(void)({ const Value t166017 = g_75599; set(c2_75589, NM(27), t166017, SITE(111492)); t166017; });
(void)({ const Value t166018 = c2_75589; invoke(t166018, NM(180), SITE(111493), nullptr, uint32_t(0)); });
(void)({ const Value t166019 = c2_75589; ({ const Value t166020[] = {x_75597, Value((num(y_75598) - 1.0))}; invoke(t166019, NM(187), SITE(111494), t166020, uint32_t(2)); }); });
(void)({ const Value t166021 = c2_75589; ({ const Value t166022[] = {add(x_75597, Value((k_75596 * 240.0))), Value((num(y_75598) - 11.0))}; invoke(t166021, NM(186), SITE(111495), t166022, uint32_t(2)); }); });
(void)({ const Value t166023 = c2_75589; ({ const Value t166024[] = {add(x_75597, Value((k_75596 * 240.0))), add(y_75598, Value(9.0))}; invoke(t166023, NM(186), SITE(111496), t166024, uint32_t(2)); }); });
(void)({ const Value t166025 = c2_75589; ({ const Value t166026[] = {x_75597, add(y_75598, Value(1.0))}; invoke(t166025, NM(186), SITE(111497), t166026, uint32_t(2)); }); });
(void)({ const Value t166027 = c2_75589; invoke(t166027, NM(182), SITE(111498), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plain4 82407
Value w12326(const Call& c) { (void)c;     Value t168033 = c[0]; if (t168033.undef()) t168033 = Value(object()); const Value t168034 = t168033; needObject(t168034); Value t168035 = get(t168034, NM(479), SITE(112732)); if (t168035.undef()) t168035 = Value(260.0); Value low9_76267 = t168035; Value t168036 = get(t168034, NM(3109), SITE(112733)); if (t168036.undef()) t168036 = Value(1.4); Value bumps_76268 = t168036; Value t168037 = get(t168034, NM(802), SITE(112734)); if (t168037.undef()) t168037 = Value(0.002); Value lift6_76269 = t168037; 
return Value(function(w12327, "", 5, {bumps_76268, lift6_76269, low9_76267}, 2));
}
// function 85286
Value w12543(const Call& c) { (void)c;     Value x_76950 = c[0]; 
return glue({TX(260), Value((num(x_76950) - 0.18)), TX(8396), x_76950, TX(8397), add(x_76950, Value(0.18)), TX(8398), add(x_76950, Value(0.13)), TX(8399), add(x_76950, Value(0.13)), TX(8400)});
}
// bannerplane 85812
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_77103 = c[0]; Value i_77104 = c[1]; Value T5_77105 = c[2]; 
const Value t169773 = K_77103; needObject(t169773); Value c2_77106 = get(t169773, NM(160), SITE(113636)); Value css12_77107 = get(t169773, NM(263), SITE(113637)); Value L3_77108 = get(t169773, NM(192), SITE(113638)); Value time_77109 = get(t169773, NM(154), SITE(113639)); const Value t169777 = listOf(({ const Value t169774[] = {add(time_77109, Value((num(({ const Value t169775 = T5_77105; ({ const Value t169776[] = {Value(2.0)}; invoke(t169775, NM(158), SITE(113640), t169776, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2311, undefined, t169774, uint32_t(4)); })); Value u_77110 = element(t169777, 0.0); Value off3_77111 = element(t169777, 1.0); Value h4_77112 = element(t169777, 2.0); double fade__77113 = ({ double t169780 = (1.0 - num(({ const Value t169778[] = {get(L3_77108, NM(224), SITE(113641)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t169778, uint32_t(3)); }))); (t169780 * (1.0 - num(({ const Value t169779[] = {get(get(K_77103, NM(151), SITE(113642)), NM(134), SITE(113643)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t169779, uint32_t(3)); })))); });
if ((fade__77113 < 0.02)) {
return undefined;
}
double dir_77114 = (less(h4_77112, Value(0.0), 0) ? (-1.0) : 1.0); Value z_77115 = add(get(i_77104, NM(139), SITE(113644)), off3_77111); double m3_77116 = ({ Value t169781 = get(K_77103, NM(202), SITE(113645)); (num(t169781) / num(add(z_77115, get(K_77103, NM(314), SITE(113646))))); }); Value x_77117 = ({ const Value t169782 = K_77103; ({ const Value t169783[] = {add(get(i_77104, NM(78), SITE(113647)), u_77110), z_77115}; invoke(t169782, NM(323), SITE(113648), t169783, uint32_t(2)); }); }); double y_77118 = ({ double t169789 = ({ Value t169788 = ({ const Value t169784 = K_77103; ({ const Value t169785[] = {add(({ const Value t169786 = get(K_77103, NM(150), SITE(113649)); ({ const Value t169787[] = {get(i_77104, NM(78), SITE(113650))}; invoke(t169786, NM(42), SITE(113651), t169787, uint32_t(1)); }); }), Value(13.0)), z_77115}; invoke(t169784, NM(324), SITE(113652), t169785, uint32_t(2)); }); }); (num(t169788) - Jmin(30.0, ((0.035 * num(get(i_77104, NM(139), SITE(113653)))) * m3_77116))); }); (t169789 + (1.2 * std::sin((num(time_77109) * 0.8)))); }); Value P15_77119 = ({ const Value t169790[] = {K_77103, Value(0.0), Value(0.0), Value((m3_77116 * 1.7)), get(T5_77105, NM(49), SITE(113654)), Value(dir_77114)}; call(G.pen5_2513, undefined, t169790, uint32_t(6)); }); Value t_77120 = ({ Value t169791 = listed({TX(8408), TX(8409), TX(8410), TX(8411), TX(8412)}); element(t169791, Jmod(num(get(i_77104, NM(137), SITE(113655))), 5.0)); });
if ((less(x_77117, Value((num(get(get(K_77103, NM(113), SITE(113656)), NM(7), SITE(113657))) - (60.0 * m3_77116))), 0) || less(x_77117, add(get(K_77103, NM(327), SITE(113658)), Value((60.0 * m3_77116))), 1))) {
return undefined;
}
(void)({ const Value t169792 = c2_77106; invoke(t169792, NM(35), SITE(113659), nullptr, uint32_t(0)); });
(void)({ const Value t169793 = c2_77106; ({ const Value t169794[] = {x_77117, Value(y_77118)}; invoke(t169793, NM(201), SITE(113660), t169794, uint32_t(2)); }); });
(void)({ const Value t169795 = c2_77106; ({ const Value t169796[] = {Value(Jmax(0.12, std::fabs(num(h4_77112)))), Value(1.0)}; invoke(t169795, NM(176), SITE(113661), t169796, uint32_t(2)); }); });
(void)({ const double t169797 = fade__77113; set(c2_77106, NM(30), Value(t169797), SITE(113662)); t169797; });
(void)({ const double t169798 = 0.9; set(c2_77106, NM(183), Value(t169798), SITE(113663)); t169798; });
(void)({ const Value t169799 = P15_77119; ({ const Value t169800[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t169801 = T5_77105; ({ const Value t169802[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t169801, NM(270), SITE(113664), t169802, uint32_t(1)); }); })}; invoke(t169799, NM(513), SITE(113665), t169800, uint32_t(2)); }); });
(void)({ const Value t169803 = P15_77119; ({ const Value t169804[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t169805 = T5_77105; ({ const Value t169806[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t169805, NM(270), SITE(113666), t169806, uint32_t(1)); }); })}; invoke(t169803, NM(275), SITE(113667), t169804, uint32_t(2)); }); });
(void)({ const Value t169807 = P15_77119; ({ const Value t169808[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t169809[] = {get(K_77103, NM(49), SITE(113668)), Value(0.7)}; call(css12_77107, undefined, t169809, uint32_t(2)); })}; invoke(t169807, NM(276), SITE(113669), t169808, uint32_t(2)); }); });
double w_77121 = (num(lengthOf(t_77120, SITE(113670))) * 1.25); double a2_77122 = ((-8.0) - w_77121);
(void)({ const Value t169810 = P15_77119; ({ const Value t169811[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t169812[] = {get(K_77103, NM(49), SITE(113671)), Value(0.5)}; call(css12_77107, undefined, t169812, uint32_t(2)); }), Value(0.7)}; invoke(t169810, NM(276), SITE(113672), t169811, uint32_t(3)); }); });
Value top3_77124 = Value(array()); Value bot_77125 = Value(array());
{ double e_77128 = 0.0;
for (; (e_77128 <= 12.0); (e_77128 = (e_77128 + 1.0))) {
{
double q2_77129 = (a2_77122 + ((w_77121 * e_77128) / 12.0));
(void)({ const Value t169814 = top3_77124; ({ const Value t169815[] = {listed({Value(q2_77129), Value((1.1 + f12564(q2_77129, time_77109)))})}; invoke(t169814, NM(2), SITE(113673), t169815, uint32_t(1)); }); });
(void)({ const Value t169816 = bot_77125; ({ const Value t169817[] = {listed({Value(q2_77129), Value(((-1.1) + f12564(q2_77129, time_77109)))})}; invoke(t169816, NM(2), SITE(113674), t169817, uint32_t(1)); }); });
}
} }
(void)({ const Value t169818 = P15_77119; ({ const Value t169819[] = {({ Arr* t169820 = array(2); spread(t169820, top3_77124); spread(t169820, ({ const Value t169821 = bot_77125; invoke(t169821, NM(222), SITE(113675), nullptr, uint32_t(0)); })); Value{t169820}; }), ({ const Value t169822[] = {({ const Value t169823 = K_77103; ({ const Value t169824[] = {({ const Value t169825 = L3_77108; ({ const Value t169826[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169825, NM(297), SITE(113676), t169826, uint32_t(1)); }); }), get(L3_77108, NM(303), SITE(113677)), Value(0.15)}; invoke(t169823, NM(264), SITE(113678), t169824, uint32_t(3)); }); }), Value(0.92)}; call(css12_77107, undefined, t169822, uint32_t(2)); })}; invoke(t169818, NM(275), SITE(113679), t169819, uint32_t(2)); }); });
Value n3_77126 = lengthOf(t_77120, SITE(113680));
{ double e_77130 = 0.0;
for (; less(Value(e_77130), n3_77126, 0); (e_77130 = (e_77130 + 1.0))) {
{
double q2_77131 = ((dir_77114 > 0.0) ? (a2_77122 + (((e_77130 + 0.5) * w_77121) / num(n3_77126))) : ((a2_77122 + w_77121) - (((e_77130 + 0.5) * w_77121) / num(n3_77126))));
(void)({ const Value t169828 = P15_77119; ({ const Value t169829[] = {element(t_77120, e_77130), Value(q2_77131), Value(((-0.62) + f12564(q2_77131, time_77109))), Value(1.55), ({ const Value t169830[] = {({ const Value t169831 = K_77103; ({ const Value t169832[] = {({ const Value t169833 = L3_77108; ({ const Value t169834[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t169833, NM(297), SITE(113681), t169834, uint32_t(1)); }); }), get(L3_77108, NM(303), SITE(113682)), Value(0.15)}; invoke(t169831, NM(264), SITE(113683), t169832, uint32_t(3)); }); })}; call(css12_77107, undefined, t169830, uint32_t(1)); })}; invoke(t169828, NM(39), SITE(113684), t169829, uint32_t(5)); }); });
}
} }
(void)({ const Value t169835 = c2_77106; invoke(t169835, NM(40), SITE(113685), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 88697
Value f12785(double k_78681, Value c2_78654, Value at15_78664, Value sd_78662, Value i_78652, double zn_78661, double zf_78660) { 
(void)({ const Value t174652 = c2_78654; invoke(t174652, NM(180), SITE(116555), nullptr, uint32_t(0)); });
{ double e_78682 = 0.0;
for (; (e_78682 <= 48.0); (e_78682 = (e_78682 + 1.0))) {
(void)({ const Value t174654 = c2_78654; const Value t174655 = element(t174654, (truthy(e_78682) ? TX(116) : TX(117))); ({ Arr* t174656 = array(1); spread(t174656, ({ Arr* t174657 = array(1); spread(t174657, f12784(k_78681, e_78682, sd_78662, i_78652, zn_78661, zf_78660)); const Value t174657r = call(at15_78664, undefined, t174657->a, uint32_t(t174657->n)); keep(t174657); t174657r; })); const Value t174656r = call(t174655, t174654, t174656->a, uint32_t(t174656->n)); keep(t174656); t174656r; }); });
} }
(void)({ const Value t174658 = c2_78654; invoke(t174658, NM(185), SITE(116556), nullptr, uint32_t(0)); });
return undefined;
}
// function 89150
Value w12830(const Call& c) { Globals& G = *now_; (void)c;   const double H6_78996 = num(c.fn->held_()[0]); const double a0_78998 = num(c.fn->held_()[1]); const double R5_78995 = num(c.fn->held_()[2]);  Value __79004 = c[0]; Value e_79005 = c[1]; 
return listed({listed({Value(0.0), Value(H6_78996)}), f12829((a0_78998 + ({ double t175707 = (num(e_79005) / 24.0); (t175707 * G.TAU44_2813); })), MISSING, R5_78995, H6_78996)});
}
// on 91336
Value w13029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79749 = c[0]; Value t177365 = c[1]; if (t177365.undef()) t177365 = Value(1.0); Value a2_79750 = t177365; Value t177366 = c[2]; if (t177366.undef()) t177366 = Value(0.3); Value idle5_79751 = t177366; 
return ({ const Value t177367[] = {(truthy(get(self, NM(146), SITE(118139))) ? v_79749 : ({ const Value t177368[] = {G.GLASS6_2971, v_79749, idle5_79751}; call(G.mixc3_2961, undefined, t177368, uint32_t(3)); })), a2_79750}; call(G.css3_2960, undefined, t177367, uint32_t(2)); });
}
// r 91555
Value f13051(double i_79868, Value sd_79863) { Globals& G = *now_; 
return ({ const Value t177591[] = {sd_79863, Value(2.0), Value(i_79868)}; call(G.hash_260, undefined, t177591, uint32_t(3)); });
}
// old 91877
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80124 = c[0]; Value w_80125 = c[1]; Value h4_80126 = c[2]; Value sd_80127 = c[3]; Value n3_80128 = c[4]; 
for (Walk t178051(listed({Value(0.0), Value(1.0)})); t178051.next();) { Value s2_80129 = t178051.now();
{
double W9_80131 = 7.0; double x_80132 = ((-7.1) + (num(s2_80129) * 7.15)); double H6_80133 = ({ double t178052 = (num(h4_80126) - 2.6); (t178052 - (num(f13093(1.0, sd_80127, s2_80129)) * 1.4)); }); Value wall5_80134 = ({ Value t178053 = G.PLASTER3_2992; element(t178053, std::floor((6.0 * num(f13093(2.0, sd_80127, s2_80129))))); }); Value roof5_80135 = ({ Value t178054 = G.ROOFS4_2993; element(t178054, std::floor((4.0 * num(f13093(3.0, sd_80127, s2_80129))))); }); bool timber2_80136 = less(f13093(4.0, sd_80127, s2_80129), Value(0.45), 0);
if (less(f13093(5.0, sd_80127, s2_80129), Value(0.55), 0)) {
(void)({ const Value t178055[] = {B13_80124, listed({listed({Value((x_80132 - 0.2)), Value(H6_80133)}), listed({Value((x_80132 + (W9_80131 / 2.0))), Value((H6_80133 + 3.6))}), listed({Value(((x_80132 + W9_80131) + 0.2)), Value(H6_80133)})}), roof5_80135}; call(G.tiles2_2991, undefined, t178055, uint32_t(3)); });
} else {
{
(void)({ const Value t178056 = B13_80124; ({ const Value t178057[] = {listed({listed({Value(x_80132), Value(H6_80133)}), listed({Value(x_80132), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + 1.1)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + 1.1)), Value((H6_80133 + 2.0))}), listed({Value((x_80132 + 2.2)), Value((H6_80133 + 2.0))}), listed({Value((x_80132 + 2.2)), Value((H6_80133 + 3.0))}), listed({Value(((x_80132 + W9_80131) - 2.2)), Value((H6_80133 + 3.0))}), listed({Value(((x_80132 + W9_80131) - 2.2)), Value((H6_80133 + 2.0))}), listed({Value(((x_80132 + W9_80131) - 1.1)), Value((H6_80133 + 2.0))}), listed({Value(((x_80132 + W9_80131) - 1.1)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + W9_80131)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + W9_80131)), Value(H6_80133)})}), wall5_80134}; invoke(t178056, NM(275), SITE(118452), t178057, uint32_t(2)); }); });
}
}
(void)({ const Value t178058 = B13_80124; ({ const Value t178059[] = {Value(x_80132), Value(0.0), Value(W9_80131), Value(H6_80133), wall5_80134}; invoke(t178058, NM(113), SITE(118453), t178059, uint32_t(5)); }); });
(void)({ const Value t178060[] = {B13_80124, Value(((x_80132 + (W9_80131 / 2.0)) - 0.55)), Value((H6_80133 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2962, Value(less(f13093(6.0, sd_80127, s2_80129), Value(0.5), 0))}; call(G.win2_2989, undefined, t178060, uint32_t(7)); });
double f3_80137 = Jmax(1.0, Jround(((H6_80133 - 3.6) / 2.9))); double hh_80138 = ((H6_80133 - 3.6) / f3_80137);
{ double i_80140 = 0.0;
for (; (i_80140 < f3_80137); (i_80140 = (i_80140 + 1.0))) {
{ double e_80141 = 0.0;
for (; (e_80141 < 3.0); (e_80141 = (e_80141 + 1.0))) {
{
double X_80142 = ((x_80132 + 0.75) + (e_80141 * 2.1)); double Y_80143 = (4.3 + (i_80140 * hh_80138));
(void)({ const Value t178063[] = {B13_80124, Value(X_80142), Value(Y_80143), Value(1.25), Value(1.5), G.WARM20_2962, Value(less(f13093(({ double t178064 = (20.0 + (i_80140 * 3.0)); (t178064 + e_80141); }), sd_80127, s2_80129), Value(0.62), 0))}; call(G.win2_2989, undefined, t178063, uint32_t(7)); });
if (!timber2_80136) {
for (Walk t178065(listed({Value((-0.55)), Value(1.32)})); t178065.next();) { Value q2_80144 = t178065.now();
(void)({ const Value t178066 = B13_80124; ({ const Value t178067[] = {add(Value(X_80142), q2_80144), Value((Y_80143 - 0.05)), Value(0.42), Value(1.6), ({ Value t178068 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t178068, std::floor((3.0 * num(f13093(7.0, sd_80127, s2_80129))))); }), Value(0.4)}; invoke(t178066, NM(113), SITE(118454), t178067, uint32_t(6)); }); });
}
}
if (less(f13093(({ double t178069 = (40.0 + (i_80140 * 3.0)); (t178069 + e_80141); }), sd_80127, s2_80129), Value(0.4), 0)) {
(void)({ const Value t178070 = B13_80124; ({ const Value t178071[] = {Value((X_80142 - 0.1)), Value((Y_80143 - 0.4)), Value(1.5), Value(0.45), add(sd_80127, Value(e_80141)), Value(1.3)}; invoke(t178070, NM(72), SITE(118455), t178071, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_80136) {
{
{ double i_80145 = 0.0;
for (; (i_80145 <= f3_80137); (i_80145 = (i_80145 + 1.0))) {
(void)({ const Value t178073 = B13_80124; ({ const Value t178074[] = {Value(x_80132), Value(((3.6 + (i_80145 * hh_80138)) - 0.1)), Value(W9_80131), Value(0.22), G.TIMBER_2994, Value(0.3)}; invoke(t178073, NM(113), SITE(118456), t178074, uint32_t(6)); }); });
} }
{ double e_80146 = 0.0;
for (; (e_80146 < 4.0); (e_80146 = (e_80146 + 1.0))) {
(void)({ const Value t178076 = B13_80124; ({ const Value t178077[] = {Value((x_80132 + (e_80146 * 2.27))), Value(3.6), Value(0.2), Value((H6_80133 - 3.6)), G.TIMBER_2994, Value(0.3)}; invoke(t178076, NM(113), SITE(118457), t178077, uint32_t(6)); }); });
} }
(void)({ const Value t178078 = B13_80124; ({ const Value t178079[] = {listed({listed({Value((x_80132 + 0.2)), Value(3.7)}), listed({Value((x_80132 + 2.0)), Value((3.6 + hh_80138))})}), G.TIMBER_2994, Value(0.18)}; invoke(t178078, NM(49), SITE(118458), t178079, uint32_t(3)); }); });
(void)({ const Value t178080 = B13_80124; ({ const Value t178081[] = {listed({listed({Value(((x_80132 + W9_80131) - 0.2)), Value(3.7)}), listed({Value(((x_80132 + W9_80131) - 2.0)), Value((3.6 + hh_80138))})}), G.TIMBER_2994, Value(0.18)}; invoke(t178080, NM(49), SITE(118459), t178081, uint32_t(3)); }); });
}
}
if (less(f13093(8.0, sd_80127, s2_80129), Value(0.5), 0)) {
{
(void)({ const Value t178082 = B13_80124; ({ const Value t178083[] = {Value(x_80132), Value(0.0), Value(W9_80131), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t178082, NM(113), SITE(118460), t178083, uint32_t(6)); }); });
{ double e_80147 = 0.0;
for (; (e_80147 < 3.0); (e_80147 = (e_80147 + 1.0))) {
{
double X_80148 = ((x_80132 + 0.5) + (e_80147 * 2.15));
(void)({ const Value t178085 = B13_80124; ({ const Value t178086[] = {listed({listed({Value(X_80148), Value(0.0)}), listed({Value(X_80148), Value(2.0)}), listed({Value(X_80148), Value(3.1), Value((X_80148 + 0.85)), Value(3.1)}), listed({Value((X_80148 + 1.7)), Value(3.1), Value((X_80148 + 1.7)), Value(2.0)}), listed({Value((X_80148 + 1.7)), Value(0.0)})}), ({ const Value t178087 = B13_80124; ({ const Value t178088[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t178087, NM(132), SITE(118461), t178088, uint32_t(3)); }); }), Value(0.6)}; invoke(t178085, NM(275), SITE(118462), t178086, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t178089 = B13_80124; ({ const Value t178090[] = {Value((x_80132 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t178091 = B13_80124; ({ const Value t178092[] = {G.WARM20_2962, Value(0.95), Value(0.45)}; invoke(t178091, NM(132), SITE(118463), t178092, uint32_t(3)); }); }), Value(0.7)}; invoke(t178089, NM(113), SITE(118464), t178090, uint32_t(6)); }); });
{ double e_80149 = 0.0;
for (; (e_80149 < 7.0); (e_80149 = (e_80149 + 1.0))) {
(void)({ const Value t178094 = B13_80124; ({ const Value t178095[] = {Value(((x_80132 + 0.7) + (e_80149 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f13093((60.0 + e_80149), sd_80127, s2_80129))))), ({ const Value t178096[] = {B13_80124, ({ Value t178097 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t178097, Jmod(e_80149, 4.0)); })}; call(G.dim_2988, undefined, t178096, uint32_t(2)); }), Value(0.0)}; invoke(t178094, NM(113), SITE(118465), t178095, uint32_t(6)); }); });
} }
(void)({ const Value t178098[] = {B13_80124, Value((x_80132 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2994}; call(G.door2_2990, undefined, t178098, uint32_t(5)); });
(void)({ const Value t178099 = B13_80124; ({ const Value t178100[] = {listed({listed({Value((x_80132 + 0.3)), Value(3.1)}), listed({Value((x_80132 + 0.1)), Value(2.6)}), listed({Value((x_80132 + 4.7)), Value(2.6)}), listed({Value((x_80132 + 4.5)), Value(3.1)})}), ({ Value t178101 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t178101, std::floor((3.0 * num(f13093(9.0, sd_80127, s2_80129))))); })}; invoke(t178099, NM(275), SITE(118466), t178100, uint32_t(2)); }); });
(void)({ const Value t178102 = B13_80124; ({ const Value t178103[] = {({ const Value t178104[] = {G.OLD2_2996, add(Value((num(n3_80128) * 2.0)), s2_80129)}; call(G.nameAt_2995, undefined, t178104, uint32_t(2)); }), Value((x_80132 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_80124, NM(146), SITE(118467))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t178102, NM(39), SITE(118468), t178103, uint32_t(5)); }); });
}
}
(void)({ const Value t178105 = B13_80124; ({ const Value t178106[] = {listed({listed({Value((x_80132 + 6.7)), Value(3.0)}), listed({Value((x_80132 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t178105, NM(49), SITE(118469), t178106, uint32_t(3)); }); });
(void)({ const Value t178107 = B13_80124; ({ const Value t178108[] = {Value((x_80132 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t178109 = B13_80124; ({ const Value t178110[] = {G.WARM20_2962, Value(1.0), Value(0.7)}; invoke(t178109, NM(132), SITE(118470), t178110, uint32_t(3)); }); }), Value(0.5)}; invoke(t178107, NM(113), SITE(118471), t178108, uint32_t(6)); }); });
if (truthy(get(B13_80124, NM(146), SITE(118472)))) {
(void)({ const Value t178111 = B13_80124; ({ const Value t178112[] = {Value((x_80132 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2962, Value(0.5)}; invoke(t178111, NM(240), SITE(118473), t178112, uint32_t(5)); }); });
}
}
}
return undefined;
}
// flight2 92200
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value t_80304 = c[0]; Value T5_80305 = c[1]; 
double u_80306 = Jmod((Jmod((num(t_80304) / num(T5_80305)), 1.0) + 1.0), 1.0);
return made(SHAPE(1901), {Value(u_80306), Value(std::floor((num(t_80304) / num(T5_80305)))), Value((((((G.G9_2981 / 2.0) * num(T5_80305)) * num(T5_80305)) * u_80306) * (1.0 - u_80306)))});
}
// clock 92285
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80363 = c[0]; 
(void)({ const Value t178667 = E2_80363; ({ const Value t178668[] = {TX(8666), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t178667, NM(477), SITE(118732), t178668, uint32_t(5)); }); });
Value h4_80364 = get(get(E2_80363, NM(1130), SITE(118733)), NM(133), SITE(118734)); double y_80365 = 13.2; double a2_80366 = ((M_PI / 2.0) - ({ double t178669 = (num(h4_80364) / 12.0); (t178669 * G.TAU47_2980); })); double b_80367 = ((M_PI / 2.0) - ({ double t178670 = Jmod(num(h4_80364), 1.0); (t178670 * G.TAU47_2980); })); double m3_80368 = ({ Value t178672 = get(get(E2_80363, NM(1130), SITE(118735)), NM(202), SITE(118736)); (num(t178672) / num(({ Value t178671 = add(get(E2_80363, NM(139), SITE(118737)), Value(1.6)); add(t178671, get(get(E2_80363, NM(1130), SITE(118738)), NM(314), SITE(118739))); }))); }); Value P15_80369 = ({ const Value t178673[] = {get(E2_80363, NM(1130), SITE(118740)), ({ const Value t178674 = get(E2_80363, NM(1130), SITE(118741)); ({ const Value t178675[] = {get(E2_80363, NM(114), SITE(118742)), add(get(E2_80363, NM(139), SITE(118743)), Value(1.6))}; invoke(t178674, NM(323), SITE(118744), t178675, uint32_t(2)); }); }), ({ const Value t178676 = get(E2_80363, NM(1130), SITE(118745)); ({ const Value t178677[] = {add(({ const Value t178678 = get(E2_80363, NM(1191), SITE(118746)); ({ const Value t178679[] = {get(E2_80363, NM(114), SITE(118747))}; invoke(t178678, NM(392), SITE(118748), t178679, uint32_t(1)); }); }), Value(0.3)), add(get(E2_80363, NM(139), SITE(118749)), Value(1.6))}; invoke(t178676, NM(324), SITE(118750), t178677, uint32_t(2)); }); }), Value(m3_80368), TX(585)}; call(G.pen5_2513, undefined, t178673, uint32_t(5)); });
(void)({ const Value t178680 = P15_80369; ({ const Value t178681[] = {listed({listed({listed({Value(0.0), Value(y_80365)}), listed({Value((std::cos(a2_80366) * 0.55)), Value((y_80365 + (std::sin(a2_80366) * 0.55)))})})}), TX(8667), Value(Jmax(1.3, (0.1 * m3_80368)))}; invoke(t178680, NM(276), SITE(118751), t178681, uint32_t(3)); }); });
(void)({ const Value t178682 = P15_80369; ({ const Value t178683[] = {listed({listed({listed({Value(0.0), Value(y_80365)}), listed({Value((std::cos(b_80367) * 0.84)), Value((y_80365 + (std::sin(b_80367) * 0.84)))})})}), TX(8667), Value(Jmax(1.0, (0.06 * m3_80368)))}; invoke(t178682, NM(276), SITE(118752), t178683, uint32_t(3)); }); });
if (less(get(E2_80363, NM(1067), SITE(118753)), Value(0.5), 1)) {
{
(void)({ const Value t178684 = E2_80363; ({ const Value t178685[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(946), Value((-1.0))})}; invoke(t178684, NM(696), SITE(118754), t178685, uint32_t(3)); }); });
(void)({ const Value t178686 = E2_80363; ({ const Value t178687[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(800), Value((-1.0))})}; invoke(t178686, NM(696), SITE(118755), t178687, uint32_t(3)); }); });
}
}
return undefined;
}
// busker 92303
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80371 = c[0]; 
Value k_80372 = (truthy(double(i32(num(get(E2_80371, NM(141), SITE(118763)))) & i32(1.0))) ? TX(1300) : TX(1077));
if (less(get(E2_80371, NM(1067), SITE(118764)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178698 = E2_80371; ({ const Value t178699[] = {Value(1.0), Value(0.0), made(SHAPE(1910), {k_80372, (equal(k_80372, TX(1077)) ? TX(1077) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178698, NM(696), SITE(118765), t178699, uint32_t(3)); }); });
(void)({ const Value t178700 = get(E2_80371, NM(794), SITE(118766)); ({ const Value t178701[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t178702 = E2_80371; ({ const Value t178703[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t178702, NM(194), SITE(118767), t178703, uint32_t(1)); }); }), Value(true)}; invoke(t178700, NM(113), SITE(118768), t178701, uint32_t(6)); }); });
for (Walk t178704(({ const Value t178706 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t178706, NM(52), SITE(118769), nullptr, uint32_t(0)); })); t178704.next();) { const Value t178705 = listOf(t178704.now()); Value i_80373 = element(t178705, 0.0); Value x_80374 = element(t178705, 1.0);
if (less(({ const Value t178707 = E2_80371; ({ const Value t178708[] = {add(Value(10.0), i_80373)}; invoke(t178707, NM(158), SITE(118770), t178708, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t178709 = E2_80371; ({ const Value t178710[] = {add(Value(2.0), i_80373), x_80374, ({ Obj* t178711 = object(3); t178711->put(NM(144), element(listed({TX(1306), TX(70), TX(69)}), i_80373)); t178711->put(NM(145), Value((-1.0))); copyInto(t178711, (equal(i_80373, Value(1.0)) ? made(SHAPE(537), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178711}; })}; invoke(t178709, NM(696), SITE(118771), t178710, uint32_t(3)); }); });
}
}
(void)({ const Value t178712[] = {E2_80371, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3005, undefined, t178712, uint32_t(5)); });
return undefined;
}
// may 92675
Value w13196(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value X_80538 = c[0]; Value z_80539 = c[1]; 
return Value(({ double t179055 = (num(get(d_80532, NM(455), SITE(119028))) * 0.8); (t179055 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179054 = ({ double t179053 = Jpow((num(X_80538) - num(get(d_80532, NM(613), SITE(119029)))), 2.0); (t179053 + Jpow((num(z_80539) - num(get(d_80532, NM(1659), SITE(119030)))), 2.0)); }); (t179054 / Jpow(num(get(d_80532, NM(121), SITE(119031))), 2.0)); }))))); }));
}
// look 93350
Value w13213(const Call& c) { (void)c;     Value id_80596 = c[0]; 
return (truthy(Jmod(num(id_80596), 9.0)) ? f3216(id_80596) : ({ Obj* t179195 = object(6); copyInto(t179195, f3216(id_80596)); t179195->put(NM(164), Value(1.0)); t179195->put(NM(810), TX(1658)); t179195->put(NM(104), Value(4.0)); t179195->put(NM(105), TX(7953)); t179195->put(NM(167), Value(0.0)); Value{t179195}; }));
}
// PY 93383
Value w13220(const Call& c) { (void)c;   const double S37_80613 = num(c.fn->held_()[0]);  Value y_80617 = c[0]; 
return Value(((-num(y_80617)) * S37_80613));
}
// gauge 94845
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80735 = c[0]; 
(void)({ const Value t179406[] = {B13_80735, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179406, uint32_t(3)); });
(void)({ const Value t179407 = B13_80735; ({ const Value t179408[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t179407, NM(262), SITE(119275), t179408, uint32_t(5)); }); });
(void)({ const Value t179409 = B13_80735; ({ const Value t179410[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t179409, NM(262), SITE(119276), t179410, uint32_t(4)); }); });
Value c2_80736 = get(B13_80735, NM(160), SITE(119277));
{ double i_80737 = 0.0;
for (; (i_80737 <= 40.0); (i_80737 = (i_80737 + 1.0))) {
{
double a2_80738 = (M_PI * (1.25 - ((1.5 * i_80737) / 40.0))); double r_80739 = (truthy(Jmod(i_80737, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t179412 = B13_80735; ({ const Value t179413[] = {listed({listed({Value(((-1.6) + (std::cos(a2_80738) * r_80739))), Value((3.2 + (std::sin(a2_80738) * r_80739)))}), listed({Value(((-1.6) + (std::cos(a2_80738) * 1.36))), Value((3.2 + (std::sin(a2_80738) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_80737, 5.0)) ? 0.03 : 0.06))}; invoke(t179412, NM(49), SITE(119278), t179413, uint32_t(3)); }); });
}
} }
(void)({ const Value t179414 = c2_80736; invoke(t179414, NM(180), SITE(119279), nullptr, uint32_t(0)); });
(void)({ const Value t179415 = c2_80736; ({ const Value t179416[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t179415, NM(196), SITE(119280), t179416, uint32_t(5)); }); });
(void)({ const Value t179419 = ({ const Value t179417 = B13_80735; ({ const Value t179418[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t179417, NM(726), SITE(119281), t179418, uint32_t(1)); }); }); set(c2_80736, NM(179), t179419, SITE(119282)); t179419; });
(void)({ const double t179420 = 0.12; set(c2_80736, NM(183), Value(t179420), SITE(119283)); t179420; });
(void)({ const Value t179421 = c2_80736; invoke(t179421, NM(184), SITE(119284), nullptr, uint32_t(0)); });
(void)({ const Value t179422 = B13_80735; ({ const Value t179423[] = {TX(8691), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t179422, NM(39), SITE(119285), t179423, uint32_t(5)); }); });
for (Walk t179424(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8692)}), listed({Value(20.0), TX(8693)}), listed({Value(30.0), TX(8694)}), listed({Value(40.0), TX(8695)})})); t179424.next();) { const Value t179425 = listOf(t179424.now()); Value i_80740 = element(t179425, 0.0); Value t_80741 = element(t179425, 1.0);
{
double a2_80742 = (M_PI * (1.25 - ((1.5 * num(i_80740)) / 40.0)));
(void)({ const Value t179426 = B13_80735; ({ const Value t179427[] = {t_80741, Value(((-1.6) + (std::cos(a2_80742) * 0.9))), Value((3.12 + (std::sin(a2_80742) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t179426, NM(39), SITE(119286), t179427, uint32_t(6)); }); });
}
}
(void)({ const Value t179428 = B13_80735; ({ const Value t179429[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t179428, NM(49), SITE(119287), t179429, uint32_t(3)); }); });
(void)({ const Value t179430 = B13_80735; ({ const Value t179431[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t179430, NM(113), SITE(119288), t179431, uint32_t(6)); }); });
for (Walk t179432(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t179432.next();) { const Value t179433 = listOf(t179432.now()); Value x_80743 = element(t179433, 0.0); Value y_80744 = element(t179433, 1.0);
(void)({ const Value t179434 = B13_80735; ({ const Value t179435[] = {x_80743, y_80744, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t179434, NM(262), SITE(119289), t179435, uint32_t(5)); }); });
}
{ double e_80745 = 0.0;
for (; (e_80745 < 5.0); (e_80745 = (e_80745 + 1.0))) {
(void)({ const Value t179437 = B13_80735; ({ const Value t179438[] = {Value((1.95 + (e_80745 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t179439 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t179439, Jmod(e_80745, 3.0)); })}; invoke(t179437, NM(113), SITE(119290), t179438, uint32_t(5)); }); });
} }
(void)({ const Value t179440 = B13_80735; ({ const Value t179441[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t179440, NM(113), SITE(119291), t179441, uint32_t(5)); }); });
(void)({ const Value t179442[] = {B13_80735, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3104, undefined, t179442, uint32_t(4)); });
(void)({ const Value t179443[] = {B13_80735, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179443, uint32_t(2)); });
return undefined;
}
// pickOf2 95932
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value i_81112 = c[0]; Value l_81113 = c[1]; Value t180474 = c[2]; if (t180474.undef()) t180474 = Value(0.0); Value n3_81114 = t180474; 
return element(l_81113, std::floor(({ Value t180477 = ({ const Value t180475[] = {({ const Value t180476 = get(i_81112, NM(137), SITE(119887)); truthy(t180476) ? t180476 : Value(1.0); }), add(Value(8800.0), n3_81114)}; call(G.hash_260, undefined, t180475, uint32_t(2)); }); (num(t180477) * num(lengthOf(l_81113, SITE(119888)))); })));
}
// glowAt 96220
Value w13360(const Call& c) { (void)c;     Value K_81291 = c[0]; Value X_81292 = c[1]; Value Y_81293 = c[2]; Value r_81294 = c[3]; Value q2_81295 = c[4]; Value a2_81296 = c[5]; 
const Value t181095 = K_81291; needObject(t181095); Value c2_81297 = get(t181095, NM(160), SITE(120203)); Value g_81298 = ({ const Value t181096 = c2_81297; ({ const Value t181097[] = {X_81292, Y_81293, Value(0.0), X_81292, Y_81293, r_81294}; invoke(t181096, NM(44), SITE(120204), t181097, uint32_t(6)); }); });
(void)({ const Value t181098 = g_81298; ({ const Value t181099[] = {Value(0.0), ({ const Value t181100 = K_81291; ({ const Value t181101[] = {q2_81295, a2_81296}; invoke(t181100, NM(263), SITE(120205), t181101, uint32_t(2)); }); })}; invoke(t181098, NM(45), SITE(120206), t181099, uint32_t(2)); }); });
(void)({ const Value t181102 = g_81298; ({ const Value t181103[] = {Value(1.0), ({ const Value t181104 = K_81291; ({ const Value t181105[] = {q2_81295, Value(0.0)}; invoke(t181104, NM(263), SITE(120207), t181105, uint32_t(2)); }); })}; invoke(t181102, NM(45), SITE(120208), t181103, uint32_t(2)); }); });
(void)({ const Value t181106 = g_81298; set(c2_81297, NM(27), t181106, SITE(120209)); t181106; });
(void)({ const Value t181107 = c2_81297; ({ const Value t181108[] = {Value((num(X_81292) - num(r_81294))), Value((num(Y_81293) - num(r_81294))), Value((2.0 * num(r_81294))), Value((2.0 * num(r_81294)))}; invoke(t181107, NM(46), SITE(120210), t181108, uint32_t(4)); }); });
return undefined;
}
// hx6 96418
Value w13376(const Call& c) { (void)c;     Value v_81355 = c[0]; 
return (equal(Value(kindOf(v_81355)), TX(112)) ? ({ const Value t181188 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t181189[] = {Value(function(w13377, "", 1, {v_81355}, 2))}; invoke(t181188, NM(16), SITE(120282), t181189, uint32_t(1)); }); }) : v_81355);
}
// setHall 99723
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value f3_82519 = c[0]; 
(void)(G.hall2_3335 = f3_82519);
return undefined;
}
// function 100131
Value w13624(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82672 = c.fn->held_()[0]; const double w_82674 = num(c.fn->held_()[1]); const Value K_82668 = c.fn->held_()[2];  Value q2_82677 = c[0]; Value e_82678 = c[1]; 
return ({ const Value t183716 = P15_82672; ({ const Value t183717[] = {Value(((w_82674 / 2.0) + 3.1)), Value((7.0 - (num(e_82678) * 0.54))), Value(2.6), Value(0.55), ({ const Value t183718[] = {K_82668, q2_82677, Value((0.3 + (0.7 * num(({ const Value t183719[] = {K_82668}; call(G.eve3_3242, undefined, t183719, uint32_t(1)); })))))}; call(G.lit6_3244, undefined, t183718, uint32_t(3)); }), Value(false)}; invoke(t183716, NM(113), SITE(121597), t183717, uint32_t(6)); }); });
}
// swanboats 101187
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K_83031 = c[0]; Value i_83032 = c[1]; Value T5_83033 = c[2]; 
{ double e_83034 = 0.0;
for (; (e_83034 < 5.0); (e_83034 = (e_83034 + 1.0))) {
{
const Value t184736 = listOf(({ const Value t184734[] = {({ Value t184735 = get(K_83031, NM(154), SITE(122121)); add(t184735, Value((40.0 * e_83034))); }), Value((0.5 + (0.12 * e_83034))), Value(11.0), Value(2.0)}; call(G.lap_2311, undefined, t184734, uint32_t(4)); })); Value u_83035 = element(t184736, 0.0); Value off3_83036 = element(t184736, 1.0); Value h4_83037 = element(t184736, 2.0); Value z_83038 = add(({ Value t184737 = get(i_83032, NM(139), SITE(122122)); add(t184737, Value((3.0 * e_83034))); }), off3_83036); Value P15_83039 = ({ const Value t184738[] = {K_83031, ({ const Value t184739 = K_83031; ({ const Value t184740[] = {add(({ Value t184741 = get(i_83032, NM(78), SITE(122123)); add(t184741, Value(((e_83034 - 2.0) * 13.0))); }), u_83035), z_83038}; invoke(t184739, NM(323), SITE(122124), t184740, uint32_t(2)); }); }), ({ const Value t184742 = K_83031; ({ const Value t184743[] = {Value(0.0), z_83038}; invoke(t184742, NM(324), SITE(122125), t184743, uint32_t(2)); }); }), Value(({ Value t184744 = get(K_83031, NM(202), SITE(122126)); (num(t184744) / num(add(z_83038, get(K_83031, NM(314), SITE(122127))))); })), get(T5_83033, NM(49), SITE(122128)), ({ const Value t184745[] = {h4_83037, Value(0.5)}; call(G.broad_2313, undefined, t184745, uint32_t(2)); })}; call(G.pen6_3233, undefined, t184738, uint32_t(6)); });
Value q2_83040 = ({ const Value t184746 = T5_83033; ({ const Value t184747[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t184746, NM(270), SITE(122129), t184747, uint32_t(1)); }); });
(void)({ const Value t184748 = P15_83039; ({ const Value t184749[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_83040}; invoke(t184748, NM(513), SITE(122130), t184749, uint32_t(2)); }); });
(void)({ const Value t184750 = P15_83039; ({ const Value t184751[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t184752 = T5_83033; ({ const Value t184753[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t184752, NM(270), SITE(122131), t184753, uint32_t(1)); }); }), Value(false)}; invoke(t184750, NM(275), SITE(122132), t184751, uint32_t(3)); }); });
(void)({ const Value t184754 = P15_83039; ({ const Value t184755[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t184756 = T5_83033; ({ const Value t184757[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t184756, NM(270), SITE(122133), t184757, uint32_t(1)); }); })}; invoke(t184754, NM(113), SITE(122134), t184755, uint32_t(5)); }); });
}
} }
return undefined;
}
// band3 101726
Value w13717(const Call& c) { (void)c;     Value K_83410 = c[0]; Value a2_83411 = c[1]; Value b_83412 = c[2]; Value z_83413 = c[3]; Value h0_83414 = c[4]; Value h1_83415 = c[5]; Value col_83416 = c[6]; 
const Value t185890 = K_83410; needObject(t185890); Value c2_83417 = get(t185890, NM(160), SITE(122728)); Value PX_83418 = get(t185890, NM(323), SITE(122729)); Value PY_83419 = get(t185890, NM(324), SITE(122730)); Value world_83420 = get(t185890, NM(150), SITE(122731));
(void)({ const Value t185891 = c2_83417; invoke(t185891, NM(180), SITE(122732), nullptr, uint32_t(0)); });
{ Value X_83421 = a2_83411;
for (; less(X_83421, b_83412, 2); (void)(X_83421 = add(X_83421, Value(10.0)))) {
(void)({ const Value t185893 = c2_83417; ({ const Value t185894[] = {({ const Value t185895[] = {X_83421, z_83413}; call(PX_83418, undefined, t185895, uint32_t(2)); }), ({ const Value t185896[] = {add(({ const Value t185897 = world_83420; ({ const Value t185898[] = {X_83421}; invoke(t185897, NM(42), SITE(122733), t185898, uint32_t(1)); }); }), h1_83415), z_83413}; call(PY_83419, undefined, t185896, uint32_t(2)); })}; invoke(t185893, NM(186), SITE(122734), t185894, uint32_t(2)); }); });
} }
(void)({ const Value t185899 = c2_83417; ({ const Value t185900[] = {({ const Value t185901[] = {b_83412, z_83413}; call(PX_83418, undefined, t185901, uint32_t(2)); }), ({ const Value t185902[] = {add(({ const Value t185903 = world_83420; ({ const Value t185904[] = {b_83412}; invoke(t185903, NM(42), SITE(122735), t185904, uint32_t(1)); }); }), h1_83415), z_83413}; call(PY_83419, undefined, t185902, uint32_t(2)); })}; invoke(t185899, NM(186), SITE(122736), t185900, uint32_t(2)); }); });
{ Value X_83422 = b_83412;
for (; less(X_83422, a2_83411, 3); (void)(X_83422 = Value((num(X_83422) - 10.0)))) {
(void)({ const Value t185906 = c2_83417; ({ const Value t185907[] = {({ const Value t185908[] = {X_83422, z_83413}; call(PX_83418, undefined, t185908, uint32_t(2)); }), ({ const Value t185909[] = {add(({ const Value t185910 = world_83420; ({ const Value t185911[] = {X_83422}; invoke(t185910, NM(42), SITE(122737), t185911, uint32_t(1)); }); }), h0_83414), z_83413}; call(PY_83419, undefined, t185909, uint32_t(2)); })}; invoke(t185906, NM(186), SITE(122738), t185907, uint32_t(2)); }); });
} }
(void)({ const Value t185912 = c2_83417; ({ const Value t185913[] = {({ const Value t185914[] = {a2_83411, z_83413}; call(PX_83418, undefined, t185914, uint32_t(2)); }), ({ const Value t185915[] = {add(({ const Value t185916 = world_83420; ({ const Value t185917[] = {a2_83411}; invoke(t185916, NM(42), SITE(122739), t185917, uint32_t(1)); }); }), h0_83414), z_83413}; call(PY_83419, undefined, t185915, uint32_t(2)); })}; invoke(t185912, NM(186), SITE(122740), t185913, uint32_t(2)); }); });
(void)({ const Value t185918 = c2_83417; invoke(t185918, NM(185), SITE(122741), nullptr, uint32_t(0)); });
(void)({ const Value t185919 = col_83416; set(c2_83417, NM(27), t185919, SITE(122742)); t185919; });
(void)({ const Value t185920 = c2_83417; invoke(t185920, NM(182), SITE(122743), nullptr, uint32_t(0)); });
return undefined;
}
// plain7 103371
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value X_84389 = c[0]; Value z_84390 = c[1]; Value base10_84391 = c[2]; Value k_84392 = c[3]; Value sd_84393 = c[4]; 
Value n3_84394 = ({ const Value t188568[] = {sd_84393, k_84392, X_84389, Value(((num(z_84390) * 0.42) + 230.0)), Value(((num(z_84390) * 0.15) + 70.0)), Value(((num(z_84390) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188568, uint32_t(6)); }); double low9_84395 = ({ double t188569 = (num(base10_84391) - 0.8); (t188569 + ((Jmin(num(z_84390), 900.0) * 0.001) * num(n3_84394))); });
if (less(z_84390, Value(1500.0), 0)) {
return Value(low9_84395);
}
Value on13_84396 = ({ const Value t188570[] = {({ const Value t188571[] = {sd_84393, add(k_84392, Value(160.0)), Value((num(X_84389) / 11000.0))}; call(G.noise_261, undefined, t188571, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_259, undefined, t188570, uint32_t(3)); });
return Value((low9_84395 + ({ double t188574 = (num(on13_84396) * (less(z_84390, Value(2500.0), 0) ? 60.0 : (less(z_84390, Value(5000.0), 0) ? 230.0 : (less(z_84390, Value(9000.0), 0) ? 480.0 : (less(z_84390, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t188574 * ({ double t188573 = (0.2 + (1.0 * num(({ const Value t188572[] = {sd_84393, add(k_84392, Value(100.0)), X_84389, Value(((num(z_84390) * 0.24) + 500.0))}; call(G.ribs2_3439, undefined, t188572, uint32_t(4)); })))); (t188573 + (0.16 * num(n3_84394))); })); })));
}
// function 104382
Value w13962(const Call& c) { (void)c;   Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_84706 = c.fn->held_()[1];   
return ({ const Value t189096[] = {K_84706}; call(draw4_84634->v, undefined, t189096, uint32_t(1)); });
}
// function 105276
Value w14019(const Call& c) { (void)c;   const Value X_84898 = c.fn->held_()[0];  Value b_84899 = c[0]; 
return Value((less(X_84898, get(b_84899, NM(78), SITE(124849)), 1) && less(X_84898, get(b_84899, NM(76), SITE(124850)), 0)));
}
// place9 106816
Value f14148(Value X_85645, Value h4_85636, Value o_85637, Value l_85635, Value T5_85638, Value k_85642, Value E2_85639) { Globals& G = *now_; 
double n3_85646 = std::floor((num(X_85645) / 100.0)); Value H6_85647 = ({ const Value t190518 = h4_85636; ({ const Value t190519[] = {Value(n3_85646)}; invoke(t190518, NM(197), SITE(125536), t190519, uint32_t(1)); }); }); Value O2_85648 = ({ const Value t190520 = o_85637; ({ const Value t190521[] = {Value(n3_85646)}; invoke(t190520, NM(197), SITE(125537), t190521, uint32_t(1)); }); });
if ((((!truthy(H6_85647) || !truthy(O2_85648)) || less(X_85645, get(l_85635, NM(131), SITE(125538)), 0)) || less(X_85645, get(l_85635, NM(534), SITE(125539)), 1))) {
return null;
}
double u_85649 = ({ double t190522 = (num(X_85645) - (n3_85646 * 100.0)); (t190522 / G.PACE2_3617); }); double i_85650 = Jmin((num(lengthOf(H6_85647, SITE(125540))) - 2.0), std::floor(u_85649)); Value p_85651 = ({ const Value t190523 = T5_85638; ({ const Value t190524[] = {X_85645, Value(object())}; invoke(t190523, NM(54), SITE(125541), t190524, uint32_t(2)); }); }); Value b_85652 = ({ const Value t190525[] = {({ Obj* t190526 = object(2); copyInto(t190526, p_85651); copyInto(t190526, ({ const Value t190527 = T5_85638; ({ const Value t190528[] = {X_85645, Value(object())}; invoke(t190527, NM(1123), SITE(125542), t190528, uint32_t(2)); }); })); Value{t190526}; }), Value(({ Value t190530 = ({ const Value t190529[] = {element(O2_85648, i_85650), element(O2_85648, (i_85650 + 1.0)), Value((u_85649 - i_85650))}; call(G.mix3_257, undefined, t190529, uint32_t(3)); }); (num(t190530) - num(element(get(l_85635, NM(1471), SITE(125543)), k_85642))); }))}; call(G.bow2_3475, undefined, t190525, uint32_t(2)); });
return listed({Value(({ Value t190532 = ({ Value t190531 = get(p_85651, NM(7), SITE(125544)); add(t190531, Value((std::cos(num(get(p_85651, NM(126), SITE(125545)))) * num(b_85652)))); }); (num(t190532) - num(element(E2_85639, 0.0))); })), Value(({ Value t190534 = ({ const Value t190533[] = {element(H6_85647, i_85650), element(H6_85647, (i_85650 + 1.0)), Value((u_85649 - i_85650))}; call(G.mix3_257, undefined, t190533, uint32_t(3)); }); (num(t190534) - num(element(E2_85639, 1.0))); })), Value(({ Value t190536 = ({ Value t190535 = get(p_85651, NM(139), SITE(125546)); add(t190535, Value((std::sin(num(get(p_85651, NM(126), SITE(125547)))) * num(b_85652)))); }); (num(t190536) - num(element(E2_85639, 2.0))); }))});
}
// lamp8 106850
Value w14160(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_85676 = c.fn->held_()[0]; const Value m3_85670 = c.fn->held_()[1]; const Value U2_85668 = c.fn->held_()[2]; const Value V5_85669 = c.fn->held_()[3];  Value u_85723 = c[0]; Value y_85724 = c[1]; 
if (less(dim15_85676, Value(0.05), 1)) {
(void)({ const Value t190618 = get(self, NM(288), SITE(125563)); ({ const Value t190619[] = {listed({f14153(u_85723, y_85724, Value(0.0), m3_85670, U2_85668, V5_85669), (less(u_85723, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_85723, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t190618, NM(2), SITE(125564), t190619, uint32_t(1)); }); });
}
return undefined;
}
// cones 108600
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K_86449 = c[0]; Value a2_86450 = c[1]; Value b_86451 = c[2]; 
{ double X_86452 = (std::ceil((num(a2_86450) / 8.0)) * 8.0);
for (; less(Value(X_86452), b_86451, 0); (void)(X_86452 = (X_86452 + 8.0))) {
{
(void)({ const Value t191922 = K_86449; ({ const Value t191923[] = {Value((X_86452 - 0.2)), Value((X_86452 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t191922, NM(367), SITE(126205), t191923, uint32_t(6)); }); });
(void)({ const Value t191924 = K_86449; ({ const Value t191925[] = {listed({listed({Value((X_86452 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86452 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86452 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_86452 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191924, NM(801), SITE(126206), t191925, uint32_t(2)); }); });
(void)({ const Value t191926 = K_86449; ({ const Value t191927[] = {Value((X_86452 - 0.09)), Value((X_86452 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3670, NM(358), SITE(126207))}; invoke(t191926, NM(367), SITE(126208), t191927, uint32_t(6)); }); });
(void)({ const Value t191928 = K_86449; ({ const Value t191929[] = {listed({listed({Value((X_86452 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86452 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86452 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_86452 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191928, NM(801), SITE(126209), t191929, uint32_t(2)); }); });
}
} }
return undefined;
}
// drums 108646
Value w14275(const Call& c) { (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value g_86456 = c.fn->held_()[2]; const Value a2_86454 = c.fn->held_()[3]; const Value b_86455 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86514 = c[0]; Value B13_86515 = c[1]; 
return f14266(A3_86514, B13_86515, 1.7, Value(function(w14276, "", 3, {lime_86457, K_86453, B13_86515, g_86456}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// japan 110705
Value w14383(const Call& c) { (void)c;     Value R5_87031 = c[0]; 
return (truthy(get(R5_87031, NM(1607), SITE(127088))) ? ({ Arr* t193594 = array(4); spread(t193594, (truthy(get(R5_87031, NM(130), SITE(127087))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t193594->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t193594->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t193594->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t193594}; }) : null);
}
// grass 110765
Value w14390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_87052 = c[0]; Value pick6_87053 = c[1]; 
return ({ const Value t193659 = self; ({ const Value t193660[] = {add(TX(993), kind3_87052), pick6_87053, Value(function(w14391, "", 2, {kind3_87052, self}, 2)), Value(1.7)}; invoke(t193659, NM(1639), SITE(127135), t193660, uint32_t(4)); }); });
}
// Q6 111493
Value f14529(Value A3_87816, Value B13_87817, Value col_87818, Value L3_87712, Value pt_87714, double h1_87809) { 
return ({ const Value t194930 = L3_87712; ({ const Value t194931[] = {({ const Value t194932[] = {element(A3_87816, 0.0), element(A3_87816, 1.0), element(A3_87816, 2.0)}; call(pt_87714, undefined, t194932, uint32_t(3)); }), ({ const Value t194933[] = {element(B13_87817, 0.0), element(B13_87817, 1.0), element(A3_87816, 2.0)}; call(pt_87714, undefined, t194933, uint32_t(3)); }), ({ const Value t194934[] = {element(B13_87817, 0.0), element(B13_87817, 1.0), Value(h1_87809)}; call(pt_87714, undefined, t194934, uint32_t(3)); }), ({ const Value t194935[] = {element(A3_87816, 0.0), element(A3_87816, 1.0), Value(h1_87809)}; call(pt_87714, undefined, t194935, uint32_t(3)); }), col_87818, Value(3.0)}; invoke(t194930, NM(1663), SITE(127894), t194931, uint32_t(6)); }); });
}
// lean2 112581
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88704 = c[0]; Value y_88705 = c[1]; 
return (equal(get(s2_88704, NM(57), SITE(128920)), TX(957)) ? ({ Value t196124 = get(s2_88704, NM(127), SITE(128902)); add(t196124, Value(({ Value t196123 = ({ const Value t196119[] = {Value(({ double t196120 = (num(y_88705) - num(get(s2_88704, NM(257), SITE(128903)))); (t196120 / num(get(s2_88704, NM(203), SITE(128904)))); }))}; call(G.clamp4_256, undefined, t196119, uint32_t(1)); }); (num(t196123) * num(({ const Value t196121[] = {Value((({ Value t196122 = get(s2_88704, NM(4), SITE(128905)); (num(t196122) - num(get(s2_88704, NM(13), SITE(128906)))); }) / 2.0)), Value(0.0), Value((num(get(s2_88704, NM(1006), SITE(128907))) / 2.0))}; call(G.clamp4_256, undefined, t196121, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t196130 = ({ const Value t196129 = get(s2_88704, NM(279), SITE(128915)); !truthy(t196129) ? t196129 : Value(!equal(get(get(s2_88704, NM(279), SITE(128916)), NM(57), SITE(128917)), TX(1937))); }); !truthy(t196130) ? t196130 : Value(less(y_88705, get(get(s2_88704, NM(279), SITE(128918)), NM(257), SITE(128919)), 1)); })) ? ({ Value t196128 = get(s2_88704, NM(127), SITE(128908)); add(t196128, Value((({ Value t196127 = ({ const Value t196125[] = {Value(({ double t196126 = (num(y_88705) - num(get(get(s2_88704, NM(279), SITE(128909)), NM(257), SITE(128910)))); (t196126 / num(get(get(s2_88704, NM(279), SITE(128911)), NM(203), SITE(128912)))); }))}; call(G.clamp4_256, undefined, t196125, uint32_t(1)); }); (num(t196127) * num(get(s2_88704, NM(1006), SITE(128913)))); }) / 2.0))); }) : get(s2_88704, NM(127), SITE(128914))));
}
// wallAt 113960
Value w14787(const Call& c) { (void)c;     Value c2_88875 = c[0]; Value u_88876 = c[1]; 
return Value(({ Value t196412 = ({ Value t196410 = get(c2_88875, NM(266), SITE(129125)); add(t196410, Value((0.28 * Jmin(1.0, (num(u_88876) / Jmax(0.02, num(get(c2_88875, NM(562), SITE(129126))))))))); }); Jmax(Jmax(num(t196412), (({ Value t196411 = get(c2_88875, NM(267), SITE(129127)); (num(t196411) - num(get(c2_88875, NM(202), SITE(129128)))); }) + 0.08)), 0.0); }));
}
// ditch 115554
Value w14836(const Call& c) { (void)c;     Value w_89092 = c[0]; Value X_89093 = c[1]; 
return Value(((equal(get(get(w_89092, NM(79), SITE(129522)), NM(50), SITE(129523)), TX(34)) && !truthy(get(w_89092, NM(123), SITE(129524)))) && (less(({ const Value t197007 = w_89092; ({ const Value t197008[] = {X_89093, Value(function(w14837, "", 1, {}, 2))}; invoke(t197007, NM(329), SITE(129525), t197008, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t197009 = w_89092; ({ const Value t197010[] = {X_89093, Value(function(w14838, "", 1, {}, 2))}; invoke(t197009, NM(329), SITE(129526), t197010, uint32_t(2)); }); }), Value(0.6), 1))));
}
// stopAt 116375
Value f14945(Value s2_89707, Value stops2_89681) { 
return ({ const Value t198618 = stops2_89681; ({ const Value t198619[] = {Value(function(w14946, "", 1, {s2_89707}, 2))}; invoke(t198618, NM(381), SITE(130850), t198619, uint32_t(1)); }); });
}
// function 116531
Value w14972(const Call& c) { (void)c;   const Value col_89729 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1];  Value p_89836 = c[0]; Value i_89837 = c[1]; 
(void)({ Value t198804 = (less(side7_89727, Value(0.0), 0) ? TX(8989) : TX(8990)); ({ const Value t198803 = element(element(col_89729, i_89837), 0.0); put(p_89836, t198804, t198803); t198803; }); });
return undefined;
}
// crowned 117181
Value w15096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90491 = c[0]; Value z_90492 = c[1]; Value side7_90493 = c[2]; Value half6_90494 = c[3]; Value out10_90495 = c[4]; 
if (truthy(({ const Value t199793 = get(self, NM(351), SITE(131887)); truthy(t199793) ? t199793 : get(get(self, NM(4), SITE(131888)), NM(123), SITE(131889)); }))) {
return Value(0.0);
}
Value w_90496 = get(self, NM(4), SITE(131890)); Value M7_90497 = construct(global(NM(423), SITE(131891)), nullptr, uint32_t(0)); Value tops2_90498 = Value(function(w15097, "tops2", 3, {M7_90497, out10_90495, side7_90493, w_90496, self}, 2));
double most2_90499 = 0.0;
for (Walk t199794(listed({Value((num(X_90491) - num(half6_90494))), X_90491, add(X_90491, half6_90494)})); t199794.next();) { Value x_90509 = t199794.now();
{
Value D10_90510 = ({ const Value t199795 = self; ({ const Value t199796[] = {Value(std::floor((num(x_90509) / G.PIECE_3950)))}; invoke(t199795, NM(3266), SITE(131892), t199796, uint32_t(1)); }); }); Value p_90511 = ({ const Value t199797 = self; ({ const Value t199798[] = {x_90509, out10_90495}; invoke(t199797, NM(194), SITE(131893), t199798, uint32_t(2)); }); }); double a2_90512 = (std::floor((num(x_90509) / 10.0)) * 10.0); double u_90513 = ((num(x_90509) - a2_90512) / 10.0); double d0_90514 = ({ double t199799 = (num(z_90492) - num((less(side7_90493, Value(0.0), 0) ? add(Value(30.0), get(p_90511, NM(1698), SITE(131894))) : Value(35.6)))); Jmax(t199799, num(add(half6_90494, Value(3.0)))); });
for (Walk t199800(listed({Value(d0_90514), Value((d0_90514 + 10.0))})); t199800.next();) { Value d_90515 = t199800.now();
{
double j_90516 = 0.0;
while ((({ double t199801 = j_90516; (t199801 < (num(lengthOf(D10_90510, SITE(131895))) - 2.0)); }) && less(element(D10_90510, (j_90516 + 1.0)), d_90515, 0))) {
(j_90516 = (j_90516 + 1.0));
}
Value v_90517 = ({ const Value t199802[] = {Value(({ double t199804 = (num(d_90515) - num(element(D10_90510, j_90516))); (t199804 / ({ Value t199803 = element(D10_90510, (j_90516 + 1.0)); (num(t199803) - num(element(D10_90510, j_90516))); })); }))}; call(G.clamp4_256, undefined, t199802, uint32_t(1)); }); Value A3_90518 = ({ const Value t199805[] = {Value(a2_90512), Value(j_90516), D10_90510}; call(tops2_90498, undefined, t199805, uint32_t(3)); }); Value B13_90519 = ({ const Value t199806[] = {Value(a2_90512), Value((j_90516 + 1.0)), D10_90510}; call(tops2_90498, undefined, t199806, uint32_t(3)); }); Value C6_90520 = ({ const Value t199807[] = {Value((a2_90512 + 10.0)), Value(j_90516), D10_90510}; call(tops2_90498, undefined, t199807, uint32_t(3)); }); Value E2_90521 = ({ const Value t199808[] = {Value((a2_90512 + 10.0)), Value((j_90516 + 1.0)), D10_90510}; call(tops2_90498, undefined, t199808, uint32_t(3)); });
(void)(most2_90499 = ({ double t199812 = most2_90499; Jmax(t199812, num(({ const Value t199809[] = {({ const Value t199810[] = {A3_90518, B13_90519, v_90517}; call(G.mix3_257, undefined, t199810, uint32_t(3)); }), ({ const Value t199811[] = {C6_90520, E2_90521, v_90517}; call(G.mix3_257, undefined, t199811, uint32_t(3)); }), Value(u_90513)}; call(G.mix3_257, undefined, t199809, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_90499);
}
// at15 117728
Value w15164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_90932 = c.fn->held_()[0]; const double Y02_90947 = num(c.fn->held_()[1]); const Value up6_90946 = c.fn->held_()[2];  Value X_90956 = c[0]; Value l_90957 = c[1]; 
Value p_90958 = ({ const Value t200894 = self; ({ const Value t200895[] = {X_90956, out10_90932}; invoke(t200894, NM(194), SITE(133190), t200895, uint32_t(2)); }); }); Value o_90959 = ({ const Value t200896[] = {p_90958, l_90957}; call(G.bow2_3475, undefined, t200896, uint32_t(2)); });
return listed({({ Value t200897 = get(p_90958, NM(7), SITE(133191)); add(t200897, Value((num(get(p_90958, NM(160), SITE(133192))) * num(o_90959)))); }), ({ Value t200898 = get(p_90958, NM(139), SITE(133193)); add(t200898, Value((num(get(p_90958, NM(146), SITE(133194))) * num(o_90959)))); }), add(Value(Y02_90947), ({ const Value t200899[] = {X_90956}; call(up6_90946, undefined, t200899, uint32_t(1)); }))});
}
// function 118340
Value w15218(const Call& c) { (void)c;   const Value gl_91303 = c.fn->held_()[0];   
Value l_91328 = Value(array()); double n3_91329 = 14.0;
{ double i_91330 = 0.0;
for (; (i_91330 < n3_91329); (i_91330 = (i_91330 + 1.0))) {
(void)({ const Value t201907 = l_91328; ({ const Value t201908[] = {Value((i_91330 / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(1.0), Value((i_91330 / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(1.0), Value((i_91330 / n3_91329)), Value(1.0)}; invoke(t201907, NM(2), SITE(134262), t201908, uint32_t(12)); }); });
} }
return ({ const Value t201909 = gl_91303; ({ const Value t201910[] = {TX(7110), ({ const Value t201911[] = {l_91328}; construct(global(NM(540), SITE(134263)), t201911, uint32_t(1)); })}; invoke(t201909, NM(1797), SITE(134264), t201910, uint32_t(2)); }); });
}
// function 119757
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91549 = c.fn->held_()[0]; const Value n3_91551 = c.fn->held_()[1]; Box* t_91550 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_91552 = c[0]; Value i_91553 = c[1]; 
Value a2_91554 = element(p_91549, Jmod((num(add(i_91553, n3_91551)) - 1.0), num(n3_91551))); Value b_91555 = element(p_91549, Jmod(num(add(i_91553, Value(1.0))), num(n3_91551)));
(void)(t_91550->v = ({ Value t202260 = t_91550->v; add(t202260, ({ Value t202259 = (truthy(i_91553) ? TX(1973) : TX(260)); add(t202259, (truthy(element(q2_91552, 2.0)) ? glue({f15280(a2_91554, q2_91552), TX(261), ({ const Value t202255[] = {element(q2_91552, 0.0)}; call(G.N4_4022, undefined, t202255, uint32_t(1)); }), TX(1), ({ const Value t202256[] = {element(q2_91552, 1.0)}; call(G.N4_4022, undefined, t202256, uint32_t(1)); }), TX(231), f15280(b_91555, q2_91552), TX(231)}) : glue({({ const Value t202257[] = {element(q2_91552, 0.0)}; call(G.N4_4022, undefined, t202257, uint32_t(1)); }), TX(1), ({ const Value t202258[] = {element(q2_91552, 1.0)}; call(G.N4_4022, undefined, t202258, uint32_t(1)); }), TX(231)}))); })); }));
return undefined;
}
// over 120507
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91733 = c[0]; 
(void)({ const Value t202903 = P15_91733; ({ const Value t202904[] = {({ const Value t202905[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx2_4025, undefined, t202905, uint32_t(5)); }), TX(2619)}; invoke(t202903, NM(202), SITE(134681), t202904, uint32_t(2)); }); });
(void)({ Arr* t202906 = array(5); t202906->push(P15_91733); t202906->push(Value(50.0)); t202906->push(Value(152.0)); t202906->push(Value(163.0)); spread(t202906, (equal(get(get(P15_91733, NM(143), SITE(134684)), NM(734), SITE(134685)), TX(603)) ? get(G.LTS_4062, NM(3072), SITE(134682)) : get(G.LTS_4062, NM(3337), SITE(134683)))); const Value t202906r = call(G.beam_4059, undefined, t202906->a, uint32_t(t202906->n)); keep(t202906); t202906r; });
return undefined;
}
// back 121602
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91932 = c[0]; 
Value g_91933 = ({ const Value t204194[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t204194, uint32_t(7)); });
(void)({ const Value t204195[] = {P15_91932, g_91933, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_4068, undefined, t204195, uint32_t(5)); });
(void)({ const Value t204196[] = {P15_91932, g_91933, Value(function(w15421, "", 0, {P15_91932}, 2))}; call(G.inside9_4032, undefined, t204196, uint32_t(3)); });
(void)({ const Value t204197 = P15_91932; ({ const Value t204198[] = {TX(47), ({ const Value t204199[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t204199, uint32_t(5)); })}; invoke(t204197, NM(287), SITE(135046), t204198, uint32_t(2)); }); });
(void)({ const Value t204200 = P15_91932; ({ const Value t204201[] = {TX(1937), ({ const Value t204202[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx2_4025, undefined, t204202, uint32_t(5)); })}; invoke(t204200, NM(287), SITE(135047), t204201, uint32_t(2)); }); });
(void)({ const Value t204203 = P15_91932; ({ const Value t204204[] = {TX(2595), ({ const Value t204205[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx2_4025, undefined, t204205, uint32_t(5)); })}; invoke(t204203, NM(287), SITE(135048), t204204, uint32_t(2)); }); });
(void)({ const Value t204206 = P15_91932; ({ const Value t204207[] = {TX(362), ({ const Value t204208[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx2_4025, undefined, t204208, uint32_t(5)); })}; invoke(t204206, NM(287), SITE(135049), t204207, uint32_t(2)); }); });
(void)({ const Value t204209 = P15_91932; ({ const Value t204210[] = {TX(9130), Value(0.6), TX(2576), Value(0.5)}; invoke(t204209, NM(204), SITE(135050), t204210, uint32_t(4)); }); });
(void)({ const Value t204211[] = {P15_91932, ({ const Value t204212[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t204212, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4050, undefined, t204211, uint32_t(4)); });
return undefined;
}
// nose 122624
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92103 = c[0]; 
Value f3_92104 = ({ const Value t205124[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_4024, undefined, t205124, uint32_t(4)); });
(void)({ const Value t205125 = P15_92103; ({ const Value t205126[] = {f3_92104, TX(2603)}; invoke(t205125, NM(202), SITE(135320), t205126, uint32_t(2)); }); });
(void)({ const Value t205127 = P15_92103; ({ const Value t205128[] = {f3_92104, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205127, NM(266), SITE(135321), t205128, uint32_t(4)); }); });
(void)({ const Value t205129 = P15_92103; ({ const Value t205130[] = {TX(9187), Value(5.0), TX(2632), Value(0.8)}; invoke(t205129, NM(204), SITE(135322), t205130, uint32_t(4)); }); });
(void)f4945(P15_92103, made(SHAPE(2138), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2632), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2619), listed({Value(46.0), Value(98.0), TX(387)}), ({ const Value t205131[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t205131, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t205132[] = {P15_92103, Value(58.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t205132, uint32_t(5)); });
(void)({ const Value t205133[] = {P15_92103, Value(92.0), Value(274.0), TX(365)}; call(G.tops_4104, undefined, t205133, uint32_t(4)); });
return undefined;
}
// first 123821
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92355 = c[0]; Value back5_92356 = c[1]; 
Value r_92357 = ({ const Value t206627[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t206627, uint32_t(7)); });
if (truthy(back5_92356)) {
{
(void)({ const Value t206628 = P15_92355; ({ const Value t206629[] = {({ const Value t206630[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4024, undefined, t206630, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206628, NM(202), SITE(135871), t206629, uint32_t(2)); }); });
(void)({ const Value t206631 = P15_92355; ({ const Value t206632[] = {({ const Value t206633[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_4027, undefined, t206633, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t206631, NM(202), SITE(135872), t206632, uint32_t(3)); }); });
(void)({ const Value t206634[] = {P15_92355, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4140, undefined, t206634, uint32_t(3)); });
(void)({ const Value t206635 = P15_92355; ({ const Value t206636[] = {({ const Value t206637[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx2_4025, undefined, t206637, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t206635, NM(127), SITE(135873), t206636, uint32_t(2)); }); });
(void)({ const Value t206638[] = {P15_92355, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4140, undefined, t206638, uint32_t(3)); });
(void)({ const Value t206639[] = {P15_92355, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4140, undefined, t206639, uint32_t(3)); });
for (Walk t206640(listed({Value(142.0), Value(168.0)})); t206640.next();) { Value y_92358 = t206640.now();
(void)({ const Value t206641 = P15_92355; ({ const Value t206642[] = {glue({TX(9287), y_92358, TX(9288), y_92358}), Value(2.0), TX(2619), Value(0.9)}; invoke(t206641, NM(570), SITE(135874), t206642, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206643 = P15_92355; ({ const Value t206644[] = {({ const Value t206645[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx2_4025, undefined, t206645, uint32_t(5)); }), TX(387)}; invoke(t206643, NM(127), SITE(135875), t206644, uint32_t(2)); }); });
(void)({ const Value t206646 = P15_92355; ({ const Value t206647[] = {TX(9289), Value(1.0), TX(242), Value(0.4)}; invoke(t206646, NM(570), SITE(135876), t206647, uint32_t(4)); }); });
(void)({ const Value t206648 = P15_92355; ({ const Value t206649[] = {r_92357, TX(387)}; invoke(t206648, NM(202), SITE(135877), t206649, uint32_t(2)); }); });
(void)({ const Value t206650 = P15_92355; ({ const Value t206651[] = {r_92357, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206650, NM(266), SITE(135878), t206651, uint32_t(4)); }); });
(void)({ const Value t206652 = P15_92355; ({ const Value t206653[] = {r_92357, Value(0.6), TX(2576), Value(0.7)}; invoke(t206652, NM(204), SITE(135879), t206653, uint32_t(4)); }); });
(void)({ const Value t206654 = P15_92355; ({ const Value t206655[] = {({ const Value t206656[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx2_4025, undefined, t206656, uint32_t(5)); }), TX(2632)}; invoke(t206654, NM(202), SITE(135880), t206655, uint32_t(2)); }); });
{ double x_92359 = 10.0;
for (; (x_92359 < 80.0); (void)(x_92359 = (x_92359 + 14.0))) {
(void)({ const Value t206658 = P15_92355; ({ const Value t206659[] = {({ const Value t206660[] = {Value(x_92359), Value(209.0), Value(2.4)}; call(G.ov2_4026, undefined, t206660, uint32_t(3)); }), ((Jmod(x_92359, 28.0) == 10.0) ? TX(365) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t206658, NM(127), SITE(135881), t206659, uint32_t(2)); }); });
} }
return undefined;
}
// moonrig 124195
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92413 = c[0]; 
return f4924(({ Obj* t207009 = object(5); t207009->put(NM(164), Value(0.35)); t207009->put(NM(474), G.BOX5_4047); t207009->put(NM(115), TX(13)); copyInto(t207009, q2_92413); t207009->put(NM(1652), ({ Obj* t207010 = object(2); t207010->put(NM(585), listed({TX(8128), TX(9296)})); copyInto(t207010, ({ const Value t207011 = get(q2_92413, NM(1652), SITE(135992)); truthy(t207011) ? t207011 : Value(object()); })); Value{t207010}; })); Value{t207009}; }));
}
// nose 124471
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92481 = c[0]; 
Value d_92482 = ({ const Value t207321[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx2_4025, undefined, t207321, uint32_t(5)); });
(void)({ const Value t207322 = P15_92481; ({ const Value t207323[] = {d_92482, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t207322, NM(202), SITE(136082), t207323, uint32_t(2)); }); });
(void)({ const Value t207324 = P15_92481; ({ const Value t207325[] = {d_92482, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207324, NM(266), SITE(136083), t207325, uint32_t(4)); }); });
(void)({ const Value t207326 = P15_92481; ({ const Value t207327[] = {d_92482, Value(0.6), TX(242), Value(0.8)}; invoke(t207326, NM(204), SITE(136084), t207327, uint32_t(4)); }); });
(void)({ const Value t207328 = P15_92481; ({ const Value t207329[] = {({ const Value t207330[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov2_4026, undefined, t207330, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t207328, NM(127), SITE(136085), t207329, uint32_t(2)); }); });
(void)({ const Value t207331 = P15_92481; ({ const Value t207332[] = {({ const Value t207333[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov2_4026, undefined, t207333, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t207331, NM(127), SITE(136086), t207332, uint32_t(3)); }); });
(void)({ const Value t207334[] = {P15_92481, TX(212), ({ const Value t207335[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4025, undefined, t207335, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207334, uint32_t(3)); });
(void)({ const Value t207336[] = {P15_92481, TX(1937), ({ const Value t207337[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4025, undefined, t207337, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207336, uint32_t(3)); });
return undefined;
}
// back 124540
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92497 = c[0]; 
(void)({ const Value t207412[] = {P15_92497, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4149, undefined, t207412, uint32_t(5)); });
(void)({ const Value t207413[] = {P15_92497, ({ const Value t207414[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4025, undefined, t207414, uint32_t(4)); }), Value(function(w15637, "", 0, {P15_92497}, 2))}; call(G.inside9_4032, undefined, t207413, uint32_t(3)); });
(void)({ const Value t207415[] = {P15_92497, TX(47), ({ const Value t207416[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t207416, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207415, uint32_t(3)); });
(void)({ const Value t207417[] = {P15_92497, TX(1937), ({ const Value t207418[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx2_4025, undefined, t207418, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207417, uint32_t(3)); });
return undefined;
}
// function 124761
Value w15664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92536 = c.fn->held_()[0];   
Value p_92537 = ({ const Value t207598[] = {t_92536}; call(G.pts2_4155, undefined, t207598, uint32_t(1)); }); Value q2_92538 = ({ const Value t207602 = ({ const Value t207601 = ({ const Value t207599 = p_92537; ({ const Value t207600[] = {Value(function(w15665, "", 1, {}, 2))}; invoke(t207599, NM(53), SITE(136165), t207600, uint32_t(1)); }); }); invoke(t207601, NM(222), SITE(136166), nullptr, uint32_t(0)); }); ({ const Value t207603[] = {Value(function(w15666, "", 1, {}, 2))}; invoke(t207602, NM(16), SITE(136167), t207603, uint32_t(1)); }); });
return f4964(({ Arr* t207604 = array(2); spread(t207604, p_92537); spread(t207604, q2_92538); Value{t207604}; }), Value(true));
}
// rear 125966
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92837 = c[0]; 
Value T5_92838 = ({ const Value t210132[] = {({ const Value t210133 = G.S1_4168; ({ const Value t210134[] = {Value(3.0)}; invoke(t210133, NM(232), SITE(137032), t210134, uint32_t(1)); }); }), TX(9900)}; call(G.hull4_4158, undefined, t210132, uint32_t(2)); }); Value Q6_92839 = ({ const Value t210135[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4160, undefined, t210135, uint32_t(5)); });
(void)({ const Value t210136 = P15_92837; ({ const Value t210137[] = {({ const Value t210138[] = {G.S1_4168, TX(9901)}; call(G.hull4_4158, undefined, t210138, uint32_t(2)); }), TX(242)}; invoke(t210136, NM(202), SITE(137033), t210137, uint32_t(2)); }); });
(void)({ const Value t210139 = P15_92837; ({ const Value t210140[] = {({ const Value t210141[] = {TX(9902)}; call(G.m_4157, undefined, t210141, uint32_t(1)); }), TX(2581)}; invoke(t210139, NM(202), SITE(137034), t210140, uint32_t(2)); }); });
(void)({ const Value t210142 = P15_92837; ({ const Value t210143[] = {({ const Value t210144[] = {TX(9903)}; call(G.m_4157, undefined, t210144, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210142, NM(202), SITE(137035), t210143, uint32_t(2)); }); });
(void)({ const Value t210145 = P15_92837; ({ const Value t210146[] = {({ const Value t210147[] = {TX(9903)}; call(G.m_4157, undefined, t210147, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t210145, NM(266), SITE(137036), t210146, uint32_t(4)); }); });
(void)({ const Value t210148 = P15_92837; ({ const Value t210149[] = {({ const Value t210150[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4159, undefined, t210150, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210148, NM(202), SITE(137037), t210149, uint32_t(2)); }); });
(void)({ const Value t210151 = P15_92837; ({ const Value t210152[] = {({ const Value t210153[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4159, undefined, t210153, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t210151, NM(266), SITE(137038), t210152, uint32_t(4)); }); });
(void)({ const Value t210154 = P15_92837; ({ const Value t210155[] = {({ const Value t210156[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4159, undefined, t210156, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t210154, NM(204), SITE(137039), t210155, uint32_t(4)); }); });
{ double i_92843 = 0.0;
for (; (i_92843 < 10.0); (i_92843 = (i_92843 + 1.0))) {
(void)({ const Value t210158 = P15_92837; ({ const Value t210159[] = {({ const Value t210160[] = {Value((std::cos((i_92843 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_92843 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4159, undefined, t210160, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210158, NM(202), SITE(137040), t210159, uint32_t(3)); }); });
} }
(void)({ const Value t210161 = P15_92837; ({ const Value t210162[] = {Q6_92839, TX(2621)}; invoke(t210161, NM(127), SITE(137041), t210162, uint32_t(2)); }); });
(void)({ const Value t210163 = P15_92837; ({ const Value t210164[] = {Q6_92839, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t210163, NM(1869), SITE(137042), t210164, uint32_t(4)); }); });
(void)({ const Value t210165 = P15_92837; ({ const Value t210166[] = {TX(9904), Value(0.4), TX(242), Value(0.6)}; invoke(t210165, NM(570), SITE(137043), t210166, uint32_t(4)); }); });
(void)({ const Value t210167 = P15_92837; ({ const Value t210168[] = {TX(9905), Value(0.4), TX(242), Value(0.6)}; invoke(t210167, NM(570), SITE(137044), t210168, uint32_t(4)); }); });
(void)({ const Value t210169 = P15_92837; ({ const Value t210170[] = {({ const Value t210171[] = {TX(9906)}; call(G.s_4156, undefined, t210171, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210169, NM(127), SITE(137045), t210170, uint32_t(2)); }); });
(void)({ const Value t210172 = P15_92837; ({ const Value t210173[] = {TX(9907), Value(2.0), TX(2602), Value(1.0)}; invoke(t210172, NM(570), SITE(137046), t210173, uint32_t(4)); }); });
(void)({ const Value t210174 = P15_92837; ({ const Value t210175[] = {TX(9908), Value(0.5), TX(263), Value(0.45)}; invoke(t210174, NM(570), SITE(137047), t210175, uint32_t(4)); }); });
(void)({ const Value t210176 = P15_92837; ({ const Value t210177[] = {TX(9909), Value(1.6), TX(2602), Value(1.0)}; invoke(t210176, NM(204), SITE(137048), t210177, uint32_t(4)); }); });
(void)({ const Value t210178 = P15_92837; ({ const Value t210179[] = {({ const Value t210180[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4160, undefined, t210180, uint32_t(5)); }), TX(242)}; invoke(t210178, NM(127), SITE(137049), t210179, uint32_t(2)); }); });
(void)({ const Value t210181 = P15_92837; ({ const Value t210182[] = {TX(9910), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t210181, NM(570), SITE(137050), t210182, uint32_t(4)); }); });
(void)({ const Value t210183 = P15_92837; ({ const Value t210184[] = {T5_92838}; invoke(t210183, NM(202), SITE(137051), t210184, uint32_t(1)); }); });
(void)({ const Value t210185[] = {P15_92837, T5_92838, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round11_4161, undefined, t210185, uint32_t(6)); });
(void)({ const Value t210186 = P15_92837; ({ const Value t210187[] = {({ const Value t210188[] = {TX(9911)}; call(G.s_4156, undefined, t210188, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.5), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.04)})})}; invoke(t210186, NM(1869), SITE(137052), t210187, uint32_t(4)); }); });
(void)({ const Value t210189 = P15_92837; ({ const Value t210190[] = {({ const Value t210191[] = {TX(9912)}; call(G.s_4156, undefined, t210191, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210189, NM(1869), SITE(137053), t210190, uint32_t(4)); }); });
Value W9_92840 = ({ const Value t210192[] = {TX(9913)}; call(G.m_4157, undefined, t210192, uint32_t(1)); }); Value V5_92841 = ({ const Value t210193[] = {TX(9914)}; call(G.m_4157, undefined, t210193, uint32_t(1)); });
(void)({ const Value t210194 = P15_92837; ({ const Value t210195[] = {W9_92840, TX(242)}; invoke(t210194, NM(202), SITE(137054), t210195, uint32_t(2)); }); });
(void)({ const Value t210196 = P15_92837; ({ const Value t210197[] = {V5_92841, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t210196, NM(266), SITE(137055), t210197, uint32_t(4)); }); });
(void)({ const Value t210198 = P15_92837; ({ const Value t210199[] = {W9_92840, Value(0.4), TX(2576), Value(0.7)}; invoke(t210198, NM(204), SITE(137056), t210199, uint32_t(4)); }); });
(void)({ const Value t210200 = P15_92837; ({ const Value t210201[] = {({ const Value t210202[] = {TX(9915)}; call(G.s_4156, undefined, t210202, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t210200, NM(204), SITE(137057), t210201, uint32_t(4)); }); });
(void)({ const Value t210203[] = {P15_92837, T5_92838, Value(103.0), Value(109.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t210203, uint32_t(6)); });
(void)({ const Value t210204[] = {P15_92837, T5_92838, Value(109.0), Value(113.0), TX(356), Value(0.22)}; call(G.band5_4162, undefined, t210204, uint32_t(6)); });
Value L3_92842 = ({ const Value t210205[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4159, undefined, t210205, uint32_t(4)); });
(void)({ const Value t210206 = P15_92837; ({ const Value t210207[] = {L3_92842, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.35), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t210206, NM(266), SITE(137058), t210207, uint32_t(4)); }); });
(void)({ const Value t210208 = P15_92837; ({ const Value t210209[] = {L3_92842, Value(0.7), TX(356), Value(0.8)}; invoke(t210208, NM(204), SITE(137059), t210209, uint32_t(4)); }); });
(void)({ const Value t210210 = P15_92837; ({ const Value t210211[] = {({ const Value t210212[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4159, undefined, t210212, uint32_t(4)); }), Value(0.4), TX(289), Value(0.45)}; invoke(t210210, NM(204), SITE(137060), t210211, uint32_t(4)); }); });
(void)({ const Value t210213 = P15_92837; ({ const Value t210214[] = {({ const Value t210215[] = {TX(9916)}; call(G.m_4157, undefined, t210215, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t210213, NM(266), SITE(137061), t210214, uint32_t(4)); }); });
(void)({ const Value t210216 = P15_92837; ({ const Value t210217[] = {({ const Value t210218[] = {TX(9917)}; call(G.s_4156, undefined, t210218, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t210216, NM(204), SITE(137062), t210217, uint32_t(4)); }); });
if (!truthy(get(get(P15_92837, NM(143), SITE(137063)), NM(1120), SITE(137064)))) {
{
Value C6_92844 = ({ const Value t210219[] = {TX(9918)}; call(G.m_4157, undefined, t210219, uint32_t(1)); });
(void)({ const Value t210220 = P15_92837; ({ const Value t210221[] = {C6_92844, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210220, NM(202), SITE(137065), t210221, uint32_t(2)); }); });
(void)({ const Value t210222 = P15_92837; ({ const Value t210223[] = {C6_92844, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t210222, NM(266), SITE(137066), t210223, uint32_t(4)); }); });
(void)({ const Value t210224 = P15_92837; ({ const Value t210225[] = {C6_92844, Value(0.4), TX(242), Value(0.8)}; invoke(t210224, NM(204), SITE(137067), t210225, uint32_t(4)); }); });
(void)({ const Value t210226 = P15_92837; ({ const Value t210227[] = {({ const Value t210228[] = {TX(9919)}; call(G.s_4156, undefined, t210228, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210226, NM(204), SITE(137068), t210227, uint32_t(4)); }); });
(void)({ const Value t210229 = P15_92837; ({ const Value t210230[] = {({ const Value t210231[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4160, undefined, t210231, uint32_t(5)); }), TX(46)}; invoke(t210229, NM(202), SITE(137069), t210230, uint32_t(2)); }); });
(void)({ const Value t210232 = P15_92837; ({ const Value t210233[] = {({ const Value t210234[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4160, undefined, t210234, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t210232, NM(266), SITE(137070), t210233, uint32_t(4)); }); });
(void)({ const Value t210235 = P15_92837; ({ const Value t210236[] = {({ const Value t210237[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4159, undefined, t210237, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t210235, NM(204), SITE(137071), t210236, uint32_t(4)); }); });
}
}
(void)({ const Value t210238 = P15_92837; ({ const Value t210239[] = {({ const Value t210240[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4159, undefined, t210240, uint32_t(3)); }), TX(363)}; invoke(t210238, NM(127), SITE(137072), t210239, uint32_t(2)); }); });
(void)({ const Value t210241 = P15_92837; ({ const Value t210242[] = {({ const Value t210243[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4159, undefined, t210243, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210241, NM(570), SITE(137073), t210242, uint32_t(4)); }); });
(void)({ const Value t210244 = P15_92837; ({ const Value t210245[] = {TX(47), ({ const Value t210246[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4159, undefined, t210246, uint32_t(3)); })}; invoke(t210244, NM(287), SITE(137074), t210245, uint32_t(2)); }); });
(void)({ const Value t210247 = P15_92837; ({ const Value t210248[] = {({ const Value t210249[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4159, undefined, t210249, uint32_t(3)); }), Value(0.3), TX(8997), Value(0.9)}; invoke(t210247, NM(570), SITE(137075), t210248, uint32_t(4)); }); });
return undefined;
}
// secOf 126948
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93133 = c[0]; Value t212082 = c[1]; if (t212082.undef()) t212082 = Value(1.0); Value from3_93134 = t212082; 
Value a2_93135 = ({ const Value t212083[] = {s2_93133}; call(G.list2_4178, undefined, t212083, uint32_t(1)); }); Value out10_93136 = Value(array());
{ Value i_93137 = from3_93134;
for (; ({ Value t212085 = i_93137; less(t212085, lengthOf(a2_93135, SITE(137714)), 0); }); (i_93137 = Value((num(i_93137) + 1.0)))) {
{
Value p_93138 = element(a2_93135, i_93137); Value q2_93139 = element(a2_93135, add(i_93137, Value(1.0)));
(void)({ const Value t212086 = out10_93136; ({ const Value t212087[] = {listed({element(p_93138, 0.0), element(p_93138, 1.0)})}; invoke(t212086, NM(2), SITE(137715), t212087, uint32_t(1)); }); });
if (!truthy(q2_93139)) {
break;
}
Value u_93140 = ({ const Value t212088 = element(a2_93135, (num(i_93137) - 1.0)); truthy(t212088) ? t212088 : p_93138; }); Value v_93141 = ({ const Value t212089 = element(a2_93135, add(i_93137, Value(2.0))); truthy(t212089) ? t212089 : listed({Value((-num(element(p_93138, 0.0)))), element(p_93138, 1.0)}); }); double l_93143 = f15752(p_93138, q2_93139); Value A3_93145 = f15753(u_93140, p_93138, q2_93139, element(p_93138, 2.0), q2_93139, p_93138, l_93143); Value B13_93146 = f15753(p_93138, q2_93139, v_93141, element(q2_93139, 2.0), q2_93139, p_93138, l_93143);
if (!truthy(({ const Value t212090 = element(p_93138, 2.0); !truthy(t212090) ? t212090 : element(q2_93139, 2.0); }))) {
for (Walk t212091(listed({Value(0.33), Value(0.67)})); t212091.next();) { Value k_93153 = t212091.now();
{
double k2_93154 = (num(k_93153) * num(k_93153)); double k3_93155 = (k2_93154 * num(k_93153));
(void)({ const Value t212092 = out10_93136; ({ const Value t212093[] = {listed({({ const Value t212094[] = {Value(f15754(0.0, k3_93155, k2_93154, p_93138, k_93153, A3_93145, q2_93139, B13_93146))}; call(G.R_4177, undefined, t212094, uint32_t(1)); }), ({ const Value t212095[] = {Value(f15754(1.0, k3_93155, k2_93154, p_93138, k_93153, A3_93145, q2_93139, B13_93146))}; call(G.R_4177, undefined, t212095, uint32_t(1)); })})}; invoke(t212092, NM(2), SITE(137716), t212093, uint32_t(1)); }); });
}
}
}
}
} }
return out10_93136;
}
// bonnet 128241
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93458 = c[0]; 
(void)({ const Value t214799[] = {P15_93458, get(get(P15_93458, NM(143), SITE(138619)), NM(611), SITE(138620)), Value(function(w15812, "", 0, {P15_93458}, 2))}; call(G.dress7_4191, undefined, t214799, uint32_t(3)); });
return undefined;
}
// draw 128968
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93589 = c[0]; 
(void)({ const Value t216239[] = {P15_93589, TX(11000), Value(2.6), TX(2602)}; call(G.tube6_4207, undefined, t216239, uint32_t(4)); });
(void)({ const Value t216240[] = {P15_93589, ({ const Value t216241[] = {TX(11001)}; call(G.run4_4184, undefined, t216241, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4207, undefined, t216240, uint32_t(5)); });
(void)({ const Value t216242 = P15_93589; ({ const Value t216243[] = {({ const Value t216244[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4186, undefined, t216244, uint32_t(5)); }), TX(242)}; invoke(t216242, NM(127), SITE(139098), t216243, uint32_t(2)); }); });
(void)({ const Value t216245 = P15_93589; ({ const Value t216246[] = {({ const Value t216247[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov3_4185, undefined, t216247, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t216245, NM(127), SITE(139099), t216246, uint32_t(3)); }); });
(void)({ const Value t216248[] = {P15_93589, TX(11002), Value(5.6), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216248, uint32_t(5)); });
(void)({ const Value t216249 = P15_93589; ({ const Value t216250[] = {({ const Value t216251[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4186, undefined, t216251, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216249, NM(127), SITE(139100), t216250, uint32_t(2)); }); });
return undefined;
}
// front 129163
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93620 = c[0]; 
(void)({ const Value t216595 = P15_93620; ({ const Value t216596[] = {({ const Value t216597[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216597, uint32_t(4)); }), TX(2602)}; invoke(t216595, NM(202), SITE(139213), t216596, uint32_t(2)); }); });
(void)({ const Value t216598 = P15_93620; ({ const Value t216599[] = {({ const Value t216600[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216600, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t216598, NM(266), SITE(139214), t216599, uint32_t(4)); }); });
(void)({ const Value t216601 = P15_93620; ({ const Value t216602[] = {({ const Value t216603[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216603, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216601, NM(204), SITE(139215), t216602, uint32_t(4)); }); });
(void)({ const Value t216604[] = {P15_93620, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t216604, uint32_t(2)); });
(void)({ const Value t216605[] = {P15_93620, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216605, uint32_t(3)); });
(void)({ const Value t216606[] = {P15_93620, ({ const Value t216607[] = {TX(11067)}; call(G.half2_4181, undefined, t216607, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4200, undefined, t216606, uint32_t(4)); });
Value t_93621 = ({ const Value t216608[] = {TX(11068)}; call(G.half2_4181, undefined, t216608, uint32_t(1)); });
(void)({ const Value t216609 = P15_93620; ({ const Value t216610[] = {t_93621}; invoke(t216609, NM(202), SITE(139216), t216610, uint32_t(1)); }); });
(void)({ const Value t216611 = P15_93620; ({ const Value t216612[] = {t_93621, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216611, NM(266), SITE(139217), t216612, uint32_t(4)); }); });
(void)({ const Value t216613 = P15_93620; ({ const Value t216614[] = {t_93621, Value(0.4), TX(2576), Value(0.7)}; invoke(t216613, NM(204), SITE(139218), t216614, uint32_t(4)); }); });
(void)({ const Value t216615[] = {P15_93620, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4199, undefined, t216615, uint32_t(2)); });
(void)({ const Value t216616[] = {P15_93620, Value(138.0), Value(1.0)}; call(G.hat3_4202, undefined, t216616, uint32_t(3)); });
(void)({ const Value t216617 = P15_93620; ({ const Value t216618[] = {({ const Value t216619[] = {TX(11069)}; call(G.half2_4181, undefined, t216619, uint32_t(1)); }), TX(242)}; invoke(t216617, NM(202), SITE(139219), t216618, uint32_t(2)); }); });
Value b_93622 = ({ const Value t216620[] = {TX(11070)}; call(G.half2_4181, undefined, t216620, uint32_t(1)); });
(void)({ const Value t216621 = P15_93620; ({ const Value t216622[] = {b_93622}; invoke(t216621, NM(202), SITE(139220), t216622, uint32_t(1)); }); });
(void)({ const Value t216623 = P15_93620; ({ const Value t216624[] = {b_93622, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t216623, NM(266), SITE(139221), t216624, uint32_t(4)); }); });
(void)({ const Value t216625 = P15_93620; ({ const Value t216626[] = {b_93622, Value(0.4), TX(242), Value(0.6)}; invoke(t216625, NM(204), SITE(139222), t216626, uint32_t(4)); }); });
for (Walk t216627(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t216627.next();) { Value x_93626 = t216627.now();
{
(void)({ const Value t216628 = P15_93620; ({ const Value t216629[] = {glue({TX(260), x_93626, TX(11071), x_93626, TX(11072), Value((num(x_93626) * 0.8)), TX(11073)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t216628, NM(204), SITE(139223), t216629, uint32_t(4)); }); });
(void)({ const Value t216630 = P15_93620; ({ const Value t216631[] = {glue({TX(260), Value((num(x_93626) - 0.6)), TX(11071), Value((num(x_93626) - 0.6)), TX(11072), Value(((num(x_93626) * 0.8) - 0.6)), TX(11073)}), Value(0.8), TX(263), Value(0.25)}; invoke(t216630, NM(204), SITE(139224), t216631, uint32_t(4)); }); });
}
}
(void)({ const Value t216632 = P15_93620; ({ const Value t216633[] = {({ const Value t216634[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4186, undefined, t216634, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216632, NM(202), SITE(139225), t216633, uint32_t(2)); }); });
{ double y_93627 = 45.0;
for (; (y_93627 < 69.0); (void)(y_93627 = (y_93627 + 2.2))) {
(void)({ const Value t216636 = P15_93620; ({ const Value t216637[] = {glue({TX(10970), ({ const Value t216638[] = {Value(y_93627)}; call(G.R_4177, undefined, t216638, uint32_t(1)); }), TX(10971)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t216636, NM(204), SITE(139226), t216637, uint32_t(4)); }); });
} }
(void)({ const Value t216639 = P15_93620; ({ const Value t216640[] = {({ const Value t216641[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4186, undefined, t216641, uint32_t(5)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t216639, NM(204), SITE(139227), t216640, uint32_t(4)); }); });
Value c2_93623 = ({ const Value t216642[] = {TX(11074)}; call(G.shut_4183, undefined, t216642, uint32_t(1)); });
(void)({ const Value t216643 = P15_93620; ({ const Value t216644[] = {c2_93623}; invoke(t216643, NM(127), SITE(139228), t216644, uint32_t(1)); }); });
(void)({ const Value t216645 = P15_93620; ({ const Value t216646[] = {c2_93623, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t216645, NM(1869), SITE(139229), t216646, uint32_t(4)); }); });
(void)({ const Value t216647 = P15_93620; ({ const Value t216648[] = {c2_93623, Value(0.4), TX(2576), Value(0.7)}; invoke(t216647, NM(570), SITE(139230), t216648, uint32_t(4)); }); });
(void)({ const Value t216649[] = {P15_93620, ({ const Value t216650[] = {TX(11052)}; call(G.run4_4184, undefined, t216650, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4207, undefined, t216649, uint32_t(5)); });
(void)({ const Value t216651 = P15_93620; ({ const Value t216652[] = {TX(11051), Value(1.2), TX(242), Value(1.0)}; invoke(t216651, NM(570), SITE(139231), t216652, uint32_t(4)); }); });
(void)({ const Value t216653 = P15_93620; ({ const Value t216654[] = {({ const Value t216655[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216655, uint32_t(4)); }), TX(242)}; invoke(t216653, NM(127), SITE(139232), t216654, uint32_t(2)); }); });
(void)({ const Value t216656 = P15_93620; ({ const Value t216657[] = {({ const Value t216658[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216658, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216656, NM(1869), SITE(139233), t216657, uint32_t(4)); }); });
(void)({ const Value t216659[] = {P15_93620, TX(11075), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216659, uint32_t(5)); });
(void)({ const Value t216660[] = {P15_93620, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216660, uint32_t(3)); });
for (Walk t216661(listed({listed({TX(11076), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11077), Value(3.8), TX(363)})})); t216661.next();) { const Value t216662 = listOf(t216661.now()); Value d_93628 = element(t216662, 0.0); Value w_93629 = element(t216662, 1.0); Value q2_93630 = element(t216662, 2.0);
{
(void)({ const Value t216663 = P15_93620; ({ const Value t216664[] = {d_93628, add(w_93629, Value(0.5)), TX(242), Value(0.7)}; invoke(t216663, NM(570), SITE(139234), t216664, uint32_t(4)); }); });
(void)({ const Value t216665 = P15_93620; ({ const Value t216666[] = {d_93628, w_93629, q2_93630, Value(1.0)}; invoke(t216665, NM(570), SITE(139235), t216666, uint32_t(4)); }); });
(void)({ const Value t216667 = P15_93620; ({ const Value t216668[] = {d_93628, Value((num(w_93629) * 0.25)), TX(263), Value(0.4)}; invoke(t216667, NM(570), SITE(139236), t216668, uint32_t(4)); }); });
}
}
(void)({ const Value t216669[] = {P15_93620, Value(30.0), Value(12.0)}; call(G.tread_4206, undefined, t216669, uint32_t(3)); });
(void)({ const Value t216670 = P15_93620; ({ const Value t216671[] = {TX(11078), Value(0.9), TX(2602), Value(0.9)}; invoke(t216670, NM(570), SITE(139237), t216671, uint32_t(4)); }); });
(void)({ const Value t216672 = P15_93620; ({ const Value t216673[] = {({ const Value t216674[] = {TX(11079)}; call(G.shut_4183, undefined, t216674, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t216672, NM(127), SITE(139238), t216673, uint32_t(2)); }); });
(void)({ const Value t216675 = P15_93620; ({ const Value t216676[] = {({ const Value t216677[] = {TX(11080)}; call(G.shut_4183, undefined, t216677, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216675, NM(127), SITE(139239), t216676, uint32_t(2)); }); });
(void)({ const Value t216678 = P15_93620; ({ const Value t216679[] = {({ const Value t216680[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov3_4185, undefined, t216680, uint32_t(3)); }), TX(2602)}; invoke(t216678, NM(127), SITE(139240), t216679, uint32_t(2)); }); });
Value g_93624 = ({ const Value t216681[] = {TX(11081)}; call(G.half2_4181, undefined, t216681, uint32_t(1)); });
(void)({ const Value t216682 = P15_93620; ({ const Value t216683[] = {g_93624}; invoke(t216682, NM(202), SITE(139241), t216683, uint32_t(1)); }); });
(void)({ const Value t216684 = P15_93620; ({ const Value t216685[] = {g_93624, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216684, NM(266), SITE(139242), t216685, uint32_t(4)); }); });
(void)({ const Value t216686 = P15_93620; ({ const Value t216687[] = {g_93624, Value(0.4), TX(2576), Value(0.8)}; invoke(t216686, NM(204), SITE(139243), t216687, uint32_t(4)); }); });
(void)({ const Value t216688 = P15_93620; ({ const Value t216689[] = {TX(11082), Value(1.3), TX(242), Value(1.0)}; invoke(t216688, NM(570), SITE(139244), t216689, uint32_t(4)); }); });
(void)({ const Value t216690 = P15_93620; ({ const Value t216691[] = {({ const Value t216692[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov3_4185, undefined, t216692, uint32_t(4)); }), TX(242)}; invoke(t216690, NM(127), SITE(139245), t216691, uint32_t(2)); }); });
(void)({ const Value t216693 = P15_93620; ({ const Value t216694[] = {TX(1937), ({ const Value t216695[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov3_4185, undefined, t216695, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216693, NM(287), SITE(139246), t216694, uint32_t(3)); }); });
(void)({ const Value t216696 = P15_93620; ({ const Value t216697[] = {({ const Value t216698[] = {TX(11083)}; call(G.half2_4181, undefined, t216698, uint32_t(1)); }), TX(242)}; invoke(t216696, NM(202), SITE(139247), t216697, uint32_t(2)); }); });
Value f3_93625 = ({ const Value t216699[] = {TX(11084)}; call(G.half2_4181, undefined, t216699, uint32_t(1)); });
(void)({ const Value t216700 = P15_93620; ({ const Value t216701[] = {f3_93625}; invoke(t216700, NM(202), SITE(139248), t216701, uint32_t(1)); }); });
(void)({ const Value t216702 = P15_93620; ({ const Value t216703[] = {f3_93625, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216702, NM(266), SITE(139249), t216703, uint32_t(4)); }); });
(void)({ const Value t216704 = P15_93620; ({ const Value t216705[] = {f3_93625, Value(0.45), TX(2576), Value(0.75)}; invoke(t216704, NM(204), SITE(139250), t216705, uint32_t(4)); }); });
(void)({ const Value t216706 = P15_93620; ({ const Value t216707[] = {TX(212), ({ const Value t216708[] = {TX(11085)}; call(G.shut_4183, undefined, t216708, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t216706, NM(287), SITE(139251), t216707, uint32_t(3)); }); });
(void)({ const Value t216709 = P15_93620; ({ const Value t216710[] = {({ const Value t216711[] = {TX(11085)}; call(G.shut_4183, undefined, t216711, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t216709, NM(1869), SITE(139252), t216710, uint32_t(4)); }); });
(void)({ const Value t216712 = P15_93620; ({ const Value t216713[] = {({ const Value t216714[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov3_4185, undefined, t216714, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.55)}; invoke(t216712, NM(570), SITE(139253), t216713, uint32_t(4)); }); });
(void)({ const Value t216715 = P15_93620; ({ const Value t216716[] = {TX(8999), ({ const Value t216717[] = {TX(11086)}; call(G.shut_4183, undefined, t216717, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216715, NM(287), SITE(139254), t216716, uint32_t(3)); }); });
return undefined;
}
// vent4 129353
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93714 = c[0]; Value x_93715 = c[1]; Value y_93716 = c[2]; Value r_93717 = c[3]; Value t216870 = c[4]; if (t216870.undef()) t216870 = TX(2581); Value rim4_93718 = t216870; 
(void)({ const Value t216871 = P15_93714; ({ const Value t216872[] = {({ const Value t216873[] = {x_93715, y_93716, r_93717}; call(G.ell_4234, undefined, t216873, uint32_t(3)); }), TX(242)}; invoke(t216871, NM(202), SITE(139308), t216872, uint32_t(2)); }); });
(void)({ const Value t216874 = P15_93714; ({ const Value t216875[] = {({ const Value t216876[] = {x_93715, y_93716, r_93717}; call(G.ell_4234, undefined, t216876, uint32_t(3)); }), Value(1.0), rim4_93718, Value(1.0)}; invoke(t216874, NM(204), SITE(139309), t216875, uint32_t(4)); }); });
for (Walk t216877(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t216877.next();) { Value q2_93719 = t216877.now();
(void)({ const Value t216878 = P15_93714; ({ const Value t216879[] = {glue({TX(260), Value(((num(x_93715) - (num(r_93717) * std::sqrt((1.0 - (num(q2_93719) * num(q2_93719)))))) + 0.8)), TX(1), add(y_93716, Value((num(q2_93719) * num(r_93717)))), TX(241), Value((num(add(x_93715, Value((num(r_93717) * std::sqrt((1.0 - (num(q2_93719) * num(q2_93719)))))))) - 0.8)), TX(1), add(y_93716, Value((num(q2_93719) * num(r_93717))))}), Value(0.6), TX(2603), Value(0.6)}; invoke(t216878, NM(204), SITE(139310), t216879, uint32_t(4)); }); });
}
(void)({ const Value t216880 = P15_93714; ({ const Value t216881[] = {glue({TX(260), x_93715, TX(1), Value(((num(y_93716) - num(r_93717)) + 1.0)), TX(2578), Value(((2.0 * num(r_93717)) - 2.0))}), Value(0.6), TX(2603), Value(0.6)}; invoke(t216880, NM(204), SITE(139311), t216881, uint32_t(4)); }); });
return undefined;
}
// p 130176
Value f15891(Value r_93873, double t_93874, double c2_93869, double s2_93870) { 
return glue({({ const Value t218259 = Value(((num(r_93873) * c2_93869) - (t_93874 * s2_93870))); ({ const Value t218260[] = {Value(2.0)}; invoke(t218259, NM(195), SITE(139870), t218260, uint32_t(1)); }); }), TX(1), ({ const Value t218261 = Value(((num(r_93873) * s2_93870) + (t_93874 * c2_93869))); ({ const Value t218262[] = {Value(2.0)}; invoke(t218261, NM(195), SITE(139871), t218262, uint32_t(1)); }); })});
}
// q2 132788
Value f16016(double d_94583) { 
return glue({TX(260), Value((10.4 - d_94583)), TX(1), Value((65.6 - d_94583)), TX(2599), Value((10.4 - d_94583)), TX(1), Value((64.4 - d_94583)), TX(231), Value((11.0 - d_94583)), TX(1), Value((64.0 - d_94583)), TX(231), Value((12.4 - d_94583)), TX(1), Value((64.0 - d_94583)), TX(12319), Value((64.3 - d_94583)), TX(2599), Value((77.0 + d_94583)), TX(1), Value((64.4 - d_94583)), TX(231), Value((77.6 + d_94583)), TX(1), Value((65.4 - d_94583)), TX(231), Value((77.8 + d_94583)), TX(12320), Value((77.8 + d_94583)), TX(1), Value((76.8 + d_94583)), TX(231), Value((76.6 + d_94583)), TX(1), Value((77.4 + d_94583)), TX(12321), Value((77.6 + d_94583)), TX(12322), Value((78.0 + d_94583)), TX(2599), Value((11.0 - d_94583)), TX(1), Value((78.0 + d_94583)), TX(231), Value((10.4 - d_94583)), TX(1), Value((77.4 + d_94583)), TX(231), Value((10.4 - d_94583)), TX(1), Value((76.4 + d_94583)), TX(262)});
}
// front 132979
Value w16022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94627 = c[0]; 
Value D10_94628 = ({ const Value t222994[] = {G.F37_4303}; call(G.sym_4232, undefined, t222994, uint32_t(1)); });
(void)({ const Value t222995 = P15_94627; ({ const Value t222996[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t222995, NM(719), SITE(141732), t222996, uint32_t(3)); }); });
(void)({ const Value t222997[] = {P15_94627, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4238, undefined, t222997, uint32_t(4)); });
(void)({ const Value t222998 = P15_94627; ({ const Value t222999[] = {D10_94628}; invoke(t222998, NM(202), SITE(141733), t222999, uint32_t(1)); }); });
(void)({ const Value t223000[] = {P15_94627, D10_94628, Value(83.2), Value(22.0), Value(133.0)}; call(G.round12_4236, undefined, t223000, uint32_t(5)); });
Value W9_94629 = TX(12381);
(void)({ const Value t223001[] = {P15_94627, W9_94629, TX(12382), Value(94.0), Value(126.0)}; call(G.pane7_4239, undefined, t223001, uint32_t(5)); });
(void)({ const Value t223002 = P15_94627; ({ const Value t223003[] = {W9_94629, Value(0.5), TX(2581), Value(0.9)}; invoke(t223002, NM(204), SITE(141734), t223003, uint32_t(4)); }); });
Value N8_94630 = TX(12383);
(void)({ const Value t223004 = P15_94627; ({ const Value t223005[] = {N8_94630, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223004, NM(266), SITE(141735), t223005, uint32_t(4)); }); });
(void)({ const Value t223006 = P15_94627; ({ const Value t223007[] = {TX(12384), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t223006, NM(266), SITE(141736), t223007, uint32_t(4)); }); });
(void)({ const Value t223008 = P15_94627; ({ const Value t223009[] = {TX(12385), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223008, NM(1869), SITE(141737), t223009, uint32_t(4)); }); });
(void)({ const Value t223010 = P15_94627; ({ const Value t223011[] = {TX(12386), Value(0.3), TX(289), Value(0.7)}; invoke(t223010, NM(570), SITE(141738), t223011, uint32_t(4)); }); });
(void)({ const Value t223012 = P15_94627; ({ const Value t223013[] = {TX(12387), Value(0.5), TX(2576), Value(0.85)}; invoke(t223012, NM(204), SITE(141739), t223013, uint32_t(4)); }); });
(void)({ const Value t223014 = P15_94627; ({ const Value t223015[] = {TX(12388), Value(0.5), TX(2576), Value(0.8)}; invoke(t223014, NM(570), SITE(141740), t223015, uint32_t(4)); }); });
Value G17_94631 = TX(12389);
(void)({ const Value t223016 = P15_94627; ({ const Value t223017[] = {G17_94631, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t223016, NM(202), SITE(141741), t223017, uint32_t(2)); }); });
(void)({ const Value t223018 = P15_94627; ({ const Value t223019[] = {G17_94631, Value(0.5), TX(2576), Value(0.8)}; invoke(t223018, NM(204), SITE(141742), t223019, uint32_t(4)); }); });
{ double x_94636 = (-13.0);
for (; (x_94636 < 14.0); (void)(x_94636 = (x_94636 + 1.6))) {
(void)({ const Value t223021 = P15_94627; ({ const Value t223022[] = {glue({TX(260), Value(x_94636), TX(12390), Value((x_94636 * 0.97)), TX(12391)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t223021, NM(204), SITE(141743), t223022, uint32_t(4)); }); });
} }
Value K_94632 = TX(12392);
(void)({ const Value t223023 = P15_94627; ({ const Value t223024[] = {K_94632, TX(242)}; invoke(t223023, NM(202), SITE(141744), t223024, uint32_t(2)); }); });
{ double x_94637 = (-45.0);
for (; (x_94637 < 46.0); (void)(x_94637 = (x_94637 + 1.7))) {
(void)({ const Value t223026 = P15_94627; ({ const Value t223027[] = {glue({TX(260), Value(x_94637), TX(12393)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t223026, NM(204), SITE(141745), t223027, uint32_t(4)); }); });
} }
(void)({ const Value t223028 = P15_94627; ({ const Value t223029[] = {TX(12394), Value(0.9), TX(242)}; invoke(t223028, NM(204), SITE(141746), t223029, uint32_t(3)); }); });
(void)({ const Value t223030 = P15_94627; ({ const Value t223031[] = {TX(12395), Value(0.9), TX(242)}; invoke(t223030, NM(204), SITE(141747), t223031, uint32_t(3)); }); });
(void)({ const Value t223032 = P15_94627; ({ const Value t223033[] = {({ const Value t223034[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4234, undefined, t223034, uint32_t(3)); }), TX(242)}; invoke(t223032, NM(202), SITE(141748), t223033, uint32_t(2)); }); });
(void)({ const Value t223035 = P15_94627; ({ const Value t223036[] = {({ const Value t223037[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4234, undefined, t223037, uint32_t(3)); }), TX(242)}; invoke(t223035, NM(202), SITE(141749), t223036, uint32_t(2)); }); });
(void)({ const Value t223038 = P15_94627; ({ const Value t223039[] = {TX(12396), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t223038, NM(266), SITE(141750), t223039, uint32_t(4)); }); });
Value Z6_94633 = ({ const Value t223040[] = {TX(12397)}; call(G.sym_4232, undefined, t223040, uint32_t(1)); });
(void)({ const Value t223041 = P15_94627; ({ const Value t223042[] = {Z6_94633, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223041, NM(202), SITE(141751), t223042, uint32_t(2)); }); });
(void)({ const Value t223043 = P15_94627; ({ const Value t223044[] = {Z6_94633, Value(0.4), TX(2576), Value(0.7)}; invoke(t223043, NM(204), SITE(141752), t223044, uint32_t(4)); }); });
{ double y_94638 = 51.6;
for (; (y_94638 < 65.0); (void)(y_94638 = (y_94638 + 1.85))) {
(void)({ const Value t223046 = P15_94627; ({ const Value t223047[] = {glue({TX(12398), Value(y_94638), TX(12399), Value(y_94638)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t223046, NM(204), SITE(141753), t223047, uint32_t(4)); }); });
} }
for (Walk t223048(listed({Value(16.6), Value(27.4)})); t223048.next();) { Value x_94639 = t223048.now();
(void)({ const Value t223049 = P15_94627; ({ const Value t223050[] = {glue({TX(260), x_94639, TX(12400), x_94639, TX(12401)}), Value(0.5), TX(242), Value(0.8)}; invoke(t223049, NM(570), SITE(141754), t223050, uint32_t(4)); }); });
}
for (Walk t223051(listed({Value(45.0), Value(60.8)})); t223051.next();) { Value x_94640 = t223051.now();
{
(void)({ const Value t223052 = P15_94627; ({ const Value t223053[] = {({ const Value t223054[] = {x_94640, Value(58.4), Value(7.2)}; call(G.ell_4234, undefined, t223054, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t223052, NM(127), SITE(141755), t223053, uint32_t(2)); }); });
(void)({ const Value t223055 = P15_94627; ({ const Value t223056[] = {({ const Value t223057[] = {x_94640, Value(58.4), Value(6.7)}; call(G.ell_4234, undefined, t223057, uint32_t(3)); }), TX(363)}; invoke(t223055, NM(127), SITE(141756), t223056, uint32_t(2)); }); });
(void)({ const Value t223058 = P15_94627; ({ const Value t223059[] = {({ const Value t223060[] = {x_94640, Value(58.4), Value(6.7)}; call(G.ell_4234, undefined, t223060, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t223058, NM(570), SITE(141757), t223059, uint32_t(4)); }); });
(void)({ const Value t223061 = P15_94627; ({ const Value t223062[] = {TX(212), ({ const Value t223063[] = {x_94640, Value(58.4), Value(6.0)}; call(G.ell_4234, undefined, t223063, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t223061, NM(287), SITE(141758), t223062, uint32_t(3)); }); });
(void)({ const Value t223064 = P15_94627; ({ const Value t223065[] = {({ const Value t223066[] = {x_94640, Value(58.4), Value(6.0)}; call(G.ell_4234, undefined, t223066, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(263), Value(0.26)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.26)})})}; invoke(t223064, NM(1869), SITE(141759), t223065, uint32_t(4)); }); });
{ double k_94641 = (-4.5);
for (; (k_94641 < 5.0); (void)(k_94641 = (k_94641 + 1.5))) {
(void)({ const Value t223068 = P15_94627; ({ const Value t223069[] = {glue({TX(260), add(x_94640, Value(k_94641)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t223070 = k_94641; (t223070 * k_94641); }))))), TX(241), add(x_94640, Value(k_94641)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t223071 = k_94641; (t223071 * k_94641); })))))}), Value(0.16), TX(2603), Value(0.55)}; invoke(t223068, NM(570), SITE(141760), t223069, uint32_t(4)); }); });
} }
(void)({ const Value t223072 = P15_94627; ({ const Value t223073[] = {glue({TX(260), Value((num(x_94640) - 5.8)), TX(12402), add(x_94640, Value(5.8)), TX(12403)}), Value(0.2), TX(2603), Value(0.5)}; invoke(t223072, NM(570), SITE(141761), t223073, uint32_t(4)); }); });
}
}

(void)({ const Value t223074 = P15_94627; ({ const Value t223075[] = {f16023(1.06), TX(363)}; invoke(t223074, NM(202), SITE(141762), t223075, uint32_t(2)); }); });
(void)({ const Value t223076 = P15_94627; ({ const Value t223077[] = {f16023(1.07), Value(0.3), TX(2576), Value(0.7)}; invoke(t223076, NM(204), SITE(141763), t223077, uint32_t(4)); }); });
(void)({ const Value t223078 = P15_94627; ({ const Value t223079[] = {f16023(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223078, NM(202), SITE(141764), t223079, uint32_t(2)); }); });
{ double y_94643 = 53.6;
for (; (y_94643 < 64.0); (void)(y_94643 = (y_94643 + 1.85))) {
(void)({ const Value t223081 = P15_94627; ({ const Value t223082[] = {glue({TX(260), Value(((-(y_94643 - 50.0)) * 0.62)), TX(1), Value(y_94643), TX(241), Value(((y_94643 - 50.0) * 0.62)), TX(1), Value(y_94643)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t223081, NM(204), SITE(141765), t223082, uint32_t(4)); }); });
} }
(void)({ const Value t223083 = P15_94627; ({ const Value t223084[] = {({ const Value t223085[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4234, undefined, t223085, uint32_t(3)); }), TX(2619)}; invoke(t223083, NM(202), SITE(141766), t223084, uint32_t(2)); }); });
(void)({ const Value t223086 = P15_94627; ({ const Value t223087[] = {({ const Value t223088[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4234, undefined, t223088, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t223086, NM(202), SITE(141767), t223087, uint32_t(2)); }); });
(void)({ const Value t223089 = P15_94627; ({ const Value t223090[] = {TX(12404), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t223089, NM(204), SITE(141768), t223090, uint32_t(4)); }); });
Value U2_94635 = ({ const Value t223091[] = {TX(12405)}; call(G.sym_4232, undefined, t223091, uint32_t(1)); });
(void)({ const Value t223092 = P15_94627; ({ const Value t223093[] = {U2_94635, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t223092, NM(202), SITE(141769), t223093, uint32_t(2)); }); });
(void)({ const Value t223094 = P15_94627; ({ const Value t223095[] = {U2_94635, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t223094, NM(266), SITE(141770), t223095, uint32_t(4)); }); });
(void)({ const Value t223096 = P15_94627; ({ const Value t223097[] = {TX(12406), Value(0.6), TX(242), Value(0.9)}; invoke(t223096, NM(204), SITE(141771), t223097, uint32_t(4)); }); });
(void)({ const Value t223098 = P15_94627; ({ const Value t223099[] = {TX(12407), Value(0.35), TX(2619), Value(0.5)}; invoke(t223098, NM(204), SITE(141772), t223099, uint32_t(4)); }); });
(void)({ const Value t223100 = P15_94627; ({ const Value t223101[] = {TX(12408), Value(0.9), TX(242), Value(0.95)}; invoke(t223100, NM(204), SITE(141773), t223101, uint32_t(4)); }); });
(void)({ const Value t223102 = P15_94627; ({ const Value t223103[] = {TX(12409), Value(0.4), TX(2603), Value(0.8)}; invoke(t223102, NM(204), SITE(141774), t223103, uint32_t(4)); }); });
(void)({ const Value t223104 = P15_94627; ({ const Value t223105[] = {({ const Value t223106[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4235, undefined, t223106, uint32_t(5)); }), TX(242)}; invoke(t223104, NM(127), SITE(141775), t223105, uint32_t(2)); }); });
(void)({ const Value t223107 = P15_94627; ({ const Value t223108[] = {TX(1937), ({ const Value t223109[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4235, undefined, t223109, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t223107, NM(287), SITE(141776), t223108, uint32_t(3)); }); });
{ double x_94644 = 54.6;
for (; (x_94644 < 69.0); (void)(x_94644 = (x_94644 + 1.4))) {
(void)({ const Value t223111 = P15_94627; ({ const Value t223112[] = {glue({TX(260), Value(x_94644), TX(12410), Value(x_94644), TX(12411)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t223111, NM(570), SITE(141777), t223112, uint32_t(4)); }); });
} }
(void)({ const Value t223113 = P15_94627; ({ const Value t223114[] = {TX(12412), TX(242)}; invoke(t223113, NM(127), SITE(141778), t223114, uint32_t(2)); }); });
{ double y_94645 = 26.6;
for (; (y_94645 < 35.0); (void)(y_94645 = (y_94645 + 1.3))) {
(void)({ const Value t223116 = P15_94627; ({ const Value t223117[] = {glue({TX(12413), Value(y_94645), TX(12414), Value(y_94645)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t223116, NM(570), SITE(141779), t223117, uint32_t(4)); }); });
} }
{ double x_94646 = 5.0;
for (; (x_94646 < 36.0); (void)(x_94646 = (x_94646 + 3.8))) {
(void)({ const Value t223119 = P15_94627; ({ const Value t223120[] = {glue({TX(260), Value(x_94646), TX(12415), Value(x_94646), TX(11949)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t223119, NM(570), SITE(141780), t223120, uint32_t(4)); }); });
} }
(void)({ const Value t223121 = P15_94627; ({ const Value t223122[] = {TX(12416), Value(0.4), TX(2603), Value(0.5)}; invoke(t223121, NM(204), SITE(141781), t223122, uint32_t(4)); }); });
(void)({ const Value t223123 = P15_94627; ({ const Value t223124[] = {TX(12417), Value(0.4), TX(2603), Value(0.6)}; invoke(t223123, NM(570), SITE(141782), t223124, uint32_t(4)); }); });
(void)({ const Value t223125 = P15_94627; ({ const Value t223126[] = {U2_94635, Value(0.35), TX(2576), Value(0.8)}; invoke(t223125, NM(204), SITE(141783), t223126, uint32_t(4)); }); });
(void)({ const Value t223127 = P15_94627; ({ const Value t223128[] = {({ const Value t223129[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4235, undefined, t223129, uint32_t(5)); }), TX(242)}; invoke(t223127, NM(202), SITE(141784), t223128, uint32_t(2)); }); });
(void)({ const Value t223130 = P15_94627; ({ const Value t223131[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t223130, NM(631), SITE(141785), t223131, uint32_t(4)); }); });
(void)({ const Value t223132 = P15_94627; ({ const Value t223133[] = {({ const Value t223134[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4234, undefined, t223134, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t223132, NM(127), SITE(141786), t223133, uint32_t(2)); }); });
return undefined;
}
// dash 133951
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94889 = c[0]; 
Value T5_94890 = TX(12734);
(void)({ const Value t224733 = P15_94889; ({ const Value t224734[] = {T5_94890, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t224733, NM(202), SITE(142417), t224734, uint32_t(2)); }); });
(void)({ const Value t224735 = P15_94889; ({ const Value t224736[] = {TX(12735), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t224735, NM(266), SITE(142418), t224736, uint32_t(4)); }); });
for (Walk t224737(listed({Value((-1.0)), Value(1.0)})); t224737.next();) { Value s2_94892 = t224737.now();
{
Value A3_94894 = f16050(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_94892);
(void)({ const Value t224738 = P15_94889; ({ const Value t224739[] = {glue({TX(260), ({ const Value t224740 = A3_94894; ({ const Value t224741[] = {TX(241)}; invoke(t224740, NM(17), SITE(142419), t224741, uint32_t(1)); }); }), TX(262)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224738, NM(202), SITE(142420), t224739, uint32_t(2)); }); });
(void)({ const Value t224742 = P15_94889; ({ const Value t224743[] = {glue({TX(260), element(A3_94894, 0.0), TX(241), element(A3_94894, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t224742, NM(204), SITE(142421), t224743, uint32_t(4)); }); });
}
}
for (Walk t224744(listed({Value((-1.0)), Value(1.0)})); t224744.next();) { Value s2_94898 = t224744.now();
{
Value d_94899 = glue({TX(260), Value((num(s2_94898) * 29.0)), TX(12736), Value((num(s2_94898) * 41.0)), TX(12505), Value((num(s2_94898) * 53.0)), TX(12737), Value((num(s2_94898) * 33.0)), TX(12738)});
(void)({ const Value t224745 = P15_94889; ({ const Value t224746[] = {d_94899, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t224745, NM(202), SITE(142422), t224746, uint32_t(2)); }); });
{
Value c2_94900 = get(P15_94889, NM(160), SITE(142423));
(void)({ const Value t224747 = c2_94900; invoke(t224747, NM(35), SITE(142424), nullptr, uint32_t(0)); });
(void)({ const Value t224748 = c2_94900; ({ const Value t224749[] = {({ const Value t224750[] = {d_94899}; construct(global(NM(397), SITE(142425)), t224750, uint32_t(1)); })}; invoke(t224748, NM(317), SITE(142426), t224749, uint32_t(1)); }); });
{ double y_94901 = (-62.0); double i_94902 = 0.0;
for (; (y_94901 < (-30.0)); (void)(y_94901 = (y_94901 + 1.1)), (i_94902 = (i_94902 + 1.0))) {
{ double x_94903 = (26.0 + (Jmod(i_94902, 2.0) * 0.8));
for (; (x_94903 < 55.0); (void)(x_94903 = (x_94903 + 1.6))) {
(void)({ const Value t224753 = P15_94889; ({ const Value t224754[] = {glue({TX(260), Value((num(s2_94898) * x_94903)), TX(1), Value(y_94901), TX(241), Value((num(s2_94898) * (x_94903 + 0.8))), TX(1), Value((y_94901 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t224753, NM(204), SITE(142427), t224754, uint32_t(4)); }); });
} }
} }
(void)({ const Value t224755 = c2_94900; invoke(t224755, NM(40), SITE(142428), nullptr, uint32_t(0)); });
}
(void)({ const Value t224756 = P15_94889; ({ const Value t224757[] = {d_94899, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t224756, NM(204), SITE(142429), t224757, uint32_t(4)); }); });
{ double r_94904 = 0.0;
for (; (r_94904 < 4.0); (r_94904 = (r_94904 + 1.0))) {
{ double k_94905 = 0.0;
for (; (k_94905 < 2.0); (k_94905 = (k_94905 + 1.0))) {
{
double x_94906 = (num(s2_94898) * ({ double t224760 = (33.4 + (r_94904 * 1.5)); (t224760 + (k_94905 * 5.4)); })); double y_94907 = ((-35.4) - (r_94904 * 4.2));
(void)({ const Value t224761 = P15_94889; ({ const Value t224762[] = {({ const Value t224763[] = {Value(x_94906), Value(y_94907), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4235, undefined, t224763, uint32_t(5)); }), TX(242)}; invoke(t224761, NM(202), SITE(142430), t224762, uint32_t(2)); }); });
(void)({ const Value t224764 = P15_94889; ({ const Value t224765[] = {({ const Value t224766[] = {Value(x_94906), Value(y_94907), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4235, undefined, t224766, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t224764, NM(204), SITE(142431), t224765, uint32_t(4)); }); });
(void)({ const Value t224767 = P15_94889; ({ const Value t224768[] = {({ const Value t224769[] = {Value(x_94906), Value((y_94907 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4235, undefined, t224769, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t224767, NM(202), SITE(142432), t224768, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t224770 = P15_94889; ({ const Value t224771[] = {({ const Value t224772[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224772, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t224770, NM(202), SITE(142433), t224771, uint32_t(2)); }); });
(void)({ const Value t224773 = P15_94889; ({ const Value t224774[] = {({ const Value t224775[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224775, uint32_t(5)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t224773, NM(204), SITE(142434), t224774, uint32_t(4)); }); });
(void)({ const Value t224776 = P15_94889; ({ const Value t224777[] = {({ const Value t224778[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224778, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224776, NM(266), SITE(142435), t224777, uint32_t(4)); }); });
for (Walk t224779(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t224779.next();) { const Value t224780 = listOf(t224779.now()); Value x_94908 = element(t224780, 0.0); Value y_94909 = element(t224780, 1.0);
{
(void)({ const Value t224781 = P15_94889; ({ const Value t224782[] = {({ const Value t224783[] = {x_94908, y_94909, Value(2.3)}; call(G.ell_4234, undefined, t224783, uint32_t(3)); }), TX(242)}; invoke(t224781, NM(202), SITE(142436), t224782, uint32_t(2)); }); });
(void)({ const Value t224784 = P15_94889; ({ const Value t224785[] = {({ const Value t224786[] = {x_94908, y_94909, Value(2.2)}; call(G.ell_4234, undefined, t224786, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.9)}; invoke(t224784, NM(204), SITE(142437), t224785, uint32_t(4)); }); });
(void)({ const Value t224787 = P15_94889; ({ const Value t224788[] = {glue({TX(260), x_94908, TX(1), add(y_94909, Value(0.4)), TX(241), add(x_94908, Value(0.8)), TX(1), add(y_94909, Value(2.0))}), Value(0.4), TX(263), Value(0.9)}; invoke(t224787, NM(204), SITE(142438), t224788, uint32_t(4)); }); });
}
}
(void)({ const Value t224789 = P15_94889; ({ const Value t224790[] = {TX(12739), TX(2619)}; invoke(t224789, NM(202), SITE(142439), t224790, uint32_t(2)); }); });
(void)({ const Value t224791 = P15_94889; ({ const Value t224792[] = {({ const Value t224793[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4234, undefined, t224793, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224791, NM(202), SITE(142440), t224792, uint32_t(2)); }); });
(void)({ const Value t224794 = P15_94889; ({ const Value t224795[] = {({ const Value t224796[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4234, undefined, t224796, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t224794, NM(266), SITE(142441), t224795, uint32_t(4)); }); });
Value H6_94891 = TX(12740);
(void)({ const Value t224797 = P15_94889; ({ const Value t224798[] = {H6_94891, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t224797, NM(202), SITE(142442), t224798, uint32_t(2)); }); });
(void)({ const Value t224799 = P15_94889; ({ const Value t224800[] = {H6_94891, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t224799, NM(266), SITE(142443), t224800, uint32_t(4)); }); });
(void)({ const Value t224801 = P15_94889; ({ const Value t224802[] = {TX(12741), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224801, NM(202), SITE(142444), t224802, uint32_t(2)); }); });
for (Walk t224803(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t224803.next();) { const Value t224804 = listOf(t224803.now()); Value x_94910 = element(t224804, 0.0); Value y_94911 = element(t224804, 1.0); Value r_94912 = element(t224804, 2.0);
{
(void)({ const Value t224805 = P15_94889; ({ const Value t224806[] = {({ const Value t224807[] = {x_94910, y_94911, add(r_94912, Value(0.7))}; call(G.ell_4234, undefined, t224807, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t224805, NM(202), SITE(142445), t224806, uint32_t(2)); }); });
(void)({ const Value t224808 = P15_94889; ({ const Value t224809[] = {({ const Value t224810[] = {x_94910, y_94911, add(r_94912, Value(0.2))}; call(G.ell_4234, undefined, t224810, uint32_t(3)); }), TX(242)}; invoke(t224808, NM(202), SITE(142446), t224809, uint32_t(2)); }); });
}
}
for (Walk t224811(listed({Value((-1.0)), Value(1.0)})); t224811.next();) { Value s2_94913 = t224811.now();
{ double i_94914 = 0.0;
for (; (i_94914 < 3.0); (i_94914 = (i_94914 + 1.0))) {
{
double x_94915 = (num(s2_94913) * 31.8); double y_94916 = ((-23.8) - (i_94914 * 2.9));
(void)({ const Value t224813 = P15_94889; ({ const Value t224814[] = {({ const Value t224815[] = {Value(x_94915), Value(y_94916), Value(1.1)}; call(G.ell_4234, undefined, t224815, uint32_t(3)); }), TX(2619)}; invoke(t224813, NM(202), SITE(142447), t224814, uint32_t(2)); }); });
(void)({ const Value t224816 = P15_94889; ({ const Value t224817[] = {({ const Value t224818[] = {Value(x_94915), Value(y_94916), Value(1.1)}; call(G.ell_4234, undefined, t224818, uint32_t(3)); }), Value(0.25), TX(242), Value(0.8)}; invoke(t224816, NM(204), SITE(142448), t224817, uint32_t(4)); }); });
(void)({ const Value t224819 = P15_94889; ({ const Value t224820[] = {glue({TX(260), Value(x_94915), TX(1), Value(y_94916), TX(241), Value((x_94915 + (num(s2_94913) * 0.5))), TX(1), Value((y_94916 + 1.7))}), Value(0.7), TX(363), Value(1.0)}; invoke(t224819, NM(204), SITE(142449), t224820, uint32_t(4)); }); });
}
} }
}
for (Walk t224821(listed({Value((-1.0)), Value(1.0)})); t224821.next();) { Value s2_94917 = t224821.now();
{
(void)({ const Value t224822 = P15_94889; ({ const Value t224823[] = {({ const Value t224824[] = {Value((num(s2_94917) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4234, undefined, t224824, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t224822, NM(202), SITE(142450), t224823, uint32_t(2)); }); });
(void)({ const Value t224825 = P15_94889; ({ const Value t224826[] = {({ const Value t224827[] = {Value((num(s2_94917) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4234, undefined, t224827, uint32_t(4)); }), TX(242)}; invoke(t224825, NM(202), SITE(142451), t224826, uint32_t(2)); }); });
{ double k_94918 = (-1.0);
for (; (k_94918 < 2.0); (k_94918 = (k_94918 + 1.0))) {
(void)({ const Value t224829 = P15_94889; ({ const Value t224830[] = {glue({TX(260), Value(((num(s2_94917) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_94918 * 1.1))), TX(241), Value(((num(s2_94917) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_94918 * 1.1)))}), Value(0.35), TX(2603), Value(0.7)}; invoke(t224829, NM(204), SITE(142452), t224830, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bonnet 135680
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95287 = c[0]; 
Value T5_95288 = ({ const Value t228048[] = {P15_95287}; call(G.top2_4338, undefined, t228048, uint32_t(1)); }); Value N8_95289 = ({ const Value t228049[] = {TX(13334)}; call(G.shut_4183, undefined, t228049, uint32_t(1)); });
(void)({ const Value t228050 = P15_95287; ({ const Value t228051[] = {N8_95289, T5_95288}; invoke(t228050, NM(202), SITE(143586), t228051, uint32_t(2)); }); });
(void)({ const Value t228052 = P15_95287; ({ const Value t228053[] = {N8_95289, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228052, NM(266), SITE(143587), t228053, uint32_t(4)); }); });
(void)({ const Value t228054 = P15_95287; ({ const Value t228055[] = {({ const Value t228056[] = {TX(13335)}; call(G.run4_4184, undefined, t228056, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228054, NM(204), SITE(143588), t228055, uint32_t(4)); }); });
for (Walk t228057(listed({Value((-86.0)), Value(26.0)})); t228057.next();) { Value x_95290 = t228057.now();
(void)({ const Value t228058 = P15_95287; ({ const Value t228059[] = {({ const Value t228060[] = {glue({Value((num(x_95290) - 14.0)), TX(13336), Value((num(x_95290) - 8.0)), TX(13337), x_95290, TX(13338), add(x_95290, Value(8.0)), TX(13339), add(x_95290, Value(12.0)), TX(13340)})}; call(G.shut_4183, undefined, t228060, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228058, NM(266), SITE(143589), t228059, uint32_t(4)); }); });
}
for (Walk t228061(listed({Value((-46.0)), Value((-20.0))})); t228061.next();) { Value s2_95291 = t228061.now();
(void)({ const Value t228062 = P15_95287; ({ const Value t228063[] = {({ const Value t228064[] = {glue({s2_95291, TX(13341), add(s2_95291, Value(1.0)), TX(13342), add(s2_95291, Value(8.0)), TX(13343), add(s2_95291, Value(9.0)), TX(13344)})}; call(G.shut_4183, undefined, t228064, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t228062, NM(202), SITE(143590), t228063, uint32_t(3)); }); });
}
(void)({ const Value t228065 = P15_95287; ({ const Value t228066[] = {TX(13345), Value(1.0), TX(242), Value(1.0)}; invoke(t228065, NM(204), SITE(143591), t228066, uint32_t(4)); }); });
(void)({ const Value t228067 = P15_95287; ({ const Value t228068[] = {TX(13346), Value(0.3), TX(2603), Value(0.5)}; invoke(t228067, NM(204), SITE(143592), t228068, uint32_t(4)); }); });
return undefined;
}
// gap2 136171
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95436 = c[0]; Value L3_95437 = c[1]; Value X_95438 = c[2]; Value t228903 = c[3]; if (t228903.undef()) t228903 = Value(object()); const Value t228904 = t228903; needObject(t228904); Value t228905 = get(t228904, NM(3339), SITE(143889)); if (t228905.undef()) t228905 = Value(0.8); Value f0_95439 = t228905; Value t228906 = get(t228904, NM(3340), SITE(143890)); if (t228906.undef()) t228906 = Value(0.74); Value f1_95440 = t228906; Value t228907 = get(t228904, NM(247), SITE(143891)); if (t228907.undef()) t228907 = Value(10.0); Value e_95441 = t228907; Value t228908 = get(t228904, NM(158), SITE(143892)); if (t228908.undef()) t228908 = Value(14.0); Value r_95442 = t228908; Value t228909 = get(t228904, NM(1863), SITE(143893)); if (t228909.undef()) t228909 = Value(4.0); Value bow4_95443 = t228909; Value t228910 = get(t228904, NM(8), SITE(143894)); if (t228910.undef()) t228910 = Value(0.0); Value y_95444 = t228910; Value t228911 = get(t228904, NM(4), SITE(143895)); if (t228911.undef()) t228911 = Value(0.7); Value w_95445 = t228911; Value t228912 = get(t228904, NM(126), SITE(143896)); if (t228912.undef()) t228912 = Value(0.85); Value a2_95446 = t228912; 
double y12_95447 = (num(L3_95437) - num(e_95441)); double x02_95448 = (num(({ const Value t228913[] = {add(y_95444, Value(2.0))}; call(X_95438, undefined, t228913, uint32_t(1)); })) * num(f0_95439)); double x12_95449 = (num(({ const Value t228914[] = {Value((y12_95447 - num(r_95442)))}; call(X_95438, undefined, t228914, uint32_t(1)); })) * num(f1_95440));
(void)({ const Value t228915 = P15_95436; ({ const Value t228916[] = {glue({TX(260), ({ const Value t228917[] = {Value(x02_95448)}; call(G.N5_4351, undefined, t228917, uint32_t(1)); }), TX(1), y_95444, TX(2599), ({ const Value t228918[] = {Value(x02_95448)}; call(G.N5_4351, undefined, t228918, uint32_t(1)); }), TX(1), ({ const Value t228919[] = {add(y_95444, Value(((y12_95447 - num(y_95444)) * 0.4)))}; call(G.N5_4351, undefined, t228919, uint32_t(1)); }), TX(231), ({ const Value t228920[] = {Value((x12_95449 * 1.01))}; call(G.N5_4351, undefined, t228920, uint32_t(1)); }), TX(1), ({ const Value t228921[] = {Value((y12_95447 - (num(r_95442) * 2.4)))}; call(G.N5_4351, undefined, t228921, uint32_t(1)); }), TX(231), ({ const Value t228922[] = {Value(x12_95449)}; call(G.N5_4351, undefined, t228922, uint32_t(1)); }), TX(1), ({ const Value t228923[] = {Value((y12_95447 - num(r_95442)))}; call(G.N5_4351, undefined, t228923, uint32_t(1)); }), TX(261), ({ const Value t228924[] = {Value((x12_95449 * 0.985))}; call(G.N5_4351, undefined, t228924, uint32_t(1)); }), TX(1), ({ const Value t228925[] = {Value((y12_95447 - 1.0))}; call(G.N5_4351, undefined, t228925, uint32_t(1)); }), TX(231), ({ const Value t228926[] = {Value((x12_95449 - num(r_95442)))}; call(G.N5_4351, undefined, t228926, uint32_t(1)); }), TX(1), ({ const Value t228927[] = {Value(y12_95447)}; call(G.N5_4351, undefined, t228927, uint32_t(1)); }), TX(261), ({ const Value t228928[] = {Value((x12_95449 * 0.4))}; call(G.N5_4351, undefined, t228928, uint32_t(1)); }), TX(1), ({ const Value t228929[] = {add(Value(y12_95447), bow4_95443)}; call(G.N5_4351, undefined, t228929, uint32_t(1)); }), TX(2627), ({ const Value t228930[] = {add(Value(y12_95447), bow4_95443)}; call(G.N5_4351, undefined, t228930, uint32_t(1)); })}), w_95445, TX(242), a2_95446}; invoke(t228915, NM(570), SITE(143897), t228916, uint32_t(4)); }); });
if (truthy(get(get(P15_95436, NM(143), SITE(143898)), NM(409), SITE(143899)))) {
{
double b_95450 = (num(w_95445) * 0.75);
(void)({ const Value t228931 = P15_95436; ({ const Value t228932[] = {glue({TX(260), ({ const Value t228933[] = {Value((x02_95448 - b_95450))}; call(G.N5_4351, undefined, t228933, uint32_t(1)); }), TX(1), y_95444, TX(2599), ({ const Value t228934[] = {Value((x02_95448 - b_95450))}; call(G.N5_4351, undefined, t228934, uint32_t(1)); }), TX(1), ({ const Value t228935[] = {add(y_95444, Value(((y12_95447 - num(y_95444)) * 0.4)))}; call(G.N5_4351, undefined, t228935, uint32_t(1)); }), TX(231), ({ const Value t228936[] = {Value(((x12_95449 * 1.01) - b_95450))}; call(G.N5_4351, undefined, t228936, uint32_t(1)); }), TX(1), ({ const Value t228937[] = {Value((y12_95447 - (num(r_95442) * 2.4)))}; call(G.N5_4351, undefined, t228937, uint32_t(1)); }), TX(231), ({ const Value t228938[] = {Value((x12_95449 - b_95450))}; call(G.N5_4351, undefined, t228938, uint32_t(1)); }), TX(1), ({ const Value t228939[] = {Value((y12_95447 - num(r_95442)))}; call(G.N5_4351, undefined, t228939, uint32_t(1)); }), TX(261), ({ const Value t228940[] = {Value(((x12_95449 * 0.985) - b_95450))}; call(G.N5_4351, undefined, t228940, uint32_t(1)); }), TX(1), ({ const Value t228941[] = {Value(((y12_95447 - 1.0) - b_95450))}; call(G.N5_4351, undefined, t228941, uint32_t(1)); }), TX(231), ({ const Value t228942[] = {Value((x12_95449 - num(r_95442)))}; call(G.N5_4351, undefined, t228942, uint32_t(1)); }), TX(1), ({ const Value t228943[] = {Value((y12_95447 - b_95450))}; call(G.N5_4351, undefined, t228943, uint32_t(1)); }), TX(261), ({ const Value t228944[] = {Value((x12_95449 * 0.4))}; call(G.N5_4351, undefined, t228944, uint32_t(1)); }), TX(1), ({ const Value t228945[] = {Value((num(add(Value(y12_95447), bow4_95443)) - b_95450))}; call(G.N5_4351, undefined, t228945, uint32_t(1)); }), TX(2627), ({ const Value t228946[] = {Value((num(add(Value(y12_95447), bow4_95443)) - b_95450))}; call(G.N5_4351, undefined, t228946, uint32_t(1)); })}), Value(0.3), TX(263), Value((truthy(({ const Value t228947[] = {P15_95436}; call(G.pale_4356, undefined, t228947, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t228931, NM(570), SITE(143900), t228932, uint32_t(4)); }); });
}
}
return listed({Value(x12_95449), Value(y12_95447)});
}
// draw 136253
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95542 = c[0]; Value L3_95543 = c[1]; Value X_95544 = c[2]; 
const Value t229118 = listOf(({ const Value t229117[] = {P15_95542, L3_95543, X_95544, made(SHAPE(2153), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229117, uint32_t(4)); })); Value x_95545 = element(t229118, 0.0); Value y_95546 = element(t229118, 1.0);
(void)({ const Value t229119[] = {P15_95542, ({ const Value t229120[] = {Value((num(x_95545) * 0.52)), Value(0.0), Value((num(x_95545) * 0.36)), Value((num(y_95546) - 1.0))}; call(G.between4_4366, undefined, t229120, uint32_t(4)); }), Value(0.0), y_95546, Value(0.15)}; call(G.raise_4358, undefined, t229119, uint32_t(5)); });
(void)({ const Value t229121[] = {P15_95542, Value((num(x_95545) * 0.52)), Value((num(x_95545) * 0.36)), Value(0.0), Value((num(y_95546) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4352, undefined, t229121, uint32_t(7)); });
(void)({ const Value t229122[] = {P15_95542, ({ const Value t229123[] = {Value((num(x_95545) * 0.52)), Value(0.0), Value((num(x_95545) * 0.36)), Value((num(y_95546) - 1.0))}; call(G.two7_4364, undefined, t229123, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229122, uint32_t(4)); });
(void)({ const Value t229124[] = {P15_95542, ({ const Value t229125[] = {Value((num(x_95545) * 0.58)), Value(0.0), Value((num(x_95545) * 0.42)), Value((num(y_95546) - 1.0))}; call(G.two7_4364, undefined, t229125, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4354, undefined, t229124, uint32_t(4)); });
(void)({ const Value t229126[] = {P15_95542, ({ const Value t229127[] = {Value((num(x_95545) * 0.86)), Value(0.0), Value((num(x_95545) * 0.8)), Value((num(y_95546) - 10.0)), Value(2.0)}; call(G.two7_4364, undefined, t229127, uint32_t(5)); }), Value(0.22)}; call(G.fold_4357, undefined, t229126, uint32_t(3)); });
return undefined;
}
// function 136770
Value w16221(const Call& c) { (void)c;   const double g_95873 = num(c.fn->held_()[0]);  Value t_95874 = c[0]; 
return Value((num(t_95874) / g_95873));
}
// able 137627
Value w16344(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4732;
}
// sc0 140174
Value w16532(const Call& c) { (void)c;     Value A3_97513 = c[0]; 
return ({ const Value t233849 = get(get(A3_97513, NM(1731), SITE(147495)), NM(326), SITE(147496)); invoke(t233849, NM(1333), SITE(147497), nullptr, uint32_t(0)); });
}
// soil_ 140225
Value w16539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97522 = c[0]; Value s2_97523 = c[1]; 
const Value t233917 = listOf(({ const Value t233915 = get(self, NM(4), SITE(147565)); ({ const Value t233916[] = {s2_97523}; invoke(t233915, NM(427), SITE(147566), t233916, uint32_t(1)); }); })); Value a2_97524 = element(t233917, 0.0); Value b_97525 = element(t233917, 1.0); Value t_97526 = element(t233917, 2.0); Value RG_97527 = get(get(get(self, NM(4), SITE(147567)), NM(79), SITE(147568)), NM(419), SITE(147569));
return ({ const Value t233918 = K_97522; ({ const Value t233919[] = {f16540(element(RG_97527, a2_97524), K_97522), f16540(element(RG_97527, b_97525), K_97522), t_97526}; invoke(t233918, NM(264), SITE(147570), t233919, uint32_t(3)); }); });
}
// lights 140874
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97894 = c[0]; Value K_97895 = c[1]; Value L3_97896 = c[2]; Value s2_97897 = c[3]; Value time_97898 = c[4]; 
Value dark5_97899 = get(L3_97896, NM(224), SITE(148805)); Value T5_97900 = get(self, NM(1471), SITE(148806)); Value h__97901 = get(get(self, NM(1130), SITE(148807)), NM(151), SITE(148808)); double moths_97902 = ((((((!truthy(get(self, NM(351), SITE(148813))) && less(dark5_97899, Value(0.5), 1)) && !truthy(get(h__97901, NM(482), SITE(148814)))) && !truthy(get(h__97901, NM(279), SITE(148815)))) && less(({ const Value t235273 = get(h__97901, NM(134), SITE(148816)); truthy(t235273) ? t235273 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1130), SITE(148817)), NM(358), SITE(148818)), Value(0.1), 0)) ? ({ Value t235272 = ({ const Value t235265[] = {({ const Value t235266 = get(h__97901, NM(135), SITE(148809)); !t235266.none() ? t235266 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_259, undefined, t235265, uint32_t(3)); }); (num(t235272) * (1.0 - num(({ const Value t235267[] = {({ const Value t235271 = ({ Value t235269; t235269 = ({ const Value t235270 = get(get(self, NM(4), SITE(148810)), NM(437), SITE(148811)); if (t235270.none()) goto L235268; get(t235270, NM(1308), SITE(148812)); }); L235268: t235269; }); !t235271.none() ? t235271 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_259, undefined, t235267, uint32_t(3)); })))); }) : 0.0);
for (Walk t235274(near13_97894); t235274.next();) { Value q2_97903 = t235274.now();
{
Value O2_97904 = listed({get(q2_97903, NM(7), SITE(148819)), get(q2_97903, NM(8), SITE(148820)), get(q2_97903, NM(139), SITE(148821))});
Value Q0_97906 = null;
for (Walk t235275(get(q2_97903, NM(288), SITE(148822))); t235275.next();) { Value l_97908 = t235275.now();
{
Value on13_97909 = (truthy(get(l_97908, NM(1743), SITE(148823))) ? Value(1.0) : ({ const Value t235276[] = {dark5_97899, Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235276, uint32_t(3)); }));
if (less(on13_97909, Value(0.02), 0)) {
continue;
}
(void)({ const Value t235277 = self; ({ const Value t235278[] = {f16611(get(l_97908, NM(254), SITE(148824)), O2_97904), get(l_97908, NM(158), SITE(148825)), get(l_97908, NM(160), SITE(148826)), Value((num(get(l_97908, NM(126), SITE(148827))) * num(on13_97909)))}; invoke(t235277, NM(289), SITE(148828), t235278, uint32_t(4)); }); });
if (truthy(get(self, NM(973), SITE(148829)))) {
(void)({ const Value t235279 = self; ({ const Value t235280[] = {f16611(get(l_97908, NM(254), SITE(148830)), O2_97904), Value(Jmin(0.34, (num(get(l_97908, NM(158), SITE(148831))) * 0.3))), get(l_97908, NM(160), SITE(148832)), Value(((num(get(l_97908, NM(126), SITE(148833))) * num(on13_97909)) * 0.75)), get(self, NM(973), SITE(148834))}; invoke(t235279, NM(1496), SITE(148835), t235280, uint32_t(5)); }); });
}
if (truthy(({ const Value t235281 = get(l_97908, NM(1727), SITE(148836)); !truthy(t235281) ? t235281 : Value((moths_97902 > 0.1)); }))) {
(void)({ const Value t235282 = self; ({ const Value t235283[] = {f16611(get(l_97908, NM(254), SITE(148837)), O2_97904), Value(moths_97902), time_97898, get(l_97908, NM(160), SITE(148838)), on13_97909}; invoke(t235282, NM(3462), SITE(148839), t235283, uint32_t(5)); }); });
}
if (truthy(get(l_97908, NM(1727), SITE(148840)))) {
{
Value S37_97910 = ({ Value t235284 = Q0_97906; if (!truthy(t235284)) { t235284 = ({ const Value t235285 = T5_97900; ({ const Value t235286[] = {get(q2_97903, NM(78), SITE(148841)), Value(object())}; invoke(t235285, NM(54), SITE(148842), t235286, uint32_t(2)); }); }); Q0_97906 = t235284; } t235284; }); Value sl_97911 = ({ const Value t235288 = l_97908; Value t235287 = get(t235288, NM(617), SITE(148843)); if (!truthy(t235287)) { t235287 = ({ const Value t235289 = Value(function(w16612, "", 0, {l_97908, S37_97910, T5_97900, q2_97903}, 2)); call(t235289, undefined, nullptr, uint32_t(0)); }); set(t235288, NM(617), t235287, SITE(148844)); } t235287; }); Value y_97912 = f16611(get(l_97908, NM(1727), SITE(148845)), O2_97904);
(void)({ const Value t235290 = y_97912; const Value t235291 = Value(1.0); const Value t235292 = element(t235290, t235291); const Value t235293 = add(t235292, Value(0.05)); put(t235290, t235291, t235293); t235293; });
(void)({ const Value t235294 = self; ({ const Value t235295[] = {y_97912, Value((truthy(get(l_97908, NM(3201), SITE(148846))) ? 4.6 : 9.0)), get(l_97908, NM(160), SITE(148847)), Value((num(({ const Value t235296 = get(l_97908, NM(3201), SITE(148848)); !t235296.none() ? t235296 : Value(0.34); })) * num(on13_97909))), sl_97911}; invoke(t235294, NM(975), SITE(148849), t235295, uint32_t(5)); }); });
if (truthy(get(l_97908, NM(296), SITE(148850)))) {
(void)({ const Value t235297 = self; ({ const Value t235298[] = {f16611(get(l_97908, NM(254), SITE(148851)), O2_97904), y_97912, get(l_97908, NM(160), SITE(148852)), on13_97909}; invoke(t235297, NM(574), SITE(148853), t235298, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t235299(get(q2_97903, NM(1021), SITE(148854))); t235299.next();) { Value p_97916 = t235299.now();
if ((less(get(K_97895, NM(1351), SITE(148855)), Value(0.1), 1) && less(dark5_97899, Value(0.2), 1))) {
{
Value e_97917 = f16611(get(p_97916, NM(254), SITE(148856)), O2_97904); double d_97918 = ({ double t235302 = ({ Value t235300 = element(e_97917, 0.0); (num(t235300) - num(element(get(self, NM(954), SITE(148857)), 0.0))); }); Jhypot(t235302, ({ Value t235301 = element(e_97917, 2.0); (num(t235301) - num(element(get(self, NM(954), SITE(148858)), 2.0))); })); });
if (((d_97918 > 8.0) && (d_97918 < 260.0))) {
{
double a2_97919 = ({ double t235305 = ({ double t235303 = (0.9 * num(dark5_97899)); (t235303 * num(get(K_97895, NM(1351), SITE(148859)))); }); (t235305 * (1.0 - num(({ const Value t235304[] = {Value(d_97918), Value(120.0), Value(260.0)}; call(G.ease_259, undefined, t235304, uint32_t(3)); })))); });
(void)({ const Value t235306 = self; ({ const Value t235307[] = {e_97917, add(({ const Value t235308 = get(p_97916, NM(158), SITE(148860)); truthy(t235308) ? t235308 : Value(0.16); }), Value((d_97918 * 0.0028))), ({ const Value t235309 = get(p_97916, NM(160), SITE(148861)); truthy(t235309) ? t235309 : G.CLEAR4_4552; }), Value(a2_97919)}; invoke(t235306, NM(975), SITE(148862), t235307, uint32_t(4)); }); });
if (truthy(get(self, NM(973), SITE(148863)))) {
(void)({ const Value t235310 = self; ({ const Value t235311[] = {e_97917, Value((0.05 + (d_97918 * 0.0008))), ({ const Value t235312 = get(p_97916, NM(160), SITE(148864)); truthy(t235312) ? t235312 : G.CLEAR4_4552; }), Value((a2_97919 * 0.6)), get(self, NM(973), SITE(148865))}; invoke(t235310, NM(1496), SITE(148866), t235311, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t235313(({ const Value t235314 = get(q2_97903, NM(3288), SITE(148867)); truthy(t235314) ? t235314 : Value(array()); })); t235313.next();) { Value m3_97920 = t235313.now();
{
Value n3_97921 = ({ const Value t235320 = ({ Value t235316; t235316 = ({ const Value t235317 = get(self, NM(4), SITE(148868)); const Value t235318 = get(t235317, NM(1688), SITE(148869)); if (t235318.none()) goto L235315; ({ const Value t235319[] = {get(m3_97920, NM(78), SITE(148870))}; call(t235318, t235317, t235319, uint32_t(1)); }); }); L235315: t235316; }); !t235320.none() ? t235320 : Value(0.0); });
(void)({ const Value t235321 = self; ({ const Value t235322[] = {f16611(element(get(m3_97920, NM(254), SITE(148871)), n3_97921), O2_97904), Value(0.55), ({ Value t235323 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t235323, (equal(n3_97921, Value(2.0)) ? 0.0 : (equal(n3_97921, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t235321, NM(289), SITE(148872), t235322, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_97897; undefined; });
(void)({ time_97898; undefined; });
return undefined;
}
// door 141619
Value w16702(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98492 = c[0]; 
(void)({ const Value t236540 = D10_98492; ({ const Value t236541[] = {({ const Value t236542 = D10_98492; ({ const Value t236543[] = {Value(0.0), Value(60.0)}; invoke(t236542, NM(1205), SITE(149624), t236543, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.7), TX(242), Value(0.46)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236540, NM(266), SITE(149625), t236541, uint32_t(2)); }); });
Value I2_98493 = TX(13609);
(void)({ const Value t236544 = D10_98492; ({ const Value t236545[] = {I2_98493, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t236544, NM(202), SITE(149626), t236545, uint32_t(2)); }); });
(void)({ const Value t236546 = D10_98492; ({ const Value t236547[] = {I2_98493, listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236546, NM(266), SITE(149627), t236547, uint32_t(2)); }); });
(void)({ const Value t236548 = D10_98492; ({ const Value t236549[] = {I2_98493, Value(0.5), TX(242), Value(0.8)}; invoke(t236548, NM(48), SITE(149628), t236549, uint32_t(4)); }); });
(void)({ const Value t236550 = D10_98492; ({ const Value t236551[] = {TX(13610), Value(0.5), TX(242), Value(0.7)}; invoke(t236550, NM(204), SITE(149629), t236551, uint32_t(4)); }); });
(void)({ const Value t236552 = D10_98492; ({ const Value t236553[] = {TX(13611), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236552, NM(204), SITE(149630), t236553, uint32_t(4)); }); });
(void)({ const Value t236554 = D10_98492; ({ const Value t236555[] = {({ const Value t236556 = D10_98492; ({ const Value t236557[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t236556, NM(15), SITE(149631), t236557, uint32_t(3)); }); }), TX(2602), Value(1.0), Value(1.0)}; invoke(t236554, NM(202), SITE(149632), t236555, uint32_t(4)); }); });
(void)({ const Value t236558 = D10_98492; ({ const Value t236559[] = {TX(13612), Value(1.3), TX(2602), Value(1.0), Value(2.5)}; invoke(t236558, NM(204), SITE(149633), t236559, uint32_t(5)); }); });
(void)({ const Value t236560[] = {D10_98492, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4572, undefined, t236560, uint32_t(5)); });
(void)({ const Value t236561 = D10_98492; ({ const Value t236562[] = {TX(13613), Value(1.6), TX(242), Value(1.0), Value(4.0)}; invoke(t236561, NM(204), SITE(149634), t236562, uint32_t(5)); }); });
(void)({ const Value t236563 = D10_98492; ({ const Value t236564[] = {({ const Value t236565 = D10_98492; ({ const Value t236566[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t236565, NM(113), SITE(149635), t236566, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t236563, NM(202), SITE(149636), t236564, uint32_t(2)); }); });
(void)({ const Value t236567 = D10_98492; ({ const Value t236568[] = {TX(13614), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236567, NM(204), SITE(149637), t236568, uint32_t(4)); }); });
return undefined;
}
// door 142854
Value w16776(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98725 = c[0]; 
(void)({ const Value t238071 = D10_98725; ({ const Value t238072[] = {TX(13723), Value(0.5), TX(242), Value(0.7)}; invoke(t238071, NM(204), SITE(150348), t238072, uint32_t(4)); }); });
Value I2_98726 = TX(13831);
(void)({ const Value t238073 = D10_98725; ({ const Value t238074[] = {I2_98726, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t238073, NM(202), SITE(150349), t238074, uint32_t(2)); }); });
{ double h4_98727 = 12.0;
for (; (h4_98727 < 27.0); (void)(h4_98727 = (h4_98727 + 2.0))) {
(void)({ const Value t238076 = D10_98725; ({ const Value t238077[] = {listed({listed({Value(7.0), Value(h4_98727)}), listed({Value(60.0), Value(h4_98727)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t238076, NM(204), SITE(150350), t238077, uint32_t(4)); }); });
} }
(void)({ const Value t238078 = D10_98725; ({ const Value t238079[] = {I2_98726, Value(0.4), TX(242), Value(0.7)}; invoke(t238078, NM(48), SITE(150351), t238079, uint32_t(4)); }); });
(void)({ const Value t238080 = D10_98725; ({ const Value t238081[] = {({ const Value t238082 = D10_98725; ({ const Value t238083[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t238082, NM(113), SITE(150352), t238083, uint32_t(5)); }); }), TX(242)}; invoke(t238080, NM(202), SITE(150353), t238081, uint32_t(2)); }); });
(void)({ const Value t238084 = D10_98725; ({ const Value t238085[] = {({ const Value t238086 = D10_98725; ({ const Value t238087[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t238086, NM(113), SITE(150354), t238087, uint32_t(5)); }); }), TX(2619), Value(0.8), Value(1.0)}; invoke(t238084, NM(202), SITE(150355), t238085, uint32_t(4)); }); });
(void)({ const Value t238088[] = {D10_98725, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4588, undefined, t238088, uint32_t(5)); });
(void)({ const Value t238089 = D10_98725; ({ const Value t238090[] = {TX(13832), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t238089, NM(202), SITE(150356), t238090, uint32_t(4)); }); });
(void)({ const Value t238091 = D10_98725; ({ const Value t238092[] = {TX(13833), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238091, NM(202), SITE(150357), t238092, uint32_t(2)); }); });
(void)({ const Value t238093 = D10_98725; ({ const Value t238094[] = {TX(13833), Value(0.4), TX(242), Value(0.8)}; invoke(t238093, NM(48), SITE(150358), t238094, uint32_t(4)); }); });
(void)({ const Value t238095[] = {D10_98725, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4587, undefined, t238095, uint32_t(4)); });
return undefined;
}
// crossed 144085
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value o_99237 = c[0]; Value u_99238 = c[1]; 
(void)({ const Value t239281[] = {o_99237, Value(G.STAND2_4666), Value((-3.0)), Value(8.0), TX(1273), TX(1273)}; call(G.pose2_4682, undefined, t239281, uint32_t(6)); });
(void)({ const Value t239282 = o_99237; const Value t239283 = Value(2.0); const Value t239284 = element(t239282, t239283); const Value t239285 = add(t239284, Value(({ double t239286 = (std::sin((num(u_99238) * 3.0)) * 2.0); (t239286 * G.D6_4643); }))); put(t239282, t239283, t239285); t239285; });
return undefined;
}
// run5 144695
Value w16923(const Call& c) { (void)c;     Value x_99366 = c[0]; Value t239659 = c[1]; if (t239659.undef()) t239659 = Value(3.6); Value v_99367 = t239659; 
return made(SHAPE(2259), {TX(71), x_99366, Value(true), v_99367});
}
// step 145201
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99622 = c[0]; Value dt_99623 = c[1]; Value t240593 = c[2]; if (t240593.undef()) t240593 = ({ const Value t240594 = get(t_99622, NM(1819), SITE(152278)); truthy(t240594) ? t240594 : Value(0.0); }); Value nose2_99624 = t240593; 
(void)({ const Value t240595 = t_99622; set(self, NM(577), t240595, SITE(152279)); t240595; });
if (!truthy(get(self, NM(3236), SITE(152280)))) {
return undefined;
}
(void)(dt_99623 = Value(Jmin(num(dt_99623), 0.05)));
if (!less(dt_99623, Value(0.0), 1)) {
return undefined;
}
Value g_99625 = get(self, NM(3236), SITE(152281)); Value ps_99626 = get(self, NM(2476), SITE(152282)); double v_99627 = (num(({ const Value t240596 = get(t_99622, NM(1907), SITE(152283)); truthy(t240596) ? t240596 : Value(0.0); })) / 3.6);
if (truthy(get(g_99625, NM(594), SITE(152284)))) {
(void)({ const Value t240597 = self; const Value t240599 = get(t240597, NM(652), SITE(152285)); const Value t240600 = add(t240599, Value(({ double t240603 = ({ Value t240602 = ({ const Value t240601[] = {Value(((v_99627 - 14.0) / 12.0))}; call(G.ease9_4649, undefined, t240601, uint32_t(1)); }); (num(t240602) - num(get(self, NM(652), SITE(152286)))); }); (t240603 * Jmin(1.0, (num(dt_99623) * 3.0))); }))); set(t240597, NM(652), t240600, SITE(152287)); t240600; });
}
double w_99628 = (num(({ const Value t240604 = get(t_99622, NM(2623), SITE(152288)); truthy(t240604) ? t240604 : Value(0.0); })) / 3.6); Value ph_99629 = ({ const Value t240605 = get(t_99622, NM(1820), SITE(152289)); truthy(t240605) ? t240605 : Value(0.0); });
(void)({ const double t240606 = v_99627; set(self, NM(188), Value(t240606), SITE(152290)); t240606; });
if ((!equal(get(self, NM(3524), SITE(152291)), null) && (less(nose2_99624, Value((num(get(self, NM(3524), SITE(152292))) - 4.0)), 0) || (less(ph_99629, get(self, NM(3525), SITE(152293)), 0) && less(ph_99629, Value(2.0), 0))))) {
{
(void)({ const Value t240607 = nose2_99624; set(self, NM(716), t240607, SITE(152294)); t240607; });
(void)({ const Value t240608 = self; invoke(t240608, NM(1671), SITE(152295), nullptr, uint32_t(0)); });
}
}
bool hurt_99630 = (((less(get(t_99622, NM(1917), SITE(152296)), Value(0.0), 2) || less(get(t_99622, NM(1924), SITE(152297)), Value(0.0), 2)) || less(get(t_99622, NM(2149), SITE(152298)), Value(0.0), 1)) || less(get(t_99622, NM(2447), SITE(152299)), Value(0.0), 2));
if (truthy(({ const Value t240611 = ({ const Value t240610 = ({ const Value t240609 = get(self, NM(3574), SITE(152300)); !truthy(t240609) ? t240609 : Value(!hurt_99630); }); !truthy(t240610) ? t240610 : Value((v_99627 < 1.0)); }); !truthy(t240611) ? t240611 : Value(!truthy(get(self, NM(2060), SITE(152301)))); }))) {
{
(void)({ const Value t240612 = nose2_99624; set(self, NM(716), t240612, SITE(152302)); t240612; });
(void)({ const Value t240613 = self; invoke(t240613, NM(1671), SITE(152303), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t240614 = hurt_99630; set(self, NM(3574), Value(t240614), SITE(152304)); t240614; });
if (truthy(({ const Value t240616 = ({ const Value t240615 = get(self, NM(2149), SITE(152305)); !truthy(t240615) ? t240615 : Value(!less(get(t_99622, NM(2149), SITE(152306)), Value(0.0), 1)); }); !truthy(t240616) ? t240616 : Value(less(get(get(self, NM(2149), SITE(152307)), NM(153), SITE(152308)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240617 = null; set(self, NM(2149), t240617, SITE(152309)); t240617; });
(void)({ const Value t240618 = get(self, NM(1130), SITE(152310)); ({ const Value t240619[] = {Value(0.0)}; invoke(t240618, NM(182), SITE(152311), t240619, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240621 = ({ const Value t240620 = get(self, NM(113), SITE(152312)); !truthy(t240620) ? t240620 : Value(less(get(t_99622, NM(1924), SITE(152313)), Value(0.0), 1)); }); !truthy(t240621) ? t240621 : Value(less(get(get(self, NM(113), SITE(152314)), NM(153), SITE(152315)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240622 = null; set(self, NM(113), t240622, SITE(152316)); t240622; });
(void)({ const Value t240623 = get(self, NM(1130), SITE(152317)); ({ const Value t240624[] = {Value(0.0)}; invoke(t240623, NM(182), SITE(152318), t240624, uint32_t(1)); }); });
}
}
(void)({ const Value t240625 = nose2_99624; set(self, NM(3524), t240625, SITE(152319)); t240625; });
(void)({ const Value t240626 = ph_99629; set(self, NM(3525), t240626, SITE(152320)); t240626; });
(void)({ const Value t240627 = nose2_99624; set(self, NM(716), t240627, SITE(152321)); t240627; });
(void)({ const Value t240628 = self; const Value t240630 = get(t240628, NM(154), SITE(152322)); const Value t240631 = add(t240630, dt_99623); set(t240628, NM(154), t240631, SITE(152323)); t240631; });
Value R5_99631 = ({ const Value t240632 = get(self, NM(3553), SITE(152324)); truthy(t240632) ? t240632 : Value(0.0); });
(void)({ const Value t240633 = ps_99626; const Value t240635 = get(t240633, NM(565), SITE(152325)); const Value t240636 = add(t240635, Value(({ double t240638 = ({ Value t240637 = (equal(get(self, NM(1925), SITE(152326)), Value(1.0)) ? Value(v_99627) : add(Value(w_99628), R5_99631)); (num(t240637) * num(dt_99623)); }); (t240638 / num(get(g_99625, NM(158), SITE(152327)))); }))); set(t240633, NM(565), t240636, SITE(152328)); t240636; });
(void)({ const Value t240639 = ps_99626; const Value t240641 = get(t240639, NM(499), SITE(152329)); const Value t240642 = add(t240641, Value(({ double t240644 = ({ Value t240643 = (truthy(get(self, NM(1925), SITE(152330))) ? add(Value(w_99628), R5_99631) : Value(v_99627)); (num(t240643) * num(dt_99623)); }); (t240644 / num(get(g_99625, NM(3240), SITE(152331)))); }))); set(t240639, NM(499), t240642, SITE(152332)); t240642; });
if ((equal(get(self, NM(57), SITE(152333)), TX(144)) && !truthy(get(self, NM(2060), SITE(152334))))) {
(void)({ const Value t240645 = ps_99626; const Value t240647 = get(t240645, NM(684), SITE(152335)); const Value t240648 = add(t240647, Value(({ double t240651 = (({ double t240650 = (num(({ const Value t240649 = get(t_99622, NM(0), SITE(152336)); truthy(t240649) ? t240649 : Value(0.0); })) * 0.45); (t240650 * G.TAU62_4642); }) / 60.0); (t240651 * num(dt_99623)); }))); set(t240645, NM(684), t240648, SITE(152337)); t240648; });
}
if (!truthy(get(self, NM(449), SITE(152338)))) {
{
Value c2_99632 = get(self, NM(1380), SITE(152339));
(void)({ const double t240652 = 1.0; set(c2_99632, NM(1377), Value(t240652), SITE(152340)); t240652; });
(void)({ const Value t240653 = nose2_99624; set(c2_99632, NM(3521), t240653, SITE(152341)); t240653; });
(void)({ const double t240654 = 0.36; set(c2_99632, NM(54), Value(t240654), SITE(152342)); t240654; });
(void)({ const double t240655 = 0.0; set(c2_99632, NM(580), Value(t240655), SITE(152343)); t240655; });
return undefined;
}
}
(void)({ const double t240657 = ({ double t240656 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(154), SITE(152344))) * 0.31)))); (t240656 + (0.2 * std::sin((num(get(self, NM(154), SITE(152345))) * 0.83)))); }); set(self, NM(302), Value(t240657), SITE(152346)); t240657; });
if (truthy(get(self, NM(2060), SITE(152347)))) {
(void)({ const Value t240658 = self; ({ const Value t240659[] = {dt_99623, t_99622}; invoke(t240658, NM(3575), SITE(152348), t240659, uint32_t(2)); }); });
} else {
(void)({ const double t240660 = 0.0; set(self, NM(267), Value(t240660), SITE(152349)); t240660; });
}
if (less(get(self, NM(449), SITE(152350)), Value(1.0), 1)) {
(void)({ const Value t240661 = get(self, NM(2388), SITE(152351)); ({ const Value t240662[] = {t_99622, dt_99623, add(Value(std::fabs(v_99627)), ({ const Value t240663 = get(self, NM(3576), SITE(152352)); truthy(t240663) ? t240663 : Value(0.0); }))}; invoke(t240661, NM(424), SITE(152353), t240662, uint32_t(3)); }); });
}
(void)({ const Value t240664 = self; ({ const Value t240665[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240664, NM(6), SITE(152354), t240665, uint32_t(4)); }); });
(void)({ const Value t240666 = self; ({ const Value t240667[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240666, NM(1755), SITE(152355), t240667, uint32_t(4)); }); });
(void)({ const Value t240668 = self; ({ const Value t240669[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240668, NM(3577), SITE(152356), t240669, uint32_t(4)); }); });
(void)({ const Value t240670 = self; ({ const Value t240671[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240670, NM(3006), SITE(152357), t240671, uint32_t(3)); }); });
(void)({ const Value t240672 = self; ({ const Value t240673[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240672, NM(494), SITE(152358), t240673, uint32_t(3)); }); });
(void)({ const Value t240674 = self; ({ const Value t240675[] = {dt_99623}; invoke(t240674, NM(2578), SITE(152359), t240675, uint32_t(1)); }); });
(void)({ const Value t240676 = self; ({ const Value t240677[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240676, NM(1040), SITE(152360), t240677, uint32_t(3)); }); });
(void)({ const Value t240678 = self; const Value t240680 = get(t240678, NM(3534), SITE(152361)); const Value t240681 = add(t240680, Value(({ double t240683 = ({ Value t240682 = get(self, NM(3533), SITE(152362)); (num(t240682) - num(get(self, NM(3534), SITE(152363)))); }); (t240683 * Jmin(1.0, (num(dt_99623) * 5.0))); }))); set(t240678, NM(3534), t240681, SITE(152364)); t240681; });
if (truthy(({ const Value t240684 = get(self, NM(1448), SITE(152365)); !truthy(t240684) ? t240684 : Value(less(get(self, NM(3534), SITE(152366)), Value(0.985), 1)); }))) {
{
Value was_99633 = get(self, NM(1086), SITE(152367));
(void)({ const Value t240685 = self; const Value t240687 = get(t240685, NM(1086), SITE(152368)); const Value t240688 = add(t240687, dt_99623); set(t240685, NM(1086), t240688, SITE(152369)); t240688; });
if ((less(was_99633, Value(0.5), 0) && less(get(self, NM(1086), SITE(152370)), Value(0.5), 3))) {
{
{ double n3_99634 = 0.0;
for (; (n3_99634 < 7.0); (n3_99634 = (n3_99634 + 1.0))) {
(void)({ const Value t240690 = self; ({ const Value t240691[] = {Value(5.0), Value(({ Value t240693 = ({ Value t240692 = get(self, NM(255), SITE(152371)); add(t240692, get(get(self, NM(999), SITE(152372)), NM(1905), SITE(152373))); }); (num(t240693) - (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t240690, NM(946), SITE(152374), t240691, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t240694 = self; const Value t240696 = get(t240694, NM(1318), SITE(152375)); const Value t240697 = add(t240696, Value(({ double t240699 = ({ Value t240698 = get(self, NM(3532), SITE(152376)); (num(t240698) - num(get(self, NM(1318), SITE(152377)))); }); (t240699 * Jmin(1.0, (num(dt_99623) * 4.0))); }))); set(t240694, NM(1318), t240697, SITE(152378)); t240697; });
(void)({ const double t240700 = 0.0; set(self, NM(1725), Value(t240700), SITE(152379)); t240700; });
{ Value i_99635 = lengthOf(get(self, NM(161), SITE(152380)), SITE(152381));
for (; truthy(({ const double t240702 = num(i_99635); i_99635 = Value((t240702 - 1.0)); t240702; })); ) {
{
Value a2_99636 = ({ Value t240703 = get(self, NM(161), SITE(152382)); element(t240703, i_99635); }); Value u_99637 = get(a2_99636, NM(153), SITE(152383));
(void)({ const Value t240704 = a2_99636; const Value t240706 = get(t240704, NM(1173), SITE(152384)); const Value t240707 = add(t240706, dt_99623); set(t240704, NM(1173), t240707, SITE(152385)); t240707; });
(void)({ const Value t240708 = a2_99636; ({ const Value t240709[] = {dt_99623}; invoke(t240708, NM(424), SITE(152386), t240709, uint32_t(1)); }); });
Value n3_99638 = ({ const Value t240710 = get(a2_99636, NM(254), SITE(152387)); !truthy(t240710) ? t240710 : get(get(a2_99636, NM(254), SITE(152388)), NM(146), SITE(152389)); });
if (equal(n3_99638, TX(1090))) {
(void)({ const Value t240711 = self; ({ const Value t240712[] = {a2_99636, dt_99623}; invoke(t240711, NM(3578), SITE(152390), t240712, uint32_t(2)); }); });
}
if (((equal(n3_99638, TX(1089)) && less(u_99637, Value(0.5), 2)) && less(get(a2_99636, NM(153), SITE(152391)), Value(0.5), 1))) {
{
(void)({ const Value t240713 = ps_99626; const Value t240715 = get(t240713, NM(3548), SITE(152392)); const Value t240716 = add(t240715, Value(0.22)); set(t240713, NM(3548), t240716, SITE(152393)); t240716; });
(void)({ const Value t240717 = ps_99626; const Value t240719 = get(t240717, NM(3547), SITE(152394)); const double t240720 = (num(t240719) - 0.15); set(t240717, NM(3547), Value(t240720), SITE(152395)); t240720; });
(void)({ const Value t240721 = self; ({ const Value t240722[] = {a2_99636}; invoke(t240721, NM(2344), SITE(152396), t240722, uint32_t(1)); }); });
}
}
if (truthy(get(a2_99636, NM(1004), SITE(152397)))) {
(void)({ const Value t240723 = get(self, NM(161), SITE(152398)); ({ const Value t240724[] = {i_99635, Value(1.0)}; invoke(t240723, NM(344), SITE(152399), t240724, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_99629, Value(4.0), 3) || (((less(ph_99629, Value(2.0), 3) || !truthy(get(self, NM(76), SITE(152400)))) && (v_99627 < 0.3)) && (((less(get(t_99622, NM(1917), SITE(152401)), Value(0.0), 2) || less(get(t_99622, NM(1924), SITE(152402)), Value(0.0), 2)) || less(get(t_99622, NM(2447), SITE(152403)), Value(0.0), 2)) || ((less(get(t_99622, NM(2149), SITE(152404)), Value(0.0), 1) && !truthy(get(self, NM(76), SITE(152405)))) && !less(({ const Value t240726 = ({ const Value t240725 = get(t_99622, NM(722), SITE(152406)); !t240725.none() ? t240725 : get(t_99622, NM(2714), SITE(152407)); }); !t240726.none() ? t240726 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2060), SITE(152408)))) && !truthy(get(self, NM(2409), SITE(152409)))) && !truthy(get(self, NM(1482), SITE(152410)))) && less(({ const Value t240727 = self; const Value t240729 = get(t240727, NM(3531), SITE(152411)); const Value t240730 = add(t240729, dt_99623); set(t240727, NM(3531), t240730, SITE(152412)); t240730; }), Value(0.7), 1))) {
{
(void)({ const bool t240731 = true; set(self, NM(2409), Value(t240731), SITE(152413)); t240731; });
(void)({ const Value t240732 = self; ({ const Value t240733[] = {t_99622}; invoke(t240732, NM(487), SITE(152414), t240733, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240738 = get(self, NM(2748), SITE(152415)); !truthy(t240738) ? t240738 : Value(less(({ const Value t240734 = get(self, NM(2748), SITE(152416)); const Value t240736 = get(t240734, NM(153), SITE(152417)); const Value t240737 = add(t240736, dt_99623); set(t240734, NM(153), t240737, SITE(152418)); t240737; }), Value(4.2), 1)); }))) {
(void)({ const Value t240739 = null; set(self, NM(2748), t240739, SITE(152419)); t240739; });
}
if (truthy(({ const Value t240748 = ({ const Value t240745 = ({ const Value t240744 = ({ const Value t240743 = ({ const Value t240742 = ({ const Value t240741 = ({ const Value t240740 = get(self, NM(1692), SITE(152420)); !truthy(t240740) ? t240740 : Value(!truthy(get(self, NM(2060), SITE(152421)))); }); !truthy(t240741) ? t240741 : Value(!truthy(get(self, NM(76), SITE(152422)))); }); !truthy(t240742) ? t240742 : Value(less(get(t_99622, NM(2149), SITE(152423)), Value(0.0), 1)); }); !truthy(t240743) ? t240743 : Value(less(get(t_99622, NM(1917), SITE(152424)), Value(0.0), 1)); }); !truthy(t240744) ? t240744 : Value(less(get(t_99622, NM(1924), SITE(152425)), Value(0.0), 1)); }); !truthy(t240745) ? t240745 : Value(less(get(t_99622, NM(2447), SITE(152426)), Value(0.0), 1)); }); !truthy(t240748) ? t240748 : Value(less(({ const Value t240747 = ({ const Value t240746 = get(t_99622, NM(722), SITE(152427)); !t240746.none() ? t240746 : get(t_99622, NM(2714), SITE(152428)); }); !t240747.none() ? t240747 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t240749 = 0.0; set(get(self, NM(161), SITE(152429)), NM(55), Value(t240749), SITE(152430)); t240749; });
(void)({ const Value t240750 = null; set(self, NM(1692), t240750, SITE(152431)); t240750; });
(void)({ const bool t240751 = true; set(ps_99626, NM(676), Value(t240751), SITE(152432)); t240751; });
(void)({ const double t240753 = ({ const double t240752 = 0.0; set(self, NM(3534), Value(t240752), SITE(152433)); t240752; }); set(self, NM(3533), Value(t240753), SITE(152434)); t240753; });
(void)({ const bool t240754 = false; set(self, NM(2409), Value(t240754), SITE(152435)); t240754; });
(void)({ const double t240755 = 0.0; set(self, NM(3531), Value(t240755), SITE(152436)); t240755; });
}
}
if (truthy(({ const Value t240761 = ({ const Value t240757 = ({ const bool t240756 = less(get(self, NM(449), SITE(152437)), Value(1.0), 1); !t240756 ? Value(t240756) : get(self, NM(1692), SITE(152438)); }); !truthy(t240757) ? t240757 : Value(!truthy(get(self, NM(1014), SITE(152439)))); }); !truthy(t240761) ? t240761 : ({ const Value t240760 = get(self, NM(2173), SITE(152440)); truthy(t240760) ? t240760 : ({ const Value t240758 = self; ({ const Value t240759[] = {t_99622}; invoke(t240758, NM(1784), SITE(152441), t240759, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240762 = self; ({ const Value t240763[] = {dt_99623}; invoke(t240762, NM(3579), SITE(152442), t240763, uint32_t(1)); }); });
}
(void)({ const Value t240764 = self; ({ const Value t240765[] = {t_99622, dt_99623}; invoke(t240764, NM(842), SITE(152443), t240765, uint32_t(2)); }); });
return undefined;
}
// rest 145297
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99640 = c[0]; 
bool fun_99641 = less(get(self, NM(449), SITE(152449)), Value(1.0), 1);
if ((less(get(t_99640, NM(1917), SITE(152450)), Value(0.0), 2) || less(get(t_99640, NM(1241), SITE(152451)), Value(0.03), 1))) {
return ({ const Value t240766 = self; ({ const Value t240767[] = {TX(1441), t_99640}; invoke(t240766, NM(3012), SITE(152452), t240767, uint32_t(2)); }); });
}
if (less(get(t_99640, NM(1924), SITE(152453)), Value(0.0), 2)) {
return ({ const Value t240768 = self; ({ const Value t240769[] = {TX(60), t_99640}; invoke(t240768, NM(3012), SITE(152454), t240769, uint32_t(2)); }); });
}
if (less(get(t_99640, NM(2149), SITE(152455)), Value(0.0), 1)) {
return ({ const Value t240770 = self; ({ const Value t240771[] = {TX(6987), t_99640}; invoke(t240770, NM(3012), SITE(152456), t240771, uint32_t(2)); }); });
}
if (truthy(({ const Value t240772 = get(self, NM(376), SITE(152457)); truthy(t240772) ? t240772 : Value(less(get(t_99640, NM(2447), SITE(152458)), Value(0.0), 2)); }))) {
return ({ const Value t240773 = self; ({ const Value t240774[] = {TX(13865), t_99640}; invoke(t240773, NM(3012), SITE(152459), t240774, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2085), SITE(152460)))) {
(void)({ const Value t240775 = made(SHAPE(2267), {Value(0.0), TX(13853)}); set(self, NM(2748), t240775, SITE(152461)); t240775; });
} else {
if (((less(get(self, NM(3541), SITE(152462)), Value(2.5), 0) && fun_99641) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t240776 = self; ({ const Value t240777[] = {TX(5066), t_99640}; invoke(t240776, NM(3012), SITE(152463), t240777, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t240779 = fun_99641; !t240779 ? Value(t240779) : ({ const Value t240778 = get(self, NM(2086), SITE(152464)); truthy(t240778) ? t240778 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t240780 = made(SHAPE(2267), {Value(0.0), TX(1291)}); set(self, NM(2748), t240780, SITE(152465)); t240780; });
}
}
}
return undefined;
}
// laid 145579
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99792 = c[0]; Value at15_99793 = c[1]; Value tone3_99794 = c[2]; Value w_99795 = c[3]; 
if (!truthy(get(self, NM(449), SITE(152970)))) {
return undefined;
}
Value M7_99796 = get(self, NM(1338), SITE(152971)); Value A3_99797 = get(self, NM(1425), SITE(152972));
(void)({ const Value t241338 = x_99792; invoke(t241338, NM(35), SITE(152973), nullptr, uint32_t(0)); });
(void)({ const Value t241339 = TX(320); set(x_99792, NM(178), t241339, SITE(152974)); t241339; });
(void)({ const Value t241340 = TX(91); set(x_99792, NM(177), t241340, SITE(152975)); t241340; });
{ double i_99798 = 0.0;
for (; ({ double t241342 = i_99798; (t241342 < G.NM3_3861); }); (i_99798 = (i_99798 + 1.0))) {
{
Value k_99799 = element(M7_99796, ((i_99798 * 4.0) + 3.0));
if (!truthy(k_99799)) {
continue;
}
Value s0_99800 = element(M7_99796, (i_99798 * 4.0)); Value s1_99801 = element(M7_99796, ((i_99798 * 4.0) + 1.0)); Value z0_99802 = element(A3_99797, (i_99798 * 2.0)); Value z1_99803 = element(A3_99797, ((i_99798 * 2.0) + 1.0)); Value a2_99804 = ({ const Value t241343[] = {s0_99800, z0_99802}; call(at15_99793, undefined, t241343, uint32_t(2)); }); Value b_99805 = ({ const Value t241344[] = {s1_99801, z1_99803}; call(at15_99793, undefined, t241344, uint32_t(2)); });
if ((less(element(b_99805, 0.0), Value((-4.0)), 0) || ({ Value t241345 = element(a2_99804, 0.0); less(t241345, add(w_99795, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t241346 = element(M7_99796, ((i_99798 * 4.0) + 2.0)); set(x_99792, NM(30), t241346, SITE(152976)); t241346; });
(void)({ const Value t241349 = ({ const Value t241347[] = {({ Value t241348 = G.MARKR_4718; element(t241348, (num(k_99799) - 1.0)); })}; call(tone3_99794, undefined, t241347, uint32_t(1)); }); set(x_99792, NM(179), t241349, SITE(152977)); t241349; });
(void)({ const double t241350 = (equal(k_99799, Value(2.0)) ? 1.5 : 2.0); set(x_99792, NM(183), Value(t241350), SITE(152978)); t241350; });
(void)({ const Value t241351 = x_99792; invoke(t241351, NM(180), SITE(152979), nullptr, uint32_t(0)); });
(void)({ const Value t241352 = x_99792; ({ const Value t241353[] = {element(a2_99804, 0.0), add(element(a2_99804, 1.0), Value(1.0))}; invoke(t241352, NM(187), SITE(152980), t241353, uint32_t(2)); }); });
double n3_99806 = Jmin(60.0, std::ceil(((num(s1_99801) - num(s0_99800)) / 4.0)));
{ double j_99807 = 1.0;
for (; (j_99807 < n3_99806); (j_99807 = (j_99807 + 1.0))) {
{
Value q2_99808 = ({ const Value t241355[] = {add(s0_99800, Value((({ double t241356 = (num(s1_99801) - num(s0_99800)); (t241356 * j_99807); }) / n3_99806))), add(z0_99802, Value((({ double t241357 = (num(z1_99803) - num(z0_99802)); (t241357 * j_99807); }) / n3_99806)))}; call(at15_99793, undefined, t241355, uint32_t(2)); });
(void)({ const Value t241358 = x_99792; ({ const Value t241359[] = {element(q2_99808, 0.0), add(element(q2_99808, 1.0), Value(1.0))}; invoke(t241358, NM(186), SITE(152981), t241359, uint32_t(2)); }); });
}
} }
(void)({ const Value t241360 = x_99792; ({ const Value t241361[] = {Value(({ Value t241362 = element(b_99805, 0.0); Jmax(num(t241362), num(add(element(a2_99804, 0.0), Value(1.0)))); })), add(element(b_99805, 1.0), Value(1.0))}; invoke(t241360, NM(186), SITE(152982), t241361, uint32_t(2)); }); });
(void)({ const Value t241363 = x_99792; invoke(t241363, NM(184), SITE(152983), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241364 = x_99792; invoke(t241364, NM(40), SITE(152984), nullptr, uint32_t(0)); });
return undefined;
}
// sail 145743
Value w17000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99880 = c[0]; Value v_99881 = c[1]; 
Value c2_99882 = get(self, NM(1837), SITE(153123));
if (!truthy(c2_99882)) {
return undefined;
}
Value k_99883 = get(v_99881, NM(164), SITE(153124)); Value y_99884 = get(v_99881, NM(8), SITE(153125)); Value g_99885 = get(self, NM(3236), SITE(153126));
(void)({ const Value t241545 = get(G.C_30, NM(32), SITE(153127)); set(x_99880, NM(179), t241545, SITE(153128)); t241545; });
(void)({ const double t241546 = 1.2; set(x_99880, NM(183), Value(t241546), SITE(153129)); t241546; });
(void)({ const Value t241547 = TX(13870); set(x_99880, NM(27), t241547, SITE(153130)); t241547; });
if (truthy(get(c2_99882, NM(2167), SITE(153131)))) {
{
double r4_99897 = (0.9 * num(k_99883));
(void)({ const Value t241548 = x_99880; invoke(t241548, NM(35), SITE(153132), nullptr, uint32_t(0)); });
(void)({ const Value t241549 = x_99880; ({ const Value t241550[] = {({ const Value t241551 = v_99881; ({ const Value t241552[] = {get(c2_99882, NM(7), SITE(153133))}; invoke(t241551, NM(114), SITE(153134), t241552, uint32_t(1)); }); }), Value((num(y_99884) - (num(get(c2_99882, NM(8), SITE(153135))) * num(k_99883))))}; invoke(t241549, NM(201), SITE(153136), t241550, uint32_t(2)); }); });
(void)({ const Value t241553 = x_99880; ({ const Value t241554[] = {get(c2_99882, NM(126), SITE(153137))}; invoke(t241553, NM(650), SITE(153138), t241554, uint32_t(1)); }); });
(void)({ const Value t241555 = x_99880; invoke(t241555, NM(180), SITE(153139), nullptr, uint32_t(0)); });
{ double i_99898 = 0.0;
for (; (i_99898 <= 12.0); (i_99898 = (i_99898 + 1.0))) {
{
double a2_99899 = ((M_PI * i_99898) / 12.0); double f4_99900 = (1.0 + (0.14 * std::sin(({ double t241557 = (i_99898 * 2.4); (t241557 + (num(get(c2_99882, NM(153), SITE(153140))) * 6.0)); }))));
(void)({ const Value t241558 = x_99880; ({ const Value t241559[] = {Value((((-std::cos(a2_99899)) * r4_99897) * f4_99900)), Value((((((-std::sin(a2_99899)) * r4_99897) * 0.5) * f4_99900) + (truthy(Jmod(i_99898, 2.0)) ? (0.06 * num(k_99883)) : 0.0)))}; invoke(t241558, NM(186), SITE(153141), t241559, uint32_t(2)); }); });
}
} }
(void)({ const Value t241560 = x_99880; invoke(t241560, NM(185), SITE(153142), nullptr, uint32_t(0)); });
(void)({ const Value t241561 = x_99880; invoke(t241561, NM(182), SITE(153143), nullptr, uint32_t(0)); });
(void)({ const Value t241562 = x_99880; invoke(t241562, NM(184), SITE(153144), nullptr, uint32_t(0)); });
(void)({ const Value t241563 = x_99880; invoke(t241563, NM(180), SITE(153145), nullptr, uint32_t(0)); });
{ double i_99901 = (-1.0);
for (; (i_99901 < 2.0); (i_99901 = (i_99901 + 1.0))) {
{
(void)({ const Value t241565 = x_99880; ({ const Value t241566[] = {Value(((i_99901 * r4_99897) * 0.7)), Value(0.0)}; invoke(t241565, NM(187), SITE(153146), t241566, uint32_t(2)); }); });
(void)({ const Value t241567 = x_99880; ({ const Value t241568[] = {Value(({ double t241570 = ((i_99901 * r4_99897) * 0.3); (t241570 + ((std::sin(({ double t241569 = (num(get(c2_99882, NM(153), SITE(153147))) * 5.0); (t241569 + i_99901); })) * 0.2) * num(k_99883))); })), Value((r4_99897 * 0.7)), Value(({ double t241571 = (0.1 * num(k_99883)); (t241571 * i_99901); })), Value((r4_99897 * 1.3))}; invoke(t241567, NM(243), SITE(153148), t241568, uint32_t(4)); }); });
}
} }
(void)({ const double t241572 = 0.6; set(x_99880, NM(30), Value(t241572), SITE(153149)); t241572; });
(void)({ const Value t241573 = x_99880; invoke(t241573, NM(184), SITE(153150), nullptr, uint32_t(0)); });
(void)({ const Value t241574 = x_99880; invoke(t241574, NM(40), SITE(153151), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241575 = self; ({ const Value t241576[] = {get(get(g_99885, NM(1837), SITE(153152)), NM(7), SITE(153153)), get(get(g_99885, NM(1837), SITE(153154)), NM(8), SITE(153155))}; invoke(t241575, NM(1071), SITE(153156), t241576, uint32_t(2)); }); });
Value ax2_99886 = ({ const Value t241577 = v_99881; ({ const Value t241578[] = {({ Value t241579 = get(self, NM(255), SITE(153157)); add(t241579, get(self, NM(1881), SITE(153158))); })}; invoke(t241577, NM(114), SITE(153159), t241578, uint32_t(1)); }); }); double ay2_99887 = (num(y_99884) - (num(get(self, NM(3511), SITE(153160))) * num(k_99883))); double cx_99888 = (num(ax2_99886) - (num(get(c2_99882, NM(248), SITE(153161))) * num(k_99883))); Value f3_99889 = get(c2_99882, NM(554), SITE(153162)); double r_99890 = (Jmax(0.14, (num(get(c2_99882, NM(158), SITE(153163))) * num(f3_99889))) * num(k_99883)); double cy_99891 = ({ double t241580 = (num(y_99884) - (r_99890 * 0.3)); Jmin(t241580, (num(y_99884) - (num(get(c2_99882, NM(203), SITE(153164))) * num(k_99883)))); }); double tilt2_99892 = (num(get(c2_99882, NM(126), SITE(153165))) * 0.8); double deep4_99893 = (r_99890 * (0.55 + (0.25 * num(f3_99889)))); double flap_99894 = (((std::sin((num(get(self, NM(154), SITE(153166))) * 31.0)) * 0.03) * num(k_99883)) * num(f3_99889));
if ((less(f3_99889, Value(0.12), 0) && less(get(c2_99882, NM(153), SITE(153167)), Value(0.6), 1))) {
{
(void)({ const Value t241581 = x_99880; invoke(t241581, NM(180), SITE(153168), nullptr, uint32_t(0)); });
(void)({ const Value t241582 = x_99880; ({ const Value t241583[] = {ax2_99886, Value(ay2_99887)}; invoke(t241582, NM(187), SITE(153169), t241583, uint32_t(2)); }); });
(void)({ const Value t241584 = x_99880; ({ const Value t241585[] = {Value((num(ax2_99886) - (0.8 * num(k_99883)))), Value((num(y_99884) - 1.0)), Value((num(add(ax2_99886, Value(cx_99888))) / 2.0)), Value((num(y_99884) - 1.0))}; invoke(t241584, NM(243), SITE(153170), t241585, uint32_t(4)); }); });
(void)({ const Value t241586 = x_99880; ({ const Value t241587[] = {Value((cx_99888 + (0.5 * num(k_99883)))), Value((num(y_99884) - (0.05 * num(k_99883))))}; invoke(t241586, NM(186), SITE(153171), t241587, uint32_t(2)); }); });
(void)({ const Value t241588 = x_99880; invoke(t241588, NM(184), SITE(153172), nullptr, uint32_t(0)); });
(void)({ const Value t241589 = x_99880; invoke(t241589, NM(180), SITE(153173), nullptr, uint32_t(0)); });
(void)({ const Value t241590 = x_99880; ({ const Value t241591[] = {Value((cx_99888 - (0.9 * num(k_99883)))), Value((num(y_99884) - 1.0))}; invoke(t241590, NM(187), SITE(153174), t241591, uint32_t(2)); }); });
{ double i_99902 = 0.0;
for (; (i_99902 < 9.0); (i_99902 = (i_99902 + 1.0))) {
(void)({ const Value t241593 = x_99880; ({ const Value t241594[] = {Value((cx_99888 + (((-0.85) + (i_99902 * 0.18)) * num(k_99883)))), Value((num(y_99884) - ((0.1 + (0.13 * std::fabs(std::sin((i_99902 * 1.9))))) * num(k_99883)))), Value((cx_99888 + (((-0.75) + (i_99902 * 0.18)) * num(k_99883)))), Value((num(y_99884) - (0.03 * num(k_99883))))}; invoke(t241593, NM(243), SITE(153175), t241594, uint32_t(4)); }); });
} }
(void)({ const Value t241595 = x_99880; invoke(t241595, NM(185), SITE(153176), nullptr, uint32_t(0)); });
(void)({ const Value t241596 = x_99880; invoke(t241596, NM(182), SITE(153177), nullptr, uint32_t(0)); });
(void)({ const Value t241597 = x_99880; invoke(t241597, NM(184), SITE(153178), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241598 = x_99880; invoke(t241598, NM(35), SITE(153179), nullptr, uint32_t(0)); });
(void)({ const Value t241599 = x_99880; ({ const Value t241600[] = {Value(cx_99888), Value(cy_99891)}; invoke(t241599, NM(201), SITE(153180), t241600, uint32_t(2)); }); });
(void)({ const Value t241601 = x_99880; ({ const Value t241602[] = {Value((-tilt2_99892))}; invoke(t241601, NM(650), SITE(153181), t241602, uint32_t(1)); }); });
(void)({ const Value t241603 = x_99880; invoke(t241603, NM(180), SITE(153182), nullptr, uint32_t(0)); });
(void)({ const Value t241604 = x_99880; ({ const Value t241605[] = {Value(0.0), Value((-r_99890))}; invoke(t241604, NM(187), SITE(153183), t241605, uint32_t(2)); }); });
(void)({ const Value t241606 = x_99880; ({ const Value t241607[] = {Value(((-deep4_99893) * 1.25)), Value((((-r_99890) * 1.02) + flap_99894)), Value(((-deep4_99893) * 1.25)), Value(((r_99890 * 1.02) + flap_99894)), Value(0.0), Value(r_99890)}; invoke(t241606, NM(244), SITE(153184), t241607, uint32_t(6)); }); });
(void)({ const Value t241608 = x_99880; ({ const Value t241609[] = {Value((deep4_99893 * 0.1)), Value(0.0), Value(0.0), Value((-r_99890))}; invoke(t241608, NM(243), SITE(153185), t241609, uint32_t(4)); }); });
(void)({ const Value t241610 = x_99880; invoke(t241610, NM(182), SITE(153186), nullptr, uint32_t(0)); });
(void)({ const Value t241611 = x_99880; invoke(t241611, NM(184), SITE(153187), nullptr, uint32_t(0)); });
(void)({ const double t241612 = 0.8; set(x_99880, NM(183), Value(t241612), SITE(153188)); t241612; });
(void)({ const double t241613 = 0.75; set(x_99880, NM(30), Value(t241613), SITE(153189)); t241613; });
(void)({ const Value t241614 = x_99880; invoke(t241614, NM(180), SITE(153190), nullptr, uint32_t(0)); });
{ double i_99903 = 0.0;
for (; (i_99903 < 3.0); (i_99903 = (i_99903 + 1.0))) {
{
Value q2_99904 = ({ Value t241616 = G.CANOPY_4714; element(t241616, i_99903); });
(void)({ const Value t241617 = x_99880; ({ const Value t241618[] = {Value(0.0), Value((r_99890 * num(q2_99904)))}; invoke(t241617, NM(187), SITE(153191), t241618, uint32_t(2)); }); });
(void)({ const Value t241619 = x_99880; ({ const Value t241620[] = {Value(((-deep4_99893) * 0.55)), Value(((r_99890 * num(q2_99904)) * 1.08)), Value((((-deep4_99893) * 0.92) * std::sqrt((1.0 - ((num(q2_99904) * num(q2_99904)) * 0.8))))), Value(((r_99890 * num(q2_99904)) * 0.75))}; invoke(t241619, NM(243), SITE(153192), t241620, uint32_t(4)); }); });
}
} }
(void)({ const Value t241621 = x_99880; invoke(t241621, NM(184), SITE(153193), nullptr, uint32_t(0)); });
(void)({ const Value t241622 = x_99880; invoke(t241622, NM(40), SITE(153194), nullptr, uint32_t(0)); });
(void)({ const double t241623 = 0.8; set(x_99880, NM(183), Value(t241623), SITE(153195)); t241623; });
(void)({ const Value t241624 = x_99880; invoke(t241624, NM(180), SITE(153196), nullptr, uint32_t(0)); });
Value jx_99895 = ({ const Value t241625[] = {Value(cx_99888), ax2_99886, Value(0.62)}; call(G.mix13_4648, undefined, t241625, uint32_t(3)); }); Value jy_99896 = ({ const Value t241626[] = {Value(cy_99891), Value(ay2_99887), Value(0.62)}; call(G.mix13_4648, undefined, t241626, uint32_t(3)); });
{ double i_99905 = 0.0;
for (; (i_99905 < 5.0); (i_99905 = (i_99905 + 1.0))) {
{
(void)({ const Value t241628 = x_99880; ({ const Value t241629[] = {Value((cx_99888 + ((std::sin(tilt2_99892) * r_99890) * num(({ Value t241630 = G.LINES3_4715; element(t241630, i_99905); }))))), Value((cy_99891 + ((r_99890 * num(({ Value t241631 = G.LINES3_4715; element(t241631, i_99905); }))) * std::cos(tilt2_99892))))}; invoke(t241628, NM(187), SITE(153197), t241629, uint32_t(2)); }); });
(void)({ const Value t241632 = x_99880; ({ const Value t241633[] = {jx_99895, jy_99896}; invoke(t241632, NM(186), SITE(153198), t241633, uint32_t(2)); }); });
}
} }
(void)({ const Value t241634 = x_99880; ({ const Value t241635[] = {jx_99895, jy_99896}; invoke(t241634, NM(187), SITE(153199), t241635, uint32_t(2)); }); });
(void)({ const Value t241636 = x_99880; ({ const Value t241637[] = {ax2_99886, Value(ay2_99887)}; invoke(t241636, NM(186), SITE(153200), t241637, uint32_t(2)); }); });
(void)({ const Value t241638 = x_99880; invoke(t241638, NM(184), SITE(153201), nullptr, uint32_t(0)); });
return undefined;
}
// panelled 146096
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100055 = c[0]; Value ox_100056 = c[1]; Value y_100057 = c[2]; Value k_100058 = c[3]; 
Value q2_100059 = get(self, NM(999), SITE(153646)); Value up6_100060 = get(q2_100059, NM(664), SITE(153647)); double a2_100061 = ({ double t242017 = ({ Value t242016 = get(self, NM(3534), SITE(153648)); (num(t242016) * (truthy(up6_100060) ? 58.0 : 64.0)); }); (t242017 * G.D6_4643); }); double C1_100062 = std::cos(a2_100061); double S110_100063 = std::sin(a2_100061); Value hx7_100064 = add(ox_100056, Value((num(get(q2_100059, NM(1905), SITE(153649))) * num(k_100058)))); double hy2_100065 = (num(y_100057) - ((truthy(up6_100060) ? (num(get(q2_100059, NM(812), SITE(153650))) - 0.12) : (num(({ Value t242018 = get(q2_100059, NM(713), SITE(153651)); add(t242018, get(q2_100059, NM(812), SITE(153652))); })) / 2.0)) * num(k_100058))); double g_100066 = (1.0 + (0.05 * S110_100063));
Box* m3_100067 = box(undefined);
if (truthy(up6_100060)) {
{
double s2_100073 = (0.82 + (0.18 * C1_100062));
(void)(m3_100067->v = listed({Value((C1_100062 * s2_100073)), Value((S110_100063 * s2_100073)), Value((-S110_100063)), Value(C1_100062), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_100067->v = listed({Value(C1_100062), Value(0.0), Value(0.0), Value(g_100066), Value(0.0), Value(0.0)}));
}
(void)({ Value t242021 = m3_100067->v; ({ const double t242020 = ({ double t242019 = (num(hx7_100064) - (num(element(m3_100067->v, 0.0)) * num(hx7_100064))); (t242019 - (num(element(m3_100067->v, 2.0)) * hy2_100065)); }); put(t242021, Value(4.0), Value(t242020)); t242020; }); });
(void)({ Value t242024 = m3_100067->v; ({ const double t242023 = ({ double t242022 = (hy2_100065 - (num(element(m3_100067->v, 1.0)) * num(hx7_100064))); (t242022 - (num(element(m3_100067->v, 3.0)) * hy2_100065)); }); put(t242024, Value(5.0), Value(t242023)); t242023; }); });
Value T5_100068 = Value(function(w17014, "T5", 1, {ox_100056, k_100058, y_100057, Value(reinterpret_cast<uint64_t>(m3_100067), 0)}, 2)); Value l_100069 = ({ const Value t242025 = get(q2_100059, NM(204), SITE(153653)); ({ const Value t242026[] = {T5_100068}; invoke(t242025, NM(16), SITE(153654), t242026, uint32_t(1)); }); }); Value r_100070 = ({ const Value t242027 = get(q2_100059, NM(158), SITE(153655)); ({ const Value t242028[] = {T5_100068}; invoke(t242027, NM(16), SITE(153656), t242028, uint32_t(1)); }); });
(void)({ const Value t242029 = x_100055; invoke(t242029, NM(35), SITE(153657), nullptr, uint32_t(0)); });
(void)({ const Value t242030 = TX(91); set(x_100055, NM(177), t242030, SITE(153658)); t242030; });
if (less(get(self, NM(1086), SITE(153659)), Value(0.0), 1)) {
{
double f3_100079 = Jpow(Jmin(1.0, (num(get(self, NM(1086), SITE(153660))) / 0.5)), 2.0); double z_100080 = (1.0 - (0.86 * f3_100079));
(void)({ const Value t242031 = x_100055; ({ const Value t242032[] = {Value((((-0.12) * f3_100079) * num(k_100058))), Value(({ double t242033 = (num(add(y_100057, Value((0.03 * num(k_100058))))) * (1.0 - z_100080)); (t242033 + (((num(get(q2_100059, NM(713), SITE(153661))) * num(k_100058)) * f3_100079) * z_100080)); }))}; invoke(t242031, NM(201), SITE(153662), t242032, uint32_t(2)); }); });
(void)({ const Value t242034 = x_100055; ({ const Value t242035[] = {Value(1.0), Value(z_100080)}; invoke(t242034, NM(176), SITE(153663), t242035, uint32_t(2)); }); });
}
}
if ((!truthy(up6_100060) && (S110_100063 > 0.1))) {
{
Value n3_100081 = ({ const Value t242036 = get(q2_100059, NM(204), SITE(153664)); ({ const Value t242037[] = {Value(function(w17016, "", 1, {q2_100059}, 2))}; invoke(t242036, NM(471), SITE(153665), t242037, uint32_t(1)); }); }); Value e_100082 = (less(n3_100081, Value(0.0), 0) ? lengthOf(l_100069, SITE(153666)) : n3_100081); double w_100083 = ((0.12 * S110_100063) * num(k_100058)); double f3_100084 = ((0.045 * S110_100063) * num(k_100058));
(void)({ const Value t242038 = x_100055; invoke(t242038, NM(180), SITE(153667), nullptr, uint32_t(0)); });
{ double i_100090 = 0.0;
for (; less(Value(i_100090), e_100082, 0); (i_100090 = (i_100090 + 1.0))) {
(void)({ const Value t242040 = x_100055; ({ const Value t242041[] = {element(element(l_100069, i_100090), 0.0), element(element(l_100069, i_100090), 1.0)}; invoke(t242040, NM(186), SITE(153668), t242041, uint32_t(2)); }); });
} }
{ Value i_100091 = e_100082;
for (; truthy(({ const double t242043 = num(i_100091); i_100091 = Value((t242043 - 1.0)); t242043; })); ) {
(void)({ const Value t242044 = x_100055; ({ const Value t242045[] = {Value((num(element(element(l_100069, i_100091), 0.0)) - w_100083)), element(element(l_100069, i_100091), 1.0)}; invoke(t242044, NM(186), SITE(153669), t242045, uint32_t(2)); }); });
} }
(void)({ const Value t242046 = x_100055; invoke(t242046, NM(185), SITE(153670), nullptr, uint32_t(0)); });
(void)({ const Value t242048 = ({ const Value t242047 = get(self, NM(1160), SITE(153671)); truthy(t242047) ? t242047 : G.FILL2_4645; }); set(x_100055, NM(27), t242048, SITE(153672)); t242048; });
(void)({ const Value t242049 = x_100055; invoke(t242049, NM(182), SITE(153673), nullptr, uint32_t(0)); });
(void)({ const Value t242050 = TX(13880); set(x_100055, NM(27), t242050, SITE(153674)); t242050; });
(void)({ const Value t242051 = x_100055; invoke(t242051, NM(182), SITE(153675), nullptr, uint32_t(0)); });
(void)({ const Value t242053 = ({ const Value t242052 = self; invoke(t242052, NM(516), SITE(153676), nullptr, uint32_t(0)); }); set(x_100055, NM(179), t242053, SITE(153677)); t242053; });
(void)({ const double t242054 = 1.0; set(x_100055, NM(183), Value(t242054), SITE(153678)); t242054; });
(void)({ const Value t242055 = x_100055; invoke(t242055, NM(184), SITE(153679), nullptr, uint32_t(0)); });
if (less(e_100082, lengthOf(l_100069, SITE(153680)), 0)) {
{
(void)({ const Value t242056 = x_100055; invoke(t242056, NM(180), SITE(153681), nullptr, uint32_t(0)); });
{ double i_100092 = (num(e_100082) - 1.0);
for (; ({ double t242058 = i_100092; less(Value(t242058), lengthOf(l_100069, SITE(153682)), 0); }); (i_100092 = (i_100092 + 1.0))) {
(void)({ const Value t242059 = x_100055; ({ const Value t242060[] = {element(element(l_100069, i_100092), 0.0), element(element(l_100069, i_100092), 1.0)}; invoke(t242059, NM(186), SITE(153683), t242060, uint32_t(2)); }); });
} }
{ Value i_100093 = lengthOf(l_100069, SITE(153684));
for (; ({ double t242063 = ({ const double t242062 = num(i_100093); i_100093 = Value((t242062 - 1.0)); t242062; }); (t242063 > (num(e_100082) - 1.0)); }); ) {
(void)({ const Value t242064 = x_100055; ({ const Value t242065[] = {Value((num(element(element(l_100069, i_100093), 0.0)) - f3_100084)), element(element(l_100069, i_100093), 1.0)}; invoke(t242064, NM(186), SITE(153685), t242065, uint32_t(2)); }); });
} }
(void)({ const Value t242066 = x_100055; invoke(t242066, NM(185), SITE(153686), nullptr, uint32_t(0)); });
(void)({ const Value t242067 = TX(2702); set(x_100055, NM(27), t242067, SITE(153687)); t242067; });
(void)({ const Value t242068 = x_100055; invoke(t242068, NM(182), SITE(153688), nullptr, uint32_t(0)); });
(void)({ const Value t242069 = x_100055; invoke(t242069, NM(184), SITE(153689), nullptr, uint32_t(0)); });
}
}
Value lh_100085 = ({ const Value t242070[] = {get(q2_100059, NM(713), SITE(153690)), get(q2_100059, NM(812), SITE(153691)), Value(0.58)}; call(G.mix13_4648, undefined, t242070, uint32_t(3)); }); double li_100086 = Jmax(1.0, num(({ const Value t242071 = get(q2_100059, NM(204), SITE(153692)); ({ const Value t242072[] = {Value(function(w17017, "", 1, {lh_100085}, 2))}; invoke(t242071, NM(471), SITE(153693), t242072, uint32_t(1)); }); }))); Value lu_100087 = ({ const Value t242073[] = {Value(({ double t242076 = (num(lh_100085) - num(element(element(get(q2_100059, NM(204), SITE(153694)), (li_100086 - 1.0)), 1.0))); (t242076 / ({ const double t242075 = ({ Value t242074 = element(element(get(q2_100059, NM(204), SITE(153695)), li_100086), 1.0); (num(t242074) - num(element(element(get(q2_100059, NM(204), SITE(153696)), (li_100086 - 1.0)), 1.0))); }); truthy(t242075) ? t242075 : 1.0; })); }))}; call(G.clamp19_4647, undefined, t242073, uint32_t(1)); }); Value s2_100088 = listed({({ const Value t242077[] = {element(element(l_100069, (li_100086 - 1.0)), 0.0), element(element(l_100069, li_100086), 0.0), lu_100087}; call(G.mix13_4648, undefined, t242077, uint32_t(3)); }), ({ const Value t242078[] = {element(element(l_100069, (li_100086 - 1.0)), 1.0), element(element(l_100069, li_100086), 1.0), lu_100087}; call(G.mix13_4648, undefined, t242078, uint32_t(3)); })});
(void)({ const Value t242079 = TX(13881); set(x_100055, NM(27), t242079, SITE(153697)); t242079; });
(void)({ const Value t242080 = x_100055; ({ const Value t242081[] = {Value((num(element(s2_100088, 0.0)) - (w_100083 * 0.68))), Value(({ Value t242082 = element(s2_100088, 1.0); (num(t242082) - (0.045 * num(k_100058))); })), Value((w_100083 * 0.36)), Value((0.09 * num(k_100058)))}; invoke(t242080, NM(46), SITE(153698), t242081, uint32_t(4)); }); });
}
}
(void)({ const Value t242083 = x_100055; invoke(t242083, NM(35), SITE(153699), nullptr, uint32_t(0)); });
(void)f17015(x_100055, l_100069, r_100070);
(void)({ const Value t242084 = x_100055; invoke(t242084, NM(317), SITE(153700), nullptr, uint32_t(0)); });
(void)({ const Value t242085 = x_100055; ({ Arr* t242086 = array(1); spread(t242086, m3_100067->v); const Value t242086r = invoke(t242085, NM(1536), SITE(153701), t242086->a, uint32_t(t242086->n)); keep(t242086); t242086r; }); });
Value o_100072 = ({ Obj* t242087 = object(3); copyInto(t242087, get(self, NM(2376), SITE(153702))); t242087->put(NM(676), Value(false)); t242087->put(NM(649), Value(0.0)); Value{t242087}; });
(void)f626(x_100055, get(self, NM(141), SITE(153703)), ox_100056, y_100057, k_100058, o_100072);
(void)({ const Value t242088 = x_100055; invoke(t242088, NM(40), SITE(153704), nullptr, uint32_t(0)); });
(void)f17015(x_100055, l_100069, r_100070);
(void)({ const Value t242089 = glue({TX(13882), Value((0.2 * S110_100063)), TX(22)}); set(x_100055, NM(27), t242089, SITE(153705)); t242089; });
(void)({ const Value t242090 = x_100055; invoke(t242090, NM(182), SITE(153706), nullptr, uint32_t(0)); });
(void)({ const Value t242092 = ({ const Value t242091 = self; invoke(t242091, NM(516), SITE(153707), nullptr, uint32_t(0)); }); set(x_100055, NM(179), t242092, SITE(153708)); t242092; });
(void)({ const double t242093 = 1.2; set(x_100055, NM(183), Value(t242093), SITE(153709)); t242093; });
(void)({ const Value t242094 = x_100055; invoke(t242094, NM(184), SITE(153710), nullptr, uint32_t(0)); });
(void)({ const Value t242095 = x_100055; invoke(t242095, NM(40), SITE(153711), nullptr, uint32_t(0)); });
return undefined;
}
// function 147444
Value w17124(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100816 = c.fn->held_()[0]; const Value r_100817 = c.fn->held_()[1];  Value v_100818 = c[0]; const Value t243865 = listOf(c[1]); Value x_100819 = element(t243865, 0.0); Value y_100820 = element(t243865, 1.0); Value q2_100821 = element(t243865, 2.0); 
double d_100822 = std::fabs((num(({ const Value t243866[] = {x_100819, l_100816, r_100817}; call(G.clamp21_4735, undefined, t243866, uint32_t(3)); })) - num(x_100819)));
return (less(Value(d_100822), q2_100821, 0) ? Value(Jmin(num(v_100818), (num(y_100820) - std::sqrt(((num(q2_100821) * num(q2_100821)) - (d_100822 * d_100822)))))) : v_100818);
}
// show4 148596
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_101304 = c.fn->held_()[0]; const Value at15_101303 = c.fn->held_()[1]; const Value beside6_101305 = c.fn->held_()[2];  Value d_101313 = c[0]; 
if (truthy(element(side7_101304, d_101313))) {
return undefined;
}
Value c2_101314 = ({ const Value t245576 = global(NM(5), SITE(157027)); ({ const Value t245577[] = {TX(19)}; invoke(t245576, NM(41), SITE(157028), t245577, uint32_t(1)); }); });
(void)({ Value t245579 = get(c2_101314, NM(22), SITE(157029)); ({ const Value t245578 = add(Value((num(d_101313) * 108.0)), TX(4881)); set(t245579, NM(12), t245578, SITE(157030)); t245578; }); });
(void)({ const Value t245580 = call(at15_101303, undefined, nullptr, uint32_t(0)); ({ const Value t245581[] = {c2_101314}; invoke(t245580, NM(2415), SITE(157031), t245581, uint32_t(1)); }); });
const Value t245582 = get(self, NM(3636), SITE(157032)); needObject(t245582); Value cars6_101315 = get(t245582, NM(1431), SITE(157033)); Value i_101316 = ({ const Value t245583[] = {d_101313}; call(beside6_101305, undefined, t245583, uint32_t(1)); });
(void)({ const Value t245584 = G.U_21; ({ const Value t245585[] = {null, element(cars6_101315, i_101316)}; invoke(t245584, NM(200), SITE(157034), t245585, uint32_t(2)); }); });
(void)({ const Value t245586 = self; ({ const Value t245587[] = {c2_101314, i_101316}; invoke(t245586, NM(115), SITE(157035), t245587, uint32_t(2)); }); });
(void)({ const Value t245588 = G.U_21; ({ const Value t245589[] = {null, element(cars6_101315, get(self, NM(141), SITE(157036)))}; invoke(t245588, NM(200), SITE(157037), t245589, uint32_t(2)); }); });
(void)({ const Value t245590 = c2_101314; put(side7_101304, d_101313, t245590); t245590; });
return undefined;
}
// function 148687
Value w17258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_101336 = c.fn->held_()[0]; const Value i_101334 = c.fn->held_()[1];  Value c3_101349 = c[0]; 
Value b2_101350 = ({ const Value t245772[] = {get(c3_101349, NM(141), SITE(157213))}; call(best2_101336, undefined, t245772, uint32_t(1)); });
return glue({TX(14042), get(c3_101349, NM(141), SITE(157214)), TX(14039), (equal(get(c3_101349, NM(141), SITE(157215)), i_101334) ? TX(2490) : TX(2)), TX(14043), ({ const Value t245773[] = {({ const Value t245774[] = {c3_101349}; call(G.called_4785, undefined, t245774, uint32_t(1)); })}; call(G.h_4786, undefined, t245773, uint32_t(1)); }), TX(14044), ({ ({ const Value t245775 = G.U_21; ({ const Value t245776[] = {null, c3_101349}; invoke(t245775, NM(200), SITE(157216), t245776, uint32_t(2)); }); }); (({ const Value t245777 = G.U_21; ({ const Value t245778[] = {TX(2742), get(c3_101349, NM(1919), SITE(157217))}; invoke(t245777, NM(78), SITE(157218), t245778, uint32_t(2)); }); })); }), TX(14045), (less(get(get(c3_101349, NM(1205), SITE(157224)), NM(551), SITE(157225)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_101349, NM(1205), SITE(157219)), NM(551), SITE(157220))) * 1000.0))), TX(14046)) : add(({ const Value t245779 = get(get(c3_101349, NM(1205), SITE(157221)), NM(551), SITE(157222)); ({ const Value t245780[] = {Value(1.0)}; invoke(t245779, NM(195), SITE(157223), t245780, uint32_t(1)); }); }), TX(241))), TX(14047), (truthy(b2_101350) ? add(TX(14048), ({ const Value t245781 = get(b2_101350, NM(2130), SITE(157226)); ({ const Value t245782[] = {Value(2.0)}; invoke(t245781, NM(195), SITE(157227), t245782, uint32_t(1)); }); })) : add(TX(14049), ({ const Value t245784 = get(({ Value t245783 = get(c3_101349, NM(1374), SITE(157228)); element(t245783, get(get(get(self, NM(3636), SITE(157229)), NM(3660), SITE(157230)), NM(1374), SITE(157231))); }), NM(1938), SITE(157232)); ({ const Value t245785[] = {Value(2.0)}; invoke(t245784, NM(195), SITE(157233), t245785, uint32_t(1)); }); }))), TX(14050)});
}
// function 148724
Value w17266(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245805 = self; invoke(t245805, NM(3673), SITE(157249), nullptr, uint32_t(0)); });
}
// done2 148784
Value w17273(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over23_101384 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_101380 = c.fn->held_()[1]; const Value f3_101383 = c.fn->held_()[2];  Value keep4_101386 = c[0]; 
if (truthy(over23_101384->v)) {
return undefined;
}
(void)(over23_101384->v = Value(true));
if (truthy(keep4_101386)) {
(void)f5111(c2_101380, get(f3_101383, NM(527), SITE(157335)));
}
(void)({ const Value t245887 = f3_101383; invoke(t245887, NM(1321), SITE(157336), nullptr, uint32_t(0)); });
(void)({ const Value t245888 = self; ({ const Value t245889[] = {get(self, NM(141), SITE(157337))}; invoke(t245888, NM(399), SITE(157338), t245889, uint32_t(1)); }); });
(void)({ Value t245891; t245891 = ({ const Value t245892 = get(self, NM(3636), SITE(157339)); const Value t245893 = get(t245892, NM(2150), SITE(157340)); if (t245893.none()) goto L245890; call(t245893, t245892, nullptr, uint32_t(0)); }); L245890: t245891; });
return undefined;
}
// function 150181
Value w17431(const Call& c) { Globals& G = *now_; (void)c;     Value e_101829 = c[0]; 
return Value(({ double t247777 = ({ double t247776 = ({ double t247774 = ({ Value t247771 = ({ const Value t247769[] = {e_101829, TX(14140), TX(14143)}; call(G.at13_4830, undefined, t247769, uint32_t(3)); }); (num(t247771) * num(({ Value t247770 = get(e_101829, NM(352), SITE(159097)); add(t247770, Value((0.7 * num(get(e_101829, NM(3774), SITE(159098)))))); }))); }); (t247774 * num(({ const Value t247772 = e_101829; ({ const Value t247773[] = {Value(105.0), Value(190.0)}; invoke(t247772, NM(422), SITE(159099), t247773, uint32_t(2)); }); }))); }); (t247776 * num(({ const Value t247775[] = {get(e_101829, NM(135), SITE(159100)), Value(8.0), Value(13.0)}; call(G.up3_4828, undefined, t247775, uint32_t(3)); }))); }); (t247777 * (truthy(get(e_101829, NM(1365), SITE(159101))) ? 1.5 : 0.9)); }));
}
// function 150217
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value e_101862 = c[0]; 
return Value((({ double t248044 = ({ Value t248041 = ({ const Value t248039[] = {e_101862, TX(14152), TX(7860), TX(6938), TX(14150)}; call(G.at13_4830, undefined, t248039, uint32_t(5)); }); (num(t248041) * num(({ Value t248040 = get(e_101862, NM(352), SITE(159230)); add(t248040, Value((0.5 * num(get(e_101862, NM(3774), SITE(159231)))))); }))); }); (t248044 * num(({ const Value t248042 = e_101862; ({ const Value t248043[] = {Value(75.0), Value(262.0)}; invoke(t248042, NM(422), SITE(159232), t248043, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150589
Value w17779(const Call& c) { (void)c;     Value e_102185 = c[0]; 
return Value((equal(get(e_102185, NM(446), SITE(160265)), TX(349)) ? 0.8 : (equal(get(e_102185, NM(446), SITE(160264)), TX(2182)) ? 0.6 : (equal(get(e_102185, NM(446), SITE(160263)), TX(188)) ? 0.5 : 0.0))));
}
// wave 150689
Value w17791(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value p_102223 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t250272[] = {({ const Value t250273[] = {Value(77.0), Value(3.0), Value((num(get(S37_102207, NM(153), SITE(160401))) / num(p_102223)))}; call(G.noise_261, undefined, t250273, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4850, undefined, t250272, uint32_t(3)); })))));
}
// function 150839
Value w17810(const Call& c) { (void)c;     Value k_102300 = c[0]; 
return ({ const Value t250594 = k_102300; ({ const Value t250595[] = {regex(TX(14193), ""), TX(2)}; invoke(t250594, NM(1573), SITE(160708), t250595, uint32_t(2)); }); });
}
// airs 152246
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102922 = c[0]; 
Box* r_102923 = box(Value(271.0));

Value out10_102928 = Value(function(w17968, "out10", 1, {self}, 2));
Value air_102929 = f17965(7.0, Value(function(w17969, "", 2, {Value(reinterpret_cast<uint64_t>(r_102923), 0)}, 2)), c2_102922); Value dry6_102930 = f17965(11.3, Value(function(w17970, "", 2, {c2_102922, Value(reinterpret_cast<uint64_t>(r_102923), 0)}, 2)), c2_102922);
Value hi_102931 = f17966(TX(14136), 260.0, c2_102922); Value lo_102932 = f17966(TX(14135), 1150.0, c2_102922); Value split4_102933 = ({ const Value t252844 = c2_102922; ({ const Value t252845[] = {Value(2.0)}; invoke(t252844, NM(3861), SITE(162886), t252845, uint32_t(1)); }); }); Value join2_102934 = ({ const Value t252846 = c2_102922; ({ const Value t252847[] = {Value(2.0)}; invoke(t252846, NM(3752), SITE(162887), t252847, uint32_t(1)); }); }); Value l_102935 = f17967(c2_102922); Value R5_102936 = f17967(c2_102922);
(void)({ const Value t252848 = air_102929; ({ const Value t252849[] = {hi_102931}; invoke(t252848, NM(3745), SITE(162888), t252849, uint32_t(1)); }); });
(void)({ const Value t252850 = hi_102931; ({ const Value t252851[] = {lo_102932}; invoke(t252850, NM(3745), SITE(162889), t252851, uint32_t(1)); }); });
(void)({ const Value t252852 = lo_102932; ({ const Value t252853[] = {split4_102933}; invoke(t252852, NM(3745), SITE(162890), t252853, uint32_t(1)); }); });
(void)({ const Value t252854 = split4_102933; ({ const Value t252855[] = {l_102935, Value(0.0)}; invoke(t252854, NM(3745), SITE(162891), t252855, uint32_t(2)); }); });
(void)({ const Value t252856 = split4_102933; ({ const Value t252857[] = {R5_102936, Value(1.0)}; invoke(t252856, NM(3745), SITE(162892), t252857, uint32_t(2)); }); });
(void)({ const Value t252858 = l_102935; ({ const Value t252859[] = {join2_102934, Value(0.0), Value(0.0)}; invoke(t252858, NM(3745), SITE(162893), t252859, uint32_t(3)); }); });
(void)({ const Value t252860 = R5_102936; ({ const Value t252861[] = {join2_102934, Value(0.0), Value(1.0)}; invoke(t252860, NM(3745), SITE(162894), t252861, uint32_t(3)); }); });
(void)({ const Value t252862 = join2_102934; ({ const Value t252863[] = {get(self, NM(2230), SITE(162895))}; invoke(t252862, NM(3745), SITE(162896), t252863, uint32_t(1)); }); });
Value deep4_102937 = f17966(TX(14136), 42.0, c2_102922); Value deeper_102938 = f17966(TX(14135), 150.0, c2_102922); Value low9_102939 = ({ const Value t252864[] = {f17967(c2_102922)}; call(out10_102928, undefined, t252864, uint32_t(1)); });
(void)({ const Value t252865 = air_102929; ({ const Value t252866[] = {deep4_102937}; invoke(t252865, NM(3745), SITE(162897), t252866, uint32_t(1)); }); });
(void)({ const Value t252867 = deep4_102937; ({ const Value t252868[] = {deeper_102938}; invoke(t252867, NM(3745), SITE(162898), t252868, uint32_t(1)); }); });
(void)({ const Value t252869 = deeper_102938; ({ const Value t252870[] = {low9_102939}; invoke(t252869, NM(3745), SITE(162899), t252870, uint32_t(1)); }); });
Value top3_102940 = f17966(TX(14136), 1900.0, c2_102922); Value soft9_102941 = f17966(TX(14135), 6200.0, c2_102922); Value g_102942 = ({ const Value t252871[] = {f17967(c2_102922)}; call(out10_102928, undefined, t252871, uint32_t(1)); });
(void)({ const Value t252872 = dry6_102930; ({ const Value t252873[] = {top3_102940}; invoke(t252872, NM(3745), SITE(162900), t252873, uint32_t(1)); }); });
(void)({ const Value t252874 = top3_102940; ({ const Value t252875[] = {soft9_102941}; invoke(t252874, NM(3745), SITE(162901), t252875, uint32_t(1)); }); });
(void)({ const Value t252876 = soft9_102941; ({ const Value t252877[] = {g_102942}; invoke(t252876, NM(3745), SITE(162902), t252877, uint32_t(1)); }); });
return made(SHAPE(2420), {c2_102922, hi_102931, lo_102932, l_102935, R5_102936, low9_102939, g_102942});
}
// function 152702
Value w18019(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103120 = c.fn->held_()[0]; const Value H6_103121 = c.fn->held_()[1];  Value c3_103129 = c[0]; 
return Value(!({ double t253465 = (num(t_103120) - num(element(H6_103121, get(c3_103129, NM(50), SITE(163479))))); (t253465 < G.EVENING_4900); }));
}
// function 152705
Value w18021(const Call& c) { (void)c;   const Value H6_103121 = c.fn->held_()[0];  Value a2_103131 = c[0]; Value b_103132 = c[1]; 
return Value(({ Value t253467 = element(H6_103121, get(a2_103131, NM(50), SITE(163481))); (num(t253467) - num(element(H6_103121, get(b_103132, NM(50), SITE(163482))))); }));
}
// function 152951
Value w18095(const Call& c) { (void)c;   const Value o_103320 = c.fn->held_()[0];  Value c2_103328 = c[0]; 
return listed({o_103320, c2_103328});
}
// X 153084
Value w18115(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103378 = c[0]; 
return ({ Value t254156 = get(self, NM(613), SITE(163964)); add(t254156, Value((num(m3_103378) * num(get(get(self, NM(188), SITE(163965)), NM(164), SITE(163966)))))); });
}
// function 153146
Value w18122(const Call& c) { (void)c;     Value q2_103405 = c[0]; 
return q2_103405;
}
// tube7 153840
Value f18166(Value way3_103726, double r4_103727, Value x_103710, Value k_103712) { Globals& G = *now_; 
(void)({ const Value t255220 = TX(91); set(x_103710, NM(178), t255220, SITE(164902)); t255220; });
(void)({ const Value t255221 = TX(91); set(x_103710, NM(177), t255221, SITE(164903)); t255221; });
for (Walk t255222(listed({listed({G.INK8_4908, Value(r4_103727)}), listed({TX(14307), Value((r4_103727 - 1.8))}), listed({TX(14308), Value((r4_103727 * 0.3))})})); t255222.next();) { const Value t255223 = listOf(t255222.now()); Value c2_103728 = element(t255223, 0.0); Value l_103729 = element(t255223, 1.0);
{
(void)({ const Value t255224 = c2_103728; set(x_103710, NM(179), t255224, SITE(164904)); t255224; });
(void)({ const Value t255225 = l_103729; set(x_103710, NM(183), t255225, SITE(164905)); t255225; });
(void)call(way3_103726, undefined, nullptr, uint32_t(0));
(void)({ const Value t255226 = x_103710; invoke(t255226, NM(184), SITE(164906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255227 = TX(320); set(x_103710, NM(178), t255227, SITE(164907)); t255227; });
(void)({ const Value t255228 = TX(14309); set(x_103710, NM(179), t255228, SITE(164908)); t255228; });
(void)({ const double t255229 = (r4_103727 - 2.0); set(x_103710, NM(183), Value(t255229), SITE(164909)); t255229; });
(void)({ const Value t255230 = x_103710; ({ const Value t255231[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_103712))))})}; invoke(t255230, NM(708), SITE(164910), t255231, uint32_t(1)); }); });
(void)call(way3_103726, undefined, nullptr, uint32_t(0));
(void)({ const Value t255232 = x_103710; invoke(t255232, NM(184), SITE(164911), nullptr, uint32_t(0)); });
(void)({ const Value t255233 = x_103710; ({ const Value t255234[] = {Value(array())}; invoke(t255233, NM(708), SITE(164912), t255234, uint32_t(1)); }); });
return undefined;
}
// function 156050
Value w18385(const Call& c) { (void)c;      
return undefined;
}
// function 156796
Value w18470(const Call& c) { (void)c;   Box* L3_105241 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_105249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_105250 = c[0]; Value i2_105251 = c[1]; 
if (({ Value t259909 = element(q3_105250, 2.0); less(t259909, element(({ Value t259908 = L3_105241->v; element(t259908, k_105249->v); }), 2.0), 3); })) {
(void)(k_105249->v = i2_105251);
}
return undefined;
}
// loop2 157392
Value w18533(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_105475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_105506 = c[0]; 
if (truthy(get(self, NM(511), SITE(170156)))) {
return undefined;
}
(void)({ const Value t260421[] = {loop2_105475->v}; call(global(NM(2480), SITE(170157)), undefined, t260421, uint32_t(1)); });
if ((((num(now4_105506) - num(get(self, NM(1234), SITE(170158)))) < 11.5) && less(now4_105506, get(self, NM(1234), SITE(170159)), 3))) {
return undefined;
}
(void)({ const Value t260422 = now4_105506; set(self, NM(1234), t260422, SITE(170160)); t260422; });
(void)({ const Value t260423 = self; ({ const Value t260424[] = {now4_105506}; invoke(t260423, NM(3963), SITE(170161), t260424, uint32_t(1)); }); });
return undefined;
}
// function 157415
Value w18537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_105509 = c[0]; Value i_105510 = c[1]; 
return ({ const Value t260441 = get(u_105509, NM(18), SITE(170180)); ({ const Value t260442[] = {TX(2490), Value(equal(i_105510, get(self, NM(1985), SITE(170181))))}; invoke(t260441, NM(19), SITE(170182), t260442, uint32_t(2)); }); });
}
// fill 157533
Value w18552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105541 = c[0]; Value j_105542 = c[1]; 
Value w_105543 = get(f3_105541, NM(3625), SITE(170320)); Value h4_105544 = get(f3_105541, NM(3671), SITE(170321)); Value c2_105545 = ({ const Value t260576 = f3_105541; ({ const Value t260577[] = {TX(19)}; invoke(t260576, NM(2437), SITE(170322), t260577, uint32_t(1)); }); });
if ((!truthy(w_105543) || !truthy(h4_105544))) {
return undefined;
}
double k_105546 = ({ double t260578 = (num(w_105543) / num(get(j_105542, NM(4), SITE(170323)))); Jmax(t260578, (num(h4_105544) / num(get(j_105542, NM(203), SITE(170324))))); }); double W9_105547 = (num(get(j_105542, NM(4), SITE(170325))) * k_105546); double H6_105548 = (num(get(j_105542, NM(203), SITE(170326))) * k_105546);
(void)({ Value t260582 = get(c2_105545, NM(22), SITE(170328)); ({ const Value t260581 = add(({ const Value t260579 = Value(W9_105547); ({ const Value t260580[] = {Value(1.0)}; invoke(t260579, NM(195), SITE(170327), t260580, uint32_t(1)); }); }), TX(8)); set(t260582, NM(29), t260581, SITE(170329)); t260581; }); });
(void)({ Value t260586 = get(c2_105545, NM(22), SITE(170331)); ({ const Value t260585 = add(({ const Value t260583 = Value(H6_105548); ({ const Value t260584[] = {Value(1.0)}; invoke(t260583, NM(195), SITE(170330), t260584, uint32_t(1)); }); }), TX(8)); set(t260586, NM(42), t260585, SITE(170332)); t260585; }); });
(void)({ Value t260590 = get(c2_105545, NM(22), SITE(170334)); ({ const Value t260589 = add(({ const Value t260587 = Value(((num(w_105543) - W9_105547) / 2.0)); ({ const Value t260588[] = {Value(1.0)}; invoke(t260587, NM(195), SITE(170333), t260588, uint32_t(1)); }); }), TX(8)); set(t260590, NM(12), t260589, SITE(170335)); t260589; }); });
(void)({ Value t260594 = get(c2_105545, NM(22), SITE(170337)); ({ const Value t260593 = add(({ const Value t260591 = Value(((num(h4_105544) - H6_105548) / 2.0)); ({ const Value t260592[] = {Value(1.0)}; invoke(t260591, NM(195), SITE(170336), t260592, uint32_t(1)); }); }), TX(8)); set(t260594, NM(13), t260593, SITE(170338)); t260593; }); });
(void)({ Value t260596 = get(f3_105541, NM(80), SITE(170339)); ({ const Value t260595 = add(add(w_105543, TX(2564)), h4_105544); set(t260596, NM(54), t260595, SITE(170340)); t260595; }); });
return undefined;
}
// send 158218
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105833 = c[0]; Value w_105834 = c[1]; 
(void)({ const Value t261372 = s2_105833; set(self, NM(78), t261372, SITE(171019)); t261372; });
(void)({ const Value t261373 = w_105834; set(self, NM(4), t261373, SITE(171020)); t261373; });
const Value t261374 = listOf(get(self, NM(2162), SITE(171021))); Value a2_105835 = element(t261374, 0.0); Value b_105836 = element(t261374, 1.0); bool quiet4_105837 = (less(s2_105833, Value(0.03), 0) && less(w_105834, Value(0.03), 0)); Value n3_105838 = ({ const Value t261375 = global(NM(576), SITE(171022)); invoke(t261375, NM(577), SITE(171023), nullptr, uint32_t(0)); });
if (((quiet4_105837 && !truthy(a2_105835)) && !truthy(b_105836))) {
return undefined;
}
bool moved2_105839 = ((std::fabs((num(s2_105833) - num(a2_105835))) > 0.04) || (std::fabs((num(w_105834) - num(b_105836))) > 0.04));
if ((quiet4_105837 ? false : ((num(n3_105838) - num(get(self, NM(164), SITE(171024)))) < (moved2_105839 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t261376 = n3_105838; set(self, NM(164), t261376, SITE(171025)); t261376; });
(void)({ const Value t261377 = (quiet4_105837 ? listed({Value(0.0), Value(0.0)}) : listed({s2_105833, w_105834})); set(self, NM(2162), t261377, SITE(171026)); t261377; });
if (truthy(get(self, NM(3636), SITE(171027)))) {
{
{ try {
(void)({ const Value t261379 = get(self, NM(3636), SITE(171028)); ({ const Value t261380[] = {listed({(quiet4_105837 ? Value(0.0) : s2_105833), (quiet4_105837 ? Value(0.0) : w_105834)})}; invoke(t261379, NM(2655), SITE(171029), t261380, uint32_t(1)); }); });
}
 catch (Thrown& t261378) { (void)t261378; 
} }
return undefined;
}
}
Value m3_105840 = ({ Value t261382; t261382 = ({ const Value t261384 = ({ const Value t261383 = get(self, NM(894), SITE(171030)); invoke(t261383, NM(381), SITE(171031), nullptr, uint32_t(0)); }); if (t261384.none()) goto L261381; get(t261384, NM(3984), SITE(171032)); }); L261381: t261382; });
{ try {
if (quiet4_105837) {
(void)({ Value t261387; t261387 = ({ const Value t261390 = ({ const Value t261388 = m3_105840; if (t261388.none()) goto L261386; const Value t261389 = get(t261388, NM(2492), SITE(171033)); if (t261389.none()) goto L261386; call(t261389, t261388, nullptr, uint32_t(0)); }); if (t261390.none()) goto L261386; const Value t261391 = get(t261390, NM(2666), SITE(171034)); if (t261391.none()) goto L261386; ({ const Value t261392[] = {Value(function(w18616, "", 0, {}, 2))}; call(t261391, t261390, t261392, uint32_t(1)); }); }); L261386: t261387; });
} else {
(void)({ Value t261394; t261394 = ({ const Value t261398 = ({ const Value t261395 = m3_105840; if (t261395.none()) goto L261393; const Value t261396 = get(t261395, NM(3985), SITE(171035)); if (t261396.none()) goto L261393; ({ const Value t261397[] = {TX(14570), made(SHAPE(2523), {Value(190.0), s2_105833, w_105834})}; call(t261396, t261395, t261397, uint32_t(2)); }); }); if (t261398.none()) goto L261393; const Value t261399 = get(t261398, NM(2666), SITE(171036)); if (t261399.none()) goto L261393; ({ const Value t261400[] = {Value(function(w18617, "", 0, {}, 2))}; call(t261399, t261398, t261400, uint32_t(1)); }); }); L261393: t261394; });
}
}
 catch (Thrown& t261385) { (void)t261385; 
} }
return undefined;
}
// none 159260
Value w18755(const Call& c) { (void)c;      
return TX(15071);
}
// then 159290
Value w18768(const Call& c) { (void)c;     Value x_105977 = c[0]; Value k_105978 = c[1]; 
return (equal(k_105978, TX(15088)) ? listed({listed({TX(327), TX(15092)}), listed({TX(2), TX(15093)}), listed({TX(2), TX(15094)}), listed({TX(2528), TX(15095), TX(14757)}), listed({TX(327), TX(15096)}), listed({TX(2), TX(15097)}), listed({TX(2528), TX(14939), TX(14757)})}) : listed({listed({TX(2528), TX(14821), TX(194)}), listed({TX(327), TX(15098)}), listed({TX(2), TX(15099)})}));
}
// tease 159468
Value w18813(const Call& c) { (void)c;      
return TX(15295);
}
// lines 159514
Value w18822(const Call& c) { (void)c;      
return listed({listed({TX(2526), TX(15333), TX(15334)}), listed({TX(2), TX(15335)}), listed({TX(2526), TX(15336), TX(289)})});
}
// person5 160410
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106328 = c[0]; Value id_106329 = c[1]; 
return ({ const Value t261941 = ({ const Value t261935 = element(G.RIVALS_5123, id_106329); truthy(t261935) ? t261935 : ({ Value t261932; t261932 = ({ const Value t261934 = ({ const Value t261933 = get(s2_106328, NM(2113), SITE(171631)); if (t261933.none()) goto L261931; get(t261933, NM(1439), SITE(171632)); }); if (t261934.none()) goto L261931; element(t261934, id_106329); }); L261931: t261932; }); }); truthy(t261941) ? t261941 : ({ const Value t261939 = ({ const Value t261938 = ({ const Value t261936 = global(NM(51), SITE(171633)); ({ const Value t261937[] = {get(s2_106328, NM(2023), SITE(171634))}; invoke(t261936, NM(1333), SITE(171635), t261937, uint32_t(1)); }); }); invoke(t261938, NM(573), SITE(171636), nullptr, uint32_t(0)); }); ({ const Value t261940[] = {Value(function(w19012, "", 1, {id_106329}, 2))}; invoke(t261939, NM(381), SITE(171637), t261940, uint32_t(1)); }); }); });
}
// work 161198
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106596 = c[0]; Value id_106597 = c[1]; Value what_106598 = c[2]; Value who3_106599 = c[3]; 
(void)({ const Value t262571[] = {s2_106596}; call(G.free2_5247, undefined, t262571, uint32_t(1)); });
Value c2_106600 = ({ const Value t262572[] = {s2_106596, id_106597}; call(G.own8_5174, undefined, t262572, uint32_t(2)); });
(void)({ const Value t262573[] = {c2_106600, TX(15691)}; call(G.need2_5246, undefined, t262573, uint32_t(2)); });
Value q2_106601 = f5423(s2_106596, c2_106600, what_106598, who3_106599);
(void)({ const Value t262574[] = {Value(!truthy(get(q2_106601, NM(706), SITE(172106)))), get(q2_106601, NM(706), SITE(172107))}; call(G.need2_5246, undefined, t262574, uint32_t(2)); });
(void)({ double t262575 = (-num(get(q2_106601, NM(555), SITE(172108)))); f5338(s2_106596, Value(t262575), (equal(who3_106599, TX(2952)) ? TX(2991) : TX(3003))); });
if (equal(who3_106599, TX(2952))) {
{
(void)({ const Value t262576 = made(SHAPE(737), {what_106598, get(q2_106601, NM(2036), SITE(172109)), get(q2_106601, NM(1060), SITE(172110))}); set(c2_106600, NM(1995), t262576, SITE(172111)); t262576; });
(void)({ const Value t262577 = G.A2_5250; ({ const Value t262578[] = {s2_106596, id_106597}; invoke(t262577, NM(2056), SITE(172112), t262578, uint32_t(2)); }); });
return undefined;
}
}
Value was_106602 = made(SHAPE(2558), {get(c2_106600, NM(1917), SITE(172113)), get(c2_106600, NM(1924), SITE(172114)), get(c2_106600, NM(1999), SITE(172115)), get(c2_106600, NM(2001), SITE(172116))}); Value t_106603 = f5425(s2_106596, c2_106600, what_106598, get(q2_106601, NM(1060), SITE(172117)), who3_106599);
if (truthy(get(q2_106601, NM(2041), SITE(172118)))) {
{
(void)({ const Value t262579 = was_106602; set(c2_106600, NM(2162), t262579, SITE(172119)); t262579; });
(void)({ const Value t262582 = ({ Value t262581 = ({ const Value t262580[] = {s2_106596}; call(G.stamp2_5173, undefined, t262580, uint32_t(1)); }); add(t262581, get(q2_106601, NM(2041), SITE(172120))); }); set(c2_106600, NM(581), t262582, SITE(172121)); t262582; });
(void)({ const Value t262583 = listed({who3_106599, get(c2_106600, NM(581), SITE(172122))}); set(c2_106600, NM(54), t262583, SITE(172123)); t262583; });
(void)({ const Value t262585 = glue({get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172124)), TX(15692), ({ const Value t262584[] = {get(c2_106600, NM(141), SITE(172125))}; call(G.the_5080, undefined, t262584, uint32_t(1)); }), TX(15693), t_106603}); set(c2_106600, NM(1958), t262585, SITE(172126)); t262585; });
(void)({ const Value t262586[] = {s2_106596, glue({({ const Value t262587[] = {get(c2_106600, NM(141), SITE(172127))}; call(G.The_5081, undefined, t262587, uint32_t(1)); }), TX(15694), get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172128)), TX(2834), get(({ const Value t262588[] = {what_106598, get(c2_106600, NM(141), SITE(172129))}; call(G.jobOf_5103, undefined, t262588, uint32_t(2)); }), NM(65), SITE(172130)), TX(2753), ({ const Value t262589[] = {get(q2_106601, NM(555), SITE(172131))}; call(G.money_5059, undefined, t262589, uint32_t(1)); }), TX(2873)})}; call(G.note_5136, undefined, t262586, uint32_t(2)); });
}
} else {
(void)({ const Value t262590[] = {s2_106596, glue({get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172132)), TX(15695), ({ const Value t262591[] = {get(q2_106601, NM(555), SITE(172133))}; call(G.money_5059, undefined, t262591, uint32_t(1)); }), TX(2834), t_106603})}; call(G.note_5136, undefined, t262590, uint32_t(2)); });
}
return undefined;
}
// function 162850
Value w19326(const Call& c) { (void)c;     Value t_106913 = c[0]; const Value t263704 = listOf(c[1]); Value a2_106914 = element(t263704, 0.0); Value b_106915 = element(t263704, 1.0); 
return ({ const Value t263705 = t_106913; ({ const Value t263706[] = {a2_106914, b_106915}; invoke(t263705, NM(1573), SITE(172991), t263706, uint32_t(2)); }); });
}
// refsOf 162912
Value w19339(const Call& c) { (void)c;     Value s2_106941 = c[0]; 
return ({ Arr* t263757 = array(3); spread(t263757, (truthy(get(s2_106941, NM(2105), SITE(173057))) ? listed({TX(3361)}) : Value(array()))); spread(t263757, ({ const Value t263758 = get(s2_106941, NM(1431), SITE(173058)); ({ const Value t263759[] = {Value(function(w19340, "", 1, {}, 2))}; invoke(t263758, NM(16), SITE(173059), t263759, uint32_t(1)); }); })); spread(t263757, ({ const Value t263760 = get(s2_106941, NM(2111), SITE(173060)); ({ const Value t263761[] = {Value(function(w19341, "", 2, {}, 2))}; invoke(t263760, NM(16), SITE(173061), t263761, uint32_t(1)); }); })); Value{t263757}; });
}
// function 163117
Value w19438(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value gone2_107105 = c.fn->held_()[1];  Value f3_107142 = c[0]; 
return ({ const Value t264810 = listed({TX(2952), TX(2958)}); ({ const Value t264811[] = {Value(function(w19439, "", 1, {c2_107101, f3_107142, gone2_107105}, 2))}; invoke(t264810, NM(16), SITE(174136), t264811, uint32_t(1)); }); });
}
// function 163164
Value w19470(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value f3_107200 = c[0]; 
return get(({ const Value t265033[] = {f3_107200, get(c2_107190, NM(141), SITE(174390))}; call(G.faultOf_5102, undefined, t265033, uint32_t(2)); }), NM(160), SITE(174391));
}
// table 163173
Value w19475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107207 = c[0]; 
return made(SHAPE(2629), {TX(985), TX(3721), TX(16323), G.SCREENS_5319, ({ const Value t265054 = ({ const Value t265052 = global(NM(51), SITE(174413)); ({ const Value t265053[] = {G.CLASSES_5106}; invoke(t265052, NM(469), SITE(174414), t265053, uint32_t(1)); }); }); ({ const Value t265055[] = {Value(function(w19476, "", 1, {s2_107207}, 2))}; invoke(t265054, NM(16), SITE(174415), t265055, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(16324), (truthy(lengthOf(get(s2_107207, NM(2115), SITE(174419)), SITE(174420))) ? add(({ const Value t265058 = ({ const Value t265056 = get(s2_107207, NM(2115), SITE(174416)); ({ const Value t265057[] = {Value(function(w19478, "", 1, {}, 2))}; invoke(t265056, NM(16), SITE(174417), t265057, uint32_t(1)); }); }); ({ const Value t265059[] = {TX(2834)}; invoke(t265058, NM(17), SITE(174418), t265059, uint32_t(1)); }); }), TX(2873)) : TX(16325)), Value(array())}), made(SHAPE(751), {TX(16326), ({ const Value t265066 = ({ const Value t265064 = ({ const Value t265062 = ({ const Value t265060 = global(NM(51), SITE(174421)); ({ const Value t265061[] = {get(s2_107207, NM(1151), SITE(174422))}; invoke(t265060, NM(52), SITE(174423), t265061, uint32_t(1)); }); }); ({ const Value t265063[] = {Value(function(w19479, "", 1, {}, 2))}; invoke(t265062, NM(16), SITE(174424), t265063, uint32_t(1)); }); }); ({ const Value t265065[] = {TX(2834)}; invoke(t265064, NM(17), SITE(174425), t265065, uint32_t(1)); }); }); truthy(t265066) ? t265066 : TX(16325); }), Value(array())})})});
}
// restore 163342
Value w19528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265360 = get(self, NM(3636), SITE(174738)); needObject(t265360); Value S37_107314 = get(t265360, NM(766), SITE(174739)); Value applyCar2_107315 = get(t265360, NM(4030), SITE(174740)); Value host4_107316 = get(t265360, NM(2267), SITE(174741)); Value k_107317 = get(self, NM(1416), SITE(174742));
if (!truthy(k_107317)) {
return undefined;
}
(void)({ const Value t265361 = get(get(host4_107316, NM(577), SITE(174743)), NM(2392), SITE(174744)); set(self, NM(2388), t265361, SITE(174745)); t265361; });
if (truthy(get(k_107317, NM(347), SITE(174746)))) {
{
Value v_107319 = ({ const Value t265362 = get(self, NM(3636), SITE(174747)); invoke(t265362, NM(3628), SITE(174748), nullptr, uint32_t(0)); });
(void)({ const Value t265363 = v_107319; ({ const Value t265364[] = {({ const Value t265369 = ({ Value t265366; t265366 = ({ const Value t265367 = get(self, NM(3636), SITE(174749)); const Value t265368 = get(t265367, NM(1810), SITE(174750)); if (t265368.none()) goto L265365; call(t265368, t265367, nullptr, uint32_t(0)); }); L265365: t265366; }); truthy(t265369) ? t265369 : null; })}; invoke(t265363, NM(1810), SITE(174751), t265364, uint32_t(1)); }); });
(void)({ const bool t265370 = false; set(v_107319, NM(2206), Value(t265370), SITE(174752)); t265370; });
(void)({ const Value t265371 = TX(2); set(v_107319, NM(696), t265371, SITE(174753)); t265371; });
}
}
Value road6_107318 = ({ const Value t265372 = get(self, NM(3636), SITE(174754)); invoke(t265372, NM(3629), SITE(174755), nullptr, uint32_t(0)); });
if (truthy(road6_107318)) {
{
(void)({ const double t265373 = 0.0; set(road6_107318, NM(564), Value(t265373), SITE(174756)); t265373; });
(void)({ Value t265375; t265375 = ({ const Value t265376 = road6_107318; const Value t265377 = get(t265376, NM(4033), SITE(174757)); if (t265377.none()) goto L265374; call(t265377, t265376, nullptr, uint32_t(0)); }); L265374: t265375; });
}
}
(void)({ const Value t265378 = global(NM(51), SITE(174758)); ({ const Value t265379[] = {S37_107314, made(SHAPE(2640), {null, get(k_107317, NM(141), SITE(174759)), (equal(get(k_107317, NM(1158), SITE(174761)), TX(2)) ? TX(39) : get(k_107317, NM(1158), SITE(174760))), get(k_107317, NM(1374), SITE(174762)), get(k_107317, NM(2396), SITE(174763)), get(k_107317, NM(449), SITE(174764)), get(k_107317, NM(1802), SITE(174765)), ({ 0.0; undefined; })})}; invoke(t265378, NM(454), SITE(174766), t265379, uint32_t(2)); }); });
(void)({ const Value t265380 = null; set(self, NM(1416), t265380, SITE(174767)); t265380; });
(void)call(applyCar2_107315, undefined, nullptr, uint32_t(0));
(void)({ const Value t265381 = host4_107316; ({ const Value t265382[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t265381, NM(2387), SITE(174768), t265382, uint32_t(2)); }); });
(void)({ const double t265383 = 0.0; set(get(host4_107316, NM(577), SITE(174769)), NM(2391), Value(t265383), SITE(174770)); t265383; });
return undefined;
}
// count 163442
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107345 = c[0]; Value t_107346 = c[1]; 
if (truthy(({ const bool t265510 = (({ Value t265503 = ({ const Value t265502 = global(NM(576), SITE(174916)); invoke(t265502, NM(577), SITE(174917), nullptr, uint32_t(0)); }); (num(t265503) - num(get(get(get(self, NM(3636), SITE(174918)), NM(766), SITE(174919)), NM(2394), SITE(174920)))); }) < 1200.0); t265510 ? Value(t265510) : ({ const Value t265509 = ({ const Value t265505 = get(r_107345, NM(439), SITE(174921)); !truthy(t265505) ? t265505 : Value(({ Value t265504 = get(r_107345, NM(4032), SITE(174922)); equal(t265504, ({ 0.0; undefined; })); })); }); !truthy(t265509) ? t265509 : Value((std::fabs(({ Value t265508 = get(t_107346, NM(2447), SITE(174923)); (num(t265508) - num(({ const Value t265506 = self; ({ const Value t265507[] = {r_107345}; invoke(t265506, NM(468), SITE(174924), t265507, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_107347 = (({ Value t265512 = get(r_107345, NM(4032), SITE(174927)); equal(t265512, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t265511 = get(t_107346, NM(2447), SITE(174925)); (num(t265511) - num(get(r_107345, NM(4032), SITE(174926)))); }));
if ((d_107347 < 0.0)) {
(void)({ const Value t265513 = r_107345; const Value t265515 = get(t265513, NM(2148), SITE(174928)); const double t265516 = (num(t265515) - d_107347); set(t265513, NM(2148), Value(t265516), SITE(174929)); t265516; });
} else {
(void)({ const Value t265517 = r_107345; const Value t265519 = get(t265517, NM(2147), SITE(174930)); const Value t265520 = add(t265519, Value(d_107347)); set(t265517, NM(2147), t265520, SITE(174931)); t265520; });
}
(void)({ const Value t265521 = get(t_107346, NM(2447), SITE(174932)); set(r_107345, NM(4032), t265521, SITE(174933)); t265521; });
return undefined;
}
// function 164643
Value w19660(const Call& c) { (void)c;     Value c2_107672 = c[0]; 
return ({ const Value t266349 = get(c2_107672, NM(254), SITE(175864)); ({ const Value t266350[] = {({ const Value t266351 = c2_107672; ({ const Value t266352[] = {add(get(get(get(get(c2_107672, NM(794), SITE(175865)), NM(54), SITE(175866)), NM(2259), SITE(175867)), NM(7), SITE(175868)), Value(0.1))}; invoke(t266351, NM(114), SITE(175869), t266352, uint32_t(1)); }); }), Value(({ Value t266353 = get(get(c2_107672, NM(561), SITE(175870)), NM(119), SITE(175871)); (num(t266353) - (3.2 * num(get(get(c2_107672, NM(561), SITE(175872)), NM(164), SITE(175873))))); })), Value(function(w19661, "", 1, {c2_107672}, 2))}; invoke(t266349, NM(54), SITE(175874), t266350, uint32_t(3)); }); });
}
// end 164785
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_107745 = c[0]; 
(void)({ const Value t266491 = get(self, NM(164), SITE(176015)); ({ const Value t266492[] = {listed({get(self, NM(153), SITE(176016)), get(self, NM(7), SITE(176017)), TX(70), made(SHAPE(2655), {get(self, NM(145), SITE(176018)), gone2_107745})})}; invoke(t266491, NM(2), SITE(176019), t266492, uint32_t(1)); }); });
return self;
}
// function 165488
Value w19779(const Call& c) { (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value deck4_107911 = c.fn->held_()[1]; const Value G17_107908 = c.fn->held_()[2];  Value p2_107913 = c[0]; 
Value h4_107914 = ({ double t266952 = (num(up6_107909) - num(deck4_107911)); add(Value(t266952), get(G17_107908, NM(713), SITE(176264))); });
(void)({ const Value t266953 = p2_107913; ({ const Value t266954[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16553)}; invoke(t266953, NM(158), SITE(176265), t266954, uint32_t(5)); }); });
(void)({ const Value t266955 = p2_107913; ({ const Value t266956[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_107914) * 0.55)), TX(4050)}; invoke(t266955, NM(158), SITE(176266), t266956, uint32_t(5)); }); });
(void)({ const Value t266957 = p2_107913; ({ const Value t266958[] = {Value((-0.02)), Value((num(h4_107914) * 0.5)), Value(0.04), Value(((num(h4_107914) * 0.5) - 0.03)), TX(16554)}; invoke(t266957, NM(158), SITE(176267), t266958, uint32_t(5)); }); });
(void)({ const Value t266959 = p2_107913; ({ const Value t266960[] = {Value((-0.06)), Value((num(h4_107914) - 0.035)), Value(0.12), Value(0.035), TX(428)}; invoke(t266959, NM(158), SITE(176268), t266960, uint32_t(5)); }); });
return undefined;
}
// hand7 165576
Value f19790(double u_107944, double l_107945, double w_107946, Value p_107939) { Globals& G = *now_; 
return ({ const Value t267033 = p_107939; ({ const Value t267034[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_107944 * num(G.TAU71_5400))) * l_107945))), Value((0.51 + (std::cos((u_107944 * num(G.TAU71_5400))) * l_107945)))})}), G.INK11_5404, Value(w_107946)}; invoke(t267033, NM(204), SITE(176334), t267034, uint32_t(3)); }); });
}
// state 165705
Value w19825(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108040 = c[0]; Value s2_108041 = c[1]; Value r_108042 = c[2]; Value touch2_108043 = c[3]; Value n3_108044 = c[4]; 
Value cold3_108045 = ({ const Value t267216 = ({ const Value t267215 = ({ const Value t267214 = get(get(shop2_108040, NM(726), SITE(176504)), NM(1119), SITE(176505)); truthy(t267214) ? t267214 : get(get(shop2_108040, NM(188), SITE(176506)), NM(1785), SITE(176507)); }); truthy(t267215) ? t267215 : get(get(shop2_108040, NM(452), SITE(176508)), NM(93), SITE(176509)); }); truthy(t267216) ? t267216 : Value(!truthy(get(get(shop2_108040, NM(452), SITE(176510)), NM(1072), SITE(176511)))); }); Value G17_108046 = get(shop2_108040, NM(452), SITE(176512)); Value run9_108047 = get(shop2_108040, NM(362), SITE(176513)); double x_108048 = (truthy(get(G17_108046, NM(727), SITE(176518))) ? ({ Value t267217 = get(G17_108046, NM(1996), SITE(176514)); Jmax(num(t267217), num(add(get(G17_108046, NM(665), SITE(176515)), Value(0.3)))); }) : ({ Value t267218 = add(get(G17_108046, NM(1996), SITE(176516)), Value(0.1)); Jmin(num(t267218), (num(get(G17_108046, NM(716), SITE(176517))) - 0.35)); })); Value lid6_108049 = ({ const bool t267220 = (!truthy(cold3_108045) && !truthy(get(get(shop2_108040, NM(726), SITE(176519)), NM(399), SITE(176520)))); !t267220 ? Value(t267220) : ({ const Value t267219[] = {shop2_108040, Value(x_108048)}; call(G.lidAt_5449, undefined, t267219, uint32_t(2)); }); });
if (truthy(({ const Value t267221 = run9_108047; !truthy(t267221) ? t267221 : Value(!truthy(get(get(shop2_108040, NM(188), SITE(176521)), NM(1785), SITE(176522)))); }))) {
(void)({ const double t267222 = 1.0; set(get(shop2_108040, NM(188), SITE(176523)), NM(1785), Value(t267222), SITE(176524)); t267222; });
}
if ((equal(({ Value t267224; t267224 = ({ const Value t267225 = run9_108047; if (t267225.none()) goto L267223; get(t267225, NM(50), SITE(176525)); }); L267223: t267224; }), TX(2814)) && ({ Value t267226 = get(run9_108047, NM(569), SITE(176526)); less(t267226, Value((num(get(run9_108047, NM(59), SITE(176527))) - 0.5)), 1); }))) {
(void)({ const double t267227 = 0.0; set(get(shop2_108040, NM(188), SITE(176528)), NM(1785), Value(t267227), SITE(176529)); t267227; });
}
return made(SHAPE(2658), {(equal(r_108042, TX(16574)) ? TX(4020) : (truthy(({ const Value t267228 = lid6_108049; !truthy(t267228) ? t267228 : Value(!truthy(run9_108047)); })) ? TX(1440) : TX(4020))), ({ const Value t267230 = lid6_108049; !truthy(t267230) ? t267230 : ({ Arr* t267229 = array(2); t267229->push(Value(x_108048)); spread(t267229, lid6_108049); Value{t267229}; }); }), Value((less(({ const Value t267231[] = {TX(4020)}; call(touch2_108043, undefined, t267231, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t267232[] = {TX(1243)}; call(touch2_108043, undefined, t267232, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t267233[] = {TX(4018)}; call(touch2_108043, undefined, t267233, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t267234[] = {TX(4010)}; call(touch2_108043, undefined, t267234, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t267235[] = {TX(16575)}; call(n3_108044, undefined, t267235, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t267236[] = {TX(16576)}; call(n3_108044, undefined, t267236, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t267237[] = {TX(16575)}; call(touch2_108043, undefined, t267237, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t267238[] = {TX(16576)}; call(touch2_108043, undefined, t267238, uint32_t(1)); })) / 4.0)))), Value((equal(r_108042, TX(9)) || (less(({ const Value t267239[] = {TX(4013)}; call(touch2_108043, undefined, t267239, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t267240[] = {TX(4013)}; call(n3_108044, undefined, t267240, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_108042, TX(1828))), (equal(r_108042, TX(144)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_108042, TX(7404))), Value(equal(r_108042, TX(16574))), Value(equal(r_108042, TX(16577))), Value(less(({ const Value t267241[] = {TX(16578)}; call(touch2_108043, undefined, t267241, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_108042, TX(16577))), Value(equal(r_108042, TX(3974))), Value(equal(r_108042, TX(16579))), Value(equal(r_108042, TX(16580))), Value(0.0)});
}
// at 165923
Value w19860(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108131 = c.fn->held_()[0]; const Value w_108130 = c.fn->held_()[1]; const Value P15_108128 = c.fn->held_()[2];  Value t_108132 = c[0]; 
double u_108133 = ({ Value t267444 = ({ const Value t267442[] = {t_108132, add(t0_108131, Value(0.2)), add(t0_108131, Value(0.9))}; call(G.S17_5406, undefined, t267442, uint32_t(3)); }); (num(t267444) * (1.0 - num(({ const Value t267443[] = {t_108132, add(t0_108131, Value(2.4)), add(t0_108131, Value(3.0))}; call(G.S17_5406, undefined, t267443, uint32_t(3)); })))); });
return made(SHAPE(2664), {({ const Value t267445 = w_108130; ({ const Value t267446[] = {t_108132}; invoke(t267445, NM(54), SITE(176676), t267446, uint32_t(1)); }); }), ((u_108133 > 0.02) ? listed({Value(function(w19861, "", 1, {P15_108128, Value(u_108133)}, 2))}) : Value(array()))});
}
// OWNED 166029
Value w19903(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5506;
}
// at 167391
Value w20063(const Call& c) { (void)c;   const Value a2_108519 = c.fn->held_()[0];  Value t_108523 = c[0]; 
Value q2_108524 = ({ const Value t268590 = a2_108519; ({ const Value t268591[] = {t_108523}; invoke(t268590, NM(54), SITE(177554), t268591, uint32_t(1)); }); });
for (Walk t268592(({ const Value t268593 = get(q2_108524, NM(2265), SITE(177555)); truthy(t268593) ? t268593 : Value(array()); })); t268592.next();) { Value m3_108525 = t268592.now();
{
if ((equal(get(m3_108525, NM(696), SITE(177556)), TX(3386)) || equal(get(m3_108525, NM(696), SITE(177557)), TX(1276)))) {
(void)({ const Value t268594 = TX(4406); set(m3_108525, NM(696), t268594, SITE(177558)); t268594; });
}
}
}
return q2_108524;
}
// function 167998
Value w20173(const Call& c) { (void)c;     Value c2_108815 = c[0]; 
{ double n3_108816 = 0.0;
for (; (n3_108816 < 4.0); (n3_108816 = (n3_108816 + 1.0))) {
{
double a2_108817 = (num(({ Value t269483 = get(get(c2_108815, NM(794), SITE(178103)), NM(12), SITE(178104)); add(t269483, Value(({ double t269482 = ({ double t269480 = (num(get(c2_108815, NM(153), SITE(178105))) * 0.12); (t269480 + (n3_108816 * 2.3)); }); Jmod(t269482, (({ Value t269481 = get(get(c2_108815, NM(794), SITE(178106)), NM(327), SITE(178107)); (num(t269481) - num(get(get(c2_108815, NM(794), SITE(178108)), NM(12), SITE(178109)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t269484 = get(c2_108815, NM(254), SITE(178110)); ({ const Value t269485[] = {({ const Value t269486 = c2_108815; ({ const Value t269487[] = {Value(a2_108817)}; invoke(t269486, NM(114), SITE(178111), t269487, uint32_t(1)); }); }), Value(({ Value t269488 = get(get(c2_108815, NM(561), SITE(178112)), NM(8), SITE(178113)); (num(t269488) - (0.25 * num(get(get(c2_108815, NM(561), SITE(178114)), NM(164), SITE(178115))))); })), Value(function(w20174, "", 1, {}, 2))}; invoke(t269484, NM(54), SITE(178116), t269485, uint32_t(3)); }); });
}
} }
return undefined;
}
// z 168705
Value f20251(double a2_109023, Value c2_109016) { 
return glue({TX(94), c2_109016, TX(1), Value(a2_109023), TX(22)});
}
// function 168722
Value w20253(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109028 = c.fn->held_()[0]; const Value col_109031 = c.fn->held_()[1]; const Value to2_109029 = c.fn->held_()[2]; const Value y_109030 = c.fn->held_()[3];  Value p_109032 = c[0]; 
double hx7_109033 = (num(({ Value t269916 = get(m3_109028, NM(7), SITE(178337)); add(t269916, Value(({ Value t269915 = ({ Value t269913 = element(get(get(m3_109028, NM(794), SITE(178338)), NM(121), SITE(178339)), 0.0); add(t269913, Value((std::sin(((num(get(get(m3_109028, NM(794), SITE(178340)), NM(617), SITE(178341))) * 0.6) + 0.04)) * 0.52))); }); (num(t269915) * num(({ const Value t269914 = get(m3_109028, NM(164), SITE(178342)); truthy(t269914) ? t269914 : Value(1.0); }))); }))); })) - 0.02); double hy2_109034 = (num(({ double t269919 = ({ double t269918 = (num(({ const Value t269917 = get(m3_109028, NM(795), SITE(178343)); truthy(t269917) ? t269917 : Value(0.9); })) - 0.02); (t269918 + (std::cos(((num(get(get(m3_109028, NM(794), SITE(178344)), NM(617), SITE(178345))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t269919), element(get(get(m3_109028, NM(794), SITE(178346)), NM(121), SITE(178347)), 1.0)); })) - 0.09); Value X_109035 = get(p_109032, NM(7), SITE(178348));
for (Walk t269920(listed({listed({G.INK4_1760, Value(0.028)}), listed({col_109031, Value(0.016)})})); t269920.next();) { const Value t269921 = listOf(t269920.now()); Value c2_109036 = element(t269921, 0.0); Value w_109037 = element(t269921, 1.0);
{
(void)({ const Value t269922 = c2_109036; set(X_109035, NM(179), t269922, SITE(178349)); t269922; });
(void)({ const Value t269925 = ({ const Value t269923 = p_109032; ({ const Value t269924[] = {w_109037}; invoke(t269923, NM(4), SITE(178350), t269924, uint32_t(1)); }); }); set(X_109035, NM(183), t269925, SITE(178351)); t269925; });
(void)({ const Value t269926 = X_109035; invoke(t269926, NM(180), SITE(178352), nullptr, uint32_t(0)); });
(void)({ const Value t269927 = X_109035; ({ const Value t269928[] = {Value(hx7_109033), Value(hy2_109034)}; invoke(t269927, NM(187), SITE(178353), t269928, uint32_t(2)); }); });
(void)({ const Value t269929 = X_109035; ({ const Value t269930[] = {Value((hx7_109033 - 0.1)), Value(0.25), Value((num(get(m3_109028, NM(7), SITE(178354))) - 0.15)), Value(0.02), Value((num(get(m3_109028, NM(7), SITE(178355))) - 0.7)), Value(0.012)}; invoke(t269929, NM(244), SITE(178356), t269930, uint32_t(6)); }); });
(void)({ const Value t269931 = X_109035; ({ const Value t269932[] = {Value((num(get(m3_109028, NM(7), SITE(178357))) - 1.4)), Value(0.0), add(to2_109029, Value(0.5)), Value(0.02), to2_109029, y_109030}; invoke(t269931, NM(244), SITE(178358), t269932, uint32_t(6)); }); });
(void)({ const Value t269933 = X_109035; invoke(t269933, NM(184), SITE(178359), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 169730
Value w20333(const Call& c) { (void)c;   const Value h4_109235 = c.fn->held_()[0]; const Value a2_109234 = c.fn->held_()[1]; const Value P15_109233 = c.fn->held_()[2];  Value t_109238 = c[0]; 
return made(SHAPE(2670), {({ const Value t270294 = h4_109235; ({ const Value t270295[] = {t_109238}; invoke(t270294, NM(54), SITE(178654), t270295, uint32_t(1)); }); }), listed({Value(function(w20334, "", 1, {t_109238, a2_109234, P15_109233}, 2))})});
}
// lim8 170287
Value w20444(const Call& c) { (void)c;     Value v_109527 = c[0]; Value t271090 = c[1]; if (t271090.undef()) t271090 = Value(0.0); Value a2_109528 = t271090; Value t271091 = c[2]; if (t271091.undef()) t271091 = Value(1.0); Value b_109529 = t271091; 
return (less(v_109527, a2_109528, 0) ? a2_109528 : (less(v_109527, b_109529, 1) ? b_109529 : v_109527));
}
// enter 170722
Value w20494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109675 = c[0]; 
Value key7_109676 = ({ const Value t271585 = listed({get(q2_109675, NM(446), SITE(179772)), get(q2_109675, NM(50), SITE(179773)), get(q2_109675, NM(141), SITE(179774)), get(q2_109675, NM(1160), SITE(179775)), get(q2_109675, NM(1379), SITE(179776))}); invoke(t271585, NM(17), SITE(179777), nullptr, uint32_t(0)); });
if (equal(key7_109676, get(self, NM(214), SITE(179778)))) {
{
(void)({ const Value t271587 = ({ Obj* t271586 = object(2); copyInto(t271586, get(self, NM(726), SITE(179779))); copyInto(t271586, q2_109675); Value{t271586}; }); set(self, NM(726), t271587, SITE(179780)); t271587; });
return undefined;
}
}
Value same_109677 = ({ const Value t271589 = get(self, NM(214), SITE(179781)); !truthy(t271589) ? t271589 : Value(({ Value t271588 = get(self, NM(446), SITE(179782)); equal(t271588, get(q2_109675, NM(446), SITE(179783))); })); });
(void)({ const Value t271590 = key7_109676; set(self, NM(214), t271590, SITE(179784)); t271590; });
(void)({ const Value t271591 = q2_109675; set(self, NM(726), t271591, SITE(179785)); t271591; });
(void)({ const Value t271592 = get(q2_109675, NM(446), SITE(179786)); set(self, NM(446), t271592, SITE(179787)); t271592; });
Value d_109678 = ({ const Value t271597 = ({ Value t271594; t271594 = ({ const Value t271595 = get(self, NM(2267), SITE(179788)); const Value t271596 = get(t271595, NM(577), SITE(179789)); if (t271596.none()) goto L271593; call(t271596, t271595, nullptr, uint32_t(0)); }); L271593: t271594; }); truthy(t271597) ? t271597 : construct(global(NM(541), SITE(179790)), nullptr, uint32_t(0)); });
(void)({ const Value t271598 = get(self, NM(1072), SITE(179791)); ({ const Value t271599[] = {get(q2_109675, NM(141), SITE(179792)), ({ const Value t271600 = get(q2_109675, NM(1160), SITE(179793)); truthy(t271600) ? t271600 : Value(0.0); }), get(q2_109675, NM(3526), SITE(179794))}; invoke(t271598, NM(200), SITE(179795), t271599, uint32_t(3)); }); });
(void)({ Value t271602 = get(self, NM(1621), SITE(179796)); ({ const Value t271601 = ({ 0.0; undefined; }); set(t271602, NM(141), t271601, SITE(179797)); t271601; }); });
(void)({ const Value t271603 = get(get(self, NM(1072), SITE(179798)), NM(266), SITE(179799)); set(self, NM(452), t271603, SITE(179800)); t271603; });
(void)({ const Value t271604 = (truthy(same_109677) ? get(self, NM(153), SITE(179801)) : Value(0.0)); set(self, NM(153), t271604, SITE(179802)); t271604; });
(void)({ const Value t271605 = Value(object()); set(self, NM(1363), t271605, SITE(179803)); t271605; });
(void)({ const Value t271606 = null; set(self, NM(122), t271606, SITE(179804)); t271606; });
(void)({ const Value t271607 = null; set(self, NM(534), t271607, SITE(179805)); t271607; });
(void)({ const double t271608 = 1.0; set(get(self, NM(1380), SITE(179806)), NM(139), Value(t271608), SITE(179807)); t271608; });
(void)({ const Value t271609 = Value(object()); set(self, NM(3959), t271609, SITE(179808)); t271609; });
(void)({ const Value t271612 = ({ const Value t271611 = ({ const Value t271610 = null; set(self, NM(2117), t271610, SITE(179809)); t271610; }); set(self, NM(2190), t271611, SITE(179810)); t271611; }); set(self, NM(362), t271612, SITE(179811)); t271612; });
if (!truthy(same_109677)) {
{
(void)({ const double t271615 = ({ const double t271614 = ({ const double t271613 = 0.0; set(self, NM(1025), Value(t271613), SITE(179812)); t271613; }); set(self, NM(4097), Value(t271614), SITE(179813)); t271614; }); set(self, NM(3699), Value(t271615), SITE(179814)); t271615; });
(void)({ const Value t271616 = ({ 0.0; undefined; }); set(self, NM(2835), t271616, SITE(179815)); t271616; });
}
}
(void)({ const Value t271617 = f6222(get(self, NM(446), SITE(179816)), q2_109675); set(self, NM(621), t271617, SITE(179817)); t271617; });
(void)({ const Value t271624 = ({ Value t271622 = get(self, NM(2694), SITE(179818)); Value t271623 = get(self, NM(446), SITE(179819)); f6223(t271622, t271623, ({ Obj* t271618 = object(4); copyInto(t271618, q2_109675); t271618->put(NM(452), get(self, NM(452), SITE(179820))); t271618->put(NM(2299), d_109678); t271618->put(NM(133), ({ Value t271621 = ({ const Value t271619 = d_109678; invoke(t271619, NM(1303), SITE(179821), nullptr, uint32_t(0)); }); add(t271621, Value((num(({ const Value t271620 = d_109678; invoke(t271620, NM(1304), SITE(179822), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t271618}; })); }); set(self, NM(188), t271624, SITE(179823)); t271624; });
if (equal(get(self, NM(446), SITE(179824)), TX(2958))) {
(void)({ const Value t271625 = get(self, NM(621), SITE(179825)); const Value t271627 = get(t271625, NM(1898), SITE(179826)); const Value t271628 = add(t271627, ({ const Value t271629 = get(get(self, NM(2694), SITE(179827)), NM(4098), SITE(179828)); truthy(t271629) ? t271629 : Value(0.0); })); set(t271625, NM(1898), t271628, SITE(179829)); t271628; });
}
(void)({ const Value t271630 = self; invoke(t271630, NM(35), SITE(179830), nullptr, uint32_t(0)); });
(void)({ const Value t271631 = null; set(self, NM(474), t271631, SITE(179831)); t271631; });
(void)({ const Value t271634 = ((equal(get(self, NM(2435), SITE(179835)), Value(2.0)) || equal(get(self, NM(2435), SITE(179836)), Value(1.0))) ? ({ const Value t271632 = get(get(self, NM(188), SITE(179832)), NM(2336), SITE(179833)); ({ const Value t271633[] = {Value(function(w20495, "", 2, {}, 2))}; invoke(t271632, NM(16), SITE(179834), t271633, uint32_t(1)); }); }) : Value(array())); set(self, NM(3164), t271634, SITE(179837)); t271634; });
if (truthy(({ const Value t271635 = get(get(self, NM(188), SITE(179838)), NM(2191), SITE(179839)); !truthy(t271635) ? t271635 : get(self, NM(2435), SITE(179840)); }))) {
(void)({ const Value t271636 = self; ({ const Value t271637[] = {({ const Value t271638[] = {get(self, NM(446), SITE(179841))}; call(G.VOICE3_5675, undefined, t271638, uint32_t(1)); }), get(get(self, NM(188), SITE(179842)), NM(2191), SITE(179843)), Value(1.2)}; invoke(t271636, NM(4064), SITE(179844), t271637, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(188), SITE(179845)), NM(1469), SITE(179846)))) {
(void)({ Value t271642 = ({ const Value t271640 = get(self, NM(2694), SITE(179849)); Value t271639 = get(t271640, NM(4019), SITE(179847)); if (!truthy(t271639)) { t271639 = Value(object()); set(t271640, NM(4019), t271639, SITE(179848)); } t271639; }); ({ const double t271641 = 1.0; put(t271642, get(get(self, NM(188), SITE(179850)), NM(1469), SITE(179851)), Value(t271641)); t271641; }); });
}
return undefined;
}
// function 171143
Value w20569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_109825 = c.fn->held_()[0]; const Value car3_109832 = c.fn->held_()[1];  Value p2_109886 = c[0]; 
Value q2_109887 = get(G17_109825, NM(653), SITE(180761));
if (equal(get(self, NM(446), SITE(180762)), TX(2273))) {
{
if ((!truthy(get(car3_109832, NM(676), SITE(180763))) && !truthy(get(car3_109832, NM(267), SITE(180764))))) {
(void)({ const Value t272572 = p2_109886; ({ const Value t272573[] = {listed({listed({({ const Value t272574[] = {get(q2_109887, NM(7), SITE(180765)), get(get(G17_109825, NM(387), SITE(180766)), NM(7), SITE(180767)), Value(0.42)}; call(G.mix29_5667, undefined, t272574, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t272575[] = {get(q2_109887, NM(7), SITE(180768)), get(get(G17_109825, NM(387), SITE(180769)), NM(7), SITE(180770)), Value(0.37)}; call(G.mix29_5667, undefined, t272575, uint32_t(3)); }), Value(0.012)})}), TX(535), Value(0.02)}; invoke(t272572, NM(285), SITE(180771), t272573, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t272576(listed({Value((-1.0)), Value(1.0)})); t272576.next();) { Value d2_109888 = t272576.now();
(void)({ const Value t272577 = p2_109886; ({ const Value t272578[] = {listed({listed({get(q2_109887, NM(7), SITE(180772)), Value((num(get(q2_109887, NM(8), SITE(180773))) * 0.95))}), listed({Value((num(({ Value t272579 = get(q2_109887, NM(7), SITE(180774)); add(t272579, Value((num(d2_109888) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7130), Value(0.024)}; invoke(t272577, NM(285), SITE(180775), t272578, uint32_t(3)); }); });
}
(void)({ const Value t272580 = p2_109886; ({ const Value t272581[] = {listed({listed({Value((num(get(q2_109887, NM(7), SITE(180776))) - 0.22)), Value(0.015)}), listed({add(get(q2_109887, NM(7), SITE(180777)), Value(0.18)), Value(0.015)})}), TX(7130), Value(0.026)}; invoke(t272580, NM(285), SITE(180778), t272581, uint32_t(3)); }); });
return undefined;
}
// hold 171347
Value w20604(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value q2_110006 = restArgs(c, 0); 
return ({ const Value t272840 = snd_110002; ({ Arr* t272841 = array(1); spread(t272841, q2_110006); const Value t272841r = invoke(t272840, NM(530), SITE(181046), t272841->a, uint32_t(t272841->n)); keep(t272841); t272841r; }); });
}
// carton 171600
Value w20653(const Call& c) { (void)c;     Value p_110126 = c[0]; Value x_110127 = c[1]; Value y_110128 = c[2]; Value w_110129 = c[3]; Value h4_110130 = c[4]; Value s2_110131 = c[5]; 
return ({ const Value t273200 = p_110126; ({ const Value t273201[] = {x_110127, y_110128, Value(function(w20654, "", 1, {w_110129, h4_110130, s2_110131}, 2))}; invoke(t273200, NM(458), SITE(181409), t273201, uint32_t(3)); }); });
}
// pushed2 171726
Value w20681(const Call& c) { (void)c;     Value G17_110198 = c[0]; 
return get(G17_110198, NM(93), SITE(181496));
}
// dataOf 171808
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110221 = c[0]; Value l_110222 = c[1]; Value coat3_110223 = c[2]; 
return made(SHAPE(2770), {get(l_110222, NM(50), SITE(181517)), get(get(l_110222, NM(1072), SITE(181518)), NM(141), SITE(181519)), ({ const Value t273342[] = {get(l_110222, NM(1072), SITE(181520))}; call(coat3_110223, undefined, t273342, uint32_t(1)); }), ({ const Value t273343[] = {get(l_110222, NM(131), SITE(181521))}; call(G.sellerOf_5227, undefined, t273343, uint32_t(1)); }), ({ const Value t273344[] = {get(l_110222, NM(1072), SITE(181522))}; call(G.marks4_5689, undefined, t273344, uint32_t(1)); }), get(s2_110221, NM(1981), SITE(181523)), ({ double t273345 = ((num(get(s2_110221, NM(422), SITE(181524))) - 1.0) * 20.0); add(Value(t273345), get(s2_110221, NM(1981), SITE(181525))); })});
}
// at 172010
Value w20716(const Call& c) { (void)c;   const Value was_110289 = c.fn->held_()[0]; const Value own9_110288 = c.fn->held_()[1];  Value t_110290 = c[0]; 
Value r_110291 = ({ const Value t273476[] = {t_110290}; call(was_110289, undefined, t273476, uint32_t(1)); });
(void)({ const Value t273480 = ({ const Value t273478 = ({ const Value t273477 = get(r_110291, NM(2265), SITE(181599)); truthy(t273477) ? t273477 : Value(array()); }); ({ const Value t273479[] = {Value(function(w20717, "", 1, {own9_110288}, 2))}; invoke(t273478, NM(16), SITE(181600), t273479, uint32_t(1)); }); }); set(r_110291, NM(2265), t273480, SITE(181601)); t273480; });
return r_110291;
}
// car 172173
Value w20745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110346 = c[0]; 
return ({ const Value t273699 = ({ const Value t273693 = get(get(self, NM(3636), SITE(181783)), NM(1431), SITE(181784)); ({ const Value t273694[] = {Value(function(w20746, "", 1, {q2_110346}, 2))}; invoke(t273693, NM(381), SITE(181785), t273694, uint32_t(1)); }); }); truthy(t273699) ? t273699 : ({ Value t273696; t273696 = ({ const Value t273697 = get(get(self, NM(3636), SITE(181786)), NM(4118), SITE(181787)); if (t273697.none()) goto L273695; ({ const Value t273698[] = {Value(function(w20747, "", 1, {q2_110346}, 2))}; invoke(t273697, NM(381), SITE(181788), t273698, uint32_t(1)); }); }); L273695: t273696; }); });
}
// function 172769
Value w20836(const Call& c) { Globals& G = *now_; (void)c;   const double g_110740 = num(c.fn->held_()[0]); const Value q2_110737 = c.fn->held_()[1];  Value p2_110741 = c[0]; 
(void)({ const Value t274576 = p2_110741; ({ const Value t274577[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2477), Value(double(i32((236.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_110740)) | i32(0.0))), TX(22)}), G.INK17_5739, Value(0.012)}; invoke(t274576, NM(254), SITE(182267), t274577, uint32_t(4)); }); });
(void)({ const Value t274578 = p2_110741; ({ const Value t274579[] = {get(q2_110737, NM(508), SITE(182268)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2477), Value(double(i32((90.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_110740)) | i32(0.0))), TX(22)})}; invoke(t274578, NM(153), SITE(182269), t274579, uint32_t(5)); }); });
return undefined;
}
// box 172831
Value w20839(const Call& c) { (void)c;     Value v_110754 = c[0]; 
return listed({Value((((-num(v_110754)) / 2.0) - 0.5)), Value(((num(v_110754) / 2.0) + 1.8))});
}
// curve5 173017
Value w20863(const Call& c) { (void)c;     Value f3_110847 = c[0]; 
return ({ const Value t274902 = global(NM(175), SITE(182477)); ({ const Value t274903[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20864, "", 2, {f3_110847}, 2))}; invoke(t274902, NM(131), SITE(182478), t274903, uint32_t(2)); }); });
}
// function 173268
Value w20894(const Call& c) { (void)c;   const Value t_110910 = c.fn->held_()[0];  const Value t275261 = listOf(c[0]); Value a2_110911 = element(t275261, 0.0); Value d_110912 = element(t275261, 1.0); 
return Value((less(t_110910, a2_110911, 3) && less(t_110910, add(a2_110911, d_110912), 0)));
}
// function 173934
Value w20980(const Call& c) { (void)c;     Value q2_111386 = c[0]; 
return element(q2_111386, 1.0);
}
// function 174087
Value w20997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_111416 = c.fn->held_()[0];   
return Value((num(till2_111416) - num(get(self, NM(153), SITE(183820)))));
}
// photo 174231
Value w21014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111485 = c[0]; 
Value q2_111486 = get(get(self, NM(248), SITE(183984)), NM(1072), SITE(183985));
(void)({ const Value t276645 = p_111485; ({ const Value t276646[] = {Value(0.112), Value(0.0), Value(function(w21015, "", 1, {q2_111486}, 2))}; invoke(t276645, NM(458), SITE(183986), t276646, uint32_t(3)); }); });
return undefined;
}
// function 174562
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_111639 = c.fn->held_()[0]; const Value b_111637 = c.fn->held_()[1];  Value p_111661 = c[0]; 
for (Walk t277127(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t277127.next();) { const Value t277128 = listOf(t277127.now()); Value a2_111662 = element(t277128, 0.0); Value W0_111663 = element(t277128, 1.0); Value H0_111664 = element(t277128, 2.0); Value r_111665 = element(t277128, 3.0);
{
Value m3_111666 = add(a2_111662, Value((num(W0_111663) / 2.0)));
(void)({ const Value t277129 = p_111661; ({ const Value t277130[] = {listed({listed({Value((num(a2_111662) - 0.3)), Value((num(H0_111664) - 0.08))}), listed({m3_111666, add(add(H0_111664, r_111665), Value(0.08))}), listed({add(add(a2_111662, W0_111663), Value(0.3)), Value((num(H0_111664) - 0.08))}), listed({add(add(a2_111662, W0_111663), Value(0.1)), Value((num(H0_111664) - 0.05))}), listed({m3_111666, Value((num(add(H0_111664, r_111665)) - 0.5))}), listed({Value((num(a2_111662) - 0.1)), Value((num(H0_111664) - 0.05))})}), W9_111639, Value(0.0)}; invoke(t277129, NM(254), SITE(184303), t277130, uint32_t(3)); }); });
(void)({ const Value t277131 = p_111661; ({ const Value t277132[] = {Value((num(add(a2_111662, Value((num(W0_111663) * 0.68)))) - 0.04)), Value((num(add(H0_111664, Value((num(r_111665) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_111639, Value(0.0), Value(0.05)}; invoke(t277131, NM(158), SITE(184304), t277132, uint32_t(7)); }); });
}
}
(void)({ const Value t277133 = get(p_111661, NM(7), SITE(184305)); invoke(t277133, NM(180), SITE(184306), nullptr, uint32_t(0)); });
(void)({ const Value t277134 = get(p_111661, NM(7), SITE(184307)); ({ const Value t277135[] = {element(b_111637, 0.0), Value((-4.0))}; invoke(t277134, NM(187), SITE(184308), t277135, uint32_t(2)); }); });
{ Value a2_111667 = element(b_111637, 0.0);
for (; ({ Value t277137 = a2_111667; less(t277137, element(b_111637, 1.0), 2); }); (void)(a2_111667 = add(a2_111667, Value(0.15)))) {
(void)({ const Value t277138 = get(p_111661, NM(7), SITE(184309)); ({ const Value t277139[] = {a2_111667, Value(({ double t277140 = (0.2 + (0.05 * std::sin((num(a2_111667) * 1.7)))); (t277140 + (0.03 * std::sin((num(a2_111667) * 4.1)))); }))}; invoke(t277138, NM(186), SITE(184310), t277139, uint32_t(2)); }); });
} }
(void)({ const Value t277141 = get(p_111661, NM(7), SITE(184311)); ({ const Value t277142[] = {element(b_111637, 1.0), Value((-4.0))}; invoke(t277141, NM(186), SITE(184312), t277142, uint32_t(2)); }); });
(void)({ const Value t277143 = get(p_111661, NM(7), SITE(184313)); invoke(t277143, NM(185), SITE(184314), nullptr, uint32_t(0)); });
(void)({ Value t277147 = get(p_111661, NM(7), SITE(184316)); ({ const Value t277146 = ({ const Value t277144 = p_111661; ({ const Value t277145[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17461)}), listed({Value(1.0), TX(17462)})}; invoke(t277144, NM(266), SITE(184315), t277145, uint32_t(6)); }); }); set(t277147, NM(27), t277146, SITE(184317)); t277146; }); });
(void)({ const Value t277148 = get(p_111661, NM(7), SITE(184318)); invoke(t277148, NM(182), SITE(184319), nullptr, uint32_t(0)); });
{ double i_111668 = 0.0;
for (; (i_111668 < 26.0); (i_111668 = (i_111668 + 1.0))) {
(void)({ const Value t277150 = p_111661; ({ const Value t277151[] = {({ const Value t277152[] = {element(b_111637, 0.0), element(b_111637, 1.0), ({ const Value t277153[] = {Value(41.0), Value(i_111668)}; call(G.hash_260, undefined, t277153, uint32_t(2)); })}; call(G.mix37_5848, undefined, t277152, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t277154[] = {Value(42.0), Value(i_111668)}; call(G.hash_260, undefined, t277154, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t277155[] = {Value(43.0), Value(i_111668)}; call(G.hash_260, undefined, t277155, uint32_t(2)); }))))), Value(0.025), TX(17463), Value(0.0)}; invoke(t277150, NM(247), SITE(184320), t277151, uint32_t(6)); }); });
} }
{ Value a2_111669 = element(b_111637, 0.0);
for (; ({ Value t277157 = a2_111669; less(t277157, element(b_111637, 1.0), 0); }); (void)(a2_111669 = add(a2_111669, Value(0.16)))) {
if (((std::fabs(num(add(a2_111669, Value(1.55)))) > 0.16) && (std::fabs((num(a2_111669) - 1.55)) > 0.12))) {
(void)({ const Value t277158 = p_111661; ({ const Value t277159[] = {a2_111669, Value(({ double t277161 = (1.14 + (0.06 * std::sin((num(a2_111669) * 3.0)))); (t277161 + (0.03 * num(({ const Value t277160[] = {Value(44.0), Value(Jround((num(a2_111669) * 9.0)))}; call(G.hash_260, undefined, t277160, uint32_t(2)); })))); })), Value(0.11), W9_111639, Value(0.0)}; invoke(t277158, NM(143), SITE(184321), t277159, uint32_t(5)); }); });
}
} }
{ double a2_111670 = std::ceil(num(element(b_111637, 0.0)));
for (; ({ double t277163 = a2_111670; less(Value(t277163), element(b_111637, 1.0), 0); }); (void)(a2_111670 = (a2_111670 + 1.5))) {
(void)({ const Value t277164 = p_111661; ({ const Value t277165[] = {Value((a2_111670 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_111639, Value(0.0), Value(0.04)}; invoke(t277164, NM(158), SITE(184322), t277165, uint32_t(7)); }); });
} }
for (Walk t277166(listed({Value(0.42), Value(0.92)})); t277166.next();) { Value y_111671 = t277166.now();
(void)({ const Value t277167 = p_111661; ({ const Value t277168[] = {listed({listed({element(b_111637, 0.0), y_111671}), listed({element(b_111637, 1.0), y_111671})}), W9_111639, Value(0.045)}; invoke(t277167, NM(204), SITE(184323), t277168, uint32_t(3)); }); });
}
(void)({ const Value t277169 = p_111661; ({ const Value t277170[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_111639, Value(0.0), Value(0.07)}; invoke(t277169, NM(158), SITE(184324), t277170, uint32_t(7)); }); });
(void)({ const Value t277171 = p_111661; ({ const Value t277172[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_111639, Value(0.0), Value(0.05)}; invoke(t277171, NM(158), SITE(184325), t277172, uint32_t(7)); }); });
(void)({ const Value t277173 = p_111661; ({ const Value t277174[] = {TX(17464), W9_111639, Value(0.0)}; invoke(t277173, NM(248), SITE(184326), t277174, uint32_t(3)); }); });
return undefined;
}
// box 175617
Value w21217(const Call& c) { (void)c;     Value q2_112236 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4483), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(798), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4007), Value((-10.0)), Value(0.2)})}), Value(function(w21218, "back", 3, {}, 2)), Value(function(w21222, "live", 2, {}, 2))});
}
// film 175712
Value w21236(const Call& c) { (void)c;     Value q2_112272 = c[0]; 
return made(SHAPE(2838), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4475), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1463), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1463), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4466), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w21237, "back", 3, {}, 2)), Value(function(w21239, "live", 2, {}, 2))});
}
// function 175964
Value w21277(const Call& c) { (void)c;     Value p3_112392 = c[0]; 
(void)({ const Value t279010 = p3_112392; ({ const Value t279011[] = {TX(17698), TX(4427)}; invoke(t279010, NM(248), SITE(185111), t279011, uint32_t(2)); }); });
(void)({ const Value t279012 = p3_112392; ({ const Value t279013[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4428), Value(0.026)}; invoke(t279012, NM(204), SITE(185112), t279013, uint32_t(3)); }); });
return undefined;
}
// function 176154
Value w21313(const Call& c) { (void)c;   const Value E2_112480 = c.fn->held_()[0]; const Value t_112482 = c.fn->held_()[1];  Value p2_112486 = c[0]; 
return ({ const Value t279257 = E2_112480; ({ const Value t279258[] = {p2_112486, t_112482}; invoke(t279257, NM(942), SITE(185308), t279258, uint32_t(2)); }); });
}
// FACE3 176197
Value w21318(const Call& c) { (void)c;     Value f3_112504 = c[0]; 
double n3_112505 = (0.115 + ((0.035 * (num(get(f3_112504, NM(716), SITE(185321))) - 1.0)) * 4.0)); double b_112506 = (truthy(get(f3_112504, NM(202), SITE(185322))) ? 0.37 : 0.39); Value s2_112507 = get(f3_112504, NM(1173), SITE(185323)); double j_112508 = (truthy(get(f3_112504, NM(166), SITE(185325))) ? (0.05 * num(get(f3_112504, NM(166), SITE(185324)))) : 0.0);
return glue({TX(17731), Value((b_112506 + 0.01)), TX(1740), Value(b_112506), TX(17732), Value((b_112506 - 0.045)), TX(17733), Value((b_112506 - 0.02)), TX(17734), Value((b_112506 + (n3_112505 * 0.55))), TX(17735), Value((b_112506 + n3_112505)), TX(231), Value(((-0.115) - (0.025 * num(s2_112507)))), TX(462), Value(((b_112506 + n3_112505) + 0.005)), TX(231), Value(((-0.16) - (0.02 * num(s2_112507)))), TX(231), Value((b_112506 + 0.015)), TX(231), Value(((-0.165) - (0.008 * num(s2_112507)))), TX(462), Value((b_112506 + 0.028)), TX(17736), Value(((b_112506 + 0.042) - (0.02 * num(s2_112507)))), TX(17737), Value((b_112506 + 0.02)), TX(17738), Value((b_112506 - 0.002)), TX(17739), Value(((b_112506 + 0.04) - (0.016 * num(s2_112507)))), TX(17740), Value(((b_112506 + 0.02) - (0.015 * num(s2_112507)))), TX(17741), Value((b_112506 - 0.025)), TX(17742), Value((b_112506 - 0.008)), TX(17743), Value((b_112506 + 0.03)), TX(17744), Value((b_112506 - 0.03)), TX(231), Value(((-0.5) - (0.01 * num(s2_112507)))), TX(17745), Value(((-0.54) - j_112508)), TX(17746), Value((((-0.485) - j_112508) - (0.03 * num(s2_112507)))), TX(462), Value((0.09 + (0.03 * num(s2_112507)))), TX(231), Value(((-0.5) - j_112508)), TX(231), Value((0.12 + (0.02 * num(s2_112507)))), TX(17747)});
}
// function 176934
Value w21410(const Call& c) { (void)c;   const Value q2_112827 = c.fn->held_()[0];  Value p3_112838 = c[0]; 
return ({ const Value t280052 = p3_112838; ({ const Value t280053[] = {({ const Value t280057 = ({ Value t280055; t280055 = ({ const Value t280056 = get(q2_112827, NM(994), SITE(185694)); if (t280056.none()) goto L280054; get(t280056, NM(141), SITE(185695)); }); L280054: t280055; }); !t280057.none() ? t280057 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(872), {({ const Value t280061 = ({ Value t280059; t280059 = ({ const Value t280060 = get(q2_112827, NM(994), SITE(185696)); if (t280060.none()) goto L280058; get(t280060, NM(1160), SITE(185697)); }); L280058: t280059; }); !t280061.none() ? t280061 : Value(0.0); }), Value(2.0)})}; invoke(t280052, NM(1072), SITE(185698), t280053, uint32_t(5)); }); });
}
// tape 176943
Value w21412(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280066[] = {Value(1.7), Value(0.1), Value(function(w21413, "", 4, {}, 2)), made(SHAPE(2860), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5966, undefined, t280066, uint32_t(4)); });
}
// bus 177137
Value w21450(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4470), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4470), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4660), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21451, "back", 3, {}, 2)), Value(function(w21455, "live", 3, {}, 2)), Value(function(w21456, "over", 1, {}, 2))});
}
// hughnear 177981
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113330 = c[0]; 
return ({ const Value t281502[] = {Value(1.8), Value(0.0), Value(function(w21594, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4471), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21595, "live", 3, {}, 2)), Value(function(w21599, "over", 1, {}, 2))})}; call(G.FLAT3_5966, undefined, t281502, uint32_t(4)); });
}
// function 178429
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p_113632 = c[0]; Value w_113633 = c[1]; Value h4_113634 = c[2]; 
(void)({ const Value t282227[] = {p_113632, w_113633, h4_113634, TX(18246)}; call(G.boards10_5978, undefined, t282227, uint32_t(4)); });
return undefined;
}
// put 178604
Value w21729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113747 = c[0]; 
if (({ Value t282467 = ({ Value t282465; t282465 = ({ const Value t282466 = get(self, NM(248), SITE(186782)); if (t282466.none()) goto L282464; get(t282466, NM(214), SITE(186783)); }); L282464: t282465; }); equal(t282467, get(d_113747, NM(214), SITE(186784))); })) {
return undefined;
}
(void)({ const Value t282468 = d_113747; set(self, NM(248), t282468, SITE(186785)); t282468; });
(void)({ const Value t282469 = get(d_113747, NM(7), SITE(186786)); set(self, NM(329), t282469, SITE(186787)); t282469; });
(void)({ const Value t282470 = get(d_113747, NM(994), SITE(186788)); set(self, NM(994), t282470, SITE(186789)); t282470; });
(void)({ const Value t282471 = get(d_113747, NM(586), SITE(186790)); set(self, NM(586), t282471, SITE(186791)); t282471; });
(void)({ const Value t282472 = null; set(self, NM(1063), t282472, SITE(186792)); t282472; });
(void)({ const double t282473 = 0.0; set(self, NM(4143), Value(t282473), SITE(186793)); t282473; });
(void)({ const Value t282474 = get(self, NM(113), SITE(186794)); ({ const Value t282475[] = {TX(51), ({ const Value t282476 = get(d_113747, NM(39), SITE(186795)); truthy(t282476) ? t282476 : TX(2); })}; invoke(t282474, NM(81), SITE(186796), t282475, uint32_t(2)); }); });
(void)({ const Value t282477 = self; ({ const Value t282478[] = {get(d_113747, NM(2490), SITE(186797))}; invoke(t282477, NM(2490), SITE(186798), t282478, uint32_t(1)); }); });
return undefined;
}
// function 179192
Value w21820(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113929 = c[0]; 
return Value(equal(get(l_113929, NM(50), SITE(187662)), Value(id_113924)));
}
// facts 179499
Value w21873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114047 = c[0]; 
return glue({TX(18404), ({ const Value t283813 = ({ const Value t283811 = l_114047; ({ const Value t283812[] = {Value(function(w21874, "", 1, {}, 2))}; invoke(t283811, NM(16), SITE(188250), t283812, uint32_t(1)); }); }); ({ const Value t283814[] = {TX(2)}; invoke(t283813, NM(17), SITE(188251), t283814, uint32_t(1)); }); }), TX(2767)});
}
// function 179649
Value w21950(const Call& c) { (void)c;   const Value main_114225 = c.fn->held_()[0];  Value c2_114227 = c[0]; 
return Value(!equal(c2_114227, main_114225));
}
// set 179734
Value w21986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114287 = c[0]; 
(void)({ const Value t284658 = get(self, NM(188), SITE(189091)); ({ const Value t284659[] = {o_114287}; invoke(t284658, NM(200), SITE(189092), t284659, uint32_t(1)); }); });
return undefined;
}
// bestKey 179910
Value w22012(const Call& c) { Globals& G = *now_; (void)c;     Value i_114338 = c[0]; Value t284789 = c[1]; if (t284789.undef()) t284789 = TX(18609); Value list5_114339 = t284789; 
Value m3_114340 = lengthOf(({ const Value t284790[] = {get(G.S36_6039, NM(449), SITE(189209)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t284790, uint32_t(2)); }), SITE(189210));
return ({ Value t284794 = ({ Value t284793 = ({ Value t284791 = add(list5_114339, i_114338); add(t284791, (equal(get(G.S36_6039, NM(1374), SITE(189212)), Value(2.0)) ? TX(2) : add(TX(2873), get(G.S36_6039, NM(1374), SITE(189211))))); }); add(t284793, ((equal(get(G.S36_6039, NM(449), SITE(189214)), Value(2.0)) && !truthy(m3_114340)) ? TX(2) : ({ Value t284792 = add(TX(18610), get(G.S36_6039, NM(449), SITE(189213))); add(t284792, (truthy(m3_114340) ? TX(328) : TX(2))); }))); }); add(t284794, call(G.under13_6043, undefined, nullptr, uint32_t(0))); });
}
// togLights 181023
Value w22121(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6163, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t285572 = G.lamps2_6162; ({ const bool t285571 = !truthy(get(G.lamps2_6162, NM(479), SITE(189952))); set(t285572, NM(2384), Value(t285571), SITE(189953)); t285571; }); });
(void)({ Value t285574 = G.lamps2_6162; ({ const double t285573 = num(get(G.lamps2_6162, NM(2384), SITE(189954))); set(t285574, NM(479), Value(t285573), SITE(189955)); t285573; }); });
(void)({ Value t285577 = G.lamps2_6162; ({ const bool t285576 = ({ Value t285575 = get(G.lamps2_6162, NM(2384), SITE(189956)); equal(t285575, get(G.lamps2_6162, NM(224), SITE(189957))); }); set(t285577, NM(1409), Value(t285576), SITE(189958)); t285576; }); });
(void)({ const Value t285578[] = {Value(15.0)}; call(G.buzz_6077, undefined, t285578, uint32_t(1)); });
(void)({ const Value t285579[] = {(truthy(get(G.lamps2_6162, NM(2384), SITE(189959))) ? TX(18695) : TX(18696)), TX(2), Value(1200.0)}; call(G.say4_7562, undefined, t285579, uint32_t(3)); });
return undefined;
}
// function 181696
Value w22275(const Call& c) { (void)c;   const Value k_114670 = c.fn->held_()[0];  Value q2_114671 = c[0]; 
return Value(equal(element(q2_114671, 0.0), k_114670));
}
// function 181911
Value w22362(const Call& c) { (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114773 = c[0]; 
return ({ const Value t286791 = second4_114769; ({ const Value t286792[] = {get(e_114773, NM(2425), SITE(191033))}; invoke(t286791, NM(528), SITE(191034), t286792, uint32_t(1)); }); });
}
// level 182412
Value w22415(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(449), SITE(191298));
}
// shift 182412
Value w22417(const Call& c) { Globals& G = *now_; (void)c;     Value v_114823 = c[0]; 
(void)({ const Value t287110 = v_114823; set(G.S36_6039, NM(2434), t287110, SITE(191325)); t287110; });
(void)({ const Value t287111 = G.store4_4778; ({ const Value t287112[] = {TX(4897), v_114823}; invoke(t287111, NM(200), SITE(191326), t287112, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
return undefined;
}
// function 182568
Value w22472(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6175, undefined, nullptr, uint32_t(0));
}
// function 182664
Value w22504(const Call& c) { (void)c;     Value b_114881 = c[0]; 
return get(get(b_114881, NM(80), SITE(191515)), NM(1062), SITE(191516));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f29, "tunnelwall.js:20 fittings"},
{(const void*)w190, "waterface.js:22 function"},
{(const void*)w364, "road.js:142 function"},
{(const void*)w531, "bodylight.js:19 function"},
{(const void*)w685, "carart.js:1479 function"},
{(const void*)w709, "roadcars.js:75 function"},
{(const void*)f765, "figure.js:147 foot8"},
{(const void*)w923, "fauna.js:196 function"},
{(const void*)f979, "roadbeasts.js:47 leg3"},
{(const void*)f990, "roadside.js:18 mirrorRow"},
{(const void*)f999, "roadyard.js:53 fixed"},
{(const void*)w1023, "stationroom.js:83 function"},
{(const void*)w1032, "stationroom.js:99 function"},
{(const void*)f1054, "roadstop.js:14 shopBack"}, {(const void*)w1054, "roadstop.js:14 shopBack"},
{(const void*)f1097, "roadstop.js:193 tint4"}, {(const void*)w1097, "roadstop.js:193 tint4"},
{(const void*)w1114, "restplace.js:41 function"},
{(const void*)w1123, "restplace.js:44 function"},
{(const void*)g1162, "stationlocal.js:54 function"}, {(const void*)w1162, "stationlocal.js:54 function"},
{(const void*)g1190, "stationlocal.js:70 function"}, {(const void*)w1190, "stationlocal.js:70 function"},
{(const void*)w1236, "stationlocal.js:98 function"},
{(const void*)g1257, "stationlocal.js:114 function"}, {(const void*)w1257, "stationlocal.js:114 function"},
{(const void*)w1305, "stationlocal.js:139 function"},
{(const void*)g1357, "stationwild.js:12 function"}, {(const void*)w1357, "stationwild.js:12 function"},
{(const void*)g1440, "stationwild.js:52 function"}, {(const void*)w1440, "stationwild.js:52 function"},
{(const void*)w1474, "stationwild.js:60 function"},
{(const void*)g1516, "stationrest.js:50 function"}, {(const void*)w1516, "stationrest.js:50 function"},
{(const void*)w1615, "stationmoonrest.js:38 function"},
{(const void*)f1745, "stationlife.js:234 shadow"},
{(const void*)f1818, "clouds.js:189 level2"},
{(const void*)w1901, "roadcut.js:30 function"},
{(const void*)f1904, "roadcut.js:35 at15"},
{(const void*)w1923, "groundwork.js:19 function"},
{(const void*)f2021, "roadpaint.js:88 grass3"}, {(const void*)w2021, "roadpaint.js:88 grass3"},
{(const void*)f2084, "roadview.js:246 deg"}, {(const void*)w2084, "roadview.js:246 deg"},
{(const void*)w2109, "roadview.js:367 function"},
{(const void*)w2166, "roadview.js:444 function"},
{(const void*)f2236, "roadview.js:570 little_"},
{(const void*)f2399, "roadview.js:217 go4"},
{(const void*)f2442, "roadview.js:328 part_"},
{(const void*)f2551, "nevadaview.js:77 tint4"},
{(const void*)w2681, "nevadaland.js:169 function"},
{(const void*)f2796, "africaview.js:115 over9"}, {(const void*)w2796, "africaview.js:115 over9"},
{(const void*)w2870, "asiaview.js:118 function"},
{(const void*)f3187, "moontown.js:149 flyers"},
{(const void*)f3288, "mooncity.js:131 welders"}, {(const void*)w3288, "mooncity.js:131 welders"},
{(const void*)f3427, "moonlockview.js:88 locks"},
{(const void*)f3584, "japantokyo.js:71 redtower"},
{(const void*)w3657, "japantokyo.js:193 function"},
{(const void*)w3675, "japantokyo.js:222 function"},
{(const void*)f3728, "japansights.js:46 stationfront"}, {(const void*)w3728, "japansights.js:46 stationfront"},
{(const void*)w3764, "japanplaces.js:11 function"},
{(const void*)w3803, "coarse.js:22 function"},
{(const void*)w3814, "coarse.js:47 function"},
{(const void*)f3920, "earth.js:41 one9"},
{(const void*)w3947, "earth.js:74 function"},
{(const void*)f4062, "portal.js:34 Q6"},
{(const void*)f4073, "portal.js:54 f3"},
{(const void*)w4097, "borewall.js:39 function"},
{(const void*)w4145, "sites.js:315 function"},
{(const void*)w4180, "mend.js:12 strips"},
{(const void*)w4181, "mend.js:12 marks"},
{(const void*)f4184, "mend.js:15 put7"},
{(const void*)f4198, "mend.js:22 line9"},
{(const void*)w4204, "mend.js:26 function"},
{(const void*)f4313, "form3.js:144 uv"}, {(const void*)w4313, "form3.js:144 uv"},
{(const void*)w4322, "form3.js:152 function"},
{(const void*)w4405, "form3.js:203 function"},
{(const void*)w4514, "meet.js:10 list"},
{(const void*)f4543, "meet.js:35 h4"},
{(const void*)w4559, "meet.js:99 paint"},
{(const void*)f4573, "meet.js:126 chute"}, {(const void*)w4573, "meet.js:126 chute"},
{(const void*)f4764, "solid.js:53 thin2"},
{(const void*)f5273, "builder.js:98 ev"},
{(const void*)w5312, "story.js:535 run9"},
{(const void*)w5314, "story.js:537 function"},
{(const void*)f5327, "career.js:73 useCars"},
{(const void*)f5346, "career.js:256 on13"},
{(const void*)f5354, "career.js:288 standings"},
{(const void*)w5381, "career.js:369 function"},
{(const void*)w5387, "career.js:390 function"},
{(const void*)w5398, "career.js:421 function"},
{(const void*)w5459, "career.js:719 function"},
{(const void*)w5538, "career.js:923 function"},
{(const void*)w5551, "career.js:924 function"},
{(const void*)w5634, "shoprudy.js:39 function"},
{(const void*)w5649, "shoprudy.js:50 function"},
{(const void*)w5727, "shopollie.js:62 function"},
{(const void*)w5741, "shopollie.js:69 function"},
{(const void*)f5786, "shopollie.js:152 engine2"}, {(const void*)w5786, "shopollie.js:152 engine2"},
{(const void*)f5917, "shopshed.js:22 diesel"},
{(const void*)w5919, "shopshed.js:26 function"},
{(const void*)w6001, "shopshed.js:219 function"},
{(const void*)w6042, "shopshed.js:263 function"},
{(const void*)w6098, "shoppaint.js:31 view"},
{(const void*)w6107, "shoppaint.js:44 view"},
{(const void*)w6135, "shopacts.js:39 function"},
{(const void*)w6159, "shopacts.js:65 at"},
{(const void*)f6226, "shoplife.js:77 idle4"},
{(const void*)f6229, "shopvoice.js:21 at15"},
{(const void*)w6301, "shopbig.js:34 function"},
{(const void*)w6343, "storynear.js:69 function"},
{(const void*)w6361, "storyart.js:152 over"},
{(const void*)f6369, "main.js:37 moveTo"},
{(const void*)w6393, "main.js:122 say4"},
{(const void*)f6419, "main.js:464 openSheet"}, {(const void*)w6419, "main.js:464 openSheet"},
{(const void*)f6432, "main.js:520 sitIn"},
{(const void*)w6461, "main.js:716 moved"},
{(const void*)w6545, "draw.js:128 function"},
{(const void*)w6594, "draw.js:233 flanks"},
{(const void*)f6725, "dials2.js:100 Q6"},
{(const void*)w6917, "dials.js:95 crackle"},
{(const void*)w6940, "dials.js:136 text"},
{(const void*)w6951, "dials.js:145 lin"},
{(const void*)w7037, "dials.js:339 wing"},
{(const void*)w7038, "dials.js:340 live"},
{(const void*)w7146, "dials.js:504 small"},
{(const void*)w7337, "report.js:20 function"},
{(const void*)w7363, "beat.js:6 at"},
{(const void*)w7507, "trains.js:7 n"},
{(const void*)w7513, "puff.js:11 vent"},
{(const void*)w7529, "many.js:27 function"},
{(const void*)w7554, "form.js:22 row"},
{(const void*)w7565, "form.js:42 closePath"},
{(const void*)w7632, "germanyview.js:81 river"},
{(const void*)w7636, "germanyview.js:86 VINES"},
{(const void*)w7773, "pumproofs.js:33 bandsOf"},
{(const void*)w7775, "pumproofs.js:35 accentOf"},
{(const void*)w7776, "pumproofs.js:36 capColour"},
{(const void*)w7780, "pumproofs.js:39 function"},
{(const void*)w7865, "alpsview.js:33 hut"},
{(const void*)f7895, "alpsview.js:63 row7"},
{(const void*)w7952, "alpsview.js:149 wedding"},
{(const void*)w7991, "germanysights.js:26 furnace"},
{(const void*)w8023, "germanysights.js:97 function"},
{(const void*)w8215, "germanylittles.js:71 farmshop"},
{(const void*)w8301, "loads.js:12 again2"},
{(const void*)w8499, "roadcars.js:86 bags"},
{(const void*)w8661, "roadroom.js:21 lag"},
{(const void*)w8765, "traffic.js:30 who"},
{(const void*)w8822, "traffic.js:246 clear"},
{(const void*)w8996, "wildkin.js:90 spines"},
{(const void*)w9012, "roadbeasts.js:31 function"},
{(const void*)w9024, "roadside.js:13 paved"},
{(const void*)w9064, "roadside.js:92 bays"},
{(const void*)w9076, "roadyard.js:14 verge"},
{(const void*)w9103, "stationroom.js:7 hash2"},
{(const void*)w9136, "stationkinds.js:19 lit4"},
{(const void*)w9290, "stationlocal.js:38 function"},
{(const void*)g9377, "stationplays.js:110 function"}, {(const void*)w9377, "stationplays.js:110 function"},
{(const void*)g9440, "stationlife.js:55 home"}, {(const void*)w9440, "stationlife.js:55 home"},
{(const void*)w9807, "roadage.js:53 function"},
{(const void*)w9832, "roadage.js:81 function"},
{(const void*)w9848, "roadage.js:97 pit3"},
{(const void*)f9852, "roadage.js:99 shore6"},
{(const void*)w9870, "roadage.js:130 h4"},
{(const void*)w9916, "cloudpaint.js:19 fb"},
{(const void*)w10011, "weather.js:67 put"},
{(const void*)w10425, "light.js:18 rgb5"},
{(const void*)f10505, "roadview.js:135 at15"},
{(const void*)w10563, "alpssights.js:35 lakeferry"},
{(const void*)w10630, "alpsvillage.js:18 function"},
{(const void*)f10653, "alpsvillage.js:69 P15"},
{(const void*)w10663, "alpsvillage.js:83 snow"},
{(const void*)w10689, "alpsland.js:29 function"},
{(const void*)w10800, "alps.js:4 day3"},
{(const void*)w10875, "nevadaview.js:60 trailerRibs"},
{(const void*)w10969, "nevadaview.js:289 patrol"},
{(const void*)w11106, "nevadathird.js:4 day5"},
{(const void*)w11143, "nevadasights.js:23 shed"},
{(const void*)w11146, "nevadasights.js:29 function"},
{(const void*)f11238, "nevadasights.js:133 wob"},
{(const void*)w11290, "nevadalittles.js:23 flock"},
{(const void*)w11367, "nevadalittles.js:126 bearbin"},
{(const void*)w11408, "nevadalittles.js:172 ditchkids"},
{(const void*)w11421, "nevadalittles.js:190 blowntire"},
{(const void*)w11463, "nevadacity.js:82 oldtower"},
{(const void*)f11476, "nevadacity.js:110 h4"},
{(const void*)w11486, "nevadacity.js:146 function"},
{(const void*)w11507, "africaplants.js:3 function"},
{(const void*)w11509, "africaplants.js:4 stick2"},
{(const void*)w11608, "africalittles.js:37 buffalos"},
{(const void*)w11633, "africalittles.js:53 tortoises"},
{(const void*)w11704, "africaview.js:24 kraal"},
{(const void*)w11736, "africaview.js:52 mokoro"},
{(const void*)w11797, "stalls.js:18 function"},
{(const void*)w11831, "africamarket.js:17 cloth"},
{(const void*)w11967, "asiaview.js:203 boat"},
{(const void*)w12015, "asiaview.js:305 stool"},
{(const void*)w12221, "africaplaces.js:128 ringlight"},
{(const void*)w12326, "africa.js:14 plain4"},
{(const void*)w12543, "floridaview.js:57 function"},
{(const void*)w12563, "floridaview.js:154 bannerplane"},
{(const void*)f12785, "floridaplaces.js:197 ring7"},
{(const void*)w12830, "floridaplaces.js:238 function"},
{(const void*)w13029, "moonstamp.js:12 on"},
{(const void*)f13051, "moonstamp.js:56 r"},
{(const void*)w13092, "moontown.js:30 old"},
{(const void*)w13129, "moontown.js:72 flight2"},
{(const void*)w13142, "moontown.js:89 clock"},
{(const void*)w13144, "moontown.js:91 busker"},
{(const void*)w13196, "mooncity.js:16 may"},
{(const void*)w13213, "mooncity.js:123 look"},
{(const void*)w13220, "mooncity.js:127 PY"},
{(const void*)w13269, "moonlockview.js:22 gauge"},
{(const void*)w13336, "moonstation.js:6 pickOf2"},
{(const void*)w13360, "moonrest.js:7 glowAt"},
{(const void*)w13376, "dreamview.js:15 hx6"},
{(const void*)w13601, "japantokyo.js:233 setHall"},
{(const void*)w13624, "japansights.js:23 function"},
{(const void*)w13667, "japanplaces.js:52 swanboats"},
{(const void*)w13717, "japanroad.js:12 band3"},
{(const void*)w13889, "japan.js:10 plain7"},
{(const void*)w13962, "stamps.js:24 function"},
{(const void*)w14019, "bridges.js:8 function"},
{(const void*)f14148, "rails.js:69 place9"},
{(const void*)w14160, "rails.js:78 lamp8"},
{(const void*)w14264, "sites.js:135 cones"},
{(const void*)w14275, "sites.js:142 drums"},
{(const void*)w14383, "backs.js:12 japan"},
{(const void*)w14390, "close.js:14 grass"},
{(const void*)f14529, "moon.js:120 Q6"},
{(const void*)w14711, "form3.js:73 lean2"},
{(const void*)w14787, "loose.js:27 wallAt"},
{(const void*)w14836, "wetland.js:6 ditch"},
{(const void*)f14945, "scene.js:180 stopAt"},
{(const void*)w14972, "scene.js:198 function"},
{(const void*)w15096, "scene.js:325 crowned"},
{(const void*)w15164, "scene.js:415 at15"},
{(const void*)w15218, "sky.js:71 function"},
{(const void*)w15279, "traffic.js:9 function"},
{(const void*)w15343, "traffic.js:143 over"},
{(const void*)w15420, "traffic.js:288 back"},
{(const void*)w15495, "traffic.js:430 nose"},
{(const void*)w15578, "traffic.js:579 first"},
{(const void*)w15605, "traffic.js:627 moonrig"},
{(const void*)w15634, "traffic.js:659 nose"},
{(const void*)w15636, "traffic.js:664 back"},
{(const void*)w15664, "eight.js:13 function"},
{(const void*)w15709, "eight.js:449 rear"},
{(const void*)w15751, "young.js:16 secOf"},
{(const void*)w15811, "young.js:474 bonnet"},
{(const void*)w15837, "young.js:684 draw"},
{(const void*)w15844, "young.js:738 front"},
{(const void*)w15861, "street.js:48 vent4"},
{(const void*)f15891, "street.js:318 p"},
{(const void*)f16016, "cars3.js:70 q2"},
{(const void*)w16022, "cars3.js:125 front"},
{(const void*)w16049, "cars3.js:379 dash"},
{(const void*)w16118, "groupc.js:55 bonnet"},
{(const void*)w16135, "hoods.js:9 gap2"},
{(const void*)w16152, "hoods.js:34 draw"},
{(const void*)w16221, "out.js:6 function"},
{(const void*)w16344, "ride.js:1 able"},
{(const void*)w16532, "view.js:5 sc0"},
{(const void*)w16539, "view.js:11 soil_"},
{(const void*)w16610, "view.js:116 lights"},
{(const void*)w16702, "young.js:39 door"},
{(const void*)w16776, "cars2.js:57 door"},
{(const void*)w16889, "scene.js:133 crossed"},
{(const void*)w16923, "scene.js:250 run5"},
{(const void*)w16978, "scene.js:412 step"},
{(const void*)w16980, "scene.js:424 rest"},
{(const void*)w16993, "scene.js:520 laid"},
{(const void*)w17000, "scene.js:548 sail"},
{(const void*)w17013, "scene.js:601 panelled"},
{(const void*)w17124, "ride.js:51 function"},
{(const void*)w17244, "garage.js:33 show4"},
{(const void*)w17258, "garage.js:46 function"},
{(const void*)w17266, "garage.js:63 function"},
{(const void*)w17273, "garage.js:71 done2"},
{(const void*)w17431, "surroundlife.js:29 function"},
{(const void*)w17464, "surroundlife.js:64 function"},
{(const void*)w17779, "surround.js:166 function"},
{(const void*)w17791, "surround.js:186 wave"},
{(const void*)w17810, "surround.js:222 function"},
{(const void*)w17963, "station.js:224 airs"},
{(const void*)w18019, "announcer.js:47 function"},
{(const void*)w18021, "announcer.js:48 function"},
{(const void*)w18095, "announcer.js:113 function"},
{(const void*)w18115, "stage.js:22 X"},
{(const void*)w18122, "stage.js:35 function"},
{(const void*)f18166, "stage.js:143 tube7"},
{(const void*)w18385, "tour.js:68 function"},
{(const void*)w18470, "tour.js:241 function"},
{(const void*)w18533, "hello.js:36 loop2"},
{(const void*)w18537, "hello.js:41 function"},
{(const void*)w18552, "hello.js:57 fill"},
{(const void*)w18615, "rumble.js:38 send"},
{(const void*)w18755, "story.js:261 none"},
{(const void*)w18768, "story.js:278 then"},
{(const void*)w18813, "story.js:353 tease"},
{(const void*)w18822, "story.js:367 lines"},
{(const void*)w19011, "career.js:274 person5"},
{(const void*)w19207, "career.js:565 work"},
{(const void*)w19326, "career.js:895 function"},
{(const void*)w19339, "career.js:920 refsOf"},
{(const void*)w19438, "career.js:1020 function"},
{(const void*)w19470, "career.js:1044 function"},
{(const void*)w19475, "career.js:1047 table"},
{(const void*)w19528, "careerrun.js:53 restore"},
{(const void*)w19537, "careerrun.js:76 count"},
{(const void*)w19660, "shopmarta.js:38 function"},
{(const void*)w19692, "shopway.js:25 end"},
{(const void*)w19779, "shopollie.js:85 function"},
{(const void*)f19790, "shopollie.js:102 hand7"},
{(const void*)w19825, "shopollie.js:121 state"},
{(const void*)w19860, "shopollie.js:181 at"},
{(const void*)w19903, "shophome.js:1 OWNED"},
{(const void*)w20063, "shophome.js:122 at"},
{(const void*)w20173, "shopshed.js:85 function"},
{(const void*)f20251, "shoppaint.js:22 z"},
{(const void*)w20253, "shoppaint.js:23 function"},
{(const void*)w20333, "shoplife.js:31 at"},
{(const void*)w20444, "shopsound.js:5 lim8"},
{(const void*)w20494, "shop.js:19 enter"},
{(const void*)w20569, "shop.js:93 function"},
{(const void*)w20604, "shopview.js:18 hold"},
{(const void*)w20653, "shopdeal.js:39 carton"},
{(const void*)w20681, "shopdeal.js:81 pushed2"},
{(const void*)w20696, "shopdeal.js:109 dataOf"},
{(const void*)w20716, "shopbig.js:60 at"},
{(const void*)w20745, "shopfilm.js:43 car"},
{(const void*)w20836, "firstplaces.js:126 function"},
{(const void*)w20839, "firstplaces.js:142 box"},
{(const void*)w20863, "firstevening.js:29 curve5"},
{(const void*)w20894, "firstevening.js:77 function"},
{(const void*)w20980, "tin.js:16 function"},
{(const void*)w20997, "tin.js:51 function"},
{(const void*)w21014, "tin.js:85 photo"},
{(const void*)w21062, "lastweek.js:55 function"},
{(const void*)w21217, "weekcard.js:145 box"},
{(const void*)w21236, "weekcard.js:155 film"},
{(const void*)w21277, "weekcard.js:182 function"},
{(const void*)w21313, "weekcard.js:214 function"},
{(const void*)w21318, "storynear.js:26 FACE3"},
{(const void*)w21410, "storyart.js:93 function"},
{(const void*)w21412, "storyart.js:94 tape"},
{(const void*)w21450, "storyart.js:112 bus"},
{(const void*)w21593, "storyart.js:188 hughnear"},
{(const void*)w21690, "storyart.js:219 function"},
{(const void*)w21729, "storyart.js:245 put"},
{(const void*)w21820, "careerview.js:92 function"},
{(const void*)w21873, "careerview.js:165 facts"},
{(const void*)w21950, "careerview.js:250 function"},
{(const void*)w21986, "storyvoice.js:16 set"},
{(const void*)w22012, "main.js:41 bestKey"},
{(const void*)w22121, "main.js:274 togLights"},
{(const void*)w22275, "main.js:403 function"},
{(const void*)w22362, "main.js:461 function"},
{(const void*)w22415, "main.js:529 level"},
{(const void*)w22417, "main.js:529 shift"},
{(const void*)w22472, "main.js:552 function"},
{(const void*)w22504, "main.js:559 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
