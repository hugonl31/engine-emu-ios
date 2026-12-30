#include "game.hpp"
// poly2 9406
Value f53(Value p_7370, Value col_7371, Value L3_7348) { 
return ({ const Value t530 = L3_7348; ({ const Value t531[] = {listed({Value(2.0), p_7370, Value(0.0), col_7371})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
}
// P14 10059
Value f96(double a2_7685, double b_7686, Value x_7673, double ax2_7678, double w_7677, Box* nx_7680, double z_7676, Value y_7674, double ay2_7679, Box* ny_7681) { 
return listed({({ Value t952 = add(x_7673, Value(((ax2_7678 * a2_7685) * w_7677))); add(t952, Value(((num(nx_7680->v) * b_7686) * z_7676))); }), ({ Value t953 = add(y_7674, Value(((ay2_7679 * a2_7685) * w_7677))); add(t953, Value(((num(ny_7681->v) * b_7686) * z_7676))); })});
}
// put6 10620
Value f155(Value l_8119, Value q2_8120, double al_8121, Value c2_7915, Value X_7926, Value a2_8099, double T5_8107, Value Y_7927, Value b_8100, Value css12_7916, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921, double y_7923) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8119; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8121 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7915; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8119); t1518.next();) { Value p_8122 = t1518.now();
{ double e_8123 = 0.0;
for (; ({ double t1520 = e_8123; less(Value(t1520), lengthOf(p_8122, SITE(955)), 0); }); (e_8123 = (e_8123 + 1.0))) {
(void)({ const Value t1521 = c2_7915; const Value t1522 = element(t1521, (truthy(e_8123) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921); add(t1524, Value((num(element(element(p_8122, e_8123), 0.0)) * T5_8107))); }), Value(({ double t1525 = f128(b_8100, y_7923, m3_7920); (t1525 - (num(element(element(p_8122, e_8123), 1.0)) * T5_8107)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8120, Value(al_8121)}; call(css12_7916, undefined, t1526, uint32_t(2)); }); set(c2_7915, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7915; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// function 12482
Value w217(const Call& c) { (void)c;   const Value z_8698 = c.fn->held_()[0]; const Value G16_8700 = c.fn->held_()[1]; const Value g_8699 = c.fn->held_()[2];  Value q2_8722 = c[0]; 
return Value((equal(get(q2_8722, NM(108), SITE(1737)), z_8698) && equal(Value(std::floor((num(get(q2_8722, NM(77), SITE(1738))) / num(G16_8700)))), g_8699)));
}
// P14 13985
Value f243(double t_8957, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946) { 
return listed({add(X_8940, Value((((d_8943 * W8_8945) * t_8957) * num(m3_8939)))), Value((num(y_8941) - ((9.0 + (H6_8946 * Jpow(t_8957, 1.15))) * num(m3_8939))))});
}
// function 19377
Value w352(const Call& c) { (void)c;   const Value out10_9495 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1]; const Value zones_9543 = c.fn->held_()[2];  Value q2_9756 = c[0]; Value i_9757 = c[1]; 
if ((equal(get(q2_9756, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9756, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9756, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9495, NM(463), SITE(3089)); element(t4944, add(i_9757, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9492; }), 80.0, zones_9543); });
}
return undefined;
}
// bag 25674
Value w579(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value o_10982 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ double t7868 = (num(x_10984) - 0.11); double t7869 = (num(y_10985) - 0.3); f555(Value(t7868), Value(t7869), 0.24, 0.26, ({ const Value t7866[] = {({ const Value t7867 = get(o_10982, NM(146), SITE(5326)); truthy(t7867) ? t7867 : TX(362); })}; call(tint4_10976, undefined, t7866, uint32_t(1)); }), undefined, area5_10979); });
(void)f556(listed({listed({Value((num(x_10984) - 0.05)), Value((num(y_10985) - 0.04))}), listed({x_10984, add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.06)), Value((num(y_10985) - 0.04))})}), 0.015, undefined, line8_10977, c2_10973, w_10974);
return undefined;
}
// harp 25858
Value w628(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1]; const Value area5_10979 = c.fn->held_()[2];   
return ({ Value t8077 = add(element(S37_10981, 0.0), Value(0.12)); Value t8078 = add(element(S37_10981, 1.0), Value(0.13)); f555(t8077, t8078, 0.06, 0.045, ({ const Value t8076[] = {TX(385)}; call(tint4_10976, undefined, t8076, uint32_t(1)); }), undefined, area5_10979); });
}
// baby 25908
Value w643(const Call& c) { (void)c;   const Value bone2_10978 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4]; const Value disc_10980 = c.fn->held_()[5];   
(void)({ const Value t8148[] = {listed({listed({Value((num(x_10984) - 0.1)), add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.14)), add(y_10985, Value(0.08))})}), Value(0.13), ({ const Value t8149[] = {({ const Value t8150 = get(o_10982, NM(149), SITE(5355)); truthy(t8150) ? t8150 : TX(431); })}; call(tint4_10976, undefined, t8149, uint32_t(1)); })}; call(bone2_10978, undefined, t8148, uint32_t(3)); });
(void)({ const Value t8151[] = {add(x_10984, Value(0.2)), add(y_10985, Value(0.13)), Value(0.075), ({ const Value t8152[] = {({ const Value t8153 = get(o_10982, NM(133), SITE(5356)); truthy(t8153) ? t8153 : TX(432); })}; call(tint4_10976, undefined, t8152, uint32_t(1)); })}; call(disc_10980, undefined, t8151, uint32_t(4)); });
return undefined;
}
// leg3 26286
Value f656(Value l_11192, Box* c2_11065) { 
(void)({ Value t8634 = c2_11065->v; Value t8635 = get(l_11192, NM(221), SITE(5602)); f652(t8634, t8635, get(l_11192, NM(4), SITE(5603))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11065)); }
// ear 26342
Value f660(Value e_11206, bool far7_11207, Value sg_11208, Value base11_11209, Value hcol_11091, double flick22_11101, double flick3_11100, Value face4_11139, Value ha_11133, bool step4_11079, double ph_11105, Value eat_11104, Box* c2_11065, bool near13_11081, Value al_11103, Value line8_11084, double lw_11083, double hs_11130) { Globals& G = *now_; if (missing(sg_11208)) sg_11208 = Value(1.0); if (missing(base11_11209)) base11_11209 = hcol_11091; 
const Value t8693 = listOf(e_11206); Value X_11210 = element(t8693, 0.0); Value Y_11211 = element(t8693, 1.0); Value l_11212 = element(t8693, 2.0); Value w_11213 = element(t8693, 3.0); Value a2_11214 = element(t8693, 4.0); Value t_11215 = element(t8693, 5.0);
(void)(a2_11214 = ({ Value t8698 = a2_11214; add(t8698, Value(({ double t8697 = ({ double t8696 = (((far7_11207 ? (-0.22) : 0.0) + ((far7_11207 ? flick22_11101 : flick3_11100) * 0.5)) - (((!equal(t_11215, TX(468)) && !equal(t_11215, TX(469))) && !truthy(face4_11139)) ? (num(ha_11133) * 0.8) : 0.0)); (t8696 + ((equal(t_11215, TX(468)) && !truthy(face4_11139)) ? ({ double t8695 = (-num(ha_11133)); (t8695 + (step4_11079 ? (0.22 * num(({ const Value t8694[] = {Value(((ph_11105 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8694, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8697 + (truthy(eat_11104) ? 0.0 : 0.0)); }))); }));
double dx_11216 = (num(({ const Value t8699[] = {a2_11214}; call(G.cos3_867, undefined, t8699, uint32_t(1)); })) * num(sg_11208)); Value dy_11217 = ({ const Value t8700[] = {a2_11214}; call(G.sin3_866, undefined, t8700, uint32_t(1)); }); double nx_11218 = ((-num(dy_11217)) * num(w_11213)); double ny_11219 = (dx_11216 * num(w_11213));
(void)(X_11210 = ({ Value t8701 = X_11210; add(t8701, Value(((far7_11207 && !truthy(face4_11139)) ? 0.035 : 0.0))); }));
(void)({ const Value t8702 = c2_11065->v; invoke(t8702, NM(159), SITE(5631), nullptr, uint32_t(0)); });
if (equal(t_11215, TX(469))) {
{
(void)({ const Value t8703 = c2_11065->v; ({ const Value t8704[] = {({ Value t8705 = X_11210; add(t8705, Value(((dx_11216 * num(l_11212)) * 0.5))); }), add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.5))), w_11213, Value((num(l_11212) * 0.62)), Value((std::atan2(num(dy_11217), dx_11216) - (num(G.PI4_875) / 2.0))), Value(0.0), Value(G.TAU16_865)}; invoke(t8703, NM(160), SITE(5632), t8704, uint32_t(7)); }); });
}
} else {
if (equal(t_11215, TX(82))) {
(void)({ const Value t8706 = c2_11065->v; ({ const Value t8707[] = {({ Value t8708 = X_11210; add(t8708, Value(((dx_11216 * num(l_11212)) * 0.35))); }), add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.35))), Value((num(l_11212) * 0.62)), Value(0.0), Value(G.TAU16_865)}; invoke(t8706, NM(175), SITE(5633), t8707, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8709 = c2_11065->v; ({ const Value t8710[] = {Value((num(X_11210) - (nx_11218 * 0.7))), Value((num(Y_11211) - (ny_11219 * 0.7)))}; invoke(t8709, NM(166), SITE(5634), t8710, uint32_t(2)); }); });
(void)({ const Value t8711 = c2_11065->v; ({ const Value t8712[] = {Value(({ Value t8714 = ({ Value t8713 = X_11210; add(t8713, Value(((dx_11216 * num(l_11212)) * 0.5))); }); (num(t8714) - (nx_11218 * (equal(t_11215, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8715 = add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.5))); (num(t8715) - (ny_11219 * (equal(t_11215, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8716 = X_11210; add(t8716, Value((dx_11216 * num(l_11212)))); }), add(Y_11211, Value((num(dy_11217) * num(l_11212))))}; invoke(t8711, NM(212), SITE(5635), t8712, uint32_t(4)); }); });
(void)({ const Value t8717 = c2_11065->v; ({ const Value t8718[] = {({ Value t8720 = ({ Value t8719 = X_11210; add(t8719, Value(((dx_11216 * num(l_11212)) * 0.5))); }); add(t8720, Value((nx_11218 * (equal(t_11215, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8721 = add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.5))); add(t8721, Value((ny_11219 * (equal(t_11215, TX(470)) ? 0.9 : 1.25)))); }), add(X_11210, Value((nx_11218 * 0.7))), add(Y_11211, Value((ny_11219 * 0.7)))}; invoke(t8717, NM(212), SITE(5636), t8718, uint32_t(4)); }); });
(void)({ const Value t8722 = c2_11065->v; invoke(t8722, NM(164), SITE(5637), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8725 = c2_11065->v; ({ const Value t8724 = (far7_11207 ? ({ const Value t8723[] = {base11_11209, TX(471), Value(0.28)}; call(G.blend3_880, undefined, t8723, uint32_t(3)); }) : base11_11209); set(t8725, NM(25), t8724, SITE(5638)); t8724; }); });
(void)({ const Value t8726 = c2_11065->v; invoke(t8726, NM(161), SITE(5639), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ Value t8728 = c2_11065->v; ({ const double t8727 = (num(al_11103) * 0.5); set(t8728, NM(45), Value(t8727), SITE(5640)); t8727; }); });
(void)({ const Value t8729 = line8_11084; set(c2_11065->v, NM(158), t8729, SITE(5641)); t8729; });
(void)({ const double t8730 = (lw_11083 / hs_11130); set(c2_11065->v, NM(162), Value(t8730), SITE(5642)); t8730; });
(void)({ const Value t8731 = c2_11065->v; invoke(t8731, NM(163), SITE(5643), nullptr, uint32_t(0)); });
(void)({ const Value t8732 = al_11103; set(c2_11065->v, NM(45), t8732, SITE(5644)); t8732; });
}
}
if (((near13_11081 && !far7_11207) && (equal(t_11215, TX(90)) || equal(t_11215, TX(470))))) {
{
(void)({ const Value t8733 = c2_11065->v; invoke(t8733, NM(159), SITE(5645), nullptr, uint32_t(0)); });
(void)({ const Value t8734 = c2_11065->v; ({ const Value t8735[] = {({ Value t8736 = X_11210; add(t8736, Value(((dx_11216 * num(l_11212)) * 0.18))); }), add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.18)))}; invoke(t8734, NM(166), SITE(5646), t8735, uint32_t(2)); }); });
(void)({ const Value t8737 = c2_11065->v; ({ const Value t8738[] = {add(({ Value t8739 = X_11210; add(t8739, Value(((dx_11216 * num(l_11212)) * 0.5))); }), Value((nx_11218 * 0.55))), add(add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.5))), Value((ny_11219 * 0.55))), ({ Value t8740 = X_11210; add(t8740, Value(((dx_11216 * num(l_11212)) * 0.84))); }), add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.84)))}; invoke(t8737, NM(212), SITE(5647), t8738, uint32_t(4)); }); });
(void)({ const Value t8741 = c2_11065->v; ({ const Value t8742[] = {Value((num(({ Value t8743 = X_11210; add(t8743, Value(((dx_11216 * num(l_11212)) * 0.5))); })) - (nx_11218 * 0.4))), Value((num(add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.5)))) - (ny_11219 * 0.4))), ({ Value t8744 = X_11210; add(t8744, Value(((dx_11216 * num(l_11212)) * 0.18))); }), add(Y_11211, Value(((num(dy_11217) * num(l_11212)) * 0.18)))}; invoke(t8741, NM(212), SITE(5648), t8742, uint32_t(4)); }); });
(void)({ Value t8747 = c2_11065->v; ({ const Value t8746 = ({ const Value t8745[] = {base11_11209, TX(472), Value(0.45)}; call(G.blend3_880, undefined, t8745, uint32_t(3)); }); set(t8747, NM(25), t8746, SITE(5649)); t8746; }); });
(void)({ const Value t8748 = c2_11065->v; invoke(t8748, NM(161), SITE(5650), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28347
Value w727(const Call& c) { (void)c;   Box* c2_11738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11750 = c.fn->held_()[1]; Box* A3_11762 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11743 = c.fn->held_()[3]; const Value f3_11787 = c.fn->held_()[4];  Value g_11788 = c[0]; 
Value k_11789 = c2_11738->v;
(void)(A3_11762->v = (equal(g_11788, c2_11738->v) ? al_11750 : Value(1.0)));
(void)(c2_11738->v = g_11788);
(void)({ const Value t11164 = K_11743; ({ const Value t11165[] = {g_11788}; invoke(t11164, NM(101), SITE(7123), t11165, uint32_t(1)); }); });
(void)call(f3_11787, undefined, nullptr, uint32_t(0));
(void)(c2_11738->v = k_11789);
(void)({ const Value t11166 = K_11743; ({ const Value t11167[] = {k_11789}; invoke(t11166, NM(101), SITE(7124), t11167, uint32_t(1)); }); });
return undefined;
}
// function 31002
Value w877(const Call& c) { (void)c;   const Value css12_12707 = c.fn->held_()[0]; const Value n3_12713 = c.fn->held_()[1];  Value t13423 = c[0]; if (t13423.undef()) t13423 = Value(1.0); Value a2_12714 = t13423; 
return ({ const Value t13424[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12713))) * num(a2_12714)))}; call(css12_12707, undefined, t13424, uint32_t(2)); });
}
// function 31586
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12908 = c[0]; 
Value l_12909 = ({ const Value t14293[] = {S37_12908, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1107, undefined, t14293, uint32_t(3)); }); Value b_12910 = ({ const Value t14294 = S37_12908; ({ const Value t14295[] = {TX(945), get(S37_12908, NM(7), SITE(9074)), Value((num(get(S37_12908, NM(108), SITE(9075))) - 0.1))}; invoke(t14294, NM(925), SITE(9076), t14295, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14296 = S37_12908; ({ Arr* t14297 = array(1); spread(t14297, ({ const Value t14298 = l_12909; ({ const Value t14299[] = {Value(function(w921, "", 2, {S37_12908}, 2))}; invoke(t14298, NM(16), SITE(9077), t14299, uint32_t(1)); }); })); const Value t14297r = invoke(t14296, NM(270), SITE(9078), t14297->a, uint32_t(t14297->n)); keep(t14297); t14297r; }); })});
double at14_12911 = 0.0;
{ double i_12914 = 0.0;
for (; (i_12914 < 9.0); (i_12914 = (i_12914 + 1.0))) {
{
double to_12915 = Jmod(({ double t14303 = (at14_12911 + 1.0); (t14303 + (truthy(({ const Value t14301 = S37_12908; ({ const Value t14302[] = {Value(0.5)}; invoke(t14301, NM(221), SITE(9079), t14302, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12916 = element(l_12909, at14_12911); Value q2_12917 = element(l_12909, to_12915);
(void)(co_await Each{({ const Value t14304 = p_12916; ({ const Value t14305[] = {({ Value t14307 = get(b_12910, NM(7), SITE(9080)); add(t14307, Value((({ Value t14306 = get(q2_12917, NM(7), SITE(9081)); less(t14306, get(p_12916, NM(7), SITE(9082)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12908, NM(108), SITE(9083)), made(SHAPE(191), {Value(true)})}; invoke(t14304, NM(916), SITE(9084), t14305, uint32_t(3)); }); })});
(void)({ const double t14309 = (({ Value t14308 = get(q2_12917, NM(7), SITE(9085)); less(t14308, get(p_12916, NM(7), SITE(9086)), 1); }) ? 1.0 : (-1.0)); set(p_12916, NM(114), Value(t14309), SITE(9087)); t14309; });
(void)({ const Value t14310 = S37_12908; ({ const Value t14311[] = {TX(945), Value((-20.0)), p_12916}; invoke(t14310, NM(900), SITE(9088), t14311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14312 = p_12916; ({ const Value t14313[] = {TX(765), Value(0.5)}; invoke(t14312, NM(920), SITE(9089), t14313, uint32_t(2)); }); })});
Value x02_12918 = get(b_12910, NM(7), SITE(9090));
double t_12919 = 0.0;
while ((t_12919 < 1.0)) {
{
(void)(t_12919 = ({ double t14314 = t_12919; (t14314 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14317 = add(x02_12918, Value(({ double t14316 = (({ Value t14315 = get(q2_12917, NM(7), SITE(9091)); (num(t14315) - (less(get(q2_12917, NM(7), SITE(9092)), x02_12918, 1) ? 0.4 : (-0.4))); }) - num(x02_12918)); (t14316 * Jmin(1.0, t_12919)); }))); set(b_12910, NM(7), t14317, SITE(9093)); t14317; });
(void)({ const double t14322 = Jmax(0.0, ({ double t14321 = ({ double t14320 = (num(({ const Value t14318 = S37_12908; ({ const Value t14319[] = {Value(0.9), Value(1.0)}; invoke(t14318, NM(115), SITE(9094), t14319, uint32_t(2)); }); })) * 2.2); (t14320 * t_12919); }); (t14321 * (1.0 - t_12919)); })); set(b_12910, NM(632), Value(t14322), SITE(9095)); t14322; });
}
}
(void)({ const double t14323 = 0.0; set(b_12910, NM(632), Value(t14323), SITE(9096)); t14323; });
(void)(at14_12911 = to_12915);
if (truthy(({ const Value t14324 = S37_12908; ({ const Value t14325[] = {Value(0.12)}; invoke(t14324, NM(221), SITE(9097), t14325, uint32_t(1)); }); }))) {
{
(void)({ const Value t14326 = S37_12908; ({ const Value t14327[] = {TX(791), Value((-18.0)), q2_12917}; invoke(t14326, NM(900), SITE(9098), t14327, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14328 = q2_12917; ({ const Value t14329[] = {TX(791), Value(2.0)}; invoke(t14328, NM(920), SITE(9099), t14329, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14330 = true; set(b_12910, NM(926), Value(t14330), SITE(9100)); t14330; });
(void)(co_await Each{({ const Value t14331 = S37_12908; ({ Arr* t14332 = array(1); spread(t14332, ({ const Value t14333 = l_12909; ({ const Value t14334[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14333, NM(16), SITE(9101), t14334, uint32_t(1)); }); })); const Value t14332r = invoke(t14331, NM(270), SITE(9102), t14332->a, uint32_t(t14332->n)); keep(t14332); t14332r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32092
Value w1011(const Call& c) { (void)c;   const Value S37_13085 = c.fn->held_()[0]; const Value T4_13087 = c.fn->held_()[1];  Value i_13091 = c[0]; 
return ({ const Value t15403 = S37_13085; ({ const Value t15404[] = {element(T4_13087, 0.0), null, made(SHAPE(197), {({ Value t15405 = add(get(S37_13085, NM(7), SITE(9842)), Value(1.2)); add(t15405, Value((num(i_13091) * 0.3))); }), Value((num(get(S37_13085, NM(108), SITE(9843))) - 0.06))})}; invoke(t15403, NM(919), SITE(9844), t15404, uint32_t(3)); }); });
}
// function 32284
Value w1045(const Call& c) { (void)c;     Value S38_13160 = c[0]; 
return ({ Obj* t15816 = object(4); copyInto(t15816, ({ const Value t15817 = S38_13160; ({ const Value t15818[] = {({ const Value t15819 = S38_13160; ({ const Value t15820[] = {TX(886), TX(672), TX(886)}; invoke(t15819, NM(917), SITE(10130), t15820, uint32_t(3)); }); })}; invoke(t15817, NM(907), SITE(10131), t15818, uint32_t(1)); }); })); t15816->put(NM(130), TX(430)); t15816->put(NM(138), Value(1.0)); t15816->put(NM(131), TX(837)); Value{t15816}; });
}
// function 32297
Value w1048(const Call& c) { (void)c;     Value a2_13165 = c[0]; 
return ({ const Value t15826 = a2_13165; ({ const Value t15827[] = {TX(731), Value(2.0)}; invoke(t15826, NM(920), SITE(10136), t15827, uint32_t(2)); }); });
}
// function 32677
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13295 = c[0]; 
const Value t16698 = listOf(({ const Value t16697[] = {S37_13295, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1110, undefined, t16697, uint32_t(3)); })); Value w_13296 = element(t16698, 0.0); Value m3_13297 = element(t16698, 1.0);
(void)(co_await Each{({ const Value t16699 = S37_13295; ({ const Value t16700[] = {({ const Value t16701 = w_13296; ({ const Value t16702[] = {add(get(S37_13295, NM(7), SITE(10677)), Value(0.5)), get(S37_13295, NM(108), SITE(10678))}; invoke(t16701, NM(916), SITE(10679), t16702, uint32_t(2)); }); }), ({ const Value t16703 = m3_13297; ({ const Value t16704[] = {Value((num(get(S37_13295, NM(7), SITE(10680))) - 0.5)), get(S37_13295, NM(108), SITE(10681))}; invoke(t16703, NM(916), SITE(10682), t16704, uint32_t(2)); }); })}; invoke(t16699, NM(270), SITE(10683), t16700, uint32_t(2)); }); })});
(void)({ const double t16705 = (-1.0); set(w_13296, NM(114), Value(t16705), SITE(10684)); t16705; });
(void)({ const double t16706 = 1.0; set(m3_13297, NM(114), Value(t16706), SITE(10685)); t16706; });
(void)(co_await Each{({ const Value t16707 = m3_13297; ({ const Value t16708[] = {TX(988), Value(2.0)}; invoke(t16707, NM(920), SITE(10686), t16708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16709 = S37_13295; ({ const Value t16710[] = {({ const Value t16711 = m3_13297; ({ const Value t16712[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16711, NM(920), SITE(10687), t16712, uint32_t(3)); }); }), ({ const Value t16713 = w_13296; ({ const Value t16714[] = {TX(926), Value(5.0)}; invoke(t16713, NM(920), SITE(10688), t16714, uint32_t(2)); }); })}; invoke(t16709, NM(270), SITE(10689), t16710, uint32_t(2)); }); })});
if (truthy(({ const Value t16715 = S37_13295; ({ const Value t16716[] = {Value(0.8)}; invoke(t16715, NM(221), SITE(10690), t16716, uint32_t(1)); }); }))) {
{
(void)({ const Value t16717 = S37_13295; ({ const Value t16718[] = {TX(791), Value((-16.0)), w_13296}; invoke(t16717, NM(900), SITE(10691), t16718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16719 = S37_13295; ({ const Value t16720[] = {({ const Value t16721 = m3_13297; ({ const Value t16722[] = {TX(791), Value(2.0)}; invoke(t16721, NM(920), SITE(10692), t16722, uint32_t(2)); }); }), ({ const Value t16723 = w_13296; ({ const Value t16724[] = {TX(950), Value(2.0)}; invoke(t16723, NM(920), SITE(10693), t16724, uint32_t(2)); }); })}; invoke(t16719, NM(270), SITE(10694), t16720, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16725 = w_13296; ({ const Value t16726[] = {Value((num(get(S37_13295, NM(7), SITE(10695))) - 0.1)), get(S37_13295, NM(108), SITE(10696)), made(SHAPE(191), {Value(true)})}; invoke(t16725, NM(916), SITE(10697), t16726, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16727 = S37_13295; ({ const Value t16728[] = {({ const Value t16729 = m3_13297; ({ const Value t16730[] = {TX(1116), Value(4.0)}; invoke(t16729, NM(920), SITE(10698), t16730, uint32_t(2)); }); }), ({ const Value t16731 = w_13296; ({ const Value t16732[] = {TX(1116), Value(4.0)}; invoke(t16731, NM(920), SITE(10699), t16732, uint32_t(2)); }); })}; invoke(t16727, NM(270), SITE(10700), t16728, uint32_t(2)); }); })});
(void)({ const Value t16733 = S37_13295; ({ const Value t16734[] = {TX(965), Value((-18.0)), m3_13297}; invoke(t16733, NM(900), SITE(10701), t16734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16735 = S37_13295; ({ const Value t16736[] = {({ const Value t16737 = w_13296; ({ const Value t16738[] = {Value(1.0)}; invoke(t16737, NM(922), SITE(10702), t16738, uint32_t(1)); }); }), ({ const Value t16739 = m3_13297; ({ const Value t16740[] = {Value(1.0)}; invoke(t16739, NM(922), SITE(10703), t16740, uint32_t(1)); }); })}; invoke(t16735, NM(270), SITE(10704), t16736, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16741 = w_13296; ({ const Value t16742[] = {TX(792), Value(2.4)}; invoke(t16741, NM(920), SITE(10705), t16742, uint32_t(2)); }); })});
(void)({ const Value t16743 = S37_13295; ({ const Value t16744[] = {({ const Value t16745 = w_13296; ({ const Value t16746[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16745, NM(922), SITE(10706), t16746, uint32_t(2)); }); })}; invoke(t16743, NM(317), SITE(10707), t16744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16747 = m3_13297; ({ const Value t16748[] = {TX(1115), Value(3.0)}; invoke(t16747, NM(920), SITE(10708), t16748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16749 = m3_13297; ({ const Value t16750[] = {TX(866), Value(0.1)}; invoke(t16749, NM(920), SITE(10709), t16750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16751 = m3_13297; ({ const Value t16752[] = {TX(1117), Value(4.0)}; invoke(t16751, NM(920), SITE(10710), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13297; ({ const Value t16754[] = {TX(686), Value(2.0)}; invoke(t16753, NM(920), SITE(10711), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13297; ({ const Value t16756[] = {Value(12.0)}; invoke(t16755, NM(360), SITE(10712), t16756, uint32_t(1)); }); })});
(void)({ const Value t16757 = TX(694); set(m3_13297, NM(57), t16757, SITE(10713)); t16757; });
(void)(co_await Each{({ const Value t16758 = m3_13297; ({ const Value t16759[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16758, NM(920), SITE(10714), t16759, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16760 = m3_13297; ({ const Value t16761[] = {Value((-1.0))}; invoke(t16760, NM(922), SITE(10715), t16761, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32971
Value w1141(const Call& c) { (void)c;   const Value S37_13369 = c.fn->held_()[0];  Value a2_13378 = c[0]; 
return ({ const Value t17369 = a2_13378; ({ const Value t17370[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17371 = S37_13369; ({ const Value t17372[] = {Value(0.5)}; invoke(t17371, NM(221), SITE(11133), t17372, uint32_t(1)); }); })})}; invoke(t17369, NM(922), SITE(11134), t17370, uint32_t(2)); }); });
}
// function 32973
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13379 = c[0]; 
Value a2_13380 = ({ const Value t17373 = S37_13379; ({ const Value t17374[] = {TX(910), null, made(SHAPE(197), {Value((num(element(get(S37_13379, NM(322), SITE(11135)), 0.0)) - 1.0)), get(S37_13379, NM(108), SITE(11136))})}; invoke(t17373, NM(919), SITE(11137), t17374, uint32_t(3)); }); }); Value b_13381 = ({ const Value t17375 = S37_13379; ({ const Value t17376[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_13379, NM(322), SITE(11138)), 1.0), Value(1.0)), get(S37_13379, NM(108), SITE(11139))})}; invoke(t17375, NM(919), SITE(11140), t17376, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17377 = S37_13379; ({ const Value t17378[] = {({ const Value t17379 = a2_13380; ({ const Value t17380[] = {Value((num(get(S37_13379, NM(7), SITE(11141))) - 0.5)), get(S37_13379, NM(108), SITE(11142))}; invoke(t17379, NM(916), SITE(11143), t17380, uint32_t(2)); }); }), ({ const Value t17381 = b_13381; ({ const Value t17382[] = {add(get(S37_13379, NM(7), SITE(11144)), Value(0.5)), get(S37_13379, NM(108), SITE(11145))}; invoke(t17381, NM(916), SITE(11146), t17382, uint32_t(2)); }); })}; invoke(t17377, NM(270), SITE(11147), t17378, uint32_t(2)); }); })});
(void)({ const double t17383 = 1.0; set(a2_13380, NM(114), Value(t17383), SITE(11148)); t17383; });
(void)({ const double t17384 = (-1.0); set(b_13381, NM(114), Value(t17384), SITE(11149)); t17384; });
(void)({ const Value t17385 = S37_13379; ({ const Value t17386[] = {TX(1132), Value((-14.0)), a2_13380}; invoke(t17385, NM(900), SITE(11150), t17386, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17387 = S37_13379; ({ const Value t17388[] = {Value(3.0)}; invoke(t17387, NM(854), SITE(11151), t17388, uint32_t(1)); }); })});
(void)({ const Value t17389 = S37_13379; ({ const Value t17390[] = {TX(1084), Value((-10.0)), a2_13380}; invoke(t17389, NM(900), SITE(11152), t17390, uint32_t(3)); }); });
Value f3_13382 = ({ const Value t17391 = S37_13379; ({ const Value t17392[] = {TX(1133), get(S37_13379, NM(7), SITE(11153)), Value((num(get(S37_13379, NM(108), SITE(11154))) - 0.1))}; invoke(t17391, NM(925), SITE(11155), t17392, uint32_t(3)); }); });
Value t_13383 = Value(0.0);
while (less(t_13383, Value(2.2), 0)) {
{
(void)(t_13383 = ({ Value t17393 = t_13383; add(t17393, (co_await Rest{undefined})); }));
(void)({ const double t17395 = ({ double t17394 = (num(get(S37_13379, NM(7), SITE(11156))) - 0.3); (t17394 + (0.2 * std::sin((num(t_13383) * 17.0)))); }); set(a2_13380, NM(7), Value(t17395), SITE(11157)); t17395; });
(void)({ const Value t17397 = ({ Value t17396 = add(get(S37_13379, NM(7), SITE(11158)), Value(0.3)); add(t17396, Value((0.2 * std::cos((num(t_13383) * 15.0))))); }); set(b_13381, NM(7), t17397, SITE(11159)); t17397; });
}
}
(void)({ const bool t17398 = true; set(f3_13382, NM(926), Value(t17398), SITE(11160)); t17398; });
Value o_13384 = ({ const Value t17399 = S37_13379; ({ const Value t17400[] = {TX(684), ({ const Value t17401 = S37_13379; ({ const Value t17402[] = {TX(12), TX(9)}; invoke(t17401, NM(917), SITE(11161), t17402, uint32_t(2)); }); })}; invoke(t17399, NM(918), SITE(11162), t17400, uint32_t(2)); }); });
(void)({ const Value t17403 = S37_13379; ({ const Value t17404[] = {({ const Value t17405 = Value(function(w1143, "", 0, {o_13384, S37_13379}, 0)); call(t17405, undefined, nullptr, uint32_t(0)); })}; invoke(t17403, NM(317), SITE(11163), t17404, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17406 = S37_13379; ({ const Value t17407[] = {({ const Value t17408 = a2_13380; ({ const Value t17409[] = {Value((num(element(get(S37_13379, NM(322), SITE(11164)), 0.0)) - 1.0)), get(S37_13379, NM(108), SITE(11165)), made(SHAPE(181), {Value(5.0)})}; invoke(t17408, NM(916), SITE(11166), t17409, uint32_t(3)); }); }), ({ const Value t17410 = b_13381; ({ const Value t17411[] = {add(element(get(S37_13379, NM(322), SITE(11167)), 1.0), Value(1.0)), get(S37_13379, NM(108), SITE(11168)), made(SHAPE(181), {Value(5.0)})}; invoke(t17410, NM(916), SITE(11169), t17411, uint32_t(3)); }); })}; invoke(t17406, NM(270), SITE(11170), t17407, uint32_t(2)); }); })});
(void)({ const bool t17413 = ({ const bool t17412 = true; set(b_13381, NM(926), Value(t17412), SITE(11171)); t17412; }); set(a2_13380, NM(926), Value(t17413), SITE(11172)); t17413; });
(void)(co_await Each{({ const Value t17414 = S37_13379; ({ const Value t17415[] = {Value(function(w1144, "", 0, {o_13384}, 2)), Value(60.0)}; invoke(t17414, NM(933), SITE(11173), t17415, uint32_t(2)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33435
Value w1186(const Call& c) { (void)c;   const Value S37_13484 = c.fn->held_()[0]; const Value s2_13485 = c.fn->held_()[1];  Value a2_13491 = c[0]; Value i_13492 = c[1]; 
return ({ const Value t18381 = a2_13491; ({ const Value t18382[] = {({ Value t18383 = get(S37_13484, NM(7), SITE(11839)); add(t18383, Value((num(s2_13485) * (num(i_13492) * 0.9)))); }), get(S37_13484, NM(108), SITE(11840))}; invoke(t18381, NM(916), SITE(11841), t18382, uint32_t(2)); }); });
}
// function 33801
Value w1236(const Call& c) { (void)c;     Value q2_13577 = c[0]; 
return ({ const Value t19086 = q2_13577; ({ const Value t19087[] = {Value(1.0)}; invoke(t19086, NM(922), SITE(12363), t19087, uint32_t(1)); }); });
}
// lob 34558
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13817 = c[0]; Value p_13818 = c[1]; Value x12_13819 = c[2]; Value up1_13820 = c[3]; Value high4_13821 = c[4]; 
Value x02_13822 = get(p_13818, NM(7), SITE(13312)); Value u0_13823 = ({ const Value t20588 = get(p_13818, NM(632), SITE(13313)); truthy(t20588) ? t20588 : Value(0.0); }); double g_13824 = 1.62; double T1_13825 = std::sqrt(((2.0 * num(high4_13821)) / g_13824)); double T22_13826 = std::sqrt(((2.0 * (num(add(high4_13821, u0_13823)) - num(up1_13820))) / g_13824)); double T4_13827 = (T1_13825 + T22_13826); double v_13828 = (g_13824 * T1_13825);
double t_13829 = 0.0;
while ((t_13829 < T4_13827)) {
{
(void)(t_13829 = Jmin(T4_13827, num(({ double t20589 = t_13829; add(Value(t20589), (co_await Rest{undefined})); }))));
(void)({ const Value t20591 = add(x02_13822, Value((({ double t20590 = (num(x12_13819) - num(x02_13822)); (t20590 * t_13829); }) / T4_13827))); set(p_13818, NM(7), t20591, SITE(13314)); t20591; });
(void)({ const double t20595 = ({ Value t20594 = (less(up1_13820, u0_13823, 0) ? up1_13820 : Value(0.0)); Jmax(num(t20594), ({ Value t20593 = add(u0_13823, Value((v_13828 * t_13829))); (num(t20593) - ({ double t20592 = ((g_13824 / 2.0) * t_13829); (t20592 * t_13829); })); })); }); set(p_13818, NM(632), Value(t20595), SITE(13315)); t20595; });
}
}
(void)({ const Value t20596 = up1_13820; set(p_13818, NM(632), t20596, SITE(13316)); t20596; });
co_return Value(T4_13827);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36461
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14138 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22509 = a2_14138; ({ const Value t22510[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22509, NM(920), SITE(14533), t22510, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22511 = a2_14138; ({ const Value t22512[] = {Value((-1.0)), G.slow3_1135}; invoke(t22511, NM(922), SITE(14534), t22512, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// patch2 40782
Value f1526(Value f3_14695, double W8_14696, double H6_14697, double s2_14698, double x02_14699, Value high4_14700, Value to_14701) { 
Value P14_14702 = ({ const Value t24276 = ({ const Value t24274 = get(f3_14695, NM(246), SITE(16025)); ({ const Value t24275[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24274, NM(52), SITE(16026), t24275, uint32_t(1)); }); }); ({ const Value t24277[] = {Value(function(w1528, "", 1, {Value(x02_14699), Value(s2_14698), high4_14700}, 2))}; invoke(t24276, NM(16), SITE(16027), t24277, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14702, SITE(16028)))) {
return undefined;
}
double r_14703 = Jmax(0.0, Jround(((num(get(f3_14695, NM(855), SITE(16029))) * s2_14698) / 2.0))); double m3_14704 = ((3.0 * r_14703) + 2.0); Value xs_14705 = ({ const Value t24279 = ({ const Value t24278 = P14_14702; invoke(t24278, NM(634), SITE(16030), nullptr, uint32_t(0)); }); ({ const Value t24280[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24279, NM(16), SITE(16031), t24280, uint32_t(1)); }); }); Value ys_14706 = ({ const Value t24282 = ({ const Value t24281 = P14_14702; invoke(t24281, NM(634), SITE(16032), nullptr, uint32_t(0)); }); ({ const Value t24283[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24282, NM(16), SITE(16033), t24283, uint32_t(1)); }); }); double X02_14707 = (std::floor(num(({ const Value t24284 = global(NM(14), SITE(16034)); ({ Arr* t24285 = array(1); spread(t24285, xs_14705); const Value t24285r = invoke(t24284, NM(287), SITE(16035), t24285->a, uint32_t(t24285->n)); keep(t24285); t24285r; }); }))) - m3_14704); double Y02_14708 = (std::floor(num(({ const Value t24286 = global(NM(14), SITE(16036)); ({ Arr* t24287 = array(1); spread(t24287, ys_14706); const Value t24287r = invoke(t24286, NM(287), SITE(16037), t24287->a, uint32_t(t24287->n)); keep(t24287); t24287r; }); }))) - m3_14704); double w_14709 = ((std::ceil(num(({ const Value t24288 = global(NM(14), SITE(16038)); ({ Arr* t24289 = array(1); spread(t24289, xs_14705); const Value t24289r = invoke(t24288, NM(288), SITE(16039), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) + m3_14704) - X02_14707); double h4_14710 = ((std::ceil(num(({ const Value t24290 = global(NM(14), SITE(16040)); ({ Arr* t24291 = array(1); spread(t24291, ys_14706); const Value t24291r = invoke(t24290, NM(288), SITE(16041), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) + m3_14704) - Y02_14708);
Value A3_14711 = ({ const Value t24292[] = {Value((w_14709 * h4_14710))}; construct(global(NM(510), SITE(16042)), t24292, uint32_t(1)); }); Value B12_14712 = ({ const Value t24293[] = {Value((w_14709 * h4_14710))}; construct(global(NM(510), SITE(16043)), t24293, uint32_t(1)); });
{ double y_14719 = 0.0;
for (; (y_14719 < h4_14710); (y_14719 = (y_14719 + 1.0))) {
{ double e_14720 = 0.0;
for (; (e_14720 < 4.0); (e_14720 = (e_14720 + 1.0))) {
{
double Y_14721 = ({ double t24296 = (Y02_14708 + y_14719); (t24296 + ((e_14720 + 0.5) / 4.0)); }); Value c2_14722 = Value(array());
for (Walk t24297(P14_14702); t24297.next();) { Value l_14723 = t24297.now();
{ double n3_14724 = 0.0;
for (; ({ double t24299 = n3_14724; less(Value(t24299), lengthOf(l_14723, SITE(16044)), 0); }); (n3_14724 = (n3_14724 + 1.0))) {
{
const Value t24300 = listOf(element(l_14723, n3_14724)); Value a2_14725 = element(t24300, 0.0); Value b_14726 = element(t24300, 1.0); const Value t24302 = listOf(element(l_14723, ({ double t24301 = (n3_14724 + 1.0); Jmod(t24301, num(lengthOf(l_14723, SITE(16045)))); }))); Value u_14727 = element(t24302, 0.0); Value v_14728 = element(t24302, 1.0);
if (({ bool t24303 = less(b_14726, Value(Y_14721), 1); !(t24303 == less(v_14728, Value(Y_14721), 1)); })) {
(void)({ const Value t24304 = c2_14722; ({ const Value t24305[] = {add(a2_14725, Value(({ double t24307 = ({ double t24306 = (num(u_14727) - num(a2_14725)); (t24306 * (Y_14721 - num(b_14726))); }); (t24307 / (num(v_14728) - num(b_14726))); })))}; invoke(t24304, NM(2), SITE(16046), t24305, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24308 = c2_14722; ({ const Value t24309[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24308, NM(67), SITE(16047), t24309, uint32_t(1)); }); });
{ double n3_14731 = 0.0;
for (; ({ double t24311 = (n3_14731 + 1.0); less(Value(t24311), lengthOf(c2_14722, SITE(16048)), 0); }); (void)(n3_14731 = (n3_14731 + 2.0))) {
{
double a2_14732 = (num(element(c2_14722, n3_14731)) - X02_14707); double b_14733 = (num(element(c2_14722, (n3_14731 + 1.0))) - X02_14707);
{ double x_14734 = std::floor(a2_14732);
for (; ((x_14734 <= b_14733) && (x_14734 < w_14709)); (x_14734 = (x_14734 + 1.0))) {
if ((x_14734 >= 0.0)) {
(void)({ const Value t24313 = A3_14711; const Value t24314 = Value(({ double t24317 = (y_14719 * w_14709); (t24317 + x_14734); })); const Value t24315 = element(t24313, t24314); const Value t24316 = add(t24315, Value((0.25 * Jmax(0.0, ({ double t24318 = Jmin(b_14733, (x_14734 + 1.0)); (t24318 - Jmax(a2_14732, x_14734)); }))))); put(t24313, t24314, t24316); t24316; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14703)) {
{ double p_14735 = 0.0;
for (; (p_14735 < 3.0); (p_14735 = (p_14735 + 1.0))) {
{
double q2_14736 = (1.0 / ((2.0 * r_14703) + 1.0));
{ double y_14738 = 0.0;
for (; (y_14738 < h4_14710); (y_14738 = (y_14738 + 1.0))) {
{
Value t2_14739 = Value(0.0);
{ double x_14740 = (-r_14703);
for (; (x_14740 < w_14709); (x_14740 = (x_14740 + 1.0))) {
{
if (((x_14740 + r_14703) < w_14709)) {
(void)(t2_14739 = ({ Value t24323 = t2_14739; add(t24323, element(A3_14711, (({ double t24322 = (y_14738 * w_14709); (t24322 + x_14740); }) + r_14703))); }));
}
if ((((x_14740 - r_14703) - 1.0) >= 0.0)) {
(void)(t2_14739 = Value(({ Value t24325 = t2_14739; (num(t24325) - num(element(A3_14711, ((({ double t24324 = (y_14738 * w_14709); (t24324 + x_14740); }) - r_14703) - 1.0)))); })));
}
if ((x_14740 >= 0.0)) {
(void)({ double t24328 = ({ double t24326 = (y_14738 * w_14709); (t24326 + x_14740); }); ({ const double t24327 = (num(t2_14739) * q2_14736); put(B12_14712, Value(t24328), Value(t24327)); t24327; }); });
}
}
} }
}
} }
Value t_14737 = ({ const Value t24329[] = {Value(w_14709)}; construct(global(NM(424), SITE(16049)), t24329, uint32_t(1)); });
{ double y_14741 = (-r_14703);
for (; (y_14741 < h4_14710); (y_14741 = (y_14741 + 1.0))) {
{
double a2_14742 = ((y_14741 + r_14703) * w_14709); double b_14743 = (((y_14741 - r_14703) - 1.0) * w_14709); double o_14744 = (y_14741 * w_14709);
if (((y_14741 + r_14703) < h4_14710)) {
{ double x_14745 = 0.0;
for (; (x_14745 < w_14709); (x_14745 = (x_14745 + 1.0))) {
(void)({ const Value t24332 = t_14737; const Value t24333 = Value(x_14745); const Value t24334 = element(t24332, t24333); const Value t24335 = add(t24334, element(B12_14712, (a2_14742 + x_14745))); put(t24332, t24333, t24335); t24335; });
} }
}
if ((((y_14741 - r_14703) - 1.0) >= 0.0)) {
{ double x_14746 = 0.0;
for (; (x_14746 < w_14709); (x_14746 = (x_14746 + 1.0))) {
(void)({ const Value t24337 = t_14737; const Value t24338 = Value(x_14746); const Value t24339 = element(t24337, t24338); const double t24340 = (num(t24339) - num(element(B12_14712, (b_14743 + x_14746)))); put(t24337, t24338, Value(t24340)); t24340; });
} }
}
if ((y_14741 >= 0.0)) {
{ double x_14747 = 0.0;
for (; (x_14747 < w_14709); (x_14747 = (x_14747 + 1.0))) {
(void)({ double t24343 = (o_14744 + x_14747); ({ const double t24342 = (num(element(t_14737, x_14747)) * q2_14736); put(A3_14711, Value(t24343), Value(t24342)); t24342; }); });
} }
}
}
} }
}
} }
}
{ double y_14748 = Jmax(0.0, (-Y02_14708));
for (; ((y_14748 < h4_14710) && ((y_14748 + Y02_14708) < H6_14697)); (y_14748 = (y_14748 + 1.0))) {
{ double x_14749 = Jmax(0.0, (-X02_14707));
for (; ((x_14749 < w_14709) && ((x_14749 + X02_14707) < W8_14696)); (x_14749 = (x_14749 + 1.0))) {
{
Value v_14750 = element(A3_14711, ({ double t24346 = (y_14748 * w_14709); (t24346 + x_14749); }));
if (less(v_14750, Value(0.002), 1)) {
{
double o_14751 = (({ double t24347 = ((y_14748 + Y02_14708) * W8_14696); (t24347 + x_14749); }) + X02_14707);
(void)({ const double t24349 = (1.0 - ({ double t24348 = (1.0 - num(element(to_14701, o_14751))); (t24348 * (1.0 - (num(get(f3_14695, NM(135), SITE(16050))) * num(v_14750)))); })); put(to_14701, Value(o_14751), Value(t24349)); t24349; });
}
}
}
} }
} }
return undefined;
}
// moveTo 44367
Value w1595(const Call& c) { (void)c;   const Value o_15367 = c.fn->held_()[0]; const double c2_15362 = num(c.fn->held_()[1]); const double d_15363 = num(c.fn->held_()[2]);  Value x_15369 = c[0]; Value y_15370 = c[1]; 
return ({ const Value t25561 = o_15367; ({ Arr* t25562 = array(1); spread(t25562, f1594(x_15369, y_15370, c2_15362, d_15363)); const Value t25562r = invoke(t25561, NM(166), SITE(16756), t25562->a, uint32_t(t25562->n)); keep(t25562); t25562r; }); });
}
// family 47809
Value f1722(Value seed2_16583, Value r_16584, double i_16585, Value W8_16586) { Globals& G = *now_; 
Value key7_16587 = glue({seed2_16583, TX(115), get(r_16584, NM(1184), SITE(18603)), TX(115), Value(i_16585)});
Value l_16588 = ({ const Value t28615 = G.FAM_1426; ({ const Value t28616[] = {key7_16587}; invoke(t28615, NM(176), SITE(18604), t28616, uint32_t(1)); }); });
if (truthy(l_16588)) {
return l_16588;
}
if (less(get(G.FAM_1426, NM(177), SITE(18605)), Value(300.0), 1)) {
(void)({ const Value t28617 = G.FAM_1426; invoke(t28617, NM(178), SITE(18606), nullptr, uint32_t(0)); });
}
Box* n3_16589 = box(Value(0.0));

(void)(l_16588 = Value(array()));
bool cb_16592 = equal(get(r_16584, NM(56), SITE(18607)), TX(1592)); double R3_16593 = (cb_16592 ? (num(W8_16586) * 0.5) : (num(W8_16586) * 0.5));
if (cb_16592) {
{ double e_16598 = 0.0; double m3_16599 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16583, r_16584, i_16585, n3_16589)) | i32(0.0)));
for (; (e_16598 < m3_16599); (e_16598 = (e_16598 + 1.0))) {
{
double w_16600 = ({ double t28619 = f1723(4600.0, 8200.0, seed2_16583, r_16584, i_16585, n3_16589); (t28619 * (1.0 - (0.22 * e_16598))); });
(void)({ const Value t28620 = l_16588; ({ const Value t28621[] = {listed({TX(1598), Value(({ double t28623 = (num(W8_16586) * 0.1); (t28623 + (R3_16593 * ({ double t28622 = (0.55 + (0.38 * e_16598)); (t28622 + f1723((-0.06), 0.1, seed2_16583, r_16584, i_16585, n3_16589)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(w_16600), Value(({ double t28624 = f1723(0.62, 1.0, seed2_16583, r_16584, i_16585, n3_16589); (t28624 * (1.0 - (0.16 * e_16598))); })), Value(f1723(850.0, 1000.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(0.9)})}; invoke(t28620, NM(2), SITE(18608), t28621, uint32_t(1)); }); });
}
} }
} else {
{ double e_16601 = 0.0; double m3_16602 = double(i32(f1723(0.0, 2.6, seed2_16583, r_16584, i_16585, n3_16589)) | i32(0.0));
for (; (e_16601 < m3_16602); (e_16601 = (e_16601 + 1.0))) {
(void)({ const Value t28626 = l_16588; ({ const Value t28627[] = {listed({TX(1602), Value(({ double t28628 = (((f1723(0.0, 1.0, seed2_16583, r_16584, i_16585, n3_16589) < 0.66) ? 1.0 : (-1.0)) * R3_16593); (t28628 * f1723(0.9, 2.1, seed2_16583, r_16584, i_16585, n3_16589)); })), Value(f1723((-2500.0), 4000.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(f1724(1800.0, 4200.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(f1723(0.36, 0.5, seed2_16583, r_16584, i_16585, n3_16589)), Value(f1723(980.0, 1080.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(0.86)})}; invoke(t28626, NM(2), SITE(18609), t28627, uint32_t(1)); }); });
} }
}
{ double e_16603 = 0.0; double m3_16604 = Jround((cb_16592 ? f1723(5.0, 11.0, seed2_16583, r_16584, i_16585, n3_16589) : f1723(3.0, 7.0, seed2_16583, r_16584, i_16585, n3_16589)));
for (; (e_16603 < m3_16604); (e_16603 = (e_16603 + 1.0))) {
{
double side7_16605 = ((f1723(0.0, 1.0, seed2_16583, r_16584, i_16585, n3_16589) < 0.58) ? 1.0 : (-1.0)); double w_16606 = f1724((cb_16592 ? 900.0 : 480.0), (cb_16592 ? 5200.0 : 2600.0), seed2_16583, r_16584, i_16585, n3_16589);
(void)({ const Value t28630 = l_16588; ({ const Value t28631[] = {listed({TX(1603), Value(({ double t28632 = (cb_16592 ? (num(W8_16586) * 0.1) : 0.0); (t28632 + ((side7_16605 * R3_16593) * f1723((cb_16592 ? 0.5 : 0.8), (cb_16592 ? 1.9 : 3.0), seed2_16583, r_16584, i_16585, n3_16589))); })), Value(f1723((-5000.0), 5000.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(w_16606), Value(f1723(0.26, 0.42, seed2_16583, r_16584, i_16585, n3_16589)), Value(f1723(980.0, 1150.0, seed2_16583, r_16584, i_16585, n3_16589)), Value(f1723(0.5, 0.85, seed2_16583, r_16584, i_16585, n3_16589))})}; invoke(t28630, NM(2), SITE(18610), t28631, uint32_t(1)); }); });
}
} }
(void)({ const Value t28633 = G.FAM_1426; ({ const Value t28634[] = {key7_16587, l_16588}; invoke(t28633, NM(179), SITE(18611), t28634, uint32_t(2)); }); });
return l_16588;
}
// function 49101
Value w1752(const Call& c) { (void)c;     Value q2_16937 = c[0]; 
return listed({get(q2_16937, NM(89), SITE(19042)), get(q2_16937, NM(495), SITE(19043))});
}
// list5 52436
Value f1809(double gap3_17256, double k_17257, double share6_17258, Value fn_17259, Value a2_17137, Value b_17138, Value sd_17146, Value top2_17139, Value q2_17123) { Globals& G = *now_; 
{ double i_17260 = std::floor((num(a2_17137) / gap3_17256));
for (; ({ double t29963 = i_17260; (t29963 < (num(b_17138) / gap3_17256)); }); (i_17260 = (i_17260 + 1.0))) {
if (less(({ const Value t29964[] = {sd_17146, Value(k_17257), Value(i_17260)}; call(G.hash_224, undefined, t29964, uint32_t(3)); }), Value(share6_17258), 0)) {
{
double X_17261 = (num(({ double t29966 = i_17260; add(Value(t29966), ({ const Value t29965[] = {sd_17146, Value((k_17257 + 1.0)), Value(i_17260)}; call(G.hash_224, undefined, t29965, uint32_t(3)); })); })) * gap3_17256); Value t_17262 = ({ const Value t29967[] = {Value(X_17261)}; call(top2_17139, undefined, t29967, uint32_t(1)); });
if (((less(Value(X_17261), add(get(q2_17123, NM(95), SITE(19439)), Value(1.0)), 1) && (X_17261 < (num(get(q2_17123, NM(96), SITE(19440))) - 1.0))) && less(t_17262, Value(1.0), 1))) {
(void)({ const Value t29968[] = {Value(X_17261), t_17262, Value(i_17260)}; call(fn_17259, undefined, t29968, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// wash4 52955
Value f1847(Value l_17561, Value q2_17562, Value c2_17515, Value K_17513, Value R3_17514, Value PX_17516, Value css12_17519, double shown3_17529, Value parts4_17536) { Globals& G = *now_; 
Value k_17563 = f1845(Value((num(({ Value t30420 = get(q2_17562, NM(95), SITE(19788)); add(t30420, get(q2_17562, NM(96), SITE(19789))); })) / 2.0)), parts4_17536); Value C5_17564 = f1840(({ const Value t30421 = get(k_17563, NM(291), SITE(19790)); ({ const Value t30422[] = {Value(function(w1848, "", 2, {q2_17562}, 2))}; invoke(t30421, NM(16), SITE(19791), t30422, uint32_t(1)); }); }), K_17513);
(void)({ const Value t30423 = c2_17515; invoke(t30423, NM(159), SITE(19792), nullptr, uint32_t(0)); });
for (Walk t30424(l_17561); t30424.next();) { Value e_17567 = t30424.now();
(void)({ const Value t30425[] = {K_17513, R3_17514, get(e_17567, NM(95), SITE(19793)), get(e_17567, NM(96), SITE(19794)), get(e_17567, NM(1295), SITE(19795)), get(e_17567, NM(1293), SITE(19796))}; call(G.piece_1611, undefined, t30425, uint32_t(6)); });
}
if (({ Value t30426 = get(q2_17562, NM(1292), SITE(19797)); !equal(t30426, ({ 0.0; undefined; })); })) {
{
Value x02_17568 = ({ const Value t30427[] = {get(q2_17562, NM(221), SITE(19798)), Value(30.0)}; call(PX_17516, undefined, t30427, uint32_t(2)); }); Value x12_17569 = ({ const Value t30428[] = {get(q2_17562, NM(126), SITE(19799)), Value(30.0)}; call(PX_17516, undefined, t30428, uint32_t(2)); }); Value g_17570 = ({ const Value t30429 = c2_17515; ({ const Value t30430[] = {x02_17568, Value(0.0), x12_17569, Value(0.0)}; invoke(t30429, NM(265), SITE(19800), t30430, uint32_t(4)); }); });
(void)({ const Value t30431 = g_17570; ({ const Value t30432[] = {Value(0.0), ({ const Value t30433[] = {C5_17564, Value(((0.9 * num(get(q2_17562, NM(1292), SITE(19801)))) * shown3_17529))}; call(css12_17519, undefined, t30433, uint32_t(2)); })}; invoke(t30431, NM(43), SITE(19802), t30432, uint32_t(2)); }); });
(void)({ const Value t30434 = g_17570; ({ const Value t30435[] = {Value(1.0), ({ const Value t30436[] = {C5_17564, Value(((0.9 * num(get(q2_17562, NM(1296), SITE(19803)))) * shown3_17529))}; call(css12_17519, undefined, t30436, uint32_t(2)); })}; invoke(t30434, NM(43), SITE(19804), t30435, uint32_t(2)); }); });
(void)({ const Value t30437 = g_17570; set(c2_17515, NM(25), t30437, SITE(19805)); t30437; });
}
} else {
(void)({ const Value t30439 = ({ const Value t30438[] = {C5_17564, Value(shown3_17529)}; call(css12_17519, undefined, t30438, uint32_t(2)); }); set(c2_17515, NM(25), t30439, SITE(19806)); t30439; });
}
(void)({ const Value t30440 = c2_17515; invoke(t30440, NM(161), SITE(19807), nullptr, uint32_t(0)); });
return undefined;
}
// function 53611
Value w1934(const Call& c) { (void)c;     Value x_18148 = c[0]; 
return x_18148;
}
// mist 54208
Value f1961(Value K_18394, double n3_18395, Value z_18396, double a2_18397, Value Y_18398, double n__18399) { Globals& G = *now_; 
if ((!truthy(({ const Value t31848 = G.ROWS3_1686; ({ const Value t31849[] = {Value(n3_18395)}; invoke(t31848, NM(57), SITE(20438), t31849, uint32_t(1)); }); })) || (a2_18397 < 0.02))) {
return undefined;
}
const Value t31850 = K_18394; needObject(t31850); Value c2_18400 = get(t31850, NM(128), SITE(20439)); Value box10_18401 = get(t31850, NM(82), SITE(20440)); Value right_18402 = get(t31850, NM(300), SITE(20441)); Value s2_18403 = get(t31850, NM(77), SITE(20442)); Value f3_18404 = get(t31850, NM(181), SITE(20443)); Value dz_18405 = get(t31850, NM(285), SITE(20444)); Value world_18406 = get(t31850, NM(119), SITE(20445)); Value L3_18407 = get(t31850, NM(171), SITE(20446)); Value css12_18408 = get(t31850, NM(233), SITE(20447)); Value mixc16_18409 = get(t31850, NM(234), SITE(20448)); double m3_18410 = (num(f3_18404) / num(add(z_18396, dz_18405))); double w_18411 = (num(right_18402) - num(get(box10_18401, NM(7), SITE(20449))));
double y02_18412 = 0.0; double lo_18413 = 0.0;
{ double i_18419 = 0.0;
for (; (i_18419 < n__18399); (i_18419 = (i_18419 + 1.0))) {
(void)(y02_18412 = ({ double t31852 = y02_18412; (t31852 + (num(element(Y_18398, i_18419)) / n__18399)); }));
} }
{ double i_18420 = 0.0;
for (; (i_18420 < n__18399); (i_18420 = (i_18420 + 1.0))) {
(void)(lo_18413 = ({ double t31855 = lo_18413; (t31855 + ((Jmax(0.0, ({ Value t31854 = element(Y_18398, i_18420); (num(t31854) - y02_18412); })) * 2.0) / n__18399)); }));
} }
(void)(y02_18412 = ({ double t31856 = y02_18412; (t31856 + lo_18413); }));
double N8_18414 = 16.0; double top2_18415 = (y02_18412 - (23.0 * (0.5 + (0.5 * m3_18410)))); double low9_18416 = (y02_18412 + 30.0); Value col_18417 = ({ const Value t31857[] = {({ const Value t31858[] = {get(L3_18407, NM(274), SITE(20450)), get(L3_18407, NM(337), SITE(20451)), Value((0.55 * (1.0 - num(({ const Value t31859[] = {get(L3_18407, NM(324), SITE(20452)), Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t31859, uint32_t(3)); })))))}; call(mixc16_18409, undefined, t31858, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18407, NM(263), SITE(20453))))))}; call(mixc16_18409, undefined, t31857, uint32_t(3)); }); Value g_18418 = ({ const Value t31860 = c2_18400; ({ const Value t31861[] = {Value(0.0), Value(top2_18415), Value(0.0), Value(low9_18416)}; invoke(t31860, NM(265), SITE(20454), t31861, uint32_t(4)); }); });
for (Walk t31862(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31862.next();) { const Value t31863 = listOf(t31862.now()); Value u_18421 = element(t31863, 0.0); Value q2_18422 = element(t31863, 1.0);
(void)({ const Value t31864 = g_18418; ({ const Value t31865[] = {u_18421, ({ const Value t31866[] = {col_18417, Value((((0.5 * num(q2_18422)) * a2_18397) * ((n3_18395 == 4.0) ? 1.0 : ((n3_18395 == 6.0) ? 0.8 : 0.5))))}; call(css12_18408, undefined, t31866, uint32_t(2)); })}; invoke(t31864, NM(43), SITE(20455), t31865, uint32_t(2)); }); });
}
(void)({ const Value t31867 = g_18418; set(c2_18400, NM(25), t31867, SITE(20456)); t31867; });
for (Walk t31868(listed({Value(16.0), Value(10.0), Value(5.0)})); t31868.next();) { Value up6_18423 = t31868.now();
{
(void)({ const Value t31869 = c2_18400; invoke(t31869, NM(159), SITE(20457), nullptr, uint32_t(0)); });
{ double i_18425 = 0.0;
for (; (i_18425 <= N8_18414); (i_18425 = (i_18425 + 1.0))) {
{
Value X_18426 = add(s2_18403, Value(((((i_18425 / N8_18414) - 0.3) * w_18411) / m3_18410)));
(void)({ const Value t31871 = c2_18400; ({ const Value t31872[] = {({ Value t31873 = get(box10_18401, NM(7), SITE(20458)); add(t31873, Value(((w_18411 * i_18425) / N8_18414))); }), Value(({ double t31876 = y02_18412; (t31876 - ({ double t31875 = (num(up6_18423) * (0.5 + (0.5 * m3_18410))); (t31875 * (0.75 + (0.7 * num(({ const Value t31874[] = {get(world_18406, NM(106), SITE(20459)), Value((889.0 + n3_18395)), Value((num(X_18426) / (260.0 + (num(z_18396) * 0.4))))}; call(G.noise_225, undefined, t31874, uint32_t(3)); }))))); })); }))}; invoke(t31871, NM(165), SITE(20460), t31872, uint32_t(2)); }); });
}
} }
double y12_18424 = low9_18416;
(void)({ const Value t31877 = c2_18400; ({ const Value t31878[] = {right_18402, Value(y12_18424)}; invoke(t31877, NM(165), SITE(20461), t31878, uint32_t(2)); }); });
(void)({ const Value t31879 = c2_18400; ({ const Value t31880[] = {get(box10_18401, NM(7), SITE(20462)), Value(y12_18424)}; invoke(t31879, NM(165), SITE(20463), t31880, uint32_t(2)); }); });
(void)({ const Value t31881 = c2_18400; invoke(t31881, NM(161), SITE(20464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge6 55408
Value f1988(double dir_18960, Value own__18955, Box* s2_18589, double wide4_18954) { 
double q2_18961 = 0.0;
{ double i_18964 = 1.0;
for (; (i_18964 <= 8.0); (i_18964 = (i_18964 + 1.0))) {
if (({ Value t33694 = ({ const Value t33692[] = {add(s2_18589->v, Value((((dir_18960 * wide4_18954) * i_18964) / 8.0)))}; call(own__18955, undefined, t33692, uint32_t(1)); }); !equal(t33694, ({ const Value t33693[] = {s2_18589->v}; call(own__18955, undefined, t33693, uint32_t(1)); })); })) {
{
(void)(q2_18961 = i_18964);
break;
}
}
} }
if (!truthy(q2_18961)) {
return null;
}
double lo_18962 = ((wide4_18954 * (q2_18961 - 1.0)) / 8.0); double hi_18963 = ((wide4_18954 * q2_18961) / 8.0);
{ double i_18965 = 0.0;
for (; (i_18965 < 9.0); (i_18965 = (i_18965 + 1.0))) {
{
double m3_18966 = (({ double t33696 = lo_18962; (t33696 + hi_18963); }) / 2.0);
if (({ Value t33699 = ({ const Value t33697[] = {add(s2_18589->v, Value((dir_18960 * m3_18966)))}; call(own__18955, undefined, t33697, uint32_t(1)); }); !equal(t33699, ({ const Value t33698[] = {s2_18589->v}; call(own__18955, undefined, t33698, uint32_t(1)); })); })) { (void)(hi_18963 = m3_18966);
 } else { (void)(lo_18962 = m3_18966);
 }
}
} }
return add(s2_18589->v, Value((dir_18960 * hi_18963)));
}
// mountain 57963
Value f2146(Value t_20132, Value world_18568, Box* X02_18700, Box* X12_18701, Box* L3_18623, Box* c2_18566, Box* PX_18602, Box* bot_18600, Box* ground5_18658, Box* PY_18603, Box* s2_18589, Box* pale2_18660, Box* v_18576, Box* smear_18666, Box* k_18586, Box* carX_18597, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* now4_18647, Box* RG_18580, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* doy_18612) { Globals& G = *now_; 
double TZ2_20133 = 29.0;
Value a2_20134 = get(t_20132, NM(77), SITE(23646)); Value b_20135 = get(t_20132, NM(75), SITE(23647)); double xa_20137 = Jmax(num(X02_18700->v), (num(a2_20134) - 8.0)); double xb_20138 = Jmin(num(X12_18701->v), num(add(b_20135, Value(8.0))));
if ((xb_20138 <= xa_20137)) {
return undefined;
}
double n3_20139 = Jmax(2.0, std::ceil(((xb_20138 - xa_20137) / 2.5)));
Value top2_20140 = f2145(t_20132, X02_18700, X12_18701, PX_18602, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596); Value stone2_20141 = ({ const Value t36959[] = {({ const Value t36960 = L3_18623->v; ({ const Value t36961[] = {f2229(TX(1761), now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612)}; invoke(t36960, NM(267), SITE(23648), t36961, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.62)}; call(G.mixc2_1626, undefined, t36959, uint32_t(3)); }); Value rock4_20142 = ({ const Value t36962[] = {stone2_20141}; call(G.css2_1625, undefined, t36962, uint32_t(1)); });
(void)({ const Value t36963 = c2_18566->v; invoke(t36963, NM(159), SITE(23649), nullptr, uint32_t(0)); });
(void)({ const Value t36964 = top2_20140; ({ const Value t36965[] = {Value(function(w2148, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t36964, NM(21), SITE(23650), t36965, uint32_t(1)); }); });
(void)({ const Value t36966 = c2_18566->v; ({ const Value t36967[] = {f2216(Value(xb_20138), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t36966, NM(165), SITE(23651), t36967, uint32_t(2)); }); });
(void)({ const Value t36968 = c2_18566->v; ({ const Value t36969[] = {f2216(Value(xa_20137), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t36968, NM(165), SITE(23652), t36969, uint32_t(2)); }); });
(void)({ const Value t36970 = c2_18566->v; invoke(t36970, NM(164), SITE(23653), nullptr, uint32_t(0)); });
(void)({ const Value t36971 = rock4_20142; set(c2_18566->v, NM(25), t36971, SITE(23654)); t36971; });
(void)({ const Value t36972[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.row_435, undefined, t36972, uint32_t(1)); });
(void)({ Value t36976 = c2_18566->v; ({ const Value t36975 = ({ const Value t36973[] = {({ const Value t36974[] = {stone2_20141, ground5_18658->v, Value(0.35)}; call(G.mixc2_1626, undefined, t36974, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36973, uint32_t(2)); }); set(t36976, NM(158), t36975, SITE(23655)); t36975; }); });
(void)({ const double t36977 = 1.2; set(c2_18566->v, NM(162), Value(t36977), SITE(23656)); t36977; });
(void)({ const Value t36978 = c2_18566->v; invoke(t36978, NM(159), SITE(23657), nullptr, uint32_t(0)); });
(void)({ const Value t36979 = top2_20140; ({ const Value t36980[] = {Value(function(w2150, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t36979, NM(21), SITE(23658), t36980, uint32_t(1)); }); });
(void)({ const Value t36981 = c2_18566->v; invoke(t36981, NM(163), SITE(23659), nullptr, uint32_t(0)); });
(void)({ const Value t36982 = c2_18566->v; invoke(t36982, NM(31), SITE(23660), nullptr, uint32_t(0)); });
(void)({ const Value t36983 = c2_18566->v; invoke(t36983, NM(159), SITE(23661), nullptr, uint32_t(0)); });
(void)({ const Value t36984 = top2_20140; ({ const Value t36985[] = {Value(function(w2151, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t36984, NM(21), SITE(23662), t36985, uint32_t(1)); }); });
(void)({ const Value t36986 = c2_18566->v; ({ const Value t36987[] = {f2216(Value(xb_20138), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t36986, NM(165), SITE(23663), t36987, uint32_t(2)); }); });
(void)({ const Value t36988 = c2_18566->v; ({ const Value t36989[] = {f2216(Value(xa_20137), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t36988, NM(165), SITE(23664), t36989, uint32_t(2)); }); });
(void)({ const Value t36990 = c2_18566->v; invoke(t36990, NM(164), SITE(23665), nullptr, uint32_t(0)); });
(void)({ const Value t36991 = c2_18566->v; invoke(t36991, NM(290), SITE(23666), nullptr, uint32_t(0)); });

double y02_20145 = (std::floor(((({ double t36992 = (num(f2147(s2_18589->v, world_18568)) - 4.0); (t36992 - f2153(s2_18589->v, world_18568, a2_20134)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36993 = c2_18566->v; invoke(t36993, NM(159), SITE(23667), nullptr, uint32_t(0)); });
{ double y_20163 = (y02_20145 - 1.0);
for (; (y_20163 < (y02_20145 + 22.0)); (y_20163 = (y_20163 + 1.0))) {
{
if (less(({ const Value t36995[] = {get(world_18568, NM(106), SITE(23668)), Value(688.0), Value(y_20163)}; call(G.hash_224, undefined, t36995, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_20164 = 0.0;
for (; (i_20164 <= n3_20139); (i_20164 = (i_20164 + 1.0))) {
{
double X_20165 = (xa_20137 + (((xb_20138 - xa_20137) * i_20164) / n3_20139));
(void)({ const Value t36997 = c2_18566->v; const Value t36998 = element(t36997, (truthy(i_20164) ? TX(102) : TX(103))); ({ const Value t36999[] = {f2216(Value(X_20165), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2152(y_20163, X_20165, PY_18603, world_18568, TZ2_20133, a2_20134, yh_18599, H0_18596, f3_18587, dz_18579))}; call(t36998, t36997, t36999, uint32_t(2)); }); });
}
} }
{ double i_20166 = n3_20139;
for (; (i_20166 >= 0.0); (i_20166 = (i_20166 - 1.0))) {
{
double X_20167 = (xa_20137 + (((xb_20138 - xa_20137) * i_20166) / n3_20139));
(void)({ const Value t37001 = c2_18566->v; ({ const Value t37002[] = {f2216(Value(X_20167), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2152(({ double t37004 = (y_20163 + 0.35); (t37004 + (0.6 * num(({ const Value t37003[] = {get(world_18568, NM(106), SITE(23669)), Value(689.0), Value(y_20163)}; call(G.hash_224, undefined, t37003, uint32_t(3)); })))); }), X_20167, PY_18603, world_18568, TZ2_20133, a2_20134, yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t37001, NM(165), SITE(23670), t37002, uint32_t(2)); }); });
}
} }
(void)({ const Value t37005 = c2_18566->v; invoke(t37005, NM(164), SITE(23671), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37009 = c2_18566->v; ({ const Value t37008 = ({ const Value t37006[] = {({ const Value t37007[] = {stone2_20141, pale2_18660->v, Value(0.17)}; call(G.mixc2_1626, undefined, t37007, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t37006, uint32_t(2)); }); set(t37009, NM(25), t37008, SITE(23672)); t37008; }); });
(void)({ const Value t37010 = c2_18566->v; invoke(t37010, NM(161), SITE(23673), nullptr, uint32_t(0)); });
(void)({ Value t37015 = c2_18566->v; ({ const Value t37014 = ({ const Value t37011[] = {({ const Value t37012[] = {get(L3_18623->v, NM(48), SITE(23674)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t37012, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t37013[] = {Value((num(v_18576->v) / 90.0))}; call(G.clamp4_220, undefined, t37013, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t37011, uint32_t(2)); }); set(t37015, NM(158), t37014, SITE(23675)); t37014; }); });
(void)({ const double t37016 = 0.7; set(c2_18566->v, NM(162), Value(t37016), SITE(23676)); t37016; });
(void)({ const Value t37017 = c2_18566->v; invoke(t37017, NM(159), SITE(23677), nullptr, uint32_t(0)); });
{ double y_20168 = (-3.0);
for (; (y_20168 < 8.0); (y_20168 = (y_20168 + 1.0))) {
{
bool pen7_20169 = false;
{ double i_20170 = 0.0;
for (; (i_20170 <= n3_20139); (i_20170 = (i_20170 + 1.0))) {
{
double X_20171 = (xa_20137 + (((xb_20138 - xa_20137) * i_20170) / n3_20139)); Value H6_20172 = ({ Value t37023 = ({ Value t37022 = ({ Value t37020 = add(f2147(s2_18589->v, world_18568), Value(9.0)); add(t37020, Value((y_20168 * 4.6))); }); add(t37022, Value((3.4 * num(({ const Value t37021[] = {get(world_18568, NM(106), SITE(23678)), Value((680.0 + y_20168)), Value((X_20171 / 46.0))}; call(G.noise_225, undefined, t37021, uint32_t(3)); }))))); }); add(t37023, Value((0.06 * (X_20171 - num(s2_18589->v))))); });
if (less(({ const Value t37024[] = {get(world_18568, NM(106), SITE(23679)), Value((690.0 + y_20168)), Value((X_20171 / 26.0))}; call(G.noise_225, undefined, t37024, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_20169 = false);
continue;
}
}
Value p_20173 = listed({f2216(Value(X_20171), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(H6_20172, Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579))});
if (pen7_20169) { (void)({ const Value t37025 = c2_18566->v; ({ Arr* t37026 = array(1); spread(t37026, p_20173); const Value t37026r = invoke(t37025, NM(165), SITE(23680), t37026->a, uint32_t(t37026->n)); keep(t37026); t37026r; }); });
 } else { (void)({ const Value t37027 = c2_18566->v; ({ Arr* t37028 = array(1); spread(t37028, p_20173); const Value t37028r = invoke(t37027, NM(166), SITE(23681), t37028->a, uint32_t(t37028->n)); keep(t37028); t37028r; }); });
 }
(void)(pen7_20169 = true);
}
} }
}
} }
(void)({ const Value t37029 = c2_18566->v; invoke(t37029, NM(163), SITE(23682), nullptr, uint32_t(0)); });
(void)({ const Value t37030 = c2_18566->v; invoke(t37030, NM(38), SITE(23683), nullptr, uint32_t(0)); });
double ia_20146 = Jmax(num(a2_20134), num(X02_18700->v)); double ib_20147 = Jmin(num(b_20135), num(X12_18701->v));
if ((ib_20147 <= ia_20146)) {
return undefined;
}
double q2_20148 = Jmax(2.0, std::ceil(((ib_20147 - ia_20146) / 4.0))); double roof4_20149 = 6.2;
(void)({ const Value t37031 = c2_18566->v; invoke(t37031, NM(159), SITE(23684), nullptr, uint32_t(0)); });
{ double i_20174 = 0.0;
for (; (i_20174 <= q2_20148); (i_20174 = (i_20174 + 1.0))) {
{
double X_20175 = (ia_20146 + (((ib_20147 - ia_20146) * i_20174) / q2_20148));
(void)({ const Value t37033 = c2_18566->v; ({ const Value t37034[] = {f2216(Value(X_20175), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(({ const Value t37035 = world_18568; ({ const Value t37036[] = {Value(X_20175)}; invoke(t37035, NM(40), SITE(23685), t37036, uint32_t(1)); }); }), Value(roof4_20149)), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t37033, NM(165), SITE(23686), t37034, uint32_t(2)); }); });
}
} }
{ double i_20176 = q2_20148;
for (; (i_20176 >= 0.0); (i_20176 = (i_20176 - 1.0))) {
{
double X_20177 = (ia_20146 + (((ib_20147 - ia_20146) * i_20176) / q2_20148));
(void)({ const Value t37038 = c2_18566->v; ({ const Value t37039[] = {f2216(Value(X_20177), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(Value((num(({ const Value t37040 = world_18568; ({ const Value t37041[] = {Value(X_20177)}; invoke(t37040, NM(40), SITE(23687), t37041, uint32_t(1)); }); })) - 0.4)), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t37038, NM(165), SITE(23688), t37039, uint32_t(2)); }); });
}
} }
(void)({ const Value t37042 = c2_18566->v; invoke(t37042, NM(164), SITE(23689), nullptr, uint32_t(0)); });
Value warm15_20150 = ((Jmod(num(get(t_20132, NM(58), SITE(23690))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t37046 = c2_18566->v; ({ const Value t37045 = ({ const Value t37043[] = {({ const Value t37044[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm15_20150, Value(0.13)}; call(G.mixc2_1626, undefined, t37044, uint32_t(3)); })}; call(G.css2_1625, undefined, t37043, uint32_t(1)); }); set(t37046, NM(25), t37045, SITE(23691)); t37045; }); });
(void)({ const Value t37047 = c2_18566->v; invoke(t37047, NM(161), SITE(23692), nullptr, uint32_t(0)); });
(void)({ Value t37051 = c2_18566->v; ({ const Value t37050 = ({ const Value t37048[] = {({ const Value t37049[] = {get(L3_18623->v, NM(48), SITE(23693)), warm15_20150, Value(0.3)}; call(G.mixc2_1626, undefined, t37049, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37048, uint32_t(2)); }); set(t37051, NM(158), t37050, SITE(23694)); t37050; }); });
(void)({ const double t37052 = 1.0; set(c2_18566->v, NM(162), Value(t37052), SITE(23695)); t37052; });
(void)({ const Value t37053 = c2_18566->v; invoke(t37053, NM(163), SITE(23696), nullptr, uint32_t(0)); });
{
Value K_20178 = ({ const Value t37054[] = {world_18568, t_20132}; call(G.kitOf2_296, undefined, t37054, uint32_t(2)); }); double still12_20179 = (1.0 / (1.0 + Jpow((num(v_18576->v) / 22.0), 2.0)));
if (truthy(get(K_20178, NM(1019), SITE(23697)))) {
(void)f2155(0.95, 2.6, ({ const Value t37055[] = {get(K_20178, NM(1019), SITE(23698)), warm15_20150, Value(0.35)}; call(G.mixc2_1626, undefined, t37055, uint32_t(3)); }), 0.17, c2_18566, q2_20148, ia_20146, ib_20147, PX_18602, TZ2_20133, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
}
(void)f2155(0.0, 0.95, G.BLACK7_1702, 0.22, c2_18566, q2_20148, ia_20146, ib_20147, PX_18602, TZ2_20133, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
if (truthy(get(K_20178, NM(48), SITE(23699)))) {
(void)f2155(0.95, 1.12, get(K_20178, NM(48), SITE(23700)), 0.3, c2_18566, q2_20148, ia_20146, ib_20147, PX_18602, TZ2_20133, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
}
(void)f2155(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_18566, q2_20148, ia_20146, ib_20147, PX_18602, TZ2_20133, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
{ double n4_20201 = Jmax(1.0, std::ceil(({ double t37057 = (ia_20146 - num(a2_20134)); (t37057 / num(get(K_20178, NM(293), SITE(23701)))); })));
for (; less(add(a2_20134, Value(({ double t37058 = n4_20201; (t37058 * num(get(K_20178, NM(293), SITE(23702)))); }))), Value(ib_20147), 0); (n4_20201 = (n4_20201 + 1.0))) {
{
Value X_20202 = add(a2_20134, Value(({ double t37059 = n4_20201; (t37059 * num(get(K_20178, NM(293), SITE(23703)))); })));
(void)({ Value t37060 = add(X_20202, Value(0.16)); f2156(X_20202, t37060, 0.0, Value(roof4_20149), G.BLACK7_1702, (0.55 * (0.35 + (0.65 * still12_20179))), PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
if (truthy(double(i32(n4_20201) & i32(1.0)))) {
(void)({ double t37061 = Jmin(ib_20147, num(add(X_20202, get(K_20178, NM(293), SITE(23704))))); f2156(X_20202, Value(t37061), 0.95, Value(2.6), G.BLACK7_1702, 0.07, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
}
}
} }
for (Walk t37062(f26(world_18568, t_20132, (ia_20146 - 3.0), (ib_20147 + 3.0), K_20178)); t37062.next();) { Value g_20203 = t37062.now();
{
if (less(get(g_20203, NM(84), SITE(23705)), Value(0.0), 1)) {
continue;
}
Value N8_20204 = ({ const Value t37063[] = {g_20203}; call(G.niche_298, undefined, t37063, uint32_t(1)); });
if (truthy(N8_20204)) {
{
bool green4_20205 = equal(get(g_20203, NM(85), SITE(23706)), TX(49));
(void)({ double t37066 = ({ Value t37064 = get(g_20203, NM(83), SITE(23707)); (num(t37064) - num(get(N8_20204, NM(345), SITE(23708)))); }); Value t37067 = ({ Value t37065 = get(g_20203, NM(83), SITE(23709)); add(t37065, get(N8_20204, NM(345), SITE(23710))); }); Value t37068 = get(N8_20204, NM(428), SITE(23711)); f2156(Value(t37066), t37067, 0.15, t37068, (green4_20205 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
(void)({ double t37069 = (num(get(g_20203, NM(83), SITE(23712))) - (green4_20205 ? 0.6 : 0.9)); Value t37070 = add(get(g_20203, NM(83), SITE(23713)), Value((green4_20205 ? 0.6 : 0.0))); f2156(Value(t37069), t37070, (green4_20205 ? 0.15 : 0.9), Value((green4_20205 ? 2.15 : 1.95)), (green4_20205 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_20178, NM(1448), SITE(23714))), 0.95, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
(void)({ double t37071 = (num(get(g_20203, NM(83), SITE(23715))) - 0.8); Value t37072 = add(get(g_20203, NM(83), SITE(23716)), Value(0.8)); f2156(Value(t37071), t37072, 2.7, Value(3.3), (green4_20205 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
if (((still12_20179 > 0.3) && less(k_18586->v, Value(6.0), 1))) {
{
Value G16_20206 = ({ const Value t37073[] = {(green4_20205 ? get(K_20178, NM(379), SITE(23717)) : get(K_20178, NM(1449), SITE(23718)))}; call(G.strokes_301, undefined, t37073, uint32_t(1)); }); double z_20207 = (0.38 * num(k_18586->v)); double x02_20208 = ({ Value t37074 = f2216(get(g_20203, NM(83), SITE(23719)), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); (num(t37074) - ((num(get(G16_20206, NM(4), SITE(23720))) * z_20207) / 2.0)); }); double y03_20209 = ({ double t37075 = f2217(f2154(get(g_20203, NM(83), SITE(23721)), world_18568), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579); (t37075 - (2.81 * num(k_18586->v))); });
(void)({ Value t37078 = c2_18566->v; ({ const Value t37077 = ({ const Value t37076[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_20179 - 0.3) / 0.7))}; call(G.css2_1625, undefined, t37076, uint32_t(2)); }); set(t37078, NM(158), t37077, SITE(23722)); t37077; }); });
(void)({ const Value t37079 = TX(666); set(c2_18566->v, NM(157), t37079, SITE(23723)); t37079; });
for (Walk t37080(get(G16_20206, NM(183), SITE(23724))); t37080.next();) { const Value t37081 = listOf(t37080.now()); Value ax2_20210 = element(t37081, 0.0); Value ay2_20211 = element(t37081, 1.0); Value bx2_20212 = element(t37081, 2.0); Value by3_20213 = element(t37081, 3.0); Value th2_20214 = element(t37081, 4.0);
{
(void)({ Value t37083 = c2_18566->v; ({ const double t37082 = Jmax(0.6, (num(th2_20214) * z_20207)); set(t37083, NM(162), Value(t37082), SITE(23725)); t37082; }); });
(void)({ const Value t37084 = c2_18566->v; invoke(t37084, NM(159), SITE(23726), nullptr, uint32_t(0)); });
(void)({ const Value t37085 = c2_18566->v; ({ const Value t37086[] = {Value((x02_20208 + (num(ax2_20210) * z_20207))), Value((y03_20209 - (num(ay2_20211) * z_20207)))}; invoke(t37085, NM(166), SITE(23727), t37086, uint32_t(2)); }); });
(void)({ const Value t37087 = c2_18566->v; ({ const Value t37088[] = {Value((x02_20208 + (num(bx2_20212) * z_20207))), Value((y03_20209 - (num(by3_20213) * z_20207)))}; invoke(t37087, NM(165), SITE(23728), t37088, uint32_t(2)); }); });
(void)({ const Value t37089 = c2_18566->v; invoke(t37089, NM(163), SITE(23729), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t37090 = (num(get(g_20203, NM(83), SITE(23730))) - 0.5); Value t37091 = add(get(g_20203, NM(83), SITE(23731)), Value(0.5)); f2156(Value(t37090), t37091, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
if (truthy(get(K_20178, NM(257), SITE(23732)))) {
(void)({ double t37092 = (num(get(g_20203, NM(83), SITE(23733))) - 0.12); Value t37093 = add(get(g_20203, NM(83), SITE(23734)), Value(0.12)); f2156(Value(t37092), t37093, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
}
}
}
}
}
if (truthy(get(K_20178, NM(1450), SITE(23735)))) {
{ double n4_20215 = Jmax(1.0, std::ceil(({ double t37095 = (ia_20146 - num(a2_20134)); (t37095 / num(get(K_20178, NM(1450), SITE(23736)))); })));
for (; less(add(a2_20134, Value(({ double t37096 = n4_20215; (t37096 * num(get(K_20178, NM(1450), SITE(23737)))); }))), Value(ib_20147), 0); (n4_20215 = (n4_20215 + 1.0))) {
(void)({ Value t37099 = add(a2_20134, Value(({ double t37097 = n4_20215; (t37097 * num(get(K_20178, NM(1450), SITE(23738)))); }))); Value t37100 = add(add(a2_20134, Value(({ double t37098 = n4_20215; (t37098 * num(get(K_20178, NM(1450), SITE(23739)))); }))), Value(0.22)); f2156(t37099, t37100, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
} }
}
if (truthy(get(K_20178, NM(1451), SITE(23740)))) {
{ double n4_20216 = Jmax(0.0, std::ceil((({ double t37102 = (ia_20146 - num(a2_20134)); (t37102 / num(get(K_20178, NM(1451), SITE(23741)))); }) - 0.5)));
for (; less(add(add(a2_20134, Value(({ double t37103 = (n4_20216 + 0.5); (t37103 * num(get(K_20178, NM(1451), SITE(23742)))); }))), Value(4.0)), Value(ib_20147), 0); (n4_20216 = (n4_20216 + 1.0))) {
{
Value X_20217 = add(a2_20134, Value(({ double t37104 = (n4_20216 + 0.5); (t37104 * num(get(K_20178, NM(1451), SITE(23743)))); })));
if (less(add(X_20217, Value(40.0)), b_20135, 1)) {
continue;
}
(void)({ Value t37105 = add(X_20217, Value(3.8)); f2156(X_20217, t37105, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
(void)({ Value t37106 = add(X_20217, Value(0.3)); Value t37107 = add(X_20217, Value(3.5)); f2156(t37106, t37107, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_18602, TZ2_20133, smear_18666, k_18586, PY_18603, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596); });
}
} }
}
}
double calm2_20151 = (1.0 / (1.0 + Jpow((num(v_18576->v) / 14.0), 2.0))); double gap3_20152 = 12.0;
(void)({ Value t37110 = c2_18566->v; ({ const Value t37109 = ({ const Value t37108[] = {warm15_20150, Value((0.9 - (0.35 * (1.0 - calm2_20151))))}; call(G.css2_1625, undefined, t37108, uint32_t(2)); }); set(t37110, NM(25), t37109, SITE(23744)); t37109; }); });
(void)({ Value t37113 = c2_18566->v; ({ const Value t37112 = ({ const Value t37111[] = {warm15_20150, Value(((0.16 * calm2_20151) + 0.02))}; call(G.css2_1625, undefined, t37111, uint32_t(2)); }); set(t37113, NM(158), t37112, SITE(23745)); t37112; }); });
{ double X_20218 = (std::ceil((ia_20146 / gap3_20152)) * gap3_20152);
for (; (X_20218 < ib_20147); (void)(X_20218 = (X_20218 + gap3_20152))) {
{
Value x_20219 = f2216(Value(X_20218), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); double y_20220 = f2217(Value((num(add(({ const Value t37115 = world_18568; ({ const Value t37116[] = {Value(X_20218)}; invoke(t37115, NM(40), SITE(23746), t37116, uint32_t(1)); }); }), Value(roof4_20149))) - 0.7)), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579); double W8_20221 = ({ double t37118 = (gap3_20152 * num(k_18586->v)); Jmin(t37118, ({ double t37117 = ((2.2 * num(k_18586->v)) * 0.5); (t37117 + ((num(smear_18666->v) * num(k_18586->v)) * 2.2)); })); });
(void)({ Value t37120 = c2_18566->v; ({ const double t37119 = (1.0 / (1.0 + ((W8_20221 / ((9.0 * num(k_18586->v)) / 6.0)) * 0.35))); set(t37120, NM(45), Value(t37119), SITE(23747)); t37119; }); });
(void)({ const Value t37121 = c2_18566->v; ({ const Value t37122[] = {Value((num(x_20219) - (W8_20221 / 2.0))), Value(y_20220), Value(W8_20221), Value(1.4)}; invoke(t37121, NM(44), SITE(23748), t37122, uint32_t(4)); }); });
(void)({ const double t37123 = calm2_20151; set(c2_18566->v, NM(45), Value(t37123), SITE(23749)); t37123; });
Value g_20222 = ({ const Value t37124 = c2_18566->v; ({ const Value t37125[] = {x_20219, Value(y_20220), Value(0.0), x_20219, Value(y_20220), Value((5.6 * num(k_18586->v)))}; invoke(t37124, NM(42), SITE(23750), t37125, uint32_t(6)); }); });
(void)({ const Value t37126 = g_20222; ({ const Value t37127[] = {Value(0.0), ({ const Value t37128[] = {warm15_20150, Value(0.2)}; call(G.css2_1625, undefined, t37128, uint32_t(2)); })}; invoke(t37126, NM(43), SITE(23751), t37127, uint32_t(2)); }); });
(void)({ const Value t37129 = g_20222; ({ const Value t37130[] = {Value(1.0), ({ const Value t37131[] = {warm15_20150, Value(0.0)}; call(G.css2_1625, undefined, t37131, uint32_t(2)); })}; invoke(t37129, NM(43), SITE(23752), t37130, uint32_t(2)); }); });
Value old3_20223 = get(c2_18566->v, NM(25), SITE(23753));
(void)({ const Value t37132 = g_20222; set(c2_18566->v, NM(25), t37132, SITE(23754)); t37132; });
(void)({ const Value t37133 = c2_18566->v; ({ const Value t37134[] = {Value((num(x_20219) - (5.6 * num(k_18586->v)))), Value(y_20220), Value((11.2 * num(k_18586->v))), Value(((roof4_20149 - 0.7) * num(k_18586->v)))}; invoke(t37133, NM(44), SITE(23755), t37134, uint32_t(4)); }); });
(void)({ const Value t37135 = old3_20223; set(c2_18566->v, NM(25), t37135, SITE(23756)); t37135; });
}
} }
(void)({ const double t37136 = 1.0; set(c2_18566->v, NM(45), Value(t37136), SITE(23757)); t37136; });
for (Walk t37137(listed({listed({a2_20134, Value(1.0)}), listed({b_20135, Value((-1.0))})})); t37137.next();) { const Value t37138 = listOf(t37137.now()); Value X_20224 = element(t37138, 0.0); Value d_20225 = element(t37138, 1.0);
if ((less(X_20224, X02_18700->v, 1) && less(X_20224, X12_18701->v, 0))) {
{
Value x_20226 = f2216(X_20224, Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579); double y_20227 = f2217(({ const Value t37139 = world_18568; ({ const Value t37140[] = {X_20224}; invoke(t37139, NM(40), SITE(23758), t37140, uint32_t(1)); }); }), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ Value t37144 = c2_18566->v; ({ const Value t37143 = ({ const Value t37141[] = {({ const Value t37142[] = {get(L3_18623->v, NM(78), SITE(23759)), get(L3_18623->v, NM(48), SITE(23760)), Value(0.45)}; call(G.mixc2_1626, undefined, t37142, uint32_t(3)); })}; call(G.css2_1625, undefined, t37141, uint32_t(1)); }); set(t37144, NM(25), t37143, SITE(23761)); t37143; }); });
(void)({ const Value t37145 = c2_18566->v; ({ const Value t37146[] = {(less(d_20225, Value(0.0), 1) ? Value((num(x_20226) - (0.9 * num(k_18586->v)))) : x_20226), Value((y_20227 - ((roof4_20149 + 1.6) * num(k_18586->v)))), Value((0.9 * num(k_18586->v))), Value(((roof4_20149 + 1.6) * num(k_18586->v)))}; invoke(t37145, NM(44), SITE(23762), t37146, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 58164
Value w2160(const Call& c) { (void)c;   Box* X_20248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20259 = c[0]; 
return Value((((equal(get(i_20259, NM(56), SITE(23843)), TX(47)) || equal(get(i_20259, NM(56), SITE(23844)), TX(56))) && ({ Value t37333 = X_20248->v; less(t37333, Value((num(get(i_20259, NM(77), SITE(23845))) - 5.0)), 1); })) && ({ Value t37334 = X_20248->v; less(t37334, add(get(i_20259, NM(75), SITE(23846)), Value(5.0)), 0); })));
}
// porch 63644
Value f2446(double h4_21917, Value col_21918, Value P14_21890, double W8_21896, Value trim_21899, Value mat5_21892, Value L3_21894, Value K_21889, Value c2_21895) { Globals& G = *now_; 
(void)({ const Value t40713 = P14_21890; ({ const Value t40714[] = {listed({listed({Value((-0.4)), Value(h4_21917)}), listed({Value((-0.1)), Value((h4_21917 + 0.75))}), listed({Value((W8_21896 + 0.1)), Value((h4_21917 + 0.75))}), listed({Value((W8_21896 + 0.4)), Value(h4_21917)})}), col_21918}; invoke(t40713, NM(245), SITE(26036), t40714, uint32_t(2)); }); });
Value l_21919 = Value(array());
{ double e_21920 = 0.0;
for (; (e_21920 <= 3.0); (e_21920 = (e_21920 + 1.0))) {
(void)({ const Value t40716 = l_21919; ({ const Value t40717[] = {listed({listed({Value((0.15 + ((e_21920 * (W8_21896 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21920 * (W8_21896 - 0.3)) / 3.0))), Value(h4_21917)})})}; invoke(t40716, NM(2), SITE(26037), t40717, uint32_t(1)); }); });
} }
(void)({ const Value t40718 = P14_21890; ({ const Value t40719[] = {l_21919, trim_21899, Value(Jmax(1.3, (0.16 * num(get(P14_21890, NM(235), SITE(26038))))))}; invoke(t40718, NM(246), SITE(26039), t40719, uint32_t(3)); }); });
(void)({ const Value t40720 = P14_21890; ({ const Value t40721[] = {Value((-0.3)), Value(0.0), Value((W8_21896 + 0.6)), Value(0.26), ({ const Value t40722[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21892, undefined, t40722, uint32_t(1)); })}; invoke(t40720, NM(82), SITE(26040), t40721, uint32_t(5)); }); });
if (less(get(L3_21894, NM(203), SITE(26041)), Value(0.01), 1)) {
{
(void)({ const Value t40725 = ({ const Value t40723 = K_21889; ({ const Value t40724[] = {G.WARM9_1883, Value((0.1 * num(get(L3_21894, NM(203), SITE(26042)))))}; invoke(t40723, NM(233), SITE(26043), t40724, uint32_t(2)); }); }); set(c2_21895, NM(25), t40725, SITE(26044)); t40725; });
(void)({ const Value t40726 = c2_21895; ({ const Value t40727[] = {({ const Value t40728 = P14_21890; ({ const Value t40729[] = {Value(0.0)}; invoke(t40728, NM(83), SITE(26045), t40729, uint32_t(1)); }); }), ({ const Value t40730 = P14_21890; ({ const Value t40731[] = {Value(h4_21917)}; invoke(t40730, NM(241), SITE(26046), t40731, uint32_t(1)); }); }), Value((W8_21896 * num(get(P14_21890, NM(235), SITE(26047))))), Value((h4_21917 * num(get(P14_21890, NM(235), SITE(26048)))))}; invoke(t40726, NM(44), SITE(26049), t40727, uint32_t(4)); }); });
}
}
return undefined;
}
// Yb 64230
double f2489(Value b_22265, Value y_22246, Value m3_22247) { 
return (num(y_22246) - (num(b_22265) * num(m3_22247)));
}
// function 64353
Value w2494(const Call& c) { (void)c;   const Value W8_22278 = c.fn->held_()[0]; const Value H6_22279 = c.fn->held_()[1];  Value u_22300 = c[0]; 
return listed({listed({Value((num(W8_22278) * num(u_22300))), Value(0.0)}), listed({Value((num(W8_22278) * num(u_22300))), Value((num(H6_22279) * (0.9 + (0.1 * std::sin((M_PI * num(u_22300)))))))})});
}
// function 64404
Value w2497(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22286 = num(c.fn->held_()[0]); const Value k_22280 = c.fn->held_()[1]; const Value W8_22278 = c.fn->held_()[2]; const Value H6_22279 = c.fn->held_()[3]; const Value tops2_22288 = c.fn->held_()[4];  Value K2_22328 = c[0]; Value P15_22329 = c[1]; 
return f2495(K2_22328, P15_22329, ({ const Value t41368[] = {K2_22328, Value(C5_22286)}; call(G.hue2_1973, undefined, t41368, uint32_t(2)); }), k_22280, W8_22278, H6_22279, tops2_22288);
}
// function 77538
Value w2861(const Call& c) { (void)c;   const Value w_25171 = c.fn->held_()[0];  Value __25188 = c[0]; Value e_25189 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25189) * (num(w_25171) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25189) * (num(w_25171) - 0.6)) / 11.0))), Value(4.6)})});
}
// pools 81748
Value f2904(Value K_25587, Value n3_25588, Value z_25589, Value i0_25590, Value N8_25591, Value dx_25592) { Globals& G = *now_; 
const Value t48388 = K_25587; needObject(t48388); Value c2_25593 = get(t48388, NM(128), SITE(30565)); Value css12_25594 = get(t48388, NM(233), SITE(30566)); Value mixc16_25595 = get(t48388, NM(234), SITE(30567)); Value L3_25596 = get(t48388, NM(171), SITE(30568)); Value world_25597 = get(t48388, NM(119), SITE(30569)); Value PX_25598 = get(t48388, NM(296), SITE(30570)); Value PY_25599 = get(t48388, NM(297), SITE(30571)); Value land_25600 = get(t48388, NM(78), SITE(30572)); Value f3_25601 = get(t48388, NM(181), SITE(30573)); Value dz_25602 = get(t48388, NM(285), SITE(30574)); Value G16_25603 = element(G.POOLS_2505, z_25589); double m3_25604 = (num(f3_25601) / num(add(z_25589, dz_25602))); double a2_25605 = (std::floor(((num(i0_25590) * num(dx_25592)) / num(G16_25603))) - 1.0); double b_25606 = (std::ceil(((num(add(i0_25590, N8_25591)) * num(dx_25592)) / num(G16_25603))) + 1.0); Value water5_25607 = (truthy(get(L3_25596, NM(321), SITE(30578))) ? ({ const Value t48389[] = {get(L3_25596, NM(274), SITE(30575)), get(L3_25596, NM(13), SITE(30576)), Value(0.3)}; call(mixc16_25595, undefined, t48389, uint32_t(3)); }) : get(L3_25596, NM(274), SITE(30577)));
{ Box* i_25608 = box(Value(a2_25605));
for (bool t48390 = false;; t48390 = true) { if (t48390) { i_25608 = box(i_25608->v); (i_25608->v = Value((num(i_25608->v) + 1.0)));
 } if (!less(i_25608->v, Value(b_25606), 2)) break;
{

if (less(f2905(0.0, world_25597, n3_25588, i_25608), Value(0.5), 1)) {
continue;
}
double X_25610 = (num(({ Value t48391 = i_25608->v; add(t48391, f2905(1.0, world_25597, n3_25588, i_25608)); })) * num(G16_25603));
if ((less(({ const Value t48392[] = {K_25587, Value(X_25610), TX(2046)}; call(G.share3_2501, undefined, t48392, uint32_t(3)); }), Value(0.8), 0) || (({ Value t48397 = ({ const Value t48393 = land_25600; ({ const Value t48394[] = {Value(X_25610), z_25589}; invoke(t48393, NM(53), SITE(30579), t48394, uint32_t(2)); }); }); Jmin(num(t48397), num(({ const Value t48395 = land_25600; ({ const Value t48396[] = {Value(X_25610), Value((num(z_25589) * 0.8))}; invoke(t48395, NM(53), SITE(30580), t48396, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_25611 = ({ const Value t48398[] = {({ Value t48401 = get(element(get(land_25600, NM(608), SITE(30581)), n3_25588), NM(182), SITE(30582)); element(t48401, ({ const Value t48399 = land_25600; ({ const Value t48400[] = {n3_25588, f3_25601, Value(Jround((X_25610 / num(dx_25592))))}; invoke(t48399, NM(1378), SITE(30583), t48400, uint32_t(3)); }); })); }), z_25589}; call(PY_25599, undefined, t48398, uint32_t(2)); }); double deep4_25612 = ({ Value t48404 = ({ const Value t48402[] = {Value(0.0), Value((num(z_25589) * 0.72))}; call(PY_25599, undefined, t48402, uint32_t(2)); }); (num(t48404) - num(({ const Value t48403[] = {Value(0.0), z_25589}; call(PY_25599, undefined, t48403, uint32_t(2)); }))); }); double w_25613 = ((num(G16_25603) * (0.22 + (0.3 * num(f2905(2.0, world_25597, n3_25588, i_25608))))) * m3_25604); double h4_25614 = Jmin((deep4_25612 * 0.34), (w_25613 * 0.12)); Value x_25615 = ({ const Value t48405[] = {Value(X_25610), z_25589}; call(PX_25598, undefined, t48405, uint32_t(2)); }); Value Y02_25616 = add(y_25611, Value((deep4_25612 * (0.3 + (0.35 * num(f2905(3.0, world_25597, n3_25588, i_25608)))))));
(void)({ const Value t48406 = c2_25593; invoke(t48406, NM(159), SITE(30584), nullptr, uint32_t(0)); });
(void)({ const Value t48407 = c2_25593; ({ const Value t48408[] = {x_25615, Y02_25616, Value(w_25613), Value(h4_25614), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48407, NM(160), SITE(30585), t48408, uint32_t(7)); }); });
(void)({ const Value t48409 = c2_25593; ({ const Value t48410[] = {add(x_25615, Value((w_25613 * (0.5 - num(f2905(4.0, world_25597, n3_25588, i_25608)))))), add(Y02_25616, Value((h4_25614 * 0.5))), Value((w_25613 * 0.62)), Value((h4_25614 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48409, NM(160), SITE(30586), t48410, uint32_t(7)); }); });
(void)({ const Value t48417 = ({ const Value t48411[] = {({ const Value t48412[] = {({ const Value t48413 = K_25587; ({ const Value t48414[] = {z_25589, ({ const Value t48415 = L3_25596; ({ const Value t48416[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t48415, NM(267), SITE(30587), t48416, uint32_t(1)); }); })}; invoke(t48413, NM(284), SITE(30588), t48414, uint32_t(2)); }); }), water5_25607, Value(0.35)}; call(mixc16_25595, undefined, t48412, uint32_t(3)); })}; call(css12_25594, undefined, t48411, uint32_t(1)); }); set(c2_25593, NM(25), t48417, SITE(30589)); t48417; });
(void)({ const Value t48418 = c2_25593; invoke(t48418, NM(161), SITE(30590), nullptr, uint32_t(0)); });
(void)({ const Value t48419 = c2_25593; invoke(t48419, NM(159), SITE(30591), nullptr, uint32_t(0)); });
(void)({ const Value t48420 = c2_25593; ({ const Value t48421[] = {x_25615, add(Y02_25616, Value((h4_25614 * 0.22))), Value((w_25613 * 0.95)), Value((h4_25614 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48420, NM(160), SITE(30592), t48421, uint32_t(7)); }); });
(void)({ const Value t48424 = ({ const Value t48422[] = {({ const Value t48423[] = {water5_25607, get(L3_25596, NM(78), SITE(30593)), Value(0.16)}; call(mixc16_25595, undefined, t48423, uint32_t(3)); })}; call(css12_25594, undefined, t48422, uint32_t(1)); }); set(c2_25593, NM(25), t48424, SITE(30594)); t48424; });
(void)({ const Value t48425 = c2_25593; invoke(t48425, NM(161), SITE(30595), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// groves3 81796
Value f2907(Value K_25649, Value n3_25650, Value z_25651, Value i0_25652, Value N8_25653, Value x02_25654, Value dx_25655, Value SP_25656, Value Y_25657) { Globals& G = *now_; 
const Value t48477 = K_25649; needObject(t48477); Value c2_25658 = get(t48477, NM(128), SITE(30631)); Value css12_25659 = get(t48477, NM(233), SITE(30632)); Value L3_25660 = get(t48477, NM(171), SITE(30633)); Value world_25661 = get(t48477, NM(119), SITE(30634)); Value PX_25662 = get(t48477, NM(296), SITE(30635)); Value PY_25663 = get(t48477, NM(297), SITE(30636)); Value land_25664 = get(t48477, NM(78), SITE(30637)); Value f3_25665 = get(t48477, NM(181), SITE(30638)); Value dz_25666 = get(t48477, NM(285), SITE(30639)); Value G16_25667 = element(G.ROWS_2_2506, z_25651); double m3_25668 = (num(f3_25665) / num(add(z_25651, dz_25666))); double a2_25669 = (std::floor(((num(i0_25652) * num(dx_25655)) / num(G16_25667))) - 1.0); double b_25670 = (std::ceil(((num(add(i0_25652, N8_25653)) * num(dx_25655)) / num(G16_25667))) + 1.0); Value leaf4_25671 = ({ const Value t48478 = K_25649; ({ const Value t48479[] = {z_25651, ({ const Value t48480 = L3_25660; ({ const Value t48481[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48480, NM(267), SITE(30640), t48481, uint32_t(1)); }); })}; invoke(t48478, NM(284), SITE(30641), t48479, uint32_t(2)); }); }); double d_25672 = Jmod(num(({ Value t48482 = get(world_25661, NM(351), SITE(30642)); add(t48482, Value((num(get(get(K_25649, NM(121), SITE(30643)), NM(122), SITE(30644))) / 24.0))); })), 365.0); double ripe_25673 = (((d_25672 > 300.0) || (d_25672 < 40.0)) ? 1.0 : ((d_25672 < 150.0) ? 0.7 : 0.12)); Value dots2_25674 = Value(array());
(void)({ const Value t48483 = c2_25658; invoke(t48483, NM(159), SITE(30645), nullptr, uint32_t(0)); });
double any2_25675 = 0.0;
{ double i_25676 = a2_25669;
for (; (i_25676 <= b_25670); (i_25676 = (i_25676 + 1.0))) {
{
double X_25677 = (i_25676 * num(G16_25667));
if ((((less(({ const Value t48485[] = {get(world_25661, NM(106), SITE(30646)), Value(1743.0), Value(i_25676), n3_25650}; call(G.hash_224, undefined, t48485, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48486[] = {K_25649, Value(X_25677), TX(2047)}; call(G.share3_2501, undefined, t48486, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48487[] = {K_25649, Value(X_25677), z_25651}; call(G.planted2_2507, undefined, t48487, uint32_t(3)); }))) || less(({ const Value t48488 = land_25664; ({ const Value t48489[] = {Value(X_25677), z_25651}; invoke(t48488, NM(306), SITE(30647), t48489, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25651, Value(100.0), 0) && !truthy(({ const Value t48490 = K_25649; ({ const Value t48491[] = {Value(X_25677), Value(26.0)}; invoke(t48490, NM(305), SITE(30648), t48491, uint32_t(2)); }); })))) {
continue;
}
double j_25678 = Jround((X_25677 / num(dx_25655))); Value h0_25679 = ({ Value t48494 = get(element(get(land_25664, NM(608), SITE(30649)), n3_25650), NM(182), SITE(30650)); element(t48494, ({ const Value t48492 = land_25664; ({ const Value t48493[] = {n3_25650, f3_25665, Value(j_25678)}; invoke(t48492, NM(1378), SITE(30651), t48493, uint32_t(3)); }); })); }); Value x_25680 = ({ const Value t48495[] = {Value(X_25677), z_25651}; call(PX_25662, undefined, t48495, uint32_t(2)); }); Value y_25681 = add(({ const Value t48496[] = {h0_25679, z_25651}; call(PY_25663, undefined, t48496, uint32_t(2)); }), Value(1.5)); double R3_25682 = ((1.9 + (0.5 * num(({ const Value t48497[] = {Value(i_25676), Value(4.0), n3_25650}; call(G.hash_224, undefined, t48497, uint32_t(3)); })))) * m3_25668);
if ((less(x_25680, Value((num(get(get(K_25649, NM(82), SITE(30652)), NM(7), SITE(30653))) - (R3_25682 * 2.0))), 0) || less(x_25680, add(get(K_25649, NM(300), SITE(30654)), Value((R3_25682 * 2.0))), 1))) {
continue;
}
(any2_25675 = (any2_25675 + 1.0));
Value g_25683 = ({ Value t48499 = G.BUSH_2508; element(t48499, ({ double t48498 = Jmod(num(add(Value((i_25676 * 7.0)), n3_25650)), 6.0); (t48498 + ((Jmod(num(add(Value((i_25676 * 7.0)), n3_25650)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25651, Value(400.0), 1)) {
{
(void)({ const Value t48500 = c2_25658; ({ const Value t48501[] = {add(x_25680, Value((R3_25682 * 1.1))), y_25681}; invoke(t48500, NM(166), SITE(30655), t48501, uint32_t(2)); }); });
(void)({ const Value t48502 = c2_25658; ({ const Value t48503[] = {x_25680, Value((num(y_25681) - (R3_25682 * 0.9))), Value((R3_25682 * 1.1)), Value(R3_25682), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48502, NM(160), SITE(30656), t48503, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48504 = c2_25658; ({ Arr* t48505 = array(1); spread(t48505, f2908(0.0, x_25680, g_25683, R3_25682, y_25681)); const Value t48505r = invoke(t48504, NM(166), SITE(30657), t48505->a, uint32_t(t48505->n)); keep(t48505); t48505r; }); });
{ double e_25686 = 1.0;
for (; (e_25686 < 14.0); (e_25686 = (e_25686 + 1.0))) {
{
Value p_25687 = f2908(e_25686, x_25680, g_25683, R3_25682, y_25681); Value q2_25688 = f2908((e_25686 + 1.0), x_25680, g_25683, R3_25682, y_25681);
(void)({ const Value t48507 = c2_25658; ({ const Value t48508[] = {element(p_25687, 0.0), element(p_25687, 1.0), Value((num(({ Value t48509 = element(p_25687, 0.0); add(t48509, element(q2_25688, 0.0)); })) / 2.0)), Value((num(({ Value t48510 = element(p_25687, 1.0); add(t48510, element(q2_25688, 1.0)); })) / 2.0))}; invoke(t48507, NM(212), SITE(30658), t48508, uint32_t(4)); }); });
}
} }
(void)({ const Value t48511 = c2_25658; ({ Arr* t48512 = array(1); spread(t48512, f2908(14.0, x_25680, g_25683, R3_25682, y_25681)); const Value t48512r = invoke(t48511, NM(165), SITE(30659), t48512->a, uint32_t(t48512->n)); keep(t48512); t48512r; }); });
(void)({ const Value t48513 = c2_25658; ({ Arr* t48514 = array(3); t48514->push(x_25680); t48514->push(add(y_25681, Value((0.06 * R3_25682)))); spread(t48514, f2908(0.0, x_25680, g_25683, R3_25682, y_25681)); const Value t48514r = invoke(t48513, NM(212), SITE(30660), t48514->a, uint32_t(t48514->n)); keep(t48514); t48514r; }); });
}
}
if (less(z_25651, Value(300.0), 0)) {
{ double e_25689 = 0.0;
for (; ({ double t48516 = e_25689; (t48516 < ((less(z_25651, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25673)); }); (e_25689 = (e_25689 + 1.0))) {
{
double q2_25690 = ({ Value t48518 = ({ const Value t48517[] = {Value(i_25676), Value(e_25689), Value(11.0)}; call(G.hash_224, undefined, t48517, uint32_t(3)); }); (num(t48518) * G.TAU42_2464); }); double p_25691 = (0.25 + (0.65 * num(({ const Value t48519[] = {Value(i_25676), Value(e_25689), Value(12.0)}; call(G.hash_224, undefined, t48519, uint32_t(3)); }))));
(void)({ const Value t48520 = dots2_25674; ({ const Value t48521[] = {listed({add(x_25680, Value(((std::cos(q2_25690) * R3_25682) * p_25691))), Value(((num(y_25681) - R3_25682) + ((std::sin(q2_25690) * R3_25682) * p_25691)))})}; invoke(t48520, NM(2), SITE(30661), t48521, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25675)) {
return undefined;
}
(void)({ const Value t48523 = ({ const Value t48522[] = {leaf4_25671}; call(css12_25659, undefined, t48522, uint32_t(1)); }); set(c2_25658, NM(25), t48523, SITE(30662)); t48523; });
(void)({ const Value t48524 = c2_25658; invoke(t48524, NM(161), SITE(30663), nullptr, uint32_t(0)); });
(void)({ const Value t48530 = ({ const Value t48525[] = {({ const Value t48526 = K_25649; ({ const Value t48527[] = {get(K_25649, NM(48), SITE(30664)), get(L3_25660, NM(274), SITE(30665)), Value((num(({ const Value t48528 = K_25649; ({ const Value t48529[] = {z_25651}; invoke(t48528, NM(292), SITE(30666), t48529, uint32_t(1)); }); })) * 0.8))}; invoke(t48526, NM(234), SITE(30667), t48527, uint32_t(3)); }); }), Value(0.34)}; call(css12_25659, undefined, t48525, uint32_t(2)); }); set(c2_25658, NM(158), t48530, SITE(30668)); t48530; });
(void)({ const double t48531 = 0.8; set(c2_25658, NM(162), Value(t48531), SITE(30669)); t48531; });
(void)({ const Value t48532 = c2_25658; invoke(t48532, NM(163), SITE(30670), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48533 = lengthOf(dots2_25674, SITE(30671)); !truthy(t48533) ? t48533 : Value(less(get(L3_25660, NM(263), SITE(30672)), Value(0.03), 1)); }))) {
{
Value w_25692 = ({ const Value t48534[] = {Value((0.2 * m3_25668)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t48534, uint32_t(3)); });
(void)({ const Value t48540 = ({ const Value t48535[] = {({ const Value t48536 = K_25649; ({ const Value t48537[] = {z_25651, ({ const Value t48538 = L3_25660; ({ const Value t48539[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48538, NM(267), SITE(30673), t48539, uint32_t(1)); }); })}; invoke(t48536, NM(284), SITE(30674), t48537, uint32_t(2)); }); }), Value(0.95)}; call(css12_25659, undefined, t48535, uint32_t(2)); }); set(c2_25658, NM(25), t48540, SITE(30675)); t48540; });
for (Walk t48541(dots2_25674); t48541.next();) { const Value t48542 = listOf(t48541.now()); Value x_25693 = element(t48542, 0.0); Value y_25694 = element(t48542, 1.0);
(void)({ const Value t48543 = c2_25658; ({ const Value t48544[] = {Value((num(x_25693) - (num(w_25692) / 2.0))), Value((num(y_25694) - (num(w_25692) / 2.0))), w_25692, w_25692}; invoke(t48543, NM(44), SITE(30676), t48544, uint32_t(4)); }); });
}
}
}
return undefined;
}
// roofAt 87533
double f3021(Value h4_26633, Value X_26634, Value z_26635, Value sd_26636) { Globals& G = *now_; 
double rag_26637 = ({ double t50840 = (6.0 + (num(z_26635) * 0.035)); (t50840 * num(({ const Value t50837[] = {sd_26636, Value(7010.0), Value(({ double t50839 = ({ double t50838 = Jmod(num(get(h4_26633, NM(106), SITE(31960))), 97.0); (t50838 + (num(z_26635) / 60.0)); }); (t50839 + (num(X_26634) / (30.0 + (num(z_26635) * 0.12)))); }))}; call(G.noise_225, undefined, t50837, uint32_t(3)); }))); }); double d_26638 = ({ double t50845 = ((({ double t50841 = (num(X_26634) - num(get(h4_26633, NM(95), SITE(31961)))); Jmin(t50841, (num(get(h4_26633, NM(96), SITE(31962))) - num(X_26634))); }) + rag_26637) - 4.0); (t50845 - (less(z_26635, Value(40.0), 1) ? ({ double t50844 = (num(z_26635) * 0.05); (t50844 * (0.5 + (0.5 * num(({ const Value t50842[] = {sd_26636, Value(7011.0), Value(({ double t50843 = Jmod(num(get(h4_26633, NM(106), SITE(31963))), 89.0); (t50843 + (num(z_26635) / 90.0)); }))}; call(G.noise_225, undefined, t50842, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26638 <= 0.0)) {
return (-9.0);
}
double side7_26639 = (1.0 - std::exp(((-d_26638) / (equal(get(h4_26633, NM(56), SITE(31964)), TX(2107)) ? 46.0 : 62.0)))); double u_26640 = (num(z_26635) / num(get(h4_26633, NM(127), SITE(31965)))); double arch4_26641 = (equal(get(h4_26633, NM(56), SITE(31966)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26640) * u_26640)))) : (1.0 - ((0.28 * u_26640) * u_26640))); double rough_26642 = ({ double t50850 = (1.0 + ({ double t50847 = (equal(get(h4_26633, NM(56), SITE(31967)), TX(2107)) ? 0.1 : 0.055); (t50847 * num(({ const Value t50846[] = {sd_26636, Value(7012.0), add(Value((num(X_26634) / (24.0 + (num(z_26635) * 0.1)))), z_26635)}; call(G.noise_225, undefined, t50846, uint32_t(3)); }))); })); (t50850 + (0.05 * num(({ const Value t50848[] = {sd_26636, Value(7013.0), Value(({ double t50849 = (num(X_26634) / (7.0 + (num(z_26635) * 0.03))); (t50849 + (num(z_26635) * 3.0)); }))}; call(G.noise_225, undefined, t50848, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26633, NM(428), SITE(31968))) * arch4_26641) * side7_26639) - 4.0) * rough_26642)));
}
// function 89554
Value w3122(const Call& c) { (void)c;   const double end_27250 = num(c.fn->held_()[0]);  Value p_27253 = c[0]; 
return listed({Value((num(element(p_27253, 0.0)) * end_27250)), element(p_27253, 1.0)});
}
// function 90250
Value w3192(const Call& c) { (void)c;   const double X_27736 = num(c.fn->held_()[0]);  Value h4_27737 = c[0]; 
return Value(((X_27736 > (num(get(h4_27737, NM(95), SITE(33594))) - 1.0)) && less(Value(X_27736), add(get(h4_27737, NM(96), SITE(33595)), Value(1.0)), 0)));
}
// section 91480
Value f3275(Value K_28415, Value P14_28416, double a2_28417, double b_28418, double seal_28419) { Globals& G = *now_; if (missing(seal_28419)) seal_28419 = 0.0; 
if (((b_28418 - a2_28417) < 0.02)) {
return undefined;
}
(void)({ const Value t54868 = P14_28416; ({ const Value t54869[] = {Value((-G.T2_2832)), Value(a2_28417), Value((2.0 * G.T2_2832)), Value((b_28418 - a2_28417)), ({ const Value t54870[] = {K_28415, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit4_2813, undefined, t54870, uint32_t(3)); }), Value(true)}; invoke(t54868, NM(82), SITE(34468), t54869, uint32_t(6)); }); });
if (less(get(P14_28416, NM(235), SITE(34469)), Value(9.0), 1)) {
{
Value l_28420 = Value(array());
{ double y_28421 = (std::ceil((a2_28417 / 0.3)) * 0.3);
for (; (y_28421 < (b_28418 - 0.05)); (void)(y_28421 = (y_28421 + 0.3))) {
(void)({ const Value t54872 = l_28420; ({ const Value t54873[] = {listed({listed({Value(((-G.T2_2832) + 0.05)), Value(y_28421)}), listed({Value(0.0), Value(Jmin(b_28418, (y_28421 + 0.14)))}), listed({Value((G.T2_2832 - 0.05)), Value(y_28421)})})}; invoke(t54872, NM(2), SITE(34470), t54873, uint32_t(1)); }); });
} }
(void)({ const Value t54874 = P14_28416; ({ const Value t54875[] = {l_28420, ({ const Value t54876[] = {K_28415, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54876, uint32_t(3)); }), Value(0.8)}; invoke(t54874, NM(246), SITE(34471), t54875, uint32_t(3)); }); });
}
}
if (truthy(seal_28419)) {
(void)({ const Value t54877 = P14_28416; ({ const Value t54878[] = {Value((-G.T2_2832)), Value(((seal_28419 > 0.0) ? (b_28418 - 0.12) : a2_28417)), Value((2.0 * G.T2_2832)), Value(0.12), ({ const Value t54879[] = {K_28415, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54879, uint32_t(3)); }), Value(false)}; invoke(t54877, NM(82), SITE(34472), t54878, uint32_t(6)); }); });
}
return undefined;
}
// function 93556
Value w3368(const Call& c) { (void)c;   const double i_29050 = num(c.fn->held_()[0]); const Value K_29046 = c.fn->held_()[1];  Value q2_29065 = c[0]; 
return Value((!equal(q2_29065, Value(f3366((i_29050 - 1.0), K_29046))) && !equal(q2_29065, Value(f3366((i_29050 + 1.0), K_29046)))));
}
// function 95194
Value w3445(const Call& c) { (void)c;   const Value a2_29714 = c.fn->held_()[0]; const double w_29715 = num(c.fn->held_()[1]);  Value __29729 = c[0]; Value e_29730 = c[1]; 
return listed({listed({a2_29714, Value((0.3 + (num(e_29730) * 0.34)))}), listed({add(a2_29714, Value(w_29715)), Value((0.3 + (num(e_29730) * 0.34)))})});
}
// function 95356
Value w3464(const Call& c) { (void)c;   const Value a2_29831 = c.fn->held_()[0]; const Value w_29832 = c.fn->held_()[1]; const double n3_29844 = num(c.fn->held_()[2]); const double g_29841 = num(c.fn->held_()[3]); const double top2_29842 = num(c.fn->held_()[4]);  Value __29853 = c[0]; Value k_29854 = c[1]; 
return listed({listed({({ Value t58057 = add(a2_29831, Value(0.1)); add(t58057, Value(((num(k_29854) * (num(w_29832) - 0.2)) / n3_29844))); }), Value(g_29841)}), listed({({ Value t58058 = add(a2_29831, Value(0.1)); add(t58058, Value(((num(k_29854) * (num(w_29832) - 0.2)) / n3_29844))); }), Value(top2_29842)})});
}
// cornershrine 95402
Value f3477(Value K_29901, Value P14_29902, double a2_29903, double w_29904, double s2_29905) { Globals& G = *now_; 
Value f3_29906 = ({ const Value t58163[] = {K_29901}; call(G.near6_2235, undefined, t58163, uint32_t(1)); }); const Value t58164 = K_29901; needObject(t58164); Value L3_29907 = get(t58164, NM(171), SITE(36365));
(void)({ const Value t58165 = P14_29902; ({ const Value t58166[] = {Value(a2_29903), Value(0.0), Value(w_29904), Value(0.25), ({ const Value t58167[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29906, undefined, t58167, uint32_t(1)); })}; invoke(t58165, NM(82), SITE(36366), t58166, uint32_t(5)); }); });
(void)({ const Value t58168[] = {K_29901, P14_29902, Value(((a2_29903 + w_29904) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58169[] = {Value(s2_29905), Value(1.0)}; call(G.hash_224, undefined, t58169, uint32_t(2)); }))))), TX(2246), ({ const Value t58170[] = {Value(s2_29905), Value(6.0)}; call(G.mod2_3016, undefined, t58170, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58168, uint32_t(6)); });
(void)({ const Value t58171 = P14_29902; ({ const Value t58172[] = {Value((a2_29903 + (w_29904 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58173[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29906, undefined, t58173, uint32_t(1)); })}; invoke(t58171, NM(82), SITE(36367), t58172, uint32_t(5)); }); });
(void)({ const Value t58174 = P14_29902; ({ const Value t58175[] = {Value(((a2_29903 + (w_29904 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58176 = K_29901; ({ const Value t58177[] = {({ const Value t58178 = K_29901; ({ const Value t58179[] = {({ const Value t58180 = L3_29907; ({ const Value t58181[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58180, NM(267), SITE(36368), t58181, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58182[] = {K_29901}; call(G.eve3_2962, undefined, t58182, uint32_t(1)); }))))}; invoke(t58178, NM(234), SITE(36369), t58179, uint32_t(3)); }); })}; invoke(t58176, NM(233), SITE(36370), t58177, uint32_t(1)); }); })}; invoke(t58174, NM(82), SITE(36371), t58175, uint32_t(5)); }); });
(void)({ const Value t58183[] = {K_29901, P14_29902, Value(((a2_29903 + (w_29904 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58184[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29906, undefined, t58184, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t58183, uint32_t(8)); });
(void)({ const Value t58185[] = {K_29901, P14_29902, Value((a2_29903 + (w_29904 * 0.3))), Value(3.6), G.VERM_2947, made(SHAPE(49), {TX(2247)})}; call(G.torii_2973, undefined, t58185, uint32_t(6)); });
for (Walk t58186(listed({Value(1.2), Value((w_29904 * 0.56))})); t58186.next();) { Value d_29908 = t58186.now();
{
(void)({ const Value t58187 = P14_29902; ({ const Value t58188[] = {Value((num(add(Value(a2_29903), d_29908)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58189[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29906, undefined, t58189, uint32_t(1)); })}; invoke(t58187, NM(82), SITE(36372), t58188, uint32_t(5)); }); });
(void)({ const Value t58190 = P14_29902; ({ const Value t58191[] = {listed({listed({Value((num(add(Value(a2_29903), d_29908)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29903), d_29908)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29903), d_29908)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29903), d_29908), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29903), d_29908), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29903), d_29908), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29903), d_29908), Value(0.26)), Value(1.0)})}), ({ const Value t58192[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29906, undefined, t58192, uint32_t(1)); })}; invoke(t58190, NM(245), SITE(36373), t58191, uint32_t(2)); }); });
}
}
{ double e_29909 = 0.0;
for (; (e_29909 < 5.0); (e_29909 = (e_29909 + 1.0))) {
(void)({ const Value t58194[] = {K_29901, P14_29902, Value(((a2_29903 + 0.8) + ((e_29909 * (w_29904 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29909) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2975, undefined, t58194, uint32_t(8)); });
} }
(void)({ const Value t58195 = P14_29902; ({ const Value t58196[] = {listed({listed({listed({Value(a2_29903), Value(0.0)}), listed({Value(a2_29903), Value(1.1)}), listed({Value((a2_29903 + (w_29904 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29903 + w_29904)), Value(0.0)}), listed({Value((a2_29903 + w_29904)), Value(1.1)})})}), ({ const Value t58197[] = {G.VERM_2947}; call(f3_29906, undefined, t58197, uint32_t(1)); }), Value(1.4)}; invoke(t58195, NM(246), SITE(36374), t58196, uint32_t(3)); }); });
return undefined;
}
// deck 95578
Value f3492(Value K_29983, Value on13_29984, double Zn_29985, double Zf_29986, double H6_29987) { Globals& G = *now_; if (missing(Zn_29985)) Zn_29985 = 37.5; if (missing(Zf_29986)) Zf_29986 = 46.5; if (missing(H6_29987)) H6_29987 = 13.0; 
const Value t58431 = K_29983; needObject(t58431); Value c2_29988 = get(t58431, NM(128), SITE(36471)); Value L3_29989 = get(t58431, NM(171), SITE(36472)); Value css12_29990 = get(t58431, NM(233), SITE(36473)); Value mixc16_29991 = get(t58431, NM(234), SITE(36474)); Value world_29992 = get(t58431, NM(119), SITE(36475)); Value PX_29993 = get(t58431, NM(296), SITE(36476)); Value PY_29994 = get(t58431, NM(297), SITE(36477)); Value f3_29995 = get(t58431, NM(181), SITE(36478)); Value dz_29996 = get(t58431, NM(285), SITE(36479)); double S37_29997 = 34.0; double x02_29998 = (num(get(K_29983, NM(117), SITE(36480))) - 40.0); Value x12_29999 = add(get(K_29983, NM(118), SITE(36481)), Value(60.0)); double m3_30000 = (num(f3_29995) / num(add(Value(Zn_29985), dz_29996))); Value con_30001 = ({ const Value t58433 = ({ const Value t58432[] = {K_29983}; call(G.near6_2235, undefined, t58432, uint32_t(1)); }); ({ const Value t58434[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t58433, undefined, t58434, uint32_t(1)); }); }); Value dk_30002 = ({ const Value t58436 = ({ const Value t58435[] = {K_29983}; call(G.near6_2235, undefined, t58435, uint32_t(1)); }); ({ const Value t58437[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t58436, undefined, t58437, uint32_t(1)); }); }); Value under12_30003 = ({ const Value t58438[] = {({ const Value t58439[] = {({ const Value t58440 = L3_29989; ({ const Value t58441[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t58440, NM(267), SITE(36482), t58441, uint32_t(1)); }); }), get(L3_29989, NM(78), SITE(36483)), Value(0.3)}; call(mixc16_29991, undefined, t58439, uint32_t(3)); })}; call(css12_29990, undefined, t58438, uint32_t(1)); }); Value runs5_30004 = Value(array()); double far7_30005 = 476.0; double end_30006 = (std::ceil((num(add(x12_29999, Value(far7_30005))) / S37_29997)) * S37_29997);
Value a2_30007 = null;
{ double X_30008 = (std::floor(((x02_29998 - far7_30005) / S37_29997)) * S37_29997);
for (; (X_30008 <= end_30006); (void)(X_30008 = (X_30008 + S37_29997))) {
{
Value q2_30009 = ({ const bool t58444 = (X_30008 < end_30006); !t58444 ? Value(t58444) : ({ const Value t58443[] = {Value((X_30008 + (S37_29997 / 2.0)))}; call(on13_29984, undefined, t58443, uint32_t(1)); }); });
if (truthy(({ const Value t58445 = q2_30009; !truthy(t58445) ? t58445 : Value(equal(a2_30007, null)); }))) {
(void)(a2_30007 = Value(X_30008));
}
if ((!truthy(q2_30009) && !equal(a2_30007, null))) {
{
if ((((({ double t58446 = X_30008; (t58446 - num(a2_30007)); }) > 400.0) && (X_30008 > x02_29998)) && less(a2_30007, x12_29999, 0))) {
(void)({ const Value t58447 = runs5_30004; ({ const Value t58448[] = {listed({a2_30007, Value(X_30008)})}; invoke(t58447, NM(2), SITE(36484), t58448, uint32_t(1)); }); });
}
(void)(a2_30007 = null);
}
}
}
} }
for (Walk t58449(runs5_30004); t58449.next();) { const Value t58450 = listOf(t58449.now()); Value a0_30010 = element(t58450, 0.0); Value b0_30011 = element(t58450, 1.0);
{
Value zn_30013 = Value(function(w3494, "zn", 1, {Value(Zn_29985), Value(H6_29987), a0_30010, b0_30011}, 2)); Value wall4_30015 = Value(function(w3496, "wall4", 1, {Value(H6_29987), a0_30010, b0_30011}, 2)); Value l_30016 = Value(array()); double v0_30017 = Jmax(num(a0_30010), (std::floor((x02_29998 / S37_29997)) * S37_29997)); double v1_30018 = Jmin(num(b0_30011), num(x12_29999));
{ double X_30028 = v0_30017;
for (; (X_30028 < v1_30018); (void)(X_30028 = (X_30028 + 8.5))) {
(void)({ const Value t58452 = l_30016; ({ const Value t58453[] = {Value(X_30028)}; invoke(t58452, NM(2), SITE(36485), t58453, uint32_t(1)); }); });
} }
(void)({ const Value t58454 = l_30016; ({ const Value t58455[] = {Value(v1_30018)}; invoke(t58454, NM(2), SITE(36486), t58455, uint32_t(1)); }); });
if (less(lengthOf(l_30016, SITE(36487)), Value(2.0), 0)) {
continue;
}
{ double X_30029 = (v0_30017 + (S37_29997 / 2.0));
for (; (X_30029 < v1_30018); (void)(X_30029 = (X_30029 + S37_29997))) {
{
double h4_30030 = f3493(Value(X_30029), H6_29987, a0_30010, b0_30011);
if ((h4_30030 < 5.4)) {
continue;
}
Value P14_30031 = ({ const Value t58457[] = {K_29983, ({ const Value t58458[] = {Value(X_30029), Value((Zf_29986 - 1.0))}; call(PX_29993, undefined, t58458, uint32_t(2)); }), ({ const Value t58459[] = {({ const Value t58460 = world_29992; ({ const Value t58461[] = {Value(X_30029)}; invoke(t58460, NM(40), SITE(36488), t58461, uint32_t(1)); }); }), Value((Zf_29986 - 1.0))}; call(PY_29994, undefined, t58459, uint32_t(2)); }), Value((num(f3_29995) / num(add(Value((Zf_29986 - 1.0)), dz_29996))))}; call(G.pen6_2953, undefined, t58457, uint32_t(4)); }); double w_30032 = ((h4_30030 < (H6_29987 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t58462 = P14_30031; ({ const Value t58463[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_30030 - 3.0))}), listed({Value((-w_30032)), Value((h4_30030 - 0.8))}), listed({Value(w_30032), Value((h4_30030 - 0.8))}), listed({Value(1.0), Value((h4_30030 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_30001}; invoke(t58462, NM(245), SITE(36489), t58463, uint32_t(2)); }); });
(void)({ const Value t58464 = P14_30031; ({ const Value t58465[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t58467 = ({ const Value t58466[] = {K_29983}; call(G.near6_2235, undefined, t58466, uint32_t(1)); }); ({ const Value t58468[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t58467, undefined, t58468, uint32_t(1)); }); })}; invoke(t58464, NM(82), SITE(36490), t58465, uint32_t(5)); }); });
(void)({ const Value t58469 = P14_30031; ({ const Value t58470[] = {({ const Value t58471 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58472[] = {Value(function(w3497, "", 1, {}, 2))}; invoke(t58471, NM(16), SITE(36491), t58472, uint32_t(1)); }); }), ({ const Value t58474 = ({ const Value t58473[] = {K_29983}; call(G.near6_2235, undefined, t58473, uint32_t(1)); }); ({ const Value t58475[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t58474, undefined, t58475, uint32_t(1)); }); }), Value(2.0)}; invoke(t58469, NM(246), SITE(36492), t58470, uint32_t(3)); }); });
}
} }
Value back5_30020 = Value(function(w3500, "back5", 0, {Value(Zf_29986)}, 2));
(void)f3498(zn_30013, wall4_30015, back5_30020, wall4_30015, under12_30003, c2_29988, l_30016, PX_29993, PY_29994, world_29992);
(void)({ const Value t58476 = c2_29988; invoke(t58476, NM(159), SITE(36493), nullptr, uint32_t(0)); });
{ double X_30044 = v0_30017;
for (; (X_30044 < v1_30018); (void)(X_30044 = (X_30044 + (S37_29997 / 4.0)))) {
if (truthy(f3496(Value(X_30044), H6_29987, a0_30010, b0_30011))) {
{
(void)({ const Value t58478 = c2_29988; ({ const Value t58479[] = {({ const Value t58480[] = {Value(X_30044), Value(f3494(Value(X_30044), Zn_29985, H6_29987, a0_30010, b0_30011))}; call(PX_29993, undefined, t58480, uint32_t(2)); }), ({ double t58481 = X_30044; double t58482 = f3494(Value(X_30044), Zn_29985, H6_29987, a0_30010, b0_30011); f3495(Value(t58481), Value(t58482), Value(f3496(Value(X_30044), H6_29987, a0_30010, b0_30011)), PY_29994, world_29992); })}; invoke(t58478, NM(166), SITE(36494), t58479, uint32_t(2)); }); });
(void)({ const Value t58483 = c2_29988; ({ const Value t58484[] = {({ const Value t58485[] = {Value(X_30044), Value(Zf_29986)}; call(PX_29993, undefined, t58485, uint32_t(2)); }), ({ double t58486 = X_30044; f3495(Value(t58486), Value(Zf_29986), Value(f3496(Value(X_30044), H6_29987, a0_30010, b0_30011)), PY_29994, world_29992); })}; invoke(t58483, NM(165), SITE(36495), t58484, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58488 = ({ const Value t58487[] = {G.BLACK20_2945, Value(0.22)}; call(css12_29990, undefined, t58487, uint32_t(2)); }); set(c2_29988, NM(158), t58488, SITE(36496)); t58488; });
(void)({ const double t58489 = 1.0; set(c2_29988, NM(162), Value(t58489), SITE(36497)); t58489; });
(void)({ const Value t58490 = c2_29988; invoke(t58490, NM(163), SITE(36498), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58491 = l_30016; ({ const Value t58492[] = {Value(function(w3503, "", 1, {Value(H6_29987), a0_30010, b0_30011}, 2))}; invoke(t58491, NM(55), SITE(36499), t58492, uint32_t(1)); }); }))) {
{
(void)({ Value t58493 = f3501(1.0, H6_29987, a0_30010, b0_30011); f3498(back5_30020, t58493, back5_30020, f3501((-0.2), H6_29987, a0_30010, b0_30011), dk_30002, c2_29988, l_30016, PX_29993, PY_29994, world_29992); });
(void)({ Value t58497 = f3501(0.0, H6_29987, a0_30010, b0_30011); Value t58498 = f3501(0.0, H6_29987, a0_30010, b0_30011); f3498(zn_30013, t58497, back5_30020, t58498, ({ const Value t58495 = ({ const Value t58494[] = {K_29983}; call(G.near6_2235, undefined, t58494, uint32_t(1)); }); ({ const Value t58496[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t58495, undefined, t58496, uint32_t(1)); }); }), c2_29988, l_30016, PX_29993, PY_29994, world_29992); });
}
}
{ double e_30046 = 0.0;
for (; (e_30046 < 12.0); (e_30046 = (e_30046 + 1.0))) {
{
double way3_30047 = 520.0; double v_30048 = (truthy(double(i32(e_30046) & i32(1.0))) ? 15.5 : (-14.5)); Value X_30049 = ({ double t58504 = (std::floor((num(get(K_29983, NM(77), SITE(36500))) / way3_30047)) * way3_30047); add(Value(t58504), ({ const Value t58500[] = {Value(({ double t58503 = ({ double t58501 = (num(get(K_29983, NM(123), SITE(36501))) * v_30048); (t58501 + ((e_30046 * way3_30047) / 12.0)); }); (t58503 + (23.0 * num(({ const Value t58502[] = {Value(5.0), Value(e_30046)}; call(G.hash_224, undefined, t58502, uint32_t(2)); })))); })), Value(way3_30047)}; call(G.mod2_3016, undefined, t58500, uint32_t(2)); })); }); Value q2_30050 = (less(X_30049, Value((num(get(K_29983, NM(77), SITE(36503))) - (way3_30047 / 2.0))), 0) ? add(X_30049, Value(way3_30047)) : (less(X_30049, add(get(K_29983, NM(77), SITE(36502)), Value((way3_30047 / 2.0))), 1) ? Value((num(X_30049) - way3_30047)) : X_30049)); Value seen2_30051 = ({ const Value t58505[] = {Value(({ double t58506 = (num(q2_30050) - num(a0_30010)); Jmin(t58506, (num(b0_30011) - num(q2_30050))); })), Value(8.0), Value(34.0)}; call(G.ease_223, undefined, t58505, uint32_t(3)); });
if (((less(q2_30050, Value(v0_30017), 0) || less(q2_30050, Value(v1_30018), 1)) || less(seen2_30051, Value(0.02), 0))) {
continue;
}
double z_30052 = ({ double t58507 = (truthy(double(i32(e_30046) & i32(1.0))) ? 40.0 : 44.0); Jmax(t58507, (f3494(q2_30050, Zn_29985, H6_29987, a0_30010, b0_30011) + 1.4)); }); bool big3_30053 = less(({ const Value t58508[] = {Value(6.0), Value(e_30046)}; call(G.hash_224, undefined, t58508, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t58509 = c2_29988; invoke(t58509, NM(31), SITE(36504), nullptr, uint32_t(0)); });
(void)({ const Value t58510 = c2_29988; const Value t58512 = get(t58510, NM(45), SITE(36505)); const double t58513 = (num(t58512) * num(seen2_30051)); set(t58510, NM(45), Value(t58513), SITE(36506)); t58513; });
(void)({ const Value t58514 = c2_29988; ({ const Value t58515[] = {({ const Value t58516[] = {q2_30050, Value(z_30052)}; call(PX_29993, undefined, t58516, uint32_t(2)); }), f3495(q2_30050, Value(z_30052), Value(f3493(q2_30050, H6_29987, a0_30010, b0_30011)), PY_29994, world_29992)}; invoke(t58514, NM(180), SITE(36507), t58515, uint32_t(2)); }); });
(void)({ const Value t58517 = c2_29988; ({ const Value t58518[] = {Value((-std::atan((({ double t58519 = f3493(add(q2_30050, Value(2.0)), H6_29987, a0_30010, b0_30011); (t58519 - f3493(Value((num(q2_30050) - 2.0)), H6_29987, a0_30010, b0_30011)); }) / 4.0))))}; invoke(t58517, NM(553), SITE(36508), t58518, uint32_t(1)); }); });
Value P14_30054 = ({ const Value t58520[] = {K_29983, Value(0.0), Value(0.0), Value((num(f3_29995) / num(add(Value(z_30052), dz_29996))))}; call(G.pen6_2953, undefined, t58520, uint32_t(4)); });
(void)({ const Value t58521 = P14_30054; ({ const Value t58522[] = {Value((-3.0)), Value(0.0), Value((big3_30053 ? 7.0 : 4.2)), Value((big3_30053 ? 3.2 : 1.7)), ({ const Value t58524 = ({ const Value t58523[] = {K_29983}; call(G.near6_2235, undefined, t58523, uint32_t(1)); }); ({ const Value t58525[] = {(big3_30053 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t58527 = G.BAND_2949; element(t58527, double(i32((num(({ const Value t58526[] = {Value(7.0), Value(e_30046)}; call(G.hash_224, undefined, t58526, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t58524, undefined, t58525, uint32_t(1)); }); })}; invoke(t58521, NM(82), SITE(36509), t58522, uint32_t(5)); }); });
if (less(({ const Value t58528[] = {K_29983}; call(G.eve3_2962, undefined, t58528, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58529[] = {K_29983, ({ const Value t58530 = P14_30054; ({ const Value t58531[] = {Value(((v_30048 > 0.0) ? (big3_30053 ? 4.0 : 1.2) : (-3.0)))}; invoke(t58530, NM(83), SITE(36510), t58531, uint32_t(1)); }); }), ({ const Value t58532 = P14_30054; ({ const Value t58533[] = {Value(1.0)}; invoke(t58532, NM(241), SITE(36511), t58533, uint32_t(1)); }); }), Value((2.6 * num(get(P14_30054, NM(235), SITE(36512))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t58534[] = {K_29983}; call(G.eve3_2962, undefined, t58534, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58529, uint32_t(6)); });
}
(void)({ const Value t58535 = c2_29988; invoke(t58535, NM(38), SITE(36513), nullptr, uint32_t(0)); });
}
} }
(void)f3498(zn_30013, f3501(1.0, H6_29987, a0_30010, b0_30011), zn_30013, wall4_30015, con_30001, c2_29988, l_30016, PX_29993, PY_29994, world_29992);
(void)({ const Value t58536 = c2_29988; invoke(t58536, NM(159), SITE(36514), nullptr, uint32_t(0)); });
(void)({ const Value t58537 = l_30016; ({ const Value t58538[] = {Value(function(w3504, "", 2, {c2_29988, PX_29993, zn_30013, Value(Zn_29985), Value(H6_29987), a0_30010, b0_30011, PY_29994, world_29992}, 2))}; invoke(t58537, NM(21), SITE(36515), t58538, uint32_t(1)); }); });
(void)({ const Value t58540 = ({ const Value t58539[] = {G.BLACK20_2945, Value(0.28)}; call(css12_29990, undefined, t58539, uint32_t(2)); }); set(c2_29988, NM(158), t58540, SITE(36516)); t58540; });
(void)({ const double t58541 = 1.0; set(c2_29988, NM(162), Value(t58541), SITE(36517)); t58541; });
(void)({ const Value t58542 = c2_29988; invoke(t58542, NM(163), SITE(36518), nullptr, uint32_t(0)); });
(void)({ Value t58543 = f3501(1.1, H6_29987, a0_30010, b0_30011); f3498(zn_30013, t58543, zn_30013, f3501(1.0, H6_29987, a0_30010, b0_30011), dk_30002, c2_29988, l_30016, PX_29993, PY_29994, world_29992); });
(void)({ const Value t58544 = c2_29988; invoke(t58544, NM(159), SITE(36519), nullptr, uint32_t(0)); });
{ double X_30057 = v0_30017;
for (; (X_30057 < v1_30018); (void)(X_30057 = (X_30057 + 8.5))) {
{
(void)({ const Value t58546 = c2_29988; ({ const Value t58547[] = {({ const Value t58548[] = {Value(X_30057), Value(f3494(Value(X_30057), Zn_29985, H6_29987, a0_30010, b0_30011))}; call(PX_29993, undefined, t58548, uint32_t(2)); }), ({ double t58549 = X_30057; double t58550 = f3494(Value(X_30057), Zn_29985, H6_29987, a0_30010, b0_30011); f3495(Value(t58549), Value(t58550), Value((f3493(Value(X_30057), H6_29987, a0_30010, b0_30011) + 1.0)), PY_29994, world_29992); })}; invoke(t58546, NM(166), SITE(36520), t58547, uint32_t(2)); }); });
(void)({ const Value t58551 = c2_29988; ({ const Value t58552[] = {({ const Value t58553[] = {Value(X_30057), Value(f3494(Value(X_30057), Zn_29985, H6_29987, a0_30010, b0_30011))}; call(PX_29993, undefined, t58553, uint32_t(2)); }), ({ double t58554 = X_30057; double t58555 = f3494(Value(X_30057), Zn_29985, H6_29987, a0_30010, b0_30011); f3495(Value(t58554), Value(t58555), Value(f3496(Value(X_30057), H6_29987, a0_30010, b0_30011)), PY_29994, world_29992); })}; invoke(t58551, NM(165), SITE(36521), t58552, uint32_t(2)); }); });
}
} }
(void)({ const Value t58557 = ({ const Value t58556[] = {G.BLACK20_2945, Value(0.12)}; call(css12_29990, undefined, t58556, uint32_t(2)); }); set(c2_29988, NM(158), t58557, SITE(36522)); t58557; });
(void)({ const Value t58558 = c2_29988; invoke(t58558, NM(163), SITE(36523), nullptr, uint32_t(0)); });
if (less(({ const Value t58559[] = {K_29983}; call(G.eve3_2962, undefined, t58559, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_30058 = (std::ceil((v0_30017 / 34.0)) * 34.0);
for (; (X_30058 < v1_30018); (void)(X_30058 = (X_30058 + 34.0))) {
{
double z_30059 = f3494(Value(X_30058), Zn_29985, H6_29987, a0_30010, b0_30011); Value x_30060 = ({ const Value t58561[] = {Value(X_30058), Value(z_30059)}; call(PX_29993, undefined, t58561, uint32_t(2)); }); Value y_30061 = ({ double t58562 = X_30058; f3495(Value(t58562), Value(z_30059), Value((f3493(Value(X_30058), H6_29987, a0_30010, b0_30011) + 8.0)), PY_29994, world_29992); });
(void)({ const Value t58563 = c2_29988; invoke(t58563, NM(159), SITE(36524), nullptr, uint32_t(0)); });
(void)({ const Value t58564 = c2_29988; ({ const Value t58565[] = {x_30060, ({ double t58566 = X_30058; f3495(Value(t58566), Value(z_30059), Value((f3493(Value(X_30058), H6_29987, a0_30010, b0_30011) + 1.0)), PY_29994, world_29992); })}; invoke(t58564, NM(166), SITE(36525), t58565, uint32_t(2)); }); });
(void)({ const Value t58567 = c2_29988; ({ const Value t58568[] = {x_30060, y_30061}; invoke(t58567, NM(165), SITE(36526), t58568, uint32_t(2)); }); });
(void)({ const Value t58569 = c2_29988; ({ const Value t58570[] = {add(x_30060, Value((1.6 * m3_30000))), Value((num(y_30061) - (0.3 * m3_30000)))}; invoke(t58569, NM(165), SITE(36527), t58570, uint32_t(2)); }); });
(void)({ const Value t58571 = dk_30002; set(c2_29988, NM(158), t58571, SITE(36528)); t58571; });
(void)({ const double t58572 = 1.4; set(c2_29988, NM(162), Value(t58572), SITE(36529)); t58572; });
(void)({ const Value t58573 = c2_29988; invoke(t58573, NM(163), SITE(36530), nullptr, uint32_t(0)); });
(void)({ const Value t58574[] = {K_29983, add(x_30060, Value((1.6 * m3_30000))), y_30061, Value((3.4 * m3_30000)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t58575[] = {K_29983}; call(G.eve3_2962, undefined, t58575, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58574, uint32_t(6)); });
}
} }
}
{ double X_30062 = ((std::ceil((v0_30017 / 238.0)) * 238.0) - 178.0);
for (; (X_30062 < v1_30018); (void)(X_30062 = (X_30062 + 238.0))) {
{
if ((((X_30062 < v0_30017) || (f3493(Value((X_30062 - 4.0)), H6_29987, a0_30010, b0_30011) < (H6_29987 - 0.1))) || (f3493(Value((X_30062 + 8.0)), H6_29987, a0_30010, b0_30011) < (H6_29987 - 0.1)))) {
continue;
}
Value P14_30063 = ({ const Value t58577[] = {K_29983, ({ const Value t58578[] = {Value(X_30062), Value(Zn_29985)}; call(PX_29993, undefined, t58578, uint32_t(2)); }), f3495(Value(X_30062), Value(Zn_29985), Value(H6_29987), PY_29994, world_29992), Value(m3_30000)}; call(G.pen6_2953, undefined, t58577, uint32_t(4)); });
(void)({ const Value t58579 = P14_30063; ({ const Value t58580[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_30002, Value(1.8)}; invoke(t58579, NM(246), SITE(36531), t58580, uint32_t(3)); }); });
(void)f3505(K_29983, P14_30063, (-1.6), 3.4, 6.8, 3.0, X_30062, undefined);
}
} }
}
}
return undefined;
}
// frontsCity 95976
Value f3537(Value K_30310) { Globals& G = *now_; 
Value l_30311 = ({ const Value t59208 = listed({Value((num(get(K_30310, NM(117), SITE(36877))) - 40.0)), get(K_30310, NM(77), SITE(36878)), add(get(K_30310, NM(118), SITE(36879)), Value(40.0))}); ({ const Value t59209[] = {Value(function(w3538, "", 1, {K_30310}, 2))}; invoke(t59208, NM(16), SITE(36880), t59209, uint32_t(1)); }); });
if (truthy(({ const Value t59210 = l_30311; ({ const Value t59211[] = {TX(2207)}; invoke(t59210, NM(277), SITE(36881), t59211, uint32_t(1)); }); }))) {
(void)({ Value t59212 = listed({TX(2207)}); Value t59213 = get(G.cellOf_3045, NM(505), SITE(36882)); f3414(K_30310, 62.0, 16.0, t59212, t59213, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0])); }
// function 96484
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30550 = num(c.fn->held_()[0]); const Value st4_30554 = c.fn->held_()[1]; const Value P14_30549 = c.fn->held_()[2]; const Value K_30548 = c.fn->held_()[3]; const Value f3_30553 = c.fn->held_()[4];  Value q2_30555 = c[0]; Value e_30556 = c[1]; 
double x_30557 = ((a2_30550 + 1.44) + (num(e_30556) * 0.46)); bool on13_30558 = equal(st4_30554, e_30556);
(void)({ const Value t59947 = P14_30549; ({ const Value t59948[] = {Value(x_30557), Value(5.53), Value(0.16), (on13_30558 ? ({ const Value t59949 = K_30548; ({ const Value t59950[] = {q2_30555}; invoke(t59949, NM(233), SITE(37210), t59950, uint32_t(1)); }); }) : ({ const Value t59951[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30553, undefined, t59951, uint32_t(1)); })), Value(false)}; invoke(t59947, NM(231), SITE(37211), t59948, uint32_t(5)); }); });
if (on13_30558) {
(void)({ const Value t59952[] = {K_30548, ({ const Value t59953 = P14_30549; ({ const Value t59954[] = {Value(x_30557)}; invoke(t59953, NM(83), SITE(37212), t59954, uint32_t(1)); }); }), ({ const Value t59955 = P14_30549; ({ const Value t59956[] = {Value(5.53)}; invoke(t59955, NM(241), SITE(37213), t59956, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30549, NM(235), SITE(37214))))), q2_30555, Value((0.25 + (0.4 * num(({ const Value t59957[] = {K_30548}; call(G.eve3_2962, undefined, t59957, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t59952, uint32_t(6)); });
}
return undefined;
}
// function 96530
Value w3577(const Call& c) { (void)c;     Value __30597 = c[0]; Value e_30598 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30598) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30598) * 3.0))), Value(9.5)})});
}
// bounds 100790
Value f3645(Value c2_31187, double W8_31188, double H6_31189, double least_31190) { if (missing(least_31190)) least_31190 = 24.0; 
Value d_31191 = ({ const Value t61765[] = {get(get(({ const Value t61766 = c2_31187; ({ const Value t61767[] = {Value(0.0), Value(0.0), Value(W8_31188), Value(H6_31189)}; invoke(t61766, NM(1038), SITE(38124), t61767, uint32_t(4)); }); }), NM(626), SITE(38125)), NM(1659), SITE(38126))}; construct(global(NM(1660), SITE(38127)), t61765, uint32_t(1)); });
double x02_31192 = W8_31188; double x12_31193 = (-1.0); double y02_31194 = H6_31189; double y12_31195 = (-1.0);
{ double y_31196 = 0.0;
for (; (y_31196 < H6_31189); (y_31196 = (y_31196 + 1.0))) {
{ double x_31197 = 0.0; double i_31198 = (y_31196 * W8_31188);
for (; (x_31197 < W8_31188); (x_31197 = (x_31197 + 1.0)), (i_31198 = (i_31198 + 1.0))) {
if ((double(u32(num(element(d_31191, i_31198))) >> (u32(24.0) & 31)) > least_31190)) {
{
if (({ double t61770 = x_31197; (t61770 < x02_31192); })) {
(void)(x02_31192 = x_31197);
}
if (({ double t61771 = x_31197; (t61771 > x12_31193); })) {
(void)(x12_31193 = x_31197);
}
if (({ double t61772 = y_31196; (t61772 < y02_31194); })) {
(void)(y02_31194 = y_31196);
}
if (({ double t61773 = y_31196; (t61773 > y12_31195); })) {
(void)(y12_31195 = y_31196);
}
}
}
} }
} }
return ((x12_31193 < 0.0) ? null : listed({Value(x02_31192), Value(y02_31194), Value(x12_31193), Value(y12_31195)}));
}
// function 100928
Value w3656(const Call& c) { (void)c;     Value q2_31294 = c[0]; 
return ({ const Value t61915 = get(q2_31294, NM(1553), SITE(38173)); truthy(t61915) ? t61915 : Value(0.0); });
}
// function 102129
Value w3756(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32106 = c.fn->held_()[0]; const Value s2_32104 = c.fn->held_()[1];  Value h4_32108 = c[0]; 
return Value((equal(get(h4_32108, NM(84), SITE(38847)), e_32106) && ({ double t63303 = std::fabs((num(get(h4_32108, NM(83), SITE(38848))) - num(s2_32104))); less(Value(t63303), add(get(({ const Value t63302[] = {h4_32108}; call(G.niche_298, undefined, t63302, uint32_t(1)); }), NM(345), SITE(38849)), Value(0.7)), 0); })));
}
// R3 102312
Value f3771(Value p_32265, Value o_32266, Value y_32267, Value at__32253) { 
return ({ const Value t63413[] = {p_32265, o_32266, add(get(p_32265, NM(200), SITE(38912)), y_32267)}; call(at__32253, undefined, t63413, uint32_t(3)); });
}
Value w3771(const Call& c) { (void)c; const Value at__32253 = c.fn->held_()[0]; return Value(f3771(c[0], c[1], c[2], at__32253)); }
// function 102323
Value w3775(const Call& c) { (void)c;   const Value side7_32289 = c.fn->held_()[0]; const double k_32293 = num(c.fn->held_()[1]);  Value t_32294 = c[0]; 
return Value((num(side7_32289) * num(add((less(side7_32289, Value(0.0), 0) ? get(t_32294, NM(1662), SITE(38914)) : get(t_32294, NM(1675), SITE(38915))), Value(k_32293)))));
}
// P14 102401
Value f3792(Value t_32409, double h4_32410, Value out10_32369) { 
return listed({get(t_32409, NM(7), SITE(39004)), Value((h4_32410 - num(get(out10_32369, NM(8), SITE(39005))))), get(t_32409, NM(108), SITE(39006))});
}
// clear2 107280
bool f3938(Value i_33500, Value j_33501, Value box10_33494) { Globals& G = *now_; 
return less(({ const Value t65528[] = {element(element(box10_33494, i_33500), 0.0), element(element(box10_33494, i_33500), 1.0), element(element(box10_33494, j_33501), 0.0), element(element(box10_33494, j_33501), 1.0)}; call(G.cross3_3410, undefined, t65528, uint32_t(4)); }), Value(0.15), 1);
}
// function 107423
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33551 = c.fn->held_()[0]; const Value b_33552 = c.fn->held_()[1]; const Value c2_33553 = c.fn->held_()[2];  Value q2_33555 = c[0]; 
return ({ const bool t65701 = ((!equal(q2_33555, a2_33551) && !equal(q2_33555, b_33552)) && !equal(q2_33555, c2_33553)); !t65701 ? Value(t65701) : ({ const Value t65700[] = {listed({a2_33551, b_33552, c2_33553}), element(q2_33555, 0.0), element(q2_33555, 1.0)}; call(G.inside8_3405, undefined, t65700, uint32_t(3)); }); });
}
// function 107750
Value w4022(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33916 = c[0]; Value y_33917 = c[1]; Value b2_33918 = c[2]; 
return listed({Value((num(b2_33918) - num(B12_33590->v))), Value((num(y_33917) * 1.3))});
}
// list 109356
Value w4165(const Call& c) { (void)c;   const Value w_34731 = c.fn->held_()[0];  Value a2_34746 = c[0]; Value b_34747 = c[1]; Value kind3_34748 = c[2]; 
return (truthy(({ const Value t67643 = kind3_34748; !truthy(t67643) ? t67643 : Value(!equal(kind3_34748, TX(172))); })) ? Value(array()) : ({ const Value t67641 = w_34731; ({ const Value t67642[] = {a2_34746, b_34747, TX(172)}; invoke(t67641, NM(74), SITE(41955), t67642, uint32_t(3)); }); }));
}
// function 112809
Value w4343(const Call& c) { (void)c;     Value v_35867 = c[0]; 
return v_35867;
}
// function 113481
Value w4472(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36335 = c.fn->held_()[0]; const Value l_36544 = c.fn->held_()[1];  Value y_36545 = c[0]; 
Value v_36546 = ({ const Value t70911[] = {Value((num(y_36545) - num(base10_36335))), Value(0.0), Value((num(lengthOf(l_36544, SITE(43816))) - 1.0))}; call(G.clamp4_220, undefined, t70911, uint32_t(3)); }); double a2_36547 = std::floor(num(v_36546)); double b_36548 = Jmin((num(lengthOf(l_36544, SITE(43817))) - 1.0), (a2_36547 + 1.0));
return ((equal(element(l_36544, a2_36547), null) || equal(element(l_36544, b_36548), null)) ? null : ((std::fabs(({ Value t70913 = element(l_36544, a2_36547); (num(t70913) - num(element(l_36544, b_36548))); })) > 4.0) ? element(l_36544, a2_36547) : ({ const Value t70912[] = {element(l_36544, a2_36547), element(l_36544, b_36548), Value((num(v_36546) - a2_36547))}; call(G.mix3_221, undefined, t70912, uint32_t(3)); })));
}
// P14 113559
Value f4492(double t_36659, double x_36660, Value sx_36651, Value r_36649, Value a2_36634) { 
return listed({Value((num(sx_36651) * x_36660)), add(r_36649, Value((num(r_36649) * std::sin(t_36659)))), ({ Value t70984 = get(a2_36634, NM(7), SITE(43847)); add(t70984, Value((num(r_36649) * std::cos(t_36659)))); })});
}
// out_ 113716
Value w4513(const Call& c) { (void)c;     Value a2_36871 = c[0]; Value b_36872 = c[1]; Value d_36873 = c[2]; Value n4_36874 = c[3]; 
Value e_36875 = ({ const Value t71047 = b_36872; ({ const Value t71048[] = {Value(function(w4514, "", 2, {a2_36871}, 2))}; invoke(t71047, NM(16), SITE(43875), t71048, uint32_t(1)); }); }); Value f3_36876 = ({ const Value t71049 = d_36873; ({ const Value t71050[] = {Value(function(w4515, "", 2, {a2_36871}, 2))}; invoke(t71049, NM(16), SITE(43876), t71050, uint32_t(1)); }); });
return Value((({ double t71064 = ({ double t71059 = ({ double t71054 = ({ double t71053 = ({ Value t71051 = element(e_36875, 1.0); (num(t71051) * num(element(f3_36876, 2.0))); }); (t71053 - ({ Value t71052 = element(e_36875, 2.0); (num(t71052) * num(element(f3_36876, 1.0))); })); }); (t71054 * num(element(n4_36874, 0.0))); }); (t71059 + ({ double t71058 = ({ double t71057 = ({ Value t71055 = element(e_36875, 2.0); (num(t71055) * num(element(f3_36876, 0.0))); }); (t71057 - ({ Value t71056 = element(e_36875, 0.0); (num(t71056) * num(element(f3_36876, 2.0))); })); }); (t71058 * num(element(n4_36874, 1.0))); })); }); (t71064 + ({ double t71063 = ({ double t71062 = ({ Value t71060 = element(e_36875, 0.0); (num(t71060) * num(element(f3_36876, 1.0))); }); (t71062 - ({ Value t71061 = element(e_36875, 1.0); (num(t71061) * num(element(f3_36876, 0.0))); })); }); (t71063 * num(element(n4_36874, 2.0))); })); }) >= 0.0));
}
// freight 116147
Value f4589(Value P14_37218, Value k_37219, double x_37220, double y_37221, double m3_37222, Value col_37223, bool front6_37224) { Globals& G = *now_; 
Value c2_37225 = get(P14_37218, NM(128), SITE(44171)); Value o_37226 = get(P14_37218, NM(112), SITE(44172)); Value b_37227 = get(P14_37218, NM(135), SITE(44173));
(void)({ const Value t71711 = c2_37225; invoke(t71711, NM(31), SITE(44174), nullptr, uint32_t(0)); });
(void)({ const Value t71712 = c2_37225; ({ const Value t71713[] = {Value(x_37220), Value(y_37221)}; invoke(t71712, NM(180), SITE(44175), t71713, uint32_t(2)); }); });
(void)({ const Value t71714 = c2_37225; ({ const Value t71715[] = {Value(m3_37222), Value(m3_37222)}; invoke(t71714, NM(155), SITE(44176), t71715, uint32_t(2)); }); });
(void)({ const Value t71716 = made(SHAPE(660), {Value(true)}); set(P14_37218, NM(112), t71716, SITE(44177)); t71716; });
(void)({ const Value t71726 = ({ Obj* t71717 = object(6); copyInto(t71717, b_37227); t71717->put(NM(6), col_37223); t71717->put(NM(127), ({ const Value t71718 = col_37223; ({ const Value t71719[] = {Value(function(w4590, "", 1, {}, 2))}; invoke(t71718, NM(16), SITE(44178), t71719, uint32_t(1)); }); })); t71717->put(NM(203), ({ const Value t71720 = col_37223; ({ const Value t71721[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t71720, NM(16), SITE(44179), t71721, uint32_t(1)); }); })); t71717->put(NM(271), ({ const Value t71722 = col_37223; ({ const Value t71723[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71722, NM(16), SITE(44180), t71723, uint32_t(1)); }); })); t71717->put(NM(239), ({ const Value t71724 = col_37223; ({ const Value t71725[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t71724, NM(16), SITE(44181), t71725, uint32_t(1)); }); })); Value{t71717}; }); set(P14_37218, NM(135), t71726, SITE(44182)); t71726; });
(void)({ const Value t71727 = element(G.KINDS7_3651, k_37219); const Value t71728 = element(t71727, (front6_37224 ? TX(664) : TX(2528))); ({ const Value t71729[] = {P14_37218}; call(t71728, t71727, t71729, uint32_t(1)); }); });
(void)({ const Value t71730 = o_37226; set(P14_37218, NM(112), t71730, SITE(44183)); t71730; });
(void)({ const Value t71731 = b_37227; set(P14_37218, NM(135), t71731, SITE(44184)); t71731; });
(void)({ const Value t71732 = c2_37225; invoke(t71732, NM(38), SITE(44185), nullptr, uint32_t(0)); });
return undefined;
}
// function 145912
Value w4791(const Call& c) { (void)c;   const Value said_38457 = c.fn->held_()[0];  Value a2_38481 = c[0]; Value b_38482 = c[1]; 
return Value(({ Value t74416 = f4788(a2_38481, said_38457); (num(t74416) - num(f4788(b_38482, said_38457))); }));
}
// function 151161
Value w4895(const Call& c) { (void)c;     Value x2_38904 = c[0]; 
return get(x2_38904, NM(531), SITE(46779));
}
// stepOf 151403
Value w4925(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38960 = c[0]; 
return ({ const Value t75517 = get(c2_38960, NM(449), SITE(46914)); !truthy(t75517) ? t75517 : ({ const Value t75515 = get(({ Value t75514 = G.KITS_90; element(t75514, get(get(c2_38960, NM(449), SITE(46915)), NM(135), SITE(46916))); }), NM(623), SITE(46917)); ({ const Value t75516[] = {Value(function(w4926, "", 1, {c2_38960}, 2))}; invoke(t75515, NM(355), SITE(46918), t75516, uint32_t(1)); }); }); });
}
// function 152504
Value w4941(const Call& c) { (void)c;     Value __39051 = c[0]; Value k2_39052 = c[1]; 
return k2_39052;
}
// function 155183
Value w5137(const Call& c) { (void)c;     Value x_39763 = c[0]; 
return get(x_39763, NM(2047), SITE(49677));
}
// work 155363
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39836 = c.fn->held_()[0];   
(void)f4979(s2_39836, Value(G.WINTERPAY_4660), TX(3596));
(void)({ const Value t78656[] = {s2_39836, ({ const Value t78657[] = {s2_39836, TX(3597), listed({TX(3598), TX(3599), glue({TX(3600), (truthy(lengthOf(get(s2_39836, NM(1389), SITE(49984)), SITE(49985))) ? glue({TX(2928), ({ const Value t78658[] = {get(element(get(s2_39836, NM(1389), SITE(49982)), 0.0), NM(110), SITE(49983))}; call(G.ride4_4625, undefined, t78658, uint32_t(1)); })}) : TX(3601)), TX(3602)})})}; call(G.say2_4608, undefined, t78657, uint32_t(3)); })}; call(G.note_4676, undefined, t78656, uint32_t(2)); });
return undefined;
}
// d 155787
double f5215(Value i_39954) { Globals& G = *now_; 
return (truthy(element(G.T3_4615, i_39954)) ? ({ double t79098 = G.SHORT4_4701; (t79098 / (num(element(get(element(G.T3_4615, i_39954), NM(1856), SITE(50381)), 2.0)) / 3.6)); }) : 0.0);
}
// function 156200
Value w5219(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39967 = c.fn->held_()[0]; const double x02_39971 = num(c.fn->held_()[1]); const double W8_39969 = num(c.fn->held_()[2]); const double S37_39968 = num(c.fn->held_()[3]); const double y02_39972 = num(c.fn->held_()[4]); const double H6_39970 = num(c.fn->held_()[5]); const Value i_39964 = c.fn->held_()[6]; const Value coat3_39965 = c.fn->held_()[7]; const Value m3_39962 = c.fn->held_()[8];  Value p2_39977 = c[0]; 
double mid5_39978 = (num(({ Value t79132 = get(A3_39967, NM(534), SITE(50407)); add(t79132, get(A3_39967, NM(532), SITE(50408))); })) / 2.0); double at14_39979 = ((x02_39971 + (W8_39969 / 2.0)) - (mid5_39978 * S37_39968)); double g_39980 = (y02_39972 + 0.052);
if (equal(m3_39962, Value(0.0))) {
{
(void)f5220(TX(3682), TX(3683), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)({ const Value t79133 = p2_39977; ({ const Value t79134[] = {glue({TX(1643), Value(x02_39971), TX(197), Value((y02_39972 + 0.15)), TX(3684), Value((y02_39972 + 0.21)), TX(3685), Value((y02_39972 + 0.17)), TX(3686), Value((y02_39972 + 0.23)), TX(3687), Value((y02_39972 + 0.18)), TX(3688), Value((y02_39972 + 0.22)), TX(1622), Value(y02_39972), TX(1891), Value(x02_39971), TX(3689)}), TX(3690), Value(0.0)}; invoke(t79133, NM(217), SITE(50409), t79134, uint32_t(3)); }); });
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
(void)({ const Value t79135 = p2_39977; ({ const Value t79136[] = {glue({TX(1643), Value(x02_39971), TX(197), Value(y02_39972), TX(1622), Value((g_39980 + ((num(get(A3_39967, NM(40), SITE(50410))) * S37_39968) * 0.23))), TX(3691), Value((g_39980 + ((num(get(A3_39967, NM(40), SITE(50411))) * S37_39968) * 0.33))), TX(3692), Value((g_39980 + ((num(get(A3_39967, NM(40), SITE(50412))) * S37_39968) * 0.24))), TX(3693), Value((g_39980 + ((num(get(A3_39967, NM(40), SITE(50413))) * S37_39968) * 0.33))), TX(3694), Value((g_39980 + ((num(get(A3_39967, NM(40), SITE(50414))) * S37_39968) * 0.25))), TX(1622), Value(y02_39972), TX(3689)}), TX(3695), Value(0.0)}; invoke(t79135, NM(217), SITE(50415), t79136, uint32_t(3)); }); });
{ double n4_39993 = 0.0;
for (; (n4_39993 < 26.0); (n4_39993 = (n4_39993 + 1.0))) {
(void)({ const Value t79138 = p2_39977; ({ const Value t79139[] = {Value((x02_39971 + ((Jmod((n4_39993 * 73.0), 100.0) / 100.0) * W8_39969))), Value((y02_39972 + ((Jmod((n4_39993 * 41.0), 97.0) / 97.0) * H6_39970))), Value(0.003), TX(265), Value(0.0)}; invoke(t79138, NM(112), SITE(50416), t79139, uint32_t(5)); }); });
} }
}
}
if (equal(m3_39962, Value(1.0))) {
{
(void)f5220(TX(3696), TX(3697), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)f5221(TX(3698), MISSING, p2_39977, x02_39971, y02_39972, W8_39969);
for (Walk t79140(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t79140.next();) { Value a3_39997 = t79140.now();
(void)({ const Value t79141 = p2_39977; ({ const Value t79142[] = {listed({listed({a3_39997, Value(g_39980)}), listed({a3_39997, Value((g_39980 + 0.13))}), listed({Value((num(a3_39997) - 0.02)), Value((g_39980 + 0.17))}), listed({a3_39997, Value((g_39980 + 0.12))}), listed({add(a3_39997, Value(0.02)), Value((g_39980 + 0.18))})}), TX(3699), Value(0.005)}; invoke(t79141, NM(183), SITE(50417), t79142, uint32_t(3)); }); });
}
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79143 = listOf(f5223(Value(1.75), 1.525, at14_39979, S37_39968, g_39980)); Value a2_39994 = element(t79143, 0.0); Value b_39995 = element(t79143, 1.0); const Value t79144 = listOf(f5223(Value(0.35), 1.5, at14_39979, S37_39968, g_39980)); Value c2_39996 = element(t79144, 0.0);
(void)({ const Value t79145 = p2_39977; ({ const Value t79146[] = {c2_39996, Value((num(b_39995) - 0.002)), Value((num(a2_39994) - num(c2_39996))), Value(0.02), TX(3700), Value(0.0)}; invoke(t79145, NM(126), SITE(50418), t79146, uint32_t(6)); }); });
(void)({ const Value t79147 = p2_39977; ({ const Value t79148[] = {c2_39996, add(b_39995, Value(0.002)), Value(0.009), TX(3701)}; invoke(t79147, NM(112), SITE(50419), t79148, uint32_t(4)); }); });
(void)({ const Value t79149 = p2_39977; ({ const Value t79150[] = {c2_39996, add(b_39995, Value(0.002)), Value(0.004), TX(1636)}; invoke(t79149, NM(112), SITE(50420), t79150, uint32_t(4)); }); });
{ double n4_39998 = 0.0;
for (; (n4_39998 < 14.0); (n4_39998 = (n4_39998 + 1.0))) {
(void)({ const Value t79152 = p2_39977; ({ const Value t79153[] = {listed({listed({Value((x02_39971 + (n4_39998 * 0.028))), Value(((y02_39972 + 0.25) - (Jmod(n4_39998, 3.0) * 0.02)))}), listed({Value(((x02_39971 + (n4_39998 * 0.028)) - 0.006)), Value(((y02_39972 + 0.235) - (Jmod(n4_39998, 3.0) * 0.02)))})}), TX(3702), Value(0.002)}; invoke(t79152, NM(183), SITE(50421), t79153, uint32_t(3)); }); });
} }
}
}
if (equal(m3_39962, Value(2.0))) {
{
(void)f5220(TX(3703), TX(3704), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)f5221(TX(3705), MISSING, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79154 = listOf(f5223(add(get(A3_39967, NM(534), SITE(50422)), Value(0.02)), 0.96, at14_39979, S37_39968, g_39980)); Value a2_39999 = element(t79154, 0.0); Value b_40000 = element(t79154, 1.0);
(void)({ const Value t79155 = p2_39977; ({ const Value t79156[] = {listed({listed({a2_39999, b_40000}), listed({Value((num(a2_39999) - 0.036)), add(b_40000, Value(0.012))}), listed({Value((num(a2_39999) - 0.038)), add(b_40000, Value(0.02))}), listed({a2_39999, add(b_40000, Value(0.01))})}), TX(1631)}; invoke(t79155, NM(221), SITE(50423), t79156, uint32_t(2)); }); });
(void)({ const Value t79157 = p2_39977; ({ const Value t79158[] = {Value((num(a2_39999) - 0.003)), Value((num(b_40000) - 0.034)), Value(0.013), Value(0.034), TX(3706), Value(0.0)}; invoke(t79157, NM(126), SITE(50424), t79158, uint32_t(6)); }); });
(void)({ const Value t79159 = p2_39977; ({ const Value t79160[] = {add(a2_39999, Value(0.003)), Value((num(b_40000) - 0.018)), Value(0.008), TX(1631)}; invoke(t79159, NM(112), SITE(50425), t79160, uint32_t(4)); }); });
}
}
if (equal(m3_39962, Value(3.0))) {
{
(void)f5220(TX(3707), TX(3708), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)f5221(TX(3709), MISSING, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
{ double n4_40001 = 0.0;
for (; (n4_40001 < 46.0); (n4_40001 = (n4_40001 + 1.0))) {
{
double a2_40002 = (x02_39971 + ((Jmod((n4_40001 * 61.0), 100.0) / 100.0) * W8_39969)); double b_40003 = (y02_39972 + ((Jmod((n4_40001 * 37.0), 89.0) / 89.0) * H6_39970));
(void)({ const Value t79162 = p2_39977; ({ const Value t79163[] = {listed({listed({Value(a2_40002), Value(b_40003)}), listed({Value((a2_40002 - 0.006)), Value((b_40003 - 0.022))})}), TX(3710), Value(0.0018)}; invoke(t79162, NM(183), SITE(50426), t79163, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_39962, Value(4.0))) {
{
(void)f5220(TX(3711), TX(3712), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)f5221(TX(3713), MISSING, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
const Value t79164 = listOf(f5223(Value(2.02), 0.0, at14_39979, S37_39968, g_39980)); Value a2_40004 = element(t79164, 0.0); const Value t79165 = listOf(f5223(Value((num(get(A3_39967, NM(532), SITE(50427))) - 0.25)), 0.42, at14_39979, S37_39968, g_39980)); Value n4_40005 = element(t79165, 0.0); Value z_40006 = element(t79165, 1.0); Value x_40007 = get(p2_39977, NM(7), SITE(50428));
(void)({ const Value t79166 = x_40007; invoke(t79166, NM(31), SITE(50429), nullptr, uint32_t(0)); });
(void)({ const Value t79167 = x_40007; invoke(t79167, NM(159), SITE(50430), nullptr, uint32_t(0)); });
(void)({ const Value t79168 = x_40007; ({ const Value t79169[] = {Value(x02_39971), Value(y02_39972), Value((num(a2_40004) - x02_39971)), Value(H6_39970)}; invoke(t79168, NM(214), SITE(50431), t79169, uint32_t(4)); }); });
(void)({ const Value t79170 = x_40007; invoke(t79170, NM(290), SITE(50432), nullptr, uint32_t(0)); });
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
(void)({ const Value t79171 = x_40007; invoke(t79171, NM(38), SITE(50433), nullptr, uint32_t(0)); });
const Value t79174 = listOf(f5223(get(({ const Value t79172 = get(A3_39967, NM(580), SITE(50434)); ({ const Value t79173[] = {Value((-1.0))}; invoke(t79172, NM(53), SITE(50435), t79173, uint32_t(1)); }); }), NM(7), SITE(50436)), 0.32, at14_39979, S37_39968, g_39980)); Value f3_40008 = element(t79174, 0.0); Value q2_40009 = element(t79174, 1.0);
(void)({ const Value t79175 = p2_39977; ({ const Value t79176[] = {a2_40004, Value((num(q2_40009) - 0.004)), Value((num(n4_40005) - num(a2_40004))), Value(0.014), TX(1635), Value(0.0)}; invoke(t79175, NM(126), SITE(50437), t79176, uint32_t(6)); }); });
(void)({ const Value t79177 = p2_39977; ({ const Value t79178[] = {element(f5223(Value(2.2), 0.0, at14_39979, S37_39968, g_39980), 0.0), add(q2_40009, Value(0.01)), Value(function(w5225, "", 1, {}, 2))}; invoke(t79177, NM(431), SITE(50438), t79178, uint32_t(3)); }); });
(void)({ const Value t79179 = p2_39977; ({ const Value t79180[] = {f3_40008, q2_40009, Value(function(w5226, "", 1, {i_39964, A3_39967, Value(S37_39968), coat3_39965}, 2))}; invoke(t79179, NM(431), SITE(50439), t79180, uint32_t(3)); }); });
(void)({ const Value t79181 = x_40007; invoke(t79181, NM(31), SITE(50440), nullptr, uint32_t(0)); });
(void)({ const Value t79182 = x_40007; ({ const Value t79183[] = {n4_40005, z_40006}; invoke(t79182, NM(180), SITE(50441), t79183, uint32_t(2)); }); });
(void)({ const Value t79184 = x_40007; ({ const Value t79185[] = {Value((-0.92))}; invoke(t79184, NM(553), SITE(50442), t79185, uint32_t(1)); }); });
(void)({ const Value t79186 = x_40007; ({ const Value t79187[] = {Value((-num(n4_40005))), Value((-num(z_40006)))}; invoke(t79186, NM(180), SITE(50443), t79187, uint32_t(2)); }); });
(void)({ const Value t79188 = x_40007; invoke(t79188, NM(159), SITE(50444), nullptr, uint32_t(0)); });
(void)({ const Value t79189 = x_40007; ({ const Value t79190[] = {a2_40004, Value((g_39980 + (0.2 * S37_39968))), Value(0.3), Value((1.1 * S37_39968))}; invoke(t79189, NM(214), SITE(50445), t79190, uint32_t(4)); }); });
(void)({ const Value t79191 = x_40007; invoke(t79191, NM(290), SITE(50446), nullptr, uint32_t(0)); });
(void)f5222(made(SHAPE(783), {({ const Value t79192 = get(A3_39967, NM(580), SITE(50447)); ({ const Value t79193[] = {Value(function(w5227, "", 2, {}, 2))}; invoke(t79192, NM(16), SITE(50448), t79193, uint32_t(1)); }); })}), p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
(void)({ const Value t79194 = x_40007; invoke(t79194, NM(38), SITE(50449), nullptr, uint32_t(0)); });
}
}
if (equal(m3_39962, Value(5.0))) {
{
(void)({ const Value t79195 = p2_39977; ({ const Value t79196[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), TX(3714), Value(0.0)}; invoke(t79195, NM(126), SITE(50450), t79196, uint32_t(6)); }); });
(void)({ const Value t79197 = p2_39977; ({ const Value t79198[] = {Value((x02_39971 + (W8_39969 / 2.0))), Value((g_39980 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t79197, NM(314), SITE(50451), t79198, uint32_t(6)); }); });
(void)f5221(TX(3715), 0.055, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
double k_40014 = (S37_39968 * 0.33);
(void)({ const Value t79199 = p2_39977; ({ const Value t79200[] = {i_39964, Value(((x02_39971 + 0.05) - (num(get(A3_39967, NM(534), SITE(50452))) * k_40014))), Value((y02_39972 + 0.215)), Value(k_40014), made(SHAPE(825), {coat3_39965, Value(1.0)})}; invoke(t79199, NM(928), SITE(50453), t79200, uint32_t(5)); }); });
(void)({ const Value t79201 = p2_39977; ({ const Value t79202[] = {i_39964, Value((((x02_39971 + W8_39969) - 0.05) + (num(get(A3_39967, NM(534), SITE(50454))) * k_40014))), Value((y02_39972 + 0.215)), Value(k_40014), made(SHAPE(826), {coat3_39965, Value(1.0), Value((-1.0))})}; invoke(t79201, NM(928), SITE(50455), t79202, uint32_t(5)); }); });
}
}
if (equal(m3_39962, Value(6.0))) {
{
(void)f5220(TX(3716), TX(3717), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)({ const Value t79203 = p2_39977; ({ const Value t79204[] = {Value((x02_39971 + 0.29)), Value((y02_39972 + 0.13)), Value(0.035), TX(3718), Value(0.0)}; invoke(t79203, NM(112), SITE(50456), t79204, uint32_t(5)); }); });
(void)f5221(TX(3719), 0.07, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(made(SHAPE(827), {Value(true)}), p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79205 = listOf(f5223(get(get(element(G.ART_1313, 11.0), NM(582), SITE(50457)), NM(7), SITE(50458)), 0.68, at14_39979, S37_39968, g_39980)); Value a2_40015 = element(t79205, 0.0); Value b_40016 = element(t79205, 1.0);
(void)({ const Value t79206 = p2_39977; ({ const Value t79207[] = {add(a2_40015, Value(0.02)), b_40016, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t79206, NM(314), SITE(50459), t79207, uint32_t(5)); }); });
(void)({ const Value t79208 = p2_39977; ({ const Value t79209[] = {listed({listed({Value((num(a2_40015) - 0.002)), add(b_40016, Value(0.014))}), listed({add(a2_40015, Value(0.004)), add(b_40016, Value(0.021))})}), G.INK3_1489, Value(0.002)}; invoke(t79208, NM(183), SITE(50460), t79209, uint32_t(3)); }); });
(void)({ const Value t79210 = p2_39977; ({ const Value t79211[] = {listed({listed({add(a2_40015, Value(0.004)), add(b_40016, Value(0.012))}), listed({add(a2_40015, Value(0.012)), add(b_40016, Value(0.019))})}), G.INK3_1489, Value(0.002)}; invoke(t79210, NM(183), SITE(50461), t79211, uint32_t(3)); }); });
}
}
if (equal(m3_39962, Value(7.0))) {
{
(void)f5220(TX(3720), TX(3721), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)({ const Value t79212 = p2_39977; ({ const Value t79213[] = {Value(x02_39971), Value((y02_39972 + 0.062)), Value(W8_39969), Value(0.05), TX(3722), Value(0.0)}; invoke(t79212, NM(126), SITE(50462), t79213, uint32_t(6)); }); });
(void)f5221(TX(3723), 0.075, p2_39977, x02_39971, y02_39972, W8_39969);
(void)({ const Value t79214 = p2_39977; ({ const Value t79215[] = {Value(0.36), Value((y02_39972 + 0.24)), Value(0.018), TX(3724), Value(0.0)}; invoke(t79214, NM(112), SITE(50463), t79215, uint32_t(5)); }); });
(void)({ const Value t79216 = p2_39977; ({ const Value t79217[] = {listed({listed({Value(0.075), Value((y02_39972 + 0.04))}), listed({Value(0.085), Value((y02_39972 + 0.19))})}), TX(3725), Value(0.004)}; invoke(t79216, NM(183), SITE(50464), t79217, uint32_t(3)); }); });
(void)({ const Value t79218 = p2_39977; ({ const Value t79219[] = {glue({TX(3726), Value((y02_39972 + 0.175)), TX(3727), Value((y02_39972 + 0.24)), TX(3728), Value((y02_39972 + 0.185)), TX(3689)}), TX(3729)}; invoke(t79218, NM(217), SITE(50465), t79219, uint32_t(2)); }); });
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79220 = listOf(f5223(Value(1.0), 1.43, at14_39979, S37_39968, g_39980)); Value a2_40017 = element(t79220, 0.0); Value b_40018 = element(t79220, 1.0);
(void)({ const Value t79221 = p2_39977; ({ const Value t79222[] = {glue({TX(1643), a2_40017, TX(197), b_40018, TX(1894), add(a2_40017, Value(0.05)), TX(197), b_40018, TX(1894), add(a2_40017, Value(0.047)), TX(197), Value((num(b_40018) - 0.05)), TX(1894), add(a2_40017, Value(0.003)), TX(197), Value((num(b_40018) - 0.05)), TX(3689)}), TX(335)}; invoke(t79221, NM(217), SITE(50466), t79222, uint32_t(2)); }); });
for (Walk t79223(listed({Value(0.01), Value(0.024), Value(0.038)})); t79223.next();) { Value q2_40019 = t79223.now();
(void)({ const Value t79224 = p2_39977; ({ const Value t79225[] = {add(a2_40017, q2_40019), Value((num(b_40018) - 0.05)), Value(0.006), Value(0.05), TX(3730), Value(0.0)}; invoke(t79224, NM(126), SITE(50467), t79225, uint32_t(6)); }); });
}
}
}
if (equal(m3_39962, Value(8.0))) {
{
(void)({ const Value t79226 = p2_39977; ({ const Value t79227[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), TX(3731), Value(0.0)}; invoke(t79226, NM(126), SITE(50468), t79227, uint32_t(6)); }); });
(void)({ const Value t79228 = p2_39977; ({ const Value t79229[] = {glue({TX(3732), Value((y02_39972 + H6_39970)), TX(3733), Value((y02_39972 + H6_39970)), TX(3734), Value((y02_39972 + 0.03)), TX(3735)}), TX(3736), Value(0.0)}; invoke(t79228, NM(217), SITE(50469), t79229, uint32_t(3)); }); });
(void)f5221(TX(3737), 0.055, p2_39977, x02_39971, y02_39972, W8_39969);
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79230 = listOf(f5223(Value(0.0), 0.78, at14_39979, S37_39968, g_39980)); Value a2_40020 = element(t79230, 0.0); Value b_40021 = element(t79230, 1.0);
(void)({ const Value t79231 = p2_39977; ({ const Value t79232[] = {glue({TX(1643), Value((num(a2_40020) - 0.035)), TX(197), Value((num(b_40021) - 0.025)), TX(1525), a2_40020, TX(197), add(b_40021, Value(0.035)), TX(197), add(a2_40020, Value(0.045)), TX(197), Value((num(b_40021) - 0.01))}), Value(0.0), TX(1849), Value(0.004)}; invoke(t79231, NM(217), SITE(50470), t79232, uint32_t(4)); }); });
}
}
if (equal(m3_39962, Value(9.0))) {
{
(void)({ const Value t79233 = p2_39977; ({ const Value t79234[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), TX(3738), Value(0.0)}; invoke(t79233, NM(126), SITE(50471), t79234, uint32_t(6)); }); });
(void)f5221(TX(3739), 0.055, p2_39977, x02_39971, y02_39972, W8_39969);
(void)({ const Value t79235 = p2_39977; ({ const Value t79236[] = {Value(0.13), Value((g_39980 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t79235, NM(314), SITE(50472), t79236, uint32_t(5)); }); });
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
{ double n4_40022 = 0.0;
for (; (n4_40022 < 7.0); (n4_40022 = (n4_40022 + 1.0))) {
(void)({ const Value t79238 = p2_39977; ({ const Value t79239[] = {Value((0.275 + (n4_40022 * 0.019))), Value(y02_39972), Value(0.0195), Value(H6_39970), (truthy(double(i32(n4_40022) & i32(1.0))) ? TX(3740) : TX(3741)), Value(0.0)}; invoke(t79238, NM(126), SITE(50473), t79239, uint32_t(6)); }); });
} }
(void)({ const Value t79240 = p2_39977; ({ const Value t79241[] = {listed({listed({Value(0.275), Value(y02_39972)}), listed({Value(0.268), Value(y02_39972)}), listed({Value(0.272), Value((y02_39972 + H6_39970))}), listed({Value(0.275), Value((y02_39972 + H6_39970))})}), TX(3742), Value(0.0)}; invoke(t79240, NM(221), SITE(50474), t79241, uint32_t(3)); }); });
}
}
if (equal(m3_39962, Value(10.0))) {
{
(void)({ const Value t79242 = p2_39977; ({ const Value t79243[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), TX(3743), Value(0.0)}; invoke(t79242, NM(126), SITE(50475), t79243, uint32_t(6)); }); });
{ double n4_40023 = 0.0;
for (; (n4_40023 < 10.0); (n4_40023 = (n4_40023 + 1.0))) {
(void)({ const Value t79245 = p2_39977; ({ const Value t79246[] = {Value((x02_39971 + (n4_40023 * 0.04))), Value(y02_39972), Value(0.018), Value(H6_39970), TX(3744), Value(0.0)}; invoke(t79245, NM(126), SITE(50476), t79246, uint32_t(6)); }); });
} }
(void)f5221(TX(3745), 0.055, p2_39977, x02_39971, y02_39972, W8_39969);
(void)({ const Value t79247 = p2_39977; ({ const Value t79248[] = {Value(0.35), Value((y02_39972 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t79247, NM(314), SITE(50477), t79248, uint32_t(5)); }); });
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
(void)({ const Value t79249 = p2_39977; ({ const Value t79250[] = {Value(0.345), Value(g_39980), Value(0.01), Value(0.045), TX(3746)}; invoke(t79249, NM(126), SITE(50478), t79250, uint32_t(5)); }); });
(void)({ const Value t79251 = p2_39977; ({ const Value t79252[] = {TX(3747), TX(3748), Value(0.0)}; invoke(t79251, NM(217), SITE(50479), t79252, uint32_t(3)); }); });
(void)({ const Value t79253 = p2_39977; ({ const Value t79254[] = {TX(3749), TX(3750), TX(3751), Value(0.002)}; invoke(t79253, NM(217), SITE(50480), t79254, uint32_t(4)); }); });
}
}
if (equal(m3_39962, Value(11.0))) {
{
(void)f5220(TX(3752), TX(3753), p2_39977, x02_39971, y02_39972, W8_39969, H6_39970);
(void)f5221(TX(3754), 0.062, p2_39977, x02_39971, y02_39972, W8_39969);
(void)({ const Value t79255 = p2_39977; ({ const Value t79256[] = {listed({listed({Value(0.32), Value(g_39980)}), listed({Value(0.4), Value(g_39980)}), listed({Value(0.36), Value((g_39980 + 0.15))})}), TX(3755)}; invoke(t79255, NM(221), SITE(50481), t79256, uint32_t(2)); }); });
for (Walk t79257(listed({listed({Value(0.345), Value(0.03), TX(3756)}), listed({Value(0.37), Value(0.05), TX(3729)}), listed({Value(0.36), Value(0.09), TX(3756)})})); t79257.next();) { const Value t79258 = listOf(t79257.now()); Value a3_40027 = element(t79258, 0.0); Value b2_40028 = element(t79258, 1.0); Value c3_40029 = element(t79258, 2.0);
(void)({ const Value t79259 = p2_39977; ({ const Value t79260[] = {a3_40027, add(Value(g_39980), b2_40028), Value(0.005), c3_40029, Value(0.0)}; invoke(t79259, NM(112), SITE(50482), t79260, uint32_t(5)); }); });
}
(void)f5224(p2_39977, x02_39971, W8_39969, g_39980, A3_39967, S37_39968);
(void)f5222(undefined, p2_39977, i_39964, at14_39979, g_39980, S37_39968, coat3_39965, A3_39967);
const Value t79261 = listOf(f5223(Value(1.1), 1.13, at14_39979, S37_39968, g_39980)); Value a2_40024 = element(t79261, 0.0); Value b_40025 = element(t79261, 1.0); const Value t79262 = listOf(f5223(Value(1.1), 0.1, at14_39979, S37_39968, g_39980)); Value c2_40026 = element(t79262, 0.0);
(void)({ const Value t79263 = p2_39977; ({ const Value t79264[] = {Value((num(a2_40024) - 0.006)), Value((g_39980 + (0.15 * S37_39968))), Value(0.012), Value(((num(b_40025) - g_39980) - (0.15 * S37_39968))), TX(3757), Value(0.0)}; invoke(t79263, NM(126), SITE(50483), t79264, uint32_t(6)); }); });
(void)({ const Value t79265 = p2_39977; ({ const Value t79266[] = {glue({TX(1643), a2_40024, TX(197), b_40025, TX(1525), Value((num(a2_40024) - 0.05)), TX(197), add(b_40025, Value(0.045)), TX(197), Value((num(a2_40024) - 0.045)), TX(197), add(b_40025, Value(0.008)), TX(1525), Value((num(a2_40024) - 0.04)), TX(197), Value((num(b_40025) - 0.01)), TX(197), a2_40024, TX(197), b_40025, TX(1525), add(a2_40024, Value(0.05)), TX(197), add(b_40025, Value(0.045)), TX(197), add(a2_40024, Value(0.045)), TX(197), add(b_40025, Value(0.008)), TX(1525), add(a2_40024, Value(0.04)), TX(197), Value((num(b_40025) - 0.01)), TX(197), a2_40024, TX(197), b_40025, TX(3689)}), TX(3758), TX(3759), Value(0.002)}; invoke(t79265, NM(217), SITE(50484), t79266, uint32_t(4)); }); });
(void)({ const Value t79267 = p2_39977; ({ const Value t79268[] = {a2_40024, b_40025, Value(0.008), TX(3760)}; invoke(t79267, NM(112), SITE(50485), t79268, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156362
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40035 = c.fn->held_()[0]; const Value h4_40036 = c.fn->held_()[1]; const Value lo_40045 = c.fn->held_()[2]; const Value up6_40044 = c.fn->held_()[3]; const Value d_40040 = c.fn->held_()[4]; const Value wet7_40042 = c.fn->held_()[5]; const Value t_40038 = c.fn->held_()[6]; const Value where_40039 = c.fn->held_()[7]; const double g_40047 = num(c.fn->held_()[8]); const Value dim12_40046 = c.fn->held_()[9]; const Value s2_40037 = c.fn->held_()[10];  Value p2_40053 = c[0]; 
(void)({ const Value t79327 = p2_40053; ({ const Value t79328[] = {Value(0.0), Value(0.0), w_40035, h4_40036, ({ const Value t79329 = p2_40053; ({ const Value t79330[] = {Value(0.0), Value(0.0), Value(0.0), h4_40036, listed({Value(0.0), ({ const Value t79331[] = {lo_40045}; call(G.css9_4882, undefined, t79331, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79332[] = {up6_40044}; call(G.css9_4882, undefined, t79332, uint32_t(1)); })})}; invoke(t79329, NM(236), SITE(50517), t79330, uint32_t(6)); }); }), Value(0.0)}; invoke(t79327, NM(126), SITE(50518), t79328, uint32_t(6)); }); });
if ((less(d_40040, Value(0.35), 0) && !truthy(wet7_40042))) {
{ double n3_40054 = 0.0;
for (; (n3_40054 < 9.0); (n3_40054 = (n3_40054 + 1.0))) {
(void)({ const Value t79334 = p2_40053; ({ const Value t79335[] = {Value(((Jmod((n3_40054 * 37.0), 100.0) / 100.0) * num(w_40035))), Value((num(h4_40036) * (0.55 + (Jmod((n3_40054 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3766), Value(({ double t79337 = ((0.35 - num(d_40040)) * 2.0); (t79337 * (0.6 + (0.4 * std::sin(({ double t79336 = (num(t_40038) * 2.0); (t79336 + n3_40054); }))))); })), TX(21)}), Value(0.0)}; invoke(t79334, NM(126), SITE(50519), t79335, uint32_t(6)); }); });
} }
}
{ double n3_40055 = 0.0;
for (; (n3_40055 < 3.0); (n3_40055 = (n3_40055 + 1.0))) {
{
double a2_40056 = ((Jmod(({ double t79340 = (n3_40055 * 0.41); (t79340 + ({ double t79339 = (num(t_40038) * 0.006); (t79339 * (1.0 + (n3_40055 * 0.3))); })); }), 1.4) - 0.2) * num(w_40035));
for (Walk t79341(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79341.next();) { const Value t79342 = listOf(t79341.now()); Value x_40057 = element(t79342, 0.0); Value y_40058 = element(t79342, 1.0); Value r_40059 = element(t79342, 2.0);
(void)({ const Value t79343 = p2_40053; ({ const Value t79344[] = {add(Value(a2_40056), x_40057), add(Value((num(h4_40036) * (0.78 - (n3_40055 * 0.1)))), y_40058), r_40059, Value((num(r_40059) * 0.45)), ({ const Value t79345[] = {({ const Value t79346[] = {lo_40045, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40040)))}; call(G.mixc13_4881, undefined, t79346, uint32_t(3)); }), Value(0.55)}; call(G.css9_4882, undefined, t79345, uint32_t(2)); }), Value(0.0)}; invoke(t79343, NM(216), SITE(50520), t79344, uint32_t(6)); }); });
}
}
} }
if (equal(where_40039, TX(2841))) {
{
(void)({ const Value t79347 = p2_40053; ({ const Value t79348[] = {glue({TX(1643), Value((num(w_40035) * 0.62)), TX(197), Value(g_40047), TX(1622), Value((num(h4_40036) * 0.55)), TX(1894), Value((num(w_40035) * 0.8)), TX(197), Value((num(h4_40036) * 0.7)), TX(1894), w_40035, TX(197), Value((num(h4_40036) * 0.56)), TX(1622), Value(g_40047), TX(3689)}), f5231(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40040), Value(0.0)}; invoke(t79347, NM(217), SITE(50521), t79348, uint32_t(3)); }); });
(void)({ const Value t79349 = p2_40053; ({ const Value t79350[] = {Value((num(w_40035) * 0.74)), Value((num(h4_40036) * 0.36)), Value(0.1), Value(0.12), (less(d_40040, Value(0.4), 0) ? TX(3767) : f5231(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40040)), Value(0.0)}; invoke(t79349, NM(126), SITE(50522), t79350, uint32_t(6)); }); });
(void)({ const Value t79351 = p2_40053; ({ const Value t79352[] = {glue({TX(1643), Value((num(w_40035) * 0.2)), TX(197), Value(g_40047), TX(1525), Value((num(w_40035) * 0.1)), TX(197), Value((num(h4_40036) * 0.5)), TX(197), Value(((num(w_40035) * 0.2) + (0.01 * std::sin(num(t_40038))))), TX(197), Value((num(h4_40036) * 0.82)), TX(1525), Value((num(w_40035) * 0.3)), TX(197), Value((num(h4_40036) * 0.5)), TX(197), Value((num(w_40035) * 0.24)), TX(197), Value(g_40047), TX(3689)}), f5231(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40040), Value(0.0)}; invoke(t79351, NM(217), SITE(50523), t79352, uint32_t(3)); }); });
{ double a2_40060 = 0.0;
for (; less(Value(a2_40060), w_40035, 0); (void)(a2_40060 = (a2_40060 + 0.075))) {
(void)({ const Value t79354 = p2_40053; ({ const Value t79355[] = {Value(a2_40060), Value((g_40047 - 0.02)), Value(0.062), Value(({ double t79356 = (num(h4_40036) * 0.2); (t79356 + (Jmod((a2_40060 * 40.0), 3.0) * 0.004)); })), f5231(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40040), Value(0.0)}; invoke(t79354, NM(126), SITE(50524), t79355, uint32_t(6)); }); });
} }
(void)({ const Value t79357 = p2_40053; ({ const Value t79358[] = {Value(0.0), Value(0.0), w_40035, Value(g_40047), f5231(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40040), Value(0.0)}; invoke(t79357, NM(126), SITE(50525), t79358, uint32_t(6)); }); });
if (!equal(get(s2_40037, NM(1691), SITE(50526)), Value(false))) {
(void)f5235(p2_40053, g_40047, equal(get(s2_40037, NM(1691), SITE(50527)), TX(2736)), dim12_40046);
}
if (truthy(get(s2_40037, NM(1437), SITE(50528)))) {
(void)({ const Value t79359[] = {p2_40053, Value((num(w_40035) * 0.6)), Value((g_40047 * 0.38)), Value(0.135), get(s2_40037, NM(1437), SITE(50529)), get(s2_40037, NM(926), SITE(50530))}; call(G.wreck_6831, undefined, t79359, uint32_t(6)); });
}
if ((!equal(get(s2_40037, NM(1691), SITE(50531)), Value(false)) && less(d_40040, Value(0.35), 0))) {
(void)({ const Value t79360 = p2_40053; ({ const Value t79361[] = {Value(0.2), Value((g_40047 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79360, NM(314), SITE(50532), t79361, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79362(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79362.next();) { const Value t79363 = listOf(t79362.now()); Value a2_40062 = element(t79363, 0.0); Value b_40063 = element(t79363, 1.0); Value z_40064 = element(t79363, 2.0);
{
(void)({ const Value t79364 = p2_40053; ({ const Value t79365[] = {Value((num(a2_40062) * num(w_40035))), Value(g_40047), Value((num(b_40063) * num(w_40035))), Value(((num(z_40064) * num(h4_40036)) - g_40047)), f5231(({ const Value t79367 = ({ Value t79366 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79366, double(i32((num(a2_40062) * 4.0)) | i32(0.0))); }); truthy(t79367) ? t79367 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40040), Value(0.0)}; invoke(t79364, NM(126), SITE(50533), t79365, uint32_t(6)); }); });
{ double y_40065 = (g_40047 + 0.07);
for (; ({ double t79369 = y_40065; (t79369 < ((num(z_40064) * num(h4_40036)) - 0.06)); }); (void)(y_40065 = (y_40065 + 0.12))) {
{ double u2_40066 = ((num(a2_40062) * num(w_40035)) + 0.04);
for (; ({ double t79371 = u2_40066; (t79371 < ((num(add(a2_40062, b_40063)) * num(w_40035)) - 0.05)); }); (void)(u2_40066 = (u2_40066 + 0.09))) {
(void)({ const Value t79372 = p2_40053; ({ const Value t79373[] = {Value(u2_40066), Value(y_40065), Value(0.04), Value(0.06), (truthy(({ const bool t79375 = less(d_40040, Value(0.45), 0); !t79375 ? Value(t79375) : Value(Jmod(double(i32(({ double t79374 = (u2_40066 * 97.0); (t79374 + (y_40065 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3767) : f5231(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40040)), Value(0.0)}; invoke(t79372, NM(126), SITE(50534), t79373, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79376 = p2_40053; ({ const Value t79377[] = {Value(0.0), Value(0.0), w_40035, Value(g_40047), f5231(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40040), Value(0.0)}; invoke(t79376, NM(126), SITE(50535), t79377, uint32_t(6)); }); });
(void)({ const Value t79378 = p2_40053; ({ const Value t79379[] = {Value(0.0), Value((g_40047 - 0.012)), w_40035, Value(0.024), f5231(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40040), Value(0.0)}; invoke(t79378, NM(126), SITE(50536), t79379, uint32_t(6)); }); });
double u_40061 = (Jmod(num(t_40038), 23.0) / 6.0);
if ((u_40061 < 1.0)) {
(void)({ const Value t79380 = p2_40053; ({ const Value t79381[] = {({ Value t79382 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79382, Jmod(std::floor((num(t_40038) / 23.0)), 4.0)); }), ({ const Value t79383[] = {Value((-0.7)), add(w_40035, Value(0.2)), Value(u_40061)}; call(G.mix6_1487, undefined, t79383, uint32_t(3)); }), Value((g_40047 * 0.35)), Value(0.15), made(SHAPE(829), {Value(Jmod(std::floor((num(t_40038) / 23.0)), 2.0)), Value(1.0), Value(((-u_40061) * 50.0)), Value(less(d_40040, Value(0.4), 0))})}; invoke(t79380, NM(928), SITE(50537), t79381, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79385 = get(s2_40037, NM(94), SITE(50538)); !truthy(t79385) ? t79385 : Value(({ Value t79384 = get(get(s2_40037, NM(94), SITE(50539)), NM(122), SITE(50540)); !equal(t79384, ({ 0.0; undefined; })); })); }))) {
{
double u_40067 = ((num(t_40038) - num(get(get(s2_40037, NM(94), SITE(50541)), NM(122), SITE(50542)))) / 7.0);
if (((u_40067 > 0.0) && (u_40067 < 1.0))) {
(void)({ const Value t79386 = p2_40053; ({ const Value t79387[] = {get(get(s2_40037, NM(94), SITE(50543)), NM(110), SITE(50544)), ({ const Value t79388[] = {add(w_40035, Value(0.1)), Value((-0.8)), Value(u_40067)}; call(G.mix6_1487, undefined, t79388, uint32_t(3)); }), Value((g_40047 * 0.12)), Value(0.17), made(SHAPE(830), {({ const Value t79389 = get(get(s2_40037, NM(94), SITE(50545)), NM(1019), SITE(50546)); truthy(t79389) ? t79389 : Value(0.0); }), Value(1.0), Value((u_40067 * 40.0)), Value(1.0), Value(less(d_40040, Value(0.4), 0))})}; invoke(t79386, NM(928), SITE(50547), t79387, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40042, Value(1.0))) {
{ double n3_40068 = 0.0;
for (; (n3_40068 < 34.0); (n3_40068 = (n3_40068 + 1.0))) {
{
double a2_40069 = ((Jmod((n3_40068 * 61.0), 100.0) / 100.0) * num(w_40035)); double b_40070 = (num(h4_40036) - Jmod(({ double t79391 = ((Jmod((n3_40068 * 37.0), 100.0) / 100.0) * num(h4_40036)); (t79391 + (num(t_40038) * 2.6)); }), num(h4_40036)));
(void)({ const Value t79392 = p2_40053; ({ const Value t79393[] = {listed({listed({Value(a2_40069), Value(b_40070)}), listed({Value((a2_40069 - 0.008)), Value((b_40070 - 0.05))})}), TX(3768), Value(0.004)}; invoke(t79392, NM(183), SITE(50548), t79393, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40042, Value(2.0))) {
{ double n3_40071 = 0.0;
for (; (n3_40071 < 34.0); (n3_40071 = (n3_40071 + 1.0))) {
{
double a2_40072 = Jmod(({ double t79396 = ((Jmod((n3_40071 * 61.0), 100.0) / 100.0) * num(w_40035)); (t79396 + (0.03 * std::sin(({ double t79395 = (num(t_40038) * 0.8); (t79395 + n3_40071); })))); }), num(w_40035)); double b_40073 = (num(h4_40036) - Jmod(({ double t79398 = ((Jmod((n3_40071 * 37.0), 100.0) / 100.0) * num(h4_40036)); (t79398 + ({ double t79397 = (num(t_40038) * 0.22); (t79397 * (1.0 + (Jmod(n3_40071, 3.0) * 0.2))); })); }), num(h4_40036)));
(void)({ const Value t79399 = p2_40053; ({ const Value t79400[] = {Value(a2_40072), Value(b_40073), Value(0.012), Value(0.012), TX(3769), Value(0.0)}; invoke(t79399, NM(126), SITE(50549), t79400, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40042, Value(3.0))) {
(void)({ const Value t79401 = p2_40053; ({ const Value t79402[] = {Value(0.0), Value(0.0), w_40035, h4_40036, ({ const Value t79403[] = {({ const Value t79404[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40040}; call(G.mixc13_4881, undefined, t79404, uint32_t(3)); }), Value(0.62)}; call(G.css9_4882, undefined, t79403, uint32_t(2)); }), Value(0.0)}; invoke(t79401, NM(126), SITE(50550), t79402, uint32_t(6)); }); });
}
if (equal(wet7_40042, Value(2.0))) {
(void)({ const Value t79405 = p2_40053; ({ const Value t79406[] = {Value(0.0), Value(0.0), w_40035, Value((g_40047 * 0.5)), f5231(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40040), Value(0.0)}; invoke(t79405, NM(126), SITE(50551), t79406, uint32_t(6)); }); });
}
return undefined;
}
// aim 157323
Value f5321(Value m3_40373, Value X_40374, Value Y_40375, Value o_40376) { Globals& G = *now_; if (missing(o_40376)) o_40376 = Value(object()); 
Value P14_40377 = ({ const Value t80041 = ({ const Value t80040 = ({ Value t80039 = G.POSES_859; element(t80039, get(m3_40373, NM(113), SITE(50978))); }); truthy(t80040) ? t80040 : get(G.POSES_859, NM(629), SITE(50979)); }); ({ const Value t80042[] = {({ const Value t80043 = get(m3_40373, NM(122), SITE(50980)); truthy(t80043) ? t80043 : Value(0.0); }), m3_40373}; call(t80041, undefined, t80042, uint32_t(2)); }); }); Value h4_40378 = ({ const Value t80044 = get(P14_40377, NM(182), SITE(50981)); !t80044.none() ? t80044 : Value(0.9); }); Value a2_40379 = ({ const Value t80045 = get(P14_40377, NM(636), SITE(50982)); truthy(t80045) ? t80045 : Value(0.0); }); double k_40380 = (equal(get(m3_40373, NM(907), SITE(50983)), TX(2879)) ? 0.98 : 1.0); Value sx_40381 = add(({ const Value t80046 = get(P14_40377, NM(7), SITE(50984)); truthy(t80046) ? t80046 : Value(0.0); }), Value((std::sin(num(a2_40379)) * 0.52))); Value sy_40382 = add(h4_40378, Value((std::cos(num(a2_40379)) * 0.52))); Value R3_40383 = listed({Value(((({ double t80048 = (num(X_40374) - num(get(m3_40373, NM(7), SITE(50985)))); (t80048 * num(({ const Value t80047 = get(m3_40373, NM(114), SITE(50986)); truthy(t80047) ? t80047 : Value(1.0); }))); }) / k_40380) - num(sx_40381))), Value((((num(Y_40375) - num(({ const Value t80049 = get(m3_40373, NM(8), SITE(50987)); truthy(t80049) ? t80049 : Value(0.0); }))) / k_40380) - num(sy_40382)))});
(void)({ const Value t80053 = ({ Obj* t80050 = object(3); copyInto(t80050, get(m3_40373, NM(630), SITE(50988))); t80050->put(NM(90), R3_40383); copyInto(t80050, (truthy(get(o_40376, NM(73), SITE(50990))) ? made(SHAPE(843), {listed({Value((num(element(R3_40383, 0.0)) - 0.05)), ({ Value t80052 = element(R3_40383, 1.0); add(t80052, ({ const Value t80051 = get(o_40376, NM(2183), SITE(50989)); !t80051.none() ? t80051 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80050}; }); set(m3_40373, NM(630), t80053, SITE(50991)); t80053; });
return m3_40373;
}
// function 158365
Value w5417(const Call& c) { (void)c;     Value p3_40699 = c[0]; 
(void)({ const Value t80768 = p3_40699; ({ const Value t80769[] = {TX(4072), TX(4073)}; invoke(t80768, NM(217), SITE(51371), t80769, uint32_t(2)); }); });
(void)({ const Value t80770 = p3_40699; ({ const Value t80771[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4074)}; invoke(t80770, NM(216), SITE(51372), t80771, uint32_t(5)); }); });
return undefined;
}
// act3 158444
Value f5432(Value id_40765, Value c2_40766, Value ACTS3_40767) { Globals& G = *now_; 
Value G16_40768 = get(c2_40766, NM(425), SITE(51425));
if (truthy(get(G16_40768, NM(1131), SITE(51426)))) {
return null;
}
if (!truthy(({ const Value t80880[] = {G16_40768}; call(G.fits_4962, undefined, t80880, uint32_t(1)); }))) {
return f5322(id_40765, c2_40766, ACTS3_40767);
}
Value up6_40769 = ({ const Value t80881[] = {G16_40768}; call(G.raised2_4995, undefined, t80881, uint32_t(1)); }); Value on__40770 = ({ Obj* t80882 = object(2); copyInto(t80882, c2_40766); t80882->put(NM(425), up6_40769); Value{t80882}; });
if ((equal(id_40765, TX(2720)) || equal(id_40765, TX(2721)))) {
return f5421(c2_40766, id_40765);
}
if ((equal(id_40765, TX(1110)) || equal(id_40765, TX(2735)))) {
return (truthy(get(G16_40768, NM(2164), SITE(51427))) ? ({ const Value t80883[] = {({ const Value t80884 = ACTS3_40767; const Value t80885 = element(t80884, id_40765); ({ const Value t80886[] = {({ Obj* t80887 = object(2); copyInto(t80887, c2_40766); t80887->put(NM(907), TX(2879)); Value{t80887}; })}; call(t80885, t80884, t80886, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80883, uint32_t(1)); }) : ({ const Value t80888 = (equal(id_40765, TX(1110)) ? G.engine2_6857 : G.swap_6858); ({ const Value t80889[] = {c2_40766}; call(t80888, undefined, t80889, uint32_t(1)); }); }));
}
if (equal(id_40765, TX(3923))) {
{
Value a2_40771 = ({ const Value t80890[] = {({ const Value t80891 = ACTS3_40767; ({ const Value t80892[] = {({ Obj* t80893 = object(3); copyInto(t80893, c2_40766); t80893->put(NM(907), TX(2879)); t80893->put(NM(425), ({ Obj* t80894 = object(2); copyInto(t80894, G16_40768); t80894->put(NM(2176), ({ Value t80895 = get(G16_40768, NM(2176), SITE(51428)); add(t80895, Value(G.DECK3_4953)); })); Value{t80894}; })); Value{t80893}; })}; invoke(t80891, NM(2190), SITE(51429), t80892, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80890, uint32_t(1)); });
return a2_40771;
}
}
if (equal(id_40765, TX(3924))) {
return ({ const Value t80896[] = {({ const Value t80897 = ACTS3_40767; ({ const Value t80898[] = {({ Obj* t80899 = object(2); copyInto(t80899, c2_40766); t80899->put(NM(907), TX(2879)); Value{t80899}; })}; invoke(t80897, NM(1047), SITE(51430), t80898, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80896, uint32_t(1)); });
}
if ((equal(id_40765, TX(3087)) || equal(id_40765, TX(4078)))) {
return ({ const Value t80900[] = {({ const Value t80901 = ACTS3_40767; const Value t80902 = element(t80901, id_40765); ({ const Value t80903[] = {({ Obj* t80904 = object(3); copyInto(t80904, c2_40766); t80904->put(NM(907), TX(2879)); t80904->put(NM(632), Value(0.6)); Value{t80904}; })}; call(t80902, t80901, t80903, uint32_t(1)); }); }), made(SHAPE(872), {Value(0.5)})}; call(G.mine4_4996, undefined, t80900, uint32_t(2)); });
}
if (equal(id_40765, TX(458))) {
{
double h4_40772 = 0.45; Value a2_40773 = ({ const Value t80905 = ACTS3_40767; ({ const Value t80906[] = {({ Obj* t80907 = object(2); copyInto(t80907, c2_40766); t80907->put(NM(425), ({ Obj* t80908 = object(2); copyInto(t80908, G16_40768); t80908->put(NM(528), add(get(G16_40768, NM(528), SITE(51431)), Value(h4_40772))); Value{t80908}; })); Value{t80907}; })}; invoke(t80905, NM(658), SITE(51432), t80906, uint32_t(1)); }); });
return ({ Obj* t80909 = object(2); copyInto(t80909, a2_40773); t80909->put(NM(53), Value(function(w5433, "at", 1, {a2_40773, Value(h4_40772)}, 2))); Value{t80909}; });
}
}
return (truthy(element(ACTS3_40767, id_40765)) ? ({ const Value t80910 = ACTS3_40767; const Value t80911 = element(t80910, id_40765); ({ const Value t80912[] = {on__40770}; call(t80911, t80910, t80912, uint32_t(1)); }); }) : null);
}
Value w5432(const Call& c) { (void)c;  return Value(f5432(c[0], c[1], c[2])); }
// function 158801
Value w5452(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40864 = c[0]; 
(void)({ const Value t81186 = p2_40864; ({ const Value t81187[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81188[] = {TX(4106)}; call(dim12_40808, undefined, t81188, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81186, NM(126), SITE(51608), t81187, uint32_t(7)); }); });
(void)({ const Value t81189 = p2_40864; ({ const Value t81190[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81191[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40808, undefined, t81191, uint32_t(1)); })}; invoke(t81189, NM(126), SITE(51609), t81190, uint32_t(5)); }); });
(void)({ const Value t81192 = p2_40864; ({ const Value t81193[] = {TX(4107), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81194[] = {TX(4108)}; call(dim12_40808, undefined, t81194, uint32_t(1)); })}; invoke(t81192, NM(122), SITE(51610), t81193, uint32_t(5)); }); });
return undefined;
}
// function 158940
Value w5471(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p3_40915 = c[0]; 
(void)({ const Value t81448 = p3_40915; ({ const Value t81449[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81448, NM(112), SITE(51701), t81449, uint32_t(4)); }); });
(void)({ const Value t81450 = p3_40915; ({ const Value t81451[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81452[] = {TX(1697)}; call(dim12_40808, undefined, t81452, uint32_t(1)); })}; invoke(t81450, NM(112), SITE(51702), t81451, uint32_t(4)); }); });
return undefined;
}
// function 159449
Value w5483(const Call& c) { (void)c;   const Value w_40962 = c.fn->held_()[0]; const Value k_40959 = c.fn->held_()[1]; const double top2_40968 = num(c.fn->held_()[2]); const Value X_40960 = c.fn->held_()[3]; const Value P14_40956 = c.fn->held_()[4];  Value p2_40982 = c[0]; 
double L3_40983 = (num(w_40962) / num(k_40959)); double up6_40984 = (top2_40968 / num(k_40959));
{ double y_40985 = 0.2;
for (; (y_40985 < up6_40984); (void)(y_40985 = (y_40985 + 0.16))) {
(void)({ const Value t81716 = p2_40982; ({ const Value t81717[] = {listed({listed({Value(0.0), Value(y_40985)}), listed({Value(L3_40983), Value(y_40985)})}), TX(4205), Value(0.012)}; invoke(t81716, NM(183), SITE(51861), t81717, uint32_t(3)); }); });
} }
{ double a2_40986 = (Jmod((num(({ const Value t81719[] = {get(P14_40956, NM(128), SITE(51862))}; call(X_40960, undefined, t81719, uint32_t(1)); })) / num(k_40959)), 1.2) - 1.2);
for (; (a2_40986 < L3_40983); (void)(a2_40986 = (a2_40986 + 1.2))) {
{
(void)({ const Value t81720 = p2_40982; ({ const Value t81721[] = {Value(a2_40986), Value(0.1), Value(0.07), Value(up6_40984), TX(4206), Value(0.0)}; invoke(t81720, NM(126), SITE(51863), t81721, uint32_t(6)); }); });
(void)({ const Value t81722 = p2_40982; ({ const Value t81723[] = {listed({listed({Value((a2_40986 + 0.07)), Value((0.1 + (up6_40984 * 0.55)))}), listed({Value((a2_40986 + 0.6)), Value(0.1)})}), TX(4206), Value(0.05)}; invoke(t81722, NM(183), SITE(51864), t81723, uint32_t(3)); }); });
}
} }
{ double n3_40987 = 0.0;
for (; (n3_40987 < 5.0); (n3_40987 = (n3_40987 + 1.0))) {
(void)({ const Value t81725 = p2_40982; ({ const Value t81726[] = {Value(Jmod(((n3_40987 * 1.73) + 0.4), L3_40983)), Value((up6_40984 * (0.35 + (0.13 * Jmod(n3_40987, 4.0))))), Value(0.05), Value(0.012), TX(4207), Value(0.0)}; invoke(t81725, NM(126), SITE(51865), t81726, uint32_t(6)); }); });
} }
return undefined;
}
// view 160839
Value w5606(const Call& c) { (void)c;   const Value c1_41278 = c.fn->held_()[0]; const Value c3_41280 = c.fn->held_()[1]; const Value P14_41271 = c.fn->held_()[2]; const Value c22_41279 = c.fn->held_()[3]; const double hx7_41283 = num(c.fn->held_()[4]); const double hy2_41284 = num(c.fn->held_()[5]); const Value d_41270 = c.fn->held_()[6]; const Value G16_41272 = c.fn->held_()[7];  Value t_41285 = c[0]; 
return ((less(t_41285, c1_41278, 0) || less(t_41285, c3_41280, 1)) ? listed({add(get(P14_41271, NM(128), SITE(52342)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41285, c22_41279, 0) ? listed({Value(hx7_41283), Value((hy2_41284 + 0.12)), Value(9.0)}) : (equal(get(d_41270, NM(135), SITE(52345)), TX(2578)) ? listed({add(get(G16_41272, NM(128), SITE(52343)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41272, NM(128), SITE(52344)), Value(1.3), Value(5.0)}))));
}
// function 160974
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41370 = truthy(c.fn->held_()[0]); const Value G16_41369 = c.fn->held_()[1]; const Value t_41375 = c.fn->held_()[2];  Value p_41380 = c[0]; 
if (v_41370) {
(void)({ const Value t82764[] = {p_41380, Value((num(get(G16_41369, NM(1910), SITE(52447))) - 0.52)), ({ const Value t82765[] = {t_41375, Value(0.3), Value(4.0)}; call(G.S19_5083, undefined, t82765, uint32_t(3)); }), t_41375}; call(G.glitter_5114, undefined, t82764, uint32_t(4)); });
}
return undefined;
}
// function 161193
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41618 = c.fn->held_()[0]; const Value X_41615 = c.fn->held_()[1]; const bool v_41614 = truthy(c.fn->held_()[2]);  Value p_41622 = c[0]; 
if (truthy(({ const Value t83144[] = {t_41618, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83144, uint32_t(3)); }))) {
(void)({ const Value t83145 = p_41622; ({ const Value t83146[] = {add(X_41615, Value(0.58)), Value(1.1), Value(function(w5718, "", 1, {Value(v_41614)}, 2))}; invoke(t83145, NM(431), SITE(52718), t83146, uint32_t(3)); }); });
}
if (less(t_41618, Value(9.0), 1)) {
(void)({ const Value t83147 = p_41622; ({ const Value t83148[] = {add(X_41615, Value(0.72)), Value(1.12), Value(function(w5719, "", 1, {}, 2))}; invoke(t83147, NM(431), SITE(52719), t83148, uint32_t(3)); }); });
}
return undefined;
}
// at 161632
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41969 = num(c.fn->held_()[0]); const Value clear2_41970 = c.fn->held_()[1]; const Value c2_41967 = c.fn->held_()[2]; const Value G16_41968 = c.fn->held_()[3]; const Value d_41971 = c.fn->held_()[4]; const Value i_41972 = c.fn->held_()[5];  Value t_41973 = c[0]; 
Value y_41974 = ({ const Value t83829[] = {Value(y02_41969), clear2_41970, ({ const Value t83830[] = {t_41973, Value(0.25), Value(2.5)}; call(G.S21_5141, undefined, t83830, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83829, uint32_t(3)); }); double dx_41975 = (1.05 * num(({ const Value t83831[] = {t_41973, Value(2.9), Value(4.3)}; call(G.S21_5141, undefined, t83831, uint32_t(3)); }))); Value h4_41976 = f5795(c2_41967, G16_41968, y_41974, dx_41975, (less(t_41973, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41973) * 9.0)))) : 0.0)); double swing3_41977 = (less(t_41973, Value(2.9), 1) ? ({ double t83832 = (0.05 * std::sin(((num(t_41973) - 2.9) * 5.0))); (t83832 * std::exp(((-(num(t_41973) - 2.9)) * 0.7))); }) : 0.0); Value m3_41978 = ({ Value t83836 = get(c2_41967, NM(907), SITE(53135)); Value t83837 = listed({listed({Value(0.0), ({ Value t83835 = get(h4_41976, NM(83), SITE(53136)); add(t83835, Value((num(d_41971) * num(({ const Value t83833[] = {Value(0.72), Value(0.62), ({ const Value t83834[] = {t_41973, Value(2.5), Value(2.9)}; call(G.S21_5141, undefined, t83834, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83833, uint32_t(3)); }))))); }), (less(t_41973, Value(2.6), 0) ? TX(204) : TX(927))})}); f5320(t_41973, t83836, t83837, made(SHAPE(183), {Value((-num(d_41971)))})); });
if (less(t_41973, Value(2.6), 0)) {
(void)({ Value t83839 = ({ Value t83838 = get(h4_41976, NM(83), SITE(53137)); add(t83838, Value((num(d_41971) * 0.42))); }); f5321(m3_41978, t83839, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41973) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83840 = ((less(t_41973, Value(2.9), 1) && less(t_41973, Value(4.3), 0)) ? Value(((-num(t_41973)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41978, NM(111), t83840, SITE(53138)); t83840; });
if (less(t_41973, Value(4.4), 1)) {
{
(void)({ const Value t83841 = TX(762); set(m3_41978, NM(113), t83841, SITE(53139)); t83841; });
}
}
}
}
return made(SHAPE(972), {made(SHAPE(864), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41978}), listed({Value(function(w5801, "", 1, {h4_41976, i_41972, Value(swing3_41977), c2_41967}, 2))}), Value(less(y_41974, Value((num(clear2_41970) - 0.02)), 0))});
}
// function 161675
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42010 = c.fn->held_()[0];  Value p2_42019 = c[0]; 
return ({ const Value t83904[] = {p2_42019, made(SHAPE(969), {Value(less(t_42010, Value(2.18), 1)), Value((less(t_42010, Value(2.1), 0) ? (num(t_42010) * 9.0) : (num(t_42010) * 3.0)))})}; call(G.turbo_1516, undefined, t83904, uint32_t(2)); });
}
// look4 161793
Value f5838(Value c2_42108) { Globals& G = *now_; 
const Value t84055 = c2_42108; needObject(t84055); Value G16_42109 = get(t84055, NM(425), SITE(53256)); Value d_42110 = ({ const Value t84056[] = {G16_42109}; call(G.side6_5148, undefined, t84056, uint32_t(1)); }); double mx_42111 = ({ Value t84058 = ({ const Value t84057[] = {G16_42109}; call(G.lean4_5149, undefined, t84057, uint32_t(1)); }); (num(t84058) - (num(d_42110) * 0.05)); }); bool mix__42112 = equal(get(c2_42108, NM(1271), SITE(53257)), TX(2375));
return made(SHAPE(844), {TX(178), listed({Value((mx_42111 - (num(d_42110) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42108, NM(907), SITE(53258)), (mix__42112 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4505)}), listed({Value(3.63), TX(4499)})}), Value(function(w5839, "at", 1, {c2_42108, Value(mix__42112), Value(mx_42111), d_42110, G16_42109}, 0))});
}
Value w5838(const Call& c) { (void)c;  return Value(f5838(c[0])); }
// function 164144
Value w5885(const Call& c) { (void)c;     Value q2_42336 = c[0]; 
return element(q2_42336, 1.0);
}
// function 172701
Value w6029(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42903 = c.fn->held_()[0]; Box* ran2_42904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42905 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42906 = (num(({ const Value t85746 = global(NM(1026), SITE(54657)); invoke(t85746, NM(937), SITE(54658), nullptr, uint32_t(0)); })) - num(t0_42903)); Value t_42907 = get(G.host3_5560, NM(937), SITE(54659));
if (!equal(get(G.S36_5579, NM(322), SITE(54660)), TX(192))) {
return f6027(undefined);
}
if (truthy(ran2_42904->v)) {
{
double q2_42908 = ({ Value t85748 = ({ const Value t85747 = global(NM(1026), SITE(54661)); invoke(t85747, NM(937), SITE(54662), nullptr, uint32_t(0)); }); (num(t85748) - num(ran2_42904->v)); });
(void)({ const Value t85749 = G.host3_5560; ({ const Value t85750[] = {TX(4741), made(SHAPE(1054), {Value((((q2_42908 > 1100.0) && (q2_42908 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85749, NM(2313), SITE(54663), t85750, uint32_t(2)); }); });
if ((q2_42908 > 4200.0)) {
(void)f6027(Value(true));
}
return undefined;
}
}
if (((at14_42906 > 400.0) && !truthy(key7_42905->v))) {
{
(void)(key7_42905->v = Value(true));
(void)({ const Value t85751 = G.host3_5560; ({ const Value t85752[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85751, NM(2313), SITE(54664), t85752, uint32_t(2)); }); });
}
}
if (((at14_42906 > 700.0) && less(get(t_42907, NM(2317), SITE(54665)), Value(0.0), 1))) {
{
(void)(ran2_42904->v = ({ const Value t85753 = global(NM(1026), SITE(54666)); invoke(t85753, NM(937), SITE(54667), nullptr, uint32_t(0)); }));
(void)({ const Value t85754 = G.host3_5560; ({ const Value t85755[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85754, NM(2313), SITE(54668), t85755, uint32_t(2)); }); });
}
} else {
if (((at14_42906 > 9000.0) || ((at14_42906 > 700.0) && less(get(t_42907, NM(1834), SITE(54669)), Value(0.0), 2)))) {
(void)f6027(Value(true));
}
}
return undefined;
}
// kmOf 1090
Value f6256(Value D9_43729, Value TOP13_43704, Value bodyOf3_43694) { 
return (less(({ const Value t88618 = get(get(D9_43729, NM(928), SITE(57650)), NM(2306), SITE(57651)); truthy(t88618) ? t88618 : Value(0.0); }), Value(125.0), 1) ? f6255(D9_43729, TOP13_43704, bodyOf3_43694) : Value(120.0));
}
// max 1805
Value w6312(const Call& c) { (void)c;     Value r_44090 = c[0]; 
return Value((std::ceil(((num(r_44090) * 1.05) / 1000.0)) * 1000.0));
}
// function 1994
Value w6330(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44204 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44209 = c.fn->held_()[3]; const Value hub2_44210 = c.fn->held_()[4];  Value f3_44211 = c[0]; Value i_44212 = c[1]; 
const Value t89929 = listOf(element(get(self, NM(1152), SITE(58418)), i_44212)); Value X_44213 = element(t89929, 0.0); Value y_44214 = element(t89929, 1.0);
(void)({ const Value t89930 = p_44204; ({ const Value t89931[] = {Value((num(X_44213) - 12.0)), y_44214, ({ const Value t89932[] = {Value((110.0 - (90.0 * num(({ const Value t89933[] = {f3_44211, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t89933, uint32_t(3)); })))))}; call(clk2_43682, undefined, t89932, uint32_t(1)); }), TX(5200), Value(33.0), Value(2.4), N8_44209, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89930, NM(549), SITE(58419), t89931, uint32_t(9)); }); });
(void)({ const Value t89934 = p_44204; ({ const Value t89935[] = {Value((num(X_44213) - 12.0)), y_44214, Value(6.0), hub2_44210}; invoke(t89934, NM(231), SITE(58420), t89935, uint32_t(4)); }); });
return undefined;
}
// function 3131
Value w6433(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44953 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44958 = c.fn->held_()[3]; const Value hub2_44959 = c.fn->held_()[4];  Value f3_44960 = c[0]; Value i_44961 = c[1]; 
const Value t91687 = listOf(element(get(self, NM(1152), SITE(59429)), i_44961)); Value X_44962 = element(t91687, 0.0); Value y_44963 = element(t91687, 1.0); Value d_44964 = element(t91687, 2.0);
(void)({ const Value t91688 = p_44953; ({ const Value t91689[] = {X_44962, y_44963, ({ const Value t91690[] = {Value((num(d_44964) * (90.0 - (96.0 * num(({ const Value t91691[] = {f3_44960, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91691, uint32_t(3)); }))))))}; call(clk2_43682, undefined, t91690, uint32_t(1)); }), TX(5200), Value(26.0), Value(2.2), N8_44958, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91688, NM(549), SITE(59430), t91689, uint32_t(9)); }); });
(void)({ const Value t91692 = p_44953; ({ const Value t91693[] = {X_44962, y_44963, Value(7.0), hub2_44959}; invoke(t91692, NM(231), SITE(59431), t91693, uint32_t(4)); }); });
return undefined;
}
// seg 3984
Value w6464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45133 = box(c[0]); Value px3_45134 = c[1]; Value py2_45135 = c[2]; Value h4_45136 = c[3]; Value on13_45137 = c[4]; Value ghost2_45138 = c[5]; Value t92005 = c[6]; if (t92005.undef()) t92005 = Value(object()); Value o_45139 = t92005; 
if (truthy(({ const Value t92006 = get(self, NM(2098), SITE(59624)); !truthy(t92006) ? t92006 : Value(equal(s2_45133->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59625)))) {
(void)({ const Value t92007 = self; ({ const Value t92008[] = {s2_45133->v, px3_45134, py2_45135}; invoke(t92007, NM(1963), SITE(59626), t92008, uint32_t(3)); }); });
}
if (truthy(({ const Value t92010 = get(self, NM(94), SITE(59627)); !truthy(t92010) ? t92010 : ({ const Value t92009[] = {on13_45137}; call(G.bright_110, undefined, t92009, uint32_t(1)); }); }))) {
(void)({ const Value t92011 = get(self, NM(94), SITE(59628)); ({ const Value t92012[] = {Value(function(w6465, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45133), 0), px3_45134, py2_45135, h4_45136, on13_45137, o_45139, self}, 2))}; invoke(t92011, NM(2), SITE(59629), t92012, uint32_t(1)); }); });
}
Value x_45140 = get(self, NM(7), SITE(59630)); Value n3_45141 = ({ const Value t92013 = get(o_45139, NM(1608), SITE(59631)); truthy(t92013) ? t92013 : Value(0.0); }); Value sl_45142 = ({ const Value t92014 = get(o_45139, NM(2480), SITE(59632)); !t92014.none() ? t92014 : Value(0.1); });
(void)(s2_45133->v = Value(toStr(s2_45133->v)));
if (truthy(n3_45141)) {
(void)(s2_45133->v = ({ const Value t92015 = s2_45133->v; ({ const Value t92016[] = {n3_45141, TX(197)}; invoke(t92015, NM(985), SITE(59633), t92016, uint32_t(2)); }); }));
}
double w_45143 = (num(h4_45136) * num(({ const Value t92017 = get(o_45139, NM(4), SITE(59634)); truthy(t92017) ? t92017 : Value(0.54); }))); double g_45144 = (num(h4_45136) * 0.2); double th2_45145 = (num(h4_45136) * num(({ const Value t92018 = get(o_45139, NM(122), SITE(59635)); truthy(t92018) ? t92018 : Value(0.13); }))); double W8_45146 = ((num(lengthOf(s2_45133->v, SITE(59636))) * (w_45143 + g_45144)) - g_45144); double sx_45147 = (truthy(get(o_45139, NM(2458), SITE(59638))) ? Jmin(1.0, ({ Value t92019 = get(o_45139, NM(2458), SITE(59637)); (num(t92019) / (W8_45146 + (num(h4_45136) * num(sl_45142)))); })) : 1.0); Value al_45148 = ({ const Value t92020 = get(o_45139, NM(272), SITE(59639)); truthy(t92020) ? t92020 : Value(0.0); });
(void)({ const Value t92021 = x_45140; invoke(t92021, NM(31), SITE(59640), nullptr, uint32_t(0)); });
(void)({ const Value t92022 = x_45140; ({ const Value t92023[] = {px3_45134, py2_45135}; invoke(t92022, NM(180), SITE(59641), t92023, uint32_t(2)); }); });
(void)({ const Value t92024 = x_45140; ({ const Value t92025[] = {Value(sx_45147), Value(1.0)}; invoke(t92024, NM(155), SITE(59642), t92025, uint32_t(2)); }); });
(void)({ const Value t92026 = x_45140; ({ const Value t92027[] = {Value(1.0), Value(0.0), Value((-num(sl_45142))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92026, NM(1496), SITE(59643), t92027, uint32_t(6)); }); });
double p0_45149 = (truthy(al_45148) ? (less(al_45148, Value(0.0), 1) ? (-W8_45146) : 0.0) : ((-W8_45146) / 2.0));
(void)({ const Value t92028 = TX(666); set(x_45140, NM(157), t92028, SITE(59644)); t92028; });
(void)({ const double t92029 = th2_45145; set(x_45140, NM(162), Value(t92029), SITE(59645)); t92029; });
for (Walk t92030(listed({Value(0.0), Value(1.0)})); t92030.next();) { Value lit6_45150 = t92030.now();
{
Value col_45151 = (truthy(lit6_45150) ? on13_45137 : ghost2_45138);
if (!truthy(col_45151)) {
continue;
}
(void)({ const Value t92031 = col_45151; set(x_45140, NM(158), t92031, SITE(59646)); t92031; });
(void)({ const Value t92032 = x_45140; invoke(t92032, NM(159), SITE(59647), nullptr, uint32_t(0)); });
double p_45152 = p0_45149;
for (Walk t92033(s2_45133->v); t92033.next();) { Value ch2_45153 = t92033.now();
{
Value m3_45154 = ({ const Value t92034 = element(G.SEG_102, ch2_45153); !t92034.none() ? t92034 : Value(0.0); }); double t_45155 = (((-num(h4_45136)) / 2.0) + (th2_45145 / 2.0)); double b_45156 = ((num(h4_45136) / 2.0) - (th2_45145 / 2.0)); double l_45157 = (p_45152 + (th2_45145 / 2.0)); double r_45158 = ((p_45152 + w_45143) - (th2_45145 / 2.0)); double e_45159 = (th2_45145 * 0.58); Value z_45160 = listed({listed({Value(l_45157), Value(t_45155), Value(r_45158), Value(t_45155)}), listed({Value(r_45158), Value(t_45155), Value(r_45158), Value(0.0)}), listed({Value(r_45158), Value(0.0), Value(r_45158), Value(b_45156)}), listed({Value(l_45157), Value(b_45156), Value(r_45158), Value(b_45156)}), listed({Value(l_45157), Value(0.0), Value(l_45157), Value(b_45156)}), listed({Value(l_45157), Value(t_45155), Value(l_45157), Value(0.0)}), listed({Value(l_45157), Value(0.0), Value(r_45158), Value(0.0)})});
{ double i_45161 = 0.0;
for (; (i_45161 < 7.0); (i_45161 = (i_45161 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45154)) >> (u32(i_45161) & 31))) & i32(1.0))), lit6_45150)) {
{
const Value t92036 = listOf(element(z_45160, i_45161)); Value ax2_45162 = element(t92036, 0.0); Value ay2_45163 = element(t92036, 1.0); Value bx2_45164 = element(t92036, 2.0); Value by3_45165 = element(t92036, 3.0); double dx_45166 = (equal(ax2_45162, bx2_45164) ? 0.0 : e_45159); double dy_45167 = (equal(ay2_45163, by3_45165) ? 0.0 : e_45159);
(void)({ const Value t92037 = x_45140; ({ const Value t92038[] = {add(ax2_45162, Value(dx_45166)), add(ay2_45163, Value(dy_45167))}; invoke(t92037, NM(166), SITE(59648), t92038, uint32_t(2)); }); });
(void)({ const Value t92039 = x_45140; ({ const Value t92040[] = {Value((num(bx2_45164) - dx_45166)), Value((num(by3_45165) - dy_45167))}; invoke(t92039, NM(165), SITE(59649), t92040, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92041 = lit6_45150; !truthy(t92041) ? t92041 : Value(equal(ch2_45153, TX(16))); }))) {
{
(void)({ const Value t92042 = x_45140; ({ const Value t92043[] = {Value(((l_45157 + r_45158) / 2.0)), Value((e_45159 * 0.6))}; invoke(t92042, NM(166), SITE(59650), t92043, uint32_t(2)); }); });
(void)({ const Value t92044 = x_45140; ({ const Value t92045[] = {Value((r_45158 - (th2_45145 * 0.1))), Value((b_45156 + (th2_45145 / 2.0)))}; invoke(t92044, NM(165), SITE(59651), t92045, uint32_t(2)); }); });
}
}
(void)(p_45152 = (p_45152 + (w_45143 + g_45144)));
}
}
(void)({ const Value t92046 = x_45140; invoke(t92046, NM(163), SITE(59652), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45139, NM(2528), SITE(59653)))) {
(void)({ Value t92048; t92048 = ({ const Value t92049 = _Pen_45055->v; const Value t92050 = get(t92049, NM(476), SITE(59654)); if (t92050.none()) goto L92047; ({ const Value t92051[] = {x_45140, ({ const Value t92052 = s2_45133->v; invoke(t92052, NM(1054), SITE(59655), nullptr, uint32_t(0)); }), Value((p0_45149 + (({ Value t92054 = lengthOf(s2_45133->v, SITE(59656)); (num(t92054) - num(lengthOf(({ const Value t92053 = s2_45133->v; invoke(t92053, NM(2529), SITE(59657), nullptr, uint32_t(0)); }), SITE(59658)))); }) * (w_45143 + g_45144)))), Value(((-num(h4_45136)) / 2.0)), Value(((num(lengthOf(({ const Value t92055 = s2_45133->v; invoke(t92055, NM(1054), SITE(59659), nullptr, uint32_t(0)); }), SITE(59660))) * (w_45143 + g_45144)) - g_45144)), h4_45136}; call(t92050, t92049, t92051, uint32_t(6)); }); }); L92047: t92048; });
}
(void)({ const Value t92056 = x_45140; invoke(t92056, NM(38), SITE(59661), nullptr, uint32_t(0)); });
return undefined;
}
// ring 4099
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45224 = c[0]; Value py2_45225 = c[1]; Value r_45226 = c[2]; Value w_45227 = c[3]; Value c2_45228 = c[4]; Value t92146 = c[5]; if (t92146.undef()) t92146 = Value(0.0); Value a2_45229 = t92146; Value t92147 = c[6]; if (t92147.undef()) t92147 = Value(G.TAU2_95); Value b_45230 = t92147; 
if (truthy(({ const Value t92148 = self; ({ const Value t92149[] = {px3_45224, py2_45225}; invoke(t92148, NM(926), SITE(59720), t92149, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45231 = get(self, NM(7), SITE(59721));
(void)({ const Value t92150 = c2_45228; set(x_45231, NM(158), t92150, SITE(59722)); t92150; });
(void)({ const Value t92151 = w_45227; set(x_45231, NM(162), t92151, SITE(59723)); t92151; });
(void)({ const Value t92152 = x_45231; invoke(t92152, NM(159), SITE(59724), nullptr, uint32_t(0)); });
(void)({ const Value t92153 = x_45231; ({ const Value t92154[] = {px3_45224, py2_45225, r_45226, a2_45229, b_45230, Value(less(b_45230, a2_45229, 0))}; invoke(t92153, NM(175), SITE(59725), t92154, uint32_t(6)); }); });
(void)({ const Value t92155 = x_45231; invoke(t92155, NM(163), SITE(59726), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4156
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45259 = c[0]; Value r_45260 = c[1]; Value c2_45261 = c[2]; Value e_45262 = c[3]; Value t92209 = c[4]; if (t92209.undef()) t92209 = Value(1.0); Value ew_45263 = t92209; 
Value x_45264 = get(self, NM(7), SITE(59768));
(void)({ const Value t92210 = self; ({ const Value t92211[] = {q2_45259, r_45260}; invoke(t92210, NM(244), SITE(59769), t92211, uint32_t(2)); }); });
if (truthy(c2_45261)) {
{
(void)({ const Value t92212 = c2_45261; set(x_45264, NM(25), t92212, SITE(59770)); t92212; });
(void)({ const Value t92213 = x_45264; invoke(t92213, NM(161), SITE(59771), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45262)) {
{
(void)({ const Value t92214 = e_45262; set(x_45264, NM(158), t92214, SITE(59772)); t92214; });
(void)({ const Value t92215 = ew_45263; set(x_45264, NM(162), t92215, SITE(59773)); t92215; });
(void)({ const Value t92216 = x_45264; invoke(t92216, NM(163), SITE(59774), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5874
Value w6647(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46114 = c.fn->held_()[0]; const Value S37_46115 = c.fn->held_()[1];  Value i_46120 = c[0]; Value f3_46121 = c[1]; 
return ({ const Value t94796 = self; ({ const Value t94797[] = {p_46114, f3_46121, (({ double t94798 = (num(f3_46121) * num(get(S37_46115, NM(288), SITE(61415)))); less(Value(t94798), get(S37_46115, NM(1095), SITE(61416)), 3); }) ? TX(6184) : TX(6185))}; invoke(t94796, NM(1599), SITE(61417), t94797, uint32_t(3)); }); });
}
// arc 6362
Value w6707(const Call& c) { (void)c;     Value p_46353 = c[0]; Value S37_46354 = c[1]; Value col_46355 = c[2]; 
{ double i_46356 = 0.0;
for (; (i_46356 < 48.0); (i_46356 = (i_46356 + 1.0))) {
{
Value c2_46357 = ({ const Value t95472[] = {Value(({ double t95473 = ((i_46356 + 0.5) / 48.0); (t95473 * num(get(S37_46354, NM(288), SITE(61879)))); }))}; call(col_46355, undefined, t95472, uint32_t(1)); });
if (truthy(c2_46357)) {
(void)({ const Value t95474 = p_46353; ({ const Value t95475[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_46357, add(({ const Value t95476 = p_46353; ({ const Value t95477[] = {S37_46354, Value(({ double t95478 = (i_46356 / 48.0); (t95478 * num(get(S37_46354, NM(288), SITE(61880)))); }))}; invoke(t95476, NM(1383), SITE(61881), t95477, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t95479 = p_46353; ({ const Value t95480[] = {S37_46354, Value(({ double t95481 = ((i_46356 + 1.0) / 48.0); (t95481 * num(get(S37_46354, NM(288), SITE(61882)))); }))}; invoke(t95479, NM(1383), SITE(61883), t95480, uint32_t(2)); }); })) - 0.009))}; invoke(t95474, NM(47), SITE(61884), t95475, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 7674
Value w6858(const Call& c) { (void)c;   const Value l_47024 = c.fn->held_()[0]; Box* n3_47025 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47024, ({ const double t96945 = num(n3_47025->v); n3_47025->v = Value((t96945 + 1.0)); t96945; }));
}
// step 8373
Value w6950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47397 = c[0]; Value ride5_47398 = c[1]; Value v_47399 = c[2]; Value dt_47400 = c[3]; 
double u_47401 = std::fabs(num(v_47399));
if (!truthy(({ Value t97996; t97996 = ({ const Value t97997 = ride5_47398; if (t97997.none()) goto L97995; get(t97997, NM(2070), SITE(64354)); }); L97995: t97996; }))) {
(void)({ const double t97998 = 0.0; set(self, NM(632), Value(t97998), SITE(64355)); t97998; });
}
if (!truthy(want_47397)) {
(void)({ const double t97999 = 0.0; set(self, NM(135), Value(t97999), SITE(64356)); t97999; });
} else {
if (truthy(({ Value t98001; t98001 = ({ const Value t98002 = ride5_47398; if (t98002.none()) goto L98000; get(t98002, NM(2070), SITE(64357)); }); L98000: t98001; }))) {
{
if ((({ const Value t98003 = self; const double t98005 = num(get(t98003, NM(632), SITE(64358))); const double t98006 = (t98005 + 1.0); set(t98003, NM(632), Value(t98006), SITE(64359)); t98005; }) > 1.0)) {
(void)({ const double t98007 = Jmax(0.0, (num(get(self, NM(135), SITE(64360))) - (Jmin(num(dt_47400), 0.05) / 0.35))); set(self, NM(135), Value(t98007), SITE(64361)); t98007; });
}
}
} else {
(void)({ const double t98008 = (((u_47401 < 2.0) || (less(get(self, NM(135), SITE(64362)), Value(0.0), 1) && (u_47401 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98008), SITE(64363)); t98008; });
}
}
return get(self, NM(135), SITE(64364));
}
// streak 8614
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47487 = c[0]; Value l_47488 = c[1]; Value e_47489 = c[2]; Value n3_47490 = c[3]; 
return (less(l_47488, n3_47490, 0) ? add(Value(({ double t98168 = G.OURS_228; (t98168 + ({ double t98167 = G.LANE_227; (t98167 * Jmin(num(l_47488), (num(get(q2_47487, NM(115), SITE(64459))) - 1.0))); })); })), e_47489) : add(({ Value t98172 = ({ const Value t98169[] = {q2_47487}; call(G.base_234, undefined, t98169, uint32_t(1)); }); add(t98172, Value(({ double t98171 = G.LANE_227; (t98171 * ({ double t98170 = (num(l_47488) - num(n3_47490)); Jmin(t98170, Jmax(0.0, (num(get(q2_47487, NM(235), SITE(64460))) - 1.0))); })); }))); }), e_47489));
}
// ground 8820
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47577 = c[0]; Value X_47578 = c[1]; Value eye4_47579 = c[2]; Value k_47580 = c[3]; Value w_47581 = c[4]; Value y02_47582 = c[5]; Value y12_47583 = c[6]; Value col_47584 = c[7]; Value t98443 = c[8]; if (t98443.undef()) t98443 = Value(6.0); Value n3_47585 = t98443; 
double v_47586 = std::fabs(num(get(self, NM(167), SITE(64683)))); Value q2_47587 = ({ const Value t98444[] = {Value(v_47586), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t98444, uint32_t(3)); });
if ((!truthy(get(self, NM(1455), SITE(64684))) || less(q2_47587, Value(0.02), 0))) {
return undefined;
}
double sm_47588 = (v_47586 * 0.03);
(void)({ const Value t98445 = col_47584; set(c2_47577, NM(158), t98445, SITE(64685)); t98445; });
(void)({ const double t98446 = 1.0; set(c2_47577, NM(162), Value(t98446), SITE(64686)); t98446; });
(void)({ const Value t98447 = c2_47577; const Value t98449 = get(t98447, NM(45), SITE(64687)); const double t98450 = (num(t98449) * num(q2_47587)); set(t98447, NM(45), Value(t98450), SITE(64688)); t98450; });
(void)({ const Value t98451 = c2_47577; invoke(t98451, NM(159), SITE(64689), nullptr, uint32_t(0)); });
{ double e_47589 = 0.0;
for (; less(Value(e_47589), n3_47585, 0); (e_47589 = (e_47589 + 1.0))) {
{
Value y_47590 = ({ const Value t98453[] = {y02_47582, y12_47583, Value(((e_47589 + 0.5) / num(n3_47585)))}; call(G.mix3_221, undefined, t98453, uint32_t(3)); }); double gap3_47591 = (6.0 + (1.7 * e_47589));
{ double i_47592 = (std::floor(((num(eye4_47579) - sm_47588) / gap3_47591)) - 1.0);
for (; ({ double t98455 = (i_47592 * gap3_47591); less(Value(t98455), add(add(eye4_47579, Value((num(w_47581) / num(k_47580)))), Value(sm_47588)), 0); }); (i_47592 = (i_47592 + 1.0))) {
{
Value r_47593 = ({ const Value t98456[] = {Value(77.0), Value((1600.0 + e_47589)), Value(i_47592)}; call(G.hash_224, undefined, t98456, uint32_t(3)); });
if (less(r_47593, Value(0.55), 1)) {
continue;
}
double m3_47594 = (({ double t98457 = i_47592; (t98457 + (num(r_47593) / 0.55)); }) * gap3_47591); double l_47595 = (0.2 + (sm_47588 * (0.4 + (0.77 * num(({ const Value t98458[] = {Value(78.0), Value((1600.0 + e_47589)), Value(i_47592)}; call(G.hash_224, undefined, t98458, uint32_t(3)); }))))));
(void)({ const Value t98459 = c2_47577; ({ const Value t98460[] = {({ const Value t98461[] = {Value((m3_47594 - l_47595))}; call(X_47578, undefined, t98461, uint32_t(1)); }), y_47590}; invoke(t98459, NM(166), SITE(64690), t98460, uint32_t(2)); }); });
(void)({ const Value t98462 = c2_47577; ({ const Value t98463[] = {({ const Value t98464[] = {Value((m3_47594 + l_47595))}; call(X_47578, undefined, t98464, uint32_t(1)); }), y_47590}; invoke(t98462, NM(165), SITE(64691), t98463, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98465 = c2_47577; invoke(t98465, NM(163), SITE(64692), nullptr, uint32_t(0)); });
(void)({ const Value t98466 = c2_47577; const Value t98468 = get(t98466, NM(45), SITE(64693)); const double t98469 = (num(t98468) / num(q2_47587)); set(t98466, NM(45), Value(t98469), SITE(64694)); t98469; });
return undefined;
}
// n 9548
Value w7039(const Call& c) { (void)c;     Value r_47951 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99034[] = {Value(4.0)}; call(r_47951, undefined, t99034, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 9791
Value w7055(const Call& c) { (void)c;     Value __48026 = c[0]; Value n3_48027 = c[1]; 
return ({ const Value t99129 = global(NM(154), SITE(65250)); ({ const Value t99130[] = {made(SHAPE(11), {n3_48027}), Value(function(w7056, "", 2, {n3_48027}, 2))}; invoke(t99129, NM(100), SITE(65251), t99130, uint32_t(2)); }); });
}
// see 10804
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value x_48148 = c[0]; Value y_48149 = c[1]; 
if (less(x_48148, G.x0_407, 0)) {
(void)(G.x0_407 = x_48148);
}
if (less(x_48148, G.x1_409, 1)) {
(void)(G.x1_409 = x_48148);
}
if (less(y_48149, G.y0_408, 0)) {
(void)(G.y0_408 = y_48149);
}
if (less(y_48149, G.y1_410, 1)) {
(void)(G.y1_410 = y_48149);
}
return undefined;
}
// setTransform 11022
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48204 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99363 = get(G.P2_404, NM(1037), SITE(65394)); ({ const Value t99364[] = {self, l_48204}; invoke(t99363, NM(227), SITE(65395), t99364, uint32_t(2)); }); });
return undefined;
}
// stone 12641
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value k_48955 = c[0]; 
Value q2_48956 = ({ const Value t101201 = G.STONE_509; ({ const Value t101202[] = {Value(function(w7239, "", 1, {k_48955}, 2))}; invoke(t101201, NM(16), SITE(66624), t101202, uint32_t(1)); }); });
(void)({ const double t101203 = 1.0; set(q2_48956, NM(889), Value(t101203), SITE(66625)); t101203; });
return q2_48956;
}
// poly2 12859
Value f7267(Value l_49088, Value q2_49089, Value line8_49090, Value c2_49063, Value K_49059) { if (missing(line8_49090)) line8_49090 = Value(true); 
(void)({ const Value t101549 = c2_49063; invoke(t101549, NM(159), SITE(66864), nullptr, uint32_t(0)); });
(void)({ const Value t101550 = l_49088; ({ const Value t101551[] = {Value(function(w7268, "", 2, {c2_49063}, 2))}; invoke(t101550, NM(21), SITE(66865), t101551, uint32_t(1)); }); });
(void)({ const Value t101552 = c2_49063; invoke(t101552, NM(164), SITE(66866), nullptr, uint32_t(0)); });
(void)({ const Value t101553 = q2_49089; set(c2_49063, NM(25), t101553, SITE(66867)); t101553; });
(void)({ const Value t101554 = c2_49063; invoke(t101554, NM(161), SITE(66868), nullptr, uint32_t(0)); });
if (truthy(line8_49090)) {
{
(void)({ const Value t101557 = ({ const Value t101555 = K_49059; ({ const Value t101556[] = {get(K_49059, NM(48), SITE(66869)), Value(0.5)}; invoke(t101555, NM(233), SITE(66870), t101556, uint32_t(2)); }); }); set(c2_49063, NM(158), t101557, SITE(66871)); t101557; });
(void)({ const double t101558 = 0.8; set(c2_49063, NM(162), Value(t101558), SITE(66872)); t101558; });
(void)({ const Value t101559 = c2_49063; invoke(t101559, NM(163), SITE(66873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// land_ 13969
Value w7343(const Call& c) { (void)c;     Value K_49631 = c[0]; Value z_49632 = c[1]; Value q2_49633 = c[2]; Value t102908 = c[3]; if (t102908.undef()) t102908 = Value(1.0); Value a2_49634 = t102908; 
return ({ const Value t102909 = K_49631; ({ const Value t102910[] = {({ const Value t102911 = K_49631; ({ const Value t102912[] = {z_49632, ({ const Value t102913 = K_49631; ({ const Value t102914[] = {({ const Value t102915 = get(K_49631, NM(171), SITE(67807)); ({ const Value t102916[] = {q2_49633}; invoke(t102915, NM(267), SITE(67808), t102916, uint32_t(1)); }); }), a2_49634}; invoke(t102913, NM(281), SITE(67809), t102914, uint32_t(2)); }); })}; invoke(t102911, NM(284), SITE(67810), t102912, uint32_t(2)); }); })}; invoke(t102909, NM(233), SITE(67811), t102910, uint32_t(1)); }); });
}
// tanks 16689
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50994 = c[0]; Value r_50995 = c[1]; Value s2_50996 = c[2]; 
double n3_50997 = (3.0 + double(i32((num(({ const Value t107150[] = {Value(2.0)}; call(r_50995, undefined, t107150, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_50998 = 0.0;
for (; (e_50998 < n3_50997); (e_50998 = (e_50998 + 1.0))) {
{
double w_50999 = (15.0 + (7.0 * num(({ const Value t107152[] = {s2_50996, Value(e_50998)}; call(G.hash_224, undefined, t107152, uint32_t(2)); })))); double a2_51000 = ((e_50998 - (n3_50997 / 2.0)) * 23.0); double h4_51001 = (11.0 + (5.0 * num(({ const Value t107153[] = {s2_50996, Value(e_50998), Value(1.0)}; call(G.hash_224, undefined, t107153, uint32_t(3)); }))));
(void)({ const Value t107154 = P14_50994; ({ const Value t107155[] = {Value(a2_51000), Value((-1.0)), Value(w_50999), Value((h4_51001 + 1.0)), ({ Value t107157 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107157, double(i32((num(({ const Value t107156[] = {s2_50996, Value(e_50998), Value(2.0)}; call(G.hash_224, undefined, t107156, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107154, NM(255), SITE(70590), t107155, uint32_t(5)); }); });
(void)({ const Value t107158 = P14_50994; ({ const Value t107159[] = {listed({listed({listed({Value(a2_51000), Value(h4_51001)}), listed({Value((a2_51000 + w_50999)), Value(h4_51001)})}), listed({listed({Value((a2_51000 + (w_50999 * 0.2))), Value(0.0)}), listed({Value((a2_51000 + (w_50999 * 0.7))), Value(h4_51001)})})}), get(P14_50994, NM(239), SITE(70591)), Value(0.7)}; invoke(t107158, NM(246), SITE(70592), t107159, uint32_t(3)); }); });
}
} }
(void)({ const Value t107160 = P14_50994; ({ const Value t107161[] = {listed({listed({listed({Value(((-n3_50997) * 11.5)), Value(2.0)}), listed({Value((n3_50997 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107160, NM(246), SITE(70593), t107161, uint32_t(3)); }); });
return undefined;
}
// pigeons 17850
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value K_51354 = c[0]; Value q2_51355 = c[1]; Value T4_51356 = c[2]; 
Value P14_51357 = f126(K_51354, T4_51356, undefined);
(void)({ const Value t107812 = P14_51357; ({ const Value t107813[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107812, NM(253), SITE(71021), t107813, uint32_t(8)); }); });
(void)({ const Value t107814 = P14_51357; ({ const Value t107815[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51355, NM(110), SITE(71022))}; invoke(t107814, NM(254), SITE(71023), t107815, uint32_t(9)); }); });
if (!truthy(({ const Value t107816[] = {K_51354}; call(G.out_640, undefined, t107816, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107817[] = {K_51354, q2_51355, Value(3.4), made(SHAPE(1287), {TX(959), Value((-1.0)), Value(1.0), TX(6586)})}; call(G.one2_642, undefined, t107817, uint32_t(4)); });
const Value t107818 = K_51354; needObject(t107818); Value c2_51358 = get(t107818, NM(128), SITE(71024));
(void)({ const Value t107819 = c2_51358; invoke(t107819, NM(159), SITE(71025), nullptr, uint32_t(0)); });
{ double e_51359 = 0.0;
for (; (e_51359 < 14.0); (e_51359 = (e_51359 + 1.0))) {
{
double a2_51360 = ({ double t107822 = ({ double t107821 = (num(get(K_51354, NM(123), SITE(71026))) * 0.7); (t107821 + (e_51359 * 0.19)); }); (t107822 + (0.3 * std::sin((e_51359 * 3.0)))); }); double R3_51361 = (7.0 + (1.6 * std::sin((e_51359 * 2.1))));
(void)({ const Value t107823 = K_51354; ({ const Value t107824[] = {c2_51358, ({ const Value t107825 = P14_51357; ({ const Value t107826[] = {Value((std::cos(a2_51360) * R3_51361))}; invoke(t107825, NM(83), SITE(71027), t107826, uint32_t(1)); }); }), ({ const Value t107827 = P14_51357; ({ const Value t107828[] = {Value((9.0 + (2.4 * std::sin(((a2_51360 * 1.02) + (e_51359 * 0.1))))))}; invoke(t107827, NM(241), SITE(71028), t107828, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51357, NM(235), SITE(71029)))))), Value(({ double t107829 = (num(get(K_51354, NM(123), SITE(71030))) * 35.0); (t107829 + (e_51359 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107823, NM(1481), SITE(71031), t107824, uint32_t(8)); }); });
}
} }
(void)({ const Value t107830 = get(T4_51356, NM(239), SITE(71032)); set(c2_51358, NM(158), t107830, SITE(71033)); t107830; });
(void)({ const double t107831 = 1.0; set(c2_51358, NM(162), Value(t107831), SITE(71034)); t107831; });
(void)({ const Value t107832 = c2_51358; invoke(t107832, NM(163), SITE(71035), nullptr, uint32_t(0)); });
return undefined;
}
// amber 17922
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51388 = c[0]; Value q2_51389 = c[1]; Value T4_51390 = c[2]; 
if (!truthy(({ const Value t107926[] = {K_51388}; call(G.out_640, undefined, t107926, uint32_t(1)); }))) {
return undefined;
}
{ double e_51391 = 0.0;
for (; (e_51391 < 3.0); (e_51391 = (e_51391 + 1.0))) {
{
Value g_51392 = ({ const Value t107928[] = {K_51388, Value(14.0), Value(0.5), Value((num(({ const Value t107929 = T4_51390; ({ const Value t107930[] = {Value(e_51391)}; invoke(t107929, NM(126), SITE(71103), t107930, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107928, uint32_t(4)); });
(void)({ const Value t107931 = K_51388; ({ const Value t107932[] = {({ Value t107934 = ({ Value t107933 = get(q2_51389, NM(77), SITE(71104)); add(t107933, Value(((e_51391 - 1.0) * 7.0))); }); add(t107934, get(g_51392, NM(7), SITE(71105))); }), get(q2_51389, NM(108), SITE(71106)), ({ Obj* t107935 = object(6); copyInto(t107935, ({ const Value t107936 = K_51388; ({ const Value t107937[] = {({ Value t107938 = get(q2_51389, NM(110), SITE(71107)); add(t107938, Value(e_51391)); })}; invoke(t107936, NM(353), SITE(71108), t107937, uint32_t(1)); }); })); t107935->put(NM(113), TX(625)); t107935->put(NM(57), TX(934)); t107935->put(NM(114), get(g_51392, NM(114), SITE(71109))); t107935->put(NM(143), Value(3.0)); t107935->put(NM(144), ({ Value t107939 = listed({TX(6532), TX(6589), TX(6590)}); element(t107939, e_51391); })); Value{t107935}; })}; invoke(t107931, NM(125), SITE(71110), t107932, uint32_t(3)); }); });
}
} }
(void)({ G.art_5932; undefined; });
return undefined;
}
// function 18293
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51601 = c.fn->held_()[0]; const Value r_51609 = c.fn->held_()[1]; const Value a2_51608 = c.fn->held_()[2];  Value e_51610 = c[0]; 
double u_51611 = ({ double t108517 = ((num(get(g_51601, NM(80), SITE(71477))) / num(r_51609)) * (-1.0)); (t108517 + ((num(e_51610) * G.TAU7_390) / 6.0)); });
return listed({listed({Value((num(a2_51608) - (std::cos(u_51611) * num(r_51609)))), Value((num(r_51609) - (std::sin(u_51611) * num(r_51609))))}), listed({add(a2_51608, Value((std::cos(u_51611) * num(r_51609)))), add(r_51609, Value((std::sin(u_51611) * num(r_51609))))})});
}
// canoe 20264
Value w7726(const Call& c) { (void)c;     Value c2_51937 = c[0]; Value a2_51938 = c[1]; Value b_51939 = c[2]; Value y_51940 = c[3]; 
(void)({ const Value t109290 = c2_51937; ({ const Value t109291[] = {Value((num(a2_51938) - 0.7)), add(y_51940, Value(0.42))}; invoke(t109290, NM(166), SITE(71906), t109291, uint32_t(2)); }); });
(void)({ const Value t109292 = c2_51937; ({ const Value t109293[] = {Value((num(add(a2_51938, b_51939)) / 2.0)), Value((num(y_51940) - 0.12)), add(b_51939, Value(0.8)), add(y_51940, Value(0.42))}; invoke(t109292, NM(212), SITE(71907), t109293, uint32_t(4)); }); });
(void)({ const Value t109294 = c2_51937; ({ const Value t109295[] = {Value((num(add(a2_51938, b_51939)) / 2.0)), add(y_51940, Value(0.3)), Value((num(a2_51938) - 0.7)), add(y_51940, Value(0.42))}; invoke(t109294, NM(212), SITE(71908), t109295, uint32_t(4)); }); });
return Value(true);
}
// rnd 21239
Value w7771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109686 = get(self, NM(828), SITE(72341)); invoke(t109686, NM(1267), SITE(72342), nullptr, uint32_t(0)); });
}
// function 22233
Value w7872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52571 = c.fn->held_()[0]; const double u_52581 = num(c.fn->held_()[1]); const double far7_52583 = num(c.fn->held_()[2]); const Value o_52580 = c.fn->held_()[3]; const Value want_52569 = c.fn->held_()[4]; const Value T4_52570 = c.fn->held_()[5]; Box* when_52574 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52575 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52584 = c[0]; Value n3_52585 = c[1]; 
double t0_52586 = Jmax(0.0, (({ double t111055 = ({ double t111054 = ({ Value t111053 = get(b_52584, NM(77), SITE(73799)); (num(t111053) - num(get(b_52584, NM(182), SITE(73800)))); }); (t111054 - num(get(me_52571, NM(77), SITE(73801)))); }); (t111055 - num(get(me_52571, NM(182), SITE(73802)))); }) / u_52581)); double t1_52587 = (num(({ double t111058 = ({ Value t111057 = ({ Value t111056 = get(b_52584, NM(77), SITE(73803)); add(t111056, get(b_52584, NM(182), SITE(73804))); }); (num(t111057) - num(get(me_52571, NM(77), SITE(73805)))); }); add(Value(t111058), get(me_52571, NM(182), SITE(73806))); })) / u_52581);
if (((t0_52586 > far7_52583) || (t1_52587 < 0.0))) {
return undefined;
}
double near13_52588 = ((({ double t111060 = ({ Value t111059 = get(b_52584, NM(77), SITE(73807)); (num(t111059) - num(get(b_52584, NM(182), SITE(73808)))); }); (t111060 - num(get(me_52571, NM(77), SITE(73809)))); }) < 0.0) ? 0.02 : t0_52586); Value y2_52589 = ({ const Value t111061 = self; ({ const Value t111062[] = {o_52580, b_52584, n3_52585, Value(near13_52588), Value(less(get(o_52580, NM(114), SITE(73810)), Value(0.0), 1))}; invoke(t111061, NM(2005), SITE(73811), t111062, uint32_t(5)); }); }); double dy_52590 = (num(({ const Value t111063 = self; ({ const Value t111064[] = {Value(near13_52588)}; invoke(t111063, NM(105), SITE(73812), t111064, uint32_t(1)); }); })) - num(y2_52589)); double p_52591 = (num(({ Value t111066 = ({ Value t111065 = get(b_52584, NM(4), SITE(73813)); add(t111065, get(me_52571, NM(4), SITE(73814))); }); add(t111066, Value(G.AIR3_791)); })) - std::fabs(dy_52590));
if (((p_52591 <= 0.0) || (p_52591 > 2.3))) {
return undefined;
}
double side7_52592 = (((std::fabs(dy_52590) < 0.9) && (std::fabs((num(want_52569) - num(get(T4_52570, NM(922), SITE(73818))))) > 0.3)) ? Jsign((num(get(T4_52570, NM(922), SITE(73815))) - num(want_52569))) : ((std::fabs(dy_52590) > 0.25) ? Jsign(dy_52590) : ({ const double t111068 = Jsign(({ Value t111067 = get(me_52571, NM(8), SITE(73816)); (num(t111067) - num(get(b_52584, NM(8), SITE(73817)))); })); truthy(t111068) ? t111068 : 1.0; })));
if (((t0_52586 < (num(when_52574->v) - 0.05)) || ((std::fabs((t0_52586 - num(when_52574->v))) <= 0.05) && (p_52591 > std::fabs(num(need3_52573->v)))))) {
{
(void)(when_52574->v = Value(t0_52586));
(void)(need3_52573->v = Value((p_52591 * side7_52592)));
(void)(who4_52575->v = o_52580);
}
}
return undefined;
}
// sees 23279
Value w7964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53143 = c[0]; Value dir_53144 = c[1]; Value far7_53145 = c[2]; 
Value m3_53146 = far7_53145;
{ double x_53147 = 0.0;
for (; ({ double t112514 = x_53147; (t112514 < Jmin(num(m3_53146), 260.0)); }); (void)(x_53147 = (x_53147 + 20.0))) {
{
Value p_53148 = ({ const Value t112515 = get(get(self, NM(828), SITE(75279)), NM(80), SITE(75280)); ({ const Value t112516[] = {add(s2_53143, Value((num(dir_53144) * x_53147)))}; invoke(t112515, NM(53), SITE(75281), t112516, uint32_t(1)); }); });
if (truthy(get(p_53148, NM(453), SITE(75282)))) {
return Value(x_53147);
}
if (less(get(p_53148, NM(481), SITE(75283)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53146 = Value(({ Value t112518 = m3_53146; Jmin(num(t112518), ({ double t112517 = x_53147; (t112517 + (6.3 / std::sqrt(num(get(p_53148, NM(481), SITE(75284)))))); })); })));
} else {
if (truthy(get(p_53148, NM(403), SITE(75285)))) {
(void)(m3_53146 = Value(({ Value t112519 = m3_53146; Jmin(num(t112519), (x_53147 + 150.0)); })));
}
}
}
} }
return m3_53146;
}
// clear 24410
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53636 = c[0]; Value v_53637 = c[1]; 
Value l_53638 = get(self, NM(183), SITE(77539));
{ double i_53639 = (num(lengthOf(l_53638, SITE(77540))) - 1.0);
for (; (i_53639 >= 0.0); (i_53639 = (i_53639 - 1.0))) {
{
Value o_53640 = element(l_53638, i_53639); double d_53641 = (num(get(o_53640, NM(77), SITE(77541))) - num(s2_53636));
if (truthy(({ const Value t114399 = ({ const Value t114398 = ({ const bool t114397 = less(get(o_53640, NM(114), SITE(77542)), Value(0.0), 0); t114397 ? Value(t114397) : get(o_53640, NM(523), SITE(77543)); }); truthy(t114398) ? t114398 : Value(less(get(o_53640, NM(53), SITE(77544)), Value(0.4), 0)); }); truthy(t114399) ? t114399 : get(o_53640, NM(1192), SITE(77545)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(549), SITE(77546)), NM(101), SITE(77547))) && (d_53641 > (G.SIGHT_820 + 20.0))) && less(v_53637, add(get(o_53640, NM(167), SITE(77548)), Value(2.0)), 1)) && ((d_53641 / (num(v_53637) - num(get(o_53640, NM(167), SITE(77549))))) < 6.0))) {
{
for (Walk t114400(l_53638); t114400.next();) { Value q2_53642 = t114400.now();
if (((((!equal(q2_53642, o_53640) && less(get(q2_53642, NM(114), SITE(77550)), Value(0.0), 1)) && less(get(q2_53642, NM(53), SITE(77551)), Value(0.5), 0)) && !truthy(get(q2_53642, NM(523), SITE(77552)))) && ({ double t114404 = std::fabs(({ Value t114401 = get(q2_53642, NM(77), SITE(77553)); (num(t114401) - num(get(o_53640, NM(77), SITE(77554)))); })); (t114404 < ({ double t114403 = ((num(({ Value t114402 = get(q2_53642, NM(58), SITE(77555)); add(t114402, get(o_53640, NM(58), SITE(77556))); })) / 2.0) + 12.0); (t114403 + ((num(v_53637) - num(get(o_53640, NM(167), SITE(77557)))) * 0.5)); })); }))) {
{
(void)({ const Value t114405 = l_53638; ({ const Value t114406[] = {Value(i_53639), Value(1.0)}; invoke(t114405, NM(318), SITE(77558), t114406, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114407(l_53638); t114407.next();) { Value o_53643 = t114407.now();
{
(void)({ const double t114408 = 0.0; set(o_53643, NM(2), Value(t114408), SITE(77559)); t114408; });
if (truthy(({ const Value t114410 = ({ const bool t114409 = less(get(o_53643, NM(114), SITE(77560)), Value(0.0), 0); t114409 ? Value(t114409) : get(o_53643, NM(523), SITE(77561)); }); truthy(t114410) ? t114410 : Value(less(get(o_53643, NM(53), SITE(77562)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(922), SITE(77563)), Value(0.6), 1) || less(get(self, NM(2601), SITE(77564)), Value(7.0), 1))) {
{
if ((((less(get(o_53643, NM(77), SITE(77565)), s2_53636, 1) && less(get(self, NM(922), SITE(77566)), Value(0.6), 1)) && less(v_53637, get(o_53643, NM(167), SITE(77567)), 1)) && (({ double t114411 = (num(get(o_53643, NM(77), SITE(77568))) - num(s2_53636)); (t114411 / (num(v_53637) - num(get(o_53643, NM(167), SITE(77569))))); }) < 6.0))) {
(void)({ const double t114412 = 5.0; set(o_53643, NM(2), Value(t114412), SITE(77570)); t114412; });
}
continue;
}
}
double d_53644 = (num(get(o_53643, NM(77), SITE(77571))) - num(s2_53636));
if ((((d_53644 > 0.0) && less(v_53637, get(o_53643, NM(167), SITE(77572)), 1)) && ((d_53644 / (num(v_53637) - num(get(o_53643, NM(167), SITE(77573))))) < 6.0))) {
(void)({ const double t114413 = 5.0; set(o_53643, NM(2), Value(t114413), SITE(77574)); t114413; });
} else {
if (((std::fabs(d_53644) < ((num(({ Value t114414 = get(o_53643, NM(58), SITE(77575)); add(t114414, get(self, NM(58), SITE(77576))); })) / 2.0) + 9.0)) && ({ Value t114415 = get(o_53643, NM(2464), SITE(77577)); equal(t114415, ({ 0.0; undefined; })); }))) {
(void)({ const double t114419 = (((((d_53644 > 0.0) || ({ Value t114416 = get(o_53643, NM(167), SITE(77578)); less(t114416, add(v_53637, Value(4.0)), 1); })) && ({ Value t114417 = get(o_53643, NM(593), SITE(77579)); less(t114417, add(v_53637, Value(3.0)), 1); })) && ({ Value t114418 = get(o_53643, NM(2309), SITE(77580)); less(t114418, Value((num(v_53637) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53643, NM(2), Value(t114419), SITE(77581)); t114419; });
}
}
}
}
return undefined;
}
// bend 24874
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53730 = c[0]; 
return made(SHAPE(1368), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114543[] = {Value((num(t_53730) * 2.0))}; call(G.sin2_844, undefined, t114543, uint32_t(1)); })))))});
}
// catch 24985
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value t_53806 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114670[] = {Value((num(t_53806) * 3.0))}; call(G.sin2_844, undefined, t114670, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// sunbathe 25045
Value w8162(const Call& c) { (void)c;     Value t_53850 = c[0]; 
return made(SHAPE(1400), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 35666
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55102 = c[0]; 
Value a2_55103 = ({ const Value t118743 = S37_55102; ({ const Value t118744[] = {({ const Value t118745 = S37_55102; ({ const Value t118746[] = {TX(718), TX(672), TX(886)}; invoke(t118745, NM(917), SITE(80749), t118746, uint32_t(3)); }); }), ({ const Value t118747 = S37_55102; ({ const Value t118748[] = {TX(12), TX(9)}; invoke(t118747, NM(917), SITE(80750), t118748, uint32_t(2)); }); })}; invoke(t118743, NM(918), SITE(80751), t118744, uint32_t(2)); }); }); Value b_55104 = ({ const Value t118749 = S37_55102; ({ const Value t118750[] = {TX(1226), add(get(S37_55102, NM(7), SITE(80752)), Value(0.6)), add(get(S37_55102, NM(108), SITE(80753)), Value(0.05))}; invoke(t118749, NM(925), SITE(80754), t118750, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118751 = a2_55103; ({ const Value t118752[] = {get(S37_55102, NM(7), SITE(80755)), get(S37_55102, NM(108), SITE(80756))}; invoke(t118751, NM(916), SITE(80757), t118752, uint32_t(2)); }); })});
(void)({ const Value t118753 = S37_55102; ({ const Value t118754[] = {TX(2101), Value((-20.0)), a2_55103}; invoke(t118753, NM(900), SITE(80758), t118754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118755 = a2_55103; ({ const Value t118756[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118755, NM(920), SITE(80759), t118756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118757 = a2_55103; ({ const Value t118758[] = {TX(762), Value(2.0)}; invoke(t118757, NM(920), SITE(80760), t118758, uint32_t(2)); }); })});
(void)({ const Value t118759 = S37_55102; ({ const Value t118760[] = {TX(2101), Value((-20.0)), a2_55103}; invoke(t118759, NM(900), SITE(80761), t118760, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118761 = a2_55103; ({ const Value t118762[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118761, NM(920), SITE(80762), t118762, uint32_t(3)); }); })});
if (truthy(({ const Value t118763 = S37_55102; ({ const Value t118764[] = {Value(0.12)}; invoke(t118763, NM(221), SITE(80763), t118764, uint32_t(1)); }); }))) {
{
(void)({ const Value t118765 = S37_55102; ({ const Value t118766[] = {TX(6730), Value((-8.0)), a2_55103}; invoke(t118765, NM(900), SITE(80764), t118766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118767 = a2_55103; ({ const Value t118768[] = {TX(926), Value(3.0)}; invoke(t118767, NM(920), SITE(80765), t118768, uint32_t(2)); }); })});
}
}
(void)({ const Value t118769 = S37_55102; ({ const Value t118770[] = {({ const Value t118771 = Value(function(w8505, "", 0, {a2_55103, b_55104}, 0)); call(t118771, undefined, nullptr, uint32_t(0)); })}; invoke(t118769, NM(317), SITE(80766), t118770, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118772 = a2_55103; invoke(t118772, NM(922), SITE(80767), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35942
Value w8529(const Call& c) { (void)c;   const Value S37_55161 = c.fn->held_()[0];  Value a2_55170 = c[0]; 
return ({ const Value t119365 = a2_55170; ({ const Value t119366[] = {({ const Value t119367 = S37_55161; ({ const Value t119368[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119367, NM(917), SITE(81167), t119368, uint32_t(4)); }); }), Value(2.6)}; invoke(t119365, NM(920), SITE(81168), t119366, uint32_t(2)); }); });
}
// function 36165
static Sleeper g8555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55242 = c[0]; 
Value v_55243 = (co_await Each{({ const Value t119808 = S37_55242; ({ const Value t119809[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55242, NM(937), SITE(81483)), NM(78), SITE(81484)), TX(53)) ? TX(1284) : (equal(get(get(S37_55242, NM(937), SITE(81481)), NM(78), SITE(81482)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55242, NM(927), SITE(81485)), NM(859), SITE(81486))) - 4.0))})}; invoke(t119808, NM(928), SITE(81487), t119809, uint32_t(1)); }); })});
if (!truthy(v_55243)) {
co_return undefined;
}
Value a2_55244 = ({ const Value t119810 = v_55243; ({ const Value t119811[] = {TX(679)}; invoke(t119810, NM(922), SITE(81488), t119811, uint32_t(1)); }); });
(void)({ const Value t119812 = S37_55242; ({ const Value t119813[] = {TX(1052), Value((-16.0)), a2_55244}; invoke(t119812, NM(900), SITE(81489), t119813, uint32_t(3)); }); });
{ double i_55245 = 0.0;
for (; ({ double t119817 = i_55245; less(Value(t119817), ({ const Value t119815 = S37_55242; ({ const Value t119816[] = {Value(2.0), Value(3.0)}; invoke(t119815, NM(917), SITE(81490), t119816, uint32_t(2)); }); }), 0); }); (i_55245 = (i_55245 + 1.0))) {
{
(void)(co_await Each{({ const Value t119818 = a2_55244; ({ const Value t119819[] = {Value((num(get(v_55243, NM(533), SITE(81491))) - 0.4)), get(v_55243, NM(84), SITE(81492))}; invoke(t119818, NM(916), SITE(81493), t119819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119820 = a2_55244; ({ const Value t119821[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119820, NM(920), SITE(81494), t119821, uint32_t(3)); }); })});
(void)({ const Value t119824 = ({ const Value t119822 = S37_55242; ({ const Value t119823[] = {TX(51), TX(928), TX(6740)}; invoke(t119822, NM(917), SITE(81495), t119823, uint32_t(3)); }); }); set(a2_55244, NM(57), t119824, SITE(81496)); t119824; });
(void)({ const Value t119826 = ({ const Value t119825 = (equal(get(a2_55244, NM(57), SITE(81497)), TX(6740)) ? TX(2141) : TX(929)); set(a2_55244, NM(113), t119825, SITE(81498)); t119825; }); set(a2_55244, NM(458), t119826, SITE(81499)); t119826; });
(void)(co_await Each{({ const Value t119827 = a2_55244; ({ const Value t119828[] = {get(get(S37_55242, NM(927), SITE(81500)), NM(859), SITE(81501)), get(G.Z_1125, NM(341), SITE(81502)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119827, NM(916), SITE(81503), t119828, uint32_t(3)); }); })});
(void)({ const Value t119829 = ({ 0.0; undefined; }); set(a2_55244, NM(57), t119829, SITE(81504)); t119829; });
(void)({ const double t119830 = 0.0; set(a2_55244, NM(458), Value(t119830), SITE(81505)); t119830; });
(void)(co_await Each{({ const Value t119831 = a2_55244; ({ const Value t119832[] = {({ const Value t119833 = S37_55242; ({ const Value t119834[] = {Value(5.0), Value(9.0)}; invoke(t119833, NM(115), SITE(81506), t119834, uint32_t(2)); }); })}; invoke(t119831, NM(360), SITE(81507), t119832, uint32_t(1)); }); })});
if (truthy(({ const Value t119835 = S37_55242; ({ const Value t119836[] = {Value(0.3)}; invoke(t119835, NM(221), SITE(81508), t119836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119837 = a2_55244; ({ const Value t119838[] = {TX(682), Value(2.4)}; invoke(t119837, NM(920), SITE(81509), t119838, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119839 = a2_55244; ({ const Value t119840[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119839, NM(920), SITE(81510), t119840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119841 = v_55243; ({ const Value t119842[] = {a2_55244}; invoke(t119841, NM(929), SITE(81511), t119842, uint32_t(1)); }); })});
(void)({ const Value t119843 = v_55243; invoke(t119843, NM(930), SITE(81512), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119844 = S37_55242; ({ const Value t119845[] = {Value(1.5)}; invoke(t119844, NM(854), SITE(81513), t119845, uint32_t(1)); }); })});
(void)({ const Value t119846 = v_55243; invoke(t119846, NM(931), SITE(81514), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 37451
double f8629(Value g_55497) { 
return (30.0 - num(get(g_55497, NM(852), SITE(82252))));
}
// n3 37800
double f8680(double a2_55649, double b_55650, Value R3_55640) { 
return (a2_55649 + ((b_55650 - a2_55649) * num(call(R3_55640, undefined, nullptr, uint32_t(0)))));
}
// function 37876
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55692 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55710 = c.fn->held_()[1]; const Value w_55693 = c.fn->held_()[2];  Value S37_55712 = c[0]; 
return ({ const Value t121514 = ({ const Value t121511 = ({ const Value t121509 = get(S37_55712, NM(824), SITE(82984)); !truthy(t121509) ? t121509 : get(get(S37_55712, NM(824), SITE(82985)), NM(4), SITE(82986)); }); !truthy(t121511) ? t121511 : Value(({ Value t121510 = get(get(S37_55712, NM(824), SITE(82987)), NM(899), SITE(82988)); equal(t121510, zn_55692->v); })); }); !truthy(t121514) ? t121514 : Value(({ Value t121513 = ({ const Value t121512[] = {Value((num(get(get(S37_55712, NM(824), SITE(82989)), NM(7), SITE(82990))) - num(x_55710)))}; call(G.abs7_1162, undefined, t121512, uint32_t(1)); }); less(t121513, Value((num(add(get(get(S37_55712, NM(824), SITE(82991)), NM(4), SITE(82992)), w_55693)) / 2.0)), 0); })); });
}
// frisbee 38529
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56388 = c[0]; Value a2_56389 = c[1]; Value x_56390 = c[2]; Value y_56391 = c[3]; Value m3_56392 = c[4]; Value t_56393 = c[5]; 
return ({ const Value t122581 = ({ const Value t122580[] = {K_56388, a2_56389, x_56390, y_56391, m3_56392}; call(G.pen2_1184, undefined, t122580, uint32_t(5)); }); ({ const Value t122582[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122583[] = {TX(962)}; call(t_56393, undefined, t122583, uint32_t(1)); })}; invoke(t122581, NM(248), SITE(83640), t122582, uint32_t(5)); }); });
}
// function 39742
Value w8852(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56589 = num(c.fn->held_()[0]);  Value q3_56594 = c[0]; 
return Value((((!equal(get(q3_56594, NM(56), SITE(84222)), TX(172)) && !equal(get(q3_56594, NM(56), SITE(84223)), TX(195))) && !equal(get(q3_56594, NM(56), SITE(84224)), TX(176))) || (equal(get(q3_56594, NM(56), SITE(84225)), TX(195)) && (std::fabs(({ double t123331 = (num(get(q3_56594, NM(77), SITE(84226))) - s2_56589); (t123331 + G.SIGN2_1212); })) < 40.0))));
}
// formsOf 40772
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value i_56756 = c[0]; 
return ({ const Value t123649 = G.kept2_1228; const Value t123650 = i_56756; Value t123648 = element(t123649, t123650); if (t123648.none()) { t123648 = ({ const Value t123652 = ({ const Value t123651 = element(G.FORMS_1227, i_56756); truthy(t123651) ? t123651 : Value(array()); }); ({ const Value t123653[] = {Value(function(w8887, "", 1, {i_56756}, 2))}; invoke(t123652, NM(16), SITE(84552), t123653, uint32_t(1)); }); }); put(t123649, t123650, t123648); } t123648; });
}
// function 44779
Value w9009(const Call& c) { (void)c;     Value z_57207 = c[0]; 
return ({ const Value t124567 = z_57207; ({ const Value t124568[] = {Value(2.0)}; invoke(t124567, NM(174), SITE(85021), t124568, uint32_t(1)); }); });
}
// function 46286
Value w9111(const Call& c) { (void)c;   const double x_57269 = num(c.fn->held_()[0]);  Value t_57287 = c[0]; 
return Value((less(Value(x_57269), get(t_57287, NM(77), SITE(85115)), 1) && less(Value(x_57269), get(t_57287, NM(75), SITE(85116)), 0)));
}
// skids 46523
Value w9163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57535 = c[0]; Value S03_57536 = c[1]; Value K_57537 = c[2]; Value throwN_57538 = c[3]; Value on13_57539 = c[4]; Value line8_57540 = c[5]; Value someLane_57541 = c[6]; 
(void)({ const Value t125197[] = {get(K_57537, NM(2860), SITE(85316)), Value(10.0), Value(function(w9164, "", 1, {S03_57536, someLane_57541, on13_57539, line8_57540, self}, 2))}; call(throwN_57538, undefined, t125197, uint32_t(3)); });
return undefined;
}
// function 47205
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58115 = c.fn->held_()[0]; const Value s1_58116 = c.fn->held_()[1]; const Value ph_58109 = c.fn->held_()[2]; const double ca_58112 = num(c.fn->held_()[3]); const double sa_58113 = num(c.fn->held_()[4]); const Value k_58114 = c.fn->held_()[5];  Value U2_58117 = c[0]; Value Z6_58118 = c[1]; Value lod_58119 = c[2]; 
Value m3_58120 = ({ const Value t126022[] = {add(Value((num(U2_58117) * 0.1)), s0_58115), ({ Value t126023 = add(Value((num(Z6_58118) * 0.1)), s1_58116); add(t126023, Value((num(ph_58109) * 0.004))); })}; call(G.fb_1376, undefined, t126022, uint32_t(2)); }); double w_58121 = (0.06 * num(m3_58120)); double x_58122 = (({ double t126024 = (num(U2_58117) * ca_58112); (t126024 + (num(Z6_58118) * sa_58113)); }) + w_58121); double y_58123 = (({ double t126025 = ((-num(U2_58117)) * sa_58113); (t126025 + (num(Z6_58118) * ca_58112)); }) + w_58121); Value g_58124 = ({ const Value t126026[] = {add(Value(((x_58122 * num(k_58114)) * 0.16)), s0_58115), add(Value(((y_58123 * num(k_58114)) * 0.085)), s1_58116)}; call(G.wo_1377, undefined, t126026, uint32_t(2)); }); double wave_58125 = (0.5 + (0.5 * std::sin(({ double t126027 = ((y_58123 * num(k_58114)) * 1.55); (t126027 + (5.0 * num(m3_58120))); })))); double q2_58126 = ({ double t126028 = (((num(g_58124) * 0.8) + (0.2 * wave_58125)) - 0.5); (t126028 + (0.14 * num(m3_58120))); }); Value big3_58127 = ({ const Value t126029[] = {({ Value t126032 = ({ const Value t126030[] = {add(Value((num(U2_58117) * 0.16)), s1_58116), add(Value((num(Z6_58118) * 0.16)), s0_58115)}; call(G.fb_1376, undefined, t126030, uint32_t(2)); }); add(t126032, Value((0.25 * num(({ const Value t126031[] = {Value((num(U2_58117) * 0.6)), add(Value((num(Z6_58118) * 0.6)), s1_58116)}; call(G.fb_1376, undefined, t126031, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t126029, uint32_t(3)); });
(void)(G.A_1378 = Value((num(({ const Value t126033[] = {Value(0.36), ({ const Value t126034[] = {Value(q2_58126), Value((-0.04)), Value(0.34)}; call(G.ease_223, undefined, t126034, uint32_t(3)); }), lod_58119}; call(G.mix3_221, undefined, t126033, uint32_t(3)); })) * num(big3_58127))));
(void)(G.H2_1379 = Value((0.012 * q2_58126)));
(void)(G.O_1380 = Value((0.16 * (1.0 - num(g_58124)))));
return undefined;
}
// DOM8 47853
Value w9266(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85470)), NM(39), SITE(85471)))), TX(111))));
}
// heavenOf 48208
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value w_58459 = c[0]; 
Value h4_58460 = ({ const Value t126734 = G.heavens2_1437; ({ const Value t126735[] = {w_58459}; invoke(t126734, NM(176), SITE(86018), t126735, uint32_t(1)); }); });
if (!truthy(h4_58460)) {
(void)({ const Value t126736 = G.heavens2_1437; ({ const Value t126737[] = {w_58459, (h4_58460 = ({ const Value t126738[] = {w_58459}; construct(G.Heaven_1436, t126738, uint32_t(1)); }))}; invoke(t126736, NM(179), SITE(86019), t126737, uint32_t(2)); }); });
}
return h4_58460;
}
// barrel 49388
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58802 = c[0]; Value col_58803 = c[1]; Value y_58804 = c[2]; Value t127998 = c[3]; if (t127998.undef()) t127998 = Value(0.0); Value lid6_58805 = t127998; 
(void)({ const Value t127999 = col_58803; set(c2_58802, NM(25), t127999, SITE(87138)); t127999; });
(void)({ const Value t128000 = c2_58802; invoke(t128000, NM(159), SITE(87139), nullptr, uint32_t(0)); });
(void)({ const Value t128001 = c2_58802; ({ const Value t128002[] = {Value((-0.24)), add(y_58804, Value(0.06))}; invoke(t128001, NM(166), SITE(87140), t128002, uint32_t(2)); }); });
(void)({ const Value t128003 = c2_58802; ({ const Value t128004[] = {Value((-0.31)), add(y_58804, Value(1.0))}; invoke(t128003, NM(165), SITE(87141), t128004, uint32_t(2)); }); });
(void)({ const Value t128005 = c2_58802; ({ const Value t128006[] = {Value(0.31), add(y_58804, Value(1.0))}; invoke(t128005, NM(165), SITE(87142), t128006, uint32_t(2)); }); });
(void)({ const Value t128007 = c2_58802; ({ const Value t128008[] = {Value(0.24), add(y_58804, Value(0.06))}; invoke(t128007, NM(165), SITE(87143), t128008, uint32_t(2)); }); });
(void)({ const Value t128009 = c2_58802; invoke(t128009, NM(164), SITE(87144), nullptr, uint32_t(0)); });
(void)({ const Value t128010 = c2_58802; invoke(t128010, NM(161), SITE(87145), nullptr, uint32_t(0)); });
(void)({ const Value t128011 = c2_58802; invoke(t128011, NM(163), SITE(87146), nullptr, uint32_t(0)); });
(void)({ const Value t128012 = c2_58802; invoke(t128012, NM(31), SITE(87147), nullptr, uint32_t(0)); });
(void)({ const Value t128013 = c2_58802; ({ const Value t128014[] = {Value((-0.33)), add(y_58804, Value(1.0))}; invoke(t128013, NM(180), SITE(87148), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = c2_58802; ({ const Value t128016[] = {Value((num(lid6_58805) * 1.9))}; invoke(t128015, NM(553), SITE(87149), t128016, uint32_t(1)); }); });
(void)({ const Value t128017 = c2_58802; ({ const Value t128018[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128017, NM(44), SITE(87150), t128018, uint32_t(4)); }); });
(void)({ const Value t128019 = c2_58802; invoke(t128019, NM(38), SITE(87151), nullptr, uint32_t(0)); });
(void)({ const Value t128020 = c2_58802; invoke(t128020, NM(159), SITE(87152), nullptr, uint32_t(0)); });
(void)({ const Value t128021 = c2_58802; ({ const Value t128022[] = {Value((-0.2)), add(y_58804, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1468)}; invoke(t128021, NM(175), SITE(87153), t128022, uint32_t(5)); }); });
(void)({ const Value t128023 = c2_58802; invoke(t128023, NM(161), SITE(87154), nullptr, uint32_t(0)); });
(void)({ const Value t128024 = c2_58802; invoke(t128024, NM(163), SITE(87155), nullptr, uint32_t(0)); });
return undefined;
}
// swarm 50041
Value w9412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59075 = num(c.fn->held_()[0]); const Value css12_59051 = c.fn->held_()[1]; const Value mixc16_59052 = c.fn->held_()[2]; const Value L3_59053 = c.fn->held_()[3]; const Value air_59067 = c.fn->held_()[4]; const Value c2_59050 = c.fn->held_()[5]; const Value time_59055 = c.fn->held_()[6]; const Value q2_59049 = c.fn->held_()[7]; const double slim4_59064 = num(c.fn->held_()[8]); const double m3_59058 = num(c.fn->held_()[9]); const Value K_59048 = c.fn->held_()[10]; const Value z_59057 = c.fn->held_()[11]; const Value G16_59059 = c.fn->held_()[12];  Value front6_59089 = c[0]; 
if ((dusty2_59075 < 0.05)) {
return undefined;
}
double n3_59090 = Jround(((34.0 * num(get(get(self, NM(167), SITE(87970)), NM(893), SITE(87971)))) + 8.0));
(void)({ const Value t129080 = ({ const Value t129078[] = {({ const Value t129079[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59053, NM(274), SITE(87972)), Value((num(air_59067) * 0.6))}; call(mixc16_59052, undefined, t129079, uint32_t(3)); }), Value((0.95 * dusty2_59075))}; call(css12_59051, undefined, t129078, uint32_t(2)); }); set(c2_59050, NM(25), t129080, SITE(87973)); t129080; });
(void)({ const Value t129081 = c2_59050; invoke(t129081, NM(159), SITE(87974), nullptr, uint32_t(0)); });
{ double i_59091 = 0.0;
for (; (i_59091 < n3_59090); (i_59091 = (i_59091 + 1.0))) {
{
double w_59092 = (1.9 / (1.0 + (0.5 * num(({ const Value t129083[] = {Value(i_59091), Value(81.0)}; call(G.hash_224, undefined, t129083, uint32_t(2)); }))))); double a2_59093 = ({ double t129086 = (num(time_59055) * w_59092); (t129086 + ({ Value t129085 = ({ const Value t129084[] = {Value(i_59091), Value(82.0)}; call(G.hash_224, undefined, t129084, uint32_t(2)); }); (num(t129085) * G.TAU26_1468); })); }); bool F6_59094 = (std::sin(a2_59093) > 0.0);
if (!equal(Value(F6_59094), front6_59089)) {
continue;
}
double h4_59095 = ({ double t129089 = (150.0 * Jpow(num(({ const Value t129087[] = {Value(i_59091), Value(83.0)}; call(G.hash_224, undefined, t129087, uint32_t(2)); })), 1.7)); (t129089 + (12.0 * std::sin(({ double t129088 = (num(time_59055) * 0.8); (t129088 + i_59091); })))); }); double R3_59096 = (((({ Value t129091 = get(q2_59049, NM(126), SITE(87975)); (num(t129091) * (1.2 + (1.5 * num(({ const Value t129090[] = {Value(i_59091), Value(84.0)}; call(G.hash_224, undefined, t129090, uint32_t(2)); }))))); }) + (0.16 * h4_59095)) * slim4_59064) + 6.0); Value x_59097 = add(f9406(Value(h4_59095), K_59048, q2_59049, time_59055, z_59057), Value(((std::cos(a2_59093) * R3_59096) * m3_59058))); double y_59098 = (num(f9407(Value(h4_59095), K_59048, G16_59059, z_59057)) - (((std::sin(a2_59093) * R3_59096) * 0.16) * m3_59058)); double s2_59099 = Jmax(0.7, ({ double t129093 = ((1.2 + (3.0 * num(({ const Value t129092[] = {Value(i_59091), Value(85.0)}; call(G.hash_224, undefined, t129092, uint32_t(2)); })))) * m3_59058); (t129093 * (less(get(q2_59049, NM(108), SITE(87976)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59100 = ({ double t129094 = (num(time_59055) * 5.0); (t129094 + i_59091); });
(void)({ const Value t129095 = c2_59050; ({ const Value t129096[] = {add(x_59097, Value((std::cos(b_59100) * s2_59099))), Value((y_59098 + (std::sin(b_59100) * s2_59099)))}; invoke(t129095, NM(166), SITE(87977), t129096, uint32_t(2)); }); });
(void)({ const Value t129097 = c2_59050; ({ const Value t129098[] = {Value((num(x_59097) - ((std::sin(b_59100) * s2_59099) * 0.4))), Value((y_59098 + ((std::cos(b_59100) * s2_59099) * 0.4)))}; invoke(t129097, NM(165), SITE(87978), t129098, uint32_t(2)); }); });
(void)({ const Value t129099 = c2_59050; ({ const Value t129100[] = {Value((num(x_59097) - (std::cos(b_59100) * s2_59099))), Value((y_59098 - (std::sin(b_59100) * s2_59099)))}; invoke(t129099, NM(165), SITE(87979), t129100, uint32_t(2)); }); });
(void)({ const Value t129101 = c2_59050; invoke(t129101, NM(164), SITE(87980), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129102 = c2_59050; invoke(t129102, NM(161), SITE(87981), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129103 = front6_59089; !truthy(t129103) ? t129103 : Value(less(get(q2_59049, NM(108), SITE(87982)), Value(460.0), 0)); }))) {
{
Value a2_59101 = ({ double t129104 = (num(time_59055) * 0.9); add(Value(t129104), get(q2_59049, NM(106), SITE(87983))); }); double F6_59102 = std::sin(num(a2_59101));
if ((F6_59102 > 0.0)) {
{
double h4_59103 = (34.0 + (18.0 * std::sin((num(time_59055) * 0.5)))); Value x_59104 = ({ Value t129105 = f9406(Value(h4_59103), K_59048, q2_59049, time_59055, z_59057); add(t129105, Value(((std::cos(num(a2_59101)) * ((num(get(q2_59049, NM(126), SITE(87984))) * 1.8) + 8.0)) * m3_59058))); }); double k_59105 = Jmax(3.4, (m3_59058 * 1.7));
(void)({ const Value t129106 = c2_59050; invoke(t129106, NM(31), SITE(87985), nullptr, uint32_t(0)); });
(void)({ const Value t129107 = c2_59050; ({ const Value t129108[] = {x_59104, Value((num(f9407(Value(h4_59103), K_59048, G16_59059, z_59057)) - ((F6_59102 * 5.0) * m3_59058)))}; invoke(t129107, NM(180), SITE(87986), t129108, uint32_t(2)); }); });
(void)({ const Value t129109 = c2_59050; ({ const Value t129110[] = {Value((0.4 * std::sin(num(time_59055))))}; invoke(t129109, NM(553), SITE(87987), t129110, uint32_t(1)); }); });
Value col_59106 = ({ const Value t129111[] = {({ const Value t129112[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59053, NM(274), SITE(87988)), Value((num(air_59067) * 0.5))}; call(mixc16_59052, undefined, t129112, uint32_t(3)); })}; call(css12_59051, undefined, t129111, uint32_t(1)); });
(void)({ const Value t129113 = K_59048; ({ const Value t129114[] = {c2_59050, TX(451), Value(0.0), Value(k_59105), Value(k_59105), made(SHAPE(1556), {Value(((std::cos(num(a2_59101)) > 0.0) ? (-1.0) : 1.0)), time_59055, col_59106, col_59106, ({ const Value t129115[] = {({ const Value t129116[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59053, NM(274), SITE(87989)), Value((num(air_59067) * 0.5))}; call(mixc16_59052, undefined, t129116, uint32_t(3)); })}; call(css12_59051, undefined, t129115, uint32_t(1)); }), ({ const Value t129117[] = {({ const Value t129118[] = {get(L3_59053, NM(48), SITE(87990)), get(L3_59053, NM(274), SITE(87991)), air_59067}; call(mixc16_59052, undefined, t129118, uint32_t(3)); }), Value(0.5)}; call(css12_59051, undefined, t129117, uint32_t(2)); }), time_59055, Value(0.5)})}; invoke(t129113, NM(1482), SITE(87992), t129114, uint32_t(6)); }); });
(void)({ const Value t129119 = c2_59050; invoke(t129119, NM(38), SITE(87993), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 50455
Value w9450(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59357 = c[0]; 
return element(get(R3_59299, NM(1383), SITE(88450)), i_59357);
}
// mix6 51009
Value w9481(const Call& c) { (void)c;     Value a2_59990 = c[0]; Value b_59991 = c[1]; Value u_59992 = c[2]; 
return add(a2_59990, Value(((num(b_59991) - num(a2_59990)) * num(u_59992))));
}
// vice 51522
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60209 = c[0]; 
(void)({ const Value t131087 = p_60209; ({ const Value t131088[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5565)}; invoke(t131087, NM(126), SITE(89566), t131088, uint32_t(5)); }); });
(void)({ const Value t131089 = p_60209; ({ const Value t131090[] = {TX(7005), TX(1630)}; invoke(t131089, NM(217), SITE(89567), t131090, uint32_t(2)); }); });
(void)({ const Value t131091 = p_60209; ({ const Value t131092[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131091, NM(126), SITE(89568), t131092, uint32_t(5)); }); });
(void)({ const Value t131093 = p_60209; ({ const Value t131094[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131093, NM(255), SITE(89569), t131094, uint32_t(3)); }); });
(void)({ const Value t131095 = p_60209; ({ const Value t131096[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1494, Value(0.012)}; invoke(t131095, NM(183), SITE(89570), t131096, uint32_t(3)); }); });
(void)({ const Value t131097 = p_60209; ({ const Value t131098[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131097, NM(126), SITE(89571), t131098, uint32_t(5)); }); });
(void)({ const Value t131099 = p_60209; ({ const Value t131100[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131099, NM(126), SITE(89572), t131100, uint32_t(5)); }); });
return undefined;
}
// function 59350
Value w9812(const Call& c) { (void)c;     const Value t133810 = listOf(c[0]); Value x_61473 = element(t133810, 0.0); Value y_61474 = element(t133810, 1.0); 
return listed({x_61473, y_61474});
}
// function 59779
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61732 = c.fn->held_()[0]; const Value i_61727 = c.fn->held_()[1]; const Value ups_61731 = c.fn->held_()[2];  const Value t134615 = listOf(c[0]); Value a2_61734 = element(t134615, 0.0); Value b_61735 = element(t134615, 1.0); Value e_61736 = c[1]; 
(void)({ const Value t134616 = hill2_61732; ({ const Value t134617[] = {listed({a2_61734, add(b_61735, Value((6.0 * (num(({ const Value t134618[] = {get(i_61727, NM(106), SITE(91697)), add(Value(30.0), e_61736)}; call(G.hash_224, undefined, t134618, uint32_t(2)); })) - 0.5))))})}; invoke(t134616, NM(2), SITE(91698), t134617, uint32_t(1)); }); });
Value n3_61737 = element(ups_61731, add(e_61736, Value(1.0)));
if (truthy(n3_61737)) {
for (Walk t134619(listed({Value(0.33), Value(0.67)})); t134619.next();) { Value u_61738 = t134619.now();
(void)({ const Value t134620 = hill2_61732; ({ const Value t134621[] = {listed({({ const Value t134622[] = {a2_61734, element(n3_61737, 0.0), u_61738}; call(G.mix3_221, undefined, t134622, uint32_t(3)); }), ({ Value t134626 = ({ const Value t134623[] = {b_61735, element(n3_61737, 1.0), u_61738}; call(G.mix3_221, undefined, t134623, uint32_t(3)); }); add(t134626, Value(({ double t134625 = (less(e_61736, Value(3.0), 1) ? 16.0 : 5.0); (t134625 * (num(({ const Value t134624[] = {get(i_61727, NM(106), SITE(91699)), add(Value(50.0), e_61736), Value(double(i32((num(u_61738) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t134624, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134620, NM(2), SITE(91700), t134621, uint32_t(1)); }); });
}
}
return undefined;
}
// twincastles 59844
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_61770 = c[0]; Value i_61771 = c[1]; Value T4_61772 = c[2]; 
Value g_61773 = ({ const Value t134705 = K_61770; ({ const Value t134706[] = {Value(0.5), get(T4_61772, NM(235), SITE(91741))}; invoke(t134705, NM(30), SITE(91742), t134706, uint32_t(2)); }); }); Value P14_61774 = f126(K_61770, T4_61772, made(SHAPE(1270), {g_61773, Value((less(({ const Value t134707 = T4_61772; ({ const Value t134708[] = {Value(1.0)}; invoke(t134707, NM(126), SITE(91743), t134708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61775 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61776 = ({ const Value t134709[] = {K_61770, get(i_61771, NM(108), SITE(91744)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__551, undefined, t134709, uint32_t(4)); }); Value green4_61777 = ({ const Value t134710[] = {K_61770, get(i_61771, NM(108), SITE(91745)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__551, undefined, t134710, uint32_t(3)); });
for (Walk t134711(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134711.next();) { const Value t134712 = listOf(t134711.now()); Value a2_61778 = element(t134712, 0.0); Value w_61779 = element(t134712, 1.0); Value h4_61780 = element(t134712, 2.0);
{
double flat10_61781 = (num(w_61779) * 0.4); Value l_61783 = listed({listed({Value((num(a2_61778) - num(w_61779))), Value((-16.0))})});
{ double e_61789 = 0.0;
for (; (e_61789 <= 40.0); (e_61789 = (e_61789 + 1.0))) {
{
double x_61790 = ({ double t134715 = (num(a2_61778) - num(w_61779)); (t134715 + (({ double t134714 = (2.0 * num(w_61779)); (t134714 * e_61789); }) / 40.0)); });
(void)({ const Value t134716 = l_61783; ({ const Value t134717[] = {listed({Value(x_61790), Value(f9847(Value(x_61790), a2_61778, flat10_61781, w_61779, h4_61780, i_61771))})}; invoke(t134716, NM(2), SITE(91746), t134717, uint32_t(1)); }); });
}
} }
(void)({ const Value t134718 = l_61783; ({ const Value t134719[] = {listed({add(a2_61778, w_61779), Value((-16.0))})}; invoke(t134718, NM(2), SITE(91747), t134719, uint32_t(1)); }); });
(void)({ const Value t134720 = P14_61774; ({ const Value t134721[] = {l_61783, rock3_61776}; invoke(t134720, NM(245), SITE(91748), t134721, uint32_t(2)); }); });
(void)({ const Value t134722 = P14_61774; ({ const Value t134723[] = {({ Arr* t134724 = array(5); t134724->push(listed({add(a2_61778, Value((flat10_61781 * 0.4))), Value((num(h4_61780) - 8.0))})); spread(t134724, ({ const Value t134725 = l_61783; ({ const Value t134726[] = {Value(function(w9848, "", 1, {a2_61778, Value(flat10_61781)}, 2))}; invoke(t134725, NM(52), SITE(91749), t134726, uint32_t(1)); }); })); t134724->push(listed({add(a2_61778, w_61779), Value((-14.0))})); t134724->push(listed({add(a2_61778, Value((num(w_61779) * 0.3))), Value((-14.0))})); t134724->push(listed({add(a2_61778, Value((flat10_61781 * 0.7))), Value((num(h4_61780) * 0.4))})); Value{t134724}; }), Value(0.13)}; invoke(t134722, NM(250), SITE(91750), t134723, uint32_t(2)); }); });
Value g__61784 = listed({listed({Value((num(a2_61778) - num(w_61779))), Value((-16.0))})});
{ double e_61792 = 0.0;
for (; (e_61792 <= 24.0); (e_61792 = (e_61792 + 1.0))) {
{
double x_61793 = ({ double t134729 = (num(a2_61778) - num(w_61779)); (t134729 + (({ double t134728 = (2.0 * num(w_61779)); (t134728 * e_61792); }) / 24.0)); });
(void)({ const Value t134730 = g__61784; ({ const Value t134731[] = {listed({Value(x_61793), Value(({ double t134733 = f9847(Value(x_61793), a2_61778, flat10_61781, w_61779, h4_61780, i_61771); Jmin(t134733, ((num(h4_61780) * (0.2 + (0.26 * num(({ const Value t134732[] = {get(i_61771, NM(106), SITE(91751)), Value(e_61792), add(a2_61778, Value(7.0))}; call(G.hash_224, undefined, t134732, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134730, NM(2), SITE(91752), t134731, uint32_t(1)); }); });
}
} }
(void)({ const Value t134734 = g__61784; ({ const Value t134735[] = {listed({add(a2_61778, w_61779), Value((-16.0))})}; invoke(t134734, NM(2), SITE(91753), t134735, uint32_t(1)); }); });
(void)({ const Value t134736 = P14_61774; ({ const Value t134737[] = {g__61784, green4_61777, Value(false)}; invoke(t134736, NM(245), SITE(91754), t134737, uint32_t(3)); }); });
Value v_61785 = Value(array());
{ double e_61794 = 0.0;
for (; (e_61794 < 12.0); (e_61794 = (e_61794 + 1.0))) {
{
Value x_61795 = add(a2_61778, Value(({ double t134740 = (num(w_61779) * 1.3); (t134740 * (num(({ const Value t134739[] = {get(i_61771, NM(106), SITE(91755)), Value(e_61794), add(a2_61778, Value(9.0))}; call(G.hash_224, undefined, t134739, uint32_t(3)); })) - 0.5)); }))); double b_61796 = ({ double t134742 = f9847(x_61795, a2_61778, flat10_61781, w_61779, h4_61780, i_61771); (t134742 * (0.6 + (0.3 * num(({ const Value t134741[] = {get(i_61771, NM(106), SITE(91756)), Value(e_61794), add(a2_61778, Value(11.0))}; call(G.hash_224, undefined, t134741, uint32_t(3)); }))))); });
if ((b_61796 > (num(h4_61780) * 0.4))) {
(void)({ const Value t134743 = v_61785; ({ const Value t134744[] = {listed({listed({x_61795, Value(b_61796)}), listed({add(x_61795, Value(1.5)), Value((b_61796 - 6.0))}), listed({Value((num(x_61795) - 1.0)), Value((b_61796 - 13.0))})})}; invoke(t134743, NM(2), SITE(91757), t134744, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134745 = P14_61774; ({ const Value t134746[] = {v_61785, ({ const Value t134747 = K_61770; ({ const Value t134748[] = {G.BLACK2_393, Value(0.22)}; invoke(t134747, NM(233), SITE(91758), t134748, uint32_t(2)); }); }), Value(0.8)}; invoke(t134745, NM(246), SITE(91759), t134746, uint32_t(3)); }); });
{ double e_61797 = 0.0;
for (; (e_61797 < 14.0); (e_61797 = (e_61797 + 1.0))) {
{
Value x_61798 = add(a2_61778, Value(({ double t134751 = (num(w_61779) * 1.8); (t134751 * (num(({ const Value t134750[] = {get(i_61771, NM(106), SITE(91760)), Value(e_61797), add(a2_61778, Value(13.0))}; call(G.hash_224, undefined, t134750, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134752 = P14_61774; ({ const Value t134753[] = {x_61798, Value(({ double t134756 = (f9847(x_61798, a2_61778, flat10_61781, w_61779, h4_61780, i_61771) - 3.0); Jmin(t134756, (({ double t134755 = (num(h4_61780) * 0.3); (t134755 * num(({ const Value t134754[] = {get(i_61771, NM(106), SITE(91761)), Value(e_61797), add(a2_61778, Value(15.0))}; call(G.hash_224, undefined, t134754, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134757[] = {get(i_61771, NM(106), SITE(91762)), Value(e_61797), add(a2_61778, Value(17.0))}; call(G.hash_224, undefined, t134757, uint32_t(3)); }))))), (truthy(Jmod(e_61797, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61797, 5.0))}; invoke(t134752, NM(261), SITE(91763), t134753, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134758 = P14_61774; ({ const Value t134759[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61775}; invoke(t134758, NM(82), SITE(91764), t134759, uint32_t(5)); }); });
(void)({ const Value t134760 = P14_61774; ({ const Value t134761[] = {listed({({ const Value t134762 = global(NM(154), SITE(91765)); ({ const Value t134763[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9849, "", 2, {}, 2))}; invoke(t134762, NM(100), SITE(91766), t134763, uint32_t(2)); }); })}), s2_61775, Value(1.2)}; invoke(t134760, NM(246), SITE(91767), t134761, uint32_t(3)); }); });
(void)({ const Value t134764 = P14_61774; ({ const Value t134765[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61775, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134764, NM(151), SITE(91768), t134765, uint32_t(8)); }); });
(void)({ const Value t134766 = P14_61774; ({ const Value t134767[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61775}; invoke(t134766, NM(82), SITE(91769), t134767, uint32_t(5)); }); });
(void)({ const Value t134768 = P14_61774; ({ const Value t134769[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61771, NM(106), SITE(91770))}; invoke(t134768, NM(254), SITE(91771), t134769, uint32_t(9)); }); });
(void)({ const Value t134770 = P14_61774; ({ const Value t134771[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134772 = P14_61774; ({ const Value t134773[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134772, NM(249), SITE(91772), t134773, uint32_t(1)); }); })}; invoke(t134770, NM(245), SITE(91773), t134771, uint32_t(2)); }); });
(void)({ const Value t134774 = P14_61774; ({ const Value t134775[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61775}; invoke(t134774, NM(245), SITE(91774), t134775, uint32_t(2)); }); });
(void)({ const Value t134776 = P14_61774; ({ const Value t134777[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61771, NM(106), SITE(91775)), Value(1.0)), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134776, NM(254), SITE(91776), t134777, uint32_t(10)); }); });
(void)({ const Value t134778 = P14_61774; ({ const Value t134779[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134778, NM(252), SITE(91777), t134779, uint32_t(3)); }); });
(void)({ const Value t134780 = P14_61774; ({ const Value t134781[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134780, NM(252), SITE(91778), t134781, uint32_t(3)); }); });
return undefined;
}
// open3 60864
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value e_62400 = c[0]; 
return ({ const Value t136213 = ({ const Value t136211[] = {e_62400}; call(G.warm5_1837, undefined, t136211, uint32_t(1)); }); !truthy(t136213) ? t136213 : ({ const Value t136212[] = {e_62400}; call(G.day2_1838, undefined, t136212, uint32_t(1)); }); });
}
// function 61097
Value w9994(const Call& c) { (void)c;     Value e_62440 = c[0]; 
return Value(less(get(get(e_62440, NM(120), SITE(92760)), NM(40), SITE(92761)), Value(1700.0), 0));
}
// function 61117
Value w9997(const Call& c) { (void)c;     Value e_62443 = c[0]; 
return Value(less(get(e_62443, NM(332), SITE(92764)), Value(0.5), 1));
}
// watertrough 61323
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62568 = c[0]; Value q2_62569 = c[1]; Value T4_62570 = c[2]; 
Value P14_62571 = f126(K_62568, T4_62570, undefined); double t_62572 = (num(get(K_62568, NM(123), SITE(92904))) * 1.6);
Value l_62573 = Value(array());
{ double e_62574 = 0.0;
for (; (e_62574 < 8.0); (e_62574 = (e_62574 + 1.0))) {
(void)({ const Value t136504 = l_62573; ({ const Value t136505[] = {listed({listed({Value(((-10.0) + (e_62574 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62574 * 2.8))), Value((1.5 - (e_62574 * 0.09)))})})}; invoke(t136504, NM(2), SITE(92905), t136505, uint32_t(1)); }); });
} }
(void)({ const Value t136506 = P14_62571; ({ const Value t136507[] = {l_62573, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136506, NM(246), SITE(92906), t136507, uint32_t(3)); }); });
(void)({ const Value t136508 = P14_62571; ({ const Value t136509[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136508, NM(245), SITE(92907), t136509, uint32_t(2)); }); });
if (less(get(get(K_62568, NM(120), SITE(92908)), NM(104), SITE(92909)), Value(1.0), 1)) {
{
(void)({ const Value t136510 = P14_62571; ({ const Value t136511[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136512 = K_62568; ({ const Value t136513[] = {({ const Value t136514 = K_62568; ({ const Value t136515[] = {get(get(K_62568, NM(171), SITE(92910)), NM(274), SITE(92911)), G.WHITE2_391, Value(0.5)}; invoke(t136514, NM(234), SITE(92912), t136515, uint32_t(3)); }); }), Value(0.85)}; invoke(t136512, NM(233), SITE(92913), t136513, uint32_t(2)); }); }), Value(1.3)}; invoke(t136510, NM(246), SITE(92914), t136511, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_62571; ({ const Value t136517[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136518 = K_62568; ({ const Value t136519[] = {({ const Value t136520 = K_62568; ({ const Value t136521[] = {get(get(K_62568, NM(171), SITE(92915)), NM(274), SITE(92916)), G.WHITE2_391, Value(0.5)}; invoke(t136520, NM(234), SITE(92917), t136521, uint32_t(3)); }); }), Value(0.85)}; invoke(t136518, NM(233), SITE(92918), t136519, uint32_t(2)); }); }), Value(1.4)}; invoke(t136516, NM(246), SITE(92919), t136517, uint32_t(3)); }); });
}
}
(void)({ const Value t136522 = P14_62571; ({ const Value t136523[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136522, NM(231), SITE(92920), t136523, uint32_t(4)); }); });
(void)({ const Value t136524 = P14_62571; ({ const Value t136525[] = {({ const Value t136526 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136527[] = {Value(function(w10021, "", 1, {Value(t_62572)}, 2))}; invoke(t136526, NM(16), SITE(92921), t136527, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136524, NM(246), SITE(92922), t136525, uint32_t(3)); }); });
if (truthy(({ const Value t136528[] = {K_62568}; call(G.out4_1853, undefined, t136528, uint32_t(1)); }))) {
(void)({ const Value t136529 = K_62568; ({ const Value t136530[] = {({ Obj* t136531 = object(2); copyInto(t136531, q2_62569); t136531->put(NM(77), Value((num(get(q2_62569, NM(77), SITE(92923))) - 4.0))); Value{t136531}; }), Value(14.0), Value(1.1), ({ Obj* t136532 = object(2); copyInto(t136532, ({ const Value t136533 = K_62568; ({ const Value t136534[] = {get(q2_62569, NM(110), SITE(92924))}; invoke(t136533, NM(353), SITE(92925), t136534, uint32_t(1)); }); })); t136532->put(NM(57), TX(72)); Value{t136532}; })}; invoke(t136529, NM(1475), SITE(92926), t136530, uint32_t(4)); }); });
}
return undefined;
}
// function 61334
Value w10021(const Call& c) { Globals& G = *now_; (void)c;   const double t_62572 = num(c.fn->held_()[0]);  Value e_62575 = c[0]; 
double u_62576 = (t_62572 + ((num(e_62575) * G.TAU7_390) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62576) * 0.75))), Value((1.5 - (std::sin(u_62576) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62576) * 0.75))), Value((1.5 + (std::sin(u_62576) * 0.75)))})});
}
// kerbstones 61500
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62668 = c[0]; Value q2_62669 = c[1]; Value T4_62670 = c[2]; 
Value P14_62671 = f126(K_62668, T4_62670, undefined);
{ double e_62672 = 0.0;
for (; (e_62672 < 12.0); (e_62672 = (e_62672 + 1.0))) {
{
const Value t136726 = listOf(({ const Value t136723 = T4_62670; ({ const Value t136724[] = {({ Value t136725 = get(q2_62669, NM(77), SITE(93038)); add(t136725, Value(((e_62672 - 5.5) * 3.2))); })}; invoke(t136723, NM(53), SITE(93039), t136724, uint32_t(1)); }); })); Value x_62673 = element(t136726, 0.0); Value y_62674 = element(t136726, 1.0); Value Q2_62675 = f126(K_62668, ({ Obj* t136727 = object(3); copyInto(t136727, T4_62670); t136727->put(NM(7), x_62673); t136727->put(NM(8), y_62674); Value{t136727}; }), undefined); double h4_62676 = (0.75 + (0.2 * num(({ const Value t136728[] = {get(q2_62669, NM(110), SITE(93040)), Value(e_62672)}; call(G.hash_224, undefined, t136728, uint32_t(2)); }))));
(void)({ const Value t136729 = Q2_62675; ({ const Value t136730[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62676 * 0.8))}), listed({Value((-0.1)), Value(h4_62676)}), listed({Value(0.12), Value((h4_62676 * 0.98))}), listed({Value(0.22), Value((h4_62676 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136729, NM(245), SITE(93041), t136730, uint32_t(2)); }); });
if (less(get(K_62668, NM(332), SITE(93042)), Value(0.3), 1)) {
(void)({ const Value t136731 = Q2_62675; ({ const Value t136732[] = {Value((-0.2)), Value((h4_62676 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136731, NM(82), SITE(93043), t136732, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62671; undefined; });
return undefined;
}
// larch 61899
Value w10072(const Call& c) { (void)c;     Value set7_62789 = c[0]; Value h4_62790 = c[1]; Value S37_62791 = c[2]; 
return get(S37_62791, NM(367), SITE(93181));
}
// P24 62047
Value w10086(const Call& c) { (void)c;     Value t_62839 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62839 : ({ const Value t137136[] = {t_62839}; construct(global(NM(369), SITE(93290)), t137136, uint32_t(1)); }));
}
// paloverde 62174
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62955 = c[0]; 
Value m3_62956 = listed({({ const Value t137312[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137312, uint32_t(6)); }), ({ const Value t137313[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1897, undefined, t137313, uint32_t(6)); })});
{ double i_62957 = 0.0;
for (; (i_62957 < 6.0); (i_62957 = (i_62957 + 1.0))) {
{
double x_62958 = ((num(({ const Value t137315[] = {s2_62955, Value(i_62957)}; call(G.hash_224, undefined, t137315, uint32_t(2)); })) - 0.5) * 0.74); double y_62959 = ((0.5 + (0.3 * num(({ const Value t137316[] = {s2_62955, Value(i_62957), Value(2.0)}; call(G.hash_224, undefined, t137316, uint32_t(3)); })))) - (std::fabs(x_62958) * 0.3)); Value l_62960 = Value(array());
{ double e_62961 = 0.0;
for (; (e_62961 < 13.0); (e_62961 = (e_62961 + 1.0))) {
{
double a2_62962 = ({ double t137318 = (e_62961 / 13.0); (t137318 * G.TAU34_1881); }); double r_62963 = (truthy(double(i32(e_62961) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137319 = l_62960; ({ const Value t137320[] = {listed({Value((x_62958 + ((std::cos(a2_62962) * 0.24) * r_62963))), Value((y_62959 + ((std::sin(a2_62962) * 0.15) * r_62963)))})}; invoke(t137319, NM(2), SITE(93396), t137320, uint32_t(1)); }); });
}
} }
(void)({ const Value t137321 = m3_62956; ({ const Value t137322[] = {l_62960}; invoke(t137321, NM(2), SITE(93397), t137322, uint32_t(1)); }); });
}
} }
return ({ const Value t137323[] = {m3_62956}; call(G.many_1895, undefined, t137323, uint32_t(1)); });
}
// function 63619
Value w10233(const Call& c) { (void)c;   const Value k_63693 = c.fn->held_()[0];  Value q2_63699 = c[0]; 
return Value(equal(q2_63699, k_63693));
}
// highland 63867
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value X_63808 = c[0]; Value z_63809 = c[1]; Value base10_63810 = c[2]; Value k_63811 = c[3]; Value sd_63812 = c[4]; 
double off3_63813 = Jmax(0.0, (num(z_63809) - 36.0)); Value R3_63814 = ({ const Value t139830[] = {sd_63812, add(Value(1430.0), k_63811), Value((num(X_63808) / ((num(z_63809) * 0.9) + 320.0)))}; call(G.noise_225, undefined, t139830, uint32_t(3)); }); Value q2_63815 = ({ const Value t139831[] = {sd_63812, add(Value(1440.0), k_63811), Value((num(X_63808) / ((num(z_63809) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t139831, uint32_t(3)); });
if (less(z_63809, Value(1200.0), 0)) {
return Value(({ Value t139834 = ({ Value t139832 = add(base10_63810, Value((off3_63813 * (0.03 + (0.06 * num(R3_63814)))))); add(t139832, Value(((1.0 + (off3_63813 * 0.01)) * num(q2_63815)))); }); (num(t139834) - (2.0 * num(({ const Value t139833[] = {Value(off3_63813), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139833, uint32_t(3)); })))); }));
}
return ({ Value t139835 = add(base10_63810, Value((less(z_63809, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63814))) : (less(z_63809, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63814))) : (420.0 + (330.0 * num(R3_63814))))))); add(t139835, Value((16.0 * num(q2_63815)))); });
}
// utah 63926
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63884 = c[0]; 
Value l_63885 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63886 = 0.0;
for (; (e_63886 <= 16.0); (e_63886 = (e_63886 + 1.0))) {
{
double a2_63887 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63886 / 16.0)))); double r_63888 = (0.8 + (0.3 * num(({ const Value t139898[] = {s2_63884, Value(e_63886)}; call(G.hash_224, undefined, t139898, uint32_t(2)); }))));
(void)({ const Value t139899 = l_63885; ({ const Value t139900[] = {listed({Value(((std::cos(a2_63887) * 0.42) * r_63888)), Value((0.52 + ((std::sin(a2_63887) * 0.48) * r_63888)))})}; invoke(t139899, NM(2), SITE(94983), t139900, uint32_t(1)); }); });
}
} }
(void)({ const Value t139901 = l_63885; ({ const Value t139902[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139901, NM(2), SITE(94984), t139902, uint32_t(2)); }); });
return l_63885;
}
// species 64863
Value w10333(const Call& c) { (void)c;     Value r_64064 = c[0]; 
return (less(r_64064, Value(0.8), 0) ? listed({TX(7712), Value(9.0), Value(16.0)}) : listed({TX(7713), Value(3.0), Value(6.0)}));
}
// runwayjets 66732
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64844 = c[0]; Value i_64845 = c[1]; Value T4_64846 = c[2]; 
Value P14_64847 = ({ const Value t142190[] = {K_64844, T4_64846, made(SHAPE(803), {({ const Value t142191 = K_64844; ({ const Value t142192[] = {Value(1.1), get(T4_64846, NM(235), SITE(96373))}; invoke(t142191, NM(30), SITE(96374), t142192, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142190, uint32_t(3)); });
(void)({ const Value t142193 = P14_64847; ({ const Value t142194[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142193, NM(82), SITE(96375), t142194, uint32_t(6)); }); });
{ double e_64849 = (-12.0);
for (; (e_64849 < 13.0); (e_64849 = (e_64849 + 1.0))) {
(void)({ const Value t142196 = P14_64847; ({ const Value t142197[] = {Value((e_64849 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64849) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142196, NM(257), SITE(96376), t142197, uint32_t(6)); }); });
} }
(void)({ const Value t142198 = P14_64847; ({ const Value t142199[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142198, NM(82), SITE(96377), t142199, uint32_t(5)); }); });
(void)({ const Value t142200 = P14_64847; ({ const Value t142201[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64845, NM(106), SITE(96378))}; invoke(t142200, NM(254), SITE(96379), t142201, uint32_t(9)); }); });
{ double e_64850 = 0.0;
for (; (e_64850 < 3.0); (e_64850 = (e_64850 + 1.0))) {
(void)({ const Value t142203[] = {P14_64847, Value((20.0 + (e_64850 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2054, undefined, t142203, uint32_t(4)); });
} }
if (!truthy(({ const Value t142204[] = {K_64844}; call(G.day6_2040, undefined, t142204, uint32_t(1)); }))) {
return undefined;
}
double t_64848 = Jmod(num(get(K_64844, NM(123), SITE(96380))), 34.0);
{ double e_64851 = 0.0;
for (; (e_64851 < 2.0); (e_64851 = (e_64851 + 1.0))) {
{
double u_64852 = (t_64848 - (e_64851 * 2.4));
if (((u_64852 < 0.0) || (u_64852 > 15.0))) {
continue;
}
double x_64853 = ((-230.0) + ((5.4 * u_64852) * u_64852)); double up6_64854 = Jmax(0.0, (x_64853 + 20.0)); double a2_64855 = (0.32 * num(({ const Value t142206[] = {Value(up6_64854), Value(0.0), Value(160.0)}; call(G.ease_223, undefined, t142206, uint32_t(3)); }))); double y_64856 = ((-0.4) + ((up6_64854 * up6_64854) * 0.00062)); double al_64857 = ({ Value t142209 = ({ const Value t142207[] = {Value(u_64852), Value(0.0), Value(0.7)}; call(G.ease_223, undefined, t142207, uint32_t(3)); }); (num(t142209) * (1.0 - num(({ const Value t142208[] = {Value(up6_64854), Value(520.0), Value(700.0)}; call(G.ease_223, undefined, t142208, uint32_t(3)); })))); });
if ((al_64857 < 0.02)) {
continue;
}
(void)({ const Value t142210 = get(K_64844, NM(128), SITE(96381)); const Value t142212 = get(t142210, NM(45), SITE(96382)); const double t142213 = (num(t142212) * al_64857); set(t142210, NM(45), Value(t142213), SITE(96383)); t142213; });
{ double q2_64858 = 7.0;
for (; (q2_64858 > 0.0); (q2_64858 = (q2_64858 - 1.0))) {
(void)({ Value t142222 = get(K_64844, NM(128), SITE(96384)); Value t142223 = ({ const Value t142215 = P14_64847; ({ const Value t142216[] = {Value(((x_64853 - 8.0) - (q2_64858 * 5.0)))}; invoke(t142215, NM(83), SITE(96385), t142216, uint32_t(1)); }); }); Value t142224 = ({ const Value t142217 = P14_64847; ({ const Value t142218[] = {Value(((y_64856 + 1.4) - ((a2_64855 * q2_64858) * 4.0)))}; invoke(t142217, NM(241), SITE(96386), t142218, uint32_t(1)); }); }); double t142225 = ({ double t142219 = (0.7 + (q2_64858 * 0.28)); (t142219 * num(get(P14_64847, NM(235), SITE(96387)))); }); Value t142226 = ({ const Value t142220 = K_64844; ({ const Value t142221[] = {get(get(K_64844, NM(171), SITE(96388)), NM(274), SITE(96389)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142220, NM(234), SITE(96390), t142221, uint32_t(3)); }); }); double t142227 = (0.22 * (1.0 - (q2_64858 / 8.0))); f66(t142222, t142223, t142224, t142225, t142226, Value(t142227), Value(q2_64858)); });
} }
(void)({ const Value t142228[] = {P14_64847, Value(x_64853), Value(y_64856), Value(1.0), Value(a2_64855)}; call(G.fighter_2054, undefined, t142228, uint32_t(5)); });
(void)({ const Value t142229 = P14_64847; ({ const Value t142230[] = {Value((x_64853 - 9.0)), Value((y_64856 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142229, NM(259), SITE(96391), t142230, uint32_t(5)); }); });
(void)({ const Value t142231 = P14_64847; ({ const Value t142232[] = {Value((x_64853 - (8.8 * std::cos(a2_64855)))), Value(((y_64856 + 1.5) - (8.8 * std::sin(a2_64855)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142231, NM(231), SITE(96392), t142232, uint32_t(5)); }); });
(void)({ const Value t142233 = get(K_64844, NM(128), SITE(96393)); const Value t142235 = get(t142233, NM(45), SITE(96394)); const double t142236 = (num(t142235) / al_64857); set(t142233, NM(45), Value(t142236), SITE(96395)); t142236; });
}
} }
return undefined;
}
// function 67083
Value w10512(const Call& c) { (void)c;     Value a2_65076 = c[0]; 
return listed({listed({a2_65076, Value(0.0)}), listed({a2_65076, Value(2.7)})});
}
// movieset 67512
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65382 = c[0]; Value q2_65383 = c[1]; Value T4_65384 = c[2]; 
Value P14_65385 = f126(K_65382, T4_65384, undefined);
(void)({ const Value t143536 = P14_65385; ({ const Value t143537[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143536, NM(246), SITE(97216), t143537, uint32_t(3)); }); });
double u_65386 = ((-3.6) + (1.8 * std::sin((num(get(K_65382, NM(123), SITE(97217))) * 0.25))));
(void)({ const Value t143538 = P14_65385; ({ const Value t143539[] = {Value((u_65386 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143538, NM(82), SITE(97218), t143539, uint32_t(5)); }); });
(void)({ const Value t143540 = P14_65385; ({ const Value t143541[] = {listed({listed({listed({Value(u_65386), Value(0.4)}), listed({Value(u_65386), Value(1.3)})})}), get(P14_65385, NM(239), SITE(97219)), Value(1.4)}; invoke(t143540, NM(246), SITE(97220), t143541, uint32_t(3)); }); });
(void)({ const Value t143542 = P14_65385; ({ const Value t143543[] = {Value((u_65386 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143542, NM(82), SITE(97221), t143543, uint32_t(5)); }); });
(void)({ const Value t143544 = P14_65385; ({ const Value t143545[] = {Value((u_65386 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143544, NM(231), SITE(97222), t143545, uint32_t(4)); }); });
(void)({ const Value t143546 = P14_65385; ({ const Value t143547[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65385, NM(239), SITE(97223)), Value(1.0)}; invoke(t143546, NM(246), SITE(97224), t143547, uint32_t(3)); }); });
(void)({ const Value t143548 = P14_65385; ({ const Value t143549[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143548, NM(245), SITE(97225), t143549, uint32_t(2)); }); });
(void)({ const Value t143550 = P14_65385; ({ const Value t143551[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143550, NM(82), SITE(97226), t143551, uint32_t(5)); }); });
(void)({ const Value t143552[] = {K_65382, q2_65383, Value((u_65386 - 0.8)), made(SHAPE(1637), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2065, undefined, t143552, uint32_t(4)); });
(void)({ const Value t143553[] = {K_65382, q2_65383, Value((-7.4)), made(SHAPE(1637), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143553, uint32_t(5)); });
(void)({ const Value t143554[] = {K_65382, q2_65383, Value(4.4), made(SHAPE(1661), {TX(61), Value((-1.0)), Value(2.0), TX(7800), TX(981)}), Value(2.0)}; call(G.one4_2065, undefined, t143554, uint32_t(5)); });
(void)({ const Value t143555[] = {K_65382, q2_65383, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2065, undefined, t143555, uint32_t(5)); });
(void)({ const Value t143556 = K_65382; ({ const Value t143557[] = {TX(1942), add(get(q2_65383, NM(77), SITE(97227)), Value(8.6)), get(q2_65383, NM(108), SITE(97228)), made(SHAPE(1662), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65382, NM(123), SITE(97229))) * 2.0))})}; invoke(t143556, NM(944), SITE(97230), t143557, uint32_t(4)); }); });
return undefined;
}
// blast 68136
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value K_65745 = c[0]; Value q2_65746 = c[1]; Value T4_65747 = c[2]; 
double t_65748 = Jmod(num(({ Value t144468 = get(K_65745, NM(123), SITE(97781)); add(t144468, Value((num(({ const Value t144466 = T4_65747; ({ const Value t144467[] = {Value(1.0)}; invoke(t144466, NM(126), SITE(97782), t144467, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65749 = get(T4_65747, NM(7), SITE(97783)); Value m3_65750 = get(T4_65747, NM(235), SITE(97784));
if ((t_65748 > 30.0)) {
return undefined;
}
Value col_65751 = ({ const Value t144469 = K_65745; ({ const Value t144470[] = {get(get(K_65745, NM(171), SITE(97785)), NM(274), SITE(97786)), ({ const Value t144471 = get(K_65745, NM(171), SITE(97787)); ({ const Value t144472[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144471, NM(267), SITE(97788), t144472, uint32_t(1)); }); }), Value(0.7)}; invoke(t144469, NM(234), SITE(97789), t144470, uint32_t(3)); }); });
{ double e_65752 = 0.0;
for (; (e_65752 < 9.0); (e_65752 = (e_65752 + 1.0))) {
{
Value u_65753 = ({ const Value t144474[] = {Value(((t_65748 - (e_65752 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t144474, uint32_t(3)); });
if (less(u_65753, Value(0.0), 2)) {
continue;
}
double h4_65754 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65753) * 3.4))), 3.0))); double a2_65755 = ((e_65752 - 4.0) * 15.0);
(void)({ Value t144479 = get(K_65745, NM(128), SITE(97790)); Value t144480 = add(x_65749, Value(((a2_65755 + (26.0 * num(u_65753))) * num(m3_65750)))); double t144481 = ({ Value t144476 = get(T4_65747, NM(8), SITE(97791)); (num(t144476) - ((6.0 + (h4_65754 * (0.7 + (0.5 * num(({ const Value t144475[] = {Value(e_65752), Value(3.0)}; call(G.hash_224, undefined, t144475, uint32_t(2)); })))))) * num(m3_65750))); }); double t144482 = ((9.0 + (22.0 * num(u_65753))) * num(m3_65750)); double t144483 = ({ double t144478 = (0.62 * (1.0 - num(u_65753))); (t144478 * num(({ const Value t144477[] = {u_65753, Value(0.0), Value(0.02)}; call(G.ease_223, undefined, t144477, uint32_t(3)); }))); }); f66(t144479, t144480, Value(t144481), t144482, col_65751, Value(t144483), Value(e_65752)); });
}
} }
return undefined;
}
// big3 68822
Value f10707(Value t_66209, double a2_66210, double b_66211, double h4_66212, Value q2_66213, double on13_66214, double tilt2_66215, Value K_66202, Value P14_66205, Value d_66206) { Globals& G = *now_; if (missing(tilt2_66215)) tilt2_66215 = 0.0; 
Value c2_66216 = get(K_66202, NM(128), SITE(98549));
(void)({ const Value t145732 = c2_66216; invoke(t145732, NM(31), SITE(98550), nullptr, uint32_t(0)); });
(void)({ const Value t145733 = c2_66216; ({ const Value t145734[] = {({ const Value t145735 = P14_66205; ({ const Value t145736[] = {Value(a2_66210)}; invoke(t145735, NM(83), SITE(98551), t145736, uint32_t(1)); }); }), ({ const Value t145737 = P14_66205; ({ const Value t145738[] = {Value(b_66211)}; invoke(t145737, NM(241), SITE(98552), t145738, uint32_t(1)); }); })}; invoke(t145733, NM(180), SITE(98553), t145734, uint32_t(2)); }); });
(void)({ const Value t145739 = c2_66216; ({ const Value t145740[] = {Value(tilt2_66215)}; invoke(t145739, NM(553), SITE(98554), t145740, uint32_t(1)); }); });
(void)({ const Value t145743 = ({ const Value t145741 = K_66202; ({ const Value t145742[] = {Value((h4_66212 * num(get(P14_66205, NM(235), SITE(98555))))), Value(700.0)}; invoke(t145741, NM(283), SITE(98556), t145742, uint32_t(2)); }); }); set(c2_66216, NM(24), t145743, SITE(98557)); t145743; });
(void)({ const Value t145744 = TX(11); set(c2_66216, NM(28), t145744, SITE(98558)); t145744; });
(void)({ const Value t145745 = TX(82); set(c2_66216, NM(156), t145745, SITE(98559)); t145745; });
(void)({ const Value t145748 = ({ const Value t145746 = P14_66205; ({ const Value t145747[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145746, NM(173), SITE(98560), t145747, uint32_t(1)); }); }); set(c2_66216, NM(158), t145748, SITE(98561)); t145748; });
(void)({ const double t145749 = Jmax(2.0, (0.3 * num(get(P14_66205, NM(235), SITE(98562))))); set(c2_66216, NM(162), Value(t145749), SITE(98563)); t145749; });
(void)({ const Value t145750 = c2_66216; ({ const Value t145751[] = {t_66209, Value(0.0), Value(0.0)}; invoke(t145750, NM(1737), SITE(98564), t145751, uint32_t(3)); }); });
(void)({ const Value t145760 = ({ const Value t145752 = K_66202; ({ const Value t145753[] = {({ const Value t145754 = K_66202; ({ const Value t145755[] = {({ const Value t145756 = get(K_66202, NM(171), SITE(98565)); ({ const Value t145757[] = {q2_66213}; invoke(t145756, NM(267), SITE(98566), t145757, uint32_t(1)); }); }), ({ const Value t145758 = K_66202; ({ const Value t145759[] = {q2_66213, G.WHITE2_391, Value(0.4)}; invoke(t145758, NM(234), SITE(98567), t145759, uint32_t(3)); }); }), Value((num(d_66206) * on13_66214))}; invoke(t145754, NM(234), SITE(98568), t145755, uint32_t(3)); }); })}; invoke(t145752, NM(233), SITE(98569), t145753, uint32_t(1)); }); }); set(c2_66216, NM(25), t145760, SITE(98570)); t145760; });
(void)({ const Value t145761 = c2_66216; ({ const Value t145762[] = {t_66209, Value(0.0), Value(0.0)}; invoke(t145761, NM(29), SITE(98571), t145762, uint32_t(3)); }); });
(void)({ const Value t145763 = c2_66216; invoke(t145763, NM(38), SITE(98572), nullptr, uint32_t(0)); });
if (truthy(on13_66214)) {
(void)({ const Value t145764 = P14_66205; ({ const Value t145765[] = {Value(a2_66210), Value((b_66211 + (h4_66212 * 0.4))), Value((h4_66212 * 1.4)), q2_66213, Value(0.3)}; invoke(t145764, NM(259), SITE(98573), t145765, uint32_t(5)); }); });
}
return undefined;
}
// function 69200
Value w10733(const Call& c) { (void)c;     Value R3_66371 = c[0]; 
return Value((truthy(({ const Value t146153 = get(R3_66371, NM(574), SITE(98829)); truthy(t146153) ? t146153 : get(R3_66371, NM(3005), SITE(98830)); })) ? 1.0 : 0.0));
}
// thorn 69793
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66513 = c[0]; 
Value L3_66515 = Value(array()); Value W8_66516 = Value(array()); double n3_66517 = (3.0 + double(i32((num(f10766(1.0, s2_66513)) * 2.0)) | i32(0.0)));
{ double i_66519 = 0.0;
for (; (i_66519 < n3_66517); (i_66519 = (i_66519 + 1.0))) {
{
double a2_66520 = ({ double t146302 = ((i_66519 - ((n3_66517 - 1.0) / 2.0)) * 0.5); (t146302 + (0.3 * (num(f10766((2.0 + i_66519), s2_66513)) - 0.5))); }); double l_66521 = (0.62 + (0.22 * num(f10766((8.0 + i_66519), s2_66513)))); double x_66522 = ((std::sin(a2_66520) * l_66521) * 0.8); double y_66523 = (std::cos(a2_66520) * l_66521);
(void)({ const Value t146303 = W8_66516; ({ const Value t146304[] = {({ const Value t146305[] = {Value(0.0), Value(0.0), Value((x_66522 * 0.5)), Value((y_66523 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2116, undefined, t146305, uint32_t(6)); }), ({ const Value t146306[] = {Value((x_66522 * 0.5)), Value((y_66523 * 0.62)), Value(x_66522), Value(y_66523), Value(0.015), Value(0.006)}; call(G.stick2_2116, undefined, t146306, uint32_t(6)); })}; invoke(t146303, NM(2), SITE(98881), t146304, uint32_t(2)); }); });
{ double e_66524 = 0.0;
for (; (e_66524 < 2.0); (e_66524 = (e_66524 + 1.0))) {
(void)({ const Value t146308 = L3_66515; ({ const Value t146309[] = {({ const Value t146310[] = {Value(({ double t146312 = ({ double t146311 = (num(s2_66513) * 5.0); (t146311 + (i_66519 * 3.0)); }); (t146312 + e_66524); })), Value((x_66522 + (0.16 * (num(f10766(({ double t146313 = (20.0 + (i_66519 * 2.0)); (t146313 + e_66524); }), s2_66513)) - 0.5)))), Value(((y_66523 + 0.06) + (0.12 * (num(f10766(({ double t146314 = (40.0 + (i_66519 * 2.0)); (t146314 + e_66524); }), s2_66513)) - 0.3)))), Value((0.2 + (0.07 * num(f10766((60.0 + i_66519), s2_66513))))), Value((0.1 + (0.05 * num(f10766((70.0 + i_66519), s2_66513))))), Value(11.0), Value(0.22)}; call(G.lobe_2117, undefined, t146310, uint32_t(7)); })}; invoke(t146308, NM(2), SITE(98882), t146309, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146315[] = {({ const Value t146316[] = {L3_66515, W8_66516}; call(G.many2_2115, undefined, t146316, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146315, uint32_t(2)); });
}
// aloe 69933
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146496[] = {Value(6.0), G.aloe_2135}; call(G.set5_2114, undefined, t146496, uint32_t(2)); });
}
// show 69955
Value w10816(const Call& c) { (void)c;     Value K_66665 = c[0]; Value a2_66666 = c[1]; Value f3_66667 = c[2]; 
if (less(a2_66666, Value(0.01), 0)) {
return undefined;
}
const Value t146507 = K_66665; needObject(t146507); Value c2_66668 = get(t146507, NM(128), SITE(98915)); Value o_66669 = get(c2_66668, NM(45), SITE(98916));
(void)({ const double t146508 = (num(o_66669) * num(a2_66666)); set(c2_66668, NM(45), Value(t146508), SITE(98917)); t146508; });
(void)call(f3_66667, undefined, nullptr, uint32_t(0));
(void)({ const Value t146509 = o_66669; set(c2_66668, NM(45), t146509, SITE(98918)); t146509; });
return undefined;
}
// elephants 70285
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value K_66815 = c[0]; Value q2_66816 = c[1]; Value T4_66817 = c[2]; 
Value n3_66818 = ({ const Value t146704[] = {T4_66817, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146704, uint32_t(4)); }); Value l_66819 = ({ const Value t146705 = global(NM(154), SITE(99018)); ({ const Value t146706[] = {made(SHAPE(11), {n3_66818}), Value(function(w10845, "", 2, {}, 2))}; invoke(t146705, NM(100), SITE(99019), t146706, uint32_t(2)); }); });
if (less(({ const Value t146707 = T4_66817; ({ const Value t146708[] = {Value(3.0)}; invoke(t146707, NM(126), SITE(99020), t146708, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2609(K_66815, q2_66816, T4_66817, l_66819, n3_66818, 6.2, 1.2, 130.0, made(SHAPE(1709), {Value(function(w10846, "each", 1, {K_66815, l_66819, T4_66817}, 2))}));
} else {
(void)({ double t146709 = (6.0 * num(n3_66818)); f2607(K_66815, q2_66816, T4_66817, l_66819, n3_66818, t146709, made(SHAPE(1710), {Value(1.6), Value(0.0), Value(function(w10847, "each", 1, {K_66815}, 2))})); });
}
if (less(({ const Value t146710 = T4_66817; ({ const Value t146711[] = {Value(5.0)}; invoke(t146710, NM(126), SITE(99021), t146711, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66824 = 0.0;
for (; (j_66824 < 3.0); (j_66824 = (j_66824 + 1.0))) {
(void)({ const Value t146713 = K_66815; ({ const Value t146714[] = {TX(871), Value(({ double t146715 = (num(get(q2_66816, NM(77), SITE(99022))) - 8.0); (t146715 + (j_66824 * 1.4)); })), Value((num(get(q2_66816, NM(108), SITE(99023))) - 2.0)), made(SHAPE(1711), {Value(1.0), Value(0.7)})}; invoke(t146713, NM(944), SITE(99024), t146714, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 70924
Value w10945(const Call& c) { (void)c;   const double k_67312 = num(c.fn->held_()[0]);  Value q2_67318 = c[0]; 
return (({ double t148042 = std::fabs((num(element(q2_67318, 0.0)) - k_67312)); (t148042 < (num(element(q2_67318, 2.0)) * 0.5)); }) ? ({ Value t148041 = element(q2_67318, 1.0); add(t148041, Value(({ double t148040 = ((num(element(q2_67318, 2.0)) * 0.8) * 0.9); (t148040 * std::sqrt((1.0 - Jpow(({ double t148039 = (num(element(q2_67318, 0.0)) - k_67312); (t148039 / num(element(q2_67318, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// X 70961
double f10952(double e_67355, double n3_67347, Value T4_67346) { 
return (((e_67355 - ((n3_67347 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148149 = T4_67346; ({ const Value t148150[] = {Value((20.0 + e_67355))}; invoke(t148149, NM(126), SITE(99932), t148150, uint32_t(1)); }); }))));
}
// function 72496
Value w11103(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68030 = c.fn->held_()[0]; const Value P14_68031 = c.fn->held_()[1]; const Value mat5_68032 = c.fn->held_()[2];   
{ double e_68034 = 0.0;
for (; (e_68034 < 5.0); (e_68034 = (e_68034 + 1.0))) {
{
double x_68035 = ((-1.7) + (e_68034 * 0.82)); Value q2_68036 = ({ Value t150319 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150319, Jmod(double(i32(num(({ double t150318 = e_68034; add(Value(t150318), get(S37_68030, NM(110), SITE(101388))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150320 = P14_68031; ({ const Value t150321[] = {Value(x_68035), Value(1.68), Value(0.32), ({ const Value t150322[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68032, undefined, t150322, uint32_t(1)); })}; invoke(t150320, NM(231), SITE(101389), t150321, uint32_t(4)); }); });
(void)({ const Value t150323 = P14_68031; ({ const Value t150324[] = {Value(x_68035), Value(1.68), Value(0.2), ({ const Value t150325[] = {q2_68036}; call(mat5_68032, undefined, t150325, uint32_t(1)); }), Value(false)}; invoke(t150323, NM(231), SITE(101390), t150324, uint32_t(5)); }); });
(void)({ const Value t150326 = P14_68031; ({ const Value t150327[] = {Value(x_68035), Value(1.68), Value(0.09), ({ const Value t150328[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68032, undefined, t150328, uint32_t(1)); }), Value(false)}; invoke(t150326, NM(231), SITE(101391), t150327, uint32_t(5)); }); });
}
} }
(void)({ const Value t150329[] = {S37_68030, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2206, undefined, t150329, uint32_t(4)); });
{ double e_68037 = 0.0;
for (; (e_68037 < 6.0); (e_68037 = (e_68037 + 1.0))) {
{
double x_68038 = ((-1.6) + (e_68037 * 0.62)); double k_68039 = Jmod(num(({ double t150331 = e_68037; add(Value(t150331), get(S37_68030, NM(110), SITE(101392))); })), 3.0);
if ((k_68039 == 0.0)) { (void)({ const Value t150332 = P14_68031; ({ const Value t150333[] = {listed({listed({Value((x_68038 - 0.14)), Value(0.7)}), listed({Value((x_68038 - 0.1)), Value(1.16)}), listed({Value((x_68038 + 0.1)), Value(1.16)}), listed({Value((x_68038 + 0.14)), Value(0.7)})}), ({ const Value t150334[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68032, undefined, t150334, uint32_t(1)); })}; invoke(t150332, NM(245), SITE(101393), t150333, uint32_t(2)); }); });
 } else { if ((k_68039 == 1.0)) { (void)({ const Value t150335 = P14_68031; ({ const Value t150336[] = {listed({listed({listed({Value((x_68038 - 0.14)), Value(0.7)}), listed({Value((x_68038 - 0.12)), Value(0.94)}), listed({Value((x_68038 + 0.1)), Value(0.96)}), listed({Value((x_68038 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68038 + 0.08)), Value(0.95)}), listed({Value((x_68038 + 0.16)), Value(1.24)})})}), ({ const Value t150337[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68032, undefined, t150337, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68030, NM(235), SITE(101394))))))}; invoke(t150335, NM(246), SITE(101395), t150336, uint32_t(3)); }); });
 } else { (void)f2674(S37_68030, x_68038, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2674(S37_68030, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2674(S37_68030, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// banana 73074
Value w11175(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151032[] = {Value(6.0), ({ const Value t151033[] = {G.banana2_2256}; call(G.mid3_2263, undefined, t151033, uint32_t(1)); })}; call(G.set6_2246, undefined, t151032, uint32_t(2)); });
}
// stilts 73912
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68543 = c[0]; Value i_68544 = c[1]; Value T4_68545 = c[2]; 
const Value t151482 = T4_68545; needObject(t151482); Value r_68546 = get(t151482, NM(126), SITE(102052)); Value P14_68547 = ({ const Value t151483[] = {K_68543, get(T4_68545, NM(83), SITE(102053)), add(get(T4_68545, NM(8), SITE(102054)), Value(1.0)), get(T4_68545, NM(235), SITE(102055)), get(T4_68545, NM(48), SITE(102056))}; call(G.pen5_2238, undefined, t151483, uint32_t(5)); }); double n3_68548 = (2.0 + double(i32((num(({ const Value t151484[] = {Value(1.0)}; call(r_68546, undefined, t151484, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151485 = 0.9; set(get(K_68543, NM(128), SITE(102057)), NM(162), Value(t151485), SITE(102058)); t151485; });
double a2_68549 = ((-n3_68548) * 6.0);
(void)({ const Value t151486[] = {K_68543, P14_68547, Value((a2_68549 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151487[] = {Value(3.0)}; call(r_68546, undefined, t151487, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68544, NM(106), SITE(102059)))) & i32(3.0)))), ({ const Value t151488 = T4_68545; ({ const Value t151489[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151488, NM(240), SITE(102060), t151489, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151486, uint32_t(6)); });
{ double j_68552 = 0.0;
for (; (j_68552 < n3_68548); (j_68552 = (j_68552 + 1.0))) {
{
double w_68553 = (6.0 + (2.4 * num(({ const Value t151491[] = {Value((10.0 + j_68552))}; call(r_68546, undefined, t151491, uint32_t(1)); }))));
(void)({ double t151493 = a2_68549; double t151494 = (1.8 + (0.7 * num(({ const Value t151492[] = {Value((14.0 + j_68552))}; call(r_68546, undefined, t151492, uint32_t(1)); })))); double t151495 = (30.0 + (j_68552 * 20.0)); f2765(K_68543, P14_68547, t151493, w_68553, t151494, r_68546, t151495, get(T4_68545, NM(240), SITE(102061)), undefined); });
if ((j_68552 == 1.0)) {
(void)({ const Value t151496[] = {K_68543, P14_68547, Value(((a2_68549 + w_68553) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151497[] = {Value(4.0)}; call(r_68546, undefined, t151497, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68544, NM(106), SITE(102062)))) & i32(1.0)))), ({ const Value t151498 = T4_68545; ({ const Value t151499[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151498, NM(240), SITE(102063), t151499, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151496, uint32_t(6)); });
}
(void)(a2_68549 = ({ double t151501 = a2_68549; (t151501 + ((w_68553 + 3.0) + (3.0 * num(({ const Value t151500[] = {Value((18.0 + j_68552))}; call(r_68546, undefined, t151500, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68545, NM(235), SITE(102064)), Value(2.4), 1)) {
{
{ double e_68554 = 0.0;
for (; (e_68554 < 3.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t151503 = P14_68547; ({ const Value t151504[] = {listed({listed({Value(((((-n3_68548) * 6.0) + 1.0) + (e_68554 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68548) * 6.0) + 0.5) + (e_68554 * 0.9))), Value(0.5), Value(((((-n3_68548) * 6.0) + 1.1) + (e_68554 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68548) * 6.0) + 1.5) + (e_68554 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68548) * 6.0) + 2.0) + (e_68554 * 0.9))), Value(0.5), Value(((((-n3_68548) * 6.0) + 1.5) + (e_68554 * 0.9))), Value(0.0)})}), ({ const Value t151505 = T4_68545; ({ const Value t151506[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151505, NM(240), SITE(102065), t151506, uint32_t(1)); }); })}; invoke(t151503, NM(481), SITE(102066), t151504, uint32_t(2)); }); });
} }
(void)({ const Value t151507[] = {K_68543, P14_68547, Value(a2_68549), Value((a2_68549 + 5.0)), Value(1.9), get(i_68544, NM(106), SITE(102067)), get(T4_68545, NM(240), SITE(102068))}; call(G.washing_2284, undefined, t151507, uint32_t(7)); });
if (less(get(get(K_68543, NM(120), SITE(102069)), NM(103), SITE(102070)), Value(0.4), 0)) {
(void)({ const Value t151508[] = {K_68543, Value(((num(get(i_68544, NM(77), SITE(102071))) - (n3_68548 * 6.0)) - 1.5)), Value((num(get(i_68544, NM(108), SITE(102072))) - 1.0)), Value(Jmod(num(get(i_68544, NM(106), SITE(102073))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2282, undefined, t151508, uint32_t(5)); });
}
}
}
if (less(get(get(K_68543, NM(171), SITE(102074)), NM(203), SITE(102075)), Value(0.01), 1)) {
(void)({ const Value t151509[] = {K_68543, P14_68547, listed({listed({Value((((-n3_68548) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68549 - 6.0)), Value(2.6)})}), G.KEROSENE_2275, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151509, uint32_t(6)); });
}
const Value t151510 = K_68543; needObject(t151510); Value c2_68550 = get(t151510, NM(128), SITE(102076)); Value time_68551 = get(t151510, NM(123), SITE(102077));
if (less(({ const Value t151511[] = {Value(6.0)}; call(r_68546, undefined, t151511, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68555 = 0.0;
for (; (e_68555 < 5.0); (e_68555 = (e_68555 + 1.0))) {
{
Value u_68556 = f58(time_68551, 0.07, e_68555, Value(5.0), undefined);
(void)({ const Value t151517 = ({ const Value t151513 = K_68543; ({ const Value t151514[] = {({ const Value t151515 = K_68543; ({ const Value t151516[] = {get(get(K_68543, NM(171), SITE(102078)), NM(274), SITE(102079)), get(get(K_68543, NM(171), SITE(102080)), NM(48), SITE(102081)), Value(0.3)}; invoke(t151515, NM(234), SITE(102082), t151516, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68556))))}; invoke(t151513, NM(233), SITE(102083), t151514, uint32_t(2)); }); }); set(c2_68550, NM(25), t151517, SITE(102084)); t151517; });
(void)({ const Value t151518 = c2_68550; invoke(t151518, NM(159), SITE(102085), nullptr, uint32_t(0)); });
(void)({ const Value t151519 = c2_68550; ({ const Value t151520[] = {({ const Value t151521 = P14_68547; ({ const Value t151522[] = {Value(((((-n3_68548) * 6.0) + 5.0) + (num(u_68556) * 5.0)))}; invoke(t151521, NM(83), SITE(102086), t151522, uint32_t(1)); }); }), ({ const Value t151523 = P14_68547; ({ const Value t151524[] = {Value((5.6 + (num(u_68556) * 7.0)))}; invoke(t151523, NM(241), SITE(102087), t151524, uint32_t(1)); }); }), Value(({ double t151525 = (0.4 + (num(u_68556) * 1.7)); (t151525 * num(get(T4_68545, NM(235), SITE(102088)))); })), Value(0.0), Value(G.TAU39_2227)}; invoke(t151519, NM(175), SITE(102089), t151520, uint32_t(5)); }); });
(void)({ const Value t151526 = c2_68550; invoke(t151526, NM(161), SITE(102090), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 74101
Value w11217(const Call& c) { (void)c;   const Value q2_68671 = c.fn->held_()[0]; Box* j_68668 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68672 = c[0]; Value e_68673 = c[1]; 
return ({ const Value t151966[] = {add(s2_68672, Value((num(j_68668->v) * 7.0))), e_68673}; call(q2_68671, undefined, t151966, uint32_t(2)); });
}
// squid 74272
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68800 = c[0]; Value i_68801 = c[1]; Value T4_68802 = c[2]; 
const Value t152363 = K_68800; needObject(t152363); Value c2_68803 = get(t152363, NM(128), SITE(102624)); Value css12_68804 = get(t152363, NM(233), SITE(102625)); Value L3_68805 = get(t152363, NM(171), SITE(102626)); const Value t152364 = T4_68802; needObject(t152364); Value r_68806 = get(t152364, NM(126), SITE(102627)); Value y_68807 = ({ const Value t152365 = K_68800; ({ const Value t152366[] = {Value(0.0), get(i_68801, NM(108), SITE(102628))}; invoke(t152365, NM(297), SITE(102629), t152366, uint32_t(2)); }); }); double n3_68808 = 6.0;
{ double j_68809 = 0.0;
for (; (j_68809 < n3_68808); (j_68809 = (j_68809 + 1.0))) {
{
Value x_68810 = ({ Value t152371 = get(T4_68802, NM(83), SITE(102630)); add(t152371, Value(({ double t152370 = ({ double t152369 = ((j_68809 - (n3_68808 / 2.0)) * 240.0); (t152369 + (160.0 * num(({ const Value t152368[] = {Value(j_68809)}; call(r_68806, undefined, t152368, uint32_t(1)); })))); }); (t152370 * num(get(T4_68802, NM(235), SITE(102631)))); }))); });
if (less(get(L3_68805, NM(203), SITE(102632)), Value(0.9), 0)) {
{
(void)({ const Value t152374 = ({ const Value t152372 = T4_68802; ({ const Value t152373[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152372, NM(240), SITE(102633), t152373, uint32_t(1)); }); }); set(c2_68803, NM(25), t152374, SITE(102634)); t152374; });
(void)({ const Value t152375 = c2_68803; ({ const Value t152376[] = {Value((num(x_68810) - 2.4)), Value((num(y_68807) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152375, NM(44), SITE(102635), t152376, uint32_t(4)); }); });
(void)({ const Value t152377 = c2_68803; ({ const Value t152378[] = {Value((num(x_68810) - 1.0)), Value((num(y_68807) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152377, NM(44), SITE(102636), t152378, uint32_t(4)); }); });
}
}
if (less(get(L3_68805, NM(203), SITE(102637)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152379[] = {K_68800, x_68810, Value((num(y_68807) - 2.0)), Value(30.0), (less(({ const Value t152380[] = {Value((10.0 + j_68809))}; call(r_68806, undefined, t152380, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68805, NM(203), SITE(102638)))))}; call(G.glow2_2239, undefined, t152379, uint32_t(6)); });
(void)({ const Value t152382 = ({ const Value t152381[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68805, NM(203), SITE(102639))}; call(css12_68804, undefined, t152381, uint32_t(2)); }); set(c2_68803, NM(25), t152382, SITE(102640)); t152382; });
(void)({ const Value t152383 = c2_68803; ({ const Value t152384[] = {Value((num(x_68810) - 1.8)), Value((num(y_68807) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152383, NM(44), SITE(102641), t152384, uint32_t(4)); }); });
(void)({ const Value t152386 = ({ const Value t152385[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68805, NM(203), SITE(102642)))))}; call(css12_68804, undefined, t152385, uint32_t(2)); }); set(c2_68803, NM(25), t152386, SITE(102643)); t152386; });
(void)({ const Value t152387 = c2_68803; ({ const Value t152388[] = {Value((num(x_68810) - 0.8)), add(y_68807, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152387, NM(44), SITE(102644), t152388, uint32_t(4)); }); });
}
} }
return undefined;
}
// shade 75297
Value w11299(const Call& c) { (void)c;      
return undefined;
}
// monkeybridge 76745
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70044 = c[0]; Value i_70045 = c[1]; Value T4_70046 = c[2]; 
const Value t156027 = T4_70046; needObject(t156027); Value r_70047 = get(t156027, NM(126), SITE(104944)); Value y_70048 = add(({ const Value t156028 = K_70044; ({ const Value t156029[] = {Value(3.0), get(i_70045, NM(108), SITE(104945))}; invoke(t156028, NM(297), SITE(104946), t156029, uint32_t(2)); }); }), Value(1.0)); Value P14_70049 = ({ const Value t156030[] = {K_70044, get(T4_70046, NM(83), SITE(104947)), y_70048, get(T4_70046, NM(235), SITE(104948)), get(T4_70046, NM(48), SITE(104949))}; call(G.pen5_2238, undefined, t156030, uint32_t(5)); }); const Value t156031 = K_70044; needObject(t156031); Value c2_70050 = get(t156031, NM(128), SITE(104950));
(void)({ const double t156032 = 0.9; set(c2_70050, NM(162), Value(t156032), SITE(104951)); t156032; });

for (Walk t156033(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156033.next();) { Value a2_70061 = t156033.now();
(void)f11385(add(a2_70061, Value((2.0 * num(({ const Value t156034[] = {Value(double(i32(std::fabs(num(a2_70061))) | i32(0.0)))}; call(r_70047, undefined, t156034, uint32_t(1)); }))))), i_70045, P14_70049, T4_70046);
}
for (Walk t156035(listed({Value((-12.4)), Value(12.2)})); t156035.next();) { Value a2_70062 = t156035.now();
(void)f11385(a2_70062, i_70045, P14_70049, T4_70046);
}
Value wood4_70052 = ({ const Value t156036 = T4_70046; ({ const Value t156037[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156036, NM(240), SITE(104952), t156037, uint32_t(1)); }); }); Value l_70053 = Value(array());
{ double e_70063 = 0.0;
for (; (e_70063 <= 10.0); (e_70063 = (e_70063 + 1.0))) {
(void)({ const Value t156039 = l_70053; ({ const Value t156040[] = {listed({Value(((-11.0) + (e_70063 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70063 / 10.0) * M_PI)))))})}; invoke(t156039, NM(2), SITE(104953), t156040, uint32_t(1)); }); });
} }
(void)({ const Value t156041 = P14_70049; ({ const Value t156042[] = {listed({l_70053}), wood4_70052, Value(Jmax(1.3, (0.22 * num(get(T4_70046, NM(235), SITE(104954))))))}; invoke(t156041, NM(246), SITE(104955), t156042, uint32_t(3)); }); });
(void)({ const Value t156043 = P14_70049; ({ const Value t156044[] = {({ Arr* t156045 = array(2); t156045->push(({ const Value t156046 = l_70053; ({ const Value t156047[] = {Value(function(w11387, "", 1, {}, 2))}; invoke(t156046, NM(16), SITE(104956), t156047, uint32_t(1)); }); })); spread(t156045, ({ const Value t156048 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156049[] = {Value(function(w11388, "", 1, {l_70053}, 2))}; invoke(t156048, NM(472), SITE(104957), t156049, uint32_t(1)); }); })); Value{t156045}; }), wood4_70052, Value(Jmax(1.0, (0.1 * num(get(T4_70046, NM(235), SITE(104958))))))}; invoke(t156043, NM(246), SITE(104959), t156044, uint32_t(3)); }); });
if ((less(get(get(K_70044, NM(171), SITE(104960)), NM(203), SITE(104961)), Value(0.75), 0) && less(get(T4_70046, NM(235), SITE(104962)), Value(1.6), 1))) {
{
double u_70067 = (0.5 + (0.42 * std::sin((num(get(K_70044, NM(123), SITE(104963))) * 0.12)))); double a2_70068 = ((-11.0) + (22.0 * u_70067)); double b_70069 = (1.4 + (2.0 * std::sin((u_70067 * M_PI)))); Value Q2_70070 = ({ const Value t156050[] = {K_70044, ({ const Value t156051 = P14_70049; ({ const Value t156052[] = {Value(a2_70068)}; invoke(t156051, NM(83), SITE(104964), t156052, uint32_t(1)); }); }), ({ const Value t156053 = P14_70049; ({ const Value t156054[] = {Value(b_70069)}; invoke(t156053, NM(241), SITE(104965), t156054, uint32_t(1)); }); }), get(T4_70046, NM(235), SITE(104966)), get(T4_70046, NM(48), SITE(104967)), Value(((std::cos((num(get(K_70044, NM(123), SITE(104968))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156050, uint32_t(6)); }); double s2_70071 = (std::sin((num(get(K_70044, NM(123), SITE(104969))) * 3.0)) * 0.2);
(void)({ const Value t156055 = Q2_70070; ({ const Value t156056[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70071), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70071)), Value(0.0)})})}), ({ const Value t156057 = T4_70046; ({ const Value t156058[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156057, NM(240), SITE(104970), t156058, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70046, NM(235), SITE(104971))))))}; invoke(t156055, NM(246), SITE(104972), t156056, uint32_t(3)); }); });
(void)({ const Value t156059 = Q2_70070; ({ const Value t156060[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156061 = T4_70046; ({ const Value t156062[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156061, NM(240), SITE(104973), t156062, uint32_t(1)); }); })}; invoke(t156059, NM(245), SITE(104974), t156060, uint32_t(2)); }); });
(void)({ const Value t156063[] = {K_70044, ({ const Value t156064 = Q2_70070; ({ const Value t156065[] = {Value(0.0)}; invoke(t156064, NM(83), SITE(104975), t156065, uint32_t(1)); }); }), ({ const Value t156066 = Q2_70070; ({ const Value t156067[] = {Value(0.0)}; invoke(t156066, NM(241), SITE(104976), t156067, uint32_t(1)); }); }), get(T4_70046, NM(235), SITE(104977)), Value(1.66), Value(0.27), get(i_70045, NM(108), SITE(104978))}; call(G.cone4_2279, undefined, t156063, uint32_t(7)); });
}
}
(void)({ const Value t156068[] = {K_70044, P14_70049, Value((2.0 + (3.0 * std::sin((num(get(K_70044, NM(123), SITE(104979))) * 0.06))))), Value(5.0), ({ const Value t156069 = T4_70046; ({ const Value t156070[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156069, NM(240), SITE(104980), t156070, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t156068, uint32_t(5)); });
if (less(get(get(K_70044, NM(171), SITE(104981)), NM(203), SITE(104982)), Value(0.01), 1)) {
(void)({ const Value t156071[] = {K_70044, P14_70049, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2275, Value(0.8), Value(2.4)}; call(G.lampRow_2289, undefined, t156071, uint32_t(6)); });
}
return undefined;
}
// tukrank 77062
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_70273 = c[0]; Value q2_70274 = c[1]; Value T4_70275 = c[2]; 
double n3_70276 = (3.0 + double(i32((num(({ const Value t156690 = T4_70275; ({ const Value t156691[] = {Value(1.0)}; invoke(t156690, NM(126), SITE(105390), t156691, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70277 = 0.0;
for (; (e_70277 < n3_70276); (e_70277 = (e_70277 + 1.0))) {
(void)({ const Value t156693 = K_70273; ({ const Value t156694[] = {made(SHAPE(476), {TX(1996), ({ Value t156695 = get(q2_70274, NM(110), SITE(105391)); add(t156695, Value(e_70277)); }), ({ Value t156696 = get(q2_70274, NM(77), SITE(105392)); add(t156696, Value(((e_70277 - (n3_70276 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156698 = listed({TX(8032), TX(8044), TX(8045), TX(8043), TX(8092)}); element(t156698, Jmod(double(i32(num(({ Value t156697 = get(q2_70274, NM(110), SITE(105393)); add(t156697, Value(e_70277)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70274, NM(108), SITE(105394)), ({ const Value t156699[] = {K_70273, q2_70274}; call(G.verge3_2335, undefined, t156699, uint32_t(2)); })}; invoke(t156693, NM(1473), SITE(105395), t156694, uint32_t(3)); }); });
} }
(void)({ const Value t156700 = K_70273; ({ const Value t156701[] = {Value(((num(get(q2_70274, NM(77), SITE(105396))) - (n3_70276 * 2.4)) - 1.0)), get(q2_70274, NM(108), SITE(105397)), ({ Obj* t156702 = object(4); copyInto(t156702, ({ const Value t156703 = K_70273; ({ const Value t156704[] = {get(q2_70274, NM(110), SITE(105398))}; invoke(t156703, NM(353), SITE(105399), t156704, uint32_t(1)); }); })); t156702->put(NM(113), TX(866)); t156702->put(NM(538), TX(1044)); t156702->put(NM(114), Value(1.0)); Value{t156702}; })}; invoke(t156700, NM(125), SITE(105400), t156701, uint32_t(3)); }); });
(void)({ const Value t156705 = K_70273; ({ const Value t156706[] = {Value(((num(get(q2_70274, NM(77), SITE(105401))) - (n3_70276 * 2.4)) - 2.6)), get(q2_70274, NM(108), SITE(105402)), ({ Obj* t156707 = object(3); copyInto(t156707, ({ const Value t156708 = K_70273; ({ const Value t156709[] = {add(get(q2_70274, NM(110), SITE(105403)), Value(1.0))}; invoke(t156708, NM(353), SITE(105404), t156709, uint32_t(1)); }); })); t156707->put(NM(113), TX(59)); t156707->put(NM(114), Value(1.0)); Value{t156707}; })}; invoke(t156705, NM(125), SITE(105405), t156706, uint32_t(3)); }); });
return undefined;
}
// lakes 77218
Value w11430(const Call& c) { (void)c;     Value sd_70388 = c[0]; Value X_70389 = c[1]; 
double G16_70390 = 8600.0; double i_70391 = std::floor((num(X_70389) / G16_70390));
return ({ const Value t156904 = ({ const Value t156902 = listed({Value((i_70391 - 1.0)), Value(i_70391), Value((i_70391 + 1.0))}); ({ const Value t156903[] = {Value(function(w11431, "", 1, {sd_70388}, 2))}; invoke(t156902, NM(52), SITE(105526), t156903, uint32_t(1)); }); }); ({ const Value t156905[] = {Value(function(w11432, "", 1, {sd_70388, Value(G16_70390)}, 2))}; invoke(t156904, NM(16), SITE(105527), t156905, uint32_t(1)); }); });
}
// lot 77546
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70448 = c[0]; Value i_70449 = c[1]; 
Value own8_70451 = f11439(i_70449, raw_70448);
if (!truthy(double(i32(num(i_70449)) & i32(1.0)))) {
return ({ const Value t156974[] = {i_70449}; call(raw_70448, undefined, t156974, uint32_t(1)); });
}
Value by3_70452 = listed({f11439(Value((num(i_70449) - 1.0)), raw_70448), f11439(add(i_70449, Value(1.0)), raw_70448)});
Value k_70453 = own8_70451;
while (truthy(({ const Value t156975 = by3_70452; ({ const Value t156976[] = {k_70453}; invoke(t156975, NM(277), SITE(105533), t156976, uint32_t(1)); }); }))) {
(void)(k_70453 = Value(Jmod(num(add(k_70453, Value(1.0))), 6.0)));
}
return (equal(k_70453, own8_70451) ? ({ const Value t156977[] = {i_70449}; call(raw_70448, undefined, t156977, uint32_t(1)); }) : Value((num(({ Value t156978 = G.LOTS2_2368; element(t156978, k_70453); })) - 0.03)));
}
// function 78341
Value w11507(const Call& c) { (void)c;   const Value K_70937 = c.fn->held_()[0]; const Value i_70938 = c.fn->held_()[1]; const Value P14_70940 = c.fn->held_()[2];   
(void)({ const Value t158636 = K_70937; ({ const Value t158637[] = {TX(977), ({ Value t158638 = get(i_70938, NM(77), SITE(106483)); add(t158638, Value((num(get(P14_70940, NM(114), SITE(106484))) * 13.0))); }), Value((num(get(i_70938, NM(108), SITE(106485))) - 0.5)), made(SHAPE(1790), {Value(1.0), get(K_70937, NM(123), SITE(106486)), TX(8085), Value(0.86)})}; invoke(t158636, NM(944), SITE(106487), t158637, uint32_t(4)); }); });
(void)({ const Value t158639 = K_70937; ({ const Value t158640[] = {TX(977), ({ Value t158641 = get(i_70938, NM(77), SITE(106488)); add(t158641, Value((num(get(P14_70940, NM(114), SITE(106489))) * 16.6))); }), Value((num(get(i_70938, NM(108), SITE(106490))) - 0.5)), made(SHAPE(1791), {Value((-1.0)), add(get(K_70937, NM(123), SITE(106491)), Value(2.0)), TX(6613), Value(0.86), Value(0.7)})}; invoke(t158639, NM(944), SITE(106492), t158640, uint32_t(4)); }); });
(void)({ double t158643 = ({ Value t158642 = get(i_70938, NM(77), SITE(106493)); (num(t158642) - (num(get(P14_70940, NM(114), SITE(106494))) * 4.0)); }); double t158644 = (num(get(i_70938, NM(108), SITE(106495))) - 1.0); Value t158645 = get(i_70938, NM(106), SITE(106496)); f2882(K_70937, Value(t158643), Value(t158644), t158645, get(P14_70940, NM(114), SITE(106497)), undefined); });
(void)({ double t158647 = ({ Value t158646 = get(i_70938, NM(77), SITE(106498)); (num(t158646) - (num(get(P14_70940, NM(114), SITE(106499))) * 5.4)); }); double t158648 = (num(get(i_70938, NM(108), SITE(106500))) - 1.0); Value t158649 = add(get(i_70938, NM(106), SITE(106501)), Value(1.0)); f2882(K_70937, Value(t158647), Value(t158648), t158649, Value((-num(get(P14_70940, NM(114), SITE(106502))))), undefined); });
return undefined;
}
// hot2 78639
Value w11548(const Call& c) { (void)c;     Value e_71178 = c[0]; 
return Value(((less(get(e_71178, NM(203), SITE(106893)), Value(0.3), 0) && less(get(e_71178, NM(323), SITE(106894)), Value(22.0), 1)) && less(get(get(e_71178, NM(120), SITE(106895)), NM(488), SITE(106896)), Value(0.2), 0)));
}
// hills2 78676
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value X_71236 = c[0]; Value z_71237 = c[1]; Value base10_71238 = c[2]; Value k_71239 = c[3]; Value sd_71240 = c[4]; 
Value n3_71241 = ({ const Value t159270[] = {sd_71240, k_71239, X_71236, z_71237}; call(G.roll2_2390, undefined, t159270, uint32_t(4)); }); double off3_71242 = Jmax(0.0, (num(z_71237) - 45.0));
return Value((num(({ Value t159277 = ({ Value t159274 = add(base10_71238, Value(((num(({ const Value t159271[] = {Value(off3_71242), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t159271, uint32_t(3)); })) * 7.0) * num(n3_71241)))); add(t159274, Value(({ Value t159273 = ({ const Value t159272[] = {z_71237, Value(120.0), Value(1800.0)}; call(G.ease_223, undefined, t159272, uint32_t(3)); }); (num(t159273) * (16.0 + (74.0 * num(add(n3_71241, Value(0.2)))))); }))); }); add(t159277, Value(({ Value t159276 = ({ const Value t159275[] = {z_71237, Value(1500.0), Value(15000.0)}; call(G.ease_223, undefined, t159275, uint32_t(3)); }); (num(t159276) * (120.0 + (330.0 * num(n3_71241)))); }))); })) - 1.2));
}
// soft4 81479
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71854 = c[0]; 
return ({ const Value t160472 = global(NM(50), SITE(107544)); ({ const Value t160473[] = {({ const Value t160474[] = {Value(5.0), f3_71854}; call(G.set6_2246, undefined, t160474, uint32_t(2)); }), made(SHAPE(857), {Value(true)})}; invoke(t160472, NM(427), SITE(107545), t160473, uint32_t(2)); }); });
}
// function 83825
Value w11950(const Call& c) { (void)c;   const Value k_73172 = c.fn->held_()[0];  Value q2_73173 = c[0]; 
return Value((truthy(element(q2_73173, k_73172)) ? 1.0 : 0.0));
}
// oakgate 84889
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_73537 = c[0]; Value i_73538 = c[1]; Value T4_73539 = c[2]; 
Value P14_73540 = ({ const Value t165610[] = {K_73537, T4_73539}; call(G.P04_2540, undefined, t165610, uint32_t(2)); }); Value mat5_73541 = get(T4_73539, NM(240), SITE(110598)); Value br_73542 = ({ const Value t165611[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73541, undefined, t165611, uint32_t(1)); }); Value w_73543 = ({ const Value t165612[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73541, undefined, t165612, uint32_t(1)); });
for (Walk t165613(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165613.next();) { const Value t165614 = listOf(t165613.now()); Value x_73544 = element(t165614, 0.0); Value z_73545 = element(t165614, 1.0); Value h4_73546 = element(t165614, 2.0);
{
Value zz_73547 = add(get(i_73538, NM(108), SITE(110599)), z_73545); Value Q2_73548 = ({ const Value t165615[] = {K_73537, ({ const Value t165616 = K_73537; ({ const Value t165617[] = {add(get(i_73538, NM(77), SITE(110600)), x_73544), zz_73547}; invoke(t165616, NM(296), SITE(110601), t165617, uint32_t(2)); }); }), add(({ const Value t165618 = K_73537; ({ const Value t165619[] = {({ const Value t165620 = get(K_73537, NM(78), SITE(110602)); ({ const Value t165621[] = {add(get(i_73538, NM(77), SITE(110603)), x_73544), zz_73547}; invoke(t165620, NM(53), SITE(110604), t165621, uint32_t(2)); }); }), zz_73547}; invoke(t165618, NM(297), SITE(110605), t165619, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165622 = get(K_73537, NM(181), SITE(110606)); (num(t165622) / num(add(zz_73547, get(K_73537, NM(285), SITE(110607))))); })), get(T4_73539, NM(48), SITE(110608))}; call(G.pen5_2238, undefined, t165615, uint32_t(5)); });
(void)({ double t165632 = double(i32(num(({ Value t165623 = get(i_73538, NM(106), SITE(110609)); add(t165623, Value((num(x_73544) * 3.0))); }))) | i32(0.0)); f2910(K_73537, Q2_73548, Value(0.0), h4_73546, Value(t165632), ({ const Value t165624 = K_73537; ({ const Value t165625[] = {({ const Value t165626 = K_73537; ({ const Value t165627[] = {({ const Value t165628 = K_73537; ({ const Value t165629[] = {zz_73547, ({ const Value t165630 = get(K_73537, NM(171), SITE(110610)); ({ const Value t165631[] = {G.OAK_2537}; invoke(t165630, NM(267), SITE(110611), t165631, uint32_t(1)); }); })}; invoke(t165628, NM(284), SITE(110612), t165629, uint32_t(2)); }); }), get(get(K_73537, NM(171), SITE(110613)), NM(78), SITE(110614)), Value((0.3 * (1.0 - num(get(get(K_73537, NM(171), SITE(110615)), NM(263), SITE(110616))))))}; invoke(t165626, NM(234), SITE(110617), t165627, uint32_t(3)); }); })}; invoke(t165624, NM(233), SITE(110618), t165625, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165633 = P14_73540; ({ const Value t165634[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165635[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73541, undefined, t165635, uint32_t(1)); }), Value(false)}; invoke(t165633, NM(245), SITE(110619), t165634, uint32_t(3)); }); });
for (Walk t165636(listed({Value((-1.0)), Value(1.0)})); t165636.next();) { Value d_73549 = t165636.now();
{
(void)({ const Value t165637 = P14_73540; ({ const Value t165638[] = {listed({listed({Value((num(d_73549) * 4.6)), Value(0.0)}), listed({Value((num(d_73549) * 4.6)), Value(1.8)}), listed({Value((num(d_73549) * 9.0)), Value(1.7), Value((num(d_73549) * 13.0)), Value(1.0)}), listed({Value((num(d_73549) * 13.0)), Value(0.0)})}), br_73542}; invoke(t165637, NM(481), SITE(110620), t165638, uint32_t(2)); }); });
(void)({ const Value t165639 = P14_73540; ({ const Value t165640[] = {Value(((num(d_73549) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73542}; invoke(t165639, NM(82), SITE(110621), t165640, uint32_t(5)); }); });
(void)({ const Value t165641 = P14_73540; ({ const Value t165642[] = {Value(((num(d_73549) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73543}; invoke(t165641, NM(82), SITE(110622), t165642, uint32_t(5)); }); });
(void)({ const Value t165643 = P14_73540; ({ const Value t165644[] = {Value((num(d_73549) * 5.0)), Value(4.0), Value(0.42), w_73543}; invoke(t165643, NM(231), SITE(110623), t165644, uint32_t(4)); }); });
(void)({ const Value t165645 = P14_73540; ({ const Value t165646[] = {({ Arr* t165647 = array(4); t165647->push(listed({listed({Value((num(d_73549) * 4.1)), Value(0.2)}), listed({Value((num(d_73549) * 4.1)), Value(2.6)})})); t165647->push(listed({listed({Value((num(d_73549) * 4.1)), Value(2.6)}), listed({Value((num(d_73549) * 1.2)), Value(3.0)})})); t165647->push(listed({listed({Value((num(d_73549) * 4.1)), Value(0.4)}), listed({Value((num(d_73549) * 1.2)), Value(0.4)})})); spread(t165647, ({ const Value t165648 = global(NM(154), SITE(110624)); ({ const Value t165649[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11998, "", 2, {d_73549}, 2))}; invoke(t165648, NM(100), SITE(110625), t165649, uint32_t(2)); }); })); Value{t165647}; }), ({ const Value t165650[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73541, undefined, t165650, uint32_t(1)); }), Value(1.1)}; invoke(t165645, NM(246), SITE(110626), t165646, uint32_t(3)); }); });
}
}
(void)({ const Value t165651 = P14_73540; ({ const Value t165652[] = {({ Value t165653 = listed({TX(8346), TX(8347), TX(8348), TX(8349)}); element(t165653, Jmod(num(get(i_73538, NM(106), SITE(110627))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73543}; invoke(t165651, NM(37), SITE(110628), t165652, uint32_t(5)); }); });
(void)({ const Value t165654[] = {K_73537, P14_73540, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165654, uint32_t(6)); });
return undefined;
}
// castnet 85636
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74102 = c[0]; Value q2_74103 = c[1]; Value T4_74104 = c[2]; 
Value f3_74105 = get(T4_74104, NM(161), SITE(111565)); double t_74106 = Jmod(num(({ double t167412 = (num(get(K_74102, NM(123), SITE(111566))) * 0.16); add(Value(t167412), ({ const Value t167410 = T4_74104; ({ const Value t167411[] = {Value(1.0)}; invoke(t167410, NM(126), SITE(111567), t167411, uint32_t(1)); }); })); })), 1.0); Value P14_74107 = ({ const Value t167413[] = {K_74102, T4_74104}; call(G.S0_2582, undefined, t167413, uint32_t(2)); }); double d_74108 = (less(({ const Value t167414 = T4_74104; ({ const Value t167415[] = {Value(2.0)}; invoke(t167414, NM(126), SITE(111568), t167415, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74110 = (less(get(q2_74103, NM(108), SITE(111569)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74111 = less(({ const Value t167416 = get(K_74102, NM(78), SITE(111570)); ({ const Value t167417[] = {add(get(q2_74103, NM(77), SITE(111571)), Value((5.0 * d_74108))), Value(far7_74110)}; invoke(t167416, NM(53), SITE(111572), t167417, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167418 = K_74102; ({ const Value t167419[] = {get(q2_74103, NM(77), SITE(111573)), get(q2_74103, NM(108), SITE(111574)), ({ Obj* t167420 = object(4); copyInto(t167420, ({ const Value t167421 = K_74102; ({ const Value t167422[] = {get(q2_74103, NM(110), SITE(111575))}; invoke(t167421, NM(353), SITE(111576), t167422, uint32_t(1)); }); })); t167420->put(NM(113), ((t_74106 < 0.2) ? TX(625) : ((t_74106 < 0.34) ? TX(959) : TX(61)))); t167420->put(NM(114), Value(d_74108)); t167420->put(NM(143), Value(1.0)); Value{t167420}; })}; invoke(t167418, NM(125), SITE(111577), t167419, uint32_t(3)); }); });
Value u_74112 = ({ const Value t167423[] = {Value(t_74106), Value(0.14), Value(0.34)}; call(G.ease_223, undefined, t167423, uint32_t(3)); });
if (((wet7_74111 && (t_74106 > 0.14)) && (t_74106 < 0.5))) {
{
Value zz_74114 = ({ const Value t167424[] = {get(q2_74103, NM(108), SITE(111578)), Value(far7_74110), u_74112}; call(G.mix3_221, undefined, t167424, uint32_t(3)); }); Value Q2_74115 = ({ const Value t167425[] = {K_74102, ({ const Value t167426 = K_74102; ({ const Value t167427[] = {get(q2_74103, NM(77), SITE(111579)), zz_74114}; invoke(t167426, NM(296), SITE(111580), t167427, uint32_t(2)); }); }), ({ const Value t167428[] = {get(T4_74104, NM(8), SITE(111581)), ({ const Value t167429 = K_74102; ({ const Value t167430[] = {Value(0.0), Value(far7_74110)}; invoke(t167429, NM(297), SITE(111582), t167430, uint32_t(2)); }); }), u_74112}; call(G.mix3_221, undefined, t167428, uint32_t(3)); }), Value(({ Value t167431 = get(K_74102, NM(181), SITE(111583)); (num(t167431) / num(add(zz_74114, get(K_74102, NM(285), SITE(111584))))); })), get(T4_74104, NM(239), SITE(111585))}; call(G.pen5_2238, undefined, t167425, uint32_t(5)); }); double r_74116 = (0.3 + (1.7 * num(u_74112))); double h4_74117 = (({ double t167432 = (1.6 * (1.0 - num(u_74112))); (t167432 + (2.4 * std::sin((M_PI * num(u_74112))))); }) + 0.1); double g_74118 = (1.0 - num(({ const Value t167433[] = {Value(t_74106), Value(0.4), Value(0.5)}; call(G.ease_223, undefined, t167433, uint32_t(3)); }))); double cx_74119 = (1.0 + (4.0 * num(u_74112))); Value l_74120 = ({ const Value t167434 = global(NM(154), SITE(111586)); ({ const Value t167435[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12081, "", 2, {Value(cx_74119), Value(r_74116), Value(h4_74117), Value(d_74108)}, 2))}; invoke(t167434, NM(100), SITE(111587), t167435, uint32_t(2)); }); });
(void)({ const Value t167436 = Q2_74115; ({ const Value t167437[] = {({ Arr* t167438 = array(2); t167438->push(l_74120); spread(t167438, ({ const Value t167439 = global(NM(154), SITE(111588)); ({ const Value t167440[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12082, "", 2, {Value(cx_74119), Value(h4_74117), Value(r_74116), Value(d_74108)}, 2))}; invoke(t167439, NM(100), SITE(111589), t167440, uint32_t(2)); }); })); Value{t167438}; }), ({ const Value t167441 = K_74102; ({ const Value t167442[] = {({ const Value t167443 = K_74102; ({ const Value t167444[] = {({ const Value t167445 = get(K_74102, NM(171), SITE(111590)); ({ const Value t167446[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167445, NM(267), SITE(111591), t167446, uint32_t(1)); }); }), get(get(K_74102, NM(171), SITE(111592)), NM(78), SITE(111593)), Value((0.2 * num(get(get(K_74102, NM(171), SITE(111594)), NM(203), SITE(111595)))))}; invoke(t167443, NM(234), SITE(111596), t167444, uint32_t(3)); }); }), Value((0.8 * g_74118))}; invoke(t167441, NM(233), SITE(111597), t167442, uint32_t(2)); }); }), Value(0.9)}; invoke(t167436, NM(246), SITE(111598), t167437, uint32_t(3)); }); });
}
}
(void)({ const Value t167447 = P14_74107; ({ const Value t167448[] = {listed({listed({Value(f12080((-1.3), d_74108)), Value(0.0)}), listed({Value(f12080((-1.38), d_74108)), Value(0.42)}), listed({Value(f12080((-0.9), d_74108)), Value(0.42)}), listed({Value(f12080((-0.98), d_74108)), Value(0.0)})}), ({ const Value t167449[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74105, undefined, t167449, uint32_t(1)); })}; invoke(t167447, NM(245), SITE(111599), t167448, uint32_t(2)); }); });
return undefined;
}
// inTown 85933
Value w12107(const Call& c) { (void)c;     Value K_74275 = c[0]; Value X_74276 = c[1]; Value t167896 = c[2]; if (t167896.undef()) t167896 = Value(60.0); Value e_74277 = t167896; 
return ({ const Value t167897 = get(K_74275, NM(197), SITE(111833)); ({ const Value t167898[] = {Value(function(w12108, "", 1, {X_74276, e_74277}, 2))}; invoke(t167897, NM(55), SITE(111834), t167898, uint32_t(1)); }); });
}
// function 87463
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74585 = c[0]; const Value t168410 = c[1]; needObject(t168410); Value put6_74586 = get(t168410, NM(448), SITE(112221)); Value seed2_74587 = get(t168410, NM(106), SITE(112222)); 
Value q2_74588 = ({ const Value t168411[] = {seed2_74587, Value(7004.0), get(c2_74585, NM(49), SITE(112223))}; call(G.hash_224, undefined, t168411, uint32_t(3)); }); Value what_74589 = (less(q2_74588, get(G.RARE_2660, NM(1976), SITE(112226)), 0) ? TX(8443) : (less(q2_74588, ({ Value t168412 = get(G.RARE_2660, NM(1976), SITE(112224)); add(t168412, get(G.RARE_2660, NM(3036), SITE(112225))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168413 = what_74589; !truthy(t168413) ? t168413 : Value(less(get(c2_74585, NM(171), SITE(112227)), Value(6000.0), 1)); }))) {
(void)({ const Value t168414[] = {TX(172), Value(({ Value t168417 = get(c2_74585, NM(171), SITE(112228)); (num(t168417) * num(({ const Value t168415[] = {Value(0.34), Value(0.66), ({ const Value t168416[] = {seed2_74587, Value(7005.0), get(c2_74585, NM(49), SITE(112229))}; call(G.hash_224, undefined, t168416, uint32_t(3)); })}; call(G.mix3_221, undefined, t168415, uint32_t(3)); }))); })), made(SHAPE(1832), {what_74589, Value(Jround(num((equal(what_74589, TX(8443)) ? ({ const Value t168418[] = {Value(300.0), Value(400.0), ({ const Value t168419[] = {seed2_74587, Value(7006.0), get(c2_74585, NM(49), SITE(112230))}; call(G.hash_224, undefined, t168419, uint32_t(3)); })}; call(G.mix3_221, undefined, t168418, uint32_t(3)); }) : ({ const Value t168420[] = {Value(900.0), Value(1300.0), ({ const Value t168421[] = {seed2_74587, Value(7006.0), get(c2_74585, NM(49), SITE(112231))}; call(G.hash_224, undefined, t168421, uint32_t(3)); })}; call(G.mix3_221, undefined, t168420, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168422[] = {seed2_74587, Value(7007.0), get(c2_74585, NM(49), SITE(112232))}; call(G.hash_224, undefined, t168422, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74586, undefined, t168414, uint32_t(3)); });
}
if ((equal(what_74589, TX(86)) && less(({ const Value t168423[] = {seed2_74587, Value(7008.0), get(c2_74585, NM(49), SITE(112233))}; call(G.hash_224, undefined, t168423, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168424[] = {TX(172), ({ Value t168428 = add(get(({ const Value t168425 = get(c2_74585, NM(440), SITE(112234)); ({ const Value t168426[] = {Value((-1.0))}; invoke(t168425, NM(53), SITE(112235), t168426, uint32_t(1)); }); }), NM(7), SITE(112236)), Value(150.0)); add(t168428, Value((200.0 * num(({ const Value t168427[] = {seed2_74587, Value(7009.0), get(c2_74585, NM(49), SITE(112237))}; call(G.hash_224, undefined, t168427, uint32_t(3)); }))))); }), made(SHAPE(1832), {TX(8444), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168429[] = {seed2_74587, Value(7007.0), get(c2_74585, NM(49), SITE(112238))}; call(G.hash_224, undefined, t168429, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74586, undefined, t168424, uint32_t(3)); });
}
return undefined;
}
// icecream 88718
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75372 = c[0]; 
(void)({ const Value t170109 = E2_75372; ({ const Value t170110[] = {Value(2.0)}; invoke(t170109, NM(1594), SITE(113118), t170110, uint32_t(1)); }); });
if (less(get(E2_75372, NM(921), SITE(113119)), Value(0.25), 1)) {
{
(void)({ const Value t170111 = E2_75372; ({ const Value t170112[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170111, NM(907), SITE(113120), t170112, uint32_t(3)); }); });
(void)({ const Value t170113[] = {E2_75372, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2726, undefined, t170113, uint32_t(4)); });
(void)({ const Value t170114 = E2_75372; ({ const Value t170115[] = {Value(3.0), Value(2.4), made(SHAPE(1838), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170114, NM(907), SITE(113121), t170115, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88914
Value w12417(const Call& c) { (void)c;     Value a2_75457 = c[0]; Value e_75458 = c[1]; 
return add(a2_75457, element(e_75458, 1.0));
}
// function 91348
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75734 = c.fn->held_()[0]; const Value K_75733 = c.fn->held_()[1];   
Value s2_75735 = add(get(q2_75734, NM(96), SITE(113550)), Value(40.0));
{ double i_75736 = 0.0;
for (; (i_75736 < 1500.0); (i_75736 = (i_75736 + 1.0)), (void)(s2_75735 = add(s2_75735, Value(100.0)))) {
if (truthy(({ const Value t170827[] = {get(K_75733, NM(119), SITE(113551)), s2_75735}; call(G.roofOver_2665, undefined, t170827, uint32_t(2)); }))) {
return add(add(TX(8517), Value(Jmax(1.0, Jround((({ Value t170828 = s2_75735; (num(t170828) - num(get(q2_75734, NM(96), SITE(113552)))); }) / 1000.0))))), TX(8518));
}
} }
return TX(2);
}
// pts 93324
Value w12634(const Call& c) { (void)c;     Value sd_76516 = c[0]; Value n3_76517 = c[1]; Value k_76518 = c[2]; 
return ({ const Value t173006 = global(NM(154), SITE(114820)); ({ const Value t173007[] = {made(SHAPE(11), {n3_76517}), Value(function(w12635, "", 2, {n3_76517, sd_76516, k_76518}, 2))}; invoke(t173006, NM(100), SITE(114821), t173007, uint32_t(2)); }); });
}
// function 93324
Value w12635(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76517 = c.fn->held_()[0]; const Value sd_76516 = c.fn->held_()[1]; const Value k_76518 = c.fn->held_()[2];  Value __76519 = c[0]; Value e_76520 = c[1]; 
double a2_76521 = ({ double t173008 = (num(e_76520) / num(n3_76517)); (t173008 * G.TAU52_2885); }); double r_76522 = (0.78 + (0.34 * num(({ const Value t173009[] = {sd_76516, e_76520, k_76518}; call(G.hash_224, undefined, t173009, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76521) * r_76522)), Value(((std::sin(a2_76521) * r_76522) * 0.86))});
}
// oldrover 93409
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76572 = c[0]; Value q2_76573 = c[1]; 
(void)({ const Value t173134 = K_76572; ({ const Value t173135[] = {made(SHAPE(476), {TX(2202), get(q2_76573, NM(110), SITE(114911)), get(q2_76573, NM(77), SITE(114912)), Value((less(({ const Value t173136 = q2_76573; ({ const Value t173137[] = {Value(1.0)}; invoke(t173136, NM(126), SITE(114913), t173137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8522), Value(0.0), Value(1.0), Value(true)}), get(q2_76573, NM(108), SITE(114914)), Value(function(w12643, "", 1, {q2_76573, K_76572}, 2))}; invoke(t173134, NM(1473), SITE(114915), t173135, uint32_t(3)); }); });
if (less(({ const Value t173138 = q2_76573; ({ const Value t173139[] = {Value(2.0)}; invoke(t173138, NM(126), SITE(114916), t173139, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173140[] = {K_76572, add(get(q2_76573, NM(77), SITE(114917)), Value(3.4)), get(q2_76573, NM(108), SITE(114918)), made(SHAPE(1284), {Value((-1.0)), TX(625)})}; call(G.who_2907, undefined, t173140, uint32_t(4)); });
}
return undefined;
}
// probe 93531
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76657 = c[0]; Value q2_76658 = c[1]; Value T4_76659 = c[2]; 
Value P14_76660 = ({ const Value t173392[] = {K_76657, T4_76659}; call(G.small8_2898, undefined, t173392, uint32_t(2)); }); Value f3_76661 = get(T4_76659, NM(161), SITE(115116));
(void)({ const Value t173393 = T4_76659; ({ const Value t173394[] = {get(T4_76659, NM(7), SITE(115117)), get(T4_76659, NM(8), SITE(115118)), Value(1.3)}; invoke(t173393, NM(315), SITE(115119), t173394, uint32_t(3)); }); });
(void)({ const Value t173395 = P14_76660; ({ const Value t173396[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173395, NM(246), SITE(115120), t173396, uint32_t(3)); }); });
(void)({ const Value t173397 = P14_76660; ({ const Value t173398[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173399[] = {G.GOLD3_2895}; call(f3_76661, undefined, t173399, uint32_t(1)); })}; invoke(t173397, NM(245), SITE(115121), t173398, uint32_t(2)); }); });
(void)f3351(K_76657, P14_76660, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173400[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76661, undefined, t173400, uint32_t(1)); }), undefined);
(void)({ const Value t173401 = P14_76660; ({ const Value t173402[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173401, NM(246), SITE(115122), t173402, uint32_t(3)); }); });
(void)({ const Value t173403[] = {K_76657, P14_76660, Value((-0.5)), Value(1.62), G.CYAN2_2889, Value(((Jmod(num(({ Value t173404 = get(K_76657, NM(123), SITE(115123)); add(t173404, get(q2_76658, NM(110), SITE(115124))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2916, undefined, t173403, uint32_t(6)); });
return undefined;
}
// snowOn2 94360
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value d_77144 = c[0]; 
Value l_77145 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77146 = 1.0;
for (; ({ double t174218 = i_77146; less(Value(t174218), lengthOf(l_77145, SITE(115440)), 0); }); (i_77146 = (i_77146 + 1.0))) {
if (less(d_77144, element(element(l_77145, i_77146), 0.0), 2)) {
return ({ const Value t174219[] = {element(element(l_77145, (i_77146 - 1.0)), 1.0), element(element(l_77145, i_77146), 1.0), Value(({ double t174221 = (num(d_77144) - num(element(element(l_77145, (i_77146 - 1.0)), 0.0))); (t174221 / ({ Value t174220 = element(element(l_77145, i_77146), 0.0); (num(t174220) - num(element(element(l_77145, (i_77146 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t174219, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// drivingrange 97176
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value K_77723 = c[0]; Value i_77724 = c[1]; Value T4_77725 = c[2]; 
Value P14_77726 = ({ const Value t175295[] = {K_77723, T4_77725}; call(G.at6_3069, undefined, t175295, uint32_t(2)); }); Value q2_77727 = get(T4_77725, NM(240), SITE(116000)); Value l_77728 = Value(array()); Value net4_77729 = Value(array());
{ double e_77730 = (-5.0);
for (; (e_77730 <= 5.0); (e_77730 = (e_77730 + 1.0))) {
(void)({ const Value t175297 = l_77728; ({ const Value t175298[] = {listed({listed({Value((e_77730 * 13.0)), Value(0.0)}), listed({Value((e_77730 * 13.0)), Value((28.0 - (({ double t175299 = (0.3 * e_77730); (t175299 * e_77730); }) * 0.4)))})})}; invoke(t175297, NM(2), SITE(116001), t175298, uint32_t(1)); }); });
} }
{ double y_77731 = 4.0;
for (; (y_77731 < 28.0); (void)(y_77731 = (y_77731 + 4.0))) {
(void)({ const Value t175301 = net4_77729; ({ const Value t175302[] = {listed({listed({Value((-65.0)), Value(y_77731)}), listed({Value(65.0), Value(y_77731)})})}; invoke(t175301, NM(2), SITE(116002), t175302, uint32_t(1)); }); });
} }
{ double e_77732 = (-20.0);
for (; (e_77732 <= 20.0); (e_77732 = (e_77732 + 1.0))) {
(void)({ const Value t175304 = net4_77729; ({ const Value t175305[] = {listed({listed({Value((e_77732 * 3.25)), Value(0.0)}), listed({Value((e_77732 * 3.25)), Value(27.4)})})}; invoke(t175304, NM(2), SITE(116003), t175305, uint32_t(1)); }); });
} }
(void)({ const Value t175306 = P14_77726; ({ const Value t175307[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175308 = K_77723; ({ const Value t175309[] = {({ const Value t175310 = K_77723; ({ const Value t175311[] = {get(i_77724, NM(108), SITE(116004)), ({ const Value t175312 = get(K_77723, NM(171), SITE(116005)); ({ const Value t175313[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175312, NM(267), SITE(116006), t175313, uint32_t(1)); }); })}; invoke(t175310, NM(284), SITE(116007), t175311, uint32_t(2)); }); }), Value(0.28)}; invoke(t175308, NM(233), SITE(116008), t175309, uint32_t(2)); }); }), Value(false)}; invoke(t175306, NM(82), SITE(116009), t175307, uint32_t(6)); }); });
(void)({ const Value t175314 = P14_77726; ({ const Value t175315[] = {net4_77729, ({ const Value t175316 = K_77723; ({ const Value t175317[] = {({ const Value t175318 = K_77723; ({ const Value t175319[] = {get(i_77724, NM(108), SITE(116010)), ({ const Value t175320 = get(K_77723, NM(171), SITE(116011)); ({ const Value t175321[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175320, NM(267), SITE(116012), t175321, uint32_t(1)); }); })}; invoke(t175318, NM(284), SITE(116013), t175319, uint32_t(2)); }); }), Value(0.35)}; invoke(t175316, NM(233), SITE(116014), t175317, uint32_t(2)); }); }), Value(0.6)}; invoke(t175314, NM(246), SITE(116015), t175315, uint32_t(3)); }); });
(void)({ const Value t175322 = P14_77726; ({ const Value t175323[] = {l_77728, ({ const Value t175324[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77727, undefined, t175324, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77726, NM(235), SITE(116016))))))}; invoke(t175322, NM(246), SITE(116017), t175323, uint32_t(3)); }); });
(void)({ const Value t175325 = P14_77726; ({ const Value t175326[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175327[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77727, undefined, t175327, uint32_t(1)); })}; invoke(t175325, NM(82), SITE(116018), t175326, uint32_t(5)); }); });
(void)({ const Value t175328 = P14_77726; ({ const Value t175329[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175330[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77727, undefined, t175330, uint32_t(1)); }), Value(false)}; invoke(t175328, NM(82), SITE(116019), t175329, uint32_t(6)); }); });
(void)({ const Value t175331 = P14_77726; ({ const Value t175332[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175333[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77727, undefined, t175333, uint32_t(1)); }), Value(false)}; invoke(t175331, NM(82), SITE(116020), t175332, uint32_t(6)); }); });
(void)({ const Value t175334 = P14_77726; ({ const Value t175335[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175336[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77727, undefined, t175336, uint32_t(1)); }), Value(false)}; invoke(t175334, NM(82), SITE(116021), t175335, uint32_t(6)); }); });
(void)({ const Value t175337 = P14_77726; ({ const Value t175338[] = {TX(8572), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175339[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77727, undefined, t175339, uint32_t(1)); })}; invoke(t175337, NM(37), SITE(116022), t175338, uint32_t(5)); }); });
if (((less(({ const Value t175340[] = {K_77723}; call(G.eve3_2962, undefined, t175340, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175341[] = {K_77723}; call(G.hourOf_2951, undefined, t175341, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175342[] = {K_77723}; call(G.hourOf_2951, undefined, t175342, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175343(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175343.next();) { Value a2_77733 = t175343.now();
(void)({ const Value t175344 = T4_77725; ({ const Value t175345[] = {({ const Value t175346 = P14_77726; ({ const Value t175347[] = {a2_77733}; invoke(t175346, NM(83), SITE(116023), t175347, uint32_t(1)); }); }), ({ const Value t175348 = P14_77726; ({ const Value t175349[] = {Value(9.0)}; invoke(t175348, NM(241), SITE(116024), t175349, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175344, NM(204), SITE(116025), t175345, uint32_t(4)); }); });
}
}
return undefined;
}
// seatorii 97517
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77984 = c[0]; Value i_77985 = c[1]; Value T4_77986 = c[2]; 
Value P14_77987 = ({ const Value t176073[] = {K_77984, get(T4_77986, NM(83), SITE(116381)), ({ const Value t176074 = K_77984; ({ const Value t176075[] = {Value(0.0), get(i_77985, NM(108), SITE(116382))}; invoke(t176074, NM(297), SITE(116383), t176075, uint32_t(2)); }); }), get(T4_77986, NM(235), SITE(116384)), get(T4_77986, NM(48), SITE(116385))}; call(G.pen6_2953, undefined, t176073, uint32_t(5)); });
for (Walk t176076(listed({Value((-1.0)), Value(1.0)})); t176076.next();) { Value d_77988 = t176076.now();
(void)({ const Value t176077 = P14_77987; ({ const Value t176078[] = {listed({listed({listed({Value((num(d_77988) * 7.0)), Value(0.0)}), listed({Value((num(d_77988) * 6.1)), Value(6.0)})})}), ({ const Value t176079 = T4_77986; ({ const Value t176080[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176079, NM(240), SITE(116386), t176080, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_77987, NM(235), SITE(116387))))))}; invoke(t176077, NM(246), SITE(116388), t176078, uint32_t(3)); }); });
}
(void)({ const Value t176081[] = {K_77984, P14_77987, Value(0.0), Value(16.0), G.VERM_2947, made(SHAPE(1908), {null, Value(1.0)})}; call(G.torii_2973, undefined, t176081, uint32_t(6)); });
(void)({ const Value t176082[] = {K_77984, P14_77987, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t176082, uint32_t(4)); });
if (less(({ const Value t176083[] = {K_77984}; call(G.eve3_2962, undefined, t176083, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176084[] = {K_77984, P14_77987, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176084, uint32_t(8)); });
}
return undefined;
}
// dogwalk 98341
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78495 = c[0]; Value q2_78496 = c[1]; Value T4_78497 = c[2]; 
(void)({ const Value t177507[] = {K_78495, get(q2_78496, NM(77), SITE(117138)), get(q2_78496, NM(108), SITE(117139)), get(q2_78496, NM(110), SITE(117140)), Value(46.0), Value(1.1), Value(object()), Value(function(w12971, "", 3, {K_78495, q2_78496, T4_78497}, 2))}; call(G.goes_3073, undefined, t177507, uint32_t(8)); });
return undefined;
}
// function 98342
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78495 = c.fn->held_()[0]; const Value q2_78496 = c.fn->held_()[1]; const Value T4_78497 = c.fn->held_()[2];  Value X_78498 = c[0]; Value d_78499 = c[1]; Value u_78500 = c[2]; 
(void)({ const Value t177508 = K_78495; ({ const Value t177509[] = {X_78498, get(q2_78496, NM(108), SITE(117141)), ({ Obj* t177510 = object(3); copyInto(t177510, ({ const Value t177511 = K_78495; ({ const Value t177512[] = {get(q2_78496, NM(110), SITE(117142))}; invoke(t177511, NM(353), SITE(117143), t177512, uint32_t(1)); }); })); t177510->put(NM(114), d_78499); t177510->put(NM(111), ({ const Value t177513[] = {u_78500}; call(G.step3_3113, undefined, t177513, uint32_t(1)); })); Value{t177510}; })}; invoke(t177508, NM(125), SITE(117144), t177509, uint32_t(3)); }); });
(void)({ const Value t177514 = K_78495; ({ const Value t177515[] = {TX(8616), add(X_78498, Value((num(d_78499) * 1.3))), get(q2_78496, NM(108), SITE(117145)), made(SHAPE(1604), {d_78499, Value((num(u_78500) * 7.0)), (less(({ const Value t177516 = T4_78497; ({ const Value t177517[] = {Value(4.0)}; invoke(t177516, NM(126), SITE(117146), t177517, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8617) : TX(1818))})}; invoke(t177514, NM(944), SITE(117147), t177515, uint32_t(4)); }); });
const Value t177524 = listOf(listed({({ const Value t177518 = K_78495; ({ const Value t177519[] = {X_78498, get(q2_78496, NM(108), SITE(117148))}; invoke(t177518, NM(296), SITE(117149), t177519, uint32_t(2)); }); }), ({ const Value t177520 = K_78495; ({ const Value t177521[] = {({ const Value t177522 = get(K_78495, NM(119), SITE(117150)); ({ const Value t177523[] = {X_78498}; invoke(t177522, NM(40), SITE(117151), t177523, uint32_t(1)); }); }), get(q2_78496, NM(108), SITE(117152))}; invoke(t177520, NM(297), SITE(117153), t177521, uint32_t(2)); }); }), get(T4_78497, NM(235), SITE(117154))})); Value x_78501 = element(t177524, 0.0); Value y_78502 = element(t177524, 1.0); Value m3_78503 = element(t177524, 2.0);
(void)({ const Value t177525 = get(K_78495, NM(128), SITE(117155)); invoke(t177525, NM(159), SITE(117156), nullptr, uint32_t(0)); });
(void)({ const Value t177526 = get(K_78495, NM(128), SITE(117157)); ({ const Value t177527[] = {add(x_78501, Value(((num(d_78499) * 0.3) * num(m3_78503)))), Value((num(y_78502) - (0.85 * num(m3_78503))))}; invoke(t177526, NM(166), SITE(117158), t177527, uint32_t(2)); }); });
(void)({ const Value t177528 = get(K_78495, NM(128), SITE(117159)); ({ const Value t177529[] = {add(x_78501, Value(((num(d_78499) * 0.8) * num(m3_78503)))), Value((num(y_78502) - (0.4 * num(m3_78503)))), add(x_78501, Value(((num(d_78499) * 1.5) * num(m3_78503)))), Value((num(y_78502) - (0.5 * num(m3_78503))))}; invoke(t177528, NM(212), SITE(117160), t177529, uint32_t(4)); }); });
(void)({ Value t177534 = get(K_78495, NM(128), SITE(117161)); ({ const Value t177533 = ({ const Value t177531 = ({ const Value t177530[] = {K_78495}; call(G.near6_2235, undefined, t177530, uint32_t(1)); }); ({ const Value t177532[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177531, undefined, t177532, uint32_t(1)); }); }); set(t177534, NM(158), t177533, SITE(117162)); t177533; }); });
(void)({ const double t177535 = 0.9; set(get(K_78495, NM(128), SITE(117163)), NM(162), Value(t177535), SITE(117164)); t177535; });
(void)({ const Value t177536 = get(K_78495, NM(128), SITE(117165)); invoke(t177536, NM(163), SITE(117166), nullptr, uint32_t(0)); });
return undefined;
}
// crows 98514
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78624 = c[0]; Value q2_78625 = c[1]; Value T4_78626 = c[2]; 
Value P14_78627 = ({ const Value t177911[] = {K_78624, T4_78626}; call(G.at7_3108, undefined, t177911, uint32_t(2)); }); double n3_78628 = (3.0 + double(i32((num(({ const Value t177912 = T4_78626; ({ const Value t177913[] = {Value(1.0)}; invoke(t177912, NM(126), SITE(117380), t177913, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78629 = ({ const Value t177915 = ({ const Value t177914[] = {K_78624}; call(G.near6_2235, undefined, t177914, uint32_t(1)); }); ({ const Value t177916[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177915, undefined, t177916, uint32_t(1)); }); });
{ double e_78630 = 0.0;
for (; (e_78630 < n3_78628); (e_78630 = (e_78630 + 1.0))) {
{
Value u_78631 = ({ double t177919 = (num(get(K_78624, NM(123), SITE(117381))) * 0.13); add(Value(t177919), ({ const Value t177918[] = {get(q2_78625, NM(110), SITE(117382)), Value(e_78630)}; call(G.hash_224, undefined, t177918, uint32_t(2)); })); }); double hop2_78632 = (Jpow(Jmax(0.0, std::sin(((num(u_78631) * G.TAU53_2941) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177920[] = {P14_78627, Value((((num(({ const Value t177921[] = {get(q2_78625, NM(110), SITE(117383)), Value(e_78630), Value(2.0)}; call(G.hash_224, undefined, t177921, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78631))))), Value((less(({ const Value t177922[] = {get(q2_78625, NM(110), SITE(117384)), Value(e_78630), Value(3.0)}; call(G.hash_224, undefined, t177922, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78629, Value(hop2_78632)}; call(G.crowBird_3123, undefined, t177920, uint32_t(5)); });
}
} }
return undefined;
}
// shore4 99658
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value X_79335 = c[0]; Value z_79336 = c[1]; Value base10_79337 = c[2]; Value k_79338 = c[3]; Value sd_79339 = c[4]; 
Value s2_79340 = ({ const Value t179754[] = {sd_79339, X_79335}; call(G.SHORE2_3168, undefined, t179754, uint32_t(2)); }); Value n3_79341 = ({ const Value t179755[] = {sd_79339, k_79338, X_79335, Value(((num(z_79336) * 0.42) + 230.0)), Value(((num(z_79336) * 0.15) + 70.0)), Value(((num(z_79336) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179755, uint32_t(6)); });
if (less(z_79336, s2_79340, 0)) {
return ({ Value t179760 = ({ const Value t179756[] = {Value((num(base10_79337) - 0.6)), ({ const Value t179757[] = {Value(Jmax(2.2, (num(base10_79337) - 3.4))), Value(0.9), ({ const Value t179758[] = {z_79336, Value(58.0), s2_79340}; call(G.ease_223, undefined, t179758, uint32_t(3)); })}; call(G.mix3_221, undefined, t179757, uint32_t(3)); }), ({ const Value t179759[] = {z_79336, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t179759, uint32_t(3)); })}; call(G.mix3_221, undefined, t179756, uint32_t(3)); }); add(t179760, Value((0.2 * num(n3_79341)))); });
}
double cape2_79342 = (less(z_79336, Value(420.0), 1) ? (num(({ const Value t179761[] = {sd_79339, add(k_79338, Value(200.0)), Value((num(X_79335) / ((num(z_79336) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t179761, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79342 > 0.0) ? ({ double t179763 = ((1.0 - std::exp(((-cape2_79342) * 4.4))) * (110.0 + (num(z_79336) * 0.035))); (t179763 * (0.55 + (0.7 * num(({ const Value t179762[] = {sd_79339, add(k_79338, Value(100.0)), X_79335, Value(((num(z_79336) * 0.2) + 200.0))}; call(G.ribs2_3158, undefined, t179762, uint32_t(4)); }))))); }) : (-8.0)));
}
// species 100212
Value w13132(const Call& c) { (void)c;     Value r_79383 = c[0]; 
return (less(r_79383, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79383, Value(0.8), 0) ? listed({TX(8537), Value(7.0), Value(13.0)}) : (less(r_79383, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// function 100885
Value w13200(const Call& c) { (void)c;   const Value a2_79673 = c.fn->held_()[0]; const Value b_79674 = c.fn->held_()[1];  Value q2_79678 = c[0]; 
return Value((less(get(q2_79678, NM(77), SITE(118878)), a2_79673, 3) && less(get(q2_79678, NM(77), SITE(118879)), b_79674, 0)));
}
// tractor 103367
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80609 = c[0]; Value d_80610 = c[1]; Value c2_80611 = c[2]; 
(void)({ const Value t181876 = self; ({ const Value t181877[] = {X_80609, d_80610}; invoke(t181876, NM(53), SITE(119723), t181877, uint32_t(2)); }); });
Value D9_80612 = add(d_80610, Value(1.6));
(void)({ const Value t181878 = self; ({ const Value t181879[] = {add(X_80609, Value(1.1)), add(X_80609, Value(2.9)), add(d_80610, Value(0.5)), Value((num(D9_80612) - 0.5)), Value(0.75), Value(1.35), c2_80611}; invoke(t181878, NM(82), SITE(119724), t181879, uint32_t(7)); }); });
(void)({ const Value t181880 = self; ({ const Value t181881[] = {add(X_80609, Value(2.9)), add(X_80609, Value(2.95)), Value(0.8), Value(1.3), add(d_80610, Value(0.5)), get(G.C2_3305, NM(1696), SITE(119725))}; invoke(t181880, NM(341), SITE(119726), t181881, uint32_t(6)); }); });
(void)({ const Value t181882 = self; ({ const Value t181883[] = {add(X_80609, Value(2.3)), add(d_80610, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3305, NM(203), SITE(119727))}; invoke(t181882, NM(460), SITE(119728), t181883, uint32_t(6)); }); });
(void)({ const Value t181884 = self; ({ const Value t181885[] = {add(X_80609, Value(0.1)), add(X_80609, Value(1.1)), add(d_80610, Value(0.35)), Value((num(D9_80612) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181886[] = {c2_80611, Value(0.8)}; call(G.dim6_3304, undefined, t181886, uint32_t(2)); })}; invoke(t181884, NM(82), SITE(119729), t181885, uint32_t(7)); }); });
(void)({ const Value t181887 = self; ({ const Value t181888[] = {add(X_80609, Value(0.3)), add(X_80609, Value(0.75)), add(d_80610, Value(0.6)), Value((num(D9_80612) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3305, NM(203), SITE(119730))}; invoke(t181887, NM(82), SITE(119731), t181888, uint32_t(7)); }); });
(void)({ const Value t181889 = self; ({ const Value t181890[] = {add(X_80609, Value(1.1)), Value(1.35), add(d_80610, Value(0.8)), add(X_80609, Value(0.85)), Value(1.65), add(d_80610, Value(0.8)), Value(0.05), get(G.C2_3305, NM(203), SITE(119732))}; invoke(t181889, NM(573), SITE(119733), t181890, uint32_t(8)); }); });
(void)({ const Value t181891 = self; ({ const Value t181892[] = {add(X_80609, Value(0.5)), Value(0.78), Value(0.78), d_80610, get(G.C2_3305, NM(747), SITE(119734))}; invoke(t181891, NM(231), SITE(119735), t181892, uint32_t(5)); }); });
(void)({ const Value t181893 = self; ({ const Value t181894[] = {add(X_80609, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80610) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181893, NM(231), SITE(119736), t181894, uint32_t(5)); }); });
(void)({ const Value t181895 = self; ({ const Value t181896[] = {add(X_80609, Value(2.6)), Value(0.42), Value(0.42), add(d_80610, Value(0.1)), get(G.C2_3305, NM(747), SITE(119737))}; invoke(t181895, NM(231), SITE(119738), t181896, uint32_t(5)); }); });
(void)({ const Value t181897 = self; ({ const Value t181898[] = {add(X_80609, Value(2.6)), Value(0.42), Value(0.22), add(d_80610, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181897, NM(231), SITE(119739), t181898, uint32_t(5)); }); });
(void)({ const Value t181899 = self; ({ const Value t181900[] = {Value((num(X_80609) - 0.05)), add(X_80609, Value(1.05)), Value((num(d_80610) - 0.02)), add(d_80610, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181901[] = {c2_80611, Value(0.92)}; call(G.dim6_3304, undefined, t181901, uint32_t(2)); })}; invoke(t181899, NM(82), SITE(119740), t181900, uint32_t(7)); }); });
return undefined;
}
// function 103471
Value w13360(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80690 = c.fn->held_()[0];   
Value l_80691 = Value(array()); Value first3_80692 = (less(s2_80690, Value(0.0), 0) ? listed({TX(8712), TX(8713), TX(8714), TX(8715), TX(8716), TX(8717), TX(8718), TX(8719), TX(8720), TX(8721), TX(8722), TX(8723)}) : listed({TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8720), TX(8730), TX(8731), TX(8732), TX(8733), TX(8714)})); Value all6_80693 = listed({TX(2402), TX(3087), TX(8734), TX(7388), TX(8145), TX(8735), TX(8736), TX(8737), TX(1159), TX(8735)});
double X_80694 = (less(s2_80690, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80695 = TX(2);
{ double i_80696 = 0.0;
for (; (X_80694 < 1700.0); (i_80696 = (i_80696 + 1.0))) {
{
const Value t182043 = listOf(({ const Value t182042 = ({ Value t182039; t182039 = ({ const Value t182040 = element(first3_80692, i_80696); if (t182040.none()) goto L182038; ({ const Value t182041[] = {TX(1)}; invoke(t182040, NM(20), SITE(119805), t182041, uint32_t(1)); }); }); L182038: t182039; }); truthy(t182042) ? t182042 : Value(array()); })); Value k_80697 = element(t182043, 0.0); Value w_80698 = element(t182043, 1.0);
if (!truthy(k_80697)) {
{
double e_80699 = double(i32(({ Value t182045 = ({ const Value t182044[] = {Value(86.0), Value(i_80696), add(s2_80690, Value(2.0))}; call(G.hash_224, undefined, t182044, uint32_t(3)); }); (num(t182045) * num(lengthOf(all6_80693, SITE(119806)))); })) | i32(0.0));
if (({ Value t182046 = element(all6_80693, e_80699); equal(t182046, was_80695); })) {
(void)(e_80699 = ({ double t182047 = (e_80699 + 3.0); Jmod(t182047, num(lengthOf(all6_80693, SITE(119807)))); }));
}
(void)(k_80697 = element(all6_80693, e_80699));
(void)(w_80698 = Value((15.0 + (25.0 * num(({ const Value t182048[] = {Value(87.0), Value(i_80696), add(s2_80690, Value(2.0))}; call(G.hash_224, undefined, t182048, uint32_t(3)); }))))));
}
}
(void)({ const Value t182049 = l_80691; ({ const Value t182050[] = {listed({Value(X_80694), Value(({ double t182051 = X_80694; (t182051 + num(w_80698)); })), k_80697})}; invoke(t182049, NM(2), SITE(119808), t182050, uint32_t(1)); }); });
(void)(X_80694 = ({ double t182052 = X_80694; (t182052 + num(w_80698)); }));
(void)(was_80695 = k_80697);
}
} }
return l_80691;
}
// function 104224
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value PAINTS2_81049 = c.fn->held_()[1];  Value q2_81089 = c[0]; 
(void)({ const Value t183315 = K_81039; ({ const Value t183316[] = {add(q2_81089, Value(1.0)), Value(3.0)}; invoke(t183315, NM(53), SITE(120414), t183316, uint32_t(2)); }); });
(void)({ const Value t183317 = K_81039; ({ const Value t183318[] = {q2_81089, add(q2_81089, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183319[] = {element(PAINTS2_81049, 1.0), Value(0.9)}; call(G.dim6_3304, undefined, t183319, uint32_t(2)); })}; invoke(t183317, NM(82), SITE(120415), t183318, uint32_t(7)); }); });
for (Walk t183320(listed({Value(0.2), Value(2.0)})); t183320.next();) { Value e_81090 = t183320.now();
(void)({ const Value t183321 = K_81039; ({ const Value t183322[] = {Value((num(add(q2_81089, e_81090)) - 0.12)), add(add(q2_81089, e_81090), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183321, NM(82), SITE(120416), t183322, uint32_t(7)); }); });
}
(void)({ const Value t183323 = K_81039; ({ const Value t183324[] = {add(q2_81089, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183323, NM(1656), SITE(120417), t183324, uint32_t(5)); }); });
(void)({ const Value t183325 = K_81039; ({ const Value t183326[] = {add(q2_81089, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183325, NM(1656), SITE(120418), t183326, uint32_t(5)); }); });
return undefined;
}
// function 104242
Value w13427(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0];  Value a2_81093 = c[0]; 
return ({ const Value t183332 = K_81039; ({ const Value t183333[] = {a2_81093, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183332, NM(3113), SITE(120422), t183333, uint32_t(4)); }); });
}
// own5 105449
Value w13468(const Call& c) { (void)c;     Value l_81294 = restArgs(c, 0); 
return ({ const Value t183802 = l_81294; ({ const Value t183803[] = {Value(function(w13469, "", 1, {}, 2))}; invoke(t183802, NM(16), SITE(120715), t183803, uint32_t(1)); }); });
}
// cross5 106283
Value f13633(Value p_82154, Value q2_82155) { 
return listed({Value(({ double t185239 = ({ Value t185237 = element(p_82154, 1.0); (num(t185237) * num(element(q2_82155, 2.0))); }); (t185239 - ({ Value t185238 = element(p_82154, 2.0); (num(t185238) * num(element(q2_82155, 1.0))); })); })), Value(({ double t185242 = ({ Value t185240 = element(p_82154, 2.0); (num(t185240) * num(element(q2_82155, 0.0))); }); (t185242 - ({ Value t185241 = element(p_82154, 0.0); (num(t185241) * num(element(q2_82155, 2.0))); })); })), Value(({ double t185245 = ({ Value t185243 = element(p_82154, 0.0); (num(t185243) * num(element(q2_82155, 1.0))); }); (t185245 - ({ Value t185244 = element(p_82154, 1.0); (num(t185244) * num(element(q2_82155, 0.0))); })); }))});
}
// front 106386
Value w13657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82289 = c[0]; Value i_82290 = c[1]; Value out10_82291 = c[2]; Value paint4_82292 = c[3]; 
Value Q2_82293 = ({ const Value t185365[] = {get(get(self, NM(121), SITE(121665)), NM(4), SITE(121666)), get(i_82290, NM(551), SITE(121667)), get(i_82290, NM(84), SITE(121668))}; call(G.place32_2779, undefined, t185365, uint32_t(3)); }); Value sum5_82294 = (({ Value t185367 = get(get(i_82290, NM(551), SITE(121675)), NM(95), SITE(121676)); !equal(t185367, ({ 0.0; undefined; })); }) ? ({ Value t185366 = get(get(i_82290, NM(551), SITE(121669)), NM(95), SITE(121670)); add(t185366, get(get(i_82290, NM(551), SITE(121671)), NM(96), SITE(121672))); }) : Value((2.0 * num(get(get(i_82290, NM(551), SITE(121673)), NM(1056), SITE(121674)))))); Value X2_82295 = add((less(get(i_82290, NM(84), SITE(121679)), Value(0.0), 0) ? get(i_82290, NM(83), SITE(121677)) : Value(((num(sum5_82294) - num(get(i_82290, NM(83), SITE(121678)))) - 50.0))), Value(25.0)); Value g_82296 = ({ const Value t185368 = get(get(self, NM(121), SITE(121680)), NM(4), SITE(121681)); ({ const Value t185369[] = {({ const Value t185370 = Q2_82293; ({ const Value t185371[] = {X2_82295}; invoke(t185370, NM(77), SITE(121682), t185371, uint32_t(1)); }); })}; invoke(t185368, NM(40), SITE(121683), t185369, uint32_t(1)); }); }); Value flat10_82297 = ({ const Value t185372 = global(NM(50), SITE(121684)); ({ const Value t185373[] = {({ const Value t185374 = global(NM(50), SITE(121685)); ({ const Value t185375[] = {Q2_82293}; invoke(t185374, NM(1485), SITE(121686), t185375, uint32_t(1)); }); }), made(SHAPE(1975), {Value(function(w13658, "ground", 0, {g_82296}, 2))})}; invoke(t185372, NM(427), SITE(121687), t185373, uint32_t(2)); }); });
(void)({ const Value t185377 = ({ const Value t185376[] = {made(SHAPE(1976), {X2_82295, Value(60.0), add(g_82296, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82290, NM(1818), SITE(121688)))), Value(25.2)}), Value(function(w13659, "", 1, {g_82296, flat10_82297, X2_82295, self}, 2))}; call(paint4_82292, undefined, t185376, uint32_t(2)); }); set(i_82290, NM(1726), t185377, SITE(121689)); t185377; });
if (!truthy(get(i_82290, NM(1726), SITE(121690)))) {
return undefined;
}
Value T4_82298 = ({ const Value t185384 = ({ Value t185379; t185379 = ({ const Value t185380 = get(get(i_82290, NM(1726), SITE(121691)), NM(341), SITE(121692)); if (t185380.none()) goto L185378; get(t185380, NM(404), SITE(121693)); }); L185378: t185379; }); truthy(t185384) ? t185384 : ({ Value t185382; t185382 = ({ const Value t185383 = get(i_82290, NM(1818), SITE(121694)); if (t185383.none()) goto L185381; get(t185383, NM(404), SITE(121695)); }); L185381: t185382; }); });
if (truthy(({ const Value t185389 = ({ const Value t185385 = T4_82298; !truthy(t185385) ? t185385 : Value(!truthy(lengthOf(get(T4_82298, NM(344), SITE(121696)), SITE(121697)))); }); !truthy(t185389) ? t185389 : Value((({ Value t185388 = lengthOf(({ const Value t185386 = get(T4_82298, NM(182), SITE(121698)); ({ const Value t185387[] = {Value(function(w13661, "", 1, {}, 2))}; invoke(t185386, NM(52), SITE(121699), t185387, uint32_t(1)); }); }), SITE(121700)); (num(t185388) * num(get(T4_82298, NM(397), SITE(121701)))); }) < 3.0)); }))) {
{
(void)({ const Value t185390 = get(i_82290, NM(1726), SITE(121702)); invoke(t185390, NM(470), SITE(121703), nullptr, uint32_t(0)); });
(void)({ const Value t185391 = null; set(i_82290, NM(1726), t185391, SITE(121704)); t185391; });
(void)({ const bool t185392 = true; set(i_82290, NM(1731), Value(t185392), SITE(121705)); t185392; });
return undefined;
}
}
(void)({ const Value t185393 = get(self, NM(203), SITE(121706)); set(i_82290, NM(115), t185393, SITE(121707)); t185393; });
(void)({ Value t185395 = get(i_82290, NM(1726), SITE(121708)); ({ const Value t185394 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185395, NM(204), t185394, SITE(121709)); t185394; }); });
if (truthy(get(get(i_82290, NM(1726), SITE(121710)), NM(341), SITE(121711)))) {
(void)({ const Value t185396 = get(get(i_82290, NM(1726), SITE(121712)), NM(341), SITE(121713)); set(i_82290, NM(1818), t185396, SITE(121714)); t185396; });
}
(void)({ Value t185398 = get(i_82290, NM(1726), SITE(121716)); ({ const Value t185397 = get(i_82290, NM(1818), SITE(121715)); set(t185398, NM(341), t185397, SITE(121717)); t185397; }); });
(void)({ const Value t185399 = sc_82289; ({ const Value t185400[] = {i_82290, out10_82291}; invoke(t185399, NM(1378), SITE(121718), t185400, uint32_t(2)); }); });
return undefined;
}
// at14 106423
Value f13672(Value p_82361, Value o2_82362, Value y_82363, Value pt_82352) { 
return ({ const Value t185492[] = {p_82361, o2_82362, Value((num(y_82363) - num(get(p_82361, NM(200), SITE(121777)))))}; call(pt_82352, undefined, t185492, uint32_t(3)); });
}
Value w13672(const Call& c) { (void)c; const Value pt_82352 = c.fn->held_()[0]; return Value(f13672(c[0], c[1], c[2], pt_82352)); }
// function 106427
Value w13677(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82368 = c[0]; 
return add(({ const Value t185496[] = {f3_82368}; call(o_82355, undefined, t185496, uint32_t(1)); }), Value(e_82359));
}
// rails 106491
Value w13713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82475 = c[0]; Value h4_82476 = c[1]; Value Q2_82477 = c[2]; Value l_82478 = c[3]; const Value t185597 = c[4]; needObject(t185597); Value z_82479 = get(t185597, NM(108), SITE(121841)); 
const Value t185598 = k_82475; needObject(t185598); Value band5_82480 = get(t185598, NM(565), SITE(121842)); Value fine_82481 = get(t185598, NM(830), SITE(121843)); Value m3_82482 = ({ const Value t185599 = l_82478; ({ const Value t185600[] = {Value(function(w13714, "", 1, {h4_82476}, 2))}; invoke(t185599, NM(52), SITE(121844), t185600, uint32_t(1)); }); });
if ((!truthy(fine_82481) || less(lengthOf(m3_82482, SITE(121845)), Value(2.0), 0))) {
return undefined;
}
Value o_82483 = Value(function(w13715, "o", 1, {Q2_82477, z_82479, self}, 2));
for (Walk t185601(listed({Value(0.85), Value(1.35)})); t185601.next();) { Value u_82487 = t185601.now();
(void)({ const Value t185602[] = {m3_82482, o_82483, u_82487, o_82483, add(u_82487, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3139), SITE(121846))}; call(band5_82480, undefined, t185602, uint32_t(7)); });
}
(void)({ const Value t185603[] = {m3_82482, o_82483, Value(0.1), o_82483, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3139), SITE(121847))}; call(band5_82480, undefined, t185603, uint32_t(7)); });
double s0_82484 = (std::ceil((num(element(m3_82482, 0.0)) / 5.0)) * 5.0);
{ Value s2_82488 = (less(Value(s0_82484), ({ const Value t185605 = m3_82482; ({ const Value t185606[] = {Value((-1.0))}; invoke(t185605, NM(53), SITE(121848), t185606, uint32_t(1)); }); }), 0) ? Value(s0_82484) : element(m3_82482, 0.0));
for (; ({ Value t185609 = s2_82488; less(t185609, ({ const Value t185607 = m3_82482; ({ const Value t185608[] = {Value((-1.0))}; invoke(t185607, NM(53), SITE(121849), t185608, uint32_t(1)); }); }), 0); }); (void)(s2_82488 = add(s2_82488, Value(5.0)))) {
(void)({ const Value t185610 = get(k_82475, NM(1144), SITE(121850)); ({ const Value t185611[] = {get(k_82475, NM(171), SITE(121851)), ({ const Value t185612 = k_82475; ({ const Value t185613[] = {s2_82488}; invoke(t185612, NM(283), SITE(121852), t185613, uint32_t(1)); }); }), Value(function(w13716, "", 3, {k_82475}, 2)), ({ const Value t185614[] = {({ const Value t185615 = k_82475; ({ const Value t185616[] = {s2_82488}; invoke(t185615, NM(283), SITE(121853), t185616, uint32_t(1)); }); })}; call(o_82483, undefined, t185614, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3139), SITE(121854))}; invoke(t185610, NM(880), SITE(121855), t185611, uint32_t(10)); }); });
} }
return undefined;
}
// apartX 107810
Value w13822(const Call& c) { (void)c;     Value a2_83044 = c[0]; Value b_83045 = c[1]; 
return Value(({ double t186480 = ({ double t186476 = ({ Value t186474 = element(a2_83044, 0.0); (num(t186474) - num(element(b_83045, 2.0))); }); Jmax(Jmax(0.0, t186476), ({ Value t186475 = element(b_83045, 0.0); (num(t186475) - num(element(a2_83044, 2.0))); })); }); Jhypot(t186480, ({ double t186479 = ({ Value t186477 = element(a2_83044, 1.0); (num(t186477) - num(element(b_83045, 3.0))); }); Jmax(Jmax(0.0, t186479), ({ Value t186478 = element(b_83045, 1.0); (num(t186478) - num(element(a2_83044, 3.0))); })); })); }));
}
// key2 108028
Value w13824(const Call& c) { (void)c;     Value q2_83053 = c[0]; 
return ({ const Value t186493 = ({ const Value t186491 = listed({get(q2_83053, NM(222), SITE(122640)), get(q2_83053, NM(224), SITE(122641)), get(q2_83053, NM(223), SITE(122642)), get(q2_83053, NM(225), SITE(122643))}); ({ const Value t186492[] = {Value(function(w13825, "", 1, {}, 2))}; invoke(t186491, NM(16), SITE(122644), t186492, uint32_t(1)); }); }); invoke(t186493, NM(17), SITE(122645), nullptr, uint32_t(0)); });
}
// board 108343
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6635;
}
// boards 108344
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3525;
}
// k 108493
double f13866(double q2_83110, Value dt_83098) { 
return (1.0 - std::exp(((-num(dt_83098)) * q2_83110)));
}
// data 110395
Value w13936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187286[] = {get(self, NM(96), SITE(123197)), Value(0.0), Value((num(get(self, NM(115), SITE(123198))) * 24.0))}; construct(global(NM(1135), SITE(123199)), t187286, uint32_t(3)); });
}
// left_ 110494
Value w13947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83410 = c[0]; Value z_83411 = c[1]; 
Value h4_83412 = ({ const Value t187409 = self; ({ const Value t187410[] = {X_83410, z_83411, Value((-1.0)), (truthy(({ const bool t187422 = (less(z_83411, Value(57.0), 1) && less(z_83411, Value(83.0), 0)); !t187422 ? Value(t187422) : ({ const Value t187421[] = {get(self, NM(4), SITE(123341)), X_83410}; call(G.ditch_3558, undefined, t187421, uint32_t(2)); }); })) ? Value(({ Value t187418 = ({ const Value t187411 = self; ({ const Value t187412[] = {X_83410, z_83411}; invoke(t187411, NM(3170), SITE(123339), t187412, uint32_t(2)); }); }); Jmin(num(t187418), ({ Value t187417 = ({ const Value t187413[] = {self, X_83410}; call(G.levelOf_3559, undefined, t187413, uint32_t(2)); }); (num(t187417) - ({ double t187416 = (0.9 * num(({ const Value t187414[] = {z_83411, Value(57.0), Value(63.0)}; call(G.ease_223, undefined, t187414, uint32_t(3)); }))); (t187416 * (1.0 - num(({ const Value t187415[] = {z_83411, Value(74.0), Value(83.0)}; call(G.ease_223, undefined, t187415, uint32_t(3)); })))); })); })); })) : ({ const Value t187419 = self; ({ const Value t187420[] = {X_83410, z_83411}; invoke(t187419, NM(3170), SITE(123340), t187420, uint32_t(2)); }); }))}; invoke(t187409, NM(1288), SITE(123342), t187410, uint32_t(4)); }); });
return ((less(z_83411, Value(30.0), 1) && less(z_83411, Value(340.0), 0)) ? ({ Value t187426 = get(self, NM(4), SITE(123343)); double t187427 = (num(z_83411) - num(({ const Value t187423[] = {({ const Value t187424 = get(self, NM(4), SITE(123344)); ({ const Value t187425[] = {X_83410}; invoke(t187424, NM(116), SITE(123345), t187425, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t187423, uint32_t(1)); }))); f3709(t187426, X_83410, Value(t187427), (less(z_83411, Value(230.0), 0) ? f3693(get(self, NM(4), SITE(123346)), X_83410, z_83411, h4_83412) : h4_83412), Value((-1.0))); }) : h4_83412);
}
// function 110762
Value w14000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83686 = c.fn->held_()[0]; const Value side7_83685 = c.fn->held_()[1]; const Value at14_83647 = c.fn->held_()[2]; const Value oy_83627 = c.fn->held_()[3];  Value p_83700 = c[0]; Value i_83701 = c[1]; 
Value l_83702 = element(col_83686, i_83701); Value q2_83703 = element(l_83702, (num(lengthOf(l_83702, SITE(124089))) - 1.0)); Value e_83704 = (less(side7_83685, Value(0.0), 0) ? get(p_83700, NM(1662), SITE(124090)) : get(p_83700, NM(1663), SITE(124091))); double o02_83705 = std::fabs(num(({ const Value t188248[] = {p_83700, Value((num(side7_83685) * num(add(e_83704, get(q2_83703, NM(217), SITE(124092))))))}; call(G.bow2_3190, undefined, t188248, uint32_t(2)); }))); Value u0_83706 = ({ const Value t188249[] = {Value((num(add(e_83704, get(q2_83703, NM(217), SITE(124093)))) - o02_83705)), Value(60.0), Value(700.0)}; call(G.ease_223, undefined, t188249, uint32_t(3)); }); Value deep4_83707 = (!equal(get(q2_83703, NM(488), SITE(124101)), null) ? get(q2_83703, NM(182), SITE(124094)) : ({ const Value t188250[] = {get(q2_83703, NM(182), SITE(124095)), Value(({ Value t188253 = get(q2_83703, NM(182), SITE(124096)); Jmin(num(t188253), num((truthy(get(self, NM(325), SITE(124100))) ? Value((num(get(p_83700, NM(200), SITE(124097))) - 30.0)) : ({ const Value t188251 = self; ({ const Value t188252[] = {get(p_83700, NM(77), SITE(124098))}; invoke(t188251, NM(3174), SITE(124099), t188252, uint32_t(1)); }); })))); })), u0_83706}; call(G.mix3_221, undefined, t188250, uint32_t(3)); }));
if (truthy(({ const Value t188256 = ({ const Value t188255 = ({ const Value t188254 = get(self, NM(325), SITE(124102)); !truthy(t188254) ? t188254 : Value(!truthy(get(p_83700, NM(1778), SITE(124103)))); }); !truthy(t188255) ? t188255 : Value(less(u0_83706, Value(0.02), 1)); }); !truthy(t188256) ? t188256 : Value(less(deep4_83707, Value((num(get(q2_83703, NM(182), SITE(124104))) - 4.0)), 0)); }))) {
{ double j_83708 = 1.0;
for (; ({ double t188258 = j_83708; less(Value(t188258), lengthOf(l_83702, SITE(124105)), 0); }); (j_83708 = (j_83708 + 1.0))) {
{
Value g_83709 = element(l_83702, j_83708); double r_83710 = std::fabs(num(({ const Value t188259[] = {p_83700, Value((num(side7_83685) * num(add(e_83704, get(g_83709, NM(217), SITE(124106))))))}; call(G.bow2_3190, undefined, t188259, uint32_t(2)); }))); Value u_83711 = ({ const Value t188260[] = {Value(r_83710), Value(Jmax((0.4 * o02_83705), Jmin(460.0, (0.85 * o02_83705)))), Value((0.98 * o02_83705))}; call(G.ease_223, undefined, t188260, uint32_t(3)); });
if (less(u_83711, Value(0.0), 1)) {
{
(void)({ const Value t188262 = ({ const Value t188261[] = {get(g_83709, NM(182), SITE(124107)), Value(Jmin(num(get(g_83709, NM(182), SITE(124108))), num(deep4_83707))), u_83711}; call(G.mix3_221, undefined, t188261, uint32_t(3)); }); set(g_83709, NM(182), t188262, SITE(124109)); t188262; });
(void)({ const Value t188264 = ({ double t188263 = (num(side7_83685) * num(add(e_83704, get(g_83709, NM(217), SITE(124110))))); f13994(p_83700, Value(t188263), get(g_83709, NM(182), SITE(124111)), oy_83627); }); set(g_83709, NM(221), t188264, SITE(124112)); t188264; });
}
}
}
} }
}
(void)({ const Value t188265 = l_83702; ({ const Value t188266[] = {({ Obj* t188267 = object(5); copyInto(t188267, q2_83703); t188267->put(NM(221), f13994(p_83700, Value((num(side7_83685) * num(add(e_83704, get(q2_83703, NM(217), SITE(124113)))))), deep4_83707, oy_83627)); t188267->put(NM(182), deep4_83707); t188267->put(NM(217), add(get(q2_83703, NM(217), SITE(124114)), Value(1.0))); t188267->put(NM(1059), Value(0.0)); Value{t188267}; })}; invoke(t188265, NM(2), SITE(124115), t188266, uint32_t(1)); }); });
for (Walk t188268(listed({Value(4900.0), Value(7200.0)})); t188268.next();) { Value d_83712 = t188268.now();
{
double u_83713 = (1.0 - num(({ const Value t188269[] = {Value(((std::fabs(num(({ const Value t188270[] = {p_83700, Value((num(side7_83685) * num(add(e_83704, d_83712))))}; call(G.bow2_3190, undefined, t188270, uint32_t(2)); }))) - o02_83705) / 900.0))}; call(G.clamp4_220, undefined, t188269, uint32_t(1)); }))); Value h4_83714 = (!equal(get(q2_83703, NM(488), SITE(124120)), null) ? get(q2_83703, NM(182), SITE(124116)) : Value(Jmin(num(deep4_83707), num(({ const Value t188271[] = {Value(({ double t188272 = (num(get(p_83700, NM(200), SITE(124117))) - 30.0); Jmin(t188272, num(get(q2_83703, NM(182), SITE(124118)))); })), get(q2_83703, NM(182), SITE(124119)), Value(u_83713)}; call(G.mix3_221, undefined, t188271, uint32_t(3)); }))))); double o_83715 = (num(side7_83685) * num(add(e_83704, d_83712)));
(void)({ const Value t188273 = l_83702; ({ const Value t188274[] = {({ Obj* t188275 = object(5); copyInto(t188275, q2_83703); t188275->put(NM(221), (less(u0_83706, Value(0.02), 1) ? listed({({ Value t188276 = get(p_83700, NM(7), SITE(124121)); add(t188276, Value((num(get(p_83700, NM(128), SITE(124122))) * o_83715))); }), Value((num(h4_83714) - num(oy_83627))), ({ Value t188277 = get(p_83700, NM(108), SITE(124123)); add(t188277, Value((num(get(p_83700, NM(115), SITE(124124))) * o_83715))); })}) : f13994(p_83700, Value(o_83715), h4_83714, oy_83627))); t188275->put(NM(182), h4_83714); t188275->put(NM(217), d_83712); t188275->put(NM(1059), Value(({ Value t188278 = get(q2_83703, NM(1059), SITE(124125)); (num(t188278) * (((u_83713 > 0.0) && less(u0_83706, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188275}; })}; invoke(t188273, NM(2), SITE(124126), t188274, uint32_t(1)); }); });
}
}
return undefined;
}
// function 110998
Value w14053(const Call& c) { (void)c;     Value i_83901 = c[0]; 
return Value(equal(get(i_83901, NM(56), SITE(124307)), TX(56)));
}
// function 111205
Value w14094(const Call& c) { (void)c;     Value g_84125 = c[0]; 
return Value(!equal(get(g_84125, NM(56), SITE(124684)), Value(2.0)));
}
// bolt 112501
Value w14252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85201 = c[0]; Value time_85202 = c[1]; Value dark5_85203 = c[2]; 
double on13_85204 = Jmax(0.0, Jmin(1.0, ((num(dark5_85203) - 0.25) / 0.55)));
if ((on13_85204 < 0.05)) {
return Value(0.0);
}
double P14_85205 = 5.5; double n3_85207 = std::floor(({ double t191247 = (num(time_85202) / P14_85205); (t191247 + f14253(1.0, e_85201)); })); double u_85208 = ({ double t191249 = ((({ double t191248 = (num(time_85202) / P14_85205); (t191248 + f14253(1.0, e_85201)); }) - n3_85207) * P14_85205); (t191249 - (4.0 * f14253((n3_85207 + 2.0), e_85201))); });
if ((((f14253((n3_85207 + 9.0), e_85201) > 0.62) || (u_85208 < 0.0)) || (u_85208 > 0.7))) {
return Value(0.0);
}
return Value((on13_85204 * ((Jmin(1.0, (u_85208 / 0.05)) * std::exp(((-u_85208) * 6.0))) + ((u_85208 > 0.32) ? (0.5 * std::exp(((-(u_85208 - 0.32)) * 9.0))) : 0.0))));
}
// grad 112591
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85260 = c[0]; Value g_85261 = c[1]; Value stops2_85262 = c[2]; 
for (Walk t191355(stops2_85262); t191355.next();) { const Value t191356 = listOf(t191355.now()); Value t_85263 = element(t191356, 0.0); Value col_85264 = element(t191356, 1.0); Value t191357 = element(t191356, 2.0); if (t191357.undef()) t191357 = Value(1.0); Value a2_85265 = t191357;
(void)({ const Value t191358 = g_85261; ({ const Value t191359[] = {t_85263, ({ const Value t191360 = self; ({ const Value t191361[] = {col_85264, a2_85265}; invoke(t191360, NM(233), SITE(127314), t191361, uint32_t(2)); }); })}; invoke(t191358, NM(43), SITE(127315), t191359, uint32_t(2)); }); });
}
(void)({ const Value t191362 = g_85261; set(get(self, NM(128), SITE(127316)), NM(25), t191362, SITE(127317)); t191362; });
(void)({ const Value t191363 = get(self, NM(128), SITE(127318)); ({ const Value t191364[] = {p_85260}; invoke(t191363, NM(161), SITE(127319), t191364, uint32_t(1)); }); });
return undefined;
}
// norm2 113848
Value w14298(const Call& c) { (void)c;     Value v_85370 = c[0]; 
double g_85371 = num(({ const Value t191553 = ({ const Value t191551 = global(NM(14), SITE(127432)); ({ Arr* t191552 = array(1); spread(t191552, v_85370); const Value t191552r = invoke(t191551, NM(1722), SITE(127433), t191552->a, uint32_t(t191552->n)); keep(t191552); t191552r; }); }); truthy(t191553) ? t191553 : Value(1.0); }));
return ({ const Value t191554 = v_85370; ({ const Value t191555[] = {Value(function(w14299, "", 1, {Value(g_85371)}, 2))}; invoke(t191554, NM(16), SITE(127434), t191555, uint32_t(1)); }); });
}
// first 116298
Value w14499(const Call& c) { (void)c;     Value P14_85884 = c[0]; Value back5_85885 = c[1]; 
if (!truthy(back5_85885)) {
return undefined;
}
Value a2_85886 = TX(8967);
(void)({ const Value t194072 = P14_85884; ({ const Value t194073[] = {a2_85886, TX(1446)}; invoke(t194072, NM(181), SITE(128143), t194073, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_85884; ({ const Value t194075[] = {a2_85886, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194074, NM(236), SITE(128144), t194075, uint32_t(4)); }); });
(void)({ const Value t194076 = P14_85884; ({ const Value t194077[] = {a2_85886, Value(0.6), TX(2498), Value(0.6)}; invoke(t194076, NM(183), SITE(128145), t194077, uint32_t(4)); }); });
(void)({ const Value t194078 = P14_85884; ({ const Value t194079[] = {TX(8968), Value(4.0), TX(2524), Value(1.0)}; invoke(t194078, NM(183), SITE(128146), t194079, uint32_t(4)); }); });
return undefined;
}
// back 116481
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85904 = c[0]; 
(void)({ const Value t194126 = P14_85904; ({ const Value t194127[] = {({ const Value t194128[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3625, undefined, t194128, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194126, NM(181), SITE(128158), t194127, uint32_t(2)); }); });
(void)({ const Value t194129 = P14_85904; ({ const Value t194130[] = {({ const Value t194131[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3625, undefined, t194131, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.5)}; invoke(t194129, NM(183), SITE(128159), t194130, uint32_t(4)); }); });
for (Walk t194132(listed({Value(40.0), Value(78.0)})); t194132.next();) { Value x_85905 = t194132.now();
(void)({ const Value t194133 = P14_85904; ({ const Value t194134[] = {glue({TX(1643), x_85905, TX(8969), x_85905, TX(8970)}), Value(0.8), TX(2498), Value(0.4)}; invoke(t194133, NM(1799), SITE(128160), t194134, uint32_t(4)); }); });
}
(void)({ const Value t194135 = P14_85904; ({ const Value t194136[] = {({ const Value t194137[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194137, uint32_t(4)); }), TX(2525)}; invoke(t194135, NM(181), SITE(128161), t194136, uint32_t(2)); }); });
(void)({ const Value t194138 = P14_85904; ({ const Value t194139[] = {({ const Value t194140[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3625, undefined, t194140, uint32_t(4)); }), TX(1424)}; invoke(t194138, NM(181), SITE(128162), t194139, uint32_t(2)); }); });
(void)({ const Value t194141 = P14_85904; ({ const Value t194142[] = {({ const Value t194143[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3626, undefined, t194143, uint32_t(3)); }), TX(2503)}; invoke(t194141, NM(96), SITE(128163), t194142, uint32_t(2)); }); });
(void)f4600(P14_85904, 96.0, made(SHAPE(658), {Value(0.0)}));
(void)({ const Value t194144 = P14_85904; ({ const Value t194145[] = {TX(8971), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194144, NM(183), SITE(128164), t194145, uint32_t(4)); }); });
(void)({ const Value t194146 = P14_85904; ({ const Value t194147[] = {TX(8972), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t194146, NM(183), SITE(128165), t194147, uint32_t(4)); }); });
(void)({ const Value t194148[] = {P14_85904, Value(104.0), Value(364.0)}; call(G.tops_3704, undefined, t194148, uint32_t(3)); });
return undefined;
}
// back 117108
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86038 = c[0]; 
(void)({ const Value t194790 = P14_86038; ({ const Value t194791[] = {({ const Value t194792[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194792, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194790, NM(1798), SITE(128371), t194791, uint32_t(4)); }); });
(void)f4586(P14_86038, 121.0, 132.0, 395.0, made(SHAPE(2052), {listed({Value(30.0), Value(74.0)})}));
{ double y_86039 = 150.0;
for (; (y_86039 < 390.0); (void)(y_86039 = (y_86039 + 22.0))) {
(void)({ const Value t194794 = P14_86038; ({ const Value t194795[] = {glue({TX(8958), Value(y_86039), TX(8959), Value((y_86039 - 3.0))}), Value(1.6), TX(2503), Value(0.8)}; invoke(t194794, NM(1799), SITE(128372), t194795, uint32_t(4)); }); });
} }
(void)f4587(P14_86038, 128.0, undefined);
(void)({ const Value t194796[] = {P14_86038, Value(138.0)}; call(G.sheets_3702, undefined, t194796, uint32_t(2)); });
(void)({ const Value t194797[] = {P14_86038, Value(118.0), Value(398.6)}; call(G.tops_3704, undefined, t194797, uint32_t(3)); });
return undefined;
}
// first 117278
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86073 = c[0]; Value back5_86074 = c[1]; 
if (!truthy(back5_86074)) {
(void)f4607(P14_86073, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4607(P14_86073, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t194988 = P14_86073; ({ const Value t194989[] = {({ const Value t194990[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3625, undefined, t194990, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194988, NM(181), SITE(128429), t194989, uint32_t(2)); }); });
(void)({ const Value t194991 = P14_86073; ({ const Value t194992[] = {({ const Value t194993[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3625, undefined, t194993, uint32_t(4)); }), TX(2503)}; invoke(t194991, NM(96), SITE(128430), t194992, uint32_t(2)); }); });
(void)({ const Value t194994 = P14_86073; ({ const Value t194995[] = {({ const Value t194996[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3625, undefined, t194996, uint32_t(5)); }), TX(2503)}; invoke(t194994, NM(181), SITE(128431), t194995, uint32_t(2)); }); });
(void)({ const Value t194997 = P14_86073; ({ const Value t194998[] = {({ const Value t194999[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t194999, uint32_t(5)); }), TX(1426)}; invoke(t194997, NM(181), SITE(128432), t194998, uint32_t(2)); }); });
(void)({ const Value t195000 = P14_86073; ({ const Value t195001[] = {({ const Value t195002[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t195002, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195000, NM(236), SITE(128433), t195001, uint32_t(4)); }); });
return undefined;
}
// mirrorglass 117597
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86159 = c[0]; Value x_86160 = c[1]; Value y_86161 = c[2]; 
return ({ const Value t195412 = P14_86159; ({ const Value t195413[] = {({ const Value t195414[] = {x_86160, y_86161, Value(5.0), Value(3.2)}; call(G.ov_3626, undefined, t195414, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195412, NM(96), SITE(128576), t195413, uint32_t(2)); }); });
}
// bonnet 120708
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86840 = c[0]; 
Value d_86841 = ({ const Value t200653[] = {TX(9912)}; call(G.s_3754, undefined, t200653, uint32_t(1)); });
(void)({ const Value t200654 = P14_86840; ({ const Value t200655[] = {d_86841}; invoke(t200654, NM(181), SITE(130359), t200655, uint32_t(1)); }); });
(void)({ const Value t200656 = P14_86840; ({ const Value t200657[] = {d_86841, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200656, NM(236), SITE(130360), t200657, uint32_t(4)); }); });
(void)({ const Value t200658 = P14_86840; ({ const Value t200659[] = {({ const Value t200660[] = {TX(9913)}; call(G.s_3754, undefined, t200660, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t200658, NM(183), SITE(130361), t200659, uint32_t(4)); }); });
(void)({ const Value t200661 = P14_86840; ({ const Value t200662[] = {({ const Value t200663[] = {TX(9914)}; call(G.s_3754, undefined, t200663, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t200661, NM(183), SITE(130362), t200662, uint32_t(4)); }); });
(void)({ const Value t200664 = P14_86840; ({ const Value t200665[] = {({ const Value t200666[] = {TX(9915)}; call(G.s_3754, undefined, t200666, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200664, NM(181), SITE(130363), t200665, uint32_t(3)); }); });
(void)({ const Value t200667 = P14_86840; ({ const Value t200668[] = {({ const Value t200669[] = {TX(9916)}; call(G.s_3754, undefined, t200669, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200667, NM(181), SITE(130364), t200668, uint32_t(3)); }); });
return undefined;
}
// rear 121896
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87242 = c[0]; 
(void)({ const Value t203068 = P14_87242; ({ const Value t203069[] = {({ const Value t203070[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203070, uint32_t(4)); }), TX(1424)}; invoke(t203068, NM(181), SITE(131170), t203069, uint32_t(2)); }); });
(void)({ const Value t203071 = P14_87242; ({ const Value t203072[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203071, NM(539), SITE(131171), t203072, uint32_t(3)); }); });
(void)({ const Value t203073 = P14_87242; ({ const Value t203074[] = {({ const Value t203075[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t203075, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203073, NM(236), SITE(131172), t203074, uint32_t(4)); }); });
(void)({ const Value t203076[] = {P14_87242, ({ const Value t203077[] = {G.E57r_3814}; call(G.half2_3779, undefined, t203077, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3786, undefined, t203076, uint32_t(6)); });
(void)({ const Value t203078 = P14_87242; ({ const Value t203079[] = {({ const Value t203080[] = {TX(10326)}; call(G.shut_3781, undefined, t203080, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203078, NM(96), SITE(131173), t203079, uint32_t(3)); }); });
(void)({ const Value t203081 = P14_87242; ({ const Value t203082[] = {({ const Value t203083[] = {TX(10327)}; call(G.run4_3782, undefined, t203083, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.65)}; invoke(t203081, NM(1799), SITE(131174), t203082, uint32_t(4)); }); });
(void)({ const Value t203084 = P14_87242; ({ const Value t203085[] = {({ const Value t203086[] = {TX(10328)}; call(G.arch2_3780, undefined, t203086, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.55)}; invoke(t203084, NM(183), SITE(131175), t203085, uint32_t(4)); }); });
(void)({ const Value t203087[] = {P14_87242, ({ const Value t203088[] = {TX(10329)}; call(G.half2_3779, undefined, t203088, uint32_t(1)); }), ({ const Value t203089[] = {TX(10330)}; call(G.half2_3779, undefined, t203089, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3788, undefined, t203087, uint32_t(5)); });
(void)({ const Value t203090 = P14_87242; ({ const Value t203091[] = {({ const Value t203092[] = {TX(10331)}; call(G.half2_3779, undefined, t203092, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203090, NM(236), SITE(131176), t203091, uint32_t(4)); }); });
(void)({ const Value t203093 = P14_87242; ({ const Value t203094[] = {({ const Value t203095[] = {TX(10332)}; call(G.shut_3781, undefined, t203095, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203093, NM(96), SITE(131177), t203094, uint32_t(3)); }); });
(void)({ const Value t203096 = P14_87242; ({ const Value t203097[] = {({ const Value t203098[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t203098, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203096, NM(181), SITE(131178), t203097, uint32_t(3)); }); });
(void)({ const Value t203099 = P14_87242; ({ const Value t203100[] = {TX(1421), ({ const Value t203101[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t203101, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203099, NM(257), SITE(131179), t203100, uint32_t(3)); }); });
(void)({ const Value t203102 = P14_87242; ({ const Value t203103[] = {TX(10333), Value(1.1), TX(1424)}; invoke(t203102, NM(183), SITE(131180), t203103, uint32_t(3)); }); });
(void)({ const Value t203104 = P14_87242; ({ const Value t203105[] = {TX(10334), Value(0.9), TX(1424)}; invoke(t203104, NM(183), SITE(131181), t203105, uint32_t(3)); }); });
(void)({ const Value t203106 = P14_87242; ({ const Value t203107[] = {({ const Value t203108[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3783, undefined, t203108, uint32_t(4)); }), TX(1424)}; invoke(t203106, NM(181), SITE(131182), t203107, uint32_t(2)); }); });
(void)({ const Value t203109 = P14_87242; ({ const Value t203110[] = {({ const Value t203111[] = {TX(10335)}; call(G.shut_3781, undefined, t203111, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203109, NM(96), SITE(131183), t203110, uint32_t(3)); }); });
(void)({ const Value t203112 = P14_87242; ({ const Value t203113[] = {TX(1857), ({ const Value t203114[] = {TX(10336)}; call(G.shut_3781, undefined, t203114, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203112, NM(257), SITE(131184), t203113, uint32_t(3)); }); });
(void)({ const Value t203115 = P14_87242; ({ const Value t203116[] = {TX(2517), ({ const Value t203117[] = {TX(10337)}; call(G.shut_3781, undefined, t203117, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203115, NM(257), SITE(131185), t203116, uint32_t(3)); }); });
(void)({ const Value t203118 = P14_87242; ({ const Value t203119[] = {TX(46), ({ const Value t203120[] = {TX(10338)}; call(G.shut_3781, undefined, t203120, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203118, NM(257), SITE(131186), t203119, uint32_t(3)); }); });
for (Walk t203121(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203121.next();) { Value y_87244 = t203121.now();
(void)({ const Value t203122 = P14_87242; ({ const Value t203123[] = {glue({TX(10339), y_87244, TX(10340)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203122, NM(1799), SITE(131187), t203123, uint32_t(4)); }); });
}
(void)({ const Value t203124 = P14_87242; ({ const Value t203125[] = {({ const Value t203126[] = {TX(10341)}; call(G.shut_3781, undefined, t203126, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203124, NM(1800), SITE(131188), t203125, uint32_t(4)); }); });
(void)({ const Value t203127 = P14_87242; ({ const Value t203128[] = {({ const Value t203129[] = {TX(10342)}; call(G.half2_3779, undefined, t203129, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203127, NM(236), SITE(131189), t203128, uint32_t(4)); }); });
(void)({ const Value t203130 = P14_87242; ({ const Value t203131[] = {({ const Value t203132[] = {TX(10343)}; call(G.half2_3779, undefined, t203132, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203130, NM(236), SITE(131190), t203131, uint32_t(4)); }); });
Value G16_87243 = ({ const Value t203133[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3784, undefined, t203133, uint32_t(5)); });
(void)({ const Value t203134 = P14_87242; ({ const Value t203135[] = {G16_87243}; invoke(t203134, NM(181), SITE(131191), t203135, uint32_t(1)); }); });
(void)({ const Value t203136 = P14_87242; ({ const Value t203137[] = {G16_87243, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203136, NM(236), SITE(131192), t203137, uint32_t(4)); }); });
(void)({ const Value t203138 = P14_87242; ({ const Value t203139[] = {G16_87243, Value(0.35), TX(2498), Value(0.6)}; invoke(t203138, NM(183), SITE(131193), t203139, uint32_t(4)); }); });
(void)({ const Value t203140 = P14_87242; ({ const Value t203141[] = {TX(10344), Value(0.7), TX(1424), Value(0.75)}; invoke(t203140, NM(183), SITE(131194), t203141, uint32_t(4)); }); });
(void)({ const Value t203142 = P14_87242; ({ const Value t203143[] = {({ const Value t203144[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203144, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203142, NM(181), SITE(131195), t203143, uint32_t(3)); }); });
(void)({ const Value t203145 = P14_87242; ({ const Value t203146[] = {({ const Value t203147[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203147, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t203145, NM(183), SITE(131196), t203146, uint32_t(4)); }); });
(void)({ const Value t203148 = P14_87242; ({ const Value t203149[] = {({ const Value t203150[] = {TX(10342)}; call(G.half2_3779, undefined, t203150, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t203148, NM(183), SITE(131197), t203149, uint32_t(4)); }); });
(void)({ const Value t203151 = P14_87242; ({ const Value t203152[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203151, NM(570), SITE(131198), t203152, uint32_t(4)); }); });
(void)({ const Value t203153 = P14_87242; ({ const Value t203154[] = {({ const Value t203155[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3783, undefined, t203155, uint32_t(3)); }), TX(2542)}; invoke(t203153, NM(181), SITE(131199), t203154, uint32_t(2)); }); });
(void)({ const Value t203156 = P14_87242; ({ const Value t203157[] = {({ const Value t203158[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3783, undefined, t203158, uint32_t(3)); }), TX(1424)}; invoke(t203156, NM(181), SITE(131200), t203157, uint32_t(2)); }); });
(void)({ const Value t203159 = P14_87242; ({ const Value t203160[] = {({ const Value t203161[] = {TX(10345)}; call(G.run4_3782, undefined, t203161, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.9)}; invoke(t203159, NM(1799), SITE(131201), t203160, uint32_t(4)); }); });
(void)({ const Value t203162 = P14_87242; ({ const Value t203163[] = {({ const Value t203164[] = {TX(10346)}; call(G.arch2_3780, undefined, t203164, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t203162, NM(183), SITE(131202), t203163, uint32_t(4)); }); });
(void)({ const Value t203165 = P14_87242; ({ const Value t203166[] = {({ const Value t203167[] = {TX(10347)}; call(G.half2_3779, undefined, t203167, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203165, NM(236), SITE(131203), t203166, uint32_t(4)); }); });
(void)({ const Value t203168 = P14_87242; ({ const Value t203169[] = {({ const Value t203170[] = {TX(10348)}; call(G.run4_3782, undefined, t203170, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t203168, NM(1799), SITE(131204), t203169, uint32_t(4)); }); });
(void)({ const Value t203171 = P14_87242; ({ const Value t203172[] = {({ const Value t203173[] = {TX(10349)}; call(G.shut_3781, undefined, t203173, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203171, NM(96), SITE(131205), t203172, uint32_t(2)); }); });
(void)({ const Value t203174 = P14_87242; ({ const Value t203175[] = {({ const Value t203176[] = {TX(10350)}; call(G.half2_3779, undefined, t203176, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203174, NM(236), SITE(131206), t203175, uint32_t(4)); }); });
(void)({ const Value t203177 = P14_87242; ({ const Value t203178[] = {({ const Value t203179[] = {TX(10351)}; call(G.arch2_3780, undefined, t203179, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203177, NM(183), SITE(131207), t203178, uint32_t(4)); }); });
(void)({ const Value t203180 = P14_87242; ({ const Value t203181[] = {({ const Value t203182[] = {TX(10352)}; call(G.arch2_3780, undefined, t203182, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203180, NM(183), SITE(131208), t203181, uint32_t(4)); }); });
(void)({ const Value t203183 = P14_87242; ({ const Value t203184[] = {({ const Value t203185[] = {TX(10353)}; call(G.arch2_3780, undefined, t203185, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.35)}; invoke(t203183, NM(183), SITE(131209), t203184, uint32_t(4)); }); });
(void)({ const Value t203186 = P14_87242; ({ const Value t203187[] = {({ const Value t203188[] = {TX(10354)}; call(G.half2_3779, undefined, t203188, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203186, NM(236), SITE(131210), t203187, uint32_t(4)); }); });
(void)({ const Value t203189 = P14_87242; ({ const Value t203190[] = {({ const Value t203191[] = {TX(10355)}; call(G.shut_3781, undefined, t203191, uint32_t(1)); }), TX(1424)}; invoke(t203189, NM(181), SITE(131211), t203190, uint32_t(2)); }); });
(void)({ const Value t203192 = P14_87242; ({ const Value t203193[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203192, NM(740), SITE(131212), t203193, uint32_t(5)); }); });
(void)({ const Value t203194 = P14_87242; ({ const Value t203195[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203194, NM(740), SITE(131213), t203195, uint32_t(5)); }); });
(void)({ const Value t203196 = P14_87242; ({ const Value t203197[] = {({ const Value t203198[] = {TX(10356)}; call(G.run4_3782, undefined, t203198, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203196, NM(1799), SITE(131214), t203197, uint32_t(4)); }); });
return undefined;
}
// vent4 123546
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87573 = c[0]; Value x_87574 = c[1]; Value y_87575 = c[2]; Value r_87576 = c[3]; Value t206337 = c[4]; if (t206337.undef()) t206337 = TX(2503); Value rim4_87577 = t206337; 
(void)({ const Value t206338 = P14_87573; ({ const Value t206339[] = {({ const Value t206340[] = {x_87574, y_87575, r_87576}; call(G.ell_3832, undefined, t206340, uint32_t(3)); }), TX(1424)}; invoke(t206338, NM(181), SITE(132248), t206339, uint32_t(2)); }); });
(void)({ const Value t206341 = P14_87573; ({ const Value t206342[] = {({ const Value t206343[] = {x_87574, y_87575, r_87576}; call(G.ell_3832, undefined, t206343, uint32_t(3)); }), Value(1.0), rim4_87577, Value(1.0)}; invoke(t206341, NM(183), SITE(132249), t206342, uint32_t(4)); }); });
for (Walk t206344(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206344.next();) { Value q2_87578 = t206344.now();
(void)({ const Value t206345 = P14_87573; ({ const Value t206346[] = {glue({TX(1643), Value(((num(x_87574) - (num(r_87576) * std::sqrt((1.0 - (num(q2_87578) * num(q2_87578)))))) + 0.8)), TX(1), add(y_87575, Value((num(q2_87578) * num(r_87576)))), TX(2495), Value((num(add(x_87574, Value((num(r_87576) * std::sqrt((1.0 - (num(q2_87578) * num(q2_87578)))))))) - 0.8)), TX(1), add(y_87575, Value((num(q2_87578) * num(r_87576))))}), Value(0.6), TX(2525), Value(0.6)}; invoke(t206345, NM(183), SITE(132250), t206346, uint32_t(4)); }); });
}
(void)({ const Value t206347 = P14_87573; ({ const Value t206348[] = {glue({TX(1643), x_87574, TX(1), Value(((num(y_87575) - num(r_87576)) + 1.0)), TX(2500), Value(((2.0 * num(r_87576)) - 2.0))}), Value(0.6), TX(2525), Value(0.6)}; invoke(t206347, NM(183), SITE(132251), t206348, uint32_t(4)); }); });
return undefined;
}
// front 123614
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87594 = c[0]; 
Value D9_87595 = ({ const Value t206451[] = {G.F9_3841}; call(G.sym_3830, undefined, t206451, uint32_t(1)); });
(void)({ const Value t206452 = P14_87594; ({ const Value t206453[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t206452, NM(539), SITE(132292), t206453, uint32_t(3)); }); });
(void)({ const Value t206454 = P14_87594; ({ const Value t206455[] = {D9_87595}; invoke(t206454, NM(181), SITE(132293), t206455, uint32_t(1)); }); });
(void)({ const Value t206456[] = {P14_87594, D9_87595, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3834, undefined, t206456, uint32_t(5)); });
(void)({ const Value t206457[] = {P14_87594, TX(10960), TX(10961), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206457, uint32_t(6)); });
(void)({ const Value t206458 = P14_87594; ({ const Value t206459[] = {({ const Value t206460[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206460, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206458, NM(181), SITE(132294), t206459, uint32_t(3)); }); });
(void)({ const Value t206461 = P14_87594; ({ const Value t206462[] = {TX(10962), Value(0.9), TX(1424), Value(1.0)}; invoke(t206461, NM(183), SITE(132295), t206462, uint32_t(4)); }); });
(void)({ const Value t206463 = P14_87594; ({ const Value t206464[] = {TX(10963), Value(0.9), TX(1424), Value(1.0)}; invoke(t206463, NM(183), SITE(132296), t206464, uint32_t(4)); }); });
Value N8_87596 = TX(10964);
(void)({ const Value t206465 = P14_87594; ({ const Value t206466[] = {N8_87596, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t206465, NM(236), SITE(132297), t206466, uint32_t(4)); }); });
(void)({ const Value t206467 = P14_87594; ({ const Value t206468[] = {TX(10965), Value(0.5), TX(2498), Value(0.8)}; invoke(t206467, NM(1799), SITE(132298), t206468, uint32_t(4)); }); });
(void)({ const Value t206469 = P14_87594; ({ const Value t206470[] = {TX(10966), Value(2.4), TX(1416), Value(0.13)}; invoke(t206469, NM(1799), SITE(132299), t206470, uint32_t(4)); }); });
(void)({ const Value t206471 = P14_87594; ({ const Value t206472[] = {({ const Value t206473[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3832, undefined, t206473, uint32_t(3)); }), TX(2498)}; invoke(t206471, NM(96), SITE(132300), t206472, uint32_t(2)); }); });
Value L3_87597 = TX(10967);
(void)({ const Value t206474 = P14_87594; ({ const Value t206475[] = {L3_87597, TX(1424)}; invoke(t206474, NM(96), SITE(132301), t206475, uint32_t(2)); }); });
(void)({ const Value t206476 = P14_87594; ({ const Value t206477[] = {TX(10968), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206476, NM(96), SITE(132302), t206477, uint32_t(2)); }); });
(void)({ const Value t206478 = P14_87594; ({ const Value t206479[] = {TX(8808), TX(10969), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t206478, NM(257), SITE(132303), t206479, uint32_t(3)); }); });
(void)({ const Value t206480 = P14_87594; ({ const Value t206481[] = {({ const Value t206482[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3832, undefined, t206482, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t206480, NM(96), SITE(132304), t206481, uint32_t(2)); }); });
(void)({ const Value t206483 = P14_87594; ({ const Value t206484[] = {TX(180), ({ const Value t206485[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3832, undefined, t206485, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t206483, NM(257), SITE(132305), t206484, uint32_t(3)); }); });
(void)({ const Value t206486 = P14_87594; ({ const Value t206487[] = {TX(1857), TX(10970), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t206486, NM(257), SITE(132306), t206487, uint32_t(3)); }); });
(void)({ const Value t206488 = P14_87594; ({ const Value t206489[] = {({ const Value t206490[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3832, undefined, t206490, uint32_t(3)); }), TX(1596), Value(0.9)}; invoke(t206488, NM(96), SITE(132307), t206489, uint32_t(3)); }); });
for (Walk t206491(listed({Value(69.0), Value(71.0), Value(73.0)})); t206491.next();) { Value x_87600 = t206491.now();
(void)({ const Value t206492 = P14_87594; ({ const Value t206493[] = {glue({TX(1643), x_87600, TX(10971), add(x_87600, Value(1.6)), TX(10972)}), Value(0.35), TX(2525), Value(0.5)}; invoke(t206492, NM(1799), SITE(132308), t206493, uint32_t(4)); }); });
}
(void)({ const Value t206494 = P14_87594; ({ const Value t206495[] = {L3_87597, Value(0.5), TX(2498), Value(0.8)}; invoke(t206494, NM(1799), SITE(132309), t206495, uint32_t(4)); }); });
Value G16_87598 = TX(10973);
(void)({ const Value t206496 = P14_87594; ({ const Value t206497[] = {G16_87598, TX(1424)}; invoke(t206496, NM(181), SITE(132310), t206497, uint32_t(2)); }); });
{ double i_87601 = (-7.0);
for (; (i_87601 < 8.0); (i_87601 = (i_87601 + 1.0))) {
{
double x_87602 = (i_87601 * 4.0);
(void)({ const Value t206499 = P14_87594; ({ const Value t206500[] = {glue({TX(1643), Value((x_87602 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_87601) * 0.1))), TX(2495), Value((x_87602 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_87601) * 0.55)))}), Value(0.4), TX(2525), Value(0.55)}; invoke(t206499, NM(183), SITE(132311), t206500, uint32_t(4)); }); });
(void)({ const Value t206501 = P14_87594; ({ const Value t206502[] = {glue({TX(1643), Value((x_87602 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_87601) * 0.1))), TX(2495), Value((x_87602 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_87601) * 0.55)))}), Value(0.4), TX(2525), Value(0.55)}; invoke(t206501, NM(183), SITE(132312), t206502, uint32_t(4)); }); });
}
} }
(void)({ const Value t206503 = P14_87594; ({ const Value t206504[] = {G16_87598, Value(0.6), TX(2498), Value(0.8)}; invoke(t206503, NM(183), SITE(132313), t206504, uint32_t(4)); }); });
(void)({ const Value t206505 = P14_87594; ({ const Value t206506[] = {TX(10974), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t206505, NM(1800), SITE(132314), t206506, uint32_t(4)); }); });
(void)({ const Value t206507 = P14_87594; ({ const Value t206508[] = {TX(10975), Value(0.4), TX(2498), Value(0.5)}; invoke(t206507, NM(183), SITE(132315), t206508, uint32_t(4)); }); });
Value M7_87599 = TX(10976);
(void)({ const Value t206509 = P14_87594; ({ const Value t206510[] = {M7_87599, TX(1424)}; invoke(t206509, NM(181), SITE(132316), t206510, uint32_t(2)); }); });
(void)({ const Value t206511[] = {P14_87594, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3839, undefined, t206511, uint32_t(5)); });
(void)({ const Value t206512 = P14_87594; ({ const Value t206513[] = {({ const Value t206514[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3832, undefined, t206514, uint32_t(3)); }), TX(2503)}; invoke(t206512, NM(96), SITE(132317), t206513, uint32_t(2)); }); });
(void)({ const Value t206515 = P14_87594; ({ const Value t206516[] = {TX(8808), ({ const Value t206517[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3832, undefined, t206517, uint32_t(3)); })}; invoke(t206515, NM(257), SITE(132318), t206516, uint32_t(2)); }); });
(void)({ const Value t206518 = P14_87594; ({ const Value t206519[] = {M7_87599, Value(0.5), TX(2498), Value(0.7)}; invoke(t206518, NM(183), SITE(132319), t206519, uint32_t(4)); }); });
(void)({ const Value t206520 = P14_87594; ({ const Value t206521[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t206520, NM(570), SITE(132320), t206521, uint32_t(4)); }); });
(void)({ const Value t206522 = P14_87594; ({ const Value t206523[] = {TX(10977), Value(0.45), TX(2498), Value(0.6)}; invoke(t206522, NM(1799), SITE(132321), t206523, uint32_t(4)); }); });
(void)({ const Value t206524 = P14_87594; ({ const Value t206525[] = {TX(10978), TX(1424)}; invoke(t206524, NM(181), SITE(132322), t206525, uint32_t(2)); }); });
(void)({ const Value t206526 = P14_87594; ({ const Value t206527[] = {TX(10979), Value(0.4), TX(2498), Value(0.4)}; invoke(t206526, NM(1799), SITE(132323), t206527, uint32_t(4)); }); });
(void)({ const Value t206528 = P14_87594; ({ const Value t206529[] = {TX(10980), Value(0.4), TX(2498), Value(0.6)}; invoke(t206528, NM(1799), SITE(132324), t206529, uint32_t(4)); }); });
return undefined;
}
// dim12 124849
Value f14945(Value d_87832, double y02_87833, double y12_87834, Value s2_87835, Value P14_87826) { 
return ({ const Value t208619 = P14_87826; ({ const Value t208620[] = {d_87832, Value(y02_87833), Value(y12_87834), ({ const Value t208621 = s2_87835; ({ const Value t208622[] = {Value(function(w14946, "", 1, {}, 2))}; invoke(t208621, NM(16), SITE(133177), t208622, uint32_t(1)); }); })}; invoke(t208619, NM(236), SITE(133178), t208620, uint32_t(4)); }); });
}
// bonnet 125858
Value w15000(const Call& c) { (void)c;     Value P14_88125 = c[0]; 
Value d_88126 = TX(11789);
(void)({ const Value t210358 = P14_88125; ({ const Value t210359[] = {d_88126, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210358, NM(236), SITE(133837), t210359, uint32_t(4)); }); });
(void)({ const Value t210360 = P14_88125; ({ const Value t210361[] = {TX(11790), Value(0.8), TX(1424), Value(0.9)}; invoke(t210360, NM(183), SITE(133838), t210361, uint32_t(4)); }); });
(void)({ const Value t210362 = P14_88125; ({ const Value t210363[] = {TX(11791), Value(0.8), TX(1424), Value(0.9)}; invoke(t210362, NM(183), SITE(133839), t210363, uint32_t(4)); }); });
return undefined;
}
// dash 126755
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88338 = c[0]; 
(void)({ const Value t211860[] = {P14_88338, TX(12091), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211860, uint32_t(5)); });
(void)({ const Value t211861 = P14_88338; ({ const Value t211862[] = {TX(12092), Value(0.4), TX(1424), Value(0.6)}; invoke(t211861, NM(183), SITE(134432), t211862, uint32_t(4)); }); });
(void)({ const Value t211863 = P14_88338; ({ const Value t211864[] = {({ const Value t211865[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211865, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211863, NM(181), SITE(134433), t211864, uint32_t(2)); }); });
(void)({ const Value t211866 = P14_88338; ({ const Value t211867[] = {({ const Value t211868[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211868, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211866, NM(236), SITE(134434), t211867, uint32_t(4)); }); });
(void)({ const Value t211869 = P14_88338; ({ const Value t211870[] = {({ const Value t211871[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3865, undefined, t211871, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211869, NM(181), SITE(134435), t211870, uint32_t(2)); }); });
(void)({ const Value t211872 = P14_88338; ({ const Value t211873[] = {({ const Value t211874[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211874, uint32_t(3)); }), TX(1424)}; invoke(t211872, NM(181), SITE(134436), t211873, uint32_t(2)); }); });
(void)({ const Value t211875 = P14_88338; ({ const Value t211876[] = {({ const Value t211877[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211877, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211875, NM(183), SITE(134437), t211876, uint32_t(4)); }); });
for (Walk t211878(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211878.next();) { Value y_88342 = t211878.now();
(void)({ const Value t211879 = P14_88338; ({ const Value t211880[] = {glue({TX(12093), y_88342, TX(12094), y_88342}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211879, NM(183), SITE(134438), t211880, uint32_t(4)); }); });
}
Value c2_88339 = TX(12095);
(void)({ const Value t211881 = P14_88338; ({ const Value t211882[] = {c2_88339, TX(1424)}; invoke(t211881, NM(181), SITE(134439), t211882, uint32_t(2)); }); });
(void)({ const Value t211883 = P14_88338; ({ const Value t211884[] = {c2_88339, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211883, NM(183), SITE(134440), t211884, uint32_t(4)); }); });
(void)({ const Value t211885 = P14_88338; ({ const Value t211886[] = {c2_88339, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211885, NM(181), SITE(134441), t211886, uint32_t(2)); }); });
(void)({ const Value t211887 = P14_88338; ({ const Value t211888[] = {c2_88339, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2542), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211887, NM(236), SITE(134442), t211888, uint32_t(4)); }); });
(void)({ const Value t211889 = P14_88338; ({ const Value t211890[] = {c2_88339, Value(0.4), TX(1424), Value(0.7)}; invoke(t211889, NM(183), SITE(134443), t211890, uint32_t(4)); }); });
for (Walk t211891(listed({Value((-10.6)), Value(10.6)})); t211891.next();) { Value x_88343 = t211891.now();
(void)({ const Value t211892 = P14_88338; ({ const Value t211893[] = {({ const Value t211894[] = {x_88343, Value((-23.4)), Value(0.8)}; call(G.el_3865, undefined, t211894, uint32_t(3)); }), TX(1424)}; invoke(t211892, NM(181), SITE(134444), t211893, uint32_t(2)); }); });
}
Value m3_88340 = TX(12096);
(void)({ const Value t211895 = P14_88338; ({ const Value t211896[] = {m3_88340, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211895, NM(181), SITE(134445), t211896, uint32_t(2)); }); });
(void)({ const Value t211897 = P14_88338; ({ const Value t211898[] = {m3_88340, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211897, NM(236), SITE(134446), t211898, uint32_t(4)); }); });
(void)({ const Value t211899 = P14_88338; ({ const Value t211900[] = {m3_88340, Value(0.45), TX(1424), Value(0.7)}; invoke(t211899, NM(183), SITE(134447), t211900, uint32_t(4)); }); });
for (Walk t211901(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211901.next();) { const Value t211902 = listOf(t211901.now()); Value x_88344 = element(t211902, 0.0); Value y_88345 = element(t211902, 1.0);
{
(void)({ const Value t211903 = P14_88338; ({ const Value t211904[] = {({ const Value t211905[] = {x_88344, y_88345, Value(4.3)}; call(G.el_3865, undefined, t211905, uint32_t(3)); }), TX(1424)}; invoke(t211903, NM(181), SITE(134448), t211904, uint32_t(2)); }); });
(void)({ const Value t211906 = P14_88338; ({ const Value t211907[] = {({ const Value t211908[] = {x_88344, y_88345, Value(3.8)}; call(G.el_3865, undefined, t211908, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211906, NM(181), SITE(134449), t211907, uint32_t(2)); }); });
(void)({ const Value t211909 = P14_88338; ({ const Value t211910[] = {({ const Value t211911[] = {x_88344, y_88345, Value(3.0)}; call(G.el_3865, undefined, t211911, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211909, NM(181), SITE(134450), t211910, uint32_t(2)); }); });
}
}
Value l_88341 = TX(12097);
(void)({ const Value t211912 = P14_88338; ({ const Value t211913[] = {l_88341, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211912, NM(181), SITE(134451), t211913, uint32_t(2)); }); });
(void)({ const Value t211914 = P14_88338; ({ const Value t211915[] = {l_88341, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211914, NM(236), SITE(134452), t211915, uint32_t(4)); }); });
(void)({ const Value t211916 = P14_88338; ({ const Value t211917[] = {l_88341, Value(0.5), TX(1424), Value(0.85)}; invoke(t211916, NM(183), SITE(134453), t211917, uint32_t(4)); }); });
(void)({ const Value t211918 = P14_88338; ({ const Value t211919[] = {({ const Value t211920[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3864, undefined, t211920, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211918, NM(181), SITE(134454), t211919, uint32_t(2)); }); });
(void)({ const Value t211921 = P14_88338; ({ const Value t211922[] = {({ const Value t211923[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3864, undefined, t211923, uint32_t(5)); }), TX(1424)}; invoke(t211921, NM(181), SITE(134455), t211922, uint32_t(2)); }); });
(void)({ const Value t211924[] = {P14_88338, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211924, uint32_t(7)); });
(void)({ const Value t211925[] = {P14_88338, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211925, uint32_t(7)); });
(void)({ const Value t211926[] = {P14_88338, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3877, undefined, t211926, uint32_t(5)); });
return undefined;
}
// T4 126943
Value f15049(double d_88435) { 
return glue({TX(1643), Value((14.4 - d_88435)), TX(1), Value((77.0 + d_88435)), TX(2519), Value((13.8 - d_88435)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88435)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88435)), TX(1), Value((71.6 - d_88435)), TX(12126), Value((71.4 - d_88435)), TX(12127), Value((71.2 - d_88435)), TX(12128), Value((69.6 - d_88435)), TX(12121), Value((69.4 - d_88435)), TX(2495), Value((79.6 + d_88435)), TX(1), Value((69.6 - d_88435)), TX(2519), Value((80.8 + d_88435)), TX(12129), Value((81.4 + d_88435)), TX(11221), Value((81.2 + d_88435)), TX(1), Value((77.4 + d_88435)), TX(11241), Value((78.0 + d_88435)), TX(12130), Value((78.0 + d_88435)), TX(2600), Value((77.2 + d_88435)), TX(12131), Value((77.1 + d_88435)), TX(2496)});
}
// P14 131134
Value f15296(double r_89910, double w_89911, double dz_89912, Value D9_89907, Value X_89908, double y_89900, double z_89899) { Globals& G = *now_; 
Value v_89913 = ({ const Value t219734[] = {({ const Value t219735 = D9_89907; ({ const Value t219736[] = {Value(function(w15297, "", 1, {Value(r_89910)}, 2))}; invoke(t219735, NM(16), SITE(137187), t219736, uint32_t(1)); }); }), X_89908, Value(w_89911)}; call(G.add9_3972, undefined, t219734, uint32_t(3)); });
return listed({element(v_89913, 0.0), add(Value(y_89900), element(v_89913, 1.0)), Value((z_89899 + dz_89912))});
}
// outOf 131184
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value place9_89965 = c[0]; Value tail3_89966 = c[1]; 
return (truthy(element(G.OUT2_1580, place9_89965)) ? Value(function(w15307, "", 1, {place9_89965, tail3_89966}, 2)) : null);
}
// function 131448
Value w15331(const Call& c) { (void)c;     Value o_90043 = c[0]; 
return made(SHAPE(2118), {get(get(o_90043, NM(110), SITE(137506)), NM(77), SITE(137507)), get(o_90043, NM(221), SITE(137508))});
}
// drop 131880
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90167 = c[0]; 
Value q2_90168 = ({ const Value t220455 = get(self, NM(551), SITE(137929)); ({ const Value t220456[] = {k_90167}; invoke(t220455, NM(176), SITE(137930), t220456, uint32_t(1)); }); });
if (truthy(get(q2_90168, NM(122), SITE(137931)))) {
(void)({ const Value t220457 = get(self, NM(470), SITE(137932)); ({ const Value t220458[] = {get(q2_90168, NM(122), SITE(137933))}; invoke(t220457, NM(2), SITE(137934), t220458, uint32_t(1)); }); });
}
(void)({ const Value t220459 = get(self, NM(551), SITE(137935)); ({ const Value t220460[] = {k_90167}; invoke(t220459, NM(496), SITE(137936), t220460, uint32_t(1)); }); });
return undefined;
}
// pt 132083
Value f15409(double u_90361, Value y_90362, Value v_90363, Value C5_90340, Value U2_90338, Value V3_90339) { 
return listed({({ Value t220843 = ({ Value t220842 = element(C5_90340, 0.0); add(t220842, Value((num(element(U2_90338, 0.0)) * u_90361))); }); add(t220843, Value((num(element(V3_90339, 0.0)) * num(v_90363)))); }), add(({ Value t220844 = element(C5_90340, 1.0); add(t220844, Value((num(element(U2_90338, 1.0)) * u_90361))); }), y_90362), ({ Value t220846 = ({ Value t220845 = element(C5_90340, 2.0); add(t220845, Value((num(element(U2_90338, 2.0)) * u_90361))); }); add(t220846, Value((num(element(V3_90339, 2.0)) * num(v_90363)))); })});
}
// gates 132256
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90449 = get(self, NM(1383), SITE(138413)); Value gl_90450 = get(self, NM(312), SITE(138414)); Value s2_90451 = get(A3_90449, NM(1198), SITE(138415)); Value w_90452 = get(self, NM(4), SITE(138416)); Value l_90453 = ({ const Value t221013 = ({ const Value t221011 = ({ const Value t221010[] = {w_90452, Value((num(s2_90451) - 40.0)), add(s2_90451, Value(1500.0))}; call(G.locksNear_2646, undefined, t221010, uint32_t(3)); }); ({ const Value t221012[] = {Value(function(w15431, "", 2, {}, 2))}; invoke(t221011, NM(67), SITE(138417), t221012, uint32_t(1)); }); }); set(self, NM(74), t221013, SITE(138418)); t221013; });
if (!truthy(lengthOf(l_90453, SITE(138419)))) {
return undefined;
}
Value t_90454 = ({ const Value t221014 = self; invoke(t221014, NM(1164), SITE(138420), nullptr, uint32_t(0)); }); Value v_90455 = get(self, NM(981), SITE(138421));
Box* n3_90456 = box(Value(0.0));

double paints_90458 = 0.0;
for (Walk t221015(l_90453); t221015.next();) { Value q2_90473 = t221015.now();
{
Value S37_90474 = ({ const Value t221016[] = {w_90452, q2_90473}; call(G.lockState_2653, undefined, t221016, uint32_t(2)); }); double jr_90475 = ((30.0 - num(({ const Value t221017[] = {({ const Value t221018 = w_90452; ({ const Value t221019[] = {get(q2_90473, NM(95), SITE(138422))}; invoke(t221018, NM(116), SITE(138423), t221019, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221017, uint32_t(1)); }))) + 0.7); double jl_90476 = (-7.7); double T4_90477 = 0.27; bool first3_90478 = equal(q2_90473, ({ const Value t221020 = l_90453; ({ const Value t221021[] = {Value((-1.0))}; invoke(t221020, NM(53), SITE(138424), t221021, uint32_t(1)); }); }));
if ((first3_90478 && ((num(get(q2_90473, NM(95), SITE(138425))) - num(s2_90451)) < 500.0))) {
{
if (({ Value t221022 = get(self, NM(302), SITE(138426)); !equal(t221022, get(q2_90473, NM(49), SITE(138427))); })) {
{
(void)({ const Value t221023 = get(q2_90473, NM(49), SITE(138428)); set(self, NM(302), t221023, SITE(138429)); t221023; });
(void)({ const Value t221024 = get(self, NM(230), SITE(138430)); invoke(t221024, NM(178), SITE(138431), nullptr, uint32_t(0)); });
}
}
Value all6_90479 = ({ const Value t221026 = self; Value t221025 = get(t221026, NM(1433), SITE(138432)); if (!truthy(t221025)) { t221025 = construct(global(NM(396), SITE(138434)), nullptr, uint32_t(0)); set(t221026, NM(1433), t221025, SITE(138433)); } t221025; });
Value list5_90480 = ({ const Value t221027 = all6_90479; ({ const Value t221028[] = {get(q2_90473, NM(49), SITE(138435))}; invoke(t221027, NM(176), SITE(138436), t221028, uint32_t(1)); }); });
if (!truthy(list5_90480)) {
{
(void)({ const Value t221029 = all6_90479; invoke(t221029, NM(178), SITE(138437), nullptr, uint32_t(0)); });
(void)({ const Value t221030 = all6_90479; ({ const Value t221031[] = {get(q2_90473, NM(49), SITE(138438)), (list5_90480 = ({ const Value t221032 = f3297(q2_90473); ({ const Value t221033[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221032, NM(52), SITE(138439), t221033, uint32_t(1)); }); }))}; invoke(t221030, NM(179), SITE(138440), t221031, uint32_t(2)); }); });
}
}
for (Walk t221034(list5_90480); t221034.next();) { Value e_90482 = t221034.now();
{
if (({ Value t221035 = get(e_90482, NM(83), SITE(138441)); less(t221035, Value((num(s2_90451) - 30.0)), 0); })) {
continue;
}
double col_90483 = (equal(get(e_90482, NM(135), SITE(138442)), TX(2168)) ? 0.0 : 1.0); Value box10_90484 = ({ Value t221036 = G.BOARD2_2838; element(t221036, get(e_90482, NM(135), SITE(138443))); }); double W8_90485 = 512.0; double H6_90486 = 176.0; Value word3_90487 = ({ const Value t221037[] = {q2_90473, S37_90474, get(e_90482, NM(110), SITE(138444)), get(e_90482, NM(135), SITE(138445)), get(A3_90449, NM(1269), SITE(138446))}; call(G.boardWord_2839, undefined, t221037, uint32_t(5)); }); Value id_90488 = ({ Value t221038 = get(e_90482, NM(135), SITE(138447)); add(t221038, get(e_90482, NM(110), SITE(138448))); }); double d_90489 = std::fabs((num(get(e_90482, NM(83), SITE(138449))) - num(s2_90451)));
if ((!equal(({ const Value t221039 = get(self, NM(230), SITE(138450)); ({ const Value t221040[] = {id_90488}; invoke(t221039, NM(176), SITE(138451), t221040, uint32_t(1)); }); }), word3_90487) && (!truthy(({ const Value t221041 = get(self, NM(230), SITE(138452)); ({ const Value t221042[] = {id_90488}; invoke(t221041, NM(57), SITE(138453), t221042, uint32_t(1)); }); })) || (((paints_90458 < 2.0) && (d_90489 < 160.0)) && ({ double t221043 = Jmod(num(get(A3_90449, NM(115), SITE(138454))), 4.0); (t221043 == double(i32(num(get(e_90482, NM(110), SITE(138455)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221044 = get(self, NM(230), SITE(138456)); ({ const Value t221045[] = {id_90488, word3_90487}; invoke(t221044, NM(179), SITE(138457), t221045, uint32_t(2)); }); });
(paints_90458 = (paints_90458 + 1.0));
Value c2_90499 = get(self, NM(128), SITE(138458));
(void)({ const double t221046 = W8_90485; set(get(c2_90499, NM(1495), SITE(138459)), NM(27), Value(t221046), SITE(138460)); t221046; });
(void)({ const double t221047 = H6_90486; set(get(c2_90499, NM(1495), SITE(138461)), NM(40), Value(t221047), SITE(138462)); t221047; });
(void)({ const Value t221048 = c2_90499; ({ const Value t221049[] = {Value((W8_90485 / ({ Value t221050 = element(box10_90484, 2.0); (num(t221050) - num(element(box10_90484, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90486) / ({ Value t221051 = element(box10_90484, 3.0); (num(t221051) - num(element(box10_90484, 1.0))); }))), Value(({ double t221053 = ((-num(element(box10_90484, 0.0))) * W8_90485); (t221053 / ({ Value t221052 = element(box10_90484, 2.0); (num(t221052) - num(element(box10_90484, 0.0))); })); })), Value(({ double t221055 = (num(element(box10_90484, 3.0)) * H6_90486); (t221055 / ({ Value t221054 = element(box10_90484, 3.0); (num(t221054) - num(element(box10_90484, 1.0))); })); }))}; invoke(t221048, NM(1037), SITE(138463), t221049, uint32_t(6)); }); });
(void)({ Value t221057 = ({ const Value t221056[] = {c2_90499, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2690, t221056, uint32_t(3)); }); Value t221058 = get(e_90482, NM(110), SITE(138464)); Value t221059 = get(e_90482, NM(135), SITE(138465)); f3304(t221057, w_90452, q2_90473, S37_90474, t221058, t221059, get(A3_90449, NM(1269), SITE(138466))); });
(void)({ const Value t221060 = gl_90450; ({ const Value t221061[] = {t_90454, get(c2_90499, NM(1495), SITE(138467)), Value((col_90483 * 512.0)), Value((num(get(e_90482, NM(110), SITE(138468))) * 184.0)), Value(false)}; invoke(t221060, NM(161), SITE(138469), t221061, uint32_t(5)); }); });
(void)({ const bool t221062 = true; set(self, NM(2358), Value(t221062), SITE(138470)); t221062; });
}
}
double u0_90490 = (((col_90483 * 512.0) + 1.0) / 1024.0); double u1_90491 = (((col_90483 * 512.0) + 511.0) / 1024.0); double v0_90492 = (((num(get(e_90482, NM(110), SITE(138471))) * 184.0) + 175.0) / 1024.0); double v1_90493 = (((num(get(e_90482, NM(110), SITE(138472))) * 184.0) + 1.0) / 1024.0); double k_90494 = (num(get(e_90482, NM(767), SITE(138473))) / 12.0); Value a2_90495 = ({ Value t221063 = get(e_90482, NM(83), SITE(138474)); add(t221063, Value((num(element(box10_90484, 0.0)) * k_90494))); }); Value b_90496 = ({ Value t221064 = get(e_90482, NM(83), SITE(138475)); add(t221064, Value((num(element(box10_90484, 2.0)) * k_90494))); });
(void)({ Value t221073 = ({ const Value t221065 = self; ({ const Value t221066[] = {a2_90495, Value((jl_90476 - 0.46)), element(box10_90484, 1.0)}; invoke(t221065, NM(53), SITE(138476), t221066, uint32_t(3)); }); }); Value t221074 = ({ const Value t221067 = self; ({ const Value t221068[] = {b_90496, Value((jl_90476 - 0.46)), element(box10_90484, 1.0)}; invoke(t221067, NM(53), SITE(138477), t221068, uint32_t(3)); }); }); Value t221075 = ({ const Value t221069 = self; ({ const Value t221070[] = {b_90496, Value((jl_90476 - 0.46)), element(box10_90484, 3.0)}; invoke(t221069, NM(53), SITE(138478), t221070, uint32_t(3)); }); }); f15432(t221073, t221074, t221075, ({ const Value t221071 = self; ({ const Value t221072[] = {a2_90495, Value((jl_90476 - 0.46)), element(box10_90484, 3.0)}; invoke(t221071, NM(53), SITE(138479), t221072, uint32_t(3)); }); }), u0_90490, v0_90492, u1_90491, v1_90493, 0.96, n3_90456, v_90455); });
double a22_90497 = ({ Value t221076 = get(e_90482, NM(83), SITE(138480)); (num(t221076) - (num(element(box10_90484, 2.0)) * k_90494)); }); double b2_90498 = ({ Value t221077 = get(e_90482, NM(83), SITE(138481)); (num(t221077) - (num(element(box10_90484, 0.0)) * k_90494)); });
(void)({ Value t221086 = ({ const Value t221078 = self; ({ const Value t221079[] = {Value(b2_90498), Value((jr_90475 + 0.46)), element(box10_90484, 1.0)}; invoke(t221078, NM(53), SITE(138482), t221079, uint32_t(3)); }); }); Value t221087 = ({ const Value t221080 = self; ({ const Value t221081[] = {Value(a22_90497), Value((jr_90475 + 0.46)), element(box10_90484, 1.0)}; invoke(t221080, NM(53), SITE(138483), t221081, uint32_t(3)); }); }); Value t221088 = ({ const Value t221082 = self; ({ const Value t221083[] = {Value(a22_90497), Value((jr_90475 + 0.46)), element(box10_90484, 3.0)}; invoke(t221082, NM(53), SITE(138484), t221083, uint32_t(3)); }); }); f15432(t221086, t221087, t221088, ({ const Value t221084 = self; ({ const Value t221085[] = {Value(b2_90498), Value((jr_90475 + 0.46)), element(box10_90484, 3.0)}; invoke(t221084, NM(53), SITE(138485), t221085, uint32_t(3)); }); }), u0_90490, v0_90492, u1_90491, v1_90493, 0.96, n3_90456, v_90455); });
}
}
}
}
{ Value k_90500 = lengthOf(get(q2_90473, NM(1582), SITE(138486)), SITE(138487));
for (; truthy(({ const double t221090 = num(k_90500); k_90500 = Value((t221090 - 1.0)); t221090; })); ) {
{
Value g_90501 = ({ Value t221091 = get(q2_90473, NM(1582), SITE(138488)); element(t221091, k_90500); }); Value o_90502 = ({ Value t221092 = get(S37_90474, NM(112), SITE(138489)); element(t221092, k_90500); }); double up6_90503 = (2.8 * num(o_90502));
if ((less(o_90502, Value(0.999), 1) || less(g_90501, Value((num(s2_90451) - 30.0)), 0))) {
continue;
}
double inner2_90504 = (truthy(({ const Value t221095 = get(q2_90473, NM(84), SITE(138490)); !truthy(t221095) ? t221095 : Value(equal(({ const Value t221093[] = {q2_90473, Value(({ double t221094 = (num(get(q2_90473, NM(1583), SITE(138491))) - 1.0); Jmin(t221094, num(k_90500)); }))}; call(G.role_2815, undefined, t221093, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90505 = (((inner2_90504 * 512.0) + 1.0) / 1024.0); double U1_90506 = (((inner2_90504 * 512.0) + 511.0) / 1024.0);
for (Walk t221096((less(g_90501, s2_90451, 1) ? listed({Value(T4_90477), Value((-T4_90477))}) : listed({Value((-T4_90477)), Value(T4_90477)}))); t221096.next();) { Value d_90509 = t221096.now();
for (Walk t221097(listed({listed({Value(up6_90503), Value(2.8), Value((-up6_90503))}), listed({Value(2.8), Value((5.6 - up6_90503)), Value(up6_90503)})})); t221097.next();) { const Value t221098 = listOf(t221097.now()); Value y02_90510 = element(t221098, 0.0); Value y12_90511 = element(t221098, 1.0); Value dy_90512 = element(t221098, 2.0);
if (((num(y12_90511) - num(y02_90510)) > 0.01)) {
(void)({ Value t221107 = ({ const Value t221099 = self; ({ const Value t221100[] = {add(g_90501, d_90509), Value(jl_90476), add(y02_90510, dy_90512)}; invoke(t221099, NM(53), SITE(138492), t221100, uint32_t(3)); }); }); Value t221108 = ({ const Value t221101 = self; ({ const Value t221102[] = {add(g_90501, d_90509), Value(jr_90475), add(y02_90510, dy_90512)}; invoke(t221101, NM(53), SITE(138493), t221102, uint32_t(3)); }); }); Value t221109 = ({ const Value t221103 = self; ({ const Value t221104[] = {add(g_90501, d_90509), Value(jr_90475), add(y12_90511, dy_90512)}; invoke(t221103, NM(53), SITE(138494), t221104, uint32_t(3)); }); }); Value t221110 = ({ const Value t221105 = self; ({ const Value t221106[] = {add(g_90501, d_90509), Value(jl_90476), add(y12_90511, dy_90512)}; invoke(t221105, NM(53), SITE(138495), t221106, uint32_t(3)); }); }); double t221111 = f15434(y02_90510); double t221112 = f15434(y12_90511); f15432(t221107, t221108, t221109, t221110, U0_90505, t221111, U1_90506, t221112, (less(d_90509, Value(0.0), 0) ? 0.95 : 0.82), n3_90456, v_90455); });
}
}
}
for (Walk t221113(listed({Value((2.8 - up6_90503)), Value((2.8 + up6_90503))})); t221113.next();) { Value y_90513 = t221113.now();
if (less(o_90502, Value(0.004), 1)) {
(void)({ Value t221122 = ({ const Value t221114 = self; ({ const Value t221115[] = {Value((num(g_90501) - T4_90477)), Value(jl_90476), y_90513}; invoke(t221114, NM(53), SITE(138496), t221115, uint32_t(3)); }); }); Value t221123 = ({ const Value t221116 = self; ({ const Value t221117[] = {Value((num(g_90501) - T4_90477)), Value(jr_90475), y_90513}; invoke(t221116, NM(53), SITE(138497), t221117, uint32_t(3)); }); }); Value t221124 = ({ const Value t221118 = self; ({ const Value t221119[] = {add(g_90501, Value(T4_90477)), Value(jr_90475), y_90513}; invoke(t221118, NM(53), SITE(138498), t221119, uint32_t(3)); }); }); Value t221125 = ({ const Value t221120 = self; ({ const Value t221121[] = {add(g_90501, Value(T4_90477)), Value(jl_90476), y_90513}; invoke(t221120, NM(53), SITE(138499), t221121, uint32_t(3)); }); }); double t221126 = f15434(Value(2.72)); f15432(t221122, t221123, t221124, t221125, (U0_90505 + 0.01), t221126, (U0_90505 + 0.012), f15434(Value(2.7)), 0.9, n3_90456, v_90455); });
}
}
}
} }
}
}
if (truthy(({ const Value t221127 = get(self, NM(2358), SITE(138500)); !truthy(t221127) ? t221127 : Value((Jmod(num(get(A3_90449, NM(115), SITE(138501))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221128 = gl_90450; ({ const Value t221129[] = {t_90454}; invoke(t221128, NM(3087), SITE(138502), t221129, uint32_t(1)); }); });
(void)({ const bool t221130 = false; set(self, NM(2358), Value(t221130), SITE(138503)); t221130; });
}
}
if (truthy(n3_90456->v)) {
{
(void)({ const Value t221131 = gl_90450; ({ const Value t221132[] = {t_90454}; invoke(t221131, NM(917), SITE(138504), t221132, uint32_t(1)); }); });
(void)({ const Value t221133 = gl_90450; ({ const Value t221134[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221133, NM(179), SITE(138505), t221134, uint32_t(2)); }); });
(void)({ const Value t221135 = gl_90450; ({ const Value t221136[] = {TX(8493), v_90455, n3_90456->v}; invoke(t221135, NM(787), SITE(138506), t221136, uint32_t(3)); }); });
}
}
return undefined;
}
// run 134507
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91631 = c[0]; Value g_91632 = c[1]; const Value t224359 = c[2]; needObject(t224359); Value v_91633 = get(t224359, NM(167), SITE(141310)); Value f3_91634 = get(t224359, NM(181), SITE(141311)); Value w_91635 = get(t224359, NM(4), SITE(141312)); Value h4_91636 = get(t224359, NM(182), SITE(141313)); Value yh_91637 = get(t224359, NM(609), SITE(141314)); Value gr_91638 = get(t224359, NM(3324), SITE(141315)); Value up6_91639 = get(t224359, NM(632), SITE(141316)); Value dir_91640 = get(t224359, NM(114), SITE(141317)); Value chase_91641 = get(t224359, NM(2710), SITE(141318)); Value hood_91642 = get(t224359, NM(1277), SITE(141319)); Value K_91643 = get(t224359, NM(986), SITE(141320)); Value L3_91644 = get(t224359, NM(171), SITE(141321)); 
double far7_91645 = ((std::fabs(num(v_91633)) * 0.024) * num(({ const Value t224360[] = {Value(std::fabs(num(v_91633))), Value(22.0), Value(72.0)}; call(G.ease_223, undefined, t224360, uint32_t(3)); })));
(void)({ const Value t224361 = g_91632; ({ const Value t224362[] = {get(g_91632, NM(3219), SITE(141322))}; invoke(t224361, NM(3218), SITE(141323), t224362, uint32_t(1)); }); });
if ((far7_91645 > 0.06)) {
{
{
(void)({ const Value t224363 = g_91632; ({ const Value t224364[] = {get(g_91632, NM(3219), SITE(141324))}; invoke(t224363, NM(1671), SITE(141325), t224364, uint32_t(1)); }); });
(void)({ const Value t224365 = g_91632; ({ const Value t224366[] = {get(g_91632, NM(3289), SITE(141326))}; invoke(t224365, NM(3290), SITE(141327), t224366, uint32_t(1)); }); });
(void)({ const Value t224367 = g_91632; ({ const Value t224368[] = {Value(false)}; invoke(t224367, NM(1672), SITE(141328), t224368, uint32_t(1)); }); });
(void)({ const Value t224369 = g_91632; ({ const Value t224370[] = {get(g_91632, NM(1670), SITE(141329))}; invoke(t224369, NM(3218), SITE(141330), t224370, uint32_t(1)); }); });
(void)({ const Value t224371 = g_91632; ({ const Value t224372[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224371, NM(3341), SITE(141331), t224372, uint32_t(4)); }); });
(void)({ const Value t224373 = g_91632; ({ const Value t224374[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224373, NM(3292), SITE(141332), t224374, uint32_t(4)); }); });
(void)({ const Value t224375 = g_91632; ({ const Value t224376[] = {get(g_91632, NM(3298), SITE(141333))}; invoke(t224375, NM(178), SITE(141334), t224376, uint32_t(1)); }); });
{ double n3_91648 = 1.0;
for (; (n3_91648 < 9.0); (n3_91648 = (n3_91648 + 1.0))) {
{
(void)({ const Value t224378 = gl_91631; ({ const Value t224379[] = {TX(13443), made(SHAPE(2165), {({ const Value t224380 = gl_91631; ({ const Value t224381[] = {Value((4.0 * Jpow(1.7, (n3_91648 - 1.0))))}; invoke(t224380, NM(127), SITE(141335), t224381, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91648)))})}; invoke(t224378, NM(596), SITE(141336), t224379, uint32_t(2)); }); });
(void)({ const Value t224382 = g_91632; ({ const Value t224383[] = {get(get(gl_91631, NM(1623), SITE(141337)), NM(167), SITE(141338))}; invoke(t224382, NM(3220), SITE(141339), t224383, uint32_t(1)); }); });
(void)({ const Value t224384 = g_91632; ({ const Value t224385[] = {get(g_91632, NM(3221), SITE(141340)), Value(0.0), Value(4.0)}; invoke(t224384, NM(3222), SITE(141341), t224385, uint32_t(3)); }); });
}
} }
(void)({ const Value t224386 = g_91632; ({ const Value t224387[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224386, NM(3341), SITE(141342), t224387, uint32_t(4)); }); });
(void)({ const Value t224388 = g_91632; ({ const Value t224389[] = {Value(true)}; invoke(t224388, NM(1672), SITE(141343), t224389, uint32_t(1)); }); });
(void)({ const Value t224390 = g_91632; ({ const Value t224391[] = {get(g_91632, NM(3219), SITE(141344))}; invoke(t224390, NM(3218), SITE(141345), t224391, uint32_t(1)); }); });
}
Value pace5_91646 = ({ const Value t224392 = get(get(self, NM(977), SITE(141346)), NM(183), SITE(141347)); ({ const Value t224393[] = {Value(function(w15619, "", 1, {v_91633}, 2))}; invoke(t224392, NM(52), SITE(141348), t224393, uint32_t(1)); }); });
if (truthy(chase_91641)) {
(void)({ const Value t224394 = pace5_91646; ({ const Value t224395[] = {chase_91641}; invoke(t224394, NM(2), SITE(141349), t224395, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91646, SITE(141350)))) {
{
(void)({ const Value t224396 = g_91632; ({ const Value t224397[] = {get(g_91632, NM(3219), SITE(141351))}; invoke(t224396, NM(1671), SITE(141352), t224397, uint32_t(1)); }); });
(void)({ const Value t224398 = g_91632; ({ const Value t224399[] = {Value(false)}; invoke(t224398, NM(1672), SITE(141353), t224399, uint32_t(1)); }); });
(void)({ const Value t224400 = g_91632; ({ const Value t224401[] = {get(g_91632, NM(1670), SITE(141354))}; invoke(t224400, NM(3218), SITE(141355), t224401, uint32_t(1)); }); });
(void)({ const Value t224402 = g_91632; ({ const Value t224403[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224402, NM(3341), SITE(141356), t224403, uint32_t(4)); }); });
for (Walk t224404(pace5_91646); t224404.next();) { Value q2_91650 = t224404.now();
(void)({ const Value t224405 = self; ({ const Value t224406[] = {get(q2_91650, NM(221), SITE(141357)), listed({get(q2_91650, NM(7), SITE(141358)), get(q2_91650, NM(8), SITE(141359)), get(q2_91650, NM(108), SITE(141360))}), get(q2_91650, NM(95), SITE(141361)), get(q2_91650, NM(169), SITE(141362)), get(q2_91650, NM(543), SITE(141363)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91643, L3_91644, Value(2.0), get(q2_91650, NM(3083), SITE(141364))}; invoke(t224405, NM(6), SITE(141365), t224406, uint32_t(10)); }); });
}
(void)({ const Value t224407 = g_91632; ({ const Value t224408[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224407, NM(3341), SITE(141366), t224408, uint32_t(4)); }); });
(void)({ const Value t224409 = g_91632; ({ const Value t224410[] = {Value(true)}; invoke(t224409, NM(1672), SITE(141367), t224410, uint32_t(1)); }); });
(void)({ const Value t224411 = g_91632; ({ const Value t224412[] = {get(g_91632, NM(3219), SITE(141368))}; invoke(t224411, NM(3218), SITE(141369), t224412, uint32_t(1)); }); });
}
}
Value t_91647 = ({ const Value t224413 = gl_91631; invoke(t224413, NM(3352), SITE(141370), nullptr, uint32_t(0)); });
(void)({ const Value t224414 = g_91632; ({ const Value t224415[] = {get(g_91632, NM(1670), SITE(141371))}; invoke(t224414, NM(3218), SITE(141372), t224415, uint32_t(1)); }); });
(void)({ const Value t224416 = gl_91631; ({ const Value t224417[] = {TX(6449), made(SHAPE(2166), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224418[] = {dir_91640, Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t224418, uint32_t(3)); }))) * num(f3_91634)) / num(w_91635)))), Value((1.0 - ((num(yh_91637) - (num(gr_91638) * num(f3_91634))) / num(h4_91636))))}), listed({Value(({ double t224419 = (far7_91645 * num(h4_91636)); (t224419 / (num(up6_91639) * num(f3_91634))); })), Value(({ double t224420 = (far7_91645 * num(w_91635)); (t224420 / (8.5 * num(f3_91634))); })), Value(0.3), Value(far7_91645)})})}; invoke(t224416, NM(596), SITE(141373), t224417, uint32_t(2)); }); });
(void)({ const Value t224421 = gl_91631; ({ const Value t224422[] = {t_91647}; invoke(t224421, NM(917), SITE(141374), t224422, uint32_t(1)); }); });
(void)({ const Value t224423 = gl_91631; ({ const Value t224424[] = {({ Obj* t224425 = object(2); copyInto(t224425, get(gl_91631, NM(1623), SITE(141375))); t224425->put(NM(115), Value(0.0)); Value{t224425}; }), Value(0.0), Value(0.0)}; invoke(t224423, NM(307), SITE(141376), t224424, uint32_t(3)); }); });
(void)({ const Value t224426 = g_91632; ({ const Value t224427[] = {get(get(gl_91631, NM(1623), SITE(141377)), NM(167), SITE(141378))}; invoke(t224426, NM(3220), SITE(141379), t224427, uint32_t(1)); }); });
(void)({ const Value t224428 = g_91632; ({ const Value t224429[] = {get(g_91632, NM(3221), SITE(141380)), Value(0.0), Value(4.0)}; invoke(t224428, NM(3222), SITE(141381), t224429, uint32_t(3)); }); });
(void)({ const Value t224430 = g_91632; ({ const Value t224431[] = {get(g_91632, NM(1670), SITE(141382))}; invoke(t224430, NM(1671), SITE(141383), t224431, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224432 = g_91632; ({ const Value t224433[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224432, NM(3341), SITE(141384), t224433, uint32_t(4)); }); });
(void)({ const Value t224434 = g_91632; ({ const Value t224435[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224434, NM(3292), SITE(141385), t224435, uint32_t(4)); }); });
(void)({ const Value t224436 = g_91632; ({ const Value t224437[] = {get(g_91632, NM(3298), SITE(141386))}; invoke(t224436, NM(178), SITE(141387), t224437, uint32_t(1)); }); });
(void)({ const Value t224438 = g_91632; ({ const Value t224439[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224438, NM(3341), SITE(141388), t224439, uint32_t(4)); }); });
if (truthy(({ const Value t224440 = hood_91642; !truthy(t224440) ? t224440 : Value(double(i32(num(get(self, NM(115), SITE(141389)))) & i32(1.0))); }))) {
(void)({ const Value t224441 = gl_91631; invoke(t224441, NM(3352), SITE(141390), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224442 = g_91632; ({ const Value t224443[] = {get(g_91632, NM(3219), SITE(141391))}; invoke(t224442, NM(1671), SITE(141392), t224443, uint32_t(1)); }); });
return undefined;
}
// function 134963
Value w15677(const Call& c) { (void)c;     const Value t225226 = listOf(c[0]); Value u_92041 = element(t225226, 0.0); Value v_92042 = element(t225226, 1.0); Value c2_92043 = element(t225226, 2.0); 
return listed({Value((num(u_92041) - 4.6)), v_92042, c2_92043});
}
// function 135767
Value w15737(const Call& c) { (void)c;   const double m3_92277 = num(c.fn->held_()[0]);  const Value t226312 = listOf(c[0]); Value u_92280 = element(t226312, 0.0); Value v_92281 = element(t226312, 1.0); Value c2_92282 = element(t226312, 2.0); 
return listed({add(u_92280, Value(m3_92277)), v_92281, c2_92282});
}
// speaker3 135841
Value w15746(const Call& c) { (void)c;     Value D9_92310 = c[0]; Value b_92311 = c[1]; Value h4_92312 = c[2]; Value r_92313 = c[3]; Value t226419 = c[4]; if (t226419.undef()) t226419 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92314 = t226419; 
(void)({ const Value t226420 = D9_92310; ({ const Value t226421[] = {({ const Value t226422 = D9_92310; ({ const Value t226423[] = {b_92311, h4_92312, r_92313}; invoke(t226422, NM(15), SITE(142594), t226423, uint32_t(3)); }); }), col_92314}; invoke(t226420, NM(181), SITE(142595), t226421, uint32_t(2)); }); });
(void)({ const Value t226424 = D9_92310; ({ const Value t226425[] = {({ const Value t226426 = D9_92310; ({ const Value t226427[] = {b_92311, h4_92312, r_92313}; invoke(t226426, NM(15), SITE(142596), t226427, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226424, NM(47), SITE(142597), t226425, uint32_t(4)); }); });
(void)({ const Value t226428 = D9_92310; ({ const Value t226429[] = {({ const Value t226430 = D9_92310; ({ const Value t226431[] = {b_92311, h4_92312, Value((num(r_92313) * 0.72))}; invoke(t226430, NM(15), SITE(142598), t226431, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226428, NM(47), SITE(142599), t226429, uint32_t(4)); }); });
return undefined;
}
// whole2 136596
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value i_92457 = c[0]; Value C5_92458 = c[1]; Value m3_92459 = c[2]; Value half5_92460 = c[3]; Value a2_92461 = c[4]; Value b_92462 = c[5]; Value at14_92463 = c[6]; Value s2_92464 = c[7]; 
Value L3_92465 = ({ const Value t227315 = ({ const Value t227314[] = {i_92457, C5_92458}; call(G.small_187, undefined, t227314, uint32_t(2)); }); ({ const Value t227316[] = {Value(function(w15791, "", 1, {}, 2))}; invoke(t227315, NM(52), SITE(143037), t227316, uint32_t(1)); }); });
Value best2_92467 = m3_92459; double low9_92468 = f15792(m3_92459, L3_92465, half5_92460);
if (!truthy(low9_92468)) {
return m3_92459;
}
{ double d_92474 = 0.1;
for (; (d_92474 <= 4.5); (void)(d_92474 = (d_92474 + 0.1))) {
for (Walk t227318(listed({add(m3_92459, Value((num(s2_92464) * d_92474))), Value((num(m3_92459) - (num(s2_92464) * d_92474)))})); t227318.next();) { Value v_92475 = t227318.now();
{
if (((less(v_92475, a2_92461, 0) || less(v_92475, b_92462, 1)) || ((!equal(at14_92463, null) && ({ double t227319 = (num(s2_92464) * num(v_92475)); (t227319 < (num(s2_92464) * num(at14_92463))); })) && ({ double t227320 = (num(s2_92464) * num(v_92475)); (t227320 < (num(s2_92464) * num(m3_92459))); })))) {
continue;
}
double n3_92476 = f15792(v_92475, L3_92465, half5_92460);
if ((n3_92476 < low9_92468)) {
{
(void)(low9_92468 = n3_92476);
(void)(best2_92467 = v_92475);
}
}
}
}
} }
return best2_92467;
}
// function 136920
Value w15829(const Call& c) { (void)c;   const Value cx_92618 = c.fn->held_()[0]; const Value D9_92585 = c.fn->held_()[1]; Box* q2_92582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92619 = num(c.fn->held_()[3]);  const Value t227893 = listOf(c[0]); Value X_92640 = element(t227893, 0.0); Value Y_92641 = element(t227893, 1.0); Value R4_92642 = element(t227893, 2.0); 
return listed({add(cx_92618, Value(({ double t227894 = (num(X_92640) - num(get(D9_92585, NM(7), SITE(143651)))); (t227894 * num(get(q2_92582->v, NM(135), SITE(143652)))); }))), Value((cy_92619 - ({ double t227895 = (num(Y_92641) - num(get(D9_92585, NM(8), SITE(143653)))); (t227895 * num(get(q2_92582->v, NM(135), SITE(143654)))); }))), Value((num(R4_92642) * num(get(q2_92582->v, NM(135), SITE(143655)))))});
}
// function 137096
Value w15849(const Call& c) { (void)c;     Value v_92739 = c[0]; 
return Value((num(v_92739) * 0.4));
}
// breath 138957
Value w15994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93393 = c[0]; Value dt_93394 = c[1]; Value v_93395 = c[2]; 
Value g_93396 = get(self, NM(3154), SITE(145177)); Value i_93397 = get(self, NM(3414), SITE(145178)); bool run9_93398 = (less(get(t_93393, NM(2317), SITE(145179)), Value(0.0), 1) && less(get(t_93393, NM(1834), SITE(145180)), Value(0.0), 1)); double n3_93399 = ({ Value t230050 = ({ const Value t230048 = get(t_93393, NM(0), SITE(145181)); truthy(t230048) ? t230048 : Value(0.0); }); (num(t230050) / num(({ const Value t230049 = get(i_93397, NM(1839), SITE(145182)); truthy(t230049) ? t230049 : Value(6000.0); }))); }); Value ped_93400 = ({ const Value t230052 = ({ const Value t230051 = get(t_93393, NM(2642), SITE(145183)); !t230051.none() ? t230051 : get(t_93393, NM(544), SITE(145184)); }); !t230052.none() ? t230052 : Value(0.0); }); Value pops_93401 = ({ const Value t230053 = get(get(self, NM(128), SITE(145185)), NM(3470), SITE(145186)); truthy(t230053) ? t230053 : Value(0.0); });
(void)({ const double t230055 = Jmax(0.0, ({ Value t230054 = get(self, NM(3425), SITE(145187)); (num(t230054) - (num(dt_93394) * 5.0)); })); set(self, NM(3425), Value(t230055), SITE(145188)); t230055; });
(void)({ const double t230057 = Jmax(0.0, ({ Value t230056 = get(self, NM(202), SITE(145189)); (num(t230056) - (num(dt_93394) * 6.0)); })); set(self, NM(202), Value(t230057), SITE(145190)); t230057; });
(void)({ const double t230059 = Jmax(0.0, ({ Value t230058 = get(self, NM(3423), SITE(145191)); (num(t230058) - (num(dt_93394) * 3.0)); })); set(self, NM(3423), Value(t230059), SITE(145192)); t230059; });
(void)({ const Value t230061 = (run9_93398 ? add(({ const Value t230060 = get(self, NM(2131), SITE(145193)); truthy(t230060) ? t230060 : Value(0.0); }), dt_93394) : Value(0.0)); set(self, NM(2131), t230061, SITE(145194)); t230061; });
if (!run9_93398) {
{
(void)({ const double t230062 = 0.0; set(self, NM(3417), Value(t230062), SITE(145195)); t230062; });
return undefined;
}
}
Value cold3_93402 = ({ const Value t230063[] = {Value(((52.0 - num(({ const Value t230064 = get(t_93393, NM(2510), SITE(145196)); !t230064.none() ? t230064 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4203, undefined, t230063, uint32_t(1)); });
if (((less(cold3_93402, Value(0.0), 1) && less(v_93395, Value(12.0), 0)) && !truthy(get(i_93397, NM(2017), SITE(145197))))) {
{ Value k_93405 = ({ const Value t230066 = self; ({ const Value t230067[] = {Value(5.0), Value(((7.0 * num(cold3_93402)) + (4.0 * n3_93399))), dt_93394}; invoke(t230066, NM(2792), SITE(145198), t230067, uint32_t(3)); }); });
for (; truthy(({ const double t230068 = num(k_93405); k_93405 = Value((t230068 - 1.0)); t230068; })); ) {
(void)({ const Value t230069 = self; ({ const Value t230070[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93402)}; invoke(t230069, NM(3440), SITE(145199), t230070, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93397, NM(2017), SITE(145200)))) {
{
Value lack_93406 = ({ const Value t230071[] = {Value((1.1 - ({ Value t230074 = ({ const Value t230072 = get(t_93393, NM(1908), SITE(145201)); truthy(t230072) ? t230072 : Value(0.0); }); (num(t230074) / Jmax(0.3, num(({ const Value t230073 = get(i_93397, NM(1908), SITE(145202)); truthy(t230073) ? t230073 : Value(1.0); })))); })))}; call(G.clamp18_4203, undefined, t230071, uint32_t(1)); }); double soot_93407 = ({ double t230075 = (num(ped_93400) * (0.12 + (0.88 * num(lack_93406)))); (t230075 * (equal(get(self, NM(56), SITE(145203)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93407 > 0.05)) {
{ Value k_93408 = ({ const Value t230077 = self; ({ const Value t230078[] = {Value(5.0), Value((34.0 * soot_93407)), dt_93394}; invoke(t230077, NM(2792), SITE(145204), t230078, uint32_t(3)); }); });
for (; truthy(({ const double t230079 = num(k_93408); k_93408 = Value((t230079 - 1.0)); t230079; })); ) {
(void)({ const Value t230080 = self; ({ const Value t230081[] = {Value(2.0), Value((1.3 + soot_93407)), Value((0.55 + (0.7 * soot_93407))), Value((1.0 + n3_93399))}; invoke(t230080, NM(3440), SITE(145205), t230081, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93397, NM(56), SITE(145206)), TX(3607)) && equal(get(self, NM(907), SITE(145207)), Value(61.0)))) {
{
(void)({ const double t230086 = ((less(ped_93400, Value(0.08), 0) && (n3_93399 > 0.3)) ? Jmin(1.0, num(({ Value t230083 = ({ const Value t230082 = get(self, NM(3471), SITE(145208)); truthy(t230082) ? t230082 : Value(0.0); }); add(t230083, Value((num(dt_93394) * 0.3))); }))) : Jmax(0.0, ({ Value t230085 = ({ const Value t230084 = get(self, NM(3471), SITE(145209)); truthy(t230084) ? t230084 : Value(0.0); }); (num(t230085) - (num(dt_93394) * 0.7)); }))); set(self, NM(3471), Value(t230086), SITE(145210)); t230086; });
Value rich_93409 = (less(ped_93400, Value(0.08), 1) ? get(self, NM(3471), SITE(145211)) : Value(0.0));
{ Value k_93410 = ({ const Value t230088 = self; ({ const Value t230089[] = {Value(5.0), Value(({ double t230091 = ({ double t230090 = (7.0 + (12.0 * num(cold3_93402))); (t230090 + ((10.0 * n3_93399) * (0.4 + (0.6 * num(ped_93400))))); }); (t230091 + (30.0 * num(rich_93409))); })), dt_93394}; invoke(t230088, NM(2792), SITE(145212), t230089, uint32_t(3)); }); });
for (; truthy(({ const double t230092 = num(k_93410); k_93410 = Value((t230092 - 1.0)); t230092; })); ) {
(void)({ const Value t230093 = self; ({ const Value t230094[] = {Value(8.0), add(({ const Value t230095[] = {Value(1.3), Value(2.3)}; call(G.between3_3466, undefined, t230095, uint32_t(2)); }), rich_93409), Value(({ double t230096 = (1.0 + (0.4 * num(cold3_93402))); (t230096 + (0.5 * num(rich_93409))); }))}; invoke(t230093, NM(3440), SITE(145213), t230094, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93397, NM(56), SITE(145214)), TX(3607))) {
{ Value k_93411 = ({ const Value t230098 = self; ({ const Value t230099[] = {Value(5.0), Value((5.0 + (9.0 * n3_93399))), dt_93394}; invoke(t230098, NM(2792), SITE(145215), t230099, uint32_t(3)); }); });
for (; truthy(({ const double t230100 = num(k_93411); k_93411 = Value((t230100 - 1.0)); t230100; })); ) {
(void)({ const Value t230101 = self; ({ const Value t230102[] = {Value(4.0), ({ const Value t230103[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230103, uint32_t(2)); }), Value((0.9 + (less(cold3_93402, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230101, NM(3440), SITE(145216), t230102, uint32_t(3)); }); });
} }
}
}
bool lift6_93403 = (less(get(self, NM(3417), SITE(145217)), Value(0.5), 1) && less(ped_93400, Value(0.12), 0)); bool shift_93404 = (less(get(t_93393, NM(2384), SITE(145218)), Value(0.0), 1) && !truthy(get(self, NM(3472), SITE(145219))));
(void)({ const bool t230104 = (less(ped_93400, Value(0.08), 0) && (n3_93399 > 0.55)); set(self, NM(479), Value(t230104), SITE(145220)); t230104; });
if (less(get(t_93393, NM(202), SITE(145221)), Value(0.0), 1)) {
(void)({ const double t230106 = ({ Value t230105 = get(self, NM(202), SITE(145222)); Jmax(num(t230105), num(get(t_93393, NM(202), SITE(145223)))); }); set(self, NM(202), Value(t230106), SITE(145224)); t230106; });
} else {
if (truthy(({ const Value t230110 = pops_93401; !truthy(t230110) ? t230110 : ({ const Value t230109 = ({ const Value t230108 = get(self, NM(479), SITE(145225)); !truthy(t230108) ? t230108 : Value(({ Value t230107 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230107, Value(((num(dt_93394) * 7.0) * num(pops_93401))), 0); })); }); truthy(t230109) ? t230109 : Value(((shift_93404 && (n3_93399 > 0.7)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230112 = ({ const Value t230111[] = {Value(0.4), Value(1.0)}; call(G.between3_3466, undefined, t230111, uint32_t(2)); }); set(self, NM(202), t230112, SITE(145226)); t230112; });
if (less(get(self, NM(202), SITE(145227)), Value(0.7), 1)) {
(void)({ const Value t230113 = self; ({ const Value t230114[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230113, NM(3440), SITE(145228), t230114, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93403 && equal(get(i_93397, NM(2016), SITE(145229)), TX(2719))) && less(get(t_93393, NM(1908), SITE(145230)), Value(0.35), 1)) && !truthy(get(i_93397, NM(2017), SITE(145231))))) {
{ double k_93412 = 0.0;
for (; (k_93412 < 4.0); (k_93412 = (k_93412 + 1.0))) {
(void)({ const Value t230116 = self; ({ const Value t230117[] = {Value(7.0), ({ Value t230118 = get(self, NM(222), SITE(145232)); add(t230118, (less(get(get(self, NM(128), SITE(145236)), NM(1910), SITE(145237)), Value(1.0), 1) ? Value((num(get(g_93396, NM(532), SITE(145233))) - 0.5)) : get(get(self, NM(128), SITE(145234)), NM(1910), SITE(145235)))); }), Value(0.5), ({ double t230119 = (num(v_93395) - 1.0); add(Value(t230119), call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3464, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230116, NM(792), SITE(145238), t230117, uint32_t(7)); }); });
} }
}
(void)({ const double t230121 = Jmax(num(ped_93400), ({ Value t230120 = get(self, NM(3417), SITE(145239)); (num(t230120) - (num(dt_93394) * 6.0)); })); set(self, NM(3417), Value(t230121), SITE(145240)); t230121; });
(void)({ const bool t230122 = less(get(t_93393, NM(2384), SITE(145241)), Value(0.0), 1); set(self, NM(3472), Value(t230122), SITE(145242)); t230122; });
if (less(get(self, NM(3424), SITE(145243)), Value(0.0), 1)) {
{
(void)({ const Value t230123 = self; const Value t230125 = get(t230123, NM(3424), SITE(145244)); const double t230126 = (num(t230125) - (num(dt_93394) * 0.9)); set(t230123, NM(3424), Value(t230126), SITE(145245)); t230126; });
if ((less(get(self, NM(3424), SITE(145246)), Value(0.72), 1) || (less(get(self, NM(3424), SITE(145247)), Value(0.2), 1) && less(get(self, NM(3424), SITE(145248)), Value(0.42), 0)))) {
{ Value k_93413 = ({ const Value t230128 = self; ({ const Value t230129[] = {Value(6.0), Value(60.0), dt_93394}; invoke(t230128, NM(2792), SITE(145249), t230129, uint32_t(3)); }); });
for (; truthy(({ const double t230130 = num(k_93413); k_93413 = Value((t230130 - 1.0)); t230130; })); ) {
(void)({ const Value t230131 = self; ({ const Value t230132[] = {Value(1.0), ({ Value t230133 = get(self, NM(222), SITE(145250)); add(t230133, Value((equal(get(self, NM(56), SITE(145253)), TX(1226)) ? (num(get(self, NM(1116), SITE(145251))) * 0.6) : (num(get(g_93396, NM(359), SITE(145252))) - 0.6)))); }), Value((num(get(g_93396, NM(428), SITE(145254))) * 0.72)), Value(({ double t230134 = (num(v_93395) - 1.5); (t230134 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230135[] = {Value(6.0), Value(9.0)}; call(G.between3_3466, undefined, t230135, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230131, NM(792), SITE(145255), t230132, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// bits 139864
Value w16047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93865 = c[0]; Value v_93866 = c[1]; Value layer_93867 = c[2]; 
Value B12_93868 = get(self, NM(796), SITE(146445)); Value k_93869 = get(v_93866, NM(135), SITE(146446)); Value y_93870 = get(v_93866, NM(8), SITE(146447));
(void)({ const double t231381 = 1.0; set(x_93865, NM(162), Value(t231381), SITE(146448)); t231381; });
(void)({ const Value t231382 = TX(82); set(x_93865, NM(156), t231382, SITE(146449)); t231382; });
{ double i_93871 = 0.0;
for (; ({ double t231384 = i_93871; less(Value(t231384), lengthOf(B12_93868, SITE(146450)), 0); }); (void)(i_93871 = (i_93871 + 11.0))) {
if (less(element(B12_93868, (i_93871 + 9.0)), Value(0.0), 1)) {
{
Value X_93872 = ({ const Value t231385 = v_93866; ({ const Value t231386[] = {element(B12_93868, i_93871)}; invoke(t231385, NM(83), SITE(146451), t231386, uint32_t(1)); }); }); Value ty_93873 = element(B12_93868, (i_93871 + 8.0));
if (((less(X_93872, Value((-20.0)), 0) || less(X_93872, add(get(v_93866, NM(4), SITE(146452)), Value(20.0)), 1)) || !equal(Value((equal(ty_93873, get(G.BIT_3472, NM(747), SITE(146453))) ? 0.0 : 1.0)), layer_93867))) {
continue;
}
double Y_93874 = (num(y_93870) - (num(element(B12_93868, (i_93871 + 1.0))) * num(k_93869))); double a2_93875 = Jmax(1.0, (num(element(B12_93868, (i_93871 + 6.0))) * num(k_93869))); double b_93876 = Jmax(0.8, (num(element(B12_93868, (i_93871 + 7.0))) * num(k_93869)));
(void)({ const Value t231387 = x_93865; invoke(t231387, NM(31), SITE(146454), nullptr, uint32_t(0)); });
(void)({ const Value t231388 = x_93865; ({ const Value t231389[] = {X_93872, Value(Y_93874)}; invoke(t231388, NM(180), SITE(146455), t231389, uint32_t(2)); }); });
Value T4_93877 = ({ const Value t231390 = get(self, NM(284), SITE(146456)); truthy(t231390) ? t231390 : Value(function(w16048, "", 1, {}, 2)); });
(void)({ const Value t231391 = G.EDGE4_4244; set(x_93865, NM(158), t231391, SITE(146457)); t231391; });
(void)({ const double t231392 = 0.8; set(x_93865, NM(162), Value(t231392), SITE(146458)); t231392; });
(void)({ const Value t231396 = ((((equal(ty_93873, get(G.BIT_3472, NM(3152), SITE(146460))) || equal(ty_93873, get(G.BIT_3472, NM(578), SITE(146461)))) || equal(ty_93873, get(G.BIT_3472, NM(675), SITE(146462)))) || equal(ty_93873, get(G.BIT_3472, NM(3157), SITE(146463)))) ? ({ const Value t231393 = get(self, NM(1019), SITE(146459)); truthy(t231393) ? t231393 : TX(4004); }) : ({ const Value t231394[] = {({ const Value t231395 = element(G.BITCOL_4270, ty_93873); truthy(t231395) ? t231395 : TX(4004); })}; call(T4_93877, undefined, t231394, uint32_t(1)); })); set(x_93865, NM(25), t231396, SITE(146464)); t231396; });
(void)({ const Value t231397 = x_93865; invoke(t231397, NM(159), SITE(146465), nullptr, uint32_t(0)); });
if (((equal(ty_93873, get(G.BIT_3472, NM(593), SITE(146466))) || equal(ty_93873, get(G.BIT_3472, NM(35), SITE(146467)))) || equal(ty_93873, get(G.BIT_3472, NM(539), SITE(146468))))) {
{
Value st4_93879 = element(B12_93868, (i_93871 + 9.0)); Value left_93880 = (equal(st4_93879, Value(2.0)) ? ({ const Value t231398[] = {Value(((2.3 - num(element(B12_93868, (i_93871 + 10.0)))) / 2.3))}; call(G.clamp18_4203, undefined, t231398, uint32_t(1)); }) : Value((equal(st4_93879, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93881 = (equal(st4_93879, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93880)) * 0.9))); Value q2_93882 = element(B12_93868, (i_93871 + 4.0));
if (less(st4_93879, Value(1.0), 1)) {
{
if (equal(st4_93879, Value(2.0))) {
(void)({ const Value t231399 = x_93865; ({ const Value t231400[] = {Value(0.0), Value((a2_93875 * (1.0 - tilt2_93881)))}; invoke(t231399, NM(180), SITE(146469), t231400, uint32_t(2)); }); });
}
(void)({ const Value t231401 = x_93865; ({ const Value t231402[] = {Value((((std::cos(num(q2_93882)) * 0.5) * (1.0 - tilt2_93881)) * num(left_93880)))}; invoke(t231401, NM(553), SITE(146470), t231402, uint32_t(1)); }); });
}
}
if (equal(ty_93873, get(G.BIT_3472, NM(35), SITE(146471)))) {
{
(void)({ const Value t231403 = x_93865; ({ const Value t231404[] = {Value(1.0), Value(tilt2_93881)}; invoke(t231403, NM(155), SITE(146472), t231404, uint32_t(2)); }); });
(void)f4714(x_93865, Value(0.0), 0.0, a2_93875, (equal(st4_93879, Value(1.0)) ? (-num(q2_93882)) : (num(q2_93882) * 0.15)));
(void)({ const Value t231405 = x_93865; ({ const Value t231406[] = {TX(207)}; invoke(t231405, NM(161), SITE(146473), t231406, uint32_t(1)); }); });
(void)({ const Value t231407 = x_93865; invoke(t231407, NM(163), SITE(146474), nullptr, uint32_t(0)); });
(void)({ const Value t231408 = x_93865; invoke(t231408, NM(38), SITE(146475), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93873, get(G.BIT_3472, NM(539), SITE(146476)))) {
{
(void)({ const Value t231409 = x_93865; ({ const Value t231410[] = {Value(0.0), Value(0.0), Value(a2_93875), Value((a2_93875 * tilt2_93881)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231409, NM(160), SITE(146477), t231410, uint32_t(7)); }); });
(void)({ const Value t231412 = ({ const Value t231411[] = {TX(233)}; call(T4_93877, undefined, t231411, uint32_t(1)); }); set(x_93865, NM(25), t231412, SITE(146478)); t231412; });
(void)({ const Value t231413 = x_93865; invoke(t231413, NM(161), SITE(146479), nullptr, uint32_t(0)); });
(void)({ const Value t231414 = x_93865; invoke(t231414, NM(163), SITE(146480), nullptr, uint32_t(0)); });
(void)({ const Value t231415 = x_93865; invoke(t231415, NM(159), SITE(146481), nullptr, uint32_t(0)); });
(void)({ const Value t231417 = ({ const Value t231416[] = {TX(3882)}; call(T4_93877, undefined, t231416, uint32_t(1)); }); set(x_93865, NM(25), t231417, SITE(146482)); t231417; });
(void)({ const Value t231418 = x_93865; ({ const Value t231419[] = {Value(0.66), Value(0.66)}; invoke(t231418, NM(155), SITE(146483), t231419, uint32_t(2)); }); });
}
}
(void)({ const Value t231420 = x_93865; ({ const Value t231421[] = {Value(0.0), Value(0.0), Value(a2_93875), Value((a2_93875 * tilt2_93881)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231420, NM(160), SITE(146484), t231421, uint32_t(7)); }); });
(void)({ const Value t231422 = x_93865; invoke(t231422, NM(161), SITE(146485), nullptr, uint32_t(0)); });
(void)({ const Value t231423 = x_93865; invoke(t231423, NM(163), SITE(146486), nullptr, uint32_t(0)); });
(void)({ const Value t231424 = x_93865; invoke(t231424, NM(159), SITE(146487), nullptr, uint32_t(0)); });
{ double n3_93883 = 0.0;
for (; (n3_93883 < 5.0); (n3_93883 = (n3_93883 + 1.0))) {
{
double e_93884 = ({ double t231427 = (equal(st4_93879, Value(1.0)) ? (-num(q2_93882)) : (num(q2_93882) * 0.15)); (t231427 + (({ double t231426 = n3_93883; (t231426 * G.TAU62_4198); }) / 5.0)); });
(void)({ const Value t231428 = x_93865; ({ const Value t231429[] = {Value(0.0), Value(0.0)}; invoke(t231428, NM(166), SITE(146488), t231429, uint32_t(2)); }); });
(void)({ const Value t231430 = x_93865; ({ const Value t231431[] = {Value(((std::cos(e_93884) * a2_93875) * 0.8)), Value((((std::sin(e_93884) * a2_93875) * 0.8) * tilt2_93881))}; invoke(t231430, NM(165), SITE(146489), t231431, uint32_t(2)); }); });
}
} }
(void)({ const double t231432 = 0.7; set(x_93865, NM(45), Value(t231432), SITE(146490)); t231432; });
(void)({ const Value t231433 = x_93865; invoke(t231433, NM(163), SITE(146491), nullptr, uint32_t(0)); });
(void)({ const Value t231434 = x_93865; invoke(t231434, NM(38), SITE(146492), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231435 = x_93865; ({ const Value t231436[] = {Value((-num(element(B12_93868, (i_93871 + 4.0)))))}; invoke(t231435, NM(553), SITE(146493), t231436, uint32_t(1)); }); });
if (equal(ty_93873, get(G.BIT_3472, NM(747), SITE(146494)))) {
{
(void)({ const Value t231437 = x_93865; ({ const Value t231438[] = {Value(0.0), Value(0.0), Value(a2_93875), Value(0.0), Value(G.TAU62_4198)}; invoke(t231437, NM(175), SITE(146495), t231438, uint32_t(5)); }); });
(void)({ const Value t231439 = x_93865; ({ const Value t231440[] = {Value((a2_93875 * 0.55)), Value(0.0)}; invoke(t231439, NM(166), SITE(146496), t231440, uint32_t(2)); }); });
(void)({ const Value t231441 = x_93865; ({ const Value t231442[] = {Value(0.0), Value(0.0), Value((a2_93875 * 0.55)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231441, NM(175), SITE(146497), t231442, uint32_t(5)); }); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(266), SITE(146498)))) {
{
(void)({ const Value t231443 = x_93865; ({ const Value t231444[] = {Value((-a2_93875)), Value(0.0)}; invoke(t231443, NM(166), SITE(146499), t231444, uint32_t(2)); }); });
(void)({ const Value t231445 = x_93865; ({ const Value t231446[] = {Value((a2_93875 * 0.4)), Value((-b_93876))}; invoke(t231445, NM(165), SITE(146500), t231446, uint32_t(2)); }); });
(void)({ const Value t231447 = x_93865; ({ const Value t231448[] = {Value(a2_93875), Value((b_93876 * 0.6))}; invoke(t231447, NM(165), SITE(146501), t231448, uint32_t(2)); }); });
(void)({ const Value t231449 = x_93865; invoke(t231449, NM(164), SITE(146502), nullptr, uint32_t(0)); });
(void)({ const Value t231450 = TX(13749); set(x_93865, NM(158), t231450, SITE(146503)); t231450; });
(void)({ const double t231451 = 0.5; set(x_93865, NM(162), Value(t231451), SITE(146504)); t231451; });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(3152), SITE(146505)))) {
{
(void)({ const Value t231452 = x_93865; ({ const Value t231453[] = {Value((-a2_93875)), Value((-b_93876))}; invoke(t231452, NM(166), SITE(146506), t231453, uint32_t(2)); }); });
(void)({ const Value t231454 = x_93865; ({ const Value t231455[] = {Value((a2_93875 * 0.5)), Value(((-b_93876) * 0.7))}; invoke(t231454, NM(165), SITE(146507), t231455, uint32_t(2)); }); });
(void)({ const Value t231456 = x_93865; ({ const Value t231457[] = {Value(a2_93875), Value((b_93876 * 0.4))}; invoke(t231456, NM(165), SITE(146508), t231457, uint32_t(2)); }); });
(void)({ const Value t231458 = x_93865; ({ const Value t231459[] = {Value(((-a2_93875) * 0.4)), Value(b_93876)}; invoke(t231458, NM(165), SITE(146509), t231459, uint32_t(2)); }); });
(void)({ const Value t231460 = x_93865; invoke(t231460, NM(164), SITE(146510), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(712), SITE(146511)))) {
{
(void)({ const Value t231461 = x_93865; ({ const Value t231462[] = {Value(((-a2_93875) * 0.5)), Value(0.0), Value((a2_93875 * 0.16)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231461, NM(175), SITE(146512), t231462, uint32_t(5)); }); });
(void)({ const Value t231463 = x_93865; ({ const Value t231464[] = {Value(((-a2_93875) * 0.34)), Value(0.0)}; invoke(t231463, NM(166), SITE(146513), t231464, uint32_t(2)); }); });
(void)({ const Value t231465 = x_93865; ({ const Value t231466[] = {Value((a2_93875 * 0.3)), Value(0.0)}; invoke(t231465, NM(165), SITE(146514), t231466, uint32_t(2)); }); });
(void)({ const Value t231467 = x_93865; ({ const Value t231468[] = {Value(((a2_93875 * 0.52) + ((a2_93875 * 0.24) * std::cos((-0.8))))), Value(((a2_93875 * 0.24) * std::sin((-0.8))))}; invoke(t231467, NM(166), SITE(146515), t231468, uint32_t(2)); }); });
(void)({ const Value t231469 = x_93865; ({ const Value t231470[] = {Value((a2_93875 * 0.52)), Value(0.0), Value((a2_93875 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231469, NM(175), SITE(146516), t231470, uint32_t(6)); }); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(3442), SITE(146517)))) {
{
(void)({ const Value t231471 = x_93865; ({ const Value t231472[] = {Value(((-a2_93875) * 0.5)), Value(((-b_93876) * 0.5)), Value(a2_93875), Value(b_93876)}; invoke(t231471, NM(214), SITE(146518), t231472, uint32_t(4)); }); });
(void)({ const Value t231473 = x_93865; ({ const Value t231474[] = {Value(((-a2_93875) * 0.5)), Value(((-b_93876) * 0.2))}; invoke(t231473, NM(166), SITE(146519), t231474, uint32_t(2)); }); });
(void)({ const Value t231475 = x_93865; ({ const Value t231476[] = {Value((a2_93875 * 0.5)), Value(((-b_93876) * 0.2))}; invoke(t231475, NM(165), SITE(146520), t231476, uint32_t(2)); }); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(3157), SITE(146521)))) {
{
(void)({ const Value t231477 = x_93865; ({ const Value t231478[] = {Value(((-a2_93875) * 0.5)), Value((b_93876 * 0.5))}; invoke(t231477, NM(166), SITE(146522), t231478, uint32_t(2)); }); });
(void)({ const Value t231479 = x_93865; ({ const Value t231480[] = {Value(0.0), Value(((-b_93876) * 1.4)), Value((a2_93875 * 0.5)), Value((b_93876 * 0.5))}; invoke(t231479, NM(212), SITE(146523), t231480, uint32_t(4)); }); });
(void)({ const Value t231481 = x_93865; ({ const Value t231482[] = {Value(0.0), Value(((-b_93876) * 0.3)), Value(((-a2_93875) * 0.5)), Value((b_93876 * 0.5))}; invoke(t231481, NM(212), SITE(146524), t231482, uint32_t(4)); }); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(675), SITE(146525)))) {
{
(void)({ const Value t231483 = x_93865; ({ const Value t231484[] = {Value(((-a2_93875) * 0.5)), Value(((-b_93876) * 0.5))}; invoke(t231483, NM(166), SITE(146526), t231484, uint32_t(2)); }); });
(void)({ const Value t231485 = x_93865; ({ const Value t231486[] = {Value((a2_93875 * 0.5)), Value(((-b_93876) * 0.05))}; invoke(t231485, NM(165), SITE(146527), t231486, uint32_t(2)); }); });
(void)({ const Value t231487 = x_93865; ({ const Value t231488[] = {Value((a2_93875 * 0.5)), Value((b_93876 * 0.2))}; invoke(t231487, NM(165), SITE(146528), t231488, uint32_t(2)); }); });
(void)({ const Value t231489 = x_93865; ({ const Value t231490[] = {Value(((-a2_93875) * 0.5)), Value((b_93876 * 0.5))}; invoke(t231489, NM(165), SITE(146529), t231490, uint32_t(2)); }); });
(void)({ const Value t231491 = x_93865; invoke(t231491, NM(164), SITE(146530), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(1404), SITE(146531)))) {
{
(void)({ const Value t231492 = x_93865; ({ const Value t231493[] = {Value(((-a2_93875) * 0.5)), Value(0.0)}; invoke(t231492, NM(166), SITE(146532), t231493, uint32_t(2)); }); });
(void)({ const Value t231494 = x_93865; ({ const Value t231495[] = {Value(0.0), Value((-b_93876)), Value((a2_93875 * 0.5)), Value(((-b_93876) * 0.3))}; invoke(t231494, NM(212), SITE(146533), t231495, uint32_t(4)); }); });
(void)({ const Value t231496 = x_93865; ({ const Value t231497[] = {Value((a2_93875 * 0.42)), Value((b_93876 * 0.3))}; invoke(t231496, NM(165), SITE(146534), t231497, uint32_t(2)); }); });
(void)({ const Value t231498 = x_93865; ({ const Value t231499[] = {Value(0.0), Value((b_93876 * 0.5)), Value(((-a2_93875) * 0.5)), Value(0.0)}; invoke(t231498, NM(212), SITE(146535), t231499, uint32_t(4)); }); });
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(1167), SITE(146536)))) {
{
(void)({ Value t231500 = element(B12_93868, (i_93871 + 4.0)); double t231501 = i_93871; f4711(x_93865, a2_93875, b_93876, t231500, t231501, k_93869, T4_93877, get(self, NM(1197), SITE(146537))); });
(void)({ const Value t231502 = x_93865; invoke(t231502, NM(38), SITE(146538), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93873, get(G.BIT_3472, NM(3443), SITE(146539)))) {
{
(void)({ const Value t231503 = x_93865; ({ const Value t231504[] = {Value(((-a2_93875) * 0.5)), Value(0.0)}; invoke(t231503, NM(166), SITE(146540), t231504, uint32_t(2)); }); });
(void)({ const Value t231505 = x_93865; ({ const Value t231506[] = {Value(((-a2_93875) * 0.1)), Value(((-a2_93875) * 0.3)), Value((a2_93875 * 0.1)), Value(0.0)}; invoke(t231505, NM(212), SITE(146541), t231506, uint32_t(4)); }); });
(void)({ const Value t231507 = x_93865; ({ const Value t231508[] = {Value((a2_93875 * 0.3)), Value((a2_93875 * 0.2)), Value((a2_93875 * 0.5)), Value(((-a2_93875) * 0.05))}; invoke(t231507, NM(212), SITE(146542), t231508, uint32_t(4)); }); });
(void)({ const Value t231509 = TX(82); set(x_93865, NM(157), t231509, SITE(146543)); t231509; });
(void)({ const double t231510 = 1.4; set(x_93865, NM(162), Value(t231510), SITE(146544)); t231510; });
(void)({ const Value t231512 = ({ const Value t231511[] = {TX(1633)}; call(T4_93877, undefined, t231511, uint32_t(1)); }); set(x_93865, NM(158), t231512, SITE(146545)); t231512; });
(void)({ const Value t231513 = x_93865; invoke(t231513, NM(163), SITE(146546), nullptr, uint32_t(0)); });
(void)({ const Value t231514 = x_93865; invoke(t231514, NM(38), SITE(146547), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231515 = x_93865; ({ const Value t231516[] = {Value(((-a2_93875) * 0.5)), Value(((-b_93876) * 0.5)), Value(a2_93875), Value(b_93876)}; invoke(t231515, NM(214), SITE(146548), t231516, uint32_t(4)); }); });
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
(void)({ const Value t231517 = x_93865; invoke(t231517, NM(161), SITE(146549), nullptr, uint32_t(0)); });
(void)({ const Value t231518 = x_93865; invoke(t231518, NM(163), SITE(146550), nullptr, uint32_t(0)); });
(void)({ const Value t231519 = x_93865; invoke(t231519, NM(38), SITE(146551), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// X 141013
double f16128(double v_94483, Value box10_94476, Value m3_94479, Value k_94478) { 
return ({ double t232947 = (num(get(box10_94476, NM(4), SITE(147829))) / 2.0); (t232947 + ((v_94483 - num(m3_94479)) * num(k_94478))); });
}
// function 141932
Value w16229(const Call& c) { (void)c;   const Value id_94899 = c.fn->held_()[0];  Value p_94901 = c[0]; 
return Value(!equal(get(p_94901, NM(49), SITE(149281)), id_94899));
}
// crashed 143013
Value w16332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95164 = c[0]; 
Value p_95165 = get(self, NM(2753), SITE(150345)); Value n3_95166 = get(self, NM(937), SITE(150346));
if (truthy(get(n3_95166, NM(856), SITE(150347)))) {
return undefined;
}
(void)({ const Value t235453 = get(self, NM(122), SITE(150348)); set(n3_95166, NM(856), t235453, SITE(150349)); t235453; });
(void)({ const double t235454 = 0.0; set(self, NM(3577), Value(t235454), SITE(150350)); t235454; });
(void)({ const double t235455 = 0.0; set(p_95165, NM(1548), Value(t235455), SITE(150351)); t235455; });
(void)({ const bool t235456 = true; set(n3_95166, NM(3604), Value(t235456), SITE(150352)); t235456; });
if (less(kmh_95164, Value(22.0), 0)) {
{
(void)({ const Value t235457 = self; ({ const Value t235458[] = {Value(2.0), Value(0.3)}; invoke(t235457, NM(2098), SITE(150353), t235458, uint32_t(2)); }); });
(void)({ const Value t235459 = self; ({ const Value t235460[] = {Value(2.0), listed({TX(13967), TX(13971)}), made(SHAPE(2261), {Value(0.4), Value(true)})}; invoke(t235459, NM(2763), SITE(150354), t235460, uint32_t(3)); }); });
(void)({ const Value t235461 = self; ({ const Value t235462[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2265), {Value(0.4), Value(1.8)})}; invoke(t235461, NM(3590), SITE(150355), t235462, uint32_t(4)); }); });
(void)({ const Value t235463 = self; ({ const Value t235464[] = {Value(0.2)}; invoke(t235463, NM(3343), SITE(150356), t235464, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235465 = p_95165; const Value t235467 = get(t235465, NM(3580), SITE(150357)); const double t235468 = (num(t235467) + 1.0); set(t235465, NM(3580), Value(t235468), SITE(150358)); t235468; });
(void)({ const Value t235469 = self; ({ const Value t235470[] = {Value(3.0), Value(0.12)}; invoke(t235469, NM(2098), SITE(150359), t235470, uint32_t(2)); }); });
for (Walk t235471(({ const Value t235472 = get(self, NM(959), SITE(150360)); truthy(t235472) ? t235472 : Value(array()); })); t235471.next();) { Value v_95167 = t235471.now();
if (({ Value t235473 = get(v_95167, NM(504), SITE(150361)); less(t235473, add(get(self, NM(122), SITE(150362)), Value(0.15)), 1); })) {
(void)({ const Value t235474 = self; ({ const Value t235475[] = {v_95167, Value(0.12)}; invoke(t235474, NM(911), SITE(150363), t235475, uint32_t(2)); }); });
}
}
(void)({ const double t235476 = 0.0; set(get(self, NM(458), SITE(150364)), NM(3608), Value(t235476), SITE(150365)); t235476; });
(void)({ const Value t235477 = self; ({ const Value t235478[] = {Value(3.0), listed({TX(986), TX(986), TX(13967)}), made(SHAPE(2267), {Value(1.0), Value((less(kmh_95164, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235477, NM(2763), SITE(150366), t235478, uint32_t(3)); }); });
if (less(get(self, NM(3572), SITE(150367)), Value(0.2), 1)) {
{
(void)({ const Value t235479 = self; ({ const Value t235480[] = {Value(3.0), TX(13974), made(SHAPE(2268), {add(Value(1.3), ({ const Value t235481 = self; invoke(t235481, NM(1267), SITE(150368), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235479, NM(888), SITE(150369), t235480, uint32_t(3)); }); });
(void)({ const Value t235482 = self; ({ const Value t235483[] = {Value(0.8), Value(3.0), TX(13976), made(SHAPE(2262), {Value((4.2 + (2.0 * num(({ const Value t235484 = self; invoke(t235484, NM(1267), SITE(150370), nullptr, uint32_t(0)); })))))})}; invoke(t235482, NM(3590), SITE(150371), t235483, uint32_t(4)); }); });
}
}
(void)({ const double t235485 = 1.0; set(self, NM(2133), Value(t235485), SITE(150372)); t235485; });
(void)({ const bool t235486 = true; set(n3_95166, NM(952), Value(t235486), SITE(150373)); t235486; });
(void)({ const double t235487 = 0.0; set(self, NM(3578), Value(t235487), SITE(150374)); t235487; });
(void)({ const double t235489 = (13.0 + (5.0 * num(({ const Value t235488 = self; invoke(t235488, NM(1267), SITE(150375), nullptr, uint32_t(0)); })))); set(self, NM(1441), Value(t235489), SITE(150376)); t235489; });
(void)({ const double t235490 = 0.0; set(self, NM(3576), Value(t235490), SITE(150377)); t235490; });
return undefined;
}
// function 143282
Value w16361(const Call& c) { (void)c;     Value a2_95275 = c[0]; Value b_95276 = c[1]; 
return add(a2_95275, b_95276);
}
// function 143386
Value w16383(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95336 = c.fn->held_()[0];  Value x_95339 = c[0]; 
if (!truthy(x_95339)) {
(void)({ const Value t236157 = get(self, NM(2951), SITE(151022)); ({ const Value t236158[] = {id_95336}; invoke(t236157, NM(496), SITE(151023), t236158, uint32_t(1)); }); });
}
return x_95339;
}
// function 143690
Value w16447(const Call& c) { (void)c;     Value e_95475 = c[0]; 
return Value((({ double t236829 = ({ Value t236826 = ({ const Value t236822 = e_95475; ({ const Value t236823[] = {TX(57)}; invoke(t236822, NM(53), SITE(151551), t236823, uint32_t(1)); }); }); (num(t236826) * num(({ const Value t236824 = e_95475; ({ const Value t236825[] = {Value((-2.0)), Value(4.0)}; invoke(t236824, NM(377), SITE(151552), t236825, uint32_t(2)); }); }))); }); (t236829 * num(add(Value(0.4), ({ const Value t236827 = e_95475; ({ const Value t236828[] = {Value(330.0), Value(170.0)}; invoke(t236827, NM(395), SITE(151553), t236828, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143713
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95495 = c[0]; 
return Value(({ double t236981 = ({ double t236978 = ({ Value t236975 = ({ const Value t236973[] = {e_95495, TX(7705), TX(14011), TX(14008), TX(8420)}; call(G.at12_4388, undefined, t236973, uint32_t(5)); }); (num(t236975) * (truthy(({ const Value t236974 = get(e_95495, NM(1326), SITE(151625)); truthy(t236974) ? t236974 : Value(less(get(e_95495, NM(103), SITE(151626)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t236978 * num(({ Value t236977 = ({ Value t236976 = get(e_95495, NM(326), SITE(151627)); add(t236976, get(e_95495, NM(3658), SITE(151628))); }); add(t236977, Value((0.5 * num(get(e_95495, NM(263), SITE(151629)))))); }))); }); (t236981 * num(({ const Value t236979 = e_95495; ({ const Value t236980[] = {Value(95.0), Value(255.0)}; invoke(t236979, NM(395), SITE(151630), t236980, uint32_t(2)); }); }))); }));
}
// function 143992
Value w16678(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value((({ bool t238323 = equal(get(e_95714, NM(376), SITE(152264)), TX(7897)); (double(t238323) * num(({ const Value t238321 = e_95714; ({ const Value t238322[] = {Value(0.0), Value(5.0)}; invoke(t238321, NM(377), SITE(152265), t238322, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144007
Value w16691(const Call& c) { (void)c;     Value e_95727 = c[0]; 
return Value((({ Value t238413 = ({ const Value t238409 = e_95727; ({ const Value t238410[] = {TX(1903)}; invoke(t238409, NM(53), SITE(152311), t238410, uint32_t(1)); }); }); (num(t238413) * num(({ const Value t238411 = e_95727; ({ const Value t238412[] = {Value((-1.0)), Value(5.0)}; invoke(t238411, NM(377), SITE(152312), t238412, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144077
Value w16755(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value(({ double t238832 = ({ double t238831 = ({ Value t238828 = ({ const Value t238824 = e_95791; ({ const Value t238825[] = {Value(75.0), Value(195.0)}; invoke(t238824, NM(395), SITE(152548), t238825, uint32_t(2)); }); }); (num(t238828) * num(({ const Value t238826 = e_95791; ({ const Value t238827[] = {Value((-3.0)), Value(3.0)}; invoke(t238826, NM(377), SITE(152549), t238827, uint32_t(2)); }); }))); }); (t238831 * num(({ const Value t238829 = e_95791; ({ const Value t238830[] = {TX(1854), TX(1799), TX(13993), TX(205)}; invoke(t238829, NM(53), SITE(152550), t238830, uint32_t(4)); }); }))); }); (t238832 * (truthy(get(e_95791, NM(3088), SITE(152551))) ? 0.5 : 1.0)); }));
}
// signs 144518
Value w16842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96036 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153415)), NM(78), SITE(153416)), TX(33)) && !looseEqual(get(o_96036, NM(123), SITE(153417)), null))) {
{
for (Walk t239846(({ const Value t239847 = get(self, NM(455), SITE(153418)); truthy(t239847) ? t239847 : Value(array()); })); t239846.next();) { Value i_96049 = t239846.now();
if (equal(get(i_96049, NM(85), SITE(153419)), TX(2162))) {
{
double s2_96050 = (Jmod(num(({ Value t239848 = get(o_96036, NM(123), SITE(153420)); add(t239848, Value(Jmod(num(get(i_96049, NM(106), SITE(153421))), 240.0))); })), 240.0) - 96.0); double d_96051 = ({ double t239850 = ({ Value t239849 = get(i_96049, NM(77), SITE(153422)); (num(t239849) - num(get(self, NM(1752), SITE(153423)))); }); Jhypot({t239850, num(get(i_96049, NM(108), SITE(153424))), 300.0}); }); Value key7_96052 = add(TX(2162), Value(double(i32(num(get(i_96049, NM(77), SITE(153425)))) | i32(0.0))));
if ((((s2_96050 > (d_96051 / 343.0)) && (s2_96050 < ((d_96051 / 343.0) + 3.0))) && ({ Value t239852 = get(self, NM(122), SITE(153426)); less(t239852, ({ const Value t239851 = element(get(self, NM(1971), SITE(153427)), key7_96052); !t239851.none() ? t239851 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239854 = get(self, NM(1971), SITE(153429)); ({ const Value t239853 = add(get(self, NM(122), SITE(153428)), Value(200.0)); put(t239854, key7_96052, t239853); t239853; }); });
Value L5_96053 = ({ const Value t239855 = self; ({ const Value t239856[] = {TX(14063)}; invoke(t239855, NM(3686), SITE(153430), t239856, uint32_t(1)); }); });
if (truthy(({ const Value t239857 = lengthOf(L5_96053, SITE(153431)); !truthy(t239857) ? t239857 : Value((d_96051 < 5000.0)); }))) {
{
(void)({ const Value t239858 = get(self, NM(112), SITE(153432)); ({ const Value t239859[] = {made(SHAPE(2293), {element(L5_96053, 0.0), TX(1229), get(i_96049, NM(77), SITE(153433)), get(i_96049, NM(108), SITE(153434)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239860 = self; ({ const Value t239861[] = {Value(140.0), get(i_96049, NM(77), SITE(153435)), get(i_96049, NM(108), SITE(153436)), Value(300.0)}; invoke(t239860, NM(3685), SITE(153437), t239861, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239858, NM(888), SITE(153438), t239859, uint32_t(1)); }); });
(void)({ Value t239863; t239863 = ({ const Value t239864 = self; const Value t239865 = get(t239864, NM(1907), SITE(153439)); if (t239865.none()) goto L239862; ({ const Value t239866[] = {made(SHAPE(2294), {get(self, NM(122), SITE(153440)), TX(14063)})}; call(t239865, t239864, t239866, uint32_t(1)); }); }); L239862: t239863; });
}
}
}
}
}
}
}
}
}
Value e_96037 = get(self, NM(216), SITE(153441)); Value h4_96038 = get(o_96036, NM(102), SITE(153442));
if ((looseEqual(h4_96038, null) || !equal(get(e_96037, NM(78), SITE(153443)), TX(653)))) {
return undefined;
}
double q2_96039 = std::floor(((num(h4_96038) * 4.0) + 0.000001)); Value was_96040 = get(self, NM(379), SITE(153444));
(void)({ const double t239867 = q2_96039; set(self, NM(379), Value(t239867), SITE(153445)); t239867; });
if (truthy(({ const bool t239868 = (equal(was_96040, null) || !equal(Value(q2_96039), add(was_96040, Value(1.0)))); t239868 ? Value(t239868) : get(e_96037, NM(453), SITE(153446)); }))) {
return undefined;
}
double H6_96041 = Jmod((Jmod(num(h4_96038), 24.0) + 24.0), 24.0); double n3_96042 = Jround((H6_96041 * 4.0)); bool pupils_96043 = (((less(get(e_96037, NM(1895), SITE(153447)), Value(0.0), 1) && less(get(e_96037, NM(1895), SITE(153448)), Value(6.0), 0)) && !truthy(({ const Value t239869 = e_96037; ({ const Value t239870[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239869, NM(395), SITE(153449), t239870, uint32_t(3)); }); }))) && !truthy(({ const Value t239871 = e_96037; ({ const Value t239872[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239871, NM(395), SITE(153450), t239872, uint32_t(3)); }); }))); Value k_96044 = ((n3_96042 == 68.0) ? TX(14064) : (truthy(({ const bool t239875 = pupils_96043; !t239875 ? Value(t239875) : ({ const Value t239873 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239874[] = {Value(n3_96042)}; invoke(t239873, NM(277), SITE(153451), t239874, uint32_t(1)); }); }); })) ? TX(14065) : null));
if ((!truthy(k_96044) || !truthy(lengthOf(({ const Value t239876 = self; ({ const Value t239877[] = {k_96044}; invoke(t239876, NM(3686), SITE(153452), t239877, uint32_t(1)); }); }), SITE(153453))))) {
return undefined;
}
Value at14_96045 = (equal(k_96044, TX(14064)) ? ({ const Value t239882 = ({ const Value t239878 = self; ({ const Value t239879[] = {Value(2600.0)}; invoke(t239878, NM(447), SITE(153454), t239879, uint32_t(1)); }); }); truthy(t239882) ? t239882 : (truthy(({ const Value t239880 = e_96037; ({ const Value t239881[] = {TX(52)}; invoke(t239880, NM(53), SITE(153457), t239881, uint32_t(1)); }); })) ? made(SHAPE(2295), {get(self, NM(1752), SITE(153455)), Value(700.0), Value(Jround((num(get(self, NM(1752), SITE(153456))) / 4000.0)))}) : null); }) : ({ const Value t239889 = ({ const Value t239883 = get(self, NM(455), SITE(153458)); ({ const Value t239884[] = {Value(function(w16843, "", 1, {self}, 2))}; invoke(t239883, NM(355), SITE(153459), t239884, uint32_t(1)); }); }); truthy(t239889) ? t239889 : (truthy(({ const Value t239888 = ({ const Value t239885 = e_96037; ({ const Value t239886[] = {TX(52), TX(182)}; invoke(t239885, NM(53), SITE(153461), t239886, uint32_t(2)); }); }); !truthy(t239888) ? t239888 : Value(less(({ const Value t239887[] = {Value(Jround((num(get(self, NM(1752), SITE(153462))) / 3000.0))), Value(71.0)}; call(G.hash_224, undefined, t239887, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2295), {add(get(self, NM(1752), SITE(153460)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96045)) {
return undefined;
}
double L3_96046 = (equal(k_96044, TX(14064)) ? 112.0 : 106.0); Value one8_96047 = Value(function(w16844, "one8", 3, {k_96044, Value(L3_96046), self}, 2)); double z_96048 = Jmax(420.0, num(({ const Value t239890[] = {get(at14_96045, NM(108), SITE(153463))}; call(G.i__4418, undefined, t239890, uint32_t(1)); })));
(void)({ const Value t239891[] = {Value((num(get(at14_96045, NM(77), SITE(153464))) - 260.0)), Value(z_96048), Value(0.5)}; call(one8_96047, undefined, t239891, uint32_t(3)); });
if (equal(k_96044, TX(14064))) {
(void)({ const Value t239892[] = {add(get(at14_96045, NM(77), SITE(153465)), Value(520.0)), Value((z_96048 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t239893[] = {({ const Value t239894 = get(at14_96045, NM(106), SITE(153466)); truthy(t239894) ? t239894 : Value(1.0); }), Value(72.0)}; call(G.hash_224, undefined, t239893, uint32_t(2)); })))))}; call(one8_96047, undefined, t239892, uint32_t(3)); });
}
(void)({ Value t239896; t239896 = ({ const Value t239897 = self; const Value t239898 = get(t239897, NM(1907), SITE(153467)); if (t239898.none()) goto L239895; ({ const Value t239899[] = {made(SHAPE(2296), {get(self, NM(122), SITE(153468)), k_96044, h4_96038})}; call(t239898, t239897, t239899, uint32_t(1)); }); }); L239895: t239896; });
return undefined;
}
// constructor 144789
Value w16863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96145 = c[0]; Value t240239 = c[1]; if (t240239.undef()) t240239 = Value(object()); const Value t240240 = t240239; needObject(t240240); Value t240241 = get(t240240, NM(1268), SITE(153811)); if (t240241.undef()) t240241 = get(global(NM(14), SITE(153812)), NM(1268), SITE(153813)); Value random_96146 = t240241; Value t240242 = get(t240240, NM(1907), SITE(153814)); if (t240242.undef()) t240242 = null; Value log_96147 = t240242; 
(void)({ const Value t240243 = host4_96145; set(self, NM(182), t240243, SITE(153815)); t240243; });
(void)({ const Value t240244 = random_96146; set(self, NM(1267), t240244, SITE(153816)); t240244; });
(void)({ const Value t240245 = log_96147; set(self, NM(1907), t240245, SITE(153817)); t240245; });
(void)({ const Value t240246 = Value(object()); set(self, NM(3571), t240246, SITE(153818)); t240246; });
(void)({ const Value t240247 = Value(object()); set(self, NM(3701), t240247, SITE(153819)); t240247; });
(void)({ const Value t240248 = construct(global(NM(396), SITE(153820)), nullptr, uint32_t(0)); set(self, NM(2951), t240248, SITE(153821)); t240248; });
(void)({ const Value t240249 = null; set(self, NM(78), t240249, SITE(153822)); t240249; });
(void)({ const double t240250 = 0.8; set(self, NM(2327), Value(t240250), SITE(153823)); t240250; });
(void)({ const double t240251 = 0.8; set(self, NM(119), Value(t240251), SITE(153824)); t240251; });
(void)({ const double t240252 = 1.0; set(self, NM(2325), Value(t240252), SITE(153825)); t240252; });
(void)({ const double t240253 = 0.0; set(self, NM(723), Value(t240253), SITE(153826)); t240253; });
(void)({ const double t240254 = 0.0; set(self, NM(122), Value(t240254), SITE(153827)); t240254; });
(void)({ const Value t240255 = null; set(self, NM(1269), t240255, SITE(153828)); t240255; });
(void)({ const Value t240256 = Value(array()); set(self, NM(1356), t240256, SITE(153829)); t240256; });
(void)({ const Value t240257 = Value(array()); set(self, NM(445), t240257, SITE(153830)); t240257; });
(void)({ const Value t240258 = Value(object()); set(self, NM(289), t240258, SITE(153831)); t240258; });
(void)({ const Value t240259 = Value(object()); set(self, NM(458), t240259, SITE(153832)); t240259; });
(void)({ const double t240260 = 0.0; set(self, NM(197), Value(t240260), SITE(153833)); t240260; });
(void)({ const double t240261 = 0.0; set(self, NM(1824), Value(t240261), SITE(153834)); t240261; });
(void)({ const double t240262 = 0.0; set(self, NM(103), Value(t240262), SITE(153835)); t240262; });
(void)({ const double t240263 = (-9.0); set(self, NM(2931), Value(t240263), SITE(153836)); t240263; });
(void)({ const Value t240264 = Value(array()); set(self, NM(3702), t240264, SITE(153837)); t240264; });
(void)({ const Value t240265 = construct(global(NM(396), SITE(153838)), nullptr, uint32_t(0)); set(self, NM(1389), t240265, SITE(153839)); t240265; });
(void)({ const Value t240266 = null; set(self, NM(3703), t240266, SITE(153840)); t240266; });
(void)({ const Value t240267 = null; set(self, NM(937), t240267, SITE(153841)); t240267; });
(void)({ const Value t240268 = construct(global(NM(396), SITE(153842)), nullptr, uint32_t(0)); set(self, NM(3704), t240268, SITE(153843)); t240268; });
(void)({ const Value t240271 = ({ const Value t240269[] = {made(SHAPE(2310), {Value(function(w16864, "takes", 1, {self}, 2)), Value(function(w16865, "long", 1, {self}, 2)), Value(function(w16866, "sounding", 0, {self}, 2)), Value(function(w16869, "play", 1, {self}, 2)), Value(function(w16870, "stop", 2, {self}, 2)), Value(function(w16871, "warm", 1, {self}, 2)), Value(function(w16872, "cue", 3, {self}, 2))}), made(SHAPE(2311), {random_96146, ({ const Value t240270 = log_96147; !truthy(t240270) ? t240270 : Value(function(w16873, "", 1, {log_96147}, 2)); })})}; construct(G.Surround_4419, t240269, uint32_t(2)); }); set(self, NM(3705), t240271, SITE(153844)); t240271; });
return self;
}
// stopMusic 145189
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240943 = c[0]; if (t240943.undef()) t240943 = Value(0.3); Value s2_96322 = t240943; 
Value m3_96323 = get(self, NM(937), SITE(154441));
if (!truthy(m3_96323)) {
return undefined;
}
(void)({ const Value t240944 = null; set(self, NM(937), t240944, SITE(154442)); t240944; });
(void)({ const bool t240945 = true; set(m3_96323, NM(2127), Value(t240945), SITE(154443)); t240945; });
(void)({ Value t240947; t240947 = ({ const Value t240948 = self; const Value t240949 = get(t240948, NM(1907), SITE(154444)); if (t240949.none()) goto L240946; ({ const Value t240950[] = {made(SHAPE(2330), {get(self, NM(122), SITE(154445)), get(m3_96323, NM(135), SITE(154446))})}; call(t240949, t240948, t240950, uint32_t(1)); }); }); L240946: t240947; });
if (truthy(get(m3_96323, NM(624), SITE(154447)))) {
{ try {
Value a2_96324 = get(get(self, NM(1986), SITE(154448)), NM(3619), SITE(154449));
(void)({ const Value t240952 = get(get(m3_96323, NM(624), SITE(154450)), NM(624), SITE(154451)); ({ const Value t240953[] = {Value(0.0), a2_96324, Value((num(s2_96322) / 3.0))}; invoke(t240952, NM(3621), SITE(154452), t240953, uint32_t(3)); }); });
(void)({ const Value t240954 = get(m3_96323, NM(843), SITE(154453)); ({ const Value t240955[] = {add(a2_96324, Value((num(s2_96322) * 1.6)))}; invoke(t240954, NM(942), SITE(154454), t240955, uint32_t(1)); }); });
}
 catch (Thrown& t240951) { (void)t240951; 
} }
}
return undefined;
}
// function 145339
Value w16934(const Call& c) { (void)c;      
return null;
}
// event 146605
Value w17120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97016 = c[0]; Value a2_97017 = c[1]; Value b_97018 = c[2]; 
(void)({ const Value t243111 = get(self, NM(1983), SITE(156387)); ({ const Value t243112[] = {e_97016, a2_97017, b_97018}; invoke(t243111, NM(2030), SITE(156388), t243112, uint32_t(3)); }); });
return undefined;
}
// paint 147643
Value w17183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97464 = c[0]; Value light4_97465 = c[1]; 
Value x_97466 = ({ const Value t244484 = get(self, NM(77), SITE(157527)); invoke(t244484, NM(1186), SITE(157528), nullptr, uint32_t(0)); });
if ((!truthy(x_97466) || ({ Value t244485 = get(self, NM(110), SITE(157529)); equal(t244485, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244486 = get(self, NM(77), SITE(157530)); needObject(t244486); Value w_97467 = get(t244486, NM(4), SITE(157531)); Value h4_97468 = get(t244486, NM(182), SITE(157532)); Value v_97469 = get(self, NM(167), SITE(157533));
(void)({ const Value t244487 = self; ({ const Value t244488[] = {w_97467, h4_97468}; invoke(t244487, NM(445), SITE(157534), t244488, uint32_t(2)); }); });
Value s2_97470 = get(self, NM(77), SITE(157535)); Value F6_97471 = (equal(get(x_97466, NM(312), SITE(157537)), Value(true)) ? get(x_97466, NM(283), SITE(157536)) : null); double PW2_97472 = Jround(({ Value t244489 = get(s2_97470, NM(4), SITE(157538)); (num(t244489) * num(get(s2_97470, NM(217), SITE(157539)))); })); double PH2_97473 = Jround(({ Value t244490 = get(s2_97470, NM(182), SITE(157540)); (num(t244490) * num(get(s2_97470, NM(217), SITE(157541)))); })); Value fresh4_97474 = ({ const Value t244493 = ({ const Value t244492 = ({ const Value t244491 = get(s2_97470, NM(2358), SITE(157542)); truthy(t244491) ? t244491 : Value(!truthy(get(self, NM(2567), SITE(157543)))); }); truthy(t244492) ? t244492 : Value(!equal(get(get(self, NM(2567), SITE(157544)), NM(27), SITE(157545)), Value(PW2_97472))); }); truthy(t244493) ? t244493 : Value(!equal(get(get(self, NM(2567), SITE(157546)), NM(40), SITE(157547)), Value(PH2_97473))); });
if (truthy(fresh4_97474)) {
{
(void)({ const bool t244494 = false; set(s2_97470, NM(2358), Value(t244494), SITE(157548)); t244494; });
(void)({ const Value t244497 = ({ const Value t244495 = global(NM(5), SITE(157549)); ({ const Value t244496[] = {TX(18)}; invoke(t244495, NM(39), SITE(157550), t244496, uint32_t(1)); }); }); set(self, NM(2567), t244497, SITE(157551)); t244497; });
(void)({ const double t244498 = PW2_97472; set(get(self, NM(2567), SITE(157552)), NM(27), Value(t244498), SITE(157553)); t244498; });
(void)({ const double t244499 = PH2_97473; set(get(self, NM(2567), SITE(157554)), NM(40), Value(t244499), SITE(157555)); t244499; });
Value b_97480 = ({ const Value t244500 = get(self, NM(2567), SITE(157556)); ({ const Value t244501[] = {TX(19)}; invoke(t244500, NM(41), SITE(157557), t244501, uint32_t(1)); }); });
(void)({ const Value t244502 = b_97480; ({ const Value t244503[] = {get(s2_97470, NM(217), SITE(157558)), Value(0.0), Value(0.0), get(s2_97470, NM(217), SITE(157559)), Value(0.0), Value(0.0)}; invoke(t244502, NM(1037), SITE(157560), t244503, uint32_t(6)); }); });
(void)({ const Value t244504 = self; ({ const Value t244505[] = {b_97480, w_97467, h4_97468}; invoke(t244504, NM(419), SITE(157561), t244505, uint32_t(3)); }); });
(void)({ const double t244506 = 0.0; set(self, NM(2706), Value(t244506), SITE(157562)); t244506; });
}
}
if (truthy(({ const bool t244513 = (({ Value t244507 = get(self, NM(123), SITE(157563)); less(t244507, get(self, NM(2706), SITE(157564)), 3); }) || ({ Value t244508 = get(self, NM(2706), SITE(157565)); less(t244508, add(get(self, NM(123), SITE(157566)), Value(1.0)), 1); })); t244513 ? Value(t244513) : ({ const Value t244512 = F6_97471; !truthy(t244512) ? t244512 : Value(({ Value t244511 = ({ const Value t244509 = get(F6_97471, NM(1319), SITE(157567)); ({ const Value t244510[] = {get(self, NM(2567), SITE(157568))}; invoke(t244509, NM(176), SITE(157569), t244510, uint32_t(1)); }); }); !equal(t244511, get(self, NM(2336), SITE(157570))); })); }); }))) {
{
(void)({ const Value t244514 = add(get(self, NM(123), SITE(157571)), Value(0.08)); set(self, NM(2706), t244514, SITE(157572)); t244514; });
if (truthy(F6_97471)) {
(void)({ const Value t244515 = self; ({ const Value t244516[] = {F6_97471, t_97464}; invoke(t244515, NM(2675), SITE(157573), t244516, uint32_t(2)); }); });
} else {
(void)({ const Value t244517 = self; ({ Arr* t244518 = array(3); t244518->push(({ const Value t244519 = get(self, NM(2567), SITE(157574)); ({ const Value t244520[] = {TX(19)}; invoke(t244519, NM(41), SITE(157575), t244520, uint32_t(1)); }); })); t244518->push(t_97464); spread(t244518, get(self, NM(341), SITE(157576))); const Value t244518r = invoke(t244517, NM(1949), SITE(157577), t244518->a, uint32_t(t244518->n)); keep(t244518); t244518r; }); });
}
}
}
(void)({ const Value t244521 = x_97466; invoke(t244521, NM(31), SITE(157578), nullptr, uint32_t(0)); });
(void)({ const Value t244522 = x_97466; ({ const Value t244523[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244522, NM(1037), SITE(157579), t244523, uint32_t(6)); }); });
(void)({ const Value t244524 = x_97466; ({ const Value t244525[] = {get(self, NM(2567), SITE(157580)), Value(0.0), Value(0.0)}; invoke(t244524, NM(46), SITE(157581), t244525, uint32_t(3)); }); });
(void)({ const Value t244526 = x_97466; invoke(t244526, NM(38), SITE(157582), nullptr, uint32_t(0)); });
(void)({ const Value t244527 = self; ({ const Value t244528[] = {x_97466}; invoke(t244527, NM(1993), SITE(157583), t244528, uint32_t(1)); }); });
(void)({ const Value t244529 = self; ({ const Value t244530[] = {x_97466}; invoke(t244529, NM(3102), SITE(157584), t244530, uint32_t(1)); }); });
Value A3_97475 = ({ Value t244531 = G.ART_1313; element(t244531, get(self, NM(110), SITE(157585))); }); Value X_97476 = get(v_97469, NM(83), SITE(157586)); bool bike2_97477 = equal(get(get(self, NM(1983), SITE(157587)), NM(56), SITE(157588)), TX(1226)); Value whirl_97478 = ({ const Value t244532[] = {Value(((num(get(self, NM(897), SITE(157589))) - 12.0) / 20.0))}; call(G.clamp22_4463, undefined, t244532, uint32_t(1)); });
(void)({ Value t244536 = ({ const Value t244533[] = {Value((num(({ Value t244534 = get(A3_97475, NM(534), SITE(157590)); add(t244534, get(A3_97475, NM(532), SITE(157591))); })) / 2.0))}; call(X_97476, undefined, t244533, uint32_t(1)); }); double t244537 = (num(get(v_97469, NM(8), SITE(157592))) - 1.0); double t244538 = ({ double t244535 = (num(lengthOf(A3_97475, SITE(157593))) * 0.55); (t244535 * num(get(v_97469, NM(135), SITE(157594)))); }); double t244539 = (0.13 * num(get(v_97469, NM(135), SITE(157595)))); f1760(x_97466, t244536, Value(t244537), Value(t244538), Value(t244539), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244540 = self; ({ const Value t244541[] = {x_97466}; invoke(t244540, NM(423), SITE(157596), t244541, uint32_t(1)); }); });
(void)({ const Value t244542 = self; ({ const Value t244543[] = {x_97466, t_97464}; invoke(t244542, NM(3764), SITE(157597), t244543, uint32_t(2)); }); });
(void)({ const Value t244544 = self; ({ const Value t244545[] = {x_97466, Value(true)}; invoke(t244544, NM(695), SITE(157598), t244545, uint32_t(2)); }); });
(void)({ const Value t244546 = self; ({ const Value t244547[] = {x_97466}; invoke(t244546, NM(3765), SITE(157599), t244547, uint32_t(1)); }); });
Value sc_97479 = get(self, NM(1983), SITE(157600));
(void)({ const Value t244548 = sc_97479; ({ const Value t244549[] = {x_97466, v_97469}; invoke(t244548, NM(542), SITE(157601), t244549, uint32_t(2)); }); });
if (less(get(sc_97479, NM(422), SITE(157602)), Value(1.0), 1)) {
(void)({ const Value t244550 = sc_97479; ({ const Value t244551[] = {x_97466, ({ const Value t244552[] = {get(sc_97479, NM(222), SITE(157603))}; call(X_97476, undefined, t244552, uint32_t(1)); }), get(v_97469, NM(8), SITE(157604)), get(v_97469, NM(135), SITE(157605)), get(self, NM(2567), SITE(157606))}; invoke(t244550, NM(508), SITE(157607), t244551, uint32_t(5)); }); });
}
(void)({ const Value t244553 = sc_97479; ({ const Value t244554[] = {x_97466, v_97469, made(SHAPE(2373), {light4_97465, whirl_97478, Value(0.0)})}; invoke(t244553, NM(928), SITE(157608), t244554, uint32_t(3)); }); });
(void)({ const Value t244555 = sc_97479; ({ const Value t244556[] = {x_97466, v_97469}; invoke(t244555, NM(359), SITE(157609), t244556, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1656), SITE(157610)), NM(2466), SITE(157611)))) {
(void)({ const Value t244557 = self; ({ const Value t244558[] = {x_97466}; invoke(t244557, NM(1973), SITE(157612), t244558, uint32_t(1)); }); });
}
(void)({ const Value t244559 = self; ({ const Value t244560[] = {x_97466, Value(false)}; invoke(t244559, NM(695), SITE(157613), t244560, uint32_t(2)); }); });
if ((bike2_97477 || equal(get(sc_97479, NM(56), SITE(157614)), TX(8788)))) {
for (Walk t244561(listed({({ const Value t244562 = get(A3_97475, NM(580), SITE(157615)); ({ const Value t244563[] = {Value((-1.0))}; invoke(t244562, NM(53), SITE(157616), t244563, uint32_t(1)); }); })})); t244561.next();) { Value a2_97481 = t244561.now();
for (Walk t244564(listed({Value((-1.0)), Value(1.0)})); t244564.next();) { Value d_97482 = t244564.now();
{
Value q2_97483 = ({ const Value t244565[] = {({ Value t244567 = ({ Value t244566 = get(a2_97481, NM(7), SITE(157617)); add(t244566, (bike2_97477 ? Value(0.0) : get(sc_97479, NM(222), SITE(157618)))); }); add(t244567, Value(((num(d_97482) * num(get(a2_97481, NM(126), SITE(157619)))) * 0.82))); })}; call(X_97476, undefined, t244565, uint32_t(1)); }); double s3_97484 = (0.2 * num(get(v_97469, NM(135), SITE(157620))));
(void)({ const Value t244568 = (bike2_97477 ? TX(3907) : TX(14153)); set(x_97466, NM(25), t244568, SITE(157621)); t244568; });
(void)({ const Value t244569 = G.INK7_4466; set(x_97466, NM(158), t244569, SITE(157622)); t244569; });
(void)({ const double t244570 = 0.9; set(x_97466, NM(162), Value(t244570), SITE(157623)); t244570; });
(void)({ const Value t244571 = x_97466; invoke(t244571, NM(159), SITE(157624), nullptr, uint32_t(0)); });
(void)({ const Value t244572 = x_97466; ({ const Value t244573[] = {Value((num(q2_97483) - ({ double t244574 = (num(d_97482) * 0.02); (t244574 * num(get(v_97469, NM(135), SITE(157625)))); }))), get(v_97469, NM(8), SITE(157626))}; invoke(t244572, NM(166), SITE(157627), t244573, uint32_t(2)); }); });
(void)({ const Value t244575 = x_97466; ({ const Value t244576[] = {add(q2_97483, Value((num(d_97482) * s3_97484))), get(v_97469, NM(8), SITE(157628))}; invoke(t244575, NM(165), SITE(157629), t244576, uint32_t(2)); }); });
(void)({ const Value t244577 = x_97466; ({ const Value t244578[] = {add(q2_97483, Value((num(d_97482) * s3_97484))), Value(({ Value t244579 = get(v_97469, NM(8), SITE(157630)); (num(t244579) - (0.05 * num(get(v_97469, NM(135), SITE(157631))))); }))}; invoke(t244577, NM(165), SITE(157632), t244578, uint32_t(2)); }); });
(void)({ const Value t244580 = x_97466; ({ const Value t244581[] = {add(q2_97483, Value(({ double t244582 = (num(d_97482) * 0.06); (t244582 * num(get(v_97469, NM(135), SITE(157633)))); }))), Value(({ Value t244583 = get(v_97469, NM(8), SITE(157634)); (num(t244583) - (0.17 * num(get(v_97469, NM(135), SITE(157635))))); }))}; invoke(t244580, NM(165), SITE(157636), t244581, uint32_t(2)); }); });
(void)({ const Value t244584 = x_97466; invoke(t244584, NM(164), SITE(157637), nullptr, uint32_t(0)); });
(void)({ const Value t244585 = x_97466; invoke(t244585, NM(161), SITE(157638), nullptr, uint32_t(0)); });
(void)({ const Value t244586 = x_97466; invoke(t244586, NM(163), SITE(157639), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244587 = self; ({ const Value t244588[] = {x_97466}; invoke(t244587, NM(3766), SITE(157640), t244588, uint32_t(1)); }); });
(void)({ const Value t244589 = self; ({ const Value t244590[] = {x_97466, w_97467}; invoke(t244589, NM(2083), SITE(157641), t244590, uint32_t(2)); }); });
return undefined;
}
// function 149391
Value w17370(const Call& c) { (void)c;   const Value w_98429 = c.fn->held_()[0];  Value d_98430 = c[0]; 
return ({ const Value t247129 = w_98429; ({ const Value t247130[] = {d_98430}; invoke(t247129, NM(1216), SITE(160044), t247130, uint32_t(1)); }); });
}
// m3 149801
Value f17415(Value q2_98581) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160914)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98581)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98581))))), TX(1759)));
}
// low 149864
Value w17419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98590 = c[0]; Value w_98591 = c[1]; Value y_98592 = c[2]; Value H6_98593 = c[3]; 
Value B12_98594 = get(get(global(NM(5), SITE(160938)), NM(6), SITE(160939)), NM(18), SITE(160940)); Value on13_98595 = ({ const Value t247813 = ({ const Value t247812 = get(f3_98590, NM(299), SITE(160941)); !truthy(t247812) ? t247812 : Value(equal(get(get(self, NM(179), SITE(160942)), NM(398), SITE(160943)), Value(1.0))); }); !truthy(t247813) ? t247813 : Value(less(get(G.HUD_63, NM(218), SITE(160944)), Value(2.0), 0)); }); double end_98596 = (truthy(get(f3_98590, NM(371), SITE(160947))) ? (num(get(f3_98590, NM(550), SITE(160945))) - 12.0) : (num(get(f3_98590, NM(183), SITE(160946))) - 22.0)); Value cab3_98597 = ({ const Value t247814 = B12_98594; ({ const Value t247815[] = {TX(4817)}; invoke(t247814, NM(2342), SITE(160948), t247815, uint32_t(1)); }); }); double h4_98598 = (truthy(get(self, NM(1698), SITE(160949))) ? 44.0 : 40.0); double top2_98599 = ((num(y_98592) - (truthy(({ const Value t247817 = self; ({ const Value t247818[] = {f3_98590}; invoke(t247817, NM(2311), SITE(160951), t247818, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247816 = get(f3_98590, NM(371), SITE(160950)); !truthy(t247816) ? t247816 : Value(!truthy(cab3_98597)); })) ? 33.0 : 15.0))) - h4_98598);
if (!truthy(get(f3_98590, NM(299), SITE(160952)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98600 = (num(w_98591) - num(get(f3_98590, NM(126), SITE(160953)))); Value l_98601 = (truthy(cab3_98597) ? ({ const Value t247822 = ({ Value t247820; t247820 = ({ const Value t247821 = get(f3_98590, NM(3821), SITE(160954)); if (t247821.none()) goto L247819; get(t247821, NM(12), SITE(160955)); }); L247819: t247820; }); !t247822.none() ? t247822 : get(f3_98590, NM(183), SITE(160956)); }) : get(f3_98590, NM(183), SITE(160957)));
const Value t247826 = listOf((truthy(({ const Value t247825 = cab3_98597; !truthy(t247825) ? t247825 : get(self, NM(1472), SITE(160960)); })) ? ({ const Value t247823 = get(self, NM(1472), SITE(160958)); ({ const Value t247824[] = {made(SHAPE(534), {w_98591, H6_98593})}; invoke(t247823, NM(2125), SITE(160959), t247824, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98602 = element(t247826, 0.0); Value b_98603 = element(t247826, 1.0); double left_98604 = (Jmin((num(a2_98602) - 12.0), end_98596) - num(l_98601)); double right_98605 = (e_98600 - ({ Value t247827 = (truthy(get(f3_98590, NM(371), SITE(160962))) ? get(f3_98590, NM(183), SITE(160961)) : Value((num(w_98591) * 0.66))); Jmax(num(t247827), num(add(b_98603, Value(12.0)))); })); bool R3_98606 = ((left_98604 < 76.0) || ((left_98604 < 130.0) && (right_98605 > (left_98604 * 1.25))));
Value side7_98607 = (truthy(get(f3_98590, NM(371), SITE(160964))) ? get(f3_98590, NM(183), SITE(160963)) : Value((num(w_98591) * 0.66))); Value from3_98608 = side7_98607; Value x_98609 = (truthy(cab3_98597) ? (R3_98606 ? Value(Jmax(num(side7_98607), num(add(b_98603, Value(12.0))))) : l_98601) : from3_98608); double W8_98610 = ((truthy(({ const Value t247828 = cab3_98597; !truthy(t247828) ? t247828 : Value(!R3_98606); })) ? Jmin((num(a2_98602) - 12.0), end_98596) : e_98600) - num(x_98609));
(void)({ const Value t247833 = (less(get(G.HUD_63, NM(218), SITE(160974)), Value(2.0), 1) ? (truthy(get(f3_98590, NM(371), SITE(160969))) ? ({ const Value t247829 = self; ({ const Value t247830[] = {get(f3_98590, NM(183), SITE(160965)), Value(e_98600), Value((num(H6_98593) - 12.0)), get(f3_98590, NM(550), SITE(160966))}; invoke(t247829, NM(48), SITE(160967), t247830, uint32_t(4)); }); }) : made(SHAPE(2235), {Value((num(w_98591) * 0.25)), Value((num(w_98591) * 0.5)), Value((num(H6_98593) - num(get(f3_98590, NM(965), SITE(160968)))))})) : ({ const Value t247831 = self; ({ const Value t247832[] = {get(f3_98590, NM(183), SITE(160970)), Value(e_98600), Value((num(H6_98593) - num(get(f3_98590, NM(965), SITE(160971))))), get(f3_98590, NM(550), SITE(160972))}; invoke(t247831, NM(48), SITE(160973), t247832, uint32_t(4)); }); })); set(self, NM(824), t247833, SITE(160975)); t247833; });
(void)({ Value t247834 = get(self, NM(824), SITE(160976)); f2(t247834, get(get(self, NM(77), SITE(160977)), NM(324), SITE(160978))); });
return (truthy(on13_98595) ? made(SHAPE(1923), {x_98609, Value(top2_98599), Value(W8_98610), Value(h4_98598)}) : null);
}
// function 150058
Value w17444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98628 = c.fn->held_()[0]; const Value seen2_98673 = c.fn->held_()[1]; const Value L0_98672 = c.fn->held_()[2]; const Value l_98652 = c.fn->held_()[3]; const double y_98648 = num(c.fn->held_()[4]); const double e_98653 = num(c.fn->held_()[5]); const Value t_98627 = c.fn->held_()[6];   
(void)f7(x_98628, (num((truthy(seen2_98673) ? L0_98672 : l_98652)) - 12.0), (y_98648 - 18.0), Value((e_98653 + 12.0)), Value((y_98648 + 26.0)), MISSING);
if (!truthy(seen2_98673)) {
return ({ double t248342 = Jround(({ double t248341 = std::fabs(num(({ const Value t248340 = get(t_98627, NM(1824), SITE(161601)); truthy(t248340) ? t248340 : Value(0.0); }))); (t248341 * num(get(G.U_21, NM(135), SITE(161602)))); })); f6(x_98628, t_98627, t248342, get(G.U_21, NM(115), SITE(161603)), l_98652, (y_98648 + 16.0), undefined); });
}
Value X_98753 = add(({ const Value t248343 = get(self, NM(1472), SITE(161604)); ({ const Value t248344[] = {l_98652, Value((y_98648 - 50.0)), Value(e_98653), Value((y_98648 - 15.0))}; invoke(t248343, NM(470), SITE(161605), t248344, uint32_t(4)); }); }), Value(8.0)); Value P14_98754 = get(self, NM(190), SITE(161606));
if (truthy(({ const bool t248351 = ((num(add(X_98753, Value(G.BIG_57))) - 4.0) > e_98653); t248351 ? Value(t248351) : ({ const Value t248350 = ({ const Value t248348 = ({ const Value t248346 = P14_98754; !truthy(t248346) ? t248346 : Value(({ Value t248345 = get(P14_98754, NM(7), SITE(161607)); less(t248345, add(X_98753, Value(G.BIG_57)), 0); })); }); !truthy(t248348) ? t248348 : Value(less(({ Value t248347 = get(P14_98754, NM(7), SITE(161608)); add(t248347, get(P14_98754, NM(4), SITE(161609))); }), X_98753, 1)); }); !truthy(t248350) ? t248350 : Value(less(({ Value t248349 = get(P14_98754, NM(8), SITE(161610)); add(t248349, get(P14_98754, NM(182), SITE(161611))); }), Value((y_98648 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248352 = (num(X_98753) - 10.0); f7(x_98628, t248352, (y_98648 - 52.0), add(add(X_98753, Value(G.BIG_57)), Value(6.0)), Value((y_98648 - 10.0)), MISSING); });
(void)({ double t248355 = Jround(({ double t248354 = std::fabs(num(({ const Value t248353 = get(t_98627, NM(1824), SITE(161612)); truthy(t248353) ? t248353 : Value(0.0); }))); (t248354 * num(get(G.U_21, NM(135), SITE(161613)))); })); f6(x_98628, t_98627, t248355, get(G.U_21, NM(115), SITE(161614)), X_98753, (y_98648 - 20.0), undefined); });
return undefined;
}
// function 150576
Value w17506(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_98939 = c[0]; Value i_98940 = c[1]; 
if ((!truthy(hit2_98935->v) && (std::fabs((num(v_98939) - num(element(get(get(self, NM(88), SITE(162050)), NM(95), SITE(162051)), i_98940)))) > 0.6))) {
(void)(hit2_98935->v = ({ Value t248918 = add(TX(1433), i_98940); add(t248918, (less(v_98939, element(get(get(self, NM(88), SITE(162052)), NM(95), SITE(162053)), i_98940), 1) ? TX(4788) : TX(1372))); }));
}
return undefined;
}
// send 150811
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99011 = c[0]; Value w_99012 = c[1]; 
(void)({ const Value t249119 = s2_99011; set(self, NM(77), t249119, SITE(162230)); t249119; });
(void)({ const Value t249120 = w_99012; set(self, NM(4), t249120, SITE(162231)); t249120; });
const Value t249121 = listOf(get(self, NM(2079), SITE(162232))); Value a2_99013 = element(t249121, 0.0); Value b_99014 = element(t249121, 1.0); bool quiet4_99015 = (less(s2_99011, Value(0.03), 0) && less(w_99012, Value(0.03), 0)); Value n3_99016 = ({ const Value t249122 = global(NM(1026), SITE(162233)); invoke(t249122, NM(937), SITE(162234), nullptr, uint32_t(0)); });
if (((quiet4_99015 && !truthy(a2_99013)) && !truthy(b_99014))) {
return undefined;
}
bool moved2_99017 = ((std::fabs((num(s2_99011) - num(a2_99013))) > 0.04) || (std::fabs((num(w_99012) - num(b_99014))) > 0.04));
if ((quiet4_99015 ? false : ((num(n3_99016) - num(get(self, NM(135), SITE(162235)))) < (moved2_99017 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249123 = n3_99016; set(self, NM(135), t249123, SITE(162236)); t249123; });
(void)({ const Value t249124 = (quiet4_99015 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99011, w_99012})); set(self, NM(2079), t249124, SITE(162237)); t249124; });
if (truthy(get(self, NM(3520), SITE(162238)))) {
{
{ try {
(void)({ const Value t249126 = get(self, NM(3520), SITE(162239)); ({ const Value t249127[] = {listed({(quiet4_99015 ? Value(0.0) : s2_99011), (quiet4_99015 ? Value(0.0) : w_99012)})}; invoke(t249126, NM(2581), SITE(162240), t249127, uint32_t(1)); }); });
}
 catch (Thrown& t249125) { (void)t249125; 
} }
return undefined;
}
}
Value m3_99018 = ({ Value t249129; t249129 = ({ const Value t249131 = ({ const Value t249130 = get(self, NM(736), SITE(162241)); invoke(t249130, NM(355), SITE(162242), nullptr, uint32_t(0)); }); if (t249131.none()) goto L249128; get(t249131, NM(3850), SITE(162243)); }); L249128: t249129; });
{ try {
if (quiet4_99015) {
(void)({ Value t249134; t249134 = ({ const Value t249137 = ({ const Value t249135 = m3_99018; if (t249135.none()) goto L249133; const Value t249136 = get(t249135, NM(3076), SITE(162244)); if (t249136.none()) goto L249133; call(t249136, t249135, nullptr, uint32_t(0)); }); if (t249137.none()) goto L249133; const Value t249138 = get(t249137, NM(2592), SITE(162245)); if (t249138.none()) goto L249133; ({ const Value t249139[] = {Value(function(w17529, "", 0, {}, 2))}; call(t249138, t249137, t249139, uint32_t(1)); }); }); L249133: t249134; });
} else {
(void)({ Value t249141; t249141 = ({ const Value t249145 = ({ const Value t249142 = m3_99018; if (t249142.none()) goto L249140; const Value t249143 = get(t249142, NM(3851), SITE(162246)); if (t249143.none()) goto L249140; ({ const Value t249144[] = {TX(14341), made(SHAPE(2436), {Value(190.0), s2_99011, w_99012})}; call(t249143, t249142, t249144, uint32_t(2)); }); }); if (t249145.none()) goto L249140; const Value t249146 = get(t249145, NM(2592), SITE(162247)); if (t249146.none()) goto L249140; ({ const Value t249147[] = {Value(function(w17530, "", 0, {}, 2))}; call(t249146, t249145, t249147, uint32_t(1)); }); }); L249140: t249141; });
}
}
 catch (Thrown& t249132) { (void)t249132; 
} }
return undefined;
}
// tease 151545
Value w17572(const Call& c) { (void)c;      
return TX(14460);
}
// log 151805
Value w17651(const Call& c) { (void)c;     Value x_99134 = c[0]; Value k_99135 = c[1]; 
return glue({TX(14803), (equal(k_99135, TX(2452)) ? TX(14804) : TX(14805))});
}
// lines 152019
Value w17719(const Call& c) { (void)c;     Value x_99194 = c[0]; 
return listed({listed({TX(2451), TX(15025), TX(15026)}), listed({TX(2451), TX(15027), TX(15028)}), listed({TX(2), TX(15029)}), listed({TX(2), TX(15030)}), listed({TX(14375), TX(15031), TX(15032)}), listed({TX(15033), TX(15034), TX(15032)}), listed({TX(3315), TX(15035), TX(15036)}), listed({TX(1392), TX(15037)}), listed({TX(2), TX(15038)}), listed({TX(14545), TX(15039), TX(15040)}), listed({TX(14541), TX(15041), TX(4075)}), listed({TX(1392), TX(15042), TX(2968)}), listed({TX(2), TX(15043), TX(15044)}), listed({TX(1392), TX(15045)}), listed({TX(2452), TX(15046), TX(15047)}), listed({TX(2453), TX(15048), TX(2967)}), listed({TX(2453), TX(15049), TX(2967)}), listed({TX(2), TX(15050)}), listed({TX(1392), TX(15042), TX(15051)}), listed({TX(14375), TX(15052), TX(15053)})});
}
// function 152302
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value x_99269 = c[0]; 
return ({ const Value t249322[] = {x_99269}; call(G.told2_4574, undefined, t249322, uint32_t(1)); });
}
// evening 153634
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99694 = c[0]; Value t250033 = c[1]; if (t250033.undef()) t250033 = Value(1.0); Value n3_99695 = t250033; 
(void)({ const Value t250034[] = {Value(less(get(s2_99694, NM(1952), SITE(163115)), n3_99695, 3)), TX(2918)}; call(G.need2_4786, undefined, t250034, uint32_t(2)); });
(void)({ const Value t250035 = s2_99694; const Value t250037 = get(t250035, NM(1952), SITE(163116)); const double t250038 = (num(t250037) - num(n3_99695)); set(t250035, NM(1952), Value(t250038), SITE(163117)); t250038; });
(void)({ const Value t250039 = G.TALE_4866; ({ const Value t250040[] = {s2_99694}; invoke(t250039, NM(1963), SITE(163118), t250040, uint32_t(1)); }); });
return undefined;
}
// roundPay 155118
Value w18231(const Call& c) { (void)c;     Value s2_100073 = c[0]; Value e_100074 = c[1]; 
double k_100075 = ({ Value t251402 = get(e_100074, NM(960), SITE(164162)); (num(t251402) - num(get(e_100074, NM(15), SITE(164163)))); });
return (truthy(({ const Value t251406 = ({ Value t251404; t251404 = ({ const Value t251405 = get(e_100074, NM(2014), SITE(164167)); if (t251405.none()) goto L251403; lengthOf(t251405, SITE(164168)); }); L251403: t251404; }); !truthy(t251406) ? t251406 : Value((k_100075 > 0.0)); })) ? glue({TX(15666), f18232(element(get(e_100074, NM(2014), SITE(164164)), (k_100075 - 1.0)), s2_100073, e_100074), TX(15667), f18232(element(get(e_100074, NM(2014), SITE(164165)), k_100075), s2_100073, e_100074), TX(2794), (truthy(get(e_100074, NM(1913), SITE(164166))) ? TX(15668) : TX(2))}) : TX(2));
}
// function 155489
Value w18242(const Call& c) { (void)c;     Value x_100100 = c[0]; 
return get(x_100100, NM(2054), SITE(164205));
}
// function 155599
Value w18286(const Call& c) { (void)c;     Value x_100177 = c[0]; 
return element(x_100177, 1.0);
}
// function 155717
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value x_100329 = c[0]; 
return ({ const Value t252585[] = {get(element(G.GEAR_4715, x_100329), NM(64), SITE(165375)), listed({TX(2623), x_100329, get(c2_100279, NM(49), SITE(165376))}), made(SHAPE(2528), {get(element(G.GEAR_4715, x_100329), NM(477), SITE(165377)), glue({TX(15776), get(element(G.GEAR_4715, x_100329), NM(2050), SITE(165378)), TX(2794)})})}; call(G.ch_4856, undefined, t252585, uint32_t(3)); });
}
// function 155749
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100360 = c[0]; Value b_100361 = c[1]; 
return Value(({ Value t252672 = get(element(G.CARS4_4610, a2_100360), NM(2010), SITE(165454)); (num(t252672) - num(get(element(G.CARS4_4610, b_100361), NM(2010), SITE(165455)))); }));
}
// lose 155811
Value w18407(const Call& c) { (void)c;     Value s2_100418 = c[0]; Value n3_100419 = c[1]; 
(void)({ Value t252899 = get(s2_100418, NM(1978), SITE(165716)); ({ const Value t252898 = ({ const Value t252896 = ({ const Value t252895 = get(get(s2_100418, NM(1978), SITE(165713)), NM(1359), SITE(165714)); truthy(t252895) ? t252895 : Value(array()); }); ({ const Value t252897[] = {Value(function(w18408, "", 1, {n3_100419}, 2))}; invoke(t252896, NM(52), SITE(165715), t252897, uint32_t(1)); }); }); set(t252899, NM(1359), t252898, SITE(165717)); t252898; }); });
return undefined;
}
// function 156148
Value w18471(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100602 = c.fn->held_()[0];   
return ({ const Value t253451 = get(self, NM(193), SITE(166428)); !truthy(t253451) ? t253451 : ({ const Value t253449 = host4_100602; ({ const Value t253450[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253449, NM(2313), SITE(166429), t253450, uint32_t(2)); }); }); });
}
// function 156738
Value w18505(const Call& c) { (void)c;   const Value c2_100646 = c.fn->held_()[0];  Value p_100647 = c[0]; 
return ({ const Value t253558 = p_100647; ({ const Value t253559[] = {Value(0.19), Value(0.19), Value(function(w18506, "", 1, {c2_100646}, 2))}; invoke(t253558, NM(431), SITE(166543), t253559, uint32_t(3)); }); });
}
// function 156767
Value w18519(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100665 = c.fn->held_()[0];  Value p2_100667 = c[0]; 
return ({ const Value t253600[] = {p2_100667, made(SHAPE(2561), {get(c2_100665, NM(122), SITE(166585)), ({ const Value t253601[] = {get(c2_100665, NM(122), SITE(166586)), get(c2_100665, NM(77), SITE(166587))}; call(G.pumping_4896, undefined, t253601, uint32_t(2)); }), ({ const Value t253602 = get(get(c2_100665, NM(77), SITE(166588)), NM(573), SITE(166589)); !t253602.none() ? t253602 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100665, NM(122), SITE(166590))), 53.0) / 53.0)))); })})}; call(G.compressor_1522, undefined, t253600, uint32_t(2)); });
}
// kettle 157679
Value w18664(const Call& c) { (void)c;     Value p_100992 = c[0]; Value t_100993 = c[1]; Value boil_100994 = c[2]; 
double j_100995 = (truthy(boil_100994) ? (std::sin((num(t_100993) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254403 = p_100992; ({ const Value t254404[] = {Value(j_100995), Value(0.0), Value(function(w18665, "", 1, {}, 2))}; invoke(t254403, NM(431), SITE(167329), t254404, uint32_t(3)); }); });
{ double n3_100997 = 0.0;
for (; ({ double t254406 = n3_100997; (t254406 < (truthy(boil_100994) ? 5.0 : 2.0)); }); (n3_100997 = (n3_100997 + 1.0))) {
{
Value u_100998 = ({ double t254407 = (truthy(boil_100994) ? 0.9 : 0.28); double t254408 = n3_100997; f58(t_100993, t254407, t254408, Value((truthy(boil_100994) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254409 = p_100992; ({ const Value t254410[] = {Value(({ double t254412 = (0.3 + (num(u_100998) * (truthy(boil_100994) ? 0.3 : 0.06))); (t254412 + (0.02 * std::sin(({ double t254411 = (num(t_100993) * 2.0); (t254411 + n3_100997); })))); })), Value((0.16 + (num(u_100998) * 0.42))), Value((0.025 + (num(u_100998) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254413 = (truthy(boil_100994) ? 0.5 : 0.22); (t254413 * std::sin((num(u_100998) * M_PI))); }))}; invoke(t254409, NM(314), SITE(167330), t254410, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158210
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101146 = c[0]; 
double a2_101147 = (truthy(get(get(c2_101146, NM(77), SITE(167599)), NM(3429), SITE(167600))) ? 0.5 : (num(get(c2_101146, NM(122), SITE(167598))) * 1.9)); double R3_101148 = 1.08; double Y_101149 = ({ Value t254837 = get(get(c2_101146, NM(2201), SITE(167601)), NM(88), SITE(167602)); (num(t254837) - ({ double t254836 = (G.HIGH6_4949 - 0.45); (t254836 * num(get(get(c2_101146, NM(2201), SITE(167603)), NM(135), SITE(167604)))); })); });
(void)({ const Value t254838 = get(c2_101146, NM(221), SITE(167605)); ({ const Value t254839[] = {({ const Value t254840 = c2_101146; ({ const Value t254841[] = {get(get(c2_101146, NM(630), SITE(167606)), NM(2151), SITE(167607))}; invoke(t254840, NM(83), SITE(167608), t254841, uint32_t(1)); }); }), Value(Y_101149), Value(function(w18719, "", 1, {Value(a2_101147), Value(R3_101148)}, 2))}; invoke(t254838, NM(53), SITE(167609), t254839, uint32_t(3)); }); });
return undefined;
}
// block5 158266
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value p_101180 = c[0]; Value c2_101181 = c[1]; Value x_101182 = c[2]; Value hook_101183 = c[3]; Value t254915 = c[4]; if (t254915.undef()) t254915 = Value(0.0); Value a2_101184 = t254915; Value t254916 = c[5]; if (t254916.undef()) t254916 = Value(0.0); Value t_101185 = t254916; Value t254917 = c[6]; if (t254917.undef()) t254917 = Value(0.0); Value pull2_101186 = t254917; Value t254918 = c[7]; if (t254918.undef()) t254918 = Value(1.0); Value side7_101187 = t254918; 
return ({ const Value t254919 = p_101180; ({ const Value t254920[] = {({ const Value t254921 = c2_101181; ({ const Value t254922[] = {x_101182}; invoke(t254921, NM(83), SITE(167684), t254922, uint32_t(1)); }); }), Value(({ Value t254924 = get(get(c2_101181, NM(2201), SITE(167685)), NM(8), SITE(167686)); (num(t254924) - ({ double t254923 = G.BEAM2_4954; (t254923 * num(get(get(c2_101181, NM(2201), SITE(167687)), NM(135), SITE(167688)))); })); })), Value(function(w18732, "", 1, {hook_101183, a2_101184, t_101185, pull2_101186, side7_101187}, 2))}; invoke(t254919, NM(53), SITE(167689), t254920, uint32_t(3)); }); });
}
// hex12 158669
Value w18854(const Call& c) { (void)c;     Value h4_101384 = c[0]; 
return ({ const Value t255412 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255413[] = {Value(function(w18855, "", 1, {h4_101384}, 2))}; invoke(t255412, NM(16), SITE(168042), t255413, uint32_t(1)); }); });
}
// function 159088
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101422 = c.fn->held_()[0];  Value p_101437 = c[0]; 
(void)({ const Value t255556 = p_101437; ({ const Value t255557[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5012, Value(0.01)}; invoke(t255556, NM(126), SITE(168175), t255557, uint32_t(7)); }); });
(void)({ const Value t255558 = p_101437; ({ const Value t255559[] = {Value(toStr(get(get(c2_101422, NM(77), SITE(168176)), NM(1709), SITE(168177)))), Value(0.35), Value(0.1), Value(0.2), TX(16399), TX(11), Value(600.0)}; invoke(t255558, NM(122), SITE(168178), t255559, uint32_t(7)); }); });
return undefined;
}
// function 160084
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value __101775 = c[0]; Value n3_101776 = c[1]; 
return listed({Value((std::cos(((num(n3_101776) * num(G.TAU73_5029)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101776) * num(G.TAU73_5029)) / 6.0)) * 0.026))});
}
// function 160441
Value w19064(const Call& c) { (void)c;   const Value c2_101908 = c.fn->held_()[0];  Value p2_101911 = c[0]; 
(void)({ const Value t257019 = p2_101911; ({ const Value t257020[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257019, NM(183), SITE(169174), t257020, uint32_t(3)); }); });
(void)({ const Value t257021 = p2_101911; ({ const Value t257022[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257021, NM(126), SITE(169175), t257022, uint32_t(5)); }); });
(void)({ const Value t257023 = p2_101911; ({ const Value t257024[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7128), Value(0.0)}; invoke(t257023, NM(112), SITE(169176), t257024, uint32_t(5)); }); });
(void)({ const Value t257025 = p2_101911; ({ const Value t257026[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101908, NM(122), SITE(169177))) * 23.0)))))}; invoke(t257025, NM(314), SITE(169178), t257026, uint32_t(5)); }); });
return undefined;
}
// function 160463
Value w19069(const Call& c) { (void)c;   const Value u_101922 = c.fn->held_()[0];  Value p_101923 = c[0]; 
return ({ const Value t257057 = p_101923; ({ const Value t257058[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16596), Value((0.5 * std::sin((num(u_101922) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257057, NM(112), SITE(169208), t257058, uint32_t(5)); }); });
}
// function 160667
Value w19105(const Call& c) { (void)c;     Value a3_102058 = c[0]; Value b_102059 = c[1]; 
return (({ Value t257395 = element(b_102059, 0.0); less(t257395, element(a3_102058, 0.0), 1); }) ? b_102059 : a3_102058);
}
// at 160686
Value w19112(const Call& c) { (void)c;   const Value out10_102074 = c.fn->held_()[0]; const Value z_102072 = c.fn->held_()[1];  Value t_102079 = c[0]; 
return made(SHAPE(1024), {listed({({ const Value t257435 = out10_102074; ({ const Value t257436[] = {t_102079}; invoke(t257435, NM(53), SITE(169419), t257436, uint32_t(1)); }); }), ({ const Value t257437 = z_102072; ({ const Value t257438[] = {t_102079}; invoke(t257437, NM(53), SITE(169420), t257438, uint32_t(1)); }); })})});
}
// no 160688
Value w19113(const Call& c) { (void)c;     Value d_102080 = c[0]; 
return made(SHAPE(2606), {TX(16634), listed({({ Obj* t257439 = object(6); copyInto(t257439, d_102080); t257439->put(NM(419), TX(2201)); t257439->put(NM(927), TX(3328)); t257439->put(NM(102), Value(18.6)); t257439->put(NM(488), Value(0.0)); t257439->put(NM(888), Value(function(w19114, "play", 1, {}, 0))); Value{t257439}; })})});
}
// function 162427
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102506 = c[0]; 
const Value t258282 = c2_102506; needObject(t258282); Value P14_102507 = get(t258282, NM(630), SITE(170046)); Value k_102508 = ({ const Value t258283[] = {TX(944), Value((num(get(P14_102507, NM(12), SITE(170047))) - 0.5))}; construct(G.Way2_4924, t258283, uint32_t(2)); }); Value h4_102509 = ({ const Value t258284[] = {TX(2879), get(P14_102507, NM(447), SITE(170048))}; construct(G.Way2_4924, t258284, uint32_t(2)); }); Value x_102510 = add(get(P14_102507, NM(2177), SITE(170049)), Value(0.45));
(void)({ const Value t258293 = ({ const Value t258291 = ({ const Value t258289 = ({ const Value t258287 = ({ const Value t258285 = k_102508; ({ const Value t258286[] = {add(x_102510, Value(0.25)), Value(1.1)}; invoke(t258285, NM(916), SITE(170050), t258286, uint32_t(2)); }); }); ({ const Value t258288[] = {Value((-1.0))}; invoke(t258287, NM(641), SITE(170051), t258288, uint32_t(1)); }); }); ({ const Value t258290[] = {TX(4075), Value(1.4), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258289, NM(920), SITE(170052), t258290, uint32_t(3)); }); }); ({ const Value t258292[] = {get(P14_102507, NM(3950), SITE(170053)), Value(1.1), made(SHAPE(107), {TX(623), TX(3902)})}; invoke(t258291, NM(916), SITE(170054), t258292, uint32_t(3)); }); }); ({ const Value t258294[] = {Value(1.0)}; invoke(t258293, NM(641), SITE(170055), t258294, uint32_t(1)); }); });
Value t0_102511 = get(k_102508, NM(122), SITE(170056));
(void)({ const Value t258301 = ({ const Value t258299 = ({ const Value t258297 = ({ const Value t258295 = k_102508; ({ const Value t258296[] = {TX(3927), Value(3.2), made(SHAPE(2599), {TX(623), TX(3902), made(SHAPE(2637), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258295, NM(920), SITE(170057), t258296, uint32_t(3)); }); }); ({ const Value t258298[] = {add(x_102510, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3902)})}; invoke(t258297, NM(916), SITE(170058), t258298, uint32_t(3)); }); }); ({ const Value t258300[] = {Value((num(get(P14_102507, NM(12), SITE(170059))) - 0.5)), Value(1.2)}; invoke(t258299, NM(916), SITE(170060), t258300, uint32_t(2)); }); }); ({ const Value t258302[] = {Value(1.0)}; invoke(t258301, NM(75), SITE(170061), t258302, uint32_t(1)); }); });
(void)({ const Value t258309 = ({ const Value t258307 = ({ const Value t258305 = ({ const Value t258303 = h4_102509; ({ const Value t258304[] = {Value((num(t0_102511) - 0.4))}; invoke(t258303, NM(933), SITE(170062), t258304, uint32_t(1)); }); }); ({ const Value t258306[] = {Value((-1.0))}; invoke(t258305, NM(641), SITE(170063), t258306, uint32_t(1)); }); }); ({ const Value t258308[] = {TX(762), Value(3.8)}; invoke(t258307, NM(920), SITE(170064), t258308, uint32_t(2)); }); }); invoke(t258309, NM(75), SITE(170065), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(k_102508, NM(122), SITE(170066)), listed({listed({Value((num(t0_102511) - 0.2)), TX(944), TX(16694)}), listed({add(t0_102511, Value(2.0)), TX(2879), TX(16695)})}), Value(array()), Value(function(w19277, "at", 1, {h4_102509, k_102508}, 2))});
}
// function 162527
Value w19303(const Call& c) { (void)c;     Value q2_102595 = c[0]; Value n3_102596 = c[1]; 
return Value((Jmod(num(n3_102596), 3.0) < 2.0));
}
// tune 163055
Value w19381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102755 = c[0]; Value b_102756 = c[1]; 
return undefined;
Value f3_102757 = ({ const Value t258988 = b_102756; ({ const Value t258989[] = {Value(0.0)}; invoke(t258988, NM(3741), SITE(170658), t258989, uint32_t(1)); }); }); double n3_102758 = double(i32((num(get(b_102756, NM(3739), SITE(170659))) * 0.003)) | i32(0.0)); Value e_102759 = Value(array());
Box* top2_102760 = box(Value(0.0));
{ double i_102765 = 0.0;
for (; ({ double t258991 = (i_102765 + n3_102758); less(Value(t258991), lengthOf(f3_102757, SITE(170660)), 2); }); (void)(i_102765 = (i_102765 + n3_102758))) {
{
double s2_102766 = 0.0;
{ double j_102767 = i_102765;
for (; ({ double t258993 = j_102767; (t258993 < (i_102765 + n3_102758)); }); (j_102767 = (j_102767 + 1.0))) {
(void)(s2_102766 = ({ double t258995 = s2_102766; (t258995 + ({ Value t258994 = element(f3_102757, j_102767); (num(t258994) * num(element(f3_102757, j_102767))); })); }));
} }
(void)({ const Value t258996 = e_102759; ({ const Value t258997[] = {Value(s2_102766)}; invoke(t258996, NM(2), SITE(170661), t258997, uint32_t(1)); }); });
if (({ double t258998 = s2_102766; less(Value(t258998), top2_102760->v, 1); })) {
(void)(top2_102760->v = Value(s2_102766));
}
}
} }
double at14_102761 = (num(({ const Value t258999 = e_102759; ({ const Value t259000[] = {Value(function(w19382, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102760), 0)}, 2))}; invoke(t258999, NM(500), SITE(170662), t259000, uint32_t(1)); }); })) * 0.003); Value d_102762 = ({ double t259003 = (at14_102761 - num(get(({ const Value t259001 = self; ({ const Value t259002[] = {k_102755}; invoke(t259001, NM(3962), SITE(170663), t259002, uint32_t(1)); }); }), NM(182), SITE(170664)))); add(Value(t259003), get(self, NM(924), SITE(170665))); });
if ((std::fabs(num(d_102762)) < 0.1)) {
(void)({ const Value t259004 = get(self, NM(2019), SITE(170666)); ({ const Value t259005[] = {d_102762}; invoke(t259004, NM(2), SITE(170667), t259005, uint32_t(1)); }); });
}
Value l_102763 = ({ const Value t259007 = ({ Arr* t259006 = array(1); spread(t259006, get(self, NM(2019), SITE(170668))); Value{t259006}; }); ({ const Value t259008[] = {Value(function(w19383, "", 2, {}, 2))}; invoke(t259007, NM(67), SITE(170669), t259008, uint32_t(1)); }); }); Value m3_102764 = ({ const Value t259009 = element(l_102763, double(i32(num(lengthOf(l_102763, SITE(170670)))) >> (u32(1.0) & 31))); truthy(t259009) ? t259009 : Value(0.0); });
(void)({ const Value t259010 = ((std::fabs(num(m3_102764)) > 0.006) ? m3_102764 : Value(0.0)); set(self, NM(924), t259010, SITE(170671)); t259010; });
}
// function 163345
Value w19408(const Call& c) { (void)c;     Value id_102857 = c[0]; Value n3_102858 = c[1]; 
return made(SHAPE(2652), {id_102857, Value((truthy(n3_102858) ? 38.0 : 8.5))});
}
// function 163555
Value w19448(const Call& c) { (void)c;     Value a2_102942 = c[0]; Value b_102943 = c[1]; 
return Value(({ Value t259822 = element(a2_102942, 0.0); (num(t259822) - num(element(b_102943, 0.0))); }));
}
// function 163729
Value w19478(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103011 = num(c.fn->held_()[0]); const Value G16_103003 = c.fn->held_()[1];  Value p3_103059 = c[0]; 
return ({ const Value t260314[] = {p3_103059, add(Value(up6_103011), get(G16_103003, NM(528), SITE(171968)))}; call(G.boxstand_1504, undefined, t260314, uint32_t(2)); });
}
// done 164022
Value w19544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260768 = true; set(self, NM(1271), Value(t260768), SITE(172445)); t260768; });
(void)({ const Value t260769 = self; invoke(t260769, NM(1948), SITE(172446), nullptr, uint32_t(0)); });
return undefined;
}
// carton 164193
Value w19566(const Call& c) { (void)c;     Value p_103304 = c[0]; Value x_103305 = c[1]; Value y_103306 = c[2]; Value w_103307 = c[3]; Value h4_103308 = c[4]; Value s2_103309 = c[5]; 
return ({ const Value t260947 = p_103304; ({ const Value t260948[] = {x_103305, y_103306, Value(function(w19567, "", 1, {w_103307, h4_103308, s2_103309}, 2))}; invoke(t260947, NM(431), SITE(172620), t260948, uint32_t(3)); }); });
}
// play 164399
Value w19608(const Call& c) { (void)c;   const Value d_103397 = c.fn->held_()[0];  Value c2_103398 = c[0]; 
return f5906(c2_103398, d_103397);
}
// function 166930
Value w19947(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104728 = num(c.fn->held_()[0]); const Value tip2_104727 = c.fn->held_()[1]; const double H6_104729 = num(c.fn->held_()[2]); const double r_104730 = num(c.fn->held_()[3]); const Value q2_104720 = c.fn->held_()[4]; const Value arm3_104721 = c.fn->held_()[5];  Value p2_104733 = c[0]; 
return ({ const Value t264586 = p2_104733; ({ const Value t264587[] = {Value(((-W8_104728) * num(tip2_104727))), Value(0.0), Value(function(w19948, "", 1, {Value(W8_104728), Value(H6_104729), Value(r_104730), q2_104720, tip2_104727, arm3_104721, self}, 2))}; invoke(t264586, NM(431), SITE(175317), t264587, uint32_t(3)); }); });
}
// function 167785
Value w20058(const Call& c) { (void)c;     Value p3_105224 = c[0]; 
return f1767(p3_105224, Value(0.0), Value(object()));
}
// live 167968
Value w20093(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105302 = c.fn->held_()[0];  Value p_105309 = c[0]; Value t_105310 = c[1]; 
return ({ const Value t265939 = p_105309; ({ const Value t265940[] = {({ const Value t265941[] = {Value(0.72), Value(0.56), ({ const Value t265942[] = {t_105310, Value(1.15), Value(2.1)}; call(G.st3_5365, undefined, t265942, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265941, uint32_t(3)); }), Value(0.045), Value(function(w20094, "", 1, {q2_105302}, 2)), Value(0.05)}; invoke(t265939, NM(431), SITE(176011), t265940, uint32_t(4)); }); });
}
// function 168497
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105532 = c[0]; 
(void)({ const Value t266659 = p2_105532; ({ const Value t266660[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7013), G.INK20_5408, Value(0.01)}; invoke(t266659, NM(126), SITE(176279), t266660, uint32_t(7)); }); });
{ Box* i_105533 = box(Value(0.0));
for (bool t266661 = false;; t266661 = true) { if (t266661) { i_105533 = box(i_105533->v); (i_105533->v = Value((num(i_105533->v) + 1.0)));
 } if (!less(i_105533->v, Value(7.0), 0)) break;
(void)({ const Value t266662 = p2_105532; ({ const Value t266663[] = {Value((0.14 + (num(i_105533->v) * 0.16))), Value(0.16), Value(function(w20181, "", 1, {Value(reinterpret_cast<uint64_t>(i_105533), 0)}, 2)), Value(0.0)}; invoke(t266662, NM(431), SITE(176280), t266663, uint32_t(4)); }); });
} }
return undefined;
}
// bake 168720
Value w20219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105623 = get(self, NM(426), SITE(176417)); Value W8_105624 = get(E2_105623, NM(4), SITE(176418)); const Value t266938 = listOf(({ const Value t266936 = self; ({ const Value t266937[] = {Value(G.HIGH12_5411), Value(0.0)}; invoke(t266936, NM(2572), SITE(176419), t266937, uint32_t(2)); }); })); Value b_105625 = element(t266938, 0.0); Value l_105626 = element(t266938, 1.0); Value x_105627 = ({ const Value t266939 = b_105625; ({ const Value t266940[] = {TX(19)}; invoke(t266939, NM(41), SITE(176420), t266940, uint32_t(1)); }); }); double M7_105628 = ({ const double t266941 = (num(get(get(self, NM(128), SITE(176421)), NM(27), SITE(176422))) / num(W8_105624)); set(self, NM(1300), Value(t266941), SITE(176423)); t266941; });
(void)({ const double t266944 = Jround(({ Value t266943 = get(get(self, NM(128), SITE(176424)), NM(40), SITE(176425)); (num(t266943) - (num(({ const Value t266942 = get(E2_105623, NM(450), SITE(176426)); !t266942.none() ? t266942 : Value(0.34); })) * M7_105628)); })); set(self, NM(224), Value(t266944), SITE(176427)); t266944; });
Value p_105629 = ({ const Value t266945[] = {x_105627, Value(M7_105628)}; construct(G.Pen8_5406, t266945, uint32_t(2)); }); double h4_105630 = ({ double t266947 = (num(get(get(self, NM(128), SITE(176428)), NM(40), SITE(176429))) / M7_105628); (t266947 - num(({ const Value t266946 = get(E2_105623, NM(450), SITE(176430)); !t266946.none() ? t266946 : Value(0.34); }))); });
if (truthy(get(E2_105623, NM(179), SITE(176431)))) {
{
const Value t266948 = listOf(get(E2_105623, NM(179), SITE(176432))); Value place9_105631 = element(t266948, 0.0); Value cx_105632 = element(t266948, 1.0); Value hour_105633 = element(t266948, 2.0); Value i_105634 = get(get(get(self, NM(217), SITE(176433)), NM(844), SITE(176434)), NM(110), SITE(176435)); Value P14_105635 = f5434(i_105634, Value(0.0), null, made(SHAPE(874), {place9_105631}));
if (truthy(get(E2_105623, NM(1184), SITE(176436)))) {
(void)eraseAt(get(P14_105635, NM(53), SITE(176437)), get(E2_105623, NM(1184), SITE(176438)));
}
(void)({ Value t266951 = made(SHAPE(2760), {Value(M7_105628), Value(function(w20220, "X", 1, {P14_105635, cx_105632, Value(M7_105628)}, 2)), get(self, NM(224), SITE(176439)), get(b_105625, NM(27), SITE(176440)), get(b_105625, NM(40), SITE(176441)), Value(({ Value t266949 = get(self, NM(224), SITE(176442)); (num(t266949) - (G.BACK6_5412 * M7_105628)); }))}); f5437(x_105627, t266951, P14_105635, made(SHAPE(2761), {hour_105633, Value((truthy(get(get(self, NM(217), SITE(176443)), NM(243), SITE(176444))) ? 2.0 : 0.0)), ({ const Value t266950 = get(get(self, NM(217), SITE(176445)), NM(1344), SITE(176446)); truthy(t266950) ? t266950 : TX(4057); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105623, NM(979), SITE(176447)))) {
{
Value i_105637 = get(get(get(self, NM(217), SITE(176448)), NM(844), SITE(176449)), NM(110), SITE(176450)); Value q2_105638 = made(SHAPE(2762), {i_105637, get(get(self, NM(217), SITE(176451)), NM(447), SITE(176452)), get(get(self, NM(217), SITE(176453)), NM(1895), SITE(176454))}); Value P14_105639 = f5478(i_105637, Value(0.0), null, q2_105638);
(void)({ const double t266953 = ({ Value t266952 = get(P14_105639, NM(128), SITE(176455)); (num(t266952) - num(get(E2_105623, NM(979), SITE(176456)))); }); set(P14_105639, NM(12), Value(t266953), SITE(176457)); t266953; });
(void)({ const Value t266954 = add(get(P14_105639, NM(12), SITE(176458)), W8_105624); set(P14_105639, NM(300), t266954, SITE(176459)); t266954; });
(void)({ Value t266960 = made(SHAPE(2760), {Value(M7_105628), Value(function(w20221, "X", 1, {P14_105639, Value(M7_105628)}, 2)), get(self, NM(224), SITE(176460)), get(b_105625, NM(27), SITE(176461)), get(b_105625, NM(40), SITE(176462)), Value(({ Value t266955 = get(self, NM(224), SITE(176463)); (num(t266955) - (G.BACK6_5412 * M7_105628)); }))}); Value t266961 = ({ Obj* t266956 = object(4); t266956->put(NM(102), Value(15.0)); t266956->put(NM(488), Value(0.0)); t266956->put(NM(1344), ({ const Value t266957 = get(get(self, NM(217), SITE(176464)), NM(1344), SITE(176465)); truthy(t266957) ? t266957 : TX(4057); })); copyInto(t266956, ({ const Value t266958[] = {q2_105638, ({ const Value t266959 = get(get(self, NM(217), SITE(176466)), NM(106), SITE(176467)); truthy(t266959) ? t266959 : Value(0.0); })}; call(G.weeks2_5067, undefined, t266958, uint32_t(2)); })); Value{t266956}; }); f5482(x_105627, t266960, P14_105639, t266961, made(SHAPE(2260), {q2_105638})); });
}
}
if (truthy(get(E2_105623, NM(533), SITE(176468)))) {
(void)({ const Value t266962 = p_105629; ({ const Value t266963[] = {Value(0.0), get(self, NM(224), SITE(176469)), Value(function(w20222, "", 1, {E2_105623, W8_105624, Value(h4_105630)}, 2))}; invoke(t266962, NM(53), SITE(176470), t266963, uint32_t(3)); }); });
}
(void)({ const Value t266964 = self; ({ const Value t266965[] = {l_105626, Value(array())}; invoke(t266964, NM(257), SITE(176471), t266965, uint32_t(2)); }); });
return undefined;
}
// function 169262
Value w20274(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105893 = c[0]; 
return ({ const Value t267432[] = {p2_105893, made(SHAPE(570), {TX(4066)})}; call(G.mug_1529, undefined, t267432, uint32_t(2)); });
}
// function 169447
Value w20305(const Call& c) { (void)c;      
return Value(0.0);
}
// live 169867
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_106143 = c[0]; Value t_106144 = c[1]; Value q2_106145 = c[2]; 
(void)({ const Value t268283[] = {p_106143, Value(3.55), Value(1.0)}; call(G.bike_5504, undefined, t268283, uint32_t(3)); });
(void)({ const Value t268284 = q2_106145; ({ const Value t268285[] = {p_106143, t_106144, TX(2953), Value(1.95), made(SHAPE(2794), {Value(1.0), TX(60)})}; invoke(t268284, NM(1971), SITE(177091), t268285, uint32_t(5)); }); });
(void)({ const Value t268286[] = {p_106143, t_106144, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5485, undefined, t268286, uint32_t(5)); });
return undefined;
}
// function 169971
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106189 = c[0]; 
return ({ const Value t268416[] = {p2_106189, made(SHAPE(767), {Value(0.0)})}; call(G.compressor_1522, undefined, t268416, uint32_t(2)); });
}
// table 170208
Value w20438(const Call& c) { (void)c;     Value q2_106281 = c[0]; 
return made(SHAPE(2764), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4396), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4396), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4586), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4396), Value((-8.0)), Value(0.3)})}), Value(function(w20439, "back", 3, {}, 2)), Value(function(w20440, "live", 3, {}, 2)), Value(function(w20448, "over", 1, {}, 2))});
}
// bolt 170379
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value p_106347 = c[0]; Value a2_106348 = c[1]; Value b_106349 = c[2]; Value r_106350 = c[3]; Value t268883 = c[4]; if (t268883.undef()) t268883 = TX(1661); Value c2_106351 = t268883; 
(void)({ const Value t268884 = p_106347; ({ const Value t268885[] = {a2_106348, b_106349, Value((num(r_106350) * 1.5)), TX(17834), G.INK21_5463, Value(0.0016)}; invoke(t268884, NM(112), SITE(177362), t268885, uint32_t(6)); }); });
(void)({ const Value t268886 = p_106347; ({ const Value t268887[] = {({ const Value t268888 = global(NM(154), SITE(177363)); ({ const Value t268889[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20459, "", 2, {a2_106348, r_106350, b_106349}, 2))}; invoke(t268888, NM(100), SITE(177364), t268889, uint32_t(2)); }); }), c2_106351, G.INK21_5463, Value(0.002)}; invoke(t268886, NM(221), SITE(177365), t268887, uint32_t(4)); }); });
(void)({ const Value t268890 = p_106347; ({ const Value t268891[] = {({ const Value t268892 = global(NM(154), SITE(177366)); ({ const Value t268893[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20460, "", 2, {a2_106348, r_106350, b_106349}, 2))}; invoke(t268892, NM(100), SITE(177367), t268893, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t268890, NM(221), SITE(177368), t268891, uint32_t(3)); }); });
return undefined;
}
// function 170796
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106660 = c[0]; 
{ double i_106661 = 0.0;
for (; (i_106661 < 4.0); (i_106661 = (i_106661 + 1.0))) {
(void)({ const Value t269622 = p2_106660; ({ const Value t269623[] = {Value((-0.08)), Value((0.04 - (i_106661 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269624[] = {Value(i_106661), Value(2.0)}; call(G.hash_224, undefined, t269624, uint32_t(2)); }))))), Value(0.003), TX(17966), Value(0.0)}; invoke(t269622, NM(126), SITE(177705), t269623, uint32_t(6)); }); });
} }
(void)({ const Value t269625[] = {p2_106660, TX(17890), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17629), Value(0.06)}; call(G.hand5_5507, undefined, t269625, uint32_t(7)); });
return undefined;
}
// keys 171515
Value w20682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107034 = get(self, NM(182), SITE(178465)); Value f3_107035 = get(self, NM(188), SITE(178466)); Value more7_107036 = lengthOf(get(self, NM(246), SITE(178467)), SITE(178468));
(void)({ const Value t270678 = get(f3_107035, NM(18), SITE(178469)); ({ const Value t270679[] = {TX(18075), Value(((!truthy(more7_107036) && !truthy(get(self, NM(2337), SITE(178470)))) && less(({ const Value t270683 = ({ Value t270681; t270681 = lengthOf(({ const Value t270682 = get(self, NM(517), SITE(178471)); if (t270682.none()) goto L270680; get(t270682, NM(1947), SITE(178472)); }), SITE(178473)); L270680: t270681; }); truthy(t270683) ? t270683 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270678, NM(19), SITE(178474), t270679, uint32_t(2)); }); });
if (truthy(more7_107036)) {
{
if (!equal(get(get(f3_107035, NM(2359), SITE(178475)), NM(4010), SITE(178476)), TX(18076))) {
(void)({ const Value t270684 = glue({TX(18077), get(self, NM(49), SITE(178477)), TX(18078)}); set(f3_107035, NM(2348), t270684, SITE(178478)); t270684; });
}
(void)({ const Value t270685 = TX(18076); set(get(f3_107035, NM(2359), SITE(178479)), NM(4010), t270685, SITE(178480)); t270685; });
return undefined;
}
}
(void)({ const Value t270686 = TX(2); set(get(f3_107035, NM(2359), SITE(178481)), NM(4010), t270686, SITE(178482)); t270686; });
(void)({ const Value t270688 = ({ const Value t270687 = global(NM(1026), SITE(178483)); invoke(t270687, NM(937), SITE(178484), nullptr, uint32_t(0)); }); set(self, NM(1958), t270688, SITE(178485)); t270688; });
if (truthy(get(self, NM(2337), SITE(178486)))) {
(void)({ const Value t270689 = TX(18079); set(f3_107035, NM(2348), t270689, SITE(178487)); t270689; });
} else {
(void)({ const Value t270695 = glue({(truthy(get(get(self, NM(517), SITE(178490)), NM(37), SITE(178491))) ? glue({TX(2700), ({ const Value t270690[] = {get(get(self, NM(517), SITE(178488)), NM(37), SITE(178489))}; call(h4_107034, undefined, t270690, uint32_t(1)); }), TX(2642)}) : TX(2)), TX(18080), ({ const Value t270693 = ({ const Value t270691 = get(get(self, NM(517), SITE(178492)), NM(1947), SITE(178493)); ({ const Value t270692[] = {Value(function(w20683, "", 1, {h4_107034}, 2))}; invoke(t270691, NM(16), SITE(178494), t270692, uint32_t(1)); }); }); ({ const Value t270694[] = {TX(2)}; invoke(t270693, NM(17), SITE(178495), t270694, uint32_t(1)); }); }), TX(2687)}); set(f3_107035, NM(2348), t270695, SITE(178496)); t270695; });
}
(void)({ Value t270697 = get(self, NM(2083), SITE(178499)); ({ const Value t270696 = get(get(self, NM(2083), SITE(178497)), NM(4018), SITE(178498)); set(t270697, NM(2367), t270696, SITE(178500)); t270696; }); });
(void)({ const Value t270698 = self; invoke(t270698, NM(2509), SITE(178501), nullptr, uint32_t(0)); });
return undefined;
}
// goto 171753
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107091 = restArgs(c, 0); 
(void)({ const Value t270966 = self; invoke(t270966, NM(2098), SITE(178769), nullptr, uint32_t(0)); });
(void)({ const Value t270967 = self; invoke(t270967, NM(898), SITE(178770), nullptr, uint32_t(0)); });
(void)({ const Value t270968 = at14_107091; set(self, NM(53), t270968, SITE(178771)); t270968; });
(void)({ const Value t270969 = null; set(self, NM(301), t270969, SITE(178772)); t270969; });
(void)({ const Value t270970 = self; invoke(t270970, NM(307), SITE(178773), nullptr, uint32_t(0)); });
return undefined;
}
// function 171936
Value w20749(const Call& c) { (void)c;   const Value c2_107126 = c.fn->held_()[0];  Value x_107132 = c[0]; 
return Value(({ Value t271241 = get(x_107132, NM(49), SITE(179067)); equal(t271241, get(c2_107126, NM(412), SITE(179068))); }));
}
// shelf 172050
Value w20769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107175 = c[0]; Value moves_107176 = c[1]; Value to_107177 = c[2]; 
Value s2_107178 = get(self, NM(77), SITE(179351)); Value car3_107179 = ({ const Value t271450 = ({ const Value t271448 = get(s2_107178, NM(1389), SITE(179352)); ({ const Value t271449[] = {Value(function(w20770, "", 1, {}, 2))}; invoke(t271448, NM(355), SITE(179353), t271449, uint32_t(1)); }); }); truthy(t271450) ? t271450 : element(get(s2_107178, NM(1389), SITE(179354)), 0.0); }); Value l_107180 = ({ const Value t271456 = ({ const Value t271451 = global(NM(50), SITE(179355)); ({ const Value t271452[] = {({ const Value t271454 = ({ const Value t271453 = moves_107176; truthy(t271453) ? t271453 : Value(array()); }); ({ const Value t271455[] = {Value(function(w20771, "", 2, {}, 2)), Value(object())}; invoke(t271454, NM(498), SITE(179356), t271455, uint32_t(2)); }); })}; invoke(t271451, NM(51), SITE(179357), t271452, uint32_t(1)); }); }); ({ const Value t271457[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t271456, NM(52), SITE(179358), t271457, uint32_t(1)); }); }); Value b_107181 = get(get(self, NM(1739), SITE(179359)), NM(82), SITE(179360));
if (truthy(to_107177)) {
(void)({ Value t271461 = get(b_107181, NM(2359), SITE(179363)); ({ const Value t271460 = ({ const Value t271458 = global(NM(2594), SITE(179361)); ({ const Value t271459[] = {to_107177}; invoke(t271458, NM(2595), SITE(179362), t271459, uint32_t(1)); }); }); set(t271461, NM(916), t271460, SITE(179364)); t271460; }); });
} else {
(void)eraseName(get(b_107181, NM(2359), SITE(179365)), NM(916));
}
(void)({ const Value t271462 = b_107181; ({ const Value t271463[] = {TX(17029), (truthy(to_107177) ? TX(13830) : TX(17227))}; invoke(t271462, NM(2353), SITE(179366), t271463, uint32_t(2)); }); });
(void)({ const Value t271464 = get(self, NM(1739), SITE(179367)); ({ const Value t271465[] = {made(SHAPE(2873), {key7_107175, get(s2_107178, NM(883), SITE(179368)), Value(({ Value t271468 = get(s2_107178, NM(883), SITE(179369)); (num(t271468) - num(({ const Value t271466 = l_107180; ({ const Value t271467[] = {Value(function(w20773, "", 2, {}, 2)), Value(0.0)}; invoke(t271466, NM(498), SITE(179370), t271467, uint32_t(2)); }); }))); })), l_107180, ({ const Value t271472 = ({ Value t271470; t271470 = ({ const Value t271471 = get(s2_107178, NM(1954), SITE(179371)); if (t271471.none()) goto L271469; get(t271471, NM(12), SITE(179372)); }); L271469: t271470; }); truthy(t271472) ? t271472 : Value(0.0); }), ({ const Value t271474 = car3_107179; !truthy(t271474) ? t271474 : made(SHAPE(1039), {get(car3_107179, NM(110), SITE(179373)), ({ const Value t271473[] = {car3_107179}; call(G.coatOf_4689, undefined, t271473, uint32_t(1)); })}); }), Value(function(w20774, "words", 1, {}, 2)), G.___5540})}; invoke(t271464, NM(448), SITE(179374), t271465, uint32_t(1)); }); });
return TX(18146);
}
// function 172126
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     const Value t271741 = listOf(c[0]); Value to_107260 = element(t271741, 0.0); Value a2_107261 = element(t271741, 1.0); Value b_107262 = element(t271741, 2.0); 
return glue({TX(18213), to_107260, TX(18214), ({ const Value t271742[] = {b_107262}; call(G.h3_5539, undefined, t271742, uint32_t(1)); }), TX(16183), ({ const Value t271743[] = {a2_107261}; call(G.h3_5539, undefined, t271743, uint32_t(1)); }), TX(4834)});
}
// function 172240
Value w20859(const Call& c) { (void)c;     Value p_107392 = c[0]; Value k_107393 = c[1]; 
return (truthy(p_107392) ? listed({Value(((2.0 * num(k_107393)) + 2.0))}) : Value(array()));
}
// display 174136
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107762 = ({ const Value t273853 = get(get(G.S36_5579, NM(1032), SITE(181722)), NM(84), SITE(181723)); truthy(t273853) ? t273853 : G.SIDE_STD_77; });
return glue({call(G.onScreen_5802, undefined, nullptr, uint32_t(0)), ({ const Value t273854[] = {TX(18552), TX(18553), listed({TX(18554), TX(18555), TX(18556)}), get(get(G.S36_5579, NM(1032), SITE(181724)), NM(863), SITE(181725)), ({ Value t273859 = listed({TX(2), TX(18670), glue({TX(18671), ({ const Value t273857 = ({ const Value t273855 = listed({TX(5072), TX(4895), TX(4958), TX(2662), TX(2665), TX(4981)}); ({ const Value t273856[] = {Value(function(w21149, "", 1, {}, 2))}; invoke(t273855, NM(16), SITE(181726), t273856, uint32_t(1)); }); }); ({ const Value t273858[] = {TX(2673)}; invoke(t273857, NM(17), SITE(181727), t273858, uint32_t(1)); }); }), TX(2794)})}); element(t273859, get(get(G.S36_5579, NM(1032), SITE(181728)), NM(863), SITE(181729))); })}; call(G.ask_5786, undefined, t273854, uint32_t(5)); }), ({ const Value t273860[] = {TX(18672), TX(18673), listed({TX(18556), TX(18674)}), get(get(G.S36_5579, NM(1032), SITE(181730)), NM(107), SITE(181731))}; call(G.ask_5786, undefined, t273860, uint32_t(4)); }), ({ const Value t273861[] = {TX(18675), TX(18676), listed({TX(18620), TX(18666)}), get(get(G.S36_5579, NM(1032), SITE(181732)), NM(64), SITE(181733)), TX(18677)}; call(G.ask_5786, undefined, t273861, uint32_t(5)); }), ({ const Value t273862[] = {TX(18678), TX(18679), listed({TX(18556), TX(18680), TX(18681), TX(18682), TX(18620)}), get(get(G.S36_5579, NM(1032), SITE(181734)), NM(271), SITE(181735)), (truthy(get(get(G.S36_5579, NM(2323), SITE(181736)), NM(271), SITE(181737))) ? TX(2) : TX(18683))}; call(G.ask_5786, undefined, t273862, uint32_t(5)); }), ({ const Value t273863[] = {TX(18684), TX(18685), G.SENSE_264, get(get(G.S36_5579, NM(1032), SITE(181738)), NM(2643), SITE(181739)), ({ Value t273864 = listed({TX(18686), TX(18687), TX(18688), TX(18689)}); element(t273864, get(get(G.S36_5579, NM(1032), SITE(181740)), NM(2643), SITE(181741))); })}; call(G.ask_5786, undefined, t273863, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1032), SITE(181744)), NM(2643), SITE(181745))) ? ({ const Value t273867 = ({ const Value t273865 = listed({TX(1111), TX(6449)}); ({ const Value t273866[] = {Value(function(w21150, "", 1, {}, 2))}; invoke(t273865, NM(16), SITE(181742), t273866, uint32_t(1)); }); }); ({ const Value t273868[] = {TX(2)}; invoke(t273867, NM(17), SITE(181743), t273868, uint32_t(1)); }); }) : TX(2)), ({ const Value t273869[] = {TX(18690), TX(18691), listed({TX(18620), TX(18692), TX(18646)}), get(get(G.S36_5579, NM(1032), SITE(181746)), NM(2364), SITE(181747)), ({ Value t273870 = listed({TX(18693), TX(18694), TX(18695)}); element(t273870, get(get(G.S36_5579, NM(1032), SITE(181748)), NM(2364), SITE(181749))); })}; call(G.ask_5786, undefined, t273869, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1032), SITE(181753)), NM(107), SITE(181754))) ? TX(2) : ({ const Value t273871[] = {TX(18696), TX(18697), ({ Arr* t273872 = array(2); t273872->push(TX(18698)); spread(t273872, ({ const Value t273873 = G.EXTRA_136; ({ const Value t273874[] = {Value(function(w21151, "", 1, {}, 2))}; invoke(t273873, NM(16), SITE(181750), t273874, uint32_t(1)); }); })); Value{t273872}; }), get(get(G.S36_5579, NM(1032), SITE(181751)), NM(2049), SITE(181752))}; call(G.ask_5786, undefined, t273871, uint32_t(4)); })), TX(18699), lengthOf(sd_107762, SITE(181755)), TX(18700), ({ const Value t273879 = ({ const Value t273877 = ({ const Value t273875 = global(NM(50), SITE(181756)); ({ const Value t273876[] = {G.SIDE_76}; invoke(t273875, NM(51), SITE(181757), t273876, uint32_t(1)); }); }); ({ const Value t273878[] = {Value(function(w21152, "", 1, {sd_107762}, 2))}; invoke(t273877, NM(16), SITE(181758), t273878, uint32_t(1)); }); }); ({ const Value t273880[] = {TX(2)}; invoke(t273879, NM(17), SITE(181759), t273880, uint32_t(1)); }); }), TX(18701), (truthy(get(get(G.S36_5579, NM(1032), SITE(181760)), NM(84), SITE(181761))) ? TX(18702) : TX(2)), ({ const Value t273881[] = {TX(18703), TX(18704), listed({TX(18620), TX(18666)}), get(get(G.S36_5579, NM(1032), SITE(181762)), NM(4051), SITE(181763)), TX(18705)}; call(G.ask_5786, undefined, t273881, uint32_t(5)); })});
}
// still11 174831
Value w21296(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5560, NM(937), SITE(182381)), NM(1824), SITE(182382)), Value(3.0), 0) && !((equal(get(G.S36_5579, NM(1017), SITE(182383)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 174864
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5710, undefined, nullptr, uint32_t(0));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)w352, "road.js:154 function"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)w1752, "weather.js:211 function"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)f2446, "nevadaview.js:318 porch"},
{(const void*)f2489, "nevadaland.js:90 Yb"},
{(const void*)w2494, "nevadaland.js:111 function"},
{(const void*)w2497, "nevadaland.js:119 function"},
{(const void*)w2861, "africaplaces.js:90 function"},
{(const void*)f2904, "floridaview.js:106 pools"},
{(const void*)f2907, "floridaview.js:115 groves3"},
{(const void*)f3021, "moonplace.js:50 roofAt"},
{(const void*)w3122, "mooncity.js:117 function"},
{(const void*)w3192, "mooncity.js:199 function"},
{(const void*)f3275, "moonlockview.js:86 section"},
{(const void*)w3368, "dreamview.js:174 function"},
{(const void*)w3445, "japantokyo.js:95 function"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)f3477, "japantokyo.js:144 cornershrine"},
{(const void*)f3492, "japantokyo.js:170 deck"},
{(const void*)f3537, "japantokyo.js:232 frontsCity"}, {(const void*)w3537, "japantokyo.js:232 frontsCity"},
{(const void*)w3572, "japansights.js:37 function"},
{(const void*)w3577, "japansights.js:43 function"},
{(const void*)f3645, "stamps.js:62 bounds"},
{(const void*)w3656, "coarse.js:23 function"},
{(const void*)w3756, "borewall.js:45 function"},
{(const void*)f3771, "bridges.js:12 R3"}, {(const void*)w3771, "bridges.js:12 R3"},
{(const void*)w3775, "bridges.js:16 function"},
{(const void*)f3792, "bridges.js:42 P14"},
{(const void*)f3938, "form3.js:68 clear2"},
{(const void*)w3953, "form3.js:89 function"},
{(const void*)w4022, "form3.js:130 function"},
{(const void*)w4165, "meet.js:10 list"},
{(const void*)w4343, "skin.js:26 function"},
{(const void*)w4472, "solid.js:76 function"},
{(const void*)f4492, "solid.js:92 P14"},
{(const void*)w4513, "solid.js:129 out_"},
{(const void*)f4589, "traffic.js:350 freight"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)w4895, "builder.js:51 function"},
{(const void*)w4925, "builder.js:136 stepOf"},
{(const void*)w4941, "story.js:573 function"},
{(const void*)w5137, "career.js:837 function"},
{(const void*)w5159, "career.js:886 work"},
{(const void*)f5215, "career.js:1057 d"},
{(const void*)w5219, "shopcal.js:9 function"},
{(const void*)w5233, "shopyard.js:8 function"},
{(const void*)f5321, "shopway.js:9 aim"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)f5432, "shopollie.js:168 act3"}, {(const void*)w5432, "shopollie.js:168 act3"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)w5483, "shophome.js:48 function"},
{(const void*)w5606, "shopshed.js:171 view"},
{(const void*)w5634, "shopshed.js:208 function"},
{(const void*)w5717, "shopshed.js:287 function"},
{(const void*)w5800, "shopacts.js:65 at"},
{(const void*)w5812, "shopacts.js:84 function"},
{(const void*)f5838, "shopacts.js:137 look4"}, {(const void*)w5838, "shopacts.js:137 look4"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w6029, "main.js:100 function"},
{(const void*)f6256, "dials2.js:10 kmOf"},
{(const void*)w6312, "dials2.js:150 max"},
{(const void*)w6330, "dials2.js:193 function"},
{(const void*)w6433, "dials2.js:438 function"},
{(const void*)w6464, "dials.js:57 seg"},
{(const void*)w6473, "dials.js:78 ring"},
{(const void*)w6479, "dials.js:84 poly"},
{(const void*)w6647, "dials.js:405 function"},
{(const void*)w6707, "dials.js:463 arc"},
{(const void*)w6858, "clocks.js:268 function"},
{(const void*)w6950, "ready.js:29 step"},
{(const void*)w6975, "motion.js:14 streak"},
{(const void*)w6993, "motion.js:79 ground"},
{(const void*)w7039, "trains.js:6 n"},
{(const void*)w7055, "shadows.js:10 function"},
{(const void*)w7083, "form.js:6 see"},
{(const void*)w7105, "form.js:44 setTransform"},
{(const void*)w7238, "germanydom.js:21 stone"},
{(const void*)f7267, "germanydom.js:66 poly2"},
{(const void*)w7343, "alpsview.js:100 land_"},
{(const void*)w7509, "germanyland.js:44 tanks"},
{(const void*)w7602, "germanylittles.js:22 pigeons"},
{(const void*)w7607, "germanylittles.js:34 amber"},
{(const void*)w7638, "germanylittles.js:91 function"},
{(const void*)w7726, "roadcars.js:85 canoe"},
{(const void*)w7771, "roadfast.js:11 rnd"},
{(const void*)w7872, "roadsolid.js:52 function"},
{(const void*)w7964, "roadround.js:14 sees"},
{(const void*)w8024, "traffic.js:209 clear"},
{(const void*)w8059, "figure.js:34 bend"},
{(const void*)w8127, "figure.js:103 catch"},
{(const void*)w8162, "figure.js:139 sunbathe"},
{(const void*)g8504, "stationplays.js:87 function"}, {(const void*)w8504, "stationplays.js:87 function"},
{(const void*)w8529, "stationplays.js:101 function"},
{(const void*)g8555, "stationplays.js:116 function"}, {(const void*)w8555, "stationplays.js:116 function"},
{(const void*)f8629, "stationlife.js:105 z"},
{(const void*)f8680, "stationlife.js:166 n3"},
{(const void*)w8702, "stationlife.js:186 function"},
{(const void*)w8814, "stationlife.js:266 frisbee"},
{(const void*)w8852, "roadherd.js:17 function"},
{(const void*)w8886, "carforms.js:378 formsOf"},
{(const void*)w9009, "carart.js:1344 function"},
{(const void*)w9111, "roadage.js:59 function"},
{(const void*)w9163, "roadage.js:130 skids"},
{(const void*)w9234, "cloudpaint.js:163 function"},
{(const void*)w9266, "clouds.js:113 DOM8"},
{(const void*)w9285, "clouds.js:175 heavenOf"},
{(const void*)w9358, "wild.js:67 barrel"},
{(const void*)w9412, "wild.js:149 swarm"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)w9481, "shopthings.js:5 mix6"},
{(const void*)w9534, "shopthings.js:96 vice"},
{(const void*)w9812, "alpssights.js:24 function"},
{(const void*)w9843, "alpssights.js:71 function"},
{(const void*)w9846, "alpssights.js:80 twincastles"},
{(const void*)w9972, "alpsregions.js:5 open3"},
{(const void*)w9994, "alpsregions.js:41 function"},
{(const void*)w9997, "alpsregions.js:53 function"},
{(const void*)w10020, "alpslittles.js:38 watertrough"},
{(const void*)w10021, "alpslittles.js:38 function"},
{(const void*)w10039, "alpslittles.js:66 kerbstones"},
{(const void*)w10072, "alps.js:65 larch"},
{(const void*)w10086, "nevadaview.js:6 P24"},
{(const void*)w10110, "nevadaview.js:32 paloverde"},
{(const void*)w10233, "nevadaview.js:311 function"},
{(const void*)w10259, "nevadaland.js:18 highland"},
{(const void*)w10274, "nevadaland.js:30 utah"},
{(const void*)w10333, "nevadaregions.js:27 species"},
{(const void*)w10475, "nevadasights.js:125 runwayjets"},
{(const void*)w10512, "nevadasights.js:161 function"},
{(const void*)w10570, "nevadalittles.js:72 movieset"},
{(const void*)w10638, "nevadalittles.js:151 blast"},
{(const void*)f10707, "nevadacity.js:78 big3"},
{(const void*)w10733, "nevadacity.js:146 function"},
{(const void*)w10765, "africaplants.js:16 thorn"},
{(const void*)w10811, "africaplants.js:32 aloe"},
{(const void*)w10816, "africahouses.js:6 show"},
{(const void*)w10844, "africalittles.js:33 elephants"},
{(const void*)w10945, "africaview.js:17 function"},
{(const void*)f10952, "africaview.js:24 X"},
{(const void*)w11103, "africamarket.js:35 function"},
{(const void*)w11175, "asiaview.js:53 banana"},
{(const void*)w11205, "asiaview.js:224 stilts"},
{(const void*)w11217, "asiaview.js:252 function"},
{(const void*)w11228, "asiaview.js:281 squid"},
{(const void*)w11299, "asiaview.js:421 shade"},
{(const void*)w11384, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11410, "asiaplaces.js:248 tukrank"},
{(const void*)w11430, "africaplaces.js:24 lakes"},
{(const void*)w11438, "africaplaces.js:94 lot"},
{(const void*)w11507, "africaplaces.js:190 function"},
{(const void*)w11548, "africa.js:9 hot2"},
{(const void*)w11557, "africa.js:22 hills2"},
{(const void*)w11749, "floridaview.js:30 soft4"},
{(const void*)w11950, "floridaplaces.js:45 function"},
{(const void*)w11997, "floridaplaces.js:192 oakgate"},
{(const void*)w12079, "floridaplaces.js:272 castnet"},
{(const void*)w12107, "floridacity.js:8 inTown"},
{(const void*)w12227, "moonplace.js:24 function"},
{(const void*)w12383, "moontown.js:114 icecream"},
{(const void*)w12417, "mooncity.js:24 function"},
{(const void*)w12503, "moonlockview.js:62 function"},
{(const void*)w12634, "dreamview.js:130 pts"},
{(const void*)w12635, "dreamview.js:130 function"},
{(const void*)w12642, "dreamview.js:146 oldrover"},
{(const void*)w12654, "dreamview.js:164 probe"},
{(const void*)w12757, "japankit.js:120 snowOn2"},
{(const void*)w12857, "japanplaces.js:31 drivingrange"},
{(const void*)w12889, "japanplaces.js:59 seatorii"},
{(const void*)w12970, "japanlittles.js:60 dogwalk"},
{(const void*)w12971, "japanlittles.js:60 function"},
{(const void*)w12987, "japanlittles.js:75 crows"},
{(const void*)w13113, "japan.js:26 shore4"},
{(const void*)w13132, "japan.js:90 species"},
{(const void*)w13200, "stamps.js:77 function"},
{(const void*)w13350, "sites.js:109 tractor"},
{(const void*)w13360, "sites.js:122 function"},
{(const void*)w13425, "sites.js:228 function"},
{(const void*)w13427, "sites.js:229 function"},
{(const void*)w13468, "backs.js:4 own5"},
{(const void*)f13633, "moon.js:130 cross5"},
{(const void*)w13657, "moon.js:150 front"},
{(const void*)f13672, "moon.js:155 at14"}, {(const void*)w13672, "moon.js:155 at14"},
{(const void*)w13677, "moon.js:155 function"},
{(const void*)w13713, "moon.js:162 rails"},
{(const void*)w13822, "form3.js:163 apartX"},
{(const void*)w13824, "houses.js:4 key2"},
{(const void*)w13842, "meet.js:1 board"},
{(const void*)w13843, "meet.js:1 boards"},
{(const void*)f13866, "lineup.js:35 k"},
{(const void*)w13936, "scene.js:25 data"},
{(const void*)w13947, "scene.js:38 left_"},
{(const void*)w14000, "scene.js:110 function"},
{(const void*)w14053, "scene.js:139 function"},
{(const void*)w14094, "scene.js:179 function"},
{(const void*)w14252, "sky.js:73 bolt"},
{(const void*)w14269, "pen.js:29 grad"},
{(const void*)w14298, "solid.js:153 norm2"},
{(const void*)w14499, "traffic.js:370 first"},
{(const void*)w14507, "traffic.js:401 back"},
{(const void*)w14558, "traffic.js:475 back"},
{(const void*)w14573, "traffic.js:503 first"},
{(const void*)w14597, "traffic.js:544 mirrorglass"},
{(const void*)w14760, "eight.js:629 bonnet"},
{(const void*)w14828, "young.js:278 rear"},
{(const void*)w14897, "street.js:48 vent4"},
{(const void*)w14900, "street.js:73 front"},
{(const void*)f14945, "street.js:485 dim12"},
{(const void*)w15000, "icons.js:359 bonnet"},
{(const void*)w15031, "icons.js:705 dash"},
{(const void*)f15049, "cars3.js:56 T4"},
{(const void*)f15296, "out.js:54 P14"},
{(const void*)w15306, "out.js:71 outOf"},
{(const void*)w15331, "maker.js:31 function"},
{(const void*)w15383, "herd.js:10 drop"},
{(const void*)f15409, "moonview.js:18 pt"},
{(const void*)w15430, "moonview.js:71 gates"},
{(const void*)w15618, "view.js:94 run"},
{(const void*)w15677, "room.js:45 function"},
{(const void*)w15737, "eight.js:75 function"},
{(const void*)w15746, "icons.js:2 speaker3"},
{(const void*)w15790, "cab.js:13 whole2"},
{(const void*)w15829, "cab.js:72 function"},
{(const void*)w15849, "glass.js:21 function"},
{(const void*)w15994, "scene.js:451 breath"},
{(const void*)w16047, "scene.js:632 bits"},
{(const void*)f16128, "ride.js:46 X"},
{(const void*)w16229, "profile.js:17 function"},
{(const void*)w16332, "crowd.js:143 crashed"},
{(const void*)w16361, "crowd.js:231 function"},
{(const void*)w16383, "crowd.js:260 function"},
{(const void*)w16447, "surroundlife.js:43 function"},
{(const void*)w16467, "surroundlife.js:65 function"},
{(const void*)w16678, "surround.js:76 function"},
{(const void*)w16691, "surround.js:90 function"},
{(const void*)w16755, "surround.js:160 function"},
{(const void*)w16842, "surround.js:259 signs"},
{(const void*)w16863, "station.js:35 constructor"},
{(const void*)w16913, "station.js:130 stopMusic"},
{(const void*)w16934, "station.js:155 function"},
{(const void*)w17120, "stage.js:25 event"},
{(const void*)w17183, "stage.js:168 paint"},
{(const void*)w17370, "tour.js:46 function"},
{(const void*)f17415, "tour.js:134 m3"},
{(const void*)w17419, "tour.js:160 low"},
{(const void*)w17444, "tour.js:207 function"},
{(const void*)w17506, "pad.js:45 function"},
{(const void*)w17528, "rumble.js:38 send"},
{(const void*)w17572, "story.js:86 tease"},
{(const void*)w17651, "story.js:236 log"},
{(const void*)w17719, "story.js:340 lines"},
{(const void*)w17793, "story.js:479 function"},
{(const void*)w18087, "career.js:545 evening"},
{(const void*)w18231, "career.js:824 roundPay"},
{(const void*)w18242, "career.js:907 function"},
{(const void*)w18286, "career.js:969 function"},
{(const void*)w18359, "career.js:1023 function"},
{(const void*)w18374, "career.js:1039 function"},
{(const void*)w18407, "career.js:1064 lose"},
{(const void*)w18471, "careerrun.js:114 function"},
{(const void*)w18505, "shoprudy.js:65 function"},
{(const void*)w18519, "shoprudy.js:70 function"},
{(const void*)w18664, "shopollie.js:31 kettle"},
{(const void*)w18718, "shopollie.js:108 function"},
{(const void*)w18731, "shopollie.js:115 block5"},
{(const void*)w18854, "shopdrive.js:7 hex12"},
{(const void*)w18872, "shopdrive.js:62 function"},
{(const void*)w19004, "shophome.js:136 function"},
{(const void*)w19064, "shopshed.js:57 function"},
{(const void*)w19069, "shopshed.js:59 function"},
{(const void*)w19105, "shopshed.js:101 function"},
{(const void*)w19112, "shopshed.js:109 at"},
{(const void*)w19113, "shopshed.js:111 no"},
{(const void*)w19276, "shoplife.js:40 function"},
{(const void*)w19303, "shoplife.js:49 function"},
{(const void*)w19381, "shopsound.js:36 tune"},
{(const void*)w19408, "shop.js:22 function"},
{(const void*)w19448, "shop.js:59 function"},
{(const void*)w19478, "shop.js:92 function"},
{(const void*)w19544, "shopview.js:40 done"},
{(const void*)w19566, "shopdeal.js:39 carton"},
{(const void*)w19608, "shopdeal.js:107 play"},
{(const void*)w19947, "tin.js:109 function"},
{(const void*)w20058, "weekcard.js:95 function"},
{(const void*)w20093, "weekcard.js:120 live"},
{(const void*)w20180, "weekcard.js:178 function"},
{(const void*)w20219, "weekcard.js:206 bake"},
{(const void*)w20274, "storyart.js:57 function"},
{(const void*)w20305, "storyart.js:84 function"},
{(const void*)w20383, "storyart.js:121 live"},
{(const void*)w20403, "storyart.js:131 function"},
{(const void*)w20438, "storyart.js:144 table"},
{(const void*)w20458, "storyart.js:165 bolt"},
{(const void*)w20556, "storyart.js:204 function"},
{(const void*)w20682, "storyview.js:56 keys"},
{(const void*)w20729, "careerview.js:82 goto"},
{(const void*)w20749, "careerview.js:119 function"},
{(const void*)w20769, "careerview.js:145 shelf"},
{(const void*)w20806, "careerview.js:186 function"},
{(const void*)w20859, "careerview.js:247 function"},
{(const void*)w21148, "main.js:374 display"},
{(const void*)w21296, "main.js:496 still11"},
{(const void*)w21313, "main.js:500 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
