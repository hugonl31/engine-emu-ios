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
// hull 7840
Value f66(Value p_6639) { 
(void)({ const Value t597 = p_6639; ({ const Value t598[] = {Value(function(w67, "", 2, {}, 2))}; invoke(t597, NM(21), SITE(487), t598, uint32_t(1)); }); });

return ({ Arr* t599 = array(2); spread(t599, f69(p_6639)); spread(t599, f69(({ const Value t601 = ({ Arr* t600 = array(1); spread(t600, p_6639); Value{t600}; }); invoke(t601, NM(177), SITE(488), nullptr, uint32_t(0)); }))); Value{t599}; });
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
// sun 14468
Value f224(Value q2_8068, Value K_8040, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value o_8044, Value L2_8048) { 
return (less(get(K_8040, NM(300), SITE(2188)), Value(0.3), 1) ? f223(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8046, mixc12_8047, K_8040, o_8044, L2_8048) : ({ const Value t3345[] = {({ const Value t3346[] = {({ const Value t3347 = K_8040; ({ const Value t3348[] = {get(o_8044, NM(74), SITE(2183)), ({ const Value t3349 = L2_8048; ({ const Value t3350[] = {q2_8068}; invoke(t3349, NM(350), SITE(2184), t3350, uint32_t(1)); }); })}; invoke(t3347, NM(248), SITE(2185), t3348, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2186)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2187)))))))}; call(mixc12_8047, undefined, t3346, uint32_t(3)); })}; call(css11_8046, undefined, t3345, uint32_t(1)); }));
}
// h4 14725
Value f242(double n3_8212, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3718[] = {sd_8197, Value((1740.0 + n3_8212)), g_8201->v}; call(G.hash_29, undefined, t3718, uint32_t(3)); });
}
// function 16816
Value w274(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value a2_8505 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8507 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8505, u_8507), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// bottle 22297
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value t_9741 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6]; const Value time_9749 = c.fn->held_()[7]; const Value S37_9747 = c.fn->held_()[8]; const Value area5_9745 = c.fn->held_()[9];   
(void)({ double t6980 = (num(x_9750) - 0.03); double t6981 = (num(y_9751) - 0.04); f494(Value(t6980), Value(t6981), 0.07, 0.17, ({ const Value t6978[] = {({ const Value t6979 = get(o_9748, NM(121), SITE(4791)); truthy(t6979) ? t6979 : TX(326); })}; call(tint4_9742, undefined, t6978, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t6983 = (num(x_9750) - 0.01); Value t6984 = add(y_9751, Value(0.13)); f494(Value(t6983), t6984, 0.03, 0.05, ({ const Value t6982[] = {TX(327)}; call(tint4_9742, undefined, t6982, uint32_t(1)); }), Value(false), area5_9745); });
if ((equal(get(o_9748, NM(84), SITE(4792)), TX(328)) && less(t_9741, Value(0.6), 1))) {
{
(void)({ const Value t6986 = ({ const Value t6985[] = {TX(329)}; call(tint4_9742, undefined, t6985, uint32_t(1)); }); set(c2_9739, NM(131), t6986, SITE(4793)); t6986; });
(void)({ const Value t6988 = ({ const Value t6987[] = {Value(0.025), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t6987, uint32_t(2)); }); set(c2_9739, NM(135), t6988, SITE(4794)); t6988; });
(void)({ const Value t6989 = c2_9739; invoke(t6989, NM(132), SITE(4795), nullptr, uint32_t(0)); });
{ double i_9772 = 0.0;
for (; (i_9772 < 7.0); (i_9772 = (i_9772 + 1.0))) {
{
Value u_9773 = f45(time_9749, 1.9, i_9772, Value(7.0), undefined); Value X_9774 = ({ Value t6992 = add(element(S37_9747, 0.0), Value(0.02)); add(t6992, Value((0.16 * num(({ const Value t6991[] = {Value((i_9772 * 2.4))}; call(G.sin2_668, undefined, t6991, uint32_t(1)); }))))); }); double Y_9775 = ({ Value t6993 = add(element(S37_9747, 1.0), Value(0.34)); (num(t6993) - ((num(u_9773) * num(u_9773)) * 1.5)); });
(void)({ const Value t6994 = c2_9739; ({ const Value t6995[] = {X_9774, Value(Y_9775)}; invoke(t6994, NM(139), SITE(4796), t6995, uint32_t(2)); }); });
(void)({ const Value t6996 = c2_9739; ({ const Value t6997[] = {X_9774, Value((Y_9775 - 0.09))}; invoke(t6996, NM(138), SITE(4797), t6997, uint32_t(2)); }); });
}
} }
(void)({ const Value t6998 = c2_9739; invoke(t6998, NM(136), SITE(4798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bigball 22435
Value w539(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
return ({ const Value t7141[] = {add(x_9750, Value(0.1)), add(y_9751, Value(0.02)), Value(0.2), it_9752}; call(disc_9746, undefined, t7141, uint32_t(4)); });
}
// locks2 23260
Value f606(Value l_10046, double len_10047, double gap3_10048, Box* c2_9824) { Globals& G = *now_; 
double n3_10049 = 0.0;
{ double i_10050 = 0.0;
for (; ({ double t8178 = (i_10050 + 1.0); less(Value(t8178), lengthOf(l_10046, SITE(5321)), 0); }); (i_10050 = (i_10050 + 1.0))) {
{
const Value t8179 = listOf(listed({element(l_10046, i_10050), element(l_10046, (i_10050 + 1.0))})); Value a2_10051 = element(t8179, 0.0); Value b_10052 = element(t8179, 1.0); Value k2_10053 = ({ const Value t8180[] = {Value(1.0), Value(Jround((num(({ const Value t8181[] = {Value(({ Value t8182 = element(b_10052, 0.0); (num(t8182) - num(element(a2_10051, 0.0))); })), Value(({ Value t8183 = element(b_10052, 1.0); (num(t8183) - num(element(a2_10051, 1.0))); }))}; call(G.hypot3_695, undefined, t8181, uint32_t(2)); })) / gap3_10048)))}; call(G.max3_691, undefined, t8180, uint32_t(2)); });
{ double e_10054 = 0.0;
for (; less(Value(e_10054), k2_10053, 0); (e_10054 = (e_10054 + 1.0))) {
{
Value x02_10055 = ({ const Value t8185[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8185, uint32_t(3)); }); Value y02_10056 = ({ const Value t8186[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8186, uint32_t(3)); }); Value x12_10057 = ({ const Value t8187[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8187, uint32_t(3)); }); Value y12_10058 = ({ const Value t8188[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8188, uint32_t(3)); }); double h4_10059 = (len_10047 * (0.65 + (0.7 * num(({ const Value t8189[] = {Value(({ const double t8190 = n3_10049; n3_10049 = (t8190 + 1.0); t8190; })), Value(95.0)}; call(G.hash_29, undefined, t8189, uint32_t(2)); }))))); double X_10060 = ((num(add(x02_10055, x12_10057)) / 2.0) - (h4_10059 * 0.25)); Value Y_10061 = ({ const Value t8191[] = {Value(0.015), Value(((num(add(y02_10056, y12_10058)) / 2.0) - h4_10059))}; call(G.max3_691, undefined, t8191, uint32_t(2)); });
(void)({ const Value t8192 = c2_9824->v; ({ const Value t8193[] = {add(x02_10055, Value(((X_10060 - num(x02_10055)) * 0.2))), add(y02_10056, Value(((num(Y_10061) - num(y02_10056)) * 0.6))), Value(X_10060), Y_10061}; invoke(t8192, NM(322), SITE(5322), t8193, uint32_t(4)); }); });
(void)({ const Value t8194 = c2_9824->v; ({ const Value t8195[] = {add(x12_10057, Value(((X_10060 - num(x12_10057)) * 0.6))), add(y12_10058, Value(((num(Y_10061) - num(y12_10058)) * 0.4))), x12_10057, y12_10058}; invoke(t8194, NM(322), SITE(5323), t8195, uint32_t(4)); }); });
}
} }
}
} }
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
// boxes 26780
Value f735(Value K_11124, Value i_11125, Value ink_11126) { 
const Value t11917 = K_11124; needObject(t11917); Value c2_11127 = get(t11917, NM(99), SITE(7639)); Value world_11128 = get(t11917, NM(90), SITE(7640)); Value css11_11129 = get(t11917, NM(188), SITE(7641)); Value mixc12_11130 = get(t11917, NM(189), SITE(7642)); Value PX_11131 = get(t11917, NM(260), SITE(7643)); Value PY_11132 = get(t11917, NM(261), SITE(7644)); Value f3_11133 = get(t11917, NM(154), SITE(7645)); Value dz_11134 = get(t11917, NM(249), SITE(7646)); Value line8_11135 = get(t11917, NM(195), SITE(7647));
return Value(function(w737, "", 1, {f3_11133, dz_11134, PX_11131, i_11125, PY_11132, K_11124, c2_11127, css11_11129, ink_11126, mixc12_11130, line8_11135, world_11128}, 2));
}
// function 28010
static Sleeper g822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11554 = c[0]; 
Value o_11555 = ({ const Value t13039 = S37_11554; ({ const Value t13040[] = {({ const Value t13041 = S37_11554; ({ const Value t13042[] = {TX(16), TX(653), TX(702)}; invoke(t13041, NM(887), SITE(8276), t13042, uint32_t(3)); }); }), ({ const Value t13043 = S37_11554; ({ const Value t13044[] = {TX(35), TX(32)}; invoke(t13043, NM(887), SITE(8277), t13044, uint32_t(2)); }); })}; invoke(t13039, NM(888), SITE(8278), t13040, uint32_t(2)); }); }); Value g_11556 = ({ const Value t13045 = S37_11554; ({ const Value t13046[] = {TX(677), o_11555, made(SHAPE(170), {TX(905)})}; invoke(t13045, NM(889), SITE(8279), t13046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13047 = o_11555; ({ const Value t13048[] = {get(S37_11554, NM(0), SITE(8280)), get(S37_11554, NM(74), SITE(8281)), made(SHAPE(169), {Value(0.9)})}; invoke(t13047, NM(886), SITE(8282), t13048, uint32_t(3)); }); })});
(void)({ const Value t13049 = S37_11554; ({ const Value t13050[] = {TX(677), Value((-16.0)), g_11556}; invoke(t13049, NM(870), SITE(8283), t13050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13051[] = {S37_11554, g_11556, Value(3.0)}; call(G.sniff_5342, undefined, t13051, uint32_t(3)); })});
(void)({ const bool t13052 = true; set(g_11556, NM(891), Value(t13052), SITE(8284)); t13052; });
Value b_11557 = ({ const Value t13053 = S37_11554; ({ const Value t13054[] = {TX(665), TX(32)}; invoke(t13053, NM(888), SITE(8285), t13054, uint32_t(2)); }); });
(void)({ const Value t13055 = TX(674); set(b_11557, NM(10), t13055, SITE(8286)); t13055; });
(void)(co_await Each{({ const Value t13056 = b_11557; ({ const Value t13057[] = {add(get(S37_11554, NM(0), SITE(8287)), Value(1.6)), get(S37_11554, NM(74), SITE(8288))}; invoke(t13056, NM(886), SITE(8289), t13057, uint32_t(2)); }); })});
(void)({ const Value t13058 = TX(906); set(b_11557, NM(84), t13058, SITE(8290)); t13058; });
(void)(co_await Each{({ const Value t13059 = g_11556; ({ const Value t13060[] = {Value((num(get(b_11557, NM(0), SITE(8291))) - 0.5)), Value((num(get(S37_11554, NM(74), SITE(8292))) - 0.05)), made(SHAPE(169), {Value(0.8)})}; invoke(t13059, NM(886), SITE(8293), t13060, uint32_t(3)); }); })});
(void)({ const double t13061 = 1.0; set(g_11556, NM(85), Value(t13061), SITE(8294)); t13061; });
(void)({ const double t13062 = 0.3; set(g_11556, NM(727), Value(t13062), SITE(8295)); t13062; });
(void)(co_await Each{({ const Value t13063 = S37_11554; ({ const Value t13064[] = {Value(1.5)}; invoke(t13063, NM(822), SITE(8296), t13064, uint32_t(1)); }); })});
(void)({ const Value t13065 = ({ 0.0; undefined; }); set(b_11557, NM(10), t13065, SITE(8297)); t13065; });
(void)(co_await Each{({ const Value t13066 = b_11557; ({ const Value t13067[] = {TX(907), Value(2.0)}; invoke(t13066, NM(890), SITE(8298), t13067, uint32_t(2)); }); })});
(void)({ const double t13068 = 1.0; set(g_11556, NM(727), Value(t13068), SITE(8299)); t13068; });
(void)({ const Value t13069 = S37_11554; ({ const Value t13070[] = {TX(677), Value((-18.0)), g_11556}; invoke(t13069, NM(870), SITE(8300), t13070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13071 = S37_11554; ({ const Value t13072[] = {({ const Value t13073 = o_11555; ({ const Value t13074[] = {TX(908), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t13073, NM(890), SITE(8301), t13074, uint32_t(3)); }); }), ({ const Value t13075 = b_11557; ({ const Value t13076[] = {TX(904), Value(3.0)}; invoke(t13075, NM(890), SITE(8302), t13076, uint32_t(2)); }); })}; invoke(t13071, NM(232), SITE(8303), t13072, uint32_t(2)); }); })});
(void)({ const double t13077 = 0.0; set(g_11556, NM(727), Value(t13077), SITE(8304)); t13077; });
(void)({ const bool t13078 = false; set(g_11556, NM(891), Value(t13078), SITE(8305)); t13078; });
(void)(co_await Each{({ const Value t13079[] = {S37_11554, g_11556}; call(G.pee_5343, undefined, t13079, uint32_t(2)); })});
(void)({ const Value t13080 = S37_11554; ({ const Value t13081[] = {({ const Value t13082 = b_11557; ({ const Value t13083[] = {Value(1.0)}; invoke(t13082, NM(892), SITE(8306), t13083, uint32_t(1)); }); })}; invoke(t13080, NM(283), SITE(8307), t13081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13084 = o_11555; ({ const Value t13085[] = {Value((-1.0))}; invoke(t13084, NM(892), SITE(8308), t13085, uint32_t(1)); }); })});
co_return undefined;
}
Value w822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28035
static Sleeper g823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11558 = c[0]; 
Value o_11559 = ({ const Value t13086 = S37_11558; ({ const Value t13087[] = {({ const Value t13088 = S37_11558; ({ const Value t13089[] = {TX(16), TX(702), TX(652)}; invoke(t13088, NM(887), SITE(8309), t13089, uint32_t(3)); }); }), TX(35)}; invoke(t13086, NM(888), SITE(8310), t13087, uint32_t(2)); }); }); Value g_11560 = ({ const Value t13090 = S37_11558; ({ const Value t13091[] = {TX(677), o_11559, made(SHAPE(172), {Value(false)})}; invoke(t13090, NM(889), SITE(8311), t13091, uint32_t(3)); }); }); Value k_11561 = ({ const Value t13092 = listed({Value(0.0), Value(1.0)}); ({ const Value t13093[] = {Value(function(w824, "", 1, {S37_11558, o_11559}, 2))}; invoke(t13092, NM(41), SITE(8312), t13093, uint32_t(1)); }); });
(void)({ const bool t13094 = true; set(g_11560, NM(891), Value(t13094), SITE(8313)); t13094; });
(void)({ const double t13095 = (num(get(o_11559, NM(0), SITE(8314))) - 0.95); set(g_11560, NM(0), Value(t13095), SITE(8315)); t13095; });
(void)({ const Value t13096 = S37_11558; ({ const Value t13097[] = {TX(677), Value((-18.0)), g_11560}; invoke(t13096, NM(870), SITE(8316), t13097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13098 = S37_11558; ({ Arr* t13099 = array(3); t13099->push(({ const Value t13100 = o_11559; ({ const Value t13101[] = {Value((num(get(S37_11558, NM(0), SITE(8317))) - 2.6)), add(get(S37_11558, NM(74), SITE(8318)), Value(0.25)), made(SHAPE(169), {Value(0.8)})}; invoke(t13100, NM(886), SITE(8319), t13101, uint32_t(3)); }); })); t13099->push(({ const Value t13102 = g_11560; ({ const Value t13103[] = {Value((num(get(S37_11558, NM(0), SITE(8320))) - 0.9)), get(S37_11558, NM(74), SITE(8321)), made(SHAPE(169), {Value(0.8)})}; invoke(t13102, NM(886), SITE(8322), t13103, uint32_t(3)); }); })); spread(t13099, ({ const Value t13104 = k_11561; ({ const Value t13105[] = {Value(function(w825, "", 2, {S37_11558}, 2))}; invoke(t13104, NM(41), SITE(8323), t13105, uint32_t(1)); }); })); const Value t13099r = invoke(t13098, NM(232), SITE(8324), t13099->a, uint32_t(t13099->n)); keep(t13099); t13099r; }); })});
(void)({ const double t13106 = 1.0; set(o_11559, NM(85), Value(t13106), SITE(8325)); t13106; });
(void)({ const Value t13107 = TX(743); set(o_11559, NM(433), t13107, SITE(8326)); t13107; });
(void)({ const Value t13108 = TX(743); set(o_11559, NM(84), t13108, SITE(8327)); t13108; });
(void)({ const double t13109 = 1.0; set(g_11560, NM(727), Value(t13109), SITE(8328)); t13109; });

(void)(co_await Each{({ const Value t13110 = S37_11558; ({ const Value t13111[] = {({ Value t13112 = element(k_11561, 0.0); f826(t13112, add(get(S37_11558, NM(0), SITE(8329)), Value(2.4)), S37_11558); }), ({ Value t13113 = element(k_11561, 1.0); f826(t13113, add(get(S37_11558, NM(0), SITE(8330)), Value(0.9)), S37_11558); }), ({ const Value t13114 = Value(function(w828, "", 0, {S37_11558, g_11560}, 0)); call(t13114, undefined, nullptr, uint32_t(0)); })}; invoke(t13110, NM(232), SITE(8331), t13111, uint32_t(3)); }); })});
(void)({ const double t13115 = 0.0; set(g_11560, NM(727), Value(t13115), SITE(8332)); t13115; });
(void)(co_await Each{({ const Value t13116 = o_11559; ({ const Value t13117[] = {TX(716), Value(1.4)}; invoke(t13116, NM(890), SITE(8333), t13117, uint32_t(2)); }); })});
(void)({ const double t13118 = 0.0; set(o_11559, NM(433), Value(t13118), SITE(8334)); t13118; });
(void)({ const Value t13119 = TX(48); set(o_11559, NM(84), t13119, SITE(8335)); t13119; });
(void)(co_await Each{({ const Value t13120 = S37_11558; ({ Arr* t13121 = array(2); t13121->push(({ const Value t13122 = o_11559; ({ const Value t13123[] = {Value(1.0), made(SHAPE(169), {Value(0.85)})}; invoke(t13122, NM(892), SITE(8336), t13123, uint32_t(2)); }); })); spread(t13121, ({ const Value t13125 = ({ Arr* t13124 = array(2); t13124->push(g_11560); spread(t13124, k_11561); Value{t13124}; }); ({ const Value t13126[] = {Value(function(w829, "", 2, {S37_11558}, 2))}; invoke(t13125, NM(41), SITE(8337), t13126, uint32_t(1)); }); })); const Value t13121r = invoke(t13120, NM(232), SITE(8338), t13121->a, uint32_t(t13121->n)); keep(t13121); t13121r; }); })});
co_return undefined;
}
Value w823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28874
Value w972(const Call& c) { (void)c;   Box* i_11862 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11863 = c[0]; 
return ({ const Value t14937 = a2_11863; ({ const Value t14938[] = {(truthy(Jmod(num(i_11862->v), 2.0)) ? TX(955) : TX(954)), Value(8.0)}; invoke(t14937, NM(890), SITE(9580), t14938, uint32_t(2)); }); });
}
// function 28900
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11870 = c[0]; 
Value c2_11871 = listed({({ const Value t14978 = S37_11870; ({ const Value t14979[] = {TX(909), Value((num(get(S37_11870, NM(0), SITE(9609))) - 0.4)), get(S37_11870, NM(74), SITE(9610))}; invoke(t14978, NM(895), SITE(9611), t14979, uint32_t(3)); }); }), ({ const Value t14980 = S37_11870; ({ const Value t14981[] = {TX(909), add(get(S37_11870, NM(0), SITE(9612)), Value(0.5)), get(S37_11870, NM(74), SITE(9613)), made(SHAPE(177), {TX(388)})}; invoke(t14980, NM(895), SITE(9614), t14981, uint32_t(4)); }); }), ({ const Value t14982 = S37_11870; ({ const Value t14983[] = {TX(1027), get(S37_11870, NM(0), SITE(9615)), add(get(S37_11870, NM(74), SITE(9616)), Value(0.1)), made(SHAPE(177), {({ const Value t14984 = S37_11870; ({ const Value t14985[] = {TX(819), TX(816), TX(818)}; invoke(t14984, NM(887), SITE(9617), t14985, uint32_t(3)); }); })})}; invoke(t14982, NM(895), SITE(9618), t14983, uint32_t(4)); }); })}); Value a2_11872 = ({ const Value t14986 = S37_11870; ({ const Value t14987[] = {TX(867), TX(35)}; invoke(t14986, NM(888), SITE(9619), t14987, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14988 = a2_11872; ({ const Value t14989[] = {Value((num(get(S37_11870, NM(0), SITE(9620))) - 1.0)), get(S37_11870, NM(74), SITE(9621))}; invoke(t14988, NM(886), SITE(9622), t14989, uint32_t(2)); }); })});
(void)({ const double t14990 = 1.0; set(a2_11872, NM(85), Value(t14990), SITE(9623)); t14990; });
(void)({ const Value t14991 = TX(847); set(a2_11872, NM(433), t14991, SITE(9624)); t14991; });
Value st4_11873 = ({ const Value t14992 = S37_11870; ({ const Value t14993[] = {TX(1025), Value((num(get(S37_11870, NM(0), SITE(9625))) - 1.0)), add(get(S37_11870, NM(74), SITE(9626)), Value(0.02)), made(SHAPE(177), {TX(364)})}; invoke(t14992, NM(895), SITE(9627), t14993, uint32_t(4)); }); });
{ double i_11874 = 0.0;
for (; (i_11874 < 3.0); (i_11874 = (i_11874 + 1.0))) {
{
Value b_11875 = ({ const Value t14995 = S37_11870; ({ const Value t14996[] = {TX(665), TX(32)}; invoke(t14995, NM(888), SITE(9628), t14996, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14997 = S37_11870; ({ const Value t14998[] = {({ const Value t14999 = b_11875; ({ const Value t15000[] = {add(get(S37_11870, NM(0), SITE(9629)), Value(1.2)), get(S37_11870, NM(74), SITE(9630))}; invoke(t14999, NM(886), SITE(9631), t15000, uint32_t(2)); }); }), ({ const Value t15001 = a2_11872; ({ const Value t15002[] = {({ const Value t15003 = S37_11870; ({ const Value t15004[] = {TX(847), TX(991), TX(992)}; invoke(t15003, NM(887), SITE(9632), t15004, uint32_t(3)); }); }), Value(7.0)}; invoke(t15001, NM(890), SITE(9633), t15002, uint32_t(2)); }); })}; invoke(t14997, NM(232), SITE(9634), t14998, uint32_t(2)); }); })});
(void)({ const double t15005 = (-1.0); set(b_11875, NM(85), Value(t15005), SITE(9635)); t15005; });
(void)(co_await Each{({ const Value t15006 = b_11875; ({ const Value t15007[] = {TX(452), Value(1.5)}; invoke(t15006, NM(890), SITE(9636), t15007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15008 = b_11875; ({ const Value t15009[] = {TX(166), Value(1.5)}; invoke(t15008, NM(890), SITE(9637), t15009, uint32_t(2)); }); })});
(void)({ const Value t15010 = S37_11870; ({ const Value t15011[] = {TX(932), Value((-24.0)), b_11875}; invoke(t15010, NM(870), SITE(9638), t15011, uint32_t(3)); }); });
(void)({ const Value t15012 = TX(821); set(b_11875, NM(10), t15012, SITE(9639)); t15012; });
(void)({ const Value t15013 = TX(1028); set(b_11875, NM(121), t15013, SITE(9640)); t15013; });
(void)(co_await Each{({ const Value t15014 = b_11875; ({ const Value t15015[] = {TX(656), ({ const Value t15016 = S37_11870; ({ const Value t15017[] = {Value(4.0), Value(8.0)}; invoke(t15016, NM(86), SITE(9641), t15017, uint32_t(2)); }); })}; invoke(t15014, NM(890), SITE(9642), t15015, uint32_t(2)); }); })});
(void)({ const Value t15018 = S37_11870; ({ const Value t15019[] = {({ const Value t15020 = b_11875; ({ const Value t15021[] = {Value(1.0)}; invoke(t15020, NM(892), SITE(9643), t15021, uint32_t(1)); }); })}; invoke(t15018, NM(283), SITE(9644), t15019, uint32_t(1)); }); });
}
} }
(void)({ const double t15022 = 0.0; set(a2_11872, NM(433), Value(t15022), SITE(9645)); t15022; });
(void)(co_await Each{({ const Value t15023 = a2_11872; ({ const Value t15024[] = {TX(711), Value(3.0)}; invoke(t15023, NM(890), SITE(9646), t15024, uint32_t(2)); }); })});
(void)({ const Value t15025 = c2_11871; ({ const Value t15026[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15025, NM(12), SITE(9647), t15026, uint32_t(1)); }); });
(void)({ const bool t15027 = true; set(st4_11873, NM(896), Value(t15027), SITE(9648)); t15027; });
(void)(co_await Each{({ const Value t15028 = a2_11872; ({ const Value t15029[] = {Value((-1.0))}; invoke(t15028, NM(892), SITE(9649), t15029, uint32_t(1)); }); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28951
Value w986(const Call& c) { (void)c;   const Value S37_11884 = c.fn->held_()[0];  Value a2_11888 = c[0]; Value i_11889 = c[1]; 
return ({ const Value t15108 = a2_11888; ({ const Value t15109[] = {add(Value((num(get(S37_11884, NM(0), SITE(9702))) - 1.0)), i_11889), get(S37_11884, NM(74), SITE(9703))}; invoke(t15108, NM(886), SITE(9704), t15109, uint32_t(2)); }); });
}
// function 28978
Value w992(const Call& c) { (void)c;     Value a2_11898 = c[0]; 
return get(a2_11898, NM(896), SITE(9734));
}
// function 29287
static Sleeper g1037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11999 = c[0]; 
Value a2_12000 = ({ const Value t15875 = S37_11999; ({ const Value t15876[] = {({ Obj* t15877 = object(3); copyInto(t15877, ({ const Value t15878 = S37_11999; ({ const Value t15879[] = {TX(699)}; invoke(t15878, NM(877), SITE(10161), t15879, uint32_t(1)); }); })); t15877->put(NM(102), TX(818)); t15877->put(NM(103), TX(1099)); Value{t15877}; }), TX(35)}; invoke(t15875, NM(888), SITE(10162), t15876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15880 = a2_12000; ({ const Value t15881[] = {get(S37_11999, NM(0), SITE(10163)), get(S37_11999, NM(74), SITE(10164))}; invoke(t15880, NM(886), SITE(10165), t15881, uint32_t(2)); }); })});
Value l_12001 = ({ const Value t15882[] = {S37_11999, listed({TX(925), TX(867), TX(702)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_923, undefined, t15882, uint32_t(5)); });
(void)({ const Value t15883 = S37_11999; ({ const Value t15884[] = {({ const Value t15885 = a2_12000; ({ const Value t15886[] = {TX(1100), Value(16.0), made(SHAPE(92), {TX(1101)})}; invoke(t15885, NM(890), SITE(10166), t15886, uint32_t(3)); }); })}; invoke(t15883, NM(283), SITE(10167), t15884, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15887 = S37_11999; ({ Arr* t15888 = array(1); spread(t15888, ({ const Value t15889 = l_12001; ({ const Value t15890[] = {Value(function(w1038, "", 2, {S37_11999}, 2))}; invoke(t15889, NM(41), SITE(10168), t15890, uint32_t(1)); }); })); const Value t15888r = invoke(t15887, NM(232), SITE(10169), t15888->a, uint32_t(t15888->n)); keep(t15888); t15888r; }); })});
(void)({ const Value t15891 = l_12001; ({ const Value t15892[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15891, NM(12), SITE(10170), t15892, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15893 = S37_11999; ({ Arr* t15894 = array(1); spread(t15894, ({ const Value t15895 = l_12001; ({ const Value t15896[] = {Value(function(w1040, "", 1, {S37_11999}, 2))}; invoke(t15895, NM(41), SITE(10171), t15896, uint32_t(1)); }); })); const Value t15894r = invoke(t15893, NM(232), SITE(10172), t15894->a, uint32_t(t15894->n)); keep(t15894); t15894r; }); })});
(void)({ const Value t15897 = ({ 0.0; undefined; }); set(a2_12000, NM(10), t15897, SITE(10173)); t15897; });
(void)({ const Value t15898 = S37_11999; ({ const Value t15899[] = {TX(1101), get(S37_11999, NM(0), SITE(10174)), get(S37_11999, NM(74), SITE(10175))}; invoke(t15898, NM(895), SITE(10176), t15899, uint32_t(3)); }); });
(void)({ const Value t15900 = S37_11999; ({ const Value t15901[] = {TX(948), Value((-20.0)), a2_12000}; invoke(t15900, NM(870), SITE(10177), t15901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15902 = S37_11999; ({ Arr* t15903 = array(2); t15903->push(({ const Value t15904 = a2_12000; ({ const Value t15905[] = {TX(907), Value(2.0)}; invoke(t15904, NM(890), SITE(10178), t15905, uint32_t(2)); }); })); spread(t15903, ({ const Value t15906 = l_12001; ({ const Value t15907[] = {Value(function(w1041, "", 1, {}, 2))}; invoke(t15906, NM(41), SITE(10179), t15907, uint32_t(1)); }); })); const Value t15903r = invoke(t15902, NM(232), SITE(10180), t15903->a, uint32_t(t15903->n)); keep(t15903); t15903r; }); })});
(void)({ const Value t15908 = S37_11999; ({ const Value t15909[] = {TX(939), Value((-16.0)), element(l_12001, 0.0)}; invoke(t15908, NM(870), SITE(10181), t15909, uint32_t(3)); }); });
(void)({ const Value t15912 = ({ const Value t15910 = get(S37_11999, NM(156), SITE(10182)); ({ const Value t15911[] = {Value(function(w1042, "", 1, {}, 2))}; invoke(t15910, NM(4), SITE(10183), t15911, uint32_t(1)); }); }); ({ const Value t15913[] = {Value(function(w1043, "", 1, {}, 2))}; invoke(t15912, NM(12), SITE(10184), t15913, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15914 = a2_12000; ({ const Value t15915[] = {TX(889), Value(2.4)}; invoke(t15914, NM(890), SITE(10185), t15915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15916 = S37_11999; ({ Arr* t15917 = array(2); t15917->push(({ const Value t15918 = a2_12000; ({ const Value t15919[] = {Value((-1.0))}; invoke(t15918, NM(892), SITE(10186), t15919, uint32_t(1)); }); })); spread(t15917, ({ const Value t15920 = l_12001; ({ const Value t15921[] = {Value(function(w1044, "", 1, {}, 2))}; invoke(t15920, NM(41), SITE(10187), t15921, uint32_t(1)); }); })); const Value t15917r = invoke(t15916, NM(232), SITE(10188), t15917->a, uint32_t(t15917->n)); keep(t15917); t15917r; }); })});
co_return undefined;
}
Value w1037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29534
static Sleeper g1061(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12068 = c[0]; 
Value l_12069 = ({ const Value t16439[] = {S37_12068, TX(665), Value(3.0)}; call(G.group2_923, undefined, t16439, uint32_t(3)); });
(void)(co_await Each{({ const Value t16440 = S37_12068; ({ Arr* t16441 = array(1); spread(t16441, ({ const Value t16442 = l_12069; ({ const Value t16443[] = {Value(function(w1062, "", 2, {S37_12068}, 2))}; invoke(t16442, NM(41), SITE(10552), t16443, uint32_t(1)); }); })); const Value t16441r = invoke(t16440, NM(232), SITE(10553), t16441->a, uint32_t(t16441->n)); keep(t16441); t16441r; }); })});
(void)({ const Value t16444 = l_12069; ({ const Value t16445[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16444, NM(12), SITE(10554), t16445, uint32_t(1)); }); });
Value u_12070 = ({ const Value t16446 = S37_12068; ({ const Value t16447[] = {TX(1112), add(get(S37_12068, NM(0), SITE(10555)), Value(14.0)), Value(26.8), made(SHAPE(226), {Value(13.0), Value(20.0)})}; invoke(t16446, NM(895), SITE(10556), t16447, uint32_t(4)); }); });
double t_12071 = 0.0;
(void)(co_await Each{({ const Value t16448 = S37_12068; ({ const Value t16449[] = {Value(1.0)}; invoke(t16448, NM(822), SITE(10557), t16449, uint32_t(1)); }); })});
(void)({ const Value t16450 = l_12069; ({ const Value t16451[] = {Value(function(w1064, "", 1, {}, 2))}; invoke(t16450, NM(12), SITE(10558), t16451, uint32_t(1)); }); });
(void)({ const Value t16452 = S37_12068; ({ const Value t16453[] = {TX(967), Value((-14.0)), element(l_12069, 0.0)}; invoke(t16452, NM(870), SITE(10559), t16453, uint32_t(3)); }); });
while ((t_12071 < 1.0)) {
{
(void)(t_12071 = ({ double t16454 = t_12071; (t16454 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16457 = ({ double t16456 = ({ Value t16455 = add(get(S37_12068, NM(0), SITE(10560)), Value(14.0)); (num(t16455) - (22.0 * t_12071)); }); (t16456 + (2.0 * std::sin((t_12071 * 9.0)))); }); set(u_12070, NM(0), Value(t16457), SITE(10561)); t16457; });
(void)({ const double t16459 = ({ double t16458 = (13.0 + (2.0 * std::sin((t_12071 * 14.0)))); (t16458 + ((t_12071 > 0.85) ? ((t_12071 - 0.85) * 90.0) : 0.0)); }); set(u_12070, NM(603), Value(t16459), SITE(10562)); t16459; });
}
}
(void)({ const bool t16460 = true; set(u_12070, NM(896), Value(t16460), SITE(10563)); t16460; });
(void)({ const Value t16461 = l_12069; ({ const Value t16462[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16461, NM(12), SITE(10564), t16462, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16463 = S37_12068; ({ const Value t16464[] = {({ const Value t16465 = element(l_12069, 0.0); ({ const Value t16466[] = {TX(907), Value(2.0)}; invoke(t16465, NM(890), SITE(10565), t16466, uint32_t(2)); }); }), ({ const Value t16467 = element(l_12069, 1.0); ({ const Value t16468[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t16467, NM(890), SITE(10566), t16468, uint32_t(3)); }); }), ({ const Value t16469 = element(l_12069, 2.0); ({ const Value t16470[] = {TX(773), Value(3.0)}; invoke(t16469, NM(890), SITE(10567), t16470, uint32_t(2)); }); })}; invoke(t16463, NM(232), SITE(10568), t16464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16471 = S37_12068; ({ Arr* t16472 = array(1); spread(t16472, ({ const Value t16473 = l_12069; ({ const Value t16474[] = {Value(function(w1066, "", 1, {S37_12068}, 2))}; invoke(t16473, NM(41), SITE(10569), t16474, uint32_t(1)); }); })); const Value t16472r = invoke(t16471, NM(232), SITE(10570), t16472->a, uint32_t(t16472->n)); keep(t16472); t16472r; }); })});
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30051
static Sleeper g1115(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12193 = c[0]; 
Value l_12194 = Value(array());
{ double i_12198 = 0.0;
for (; (i_12198 < 5.0); (i_12198 = (i_12198 + 1.0))) {
(void)({ const Value t17509 = l_12194; ({ const Value t17510[] = {({ const Value t17511 = S37_12193; ({ const Value t17512[] = {TX(1132), null, made(SHAPE(173), {Value(({ double t17513 = (num(element(get(S37_12193, NM(288), SITE(11301)), 0.0)) - 1.0); (t17513 - (i_12198 * 1.3)); })), Value(({ double t17514 = (num(get(S37_12193, NM(74), SITE(11302))) - 0.3); (t17514 + (i_12198 * 0.12)); })), ({ const Value t17515 = S37_12193; ({ const Value t17516[] = {Value(0.75), Value(1.1)}; invoke(t17515, NM(86), SITE(11303), t17516, uint32_t(2)); }); })})}; invoke(t17511, NM(889), SITE(11304), t17512, uint32_t(3)); }); })}; invoke(t17509, NM(5), SITE(11305), t17510, uint32_t(1)); }); });
} }
(void)({ const Value t17517 = S37_12193; ({ const Value t17518[] = {TX(1132), Value((-8.0)), element(l_12194, 0.0)}; invoke(t17517, NM(870), SITE(11306), t17518, uint32_t(3)); }); });
Value a2_12195 = ({ const Value t17519 = S37_12193; ({ const Value t17520[] = {TX(665), TX(32)}; invoke(t17519, NM(888), SITE(11307), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = TX(235); set(a2_12195, NM(10), t17521, SITE(11308)); t17521; });
(void)({ const Value t17523 = ({ const Value t17522 = TX(900); set(a2_12195, NM(84), t17522, SITE(11309)); t17522; }); set(a2_12195, NM(433), t17523, SITE(11310)); t17523; });
(void)({ const Value t17524 = S37_12193; ({ const Value t17525[] = {({ const Value t17526 = a2_12195; ({ const Value t17527[] = {add(get(S37_12193, NM(0), SITE(11311)), Value(2.0)), get(S37_12193, NM(74), SITE(11312)), made(SHAPE(192), {Value(true)})}; invoke(t17526, NM(886), SITE(11313), t17527, uint32_t(3)); }); })}; invoke(t17524, NM(283), SITE(11314), t17525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17528 = S37_12193; ({ Arr* t17529 = array(1); spread(t17529, ({ const Value t17530 = l_12194; ({ const Value t17531[] = {Value(function(w1116, "", 2, {S37_12193}, 2))}; invoke(t17530, NM(41), SITE(11315), t17531, uint32_t(1)); }); })); const Value t17529r = invoke(t17528, NM(232), SITE(11316), t17529->a, uint32_t(t17529->n)); keep(t17529); t17529r; }); })});
(void)({ const Value t17532 = S37_12193; ({ const Value t17533[] = {TX(967), Value((-10.0)), a2_12195}; invoke(t17532, NM(870), SITE(11317), t17533, uint32_t(3)); }); });
Value f3_12196 = ({ const Value t17534 = S37_12193; ({ const Value t17535[] = {TX(909), Value((num(get(a2_12195, NM(0), SITE(11318))) - 0.3)), Value((num(get(S37_12193, NM(74), SITE(11319))) - 0.1))}; invoke(t17534, NM(895), SITE(11320), t17535, uint32_t(3)); }); });
(void)({ const Value t17536 = ({ 0.0; undefined; }); set(a2_12195, NM(10), t17536, SITE(11321)); t17536; });
(void)({ const double t17537 = 0.0; set(a2_12195, NM(433), Value(t17537), SITE(11322)); t17537; });
(void)({ const Value t17538 = S37_12193; ({ const Value t17539[] = {({ const Value t17540 = a2_12195; ({ const Value t17541[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17540, NM(892), SITE(11323), t17541, uint32_t(2)); }); })}; invoke(t17538, NM(283), SITE(11324), t17539, uint32_t(1)); }); });
{ double r_12201 = 0.0;
for (; (r_12201 < 4.0); (r_12201 = (r_12201 + 1.0))) {
{
(void)(co_await Each{({ const Value t17543 = S37_12193; ({ Arr* t17544 = array(1); spread(t17544, ({ const Value t17545 = l_12194; ({ const Value t17546[] = {Value(function(w1117, "", 1, {f3_12196, S37_12193}, 2))}; invoke(t17545, NM(41), SITE(11325), t17546, uint32_t(1)); }); })); const Value t17544r = invoke(t17543, NM(232), SITE(11326), t17544->a, uint32_t(t17544->n)); keep(t17544); t17544r; }); })});
if (truthy(({ const Value t17547 = S37_12193; ({ const Value t17548[] = {Value(0.6)}; invoke(t17547, NM(571), SITE(11327), t17548, uint32_t(1)); }); }))) {
(void)({ const Value t17549 = S37_12193; ({ const Value t17550[] = {TX(1132), Value((-10.0)), ({ const Value t17551 = S37_12193; ({ const Value t17552[] = {l_12194}; invoke(t17551, NM(887), SITE(11328), t17552, uint32_t(1)); }); })}; invoke(t17549, NM(870), SITE(11329), t17550, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17555 = get(S37_12193, NM(815), SITE(11330)); !truthy(t17555) ? t17555 : ({ const Value t17553 = S37_12193; ({ const Value t17554[] = {Value(0.7)}; invoke(t17553, NM(571), SITE(11331), t17554, uint32_t(1)); }); }); }))) {
{
Value b_12203 = element(l_12194, 0.0);
(void)({ const Value t17556 = TX(1132); set(b_12203, NM(914), t17556, SITE(11332)); t17556; });
(void)(co_await Each{({ const Value t17557 = b_12203; ({ const Value t17558[] = {Value((num(get(get(S37_12193, NM(815), SITE(11333)), NM(0), SITE(11334))) - 1.0)), get(G.Z_938, NM(173), SITE(11335)), made(SHAPE(169), {Value(2.0)})}; invoke(t17557, NM(886), SITE(11336), t17558, uint32_t(3)); }); })});
(void)({ const Value t17559 = TX(1133); set(b_12203, NM(914), t17559, SITE(11337)); t17559; });
(void)({ const double t17560 = (num(get(get(S37_12193, NM(815), SITE(11338)), NM(74), SITE(11339))) - 0.05); set(b_12203, NM(74), Value(t17560), SITE(11340)); t17560; });
(void)({ const double t17561 = (num(get(get(S37_12193, NM(815), SITE(11341)), NM(0), SITE(11342))) - 0.2); set(b_12203, NM(0), Value(t17561), SITE(11343)); t17561; });
(void)({ const double t17562 = 1.2; set(b_12203, NM(603), Value(t17562), SITE(11344)); t17562; });
(void)(co_await Each{({ const Value t17563 = S37_12193; ({ const Value t17564[] = {Value(function(w1119, "", 0, {S37_12193}, 2)), Value(16.0)}; invoke(t17563, NM(903), SITE(11345), t17564, uint32_t(2)); }); })});
(void)({ const Value t17565 = S37_12193; ({ const Value t17566[] = {TX(1132), Value((-6.0)), b_12203}; invoke(t17565, NM(870), SITE(11346), t17566, uint32_t(3)); }); });
(void)({ const double t17567 = 0.0; set(b_12203, NM(603), Value(t17567), SITE(11347)); t17567; });
(void)({ const Value t17568 = get(G.Z_938, NM(173), SITE(11348)); set(b_12203, NM(74), t17568, SITE(11349)); t17568; });
}
}
(void)({ const bool t17569 = true; set(f3_12196, NM(896), Value(t17569), SITE(11350)); t17569; });
Value m3_12197 = ({ const Value t17570 = S37_12193; ({ const Value t17571[] = {TX(888), TX(32)}; invoke(t17570, NM(888), SITE(11351), t17571, uint32_t(2)); }); });
(void)({ const Value t17572 = TX(609); set(m3_12197, NM(10), t17572, SITE(11352)); t17572; });
(void)(co_await Each{({ const Value t17573 = m3_12197; ({ const Value t17574[] = {add(get(S37_12193, NM(0), SITE(11353)), Value(2.6)), get(S37_12193, NM(74), SITE(11354)), made(SHAPE(179), {Value(true)})}; invoke(t17573, NM(886), SITE(11355), t17574, uint32_t(3)); }); })});
(void)({ const Value t17575 = S37_12193; ({ const Value t17576[] = {TX(1034), Value((-8.0)), m3_12197}; invoke(t17575, NM(870), SITE(11356), t17576, uint32_t(3)); }); });
(void)({ const Value t17577 = l_12194; ({ const Value t17578[] = {Value(function(w1120, "", 1, {}, 2))}; invoke(t17577, NM(12), SITE(11357), t17578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17579 = S37_12193; ({ Arr* t17580 = array(2); t17580->push(({ const Value t17581 = m3_12197; ({ const Value t17582[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17581, NM(890), SITE(11358), t17582, uint32_t(3)); }); })); spread(t17580, ({ const Value t17583 = l_12194; ({ const Value t17584[] = {Value(function(w1121, "", 1, {S37_12193}, 2))}; invoke(t17583, NM(41), SITE(11359), t17584, uint32_t(1)); }); })); const Value t17580r = invoke(t17579, NM(232), SITE(11360), t17580->a, uint32_t(t17580->n)); keep(t17580); t17580r; }); })});
(void)(co_await Each{({ const Value t17585 = m3_12197; ({ const Value t17586[] = {TX(743), Value(3.0)}; invoke(t17585, NM(890), SITE(11361), t17586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17587 = m3_12197; ({ const Value t17588[] = {Value(1.0)}; invoke(t17587, NM(892), SITE(11362), t17588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30390
Value w1164(const Call& c) { (void)c;     Value a2_12283 = c[0]; 
return ({ const Value t18235 = a2_12283; ({ const Value t18236[] = {TX(166), Value(3.0)}; invoke(t18235, NM(890), SITE(11829), t18236, uint32_t(2)); }); });
}
// function 30695
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12376 = c[0]; 
Value a2_12377 = ({ const Value t18735 = S37_12376; ({ const Value t18736[] = {({ const Value t18737 = S37_12376; ({ const Value t18738[] = {TX(925), TX(16), TX(653), TX(702)}; invoke(t18737, NM(887), SITE(12117), t18738, uint32_t(4)); }); }), TX(35)}; invoke(t18735, NM(888), SITE(12118), t18736, uint32_t(2)); }); }); Value b_12378 = (truthy(({ const Value t18743 = S37_12376; ({ const Value t18744[] = {Value(0.5)}; invoke(t18743, NM(571), SITE(12121), t18744, uint32_t(1)); }); })) ? ({ const Value t18739 = S37_12376; ({ const Value t18740[] = {({ const Value t18741 = S37_12376; ({ const Value t18742[] = {TX(867), TX(653)}; invoke(t18741, NM(887), SITE(12119), t18742, uint32_t(2)); }); }), TX(35)}; invoke(t18739, NM(888), SITE(12120), t18740, uint32_t(2)); }); }) : null);
if (truthy(b_12378)) {
(void)({ const Value t18745 = S37_12376; ({ const Value t18746[] = {({ const Value t18747 = b_12378; ({ const Value t18748[] = {Value((G.SCOPE_902 - 1.6)), Value(27.0)}; invoke(t18747, NM(886), SITE(12122), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(283), SITE(12123), t18746, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18749 = a2_12377; ({ const Value t18750[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35)}; invoke(t18749, NM(886), SITE(12124), t18750, uint32_t(2)); }); })});
(void)({ const double t18751 = 1.0; set(a2_12377, NM(85), Value(t18751), SITE(12125)); t18751; });
if (less(get(a2_12377, NM(107), SITE(12126)), Value(0.8), 0)) {
(void)({ const double t18752 = 0.0; set(a2_12377, NM(603), Value(t18752), SITE(12127)); t18752; });
}
(void)({ const Value t18753 = S37_12376; ({ const Value t18754[] = {TX(932), Value((-28.0)), a2_12377}; invoke(t18753, NM(870), SITE(12128), t18754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18755 = a2_12377; ({ const Value t18756[] = {TX(663), Value(1.0)}; invoke(t18755, NM(890), SITE(12129), t18756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18757 = a2_12377; ({ const Value t18758[] = {TX(941), ({ const Value t18759 = S37_12376; ({ const Value t18760[] = {Value(9.0), Value(18.0)}; invoke(t18759, NM(86), SITE(12130), t18760, uint32_t(2)); }); })}; invoke(t18757, NM(890), SITE(12131), t18758, uint32_t(2)); }); })});
if (truthy(b_12378)) {
{
(void)({ const double t18761 = 1.0; set(b_12378, NM(85), Value(t18761), SITE(12132)); t18761; });
(void)(co_await Each{({ const Value t18762 = S37_12376; ({ const Value t18763[] = {({ const Value t18764 = a2_12377; ({ const Value t18765[] = {TX(452), Value(2.4)}; invoke(t18764, NM(890), SITE(12133), t18765, uint32_t(2)); }); }), ({ const Value t18766 = b_12378; ({ const Value t18767[] = {TX(940), Value(1.6)}; invoke(t18766, NM(890), SITE(12134), t18767, uint32_t(2)); }); })}; invoke(t18762, NM(232), SITE(12135), t18763, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t18768 = S37_12376; ({ Arr* t18769 = array(2); t18769->push(({ const Value t18770 = a2_12377; ({ const Value t18771[] = {Value((-1.0))}; invoke(t18770, NM(892), SITE(12136), t18771, uint32_t(1)); }); })); spread(t18769, (truthy(b_12378) ? listed({({ const Value t18772 = b_12378; ({ const Value t18773[] = {Value((-1.0))}; invoke(t18772, NM(892), SITE(12137), t18773, uint32_t(1)); }); })}) : Value(array()))); const Value t18769r = invoke(t18768, NM(232), SITE(12138), t18769->a, uint32_t(t18769->n)); keep(t18769); t18769r; }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30841
Value w1216(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12431 = c[0]; Value i_12432 = c[1]; 
return ({ const Value t19116 = S37_12425; ({ const Value t19117[] = {TX(1209), get(a2_12431, NM(0), SITE(12355)), Value((num(get(S37_12425, NM(74), SITE(12356))) - 0.04)), made(SHAPE(245), {(truthy(i_12432) ? TX(810) : TX(921)), ({ const Value t19118 = S37_12425; ({ const Value t19119[] = {Value(0.6)}; invoke(t19118, NM(571), SITE(12357), t19119, uint32_t(1)); }); })})}; invoke(t19116, NM(895), SITE(12358), t19117, uint32_t(4)); }); });
}
// function 33174
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12877 = c[0]; 
const Value t21932 = listOf(({ const Value t21931[] = {S37_12877, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group4_949, undefined, t21931, uint32_t(3)); })); Value a2_12878 = element(t21932, 0.0); Value b_12879 = element(t21932, 1.0);
(void)(co_await Each{({ const Value t21933 = S37_12877; ({ const Value t21934[] = {({ const Value t21935 = a2_12878; ({ const Value t21936[] = {Value((num(get(S37_12877, NM(0), SITE(14188))) - 2.4)), get(S37_12877, NM(74), SITE(14189))}; invoke(t21935, NM(886), SITE(14190), t21936, uint32_t(2)); }); }), ({ const Value t21937 = b_12879; ({ const Value t21938[] = {add(get(S37_12877, NM(0), SITE(14191)), Value(2.4)), get(S37_12877, NM(74), SITE(14192))}; invoke(t21937, NM(886), SITE(14193), t21938, uint32_t(2)); }); })}; invoke(t21933, NM(232), SITE(14194), t21934, uint32_t(2)); }); })});
(void)({ const double t21939 = 1.0; set(a2_12878, NM(85), Value(t21939), SITE(14195)); t21939; });
(void)({ const double t21940 = (-1.0); set(b_12879, NM(85), Value(t21940), SITE(14196)); t21940; });
Value p_12880 = ({ const Value t21941 = S37_12877; ({ const Value t21942[] = {TX(1313), add(get(a2_12878, NM(0), SITE(14197)), Value(0.3)), get(S37_12877, NM(74), SITE(14198)), made(SHAPE(235), {Value(0.9)})}; invoke(t21941, NM(895), SITE(14199), t21942, uint32_t(4)); }); });
Value from3_12881 = a2_12878; Value to_12882 = b_12879;
{ double i_12883 = 0.0;
for (; ({ double t21946 = i_12883; less(Value(t21946), ({ const Value t21944 = S37_12877; ({ const Value t21945[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t21944, NM(887), SITE(14200), t21945, uint32_t(3)); }); }), 0); }); (i_12883 = (i_12883 + 1.0))) {
{
(void)({ const Value t21947 = get(from3_12881, NM(85), SITE(14201)); set(p_12880, NM(85), t21947, SITE(14202)); t21947; });
(void)(co_await Each{({ const Value t21948 = from3_12881; ({ const Value t21949[] = {TX(916), Value(0.5)}; invoke(t21948, NM(890), SITE(14203), t21949, uint32_t(2)); }); })});
Value x02_12884 = ({ Value t21950 = get(from3_12881, NM(0), SITE(14204)); add(t21950, Value((0.3 * num(get(from3_12881, NM(85), SITE(14205)))))); }); double x12_12885 = ({ Value t21951 = get(to_12882, NM(0), SITE(14206)); (num(t21951) - (0.3 * num(get(from3_12881, NM(85), SITE(14207))))); }); double T4_12886 = 5.0;
double t_12887 = 0.0;
while ((t_12887 < 1.0)) {
{
(void)(t_12887 = Jmin(1.0, ({ double t21952 = t_12887; (t21952 + (num((co_await Rest{undefined})) / T4_12886)); })));
(void)({ const Value t21954 = add(x02_12884, Value(({ double t21953 = (x12_12885 - num(x02_12884)); (t21953 * t_12887); }))); set(p_12880, NM(0), t21954, SITE(14208)); t21954; });
(void)({ const double t21957 = ({ double t21956 = (0.9 + ({ double t21955 = (2.6 * t_12887); (t21955 * (1.0 - t_12887)); })); (t21956 + (0.12 * std::sin((t_12887 * 9.0)))); }); set(p_12880, NM(603), Value(t21957), SITE(14209)); t21957; });
}
}
(void)(co_await Each{({ const Value t21958 = to_12882; ({ const Value t21959[] = {TX(1013), Value(0.6)}; invoke(t21958, NM(890), SITE(14210), t21959, uint32_t(2)); }); })});
(void)({ const Value t21960 = listed({to_12882, from3_12881}); const Value t21961 = listOf(t21960); from3_12881 = element(t21961, 0.0); to_12882 = element(t21961, 1.0); t21960; });
}
} }
(void)({ const Value t21962 = S37_12877; ({ const Value t21963[] = {TX(939), Value((-18.0)), a2_12878}; invoke(t21962, NM(870), SITE(14211), t21963, uint32_t(3)); }); });
(void)({ const bool t21964 = true; set(p_12880, NM(896), Value(t21964), SITE(14212)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_12877; ({ const Value t21966[] = {({ const Value t21967 = a2_12878; ({ const Value t21968[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21967, NM(892), SITE(14213), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_12879; ({ const Value t21970[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21969, NM(892), SITE(14214), t21970, uint32_t(2)); }); })}; invoke(t21965, NM(232), SITE(14215), t21966, uint32_t(2)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 33382
Value f1390(Value n3_12967, Value P14_12952) { Globals& G = *now_; 
return ({ const Value t22304[] = {({ const Value t22305 = get(P14_12952, NM(72), SITE(14438)); truthy(t22305) ? t22305 : Value(1.0); }), n3_12967}; call(G.hash_29, undefined, t22304, uint32_t(2)); });
}
// function 34612
Value w1414(const Call& c) { (void)c;      
return undefined;
}
// function 36003
Value w1433(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3]; const Value wag_13199 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const double ph_13204 = num(c.fn->held_()[6]);   
(void)({ const double t23020 = W6_13273; set(c2_13187, NM(135), Value(t23020), SITE(15064)); t23020; });
(void)({ const Value t23021 = c2_13187; ({ const Value t23022[] = {get(q2_13193, NM(155), SITE(15065))}; invoke(t23021, NM(136), SITE(15066), t23022, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15067)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const double t23023 = W6_13273; set(c2_13187, NM(135), Value(t23023), SITE(15068)); t23023; });
(void)({ const Value t23024 = c2_13187; invoke(t23024, NM(136), SITE(15069), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15070)))) {
(void)({ const Value t23025 = c2_13187; ({ const Value t23026[] = {get(q2_13193, NM(973), SITE(15071))}; invoke(t23025, NM(136), SITE(15072), t23026, uint32_t(1)); }); });
}
if (truthy(({ const Value t23027 = get(q2_13193, NM(974), SITE(15073)); !truthy(t23027) ? t23027 : get(o_13192, NM(975), SITE(15074)); }))) {
(void)({ const Value t23028 = c2_13187; ({ const Value t23029[] = {get(q2_13193, NM(974), SITE(15075))}; invoke(t23028, NM(136), SITE(15076), t23029, uint32_t(1)); }); });
}
return undefined;
}
// function 42344
Value w1611(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0];  Value e_14606 = c[0]; Value n3_14607 = c[1]; 
return ({ const Value t26527 = ctx_14255; const Value t26528 = element(t26527, (truthy(n3_14607) ? TX(87) : TX(88))); ({ Arr* t26529 = array(1); spread(t26529, e_14606); const Value t26529r = call(t26528, t26527, t26529->a, uint32_t(t26529->n)); keep(t26529); t26529r; }); });
}
// max13 43905
double f1713(Value k_15351, Value M6_15263, Value Q_15262) { 
double n3_15352 = 0.0;
{ double i_15353 = 0.0;
for (; less(Value(i_15353), M6_15263, 2); (void)(i_15353 = (i_15353 + 8.0))) {
(void)(n3_15352 = ({ double t27733 = n3_15352; Jmax(t27733, num(element(element(Q_15262, i_15353), k_15351))); }));
} }
return std::ceil((n3_15352 - 0.02));
}
// shape4 44821
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15807 = c[0]; Value w_15808 = c[1]; Value h4_15809 = c[2]; Value seed2_15810 = c[3]; Value t28364 = c[4]; if (t28364.undef()) t28364 = Value(0.0); Value ph_15811 = t28364; Value t28365 = c[5]; if (t28365.undef()) t28365 = Value(object()); Value p_15812 = t28365; Value t28366 = c[6]; if (t28366.undef()) t28366 = ({ const Value t28367[] = {Value(((num(w_15808) * num(h4_15809)) * 4.0))}; construct(global(NM(1144), SITE(18618)), t28367, uint32_t(1)); }); Value out7_15813 = t28366; 
(void)(co_await Each{call(G.tiles_5406, undefined, nullptr, uint32_t(0))});
double W6_15814 = (num(w_15808) / num(h4_15809)); Value z_15815 = ({ const Value t28368[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18619)), t28368, uint32_t(1)); }); Value flat9_15816 = (truthy(element(G.BILL_1207, kind3_15807)) ? ({ const Value t28369[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18620)), t28369, uint32_t(1)); }) : null); Value plane2_15817 = element(G.PLANE_1209, kind3_15807);
Value f3_15818 = undefined;
(void)(G.F__1201 = Value(1.0));
if (truthy(element(G.BILL_1207, kind3_15807))) {
{
const Value t28374 = listOf(({ const Value t28370 = G.BILL_1207; const Value t28371 = element(t28370, kind3_15807); ({ const Value t28372[] = {Value(W6_15814), seed2_15810, ({ const Value t28373[] = {seed2_15810, Value(30.0)}; call(G.dice4_1202, undefined, t28373, uint32_t(2)); }), p_15812}; call(t28371, t28370, t28372, uint32_t(4)); }); })); Value l_15820 = element(t28374, 0.0); Value how_15821 = element(t28374, 1.0); Value look7_15822 = element(t28374, 2.0); Value skin__15823 = ({ const Value t28375[] = {(co_await Each{({ const Value t28376[] = {w_15808, h4_15809, seed2_15810, ph_15811, l_15820, how_15821}; call(G.billow_5408, undefined, t28376, uint32_t(6)); })}), seed2_15810, ph_15811, look7_15822}; call(G.skin_1204, undefined, t28375, uint32_t(4)); }); Value q2_15824 = (equal(kind3_15807, TX(1587)) ? ({ const Value t28377[] = {skin__15823, Value(W6_15814), seed2_15810, ph_15811, p_15812, look7_15822}; call(G.anvil_5411, undefined, t28377, uint32_t(6)); }) : skin__15823); double e_15825 = (equal(kind3_15807, TX(1587)) ? 0.03 : (0.05 * Jmin(1.0, W6_15814)));
(void)(f3_15818 = Value(function(w1775, "f3", 3, {q2_15824, Value(W6_15814), Value(e_15825)}, 2)));
}
} else {
if (truthy(plane2_15817)) {
{
Value q2_15829 = ({ const Value t28378[] = {seed2_15810, ph_15811, ({ const Value t28379[] = {seed2_15810, Value(23.0)}; call(G.dice4_1202, undefined, t28379, uint32_t(2)); }), p_15812}; call(plane2_15817, undefined, t28378, uint32_t(4)); }); const Value t28380 = p_15812; needObject(t28380); Value t28381 = get(t28380, NM(1145), SITE(18621)); if (t28381.undef()) t28381 = Value(0.05); Value t0_15830 = t28381; Value t28382 = get(t28380, NM(1146), SITE(18622)); if (t28382.undef()) t28382 = Value(0.8); Value t1_15831 = t28382; Value t28383 = get(t28380, NM(263), SITE(18623)); if (t28383.undef()) t28383 = Value(1.0); Value wide3_15832 = t28383; Value t28384 = get(t28380, NM(148), SITE(18624)); if (t28384.undef()) t28384 = Value(1.0); Value size2_15833 = t28384; Value t28385 = get(t28380, NM(478), SITE(18625)); if (t28385.undef()) t28385 = Value(0.22); Value ends4_15834 = t28385;
(void)(f3_15818 = Value(function(w1776, "f3", 2, {t0_15830, t1_15831, Value(W6_15814), size2_15833, q2_15829, wide3_15832, seed2_15810, ends4_15834, p_15812}, 2)));
}
} else {
{
Value q2_15842 = ({ const Value t28386 = G.KIND8_1208; const Value t28387 = element(t28386, kind3_15807); ({ const Value t28388[] = {Value(W6_15814), seed2_15810, ph_15811, p_15812}; call(t28387, t28386, t28388, uint32_t(4)); }); }); double e_15843 = (equal(kind3_15807, TX(1587)) ? 0.04 : (0.09 * Jmin(1.0, (W6_15814 / 2.0))));
(void)(f3_15818 = Value(function(w1777, "f3", 2, {q2_15842, Value(W6_15814), Value(e_15843), kind3_15807}, 2)));
}
}
}
{ double j_15846 = 0.0;
for (; less(Value(j_15846), h4_15809, 0); (j_15846 = (j_15846 + 1.0))) {
{
double y_15847 = (1.0 - ((j_15846 + 0.5) / num(h4_15809))); double o_15848 = (j_15846 * num(w_15808));
{ double i_15849 = 0.0;
for (; less(Value(i_15849), w_15808, 0); (i_15849 = (i_15849 + 1.0))) {
{
(void)({ const Value t28391[] = {Value(((i_15849 + 0.5) / num(h4_15809))), Value(y_15847), Value((o_15848 + i_15849))}; call(f3_15818, undefined, t28391, uint32_t(3)); });
double q2_15850 = ((o_15848 + i_15849) * 4.0); Value n3_15851 = ({ Value t28393 = G.GRAIN_31; element(t28393, double(i32(({ double t28392 = ((o_15848 + i_15849) * 7.0); (t28392 + (j_15846 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28395 = add(Value((num(({ const Value t28394[] = {G.A_1198}; call(G.clamp_25, undefined, t28394, uint32_t(1)); })) * 254.9)), n3_15851); put(out7_15813, Value(q2_15850), t28395); t28395; });
(void)({ const Value t28400 = ({ double t28399 = (num(({ const Value t28396[] = {G.O_1200}; call(G.clamp_25, undefined, t28396, uint32_t(1)); })) * 254.9); add(Value(t28399), ({ Value t28398 = G.GRAIN_31; element(t28398, double(i32((({ double t28397 = ((o_15848 + i_15849) * 7.0); (t28397 + (j_15846 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out7_15813, Value((q2_15850 + 3.0)), t28400); t28400; });
(void)({ double t28402 = (o_15848 + i_15849); ({ const Value t28401 = G.H2_1199; put(z_15815, Value(t28402), t28401); t28401; }); });
if (truthy(flat9_15816)) {
(void)({ double t28404 = (o_15848 + i_15849); ({ const Value t28403 = G.F__1201; put(flat9_15816, Value(t28404), t28403); t28403; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1207, kind3_15807)) ? Value((num(w_15808) * 0.6)) : w_15808)});
}
} }
double k_15819 = (num(h4_15809) * num(({ const Value t28405 = get(p_15812, NM(1147), SITE(18626)); !t28405.none() ? t28405 : Value(0.3); })));
{ double j_15852 = 0.0;
for (; less(Value(j_15852), h4_15809, 0); (j_15852 = (j_15852 + 1.0))) {
{
double o_15853 = (j_15852 * num(w_15808)); double a2_15854 = (truthy(j_15852) ? (-num(w_15808)) : 0.0); Value b_15855 = (({ double t28407 = j_15852; (t28407 < (num(h4_15809) - 1.0)); }) ? w_15808 : Value(0.0));
{ double i_15856 = 0.0;
for (; less(Value(i_15856), w_15808, 0); (i_15856 = (i_15856 + 1.0))) {
{
double q2_15857 = (o_15853 + i_15856); double K_15858 = (truthy(flat9_15816) ? (k_15819 * num(element(flat9_15816, q2_15857))) : k_15819); double dx_15859 = (({ Value t28410 = element(z_15815, (q2_15857 + (({ double t28409 = i_15856; (t28409 < (num(w_15808) - 1.0)); }) ? 1.0 : 0.0))); (num(t28410) - num(element(z_15815, (q2_15857 - (truthy(i_15856) ? 1.0 : 0.0))))); }) * K_15858); double dy_15860 = (({ Value t28411 = element(z_15815, (q2_15857 + a2_15854)); (num(t28411) - num(element(z_15815, add(Value(q2_15857), b_15855)))); }) * K_15858); double l_15861 = (1.0 / std::sqrt(((1.0 + (dx_15859 * dx_15859)) + (dy_15860 * dy_15860))));
(void)({ const double t28412 = (128.0 - ((dx_15859 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 1.0)), Value(t28412)); t28412; });
(void)({ const double t28413 = (128.0 - ((dy_15860 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 2.0)), Value(t28413)); t28413; });
}
} }
(void)(co_await Rest{Value((num(w_15808) * 0.25))});
}
} }
co_return out7_15813;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 46493
double f1819(double h4_16523, Value world_16518, double day17_16519, double el2_16520) { Globals& G = *now_; 
return (({ Value t29587 = get(get(({ const Value t29585 = world_16518; ({ const Value t29586[] = {Value(((day17_16519 * 24.0) + h4_16523))}; invoke(t29585, NM(287), SITE(19368), t29586, uint32_t(1)); }); }), NM(222), SITE(19369)), NM(290), SITE(19370)); (num(t29587) / G.RAD5_1259); }) - el2_16520);
}
// function 48532
Value w1833(const Call& c) { (void)c;     Value x_16684 = c[0]; 
return x_16684;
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
// fits3 51954
bool f1977(double X_18214, Value z_18215, Value what_18216, bool far6_18217, Value RR_18218, Value world_17095, Box* land_17111, Value rill_17167, Box* seaNow_17211) { 
return (!truthy(({ const Value t34390 = ({ const bool t34382 = less(z_18215, Value(45.0), 1); !t34382 ? Value(t34382) : (truthy(({ Value t34379; t34379 = ({ const Value t34380 = get(get(world_17095, NM(62), SITE(22167)), NM(1401), SITE(22168)); if (t34380.none()) goto L34378; ({ const Value t34381[] = {what_18216}; invoke(t34380, NM(10), SITE(22169), t34381, uint32_t(1)); }); }); L34378: t34379; })) ? Value(({ Value t34355 = ({ const Value t34352 = land_17111->v; ({ const Value t34353[] = {Value(X_18214), z_18215}; invoke(t34352, NM(6), SITE(22157), t34353, uint32_t(2)); }); }); less(t34355, Value((num(({ const Value t34354 = rill_17167; truthy(t34354) ? t34354 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t34375; t34375 = ({ const Value t34376 = get(get(world_17095, NM(62), SITE(22164)), NM(1400), SITE(22165)); if (t34376.none()) goto L34374; ({ const Value t34377[] = {what_18216}; invoke(t34376, NM(10), SITE(22166), t34377, uint32_t(1)); }); }); L34374: t34375; })) ? Value(({ Value t34359 = ({ const Value t34356 = land_17111->v; ({ const Value t34357[] = {Value(X_18214), z_18215}; invoke(t34356, NM(6), SITE(22158), t34357, uint32_t(2)); }); }); less(t34359, add(({ const Value t34358 = rill_17167; truthy(t34358) ? t34358 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t34373 = ({ const Value t34370 = ({ const Value t34367 = ({ const Value t34362 = seaNow_17211->v; !truthy(t34362) ? t34362 : Value(less(({ const Value t34360 = land_17111->v; ({ const Value t34361[] = {Value(X_18214), z_18215}; invoke(t34360, NM(6), SITE(22159), t34361, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t34367) ? t34367 : ({ const Value t34366 = rill_17167; !truthy(t34366) ? t34366 : Value(({ Value t34365 = ({ const Value t34363 = land_17111->v; ({ const Value t34364[] = {Value(X_18214), z_18215}; invoke(t34363, NM(6), SITE(22160), t34364, uint32_t(2)); }); }); less(t34365, add(rill_17167, Value(1.0)), 0); })); }); }); truthy(t34370) ? t34370 : Value(less(({ const Value t34368 = land_17111->v; ({ const Value t34369[] = {Value(X_18214), z_18215}; invoke(t34368, NM(270), SITE(22161), t34369, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t34373) ? t34373 : ({ const Value t34371 = get(land_17111->v, NM(302), SITE(22162)); ({ const Value t34372[] = {Value(X_18214), z_18215}; invoke(t34371, NM(463), SITE(22163), t34372, uint32_t(2)); }); }); }))); }); truthy(t34390) ? t34390 : ({ const Value t34389 = get(RR_18218, NM(17), SITE(22170)); !truthy(t34389) ? t34389 : Value((truthy(({ const Value t34387 = what_18216; ({ const Value t34388[] = {TX(187)}; invoke(t34387, NM(325), SITE(22173), t34388, uint32_t(1)); }); })) ? less(({ const Value t34383 = land_17111->v; ({ const Value t34384[] = {Value(X_18214)}; invoke(t34383, NM(17), SITE(22171), t34384, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18216, TX(1645)) && less(({ const Value t34385 = land_17111->v; ({ const Value t34386[] = {Value(X_18214)}; invoke(t34385, NM(17), SITE(22172), t34386, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18215, Value(52.0), 1) && far6_18217) && !truthy(({ Value t34392; t34392 = ({ const Value t34393 = get(get(world_17095, NM(62), SITE(22174)), NM(1401), SITE(22175)); if (t34393.none()) goto L34391; ({ const Value t34394[] = {what_18216}; invoke(t34393, NM(10), SITE(22176), t34394, uint32_t(1)); }); }); L34391: t34392; }))) && f1976(X_18214, z_18215, world_17095, land_17111)));
}
// mountain 52717
Value f2037(Value t_18597, Value world_17095, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* bot_17123, Box* ground4_17179, Box* s2_17116, Box* pale2_17181, Box* v_17103, Box* k_17113, Box* smear_17187, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* carX_17120, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135) { Globals& G = *now_; 
double TZ2_18598 = 29.0;
Value a2_18599 = get(t_18597, NM(81), SITE(22757)); Value b_18600 = get(t_18597, NM(82), SITE(22758)); double xa_18603 = Jmax(num(X02_17221->v), (num(a2_18599) - 8.0)); double xb_18604 = Jmin(num(X12_17222->v), num(add(b_18600, Value(8.0))));
if ((xb_18604 <= xa_18603)) {
return undefined;
}
double n3_18605 = Jmax(2.0, std::ceil(((xb_18604 - xa_18603) / 2.5)));
Value top2_18606 = Value(array()); Value stone2_18607 = ({ const Value t35403[] = {({ const Value t35404 = L2_17146->v; ({ const Value t35405[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t35404, NM(229), SITE(22759), t35405, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.62)}; call(G.mixc_1313, undefined, t35403, uint32_t(3)); }); Value rock3_18608 = ({ const Value t35406[] = {stone2_18607}; call(G.css_1312, undefined, t35406, uint32_t(1)); });
{ double i_18621 = 0.0;
for (; (i_18621 <= n3_18605); (i_18621 = (i_18621 + 1.0))) {
{
double X_18622 = (xa_18603 + (((xb_18604 - xa_18603) * i_18621) / n3_18605)); double q3_18623 = (less(Value(X_18622), a2_18599, 0) ? ((X_18622 - num(a2_18599)) + 8.0) : (less(Value(X_18622), b_18600, 1) ? (num(add(b_18600, Value(8.0))) - X_18622) : 0.0));
(void)({ const Value t35408 = top2_18606; ({ const Value t35409[] = {listed({f2094(Value(X_18622), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ Value t35410 = f2039(Value(X_18622), world_17095); add(t35410, Value(((less(Value(X_18622), a2_18599, 0) || less(Value(X_18622), b_18600, 1)) ? (q3_18623 * 0.95) : f2038(X_18622, a2_18599, b_18600, world_17095)))); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))})}; invoke(t35408, NM(5), SITE(22760), t35409, uint32_t(1)); }); });
}
} }
(void)({ const Value t35411 = c2_17093->v; invoke(t35411, NM(132), SITE(22761), nullptr, uint32_t(0)); });
(void)({ const Value t35412 = top2_18606; ({ const Value t35413[] = {Value(function(w2040, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35412, NM(12), SITE(22762), t35413, uint32_t(1)); }); });
(void)({ const Value t35414 = c2_17093->v; ({ const Value t35415[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35414, NM(138), SITE(22763), t35415, uint32_t(2)); }); });
(void)({ const Value t35416 = c2_17093->v; ({ const Value t35417[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35416, NM(138), SITE(22764), t35417, uint32_t(2)); }); });
(void)({ const Value t35418 = c2_17093->v; invoke(t35418, NM(137), SITE(22765), nullptr, uint32_t(0)); });
(void)({ const Value t35419 = rock3_18608; set(c2_17093->v, NM(49), t35419, SITE(22766)); t35419; });
(void)({ const Value t35420[] = {Value(function(w2041, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t35420, uint32_t(1)); });
(void)({ Value t35424 = c2_17093->v; ({ const Value t35423 = ({ const Value t35421[] = {({ const Value t35422[] = {stone2_18607, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t35422, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35421, uint32_t(2)); }); set(t35424, NM(131), t35423, SITE(22767)); t35423; }); });
(void)({ const double t35425 = 1.2; set(c2_17093->v, NM(135), Value(t35425), SITE(22768)); t35425; });
(void)({ const Value t35426 = c2_17093->v; invoke(t35426, NM(132), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35427 = top2_18606; ({ const Value t35428[] = {Value(function(w2042, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35427, NM(12), SITE(22770), t35428, uint32_t(1)); }); });
(void)({ const Value t35429 = c2_17093->v; invoke(t35429, NM(136), SITE(22771), nullptr, uint32_t(0)); });
(void)({ const Value t35430 = c2_17093->v; invoke(t35430, NM(54), SITE(22772), nullptr, uint32_t(0)); });
(void)({ const Value t35431 = c2_17093->v; invoke(t35431, NM(132), SITE(22773), nullptr, uint32_t(0)); });
(void)({ const Value t35432 = top2_18606; ({ const Value t35433[] = {Value(function(w2043, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35432, NM(12), SITE(22774), t35433, uint32_t(1)); }); });
(void)({ const Value t35434 = c2_17093->v; ({ const Value t35435[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35434, NM(138), SITE(22775), t35435, uint32_t(2)); }); });
(void)({ const Value t35436 = c2_17093->v; ({ const Value t35437[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35436, NM(138), SITE(22776), t35437, uint32_t(2)); }); });
(void)({ const Value t35438 = c2_17093->v; invoke(t35438, NM(137), SITE(22777), nullptr, uint32_t(0)); });
(void)({ const Value t35439 = c2_17093->v; invoke(t35439, NM(254), SITE(22778), nullptr, uint32_t(0)); });

double y02_18611 = (std::floor(((({ double t35440 = (num(f2039(s2_17116->v, world_17095)) - 4.0); (t35440 - f2045(s2_17116->v, world_17095, a2_18599)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t35441 = c2_17093->v; invoke(t35441, NM(132), SITE(22779), nullptr, uint32_t(0)); });
{ double y_18633 = (y02_18611 - 1.0);
for (; (y_18633 < (y02_18611 + 22.0)); (y_18633 = (y_18633 + 1.0))) {
{
if (less(({ const Value t35443[] = {get(world_17095, NM(72), SITE(22780)), Value(688.0), Value(y_18633)}; call(G.hash_29, undefined, t35443, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_18634 = 0.0;
for (; (i_18634 <= n3_18605); (i_18634 = (i_18634 + 1.0))) {
{
double X_18635 = (xa_18603 + (((xb_18604 - xa_18603) * i_18634) / n3_18605));
(void)({ const Value t35445 = c2_17093->v; const Value t35446 = element(t35445, (truthy(i_18634) ? TX(87) : TX(88))); ({ const Value t35447[] = {f2094(Value(X_18635), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(y_18633, X_18635, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t35446, t35445, t35447, uint32_t(2)); }); });
}
} }
{ double i_18636 = n3_18605;
for (; (i_18636 >= 0.0); (i_18636 = (i_18636 - 1.0))) {
{
double X_18637 = (xa_18603 + (((xb_18604 - xa_18603) * i_18636) / n3_18605));
(void)({ const Value t35449 = c2_17093->v; ({ const Value t35450[] = {f2094(Value(X_18637), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(({ double t35452 = (y_18633 + 0.35); (t35452 + (0.6 * num(({ const Value t35451[] = {get(world_17095, NM(72), SITE(22781)), Value(689.0), Value(y_18633)}; call(G.hash_29, undefined, t35451, uint32_t(3)); })))); }), X_18637, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35449, NM(138), SITE(22782), t35450, uint32_t(2)); }); });
}
} }
(void)({ const Value t35453 = c2_17093->v; invoke(t35453, NM(137), SITE(22783), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t35457 = c2_17093->v; ({ const Value t35456 = ({ const Value t35454[] = {({ const Value t35455[] = {stone2_18607, pale2_17181->v, Value(0.17)}; call(G.mixc_1313, undefined, t35455, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t35454, uint32_t(2)); }); set(t35457, NM(49), t35456, SITE(22784)); t35456; }); });
(void)({ const Value t35458 = c2_17093->v; invoke(t35458, NM(134), SITE(22785), nullptr, uint32_t(0)); });
(void)({ Value t35463 = c2_17093->v; ({ const Value t35462 = ({ const Value t35459[] = {({ const Value t35460[] = {get(L2_17146->v, NM(195), SITE(22786)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t35460, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t35461[] = {Value((num(v_17103->v) / 90.0))}; call(G.clamp_25, undefined, t35461, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t35459, uint32_t(2)); }); set(t35463, NM(131), t35462, SITE(22787)); t35462; }); });
(void)({ const double t35464 = 0.7; set(c2_17093->v, NM(135), Value(t35464), SITE(22788)); t35464; });
(void)({ const Value t35465 = c2_17093->v; invoke(t35465, NM(132), SITE(22789), nullptr, uint32_t(0)); });
{ double y_18638 = (-3.0);
for (; (y_18638 < 8.0); (y_18638 = (y_18638 + 1.0))) {
{
bool pen7_18639 = false;
{ double i_18640 = 0.0;
for (; (i_18640 <= n3_18605); (i_18640 = (i_18640 + 1.0))) {
{
double X_18641 = (xa_18603 + (((xb_18604 - xa_18603) * i_18640) / n3_18605)); Value H5_18642 = ({ Value t35471 = ({ Value t35470 = ({ Value t35468 = add(f2039(s2_17116->v, world_17095), Value(9.0)); add(t35468, Value((y_18638 * 4.6))); }); add(t35470, Value((3.4 * num(({ const Value t35469[] = {get(world_17095, NM(72), SITE(22790)), Value((680.0 + y_18638)), Value((X_18641 / 46.0))}; call(G.noise_30, undefined, t35469, uint32_t(3)); }))))); }); add(t35471, Value((0.06 * (X_18641 - num(s2_17116->v))))); });
if (less(({ const Value t35472[] = {get(world_17095, NM(72), SITE(22791)), Value((690.0 + y_18638)), Value((X_18641 / 26.0))}; call(G.noise_30, undefined, t35472, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_18639 = false);
continue;
}
}
Value p_18643 = listed({f2094(Value(X_18641), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_18642, Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))});
if (pen7_18639) { (void)({ const Value t35473 = c2_17093->v; ({ Arr* t35474 = array(1); spread(t35474, p_18643); const Value t35474r = invoke(t35473, NM(138), SITE(22792), t35474->a, uint32_t(t35474->n)); keep(t35474); t35474r; }); });
 } else { (void)({ const Value t35475 = c2_17093->v; ({ Arr* t35476 = array(1); spread(t35476, p_18643); const Value t35476r = invoke(t35475, NM(139), SITE(22793), t35476->a, uint32_t(t35476->n)); keep(t35476); t35476r; }); });
 }
(void)(pen7_18639 = true);
}
} }
}
} }
(void)({ const Value t35477 = c2_17093->v; invoke(t35477, NM(136), SITE(22794), nullptr, uint32_t(0)); });
(void)({ const Value t35478 = c2_17093->v; invoke(t35478, NM(61), SITE(22795), nullptr, uint32_t(0)); });
double ia_18612 = Jmax(num(a2_18599), num(X02_17221->v)); double ib_18613 = Jmin(num(b_18600), num(X12_17222->v));
if ((ib_18613 <= ia_18612)) {
return undefined;
}
double q2_18614 = Jmax(2.0, std::ceil(((ib_18613 - ia_18612) / 4.0))); double roof4_18615 = 6.2;
(void)({ const Value t35479 = c2_17093->v; invoke(t35479, NM(132), SITE(22796), nullptr, uint32_t(0)); });
{ double i_18644 = 0.0;
for (; (i_18644 <= q2_18614); (i_18644 = (i_18644 + 1.0))) {
{
double X_18645 = (ia_18612 + (((ib_18613 - ia_18612) * i_18644) / q2_18614));
(void)({ const Value t35481 = c2_17093->v; ({ const Value t35482[] = {f2094(Value(X_18645), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t35483 = world_17095; ({ const Value t35484[] = {Value(X_18645)}; invoke(t35483, NM(338), SITE(22797), t35484, uint32_t(1)); }); }), Value(roof4_18615)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35481, NM(138), SITE(22798), t35482, uint32_t(2)); }); });
}
} }
{ double i_18646 = q2_18614;
for (; (i_18646 >= 0.0); (i_18646 = (i_18646 - 1.0))) {
{
double X_18647 = (ia_18612 + (((ib_18613 - ia_18612) * i_18646) / q2_18614));
(void)({ const Value t35486 = c2_17093->v; ({ const Value t35487[] = {f2094(Value(X_18647), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value((num(({ const Value t35488 = world_17095; ({ const Value t35489[] = {Value(X_18647)}; invoke(t35488, NM(338), SITE(22799), t35489, uint32_t(1)); }); })) - 0.4)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35486, NM(138), SITE(22800), t35487, uint32_t(2)); }); });
}
} }
(void)({ const Value t35490 = c2_17093->v; invoke(t35490, NM(137), SITE(22801), nullptr, uint32_t(0)); });
Value warm14_18616 = ((Jmod(num(get(t_18597, NM(11), SITE(22802))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t35494 = c2_17093->v; ({ const Value t35493 = ({ const Value t35491[] = {({ const Value t35492[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_18616, Value(0.13)}; call(G.mixc_1313, undefined, t35492, uint32_t(3)); })}; call(G.css_1312, undefined, t35491, uint32_t(1)); }); set(t35494, NM(49), t35493, SITE(22803)); t35493; }); });
(void)({ const Value t35495 = c2_17093->v; invoke(t35495, NM(134), SITE(22804), nullptr, uint32_t(0)); });
(void)({ Value t35499 = c2_17093->v; ({ const Value t35498 = ({ const Value t35496[] = {({ const Value t35497[] = {get(L2_17146->v, NM(195), SITE(22805)), warm14_18616, Value(0.3)}; call(G.mixc_1313, undefined, t35497, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35496, uint32_t(2)); }); set(t35499, NM(131), t35498, SITE(22806)); t35498; }); });
(void)({ const double t35500 = 1.0; set(c2_17093->v, NM(135), Value(t35500), SITE(22807)); t35500; });
(void)({ const Value t35501 = c2_17093->v; invoke(t35501, NM(136), SITE(22808), nullptr, uint32_t(0)); });
double calm2_18617 = (1.0 / (1.0 + Jpow((num(v_17103->v) / 14.0), 2.0))); double gap3_18618 = 12.0;
(void)({ Value t35504 = c2_17093->v; ({ const Value t35503 = ({ const Value t35502[] = {warm14_18616, Value((0.9 - (0.35 * (1.0 - calm2_18617))))}; call(G.css_1312, undefined, t35502, uint32_t(2)); }); set(t35504, NM(49), t35503, SITE(22809)); t35503; }); });
(void)({ Value t35507 = c2_17093->v; ({ const Value t35506 = ({ const Value t35505[] = {warm14_18616, Value(((0.16 * calm2_18617) + 0.02))}; call(G.css_1312, undefined, t35505, uint32_t(2)); }); set(t35507, NM(131), t35506, SITE(22810)); t35506; }); });
{ double X_18648 = (std::ceil((ia_18612 / gap3_18618)) * gap3_18618);
for (; (X_18648 < ib_18613); (void)(X_18648 = (X_18648 + gap3_18618))) {
{
Value x_18649 = f2094(Value(X_18648), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18650 = f2095(Value((num(add(({ const Value t35509 = world_17095; ({ const Value t35510[] = {Value(X_18648)}; invoke(t35509, NM(338), SITE(22811), t35510, uint32_t(1)); }); }), Value(roof4_18615))) - 0.7)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106); double W6_18651 = ({ double t35512 = (gap3_18618 * num(k_17113->v)); Jmin(t35512, ({ double t35511 = ((2.2 * num(k_17113->v)) * 0.5); (t35511 + ((num(smear_17187->v) * num(k_17113->v)) * 2.2)); })); });
(void)({ Value t35514 = c2_17093->v; ({ const double t35513 = (1.0 / (1.0 + ((W6_18651 / ((9.0 * num(k_17113->v)) / 6.0)) * 0.35))); set(t35514, NM(151), Value(t35513), SITE(22812)); t35513; }); });
(void)({ const Value t35515 = c2_17093->v; ({ const Value t35516[] = {Value((num(x_18649) - (W6_18651 / 2.0))), Value(y_18650), Value(W6_18651), Value(1.4)}; invoke(t35515, NM(235), SITE(22813), t35516, uint32_t(4)); }); });
(void)({ const double t35517 = calm2_18617; set(c2_17093->v, NM(151), Value(t35517), SITE(22814)); t35517; });
Value g_18652 = ({ const Value t35518 = c2_17093->v; ({ const Value t35519[] = {x_18649, Value(y_18650), Value(0.0), x_18649, Value(y_18650), Value((5.6 * num(k_17113->v)))}; invoke(t35518, NM(236), SITE(22815), t35519, uint32_t(6)); }); });
(void)({ const Value t35520 = g_18652; ({ const Value t35521[] = {Value(0.0), ({ const Value t35522[] = {warm14_18616, Value(0.2)}; call(G.css_1312, undefined, t35522, uint32_t(2)); })}; invoke(t35520, NM(226), SITE(22816), t35521, uint32_t(2)); }); });
(void)({ const Value t35523 = g_18652; ({ const Value t35524[] = {Value(1.0), ({ const Value t35525[] = {warm14_18616, Value(0.0)}; call(G.css_1312, undefined, t35525, uint32_t(2)); })}; invoke(t35523, NM(226), SITE(22817), t35524, uint32_t(2)); }); });
Value old2_18653 = get(c2_17093->v, NM(49), SITE(22818));
(void)({ const Value t35526 = g_18652; set(c2_17093->v, NM(49), t35526, SITE(22819)); t35526; });
(void)({ const Value t35527 = c2_17093->v; ({ const Value t35528[] = {Value((num(x_18649) - (5.6 * num(k_17113->v)))), Value(y_18650), Value((11.2 * num(k_17113->v))), Value(((roof4_18615 - 0.7) * num(k_17113->v)))}; invoke(t35527, NM(235), SITE(22820), t35528, uint32_t(4)); }); });
(void)({ const Value t35529 = old2_18653; set(c2_17093->v, NM(49), t35529, SITE(22821)); t35529; });
}
} }
(void)({ const double t35530 = 1.0; set(c2_17093->v, NM(151), Value(t35530), SITE(22822)); t35530; });
for (Walk t35531(listed({listed({a2_18599, Value(1.0)}), listed({b_18600, Value((-1.0))})})); t35531.next();) { const Value t35532 = listOf(t35531.now()); Value X_18654 = element(t35532, 0.0); Value d_18655 = element(t35532, 1.0);
if ((less(X_18654, X02_17221->v, 1) && less(X_18654, X12_17222->v, 0))) {
{
Value x_18656 = f2094(X_18654, Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18657 = f2095(({ const Value t35533 = world_17095; ({ const Value t35534[] = {X_18654}; invoke(t35533, NM(338), SITE(22823), t35534, uint32_t(1)); }); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ Value t35538 = c2_17093->v; ({ const Value t35537 = ({ const Value t35535[] = {({ const Value t35536[] = {get(L2_17146->v, NM(62), SITE(22824)), get(L2_17146->v, NM(195), SITE(22825)), Value(0.45)}; call(G.mixc_1313, undefined, t35536, uint32_t(3)); })}; call(G.css_1312, undefined, t35535, uint32_t(1)); }); set(t35538, NM(49), t35537, SITE(22826)); t35537; }); });
(void)({ const Value t35539 = c2_17093->v; ({ const Value t35540[] = {(less(d_18655, Value(0.0), 1) ? Value((num(x_18656) - (0.9 * num(k_17113->v)))) : x_18656), Value((y_18657 - ((roof4_18615 + 1.6) * num(k_17113->v)))), Value((0.9 * num(k_17113->v))), Value(((roof4_18615 + 1.6) * num(k_17113->v)))}; invoke(t35539, NM(235), SITE(22827), t35540, uint32_t(4)); }); });
}
}
}
return undefined;
}
// airy2 49886
double f2112(Value z_19098, Value st4_17096, Box* here3_17117) { 
return (truthy(get(st4_17096, NM(1311), SITE(23528))) ? 0.0 : (1.0 - std::exp(({ double t36713 = ((-3.912) * num(z_19098)); (t36713 / num(get(here3_17117->v, NM(157), SITE(23527)))); }))));
}
Value w2112(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2112(c[0], st4_17096, here3_17117)); }
// e 54787
Value f2216(double d_19639, Value zs_19630, Value K_19622, Value R3_19628) { 
return ({ const Value t37589 = zs_19630; ({ const Value t37590[] = {Value(function(w2217, "", 1, {K_19622, R3_19628, Value(d_19639)}, 2))}; invoke(t37589, NM(41), SITE(24167), t37590, uint32_t(1)); }); });
}
// function 58830
Value w2346(const Call& c) { (void)c;   const Value W6_20522 = c.fn->held_()[0]; const Value H5_20523 = c.fn->held_()[1];  Value u_20544 = c[0]; 
return listed({listed({Value((num(W6_20522) * num(u_20544))), Value(0.0)}), listed({Value((num(W6_20522) * num(u_20544))), Value((num(H5_20523) * (0.9 + (0.1 * std::sin((M_PI * num(u_20544)))))))})});
}
// function 59015
Value w2370(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1];  Value P14_20659 = c[0]; Value r_20660 = c[1]; Value i_20661 = c[2]; Value X_20662 = c[3]; Value Q_20663 = c[4]; Value K2_20664 = c[5]; Value on13_20665 = c[6]; 
Value k_20666 = ({ const Value t39532[] = {K2_20664, i_20661}; call(G.kindOf2_1670, undefined, t39532, uint32_t(2)); }); Value C3_20667 = ({ Value t39534 = G.NEON2_1566; element(t39534, ({ Value t39533 = G.COLS2_1598; element(t39533, Jmod((Jmod(num(i_20661), 6.0) + 6.0), 6.0)); })); }); Value D9_20668 = ({ Value t39536 = G.NEON2_1566; element(t39536, ({ Value t39535 = G.COLS2_1598; element(t39535, Jmod((Jmod(((num(i_20661) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_20669 = ({ const Value t39537[] = {K2_20664}; call(G.near5_1567, undefined, t39537, uint32_t(1)); });
if (less(k_20666, Value(0.24), 0)) {
{
double w_20670 = 21.0; double h4_20671 = 5.2; Value q2_20672 = ({ Value t39539 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t39539, double(i32((num(({ const Value t39538[] = {Value(1.0)}; call(r_20660, undefined, t39538, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t39540 = P14_20659; ({ const Value t39541[] = {Value(0.0), Value(0.0), Value(w_20670), Value(h4_20671), q2_20672}; invoke(t39540, NM(204), SITE(25378), t39541, uint32_t(5)); }); });
{ double e_20673 = 0.0;
for (; (e_20673 < 3.0); (e_20673 = (e_20673 + 1.0))) {
{
double a2_20674 = (0.5 + (e_20673 * 7.0)); Value n3_20675 = ({ Value t39544 = G.SMALL2_1665; element(t39544, Jmod((Jmod(({ double t39543 = (num(i_20661) * 3.0); (t39543 + e_20673); }), 10.0) + 10.0), 10.0)); }); Value cc_20676 = ({ Value t39546 = G.NEON2_1566; element(t39546, ({ Value t39545 = G.COLS2_1598; element(t39545, Jmod((Jmod(num(add(i_20661, Value(e_20673))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t39547 = P14_20659; ({ const Value t39548[] = {Value(a2_20674), Value(0.5), Value(5.9), Value(2.4), ({ const Value t39549 = K2_20664; ({ const Value t39550[] = {({ const Value t39551 = K2_20664; ({ const Value t39552[] = {({ const Value t39553 = L2_20657; ({ const Value t39554[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39553, NM(229), SITE(25379), t39554, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t39555 = L2_20657; ({ const Value t39556[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t39555, NM(171), SITE(25380), t39556, uint32_t(4)); }); }))))}; invoke(t39551, NM(189), SITE(25381), t39552, uint32_t(3)); }); })}; invoke(t39549, NM(188), SITE(25382), t39550, uint32_t(1)); }); })}; invoke(t39547, NM(204), SITE(25383), t39548, uint32_t(5)); }); });
(void)({ const Value t39557 = P14_20659; ({ const Value t39558[] = {listed({listed({listed({Value((a2_20674 + 2.0)), Value(0.5)}), listed({Value((a2_20674 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_20674 + 4.0)), Value(0.5)}), listed({Value((a2_20674 + 4.0)), Value(2.9)})})}), get(P14_20659, NM(196), SITE(25384)), Value(0.8)}; invoke(t39557, NM(205), SITE(25385), t39558, uint32_t(3)); }); });
(void)({ const Value t39559 = P14_20659; ({ const Value t39560[] = {Value((a2_20674 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t39559, NM(204), SITE(25386), t39560, uint32_t(5)); }); });
(void)({ const Value t39561[] = {K2_20664, Q_20663, n3_20675, Value((a2_20674 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_20675, SITE(25387)))))), cc_20676, ((e_20673 == 1.0) ? on13_20665 : Value(1.0))}; call(G.neonText_1572, undefined, t39561, uint32_t(8)); });
}
} }
(void)({ const Value t39562 = P14_20659; ({ const Value t39563[] = {Value((-0.2)), Value(h4_20671), Value((w_20670 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t39562, NM(204), SITE(25388), t39563, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.42), 0)) {
{
double h4_20677 = (11.0 + (3.0 * num(({ const Value t39564[] = {Value(2.0)}; call(r_20660, undefined, t39564, uint32_t(1)); })))); double w_20678 = 7.4; Value q2_20679 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t39565 = P14_20659; ({ const Value t39566[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39565, NM(204), SITE(25389), t39566, uint32_t(5)); }); });
(void)({ const Value t39567 = P14_20659; ({ const Value t39568[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39567, NM(204), SITE(25390), t39568, uint32_t(5)); }); });
(void)({ const Value t39569 = P14_20659; ({ const Value t39570[] = {Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4)), Value(w_20678), Value(6.4), q2_20679}; invoke(t39569, NM(204), SITE(25391), t39570, uint32_t(5)); }); });
Value n3_20680 = ({ const Value t39571[] = {i_20661}; call(G.signName_1668, undefined, t39571, uint32_t(1)); });
(void)({ const Value t39572[] = {K2_20664, Q_20663, n3_20680, Value(10.0), Value((h4_20677 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_20680, SITE(25392)))))), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39572, uint32_t(8)); });
(void)({ const Value t39573 = P14_20659; ({ const Value t39574[] = {Value(((10.0 - (w_20678 / 2.0)) + 0.4)), Value((h4_20677 - 5.9)), Value((w_20678 - 0.8)), Value(3.0), ({ const Value t39575 = K2_20664; ({ const Value t39576[] = {({ const Value t39577 = K2_20664; ({ const Value t39578[] = {({ const Value t39579 = L2_20657; ({ const Value t39580[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t39579, NM(229), SITE(25393), t39580, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_20658)))}; invoke(t39577, NM(189), SITE(25394), t39578, uint32_t(3)); }); })}; invoke(t39575, NM(188), SITE(25395), t39576, uint32_t(1)); }); })}; invoke(t39573, NM(204), SITE(25396), t39574, uint32_t(5)); }); });
(void)({ const Value t39581 = P14_20659; ({ const Value t39582[] = {({ Value t39584 = listed({TX(1780), TX(1781), TX(1782), TX(1783)}); element(t39584, double(i32((num(({ const Value t39583[] = {Value(3.0)}; call(r_20660, undefined, t39583, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t39581, NM(60), SITE(25397), t39582, uint32_t(5)); }); });
(void)({ const Value t39585 = P14_20659; ({ const Value t39586[] = {({ Value t39588 = listed({TX(1784), TX(1785), TX(1786), TX(1787)}); element(t39588, double(i32((num(({ const Value t39587[] = {Value(4.0)}; call(r_20660, undefined, t39587, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t39585, NM(60), SITE(25398), t39586, uint32_t(5)); }); });
(void)({ const Value t39589[] = {K2_20664, Q_20663, listed({listed({listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))})})}), D9_20668, Value(1.6)}; call(G.tube3_1571, undefined, t39589, uint32_t(5)); });
(void)({ const Value t39590[] = {K2_20664, P14_20659, Value(function(w2371, "", 2, {Value(w_20678), Value(h4_20677)}, 2))}; call(G.alive_1366, undefined, t39590, uint32_t(3)); });
(void)({ const Value t39591 = P14_20659; ({ const Value t39592[] = {Value(2.0), Value(0.0), Value(1.4), TX(77), Value(double(i32(num(i_20661)) & i32(3.0)))}; invoke(t39591, NM(221), SITE(25399), t39592, uint32_t(5)); }); });
(void)({ const Value t39593[] = {P14_20659, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39593, uint32_t(5)); });
(void)({ const Value t39594[] = {P14_20659, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_20661, Value(5.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39594, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.56), 0)) {
{
(void)({ const Value t39595 = P14_20659; ({ const Value t39596[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39595, NM(204), SITE(25400), t39596, uint32_t(5)); }); });
(void)({ const Value t39597 = P14_20659; ({ const Value t39598[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t39599 = P14_20659; ({ const Value t39600[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39599, NM(209), SITE(25401), t39600, uint32_t(1)); }); })}; invoke(t39597, NM(203), SITE(25402), t39598, uint32_t(2)); }); });
(void)({ const Value t39601 = P14_20659; ({ const Value t39602[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39601, NM(203), SITE(25403), t39602, uint32_t(2)); }); });
(void)({ const Value t39603 = P14_20659; ({ const Value t39604[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39603, NM(204), SITE(25404), t39604, uint32_t(5)); }); });
(void)({ const Value t39605 = P14_20659; ({ const Value t39606[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t39607 = P14_20659; ({ const Value t39608[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39607, NM(209), SITE(25405), t39608, uint32_t(1)); }); })}; invoke(t39605, NM(203), SITE(25406), t39606, uint32_t(2)); }); });
(void)({ const Value t39609 = P14_20659; ({ const Value t39610[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t39609, NM(203), SITE(25407), t39610, uint32_t(2)); }); });
(void)({ const Value t39611 = P14_20659; ({ const Value t39612[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39611, NM(214), SITE(25408), t39612, uint32_t(10)); }); });
(void)({ const Value t39613 = P14_20659; ({ const Value t39614[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39613, NM(214), SITE(25409), t39614, uint32_t(10)); }); });
Value h4_20684 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t39615[] = {K2_20664, Q_20663, listed({h4_20684}), get(G.NEON2_1566, NM(775), SITE(25410)), Value(1.7)}; call(G.tube3_1571, undefined, t39615, uint32_t(5)); });
(void)({ const Value t39616 = P14_20659; ({ const Value t39617[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39616, NM(204), SITE(25411), t39617, uint32_t(5)); }); });
(void)({ const Value t39618 = P14_20659; ({ const Value t39619[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t39618, NM(204), SITE(25412), t39619, uint32_t(5)); }); });
(void)({ const Value t39620[] = {K2_20664, Q_20663, TX(1788), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1566, NM(775), SITE(25413)), on13_20665}; call(G.neonText_1572, undefined, t39620, uint32_t(8)); });
(void)({ const Value t39621 = P14_20659; ({ const Value t39622[] = {Value(15.0), Value(0.0), Value(1.1), TX(77), Value(1.0)}; invoke(t39621, NM(221), SITE(25414), t39622, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.7), 0)) {
{
double n3_20685 = 5.0; double h4_20686 = (2.9 * n3_20685);
{ double e_20687 = 0.0;
for (; (e_20687 < n3_20685); (e_20687 = (e_20687 + 1.0))) {
{
(void)({ const Value t39624 = P14_20659; ({ const Value t39625[] = {Value(1.0), Value((e_20687 * 2.9)), Value(21.0), Value(2.9), ({ const Value t39626 = K2_20664; ({ const Value t39627[] = {({ const Value t39628 = K2_20664; ({ const Value t39629[] = {({ const Value t39630 = L2_20657; ({ const Value t39631[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t39630, NM(229), SITE(25415), t39631, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t39632 = L2_20657; ({ const Value t39633[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t39632, NM(171), SITE(25416), t39633, uint32_t(4)); }); }))))}; invoke(t39628, NM(189), SITE(25417), t39629, uint32_t(3)); }); })}; invoke(t39626, NM(188), SITE(25418), t39627, uint32_t(1)); }); })}; invoke(t39624, NM(204), SITE(25419), t39625, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20659; ({ const Value t39635[] = {Value(0.8), Value(((e_20687 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t39634, NM(204), SITE(25420), t39635, uint32_t(5)); }); });
if (truthy(e_20687)) {
{
{ double q2_20688 = 0.0;
for (; (q2_20688 < 6.0); (q2_20688 = (q2_20688 + 1.0))) {
if (less(({ const Value t39637[] = {i_20661, Value(e_20687), Value(q2_20688)}; call(G.hash_29, undefined, t39637, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t39638 = P14_20659; ({ const Value t39639[] = {listed({listed({Value((2.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))})}), ({ Value t39641 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t39641, double(i32((num(({ const Value t39640[] = {i_20661, Value(e_20687), Value((q2_20688 + 9.0))}; call(G.hash_29, undefined, t39640, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t39638, NM(203), SITE(25421), t39639, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t39642 = P14_20659; ({ const Value t39643[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t39642, NM(204), SITE(25422), t39643, uint32_t(5)); }); });
(void)({ const Value t39644 = P14_20659; ({ const Value t39645[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_20686 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t39644, NM(204), SITE(25423), t39645, uint32_t(5)); }); });
(void)({ const Value t39646 = P14_20659; ({ const Value t39647[] = {Value(22.2), Value((h4_20686 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t39646, NM(204), SITE(25424), t39647, uint32_t(5)); }); });
(void)({ const Value t39648 = P14_20659; ({ const Value t39649[] = {TX(1424), Value(23.0), Value((h4_20686 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t39648, NM(60), SITE(25425), t39649, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.82), 0)) {
{
(void)({ const Value t39650 = P14_20659; ({ const Value t39651[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t39650, NM(204), SITE(25426), t39651, uint32_t(5)); }); });
(void)({ const Value t39652 = P14_20659; ({ const Value t39653[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t39654 = K2_20664; ({ const Value t39655[] = {({ const Value t39656 = K2_20664; ({ const Value t39657[] = {get(L2_20657, NM(238), SITE(25427)), ({ const Value t39658 = L2_20657; ({ const Value t39659[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t39658, NM(229), SITE(25428), t39659, uint32_t(1)); }); }), Value(0.6)}; invoke(t39656, NM(189), SITE(25429), t39657, uint32_t(3)); }); })}; invoke(t39654, NM(188), SITE(25430), t39655, uint32_t(1)); }); })}; invoke(t39652, NM(203), SITE(25431), t39653, uint32_t(2)); }); });
(void)({ const Value t39660[] = {K2_20664, P14_20659, Value(function(w2373, "", 2, {L2_20657, d_20658, i_20661}, 2))}; call(G.alive_1366, undefined, t39660, uint32_t(3)); });
(void)({ const Value t39661[] = {P14_20659, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39661, uint32_t(5)); });
(void)({ const Value t39662[] = {P14_20659, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(3.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39662, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.92), 0)) {
{
(void)({ const Value t39663 = P14_20659; ({ const Value t39664[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t39663, NM(204), SITE(25432), t39664, uint32_t(5)); }); });
{ double f3_20700 = 0.0;
for (; (f3_20700 < 2.0); (f3_20700 = (f3_20700 + 1.0))) {
{ double e_20701 = 0.0;
for (; (e_20701 < 5.0); (e_20701 = (e_20701 + 1.0))) {
{
(void)({ const Value t39667 = P14_20659; ({ const Value t39668[] = {Value((0.8 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t39669 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t39669, double(i32(num(i_20661)) & i32(1.0))); })}; invoke(t39667, NM(204), SITE(25433), t39668, uint32_t(5)); }); });
(void)({ const Value t39670 = P14_20659; ({ const Value t39671[] = {Value((2.2 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t39673 = ({ double t39672 = (double(i32(num(i_20661)) & i32(127.0)) * 9.0); (t39672 + (f3_20700 * 5.0)); }); (t39673 + e_20701); }))}; invoke(t39670, NM(214), SITE(25434), t39671, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t39674 = P14_20659; ({ const Value t39675[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t39674, NM(204), SITE(25435), t39675, uint32_t(5)); }); });
(void)({ const Value t39676 = P14_20659; ({ const Value t39677[] = {({ const Value t39678 = global(NM(126), SITE(25436)); ({ const Value t39679[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w2375, "", 2, {}, 2))}; invoke(t39678, NM(127), SITE(25437), t39679, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t39676, NM(205), SITE(25438), t39677, uint32_t(3)); }); });
(void)({ const Value t39680 = P14_20659; ({ const Value t39681[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t39680, NM(204), SITE(25439), t39681, uint32_t(5)); }); });
(void)({ const Value t39682 = P14_20659; ({ const Value t39683[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t39682, NM(204), SITE(25440), t39683, uint32_t(5)); }); });
(void)({ const Value t39684 = P14_20659; ({ const Value t39685[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t39684, NM(204), SITE(25441), t39685, uint32_t(5)); }); });
(void)({ const Value t39686[] = {K2_20664, Q_20663, TX(1743), Value(21.4), Value(8.6), Value(1.0), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39686, uint32_t(8)); });
(void)({ const Value t39687[] = {K2_20664, Q_20663, (less(({ const Value t39688[] = {Value(5.0)}; call(r_20660, undefined, t39688, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1790)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1566, NM(1067), SITE(25442))}; call(G.neonText_1572, undefined, t39687, uint32_t(7)); });
}
} else {
{
(void)({ const Value t39689 = P14_20659; ({ const Value t39690[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t39689, NM(204), SITE(25443), t39690, uint32_t(5)); }); });
{ double e_20704 = 0.0;
for (; (e_20704 < 5.0); (e_20704 = (e_20704 + 1.0))) {
(void)({ const Value t39692 = P14_20659; ({ const Value t39693[] = {Value((2.0 + (e_20704 * 4.4))), Value(0.2), Value(1.3), TX(77), Value(e_20704)}; invoke(t39692, NM(221), SITE(25444), t39693, uint32_t(5)); }); });
} }
(void)({ const Value t39694[] = {P14_20659, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39694, uint32_t(5)); });
(void)({ const Value t39695[] = {P14_20659, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_20661, Value(2.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39695, uint32_t(5)); });
(void)({ const Value t39696[] = {P14_20659, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(7.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39696, uint32_t(5)); });
(void)({ const Value t39697 = P14_20659; ({ const Value t39698[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t39697, NM(204), SITE(25445), t39698, uint32_t(5)); }); });
(void)({ const Value t39699[] = {K2_20664, P14_20659, Value(function(w2376, "", 2, {i_20661}, 2))}; call(G.alive_1366, undefined, t39699, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 59152
Value w2386(const Call& c) { (void)c;     Value b_20744 = c[0]; 
return listed({listed({Value(0.0), b_20744}), listed({Value(21.0), b_20744})});
}
// piece2 59778
Value f2392(double a3_20790, double b_20791, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770, Value on13_20782, Value css11_20775, Value c2_20774, Value x02_20769, Value SP_20771, Value Y_20772, double st4_20783, Value tone3_20779, Value L2_20777, Value mixc12_20776, Value n3_20765) { Globals& G = *now_; 
double X02_20793 = (num(add(i0_20767, Value(a3_20790))) * num(dx_20770)); double X12_20794 = (num(add(i0_20767, Value(b_20791))) * num(dx_20770)); Value w0_20795 = ({ const Value t39867[] = {Value(X02_20793)}; call(on13_20782, undefined, t39867, uint32_t(1)); }); Value w1_20796 = ({ const Value t39868[] = {Value(X12_20794)}; call(on13_20782, undefined, t39868, uint32_t(1)); }); bool whole2_20797 = (less(w0_20795, Value(0.98), 1) && less(w1_20796, Value(0.98), 1));
double hi_20799 = 1000000000.0;
{ double i_20810 = a3_20790;
for (; (i_20810 <= b_20791); (i_20810 = (i_20810 + 1.0))) {
(void)(hi_20799 = ({ double t39870 = hi_20799; Jmin(t39870, num(element(Y_20772, i_20810))); }));
} }
(void)({ const Value t39871 = c2_20774; invoke(t39871, NM(54), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t39872 = c2_20774; invoke(t39872, NM(132), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_20774; ({ const Value t39874[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), element(Y_20772, a3_20790)}; invoke(t39873, NM(139), SITE(25562), t39874, uint32_t(2)); }); });
{ double i_20811 = (a3_20790 + 1.0);
for (; (i_20811 <= b_20791); (i_20811 = (i_20811 + 1.0))) {
(void)({ const Value t39876 = c2_20774; ({ const Value t39877[] = {add(x02_20769, Value((i_20811 * num(SP_20771)))), element(Y_20772, i_20811)}; invoke(t39876, NM(138), SITE(25563), t39877, uint32_t(2)); }); });
} }
(void)({ const Value t39878 = c2_20774; ({ const Value t39879[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25564)), Value(4.0))}; invoke(t39878, NM(138), SITE(25565), t39879, uint32_t(2)); }); });
(void)({ const Value t39880 = c2_20774; ({ const Value t39881[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25566)), Value(4.0))}; invoke(t39880, NM(138), SITE(25567), t39881, uint32_t(2)); }); });
(void)({ const Value t39882 = c2_20774; invoke(t39882, NM(137), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t39883 = c2_20774; invoke(t39883, NM(254), SITE(25569), nullptr, uint32_t(0)); });
{ double e_20812 = 0.0;
for (; ({ double t39885 = e_20812; less(Value(t39885), lengthOf(G.LAYERS2_1691, SITE(25570)), 0); }); (e_20812 = (e_20812 + 1.0))) {
{
const Value t39887 = listOf(({ Value t39886 = G.LAYERS2_1691; element(t39886, e_20812); })); Value h4_20813 = element(t39887, 0.0); Value q2_20814 = element(t39887, 1.0); Value h1_20815 = ({ const Value t39892 = ({ Value t39889; t39889 = ({ const Value t39891 = ({ Value t39890 = G.LAYERS2_1691; element(t39890, (e_20812 + 1.0)); }); if (t39891.none()) goto L39888; element(t39891, 0.0); }); L39888: t39889; }); !t39892.none() ? t39892 : Value(0.0); }); Value y02_20816 = ({ const Value t39893 = K_20764; ({ const Value t39894[] = {add(h4_20813, D9_20785), z_20766}; invoke(t39893, NM(261), SITE(25571), t39894, uint32_t(2)); }); }); Value y12_20817 = ({ const Value t39895 = K_20764; ({ const Value t39896[] = {add(h1_20815, D9_20785), z_20766}; invoke(t39895, NM(261), SITE(25572), t39896, uint32_t(2)); }); });
if (((less(y12_20817, Value((hi_20799 - 6.0)), 0) && ({ double t39897 = e_20812; (t39897 < (num(lengthOf(G.LAYERS2_1691, SITE(25573))) - 1.0)); })) || less(y02_20816, add(get(K_20764, NM(258), SITE(25574)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t39898 = c2_20774; invoke(t39898, NM(132), SITE(25575), nullptr, uint32_t(0)); });
{ double i_20818 = a3_20790;
for (; (i_20818 <= (b_20791 + st4_20783)); (void)(i_20818 = (i_20818 + st4_20783))) {
{
double p_20819 = Jmin(i_20818, b_20791);
(void)({ const Value t39900 = c2_20774; ({ const Value t39901[] = {add(x02_20769, Value((p_20819 * num(SP_20771)))), (truthy(e_20812) ? f2393(p_20819, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770) : Value((hi_20799 - 4.0)))}; invoke(t39900, NM(138), SITE(25576), t39901, uint32_t(2)); }); });
}
} }
(void)({ const Value t39902 = c2_20774; ({ const Value t39903[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25577)), Value(6.0))}; invoke(t39902, NM(138), SITE(25578), t39903, uint32_t(2)); }); });
(void)({ const Value t39904 = c2_20774; ({ const Value t39905[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25579)), Value(6.0))}; invoke(t39904, NM(138), SITE(25580), t39905, uint32_t(2)); }); });
(void)({ const Value t39906 = c2_20774; invoke(t39906, NM(137), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t39913 = f2394(({ const Value t39907[] = {z_20766, ({ const Value t39908 = K_20764; ({ const Value t39909[] = {({ const Value t39910 = L2_20777; ({ const Value t39911[] = {q2_20814}; invoke(t39910, NM(229), SITE(25582), t39911, uint32_t(1)); }); }), Value((truthy(element(({ Value t39912 = G.LAYERS2_1691; element(t39912, e_20812); }), 2.0)) ? 0.22 : 0.85))}; invoke(t39908, NM(245), SITE(25583), t39909, uint32_t(2)); }); })}; call(tone3_20779, undefined, t39907, uint32_t(2)); }), MISSING, whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39913, SITE(25584)); t39913; });
(void)({ const Value t39914[] = {Value(function(w2395, "", 0, {c2_20774}, 2))}; call(G.row_305, undefined, t39914, uint32_t(1)); });
if (truthy(({ const bool t39916 = ((num(y12_20817) - num(y02_20816)) > 7.0); !t39916 ? Value(t39916) : element(({ Value t39915 = G.LAYERS2_1691; element(t39915, e_20812); }), 2.0); }))) {
{
(void)({ const Value t39917 = c2_20774; invoke(t39917, NM(132), SITE(25585), nullptr, uint32_t(0)); });
for (Walk t39918(listed({Value(0.36), Value(0.7)})); t39918.next();) { Value v_20820 = t39918.now();
{
bool pen7_20821 = false;
{ double i_20822 = a3_20790;
for (; (i_20822 <= (b_20791 + st4_20783)); (void)(i_20822 = (i_20822 + st4_20783))) {
{
double p_20823 = Jmin(i_20822, b_20791);
if (less(({ const Value t39920[] = {sd_20780, Value(({ double t39921 = (1720.0 + e_20812); (t39921 + (num(v_20820) * 10.0)); })), Value(({ double t39922 = (num(add(i0_20767, Value(p_20823))) * num(dx_20770)); (t39922 / (num(z_20766) * 0.06)); }))}; call(G.noise_30, undefined, t39920, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_20821 = false);
continue;
}
}
Value x_20824 = add(x02_20769, Value((p_20823 * num(SP_20771)))); Value y_20825 = ({ const Value t39923[] = {f2393(p_20823, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770), y12_20817, v_20820}; call(G.mix_26, undefined, t39923, uint32_t(3)); });
if (pen7_20821) { (void)({ const Value t39924 = c2_20774; ({ const Value t39925[] = {x_20824, y_20825}; invoke(t39924, NM(138), SITE(25586), t39925, uint32_t(2)); }); });
 } else { (void)({ const Value t39926 = c2_20774; ({ const Value t39927[] = {x_20824, y_20825}; invoke(t39926, NM(139), SITE(25587), t39927, uint32_t(2)); }); });
 }
(void)(pen7_20821 = true);
}
} }
}
}
(void)({ const Value t39935 = ({ Value t39934 = ({ const Value t39928[] = {({ const Value t39929[] = {z_20766, ({ const Value t39930 = L2_20777; ({ const Value t39931[] = {q2_20814}; invoke(t39930, NM(229), SITE(25588), t39931, uint32_t(1)); }); })}; call(tone3_20779, undefined, t39929, uint32_t(2)); }), G.BLACK2_263, Value(0.34)}; call(mixc12_20776, undefined, t39928, uint32_t(3)); }); f2394(t39934, (0.34 * (1.0 - num(({ const Value t39932 = K_20764; ({ const Value t39933[] = {z_20766}; invoke(t39932, NM(256), SITE(25589), t39933, uint32_t(1)); }); })))), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); }); set(c2_20774, NM(131), t39935, SITE(25590)); t39935; });
(void)({ const double t39936 = 0.8; set(c2_20774, NM(135), Value(t39936), SITE(25591)); t39936; });
(void)({ const Value t39937 = c2_20774; invoke(t39937, NM(136), SITE(25592), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_20800 = ({ const Value t39939 = ({ const Value t39938[] = {K_20764}; call(G.sunSide_1594, undefined, t39938, uint32_t(1)); }); truthy(t39939) ? t39939 : Value(1.0); }); double day17_20801 = (0.25 + (0.75 * num(get(L2_20777, NM(223), SITE(25593))))); double hard_20802 = ({ double t39942 = (1.0 - (0.6 * num(({ const Value t39940 = K_20764; ({ const Value t39941[] = {z_20766}; invoke(t39940, NM(256), SITE(25594), t39941, uint32_t(1)); }); })))); (t39942 * (0.35 + (0.65 * num(get(L2_20777, NM(246), SITE(25595)))))); }); Value bound2_20803 = ({ const Value t39943 = G.LAYERS2_1691; ({ const Value t39944[] = {Value(function(w2396, "", 2, {}, 2))}; invoke(t39943, NM(41), SITE(25596), t39944, uint32_t(1)); }); });
(void)({ bound2_20803; undefined; });
for (Walk t39945(listed({listed({Value(((num(z_20766) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t39945.next();) { const Value t39946 = listOf(t39945.now()); Value w_20828 = element(t39946, 0.0); Value k_20829 = element(t39946, 1.0); Value al_20830 = element(t39946, 2.0); Value col_20831 = element(t39946, 3.0);
{
if (((num(w_20828) * m3_20781) < 3.0)) {
continue;
}

(void)({ const Value t39947 = c2_20774; invoke(t39947, NM(132), SITE(25597), nullptr, uint32_t(0)); });
double p0_20833 = (-1.0);

{ double i_20837 = a3_20790;
for (; (i_20837 <= (b_20791 + 1.0)); (i_20837 = (i_20837 + 1.0))) {
{
bool q2_20838 = ((i_20837 <= b_20791) && (f2398(i_20837, i0_20767, dx_20770, w_20828, sun_20800, k_20829, sd_20780, n3_20765) > 0.16));
if ((q2_20838 && (p0_20833 < 0.0))) {
(void)(p0_20833 = i_20837);
}
if ((q2_20838 || (p0_20833 < 0.0))) {
continue;
}
Value xa_20839 = add(x02_20769, Value((p0_20833 * num(SP_20771)))); Value xb_20840 = add(x02_20769, Value(((i_20837 - 1.0) * num(SP_20771)))); Value r_20841 = ({ const Value t39949[] = {sd_20780, Value(1738.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39949, uint32_t(3)); }); Value r22_20842 = ({ const Value t39950[] = {sd_20780, Value(1739.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39950, uint32_t(3)); }); double len_20843 = ({ double t39951 = (((num(z_20766) * 0.05) + 26.0) * m3_20781); (t39951 * (0.5 + ((1.3 * num(r_20841)) * num(r_20841)))); }); double W6_20844 = (num(xb_20840) - num(xa_20839)); double up6_20845 = (len_20843 * (less(w_20828, Value(((num(z_20766) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_20842))));
if ((W6_20844 > 1.0)) {
{
(void)({ const Value t39952 = c2_20774; ({ const Value t39953[] = {xa_20839, Value(((num(element(Y_20772, p0_20833)) - 1.0) + up6_20845))}; invoke(t39952, NM(139), SITE(25598), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_20774; ({ const Value t39955[] = {xb_20840, Value(((num(element(Y_20772, (i_20837 - 1.0))) - 1.0) + up6_20845))}; invoke(t39954, NM(138), SITE(25599), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_20774; ({ const Value t39957[] = {add(xb_20840, Value(((W6_20844 * 0.22) * num(sun_20800)))), add(add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)), Value((len_20843 * 0.42)))}; invoke(t39956, NM(138), SITE(25600), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_20774; ({ const Value t39959[] = {Value((num(xb_20840) - (W6_20844 * 0.1))), ({ Value t39960 = add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)); add(t39960, Value((len_20843 * (0.7 + (0.3 * num(r22_20842)))))); })}; invoke(t39958, NM(138), SITE(25601), t39959, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_20774; ({ const Value t39962[] = {Value(({ double t39963 = (num(add(xa_20839, xb_20840)) / 2.0); (t39963 + ((W6_20844 * 0.3) * (num(r22_20842) - 0.5))); })), add(add(element(Y_20772, p0_20833), Value(up6_20845)), Value((len_20843 * 1.12)))}; invoke(t39961, NM(138), SITE(25602), t39962, uint32_t(2)); }); });
(void)({ const Value t39964 = c2_20774; ({ const Value t39965[] = {add(xa_20839, Value((W6_20844 * 0.06))), ({ Value t39966 = add(element(Y_20772, p0_20833), Value(up6_20845)); add(t39966, Value((len_20843 * (0.6 + (0.3 * num(r_20841)))))); })}; invoke(t39964, NM(138), SITE(25603), t39965, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_20774; invoke(t39967, NM(137), SITE(25604), nullptr, uint32_t(0)); });
}
}
(void)(p0_20833 = (-1.0));
}
} }
(void)({ const Value t39969 = f2394(col_20831, ({ double t39968 = (num(al_20830) * day17_20801); (t39968 * (truthy(k_20829) ? (hard_20802 * num(get(L2_20777, NM(223), SITE(25605)))) : (0.4 + (0.6 * hard_20802)))); }), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39969, SITE(25606)); t39969; });
(void)({ const Value t39970 = c2_20774; invoke(t39970, NM(134), SITE(25607), nullptr, uint32_t(0)); });
}
}
if (less(z_20766, Value(5000.0), 0)) {
{
(void)({ const Value t39971 = c2_20774; invoke(t39971, NM(132), SITE(25608), nullptr, uint32_t(0)); });
double G14_20846 = ((num(z_20766) * 0.012) + 3.0);
{ double j_20847 = std::floor((X02_20793 / G14_20846));
for (; (j_20847 < (X12_20794 / G14_20846)); (j_20847 = (j_20847 + 1.0))) {
{
Value r_20848 = ({ const Value t39973[] = {sd_20780, add(Value(1741.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39973, uint32_t(3)); });
if (less(r_20848, Value(0.7), 1)) {
continue;
}
double X_20849 = (num(add(Value(j_20847), r_20848)) * G14_20846); double i_20850 = Jround(((X_20849 / num(dx_20770)) - num(i0_20767))); Value e_20851 = ({ Value t39975 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t39975, double(i32((num(({ const Value t39974[] = {sd_20780, add(Value(1742.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39974, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_20850 <= a3_20790) || (i_20850 >= b_20791))) {
continue;
}
double y02_20852 = ({ Value t39976 = element(Y_20772, i_20850); Jmax(num(t39976), num(f2393(i_20850, element(element(G.LAYERS2_1691, e_20851), 0.0), K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770))); }); Value y12_20853 = ({ const Value t39977 = K_20764; ({ const Value t39978[] = {add(element(({ Value t39979 = G.LAYERS2_1691; element(t39979, add(e_20851, Value(1.0))); }), 0.0), D9_20785), z_20766}; invoke(t39977, NM(261), SITE(25609), t39978, uint32_t(2)); }); });
if (((num(y12_20853) - y02_20852) < 5.0)) {
continue;
}
Value x_20854 = add(x02_20769, Value((i_20850 * num(SP_20771))));
(void)({ const Value t39980 = c2_20774; ({ const Value t39981[] = {x_20854, Value((y02_20852 + 1.0))}; invoke(t39980, NM(139), SITE(25610), t39981, uint32_t(2)); }); });
(void)({ const Value t39982 = c2_20774; ({ const Value t39983[] = {add(x_20854, Value(((num(r_20848) - 0.35) * 3.0))), ({ const Value t39984[] = {Value(y02_20852), y12_20853, Value((0.5 + (0.4 * num(r_20848))))}; call(G.mix_26, undefined, t39984, uint32_t(3)); })}; invoke(t39982, NM(138), SITE(25611), t39983, uint32_t(2)); }); });
}
} }
(void)({ const Value t39986 = f2394(({ const Value t39985[] = {get(L2_20777, NM(62), SITE(25612)), G.BLACK2_263, Value(0.3)}; call(mixc12_20776, undefined, t39985, uint32_t(3)); }), (0.3 * day17_20801), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(131), t39986, SITE(25613)); t39986; });
(void)({ const double t39987 = 0.8; set(c2_20774, NM(135), Value(t39987), SITE(25614)); t39987; });
(void)({ const Value t39988 = c2_20774; invoke(t39988, NM(136), SITE(25615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39989 = c2_20774; invoke(t39989, NM(61), SITE(25616), nullptr, uint32_t(0)); });
return undefined;
}
// side7 59835
double f2398(double i_20836, Value i0_20767, Value dx_20770, Value w_20828, Value sun_20800, Value k_20829, Value sd_20780, Value n3_20765) { 
return ({ double t40014 = (({ Value t40013 = f2397(({ double t40011 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40011 + (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828); (num(t40013) - num(f2397(({ double t40012 = (num(add(i0_20767, Value(i_20836))) * num(dx_20770)); (t40012 - (num(w_20828) * 0.2)); }), sd_20780, n3_20765, w_20828))); }) * num(sun_20800)); (t40014 * (truthy(k_20829) ? 1.0 : (-1.0))); });
}
// function 63728
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21062 = c.fn->held_()[0]; const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]); const Value L2_21043 = c.fn->held_()[3]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21050 = num(c.fn->held_()[5]); const Value sd_21042 = c.fn->held_()[6]; const Value zr_21039 = c.fn->held_()[7];  Value K2_21074 = c[0]; Value P14_21075 = c[1]; 
Value q2_21076 = ({ Value t40562 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t40562, double(i32((num(f2425(Value(5.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); double k_21077 = double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0));
(void)({ const Value t40563 = P14_21075; ({ const Value t40564[] = {((k_21077 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.9))}), listed({Value((W6_21064 * 0.3)), Value(H5_21066)}), listed({Value((W6_21064 * 0.7)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.9))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.8))}), listed({Value((W6_21064 * 0.5)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.86))}), listed({Value(W6_21064), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H5_21066)}), listed({Value(W6_21064), Value(H5_21066)}), listed({Value(W6_21064), Value((-9.0))})})))), q2_21076}; invoke(t40563, NM(203), SITE(25994), t40564, uint32_t(2)); }); });
if (less(get(L2_21043, NM(179), SITE(25995)), Value(0.02), 0)) {
return undefined;
}
Value l_21078 = get(get(K2_21074, NM(190), SITE(25996)), NM(179), SITE(25997));
if (less(f2425(Value(6.0), sd_21042, zr_21039, g_21061), Value(0.5), 0)) {
(void)f2429(K2_21074, P14_21075, listed({Value(255.0), Value(206.0), Value(140.0)}), H5_21066, W6_21064);
} else {
(void)({ const Value t40565[] = {K2_21074, P14_21075, Value(function(w2430, "", 2, {Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(H5_21066), Value(W6_21064)}, 2))}; call(G.alive_1366, undefined, t40565, uint32_t(3)); });
}
{ double e_21085 = 0.0;
for (; (e_21085 < 7.0); (e_21085 = (e_21085 + 1.0))) {
(void)({ const Value t40567 = P14_21075; ({ const Value t40568[] = {Value((W6_21064 * (0.1 + (0.8 * num(({ const Value t40569[] = {g_21061->v, Value(e_21085), Value(1.0)}; call(G.hash_29, undefined, t40569, uint32_t(3)); })))))), Value(((H5_21066 * 0.72) * num(({ const Value t40570[] = {g_21061->v, Value(e_21085), Value(2.0)}; call(G.hash_29, undefined, t40570, uint32_t(3)); })))), ({ const Value t40571[] = {Value(((2.4 * m3_21050) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t40571, uint32_t(3)); }), G.WARM3_262, Value(0.75), ({ const Value t40572[] = {g_21061->v, Value(e_21085), Value(3.0)}; call(G.hash_29, undefined, t40572, uint32_t(3)); })}; invoke(t40567, NM(217), SITE(25998), t40568, uint32_t(6)); }); });
} }
(void)({ const Value t40573[] = {K2_21074, P14_21075, Value(function(w2431, "", 2, {Value(H5_21066), Value(W6_21064), Value(reinterpret_cast<uint64_t>(g_21061), 0), l_21078}, 2))}; call(G.alive_1366, undefined, t40573, uint32_t(3)); });
(void)({ const Value t40574 = P14_21075; ({ const Value t40575[] = {Value((W6_21064 / 2.0)), Value(H5_21066), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t40574, NM(217), SITE(25999), t40575, uint32_t(5)); }); });
return undefined;
}
// file 64686
Value f2461(Value K_21283, Value q2_21284, Value T4_21285, Value kind3_21286, Value n3_21287, double gap3_21288, double v_21289, double far6_21290, Value o_21291) { Globals& G = *now_; if (missing(o_21291)) o_21291 = Value(object()); 
double u_21292 = Jmod(num(({ double t41003 = ((num(get(K_21283, NM(94), SITE(26254))) * v_21289) / far6_21290); add(Value(t41003), ({ const Value t41001 = T4_21285; ({ const Value t41002[] = {Value(33.0)}; invoke(t41001, NM(97), SITE(26255), t41002, uint32_t(1)); }); })); })), 2.0); double dir_21293 = ((u_21292 < 1.0) ? 1.0 : (-1.0)); double a2_21294 = ((((u_21292 < 1.0) ? u_21292 : (2.0 - u_21292)) * far6_21290) - (far6_21290 / 2.0));
{ double j_21295 = 0.0;
for (; less(Value(j_21295), n3_21287, 0); (j_21295 = (j_21295 + 1.0))) {
{
double X_21296 = ({ Value t41008 = add(get(q2_21284, NM(81), SITE(26256)), Value(a2_21294)); (num(t41008) - ({ double t41007 = ((dir_21293 * j_21295) * gap3_21288); (t41007 * (1.0 + (0.2 * (num(({ const Value t41005 = T4_21285; ({ const Value t41006[] = {Value((50.0 + j_21295))}; invoke(t41005, NM(97), SITE(26257), t41006, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_21297 = ({ Value t41011 = get(q2_21284, NM(74), SITE(26258)); add(t41011, Value((1.2 * (num(({ const Value t41009 = T4_21285; ({ const Value t41010[] = {Value((60.0 + j_21295))}; invoke(t41009, NM(97), SITE(26259), t41010, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t41012[] = {K_21283, Value(X_21296), z_21297}; call(G.sees_1839, undefined, t41012, uint32_t(3)); }))) {
(void)({ const Value t41013 = K_21283; ({ const Value t41014[] = {(truthy(({ const Value t41016 = global(NM(126), SITE(26261)); ({ const Value t41017[] = {kind3_21286}; invoke(t41016, NM(1505), SITE(26262), t41017, uint32_t(1)); }); })) ? element(kind3_21286, ({ double t41015 = j_21295; Jmin(t41015, (num(lengthOf(kind3_21286, SITE(26260))) - 1.0)); })) : kind3_21286), Value(X_21296), z_21297, ({ Obj* t41018 = object(5); t41018->put(NM(85), Value(dir_21293)); t41018->put(NM(79), Value(({ double t41019 = (num(get(K_21283, NM(94), SITE(26263))) * v_21289); (t41019 + (j_21295 * 1.7)); }))); t41018->put(NM(304), get(o_21291, NM(304), SITE(26264))); t41018->put(NM(720), Value(({ double t41020 = (num(get(K_21283, NM(94), SITE(26265))) * 2.0); (t41020 + j_21295); }))); copyInto(t41018, ({ const Value t41026 = ({ Value t41022; t41022 = ({ const Value t41023 = o_21291; const Value t41024 = get(t41023, NM(932), SITE(26266)); if (t41024.none()) goto L41021; ({ const Value t41025[] = {Value(j_21295)}; call(t41024, t41023, t41025, uint32_t(1)); }); }); L41021: t41022; }); truthy(t41026) ? t41026 : Value(object()); })); Value{t41018}; })}; invoke(t41013, NM(914), SITE(26267), t41014, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21284, NM(81), SITE(26268)), Value(a2_21294)), Value(dir_21293)});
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
// function 71692
Value w2689(const Call& c) { (void)c;     Value q2_23147 = c[0]; 
return ({ const Value t44967 = get(q2_23147, NM(1536), SITE(28635)); truthy(t44967) ? t44967 : Value(0.0); });
}
// coastline 75977
Value f2742(Value K_23612, Value n3_23613, Value z_23614, Value i0_23615, Value N8_23616, Value x02_23617, Value dx_23618, Value SP_23619, Value Y_23620) { Globals& G = *now_; 
const Value t45939 = K_23612; needObject(t45939); Value c2_23621 = get(t45939, NM(99), SITE(29136)); Value css11_23622 = get(t45939, NM(188), SITE(29137)); Value mixc12_23623 = get(t45939, NM(189), SITE(29138)); Value L2_23624 = get(t45939, NM(190), SITE(29139)); Value f3_23625 = get(t45939, NM(154), SITE(29140)); Value dz_23626 = get(t45939, NM(249), SITE(29141)); Value land_23627 = get(t45939, NM(62), SITE(29142)); Value world_23628 = get(t45939, NM(90), SITE(29143)); Value PY_23629 = get(t45939, NM(261), SITE(29144)); double m3_23630 = (num(f3_23625) / num(add(z_23614, dz_23626))); double G14_23631 = (less(z_23614, Value(5000.0), 1) ? 90.0 : 62.0); Value col_23632 = ({ const Value t45940 = K_23612; ({ const Value t45941[] = {z_23614, ({ const Value t45942 = L2_23624; ({ const Value t45943[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t45942, NM(229), SITE(29145), t45943, uint32_t(1)); }); })}; invoke(t45940, NM(248), SITE(29146), t45941, uint32_t(2)); }); }); Value side7_23633 = ({ const Value t45944[] = {col_23632, get(L2_23624, NM(62), SITE(29147)), Value(0.28)}; call(mixc12_23623, undefined, t45944, uint32_t(3)); }); Value one7_23634 = Value(array()); Value two6_23635 = Value(array()); Value lit6_23636 = listed({Value(array()), Value(array()), Value(array())}); double a2_23637 = std::floor(((num(i0_23615) * num(dx_23618)) / G14_23631)); double b_23638 = std::ceil(((num(add(i0_23615, N8_23616)) * num(dx_23618)) / G14_23631));
{ Box* i_23640 = box(Value(a2_23637));
for (bool t45945 = false;; t45945 = true) { if (t45945) { i_23640 = box(i_23640->v); (i_23640->v = Value((num(i_23640->v) + 1.0)));
 } if (!less(i_23640->v, Value(b_23638), 2)) break;
{
double X_23642 = (num(i_23640->v) * G14_23631);
if ((((less(f2743(0.0, world_23628, n3_23613, i_23640), Value(0.72), 1) || (less(({ const Value t45946[] = {K_23612, Value(X_23642), TX(185)}; call(G.share3_2178, undefined, t45946, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t45947[] = {K_23612, TX(97)}; call(G.either_2177, undefined, t45947, uint32_t(2)); })))) || less(({ const Value t45948[] = {K_23612, Value(X_23642), TX(1900)}; call(G.share3_2178, undefined, t45948, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t45949[] = {K_23612, Value(X_23642), TX(1902)}; call(G.share3_2178, undefined, t45949, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_23643 = ({ Value t45952 = get(element(get(land_23627, NM(573), SITE(29148)), n3_23613), NM(155), SITE(29149)); element(t45952, ({ const Value t45950 = land_23627; ({ const Value t45951[] = {n3_23613, f3_23625, Value(Jround((X_23642 / num(dx_23618))))}; invoke(t45950, NM(1345), SITE(29150), t45951, uint32_t(3)); }); })); });
if (less(h0_23643, Value(1.0), 0)) {
continue;
}
double much2_23644 = (0.3 + (0.9 * num(({ const Value t45953[] = {({ const Value t45954[] = {get(world_23628, NM(72), SITE(29151)), Value(1669.0), Value((X_23642 / 2600.0))}; call(G.noise_30, undefined, t45954, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t45953, uint32_t(3)); })))); double w_23645 = ((18.0 + (26.0 * num(f2743(1.0, world_23628, n3_23613, i_23640)))) * m3_23630); double h4_23646 = ((16.0 + ((95.0 * Jpow(num(f2743(2.0, world_23628, n3_23613, i_23640)), 1.6)) * much2_23644)) * m3_23630); Value x_23647 = ({ const Value t45955 = K_23612; ({ const Value t45956[] = {Value(X_23642), z_23614}; invoke(t45955, NM(260), SITE(29152), t45956, uint32_t(2)); }); }); Value y_23648 = ({ const Value t45957[] = {h0_23643, z_23614}; call(PY_23629, undefined, t45957, uint32_t(2)); });
if ((h4_23646 < 2.0)) {
continue;
}
(void)({ const Value t45958 = (less(f2743(3.0, world_23628, n3_23613, i_23640), Value(0.5), 0) ? one7_23634 : two6_23635); ({ const Value t45959[] = {listed({x_23647, y_23648, Value(w_23645), Value(h4_23646)})}; invoke(t45958, NM(5), SITE(29153), t45959, uint32_t(1)); }); });
if (less(get(L2_23624, NM(179), SITE(29154)), Value(0.02), 1)) {
{ double e_23650 = 0.0;
for (; (e_23650 < Jmin(9.0, ((h4_23646 * w_23645) / 26.0))); (e_23650 = (e_23650 + 1.0))) {
{
Value g_23651 = ({ const Value t45961[] = {i_23640->v, Value(e_23650), n3_23613}; call(G.hash_29, undefined, t45961, uint32_t(3)); }); Value on13_23652 = (less(g_23651, Value(0.55), 0) ? ({ const Value t45962 = L2_23624; ({ const Value t45963[] = {g_23651, ({ const Value t45964[] = {i_23640->v, Value(e_23650), Value(5.0)}; call(G.hash_29, undefined, t45964, uint32_t(3)); })}; invoke(t45962, NM(231), SITE(29155), t45963, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_23652, Value(0.06), 1)) {
(void)({ const Value t45965 = element(lit6_23636, Jmin(2.0, double(i32((num(on13_23652) * 3.0)) | i32(0.0)))); ({ const Value t45966[] = {({ Value t45968 = add(x_23647, Value(1.0)); add(t45968, Value(((w_23645 - 2.0) * num(({ const Value t45967[] = {i_23640->v, Value(e_23650), Value(7.0)}; call(G.hash_29, undefined, t45967, uint32_t(3)); }))))); }), Value(({ double t45970 = ((num(y_23648) - h4_23646) + 1.0); (t45970 + ((h4_23646 - 2.0) * num(({ const Value t45969[] = {i_23640->v, Value(e_23650), Value(8.0)}; call(G.hash_29, undefined, t45969, uint32_t(3)); })))); }))}; invoke(t45965, NM(5), SITE(29156), t45966, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_23639 = ({ Arr* t45971 = array(2); spread(t45971, one7_23634); spread(t45971, two6_23635); Value{t45971}; });
if (!truthy(lengthOf(all6_23639, SITE(29157)))) {
return undefined;
}
for (Walk t45972(listed({listed({one7_23634, col_23632}), listed({two6_23635, ({ const Value t45974[] = {col_23632, get(L2_23624, NM(238), SITE(29158)), Value(0.2)}; call(mixc12_23623, undefined, t45974, uint32_t(3)); })})})); t45972.next();) { const Value t45973 = listOf(t45972.now()); Value l_23653 = element(t45973, 0.0); Value q2_23654 = element(t45973, 1.0);
{
(void)({ const Value t45975 = c2_23621; invoke(t45975, NM(132), SITE(29159), nullptr, uint32_t(0)); });
for (Walk t45976(l_23653); t45976.next();) { const Value t45977 = listOf(t45976.now()); Value x_23655 = element(t45977, 0.0); Value y_23656 = element(t45977, 1.0); Value w_23657 = element(t45977, 2.0); Value h4_23658 = element(t45977, 3.0);
(void)({ const Value t45978 = c2_23621; ({ const Value t45979[] = {x_23655, Value((num(y_23656) - num(h4_23658))), w_23657, add(h4_23658, Value(1.0))}; invoke(t45978, NM(227), SITE(29160), t45979, uint32_t(4)); }); });
}
(void)({ const Value t45981 = ({ const Value t45980[] = {q2_23654}; call(css11_23622, undefined, t45980, uint32_t(1)); }); set(c2_23621, NM(49), t45981, SITE(29161)); t45981; });
(void)({ const Value t45982 = c2_23621; invoke(t45982, NM(134), SITE(29162), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45983 = c2_23621; invoke(t45983, NM(132), SITE(29163), nullptr, uint32_t(0)); });
for (Walk t45984(all6_23639); t45984.next();) { const Value t45985 = listOf(t45984.now()); Value x_23659 = element(t45985, 0.0); Value y_23660 = element(t45985, 1.0); Value w_23661 = element(t45985, 2.0); Value h4_23662 = element(t45985, 3.0);
(void)({ const Value t45986 = c2_23621; ({ const Value t45987[] = {add(x_23659, Value((num(w_23661) * 0.72))), Value((num(y_23660) - num(h4_23662))), Value((num(w_23661) * 0.28)), h4_23662}; invoke(t45986, NM(227), SITE(29164), t45987, uint32_t(4)); }); });
}
(void)({ const Value t45989 = ({ const Value t45988[] = {side7_23633, Value(0.8)}; call(css11_23622, undefined, t45988, uint32_t(2)); }); set(c2_23621, NM(49), t45989, SITE(29165)); t45989; });
(void)({ const Value t45990 = c2_23621; invoke(t45990, NM(134), SITE(29166), nullptr, uint32_t(0)); });
if (less(z_23614, Value(5000.0), 0)) {
{
(void)({ const Value t45991 = c2_23621; invoke(t45991, NM(132), SITE(29167), nullptr, uint32_t(0)); });
for (Walk t45992(all6_23639); t45992.next();) { const Value t45993 = listOf(t45992.now()); Value x_23663 = element(t45993, 0.0); Value y_23664 = element(t45993, 1.0); Value w_23665 = element(t45993, 2.0); Value h4_23666 = element(t45993, 3.0);
{
(void)({ const Value t45994 = c2_23621; ({ const Value t45995[] = {x_23663, y_23664}; invoke(t45994, NM(139), SITE(29168), t45995, uint32_t(2)); }); });
(void)({ const Value t45996 = c2_23621; ({ const Value t45997[] = {x_23663, Value((num(y_23664) - num(h4_23666)))}; invoke(t45996, NM(138), SITE(29169), t45997, uint32_t(2)); }); });
(void)({ const Value t45998 = c2_23621; ({ const Value t45999[] = {add(x_23663, w_23665), Value((num(y_23664) - num(h4_23666)))}; invoke(t45998, NM(138), SITE(29170), t45999, uint32_t(2)); }); });
(void)({ const Value t46000 = c2_23621; ({ const Value t46001[] = {add(x_23663, w_23665), y_23664}; invoke(t46000, NM(138), SITE(29171), t46001, uint32_t(2)); }); });
}
}
(void)({ const double t46002 = 0.7; set(c2_23621, NM(135), Value(t46002), SITE(29172)); t46002; });
(void)({ const Value t46007 = ({ const Value t46003[] = {({ const Value t46004[] = {get(K_23612, NM(195), SITE(29173)), get(L2_23624, NM(238), SITE(29174)), Value((0.3 + (0.7 * num(({ const Value t46005 = K_23612; ({ const Value t46006[] = {z_23614}; invoke(t46005, NM(256), SITE(29175), t46006, uint32_t(1)); }); })))))}; call(mixc12_23623, undefined, t46004, uint32_t(3)); }), Value(0.55)}; call(css11_23622, undefined, t46003, uint32_t(2)); }); set(c2_23621, NM(131), t46007, SITE(29176)); t46007; });
(void)({ const Value t46008 = c2_23621; invoke(t46008, NM(136), SITE(29177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46009 = lit6_23636; ({ const Value t46010[] = {Value(function(w2744, "", 2, {c2_23621, css11_23622, mixc12_23623}, 2))}; invoke(t46009, NM(12), SITE(29178), t46010, uint32_t(1)); }); });
return undefined;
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
// r 78277
Value f2800(double e_24172, Value world_24152, Value n3_24143, Box* i_24166) { Globals& G = *now_; 
return ({ const Value t47005[] = {get(world_24152, NM(72), SITE(29806)), Value(((1750.0 + e_24172) + (num(n3_24143) * 7.0))), i_24166->v}; call(G.hash_29, undefined, t47005, uint32_t(3)); });
}
// garage3 78471
Value f2817(double h4_24349, Value q2_24350, Value P14_24337, double w_24346, Value mat5_24339, Value K_24336, Value L2_24343) { Globals& G = *now_; 
(void)({ const Value t47448 = P14_24337; ({ const Value t47449[] = {Value(0.0), Value(0.0), Value(w_24346), Value(h4_24349), ({ const Value t47450[] = {q2_24350}; call(mat5_24339, undefined, t47450, uint32_t(1)); })}; invoke(t47448, NM(204), SITE(30017), t47449, uint32_t(5)); }); });
{ double y_24351 = 4.2;
for (; (y_24351 < (h4_24349 - 1.0)); (void)(y_24351 = (y_24351 + 2.9))) {
(void)({ const Value t47452 = P14_24337; ({ const Value t47453[] = {Value(0.5), Value(y_24351), Value((w_24346 - 1.0)), Value(1.3), ({ const Value t47454 = K_24336; ({ const Value t47455[] = {({ const Value t47456 = K_24336; ({ const Value t47457[] = {({ const Value t47458 = L2_24343; ({ const Value t47459[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t47458, NM(229), SITE(30018), t47459, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_24343, NM(179), SITE(30019)))))}; invoke(t47456, NM(189), SITE(30020), t47457, uint32_t(3)); }); })}; invoke(t47454, NM(188), SITE(30021), t47455, uint32_t(1)); }); }), Value(false)}; invoke(t47452, NM(204), SITE(30022), t47453, uint32_t(6)); }); });
} }
(void)({ const Value t47460 = P14_24337; ({ const Value t47461[] = {Value(1.0), Value(0.1), Value((w_24346 - 2.0)), Value(3.0), ({ const Value t47462[] = {K_24336, Value(0.3)}; call(G.glass_2225, undefined, t47462, uint32_t(2)); })}; invoke(t47460, NM(204), SITE(30023), t47461, uint32_t(5)); }); });
(void)({ const Value t47463 = P14_24337; ({ const Value t47464[] = {Value((w_24346 * 0.4)), Value(0.0), Value((w_24346 * 0.2)), Value(3.6), ({ const Value t47465[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_24339, undefined, t47465, uint32_t(1)); })}; invoke(t47463, NM(204), SITE(30024), t47464, uint32_t(5)); }); });
return undefined;
}
// band5 78686
Value f2833(double h0_24511, double h1_24512, Value q2_24513, Value st4_24514, Value c2_24505, Value go4_24504, Value PX_24487, double z_24495, double m3_24496, Value K_24485, Value PY_24488, Value world_24494) { 
(void)({ const Value t47820 = c2_24505; invoke(t47820, NM(132), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47821 = go4_24504; ({ const Value t47822[] = {Value(function(w2834, "", 2, {c2_24505, PX_24487, Value(z_24495), Value(h1_24512), Value(m3_24496), PY_24488, world_24494}, 2))}; invoke(t47821, NM(12), SITE(30157), t47822, uint32_t(1)); }); });
for (Walk t47823(({ const Value t47825 = ({ const Value t47824 = go4_24504; invoke(t47824, NM(187), SITE(30158), nullptr, uint32_t(0)); }); invoke(t47825, NM(177), SITE(30159), nullptr, uint32_t(0)); })); t47823.next();) { Value X_24517 = t47823.now();
(void)({ const Value t47826 = c2_24505; ({ const Value t47827[] = {({ const Value t47828[] = {X_24517, Value(z_24495)}; call(PX_24487, undefined, t47828, uint32_t(2)); }), Value((num(f2832(X_24517, PY_24488, world_24494, z_24495)) - (h0_24511 * m3_24496)))}; invoke(t47826, NM(138), SITE(30160), t47827, uint32_t(2)); }); });
}
(void)({ const Value t47829 = c2_24505; invoke(t47829, NM(137), SITE(30161), nullptr, uint32_t(0)); });
(void)({ const Value t47830 = q2_24513; set(c2_24505, NM(49), t47830, SITE(30162)); t47830; });
(void)({ const Value t47831 = c2_24505; invoke(t47831, NM(134), SITE(30163), nullptr, uint32_t(0)); });
if (truthy(st4_24514)) {
{
(void)({ const Value t47834 = ({ const Value t47832 = K_24485; ({ const Value t47833[] = {get(K_24485, NM(195), SITE(30164)), Value(0.7)}; invoke(t47832, NM(188), SITE(30165), t47833, uint32_t(2)); }); }); set(c2_24505, NM(131), t47834, SITE(30166)); t47834; });
(void)({ const Value t47835 = c2_24505; invoke(t47835, NM(136), SITE(30167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83867
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1984), Value(X_25383), Value(z_25385), Value(4.0), Value(1.0), Value(double(i32(sd_25386) & i32(7.0))), G.PLANTER_2439, seen2_25305, K_25295, Q_25296);
}
// function 84172
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const double z_25596 = num(c.fn->held_()[0]); const double d_25597 = num(c.fn->held_()[1]);  Value k_25604 = c[0]; Value q2_25605 = c[1]; 
return f2997(k_25604, ({ Obj* t50531 = object(2); copyInto(t50531, q2_25605); t50531->put(NM(72), Value(G.LUCKY_2446)); Value{t50531}; }), z_25596, d_25597, 0.0, 1000000000.0);
}
// one7 84881
double f3064(double e_26100, double n3_26101, Value Q_26088) { Globals& G = *now_; 
return double(i32((num(({ const Value t51698[] = {get(Q_26088, NM(72), SITE(32633)), Value(7801.0), Value(e_26100)}; call(G.hash_29, undefined, t51698, uint32_t(3)); })) * n3_26101)) | i32(0.0));
}
// high4 88996
Value f3251(double v_27515, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { Globals& G = *now_; 
double j_27516 = std::floor(v_27515);
return ({ const Value t54742[] = {f3252(j_27516, R3_27486, land_27480, n3_27467, K_27466, i0_27469), f3252((j_27516 + 1.0), R3_27486, land_27480, n3_27467, K_27466, i0_27469), Value((v_27515 - j_27516))}; call(G.mix_26, undefined, t54742, uint32_t(3)); });
}
// function 89549
Value w3292(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27883 = c[0]; Value e_27884 = c[1]; 
return listed({listed({({ Value t55563 = add(a2_27866, Value(0.3)); add(t55563, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(0.9)}), listed({({ Value t55564 = add(a2_27866, Value(0.3)); add(t55564, Value(((num(e_27884) * w_27867) * 0.1))); }), Value(2.25)})});
}
// function 89729
Value w3319(const Call& c) { (void)c;     Value v_28034 = c[0]; 
return Value((num(v_28034) * 0.86));
}
// function 90729
Value w3410(const Call& c) { (void)c;   const double a2_28651 = num(c.fn->held_()[0]); const double w_28652 = num(c.fn->held_()[1]);  Value __28669 = c[0]; Value e_28670 = c[1]; 
return listed({listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_28651 + 0.3) + ((num(e_28670) * (w_28652 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 91375
Value w3459(const Call& c) { (void)c;   const double h4_29096 = num(c.fn->held_()[0]); const Value w_29099 = c.fn->held_()[1]; const Value K_29093 = c.fn->held_()[2]; const Value s2_29097 = c.fn->held_()[3]; const double a2_29095 = num(c.fn->held_()[4]); const Value P14_29094 = c.fn->held_()[5]; const Value f3_29098 = c.fn->held_()[6];  const Value t58967 = listOf(c[0]); Value q2_29102 = element(t58967, 0.0); Value L__29103 = element(t58967, 1.0); Value e_29104 = c[1]; 
double y_29105 = ((h4_29096 - 0.9) - (num(e_29104) * 1.5)); double d_29106 = ((1.0 - num(w_29099)) * 0.9); Value up6_29109 = Value(array()); Value lo_29110 = Value(array());
{ double i_29113 = 0.0;
for (; (i_29113 <= 6.0); (i_29113 = (i_29113 + 1.0))) {
{
double u_29114 = (i_29113 / 6.0); double k_29115 = ((0.46 * (1.0 - (0.55 * u_29114))) * (0.8 + (0.2 * num(w_29099))));
(void)({ const Value t58969 = up6_29109; ({ const Value t58970[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) + k_29115))})}; invoke(t58969, NM(5), SITE(36571), t58970, uint32_t(1)); }); });
(void)({ const Value t58971 = lo_29110; ({ const Value t58972[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) - k_29115))})}; invoke(t58971, NM(5), SITE(36572), t58972, uint32_t(1)); }); });
}
} }
(void)({ const Value t58973 = P14_29094; ({ const Value t58974[] = {({ Arr* t58975 = array(5); spread(t58975, up6_29109); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.42))})); t58975->push(listed({Value(f3461(1.05, a2_29095, L__29103, w_29099)), Value((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)))})); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.42))})); spread(t58975, ({ const Value t58976 = lo_29110; invoke(t58976, NM(177), SITE(36573), nullptr, uint32_t(0)); })); Value{t58975}; }), ({ const Value t58977[] = {q2_29102}; call(f3_29098, undefined, t58977, uint32_t(1)); })}; invoke(t58973, NM(203), SITE(36574), t58974, uint32_t(2)); }); });
(void)({ const Value t58978 = P14_29094; ({ const Value t58979[] = {Value(f3461(0.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(0.12, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.08)), Value(0.15), ({ const Value t58980[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29098, undefined, t58980, uint32_t(1)); }), Value(false)}; invoke(t58978, NM(207), SITE(36575), t58979, uint32_t(5)); }); });
if (less(get(P14_29094, NM(191), SITE(36576)), Value(4.0), 1)) {
(void)({ const Value t58981 = P14_29094; ({ const Value t58982[] = {({ const Value t58983 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t58984[] = {Value(function(w3462, "", 1, {Value(y_29105), Value(a2_29095), L__29103, w_29099, K_29093, e_29104, s2_29097, Value(d_29106)}, 2))}; invoke(t58983, NM(41), SITE(36577), t58984, uint32_t(1)); }); }), ({ const Value t58985[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29098, undefined, t58985, uint32_t(1)); }), Value(0.8)}; invoke(t58981, NM(205), SITE(36578), t58982, uint32_t(3)); }); });
}
return undefined;
}
// one7 92581
Value f3479(double X2_29277, double s3_29278, bool still11_29269, Value u_29270, Value look7_29265, bool dress7_29256, Value t_29251, Value K_29250, double z_29273, Value d_29255, double dir_29268) { Globals& G = *now_; 
Value w_29279 = (still11_29269 ? ({ 0.0; undefined; }) : ({ Value t59365 = ({ const Value t59363[] = {u_29270}; call(G.step2_2787, undefined, t59363, uint32_t(1)); }); add(t59365, Value((num(({ const Value t59364[] = {Value(s3_29278), Value(79.0)}; call(G.hash_29, undefined, t59364, uint32_t(2)); })) * 3.0))); })); bool town2_29280 = ((equal(look7_29265, TX(2125)) || equal(look7_29265, TX(139))) || equal(look7_29265, TX(2065)));
if (((town2_29280 && dress7_29256) && ({ Value t59367 = ({ const Value t59366[] = {Value(s3_29278), Value(80.0)}; call(G.hash_29, undefined, t59366, uint32_t(2)); }); less(t59367, Value(((equal(look7_29265, TX(139)) && less(t_29251, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t59372 = ({ const Value t59368[] = {Value(s3_29278), Value(997.0)}; call(G.mod2_2693, undefined, t59368, uint32_t(2)); }); f3476(K_29250, Value(X2_29277), Value(z_29273), t59372, made(SHAPE(545), {Value((equal(look7_29265, TX(139)) || less(({ const Value t59369 = G.WHEN_2632; ({ const Value t59370[] = {d_29255}; invoke(t59369, NM(1623), SITE(36787), t59370, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_29268), w_29279, Value(0.94), Value((less(({ const Value t59371[] = {Value(s3_29278), Value(81.0)}; call(G.hash_29, undefined, t59371, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_29281 = (((equal(look7_29265, TX(301)) || equal(look7_29265, TX(2064))) || equal(look7_29265, TX(1768))) && less(({ const Value t59373[] = {Value(s3_29278), Value(82.0)}; call(G.hash_29, undefined, t59373, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t59374 = K_29250; ({ const Value t59375[] = {Value(X2_29277), Value(z_29273), ({ Obj* t59376 = object(7); copyInto(t59376, ({ const Value t59377 = K_29250; ({ const Value t59378[] = {({ const Value t59379[] = {Value(s3_29278), Value(9973.0)}; call(G.mod2_2693, undefined, t59379, uint32_t(2)); })}; invoke(t59377, NM(323), SITE(36788), t59378, uint32_t(1)); }); })); t59376->put(NM(85), Value(dir_29268)); t59376->put(NM(79), w_29279); t59376->put(NM(84), (still11_29269 ? (less(({ const Value t59380[] = {Value(s3_29278), Value(83.0)}; call(G.hash_29, undefined, t59380, uint32_t(2)); }), Value(0.6), 0) ? TX(46) : TX(48)) : ({ 0.0; undefined; }))); t59376->put(NM(107), Value((0.95 + (0.08 * num(({ const Value t59381[] = {Value(s3_29278), Value(84.0)}; call(G.hash_29, undefined, t59381, uint32_t(2)); })))))); t59376->put(NM(10), (less(({ const Value t59382[] = {Value(s3_29278), Value(85.0)}; call(G.hash_29, undefined, t59382, uint32_t(2)); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); copyInto(t59376, (suit2_29281 ? made(SHAPE(152), {((less(d_29255, Value(150.0), 1) && less(d_29255, Value(272.0), 0)) ? TX(2215) : TX(2216)), TX(2217), ({ 0.0; undefined; })}) : Value(object()))); Value{t59376}; })}; invoke(t59374, NM(96), SITE(36789), t59375, uint32_t(3)); }); });
return undefined;
}
// function 95507
Value w3523(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29577 = c[0]; 
return add(f3520(p2_29577), Value(0.4));
}
// function 97948
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value x_30037 = c.fn->held_()[0]; const double d_30038 = num(c.fn->held_()[1]);  Value q2_30039 = c[0]; 
return (less(({ const Value t60874[] = {Value((num(element(q2_30039, 0.0)) - num(x_30037)))}; call(G.abs10_2978, undefined, t60874, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_30039, 0.0), Value(d_30038)), element(q2_30039, 1.0)}) : q2_30039);
}
// ears 98074
Value f3593(Value p_30080) { 
(void)(p_30080 = ({ const Value t61013 = p_30080; invoke(t61013, NM(187), SITE(38023), nullptr, uint32_t(0)); }));
Value out7_30081 = Value(array());
double guard2_30082 = 200.0;
while (truthy(({ const bool t61015 = less(lengthOf(p_30080, SITE(38024)), Value(3.0), 1); !t61015 ? Value(t61015) : Value(({ const double t61014 = guard2_30082; guard2_30082 = (t61014 - 1.0); t61014; })); }))) {
{
bool hit2_30083 = false;
{ double i_30084 = 0.0;
for (; ({ double t61017 = i_30084; less(Value(t61017), lengthOf(p_30080, SITE(38025)), 0); }); (i_30084 = (i_30084 + 1.0))) {
{
Value a2_30085 = ({ Value t61020 = p_30080; element(t61020, ({ double t61019 = (num(({ double t61018 = i_30084; add(Value(t61018), lengthOf(p_30080, SITE(38026))); })) - 1.0); Jmod(t61019, num(lengthOf(p_30080, SITE(38027)))); })); }); Value b_30086 = ({ Value t61021 = p_30080; element(t61021, i_30084); }); Value c2_30087 = ({ Value t61023 = p_30080; element(t61023, ({ double t61022 = (i_30084 + 1.0); Jmod(t61022, num(lengthOf(p_30080, SITE(38028)))); })); }); double k_30088 = ({ double t61030 = ({ double t61026 = ({ Value t61024 = element(b_30086, 0.0); (num(t61024) - num(element(a2_30085, 0.0))); }); (t61026 * ({ Value t61025 = element(c2_30087, 1.0); (num(t61025) - num(element(b_30086, 1.0))); })); }); (t61030 - ({ double t61029 = ({ Value t61027 = element(b_30086, 1.0); (num(t61027) - num(element(a2_30085, 1.0))); }); (t61029 * ({ Value t61028 = element(c2_30087, 0.0); (num(t61028) - num(element(b_30086, 0.0))); })); })); });
if ((k_30088 < 1e-7)) {
{
if ((k_30088 > (-1e-7))) {
{
(void)({ const Value t61031 = p_30080; ({ const Value t61032[] = {Value(i_30084), Value(1.0)}; invoke(t61031, NM(284), SITE(38029), t61032, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t61033 = p_30080; ({ const Value t61034[] = {Value(function(w3594, "", 1, {a2_30085, b_30086, c2_30087}, 2))}; invoke(t61033, NM(8), SITE(38030), t61034, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t61035 = out7_30081; ({ const Value t61036[] = {listed({a2_30085, b_30086, c2_30087})}; invoke(t61035, NM(5), SITE(38031), t61036, uint32_t(1)); }); });
(void)({ const Value t61037 = p_30080; ({ const Value t61038[] = {Value(i_30084), Value(1.0)}; invoke(t61037, NM(284), SITE(38032), t61038, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
} }
if (!hit2_30083) {
break;
}
}
}
if (equal(lengthOf(p_30080, SITE(38033)), Value(3.0))) {
(void)({ const Value t61039 = out7_30081; ({ const Value t61040[] = {p_30080}; invoke(t61039, NM(5), SITE(38034), t61040, uint32_t(1)); }); });
}
return out7_30081;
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
// function 99950
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_31346 = c.fn->held_()[0];   
Value t_31359 = ({ const Value t63002 = gl_31346; ({ const Value t63003[] = {Value(256.0), Value(256.0)}; invoke(t63002, NM(1283), SITE(39401), t63003, uint32_t(2)); }); });
(void)({ const Value t63004 = gl_31346; ({ const Value t63005[] = {t_31359, call(G.canopy2_3099, undefined, nullptr, uint32_t(0))}; invoke(t63004, NM(134), SITE(39402), t63005, uint32_t(2)); }); });
return t_31359;
}
// weld 101786
Value w3827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31436 = c[0]; const Value t63080 = c[1]; needObject(t63080); Value own8_31437 = get(t63080, NM(1115), SITE(39441)); Value S37_31438 = get(t63080, NM(616), SITE(39442)); Value high4_31439 = get(t63080, NM(401), SITE(39443)); Value A3_31440 = get(t63080, NM(77), SITE(39444)); Value ends4_31441 = get(t63080, NM(478), SITE(39445)); Value len_31442 = get(t63080, NM(11), SITE(39446)); Value base9_31443 = get(t63080, NM(799), SITE(39447)); Value belt2_31444 = get(t63080, NM(625), SITE(39448)); Value body3_31445 = get(t63080, NM(31), SITE(39449)); Value trim_31446 = get(t63080, NM(1025), SITE(39450)); Value two6_31447 = get(t63080, NM(472), SITE(39451)); Value edge5_31448 = get(t63080, NM(160), SITE(39452)); Value first3_31449 = get(t63080, NM(431), SITE(39453)); Value last3_31450 = get(t63080, NM(1276), SITE(39454)); Value pipe6_31451 = get(t63080, NM(709), SITE(39455)); Value cuts_31452 = get(t63080, NM(1321), SITE(39456)); Value joints_31453 = get(t63080, NM(1692), SITE(39457)); 
Value im_31454 = ({ const Value t63081 = c2_31436; ({ const Value t63082[] = {Value(0.0), Value(0.0), S37_31438, high4_31439}; invoke(t63081, NM(1009), SITE(39458), t63082, uint32_t(4)); }); }); Value D9_31455 = get(im_31454, NM(594), SITE(39459)); Value body__31460 = f3831(body3_31445); Value trim__31461 = ({ const Value t63083 = trim_31446; !truthy(t63083) ? t63083 : f3831(trim_31446); });



for (Walk t63084(cuts_31452); t63084.next();) { const Value t63085 = listOf(t63084.now()); Value z0_31519 = element(t63085, 0.0); Value z1_31520 = element(t63085, 1.0); Value y02_31521 = element(t63085, 2.0); Value y12_31522 = element(t63085, 3.0);
{
Value a2_31524 = f3841(z0_31519, (-1.0), y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438); Value b_31525 = f3841(z1_31520, 1.0, y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
if ((!truthy(a2_31524) && !truthy(b_31525))) {
continue;
}
{ double Y_31535 = std::ceil(f3830(y12_31522, A3_31440));
for (; ({ double t63087 = Y_31535; (t63087 < f3830(y02_31521, A3_31440)); }); (Y_31535 = (Y_31535 + 1.0))) {
{
Value n3_31536 = ({ const Value t63088[] = {Value(Jround(((({ double t63090 = ({ Value t63089 = get(A3_31440, NM(33), SITE(39460)); (num(t63089) - Y_31535); }); (t63090 / num(get(A3_31440, NM(107), SITE(39461)))); }) - num(y02_31521)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_31522) - num(y02_31521)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t63088, uint32_t(3)); }); double X02_31537 = Jround(num(f3829(z0_31519, A3_31440))); double X12_31538 = Jround(num(f3829(z1_31520, A3_31440)));
{ double X_31539 = X02_31537;
for (; (X_31539 <= X12_31538); (X_31539 = (X_31539 + 1.0))) {
{
double i_31540 = (({ double t63092 = (Y_31535 * num(S37_31438)); (t63092 + X_31539); }) * 4.0); double u_31541 = ((X_31539 - X02_31537) / (X12_31538 - X02_31537));
if (less(element(D9_31455, (i_31540 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_31542 = 0.0;
for (; (e_31542 < 3.0); (e_31542 = (e_31542 + 1.0))) {
(void)({ double t63100 = (i_31540 + e_31542); ({ const Value t63099 = ({ const Value t63094[] = {element(({ Value t63096 = ({ const Value t63095 = a2_31524; truthy(t63095) ? t63095 : b_31525; }); element(t63096, e_31542); }), n3_31536), element(({ Value t63098 = ({ const Value t63097 = b_31525; truthy(t63097) ? t63097 : a2_31524; }); element(t63098, e_31542); }), n3_31536), Value(u_31541)}; call(G.mix_26, undefined, t63094, uint32_t(3)); }); put(D9_31455, Value(t63100), t63099); t63099; }); });
} }
(void)({ const double t63101 = 255.0; put(D9_31455, Value((i_31540 + 3.0)), Value(t63101)); t63101; });
}
} }
}
} }
}
}
{ Value y_31543 = base9_31443;
for (; ({ Value t63104 = y_31543; less(t63104, add(belt2_31444, Value((truthy(own8_31437) ? 60.0 : 0.0))), 0); }); (void)(y_31543 = ({ Value t63102 = y_31543; add(t63102, Value((1.0 / num(get(A3_31440, NM(107), SITE(39462)))))); }))) {
{
Value a2_31544 = ({ const Value t63105[] = {y_31543}; call(first3_31449, undefined, t63105, uint32_t(1)); }); Value b_31545 = ({ const Value t63106[] = {y_31543}; call(last3_31450, undefined, t63106, uint32_t(1)); });
if (equal(a2_31544, null)) {
continue;
}
Value z0_31546 = (({ Value t63108 = y_31543; less(t63108, element(pipe6_31451, 1.0), 0); }) ? Value(({ Value t63107 = add(a2_31544, Value(2.0)); Jmax(num(t63107), num(add(element(pipe6_31451, 0.0), Value(1.0)))); })) : add(a2_31544, Value(2.0)));
(void)({ Value t63110 = y_31543; f3834((-1.0), z0_31546, t63110, ({ Value t63109 = f3829(z0_31546, A3_31440); f3828(t63109, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
(void)({ double t63112 = (num(b_31545) - 2.0); Value t63113 = add(len_31442, Value(1.0)); Value t63114 = y_31543; f3834(t63112, t63113, t63114, ({ Value t63111 = f3829(Value((num(b_31545) - 2.0)), A3_31440); f3828(t63111, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
}
} }
Value one7_31467 = listed({Value(0.0)});
for (Walk t63115(ends4_31441); t63115.next();) { Value q2_31560 = t63115.now();
{
double N8_31561 = std::floor((num(get(edge5_31448, NM(401), SITE(39463))) - num(base9_31443))); Value l_31562 = Value(array());
{ double n3_31571 = 0.0;
for (; (n3_31571 < N8_31561); (n3_31571 = (n3_31571 + 1.0))) {
{
Value y_31572 = add(add(base9_31443, Value(n3_31571)), Value(0.5)); Value z_31573 = ({ const Value t63117 = q2_31560; ({ const Value t63118[] = {y_31572}; invoke(t63117, NM(459), SITE(39464), t63118, uint32_t(1)); }); }); Value x_31574 = ({ const Value t63119 = q2_31560; ({ const Value t63120[] = {y_31572}; invoke(t63119, NM(263), SITE(39465), t63120, uint32_t(1)); }); }); Value p_31575 = f3832(y_31572, trim__31461, two6_31447, body__31460); Value r_31576 = Value(array()); Value s2_31577 = Value(array());
{ double d2_31580 = 1.0;
for (; (d2_31580 < 6.0); (void)(d2_31580 = (d2_31580 + 0.5))) {
{
(void)({ const Value t63122 = r_31576; ({ const Value t63123[] = {Value(({ Value t63127 = ({ Value t63125 = element(get(q2_31560, NM(0), SITE(39466)), 0.0); add(t63125, Value(({ double t63124 = (num(x_31574) - d2_31580); (t63124 * num(get(q2_31560, NM(107), SITE(39467)))); }))); }); f3828(t63127, ({ Value t63126 = get(q2_31560, NM(33), SITE(39468)); (num(t63126) - (num(y_31572) * num(get(q2_31560, NM(107), SITE(39469))))); }), high4_31439, S37_31438); }))}; invoke(t63122, NM(5), SITE(39470), t63123, uint32_t(1)); }); });
(void)({ const Value t63128 = s2_31577; ({ const Value t63129[] = {Value(({ Value t63131 = f3829(add(z_31573, Value(({ Value t63130 = get(q2_31560, NM(85), SITE(39471)); (num(t63130) * d2_31580); }))), A3_31440); f3828(t63131, f3830(y_31572, A3_31440), high4_31439, S37_31438); }))}; invoke(t63128, NM(5), SITE(39472), t63129, uint32_t(1)); }); });
}
} }
Value a2_31578 = f3835(r_31576, p_31575, undefined, D9_31455); Value b_31579 = f3835(s2_31577, p_31575, undefined, D9_31455);
(void)({ const Value t63132 = l_31562; ({ const Value t63133[] = {(truthy(({ const Value t63136 = a2_31578; !truthy(t63136) ? t63136 : b_31579; })) ? ({ const Value t63134 = a2_31578; ({ const Value t63135[] = {Value(function(w3846, "", 2, {b_31579}, 2))}; invoke(t63134, NM(41), SITE(39473), t63135, uint32_t(1)); }); }) : null)}; invoke(t63132, NM(5), SITE(39474), t63133, uint32_t(1)); }); });
}
} }
Value d_31563 = f3836(l_31562, 4.0);
if (!truthy(d_31563)) {
continue;
}
double near11_31564 = 20.0; double far6_31565 = 30.0; Value W22_31566 = ({ const Value t63137[] = {Value(257.0)}; construct(global(NM(397), SITE(39475)), t63137, uint32_t(1)); });
{ double i_31584 = 0.0;
for (; (i_31584 < 257.0); (i_31584 = (i_31584 + 1.0))) {
(void)({ double t63141 = i_31584; ({ const double t63140 = (0.5 * num(({ const Value t63139[] = {Value((i_31584 / 256.0))}; call(G.soft8_3149, undefined, t63139, uint32_t(1)); }))); put(W22_31566, Value(t63141), Value(t63140)); t63140; }); });
} }
Value more7_31569 = ({ const Value t63142 = get(q2_31560, NM(0), SITE(39476)); ({ const Value t63143[] = {Value(function(w3849, "", 1, {q2_31560}, 2))}; invoke(t63142, NM(41), SITE(39477), t63143, uint32_t(1)); }); });
{ double Y_31587 = std::ceil(({ Value t63146 = get(q2_31560, NM(33), SITE(39478)); (num(t63146) - ({ Value t63145 = add(base9_31443, Value(N8_31561)); (num(t63145) * num(get(q2_31560, NM(107), SITE(39479)))); })); }));
for (; ({ double t63148 = Y_31587; (t63148 < ({ Value t63147 = get(q2_31560, NM(33), SITE(39480)); (num(t63147) - (num(base9_31443) * num(get(q2_31560, NM(107), SITE(39481))))); })); }); (Y_31587 = (Y_31587 + 1.0))) {
{
double y_31588 = ({ double t63150 = ({ Value t63149 = get(q2_31560, NM(33), SITE(39482)); (num(t63149) - Y_31587); }); (t63150 / num(get(q2_31560, NM(107), SITE(39483)))); }); Value n3_31589 = ({ const Value t63151[] = {Value(std::floor((y_31588 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63151, uint32_t(3)); });
if (!f3847(n3_31589, d_31563)) {
continue;
}
Value x_31590 = ({ const Value t63152 = q2_31560; ({ const Value t63153[] = {Value(y_31588)}; invoke(t63152, NM(263), SITE(39484), t63153, uint32_t(1)); }); }); Value p_31591 = f3832(Value(y_31588), trim__31461, two6_31447, body__31460); double a2_31592 = Jmax(0.0, ({ double t63154 = (num(x_31590) - near11_31564); (t63154 * num(get(q2_31560, NM(107), SITE(39485)))); })); double b_31593 = ({ Value t63155 = add(x_31590, Value(4.0)); (num(t63155) * num(get(q2_31560, NM(107), SITE(39486)))); });
for (Walk t63156(listed({Value(1.0), Value((-1.0))})); t63156.next();) { Value s2_31594 = t63156.now();
{ double v_31595 = std::floor(a2_31592);
for (; (v_31595 < b_31593); (v_31595 = (v_31595 + 1.0))) {
{
double X_31596 = Jround(num(({ Value t63158 = element(get(q2_31560, NM(0), SITE(39487)), 0.0); add(t63158, Value((num(s2_31594) * v_31595))); })));
if (({ double t63159 = std::fabs((X_31596 - num(element(get(q2_31560, NM(0), SITE(39488)), 0.0)))); (t63159 >= (num(get(q2_31560, NM(314), SITE(39489))) - 1.0)); })) {
break;
}
(void)({ double t63161 = (((Y_31587 * num(S37_31438)) + X_31596) * 4.0); Value t63162 = f3848(((num(x_31590) - ({ double t63160 = v_31595; (t63160 / num(get(q2_31560, NM(107), SITE(39490)))); })) / near11_31564), W22_31566); f3845(t63161, t63162, d_31563, n3_31589, p_31591, more7_31569, (less(Value(y_31588), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
}
} }
}
}
} }
Value neg_31570 = ({ const Value t63163 = d_31563; ({ const Value t63164[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t63163, NM(41), SITE(39491), t63164, uint32_t(1)); }); });
{ double Y_31599 = std::ceil(f3830(add(base9_31443, Value(N8_31561)), A3_31440));
for (; ({ double t63166 = Y_31599; (t63166 < f3830(base9_31443, A3_31440)); }); (Y_31599 = (Y_31599 + 1.0))) {
{
double y_31600 = ({ double t63168 = ({ Value t63167 = get(A3_31440, NM(33), SITE(39492)); (num(t63167) - Y_31599); }); (t63168 / num(get(A3_31440, NM(107), SITE(39493)))); }); Value n3_31601 = ({ const Value t63169[] = {Value(std::floor((y_31600 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63169, uint32_t(3)); });
if (!f3847(n3_31601, d_31563)) {
continue;
}
Value z_31602 = ({ const Value t63170 = q2_31560; ({ const Value t63171[] = {Value(y_31600)}; invoke(t63170, NM(459), SITE(39494), t63171, uint32_t(1)); }); }); Value p_31603 = f3832(Value(y_31600), trim__31461, two6_31447, body__31460); Value a2_31604 = f3829(Value((less(get(q2_31560, NM(85), SITE(39495)), Value(0.0), 1) ? (num(z_31602) - 4.0) : (num(z_31602) - far6_31565))), A3_31440); Value b_31605 = f3829((less(get(q2_31560, NM(85), SITE(39496)), Value(0.0), 1) ? add(z_31602, Value(far6_31565)) : add(z_31602, Value(4.0))), A3_31440);
{ double X_31606 = Jmax(0.0, std::floor(num(a2_31604)));
for (; (X_31606 < Jmin(num(S37_31438), num(b_31605))); (X_31606 = (X_31606 + 1.0))) {
(void)({ double t63177 = (({ double t63173 = (Y_31599 * num(S37_31438)); (t63173 + X_31606); }) * 4.0); Value t63178 = f3848((({ double t63176 = (({ double t63175 = ({ double t63174 = X_31606; (t63174 - num(get(A3_31440, NM(0), SITE(39497)))); }); (t63175 / num(get(A3_31440, NM(107), SITE(39498)))); }) - num(z_31602)); (t63176 * num(get(q2_31560, NM(85), SITE(39499)))); }) / far6_31565), W22_31566); f3845(t63177, t63178, neg_31570, n3_31601, p_31603, one7_31467, (less(Value(y_31600), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
} }
}
} }
}
}
{
double N8_31607 = std::floor(num(len_31442)); Value l_31608 = Value(array()); Value h4_31609 = Value(array());
{ double n3_31612 = 0.0;
for (; (n3_31612 < N8_31607); (n3_31612 = (n3_31612 + 1.0))) {
{
Value y_31613 = ({ const Value t63180[] = {Value((n3_31612 + 0.5))}; call(edge5_31448, undefined, t63180, uint32_t(1)); });
(void)({ const Value t63181 = h4_31609; ({ const Value t63182[] = {y_31613}; invoke(t63181, NM(5), SITE(39500), t63182, uint32_t(1)); }); });
if (equal(y_31613, null)) {
{
(void)({ const Value t63183 = l_31608; ({ const Value t63184[] = {null}; invoke(t63183, NM(5), SITE(39501), t63184, uint32_t(1)); }); });
continue;
}
}
Value s2_31614 = Value(array());
{ double d2_31616 = 0.5;
for (; (d2_31616 < 5.0); (void)(d2_31616 = (d2_31616 + 0.5))) {
(void)({ const Value t63186 = s2_31614; ({ const Value t63187[] = {Value(({ Value t63188 = f3829(Value((n3_31612 + 0.5)), A3_31440); f3828(t63188, f3830(Value((num(y_31613) - d2_31616)), A3_31440), high4_31439, S37_31438); }))}; invoke(t63186, NM(5), SITE(39502), t63187, uint32_t(1)); }); });
} }
Value m3_31615 = f3835(s2_31614, f3832(y_31613, trim__31461, two6_31447, body__31460), undefined, D9_31455);
(void)({ const Value t63189 = l_31608; ({ const Value t63190[] = {({ const Value t63193 = m3_31615; !truthy(t63193) ? t63193 : ({ const Value t63191 = m3_31615; ({ const Value t63192[] = {Value(function(w3852, "", 2, {y_31613, trim__31461, two6_31447, body__31460}, 2))}; invoke(t63191, NM(41), SITE(39503), t63192, uint32_t(1)); }); }); })}; invoke(t63189, NM(5), SITE(39504), t63190, uint32_t(1)); }); });
}
} }
Value d_31610 = f3836(l_31608, 5.0); Value on13_31611 = ({ const Value t63194[] = {({ const Value t63195 = h4_31609; ({ const Value t63196[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t63195, NM(41), SITE(39505), t63196, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3150, undefined, t63194, uint32_t(2)); });
if (truthy(d_31610)) {
{ double X_31620 = Jmax(0.0, std::ceil(num(f3829(Value(0.0), A3_31440))));
for (; ({ double t63198 = X_31620; (t63198 < Jmin(num(S37_31438), num(f3829(Value(N8_31607), A3_31440)))); }); (X_31620 = (X_31620 + 1.0))) {
{
Value n3_31621 = ({ const Value t63199[] = {Value(std::floor(({ double t63201 = ({ double t63200 = X_31620; (t63200 - num(get(A3_31440, NM(0), SITE(39506)))); }); (t63201 / num(get(A3_31440, NM(107), SITE(39507)))); }))), Value(0.0), Value((N8_31607 - 1.0))}; call(G.clamp_25, undefined, t63199, uint32_t(3)); }); Value y_31622 = element(h4_31609, n3_31621);
if (equal(y_31622, null)) {
continue;
}
Value p_31623 = f3832(y_31622, trim__31461, two6_31447, body__31460); Value w_31624 = ({ const Value t63202[] = {Value(((num(element(on13_31611, n3_31621)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t63202, uint32_t(1)); });
{ double Y_31625 = std::floor(f3830(add(y_31622, Value(4.0)), A3_31440));
for (; ({ double t63204 = Y_31625; (t63204 < f3830(Value((num(y_31622) - 11.0)), A3_31440)); }); (Y_31625 = (Y_31625 + 1.0))) {
(void)({ double t63209 = (({ double t63205 = (Y_31625 * num(S37_31438)); (t63205 + X_31620); }) * 4.0); f3845(t63209, Value((num(w_31624) * num(({ const Value t63206[] = {Value(((num(y_31622) - ({ double t63208 = ({ Value t63207 = get(A3_31440, NM(33), SITE(39508)); (num(t63207) - Y_31625); }); (t63208 / num(get(A3_31440, NM(107), SITE(39509)))); })) / 11.0))}; call(G.soft8_3149, undefined, t63206, uint32_t(1)); })))), d_31610, n3_31621, p_31623, undefined, MISSING, one7_31467, D9_31455); });
} }
}
} }
}
}
if (truthy(({ const Value t63210 = own8_31437; !truthy(t63210) ? t63210 : Value(less(element(f3832(add(belt2_31444, Value(9.0)), trim__31461, two6_31447, body__31460), 4.0), Value(90.0), 1)); }))) {
{
Value q2_31626 = element(ends4_31441, 0.0); Value more7_31627 = ({ const Value t63211 = get(q2_31626, NM(0), SITE(39510)); ({ const Value t63212[] = {Value(function(w3854, "", 1, {q2_31626}, 2))}; invoke(t63211, NM(41), SITE(39511), t63212, uint32_t(1)); }); }); double half5_31628 = ({ double t63216 = (num(get(q2_31626, NM(314), SITE(39512))) - 2.0); Jmin(t63216, ({ Value t63215 = ({ const Value t63213 = q2_31626; ({ const Value t63214[] = {belt2_31444}; invoke(t63213, NM(263), SITE(39513), t63214, uint32_t(1)); }); }); (num(t63215) * num(get(q2_31626, NM(107), SITE(39514)))); })); });
{ double Y_31630 = std::floor(({ Value t63219 = get(q2_31626, NM(33), SITE(39515)); (num(t63219) - ({ Value t63218 = add(get(edge5_31448, NM(401), SITE(39516)), Value(16.0)); (num(t63218) * num(get(q2_31626, NM(107), SITE(39517)))); })); }));
for (; ({ double t63222 = Y_31630; (t63222 < ({ Value t63221 = get(q2_31626, NM(33), SITE(39518)); (num(t63221) - ({ Value t63220 = add(belt2_31444, Value(1.0)); (num(t63220) * num(get(q2_31626, NM(107), SITE(39519)))); })); })); }); (Y_31630 = (Y_31630 + 1.0))) {
{
double y_31631 = ({ double t63224 = ({ Value t63223 = get(q2_31626, NM(33), SITE(39520)); (num(t63223) - Y_31630); }); (t63224 / num(get(q2_31626, NM(107), SITE(39521)))); }); Value p_31632 = f3832(Value(y_31631), trim__31461, two6_31447, body__31460); double w_31633 = (0.9 * num(({ const Value t63225[] = {Value((((y_31631 - num(belt2_31444)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t63225, uint32_t(1)); })));
{ double X_31634 = std::ceil((-half5_31628));
for (; (X_31634 < half5_31628); (X_31634 = (X_31634 + 1.0))) {
{
double i_31635 = (({ double t63228 = (Y_31630 * num(S37_31438)); (t63228 + Jround(num(({ Value t63227 = element(get(q2_31626, NM(0), SITE(39522)), 0.0); add(t63227, Value(X_31634)); })))); }) * 4.0); double k_31636 = (f3833(Value(i_31635), p_31632, Value(0.6), D9_31455) * w_31633);
if ((k_31636 > 0.01)) {
{ double e_31637 = 0.0;
for (; (e_31637 < 3.0); (e_31637 = (e_31637 + 1.0))) {
{
double d_31638 = (({ Value t63230 = element(p_31632, e_31637); (num(t63230) - num(element(D9_31455, (i_31635 + e_31637)))); }) * k_31636);
for (Walk t63231(more7_31627); t63231.next();) { Value o_31639 = t63231.now();
(void)({ const Value t63232 = D9_31455; const Value t63233 = ({ Value t63236 = add(Value(i_31635), o_31639); add(t63236, Value(e_31637)); }); const Value t63234 = element(t63232, t63233); const Value t63235 = add(t63234, Value(d_31638)); put(t63232, t63233, t63235); t63235; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_31640 = element(ends4_31441, 0.0); double half5_31641 = std::floor(num(add(({ const Value t63237 = q2_31640; ({ const Value t63238[] = {belt2_31444}; invoke(t63237, NM(263), SITE(39523), t63238, uint32_t(1)); }); }), Value(4.0)))); Value more7_31642 = ({ const Value t63239 = get(q2_31640, NM(0), SITE(39524)); ({ const Value t63240[] = {Value(function(w3855, "", 1, {q2_31640}, 2))}; invoke(t63239, NM(41), SITE(39525), t63240, uint32_t(1)); }); });
for (Walk t63241(joints_31453); t63241.next();) { const Value t63242 = listOf(t63241.now()); Value y_31644 = element(t63242, 0.0); Value s2_31645 = element(t63242, 1.0);
{
Value p_31646 = f3832(y_31644, trim__31461, two6_31447, body__31460); Value l_31647 = Value(array());
{ double x_31649 = 0.0;
for (; (x_31649 < half5_31641); (x_31649 = (x_31649 + 1.0))) {
{
Value g_31650 = Value(array());
{ double d2_31652 = 0.6;
for (; (d2_31652 < 4.0); (void)(d2_31652 = (d2_31652 + 0.7))) {
(void)({ const Value t63245 = g_31650; ({ const Value t63246[] = {Value(({ Value t63251 = ({ Value t63248 = element(get(q2_31640, NM(0), SITE(39526)), 0.0); add(t63248, Value(({ double t63247 = (x_31649 + 0.5); (t63247 * num(get(q2_31640, NM(107), SITE(39527)))); }))); }); f3828(t63251, ({ Value t63250 = get(q2_31640, NM(33), SITE(39528)); (num(t63250) - ({ double t63249 = (num(y_31644) - (num(s2_31645) * d2_31652)); (t63249 * num(get(q2_31640, NM(107), SITE(39529)))); })); }), high4_31439, S37_31438); }))}; invoke(t63245, NM(5), SITE(39530), t63246, uint32_t(1)); }); });
} }
Value m3_31651 = f3835(g_31650, p_31646, Value(0.6), D9_31455);
(void)({ const Value t63252 = l_31647; ({ const Value t63253[] = {({ const Value t63256 = m3_31651; !truthy(t63256) ? t63256 : ({ const Value t63254 = m3_31651; ({ const Value t63255[] = {Value(function(w3856, "", 2, {p_31646}, 2))}; invoke(t63254, NM(41), SITE(39531), t63255, uint32_t(1)); }); }); })}; invoke(t63252, NM(5), SITE(39532), t63253, uint32_t(1)); }); });
}
} }
Value d_31648 = ({ const bool t63259 = less(lengthOf(({ const Value t63257 = l_31647; ({ const Value t63258[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63257, NM(4), SITE(39533), t63258, uint32_t(1)); }); }), SITE(39534)), Value((half5_31641 * 0.15)), 1); !t63259 ? Value(t63259) : f3836(l_31647, 3.0); });
if (truthy(d_31648)) {
{ double Y_31656 = std::floor(({ Value t63262 = get(q2_31640, NM(33), SITE(39535)); (num(t63262) - ({ Value t63261 = add(y_31644, Value((less(s2_31645, Value(0.0), 1) ? 3.0 : 12.0))); (num(t63261) * num(get(q2_31640, NM(107), SITE(39536)))); })); }));
for (; ({ double t63265 = Y_31656; (t63265 < ({ Value t63264 = get(q2_31640, NM(33), SITE(39537)); (num(t63264) - ({ double t63263 = (num(y_31644) - (less(s2_31645, Value(0.0), 1) ? 12.0 : 3.0)); (t63263 * num(get(q2_31640, NM(107), SITE(39538)))); })); })); }); (Y_31656 = (Y_31656 + 1.0))) {
{
Value w_31657 = ({ const Value t63266[] = {Value((((num(y_31644) - ({ double t63268 = ({ Value t63267 = get(q2_31640, NM(33), SITE(39539)); (num(t63267) - Y_31656); }); (t63268 / num(get(q2_31640, NM(107), SITE(39540)))); })) * num(s2_31645)) / 12.0))}; call(G.soft8_3149, undefined, t63266, uint32_t(1)); });
{ double X_31658 = std::ceil(((-half5_31641) * num(get(q2_31640, NM(107), SITE(39541)))));
for (; ({ double t63270 = X_31658; (t63270 < (half5_31641 * num(get(q2_31640, NM(107), SITE(39542))))); }); (X_31658 = (X_31658 + 1.0))) {
(void)({ double t63274 = (({ double t63272 = (Y_31656 * num(S37_31438)); (t63272 + Jround(num(({ Value t63271 = element(get(q2_31640, NM(0), SITE(39543)), 0.0); add(t63271, Value(X_31658)); })))); }) * 4.0); f3845(t63274, w_31657, d_31648, Value(Jmin((half5_31641 - 1.0), std::floor(({ double t63273 = std::fabs(X_31658); (t63273 / num(get(q2_31640, NM(107), SITE(39544)))); })))), p_31646, more7_31642, 0.6, one7_31467, D9_31455); });
} }
}
} }
}
}
}
}
(void)({ const Value t63275 = c2_31436; ({ const Value t63276[] = {im_31454, Value(0.0), Value(0.0)}; invoke(t63275, NM(595), SITE(39545), t63276, uint32_t(3)); }); });
return undefined;
}
// P14 101790
Value f3832(Value y_31475, Value trim__31461, Value two6_31447, Value body__31460) { 
return (truthy(({ const Value t63288 = trim__31461; !truthy(t63288) ? t63288 : Value(less(y_31475, two6_31447, 1)); })) ? trim__31461 : body__31460);
}
// function 101918
Value w3853(const Call& c) { (void)c;     Value v_31619 = c[0]; 
return Value((equal(v_31619, null) ? 0.0 : 1.0));
}
// out_ 102613
Value w3994(const Call& c) { (void)c;     Value a2_32388 = c[0]; Value b_32389 = c[1]; Value d_32390 = c[2]; Value n4_32391 = c[3]; 
Value e_32392 = ({ const Value t64535 = b_32389; ({ const Value t64536[] = {Value(function(w3995, "", 2, {a2_32388}, 2))}; invoke(t64535, NM(41), SITE(40202), t64536, uint32_t(1)); }); }); Value f3_32393 = ({ const Value t64537 = d_32390; ({ const Value t64538[] = {Value(function(w3996, "", 2, {a2_32388}, 2))}; invoke(t64537, NM(41), SITE(40203), t64538, uint32_t(1)); }); });
return Value((({ double t64552 = ({ double t64547 = ({ double t64542 = ({ double t64541 = ({ Value t64539 = element(e_32392, 1.0); (num(t64539) * num(element(f3_32393, 2.0))); }); (t64541 - ({ Value t64540 = element(e_32392, 2.0); (num(t64540) * num(element(f3_32393, 1.0))); })); }); (t64542 * num(element(n4_32391, 0.0))); }); (t64547 + ({ double t64546 = ({ double t64545 = ({ Value t64543 = element(e_32392, 2.0); (num(t64543) * num(element(f3_32393, 0.0))); }); (t64545 - ({ Value t64544 = element(e_32392, 0.0); (num(t64544) * num(element(f3_32393, 2.0))); })); }); (t64546 * num(element(n4_32391, 1.0))); })); }); (t64552 + ({ double t64551 = ({ double t64550 = ({ Value t64548 = element(e_32392, 0.0); (num(t64548) * num(element(f3_32393, 1.0))); }); (t64550 - ({ Value t64549 = element(e_32392, 1.0); (num(t64549) * num(element(f3_32393, 0.0))); })); }); (t64551 * num(element(n4_32391, 2.0))); })); }) >= 0.0));
}
// function 102851
Value w4040(const Call& c) { (void)c;     Value p_32595 = c[0]; 
return element(p_32595, 0.0);
}
// function 139942
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34356 = c.fn->held_()[0];  const Value t69093 = listOf(c[0]); Value id_34359 = element(t69093, 0.0); Value p_34360 = element(t69093, 1.0); 
return made(SHAPE(676), {id_34359, (equal(id_34359, TX(2701)) ? TX(2811) : ({ const Value t69094[] = {s2_34356, id_34359}; call(G.nameOf_4231, undefined, t69094, uint32_t(2)); })), Value(equal(id_34359, TX(2701))), ({ const Value t69095[] = {p_34360}; call(G.total_4234, undefined, t69095, uint32_t(1)); })});
}
// function 141932
Value w4521(const Call& c) { (void)c;   const Value car3_34813 = c.fn->held_()[0];  Value x_34825 = c[0]; 
return Value(!equal(x_34825, car3_34813));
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
// function 144170
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const double X_35484 = num(c.fn->held_()[0]); const double fl_35488 = num(c.fn->held_()[1]); const Value t_35490 = c.fn->held_()[2]; const Value y_35494 = c.fn->held_()[3]; const Value f3_35491 = c.fn->held_()[4]; const Value HITS_35489 = c.fn->held_()[5];  Value p_35495 = c[0]; 
Value old2_35496 = ({ const Value t72726[] = {Value((X_35484 + 0.1)), Value(fl_35488), ({ const Value t72727[] = {t_35490, Value(1.15), Value(1.75)}; call(G.S16_4411, undefined, t72727, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72726, uint32_t(3)); });
if (less(t_35490, Value(1.15), 0)) {
(void)({ const Value t72728 = p_35495; ({ const Value t72729[] = {old2_35496, y_35494, Value(function(w4721, "", 1, {}, 2)), Value((less(t_35490, Value(0.75), 1) ? ((-0.08) * num(f3_35491)) : ({ double t72734 = (0.03 * std::sin(((num(t_35490) - 0.16) * 60.0))); (t72734 * num(({ const Value t72730 = global(NM(39), SITE(46439)); ({ Arr* t72731 = array(1); spread(t72731, ({ const Value t72732 = HITS_35489; ({ const Value t72733[] = {Value(function(w4722, "", 1, {t_35490}, 2))}; invoke(t72732, NM(41), SITE(46440), t72733, uint32_t(1)); }); })); const Value t72731r = invoke(t72730, NM(252), SITE(46441), t72731->a, uint32_t(t72731->n)); keep(t72731); t72731r; }); }))); })))}; invoke(t72728, NM(404), SITE(46442), t72729, uint32_t(4)); }); });
} else {
(void)({ const Value t72735 = p_35495; ({ const Value t72736[] = {old2_35496, Value(0.02), Value(function(w4723, "", 1, {}, 2)), Value((-0.08))}; invoke(t72735, NM(404), SITE(46443), t72736, uint32_t(4)); }); });
}
if (less(t_35490, Value(1.7), 1)) {
(void)({ const Value t72737 = p_35495; ({ const Value t72738[] = {Value((X_35484 + 0.1)), y_35494, Value(function(w4724, "", 1, {}, 2))}; invoke(t72737, NM(404), SITE(46444), t72738, uint32_t(3)); }); });
}
return undefined;
}
// function 144173
Value w4723(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35499 = c[0]; 
return ({ const Value t72740[] = {p2_35499}; call(G.silencer_3732, undefined, t72740, uint32_t(1)); });
}
// function 145588
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35953 = c[0]; 
(void)({ const Value t74010 = p2_35953; ({ const Value t74011[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t74010, NM(281), SITE(47085), t74011, uint32_t(3)); }); });
(void)({ const Value t74012 = p2_35953; ({ const Value t74013[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t74014[] = {TX(3876)}; call(dim6_35845, undefined, t74014, uint32_t(1)); }), G.INK12_4493, Value(0.03)}; invoke(t74012, NM(97), SITE(47086), t74013, uint32_t(7)); }); });
(void)({ const Value t74015 = p2_35953; ({ const Value t74016[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t74017[] = {TX(3877)}; call(dim6_35845, undefined, t74017, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t74015, NM(97), SITE(47087), t74016, uint32_t(7)); }); });
(void)({ const Value t74018 = p2_35953; ({ const Value t74019[] = {TX(3878), Value(0.26), Value(0.1), Value(0.07), ({ const Value t74020[] = {TX(3877)}; call(dim6_35845, undefined, t74020, uint32_t(1)); })}; invoke(t74018, NM(93), SITE(47088), t74019, uint32_t(5)); }); });
return undefined;
}
// function 146263
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36071 = c[0]; 
return ({ const Value t74452[] = {p2_36071, made(SHAPE(268), {Value((truthy(get(get(H5_36004, NM(57), SITE(47335)), NM(2083), SITE(47336))) ? 2.0 : (truthy(get(get(H5_36004, NM(57), SITE(47333)), NM(2088), SITE(47334))) ? 1.0 : 0.0)))})}; call(G.overall_4541, undefined, t74452, uint32_t(2)); });
}
// function 147722
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]);  Value p_36541 = c[0]; 
return ({ const Value t75514[] = {p_36541, add(get(P14_36523, NM(310), SITE(47972)), Value(0.72)), Value(6.0), Value((push_36535 * 0.25))}; call(G.tyres_4575, undefined, t75514, uint32_t(4)); });
}
// push 147774
Value f5071(Value t_36593, double hit2_36587) { Globals& G = *now_; 
return (less(t_36593, Value(hit2_36587), 0) ? Value(0.0) : ({ const Value t75605[] = {Value(((f5070(t_36593, hit2_36587) * 1.6) + 0.05))}; call(G.clamp37_4560, undefined, t75605, uint32_t(1)); }));
}
// view 147830
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]); const Value X_36652 = c.fn->held_()[1];  Value t_36654 = c[0]; 
return (truthy(({ const bool t75693 = v_36651; !t75693 ? Value(t75693) : ({ const Value t75692[] = {t_36654, Value(4.2), Value(7.6)}; call(G.on6_4565, undefined, t75692, uint32_t(3)); }); })) ? listed({add(X_36652, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_36652, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 148189
Value w5154(const Call& c) { (void)c;   const Value w_36915 = c.fn->held_()[0]; const Value G14_36913 = c.fn->held_()[1]; const Value n3_36914 = c.fn->held_()[2]; const Value c2_36912 = c.fn->held_()[3];  Value p2_36934 = c[0]; 
(void)({ const Value t76267 = p2_36934; ({ const Value t76268[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t76267, NM(281), SITE(48450), t76268, uint32_t(3)); }); });
(void)({ const Value t76269 = p2_36934; ({ const Value t76270[] = {Value(0.0), get(w_36915, NM(97), SITE(48451)), Value(function(w5155, "", 1, {G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76269, NM(404), SITE(48452), t76270, uint32_t(3)); }); });
return undefined;
}
// at 148275
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37006 = num(c.fn->held_()[0]); const Value clear_37007 = c.fn->held_()[1]; const Value c2_37004 = c.fn->held_()[2]; const Value G14_37005 = c.fn->held_()[3]; const Value d_37008 = c.fn->held_()[4]; const Value i_37009 = c.fn->held_()[5];  Value t_37010 = c[0]; 
Value y_37011 = ({ const Value t76386[] = {Value(y02_37006), clear_37007, ({ const Value t76387[] = {t_37010, Value(0.25), Value(2.5)}; call(G.S21_4622, undefined, t76387, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76386, uint32_t(3)); }); double dx_37012 = (1.05 * num(({ const Value t76388[] = {t_37010, Value(2.9), Value(4.3)}; call(G.S21_4622, undefined, t76388, uint32_t(3)); }))); Value h4_37013 = f5172(c2_37004, G14_37005, y_37011, dx_37012, (less(t_37010, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_37010) * 9.0)))) : 0.0)); double swing3_37014 = (less(t_37010, Value(2.9), 1) ? ({ double t76389 = (0.05 * std::sin(((num(t_37010) - 2.9) * 5.0))); (t76389 * std::exp(((-(num(t_37010) - 2.9)) * 0.7))); }) : 0.0); Value m3_37015 = ({ Value t76393 = get(c2_37004, NM(877), SITE(48517)); Value t76394 = listed({listed({Value(0.0), ({ Value t76392 = get(h4_37013, NM(76), SITE(48518)); add(t76392, Value((num(d_37008) * num(({ const Value t76390[] = {Value(0.72), Value(0.62), ({ const Value t76391[] = {t_37010, Value(2.5), Value(2.9)}; call(G.S21_4622, undefined, t76391, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76390, uint32_t(3)); }))))); }), (less(t_37010, Value(2.6), 0) ? TX(190) : TX(908))})}); f4697(t_37010, t76393, t76394, made(SHAPE(171), {Value((-num(d_37008)))})); });
if (less(t_37010, Value(2.6), 0)) {
(void)({ Value t76396 = ({ Value t76395 = get(h4_37013, NM(76), SITE(48519)); add(t76395, Value((num(d_37008) * 0.42))); }); f4698(m3_37015, t76396, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37010) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t76397 = ((less(t_37010, Value(2.9), 1) && less(t_37010, Value(4.3), 0)) ? Value(((-num(t_37010)) * 6.0)) : ({ 0.0; undefined; })); set(m3_37015, NM(79), t76397, SITE(48520)); t76397; });
if (less(t_37010, Value(4.4), 1)) {
{
(void)({ const Value t76398 = TX(743); set(m3_37015, NM(84), t76398, SITE(48521)); t76398; });
}
}
}
}
return made(SHAPE(886), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({TX(778)}), listed({m3_37015}), listed({Value(function(w5178, "", 1, {h4_37013, i_37009, Value(swing3_37014), c2_37004}, 2))}), Value(less(y_37011, Value((num(clear_37007) - 0.02)), 0))});
}
// blower 148307
Value f5186(Value c2_37042) { Globals& G = *now_; 
const Value t76432 = c2_37042; needObject(t76432); Value G14_37043 = get(t76432, NM(398), SITE(48544)); Value d_37044 = ({ const Value t76433[] = {G14_37043}; call(G.side6_4629, undefined, t76433, uint32_t(1)); }); Value mx_37045 = ({ Value t76435 = ({ const Value t76434[] = {G14_37043}; call(G.lean4_4630, undefined, t76434, uint32_t(1)); }); add(t76435, Value((num(d_37044) * 0.1))); }); double gx_37046 = (num(mx_37045) - (num(d_37044) * 0.5));
return made(SHAPE(758), {TX(2546), listed({Value((num(mx_37045) - (num(d_37044) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_37042, NM(877), SITE(48545)), TX(2546)})}), ({ Arr* t76436 = array(4); t76436->push(listed({Value(0.08), TX(4226)})); t76436->push(listed({Value(0.38), TX(3642)})); spread(t76436, ({ const Value t76437[] = {({ const Value t76438[] = {Value(3.25), Value(4.0)}; call(G.backs2_4400, undefined, t76438, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76437, uint32_t(2)); })); t76436->push(listed({Value(4.43), TX(4220)})); Value{t76436}; }), Value(function(w5187, "at", 1, {G14_37043, c2_37042, mx_37045, d_37044, Value(gx_37046)}, 0))});
}
Value w5186(const Call& c) { (void)c;  return Value(f5186(c[0])); }
// setRule 157138
Value f5402(Value k_37907, Value v_37908) { Globals& G = *now_; 
if (truthy(({ const Value t78266 = get(G.S36_4966, NM(2158), SITE(50120)); !truthy(t78266) ? t78266 : Value(!truthy(({ const Value t78264 = G.OURS3_5080; ({ const Value t78265[] = {k_37907}; invoke(t78264, NM(241), SITE(50121), t78265, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_37907, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(50122)), TX(15)))) {
{
if ((!truthy(v_37908) || equal(v_37908, call(G.boxNow_5009, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t78267 = v_37908; set(G.S36_4966, NM(2229), t78267, SITE(50123)); t78267; });
(void)({ const Value t78268 = G.store4_3934; ({ const Value t78269[] = {TX(4434), v_37908}; invoke(t78268, NM(150), SITE(50124), t78269, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(2158), SITE(50125)))) {
{
(void)f5373();
(void)f5411();
}
} else {
(void)f5400(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_4966, NM(2184), SITE(50126)), k_37907), v_37908)) {
return undefined;
}
(void)({ const Value t78270 = v_37908; put(get(G.S36_4966, NM(2184), SITE(50127)), k_37907, t78270); t78270; });
if (truthy(({ const Value t78273 = ({ const Value t78271 = G.TASTE_3518; ({ const Value t78272[] = {k_37907}; invoke(t78271, NM(241), SITE(50128), t78272, uint32_t(1)); }); }); !truthy(t78273) ? t78273 : Value(!equal(k_37907, TX(494))); }))) {
{
(void)({ const Value t78274 = G.store4_3934; ({ const Value t78275[] = {TX(4432), (truthy(get(G.S36_4966, NM(2158), SITE(50134))) ? ({ Value t78278 = get(G.runs3_5135, NM(1344), SITE(50131)); ({ const Value t78277 = ({ Obj* t78276 = object(2); copyInto(t78276, get(get(G.runs3_5135, NM(1344), SITE(50129)), NM(2184), SITE(50130))); { const Name k_ = nameOf(k_37907); t78276->put(k_, v_37908); } Value{t78276}; }); set(t78278, NM(2184), t78277, SITE(50132)); t78277; }); }) : get(G.S36_4966, NM(2184), SITE(50133)))}; invoke(t78274, NM(150), SITE(50135), t78275, uint32_t(2)); }); });
if ((!truthy(v_37908) && equal(k_37907, TX(4435)))) {
(void)({ const Value t78279[] = {Value(false)}; call(G.hand4_5021, undefined, t78279, uint32_t(1)); });
}
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)f5400(undefined);
return undefined;
}
Value w5402(const Call& c) { (void)c;  return Value(f5402(c[0], c[1])); }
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
// free3 158136
Value f5428(Value t_37957) { Globals& G = *now_; 
if (equal(get(G.S36_4966, NM(988), SITE(50500)), TX(2607))) {
{
(void)({ Value t78651 = G.ck_5163; ({ const Value t78650 = ({ const Value t78649 = TX(26); set(G.cs_5164, NM(2172), t78649, SITE(50501)); t78649; }); set(t78651, NM(2172), t78650, SITE(50502)); t78650; }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(988), SITE(50503)), TX(2058))) {
{
Value b_37958 = get(G.stage_4959, NM(1908), SITE(50504));
(void)({ Value t78655 = G.ck_5163; ({ const Value t78654 = (truthy(b_37958) ? glue({({ const Value t78652 = G.U_107; ({ const Value t78653[] = {TX(4351), element(element(b_37958, 0.0), 1.0)}; invoke(t78652, NM(81), SITE(50505), t78653, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 0.0), 0.0)}) : TX(26)); set(t78655, NM(2172), t78654, SITE(50506)); t78654; }); });
(void)({ Value t78659 = G.cs_5164; ({ const Value t78658 = (truthy(b_37958) ? glue({({ const Value t78656 = G.U_107; ({ const Value t78657[] = {TX(4212), element(element(b_37958, 1.0), 1.0)}; invoke(t78656, NM(81), SITE(50507), t78657, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 1.0), 0.0)}) : TX(26)); set(t78659, NM(2172), t78658, SITE(50508)); t78658; }); });
return undefined;
}
}
(void)({ Value t78664 = G.ck_5163; ({ const Value t78663 = (!looseEqual(get(G.trip2_5165, NM(907), SITE(50512)), null) ? ({ Value t78662 = ({ const Value t78660 = get(G.trip2_5165, NM(907), SITE(50509)); ({ const Value t78661[] = {Value(2.0)}; invoke(t78660, NM(145), SITE(50510), t78661, uint32_t(1)); }); }); add(t78662, glue({TX(4523), Value((less(get(G.U_107, NM(107), SITE(50511)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t78664, NM(2172), t78663, SITE(50513)); t78663; }); });
(void)({ Value t78668 = G.cs_5164; ({ const Value t78667 = (less(get(G.trip2_5165, NM(38), SITE(50517)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t78665 = G.U_107; ({ const Value t78666[] = {get(G.trip2_5165, NM(38), SITE(50514))}; invoke(t78665, NM(141), SITE(50515), t78666, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50516))}) : TX(26)); set(t78668, NM(2172), t78667, SITE(50518)); t78667; }); });
return undefined;
}
// calmer 616
Value w5535(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t79911; t79911 = ({ const Value t79912 = G.quiet_71; if (t79912.none()) goto L79910; get(t79912, NM(2223), SITE(51826)); }); L79910: t79911; })));
}
// constructor 1382
Value w5594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38698 = c[0]; Value onSize_38699 = c[1]; Value t80899 = c[2]; if (t80899.undef()) t80899 = G.LIVE_128; Value live3_38700 = t80899; 
(void)({ const Value t80900 = el2_38698; set(self, NM(290), t80900, SITE(52684)); t80900; });
(void)({ const Value t80901 = live3_38700; set(self, NM(757), t80901, SITE(52685)); t80901; });
(void)({ const Value t80904 = ({ const Value t80902 = el2_38698; ({ const Value t80903[] = {TX(304), live3_38700}; invoke(t80902, NM(592), SITE(52686), t80903, uint32_t(2)); }); }); set(self, NM(0), t80904, SITE(52687)); t80904; });
(void)({ const double t80906 = ({ const double t80905 = 0.0; set(self, NM(155), Value(t80905), SITE(52688)); t80905; }); set(self, NM(32), Value(t80906), SITE(52689)); t80906; });
(void)({ const Value t80907 = onSize_38699; set(self, NM(2397), t80907, SITE(52690)); t80907; });
(void)({ const Value t80909 = ({ const Value t80908[] = {Value(function(w5595, "", 0, {self}, 2))}; construct(global(NM(2398), SITE(52691)), t80908, uint32_t(1)); }); set(self, NM(772), t80909, SITE(52692)); t80909; });
(void)({ const Value t80910 = get(self, NM(772), SITE(52693)); ({ const Value t80911[] = {el2_38698}; invoke(t80910, NM(2399), SITE(52694), t80911, uint32_t(1)); }); });
(void)({ const Value t80912 = self; invoke(t80912, NM(2400), SITE(52695), nullptr, uint32_t(0)); });
return self;
}
// flank 1674
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value w_38835 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53014))) ? Value(0.0) : (truthy(get(G.upright_138, NM(2223), SITE(53013))) ? ({ const Value t81223[] = {Value((num(w_38835) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t81223, uint32_t(3)); }) : (truthy(({ const Value t81225 = get(G.low_139, NM(2223), SITE(53012)); !truthy(t81225) ? t81225 : call(G.there_141, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t81224[] = {Value((num(w_38835) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t81224, uint32_t(3)); }) : Value(0.0))));
}
// topOf2 2065
Value f5697(Value km_39154, Value U2_39121) { 
return (f5696(U2_39121) ? Value((std::ceil(((num(km_39154) / 1.609) / 20.0)) * 20.0)) : km_39154);
}
// live 2588
Value w5738(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value volt2_39118 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value num22_39119 = c.fn->held_()[7]; const Value SANS3_39123 = c.fn->held_()[8];  Value p_39414 = c[0]; Value S37_39415 = c[1]; Value D9_39416 = c[2]; Value v_39417 = c[3]; 
Value t_39418 = get(v_39417, NM(93), SITE(53959)); Value R3_39419 = TX(5010); Value I2_39420 = TX(5011);
(void)({ const Value t82592 = p_39414; ({ const Value t82593[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82594[] = {Value((320.0 - (100.0 * num(({ const Value t82595[] = {Value((1.0 - num(({ const Value t82596[] = {t_39418, D9_39416}; call(fuel2_39116, undefined, t82596, uint32_t(2)); }))))}; call(clamp50_39112, undefined, t82595, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82594, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82592, NM(522), SITE(53960), t82593, uint32_t(9)); }); });
(void)({ const Value t82597 = p_39414; ({ const Value t82598[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82599[] = {Value((140.0 - (100.0 * num(({ const Value t82600[] = {({ const Value t82601[] = {t_39418}; call(water5_39115, undefined, t82601, uint32_t(1)); })}; call(clamp50_39112, undefined, t82600, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82599, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82597, NM(522), SITE(53961), t82598, uint32_t(9)); }); });
(void)({ const Value t82602 = p_39414; ({ const Value t82603[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(2477)}; invoke(t82602, NM(207), SITE(53962), t82603, uint32_t(4)); }); });
(void)({ const Value t82604 = p_39414; ({ const Value t82605[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4243)}; invoke(t82604, NM(306), SITE(53963), t82605, uint32_t(5)); }); });
(void)({ const Value t82606 = p_39414; ({ const Value t82607[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82608[] = {t_39418}; call(oilP2_39113, undefined, t82608, uint32_t(1)); }), R3_39419}; invoke(t82606, NM(2436), SITE(53964), t82607, uint32_t(7)); }); });
(void)({ const Value t82609 = p_39414; ({ const Value t82610[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82611[] = {t_39418}; call(volt2_39118, undefined, t82611, uint32_t(1)); }), R3_39419}; invoke(t82609, NM(2436), SITE(53965), t82610, uint32_t(7)); }); });
if (truthy(get(v_39417, NM(171), SITE(53966)))) {
(void)({ const Value t82612 = p_39414; ({ const Value t82613[] = {Value(toStr(Value(Jround(num(({ const Value t82614 = U2_39121; ({ const Value t82615[] = {TX(4561), ({ const Value t82616 = get(t_39418, NM(2179), SITE(53967)); !t82616.none() ? t82616 : Value(20.0); })}; invoke(t82614, NM(266), SITE(53968), t82615, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4750), TX(5012), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t82612, NM(2438), SITE(53969), t82613, uint32_t(7)); }); });
}
(void)({ const Value t82617[] = {p_39414, get(v_39417, NM(867), SITE(53970)), Value(105.0), Value((-7.0)), Value(13.5), I2_39420, Value(34.0)}; call(num22_39119, undefined, t82617, uint32_t(7)); });
(void)({ const Value t82618 = p_39414; ({ const Value t82619[] = {get(v_39417, NM(57), SITE(53971)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t82620 = v_39417; ({ const Value t82621[] = {I2_39420, TX(5013)}; invoke(t82620, NM(196), SITE(53972), t82621, uint32_t(2)); }); }), ({ Obj* t82622 = object(2); copyInto(t82622, SANS3_39123); t82622->put(NM(2400), Value(20.0)); Value{t82622}; })}; invoke(t82618, NM(2430), SITE(53973), t82619, uint32_t(6)); }); });
for (Walk t82623(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t82625[] = {Value(((-128.0) + (256.0 * num(f5698(v_39417, f5694(D9_39416), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82625, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t82626 = p_39414; ({ const Value t82627[] = {S37_39415, get(v_39417, NM(28), SITE(53974))}; invoke(t82626, NM(1353), SITE(53975), t82627, uint32_t(2)); }); }), Value(54.0)})})); t82623.next();) { const Value t82624 = listOf(t82623.now()); Value x_39421 = element(t82624, 0.0); Value y_39422 = element(t82624, 1.0); Value w_39423 = element(t82624, 2.0); Value L2_39424 = element(t82624, 3.0);
{
(void)({ const Value t82628 = p_39414; ({ const Value t82629[] = {x_39421, y_39422, w_39423, TX(4797), L2_39424, Value(4.0), R3_39419, Value(0.0)}; invoke(t82628, NM(522), SITE(53976), t82629, uint32_t(8)); }); });
(void)({ const Value t82630 = p_39414; ({ const Value t82631[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), TX(2477)}; invoke(t82630, NM(207), SITE(53977), t82631, uint32_t(4)); }); });
(void)({ const Value t82632 = p_39414; ({ const Value t82633[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), Value(1.0), TX(4243)}; invoke(t82632, NM(306), SITE(53978), t82633, uint32_t(5)); }); });
}
}
return undefined;
}
// clk 4649
Value w5879(const Call& c) { Globals& G = *now_; (void)c;     Value d_40395 = c[0]; 
return Value((({ double t84948 = (num(d_40395) - 90.0); (t84948 * G.PI_165); }) / 180.0));
}
// chrome 4921
Value w5902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40599 = c[0]; Value py2_40600 = c[1]; Value r_40601 = c[2]; 
Value g_40602 = ({ const Value t85233 = get(self, NM(0), SITE(55516)); ({ const Value t85234[] = {Value((num(px3_40599) - (num(r_40601) * 0.6))), Value((num(py2_40600) - num(r_40601))), add(px3_40599, Value((num(r_40601) * 0.6))), add(py2_40600, r_40601)}; invoke(t85233, NM(225), SITE(55517), t85234, uint32_t(4)); }); });
(void)({ const Value t85235 = listed({listed({Value(0.0), TX(2541)}), listed({Value(0.2), TX(5385)}), listed({Value(0.42), TX(5386)}), listed({Value(0.55), TX(5264)}), listed({Value(0.74), TX(5387)}), listed({Value(1.0), TX(5255)})}); ({ const Value t85236[] = {Value(function(w5903, "", 1, {g_40602}, 2))}; invoke(t85235, NM(12), SITE(55518), t85236, uint32_t(1)); }); });
return g_40602;
}
// function 5970
Value w5995(const Call& c) { (void)c;     Value q2_41109 = c[0]; Value i_41110 = c[1]; 
return add(q2_41109, Value((truthy(double(i32(num(i_41110)) & i32(1.0))) ? 3.0 : 2.0)));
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
// state 7201
Value w6117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41700 = c[0]; Value t_41701 = c[1]; Value L2_41702 = c[2]; 
Value s2_41703 = (!truthy(get(t_41701, NM(1366), SITE(57843))) ? null : (truthy(get(t_41701, NM(2252), SITE(57842))) ? listed({TX(5935), get(G.C_113, NM(58), SITE(57819))}) : (!truthy(get(t_41701, NM(2178), SITE(57841))) ? listed({TX(5936), get(G.C_113, NM(58), SITE(57820))}) : (truthy(get(t_41701, NM(1939), SITE(57840))) ? listed({TX(5937), get(G.C_113, NM(1067), SITE(57821))}) : (truthy(get(t_41701, NM(1810), SITE(57839))) ? listed({TX(5938), get(G.C_113, NM(1067), SITE(57822))}) : (truthy(get(t_41701, NM(2259), SITE(57838))) ? listed({TX(5939), get(G.C_113, NM(58), SITE(57823))}) : (truthy(get(t_41701, NM(2160), SITE(57837))) ? listed({TX(5940), get(G.C_113, NM(1067), SITE(57824))}) : (truthy(get(t_41701, NM(2206), SITE(57836))) ? listed({TX(5941), TX(5942)}) : ((less(get(t_41701, NM(1900), SITE(57834)), Value(0.3), 1) && less(get(t_41701, NM(2364), SITE(57835)), Value(6.0), 1)) ? listed({TX(5943), get(G.C_113, NM(58), SITE(57825))}) : ((less(get(t_41701, NM(1900), SITE(57832)), Value((-0.3)), 0) && less(get(t_41701, NM(1739), SITE(57833)), Value(5.0), 1)) ? listed({TX(5944), get(G.C_113, NM(58), SITE(57826))}) : (truthy(get(t_41701, NM(2456), SITE(57831))) ? listed({TX(5945), get(G.C_113, NM(59), SITE(57827))}) : ((less(get(t_41701, NM(522), SITE(57829)), Value(0.05), 1) && less(get(t_41701, NM(1739), SITE(57830)), Value(3.0), 1)) ? listed({TX(5946), get(G.C_113, NM(1067), SITE(57828))}) : null))))))))))));
if (!truthy(s2_41703)) {
return undefined;
}
double room7_41704 = (({ Value t88636 = get(self, NM(2414), SITE(57844)); (num(t88636) - num(get(self, NM(2413), SITE(57845)))); }) - 4.0);
double q2_41705 = 13.0;
(void)({ const Value t88638 = ({ const Value t88637[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88637, uint32_t(2)); }); set(x_41700, NM(48), t88638, SITE(57846)); t88638; });
(void)(q2_41705 = Jmax(9.8, Jmin(13.0, ({ double t88641 = (q2_41705 * room7_41704); (t88641 / num(get(({ const Value t88639 = x_41700; ({ const Value t88640[] = {element(s2_41703, 0.0)}; invoke(t88639, NM(50), SITE(57847), t88640, uint32_t(1)); }); }), NM(51), SITE(57848)))); }))));
(void)({ const Value t88643 = ({ const Value t88642[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88642, uint32_t(2)); }); set(x_41700, NM(48), t88643, SITE(57849)); t88643; });
(void)({ const Value t88644 = TX(34); set(x_41700, NM(52), t88644, SITE(57850)); t88644; });
(void)({ const Value t88645 = TX(2262); set(x_41700, NM(1665), t88645, SITE(57851)); t88645; });
(void)({ const Value t88646 = element(s2_41703, 1.0); set(x_41700, NM(49), t88646, SITE(57852)); t88646; });
(void)({ const Value t88647 = x_41700; ({ const Value t88648[] = {element(s2_41703, 0.0), Value((num(({ Value t88649 = get(self, NM(2413), SITE(57853)); add(t88649, get(self, NM(2414), SITE(57854))); })) / 2.0)), Value((num(get(L2_41702, NM(1756), SITE(57855))) - 3.0))}; invoke(t88647, NM(53), SITE(57856), t88648, uint32_t(3)); }); });
(void)({ const Value t88650 = TX(35); set(x_41700, NM(52), t88650, SITE(57857)); t88650; });
return undefined;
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
// near2 10954
Value w6361(const Call& c) { (void)c;     Value K_42995 = c[0]; 
return ({ const Value t91574 = global(NM(2), SITE(59780)); ({ const Value t91575[] = {Value(function(w6362, "", 1, {K_42995}, 2)), made(SHAPE(482), {Value(function(w6363, "sun", 1, {K_42995}, 2))})}; invoke(t91574, NM(400), SITE(59781), t91575, uint32_t(2)); }); });
}
// forester 12489
Value w6462(const Call& c) { Globals& G = *now_; (void)c;     Value K_43682 = c[0]; Value q2_43683 = c[1]; Value T4_43684 = c[2]; 
(void)({ const Value t93677 = G.littles2_426; ({ const Value t93678[] = {K_43682, q2_43683, T4_43684}; invoke(t93677, NM(2476), SITE(61352), t93678, uint32_t(3)); }); });
const Value t93679 = K_43682; needObject(t93679); Value c2_43685 = get(t93679, NM(99), SITE(61353)); const Value t93680 = T4_43684; needObject(t93680); Value m3_43686 = get(t93680, NM(191), SITE(61354));
{ double j_43687 = 0.0;
for (; (j_43687 < 4.0); (j_43687 = (j_43687 + 1.0))) {
{
const Value t93685 = listOf(({ const Value t93682 = T4_43684; ({ const Value t93683[] = {({ Value t93684 = add(get(q2_43683, NM(81), SITE(61355)), Value(5.0)); add(t93684, Value((Jmod(j_43687, 3.0) * 0.2))); })}; invoke(t93682, NM(6), SITE(61356), t93683, uint32_t(1)); }); })); Value x_43688 = element(t93685, 0.0); Value y_43689 = element(t93685, 1.0);
(void)({ const Value t93688 = ({ const Value t93686 = T4_43684; ({ const Value t93687[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t93686, NM(134), SITE(61357), t93687, uint32_t(1)); }); }); set(c2_43685, NM(131), t93688, SITE(61358)); t93688; });
(void)({ const double t93689 = Jmax(1.4, (0.34 * num(m3_43686))); set(c2_43685, NM(135), Value(t93689), SITE(61359)); t93689; });
(void)({ const Value t93690 = c2_43685; invoke(t93690, NM(132), SITE(61360), nullptr, uint32_t(0)); });
(void)({ const Value t93691 = c2_43685; ({ const Value t93692[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93691, NM(139), SITE(61361), t93692, uint32_t(2)); }); });
(void)({ const Value t93693 = c2_43685; ({ const Value t93694[] = {add(x_43688, Value((6.0 * num(m3_43686)))), Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93693, NM(138), SITE(61362), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = c2_43685; invoke(t93695, NM(136), SITE(61363), nullptr, uint32_t(0)); });
(void)({ const Value t93698 = ({ const Value t93696 = T4_43684; ({ const Value t93697[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t93696, NM(134), SITE(61364), t93697, uint32_t(1)); }); }); set(c2_43685, NM(49), t93698, SITE(61365)); t93698; });
(void)({ const Value t93699 = get(T4_43684, NM(196), SITE(61366)); set(c2_43685, NM(131), t93699, SITE(61367)); t93699; });
(void)({ const double t93700 = 0.6; set(c2_43685, NM(135), Value(t93700), SITE(61368)); t93700; });
(void)({ const Value t93701 = c2_43685; invoke(t93701, NM(132), SITE(61369), nullptr, uint32_t(0)); });
(void)({ const Value t93702 = c2_43685; ({ const Value t93703[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686)))), Value((0.1 * num(m3_43686))), Value((0.17 * num(m3_43686))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93702, NM(133), SITE(61370), t93703, uint32_t(7)); }); });
(void)({ const Value t93704 = c2_43685; invoke(t93704, NM(134), SITE(61371), nullptr, uint32_t(0)); });
(void)({ const Value t93705 = c2_43685; invoke(t93705, NM(136), SITE(61372), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93706 = K_43682; ({ const Value t93707[] = {add(get(q2_43683, NM(81), SITE(61373)), Value(4.2)), get(q2_43683, NM(74), SITE(61374)), made(SHAPE(1128), {TX(6060), TX(6061), Value(1.0), TX(6062), TX(608), Value(1.0)})}; invoke(t93706, NM(96), SITE(61375), t93707, uint32_t(3)); }); });
return undefined;
}
// kites 12591
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value K_43742 = c[0]; Value q2_43743 = c[1]; Value T4_43744 = c[2]; 
const Value t93863 = K_43742; needObject(t93863); Value c2_43745 = get(t93863, NM(99), SITE(61507));
{ double j_43746 = 0.0;
for (; (j_43746 < 4.0); (j_43746 = (j_43746 + 1.0))) {
{
Value a2_43747 = ({ const Value t93865[] = {K_43742, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t93866 = T4_43744; ({ const Value t93867[] = {Value(j_43746)}; invoke(t93866, NM(97), SITE(61508), t93867, uint32_t(1)); }); }))))), Value((num(({ const Value t93868 = T4_43744; ({ const Value t93869[] = {Value((j_43746 + 4.0))}; invoke(t93868, NM(97), SITE(61509), t93869, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93865, uint32_t(5)); }); Value X_43748 = ({ Value t93870 = get(q2_43743, NM(81), SITE(61510)); add(t93870, get(a2_43747, NM(0), SITE(61511))); }); const Value t93873 = listOf(({ const Value t93871 = T4_43744; ({ const Value t93872[] = {X_43748}; invoke(t93871, NM(6), SITE(61512), t93872, uint32_t(1)); }); })); Value x_43749 = element(t93873, 0.0); Value y_43750 = element(t93873, 1.0); Value m3_43751 = get(T4_43744, NM(191), SITE(61513));
if ((less(x_43749, Value((-40.0)), 0) || less(x_43749, add(get(K_43742, NM(264), SITE(61514)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t93874 = K_43742; ({ const Value t93875[] = {X_43748, get(q2_43743, NM(74), SITE(61515)), ({ Obj* t93876 = object(3); copyInto(t93876, ({ const Value t93877 = K_43742; ({ const Value t93878[] = {({ Value t93879 = get(q2_43743, NM(78), SITE(61516)); add(t93879, Value(j_43746)); })}; invoke(t93877, NM(323), SITE(61517), t93878, uint32_t(1)); }); })); t93876->put(NM(85), get(a2_43747, NM(85), SITE(61518))); t93876->put(NM(84), TX(638)); Value{t93876}; })}; invoke(t93874, NM(96), SITE(61519), t93875, uint32_t(3)); }); });
Value kx2_43752 = add(x_43749, Value(((num(get(a2_43747, NM(85), SITE(61520))) * 9.0) * num(m3_43751)))); double ky2_43753 = (num(y_43750) - ((15.0 + (2.0 * std::sin(({ double t93880 = (num(get(K_43742, NM(94), SITE(61521))) * 0.8); (t93880 + j_43746); })))) * num(m3_43751))); double R3_43754 = Jmax(3.0, (3.6 * num(m3_43751)));
(void)({ const Value t93884 = ({ const Value t93881 = T4_43744; ({ const Value t93882[] = {({ Value t93883 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(96.0), Value(156.0), Value(90.0)})}); element(t93883, j_43746); })}; invoke(t93881, NM(134), SITE(61522), t93882, uint32_t(1)); }); }); set(c2_43745, NM(49), t93884, SITE(61523)); t93884; });
(void)({ const Value t93885 = c2_43745; invoke(t93885, NM(132), SITE(61524), nullptr, uint32_t(0)); });
(void)({ const Value t93886 = c2_43745; ({ const Value t93887[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93886, NM(139), SITE(61525), t93887, uint32_t(2)); }); });
(void)({ const Value t93888 = c2_43745; ({ const Value t93889[] = {kx2_43752, Value((ky2_43753 - R3_43754)), add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93888, NM(322), SITE(61526), t93889, uint32_t(4)); }); });
(void)({ const Value t93890 = c2_43745; ({ const Value t93891[] = {kx2_43752, Value((ky2_43753 - (R3_43754 * 0.3))), Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93890, NM(322), SITE(61527), t93891, uint32_t(4)); }); });
(void)({ const Value t93892 = c2_43745; invoke(t93892, NM(134), SITE(61528), nullptr, uint32_t(0)); });
(void)({ const Value t93893 = get(T4_43744, NM(196), SITE(61529)); set(c2_43745, NM(131), t93893, SITE(61530)); t93893; });
(void)({ const double t93894 = 0.5; set(c2_43745, NM(135), Value(t93894), SITE(61531)); t93894; });
(void)({ const Value t93895 = c2_43745; invoke(t93895, NM(132), SITE(61532), nullptr, uint32_t(0)); });
(void)({ const Value t93896 = c2_43745; ({ const Value t93897[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93896, NM(139), SITE(61533), t93897, uint32_t(2)); }); });
(void)({ const Value t93898 = c2_43745; ({ const Value t93899[] = {x_43749, Value((num(y_43750) - num(m3_43751)))}; invoke(t93898, NM(138), SITE(61534), t93899, uint32_t(2)); }); });
(void)({ const Value t93900 = c2_43745; ({ const Value t93901[] = {add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93900, NM(138), SITE(61535), t93901, uint32_t(2)); }); });
(void)({ const Value t93902 = c2_43745; invoke(t93902, NM(54), SITE(61536), nullptr, uint32_t(0)); });
(void)({ const double t93903 = 0.5; set(c2_43745, NM(151), Value(t93903), SITE(61537)); t93903; });
(void)({ const Value t93904 = c2_43745; invoke(t93904, NM(136), SITE(61538), nullptr, uint32_t(0)); });
(void)({ const Value t93905 = c2_43745; invoke(t93905, NM(61), SITE(61539), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hopbarn 13238
Value w6504(const Call& c) { Globals& G = *now_; (void)c;     Value K_44070 = c[0]; Value i_44071 = c[1]; Value T4_44072 = c[2]; 
Value P14_44073 = f89(K_44070, T4_44072, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94769 = T4_44072; ({ const Value t94770[] = {Value(1.0)}; invoke(t94769, NM(97), SITE(62080), t94770, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t94771 = P14_44073; ({ const Value t94772[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_266, Value(0.0)}; invoke(t94771, NM(123), SITE(62081), t94772, uint32_t(8)); }); });
(void)({ const Value t94773 = P14_44073; ({ const Value t94774[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t94773, NM(204), SITE(62082), t94774, uint32_t(5)); }); });
(void)({ const Value t94775 = P14_44073; ({ const Value t94776[] = {({ const Value t94777 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t94778[] = {Value(function(w6505, "", 1, {}, 2))}; invoke(t94777, NM(41), SITE(62083), t94778, uint32_t(1)); }); }), get(P14_44073, NM(196), SITE(62084)), Value(0.6)}; invoke(t94775, NM(205), SITE(62085), t94776, uint32_t(3)); }); });
(void)({ const Value t94779 = P14_44073; ({ const Value t94780[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t94781 = P14_44073; ({ const Value t94782[] = {G.TILE_266}; invoke(t94781, NM(209), SITE(62086), t94782, uint32_t(1)); }); })}; invoke(t94779, NM(203), SITE(62087), t94780, uint32_t(2)); }); });
(void)({ const Value t94783 = P14_44073; ({ const Value t94784[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t94783, NM(204), SITE(62088), t94784, uint32_t(5)); }); });
(void)({ const Value t94785 = P14_44073; ({ const Value t94786[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_44071, NM(72), SITE(62089))}; invoke(t94785, NM(214), SITE(62090), t94786, uint32_t(9)); }); });
(void)({ const Value t94787 = P14_44073; ({ const Value t94788[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_266}; invoke(t94787, NM(213), SITE(62091), t94788, uint32_t(7)); }); });
(void)({ const Value t94789 = P14_44073; ({ const Value t94790[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_44071, NM(72), SITE(62092)), Value(2.0))}; invoke(t94789, NM(214), SITE(62093), t94790, uint32_t(9)); }); });
if ((less(get(get(K_44070, NM(190), SITE(62094)), NM(223), SITE(62095)), Value(0.1), 1) && less(get(K_44070, NM(300), SITE(62096)), Value(0.3), 0))) {
(void)({ const Value t94791 = P14_44073; ({ const Value t94792[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t94791, NM(204), SITE(62097), t94792, uint32_t(6)); }); });
}
(void)({ const Value t94793 = P14_44073; ({ const Value t94794[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t94793, NM(215), SITE(62098), t94794, uint32_t(5)); }); });
(void)({ const Value t94795 = P14_44073; ({ const Value t94796[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t94795, NM(208), SITE(62099), t94796, uint32_t(5)); }); });
return undefined;
}
// function 13907
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_44444 = c.fn->held_()[0]; const Value i_44436 = c.fn->held_()[1]; const Value type_44441 = c.fn->held_()[2];   
return ({ const Value t96033[] = {P1_44444, Value(({ double t96036 = Jmod(num(get(i_44436, NM(72), SITE(62834))), 5.0); (t96036 + (truthy(({ const Value t96034 = G.SOUTH_439; ({ const Value t96035[] = {type_44441}; invoke(t96034, NM(241), SITE(62835), t96035, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t96038 = G.BRICKED_438; ({ const Value t96039[] = {type_44441}; invoke(t96038, NM(241), SITE(62837), t96039, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t96037 = G.PALE_437; element(t96037, Jmod(num(get(i_44436, NM(72), SITE(62836))), 3.0)); })), (truthy(({ const Value t96040 = listed({TX(6067), TX(6068)}); ({ const Value t96041[] = {type_44441}; invoke(t96040, NM(241), SITE(62838), t96041, uint32_t(1)); }); })) ? G.SLATE_265 : G.TILE_266)}; call(G.kirk_441, undefined, t96033, uint32_t(4)); });
}
// tanks 14300
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44733 = c[0]; Value r_44734 = c[1]; Value s2_44735 = c[2]; 
double n3_44736 = (3.0 + double(i32((num(({ const Value t96755[] = {Value(2.0)}; call(r_44734, undefined, t96755, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_44737 = 0.0;
for (; (e_44737 < n3_44736); (e_44737 = (e_44737 + 1.0))) {
{
double w_44738 = (15.0 + (7.0 * num(({ const Value t96757[] = {s2_44735, Value(e_44737)}; call(G.hash_29, undefined, t96757, uint32_t(2)); })))); double a2_44739 = ((e_44737 - (n3_44736 / 2.0)) * 23.0); double h4_44740 = (11.0 + (5.0 * num(({ const Value t96758[] = {s2_44735, Value(e_44737), Value(1.0)}; call(G.hash_29, undefined, t96758, uint32_t(3)); }))));
(void)({ const Value t96759 = P14_44733; ({ const Value t96760[] = {Value(a2_44739), Value((-1.0)), Value(w_44738), Value((h4_44740 + 1.0)), ({ Value t96762 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t96762, double(i32((num(({ const Value t96761[] = {s2_44735, Value(e_44737), Value(2.0)}; call(G.hash_29, undefined, t96761, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t96759, NM(215), SITE(63246), t96760, uint32_t(5)); }); });
(void)({ const Value t96763 = P14_44733; ({ const Value t96764[] = {listed({listed({listed({Value(a2_44739), Value(h4_44740)}), listed({Value((a2_44739 + w_44738)), Value(h4_44740)})}), listed({listed({Value((a2_44739 + (w_44738 * 0.2))), Value(0.0)}), listed({Value((a2_44739 + (w_44738 * 0.7))), Value(h4_44740)})})}), get(P14_44733, NM(196), SITE(63247)), Value(0.7)}; invoke(t96763, NM(205), SITE(63248), t96764, uint32_t(3)); }); });
}
} }
(void)({ const Value t96765 = P14_44733; ({ const Value t96766[] = {listed({listed({listed({Value(((-n3_44736) * 11.5)), Value(2.0)}), listed({Value((n3_44736 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t96765, NM(205), SITE(63249), t96766, uint32_t(3)); }); });
return undefined;
}
// stacks 14309
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44741 = c[0]; Value r_44742 = c[1]; Value s2_44743 = c[2]; 
{ double e_44746 = 0.0;
for (; (e_44746 < 7.0); (e_44746 = (e_44746 + 1.0))) {
{
double a3_44747 = ((-46.0) + (e_44746 * 13.0)); double n3_44748 = (1.0 + double(i32((num(({ const Value t96768[] = {s2_44743, Value(e_44746)}; call(G.hash_29, undefined, t96768, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_44749 = 0.0;
for (; (u_44749 < n3_44748); (u_44749 = (u_44749 + 1.0))) {
(void)({ const Value t96770 = P14_44741; ({ const Value t96771[] = {Value(a3_44747), Value(((u_44749 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t96773 = G.BOXES_453; element(t96773, double(i32((num(({ const Value t96772[] = {s2_44743, Value(e_44746), Value((u_44749 + 1.0))}; call(G.hash_29, undefined, t96772, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t96770, NM(204), SITE(63250), t96771, uint32_t(5)); }); });
} }
}
} }
Value q2_44744 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_44745 = ((-20.0) + (40.0 * num(({ const Value t96774[] = {Value(2.0)}; call(r_44742, undefined, t96774, uint32_t(1)); }))));
(void)({ const Value t96775 = P14_44741; ({ const Value t96776[] = {listed({listed({listed({Value(a2_44745), Value(0.0)}), listed({Value(a2_44745), Value(21.0)})}), listed({listed({Value((a2_44745 + 27.0)), Value(0.0)}), listed({Value((a2_44745 + 27.0)), Value(21.0)})})}), q2_44744, Value(Jmax(1.2, (1.4 * num(get(P14_44741, NM(191), SITE(63251))))))}; invoke(t96775, NM(205), SITE(63252), t96776, uint32_t(3)); }); });
(void)({ Value t96778; t96778 = ({ const Value t96779 = P14_44741; const Value t96780 = get(t96779, NM(206), SITE(63253)); if (t96780.none()) goto L96777; ({ const Value t96781[] = {Value((a2_44745 - 3.0)), Value(22.0), Value((a2_44745 + 30.0)), Value(22.0), Value(2.4), q2_44744}; call(t96780, t96779, t96781, uint32_t(6)); }); }); L96777: t96778; });
(void)({ const Value t96782 = P14_44741; ({ const Value t96783[] = {Value((a2_44745 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t96782, NM(204), SITE(63254), t96783, uint32_t(5)); }); });
(void)({ const Value t96784 = P14_44741; ({ const Value t96785[] = {Value((a2_44745 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t96784, NM(217), SITE(63255), t96785, uint32_t(4)); }); });
return undefined;
}
// dug 14840
Value w6632(const Call& c) { (void)c;     Value K_44944 = c[0]; 
return ({ const Value t97179 = get(({ Value t97177 = get(K_44944, NM(344), SITE(63513)); element(t97177, get(K_44944, NM(345), SITE(63514))); }), NM(346), SITE(63515)); truthy(t97179) ? t97179 : get(({ Value t97178 = get(K_44944, NM(344), SITE(63516)); element(t97178, get(K_44944, NM(347), SITE(63517))); }), NM(346), SITE(63518)); });
}
// kiosk 15384
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value K_45065 = c[0]; Value q2_45066 = c[1]; Value T4_45067 = c[2]; 
Value P14_45068 = f89(K_45065, T4_45067, undefined); Value c1_45069 = ({ Value t97327 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t97327, double(i32((num(({ const Value t97325 = T4_45067; ({ const Value t97326[] = {Value(1.0)}; invoke(t97325, NM(97), SITE(63622), t97326, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97328 = T4_45067; ({ const Value t97329[] = {get(T4_45067, NM(0), SITE(63623)), get(T4_45067, NM(33), SITE(63624)), Value(2.4)}; invoke(t97328, NM(281), SITE(63625), t97329, uint32_t(3)); }); });
(void)({ const Value t97330 = P14_45068; ({ const Value t97331[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t97330, NM(204), SITE(63626), t97331, uint32_t(5)); }); });
(void)({ const Value t97332 = P14_45068; ({ const Value t97333[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t97334 = K_45065; ({ const Value t97335[] = {({ const Value t97336 = K_45065; ({ const Value t97337[] = {({ const Value t97338 = get(K_45065, NM(190), SITE(63627)); ({ const Value t97339[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t97338, NM(229), SITE(63628), t97339, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97340 = get(K_45065, NM(190), SITE(63629)); ({ const Value t97341[] = {({ const Value t97342 = T4_45067; ({ const Value t97343[] = {Value(2.0)}; invoke(t97342, NM(97), SITE(63630), t97343, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97340, NM(171), SITE(63631), t97341, uint32_t(4)); }); }))))}; invoke(t97336, NM(189), SITE(63632), t97337, uint32_t(3)); }); })}; invoke(t97334, NM(188), SITE(63633), t97335, uint32_t(1)); }); })}; invoke(t97332, NM(204), SITE(63634), t97333, uint32_t(5)); }); });
(void)({ const Value t97344[] = {P14_45068, K_45065, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_45066, NM(78), SITE(63635))}; call(G.inside2_504, undefined, t97344, uint32_t(7)); });
(void)({ const Value t97345 = P14_45068; ({ const Value t97346[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t97345, NM(204), SITE(63636), t97346, uint32_t(5)); }); });
(void)({ const Value t97347 = P14_45068; ({ const Value t97348[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t97347, NM(204), SITE(63637), t97348, uint32_t(5)); }); });
(void)({ const Value t97349[] = {P14_45068, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_45069, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_500, undefined, t97349, uint32_t(9)); });
(void)({ const Value t97350 = P14_45068; ({ const Value t97351[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t97350, NM(204), SITE(63638), t97351, uint32_t(5)); }); });
(void)({ const Value t97352 = P14_45068; ({ const Value t97353[] = {TX(6081), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t97352, NM(60), SITE(63639), t97353, uint32_t(5)); }); });
{ double e_45070 = 0.0;
for (; (e_45070 < 4.0); (e_45070 = (e_45070 + 1.0))) {
(void)({ const Value t97355 = P14_45068; ({ const Value t97356[] = {Value(((-1.8) + (e_45070 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t97357 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t97357, Jmod(e_45070, 3.0)); }), Value(false)}; invoke(t97355, NM(204), SITE(63640), t97356, uint32_t(6)); }); });
} }
if ((less(get(get(K_45065, NM(190), SITE(63641)), NM(321), SITE(63642)), Value((-9.0)), 1) && less(get(get(K_45065, NM(91), SITE(63643)), NM(69), SITE(63644)), Value(0.4), 0))) {
{
(void)({ const Value t97358[] = {K_45065, q2_45066, Value(2.9), made(SHAPE(198), {TX(606), Value((-1.0))})}; call(G.one2_498, undefined, t97358, uint32_t(4)); });
(void)({ const Value t97359[] = {K_45065, q2_45066, Value(3.8), made(SHAPE(1160), {TX(606), Value((-1.0)), Value(1.0), TX(6082)}), Value(1.0)}; call(G.one2_498, undefined, t97359, uint32_t(5)); });
if (less(({ const Value t97360 = T4_45067; ({ const Value t97361[] = {Value(3.0)}; invoke(t97360, NM(97), SITE(63645), t97361, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97362[] = {K_45065, q2_45066, Value((-2.8)), made(SHAPE(1161), {Value(1.0), TX(48)}), Value(2.0)}; call(G.one2_498, undefined, t97362, uint32_t(5)); });
}
}
}
return undefined;
}
// amber 15500
Value w6682(const Call& c) { Globals& G = *now_; (void)c;     Value K_45115 = c[0]; Value q2_45116 = c[1]; Value T4_45117 = c[2]; 
if (!truthy(({ const Value t97512[] = {K_45115}; call(G.out_496, undefined, t97512, uint32_t(1)); }))) {
return undefined;
}
{ double e_45118 = 0.0;
for (; (e_45118 < 3.0); (e_45118 = (e_45118 + 1.0))) {
{
Value g_45119 = ({ const Value t97514[] = {K_45115, Value(14.0), Value(0.5), Value((num(({ const Value t97515 = T4_45117; ({ const Value t97516[] = {Value(e_45118)}; invoke(t97515, NM(97), SITE(63742), t97516, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97514, uint32_t(4)); });
(void)({ const Value t97517 = K_45115; ({ const Value t97518[] = {({ Value t97520 = ({ Value t97519 = get(q2_45116, NM(81), SITE(63743)); add(t97519, Value(((e_45118 - 1.0) * 7.0))); }); add(t97520, get(g_45119, NM(0), SITE(63744))); }), get(q2_45116, NM(74), SITE(63745)), ({ Obj* t97521 = object(6); copyInto(t97521, ({ const Value t97522 = K_45115; ({ const Value t97523[] = {({ Value t97524 = get(q2_45116, NM(78), SITE(63746)); add(t97524, Value(e_45118)); })}; invoke(t97522, NM(323), SITE(63747), t97523, uint32_t(1)); }); })); t97521->put(NM(84), TX(608)); t97521->put(NM(10), TX(915)); t97521->put(NM(85), get(g_45119, NM(85), SITE(63748))); t97521->put(NM(115), Value(3.0)); t97521->put(NM(116), ({ Value t97525 = listed({TX(6034), TX(6087), TX(6088)}); element(t97525, e_45118); })); Value{t97521}; })}; invoke(t97517, NM(96), SITE(63749), t97518, uint32_t(3)); }); });
}
} }
(void)({ G.art_5220; undefined; });
return undefined;
}
// tourgroup 15855
Value w6711(const Call& c) { Globals& G = *now_; (void)c;     Value K_45319 = c[0]; Value q2_45320 = c[1]; Value T4_45321 = c[2]; 
if (!truthy(({ const Value t98043[] = {K_45319}; call(G.out_496, undefined, t98043, uint32_t(1)); }))) {
return undefined;
}
Value g_45322 = ({ const Value t98044[] = {K_45319, Value(36.0), Value(0.7), Value((num(({ const Value t98045 = T4_45321; ({ const Value t98046[] = {Value(1.0)}; invoke(t98045, NM(97), SITE(64063), t98046, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98044, uint32_t(4)); }); Value P14_45323 = f89(K_45319, ({ Obj* t98047 = object(3); copyInto(t98047, T4_45321); t98047->put(NM(0), element(({ const Value t98048 = T4_45321; ({ const Value t98049[] = {({ Value t98050 = get(q2_45320, NM(81), SITE(64064)); add(t98050, get(g_45322, NM(0), SITE(64065))); })}; invoke(t98048, NM(6), SITE(64066), t98049, uint32_t(1)); }); }), 0.0)); t98047->put(NM(33), element(({ const Value t98051 = T4_45321; ({ const Value t98052[] = {({ Value t98053 = get(q2_45320, NM(81), SITE(64067)); add(t98053, get(g_45322, NM(0), SITE(64068))); })}; invoke(t98051, NM(6), SITE(64069), t98052, uint32_t(1)); }); }), 1.0)); Value{t98047}; }), undefined);
(void)({ const Value t98054 = K_45319; ({ const Value t98055[] = {({ Value t98056 = get(q2_45320, NM(81), SITE(64070)); add(t98056, get(g_45322, NM(0), SITE(64071))); }), get(q2_45320, NM(74), SITE(64072)), ({ Obj* t98057 = object(4); copyInto(t98057, ({ const Value t98058 = K_45319; ({ const Value t98059[] = {get(q2_45320, NM(78), SITE(64073))}; invoke(t98058, NM(323), SITE(64074), t98059, uint32_t(1)); }); })); t98057->put(NM(84), TX(940)); t98057->put(NM(85), get(g_45322, NM(85), SITE(64075))); t98057->put(NM(102), TX(6110)); Value{t98057}; })}; invoke(t98054, NM(96), SITE(64076), t98055, uint32_t(3)); }); });
(void)({ const Value t98060 = P14_45323; ({ const Value t98061[] = {listed({listed({listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64077))))), Value(1.9)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64078))))), Value(3.0)})})}), get(P14_45323, NM(196), SITE(64079)), Value(1.0)}; invoke(t98060, NM(205), SITE(64080), t98061, uint32_t(3)); }); });
(void)({ const Value t98062 = P14_45323; ({ const Value t98063[] = {listed({listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64081)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64082))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64083)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t98062, NM(203), SITE(64084), t98063, uint32_t(2)); }); });
{ double e_45324 = 0.0;
for (; (e_45324 < 9.0); (e_45324 = (e_45324 + 1.0))) {
(void)({ const Value t98065 = K_45319; ({ const Value t98066[] = {Value(({ Value t98069 = ({ Value t98067 = get(q2_45320, NM(81), SITE(64085)); add(t98067, get(g_45322, NM(0), SITE(64086))); }); (num(t98069) - ({ Value t98068 = get(g_45322, NM(85), SITE(64087)); (num(t98068) * (1.6 + (e_45324 * 0.8))); })); })), get(q2_45320, NM(74), SITE(64088)), ({ Obj* t98070 = object(6); copyInto(t98070, ({ const Value t98071 = K_45319; ({ const Value t98072[] = {add(({ Value t98073 = get(q2_45320, NM(78), SITE(64089)); add(t98073, Value(e_45324)); }), Value(1.0))}; invoke(t98071, NM(323), SITE(64090), t98072, uint32_t(1)); }); })); t98070->put(NM(79), Value(({ double t98074 = (num(get(g_45322, NM(1204), SITE(64091))) * 4.4); (t98074 + (e_45324 * 1.3)); }))); t98070->put(NM(85), get(g_45322, NM(85), SITE(64092))); t98070->put(NM(10), ((Jmod(e_45324, 4.0) == 1.0) ? TX(60) : ((Jmod(e_45324, 4.0) == 3.0) ? TX(607) : ({ 0.0; undefined; })))); t98070->put(NM(115), Value((truthy(Jmod(e_45324, 3.0)) ? 0.0 : 2.0))); t98070->put(NM(116), TX(6083)); Value{t98070}; })}; invoke(t98065, NM(96), SITE(64093), t98066, uint32_t(3)); }); });
} }
return undefined;
}
// creep 21839
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value t_47205 = c[0]; 
return made(SHAPE(1272), {Value(0.2), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t103183[] = {Value((num(t_47205) * 5.0))}; call(G.sin2_668, undefined, t103183, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// trundle 21845
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value t_47209 = c[0]; 
return made(SHAPE(1238), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t103186[] = {Value((num(t_47209) * 6.0))}; call(G.sin2_668, undefined, t103186, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// dome 25359
Value w7222(const Call& c) { (void)c;     Value s2_47448 = c[0]; 
Value n3_47449 = ({ const Value t103579 = ({ const Value t103578 = ({ const Value t103576 = s2_47448; ({ const Value t103577[] = {regex(TX(6193), "g")}; invoke(t103576, NM(1014), SITE(69273), t103577, uint32_t(1)); }); }); truthy(t103578) ? t103578 : Value(array()); }); ({ const Value t103580[] = {global(NM(1012), SITE(69274))}; invoke(t103579, NM(41), SITE(69275), t103580, uint32_t(1)); }); }); Value l_47450 = Value(array());
{ double i_47455 = 0.0;
for (; ({ double t103582 = (i_47455 + 1.0); less(Value(t103582), lengthOf(n3_47449, SITE(69276)), 0); }); (void)(i_47455 = (i_47455 + 2.0))) {
if (less(element(n3_47449, (i_47455 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t103583 = l_47450; ({ const Value t103584[] = {listed({element(n3_47449, i_47455), element(n3_47449, (i_47455 + 1.0))})}; invoke(t103583, NM(5), SITE(69277), t103584, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_47450, SITE(69278)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_47451 = ({ const Value t103585 = l_47450; ({ const Value t103586[] = {Value(function(w7223, "", 1, {}, 2))}; invoke(t103585, NM(41), SITE(69279), t103586, uint32_t(1)); }); }); Value b_47452 = ({ const Value t103587 = l_47450; ({ const Value t103588[] = {Value(function(w7224, "", 1, {}, 2))}; invoke(t103587, NM(41), SITE(69280), t103588, uint32_t(1)); }); }); double X_47453 = (num(({ Value t103593 = ({ const Value t103589 = global(NM(39), SITE(69281)); ({ Arr* t103590 = array(1); spread(t103590, a2_47451); const Value t103590r = invoke(t103589, NM(251), SITE(69282), t103590->a, uint32_t(t103590->n)); keep(t103590); t103590r; }); }); add(t103593, ({ const Value t103591 = global(NM(39), SITE(69283)); ({ Arr* t103592 = array(1); spread(t103592, a2_47451); const Value t103592r = invoke(t103591, NM(252), SITE(69284), t103592->a, uint32_t(t103592->n)); keep(t103592); t103592r; }); })); })) / 2.0); double Y_47454 = (num(({ Value t103598 = ({ const Value t103594 = global(NM(39), SITE(69285)); ({ Arr* t103595 = array(1); spread(t103595, b_47452); const Value t103595r = invoke(t103594, NM(251), SITE(69286), t103595->a, uint32_t(t103595->n)); keep(t103595); t103595r; }); }); add(t103598, ({ const Value t103596 = global(NM(39), SITE(69287)); ({ Arr* t103597 = array(1); spread(t103597, b_47452); const Value t103597r = invoke(t103596, NM(252), SITE(69288), t103597->a, uint32_t(t103597->n)); keep(t103597); t103597r; }); })); })) / 2.0);
return listed({Value(X_47453), Value(Y_47454), Value(((num(({ const Value t103599 = global(NM(39), SITE(69289)); ({ Arr* t103600 = array(1); spread(t103600, ({ const Value t103601 = l_47450; ({ const Value t103602[] = {Value(function(w7225, "", 1, {Value(X_47453), Value(Y_47454)}, 2))}; invoke(t103601, NM(41), SITE(69290), t103602, uint32_t(1)); }); })); const Value t103600r = invoke(t103599, NM(252), SITE(69291), t103600->a, uint32_t(t103600->n)); keep(t103600); t103600r; }); })) * 0.9) + 0.012))});
}
// function 26212
Value w7313(const Call& c) { (void)c;     const Value t104282 = listOf(c[0]); Value x_47801 = element(t104282, 0.0); Value z_47802 = element(t104282, 1.0); 
return listed({x_47801, z_47802, Value(true)});
}
// function 34337
Value w7677(const Call& c) { (void)c;     Value x_48961 = c[0]; 
return made(SHAPE(1334), {x_48961, null});
}
// before 34348
Value w7678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_48963 = ({ const Value t109658 = self; ({ const Value t109659[] = {Value(0.0), G.CALM_990}; invoke(t109658, NM(887), SITE(74168), t109659, uint32_t(2)); }); });
if (!truthy(p_48963)) {
return undefined;
}
Value S37_48964 = ({ const Value t109660 = self; ({ const Value t109661[] = {p_48963, get(p_48963, NM(794), SITE(74169))}; invoke(t109660, NM(857), SITE(74170), t109661, uint32_t(2)); }); }); double T4_48965 = (6.0 + (40.0 * num(({ const Value t109662 = self; invoke(t109662, NM(1274), SITE(74171), nullptr, uint32_t(0)); }))));
{ try {
{ double t_48966 = 0.0;
for (; truthy(({ const bool t109667 = (t_48966 < T4_48965); !t109667 ? Value(t109667) : ({ const Value t109665 = get(self, NM(2645), SITE(74172)); ({ const Value t109666[] = {S37_48964}; invoke(t109665, NM(241), SITE(74173), t109666, uint32_t(1)); }); }); })); (void)(t_48966 = (t_48966 + 0.1))) {
{
(void)({ const Value t109668 = self; const Value t109670 = get(t109668, NM(93), SITE(74174)); const Value t109671 = add(t109670, Value(0.1)); set(t109668, NM(93), t109671, SITE(74175)); t109671; });
if (!truthy(({ const Value t109672 = S37_48964; ({ const Value t109673[] = {Value(0.1)}; invoke(t109672, NM(370), SITE(74176), t109673, uint32_t(1)); }); }))) {
(void)({ const Value t109674 = self; ({ const Value t109675[] = {S37_48964}; invoke(t109674, NM(82), SITE(74177), t109675, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t109663) { (void)t109663; Value e_48967 = t109663.v;
(void)({ const Value t109676 = self; ({ const Value t109677[] = {S37_48964}; invoke(t109676, NM(82), SITE(74178), t109677, uint32_t(1)); }); });
if (truthy(get(self, NM(2647), SITE(74179)))) {
throw Thrown{({ const Value t109678 = global(NM(2), SITE(74180)); ({ const Value t109679[] = {e_48967, made(SHAPE(1328), {get(p_48963, NM(1), SITE(74181))})}; invoke(t109678, NM(400), SITE(74182), t109679, uint32_t(2)); }); })};
}
} }
(void)({ const double t109680 = 0.0; set(get(self, NM(892), SITE(74183)), NM(7), Value(t109680), SITE(74184)); t109680; });
return undefined;
}
// function 34509
Value w7716(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49098 = c.fn->held_()[0]; const Value P14_49100 = c.fn->held_()[1]; const Value z_49099 = c.fn->held_()[2];  Value g_49101 = c[0]; 
return ({ const bool t109969 = less(get(g_49101, NM(93), SITE(74486)), Value(0.0), 3); !t109969 ? Value(t109969) : ({ const Value t109967[] = {g_49101, add(x_49098, P14_49100), z_49099, Value(((num(({ const Value t109968[] = {g_49101}; call(G.width_827, undefined, t109968, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_991, undefined, t109967, uint32_t(5)); }); });
}
// function 34562
Value w7725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49149 = c[0]; 
return ({ const Value t110087 = self; ({ const Value t110088[] = {a2_49149}; invoke(t110087, NM(817), SITE(74553), t110088, uint32_t(1)); }); });
}
// function 35563
Value w7840(const Call& c) { (void)c;     const Value t111598 = listOf(c[0]); Value x_49873 = element(t111598, 0.0); Value y_49874 = element(t111598, 1.0); Value a2_49875 = element(t111598, 2.0); Value b_49876 = element(t111598, 3.0); Value t111599 = element(t111598, 4.0); if (t111599.undef()) t111599 = Value(0.0); Value k_49877 = t111599; 
return glue({TX(2295), x_49873, TX(183), y_49874, TX(1501), add(Value((num(add(x_49873, a2_49875)) / 2.0)), k_49877), TX(183), Value((num(add(y_49874, b_49876)) / 2.0)), TX(183), a2_49875, TX(183), b_49876});
}
// function 43264
Value w8031(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50695 = c[0]; Value i_50696 = c[1]; 
return Value((num(v_50695) / num(element(get(k_50688, NM(255), SITE(76712)), i_50696))));
}
// function 43403
Value w8064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value far6_50739 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value j_50725 = c.fn->held_()[3]; const Value on13_50752 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50857 = c[0]; 
double X_50858 = (S03_50729 + ({ Value t113523 = ({ const Value t113522[] = {Value(0.0)}; call(h4_50857, undefined, t113522, uint32_t(1)); }); (num(t113523) * G.CELL7_1145); })); double o_50859 = ({ double t113526 = (less(({ const Value t113524[] = {Value(1.0)}; call(h4_50857, undefined, t113524, uint32_t(1)); }), Value(0.5), 0) ? (f8049(Value(X_50858), w_50727) - 1.0) : (f8048(Value(X_50858), w_50727) + 1.0)); (t113526 + ((num(({ const Value t113525[] = {Value(2.0)}; call(h4_50857, undefined, t113525, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_50860 = (0.34 + (0.34 * num(({ const Value t113527[] = {Value(3.0)}; call(h4_50857, undefined, t113527, uint32_t(1)); })))); Value id_50861 = ({ double t113530 = (num(j_50725) * 7.0); add(Value(t113530), ({ const Value t113528[] = {Value((num(({ const Value t113529[] = {Value(4.0)}; call(h4_50857, undefined, t113529, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113528, uint32_t(1)); })); });
if (((less(({ const Value t113531[] = {Value(o_50859)}; call(G.abs8_1153, undefined, t113531, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t113532[] = {Value(5.0)}; call(h4_50857, undefined, t113532, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8057(Value((X_50858 - 3.0)), Value((X_50858 + 3.0)), free4_50737, N8_50730)))) {
return undefined;
}
(void)({ Value t113535 = ({ const Value t113533 = self; ({ const Value t113534[] = {Value(X_50858), Value(o_50859), Value((r_50860 * 1.28)), Value(1.2), id_50861}; invoke(t113533, NM(1701), SITE(76824), t113534, uint32_t(5)); }); }); Value t113536 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8045(t113535, t113536, made(SHAPE(184), {Value(1.0)}), out7_50726); });
(void)({ Value t113539 = ({ const Value t113537 = self; ({ const Value t113538[] = {Value(X_50858), Value(o_50859), Value(r_50860), Value(1.2), id_50861}; invoke(t113537, NM(1701), SITE(76825), t113538, uint32_t(5)); }); }); Value t113540 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8045(t113539, t113540, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
return undefined;
}
// function 43435
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50744 = c.fn->held_()[0];  Value v_50878 = c[0]; Value i_50879 = c[1]; 
return ({ const Value t113597[] = {Value(({ Value t113599 = ({ double t113598 = (num(v_50878) * 0.8); add(Value(t113598), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_50879)); }); (num(t113599) / num(element(get(k0_50744, NM(255), SITE(76838)), i_50879))); })), Value(0.5), Value(1.9)}; call(G.clamp_25, undefined, t113597, uint32_t(3)); });
}
// function 46049
Value w8211(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_51908 = c[0]; Value s2_51909 = c[1]; Value t_51910 = c[2]; 
return ({ const Value t115292 = self; ({ const Value t115293[] = {o_51908, s2_51909, t_51910}; invoke(t115292, NM(465), SITE(77643), t115293, uint32_t(3)); }); });
}
// lamps 47254
Value w8303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52351 = c[0]; Value o_52352 = c[1]; Value z_52353 = c[2]; 
const Value t117087 = K_52351; needObject(t117087); Value c2_52354 = get(t117087, NM(99), SITE(79108)); Value here3_52355 = get(t117087, NM(91), SITE(79109)); Value time_52356 = get(t117087, NM(94), SITE(79110)); Value css11_52357 = get(t117087, NM(188), SITE(79111)); double m3_52358 = ({ Value t117088 = get(K_52351, NM(154), SITE(79112)); (num(t117088) / num(add(z_52353, get(K_52351, NM(249), SITE(79113))))); }); Value x_52359 = ({ const Value t117089 = K_52351; ({ const Value t117090[] = {get(o_52352, NM(81), SITE(79114)), z_52353}; invoke(t117089, NM(260), SITE(79115), t117090, uint32_t(2)); }); }); double W6_52360 = (num(({ const Value t117091 = get(o_52352, NM(11), SITE(79116)); truthy(t117091) ? t117091 : Value(4.0); })) * m3_52358);
if ((less(x_52359, Value((num(get(get(K_52351, NM(204), SITE(79117)), NM(0), SITE(79118))) - W6_52360)), 0) || less(x_52359, add(get(K_52351, NM(264), SITE(79119)), Value(W6_52360)), 1))) {
return undefined;
}
Value H5_52361 = get(get(self, NM(32), SITE(79120)), NM(338), SITE(79121)); Value y_52362 = ({ const Value t117092 = K_52351; ({ const Value t117093[] = {({ const Value t117094[] = {get(o_52352, NM(81), SITE(79122))}; call(H5_52361, undefined, t117094, uint32_t(1)); }), z_52353}; invoke(t117092, NM(261), SITE(79123), t117093, uint32_t(2)); }); }); Value g_52363 = ({ const Value t117095 = get(self, NM(141), SITE(79124)); ({ const Value t117096[] = {o_52352}; invoke(t117095, NM(228), SITE(79125), t117096, uint32_t(1)); }); });
if (!truthy(g_52363)) {
return undefined;
}
(void)({ const Value t117097 = c2_52354; invoke(t117097, NM(54), SITE(79126), nullptr, uint32_t(0)); });
(void)({ const Value t117098 = c2_52354; ({ const Value t117099[] = {x_52359, y_52362}; invoke(t117098, NM(153), SITE(79127), t117099, uint32_t(2)); }); });
(void)({ const Value t117100 = c2_52354; ({ const Value t117101[] = {Value((-std::atan((({ Value t117104 = ({ const Value t117102[] = {add(get(o_52352, NM(81), SITE(79128)), Value(1.0))}; call(H5_52361, undefined, t117102, uint32_t(1)); }); (num(t117104) - num(({ const Value t117103[] = {Value((num(get(o_52352, NM(81), SITE(79129))) - 1.0))}; call(H5_52361, undefined, t117103, uint32_t(1)); }))); }) / 2.0))))}; invoke(t117100, NM(526), SITE(79130), t117101, uint32_t(1)); }); });
(void)({ const Value t117105 = c2_52354; ({ const Value t117106[] = {get(o_52352, NM(85), SITE(79131)), Value(1.0)}; invoke(t117105, NM(128), SITE(79132), t117106, uint32_t(2)); }); });
Value id_52364 = ({ const Value t117107 = get(o_52352, NM(1), SITE(79133)); !t117107.none() ? t117107 : Value(double(i32((num(get(o_52352, NM(11), SITE(79134))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_52363, NM(32), SITE(79135)))) {
(void)({ const Value t117108 = self; ({ const Value t117109[] = {K_52351, get(g_52363, NM(32), SITE(79136)), Value(m3_52358), Value((0.5 + (0.5 * std::sin(({ Value t117112 = ({ const Value t117110 = self; ({ const Value t117111[] = {here3_52355, id_52364}; invoke(t117110, NM(788), SITE(79137), t117111, uint32_t(2)); }); }); (num(t117112) * G.TAU26_1287); }))))), Value(({ Value t117117 = ({ const Value t117113[] = {get(here3_52355, NM(69), SITE(79138)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t117113, uint32_t(3)); }); Jmax(num(t117117), ({ Value t117116 = ({ const Value t117114[] = {get(here3_52355, NM(463), SITE(79139)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t117114, uint32_t(3)); }); (num(t117116) * num(({ const Value t117115[] = {get(o_52352, NM(141), SITE(79140)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t117115, uint32_t(3)); }))); })); }))}; invoke(t117108, NM(2723), SITE(79141), t117109, uint32_t(5)); }); });
}
if ((less(get(here3_52355, NM(157), SITE(79142)), Value(420.0), 0) && less(({ const Value t117118[] = {id_52364, Value(71.0)}; call(G.hash_29, undefined, t117118, uint32_t(2)); }), Value(0.85), 0))) {
{
double near11_52365 = (1.0 - num(({ const Value t117119[] = {get(here3_52355, NM(157), SITE(79143)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t117119, uint32_t(3)); }))); double r_52366 = Jmax(2.2, (0.16 * m3_52358));
if (truthy(get(g_52363, NM(97), SITE(79144)))) {
{
(void)({ const Value t117120 = get(self, NM(141), SITE(79145)); ({ const Value t117121[] = {c2_52354, Value((num(element(get(g_52363, NM(97), SITE(79146)), 0.0)) * m3_52358)), Value(((-num(element(get(g_52363, NM(97), SITE(79147)), 1.0))) * m3_52358)), Value(((1.5 * m3_52358) * (0.5 + (0.5 * near11_52365)))), Value(((1.1 * m3_52358) * (0.5 + (0.5 * near11_52365)))), get(K_52351, NM(1295), SITE(79148)), Value((0.8 * near11_52365))}; invoke(t117120, NM(59), SITE(79149), t117121, uint32_t(7)); }); });
(void)({ const Value t117124 = ({ const Value t117122[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t117123[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117123, uint32_t(3)); })}; call(css11_52357, undefined, t117122, uint32_t(2)); }); set(c2_52354, NM(49), t117124, SITE(79150)); t117124; });
(void)({ const Value t117125 = c2_52354; ({ const Value t117126[] = {Value(((num(element(get(g_52363, NM(97), SITE(79151)), 0.0)) * m3_52358) - (r_52366 * 0.3))), Value((((-num(element(get(g_52363, NM(97), SITE(79152)), 1.0))) * m3_52358) - (r_52366 * 0.4))), Value((r_52366 * 0.8)), Value((r_52366 * 0.8))}; invoke(t117125, NM(235), SITE(79153), t117126, uint32_t(4)); }); });
}
}
if (truthy(get(g_52363, NM(154), SITE(79154)))) {
{
(void)({ const Value t117127 = get(self, NM(141), SITE(79155)); ({ const Value t117128[] = {c2_52354, Value((num(add(element(get(g_52363, NM(154), SITE(79156)), 0.0), Value(0.9))) * m3_52358)), Value(((-0.32) * m3_52358)), Value((2.2 * m3_52358)), Value((0.5 * m3_52358)), get(K_52351, NM(1293), SITE(79157)), Value((0.34 * near11_52365))}; invoke(t117127, NM(59), SITE(79158), t117128, uint32_t(7)); }); });
(void)({ const Value t117131 = ({ const Value t117129[] = {get(K_52351, NM(1293), SITE(79159)), Value((0.95 * num(({ const Value t117130[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117130, uint32_t(3)); }))))}; call(css11_52357, undefined, t117129, uint32_t(2)); }); set(c2_52354, NM(49), t117131, SITE(79160)); t117131; });
(void)({ const Value t117132 = c2_52354; ({ const Value t117133[] = {Value(((num(element(get(g_52363, NM(154), SITE(79161)), 0.0)) * m3_52358) - 1.6)), Value(((-0.38) * m3_52358)), Value(2.2), Value(1.8)}; invoke(t117132, NM(235), SITE(79162), t117133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t117134 = c2_52354; invoke(t117134, NM(61), SITE(79163), nullptr, uint32_t(0)); });
return undefined;
}
// newhut 54307
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value K_54306 = c[0]; Value i_54307 = c[1]; Value T4_54308 = c[2]; 
Value P14_54309 = f89(K_54306, T4_54308, made(SHAPE(1148), {({ const Value t121064 = K_54306; ({ const Value t121065[] = {Value(0.8), get(T4_54308, NM(191), SITE(81944))}; invoke(t121064, NM(349), SITE(81945), t121065, uint32_t(2)); }); }), Value((less(({ const Value t121066 = T4_54308; ({ const Value t121067[] = {Value(1.0)}; invoke(t121066, NM(97), SITE(81946), t121067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t121068 = P14_54309; ({ const Value t121069[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1447}; invoke(t121068, NM(203), SITE(81947), t121069, uint32_t(2)); }); });
(void)({ const Value t121070 = P14_54309; ({ const Value t121071[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t121070, NM(203), SITE(81948), t121071, uint32_t(2)); }); });
(void)({ const Value t121072 = P14_54309; ({ const Value t121073[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t121072, NM(210), SITE(81949), t121073, uint32_t(2)); }); });
(void)({ const Value t121074 = P14_54309; ({ const Value t121075[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_54307, NM(72), SITE(81950))}; invoke(t121074, NM(214), SITE(81951), t121075, uint32_t(9)); }); });
(void)({ const Value t121076 = P14_54309; ({ const Value t121077[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t121076, NM(204), SITE(81952), t121077, uint32_t(5)); }); });
(void)({ const Value t121078 = P14_54309; ({ const Value t121079[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_54307, NM(72), SITE(81953)), Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121078, NM(214), SITE(81954), t121079, uint32_t(10)); }); });
(void)({ const Value t121080 = P14_54309; ({ const Value t121081[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_54309, NM(196), SITE(81955)), Value(0.9)}; invoke(t121080, NM(205), SITE(81956), t121081, uint32_t(3)); }); });
(void)({ const Value t121082 = P14_54309; ({ const Value t121083[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t121082, NM(203), SITE(81957), t121083, uint32_t(3)); }); });
(void)({ const Value t121084 = P14_54309; ({ const Value t121085[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t121084, NM(204), SITE(81958), t121085, uint32_t(5)); }); });
if (less(get(get(K_54306, NM(190), SITE(81959)), NM(321), SITE(81960)), Value(0.0), 1)) {
{ double e_54310 = 0.0;
for (; (e_54310 < 5.0); (e_54310 = (e_54310 + 1.0))) {
(void)({ const Value t121087 = P14_54309; ({ const Value t121088[] = {Value(((-20.0) + (e_54310 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t121089 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t121089, Jmod(e_54310, 3.0)); }), Value(false)}; invoke(t121087, NM(204), SITE(81961), t121088, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 54686
Value w8588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54563 = c.fn->held_()[0];  Value p_54567 = c[0]; 
return Value(!truthy(({ const Value t121752[] = {K2_54563, get(p_54567, NM(76), SITE(82414)), Value(9.0)}; call(G.room2_1472, undefined, t121752, uint32_t(3)); })));
}
// X 54912
Value f8611(double u_54677, Value i_54667, double d_54669) { 
return add(get(i_54667, NM(81), SITE(82664)), Value((d_54669 * (((30.0 * std::sin((u_54677 * 13.0))) * (1.0 - (0.3 * u_54677))) + (26.0 * u_54677)))));
}
// function 55380
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     const Value t122689 = listOf(c[0]); Value k_54957 = element(t122689, 0.0); Value f3_54958 = element(t122689, 1.0); 
return listed({k_54957, (truthy(({ const Value t122691 = G.FLOAT_1514; ({ const Value t122692[] = {k_54957}; invoke(t122691, NM(241), SITE(82984), t122692, uint32_t(1)); }); })) ? f3_54958 : ({ const Value t122690[] = {f3_54958}; call(G.ashore_1515, undefined, t122690, uint32_t(1)); }))});
}
// species 55537
Value w8687(const Call& c) { (void)c;     Value r_54989 = c[0]; 
return (less(r_54989, Value(0.5), 0) ? listed({TX(90), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.8), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_54989, Value(0.9), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// function 56033
Value w8742(const Call& c) { (void)c;   const Value K_55236 = c.fn->held_()[0]; const Value q2_55237 = c.fn->held_()[1];  Value X_55239 = c[0]; 
return ({ const Value t123220 = get(K_55236, NM(62), SITE(83320)); ({ const Value t123221[] = {X_55239, get(q2_55237, NM(74), SITE(83321))}; invoke(t123220, NM(6), SITE(83322), t123221, uint32_t(2)); }); });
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
// dusk2 59195
Value w9022(const Call& c) { (void)c;     Value e_56590 = c[0]; 
return Value(less(get(e_56590, NM(179), SITE(85430)), Value(0.45), 1));
}
// slotgate 60495
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value K_56989 = c[0]; Value i_56990 = c[1]; Value T4_56991 = c[2]; 
Value P14_56992 = ({ const Value t127407[] = {K_56989, T4_56991, made(SHAPE(171), {Value((less(({ const Value t127408 = T4_56991; ({ const Value t127409[] = {Value(1.0)}; invoke(t127408, NM(97), SITE(85857), t127409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127407, uint32_t(3)); }); Value s2_56993 = get(i_56990, NM(72), SITE(85858)); Value top2_56994 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_56995 = 0.0;
for (; (e_56995 <= 26.0); (e_56995 = (e_56995 + 1.0))) {
{
double u_56996 = (e_56995 / 26.0);
(void)({ const Value t127411 = top2_56994; ({ const Value t127412[] = {listed({Value(((-62.0) + (124.0 * u_56996))), Value(({ double t127419 = ({ double t127417 = ({ double t127415 = ({ double t127413 = (11.0 + (3.0 * std::sin(num(add(Value((u_56996 * 7.0)), s2_56993))))); (t127413 + (2.4 * std::sin(((u_56996 * 17.0) + (num(s2_56993) * 2.0))))); }); (t127415 * num(({ const Value t127414[] = {Value(u_56996), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t127414, uint32_t(3)); }))); }); (t127417 * (1.0 - num(({ const Value t127416[] = {Value(u_56996), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127416, uint32_t(3)); })))); }); (t127419 + (1.1 * num(({ const Value t127418[] = {s2_56993, Value(e_56995)}; call(G.hash_29, undefined, t127418, uint32_t(2)); })))); }))})}; invoke(t127411, NM(5), SITE(85859), t127412, uint32_t(1)); }); });
}
} }
(void)({ const Value t127420 = top2_56994; ({ const Value t127421[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t127420, NM(5), SITE(85860), t127421, uint32_t(1)); }); });
(void)({ const Value t127422[] = {K_56989, P14_56992, top2_56994, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1729, undefined, t127422, uint32_t(6)); });
(void)({ const Value t127423 = get(K_56989, NM(99), SITE(85861)); invoke(t127423, NM(54), SITE(85862), nullptr, uint32_t(0)); });
(void)({ const Value t127424 = P14_56992; ({ const Value t127425[] = {({ const Value t127426 = top2_56994; ({ const Value t127427[] = {Value(function(w9116, "", 1, {}, 2))}; invoke(t127426, NM(41), SITE(85863), t127427, uint32_t(1)); }); })}; invoke(t127424, NM(202), SITE(85864), t127425, uint32_t(1)); }); });
(void)({ const Value t127428 = get(K_56989, NM(99), SITE(85865)); invoke(t127428, NM(254), SITE(85866), nullptr, uint32_t(0)); });
(void)({ const Value t127429 = P14_56992; ({ const Value t127430[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t127429, NM(203), SITE(85867), t127430, uint32_t(3)); }); });
(void)({ const Value t127431 = P14_56992; ({ const Value t127432[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t127433 = K_56989; ({ const Value t127434[] = {({ const Value t127435 = get(K_56989, NM(190), SITE(85868)); ({ const Value t127436[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t127435, NM(229), SITE(85869), t127436, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_56989, NM(190), SITE(85870)), NM(223), SITE(85871))))))}; invoke(t127433, NM(188), SITE(85872), t127434, uint32_t(2)); }); }), Value(false)}; invoke(t127431, NM(203), SITE(85873), t127432, uint32_t(3)); }); });
(void)({ const Value t127437 = get(K_56989, NM(99), SITE(85874)); invoke(t127437, NM(61), SITE(85875), nullptr, uint32_t(0)); });
(void)({ const Value t127438[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85876))) - 1.0)), listed({listed({Value((-17.0)), TX(1267), TX(6730)}), listed({Value((-24.0)), TX(1267), TX(6730)}), listed({Value(16.0), TX(6048), TX(6972)})})}; call(G.cars2_1724, undefined, t127438, uint32_t(4)); });
(void)({ const Value t127439[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85877))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1491), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(175), {Value(1.0), TX(60)})}), listed({Value(2.6), made(SHAPE(1490), {TX(940), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1492), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1723, undefined, t127439, uint32_t(4)); });
(void)({ const Value t127440 = P14_56992; ({ const Value t127441[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t127440, NM(204), SITE(85878), t127441, uint32_t(5)); }); });
(void)({ const Value t127442 = P14_56992; ({ const Value t127443[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t127442, NM(204), SITE(85879), t127443, uint32_t(5)); }); });
(void)({ const Value t127444 = P14_56992; ({ const Value t127445[] = {TX(6973), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t127444, NM(60), SITE(85880), t127445, uint32_t(4)); }); });
return undefined;
}
// farmhouse 61548
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value K_57609 = c[0]; Value i_57610 = c[1]; Value T4_57611 = c[2]; 
Value P14_57612 = ({ const Value t129265[] = {K_57609, T4_57611, made(SHAPE(171), {Value((less(({ const Value t129266 = T4_57611; ({ const Value t129267[] = {Value(1.0)}; invoke(t129266, NM(97), SITE(86984), t129267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129265, uint32_t(3)); }); Value W6_57613 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t129268 = P14_57612; ({ const Value t129269[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t129268, NM(213), SITE(86985), t129269, uint32_t(8)); }); });
(void)({ const Value t129270 = P14_57612; ({ const Value t129271[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t129270, NM(123), SITE(86986), t129271, uint32_t(8)); }); });
(void)({ const Value t129272 = P14_57612; ({ const Value t129273[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_57610, NM(72), SITE(86987))}; invoke(t129272, NM(214), SITE(86988), t129273, uint32_t(9)); }); });
(void)({ const Value t129274 = P14_57612; ({ const Value t129275[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86989)), Value(1.0))}; invoke(t129274, NM(214), SITE(86990), t129275, uint32_t(9)); }); });
(void)({ const Value t129276 = P14_57612; ({ const Value t129277[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86991)), Value(2.0))}; invoke(t129276, NM(214), SITE(86992), t129277, uint32_t(9)); }); });
(void)({ const Value t129278 = P14_57612; ({ const Value t129279[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t129278, NM(203), SITE(86993), t129279, uint32_t(2)); }); });
(void)({ const Value t129280 = P14_57612; ({ const Value t129281[] = {({ const Value t129282 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t129283[] = {Value(function(w9211, "", 1, {}, 2))}; invoke(t129282, NM(41), SITE(86994), t129283, uint32_t(1)); }); }), W6_57613, Value(1.4)}; invoke(t129280, NM(205), SITE(86995), t129281, uint32_t(3)); }); });
(void)({ const Value t129284 = P14_57612; ({ const Value t129285[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t129284, NM(213), SITE(86996), t129285, uint32_t(8)); }); });
(void)({ const Value t129286 = P14_57612; ({ const Value t129287[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t129286, NM(204), SITE(86997), t129287, uint32_t(5)); }); });
(void)({ const Value t129288 = P14_57612; ({ const Value t129289[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W6_57613, Value(1.2)}; invoke(t129288, NM(205), SITE(86998), t129289, uint32_t(3)); }); });
(void)({ const Value t129290 = P14_57612; ({ const Value t129291[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t129290, NM(204), SITE(86999), t129291, uint32_t(5)); }); });
Value l_57614 = Value(array());
(void)({ const Value t129292 = P14_57612; ({ const Value t129293[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t129292, NM(205), SITE(87000), t129293, uint32_t(3)); }); });
Value w_57615 = ({ const Value t129294 = K_57609; ({ const Value t129295[] = {TX(7010), Value((0.6 + (num(({ const Value t129296 = get(get(K_57609, NM(91), SITE(87001)), NM(285), SITE(87002)); truthy(t129296) ? t129296 : Value(3.0); })) * 0.3)))}; invoke(t129294, NM(335), SITE(87003), t129295, uint32_t(2)); }); });
{ double e_57617 = 0.0;
for (; (e_57617 < 10.0); (e_57617 = (e_57617 + 1.0))) {
(void)({ const Value t129298 = l_57614; ({ const Value t129299[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_57615, Value((({ double t129300 = e_57617; (t129300 * G.TAU6_260); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_57615, Value((({ double t129301 = e_57617; (t129301 * G.TAU6_260); }) / 10.0))))))))})})}; invoke(t129298, NM(5), SITE(87004), t129299, uint32_t(1)); }); });
} }
(void)({ const Value t129302 = P14_57612; ({ const Value t129303[] = {l_57614, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t129302, NM(205), SITE(87005), t129303, uint32_t(3)); }); });
(void)({ const Value t129304 = P14_57612; ({ const Value t129305[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t129304, NM(203), SITE(87006), t129305, uint32_t(2)); }); });
for (Walk t129306(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t129306.next();) { const Value t129307 = listOf(t129306.now()); Value a2_57618 = element(t129307, 0.0); Value h4_57619 = element(t129307, 1.0);
(void)({ const Value t129308 = P14_57612; ({ const Value t129309[] = {a2_57618, Value((-0.4)), h4_57619, TX(70), Value(double(i32(num(a2_57618)) & i32(7.0)))}; invoke(t129308, NM(221), SITE(87007), t129309, uint32_t(5)); }); });
}
(void)({ const Value t129310[] = {K_57609, i_57610, Value((num(get(i_57610, NM(74), SITE(87008))) - 1.0)), listed({listed({Value(4.0), TX(1267), ({ Value t129311 = G.PAINT_1727; element(t129311, Jmod(num(get(i_57610, NM(72), SITE(87009))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129310, uint32_t(4)); });
if (truthy(({ const Value t129312[] = {K_57609}; call(G.day6_1718, undefined, t129312, uint32_t(1)); }))) {
{
(void)({ const Value t129313 = K_57609; ({ const Value t129314[] = {TX(495), Value((num(get(i_57610, NM(81), SITE(87010))) - 3.0)), Value((num(get(i_57610, NM(74), SITE(87011))) - 1.0)), made(SHAPE(1498), {Value((-1.0)), TX(7011), Value((num(get(K_57609, NM(94), SITE(87012))) * 7.0))})}; invoke(t129313, NM(914), SITE(87013), t129314, uint32_t(4)); }); });
{ double e_57620 = 0.0;
for (; (e_57620 < 5.0); (e_57620 = (e_57620 + 1.0))) {
(void)({ const Value t129316 = P14_57612; ({ const Value t129317[] = {Value((12.6 + (e_57620 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t129318 = (num(get(K_57609, NM(94), SITE(87014))) * 2.0); (t129318 + e_57620); }))))), Value(0.8), Value(0.9), ({ Value t129319 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t129319, Jmod(e_57620, 3.0)); }), Value(false)}; invoke(t129316, NM(204), SITE(87015), t129317, uint32_t(6)); }); });
} }
(void)({ const Value t129320 = P14_57612; ({ const Value t129321[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_57612, NM(196), SITE(87016)), Value(0.8)}; invoke(t129320, NM(205), SITE(87017), t129321, uint32_t(3)); }); });
}
}
return undefined;
}
// shades 62268
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58081 = c[0]; Value q2_58082 = c[1]; Value T4_58083 = c[2]; 
if (!truthy(({ const Value t130387[] = {K_58081, q2_58082}; call(G.byWater_1738, undefined, t130387, uint32_t(2)); }))) {
return undefined;
}
Value P14_58084 = f89(K_58081, T4_58083, undefined);
if ((less(get(get(K_58081, NM(91), SITE(87730)), NM(69), SITE(87731)), Value(0.3), 1) || !truthy(({ const Value t130388[] = {K_58081}; call(G.day7_1742, undefined, t130388, uint32_t(1)); })))) {
return undefined;
}
{ double e_58085 = 0.0;
for (; (e_58085 < 3.0); (e_58085 = (e_58085 + 1.0))) {
{
(void)({ const Value t130390[] = {P14_58084, Value(((-5.0) + (e_58085 * 4.6))), Value(2.3), Value(1.4), ({ Value t130392 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t130392, Jmod(double(i32(num(({ double t130391 = e_58085; add(Value(t130391), get(q2_58082, NM(78), SITE(87732))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1750, undefined, t130390, uint32_t(5)); });
(void)({ const Value t130393[] = {K_58081, q2_58082, Value(((-5.6) + (e_58085 * 4.6))), made(SHAPE(1180), {TX(847), Value(1.0), TX(7048)}), Value(e_58085)}; call(G.one4_1743, undefined, t130393, uint32_t(5)); });
(void)({ const Value t130394 = P14_58084; ({ const Value t130395[] = {Value(((-4.2) + (e_58085 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130394, NM(204), SITE(87733), t130395, uint32_t(5)); }); });
}
} }
(void)({ const Value t130396 = K_58081; ({ const Value t130397[] = {add(get(q2_58082, NM(81), SITE(87734)), Value(7.0)), get(q2_58082, NM(74), SITE(87735)), ({ const Value t130398[] = {K_58081, get(q2_58082, NM(78), SITE(87736)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.kids_271, undefined, t130398, uint32_t(3)); })}; invoke(t130396, NM(96), SITE(87737), t130397, uint32_t(3)); }); });
return undefined;
}
// species 63991
Value w9445(const Call& c) { (void)c;     Value r_58948 = c[0]; 
return (less(r_58948, Value(0.3), 0) ? listed({TX(7131), Value(4.0), Value(11.0)}) : (less(r_58948, Value(0.46), 0) ? listed({TX(7132), Value(2.4), Value(4.6)}) : (less(r_58948, Value(0.66), 0) ? listed({TX(6944), Value(3.0), Value(6.5)}) : (less(r_58948, Value(0.82), 0) ? listed({TX(6763), Value(0.7), Value(1.6)}) : listed({TX(6761), Value(1.0), Value(2.2)})))));
}
// quiver 64378
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59170 = c[0]; 
Value L2_59172 = Value(array()); Value W6_59173 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t132883(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t132883.next();) { Value d_59186 = t132883.now();
(void)f9485(0.0, 0.46, (num(d_59186) * 0.5), 0.19, 2.0, W6_59173, L2_59172, s2_59170);
}
return ({ const Value t132884[] = {L2_59172, W6_59173}; call(G.many2_1793, undefined, t132884, uint32_t(2)); });
}
// can 64709
Value w9533(const Call& c) { (void)c;     Value P14_59303 = c[0]; Value col_59304 = c[1]; Value up6_59305 = c[2]; 
return ({ const Value t133086 = P14_59303; ({ const Value t133087[] = {listed({listed({Value((-0.15)), up6_59305}), listed({Value((-0.15)), add(up6_59305, Value(0.36))}), listed({Value((-0.05)), add(up6_59305, Value(0.42))}), listed({Value(0.13), add(up6_59305, Value(0.42))}), listed({Value(0.16), add(up6_59305, Value(0.34))}), listed({Value(0.16), up6_59305})}), col_59304}; invoke(t133086, NM(203), SITE(89247), t133087, uint32_t(2)); }); });
}
// handcart 65114
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_59670 = c[0]; Value q2_59671 = c[1]; Value T4_59672 = c[2]; 
const Value t133964 = listOf(({ const Value t133963[] = {K_59670, q2_59671, T4_59672, Value(26.0), Value(1.0)}; call(G.walkOf_1844, undefined, t133963, uint32_t(5)); })); Value X_59673 = element(t133964, 0.0); Value dir_59674 = element(t133964, 1.0); Value walk4_59675 = element(t133964, 2.0); Value P14_59676 = ({ const Value t133965[] = {K_59670, add(X_59673, Value((num(dir_59674) * 1.3))), get(q2_59671, NM(74), SITE(89799)), get(T4_59672, NM(196), SITE(89800)), dir_59674}; call(G.spot_1830, undefined, t133965, uint32_t(5)); }); Value wood4_59677 = ({ const Value t133966 = T4_59672; ({ const Value t133967[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t133966, NM(134), SITE(89801), t133967, uint32_t(1)); }); });
(void)({ const Value t133968 = K_59670; ({ const Value t133969[] = {X_59673, get(q2_59671, NM(74), SITE(89802)), ({ Obj* t133970 = object(4); copyInto(t133970, ({ const Value t133971 = K_59670; ({ const Value t133972[] = {get(q2_59671, NM(78), SITE(89803))}; invoke(t133971, NM(323), SITE(89804), t133972, uint32_t(1)); }); })); t133970->put(NM(84), TX(49)); t133970->put(NM(79), walk4_59675); t133970->put(NM(85), dir_59674); Value{t133970}; })}; invoke(t133968, NM(96), SITE(89805), t133969, uint32_t(3)); }); });
(void)({ const Value t133973 = P14_59676; ({ const Value t133974[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_59677, Value(Jmax(1.6, (0.08 * num(get(P14_59676, NM(191), SITE(89806))))))}; invoke(t133973, NM(205), SITE(89807), t133974, uint32_t(3)); }); });
(void)({ const Value t133975 = P14_59676; ({ const Value t133976[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_59677}; invoke(t133975, NM(203), SITE(89808), t133976, uint32_t(2)); }); });
(void)({ const Value t133977[] = {T4_59672, P14_59676, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_1849, undefined, t133977, uint32_t(7)); });
(void)({ const Value t133978 = P14_59676; ({ const Value t133979[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t133980 = T4_59672; ({ const Value t133981[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t133980, NM(134), SITE(89809), t133981, uint32_t(1)); }); }), Value(true)}; invoke(t133978, NM(207), SITE(89810), t133979, uint32_t(5)); }); });
(void)({ const Value t133982 = P14_59676; ({ const Value t133983[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t133984 = T4_59672; ({ const Value t133985[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t133984, NM(134), SITE(89811), t133985, uint32_t(1)); }); })}; invoke(t133982, NM(207), SITE(89812), t133983, uint32_t(4)); }); });
return undefined;
}
// devil 65233
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_59753 = c[0]; Value q2_59754 = c[1]; Value T4_59755 = c[2]; 
const Value t134243 = K_59753; needObject(t134243); Value c2_59756 = get(t134243, NM(99), SITE(89957)); double u_59757 = Jmod(num(({ double t134246 = (num(get(K_59753, NM(94), SITE(89958))) * 0.012); add(Value(t134246), ({ const Value t134244 = T4_59755; ({ const Value t134245[] = {Value(1.0)}; invoke(t134244, NM(97), SITE(89959), t134245, uint32_t(1)); }); })); })), 1.0); Value X_59758 = add(get(q2_59754, NM(81), SITE(89960)), Value(((u_59757 - 0.5) * 420.0))); double a2_59759 = (std::sin((u_59757 * M_PI)) * 0.5); Value x_59760 = ({ const Value t134247 = K_59753; ({ const Value t134248[] = {X_59758, get(q2_59754, NM(74), SITE(89961))}; invoke(t134247, NM(260), SITE(89962), t134248, uint32_t(2)); }); }); Value y_59761 = ({ const Value t134249 = K_59753; ({ const Value t134250[] = {({ const Value t134251 = get(K_59753, NM(62), SITE(89963)); ({ const Value t134252[] = {X_59758, get(q2_59754, NM(74), SITE(89964))}; invoke(t134251, NM(6), SITE(89965), t134252, uint32_t(2)); }); }), get(q2_59754, NM(74), SITE(89966))}; invoke(t134249, NM(261), SITE(89967), t134250, uint32_t(2)); }); }); double H5_59762 = (60.0 + (50.0 * num(({ const Value t134253 = T4_59755; ({ const Value t134254[] = {Value(2.0)}; invoke(t134253, NM(97), SITE(89968), t134254, uint32_t(1)); }); }))));
{ double j_59763 = 0.0;
for (; (j_59763 < 22.0); (j_59763 = (j_59763 + 1.0))) {
{
double h4_59764 = (j_59763 / 22.0); double w_59765 = ((1.6 + ((h4_59764 * h4_59764) * 9.0)) * num(get(T4_59755, NM(191), SITE(89969)))); double s2_59766 = ((std::sin(({ double t134256 = (num(get(K_59753, NM(94), SITE(89970))) * 5.0); (t134256 - (j_59763 * 0.9)); })) * w_59765) * 0.5);
(void)({ const Value t134265 = ({ const Value t134257 = K_59753; ({ const Value t134258[] = {({ const Value t134259 = K_59753; ({ const Value t134260[] = {({ const Value t134261 = K_59753; ({ const Value t134262[] = {get(q2_59754, NM(74), SITE(89971))}; invoke(t134261, NM(248), SITE(89972), t134262, uint32_t(1)); }); }), ({ const Value t134263 = K_59753; ({ const Value t134264[] = {get(get(K_59753, NM(190), SITE(89973)), NM(238), SITE(89974)), G.WARM9_1825, Value(0.2)}; invoke(t134263, NM(189), SITE(89975), t134264, uint32_t(3)); }); }), Value(0.5)}; invoke(t134259, NM(189), SITE(89976), t134260, uint32_t(3)); }); }), Value(((a2_59759 * 0.28) * (1.0 - (h4_59764 * 0.8))))}; invoke(t134257, NM(188), SITE(89977), t134258, uint32_t(2)); }); }); set(c2_59756, NM(49), t134265, SITE(89978)); t134265; });
(void)({ const Value t134266 = c2_59756; invoke(t134266, NM(132), SITE(89979), nullptr, uint32_t(0)); });
(void)({ const Value t134267 = c2_59756; ({ const Value t134268[] = {({ Value t134269 = add(x_59760, Value(s2_59766)); add(t134269, Value(((((h4_59764 * h4_59764) * 14.0) * num(get(T4_59755, NM(191), SITE(89980)))) * 0.8))); }), Value((num(y_59761) - ((h4_59764 * H5_59762) * num(get(T4_59755, NM(191), SITE(89981)))))), Value(w_59765), Value(((H5_59762 * num(get(T4_59755, NM(191), SITE(89982)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134267, NM(133), SITE(89983), t134268, uint32_t(7)); }); });
(void)({ const Value t134270 = c2_59756; invoke(t134270, NM(134), SITE(89984), nullptr, uint32_t(0)); });
}
} }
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
// windpump 65563
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value K_59969 = c[0]; Value i_59970 = c[1]; Value T4_59971 = c[2]; 
if (!truthy(({ const Value t134846[] = {K_59969, i_59970, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t134846, uint32_t(4)); }))) {
return undefined;
}
Value P14_59972 = ({ const Value t134847[] = {K_59969, i_59970, T4_59971}; call(G.at5_1856, undefined, t134847, uint32_t(3)); });
(void)({ const Value t134848[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90388)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t134849 = T4_59971; ({ const Value t134850[] = {Value(1.0)}; invoke(t134849, NM(97), SITE(90389), t134850, uint32_t(1)); }); })))))}; call(G.pumpWheel_1859, undefined, t134848, uint32_t(5)); });
(void)({ const Value t134851[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90390)), Value(2.4), Value(7.0)}; call(G.dam_1860, undefined, t134851, uint32_t(5)); });
(void)({ const Value t134852 = P14_59972; ({ const Value t134853[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_59971, NM(195), SITE(90391)), Value(1.4)}; invoke(t134852, NM(205), SITE(90392), t134853, uint32_t(3)); }); });
(void)({ const Value t134854 = P14_59972; ({ const Value t134855[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t134856 = T4_59971; ({ const Value t134857[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t134856, NM(197), SITE(90393), t134857, uint32_t(1)); }); })}; invoke(t134854, NM(204), SITE(90394), t134855, uint32_t(5)); }); });
Value k_59973 = (equal(get(get(K_59969, NM(91), SITE(90395)), NM(348), SITE(90396)), TX(7219)) ? TX(1218) : TX(1139));
(void)({ const Value t134858[] = {K_59969, ({ const Value t134859[] = {K_59969, get(i_59970, NM(72), SITE(90397)), Value((-2.0))}; call(G.day10_1819, undefined, t134859, uint32_t(3)); }), Value(function(w9671, "", 0, {K_59969, k_59973, i_59970}, 2))}; call(G.show_1821, undefined, t134858, uint32_t(3)); });
(void)({ Value t134860 = add(get(i_59970, NM(81), SITE(90398)), Value(12.0)); Value t134861 = get(i_59970, NM(74), SITE(90399)); Value t134862 = get(i_59970, NM(72), SITE(90400)); f2458(K_59969, TX(1894), t134860, t134861, Value(5.0), t134862, get(T4_59971, NM(197), SITE(90401)), undefined, undefined); });
return undefined;
}
// lift6 66563
double f9739(Value X_60394, Value z_60395, Value K_60380, Value i_60381) { 
return (less(z_60395, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136251 = ({ const Value t136243 = K_60380; ({ const Value t136244[] = {({ const Value t136245 = get(K_60380, NM(90), SITE(91348)); ({ const Value t136246[] = {get(i_60381, NM(81), SITE(91349))}; invoke(t136245, NM(338), SITE(91350), t136246, uint32_t(1)); }); }), z_60395}; invoke(t136243, NM(261), SITE(91351), t136244, uint32_t(2)); }); }); (num(t136251) - num(({ const Value t136247 = K_60380; ({ const Value t136248[] = {({ const Value t136249 = get(K_60380, NM(62), SITE(91352)); ({ const Value t136250[] = {X_60394, z_60395}; invoke(t136249, NM(6), SITE(91353), t136250, uint32_t(2)); }); }), z_60395}; invoke(t136247, NM(261), SITE(91354), t136248, uint32_t(2)); }); }))); })));
}
// function 66573
Value w9745(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];  Value o_60406 = c[0]; Value z_60407 = c[1]; Value H5_60408 = c[2]; 
return ({ const Value t136260 = K_60380; ({ const Value t136261[] = {o_60406, z_60407, (less(z_60407, Value(52.0), 0) ? H5_60408 : Value(function(w9746, "", 0, {K_60380, i_60381}, 2)))}; invoke(t136260, NM(1442), SITE(91360), t136261, uint32_t(3)); }); });
}
// farmer 68177
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K_60936 = c[0]; Value X_60937 = c[1]; Value z_60938 = c[2]; Value seed2_60939 = c[3]; Value t137567 = c[4]; if (t137567.undef()) t137567 = Value(object()); Value o_60940 = t137567; 
(void)({ const Value t137568 = K_60936; ({ const Value t137569[] = {X_60937, z_60938, ({ Obj* t137570 = object(2); copyInto(t137570, ({ const Value t137571 = K_60936; ({ const Value t137572[] = {seed2_60939}; invoke(t137571, NM(323), SITE(92086), t137572, uint32_t(1)); }); })); copyInto(t137570, o_60940); Value{t137570}; })}; invoke(t137568, NM(96), SITE(92087), t137569, uint32_t(3)); }); });
const Value t137574 = listOf(({ const Value t137573[] = {K_60936, X_60937, z_60938}; call(G.foot4_1958, undefined, t137573, uint32_t(3)); })); Value x_60941 = element(t137574, 0.0); Value y_60942 = element(t137574, 1.0); Value m3_60943 = element(t137574, 2.0); Value k_60944 = ({ const Value t137575 = get(o_60940, NM(107), SITE(92088)); truthy(t137575) ? t137575 : Value(1.0); }); bool w_60945 = equal(get(o_60940, NM(84), SITE(92089)), TX(608)); bool s2_60946 = equal(get(o_60940, NM(84), SITE(92090)), TX(847));
(void)({ const Value t137576[] = {K_60936, add(x_60941, Value((((num(({ const Value t137577 = get(o_60940, NM(85), SITE(92091)); truthy(t137577) ? t137577 : Value(1.0); })) * (w_60945 ? 0.17 : 0.02)) * num(m3_60943)) * num(k_60944)))), y_60942, Value((num(m3_60943) * num(k_60944))), Value((s2_60946 ? 1.32 : 1.74)), Value(0.27), z_60938}; call(G.cone4_1957, undefined, t137576, uint32_t(7)); });
return undefined;
}
// function 69722
Value w9990(const Call& c) { (void)c;     const Value t140510 = listOf(c[0]); Value k_61925 = element(t140510, 0.0); Value g_61926 = element(t140510, 1.0); 
return listed({k_61925, Value(function(w9991, "", 0, {g_61926}, 2))});
}
// PT2 71629
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K_62876 = c[0]; Value i_62877 = c[1]; Value T4_62878 = c[2]; Value t143268 = c[3]; if (t143268.undef()) t143268 = Value(1.0); Value dir_62879 = t143268; 
(void)({ const double t143269 = 0.9; set(get(K_62876, NM(99), SITE(95753)), NM(135), Value(t143269), SITE(95754)); t143269; });
return ({ const Value t143270[] = {K_62876, get(T4_62878, NM(76), SITE(95755)), add(({ const Value t143271 = K_62876; ({ const Value t143272[] = {({ const Value t143273 = get(K_62876, NM(90), SITE(95756)); ({ const Value t143274[] = {get(i_62877, NM(81), SITE(95757))}; invoke(t143273, NM(338), SITE(95758), t143274, uint32_t(1)); }); }), get(i_62877, NM(74), SITE(95759))}; invoke(t143271, NM(261), SITE(95760), t143272, uint32_t(2)); }); }), Value(2.0)), get(T4_62878, NM(191), SITE(95761)), get(T4_62878, NM(195), SITE(95762)), dir_62879}; call(G.pen4_1916, undefined, t143270, uint32_t(6)); });
}
// claymosque 72481
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63298 = c[0]; Value i_63299 = c[1]; Value T4_63300 = c[2]; 
const Value t144397 = T4_63300; needObject(t144397); Value r_63301 = get(t144397, NM(97), SITE(96341)); Value P14_63302 = ({ const Value t144398[] = {K_63298, T4_63300, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t144398, uint32_t(4)); }); Value q2_63303 = element(G.MUD_2041, 3.0); Value col_63304 = ({ const Value t144399 = T4_63300; ({ const Value t144400[] = {q2_63303}; invoke(t144399, NM(197), SITE(96342), t144400, uint32_t(1)); }); }); Value wood4_63305 = ({ const Value t144401 = T4_63300; ({ const Value t144402[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t144401, NM(197), SITE(96343), t144402, uint32_t(1)); }); }); Value l_63306 = Value(array());
(void)({ const Value t144403 = P14_63302; ({ const Value t144404[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t144405 = T4_63300; ({ const Value t144406[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t144405, NM(197), SITE(96344), t144406, uint32_t(1)); }); })}; invoke(t144403, NM(203), SITE(96345), t144404, uint32_t(2)); }); });
double w_63307 = 22.0;
(void)({ const Value t144407 = P14_63302; ({ const Value t144408[] = {Value((-w_63307)), Value(2.2), Value((2.0 * w_63307)), Value(8.0), col_63304}; invoke(t144407, NM(204), SITE(96346), t144408, uint32_t(5)); }); });
{ double e_63308 = 0.0;
for (; (e_63308 < 14.0); (e_63308 = (e_63308 + 1.0))) {
{
double a2_63309 = (((-w_63307) + 0.6) + (e_63308 * 3.3));
(void)({ const Value t144410 = P14_63302; ({ const Value t144411[] = {listed({listed({Value((a2_63309 - 0.7)), Value(2.2)}), listed({Value((a2_63309 - 0.5)), Value(9.0)}), listed({Value((a2_63309 - 0.5)), Value(11.6), Value(a2_63309), Value(12.2)}), listed({Value((a2_63309 + 0.5)), Value(11.6), Value((a2_63309 + 0.5)), Value(9.0)}), listed({Value((a2_63309 + 0.7)), Value(2.2)})}), col_63304}; invoke(t144410, NM(456), SITE(96347), t144411, uint32_t(2)); }); });
}
} }
for (Walk t144412(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t144412.next();) { const Value t144413 = listOf(t144412.now()); Value a2_63310 = element(t144413, 0.0); Value h4_63311 = element(t144413, 1.0); Value u_63312 = element(t144413, 2.0);
{
(void)({ const Value t144414 = P14_63302; ({ const Value t144415[] = {listed({listed({Value((num(a2_63310) - num(u_63312))), Value(2.2)}), listed({Value((num(a2_63310) - (num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({Value((num(a2_63310) - (num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), Value((num(a2_63310) - 0.3)), h4_63311}), listed({add(a2_63310, Value(0.3)), h4_63311}), listed({add(a2_63310, Value((num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), add(a2_63310, Value((num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({add(a2_63310, u_63312), Value(2.2)})}), col_63304}; invoke(t144414, NM(456), SITE(96348), t144415, uint32_t(2)); }); });
(void)({ const Value t144416 = P14_63302; ({ const Value t144417[] = {listed({listed({listed({a2_63310, h4_63311}), listed({a2_63310, add(h4_63311, Value(1.0))})})}), wood4_63305, Value(1.2)}; invoke(t144416, NM(205), SITE(96349), t144417, uint32_t(3)); }); });
(void)({ const Value t144418 = P14_63302; ({ const Value t144419[] = {a2_63310, add(h4_63311, Value(1.2)), Value(0.28), ({ const Value t144420 = T4_63300; ({ const Value t144421[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t144420, NM(197), SITE(96350), t144421, uint32_t(1)); }); })}; invoke(t144418, NM(207), SITE(96351), t144419, uint32_t(4)); }); });
{ double y_63313 = 0.0;
for (; (y_63313 < 4.0); (y_63313 = (y_63313 + 1.0))) {
for (Walk t144423(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t144423.next();) { Value d_63314 = t144423.now();
(void)({ const Value t144424 = l_63306; ({ const Value t144425[] = {listed({listed({Value((num(add(a2_63310, Value((num(d_63314) * num(u_63312))))) - 0.1)), Value((5.0 + (y_63313 * 2.5)))}), listed({add(add(a2_63310, Value((num(d_63314) * num(u_63312)))), Value(0.75)), Value((5.1 + (y_63313 * 2.5)))})})}; invoke(t144424, NM(5), SITE(96352), t144425, uint32_t(1)); }); });
}
} }
(void)({ const Value t144426 = P14_63302; ({ const Value t144427[] = {Value((num(a2_63310) - 0.3)), Value((num(h4_63311) - 3.6)), Value(0.6), Value(0.9), ({ const Value t144428[] = {K_63298, Value(0.5)}; call(G.shade6_2026, undefined, t144428, uint32_t(2)); })}; invoke(t144426, NM(204), SITE(96353), t144427, uint32_t(5)); }); });
(void)({ const Value t144429 = P14_63302; ({ const Value t144430[] = {Value((num(a2_63310) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_63305}; invoke(t144429, NM(204), SITE(96354), t144430, uint32_t(5)); }); });
}
}
{ double e_63315 = 0.0;
for (; (e_63315 < 11.0); (e_63315 = (e_63315 + 1.0))) {
if (!(Jmod(e_63315, 4.0) == 2.0)) {
(void)({ const Value t144432 = l_63306; ({ const Value t144433[] = {listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(9.1)})})}; invoke(t144432, NM(5), SITE(96355), t144433, uint32_t(2)); }); });
}
} }
(void)({ const Value t144434 = P14_63302; ({ const Value t144435[] = {l_63306, wood4_63305, Value(Jmax(1.0, (0.2 * num(get(T4_63300, NM(191), SITE(96356))))))}; invoke(t144434, NM(205), SITE(96357), t144435, uint32_t(3)); }); });
(void)({ const Value t144436[] = {K_63298, P14_63302, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2028, undefined, t144436, uint32_t(4)); });
(void)({ const Value t144437[] = {K_63298, ({ const Value t144438[] = {K_63298, get(i_63299, NM(72), SITE(96358))}; call(G.day10_1819, undefined, t144438, uint32_t(2)); }), Value(function(w10180, "", 0, {K_63298, i_63299}, 2))}; call(G.show_1821, undefined, t144437, uint32_t(3)); });
if (less(get(get(K_63298, NM(190), SITE(96359)), NM(179), SITE(96360)), Value(0.01), 1)) {
(void)({ const Value t144439[] = {K_63298, P14_63302, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144439, uint32_t(6)); });
}
(void)({ r_63301; undefined; });
return undefined;
}
// function 72561
Value w10187(const Call& c) { (void)c;     Value __63361 = c[0]; Value e_63362 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_63362) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_63362) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_63362), 3.0))))})});
}
// berghouse 72713
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K_63461 = c[0]; Value i_63462 = c[1]; Value T4_63463 = c[2]; 
Value P14_63464 = ({ const Value t144965[] = {K_63461, T4_63463, ({ const Value t144966[] = {T4_63463}; call(G.flip_2027, undefined, t144966, uint32_t(1)); })}; call(G.P02_2024, undefined, t144965, uint32_t(3)); }); const Value t144967 = T4_63463; needObject(t144967); Value r_63465 = get(t144967, NM(97), SITE(96690)); Value st4_63466 = ({ const Value t144968 = T4_63463; ({ const Value t144969[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t144968, NM(197), SITE(96691), t144969, uint32_t(1)); }); }); Value roof4_63467 = ({ const Value t144970 = T4_63463; ({ const Value t144971[] = {({ Value t144973 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t144973, double(i32((num(({ const Value t144972[] = {Value(2.0)}; call(r_63465, undefined, t144972, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t144970, NM(197), SITE(96692), t144971, uint32_t(1)); }); });
(void)({ const Value t144974 = P14_63464; ({ const Value t144975[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_63466}; invoke(t144974, NM(204), SITE(96693), t144975, uint32_t(5)); }); });
(void)({ const Value t144976 = P14_63464; ({ const Value t144977[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_63467}; invoke(t144976, NM(203), SITE(96694), t144977, uint32_t(2)); }); });
for (Walk t144978(listed({Value((-7.5)), Value(7.5)})); t144978.next();) { Value a2_63468 = t144978.now();
{
(void)({ const Value t144979 = P14_63464; ({ const Value t144980[] = {listed({listed({Value((num(a2_63468) - 3.0)), Value(0.0)}), listed({Value((num(a2_63468) - 3.0)), Value(3.6)}), listed({a2_63468, Value(6.6)}), listed({add(a2_63468, Value(3.0)), Value(3.6)}), listed({add(a2_63468, Value(3.0)), Value(0.0)})}), st4_63466}; invoke(t144979, NM(203), SITE(96695), t144980, uint32_t(2)); }); });
(void)({ const Value t144981 = P14_63464; ({ const Value t144982[] = {listed({listed({listed({Value((num(a2_63468) - 3.5)), Value(3.2)}), listed({a2_63468, Value(6.9)}), listed({add(a2_63468, Value(3.5)), Value(3.2)})})}), roof4_63467, Value(Jmax(1.4, (0.4 * num(get(T4_63463, NM(191), SITE(96696))))))}; invoke(t144981, NM(205), SITE(96697), t144982, uint32_t(3)); }); });
(void)({ const Value t144983 = P14_63464; ({ const Value t144984[] = {Value((num(a2_63468) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t144985[] = {K_63461, ({ const Value t144986[] = {add(a2_63468, Value(20.0))}; call(r_63465, undefined, t144986, uint32_t(1)); })}; call(G.pane3_1915, undefined, t144985, uint32_t(2)); })}; invoke(t144983, NM(204), SITE(96698), t144984, uint32_t(5)); }); });
}
}
(void)({ const Value t144987 = P14_63464; ({ const Value t144988[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_63467}; invoke(t144987, NM(203), SITE(96699), t144988, uint32_t(2)); }); });
(void)({ const Value t144989 = P14_63464; ({ const Value t144990[] = {({ const Value t144991 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t144992[] = {Value(function(w10202, "", 1, {}, 2))}; invoke(t144991, NM(41), SITE(96700), t144992, uint32_t(1)); }); }), ({ const Value t144993 = T4_63463; ({ const Value t144994[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t144993, NM(197), SITE(96701), t144994, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63463, NM(191), SITE(96702))))))}; invoke(t144989, NM(205), SITE(96703), t144990, uint32_t(3)); }); });
(void)({ const Value t144995 = P14_63464; ({ const Value t144996[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t144997 = T4_63463; ({ const Value t144998[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t144997, NM(197), SITE(96704), t144998, uint32_t(1)); }); })}; invoke(t144995, NM(204), SITE(96705), t144996, uint32_t(5)); }); });
(void)({ const Value t144999 = P14_63464; ({ const Value t145000[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t145001[] = {K_63461, ({ const Value t145002[] = {Value(5.0)}; call(r_63465, undefined, t145002, uint32_t(1)); })}; call(G.pane3_1915, undefined, t145001, uint32_t(2)); })}; invoke(t144999, NM(204), SITE(96706), t145000, uint32_t(5)); }); });
(void)({ const Value t145003 = P14_63464; ({ const Value t145004[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_63466}; invoke(t145003, NM(204), SITE(96707), t145004, uint32_t(5)); }); });
(void)({ const Value t145005[] = {K_63461, P14_63464, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1832, undefined, t145005, uint32_t(6)); });
for (Walk t145006(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t145006.next();) { Value a2_63470 = t145006.now();
(void)({ Value t145009 = ({ Value t145007 = get(i_63462, NM(81), SITE(96708)); add(t145007, Value((num(get(P14_63464, NM(85), SITE(96709))) * num(a2_63470)))); }); Value t145010 = add(get(i_63462, NM(74), SITE(96710)), Value(1.0)); double t145011 = (12.0 + (3.0 * num(({ const Value t145008[] = {add(a2_63470, Value(60.0))}; call(r_63465, undefined, t145008, uint32_t(1)); })))); double t145012 = double(i32(num(a2_63470)) & i32(7.0)); f2458(K_63461, TX(7224), t145009, t145010, Value(t145011), Value(t145012), get(T4_63463, NM(197), SITE(96711)), undefined, undefined); });
}
if (less(get(get(K_63461, NM(190), SITE(96712)), NM(179), SITE(96713)), Value(0.01), 1)) {
(void)({ const Value t145013[] = {K_63461, P14_63464, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t145013, uint32_t(6)); });
}
return undefined;
}
// plain4 73044
Value w10249(const Call& c) { (void)c;     Value t145621 = c[0]; if (t145621.undef()) t145621 = Value(object()); const Value t145622 = t145621; needObject(t145622); Value t145623 = get(t145622, NM(423), SITE(97148)); if (t145623.undef()) t145623 = Value(260.0); Value low9_63719 = t145623; Value t145624 = get(t145622, NM(2815), SITE(97149)); if (t145624.undef()) t145624 = Value(1.4); Value bumps_63720 = t145624; Value t145625 = get(t145622, NM(614), SITE(97150)); if (t145625.undef()) t145625 = Value(0.002); Value lift6_63721 = t145625; 
return Value(function(w10250, "", 5, {bumps_63720, lift6_63721, low9_63719}, 2));
}
// dry 74225
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value d_63858 = c[0]; 
return Value(((0.3 * num(({ const Value t145745[] = {d_63858}; call(G.green2_2058, undefined, t145745, uint32_t(1)); }))) - 0.08));
}
// function 76526
Value w10488(const Call& c) { (void)c;   const Value c2_64606 = c.fn->held_()[0]; const Value P14_64612 = c.fn->held_()[1];  Value p_64637 = c[0]; Value e_64638 = c[1]; 
return ({ const Value t147574 = c2_64606; const Value t147575 = element(t147574, (truthy(e_64638) ? TX(87) : TX(88))); ({ const Value t147576[] = {({ const Value t147577 = P14_64612; ({ const Value t147578[] = {Value(({ Value t147579 = element(p_64637, 0.0); (num(t147579) - num(element(p_64637, 2.0))); }))}; invoke(t147577, NM(76), SITE(98211), t147578, uint32_t(1)); }); }), ({ const Value t147580 = P14_64612; ({ const Value t147581[] = {element(p_64637, 1.0)}; invoke(t147580, NM(198), SITE(98212), t147581, uint32_t(1)); }); })}; call(t147575, t147574, t147576, uint32_t(2)); }); });
}
// function 77093
Value w10535(const Call& c) { (void)c;     Value __65017 = c[0]; Value e_65018 = c[1]; 
return listed({Value(((-9.6) + (num(e_65018) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_65018)) & i32(1.0)))))});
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
// function 78852
Value w10660(const Call& c) { (void)c;     Value __65804 = c[0]; Value e_65805 = c[1]; 
return listed({Value(((-176.0) + (num(e_65805) * 44.0))), Value(20.0)});
}
// species 81347
Value w10890(const Call& c) { (void)c;     Value r_67007 = c[0]; 
return (less(r_67007, Value(0.6), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67007, Value(0.8), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 82583
Value w11016(const Call& c) { (void)c;     Value v_67642 = c[0]; 
return Value((num(v_67642) * 0.3));
}
// span3 83256
Value w11094(const Call& c) { (void)c;     Value K_67935 = c[0]; Value z_67936 = c[1]; Value t156586 = c[2]; if (t156586.undef()) t156586 = Value(0.0); Value pad2_67937 = t156586; 
if (truthy(get(K_67935, NM(142), SITE(103409)))) {
return ({ const Value t156587 = K_67935; ({ const Value t156588[] = {z_67936, pad2_67937}; invoke(t156587, NM(142), SITE(103410), t156588, uint32_t(2)); }); });
}
double q2_67938 = ({ Value t156589 = add(z_67936, get(K_67935, NM(249), SITE(103411))); (num(t156589) / num(get(K_67935, NM(154), SITE(103412)))); }); Value c2_67939 = ({ const Value t156590 = K_67935; ({ const Value t156591[] = {get(K_67935, NM(81), SITE(103413)), z_67936}; invoke(t156590, NM(260), SITE(103414), t156591, uint32_t(2)); }); });
return listed({Value((({ Value t156592 = get(K_67935, NM(81), SITE(103415)); (num(t156592) - ((num(c2_67939) - num(get(get(K_67935, NM(204), SITE(103416)), NM(0), SITE(103417)))) * q2_67938)); }) - num(pad2_67937))), add(({ Value t156593 = get(K_67935, NM(81), SITE(103418)); add(t156593, Value(((num(get(K_67935, NM(264), SITE(103419))) - num(c2_67939)) * q2_67938))); }), pad2_67937)});
}
// tubesAt 83271
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value Q_67955 = c[0]; Value z_67956 = c[1]; Value time_67957 = c[2]; Value t156608 = c[3]; if (t156608.undef()) t156608 = Value(2.0); Value many4_67958 = t156608; 
Value a2_67959 = ({ const Value t156609 = Q_67955; ({ const Value t156610[] = {z_67956}; invoke(t156609, NM(100), SITE(103424), t156610, uint32_t(1)); }); }); Value b_67960 = ({ const Value t156611 = Q_67955; ({ const Value t156612[] = {z_67956}; invoke(t156611, NM(169), SITE(103425), t156612, uint32_t(1)); }); }); double T4_67961 = (num(add(Value(700.0), b_67960)) - num(a2_67959)); double n3_67962 = Jmax(1.0, Jround((T4_67961 / 1600.0))); Value l_67963 = Value(array());
{ double j_67964 = 0.0;
for (; less(Value(j_67964), many4_67958, 0); (j_67964 = (j_67964 + 1.0))) {
{ double i_67965 = 0.0;
for (; (i_67965 < n3_67962); (i_67965 = (i_67965 + 1.0))) {
{
double u_67966 = (num(({ const Value t156615[] = {({ Value t156617 = ({ Value t156616 = add(time_67957, Value((j_67964 * 23.0))); add(t156616, Value(Jmod(num(get(Q_67955, NM(72), SITE(103426))), 40.0))); }); add(t156617, Value((((i_67965 * T4_67961) / n3_67962) / 34.0))); }), Value(34.0), Value(T4_67961)}; call(G.flow_2416, undefined, t156615, uint32_t(3)); })) - 300.0);
(void)({ const Value t156618 = l_67963; ({ const Value t156619[] = {made(SHAPE(1716), {(truthy(double(i32(j_67964) & i32(1.0))) ? Value((num(b_67960) - u_67966)) : add(a2_67959, Value(u_67966))), Value((truthy(double(i32(j_67964) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_67964)})}; invoke(t156618, NM(5), SITE(103427), t156619, uint32_t(1)); }); });
}
} }
} }
return l_67963;
}
// css32 83686
Value w11122(const Call& c) { (void)c;     Value q2_68011 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_68011, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68011, 2.0))) | i32(0.0))), TX(74)});
}
// function 87044
Value w11286(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value q2_68791 = c[0]; 
return Value((less(s2_68788, Value((num(get(q2_68791, NM(100), SITE(104688))) - 210.0)), 1) && less(s2_68788, add(get(q2_68791, NM(169), SITE(104689)), Value(300.0)), 0)));
}
// function 87982
Value w11355(const Call& c) { (void)c;     Value s2_69200 = c[0]; 
return f3224(s2_69200, 0.8);
}
// function 88663
Value w11446(const Call& c) { (void)c;     const Value t160516 = listOf(c[0]); Value k_69631 = element(t160516, 0.0); const Value t160517 = listOf(element(t160516, 1.0)); Value a2_69632 = element(t160517, 0.0); Value b_69633 = element(t160517, 1.0); 
return listed({k_69631, Value(function(w11447, "", 3, {a2_69632, b_69633, k_69631}, 2))});
}
// mod2 89143
Value w11465(const Call& c) { (void)c;     Value a2_69737 = c[0]; Value n3_69738 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69737), num(n3_69738))), n3_69738)), num(n3_69738)));
}
// tex 89203
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_69796 = c[0]; Value kind3_69797 = c[1]; Value px3_69798 = c[2]; 
Value key7_69799 = ({ Value t160817 = add(kind3_69797, px3_69798); add(t160817, Value(equal(get(get(K_69796, NM(99), SITE(105829)), NM(278), SITE(105830)), Value(true)))); });
if (isIn(key7_69799, G.TEX_2702)) {
return element(G.TEX_2702, key7_69799);
}
Value o_69800 = ({ const Value t160818[] = {Value((16.0 * num(px3_69798))), Value((32.0 * num(px3_69798)))}; call(G.can2_2703, undefined, t160818, uint32_t(2)); }); Value g_69801 = ({ Value t160820; t160820 = ({ const Value t160821 = o_69800; if (t160821.none()) goto L160819; const Value t160822 = get(t160821, NM(592), SITE(105831)); if (t160822.none()) goto L160819; ({ const Value t160823[] = {TX(304)}; call(t160822, t160821, t160823, uint32_t(1)); }); }); L160819: t160820; });
if ((!truthy(g_69801) || !truthy(get(get(K_69796, NM(99), SITE(105832)), NM(2741), SITE(105833))))) {
return ({ const Value t160824 = null; put(G.TEX_2702, key7_69799, t160824); t160824; });
}

{ double e_69806 = 0.0;
for (; (e_69806 < 32.0); (e_69806 = (e_69806 + 1.0))) {
{ double k_69807 = 0.0;
for (; (k_69807 < 16.0); (k_69807 = (k_69807 + 1.0))) {
{
Value v_69808 = ({ double t160827 = e_69806; f11478(t160827, k_69807, 1.0); }); double x_69809 = (k_69807 * num(px3_69798)); double y_69810 = (e_69806 * num(px3_69798));
if (equal(kind3_69797, TX(2068))) {
{
(void)({ const Value t160828 = glue({TX(73), Value(double(i32((30.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(2526)}); set(g_69801, NM(49), t160828, SITE(105834)); t160828; });
(void)({ const Value t160829 = g_69801; ({ const Value t160830[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.24))), Value((num(px3_69798) * 0.6)), Value((num(px3_69798) * 0.54))}; invoke(t160829, NM(235), SITE(105835), t160830, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2069))) {
{
(void)({ const Value t160831 = glue({TX(73), Value(double(i32((34.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(7781)}); set(g_69801, NM(49), t160831, SITE(105836)); t160831; });
(void)({ const Value t160832 = g_69801; ({ const Value t160833[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), px3_69798, Value((num(px3_69798) * 0.5))}; invoke(t160832, NM(235), SITE(105837), t160833, uint32_t(4)); }); });
if (less(px3_69798, Value(7.0), 1)) {
{
(void)({ const Value t160834 = TX(7782); set(g_69801, NM(49), t160834, SITE(105838)); t160834; });
(void)({ const Value t160835 = g_69801; ({ const Value t160836[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), Value((num(px3_69798) * 0.06)), Value((num(px3_69798) * 0.5))}; invoke(t160835, NM(235), SITE(105839), t160836, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_69797, TX(2067))) {
{
(void)({ const Value t160837 = (less(v_69808, Value(0.5), 0) ? glue({TX(7783), Value((0.05 + (0.2 * num(v_69808)))), TX(74)}) : glue({TX(7784), Value((0.12 * (num(v_69808) - 0.5))), TX(74)})); set(g_69801, NM(49), t160837, SITE(105840)); t160837; });
(void)({ const Value t160838 = g_69801; ({ const Value t160839[] = {Value(x_69809), Value(y_69810), px3_69798, px3_69798}; invoke(t160838, NM(235), SITE(105841), t160839, uint32_t(4)); }); });
(void)({ const Value t160840 = TX(7785); set(g_69801, NM(49), t160840, SITE(105842)); t160840; });
(void)({ const Value t160841 = g_69801; ({ const Value t160842[] = {Value(x_69809), Value(y_69810), Value(Jmax(0.6, (num(px3_69798) * 0.07))), px3_69798}; invoke(t160841, NM(235), SITE(105843), t160842, uint32_t(4)); }); });
(void)({ const Value t160843 = g_69801; ({ const Value t160844[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.82))), px3_69798, Value((num(px3_69798) * 0.18))}; invoke(t160843, NM(235), SITE(105844), t160844, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2070))) {
{
(void)({ const Value t160845 = TX(7786); set(g_69801, NM(49), t160845, SITE(105845)); t160845; });
(void)({ const Value t160846 = g_69801; ({ const Value t160847[] = {Value((x_69809 + (num(px3_69798) * 0.05))), Value((y_69810 + (num(px3_69798) * 0.1))), Value((num(px3_69798) * 0.9)), Value((num(px3_69798) * 0.5))}; invoke(t160846, NM(235), SITE(105846), t160847, uint32_t(4)); }); });
(void)({ const Value t160848 = glue({TX(73), Value(double(i32((200.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(7787)}); set(g_69801, NM(49), t160848, SITE(105847)); t160848; });
(void)({ const Value t160849 = g_69801; ({ const Value t160850[] = {Value((x_69809 + (num(px3_69798) * 0.02))), Value((y_69810 + (num(px3_69798) * 0.56))), Value((num(px3_69798) * 0.96)), Value((num(px3_69798) * 0.3))}; invoke(t160849, NM(235), SITE(105848), t160850, uint32_t(4)); }); });
if (less(v_69808, Value(0.16), 0)) {
{
(void)({ const Value t160852 = ({ Value t160851 = listed({TX(7788), TX(7789), TX(7790)}); element(t160851, Jmod(k_69807, 3.0)); }); set(g_69801, NM(49), t160852, SITE(105849)); t160852; });
(void)({ const Value t160853 = g_69801; ({ const Value t160854[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.5))), Value((num(px3_69798) * 0.5)), Value((num(px3_69798) * 0.24))}; invoke(t160853, NM(235), SITE(105850), t160854, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t160858 = G.TEX_2702; ({ const Value t160857 = ({ const Value t160855 = get(K_69796, NM(99), SITE(105851)); ({ const Value t160856[] = {o_69800, TX(6451)}; invoke(t160855, NM(2741), SITE(105852), t160856, uint32_t(2)); }); }); put(t160858, key7_69799, t160857); t160857; }); });
}
// mirror6 89527
Value w11486(const Call& c) { (void)c;     Value K_69875 = c[0]; Value x_69876 = c[1]; Value y_69877 = c[2]; Value w_69878 = c[3]; Value h4_69879 = c[4]; Value q2_69880 = c[5]; Value a2_69881 = c[6]; 
if (less(a2_69881, Value(0.02), 0)) {
return undefined;
}
const Value t160941 = K_69875; needObject(t160941); Value c2_69882 = get(t160941, NM(99), SITE(105890)); Value g_69883 = ({ const Value t160942 = c2_69882; ({ const Value t160943[] = {Value(0.0), y_69877, Value(0.0), add(y_69877, h4_69879)}; invoke(t160942, NM(225), SITE(105891), t160943, uint32_t(4)); }); });
(void)({ const Value t160944 = g_69883; ({ const Value t160945[] = {Value(0.0), ({ const Value t160946 = K_69875; ({ const Value t160947[] = {q2_69880, a2_69881}; invoke(t160946, NM(188), SITE(105892), t160947, uint32_t(2)); }); })}; invoke(t160944, NM(226), SITE(105893), t160945, uint32_t(2)); }); });
(void)({ const Value t160948 = g_69883; ({ const Value t160949[] = {Value(1.0), ({ const Value t160950 = K_69875; ({ const Value t160951[] = {q2_69880, Value(0.0)}; invoke(t160950, NM(188), SITE(105894), t160951, uint32_t(2)); }); })}; invoke(t160948, NM(226), SITE(105895), t160949, uint32_t(2)); }); });
(void)({ const Value t160952 = g_69883; set(c2_69882, NM(49), t160952, SITE(105896)); t160952; });
(void)({ const Value t160953 = c2_69882; ({ const Value t160954[] = {Value((num(x_69876) - (num(w_69878) / 2.0))), y_69877, w_69878, h4_69879}; invoke(t160953, NM(235), SITE(105897), t160954, uint32_t(4)); }); });
return undefined;
}
// alley 89843
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_69919 = c[0]; Value P14_69920 = c[1]; Value r_69921 = c[2]; Value i_69922 = c[3]; Value G14_69923 = c[4]; Value X_69924 = c[5]; 
Value u_69925 = ({ const Value t160988[] = {Value(1.0)}; call(r_69921, undefined, t160988, uint32_t(1)); }); double n3_69926 = ((std::fabs(num(i_69922)) * 4.0) + 5.0);
if (less(u_69925, Value(0.06), 0)) {
{
(void)({ const Value t160989[] = {K_69919, P14_69920, r_69921, i_69922, G14_69923, X_69924}; call(G.cornershrineOr_2722, undefined, t160989, uint32_t(6)); });
return undefined;
}
}
if (less(u_69925, Value(0.3), 0)) {
(void)({ const Value t160990[] = {K_69919, P14_69920, Value(0.3), Value((num(G14_69923) - 0.8)), Value(n3_69926), X_69924, Value((2.0 + double(i32((num(({ const Value t160991[] = {Value(2.0)}; call(r_69921, undefined, t160991, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160990, uint32_t(7)); });
} else {
if (less(u_69925, Value(0.6), 0)) {
(void)({ const Value t160992[] = {K_69919, X_69924, G14_69923, Value(function(w11501, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11502, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160992, uint32_t(5)); });
} else {
(void)({ const Value t160993[] = {K_69919, X_69924, G14_69923, Value(function(w11503, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11504, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160993, uint32_t(5)); });
}
}
return undefined;
}
// function 91565
Value w11556(const Call& c) { (void)c;   Box* q2_70280 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70283 = c[0]; Value e_70284 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_70284)) / 12.0))), Value(f11555((num(e_70284) / 12.0), q2_70280))});
}
// flowerfield 91828
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
Value P14_70484 = ({ const Value t162357[] = {K_70481, T4_70483}; call(G.at6_2743, undefined, t162357, uint32_t(2)); }); const Value t162358 = K_70481; needObject(t162358); Value c2_70485 = get(t162358, NM(99), SITE(106585)); Value L2_70486 = get(t162358, NM(190), SITE(106586)); Value d_70487 = ({ const Value t162359[] = {K_70481}; call(G.dayOf2_2627, undefined, t162359, uint32_t(1)); }); Value s2_70488 = get(i_70482, NM(72), SITE(106587)); Value now3_70489 = ({ const Value t162360 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(7817)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(7818)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(7819)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(7820)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(7821)})}); ({ const Value t162361[] = {Value(function(w11581, "", 1, {d_70487}, 2))}; invoke(t162360, NM(326), SITE(106588), t162361, uint32_t(1)); }); }); double W6_70490 = 27.0;
(void)({ const Value t162362 = P14_70484; ({ const Value t162363[] = {listed({listed({Value((-W6_70490)), Value(0.0)}), listed({Value(((-W6_70490) + 4.0)), Value(3.0)}), listed({Value((W6_70490 - 4.0)), Value(3.0)}), listed({Value(W6_70490), Value(0.0)}), listed({Value((W6_70490 + 2.0)), Value((-1.0))}), listed({Value(((-W6_70490) - 2.0)), Value((-1.0))})}), ({ const Value t162364 = K_70481; ({ const Value t162365[] = {({ const Value t162366 = K_70481; ({ const Value t162367[] = {({ const Value t162368 = K_70481; ({ const Value t162369[] = {({ const Value t162370 = L2_70486; ({ const Value t162371[] = {(truthy(now3_70489) ? listed({Value(92.0), Value(124.0), Value(60.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t162370, NM(229), SITE(106589), t162371, uint32_t(1)); }); })}; invoke(t162368, NM(245), SITE(106590), t162369, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106591)), Value(0.1)}; invoke(t162366, NM(189), SITE(106592), t162367, uint32_t(3)); }); })}; invoke(t162364, NM(188), SITE(106593), t162365, uint32_t(1)); }); }), Value(false)}; invoke(t162362, NM(203), SITE(106594), t162363, uint32_t(3)); }); });
if (truthy(now3_70489)) {
{
Value q2_70492 = element(now3_70489, 2.0); double a2_70493 = ({ Value t162374 = ({ const Value t162372[] = {d_70487, element(now3_70489, 0.0), add(element(now3_70489, 0.0), Value(9.0))}; call(G.ease_28, undefined, t162372, uint32_t(3)); }); Jmin(Jmin(1.0, num(t162374)), (1.0 - num(({ const Value t162373[] = {d_70487, Value((num(element(now3_70489, 1.0)) - 8.0)), element(now3_70489, 1.0)}; call(G.ease_28, undefined, t162373, uint32_t(3)); })))); });
{ double y_70494 = 0.0;
for (; (y_70494 < 7.0); (y_70494 = (y_70494 + 1.0))) {
{
(void)({ const Value t162376 = c2_70485; invoke(t162376, NM(132), SITE(106595), nullptr, uint32_t(0)); });
{ double e_70495 = 0.0;
for (; (e_70495 < 90.0); (e_70495 = (e_70495 + 1.0))) {
{
double x_70496 = ({ double t162381 = ((-W6_70490) + (({ double t162380 = ((W6_70490 * 2.0) - (y_70494 * 1.1)); (t162380 * num(({ double t162379 = e_70495; add(Value(t162379), ({ const Value t162378[] = {s2_70488, Value(e_70495), Value(y_70494)}; call(G.hash_29, undefined, t162378, uint32_t(3)); })); }))); }) / 90.0)); (t162381 + (y_70494 * 0.55)); }); double yy_70497 = ({ double t162383 = ((-0.9) + (y_70494 * 0.62)); (t162383 + (0.2 * num(({ const Value t162382[] = {s2_70488, Value(e_70495), Value((y_70494 + 9.0))}; call(G.hash_29, undefined, t162382, uint32_t(3)); })))); }); double R3_70498 = Jmax(1.0, ({ double t162384 = (0.26 - (0.018 * y_70494)); (t162384 * num(get(P14_70484, NM(191), SITE(106596)))); }));
(void)({ const Value t162385 = c2_70485; ({ const Value t162386[] = {add(({ const Value t162387 = P14_70484; ({ const Value t162388[] = {Value(x_70496)}; invoke(t162387, NM(76), SITE(106597), t162388, uint32_t(1)); }); }), Value(R3_70498)), ({ const Value t162389 = P14_70484; ({ const Value t162390[] = {Value(yy_70497)}; invoke(t162389, NM(198), SITE(106598), t162390, uint32_t(1)); }); })}; invoke(t162385, NM(139), SITE(106599), t162386, uint32_t(2)); }); });
(void)({ const Value t162391 = c2_70485; ({ const Value t162392[] = {({ const Value t162393 = P14_70484; ({ const Value t162394[] = {Value(x_70496)}; invoke(t162393, NM(76), SITE(106600), t162394, uint32_t(1)); }); }), ({ const Value t162395 = P14_70484; ({ const Value t162396[] = {Value(yy_70497)}; invoke(t162395, NM(198), SITE(106601), t162396, uint32_t(1)); }); }), Value(R3_70498), Value(0.0), Value(G.TAU50_2618)}; invoke(t162391, NM(146), SITE(106602), t162392, uint32_t(5)); }); });
}
} }
(void)({ const Value t162405 = ({ const Value t162397 = K_70481; ({ const Value t162398[] = {({ const Value t162399 = K_70481; ({ const Value t162400[] = {({ const Value t162401 = L2_70486; ({ const Value t162402[] = {({ const Value t162403 = K_70481; ({ const Value t162404[] = {q2_70492, (truthy(double(i32(y_70494) & i32(1.0))) ? G.BLACK19_2622 : G.WHITE23_2619), Value(0.08)}; invoke(t162403, NM(189), SITE(106603), t162404, uint32_t(3)); }); })}; invoke(t162401, NM(229), SITE(106604), t162402, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106605)), Value(0.12)}; invoke(t162399, NM(189), SITE(106606), t162400, uint32_t(3)); }); }), Value(a2_70493)}; invoke(t162397, NM(188), SITE(106607), t162398, uint32_t(2)); }); }); set(c2_70485, NM(49), t162405, SITE(106608)); t162405; });
(void)({ const Value t162406 = c2_70485; invoke(t162406, NM(134), SITE(106609), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t162407 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3435(K_70481, P14_70484, (W6_70490 - 1.0), 2.8, t162407, element(now3_70489, 3.0), undefined); });
}
}
if (truthy(({ const Value t162408 = now3_70489; !truthy(t162408) ? t162408 : Value(less(get(L2_70486, NM(223), SITE(106610)), Value(0.4), 1)); }))) {
(void)({ const Value t162409[] = {K_70481, get(i_70482, NM(81), SITE(106611)), Value((num(get(i_70482, NM(74), SITE(106612))) - 1.0)), Value(4.0), s2_70488, Value(30.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t162409, uint32_t(7)); });
}
return undefined;
}
// rgbOf 92488
Value f11634(Value q2_70884) { 
return ({ const Value t163529 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163530[] = {Value(function(w11635, "", 1, {q2_70884}, 2))}; invoke(t163529, NM(41), SITE(107206), t163530, uint32_t(1)); }); });
}
// scarecrow 92808
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
Value P14_71107 = ({ const Value t164197[] = {K_71104, T4_71106}; call(G.at7_2782, undefined, t164197, uint32_t(2)); }); Value f3_71108 = ({ const Value t164198[] = {K_71104}; call(G.near6_1913, undefined, t164198, uint32_t(1)); });
(void)({ const Value t164199 = P14_71107; ({ const Value t164200[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t164201[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71108, undefined, t164201, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_71107, NM(191), SITE(107580))))))}; invoke(t164199, NM(205), SITE(107581), t164200, uint32_t(3)); }); });
(void)({ const Value t164202 = P14_71107; ({ const Value t164203[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t164204[] = {({ Value t164205 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t164205, double(i32(Jmod(num(get(q2_71105, NM(78), SITE(107582))), 3.0)) | i32(0.0))); })}; call(f3_71108, undefined, t164204, uint32_t(1)); })}; invoke(t164202, NM(203), SITE(107583), t164203, uint32_t(2)); }); });
(void)({ const Value t164206 = P14_71107; ({ const Value t164207[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t164208[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_71108, undefined, t164208, uint32_t(1)); })}; invoke(t164206, NM(207), SITE(107584), t164207, uint32_t(4)); }); });
(void)({ const Value t164209 = P14_71107; ({ const Value t164210[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t164211[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_71108, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(203), SITE(107585), t164210, uint32_t(2)); }); });
if (less(get(P14_71107, NM(191), SITE(107586)), Value(9.0), 1)) {
(void)({ const Value t164212 = P14_71107; ({ const Value t164213[] = {TX(7872), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t164212, NM(60), SITE(107587), t164213, uint32_t(5)); }); });
}
{ double e_71109 = 0.0;
for (; (e_71109 < 5.0); (e_71109 = (e_71109 + 1.0))) {
{
double a2_71110 = (3.0 + (e_71109 * 1.2));
(void)({ const Value t164215 = P14_71107; ({ const Value t164216[] = {listed({listed({listed({Value(a2_71110), Value(0.0)}), listed({Value(a2_71110), Value(0.9)})})}), ({ const Value t164217[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_71108, undefined, t164217, uint32_t(1)); }), Value(1.0)}; invoke(t164215, NM(205), SITE(107588), t164216, uint32_t(3)); }); });
double s2_71111 = std::sin(({ double t164218 = (num(get(K_71104, NM(94), SITE(107589))) * 6.0); (t164218 + e_71109); }));
(void)({ const Value t164219 = P14_71107; ({ const Value t164220[] = {listed({listed({listed({Value(a2_71110), Value(0.9)}), listed({Value((a2_71110 + 0.5)), Value((0.8 + (0.06 * s2_71111)))})})}), ({ const Value t164221 = K_71104; ({ const Value t164222[] = {({ const Value t164223 = K_71104; ({ const Value t164224[] = {({ const Value t164225 = get(K_71104, NM(190), SITE(107590)); ({ const Value t164226[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t164225, NM(229), SITE(107591), t164226, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.3 + ((0.3 * s2_71111) * s2_71111)))}; invoke(t164223, NM(189), SITE(107592), t164224, uint32_t(3)); }); })}; invoke(t164221, NM(188), SITE(107593), t164222, uint32_t(1)); }); }), Value(1.2)}; invoke(t164219, NM(205), SITE(107594), t164220, uint32_t(3)); }); });
}
} }
return undefined;
}
// mikoshi 92884
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_71168 = c[0]; Value q2_71169 = c[1]; Value T4_71170 = c[2]; 
double dir_71171 = (less(({ const Value t164339 = T4_71170; ({ const Value t164340[] = {Value(1.0)}; invoke(t164339, NM(97), SITE(107651), t164340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164344 = listOf(({ const Value t164341[] = {get(K_71168, NM(94), SITE(107652)), Value(0.55), Value(60.0), Value((num(({ const Value t164342 = T4_71170; ({ const Value t164343[] = {Value(2.0)}; invoke(t164342, NM(97), SITE(107653), t164343, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2690, undefined, t164341, uint32_t(5)); })); Value u_71172 = element(t164344, 0.0); Value a2_71173 = element(t164344, 1.0); Value g_71174 = get(get(K_71168, NM(99), SITE(107654)), NM(151), SITE(107655)); double bob_71175 = (0.07 * std::sin((num(get(K_71168, NM(94), SITE(107656))) * 6.2))); Value X_71176 = ({ Value t164345 = get(q2_71169, NM(81), SITE(107657)); add(t164345, Value((dir_71171 * num(u_71172)))); }); Value x_71177 = ({ const Value t164346 = K_71168; ({ const Value t164347[] = {X_71176, get(q2_71169, NM(74), SITE(107658))}; invoke(t164346, NM(260), SITE(107659), t164347, uint32_t(2)); }); }); Value y_71178 = ({ const Value t164348 = K_71168; ({ const Value t164349[] = {({ const Value t164350 = get(K_71168, NM(90), SITE(107660)); ({ const Value t164351[] = {X_71176}; invoke(t164350, NM(338), SITE(107661), t164351, uint32_t(1)); }); }), get(q2_71169, NM(74), SITE(107662))}; invoke(t164348, NM(261), SITE(107663), t164349, uint32_t(2)); }); }); Value P14_71179 = ({ const Value t164352[] = {K_71168, x_71177, Value((num(y_71178) - (bob_71175 * num(get(T4_71170, NM(191), SITE(107664)))))), get(T4_71170, NM(191), SITE(107665)), get(T4_71170, NM(196), SITE(107666)), Value(dir_71171)}; call(G.pen5_2630, undefined, t164352, uint32_t(6)); }); Value f3_71180 = ({ const Value t164353[] = {K_71168}; call(G.near6_1913, undefined, t164353, uint32_t(1)); }); Value gold_71181 = ({ const Value t164354[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_71180, undefined, t164354, uint32_t(1)); });
if (less(a2_71173, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t164356 = get(K_71168, NM(99), SITE(107667)); ({ const double t164355 = (num(g_71174) * num(a2_71173)); set(t164356, NM(151), Value(t164355), SITE(107668)); t164355; }); });
(void)({ const double t164357 = 0.9; set(get(K_71168, NM(99), SITE(107669)), NM(135), Value(t164357), SITE(107670)); t164357; });
Value coat3_71182 = ({ Value t164359 = listed({listed({TX(7873), TX(323)}), listed({TX(7874), TX(323)}), listed({TX(7875), TX(323)})}); element(t164359, ({ const Value t164358[] = {get(q2_71169, NM(78), SITE(107671)), Value(3.0)}; call(G.mod2_2693, undefined, t164358, uint32_t(2)); })); });
{ double j_71183 = 0.0;
for (; (j_71183 < 12.0); (j_71183 = (j_71183 + 1.0))) {
{
double e_71184 = ((-3.6) + (j_71183 * 0.62));
(void)({ const Value t164361 = K_71168; ({ const Value t164362[] = {add(X_71176, Value(e_71184)), add(get(q2_71169, NM(74), SITE(107672)), Value(0.5)), ({ Obj* t164363 = object(6); copyInto(t164363, ({ const Value t164364 = K_71168; ({ const Value t164365[] = {({ Value t164366 = get(q2_71169, NM(78), SITE(107673)); add(t164366, Value(j_71183)); })}; invoke(t164364, NM(323), SITE(107674), t164365, uint32_t(1)); }); })); t164363->put(NM(102), element(coat3_71182, 0.0)); t164363->put(NM(103), element(coat3_71182, 1.0)); t164363->put(NM(85), Value(dir_71171)); t164363->put(NM(79), Value(({ double t164367 = (num(get(K_71168, NM(94), SITE(107675))) * 3.1); (t164367 + (j_71183 * 0.9)); }))); t164363->put(NM(104), TX(68)); Value{t164363}; })}; invoke(t164361, NM(96), SITE(107676), t164362, uint32_t(3)); }); });
}
} }
(void)({ const Value t164368 = P14_71179; ({ const Value t164369[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t164370[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_71180, undefined, t164370, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_71179, NM(191), SITE(107677))))))}; invoke(t164368, NM(205), SITE(107678), t164369, uint32_t(3)); }); });
(void)({ const Value t164371 = P14_71179; ({ const Value t164372[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t164373[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164373, uint32_t(1)); })}; invoke(t164371, NM(204), SITE(107679), t164372, uint32_t(5)); }); });
(void)({ const Value t164374 = P14_71179; ({ const Value t164375[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_71181}; invoke(t164374, NM(204), SITE(107680), t164375, uint32_t(5)); }); });
(void)({ const Value t164376 = P14_71179; ({ const Value t164377[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t164378[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164378, uint32_t(1)); }), Value(1.2)}; invoke(t164376, NM(205), SITE(107681), t164377, uint32_t(3)); }); });
(void)({ const Value t164379 = P14_71179; ({ const Value t164380[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t164381[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_71180, undefined, t164381, uint32_t(1)); })}; invoke(t164379, NM(456), SITE(107682), t164380, uint32_t(2)); }); });
(void)({ const Value t164382 = P14_71179; ({ const Value t164383[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_71181}; invoke(t164382, NM(456), SITE(107683), t164383, uint32_t(2)); }); });
(void)({ const Value t164384 = P14_71179; ({ const Value t164385[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t164386[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_71180, undefined, t164386, uint32_t(1)); }), Value(1.4)}; invoke(t164384, NM(205), SITE(107684), t164385, uint32_t(3)); }); });
{ double j_71185 = 0.0;
for (; (j_71185 < 12.0); (j_71185 = (j_71185 + 1.0))) {
{
double e_71186 = ((-3.4) + (j_71185 * 0.62));
(void)({ const Value t164388 = K_71168; ({ const Value t164389[] = {add(X_71176, Value(e_71186)), Value((num(get(q2_71169, NM(74), SITE(107685))) - 0.3)), ({ Obj* t164390 = object(6); copyInto(t164390, ({ const Value t164391 = K_71168; ({ const Value t164392[] = {({ Value t164393 = add(get(q2_71169, NM(78), SITE(107686)), Value(30.0)); add(t164393, Value(j_71185)); })}; invoke(t164391, NM(323), SITE(107687), t164392, uint32_t(1)); }); })); t164390->put(NM(102), element(coat3_71182, 0.0)); t164390->put(NM(103), element(coat3_71182, 1.0)); t164390->put(NM(85), Value(dir_71171)); t164390->put(NM(79), Value(({ double t164394 = (num(get(K_71168, NM(94), SITE(107688))) * 3.1); (t164394 + (j_71185 * 1.1)); }))); t164390->put(NM(104), TX(68)); Value{t164390}; })}; invoke(t164388, NM(96), SITE(107689), t164389, uint32_t(3)); }); });
}
} }
(void)({ const Value t164395 = K_71168; ({ const Value t164396[] = {add(X_71176, Value((dir_71171 * 5.0))), get(q2_71169, NM(74), SITE(107690)), ({ Obj* t164397 = object(6); copyInto(t164397, ({ const Value t164398 = K_71168; ({ const Value t164399[] = {add(get(q2_71169, NM(78), SITE(107691)), Value(60.0))}; invoke(t164398, NM(323), SITE(107692), t164399, uint32_t(1)); }); })); t164397->put(NM(102), element(coat3_71182, 0.0)); t164397->put(NM(103), element(coat3_71182, 1.0)); t164397->put(NM(85), Value((-dir_71171))); t164397->put(NM(84), TX(940)); t164397->put(NM(94), Value((num(get(K_71168, NM(94), SITE(107693))) * 0.7))); Value{t164397}; })}; invoke(t164395, NM(96), SITE(107694), t164396, uint32_t(3)); }); });
for (Walk t164400(listed({Value((-3.9)), Value(3.9)})); t164400.next();) { Value a3_71187 = t164400.now();
{
(void)({ const Value t164401 = P14_71179; ({ const Value t164402[] = {listed({listed({listed({a3_71187, Value(1.5)}), listed({a3_71187, Value(2.7)})})}), ({ const Value t164403[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164403, uint32_t(1)); }), Value(1.2)}; invoke(t164401, NM(205), SITE(107695), t164402, uint32_t(3)); }); });
(void)({ const Value t164404[] = {K_71168, P14_71179, a3_71187, Value(2.0), Value(0.42), Value(0.66), TX(2105)}; call(G.chochin_2652, undefined, t164404, uint32_t(7)); });
}
}
if (less(({ const Value t164405[] = {K_71168}; call(G.eve3_2639, undefined, t164405, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t164406[] = {K_71168, ({ const Value t164407 = P14_71179; ({ const Value t164408[] = {Value(0.0)}; invoke(t164407, NM(76), SITE(107696), t164408, uint32_t(1)); }); }), ({ const Value t164409 = P14_71179; ({ const Value t164410[] = {Value(1.9)}; invoke(t164409, NM(198), SITE(107697), t164410, uint32_t(1)); }); }), Value((6.0 * num(get(P14_71179, NM(191), SITE(107698))))), G.WARM21_2620, Value((0.7 * num(({ const Value t164411[] = {K_71168}; call(G.eve3_2639, undefined, t164411, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164406, uint32_t(6)); });
}
(void)({ const Value t164412[] = {K_71168, P14_71179, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2105)}; call(G.chochin_2652, undefined, t164412, uint32_t(7)); });
(void)({ const Value t164413 = P14_71179; ({ const Value t164414[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t164415[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164415, uint32_t(1)); }), Value(1.2)}; invoke(t164413, NM(205), SITE(107699), t164414, uint32_t(3)); }); });
(void)({ const Value t164416 = g_71174; set(get(K_71168, NM(99), SITE(107700)), NM(151), t164416, SITE(107701)); t164416; });
return undefined;
}
// catsharbour 93315
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71493 = c[0]; Value q2_71494 = c[1]; Value T4_71495 = c[2]; 
(void)({ const Value t165335 = G.littles12_2802; ({ const Value t165336[] = {K_71493, q2_71494, T4_71495}; invoke(t165335, NM(2867), SITE(108264), t165336, uint32_t(3)); }); });
Value P14_71496 = ({ const Value t165337[] = {K_71493, T4_71495}; call(G.at7_2782, undefined, t165337, uint32_t(2)); }); Value f3_71497 = ({ const Value t165338[] = {K_71493}; call(G.near6_1913, undefined, t165338, uint32_t(1)); });
(void)({ const Value t165339 = P14_71496; ({ const Value t165340[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t165341[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_71497, undefined, t165341, uint32_t(1)); })}; invoke(t165339, NM(204), SITE(108265), t165340, uint32_t(5)); }); });
(void)({ const Value t165342 = P14_71496; ({ const Value t165343[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t165344[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_71497, undefined, t165344, uint32_t(1)); }), Value(1.6)}; invoke(t165342, NM(205), SITE(108266), t165343, uint32_t(3)); }); });
{ double e_71498 = 0.0;
for (; (e_71498 < 2.0); (e_71498 = (e_71498 + 1.0))) {
(void)({ const Value t165346 = K_71493; ({ const Value t165347[] = {TX(1253), ({ Value t165348 = add(get(q2_71494, NM(81), SITE(108267)), Value(2.9)); add(t165348, Value((e_71498 * 0.6))); }), get(q2_71494, NM(74), SITE(108268)), made(SHAPE(1474), {Value((-1.0)), ({ Value t165349 = listed({TX(68), TX(7853)}); element(t165349, e_71498); })})}; invoke(t165346, NM(914), SITE(108269), t165347, uint32_t(4)); }); });
} }
return undefined;
}
// fair4 93962
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value e_71786 = c[0]; 
return ({ const Value t166097 = ({ const Value t166096[] = {e_71786}; call(G.day16_2823, undefined, t166096, uint32_t(1)); }); !truthy(t166097) ? t166097 : Value(less(get(get(e_71786, NM(91), SITE(108662)), NM(69), SITE(108663)), Value(0.15), 0)); });
}
// high3 93983
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value X_71823 = c[0]; Value z_71824 = c[1]; Value base9_71825 = c[2]; Value k_71826 = c[3]; Value sd_71827 = c[4]; 
return Value(({ double t166122 = (less(z_71824, Value(52.0), 0) ? (num(base9_71825) - 1.0) : (num(base9_71825) - 14.0)); (t166122 + (less(z_71824, Value(9000.0), 1) ? (260.0 * num(({ const Value t166121[] = {sd_71827, add(k_71826, Value(100.0)), X_71823, Value((num(z_71824) * 0.3))}; call(G.ribs2_2832, undefined, t166121, uint32_t(4)); }))) : 0.0)); }));
}
// hills3 94000
Value w11804(const Call& c) { Globals& G = *now_; (void)c;     Value X_71841 = c[0]; Value z_71842 = c[1]; Value base9_71843 = c[2]; Value k_71844 = c[3]; Value sd_71845 = c[4]; Value w_71846 = c[5]; 
Value n3_71847 = ({ const Value t166143[] = {sd_71845, k_71844, X_71841, Value(((num(z_71842) * 0.4) + 180.0)), Value(((num(z_71842) * 0.15) + 60.0)), Value(((num(z_71842) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166143, uint32_t(6)); }); double off3_71848 = Jmax(0.0, (num(z_71842) - 42.0)); Value r_71849 = ({ const Value t166144[] = {sd_71845, add(k_71844, Value(100.0)), X_71841, Value(((num(z_71842) * 0.24) + 190.0))}; call(G.ribs2_2832, undefined, t166144, uint32_t(4)); }); Value view10_71850 = ({ const Value t166145[] = {w_71846, X_71841}; call(G.open6_2838, undefined, t166145, uint32_t(2)); }); double side7_71851 = ({ Value t166148 = ({ const Value t166146[] = {({ const Value t166147[] = {sd_71845, Value(610.0), Value((num(X_71841) / 900.0))}; call(G.noise_30, undefined, t166147, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t166146, uint32_t(3)); }); (num(t166148) * (1.0 - (0.95 * num(view10_71850)))); });
if (less(z_71842, Value(60.0), 0)) {
return add(base9_71843, Value(((off3_71848 * 0.06) * side7_71851)));
}
return ({ Value t166152 = ({ Value t166151 = add(base9_71843, Value((((side7_71851 * Jmin(off3_71848, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_71849)))))); add(t166151, Value(({ double t166150 = (less(z_71842, Value(420.0), 1) ? ({ double t166149 = (60.0 + ((Jmin(num(z_71842), 6000.0) * 0.052) * num(r_71849))); (t166149 + (less(z_71842, Value(8000.0), 1) ? (500.0 * num(r_71849)) : 0.0)); }) : 0.0); (t166150 * (1.0 - (0.9 * num(view10_71850)))); }))); }); add(t166152, Value(((Jmin(off3_71848, 300.0) * 0.04) * num(n3_71847)))); });
}
// line 95564
Value w11896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72174 = c[0]; 
Value l_72175 = ({ const Value t166743 = get(self, NM(191), SITE(109134)); ({ const Value t166744[] = {get(g_72174, NM(81), SITE(109135))}; invoke(t166743, NM(147), SITE(109136), t166744, uint32_t(1)); }); });
if (truthy(l_72175)) {
return l_72175;
}
Value F6_72176 = ({ Value t166745 = G.LINES_2899; element(t166745, get(g_72174, NM(140), SITE(109137))); }); Value c2_72177 = get(self, NM(99), SITE(109138)); Value z_72178 = ({ const Value t166746 = self; ({ const Value t166747[] = {g_72174, F6_72176}; invoke(t166746, NM(2883), SITE(109139), t166747, uint32_t(2)); }); }); double lat2_72179 = (30.0 - num(z_72178)); double n3_72180 = std::ceil(({ Value t166748 = add(get(F6_72176, NM(314), SITE(109140)), Value(100.0)); (num(t166748) / G.GAP2_2900); })); Value G14_72181 = Value(array()); Value top2_72182 = Value(array()); Value S37_72183 = Value(array());
{ double e_72189 = (-n3_72180);
for (; (e_72189 <= n3_72180); (e_72189 = (e_72189 + 1.0))) {
{
Value X_72190 = ({ Value t166751 = get(g_72174, NM(81), SITE(109141)); add(t166751, Value(({ double t166750 = e_72189; (t166750 * G.GAP2_2900); }))); });
(void)({ const Value t166752 = G14_72181; ({ const Value t166753[] = {({ const Value t166754 = self; ({ const Value t166755[] = {X_72190, Value(lat2_72179)}; invoke(t166754, NM(336), SITE(109142), t166755, uint32_t(2)); }); })}; invoke(t166752, NM(5), SITE(109143), t166753, uint32_t(1)); }); });
if (truthy(({ const Value t166756 = lengthOf(S37_72183, SITE(109144)); !truthy(t166756) ? t166756 : Value(double(i32(e_72189) & i32(1.0))); }))) {
(void)({ const Value t166757 = S37_72183; ({ const Value t166758[] = {element(S37_72183, (num(lengthOf(S37_72183, SITE(109145))) - 1.0))}; invoke(t166757, NM(5), SITE(109146), t166758, uint32_t(1)); }); });
} else {
{
Value eye3_72191 = add(({ const Value t166759 = get(c2_72177, NM(32), SITE(109147)); ({ const Value t166760[] = {X_72190}; invoke(t166759, NM(338), SITE(109148), t166760, uint32_t(1)); }); }), Value(2.0));
double t_72192 = (-9.0);
for (Walk t166761(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t166761.next();) { Value u_72193 = t166761.now();
(void)(t_72192 = ({ double t166764 = t_72192; Jmax(t166764, ((num(({ const Value t166762 = self; ({ const Value t166763[] = {X_72190, Value((lat2_72179 * num(u_72193)))}; invoke(t166762, NM(336), SITE(109149), t166763, uint32_t(2)); }); })) - num(eye3_72191)) / num(u_72193))); }));
}
(void)({ const Value t166765 = S37_72183; ({ const Value t166766[] = {add(add(eye3_72191, Value(t_72192)), Value(1.0))}; invoke(t166765, NM(5), SITE(109150), t166766, uint32_t(1)); }); });
}
}
}
} }
Value N8_72184 = lengthOf(G14_72181, SITE(109151)); double d_72185 = ({ Value t166767 = get(F6_72176, NM(2884), SITE(109152)); (num(t166767) * G.GAP2_2900); }); double most_72187 = (truthy(get(F6_72176, NM(103), SITE(109153))) ? 14.0 : 17.0);
{ double i_72198 = 0.0;
for (; less(Value(i_72198), N8_72184, 0); (i_72198 = (i_72198 + 1.0))) {
(void)({ const Value t166769 = top2_72182; ({ const Value t166770[] = {Value(({ Value t166773 = element(G14_72181, i_72198); Jmax(num(t166773), ({ double t166772 = ({ Value t166771 = element(S37_72183, i_72198); (num(t166771) - num(get(F6_72176, NM(603), SITE(109154)))); }); Jmin(t166772, (f11897(Value(i_72198), G14_72181) + most_72187)); })); }))}; invoke(t166769, NM(5), SITE(109155), t166770, uint32_t(1)); }); });
} }
{ double i_72199 = 1.0;
for (; less(Value(i_72199), N8_72184, 0); (i_72199 = (i_72199 + 1.0))) {
(void)({ double t166777 = i_72199; ({ const double t166776 = ({ Value t166775 = element(top2_72182, i_72199); Jmax(num(t166775), (num(element(top2_72182, (i_72199 - 1.0))) - d_72185)); }); put(top2_72182, Value(t166777), Value(t166776)); t166776; }); });
} }
{ double i_72200 = (num(N8_72184) - 2.0);
for (; (i_72200 >= 0.0); (i_72200 = (i_72200 - 1.0))) {
(void)({ double t166781 = i_72200; ({ const double t166780 = ({ Value t166779 = element(top2_72182, i_72200); Jmax(num(t166779), (num(element(top2_72182, (i_72200 + 1.0))) - d_72185)); }); put(top2_72182, Value(t166781), Value(t166780)); t166780; }); });
} }
Value H5_72188 = ({ const Value t166782 = G14_72181; ({ const Value t166783[] = {Value(function(w11898, "", 2, {top2_72182, Value(most_72187), G14_72181}, 2))}; invoke(t166782, NM(41), SITE(109156), t166783, uint32_t(1)); }); });
{ double r_72203 = 0.0;
for (; (r_72203 < 6.0); (r_72203 = (r_72203 + 1.0))) {
{ double i_72204 = 1.0;
for (; ({ double t166786 = i_72204; (t166786 < (num(N8_72184) - 1.0)); }); (i_72204 = (i_72204 + 1.0))) {
(void)({ Value t166793 = H5_72188; double t166794 = i_72204; ({ const double t166792 = (num(({ Value t166791 = ({ Value t166789 = ({ Value t166787 = H5_72188; element(t166787, (i_72204 - 1.0)); }); add(t166789, Value((2.0 * num(({ Value t166788 = H5_72188; element(t166788, i_72204); }))))); }); add(t166791, ({ Value t166790 = H5_72188; element(t166790, (i_72204 + 1.0)); })); })) / 4.0); put(t166793, Value(t166794), Value(t166792)); t166792; }); });
} }
} }
(void)(H5_72188 = ({ const Value t166795 = H5_72188; ({ const Value t166796[] = {Value(function(w11899, "", 2, {G14_72181, F6_72176}, 2))}; invoke(t166795, NM(41), SITE(109157), t166796, uint32_t(1)); }); }));
(void)(l_72175 = ({ Obj* t166797 = object(9); copyInto(t166797, F6_72176); t166797->put(NM(140), get(g_72174, NM(140), SITE(109158))); t166797->put(NM(81), get(g_72174, NM(81), SITE(109159))); t166797->put(NM(74), z_72178); t166797->put(NM(72), get(g_72174, NM(72), SITE(109160))); t166797->put(NM(367), Value(lat2_72179)); t166797->put(NM(86), Value(n3_72180)); t166797->put(NM(176), H5_72188); t166797->put(NM(398), G14_72181); Value{t166797}; }));
if (less(get(get(self, NM(191), SITE(109161)), NM(148), SITE(109162)), Value(40.0), 1)) {
(void)({ const Value t166798 = get(self, NM(191), SITE(109163)); invoke(t166798, NM(149), SITE(109164), nullptr, uint32_t(0)); });
}
(void)({ const Value t166799 = get(self, NM(191), SITE(109165)); ({ const Value t166800[] = {get(g_72174, NM(81), SITE(109166)), l_72175}; invoke(t166799, NM(150), SITE(109167), t166800, uint32_t(2)); }); });
return l_72175;
}
// four 95877
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72478 = c[0]; Value b_72479 = c[1]; Value c2_72480 = c[2]; Value d_72481 = c[3]; 
(void)({ const Value t167125 = G.dv_2914; ({ const Value t167126[] = {Value(0.0), ({ const Value t167127[] = {a2_72478}; call(G.B7_2913, undefined, t167127, uint32_t(1)); })}; invoke(t167125, NM(2886), SITE(109379), t167126, uint32_t(2)); }); });
(void)({ const Value t167128 = G.dv_2914; ({ const Value t167129[] = {Value(1.0), ({ const Value t167130[] = {b_72479}; call(G.B7_2913, undefined, t167130, uint32_t(1)); })}; invoke(t167128, NM(2886), SITE(109380), t167129, uint32_t(2)); }); });
(void)({ const Value t167131 = G.dv_2914; ({ const Value t167132[] = {Value(2.0), ({ const Value t167133[] = {c2_72480}; call(G.B7_2913, undefined, t167133, uint32_t(1)); })}; invoke(t167131, NM(2886), SITE(109381), t167132, uint32_t(2)); }); });
(void)({ const Value t167134 = G.dv_2914; ({ const Value t167135[] = {Value(3.0), Value(({ const double t167137 = double(i32(num(({ const Value t167136[] = {d_72481}; call(G.B7_2913, undefined, t167136, uint32_t(1)); }))) & i32(254.0)); truthy(t167137) ? t167137 : 1.0; }))}; invoke(t167134, NM(2886), SITE(109382), t167135, uint32_t(2)); }); });
return ({ const Value t167138 = G.dv_2914; ({ const Value t167139[] = {Value(0.0), Value(true)}; invoke(t167138, NM(2887), SITE(109383), t167139, uint32_t(2)); }); });
}
// own5 96253
Value w11955(const Call& c) { (void)c;     Value l_72561 = restArgs(c, 0); 
return ({ const Value t167237 = l_72561; ({ const Value t167238[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t167237, NM(41), SITE(109467), t167238, uint32_t(1)); }); });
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
// function 96745
Value w12053(const Call& c) { (void)c;     Value f3_72985 = c[0]; 
return Value((-num(get(f3_72985, NM(1628), SITE(110041)))));
}
// function 96978
Value w12108(const Call& c) { (void)c;     Value i_73316 = c[0]; 
return Value((equal(get(i_73316, NM(9), SITE(110260)), TX(17)) || (equal(get(i_73316, NM(9), SITE(110261)), TX(18)) && ({ Value t168533 = get(i_73316, NM(72), SITE(110262)); !equal(t168533, ({ 0.0; undefined; })); }))));
}
// o 97145
Value w12164(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73568 = c.fn->held_()[0]; const Value z_73570 = c.fn->held_()[1];  Value f3_73581 = c[0]; 
return ({ const Value t168822 = self; ({ const Value t168823[] = {get(Q_73568, NM(77), SITE(110466)), f3_73581, z_73570}; invoke(t168822, NM(367), SITE(110467), t168823, uint32_t(3)); }); });
}
// here3 97632
bool f12265(Value s2_74058, double a2_74028, double b_74029) { 
return (less(s2_74058, Value(a2_74028), 3) && less(s2_74058, Value(b_74029), 0));
}
// u 97665
Value w12270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value m3_74100 = c[0]; 
return Value(({ Value t169528 = ({ Value t169527 = get(d_74090, NM(0), SITE(111133)); add(t169527, Value(({ double t169526 = (num(m3_74100) - num(element(get(d_74090, NM(204), SITE(111134)), 0.0))); (t169526 * num(get(d_74090, NM(524), SITE(111135)))); }))); }); (num(t169528) / num(get(self, NM(2914), SITE(111136)))); }));
}
// data 98161
Value w12296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169722[] = {get(self, NM(169), SITE(111267)), Value(0.0), Value((num(get(self, NM(86), SITE(111268))) * 32.0))}; construct(global(NM(1144), SITE(111269)), t169722, uint32_t(3)); });
}
// near 98878
Value w12327(const Call& c) { Globals& G = *now_; (void)c;      
return G.near9_3086;
}
// drop 100071
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170362(listed({get(self, NM(173), SITE(111660)), get(self, NM(263), SITE(111661)), get(self, NM(583), SITE(111662))})); t170362.next();) { Value m3_74461 = t170362.now();
{
for (Walk t170363(({ const Value t170364 = m3_74461; invoke(t170364, NM(1114), SITE(111663), nullptr, uint32_t(0)); })); t170363.next();) { Value q2_74462 = t170363.now();
(void)({ const Value t170365 = self; ({ const Value t170366[] = {q2_74462}; invoke(t170365, NM(445), SITE(111664), t170366, uint32_t(1)); }); });
}
(void)({ const Value t170367 = m3_74461; invoke(t170367, NM(149), SITE(111665), nullptr, uint32_t(0)); });
}
}
for (Walk t170368(({ const Value t170369 = get(self, NM(429), SITE(111666)); invoke(t170369, NM(1114), SITE(111667), nullptr, uint32_t(0)); })); t170368.next();) { Value q2_74463 = t170368.now();
{
(void)({ Value t170371; t170371 = ({ const Value t170372 = get(q2_74463, NM(1653), SITE(111668)); if (t170372.none()) goto L170370; invoke(t170372, NM(445), SITE(111669), nullptr, uint32_t(0)); }); L170370: t170371; });
(void)({ const Value t170373 = get(self, NM(278), SITE(111670)); ({ const Value t170374[] = {get(q2_74463, NM(417), SITE(111671))}; invoke(t170373, NM(445), SITE(111672), t170374, uint32_t(1)); }); });
(void)({ const Value t170375 = get(self, NM(278), SITE(111673)); ({ const Value t170376[] = {get(q2_74463, NM(191), SITE(111674))}; invoke(t170375, NM(445), SITE(111675), t170376, uint32_t(1)); }); });
}
}
(void)({ const Value t170377 = get(self, NM(429), SITE(111676)); invoke(t170377, NM(149), SITE(111677), nullptr, uint32_t(0)); });
return undefined;
}
// function 100353
Value w12431(const Call& c) { (void)c;   const Value sh2_74730 = c.fn->held_()[0];  Value v_74733 = c[0]; 
return Value((num(v_74733) * num(sh2_74730)));
}
// size 101372
Value w12589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_75670 = c[0]; Value h4_75671 = c[1]; Value f3_75672 = c[2]; Value dpr2_75673 = c[3]; 
Value f1_75674 = ({ const Value t172817 = get(self, NM(799), SITE(114156)); truthy(t172817) ? t172817 : Value((less(w_75670, h4_75671, 1) ? (num(h4_75671) * 0.86) : (num(w_75670) * 0.76))); }); double wide3_75675 = Jmin(num(f3_75672), (num(f1_75674) * 0.85)); double up6_75676 = (((G.TOP6_3128 * num(h4_75671)) / wide3_75675) + 0.27); double half5_75677 = ({ double t172818 = std::atan(((num(w_75670) / 2.0) / wide3_75675)); (t172818 + G.EDGE_3133); }); double B8_75678 = ((2.0 * half5_75677) * num(f1_75674)); double A3_75679 = ((up6_75676 + G.DOWN_3127) * num(f1_75674)); double q2_75680 = Jmin(Jmin(Jmin(num(dpr2_75673), 2.0), (2048.0 / B8_75678)), std::sqrt((2700000.0 / (A3_75679 * B8_75678)))); double W6_75681 = Jround((B8_75678 * q2_75680)); double H5_75682 = Jround((A3_75679 * q2_75680)); double F6_75683 = (num(f1_75674) * q2_75680);
if (truthy(({ const Value t172824 = ({ const Value t172823 = ({ const Value t172820 = ({ const Value t172819 = get(self, NM(736), SITE(114157)); !truthy(t172819) ? t172819 : Value((std::fabs((num(get(self, NM(736), SITE(114158))) - W6_75681)) < (W6_75681 * 0.1))); }); !truthy(t172820) ? t172820 : Value((std::fabs((num(get(self, NM(247), SITE(114159))) - F6_75683)) < (F6_75683 * 0.2))); }); !truthy(t172823) ? t172823 : Value((({ double t172822 = ({ Value t172821 = get(self, NM(176), SITE(114160)); (num(t172821) / num(get(self, NM(247), SITE(114161)))); }); (t172822 - G.DOWN_3127); }) > (up6_75676 - 0.1))); }); !truthy(t172824) ? t172824 : Value(less(get(self, NM(176), SITE(114162)), Value((H5_75682 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t172825 = W6_75681; set(self, NM(736), Value(t172825), SITE(114163)); t172825; });
(void)({ const double t172826 = H5_75682; set(self, NM(176), Value(t172826), SITE(114164)); t172826; });
(void)({ const double t172827 = F6_75683; set(self, NM(247), Value(t172827), SITE(114165)); t172827; });
(void)({ const bool t172828 = true; set(self, NM(2972), Value(t172828), SITE(114166)); t172828; });
return undefined;
}
// nums2 101613
Value w12609(const Call& c) { (void)c;     Value d_75787 = c[0]; 
return ({ const Value t173194 = ({ const Value t173193 = ({ const Value t173191 = d_75787; ({ const Value t173192[] = {regex(TX(6193), "g")}; invoke(t173191, NM(1014), SITE(114538), t173192, uint32_t(1)); }); }); truthy(t173193) ? t173193 : Value(array()); }); ({ const Value t173195[] = {global(NM(1012), SITE(114539))}; invoke(t173194, NM(41), SITE(114540), t173195, uint32_t(1)); }); });
}
// function 103262
Value w12700(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76095 = c.fn->held_()[0]; const Value P14_76093 = c.fn->held_()[1];   
for (Walk t173882((equal(Value(kindOf(k_76095)), TX(86)) ? ({ const Value t173884 = element(G.LIV_3194, k_76095); truthy(t173884) ? t173884 : Value(array()); }) : k_76095)); t173882.next();) { const Value t173883 = listOf(t173882.now()); Value a2_76096 = element(t173883, 0.0); Value b_76097 = element(t173883, 1.0); Value col_76098 = element(t173883, 2.0);
(void)({ const Value t173885 = P14_76093; ({ const Value t173886[] = {({ const Value t173887[] = {Value((-110.0)), a2_76096, Value(110.0), b_76097}; call(G.bx_3162, undefined, t173887, uint32_t(4)); }), col_76098}; invoke(t173885, NM(154), SITE(114792), t173886, uint32_t(2)); }); });
}
return undefined;
}
// bare2 105796
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76548 = c[0]; Value t176502 = c[1]; if (t176502.undef()) t176502 = Value(96.0); Value h4_76549 = t176502; 
(void)({ const Value t176503 = P14_76548; ({ const Value t176504[] = {({ const Value t176505[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t176505, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t176503, NM(154), SITE(115544), t176504, uint32_t(2)); }); });
(void)({ const Value t176506 = P14_76548; ({ const Value t176507[] = {({ const Value t176508[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3162, undefined, t176508, uint32_t(5)); }), TX(2318)}; invoke(t176506, NM(169), SITE(115545), t176507, uint32_t(2)); }); });
(void)({ const Value t176509 = P14_76548; ({ const Value t176510[] = {({ const Value t176511[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t176511, uint32_t(4)); }), TX(2318)}; invoke(t176509, NM(154), SITE(115546), t176510, uint32_t(2)); }); });
(void)({ const Value t176512 = P14_76548; ({ const Value t176513[] = {({ const Value t176514[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3162, undefined, t176514, uint32_t(4)); }), TX(1408)}; invoke(t176512, NM(154), SITE(115547), t176513, uint32_t(2)); }); });
(void)f4076(P14_76548, h4_76549, 118.0);
return undefined;
}
// nose 105865
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76564 = c[0]; 
(void)({ const Value t176584 = P14_76564; ({ const Value t176585[] = {({ const Value t176586[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176586, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t176584, NM(156), SITE(115569), t176585, uint32_t(4)); }); });
(void)({ const Value t176587 = P14_76564; ({ const Value t176588[] = {({ const Value t176589[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t176589, uint32_t(4)); }), TX(2304)}; invoke(t176587, NM(169), SITE(115570), t176588, uint32_t(2)); }); });
return undefined;
}
// dash 107893
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76987 = c[0]; 
(void)({ const Value t179118 = P14_76987; ({ const Value t179119[] = {({ const Value t179120[] = {TX(8417)}; call(G.s_3291, undefined, t179120, uint32_t(1)); }), TX(2304)}; invoke(t179118, NM(154), SITE(116391), t179119, uint32_t(2)); }); });
(void)({ const Value t179121 = P14_76987; ({ const Value t179122[] = {({ const Value t179123[] = {TX(8418)}; call(G.s_3291, undefined, t179123, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t179121, NM(192), SITE(116392), t179122, uint32_t(4)); }); });
(void)({ const Value t179124 = P14_76987; ({ const Value t179125[] = {({ const Value t179126[] = {TX(8419)}; call(G.s_3291, undefined, t179126, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t179124, NM(154), SITE(116393), t179125, uint32_t(2)); }); });
(void)({ const Value t179127 = P14_76987; ({ const Value t179128[] = {({ const Value t179129[] = {TX(8419)}; call(G.s_3291, undefined, t179129, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t179127, NM(192), SITE(116394), t179128, uint32_t(4)); }); });
(void)({ const Value t179130 = P14_76987; ({ const Value t179131[] = {({ const Value t179132[] = {TX(8420)}; call(G.s_3291, undefined, t179132, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t179130, NM(156), SITE(116395), t179131, uint32_t(4)); }); });
(void)({ const Value t179133 = P14_76987; ({ const Value t179134[] = {({ const Value t179135[] = {TX(8421)}; call(G.s_3291, undefined, t179135, uint32_t(1)); }), TX(2336)}; invoke(t179133, NM(154), SITE(116396), t179134, uint32_t(2)); }); });
for (Walk t179136(listed({Value(28.6), Value(51.8)})); t179136.next();) { Value a2_76989 = t179136.now();
{
(void)({ const Value t179137 = P14_76987; ({ const Value t179138[] = {({ const Value t179139[] = {glue({a2_76989, TX(8422), add(a2_76989, Value(21.8)), TX(8422), add(a2_76989, Value(21.2)), TX(8423), add(a2_76989, Value(1.0)), TX(8424)})}; call(G.s_3291, undefined, t179139, uint32_t(1)); }), TX(1408)}; invoke(t179137, NM(154), SITE(116397), t179138, uint32_t(2)); }); });
{ double y_76990 = (-34.2);
for (; (y_76990 > (-41.0)); (void)(y_76990 = (y_76990 - 2.0))) {
(void)({ const Value t179141 = P14_76987; ({ const Value t179142[] = {glue({TX(2295), add(a2_76989, Value(0.8)), TX(25), Value(y_76990), TX(2296), add(a2_76989, Value(21.0)), TX(25), Value(y_76990)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179141, NM(156), SITE(116398), t179142, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t179143 = P14_76987; ({ const Value t179144[] = {({ const Value t179145[] = {TX(8425)}; call(G.s_3291, undefined, t179145, uint32_t(1)); }), TX(1408)}; invoke(t179143, NM(154), SITE(116399), t179144, uint32_t(2)); }); });
(void)({ const Value t179146 = P14_76987; ({ const Value t179147[] = {({ const Value t179148[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box4_3295, undefined, t179148, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t179146, NM(154), SITE(116400), t179147, uint32_t(2)); }); });
(void)({ const Value t179149 = P14_76987; ({ const Value t179150[] = {({ const Value t179151[] = {TX(8426)}; call(G.s_3291, undefined, t179151, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t179149, NM(154), SITE(116401), t179150, uint32_t(2)); }); });
(void)({ const Value t179152 = P14_76987; ({ const Value t179153[] = {({ const Value t179154[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3294, undefined, t179154, uint32_t(3)); }), TX(2336)}; invoke(t179152, NM(154), SITE(116402), t179153, uint32_t(2)); }); });
(void)({ const Value t179155 = P14_76987; ({ const Value t179156[] = {({ const Value t179157[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3294, undefined, t179157, uint32_t(3)); }), TX(1408)}; invoke(t179155, NM(154), SITE(116403), t179156, uint32_t(2)); }); });
for (Walk t179158(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t179158.next();) { Value y_76991 = t179158.now();
(void)({ const Value t179159 = P14_76987; ({ const Value t179160[] = {glue({TX(2295), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0))))), TX(25), y_76991, TX(8427), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179159, NM(156), SITE(116404), t179160, uint32_t(4)); }); });
}
Value F6_76988 = ({ const Value t179161[] = {TX(8428)}; call(G.m_3292, undefined, t179161, uint32_t(1)); });
(void)({ const Value t179162 = P14_76987; ({ const Value t179163[] = {F6_76988, TX(2304)}; invoke(t179162, NM(154), SITE(116405), t179163, uint32_t(2)); }); });
(void)({ const Value t179164 = P14_76987; ({ const Value t179165[] = {F6_76988, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t179164, NM(192), SITE(116406), t179165, uint32_t(4)); }); });
(void)({ const Value t179166 = P14_76987; ({ const Value t179167[] = {F6_76988, Value(0.4), TX(1408), Value(0.6)}; invoke(t179166, NM(156), SITE(116407), t179167, uint32_t(4)); }); });
(void)({ const Value t179168 = P14_76987; ({ const Value t179169[] = {({ const Value t179170[] = {TX(8429)}; call(G.s_3291, undefined, t179170, uint32_t(1)); }), TX(1408)}; invoke(t179168, NM(169), SITE(116408), t179169, uint32_t(2)); }); });
(void)({ const Value t179171 = P14_76987; ({ const Value t179172[] = {({ const Value t179173[] = {TX(8430)}; call(G.s_3291, undefined, t179173, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t179171, NM(154), SITE(116409), t179172, uint32_t(2)); }); });
(void)({ const Value t179174 = P14_76987; ({ const Value t179175[] = {({ const Value t179176[] = {TX(8431)}; call(G.s_3291, undefined, t179176, uint32_t(1)); }), TX(1408)}; invoke(t179174, NM(154), SITE(116410), t179175, uint32_t(2)); }); });
(void)({ const Value t179177 = P14_76987; ({ const Value t179178[] = {({ const Value t179179[] = {TX(8432)}; call(G.s_3291, undefined, t179179, uint32_t(1)); }), TX(1408)}; invoke(t179177, NM(154), SITE(116411), t179178, uint32_t(2)); }); });
(void)({ const Value t179180 = P14_76987; ({ const Value t179181[] = {({ const Value t179182[] = {TX(8433)}; call(G.s_3291, undefined, t179182, uint32_t(1)); }), TX(1408)}; invoke(t179180, NM(154), SITE(116412), t179181, uint32_t(2)); }); });
(void)({ const Value t179183 = P14_76987; ({ const Value t179184[] = {({ const Value t179185[] = {TX(8434)}; call(G.s_3291, undefined, t179185, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179183, NM(154), SITE(116413), t179184, uint32_t(2)); }); });
return undefined;
}
// rear 111489
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77898 = c[0]; 
Value st4_77899 = ({ const Value t186602[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box5_3321, undefined, t186602, uint32_t(4)); });
(void)({ const Value t186603 = P14_77898; ({ const Value t186604[] = {st4_77899, TX(1407)}; invoke(t186603, NM(169), SITE(118924), t186604, uint32_t(2)); }); });
(void)({ const Value t186605 = P14_77898; ({ const Value t186606[] = {({ const Value t186607[] = {TX(9875)}; call(G.shut_3318, undefined, t186607, uint32_t(1)); }), TX(1407)}; invoke(t186605, NM(169), SITE(118925), t186606, uint32_t(2)); }); });
(void)({ const Value t186608[] = {P14_77898, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3341, undefined, t186608, uint32_t(5)); });
(void)({ const Value t186609 = P14_77898; ({ const Value t186610[] = {({ const Value t186611[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3320, undefined, t186611, uint32_t(4)); }), TX(1408)}; invoke(t186609, NM(169), SITE(118926), t186610, uint32_t(2)); }); });
(void)({ const Value t186612 = P14_77898; ({ const Value t186613[] = {({ const Value t186614[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3320, undefined, t186614, uint32_t(4)); }), Value(0.8), TX(2317), Value(0.9)}; invoke(t186612, NM(1709), SITE(118927), t186613, uint32_t(4)); }); });
(void)({ const Value t186615 = P14_77898; ({ const Value t186616[] = {TX(9876), Value(1.8), TX(1407), Value(1.0)}; invoke(t186615, NM(1709), SITE(118928), t186616, uint32_t(4)); }); });
(void)({ const Value t186617 = P14_77898; ({ const Value t186618[] = {TX(9877), Value(1.8), TX(1407), Value(1.0)}; invoke(t186617, NM(1709), SITE(118929), t186618, uint32_t(4)); }); });
(void)({ const Value t186619 = P14_77898; ({ const Value t186620[] = {({ const Value t186621[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186621, uint32_t(5)); }), TX(1407)}; invoke(t186619, NM(169), SITE(118930), t186620, uint32_t(2)); }); });
(void)({ const Value t186622 = P14_77898; ({ const Value t186623[] = {({ const Value t186624[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box5_3321, undefined, t186624, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t186622, NM(1710), SITE(118931), t186623, uint32_t(4)); }); });
(void)({ const Value t186625 = P14_77898; ({ const Value t186626[] = {({ const Value t186627[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186627, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186625, NM(1709), SITE(118932), t186626, uint32_t(4)); }); });
(void)({ const Value t186628 = P14_77898; ({ const Value t186629[] = {({ const Value t186630[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box5_3321, undefined, t186630, uint32_t(4)); }), TX(1408)}; invoke(t186628, NM(154), SITE(118933), t186629, uint32_t(2)); }); });
(void)({ const Value t186631 = P14_77898; ({ const Value t186632[] = {({ const Value t186633[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box5_3321, undefined, t186633, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186631, NM(154), SITE(118934), t186632, uint32_t(2)); }); });
(void)({ const Value t186634 = P14_77898; ({ const Value t186635[] = {({ const Value t186636[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186636, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t186634, NM(192), SITE(118935), t186635, uint32_t(4)); }); });
(void)({ const Value t186637 = P14_77898; ({ const Value t186638[] = {({ const Value t186639[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186639, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.8)}; invoke(t186637, NM(156), SITE(118936), t186638, uint32_t(4)); }); });
(void)({ const Value t186640 = P14_77898; ({ const Value t186641[] = {({ const Value t186642[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3320, undefined, t186642, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t186640, NM(156), SITE(118937), t186641, uint32_t(4)); }); });
(void)({ const Value t186643 = P14_77898; ({ const Value t186644[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t186643, NM(513), SITE(118938), t186644, uint32_t(3)); }); });
(void)({ const Value t186645 = P14_77898; ({ const Value t186646[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t186645, NM(513), SITE(118939), t186646, uint32_t(3)); }); });
Value b_77900 = ({ const Value t186647[] = {G.E15_3364}; call(G.half2_3316, undefined, t186647, uint32_t(1)); });
(void)({ const Value t186648 = P14_77898; ({ const Value t186649[] = {b_77900}; invoke(t186648, NM(154), SITE(118940), t186649, uint32_t(1)); }); });
(void)({ const Value t186650 = P14_77898; ({ const Value t186651[] = {b_77900, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.12), TX(1621), Value(0.2)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t186650, NM(192), SITE(118941), t186651, uint32_t(4)); }); });
(void)({ const Value t186652 = P14_77898; ({ const Value t186653[] = {b_77900, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.72)}), listed({Value(0.05), TX(1621), Value(0.3)}), listed({Value(0.11), TX(1621), Value(0.0)}), listed({Value(0.89), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.72)})})}; invoke(t186652, NM(1708), SITE(118942), t186653, uint32_t(4)); }); });
(void)({ const Value t186654 = P14_77898; ({ const Value t186655[] = {b_77900, Value(0.9), TX(2299), Value(0.75)}; invoke(t186654, NM(156), SITE(118943), t186655, uint32_t(4)); }); });
(void)({ const Value t186656 = P14_77898; ({ const Value t186657[] = {({ const Value t186658[] = {TX(9878)}; call(G.arch_3317, undefined, t186658, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t186656, NM(156), SITE(118944), t186657, uint32_t(4)); }); });
(void)({ const Value t186659 = P14_77898; ({ const Value t186660[] = {({ const Value t186661[] = {TX(9879)}; call(G.run4_3319, undefined, t186661, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.45)}; invoke(t186659, NM(1709), SITE(118945), t186660, uint32_t(4)); }); });
{ double x_77903 = 6.0;
for (; (x_77903 < 102.0); (void)(x_77903 = (x_77903 + 9.6))) {
(void)({ const Value t186663 = P14_77898; ({ const Value t186664[] = {glue({TX(2295), ({ const Value t186665[] = {Value(x_77903)}; call(G.R_3312, undefined, t186665, uint32_t(1)); }), TX(9880)}), Value(1.0), TX(2299), Value(0.4)}; invoke(t186663, NM(1709), SITE(118946), t186664, uint32_t(4)); }); });
} }
Value d_77901 = ({ const Value t186666[] = {TX(9881)}; call(G.half2_3316, undefined, t186666, uint32_t(1)); });
(void)({ const Value t186667 = P14_77898; ({ const Value t186668[] = {d_77901, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186667, NM(154), SITE(118947), t186668, uint32_t(2)); }); });
(void)({ const Value t186669 = P14_77898; ({ const Value t186670[] = {d_77901, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186669, NM(192), SITE(118948), t186670, uint32_t(4)); }); });
(void)({ const Value t186671 = P14_77898; ({ const Value t186672[] = {({ const Value t186673[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186673, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186671, NM(154), SITE(118949), t186672, uint32_t(2)); }); });
(void)({ const Value t186674 = P14_77898; ({ const Value t186675[] = {({ const Value t186676[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186676, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186674, NM(192), SITE(118950), t186675, uint32_t(4)); }); });
(void)({ const Value t186677 = P14_77898; ({ const Value t186678[] = {({ const Value t186679[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186679, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t186677, NM(156), SITE(118951), t186678, uint32_t(4)); }); });
(void)({ const Value t186680 = P14_77898; ({ const Value t186681[] = {TX(9882), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186680, NM(1709), SITE(118952), t186681, uint32_t(4)); }); });
Value f3_77902 = ({ const Value t186682[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box5_3321, undefined, t186682, uint32_t(5)); });
(void)({ const Value t186683 = P14_77898; ({ const Value t186684[] = {f3_77902, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186683, NM(169), SITE(118953), t186684, uint32_t(2)); }); });
(void)({ const Value t186685 = P14_77898; ({ const Value t186686[] = {f3_77902, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186685, NM(1710), SITE(118954), t186686, uint32_t(4)); }); });
(void)({ const Value t186687 = P14_77898; ({ const Value t186688[] = {f3_77902, Value(0.6), TX(1408), Value(0.8)}; invoke(t186687, NM(1709), SITE(118955), t186688, uint32_t(4)); }); });
(void)({ const Value t186689 = P14_77898; ({ const Value t186690[] = {({ const Value t186691[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186691, uint32_t(5)); }), TX(2317)}; invoke(t186689, NM(169), SITE(118956), t186690, uint32_t(2)); }); });
(void)({ const Value t186692 = P14_77898; ({ const Value t186693[] = {({ const Value t186694[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186694, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186692, NM(1710), SITE(118957), t186693, uint32_t(4)); }); });
(void)({ const Value t186695 = P14_77898; ({ const Value t186696[] = {({ const Value t186697[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box5_3321, undefined, t186697, uint32_t(5)); }), TX(1408)}; invoke(t186695, NM(169), SITE(118958), t186696, uint32_t(2)); }); });
(void)({ const Value t186698 = P14_77898; ({ const Value t186699[] = {TX(2329), ({ const Value t186700[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186700, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t186698, NM(217), SITE(118959), t186699, uint32_t(3)); }); });
(void)({ const Value t186701 = P14_77898; ({ const Value t186702[] = {TX(1711), ({ const Value t186703[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186703, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186701, NM(217), SITE(118960), t186702, uint32_t(3)); }); });
(void)({ const Value t186704[] = {P14_77898, ({ const Value t186705[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186705, uint32_t(3)); })}; call(G.redTurn_3339, undefined, t186704, uint32_t(2)); });
(void)({ const Value t186706 = P14_77898; ({ const Value t186707[] = {TX(23), ({ const Value t186708[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186708, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186706, NM(217), SITE(118961), t186707, uint32_t(3)); }); });
(void)({ const Value t186709 = P14_77898; ({ const Value t186710[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t186709, NM(542), SITE(118962), t186710, uint32_t(4)); }); });
return undefined;
}
// function 112359
Value w13237(const Call& c) { (void)c;   const Value w_78074 = c.fn->held_()[0]; const Value p_78068 = c.fn->held_()[1];  Value j_78075 = c[0]; 
return Value((Jround((num(({ const Value t188237 = w_78074; ({ const Value t188238[] = {Value(function(w13238, "", 3, {p_78068, j_78075}, 2)), Value(0.0)}; invoke(t188237, NM(473), SITE(119475), t188238, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 113207
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78279 = c[0]; 
(void)({ const Value t189622 = P14_78279; ({ const Value t189623[] = {TX(10460), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t189622, NM(154), SITE(120029), t189623, uint32_t(2)); }); });
(void)({ const Value t189624 = P14_78279; ({ const Value t189625[] = {TX(10461), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t189624, NM(192), SITE(120030), t189625, uint32_t(4)); }); });
Value A3_78280 = TX(10462); Value M6_78281 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t189626 = P14_78279; ({ const Value t189627[] = {A3_78280, Value((-36.0)), Value((-18.0)), M6_78281}; invoke(t189626, NM(192), SITE(120031), t189627, uint32_t(4)); }); });
(void)({ const Value t189628 = P14_78279; ({ const Value t189629[] = {A3_78280, Value(0.6), TX(2336), Value(0.8)}; invoke(t189628, NM(156), SITE(120032), t189629, uint32_t(4)); }); });
(void)({ const Value t189630[] = {P14_78279, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189630, uint32_t(7)); });
(void)({ const Value t189631 = P14_78279; ({ const Value t189632[] = {TX(10463), Value((-35.0)), Value((-20.0)), M6_78281}; invoke(t189631, NM(192), SITE(120033), t189632, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_78279; ({ const Value t189634[] = {TX(10464), Value(0.6), TX(2336), Value(0.7)}; invoke(t189633, NM(156), SITE(120034), t189634, uint32_t(4)); }); });
(void)({ const Value t189635 = P14_78279; ({ const Value t189636[] = {TX(10465), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t189635, NM(154), SITE(120035), t189636, uint32_t(2)); }); });
(void)({ const Value t189637 = P14_78279; ({ const Value t189638[] = {TX(10466), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189637, NM(154), SITE(120036), t189638, uint32_t(2)); }); });
(void)({ const Value t189639 = P14_78279; ({ const Value t189640[] = {TX(10467), Value(0.7), TX(2336), Value(0.7)}; invoke(t189639, NM(156), SITE(120037), t189640, uint32_t(4)); }); });
(void)({ const Value t189641 = P14_78279; ({ const Value t189642[] = {({ const Value t189643[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box6_3371, undefined, t189643, uint32_t(5)); }), TX(1408)}; invoke(t189641, NM(154), SITE(120038), t189642, uint32_t(2)); }); });
(void)({ const Value t189644 = P14_78279; ({ const Value t189645[] = {({ const Value t189646[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189646, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t189644, NM(154), SITE(120039), t189645, uint32_t(2)); }); });
for (Walk t189647(listed({Value(33.6), Value(48.4)})); t189647.next();) { Value x_78282 = t189647.now();
{
(void)({ const Value t189648 = P14_78279; ({ const Value t189649[] = {({ const Value t189650[] = {x_78282, Value((-35.6)), Value(1.7)}; call(G.ell_3370, undefined, t189650, uint32_t(3)); }), TX(2336)}; invoke(t189648, NM(154), SITE(120040), t189649, uint32_t(2)); }); });
(void)({ const Value t189651 = P14_78279; ({ const Value t189652[] = {({ const Value t189653[] = {x_78282, Value((-35.6)), Value(0.8)}; call(G.ell_3370, undefined, t189653, uint32_t(3)); }), TX(2318)}; invoke(t189651, NM(154), SITE(120041), t189652, uint32_t(2)); }); });
}
}
(void)({ const Value t189654 = P14_78279; ({ const Value t189655[] = {({ const Value t189656[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box6_3371, undefined, t189656, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189654, NM(154), SITE(120042), t189655, uint32_t(3)); }); });
{ double x_78283 = 34.6;
for (; (x_78283 < 48.0); (void)(x_78283 = (x_78283 + 1.6))) {
(void)({ const Value t189658 = P14_78279; ({ const Value t189659[] = {glue({TX(2295), Value(x_78283), TX(10468)}), Value(0.4), TX(2318), Value(0.6)}; invoke(t189658, NM(156), SITE(120043), t189659, uint32_t(4)); }); });
} }
(void)({ const Value t189660[] = {P14_78279, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3376, undefined, t189660, uint32_t(5)); });
return undefined;
}
// rear 113548
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78352 = c[0]; 
Value D9_78353 = ({ const Value t190191[] = {G.B11_3392}; call(G.sym_3368, undefined, t190191, uint32_t(1)); });
(void)({ const Value t190192 = P14_78352; ({ const Value t190193[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t190192, NM(513), SITE(120253), t190193, uint32_t(3)); }); });
(void)({ const Value t190194[] = {P14_78352, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t190194, uint32_t(4)); });
(void)({ const Value t190195 = P14_78352; ({ const Value t190196[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t190195, NM(709), SITE(120254), t190196, uint32_t(3)); }); });
(void)({ const Value t190197 = P14_78352; ({ const Value t190198[] = {D9_78353}; invoke(t190197, NM(154), SITE(120255), t190198, uint32_t(1)); }); });
(void)({ const Value t190199[] = {P14_78352, D9_78353, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3372, undefined, t190199, uint32_t(5)); });
(void)({ const Value t190200[] = {P14_78352, D9_78353, Value(52.0), Value(57.0), Value(60.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t190200, uint32_t(7)); });
(void)({ const Value t190201[] = {P14_78352, D9_78353, Value(30.0), Value(38.0), Value(46.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t190201, uint32_t(7)); });
Value W6_78354 = TX(10582);
(void)({ const Value t190202[] = {P14_78352, W6_78354, TX(10583), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190202, uint32_t(6)); });
(void)({ const Value t190203 = P14_78352; ({ const Value t190204[] = {W6_78354, Value(0.5), TX(2299), Value(0.7)}; invoke(t190203, NM(156), SITE(120256), t190204, uint32_t(4)); }); });
(void)({ const Value t190205 = P14_78352; ({ const Value t190206[] = {({ const Value t190207[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3370, undefined, t190207, uint32_t(4)); }), TX(1408)}; invoke(t190205, NM(154), SITE(120257), t190206, uint32_t(2)); }); });
(void)({ const Value t190208 = P14_78352; ({ const Value t190209[] = {TX(10584), Value(1.2), TX(1408), Value(1.0)}; invoke(t190208, NM(156), SITE(120258), t190209, uint32_t(4)); }); });
(void)({ const Value t190210 = P14_78352; ({ const Value t190211[] = {TX(10585), Value(0.8), TX(1408), Value(1.0)}; invoke(t190210, NM(156), SITE(120259), t190211, uint32_t(4)); }); });
(void)({ const Value t190212 = P14_78352; ({ const Value t190213[] = {TX(10586), Value(0.5), TX(1400), Value(0.5)}; invoke(t190212, NM(1709), SITE(120260), t190213, uint32_t(4)); }); });
(void)({ const Value t190214 = P14_78352; ({ const Value t190215[] = {TX(10587), Value(0.5), TX(2299), Value(0.8)}; invoke(t190214, NM(1709), SITE(120261), t190215, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_78352; ({ const Value t190217[] = {TX(10588), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190216, NM(1710), SITE(120262), t190217, uint32_t(4)); }); });
(void)({ const Value t190218 = P14_78352; ({ const Value t190219[] = {({ const Value t190220[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box6_3371, undefined, t190220, uint32_t(5)); }), TX(1408)}; invoke(t190218, NM(154), SITE(120263), t190219, uint32_t(2)); }); });
(void)({ const Value t190221 = P14_78352; ({ const Value t190222[] = {TX(1405), ({ const Value t190223[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box6_3371, undefined, t190223, uint32_t(5)); })}; invoke(t190221, NM(217), SITE(120264), t190222, uint32_t(2)); }); });
(void)({ const Value t190224 = P14_78352; ({ const Value t190225[] = {({ const Value t190226[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3370, undefined, t190226, uint32_t(3)); }), TX(1408)}; invoke(t190224, NM(154), SITE(120265), t190225, uint32_t(2)); }); });
(void)({ const Value t190227 = P14_78352; ({ const Value t190228[] = {({ const Value t190229[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3370, undefined, t190229, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t190227, NM(154), SITE(120266), t190228, uint32_t(3)); }); });
Value T4_78355 = ({ const Value t190230[] = {TX(10589)}; call(G.sym_3368, undefined, t190230, uint32_t(1)); });
(void)({ const Value t190231 = P14_78352; ({ const Value t190232[] = {T4_78355, TX(1408)}; invoke(t190231, NM(154), SITE(120267), t190232, uint32_t(2)); }); });
(void)({ const Value t190233 = P14_78352; ({ const Value t190234[] = {T4_78355, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2318), Value(0.1)}), listed({Value(0.8), TX(2318), Value(0.12)}), listed({Value(1.0), TX(2318), Value(0.5)})})}; invoke(t190233, NM(192), SITE(120268), t190234, uint32_t(4)); }); });
(void)({ const Value t190235 = P14_78352; ({ const Value t190236[] = {T4_78355, Value(0.5), TX(2299), Value(0.8)}; invoke(t190235, NM(156), SITE(120269), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_78352; ({ const Value t190238[] = {({ const Value t190239[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190239, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t190237, NM(154), SITE(120270), t190238, uint32_t(2)); }); });
(void)({ const Value t190240 = P14_78352; ({ const Value t190241[] = {({ const Value t190242[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190242, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t190240, NM(156), SITE(120271), t190241, uint32_t(4)); }); });
(void)({ const Value t190243 = P14_78352; ({ const Value t190244[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t190243, NM(542), SITE(120272), t190244, uint32_t(4)); }); });
(void)({ const Value t190245 = P14_78352; ({ const Value t190246[] = {TX(23), TX(10590), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t190245, NM(217), SITE(120273), t190246, uint32_t(3)); }); });
(void)({ const Value t190247 = P14_78352; ({ const Value t190248[] = {TX(23), TX(10591), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t190247, NM(217), SITE(120274), t190248, uint32_t(3)); }); });
(void)({ const Value t190249 = P14_78352; ({ const Value t190250[] = {TX(1711), TX(10592), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t190249, NM(217), SITE(120275), t190250, uint32_t(3)); }); });
(void)({ const Value t190251 = P14_78352; ({ const Value t190252[] = {TX(2329), TX(10593), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t190251, NM(217), SITE(120276), t190252, uint32_t(3)); }); });
(void)({ const Value t190253 = P14_78352; ({ const Value t190254[] = {TX(10594), Value(0.5), TX(2336), Value(0.7)}; invoke(t190253, NM(1709), SITE(120277), t190254, uint32_t(4)); }); });
for (Walk t190255(listed({Value(71.6), Value(73.5), Value(75.4)})); t190255.next();) { Value y_78357 = t190255.now();
(void)({ const Value t190256 = P14_78352; ({ const Value t190257[] = {glue({TX(10595), y_78357, TX(2296), Value((less(y_78357, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_78357}), Value(0.22), TX(8024), Value(0.55)}; invoke(t190256, NM(1709), SITE(120278), t190257, uint32_t(4)); }); });
}
{ double x_78358 = 35.0;
for (; (x_78358 < 74.0); (void)(x_78358 = (x_78358 + 2.2))) {
(void)({ const Value t190259 = P14_78352; ({ const Value t190260[] = {glue({TX(2295), Value(x_78358), TX(10596)}), Value(0.2), TX(2299), Value(0.28)}; invoke(t190259, NM(1709), SITE(120279), t190260, uint32_t(4)); }); });
} }
(void)({ const Value t190261 = P14_78352; ({ const Value t190262[] = {TX(10597), Value(0.45), TX(2299), Value(0.55)}; invoke(t190261, NM(156), SITE(120280), t190262, uint32_t(4)); }); });
Value S37_78356 = TX(10598);
(void)({ const Value t190263 = P14_78352; ({ const Value t190264[] = {S37_78356, TX(2304)}; invoke(t190263, NM(154), SITE(120281), t190264, uint32_t(2)); }); });
(void)({ const Value t190265 = P14_78352; ({ const Value t190266[] = {S37_78356, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190265, NM(192), SITE(120282), t190266, uint32_t(4)); }); });
(void)({ const Value t190267 = P14_78352; ({ const Value t190268[] = {TX(10599), Value(0.5), TX(1408), Value(0.8)}; invoke(t190267, NM(156), SITE(120283), t190268, uint32_t(4)); }); });
(void)({ const Value t190269 = P14_78352; ({ const Value t190270[] = {TX(10600), Value(0.5), TX(1408), Value(0.8)}; invoke(t190269, NM(156), SITE(120284), t190270, uint32_t(4)); }); });
(void)({ const Value t190271 = P14_78352; ({ const Value t190272[] = {S37_78356, Value(0.4), TX(2299), Value(0.7)}; invoke(t190271, NM(156), SITE(120285), t190272, uint32_t(4)); }); });
return undefined;
}
// front 113761
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78399 = c[0]; 
Value D9_78400 = ({ const Value t190568[] = {G.F23_3395}; call(G.sym_3368, undefined, t190568, uint32_t(1)); }); Value T4_78401 = (truthy(get(get(P14_78399, NM(80), SITE(120417)), NM(1025), SITE(120418))) ? TX(2349) : TX(1430));
(void)({ const Value t190569 = P14_78399; ({ const Value t190570[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t190569, NM(513), SITE(120419), t190570, uint32_t(3)); }); });
Value W6_78403 = TX(10673);
(void)({ const Value t190571 = P14_78399; ({ const Value t190572[] = {W6_78403, TX(1430)}; invoke(t190571, NM(154), SITE(120420), t190572, uint32_t(2)); }); });
(void)({ const Value t190573 = P14_78399; ({ const Value t190574[] = {W6_78403, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190573, NM(192), SITE(120421), t190574, uint32_t(4)); }); });
(void)({ const Value t190575 = P14_78399; ({ const Value t190576[] = {W6_78403, Value(0.4), TX(2299), Value(0.7)}; invoke(t190575, NM(156), SITE(120422), t190576, uint32_t(4)); }); });
(void)({ const Value t190577 = P14_78399; ({ const Value t190578[] = {D9_78400, T4_78401}; invoke(t190577, NM(154), SITE(120423), t190578, uint32_t(2)); }); });
(void)f13298(D9_78400, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_78399);
(void)({ const Value t190579 = P14_78399; ({ const Value t190580[] = {TX(10674), TX(1430)}; invoke(t190579, NM(169), SITE(120424), t190580, uint32_t(2)); }); });
(void)({ const Value t190581 = P14_78399; ({ const Value t190582[] = {TX(10674), TX(1400), Value(0.35)}; invoke(t190581, NM(169), SITE(120425), t190582, uint32_t(3)); }); });
Value S37_78404 = TX(10675);
(void)({ const Value t190583 = P14_78399; ({ const Value t190584[] = {TX(10676), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t190583, NM(169), SITE(120426), t190584, uint32_t(2)); }); });
(void)({ const Value t190585[] = {P14_78399, S37_78404, TX(10677), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3375, undefined, t190585, uint32_t(6)); });
Value V3_78405 = TX(10678);
(void)({ const Value t190586 = P14_78399; ({ const Value t190587[] = {V3_78405, TX(1430)}; invoke(t190586, NM(154), SITE(120427), t190587, uint32_t(2)); }); });
(void)({ const Value t190588 = P14_78399; ({ const Value t190589[] = {V3_78405, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190588, NM(192), SITE(120428), t190589, uint32_t(4)); }); });
(void)({ const Value t190590 = P14_78399; ({ const Value t190591[] = {TX(10679), Value(0.8), TX(1408), Value(1.0)}; invoke(t190590, NM(156), SITE(120429), t190591, uint32_t(4)); }); });
(void)({ const Value t190592 = P14_78399; ({ const Value t190593[] = {TX(10680), Value(0.8), TX(1408), Value(0.9)}; invoke(t190592, NM(1709), SITE(120430), t190593, uint32_t(4)); }); });
for (Walk t190594(listed({Value(16.0), Value(34.0)})); t190594.next();) { Value x_78417 = t190594.now();
(void)({ const Value t190595 = P14_78399; ({ const Value t190596[] = {({ const Value t190597[] = {x_78417, Value((less(x_78417, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t190597, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t190595, NM(169), SITE(120431), t190596, uint32_t(3)); }); });
}
Value N8_78406 = TX(10681);
(void)({ const Value t190598 = P14_78399; ({ const Value t190599[] = {N8_78406, TX(1430)}; invoke(t190598, NM(154), SITE(120432), t190599, uint32_t(2)); }); });
(void)({ const Value t190600 = P14_78399; ({ const Value t190601[] = {N8_78406, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190600, NM(192), SITE(120433), t190601, uint32_t(4)); }); });
(void)({ const Value t190602 = P14_78399; ({ const Value t190603[] = {TX(10682), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190602, NM(154), SITE(120434), t190603, uint32_t(2)); }); });
for (Walk t190604(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t190604.next();) { const Value t190605 = listOf(t190604.now()); Value x_78418 = element(t190605, 0.0); Value y_78419 = element(t190605, 1.0); Value u_78420 = element(t190605, 2.0); Value v_78421 = element(t190605, 3.0); Value n3_78422 = element(t190605, 4.0);
{ double i_78423 = 0.0;
for (; less(Value(i_78423), n3_78422, 0); (i_78423 = (i_78423 + 1.0))) {
{
double q2_78424 = (i_78423 / num(n3_78422)); double z_78425 = ((i_78423 + 0.62) / num(n3_78422));
(void)({ const Value t190607 = P14_78399; ({ const Value t190608[] = {glue({TX(2295), add(x_78418, Value(((num(u_78420) - num(x_78418)) * q2_78424))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * q2_78424))), TX(2296), add(x_78418, Value(((num(u_78420) - num(x_78418)) * z_78425))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * z_78425)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190607, NM(1709), SITE(120435), t190608, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t190609 = P14_78399; ({ const Value t190610[] = {TX(10683), Value(0.5), TX(1408), Value(0.35)}; invoke(t190609, NM(1709), SITE(120436), t190610, uint32_t(4)); }); });
(void)f13298(TX(10684), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_78399);
(void)({ const Value t190611 = P14_78399; ({ const Value t190612[] = {TX(10685), TX(1408), Value(0.85)}; invoke(t190611, NM(169), SITE(120437), t190612, uint32_t(3)); }); });
Value L2_78407 = TX(10686);
(void)({ const Value t190613 = P14_78399; ({ const Value t190614[] = {L2_78407, TX(1408)}; invoke(t190613, NM(169), SITE(120438), t190614, uint32_t(2)); }); });
(void)({ const Value t190615 = P14_78399; ({ const Value t190616[] = {TX(10687), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t190615, NM(169), SITE(120439), t190616, uint32_t(2)); }); });
(void)({ const Value t190617 = P14_78399; ({ const Value t190618[] = {TX(10687), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.14)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t190617, NM(1710), SITE(120440), t190618, uint32_t(4)); }); });
for (Walk t190619(listed({Value(73.0), Value(88.4)})); t190619.next();) { Value x_78426 = t190619.now();
{
(void)({ const Value t190620 = P14_78399; ({ const Value t190621[] = {({ const Value t190622[] = {x_78426, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3370, undefined, t190622, uint32_t(4)); }), TX(2318)}; invoke(t190620, NM(169), SITE(120441), t190621, uint32_t(2)); }); });
(void)({ const Value t190623 = P14_78399; ({ const Value t190624[] = {TX(166), ({ const Value t190625[] = {x_78426, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3370, undefined, t190625, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t190623, NM(217), SITE(120442), t190624, uint32_t(3)); }); });
(void)({ const Value t190626 = P14_78399; ({ const Value t190627[] = {glue({TX(2295), Value((num(x_78426) - 3.0)), TX(25), Value(31.2), TX(10688), x_78426, TX(10689), add(x_78426, Value(3.0)), TX(10690)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190626, NM(1709), SITE(120443), t190627, uint32_t(4)); }); });
}
}
(void)({ const Value t190628 = P14_78399; ({ const Value t190629[] = {TX(1711), ({ const Value t190630[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3370, undefined, t190630, uint32_t(4)); })}; invoke(t190628, NM(217), SITE(120444), t190629, uint32_t(2)); }); });
(void)({ const Value t190631 = P14_78399; ({ const Value t190632[] = {L2_78407, Value(0.4), TX(1408), Value(0.8)}; invoke(t190631, NM(1709), SITE(120445), t190632, uint32_t(4)); }); });
for (Walk t190633(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t190633.next();) { const Value t190634 = listOf(t190633.now()); Value x_78427 = element(t190634, 0.0); Value y_78428 = element(t190634, 1.0);
(void)({ const Value t190635 = P14_78399; ({ const Value t190636[] = {({ const Value t190637[] = {x_78427, y_78428, Value(0.7)}; call(G.ell_3370, undefined, t190637, uint32_t(3)); }), TX(2336)}; invoke(t190635, NM(169), SITE(120446), t190636, uint32_t(2)); }); });
}
Value M6_78408 = TX(10691);
(void)({ const Value t190638 = P14_78399; ({ const Value t190639[] = {M6_78408, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t190638, NM(154), SITE(120447), t190639, uint32_t(2)); }); });
(void)({ const Value t190640 = P14_78399; ({ const Value t190641[] = {M6_78408, Value(0.4), TX(1408), Value(0.8)}; invoke(t190640, NM(156), SITE(120448), t190641, uint32_t(4)); }); });
(void)({ const Value t190642 = P14_78399; ({ const Value t190643[] = {TX(10692), TX(1408)}; invoke(t190642, NM(169), SITE(120449), t190643, uint32_t(2)); }); });
for (Walk t190644(listed({Value(11.6), Value(14.0)})); t190644.next();) { Value y_78429 = t190644.now();
(void)({ const Value t190645 = P14_78399; ({ const Value t190646[] = {glue({TX(10693), y_78429, TX(10694), add(y_78429, Value(0.3))}), Value(0.3), TX(2318), Value(0.5)}; invoke(t190645, NM(1709), SITE(120450), t190646, uint32_t(4)); }); });
}
(void)({ const Value t190647 = P14_78399; ({ const Value t190648[] = {TX(10695), TX(1408)}; invoke(t190647, NM(154), SITE(120451), t190648, uint32_t(2)); }); });
(void)({ const Value t190649 = P14_78399; ({ const Value t190650[] = {TX(10696), Value(0.4), TX(2318), Value(0.6)}; invoke(t190649, NM(156), SITE(120452), t190650, uint32_t(4)); }); });
(void)({ const Value t190651 = P14_78399; ({ const Value t190652[] = {TX(10697), TX(1430)}; invoke(t190651, NM(169), SITE(120453), t190652, uint32_t(2)); }); });
(void)({ const Value t190653 = P14_78399; ({ const Value t190654[] = {TX(10698), TX(1400), Value(0.5)}; invoke(t190653, NM(169), SITE(120454), t190654, uint32_t(3)); }); });
Value G14_78409 = TX(10699);
(void)({ const Value t190655 = P14_78399; ({ const Value t190656[] = {G14_78409, TX(1430)}; invoke(t190655, NM(169), SITE(120455), t190656, uint32_t(2)); }); });
(void)({ const Value t190657 = P14_78399; ({ const Value t190658[] = {G14_78409, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190657, NM(1710), SITE(120456), t190658, uint32_t(4)); }); });
(void)({ const Value t190659 = P14_78399; ({ const Value t190660[] = {G14_78409, Value(0.35), TX(2299), Value(0.6)}; invoke(t190659, NM(1709), SITE(120457), t190660, uint32_t(4)); }); });
return undefined;
}
// sec3 113921
Value w13308(const Call& c) { (void)c;     Value p_78478 = c[0]; 
return ({ const Value t190837 = p_78478; ({ const Value t190838[] = {Value(function(w13309, "", 1, {}, 2))}; invoke(t190837, NM(41), SITE(120522), t190838, uint32_t(1)); }); });
}
// front 114847
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78719 = c[0]; 
(void)({ const Value t192499 = P14_78719; ({ const Value t192500[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t192499, NM(513), SITE(121149), t192500, uint32_t(3)); }); });
(void)({ const Value t192501 = P14_78719; ({ const Value t192502[] = {TX(11029), TX(1408)}; invoke(t192501, NM(154), SITE(121150), t192502, uint32_t(2)); }); });
(void)({ const Value t192503 = P14_78719; ({ const Value t192504[] = {TX(11010), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192503, NM(156), SITE(121151), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_78719; ({ const Value t192506[] = {TX(11030), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192505, NM(169), SITE(121152), t192506, uint32_t(2)); }); });
Value O2_78720 = ({ const Value t192507[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3400, undefined, t192507, uint32_t(1)); });
(void)({ const Value t192508[] = {P14_78719, O2_78720, Value(85.4), Value(111.0), made(SHAPE(1889), {Value(0.4), Value(0.34)})}; call(G.shell3_3404, undefined, t192508, uint32_t(5)); });
(void)({ const Value t192509[] = {P14_78719, ({ const Value t192510[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3400, undefined, t192510, uint32_t(1)); }), ({ const Value t192511[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3400, undefined, t192511, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192509, uint32_t(6)); });
(void)({ const Value t192512 = P14_78719; ({ const Value t192513[] = {TX(11031), TX(1408)}; invoke(t192512, NM(169), SITE(121153), t192513, uint32_t(2)); }); });
(void)({ const Value t192514 = P14_78719; ({ const Value t192515[] = {TX(11032), Value(1.0), TX(1408), Value(1.0)}; invoke(t192514, NM(156), SITE(121154), t192515, uint32_t(4)); }); });
(void)({ const Value t192516[] = {P14_78719, TX(11033), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(0.75), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192516, uint32_t(5)); });
(void)({ const Value t192517 = P14_78719; ({ const Value t192518[] = {TX(11034), Value(0.4), TX(2299), Value(0.4)}; invoke(t192517, NM(1709), SITE(121155), t192518, uint32_t(4)); }); });
(void)({ const Value t192519 = P14_78719; ({ const Value t192520[] = {({ const Value t192521[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3400, undefined, t192521, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1339), Value(0.6)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t192519, NM(192), SITE(121156), t192520, uint32_t(4)); }); });
for (Walk t192522(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t192522.next();) { const Value t192523 = listOf(t192522.now()); Value a2_78722 = element(t192523, 0.0); Value b_78723 = element(t192523, 1.0); Value c2_78724 = element(t192523, 2.0); Value d_78725 = element(t192523, 3.0);
{
(void)({ const Value t192524 = P14_78719; ({ const Value t192525[] = {glue({TX(2295), a2_78722, TX(11035), b_78723, TX(11035), d_78725, TX(11036), c2_78724, TX(11037)}), Value(0.35), TX(2299), Value(0.6)}; invoke(t192524, NM(1709), SITE(121157), t192525, uint32_t(4)); }); });
{ double i_78726 = 0.0;
for (; (i_78726 < 8.0); (i_78726 = (i_78726 + 1.0))) {
{
double y_78727 = (65.4 + (i_78726 * 1.2)); double t_78728 = ((y_78727 - 64.4) / 10.6); Value l_78729 = add(add(a2_78722, Value(((num(c2_78724) - num(a2_78722)) * t_78728))), Value(1.0)); double r_78730 = (num(add(b_78723, Value(((num(d_78725) - num(b_78723)) * t_78728)))) - 1.0);
(void)({ const Value t192527 = P14_78719; ({ const Value t192528[] = {glue({TX(2295), l_78729, TX(25), Value(y_78727), TX(2296), Value(r_78730), TX(25), Value(y_78727)}), Value(0.5), TX(1621), Value(0.8)}; invoke(t192527, NM(1709), SITE(121158), t192528, uint32_t(4)); }); });
(void)({ const Value t192529 = P14_78719; ({ const Value t192530[] = {glue({TX(2295), l_78729, TX(25), Value((y_78727 + 0.5)), TX(2296), Value(r_78730), TX(25), Value((y_78727 + 0.5))}), Value(0.25), TX(1339), Value(0.6)}; invoke(t192529, NM(1709), SITE(121159), t192530, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t192531 = P14_78719; ({ const Value t192532[] = {TX(11038), Value(0.35), TX(2299), Value(0.3)}; invoke(t192531, NM(1709), SITE(121160), t192532, uint32_t(4)); }); });
if (truthy(({ const Value t192534 = get(get(P14_78719, NM(80), SITE(121161)), NM(451), SITE(121162)); !truthy(t192534) ? t192534 : Value(!truthy(({ const Value t192533[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192533, uint32_t(2)); }))); }))) {
(void)({ const Value t192535 = get(get(P14_78719, NM(80), SITE(121163)), NM(451), SITE(121164)); ({ const Value t192536[] = {made(SHAPE(1861), {TX(166), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t192535, NM(5), SITE(121165), t192536, uint32_t(1)); }); });
}
if (truthy(({ const Value t192537[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192537, uint32_t(2)); }))) {
{
(void)({ const Value t192538 = P14_78719; ({ const Value t192539[] = {TX(11039), TX(1400)}; invoke(t192538, NM(169), SITE(121166), t192539, uint32_t(2)); }); });
(void)({ const Value t192540 = P14_78719; ({ const Value t192541[] = {({ const Value t192542[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3402, undefined, t192542, uint32_t(5)); }), TX(1408)}; invoke(t192540, NM(169), SITE(121167), t192541, uint32_t(2)); }); });
(void)({ const Value t192543 = P14_78719; ({ const Value t192544[] = {TX(166), ({ const Value t192545[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3402, undefined, t192545, uint32_t(5)); })}; invoke(t192543, NM(217), SITE(121168), t192544, uint32_t(2)); }); });
}
} else {
{
Value l_78731 = TX(11040);
(void)({ const Value t192546 = P14_78719; ({ const Value t192547[] = {l_78731, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t192546, NM(1710), SITE(121169), t192547, uint32_t(4)); }); });
(void)({ const Value t192548 = P14_78719; ({ const Value t192549[] = {l_78731, Value(0.5), TX(2299), Value(0.8)}; invoke(t192548, NM(1709), SITE(121170), t192549, uint32_t(4)); }); });
}
}
(void)({ const Value t192550 = P14_78719; ({ const Value t192551[] = {({ const Value t192552[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t192552, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t192550, NM(192), SITE(121171), t192551, uint32_t(4)); }); });
(void)({ const Value t192553 = P14_78719; ({ const Value t192554[] = {TX(11041), Value(0.6), TX(2299), Value(0.7)}; invoke(t192553, NM(156), SITE(121172), t192554, uint32_t(4)); }); });
(void)({ const Value t192555 = P14_78719; ({ const Value t192556[] = {TX(11042), Value(0.4), TX(2299), Value(0.6)}; invoke(t192555, NM(1709), SITE(121173), t192556, uint32_t(4)); }); });
Value g_78721 = ({ const Value t192557[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3400, undefined, t192557, uint32_t(1)); });
(void)({ const Value t192558 = P14_78719; ({ const Value t192559[] = {g_78721, TX(1408)}; invoke(t192558, NM(154), SITE(121174), t192559, uint32_t(2)); }); });
(void)({ const Value t192560 = P14_78719; ({ const Value t192561[] = {g_78721, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t192560, NM(192), SITE(121175), t192561, uint32_t(4)); }); });
{ double x_78732 = (-35.0);
for (; (x_78732 < 36.0); (void)(x_78732 = (x_78732 + 2.2))) {
(void)({ const Value t192563 = P14_78719; ({ const Value t192564[] = {glue({TX(2295), Value(x_78732), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_78732) - 31.0)) * 1.6))), TX(2296), Value(x_78732), TX(11043)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192563, NM(156), SITE(121176), t192564, uint32_t(4)); }); });
} }
{ double y_78733 = 34.0;
for (; (y_78733 < 48.0); (void)(y_78733 = (y_78733 + 2.0))) {
(void)({ const Value t192566 = P14_78719; ({ const Value t192567[] = {glue({TX(11044), Value(y_78733), TX(11045), Value(y_78733)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192566, NM(156), SITE(121177), t192567, uint32_t(4)); }); });
} }
(void)({ const Value t192568 = P14_78719; ({ const Value t192569[] = {g_78721, Value(0.5), TX(2299), Value(0.7)}; invoke(t192568, NM(156), SITE(121178), t192569, uint32_t(4)); }); });
(void)({ const Value t192570 = P14_78719; ({ const Value t192571[] = {({ const Value t192572[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3402, undefined, t192572, uint32_t(5)); }), TX(1408)}; invoke(t192570, NM(169), SITE(121179), t192571, uint32_t(2)); }); });
(void)({ const Value t192573 = P14_78719; ({ const Value t192574[] = {({ const Value t192575[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192575, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t192573, NM(169), SITE(121180), t192574, uint32_t(2)); }); });
(void)({ const Value t192576 = P14_78719; ({ const Value t192577[] = {({ const Value t192578[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192578, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t192576, NM(1710), SITE(121181), t192577, uint32_t(4)); }); });
{ double x_78734 = 42.8;
for (; (x_78734 < 55.0); (void)(x_78734 = (x_78734 + 1.5))) {
(void)({ const Value t192580 = P14_78719; ({ const Value t192581[] = {glue({TX(2295), Value(x_78734), TX(11046), Value(x_78734), TX(11047)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t192580, NM(1709), SITE(121182), t192581, uint32_t(4)); }); });
} }
(void)({ const Value t192582 = P14_78719; ({ const Value t192583[] = {TX(11048), TX(1408)}; invoke(t192582, NM(169), SITE(121183), t192583, uint32_t(2)); }); });
(void)({ const Value t192584 = P14_78719; ({ const Value t192585[] = {TX(1711), TX(11049), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t192584, NM(217), SITE(121184), t192585, uint32_t(3)); }); });
{ double i_78735 = 0.0;
for (; (i_78735 < 7.0); (i_78735 = (i_78735 + 1.0))) {
(void)({ const Value t192587 = P14_78719; ({ const Value t192588[] = {glue({TX(2295), Value((58.6 + (i_78735 * 1.6))), TX(10991), Value((58.8 + (i_78735 * 1.6))), TX(11050)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192587, NM(1709), SITE(121185), t192588, uint32_t(4)); }); });
} }
(void)({ const Value t192589 = P14_78719; ({ const Value t192590[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t192589, NM(542), SITE(121186), t192590, uint32_t(4)); }); });
return undefined;
}
// front 117412
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79425 = c[0]; 
(void)({ const Value t196904 = P14_79425; ({ const Value t196905[] = {({ const Value t196906[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196906, uint32_t(4)); }), TX(1408)}; invoke(t196904, NM(154), SITE(122871), t196905, uint32_t(2)); }); });
(void)({ const Value t196907 = P14_79425; ({ const Value t196908[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t196907, NM(513), SITE(122872), t196908, uint32_t(3)); }); });
(void)({ const Value t196909[] = {P14_79425, ({ const Value t196910[] = {G.E45f_3455}; call(G.half2_3316, undefined, t196910, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3323, undefined, t196909, uint32_t(6)); });
Value T4_79426 = ({ const Value t196911[] = {TX(11907)}; call(G.half2_3316, undefined, t196911, uint32_t(1)); });
(void)({ const Value t196912 = P14_79425; ({ const Value t196913[] = {T4_79426, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196912, NM(154), SITE(122873), t196913, uint32_t(2)); }); });
(void)({ const Value t196914 = P14_79425; ({ const Value t196915[] = {T4_79426, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t196914, NM(192), SITE(122874), t196915, uint32_t(4)); }); });
(void)({ const Value t196916[] = {P14_79425, ({ const Value t196917[] = {TX(11908)}; call(G.half2_3316, undefined, t196917, uint32_t(1)); }), ({ const Value t196918[] = {TX(11909)}; call(G.half2_3316, undefined, t196918, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3325, undefined, t196916, uint32_t(5)); });
(void)({ const Value t196919 = P14_79425; ({ const Value t196920[] = {({ const Value t196921[] = {TX(11910)}; call(G.shut_3318, undefined, t196921, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t196919, NM(169), SITE(122875), t196920, uint32_t(3)); }); });
(void)({ const Value t196922 = P14_79425; ({ const Value t196923[] = {({ const Value t196924[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t196924, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196922, NM(154), SITE(122876), t196923, uint32_t(3)); }); });
(void)({ const Value t196925 = P14_79425; ({ const Value t196926[] = {({ const Value t196927[] = {TX(11911)}; call(G.run4_3319, undefined, t196927, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t196925, NM(156), SITE(122877), t196926, uint32_t(4)); }); });
(void)({ const Value t196928 = P14_79425; ({ const Value t196929[] = {({ const Value t196930[] = {TX(11912)}; call(G.half2_3316, undefined, t196930, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t196928, NM(192), SITE(122878), t196929, uint32_t(4)); }); });
(void)({ const Value t196931 = P14_79425; ({ const Value t196932[] = {({ const Value t196933[] = {TX(11913)}; call(G.run4_3319, undefined, t196933, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196931, NM(156), SITE(122879), t196932, uint32_t(4)); }); });
Value O2_79427 = ({ const Value t196934[] = {TX(11914)}; call(G.shut_3318, undefined, t196934, uint32_t(1)); });
(void)({ const Value t196935 = P14_79425; ({ const Value t196936[] = {O2_79427, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196935, NM(169), SITE(122880), t196936, uint32_t(2)); }); });
for (Walk t196937(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t196937.next();) { Value y_79431 = t196937.now();
(void)({ const Value t196938 = P14_79425; ({ const Value t196939[] = {glue({TX(8157), y_79431, TX(8427), Value(Jround((40.0 + ((num(y_79431) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t196938, NM(1709), SITE(122881), t196939, uint32_t(4)); }); });
}
(void)({ const Value t196940 = P14_79425; ({ const Value t196941[] = {O2_79427, Value(0.5), TX(2299), Value(0.8)}; invoke(t196940, NM(1709), SITE(122882), t196941, uint32_t(4)); }); });
(void)({ const Value t196942 = P14_79425; ({ const Value t196943[] = {({ const Value t196944[] = {TX(11915)}; call(G.shut_3318, undefined, t196944, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t196942, NM(1710), SITE(122883), t196943, uint32_t(4)); }); });
Value L2_79428 = ({ const Value t196945[] = {TX(11916)}; call(G.shut_3318, undefined, t196945, uint32_t(1)); });
(void)({ const Value t196946 = P14_79425; ({ const Value t196947[] = {L2_79428, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t196946, NM(169), SITE(122884), t196947, uint32_t(2)); }); });
(void)({ const Value t196948 = P14_79425; ({ const Value t196949[] = {({ const Value t196950[] = {TX(11917)}; call(G.shut_3318, undefined, t196950, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t196948, NM(1710), SITE(122885), t196949, uint32_t(4)); }); });
(void)({ const Value t196951 = P14_79425; ({ const Value t196952[] = {({ const Value t196953[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3320, undefined, t196953, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196951, NM(169), SITE(122886), t196952, uint32_t(2)); }); });
(void)({ const Value t196954 = P14_79425; ({ const Value t196955[] = {TX(166), ({ const Value t196956[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3320, undefined, t196956, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t196954, NM(217), SITE(122887), t196955, uint32_t(3)); }); });
(void)({ const Value t196957 = P14_79425; ({ const Value t196958[] = {({ const Value t196959[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3320, undefined, t196959, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196957, NM(1709), SITE(122888), t196958, uint32_t(4)); }); });
(void)({ const Value t196960 = P14_79425; ({ const Value t196961[] = {({ const Value t196962[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3320, undefined, t196962, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196960, NM(169), SITE(122889), t196961, uint32_t(2)); }); });
(void)({ const Value t196963 = P14_79425; ({ const Value t196964[] = {TX(1475), ({ const Value t196965[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3320, undefined, t196965, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t196963, NM(217), SITE(122890), t196964, uint32_t(3)); }); });
(void)({ const Value t196966 = P14_79425; ({ const Value t196967[] = {({ const Value t196968[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3320, undefined, t196968, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196966, NM(1709), SITE(122891), t196967, uint32_t(4)); }); });
(void)({ const Value t196969 = P14_79425; ({ const Value t196970[] = {TX(1711), ({ const Value t196971[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3320, undefined, t196971, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t196969, NM(217), SITE(122892), t196970, uint32_t(3)); }); });
(void)({ const Value t196972 = P14_79425; ({ const Value t196973[] = {L2_79428, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t196972, NM(1710), SITE(122893), t196973, uint32_t(4)); }); });
(void)({ const Value t196974 = P14_79425; ({ const Value t196975[] = {L2_79428, Value(0.55), TX(2299), Value(0.8)}; invoke(t196974, NM(1709), SITE(122894), t196975, uint32_t(4)); }); });
Value e_79429 = ({ const Value t196976[] = {TX(11918)}; call(G.shut_3318, undefined, t196976, uint32_t(1)); });
(void)({ const Value t196977 = P14_79425; ({ const Value t196978[] = {e_79429, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t196977, NM(169), SITE(122895), t196978, uint32_t(2)); }); });
(void)({ const Value t196979 = P14_79425; ({ const Value t196980[] = {TX(8000), ({ const Value t196981[] = {TX(11919)}; call(G.shut_3318, undefined, t196981, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t196979, NM(217), SITE(122896), t196980, uint32_t(3)); }); });
(void)({ const Value t196982 = P14_79425; ({ const Value t196983[] = {e_79429, Value(0.4), TX(2299), Value(0.7)}; invoke(t196982, NM(1709), SITE(122897), t196983, uint32_t(4)); }); });
(void)({ const Value t196984 = P14_79425; ({ const Value t196985[] = {({ const Value t196986[] = {TX(11920)}; call(G.shut_3318, undefined, t196986, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196984, NM(169), SITE(122898), t196985, uint32_t(2)); }); });
for (Walk t196987(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t196987.next();) { Value x_79432 = t196987.now();
(void)({ const Value t196988 = P14_79425; ({ const Value t196989[] = {glue({TX(2295), x_79432, TX(11921)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t196988, NM(1709), SITE(122899), t196989, uint32_t(4)); }); });
}
for (Walk t196990(listed({Value(33.0), Value(37.4)})); t196990.next();) { Value y_79433 = t196990.now();
(void)({ const Value t196991 = P14_79425; ({ const Value t196992[] = {glue({TX(11922), y_79433, TX(11923)}), Value(0.6), TX(1430), Value(0.8)}; invoke(t196991, NM(1709), SITE(122900), t196992, uint32_t(4)); }); });
}
Value G14_79430 = ({ const Value t196993[] = {TX(11924)}; call(G.half2_3316, undefined, t196993, uint32_t(1)); });
(void)({ const Value t196994 = P14_79425; ({ const Value t196995[] = {G14_79430, TX(1408)}; invoke(t196994, NM(154), SITE(122901), t196995, uint32_t(2)); }); });
for (Walk t196996(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t196996.next();) { Value x_79434 = t196996.now();
{
(void)({ const Value t196997 = P14_79425; ({ const Value t196998[] = {glue({TX(2295), x_79434, TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196997, NM(156), SITE(122902), t196998, uint32_t(4)); }); });
if (truthy(x_79434)) {
(void)({ const Value t196999 = P14_79425; ({ const Value t197000[] = {glue({TX(2295), Value((-num(x_79434))), TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196999, NM(156), SITE(122903), t197000, uint32_t(4)); }); });
}
}
}
for (Walk t197001(listed({Value(27.4), Value(31.8), Value(36.2)})); t197001.next();) { Value y_79435 = t197001.now();
(void)({ const Value t197002 = P14_79425; ({ const Value t197003[] = {glue({TX(10819), y_79435, TX(11926)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197002, NM(156), SITE(122904), t197003, uint32_t(4)); }); });
}
(void)({ const Value t197004 = P14_79425; ({ const Value t197005[] = {({ const Value t197006[] = {TX(11924)}; call(G.half2_3316, undefined, t197006, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t197004, NM(156), SITE(122905), t197005, uint32_t(4)); }); });
(void)({ const Value t197007 = P14_79425; ({ const Value t197008[] = {({ const Value t197009[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3320, undefined, t197009, uint32_t(3)); }), TX(1408)}; invoke(t197007, NM(169), SITE(122906), t197008, uint32_t(2)); }); });
(void)({ const Value t197010 = P14_79425; ({ const Value t197011[] = {({ const Value t197012[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197012, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197010, NM(169), SITE(122907), t197011, uint32_t(2)); }); });
(void)({ const Value t197013 = P14_79425; ({ const Value t197014[] = {({ const Value t197015[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197015, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197013, NM(1710), SITE(122908), t197014, uint32_t(4)); }); });
(void)({ const Value t197016 = P14_79425; ({ const Value t197017[] = {({ const Value t197018[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3320, undefined, t197018, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.7)}; invoke(t197016, NM(1709), SITE(122909), t197017, uint32_t(4)); }); });
(void)({ const Value t197019 = P14_79425; ({ const Value t197020[] = {({ const Value t197021[] = {TX(11927)}; call(G.half2_3316, undefined, t197021, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t197019, NM(192), SITE(122910), t197020, uint32_t(4)); }); });
(void)({ const Value t197022 = P14_79425; ({ const Value t197023[] = {({ const Value t197024[] = {TX(11928)}; call(G.arch_3317, undefined, t197024, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197022, NM(156), SITE(122911), t197023, uint32_t(4)); }); });
(void)({ const Value t197025 = P14_79425; ({ const Value t197026[] = {({ const Value t197027[] = {TX(11929)}; call(G.half2_3316, undefined, t197027, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197025, NM(154), SITE(122912), t197026, uint32_t(3)); }); });
(void)({ const Value t197028 = P14_79425; ({ const Value t197029[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t197028, NM(542), SITE(122913), t197029, uint32_t(4)); }); });
(void)({ const Value t197030 = P14_79425; ({ const Value t197031[] = {({ const Value t197032[] = {TX(11930)}; call(G.run4_3319, undefined, t197032, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197030, NM(1709), SITE(122914), t197031, uint32_t(4)); }); });
return undefined;
}
// draw 117527
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79450 = c[0]; 
Value c2_79451 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t197150[] = {P14_79450, Value(3.0), Value(24.0)}; call(G.stalks_3330, undefined, t197150, uint32_t(3)); });
for (Walk t197151(listed({Value((-1.0)), Value(1.0)})); t197151.next();) { Value k_79453 = t197151.now();
{
(void)({ const Value t197152[] = {P14_79450, listed({listed({Value((num(k_79453) * 3.0)), Value(0.0)}), listed({Value((num(k_79453) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_79451}; call(G.spoke2_3328, undefined, t197152, uint32_t(5)); });
(void)({ const Value t197153 = P14_79450; ({ const Value t197154[] = {glue({TX(2295), Value((num(k_79453) * 7.0)), TX(11955), Value((num(k_79453) * 15.0)), TX(11956)}), Value(0.5), TX(1551), Value(0.35)}; invoke(t197153, NM(156), SITE(122953), t197154, uint32_t(4)); }); });
}
}
(void)({ const Value t197155[] = {P14_79450, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_79451}; call(G.spoke2_3328, undefined, t197155, uint32_t(5)); });
(void)({ const Value t197156[] = {P14_79450, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3327, undefined, t197156, uint32_t(4)); });
Value h4_79452 = ({ const Value t197157[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3320, undefined, t197157, uint32_t(3)); });
(void)({ const Value t197158 = P14_79450; ({ const Value t197159[] = {h4_79452, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t197158, NM(192), SITE(122954), t197159, uint32_t(4)); }); });
(void)({ const Value t197160 = P14_79450; ({ const Value t197161[] = {({ const Value t197162[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197162, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t197160, NM(192), SITE(122955), t197161, uint32_t(4)); }); });
(void)({ const Value t197163 = P14_79450; ({ const Value t197164[] = {h4_79452, Value(0.35), TX(1408), Value(0.7)}; invoke(t197163, NM(156), SITE(122956), t197164, uint32_t(4)); }); });
(void)({ const Value t197165 = P14_79450; ({ const Value t197166[] = {({ const Value t197167[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197167, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t197165, NM(156), SITE(122957), t197166, uint32_t(4)); }); });
return undefined;
}
// draw 118838
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79726 = c[0]; 
Value c2_79727 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t199762[] = {P14_79726, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199762, uint32_t(5)); });
(void)({ const Value t199763[] = {P14_79726, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199763, uint32_t(5)); });
(void)({ const Value t199764[] = {P14_79726, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_79727}; call(G.spoke2_3328, undefined, t199764, uint32_t(5)); });
for (Walk t199765(listed({TX(12448), TX(12449), TX(12450)})); t199765.next();) { Value s2_79728 = t199765.now();
(void)({ const Value t199766 = P14_79726; ({ const Value t199767[] = {s2_79728, Value(0.5), TX(1551), Value(0.14)}; invoke(t199766, NM(156), SITE(123845), t199767, uint32_t(4)); }); });
}
(void)({ const Value t199768[] = {P14_79726, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3327, undefined, t199768, uint32_t(4)); });
(void)({ const Value t199769 = P14_79726; ({ const Value t199770[] = {({ const Value t199771[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199771, uint32_t(3)); }), c2_79727}; invoke(t199769, NM(154), SITE(123846), t199770, uint32_t(2)); }); });
(void)({ const Value t199772 = P14_79726; ({ const Value t199773[] = {({ const Value t199774[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199774, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t199772, NM(156), SITE(123847), t199773, uint32_t(4)); }); });
{ double i_79729 = 0.0;
for (; (i_79729 < 6.0); (i_79729 = (i_79729 + 1.0))) {
{
double t_79730 = (((i_79729 * M_PI) / 3.0) + 0.52);
(void)({ const Value t199776 = P14_79726; ({ const Value t199777[] = {({ const Value t199778[] = {Value((std::cos(t_79730) * 4.3)), Value((std::sin(t_79730) * 4.3)), Value(0.5)}; call(G.ov2_3320, undefined, t199778, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199776, NM(154), SITE(123848), t199777, uint32_t(2)); }); });
}
} }
(void)({ const Value t199779 = P14_79726; ({ const Value t199780[] = {({ const Value t199781[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199781, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t199779, NM(192), SITE(123849), t199780, uint32_t(4)); }); });
(void)({ const Value t199782 = P14_79726; ({ const Value t199783[] = {({ const Value t199784[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199784, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t199782, NM(156), SITE(123850), t199783, uint32_t(4)); }); });
return undefined;
}
// draw 119678
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80170 = c[0]; Value L2_80171 = c[1]; Value X_80172 = c[2]; 
Value q2_80173 = ({ const Value t201291[] = {Value((num(L2_80171) * 0.5))}; call(X_80172, undefined, t201291, uint32_t(1)); }); Value T4_80174 = get(get(P14_80170, NM(80), SITE(124236)), NM(1025), SITE(124237));
(void)({ const Value t201292 = P14_80170; ({ const Value t201293[] = {({ const Value t201294[] = {Value((num(q2_80173) * 0.2)), Value((num(L2_80171) * 0.08)), Value((num(q2_80173) * 0.4)), Value((num(L2_80171) * 0.15)), Value(1.4)}; call(G.box7_3488, undefined, t201294, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t201292, NM(169), SITE(124238), t201293, uint32_t(3)); }); });
(void)({ const Value t201295 = P14_80170; ({ const Value t201296[] = {glue({TX(2295), ({ const Value t201297[] = {Value(((-num(q2_80173)) * 0.62))}; call(G.N5_3479, undefined, t201297, uint32_t(1)); }), TX(25), ({ const Value t201298[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201298, uint32_t(1)); }), TX(8002), ({ const Value t201299[] = {Value(((-num(q2_80173)) * 0.58))}; call(G.N5_3479, undefined, t201299, uint32_t(1)); }), TX(25), ({ const Value t201300[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201300, uint32_t(1)); }), TX(183), ({ const Value t201301[] = {Value(((-num(q2_80173)) * 0.52))}; call(G.N5_3479, undefined, t201301, uint32_t(1)); }), TX(25), ({ const Value t201302[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201302, uint32_t(1)); }), TX(2372), ({ const Value t201303[] = {Value((num(q2_80173) * 0.62))}; call(G.N5_3479, undefined, t201303, uint32_t(1)); }), TX(25), ({ const Value t201304[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201304, uint32_t(1)); }), TX(8002), ({ const Value t201305[] = {Value((num(q2_80173) * 0.58))}; call(G.N5_3479, undefined, t201305, uint32_t(1)); }), TX(25), ({ const Value t201306[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201306, uint32_t(1)); }), TX(183), ({ const Value t201307[] = {Value((num(q2_80173) * 0.52))}; call(G.N5_3479, undefined, t201307, uint32_t(1)); }), TX(25), ({ const Value t201308[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201308, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201295, NM(156), SITE(124239), t201296, uint32_t(4)); }); });
for (Walk t201309(listed({Value((-1.0)), Value(1.0)})); t201309.next();) { Value s2_80175 = t201309.now();
(void)({ const Value t201310 = P14_80170; ({ const Value t201311[] = {({ const Value t201312[] = {Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.62) : ((-num(q2_80173)) * 0.98))), Value(0.0), Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.98) : ((-num(q2_80173)) * 0.62))), Value((num(L2_80171) * 0.84)), Value(8.0)}; call(G.box7_3488, undefined, t201312, uint32_t(5)); }), Value(0.0), Value((num(L2_80171) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201310, NM(192), SITE(124240), t201311, uint32_t(4)); }); });
}
if (truthy(T4_80174)) {
for (Walk t201313(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t201313.next();) { const Value t201314 = listOf(t201313.now()); Value a2_80176 = element(t201314, 0.0); Value c2_80177 = element(t201314, 1.0);
(void)({ const Value t201315 = P14_80170; ({ const Value t201316[] = {glue({TX(2295), ({ const Value t201317[] = {Value((num(q2_80173) * num(a2_80176)))}; call(G.N5_3479, undefined, t201317, uint32_t(1)); }), TX(8003), ({ const Value t201318[] = {Value(((num(q2_80173) * num(a2_80176)) * 0.97))}; call(G.N5_3479, undefined, t201318, uint32_t(1)); }), TX(25), ({ const Value t201319[] = {Value((num(L2_80171) * 0.7))}; call(G.N5_3479, undefined, t201319, uint32_t(1)); })}), Value(1.4), c2_80177, Value(1.0)}; invoke(t201315, NM(1709), SITE(124241), t201316, uint32_t(4)); }); });
}
}
(void)({ const Value t201320 = P14_80170; ({ const Value t201321[] = {glue({TX(2295), ({ const Value t201322[] = {Value((num(q2_80173) * 0.66))}; call(G.N5_3479, undefined, t201322, uint32_t(1)); }), TX(25), ({ const Value t201323[] = {Value((num(L2_80171) * 0.86))}; call(G.N5_3479, undefined, t201323, uint32_t(1)); }), TX(2296), ({ const Value t201324[] = {Value((num(q2_80173) * 0.94))}; call(G.N5_3479, undefined, t201324, uint32_t(1)); }), TX(25), ({ const Value t201325[] = {Value((num(L2_80171) * 0.84))}; call(G.N5_3479, undefined, t201325, uint32_t(1)); })}), Value(0.8), TX(1408), Value(0.8)}; invoke(t201320, NM(1709), SITE(124242), t201321, uint32_t(4)); }); });
for (Walk t201326(listed({Value(0.26), Value(0.56)})); t201326.next();) { Value x_80178 = t201326.now();
(void)({ const Value t201327 = P14_80170; ({ const Value t201328[] = {({ const Value t201329[] = {Value(((num(q2_80173) * num(x_80178)) - 1.4)), Value(((num(L2_80171) * 0.8) - 1.4)), Value(((num(q2_80173) * num(x_80178)) + 1.4)), Value(((num(L2_80171) * 0.8) + 1.4)), Value(1.3)}; call(G.box7_3488, undefined, t201329, uint32_t(5)); }), TX(1407)}; invoke(t201327, NM(169), SITE(124243), t201328, uint32_t(2)); }); });
}
return undefined;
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
// paint 120539
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_80506 = c[0]; Value q2_80507 = c[1]; 
Value c2_80508 = get(self, NM(99), SITE(125143)); double px3_80509 = (num(get(q2_80507, NM(1723), SITE(125144))) * 1.1); double size2_80510 = ((px3_80509 > 220.0) ? 512.0 : ((px3_80509 > 90.0) ? 256.0 : 128.0)); Value old2_80511 = get(get(K_80506, NM(99), SITE(125145)), NM(1461), SITE(125146));
if (((!truthy(get(q2_80507, NM(93), SITE(125147))) || less(get(get(q2_80507, NM(93), SITE(125148)), NM(32), SITE(125149)), Value(size2_80510), 0)) || less(get(get(q2_80507, NM(93), SITE(125150)), NM(32), SITE(125151)), Value((size2_80510 * 2.0)), 1))) {
{
if (truthy(get(q2_80507, NM(93), SITE(125152)))) {
(void)({ const Value t202309 = get(self, NM(445), SITE(125153)); ({ const Value t202310[] = {get(q2_80507, NM(93), SITE(125154))}; invoke(t202309, NM(5), SITE(125155), t202310, uint32_t(1)); }); });
}
(void)({ const Value t202313 = ({ const Value t202311 = self; ({ const Value t202312[] = {Value(size2_80510)}; invoke(t202311, NM(1172), SITE(125156), t202312, uint32_t(1)); }); }); set(q2_80507, NM(93), t202313, SITE(125157)); t202313; });
}
}
Value S37_80512 = get(get(q2_80507, NM(93), SITE(125158)), NM(32), SITE(125159)); double M6_80513 = (num(S37_80512) / ({ Value t202315 = get(q2_80507, NM(263), SITE(125160)); Jmax(num(t202315), num(({ Value t202314 = get(q2_80507, NM(603), SITE(125161)); add(t202314, get(q2_80507, NM(730), SITE(125162))); }))); })); Value z_80514 = ({ const Value t202316 = get(q2_80507, NM(2890), SITE(125163)); !t202316.none() ? t202316 : get(q2_80507, NM(74), SITE(125164)); }); Value X_80515 = ({ const Value t202317 = get(q2_80507, NM(2889), SITE(125165)); !t202317.none() ? t202317 : get(q2_80507, NM(76), SITE(125166)); }); double m3_80516 = ({ Value t202319 = get(K_80506, NM(154), SITE(125167)); (num(t202319) / num(add(z_80514, ({ const Value t202318 = get(K_80506, NM(249), SITE(125168)); truthy(t202318) ? t202318 : Value(0.0); })))); }); double k_80517 = (M6_80513 / m3_80516); Value C3_80518 = get(K_80506, NM(99), SITE(125169));
if (!equal(get(old2_80511, NM(51), SITE(125170)), Value(512.0))) {
(void)({ const double t202321 = ({ const double t202320 = 512.0; set(old2_80511, NM(338), Value(t202320), SITE(125171)); t202320; }); set(old2_80511, NM(51), Value(t202321), SITE(125172)); t202321; });
}
(void)({ const Value t202322 = C3_80518; invoke(t202322, NM(54), SITE(125173), nullptr, uint32_t(0)); });
(void)({ const Value t202323 = C3_80518; ({ const Value t202324[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202323, NM(1008), SITE(125174), t202324, uint32_t(6)); }); });
(void)({ const Value t202325 = C3_80518; ({ const Value t202326[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202325, NM(1687), SITE(125175), t202326, uint32_t(4)); }); });
Value x_80519 = ({ const Value t202327 = K_80506; ({ const Value t202328[] = {X_80515, z_80514}; invoke(t202327, NM(260), SITE(125176), t202328, uint32_t(2)); }); }); Value y_80520 = ({ const Value t202329 = K_80506; ({ const Value t202330[] = {({ const Value t202331[] = {K_80506, X_80515}; call(G.A__3528, undefined, t202331, uint32_t(2)); }), z_80514}; invoke(t202329, NM(261), SITE(125177), t202330, uint32_t(2)); }); });
(void)({ const Value t202332 = C3_80518; ({ const Value t202333[] = {Value(k_80517), Value(0.0), Value(0.0), Value(k_80517), Value(({ double t202334 = (num(S37_80512) / 2.0); (t202334 - (num(x_80519) * k_80517)); })), Value(({ double t202335 = (num(S37_80512) - (num(get(q2_80507, NM(730), SITE(125178))) * M6_80513)); (t202335 - (num(y_80520) * k_80517)); }))}; invoke(t202332, NM(1008), SITE(125179), t202333, uint32_t(6)); }); });
{ Finally fin_202336([&] {
(void)({ const Value t202337 = C3_80518; invoke(t202337, NM(61), SITE(125180), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t202338 = q2_80507; invoke(t202338, NM(229), SITE(125181), nullptr, uint32_t(0)); });
}
}
(void)({ c2_80508; undefined; });
(void)({ const double t202339 = M6_80513; set(q2_80507, NM(1122), Value(t202339), SITE(125182)); t202339; });
(void)({ const Value t202340 = get(q2_80507, NM(730), SITE(125183)); set(q2_80507, NM(3019), t202340, SITE(125184)); t202340; });
(void)({ const double t202341 = 0.0; set(q2_80507, NM(1143), Value(t202341), SITE(125185)); t202341; });
if (equal(S37_80512, Value(512.0))) {
(void)({ const Value t202342 = get(self, NM(278), SITE(125186)); ({ const Value t202343[] = {get(q2_80507, NM(93), SITE(125187)), old2_80511}; invoke(t202342, NM(134), SITE(125188), t202343, uint32_t(2)); }); });
} else {
{
Value o_80521 = get(get(self, NM(99), SITE(125189)), NM(1461), SITE(125190));
if (!equal(get(o_80521, NM(51), SITE(125191)), S37_80512)) {
(void)({ const Value t202345 = ({ const Value t202344 = S37_80512; set(o_80521, NM(338), t202344, SITE(125192)); t202344; }); set(o_80521, NM(51), t202345, SITE(125193)); t202345; });
} else {
(void)({ const Value t202346 = get(self, NM(99), SITE(125194)); ({ const Value t202347[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202346, NM(1687), SITE(125195), t202347, uint32_t(4)); }); });
}
(void)({ const Value t202348 = get(self, NM(99), SITE(125196)); ({ const Value t202349[] = {old2_80511, Value(0.0), Value(0.0)}; invoke(t202348, NM(152), SITE(125197), t202349, uint32_t(3)); }); });
(void)({ const Value t202350 = get(self, NM(278), SITE(125198)); ({ const Value t202351[] = {get(q2_80507, NM(93), SITE(125199)), o_80521}; invoke(t202350, NM(134), SITE(125200), t202351, uint32_t(2)); }); });
}
}
return undefined;
}
// function 121518
Value w13738(const Call& c) { (void)c;   const Value e_81079 = c.fn->held_()[0];  Value v_81091 = c[0]; Value i_81092 = c[1]; 
return Value((num(v_81091) - num(element(e_81079, i_81092))));
}
// scale 123555
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82292 = c[0]; Value c2_82293 = c[1]; Value ink_82294 = c[2]; 
const Value t206720 = c2_82293; needObject(t206720); Value r_82295 = get(t206720, NM(97), SITE(129035)); Value n3_82296 = get(t206720, NM(506), SITE(129036)); const Value t206721 = listOf(get(c2_82293, NM(81), SITE(129037))); Value lo_82297 = element(t206721, 0.0); Value hi_82298 = element(t206721, 1.0); Value kc_82299 = get(p_82292, NM(3120), SITE(129038)); Value X_82300 = ({ Value t206722 = get(c2_82293, NM(0), SITE(129039)); add(t206722, element(get(c2_82293, NM(820), SITE(129040)), 0.0)); }); Value Y_82301 = ({ Value t206723 = get(c2_82293, NM(198), SITE(129041)); add(t206723, element(get(c2_82293, NM(820), SITE(129042)), 1.0)); }); double ro_82302 = (num(r_82295) * ((less(get(c2_82293, NM(3135), SITE(129046)), Value(0.9), 1) && !truthy(get(c2_82293, NM(204), SITE(129047)))) ? 0.92 : (truthy(({ const Value t206724 = element(get(c2_82293, NM(820), SITE(129044)), 0.0); truthy(t206724) ? t206724 : element(get(c2_82293, NM(820), SITE(129045)), 1.0); })) ? (truthy(get(c2_82293, NM(204), SITE(129043))) ? 1.0 : 0.8) : 0.9))); Value I2_82303 = get(c2_82293, NM(2428), SITE(129048));
(void)({ const Value t206725 = lo_82297; set(c2_82293, NM(1023), t206725, SITE(129049)); t206725; });
(void)({ const Value t206726 = hi_82298; set(c2_82293, NM(587), t206726, SITE(129050)); t206726; });
if (truthy(get(c2_82293, NM(1172), SITE(129051)))) {
{
}
}
if (truthy(get(c2_82293, NM(1735), SITE(129052)))) {
{
Value a2_82307 = ({ const Value t206727 = self; ({ const Value t206728[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129053)), 0.0)}; invoke(t206727, NM(3129), SITE(129054), t206728, uint32_t(2)); }); }); Value b_82308 = ({ const Value t206729 = self; ({ const Value t206730[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129055)), 1.0)}; invoke(t206729, NM(3129), SITE(129056), t206730, uint32_t(2)); }); });
(void)({ const Value t206731 = p_82292; ({ const Value t206732[] = {X_82300, Y_82301, Value((ro_82302 - (num(r_82295) * 0.06))), Value(({ double t206733 = (num(r_82295) * 0.1); Jmax(t206733, (1.0 / num(kc_82299))); })), ({ const Value t206734[] = {TX(12733), TX(12734)}; call(ink_82294, undefined, t206734, uint32_t(2)); }), Value(Jmin(num(a2_82307), num(b_82308))), Value(Jmax(num(a2_82307), num(b_82308)))}; invoke(t206731, NM(306), SITE(129057), t206732, uint32_t(7)); }); });
}
}
double many4_82305 = ((({ double t206736 = ((((std::fabs(({ Value t206735 = element(get(c2_82293, NM(100), SITE(129058)), 1.0); (num(t206735) - num(element(get(c2_82293, NM(100), SITE(129059)), 0.0))); })) * M_PI) / 180.0) * ro_82302) * num(kc_82299)); (t206736 / (num(n3_82296) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_82309 = 0.0;
for (; ({ double t206738 = i_82309; (t206738 <= (num(n3_82296) * many4_82305)); }); (i_82309 = (i_82309 + 1.0))) {
{
Value a2_82310 = ({ const Value t206739 = self; ({ const Value t206740[] = {c2_82293, ({ const Value t206741[] = {lo_82297, hi_82298, Value(((i_82309 / num(n3_82296)) / many4_82305))}; call(G.mix8_3598, undefined, t206741, uint32_t(3)); })}; invoke(t206739, NM(3129), SITE(129060), t206740, uint32_t(2)); }); }); double C3_82311 = std::cos(num(a2_82310)); double s2_82312 = std::sin(num(a2_82310)); double l_82313 = (num(r_82295) * (truthy(Jmod(i_82309, many4_82305)) ? 0.09 : 0.16));
(void)({ const Value t206742 = p_82292; ({ const Value t206743[] = {I2_82303, Value(f13953((truthy(Jmod(i_82309, many4_82305)) ? 0.025 : 0.045), r_82295, kc_82299)), add(X_82300, Value((C3_82311 * ro_82302))), add(Y_82301, Value((s2_82312 * ro_82302))), add(X_82300, Value((C3_82311 * (ro_82302 - l_82313)))), add(Y_82301, Value((s2_82312 * (ro_82302 - l_82313))))}; invoke(t206742, NM(195), SITE(129061), t206743, uint32_t(6)); }); });
}
} }
(void)({ const double t206744 = ro_82302; set(c2_82293, NM(3136), Value(t206744), SITE(129062)); t206744; });
return undefined;
}
// digits 123724
Value w13963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82398 = c[0]; Value c2_82399 = c[1]; 
double h4_82400 = (truthy(get(c2_82399, NM(1108), SITE(129341))) ? 1.15 : (truthy(get(c2_82399, NM(92), SITE(129340))) ? (num(get(c2_82399, NM(155), SITE(129338))) * 0.66) : Jmin((num(get(c2_82399, NM(155), SITE(129339))) * 0.5), 1.25)));
(void)({ const Value t207009 = self; ({ const Value t207010[] = {p_82398, get(c2_82399, NM(140), SITE(129342)), get(c2_82399, NM(0), SITE(129343)), (truthy(get(c2_82399, NM(1108), SITE(129347))) ? Value(({ Value t207011 = get(c2_82399, NM(198), SITE(129344)); (num(t207011) - (num(get(c2_82399, NM(155), SITE(129345))) * 0.2)); })) : get(c2_82399, NM(198), SITE(129346))), Value(h4_82400), get(c2_82399, NM(199), SITE(129348))}; invoke(t207009, NM(1003), SITE(129349), t207010, uint32_t(6)); }); });
if (truthy(get(c2_82399, NM(1108), SITE(129350)))) {
(void)({ const Value t207012 = self; ({ const Value t207013[] = {p_82398, get(c2_82399, NM(1108), SITE(129351)), get(c2_82399, NM(0), SITE(129352)), ({ Value t207014 = get(c2_82399, NM(198), SITE(129353)); add(t207014, Value((num(get(c2_82399, NM(155), SITE(129354))) * 0.22))); }), Value(h4_82400), get(c2_82399, NM(199), SITE(129355))}; invoke(t207012, NM(1003), SITE(129356), t207013, uint32_t(6)); }); });
}
return undefined;
}
// R2 123759
Value w13968(const Call& c) { (void)c;     Value n3_82424 = c[0]; 
return Value((Jround((num(n3_82424) * 100.0)) / 100.0));
}
// door 125213
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82910 = c[0]; 
Value I2_82911 = TX(12964);
(void)({ const Value t209036 = D9_82910; ({ const Value t209037[] = {I2_82911, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t209036, NM(154), SITE(130357), t209037, uint32_t(2)); }); });
(void)({ const Value t209038 = D9_82910; ({ const Value t209039[] = {I2_82911, Value(0.4), TX(1408), Value(0.7)}; invoke(t209038, NM(306), SITE(130358), t209039, uint32_t(4)); }); });
(void)({ const Value t209040 = D9_82910; ({ const Value t209041[] = {({ const Value t209042 = D9_82910; ({ const Value t209043[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t209042, NM(204), SITE(130359), t209043, uint32_t(5)); }); }), TX(1408)}; invoke(t209040, NM(154), SITE(130360), t209041, uint32_t(2)); }); });
(void)({ const Value t209044 = D9_82910; ({ const Value t209045[] = {({ const Value t209046 = D9_82910; ({ const Value t209047[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t209046, NM(204), SITE(130361), t209047, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209044, NM(154), SITE(130362), t209045, uint32_t(4)); }); });
(void)({ const Value t209048 = D9_82910; ({ const Value t209049[] = {TX(12965), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t209048, NM(154), SITE(130363), t209049, uint32_t(4)); }); });
(void)({ const Value t209050 = D9_82910; ({ const Value t209051[] = {TX(12966), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t209050, NM(156), SITE(130364), t209051, uint32_t(5)); }); });
(void)({ const Value t209052 = D9_82910; ({ const Value t209053[] = {TX(12967), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t209052, NM(154), SITE(130365), t209053, uint32_t(4)); }); });
(void)({ const Value t209054 = D9_82910; ({ const Value t209055[] = {TX(12967), Value(0.4), TX(1408), Value(0.8)}; invoke(t209054, NM(306), SITE(130366), t209055, uint32_t(4)); }); });
(void)({ const Value t209056[] = {D9_82910, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3661, undefined, t209056, uint32_t(4)); });
return undefined;
}
// clutch 126037
Value w14197(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_3730;
}
// pegboard 126632
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value p_83413 = c[0]; Value t210382 = c[1]; if (t210382.undef()) t210382 = Value(object()); Value s2_83414 = t210382; 
(void)({ const Value t210383 = p_83413; ({ const Value t210384[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(13049)}; invoke(t210383, NM(97), SITE(131304), t210384, uint32_t(5)); }); });
if (less(get(p_83413, NM(107), SITE(131305)), Value(40.0), 1)) {
{ double a2_83415 = 0.06;
for (; (a2_83415 < 1.24); (void)(a2_83415 = (a2_83415 + 0.08))) {
{ double b_83416 = 0.06;
for (; (b_83416 < 0.76); (void)(b_83416 = (b_83416 + 0.08))) {
(void)({ const Value t210387 = p_83413; ({ const Value t210388[] = {Value(a2_83415), Value(b_83416), Value(0.012), Value(0.012), TX(13050), Value(0.0)}; invoke(t210387, NM(97), SITE(131306), t210388, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t210389 = G.SPAN_3741; ({ const Value t210390[] = {Value(function(w14298, "", 2, {s2_83414, p_83413}, 2))}; invoke(t210389, NM(12), SITE(131307), t210390, uint32_t(1)); }); });
(void)({ const Value t210391 = p_83413; ({ const Value t210392[] = {TX(13051), TX(13052), TX(2404), Value(0.02)}; invoke(t210391, NM(755), SITE(131308), t210392, uint32_t(4)); }); });
(void)({ const Value t210393 = p_83413; ({ const Value t210394[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD4_3711, Value(0.03)}; invoke(t210393, NM(156), SITE(131309), t210394, uint32_t(3)); }); });
(void)({ const Value t210395 = p_83413; ({ const Value t210396[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3782), Value(0.035)}; invoke(t210395, NM(156), SITE(131310), t210396, uint32_t(3)); }); });
(void)({ const Value t210397 = p_83413; ({ const Value t210398[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210397, NM(156), SITE(131311), t210398, uint32_t(3)); }); });
(void)({ const Value t210399 = p_83413; ({ const Value t210400[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3685), Value(0.035)}; invoke(t210399, NM(156), SITE(131312), t210400, uint32_t(3)); }); });
(void)({ const Value t210401 = p_83413; ({ const Value t210402[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210401, NM(156), SITE(131313), t210402, uint32_t(3)); }); });
(void)({ const Value t210403 = p_83413; ({ const Value t210404[] = {TX(13053), Value(0.0), G.BLACK21_3714, Value(0.02)}; invoke(t210403, NM(755), SITE(131314), t210404, uint32_t(4)); }); });
(void)({ const Value t210405 = p_83413; ({ const Value t210406[] = {TX(13054), Value(0.0), G.STEEL6_3709, Value(0.018)}; invoke(t210405, NM(755), SITE(131315), t210406, uint32_t(4)); }); });
return undefined;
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
// fetchCap 128810
Value w14516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84260 = c[0]; 
Value i_84261 = (truthy(get(self, NM(2003), SITE(132803))) ? get(get(self, NM(2003), SITE(132801)), NM(565), SITE(132802)) : Value((-1.0))); Value x_84262 = (less(i_84261, Value(0.0), 3) ? element(get(self, NM(766), SITE(132804)), i_84261) : Value(NAN)); Value more7_84263 = ((std::fabs((num(x_84262) - num(get(s2_84260, NM(0), SITE(132806))))) < 14.0) ? listed({({ const Value t212736[] = {add(x_84262, Value((less(x_84262, get(s2_84260, NM(0), SITE(132805)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3863, undefined, t212736, uint32_t(1)); }), ({ const Value t212737[] = {TX(1267), Value(1.2)}; call(G.act_3867, undefined, t212737, uint32_t(2)); }), ({ const Value t212738[] = {Value(function(w14517, "", 1, {i_84261, self}, 2))}; call(G.call2_3868, undefined, t212738, uint32_t(1)); }), ({ const Value t212739[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212739, uint32_t(2)); }), ({ const Value t212740[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212740, uint32_t(2)); }), ({ const Value t212741[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212741, uint32_t(2)); })}) : listed({({ const Value t212742[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212742, uint32_t(2)); }), ({ const Value t212743[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212743, uint32_t(2)); }), ({ const Value t212744[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212744, uint32_t(2)); })}));
(void)({ const Value t212745 = get(s2_84260, NM(524), SITE(132807)); ({ Arr* t212746 = array(3); t212746->push(add(get(s2_84260, NM(107), SITE(132808)), Value(1.0))); t212746->push(Value(0.0)); spread(t212746, more7_84263); const Value t212746r = invoke(t212745, NM(284), SITE(132809), t212746->a, uint32_t(t212746->n)); keep(t212746); t212746r; }); });
return undefined;
}
// function 129462
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value m3_84539 = c[0]; 
(void)(G.WRECKS_3886 = m3_84539);
return undefined;
}
// T4 129743
Value f14559(Value p_84722, double d_84723, Value P14_84712, Value k_84707, Value hx7_84717, double C1_84715, double S110_84716, double hy2_84718) { 
double X_84724 = (({ Value t214262 = element(p_84722, 0.0); (num(t214262) - num(element(element(P14_84712, 0.0), 0.0))); }) * num(k_84707)); double Y_84725 = ((-({ double t214263 = (num(element(p_84722, 1.0)) - d_84723); (t214263 - num(element(element(P14_84712, 0.0), 1.0))); })) * num(k_84707));
return listed({Value((num(add(hx7_84717, Value((X_84724 * C1_84715)))) - (Y_84725 * S110_84716))), Value(((hy2_84718 + (X_84724 * S110_84716)) + (Y_84725 * C1_84715)))});
}
// look 130425
Value w14605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_85048 = c[0]; Value e_85049 = c[1]; Value t215248 = c[2]; if (t215248.undef()) t215248 = Value(object()); Value q2_85050 = t215248; 
Value p_85051 = get(self, NM(571), SITE(135097)); Value C3_85052 = get(self, NM(99), SITE(135098)); double u_85053 = Jmax(0.0, num(get(self, NM(93), SITE(135099)))); Value o_85054 = ({ const Value t215250 = self; Value t215249 = get(t215250, NM(327), SITE(135100)); if (!truthy(t215249)) { t215249 = Value(object()); set(t215250, NM(327), t215249, SITE(135101)); } t215249; });
(void)({ const Value t215251 = global(NM(2), SITE(135102)); ({ const Value t215252[] = {o_85054, made(SHAPE(2018), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t215251, NM(400), SITE(135103), t215252, uint32_t(2)); }); });
if ((less(get(self, NM(93), SITE(135104)), Value(0.0), 0) && !truthy(get(p_85051, NM(143), SITE(135105))))) {
return null;
}
Value crash2_85055 = ({ const bool t215256 = equal(get(self, NM(9), SITE(135106)), TX(2523)); t215256 ? Value(t215256) : ({ const Value t215255 = get(self, NM(1115), SITE(135107)); !truthy(t215255) ? t215255 : ({ const Value t215253 = listed({TX(4580), TX(1059), TX(13276)}); ({ const Value t215254[] = {get(self, NM(9), SITE(135108))}; invoke(t215253, NM(241), SITE(135109), t215254, uint32_t(1)); }); }); }); });
if (equal(eye3_85048, TX(298))) {
{
if (!truthy(crash2_85055)) {
return null;
}
bool k_85073 = equal(get(self, NM(9), SITE(135110)), TX(2523)); Value s2_85074 = ({ const Value t215257[] = {Value(((u_85053 - (k_85073 ? 0.04 : 0.25)) / (k_85073 ? 1.05 : 2.2)))}; call(G.ease10_3890, undefined, t215257, uint32_t(1)); }); Value free4_85075 = ({ const Value t215258 = get(q2_85050, NM(445), SITE(135111)); truthy(t215258) ? t215258 : Value((-1.0)); }); Value deep4_85076 = (k_85073 ? ({ const Value t215259[] = {Value(((num(get(p_85051, NM(339), SITE(135112))) - 0.9) / 2.0))}; call(G.clamp19_3888, undefined, t215259, uint32_t(1)); }) : Value(0.0)); double al_85077 = (({ double t215260 = (num(s2_85074) * (k_85073 ? (64.0 - (26.0 * num(deep4_85076))) : 34.0)); (t215260 * G.D6_3892); }) * num(free4_85075)); Value far6_85078 = ({ const Value t215261[] = {Value((-num(element(e_85049, 2.0)))), Value((k_85073 ? (2.9 + (num(get(C3_85052, NM(11), SITE(135113))) * 0.5)) : (6.2 + (num(get(C3_85052, NM(11), SITE(135114))) * 0.25)))), s2_85074}; call(G.mix14_3889, undefined, t215261, uint32_t(3)); }); Value high4_85079 = ({ const Value t215262[] = {element(e_85049, 1.0), Value((k_85073 ? ({ double t215263 = (1.2 + (num(get(C3_85052, NM(155), SITE(135115))) * 0.55)); (t215263 + (1.0 * num(deep4_85076))); }) : 2.5)), s2_85074}; call(G.mix14_3889, undefined, t215262, uint32_t(3)); }); Value tz_85080 = ({ const Value t215264[] = {Value(0.0), Value((k_85073 ? (num(get(C3_85052, NM(11), SITE(135116))) * 0.2) : 0.0)), s2_85074}; call(G.mix14_3889, undefined, t215264, uint32_t(3)); });
(void)({ const double t215266 = ({ double t215265 = (num(tz_85080) - (std::cos(al_85077) * num(far6_85078))); (t215265 - num(element(e_85049, 2.0))); }); set(o_85054, NM(154), Value(t215266), SITE(135117)); t215266; });
(void)({ const double t215268 = ({ double t215267 = (std::sin(al_85077) * num(far6_85078)); (t215267 + (num(get(p_85051, NM(77), SITE(135118))) * (k_85073 ? 0.5 : 1.0))); }); set(o_85054, NM(97), Value(t215268), SITE(135119)); t215268; });
(void)({ const double t215269 = (num(high4_85079) - num(element(e_85049, 1.0))); set(o_85054, NM(818), Value(t215269), SITE(135120)); t215269; });
double df_85081 = (num(tz_85080) - num(({ Value t215270 = element(e_85049, 2.0); add(t215270, get(o_85054, NM(154), SITE(135121))); }))); double dr_85082 = ({ Value t215271 = get(p_85051, NM(77), SITE(135122)); (num(t215271) - num(get(o_85054, NM(97), SITE(135123)))); });
(void)({ const double t215272 = (num(s2_85074) * std::atan2(dr_85082, Jmax(0.5, df_85081))); set(o_85054, NM(819), Value(t215272), SITE(135124)); t215272; });
(void)({ const double t215274 = (({ double t215273 = (-num(s2_85074)); (t215273 * std::atan2((num(high4_85079) - (num(get(C3_85052, NM(155), SITE(135125))) * 0.45)), Jhypot(df_85081, dr_85082))); }) * 0.62); set(o_85054, NM(143), Value(t215274), SITE(135126)); t215274; });
return o_85054;
}
}
Value a2_85056 = get(p_85051, NM(819), SITE(135127)); double ca_85057 = std::cos(num(a2_85056)); double sa_85058 = std::sin(num(a2_85056)); double cp_85059 = std::cos(num(get(p_85051, NM(143), SITE(135128)))); double sp_85060 = std::sin(num(get(p_85051, NM(143), SITE(135129)))); double cr_85061 = std::cos(num(get(p_85051, NM(516), SITE(135130)))); double sr_85062 = std::sin(num(get(p_85051, NM(516), SITE(135131))));
const Value t215275 = listOf(e_85049); Value x_85063 = element(t215275, 0.0); Value y_85064 = element(t215275, 1.0); Value z_85065 = element(t215275, 2.0); double head5_85066 = 0.0; double hp_85067 = 0.0; double hy2_85068 = 0.0;
if (truthy(({ const Value t215276 = crash2_85055; !truthy(t215276) ? t215276 : Value(equal(eye3_85048, TX(12647))); }))) {
{
double T4_85083 = (truthy(get(self, NM(1051), SITE(135134))) ? Jmax(0.09, (num(get(get(self, NM(1051), SITE(135132)), NM(798), SITE(135133))) * 1.15)) : 0.12); double h4_85084 = Jmin(1.0, num(get(self, NM(1127), SITE(135135)))); double w_85085 = (u_85053 - T4_85083);
(void)(head5_85066 = ((u_85053 < T4_85083) ? std::sin((((u_85053 / T4_85083) * M_PI) / 2.0)) : (std::exp(((-w_85085) * 5.5)) * std::cos((w_85085 * 7.5)))));
if (!truthy(get(self, NM(1051), SITE(135136)))) {
(void)(head5_85066 = (head5_85066 * 0.25));
}
(void)(hp_85067 = (((-head5_85066) * 0.3) * h4_85084));
(void)(hy2_85068 = ((({ double t215277 = head5_85066; (t215277 * num(element(get(self, NM(72), SITE(135137)), 2.0))); }) * 0.1) * h4_85084));
(void)(head5_85066 = (head5_85066 * (0.24 * std::sqrt(h4_85084))));
(void)(z_85065 = ({ Value t215278 = z_85065; add(t215278, Value(head5_85066)); }));
(void)(y_85064 = Value(({ Value t215279 = y_85064; (num(t215279) - (std::fabs(head5_85066) * 0.25)); })));
}
}
double X_85069 = ({ double t215280 = (num(x_85063) * cr_85061); (t215280 - (num(y_85064) * sr_85062)); }); double Y_85070 = ({ double t215281 = (num(x_85063) * sr_85062); (t215281 + (num(y_85064) * cr_85061)); }); double F6_85071 = ((num(z_85065) * cp_85059) - (Y_85070 * sp_85060)); double U2_85072 = ((num(z_85065) * sp_85060) + (Y_85070 * cp_85059));
(void)({ const double t215282 = (((F6_85071 * ca_85057) - (X_85069 * sa_85058)) - num(element(e_85049, 2.0))); set(o_85054, NM(154), Value(t215282), SITE(135138)); t215282; });
(void)({ const double t215284 = ({ Value t215283 = add(Value(((F6_85071 * sa_85058) + (X_85069 * ca_85057))), get(p_85051, NM(77), SITE(135139))); (num(t215283) - num(element(e_85049, 0.0))); }); set(o_85054, NM(97), Value(t215284), SITE(135140)); t215284; });
(void)({ const double t215286 = ({ Value t215285 = add(Value(U2_85072), get(p_85051, NM(603), SITE(135141))); (num(t215285) - num(element(e_85049, 1.0))); }); set(o_85054, NM(818), Value(t215286), SITE(135142)); t215286; });
(void)({ const Value t215287 = add(a2_85056, Value(hy2_85068)); set(o_85054, NM(819), t215287, SITE(135143)); t215287; });
(void)({ const Value t215290 = ({ const Value t215288[] = {({ Value t215289 = get(p_85051, NM(143), SITE(135144)); add(t215289, Value(hp_85067)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_3888, undefined, t215288, uint32_t(3)); }); set(o_85054, NM(143), t215290, SITE(135145)); t215290; });
(void)({ const Value t215292 = ({ const Value t215291[] = {get(p_85051, NM(516), SITE(135146)), Value((-0.5)), Value(0.5)}; call(G.clamp19_3888, undefined, t215291, uint32_t(3)); }); set(o_85054, NM(516), t215292, SITE(135147)); t215292; });
if ((equal(eye3_85048, TX(12648)) && equal(get(self, NM(9), SITE(135148)), TX(2523)))) {
{
(void)({ const Value t215293 = o_85054; const Value t215295 = get(t215293, NM(818), SITE(135149)); const Value t215296 = add(t215295, Value((0.15 * num(get(p_85051, NM(1738), SITE(135150)))))); set(t215293, NM(818), t215296, SITE(135151)); t215296; });
(void)({ const Value t215297 = o_85054; const Value t215299 = get(t215297, NM(143), SITE(135152)); const double t215300 = (num(t215299) - (0.03 * num(get(p_85051, NM(1738), SITE(135153))))); set(t215297, NM(143), Value(t215300), SITE(135154)); t215300; });
}
}
(void)({ const Value t215302 = made(SHAPE(2019), {Value((-hy2_85068)), Value((-hp_85067)), Value(head5_85066), Value((truthy(crash2_85055) ? ((({ double t215301 = (num(element(get(self, NM(72), SITE(135155)), 3.0)) * 1.5); (t215301 * Jmin(1.0, num(get(self, NM(1127), SITE(135156))))); }) * (1.0 - std::exp(((-u_85053) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_85053) * 3.0))))) : 0.0))}); set(o_85054, NM(3150), t215302, SITE(135157)); t215302; });
return o_85054;
}
// function 131130
Value w14668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t216200 = listOf(c[0]); Value r_85451 = element(t216200, 0.0); Value m3_85452 = element(t216200, 1.0); Value c2_85453 = element(t216200, 2.0); 
(void)({ const Value t216201 = null; set(self, NM(2509), t216201, SITE(136038)); t216201; });
if (!truthy(({ const Value t216202 = r_85451; invoke(t216202, NM(3277), SITE(136039), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t216204 = get(self, NM(3275), SITE(136040)); ({ const Value t216203 = G.CANNOT_20; set(t216204, NM(3276), t216203, SITE(136041)); t216203; }); });
return undefined;
}
}
(void)({ const Value t216205 = get(m3_85452, NM(63), SITE(136042)); set(self, NM(63), t216205, SITE(136043)); t216205; });
(void)({ const Value t216206 = get(c2_85453, NM(3278), SITE(136044)); set(self, NM(3278), t216206, SITE(136045)); t216206; });
(void)({ const Value t216207 = made(SHAPE(2035), {null, null, Value(false), Value(0.0)}); set(self, NM(65), t216207, SITE(136046)); t216207; });
(void)({ const Value t216209 = ({ const Value t216208[] = {get(self, NM(65), SITE(136047))}; construct(get(r_85451, NM(3279), SITE(136048)), t216208, uint32_t(1)); }); set(self, NM(1441), t216209, SITE(136049)); t216209; });
return undefined;
}
// function 133016
Value w14878(const Call& c) { (void)c;     Value v_86130 = c[0]; 
(void)({ const Value t218781 = null; set(v_86130, NM(590), t218781, SITE(138638)); t218781; });
return undefined;
}
// function 133067
Value w14883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86137 = c.fn->held_()[0];  Value ok2_86138 = c[0]; Value no_86139 = c[1]; 
Value p_86140 = ({ const Value t218795 = get(self, NM(3375), SITE(138650)); ({ const Value t218796[] = {({ const Value t218797 = b_86137; ({ const Value t218798[] = {Value(0.0)}; invoke(t218797, NM(187), SITE(138651), t218798, uint32_t(1)); }); }), ok2_86138, no_86139}; invoke(t218795, NM(3397), SITE(138652), t218796, uint32_t(3)); }); });
(void)({ Value t218800; t218800 = ({ const Value t218801 = p_86140; if (t218801.none()) goto L218799; const Value t218802 = get(t218801, NM(1224), SITE(138653)); if (t218802.none()) goto L218799; ({ const Value t218803[] = {ok2_86138, no_86139}; call(t218802, t218801, t218803, uint32_t(2)); }); }); L218799: t218800; });
return undefined;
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
// function 133481
Value w15118(const Call& c) { (void)c;     Value e_86428 = c[0]; 
return Value(1.0);
}
// function 133570
Value w15159(const Call& c) { (void)c;     Value e_86474 = c[0]; 
return Value(({ double t220780 = ({ double t220779 = ({ Value t220776 = ({ const Value t220772 = e_86474; ({ const Value t220773[] = {TX(1708), TX(1654)}; invoke(t220772, NM(6), SITE(139728), t220773, uint32_t(2)); }); }); (num(t220776) * num(({ const Value t220774 = e_86474; ({ const Value t220775[] = {Value(4.0), Value(9.0)}; invoke(t220774, NM(350), SITE(139729), t220775, uint32_t(2)); }); }))); }); (t220779 * num(({ const Value t220777 = e_86474; ({ const Value t220778[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t220777, NM(368), SITE(139730), t220778, uint32_t(3)); }); }))); }); (t220780 * (truthy(get(e_86474, NM(3417), SITE(139731))) ? 0.0 : 0.55)); }));
}
// near 133770
Value w15281(const Call& c) { (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value r_86622 = c[0]; 
return Value((truthy(({ const Value t221709 = S37_86607; ({ const Value t221710[] = {r_86622}; invoke(t221709, NM(420), SITE(140292), t221710, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 134048
Value w15320(const Call& c) { (void)c;   const Value v_86763 = c.fn->held_()[0];  Value r_86766 = c[0]; 
return Value(equal(get(r_86766, NM(141), SITE(140845)), v_86763));
}
// function 134662
Value w15387(const Call& c) { (void)c;     Value p_87044 = c[0]; 
return Value((!equal(get(p_87044, NM(1960), SITE(141796)), TX(190)) || equal(get(p_87044, NM(107), SITE(141797)), TX(13601))));
}
// function 134923
Value w15422(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0]; const Value b_87143 = c.fn->held_()[1];  Value ok2_87144 = c[0]; Value no_87145 = c[1]; 
Value p_87146 = ({ const Value t223663 = c2_87142; ({ const Value t223664[] = {({ const Value t223665 = b_87143; ({ const Value t223666[] = {Value(0.0)}; invoke(t223665, NM(187), SITE(142164), t223666, uint32_t(1)); }); }), ok2_87144, no_87145}; invoke(t223663, NM(3397), SITE(142165), t223664, uint32_t(3)); }); });
(void)({ Value t223668; t223668 = ({ const Value t223669 = p_87146; if (t223669.none()) goto L223667; const Value t223670 = get(t223669, NM(1224), SITE(142166)); if (t223670.none()) goto L223667; ({ const Value t223671[] = {ok2_87144, no_87145}; call(t223670, t223669, t223671, uint32_t(2)); }); }); L223667: t223668; });
return undefined;
}
// cup4 136322
Value f15583(double a2_87808, Value c2_87809, Value box10_87774, Box* q2_87778, Value k_87766, double y_87803, Value x_87763) { Globals& G = *now_; 
return ({ Value t225828 = ({ Value t225827 = q2_87778->v; add(t225827, Value((a2_87808 * num(k_87766)))); }); double t225829 = (y_87803 - (0.095 * num(k_87766))); double t225830 = (0.08 * num(k_87766)); double t225831 = (0.095 * num(k_87766)); f15581(t225828, Value(t225829), Value(t225830), Value(t225831), c2_87809, G.INK8_4047, Value(0.6), Value(0.6), x_87763); });
}
// tube7 136726
Value f15604(Value way2_87990, double r4_87991, Value x_87974, Value k_87976) { Globals& G = *now_; 
(void)({ const Value t226163 = TX(70); set(x_87974, NM(130), t226163, SITE(144446)); t226163; });
(void)({ const Value t226164 = TX(70); set(x_87974, NM(129), t226164, SITE(144447)); t226164; });
for (Walk t226165(listed({listed({G.INK8_4047, Value(r4_87991)}), listed({TX(13663), Value((r4_87991 - 1.8))}), listed({TX(13664), Value((r4_87991 * 0.3))})})); t226165.next();) { const Value t226166 = listOf(t226165.now()); Value c2_87992 = element(t226166, 0.0); Value l_87993 = element(t226166, 1.0);
{
(void)({ const Value t226167 = c2_87992; set(x_87974, NM(131), t226167, SITE(144448)); t226167; });
(void)({ const Value t226168 = l_87993; set(x_87974, NM(135), t226168, SITE(144449)); t226168; });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226169 = x_87974; invoke(t226169, NM(136), SITE(144450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226170 = TX(647); set(x_87974, NM(130), t226170, SITE(144451)); t226170; });
(void)({ const Value t226171 = TX(13665); set(x_87974, NM(131), t226171, SITE(144452)); t226171; });
(void)({ const double t226172 = (r4_87991 - 2.0); set(x_87974, NM(135), Value(t226172), SITE(144453)); t226172; });
(void)({ const Value t226173 = x_87974; ({ const Value t226174[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_87976))))})}; invoke(t226173, NM(1093), SITE(144454), t226174, uint32_t(1)); }); });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226175 = x_87974; invoke(t226175, NM(136), SITE(144455), nullptr, uint32_t(0)); });
(void)({ const Value t226176 = x_87974; ({ const Value t226177[] = {Value(array())}; invoke(t226176, NM(1093), SITE(144456), t226177, uint32_t(1)); }); });
return undefined;
}
// note2 138225
Value w15728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88617 = c[0]; Value long3_88618 = c[1]; 
(void)({ const Value t228165 = made(SHAPE(2206), {k_88617, get(self, NM(94), SITE(146475)), long3_88618}); set(self, NM(831), t228165, SITE(146476)); t228165; });
return undefined;
}
// find 138645
Value w15780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_88819 = null;
for (Walk t228776(({ const Value t228777 = self; invoke(t228777, NM(147), SITE(147252), nullptr, uint32_t(0)); })); t228776.next();) { Value p_88820 = t228776.now();
if (truthy(({ const Value t228782 = ({ const Value t228779 = ({ const Value t228778 = p_88820; !truthy(t228778) ? t228778 : Value(!equal(get(p_88820, NM(3572), SITE(147253)), Value(false))); }); !truthy(t228779) ? t228779 : Value(less(lengthOf(get(p_88820, NM(2393), SITE(147254)), SITE(147255)), Value(6.0), 3)); }); !truthy(t228782) ? t228782 : Value((!truthy(best2_88819) || (({ Value t228780 = get(p_88820, NM(3573), SITE(147256)); less(t228780, get(best2_88819, NM(3573), SITE(147257)), 1); }) && (std::fabs(({ Value t228781 = get(p_88820, NM(3573), SITE(147258)); (num(t228781) - num(get(best2_88819, NM(3573), SITE(147259)))); })) > 4000.0)))); }))) {
(void)(best2_88819 = p_88820);
}
}
return best2_88819;
}
// function 138709
Value w15791(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_88845 = c[0]; Value i_88846 = c[1]; 
if (less(v_88845, Value((-0.9)), 0)) {
(void)({ const double t228925 = (-1.0); put(get(self, NM(433), SITE(147390)), i_88846, Value(t228925)); t228925; });
}
return undefined;
}
// money 139527
Value w15829(const Call& c) { (void)c;     Value v_88939 = c[0]; 
return ({ Value t229158 = add((less(v_88939, Value(0.0), 0) ? TX(4406) : TX(26)), TX(13785)); add(t229158, ({ const Value t229156 = ({ const Value t229155 = Value(std::fabs(Jround(num(v_88939)))); invoke(t229155, NM(954), SITE(147588), nullptr, uint32_t(0)); }); ({ const Value t229157[] = {regex(TX(13786), "g"), TX(25)}; invoke(t229156, NM(1497), SITE(147589), t229157, uint32_t(2)); }); })); });
}
// movesText 139768
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value l_89014 = c[0]; 
return ({ const Value t229267 = ({ const Value t229265 = ({ const Value t229264[] = {l_89014}; call(G.added_4200, undefined, t229264, uint32_t(1)); }); ({ const Value t229266[] = {Value(function(w15868, "", 1, {}, 2))}; invoke(t229265, NM(41), SITE(147647), t229266, uint32_t(1)); }); }); ({ const Value t229268[] = {TX(2677)}; invoke(t229267, NM(42), SITE(147648), t229268, uint32_t(1)); }); });
}
// text 140390
Value w16004(const Call& c) { (void)c;      
return TX(13855);
}
// function 140535
Value w16046(const Call& c) { (void)c;   const Value id_89255 = c.fn->held_()[0];  Value x_89257 = c[0]; 
return Value(({ Value t229716 = get(x_89257, NM(1), SITE(148002)); equal(t229716, Value(num(id_89255))); }));
}
// function 140736
Value w16077(const Call& c) { (void)c;     Value x_89345 = c[0]; 
return get(x_89345, NM(1784), SITE(148265));
}
// kms 142298
Value w16182(const Call& c) { (void)c;     Value v_89615 = c[0]; 
return glue({({ const Value t230999 = Value((less(v_89615, Value(20.0), 0) ? (Jround((num(v_89615) * 10.0)) / 10.0) : Jround(num(v_89615)))); ({ const Value t231000[] = {TX(1693)}; invoke(t230999, NM(1424), SITE(149036), t231000, uint32_t(1)); }); }), TX(1689)});
}
// line 142388
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89707 = c[0]; 
Value r_89708 = f4508(s2_89707);
return made(SHAPE(2276), {TX(494), (truthy(get(r_89708, NM(1968), SITE(149536))) ? glue({get(get(r_89708, NM(1968), SITE(149534)), NM(18), SITE(149535))}) : TX(14259)), (truthy(get(r_89708, NM(1921), SITE(149550))) ? glue({TX(14260), ({ const Value t231424[] = {get(r_89708, NM(1921), SITE(149537))}; call(G.sec4_4134, undefined, t231424, uint32_t(1)); }), TX(14261), ({ const Value t231425[] = {get(get(r_89708, NM(1968), SITE(149538)), NM(1921), SITE(149539))}; call(G.sec4_4134, undefined, t231425, uint32_t(1)); }), TX(2582), (({ Value t231428 = get(get(r_89708, NM(822), SITE(149546)), NM(1926), SITE(149547)); less(t231428, get(get(r_89708, NM(822), SITE(149548)), NM(1968), SITE(149549)), 1); }) ? glue({TX(14262), ({ const Value t231426[] = {get(get(r_89708, NM(822), SITE(149540)), NM(1926), SITE(149541))}; call(G.sec4_4134, undefined, t231426, uint32_t(1)); }), TX(14263)}) : (truthy(get(get(r_89708, NM(822), SITE(149544)), NM(1968), SITE(149545))) ? glue({TX(14264), ({ const Value t231427[] = {get(get(r_89708, NM(822), SITE(149542)), NM(1968), SITE(149543))}; call(G.sec4_4134, undefined, t231427, uint32_t(1)); }), TX(14241)}) : TX(14265)))}) : TX(26)), Value(array()), Value(array()), r_89708});
}
// function 143388
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90085 = c.fn->held_()[0];  Value p_90086 = c[0]; 
(void)({ const Value t232763[] = {p_90086, ({ Obj* t232764 = object(4); t232764->put(NM(93), get(c2_90085, NM(93), SITE(151048))); t232764->put(NM(3138), ({ const Value t232765 = get(get(c2_90085, NM(81), SITE(151049)), NM(3138), SITE(151050)); !t232765.none() ? t232765 : Value(0.75); })); t232764->put(NM(820), get(get(c2_90085, NM(81), SITE(151051)), NM(3648), SITE(151052))); copyInto(t232764, ({ const Value t232766 = get(get(c2_90085, NM(81), SITE(151053)), NM(2158), SITE(151054)); truthy(t232766) ? t232766 : Value(object()); })); Value{t232764}; })}; call(G.television_3748, undefined, t232763, uint32_t(2)); });
if (!truthy(get(get(c2_90085, NM(81), SITE(151055)), NM(3648), SITE(151056)))) {
(void)({ const Value t232767 = p_90086; ({ const Value t232768[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t232769 = (0.05 * std::sin((num(get(c2_90085, NM(93), SITE(151057))) * 9.0))); (t232769 * std::sin((num(get(c2_90085, NM(93), SITE(151058))) * 5.3))); })))}; invoke(t232767, NM(280), SITE(151059), t232768, uint32_t(5)); }); });
}
return undefined;
}
// sheet9 143572
Value f16449(Value a2_90185, Value b_90186, Value c2_90187, Value d_90188, Value main_90189, Value u_90190, Value paper2_90177, Value p_90183) { 
if (!truthy(paper2_90177)) {
{
(void)({ const Value t233076 = p_90183; ({ const Value t233077[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), TX(14565), Value(0.0)}; invoke(t233076, NM(97), SITE(151390), t233077, uint32_t(6)); }); });
{ Value y_90191 = add(b_90186, Value(0.09));
for (; less(y_90191, d_90188, 0); (void)(y_90191 = add(y_90191, Value(0.13)))) {
(void)({ const Value t233079 = p_90183; ({ const Value t233080[] = {listed({listed({a2_90185, y_90191}), listed({c2_90187, add(y_90191, Value(0.015))})}), TX(14569), Value(0.006)}; invoke(t233079, NM(156), SITE(151391), t233080, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t233081 = p_90183; ({ const Value t233082[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), (truthy(double(i32(num(u_90190)) & i32(1.0))) ? TX(14570) : TX(14564)), Value(0.0)}; invoke(t233081, NM(97), SITE(151392), t233082, uint32_t(6)); }); });
{ double y_90192 = (num(d_90188) - 0.05);
for (; less(Value(y_90192), b_90186, 1); (void)(y_90192 = (y_90192 - 0.034))) {
{ Value q2_90193 = add(a2_90185, Value(0.03));
for (; less(q2_90193, c2_90187, 0); (void)(q2_90193 = add(q2_90193, Value(0.15)))) {
if ((((!truthy(main_90189) || ({ double t233085 = y_90192; (t233085 < (num(element(main_90189, 1.0)) - 0.02)); })) || ({ double t233086 = y_90192; less(Value(t233086), add(element(main_90189, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t233087 = add(q2_90193, Value(0.06)); (num(t233087) - num(element(main_90189, 0.0))); })) > 0.36))) {
(void)({ const Value t233088 = p_90183; ({ const Value t233089[] = {listed({listed({q2_90193, Value(y_90192)}), listed({add(q2_90193, Value(0.12)), Value(y_90192)})}), TX(14571), Value(0.009)}; invoke(t233088, NM(156), SITE(151393), t233089, uint32_t(3)); }); });
}
} }
} }
{ Value q2_90194 = add(a2_90185, Value(0.5));
for (; less(q2_90194, c2_90187, 0); (void)(q2_90194 = add(q2_90194, Value(0.5)))) {
(void)({ const Value t233091 = p_90183; ({ const Value t233092[] = {listed({listed({q2_90194, b_90186}), listed({add(q2_90194, Value(0.02)), d_90188})}), TX(14572), Value(0.008)}; invoke(t233091, NM(156), SITE(151394), t233092, uint32_t(3)); }); });
} }
if (truthy(main_90189)) {
{
(void)({ const Value t233093 = p_90183; ({ const Value t233094[] = {Value((num(element(main_90189, 0.0)) - 0.34)), Value((num(element(main_90189, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14564), Value(0.0)}; invoke(t233093, NM(97), SITE(151395), t233094, uint32_t(6)); }); });
(void)({ const Value t233095 = p_90183; ({ const Value t233096[] = {TX(14573), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.092)), Value(0.086), TX(13115)}; invoke(t233095, NM(93), SITE(151396), t233096, uint32_t(5)); }); });
(void)({ const Value t233097 = p_90183; ({ const Value t233098[] = {TX(14574), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.012)), Value(0.086), TX(13115)}; invoke(t233097, NM(93), SITE(151397), t233098, uint32_t(5)); }); });
}
}
return undefined;
}
// at 145201
Value w16690(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90774 = c.fn->held_()[0]; const Value P14_90773 = c.fn->held_()[1];  Value t_90776 = c[0]; 
return made(SHAPE(2350), {({ const Value t234477[] = {({ const Value t234478 = w_90774; ({ const Value t234479[] = {t_90776}; invoke(t234478, NM(6), SITE(152445), t234479, uint32_t(1)); }); }), t_90776}; call(G.rings2_4484, undefined, t234477, uint32_t(2)); }), (less(t_90776, Value(5.8), 0) ? listed({Value(function(w16691, "", 1, {P14_90773, t_90776}, 2))}) : Value(array()))});
}
// function 145245
Value w16704(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145837
Value w16802(const Call& c) { (void)c;   const Value k_90938 = c.fn->held_()[0];  Value q2_90939 = c[0]; 
return Value(equal(element(q2_90939, 1.0), k_90938));
}
// at 146627
Value w16878(const Call& c) { (void)c;   const Value a2_91130 = c.fn->held_()[0];  Value t_91134 = c[0]; 
Value q2_91135 = ({ const Value t235530 = a2_91130; ({ const Value t235531[] = {t_91134}; invoke(t235530, NM(6), SITE(153255), t235531, uint32_t(1)); }); });
for (Walk t235532(({ const Value t235533 = get(q2_91135, NM(2050), SITE(153256)); truthy(t235533) ? t235533 : Value(array()); })); t235532.next();) { Value m3_91136 = t235532.now();
{
if ((equal(get(m3_91136, NM(877), SITE(153257)), TX(3060)) || equal(get(m3_91136, NM(877), SITE(153258)), TX(925)))) {
(void)({ const Value t235534 = TX(4050); set(m3_91136, NM(877), t235534, SITE(153259)); t235534; });
}
}
}
return q2_91135;
}
// at 146712
Value w16899(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91192 = c.fn->held_()[0]; const Value t0_91193 = c.fn->held_()[1]; const Value x_91191 = c.fn->held_()[2];  Value t_91194 = c[0]; 
return made(SHAPE(2350), {({ const Value t235707 = w_91192; ({ const Value t235708[] = {t_91194}; invoke(t235707, NM(6), SITE(153373), t235708, uint32_t(1)); }); }), (truthy(({ const Value t235709[] = {t_91194, Value(0.5), add(t0_91193, Value(11.0))}; call(G.on5_4517, undefined, t235709, uint32_t(3)); })) ? listed({Value(function(w16900, "", 1, {x_91191}, 2))}) : Value(array()))});
}
// state 147080
Value w16963(const Call& c) { (void)c;     Value shop2_91339 = c[0]; Value s2_91340 = c[1]; 
return made(SHAPE(2371), {Value(1.0)});
}
// no 147331
Value w17015(const Call& c) { (void)c;     Value d_91513 = c[0]; 
return made(SHAPE(2372), {TX(14992), listed({({ Obj* t236632 = object(6); copyInto(t236632, d_91513); t236632->put(NM(392), TX(2058)); t236632->put(NM(897), TX(3796)); t236632->put(NM(68), Value(18.6)); t236632->put(NM(463), Value(0.0)); t236632->put(NM(857), Value(function(w17016, "play", 1, {}, 0))); Value{t236632}; })})});
}
// play 147331
Value w17016(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91514 = c[0]; 
const Value t236633 = c2_91514; needObject(t236633); Value P14_91515 = get(t236633, NM(601), SITE(153911)); double a2_91516 = ({ Value t236634 = add(get(P14_91515, NM(97), SITE(153912)), Value(0.35)); Jmin(num(t236634), (num(get(P14_91515, NM(264), SITE(153913))) - 2.0)); }); Value z_91517 = ({ const Value t236635[] = {TX(2615), Value((a2_91516 + 1.5))}; construct(G.Way2_4405, t236635, uint32_t(2)); });
(void)({ const Value t236642 = ({ const Value t236640 = ({ const Value t236638 = ({ const Value t236636 = z_91517; ({ const Value t236637[] = {Value((-1.0))}; invoke(t236636, NM(613), SITE(153914), t236637, uint32_t(1)); }); }); ({ const Value t236639[] = {TX(773), Value(3.2)}; invoke(t236638, NM(890), SITE(153915), t236639, uint32_t(2)); }); }); ({ const Value t236641[] = {add(get(P14_91515, NM(264), SITE(153916)), Value(0.6)), Value(1.0)}; invoke(t236640, NM(886), SITE(153917), t236641, uint32_t(2)); }); }); ({ const Value t236643[] = {Value(1.0)}; invoke(t236642, NM(82), SITE(153918), t236643, uint32_t(1)); }); });
return made(SHAPE(830), {Value(6.0), listed({Value((a2_91516 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2615), TX(14993)})}), Value(array()), Value(function(w17017, "at", 1, {Value(a2_91516), z_91517}, 2))});
}
// onseat 147502
Value w17043(const Call& c) { (void)c;     Value p_91561 = c[0]; Value x_91562 = c[1]; Value y_91563 = c[2]; Value bottle2_91564 = c[3]; 
(void)({ const Value t236712 = p_91561; ({ const Value t236713[] = {Value((num(x_91562) - 0.9)), Value((num(y_91563) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236712, NM(97), SITE(153967), t236713, uint32_t(6)); }); });
(void)({ const Value t236714 = p_91561; ({ const Value t236715[] = {x_91562, y_91563, Value(function(w17044, "", 1, {bottle2_91564}, 2))}; invoke(t236714, NM(404), SITE(153968), t236715, uint32_t(3)); }); });
return undefined;
}
// view 148491
Value w17084(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91699 = c[0]; 
return ({ const Value t236927 = a2_91694; ({ const Value t236928[] = {add(t_91699, Value(G.HALF7_4637))}; invoke(t236927, NM(288), SITE(154107), t236928, uint32_t(1)); }); });
}
// function 148970
Value w17150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91854 = c[0]; 
const Value t237241 = c2_91854; needObject(t237241); Value P14_91855 = get(t237241, NM(601), SITE(154358)); double x_91856 = (num(element(get(P14_91855, NM(218), SITE(154359)), 0.0)) - 0.25); Value w_91857 = ({ const Value t237242[] = {TX(2705), get(P14_91855, NM(420), SITE(154360)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237242, uint32_t(3)); });
(void)({ const Value t237245 = ({ const Value t237243 = w_91857; ({ const Value t237244[] = {Value(x_91856), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237243, NM(886), SITE(154361), t237244, uint32_t(3)); }); }); ({ const Value t237246[] = {Value(1.0)}; invoke(t237245, NM(613), SITE(154362), t237246, uint32_t(1)); }); });
Value t0_91858 = get(w_91857, NM(93), SITE(154363));
(void)({ const Value t237253 = ({ const Value t237251 = ({ const Value t237249 = ({ const Value t237247 = w_91857; ({ const Value t237248[] = {TX(771), Value(1.8), made(SHAPE(2396), {Value(1.0)})}; invoke(t237247, NM(890), SITE(154364), t237248, uint32_t(3)); }); }); ({ const Value t237250[] = {TX(743), Value(2.6), made(SHAPE(92), {TX(609)})}; invoke(t237249, NM(890), SITE(154365), t237250, uint32_t(3)); }); }); ({ const Value t237252[] = {get(P14_91855, NM(420), SITE(154366)), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237251, NM(886), SITE(154367), t237252, uint32_t(3)); }); }); invoke(t237253, NM(82), SITE(154368), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91857, NM(93), SITE(154369)), listed({listed({add(t0_91858, Value(2.2)), TX(2705), TX(15038)})}), ({ const Value t237254 = listed({Value(0.462), Value(1.386)}); ({ const Value t237255[] = {Value(function(w17151, "", 1, {t0_91858}, 2))}; invoke(t237254, NM(41), SITE(154370), t237255, uint32_t(1)); }); }), Value(function(w17152, "at", 1, {w_91857, t0_91858, Value(x_91856)}, 2))});
}
// season4 149205
Value w17229(const Call& c) { (void)c;     Value w_92045 = c[0]; 
double m3_92046 = std::floor((((num(({ const Value t237721 = w_92045; truthy(t237721) ? t237721 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_92046 < 2.0) || (m3_92046 > 10.0)) ? TX(3772) : ((m3_92046 < 5.0) ? TX(3773) : ((m3_92046 < 8.0) ? TX(3774) : TX(3770))));
}
// function 149989
Value w17311(const Call& c) { (void)c;     Value id_92291 = c[0]; Value n3_92292 = c[1]; 
return made(SHAPE(2418), {id_92291, Value((truthy(n3_92292) ? 38.0 : 8.5))});
}
// function 150134
Value w17333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92340 = c.fn->held_()[0];   
return ({ Value t238888 = get(r_92340, NM(818), SITE(155845)); add(t238888, get(self, NM(3713), SITE(155846))); });
}
// function 150374
Value w17382(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92494 = c[0]; 
for (Walk t239506(get(G14_92437, NM(2039), SITE(156454))); t239506.next();) { Value m3_92495 = t239506.now();
(void)({ const Value t239507 = p2_92494; ({ const Value t239508[] = {m3_92495, Value(0.0), Value(function(w17383, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239507, NM(404), SITE(156455), t239508, uint32_t(3)); }); });
}
return undefined;
}
// function 150541
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92601 = c[0]; 
return ({ const Value t239718[] = {p2_92601, made(SHAPE(2437), {Value(1.0)})}; call(G.mug_3744, undefined, t239718, uint32_t(2)); });
}
// function 151491
Value w17578(const Call& c) { (void)c;   const Value look7_92978 = c.fn->held_()[0]; const Value m3_92977 = c.fn->held_()[1]; const Value T4_92979 = c.fn->held_()[2];  Value x_92980 = c[0]; Value k_92981 = c[1]; 
return f465(x_92980, Value(0.0), Value(0.0), k_92981, ({ Obj* t240718 = object(3); copyInto(t240718, look7_92978); copyInto(t240718, m3_92977); t240718->put(NM(94), T4_92979); Value{t240718}; }));
}
// tyre2 151533
Value f17589(double a2_93041, double r_93042, double n3_93043, Value p_93036, Value cream_93039, Value red_93038, Value o_93037) { Globals& G = *now_; 
(void)({ const Value t240799 = p_93036; ({ const Value t240800[] = {Value(a2_93041), Value(r_93042), Value(r_93042), TX(5332)}; invoke(t240799, NM(80), SITE(157591), t240800, uint32_t(4)); }); });
(void)({ const Value t240801 = p_93036; ({ const Value t240802[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.62)), cream_93039}; invoke(t240801, NM(80), SITE(157592), t240802, uint32_t(4)); }); });
(void)({ const Value t240803 = p_93036; ({ const Value t240804[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.5)), TX(15215), Value(0.0)}; invoke(t240803, NM(80), SITE(157593), t240804, uint32_t(5)); }); });
(void)({ const Value t240805 = p_93036; ({ const Value t240806[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.2)), red_93038}; invoke(t240805, NM(80), SITE(157594), t240806, uint32_t(4)); }); });
if (!truthy(get(o_93037, NM(73), SITE(157595)))) {
{ double i_93044 = 0.0;
for (; (i_93044 < n3_93043); (i_93044 = (i_93044 + 1.0))) {
{
double e_93045 = ({ double t240808 = (i_93044 / n3_93043); (t240808 * num(G.TAU78_4757)); });
(void)({ const Value t240809 = p_93036; ({ const Value t240810[] = {listed({listed({Value((a2_93041 + ((std::cos(e_93045) * r_93042) * 0.84))), Value((r_93042 + ((std::sin(e_93045) * r_93042) * 0.84)))}), listed({Value((a2_93041 + ((std::cos((e_93045 + 0.12)) * r_93042) * 0.99))), Value((r_93042 + ((std::sin((e_93045 + 0.12)) * r_93042) * 0.99)))})}), TX(15216), Value((r_93042 * 0.07))}; invoke(t240809, NM(156), SITE(157596), t240810, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lit 151936
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93293 = c[0]; 
return ({ const Value t241374[] = {get(c2_93293, NM(93), SITE(157867)), Value(G.SIGN2_4797), Value((G.SIGN2_4797 + 0.3))}; call(G.st_4762, undefined, t241374, uint32_t(3)); });
}
// sign 152135
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93387 = c[0]; Value n3_93388 = c[1]; 
return ({ const Value t241699[] = {get(c2_93387, NM(93), SITE(158059)), Value(({ double t241700 = G.GLOW2_4800; (t241700 + (num(n3_93388) * 0.16)); })), Value((({ double t241701 = G.GLOW2_4800; (t241701 + (num(n3_93388) * 0.16)); }) + 0.22))}; call(G.st_4762, undefined, t241699, uint32_t(3)); });
}
// function 152143
Value w17662(const Call& c) { Globals& G = *now_; (void)c;   const Value r_93396 = c.fn->held_()[0]; const double a2_93394 = num(c.fn->held_()[1]); const Value c2_93391 = c.fn->held_()[2]; const Value w_93392 = c.fn->held_()[3];  Value x_93400 = c[0]; Value k_93401 = c[1]; 
(void)({ const Value t241725 = x_93400; ({ const Value t241726[] = {Value(0.0), Value(((-num(r_93396)) * num(k_93401)))}; invoke(t241725, NM(153), SITE(158085), t241726, uint32_t(2)); }); });
(void)({ const Value t241727 = x_93400; ({ const Value t241728[] = {Value((-a2_93394))}; invoke(t241727, NM(526), SITE(158086), t241728, uint32_t(1)); }); });
(void)({ const Value t241729 = x_93400; ({ const Value t241730[] = {Value(0.0), Value((num(r_93396) * num(k_93401)))}; invoke(t241729, NM(153), SITE(158087), t241730, uint32_t(2)); }); });
Value q2_93402 = ({ const Value t241731[] = {x_93400, k_93401}; construct(G.Pen4_3708, t241731, uint32_t(2)); });
(void)({ const Value t241732 = x_93400; ({ const Value t241733[] = {k_93401, Value((-num(k_93401)))}; invoke(t241732, NM(128), SITE(158088), t241733, uint32_t(2)); }); });
(void)({ const Value t241734 = q2_93402; ({ const Value t241735[] = {get(get(get(c2_93391, NM(755), SITE(158089)), NM(1851), SITE(158090)), NM(78), SITE(158091)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1981), {get(get(get(c2_93391, NM(755), SITE(158092)), NM(1851), SITE(158093)), NM(990), SITE(158094)), Value(2.0), Value(((-({ Value t241736 = (truthy(get(w_93392, NM(445), SITE(158097))) ? get(w_93392, NM(89), SITE(158095)) : get(w_93392, NM(76), SITE(158096))); (num(t241736) - num(get(w_93392, NM(88), SITE(158098)))); })) / num(r_93396)))})}; invoke(t241734, NM(898), SITE(158099), t241735, uint32_t(5)); }); });
return undefined;
}
// spot 152941
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93796 = c[0]; Value u_93797 = c[1]; Value v_93798 = c[2]; Value z_93799 = c[3]; 
const Value t242901 = self; needObject(t242901); Value L2_93800 = get(t242901, NM(190), SITE(159195)); Value k_93801 = get(L2_93800, NM(107), SITE(159196)); Value cx_93802 = element(get(L2_93800, NM(1027), SITE(159197)), n3_93796); double sh2_93803 = ({ double t242905 = ({ double t242904 = ({ double t242902 = G.F5_4819; (t242902 * ((num(get(self, NM(32), SITE(159198))) / 2.0) - num(cx_93802))); }); (t242904 / Jmax(60.0, ({ Value t242903 = get(L2_93800, NM(1026), SITE(159199)); (num(t242903) - num(get(L2_93800, NM(2405), SITE(159200)))); }))); }); (t242905 * num(get(L2_93800, NM(607), SITE(159201)))); });
return listed({add(cx_93802, Value((num(k_93801) * num(add(u_93797, Value((sh2_93803 * num(v_93798)))))))), Value(({ double t242908 = ({ Value t242906 = get(L2_93800, NM(1026), SITE(159202)); (num(t242906) - ((num(k_93801) * G.F5_4819) * num(v_93798))); }); (t242908 - ({ double t242907 = (num(z_93799) * num(k_93801)); (t242907 * G.UP2_4820); })); }))});
}
// function 153548
Value w17849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_94157 = c[0]; 
return ({ const Value t243793 = self; ({ const Value t243794[] = {p6_94157, i_94156->v}; invoke(t243793, NM(786), SITE(159807), t243794, uint32_t(2)); }); });
}
// rain 153997
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value p_94406 = c[0]; Value t_94407 = c[1]; Value w_94408 = c[2]; Value h4_94409 = c[3]; Value n3_94410 = c[4]; Value t244342 = c[5]; if (t244342.undef()) t244342 = Value(0.0); Value seed2_94411 = t244342; 
Value x_94412 = get(p_94406, NM(0), SITE(160161));
(void)({ const Value t244343 = TX(15611); set(x_94412, NM(131), t244343, SITE(160162)); t244343; });
(void)({ const Value t244346 = ({ const Value t244344 = p_94406; ({ const Value t244345[] = {Value(0.011)}; invoke(t244344, NM(32), SITE(160163), t244345, uint32_t(1)); }); }); set(x_94412, NM(135), t244346, SITE(160164)); t244346; });
(void)({ const Value t244347 = x_94412; invoke(t244347, NM(132), SITE(160165), nullptr, uint32_t(0)); });
{ double i_94413 = 0.0;
for (; less(Value(i_94413), n3_94410, 0); (i_94413 = (i_94413 + 1.0))) {
{
const Value t244349 = listOf(f46(t_94407, Value(1.5), Value(i_94413), seed2_94411)); Value u_94414 = element(t244349, 0.0); Value r_94415 = element(t244349, 1.0); double a2_94416 = ({ Value t244351 = ({ const Value t244350[] = {Value(1.0)}; call(r_94415, undefined, t244350, uint32_t(1)); }); (num(t244351) * num(add(w_94408, Value(0.5)))); }); Value y_94417 = ({ const Value t244352[] = {add(h4_94409, Value(0.2)), Value(((-0.3) * num(({ const Value t244353[] = {Value(2.0)}; call(r_94415, undefined, t244353, uint32_t(1)); })))), u_94414}; call(G.mix37_4888, undefined, t244352, uint32_t(3)); });
(void)({ const Value t244354 = x_94412; ({ const Value t244355[] = {Value(a2_94416), y_94417}; invoke(t244354, NM(139), SITE(160166), t244355, uint32_t(2)); }); });
(void)({ const Value t244356 = x_94412; ({ const Value t244357[] = {Value((a2_94416 - 0.035)), ({ Value t244359 = add(y_94417, Value(0.17)); add(t244359, Value((0.08 * num(({ const Value t244358[] = {Value(3.0)}; call(r_94415, undefined, t244358, uint32_t(1)); }))))); })}; invoke(t244356, NM(138), SITE(160167), t244357, uint32_t(2)); }); });
}
} }
(void)({ const Value t244360 = x_94412; invoke(t244360, NM(136), SITE(160168), nullptr, uint32_t(0)); });
return undefined;
}
// function 154535
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94708 = c[0]; 
(void)({ const Value t245037 = p2_94708; ({ const Value t245038[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15712), G.INK21_4886, Value(0.003)}; invoke(t245037, NM(586), SITE(160426), t245038, uint32_t(7)); }); });
(void)({ const Value t245039 = p2_94708; ({ const Value t245040[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15728), Value(0.0)}; invoke(t245039, NM(586), SITE(160427), t245040, uint32_t(6)); }); });
for (Walk t245041(listed({listed({Value((-0.03)), Value(0.01), TX(3993)}), listed({Value(0.02), Value((-0.012)), TX(15729)}), listed({Value(0.035), Value(0.02), TX(15730)})})); t245041.next();) { const Value t245042 = listOf(t245041.now()); Value a2_94709 = element(t245042, 0.0); Value b_94710 = element(t245042, 1.0); Value c2_94711 = element(t245042, 2.0);
(void)({ const Value t245043 = p2_94708; ({ const Value t245044[] = {a2_94709, b_94710, Value(0.017), c2_94711, G.INK21_4886, Value(0.002)}; invoke(t245043, NM(80), SITE(160428), t245044, uint32_t(6)); }); });
}
return undefined;
}
// pcar 154563
Value w17990(const Call& c) { (void)c;     Value q2_94718 = c[0]; 
return made(SHAPE(2504), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(450), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(450), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(450), Value((-6.0)), Value(0.4)})}), Value(function(w17991, "back", 3, {}, 2)), Value(function(w17992, "live", 2, {q2_94718}, 0))});
}
// function 154898
Value w18046(const Call& c) { (void)c;     Value p2_94856 = c[0]; 
return ({ const Value t245499 = p2_94856; ({ const Value t245500[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15790), Value(0.06)}; invoke(t245499, NM(156), SITE(160612), t245500, uint32_t(3)); }); });
}
// feel 155913
Value w18264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_95344 = c[0]; 
Value n3_95345 = ({ const Value t247199[] = {made(SHAPE(691), {get(f3_95344, NM(141), SITE(162061))})}; call(G.feelAt_4243, undefined, t247199, uint32_t(1)); }); Value l_95346 = element(G.FEEL_4242, n3_95345); Value x_95347 = ({ Value t247200 = G.FEEL_4242; element(t247200, add(n3_95345, Value(1.0))); }); double up6_95348 = (looseEqual(get(f3_95344, NM(1205), SITE(162064)), null) ? 0.0 : ({ double t247201 = std::floor(num(get(f3_95344, NM(141), SITE(162062)))); (t247201 - std::floor(num(get(f3_95344, NM(1205), SITE(162063))))); }));
return glue({TX(16060), ((up6_95348 > 0.0) ? glue({TX(16061), Value(up6_95348), TX(15914)}) : TX(26)), TX(16062), Value(std::floor(num(get(f3_95344, NM(141), SITE(162065))))), TX(16063), ({ const Value t247202[] = {get(l_95346, NM(370), SITE(162066))}; call(G.h3_4931, undefined, t247202, uint32_t(1)); }), TX(16064), (looseEqual(get(f3_95344, NM(1205), SITE(162067)), null) ? TX(26) : TX(2668)), TX(16065), get(f3_95344, NM(141), SITE(162068)), TX(16066), (looseEqual(get(f3_95344, NM(1205), SITE(162070)), null) ? TX(26) : glue({TX(16067), get(f3_95344, NM(1205), SITE(162069)), TX(16066)})), ({ const Value t247207 = ({ const Value t247205 = ({ const Value t247203 = G.FEEL_4242; ({ const Value t247204[] = {Value(1.0)}; invoke(t247203, NM(187), SITE(162071), t247204, uint32_t(1)); }); }); ({ const Value t247206[] = {Value(function(w18265, "", 1, {}, 2))}; invoke(t247205, NM(41), SITE(162072), t247206, uint32_t(1)); }); }); ({ const Value t247208[] = {TX(26)}; invoke(t247207, NM(42), SITE(162073), t247208, uint32_t(1)); }); }), TX(16068), ({ const Value t247209[] = {get(l_95346, NM(1873), SITE(162074))}; call(G.h3_4931, undefined, t247209, uint32_t(1)); }), TX(4446), (truthy(x_95347) ? glue({TX(16069), get(x_95347, NM(6), SITE(162075)), TX(16070), ({ const Value t247210[] = {({ Value t247214 = ({ const Value t247211 = element(get(x_95347, NM(1873), SITE(162076)), 0.0); invoke(t247211, NM(1872), SITE(162077), nullptr, uint32_t(0)); }); add(t247214, ({ const Value t247212 = get(x_95347, NM(1873), SITE(162078)); ({ const Value t247213[] = {Value(1.0)}; invoke(t247212, NM(187), SITE(162079), t247213, uint32_t(1)); }); })); })}; call(G.h3_4931, undefined, t247210, uint32_t(1)); }), TX(4446)}) : TX(26)), TX(4392)});
}
// $ 155997
Value w18301(const Call& c) { (void)c;     Value q2_95415 = c[0]; 
return ({ const Value t247479 = global(NM(30), SITE(162376)); ({ const Value t247480[] = {q2_95415}; invoke(t247479, NM(2232), SITE(162377), t247480, uint32_t(1)); }); });
}
// upDown 156724
Value w18359(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t247910 = true; set(G.S36_4966, NM(1647), Value(t247910), SITE(162767)); t247910; });
if (truthy(({ const Value t247911 = call(G.pro_5011, undefined, nullptr, uint32_t(0)); !truthy(t247911) ? t247911 : Value(less(get(get(G.host3_4947, NM(907), SITE(162768)), NM(57), SITE(162769)), Value(0.0), 3)); }))) {
{
(void)({ const double t247912 = 1.0; set(G.S36_4966, NM(1808), Value(t247912), SITE(162770)); t247912; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t247913 = G.host3_4947; ({ const Value t247914[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247913, NM(2174), SITE(162771), t247914, uint32_t(2)); }); });
}
return undefined;
}
// auto2 156916
Value w18397(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t248036; t248036 = ({ const Value t248037 = get(G.S36_4966, NM(898), SITE(162884)); if (t248037.none()) goto L248035; get(t248037, NM(895), SITE(162885)); }); L248035: t248036; }))));
}
// gearAuto 156917
Value w18398(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248038 = true; set(G.S36_4966, NM(1647), Value(t248038), SITE(162886)); t248038; });
(void)({ const Value t248039 = G.host3_4947; ({ const Value t248040[] = {TX(4526), made(SHAPE(55), {Value((less(get(get(G.host3_4947, NM(907), SITE(162887)), NM(57), SITE(162888)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t248039, NM(2174), SITE(162889), t248040, uint32_t(2)); }); });
return undefined;
}
// function 156976
Value w18418(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248090 = get(G.S36_4966, NM(2158), SITE(162935)); truthy(t248090) ? t248090 : f5414(TX(178)); });
}
// cycMic 157073
Value w18434(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248178 = G.S36_4966; ({ const double t248177 = Jmod(num(add(get(G.S36_4966, NM(692), SITE(163026)), Value(1.0))), 3.0); set(t248178, NM(692), Value(t248177), SITE(163027)); t248177; }); });
(void)({ const Value t248179 = G.store4_3934; ({ const Value t248180[] = {TX(975), get(G.S36_4966, NM(692), SITE(163028))}; invoke(t248179, NM(150), SITE(163029), t248180, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
(void)call(G.showEar_5066, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157264
Value w18483(const Call& c) { (void)c;     Value e_95608 = c[0]; 
return glue({get(e_95608, NM(18), SITE(163336)), TX(2677), get(e_95608, NM(446), SITE(163337)), TX(183), get(e_95608, NM(368), SITE(163338))});
}
// doing 157271
Value w18487(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95612 = c[0]; 
return ({ const Value t248476 = ({ const Value t248474 = G.ACTIONS_4107; ({ const Value t248475[] = {Value(function(w18488, "", 1, {c2_95612}, 2))}; invoke(t248474, NM(4), SITE(163356), t248475, uint32_t(1)); }); }); ({ const Value t248477[] = {Value(function(w18489, "", 1, {}, 2))}; invoke(t248476, NM(41), SITE(163357), t248477, uint32_t(1)); }); });
}
// function 157276
Value w18492(const Call& c) { Globals& G = *now_; (void)c;     const Value t248487 = listOf(c[0]); Value n3_95626 = element(t248487, 0.0); 
Value c2_95627 = add(TX(555), n3_95626); Value d_95628 = ({ const Value t248488[] = {c2_95627}; call(G.doing_5106, undefined, t248488, uint32_t(1)); });
return glue({TX(16453), c2_95627, TX(4448), (equal(G.chosen_5104, c2_95627) ? TX(2241) : TX(26)), TX(16454), ({ const Value t248491 = ({ const Value t248489 = G.pad_5152; ({ const Value t248490[] = {c2_95627}; invoke(t248489, NM(18), SITE(163362), t248490, uint32_t(1)); }); }); ({ const Value t248492[] = {TX(16455), TX(26)}; invoke(t248491, NM(1497), SITE(163363), t248492, uint32_t(2)); }); }), TX(16456), ({ const Value t248497 = ({ const Value t248495 = ({ const Value t248493 = d_95628; ({ const Value t248494[] = {Value(function(w18493, "", 1, {}, 2))}; invoke(t248493, NM(41), SITE(163364), t248494, uint32_t(1)); }); }); ({ const Value t248496[] = {TX(2677)}; invoke(t248495, NM(42), SITE(163365), t248496, uint32_t(1)); }); }); truthy(t248497) ? t248497 : TX(16457); }), TX(16014)});
}
// function 157451
Value w18544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248909 = G.pa_4948; ({ const Value t248910[] = {Value(2.0), TX(16142)}; invoke(t248909, NM(935), SITE(163710), t248910, uint32_t(2)); }); });
}
// hum 157792
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value k_95718 = c[0]; Value dB_95719 = c[1]; 
return ({ const Value t248991 = G.station4_4950; ({ const Value t248992[] = {k_95718, dB_95719}; invoke(t248991, NM(3745), SITE(163807), t248992, uint32_t(2)); }); });
}
// close 157798
Value w18595(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249011 = G.host3_4947; ({ const Value t249012[] = {null}; invoke(t249011, NM(1351), SITE(163821), t249012, uint32_t(1)); }); });
(void)({ const Value t249013 = G.runs3_5135; ({ const Value t249014[] = {null}; invoke(t249013, NM(1859), SITE(163822), t249014, uint32_t(1)); }); });
return undefined;
}
// function 157944
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5076, undefined, nullptr, uint32_t(0));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f28, "townfolk.js:34 put5"},
{(const void*)f55, "shadows.js:5 scatter"},
{(const void*)f57, "shadows.js:14 dab"},
{(const void*)f66, "shadows.js:40 hull"},
{(const void*)f146, "waterface.js:36 path4"},
{(const void*)f224, "germanyland.js:80 sun"},
{(const void*)f242, "germanyland.js:137 h4"},
{(const void*)w274, "road.js:124 function"},
{(const void*)w503, "figure.js:191 bottle"},
{(const void*)w539, "figure.js:196 bigball"},
{(const void*)f606, "fauna.js:185 locks2"},
{(const void*)f661, "wildkin.js:96 s2"},
{(const void*)f735, "roadstop.js:32 boxes"},
{(const void*)g822, "stationlocal.js:50 function"}, {(const void*)w822, "stationlocal.js:50 function"},
{(const void*)g823, "stationlocal.js:52 function"}, {(const void*)w823, "stationlocal.js:52 function"},
{(const void*)w972, "stationlocal.js:137 function"},
{(const void*)g976, "stationlocal.js:139 function"}, {(const void*)w976, "stationlocal.js:139 function"},
{(const void*)w986, "stationlocal.js:147 function"},
{(const void*)w992, "stationlocal.js:149 function"},
{(const void*)g1037, "stationwild.js:19 function"}, {(const void*)w1037, "stationwild.js:19 function"},
{(const void*)g1061, "stationwild.js:30 function"}, {(const void*)w1061, "stationwild.js:30 function"},
{(const void*)g1115, "stationwild.js:55 function"}, {(const void*)w1115, "stationwild.js:55 function"},
{(const void*)w1164, "stationwild.js:65 function"},
{(const void*)g1197, "stationrest.js:55 function"}, {(const void*)w1197, "stationrest.js:55 function"},
{(const void*)w1216, "stationrest.js:63 function"},
{(const void*)g1355, "stationmoon.js:29 function"}, {(const void*)w1355, "stationmoon.js:29 function"},
{(const void*)f1390, "stationway.js:22 r"},
{(const void*)w1414, "stationlife.js:230 function"},
{(const void*)w1433, "africabeasts.js:102 function"},
{(const void*)w1611, "carart.js:1448 function"},
{(const void*)f1713, "roadpaint.js:64 max13"},
{(const void*)g1774, "cloudpaint.js:188 shape4"}, {(const void*)w1774, "cloudpaint.js:188 shape4"},
{(const void*)f1819, "weather.js:182 f3"},
{(const void*)w1833, "light.js:56 function"},
{(const void*)f1940, "roadview.js:397 eachTree"},
{(const void*)f1977, "roadview.js:454 fits3"},
{(const void*)f2037, "roadview.js:577 mountain"},
{(const void*)f2112, "roadview.js:162 airy2"}, {(const void*)w2112, "roadview.js:162 airy2"},
{(const void*)f2216, "alpsvillage.js:34 e"},
{(const void*)w2346, "nevadaland.js:107 function"},
{(const void*)w2370, "nevadaland.js:153 function"},
{(const void*)w2386, "nevadaland.js:172 function"},
{(const void*)f2392, "nevadacanyon.js:36 piece2"},
{(const void*)f2398, "nevadacanyon.js:43 side7"},
{(const void*)w2428, "nevadacity.js:155 function"},
{(const void*)f2461, "africalittles.js:13 file"},
{(const void*)f2575, "asiaview.js:118 flush2"},
{(const void*)w2659, "asiaplaces.js:89 function"},
{(const void*)w2689, "africaplaces.js:35 function"},
{(const void*)f2742, "floridaview.js:76 coastline"},
{(const void*)w2771, "floridaview.js:304 function"},
{(const void*)f2800, "floridaplaces.js:56 r"},
{(const void*)f2817, "floridaplaces.js:92 garage3"},
{(const void*)f2833, "floridaplaces.js:128 band5"},
{(const void*)w2950, "mooncity.js:108 function"},
{(const void*)w2998, "mooncity.js:143 function"},
{(const void*)f3064, "mooncity.js:231 one7"},
{(const void*)f3251, "japankit.js:168 high4"},
{(const void*)w3292, "japantokyo.js:96 function"},
{(const void*)w3319, "japantokyo.js:138 function"},
{(const void*)w3410, "japansights.js:20 function"},
{(const void*)w3459, "japanplaces.js:11 function"},
{(const void*)f3479, "japanlittles.js:46 one7"},
{(const void*)w3523, "gallery.js:17 function"},
{(const void*)w3581, "form3.js:62 function"},
{(const void*)f3593, "form3.js:83 ears"},
{(const void*)f3797, "meet.js:64 wall2"}, {(const void*)w3797, "meet.js:64 wall2"},
{(const void*)w3805, "meet.js:80 function"},
{(const void*)w3827, "skin.js:17 weld"},
{(const void*)f3832, "skin.js:18 P14"},
{(const void*)w3853, "skin.js:33 function"},
{(const void*)w3994, "solid.js:110 out_"},
{(const void*)w4040, "traffic.js:48 function"},
{(const void*)w4396, "career.js:268 function"},
{(const void*)w4521, "career.js:765 function"},
{(const void*)w4689, "shopmarta.js:21 function"},
{(const void*)w4720, "shopunder.js:39 function"},
{(const void*)w4723, "shopunder.js:39 function"},
{(const void*)w4849, "shopdrive.js:47 function"},
{(const void*)w4887, "shophome.js:61 function"},
{(const void*)w5050, "shopshed.js:254 function"},
{(const void*)f5071, "shopshed.js:268 push"},
{(const void*)w5092, "shopshed.js:285 view"},
{(const void*)w5154, "shopacts.js:39 function"},
{(const void*)w5177, "shopacts.js:65 at"},
{(const void*)f5186, "shopacts.js:80 blower"}, {(const void*)w5186, "shopacts.js:80 blower"},
{(const void*)f5402, "main.js:268 setRule"}, {(const void*)w5402, "main.js:268 setRule"},
{(const void*)f5408, "main.js:371 setUi"},
{(const void*)f5428, "main.js:461 free3"},
{(const void*)w5535, "motion.js:18 calmer"},
{(const void*)w5594, "draw.js:41 constructor"},
{(const void*)w5629, "draw.js:150 flank"},
{(const void*)f5697, "dials2.js:10 topOf2"},
{(const void*)w5738, "dials2.js:115 live"},
{(const void*)w5879, "dials.js:6 clk"},
{(const void*)w5902, "dials.js:69 chrome"},
{(const void*)w5995, "dials.js:277 function"},
{(const void*)w6044, "dials.js:361 function"},
{(const void*)w6051, "dials.js:366 pos"},
{(const void*)w6117, "dials.js:477 state"},
{(const void*)w6154, "leafwork.js:12 box"},
{(const void*)w6361, "alpsview.js:7 near2"},
{(const void*)w6462, "alpsview.js:155 forester"},
{(const void*)w6470, "alpsview.js:163 kites"},
{(const void*)w6504, "germanysights.js:77 hopbarn"},
{(const void*)w6549, "germanysights.js:152 function"},
{(const void*)w6585, "germanyland.js:39 tanks"},
{(const void*)w6586, "germanyland.js:40 stacks"},
{(const void*)w6632, "germanyland.js:157 dug"},
{(const void*)w6675, "germanylittles.js:18 kiosk"},
{(const void*)w6682, "germanylittles.js:34 amber"},
{(const void*)w6711, "germanylittles.js:89 tourgroup"},
{(const void*)w7163, "figure.js:128 creep"},
{(const void*)w7166, "figure.js:131 trundle"},
{(const void*)w7222, "roadbeasts.js:31 dome"},
{(const void*)w7313, "stationroom.js:22 function"},
{(const void*)w7677, "stationlife.js:157 function"},
{(const void*)w7678, "stationlife.js:161 before"},
{(const void*)w7716, "stationlife.js:198 function"},
{(const void*)w7725, "stationlife.js:210 function"},
{(const void*)w7840, "africabeasts.js:10 function"},
{(const void*)w8031, "roadage.js:74 function"},
{(const void*)w8064, "roadage.js:114 function"},
{(const void*)w8067, "roadage.js:119 function"},
{(const void*)w8211, "weather.js:46 function"},
{(const void*)w8303, "wild.js:124 lamps"},
{(const void*)w8547, "alpssights.js:69 newhut"},
{(const void*)w8588, "alpsvillage.js:16 function"},
{(const void*)f8611, "alpsvillage.js:67 X"},
{(const void*)w8670, "alpsland.js:82 function"},
{(const void*)w8687, "alpsregions.js:28 species"},
{(const void*)w8742, "alpslittles.js:68 function"},
{(const void*)w8982, "nevadaland.js:38 runs"},
{(const void*)w9022, "nevadaregions.js:6 dusk2"},
{(const void*)w9115, "nevadasights.js:51 slotgate"},
{(const void*)w9210, "nevadasights.js:161 farmhouse"},
{(const void*)w9296, "nevadalittles.js:105 shades"},
{(const void*)w9445, "nevada.js:42 species"},
{(const void*)w9483, "africaplants.js:29 quiver"},
{(const void*)w9533, "africalittles.js:18 can"},
{(const void*)w9614, "africalittles.js:81 handcart"},
{(const void*)w9628, "africalittles.js:97 devil"},
{(const void*)w9668, "africaview.js:35 function"},
{(const void*)w9670, "africaview.js:38 windpump"},
{(const void*)f9739, "stalls.js:16 lift6"},
{(const void*)w9745, "stalls.js:18 function"},
{(const void*)w9888, "asiaview.js:185 farmer"},
{(const void*)w9990, "asiaview.js:415 function"},
{(const void*)w10115, "africaplaces.js:7 PT2"},
{(const void*)w10179, "africaplaces.js:160 claymosque"},
{(const void*)w10187, "africaplaces.js:168 function"},
{(const void*)w10201, "africaplaces.js:184 berghouse"},
{(const void*)w10249, "africa.js:14 plain4"},
{(const void*)w10301, "africa.js:169 dry"},
{(const void*)w10488, "floridaview.js:160 function"},
{(const void*)w10535, "floridaview.js:211 function"},
{(const void*)w10645, "floridaplaces.js:40 springs"},
{(const void*)w10660, "floridaplaces.js:151 function"},
{(const void*)w10890, "florida.js:103 species"},
{(const void*)w11016, "moontown.js:39 function"},
{(const void*)w11094, "mooncity.js:6 span3"},
{(const void*)w11098, "mooncity.js:11 tubesAt"},
{(const void*)w11122, "mooncity.js:85 css32"},
{(const void*)w11286, "moonrest.js:48 function"},
{(const void*)w11355, "dreamview.js:186 function"},
{(const void*)w11446, "japankit.js:105 function"},
{(const void*)w11465, "japantokyo.js:7 mod2"},
{(const void*)w11477, "japantokyo.js:26 tex"},
{(const void*)w11486, "japantokyo.js:86 mirror6"},
{(const void*)w11500, "japantokyo.js:155 alley"},
{(const void*)w11556, "japanplaces.js:32 function"},
{(const void*)w11580, "japanplaces.js:54 flowerfield"},
{(const void*)f11634, "japanlittles.js:18 rgbOf"},
{(const void*)w11676, "japanlittles.js:69 scarecrow"},
{(const void*)w11683, "japanlittles.js:78 mikoshi"},
{(const void*)w11731, "japanlittles.js:123 catsharbour"},
{(const void*)w11788, "japan.js:4 fair4"},
{(const void*)w11800, "japan.js:13 high3"},
{(const void*)w11804, "japan.js:19 hills3"},
{(const void*)w11896, "rails.js:13 line"},
{(const void*)w11940, "mend.js:5 four"},
{(const void*)w11955, "backs.js:4 own5"},
{(const void*)f11988, "close.js:24 ground4"},
{(const void*)w12053, "moon.js:67 function"},
{(const void*)w12108, "moon.js:114 function"},
{(const void*)w12164, "moon.js:145 o"},
{(const void*)f12265, "moon.js:226 here3"},
{(const void*)w12270, "moon.js:232 u"},
{(const void*)w12296, "form3.js:91 data"},
{(const void*)w12327, "meet.js:1 near"},
{(const void*)w12378, "scene.js:26 drop"},
{(const void*)w12431, "scene.js:84 function"},
{(const void*)w12589, "sky.js:30 size"},
{(const void*)w12609, "pen.js:13 nums2"},
{(const void*)w12700, "traffic.js:113 function"},
{(const void*)w12885, "traffic.js:458 bare2"},
{(const void*)w12895, "traffic.js:467 nose"},
{(const void*)w13059, "eight.js:80 dash"},
{(const void*)w13206, "young.js:547 rear"},
{(const void*)w13237, "street.js:5 function"},
{(const void*)w13275, "street.js:305 dash"},
{(const void*)w13289, "street.js:431 rear"},
{(const void*)w13297, "street.js:504 front"},
{(const void*)w13308, "icons.js:5 sec3"},
{(const void*)w13356, "icons.js:404 front"},
{(const void*)w13443, "cars2.js:39 front"},
{(const void*)w13446, "cars2.js:76 draw"},
{(const void*)w13496, "groupc.js:75 draw"},
{(const void*)w13567, "hoods.js:91 draw"},
{(const void*)w13602, "maker.js:25 car3"},
{(const void*)w13662, "herd.js:32 paint"},
{(const void*)w13738, "sunmap.js:23 function"},
{(const void*)w13952, "clocks.js:278 scale"},
{(const void*)w13963, "clocks.js:315 digits"},
{(const void*)w13968, "room.js:9 R2"},
{(const void*)w14097, "cars2.js:15 door"},
{(const void*)w14197, "shopthings.js:1 clutch"},
{(const void*)w14297, "shopthings.js:103 pegboard"},
{(const void*)w14423, "scene.js:129 waveBoth"},
{(const void*)w14480, "scene.js:284 skip"},
{(const void*)w14516, "scene.js:402 fetchCap"},
{(const void*)w14542, "scene.js:551 function"},
{(const void*)f14559, "scene.js:595 T4"},
{(const void*)w14605, "crash.js:68 look"},
{(const void*)w14668, "strip.js:22 function"},
{(const void*)w14878, "crowd.js:270 function"},
{(const void*)w14883, "crowd.js:278 function"},
{(const void*)w15014, "surroundlife.js:126 function"},
{(const void*)w15022, "surroundlife.js:134 function"},
{(const void*)w15034, "surroundlife.js:147 function"},
{(const void*)w15073, "surroundlife.js:188 function"},
{(const void*)w15087, "surroundlife.js:200 function"},
{(const void*)w15118, "surroundlife.js:211 function"},
{(const void*)w15159, "surround.js:67 function"},
{(const void*)w15281, "surround.js:186 near"},
{(const void*)w15320, "surround.js:246 function"},
{(const void*)w15387, "station.js:100 function"},
{(const void*)w15422, "station.js:155 function"},
{(const void*)f15583, "stage.js:90 cup4"},
{(const void*)f15604, "stage.js:141 tube7"},
{(const void*)w15728, "tour.js:93 note2"},
{(const void*)w15780, "pad.js:19 find"},
{(const void*)w15791, "pad.js:33 function"},
{(const void*)w15829, "career.js:13 money"},
{(const void*)w15867, "career.js:180 movesText"},
{(const void*)w16004, "career.js:457 text"},
{(const void*)w16046, "career.js:513 function"},
{(const void*)w16077, "career.js:530 function"},
{(const void*)w16182, "career.js:863 kms"},
{(const void*)w16220, "career.js:905 line"},
{(const void*)w16410, "shoprudy.js:66 function"},
{(const void*)f16449, "shopcar.js:28 sheet9"},
{(const void*)w16690, "shopollie.js:184 at"},
{(const void*)w16704, "shopollie.js:191 function"},
{(const void*)w16802, "shophome.js:12 function"},
{(const void*)w16878, "shophome.js:122 at"},
{(const void*)w16899, "shophome.js:135 at"},
{(const void*)w16963, "shopshed.js:55 state"},
{(const void*)w17015, "shopshed.js:111 no"},
{(const void*)w17016, "shopshed.js:111 play"},
{(const void*)w17043, "shopshed.js:177 onseat"},
{(const void*)w17084, "shopacts.js:169 view"},
{(const void*)w17150, "shoplife.js:32 function"},
{(const void*)w17229, "shoplife.js:67 season4"},
{(const void*)w17311, "shop.js:22 function"},
{(const void*)w17333, "shop.js:48 function"},
{(const void*)w17382, "shop.js:92 function"},
{(const void*)w17409, "shop.js:116 function"},
{(const void*)w17578, "firstplaces.js:12 function"},
{(const void*)f17589, "firstplaces.js:22 tyre2"},
{(const void*)w17637, "firstplaces.js:118 lit"},
{(const void*)w17657, "firstplaces.js:155 sign"},
{(const void*)w17662, "firstplaces.js:158 function"},
{(const void*)w17742, "firstevening.js:160 spot"},
{(const void*)w17849, "tin.js:109 function"},
{(const void*)w17901, "weekcard.js:28 rain"},
{(const void*)w17986, "weekcard.js:112 function"},
{(const void*)w17990, "weekcard.js:114 pcar"},
{(const void*)w18046, "weekcard.js:149 function"},
{(const void*)w18264, "careerview.js:220 feel"},
{(const void*)w18301, "main.js:14 $"},
{(const void*)w18359, "main.js:207 upDown"},
{(const void*)w18397, "main.js:233 auto2"},
{(const void*)w18398, "main.js:233 gearAuto"},
{(const void*)w18418, "main.js:238 function"},
{(const void*)w18434, "main.js:257 cycMic"},
{(const void*)w18483, "main.js:306 function"},
{(const void*)w18487, "main.js:310 doing"},
{(const void*)w18492, "main.js:312 function"},
{(const void*)w18544, "main.js:356 function"},
{(const void*)w18590, "main.js:407 hum"},
{(const void*)w18595, "main.js:407 close"},
{(const void*)w18639, "main.js:429 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
