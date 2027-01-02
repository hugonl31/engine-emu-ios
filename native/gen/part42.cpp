#include "game.hpp"
// at19 10830
Value f74(double i_9227, double j_9228, double N8_9223, double M7_9224, Value m3_9225) { Globals& G = *now_; 
double a2_9229 = (((i_9227 / N8_9223) * 2.0) * M_PI); double b_9230 = (((j_9228 / M7_9224) - 0.5) * M_PI); double r4_9231 = (truthy(Jmod(j_9228, M7_9224)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9225, Value(3.0)), Value(Jmod(i_9227, N8_9223)), Value(j_9228)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9232 = (std::cos(b_9230) * std::cos(a2_9229)); double z_9233 = (std::cos(b_9230) * std::sin(a2_9229)); double y_9234 = std::sin(b_9230);
return made(SHAPE(7), {listed({Value((num(m3_9225) * (27.0 + ((17.0 * r4_9231) * x_9232)))), Value((107.0 + ((33.0 * y_9234) * (truthy(Jmod(j_9228, M7_9224)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9231) * z_9233)))}), ({ const Value t839[] = {listed({Value(((num(m3_9225) * x_9232) / 15.0)), Value((y_9234 / 35.0)), Value((z_9233 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9233) * (std::fabs(x_9232) + 0.5)) / 1.5)) + ((x_9232 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9234)))})});
}
// Y 19430
double f177(double r4_9888, Value high4_9842, double cm_9845) { 
return (num(high4_9842) - (r4_9888 * cm_9845));
}
// closePath 23627
Value w267(const Call& c) { (void)c;   const Value o_10591 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10591; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// ink2 43638
Value f569(Value q2_12854, double up6_12855, Value K2_12840, Value L5_12848, Value on14_12847) { if (missing(up6_12855)) up6_12855 = 0.7; 
return ({ const Value t8881 = K2_12840; ({ const Value t8882[] = {({ const Value t8883 = K2_12840; ({ const Value t8884[] = {({ const Value t8885 = L5_12848; ({ const Value t8886[] = {({ const Value t8887 = q2_12854; ({ const Value t8888[] = {Value(function(w570, "", 2, {}, 2))}; invoke(t8887, NM(16), SITE(5421), t8888, uint32_t(1)); }); })}; invoke(t8885, NM(193), SITE(5422), t8886, uint32_t(1)); }); }), ({ const Value t8889 = q2_12854; ({ const Value t8890[] = {Value(function(w571, "", 1, {Value(up6_12855)}, 2))}; invoke(t8889, NM(16), SITE(5423), t8890, uint32_t(1)); }); }), on14_12847}; invoke(t8883, NM(480), SITE(5424), t8884, uint32_t(3)); }); })}; invoke(t8881, NM(479), SITE(5425), t8882, uint32_t(1)); }); });
}
// long4 45374
Value f583(double a2_12907, double w2_12908, double H7_12909, double R6_12910, Value wall6_12911, Value roof6_12912, double hip_12913, Value walls2_12892, Value dim15_12886, Value css12_12879, Value mixc18_12880, Value K2_12873, Value o_12877, Value L5_12881, Value c2_12878, Value X_12888, Value Yb_12889, Value x_12874, Value m3_12876, Value y_12875) { if (missing(hip_12913)) hip_12913 = 0.0; 
(void)({ const Value t9001 = walls2_12892; ({ const Value t9002[] = {listed({Value(a2_12907), Value(w2_12908), Value(H7_12909), Value(0.0)})}; invoke(t9001, NM(2), SITE(5508), t9002, uint32_t(1)); }); });
(void)({ Value t9003 = listed({listed({Value(a2_12907), Value(0.0)}), listed({Value(a2_12907), Value(H7_12909)}), listed({Value((a2_12907 + w2_12908)), Value(H7_12909)}), listed({Value((a2_12907 + w2_12908)), Value(0.0)})}); f582(t9003, f578(wall6_12911, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t9004 = listed({listed({Value((a2_12907 - 0.5)), Value((H7_12909 - 0.2))}), listed({Value((a2_12907 + hip_12913)), Value((H7_12909 + R6_12910))}), listed({Value(((a2_12907 + w2_12908) - hip_12913)), Value((H7_12909 + R6_12910))}), listed({Value(((a2_12907 + w2_12908) + 0.5)), Value((H7_12909 - 0.2))})}); f582(t9004, f579(roof6_12912, K2_12873, dim15_12886, css12_12879, mixc18_12880, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
return undefined;
}
// bend4 47500
Value f610(double rad3_13127, Value angle_13128, double way4_13129, Value F6_13098, Box* side8_13104, Value d_13093, Box* x_13102, double stop2_13101, Box* over25_13105, Value arcs_13099, Box* psi_13103, Value L5_13094, Value turn8_13095, Value calm2_13100) { Globals& G = *now_; 
double e_13130 = f609(MISSING, x_13102, L5_13094, psi_13103, turn8_13095); double late3_13131 = f609(700.0, x_13102, L5_13094, psi_13103, turn8_13095);
(void)(side8_13104->v = (truthy(way4_13129) ? Value((way4_13129 * num(side8_13104->v))) : (truthy(({ const Value t9430 = d_13093; ({ const Value t9431[] = {Value(0.72)}; invoke(t9430, NM(642), SITE(5767), t9431, uint32_t(1)); }); })) ? Value((-num(side8_13104->v))) : side8_13104->v)));
if (({ double t9433 = f611(F6_13098, side8_13104, e_13130, late3_13131); (t9433 < Jmax(0.3, ((1.12 * num(({ const Value t9432[] = {Value(rad3_13127)}; call(G.rampOf_1406, undefined, t9432, uint32_t(1)); }))) / rad3_13127))); })) {
(void)(side8_13104->v = Value((-num(side8_13104->v))));
} else {
if ((std::fabs(e_13130) > (0.6 * num(get(F6_13098, NM(647), SITE(5768)))))) {
(void)(side8_13104->v = Value((-Jsign(e_13130))));
}
}
(void)(angle_13128 = Value(({ Value t9434 = angle_13128; Jmin(num(t9434), f611(F6_13098, side8_13104, e_13130, late3_13131)); })));
Value r4_13133 = Value(rad3_13127); double len4_13134 = 0.0; Value ramp2_13135 = Value(0.0);
{ double i_13136 = 0.0;
for (; (i_13136 < 4.0); (i_13136 = (i_13136 + 1.0))) {
{
(void)(ramp2_13135 = ({ const Value t9436[] = {r4_13133}; call(G.rampOf_1406, undefined, t9436, uint32_t(1)); }));
(void)(len4_13134 = ({ Value t9440 = ({ double t9439 = ({ double t9438 = ({ Value t9437 = angle_13128; Jmin(num(t9437), (620.0 / num(r4_13133))); }); (t9438 * num(r4_13133)); }); add(Value(t9439), ramp2_13135); }); Jmax(num(t9440), (2.1 * num(ramp2_13135))); }));
Value m3_13137 = ({ Value t9442 = x_13102->v; f607(t9442, ({ Value t9441 = x_13102->v; add(t9441, Value(len4_13134)); }), calm2_13100); });
if (less(r4_13133, m3_13137, 3)) {
break;
}
(void)(r4_13133 = m3_13137);
}
} }
if (less(({ Value t9443 = x_13102->v; add(t9443, Value(len4_13134)); }), Value(stop2_13101), 1)) {
{
(void)(over25_13105->v = Value(true));
return undefined;
}
}
(void)({ const Value t9444 = arcs_13099; ({ const Value t9445[] = {made(SHAPE(88), {x_13102->v, Value(len4_13134), ramp2_13135, Value(({ Value t9446 = side8_13104->v; (num(t9446) / num(r4_13133)); })), psi_13103->v, r4_13133})}; invoke(t9444, NM(2), SITE(5769), t9445, uint32_t(1)); }); });
(void)(psi_13103->v = ({ Value t9450 = psi_13103->v; add(t9450, Value(({ double t9449 = ({ Value t9447 = side8_13104->v; (num(t9447) / num(r4_13133)); }); (t9449 * ({ double t9448 = len4_13134; (t9448 - num(ramp2_13135)); })); }))); }));
(void)(x_13102->v = ({ Value t9451 = x_13102->v; add(t9451, Value(len4_13134)); }));
return undefined;
}
// run9 47670
double f627(Value h4_13302, Value V5_13298, Value R6_13223) { 
return Jmax(900.0, ({ double t9988 = (1.5 * std::fabs((num(h4_13302) - num(V5_13298)))); (t9988 / ((num(get(R6_13223, NM(130), SITE(6116))) / 100.0) * 0.7)); }));
}
// fittings 49262
Value f820(Value w_14146, Value t_14147, double a2_14148, double b_14149, Value K2_14150) { Globals& G = *now_; if (missing(K2_14150)) K2_14150 = ({ const Value t11043[] = {w_14146, t_14147}; call(G.kitOf4_1539, undefined, t11043, uint32_t(2)); }); 
Value l_14151 = Value(array()); double len3_14152 = ({ Value t11044 = get(t_14147, NM(101), SITE(6882)); (num(t11044) - num(get(t_14147, NM(103), SITE(6883)))); });
if ((len3_14152 > 180.0)) {
(void)({ Value t11045 = get(K2_14150, NM(781), SITE(6884)); double t11046 = Jmin((num(get(K2_14150, NM(781), SITE(6885))) * 0.5), (len3_14152 * 0.5)); f821(t11045, t11046, listed({get(K2_14150, NM(762), SITE(6886))}), TX(632), a2_14148, t_14147, len3_14152, b_14149, l_14151); });
}
(void)({ Value t11047 = get(K2_14150, NM(782), SITE(6887)); f821(t11047, Jmin(64.0, (len3_14152 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(633), a2_14148, t_14147, len3_14152, b_14149, l_14151); });
(void)({ Value t11048 = get(K2_14150, NM(488), SITE(6888)); f821(t11048, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_14148, t_14147, len3_14152, b_14149, l_14151); });
return l_14151;
}
// drive2 52318
Value f919(Value q2_14983, Value U2_14984, Value ds_14985, Value v_14986, Value len3_14987, Value soft9_14988, Value tightest_14989) { Globals& G = *now_; if (missing(soft9_14988)) soft9_14988 = Value(2.5); if (missing(tightest_14989)) tightest_14989 = ({ const Value t12752[] = {len3_14987}; call(G.tight_1761, undefined, t12752, uint32_t(1)); }); 
double e_14990 = (G.BACK_1760 * num(len3_14987)); double ru_14991 = ({ Value t12754 = get(q2_14983, NM(125), SITE(8287)); (num(t12754) - (e_14990 * num(({ const Value t12753[] = {get(q2_14983, NM(857), SITE(8288))}; call(G.sin2_1736, undefined, t12753, uint32_t(1)); })))); }); double rs_14992 = ({ Value t12756 = get(q2_14983, NM(103), SITE(8289)); (num(t12756) - (e_14990 * num(({ const Value t12755[] = {get(q2_14983, NM(857), SITE(8290))}; call(G.cos2_1737, undefined, t12755, uint32_t(1)); })))); }); Value R6_14993 = (less(v_14986, Value(3.3), 0) ? tightest_14989 : ({ const Value t12757[] = {tightest_14989, Value(((num(v_14986) * num(v_14986)) / num(soft9_14988)))}; call(G.max2_1739, undefined, t12757, uint32_t(2)); })); double E2_14994 = (num(U2_14984) - ru_14991);
Value turn8_14995 = undefined;
if (less(ds_14985, Value(0.0), 1)) {
{
Value ahead3_14997 = ({ const Value t12758[] = {Value(({ double t12761 = (0.8 * num(len3_14987)); (t12761 * num(({ const Value t12759[] = {Value(1.0), Value((num(tightest_14989) / num(({ const Value t12760[] = {len3_14987}; call(G.tight_1761, undefined, t12760, uint32_t(1)); }))))}; call(G.min2_1738, undefined, t12759, uint32_t(2)); }))); })), Value((less(v_14986, Value(4.0), 1) ? (num(v_14986) * 1.1) : 0.0))}; call(G.max2_1739, undefined, t12758, uint32_t(2)); }); double a2_14998 = ({ double t12767 = std::atan2(E2_14994, num(({ const Value t12762[] = {({ const Value t12763[] = {Value(0.2), Value(({ double t12766 = (num(ahead3_14997) * num(ahead3_14997)); (t12766 - Jpow(num(({ const Value t12764[] = {({ const Value t12765[] = {Value(E2_14994)}; call(G.abs_1735, undefined, t12765, uint32_t(1)); }), Value((0.9 * num(ahead3_14997)))}; call(G.min2_1738, undefined, t12764, uint32_t(2)); })), 2.0)); }))}; call(G.max2_1739, undefined, t12763, uint32_t(2)); })}; call(G.sqrt2_1741, undefined, t12762, uint32_t(1)); }))); (t12767 - num(get(q2_14983, NM(857), SITE(8291)))); });
(void)(turn8_14995 = ({ const Value t12768[] = {Value(((-num(ds_14985)) / num(R6_14993))), ({ const Value t12769[] = {Value((num(ds_14985) / num(R6_14993))), Value((({ double t12773 = (2.0 * num(({ const Value t12770[] = {Value(a2_14998)}; call(G.sin2_1736, undefined, t12770, uint32_t(1)); }))); (t12773 / num(({ const Value t12771[] = {ahead3_14997, ({ const Value t12772[] = {Value(E2_14994)}; call(G.abs_1735, undefined, t12772, uint32_t(1)); })}; call(G.max2_1739, undefined, t12771, uint32_t(2)); }))); }) * num(ds_14985)))}; call(G.min2_1738, undefined, t12769, uint32_t(2)); })}; call(G.max2_1739, undefined, t12768, uint32_t(2)); }));
}
} else {
{
Value most2_14999 = (less(({ const Value t12779[] = {Value(E2_14994)}; call(G.abs_1735, undefined, t12779, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12774[] = {Value(0.6), ({ const Value t12775[] = {({ const Value t12776[] = {Value(0.5), Value((1.0 - ({ Value t12778 = ({ const Value t12777[] = {Value(E2_14994)}; call(G.abs_1735, undefined, t12777, uint32_t(1)); }); (num(t12778) / (num(R6_14993) * 1.3)); })))}; call(G.max2_1739, undefined, t12776, uint32_t(2)); })}; call(G.acos_1740, undefined, t12775, uint32_t(1)); })}; call(G.min2_1738, undefined, t12774, uint32_t(2)); })); double want_15000 = ((-num(({ const Value t12780[] = {Value(E2_14994)}; call(G.sign_1742, undefined, t12780, uint32_t(1)); }))) * num(most2_14999));
(void)(turn8_14995 = ({ const Value t12781[] = {Value((num(ds_14985) / num(R6_14993))), ({ const Value t12782[] = {Value(((-num(ds_14985)) / num(R6_14993))), Value((want_15000 - num(get(q2_14983, NM(857), SITE(8292)))))}; call(G.min2_1738, undefined, t12782, uint32_t(2)); })}; call(G.max2_1739, undefined, t12781, uint32_t(2)); }));
}
}
(void)({ const Value t12783 = q2_14983; const Value t12785 = get(t12783, NM(857), SITE(8293)); const Value t12786 = add(t12785, turn8_14995); set(t12783, NM(857), t12786, SITE(8294)); t12786; });
bool done2_14996 = (less(({ const Value t12787[] = {Value(E2_14994)}; call(G.abs_1735, undefined, t12787, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12788[] = {get(q2_14983, NM(857), SITE(8295))}; call(G.abs_1735, undefined, t12788, uint32_t(1)); }), Value(0.02), 0));
if (done2_14996) {
(void)({ const double t12789 = 0.0; set(q2_14983, NM(857), Value(t12789), SITE(8296)); t12789; });
}
(void)({ const double t12792 = (rs_14992 + ({ Value t12791 = add(ds_14985, Value(e_14990)); (num(t12791) * num(({ const Value t12790[] = {get(q2_14983, NM(857), SITE(8297))}; call(G.cos2_1737, undefined, t12790, uint32_t(1)); }))); })); set(q2_14983, NM(103), Value(t12792), SITE(8298)); t12792; });
(void)({ const Value t12795 = (done2_14996 ? U2_14984 : Value((ru_14991 + ({ Value t12794 = add(ds_14985, Value(e_14990)); (num(t12794) * num(({ const Value t12793[] = {get(q2_14983, NM(857), SITE(8299))}; call(G.sin2_1736, undefined, t12793, uint32_t(1)); }))); })))); set(q2_14983, NM(125), t12795, SITE(8300)); t12795; });
return q2_14983;
}
// function 56830
Value w953(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15374 = num(c.fn->held_()[0]); const double n3_15373 = num(c.fn->held_()[1]); const double h4_15375 = num(c.fn->held_()[2]); const double q3_15370 = num(c.fn->held_()[3]); const Value b_15362 = c.fn->held_()[4]; const Value z1_15364 = c.fn->held_()[5]; const Value a2_15361 = c.fn->held_()[6]; const Value z0_15363 = c.fn->held_()[7]; const Value Zn_15372 = c.fn->held_()[8];  Value i_15378 = c[0]; Value j_15379 = c[1]; 
double Z7_15380 = (1.0 / (f3_15374 + (((n3_15373 - f3_15374) * num(add(j_15379, Value(0.5)))) / h4_15375))); double d_15381 = ((({ double t13530 = ((({ Value t13529 = add(i_15378, Value(0.5)); (num(t13529) / G.NX2_1887); }) * 2.0) - 1.0); (t13530 * G.APART3_1884); }) * Z7_15380) * n3_15373);
return Value(({ double t13535 = ({ Value t13533 = ({ const Value t13531[] = {Value(d_15381)}; call(G.wave_1892, undefined, t13531, uint32_t(1)); }); (num(t13533) * f950(d_15381, ({ const Value t13532[] = {Value((Z7_15380 - q3_15370)), b_15362, z1_15364}; call(G.back_1902, undefined, t13532, uint32_t(3)); }), 0.0, a2_15361, b_15362)); }); (t13535 * num((equal(z0_15363, null) ? ({ const Value t13534[] = {Value((Z7_15380 / num(Zn_15372))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13534, uint32_t(3)); }) : Value(1.0)))); }));
}
// book 58342
Value w1030(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value it_15596 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14428 = (num(x_15594) - 0.02); f991(Value(t14428), Value((num(y_15595) - 0.04)), 0.14, 0.18, it_15596, undefined, area6_15589); });
}
// flowers 58383
Value w1042(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14466 = listed({listed({x_15594, Value((num(y_15595) - 0.12))}), listed({add(x_15594, Value(0.04)), add(y_15595, Value(0.12))})}); f992(t14466, 0.03, ({ const Value t14465[] = {TX(848)}; call(tint4_15586, undefined, t14465, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
for (Walk t14467(listed({listed({Value(0.0), Value(0.16), TX(849)}), listed({Value(0.07), Value(0.2), TX(850)}), listed({Value(0.12), Value(0.13), TX(849)}), listed({Value(0.05), Value(0.12), TX(851)})})); t14467.next();) { const Value t14468 = listOf(t14467.now()); Value a2_15640 = element(t14468, 0.0); Value b_15641 = element(t14468, 1.0); Value q2_15642 = element(t14468, 2.0);
(void)({ const Value t14469[] = {add(x_15594, a2_15640), add(y_15595, b_15641), Value(0.05), ({ const Value t14470[] = {q2_15642}; call(tint4_15586, undefined, t14470, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14469, uint32_t(5)); });
}
return undefined;
}
// function 64321
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17538 = c[0]; 
Value l_17539 = ({ const Value t20832[] = {S44_17538, TX(1402), ({ const Value t20833 = S44_17538; ({ const Value t20834[] = {Value(3.0), Value(4.0)}; invoke(t20833, NM(1137), SITE(13147), t20834, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20832, uint32_t(3)); });
(void)(co_await Each{({ const Value t20835 = S44_17538; ({ Arr* t20836 = array(1); spread(t20836, ({ const Value t20837 = l_17539; ({ const Value t20838[] = {Value(function(w1362, "", 2, {S44_17538}, 2))}; invoke(t20837, NM(16), SITE(13148), t20838, uint32_t(1)); }); })); const Value t20836r = invoke(t20835, NM(292), SITE(13149), t20836->a, uint32_t(t20836->n)); keep(t20836); t20836r; }); })});
(void)({ const Value t20839 = l_17539; ({ const Value t20840[] = {Value(function(w1363, "", 2, {l_17539}, 2))}; invoke(t20839, NM(21), SITE(13150), t20840, uint32_t(1)); }); });
{ double r4_17544 = 0.0;
for (; (r4_17544 < 4.0); (r4_17544 = (r4_17544 + 1.0))) {
{
(void)(co_await Each{({ const Value t20842 = S44_17538; ({ Arr* t20843 = array(1); spread(t20843, ({ const Value t20844 = l_17539; ({ const Value t20845[] = {Value(function(w1364, "", 1, {S44_17538}, 2))}; invoke(t20844, NM(16), SITE(13151), t20845, uint32_t(1)); }); })); const Value t20843r = invoke(t20842, NM(292), SITE(13152), t20843->a, uint32_t(t20843->n)); keep(t20843); t20843r; }); })});
if (truthy(({ const Value t20846 = S44_17538; ({ const Value t20847[] = {Value(0.5)}; invoke(t20846, NM(124), SITE(13153), t20847, uint32_t(1)); }); }))) {
(void)({ const Value t20848 = S44_17538; ({ const Value t20849[] = {TX(1184), Value((-18.0)), element(l_17539, 0.0)}; invoke(t20848, NM(1122), SITE(13154), t20849, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20852 = get(S44_17538, NM(1077), SITE(13155)); !truthy(t20852) ? t20852 : ({ const Value t20850 = S44_17538; ({ const Value t20851[] = {Value(0.6)}; invoke(t20850, NM(124), SITE(13156), t20851, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20853 = element(l_17539, 0.0); ({ const Value t20854[] = {TX(1265), Value(2.0), made(SHAPE(273), {Value((({ Value t20855 = get(get(S44_17538, NM(1077), SITE(13157)), NM(7), SITE(13158)); less(t20855, get(element(l_17539, 0.0), NM(7), SITE(13159)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20853, NM(1140), SITE(13160), t20854, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20856 = S44_17538; ({ Arr* t20857 = array(1); spread(t20857, ({ const Value t20858 = l_17539; ({ const Value t20859[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20858, NM(16), SITE(13161), t20859, uint32_t(1)); }); })); const Value t20857r = invoke(t20856, NM(292), SITE(13162), t20857->a, uint32_t(t20857->n)); keep(t20857); t20857r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64366
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17562 = c[0]; 
Value v_17563 = (co_await Each{({ const Value t20918 = S44_17562; ({ const Value t20919[] = {made(SHAPE(283), {TX(1391), TX(772), Value((num(({ const Value t20920 = get(get(S44_17562, NM(1145), SITE(13207)), NM(1083), SITE(13208)); !t20920.none() ? t20920 : Value(0.0); })) - 5.0)), TX(1405), TX(1406)})}; invoke(t20918, NM(1146), SITE(13209), t20919, uint32_t(1)); }); })});
if (!truthy(v_17563)) {
co_return undefined;
}
(void)({ const Value t20921 = S44_17562; ({ const Value t20922[] = {TX(1407), Value((-14.0)), v_17563}; invoke(t20921, NM(1122), SITE(13210), t20922, uint32_t(3)); }); });
Value l_17564 = ({ const Value t20923[] = {S44_17562, listed({TX(1403), TX(1172), TX(1403), TX(1346)}), ({ const Value t20924 = S44_17562; ({ const Value t20925[] = {Value(3.0), Value(4.0)}; invoke(t20924, NM(1137), SITE(13211), t20925, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2157, undefined, t20923, uint32_t(5)); });
(void)(co_await Each{({ const Value t20926 = S44_17562; ({ Arr* t20927 = array(1); spread(t20927, ({ const Value t20928 = l_17564; ({ const Value t20929[] = {Value(function(w1371, "", 2, {v_17563, S44_17562}, 2))}; invoke(t20928, NM(16), SITE(13212), t20929, uint32_t(1)); }); })); const Value t20927r = invoke(t20926, NM(292), SITE(13213), t20927->a, uint32_t(t20927->n)); keep(t20927); t20927r; }); })});
(void)({ const Value t20930 = l_17564; ({ const Value t20931[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t20930, NM(21), SITE(13214), t20931, uint32_t(1)); }); });
for (Walk t20932(l_17564); t20932.next();) { Value a2_17568 = t20932.now();
{
(void)(co_await Each{({ const Value t20933 = a2_17568; ({ const Value t20934[] = {({ const Value t20935 = S44_17562; ({ const Value t20936[] = {TX(1408), TX(929), TX(637)}; invoke(t20935, NM(1137), SITE(13215), t20936, uint32_t(3)); }); }), ({ const Value t20937 = S44_17562; ({ const Value t20938[] = {Value(2.0), Value(3.0)}; invoke(t20937, NM(126), SITE(13216), t20938, uint32_t(2)); }); })}; invoke(t20933, NM(1140), SITE(13217), t20934, uint32_t(2)); }); })});
(void)({ const Value t20939 = S44_17562; ({ const Value t20940[] = {TX(1409), Value((-24.0)), a2_17568}; invoke(t20939, NM(1122), SITE(13218), t20940, uint32_t(3)); }); });
(void)({ const Value t20941 = TX(1002); set(a2_17568, NM(84), t20941, SITE(13219)); t20941; });
(void)({ const Value t20944 = ({ const Value t20942 = S44_17562; ({ const Value t20943[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t20942, NM(1137), SITE(13220), t20943, uint32_t(4)); }); }); set(a2_17568, NM(792), t20944, SITE(13221)); t20944; });
(void)({ const Value t20945 = S44_17562; ({ const Value t20946[] = {({ const Value t20947 = Value(function(w1373, "", 0, {a2_17568, S44_17562}, 0)); call(t20947, undefined, nullptr, uint32_t(0)); })}; invoke(t20945, NM(453), SITE(13222), t20946, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20948 = S44_17562; ({ const Value t20949[] = {Value(function(w1374, "", 0, {S44_17562}, 2)), Value(40.0)}; invoke(t20948, NM(1151), SITE(13223), t20949, uint32_t(2)); }); })});
(void)({ const Value t20950 = v_17563; invoke(t20950, NM(1148), SITE(13224), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20951 = S44_17562; ({ const Value t20952[] = {Value(1.0)}; invoke(t20951, NM(859), SITE(13225), t20952, uint32_t(1)); }); })});
(void)({ const Value t20953 = v_17563; invoke(t20953, NM(1149), SITE(13226), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64713
Value w1434(const Call& c) { (void)c;     Value a2_17685 = c[0]; 
(void)({ const double t21685 = 1.0; set(a2_17685, NM(370), Value(t21685), SITE(13726)); t21685; });
(void)({ const Value t21686 = ({ 0.0; undefined; }); set(a2_17685, NM(84), t21686, SITE(13727)); t21686; });
(void)({ const Value t21687 = TX(1324); set(a2_17685, NM(698), t21687, SITE(13728)); t21687; });
return undefined;
}
// function 64834
Value w1454(const Call& c) { (void)c;     Value a2_17725 = c[0]; 
return ({ const Value t21918 = a2_17725; ({ const Value t21919[] = {TX(1379), Value(3.0)}; invoke(t21918, NM(1140), SITE(13899), t21919, uint32_t(2)); }); });
}
// takeAway 65349
static Sleeper g1542(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17911 = c[0]; Value c2_17912 = c[1]; Value l_17913 = c[2]; Value v_17914 = c[3]; 
(void)(co_await Each{({ const Value t23033 = S44_17911; ({ Arr* t23034 = array(2); spread(t23034, ({ const Value t23035 = l_17913; ({ const Value t23036[] = {Value(function(w1543, "", 2, {S44_17911, v_17914}, 2))}; invoke(t23035, NM(16), SITE(14650), t23036, uint32_t(1)); }); })); t23034->push(({ const Value t23037 = Value(function(w1545, "", 0, {c2_17912, v_17914}, 0)); call(t23037, undefined, nullptr, uint32_t(0)); })); const Value t23034r = invoke(t23033, NM(292), SITE(14651), t23034->a, uint32_t(t23034->n)); keep(t23034); t23034r; }); })});
(void)({ const Value t23038 = S44_17911; ({ const Value t23039[] = {TX(1523), Value((-12.0)), v_17914}; invoke(t23038, NM(1122), SITE(14652), t23039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23040 = c2_17912; ({ const Value t23041[] = {TX(1187), Value(3.5), made(SHAPE(182), {TX(636)})}; invoke(t23040, NM(1140), SITE(14653), t23041, uint32_t(3)); }); })});
(void)({ const Value t23042 = S44_17911; ({ const Value t23043[] = {TX(1524), Value((-18.0)), c2_17912}; invoke(t23042, NM(1122), SITE(14654), t23043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23044 = v_17914; ({ const Value t23045[] = {c2_17912, Value(0.2)}; invoke(t23044, NM(1147), SITE(14655), t23045, uint32_t(2)); }); })});
(void)({ const Value t23046 = v_17914; invoke(t23046, NM(1148), SITE(14656), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23047 = S44_17911; ({ const Value t23048[] = {Value(1.4)}; invoke(t23047, NM(859), SITE(14657), t23048, uint32_t(1)); }); })});
if (!truthy(get(v_17914, NM(98), SITE(14658)))) {
(void)({ const Value t23050 = ({ const Value t23049[] = {S44_17911, TX(1519), v_17914, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t23049, uint32_t(4)); }); set(v_17914, NM(98), t23050, SITE(14659)); t23050; });
}
(void)({ const Value t23051 = S44_17911; ({ const Value t23052[] = {TX(1189), Value((-12.0)), v_17914}; invoke(t23051, NM(1122), SITE(14660), t23052, uint32_t(3)); }); });
(void)({ const Value t23053 = v_17914; invoke(t23053, NM(1149), SITE(14661), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65470
static Sleeper g1567(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17957 = c[0]; 
Value o_17958 = ({ const Value t23408 = S44_17957; ({ const Value t23409[] = {TX(1135), TX(13)}; invoke(t23408, NM(1138), SITE(14865), t23409, uint32_t(2)); }); }); Value d_17959 = ({ const Value t23410 = S44_17957; ({ const Value t23411[] = {({ const Value t23412[] = {S44_17957}; call(G.breed_2178, undefined, t23412, uint32_t(1)); }), o_17958, made(SHAPE(274), {Value(false)})}; invoke(t23410, NM(1139), SITE(14866), t23411, uint32_t(3)); }); });
(void)({ const bool t23413 = true; set(d_17959, NM(710), Value(t23413), SITE(14867)); t23413; });
(void)({ const bool t23414 = true; set(d_17959, NM(1141), Value(t23414), SITE(14868)); t23414; });
(void)({ const Value t23415 = add(get(o_17958, NM(7), SITE(14869)), Value(5.0)); set(d_17959, NM(7), t23415, SITE(14870)); t23415; });
(void)({ const double t23416 = 1.0; set(d_17959, NM(370), Value(t23416), SITE(14871)); t23416; });
(void)({ const Value t23417 = TX(929); set(o_17958, NM(698), t23417, SITE(14872)); t23417; });
(void)({ const Value t23418 = S44_17957; ({ const Value t23419[] = {TX(1510), Value((-12.0)), o_17958}; invoke(t23418, NM(1122), SITE(14873), t23419, uint32_t(3)); }); });
{ Box* i_17960 = box(Value(0.0));
for (bool t23420 = false;; t23420 = true) { if (t23420) { i_17960 = box(i_17960->v); (i_17960->v = Value((num(i_17960->v) + 1.0)));
 } if (!less(i_17960->v, Value(4.0), 0)) break;
{
Value x_17961 = ({ Value t23424 = ({ Value t23421 = get(S44_17957, NM(7), SITE(14874)); add(t23421, Value((truthy(double(i32(num(i_17960->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23424, ({ const Value t23422 = S44_17957; ({ const Value t23423[] = {Value((-1.0)), Value(1.0)}; invoke(t23422, NM(126), SITE(14875), t23423, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23425 = S44_17957; ({ const Value t23426[] = {({ const Value t23427 = d_17959; ({ const Value t23428[] = {x_17961, Value((num(get(S44_17957, NM(522), SITE(14876))) - 0.1)), made(SHAPE(271), {Value(4.6)})}; invoke(t23427, NM(1136), SITE(14877), t23428, uint32_t(3)); }); }), ({ const Value t23429 = Value(function(w1568, "", 0, {S44_17957, o_17958, x_17961, Value(reinterpret_cast<uint64_t>(i_17960), 0)}, 0)); call(t23429, undefined, nullptr, uint32_t(0)); })}; invoke(t23425, NM(292), SITE(14878), t23426, uint32_t(2)); }); })});
(void)({ const Value t23430[] = {S44_17957, d_17959}; call(G.bark_2179, undefined, t23430, uint32_t(2)); });
(void)(co_await Each{({ const Value t23431 = o_17958; ({ const Value t23432[] = {TX(1498), Value(1.4)}; invoke(t23431, NM(1140), SITE(14879), t23432, uint32_t(2)); }); })});
}
} }
(void)({ const double t23433 = 0.0; set(o_17958, NM(698), Value(t23433), SITE(14880)); t23433; });
(void)(co_await Each{({ const Value t23434 = o_17958; ({ const Value t23435[] = {TX(1213), Value(2.0)}; invoke(t23434, NM(1140), SITE(14881), t23435, uint32_t(2)); }); })});
(void)({ const double t23437 = (({ Value t23436 = get(d_17959, NM(7), SITE(14882)); less(t23436, get(o_17958, NM(7), SITE(14883)), 1); }) ? 1.0 : (-1.0)); set(o_17958, NM(370), Value(t23437), SITE(14884)); t23437; });
(void)(co_await Each{({ const Value t23438 = o_17958; ({ const Value t23439[] = {TX(1239), Value(2.0), made(SHAPE(182), {TX(1127)})}; invoke(t23438, NM(1140), SITE(14885), t23439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23440 = d_17959; ({ const Value t23441[] = {({ Value t23442 = get(o_17958, NM(7), SITE(14886)); add(t23442, Value((num(get(o_17958, NM(370), SITE(14887))) * 0.6))); }), Value((num(get(S44_17957, NM(522), SITE(14888))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t23440, NM(1136), SITE(14889), t23441, uint32_t(3)); }); })});
(void)({ const double t23443 = 0.3; set(d_17959, NM(1006), Value(t23443), SITE(14890)); t23443; });
(void)(co_await Each{({ const Value t23444 = o_17958; ({ const Value t23445[] = {TX(1239), Value(3.0)}; invoke(t23444, NM(1140), SITE(14891), t23445, uint32_t(2)); }); })});
(void)({ const double t23446 = 0.0; set(d_17959, NM(1006), Value(t23446), SITE(14892)); t23446; });
(void)({ const bool t23448 = ({ const bool t23447 = false; set(d_17959, NM(1141), Value(t23447), SITE(14893)); t23447; }); set(d_17959, NM(710), Value(t23448), SITE(14894)); t23448; });
(void)({ const bool t23449 = true; set(d_17959, NM(1143), Value(t23449), SITE(14895)); t23449; });
(void)(co_await Each{({ const Value t23450 = o_17958; invoke(t23450, NM(143), SITE(14896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65588
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17987 = c[0]; 
Value r4_17988 = ({ const Value t23636 = S44_17987; ({ const Value t23637[] = {TX(1372), TX(13)}; invoke(t23636, NM(1138), SITE(15023), t23637, uint32_t(2)); }); }); Value c2_17989 = ({ const Value t23638 = S44_17987; ({ const Value t23639[] = {TX(1169), TX(13)}; invoke(t23638, NM(1138), SITE(15024), t23639, uint32_t(2)); }); }); Value s2_17990 = ({ const Value t23640 = S44_17987; ({ const Value t23641[] = {TX(1346), TX(13)}; invoke(t23640, NM(1138), SITE(15025), t23641, uint32_t(2)); }); });
(void)({ const Value t23642 = TX(1079); set(c2_17989, NM(84), t23642, SITE(15026)); t23642; });
(void)({ const Value t23643 = c2_17989; const Value t23645 = get(t23643, NM(7), SITE(15027)); const Value t23646 = add(t23645, Value(1.0)); set(t23643, NM(7), t23646, SITE(15028)); t23646; });
(void)(co_await Each{({ const Value t23647 = S44_17987; ({ const Value t23648[] = {({ const Value t23649 = r4_17988; ({ const Value t23650[] = {Value((num(get(S44_17987, NM(7), SITE(15029))) - 1.2)), get(S44_17987, NM(522), SITE(15030))}; invoke(t23649, NM(1136), SITE(15031), t23650, uint32_t(2)); }); }), ({ const Value t23651 = c2_17989; ({ const Value t23652[] = {add(get(S44_17987, NM(7), SITE(15032)), Value(1.2)), get(S44_17987, NM(522), SITE(15033))}; invoke(t23651, NM(1136), SITE(15034), t23652, uint32_t(2)); }); }), ({ const Value t23653 = s2_17990; ({ const Value t23654[] = {add(get(S44_17987, NM(7), SITE(15035)), Value(2.1)), get(S44_17987, NM(522), SITE(15036))}; invoke(t23653, NM(1136), SITE(15037), t23654, uint32_t(2)); }); })}; invoke(t23647, NM(292), SITE(15038), t23648, uint32_t(3)); }); })});
(void)({ const double t23655 = 1.0; set(r4_17988, NM(370), Value(t23655), SITE(15039)); t23655; });
(void)({ const double t23657 = ({ const double t23656 = (-1.0); set(s2_17990, NM(370), Value(t23656), SITE(15040)); t23656; }); set(c2_17989, NM(370), Value(t23657), SITE(15041)); t23657; });
{ double i_17991 = 0.0;
for (; (i_17991 < 3.0); (i_17991 = (i_17991 + 1.0))) {
{
(void)({ const Value t23659 = S44_17987; ({ const Value t23660[] = {({ const Value t23661 = c2_17989; ({ const Value t23662[] = {TX(1075), Value(9.0), made(SHAPE(182), {TX(1079)})}; invoke(t23661, NM(1140), SITE(15042), t23662, uint32_t(3)); }); })}; invoke(t23659, NM(453), SITE(15043), t23660, uint32_t(1)); }); });
(void)({ const Value t23663 = S44_17987; ({ const Value t23664[] = {({ const Value t23665 = s2_17990; ({ const Value t23666[] = {TX(1379), Value(9.0)}; invoke(t23665, NM(1140), SITE(15044), t23666, uint32_t(2)); }); })}; invoke(t23663, NM(453), SITE(15045), t23664, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23667 = r4_17988; ({ const Value t23668[] = {TX(1188), Value(6.0), made(SHAPE(182), {TX(1452)})}; invoke(t23667, NM(1140), SITE(15046), t23668, uint32_t(3)); }); })});
if ((i_17991 < 2.0)) {
{
Value p_17992 = ({ const Value t23669 = S44_17987; ({ const Value t23670[] = {TX(1135), ({ const Value t23671 = S44_17987; ({ const Value t23672[] = {TX(13), TX(9)}; invoke(t23671, NM(1137), SITE(15047), t23672, uint32_t(2)); }); })}; invoke(t23669, NM(1138), SITE(15048), t23670, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23673 = p_17992; ({ const Value t23674[] = {add(get(S44_17987, NM(7), SITE(15049)), Value(0.1)), get(S44_17987, NM(522), SITE(15050)), made(SHAPE(271), {Value(1.8)})}; invoke(t23673, NM(1136), SITE(15051), t23674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23675 = p_17992; ({ const Value t23676[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23675, NM(1140), SITE(15052), t23676, uint32_t(3)); }); })});
(void)({ const Value t23677 = S44_17987; ({ const Value t23678[] = {TX(1510), Value((-16.0)), r4_17988}; invoke(t23677, NM(1122), SITE(15053), t23678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23679 = S44_17987; ({ const Value t23680[] = {({ const Value t23681 = r4_17988; ({ const Value t23682[] = {TX(1383), Value(2.4)}; invoke(t23681, NM(1140), SITE(15054), t23682, uint32_t(2)); }); }), ({ const Value t23683 = c2_17989; ({ const Value t23684[] = {TX(1386), Value(2.0)}; invoke(t23683, NM(1140), SITE(15055), t23684, uint32_t(2)); }); })}; invoke(t23679, NM(292), SITE(15056), t23680, uint32_t(2)); }); })});
(void)({ const Value t23685 = S44_17987; ({ const Value t23686[] = {({ const Value t23687 = p_17992; invoke(t23687, NM(143), SITE(15057), nullptr, uint32_t(0)); })}; invoke(t23685, NM(453), SITE(15058), t23686, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23688 = S44_17987; ({ const Value t23689[] = {({ const Value t23690 = r4_17988; ({ const Value t23691[] = {TX(1265), Value(2.0)}; invoke(t23690, NM(1140), SITE(15059), t23691, uint32_t(2)); }); }), ({ const Value t23692 = c2_17989; ({ const Value t23693[] = {TX(1265), Value(2.0)}; invoke(t23692, NM(1140), SITE(15060), t23693, uint32_t(2)); }); }), ({ const Value t23694 = s2_17990; ({ const Value t23695[] = {TX(1432), Value(2.0)}; invoke(t23694, NM(1140), SITE(15061), t23695, uint32_t(2)); }); })}; invoke(t23688, NM(292), SITE(15062), t23689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23696 = S44_17987; ({ const Value t23697[] = {({ const Value t23698 = r4_17988; ({ const Value t23699[] = {Value((-1.0))}; invoke(t23698, NM(143), SITE(15063), t23699, uint32_t(1)); }); }), ({ const Value t23700 = c2_17989; ({ const Value t23701[] = {Value(1.0)}; invoke(t23700, NM(143), SITE(15064), t23701, uint32_t(1)); }); }), ({ const Value t23702 = s2_17990; ({ const Value t23703[] = {Value(1.0)}; invoke(t23702, NM(143), SITE(15065), t23703, uint32_t(1)); }); })}; invoke(t23696, NM(292), SITE(15066), t23697, uint32_t(3)); }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65723
static Sleeper g1588(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_18023 = c.fn->held_()[0]; const Value S44_18018 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23948 = o_18023; ({ const Value t23949[] = {add(get(S44_18018, NM(7), SITE(15247)), Value(2.0)), get(S44_18018, NM(522), SITE(15248))}; invoke(t23948, NM(1136), SITE(15249), t23949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23950 = o_18023; ({ const Value t23951[] = {TX(1213), Value(2.0)}; invoke(t23950, NM(1140), SITE(15250), t23951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23952 = o_18023; invoke(t23952, NM(143), SITE(15251), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67326
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18496 = c[0]; 
Value from4_18497 = ({ const Value t27184 = S44_18496; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1137), SITE(17410), t27185, uint32_t(2)); }); }); Value o_18498 = ({ const Value t27186 = S44_18496; ({ const Value t27187[] = {({ const Value t27188 = S44_18496; ({ const Value t27189[] = {TX(1346), TX(1123), TX(1169), TX(1122), TX(53)}; invoke(t27188, NM(1137), SITE(17411), t27189, uint32_t(5)); }); }), from4_18497}; invoke(t27186, NM(1138), SITE(17412), t27187, uint32_t(2)); }); }); Value d_18499 = ({ const Value t27190 = S44_18496; ({ const Value t27191[] = {({ const Value t27192 = S44_18496; ({ const Value t27193[] = {G.DOGS_2170}; invoke(t27192, NM(1137), SITE(17413), t27193, uint32_t(1)); }); }), o_18498}; invoke(t27190, NM(1139), SITE(17414), t27191, uint32_t(2)); }); });
(void)({ const Value t27194 = ({ 0.0; undefined; }); set(o_18498, NM(84), t27194, SITE(17415)); t27194; });
(void)(co_await Each{({ const Value t27195 = o_18498; ({ const Value t27196[] = {get(S44_18496, NM(7), SITE(17416)), get(S44_18496, NM(522), SITE(17417)), G.slow2_2169}; invoke(t27195, NM(1136), SITE(17418), t27196, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27197 = S44_18496; ({ const Value t27198[] = {({ const Value t27199[] = {S44_18496, d_18499, ({ const Value t27200 = S44_18496; ({ const Value t27201[] = {Value(2.0), Value(3.0)}; invoke(t27200, NM(1137), SITE(17419), t27201, uint32_t(2)); }); })}; call(G.sniff_7556, undefined, t27199, uint32_t(3)); }), ({ const Value t27202 = o_18498; ({ const Value t27203[] = {({ const Value t27204 = S44_18496; ({ const Value t27205[] = {TX(636), TX(1213), TX(637)}; invoke(t27204, NM(1137), SITE(17420), t27205, uint32_t(3)); }); }), Value(6.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t27202, NM(1140), SITE(17421), t27203, uint32_t(3)); }); })}; invoke(t27197, NM(292), SITE(17422), t27198, uint32_t(2)); }); })});
if (truthy(({ const Value t27206 = S44_18496; ({ const Value t27207[] = {Value(0.5)}; invoke(t27206, NM(124), SITE(17423), t27207, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27208 = o_18498; ({ const Value t27209[] = {({ Value t27210 = get(S44_18496, NM(7), SITE(17424)); add(t27210, Value((num(get(o_18498, NM(370), SITE(17425))) * 1.6))); }), get(S44_18496, NM(522), SITE(17426)), G.slow2_2169}; invoke(t27208, NM(1136), SITE(17427), t27209, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27211 = S44_18496; ({ const Value t27212[] = {({ const Value t27213[] = {S44_18496, d_18499, Value(2.0)}; call(G.sniff_7556, undefined, t27213, uint32_t(3)); }), ({ const Value t27214 = o_18498; ({ const Value t27215[] = {TX(1133), Value(5.0)}; invoke(t27214, NM(1140), SITE(17428), t27215, uint32_t(2)); }); })}; invoke(t27211, NM(292), SITE(17429), t27212, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27216 = S44_18496; ({ const Value t27217[] = {Value(0.4)}; invoke(t27216, NM(124), SITE(17430), t27217, uint32_t(1)); }); }))) {
{
(void)({ const bool t27218 = true; set(d_18499, NM(1141), Value(t27218), SITE(17431)); t27218; });
(void)(co_await Each{({ const Value t27219 = o_18498; ({ const Value t27220[] = {TX(1239), Value(3.0)}; invoke(t27219, NM(1140), SITE(17432), t27220, uint32_t(2)); }); })});
(void)({ const bool t27221 = false; set(d_18499, NM(1141), Value(t27221), SITE(17433)); t27221; });
}
}
(void)(co_await Each{({ const Value t27222 = o_18498; ({ const Value t27223[] = {Value((equal(from4_18497, TX(13)) ? 1.0 : (-1.0))), G.slow2_2169}; invoke(t27222, NM(143), SITE(17434), t27223, uint32_t(2)); }); })});
co_return undefined;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67630
Value w1810(const Call& c) { (void)c;   const Value p_18598 = c.fn->held_()[0];  Value a2_18599 = c[0]; Value i_18600 = c[1]; 
return ({ const Value t27959 = a2_18599; ({ const Value t27960[] = {p_18598, Value((3.6 + (num(i_18600) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t27959, NM(1140), SITE(17894), t27960, uint32_t(3)); }); });
}
// clear2 69712
bool f1926(Value px3_19036, Value pz_19037, double t_19038, Value near14_19013, Value a2_18999) { Globals& G = *now_; 
for (Walk t29974(near14_19013); t29974.next();) { Value n3_19039 = t29974.now();
{
if (truthy(element(n3_19039, 6.0))) {
{
double ex_19043 = ({ Value t29976 = ({ const Value t29975[] = {Value((num(px3_19036) - num(element(n3_19039, 0.0))))}; call(G.abs7_2194, undefined, t29975, uint32_t(1)); }); (num(t29976) - num(element(n3_19039, 2.0))); }); double ez_19044 = ({ Value t29978 = ({ const Value t29977[] = {Value((num(pz_19037) - num(element(n3_19039, 1.0))))}; call(G.abs7_2194, undefined, t29977, uint32_t(1)); }); (num(t29978) - num(element(n3_19039, 3.0))); });
if (((ex_19043 < 0.0) && (ez_19044 < 0.0))) {
{
if ((equal(element(n3_19039, 6.0), Value(2.0)) && ({ Value t29987 = ({ const Value t29979[] = {Value(ex_19043), Value(ez_19044)}; call(G.max8_2196, undefined, t29979, uint32_t(2)); }); less(t29987, Value((num(({ const Value t29980[] = {Value(({ Value t29983 = ({ const Value t29981[] = {Value(({ Value t29982 = get(a2_18999, NM(7), SITE(19267)); (num(t29982) - num(element(n3_19039, 0.0))); }))}; call(G.abs7_2194, undefined, t29981, uint32_t(1)); }); (num(t29983) - num(element(n3_19039, 2.0))); })), Value(({ Value t29986 = ({ const Value t29984[] = {Value(({ Value t29985 = get(a2_18999, NM(522), SITE(19268)); (num(t29985) - num(element(n3_19039, 1.0))); }))}; call(G.abs7_2194, undefined, t29984, uint32_t(1)); }); (num(t29986) - num(element(n3_19039, 3.0))); }))}; call(G.max8_2196, undefined, t29980, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_19040 = ({ Value t29990 = element(n3_19039, 0.0); add(t29990, Value((truthy(element(n3_19039, 5.0)) ? ({ Value t29989 = element(element(n3_19039, 5.0), 0.0); (num(t29989) * num(({ const Value t29988[] = {Value(t_19038), Value(0.8)}; call(G.min8_2195, undefined, t29988, uint32_t(2)); }))); }) : 0.0))); }); Value oz_19041 = ({ Value t29993 = element(n3_19039, 1.0); add(t29993, Value((truthy(element(n3_19039, 5.0)) ? ({ Value t29992 = element(element(n3_19039, 5.0), 1.0); (num(t29992) * num(({ const Value t29991[] = {Value(t_19038), Value(0.8)}; call(G.min8_2195, undefined, t29991, uint32_t(2)); }))); }) : 0.0))); }); Value q2_19042 = ({ const Value t29994[] = {px3_19036, pz_19037, null, ox_19040, oz_19041, element(n3_19039, 2.0), element(n3_19039, 3.0)}; call(G.deep_2207, undefined, t29994, uint32_t(7)); });
if ((less(q2_19042, Value(1.0), 0) && !(less(element(n3_19039, 4.0), Value(1.0), 0) && less(q2_19042, Value((num(element(n3_19039, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 72231
Value w1953(const Call& c) { (void)c;   const double W9_19225 = num(c.fn->held_()[0]); const Value c2_19139 = c.fn->held_()[1]; const Value q2_19145 = c.fn->held_()[2];   
(void)({ const double t30470 = W9_19225; set(c2_19139, NM(290), Value(t30470), SITE(19725)); t30470; });
(void)({ const Value t30471 = c2_19139; ({ const Value t30472[] = {get(q2_19145, NM(129), SITE(19726))}; invoke(t30471, NM(291), SITE(19727), t30472, uint32_t(1)); }); });
return undefined;
}
// deep4 75039
Value f2024(double i_20373, Value z_20342, Value H7_20339, Value land3_20355, double G23_20360, double zz_20358) { 
Value id_20374 = glue({TX(1814), z_20342, TX(115), Value(i_20373)});
Value q2_20375 = ({ const Value t32642 = get(H7_20339, NM(1327), SITE(21123)); ({ const Value t32643[] = {id_20374}; invoke(t32642, NM(75), SITE(21124), t32643, uint32_t(1)); }); });
if (({ Value t32644 = q2_20375; equal(t32644, ({ 0.0; undefined; })); })) {
{
(void)(q2_20375 = Value(1000000000.0));
{ double e_20376 = (-2.0);
for (; (e_20376 <= 2.0); (e_20376 = (e_20376 + 1.0))) {
(void)(q2_20375 = Value(({ Value t32648 = q2_20375; Jmin(num(t32648), num(({ const Value t32646 = land3_20355; ({ const Value t32647[] = {Value(((i_20373 + (e_20376 * 0.22)) * G23_20360)), Value(zz_20358)}; invoke(t32646, NM(81), SITE(21125), t32647, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32649 = get(H7_20339, NM(1327), SITE(21126)); ({ const Value t32650[] = {id_20374, q2_20375}; invoke(t32649, NM(76), SITE(21127), t32650, uint32_t(2)); }); });
}
}
return q2_20375;
}
// list5 79405
Value f2102(double gap3_20831, double k_20832, double share9_20833, Value fn_20834, Value a2_20712, Value b_20713, Value sd_20721, Value top3_20714, Value q2_20698) { Globals& G = *now_; 
{ double i_20835 = std::floor((num(a2_20712) / gap3_20831));
for (; ({ double t33729 = i_20835; (t33729 < (num(b_20713) / gap3_20831)); }); (i_20835 = (i_20835 + 1.0))) {
if (less(({ const Value t33730[] = {sd_20721, Value(k_20832), Value(i_20835)}; call(G.hash_268, undefined, t33730, uint32_t(3)); }), Value(share9_20833), 0)) {
{
double X_20836 = (num(({ double t33732 = i_20835; add(Value(t33732), ({ const Value t33731[] = {sd_20721, Value((k_20832 + 1.0)), Value(i_20835)}; call(G.hash_268, undefined, t33731, uint32_t(3)); })); })) * gap3_20831); Value t_20837 = ({ const Value t33733[] = {Value(X_20836)}; call(top3_20714, undefined, t33733, uint32_t(1)); });
if (((less(Value(X_20836), add(get(q2_20698, NM(60), SITE(21665)), Value(1.0)), 1) && (X_20836 < (num(get(q2_20698, NM(129), SITE(21666))) - 1.0))) && less(t_20837, Value(1.0), 1))) {
(void)({ const Value t33734[] = {Value(X_20836), t_20837, Value(i_20835)}; call(fn_20834, undefined, t33734, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 79501
Value w2111(const Call& c) { (void)c;   const Value c2_20700 = c.fn->held_()[0];  const Value t33806 = listOf(c[0]); Value x_20913 = element(t33806, 0.0); Value y_20914 = element(t33806, 1.0); Value t_20915 = element(t33806, 2.0); Value i_20916 = c[1]; 
return ({ const Value t33807 = c2_20700; const Value t33808 = element(t33807, (truthy(i_20916) ? TX(257) : TX(258))); ({ const Value t33809[] = {x_20913, Value((num(y_20914) - num(t_20915)))}; call(t33808, t33807, t33809, uint32_t(2)); }); });
}
// rim0 80351
double f2181(Value q2_21422) { Globals& G = *now_; 
return ({ double t34635 = (({ Value t34634 = ({ const Value t34633[] = {q2_21422}; call(G.farOf_299, undefined, t34633, uint32_t(1)); }); (num(t34634) - num(get(q2_21422, NM(57), SITE(22307)))); }) - 0.35); (t34635 + (Jmin(0.0, num(get(q2_21422, NM(57), SITE(22308)))) * 0.9)); });
}
Value w2181(const Call& c) { (void)c;  return Value(f2181(c[0])); }
// clouds2 82553
Value f2282(Value world_22189, Box* view10_22225, Box* c2_22187, Box* L5_22245, Value box11_22188, Box* right3_22222, Box* w_22192, Box* yh_22220, Box* f3_22208, Box* dz_22200, Box* s2_22210, Value st6_22190, Box* time_22202, Box* here__22243, Box* sky3_22226, Box* sunX_22229, Box* sunEl_22227, Box* carX_22218, Box* here3_22215, Box* k_22207, Box* PX_22223, Box* PY_22224, Box* H0_22217) { Globals& G = *now_; 
if (!truthy(get(get(world_22189, NM(104), SITE(23990)), NM(1079), SITE(23991)))) {
{
(void)f2001(made(SHAPE(456), {view10_22225->v, c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, box11_22188, right3_22222->v, w_22192->v, yh_22220->v, f3_22208->v, dz_22200->v, s2_22210->v, st6_22190, time_22202->v, here__22243->v, world_22189, sky3_22226->v, sunX_22229->v, sunEl_22227->v, carX_22218->v}));
return undefined;
}
}
Value deg_22478 = Value(function(w2283, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0)}, 2)); Value tan_22479 = Value(function(w2284, "tan", 1, {box11_22188, Value(reinterpret_cast<uint64_t>(w_22192), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0)}, 2));
if (less(get(L5_22245->v, NM(227), SITE(23992)), Value(0.02), 1)) {
(void)f2288(deg_22478, tan_22479, time_22202, st6_22190, k_22207, dz_22200, f3_22208, s2_22210, carX_22218, box11_22188, right3_22222, world_22189, L5_22245, PX_22223, yh_22220, c2_22187, here3_22215);
}
if (less(get(here3_22215->v, NM(551), SITE(23993)), Value(0.004), 0)) {
return undefined;
}
double below5_22480 = (1.0 - num(({ const Value t37374[] = {sunEl_22227->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37374, uint32_t(3)); })));
for (Walk t37375(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37375.next();) { const Value t37376 = listOf(t37375.now()); Value z_22483 = element(t37376, 0.0); Value alt_22484 = element(t37376, 1.0); Value lay6_22485 = element(t37376, 2.0);
{
double gap3_22486 = (truthy(lay6_22485) ? 5200.0 : 3100.0); double drift2_22487 = ({ double t37377 = (num(time_22202->v) * 6.0); (t37377 + (num(get(st6_22190, NM(174), SITE(23994))) * 9000.0)); }); double more8_22488 = (2.0 + std::ceil(((({ double t37378 = (((truthy(lay6_22485) ? 105.0 : 180.0) * num(k_22207->v)) / 6.0); (t37378 * num(add(z_22483, dz_22200->v))); }) / num(f3_22208->v)) / gap3_22486))); double a2_22489 = (std::floor((({ Value t37380 = add(s2_22210->v, Value(drift2_22487)); (num(t37380) - (({ double t37379 = (num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(23995)))); (t37379 * num(add(z_22483, dz_22200->v))); }) / num(f3_22208->v))); }) / gap3_22486)) - more8_22488); double b_22490 = (std::ceil((num(({ Value t37382 = add(s2_22210->v, Value(drift2_22487)); add(t37382, Value((({ double t37381 = (num(right3_22222->v) - num(carX_22218->v)); (t37381 * num(add(z_22483, dz_22200->v))); }) / num(f3_22208->v)))); })) / gap3_22486)) + more8_22488);
{ Box* i_22491 = box(Value(a2_22489));
for (bool t37383 = false;; t37383 = true) { if (t37383) { i_22491 = box(i_22491->v); (i_22491->v = Value((num(i_22491->v) + 1.0)));
 } if (!less(i_22491->v, Value(b_22490), 2)) break;
{
Value r4_22492 = ({ const Value t37384[] = {get(world_22189, NM(516), SITE(23996)), add(Value(900.0), lay6_22485), i_22491->v}; call(G.hash_268, undefined, t37384, uint32_t(3)); }); Value come_22493 = ({ const Value t37385[] = {Value(((((num(get(here3_22215->v, NM(551), SITE(23997))) * 1.05) + 0.045) - num(r4_22492)) / 0.09))}; call(G.clamp4_264, undefined, t37385, uint32_t(1)); });
if (less(come_22493, Value(0.0), 2)) {
continue;
}
Value X_22494 = f2592(Value((({ double t37387 = (num(i_22491->v) * gap3_22486); (t37387 + ((num(({ const Value t37386[] = {get(world_22189, NM(516), SITE(23998)), add(Value(902.0), lay6_22485), i_22491->v}; call(G.hash_268, undefined, t37386, uint32_t(3)); })) * gap3_22486) * 0.8)); }) - drift2_22487)), z_22483, carX_22218, s2_22210, f3_22208, dz_22200); double Y2_22495 = f2593(add(H0_22217->v, Value((num(alt_22484) * (0.75 + (0.8 * num(({ const Value t37388[] = {get(world_22189, NM(516), SITE(23999)), add(Value(904.0), lay6_22485), i_22491->v}; call(G.hash_268, undefined, t37388, uint32_t(3)); }))))))), z_22483, yh_22220, H0_22217, f3_22208, dz_22200); double W9_22496 = ((({ double t37390 = (truthy(lay6_22485) ? 70.0 : 120.0); (t37390 * num(add(Value(0.5), ({ const Value t37389[] = {get(world_22189, NM(516), SITE(24000)), Value(906.0), i_22491->v}; call(G.hash_268, undefined, t37389, uint32_t(3)); })))); }) * num(k_22207->v)) / 6.0); double q2_22497 = ({ double t37393 = ((({ double t37392 = (truthy(lay6_22485) ? 2.2 : 6.0); (t37392 * num(add(Value(0.5), ({ const Value t37391[] = {get(world_22189, NM(516), SITE(24001)), Value(908.0), i_22491->v}; call(G.hash_268, undefined, t37391, uint32_t(3)); })))); }) * num(k_22207->v)) / 6.0); Jmax(t37393, (truthy(lay6_22485) ? (0.036 * W9_22496) : 0.0)); });
if ((({ Value t37394 = add(X_22494, Value(W9_22496)); less(t37394, Value((num(get(box11_22188, NM(7), SITE(24002))) - 5.0)), 0); }) || ({ double t37395 = (num(X_22494) - W9_22496); less(Value(t37395), add(right3_22222->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22499 = ({ double t37398 = (truthy(lay6_22485) ? 4.0 : (6.0 + double(i32((num(f2285(1.0, world_22189, i_22491)) * 4.0)) | i32(0.0)))); (t37398 + Jround(({ double t37397 = (truthy(lay6_22485) ? 6.0 : 4.0); (t37397 * num(({ const Value t37396[] = {Value(((2.0 * W9_22496) / num(w_22192->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37396, uint32_t(3)); }))); }))); }); Value P16_22500 = Value(array()); Value edge__22501 = listed({Value(0.0)});
Value sum5_22502 = Value(0.0);
{ double j_22514 = 0.0;
for (; (j_22514 < nn_22499); (j_22514 = (j_22514 + 1.0))) {
{
(void)(sum5_22502 = ({ Value t37400 = sum5_22502; add(t37400, add(Value(0.35), f2285((10.0 + j_22514), world_22189, i_22491))); }));
(void)({ const Value t37401 = edge__22501; ({ const Value t37402[] = {sum5_22502}; invoke(t37401, NM(2), SITE(24003), t37402, uint32_t(1)); }); });
}
} }
{ double j_22515 = 0.0;
for (; (j_22515 <= nn_22499); (j_22515 = (j_22515 + 1.0))) {
(void)({ const Value t37404 = P16_22500; ({ const Value t37405[] = {Value(({ double t37407 = (num(X_22494) - W9_22496); (t37407 + ({ double t37406 = ((2.0 * W9_22496) * num(element(edge__22501, j_22515))); (t37406 / num(sum5_22502)); })); }))}; invoke(t37404, NM(2), SITE(24004), t37405, uint32_t(1)); }); });
} }

const Value t37411 = listOf(({ const Value t37408 = L5_22245->v; ({ const Value t37409[] = {Value(f2284(({ const Value t37410[] = {X_22494, get(box11_22188, NM(7), SITE(24005)), right3_22222->v}; call(G.clamp4_264, undefined, t37410, uint32_t(3)); }), box11_22188, w_22192, f3_22208)), Value(f2283(Value(Y2_22495), yh_22220, f3_22208)), lay6_22485}; invoke(t37408, NM(551), SITE(24006), t37409, uint32_t(3)); }); })); Value body3_22504 = element(t37411, 0.0); Value rim4_22505 = element(t37411, 1.0); Value sky4_22506 = ({ const Value t37412 = L5_22245->v; ({ const Value t37413[] = {Value(f2284(({ const Value t37414[] = {X_22494, get(box11_22188, NM(7), SITE(24007)), right3_22222->v}; call(G.clamp4_264, undefined, t37414, uint32_t(3)); }), box11_22188, w_22192, f3_22208)), Value(f2283(Value(Y2_22495), yh_22220, f3_22208))}; invoke(t37412, NM(544), SITE(24008), t37413, uint32_t(2)); }); }); double full_22507 = ({ double t37421 = ({ double t37419 = ({ double t37416 = (({ double t37415 = (truthy(lay6_22485) ? 0.34 : 0.62); (t37415 * (0.5 + (0.5 * num(get(here3_22215->v, NM(551), SITE(24009)))))); }) * num(come_22493)); (t37416 * (1.0 - num(get(L5_22245->v, NM(1255), SITE(24010))))); }); (t37419 * (1.0 - num(({ const Value t37417[] = {({ const Value t37418 = get(here3_22215->v, NM(564), SITE(24011)); truthy(t37418) ? t37418 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37417, uint32_t(3)); })))); }); (t37421 * num(({ const Value t37420[] = {get(here3_22215->v, NM(551), SITE(24012)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37420, uint32_t(3)); }))); });
(void)({ const Value t37422 = c2_22187->v; invoke(t37422, NM(119), SITE(24013), nullptr, uint32_t(0)); });
(void)f2286(1.0, 0.0, c2_22187, P16_22500, Y2_22495, nn_22499, q2_22497, world_22189, i_22491);
(void)({ const Value t37423 = c2_22187->v; ({ const Value t37424[] = {add(X_22494, Value((W9_22496 * 0.72))), Value((Y2_22495 + ((q2_22497 * 0.42) * num(f2285(5.0, world_22189, i_22491))))), add(X_22494, Value((W9_22496 * 0.3))), Value((Y2_22495 + (q2_22497 * ((0.62 * num(f2285(6.0, world_22189, i_22491))) - 0.12)))), add(X_22494, Value((W9_22496 * ((0.2 * num(f2285(7.0, world_22189, i_22491))) - 0.1)))), Value((Y2_22495 + ({ double t37425 = (q2_22497 * (truthy(lay6_22485) ? 0.9 : 0.34)); (t37425 * num(f2285(8.0, world_22189, i_22491))); })))}; invoke(t37423, NM(338), SITE(24014), t37424, uint32_t(6)); }); });
(void)({ const Value t37426 = c2_22187->v; ({ const Value t37427[] = {Value((num(X_22494) - (W9_22496 * 0.3))), Value((Y2_22495 + (q2_22497 * ((0.5 * num(f2285(9.0, world_22189, i_22491))) - 0.14)))), Value((num(X_22494) - (W9_22496 * 0.68))), Value((Y2_22495 + ((q2_22497 * 0.44) * num(f2285(70.0, world_22189, i_22491))))), element(P16_22500, 0.0), Value(Y2_22495)}; invoke(t37426, NM(338), SITE(24015), t37427, uint32_t(6)); }); });
double melt_22508 = ({ Value t37430 = ({ const Value t37428[] = {get(here3_22215->v, NM(551), SITE(24016)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37428, uint32_t(3)); }); Jmax(num(t37430), num(({ const Value t37429[] = {Value(((2.0 * W9_22496) / num(w_22192->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37429, uint32_t(3)); }))); });
if (truthy(lay6_22485)) {
{
Value col_22527 = ({ const Value t37431[] = {body3_22504, rim4_22505, ({ const Value t37432[] = {Value(0.5), Value(0.85), Value(below5_22480)}; call(G.mix3_265, undefined, t37432, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t37431, uint32_t(3)); }); double A4_22528 = Jmin(0.9, (full_22507 * num(({ const Value t37433[] = {Value(1.0), Value(1.5), get(L5_22245->v, NM(879), SITE(24017))}; call(G.mix3_265, undefined, t37433, uint32_t(3)); }))));
if ((melt_22508 > 0.02)) {
{
Value g2_22529 = ({ const Value t37434 = c2_22187->v; ({ const Value t37435[] = {Value(0.0), Value((Y2_22495 - (q2_22497 * 1.1))), Value(0.0), Value((Y2_22495 + (q2_22497 * 0.1)))}; invoke(t37434, NM(301), SITE(24018), t37435, uint32_t(4)); }); });
(void)({ const Value t37436 = g2_22529; ({ const Value t37437[] = {Value(0.0), ({ const Value t37438[] = {col_22527, Value(A4_22528)}; call(G.css2_2578, undefined, t37438, uint32_t(2)); })}; invoke(t37436, NM(45), SITE(24019), t37437, uint32_t(2)); }); });
(void)({ const Value t37439 = g2_22529; ({ const Value t37440[] = {Value(0.35), ({ const Value t37441[] = {col_22527, Value(A4_22528)}; call(G.css2_2578, undefined, t37441, uint32_t(2)); })}; invoke(t37439, NM(45), SITE(24020), t37440, uint32_t(2)); }); });
(void)({ const Value t37442 = g2_22529; ({ const Value t37443[] = {Value(1.0), ({ const Value t37444[] = {col_22527, Value((A4_22528 * (1.0 - melt_22508)))}; call(G.css2_2578, undefined, t37444, uint32_t(2)); })}; invoke(t37442, NM(45), SITE(24021), t37443, uint32_t(2)); }); });
(void)({ const Value t37445 = g2_22529; set(c2_22187->v, NM(27), t37445, SITE(24022)); t37445; });
}
} else {
(void)({ Value t37448 = c2_22187->v; ({ const Value t37447 = ({ const Value t37446[] = {col_22527, Value(A4_22528)}; call(G.css2_2578, undefined, t37446, uint32_t(2)); }); set(t37448, NM(27), t37447, SITE(24023)); t37447; }); });
}
(void)({ const Value t37449 = c2_22187->v; invoke(t37449, NM(204), SITE(24024), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22509 = (num(come_22493) * num(({ const Value t37450[] = {get(here3_22215->v, NM(551), SITE(24025)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37450, uint32_t(3)); }))); Value g_22510 = ({ const Value t37451 = c2_22187->v; ({ const Value t37452[] = {Value(0.0), Value((Y2_22495 - (q2_22497 * 1.25))), Value(0.0), Value((Y2_22495 + (q2_22497 * 0.3)))}; invoke(t37451, NM(301), SITE(24026), t37452, uint32_t(4)); }); });
Value w1_22512 = ({ const Value t37453[] = {Value(1.0), Value(1.35), get(L5_22245->v, NM(879), SITE(24027))}; call(G.mix3_265, undefined, t37453, uint32_t(3)); });
(void)f2287(0.0, ({ const Value t37454[] = {Value(0.9), Value(0.22), Value(below5_22480)}; call(G.mix3_265, undefined, t37454, uint32_t(3)); }), w1_22512, 0.96, g_22510, sky4_22506, body3_22504, rim4_22505, full_22507, hide_22509);
(void)({ Value t37456 = ({ const Value t37455[] = {Value(0.5), Value(0.08), Value(below5_22480)}; call(G.mix3_265, undefined, t37455, uint32_t(3)); }); f2287(0.5, t37456, Value((0.9 * num(w1_22512))), 0.95, g_22510, sky4_22506, body3_22504, rim4_22505, full_22507, hide_22509); });
(void)({ Value t37461 = ({ const Value t37457[] = {Value(0.3), Value(0.8), Value(below5_22480)}; call(G.mix3_265, undefined, t37457, uint32_t(3)); }); double t37462 = (0.8 * num(w1_22512)); f2287(0.82, t37461, Value(t37462), ({ Value t37460 = ({ const Value t37458[] = {Value(0.8), Value(0.95), Value(below5_22480)}; call(G.mix3_265, undefined, t37458, uint32_t(3)); }); (num(t37460) * num(({ const Value t37459[] = {Value(1.0), Value(0.45), Value(melt_22508)}; call(G.mix3_265, undefined, t37459, uint32_t(3)); }))); }), g_22510, sky4_22506, body3_22504, rim4_22505, full_22507, hide_22509); });
(void)({ Value t37465 = ({ const Value t37463[] = {Value(0.05), Value(1.0), Value(below5_22480)}; call(G.mix3_265, undefined, t37463, uint32_t(3)); }); double t37466 = (0.62 * num(w1_22512)); f2287(1.0, t37465, Value(t37466), (num(({ const Value t37464[] = {Value(0.6), Value(0.12), Value(below5_22480)}; call(G.mix3_265, undefined, t37464, uint32_t(3)); })) * (1.0 - melt_22508)), g_22510, sky4_22506, body3_22504, rim4_22505, full_22507, hide_22509); });
(void)({ const Value t37467 = g_22510; set(c2_22187->v, NM(27), t37467, SITE(24028)); t37467; });
(void)({ const Value t37468 = c2_22187->v; invoke(t37468, NM(204), SITE(24029), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// bushes 83715
Value f2351(Value z_23069, Value zz_23070, double q0_23071, double w2_23072, double m3_23073, Value world_22189, Box* land3_22205) { Globals& G = *now_; 
double tall2_23074 = ({ double t38646 = (equal(get(get(world_22189, NM(104), SITE(24658)), NM(80), SITE(24659)), TX(527)) ? 1.9 : (equal(get(get(world_22189, NM(104), SITE(24656)), NM(80), SITE(24657)), TX(531)) ? 1.2 : 1.0)); (t38646 * (equal(zz_23070, z_23069) ? 1.0 : 0.8)); }); Value H7_23075 = ({ const Value t38647 = land3_22205->v; ({ const Value t38648[] = {Value((q0_23071 * w2_23072)), zz_23070}; invoke(t38647, NM(81), SITE(24660), t38648, uint32_t(2)); }); }); Value on14_23076 = Value(array()); Value y_23077 = Value(array()); Value out11_23078 = made(SHAPE(466), {H7_23075, listed({Value(array()), Value(array())})});
(void)(G.BEND_2694 = Value(0.0));
Value raw_23079 = Value(array());
{ double i_23080 = 0.0;
for (; (i_23080 < 40.0); (i_23080 = (i_23080 + 1.0))) {
{
double X_23081 = (((q0_23071 + i_23080) - 7.0) * w2_23072); Value k2_23082 = ({ const Value t38650[] = {Value(({ double t38651 = (num(zz_23070) - 36.0); (t38651 - num(f814(world_22189, Value(X_23081), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38650, uint32_t(3)); });
(void)({ double t38659 = i_23080; ({ const Value t38658 = (((((less(k2_23082, Value(0.0), 1) && !truthy(({ const Value t38652 = get(land3_22205->v, NM(561), SITE(24661)); ({ const Value t38653[] = {Value(X_23081), zz_23070}; invoke(t38652, NM(729), SITE(24662), t38653, uint32_t(2)); }); }))) && less(({ const Value t38654 = land3_22205->v; ({ const Value t38655[] = {Value(X_23081), zz_23070}; invoke(t38654, NM(531), SITE(24663), t38655, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38656 = land3_22205->v; ({ const Value t38657[] = {Value(X_23081), zz_23070}; invoke(t38656, NM(137), SITE(24664), t38657, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2393(X_23081, zz_23070, land3_22205))) ? k2_23082 : Value(0.0)); put(raw_23079, Value(t38659), t38658); t38658; }); });
}
} }
{ double i_23083 = 0.0;
for (; (i_23083 < 26.0); (i_23083 = (i_23083 + 1.0))) {
{
Value sum5_23084 = Value(0.0);
{ double e_23085 = 1.0;
for (; (e_23085 < 14.0); (e_23085 = (e_23085 + 1.0))) {
(void)(sum5_23084 = ({ Value t38663 = sum5_23084; add(t38663, element(raw_23079, ({ double t38662 = i_23083; (t38662 + e_23085); }))); }));
} }
(void)({ double t38666 = i_23083; ({ const double t38665 = (less(element(raw_23079, (i_23083 + 7.0)), Value(0.0), 1) ? ({ Value t38664 = element(raw_23079, (i_23083 + 7.0)); Jmin(num(t38664), Jmax(0.0, (((num(sum5_23084) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_23076, Value(t38666), Value(t38665)); t38665; }); });
(void)({ double t38670 = i_23083; ({ const double t38669 = (less(element(on14_23076, i_23083), Value(0.0), 1) ? (num(({ const Value t38667 = land3_22205->v; ({ const Value t38668[] = {Value(((q0_23071 + i_23083) * w2_23072)), zz_23070}; invoke(t38667, NM(81), SITE(24665), t38668, uint32_t(2)); }); })) - num(H7_23075)) : 0.0); put(y_23077, Value(t38670), Value(t38669)); t38669; }); });
}
} }
{ Box* e_23086 = box(Value(0.0));
for (bool t38671 = false;; t38671 = true) { if (t38671) { e_23086 = box(e_23086->v); (e_23086->v = Value((num(e_23086->v) + 1.0)));
 } if (!less(e_23086->v, Value(2.0), 0)) break;
{
Value h5_23087 = ({ const Value t38672 = on14_23076; ({ const Value t38673[] = {Value(function(w2352, "", 2, {Value(q0_23071), Value(w2_23072), Value(reinterpret_cast<uint64_t>(e_23086), 0), Value(tall2_23074), world_22189, zz_23070}, 2))}; invoke(t38672, NM(16), SITE(24666), t38673, uint32_t(1)); }); });
{ double i_23091 = 0.0; double from4_23092 = (-1.0);
for (; (i_23091 <= 26.0); (i_23091 = (i_23091 + 1.0))) {
{
if (((i_23091 < 26.0) && less(element(h5_23087, i_23091), Value(0.25), 3))) {
{
if ((from4_23092 < 0.0)) {
(void)(from4_23092 = i_23091);
}
continue;
}
}
if (((from4_23092 >= 0.0) && (({ double t38675 = i_23091; (t38675 - from4_23092); }) > 1.0))) {
{
Value l_23093 = listed({listed({Value((from4_23092 * w2_23072)), Value((num(element(y_23077, from4_23092)) - (2.0 / m3_23073)))})});
{ double q2_23094 = from4_23092;
for (; ({ double t38677 = q2_23094; (t38677 < i_23091); }); (q2_23094 = (q2_23094 + 1.0))) {
(void)({ const Value t38678 = l_23093; ({ const Value t38679[] = {listed({Value(((q2_23094 - 0.28) * w2_23072)), ({ Value t38682 = element(y_23077, q2_23094); add(t38682, Value(({ Value t38681 = element(h5_23087, q2_23094); (num(t38681) * (0.72 + (0.2 * num(({ const Value t38680[] = {get(world_22189, NM(516), SITE(24667)), Value(783.0), Value((q0_23071 + q2_23094)), e_23086->v}; call(G.hash_268, undefined, t38680, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_23094 + 0.2) * w2_23072)), ({ Value t38683 = element(y_23077, q2_23094); add(t38683, element(h5_23087, q2_23094)); })})}; invoke(t38678, NM(2), SITE(24668), t38679, uint32_t(2)); }); });
} }
{ double q2_23095 = (i_23091 - 1.0);
for (; ({ double t38685 = q2_23095; (t38685 > from4_23092); }); (q2_23095 = (q2_23095 - 1.0))) {
(void)({ const Value t38686 = l_23093; ({ const Value t38687[] = {listed({Value((q2_23095 * w2_23072)), Value((num(element(y_23077, q2_23095)) - (2.0 / m3_23073)))})}; invoke(t38686, NM(2), SITE(24669), t38687, uint32_t(1)); }); });
} }
(void)({ const Value t38689 = ({ Value t38688 = get(out11_23078, NM(117), SITE(24670)); element(t38688, e_23086->v); }); ({ const Value t38690[] = {l_23093}; invoke(t38689, NM(2), SITE(24671), t38690, uint32_t(1)); }); });
}
}
(void)(from4_23092 = (-1.0));
}
} }
}
} }
(void)({ const Value t38693 = ({ const Value t38691 = get(out11_23078, NM(117), SITE(24672)); ({ const Value t38692[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t38691, NM(16), SITE(24673), t38692, uint32_t(1)); }); }); set(out11_23078, NM(302), t38693, SITE(24674)); t38693; });
return out11_23078;
}
// trees4 84229
Value f2402(Value n3_23421, Value z_23422, Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* smear_22289, Box* WX_22246, Box* land3_22205, Value world_22189, Box* RG_22201, Box* blocked_22345, Value st6_22190, Box* PX_22223, Box* PY_22224, Box* bot_22221, Box* bare6_22236, Box* GOLDS_22274, Box* L5_22245, Box* SUN2_22247, Box* SOFT11_22248, Box* onGround_22251, Box* seaNow_22313, Box* CASTS_22249, Box* LEAFS2_22273, Box* doy_22234, Box* autumn2_22235, Box* c2_22187, Box* tone3_22288, Box* frost_22278, Box* ground9_22281, Box* mo_22194, Box* airy2_22286, Box* sunD_22228, Box* white2_22239, Box* line10_22284, Box* yh_22220, Box* H0_22217, Box* ROW8_22250, Box* tunnels_22341, Box* stations_22342, Box* here3_22215, Box* snowy7_22277, Box* behind6_22230, Box* sunX_22229, Box* w_22192) { Globals& G = *now_; 
Value slot_23423 = element(G.SLOT_2688, n3_23421); double m3_23424 = (num(f3_22208->v) / num(add(z_23422, dz_22200->v))); double a2_23425 = std::floor(({ double t39451 = ((num(s2_22210->v) - (((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(25085)))) + 40.0) / m3_23424)) / num(slot_23423)); (t39451 - (14.0 / num(slot_23423))); })); double b_23426 = std::ceil(({ double t39452 = (num(add(s2_22210->v, Value((((num(right3_22222->v) - num(carX_22218->v)) + 40.0) / m3_23424)))) / num(slot_23423)); (t39452 + (14.0 / num(slot_23423))); })); double blur3_23427 = (num(smear_22289->v) * m3_23424); bool close3_23428 = less(z_23422, Value(100.0), 0); Value sets2_23429 = ({ const Value t39454 = G.drawRoad_7659; Value t39453 = get(t39454, NM(1551), SITE(25086)); if (!truthy(t39453)) { t39453 = construct(global(NM(653), SITE(25088)), nullptr, uint32_t(0)); set(t39454, NM(1551), t39453, SITE(25087)); } t39453; }); Value strip6_23430 = (truthy(WX_22246->v) ? get(WX_22246->v, NM(1274), SITE(25089)) : Value(0.0)); Value bald_23431 = ({ const Value t39456 = G.drawRoad_7659; Value t39455 = get(t39456, NM(916), SITE(25090)); if (!truthy(t39455)) { t39455 = construct(global(NM(653), SITE(25092)), nullptr, uint32_t(0)); set(t39456, NM(916), t39455, SITE(25091)); } t39455; });
for (Walk t39457(({ const Value t39458 = sets2_23429; invoke(t39458, NM(1419), SITE(25093), nullptr, uint32_t(0)); })); t39457.next();) { Value q2_23437 = t39457.now();
(void)({ const double t39459 = 0.0; set(q2_23437, NM(82), Value(t39459), SITE(25094)); t39459; });
}
for (Walk t39460(({ const Value t39461 = bald_23431; invoke(t39461, NM(1419), SITE(25095), nullptr, uint32_t(0)); })); t39460.next();) { Value q2_23438 = t39460.now();
(void)({ const double t39462 = 0.0; set(q2_23438, NM(82), Value(t39462), SITE(25096)); t39462; });
}
bool any2_23432 = false;
Value wood5_23433 = element(({ const Value t39464 = land3_22205->v; Value t39463 = get(t39464, NM(1118), SITE(25097)); if (!truthy(t39463)) { t39463 = ({ const Value t39465 = G.Z3_2648; ({ const Value t39466[] = {Value(function(w2403, "", 0, {}, 2))}; invoke(t39465, NM(16), SITE(25099), t39466, uint32_t(1)); }); }); set(t39464, NM(1118), t39463, SITE(25098)); } t39463; }), n3_23421); Value grow3_23434 = Value(function(w2404, "grow3", 1, {world_22189, n3_23421, slot_23423, z_23422, Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(close3_23428), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(blocked_22345), 0), Value(reinterpret_cast<uint64_t>(tunnels_22341), 0), Value(reinterpret_cast<uint64_t>(stations_22342), 0)}, 2));
if (truthy(get(st6_22190, NM(1552), SITE(25100)))) {
return grow3_23434;
}
if (truthy(WX_22246->v)) {
{
(void)({ const double t39467 = m3_23424; set(WX_22246->v, NM(1502), Value(t39467), SITE(25101)); t39467; });
(void)({ const Value t39468 = f2592(s2_22210->v, z_23422, carX_22218, s2_22210, f3_22208, dz_22200); set(WX_22246->v, NM(58), t39468, SITE(25102)); t39468; });
}
}
{ double i_23458 = a2_23425;
for (; (i_23458 <= b_23426); (i_23458 = (i_23458 + 1.0))) {
{
double at19_23459 = double(i32(i_23458) & i32(511.0));
if (({ Value t39470 = element(get(wood5_23433, NM(532), SITE(25103)), at19_23459); !equal(t39470, Value(i_23458)); })) {
{
(void)({ Value t39472 = get(wood5_23433, NM(532), SITE(25104)); ({ const double t39471 = i_23458; put(t39472, Value(at19_23459), Value(t39471)); t39471; }); });
(void)({ Value t39474 = get(wood5_23433, NM(296), SITE(25105)); ({ const Value t39473 = f2404(Value(i_23458), world_22189, n3_23421, slot_23423, z_23422, RG_22201, close3_23428, land3_22205, blocked_22345, tunnels_22341, stations_22342); put(t39474, Value(at19_23459), t39473); t39473; }); });
}
}
Value o_23460 = element(get(wood5_23433, NM(296), SITE(25106)), at19_23459);
if (!truthy(o_23460)) {
continue;
}
if (!equal(get(o_23460, NM(116), SITE(25107)), f3_22208->v)) {
{
(void)({ const Value t39475 = f3_22208->v; set(o_23460, NM(116), t39475, SITE(25108)); t39475; });
(void)({ const double t39480 = ({ Value t39479 = get(o_23460, NM(552), SITE(25109)); Jmin(num(t39479), num(({ const Value t39476 = land3_22205->v; ({ const Value t39477[] = {n3_23421, f3_22208->v, Value(({ double t39478 = (num(get(o_23460, NM(481), SITE(25110))) * num(f3_22208->v)); (t39478 / (G.STEP8_2649 * num(z_23422))); }))}; invoke(t39476, NM(1500), SITE(25111), t39477, uint32_t(3)); }); }))); }); set(o_23460, NM(191), Value(t39480), SITE(25112)); t39480; });
}
}
const Value t39481 = o_23460; needObject(t39481); Value X_23461 = get(t39481, NM(481), SITE(25113)); Value name_23462 = get(t39481, NM(91), SITE(25114)); Value j_23463 = get(t39481, NM(580), SITE(25115)); Value H7_23464 = get(o_23460, NM(191), SITE(25116)); double tall2_23465 = (num(get(o_23460, NM(227), SITE(25117))) * m3_23424); Value l_23466 = ({ const Value t39484 = ({ const bool t39483 = (tall2_23465 > 40.0); !t39483 ? Value(t39483) : ({ Value t39482 = G.SHAPES2_2685; element(t39482, add(name_23462, TX(498))); }); }); truthy(t39484) ? t39484 : element(G.SHAPES2_2685, name_23462); }); Value sh4_23467 = element(l_23466, std::floor(({ Value t39485 = get(o_23460, NM(1137), SITE(25118)); (num(t39485) * num(lengthOf(l_23466, SITE(25119)))); }))); Value px3_23468 = f2592(X_23461, z_23422, carX_22218, s2_22210, f3_22208, dz_22200); double py2_23469 = (f2593(H7_23464, z_23422, yh_22220, H0_22217, f3_22208, dz_22200) + 1.5);
if (((less(Value((py2_23469 - tall2_23465)), bot_22221->v, 1) || less(px3_23468, Value((num(get(box11_22188, NM(7), SITE(25120))) - tall2_23465)), 0)) || less(px3_23468, add(right3_22222->v, Value(tall2_23465)), 1))) {
continue;
}
Value lost2_23470 = (truthy(({ const Value t39489 = ({ const bool t39488 = (less(strip6_23430, Value(0.0), 1) && less(bare6_22236->v, Value(0.5), 2)); !t39488 ? Value(t39488) : element(GOLDS_22274->v, name_23462); }); !truthy(t39489) ? t39489 : Value(!equal(name_23462, TX(24))); })) ? ({ const Value t39486[] = {Value(((num(strip6_23430) - (0.8 * num(({ const Value t39487[] = {get(world_22189, NM(516), SITE(25121)), Value(598.0), Value(i_23458)}; call(G.hash_268, undefined, t39487, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39486, uint32_t(1)); }) : Value(0.0)); double b2_23471 = (less(lost2_23470, Value(0.0), 1) ? Jround((num(lost2_23470) * 10.0)) : 0.0);
(void)(any2_23432 = true);
if (truthy(({ const double t39490 = b2_23471; !truthy(t39490) ? Value(t39490) : Value(less(z_23422, Value(500.0), 0)); }))) {
{
Value q3_23474 = ({ const Value t39491 = bald_23431; ({ const Value t39492[] = {name_23462}; invoke(t39491, NM(75), SITE(25122), t39492, uint32_t(1)); }); });
if (!truthy(q3_23474)) {
(void)({ const Value t39493 = bald_23431; ({ const Value t39494[] = {name_23462, (q3_23474 = Value(array()))}; invoke(t39493, NM(76), SITE(25123), t39494, uint32_t(2)); }); });
}
(void)({ const Value t39495 = q3_23474; ({ const Value t39496[] = {sh4_23467, px3_23468, Value(py2_23469), Value(tall2_23465), Value(i_23458)}; invoke(t39495, NM(2), SITE(25124), t39496, uint32_t(5)); }); });
}
}
if (((b2_23471 > 9.0) && less(z_23422, Value(500.0), 0))) {
continue;
}
Value key7_23472 = add(name_23462, ({ const Value t39497 = global(NM(1548), SITE(25125)); ({ const Value t39498[] = {add(add(Value(48.0), j_23463), Value((3.0 * b2_23471)))}; invoke(t39497, NM(1549), SITE(25126), t39498, uint32_t(1)); }); }));
Value q2_23473 = ({ const Value t39499 = sets2_23429; ({ const Value t39500[] = {key7_23472}; invoke(t39499, NM(75), SITE(25127), t39500, uint32_t(1)); }); });
if (!truthy(q2_23473)) {
(void)({ const Value t39501 = sets2_23429; ({ const Value t39502[] = {key7_23472, (q2_23473 = Value(array()))}; invoke(t39501, NM(76), SITE(25128), t39502, uint32_t(2)); }); });
}
(void)({ const Value t39503 = q2_23473; ({ const Value t39504[] = {({ const Value t39509 = ({ const Value t39508 = ({ const bool t39506 = less(Value(tall2_23465), ({ const Value t39505 = get(sh4_23467, NM(56), SITE(25129)); truthy(t39505) ? t39505 : Value(11.0); }), 0); !t39506 ? Value(t39506) : get(sh4_23467, NM(57), SITE(25130)); }); truthy(t39508) ? t39508 : ({ const bool t39507 = (tall2_23465 < 62.0); !t39507 ? Value(t39507) : get(sh4_23467, NM(58), SITE(25131)); }); }); truthy(t39509) ? t39509 : sh4_23467; }), px3_23468, Value(py2_23469), Value(tall2_23465), Value(i_23458)}; invoke(t39503, NM(2), SITE(25132), t39504, uint32_t(5)); }); });
}
} }
Value low9_23435 = ({ const Value t39512 = ({ const bool t39511 = (less(z_23422, Value(200.0), 0) && less(z_23422, Value(50.0), 1)); !t39511 ? Value(t39511) : ({ Value t39510 = G.SHRUBS_1498; element(t39510, get(get(world_22189, NM(104), SITE(25133)), NM(80), SITE(25134))); }); }); !truthy(t39512) ? t39512 : Value(!truthy(get(world_22189, NM(457), SITE(25135)))); });
if ((!any2_23432 && !truthy(low9_23435))) {
return f2390(n3_23421, z_23422, CASTS_22249, c2_22187, ROW8_22250, smear_22289, f3_22208, dz_22200, L5_22245, SUN2_22247, SOFT11_22248, carX_22218, s2_22210, yh_22220, H0_22217);
}
Value stems_23436 = get(get(world_22189, NM(104), SITE(25136)), NM(1117), SITE(25137));
if (((less(get(L5_22245->v, NM(501), SITE(25138)), Value(0.02), 1) && less(z_23422, Value(700.0), 0)) && !truthy(get(st6_22190, NM(1463), SITE(25139))))) {
for (Walk t39513(({ const Value t39514 = sets2_23429; invoke(t39514, NM(1419), SITE(25140), nullptr, uint32_t(0)); })); t39513.next();) { Value l_23475 = t39513.now();
{ double i_23476 = 0.0;
for (; ({ double t39516 = i_23476; less(Value(t39516), lengthOf(l_23475, SITE(25141)), 0); }); (void)(i_23476 = (i_23476 + 5.0))) {
{
Value T7_23477 = element(l_23475, (i_23476 + 3.0)); Value o_23478 = ({ Value t39517 = get(wood5_23433, NM(296), SITE(25142)); element(t39517, double(i32(num(element(l_23475, (i_23476 + 4.0)))) & i32(511.0))); });
if ((less(T7_23477, Value(3.0), 1) && !truthy(get(o_23478, NM(64), SITE(25143))))) {
{
Value k2_23479 = ({ Value t39521 = f854(element(l_23475, i_23476)); double t39522 = (7.0 - num(dz_22200->v)); double t39523 = (truthy(({ const Value t39518 = seaNow_22313->v; !truthy(t39518) ? t39518 : Value(less(z_23422, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f860(SUN2_22247->v, SOFT11_22248->v, o_23478, onGround_22251->v, z_23422, T7_23477, m3_23424, t39521, t39522, t39523, (truthy(({ const Value t39520 = ({ const bool t39519 = less(bare6_22236->v, Value(0.5), 1); !t39519 ? Value(t39519) : element(GOLDS_22274->v, get(o_23478, NM(91), SITE(25144))); }); !truthy(t39520) ? t39520 : Value(!equal(get(o_23478, NM(91), SITE(25145)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39524 = CASTS_22249->v; ({ const Value t39525[] = {made(SHAPE(134), {get(k2_23479, NM(802), SITE(25146)), get(k2_23479, NM(101), SITE(25147))})}; invoke(t39524, NM(2), SITE(25148), t39525, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2390(n3_23421, z_23422, CASTS_22249, c2_22187, ROW8_22250, smear_22289, f3_22208, dz_22200, L5_22245, SUN2_22247, SOFT11_22248, carX_22218, s2_22210, yh_22220, H0_22217);
if (truthy(low9_23435)) {
(void)f2397(z_23422, sets2_23429, land3_22205, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, world_22189, blocked_22345, PX_22223, PY_22224, smear_22289, mo_22194, L5_22245, airy2_22286, LEAFS2_22273, tone3_22288, frost_22278, WX_22246, c2_22187, tunnels_22341, stations_22342, yh_22220, H0_22217, st6_22190, here3_22215, snowy7_22277, white2_22239, ground9_22281, behind6_22230, sunX_22229, w_22192);
}
for (Walk t39526(bald_23431); t39526.next();) { const Value t39527 = listOf(t39526.now()); Value name_23480 = element(t39527, 0.0); Value l_23481 = element(t39527, 1.0);
if (truthy(lengthOf(l_23481, SITE(25149)))) {
(void)f2428(l_23481, name_23480, z_23422, blur3_23427, tone3_22288, L5_22245, c2_22187, WX_22246, frost_22278, ground9_22281, snowy7_22277, white2_22239, airy2_22286, st6_22190, here3_22215);
}
}
for (Walk t39528(sets2_23429); t39528.next();) { const Value t39529 = listOf(t39528.now()); Value key7_23482 = element(t39529, 0.0); Value l_23483 = element(t39529, 1.0);
{
if (!truthy(lengthOf(l_23483, SITE(25150)))) {
continue;
}
Value name_23484 = ({ const Value t39530 = key7_23482; ({ const Value t39531[] = {Value(0.0), Value((-1.0))}; invoke(t39530, NM(74), SITE(25151), t39531, uint32_t(2)); }); }); double code_23485 = (num(({ const Value t39532 = key7_23482; ({ const Value t39533[] = {Value((num(lengthOf(key7_23482, SITE(25152))) - 1.0))}; invoke(t39532, NM(738), SITE(25153), t39533, uint32_t(1)); }); })) - 48.0); double j_23486 = Jmod(code_23485, 3.0); double thin4_23487 = (1.0 - (double(i32((code_23485 / 3.0)) | i32(0.0)) * (less(z_23422, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23488 = element(GOLDS_22274->v, name_23484); Value base11_23489 = ({ const Value t39536 = ({ const Value t39535 = element(LEAFS2_22273->v, name_23484); truthy(t39535) ? t39535 : ({ const Value t39534[] = {name_23484, doy_22234->v}; call(G.leafNow_2538, undefined, t39534, uint32_t(2)); }); }); truthy(t39536) ? t39536 : get(LEAFS2_22273->v, NM(15), SITE(25154)); }); Value naked_23490 = ({ const Value t39545 = ({ const Value t39544 = g_23488; !truthy(t39544) ? t39544 : ({ const bool t39543 = less(bare6_22236->v, Value(0.5), 1); t39543 ? Value(t39543) : ({ const Value t39542 = get(get(world_22189, NM(104), SITE(25155)), NM(1465), SITE(25156)); !truthy(t39542) ? t39542 : Value((({ Value t39541 = ({ const Value t39537 = global(NM(14), SITE(25157)); ({ Arr* t39538 = array(1); spread(t39538, base11_23489); const Value t39538r = invoke(t39537, NM(130), SITE(25158), t39538->a, uint32_t(t39538->n)); keep(t39538); t39538r; }); }); (num(t39541) - num(({ const Value t39539 = global(NM(14), SITE(25159)); ({ Arr* t39540 = array(1); spread(t39540, base11_23489); const Value t39540r = invoke(t39539, NM(134), SITE(25160), t39540->a, uint32_t(t39540->n)); keep(t39540); t39540r; }); }))); }) < 32.0)); }); }); }); !truthy(t39545) ? t39545 : Value(!equal(name_23484, TX(24))); }); Value leaf4_23491 = (truthy(g_23488) ? ({ const Value t39546[] = {({ const Value t39547[] = {base11_23489, g_23488, Value((num(autumn2_22235->v) * (0.35 + (0.32 * j_23486))))}; call(G.mixc3_2579, undefined, t39547, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22236->v) * 0.8))}; call(G.mixc3_2579, undefined, t39546, uint32_t(3)); }) : base11_23489); double u_23492 = (0.86 + (0.14 * j_23486)); Value day17_23493 = ({ const Value t39548 = L5_22245->v; ({ const Value t39549[] = {listed({Value((num(element(leaf4_23491, 0.0)) * u_23492)), Value((num(element(leaf4_23491, 1.0)) * u_23492)), Value((num(element(leaf4_23491, 2.0)) * u_23492))})}; invoke(t39548, NM(193), SITE(25161), t39549, uint32_t(1)); }); });
if (truthy(({ const Value t39550 = naked_23490; !truthy(t39550) ? t39550 : Value(less(z_23422, Value(500.0), 0)); }))) {
{
(void)f2428(l_23483, name_23484, z_23422, blur3_23427, tone3_22288, L5_22245, c2_22187, WX_22246, frost_22278, ground9_22281, snowy7_22277, white2_22239, airy2_22286, st6_22190, here3_22215);
continue;
}
}
(void)({ const double t39551 = thin4_23487; set(c2_22187->v, NM(30), Value(t39551), SITE(25162)); t39551; });
Value paint4_23494 = ({ const Value t39552[] = {f2613(z_23422, f2609((truthy(naked_23490) ? ({ const Value t39553[] = {day17_23493, ground9_22281->v, Value(0.35)}; call(G.mixc3_2579, undefined, t39553, uint32_t(3)); }) : day17_23493), Value(0.45), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25163)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25164))))))}; call(G.mixc3_2579, undefined, t39552, uint32_t(3)); }); Value soft9_23495 = (truthy(({ const Value t39556 = mo_22194->v; !truthy(t39556) ? t39556 : Value(less(z_23422, Value(200.0), 0)); })) ? ({ const Value t39554 = mo_22194->v; ({ const Value t39555[] = {Value(m3_23424)}; invoke(t39554, NM(211), SITE(25165), t39555, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23495, Value(1.5), 1)) {
{
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39557 = WX_22246->v; ({ const Value t39558[] = {carX_22218->v, Value(0.0), name_23484}; invoke(t39557, NM(683), SITE(25166), t39558, uint32_t(3)); }); }));
}
(void)({ const Value t39559[] = {c2_22187->v, G.css2_2578, G.area4_2695, l_23483, soft9_23495, paint4_23494, name_23484}; call(G.soften_339, undefined, t39559, uint32_t(7)); });
}
} else {
{
double tk_23496 = ((less(z_23422, Value(1200.0), 0) && (blur3_23427 < 12.0)) ? ({ double t39560 = (num(get(L5_22245->v, NM(1447), SITE(25167))) * (1.0 - (blur3_23427 / 12.0))); (t39560 * (1.0 - (0.6 * f2611(z_23422, st6_22190, here3_22215)))); }) : 0.0); bool own10_23497 = less(z_23422, Value(1200.0), 0); Value whole3_23498 = ({ const Value t39561[] = {name_23484}; call(G.kindOf_274, undefined, t39561, uint32_t(1)); });
if ((tk_23496 > 0.02)) {
{
(void)f2406(0.0, undefined, undefined, c2_22187, l_23483, tk_23496, WX_22246, name_23484, blur3_23427, whole3_23498, behind6_22230, sunX_22229, w_22192);
(void)({ Value t39568 = c2_22187->v; ({ const Value t39567 = ({ const Value t39562[] = {({ const Value t39563[] = {paint4_23494, ({ const Value t39564[] = {({ const Value t39565 = L5_22245->v; ({ const Value t39566[] = {leaf4_23491}; invoke(t39565, NM(66), SITE(25168), t39566, uint32_t(1)); }); }), get(L5_22245->v, NM(349), SITE(25169)), Value(0.68)}; call(G.mixc3_2579, undefined, t39564, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23496)))}; call(G.mixc3_2579, undefined, t39563, uint32_t(3)); })}; call(G.css2_2578, undefined, t39562, uint32_t(1)); }); set(t39568, NM(27), t39567, SITE(25170)); t39567; }); });
(void)({ const Value t39569[] = {Value(function(w2407, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39569, uint32_t(1)); });
}
}
(void)({ Value t39574 = c2_22187->v; ({ const Value t39573 = ({ const Value t39570[] = {((tk_23496 > 0.002) ? ({ const Value t39571[] = {paint4_23494, get(L5_22245->v, NM(104), SITE(25171)), Value(((0.5 * tk_23496) * (1.0 - num(({ const Value t39572[] = {Value(std::fabs(num(sunD_22228->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39572, uint32_t(3)); })))))}; call(G.mixc3_2579, undefined, t39571, uint32_t(3)); }) : paint4_23494)}; call(G.css2_2578, undefined, t39570, uint32_t(1)); }); set(t39574, NM(27), t39573, SITE(25172)); t39573; }); });
(void)f2406(1.0, Value(!own10_23497), undefined, c2_22187, l_23483, tk_23496, WX_22246, name_23484, blur3_23427, whole3_23498, behind6_22230, sunX_22229, w_22192);
(void)({ const Value t39575[] = {Value(function(w2408, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39575, uint32_t(1)); });
if (own10_23497) {
{
(void)f2406(2.0, undefined, undefined, c2_22187, l_23483, tk_23496, WX_22246, name_23484, blur3_23427, whole3_23498, behind6_22230, sunX_22229, w_22192);
if (((less(z_23422, Value(700.0), 0) && !truthy(({ const Value t39576 = get(element(l_23483, 0.0), NM(53), SITE(25173)); !truthy(t39576) ? t39576 : Value(less(soft9_23495, Value(1.5), 2)); }))) && !truthy(({ Value t39578; t39578 = ({ const Value t39579 = stems_23436; if (t39579.none()) goto L39577; element(t39579, name_23484); }); L39577: t39578; })))) {
(void)f2406(1.0, Value(true), ((blur3_23427 < 16.0) ? G.poly_2696 : G.area4_2695), c2_22187, l_23483, tk_23496, WX_22246, name_23484, blur3_23427, whole3_23498, behind6_22230, sunX_22229, w_22192);
}
}
}
}
}
if (truthy(({ const bool t39580 = ((less(white2_22239->v, Value(0.2), 1) && less(z_23422, Value(300.0), 0)) && (blur3_23427 < 14.0)); !t39580 ? Value(t39580) : get(element(l_23483, 0.0), NM(486), SITE(25174)); }))) {
{
(void)({ Value t39585 = c2_22187->v; ({ const Value t39584 = ({ const Value t39581[] = {({ const Value t39582[] = {get(L5_22245->v, NM(104), SITE(25175)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39583 = (0.2 + (0.16 * num(get(L5_22245->v, NM(548), SITE(25176))))); (t39583 + (0.64 * num(get(L5_22245->v, NM(502), SITE(25177))))); }))}; call(G.mixc3_2579, undefined, t39582, uint32_t(3)); }), Value((0.85 * num(white2_22239->v)))}; call(G.css2_2578, undefined, t39581, uint32_t(2)); }); set(t39585, NM(27), t39584, SITE(25178)); t39584; }); });
(void)f2412(l_23483, Value(function(w2409, "", 1, {l_23483, Value(reinterpret_cast<uint64_t>(WX_22246), 0), name_23484, Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2)), undefined, c2_22187);
}
}
if (truthy(({ const Value t39587 = ({ const Value t39586 = get(element(l_23483, 0.0), NM(53), SITE(25179)); !truthy(t39586) ? t39586 : Value(less(z_23422, Value(900.0), 0)); }); !truthy(t39587) ? t39587 : Value(less(soft9_23495, Value(1.5), 2)); }))) {
{
(void)({ Value t39598 = c2_22187->v; ({ const Value t39597 = ({ const Value t39588[] = {({ const Value t39589[] = {f2613(z_23422, ({ const Value t39590 = L5_22245->v; ({ const Value t39591[] = {({ const Value t39595 = ({ Value t39593; t39593 = ({ const Value t39594 = get(get(world_22189, NM(104), SITE(25180)), NM(1118), SITE(25181)); if (t39594.none()) goto L39592; element(t39594, name_23484); }); L39592: t39593; }); truthy(t39595) ? t39595 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39590, NM(193), SITE(25182), t39591, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25183)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25184))))))}; call(G.mixc3_2579, undefined, t39589, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39596[] = {Value((blur3_23427 / 20.0))}; call(G.clamp4_264, undefined, t39596, uint32_t(1)); })))))}; call(G.css2_2578, undefined, t39588, uint32_t(2)); }); set(t39598, NM(27), t39597, SITE(25185)); t39597; }); });
(void)({ Value t39602 = Value(function(w2410, "", 1, {l_23483, Value(reinterpret_cast<uint64_t>(WX_22246), 0), name_23484, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(blur3_23427)}, 2)); f2412(l_23483, t39602, Value((less(z_23422, Value(700.0), 0) && !truthy(({ Value t39600; t39600 = ({ const Value t39601 = stems_23436; if (t39601.none()) goto L39599; element(t39601, name_23484); }); L39599: t39600; })))), c2_22187); });
}
}
if (truthy(({ const Value t39607 = ({ const Value t39606 = ({ Value t39604; t39604 = ({ const Value t39605 = stems_23436; if (t39605.none()) goto L39603; element(t39605, name_23484); }); L39603: t39604; }); !truthy(t39606) ? t39606 : Value(less(z_23422, Value(500.0), 0)); }); !truthy(t39607) ? t39607 : Value(less((less(soft9_23495, Value(1.5), 1) ? soft9_23495 : Value(blur3_23427)), Value(14.0), 0)); }))) {
{
(void)({ Value t39613 = c2_22187->v; ({ const Value t39612 = ({ const Value t39608[] = {({ const Value t39609[] = {f2613(z_23422, f2609(({ const Value t39610 = L5_22245->v; ({ const Value t39611[] = {element(stems_23436, name_23484)}; invoke(t39610, NM(193), SITE(25186), t39611, uint32_t(1)); }); }), Value(0.3), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25187)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25188))))))}; call(G.mixc3_2579, undefined, t39609, uint32_t(3)); })}; call(G.css2_2578, undefined, t39608, uint32_t(1)); }); set(t39613, NM(27), t39612, SITE(25189)); t39612; }); });
(void)f2412(l_23483, Value(function(w2411, "", 1, {l_23483, name_23484, Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2)), Value(1.0), c2_22187);
}
}
if (less(z_23422, Value(700.0), 0)) {
{
(void)({ Value t39619 = c2_22187->v; ({ const Value t39618 = ({ const Value t39614[] = {({ const Value t39615[] = {line10_22284->v, day17_23493, Value((0.3 * num(get(L5_22245->v, NM(502), SITE(25190)))))}; call(G.mixc3_2579, undefined, t39615, uint32_t(3)); }), Value(({ double t39617 = ((close3_23428 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39616[] = {Value(((less(soft9_23495, Value(1.5), 1) ? (num(soft9_23495) * 1.6) : blur3_23427) / 16.0))}; call(G.clamp4_264, undefined, t39616, uint32_t(1)); })))); (t39617 * (1.0 - f2611(z_23422, st6_22190, here3_22215))); }))}; call(G.css2_2578, undefined, t39614, uint32_t(2)); }); set(t39619, NM(289), t39618, SITE(25191)); t39618; }); });
(void)({ const double t39620 = 0.8; set(c2_22187->v, NM(290), Value(t39620), SITE(25192)); t39620; });
(void)({ const Value t39621 = c2_22187->v; invoke(t39621, NM(291), SITE(25193), nullptr, uint32_t(0)); });
}
}
if (((less(z_23422, Value(480.0), 0) && less(soft9_23495, Value(1.5), 2)) && (blur3_23427 < 20.0))) {
(void)f2415(l_23483, name_23484, paint4_23494, leaf4_23491, z_23422, (1.0 - num(({ const Value t39622[] = {Value(((blur3_23427 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39622, uint32_t(1)); }))), c2_22187, L5_22245, airy2_22286, WX_22246, st6_22190, here3_22215);
}
if ((((less(z_23422, Value(100.0), 0) && less(({ Value t39623 = get(L5_22245->v, NM(513), SITE(25194)); add(t39623, get(L5_22245->v, NM(501), SITE(25195))); }), Value(0.02), 1)) && (blur3_23427 < 9.0)) && (((equal(name_23484, TX(225)) || equal(name_23484, TX(1982))) || equal(name_23484, TX(24))) || equal(name_23484, TX(504))))) {
{
(void)({ const Value t39624 = c2_22187->v; invoke(t39624, NM(119), SITE(25196), nullptr, uint32_t(0)); });
{ double i_23519 = 0.0;
for (; ({ double t39626 = i_23519; less(Value(t39626), lengthOf(l_23483, SITE(25197)), 0); }); (void)(i_23519 = (i_23519 + 5.0))) {
{
Value T7_23520 = element(l_23483, (i_23519 + 3.0));
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39627 = WX_22246->v; ({ const Value t39628[] = {element(l_23483, (i_23519 + 1.0)), element(l_23483, (i_23519 + 4.0)), name_23484}; invoke(t39627, NM(683), SITE(25198), t39628, uint32_t(3)); }); }));
}
(void)({ const Value t39629[] = {c2_22187->v, element(l_23483, i_23519), ({ Value t39631 = element(l_23483, (i_23519 + 1.0)); add(t39631, Value(({ double t39630 = (num(T7_23520) * 0.055); (t39630 * num(get(L5_22245->v, NM(271), SITE(25199)))); }))); }), Value(({ Value t39632 = element(l_23483, (i_23519 + 2.0)); (num(t39632) - (num(T7_23520) * 0.27)); })), Value((num(T7_23520) * 0.66)), Value(0.92)}; call(G.poly_2696, undefined, t39629, uint32_t(6)); });
}
} }
(void)({ Value t39639 = c2_22187->v; ({ const Value t39638 = ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = L5_22245->v; ({ const Value t39636[] = {leaf4_23491}; invoke(t39635, NM(66), SITE(25200), t39636, uint32_t(1)); }); }), get(L5_22245->v, NM(349), SITE(25201)), Value(0.16)}; call(G.mixc3_2579, undefined, t39634, uint32_t(3)); }), Value(((0.4 * ({ Value t39637 = get(L5_22245->v, NM(501), SITE(25202)); Jmax(num(t39637), (0.6 * num(get(L5_22245->v, NM(513), SITE(25203))))); })) * (1.0 - (blur3_23427 / 9.0))))}; call(G.css2_2578, undefined, t39633, uint32_t(2)); }); set(t39639, NM(27), t39638, SITE(25204)); t39638; }); });
(void)({ const Value t39640 = c2_22187->v; invoke(t39640, NM(204), SITE(25205), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39641 = 1.0; set(c2_22187->v, NM(30), Value(t39641), SITE(25206)); t39641; });
return undefined;
}
Value w2402(const Call& c) { (void)c; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22188 = c.fn->held_()[4]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22189 = c.fn->held_()[9]; Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22345 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22190 = c.fn->held_()[12]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22274 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22247 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22251 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22249 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22273 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22228 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22250 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22341 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22342 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22230 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2402(c[0], c[1], f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, WX_22246, land3_22205, world_22189, RG_22201, blocked_22345, st6_22190, PX_22223, PY_22224, bot_22221, bare6_22236, GOLDS_22274, L5_22245, SUN2_22247, SOFT11_22248, onGround_22251, seaNow_22313, CASTS_22249, LEAFS2_22273, doy_22234, autumn2_22235, c2_22187, tone3_22288, frost_22278, ground9_22281, mo_22194, airy2_22286, sunD_22228, white2_22239, line10_22284, yh_22220, H0_22217, ROW8_22250, tunnels_22341, stations_22342, here3_22215, snowy7_22277, behind6_22230, sunX_22229, w_22192)); }
// posts3 86058
Value f2527(Value far8_24337, Value hold4_24338, Box* offAt_22442, Box* X0_22323, Box* X1_22324, Value world_22189, Box* blocked_22345, Box* land3_22205, Box* stop2_22343, Box* near14_22339, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Box* hot3_22439, Box* smear_22289, Box* mo_22194, Box* own9_22195, Box* long4_22441, Box* stage2_22464, Box* tunnels_22341, Box* stations_22342, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* c2_22187, Value box11_22188, Box* right3_22222, Box* s2_22210, Box* v_22197, Box* vel_22196, Box* k_22207, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* L5_22245, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295, Box* carX_22218, Box* highK_22256) { Globals& G = *now_; 
if (truthy(({ const Value t42014 = hold4_24338; !truthy(t42014) ? t42014 : Value(!truthy(offAt_22442->v)); }))) {
return undefined;
}
{ double k2_24339 = std::floor(((num(X0_22323->v) - 4.0) / 100.0));
for (; ({ double t42016 = (k2_24339 * 100.0); less(Value(t42016), add(X1_22324->v, Value(4.0)), 0); }); (k2_24339 = (k2_24339 + 1.0))) {
for (Walk t42017(f789(world_22189, k2_24339)); t42017.next();) { Value e_24340 = t42017.now();
{
Value X_24341 = get(e_24340, NM(481), SITE(26581));
if (truthy(({ const Value t42033 = ({ const Value t42030 = ({ const Value t42026 = ({ const Value t42022 = ({ const Value t42021 = ({ const bool t42020 = (less(X_24341, Value((num(X0_22323->v) - 4.0)), 0) || less(X_24341, add(X1_22324->v, Value(4.0)), 1)); t42020 ? Value(t42020) : ({ const Value t42019 = get(e_24340, NM(271), SITE(26582)); !truthy(t42019) ? t42019 : Value(({ Value t42018 = get(e_24340, NM(271), SITE(26583)); !equal(t42018, Value((truthy(far8_24337) ? (-1.0) : 1.0))); })); }); }); truthy(t42021) ? t42021 : Value(f2649(X_24341, tunnels_22341, stations_22342)); }); truthy(t42022) ? t42022 : f2698(X_24341, near14_22339); }); truthy(t42026) ? t42026 : ({ const Value t42025 = far8_24337; !truthy(t42025) ? t42025 : Value(less(({ const Value t42023 = get(land3_22205->v, NM(271), SITE(26584)); ({ const Value t42024[] = {X_24341, Value((-1.0))}; invoke(t42023, NM(1508), SITE(26585), t42024, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t42030) ? t42030 : ({ const Value t42029 = ({ const bool t42027 = !truthy(far8_24337); !t42027 ? Value(t42027) : stop2_22343->v; }); !truthy(t42029) ? t42029 : Value(({ double t42028 = std::fabs((num(X_24341) - num(get(stop2_22343->v, NM(103), SITE(26586))))); less(Value(t42028), add(get(G.STOP_1423, NM(123), SITE(26587)), Value(8.0)), 0); })); }); }); truthy(t42033) ? t42033 : ({ const Value t42031 = near14_22339->v; ({ const Value t42032[] = {Value(function(w2528, "", 1, {X_24341}, 2))}; invoke(t42031, NM(73), SITE(26588), t42032, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24342 = ({ const Value t42034 = world_22189; ({ const Value t42035[] = {X_24341}; invoke(t42034, NM(661), SITE(26589), t42035, uint32_t(1)); }); }); Value rail5_24343 = ({ const Value t42038 = far8_24337; !truthy(t42038) ? t42038 : ({ const Value t42036 = get(land3_22205->v, NM(271), SITE(26590)); ({ const Value t42037[] = {X_24341, Value((-1.0))}; invoke(t42036, NM(740), SITE(26591), t42037, uint32_t(2)); }); }); });
if (truthy(({ const Value t42040 = ({ const Value t42039 = rail5_24343; !truthy(t42039) ? t42039 : Value(equal(get(e_24340, NM(83), SITE(26592)), TX(626))); }); !truthy(t42040) ? t42040 : Value(!truthy(get(e_24340, NM(34), SITE(26593)))); }))) {
continue;
}
Value z_24344 = (truthy(far8_24337) ? ({ Value t42044 = ({ const Value t42041[] = {q__24342}; call(G.farOf_299, undefined, t42041, uint32_t(1)); }); add(t42044, (truthy(rail5_24343) ? Value((num(({ const Value t42042[] = {q__24342, Value((-1.0))}; call(G.railOff_1512, undefined, t42042, uint32_t(2)); })) - 0.12)) : ({ const Value t42043[] = {q__24342, Value((-1.0))}; call(G.postOff_1513, undefined, t42043, uint32_t(2)); }))); }) : Value(({ Value t42047 = ({ const Value t42045[] = {q__24342}; call(G.nearOf_298, undefined, t42045, uint32_t(1)); }); (num(t42047) - Jmin(1.7, num(({ const Value t42046[] = {q__24342, Value(1.0)}; call(G.postOff_1513, undefined, t42046, uint32_t(2)); })))); }))); double m3_24345 = (num(f3_22208->v) / num(add(z_24344, dz_22200->v))); Value draw5_24346 = Value(function(w2529, "draw5", 0, {e_24340, Value(reinterpret_cast<uint64_t>(PX_22223), 0), X_24341, z_24344, Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(m3_24345), far8_24337, Value(reinterpret_cast<uint64_t>(hot3_22439), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(highK_22256), 0)}, 2)); bool ours3_24347 = (equal(offAt_22442->v, Value((truthy(far8_24337) ? (-1.0) : 1.0))) && ({ double t42048 = std::fabs((num(X_24341) - num(own9_22195->v))); (t42048 < ((num(long4_22441->v) / 2.0) + 0.9)); }));
if ((truthy(hold4_24338) ? ours3_24347 : !ours3_24347)) {
{
if (!truthy(hold4_24338)) {
(void)f2529(e_24340, PX_22223, X_24341, z_24344, PY_22224, world_22189, m3_24345, far8_24337, hot3_22439, smear_22289, mo_22194, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, carX_22218, highK_22256);
} else {
if (((std::fabs((num(z_24344) - num(hold4_24338))) > 1.0) || ({ double t42049 = std::fabs((num(X_24341) - num(own9_22195->v))); (t42049 > ((num(long4_22441->v) / 2.0) + 0.3)); }))) {
(void)({ const Value t42050 = stage2_22464->v; ({ const Value t42051[] = {listed({z_24344, draw5_24346})}; invoke(t42050, NM(2), SITE(26594), t42051, uint32_t(1)); }); });
}
}
}
}
}
}
} }
return undefined;
}
Value w2527(const Call& c) { (void)c; Box* offAt_22442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3]; Box* blocked_22345 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_22343 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* hot3_22439 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* long4_22441 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stage2_22464 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* tunnels_22341 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* stations_22342 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22190 = c.fn->held_()[20]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box11_22188 = c.fn->held_()[29]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* highK_22256 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2527(c[0], c[1], offAt_22442, X0_22323, X1_22324, world_22189, blocked_22345, land3_22205, stop2_22343, near14_22339, f3_22208, dz_22200, PX_22223, PY_22224, hot3_22439, smear_22289, mo_22194, own9_22195, long4_22441, stage2_22464, tunnels_22341, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, s2_22210, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, carX_22218, highK_22256)); }
// veh 86374
Value f2549(Value o_24508_p, Value z_24509, Value H7_24510, Value beam2_24511, Box* note2_22293, Box* c2_22187, Box* rests_22191, Box* f3_22208, Box* dz_22200, Value world_22189, Box* tone3_22288, Box* L5_22245, Box* airy2_22286, Box* pale2_22283, Box* time_22202, Box* PX_22223, Box* PY_22224, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* near14_22339, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* facing_22232, Box* sunX_22229, Box* w_22192, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; Box* o_24508 = box(o_24508_p); 
if (truthy(note2_22293->v)) {
return ({ ({ const Value t42554 = note2_22293->v; ({ const Value t42555[] = {listed({TX(2055), get(o_24508->v, NM(103), SITE(26941)), z_24509, o_24508->v, get(c2_22187->v, NM(30), SITE(26942))})}; invoke(t42554, NM(2), SITE(26943), t42555, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42556 = rests_22191->v; !truthy(t42556) ? t42556 : Value(!truthy(get(o_24508->v, NM(296), SITE(26944)))); }))) {
(void)(o_24508->v = ({ Obj* t42557 = object(2); copyInto(t42557, o_24508->v); t42557->put(NM(370), rests_22191->v); Value{t42557}; }));
}
(void)({ const Value t42558[] = {Value(function(w2550, "", 0, {Value(reinterpret_cast<uint64_t>(o_24508), 0), z_24509, H7_24510, beam2_24511, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), world_22189, Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))}; call(G.plain2_1077, undefined, t42558, uint32_t(1)); });
return undefined;
}
Value w2549(const Call& c) { (void)c; Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22189 = c.fn->held_()[5]; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22190 = c.fn->held_()[24]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22188 = c.fn->held_()[31]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2549(c[0], c[1], c[2], c[3], note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295)); }
// still_2 82318
Value f2616(Value X_24857, Value paint4_24858, Box* c2_22187, Box* time_22202, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Value world_22189, Box* land3_22205, Box* s2_22210, Box* v_22197, Box* vel_22196, Box* f3_22208, Box* k_22207, Box* dz_22200, Box* PX_22223, Box* PY_22224, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { 
Box* K2_24864 = box();
Value was_24859 = c2_22187->v; Value K0_24860 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
Box* moves_24861 = box(Value(false));
Value hold4_24862 = ({ const Value t43313 = global(NM(50), SITE(27369)); ({ const Value t43314[] = {Value(array()), made(SHAPE(494), {Value(array())})}; invoke(t43313, NM(55), SITE(27370), t43314, uint32_t(2)); }); }); K2_24864->v = ({ Obj* t43315 = object(6); copyInto(t43315, K0_24860); t43315->put(NM(186), X_24857); t43315->put(NM(737), hold4_24862); t43315->put(NM(400), Value(function(w2619, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24864), 0)}, 2))); accessor(t43315, NM(507), Value(function(w2620, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24861), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0)}, 0)), false); t43315->put(NM(268), ({ const Value t43316 = global(NM(50), SITE(27371)); ({ const Value t43317[] = {st6_22190, made(SHAPE(425), {made(SHAPE(495), {Value(function(w2621, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24861), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0)}, 0))})})}; invoke(t43316, NM(1616), SITE(27372), t43317, uint32_t(2)); }); })); Value{t43315}; });
for (Walk t43318(listed({TX(2055), TX(2023)})); t43318.next();) { Value q2_24874 = t43318.now();
(void)({ const Value t43319 = Value(function(w2622, "", 0, {hold4_24862, q2_24874}, 2)); put(K2_24864->v, q2_24874, t43319); t43319; });
}
if (truthy(get(global(NM(421), SITE(27373)), NM(1617), SITE(27374)))) {
for (Walk t43320(listed({TX(295), TX(9), TX(178), TX(2058), TX(2059)})); t43320.next();) { Value q2_24877 = t43320.now();
{
Value v2_24878 = element(K2_24864->v, q2_24877);
(void)({ const Value t43321 = global(NM(50), SITE(27375)); ({ const Value t43322[] = {K2_24864->v, q2_24877, made(SHAPE(495), {Value(function(w2624, "get", 0, {q2_24877, v2_24878}, 0))})}; invoke(t43321, NM(1618), SITE(27376), t43322, uint32_t(3)); }); });
}
}
}
for (Walk t43323(listed({TX(143), TX(2060), TX(2061), TX(2062), TX(2063), TX(2064), TX(1824), TX(2065)})); t43323.next();) { Value q2_24881 = t43323.now();
(void)({ const Value t43324 = f2617(element(K0_24860, q2_24881), moves_24861); put(K2_24864->v, q2_24881, t43324); t43324; });
}
(void)(c2_22187->v = X_24857);
{ Finally fin_43325([&] {
(void)(c2_22187->v = was_24859);
});
{
(void)({ const Value t43326[] = {K2_24864->v}; call(paint4_24858, undefined, t43326, uint32_t(1)); });
}
}
return (truthy(moves_24861->v) ? null : hold4_24862);
}
Value w2616(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22190 = c.fn->held_()[2]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2616(c[0], c[1], c2_22187, time_22202, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// seaAt 82361
bool f2631(Value X_24900, Box* land3_22205, Value world_22189, Box* RG_22201) { 
if (f2630(X_24900, world_22189, RG_22201)) {
return true;
}
for (Walk t43375(({ const Value t43380 = ({ Value t43378; t43378 = ({ const Value t43379 = get(land3_22205->v, NM(1473), SITE(27394)); if (t43379.none()) goto L43377; get(t43379, NM(1429), SITE(27395)); }); L43377: t43378; }); truthy(t43380) ? t43380 : Value(array()); })); t43375.next();) { const Value t43376 = listOf(t43375.now()); Value a2_24901 = element(t43376, 0.0); Value b_24902 = element(t43376, 1.0);
if ((less(X_24900, a2_24901, 3) && less(X_24900, b_24902, 2))) {
return true;
}
}
return false;
}
Value w2631(const Call& c) { (void)c; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22189 = c.fn->held_()[1]; Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2631(c[0], land3_22205, world_22189, RG_22201)); }
// function 88156
Value w2751(const Call& c) { (void)c;   const Value c2_25504 = c.fn->held_()[0];  Value p_25524 = c[0]; Value n3_25525 = c[1]; 
return ({ const Value t44385 = c2_25504; const Value t44386 = element(t44385, (truthy(n3_25525) ? TX(257) : TX(258))); ({ Arr* t44387 = array(1); spread(t44387, p_25524); const Value t44387r = call(t44386, t44385, t44387->a, uint32_t(t44387->n)); keep(t44387); t44387r; }); });
}
// hut4 92214
Value f2875(Value K2_26397, Value x_26398, Value y_26399, Value m3_26400, Value o_26401) { Globals& G = *now_; 
const Value t46049 = K2_26397; needObject(t46049); Value c2_26402 = get(t46049, NM(186), SITE(29192)); Value css12_26403 = get(t46049, NM(479), SITE(29193)); Value mixc18_26404 = get(t46049, NM(480), SITE(29194)); Value L5_26405 = get(t46049, NM(207), SITE(29195)); Value R6_26407 = get(({ const Value t46050 = get(K2_26397, NM(515), SITE(29196)); ({ const Value t46051[] = {get(o_26401, NM(481), SITE(29197)), Value(12.0)}; invoke(t46050, NM(81), SITE(29198), t46051, uint32_t(2)); }); }), NM(623), SITE(29199));
(void)({ const Value t46056 = ({ const Value t46052[] = {({ const Value t46053[] = {get(K2_26397, NM(49), SITE(29200)), get(L5_26405, NM(506), SITE(29201)), ({ const Value t46054 = K2_26397; ({ const Value t46055[] = {get(o_26401, NM(522), SITE(29202))}; invoke(t46054, NM(519), SITE(29203), t46055, uint32_t(1)); }); })}; call(mixc18_26404, undefined, t46053, uint32_t(3)); }), Value(0.5)}; call(css12_26403, undefined, t46052, uint32_t(2)); }); set(c2_26402, NM(289), t46056, SITE(29204)); t46056; });
(void)({ const double t46057 = 0.7; set(c2_26402, NM(290), Value(t46057), SITE(29205)); t46057; });
Value W9_26413 = undefined;
if ((equal(R6_26407, TX(2106)) || equal(R6_26407, TX(52)))) {
{
(void)(W9_26413 = Value((15.0 + (5.0 * num(f2876(2.0, K2_26397, o_26401))))));
bool two11_26422 = less(f2876(3.0, K2_26397, o_26401), Value(0.5), 0); double H7_26423 = (two11_26422 ? 5.8 : 3.0); Value wall6_26424 = ({ Value t46058 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t46058, double(i32((num(f2876(4.0, K2_26397, o_26401)) * 4.0)) | i32(0.0))); }); Value tile2_26425 = ({ Value t46059 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t46059, double(i32((num(f2876(5.0, K2_26397, o_26401)) * 3.0)) | i32(0.0))); });
(void)({ Value t46060 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26423)}), listed({W9_26413, Value(H7_26423)}), listed({W9_26413, Value((-1.0))})}); f2881(t46060, f2877(wall6_26424, css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46061 = listed({listed({Value((-0.7)), Value(H7_26423)}), listed({Value(2.4), Value((H7_26423 + 2.0))}), listed({Value((num(W9_26413) - 2.4)), Value((H7_26423 + 2.0))}), listed({add(W9_26413, Value(0.7)), Value(H7_26423)})}); f2881(t46061, f2878(tile2_26425, K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
if (two11_26422) {
{
(void)({ Value t46062 = listed({listed({W9_26413, Value((-1.0))}), listed({W9_26413, Value(2.8)}), listed({add(W9_26413, Value(6.0)), Value(2.8)}), listed({add(W9_26413, Value(6.0)), Value((-1.0))})}); f2881(t46062, f2877(wall6_26424, css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46063 = listed({listed({W9_26413, Value(2.8)}), listed({W9_26413, Value(4.2)}), listed({add(W9_26413, Value(5.0)), Value(4.2)}), listed({add(W9_26413, Value(6.6)), Value(2.8)})}); f2881(t46063, f2878(tile2_26425, K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
}
(void)({ Value t46064 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26413, Value(9.0)), Value(1.2)}), listed({add(W9_26413, Value(9.0)), Value((-1.0))})}); f2881(t46064, f2877(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
} else {
if ((equal(R6_26407, TX(2107)) || equal(R6_26407, TX(2108)))) {
{
(void)(W9_26413 = Value((9.0 + (4.0 * num(f2876(2.0, K2_26397, o_26401))))));
Value log_26426 = ({ Value t46065 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t46065, double(i32((num(f2876(3.0, K2_26397, o_26401)) * 3.0)) | i32(0.0))); });
(void)({ Value t46066 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26413) / 2.0)), Value((3.0 + (num(W9_26413) * 0.42)))}), listed({W9_26413, Value(3.0)}), listed({W9_26413, Value((-1.0))})}); f2881(t46066, f2877(log_26426, css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46067 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26413) / 2.0)), Value((3.9 + (num(W9_26413) * 0.42)))}), listed({add(W9_26413, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26413) / 2.0)), Value((3.0 + (num(W9_26413) * 0.42)))})}); f2881(t46067, f2878(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46068 = listed({listed({Value((num(W9_26413) * 0.68)), Value(4.0)}), listed({Value((num(W9_26413) * 0.68)), Value((4.6 + (num(W9_26413) * 0.34)))}), listed({Value((num(W9_26413) * 0.8)), Value((4.6 + (num(W9_26413) * 0.34)))}), listed({Value((num(W9_26413) * 0.8)), Value(4.0)})}); f2881(t46068, f2877(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
} else {
if (equal(R6_26407, TX(2109))) {
{
(void)(W9_26413 = Value((12.0 + (3.0 * num(f2876(2.0, K2_26397, o_26401))))));
(void)({ Value t46070 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26413, Value(3.4)}), listed({W9_26413, Value((-0.6))})}); f2881(t46070, f2877(({ Value t46069 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t46069, double(i32((num(f2876(3.0, K2_26397, o_26401)) * 3.0)) | i32(0.0))); }), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46072 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26413) - 2.0)), Value(6.0)}), listed({add(W9_26413, Value(0.6)), Value(3.3)})}); f2881(t46072, f2878(({ Value t46071 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t46071, double(i32((num(f2876(4.0, K2_26397, o_26401)) * 3.0)) | i32(0.0))); }), K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
if (less(f2876(5.0, K2_26397, o_26401), Value(0.7), 0)) {
{
(void)({ Value t46073 = listed({listed({add(W9_26413, Value(5.0)), Value((-0.6))}), listed({add(W9_26413, Value(5.0)), Value(5.0)}), listed({add(W9_26413, Value(11.0)), Value(8.6)}), listed({add(W9_26413, Value(17.0)), Value(5.0)}), listed({add(W9_26413, Value(17.0)), Value((-0.6))})}); f2881(t46073, f2877((less(f2876(6.0, K2_26397, o_26401), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46074 = listed({listed({add(W9_26413, Value(4.4)), Value(4.7)}), listed({add(W9_26413, Value(11.0)), Value(9.2)}), listed({add(W9_26413, Value(17.6)), Value(4.7)}), listed({add(W9_26413, Value(11.0)), Value(8.4)})}); f2881(t46074, f2878(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
}
}
} else {
if (equal(R6_26407, TX(2110))) {
{
(void)(W9_26413 = Value((7.0 + (3.0 * num(f2876(2.0, K2_26397, o_26401))))));
Value wall6_26427 = ({ Value t46075 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t46075, double(i32((num(f2876(3.0, K2_26397, o_26401)) * 4.0)) | i32(0.0))); });
(void)({ Value t46076 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26413) / 2.0)), Value(5.2)}), listed({W9_26413, Value(3.0)}), listed({W9_26413, Value((-2.0))})}); f2881(t46076, f2877(wall6_26427, css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46077 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26413) / 2.0)), Value(5.7)}), listed({add(W9_26413, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26413) / 2.0)), Value(5.1)})}); f2881(t46077, f2878(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
} else {
{
(void)(W9_26413 = Value((12.0 + (5.0 * num(f2876(2.0, K2_26397, o_26401))))));
(void)({ Value t46079 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26413, Value(2.7)}), listed({W9_26413, Value((-0.6))})}); f2881(t46079, f2877(({ Value t46078 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t46078, double(i32((num(f2876(3.0, K2_26397, o_26401)) * 3.0)) | i32(0.0))); }), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
(void)({ Value t46081 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26413) - 1.0)), Value(3.6)}), listed({add(W9_26413, Value(0.5)), Value(2.7)})}); f2881(t46081, f2878(({ Value t46080 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t46080, double(i32((num(f2876(4.0, K2_26397, o_26401)) * 2.0)) | i32(0.0))); }), K2_26397, css12_26403, mixc18_26404, o_26401, L5_26405), c2_26402, o_26401, x_26398, m3_26400, y_26399); });
}
}
}
}
}
if (less(get(o_26401, NM(66), SITE(29206)), Value(0.01), 1)) {
{
Value s2_26428 = ({ const Value t46082[] = {Value((1.4 * num(m3_26400))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t46082, uint32_t(3)); });
(void)({ const Value t46084 = ({ const Value t46083[] = {G.WARM3_1031, get(o_26401, NM(66), SITE(29207))}; call(css12_26403, undefined, t46083, uint32_t(2)); }); set(c2_26402, NM(27), t46084, SITE(29208)); t46084; });
(void)({ const Value t46085 = c2_26402; ({ const Value t46086[] = {f2879(Value((num(W9_26413) * 0.2)), x_26398, m3_26400), Value(f2880(Value(2.2), y_26399, m3_26400)), s2_26428, s2_26428}; invoke(t46085, NM(46), SITE(29209), t46086, uint32_t(4)); }); });
if (less(f2876(8.0, K2_26397, o_26401), Value(0.6), 0)) {
(void)({ const Value t46087 = c2_26402; ({ const Value t46088[] = {f2879(Value((num(W9_26413) * 0.6)), x_26398, m3_26400), Value(f2880(Value(2.2), y_26399, m3_26400)), s2_26428, s2_26428}; invoke(t46087, NM(46), SITE(29210), t46088, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2875(const Call& c) { (void)c;  return Value(f2875(c[0], c[1], c[2], c[3], c[4])); }
// grav 99988
bool f3054(Value X_27614, Value world_27604, Value K2_27591) { 
Value q2_27615 = ({ const Value t48815 = world_27604; ({ const Value t48816[] = {X_27614, get(get(K2_27591, NM(268), SITE(30841)), NM(174), SITE(30842))}; invoke(t48815, NM(81), SITE(30843), t48816, uint32_t(2)); }); });
return equal(get(q2_27615, NM(724), SITE(30844)), TX(613));
}
// r4 103284
Value f3162(double n3_28475, double id_28466) { Globals& G = *now_; 
return ({ const Value t50651[] = {Value(id_28466), Value(n3_28475), Value(91.0)}; call(G.hash_268, undefined, t50651, uint32_t(3)); });
}
// plume 103722
Value f3176(Value K2_28619) { Globals& G = *now_; 
const Value t50923 = K2_28619; needObject(t50923); Value c2_28620 = get(t50923, NM(186), SITE(32061)); Value L5_28621 = get(t50923, NM(207), SITE(32062)); Value css12_28622 = get(t50923, NM(479), SITE(32063)); Value mixc18_28623 = get(t50923, NM(480), SITE(32064));
for (Walk t50924(({ const Value t50926[] = {get(get(K2_28619, NM(515), SITE(32065)), NM(516), SITE(32066)), get(K2_28619, NM(103), SITE(32067))}; call(G.cones_3286, undefined, t50926, uint32_t(2)); })); t50924.next();) { const Value t50925 = listOf(t50924.now()); Value cx_28624 = element(t50925, 0.0); Value H7_28625 = element(t50925, 1.0);
{
double on14_28626 = ({ Value t50931 = ({ const Value t50927 = get(K2_28619, NM(515), SITE(32068)); ({ const Value t50928[] = {({ const Value t50929[] = {cx_28624, Value((num(get(K2_28619, NM(103), SITE(32069))) - 9000.0)), add(get(K2_28619, NM(103), SITE(32070)), Value(9000.0))}; call(G.clamp4_264, undefined, t50929, uint32_t(3)); }), Value(function(w3177, "", 1, {}, 2))}; invoke(t50927, NM(267), SITE(32071), t50928, uint32_t(2)); }); }); (num(t50931) * num(({ const Value t50930[] = {Value(std::fabs((num(cx_28624) - num(get(K2_28619, NM(103), SITE(32072)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50930, uint32_t(3)); }))); }); Value x_28627 = ({ const Value t50932 = K2_28619; ({ const Value t50933[] = {cx_28624, Value(G.PEAK2_3285)}; invoke(t50932, NM(523), SITE(32073), t50933, uint32_t(2)); }); }); double m3_28628 = ({ Value t50935 = get(K2_28619, NM(116), SITE(32074)); (num(t50935) / num(({ double t50934 = G.PEAK2_3285; add(Value(t50934), get(K2_28619, NM(517), SITE(32075))); }))); });
if ((((on14_28626 < 0.02) || less(x_28627, Value((num(get(get(K2_28619, NM(488), SITE(32076)), NM(7), SITE(32077))) - 90.0)), 0)) || less(x_28627, add(get(K2_28619, NM(526), SITE(32078)), Value(90.0)), 1))) {
continue;
}
Value y_28629 = ({ const Value t50936 = K2_28619; ({ const Value t50937[] = {({ Value t50940 = ({ const Value t50938 = get(K2_28619, NM(104), SITE(32079)); ({ const Value t50939[] = {cx_28624, Value(G.PEAK2_3285)}; invoke(t50938, NM(81), SITE(32080), t50939, uint32_t(2)); }); }); add(t50940, Value((num(H7_28625) * 0.03))); }), Value(G.PEAK2_3285)}; invoke(t50936, NM(524), SITE(32081), t50937, uint32_t(2)); }); }); double T6_28630 = (num(get(K2_28619, NM(507), SITE(32082))) * 0.011); double burst_28631 = Jmod(num(({ Value t50942 = get(K2_28619, NM(507), SITE(32083)); add(t50942, Value((977.0 * num(({ const Value t50941[] = {get(get(K2_28619, NM(515), SITE(32084)), NM(516), SITE(32085)), Value(2305.0)}; call(G.hash_268, undefined, t50941, uint32_t(2)); }))))); })), 260.0); double k_28632 = ((burst_28631 < 26.0) ? std::sin(((burst_28631 / 26.0) * M_PI)) : 0.0);
{ double i_28634 = 0.0;
for (; (i_28634 < 17.0); (i_28634 = (i_28634 + 1.0))) {
{
double u_28635 = Jmod(((i_28634 / 17.0) + T6_28630), 1.0); double w_28636 = (2.0 * num(({ const Value t50944[] = {get(get(K2_28619, NM(515), SITE(32086)), NM(516), SITE(32087)), Value(2302.0), Value(((u_28635 * 3.0) + (i_28634 * 0.7)))}; call(G.noise_269, undefined, t50944, uint32_t(3)); }))); double X_28637 = (((90.0 * w_28636) + ((1500.0 * u_28635) * u_28635)) * m3_28628); double Y_28638 = ((90.0 + ((1150.0 * Jpow(u_28635, 0.8)) * (1.0 + (0.3 * k_28632)))) * m3_28628); double R6_28639 = (((120.0 + (430.0 * u_28635)) * m3_28628) * (1.0 + (0.25 * k_28632)));
(void)({ Value t50949 = add(x_28627, Value(X_28637)); double t50950 = (num(y_28629) - Y_28638); Value t50951 = ({ const Value t50945[] = {({ const Value t50946[] = {get(L5_28621, NM(506), SITE(32088)), G.WHITE15_3274, Value((0.5 * num(get(L5_28621, NM(502), SITE(32089)))))}; call(mixc18_28623, undefined, t50946, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28632) * (1.0 - u_28635))))}; call(mixc18_28623, undefined, t50945, uint32_t(3)); }); double t50952 = ({ double t50948 = (((on14_28626 * 0.8) * (1.0 - u_28635)) * num(({ const Value t50947[] = {Value(u_28635), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50947, uint32_t(3)); }))); (t50948 * ((0.5 + (0.5 * num(get(L5_28621, NM(502), SITE(32090))))) + (0.4 * k_28632))); }); f417(c2_28620, t50949, Value(t50950), R6_28639, t50951, Value(t50952), Value(i_28634)); });
}
} }
if (less(get(L5_28621, NM(65), SITE(32091)), Value(0.01), 1)) {
{
(void)({ const Value t50953[] = {K2_28619, x_28627, Value((num(y_28629) - (90.0 * m3_28628))), Value(((520.0 + (500.0 * k_28632)) * m3_28628)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50954 = (on14_28626 * num(get(L5_28621, NM(65), SITE(32092)))); (t50954 * ((0.55 + (0.12 * std::sin((num(get(K2_28619, NM(507), SITE(32093))) * 0.9)))) + (0.3 * k_28632))); }))}; call(G.glow3_3199, undefined, t50953, uint32_t(6)); });
if ((k_28632 > 0.02)) {
{
(void)({ const Value t50955 = c2_28620; invoke(t50955, NM(119), SITE(32094), nullptr, uint32_t(0)); });
{ double i_28640 = 0.0;
for (; (i_28640 < 18.0); (i_28640 = (i_28640 + 1.0))) {
{
const Value t50958 = listOf(({ Value t50957 = get(K2_28619, NM(507), SITE(32095)); f380(t50957, Value(0.16), Value(i_28640), Value(23.0)); })); Value u_28641 = element(t50958, 0.0); Value r4_28642 = element(t50958, 1.0); double a2_28643 = ((num(({ const Value t50959[] = {Value(1.0)}; call(r4_28642, undefined, t50959, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28644 = add(x_28627, Value((((a2_28643 * 520.0) * num(u_28641)) * m3_28628))); double py2_28645 = (num(y_28629) - ({ double t50962 = (({ double t50960 = (900.0 * num(u_28641)); (t50960 - ((1050.0 * num(u_28641)) * num(u_28641))); }) * m3_28628); (t50962 * (0.6 + (0.6 * num(({ const Value t50961[] = {Value(2.0)}; call(r4_28642, undefined, t50961, uint32_t(1)); }))))); }));
(void)({ const Value t50963 = c2_28620; ({ const Value t50964[] = {px3_28644, Value(py2_28645), Value(1.3), Value(1.3)}; invoke(t50963, NM(120), SITE(32096), t50964, uint32_t(4)); }); });
}
} }
(void)({ const Value t50966 = ({ const Value t50965[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28626 * k_28632) * num(get(L5_28621, NM(65), SITE(32097)))))}; call(css12_28622, undefined, t50965, uint32_t(2)); }); set(c2_28620, NM(27), t50966, SITE(32098)); t50966; });
(void)({ const Value t50967 = c2_28620; invoke(t50967, NM(204), SITE(32099), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// r4 109813
Value f3289(double e_29666, Value world_29645, Value n3_29630, Box* i_29657) { Globals& G = *now_; 
return ({ const Value t53161[] = {get(world_29645, NM(516), SITE(33254)), Value(((1660.0 + e_29666) + (num(n3_29630) * 9.0))), i_29657->v}; call(G.hash_268, undefined, t53161, uint32_t(3)); });
}
// function 111746
Value w3336(const Call& c) { (void)c;   const double a2_30096 = num(c.fn->held_()[0]); const double w_30097 = num(c.fn->held_()[1]);  Value __30113 = c[0]; Value e_30114 = c[1]; 
return Value(((a2_30096 - 0.5) + ((num(e_30114) * (w_30097 + 1.0)) / 4.0)));
}
// done2 112143
Value f3348(Box* l_30225, Value c2_30206, Value PX_30210, double z1_30218, Value PY_30211, Value K2_30205, double z0_30219, Value css12_30207, Value mixc18_30208, Value L5_30209, Value sky3_30224) { Globals& G = *now_; 
if (less(lengthOf(l_30225->v, SITE(33910)), Value(2.0), 0)) {
{
(void)(l_30225->v = Value(array()));
return undefined;
}
}
(void)({ const Value t54189 = c2_30206; invoke(t54189, NM(119), SITE(33911), nullptr, uint32_t(0)); });
(void)({ const Value t54190 = l_30225->v; ({ const Value t54191[] = {Value(function(w3349, "", 2, {c2_30206, PX_30210, Value(z1_30218), PY_30211, K2_30205}, 2))}; invoke(t54190, NM(21), SITE(33912), t54191, uint32_t(1)); }); });
for (Walk t54192(({ const Value t54194 = ({ const Value t54193 = l_30225->v; invoke(t54193, NM(74), SITE(33913), nullptr, uint32_t(0)); }); invoke(t54194, NM(59), SITE(33914), nullptr, uint32_t(0)); })); t54192.next();) { Value X_30231 = t54192.now();
(void)({ const Value t54195 = c2_30206; ({ const Value t54196[] = {({ const Value t54197[] = {X_30231, Value(z0_30219)}; call(PX_30210, undefined, t54197, uint32_t(2)); }), add(({ const Value t54198[] = {({ const Value t54199[] = {K2_30205, X_30231}; call(G.levOf_3537, undefined, t54199, uint32_t(2)); }), Value(z0_30219)}; call(PY_30211, undefined, t54198, uint32_t(2)); }), Value(1.0))}; invoke(t54195, NM(276), SITE(33915), t54196, uint32_t(2)); }); });
}
(void)({ const Value t54200 = c2_30206; invoke(t54200, NM(277), SITE(33916), nullptr, uint32_t(0)); });
Value g_30228 = ({ const Value t54201 = c2_30206; ({ const Value t54202[] = {Value(0.0), ({ const Value t54203[] = {({ const Value t54204[] = {K2_30205, element(l_30225->v, 0.0)}; call(G.levOf_3537, undefined, t54204, uint32_t(2)); }), Value(z1_30218)}; call(PY_30211, undefined, t54203, uint32_t(2)); }), Value(0.0), ({ const Value t54205[] = {({ const Value t54206[] = {K2_30205, element(l_30225->v, 0.0)}; call(G.levOf_3537, undefined, t54206, uint32_t(2)); }), Value(z0_30219)}; call(PY_30211, undefined, t54205, uint32_t(2)); })}; invoke(t54201, NM(301), SITE(33917), t54202, uint32_t(4)); }); });
(void)({ const Value t54207 = g_30228; ({ const Value t54208[] = {Value(0.0), ({ const Value t54209[] = {({ const Value t54210[] = {({ const Value t54211[] = {({ const Value t54212 = L5_30209; ({ const Value t54213[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t54212, NM(193), SITE(33918), t54213, uint32_t(1)); }); }), sky3_30224, Value(0.24)}; call(mixc18_30208, undefined, t54211, uint32_t(3)); }), get(L5_30209, NM(104), SITE(33919)), Value(0.25)}; call(mixc18_30208, undefined, t54210, uint32_t(3)); })}; call(css12_30207, undefined, t54209, uint32_t(1)); })}; invoke(t54207, NM(45), SITE(33920), t54208, uint32_t(2)); }); });
(void)({ const Value t54214 = g_30228; ({ const Value t54215[] = {Value(0.3), ({ const Value t54216[] = {({ const Value t54217[] = {({ const Value t54218 = L5_30209; ({ const Value t54219[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54218, NM(193), SITE(33921), t54219, uint32_t(1)); }); }), sky3_30224, Value(0.16)}; call(mixc18_30208, undefined, t54217, uint32_t(3)); })}; call(css12_30207, undefined, t54216, uint32_t(1)); })}; invoke(t54214, NM(45), SITE(33922), t54215, uint32_t(2)); }); });
(void)({ const Value t54220 = g_30228; ({ const Value t54221[] = {Value(1.0), ({ const Value t54222[] = {({ const Value t54223[] = {({ const Value t54224 = L5_30209; ({ const Value t54225[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54224, NM(193), SITE(33923), t54225, uint32_t(1)); }); }), sky3_30224, Value(0.12)}; call(mixc18_30208, undefined, t54223, uint32_t(3)); })}; call(css12_30207, undefined, t54222, uint32_t(1)); })}; invoke(t54220, NM(45), SITE(33924), t54221, uint32_t(2)); }); });
(void)({ const Value t54226 = g_30228; set(c2_30206, NM(27), t54226, SITE(33925)); t54226; });
(void)({ const Value t54227 = c2_30206; invoke(t54227, NM(204), SITE(33926), nullptr, uint32_t(0)); });
(void)(l_30225->v = Value(array()));
return undefined;
}
// much2 115332
Value w3391(const Call& c) { (void)c;      
return Value(1.0);
}
// r4 117167
Value f3441(double n3_31018, Value Q6_31003, Value z_31004, Box* i_31012) { Globals& G = *now_; 
return ({ const Value t56165[] = {get(Q6_31003, NM(516), SITE(35054)), Value((7120.0 + n3_31018)), Value(double(i32(num(z_31004)) | i32(0.0))), i_31012->v}; call(G.hash_268, undefined, t56165, uint32_t(4)); });
}
// flood 117944
Value f3539(Value K2_31572, Value Q6_31573, Value U2_31574, Value X_31575, Value r4_31576) { Globals& G = *now_; 
if (truthy(get(K2_31572, NM(1728), SITE(35831)))) {
return ({ const Value t57467[] = {K2_31572, Q6_31573, TX(2332), G.flood_7865, X_31575, Value(57.6), Value((less(r4_31576, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3738, undefined, t57467, uint32_t(9)); });
}
const Value t57469 = listOf(({ const Value t57468[] = {K2_31572, Q6_31573, U2_31574, X_31575, Value(57.6)}; call(G.spot3_3739, undefined, t57468, uint32_t(5)); })); Value P15_31577 = element(t57469, 0.0); Value m3_31578 = element(t57469, 1.0); Value t_31579 = element(t57469, 2.0); const Value t57470 = K2_31572; needObject(t57470); Value c2_31580 = get(t57470, NM(186), SITE(35832)); Value time_31581 = get(t57470, NM(507), SITE(35833)); double d_31582 = (less(r4_31576, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31583 = 11.0;
(void)({ const Value t57471 = P15_31577; ({ const Value t57472[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31583)})})}), ({ const Value t57473[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31579, undefined, t57473, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31578))))}; invoke(t57471, NM(210), SITE(35834), t57472, uint32_t(3)); }); });
(void)({ const Value t57474 = P15_31577; ({ const Value t57475[] = {Value((-1.1)), Value((y_31583 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57476[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31579, undefined, t57476, uint32_t(1)); }), Value(true)}; invoke(t57474, NM(488), SITE(35835), t57475, uint32_t(6)); }); });
Value g_31584 = ({ const Value t57477 = c2_31580; ({ const Value t57478[] = {({ const Value t57479 = P15_31577; ({ const Value t57480[] = {Value(0.0)}; invoke(t57479, NM(481), SITE(35836), t57480, uint32_t(1)); }); }), ({ const Value t57481 = P15_31577; ({ const Value t57482[] = {Value(y_31583)}; invoke(t57481, NM(485), SITE(35837), t57482, uint32_t(1)); }); }), ({ const Value t57483 = P15_31577; ({ const Value t57484[] = {Value((d_31582 * 8.0))}; invoke(t57483, NM(481), SITE(35838), t57484, uint32_t(1)); }); }), ({ const Value t57485 = P15_31577; ({ const Value t57486[] = {Value(0.0)}; invoke(t57485, NM(485), SITE(35839), t57486, uint32_t(1)); }); })}; invoke(t57477, NM(301), SITE(35840), t57478, uint32_t(4)); }); });
(void)({ const Value t57487 = g_31584; ({ const Value t57488[] = {Value(0.0), ({ const Value t57489 = K2_31572; ({ const Value t57490[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57489, NM(479), SITE(35841), t57490, uint32_t(2)); }); })}; invoke(t57487, NM(45), SITE(35842), t57488, uint32_t(2)); }); });
(void)({ const Value t57491 = g_31584; ({ const Value t57492[] = {Value(1.0), ({ const Value t57493 = K2_31572; ({ const Value t57494[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57493, NM(479), SITE(35843), t57494, uint32_t(2)); }); })}; invoke(t57491, NM(45), SITE(35844), t57492, uint32_t(2)); }); });
(void)({ const Value t57495 = g_31584; set(c2_31580, NM(27), t57495, SITE(35845)); t57495; });
(void)({ const Value t57496 = c2_31580; invoke(t57496, NM(119), SITE(35846), nullptr, uint32_t(0)); });
(void)({ const Value t57497 = c2_31580; ({ const Value t57498[] = {({ const Value t57499 = P15_31577; ({ const Value t57500[] = {Value((-0.9))}; invoke(t57499, NM(481), SITE(35847), t57500, uint32_t(1)); }); }), ({ const Value t57501 = P15_31577; ({ const Value t57502[] = {Value(y_31583)}; invoke(t57501, NM(485), SITE(35848), t57502, uint32_t(1)); }); })}; invoke(t57497, NM(326), SITE(35849), t57498, uint32_t(2)); }); });
(void)({ const Value t57503 = c2_31580; ({ const Value t57504[] = {({ const Value t57505 = P15_31577; ({ const Value t57506[] = {Value(0.9)}; invoke(t57505, NM(481), SITE(35850), t57506, uint32_t(1)); }); }), ({ const Value t57507 = P15_31577; ({ const Value t57508[] = {Value(y_31583)}; invoke(t57507, NM(485), SITE(35851), t57508, uint32_t(1)); }); })}; invoke(t57503, NM(276), SITE(35852), t57504, uint32_t(2)); }); });
(void)({ const Value t57509 = c2_31580; ({ const Value t57510[] = {({ const Value t57511 = P15_31577; ({ const Value t57512[] = {Value(((d_31582 * 8.0) + 5.0))}; invoke(t57511, NM(481), SITE(35853), t57512, uint32_t(1)); }); }), ({ const Value t57513 = P15_31577; ({ const Value t57514[] = {Value(0.0)}; invoke(t57513, NM(485), SITE(35854), t57514, uint32_t(1)); }); })}; invoke(t57509, NM(276), SITE(35855), t57510, uint32_t(2)); }); });
(void)({ const Value t57515 = c2_31580; ({ const Value t57516[] = {({ const Value t57517 = P15_31577; ({ const Value t57518[] = {Value(((d_31582 * 8.0) - 5.0))}; invoke(t57517, NM(481), SITE(35856), t57518, uint32_t(1)); }); }), ({ const Value t57519 = P15_31577; ({ const Value t57520[] = {Value(0.0)}; invoke(t57519, NM(485), SITE(35857), t57520, uint32_t(1)); }); })}; invoke(t57515, NM(276), SITE(35858), t57516, uint32_t(2)); }); });
(void)({ const Value t57521 = c2_31580; invoke(t57521, NM(204), SITE(35859), nullptr, uint32_t(0)); });
(void)({ const Value t57522 = TX(2333); set(c2_31580, NM(27), t57522, SITE(35860)); t57522; });
for (Walk t57523(listed({Value((-0.7)), Value(0.1)})); t57523.next();) { Value x_31585 = t57523.now();
(void)({ const Value t57524 = c2_31580; ({ const Value t57525[] = {({ const Value t57526 = P15_31577; ({ const Value t57527[] = {x_31585}; invoke(t57526, NM(481), SITE(35861), t57527, uint32_t(1)); }); }), ({ const Value t57528 = P15_31577; ({ const Value t57529[] = {Value((y_31583 + 0.4))}; invoke(t57528, NM(485), SITE(35862), t57529, uint32_t(1)); }); }), Value((0.6 * num(m3_31578))), Value((0.32 * num(m3_31578)))}; invoke(t57524, NM(46), SITE(35863), t57525, uint32_t(4)); }); });
}
(void)({ const Value t57530[] = {K2_31572, ({ const Value t57531 = P15_31577; ({ const Value t57532[] = {Value(0.0)}; invoke(t57531, NM(481), SITE(35864), t57532, uint32_t(1)); }); }), ({ const Value t57533 = P15_31577; ({ const Value t57534[] = {Value((y_31583 + 0.2))}; invoke(t57533, NM(485), SITE(35865), t57534, uint32_t(1)); }); }), Value((3.4 * num(m3_31578))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3199, undefined, t57530, uint32_t(6)); });
(void)({ const Value t57537 = ({ const Value t57535 = K2_31572; ({ const Value t57536[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57535, NM(479), SITE(35866), t57536, uint32_t(2)); }); }); set(c2_31580, NM(27), t57537, SITE(35867)); t57537; });
{ double i_31586 = 0.0;
for (; (i_31586 < 16.0); (i_31586 = (i_31586 + 1.0))) {
{
const Value t57539 = listOf(f380(time_31581, Value(0.03), Value(i_31586), Value(19.0))); Value u_31587 = element(t57539, 0.0); Value r5_31588 = element(t57539, 1.0); double Y_31589 = (y_31583 * (1.0 - num(u_31587))); double w_31590 = (1.0 + ((1.0 - (Y_31589 / y_31583)) * 5.0));
(void)({ const Value t57540 = c2_31580; ({ const Value t57541[] = {({ const Value t57542 = P15_31577; ({ const Value t57543[] = {Value(({ double t57545 = ((d_31582 * 8.0) * num(u_31587)); (t57545 + (((num(({ const Value t57544[] = {Value(1.0)}; call(r5_31588, undefined, t57544, uint32_t(1)); })) - 0.5) * 1.6) * w_31590)); }))}; invoke(t57542, NM(481), SITE(35868), t57543, uint32_t(1)); }); }), ({ const Value t57546 = P15_31577; ({ const Value t57547[] = {Value(Y_31589)}; invoke(t57546, NM(485), SITE(35869), t57547, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57540, NM(46), SITE(35870), t57541, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3539(const Call& c) { (void)c;  return Value(f3539(c[0], c[1], c[2], c[3], c[4])); }
// nearGlass 118737
Value f3616(Value K2_32129) { Globals& G = *now_; 
Value t_32130 = ({ const Value t58889[] = {get(K2_32129, NM(515), SITE(36731)), get(K2_32129, NM(103), SITE(36732))}; call(G.underAt_3630, undefined, t58889, uint32_t(2)); });
if (truthy(t_32130)) {
{
for (Walk t58890(get(t_32130, NM(102), SITE(36733))); t58890.next();) { Value h4_32131 = t58890.now();
if ((({ Value t58891 = get(h4_32131, NM(129), SITE(36734)); less(t58891, get(K2_32129, NM(613), SITE(36735)), 1); }) && ({ Value t58892 = get(h4_32131, NM(60), SITE(36736)); less(t58892, get(K2_32129, NM(614), SITE(36737)), 0); }))) {
(void)f3608(K2_32129, ({ const Value t58893[] = {get(K2_32129, NM(515), SITE(36738)), h4_32131}; call(G.hallPlace_3712, undefined, t58893, uint32_t(2)); }));
}
}
}
}
for (Walk t58894(({ const Value t58895[] = {get(K2_32129, NM(515), SITE(36739)), get(K2_32129, NM(613), SITE(36740)), get(K2_32129, NM(614), SITE(36741))}; call(G.domesNear_3641, undefined, t58895, uint32_t(3)); })); t58894.next();) { Value d_32132 = t58894.now();
(void)f3608(K2_32129, ({ const Value t58896[] = {get(K2_32129, NM(515), SITE(36742)), d_32132}; call(G.domePlace_3713, undefined, t58896, uint32_t(2)); }));
}
for (Walk t58897(({ const Value t58898[] = {get(K2_32129, NM(515), SITE(36743)), Value((num(get(K2_32129, NM(103), SITE(36744))) - 60.0)), add(get(K2_32129, NM(103), SITE(36745)), Value(60.0))}; call(G.domesNear_3641, undefined, t58898, uint32_t(3)); })); t58897.next();) { Value d_32133 = t58897.now();
(void)f3594(K2_32129, ({ const Value t58899[] = {get(K2_32129, NM(515), SITE(36746)), d_32133}; call(G.domePlace_3713, undefined, t58899, uint32_t(2)); }), TX(1129));
}
return undefined;
}
// function 118829
Value w3637(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t59006[] = {Value(0.014)}; call(G.space_3755, undefined, t59006, uint32_t(1)); });
}
// mat5 121732
Value f3755(Value q2_33235, Value K2_33217, Box* mat5_33234) { 
return ({ const Value t61161 = K2_33217; ({ const Value t61162[] = {({ const Value t61163 = mat5_33234->v; ({ const Value t61164[] = {q2_33235}; invoke(t61163, NM(1757), SITE(38128), t61164, uint32_t(1)); }); })}; invoke(t61161, NM(479), SITE(38129), t61162, uint32_t(1)); }); });
}
Value w3755(const Call& c) { (void)c; const Value K2_33217 = c.fn->held_()[0]; Box* mat5_33234 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3755(c[0], K2_33217, mat5_33234)); }
// sign4 121744
Value f3763(double x_33264, double y_33265, double h4_33266, double post2_33267, Value P15_33245, Value name_33250, Value mat5_33247, Value K2_33244, Value col_33257, Value L5_33251, Value r4_33246) { Globals& G = *now_; if (missing(h4_33266)) h4_33266 = 1.25; if (missing(post2_33267)) post2_33267 = 1.3; 
if (truthy(post2_33267)) {
(void)({ const Value t61263 = P15_33245; ({ const Value t61264[] = {({ const Value t61265 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61266[] = {Value(function(w3764, "", 1, {Value(x_33264), name_33250, Value(h4_33266), Value(y_33265), Value(post2_33267)}, 2))}; invoke(t61265, NM(16), SITE(38170), t61266, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61263, NM(210), SITE(38171), t61264, uint32_t(3)); }); });
}
(void)({ const Value t61267 = P15_33245; ({ const Value t61268[] = {Value(((x_33264 - ((num(lengthOf(name_33250, SITE(38172))) * h4_33266) * 0.34)) - 0.4)), Value((y_33265 - 0.35)), Value((((num(lengthOf(name_33250, SITE(38173))) * h4_33266) * 0.68) + 0.8)), Value((h4_33266 + 0.5)), ({ const Value t61269[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33247, undefined, t61269, uint32_t(1)); })}; invoke(t61267, NM(488), SITE(38174), t61268, uint32_t(5)); }); });
(void)({ const Value t61270[] = {K2_33244, P15_33245, name_33250, Value(x_33264), Value(y_33265), Value(h4_33266), col_33257, ({ const Value t61271 = L5_33251; ({ const Value t61272[] = {({ const Value t61273[] = {Value(5.0)}; call(r4_33246, undefined, t61273, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61271, NM(220), SITE(38175), t61272, uint32_t(4)); }); })}; call(G.neonText2_3201, undefined, t61270, uint32_t(8)); });
return undefined;
}
// function 122986
Value w3809(const Call& c) { (void)c;     Value q2_33653 = c[0]; 
return ({ const Value t62024 = get(q2_33653, NM(1690), SITE(38628)); truthy(t62024) ? t62024 : Value(0.0); });
}
// function 123039
Value w3815(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33661 = c.fn->held_()[0]; const double Z7_33656 = num(c.fn->held_()[1]); const Value i_33683 = c.fn->held_()[2];  Value n3_33689 = c[0]; 
return ({ const Value t62070[] = {get(world_33661, NM(516), SITE(38665)), add(add(Value(4000.0), n3_33689), Value(Z7_33656)), i_33683}; call(G.hash_268, undefined, t62070, uint32_t(3)); });
}
// function 123195
Value w3823(const Call& c) { (void)c;   Box* i_33722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33736 = num(c.fn->held_()[1]);  Value q2_33754 = c[0]; 
return Value((({ Value t62171 = get(q2_33754, NM(532), SITE(38738)); equal(t62171, i_33722->v); }) && less(get(q2_33754, NM(1013), SITE(38739)), Value((W9_33736 - 0.01)), 3)));
}
// r4 123766
Value f3882(double n3_34177, Value s2_34165) { Globals& G = *now_; 
return ({ const Value t63363[] = {s2_34165, Value(n3_34177), Value(41.0)}; call(G.hash_268, undefined, t63363, uint32_t(3)); });
}
// zn 123812
double f3890(Value X_34232, double Zn_34194, double H7_34196, Value a0_34219, Value b0_34220) { Globals& G = *now_; 
return (Zn_34194 + (5.5 * (1.0 - num(({ const Value t63542[] = {Value(f3889(X_34232, H7_34196, a0_34219, b0_34220)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63542, uint32_t(3)); })))));
}
Value w3890(const Call& c) { (void)c; const double Zn_34194 = num(c.fn->held_()[0]); const double H7_34196 = num(c.fn->held_()[1]); const Value a0_34219 = c.fn->held_()[2]; const Value b0_34220 = c.fn->held_()[3]; return Value(f3890(c[0], Zn_34194, H7_34196, a0_34219, b0_34220)); }
// plazaCell 124027
Value f3909(Value K2_34367, Value P15_34368, Value r4_34369, Value i_34370, Value G23_34371, Value X_34372, Value l_34373) { Globals& G = *now_; 
double n3_34374 = ((std::fabs(num(i_34370)) * 4.0) + 11.0); Value f3_34375 = ({ const Value t63850[] = {K2_34367}; call(G.near6_3195, undefined, t63850, uint32_t(1)); }); Value u_34376 = ({ const Value t63851[] = {Value(1.0)}; call(r4_34369, undefined, t63851, uint32_t(1)); });
if (less(u_34376, Value(0.56), 0)) {
{
(void)({ const Value t63852[] = {K2_34367, P15_34368, Value(0.4), Value(({ double t63854 = (num(G23_34371) - 3.0); (t63854 - (6.0 * num(({ const Value t63853[] = {Value(2.0)}; call(r4_34369, undefined, t63853, uint32_t(1)); })))); })), Value(n3_34374), X_34372, Value((6.0 + double(i32((num(({ const Value t63855[] = {Value(3.0)}; call(r4_34369, undefined, t63855, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63852, uint32_t(7)); });
return undefined;
}
}
if (less(u_34376, Value(0.72), 0)) {
{
(void)({ const Value t63856[] = {K2_34367, X_34372, G23_34371, Value(function(w3910, "", 0, {K2_34367, P15_34368, G23_34371, Value(n3_34374), X_34372, r4_34369}, 2)), Value(function(w3911, "", 0, {K2_34367, P15_34368, G23_34371, Value(n3_34374), X_34372, r4_34369}, 2))}; call(G.pair2_4010, undefined, t63856, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63857 = P15_34368; ({ const Value t63858[] = {Value(0.0), Value(0.0), G23_34371, Value(0.35), ({ const Value t63859[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34375, undefined, t63859, uint32_t(1)); })}; invoke(t63857, NM(488), SITE(39498), t63858, uint32_t(5)); }); });
{ double e_34377 = 0.0;
for (; (e_34377 < 4.0); (e_34377 = (e_34377 + 1.0))) {
(void)({ const Value t63861[] = {K2_34367, P15_34368, Value((3.0 + ((e_34377 * num(G23_34371)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63862[] = {Value(n3_34374), Value(e_34377)}; call(G.hash_268, undefined, t63862, uint32_t(2)); }))))), (truthy(double(i32(e_34377) & i32(1.0))) ? TX(2446) : TX(2447)), ({ const Value t63863[] = {Value((n3_34374 + e_34377)), Value(6.0)}; call(G.mod2_3982, undefined, t63863, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63861, uint32_t(6)); });
} }
if (less(u_34376, Value(0.86), 0)) {
{
(void)({ const Value t63864 = P15_34368; ({ const Value t63865[] = {listed({listed({Value((num(G23_34371) * 0.4)), Value(0.35)}), listed({Value((num(G23_34371) * 0.44)), Value(4.8)}), listed({Value((num(G23_34371) * 0.5)), Value(5.4)}), listed({Value((num(G23_34371) * 0.53)), Value(3.0)}), listed({Value((num(G23_34371) * 0.6)), Value(4.0)}), listed({Value((num(G23_34371) * 0.56)), Value(0.35)})}), ({ const Value t63866[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34375, undefined, t63866, uint32_t(1)); })}; invoke(t63864, NM(487), SITE(39499), t63865, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63867 = P15_34368; ({ const Value t63868[] = {Value((num(G23_34371) * 0.3)), Value(0.35), Value((num(G23_34371) * 0.4)), Value(0.5), ({ const Value t63869[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34375, undefined, t63869, uint32_t(1)); })}; invoke(t63867, NM(488), SITE(39500), t63868, uint32_t(5)); }); });
{ double e_34378 = 0.0;
for (; (e_34378 < 7.0); (e_34378 = (e_34378 + 1.0))) {
{
double x_34379 = (num(G23_34371) * (0.33 + (0.055 * e_34378))); double k_34380 = (1.4 + (1.1 * Jpow(std::sin(({ double t63871 = (num(get(K2_34367, NM(507), SITE(39501))) * 0.7); (t63871 + (e_34378 * 0.9)); })), 2.0)));
(void)({ const Value t63872 = P15_34368; ({ const Value t63873[] = {listed({listed({listed({Value(x_34379), Value(0.8)}), listed({Value(x_34379), Value((0.8 + k_34380))})})}), ({ const Value t63874 = K2_34367; ({ const Value t63875[] = {({ const Value t63876 = K2_34367; ({ const Value t63877[] = {get(get(K2_34367, NM(207), SITE(39502)), NM(506), SITE(39503)), G.WHITE25_3908, Value(0.6)}; invoke(t63876, NM(480), SITE(39504), t63877, uint32_t(3)); }); }), Value(0.7)}; invoke(t63874, NM(479), SITE(39505), t63875, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34368, NM(302), SITE(39506))))))}; invoke(t63872, NM(210), SITE(39507), t63873, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3909(const Call& c) { (void)c;  return Value(f3909(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 124355
Value w3946(const Call& c) { (void)c;   const double x_34582 = num(c.fn->held_()[0]); const double w_34583 = num(c.fn->held_()[1]); const double h4_34587 = num(c.fn->held_()[2]);  Value u_34595 = c[0]; 
return listed({listed({Value((x_34582 + (num(u_34595) * w_34583))), Value(0.4)}), listed({Value((x_34582 + (num(u_34595) * w_34583))), Value((0.4 + h4_34587))})});
}
// function 126107
Value w4018(const Call& c) { (void)c;   const Value x_35178 = c.fn->held_()[0]; const double e_35193 = num(c.fn->held_()[1]); const double h4_35187 = num(c.fn->held_()[2]); const double R6_35188 = num(c.fn->held_()[3]);  Value __35194 = c[0]; Value q2_35195 = c[1]; 
return listed({listed({Value(({ double t66224 = (num(x_35178) - e_35193); (t66224 + ((num(add(q2_35195, Value(1.0))) * e_35193) * 0.2)); })), Value((h4_35187 + (R6_35188 * 0.1)))}), listed({Value((({ double t66225 = (num(x_35178) - e_35193); (t66225 + ((num(add(q2_35195, Value(1.0))) * e_35193) * 0.2)); }) + 0.1)), Value((h4_35187 + (R6_35188 * 0.9)))})});
}
// function 129500
Value w4063(const Call& c) { (void)c;     Value q2_35603 = c[0]; 
return ({ const Value t67031 = ({ const Value t67030 = ({ const Value t67029 = get(q2_35603, NM(1678), SITE(41102)); truthy(t67029) ? t67029 : get(q2_35603, NM(1677), SITE(41103)); }); truthy(t67030) ? t67030 : get(q2_35603, NM(1416), SITE(41104)); }); truthy(t67031) ? t67031 : Value(0.0); });
}
// vines2 129532
Value f4072(Value sc_35668, Value X_35669, Value z_35670, Value side8_35671) { Globals& G = *now_; 
Value w_35672 = get(sc_35668, NM(4), SITE(41119));
if ((!equal(get(get(w_35672, NM(104), SITE(41120)), NM(80), SITE(41121)), TX(49)) || less(z_35670, Value(260.0), 0))) {
return null;
}
Value n3_35673 = ({ const Value t67071[] = {z_35670}; call(G.rowOf2_4189, undefined, t67071, uint32_t(1)); }); Value Q6_35674 = element(G.Z4_4184, n3_35673); Value W9_35675 = element(G.PANEL2_4197, Q6_35674);
if (!truthy(W9_35675)) {
return null;
}
double i_35676 = std::floor((num(X_35669) / num(W9_35675))); double k_35677 = (i_35676 + (less(side8_35671, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); Value R6_35679 = ({ const Value t67072 = w_35672; ({ const Value t67073[] = {Value(({ double t67074 = (i_35676 * num(W9_35675)); (t67074 + (num(W9_35675) / 2.0)); })), Value(function(w4074, "", 1, {}, 2))}; invoke(t67072, NM(267), SITE(41122), t67073, uint32_t(2)); }); });
if (((!truthy(R6_35679) || ({ Value t67075 = f4073(0.0, w_35672, k_35677, n3_35673); less(t67075, Value((equal(Q6_35674, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35669, Value(({ double t67076 = (i_35676 * num(W9_35675)); (t67076 + (num(W9_35675) * (0.82 + (0.18 * num(f4073(1.0, w_35672, k_35677, n3_35673)))))); })), 1))) {
return null;
}
double v_35680 = ({ double t67078 = (num(Q6_35674) - num(z_35670)); (t67078 / (num(Q6_35674) - num(({ Value t67077 = G.Z4_4184; element(t67077, add(n3_35673, Value(1.0))); })))); });
if ((equal(Q6_35674, Value(480.0)) ? ((v_35680 < 0.1) || (v_35680 > 0.6)) : (v_35680 < (0.1 + (0.22 * num(f4073(2.0, w_35672, k_35677, n3_35673))))))) {
return null;
}
return made(SHAPE(654), {({ const Value t67082 = f1178(({ const Value t67080 = ({ const Value t67079[] = {get(sc_35668, NM(560), SITE(41123))}; call(G.VINES_1110, undefined, t67079, uint32_t(1)); }); ({ const Value t67081[] = {Value(double(i32((num(f4073(3.0, w_35672, k_35677, n3_35673)) * 3.0)) | i32(0.0)))}; call(t67080, undefined, t67081, uint32_t(1)); }); }), undefined); ({ const Value t67083[] = {Value(function(w4075, "", 1, {}, 2))}; invoke(t67082, NM(16), SITE(41124), t67083, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35675) / 26.0)), Value(1.0), add(Value((((k_35677 + 50000.0) * 64.0) + 13.0)), n3_35673), Value((i_35676 * num(W9_35675))), Value(({ double t67084 = (i_35676 * num(W9_35675)); (t67084 + (num(W9_35675) * (0.82 + (0.18 * num(f4073(1.0, w_35672, k_35677, n3_35673)))))); }))});
}
// function 130064
Value w4139(const Call& c) { (void)c;   const Value l_36229 = c.fn->held_()[0]; const Value A3_36228 = c.fn->held_()[1]; const Value i_36230 = c.fn->held_()[2]; const Value N8_36140 = c.fn->held_()[3];  Value v_36231 = c[0]; Value j_36232 = c[1]; 
return ((less(j_36232, Value(4.0), 0) || less(j_36232, Value((num(lengthOf(l_36229, SITE(41777))) - 4.0)), 3)) ? v_36231 : Value(f4136(A3_36228, i_36230, j_36232, N8_36140)));
}
// tri2 130330
Value f4219(Value A3_36542, Value B14_36543, Value C8_36544, Value L5_36434, Value S44_36472, Value o_36440, double bx4_36468, double bz_36469, Value Q6_36443, double dx_36463, double dz_36464) { Globals& G = *now_; 
Value f3_36545 = (less(({ Value t68532 = ({ Value t68531 = get(A3_36542, NM(191), SITE(42297)); add(t68531, get(B14_36543, NM(191), SITE(42298))); }); add(t68532, get(C8_36544, NM(191), SITE(42299))); }), Value(1.0), 1) ? ({ const Value t68526[] = {Value(1.0), ({ Value t68527 = get(A3_36542, NM(124), SITE(42291)); Value t68528 = get(B14_36543, NM(124), SITE(42292)); f4218(t68527, t68528, get(C8_36544, NM(124), SITE(42293)), bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464); }), Value(0.4)}; call(G.mix3_265, undefined, t68526, uint32_t(3)); }) : ({ Value t68529 = get(A3_36542, NM(124), SITE(42294)); Value t68530 = get(B14_36543, NM(124), SITE(42295)); f4218(t68529, t68530, get(C8_36544, NM(124), SITE(42296)), bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464); }));
for (Walk t68533(listed({A3_36542, B14_36543, C8_36544})); t68533.next();) { Value g_36546 = t68533.now();
(void)({ const Value t68534 = L5_36434; ({ const Value t68535[] = {get(g_36546, NM(124), SITE(42300)), ({ const Value t68536[] = {get(g_36546, NM(186), SITE(42301)), f3_36545}; call(G.dim6_4215, undefined, t68536, uint32_t(2)); }), S44_36472, ({ const Value t68537 = o_36440; ({ const Value t68538[] = {made(SHAPE(516), {get(g_36546, NM(481), SITE(42302))})}; invoke(t68537, NM(7), SITE(42303), t68538, uint32_t(1)); }); }), (equal(S44_36472, Value(21.0)) ? get(g_36546, NM(835), SITE(42304)) : get(g_36546, NM(8), SITE(42305))), ({ const Value t68539[] = {get(g_36546, NM(1805), SITE(42306)), ({ const Value t68540[] = {Value(1.0), f3_36545, Value(0.5)}; call(G.mix3_265, undefined, t68540, uint32_t(3)); })}; call(G.dim6_4215, undefined, t68539, uint32_t(2)); }), get(g_36546, NM(103), SITE(42307))}; invoke(t68534, NM(691), SITE(42308), t68535, uint32_t(7)); }); });
}
return undefined;
}
// function 130524
Value w4236(const Call& c) { (void)c;   const Value r4_36708 = c.fn->held_()[0]; Box* m3_36770 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36689 = c.fn->held_()[2]; Box* i_36707 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36705 = c.fn->held_()[5];  Value e_36772 = c[0]; 
return f4234(add(e_36772, Value((40.0 * num(m3_36770->v)))), sd_36689, i_36707, j_36703, side8_36705);
}
// pool4 132321
double f4397(Value s2_38049, Value t_38002) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71387 = (num(s2_38049) - num(get(t_38002, NM(103), SITE(44005)))); (t71387 / G.LAMPS2_1540); }) * 2.0) * M_PI))));
}
// function 135076
Value w4494(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38807 = c[0]; Value X_38808 = c[1]; Value h4_38809 = c[2]; 
Value o_38810 = ({ Value t72120 = listed({add(L5_38557, Value(0.2)), Value((-2.2)), Value((num(R6_38558) - 1.2))}); element(t72120, double(i32((num(({ const Value t72119[] = {Value(0.0)}; call(h4_38809, undefined, t72119, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38811 = listed({X_38808, o_38810});
{ double k_38812 = 0.0;
for (; (k_38812 < 3.0); (k_38812 = (k_38812 + 1.0))) {
{
Value t_38813 = listed({({ Value t72123 = add(element(p_38811, 0.0), Value(1.0)); add(t72123, Value((1.4 * num(({ const Value t72122[] = {Value(1.0), Value(k_38812)}; call(h4_38809, undefined, t72122, uint32_t(2)); }))))); }), add(o_38810, Value((1.3 * num(({ const Value t72124[] = {Value(2.0), Value(k_38812)}; call(h4_38809, undefined, t72124, uint32_t(2)); })))))});
(void)({ const Value t72125 = out10_38556; ({ const Value t72126[] = {made(SHAPE(684), {listed({p_38811, t_38813}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72125, NM(2), SITE(44272), t72126, uint32_t(1)); }); });
(void)(p_38811 = t_38813);
}
} }
if (less(({ const Value t72127[] = {Value(4.0)}; call(h4_38809, undefined, t72127, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72131 = add(L5_38557, Value((9.0 * num(({ const Value t72128[] = {Value(5.0)}; call(h4_38809, undefined, t72128, uint32_t(1)); }))))); double t72132 = (2.0 + (2.0 * num(({ const Value t72129[] = {Value(6.0)}; call(h4_38809, undefined, t72129, uint32_t(1)); })))); double t72133 = (0.6 + (0.5 * num(({ const Value t72130[] = {Value(7.0)}; call(h4_38809, undefined, t72130, uint32_t(1)); })))); f4455(X_38808, t72131, t72132, t72133, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38556); });
}
return undefined;
}
// below4 135360
Value f4528(Value sc_39013, Value X_39014, Value o_39015, Value h4_39016, Value side8_39017) { Globals& G = *now_; 
if (truthy(({ const bool t72397 = (less(o_39015, Value(110.0), 0) || !equal(get(get(get(sc_39013, NM(4), SITE(44400)), NM(104), SITE(44401)), NM(80), SITE(44402)), TX(48))); t72397 ? Value(t72397) : get(get(sc_39013, NM(4), SITE(44403)), NM(457), SITE(44404)); }))) {
return h4_39016;
}
double k_39018 = ({ double t72402 = ({ Value t72400 = ({ const Value t72398[] = {get(sc_39013, NM(4), SITE(44405)), X_39014}; call(G.rimAt_4446, undefined, t72398, uint32_t(2)); }); (num(t72400) * num(({ const Value t72399[] = {o_39015, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72399, uint32_t(3)); }))); }); (t72402 * (1.0 - num(({ const Value t72401[] = {get(sc_39013, NM(4), SITE(44406)), X_39014, side8_39017}; call(G.plateauAt_1487, undefined, t72401, uint32_t(3)); })))); });
return ((k_39018 > 0.0) ? ({ const Value t72403[] = {h4_39016, Value(Jmin(num(h4_39016), (num(({ const Value t72404 = get(sc_39013, NM(4), SITE(44407)); ({ const Value t72405[] = {X_39014}; invoke(t72404, NM(42), SITE(44408), t72405, uint32_t(1)); }); })) - 420.0))), Value(k_39018)}; call(G.mix3_265, undefined, t72403, uint32_t(3)); }) : h4_39016);
}
// canopy4 135641
Value f4555(Value s2_39339, Value o_39340, Value g_39341, Value R6_39328, Value W9_39329, Value box11_39326, double IN3_39334, Value L5_39319, Value a2_39323, Value roof6_39332, Value sc_39320, Value flat12_39325, Value top3_39333) { Globals& G = *now_; 
Value y_39342 = add(g_39341, Value(2.4)); Value pole3_39343 = (truthy(get(R6_39328, NM(1115), SITE(44677))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4557(W9_39329, 0.8));
for (Walk t72900(listed({Value((-1.5)), Value(1.5)})); t72900.next();) { Value x2_39351 = t72900.now();
for (Walk t72901(listed({Value((-1.02)), Value(1.02)})); t72901.next();) { Value z2_39352 = t72901.now();
(void)({ const Value t72902[] = {Value((num(add(s2_39339, x2_39351)) - 0.05)), add(add(s2_39339, x2_39351), Value(0.05)), Value((num(add(o_39340, z2_39352)) - 0.05)), add(add(o_39340, z2_39352), Value(0.05)), Value((num(g_39341) - IN3_39334)), y_39342, pole3_39343}; call(box11_39326, undefined, t72902, uint32_t(7)); });
}
}
if (truthy(get(R6_39328, NM(1115), SITE(44678)))) {
{
double N8_39353 = 6.0; Value c2_39355 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39357 = 0.0;
for (; (e2_39357 < N8_39353); (e2_39357 = (e2_39357 + 1.0))) {
{
double u_39358 = (((e2_39357 / N8_39353) * 2.0) - 1.0); double v_39359 = ((((e2_39357 + 1.0) / N8_39353) * 2.0) - 1.0); Value s0_39360 = add(s2_39339, Value((u_39358 * 1.95))); Value s1_39361 = add(s2_39339, Value((v_39359 * 1.95))); Value q0_39362 = f4556(u_39358, g_39341); Value q1_39363 = f4556(v_39359, g_39341); double k_39364 = (0.9 + (0.1 * double(i32(e2_39357) & i32(1.0))));
(void)({ const Value t72904 = L5_39319; ({ const Value t72905[] = {({ const Value t72906[] = {s0_39360, Value((num(o_39340) - 1.25)), add(q0_39362, Value(0.36))}; call(a2_39323, undefined, t72906, uint32_t(3)); }), ({ const Value t72907[] = {s0_39360, add(o_39340, Value(1.25)), add(q0_39362, Value(0.36))}; call(a2_39323, undefined, t72907, uint32_t(3)); }), ({ const Value t72908[] = {s1_39361, add(o_39340, Value(1.25)), add(q1_39363, Value(0.36))}; call(a2_39323, undefined, t72908, uint32_t(3)); }), ({ const Value t72909[] = {s1_39361, Value((num(o_39340) - 1.25)), add(q1_39363, Value(0.36))}; call(a2_39323, undefined, t72909, uint32_t(3)); }), f4557(c2_39355, (k_39364 * 1.08)), Value(3.0)}; invoke(t72904, NM(767), SITE(44679), t72905, uint32_t(6)); }); });
(void)({ const Value t72910 = L5_39319; ({ const Value t72911[] = {({ const Value t72912[] = {s1_39361, Value((num(o_39340) - 1.25)), q1_39363}; call(a2_39323, undefined, t72912, uint32_t(3)); }), ({ const Value t72913[] = {s1_39361, add(o_39340, Value(1.25)), q1_39363}; call(a2_39323, undefined, t72913, uint32_t(3)); }), ({ const Value t72914[] = {s0_39360, add(o_39340, Value(1.25)), q0_39362}; call(a2_39323, undefined, t72914, uint32_t(3)); }), ({ const Value t72915[] = {s0_39360, Value((num(o_39340) - 1.25)), q0_39362}; call(a2_39323, undefined, t72915, uint32_t(3)); }), f4557(c2_39355, 0.9), Value(G.CEIL_4299)}; invoke(t72910, NM(767), SITE(44680), t72911, uint32_t(6)); }); });
for (Walk t72916(listed({Value((-1.25)), Value(1.25)})); t72916.next();) { Value z2_39365 = t72916.now();
(void)({ const Value t72917 = L5_39319; ({ const Value t72918[] = {({ const Value t72919[] = {s1_39361, add(o_39340, z2_39365), q1_39363}; call(a2_39323, undefined, t72919, uint32_t(3)); }), ({ const Value t72920[] = {s0_39360, add(o_39340, z2_39365), q0_39362}; call(a2_39323, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {s0_39360, add(o_39340, z2_39365), add(q0_39362, Value(0.36))}; call(a2_39323, undefined, t72921, uint32_t(3)); }), ({ const Value t72922[] = {s1_39361, add(o_39340, z2_39365), add(q1_39363, Value(0.36))}; call(a2_39323, undefined, t72922, uint32_t(3)); }), f4557(c2_39355, (k_39364 * 0.86)), Value(3.0)}; invoke(t72917, NM(767), SITE(44681), t72918, uint32_t(6)); }); });
}
}
} }
for (Walk t72923(listed({Value((-1.95)), Value(1.95)})); t72923.next();) { Value x2_39366 = t72923.now();
(void)({ const Value t72924 = L5_39319; ({ const Value t72925[] = {({ const Value t72926[] = {add(s2_39339, x2_39366), Value((num(o_39340) - 1.25)), f4556(1.0, g_39341)}; call(a2_39323, undefined, t72926, uint32_t(3)); }), ({ const Value t72927[] = {add(s2_39339, x2_39366), add(o_39340, Value(1.25)), f4556(1.0, g_39341)}; call(a2_39323, undefined, t72927, uint32_t(3)); }), ({ const Value t72928[] = {add(s2_39339, x2_39366), add(o_39340, Value(1.25)), add(f4556(1.0, g_39341), Value(0.36))}; call(a2_39323, undefined, t72928, uint32_t(3)); }), ({ const Value t72929[] = {add(s2_39339, x2_39366), Value((num(o_39340) - 1.25)), add(f4556(1.0, g_39341), Value(0.36))}; call(a2_39323, undefined, t72929, uint32_t(3)); }), f4557(c2_39355, 0.8), Value(3.0)}; invoke(t72924, NM(767), SITE(44682), t72925, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39328, NM(239), SITE(44683)), TX(577))) {
{
(void)({ const Value t72930[] = {Value((num(s2_39339) - 2.15)), add(s2_39339, Value(2.15)), Value((num(o_39340) - 1.3)), add(o_39340, Value(1.3)), y_39342, add(y_39342, Value(0.2)), roof6_39332}; call(box11_39326, undefined, t72930, uint32_t(7)); });
if (less(get(sc_39320, NM(559), SITE(44684)), Value(0.2), 1)) {
(void)({ const Value t72931[] = {Value((num(s2_39339) - 2.15)), add(s2_39339, Value(2.15)), Value((num(o_39340) - 1.3)), add(o_39340, Value(1.3)), top3_39333, add(y_39342, Value(0.22))}; call(flat12_39325, undefined, t72931, uint32_t(6)); });
}
return undefined;
}
}
double x_39344 = 2.3; double z_39345 = 1.4; double th2_39346 = (equal(get(R6_39328, NM(239), SITE(44685)), TX(1116)) ? 0.16 : 0.08); double h4_39347 = (equal(get(R6_39328, NM(239), SITE(44686)), TX(1116)) ? 1.05 : 0.72); double r4_39348 = (equal(get(R6_39328, NM(239), SITE(44687)), TX(1116)) ? 0.7 : 1.6); Value e_39349 = add(y_39342, Value(th2_39346)); Value t_39350 = add(e_39349, Value(h4_39347));
(void)({ const Value t72932[] = {Value((num(s2_39339) - x_39344)), add(s2_39339, Value(x_39344)), Value((num(o_39340) - z_39345)), add(o_39340, Value(z_39345)), y_39342, e_39349, f4557(roof6_39332, 0.62)}; call(box11_39326, undefined, t72932, uint32_t(7)); });
(void)({ const Value t72933 = L5_39319; ({ const Value t72934[] = {({ const Value t72935[] = {add(s2_39339, Value(x_39344)), Value((num(o_39340) - z_39345)), e_39349}; call(a2_39323, undefined, t72935, uint32_t(3)); }), ({ const Value t72936[] = {Value((num(s2_39339) - x_39344)), Value((num(o_39340) - z_39345)), e_39349}; call(a2_39323, undefined, t72936, uint32_t(3)); }), ({ const Value t72937[] = {Value((num(s2_39339) - r4_39348)), o_39340, t_39350}; call(a2_39323, undefined, t72937, uint32_t(3)); }), ({ const Value t72938[] = {add(s2_39339, Value(r4_39348)), o_39340, t_39350}; call(a2_39323, undefined, t72938, uint32_t(3)); }), top3_39333, Value(3.0)}; invoke(t72933, NM(767), SITE(44688), t72934, uint32_t(6)); }); });
(void)({ const Value t72939 = L5_39319; ({ const Value t72940[] = {({ const Value t72941[] = {Value((num(s2_39339) - x_39344)), add(o_39340, Value(z_39345)), e_39349}; call(a2_39323, undefined, t72941, uint32_t(3)); }), ({ const Value t72942[] = {add(s2_39339, Value(x_39344)), add(o_39340, Value(z_39345)), e_39349}; call(a2_39323, undefined, t72942, uint32_t(3)); }), ({ const Value t72943[] = {add(s2_39339, Value(r4_39348)), o_39340, t_39350}; call(a2_39323, undefined, t72943, uint32_t(3)); }), ({ const Value t72944[] = {Value((num(s2_39339) - r4_39348)), o_39340, t_39350}; call(a2_39323, undefined, t72944, uint32_t(3)); }), f4557(top3_39333, 0.82), Value(3.0)}; invoke(t72939, NM(767), SITE(44689), t72940, uint32_t(6)); }); });
for (Walk t72945(listed({Value((-1.0)), Value(1.0)})); t72945.next();) { Value k_39367 = t72945.now();
(void)({ const Value t72946 = L5_39319; ({ const Value t72947[] = {({ const Value t72948[] = {add(s2_39339, Value((num(k_39367) * x_39344))), Value((num(o_39340) - z_39345)), e_39349}; call(a2_39323, undefined, t72948, uint32_t(3)); }), ({ const Value t72949[] = {add(s2_39339, Value((num(k_39367) * x_39344))), add(o_39340, Value(z_39345)), e_39349}; call(a2_39323, undefined, t72949, uint32_t(3)); }), ({ const Value t72950[] = {add(s2_39339, Value((num(k_39367) * r4_39348))), o_39340, t_39350}; call(a2_39323, undefined, t72950, uint32_t(3)); }), ({ const Value t72951[] = {add(s2_39339, Value((num(k_39367) * r4_39348))), o_39340, t_39350}; call(a2_39323, undefined, t72951, uint32_t(3)); }), f4557(top3_39333, 0.9), Value(3.0)}; invoke(t72946, NM(767), SITE(44690), t72947, uint32_t(6)); }); });
}
if (equal(get(R6_39328, NM(239), SITE(44691)), TX(588))) {
(void)({ const Value t72952[] = {Value(((num(s2_39339) - r4_39348) - 0.15)), add(add(s2_39339, Value(r4_39348)), Value(0.15)), Value((num(o_39340) - 0.09)), add(o_39340, Value(0.09)), Value((num(t_39350) - 0.05)), add(t_39350, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39326, undefined, t72952, uint32_t(7)); });
}
return undefined;
}
// function 137700
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39656 = c.fn->held_()[0]; const Value by3_39661 = c.fn->held_()[1]; const double G23_39659 = num(c.fn->held_()[2]); const Value box11_39657 = c.fn->held_()[3];  Value i_39674 = c[0]; Value n3_39675 = c[1]; 
Value s2_39676 = element(l_39656, i_39674);
{ double r4_39677 = 0.0; bool go4_39678 = true;
for (; (go4_39678 && (r4_39677 < 6.0)); (r4_39677 = (r4_39677 + 1.0))) {
{
(void)(go4_39678 = false);
{ double m3_39679 = 0.0;
for (; less(Value(m3_39679), n3_39675, 0); (m3_39679 = (m3_39679 + 1.0))) {
{
Value q2_39680 = element(l_39656, element(by3_39661, m3_39679));
if (!f4594(i_39674, element(by3_39661, m3_39679), box11_39657)) {
continue;
}
bool wide4_39681 = less(({ const Value t73717[] = {get(s2_39676, NM(321), SITE(45445)), get(s2_39676, NM(322), SITE(45446)), get(q2_39680, NM(321), SITE(45447)), get(q2_39680, NM(322), SITE(45448))}; call(G.cross4_4518, undefined, t73717, uint32_t(4)); }), Value(0.15), 1); bool deep4_39682 = less(({ const Value t73718[] = {get(s2_39676, NM(129), SITE(45449)), ({ Value t73719 = get(s2_39676, NM(129), SITE(45450)); add(t73719, get(s2_39676, NM(1084), SITE(45451))); }), get(q2_39680, NM(129), SITE(45452)), ({ Value t73720 = get(q2_39680, NM(129), SITE(45453)); add(t73720, get(q2_39680, NM(1084), SITE(45454))); })}; call(G.cross4_4518, undefined, t73718, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39681 && less(({ const Value t73721[] = {Value(({ double t73724 = ({ Value t73723 = ({ Value t73722 = get(s2_39676, NM(129), SITE(45455)); add(t73722, get(s2_39676, NM(1084), SITE(45456))); }); (num(t73723) - num(get(q2_39680, NM(129), SITE(45457)))); }); (t73724 - num(get(q2_39680, NM(1084), SITE(45458)))); }))}; call(G.abs10_4509, undefined, t73721, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73725 = s2_39676; const Value t73727 = get(t73725, NM(1084), SITE(45459)); const Value t73728 = add(t73727, Value((less(get(s2_39676, NM(1084), SITE(45460)), Value(0.5), 1) ? (-G23_39659) : G23_39659))); set(t73725, NM(1084), t73728, SITE(45461)); t73728; });
(void)(go4_39678 = true);
}
}
if ((wide4_39681 && less(({ const Value t73729[] = {Value(({ Value t73730 = get(s2_39676, NM(129), SITE(45462)); (num(t73730) - num(get(q2_39680, NM(129), SITE(45463)))); }))}; call(G.abs10_4509, undefined, t73729, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73731 = s2_39676; const Value t73733 = get(t73731, NM(129), SITE(45464)); const double t73734 = (num(t73733) - G23_39659); set(t73731, NM(129), Value(t73734), SITE(45465)); t73734; });
(void)({ const Value t73735 = s2_39676; const Value t73737 = get(t73735, NM(1084), SITE(45466)); const Value t73738 = add(t73737, Value(G23_39659)); set(t73735, NM(1084), t73738, SITE(45467)); t73738; });
(void)(go4_39678 = true);
}
}
if (((((wide4_39681 && deep4_39682) && !truthy(get(s2_39676, NM(491), SITE(45468)))) && !truthy(get(q2_39680, NM(491), SITE(45469)))) && less(({ const Value t73739[] = {Value(({ Value t73740 = get(s2_39676, NM(369), SITE(45470)); (num(t73740) - num(get(q2_39680, NM(369), SITE(45471)))); }))}; call(G.abs10_4509, undefined, t73739, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73743 = ({ const Value t73741 = get(s2_39676, NM(124), SITE(45472)); ({ const Value t73742[] = {Value(function(w4601, "", 1, {s2_39676, Value(G23_39659)}, 2))}; invoke(t73741, NM(16), SITE(45473), t73742, uint32_t(1)); }); }); set(s2_39676, NM(124), t73743, SITE(45474)); t73743; });
(void)({ const Value t73744 = s2_39676; const Value t73746 = get(t73744, NM(369), SITE(45475)); const double t73747 = (num(t73746) - G23_39659); set(t73744, NM(369), Value(t73747), SITE(45476)); t73747; });
(void)(go4_39678 = true);
}
}
if ((deep4_39682 && less(({ const Value t73748[] = {Value(({ Value t73749 = get(s2_39676, NM(321), SITE(45477)); (num(t73749) - num(get(q2_39680, NM(321), SITE(45478)))); }))}; call(G.abs10_4509, undefined, t73748, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4595(s2_39676, get(s2_39676, NM(321), SITE(45479)), G23_39659);
(void)({ const Value t73750 = s2_39676; const Value t73752 = get(t73750, NM(321), SITE(45480)); const Value t73753 = add(t73752, Value(G23_39659)); set(t73750, NM(321), t73753, SITE(45481)); t73753; });
(void)(go4_39678 = true);
}
}
if ((deep4_39682 && less(({ const Value t73754[] = {Value(({ Value t73755 = get(s2_39676, NM(322), SITE(45482)); (num(t73755) - num(get(q2_39680, NM(322), SITE(45483)))); }))}; call(G.abs10_4509, undefined, t73754, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4595(s2_39676, get(s2_39676, NM(322), SITE(45484)), (-G23_39659));
(void)({ const Value t73756 = s2_39676; const Value t73758 = get(t73756, NM(322), SITE(45485)); const double t73759 = (num(t73758) - G23_39659); set(t73756, NM(322), Value(t73759), SITE(45486)); t73759; });
(void)(go4_39678 = true);
}
}
}
} }
}
} }
(void)({ const double t73761 = ({ Value t73760 = get(s2_39676, NM(322), SITE(45487)); (num(t73760) - num(get(s2_39676, NM(321), SITE(45488)))); }); set(s2_39676, NM(4), Value(t73761), SITE(45489)); t73761; });
return undefined;
}
// roof6 137962
Value w4629(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39757 = c.fn->held_()[0]; const Value c1_39758 = c.fn->held_()[1]; const Value s2_39773 = c.fn->held_()[2]; Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39754 = c.fn->held_()[6]; Box* over25_39791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39756 = c.fn->held_()[8]; const Value card5_39752 = c.fn->held_()[9]; Box* ex_39780 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39781 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39763 = c.fn->held_()[12]; const Value V5_39755 = c.fn->held_()[13]; Box* at19_39779 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39751 = c.fn->held_()[15];  Value r5_39794 = c[0]; Value wall6_39795 = c[1]; 
if (equal(get(r5_39794, NM(83), SITE(45828)), TX(143))) {
return undefined;
}
Value rp_39796 = (({ Value t74088 = get(r5_39794, NM(158), SITE(45831)); !equal(t74088, ({ 0.0; undefined; })); }) ? get(r5_39794, NM(124), SITE(45829)) : f4624(get(r5_39794, NM(124), SITE(45830)), cut3_39756, c0_39757, c1_39758));
if (!truthy(rp_39796)) {
return undefined;
}
double X0_39797 = Jmax(num(get(r5_39794, NM(321), SITE(45832))), num(c0_39757)); double X1_39798 = Jmin(num(get(r5_39794, NM(322), SITE(45833))), num(c1_39758)); bool hill2_39799 = ({ Value t74089 = get(r5_39794, NM(158), SITE(45834)); !equal(t74089, ({ 0.0; undefined; })); }); Value o_39800 = (hill2_39799 ? Value(0.0) : ({ const Value t74090[] = {Value((({ Value t74091 = get(r5_39794, NM(4), SITE(45835)); (num(t74091) - num(get(s2_39773, NM(4), SITE(45836)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t74090, uint32_t(3)); })); Value rise_39801 = get(r5_39794, NM(140), SITE(45837)); Value back6_39802 = ({ const Value t74093 = get(r5_39794, NM(158), SITE(45838)); !t74093.none() ? t74093 : Value(({ Value t74092 = add(Value((num(D11_39786->v) / 2.0)), o_39800); Jmin(num(t74092), ((1.2 * num(get(r5_39794, NM(140), SITE(45839)))) + 0.3)); })); }); Value rear2_39803 = (hill2_39799 ? back6_39802 : Value((num(add(D11_39786->v, Value((2.0 * num(o_39800))))) - num(back6_39802)))); Value bf_39804 = Value(function(w4630, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), o_39800, r5_39794, rise_39801, back6_39802}, 2)); Value bb_39805 = Value(function(w4631, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), o_39800, r5_39794, rise_39801, rear2_39803}, 2)); double g_39806 = Jhypot(num(rise_39801), num(back6_39802)); Value rc2_39807 = (hill2_39799 ? col_39784->v : ({ const Value t74098 = f4660(r5_39794, card5_39752, tone3_39754); truthy(t74098) ? t74098 : ({ const Value t74094 = tone3_39754; ({ const Value t74095[] = {Value((num(({ Value t74096 = get(r5_39794, NM(321), SITE(45840)); add(t74096, get(r5_39794, NM(322), SITE(45841))); })) / 2.0)), ({ Value t74097 = get(r5_39794, NM(368), SITE(45842)); add(t74097, Value((0.3 * num(get(r5_39794, NM(140), SITE(45843)))))); })}; invoke(t74094, NM(1137), SITE(45844), t74095, uint32_t(2)); }); }); })); Value C7_39808 = ({ const Value t74099 = get(tone3_39754, NM(486), SITE(45845)); truthy(t74099) ? t74099 : rc2_39807; }); Value uv_39809 = Value(function(w4632, "uv", 2, {r5_39794, Value(g_39806), rise_39801}, 2));
(void)({ const double t74100 = 0.0; set(over25_39791->v, NM(82), Value(t74100), SITE(45846)); t74100; });
(void)({ const double t74101 = 0.0; set(over25_39791->v, NM(862), Value(t74101), SITE(45847)); t74101; });
(void)({ Value t74105 = ({ double t74102 = (num(back6_39802) / g_39806); f4658(Value(0.0), t74102, ((-num(rise_39801)) / g_39806), ex_39780, eb_39781); }); f4663(rp_39796, bf_39804, t74105, (hill2_39799 ? ({ const Value t74103 = get(s2_39773, NM(186), SITE(45848)); truthy(t74103) ? t74103 : rc2_39807; }) : ({ const Value t74104 = get(r5_39794, NM(186), SITE(45849)); truthy(t74104) ? t74104 : rc2_39807; })), U2_39763, over25_39791, s2_39773, f3_39751, V5_39755, at19_39779); });
for (Walk t74106(({ const Value t74107[] = {rp_39796}; call(G.pieces2_4529, undefined, t74107, uint32_t(1)); })); t74106.next();) { Value q2_39817 = t74106.now();
(void)({ Value t74111 = ({ const Value t74108 = q2_39817; ({ const Value t74109[] = {Value(function(w4633, "", 1, {bb_39805, Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), o_39800, r5_39794, rise_39801, rear2_39803}, 2))}; invoke(t74108, NM(16), SITE(45850), t74109, uint32_t(1)); }); }); double t74112 = G.ROOF6_4538; f4661(t74111, t74112, C7_39808, ({ double t74110 = (num(back6_39802) / g_39806); f4658(Value(0.0), t74110, (num(rise_39801) / g_39806), ex_39780, eb_39781); }), uv_39809, undefined, V5_39755, at19_39779); });
}
Value tp_39810 = ({ const Value t74113[] = {get(r5_39794, NM(124), SITE(45851)), Value((num(get(r5_39794, NM(369), SITE(45852))) - 0.02))}; call(G.span5_4511, undefined, t74113, uint32_t(2)); });
if (truthy(({ const bool t74114 = (hill2_39799 && less(back6_39802, Value(((num(D11_39786->v) / 2.0) - 0.1)), 0)); !t74114 ? Value(t74114) : tp_39810; }))) {
(void)({ Value t74117 = listed({listed({element(tp_39810, 0.0), get(r5_39794, NM(369), SITE(45853)), add(B14_39785->v, back6_39802)}), listed({element(tp_39810, 1.0), get(r5_39794, NM(369), SITE(45854)), add(B14_39785->v, back6_39802)}), listed({element(tp_39810, 1.0), get(r5_39794, NM(369), SITE(45855)), Value((num(add(B14_39785->v, D11_39786->v)) - num(back6_39802)))}), listed({element(tp_39810, 0.0), get(r5_39794, NM(369), SITE(45856)), Value((num(add(B14_39785->v, D11_39786->v)) - num(back6_39802)))})}); double t74118 = G.PLAIN6_4539; Value t74119 = ({ const Value t74116 = get(tone3_39754, NM(486), SITE(45857)); truthy(t74116) ? t74116 : ({ const Value t74115[] = {col_39784->v, Value(1.05)}; call(G.dark4_4542, undefined, t74115, uint32_t(2)); }); }); f4661(t74117, t74118, t74119, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39755, at19_39779); });
}
if (!hill2_39799) {
(void)({ Value t74121 = listed({listed({Value(X0_39797), get(r5_39794, NM(368), SITE(45858)), Value((num(B14_39785->v) - num(o_39800)))}), listed({Value(X1_39798), get(r5_39794, NM(368), SITE(45859)), Value((num(B14_39785->v) - num(o_39800)))}), listed({Value(X1_39798), get(r5_39794, NM(368), SITE(45860)), add(add(B14_39785->v, D11_39786->v), o_39800)}), listed({Value(X0_39797), get(r5_39794, NM(368), SITE(45861)), add(add(B14_39785->v, D11_39786->v), o_39800)})}); double t74122 = G.PLAIN6_4539; Value t74123 = ({ const Value t74120[] = {col_39784->v, Value(0.42)}; call(G.dark4_4542, undefined, t74120, uint32_t(2)); }); f4661(t74121, t74122, t74123, f4658(Value(0.0), (-1.0), 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
Value ys_39811 = ({ const Value t74130 = ({ const Value t74128 = ({ Arr* t74124 = array(1); spread(t74124, ({ const Value t74125[] = {({ const Value t74126 = get(r5_39794, NM(124), SITE(45862)); ({ const Value t74127[] = {Value(function(w4634, "", 1, {}, 2))}; invoke(t74126, NM(16), SITE(45863), t74127, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45864)), t74125, uint32_t(1)); })); Value{t74124}; }); ({ const Value t74129[] = {Value(function(w4635, "", 2, {}, 2))}; invoke(t74128, NM(78), SITE(45865), t74129, uint32_t(1)); }); }); ({ const Value t74131[] = {Value(function(w4636, "", 3, {}, 2))}; invoke(t74130, NM(70), SITE(45866), t74131, uint32_t(1)); }); });
if (less(lengthOf(ys_39811, SITE(45867)), Value(2.0), 0)) {
return undefined;
}
Value lv_39812 = ({ const Value t74132 = ys_39811; ({ const Value t74133[] = {Value(function(w4637, "", 2, {r5_39794, ys_39811}, 2))}; invoke(t74132, NM(16), SITE(45868), t74133, uint32_t(1)); }); });
for (Walk t74134(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74134.next();) { const Value t74135 = listOf(t74134.now()); Value i_39827 = element(t74135, 0.0); Value sx_39828 = element(t74135, 1.0);
{
if ((truthy(i_39827) ? less(get(r5_39794, NM(322), SITE(45869)), c1_39758, 1) : less(get(r5_39794, NM(321), SITE(45870)), c0_39757, 0))) {
continue;
}
Value hip_39829 = ({ const bool t74137 = hill2_39799; t74137 ? Value(t74137) : ({ const Value t74136[] = {r5_39794, i_39827}; call(G.hips_4543, undefined, t74136, uint32_t(2)); }); });
{ double k_39830 = 0.0;
for (; ({ double t74139 = (k_39830 + 1.0); less(Value(t74139), lengthOf(lv_39812, SITE(45871)), 0); }); (k_39830 = (k_39830 + 1.0))) {
{
const Value t74140 = listOf(element(lv_39812, k_39830)); Value ya_39831 = element(t74140, 0.0); Value a2_39832 = element(t74140, 1.0); const Value t74141 = listOf(element(lv_39812, (k_39830 + 1.0))); Value yb_39833 = element(t74141, 0.0); Value b_39834 = element(t74141, 1.0); Value q2_39835 = listed({listed({element(a2_39832, i_39827), ya_39831, Value(f4630(ya_39831, B14_39785, o_39800, r5_39794, rise_39801, back6_39802))}), listed({element(a2_39832, i_39827), ya_39831, Value(f4631(ya_39831, B14_39785, D11_39786, o_39800, r5_39794, rise_39801, rear2_39803))}), listed({element(b_39834, i_39827), yb_39833, Value(f4631(yb_39833, B14_39785, D11_39786, o_39800, r5_39794, rise_39801, rear2_39803))}), listed({element(b_39834, i_39827), yb_39833, Value(f4630(yb_39833, B14_39785, o_39800, r5_39794, rise_39801, back6_39802))})});
if (truthy(hip_39829)) {
{
double h4_39836 = (num(yb_39833) - num(ya_39831)); double d_39837 = (num(sx_39828) * ({ Value t74142 = element(a2_39832, i_39827); (num(t74142) - num(element(b_39834, i_39827))); })); double e_39838 = ({ const double t74143 = Jhypot(h4_39836, d_39837); truthy(t74143) ? t74143 : 1.0; });
(void)({ double t74144 = G.ROOF6_4538; Value t74145 = f4658(Value(((num(sx_39828) * h4_39836) / e_39838)), (d_39837 / e_39838), 0.0, ex_39780, eb_39781); f4661(q2_39835, t74144, C7_39808, t74145, Value(function(w4638, "", 3, {r5_39794, Value(g_39806), rise_39801}, 2)), undefined, V5_39755, at19_39779); });
}
} else {
for (Walk t74146(listed({bf_39804, bb_39805})); t74146.next();) { Value t_39842 = t74146.now();
(void)({ Value t74152 = listed({listed({element(a2_39832, i_39827), Value((num(ya_39831) - 0.24)), ({ const Value t74147[] = {ya_39831}; call(t_39842, undefined, t74147, uint32_t(1)); })}), listed({element(a2_39832, i_39827), ya_39831, ({ const Value t74148[] = {ya_39831}; call(t_39842, undefined, t74148, uint32_t(1)); })}), listed({element(b_39834, i_39827), yb_39833, ({ const Value t74149[] = {yb_39833}; call(t_39842, undefined, t74149, uint32_t(1)); })}), listed({element(b_39834, i_39827), Value((num(yb_39833) - 0.24)), ({ const Value t74150[] = {yb_39833}; call(t_39842, undefined, t74150, uint32_t(1)); })})}); double t74153 = G.PLAIN6_4539; Value t74154 = ({ const Value t74151[] = {rc2_39807, Value(0.78)}; call(G.dark4_4542, undefined, t74151, uint32_t(2)); }); f4661(t74152, t74153, t74154, f4658(sx_39828, 0.0, 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
}
} }
if (!truthy(hip_39829)) {
{
Value x_39843 = element(({ const Value t74156 = ({ const Value t74155[] = {get(s2_39773, NM(124), SITE(45872)), Value((num(get(s2_39773, NM(369), SITE(45873))) - 0.06))}; call(G.span5_4511, undefined, t74155, uint32_t(2)); }); truthy(t74156) ? t74156 : listed({get(s2_39773, NM(321), SITE(45874)), get(s2_39773, NM(322), SITE(45875))}); }), i_39827); double e_39844 = ({ Value t74157 = get(r5_39794, NM(368), SITE(45876)); Jmin(num(t74157), num(get(s2_39773, NM(369), SITE(45877)))); });
(void)({ const Value t74158[] = {listed({listed({x_39843, Value(e_39844), B14_39785->v}), listed({x_39843, Value(e_39844), add(B14_39785->v, D11_39786->v)}), listed({x_39843, Value((num(get(r5_39794, NM(369), SITE(45878))) - 0.12)), add(add(Value((num(B14_39785->v) - num(o_39800))), back6_39802), Value(0.01))}), listed({x_39843, Value((num(get(r5_39794, NM(369), SITE(45879))) - 0.12)), Value((num(add(Value((num(B14_39785->v) - num(o_39800))), back6_39802)) - 0.01))})}), x_39843, sx_39828}; call(wall6_39795, undefined, t74158, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 137974
Value w4635(const Call& c) { (void)c;     Value a2_39820 = c[0]; Value b_39821 = c[1]; 
return Value((num(a2_39820) - num(b_39821)));
}
// function 138524
Value w4731(const Call& c) { (void)c;     Value s2_40350 = c[0]; Value i_40351 = c[1]; 
(void)({ const Value t74820 = i_40351; set(s2_40350, NM(1318), t74820, SITE(46391)); t74820; });
return undefined;
}
// of4 138531
Value f4732(Value s2_40356) { 
Value u_40357 = s2_40356;
while (truthy(get(u_40357, NM(176), SITE(46392)))) {
(void)(u_40357 = get(u_40357, NM(176), SITE(46393)));
}
return get(u_40357, NM(1318), SITE(46394));
}
// flanks3 138729
Value f4770(Value l_40600, Value f3_40601, Value c2_40602, Value P15_40603, Value V5_40604) { Globals& G = *now_; 
for (Walk t75087(l_40600); t75087.next();) { Value q2_40605 = t75087.now();
{
Value x_40606 = get(q2_40605, NM(7), SITE(46633)); Value m3_40607 = ({ Value t75088 = get(q2_40605, NM(129), SITE(46634)); add(t75088, Value((num(get(q2_40605, NM(4), SITE(46635))) / 2.0))); }); Value y_40608 = ({ Value t75089 = get(q2_40605, NM(8), SITE(46636)); add(t75089, Value((num(get(q2_40605, NM(140), SITE(46637))) / 2.0))); });
Value s2_40609 = null; double d_40610 = 1.5;
for (Walk t75090(get(f3_40601, NM(117), SITE(46638))); t75090.next();) { Value e_40618 = t75090.now();
{
double g_40619 = std::fabs((num(get(e_40618, NM(322), SITE(46639))) - num(x_40606)));
if (((((((g_40619 < d_40610) && equal(get(e_40618, NM(83), SITE(46640)), TX(2614))) && less(m3_40607, Value((num(get(e_40618, NM(129), SITE(46641))) - 0.3)), 1)) && less(m3_40607, add(({ Value t75091 = get(e_40618, NM(129), SITE(46642)); add(t75091, get(e_40618, NM(1084), SITE(46643))); }), Value(0.3)), 0)) && less(y_40608, Value((num(get(e_40618, NM(368), SITE(46644))) - 0.3)), 1)) && less(y_40608, add((truthy(get(e_40618, NM(491), SITE(46648))) ? get(get(e_40618, NM(491), SITE(46645)), NM(369), SITE(46646)) : get(e_40618, NM(369), SITE(46647))), Value(0.3)), 0))) {
{
(void)(d_40610 = g_40619);
(void)(s2_40609 = e_40618);
}
}
}
}
if (!truthy(s2_40609)) {
continue;
}
const Value t75094 = ({ const Value t75092 = P15_40603; ({ const Value t75093[] = {s2_40609}; invoke(t75092, NM(6), SITE(46649), t75093, uint32_t(1)); }); }); needObject(t75094); Value at19_40611 = get(t75094, NM(81), SITE(46650)); Value ex_40612 = get(t75094, NM(1880), SITE(46651)); Value a2_40613 = ({ const Value t75095[] = {s2_40609, c2_40602, get(c2_40602, NM(372), SITE(46652))}; call(G.lamplit_4534, undefined, t75095, uint32_t(3)); }); Value o_40614 = ({ const Value t75099 = ({ const Value t75096 = get(get(c2_40602, NM(372), SITE(46653)), NM(549), SITE(46654)); !truthy(t75096) ? t75096 : get(s2_40609, NM(1886), SITE(46655)); }); !truthy(t75099) ? t75099 : ({ const Value t75097 = c2_40602; ({ const Value t75098[] = {get(s2_40609, NM(1886), SITE(46656))}; invoke(t75097, NM(1206), SITE(46657), t75098, uint32_t(1)); }); }); }); Value n3_40615 = listed({element(ex_40612, 0.0), Value(0.0), element(ex_40612, 1.0)}); Value col_40616 = ({ const Value t75102 = ({ const Value t75100 = c2_40602; ({ const Value t75101[] = {get(q2_40605, NM(186), SITE(46658))}; invoke(t75100, NM(1206), SITE(46659), t75101, uint32_t(1)); }); }); ({ const Value t75103[] = {Value(function(w4771, "", 2, {a2_40613, o_40614}, 2))}; invoke(t75102, NM(16), SITE(46660), t75103, uint32_t(1)); }); }); Value p_40617 = ({ const Value t75110 = (truthy(get(q2_40605, NM(494), SITE(46680))) ? listed({listed({get(q2_40605, NM(129), SITE(46661)), get(q2_40605, NM(8), SITE(46662))}), listed({({ Value t75104 = get(q2_40605, NM(129), SITE(46663)); add(t75104, get(q2_40605, NM(4), SITE(46664))); }), get(q2_40605, NM(8), SITE(46665))}), listed({m3_40607, ({ Value t75105 = get(q2_40605, NM(8), SITE(46666)); add(t75105, get(q2_40605, NM(140), SITE(46667))); })})}) : listed({listed({get(q2_40605, NM(129), SITE(46668)), get(q2_40605, NM(8), SITE(46669))}), listed({({ Value t75106 = get(q2_40605, NM(129), SITE(46670)); add(t75106, get(q2_40605, NM(4), SITE(46671))); }), get(q2_40605, NM(8), SITE(46672))}), listed({({ Value t75107 = get(q2_40605, NM(129), SITE(46673)); add(t75107, get(q2_40605, NM(4), SITE(46674))); }), ({ Value t75108 = get(q2_40605, NM(8), SITE(46675)); add(t75108, get(q2_40605, NM(140), SITE(46676))); })}), listed({get(q2_40605, NM(129), SITE(46677)), ({ Value t75109 = get(q2_40605, NM(8), SITE(46678)); add(t75109, get(q2_40605, NM(140), SITE(46679))); })})})); ({ const Value t75111[] = {Value(function(w4772, "", 1, {at19_40611, x_40606, q2_40605}, 2))}; invoke(t75110, NM(16), SITE(46681), t75111, uint32_t(1)); }); });
for (Walk t75112((truthy(get(q2_40605, NM(494), SITE(46682))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75112.next();) { Value k_40624 = t75112.now();
(void)({ const Value t75113 = V5_40604; ({ const Value t75114[] = {element(p_40617, k_40624), listed({Value(0.0), Value(0.0)}), col_40616, Value(G.PLAIN6_4539), n3_40615}; invoke(t75113, NM(691), SITE(46683), t75114, uint32_t(5)); }); });
}
}
}
return undefined;
}
// blaze 139170
Value f4793(Value x_40759, Value base11_40760, double y_40761, Value k_40762, Value f3_40763, Value T6_40764, double lean6_40765, double glow4_40766, Value v_40767) { Globals& G = *now_; if (missing(glow4_40766)) glow4_40766 = 1.0; if (missing(v_40767)) v_40767 = Value(0.0); 
double press3_40768 = (1.0 / (1.0 + (std::fabs(num(v_40767)) / 16.0))); double w_40769 = ((0.3 + (0.62 * num(f3_40763))) * num(k_40762)); double tall2_40770 = (((0.45 + (1.25 * num(f3_40763))) * num(k_40762)) * (0.34 + (0.66 * press3_40768))); double n3_40771 = (30.0 + double(i32((num(f3_40763) * 34.0)) | i32(0.0)));
(void)({ const Value t75480 = x_40759; invoke(t75480, NM(35), SITE(46970), nullptr, uint32_t(0)); });
if (truthy(glow4_40766)) {
{
Value G23_40776 = ({ const Value t75481 = x_40759; ({ const Value t75482[] = {base11_40760, Value((y_40761 - (tall2_40770 * 0.3))), Value(0.0), base11_40760, Value((y_40761 - (tall2_40770 * 0.3))), Value(((tall2_40770 * 1.5) + w_40769))}; invoke(t75481, NM(44), SITE(46971), t75482, uint32_t(6)); }); });
(void)({ const Value t75483 = G23_40776; ({ const Value t75484[] = {Value(0.0), glue({TX(2648), Value((0.42 * num(({ const Value t75485[] = {Value((num(f3_40763) * 3.0))}; call(G.clamp14_4573, undefined, t75485, uint32_t(1)); })))), TX(22)})}; invoke(t75483, NM(45), SITE(46972), t75484, uint32_t(2)); }); });
(void)({ const Value t75486 = G23_40776; ({ const Value t75487[] = {Value(1.0), TX(2649)}; invoke(t75486, NM(45), SITE(46973), t75487, uint32_t(2)); }); });
(void)({ const Value t75488 = TX(751); set(x_40759, NM(468), t75488, SITE(46974)); t75488; });
(void)({ const Value t75489 = G23_40776; set(x_40759, NM(27), t75489, SITE(46975)); t75489; });
(void)({ const Value t75490 = x_40759; ({ const Value t75491[] = {Value((num(base11_40760) - (3.0 * num(k_40762)))), Value((y_40761 - (4.0 * num(k_40762)))), Value((6.0 * num(k_40762))), Value((5.0 * num(k_40762)))}; invoke(t75490, NM(46), SITE(46976), t75491, uint32_t(4)); }); });
(void)({ const Value t75492 = TX(493); set(x_40759, NM(468), t75492, SITE(46977)); t75492; });
}
}
Value L5_40773 = Value(array());
{ double i_40777 = 0.0;
for (; (i_40777 < n3_40771); (i_40777 = (i_40777 + 1.0))) {
{
double p_40778 = ({ double t75494 = ((num(T6_40764) * (1.25 + (0.9 * f4794(i_40777)))) * (1.0 + (std::fabs(num(v_40767)) / 40.0))); (t75494 + f4794((i_40777 + 40.0))); }); double c2_40779 = std::floor(p_40778); double u_40780 = (p_40778 - c2_40779);
(void)({ const Value t75495 = L5_40773; ({ const Value t75496[] = {listed({Value(u_40780), Value(((f4794(((i_40777 * 3.1) + (c2_40779 * 7.7))) * 2.0) - 1.0)), Value(f4794(((i_40777 * 5.3) + (c2_40779 * 3.9)))), Value(i_40777)})}; invoke(t75495, NM(2), SITE(46978), t75496, uint32_t(1)); }); });
}
} }
(void)({ const Value t75497 = L5_40773; ({ const Value t75498[] = {Value(function(w4795, "", 2, {}, 2))}; invoke(t75497, NM(78), SITE(46979), t75498, uint32_t(1)); }); });
for (Walk t75499(L5_40773); t75499.next();) { const Value t75500 = listOf(t75499.now()); Value u_40783 = element(t75500, 0.0); Value q2_40784 = element(t75500, 1.0); Value h4_40785 = element(t75500, 2.0); Value i_40786 = element(t75500, 3.0);
{
double up6_40787 = (({ double t75501 = (tall2_40770 * (0.45 + (0.75 * num(h4_40785)))); (t75501 * (1.0 - ((0.45 * num(q2_40784)) * num(q2_40784)))); }) * Jpow(num(u_40783), 0.85)); double r4_40788 = ({ double t75504 = ({ double t75503 = ({ double t75502 = ((0.115 + (0.1 * num(f3_40763))) * num(k_40762)); (t75502 * (0.55 + (0.6 * num(h4_40785)))); }); (t75503 * (1.0 - (0.72 * num(u_40783)))); }); (t75504 * Jmin(1.0, (0.45 + (num(u_40783) * 5.0)))); }); Value a2_40789 = ({ Value t75509 = add(add(base11_40760, Value(({ double t75505 = (num(q2_40784) * w_40769); (t75505 * (1.0 - (0.42 * num(u_40783)))); }))), Value((lean6_40765 * up6_40787))); add(t75509, Value(({ double t75508 = (((std::sin(({ double t75507 = ({ double t75506 = (num(T6_40764) * 7.3); (t75506 + (num(i_40786) * 1.9)); }); (t75507 - (num(u_40783) * 5.0)); })) * 0.06) * num(k_40762)) * num(u_40783)); (t75508 * num(add(Value(1.0), f3_40763))); }))); }); double b_40790 = ((y_40761 - up6_40787) - (r4_40788 * 0.4)); double t_40791 = Jmin(3.99, (num(u_40783) * 4.3)); double j_40792 = double(i32(t_40791) | i32(0.0)); double m3_40793 = (t_40791 - j_40792); Value C7_40794 = ({ const Value t75510 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75511[] = {Value(function(w4796, "", 1, {Value(j_40792), Value(m3_40793)}, 2))}; invoke(t75510, NM(16), SITE(46980), t75511, uint32_t(1)); }); }); double al_40795 = ({ double t75513 = (less(u_40783, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40783) - 0.72) / 0.28)))); (t75513 * num(({ const Value t75512[] = {Value((num(f3_40763) * 6.0))}; call(G.clamp14_4573, undefined, t75512, uint32_t(1)); }))); });
(void)({ const Value t75514 = x_40759; invoke(t75514, NM(35), SITE(46981), nullptr, uint32_t(0)); });
(void)({ const Value t75515 = x_40759; ({ const Value t75516[] = {a2_40789, Value(b_40790)}; invoke(t75515, NM(187), SITE(46982), t75516, uint32_t(2)); }); });
(void)({ const Value t75517 = x_40759; ({ const Value t75518[] = {Value(({ double t75520 = (num(({ const Value t75519[] = {Value(lean6_40765), Value((-1.0)), Value(1.0)}; call(G.clamp14_4573, undefined, t75519, uint32_t(3)); })) * 0.5); (t75520 + (std::sin(num(add(Value((num(T6_40764) * 6.1)), i_40786))) * 0.16)); }))}; invoke(t75517, NM(279), SITE(46983), t75518, uint32_t(1)); }); });
(void)({ const Value t75521 = x_40759; ({ const Value t75522[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40783)) * (0.4 + (0.6 * press3_40768)))))}; invoke(t75521, NM(188), SITE(46984), t75522, uint32_t(2)); }); });
Value G23_40796 = ({ const Value t75523 = x_40759; ({ const Value t75524[] = {Value(0.0), Value((r4_40788 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40788)}; invoke(t75523, NM(44), SITE(46985), t75524, uint32_t(6)); }); });
(void)({ const Value t75525 = G23_40796; ({ const Value t75526[] = {Value(0.0), glue({TX(218), C7_40794, TX(1), Value(al_40795), TX(22)})}; invoke(t75525, NM(45), SITE(46986), t75526, uint32_t(2)); }); });
(void)({ const Value t75527 = G23_40796; ({ const Value t75528[] = {Value(0.5), glue({TX(218), C7_40794, TX(1), Value((al_40795 * 0.72)), TX(22)})}; invoke(t75527, NM(45), SITE(46987), t75528, uint32_t(2)); }); });
(void)({ const Value t75529 = G23_40796; ({ const Value t75530[] = {Value(1.0), glue({TX(218), element(C7_40794, 0.0), TX(1), Value(double(i32((num(element(C7_40794, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40794, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75529, NM(45), SITE(46988), t75530, uint32_t(2)); }); });
(void)({ const Value t75531 = G23_40796; set(x_40759, NM(27), t75531, SITE(46989)); t75531; });
(void)({ const Value t75532 = x_40759; invoke(t75532, NM(119), SITE(46990), nullptr, uint32_t(0)); });
(void)({ const Value t75533 = x_40759; ({ const Value t75534[] = {Value(0.0), Value(((-r4_40788) * 1.25))}; invoke(t75533, NM(326), SITE(46991), t75534, uint32_t(2)); }); });
(void)({ const Value t75535 = x_40759; ({ const Value t75536[] = {Value((r4_40788 * 0.55)), Value(((-r4_40788) * 0.5)), Value(r4_40788), Value(((-r4_40788) * 0.1)), Value((r4_40788 * 0.72)), Value((r4_40788 * 0.6))}; invoke(t75535, NM(338), SITE(46992), t75536, uint32_t(6)); }); });
(void)({ const Value t75537 = x_40759; ({ const Value t75538[] = {Value((r4_40788 * 0.4)), Value(r4_40788), Value(((-r4_40788) * 0.4)), Value(r4_40788), Value(((-r4_40788) * 0.72)), Value((r4_40788 * 0.6))}; invoke(t75537, NM(338), SITE(46993), t75538, uint32_t(6)); }); });
(void)({ const Value t75539 = x_40759; ({ const Value t75540[] = {Value((-r4_40788)), Value(((-r4_40788) * 0.1)), Value(((-r4_40788) * 0.55)), Value(((-r4_40788) * 0.5)), Value(0.0), Value(((-r4_40788) * 1.25))}; invoke(t75539, NM(338), SITE(46994), t75540, uint32_t(6)); }); });
(void)({ const Value t75541 = x_40759; invoke(t75541, NM(204), SITE(46995), nullptr, uint32_t(0)); });
(void)({ const Value t75542 = x_40759; invoke(t75542, NM(40), SITE(46996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75543 = x_40759; invoke(t75543, NM(40), SITE(46997), nullptr, uint32_t(0)); });
return undefined;
}
// z 139844
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40954 = c.fn->held_()[0];  Value s2_40963 = c[0]; Value at19_40964 = c[1]; Value t75949 = c[2]; if (t75949.undef()) t75949 = Value(1.0); Value dir_40965 = t75949; 
return ({ const Value t75950[] = {WAY7_40954, at19_40964, dir_40965}; call(G.zOf_296, undefined, t75950, uint32_t(3)); });
}
// helper 140307
Value f4890(Value A3_41378, Value st6_41379, Value lit8_41380) { Globals& G = *now_; 
Value q2_41381 = get(st6_41379, NM(457), SITE(47723)); Value H7_41382 = ({ Value t76735; t76735 = ({ const Value t76736 = q2_41381; if (t76736.none()) goto L76734; get(t76736, NM(1924), SITE(47724)); }); L76734: t76735; });
if (!truthy(H7_41382)) {
return undefined;
}
Value gl_41383 = get(A3_41378, NM(537), SITE(47725)); Value g_41384 = get(gl_41383, NM(127), SITE(47726)); Value T6_41385 = ({ const Value t76738 = A3_41378; Value t76737 = get(t76738, NM(1925), SITE(47727)); if (!truthy(t76737)) { t76737 = ({ const Value t76739 = gl_41383; ({ const Value t76740[] = {Value(G.CW_4638), Value(G.CH_4639)}; invoke(t76739, NM(1442), SITE(47729), t76740, uint32_t(2)); }); }); set(t76738, NM(1925), t76737, SITE(47728)); } t76737; }); Value c2_41386 = ({ const Value t76742 = A3_41378; Value t76741 = get(t76742, NM(1926), SITE(47730)); if (!truthy(t76741)) { t76741 = ({ const Value t76747 = ({ const Value t76743 = global(NM(50), SITE(47732)); ({ const Value t76744[] = {({ const Value t76745 = global(NM(5), SITE(47733)); ({ const Value t76746[] = {TX(19)}; invoke(t76745, NM(41), SITE(47734), t76746, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4638), Value(G.CH_4639)})}; invoke(t76743, NM(55), SITE(47735), t76744, uint32_t(2)); }); }); ({ const Value t76748[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76747, NM(43), SITE(47736), t76748, uint32_t(2)); }); }); set(t76742, NM(1926), t76741, SITE(47731)); } t76741; }); double m3_41387 = ({ double t76749 = G.CH_4639; (t76749 / G.TALL9_4640); });
if ((!truthy(get(A3_41378, NM(1927), SITE(47737))) || (Jmod(({ const Value t76750 = A3_41378; const double t76752 = num(get(t76750, NM(1927), SITE(47738))); const double t76753 = (t76752 + 1.0); set(t76750, NM(1927), Value(t76753), SITE(47739)); t76752; }), 2.0) == 0.0))) {
{
(void)({ const Value t76755 = A3_41378; Value t76754 = get(t76755, NM(1927), SITE(47740)); if (!truthy(t76754)) { t76754 = Value(1.0); set(t76755, NM(1927), t76754, SITE(47741)); } t76754; });
(void)({ const Value t76756 = c2_41386; ({ const Value t76757[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76756, NM(118), SITE(47742), t76757, uint32_t(6)); }); });
(void)({ const Value t76758 = c2_41386; ({ const Value t76759[] = {Value(0.0), Value(0.0), Value(G.CW_4638), Value(G.CH_4639)}; invoke(t76758, NM(1928), SITE(47743), t76759, uint32_t(4)); }); });
(void)({ const Value t76760 = c2_41386; ({ const Value t76761[] = {Value((G.CW_4638 / 2.0)), Value((G.CH_4639 - 6.0))}; invoke(t76760, NM(187), SITE(47744), t76761, uint32_t(2)); }); });
(void)f4788(c2_41386, m3_41387, H7_41382, undefined);
(void)({ const Value t76762 = gl_41383; ({ const Value t76763[] = {T6_41385, get(c2_41386, NM(1626), SITE(47745))}; invoke(t76762, NM(204), SITE(47746), t76763, uint32_t(2)); }); });
}
}
Value p_41388 = ({ const Value t76764 = get(A3_41378, NM(1565), SITE(47747)); ({ const Value t76765[] = {({ Value t76766 = get(get(get(A3_41378, NM(4), SITE(47748)), NM(457), SITE(47749)), NM(103), SITE(47750)); add(t76766, get(H7_41382, NM(103), SITE(47751))); }), get(H7_41382, NM(171), SITE(47752)), Value(0.0)}; invoke(t76764, NM(1059), SITE(47753), t76765, uint32_t(3)); }); }); Value e_41389 = get(A3_41378, NM(287), SITE(47754)); Value X_41390 = get(A3_41378, NM(1600), SITE(47755)); double w_41391 = (({ double t76768 = ({ double t76767 = G.TALL9_4640; (t76767 * G.CW_4638); }); (t76768 / G.CH_4639); }) / 2.0); Value d_41393 = Value(array());
for (Walk t76769(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76769.next();) { const Value t76770 = listOf(t76769.now()); Value u_41399 = element(t76770, 0.0); Value v_41400 = element(t76770, 1.0);
(void)({ const Value t76771 = d_41393; ({ Arr* t76772 = array(1); spread(t76772, f4891(u_41399, v_41400, p_41388, e_41389, X_41390, w_41391, m3_41387)); const Value t76772r = invoke(t76771, NM(2), SITE(47756), t76772->a, uint32_t(t76772->n)); keep(t76772); t76772r; }); });
}
Value S44_41394 = ({ const Value t76774 = A3_41378; Value t76773 = get(t76774, NM(1929), SITE(47757)); if (!truthy(t76773)) { t76773 = ({ const Value t76775[] = {Value(54.0)}; construct(global(NM(205), SITE(47759)), t76775, uint32_t(1)); }); set(t76774, NM(1929), t76773, SITE(47758)); } t76773; }); Value k_41395 = listed({Value(({ Value t76776 = element(p_41388, 0.0); (num(t76776) - num(element(e_41389, 0.0))); })), Value((({ Value t76777 = element(p_41388, 1.0); (num(t76777) - num(element(e_41389, 1.0))); }) + 0.03)), Value(({ Value t76778 = element(p_41388, 2.0); (num(t76778) - num(element(e_41389, 2.0))); }))});
double j_41396 = 0.0;
for (Walk t76779(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76779.next();) { const Value t76780 = listOf(t76779.now()); Value u_41401 = element(t76780, 0.0); Value v_41402 = element(t76780, 1.0);
{
(void)({ double t76784 = ({ const double t76782 = j_41396; j_41396 = (t76782 + 1.0); t76782; }); ({ const Value t76783 = ({ Value t76781 = element(k_41395, 0.0); add(t76781, Value((num(u_41401) * 0.34))); }); put(S44_41394, Value(t76784), t76783); t76783; }); });
(void)({ double t76787 = ({ const double t76785 = j_41396; j_41396 = (t76785 + 1.0); t76785; }); ({ const Value t76786 = element(k_41395, 1.0); put(S44_41394, Value(t76787), t76786); t76786; }); });
(void)({ double t76791 = ({ const double t76789 = j_41396; j_41396 = (t76789 + 1.0); t76789; }); ({ const Value t76790 = ({ Value t76788 = element(k_41395, 2.0); add(t76788, Value((num(v_41402) * 0.34))); }); put(S44_41394, Value(t76791), t76790); t76790; }); });
(void)({ const Value t76793 = u_41401; put(S44_41394, Value(({ const double t76792 = j_41396; j_41396 = (t76792 + 1.0); t76792; })), t76793); t76793; });
(void)({ const Value t76795 = v_41402; put(S44_41394, Value(({ const double t76794 = j_41396; j_41396 = (t76794 + 1.0); t76794; })), t76795); t76795; });
(void)({ const double t76797 = 0.02; put(S44_41394, Value(({ const double t76796 = j_41396; j_41396 = (t76796 + 1.0); t76796; })), Value(t76797)); t76797; });
(void)({ const double t76799 = 0.02; put(S44_41394, Value(({ const double t76798 = j_41396; j_41396 = (t76798 + 1.0); t76798; })), Value(t76799)); t76799; });
(void)({ const double t76801 = 0.025; put(S44_41394, Value(({ const double t76800 = j_41396; j_41396 = (t76800 + 1.0); t76800; })), Value(t76801)); t76801; });
(void)({ const double t76803 = 0.5; put(S44_41394, Value(({ const double t76802 = j_41396; j_41396 = (t76802 + 1.0); t76802; })), Value(t76803)); t76803; });
}
}
(void)({ const Value t76804 = g_41384; ({ const Value t76805[] = {get(g_41384, NM(1826), SITE(47760))}; invoke(t76804, NM(1827), SITE(47761), t76805, uint32_t(1)); }); });
(void)({ const Value t76806 = g_41384; ({ const Value t76807[] = {Value(false)}; invoke(t76806, NM(1828), SITE(47762), t76807, uint32_t(1)); }); });
(void)({ const Value t76808 = gl_41383; ({ const Value t76809[] = {TX(2577)}; invoke(t76808, NM(855), SITE(47763), t76809, uint32_t(1)); }); });
(void)({ const Value t76810 = g_41384; ({ const Value t76811[] = {element(get(get(get(get(gl_41383, NM(124), SITE(47764)), NM(211), SITE(47765)), NM(125), SITE(47766)), NM(81), SITE(47767)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76810, NM(1829), SITE(47768), t76811, uint32_t(4)); }); });
(void)({ const Value t76812 = gl_41383; ({ const Value t76813[] = {TX(2577), S44_41394, Value(54.0)}; invoke(t76812, NM(780), SITE(47769), t76813, uint32_t(3)); }); });
(void)({ const Value t76814 = g_41384; ({ const Value t76815[] = {Value(true)}; invoke(t76814, NM(1828), SITE(47770), t76815, uint32_t(1)); }); });
(void)({ const Value t76816 = gl_41383; ({ const Value t76817[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76818 = lit8_41380; ({ const Value t76819[] = {Value(function(w4892, "", 1, {A3_41378}, 2))}; invoke(t76818, NM(16), SITE(47771), t76819, uint32_t(1)); }); })})}; invoke(t76816, NM(855), SITE(47772), t76817, uint32_t(2)); }); });
(void)({ const Value t76820 = gl_41383; ({ const Value t76821[] = {T6_41385}; invoke(t76820, NM(1137), SITE(47773), t76821, uint32_t(1)); }); });
(void)({ const Value t76822 = g_41384; ({ const Value t76823[] = {element(get(get(get(get(gl_41383, NM(124), SITE(47774)), NM(778), SITE(47775)), NM(125), SITE(47776)), NM(81), SITE(47777)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76822, NM(1829), SITE(47778), t76823, uint32_t(4)); }); });
(void)({ const Value t76824 = gl_41383; ({ const Value t76825[] = {TX(2618), ({ const Value t76826[] = {d_41393}; construct(global(NM(205), SITE(47779)), t76826, uint32_t(1)); }), Value(30.0)}; invoke(t76824, NM(780), SITE(47780), t76825, uint32_t(3)); }); });
return undefined;
}
Value w4890(const Call& c) { (void)c;  return Value(f4890(c[0], c[1], c[2])); }
// gateLamps 140592
Value f4923(Value A3_41636, Value s2_41637) { Globals& G = *now_; 
Value g_41638 = get(get(A3_41636, NM(4), SITE(47972)), NM(1933), SITE(47973)); double d_41639 = (num(({ Value t77138 = get(g_41638, NM(103), SITE(47974)); add(t77138, Value(G.AHEAD2_4642)); })) - num(s2_41637));
if (((!truthy(get(g_41638, NM(66), SITE(47975))) || (d_41639 < 0.0)) || (d_41639 > 400.0))) {
return undefined;
}
double X_41640 = (num(({ Value t77139 = get(g_41638, NM(103), SITE(47976)); add(t77139, Value(G.AHEAD2_4642)); })) - 0.4); Value m3_41641 = get(f4900(get(A3_41636, NM(4), SITE(47977)), g_41638, Value(X_41640)), NM(58), SITE(47978));
{ double i_41642 = 0.0;
for (; ({ double t77141 = i_41642; less(Value(t77141), get(g_41638, NM(66), SITE(47979)), 0); }); (i_41642 = (i_41642 + 1.0))) {
{
Value p_41643 = ({ const Value t77142 = get(A3_41636, NM(1565), SITE(47980)); ({ const Value t77143[] = {Value(X_41640), add(m3_41641, ({ Value t77144 = G.EYES2_4655; element(t77144, i_41642); })), Value((G.LOW10_4651 + 0.23))}; invoke(t77142, NM(1059), SITE(47981), t77143, uint32_t(3)); }); });
(void)({ const Value t77145 = A3_41636; ({ const Value t77146[] = {p_41643, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77145, NM(1059), SITE(47982), t77146, uint32_t(4)); }); });
(void)({ const Value t77147 = A3_41636; ({ const Value t77148[] = {p_41643, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77147, NM(1059), SITE(47983), t77148, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 140627
Value w4930(const Call& c) { (void)c;   const Value g_41651 = c.fn->held_()[0]; const double x02_41647 = num(c.fn->held_()[1]); const double u_41648 = num(c.fn->held_()[2]);  const Value t77188 = listOf(c[0]); Value a2_41662 = element(t77188, 0.0); Value b_41663 = element(t77188, 1.0); Value i_41664 = c[1]; 
return ({ const Value t77189 = g_41651; const Value t77190 = element(t77189, (truthy(i_41664) ? TX(257) : TX(258))); ({ const Value t77191[] = {Value(f4926(a2_41662, x02_41647, u_41648)), Value(f4925(b_41663, u_41648))}; call(t77190, t77189, t77191, uint32_t(2)); }); });
}
// pt 140654
Value f4934(double t_41680, Value a2_41674, Value b_41675, Value sag_41676) { 
return listed({({ Value t77199 = element(a2_41674, 0.0); add(t77199, Value((({ Value t77198 = element(b_41675, 0.0); (num(t77198) - num(element(a2_41674, 0.0))); }) * t_41680))); }), Value(({ Value t77202 = ({ Value t77201 = element(a2_41674, 1.0); add(t77201, Value((({ Value t77200 = element(b_41675, 1.0); (num(t77200) - num(element(a2_41674, 1.0))); }) * t_41680))); }); (num(t77202) - (((4.0 * num(sag_41676)) * t_41680) * (1.0 - t_41680))); })), ({ Value t77204 = element(a2_41674, 2.0); add(t77204, Value((({ Value t77203 = element(b_41675, 2.0); (num(t77203) - num(element(a2_41674, 2.0))); }) * t_41680))); })});
}
// draw 140778
Value w4946(const Call& c) { (void)c;     Value K2_41797 = c[0]; 
return f3902(K2_41797, Value(true));
}
// fine 144455
Value w5078(const Call& c) { Globals& G = *now_; (void)c;   const double k_42497 = num(c.fn->held_()[0]); const double W9_42498 = num(c.fn->held_()[1]); const double H7_42499 = num(c.fn->held_()[2]); const Value top3_42502 = c.fn->held_()[3]; const Value d_42500 = c.fn->held_()[4];  Value x_42523 = c[0]; 
Value v_42524 = ({ const Value t78288[] = {Value(((num(x_42523) * k_42497) + 4.0)), Value(4.0), Value((W9_42498 - 6.0))}; call(G.clamp4_264, undefined, t78288, uint32_t(3)); }); double i_42525 = std::floor(num(v_42524));
return ({ const Value t78289[] = {f5079(i_42525, H7_42499, top3_42502, k_42497, d_42500, W9_42498), f5079((i_42525 + 1.0), H7_42499, top3_42502, k_42497, d_42500, W9_42498), Value((num(v_42524) - i_42525))}; call(G.mix3_265, undefined, t78289, uint32_t(3)); });
}
// function 144699
Value w5111(const Call& c) { (void)c;   const double n3_42707 = num(c.fn->held_()[0]); Box* a2_42708 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42727 = c[0]; Value i_42728 = c[1]; 
double r4_42729 = Jmin(Jmin(9.0, num(i_42728)), (n3_42707 - num(i_42728)));
double s2_42730 = 0.0; double g_42731 = 0.0;
{ double e_42732 = (-r4_42729);
for (; (e_42732 <= r4_42729); (e_42732 = (e_42732 + 1.0))) {
{
double q2_42733 = ((r4_42729 + 1.0) - std::fabs(e_42732));
(void)(s2_42730 = ({ double t79363 = s2_42730; (t79363 + (q2_42733 * num(({ Value t79362 = a2_42708->v; element(t79362, add(i_42728, Value(e_42732))); })))); }));
(void)(g_42731 = (g_42731 + q2_42733));
}
} }
return Value(({ double t79364 = s2_42730; (t79364 / g_42731); }));
}
// put7 144748
Value f5119(Value p_42777, Value uv_42778, Value k_42779, Value m3_42780, Value n3_42781, Value V5_42611, Value len3_42570) { 
return ({ const Value t79378 = V5_42611; ({ const Value t79379[] = {Value((num(element(p_42777, 0.0)) / 100.0)), Value((num(element(p_42777, 1.0)) / 100.0)), Value((({ double t79380 = (num(len3_42570) / 2.0); (t79380 - num(element(p_42777, 2.0))); }) / 100.0)), element(uv_42778, 0.0), element(uv_42778, 1.0), k_42779, m3_42780, element(n3_42781, 0.0), element(n3_42781, 1.0), Value((-num(element(n3_42781, 2.0))))}; invoke(t79378, NM(2), SITE(49313), t79379, uint32_t(10)); }); });
}
Value w5119(const Call& c) { (void)c; const Value V5_42611 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1]; return Value(f5119(c[0], c[1], c[2], c[3], c[4], V5_42611, len3_42570)); }
// function 148654
Value w5330(const Call& c) { (void)c;     Value n4_44071 = c[0]; 
return Value((num(n4_44071) * 0.46));
}
// show2 148845
Value f5342(Value x_44132, Value glasses2_44133, Value R6_44134, Value B14_44135, double turn8_44136) { Globals& G = *now_; if (missing(turn8_44136)) turn8_44136 = 1.0; 
if ((!truthy(R6_44134) || !truthy(B14_44135))) {
return undefined;
}
double hand7_44137 = (num(get(R6_44134, NM(1520), SITE(50292))) * turn8_44136); Value road7_44138 = (truthy(get(B14_44135, NM(638), SITE(50296))) ? ({ const Value t80961 = ({ Value t80959; t80959 = ({ const Value t80960 = get(R6_44134, NM(1988), SITE(50293)); if (t80960.none()) goto L80958; get(t80960, NM(670), SITE(50294)); }); L80958: t80959; }); truthy(t80961) ? t80961 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44135, NM(670), SITE(50295))); Value white2_44139 = ({ const Value t80962 = get(R6_44134, NM(193), SITE(50297)); !truthy(t80962) ? t80962 : (truthy(get(B14_44135, NM(638), SITE(50299))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44134, NM(193), SITE(50298))); }); Value run9_44140 = ({ const Value t80963[] = {get(R6_44134, NM(296), SITE(50300)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80963, uint32_t(3)); });
for (Walk t80964(glasses2_44133); t80964.next();) { Value G23_44141 = t80964.now();
{
double F6_44142 = ({ Value t80965 = get(G23_44141, NM(4), SITE(50301)); (num(t80965) * (truthy(get(G23_44141, NM(1905), SITE(50302))) ? 1.05 : 1.25)); }); double h4_44143 = (truthy(get(G23_44141, NM(1905), SITE(50303))) ? 1.2 : 1.05); double off3_44144 = ({ double t80966 = (num(get(G23_44141, NM(271), SITE(50304))) * turn8_44136); (t80966 * (truthy(get(G23_44141, NM(1905), SITE(50305))) ? 0.42 : 0.98)); }); Value X_44145 = Value(function(w5343, "X", 2, {G23_44141, Value(F6_44142), Value(hand7_44137), R6_44134, Value(off3_44144)}, 2)); Value Y_44146 = Value(function(w5344, "Y", 1, {G23_44141, Value(F6_44142), R6_44134, Value(h4_44143)}, 2));
(void)({ const Value t80967 = x_44132; invoke(t80967, NM(35), SITE(50306), nullptr, uint32_t(0)); });
(void)({ const Value t80968 = x_44132; ({ const Value t80969[] = {({ const Value t80971 = G23_44141; Value t80970 = get(t80971, NM(314), SITE(50307)); if (!truthy(t80970)) { t80970 = ({ const Value t80972[] = {G23_44141}; call(G.glassOf_4956, undefined, t80972, uint32_t(1)); }); set(t80971, NM(314), t80970, SITE(50308)); } t80970; })}; invoke(t80968, NM(121), SITE(50309), t80969, uint32_t(1)); }); });
if (truthy(get(G23_44141, NM(360), SITE(50310)))) {
(void)({ const Value t80973 = x_44132; ({ const Value t80974[] = {({ const Value t80976 = G23_44141; Value t80975 = get(t80976, NM(1165), SITE(50311)); if (!truthy(t80975)) { t80975 = ({ const Value t80977[] = {add(TX(2769), get(G23_44141, NM(360), SITE(50313)))}; construct(global(NM(274), SITE(50314)), t80977, uint32_t(1)); }); set(t80976, NM(1165), t80975, SITE(50312)); } t80975; }), TX(194)}; invoke(t80973, NM(121), SITE(50315), t80974, uint32_t(2)); }); });
}
if (!truthy(get(B14_44135, NM(638), SITE(50316)))) {
{
(void)({ const Value t80979 = ({ const Value t80978[] = {get(B14_44135, NM(104), SITE(50317))}; call(G.css6_4957, undefined, t80978, uint32_t(1)); }); set(x_44132, NM(27), t80979, SITE(50318)); t80979; });
(void)({ const Value t80980 = x_44132; invoke(t80980, NM(119), SITE(50319), nullptr, uint32_t(0)); });
{ double i_44152 = 0.0;
for (; ({ double t80982 = i_44152; less(Value(t80982), lengthOf(G.AT3_4937, SITE(50320)), 0); }); (i_44152 = (i_44152 + 1.0))) {
(void)({ const Value t80983 = x_44132; const Value t80984 = element(t80983, (truthy(i_44152) ? TX(257) : TX(258))); ({ const Value t80985[] = {({ Value t80987 = add(element(get(R6_44134, NM(762), SITE(50321)), 0.0), Value(40.0)); f5343(t80987, ({ Value t80986 = G.AT3_4937; element(t80986, i_44152); }), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); }), f5344(({ Value t80988 = G.AT3_4937; element(t80988, i_44152); }), G23_44141, F6_44142, R6_44134, h4_44143)}; call(t80984, t80983, t80985, uint32_t(2)); }); });
} }
{ Value i_44153 = lengthOf(G.AT3_4937, SITE(50322));
for (; truthy(({ const double t80990 = num(i_44153); i_44153 = Value((t80990 - 1.0)); t80990; })); ) {
(void)({ const Value t80991 = x_44132; ({ const Value t80992[] = {({ double t80994 = (num(element(get(R6_44134, NM(762), SITE(50323)), 1.0)) - 40.0); f5343(Value(t80994), ({ Value t80993 = G.AT3_4937; element(t80993, i_44153); }), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); }), f5344(({ Value t80995 = G.AT3_4937; element(t80995, i_44153); }), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t80991, NM(276), SITE(50324), t80992, uint32_t(2)); }); });
} }
(void)({ const Value t80996 = x_44132; invoke(t80996, NM(277), SITE(50325), nullptr, uint32_t(0)); });
(void)({ const Value t80997 = x_44132; invoke(t80997, NM(204), SITE(50326), nullptr, uint32_t(0)); });
(void)({ const Value t80998[] = {x_44132, R6_44134, X_44145, Y_44146, Value(F6_44142)}; call(G.sides2_4959, undefined, t80998, uint32_t(5)); });
}
}
if (truthy(({ const Value t80999 = get(B14_44135, NM(638), SITE(50327)); !truthy(t80999) ? t80999 : get(R6_44134, NM(1988), SITE(50328)); }))) {
(void)f5332(x_44132, R6_44134, X_44145, Y_44146, F6_44142, G23_44141);
}
(void)({ const Value t81003 = ({ const Value t81000[] = {({ const Value t81001 = road7_44138; ({ const Value t81002[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t81001, NM(16), SITE(50329), t81002, uint32_t(1)); }); })}; call(G.css6_4957, undefined, t81000, uint32_t(1)); }); set(x_44132, NM(27), t81003, SITE(50330)); t81003; });
(void)({ const Value t81004 = x_44132; invoke(t81004, NM(119), SITE(50331), nullptr, uint32_t(0)); });
{ double i_44155 = 0.0;
for (; ({ double t81006 = i_44155; less(Value(t81006), lengthOf(G.AT3_4937, SITE(50332)), 0); }); (i_44155 = (i_44155 + 1.0))) {
(void)({ const Value t81007 = x_44132; const Value t81008 = element(t81007, (truthy(i_44155) ? TX(257) : TX(258))); ({ const Value t81009[] = {({ Value t81011 = element(get(R6_44134, NM(762), SITE(50333)), 0.0); f5343(t81011, ({ Value t81010 = G.AT3_4937; element(t81010, i_44155); }), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); }), f5344(({ Value t81012 = G.AT3_4937; element(t81012, i_44155); }), G23_44141, F6_44142, R6_44134, h4_44143)}; call(t81008, t81007, t81009, uint32_t(2)); }); });
} }
{ Value i_44156 = lengthOf(G.AT3_4937, SITE(50334));
for (; truthy(({ const double t81014 = num(i_44156); i_44156 = Value((t81014 - 1.0)); t81014; })); ) {
(void)({ const Value t81015 = x_44132; ({ const Value t81016[] = {({ Value t81018 = element(get(R6_44134, NM(762), SITE(50335)), 1.0); f5343(t81018, ({ Value t81017 = G.AT3_4937; element(t81017, i_44156); }), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); }), f5344(({ Value t81019 = G.AT3_4937; element(t81019, i_44156); }), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t81015, NM(276), SITE(50336), t81016, uint32_t(2)); }); });
} }
(void)({ const Value t81020 = x_44132; invoke(t81020, NM(277), SITE(50337), nullptr, uint32_t(0)); });
(void)({ const Value t81021 = x_44132; invoke(t81021, NM(204), SITE(50338), nullptr, uint32_t(0)); });
{ double k_44157 = 0.0;
for (; truthy(({ const bool t81023 = (k_44157 < 3.0); !t81023 ? Value(t81023) : lengthOf(get(R6_44134, NM(1224), SITE(50339)), SITE(50340)); })); (k_44157 = (k_44157 + 1.0))) {
{
bool any2_44158 = false;
(void)({ const Value t81024 = x_44132; invoke(t81024, NM(119), SITE(50341), nullptr, uint32_t(0)); });
for (Walk t81025(get(R6_44134, NM(1224), SITE(50342))); t81025.next();) { const Value t81026 = listOf(t81025.now()); Value a2_44159 = element(t81026, 0.0); Value l_44160 = element(t81026, 1.0); Value b_44161 = element(t81026, 2.0); Value r4_44162 = element(t81026, 3.0); Value h5_44163 = element(t81026, 4.0); Value d_44164 = element(t81026, 5.0);
{
if (({ double t81027 = (less(d_44164, Value(0.62), 1) ? 2.0 : (less(d_44164, Value(0.3), 1) ? 1.0 : 0.0)); !(t81027 == k_44157); })) {
continue;
}
double p_44165 = Jmax(2.2, num(a2_44159)); double q2_44166 = Jmax(2.2, num(b_44161));
if ((std::fabs((p_44165 - q2_44166)) < 0.05)) {
continue;
}
Value lp_44168 = f5346(p_44165, l_44160, r4_44162, a2_44159, b_44161); Value lq_44169 = f5346(q2_44166, l_44160, r4_44162, a2_44159, b_44161); double hp_44170 = Jmax(num(h5_44163), (p_44165 * 0.012)); double hq_44171 = Jmax(num(h5_44163), (q2_44166 * 0.012));
(void)({ const Value t81028 = x_44132; ({ const Value t81029[] = {f5343(Value((num(lp_44168) - hp_44170)), Value(p_44165), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), f5344(Value(p_44165), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t81028, NM(326), SITE(50343), t81029, uint32_t(2)); }); });
(void)({ const Value t81030 = x_44132; ({ const Value t81031[] = {f5343(add(lp_44168, Value(hp_44170)), Value(p_44165), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), f5344(Value(p_44165), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t81030, NM(276), SITE(50344), t81031, uint32_t(2)); }); });
(void)({ const Value t81032 = x_44132; ({ const Value t81033[] = {f5343(add(lq_44169, Value(hq_44171)), Value(q2_44166), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), f5344(Value(q2_44166), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t81032, NM(276), SITE(50345), t81033, uint32_t(2)); }); });
(void)({ const Value t81034 = x_44132; ({ const Value t81035[] = {f5343(Value((num(lq_44169) - hq_44171)), Value(q2_44166), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), f5344(Value(q2_44166), G23_44141, F6_44142, R6_44134, h4_44143)}; invoke(t81034, NM(276), SITE(50346), t81035, uint32_t(2)); }); });
(void)({ const Value t81036 = x_44132; invoke(t81036, NM(277), SITE(50347), nullptr, uint32_t(0)); });
(void)(any2_44158 = true);
}
}
if (any2_44158) {
{
(void)({ const Value t81039 = ({ const Value t81037[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t81038 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t81038, k_44157); })}; call(G.css6_4957, undefined, t81037, uint32_t(2)); }); set(x_44132, NM(27), t81039, SITE(50348)); t81039; });
(void)({ const Value t81040 = x_44132; invoke(t81040, NM(204), SITE(50349), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44139)) {
{

const Value t81041 = listOf(get(R6_44134, NM(1170), SITE(50350))); Value on14_44174 = element(t81041, 0.0); Value gap3_44175 = element(t81041, 1.0); Value all6_44176 = add(on14_44174, gap3_44175); double ph_44177 = Jmod(num(add(Value(Jmod(num(get(R6_44134, NM(103), SITE(50351))), num(all6_44176))), all6_44176)), num(all6_44176));
(void)({ const Value t81043 = ({ const Value t81042[] = {white2_44139, Value(0.82)}; call(G.css6_4957, undefined, t81042, uint32_t(2)); }); set(x_44132, NM(27), t81043, SITE(50352)); t81043; });
(void)({ const Value t81044 = x_44132; invoke(t81044, NM(119), SITE(50353), nullptr, uint32_t(0)); });
{ double i_44188 = 0.0;
for (; ({ double t81046 = i_44188; less(Value(t81046), lengthOf(get(R6_44134, NM(1070), SITE(50354)), SITE(50355)), 0); }); (void)(i_44188 = (i_44188 + 3.0))) {
if (!truthy(({ Value t81047 = get(R6_44134, NM(1070), SITE(50356)); element(t81047, (i_44188 + 2.0)); }))) {
(void)({ Value t81050 = ({ Value t81048 = get(R6_44134, NM(1070), SITE(50357)); element(t81048, i_44188); }); f5347(t81050, ({ Value t81049 = get(R6_44134, NM(1070), SITE(50358)); element(t81049, (i_44188 + 1.0)); }), 2.2, Value(60.0), Y_44146, x_44132, X_44145, G23_44141, F6_44142, R6_44134, h4_44143, hand7_44137, off3_44144); });
}
} }
if (less(run9_44140, Value(0.98), 0)) {
{
{ double i_44189 = 0.0;
for (; ({ double t81052 = i_44189; less(Value(t81052), lengthOf(get(R6_44134, NM(1070), SITE(50359)), SITE(50360)), 0); }); (void)(i_44189 = (i_44189 + 3.0))) {
if (truthy(({ Value t81053 = get(R6_44134, NM(1070), SITE(50361)); element(t81053, (i_44189 + 2.0)); }))) {
{
{ Value d_44190 = Value((ph_44177 - num(on14_44174)));
for (; less(d_44190, Value(48.0), 0); (void)(d_44190 = add(d_44190, all6_44176))) {
if (less(add(d_44190, on14_44174), Value(2.3), 1)) {
(void)({ Value t81057 = ({ Value t81055 = get(R6_44134, NM(1070), SITE(50362)); element(t81055, i_44189); }); double t81058 = (num(({ Value t81056 = get(R6_44134, NM(1070), SITE(50363)); element(t81056, (i_44189 + 1.0)); })) * 1.1); double t81059 = Jmax(2.2, num(d_44190)); f5347(t81057, Value(t81058), t81059, add(d_44190, on14_44174), Y_44146, x_44132, X_44145, G23_44141, F6_44142, R6_44134, h4_44143, hand7_44137, off3_44144); });
}
} }
}
}
} }
}
}
(void)({ const Value t81060 = x_44132; invoke(t81060, NM(204), SITE(50364), nullptr, uint32_t(0)); });
if (less(run9_44140, Value(0.02), 1)) {
{
(void)({ const Value t81062 = ({ const Value t81061[] = {white2_44139, Value((0.4 * num(run9_44140)))}; call(G.css6_4957, undefined, t81061, uint32_t(2)); }); set(x_44132, NM(27), t81062, SITE(50365)); t81062; });
(void)({ const Value t81063 = x_44132; invoke(t81063, NM(119), SITE(50366), nullptr, uint32_t(0)); });
{ double i_44191 = 0.0;
for (; ({ double t81065 = i_44191; less(Value(t81065), lengthOf(get(R6_44134, NM(1070), SITE(50367)), SITE(50368)), 0); }); (void)(i_44191 = (i_44191 + 3.0))) {
if (truthy(({ Value t81066 = get(R6_44134, NM(1070), SITE(50369)); element(t81066, (i_44191 + 2.0)); }))) {
(void)({ Value t81069 = ({ Value t81067 = get(R6_44134, NM(1070), SITE(50370)); element(t81067, i_44191); }); f5347(t81069, ({ Value t81068 = get(R6_44134, NM(1070), SITE(50371)); element(t81068, (i_44191 + 1.0)); }), 2.2, Value(60.0), Y_44146, x_44132, X_44145, G23_44141, F6_44142, R6_44134, h4_44143, hand7_44137, off3_44144); });
}
} }
(void)({ const Value t81070 = x_44132; invoke(t81070, NM(204), SITE(50372), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44147 = box(Value(0.0));

for (Walk t81071(get(R6_44134, NM(1516), SITE(50373))); t81071.next();) { Value o_44197 = t81071.now();
{
(void)f5348(get(o_44197, NM(473), SITE(50374)), at19_44147, R6_44134, F6_44142, X_44145, G23_44141, x_44132, Y_44146, hand7_44137, off3_44144, h4_44143);
Value cx_44198 = ({ Value t81072 = get(o_44197, NM(7), SITE(50375)); f5343(t81072, get(o_44197, NM(473), SITE(50376)), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); }); Value y_44199 = f5344(get(o_44197, NM(473), SITE(50377)), G23_44141, F6_44142, R6_44134, h4_44143); double k_44200 = (F6_44142 / num(get(o_44197, NM(473), SITE(50378)))); double W9_44201 = (num(get(o_44197, NM(4), SITE(50379))) * k_44200); double H7_44202 = (num(get(o_44197, NM(140), SITE(50380))) * k_44200);
if ((({ Value t81074 = add(cx_44198, Value(W9_44201)); less(t81074, Value(({ Value t81073 = get(G23_44141, NM(7), SITE(50381)); (num(t81073) - (num(get(G23_44141, NM(4), SITE(50382))) * 1.4)); })), 0); }) || ({ double t81076 = (num(cx_44198) - W9_44201); less(Value(t81076), ({ Value t81075 = get(G23_44141, NM(7), SITE(50383)); add(t81075, Value((num(get(G23_44141, NM(4), SITE(50384))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44197, NM(1015), SITE(50385)))) {
{
(void)({ const Value t81078 = ({ const Value t81077[] = {get(R6_44134, NM(176), SITE(50386))}; call(G.css6_4957, undefined, t81077, uint32_t(1)); }); set(x_44132, NM(27), t81078, SITE(50387)); t81078; });
(void)({ const Value t81079 = x_44132; ({ const Value t81080[] = {Value((num(cx_44198) - (W9_44201 * 0.3))), y_44199, Value((W9_44201 * 0.6)), Value((H7_44202 * 0.45))}; invoke(t81079, NM(46), SITE(50388), t81080, uint32_t(4)); }); });
(void)({ const Value t81082 = ({ const Value t81081[] = {get(o_44197, NM(186), SITE(50389))}; call(G.css6_4957, undefined, t81081, uint32_t(1)); }); set(x_44132, NM(27), t81082, SITE(50390)); t81082; });
(void)({ const Value t81083 = x_44132; ({ const Value t81084[] = {Value((num(cx_44198) - W9_44201)), add(y_44199, Value((H7_44202 * 0.32))), Value((2.0 * W9_44201)), Value((H7_44202 * 0.5))}; invoke(t81083, NM(46), SITE(50391), t81084, uint32_t(4)); }); });
(void)({ const Value t81086 = ({ const Value t81085[] = {get(R6_44134, NM(176), SITE(50392))}; call(G.css6_4957, undefined, t81085, uint32_t(1)); }); set(x_44132, NM(27), t81086, SITE(50393)); t81086; });
(void)({ const Value t81087 = x_44132; invoke(t81087, NM(119), SITE(50394), nullptr, uint32_t(0)); });
(void)({ const Value t81088 = x_44132; ({ const Value t81089[] = {cx_44198, add(y_44199, Value((H7_44202 * 0.9))), Value((H7_44202 * 0.1)), Value(0.0), Value(7.0)}; invoke(t81088, NM(275), SITE(50395), t81089, uint32_t(5)); }); });
(void)({ const Value t81090 = x_44132; invoke(t81090, NM(204), SITE(50396), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44207 = less(get(o_44197, NM(140), SITE(50397)), Value(2.0), 1);
(void)({ const Value t81092 = ({ const Value t81091[] = {get(R6_44134, NM(176), SITE(50398))}; call(G.css6_4957, undefined, t81091, uint32_t(1)); }); set(x_44132, NM(27), t81092, SITE(50399)); t81092; });
(void)({ const Value t81093 = x_44132; ({ const Value t81094[] = {Value((num(cx_44198) - (W9_44201 * 0.92))), y_44199, Value((W9_44201 * 1.84)), Value((H7_44202 * 0.2))}; invoke(t81093, NM(46), SITE(50400), t81094, uint32_t(4)); }); });
(void)({ const Value t81096 = ({ const Value t81095[] = {get(o_44197, NM(186), SITE(50401))}; call(G.css6_4957, undefined, t81095, uint32_t(1)); }); set(x_44132, NM(27), t81096, SITE(50402)); t81096; });
double s2_44208 = (big4_44207 ? 0.98 : 0.76); double r5_44209 = (big4_44207 ? 0.5 : 0.56);
(void)({ const Value t81097 = x_44132; invoke(t81097, NM(119), SITE(50403), nullptr, uint32_t(0)); });
(void)({ const Value t81098 = x_44132; ({ const Value t81099[] = {Value((num(cx_44198) - W9_44201)), add(y_44199, Value((H7_44202 * 0.13)))}; invoke(t81098, NM(326), SITE(50404), t81099, uint32_t(2)); }); });
(void)({ const Value t81100 = x_44132; ({ const Value t81101[] = {Value((num(cx_44198) - W9_44201)), add(y_44199, Value((H7_44202 * r5_44209)))}; invoke(t81100, NM(276), SITE(50405), t81101, uint32_t(2)); }); });
(void)({ const Value t81102 = x_44132; ({ const Value t81103[] = {Value((num(cx_44198) - (W9_44201 * s2_44208))), add(y_44199, Value((H7_44202 * 0.96)))}; invoke(t81102, NM(276), SITE(50406), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = x_44132; ({ const Value t81105[] = {Value((num(cx_44198) - ((W9_44201 * s2_44208) * 0.9))), add(y_44199, Value(H7_44202))}; invoke(t81104, NM(276), SITE(50407), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = x_44132; ({ const Value t81107[] = {add(cx_44198, Value(((W9_44201 * s2_44208) * 0.9))), add(y_44199, Value(H7_44202))}; invoke(t81106, NM(276), SITE(50408), t81107, uint32_t(2)); }); });
(void)({ const Value t81108 = x_44132; ({ const Value t81109[] = {add(cx_44198, Value((W9_44201 * s2_44208))), add(y_44199, Value((H7_44202 * 0.96)))}; invoke(t81108, NM(276), SITE(50409), t81109, uint32_t(2)); }); });
(void)({ const Value t81110 = x_44132; ({ const Value t81111[] = {add(cx_44198, Value(W9_44201)), add(y_44199, Value((H7_44202 * r5_44209)))}; invoke(t81110, NM(276), SITE(50410), t81111, uint32_t(2)); }); });
(void)({ const Value t81112 = x_44132; ({ const Value t81113[] = {add(cx_44198, Value(W9_44201)), add(y_44199, Value((H7_44202 * 0.13)))}; invoke(t81112, NM(276), SITE(50411), t81113, uint32_t(2)); }); });
(void)({ const Value t81114 = x_44132; invoke(t81114, NM(277), SITE(50412), nullptr, uint32_t(0)); });
(void)({ const Value t81115 = x_44132; invoke(t81115, NM(204), SITE(50413), nullptr, uint32_t(0)); });
(void)({ const Value t81117 = ({ const Value t81116[] = {get(R6_44134, NM(228), SITE(50414))}; call(G.css6_4957, undefined, t81116, uint32_t(1)); }); set(x_44132, NM(27), t81117, SITE(50415)); t81117; });
double t_44210 = (big4_44207 ? 0.86 : 0.93); double e_44211 = (truthy(({ const bool t81118 = big4_44207; !t81118 ? Value(t81118) : get(o_44197, NM(428), SITE(50416)); })) ? 0.5 : r5_44209);
(void)({ const Value t81119 = x_44132; invoke(t81119, NM(119), SITE(50417), nullptr, uint32_t(0)); });
(void)({ const Value t81120 = x_44132; ({ const Value t81121[] = {Value((num(cx_44198) - (W9_44201 * 0.9))), add(y_44199, Value((H7_44202 * e_44211)))}; invoke(t81120, NM(326), SITE(50418), t81121, uint32_t(2)); }); });
(void)({ const Value t81122 = x_44132; ({ const Value t81123[] = {Value((num(cx_44198) - ((W9_44201 * s2_44208) * 0.88))), add(y_44199, Value((H7_44202 * t_44210)))}; invoke(t81122, NM(276), SITE(50419), t81123, uint32_t(2)); }); });
(void)({ const Value t81124 = x_44132; ({ const Value t81125[] = {add(cx_44198, Value(((W9_44201 * s2_44208) * 0.88))), add(y_44199, Value((H7_44202 * t_44210)))}; invoke(t81124, NM(276), SITE(50420), t81125, uint32_t(2)); }); });
(void)({ const Value t81126 = x_44132; ({ const Value t81127[] = {add(cx_44198, Value((W9_44201 * 0.9))), add(y_44199, Value((H7_44202 * e_44211)))}; invoke(t81126, NM(276), SITE(50421), t81127, uint32_t(2)); }); });
(void)({ const Value t81128 = x_44132; invoke(t81128, NM(277), SITE(50422), nullptr, uint32_t(0)); });
(void)({ const Value t81129 = x_44132; invoke(t81129, NM(204), SITE(50423), nullptr, uint32_t(0)); });
}
}
bool lit8_44203 = less(get(R6_44134, NM(65), SITE(50424)), Value(0.12), 1); double r4_44204 = Jmax(0.1, ((truthy(get(o_44197, NM(428), SITE(50425))) ? 0.12 : 0.1) * k_44200)); Value yl_44205 = add(y_44199, Value(((truthy(get(o_44197, NM(1015), SITE(50427))) ? 0.62 : (less(get(o_44197, NM(140), SITE(50426)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44202))); Value spots_44206 = (truthy(get(o_44197, NM(1015), SITE(50428))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81130(spots_44206); t81130.next();) { Value u_44212 = t81130.now();
{
if ((truthy(get(o_44197, NM(428), SITE(50430))) ? lit8_44203 : (lit8_44203 || less(get(o_44197, NM(392), SITE(50429)), Value(0.1), 1)))) {
{
Value c2_44213 = (truthy(get(o_44197, NM(428), SITE(50431))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81132 = ({ const Value t81131[] = {c2_44213, Value(0.22)}; call(G.css6_4957, undefined, t81131, uint32_t(2)); }); set(x_44132, NM(27), t81132, SITE(50432)); t81132; });
(void)({ const Value t81133 = x_44132; invoke(t81133, NM(119), SITE(50433), nullptr, uint32_t(0)); });
(void)({ const Value t81134 = x_44132; ({ const Value t81135[] = {add(cx_44198, Value((num(u_44212) * W9_44201))), yl_44205, Value((r4_44204 * (truthy(get(o_44197, NM(428), SITE(50434))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81134, NM(275), SITE(50435), t81135, uint32_t(5)); }); });
(void)({ const Value t81136 = x_44132; invoke(t81136, NM(204), SITE(50436), nullptr, uint32_t(0)); });
(void)({ const Value t81138 = ({ const Value t81137[] = {c2_44213, Value(0.95)}; call(G.css6_4957, undefined, t81137, uint32_t(2)); }); set(x_44132, NM(27), t81138, SITE(50437)); t81138; });
}
} else {
(void)({ const Value t81141 = ({ const Value t81139[] = {(truthy(get(o_44197, NM(428), SITE(50439))) ? ({ const Value t81140 = get(R6_44134, NM(193), SITE(50438)); truthy(t81140) ? t81140 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4957, undefined, t81139, uint32_t(1)); }); set(x_44132, NM(27), t81141, SITE(50440)); t81141; });
}
(void)({ const Value t81142 = x_44132; invoke(t81142, NM(119), SITE(50441), nullptr, uint32_t(0)); });
(void)({ const Value t81143 = x_44132; ({ const Value t81144[] = {add(cx_44198, Value((num(u_44212) * W9_44201))), yl_44205, Value(r4_44204), Value(0.0), Value(7.0)}; invoke(t81143, NM(275), SITE(50442), t81144, uint32_t(5)); }); });
(void)({ const Value t81145 = x_44132; invoke(t81145, NM(204), SITE(50443), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44197, NM(1987), SITE(50444)))) {
{
(void)({ const Value t81146 = TX(2770); set(x_44132, NM(27), t81146, SITE(50445)); t81146; });
(void)({ const Value t81147 = x_44132; invoke(t81147, NM(119), SITE(50446), nullptr, uint32_t(0)); });
(void)({ const Value t81148 = x_44132; ({ const Value t81149[] = {add(cx_44198, Value(({ double t81150 = ((((less(get(o_44197, NM(1987), SITE(50447)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44137) * W9_44201) * 0.92); (t81150 * (truthy(get(o_44197, NM(428), SITE(50448))) ? 1.0 : (-1.0))); }))), yl_44205, Value((r4_44204 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81148, NM(275), SITE(50449), t81149, uint32_t(5)); }); });
(void)({ const Value t81151 = x_44132; invoke(t81151, NM(204), SITE(50450), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5348(Value(0.0), at19_44147, R6_44134, F6_44142, X_44145, G23_44141, x_44132, Y_44146, hand7_44137, off3_44144, h4_44143);
if (truthy(get(R6_44134, NM(729), SITE(50451)))) {
(void)f5340(x_44132, R6_44134, B14_44135, G23_44141);
}
(void)({ const Value t81152 = x_44132; invoke(t81152, NM(40), SITE(50452), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 165363
Value w5497(const Call& c) { (void)c;     Value a2_45353 = c[0]; Value q2_45354 = c[1]; 
return add(a2_45353, element(q2_45354, 0.0));
}
// coats2 171200
Value f5543(Value cars6_45629, Value mine7_45630, Value r4_45631, Value more8_45632) { if (missing(more8_45632)) more8_45632 = null; 
Value has10_45633 = listed({get(mine7_45630, NM(186), SITE(52550))});
if (truthy(more8_45632)) {
for (Walk t84026(more8_45632); t84026.next();) { Value q2_45634 = t84026.now();
(void)({ const Value t84027 = has10_45633; ({ const Value t84028[] = {get(q2_45634, NM(186), SITE(52551))}; invoke(t84027, NM(2), SITE(52552), t84028, uint32_t(1)); }); });
}
}
return ({ const Value t84029 = cars6_45629; ({ const Value t84030[] = {Value(function(w5544, "", 1, {has10_45633, r4_45631}, 2))}; invoke(t84029, NM(16), SITE(52553), t84030, uint32_t(1)); }); });
}
// function 171791
Value w5558(const Call& c) { (void)c;     Value id_45781 = c[0]; 
return Value((!equal(id_45781, TX(3021)) && !equal(id_45781, TX(3027))));
}
// function 172139
Value w5579(const Call& c) { (void)c;   const Value c2_45837 = c.fn->held_()[0];  Value q2_45843 = c[0]; 
return Value(({ Value t84391 = get(q2_45843, NM(6), SITE(52993)); equal(t84391, get(c2_45837, NM(532), SITE(52994))); }));
}
// here3 171757
Value f5604(Value s2_45919, Value c2_45920, Box* stamp3_45680) { 
return ({ const Value t84609 = ({ const Value t84606 = ({ const Value t84605 = c2_45920; !truthy(t84605) ? t84605 : Value(!truthy(get(c2_45920, NM(2148), SITE(53232)))); }); !truthy(t84606) ? t84606 : Value(!truthy(get(c2_45920, NM(2182), SITE(53233)))); }); !truthy(t84609) ? t84609 : Value(({ Value t84608 = get(c2_45920, NM(143), SITE(53234)); less(t84608, ({ const Value t84607[] = {s2_45919}; call(stamp3_45680->v, undefined, t84607, uint32_t(1)); }), 2); })); });
}
// function 174200
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46572 = c.fn->held_()[0]; const Value now5_46574 = c.fn->held_()[1]; const Value car3_46573 = c.fn->held_()[2];  Value id2_46581 = c[0]; 
return Value((((!truthy(({ const Value t86311 = get(s2_46572, NM(2166), SITE(54776)); ({ const Value t86312[] = {Value(function(w5808, "", 1, {id2_46581}, 2))}; invoke(t86311, NM(73), SITE(54777), t86312, uint32_t(1)); }); })) && less(get(element(get(s2_46572, NM(2181), SITE(54778)), id2_46581), NM(2299), SITE(54779)), now5_46574, 2)) && less(get(element(get(s2_46572, NM(2181), SITE(54780)), id2_46581), NM(2248), SITE(54781)), Value(50.0), 3)) && (std::fabs(({ double t86315 = ({ Value t86314 = element(get(({ Value t86313 = G.T5_5772; element(t86313, get(element(G.RIVALS_5820, id2_46581), NM(532), SITE(54782))); }), NM(2022), SITE(54783)), 0.0); (num(t86314) * num(get(element(G.RIVALS_5820, id2_46581), NM(442), SITE(54784)))); }); (t86315 - f5781(car3_46573, Value(0.0), undefined)); })) < 1.6)));
}
// clear2 174628
Value f5865(Value p_46789, Value car3_46777) { 
return ({ const Value t87011 = ({ const Value t87009 = get(car3_46777, NM(2147), SITE(55416)); ({ const Value t87010[] = {Value(function(w5866, "", 1, {p_46789}, 2))}; invoke(t87009, NM(70), SITE(55417), t87010, uint32_t(1)); }); }); set(car3_46777, NM(2147), t87011, SITE(55418)); t87011; });
}
// function 175765
Value w5899(const Call& c) { (void)c;     Value __46888 = c[0]; Value k3_46889 = c[1]; 
return k3_46889;
}
// function 177831
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47543 = c[0]; 
return ({ const Value t89755[] = {p3_47543, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1835), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4165), TX(2)})})}; call(G.tins_2476, undefined, t89755, uint32_t(2)); });
}
// function 178287
Value w6105(const Call& c) { (void)c;   const Value V5_47621 = c.fn->held_()[0]; const Value k_47625 = c.fn->held_()[1];  Value p2_47633 = c[0]; 
double D11_47634 = (({ Value t89920 = get(V5_47621, NM(140), SITE(58083)); (num(t89920) - num(get(V5_47621, NM(8), SITE(58084)))); }) / num(k_47625));
(void)({ const Value t89921 = p2_47633; ({ const Value t89922[] = {Value((-0.11)), Value((-D11_47634)), Value(0.22), Value(D11_47634), ({ const Value t89923 = p2_47633; ({ const Value t89924[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1836)}), listed({Value(0.4), TX(4203)}), listed({Value(1.0), TX(1836)})}; invoke(t89923, NM(127), SITE(58085), t89924, uint32_t(7)); }); })}; invoke(t89921, NM(61), SITE(58086), t89922, uint32_t(5)); }); });
(void)({ const Value t89925 = p2_47633; ({ const Value t89926[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1843)}; invoke(t89925, NM(61), SITE(58087), t89926, uint32_t(5)); }); });
return undefined;
}
// function 178313
Value w6113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47644 = c[0]; 
return ({ const Value t89953 = p2_47644; ({ const Value t89954[] = {get(G.FIRES_2446, NM(2422), SITE(58111)), Value(0.42), Value(0.9), Value(0.045), TX(4221)}; invoke(t89953, NM(174), SITE(58112), t89954, uint32_t(5)); }); });
}
// function 179504
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47983 = c.fn->held_()[0]; const Value s2_47982 = c.fn->held_()[1];  Value p3_47993 = c[0]; 
return ({ const Value t90744[] = {p3_47993, t_47983, made(SHAPE(1021), {get(s2_47982, NM(2423), SITE(58538)), get(s2_47982, NM(2423), SITE(58539))})}; call(G.cat2_6131, undefined, t90744, uint32_t(3)); });
}
// function 182190
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48765 = c.fn->held_()[0]; const double t0_48757 = num(c.fn->held_()[1]); const double x02_48758 = num(c.fn->held_()[2]); const Value G23_48755 = c.fn->held_()[3];  Value p_48769 = c[0]; 
double u_48770 = ((num(t_48765) - t0_48757) / 0.28);
if ((u_48770 < 1.0)) {
(void)({ const Value t92865 = p_48769; ({ const Value t92866[] = {f6457(t_48765, x02_48758, G23_48755, t0_48757), Value(((0.39 * (1.0 - (u_48770 * u_48770))) - 0.03)), Value(function(w6461, "", 1, {t_48765}, 2)), Value(0.035)}; invoke(t92865, NM(638), SITE(59697), t92866, uint32_t(4)); }); });
} else {
(void)({ const Value t92867[] = {p_48769, f6457(t_48765, x02_48758, G23_48755, t0_48757), made(SHAPE(1073), {Value(1.0), t_48765}), Value((0.006 * std::sin((num(t_48765) * 31.0))))}; call(G.dropped_6269, undefined, t92867, uint32_t(4)); });
}
return undefined;
}
// at 182426
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const double b_48966 = num(c.fn->held_()[0]); const double a2_48965 = num(c.fn->held_()[1]); const Value from4_48976 = c.fn->held_()[2]; const double go4_48971 = num(c.fn->held_()[3]); const double top3_48972 = num(c.fn->held_()[4]); const Value G23_48964 = c.fn->held_()[5]; const Value x02_48969 = c.fn->held_()[6]; const Value x12_48970 = c.fn->held_()[7]; const Value tall2_48975 = c.fn->held_()[8]; const double m3_48974 = num(c.fn->held_()[9]); const double c2_48967 = num(c.fn->held_()[10]); const double d_48968 = num(c.fn->held_()[11]); const double back6_48977 = num(c.fn->held_()[12]); const double low9_48973 = num(c.fn->held_()[13]);  Value t_48978 = c[0]; 
if (less(t_48978, Value(b_48966), 0)) {
{
Value u2_48981 = ({ const Value t93308[] = {Value(((num(t_48978) - a2_48965) / (b_48966 - a2_48965)))}; call(G.clamp53_6285, undefined, t93308, uint32_t(1)); }); Value x2_48982 = add(from4_48976, Value((go4_48971 * num(u2_48981))));
return made(SHAPE(1098), {x2_48982, Value(top3_48972), Value(1.0), (less(t_48978, Value(a2_48965), 0) ? (less(get(G23_48964, NM(227), SITE(60005)), Value(2.1), 1) ? listed({listed({Value((num(x02_48969) - 0.3)), add(x12_48970, Value(0.3)), tall2_48975, add(get(G23_48964, NM(227), SITE(60004)), Value(0.3))})}) : Value(array())) : ({ Arr* t93309 = array(2); spread(t93309, (less(get(G23_48964, NM(227), SITE(60007)), Value(2.1), 1) ? listed({listed({Value((num(x02_48969) - 0.3)), add(x12_48970, Value(0.3)), tall2_48975, add(get(G23_48964, NM(227), SITE(60006)), Value(0.3))})}) : Value(array()))); t93309->push(listed({Value((num(x02_48969) - 0.3)), x2_48982, Value((m3_48974 - 0.08)), tall2_48975})); Value{t93309}; }))});
}
}
Value u_48979 = ({ const Value t93310[] = {Value(((num(t_48978) - c2_48967) / (d_48968 - c2_48967)))}; call(G.clamp53_6285, undefined, t93310, uint32_t(1)); }); double x_48980 = (back6_48977 + (go4_48971 * num(u_48979)));
return made(SHAPE(1098), {Value(x_48980), Value(low9_48973), Value(0.0), (less(t_48978, Value(d_48968), 0) ? listed({listed({Value((num(x02_48969) - 0.3)), add(x12_48970, Value(0.3)), Value((m3_48974 - 0.08)), add(get(G23_48964, NM(227), SITE(60008)), Value(0.3))}), listed({Value((num(x02_48969) - 0.3)), Value(x_48980), Value((-0.2)), Value((m3_48974 + 0.06))})}) : null)});
}
// view 182953
Value w6639(const Call& c) { (void)c;   const Value near14_49425 = c.fn->held_()[0]; const Value all6_49426 = c.fn->held_()[1];  Value t_49427 = c[0]; 
double u_49428 = (less(t_49427, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t94064 = near14_49425; ({ const Value t94065[] = {Value(function(w6640, "", 2, {all6_49426, Value(u_49428)}, 2))}; invoke(t94064, NM(16), SITE(60459), t94065, uint32_t(1)); }); });
}
// function 185629
Value w6739(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49846 = num(c.fn->held_()[0]); const bool open11_49871 = truthy(c.fn->held_()[1]); const bool first4_49844 = truthy(c.fn->held_()[2]);  Value p2_49874 = c[0]; 
return ({ const Value t94861[] = {p2_49874, Value(h4_49846), made(SHAPE(1181), {Value(open11_49871), (first4_49844 ? TX(4904) : TX(4905))})}; call(G.trophy_6416, undefined, t94861, uint32_t(3)); });
}
// function 185961
Value w6768(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49968 = c.fn->held_()[0]; const Value s2_49969 = c.fn->held_()[1]; const Value n3_49970 = c.fn->held_()[2];   
return f6711(a2_49968, s2_49969, n3_49970, G.coatOf2_5846);
}
// keepBest 194803
bool f6840(Value t_50244) { Globals& G = *now_; if (missing(t_50244)) t_50244 = get(G.host4_6791, NM(219), SITE(61901)); 
Value r4_50245 = get(G.S43_6810, NM(563), SITE(61902));
if (truthy(({ const Value t95814 = ({ const Value t95813 = ({ const Value t95812 = ({ const Value t95811 = ({ const Value t95810 = get(G.S43_6810, NM(654), SITE(61903)); truthy(t95810) ? t95810 : Value(!truthy(r4_50245)); }); truthy(t95811) ? t95811 : Value(looseEqual(get(r4_50245, NM(2105), SITE(61904)), null)); }); truthy(t95812) ? t95812 : get(r4_50245, NM(729), SITE(61905)); }); truthy(t95813) ? t95813 : get(r4_50245, NM(1316), SITE(61906)); }); truthy(t95814) ? t95814 : Value(less(get(t_50244, NM(1911), SITE(61907)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95815 = true; set(r4_50245, NM(1316), Value(t95815), SITE(61908)); t95815; });
Value b_50246 = ({ const Value t95816 = G.store4_5170; ({ const Value t95817[] = {get(r4_50245, NM(221), SITE(61909)), null}; invoke(t95816, NM(75), SITE(61910), t95817, uint32_t(2)); }); });
if (truthy(({ const Value t95819 = b_50246; !truthy(t95819) ? t95819 : Value(({ Value t95818 = get(b_50246, NM(2105), SITE(61911)); less(t95818, get(r4_50245, NM(2105), SITE(61912)), 2); })); }))) {
return false;
}
(void)({ const Value t95820 = G.store4_5170; ({ const Value t95821[] = {get(r4_50245, NM(221), SITE(61913)), made(SHAPE(1218), {get(r4_50245, NM(2105), SITE(61914)), get(r4_50245, NM(2023), SITE(61915)), get(t_50244, NM(1600), SITE(61916)), get(r4_50245, NM(2560), SITE(61917)), get(r4_50245, NM(1198), SITE(61918)), get(r4_50245, NM(0), SITE(61919)), get(r4_50245, NM(2027), SITE(61920))})}; invoke(t95820, NM(76), SITE(61921), t95821, uint32_t(2)); }); });
return true;
}
// card4 195142
Value f6846(bool on14_50279, Value asked6_50280) { Globals& G = *now_; if (missing(asked6_50280)) asked6_50280 = Value(false); 
if (truthy(({ const bool t95956 = on14_50279; !t95956 ? Value(t95956) : get(({ const Value t95955[] = {TX(5066)}; call(G.__6783, undefined, t95955, uint32_t(1)); }), NM(1167), SITE(62051)); }))) {
(void)(G.cardAt_6856 = (truthy(asked6_50280) ? Value((-9000000000.0)) : ({ const Value t95957 = global(NM(218), SITE(62052)); invoke(t95957, NM(219), SITE(62053), nullptr, uint32_t(0)); })));
}
Value H7_50281 = call(G.overHeat_6855, undefined, nullptr, uint32_t(0)); Value r4_50282 = ({ const Value t95958 = H7_50281; truthy(t95958) ? t95958 : get(G.S43_6810, NM(563), SITE(62054)); }); Value el2_50283 = ({ const Value t95959[] = {TX(5066)}; call(G.__6783, undefined, t95959, uint32_t(1)); }); Value b_50284 = ({ const Value t95960[] = {TX(5067)}; call(G.__6783, undefined, t95960, uint32_t(1)); }); bool can5_50285 = (!!truthy(({ Value t95962; t95962 = ({ const Value t95963 = r4_50282; if (t95963.none()) goto L95961; get(t95963, NM(555), SITE(62055)); }); L95961: t95962; })) && (!!truthy(H7_50281) || !equal(get(G.S43_6810, NM(545), SITE(62056)), TX(3063))));
if (truthy(({ const Value t95964 = r4_50282; !truthy(t95964) ? t95964 : Value(can5_50285); }))) {
(void)({ const bool t95965 = on14_50279; set(r4_50282, NM(778), Value(t95965), SITE(62057)); t95965; });
}
(void)({ const bool t95966 = !on14_50279; set(el2_50283, NM(1167), Value(t95966), SITE(62058)); t95966; });
(void)({ const bool t95967 = (on14_50279 || !can5_50285); set(b_50284, NM(1167), Value(t95967), SITE(62059)); t95967; });
(void)({ const Value t95972 = (truthy(get(G.pad2_7200, NM(220), SITE(62063))) ? glue({({ const Value t95971 = ({ const Value t95968 = G.pad2_7200; ({ const Value t95969[] = {element(({ const Value t95970[] = {get(get(G.pad2_7200, NM(16), SITE(62060)), NM(972), SITE(62061))}; call(G.codes_5630, undefined, t95970, uint32_t(1)); }), 0.0)}; invoke(t95968, NM(91), SITE(62062), t95969, uint32_t(1)); }); }); truthy(t95971) ? t95971 : TX(5068); }), TX(5069)}) : TX(5070)); set(b_50284, NM(109), t95972, SITE(62064)); t95972; });
return undefined;
}
// firm 428
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value x_50694 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64709)), Value(0.4), 1) && less(get(x_50694, NM(25), SITE(64710)), Value(0.0), 1)) ? ({ const Value t98396[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64708))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98396, uint32_t(1)); }) : Value(0.0));
}
// keys 713
Value w7026(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98653 = get(get(global(NM(5), SITE(64948)), NM(6), SITE(64949)), NM(18), SITE(64950)); ({ const Value t98654[] = {TX(5059)}; invoke(t98653, NM(2097), SITE(64951), t98654, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// back 2712
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52119 = c[0]; Value S44_52120 = c[1]; Value D11_52121 = c[2]; 
Value W9_52122 = TX(4409); Value st6_52123 = made(SHAPE(1323), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_52124 = TX(5925);
(void)({ const Value t101678 = p_52119; ({ const Value t101679[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101680 = p_52119; ({ const Value t101681[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101680, NM(335), SITE(67100), t101681, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101678, NM(509), SITE(67101), t101679, uint32_t(5)); }); });
(void)({ const Value t101682 = p_52119; ({ const Value t101683[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101682, NM(509), SITE(67102), t101683, uint32_t(5)); }); });
for (Walk t101684(listed({Value((-1.0)), Value(1.0)})); t101684.next();) { Value k_52125 = t101684.now();
{
Value T6_52126 = listed({Value((num(k_52125) * 66.0)), Value((-58.0)), Value((num(k_52125) * 104.0)), Value((-46.0)), Value((num(k_52125) * 166.0)), Value(24.0), Value((num(k_52125) * 166.0)), Value(46.0), Value((num(k_52125) * 126.0)), Value(66.0), Value((num(k_52125) * 66.0)), Value(72.0), Value((num(k_52125) * 10.0)), Value(60.0), Value((num(k_52125) * 4.0)), Value(6.0), Value((num(k_52125) * 10.0)), Value((-46.0))});
(void)({ const Value t101685 = p_52119; ({ const Value t101686[] = {T6_52126, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(661), Value(5.0)}; invoke(t101685, NM(509), SITE(67103), t101686, uint32_t(5)); }); });
(void)({ const Value t101687 = p_52119; ({ const Value t101688[] = {T6_52126, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101687, NM(509), SITE(67104), t101688, uint32_t(5)); }); });
(void)({ const Value t101689 = p_52119; ({ const Value t101690[] = {Value((num(k_52125) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101689, NM(349), SITE(67105), t101690, uint32_t(4)); }); });
(void)({ const Value t101691 = p_52119; ({ const Value t101692[] = {Value((num(k_52125) * 66.0)), Value(6.0), Value(55.4), TX(681), TX(5928)}; invoke(t101691, NM(930), SITE(67106), t101692, uint32_t(5)); }); });
(void)({ const Value t101693 = p_52119; ({ const Value t101694[] = {Value((num(k_52125) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_52124}; invoke(t101693, NM(48), SITE(67107), t101694, uint32_t(5)); }); });
}
}
(void)({ const Value t101695 = p_52119; ({ const Value t101696[] = {S44_52120, Value(53.0), made(SHAPE(1297), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52122, W9_52122, W9_52122}), TX(5929)})}; invoke(t101695, NM(2748), SITE(67108), t101696, uint32_t(3)); }); });
(void)({ const Value t101697 = p_52119; ({ const Value t101698[] = {S44_52120, get(S44_52120, NM(24), SITE(67109)), get(S44_52120, NM(130), SITE(67110)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101697, NM(1121), SITE(67111), t101698, uint32_t(6)); }); });
(void)({ const Value t101699 = p_52119; ({ const Value t101700[] = {S44_52120, Value(37.0), Value(9.6), W9_52122, made(SHAPE(1298), {st6_52123, TX(5547)})}; invoke(t101699, NM(2749), SITE(67112), t101700, uint32_t(5)); }); });
(void)({ const Value t101701 = p_52119; ({ const Value t101702[] = {add(TX(5584), get(S44_52120, NM(2750), SITE(67113))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1301), {Value(46.0)})}; invoke(t101701, NM(440), SITE(67114), t101702, uint32_t(6)); }); });
(void)({ const Value t101703[] = {p_52119, Value(66.0), Value(6.0), Value(53.0), f7163(D11_52121, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101704 = object(2); copyInto(t101704, st6_52123); t101704->put(NM(4), Value(0.62)); Value{t101704}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51440, undefined, t101703, uint32_t(6)); });
(void)({ const Value t101705 = p_52119; ({ const Value t101706[] = {get(U2_51421, NM(126), SITE(67115)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101705, NM(440), SITE(67116), t101706, uint32_t(5)); }); });
for (Walk t101707(listed({Value((-1.0)), Value(1.0)})); t101707.next();) { Value k_52127 = t101707.now();
(void)({ const Value t101708 = p_52119; ({ const Value t101709[] = {Value(((num(k_52127) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101708, NM(154), SITE(67117), t101709, uint32_t(8)); }); });
}
(void)({ const Value t101710 = get(self, NM(1262), SITE(67118)); ({ const Value t101711[] = {Value(function(w7264, "", 2, {clk2_51410, p_52119, W9_52122}, 2))}; invoke(t101710, NM(21), SITE(67119), t101711, uint32_t(1)); }); });
return undefined;
}
// back 2951
Value w7282(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value SANS3_51424 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2];  Value p_52274 = c[0]; Value S44_52275 = c[1]; Value D11_52276 = c[2]; 
Value W9_52277 = TX(5987);
(void)({ const Value t102047 = p_52274; ({ const Value t102048[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t102049 = p_52274; ({ const Value t102050[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t102049, NM(335), SITE(67314), t102050, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t102047, NM(488), SITE(67315), t102048, uint32_t(8)); }); });
(void)({ const Value t102051 = p_52274; ({ const Value t102052[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t102053 = p_52274; ({ const Value t102054[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t102053, NM(335), SITE(67316), t102054, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t102051, NM(488), SITE(67317), t102052, uint32_t(8)); }); });
{ double x_52283 = (-160.0);
for (; (x_52283 < 170.0); (void)(x_52283 = (x_52283 + 20.0))) {
{
(void)({ const Value t102056 = p_52274; ({ const Value t102057[] = {Value(x_52283), Value(89.0), Value(2.2), TX(4417)}; invoke(t102056, NM(349), SITE(67318), t102057, uint32_t(4)); }); });
(void)({ const Value t102058 = p_52274; ({ const Value t102059[] = {Value((x_52283 - 0.5)), Value(88.4), Value(1.1), TX(1838)}; invoke(t102058, NM(349), SITE(67319), t102059, uint32_t(4)); }); });
}
} }
for (Walk t102060(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t102060.next();) { const Value t102061 = listOf(t102060.now()); Value a2_52284 = element(t102061, 0.0); Value b_52285 = element(t102061, 1.0);
(void)({ const Value t102062 = p_52274; ({ const Value t102063[] = {a2_52284, b_52285, Value(3.8), Value((num(a2_52284) - num(b_52285)))}; invoke(t102062, NM(2759), SITE(67320), t102063, uint32_t(4)); }); });
}
(void)({ const Value t102064 = p_52274; ({ const Value t102065[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t102066 = p_52274; ({ const Value t102067[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t102066, NM(335), SITE(67321), t102067, uint32_t(6)); }); })}; invoke(t102064, NM(349), SITE(67322), t102065, uint32_t(4)); }); });
(void)({ const Value t102068 = p_52274; ({ const Value t102069[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t102068, NM(349), SITE(67323), t102069, uint32_t(4)); }); });
(void)({ const Value t102070 = p_52274; ({ const Value t102071[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t102070, NM(930), SITE(67324), t102071, uint32_t(5)); }); });
(void)({ const Value t102072 = p_52274; ({ const Value t102073[] = {S44_52275, get(S44_52275, NM(24), SITE(67325)), get(S44_52275, NM(130), SITE(67326)), Value(84.0), Value(5.0), TX(5964)}; invoke(t102072, NM(1121), SITE(67327), t102073, uint32_t(6)); }); });
(void)({ const Value t102074 = p_52274; ({ const Value t102075[] = {S44_52275, Value(84.0), made(SHAPE(1326), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52277, W9_52277, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t102074, NM(2748), SITE(67328), t102075, uint32_t(3)); }); });
(void)({ const Value t102076 = p_52274; ({ const Value t102077[] = {S44_52275, Value(57.0), Value(17.0), W9_52277, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102076, NM(2749), SITE(67329), t102077, uint32_t(5)); }); });
(void)({ const Value t102078 = p_52274; ({ const Value t102079[] = {add(TX(5584), get(S44_52275, NM(2750), SITE(67330))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1301), {Value(54.0)})}; invoke(t102078, NM(440), SITE(67331), t102079, uint32_t(6)); }); });
(void)({ const Value t102080 = p_52274; ({ const Value t102081[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t102082 = p_52274; ({ const Value t102083[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t102082, NM(335), SITE(67332), t102083, uint32_t(6)); }); })}; invoke(t102080, NM(349), SITE(67333), t102081, uint32_t(4)); }); });
(void)({ const Value t102084 = p_52274; ({ const Value t102085[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t102084, NM(349), SITE(67334), t102085, uint32_t(4)); }); });
(void)({ const Value t102086 = p_52274; ({ const Value t102087[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t102086, NM(930), SITE(67335), t102087, uint32_t(5)); }); });
{ double k_52286 = 0.0;
for (; (k_52286 <= 20.0); (k_52286 = (k_52286 + 1.0))) {
{
Value w_52287 = ({ const Value t102089[] = {Value(((-120.0) + (12.0 * k_52286)))}; call(clk2_51410, undefined, t102089, uint32_t(1)); }); double c2_52288 = std::cos(num(w_52287)); double s2_52289 = std::sin(num(w_52287)); bool b_52290 = (Jmod(k_52286, 5.0) == 0.0);
(void)({ const Value t102090 = p_52274; ({ const Value t102091[] = {((k_52286 > 12.0) ? TX(5964) : W9_52277), Value((b_52290 ? 2.8 : 1.2)), Value((98.0 + (c2_52288 * 48.0))), Value(((-22.0) + (s2_52289 * 48.0))), Value((98.0 + (c2_52288 * (b_52290 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52289 * (b_52290 ? 39.0 : 43.0))))}; invoke(t102090, NM(49), SITE(67336), t102091, uint32_t(6)); }); });
if ((Jmod(k_52286, 10.0) == 0.0)) {
(void)({ const Value t102092 = p_52274; ({ const Value t102093[] = {Value(toStr(Value((k_52286 / 10.0)))), Value((98.0 + (c2_52288 * 26.0))), Value(((-22.0) + (s2_52289 * 26.0))), Value(13.0), W9_52277, ({ Obj* t102094 = object(2); copyInto(t102094, SANS3_51424); t102094->put(NM(1961), Value(20.0)); Value{t102094}; })}; invoke(t102092, NM(2747), SITE(67337), t102093, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102095 = p_52274; ({ const Value t102096[] = {TX(3365), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t102095, NM(440), SITE(67338), t102096, uint32_t(5)); }); });
(void)f7283(TX(5997), 7.0, (-86.0), 54.0, p_52274);
(void)f7283(TX(5491), 124.0, (-86.0), 30.0, p_52274);
(void)({ const Value t102097 = p_52274; ({ const Value t102098[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102097, NM(488), SITE(67339), t102098, uint32_t(8)); }); });
(void)({ const Value t102099 = p_52274; ({ const Value t102100[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102099, NM(488), SITE(67340), t102100, uint32_t(8)); }); });
(void)({ const Value t102101 = p_52274; ({ const Value t102102[] = {get(U2_51421, NM(126), SITE(67341)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t102101, NM(440), SITE(67342), t102102, uint32_t(6)); }); });
return undefined;
}
// live 3614
Value w7345(const Call& c) { (void)c;   const Value clamp67_51412 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value W0_51435 = c.fn->held_()[2]; const Value SOFT11_51428 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value TOP17_51432 = c.fn->held_()[5]; const Value bodyOf3_51422 = c.fn->held_()[6]; const Value U2_51421 = c.fn->held_()[7];  Value p_52712 = c[0]; Value S44_52713 = c[1]; Value D11_52714 = c[2]; Value v_52715 = c[3]; 
Value t_52716 = get(v_52715, NM(174), SITE(67903)); Value f3_52717 = ({ const Value t103081[] = {({ const Value t103082[] = {t_52716, D11_52714}; call(fuel2_51416, undefined, t103082, uint32_t(2)); })}; call(clamp67_51412, undefined, t103081, uint32_t(1)); }); Value R6_52718 = TX(5675);
(void)({ const Value t103083 = p_52712; ({ const Value t103084[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52717)))), Value(5.8), Value((68.0 * num(f3_52717))), TX(6120)}; invoke(t103083, NM(120), SITE(67904), t103084, uint32_t(5)); }); });
(void)({ const Value t103085 = p_52712; ({ const Value t103086[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52717)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t103085, NM(120), SITE(67905), t103086, uint32_t(5)); }); });
(void)({ const Value t103087 = p_52712; ({ const Value t103088[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t103089 = get(v_52715, NM(220), SITE(67906)); !truthy(t103089) ? t103089 : Value(!truthy(get(t_52716, NM(2543), SITE(67907)))); }), TX(6113)}; invoke(t103087, NM(133), SITE(67908), t103088, uint32_t(6)); }); });
(void)f7162(p_52712, get(v_52715, NM(1119), SITE(67909)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t103090 = p_52712; ({ const Value t103091[] = {get(v_52715, NM(38), SITE(67910)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t103092 = v_52715; ({ const Value t103093[] = {W0_51435, TX(6123)}; invoke(t103092, NM(190), SITE(67911), t103093, uint32_t(2)); }); }), ({ Obj* t103094 = object(2); copyInto(t103094, SOFT11_51428); t103094->put(NM(1961), Value(18.0)); Value{t103094}; })}; invoke(t103090, NM(2747), SITE(67912), t103091, uint32_t(6)); }); });
for (Walk t103095(listed({listed({Value((-64.0)), ({ const Value t103097[] = {Value(((-132.0) + (264.0 * num(f7167(v_52715, f7164(D11_52714, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t103097, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t103098 = p_52712; ({ const Value t103099[] = {S44_52713, get(v_52715, NM(0), SITE(67913))}; invoke(t103098, NM(1510), SITE(67914), t103099, uint32_t(2)); }); }), Value(46.0)})})); t103095.next();) { const Value t103096 = listOf(t103095.now()); Value x_52719 = element(t103096, 0.0); Value w_52720 = element(t103096, 1.0); Value L5_52721 = element(t103096, 2.0);
{
(void)({ const Value t103100 = p_52712; ({ const Value t103101[] = {x_52719, Value(8.0), w_52720, TX(5537), L5_52721, Value(4.4), R6_52718, Value(12.0)}; invoke(t103100, NM(1520), SITE(67915), t103101, uint32_t(8)); }); });
(void)({ const Value t103102 = p_52712; ({ const Value t103103[] = {x_52719, Value(8.0), Value(7.4), TX(5777)}; invoke(t103102, NM(349), SITE(67916), t103103, uint32_t(4)); }); });
(void)({ const Value t103104 = p_52712; ({ const Value t103105[] = {x_52719, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t103104, NM(48), SITE(67917), t103105, uint32_t(5)); }); });
}
}
return undefined;
}
// band 5627
Value w7496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53538 = c[0]; Value f0_53539 = c[1]; Value f1_53540 = c[2]; Value c2_53541 = c[3]; 
Value x_53542 = get(p_53538, NM(7), SITE(69220));
if (less(f1_53540, f0_53539, 2)) {
return undefined;
}
(void)({ const Value t105112 = x_53542; invoke(t105112, NM(119), SITE(69221), nullptr, uint32_t(0)); });
double n3_53543 = Jmax(2.0, std::ceil(((num(f1_53540) - num(f0_53539)) * 34.0)));
{ double i_53544 = 0.0;
for (; (i_53544 <= n3_53543); (i_53544 = (i_53544 + 1.0))) {
{
Value f3_53545 = ({ const Value t105114[] = {f0_53539, f1_53540, Value((i_53544 / n3_53543))}; call(G.mix_138, undefined, t105114, uint32_t(3)); });
(void)({ const Value t105115 = x_53542; ({ const Value t105116[] = {({ const Value t105117 = self; ({ const Value t105118[] = {f3_53545}; invoke(t105117, NM(481), SITE(69222), t105118, uint32_t(1)); }); }), ({ const Value t105119 = self; ({ const Value t105120[] = {f3_53545}; invoke(t105119, NM(13), SITE(69223), t105120, uint32_t(1)); }); })}; invoke(t105115, NM(276), SITE(69224), t105116, uint32_t(2)); }); });
}
} }
{ double i_53546 = n3_53543;
for (; (i_53546 >= 0.0); (i_53546 = (i_53546 - 1.0))) {
{
Value f3_53547 = ({ const Value t105122[] = {f0_53539, f1_53540, Value((i_53546 / n3_53543))}; call(G.mix_138, undefined, t105122, uint32_t(3)); });
(void)({ const Value t105123 = x_53542; ({ const Value t105124[] = {Value((num(({ const Value t105125 = self; ({ const Value t105126[] = {f3_53547}; invoke(t105125, NM(481), SITE(69225), t105126, uint32_t(1)); }); })) - 3.0)), ({ Value t105130 = add(({ const Value t105127 = self; ({ const Value t105128[] = {f3_53547}; invoke(t105127, NM(13), SITE(69226), t105128, uint32_t(1)); }); }), Value(11.0)); add(t105130, Value((9.0 * num(({ const Value t105129[] = {Value((num(f3_53547) * 3.0))}; call(G.clamp2_136, undefined, t105129, uint32_t(1)); }))))); })}; invoke(t105123, NM(276), SITE(69227), t105124, uint32_t(2)); }); });
}
} }
(void)({ const Value t105131 = x_53542; invoke(t105131, NM(277), SITE(69228), nullptr, uint32_t(0)); });
(void)({ const Value t105132 = c2_53541; set(x_53542, NM(27), t105132, SITE(69229)); t105132; });
(void)({ const Value t105133 = x_53542; invoke(t105133, NM(204), SITE(69230), nullptr, uint32_t(0)); });
return undefined;
}
// function 6429
Value w7568(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53909 = c.fn->held_()[0]; const Value S44_53907 = c.fn->held_()[1]; const Value p_53906 = c.fn->held_()[2];  Value i_53911 = c[0]; Value f4_53912 = c[1]; 
if (truthy(({ const Value t106290 = v_53909; ({ const Value t106291[] = {Value((num(f4_53912) * num(get(S44_53907, NM(130), SITE(69971)))))}; invoke(t106290, NM(66), SITE(69972), t106291, uint32_t(1)); }); }))) {
(void)({ const Value t106292 = self; ({ const Value t106293[] = {p_53906, f4_53912, (({ double t106294 = (num(f4_53912) * num(get(S44_53907, NM(130), SITE(69973)))); less(Value(t106294), get(S44_53907, NM(24), SITE(69974)), 3); }) ? TX(6563) : TX(6571))}; invoke(t106292, NM(1734), SITE(69975), t106293, uint32_t(3)); }); });
}
return undefined;
}
// at19 7247
Value f7653(Value r4_54332, Value D11_54322, Value S44_54323, Value rpm_54326, Value p_54321, Value rim4_54328, double size2_54330) { 
if (truthy(get(D11_54322, NM(1912), SITE(71035)))) {
return ({ const Value t107491 = D11_54322; ({ const Value t107492[] = {S44_54323, r4_54332, rpm_54326}; invoke(t107491, NM(1912), SITE(71036), t107492, uint32_t(3)); }); });
}
Value a2_54333 = ({ const Value t107493 = p_54321; ({ const Value t107494[] = {S44_54323, r4_54332}; invoke(t107493, NM(1510), SITE(71037), t107494, uint32_t(2)); }); }); double c2_54334 = std::cos(num(a2_54333)); double s2_54335 = std::sin(num(a2_54333)); Value R6_54336 = (truthy(rim4_54328) ? Value(({ Value t107496 = ({ const Value t107495 = get(D11_54322, NM(1002), SITE(71038)); truthy(t107495) ? t107495 : add(get(S44_54323, NM(61), SITE(71039)), Value(3.0)); }); Jmin(num(t107496), (num(rim4_54328) - (size2_54330 * 1.6))); })) : ({ const Value t107497 = get(D11_54322, NM(1002), SITE(71040)); truthy(t107497) ? t107497 : add(get(S44_54323, NM(61), SITE(71041)), Value(3.0)); }));
return listed({({ Value t107498 = get(S44_54323, NM(7), SITE(71042)); add(t107498, Value((c2_54334 * num(R6_54336)))); }), ({ Value t107499 = get(S44_54323, NM(8), SITE(71043)); add(t107499, Value((s2_54335 * num(R6_54336)))); }), Value(c2_54334), Value(s2_54335)});
}
// function 8642
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t109191 = self; ({ const Value t109192[] = {TX(6815)}; invoke(t109191, NM(2255), SITE(72672), t109192, uint32_t(1)); }); });
}
// ground 9880
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55487 = c[0]; Value X_55488 = c[1]; Value eye5_55489 = c[2]; Value k_55490 = c[3]; Value w_55491 = c[4]; Value y02_55492 = c[5]; Value y12_55493 = c[6]; Value col_55494 = c[7]; Value t110163 = c[8]; if (t110163.undef()) t110163 = Value(6.0); Value n3_55495 = t110163; 
double v_55496 = std::fabs(num(get(self, NM(296), SITE(73433)))); Value q2_55497 = ({ const Value t110164[] = {Value(v_55496), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t110164, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73434))) || less(q2_55497, Value(0.02), 0))) {
return undefined;
}
double sm_55498 = (v_55496 * 0.03);
(void)({ const Value t110165 = col_55494; set(c2_55487, NM(289), t110165, SITE(73435)); t110165; });
(void)({ const double t110166 = 1.0; set(c2_55487, NM(290), Value(t110166), SITE(73436)); t110166; });
(void)({ const Value t110167 = c2_55487; const Value t110169 = get(t110167, NM(30), SITE(73437)); const double t110170 = (num(t110169) * num(q2_55497)); set(t110167, NM(30), Value(t110170), SITE(73438)); t110170; });
(void)({ const Value t110171 = c2_55487; invoke(t110171, NM(119), SITE(73439), nullptr, uint32_t(0)); });
{ double e_55499 = 0.0;
for (; less(Value(e_55499), n3_55495, 0); (e_55499 = (e_55499 + 1.0))) {
{
Value y_55500 = ({ const Value t110173[] = {y02_55492, y12_55493, Value(((e_55499 + 0.5) / num(n3_55495)))}; call(G.mix3_265, undefined, t110173, uint32_t(3)); }); double gap3_55501 = (6.0 + (1.7 * e_55499));
{ double i_55502 = (std::floor(((num(eye5_55489) - sm_55498) / gap3_55501)) - 1.0);
for (; ({ double t110175 = (i_55502 * gap3_55501); less(Value(t110175), add(add(eye5_55489, Value((num(w_55491) / num(k_55490)))), Value(sm_55498)), 0); }); (i_55502 = (i_55502 + 1.0))) {
{
Value r4_55503 = ({ const Value t110176[] = {Value(77.0), Value((1600.0 + e_55499)), Value(i_55502)}; call(G.hash_268, undefined, t110176, uint32_t(3)); });
if (less(r4_55503, Value(0.55), 1)) {
continue;
}
double m3_55504 = (({ double t110177 = i_55502; (t110177 + (num(r4_55503) / 0.55)); }) * gap3_55501); double l_55505 = (0.2 + (sm_55498 * (0.4 + (0.77 * num(({ const Value t110178[] = {Value(78.0), Value((1600.0 + e_55499)), Value(i_55502)}; call(G.hash_268, undefined, t110178, uint32_t(3)); }))))));
(void)({ const Value t110179 = c2_55487; ({ const Value t110180[] = {({ const Value t110181[] = {Value((m3_55504 - l_55505))}; call(X_55488, undefined, t110181, uint32_t(1)); }), y_55500}; invoke(t110179, NM(326), SITE(73440), t110180, uint32_t(2)); }); });
(void)({ const Value t110182 = c2_55487; ({ const Value t110183[] = {({ const Value t110184[] = {Value((m3_55504 + l_55505))}; call(X_55488, undefined, t110184, uint32_t(1)); }), y_55500}; invoke(t110182, NM(276), SITE(73441), t110183, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110185 = c2_55487; invoke(t110185, NM(291), SITE(73442), nullptr, uint32_t(0)); });
(void)({ const Value t110186 = c2_55487; const Value t110188 = get(t110186, NM(30), SITE(73443)); const double t110189 = (num(t110188) / num(q2_55497)); set(t110186, NM(30), Value(t110189), SITE(73444)); t110189; });
return undefined;
}
// wear2 10594
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value i_55959 = c[0]; Value v_55960 = c[1]; 
(void)({ const Value t110991 = v_55960; put(G.mine_381, i_55959, t110991); t110991; });
return undefined;
}
// again2 10647
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value o_55987 = c[0]; Value others_55988 = c[1]; 
Value l_55989 = ({ const Value t111019[] = {o_55987}; call(G.carried_394, undefined, t111019, uint32_t(1)); });
return ({ const bool t111022 = !!truthy(element(G.RARE_392, l_55989)); !t111022 ? Value(t111022) : ({ const Value t111020 = others_55988; ({ const Value t111021[] = {Value(function(w7998, "", 1, {o_55987, l_55989}, 2))}; invoke(t111020, NM(73), SITE(74045), t111021, uint32_t(1)); }); }); });
}
// unit 11026
Value w8035(const Call& c) { (void)c;     Value v_56144 = c[0]; 
double g_56145 = ({ const double t111219 = ({ Value t111217 = element(v_56144, 0.0); Value t111218 = element(v_56144, 1.0); Jhypot({num(t111217), num(t111218), num(element(v_56144, 2.0))}); }); truthy(t111219) ? t111219 : 1.0; });
return listed({Value((num(element(v_56144, 0.0)) / g_56145)), Value((num(element(v_56144, 1.0)) / g_56145)), Value((num(element(v_56144, 2.0)) / g_56145))});
}
// back 11666
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ const Value t111839[] = {P15_56426, TX(6946)}; call(G.line_468, undefined, t111839, uint32_t(2)); });
(void)({ const Value t111840 = P15_56426; ({ const Value t111841[] = {({ const Value t111842[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111842, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111840, NM(116), SITE(74288), t111841, uint32_t(3)); }); });
(void)({ const Value t111843 = P15_56426; ({ const Value t111844[] = {({ const Value t111845[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111845, uint32_t(5)); }), TX(119)}; invoke(t111843, NM(116), SITE(74289), t111844, uint32_t(2)); }); });
(void)({ const Value t111846 = P15_56426; ({ const Value t111847[] = {({ const Value t111848[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111848, uint32_t(5)); }), TX(6947)}; invoke(t111846, NM(129), SITE(74290), t111847, uint32_t(2)); }); });
(void)({ const Value t111849[] = {P15_56426, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7283, undefined, t111849, uint32_t(6)); });
(void)({ const Value t111850 = P15_56426; ({ const Value t111851[] = {TX(287), ({ const Value t111852[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111852, uint32_t(5)); })}; invoke(t111850, NM(133), SITE(74291), t111851, uint32_t(2)); }); });
(void)({ const Value t111853 = P15_56426; ({ const Value t111854[] = {({ const Value t111855[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111855, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111853, NM(116), SITE(74292), t111854, uint32_t(3)); }); });
return undefined;
}
// lid 12821
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56622 = c[0]; 
(void)({ const Value t113067 = P15_56622; ({ const Value t113068[] = {({ const Value t113069[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113069, uint32_t(4)); }), TX(165)}; invoke(t113067, NM(116), SITE(74639), t113068, uint32_t(2)); }); });
(void)({ const Value t113070 = P15_56622; ({ const Value t113071[] = {({ const Value t113072[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t113072, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113070, NM(116), SITE(74640), t113071, uint32_t(3)); }); });
return undefined;
}
// nose 13071
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56672 = c[0]; 
Value v_56673 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56672, v_56673, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113404 = P15_56672; ({ const Value t113405[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113404, NM(117), SITE(74740), t113405, uint32_t(4)); }); });
(void)({ const Value t113406[] = {P15_56672, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113406, uint32_t(3)); });
(void)({ const Value t113407 = P15_56672; ({ const Value t113408[] = {({ const Value t113409[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113407, NM(116), SITE(74741), t113408, uint32_t(2)); }); });
(void)({ const Value t113410 = P15_56672; ({ const Value t113411[] = {({ const Value t113412[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113412, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113410, NM(117), SITE(74742), t113411, uint32_t(4)); }); });
Value d_56674 = ({ const Value t113413[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113413, uint32_t(5)); });
(void)({ const Value t113414[] = {P15_56672, d_56674, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113414, uint32_t(4)); });
(void)({ const Value t113415[] = {P15_56672, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113415, uint32_t(9)); });
for (Walk t113416(listed({Value(72.0), Value(94.0)})); t113416.next();) { Value x_56675 = t113416.now();
(void)({ const Value t113417 = P15_56672; ({ const Value t113418[] = {TX(117), ({ const Value t113419[] = {Value((num(x_56675) - 9.0)), Value(84.0), add(x_56675, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113419, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113417, NM(133), SITE(74743), t113418, uint32_t(3)); }); });
(void)({ const Value t113420 = P15_56672; ({ const Value t113421[] = {({ const Value t113422[] = {Value((num(x_56675) - 9.0)), Value(84.0), add(x_56675, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113422, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113420, NM(128), SITE(74744), t113421, uint32_t(4)); }); });
}
(void)({ const Value t113423 = P15_56672; ({ const Value t113424[] = {TX(143), ({ const Value t113425[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113425, uint32_t(5)); })}; invoke(t113423, NM(133), SITE(74745), t113424, uint32_t(2)); }); });
(void)({ const Value t113426[] = {P15_56672, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t113426, uint32_t(7)); });
(void)({ const Value t113427[] = {P15_56672, Value(66.0), TX(121)}; call(G.plate_7287, undefined, t113427, uint32_t(3)); });
(void)({ const Value t113428 = P15_56672; ({ const Value t113429[] = {({ const Value t113430[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113430, uint32_t(5)); }), TX(149)}; invoke(t113428, NM(129), SITE(74746), t113429, uint32_t(2)); }); });
return undefined;
}
// back 13106
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56678 = c[0]; 
(void)({ const Value t113443 = P15_56678; ({ const Value t113444[] = {({ const Value t113445[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113445, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113443, NM(116), SITE(74751), t113444, uint32_t(2)); }); });
(void)({ const Value t113446 = P15_56678; ({ const Value t113447[] = {({ const Value t113448[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113448, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113446, NM(116), SITE(74752), t113447, uint32_t(3)); }); });
(void)({ const Value t113449[] = {P15_56678, ({ const Value t113450[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113450, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113449, uint32_t(5)); });
(void)({ const Value t113451 = P15_56678; ({ const Value t113452[] = {({ const Value t113453[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113453, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113451, NM(117), SITE(74753), t113452, uint32_t(4)); }); });
(void)({ const Value t113454[] = {P15_56678, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113454, uint32_t(6)); });
(void)({ const Value t113455 = P15_56678; ({ const Value t113456[] = {({ const Value t113457[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), TX(119)}; invoke(t113455, NM(116), SITE(74754), t113456, uint32_t(2)); }); });
(void)({ const Value t113458[] = {P15_56678, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113458, uint32_t(6)); });
(void)({ const Value t113459 = P15_56678; ({ const Value t113460[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113459, NM(136), SITE(74755), t113460, uint32_t(4)); }); });
(void)({ const Value t113461 = P15_56678; ({ const Value t113462[] = {({ const Value t113463[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113463, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113461, NM(116), SITE(74756), t113462, uint32_t(2)); }); });
(void)({ const Value t113464[] = {P15_56678, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7286, undefined, t113464, uint32_t(7)); });
(void)({ const Value t113465 = P15_56678; ({ const Value t113466[] = {({ const Value t113467[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113467, uint32_t(5)); }), TX(59)}; invoke(t113465, NM(129), SITE(74757), t113466, uint32_t(2)); }); });
(void)({ const Value t113468 = P15_56678; ({ const Value t113469[] = {TX(287), ({ const Value t113470[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113470, uint32_t(5)); })}; invoke(t113468, NM(133), SITE(74758), t113469, uint32_t(2)); }); });
(void)({ const Value t113471[] = {P15_56678, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113471, uint32_t(4)); });
return undefined;
}
// tape 13504
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56725 = c[0]; Value x_56726 = c[1]; Value y02_56727 = c[2]; Value y12_56728 = c[3]; 
{ Value y_56729 = y02_56727;
for (; ({ Value t113831 = y_56729; less(t113831, Value((num(y12_56728) - 14.0)), 0); }); (void)(y_56729 = add(y_56729, Value(24.0)))) {
(void)({ const Value t113832 = P15_56725; ({ const Value t113833[] = {({ const Value t113834[] = {Value((num(x_56726) - 2.0)), y_56729, add(x_56726, Value(2.0)), add(y_56729, Value(16.0))}; call(G.bx3_445, undefined, t113834, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113832, NM(129), SITE(74854), t113833, uint32_t(3)); }); });
} }
{ double q2_56730 = 6.0;
for (; ({ double t113836 = q2_56730; (t113836 < (num(x_56726) - 10.0)); }); (void)(q2_56730 = (q2_56730 + 24.0))) {
(void)({ const Value t113837 = P15_56725; ({ const Value t113838[] = {({ const Value t113839[] = {Value(q2_56730), Value((num(y12_56728) - 4.0)), Value((q2_56730 + 16.0)), y12_56728}; call(G.bx3_445, undefined, t113839, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113837, NM(129), SITE(74855), t113838, uint32_t(3)); }); });
} }
return undefined;
}
// nose 13882
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56795 = c[0]; 
(void)f130(P15_56795, made(SHAPE(1423), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8277, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t114104 = P15_56795; ({ const Value t114105[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t114104, NM(128), SITE(74934), t114105, uint32_t(4)); }); });
(void)({ const Value t114106 = P15_56795; ({ const Value t114107[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t114106, NM(117), SITE(74935), t114107, uint32_t(4)); }); });
(void)({ const Value t114108 = P15_56795; ({ const Value t114109[] = {({ const Value t114110[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114110, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t114108, NM(127), SITE(74936), t114109, uint32_t(4)); }); });
(void)({ const Value t114111 = P15_56795; ({ const Value t114112[] = {({ const Value t114113[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114113, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114111, NM(117), SITE(74937), t114112, uint32_t(4)); }); });
for (Walk t114114(listed({Value(82.0), Value(100.0)})); t114114.next();) { Value x_56797 = t114114.now();
(void)({ const Value t114115 = P15_56795; ({ const Value t114116[] = {({ const Value t114117[] = {Value((num(x_56797) - 5.0)), Value(370.0), add(x_56797, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t114117, uint32_t(5)); }), TX(149)}; invoke(t114115, NM(129), SITE(74938), t114116, uint32_t(2)); }); });
}
(void)({ const Value t114118 = P15_56795; ({ const Value t114119[] = {({ const Value t114120[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t114120, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114118, NM(129), SITE(74939), t114119, uint32_t(3)); }); });
(void)({ const Value t114121 = P15_56795; ({ const Value t114122[] = {({ const Value t114123[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t114123, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t114121, NM(129), SITE(74940), t114122, uint32_t(3)); }); });
for (Walk t114124(listed({Value(52.0), Value(82.0)})); t114124.next();) { Value y_56798 = t114124.now();
(void)({ const Value t114125 = P15_56795; ({ const Value t114126[] = {({ const Value t114127[] = {Value(119.0), y_56798, Value(125.0), add(y_56798, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t114127, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114125, NM(129), SITE(74941), t114126, uint32_t(3)); }); });
}
return undefined;
}
// back 14106
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56842 = c[0]; 
Value d_56843 = ({ const Value t114365[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114365, uint32_t(5)); });
(void)({ const Value t114366 = P15_56842; ({ const Value t114367[] = {d_56843, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114366, NM(116), SITE(75018), t114367, uint32_t(2)); }); });
{ double y_56844 = 90.0;
for (; (y_56844 < 218.0); (void)(y_56844 = (y_56844 + 11.0))) {
{
(void)({ const Value t114369 = P15_56842; ({ const Value t114370[] = {glue({TX(7108), Value(y_56844), TX(7109), Value(y_56844)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114369, NM(117), SITE(75019), t114370, uint32_t(4)); }); });
(void)({ const Value t114371 = P15_56842; ({ const Value t114372[] = {glue({TX(7108), Value((y_56844 - 1.4)), TX(7109), Value((y_56844 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114371, NM(117), SITE(75020), t114372, uint32_t(4)); }); });
}
} }
(void)({ const Value t114373 = P15_56842; ({ const Value t114374[] = {d_56843, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114373, NM(127), SITE(75021), t114374, uint32_t(4)); }); });
(void)({ const Value t114375 = P15_56842; ({ const Value t114376[] = {d_56843, Value(1.4), TX(119), Value(0.8)}; invoke(t114375, NM(117), SITE(75022), t114376, uint32_t(4)); }); });
(void)({ const Value t114377 = P15_56842; ({ const Value t114378[] = {({ const Value t114379[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114379, uint32_t(5)); }), TX(119)}; invoke(t114377, NM(116), SITE(75023), t114378, uint32_t(2)); }); });
(void)f131(P15_56842, 74.0, made(SHAPE(1429), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114380[] = {P15_56842, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7286, undefined, t114380, uint32_t(6)); });
(void)({ const Value t114381[] = {P15_56842, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114381, uint32_t(3)); });
(void)({ const Value t114382 = P15_56842; ({ const Value t114383[] = {TX(287), ({ const Value t114384[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114384, uint32_t(5)); })}; invoke(t114382, NM(133), SITE(75024), t114383, uint32_t(2)); }); });
return undefined;
}
// over 14558
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56943 = c[0]; Value back6_56944 = c[1]; 
if (!truthy(back6_56944)) {
return undefined;
}
for (Walk t114839(listed({Value(34.0)})); t114839.next();) { Value x_56945 = t114839.now();
{
(void)({ const Value t114840 = P15_56943; ({ const Value t114841[] = {glue({TX(89), x_56945, TX(7133), x_56945, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114840, NM(128), SITE(75167), t114841, uint32_t(4)); }); });
(void)({ const Value t114842 = P15_56943; ({ const Value t114843[] = {glue({TX(89), add(x_56945, Value(1.0)), TX(7133), add(x_56945, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114842, NM(128), SITE(75168), t114843, uint32_t(4)); }); });
}
}
(void)({ const Value t114844 = P15_56943; ({ const Value t114845[] = {({ const Value t114846[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114846, uint32_t(5)); }), TX(152)}; invoke(t114844, NM(116), SITE(75169), t114845, uint32_t(2)); }); });
(void)({ const Value t114847 = P15_56943; ({ const Value t114848[] = {({ const Value t114849[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114849, uint32_t(5)); }), TX(129)}; invoke(t114847, NM(116), SITE(75170), t114848, uint32_t(2)); }); });
for (Walk t114850(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114850.next();) { const Value t114851 = listOf(t114850.now()); Value dx_56946 = element(t114851, 0.0); Value y_56947 = element(t114851, 1.0); Value c2_56948 = element(t114851, 2.0);
{
for (Walk t114852(listed({add(Value((-52.0)), dx_56946), add(Value(52.0), dx_56946)})); t114852.next();) { Value x_56950 = t114852.now();
{
(void)({ const Value t114853 = P15_56943; ({ const Value t114854[] = {({ const Value t114855[] = {x_56950, add(y_56947, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114855, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114853, NM(117), SITE(75171), t114854, uint32_t(4)); }); });
(void)({ const Value t114856 = P15_56943; ({ const Value t114857[] = {({ const Value t114858[] = {x_56950, add(y_56947, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114858, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114856, NM(117), SITE(75172), t114857, uint32_t(4)); }); });
(void)({ const Value t114859 = P15_56943; ({ const Value t114860[] = {({ const Value t114861[] = {x_56950, add(y_56947, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114861, uint32_t(3)); }), TX(128)}; invoke(t114859, NM(116), SITE(75173), t114860, uint32_t(2)); }); });
{ double i_56951 = 0.0;
for (; (i_56951 < 9.0); (i_56951 = (i_56951 + 1.0))) {
(void)({ const Value t114863 = P15_56943; ({ const Value t114864[] = {glue({TX(89), x_56950, TX(1), add(y_56947, Value(33.0)), TX(69), ({ const Value t114865[] = {add(x_56950, Value((29.0 * std::cos((i_56951 * 0.698)))))}; call(G.N2_442, undefined, t114865, uint32_t(1)); }), TX(1), ({ const Value t114866[] = {({ Value t114867 = add(y_56947, Value(33.0)); add(t114867, Value((29.0 * std::sin((i_56951 * 0.698))))); })}; call(G.N2_442, undefined, t114866, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114863, NM(117), SITE(75174), t114864, uint32_t(4)); }); });
} }
}
}
Value L5_56949 = Value(function(w8334, "L5", 0, {P15_56943, dx_56946, y_56947, c2_56948}, 2));
(void)({ const Value t114868[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56949, undefined, t114868, uint32_t(4)); });
(void)({ const Value t114869[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56949, undefined, t114869, uint32_t(3)); });
(void)({ const Value t114870[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56949, undefined, t114870, uint32_t(3)); });
(void)({ const Value t114871 = P15_56943; ({ const Value t114872[] = {glue({TX(89), add(Value(33.0), dx_56946), TX(1), add(y_56947, Value(86.0)), TX(69), add(Value(42.0), dx_56946), TX(1), add(y_56947, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114871, NM(117), SITE(75175), t114872, uint32_t(4)); }); });
(void)({ const Value t114873 = P15_56943; ({ const Value t114874[] = {({ const Value t114875[] = {add(Value((-31.0)), dx_56946), add(y_56947, Value(78.0)), add(Value((-12.0)), dx_56946), add(y_56947, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114875, uint32_t(5)); }), TX(119)}; invoke(t114873, NM(116), SITE(75176), t114874, uint32_t(2)); }); });
(void)({ const Value t114876 = P15_56943; ({ const Value t114877[] = {glue({TX(89), add(Value((-20.0)), dx_56946), TX(1), add(y_56947, Value(74.0)), TX(69), add(Value((-21.0)), dx_56946), TX(1), add(y_56947, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114876, NM(117), SITE(75177), t114877, uint32_t(4)); }); });
(void)({ const Value t114878 = P15_56943; ({ const Value t114879[] = {({ const Value t114880[] = {add(Value((-10.0)), dx_56946), add(y_56947, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114880, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114878, NM(117), SITE(75178), t114879, uint32_t(4)); }); });
}
}
(void)f136(P15_56943);
return undefined;
}
// strip 15383
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57117 = c[0]; Value kind3_57118 = c[1]; Value d_57119 = c[2]; 
(void)({ const Value t115953 = P15_57117; ({ const Value t115954[] = {d_57119, TX(70)}; invoke(t115953, NM(129), SITE(75594), t115954, uint32_t(2)); }); });
(void)({ const Value t115955 = P15_57117; ({ const Value t115956[] = {d_57119, Value(1.8), TX(70), Value(1.0)}; invoke(t115955, NM(128), SITE(75595), t115956, uint32_t(4)); }); });
(void)({ const Value t115957 = P15_57117; ({ const Value t115958[] = {kind3_57118, d_57119}; invoke(t115957, NM(133), SITE(75596), t115958, uint32_t(2)); }); });
if (truthy(({ const Value t115959[] = {P15_57117}; call(G.dim_454, undefined, t115959, uint32_t(1)); }))) {
{
Value n3_57120 = ({ const Value t115964 = ({ const Value t115962 = ({ const Value t115960 = d_57119; ({ const Value t115961[] = {regex(TX(7215), "g")}; invoke(t115960, NM(309), SITE(75597), t115961, uint32_t(1)); }); }); ({ const Value t115963[] = {global(NM(305), SITE(75598))}; invoke(t115962, NM(16), SITE(75599), t115963, uint32_t(1)); }); }); ({ const Value t115965[] = {Value(function(w8385, "", 2, {}, 2))}; invoke(t115964, NM(70), SITE(75600), t115965, uint32_t(1)); }); }); double a2_57121 = num(({ const Value t115966 = global(NM(14), SITE(75601)); ({ Arr* t115967 = array(1); spread(t115967, n3_57120); const Value t115967r = invoke(t115966, NM(134), SITE(75602), t115967->a, uint32_t(t115967->n)); keep(t115967); t115967r; }); })); double b_57122 = num(({ const Value t115968 = global(NM(14), SITE(75603)); ({ Arr* t115969 = array(1); spread(t115969, n3_57120); const Value t115969r = invoke(t115968, NM(130), SITE(75604), t115969->a, uint32_t(t115969->n)); keep(t115969); t115969r; }); }));
(void)({ const Value t115970 = P15_57117; ({ const Value t115971[] = {d_57119, Value(a2_57121), Value(b_57122), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115970, NM(135), SITE(75605), t115971, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15577
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57144 = c[0]; 
Value d_57145 = ({ const Value t116129[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t116129, uint32_t(5)); });
(void)({ const Value t116130 = P15_57144; ({ const Value t116131[] = {d_57145, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t116130, NM(116), SITE(75653), t116131, uint32_t(2)); }); });
(void)({ const Value t116132 = P15_57144; ({ const Value t116133[] = {({ const Value t116134[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t116134, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116132, NM(116), SITE(75654), t116133, uint32_t(3)); }); });
{ double y_57146 = 74.0;
for (; (y_57146 < 204.0); (void)(y_57146 = (y_57146 + 14.0))) {
{
(void)({ const Value t116136 = P15_57144; ({ const Value t116137[] = {glue({TX(7222), Value(y_57146), TX(7223), Value(y_57146)}), Value(0.9), TX(70), Value(0.3)}; invoke(t116136, NM(117), SITE(75655), t116137, uint32_t(4)); }); });
(void)({ const Value t116138 = P15_57144; ({ const Value t116139[] = {glue({TX(7222), Value((y_57146 - 1.2)), TX(7223), Value((y_57146 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t116138, NM(117), SITE(75656), t116139, uint32_t(4)); }); });
}
} }
(void)({ const Value t116140 = P15_57144; ({ const Value t116141[] = {d_57145, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t116140, NM(127), SITE(75657), t116141, uint32_t(4)); }); });
(void)({ const Value t116142 = P15_57144; ({ const Value t116143[] = {d_57145, Value(1.2), TX(119), Value(0.8)}; invoke(t116142, NM(117), SITE(75658), t116143, uint32_t(4)); }); });
(void)({ const Value t116144 = P15_57144; ({ const Value t116145[] = {({ const Value t116146[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t116146, uint32_t(5)); }), TX(119)}; invoke(t116144, NM(116), SITE(75659), t116145, uint32_t(2)); }); });
(void)({ const Value t116147[] = {P15_57144, TX(60), ({ const Value t116148[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116148, uint32_t(5)); })}; call(G.strip_564, undefined, t116147, uint32_t(3)); });
(void)({ const Value t116149[] = {P15_57144, TX(143), ({ const Value t116150[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t116150, uint32_t(5)); })}; call(G.strip_564, undefined, t116149, uint32_t(3)); });
(void)({ const Value t116151 = P15_57144; ({ const Value t116152[] = {TX(287), ({ const Value t116153[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t116153, uint32_t(5)); })}; invoke(t116151, NM(133), SITE(75660), t116152, uint32_t(2)); }); });
(void)({ const Value t116154[] = {P15_57144, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116154, uint32_t(6)); });
(void)({ const Value t116155 = P15_57144; ({ const Value t116156[] = {TX(144), ({ const Value t116157[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t116157, uint32_t(5)); })}; invoke(t116155, NM(133), SITE(75661), t116156, uint32_t(2)); }); });
return undefined;
}
// back 15821
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57199 = c[0]; 
for (Walk t116377(listed({Value((-34.0)), Value(34.0)})); t116377.next();) { Value x_57201 = t116377.now();
{
(void)f142(P15_57199, x_57201, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116378 = P15_57199; ({ const Value t116379[] = {({ const Value t116380[] = {Value((num(x_57201) - 25.0)), Value(72.0), add(x_57201, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116380, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116378, NM(116), SITE(75726), t116379, uint32_t(2)); }); });
{ double i_57202 = 0.0;
for (; (i_57202 < 5.0); (i_57202 = (i_57202 + 1.0))) {
(void)({ const Value t116382 = P15_57199; ({ const Value t116383[] = {glue({TX(89), Value((num(x_57201) - 23.0)), TX(1), Value((80.0 + (i_57202 * 9.0))), TX(69), add(x_57201, Value(23.0)), TX(1), Value((80.0 + (i_57202 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116382, NM(117), SITE(75727), t116383, uint32_t(4)); }); });
} }
(void)({ const Value t116384 = P15_57199; ({ const Value t116385[] = {({ const Value t116386[] = {Value((num(x_57201) - 25.0)), Value(72.0), add(x_57201, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116386, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116384, NM(117), SITE(75728), t116385, uint32_t(4)); }); });
}
}
Value t_57200 = ({ const Value t116387[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116387, uint32_t(5)); });
(void)({ const Value t116388 = P15_57199; ({ const Value t116389[] = {t_57200, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116388, NM(116), SITE(75729), t116389, uint32_t(2)); }); });
(void)({ const Value t116390 = P15_57199; ({ const Value t116391[] = {t_57200, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116390, NM(127), SITE(75730), t116391, uint32_t(4)); }); });
for (Walk t116392(listed({Value((-20.0)), Value(18.0)})); t116392.next();) { Value x_57203 = t116392.now();
(void)({ const Value t116393 = P15_57199; ({ const Value t116394[] = {glue({TX(89), x_57203, TX(7234), add(x_57203, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116393, NM(117), SITE(75731), t116394, uint32_t(4)); }); });
}
(void)({ const Value t116395 = P15_57199; ({ const Value t116396[] = {t_57200, Value(0.6), TX(70), Value(0.7)}; invoke(t116395, NM(117), SITE(75732), t116396, uint32_t(4)); }); });
(void)({ const Value t116397[] = {P15_57199, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116397, uint32_t(5)); });
(void)({ const Value t116398 = P15_57199; ({ const Value t116399[] = {({ const Value t116400[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116400, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116398, NM(116), SITE(75733), t116399, uint32_t(3)); }); });
return undefined;
}
// first 16087
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57245 = c[0]; 
(void)({ const Value t116661 = P15_57245; ({ const Value t116662[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116661, NM(117), SITE(75804), t116662, uint32_t(4)); }); });
(void)({ const Value t116663 = P15_57245; ({ const Value t116664[] = {({ const Value t116665[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116665, uint32_t(4)); }), TX(119)}; invoke(t116663, NM(129), SITE(75805), t116664, uint32_t(2)); }); });
return undefined;
}
// one 23994
Value w8666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58233 = c.fn->held_()[0];  Value n3_58234 = c[0]; 
return ({ const Value t122032[] = {element(({ const Value t122033 = Value(array()); ({ const Value t122034[] = {get(element(G.D_685, i_58233), NM(228), SITE(77857))}; invoke(t122033, NM(358), SITE(77858), t122034, uint32_t(1)); }); }), n3_58234), ({ const Value t122035 = get(element(G.ART2_708, i_58233), NM(236), SITE(77859)); ({ const Value t122036[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t122035, NM(16), SITE(77860), t122036, uint32_t(1)); }); })}; call(G.make2_690, undefined, t122032, uint32_t(2)); });
}
// function 24026
Value w8688(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58274 = c.fn->held_()[0];   
Value v_58275 = ({ const Value t122152 = ({ const Value t122150 = h4_58274; ({ const Value t122151[] = {regex(TX(310), "gi")}; invoke(t122150, NM(309), SITE(77925), t122151, uint32_t(1)); }); }); ({ const Value t122153[] = {Value(function(w8689, "", 1, {}, 2))}; invoke(t122152, NM(16), SITE(77926), t122153, uint32_t(1)); }); }); double t_58276 = num(({ const Value t122156 = ({ const Value t122154 = global(NM(14), SITE(77927)); ({ Arr* t122155 = array(1); spread(t122155, v_58275); const Value t122155r = invoke(t122154, NM(130), SITE(77928), t122155->a, uint32_t(t122155->n)); keep(t122155); t122155r; }); }); truthy(t122156) ? t122156 : Value(1.0); })); double sat_58277 = (1.0 - (num(({ const Value t122157 = global(NM(14), SITE(77929)); ({ Arr* t122158 = array(1); spread(t122158, v_58275); const Value t122158r = invoke(t122157, NM(134), SITE(77930), t122158->a, uint32_t(t122158->n)); keep(t122158); t122158r; }); })) / t_58276));
return ({ const Value t122159[] = {add(TX(1791), ({ const Value t122162 = ({ const Value t122160 = v_58275; ({ const Value t122161[] = {Value(function(w8690, "", 1, {Value(t_58276)}, 2))}; invoke(t122160, NM(16), SITE(77931), t122161, uint32_t(1)); }); }); ({ const Value t122163[] = {TX(2)}; invoke(t122162, NM(17), SITE(77932), t122163, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58277)))}; call(G.mix4_712, undefined, t122159, uint32_t(3)); });
}
// function 24028
Value w8690(const Call& c) { (void)c;   const double t_58276 = num(c.fn->held_()[0]);  Value q2_58279 = c[0]; 
return ({ const Value t122167 = ({ const Value t122165 = Value(Jround(((num(q2_58279) * 255.0) / t_58276))); ({ const Value t122166[] = {Value(16.0)}; invoke(t122165, NM(1202), SITE(77934), t122166, uint32_t(1)); }); }); ({ const Value t122168[] = {Value(2.0), TX(10)}; invoke(t122167, NM(1203), SITE(77935), t122168, uint32_t(2)); }); });
}
// dash 26715
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58654 = c[0]; 
(void)({ const Value t125003 = P15_58654; ({ const Value t125004[] = {({ const Value t125005[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t125005, uint32_t(5)); }), TX(70)}; invoke(t125003, NM(116), SITE(78865), t125004, uint32_t(2)); }); });
(void)({ const Value t125006 = P15_58654; ({ const Value t125007[] = {({ const Value t125008[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t125008, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125006, NM(127), SITE(78866), t125007, uint32_t(4)); }); });
(void)({ const Value t125009 = P15_58654; ({ const Value t125010[] = {({ const Value t125011[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t125011, uint32_t(4)); }), TX(70)}; invoke(t125009, NM(116), SITE(78867), t125010, uint32_t(2)); }); });
Value d_58655 = ({ const Value t125012[] = {TX(8708)}; call(G.shut_739, undefined, t125012, uint32_t(1)); });
(void)({ const Value t125013 = P15_58654; ({ const Value t125014[] = {d_58655, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t125013, NM(116), SITE(78868), t125014, uint32_t(2)); }); });
(void)({ const Value t125015 = P15_58654; ({ const Value t125016[] = {d_58655, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t125015, NM(127), SITE(78869), t125016, uint32_t(4)); }); });
(void)({ const Value t125017 = P15_58654; ({ const Value t125018[] = {({ const Value t125019[] = {TX(8709)}; call(G.shut_739, undefined, t125019, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t125017, NM(127), SITE(78870), t125018, uint32_t(4)); }); });
(void)({ const Value t125020[] = {P15_58654, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125020, uint32_t(7)); });
(void)({ const Value t125021 = P15_58654; ({ const Value t125022[] = {({ const Value t125023[] = {TX(8710)}; call(G.shut_739, undefined, t125023, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t125021, NM(116), SITE(78871), t125022, uint32_t(2)); }); });
(void)({ const Value t125024 = P15_58654; ({ const Value t125025[] = {({ const Value t125026[] = {TX(8711)}; call(G.run2_740, undefined, t125026, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t125024, NM(117), SITE(78872), t125025, uint32_t(4)); }); });
(void)({ const Value t125027 = P15_58654; ({ const Value t125028[] = {({ const Value t125029[] = {TX(8712)}; call(G.shut_739, undefined, t125029, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t125027, NM(127), SITE(78873), t125028, uint32_t(4)); }); });
(void)({ const Value t125030[] = {P15_58654, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t125030, uint32_t(7)); });
(void)({ const Value t125031 = P15_58654; ({ const Value t125032[] = {({ const Value t125033[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125033, uint32_t(5)); }), TX(70)}; invoke(t125031, NM(116), SITE(78874), t125032, uint32_t(2)); }); });
for (Walk t125034(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t125034.next();) { Value x_58656 = t125034.now();
(void)({ const Value t125035 = P15_58654; ({ const Value t125036[] = {({ const Value t125037[] = {x_58656, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t125037, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t125035, NM(116), SITE(78875), t125036, uint32_t(2)); }); });
}
(void)({ const Value t125038 = P15_58654; ({ const Value t125039[] = {TX(8713), Value(0.4), TX(129), Value(0.8)}; invoke(t125038, NM(117), SITE(78876), t125039, uint32_t(4)); }); });
(void)({ const Value t125040 = P15_58654; ({ const Value t125041[] = {({ const Value t125042[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t125042, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t125040, NM(116), SITE(78877), t125041, uint32_t(3)); }); });
(void)({ const Value t125043 = P15_58654; ({ const Value t125044[] = {({ const Value t125045[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t125045, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t125043, NM(116), SITE(78878), t125044, uint32_t(2)); }); });
(void)({ const Value t125046 = P15_58654; ({ const Value t125047[] = {({ const Value t125048[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t125048, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t125046, NM(116), SITE(78879), t125047, uint32_t(3)); }); });
(void)({ const Value t125049 = P15_58654; ({ const Value t125050[] = {({ const Value t125051[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t125051, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t125049, NM(116), SITE(78880), t125050, uint32_t(2)); }); });
(void)({ const Value t125052 = P15_58654; ({ const Value t125053[] = {({ const Value t125054[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t125054, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t125052, NM(116), SITE(78881), t125053, uint32_t(3)); }); });
(void)({ const Value t125055 = P15_58654; ({ const Value t125056[] = {({ const Value t125057[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125057, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t125055, NM(116), SITE(78882), t125056, uint32_t(2)); }); });
(void)({ const Value t125058 = P15_58654; ({ const Value t125059[] = {({ const Value t125060[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125060, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t125058, NM(117), SITE(78883), t125059, uint32_t(4)); }); });
(void)({ const Value t125061 = P15_58654; ({ const Value t125062[] = {({ const Value t125063[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125063, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t125061, NM(116), SITE(78884), t125062, uint32_t(2)); }); });
(void)({ const Value t125064 = P15_58654; ({ const Value t125065[] = {({ const Value t125066[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t125066, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t125064, NM(117), SITE(78885), t125065, uint32_t(4)); }); });
(void)({ const Value t125067[] = {P15_58654, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t125067, uint32_t(7)); });
return undefined;
}
// rows 27358
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58777 = c[0]; 
Value l_58778 = ({ const Value t126200 = G.read2_782; ({ const Value t126201[] = {s2_58777}; invoke(t126200, NM(75), SITE(79273), t126201, uint32_t(1)); }); });
if (truthy(l_58778)) {
return l_58778;
}
(void)(l_58778 = ({ const Value t126205 = ({ const Value t126203 = ({ const Value t126202 = s2_58777; invoke(t126202, NM(328), SITE(79274), nullptr, uint32_t(0)); }); ({ const Value t126204[] = {TX(2066)}; invoke(t126203, NM(20), SITE(79275), t126204, uint32_t(1)); }); }); ({ const Value t126206[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t126205, NM(16), SITE(79276), t126206, uint32_t(1)); }); }));
(void)({ const Value t126207 = G.read2_782; ({ const Value t126208[] = {s2_58777, l_58778}; invoke(t126207, NM(76), SITE(79277), t126208, uint32_t(2)); }); });
return l_58778;
}
// dash 31737
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59919 = c[0]; 
Value T6_59920 = TX(10186);
(void)({ const Value t132800 = P15_59919; ({ const Value t132801[] = {T6_59920, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132800, NM(116), SITE(81866), t132801, uint32_t(2)); }); });
(void)({ const Value t132802 = P15_59919; ({ const Value t132803[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132802, NM(127), SITE(81867), t132803, uint32_t(4)); }); });
Value A3_59921 = TX(10188);
(void)({ const Value t132804[] = {P15_59919, A3_59921, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132804, uint32_t(6)); });
(void)({ const Value t132805 = P15_59919; ({ const Value t132806[] = {A3_59921, Value(0.5), TX(152), Value(0.85)}; invoke(t132805, NM(117), SITE(81868), t132806, uint32_t(4)); }); });
for (Walk t132807(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132807.next();) { const Value t132808 = listOf(t132807.now()); Value x_59924 = element(t132808, 0.0); Value y_59925 = element(t132808, 1.0);
{
(void)({ const Value t132809 = P15_59919; ({ const Value t132810[] = {({ const Value t132811[] = {x_59924, y_59925, Value(0.5)}; call(G.ell_805, undefined, t132811, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132809, NM(116), SITE(81869), t132810, uint32_t(2)); }); });
(void)({ const Value t132812 = P15_59919; ({ const Value t132813[] = {({ const Value t132814[] = {x_59924, y_59925, Value(0.5)}; call(G.ell_805, undefined, t132814, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132812, NM(117), SITE(81870), t132813, uint32_t(4)); }); });
}
}
for (Walk t132815(listed({Value((-42.0)), Value((-37.2))})); t132815.next();) { Value x_59926 = t132815.now();
{
(void)({ const Value t132816[] = {P15_59919, x_59926, Value((-26.0))}; call(G.rocker_872, undefined, t132816, uint32_t(3)); });
}
}
(void)({ const Value t132817 = P15_59919; ({ const Value t132818[] = {({ const Value t132819[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132819, uint32_t(5)); }), TX(70)}; invoke(t132817, NM(116), SITE(81871), t132818, uint32_t(2)); }); });
(void)({ const Value t132820 = P15_59919; ({ const Value t132821[] = {({ const Value t132822[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132822, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132820, NM(116), SITE(81872), t132821, uint32_t(2)); }); });
(void)({ const Value t132823 = P15_59919; ({ const Value t132824[] = {({ const Value t132825[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132825, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132823, NM(117), SITE(81873), t132824, uint32_t(4)); }); });
(void)({ const Value t132826[] = {P15_59919, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132826, uint32_t(3)); });
(void)({ const Value t132827[] = {P15_59919, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132827, uint32_t(5)); });
(void)({ const Value t132828[] = {P15_59919, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132828, uint32_t(5)); });
Value B14_59922 = TX(10189); Value G23_59923 = TX(10190);
(void)({ const Value t132829[] = {P15_59919, B14_59922, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132829, uint32_t(6)); });
(void)({ const Value t132830[] = {P15_59919, G23_59923, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132830, uint32_t(6)); });
(void)({ const Value t132831 = P15_59919; ({ const Value t132832[] = {G23_59923, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132831, NM(127), SITE(81874), t132832, uint32_t(4)); }); });
(void)({ const Value t132833 = P15_59919; ({ const Value t132834[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132833, NM(117), SITE(81875), t132834, uint32_t(4)); }); });
(void)({ const Value t132835 = P15_59919; ({ const Value t132836[] = {({ const Value t132837[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132837, uint32_t(5)); }), TX(70)}; invoke(t132835, NM(116), SITE(81876), t132836, uint32_t(2)); }); });
(void)({ const Value t132838 = P15_59919; ({ const Value t132839[] = {({ const Value t132840[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132840, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132838, NM(117), SITE(81877), t132839, uint32_t(4)); }); });
(void)({ const Value t132841 = P15_59919; ({ const Value t132842[] = {({ const Value t132843[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132843, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132841, NM(116), SITE(81878), t132842, uint32_t(2)); }); });
(void)({ const Value t132844 = P15_59919; ({ const Value t132845[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132844, NM(117), SITE(81879), t132845, uint32_t(4)); }); });
{ double i_59927 = 0.0;
for (; (i_59927 < 5.0); (i_59927 = (i_59927 + 1.0))) {
(void)({ const Value t132847 = P15_59919; ({ const Value t132848[] = {({ const Value t132849[] = {Value((30.8 + (i_59927 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132849, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132847, NM(116), SITE(81880), t132848, uint32_t(2)); }); });
} }
for (Walk t132850(listed({Value(27.8), Value(41.4)})); t132850.next();) { Value x_59928 = t132850.now();
{
(void)({ const Value t132851 = P15_59919; ({ const Value t132852[] = {({ const Value t132853[] = {x_59928, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132853, uint32_t(5)); }), TX(152)}; invoke(t132851, NM(116), SITE(81881), t132852, uint32_t(2)); }); });
(void)({ const Value t132854 = P15_59919; ({ const Value t132855[] = {glue({TX(89), x_59928, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132854, NM(117), SITE(81882), t132855, uint32_t(4)); }); });
}
}
(void)({ const Value t132856 = P15_59919; ({ const Value t132857[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132856, NM(116), SITE(81883), t132857, uint32_t(2)); }); });
(void)({ const Value t132858 = P15_59919; ({ const Value t132859[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132858, NM(117), SITE(81884), t132859, uint32_t(4)); }); });
(void)({ const Value t132860[] = {P15_59919, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132860, uint32_t(7)); });
(void)({ const Value t132861[] = {P15_59919, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132861, uint32_t(7)); });
(void)({ const Value t132862 = P15_59919; ({ const Value t132863[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132862, NM(116), SITE(81885), t132863, uint32_t(2)); }); });
(void)({ const Value t132864 = P15_59919; ({ const Value t132865[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132864, NM(127), SITE(81886), t132865, uint32_t(4)); }); });
(void)({ const Value t132866 = P15_59919; ({ const Value t132867[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132866, NM(117), SITE(81887), t132867, uint32_t(4)); }); });
(void)({ const Value t132868 = P15_59919; ({ const Value t132869[] = {({ const Value t132870[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132870, uint32_t(3)); }), TX(152)}; invoke(t132868, NM(116), SITE(81888), t132869, uint32_t(2)); }); });
(void)({ const Value t132871 = P15_59919; ({ const Value t132872[] = {({ const Value t132873[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132873, uint32_t(3)); }), TX(70)}; invoke(t132871, NM(116), SITE(81889), t132872, uint32_t(2)); }); });
(void)({ const Value t132874 = P15_59919; ({ const Value t132875[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132874, NM(127), SITE(81890), t132875, uint32_t(4)); }); });
(void)({ const Value t132876 = P15_59919; ({ const Value t132877[] = {({ const Value t132878[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132878, uint32_t(3)); }), TX(70)}; invoke(t132876, NM(116), SITE(81891), t132877, uint32_t(2)); }); });
(void)({ const Value t132879 = P15_59919; ({ const Value t132880[] = {({ const Value t132881[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132881, uint32_t(3)); }), TX(152)}; invoke(t132879, NM(116), SITE(81892), t132880, uint32_t(2)); }); });
(void)({ const Value t132882 = P15_59919; ({ const Value t132883[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132882, NM(117), SITE(81893), t132883, uint32_t(4)); }); });
(void)({ const Value t132884[] = {P15_59919, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132884, uint32_t(5)); });
return undefined;
}
// high 35667
Value w9234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61257 = c[0]; Value o_61258 = c[1]; 
Value y_61259 = ({ const Value t139988 = (equal(Value(kindOf(t_61257)), TX(495)) ? ({ const Value t139987[] = {t_61257}; call(G.list2_948, undefined, t139987, uint32_t(1)); }) : t_61257); ({ const Value t139989[] = {Value(function(w9235, "", 1, {o_61258, self}, 2))}; invoke(t139988, NM(16), SITE(84324), t139989, uint32_t(1)); }); });
return listed({({ const Value t139990 = global(NM(14), SITE(84325)); ({ Arr* t139991 = array(1); spread(t139991, y_61259); const Value t139991r = invoke(t139990, NM(134), SITE(84326), t139991->a, uint32_t(t139991->n)); keep(t139991); t139991r; }); }), ({ const Value t139992 = global(NM(14), SITE(84327)); ({ Arr* t139993 = array(1); spread(t139993, y_61259); const Value t139993r = invoke(t139992, NM(130), SITE(84328), t139993->a, uint32_t(t139993->n)); keep(t139993); t139993r; }); })});
}
// function 35802
Value w9268(const Call& c) { (void)c;     Value p_61454 = c[0]; 
return element(p_61454, 1.0);
}
// speaker 35856
Value w9273(const Call& c) { (void)c;     Value D11_61465 = c[0]; Value b_61466 = c[1]; Value h4_61467 = c[2]; Value r4_61468 = c[3]; Value t140374 = c[4]; if (t140374.undef()) t140374 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61469 = t140374; 
(void)({ const Value t140375 = D11_61465; ({ const Value t140376[] = {({ const Value t140377 = D11_61465; ({ const Value t140378[] = {b_61466, h4_61467, r4_61468}; invoke(t140377, NM(15), SITE(84552), t140378, uint32_t(3)); }); }), col_61469}; invoke(t140375, NM(116), SITE(84553), t140376, uint32_t(2)); }); });
(void)({ const Value t140379 = D11_61465; ({ const Value t140380[] = {({ const Value t140381 = D11_61465; ({ const Value t140382[] = {b_61466, h4_61467, r4_61468}; invoke(t140381, NM(15), SITE(84554), t140382, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140379, NM(48), SITE(84555), t140380, uint32_t(4)); }); });
(void)({ const Value t140383 = D11_61465; ({ const Value t140384[] = {({ const Value t140385 = D11_61465; ({ const Value t140386[] = {b_61466, h4_61467, Value((num(r4_61468) * 0.72))}; invoke(t140385, NM(15), SITE(84556), t140386, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140383, NM(48), SITE(84557), t140384, uint32_t(4)); }); });
return undefined;
}
// constructor 37686
Value w9390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142406 = construct(global(NM(653), SITE(85594)), nullptr, uint32_t(0)); set(self, NM(302), t142406, SITE(85595)); t142406; });
(void)({ const double t142407 = 0.0; set(self, NM(2649), Value(t142407), SITE(85596)); t142407; });
(void)({ const double t142408 = 0.0; set(self, NM(126), Value(t142408), SITE(85597)); t142408; });
return self;
}
// ellipse 38656
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62031 = c[0]; Value y_62032 = c[1]; Value r4_62033 = c[2]; Value s2_62034 = c[3]; Value t_62035 = c[4]; Value a2_62036 = c[5]; Value b_62037 = c[6]; Value q2_62038 = c[7]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142647[] = {Value((num(x_62031) - num(r4_62033))), Value((num(y_62032) - num(s2_62034)))}; call(G.see_1056, undefined, t142647, uint32_t(2)); });
(void)({ const Value t142648[] = {add(x_62031, r4_62033), add(y_62032, s2_62034)}; call(G.see_1056, undefined, t142648, uint32_t(2)); });
(void)({ const Value t142649 = get(G.P2_1043, NM(324), SITE(85757)); ({ const Value t142650[] = {self, x_62031, y_62032, r4_62033, s2_62034, t_62035, a2_62036, b_62037, q2_62038}; invoke(t142649, NM(467), SITE(85758), t142650, uint32_t(9)); }); });
return undefined;
}
// X 39299
Value f9475(Value a2_62221, Value x_62213, Value m3_62215, Value dir_62217) { 
return add(x_62213, Value(((num(a2_62221) * num(m3_62215)) * num(dir_62217))));
}
Value w9475(const Call& c) { (void)c; const Value x_62213 = c.fn->held_()[0]; const Value m3_62215 = c.fn->held_()[1]; const Value dir_62217 = c.fn->held_()[2]; return Value(f9475(c[0], x_62213, m3_62215, dir_62217)); }
// krampus 43219
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64262 = c[0]; Value q2_64263 = c[1]; Value T6_64264 = c[2]; 
{ double j_64268 = 0.0;
for (; (j_64268 < 5.0); (j_64268 = (j_64268 + 1.0))) {
{
Value X_64269 = ({ Value t148545 = ({ Value t148543 = get(q2_64263, NM(103), SITE(89762)); add(t148543, Value(((j_64268 - 2.0) * 1.7))); }); add(t148545, Value((0.5 * std::sin(({ double t148544 = (num(get(K2_64262, NM(507), SITE(89763))) * 1.4); (t148544 + (j_64268 * 2.0)); }))))); }); const Value t148548 = listOf(({ const Value t148546 = T6_64264; ({ const Value t148547[] = {X_64269}; invoke(t148546, NM(81), SITE(89764), t148547, uint32_t(1)); }); })); Value x2_64270 = element(t148548, 0.0); Value y2_64271 = element(t148548, 1.0); const Value t148549 = K2_64262; needObject(t148549); Value c3_64272 = get(t148549, NM(186), SITE(89765)); const Value t148550 = T6_64264; needObject(t148550); Value m3_64273 = get(t148550, NM(302), SITE(89766));
(void)({ const Value t148551 = K2_64262; ({ const Value t148552[] = {X_64269, get(q2_64263, NM(522), SITE(89767)), made(SHAPE(1550), {TX(378), TX(11714), TX(1615), Value(({ double t148553 = (num(get(K2_64262, NM(507), SITE(89768))) * 5.0); (t148553 + j_64268); })), Value(((std::sin(({ double t148554 = (num(get(K2_64262, NM(507), SITE(89769))) * 0.7); (t148554 + j_64268); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148551, NM(579), SITE(89770), t148552, uint32_t(3)); }); });
(void)({ const Value t148557 = ({ const Value t148555 = T6_64264; ({ const Value t148556[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148555, NM(204), SITE(89771), t148556, uint32_t(1)); }); }); set(c3_64272, NM(289), t148557, SITE(89772)); t148557; });
(void)({ const double t148558 = Jmax(1.0, (0.07 * num(m3_64273))); set(c3_64272, NM(290), Value(t148558), SITE(89773)); t148558; });
(void)({ const Value t148559 = c3_64272; invoke(t148559, NM(119), SITE(89774), nullptr, uint32_t(0)); });
(void)({ const Value t148560 = c3_64272; ({ const Value t148561[] = {Value((num(x2_64270) - (0.07 * num(m3_64273)))), Value((num(y2_64271) - (1.64 * num(m3_64273))))}; invoke(t148560, NM(326), SITE(89775), t148561, uint32_t(2)); }); });
(void)({ const Value t148562 = c3_64272; ({ const Value t148563[] = {Value((num(x2_64270) - (0.26 * num(m3_64273)))), Value((num(y2_64271) - (1.86 * num(m3_64273)))), Value((num(x2_64270) - (0.14 * num(m3_64273)))), Value((num(y2_64271) - (2.14 * num(m3_64273))))}; invoke(t148562, NM(327), SITE(89776), t148563, uint32_t(4)); }); });
(void)({ const Value t148564 = c3_64272; ({ const Value t148565[] = {add(x2_64270, Value((0.09 * num(m3_64273)))), Value((num(y2_64271) - (1.64 * num(m3_64273))))}; invoke(t148564, NM(326), SITE(89777), t148565, uint32_t(2)); }); });
(void)({ const Value t148566 = c3_64272; ({ const Value t148567[] = {add(x2_64270, Value((0.28 * num(m3_64273)))), Value((num(y2_64271) - (1.86 * num(m3_64273)))), add(x2_64270, Value((0.16 * num(m3_64273)))), Value((num(y2_64271) - (2.14 * num(m3_64273))))}; invoke(t148566, NM(327), SITE(89778), t148567, uint32_t(4)); }); });
(void)({ const Value t148568 = c3_64272; invoke(t148568, NM(291), SITE(89779), nullptr, uint32_t(0)); });
}
} }
const Value t148571 = listOf(({ const Value t148569 = T6_64264; ({ const Value t148570[] = {add(get(q2_64263, NM(103), SITE(89780)), Value(5.0))}; invoke(t148569, NM(81), SITE(89781), t148570, uint32_t(1)); }); })); Value x_64265 = element(t148571, 0.0); Value y_64266 = element(t148571, 1.0); const Value t148572 = K2_64262; needObject(t148572); Value c2_64267 = get(t148572, NM(186), SITE(89782));
if (less(get(get(K2_64262, NM(207), SITE(89783)), NM(65), SITE(89784)), Value(0.01), 1)) {
{
(void)({ const Value t148577 = ({ const Value t148573 = K2_64262; ({ const Value t148574[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148575 = get(K2_64262, NM(207), SITE(89785)); ({ const Value t148576[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148575, NM(220), SITE(89786), t148576, uint32_t(4)); }); }))))}; invoke(t148573, NM(479), SITE(89787), t148574, uint32_t(2)); }); }); set(c2_64267, NM(27), t148577, SITE(89788)); t148577; });
(void)({ const Value t148578 = c2_64267; invoke(t148578, NM(119), SITE(89789), nullptr, uint32_t(0)); });
(void)({ const Value t148579 = c2_64267; ({ const Value t148580[] = {x_64265, Value((num(y_64266) - (0.5 * num(get(T6_64264, NM(302), SITE(89790)))))), Value(({ double t148581 = (0.4 + (0.1 * std::sin((num(get(K2_64262, NM(507), SITE(89791))) * 12.0)))); (t148581 * num(get(T6_64264, NM(302), SITE(89792)))); })), Value(0.0), Value(G.TAU11_1281)}; invoke(t148579, NM(275), SITE(89793), t148580, uint32_t(5)); }); });
(void)({ const Value t148582 = c2_64267; invoke(t148582, NM(204), SITE(89794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowblower 43312
Value w9872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64312 = c[0]; Value q2_64313 = c[1]; Value T6_64314 = c[2]; 
const Value t148706 = K2_64312; needObject(t148706); Value c2_64315 = get(t148706, NM(186), SITE(89901)); Value css12_64316 = get(t148706, NM(479), SITE(89902)); Value L5_64317 = get(t148706, NM(207), SITE(89903)); Value a2_64318 = ({ const Value t148707[] = {K2_64312, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t148708 = T6_64314; ({ const Value t148709[] = {Value(1.0)}; invoke(t148708, NM(61), SITE(89904), t148709, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148707, uint32_t(5)); }); Value X_64319 = ({ Value t148710 = get(q2_64313, NM(103), SITE(89905)); add(t148710, get(a2_64318, NM(7), SITE(89906))); });
(void)({ const Value t148711 = K2_64312; ({ const Value t148712[] = {made(SHAPE(1548), {TX(180), X_64319, get(a2_64318, NM(370), SITE(89907)), Value(0.7), Value(4.0), TX(11723), get(a2_64318, NM(762), SITE(89908)), Value(less(get(L5_64317, NM(577), SITE(89909)), Value(1.5), 1))}), get(q2_64313, NM(522), SITE(89910)), get(T6_64314, NM(1567), SITE(89911))}; invoke(t148711, NM(1604), SITE(89912), t148712, uint32_t(3)); }); });
const Value t148715 = listOf(({ const Value t148713 = T6_64314; ({ const Value t148714[] = {add(X_64319, Value((num(get(a2_64318, NM(370), SITE(89913))) * 2.4)))}; invoke(t148713, NM(81), SITE(89914), t148714, uint32_t(1)); }); })); Value x_64320 = element(t148715, 0.0); Value y_64321 = element(t148715, 1.0); Value m3_64322 = get(T6_64314, NM(302), SITE(89915));
{ double e_64323 = 0.0;
for (; (e_64323 < 22.0); (e_64323 = (e_64323 + 1.0))) {
{
Value u_64324 = ({ Value t148717 = get(K2_64312, NM(507), SITE(89916)); f379(t148717, 0.9, e_64323, Value(22.0), undefined); });
(void)({ Value t148721 = add(x_64320, Value((((num(get(a2_64318, NM(370), SITE(89917))) * num(u_64324)) * 8.0) * num(m3_64322)))); double t148722 = (num(y_64321) - ((1.0 + ({ double t148718 = (num(u_64324) * 10.0); (t148718 * (1.0 - num(u_64324))); })) * num(m3_64322))); double t148723 = ((0.22 + (num(u_64324) * 1.1)) * num(m3_64322)); Value t148724 = ({ const Value t148719 = K2_64312; ({ const Value t148720[] = {get(L5_64317, NM(506), SITE(89918)), G.WHITE6_1282, Value(0.6)}; invoke(t148719, NM(480), SITE(89919), t148720, uint32_t(3)); }); }); double t148725 = (0.7 * (1.0 - (num(u_64324) * 0.8))); f417(c2_64315, t148721, Value(t148722), t148723, t148724, Value(t148725), Value(e_64323)); });
}
} }
(void)({ css12_64316; undefined; });
return undefined;
}
// house7 44792
Value w9955(const Call& c) { (void)c;   const Value K2_65032 = c.fn->held_()[0]; const Value T6_65034 = c.fn->held_()[1]; const double m3_65036 = num(c.fn->held_()[2]); const Value i_65033 = c.fn->held_()[3];  const Value t150949 = listOf(c[0]); Value a2_65048 = element(t150949, 0.0); Value up6_65049 = element(t150949, 1.0); Value e_65050 = element(t150949, 2.0); 
return ({ const Value t150950 = get(get(K2_65032, NM(515), SITE(91286)), NM(104), SITE(91287)); ({ const Value t150951[] = {K2_65032, ({ Value t150952 = get(T6_65034, NM(481), SITE(91288)); add(t150952, Value((num(a2_65048) * m3_65036))); }), Value((({ Value t150953 = get(T6_65034, NM(8), SITE(91289)); (num(t150953) - (num(up6_65049) * m3_65036)); }) + 1.0)), Value((m3_65036 * (0.94 + (0.12 * num(({ const Value t150954 = T6_65034; ({ const Value t150955[] = {Value(3.0), e_65050}; invoke(t150954, NM(61), SITE(91290), t150955, uint32_t(2)); }); })))))), made(SHAPE(467), {({ Value t150956 = get(i_65033, NM(516), SITE(91291)); add(t150956, Value((num(e_65050) * 7.0))); }), Value((21.0 + Jmod(num(e_65050), 3.0))), get(i_65033, NM(522), SITE(91292)), get(i_65033, NM(103), SITE(91293)), ({ const Value t150957 = get(K2_65032, NM(207), SITE(91294)); ({ const Value t150958[] = {({ const Value t150959 = T6_65034; ({ const Value t150960[] = {Value(4.0), e_65050}; invoke(t150959, NM(61), SITE(91295), t150960, uint32_t(2)); }); }), ({ const Value t150961 = T6_65034; ({ const Value t150962[] = {Value(5.0), e_65050}; invoke(t150961, NM(61), SITE(91296), t150962, uint32_t(2)); }); })}; invoke(t150957, NM(154), SITE(91297), t150958, uint32_t(2)); }); }), Value((less(({ const Value t150963 = T6_65034; ({ const Value t150964[] = {Value(6.0), e_65050}; invoke(t150963, NM(61), SITE(91298), t150964, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65049)))})}; invoke(t150950, NM(1545), SITE(91299), t150951, uint32_t(5)); }); });
}
// function 44801
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65054 = c[0]; Value i_65055 = c[1]; Value T6_65056 = c[2]; 
Value P15_65057 = f419(K2_65054, T6_65056, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150974 = T6_65056; ({ const Value t150975[] = {Value(1.0)}; invoke(t150974, NM(61), SITE(91305), t150975, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65058 = ({ Value t150978 = G.PALE_1322; element(t150978, double(i32((num(({ const Value t150976 = T6_65056; ({ const Value t150977[] = {Value(2.0)}; invoke(t150976, NM(61), SITE(91306), t150977, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65059 = (less(({ const Value t150979 = T6_65056; ({ const Value t150980[] = {Value(3.0)}; invoke(t150979, NM(61), SITE(91307), t150980, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1035 : G.SLATE_1034); double w_65060 = (9.0 + (2.0 * num(({ const Value t150981 = T6_65056; ({ const Value t150982[] = {Value(4.0)}; invoke(t150981, NM(61), SITE(91308), t150982, uint32_t(1)); }); })))); bool cap5_65061 = less(({ const Value t150983 = T6_65056; ({ const Value t150984[] = {Value(5.0)}; invoke(t150983, NM(61), SITE(91309), t150984, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t150985 = P15_65057; ({ const Value t150986[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t150987 = T6_65056; ({ const Value t150988[] = {Value(6.0)}; invoke(t150987, NM(61), SITE(91310), t150988, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65055, NM(516), SITE(91311))), 5.0))}; invoke(t150985, NM(500), SITE(91312), t150986, uint32_t(5)); }); });
(void)({ const Value t150989 = P15_65057; ({ const Value t150990[] = {Value(0.0), Value((-0.3)), Value(w_65060), Value(4.4), Value(4.0), wall6_65058, roof6_65059, Value(0.0)}; invoke(t150989, NM(282), SITE(91313), t150990, uint32_t(8)); }); });
(void)({ const Value t150991 = P15_65057; ({ const Value t150992[] = {listed({listed({Value((w_65060 - 0.2)), Value((-0.3))}), listed({Value((w_65060 - 0.2)), Value(3.8)}), listed({Value((w_65060 + 2.4)), Value(3.4)}), listed({Value((w_65060 + 3.0)), Value((-0.3))})}), wall6_65058}; invoke(t150991, NM(487), SITE(91314), t150992, uint32_t(2)); }); });
(void)({ const Value t150993 = P15_65057; ({ const Value t150994[] = {listed({listed({Value((w_65060 - 0.4)), Value(3.7)}), listed({Value((w_65060 - 0.2)), Value(6.6)}), listed({Value((w_65060 + 1.4)), Value(5.4)}), listed({Value((w_65060 + 3.3)), Value(3.2)})}), ({ const Value t150995 = P15_65057; ({ const Value t150996[] = {roof6_65059}; invoke(t150995, NM(491), SITE(91315), t150996, uint32_t(1)); }); })}; invoke(t150993, NM(487), SITE(91316), t150994, uint32_t(2)); }); });
(void)({ const Value t150997 = P15_65057; ({ const Value t150998[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65058}; invoke(t150997, NM(488), SITE(91317), t150998, uint32_t(5)); }); });
(void)({ const Value t150999 = P15_65057; ({ const Value t151000[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t150999, NM(488), SITE(91318), t151000, uint32_t(6)); }); });
if (cap5_65061) {
(void)({ const Value t151001 = P15_65057; ({ const Value t151002[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151003 = P15_65057; ({ const Value t151004[] = {G.COPPER2_1319}; invoke(t151003, NM(491), SITE(91319), t151004, uint32_t(1)); }); })}; invoke(t151001, NM(487), SITE(91320), t151002, uint32_t(2)); }); });
} else {
(void)({ const Value t151005 = P15_65057; ({ const Value t151006[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151007 = P15_65057; ({ const Value t151008[] = {G.SLATE_1034}; invoke(t151007, NM(491), SITE(91321), t151008, uint32_t(1)); }); })}; invoke(t151005, NM(487), SITE(91322), t151006, uint32_t(2)); }); });
}
(void)({ const Value t151009 = P15_65057; ({ const Value t151010[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65057, NM(190), SITE(91323)), Value(1.0)}; invoke(t151009, NM(210), SITE(91324), t151010, uint32_t(3)); }); });
(void)({ const Value t151011 = P15_65057; ({ const Value t151012[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151011, NM(487), SITE(91325), t151012, uint32_t(2)); }); });
(void)({ const Value t151013 = P15_65057; ({ const Value t151014[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65060 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65055, NM(516), SITE(91326)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151013, NM(495), SITE(91327), t151014, uint32_t(10)); }); });
(void)({ const Value t151015 = P15_65057; ({ const Value t151016[] = {Value((w_65060 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151017 = T6_65056; ({ const Value t151018[] = {Value(7.0)}; invoke(t151017, NM(61), SITE(91328), t151018, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65055, NM(516), SITE(91329))), 3.0)))}; invoke(t151015, NM(500), SITE(91330), t151016, uint32_t(5)); }); });
(void)({ const Value t151019 = P15_65057; ({ const Value t151020[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151019, NM(488), SITE(91331), t151020, uint32_t(6)); }); });
(void)({ const Value t151021 = P15_65057; ({ const Value t151022[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151021, NM(488), SITE(91332), t151022, uint32_t(6)); }); });
(void)({ const Value t151023 = P15_65057; ({ const Value t151024[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151023, NM(488), SITE(91333), t151024, uint32_t(6)); }); });
(void)({ const Value t151025 = P15_65057; ({ const Value t151026[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65060), Value(4.0)}), listed({Value(w_65060), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151025, NM(493), SITE(91334), t151026, uint32_t(3)); }); });
return undefined;
}
// share 44945
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65146 = c[0]; Value X_65147 = c[1]; Value z_65148 = c[2]; 
return ({ const Value t151294[] = {({ const Value t151295[] = {sd_65146, Value((1670.0 + (less(z_65148, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65147) / 420.0))}; call(G.noise_269, undefined, t151295, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151294, uint32_t(3)); });
}
// has3 45301
Value w10010(const Call& c) { (void)c;     Value K2_65421 = c[0]; Value k_65422 = c[1]; 
return ({ const Value t151870 = element(({ Value t151868 = get(K2_65421, NM(619), SITE(91830)); element(t151868, get(K2_65421, NM(620), SITE(91831))); }), k_65422); truthy(t151870) ? t151870 : element(({ Value t151869 = get(K2_65421, NM(619), SITE(91832)); element(t151869, get(K2_65421, NM(622), SITE(91833))); }), k_65422); });
}
// species 47391
Value w10166(const Call& c) { (void)c;     Value r4_66161 = c[0]; Value d_66162 = c[1]; 
return (less(r4_66161, Value(0.34), 0) ? listed({TX(502), Value(1.8), Value(5.5)}) : (less(r4_66161, Value(0.56), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_66161, Value(0.72), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// leads 48921
Value w10242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66428 = c[0]; 
return ({ const Value t154084 = ({ const Value t154082 = G.TRACKS_1518; ({ const Value t154083[] = {name_66428}; invoke(t154082, NM(84), SITE(93272), t154083, uint32_t(1)); }); }); !truthy(t154084) ? t154084 : Value(!(equal(name_66428, TX(11795)) && !equal(get(get(get(self, NM(4), SITE(93273)), NM(104), SITE(93274)), NM(80), SITE(93275)), TX(487)))); });
}
// bay 49722
Value w10326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66839 = c[0]; 
for (Walk t154891(get(self, NM(365), SITE(93781))); t154891.next();) { const Value t154892 = listOf(t154891.now()); Value a2_66840 = element(t154892, 0.0); Value b_66841 = element(t154892, 1.0);
if ((less(X_66839, a2_66840, 1) && less(X_66839, b_66841, 0))) {
return Value((2.25 * ({ Value t154895 = ({ const Value t154893[] = {X_66839, a2_66840, add(a2_66840, Value(1.6))}; call(G.ease_267, undefined, t154893, uint32_t(3)); }); Jmin(num(t154895), (1.0 - num(({ const Value t154894[] = {X_66839, Value((num(b_66841) - 1.6)), b_66841}; call(G.ease_267, undefined, t154894, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// floor 49727
Value w10327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t154896 = c[0]; needObject(t154896); Value zb_66842 = get(t154896, NM(1595), SITE(93782)); Value floor9_66843 = get(t154896, NM(175), SITE(93783)); Value tar5_66844 = get(t154896, NM(1512), SITE(93784)); Value ground9_66845 = get(t154896, NM(611), SITE(93785)); Value slabs2_66846 = get(t154896, NM(94), SITE(93786)); Value sharp_66847 = get(t154896, NM(1596), SITE(93787)); 
Value K2_66848 = get(self, NM(1204), SITE(93788)); const Value t154897 = K2_66848; needObject(t154897); Value c2_66849 = get(t154897, NM(186), SITE(93789)); Value L5_66850 = get(t154897, NM(207), SITE(93790)); Value css12_66851 = get(t154897, NM(479), SITE(93791)); Value mixc18_66852 = get(t154897, NM(480), SITE(93792)); Value frost_66853 = get(t154897, NM(512), SITE(93793)); Value PX_66854 = get(t154897, NM(523), SITE(93794)); Value PY_66855 = get(t154897, NM(524), SITE(93795)); Value edge8_66856 = Value(function(w10328, "edge8", 1, {self}, 2)); Value high4_66857 = Value(function(w10329, "high4", 1, {self}, 2)); Value dX_66858 = get(get(self, NM(81), SITE(93796)), NM(1422), SITE(93797)); Value O2_66859 = get(get(self, NM(81), SITE(93798)), NM(613), SITE(93799)); Value X0_66860 = get(self, NM(60), SITE(93800)); Value Xe_66861 = get(self, NM(129), SITE(93801)); Value look7_66862 = get(self, NM(256), SITE(93802)); Value KB_66863 = Value(function(w10330, "KB", 1, {self}, 2)); Value stone3_66864 = ({ const Value t154898[] = {({ const Value t154899 = L5_66850; ({ const Value t154900[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154899, NM(193), SITE(93803), t154900, uint32_t(1)); }); }), Value(0.5)}; call(frost_66853, undefined, t154898, uint32_t(2)); }); Value pave2_66865 = ({ const Value t154901[] = {({ const Value t154902 = L5_66850; ({ const Value t154903[] = {({ const Value t154904 = floor9_66843; ({ const Value t154905[] = {Value(function(w10331, "", 1, {}, 2))}; invoke(t154904, NM(16), SITE(93804), t154905, uint32_t(1)); }); })}; invoke(t154902, NM(193), SITE(93805), t154903, uint32_t(1)); }); }), Value(0.6)}; call(frost_66853, undefined, t154901, uint32_t(2)); });

Value band7_66867 = Value(function(w10334, "band7", 4, {X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859}, 2));
(void)({ const Value t154906 = c2_66849; invoke(t154906, NM(119), SITE(93806), nullptr, uint32_t(0)); });
for (Walk t154907(get(self, NM(329), SITE(93807))); t154907.next();) { const Value t154908 = listOf(t154907.now()); Value a2_66899 = element(t154908, 0.0); Value b_66900 = element(t154908, 1.0);
(void)f10334(a2_66899, b_66900, Value(G.KERB2_1565), Value(99.0), undefined, undefined, X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859);
}
(void)f10335(pave2_66865, css12_66851, c2_66849);
if (truthy(lengthOf(get(self, NM(365), SITE(93808)), SITE(93809)))) {
{
(void)({ const Value t154909 = c2_66849; invoke(t154909, NM(119), SITE(93810), nullptr, uint32_t(0)); });
for (Walk t154910(get(self, NM(365), SITE(93811))); t154910.next();) { const Value t154911 = listOf(t154910.now()); Value a2_66901 = element(t154911, 0.0); Value b_66902 = element(t154911, 1.0);
(void)f10334(a2_66901, b_66902, Value((G.KERB2_1565 - 0.05)), KB_66863, Value((-0.12)), Value((-0.12)), X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859);
}
(void)f10335(({ const Value t154912[] = {tar5_66844, get(L5_66850, NM(104), SITE(93812)), Value(0.14)}; call(mixc18_66852, undefined, t154912, uint32_t(3)); }), css12_66851, c2_66849);
(void)({ const Value t154913 = c2_66849; invoke(t154913, NM(119), SITE(93813), nullptr, uint32_t(0)); });
for (Walk t154914(get(self, NM(365), SITE(93814))); t154914.next();) { const Value t154915 = listOf(t154914.now()); Value a2_66903 = element(t154915, 0.0); Value b_66904 = element(t154915, 1.0);
{ double n3_66905 = 0.0;
for (; (n3_66905 <= 4.0); (n3_66905 = (n3_66905 + 1.0))) {
{
Value X_66906 = ({ const Value t154917[] = {add(a2_66903, Value(1.6)), Value((num(b_66904) - 1.6)), Value((n3_66905 / 4.0))}; call(G.mix3_265, undefined, t154917, uint32_t(3)); }); Value z_66907 = ({ const Value t154918[] = {X_66906}; call(edge8_66856, undefined, t154918, uint32_t(1)); });
(void)({ const Value t154919 = c2_66849; ({ const Value t154920[] = {({ const Value t154921[] = {X_66906, Value(((num(z_66907) - G.KERB2_1565) - 0.1))}; call(PX_66854, undefined, t154921, uint32_t(2)); }), ({ const Value t154922[] = {Value((num(({ const Value t154923[] = {X_66906}; call(high4_66857, undefined, t154923, uint32_t(1)); })) - 0.12)), Value(((num(z_66907) - G.KERB2_1565) - 0.1))}; call(PY_66855, undefined, t154922, uint32_t(2)); })}; invoke(t154919, NM(326), SITE(93815), t154920, uint32_t(2)); }); });
(void)({ const Value t154924 = c2_66849; ({ const Value t154925[] = {({ const Value t154926[] = {X_66906, Value(((num(z_66907) - G.KERB2_1565) - 2.0))}; call(PX_66854, undefined, t154926, uint32_t(2)); }), ({ const Value t154927[] = {Value((num(({ const Value t154928[] = {X_66906}; call(high4_66857, undefined, t154928, uint32_t(1)); })) - 0.12)), Value(((num(z_66907) - G.KERB2_1565) - 2.0))}; call(PY_66855, undefined, t154927, uint32_t(2)); })}; invoke(t154924, NM(276), SITE(93816), t154925, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154932 = ({ const Value t154929[] = {({ const Value t154930 = L5_66850; ({ const Value t154931[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t154930, NM(193), SITE(93817), t154931, uint32_t(1)); }); }), Value(0.55)}; call(css12_66851, undefined, t154929, uint32_t(2)); }); set(c2_66849, NM(289), t154932, SITE(93818)); t154932; });
(void)({ const double t154933 = 1.6; set(c2_66849, NM(290), Value(t154933), SITE(93819)); t154933; });
(void)({ const Value t154934 = c2_66849; invoke(t154934, NM(291), SITE(93820), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154935 = c2_66849; invoke(t154935, NM(119), SITE(93821), nullptr, uint32_t(0)); });
for (Walk t154936(get(self, NM(329), SITE(93822))); t154936.next();) { const Value t154937 = listOf(t154936.now()); Value a2_66908 = element(t154937, 0.0); Value b_66909 = element(t154937, 1.0);
(void)f10334(a2_66908, b_66909, Value(function(w10336, "", 1, {KB_66863}, 2)), KB_66863, Value((-0.12)), Value(0.0), X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859);
}
(void)f10335(({ const Value t154938[] = {stone3_66864, get(L5_66850, NM(104), SITE(93823)), Value(0.45)}; call(mixc18_66852, undefined, t154938, uint32_t(3)); }), css12_66851, c2_66849);
(void)({ const Value t154939 = c2_66849; invoke(t154939, NM(119), SITE(93824), nullptr, uint32_t(0)); });
for (Walk t154940(get(self, NM(329), SITE(93825))); t154940.next();) { const Value t154941 = listOf(t154940.now()); Value a2_66911 = element(t154941, 0.0); Value b_66912 = element(t154941, 1.0);
(void)f10334(a2_66911, b_66912, KB_66863, Value(function(w10337, "", 1, {KB_66863}, 2)), undefined, undefined, X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859);
}
(void)f10335(stone3_66864, css12_66851, c2_66849);
Value ink2_66869 = ({ const Value t154942[] = {({ const Value t154943[] = {get(K2_66848, NM(49), SITE(93826)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_66852, undefined, t154943, uint32_t(3)); }), Value(0.32)}; call(css12_66851, undefined, t154942, uint32_t(2)); });
if (truthy(slabs2_66846)) {
{
(void)({ const Value t154944 = c2_66849; invoke(t154944, NM(119), SITE(93827), nullptr, uint32_t(0)); });
for (Walk t154945(get(self, NM(329), SITE(93828))); t154945.next();) { const Value t154946 = listOf(t154945.now()); Value a__66919 = element(t154946, 0.0); Value b__66920 = element(t154946, 1.0);
{
double a2_66921 = Jmax(num(a__66919), num(X0_66860)); double b_66922 = Jmin(num(b__66920), num(Xe_66861));
if ((b_66922 <= a2_66921)) {
continue;
}
for (Walk t154947(listed({Value(3.5), Value(4.2)})); t154947.next();) { Value d_66923 = t154947.now();
(void)f10332(Value(a2_66921), Value(b_66922), d_66923, Value(0.0), false, zb_66842, edge8_66856, c2_66849, PX_66854, PY_66855, high4_66857, dX_66858, X0_66860, O2_66859);
}
if (less(sharp_66847, Value(0.05), 1)) {
{ double X_66924 = (std::ceil((a2_66921 / 1.4)) * 1.4);
for (; (X_66924 < b_66922); (void)(X_66924 = (X_66924 + 1.4))) {
(void)({ double t154951 = X_66924; Value t154952 = ({ Value t154950 = ({ const Value t154949[] = {Value(X_66924)}; call(KB_66863, undefined, t154949, uint32_t(1)); }); add(t154950, Value(G.EDGE3_1566)); }); f10338(Value(t154951), t154952, G.WALK_1567, edge8_66856, high4_66857, c2_66849, PX_66854, PY_66855, zb_66842); });
} }
}
}
}
(void)({ const Value t154953 = ink2_66869; set(c2_66849, NM(289), t154953, SITE(93829)); t154953; });
(void)({ const double t154954 = 0.8; set(c2_66849, NM(290), Value(t154954), SITE(93830)); t154954; });
(void)({ const Value t154955 = c2_66849; invoke(t154955, NM(291), SITE(93831), nullptr, uint32_t(0)); });
}
}
Value turf_66871 = ({ const Value t154956[] = {({ const Value t154957[] = {ground9_66845, ({ const Value t154958 = L5_66850; ({ const Value t154959[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t154958, NM(193), SITE(93832), t154959, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_66852, undefined, t154957, uint32_t(3)); }), Value(0.9)}; call(frost_66853, undefined, t154956, uint32_t(2)); }); Value earth2_66872 = ({ const Value t154960[] = {({ const Value t154961 = L5_66850; ({ const Value t154962[] = {get(look7_66862, NM(1399), SITE(93833))}; invoke(t154961, NM(193), SITE(93834), t154962, uint32_t(1)); }); }), Value(0.7)}; call(frost_66853, undefined, t154960, uint32_t(2)); });
(void)({ const Value t154963 = c2_66849; invoke(t154963, NM(119), SITE(93835), nullptr, uint32_t(0)); });
for (Walk t154964(get(self, NM(892), SITE(93836))); t154964.next();) { Value p_66929 = t154964.now();
(void)({ double t154965 = (G.WALK_1567 - 0.16); double t154966 = (G.STRIP_1568 + 0.1); f10339(p_66929, t154965, t154966, Value(function(w10340, "", 4, {band7_66867, X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859}, 2))); });
}
(void)f10335(({ const Value t154967[] = {stone3_66864, pave2_66865, Value(0.3)}; call(mixc18_66852, undefined, t154967, uint32_t(3)); }), css12_66851, c2_66849);
(void)({ const Value t154968 = c2_66849; invoke(t154968, NM(119), SITE(93837), nullptr, uint32_t(0)); });
for (Walk t154969(get(self, NM(892), SITE(93838))); t154969.next();) { Value p_66934 = t154969.now();
{
if (!equal(get(p_66934, NM(83), SITE(93839)), TX(11806))) {
continue;
}
(void)({ double t154970 = G.WALK_1567; f10339(p_66934, t154970, G.STRIP_1568, band7_66867); });
(void)f10339(p_66934, (G.STRIP_1568 + 0.1), 99.0, band7_66867);
}
}
(void)f10335(turf_66871, css12_66851, c2_66849);
(void)({ const Value t154971 = c2_66849; invoke(t154971, NM(119), SITE(93840), nullptr, uint32_t(0)); });
for (Walk t154972(get(self, NM(892), SITE(93841))); t154972.next();) { Value p_66935 = t154972.now();
{
if (equal(get(p_66935, NM(83), SITE(93842)), TX(11806))) {
continue;
}
(void)({ double t154973 = G.WALK_1567; f10339(p_66935, t154973, G.STRIP_1568, band7_66867); });
if (equal(get(p_66935, NM(83), SITE(93843)), TX(11807))) {
(void)f10339(p_66935, (G.STRIP_1568 + 0.4), 99.0, band7_66867);
}
}
}
(void)f10335(earth2_66872, css12_66851, c2_66849);
Value courts_66874 = ({ const Value t154974 = get(self, NM(892), SITE(93844)); ({ const Value t154975[] = {Value(function(w10341, "", 1, {}, 2))}; invoke(t154974, NM(70), SITE(93845), t154975, uint32_t(1)); }); });
if (truthy(({ const Value t154977 = lengthOf(courts_66874, SITE(93846)); !truthy(t154977) ? t154977 : ({ const Value t154976 = get(look7_66862, NM(2955), SITE(93847)); truthy(t154976) ? t154976 : slabs2_66846; }); }))) {
{
Value tint4_66937 = ({ const Value t154978 = get(look7_66862, NM(2955), SITE(93848)); truthy(t154978) ? t154978 : floor9_66843; });
if (truthy(get(look7_66862, NM(2955), SITE(93849)))) {
{
(void)({ const Value t154979 = c2_66849; invoke(t154979, NM(119), SITE(93850), nullptr, uint32_t(0)); });
for (Walk t154980(courts_66874); t154980.next();) { Value p_66938 = t154980.now();
(void)({ Value t154981 = get(p_66938, NM(60), SITE(93851)); Value t154982 = get(p_66938, NM(129), SITE(93852)); f10334(t154981, t154982, Value((G.STRIP_1568 + 0.1)), Value(99.0), undefined, undefined, X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859); });
}
(void)f10335(({ const Value t154983[] = {({ const Value t154984 = L5_66850; ({ const Value t154985[] = {tint4_66937}; invoke(t154984, NM(193), SITE(93853), t154985, uint32_t(1)); }); }), Value(0.6)}; call(frost_66853, undefined, t154983, uint32_t(2)); }), css12_66851, c2_66849);
}
}
(void)({ const Value t154986 = c2_66849; invoke(t154986, NM(119), SITE(93854), nullptr, uint32_t(0)); });
for (Walk t154987(courts_66874); t154987.next();) { Value p_66939 = t154987.now();
{
{ double d_66940 = (G.STRIP_1568 + 1.6); double n3_66941 = 0.0;
for (; (d_66940 < 18.0); (void)(d_66940 = (d_66940 + 1.5)), (n3_66941 = (n3_66941 + 1.0))) {
{
(void)({ double t154989 = Jmax(num(X0_66860), num(get(p_66939, NM(60), SITE(93855)))); double t154990 = Jmin(num(Xe_66861), num(get(p_66939, NM(129), SITE(93856)))); f10332(Value(t154989), Value(t154990), Value(d_66940), Value(0.0), false, zb_66842, edge8_66856, c2_66849, PX_66854, PY_66855, high4_66857, dX_66858, X0_66860, O2_66859); });
if (less(sharp_66847, Value(0.05), 1)) {
{
{ Value X_66942 = ({ Value t154992 = get(p_66939, NM(60), SITE(93857)); add(t154992, Value((truthy(double(i32(n3_66941) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t154993 = X_66942; less(t154993, get(p_66939, NM(129), SITE(93858)), 0); }); (void)(X_66942 = add(X_66942, Value(1.6)))) {
if ((less(X_66942, X0_66860, 1) && less(X_66942, Xe_66861, 0))) {
(void)({ Value t154994 = X_66942; double t154995 = (d_66940 - 1.5); f10338(t154994, Value(t154995), d_66940, edge8_66856, high4_66857, c2_66849, PX_66854, PY_66855, zb_66842); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t155000 = ({ const Value t154996[] = {({ const Value t154997[] = {get(K2_66848, NM(49), SITE(93859)), ({ const Value t154998 = L5_66850; ({ const Value t154999[] = {tint4_66937}; invoke(t154998, NM(193), SITE(93860), t154999, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_66852, undefined, t154997, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_66847))))}; call(css12_66851, undefined, t154996, uint32_t(2)); }); set(c2_66849, NM(289), t155000, SITE(93861)); t155000; });
(void)({ const double t155001 = 0.8; set(c2_66849, NM(290), Value(t155001), SITE(93862)); t155001; });
(void)({ const Value t155002 = c2_66849; invoke(t155002, NM(291), SITE(93863), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// useHorns 51451
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value map_67329 = c[0]; 
return ({ const Value t155671 = global(NM(50), SITE(94265)); ({ const Value t155672[] = {G.number_1700, map_67329}; invoke(t155671, NM(55), SITE(94266), t155672, uint32_t(2)); }); });
}
// fork 52282
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value d_67671 = c[0]; 
return ({ const Value t156667[] = {Value(28.1), Value((31.75 - ({ Value t156669 = ({ const Value t156668[] = {d_67671}; call(G.slip_1428, undefined, t156668, uint32_t(1)); }); (num(t156669) * num(get(G.YARD_1743, NM(811), SITE(95305)))); })))}; call(G.min2_1738, undefined, t156667, uint32_t(2)); });
}
// function 52474
Value w10561(const Call& c) { (void)c;   const double mid6_67738 = num(c.fn->held_()[0]);  Value t_67748 = c[0]; 
return ({ Obj* t156875 = object(2); copyInto(t156875, t_67748); t156875->put(NM(488), ({ Obj* t156876 = object(3); copyInto(t156876, get(t_67748, NM(488), SITE(95469))); t156876->put(NM(7), Value(((2.0 * mid6_67738) - num(get(get(t_67748, NM(488), SITE(95470)), NM(7), SITE(95471)))))); t156876->put(NM(103), Value((-num(get(get(t_67748, NM(488), SITE(95472)), NM(103), SITE(95473)))))); Value{t156876}; })); Value{t156875}; });
}
// alone 53503
Value w10660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68287 = c[0]; Value f3_68288 = c[1]; 
Value was_68289 = get(self, NM(382), SITE(96753));
(void)({ const Value t158096 = (less(get(q2_68287, NM(370), SITE(96754)), Value(0.0), 1) ? q2_68287 : was_68289); set(self, NM(382), t158096, SITE(96755)); t158096; });
Value r4_68290 = call(f3_68288, undefined, nullptr, uint32_t(0));
(void)({ const Value t158097 = was_68289; set(self, NM(382), t158097, SITE(96756)); t158097; });
return r4_68290;
}
// halt 55668
Value w10836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69279 = c[0]; 
Value r4_69280 = null;
for (Walk t161194(get(self, NM(3008), SITE(100070))); t161194.next();) { Value h4_69281 = t161194.now();
if (truthy(get(h4_69281, NM(189), SITE(100071)))) {
{
double d_69282 = ({ double t161196 = (({ double t161195 = (num(get(h4_69281, NM(103), SITE(100072))) - num(s2_69279)); (t161195 - num(get(h4_69281, NM(295), SITE(100073)))); }) - 7.5); (t161196 - (num(get(self, NM(85), SITE(100074))) / 2.0)); });
if ((((d_69282 > (-1.0)) && (!truthy(r4_69280) || less(Value(d_69282), get(r4_69280, NM(473), SITE(100075)), 0))) && !({ Value t161197 = get(self, NM(3110), SITE(100076)); equal(t161197, get(h4_69281, NM(103), SITE(100077))); }))) {
(void)(r4_69280 = made(SHAPE(1678), {Value(d_69282), Value(0.0), get(h4_69281, NM(103), SITE(100078))}));
}
}
}
}
if ((!truthy(r4_69280) || less(get(r4_69280, NM(473), SITE(100079)), Value(260.0), 1))) {
return null;
}
for (Walk t161198(get(self, NM(117), SITE(100080))); t161198.next();) { Value o_69283 = t161198.now();
if (((less(get(o_69283, NM(370), SITE(100081)), Value(0.0), 1) && !truthy(get(o_69283, NM(757), SITE(100082)))) && (std::fabs(({ Value t161199 = get(o_69283, NM(81), SITE(100083)); (num(t161199) - Jmax(0.0, num(get(self, NM(143), SITE(100084))))); })) < 0.5))) {
{
double d_69284 = (({ double t161201 = (num(get(o_69283, NM(103), SITE(100085))) - num(s2_69279)); (t161201 - (num(({ Value t161200 = get(o_69283, NM(85), SITE(100086)); add(t161200, get(self, NM(85), SITE(100087))); })) / 2.0)); }) - 2.5);
if ((((d_69284 > (-1.0)) && less(Value(d_69284), get(r4_69280, NM(473), SITE(100088)), 0)) && ({ Value t161202 = get(o_69283, NM(103), SITE(100089)); less(t161202, get(r4_69280, NM(103), SITE(100090)), 0); }))) {
(void)(r4_69280 = made(SHAPE(1678), {Value(d_69284), Value((less(get(o_69283, NM(296), SITE(100092)), Value(1.0), 0) ? 0.0 : (num(get(o_69283, NM(296), SITE(100091))) * 0.6))), get(r4_69280, NM(103), SITE(100093))}));
}
}
}
}
return r4_69280;
}
// function 57021
Value w10901(const Call& c) { (void)c;   const Value k_69711 = c.fn->held_()[0];  Value v_69718 = c[0]; Value i_69719 = c[1]; 
return Value((num(v_69718) / num(element(get(k_69711, NM(168), SITE(101815)), i_69719))));
}
// function 57024
Value w10903(const Call& c) { (void)c;      
return Value(1.8);
}
// function 57378
Value w10977(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_70132 = c.fn->held_()[0]; const Value G23_70133 = c.fn->held_()[1];  Value v_70141 = c[0]; Value i_70142 = c[1]; 
return ({ const Value t163389[] = {Value((({ double t163391 = ({ double t163390 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_70142)) * 0.5); (t163390 + (num(element(S44_70132, i_70142)) * 0.2)); }); (t163391 + (num(element(G23_70133, i_70142)) * 0.3)); }) / num(v_70141))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t163389, uint32_t(3)); });
}
// function 57404
Value w10982(const Call& c) { (void)c;     Value m3_70164 = c[0]; 
return get(m3_70164, NM(2201), SITE(102100));
}
// spray 57579
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value t_70285 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t163642[] = {Value((num(t_70285) * 2.0))}; call(G.sin4_1932, undefined, t163642, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// warrior 57603
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value t_70305 = c[0]; 
return made(SHAPE(1738), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t163668[] = {t_70305}; call(G.sin4_1932, undefined, t163668, uint32_t(1)); }))))});
}
// reach_ 58746
Value w11131(const Call& c) { (void)c;     Value q2_70415 = c[0]; Value run9_70416 = c[1]; Value duty_70417 = c[2]; 
return Value(({ double t163876 = ({ Value t163875 = get(q2_70415, NM(655), SITE(102174)); (num(t163875) * (truthy(run9_70416) ? 1.4 : 1.25)); }); (t163876 * num(add(duty_70417, Value(0.36)))); }));
}
// r 63189
Value w11290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165831[] = {get(get(self, NM(4), SITE(103292)), NM(516), SITE(103293)), Value(1450.0), ({ const Value t165835 = ({ Value t165833; t165833 = ({ const Value t165834 = get(self, NM(532), SITE(103294)); if (t165834.none()) goto L165832; get(t165834, NM(516), SITE(103295)); }); L165832: t165833; }); truthy(t165835) ? t165835 : Value(0.0); }), Value(({ const Value t165836 = self; const Value t165838 = get(t165836, NM(126), SITE(103296)); const double t165839 = (num(t165838) + 1.0); set(t165836, NM(126), Value(t165839), SITE(103297)); t165839; }))}; call(G.hash_268, undefined, t165831, uint32_t(4)); });
}
// heard 68675
bool f11457(Value S44_71666) { 
return less(get(get(S44_71666, NM(219), SITE(105603)), NM(1162), SITE(105604)), Value(0.5), 1);
}
// function 68995
static Sleeper g11493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71770 = c[0]; 
Value a2_71771 = ({ const Value t169244 = S44_71770; ({ const Value t169245[] = {TX(1135)}; invoke(t169244, NM(1138), SITE(106054), t169245, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169246 = a2_71771; ({ const Value t169247[] = {get(S44_71770, NM(7), SITE(106055)), get(S44_71770, NM(522), SITE(106056))}; invoke(t169246, NM(1136), SITE(106057), t169247, uint32_t(2)); }); })});
(void)({ const Value t169248 = S44_71770; ({ const Value t169249[] = {TX(1409), Value((-22.0)), a2_71771}; invoke(t169248, NM(1122), SITE(106058), t169249, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169250 = a2_71771; ({ const Value t169251[] = {TX(1386), Value(1.4)}; invoke(t169250, NM(1140), SITE(106059), t169251, uint32_t(2)); }); })});
{ double i_71772 = 0.0;
for (; (i_71772 < 4.0); (i_71772 = (i_71772 + 1.0))) {
{
(void)(co_await Each{({ const Value t169253 = a2_71771; ({ const Value t169254[] = {({ Value t169257 = get(S44_71770, NM(7), SITE(106060)); add(t169257, ({ const Value t169255 = S44_71770; ({ const Value t169256[] = {Value((-1.2)), Value(1.2)}; invoke(t169255, NM(126), SITE(106061), t169256, uint32_t(2)); }); })); }), get(S44_71770, NM(522), SITE(106062)), made(SHAPE(271), {Value(0.6)})}; invoke(t169253, NM(1136), SITE(106063), t169254, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169258 = a2_71771; ({ const Value t169259[] = {TX(1238), ({ const Value t169260 = S44_71770; ({ const Value t169261[] = {Value(1.0), Value(2.4)}; invoke(t169260, NM(126), SITE(106064), t169261, uint32_t(2)); }); })}; invoke(t169258, NM(1140), SITE(106065), t169259, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169262 = S44_71770; ({ const Value t169263[] = {Value(0.4)}; invoke(t169262, NM(124), SITE(106066), t169263, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169264 = a2_71771; ({ const Value t169265[] = {TX(1572), Value(3.0)}; invoke(t169264, NM(1140), SITE(106067), t169265, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t169266 = a2_71771; ({ const Value t169267[] = {(truthy(({ const Value t169268 = S44_71770; ({ const Value t169269[] = {Value(0.6)}; invoke(t169268, NM(124), SITE(106068), t169269, uint32_t(1)); }); })) ? TX(1265) : TX(1241)), Value(2.0)}; invoke(t169266, NM(1140), SITE(106069), t169267, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169270 = a2_71771; invoke(t169270, NM(143), SITE(106070), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70380
Value w11585(const Call& c) { (void)c;     Value a2_72080 = c[0]; 
return Value(((((!truthy(get(a2_72080, NM(1152), SITE(106960))) && !truthy(get(a2_72080, NM(638), SITE(106961)))) && !truthy(get(a2_72080, NM(1167), SITE(106962)))) && !truthy(get(a2_72080, NM(1144), SITE(106963)))) && less(get(a2_72080, NM(522), SITE(106964)), Value(24.0), 0)));
}
// room_ 70678
Value w11637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72233 = c[0]; Value z_72234 = c[1]; Value w_72235 = c[2]; Value crowd6_72236 = c[3]; 
Value h4_72237 = ({ const Value t170874[] = {Value(0.4), Value(((num(w_72235) / 2.0) - 0.2))}; call(G.max9_2213, undefined, t170874, uint32_t(2)); });
return ({ const bool t170881 = !truthy(({ const Value t170876 = ({ const Value t170875 = self; invoke(t170875, NM(1196), SITE(107525), nullptr, uint32_t(0)); }); ({ const Value t170877[] = {Value(function(w11638, "", 1, {x_72233, h4_72237, z_72234}, 2))}; invoke(t170876, NM(73), SITE(107526), t170877, uint32_t(1)); }); })); !t170881 ? Value(t170881) : ({ const Value t170880 = crowd6_72236; truthy(t170880) ? t170880 : Value(!truthy(({ const Value t170878 = f1921(self); ({ const Value t170879[] = {Value(function(w11639, "", 1, {x_72233, h4_72237, z_72234}, 2))}; invoke(t170878, NM(73), SITE(107527), t170879, uint32_t(1)); }); }))); }); });
}
// function 70805
Value w11666(const Call& c) { (void)c;   const Value K2_72349 = c.fn->held_()[0]; const Value a2_72347 = c.fn->held_()[1]; const Value X_72350 = c.fn->held_()[2]; const double m3_72351 = num(c.fn->held_()[3]);   
return ({ Value t171123 = ({ const Value t171115 = K2_72349; ({ const Value t171116[] = {X_72350, get(a2_72347, NM(522), SITE(107722))}; invoke(t171115, NM(523), SITE(107723), t171116, uint32_t(2)); }); }); f1934(K2_72349, a2_72347, t171123, ({ const Value t171117 = K2_72349; ({ const Value t171118[] = {({ Value t171122 = ({ const Value t171119 = get(K2_72349, NM(515), SITE(107724)); ({ const Value t171120[] = {X_72350}; invoke(t171119, NM(42), SITE(107725), t171120, uint32_t(1)); }); }); add(t171122, ({ const Value t171121 = get(a2_72347, NM(145), SITE(107726)); truthy(t171121) ? t171121 : Value(0.0); })); }), get(a2_72347, NM(522), SITE(107727))}; invoke(t171117, NM(524), SITE(107728), t171118, uint32_t(2)); }); }), m3_72351); });
}
// foldtable 71035
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72540 = c[0]; Value a2_72541 = c[1]; Value x_72542 = c[2]; Value y_72543 = c[3]; Value m3_72544 = c[4]; Value t_72545 = c[5]; Value line10_72546 = c[6]; 
Value P15_72547 = ({ const Value t171432[] = {K2_72540, a2_72541, x_72542, y_72543, m3_72544, line10_72546}; call(G.pen2_2236, undefined, t171432, uint32_t(6)); });
(void)({ const Value t171433 = P15_72547; ({ const Value t171434[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t171435[] = {TX(11993)}; call(t_72545, undefined, t171435, uint32_t(1)); })}; invoke(t171433, NM(488), SITE(107915), t171434, uint32_t(5)); }); });
(void)({ const Value t171436 = P15_72547; ({ const Value t171437[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171438[] = {TX(855)}; call(t_72545, undefined, t171438, uint32_t(1)); })}; invoke(t171436, NM(49), SITE(107916), t171437, uint32_t(2)); }); });
(void)({ const Value t171439 = P15_72547; ({ const Value t171440[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t171441[] = {TX(855)}; call(t_72545, undefined, t171441, uint32_t(1)); })}; invoke(t171439, NM(49), SITE(107917), t171440, uint32_t(2)); }); });
for (Walk t171442(listed({listed({Value((-0.3)), TX(11991), Value(0.07)}), listed({Value((-0.08)), TX(891), Value(0.12)}), listed({Value(0.16), TX(654), Value(0.16)})})); t171442.next();) { const Value t171443 = listOf(t171442.now()); Value u_72548 = element(t171443, 0.0); Value q2_72549 = element(t171443, 1.0); Value h4_72550 = element(t171443, 2.0);
(void)({ const Value t171444 = P15_72547; ({ const Value t171445[] = {u_72548, Value(0.7), Value(0.11), h4_72550, ({ const Value t171446[] = {q2_72549}; call(t_72545, undefined, t171446, uint32_t(1)); })}; invoke(t171444, NM(488), SITE(107918), t171445, uint32_t(5)); }); });
}
return undefined;
}
// constructor 71361
Value w11753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72942 = c[0]; 
(void)({ const Value t171978 = w_72942; set(self, NM(4), t171978, SITE(108188)); t171978; });
(void)({ const Value t171979 = Value(array()); set(self, NM(117), t171979, SITE(108189)); t171979; });
(void)({ const double t171980 = 0.0; set(self, NM(126), Value(t171980), SITE(108190)); t171980; });
(void)({ const Value t171981 = Value(array()); set(self, NM(1294), t171981, SITE(108191)); t171981; });
(void)({ const double t171982 = 2.0; set(self, NM(859), Value(t171982), SITE(108192)); t171982; });
(void)({ const Value t171983 = Value(array()); set(self, NM(1457), t171983, SITE(108193)); t171983; });
return self;
}
// INK 72922
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2425;
}
// boxstand 72931
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2440;
}
// fb 73053
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value x_73286 = c[0]; Value y_73287 = c[1]; 
return ({ const Value t172982[] = {G.F3_2280, x_73286, y_73287}; call(G.read3_2287, undefined, t172982, uint32_t(3)); });
}
// con 73534
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73667 = c[0]; Value seed2_73668 = c[1]; Value ph_73669 = c[2]; 
Value r4_73670 = ({ const Value t173578[] = {seed2_73668, Value(22.0)}; call(G.dice3_2294, undefined, t173578, uint32_t(2)); }); Value a2_73671 = ({ const Value t173579[] = {Value((-0.13)), Value(0.13)}; call(r4_73670, undefined, t173579, uint32_t(2)); }); Value w_73672 = ({ const Value t173580[] = {Value(0.05), Value(0.13)}; call(r4_73670, undefined, t173580, uint32_t(2)); }); Value s2_73673 = ({ const Value t173581[] = {Value(0.0), Value(9.0)}; call(r4_73670, undefined, t173581, uint32_t(2)); }); Value old3_73674 = ({ const Value t173582[] = {Value(0.3), Value(1.0)}; call(r4_73670, undefined, t173582, uint32_t(2)); });
return Value(function(w11925, "", 2, {W9_73667, a2_73671, s2_73673, w_73672, ph_73669, old3_73674}, 2));
}
// ask 74455
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74023 = c[0]; Value seen4_74024 = c[1]; Value light5_74025 = c[2]; Value order3_74026 = c[3]; 
(void)({ const Value t174187 = get(self, NM(126), SITE(109456)); set(q2_74023, NM(3184), t174187, SITE(109457)); t174187; });
(void)({ const Value t174188 = light5_74025; set(q2_74023, NM(189), t174188, SITE(109458)); t174188; });
(void)({ const Value t174190 = ({ const Value t174189 = get(light5_74025, NM(428), SITE(109459)); !t174189.none() ? t174189 : Value(G.FORMS3_2355); }); set(q2_74023, NM(428), t174190, SITE(109460)); t174190; });
(void)({ const Value t174192 = ({ const Value t174191 = get(light5_74025, NM(584), SITE(109461)); truthy(t174191) ? t174191 : Value(0.0); }); set(q2_74023, NM(584), t174192, SITE(109462)); t174192; });
(void)({ const Value t174193 = seen4_74024; set(q2_74023, NM(1328), t174193, SITE(109463)); t174193; });
if (!truthy(get(q2_74023, NM(60), SITE(109464)))) {
{
double v_74029 = ((num(seen4_74024) * num(({ const Value t174194 = order3_74026; !t174194.none() ? t174194 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2148), SITE(109465))) && less(Value(v_74029), get(self, NM(2537), SITE(109466)), 1))) {
{
(void)({ const double t174195 = v_74029; set(self, NM(2537), Value(t174195), SITE(109467)); t174195; });
(void)({ const Value t174196 = q2_74023; set(self, NM(3178), t174196, SITE(109468)); t174196; });
}
}
return null;
}
}
double wait_74027 = ({ Value t174197 = get(self, NM(126), SITE(109469)); (num(t174197) - num(get(q2_74023, NM(81), SITE(109470)))); }); Value due2_74028 = (truthy(({ const Value t174204 = get(q2_74023, NM(923), SITE(109479)); !truthy(t174204) ? t174204 : Value(!truthy(get(q2_74023, NM(1398), SITE(109480)))); })) ? Value(({ double t174203 = (({ Value t174198 = get(q2_74023, NM(126), SITE(109471)); !equal(t174198, get(get(light5_74025, NM(207), SITE(109472)), NM(126), SITE(109473))); }) ? (wait_74027 / 14.0) : 0.0); (t174203 + ({ double t174202 = ({ double t174201 = ({ Value t174199 = get(self, NM(507), SITE(109474)); (num(t174199) - num(get(q2_74023, NM(3185), SITE(109475)))); }); (t174201 / (({ Value t174200 = get(q2_74023, NM(3183), SITE(109476)); !equal(t174200, get(q2_74023, NM(628), SITE(109477))); }) ? 1.1 : 2.2)); }); (t174202 * (truthy(get(q2_74023, NM(129), SITE(109478))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_74024));
if (((less(due2_74028, Value(1.0), 1) && less(due2_74028, get(self, NM(1245), SITE(109481)), 1)) && !equal(({ Value t174206; t174206 = ({ const Value t174207 = get(self, NM(3177), SITE(109482)); if (t174207.none()) goto L174205; get(t174207, NM(779), SITE(109483)); }); L174205: t174206; }), q2_74023))) {
{
(void)({ const Value t174208 = due2_74028; set(self, NM(1245), t174208, SITE(109484)); t174208; });
(void)({ const Value t174209 = q2_74023; set(self, NM(584), t174209, SITE(109485)); t174209; });
}
}
return (truthy(({ const Value t174210 = get(q2_74023, NM(923), SITE(109486)); !truthy(t174210) ? t174210 : Value(!truthy(get(q2_74023, NM(1398), SITE(109487)))); })) ? q2_74023 : null);
}
// function 76347
Value w12096(const Call& c) { (void)c;   const Value P15_74589 = c.fn->held_()[0]; const bool west_74593 = truthy(c.fn->held_()[1]); const Value h4_74591 = c.fn->held_()[2]; const Value c2_74584 = c.fn->held_()[3]; const bool white2_74599 = truthy(c.fn->held_()[4]); const Value snow2_74600 = c.fn->held_()[5]; const Value L5_74586 = c.fn->held_()[6]; const Value K2_74580 = c.fn->held_()[7];   
Value wall6_74612 = ({ const Value t176263[] = {(west_74593 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t176265 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t176265, double(i32((num(({ const Value t176264[] = {Value(1.0)}; call(h4_74591, undefined, t176264, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74589, undefined, t176263, uint32_t(1)); });
(void)({ const Value t176266 = wall6_74612; set(c2_74584, NM(27), t176266, SITE(111356)); t176266; });
if (west_74593) {
{
(void)({ const Value t176267 = c2_74584; invoke(t176267, NM(119), SITE(111357), nullptr, uint32_t(0)); });
(void)({ const Value t176268 = c2_74584; ({ const Value t176269[] = {Value((-3.4)), Value(0.5)}; invoke(t176268, NM(326), SITE(111358), t176269, uint32_t(2)); }); });
(void)({ const Value t176270 = c2_74584; ({ const Value t176271[] = {Value((-3.4)), Value(2.3)}; invoke(t176270, NM(276), SITE(111359), t176271, uint32_t(2)); }); });
(void)({ const Value t176272 = c2_74584; ({ const Value t176273[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t176272, NM(327), SITE(111360), t176273, uint32_t(4)); }); });
(void)({ const Value t176274 = c2_74584; ({ const Value t176275[] = {Value(2.7), Value(2.8)}; invoke(t176274, NM(276), SITE(111361), t176275, uint32_t(2)); }); });
(void)({ const Value t176276 = c2_74584; ({ const Value t176277[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t176276, NM(327), SITE(111362), t176277, uint32_t(4)); }); });
(void)({ const Value t176278 = c2_74584; ({ const Value t176279[] = {Value(3.4), Value(0.5)}; invoke(t176278, NM(276), SITE(111363), t176279, uint32_t(2)); }); });
(void)({ const Value t176280 = c2_74584; invoke(t176280, NM(277), SITE(111364), nullptr, uint32_t(0)); });
(void)({ const Value t176281 = c2_74584; invoke(t176281, NM(204), SITE(111365), nullptr, uint32_t(0)); });
(void)({ const Value t176282 = c2_74584; invoke(t176282, NM(291), SITE(111366), nullptr, uint32_t(0)); });
(void)({ const Value t176284 = ({ const Value t176283[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74589, undefined, t176283, uint32_t(1)); }); set(c2_74584, NM(27), t176284, SITE(111367)); t176284; });
(void)({ const Value t176285 = c2_74584; ({ const Value t176286[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176285, NM(46), SITE(111368), t176286, uint32_t(4)); }); });
(void)({ const Value t176287 = c2_74584; ({ const Value t176288[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176287, NM(46), SITE(111369), t176288, uint32_t(4)); }); });
(void)({ const Value t176289 = c2_74584; ({ const Value t176290[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t176289, NM(607), SITE(111370), t176290, uint32_t(4)); }); });
if (white2_74599) {
{
(void)({ const Value t176291 = snow2_74600; set(c2_74584, NM(27), t176291, SITE(111371)); t176291; });
(void)({ const Value t176292 = c2_74584; ({ const Value t176293[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t176292, NM(46), SITE(111372), t176293, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t176294 = c2_74584; invoke(t176294, NM(119), SITE(111373), nullptr, uint32_t(0)); });
(void)({ const Value t176295 = c2_74584; ({ const Value t176296[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t176295, NM(120), SITE(111374), t176296, uint32_t(4)); }); });
(void)({ const Value t176297 = c2_74584; invoke(t176297, NM(204), SITE(111375), nullptr, uint32_t(0)); });
(void)({ const Value t176298 = c2_74584; invoke(t176298, NM(291), SITE(111376), nullptr, uint32_t(0)); });
(void)({ const Value t176300 = ({ const Value t176299[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74589, undefined, t176299, uint32_t(1)); }); set(c2_74584, NM(27), t176300, SITE(111377)); t176300; });
(void)({ const Value t176301 = c2_74584; invoke(t176301, NM(119), SITE(111378), nullptr, uint32_t(0)); });
(void)({ const Value t176302 = c2_74584; ({ const Value t176303[] = {Value((-2.0)), Value(2.05)}; invoke(t176302, NM(326), SITE(111379), t176303, uint32_t(2)); }); });
(void)({ const Value t176304 = c2_74584; ({ const Value t176305[] = {Value(0.0), Value(3.1)}; invoke(t176304, NM(276), SITE(111380), t176305, uint32_t(2)); }); });
(void)({ const Value t176306 = c2_74584; ({ const Value t176307[] = {Value(2.0), Value(2.05)}; invoke(t176306, NM(276), SITE(111381), t176307, uint32_t(2)); }); });
(void)({ const Value t176308 = c2_74584; invoke(t176308, NM(277), SITE(111382), nullptr, uint32_t(0)); });
(void)({ const Value t176309 = c2_74584; invoke(t176309, NM(204), SITE(111383), nullptr, uint32_t(0)); });
(void)({ const Value t176310 = snow2_74600; set(c2_74584, NM(27), t176310, SITE(111384)); t176310; });
(void)({ const Value t176311 = c2_74584; invoke(t176311, NM(204), SITE(111385), nullptr, uint32_t(0)); });
(void)({ const Value t176312 = c2_74584; invoke(t176312, NM(291), SITE(111386), nullptr, uint32_t(0)); });
(void)({ const Value t176317 = ((less(get(L5_74586, NM(65), SITE(111389)), Value(0.4), 1) && less(({ const Value t176316[] = {Value(2.0)}; call(h4_74591, undefined, t176316, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t176313 = K2_74580; ({ const Value t176314[] = {get(K2_74580, NM(882), SITE(111387)), Value(0.9)}; invoke(t176313, NM(479), SITE(111388), t176314, uint32_t(2)); }); }) : ({ const Value t176315[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74589, undefined, t176315, uint32_t(1)); })); set(c2_74584, NM(27), t176317, SITE(111390)); t176317; });
(void)({ const Value t176318 = c2_74584; ({ const Value t176319[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176318, NM(46), SITE(111391), t176319, uint32_t(4)); }); });
(void)({ const Value t176320 = c2_74584; ({ const Value t176321[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176320, NM(607), SITE(111392), t176321, uint32_t(4)); }); });
(void)({ const Value t176322 = c2_74584; ({ const Value t176323[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t176322, NM(607), SITE(111393), t176323, uint32_t(4)); }); });
}
}
return undefined;
}
// function 76815
Value w12130(const Call& c) { (void)c;   const double tip2_74782 = num(c.fn->held_()[0]); const double H7_74779 = num(c.fn->held_()[1]); const double N8_74789 = num(c.fn->held_()[2]);  Value __74802 = c[0]; Value i_74803 = c[1]; 
return Value((tip2_74782 + ((H7_74779 - tip2_74782) * Jpow((num(i_74803) / N8_74789), 1.35))));
}
// state 78921
Value w12340(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// r4 79234
Value f12383(double e_76349, Value s2_76342) { Globals& G = *now_; 
return ({ const Value t180109[] = {s2_76342, Value(e_76349)}; call(G.hash_268, undefined, t180109, uint32_t(2)); });
}
// put7 79780
Value w12406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76439 = c.fn->held_()[0]; const Value dir_76445 = c.fn->held_()[1]; const Value rnd5_76448 = c.fn->held_()[2]; const Value ds_76442 = c.fn->held_()[3]; const Value col_76444 = c.fn->held_()[4];  Value o_76456 = c[0]; 
if (({ Value t180271 = lengthOf(get(self, NM(117), SITE(114197)), SITE(114198)); less(t180271, Value(G.MOST8_2551), 0); })) {
(void)({ const Value t180272 = get(self, NM(117), SITE(114199)); ({ const Value t180273[] = {({ Obj* t180274 = object(10); t180274->put(NM(481), Value((num(X_76439) - ((num(dir_76445) * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))) * num(ds_76442))))); t180274->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))); t180274->put(NM(174), Value(0.0)); t180274->put(NM(203), Value(false)); t180274->put(NM(83), TX(2767)); t180274->put(NM(178), col_76444); t180274->put(NM(127), call(rnd5_76448, undefined, nullptr, uint32_t(0))); t180274->put(NM(126), Value(Jmod(({ const Value t180275 = self; const double t180277 = num(get(t180275, NM(126), SITE(114200))); const double t180278 = (t180277 + 1.0); set(t180275, NM(126), Value(t180278), SITE(114201)); t180277; }), 3.0))); t180274->put(NM(103), Value(1.0)); copyInto(t180274, o_76456); Value{t180274}; })}; invoke(t180272, NM(2), SITE(114202), t180273, uint32_t(1)); }); });
}
return undefined;
}
// at 81909
Value w12521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77170 = c[0]; Value z_77171 = c[1]; 
if (({ Value t181778 = get(self, NM(677), SITE(115259)); !equal(t181778, ({ 0.0; undefined; })); })) {
return get(self, NM(677), SITE(115260));
}
double n3_77172 = 0.0;
while ((({ double t181779 = n3_77172; (t181779 < (num(lengthOf(G.Z3_2648, SITE(115261))) - 1.0)); }) && less(({ Value t181780 = G.Z3_2648; element(t181780, (n3_77172 + 1.0)); }), z_77171, 3))) {
(n3_77172 = (n3_77172 + 1.0));
}
double u_77173 = (({ double t181786 = (n3_77172 + 1.0); less(Value(t181786), lengthOf(G.Z3_2648, SITE(115262)), 0); }) ? ({ double t181785 = (num(z_77171) - num(({ Value t181781 = G.Z3_2648; element(t181781, n3_77172); }))); (t181785 / ({ Value t181784 = ({ Value t181782 = G.Z3_2648; element(t181782, (n3_77172 + 1.0)); }); (num(t181784) - num(({ Value t181783 = G.Z3_2648; element(t181783, n3_77172); }))); })); }) : 0.0); Value a2_77174 = element(({ const Value t181787 = self; ({ const Value t181788[] = {X_77170, ({ Value t181789 = G.Z3_2648; element(t181789, n3_77172); }), Value((700.0 + n3_77172))}; invoke(t181787, NM(42), SITE(115263), t181788, uint32_t(3)); }); }), 0.0);
return ((u_77173 > 0.01) ? ({ const Value t181790[] = {a2_77174, element(({ const Value t181791 = self; ({ const Value t181792[] = {X_77170, ({ Value t181793 = G.Z3_2648; element(t181793, (n3_77172 + 1.0)); }), Value((701.0 + n3_77172))}; invoke(t181791, NM(42), SITE(115264), t181792, uint32_t(3)); }); }), 0.0), Value(u_77173)}; call(G.mix3_265, undefined, t181790, uint32_t(3)); }) : a2_77174);
}
// alike 82095
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value l_77327 = c[0]; 
for (Walk t181994(({ const Value t181995 = l_77327; truthy(t181995) ? t181995 : Value(array()); })); t181994.next();) { Value s2_77328 = t181994.now();
for (Walk t181996(listed({s2_77328, get(s2_77328, NM(58), SITE(115365)), get(s2_77328, NM(1550), SITE(115366)), get(s2_77328, NM(57), SITE(115367)), get(s2_77328, NM(1970), SITE(115368))})); t181996.next();) { Value q2_77329 = t181996.now();
{
for (Walk t181997(({ const Value t182001 = ({ Value t181999; t181999 = ({ const Value t182000 = q2_77329; if (t182000.none()) goto L181998; get(t182000, NM(51), SITE(115369)); }); L181998: t181999; }); truthy(t182001) ? t182001 : Value(array()); })); t181997.next();) { Value p_77330 = t181997.now();
if (less(({ const Value t182002[] = {p_77330}; call(G.turning_2680, undefined, t182002, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t182003 = p_77330; invoke(t182003, NM(59), SITE(115370), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t182005; t182005 = ({ const Value t182006 = q2_77329; if (t182006.none()) goto L182004; get(t182006, NM(51), SITE(115371)); }); L182004: t182005; }))) {
{
Value all6_77331 = ({ const Value t182007[] = {({ Arr* t182008 = array(3); spread(t182008, get(q2_77329, NM(51), SITE(115372))); spread(t182008, ({ const Value t182009 = get(q2_77329, NM(53), SITE(115373)); truthy(t182009) ? t182009 : Value(array()); })); spread(t182008, (truthy(get(q2_77329, NM(52), SITE(115375))) ? listed({get(q2_77329, NM(52), SITE(115374))}) : Value(array()))); Value{t182008}; })}; construct(global(NM(306), SITE(115376)), t182007, uint32_t(1)); });
double lo_77332 = 9.0; double hi_77333 = (-9.0);
for (Walk t182010(all6_77331); t182010.next();) { Value p_77334 = t182010.now();
for (Walk t182011(p_77334); t182011.next();) { const Value t182012 = listOf(t182011.now()); Value y_77335 = element(t182012, 1.0);
{
(void)(lo_77332 = Jmin(lo_77332, num(y_77335)));
(void)(hi_77333 = Jmax(hi_77333, num(y_77335)));
}
}
}
if ((lo_77332 > 0.08)) {
for (Walk t182013(({ const Value t182014[] = {({ const Value t182016 = ({ Arr* t182015 = array(1); spread(t182015, all6_77331); Value{t182015}; }); invoke(t182016, NM(212), SITE(115377), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(115378)), t182014, uint32_t(1)); })); t182013.next();) { Value o_77336 = t182013.now();
(void)({ const double t182021 = ({ double t182020 = ({ double t182019 = ({ Value t182017 = element(o_77336, 1.0); (num(t182017) - lo_77332); }); (t182019 / ({ double t182018 = hi_77333; (t182018 - lo_77332); })); }); (t182020 * hi_77333); }); put(o_77336, Value(1.0), Value(t182021)); t182021; });
}
}
}
}
}
}
}
return l_77327;
}
// over7 88047
Value w12647(const Call& c) { (void)c;     Value first4_78031 = c[0]; 
return Value(function(w12648, "", 9, {first4_78031}, 2));
}
// function 89027
Value w12765(const Call& c) { (void)c;     Value e_78513 = c[0]; 
return Value(less(get(get(e_78513, NM(504), SITE(117150)), NM(42), SITE(117151)), Value(1700.0), 0));
}
// P23 89935
Value w12850(const Call& c) { (void)c;     Value t_78899 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78899 : ({ const Value t185775[] = {t_78899}; construct(global(NM(274), SITE(117674)), t185775, uint32_t(1)); }));
}
// box 90009
Value w12866(const Call& c) { (void)c; Value self = c.self;    Value a2_78938 = c[0]; Value b_78939 = c[1]; Value w_78940 = c[2]; Value h4_78941 = c[3]; Value f3_78942 = c[4]; Value s2_78943 = c[5]; 
(void)({ const Value t185842 = self; ({ const Value t185843[] = {listed({listed({a2_78938, b_78939}), listed({add(a2_78938, w_78940), b_78939}), listed({add(a2_78938, w_78940), add(b_78939, h4_78941)}), listed({a2_78938, add(b_78939, h4_78941)})}), f3_78942, s2_78943}; invoke(t185842, NM(487), SITE(117716), t185843, uint32_t(3)); }); });
return undefined;
}
// cushion 90156
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79071 = c[0]; 
Value l_79072 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_79073 = 0.0;
for (; (e_79073 < 15.0); (e_79073 = (e_79073 + 1.0))) {
{
double a2_79074 = (M_PI * (1.06 - ((1.12 * e_79073) / 14.0))); double k_79075 = ({ double t186031 = (truthy(double(i32(e_79073) & i32(1.0))) ? 0.88 : 1.04); (t186031 + (0.1 * (num(({ const Value t186030[] = {s2_79071, Value(e_79073), Value(25.0)}; call(G.hash_268, undefined, t186030, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t186032 = l_79072; ({ const Value t186033[] = {listed({Value(((std::cos(a2_79074) * 0.58) * k_79075)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_79074) * 0.82) * k_79075))))})}; invoke(t186032, NM(2), SITE(117806), t186033, uint32_t(1)); }); });
}
} }
return ({ const Value t186034[] = {listed({l_79072})}; call(G.many_2855, undefined, t186034, uint32_t(1)); });
}
// burros 91282
Value w12970(const Call& c) { (void)c;     Value K2_79565 = c[0]; Value q2_79566 = c[1]; Value T6_79567 = c[2]; 
(void)({ const Value t187689 = K2_79565; ({ const Value t187690[] = {q2_79566, TX(1222), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187691 = T6_79567; ({ const Value t187692[] = {Value(1.0)}; invoke(t187691, NM(61), SITE(118826), t187692, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79566, NM(522), SITE(118827)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1225), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t187689, NM(1579), SITE(118828), t187690, uint32_t(3)); }); });
return undefined;
}
// cells2 92498
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80117 = c[0]; Value type_80118 = c[1]; Value z_80119 = c[2]; Value G23_80120 = c[3]; Value key7_80121 = c[4]; Value f3_80122 = c[5]; 
double m3_80123 = ({ Value t188861 = get(K2_80117, NM(116), SITE(119542)); (num(t188861) / num(add(z_80119, get(K2_80117, NM(517), SITE(119543))))); }); Value sd_80124 = get(get(K2_80117, NM(515), SITE(119544)), NM(516), SITE(119545)); Value xl_80125 = ({ const Value t188862 = K2_80117; ({ const Value t188863[] = {get(K2_80117, NM(103), SITE(119546)), z_80119}; invoke(t188862, NM(523), SITE(119547), t188863, uint32_t(2)); }); }); double a2_80126 = (std::floor((({ Value t188864 = get(K2_80117, NM(103), SITE(119548)); (num(t188864) - ((num(xl_80125) - num(get(get(K2_80117, NM(488), SITE(119549)), NM(7), SITE(119550)))) / m3_80123)); }) / num(G23_80120))) - 1.0); double b_80127 = std::ceil((num(({ Value t188865 = get(K2_80117, NM(103), SITE(119551)); add(t188865, Value(((num(get(K2_80117, NM(526), SITE(119552))) - num(xl_80125)) / m3_80123))); })) / num(G23_80120))); Value ink2_80128 = ({ const Value t188866 = K2_80117; ({ const Value t188867[] = {get(K2_80117, NM(49), SITE(119553)), Value(0.75)}; invoke(t188866, NM(479), SITE(119554), t188867, uint32_t(2)); }); });
{ Box* i_80129 = box(Value(a2_80126));
for (bool t188868 = false;; t188868 = true) { if (t188868) { i_80129 = box(i_80129->v); (i_80129->v = Value((num(i_80129->v) + 1.0)));
 } if (!less(i_80129->v, Value(b_80127), 2)) break;
{
double X_80130 = (num(i_80129->v) * num(G23_80120)); Value t_80131 = ({ const Value t188869[] = {K2_80117, Value(X_80130), add(Value(X_80130), G23_80120)}; call(G.homeAt_996, undefined, t188869, uint32_t(3)); });
if (truthy(({ const bool t188875 = ((!truthy(t_80131) || !equal(({ const Value t188870[] = {K2_80117, t_80131}; call(G.typeOf_2946, undefined, t188870, uint32_t(2)); }), type_80118)) || !truthy(({ const Value t188871 = K2_80117; ({ const Value t188872[] = {Value((X_80130 + (num(G23_80120) / 2.0))), Value(((num(G23_80120) / 2.0) + 18.0))}; invoke(t188871, NM(530), SITE(119555), t188872, uint32_t(2)); }); }))); t188875 ? Value(t188875) : ({ const Value t188873 = get(K2_80117, NM(450), SITE(119556)); ({ const Value t188874[] = {Value(function(w13089, "", 1, {Value(X_80130), G23_80120}, 2))}; invoke(t188873, NM(73), SITE(119557), t188874, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_80132 = Value(function(w13090, "r4", 1, {sd_80124, key7_80121, Value(reinterpret_cast<uint64_t>(i_80129), 0)}, 2)); Value x_80133 = ({ const Value t188876 = K2_80117; ({ const Value t188877[] = {Value(X_80130), z_80119}; invoke(t188876, NM(523), SITE(119558), t188877, uint32_t(2)); }); }); Value y_80134 = add(({ const Value t188878 = K2_80117; ({ const Value t188879[] = {({ const Value t188880 = get(K2_80117, NM(515), SITE(119559)); ({ const Value t188881[] = {Value((X_80130 + (num(G23_80120) / 2.0)))}; invoke(t188880, NM(42), SITE(119560), t188881, uint32_t(1)); }); }), z_80119}; invoke(t188878, NM(524), SITE(119561), t188879, uint32_t(2)); }); }), Value(2.0));
Value on14_80135 = ({ const Value t188882[] = {K2_80117, i_80129->v}; call(G.flick2_2853, undefined, t188882, uint32_t(2)); });
(void)({ const Value t188883 = K2_80117; ({ const Value t188884[] = {glue({type_80118, on14_80135, TX(115), i_80129->v}), x_80133, y_80134, Value(m3_80123), listed({Value((-4.0)), Value(26.0), add(G23_80120, Value(5.0)), Value(2.5)}), Value(function(w13091, "", 2, {f3_80122, r4_80132, Value(reinterpret_cast<uint64_t>(i_80129), 0), Value(X_80130), on14_80135}, 2)), Value(function(w13092, "", 1, {x_80133, y_80134, Value(m3_80123), ink2_80128, r4_80132}, 2))}; invoke(t188883, NM(400), SITE(119562), t188884, uint32_t(7)); }); });
}
} }
return undefined;
}
// BANK4 93268
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80233 = c[0]; Value X_80234 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t189035[] = {sd_80233, Value(1988.0), Value((num(X_80234) / 700.0))}; call(G.noise_269, undefined, t189035, uint32_t(3)); })))));
}
// snow 97433
Value w13526(const Call& c) { (void)c;     Value d_82535 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82535) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 97563
Value w13529(const Call& c) { (void)c;     Value r4_82538 = c[0]; 
return (less(r4_82538, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82538, Value(0.84), 0) ? listed({TX(2569), Value(2.0), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.2)})));
}
// stick2 97812
Value w13541(const Call& c) { (void)c;     Value x02_82555 = c[0]; Value y02_82556 = c[1]; Value x12_82557 = c[2]; Value y12_82558 = c[3]; Value w0_82559 = c[4]; Value t194967 = c[5]; if (t194967.undef()) t194967 = w0_82559; Value w1_82560 = t194967; 
double d_82561 = ({ const double t194969 = ({ double t194968 = (num(x12_82557) - num(x02_82555)); Jhypot(t194968, (num(y12_82558) - num(y02_82556))); }); truthy(t194969) ? t194969 : 1.0; }); double a2_82562 = ((-(num(y12_82558) - num(y02_82556))) / d_82561); double b_82563 = ((num(x12_82557) - num(x02_82555)) / d_82561);
return listed({listed({add(x02_82555, Value((a2_82562 * num(w0_82559)))), add(y02_82556, Value((b_82563 * num(w0_82559))))}), listed({add(x12_82557, Value((a2_82562 * num(w1_82560)))), add(y12_82558, Value((b_82563 * num(w1_82560))))}), listed({Value((num(x12_82557) - (a2_82562 * num(w1_82560)))), Value((num(y12_82558) - (b_82563 * num(w1_82560))))}), listed({Value((num(x02_82555) - (a2_82562 * num(w0_82559)))), Value((num(y02_82556) - (b_82563 * num(w0_82559))))})});
}
// h4 97841
Value f13546(double n4_82595, Value s2_82588) { Globals& G = *now_; 
return ({ const Value t195013[] = {s2_82588, Value(n4_82595)}; call(G.hash_268, undefined, t195013, uint32_t(2)); });
}
// function 98037
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82819 = c[0]; 
return ({ const Value t195266[] = {add(s2_82819, Value(80.0)), made(SHAPE(2019), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3086, undefined, t195266, uint32_t(2)); });
}
// window2 98066
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82830 = c[0]; Value P15_82831 = c[1]; Value x_82832 = c[2]; Value y_82833 = c[3]; Value w_82834 = c[4]; Value h4_82835 = c[5]; Value col_82836 = c[6]; Value s2_82837 = c[7]; Value lit8_82838 = c[8]; Value line10_82839 = c[9]; 
(void)({ const Value t195292 = P15_82831; ({ const Value t195293[] = {x_82832, y_82833, w_82834, h4_82835, col_82836, line10_82839}; invoke(t195292, NM(488), SITE(123355), t195293, uint32_t(6)); }); });
double a2_82840 = (less(lit8_82838, Value(0.0), 1) ? (num(lit8_82838) * num(({ const Value t195294 = get(K2_82830, NM(207), SITE(123356)); ({ const Value t195295[] = {({ const Value t195296[] = {s2_82837, Value(773.0)}; call(G.hash_268, undefined, t195296, uint32_t(2)); }), ({ const Value t195297[] = {s2_82837, Value(774.0)}; call(G.hash_268, undefined, t195297, uint32_t(2)); })}; invoke(t195294, NM(154), SITE(123357), t195295, uint32_t(2)); }); }))) : 0.0);
if ((a2_82840 > 0.01)) {
(void)({ const Value t195298 = P15_82831; ({ const Value t195299[] = {x_82832, y_82833, w_82834, h4_82835, ({ const Value t195300 = K2_82830; ({ const Value t195301[] = {G.WARM13_3110, Value((0.92 * a2_82840))}; invoke(t195300, NM(479), SITE(123358), t195301, uint32_t(2)); }); }), Value(false)}; invoke(t195298, NM(488), SITE(123359), t195299, uint32_t(6)); }); });
}
return undefined;
}
// people 98247
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82875 = c[0]; Value a2_82876 = c[1]; Value b_82877 = c[2]; Value y_82878 = c[3]; 
double n3_82879 = Jmax(3.0, Jround(((num(b_82877) - num(a2_82876)) / 0.42)));
{ double i_82880 = 0.0;
for (; (i_82880 < n3_82879); (i_82880 = (i_82880 + 1.0))) {
{
Value x_82881 = ({ Value t195355 = add(a2_82876, Value(0.2)); add(t195355, Value((({ double t195354 = ((num(b_82877) - num(a2_82876)) - 0.4); (t195354 * i_82880); }) / (n3_82879 - 1.0)))); }); Value h4_82882 = ({ Value t195357 = add(y_82878, Value(0.42)); add(t195357, Value((0.09 * num(({ const Value t195356[] = {Value(i_82880), Value(77.0)}; call(G.hash_268, undefined, t195356, uint32_t(2)); }))))); });
(void)({ const Value t195358 = c2_82875; ({ const Value t195359[] = {Value((num(x_82881) - 0.17)), y_82878}; invoke(t195358, NM(326), SITE(123384), t195359, uint32_t(2)); }); });
(void)({ const Value t195360 = c2_82875; ({ const Value t195361[] = {Value((num(x_82881) - 0.16)), Value((num(h4_82882) - 0.06))}; invoke(t195360, NM(276), SITE(123385), t195361, uint32_t(2)); }); });
(void)({ const Value t195362 = c2_82875; ({ const Value t195363[] = {Value((num(x_82881) - 0.14)), h4_82882, x_82881, h4_82882}; invoke(t195362, NM(327), SITE(123386), t195363, uint32_t(4)); }); });
(void)({ const Value t195364 = c2_82875; ({ const Value t195365[] = {add(x_82881, Value(0.15)), h4_82882, add(x_82881, Value(0.17)), Value((num(h4_82882) - 0.06))}; invoke(t195364, NM(327), SITE(123387), t195365, uint32_t(4)); }); });
(void)({ const Value t195366 = c2_82875; ({ const Value t195367[] = {add(x_82881, Value(0.18)), y_82878}; invoke(t195366, NM(276), SITE(123388), t195367, uint32_t(2)); }); });
(void)({ const Value t195368 = c2_82875; invoke(t195368, NM(277), SITE(123389), nullptr, uint32_t(0)); });
(void)({ const Value t195369 = c2_82875; ({ const Value t195370[] = {add(x_82881, Value(0.11)), add(h4_82882, Value(0.14))}; invoke(t195369, NM(326), SITE(123390), t195370, uint32_t(2)); }); });
(void)({ const Value t195371 = c2_82875; ({ const Value t195372[] = {x_82881, add(h4_82882, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3108)}; invoke(t195371, NM(275), SITE(123391), t195372, uint32_t(5)); }); });
}
} }
return Value(true);
}
// rhinos 98482
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83073 = c[0]; Value q2_83074 = c[1]; Value T6_83075 = c[2]; 
(void)({ Value t195650 = ({ const Value t195649[] = {T6_83075, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195649, uint32_t(4)); }); f3004(K2_83073, q2_83074, T6_83075, TX(13039), t195650, 11.0, made(SHAPE(2028), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 98880
Value w13718(const Call& c) { (void)c;   const Value T6_83389 = c.fn->held_()[0];  Value o_83392 = c[0]; 
return ({ const Value t196642 = T6_83389; ({ const Value t196643[] = {o_83392}; invoke(t196642, NM(204), SITE(124174), t196643, uint32_t(1)); }); });
}
// function 99175
Value w13756(const Call& c) { (void)c;   const Value K2_83572 = c.fn->held_()[0]; const Value i_83573 = c.fn->held_()[1];   
{ double j_83576 = 0.0;
for (; (j_83576 < 3.0); (j_83576 = (j_83576 + 1.0))) {
(void)({ const Value t197155 = K2_83572; ({ const Value t197156[] = {TX(13042), Value(({ double t197157 = (num(get(i_83573, NM(103), SITE(124527))) - 3.0); (t197157 + (j_83576 * 2.8)); })), Value((num(get(i_83573, NM(522), SITE(124528))) - 1.0)), made(SHAPE(2037), {Value((truthy(double(i32(j_83576) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t197158 = get(K2_83572, NM(507), SITE(124529)); add(t197158, Value(j_83576)); })})}; invoke(t197155, NM(1161), SITE(124530), t197156, uint32_t(4)); }); });
} }
return undefined;
}
// sandtown 99659
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83872 = c[0]; Value i_83873 = c[1]; Value T6_83874 = c[2]; 
if (!truthy(({ const Value t198186[] = {K2_83872, i_83873, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198186, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83875 = ({ const Value t198187 = K2_83872; ({ const Value t198188[] = {({ const Value t198189 = K2_83872; ({ const Value t198190[] = {get(i_83873, NM(522), SITE(125253)), ({ const Value t198191 = get(K2_83872, NM(207), SITE(125254)); ({ const Value t198192[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t198191, NM(193), SITE(125255), t198192, uint32_t(1)); }); })}; invoke(t198189, NM(372), SITE(125256), t198190, uint32_t(2)); }); })}; invoke(t198187, NM(479), SITE(125257), t198188, uint32_t(1)); }); });
{ double e_83876 = 0.0;
for (; (e_83876 < 4.0); (e_83876 = (e_83876 + 1.0))) {
{
Value P15_83877 = ({ const Value t198194[] = {K2_83872, i_83873, T6_83874, Value(((-30.0) + (e_83876 * 17.0)))}; call(G.at9_3141, undefined, t198194, uint32_t(4)); }); double up6_83878 = Jmod(e_83876, 2.0); double w_83879 = (9.0 + (3.0 * num(({ const Value t198195 = T6_83874; ({ const Value t198196[] = {Value(e_83876)}; invoke(t198195, NM(61), SITE(125258), t198196, uint32_t(1)); }); })))); double h4_83880 = (3.6 + (up6_83878 * 3.2)); Value wall6_83881 = ({ const Value t198197 = T6_83874; ({ const Value t198198[] = {({ Value t198199 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t198199, e_83876); })}; invoke(t198197, NM(484), SITE(125259), t198198, uint32_t(1)); }); });
(void)({ const Value t198200 = P15_83877; ({ const Value t198201[] = {Value(0.0), Value(0.0), Value(w_83879), Value(h4_83880), wall6_83881}; invoke(t198200, NM(488), SITE(125260), t198201, uint32_t(5)); }); });
(void)({ const Value t198202 = P15_83877; ({ const Value t198203[] = {listed({listed({Value((-0.4)), Value(h4_83880)}), listed({Value((w_83879 * 0.24)), Value((h4_83880 + 2.4))}), listed({Value((w_83879 * 0.5)), Value((h4_83880 + 2.2))}), listed({Value((w_83879 * 0.56)), Value((h4_83880 + 1.1))}), listed({Value((w_83879 * 0.7)), Value((h4_83880 + 2.3))}), listed({Value((w_83879 + 0.4)), Value(h4_83880)})}), ({ const Value t198204 = T6_83874; ({ const Value t198205[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t198204, NM(484), SITE(125261), t198205, uint32_t(1)); }); })}; invoke(t198202, NM(487), SITE(125262), t198203, uint32_t(2)); }); });
{ double q2_83883 = 0.0;
for (; (q2_83883 < 3.0); (q2_83883 = (q2_83883 + 1.0))) {
{ double u_83884 = 0.0;
for (; (u_83884 <= up6_83878); (u_83884 = (u_83884 + 1.0))) {
(void)({ const Value t198208 = P15_83877; ({ const Value t198209[] = {Value((w_83879 * (0.12 + (0.3 * q2_83883)))), Value((1.2 + (u_83884 * 3.2))), Value(1.1), Value(1.6), ({ const Value t198210 = T6_83874; ({ const Value t198211[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t198210, NM(484), SITE(125263), t198211, uint32_t(1)); }); })}; invoke(t198208, NM(488), SITE(125264), t198209, uint32_t(5)); }); });
} }
} }
Value l_83882 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83885 = 0.0;
for (; (q2_83885 <= 10.0); (q2_83885 = (q2_83885 + 1.0))) {
(void)({ const Value t198213 = l_83882; ({ const Value t198214[] = {listed({Value(((-3.0) + ((q2_83885 * (w_83879 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t198219 = ({ double t198217 = (1.2 + (1.3 * num(({ const Value t198215 = T6_83874; ({ const Value t198216[] = {Value((e_83876 + 20.0))}; invoke(t198215, NM(61), SITE(125265), t198216, uint32_t(1)); }); })))); (t198217 * Jpow(std::sin(((q2_83885 / 10.0) * M_PI)), 0.8)); }); (t198219 * (0.7 + (0.5 * std::sin(({ double t198218 = (q2_83885 * 0.9); (t198218 + e_83876); }))))); })))})}; invoke(t198213, NM(2), SITE(125266), t198214, uint32_t(1)); }); });
} }
(void)({ const Value t198220 = l_83882; ({ const Value t198221[] = {listed({Value((w_83879 + 2.0)), Value((-0.2))})}; invoke(t198220, NM(2), SITE(125267), t198221, uint32_t(1)); }); });
(void)({ const Value t198222 = P15_83877; ({ const Value t198223[] = {l_83882, sandc_83875, Value(false)}; invoke(t198222, NM(487), SITE(125268), t198223, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100158
Value w13820(const Call& c) { (void)c;   const double y_83968 = num(c.fn->held_()[0]);  Value a2_83982 = c[0]; 
return listed({listed({Value((num(a2_83982) * 0.62)), Value((y_83968 + 2.7))}), listed({Value((num(a2_83982) * 1.08)), Value(y_83968)})});
}
// function 100246
Value w13841(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84043 = c.fn->held_()[0];  Value n3_84056 = c[0]; Value X_84057 = c[1]; Value z_84058 = c[2]; Value o_84059 = c[3]; 
return ({ const Value t198705[] = {K2_84043, null, Value(function(w13842, "", 1, {X_84057, z_84058, n3_84056, o_84059}, 2))}; call(G.alive_2632, undefined, t198705, uint32_t(3)); });
}
// pane7 100900
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84309 = c[0]; Value h4_84310 = c[1]; Value t199510 = c[2]; if (t199510.undef()) t199510 = G.WARM15_3189; Value col_84311 = t199510; 
return ({ const Value t199511 = K2_84309; ({ const Value t199512[] = {({ const Value t199513 = K2_84309; ({ const Value t199514[] = {({ const Value t199515 = K2_84309; ({ const Value t199516[] = {({ const Value t199517 = get(K2_84309, NM(207), SITE(126061)); ({ const Value t199518[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t199517, NM(193), SITE(126062), t199518, uint32_t(1)); }); }), get(get(K2_84309, NM(207), SITE(126063)), NM(104), SITE(126064)), Value(0.3)}; invoke(t199515, NM(480), SITE(126065), t199516, uint32_t(3)); }); }), col_84311, Value((0.92 * num(({ const Value t199519 = get(K2_84309, NM(207), SITE(126066)); ({ const Value t199520[] = {h4_84310, Value(Jmod((num(h4_84310) * 7.31), 1.0))}; invoke(t199519, NM(154), SITE(126067), t199520, uint32_t(2)); }); }))))}; invoke(t199513, NM(480), SITE(126068), t199514, uint32_t(3)); }); })}; invoke(t199511, NM(479), SITE(126069), t199512, uint32_t(1)); }); });
}
// graves 102195
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84880 = c[0]; Value i_84881 = c[1]; Value T6_84882 = c[2]; 
const Value t200604 = T6_84882; needObject(t200604); Value r4_84883 = get(t200604, NM(61), SITE(126628)); Value P15_84884 = ({ const Value t200605[] = {K2_84880, get(T6_84882, NM(481), SITE(126629)), add(get(T6_84882, NM(8), SITE(126630)), Value(1.0)), get(T6_84882, NM(302), SITE(126631)), get(T6_84882, NM(49), SITE(126632))}; call(G.pen5_3198, undefined, t200605, uint32_t(5)); });
(void)({ const double t200606 = 0.9; set(get(K2_84880, NM(186), SITE(126633)), NM(290), Value(t200606), SITE(126634)); t200606; });
{ double j_84885 = 0.0;
for (; (j_84885 < 9.0); (j_84885 = (j_84885 + 1.0))) {
{
Value a2_84886 = ({ double t200609 = ((j_84885 - 4.5) * 3.0); add(Value(t200609), ({ const Value t200608[] = {Value(j_84885)}; call(r4_84883, undefined, t200608, uint32_t(1)); })); }); double h4_84887 = (1.0 + (0.9 * num(({ const Value t200610[] = {Value((10.0 + j_84885))}; call(r4_84883, undefined, t200610, uint32_t(1)); })))); Value q2_84888 = ({ const Value t200611 = T6_84882; ({ const Value t200612[] = {({ Value t200614 = G.WASH_3246; element(t200614, double(i32((num(({ const Value t200613[] = {Value((20.0 + j_84885))}; call(r4_84883, undefined, t200613, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t200611, NM(484), SITE(126635), t200612, uint32_t(1)); }); });
(void)({ const Value t200615 = P15_84884; ({ const Value t200616[] = {a2_84886, Value(0.0), Value(1.8), Value(0.5), ({ const Value t200617 = T6_84882; ({ const Value t200618[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t200617, NM(484), SITE(126636), t200618, uint32_t(1)); }); })}; invoke(t200615, NM(488), SITE(126637), t200616, uint32_t(5)); }); });
(void)({ const Value t200619 = P15_84884; ({ const Value t200620[] = {add(a2_84886, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84887), q2_84888}; invoke(t200619, NM(488), SITE(126638), t200620, uint32_t(5)); }); });
(void)({ const Value t200621 = P15_84884; ({ const Value t200622[] = {listed({listed({a2_84886, Value((0.5 + h4_84887))}), listed({add(a2_84886, Value(0.3)), Value((0.6 + h4_84887)), add(a2_84886, Value(0.8)), Value((1.1 + h4_84887))}), listed({add(a2_84886, Value(1.4)), Value((0.6 + h4_84887)), add(a2_84886, Value(1.8)), Value((0.5 + h4_84887))})}), ({ const Value t200623 = T6_84882; ({ const Value t200624[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t200623, NM(484), SITE(126639), t200624, uint32_t(1)); }); })}; invoke(t200621, NM(722), SITE(126640), t200622, uint32_t(2)); }); });
}
} }
return undefined;
}
// r4 103537
Value f14114(Value n3_85714, Value i_85704) { Globals& G = *now_; 
return ({ const Value t203189[] = {get(i_85704, NM(516), SITE(128403)), n3_85714}; call(G.hash_268, undefined, t203189, uint32_t(2)); });
}
Value w14114(const Call& c) { (void)c; const Value i_85704 = c.fn->held_()[0]; return Value(f14114(c[0], i_85704)); }
// function 104488
Value w14157(const Call& c) { (void)c;     Value __85974 = c[0]; Value e_85975 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85975) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85975) * 1.36))), Value(7.9)})});
}
// monkeybridge 104985
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86346 = c[0]; Value i_86347 = c[1]; Value T6_86348 = c[2]; 
const Value t205058 = T6_86348; needObject(t205058); Value r4_86349 = get(t205058, NM(61), SITE(129461)); Value y_86350 = add(({ const Value t205059 = K2_86346; ({ const Value t205060[] = {Value(3.0), get(i_86347, NM(522), SITE(129462))}; invoke(t205059, NM(524), SITE(129463), t205060, uint32_t(2)); }); }), Value(1.0)); Value P15_86351 = ({ const Value t205061[] = {K2_86346, get(T6_86348, NM(481), SITE(129464)), y_86350, get(T6_86348, NM(302), SITE(129465)), get(T6_86348, NM(49), SITE(129466))}; call(G.pen5_3198, undefined, t205061, uint32_t(5)); }); const Value t205062 = K2_86346; needObject(t205062); Value c2_86352 = get(t205062, NM(186), SITE(129467));
(void)({ const double t205063 = 0.9; set(c2_86352, NM(290), Value(t205063), SITE(129468)); t205063; });

for (Walk t205064(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t205064.next();) { Value a2_86363 = t205064.now();
(void)f14202(add(a2_86363, Value((2.0 * num(({ const Value t205065[] = {Value(double(i32(std::fabs(num(a2_86363))) | i32(0.0)))}; call(r4_86349, undefined, t205065, uint32_t(1)); }))))), i_86347, P15_86351, T6_86348);
}
for (Walk t205066(listed({Value((-12.4)), Value(12.2)})); t205066.next();) { Value a2_86364 = t205066.now();
(void)f14202(a2_86364, i_86347, P15_86351, T6_86348);
}
Value wood5_86354 = ({ const Value t205067 = T6_86348; ({ const Value t205068[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t205067, NM(484), SITE(129469), t205068, uint32_t(1)); }); }); Value l_86355 = Value(array());
{ double e_86365 = 0.0;
for (; (e_86365 <= 10.0); (e_86365 = (e_86365 + 1.0))) {
(void)({ const Value t205070 = l_86355; ({ const Value t205071[] = {listed({Value(((-11.0) + (e_86365 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_86365 / 10.0) * M_PI)))))})}; invoke(t205070, NM(2), SITE(129470), t205071, uint32_t(1)); }); });
} }
(void)({ const Value t205072 = P15_86351; ({ const Value t205073[] = {listed({l_86355}), wood5_86354, Value(Jmax(1.3, (0.22 * num(get(T6_86348, NM(302), SITE(129471))))))}; invoke(t205072, NM(210), SITE(129472), t205073, uint32_t(3)); }); });
(void)({ const Value t205074 = P15_86351; ({ const Value t205075[] = {({ Arr* t205076 = array(2); t205076->push(({ const Value t205077 = l_86355; ({ const Value t205078[] = {Value(function(w14204, "", 1, {}, 2))}; invoke(t205077, NM(16), SITE(129473), t205078, uint32_t(1)); }); })); spread(t205076, ({ const Value t205079 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t205080[] = {Value(function(w14205, "", 1, {l_86355}, 2))}; invoke(t205079, NM(206), SITE(129474), t205080, uint32_t(1)); }); })); Value{t205076}; }), wood5_86354, Value(Jmax(1.0, (0.1 * num(get(T6_86348, NM(302), SITE(129475))))))}; invoke(t205074, NM(210), SITE(129476), t205075, uint32_t(3)); }); });
if ((less(get(get(K2_86346, NM(207), SITE(129477)), NM(65), SITE(129478)), Value(0.75), 0) && less(get(T6_86348, NM(302), SITE(129479)), Value(1.6), 1))) {
{
double u_86369 = (0.5 + (0.42 * std::sin((num(get(K2_86346, NM(507), SITE(129480))) * 0.12)))); double a2_86370 = ((-11.0) + (22.0 * u_86369)); double b_86371 = (1.4 + (2.0 * std::sin((u_86369 * M_PI)))); Value Q6_86372 = ({ const Value t205081[] = {K2_86346, ({ const Value t205082 = P15_86351; ({ const Value t205083[] = {Value(a2_86370)}; invoke(t205082, NM(481), SITE(129481), t205083, uint32_t(1)); }); }), ({ const Value t205084 = P15_86351; ({ const Value t205085[] = {Value(b_86371)}; invoke(t205084, NM(485), SITE(129482), t205085, uint32_t(1)); }); }), get(T6_86348, NM(302), SITE(129483)), get(T6_86348, NM(49), SITE(129484)), Value(((std::cos((num(get(K2_86346, NM(507), SITE(129485))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205081, uint32_t(6)); }); double s2_86373 = (std::sin((num(get(K2_86346, NM(507), SITE(129486))) * 3.0)) * 0.2);
(void)({ const Value t205086 = Q6_86372; ({ const Value t205087[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_86373), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_86373)), Value(0.0)})})}), ({ const Value t205088 = T6_86348; ({ const Value t205089[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t205088, NM(484), SITE(129487), t205089, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86348, NM(302), SITE(129488))))))}; invoke(t205086, NM(210), SITE(129489), t205087, uint32_t(3)); }); });
(void)({ const Value t205090 = Q6_86372; ({ const Value t205091[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t205092 = T6_86348; ({ const Value t205093[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t205092, NM(484), SITE(129490), t205093, uint32_t(1)); }); })}; invoke(t205090, NM(487), SITE(129491), t205091, uint32_t(2)); }); });
(void)({ const Value t205094[] = {K2_86346, ({ const Value t205095 = Q6_86372; ({ const Value t205096[] = {Value(0.0)}; invoke(t205095, NM(481), SITE(129492), t205096, uint32_t(1)); }); }), ({ const Value t205097 = Q6_86372; ({ const Value t205098[] = {Value(0.0)}; invoke(t205097, NM(485), SITE(129493), t205098, uint32_t(1)); }); }), get(T6_86348, NM(302), SITE(129494)), Value(1.66), Value(0.27), get(i_86347, NM(522), SITE(129495))}; call(G.cone4_3247, undefined, t205094, uint32_t(7)); });
}
}
(void)({ const Value t205099[] = {K2_86346, P15_86351, Value((2.0 + (3.0 * std::sin((num(get(K2_86346, NM(507), SITE(129496))) * 0.06))))), Value(5.0), ({ const Value t205100 = T6_86348; ({ const Value t205101[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t205100, NM(484), SITE(129497), t205101, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t205099, uint32_t(5)); });
if (less(get(get(K2_86346, NM(207), SITE(129498)), NM(65), SITE(129499)), Value(0.01), 1)) {
(void)({ const Value t205102[] = {K2_86346, P15_86351, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3243, Value(0.8), Value(2.4)}; call(G.lampRow_3258, undefined, t205102, uint32_t(6)); });
}
return undefined;
}
// function 105434
Value w14240(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86653 = c.fn->held_()[0]; const Value l_86654 = c.fn->held_()[1]; const Value K2_86652 = c.fn->held_()[2]; const Value a2_86655 = c.fn->held_()[3];  Value d_86656 = c[0]; Value share9_86657 = c[1]; 
return ({ const Value t205888 = P15_86653; ({ const Value t205889[] = {({ const Value t205890 = l_86654; ({ const Value t205891[] = {Value(function(w14241, "", 1, {d_86656, P15_86653}, 2))}; invoke(t205890, NM(16), SITE(130034), t205891, uint32_t(1)); }); }), ({ const Value t205892[] = {K2_86652, Value(((num(a2_86655) * num(get(get(K2_86652, NM(207), SITE(130035)), NM(501), SITE(130036)))) * num(share9_86657)))}; call(G.shade8_3316, undefined, t205892, uint32_t(2)); }), Value(false)}; invoke(t205888, NM(487), SITE(130037), t205889, uint32_t(3)); }); });
}
// species 108037
Value w14422(const Call& c) { (void)c;     Value r4_87630 = c[0]; 
return (less(r4_87630, Value(0.8), 0) ? listed({TX(2241), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(6.0), Value(9.0)}));
}
// cart 108216
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87660 = c[0]; Value x_87661 = c[1]; Value w_87662 = c[2]; Value q2_87663 = c[3]; 
const Value t208436 = S44_87660; needObject(t208436); Value P15_87664 = get(t208436, NM(892), SITE(131478)); Value mat5_87665 = get(t208436, NM(484), SITE(131479));
(void)({ const Value t208437 = P15_87664; ({ const Value t208438[] = {Value((num(x_87661) - (num(w_87662) / 2.0))), Value(0.5), w_87662, Value(0.62), ({ const Value t208439[] = {q2_87663}; call(mat5_87665, undefined, t208439, uint32_t(1)); })}; invoke(t208437, NM(488), SITE(131480), t208438, uint32_t(5)); }); });
if (truthy(get(S44_87660, NM(34), SITE(131481)))) {
(void)({ const Value t208440 = P15_87664; ({ const Value t208441[] = {listed({listed({listed({Value((num(x_87661) - (num(w_87662) / 2.0))), Value(0.8)}), listed({add(x_87661, Value((num(w_87662) / 2.0))), Value(0.8)})})}), ({ const Value t208442[] = {S44_87660, Value(0.2)}; call(G.K__3168, undefined, t208442, uint32_t(2)); }), Value(0.8)}; invoke(t208440, NM(210), SITE(131482), t208441, uint32_t(3)); }); });
}
for (Walk t208443(listed({Value((-0.32)), Value(0.32)})); t208443.next();) { Value a2_87666 = t208443.now();
{
(void)({ const Value t208444 = P15_87664; ({ const Value t208445[] = {add(x_87661, Value((num(a2_87666) * num(w_87662)))), Value(0.3), Value(0.3), get(S44_87660, NM(190), SITE(131483)), Value(false)}; invoke(t208444, NM(349), SITE(131484), t208445, uint32_t(5)); }); });
(void)({ const Value t208446 = P15_87664; ({ const Value t208447[] = {add(x_87661, Value((num(a2_87666) * num(w_87662)))), Value(0.3), Value(0.2), ({ const Value t208448[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87665, undefined, t208448, uint32_t(1)); }), Value(false)}; invoke(t208446, NM(349), SITE(131485), t208447, uint32_t(5)); }); });
}
}
(void)({ const Value t208449 = P15_87664; ({ const Value t208450[] = {listed({listed({listed({add(x_87661, Value((num(w_87662) / 2.0))), Value(1.0)}), listed({add(add(x_87661, Value((num(w_87662) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87660, NM(190), SITE(131486)), Value(1.4)}; invoke(t208449, NM(210), SITE(131487), t208450, uint32_t(3)); }); });
return undefined;
}
// function 109524
Value w14550(const Call& c) { (void)c;   const Value K2_88012 = c.fn->held_()[0];  Value q2_88015 = c[0]; 
return Value(((equal(get(q2_88015, NM(83), SITE(131919)), TX(486)) && ({ double t209275 = (num(get(q2_88015, NM(103), SITE(131920))) - 700.0); less(Value(t209275), get(K2_88012, NM(103), SITE(131921)), 0); })) && ({ Value t209276 = add(get(q2_88015, NM(101), SITE(131922)), Value(700.0)); less(t209276, get(K2_88012, NM(103), SITE(131923)), 1); })));
}
// function 109528
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88016 = c[0]; 
Value t_88017 = ({ const Value t209277 = get(K2_88016, NM(450), SITE(131924)); ({ const Value t209278[] = {Value(function(w14552, "", 1, {K2_88016}, 2))}; invoke(t209277, NM(208), SITE(131925), t209278, uint32_t(1)); }); }); Value look7_88018 = ({ const Value t209283 = t_88017; !truthy(t209283) ? t209283 : get(({ Value t209282 = get(K2_88016, NM(619), SITE(131926)); element(t209282, get(({ const Value t209279 = get(K2_88016, NM(515), SITE(131927)); ({ const Value t209280[] = {Value((num(({ Value t209281 = get(t_88017, NM(103), SITE(131928)); add(t209281, get(t_88017, NM(101), SITE(131929))); })) / 2.0))}; invoke(t209279, NM(455), SITE(131930), t209280, uint32_t(1)); }); }), NM(199), SITE(131931))); }), NM(256), SITE(131932)); });
if (truthy(({ const Value t209284 = t_88017; !truthy(t209284) ? t209284 : Value(!equal(look7_88018, TX(53))); }))) {
(void)({ const Value t209285[] = {K2_88016, Value((equal(look7_88018, TX(572)) ? 0.34 : (truthy(look7_88018) ? 0.92 : 0.6)))}; call(G.stalls_3396, undefined, t209285, uint32_t(2)); });
}
return undefined;
}
// function 110024
Value w14595(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88174 = c.fn->held_()[0];  Value _2_88175 = c[0]; Value e_88176 = c[1]; 
double a2_88177 = ((((num(e_88176) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_88178 = ({ double t209543 = (1.0 + ((0.13 * (num(({ const Value t209542[] = {s2_88174, e_88176, Value(21.0)}; call(G.hash_268, undefined, t209542, uint32_t(3)); })) - 0.5)) * 2.0)); (t209543 - (truthy(double(i32(num(e_88176)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_88177) * 1.12) * k_88178)), Value((0.92 + ((std::sin(a2_88177) * 1.08) * k_88178)))});
}
// speedway 110818
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88713 = c[0]; Value i_88714 = c[1]; Value T6_88715 = c[2]; 
const Value t211358 = T6_88715; needObject(t211358); Value r4_88716 = get(t211358, NM(61), SITE(133145)); const Value t211359 = K2_88713; needObject(t211359); Value c2_88717 = get(t211359, NM(186), SITE(133146)); Value css12_88718 = get(t211359, NM(479), SITE(133147)); Value L5_88719 = get(t211359, NM(207), SITE(133148)); Value time_88720 = get(t211359, NM(507), SITE(133149)); Value P15_88721 = ({ const Value t211360[] = {K2_88713, i_88714, T6_88715}; call(G.begin_3445, undefined, t211360, uint32_t(3)); }); Value q2_88722 = ({ const Value t211361 = T6_88715; ({ const Value t211362[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t211361, NM(484), SITE(133150), t211362, uint32_t(1)); }); });
(void)({ const Value t211363 = P15_88721; ({ const Value t211364[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88722}; invoke(t211363, NM(487), SITE(133151), t211364, uint32_t(2)); }); });
Value rows6_88723 = Value(array());
{ double e_88724 = 1.0;
for (; (e_88724 < 8.0); (e_88724 = (e_88724 + 1.0))) {
(void)({ const Value t211366 = rows6_88723; ({ const Value t211367[] = {listed({listed({Value(((-92.0) - (e_88724 * 0.5))), Value((e_88724 * 3.2))}), listed({Value((92.0 + (e_88724 * 0.5))), Value((e_88724 * 3.2))})})}; invoke(t211366, NM(2), SITE(133152), t211367, uint32_t(1)); }); });
} }
(void)({ const Value t211368 = P15_88721; ({ const Value t211369[] = {rows6_88723, ({ const Value t211370[] = {get(K2_88713, NM(49), SITE(133153)), Value(0.4)}; call(css12_88718, undefined, t211370, uint32_t(2)); }), Value(0.7)}; invoke(t211368, NM(210), SITE(133154), t211369, uint32_t(3)); }); });
if (less(get(P15_88721, NM(302), SITE(133155)), Value(0.4), 1)) {
{ double e_88725 = 0.0;
for (; (e_88725 < 130.0); (e_88725 = (e_88725 + 1.0))) {
{
(void)({ const Value t211375 = ({ const Value t211372 = T6_88715; ({ const Value t211373[] = {({ Value t211374 = G.SHADE_3441; element(t211374, Jmod(e_88725, 6.0)); })}; invoke(t211372, NM(484), SITE(133156), t211373, uint32_t(1)); }); }); set(c2_88717, NM(27), t211375, SITE(133157)); t211375; });
(void)({ const Value t211376 = c2_88717; ({ const Value t211377[] = {({ const Value t211378 = P15_88721; ({ const Value t211379[] = {Value(((-88.0) + (176.0 * num(({ const Value t211380[] = {Value(e_88725), Value(1.0)}; call(G.hash_268, undefined, t211380, uint32_t(2)); })))))}; invoke(t211378, NM(481), SITE(133158), t211379, uint32_t(1)); }); }), ({ const Value t211381 = P15_88721; ({ const Value t211382[] = {Value((2.0 + (21.0 * num(({ const Value t211383[] = {Value(e_88725), Value(2.0)}; call(G.hash_268, undefined, t211383, uint32_t(2)); })))))}; invoke(t211381, NM(485), SITE(133159), t211382, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t211376, NM(46), SITE(133160), t211377, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t211384 = P15_88721; ({ const Value t211385[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t211386 = T6_88715; ({ const Value t211387[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t211386, NM(484), SITE(133161), t211387, uint32_t(1)); }); })}; invoke(t211384, NM(488), SITE(133162), t211385, uint32_t(5)); }); });
(void)({ const Value t211388 = P15_88721; ({ const Value t211389[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t211390[] = {K2_88713, ({ const Value t211391[] = {Value(1.0)}; call(r4_88716, undefined, t211391, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3197, undefined, t211390, uint32_t(3)); }), Value(false)}; invoke(t211388, NM(488), SITE(133163), t211389, uint32_t(6)); }); });
(void)({ const Value t211392 = P15_88721; ({ const Value t211393[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t211394[] = {({ const Value t211395 = K2_88713; ({ const Value t211396[] = {({ const Value t211397 = L5_88719; ({ const Value t211398[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t211397, NM(193), SITE(133164), t211398, uint32_t(1)); }); }), get(L5_88719, NM(104), SITE(133165)), Value(0.05)}; invoke(t211395, NM(480), SITE(133166), t211396, uint32_t(3)); }); })}; call(css12_88718, undefined, t211394, uint32_t(1)); })}; invoke(t211392, NM(39), SITE(133167), t211393, uint32_t(5)); }); });
for (Walk t211399(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t211399.next();) { Value x_88726 = t211399.now();
{
(void)({ const Value t211400 = P15_88721; ({ const Value t211401[] = {listed({listed({listed({x_88726, Value(26.0)}), listed({x_88726, Value(48.0)})})}), ({ const Value t211402 = T6_88715; ({ const Value t211403[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211402, NM(484), SITE(133168), t211403, uint32_t(1)); }); }), Value(1.1)}; invoke(t211400, NM(210), SITE(133169), t211401, uint32_t(3)); }); });
(void)({ const Value t211404 = P15_88721; ({ const Value t211405[] = {Value((num(x_88726) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t211406 = T6_88715; ({ const Value t211407[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t211406, NM(484), SITE(133170), t211407, uint32_t(1)); }); })}; invoke(t211404, NM(488), SITE(133171), t211405, uint32_t(5)); }); });
if (less(get(L5_88719, NM(65), SITE(133172)), Value(0.02), 1)) {
{
(void)({ const Value t211408[] = {K2_88713, ({ const Value t211409 = P15_88721; ({ const Value t211410[] = {x_88726}; invoke(t211409, NM(481), SITE(133173), t211410, uint32_t(1)); }); }), ({ const Value t211411 = P15_88721; ({ const Value t211412[] = {Value(48.0)}; invoke(t211411, NM(485), SITE(133174), t211412, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88721, NM(302), SITE(133175)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88719, NM(65), SITE(133176)))))}; call(G.glow3_3199, undefined, t211408, uint32_t(6)); });
(void)({ const Value t211414 = ({ const Value t211413[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88719, NM(65), SITE(133177))}; call(css12_88718, undefined, t211413, uint32_t(2)); }); set(c2_88717, NM(27), t211414, SITE(133178)); t211414; });
(void)({ const Value t211415 = c2_88717; ({ const Value t211416[] = {({ const Value t211417 = P15_88721; ({ const Value t211418[] = {Value((num(x_88726) - 3.6))}; invoke(t211417, NM(481), SITE(133179), t211418, uint32_t(1)); }); }), ({ const Value t211419 = P15_88721; ({ const Value t211420[] = {Value(49.4)}; invoke(t211419, NM(485), SITE(133180), t211420, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88721, NM(302), SITE(133181))))), Value((1.8 * num(get(P15_88721, NM(302), SITE(133182)))))}; invoke(t211415, NM(46), SITE(133183), t211416, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t211421 = P15_88721; ({ const Value t211422[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t211423 = T6_88715; ({ const Value t211424[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211423, NM(484), SITE(133184), t211424, uint32_t(1)); }); })}; invoke(t211421, NM(488), SITE(133185), t211422, uint32_t(5)); }); });
{ double e_88727 = 0.0;
for (; (e_88727 < 7.0); (e_88727 = (e_88727 + 1.0))) {
{
double x_88728 = (Jmod(({ double t211431 = ({ double t211429 = ({ double t211427 = (num(time_88720) * (59.0 + (6.0 * num(({ const Value t211426[] = {Value(e_88727), Value(61.0)}; call(G.hash_268, undefined, t211426, uint32_t(2)); }))))); (t211427 + (e_88727 * 17.0)); }); (t211429 + (12.0 * num(({ const Value t211428[] = {Value(e_88727), Value(62.0)}; call(G.hash_268, undefined, t211428, uint32_t(2)); })))); }); (t211431 + (num(({ const Value t211430[] = {Value(3.0)}; call(r4_88716, undefined, t211430, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88728) < 108.0)) {
(void)({ const Value t211432 = P15_88721; ({ const Value t211433[] = {listed({listed({Value((x_88728 - 2.4)), Value(3.4)}), listed({Value((x_88728 - 2.0)), Value(4.3)}), listed({Value((x_88728 - 0.6)), Value(5.0)}), listed({Value((x_88728 + 0.9)), Value(4.9)}), listed({Value((x_88728 + 2.4)), Value(4.2)}), listed({Value((x_88728 + 2.6)), Value(3.4)})}), ({ const Value t211434 = T6_88715; ({ const Value t211435[] = {({ Value t211436 = G.SHADE_3441; element(t211436, Jmod(e_88727, 6.0)); })}; invoke(t211434, NM(484), SITE(133186), t211435, uint32_t(1)); }); }), Value(false)}; invoke(t211432, NM(487), SITE(133187), t211433, uint32_t(3)); }); });
}
}
} }
{ double e_88729 = 0.0;
for (; (e_88729 < 8.0); (e_88729 = (e_88729 + 1.0))) {
{
double x_88730 = ((-90.0) + (e_88729 * 25.6));
(void)({ const Value t211438 = P15_88721; ({ const Value t211439[] = {listed({listed({listed({Value(x_88730), Value(33.0)}), listed({Value(x_88730), Value(38.0)})})}), ({ const Value t211440[] = {get(K2_88713, NM(49), SITE(133188)), Value(0.5)}; call(css12_88718, undefined, t211440, uint32_t(2)); }), Value(0.7)}; invoke(t211438, NM(210), SITE(133189), t211439, uint32_t(3)); }); });
(void)({ const Value t211441 = P15_88721; ({ const Value t211442[] = {listed({listed({Value(x_88730), Value(38.0)}), listed({Value((x_88730 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t211443 = (num(time_88720) * 4.0); (t211443 + e_88729); })))))}), listed({Value(x_88730), Value(35.6)})}), ({ const Value t211444 = T6_88715; ({ const Value t211445[] = {({ Value t211446 = G.SHADE_3441; element(t211446, Jmod(e_88729, 6.0)); })}; invoke(t211444, NM(484), SITE(133190), t211445, uint32_t(1)); }); }), Value(false)}; invoke(t211441, NM(487), SITE(133191), t211442, uint32_t(3)); }); });
}
} }
return undefined;
}
// buoyqueue 111537
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89266 = c[0]; Value q2_89267 = c[1]; Value T6_89268 = c[2]; 
Value P15_89269 = ({ const Value t212970[] = {K2_89266, T6_89268}; call(G.small6_3446, undefined, t212970, uint32_t(2)); }); Value f3_89270 = get(T6_89268, NM(204), SITE(134209));
(void)({ const Value t212971 = P15_89269; ({ const Value t212972[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212973[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_89270, undefined, t212973, uint32_t(1)); })}; invoke(t212971, NM(722), SITE(134210), t212972, uint32_t(2)); }); });
(void)({ const Value t212974 = P15_89269; ({ const Value t212975[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212976[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89270, undefined, t212976, uint32_t(1)); }), Value(false)}; invoke(t212974, NM(488), SITE(134211), t212975, uint32_t(6)); }); });
(void)({ const Value t212977 = P15_89269; ({ const Value t212978[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212979[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_89270, undefined, t212979, uint32_t(1)); }), Value(false)}; invoke(t212977, NM(488), SITE(134212), t212978, uint32_t(6)); }); });
(void)({ const Value t212980 = P15_89269; ({ const Value t212981[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212982[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89270, undefined, t212982, uint32_t(1)); }), Value(false)}; invoke(t212980, NM(488), SITE(134213), t212981, uint32_t(6)); }); });
(void)({ const Value t212983 = P15_89269; ({ const Value t212984[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212985 = K2_89266; ({ const Value t212986[] = {G.BLACK15_3436}; invoke(t212985, NM(479), SITE(134214), t212986, uint32_t(1)); }); })}; invoke(t212983, NM(39), SITE(134215), t212984, uint32_t(5)); }); });
(void)({ const Value t212987 = P15_89269; ({ const Value t212988[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212989 = K2_89266; ({ const Value t212990[] = {G.BLACK15_3436}; invoke(t212989, NM(479), SITE(134216), t212990, uint32_t(1)); }); })}; invoke(t212987, NM(39), SITE(134217), t212988, uint32_t(5)); }); });
{ double j_89271 = 0.0;
for (; (j_89271 < 7.0); (j_89271 = (j_89271 + 1.0))) {
(void)({ const Value t212992 = K2_89266; ({ const Value t212993[] = {({ Value t212994 = add(get(q2_89267, NM(103), SITE(134218)), Value(2.6)); add(t212994, Value((j_89271 * 0.95))); }), add(get(q2_89267, NM(522), SITE(134219)), Value(0.3)), ({ Obj* t212995 = object(5); copyInto(t212995, ({ const Value t212996 = K2_89266; ({ const Value t212997[] = {({ Value t212998 = get(q2_89267, NM(532), SITE(134220)); add(t212998, Value((j_89271 * 5.0))); })}; invoke(t212996, NM(578), SITE(134221), t212997, uint32_t(1)); }); })); t212995->put(NM(152), Value(((j_89271 == 3.0) ? 0.66 : 1.0))); t212995->put(NM(370), Value((-1.0))); t212995->put(NM(361), ((j_89271 == 5.0) ? TX(636) : TX(509))); t212995->put(NM(84), ((j_89271 == 0.0) ? TX(1079) : TX(2))); Value{t212995}; })}; invoke(t212992, NM(579), SITE(134222), t212993, uint32_t(3)); }); });
} }
(void)({ const Value t212999 = K2_89266; ({ const Value t213000[] = {Value((num(get(q2_89267, NM(103), SITE(134223))) - 2.1)), get(q2_89267, NM(522), SITE(134224)), ({ Obj* t213001 = object(3); copyInto(t213001, ({ const Value t213002 = K2_89266; ({ const Value t213003[] = {add(get(q2_89267, NM(532), SITE(134225)), Value(60.0))}; invoke(t213002, NM(578), SITE(134226), t213003, uint32_t(1)); }); })); t213001->put(NM(361), TX(1417)); t213001->put(NM(507), Value((num(get(K2_89266, NM(507), SITE(134227))) * 0.4))); Value{t213001}; })}; invoke(t212999, NM(579), SITE(134228), t213000, uint32_t(3)); }); });
return undefined;
}
// at19 113158
Value w14829(const Call& c) { (void)c;   const Value K2_89864 = c.fn->held_()[0]; const Value X_89872 = c.fn->held_()[1]; const Value H7_89876 = c.fn->held_()[2];  Value a2_89888 = c[0]; Value z_89889 = c[1]; 
return listed({({ const Value t214839 = K2_89864; ({ const Value t214840[] = {add(X_89872, a2_89888), z_89889}; invoke(t214839, NM(523), SITE(135238), t214840, uint32_t(2)); }); }), add(({ const Value t214841 = K2_89864; ({ const Value t214842[] = {H7_89876, z_89889}; invoke(t214841, NM(524), SITE(135239), t214842, uint32_t(2)); }); }), Value(1.0))});
}
// function 113312
Value w14852(const Call& c) { (void)c;     Value x_90011 = c[0]; 
return listed({listed({x_90011, Value(3.0)}), listed({x_90011, Value((less(x_90011, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// crawler 113546
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90159 = c[0]; Value i_90160 = c[1]; Value T6_90161 = c[2]; 
const Value t215711 = T6_90161; needObject(t215711); Value mat5_90162 = get(t215711, NM(484), SITE(135664)); Value r4_90163 = get(t215711, NM(61), SITE(135665)); Value m3_90164 = get(t215711, NM(302), SITE(135666)); Value u_90165 = element(({ const Value t215712[] = {({ Value t215714 = get(K2_90159, NM(507), SITE(135667)); add(t215714, Value((num(({ const Value t215713[] = {Value(1.0)}; call(r4_90163, undefined, t215713, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3477, undefined, t215712, uint32_t(3)); }), 0.0); Value P15_90166 = ({ const Value t215715[] = {K2_90159, ({ Value t215716 = get(T6_90161, NM(481), SITE(135668)); add(t215716, Value((num(u_90165) * num(m3_90164)))); }), add(get(T6_90161, NM(8), SITE(135669)), Value(1.0)), m3_90164, get(T6_90161, NM(49), SITE(135670))}; call(G.pen5_3198, undefined, t215715, uint32_t(5)); }); Value st6_90167 = ({ const Value t215717[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_90162, undefined, t215717, uint32_t(1)); }); Value or_90168 = ({ const Value t215718[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_90162, undefined, t215718, uint32_t(1)); }); Value w_90169 = ({ const Value t215719[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90162, undefined, t215719, uint32_t(1)); });
for (Walk t215720(listed({Value((-17.0)), Value(9.0)})); t215720.next();) { Value x_90170 = t215720.now();
{
(void)({ const Value t215721 = P15_90166; ({ const Value t215722[] = {x_90170, Value(0.4), Value(9.0), Value(3.0), ({ const Value t215723[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_90162, undefined, t215723, uint32_t(1)); })}; invoke(t215721, NM(488), SITE(135671), t215722, uint32_t(5)); }); });
(void)({ const Value t215724 = P15_90166; ({ const Value t215725[] = {listed({listed({listed({add(x_90170, Value(0.6)), Value(1.9)}), listed({add(x_90170, Value(8.4)), Value(1.9)})})}), ({ const Value t215726[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90162, undefined, t215726, uint32_t(1)); }), Value(1.4)}; invoke(t215724, NM(210), SITE(135672), t215725, uint32_t(3)); }); });
}
}
(void)({ const Value t215727 = P15_90166; ({ const Value t215728[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_90167}; invoke(t215727, NM(488), SITE(135673), t215728, uint32_t(5)); }); });
(void)({ const Value t215729 = P15_90166; ({ const Value t215730[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_90167}; invoke(t215729, NM(488), SITE(135674), t215730, uint32_t(5)); }); });
if (less(m3_90164, Value(0.7), 1)) {
(void)({ const Value t215731 = P15_90166; ({ const Value t215732[] = {({ const Value t215733[] = {P15_90166, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3548, undefined, t215733, uint32_t(6)); }), ({ const Value t215734[] = {K2_90159, Value(0.2)}; call(G.dark3_3510, undefined, t215734, uint32_t(2)); }), Value(0.8)}; invoke(t215731, NM(210), SITE(135675), t215732, uint32_t(3)); }); });
}
(void)({ const Value t215735 = P15_90166; ({ const Value t215736[] = {({ Arr* t215737 = array(4); t215737->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t215737->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t215737, ({ const Value t215738 = global(NM(122), SITE(135676)); ({ const Value t215739[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14868, "", 2, {}, 2))}; invoke(t215738, NM(123), SITE(135677), t215739, uint32_t(2)); }); })); spread(t215737, ({ const Value t215740 = global(NM(122), SITE(135678)); ({ const Value t215741[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14869, "", 2, {}, 2))}; invoke(t215740, NM(123), SITE(135679), t215741, uint32_t(2)); }); })); Value{t215737}; }), st6_90167, Value(Jmax(1.1, (0.9 * num(m3_90164))))}; invoke(t215735, NM(210), SITE(135680), t215736, uint32_t(3)); }); });
(void)({ const Value t215742 = P15_90166; ({ const Value t215743[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_90167, Value(Jmax(1.1, (1.2 * num(m3_90164))))}; invoke(t215742, NM(210), SITE(135681), t215743, uint32_t(3)); }); });
(void)({ const Value t215744 = P15_90166; ({ const Value t215745[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_90168}; invoke(t215744, NM(487), SITE(135682), t215745, uint32_t(2)); }); });
(void)({ const Value t215746 = P15_90166; ({ const Value t215747[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_90169}; invoke(t215746, NM(487), SITE(135683), t215747, uint32_t(2)); }); });
(void)({ const Value t215748 = P15_90166; ({ const Value t215749[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_90169}; invoke(t215748, NM(487), SITE(135684), t215749, uint32_t(2)); }); });
for (Walk t215750(listed({Value((-2.6)), Value(11.9)})); t215750.next();) { Value x_90175 = t215750.now();
{
(void)({ const Value t215751 = P15_90166; ({ const Value t215752[] = {x_90175, Value(15.0), Value(3.9), Value(50.0), w_90169}; invoke(t215751, NM(488), SITE(135685), t215752, uint32_t(5)); }); });
(void)({ const Value t215753 = P15_90166; ({ const Value t215754[] = {listed({listed({x_90175, Value(65.0)}), listed({add(x_90175, Value(1.95)), Value(71.0)}), listed({add(x_90175, Value(3.9)), Value(65.0)})}), w_90169}; invoke(t215753, NM(487), SITE(135686), t215754, uint32_t(2)); }); });
(void)({ const Value t215755 = P15_90166; ({ const Value t215756[] = {x_90175, Value(40.0), Value(3.9), Value(1.4), ({ const Value t215757[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_90162, undefined, t215757, uint32_t(1)); }), Value(false)}; invoke(t215755, NM(488), SITE(135687), t215756, uint32_t(6)); }); });
}
}
(void)({ const Value t215758 = P15_90166; ({ const Value t215759[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t215760[] = {K2_90159, Value(0.1)}; call(G.dark3_3510, undefined, t215760, uint32_t(2)); }), Value(false)}; invoke(t215758, NM(487), SITE(135688), t215759, uint32_t(3)); }); });
(void)({ const Value t215761 = P15_90166; ({ const Value t215762[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t215763[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_90162, undefined, t215763, uint32_t(1)); }), Value(false)}; invoke(t215761, NM(487), SITE(135689), t215762, uint32_t(3)); }); });
if (less(get(get(K2_90159, NM(207), SITE(135690)), NM(65), SITE(135691)), Value(0.01), 1)) {
{
(void)({ const Value t215764[] = {K2_90159, ({ const Value t215765 = P15_90166; ({ const Value t215766[] = {Value(5.0)}; invoke(t215765, NM(481), SITE(135692), t215766, uint32_t(1)); }); }), ({ const Value t215767 = P15_90166; ({ const Value t215768[] = {Value(50.0)}; invoke(t215767, NM(485), SITE(135693), t215768, uint32_t(1)); }); }), Value((56.0 * num(m3_90164))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_90159, NM(207), SITE(135694)), NM(65), SITE(135695)))))}; call(G.glow3_3199, undefined, t215764, uint32_t(6)); });
(void)({ const Value t215769[] = {K2_90159, P15_90166, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215769, uint32_t(4)); });
}
}
return undefined;
}
// paddleboards 113844
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90383 = c[0]; Value q2_90384 = c[1]; Value T6_90385 = c[2]; 
Value f3_90386 = get(T6_90385, NM(204), SITE(136040));
{ double e_90387 = 0.0;
for (; (e_90387 < 3.0); (e_90387 = (e_90387 + 1.0))) {
{
Value z_90388 = ({ Value t216369 = get(q2_90384, NM(522), SITE(136041)); add(t216369, Value((e_90387 * 9.0))); }); Value X_90389 = ({ Value t216375 = ({ Value t216374 = get(q2_90384, NM(103), SITE(136042)); add(t216374, element(({ const Value t216370[] = {({ Value t216373 = get(K2_90383, NM(507), SITE(136043)); add(t216373, Value((num(({ const Value t216371 = T6_90385; ({ const Value t216372[] = {Value(e_90387)}; invoke(t216371, NM(61), SITE(136044), t216372, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216370, uint32_t(3)); }), 0.0)); }); add(t216375, Value((e_90387 * 5.0))); }); Value dir_90390 = element(({ const Value t216376[] = {({ Value t216379 = get(K2_90383, NM(507), SITE(136045)); add(t216379, Value((num(({ const Value t216377 = T6_90385; ({ const Value t216378[] = {Value(e_90387)}; invoke(t216377, NM(61), SITE(136046), t216378, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216376, uint32_t(3)); }), 1.0);
if (less(({ const Value t216380 = get(K2_90383, NM(104), SITE(136047)); ({ const Value t216381[] = {X_90389, z_90388}; invoke(t216380, NM(81), SITE(136048), t216381, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_90391 = ({ const Value t216382[] = {K2_90383, ({ const Value t216383 = K2_90383; ({ const Value t216384[] = {X_90389, z_90388}; invoke(t216383, NM(523), SITE(136049), t216384, uint32_t(2)); }); }), ({ const Value t216385 = K2_90383; ({ const Value t216386[] = {Value(0.0), z_90388}; invoke(t216385, NM(524), SITE(136050), t216386, uint32_t(2)); }); }), Value(({ Value t216387 = get(K2_90383, NM(116), SITE(136051)); (num(t216387) / num(add(z_90388, get(K2_90383, NM(517), SITE(136052))))); })), get(T6_90385, NM(190), SITE(136053)), dir_90390}; call(G.pen5_3198, undefined, t216382, uint32_t(6)); }); double s2_90392 = std::sin(({ double t216388 = (num(get(K2_90383, NM(507), SITE(136054))) * 1.6); (t216388 + e_90387); })); Value sk_90393 = ({ const Value t216389[] = {({ Value t216390 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216390, e_90387); })}; call(f3_90386, undefined, t216389, uint32_t(1)); });
(void)({ const Value t216391 = P15_90391; ({ const Value t216392[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t216393[] = {({ Value t216394 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t216394, e_90387); })}; call(f3_90386, undefined, t216393, uint32_t(1)); })}; invoke(t216391, NM(722), SITE(136055), t216392, uint32_t(2)); }); });
(void)({ const Value t216395 = P15_90391; ({ const Value t216396[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_90393, Value(Jmax(1.3, (0.14 * num(get(P15_90391, NM(302), SITE(136056))))))}; invoke(t216395, NM(210), SITE(136057), t216396, uint32_t(3)); }); });
(void)({ const Value t216397 = P15_90391; ({ const Value t216398[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t216399[] = {({ Value t216401 = G.SHADE_3441; element(t216401, Jmod(double(i32(num(({ Value t216400 = get(q2_90384, NM(532), SITE(136058)); add(t216400, Value(e_90387)); }))) & i32(1023.0)), 6.0)); })}; call(f3_90386, undefined, t216399, uint32_t(1)); }), Value(false)}; invoke(t216397, NM(488), SITE(136059), t216398, uint32_t(6)); }); });
(void)({ const Value t216402 = P15_90391; ({ const Value t216403[] = {Value(0.02), Value(1.72), Value(0.14), sk_90393, Value(false)}; invoke(t216402, NM(349), SITE(136060), t216403, uint32_t(5)); }); });
(void)({ const Value t216404 = P15_90391; ({ const Value t216405[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_90392))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_90392))), Value((-0.1))})})}), ({ const Value t216406[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_90386, undefined, t216406, uint32_t(1)); }), Value(1.1)}; invoke(t216404, NM(210), SITE(136061), t216405, uint32_t(3)); }); });
(void)({ const Value t216407 = P15_90391; ({ const Value t216408[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_90393, Value(1.3)}; invoke(t216407, NM(210), SITE(136062), t216408, uint32_t(3)); }); });
}
} }
return undefined;
}
// park4 114162
bool f14932(Value q2_90572, Value sd_90568) { Globals& G = *now_; 
return less(({ const Value t216920[] = {sd_90568, Value(2700.0), q2_90572}; call(G.hash_268, undefined, t216920, uint32_t(3)); }), Value(0.74), 1);
}
// each3 114169
Value w14938(const Call& c) { (void)c;     Value K2_90583 = c[0]; Value z_90584 = c[1]; Value G23_90585 = c[2]; Value f3_90586 = c[3]; 
double m3_90587 = ({ Value t216936 = get(K2_90583, NM(116), SITE(136365)); (num(t216936) / num(add(z_90584, get(K2_90583, NM(517), SITE(136366))))); }); double a2_90588 = (std::floor((num(({ Value t216940 = get(K2_90583, NM(103), SITE(136367)); add(t216940, Value(((({ Value t216939 = get(get(K2_90583, NM(488), SITE(136368)), NM(7), SITE(136369)); (num(t216939) - num(({ const Value t216937 = K2_90583; ({ const Value t216938[] = {get(K2_90583, NM(103), SITE(136370)), z_90584}; invoke(t216937, NM(523), SITE(136371), t216938, uint32_t(2)); }); }))); }) - 60.0) / m3_90587))); })) / num(G23_90585))) - 1.0); double b_90589 = std::ceil((num(({ Value t216944 = get(K2_90583, NM(103), SITE(136372)); add(t216944, Value(((({ Value t216943 = get(K2_90583, NM(526), SITE(136373)); (num(t216943) - num(({ const Value t216941 = K2_90583; ({ const Value t216942[] = {get(K2_90583, NM(103), SITE(136374)), z_90584}; invoke(t216941, NM(523), SITE(136375), t216942, uint32_t(2)); }); }))); }) + 60.0) / m3_90587))); })) / num(G23_90585)));
{ double i_90590 = a2_90588;
for (; (i_90590 <= b_90589); (i_90590 = (i_90590 + 1.0))) {
(void)({ const Value t216946[] = {Value(i_90590), Value((i_90590 * num(G23_90585))), Value(m3_90587)}; call(f3_90586, undefined, t216946, uint32_t(3)); });
} }
return undefined;
}
// species 114689
Value w14987(const Call& c) { (void)c;     Value r4_90737 = c[0]; 
return (less(r4_90737, Value(0.4), 0) ? listed({TX(2243), Value(9.0), Value(15.0)}) : (less(r4_90737, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90737, Value(0.9), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// reach5 115438
Value w15046(const Call& c) { (void)c;     Value v_90839 = c[0]; Value t217377 = c[1]; if (t217377.undef()) t217377 = Value(0.0); Value a2_90840 = t217377; 
Value u_90841 = add(v_90839, Value((Jmax(0.0, num(a2_90840)) * 0.8)));
return Value(({ double t217378 = ((num(u_90841) * 1.42) + 7.0); Jmax(t217378, Jmin(13.0, ((num(u_90841) * 3.0) + 6.0))); }));
}
// hallAt 115714
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value w_90898 = c[0]; Value s2_90899 = c[1]; 
return ({ const Value t217475 = ({ Value t217470; t217470 = ({ const Value t217473 = ({ const Value t217472 = ({ const Value t217471[] = {w_90898, s2_90899}; call(G.underAt_3630, undefined, t217471, uint32_t(2)); }); if (t217472.none()) goto L217469; get(t217472, NM(102), SITE(136765)); }); ({ const Value t217474[] = {Value(function(w15059, "", 1, {s2_90899}, 2))}; invoke(t217473, NM(208), SITE(136766), t217474, uint32_t(1)); }); }); L217469: t217470; }); truthy(t217475) ? t217475 : null; });
}
// R6 116043
double f15102(double u_91108, Value w_91098) { 
return ({ double t217841 = (num(w_91098) / 2.0); (t217841 - ((num(w_91098) * 0.34) * Jpow(u_91108, 1.3))); });
}
// function 116496
Value w15147(const Call& c) { (void)c;     Value v_91431 = c[0]; 
return Value((num(v_91431) * 0.4));
}
// span4 122132
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value d_93055 = c[0]; Value a2_93056 = c[1]; Value b_93057 = c[2]; Value c2_93058 = c[3]; Value e_93059 = c[4]; 
return Value(({ Value t222555 = ({ const Value t222553[] = {d_93055, a2_93056, b_93057}; call(G.ease_267, undefined, t222553, uint32_t(3)); }); (num(t222555) * (1.0 - num(({ const Value t222554[] = {d_93055, c2_93058, e_93059}; call(G.ease_267, undefined, t222554, uint32_t(3)); })))); }));
}
// can3 123070
Value w15608(const Call& c) { (void)c;     Value w_93569 = c[0]; Value h4_93570 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93571 = ({ const Value t223434 = global(NM(5), SITE(140068)); ({ const Value t223435[] = {TX(19)}; invoke(t223434, NM(41), SITE(140069), t223435, uint32_t(1)); }); });
(void)({ const Value t223436 = w_93569; set(o_93571, NM(29), t223436, SITE(140070)); t223436; });
(void)({ const Value t223437 = h4_93570; set(o_93571, NM(42), t223437, SITE(140071)); t223437; });
return o_93571;
}
// at10 124534
Value w15662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93819 = c[0]; Value T6_93820 = c[1]; 
(void)({ const double t223807 = 0.9; set(get(K2_93819, NM(186), SITE(140230)), NM(290), Value(t223807), SITE(140231)); t223807; });
return ({ const Value t223808[] = {K2_93819, get(T6_93820, NM(481), SITE(140232)), add(get(T6_93820, NM(8), SITE(140233)), Value(1.0)), get(T6_93820, NM(302), SITE(140234)), get(T6_93820, NM(49), SITE(140235))}; call(G.pen6_3919, undefined, t223808, uint32_t(5)); });
}
// hoshigaki 127431
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95444 = c[0]; Value q2_95445 = c[1]; Value T6_95446 = c[2]; 
Value P15_95447 = ({ const Value t228430[] = {K2_95444, T6_95446}; call(G.at11_4075, undefined, t228430, uint32_t(2)); }); Value f3_95448 = ({ const Value t228431[] = {K2_95444}; call(G.near6_3195, undefined, t228431, uint32_t(1)); });
for (Walk t228432(listed({Value((-2.4)), Value(2.4)})); t228432.next();) { Value a2_95449 = t228432.now();
(void)({ const Value t228433 = P15_95447; ({ const Value t228434[] = {listed({listed({listed({a2_95449, Value(0.0)}), listed({a2_95449, Value(2.6)})})}), ({ const Value t228435[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95448, undefined, t228435, uint32_t(1)); }), Value(1.8)}; invoke(t228433, NM(210), SITE(142743), t228434, uint32_t(3)); }); });
}
(void)({ const Value t228436 = P15_95447; ({ const Value t228437[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t228438[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95448, undefined, t228438, uint32_t(1)); }), Value(1.8)}; invoke(t228436, NM(210), SITE(142744), t228437, uint32_t(3)); }); });
{ double e_95450 = 0.0;
for (; (e_95450 < 11.0); (e_95450 = (e_95450 + 1.0))) {
{
double a2_95451 = ((-2.2) + (e_95450 * 0.44));
(void)({ const Value t228440 = P15_95447; ({ const Value t228441[] = {listed({listed({listed({Value(a2_95451), Value(2.5)}), listed({Value(a2_95451), Value(0.9)})})}), get(T6_95446, NM(190), SITE(142745)), Value(0.5)}; invoke(t228440, NM(210), SITE(142746), t228441, uint32_t(3)); }); });
{ double k_95452 = 0.0;
for (; (k_95452 < 5.0); (k_95452 = (k_95452 + 1.0))) {
(void)({ const Value t228443 = P15_95447; ({ const Value t228444[] = {Value(a2_95451), Value((2.2 - (k_95452 * 0.3))), Value(0.1), ({ const Value t228445[] = {({ const Value t228446[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t228447[] = {get(q2_95445, NM(532), SITE(142747)), Value(e_95450), Value(k_95452)}; call(G.hash_268, undefined, t228447, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228446, uint32_t(3)); })}; call(f3_95448, undefined, t228445, uint32_t(1)); }), Value(false)}; invoke(t228443, NM(349), SITE(142748), t228444, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// r4 127613
Value f15909(Value n3_95521, Value i_95511) { Globals& G = *now_; 
return ({ const Value t228636[] = {get(i_95511, NM(516), SITE(142854)), n3_95521}; call(G.hash_268, undefined, t228636, uint32_t(2)); });
}
// draw 127880
Value w15926(const Call& c) { (void)c;     Value K2_95594 = c[0]; 
(void)f3957(K2_95594);
(void)f3927(K2_95594, Value(true));
(void)f3933(K2_95594);
return undefined;
}
// city3 127914
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value X_95630 = c[0]; Value z_95631 = c[1]; Value base11_95632 = c[2]; Value k_95633 = c[3]; Value sd_95634 = c[4]; 
return Value(({ double t228796 = (num(base11_95632) - 0.5); (t228796 + (less(z_95631, Value(9000.0), 1) ? (260.0 * num(({ const Value t228795[] = {sd_95634, add(k_95633, Value(100.0)), X_95630, Value((num(z_95631) * 0.3))}; call(G.ribs2_4127, undefined, t228795, uint32_t(4)); }))) : 0.0)); }));
}
// knot 128854
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95855 = c[0]; 
Value q2_95856 = ({ const Value t229293 = get(self, NM(817), SITE(143206)); ({ const Value t229294[] = {i_95855}; invoke(t229293, NM(75), SITE(143207), t229294, uint32_t(1)); }); });
if (!truthy(q2_95856)) {
{
Value p_95857 = ({ const Value t229295 = self; ({ const Value t229296[] = {Value((num(i_95855) * G.KNOT_4158)), G.P11_4168}; invoke(t229295, NM(81), SITE(143208), t229296, uint32_t(2)); }); });
if (less(get(get(self, NM(817), SITE(143209)), NM(111), SITE(143210)), Value(2000.0), 1)) {
(void)({ const Value t229297 = get(self, NM(817), SITE(143211)); invoke(t229297, NM(478), SITE(143212), nullptr, uint32_t(0)); });
}
(void)({ const Value t229298 = get(self, NM(817), SITE(143213)); ({ const Value t229299[] = {i_95855, (q2_95856 = listed({get(p_95857, NM(7), SITE(143214)), get(p_95857, NM(522), SITE(143215))}))}; invoke(t229298, NM(76), SITE(143216), t229299, uint32_t(2)); }); });
}
}
return q2_95856;
}
// paint 129018
Value w16022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95963 = c[0]; Value draw5_95964 = c[1]; 
(void)({ const Value t229443 = ({ const Value t229442 = get(at19_95963, NM(559), SITE(143327)); truthy(t229442) ? t229442 : Value(0.0); }); set(self, NM(1078), t229443, SITE(143328)); t229443; });
{ Finally fin_229444([&] {
(void)({ const double t229445 = 0.0; set(self, NM(1078), Value(t229445), SITE(143329)); t229445; });
});
{
return ({ const Value t229446 = self; ({ const Value t229447[] = {at19_95963, draw5_95964}; invoke(t229446, NM(3395), SITE(143330), t229447, uint32_t(2)); }); });
}
}
}
// good 130714
Value w16121(const Call& c) { (void)c;     Value sc_96339 = c[0]; Value a2_96340 = c[1]; Value b_96341 = c[2]; Value X_96342 = c[3]; Value side8_96343 = c[4]; 
return Value((((std::fabs(({ Value t230012 = get(a2_96340, NM(140), SITE(143826)); (num(t230012) - num(get(b_96341, NM(140), SITE(143827)))); })) < 9.0) && less(({ const Value t230013 = get(sc_96339, NM(104), SITE(143828)); ({ const Value t230014[] = {X_96342, get(b_96341, NM(522), SITE(143829)), side8_96343}; invoke(t230013, NM(531), SITE(143830), t230014, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t230015 = sc_96339; ({ const Value t230016[] = {X_96342, get(b_96341, NM(522), SITE(143831)), get(b_96341, NM(140), SITE(143832))}; invoke(t230015, NM(777), SITE(143833), t230016, uint32_t(3)); }); }), null)));
}
// frost 131129
Value f16136(Value q2_96445, Value sc_96428) { 
return ({ const Value t230151 = sc_96428; ({ const Value t230152[] = {q2_96445}; invoke(t230151, NM(512), SITE(143863), t230152, uint32_t(1)); }); });
}
// back6 131301
Value f16167(Value x_96694, Value W9_96683) { Globals& G = *now_; 
return ({ const Value t230580[] = {Value(18.6), Value(16.2), Value(({ double t230582 = (num(x_96694) - num(get(W9_96683, NM(6), SITE(144098)))); (t230582 / ({ Value t230581 = get(W9_96683, NM(390), SITE(144099)); (num(t230581) - num(get(W9_96683, NM(6), SITE(144100)))); })); }))}; call(G.mix3_265, undefined, t230580, uint32_t(3)); });
}
// sh4 131820
Value f16213(Value q2_96916, double k_96917) { 
return ({ const Value t230954 = q2_96916; ({ const Value t230955[] = {Value(function(w16214, "", 1, {Value(k_96917)}, 2))}; invoke(t230954, NM(16), SITE(144315), t230955, uint32_t(1)); }); });
}
// stall 133145
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97397 = c[0]; Value d_97398 = c[1]; Value w_97399 = c[2]; Value c2_97400 = c[3]; Value t231502 = c[4]; if (t231502.undef()) t231502 = Value(object()); Value o_97401 = t231502; 
(void)({ const Value t231503 = self; ({ const Value t231504[] = {X_97397, d_97398}; invoke(t231503, NM(81), SITE(144652), t231504, uint32_t(2)); }); });
double y_97402 = 2.45; Value D11_97403 = add(d_97398, Value(2.2));
(void)({ const Value t231505 = self; ({ const Value t231506[] = {X_97397, add(X_97397, w_97399), Value(0.0), Value(2.2), D11_97403, ({ const Value t231507[] = {({ const Value t231508 = get(o_97401, NM(158), SITE(144653)); truthy(t231508) ? t231508 : get(G.C2_4392, NM(584), SITE(144654)); }), Value(0.55)}; call(G.dim10_4391, undefined, t231507, uint32_t(2)); })}; invoke(t231505, NM(568), SITE(144655), t231506, uint32_t(6)); }); });
(void)({ const Value t231509 = self; ({ const Value t231510[] = {X_97397, add(d_97398, Value(0.7)), D11_97403, Value(0.0), Value(2.3), ({ const Value t231511[] = {get(G.C2_4392, NM(584), SITE(144656)), Value(0.6)}; call(G.dim10_4391, undefined, t231511, uint32_t(2)); })}; invoke(t231509, NM(271), SITE(144657), t231510, uint32_t(6)); }); });
(void)({ const Value t231512 = self; ({ const Value t231513[] = {add(X_97397, w_97399), add(d_97398, Value(0.7)), D11_97403, Value(0.0), Value(2.3), ({ const Value t231514[] = {get(G.C2_4392, NM(584), SITE(144658)), Value(0.66)}; call(G.dim10_4391, undefined, t231514, uint32_t(2)); })}; invoke(t231512, NM(271), SITE(144659), t231513, uint32_t(6)); }); });
(void)({ const Value t231515 = self; ({ const Value t231516[] = {add(X_97397, Value((num(w_97399) * (0.3 + (0.4 * num(({ const Value t231517 = self; invoke(t231517, NM(61), SITE(144660), nullptr, uint32_t(0)); }))))))), add(d_97398, Value(1.35)), Value(0.4)}; invoke(t231515, NM(1785), SITE(144661), t231516, uint32_t(3)); }); });
(void)({ const Value t231518 = self; ({ const Value t231519[] = {X_97397, add(X_97397, w_97399), d_97398, add(d_97398, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t231520 = get(o_97401, NM(149), SITE(144662)); truthy(t231520) ? t231520 : get(G.C2_4392, NM(53), SITE(144663)); })}; invoke(t231518, NM(488), SITE(144664), t231519, uint32_t(7)); }); });
Value l_97404 = ({ const Value t231521 = get(o_97401, NM(1130), SITE(144665)); truthy(t231521) ? t231521 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97405 = Jmax(3.0, Jround((num(w_97399) / 0.55)));
{ double i_97408 = 0.0;
for (; (i_97408 < m3_97405); (i_97408 = (i_97408 + 1.0))) {
(void)({ const Value t231523 = self; ({ const Value t231524[] = {add(X_97397, Value((((i_97408 + 0.12) * num(w_97399)) / m3_97405))), add(X_97397, Value((((i_97408 + 0.88) * num(w_97399)) / m3_97405))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t231525 = self; invoke(t231525, NM(61), SITE(144666), nullptr, uint32_t(0)); }))))), add(d_97398, Value(0.2)), ({ const Value t231526 = self; ({ const Value t231527[] = {l_97404}; invoke(t231526, NM(1137), SITE(144667), t231527, uint32_t(1)); }); })}; invoke(t231523, NM(568), SITE(144668), t231524, uint32_t(6)); }); });
} }
double k_97406 = Jmax(4.0, Jround((num(w_97399) / 0.5))); Value c22_97407 = ({ const Value t231529 = get(o_97401, NM(1805), SITE(144669)); truthy(t231529) ? t231529 : ({ const Value t231528[] = {get(G.C2_4392, NM(1626), SITE(144670)), Value(1.02)}; call(G.dim10_4391, undefined, t231528, uint32_t(2)); }); });
{ double i_97409 = 0.0;
for (; (i_97409 < k_97406); (i_97409 = (i_97409 + 1.0))) {
{
double a2_97410 = ({ double t231532 = (num(X_97397) - 0.15); (t231532 + (({ Value t231531 = add(w_97399, Value(0.3)); (num(t231531) * i_97409); }) / k_97406)); }); double b_97411 = ({ double t231534 = (num(X_97397) - 0.15); (t231534 + (({ Value t231533 = add(w_97399, Value(0.3)); (num(t231533) * (i_97409 + 1.0)); }) / k_97406)); });
(void)({ const Value t231535 = self; ({ const Value t231536[] = {Value(a2_97410), Value(b_97411), Value((num(d_97398) - 0.7)), D11_97403, Value((y_97402 - 0.35)), Value((y_97402 + 0.45)), (truthy(double(i32(i_97409) & i32(1.0))) ? c2_97400 : c22_97407)}; invoke(t231535, NM(675), SITE(144671), t231536, uint32_t(7)); }); });
(void)({ const Value t231537 = self; ({ const Value t231538[] = {Value(a2_97410), Value(b_97411), Value((y_97402 - 0.55)), Value((y_97402 - 0.34)), Value((num(d_97398) - 0.7)), ({ const Value t231539[] = {(truthy(double(i32(i_97409) & i32(1.0))) ? c2_97400 : c22_97407), Value(0.85)}; call(G.dim10_4391, undefined, t231539, uint32_t(2)); })}; invoke(t231537, NM(568), SITE(144672), t231538, uint32_t(6)); }); });
}
} }
(void)({ const Value t231540 = self; ({ const Value t231541[] = {add(X_97397, Value(0.3)), Value((num(add(X_97397, w_97399)) - 0.3)), Value(1.92), Value(1.98), add(d_97398, Value(0.3)), ({ const Value t231542 = get(o_97401, NM(189), SITE(144673)); truthy(t231542) ? t231542 : get(G.C2_4392, NM(133), SITE(144674)); }), Value(2.0)}; invoke(t231540, NM(568), SITE(144675), t231541, uint32_t(7)); }); });
(void)({ const Value t231543 = get(self, NM(197), SITE(144676)); ({ const Value t231544[] = {made(SHAPE(2253), {add(X_97397, Value((num(w_97399) / 2.0))), add(d_97398, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t231543, NM(2), SITE(144677), t231544, uint32_t(1)); }); });
return undefined;
}
// dim11 135449
Value w16442(const Call& c) { (void)c;     Value c2_98383 = c[0]; Value k_98384 = c[1]; 
return listed({Value((num(element(c2_98383, 0.0)) * num(k_98384))), Value((num(element(c2_98383, 1.0)) * num(k_98384))), Value((num(element(c2_98383, 2.0)) * num(k_98384)))});
}
// backsOf 135862
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value land3_98443 = c[0]; Value R6_98444 = c[1]; 
return ({ const Value t234136 = ({ Value t234132; t234132 = ({ const Value t234133 = G.LANDS4_4474; const Value t234134 = element(t234133, get(land3_98443, NM(80), SITE(145982))); if (t234134.none()) goto L234131; ({ const Value t234135[] = {R6_98444}; call(t234134, t234133, t234135, uint32_t(1)); }); }); L234131: t234132; }); truthy(t234136) ? t234136 : Value(array()); });
}
// put 136034
Value w16485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98517 = c[0]; Value y_98518 = c[1]; Value z_98519 = c[2]; Value cx_98520 = c[3]; Value cz_98521 = c[4]; Value q2_98522 = c[5]; Value h4_98523 = c[6]; Value col_98524 = c[7]; Value sway2_98525 = c[8]; Value flip4_98526 = c[9]; 
double W9_98527 = ((num(get(q2_98522, NM(4), SITE(146113))) * num(h4_98523)) / 2.0); double H7_98528 = (num(get(q2_98522, NM(140), SITE(146114))) * num(h4_98523)); Value u0_98529 = ({ Value t234329 = get(q2_98522, NM(125), SITE(146115)); add(t234329, Value((truthy(flip4_98526) ? 0.1235 : 0.0015))); }); Value u1_98530 = ({ Value t234330 = get(q2_98522, NM(125), SITE(146116)); add(t234330, Value((truthy(flip4_98526) ? 0.0015 : 0.1235))); }); Value v0_98531 = add(get(q2_98522, NM(296), SITE(146117)), Value(0.1245)); Value v1_98532 = add(get(q2_98522, NM(296), SITE(146118)), Value(0.001)); Value V5_98533 = listed({listed({Value((-1.0)), Value(0.0), u0_98529, v0_98531}), listed({Value(1.0), Value(0.0), u1_98530, v0_98531}), listed({Value(1.0), Value(1.0), u1_98530, v1_98532}), listed({Value((-1.0)), Value(0.0), u0_98529, v0_98531}), listed({Value(1.0), Value(1.0), u1_98530, v1_98532}), listed({Value((-1.0)), Value(1.0), u0_98529, v1_98532})});
if (({ double t234331 = (num(add(get(self, NM(126), SITE(146119)), Value(6.0))) * 24.0); less(Value(t234331), get(get(self, NM(129), SITE(146120)), NM(3435), SITE(146121)), 1); })) {
return undefined;
}
for (Walk t234332(V5_98533); t234332.next();) { const Value t234333 = listOf(t234332.now()); Value a2_98534 = element(t234333, 0.0); Value b_98535 = element(t234333, 1.0); Value u_98536 = element(t234333, 2.0); Value v_98537 = element(t234333, 3.0);
{
double i_98538 = (num(get(self, NM(126), SITE(146122))) * 6.0); double j_98539 = ((num(get(self, NM(126), SITE(146123))) * 24.0) + 20.0);
(void)({ Value t234335 = get(self, NM(116), SITE(146124)); ({ const Value t234334 = add(x_98517, Value(((num(cx_98520) * num(a2_98534)) * W9_98527))); put(t234335, Value(i_98538), t234334); t234334; }); });
(void)({ Value t234337 = get(self, NM(116), SITE(146125)); ({ const Value t234336 = add(y_98518, Value((num(b_98535) * H7_98528))); put(t234337, Value((i_98538 + 1.0)), t234336); t234336; }); });
(void)({ Value t234339 = get(self, NM(116), SITE(146126)); ({ const Value t234338 = add(z_98519, Value(((num(cz_98521) * num(a2_98534)) * W9_98527))); put(t234339, Value((i_98538 + 2.0)), t234338); t234338; }); });
(void)({ const Value t234340 = u_98536; put(get(self, NM(116), SITE(146127)), Value((i_98538 + 3.0)), t234340); t234340; });
(void)({ const Value t234341 = v_98537; put(get(self, NM(116), SITE(146128)), Value((i_98538 + 4.0)), t234341); t234341; });
(void)({ Value t234344 = get(self, NM(125), SITE(146129)); ({ const Value t234343 = ({ const Value t234342[] = {element(col_98524, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234342, uint32_t(3)); }); put(t234344, Value(j_98539), t234343); t234343; }); });
(void)({ Value t234347 = get(self, NM(125), SITE(146130)); ({ const Value t234346 = ({ const Value t234345[] = {element(col_98524, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234345, uint32_t(3)); }); put(t234347, Value((j_98539 + 1.0)), t234346); t234346; }); });
(void)({ Value t234350 = get(self, NM(125), SITE(146131)); ({ const Value t234349 = ({ const Value t234348[] = {element(col_98524, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234348, uint32_t(3)); }); put(t234350, Value((j_98539 + 2.0)), t234349); t234349; }); });
(void)({ Value t234354 = get(self, NM(125), SITE(146132)); ({ const double t234353 = (({ double t234352 = (num(b_98535) * num(sway2_98525)); (t234352 * num(({ const Value t234351[] = {Value((num(h4_98523) * 0.55))}; call(G.clamp4_264, undefined, t234351, uint32_t(1)); }))); }) * 255.0); put(t234354, Value((j_98539 + 3.0)), Value(t234353)); t234353; }); });
({ const Value t234355 = self; const Value t234357 = get(t234355, NM(126), SITE(146133)); const double t234358 = (num(t234357) + 1.0); set(t234355, NM(126), Value(t234358), SITE(146134)); t234358; });
}
}
return undefined;
}
// function 136413
Value w16562(const Call& c) { (void)c;     Value f3_98914 = c[0]; 
return add(get(f3_98914, NM(770), SITE(146618)), Value(0.8));
}
// function 136488
Value w16573(const Call& c) { (void)c;   const double last4_98991 = num(c.fn->held_()[0]);  Value v_98996 = c[0]; 
return Value(less(v_98996, Value((last4_98991 - 30.0)), 0));
}
// function 136958
Value w16715(const Call& c) { (void)c;   const Value o_99721 = c.fn->held_()[0]; const Value e_99730 = c.fn->held_()[1];  Value f3_99731 = c[0]; 
return add(({ const Value t236096[] = {f3_99731}; call(o_99721, undefined, t236096, uint32_t(1)); }), e_99730);
}
// drop 137076
Value w16732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(147325)))) {
(void)({ const Value t236209 = get(get(self, NM(1424), SITE(147326)), NM(537), SITE(147327)); ({ const Value t236210[] = {get(self, NM(174), SITE(147328))}; invoke(t236209, NM(1144), SITE(147329), t236210, uint32_t(1)); }); });
}
(void)({ const Value t236211 = null; set(self, NM(174), t236211, SITE(147330)); t236211; });
return undefined;
}
// beside4 138229
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value p_100197 = c[0]; Value l_100198 = c[1]; 
double g_100199 = 1000000000.0; double y02_100200 = 1000000000.0; double y12_100201 = (-1000000000.0);
for (Walk t236841(p_100197); t236841.next();) { Value q2_100202 = t236841.now();
{
(void)(y02_100200 = ({ double t236842 = y02_100200; Jmin(t236842, num(element(q2_100202, 1.0))); }));
(void)(y12_100201 = ({ double t236843 = y12_100201; Jmax(t236843, num(element(q2_100202, 1.0))); }));
}
}
{ double e_100203 = 0.0;
for (; (e_100203 < 4.0); (e_100203 = (e_100203 + 1.0))) {
{
Value s2_100204 = ({ const Value t236845[] = {p_100197, ({ const Value t236846[] = {({ const Value t236847[] = {element(l_100198, 1.0), element(l_100198, 3.0), Value((e_100203 / 3.0))}; call(G.mix3_265, undefined, t236847, uint32_t(3)); }), Value((y02_100200 + 0.01)), Value((y12_100201 - 0.01))}; call(G.clamp4_264, undefined, t236846, uint32_t(3)); })}; call(G.span5_4511, undefined, t236845, uint32_t(2)); });
if (truthy(s2_100204)) {
(void)(g_100199 = ({ double t236855 = g_100199; Jmin(t236855, ({ double t236854 = ({ double t236850 = ({ Value t236848 = element(s2_100204, 0.0); (num(t236848) - num(element(l_100198, 2.0))); }); Jmax(Jmax(0.0, t236850), ({ Value t236849 = element(l_100198, 0.0); (num(t236849) - num(element(s2_100204, 1.0))); })); }); Jhypot(t236854, ({ double t236853 = ({ double t236851 = y02_100200; (t236851 - num(element(l_100198, 3.0))); }); Jmax(Jmax(0.0, t236853), ({ Value t236852 = element(l_100198, 1.0); (num(t236852) - y12_100201); })); })); })); }));
}
}
} }
return Value(g_100199);
}
// ditch 140949
Value w16921(const Call& c) { (void)c;     Value w_100518 = c[0]; Value X_100519 = c[1]; 
return Value(((equal(get(get(w_100518, NM(104), SITE(148435)), NM(80), SITE(148436)), TX(47)) && !truthy(get(w_100518, NM(457), SITE(148437)))) && (less(({ const Value t237594 = w_100518; ({ const Value t237595[] = {X_100519, Value(function(w16922, "", 1, {}, 2))}; invoke(t237594, NM(267), SITE(148438), t237595, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t237596 = w_100518; ({ const Value t237597[] = {X_100519, Value(function(w16923, "", 1, {}, 2))}; invoke(t237596, NM(267), SITE(148439), t237597, uint32_t(2)); }); }), Value(0.6), 1))));
}
// ready 141590
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100877 = c[0]; 
if (!truthy(({ const Value t238421 = self; ({ const Value t238422[] = {k_100877}; invoke(t238421, NM(1796), SITE(149095), t238422, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100878 = ({ const Value t238423 = self; ({ const Value t238424[] = {k_100877}; invoke(t238423, NM(3490), SITE(149096), t238424, uint32_t(1)); }); });
double n3_100879 = 0.0;
for (Walk t238425(({ const Value t238426 = self; ({ const Value t238427[] = {k_100877}; invoke(t238426, NM(3492), SITE(149097), t238427, uint32_t(1)); }); })); t238425.next();) { Value q2_100880 = t238425.now();
for (Walk t238428(listed({Value((-1.0)), Value(1.0)})); t238428.next();) { Value side8_100881 = t238428.now();
{ double j_100882 = 0.0;
for (; ({ double t238430 = j_100882; less(Value(t238430), lengthOf(D11_100878, SITE(149098)), 0); }); (j_100882 = (j_100882 + 1.0))) {
if (({ Value t238433 = ({ Value t238432 = ({ Value t238431 = get(q2_100880, NM(140), SITE(149099)); element(t238431, (less(side8_100881, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t238432, j_100882); }); equal(t238433, ({ 0.0; undefined; })); })) {
{
if ((n3_100879 == 220.0)) {
return Value(false);
}
(void)({ const Value t238434 = self; ({ const Value t238435[] = {q2_100880, side8_100881, Value(j_100882)}; invoke(t238434, NM(3491), SITE(149100), t238435, uint32_t(3)); }); });
Value p_100883 = get(q2_100880, NM(124), SITE(149101));
if (truthy(({ const Value t238436 = p_100883; !truthy(t238436) ? t238436 : Value(less(element(D11_100878, j_100882), Value(420.0), 0)); }))) {
{
Value o_100884 = ({ Value t238440 = (less(side8_100881, Value(0.0), 0) ? get(p_100883, NM(768), SITE(149102)) : get(p_100883, NM(774), SITE(149103))); add(t238440, (((j_100882 == 2.0) && !truthy(get(self, NM(548), SITE(149108)))) ? (!equal(({ const Value t238439[] = {get(self, NM(4), SITE(149106)), get(p_100883, NM(103), SITE(149107))}; call(G.front5_4357, undefined, t238439, uint32_t(2)); }), null) ? ({ const Value t238437[] = {({ const Value t238438[] = {get(self, NM(4), SITE(149104)), get(p_100883, NM(103), SITE(149105))}; call(G.front5_4357, undefined, t238438, uint32_t(2)); })}; call(G.wing3_4356, undefined, t238437, uint32_t(1)); }) : element(D11_100878, j_100882)) : element(D11_100878, j_100882))); });
(void)({ const Value t238441 = self; ({ const Value t238442[] = {q2_100880, side8_100881, Value(j_100882), get(p_100883, NM(103), SITE(149109)), ({ const Value t238443 = self; ({ const Value t238444[] = {p_100883, Value((num(side8_100881) * num(o_100884)))}; invoke(t238443, NM(776), SITE(149110), t238444, uint32_t(2)); }); }), element(D11_100878, j_100882)}; invoke(t238441, NM(1073), SITE(149111), t238442, uint32_t(6)); }); });
}
}
(n3_100879 = (n3_100879 + 1.0));
}
}
} }
}
}
return Value((n3_100879 == 0.0));
}
// function 142102
Value w17077(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101117 = c.fn->held_()[0];  Value X2_101379 = c[0]; 
return ({ const Value t239488 = self; ({ const Value t239489[] = {(equal(get(get(w_101117, NM(104), SITE(150035)), NM(80), SITE(150036)), TX(56)) ? ({ const Value t239490[] = {({ const Value t239491 = self; ({ const Value t239492[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t239491, NM(219), SITE(150030), t239492, uint32_t(1)); }); }), get(({ const Value t239493 = self; ({ const Value t239494[] = {X2_101379, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239493, NM(1792), SITE(150031), t239494, uint32_t(4)); }); }), NM(186), SITE(150032)), Value(0.2)}; call(G.mixc12_4711, undefined, t239490, uint32_t(3)); }) : ({ const Value t239495[] = {get(({ const Value t239496 = self; ({ const Value t239497[] = {X2_101379, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239496, NM(1792), SITE(150033), t239497, uint32_t(4)); }); }), NM(186), SITE(150034)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4711, undefined, t239495, uint32_t(3)); })), Value(0.9)}; invoke(t239488, NM(512), SITE(150037), t239489, uint32_t(2)); }); });
}
// w 142544
double f17168(Value X_101786, Value q2_101780) { Globals& G = *now_; 
return ({ Value t240265 = get(G.BAY2_1500, NM(62), SITE(150669)); (num(t240265) * ({ Value t240264 = ({ const Value t240260[] = {X_101786, get(q2_101780, NM(60), SITE(150670)), ({ Value t240261 = get(q2_101780, NM(60), SITE(150671)); add(t240261, get(G.BAY2_1500, NM(563), SITE(150672))); })}; call(G.ease_267, undefined, t240260, uint32_t(3)); }); Jmin(num(t240264), (1.0 - num(({ const Value t240262[] = {X_101786, Value(({ Value t240263 = get(q2_101780, NM(129), SITE(150673)); (num(t240263) - num(get(G.BAY2_1500, NM(563), SITE(150674)))); })), get(q2_101780, NM(129), SITE(150675))}; call(G.ease_267, undefined, t240262, uint32_t(3)); })))); })); });
}
// function 142591
Value w17182(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101841 = c.fn->held_()[0]; const Value out10_101802 = c.fn->held_()[1]; const Value p_101842 = c.fn->held_()[2]; const Value side8_101828 = c.fn->held_()[3]; const Value lat2_101845 = c.fn->held_()[4]; const Value h4_101847 = c.fn->held_()[5]; const Value w_101808 = c.fn->held_()[6];  const Value t240424 = listOf(c[0]); Value a3_101871 = element(t240424, 0.0); Value b2_101872 = element(t240424, 1.0); 
return Value(({ double t240429 = std::fabs((num(({ const Value t240425 = self; ({ const Value t240426[] = {(truthy(b2_101872) ? ({ const Value t240427 = self; ({ const Value t240428[] = {add(X_101841, b2_101872), out10_101802}; invoke(t240427, NM(178), SITE(150830), t240428, uint32_t(2)); }); }) : p_101842), side8_101828, add(Value(std::fabs(num(lat2_101845))), a3_101871), add(X_101841, b2_101872)}; invoke(t240425, NM(775), SITE(150831), t240426, uint32_t(4)); }); })) - num(h4_101847))); (t240429 > (equal(get(get(w_101808, NM(104), SITE(150832)), NM(80), SITE(150833)), TX(48)) ? 4.0 : 7.0)); }));
}
// free4 142716
Value w17196(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_102020 = c.fn->held_()[0]; const Value tun_102016 = c.fn->held_()[1]; const Value bri_102017 = c.fn->held_()[2];  Value X_102033 = c[0]; Value r4_102034 = c[1]; 
return Value(((!truthy(({ const Value t240791 = get(self, NM(548), SITE(151140)); !truthy(t240791) ? t240791 : ({ const Value t240790 = ({ const Value t240787[] = {w_102020, X_102033}; call(G.domeAt_3631, undefined, t240787, uint32_t(2)); }); truthy(t240790) ? t240790 : lengthOf(({ const Value t240788 = get(self, NM(548), SITE(151141)); ({ const Value t240789[] = {Value((num(X_102033) - num(r4_102034))), add(X_102033, r4_102034)}; invoke(t240788, NM(1818), SITE(151142), t240789, uint32_t(2)); }); }), SITE(151143)); }); })) && !truthy(({ const Value t240792 = tun_102016; ({ const Value t240793[] = {Value(function(w17197, "", 1, {X_102033, r4_102034}, 2))}; invoke(t240792, NM(73), SITE(151144), t240793, uint32_t(1)); }); }))) && !truthy(({ const Value t240794 = bri_102017; ({ const Value t240795[] = {Value(function(w17198, "", 1, {X_102033, r4_102034}, 2))}; invoke(t240794, NM(73), SITE(151145), t240795, uint32_t(1)); }); }))));
}
// function 142968
Value w17235(const Call& c) { (void)c;   const Value st6_102131 = c.fn->held_()[0];  Value K2_102190 = c[0]; 
return ({ const Value t241339 = get(get(st6_102131, NM(4), SITE(151882)), NM(104), SITE(151883)); ({ const Value t241340[] = {K2_102190}; invoke(t241339, NM(1507), SITE(151884), t241340, uint32_t(1)); }); });
}
// market 143303
Value w17267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102520 = c[0]; Value out10_102521 = c[1]; 
Value c2_102522 = get(i_102520, NM(778), SITE(152317)); Value V5_102523 = Value(array()); Value S44_102524 = Value(array()); Value G23_102525 = get(i_102520, NM(678), SITE(152318)); double A3_102526 = 0.86; double ca_102527 = std::cos(A3_102526); double sa_102528 = std::sin(A3_102526); Value X2_102529 = get(i_102520, NM(1938), SITE(152319)); double low9_102531 = Jmax(0.0, num(get(c2_102522, NM(368), SITE(152320)))); double v0_102532 = (less(get(c2_102522, NM(368), SITE(152324)), Value(0.0), 0) ? ({ Value t241757 = get(c2_102522, NM(369), SITE(152321)); (num(t241757) / ({ Value t241756 = get(c2_102522, NM(369), SITE(152322)); (num(t241756) - num(get(c2_102522, NM(368), SITE(152323)))); })); }) : 1.0); Value g_102533 = ({ const Value t241758[] = {Value((({ Value t241763 = ({ const Value t241759 = get(self, NM(4), SITE(152325)); ({ const Value t241760[] = {add(get(i_102520, NM(481), SITE(152326)), Value(31.0))}; invoke(t241759, NM(42), SITE(152327), t241760, uint32_t(1)); }); }); (num(t241763) - num(({ const Value t241761 = get(self, NM(4), SITE(152328)); ({ const Value t241762[] = {add(get(i_102520, NM(481), SITE(152329)), Value(19.0))}; invoke(t241761, NM(42), SITE(152330), t241762, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241758, uint32_t(3)); });
{ double n3_102535 = std::ceil(((num(X2_102529) / num(G23_102525)) - 0.5));
for (; ({ double t241765 = ((n3_102535 + 0.5) * num(G23_102525)); less(Value(t241765), add(X2_102529, Value(50.0)), 0); }); (n3_102535 = (n3_102535 + 1.0))) {
{
double m3_102536 = ((((n3_102535 + 0.5) * num(G23_102525)) - num(X2_102529)) - 25.0); double X_102537 = ({ Value t241766 = add(get(i_102520, NM(481), SITE(152331)), Value(25.0)); (num(t241766) - (num(get(i_102520, NM(271), SITE(152332))) * m3_102536)); }); Value p_102538 = ({ const Value t241767 = self; ({ const Value t241768[] = {Value(X_102537), out10_102521}; invoke(t241767, NM(178), SITE(152333), t241768, uint32_t(2)); }); }); Value o_102539 = (less(get(i_102520, NM(271), SITE(152336)), Value(0.0), 0) ? Value(((-num(get(p_102538, NM(768), SITE(152334)))) - 6.4)) : add(get(p_102538, NM(774), SITE(152335)), Value(6.4))); double rise_102540 = ({ Value t241773 = ({ const Value t241769 = get(self, NM(4), SITE(152337)); ({ const Value t241770[] = {add(add(X2_102529, Value(25.0)), Value(m3_102536))}; invoke(t241769, NM(42), SITE(152338), t241770, uint32_t(1)); }); }); (num(t241773) - num(({ const Value t241771 = get(self, NM(4), SITE(152339)); ({ const Value t241772[] = {add(X2_102529, Value(25.0))}; invoke(t241771, NM(42), SITE(152340), t241772, uint32_t(1)); }); }))); }); Value down5_102541 = listed({Value(0.0), Value(0.0)}); Value at19_102542 = Value(function(w17269, "at19", 2, {Value(X_102537), i_102520, Value(ca_102527), out10_102521, o_102539, Value(sa_102528), p_102538, down5_102541, Value(rise_102540), self}, 2)); Value a2_102543 = ({ const Value t241774[] = {Value(((-num(G23_102525)) / 2.0)), Value(0.0)}; call(at19_102542, undefined, t241774, uint32_t(2)); }); Value b_102544 = ({ const Value t241775[] = {Value((num(G23_102525) / 2.0)), Value(1.0)}; call(at19_102542, undefined, t241775, uint32_t(2)); }); Value ua_102545 = f17268(((m3_102536 - (num(G23_102525) / 2.0)) + 0.05), c2_102522); Value ub_102546 = f17268(((m3_102536 + (num(G23_102525) / 2.0)) - 0.05), c2_102522); Value lean6_102547 = listed({Value((num(get(p_102538, NM(126), SITE(152341))) * num(g_102533))), Value(((-num(get(p_102538, NM(186), SITE(152342)))) * num(g_102533)))});
for (Walk t241776(listed({listed({a2_102543, ua_102545, get(c2_102522, NM(368), SITE(152343)), Value(1.0)}), listed({b_102544, ub_102546, get(c2_102522, NM(368), SITE(152344)), Value(1.0)}), listed({b_102544, ub_102546, get(c2_102522, NM(369), SITE(152345)), Value(0.0)}), listed({a2_102543, ua_102545, get(c2_102522, NM(368), SITE(152346)), Value(1.0)}), listed({b_102544, ub_102546, get(c2_102522, NM(369), SITE(152347)), Value(0.0)}), listed({a2_102543, ua_102545, get(c2_102522, NM(369), SITE(152348)), Value(0.0)})})); t241776.next();) { const Value t241777 = listOf(t241776.now()); Value q2_102553 = element(t241777, 0.0); Value e_102554 = element(t241777, 1.0); Value y_102555 = element(t241777, 2.0); Value v_102556 = element(t241777, 3.0);
(void)({ const Value t241778 = V5_102523; ({ const Value t241779[] = {element(q2_102553, 0.0), add(element(q2_102553, 1.0), y_102555), element(q2_102553, 2.0), e_102554, v_102556}; invoke(t241778, NM(2), SITE(152349), t241779, uint32_t(5)); }); });
}
for (Walk t241780(listed({listed({a2_102543, ua_102545, Value(1.0)}), listed({b_102544, ub_102546, Value(1.0)}), listed({b_102544, ub_102546, Value(0.0)}), listed({a2_102543, ua_102545, Value(1.0)}), listed({b_102544, ub_102546, Value(0.0)}), listed({a2_102543, ua_102545, Value(0.0)})})); t241780.next();) { const Value t241781 = listOf(t241780.now()); Value q2_102557 = element(t241781, 0.0); Value e_102558 = element(t241781, 1.0); Value v_102559 = element(t241781, 2.0);
(void)({ const Value t241782 = S44_102524; ({ Arr* t241783 = array(6); spread(t241783, q2_102557); t241783->push(e_102558); t241783->push(Value((truthy(v_102559) ? v0_102532 : 0.0))); t241783->push(Value(0.0)); t241783->push((truthy(v_102559) ? Value(low9_102531) : get(c2_102522, NM(369), SITE(152350)))); spread(t241783, lean6_102547); const Value t241783r = invoke(t241782, NM(2), SITE(152351), t241783->a, uint32_t(t241783->n)); keep(t241783); t241783r; }); });
}
double w_102548 = ({ Value t241784 = element(down5_102541, 0.0); Jmin(num(t241784), num(element(down5_102541, 1.0))); });
if ((w_102548 < (-0.04))) {
(void)({ const Value t241785 = self; ({ const Value t241786[] = {V5_102523, element(a2_102543, 0.0), element(a2_102543, 2.0), ua_102545, element(b_102544, 0.0), element(b_102544, 2.0), ub_102546, Value(((num(({ Value t241787 = element(a2_102543, 1.0); add(t241787, element(b_102544, 1.0)); })) / 2.0) + rise_102540)), ({ double t241789 = (num(({ Value t241788 = element(a2_102543, 1.0); add(t241788, element(b_102544, 1.0)); })) / 2.0); add(Value(t241789), get(c2_102522, NM(368), SITE(152352))); }), Value((w_102548 - 0.2)), c2_102522}; invoke(t241785, NM(258), SITE(152353), t241786, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102523, SITE(152354)))) {
{
(void)({ const Value t241793 = ({ const Value t241790 = get(self, NM(537), SITE(152355)); ({ const Value t241791[] = {TX(2618), ({ const Value t241792[] = {V5_102523}; construct(global(NM(205), SITE(152356)), t241792, uint32_t(1)); })}; invoke(t241790, NM(1890), SITE(152357), t241791, uint32_t(2)); }); }); set(i_102520, NM(302), t241793, SITE(152358)); t241793; });
(void)({ const Value t241797 = ({ const Value t241794 = get(self, NM(537), SITE(152359)); ({ const Value t241795[] = {TX(198), ({ const Value t241796[] = {S44_102524}; construct(global(NM(205), SITE(152360)), t241796, uint32_t(1)); })}; invoke(t241794, NM(1890), SITE(152361), t241795, uint32_t(2)); }); }); set(i_102520, NM(234), t241797, SITE(152362)); t241797; });
}
}
return undefined;
}
// at19 143306
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102537 = num(c.fn->held_()[0]); const Value i_102520 = c.fn->held_()[1]; const double ca_102527 = num(c.fn->held_()[2]); const Value out10_102521 = c.fn->held_()[3]; const Value o_102539 = c.fn->held_()[4]; const double sa_102528 = num(c.fn->held_()[5]); const Value p_102538 = c.fn->held_()[6]; const Value down5_102541 = c.fn->held_()[7]; const double rise_102540 = num(c.fn->held_()[8]);  Value x_102549 = c[0]; Value e_102550 = c[1]; 
Value q2_102551 = ({ const Value t241801 = self; ({ const Value t241802[] = {Value((X_102537 - ((num(get(i_102520, NM(271), SITE(152366))) * num(x_102549)) * ca_102527))), out10_102521}; invoke(t241801, NM(178), SITE(152367), t241802, uint32_t(2)); }); }); Value l_102552 = ({ const Value t241803[] = {q2_102551, add(o_102539, Value((num(x_102549) * sa_102528)))}; call(G.lay3_4171, undefined, t241803, uint32_t(2)); });
(void)({ const Value t241808 = ({ Value t241807 = ({ const Value t241804 = self; ({ const Value t241805[] = {q2_102551, add(o_102539, Value((num(x_102549) * sa_102528)))}; invoke(t241804, NM(1934), SITE(152368), t241805, uint32_t(2)); }); }); add(t241807, Value(Jmin(0.0, ({ Value t241806 = get(q2_102551, NM(552), SITE(152369)); (num(t241806) - num(get(p_102538, NM(552), SITE(152370)))); })))); }); put(down5_102541, e_102550, t241808); t241808; });
return listed({({ Value t241809 = get(q2_102551, NM(7), SITE(152371)); add(t241809, element(l_102552, 0.0)); }), Value((({ double t241810 = (num(get(p_102538, NM(552), SITE(152372))) - 0.12); (t241810 - num(get(out10_102521, NM(8), SITE(152373)))); }) - rise_102540)), ({ Value t241811 = get(q2_102551, NM(522), SITE(152374)); add(t241811, element(l_102552, 1.0)); })});
}
// function 143479
Value w17290(const Call& c) { (void)c;   const Value g_102686 = c.fn->held_()[0];  Value K2_102689 = c[0]; 
return ({ const Value t242126 = K2_102689; ({ const Value t242127[] = {g_102686}; invoke(t242126, NM(1152), SITE(152696), t242127, uint32_t(1)); }); });
}
// sheet10 143589
Value w17299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102724 = c[0]; Value canvas2_102725 = c[1]; 
Value t_102726 = (less(lengthOf(l_102724, SITE(152875)), Value(1.0), 1) ? ({ const Value t242256 = l_102724; invoke(t242256, NM(224), SITE(152874), nullptr, uint32_t(0)); }) : null);
Value w_102727 = get(canvas2_102725, NM(29), SITE(152876)); Value h4_102728 = get(canvas2_102725, NM(42), SITE(152877));
if (((!truthy(t_102726) || !equal(get(t_102726, NM(3537), SITE(152878)), w_102727)) || !equal(get(t_102726, NM(3538), SITE(152879)), h4_102728))) {
{
if (truthy(t_102726)) {
(void)({ const Value t242257 = get(self, NM(537), SITE(152880)); ({ const Value t242258[] = {t_102726}; invoke(t242257, NM(1144), SITE(152881), t242258, uint32_t(1)); }); });
}
(void)(t_102726 = ({ const Value t242259 = get(self, NM(537), SITE(152882)); ({ const Value t242260[] = {w_102727, h4_102728, Value(false)}; invoke(t242259, NM(1442), SITE(152883), t242260, uint32_t(3)); }); }));
(void)({ const Value t242261 = w_102727; set(t_102726, NM(3537), t242261, SITE(152884)); t242261; });
(void)({ const Value t242262 = h4_102728; set(t_102726, NM(3538), t242262, SITE(152885)); t242262; });
}
}
(void)({ const Value t242263 = l_102724; ({ const Value t242264[] = {t_102726}; invoke(t242263, NM(2), SITE(152886), t242264, uint32_t(1)); }); });
(void)({ const Value t242265 = get(self, NM(537), SITE(152887)); ({ const Value t242266[] = {t_102726, canvas2_102725, Value(0.0), Value(0.0), Value(false)}; invoke(t242265, NM(204), SITE(152888), t242266, uint32_t(5)); }); });
return get(t_102726, NM(80), SITE(152889));
}
// span6 143948
Value w17328(const Call& c) { (void)c;     Value d_102873 = c[0]; 
Value n3_102874 = ({ const Value t242766 = ({ const Value t242764 = d_102873; ({ const Value t242765[] = {regex(TX(8175), "g")}; invoke(t242764, NM(309), SITE(153405), t242765, uint32_t(1)); }); }); ({ const Value t242767[] = {global(NM(305), SITE(153406))}; invoke(t242766, NM(16), SITE(153407), t242767, uint32_t(1)); }); });
if (truthy(({ const Value t242768 = regex(TX(72), ""); ({ const Value t242769[] = {d_102873}; invoke(t242768, NM(72), SITE(153408), t242769, uint32_t(1)); }); }))) {
return listed({element(n3_102874, 0.0), ({ Value t242770 = element(n3_102874, 0.0); add(t242770, Value((2.0 * num(element(n3_102874, 2.0))))); })});
}
Value l_102875 = Value(array());
{ double i_102876 = 0.0;
for (; ({ double t242772 = (i_102876 + 1.0); less(Value(t242772), lengthOf(n3_102874, SITE(153409)), 0); }); (void)(i_102876 = (i_102876 + 2.0))) {
(void)({ const Value t242773 = l_102875; ({ const Value t242774[] = {element(n3_102874, i_102876)}; invoke(t242773, NM(2), SITE(153410), t242774, uint32_t(1)); }); });
} }
return listed({({ const Value t242775 = global(NM(14), SITE(153411)); ({ Arr* t242776 = array(1); spread(t242776, l_102875); const Value t242776r = invoke(t242775, NM(134), SITE(153412), t242776->a, uint32_t(t242776->n)); keep(t242776); t242776r; }); }), ({ const Value t242777 = global(NM(14), SITE(153413)); ({ Arr* t242778 = array(1); spread(t242778, l_102875); const Value t242778r = invoke(t242777, NM(130), SITE(153414), t242778->a, uint32_t(t242778->n)); keep(t242778); t242778r; }); })});
}
// A_2 146540
Value w17538(const Call& c) { (void)c;     Value K2_103657 = c[0]; Value X_103658 = c[1]; 
return ({ const Value t244558 = get(K2_103657, NM(515), SITE(154967)); ({ const Value t244559[] = {X_103658}; invoke(t244558, NM(42), SITE(154968), t244559, uint32_t(1)); }); });
}
// function 146606
Value w17554(const Call& c) { (void)c;     Value c2_103771 = c[0]; 
return Value((num(c2_103771) / 255.0));
}
// row 146975
Value w17590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_104006 = c[0]; Value n3_104007 = c[1]; Value q2_104008 = c[2]; 
Value c2_104009 = ({ const Value t245215 = self; Value t245214 = get(t245215, NM(186), SITE(155426)); if (!truthy(t245214)) { t245214 = ({ const Value t245221 = ({ const Value t245216 = global(NM(50), SITE(155428)); ({ const Value t245217[] = {({ const Value t245218 = global(NM(5), SITE(155429)); ({ const Value t245219[] = {TX(19)}; invoke(t245218, NM(41), SITE(155430), t245219, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t245220 = G.W7_4835; (t245220 * G.COLS5_4839); })), Value(G.H6_4836)})}; invoke(t245216, NM(55), SITE(155431), t245217, uint32_t(2)); }); }); ({ const Value t245222[] = {TX(20)}; invoke(t245221, NM(43), SITE(155432), t245222, uint32_t(1)); }); }); set(t245215, NM(186), t245214, SITE(155427)); } t245214; }); Value o_104010 = f839(land3_104006, n3_104007, q2_104008);
(void)({ const Value t245223 = c2_104009; ({ const Value t245224[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245223, NM(118), SITE(155433), t245224, uint32_t(6)); }); });
(void)({ const Value t245225 = c2_104009; ({ const Value t245226[] = {Value(0.0), Value(0.0), Value(({ double t245227 = G.W7_4835; (t245227 * G.COLS5_4839); })), Value(G.H6_4836)}; invoke(t245225, NM(1928), SITE(155434), t245226, uint32_t(4)); }); });
{ double i_104011 = 0.0;
for (; ({ double t245229 = i_104011; (t245229 < G.COLS5_4839); }); (i_104011 = (i_104011 + 1.0))) {
{
(void)({ const Value t245230 = c2_104009; invoke(t245230, NM(35), SITE(155435), nullptr, uint32_t(0)); });
(void)({ const Value t245231 = c2_104009; invoke(t245231, NM(119), SITE(155436), nullptr, uint32_t(0)); });
(void)({ const Value t245232 = c2_104009; ({ const Value t245233[] = {Value((({ double t245234 = i_104011; (t245234 * G.W7_4835); }) + 1.0)), Value(1.0), Value((G.W7_4835 - 2.0)), Value((G.H6_4836 - 2.0))}; invoke(t245232, NM(120), SITE(155437), t245233, uint32_t(4)); }); });
(void)({ const Value t245235 = c2_104009; invoke(t245235, NM(121), SITE(155438), nullptr, uint32_t(0)); });
(void)({ const Value t245236 = c2_104009; ({ const Value t245237[] = {Value(({ double t245238 = (i_104011 + 0.5); (t245238 * G.W7_4835); })), Value((G.H6_4836 - 5.0))}; invoke(t245236, NM(187), SITE(155439), t245237, uint32_t(2)); }); });
(void)({ const Value t245239 = TX(13957); set(c2_104009, NM(27), t245239, SITE(155440)); t245239; });
(void)({ const Value t245240 = c2_104009; invoke(t245240, NM(119), SITE(155441), nullptr, uint32_t(0)); });
(void)({ const Value t245241 = c2_104009; ({ const Value t245242[] = {Value(0.0), Value(0.0), Value(({ double t245243 = (0.3 * G.H6_4836); (t245243 / G.HIGH4_4837); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4842)}; invoke(t245241, NM(324), SITE(155442), t245242, uint32_t(7)); }); });
(void)({ const Value t245244 = c2_104009; invoke(t245244, NM(204), SITE(155443), nullptr, uint32_t(0)); });
double m3_104012 = ({ double t245245 = G.H6_4836; (t245245 / G.HIGH4_4837); });
if (((i_104011 < 12.0) || (i_104011 == 21.0))) {
{
(void)({ const Value t245246 = c2_104009; ({ const Value t245247[] = {Value(m3_104012), Value((-m3_104012))}; invoke(t245246, NM(188), SITE(155444), t245247, uint32_t(2)); }); });
(void)({ double t245249 = ({ double t245248 = (Jmod(i_104011, 6.0) / 6.0); (t245248 * G.TAU61_4842); }); bool t245250 = ((i_104011 > 5.0) && (i_104011 < 12.0)); f842(c2_104009, o_104010, t245249, t245250, (i_104011 == 21.0)); });
}
} else {
(void)f1176(c2_104009, Value(0.0), Value(0.0), Value(m3_104012), ({ Obj* t245251 = object(6); copyInto(t245251, o_104010); t245251->put(NM(784), ((i_104011 < 20.0) ? Value(({ double t245252 = ((i_104011 - 12.0) / 8.0); (t245252 * G.TAU61_4842); })) : ({ 0.0; undefined; }))); t245251->put(NM(361), ((i_104011 < 20.0) ? TX(638) : TX(637))); t245251->put(NM(1077), n3_104007); t245251->put(NM(507), n3_104007); t245251->put(NM(49), TX(649)); Value{t245251}; }));
}
(void)({ const Value t245253 = c2_104009; invoke(t245253, NM(40), SITE(155445), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t245254 = get(self, NM(537), SITE(155446)); ({ const Value t245255[] = {get(self, NM(174), SITE(155447)), get(c2_104009, NM(1626), SITE(155448)), Value(0.0), Value((num(n3_104007) * G.H6_4836)), Value(equal(n3_104007, Value((G.KINDS3_1545 - 1.0))))}; invoke(t245254, NM(204), SITE(155449), t245255, uint32_t(5)); }); });
return undefined;
}
// place 148201
Value w17648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104415 = c[0]; Value K2_104416 = c[1]; Value s2_104417 = c[2]; Value own9_104418 = c[3]; 
Value w_104419 = get(A3_104415, NM(4), SITE(156482)); Value t_104420 = get(A3_104415, NM(1565), SITE(156483)); Value l_104421 = get(self, NM(117), SITE(156484)); Value tail4_104422 = ({ const Value t246423 = self; Value t246422 = get(t246423, NM(394), SITE(156485)); if (!truthy(t246422)) { t246422 = Value(array()); set(t246423, NM(394), t246422, SITE(156486)); } t246422; });
(void)({ const double t246425 = ({ const double t246424 = 0.0; set(tail4_104422, NM(82), Value(t246424), SITE(156487)); t246424; }); set(l_104421, NM(82), Value(t246425), SITE(156488)); t246425; });
Value land3_104423 = get(get(w_104419, NM(104), SITE(156489)), NM(80), SITE(156490)); Value H7_104424 = Value(function(w17649, "H7", 1, {w_104419}, 2));
Value rolls_104425 = Value(function(w17650, "rolls", 1, {self}, 2));
for (Walk t246426(get(get(self, NM(807), SITE(156491)), NM(117), SITE(156492))); t246426.next();) { Value o_104431 = t246426.now();
{
double d_104432 = (num(get(o_104431, NM(103), SITE(156493))) - num(s2_104417));
if (((d_104432 < (-G.TAIL_4927)) || (d_104432 > 1500.0))) {
continue;
}
bool past_104433 = (d_104432 < (-14.0));
if ((past_104433 && !(less(get(o_104431, NM(370), SITE(156494)), Value(0.0), 1) && less(get(o_104431, NM(3629), SITE(156495)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t246427[] = {o_104431}; call(rolls_104425, undefined, t246427, uint32_t(1)); });
const Value t246429 = listOf(({ const Value t246428[] = {o_104431, land3_104423}; call(G.keyOf_4926, undefined, t246428, uint32_t(2)); })); Value key7_104434 = element(t246429, 0.0); Value spec2_104435 = element(t246429, 1.0);
Value parts5_104436 = ({ const Value t246430 = get(A3_104415, NM(173), SITE(156496)); ({ const Value t246431[] = {key7_104434, spec2_104435}; invoke(t246430, NM(1146), SITE(156497), t246431, uint32_t(2)); }); });
if (!truthy(parts5_104436)) {
continue;
}
Value aside7_104437 = ({ double t246438 = (-(num(({ const Value t246432 = w_104419; ({ const Value t246433[] = {get(o_104431, NM(103), SITE(156498)), get(o_104431, NM(81), SITE(156499)), get(o_104431, NM(370), SITE(156500))}; invoke(t246432, NM(522), SITE(156501), t246433, uint32_t(3)); }); })) - 30.0)); add(Value(t246438), ({ const Value t246437 = ({ Value t246435; t246435 = get(({ const Value t246436 = get(o_104431, NM(1572), SITE(156502)); if (t246436.none()) goto L246434; get(t246436, NM(124), SITE(156503)); }), NM(271), SITE(156504)); L246434: t246435; }); truthy(t246437) ? t246437 : Value(0.0); })); }); Value bad_104438 = ({ Value t246440; t246440 = ({ const Value t246441 = get(o_104431, NM(1572), SITE(156505)); if (t246441.none()) goto L246439; get(t246441, NM(124), SITE(156506)); }); L246439: t246440; }); Value own__104439 = ({ const Value t246443 = o_104431; Value t246442 = get(t246443, NM(3630), SITE(156507)); if (!truthy(t246442)) { t246442 = Value(object()); set(t246443, NM(3630), t246442, SITE(156508)); } t246442; }); Value st6_104440 = ({ const Value t246444[] = {o_104431, Value(function(w17651, "", 0, {o_104431, H7_104424}, 2))}; call(G.sure_4925, undefined, t246444, uint32_t(2)); });
if (!truthy(st6_104440)) {
continue;
}
if (({ Value t246445 = get(own__104439, NM(507), SITE(156509)); !equal(t246445, get(self, NM(507), SITE(156510))); })) {
{
(void)({ const Value t246446 = get(self, NM(507), SITE(156511)); set(own__104439, NM(507), t246446, SITE(156512)); t246446; });
(void)({ Value t246462 = get(o_104431, NM(103), SITE(156513)); Value t246463 = get(o_104431, NM(370), SITE(156514)); double t246464 = (0.28 * num(get(element(parts5_104436, 0.0), NM(85), SITE(156515)))); Value t246465 = get(self, NM(2649), SITE(156516)); double t246466 = ({ double t246451 = ({ double t246450 = Jpow(num(({ const Value t246447 = get(o_104431, NM(296), SITE(156517)); truthy(t246447) ? t246447 : Value(0.0); })), 2.0); (t246450 * num(get(({ const Value t246448 = t_104420; ({ const Value t246449[] = {get(o_104431, NM(103), SITE(156518)), Value(object())}; invoke(t246448, NM(81), SITE(156519), t246449, uint32_t(2)); }); }), NM(152), SITE(156520)))); }); (t246451 * num(get(o_104431, NM(370), SITE(156521)))); }); Value t246467 = ({ const Value t246452 = get(o_104431, NM(60), SITE(156522)); truthy(t246452) ? t246452 : Value(0.0); }); Value t246468 = (truthy(get(o_104431, NM(1518), SITE(156527))) ? ({ const Value t246453 = G.BIKES2_4921; ({ const Value t246454[] = {get(o_104431, NM(152), SITE(156523))}; invoke(t246453, NM(84), SITE(156524), t246454, uint32_t(1)); }); }) : ({ const Value t246455 = G.TWO_4922; ({ const Value t246456[] = {get(o_104431, NM(152), SITE(156525))}; invoke(t246455, NM(84), SITE(156526), t246456, uint32_t(1)); }); })); Value t246469 = element(parts5_104436, 1.0); f923(own__104439, t246462, aside7_104437, t246463, t246464, t246465, t246466, t246467, t246468, t246469, (truthy((truthy(get(o_104431, NM(1518), SITE(156533))) ? ({ const Value t246458 = G.BIKES2_4921; ({ const Value t246459[] = {get(o_104431, NM(152), SITE(156529))}; invoke(t246458, NM(84), SITE(156530), t246459, uint32_t(1)); }); }) : ({ const Value t246460 = G.TWO_4922; ({ const Value t246461[] = {get(o_104431, NM(152), SITE(156531))}; invoke(t246460, NM(84), SITE(156532), t246461, uint32_t(1)); }); }))) ? ({ const Value t246457 = get(o_104431, NM(804), SITE(156528)); truthy(t246457) ? t246457 : Value(0.0); }) : null)); });
if (truthy(get(o_104431, NM(3033), SITE(156534)))) {
{
if (truthy(get(own__104439, NM(683), SITE(156535)))) {
(void)({ const Value t246470 = get(own__104439, NM(683), SITE(156536)); const Value t246472 = get(t246470, NM(278), SITE(156537)); const Value t246473 = add(t246472, Value(({ double t246474 = (0.8 * num(get(o_104431, NM(3033), SITE(156538)))); (t246474 * num(get(o_104431, NM(370), SITE(156539)))); }))); set(t246470, NM(278), t246473, SITE(156540)); t246473; });
} else {
(void)({ const Value t246475 = own__104439; const Value t246477 = get(t246475, NM(374), SITE(156541)); const Value t246478 = add(t246477, Value(({ double t246479 = (0.09 * num(get(o_104431, NM(3033), SITE(156542)))); (t246479 * num(get(o_104431, NM(370), SITE(156543)))); }))); set(t246475, NM(374), t246478, SITE(156544)); t246478; });
}
(void)({ const double t246480 = 0.0; set(o_104431, NM(3033), Value(t246480), SITE(156545)); t246480; });
}
}
Value g_104441 = get(o_104431, NM(639), SITE(156546));
if (truthy(({ const Value t246482 = g_104441; !truthy(t246482) ? t246482 : Value(({ Value t246481 = get(g_104441, NM(81), SITE(156547)); equal(t246481, get(get(self, NM(807), SITE(156548)), NM(507), SITE(156549))); })); }))) {
{
(void)({ const Value t246483 = get(g_104441, NM(857), SITE(156550)); set(own__104439, NM(857), t246483, SITE(156551)); t246483; });
(void)({ const Value t246484 = get(g_104441, NM(864), SITE(156552)); set(own__104439, NM(864), t246484, SITE(156553)); t246484; });
(void)({ const Value t246485 = get(g_104441, NM(394), SITE(156554)); set(own__104439, NM(394), t246485, SITE(156555)); t246485; });
}
}
}
}
(void)({ const Value t246486 = parts5_104436; ({ const Value t246487[] = {Value(function(w17652, "", 2, {st6_104440, o_104431, t_104420, aside7_104437, own__104439, Value(past_104433), tail4_104422, l_104421, s2_104417, bad_104438}, 2))}; invoke(t246486, NM(21), SITE(156556), t246487, uint32_t(1)); }); });
}
}
Value G23_104426 = (truthy(({ const bool t246489 = ({ Value t246488 = get(get(self, NM(807), SITE(156559)), NM(117), SITE(156560)); equal(t246488, ({ 0.0; undefined; })); }); t246489 ? Value(t246489) : get(w_104419, NM(457), SITE(156561)); })) ? null : get(get(K2_104416, NM(104), SITE(156557)), NM(1524), SITE(156558))); Value here3_104427 = ({ const Value t246494 = G23_104426; !truthy(t246494) ? t246494 : ({ const Value t246492 = ({ const Value t246490 = w_104419; ({ const Value t246491[] = {Value((num(s2_104417) - 260.0)), add(s2_104417, Value(900.0))}; invoke(t246490, NM(100), SITE(156562), t246491, uint32_t(2)); }); }); ({ const Value t246493[] = {Value(function(w17653, "", 1, {}, 2))}; invoke(t246492, NM(70), SITE(156563), t246493, uint32_t(1)); }); }); });
if (truthy(here3_104427)) {
for (Walk t246495(here3_104427); t246495.next();) { Value i_104450 = t246495.now();
for (Walk t246496(({ Arr* t246497 = array(2); spread(t246497, f4570(w_104419, i_104450)); spread(t246497, (equal(get(G23_104426, NM(532), SITE(156565)), i_104450) ? get(G23_104426, NM(117), SITE(156564)) : Value(array()))); Value{t246497}; })); t246496.next();) { Value o_104451 = t246496.now();
{
double d_104452 = (num(get(o_104451, NM(103), SITE(156566))) - num(s2_104417));
if (((d_104452 < (-14.0)) || (d_104452 > 900.0))) {
continue;
}
(void)({ const Value t246498[] = {o_104451}; call(rolls_104425, undefined, t246498, uint32_t(1)); });
if (truthy(({ const Value t246501 = get(o_104451, NM(3624), SITE(156567)); !truthy(t246501) ? t246501 : Value(({ Value t246500 = get(o_104451, NM(3631), SITE(156568)); !equal(t246500, ({ const Value t246499[] = {o_104451}; call(G.nobody_4784, undefined, t246499, uint32_t(1)); })); })); }))) {
{
Value k_104459 = ({ const Value t246502[] = {o_104451, land3_104423}; call(G.specOf_4786, undefined, t246502, uint32_t(2)); });
if (truthy(({ const Value t246503 = get(A3_104415, NM(173), SITE(156569)); ({ Arr* t246504 = array(1); spread(t246504, k_104459); const Value t246504r = invoke(t246503, NM(1146), SITE(156570), t246504->a, uint32_t(t246504->n)); keep(t246504); t246504r; }); }))) {
{
(void)({ const Value t246505 = k_104459; set(o_104451, NM(3624), t246505, SITE(156571)); t246505; });
(void)({ const Value t246507 = ({ const Value t246506[] = {o_104451}; call(G.nobody_4784, undefined, t246506, uint32_t(1)); }); set(o_104451, NM(3631), t246507, SITE(156572)); t246507; });
}
}
}
} else {
if (!truthy(get(o_104451, NM(3624), SITE(156573)))) {
(void)({ const Value t246509 = ({ const Value t246508[] = {o_104451}; call(G.nobody_4784, undefined, t246508, uint32_t(1)); }); set(o_104451, NM(3631), t246509, SITE(156574)); t246509; });
}
}
const Value t246513 = listOf(({ const Value t246511 = o_104451; Value t246510 = get(t246511, NM(3624), SITE(156575)); if (!truthy(t246510)) { t246510 = ({ const Value t246512[] = {o_104451, land3_104423}; call(G.specOf_4786, undefined, t246512, uint32_t(2)); }); set(t246511, NM(3624), t246510, SITE(156576)); } t246510; })); Value key7_104453 = element(t246513, 0.0); Value spec2_104454 = element(t246513, 1.0); Value parts5_104455 = ({ const Value t246514 = get(A3_104415, NM(173), SITE(156577)); ({ const Value t246515[] = {key7_104453, spec2_104454}; invoke(t246514, NM(1146), SITE(156578), t246515, uint32_t(2)); }); });
if (!truthy(parts5_104455)) {
continue;
}
bool still13_104456 = ((less(get(o_104451, NM(442), SITE(156579)), Value(20.0), 1) && equal(get(o_104451, NM(174), SITE(156580)), Value(99.0))) && !truthy(get(o_104451, NM(1594), SITE(156581)))); Value st6_104457 = ({ const Value t246516[] = {o_104451, Value(function(w17654, "", 0, {o_104451, H7_104424}, 2))}; call(G.sure_4925, undefined, t246516, uint32_t(2)); }); Value lie2_104458 = (still13_104456 ? Value(0.0) : ({ const Value t246517[] = {Value(({ Value t246518 = get(o_104451, NM(103), SITE(156582)); (num(t246518) - num(get(i_104450, NM(103), SITE(156583)))); })), get(o_104451, NM(442), SITE(156584))}; call(G.slope_1756, undefined, t246517, uint32_t(2)); }));
if (truthy(st6_104457)) {
(void)({ const Value t246519 = parts5_104455; ({ const Value t246520[] = {Value(function(w17655, "", 2, {st6_104457, Value(still13_104456), o_104451, t_104420, i_104450, l_104421, s2_104417, H7_104424, lie2_104458, w_104419}, 2))}; invoke(t246519, NM(21), SITE(156585), t246520, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_104419, NM(457), SITE(156586)))) {
(void)({ const Value t246521 = self; ({ const Value t246522[] = {A3_104415, K2_104416, s2_104417, H7_104424}; invoke(t246521, NM(1486), SITE(156587), t246522, uint32_t(4)); }); });
}
(void)({ const Value t246523 = l_104421; ({ const Value t246524[] = {Value(function(w17656, "", 2, {}, 2))}; invoke(t246523, NM(78), SITE(156588), t246524, uint32_t(1)); }); });
if (truthy(own9_104418)) {
{
Value W9_104468 = get(own9_104418, NM(1572), SITE(156589)); Value b_104469 = ({ Value t246526; t246526 = ({ const Value t246527 = W9_104468; if (t246527.none()) goto L246525; get(t246527, NM(124), SITE(156590)); }); L246525: t246526; }); Value gone2_104470 = (truthy(({ const Value t246536 = ({ const Value t246535 = ({ const Value t246534 = W9_104468; !truthy(t246534) ? t246534 : ({ Value t246532; t246532 = ({ const Value t246533 = get(W9_104468, NM(744), SITE(156595)); if (t246533.none()) goto L246531; get(t246533, NM(2210), SITE(156596)); }); L246531: t246532; }); }); !truthy(t246535) ? t246535 : get(get(W9_104468, NM(744), SITE(156597)), NM(1785), SITE(156598)); }); !truthy(t246536) ? t246536 : Value(equal(get(get(W9_104468, NM(186), SITE(156599)), NM(83), SITE(156600)), TX(776))); })) ? ({ const Value t246528 = get(A3_104415, NM(173), SITE(156591)); ({ const Value t246529[] = {add(get(own9_104418, NM(221), SITE(156592)), TX(252)), ({ Obj* t246530 = object(2); copyInto(t246530, get(own9_104418, NM(2444), SITE(156593))); t246530->put(NM(172), Value(true)); Value{t246530}; })}; invoke(t246528, NM(1146), SITE(156594), t246529, uint32_t(2)); }); }) : null); Value left_104471 = (truthy(({ const Value t246543 = get(own9_104418, NM(1580), SITE(156605)); !truthy(t246543) ? t246543 : ({ const Value t246542 = get(({ Value t246540 = G.ART2_708; element(t246540, get(get(own9_104418, NM(2444), SITE(156606)), NM(1518), SITE(156607))); }), NM(137), SITE(156608)); truthy(t246542) ? t246542 : get(({ Value t246541 = G.ART2_708; element(t246541, get(get(own9_104418, NM(2444), SITE(156609)), NM(1518), SITE(156610))); }), NM(378), SITE(156611)); }); })) ? ({ const Value t246537 = get(A3_104415, NM(173), SITE(156601)); ({ const Value t246538[] = {add(get(own9_104418, NM(221), SITE(156602)), TX(252)), ({ Obj* t246539 = object(2); copyInto(t246539, get(own9_104418, NM(2444), SITE(156603))); t246539->put(NM(172), Value(true)); Value{t246539}; })}; invoke(t246537, NM(1146), SITE(156604), t246538, uint32_t(2)); }); }) : null); Value parts5_104472 = ({ const Value t246547 = ({ const Value t246544 = gone2_104470; truthy(t246544) ? t246544 : left_104471; }); truthy(t246547) ? t246547 : ({ const Value t246545 = get(A3_104415, NM(173), SITE(156612)); ({ const Value t246546[] = {get(own9_104418, NM(221), SITE(156613)), get(own9_104418, NM(2444), SITE(156614))}; invoke(t246545, NM(1146), SITE(156615), t246546, uint32_t(2)); }); }); });
if (truthy(({ const Value t246549 = ({ const Value t246548 = W9_104468; !truthy(t246548) ? t246548 : Value(equal(get(get(W9_104468, NM(186), SITE(156616)), NM(83), SITE(156617)), TX(776))); }); !truthy(t246549) ? t246549 : get(own9_104418, NM(1322), SITE(156618)); }))) {
(void)({ const Value t246550 = get(A3_104415, NM(173), SITE(156619)); ({ const Value t246551[] = {add(get(own9_104418, NM(221), SITE(156620)), TX(252)), ({ Obj* t246552 = object(2); copyInto(t246552, get(own9_104418, NM(2444), SITE(156621))); t246552->put(NM(172), Value(true)); Value{t246552}; })}; invoke(t246550, NM(1146), SITE(156622), t246551, uint32_t(2)); }); });
}
Value at19_104473 = ({ const Value t246553 = t_104420; ({ const Value t246554[] = {s2_104417, Value(object())}; invoke(t246553, NM(81), SITE(156623), t246554, uint32_t(2)); }); }); double g_104474 = std::atan((({ Value t246555 = f17649(add(s2_104417, Value(1.5)), w_104419); (num(t246555) - num(f17649(Value((num(s2_104417) - 1.5)), w_104419))); }) / 3.0));
(void)({ const Value t246613 = ({ const Value t246612 = parts5_104472; !truthy(t246612) ? t246612 : made(SHAPE(2409), {null, ({ const Value t246556 = get(own9_104418, NM(610), SITE(156624)); truthy(t246556) ? t246556 : Value(0.0); }), element(parts5_104472, 0.0), Value(0.0), ({ Value t246558; t246558 = ({ const Value t246559 = W9_104468; if (t246559.none()) goto L246557; ({ const Value t246560[] = {element(parts5_104472, 0.0)}; invoke(t246559, NM(3632), SITE(156625), t246560, uint32_t(1)); }); }); L246557: t246558; }), ({ Value t246567 = get(at19_104473, NM(7), SITE(156626)); add(t246567, Value(({ double t246566 = std::cos(num(get(at19_104473, NM(60), SITE(156627)))); (t246566 * num(({ Value t246565 = get(self, NM(271), SITE(156628)); add(t246565, ({ const Value t246564 = ({ Value t246562; t246562 = ({ const Value t246563 = b_104469; if (t246563.none()) goto L246561; get(t246563, NM(271), SITE(156629)); }); L246561: t246562; }); truthy(t246564) ? t246564 : Value(0.0); })); }))); }))); }), ({ Value t246576 = ({ Value t246575 = ({ Value t246574 = ({ Value t246569 = get(at19_104473, NM(8), SITE(156630)); add(t246569, ({ const Value t246568 = get(own9_104418, NM(145), SITE(156631)); truthy(t246568) ? t246568 : Value(0.0); })); }); add(t246574, ({ const Value t246573 = ({ Value t246571; t246571 = ({ const Value t246572 = b_104469; if (t246572.none()) goto L246570; get(t246572, NM(145), SITE(156632)); }); L246570: t246571; }); truthy(t246573) ? t246573 : Value(0.0); })); }); add(t246575, get(self, NM(3626), SITE(156633))); }); add(t246576, get(get(self, NM(3197), SITE(156634)), NM(898), SITE(156635))); }), ({ Value t246583 = get(at19_104473, NM(522), SITE(156636)); add(t246583, Value(({ double t246582 = std::sin(num(get(at19_104473, NM(60), SITE(156637)))); (t246582 * num(({ Value t246581 = get(self, NM(271), SITE(156638)); add(t246581, ({ const Value t246580 = ({ Value t246578; t246578 = ({ const Value t246579 = b_104469; if (t246579.none()) goto L246577; get(t246579, NM(271), SITE(156639)); }); L246577: t246578; }); truthy(t246580) ? t246580 : Value(0.0); })); }))); }))); }), ({ Value t246591 = ({ Value t246586 = ({ Value t246584 = get(at19_104473, NM(60), SITE(156640)); add(t246584, get(self, NM(610), SITE(156641))); }); add(t246586, ({ const Value t246585 = get(own9_104418, NM(2222), SITE(156642)); truthy(t246585) ? t246585 : Value(0.0); })); }); add(t246591, ({ const Value t246590 = ({ Value t246588; t246588 = ({ const Value t246589 = b_104469; if (t246589.none()) goto L246587; get(t246589, NM(857), SITE(156643)); }); L246587: t246588; }); truthy(t246590) ? t246590 : Value(0.0); })); }), ({ Value t246599 = ({ Value t246594 = ({ Value t246592 = add(Value(g_104474), get(self, NM(865), SITE(156644))); add(t246592, get(get(self, NM(3197), SITE(156645)), NM(865), SITE(156646))); }); add(t246594, ({ const Value t246593 = get(own9_104418, NM(380), SITE(156647)); truthy(t246593) ? t246593 : Value(0.0); })); }); add(t246599, ({ const Value t246598 = ({ Value t246596; t246596 = ({ const Value t246597 = b_104469; if (t246597.none()) goto L246595; get(t246597, NM(380), SITE(156648)); }); L246595: t246596; }); truthy(t246598) ? t246598 : Value(0.0); })); }), ({ Value t246609 = ({ Value t246604 = ({ Value t246602 = ({ Value t246601 = ({ Value t246600 = get(self, NM(374), SITE(156649)); add(t246600, get(self, NM(3625), SITE(156650))); }); add(t246601, get(self, NM(566), SITE(156651))); }); add(t246602, get(get(self, NM(3197), SITE(156652)), NM(374), SITE(156653))); }); add(t246604, ({ const Value t246603 = get(own9_104418, NM(374), SITE(156654)); truthy(t246603) ? t246603 : Value(0.0); })); }); add(t246609, ({ const Value t246608 = ({ Value t246606; t246606 = ({ const Value t246607 = b_104469; if (t246607.none()) goto L246605; get(t246607, NM(374), SITE(156655)); }); L246605: t246606; }); truthy(t246608) ? t246608 : Value(0.0); })); }), ({ const Value t246610 = get(own9_104418, NM(392), SITE(156656)); truthy(t246610) ? t246610 : Value(0.0); }), Value(!!truthy(get(own9_104418, NM(158), SITE(156657)))), ({ const Value t246611 = get(own9_104418, NM(66), SITE(156658)); truthy(t246611) ? t246611 : Value(0.0); })}); }); set(self, NM(1077), t246613, SITE(156659)); t246613; });
}
} else {
(void)({ const Value t246614 = null; set(self, NM(1077), t246614, SITE(156660)); t246614; });
}
(void)({ const Value t246615 = get(A3_104415, NM(173), SITE(156661)); invoke(t246615, NM(2455), SITE(156662), nullptr, uint32_t(0)); });
return undefined;
}
// function 149025
Value w17709(const Call& c) { Globals& G = *now_; (void)c;     Value o_104797 = c[0]; 
return ({ const Value t247352[] = {o_104797, Value(0.84)}; call(G.put5_4965, undefined, t247352, uint32_t(2)); });
}
// pane 151395
Value w17929(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8229;
}
// mix12 151595
Value w17944(const Call& c) { (void)c;     Value a2_106329 = c[0]; Value b_106330 = c[1]; Value f3_106331 = c[2]; 
return add(a2_106329, Value(((num(b_106330) - num(a2_106329)) * num(f3_106331))));
}
// options 152485
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106564 = c[0]; 
if (({ Value t251820 = get(o_106564, NM(677), SITE(161074)); !equal(t251820, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251821 = get(o_106564, NM(677), SITE(161075)); set(self, NM(677), t251821, SITE(161076)); t251821; });
if (!truthy(get(self, NM(677), SITE(161077)))) {
(void)({ const Value t251822 = self; invoke(t251822, NM(1764), SITE(161078), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 156158
Value w18287(const Call& c) { Globals& G = *now_; (void)c;   const Value id_108427 = c.fn->held_()[0];  Value k_108428 = c[0]; 
return ({ const Value t257682[] = {id_108427, k_108428}; call(G.mine3_5166, undefined, t257682, uint32_t(2)); });
}
// move3 156378
Value f18321(double px3_108499, double ms_108500, Value at19_108485) { if (missing(ms_108500)) ms_108500 = 0.0; 
Value t_108501 = call(at19_108485, undefined, nullptr, uint32_t(0));
if (!truthy(t_108501)) {
return undefined;
}
for (Walk t257893(get(t_108501, NM(3899), SITE(166718))); t257893.next();) { Value c2_108502 = t257893.now();
{
(void)({ Value t257895 = get(c2_108502, NM(22), SITE(166719)); ({ const Value t257894 = (truthy(ms_108500) ? glue({TX(14152), Value(ms_108500), TX(14153)}) : TX(305)); set(t257895, NM(3900), t257894, SITE(166720)); t257894; }); });
(void)({ Value t257897 = get(c2_108502, NM(22), SITE(166721)); ({ const Value t257896 = (truthy(px3_108499) ? glue({TX(14154), Value(px3_108499), TX(14155)}) : TX(305)); set(t257897, NM(1536), t257896, SITE(166722)); t257896; }); });
}
}
return undefined;
}
// car 156451
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257933 = get(self, NM(3876), SITE(166749)); ({ const Value t257934[] = {get(self, NM(532), SITE(166750)), TX(52)}; invoke(t257933, NM(3901), SITE(166751), t257934, uint32_t(2)); }); });
}
// function 156477
Value w18341(const Call& c) { (void)c;   const Value open11_108525 = c.fn->held_()[0];  Value __108548 = c[0]; Value g_108549 = c[1]; 
return ({ Value t258115 = add(TX(199), g_108549); f18336(t258115, add(TX(14244), add(g_108549, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108525); });
}
// refresh 156659
Value w18365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108618 = ({ const Value t258362 = self; invoke(t258362, NM(1146), SITE(167220), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(780), SITE(167221)))) {
(void)({ const Value t258363 = get(self, NM(722), SITE(167222)); ({ const Value t258364[] = {car3_108618, get(car3_108618, NM(2066), SITE(167223)), get(car3_108618, NM(2102), SITE(167224))}; invoke(t258363, NM(76), SITE(167225), t258364, uint32_t(3)); }); });
}
(void)({ const Value t258365 = self; invoke(t258365, NM(2749), SITE(167226), nullptr, uint32_t(0)); });
(void)({ const Value t258366 = self; invoke(t258366, NM(3909), SITE(167227), nullptr, uint32_t(0)); });
return undefined;
}
// spell2 157162
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108687 = c[0]; 
Value l_108688 = Value(array());
for (Walk t258481(Value(toStr(({ const Value t258482 = s2_108687; !t258482.none() ? t258482 : TX(2); })))); t258481.next();) { Value c2_108689 = t258481.now();
{
Value k_108690 = ({ const Value t258483 = G.ABC_5243; ({ const Value t258484[] = {c2_108689}; invoke(t258483, NM(229), SITE(167297), t258484, uint32_t(1)); }); });
if (less(k_108690, Value(0.0), 3)) {
(void)({ const Value t258485 = l_108688; ({ const Value t258486[] = {k_108690}; invoke(t258485, NM(2), SITE(167298), t258486, uint32_t(1)); }); });
}
}
}
return l_108688;
}
// fitting 157555
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     const Value t258957 = c[0]; needObject(t258957); Value t258958 = get(t258957, NM(2011), SITE(167778)); if (t258958.undef()) t258958 = Value(1400.0); Value kg_108823 = t258958; Value t258959 = get(t258957, NM(736), SITE(167779)); if (t258959.undef()) t258959 = Value(false); Value two11_108824 = t258959; Value t258960 = get(t258957, NM(1146), SITE(167780)); if (t258960.undef()) t258960 = Value((-1.0)); Value car3_108825 = t258960; Value t258961 = get(t258957, NM(85), SITE(167781)); if (t258961.undef()) t258961 = Value(0.0); Value len3_108826 = t258961; 
bool heavy2_108827 = less(kg_108823, Value(3500.0), 1); double L5_108828 = (truthy(len3_108826) ? (num(len3_108826) * (truthy(two11_108824) ? 0.66 : 0.58)) : (truthy(two11_108824) ? 1.45 : 2.6));
return made(SHAPE(2538), {Value(L5_108828), Value(heavy2_108827), Value(std::sqrt((num(kg_108823) / 1400.0))), Value((heavy2_108827 ? 1.25 : (truthy(two11_108824) ? 0.8 : 1.0))), Value((heavy2_108827 ? 9.5 : (truthy(two11_108824) ? 3.6 : 5.4))), Value((truthy(({ const Value t258964 = G.FRONT4_5253; ({ const Value t258965[] = {car3_108825}; invoke(t258964, NM(84), SITE(167783), t258965, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t258962 = G.FOUR_5254; ({ const Value t258963[] = {car3_108825}; invoke(t258962, NM(84), SITE(167782), t258963, uint32_t(1)); }); })) ? 2.0 : 0.0)))});
}
// mayRace 158080
Value w18466(const Call& c) { Globals& G = *now_; (void)c;     Value i_109002 = c[0]; 
return (equal(i_109002, Value(18.0)) ? TX(14289) : (truthy(({ const Value t259476 = G.UNDRAWN_5303; ({ const Value t259477[] = {i_109002}; invoke(t259476, NM(84), SITE(168158), t259477, uint32_t(1)); }); })) ? TX(14290) : (truthy(f5453(i_109002)) ? TX(2) : TX(14291))));
}
// function 158745
Value w18521(const Call& c) { (void)c;     Value q2_109339 = c[0]; 
return get(q2_109339, NM(1077), SITE(169031));
}
// tap 158900
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109362 = c[0]; 
Value n3_109363 = get(self, NM(1400), SITE(169183)); const Value t260441 = listOf(({ const Value t260439 = v_109362; ({ const Value t260440[] = {TX(115)}; invoke(t260439, NM(20), SITE(169184), t260440, uint32_t(1)); }); })); Value k_109364 = element(t260441, 0.0); Value i_109365 = element(t260441, 1.0); Value q2_109366 = tail(t260441, 2); Value name_109367 = ({ const Value t260442 = q2_109366; ({ const Value t260443[] = {TX(115)}; invoke(t260442, NM(17), SITE(169185), t260443, uint32_t(1)); }); });
if (equal(k_109364, TX(5031))) {
return ({ const Value t260444 = self; invoke(t260444, NM(101), SITE(169186), nullptr, uint32_t(0)); });
}
if (equal(k_109364, TX(272))) {
{
if (truthy(n3_109363)) {
{
(void)({ const Value t260445 = TX(2); set(self, NM(3966), t260445, SITE(169187)); t260445; });
if (equal(get(self, NM(2537), SITE(169188)), TX(14310))) {
(void)({ const Value t260446 = n3_109363; invoke(t260446, NM(2428), SITE(169189), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260447 = n3_109363; invoke(t260447, NM(3970), SITE(169190), nullptr, uint32_t(0)); });
(void)({ const Value t260448 = n3_109363; ({ const Value t260449[] = {Value(true)}; invoke(t260448, NM(2194), SITE(169191), t260449, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t260450 = self; invoke(t260450, NM(1148), SITE(169192), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_109363)) {
return undefined;
}
if ((equal(k_109364, TX(14313)) || equal(k_109364, TX(3059)))) {
return ({ ({ const Value t260451 = n3_109363; ({ const Value t260452[] = {Value(equal(k_109364, TX(14313)))}; invoke(t260451, NM(2137), SITE(169193), t260452, uint32_t(1)); }); }); undefined; });
}
if (equal(k_109364, TX(278))) {
return ({ ({ const double t260453 = num(i_109365); set(self, NM(255), Value(t260453), SITE(169194)); t260453; }); undefined; });
}
if (equal(k_109364, TX(14314))) {
{
Value l_109368 = get(n3_109363, NM(450), SITE(169195)); Value at19_109369 = (equal(element(l_109368, num(i_109365)), name_109367) ? Value(num(i_109365)) : ({ const Value t260454 = l_109368; ({ const Value t260455[] = {name_109367}; invoke(t260454, NM(229), SITE(169196), t260455, uint32_t(1)); }); }));
if (truthy(({ const bool t260458 = less(at19_109369, Value(0.0), 3); !t260458 ? Value(t260458) : ({ const Value t260456 = n3_109363; ({ const Value t260457[] = {at19_109369}; invoke(t260456, NM(3974), SITE(169197), t260457, uint32_t(1)); }); }); }))) {
(void)({ const Value t260459 = name_109367; set(self, NM(3966), t260459, SITE(169198)); t260459; });
}
}
}
return undefined;
}
// tick 159653
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109568 = c[0]; Value dt_109569 = c[1]; Value t261342 = c[2]; if (t261342.undef()) t261342 = null; Value gap3_109570 = t261342; 
Value wall6_109571 = (truthy(get(self, NM(568), SITE(170190))) ? ({ const Value t261343 = self; invoke(t261343, NM(568), SITE(170187), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t261344 = global(NM(218), SITE(170188)); invoke(t261344, NM(219), SITE(170189), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t261346 = ({ const Value t261345 = get(self, NM(446), SITE(170191)); !truthy(t261345) ? t261345 : Value(((num(wall6_109571) - num(get(self, NM(446), SITE(170192)))) > 1500.0)); }); !truthy(t261346) ? t261346 : Value(!truthy(get(self, NM(2104), SITE(170193)))); }))) {
(void)({ const Value t261347 = self; invoke(t261347, NM(2595), SITE(170194), nullptr, uint32_t(0)); });
}
(void)({ const Value t261348 = wall6_109571; set(self, NM(446), t261348, SITE(170195)); t261348; });
(void)({ const Value t261349 = self; const Value t261351 = get(t261349, NM(174), SITE(170196)); const Value t261352 = add(t261351, dt_109569); set(t261349, NM(174), t261352, SITE(170197)); t261352; });
if (!truthy(({ const Value t261353 = self; invoke(t261353, NM(4016), SITE(170198), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109572 = get(self, NM(219), SITE(170199)); Value here3_109573 = ({ const Value t261354 = self; invoke(t261354, NM(504), SITE(170200), nullptr, uint32_t(0)); }); double ph_109574 = Jround(num(({ const Value t261355 = get(t_109568, NM(1913), SITE(170201)); truthy(t261355) ? t261355 : Value(0.0); })));
{ Value i_109575 = lengthOf(get(self, NM(1482), SITE(170202)), SITE(170203));
for (; truthy(({ const double t261357 = num(i_109575); i_109575 = Value((t261357 - 1.0)); t261357; })); ) {
if (({ Value t261359 = get(({ Value t261358 = get(self, NM(1482), SITE(170204)); element(t261358, i_109575); }), NM(428), SITE(170205)); less(t261359, get(self, NM(174), SITE(170206)), 2); })) {
(void)({ const Value t261360 = get(self, NM(1482), SITE(170207)); ({ const Value t261361[] = {i_109575, Value(1.0)}; invoke(t261360, NM(540), SITE(170208), t261361, uint32_t(2)); }); });
}
} }
if (truthy(here3_109573)) {
(void)({ const Value t261362 = self; ({ const Value t261363[] = {t_109568, dt_109569, gap3_109570, Value(ph_109574), n3_109572}; invoke(t261362, NM(3802), SITE(170209), t261363, uint32_t(5)); }); });
}
(void)({ const double t261364 = ph_109574; set(self, NM(2875), Value(t261364), SITE(170210)); t261364; });
(void)({ const Value t261365 = self; ({ const Value t261366[] = {t_109568, dt_109569, Value(ph_109574)}; invoke(t261365, NM(4039), SITE(170211), t261366, uint32_t(3)); }); });
{ Value i_109576 = lengthOf(get(self, NM(142), SITE(170212)), SITE(170213));
for (; truthy(({ const double t261368 = num(i_109576); i_109576 = Value((t261368 - 1.0)); t261368; })); ) {
if (({ Value t261370 = get(({ Value t261369 = get(self, NM(142), SITE(170214)); element(t261369, i_109576); }), NM(81), SITE(170215)); less(t261370, get(self, NM(174), SITE(170216)), 2); })) {
(void)({ const Value t261371 = self; ({ const Value t261372[] = {element(({ const Value t261373 = get(self, NM(142), SITE(170217)); ({ const Value t261374[] = {i_109576, Value(1.0)}; invoke(t261373, NM(540), SITE(170218), t261374, uint32_t(2)); }); }), 0.0)}; invoke(t261371, NM(1148), SITE(170219), t261372, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(170220)))) {
(void)({ const Value t261375 = self; ({ const Value t261376[] = {t_109568, dt_109569}; invoke(t261375, NM(845), SITE(170221), t261376, uint32_t(2)); }); });
}
(void)({ const Value t261377 = self; ({ const Value t261378[] = {dt_109569}; invoke(t261377, NM(4040), SITE(170222), t261378, uint32_t(1)); }); });
return undefined;
}
// react 159792
Value w18613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109612 = c[0]; Value g_109613 = c[1]; Value o_109614 = c[2]; 
if (((less(get(self, NM(4002), SITE(170399)), Value(0.15), 0) && less(pri_109612, Value(3.0), 0)) && ({ Value t261564 = ({ const Value t261563 = self; invoke(t261563, NM(1391), SITE(170400), nullptr, uint32_t(0)); }); less(t261564, Value((num(get(self, NM(4002), SITE(170401))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t261565 = self; ({ const Value t261566[] = {pri_109612, g_109613, o_109614}; invoke(t261565, NM(1112), SITE(170402), t261566, uint32_t(3)); }); });
}
// function 159937
Value w18645(const Call& c) { (void)c;     const Value t261918 = listOf(c[0]); Value id_109714 = element(t261918, 0.0); Value group8_109715 = element(t261918, 1.0); Value size2_109716 = element(t261918, 2.0); Value wild3_109717 = element(t261918, 3.0); Value len3_109718 = element(t261918, 4.0); Value kB_109719 = element(t261918, 5.0); Value loop2_109720 = element(t261918, 6.0); Value who3_109721 = element(t261918, 7.0); Value say6_109722 = element(t261918, 8.0); 
return made(SHAPE(2584), {id_109714, group8_109715, size2_109716, wild3_109717, len3_109718, kB_109719, loop2_109720, who3_109721, say6_109722});
}
// fade 160096
Value w18665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109777 = c[0]; Value to2_109778 = c[1]; Value s2_109779 = c[2]; Value end2_109780 = c[3]; 
if (!truthy(({ Value t262140; t262140 = ({ const Value t262141 = b_109777; if (t262141.none()) goto L262139; get(t262141, NM(886), SITE(170966)); }); L262139: t262140; }))) {
{
if (truthy(b_109777)) {
(void)({ const bool t262142 = true; set(b_109777, NM(2373), Value(t262142), SITE(170967)); t262142; });
}
return undefined;
}
}
Value a2_109781 = get(get(self, NM(2220), SITE(170968)), NM(4048), SITE(170969));
(void)({ const Value t262143 = get(get(b_109777, NM(886), SITE(170970)), NM(886), SITE(170971)); ({ const Value t262144[] = {to2_109778, a2_109781, Value(Jmax(0.02, (num(s2_109779) / 3.0)))}; invoke(t262143, NM(4050), SITE(170972), t262144, uint32_t(3)); }); });
if (truthy(end2_109780)) {
{ try {
(void)({ const Value t262146 = get(b_109777, NM(1076), SITE(170973)); ({ const Value t262147[] = {add(a2_109781, Value((num(s2_109779) * 1.6)))}; invoke(t262146, NM(1159), SITE(170974), t262147, uint32_t(1)); }); });
}
 catch (Thrown& t262145) { (void)t262145; 
} }
}
return undefined;
}
// function 160250
Value w18705(const Call& c) { (void)c;     Value e_109856 = c[0]; 
return Value((({ double t262548 = ({ Value t262545 = ({ const Value t262541 = e_109856; ({ const Value t262542[] = {TX(265), TX(179), TX(14445)}; invoke(t262541, NM(81), SITE(171256), t262542, uint32_t(3)); }); }); (num(t262545) * num(({ Value t262544 = ({ Value t262543 = get(e_109856, NM(4086), SITE(171257)); add(t262543, get(e_109856, NM(426), SITE(171258))); }); add(t262544, Value((0.2 * num(get(e_109856, NM(502), SITE(171259)))))); }))); }); (t262548 * num(({ const Value t262546 = e_109856; ({ const Value t262547[] = {Value(60.0), Value(185.0)}; invoke(t262546, NM(652), SITE(171260), t262547, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160260
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value e_109865 = c[0]; 
return Value((({ double t262624 = ({ double t262621 = ({ Value t262619 = ({ const Value t262616 = e_109865; ({ const Value t262617[] = {TX(14451), TX(608)}; invoke(t262616, NM(81), SITE(171295), t262617, uint32_t(2)); }); }); (num(t262619) * (truthy(({ const Value t262618[] = {e_109865, TX(14452), TX(14453)}; call(G.at16_5367, undefined, t262618, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t262621 * num(({ Value t262620 = get(e_109865, NM(549), SITE(171296)); add(t262620, Value((0.3 * num(get(e_109865, NM(426), SITE(171297)))))); }))); }); (t262624 * num(add(Value(0.35), ({ const Value t262622 = e_109865; ({ const Value t262623[] = {Value(20.0), Value(160.0)}; invoke(t262622, NM(652), SITE(171298), t262623, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160354
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109952 = c[0]; 
return Value(({ double t263207 = ({ Value t263204 = ({ Value t263201 = ({ const Value t263198[] = {e_109952, TX(2539)}; call(G.at16_5367, undefined, t263198, uint32_t(2)); }); add(t263201, Value(({ Value t263200 = get(e_109952, NM(1751), SITE(171576)); (num(t263200) * num(({ const Value t263199[] = {e_109952, TX(2215)}; call(G.at16_5367, undefined, t263199, uint32_t(2)); }))); }))); }); (num(t263204) * num(({ Value t263203 = ({ Value t263202 = get(e_109952, NM(502), SITE(171577)); add(t263202, get(e_109952, NM(426), SITE(171578))); }); add(t263203, get(e_109952, NM(4086), SITE(171579))); }))); }); (t263207 * num(({ const Value t263205 = e_109952; ({ const Value t263206[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t263205, NM(652), SITE(171580), t263206, uint32_t(3)); }); }))); }));
}
// function 160391
Value w18836(const Call& c) { Globals& G = *now_; (void)c;     Value e_109987 = c[0]; 
return Value((({ double t263522 = ({ Value t263519 = (equal(get(e_109987, NM(104), SITE(171702)), TX(487)) ? ({ const Value t263515[] = {e_109987, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(14493)}; call(G.at16_5367, undefined, t263515, uint32_t(7)); }) : Value((0.5 * num(({ const Value t263516[] = {e_109987, TX(14468), TX(14470), TX(2103)}; call(G.at16_5367, undefined, t263516, uint32_t(4)); }))))); (num(t263519) * num(add(({ const Value t263517 = e_109987; ({ const Value t263518[] = {Value(1300.0)}; invoke(t263517, NM(450), SITE(171703), t263518, uint32_t(1)); }); }), Value(0.3)))); }); (t263522 * num(({ Value t263521 = ({ Value t263520 = get(e_109987, NM(4086), SITE(171704)); add(t263520, get(e_109987, NM(426), SITE(171705))); }); add(t263521, Value((0.3 * num(get(e_109987, NM(502), SITE(171706)))))); }))); }) * 0.7));
}
// function 160408
Value w18851(const Call& c) { (void)c;     Value e_110002 = c[0]; 
return Value((((equal(get(e_110002, NM(647), SITE(171760)), TX(572)) || equal(get(e_110002, NM(647), SITE(171761)), TX(273))) || equal(get(e_110002, NM(647), SITE(171762)), TX(1995))) ? 0.8 : 0.0));
}
// function 160419
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value e_110011 = c[0]; 
return Value(({ double t263654 = ({ double t263651 = ({ double t263648 = ({ Value t263646 = ({ const Value t263642 = e_110011; ({ const Value t263643[] = {Value(186.0), Value(276.0)}; invoke(t263642, NM(652), SITE(171777), t263643, uint32_t(2)); }); }); (num(t263646) * num(({ const Value t263644 = e_110011; ({ const Value t263645[] = {Value(14.0), Value(28.0)}; invoke(t263644, NM(624), SITE(171778), t263645, uint32_t(2)); }); }))); }); (t263648 * num(({ const Value t263647[] = {get(e_110011, NM(608), SITE(171779)), Value(17.0), Value(22.0)}; call(G.up3_5365, undefined, t263647, uint32_t(3)); }))); }); (t263651 * num(({ const Value t263649 = e_110011; ({ const Value t263650[] = {TX(265), TX(14449), TX(14445), TX(179)}; invoke(t263649, NM(81), SITE(171780), t263650, uint32_t(4)); }); }))); }); (t263654 * (0.4 + (0.6 * num(({ const Value t263652 = e_110011; ({ const Value t263653[] = {Value(37.0)}; invoke(t263652, NM(96), SITE(171781), t263653, uint32_t(1)); }); }))))); }));
}
// function 160434
Value w18878(const Call& c) { Globals& G = *now_; (void)c;     Value e_110032 = c[0]; 
return ({ const Value t263747[] = {get(e_110032, NM(608), SITE(171830)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t263747, uint32_t(3)); });
}
// function 160538
Value w18923(const Call& c) { (void)c;     Value e_110082 = c[0]; 
return Value((({ double t263942 = ({ Value t263939 = ({ const Value t263936 = e_110082; ({ const Value t263937[] = {TX(2057), TX(179)}; invoke(t263936, NM(81), SITE(171907), t263937, uint32_t(2)); }); }); (num(t263939) * num(({ Value t263938 = get(e_110082, NM(549), SITE(171908)); add(t263938, get(e_110082, NM(426), SITE(171909))); }))); }); (t263942 * num(({ const Value t263940 = e_110082; ({ const Value t263941[] = {Value(120.0), Value(235.0)}; invoke(t263940, NM(652), SITE(171910), t263941, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160585
Value w18967(const Call& c) { (void)c;     Value e_110126 = c[0]; 
return Value((({ Value t264260 = ({ Value t264257 = ({ Value t264256 = get(e_110126, NM(549), SITE(172081)); add(t264256, Value((0.7 * num(get(e_110126, NM(426), SITE(172082)))))); }); add(t264257, Value((0.5 * num(get(e_110126, NM(4086), SITE(172083)))))); }); (num(t264260) * num(({ const Value t264258 = e_110126; ({ const Value t264259[] = {TX(24), TX(2103), TX(179), TX(2057)}; invoke(t264258, NM(81), SITE(172084), t264259, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160593
Value w18975(const Call& c) { (void)c;     Value e_110134 = c[0]; 
return Value((({ Value t264306 = ({ const Value t264302 = e_110134; ({ const Value t264303[] = {TX(600), TX(179), TX(13078)}; invoke(t264302, NM(81), SITE(172112), t264303, uint32_t(3)); }); }); (num(t264306) * num(({ const Value t264304 = e_110134; ({ const Value t264305[] = {Value((-1.0)), Value(4.0)}; invoke(t264304, NM(624), SITE(172113), t264305, uint32_t(2)); }); }))); }) * 0.9));
}
// function 161894
Value w19195(const Call& c) { (void)c;      
return null;
}
// filter 162328
Value f19234(Value type_110974, double f3_110975, Value c2_110943) { 
Value q2_110976 = ({ const Value t267607 = c2_110943; invoke(t267607, NM(4067), SITE(175046), nullptr, uint32_t(0)); });
(void)({ const Value t267608 = type_110974; set(q2_110976, NM(199), t267608, SITE(175047)); t267608; });
(void)({ const double t267609 = f3_110975; set(get(q2_110976, NM(4068), SITE(175048)), NM(114), Value(t267609), SITE(175049)); t267609; });
(void)({ const double t267610 = (-6.0); set(get(q2_110976, NM(1262), SITE(175050)), NM(114), Value(t267610), SITE(175051)); t267610; });
return q2_110976;
}
// function 162864
Value w19313(const Call& c) { (void)c;     Value q2_111227 = c[0]; 
return Value(less(element(q2_111227, 1.0), Value(0.0), 1));
}
// function 163035
Value w19371(const Call& c) { (void)c;     Value a2_111370 = c[0]; Value b_111371 = c[1]; 
return add(a2_111370, b_111371);
}
// function 163209
Value w19390(const Call& c) { (void)c;     Value q2_111426 = c[0]; 
return q2_111426;
}
// well 165211
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112564 = c[0]; 
return (less(n3_112564, Value(60.0), 1) ? G.GREEN8_5471 : (less(n3_112564, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(178691)) : get(G.C_30, NM(24), SITE(178692))));
}
// thin 165244
Value w19587(const Call& c) { (void)c;     Value x_112565 = c[0]; 
if (truthy(get(x_112565, NM(25), SITE(178693)))) {
{
(void)({ const Value t271934 = TX(14648); set(x_112565, NM(37), t271934, SITE(178694)); t271934; });
(void)({ const double t271935 = 4.0; set(x_112565, NM(25), Value(t271935), SITE(178695)); t271935; });
}
}
return undefined;
}
// function 165679
Value w19614(const Call& c) { (void)c;   const Value q2_112687 = c.fn->held_()[0];  Value x_112689 = c[0]; Value v_112690 = c[1]; 
Value b_112691 = ({ const Value t272182 = get(q2_112687, NM(100), SITE(178945)); ({ const Value t272183[] = {Value(function(w19615, "", 1, {q2_112687, x_112689}, 2))}; invoke(t272182, NM(208), SITE(178946), t272183, uint32_t(1)); }); });
if (truthy(b_112691)) {
{
if ((less(get(b_112691, NM(296), SITE(178947)), Value(3.0), 0) && less(add(get(b_112691, NM(296), SITE(178948)), v_112690), Value(3.0), 3))) {
({ const Value t272184 = q2_112687; const Value t272186 = get(t272184, NM(203), SITE(178949)); const double t272187 = (num(t272186) + 1.0); set(t272184, NM(203), Value(t272187), SITE(178950)); t272187; });
}
(void)({ const Value t272188 = b_112691; const Value t272190 = get(t272188, NM(296), SITE(178951)); const Value t272191 = add(t272190, v_112690); set(t272188, NM(296), t272191, SITE(178952)); t272191; });
}
}
return undefined;
}
// clear 166223
Value w19655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272860 = false; set(self, NM(220), Value(t272860), SITE(179661)); t272860; });
(void)({ const double t272861 = 0.0; set(self, NM(129), Value(t272861), SITE(179662)); t272861; });
(void)({ const double t272862 = 0.0; set(self, NM(127), Value(t272862), SITE(179663)); t272862; });
(void)({ const double t272863 = 0.0; set(self, NM(532), Value(t272863), SITE(179664)); t272863; });
(void)({ const double t272864 = 0.0; set(self, NM(1316), Value(t272864), SITE(179665)); t272864; });
(void)({ const double t272865 = 0.0; set(self, NM(1521), Value(t272865), SITE(179666)); t272865; });
(void)({ const Value t272866 = ({ 0.0; undefined; }); set(self, NM(1313), t272866, SITE(179667)); t272866; });
return undefined;
}
// keep 166652
Value w19687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273418 = c[0]; needObject(t273418); Value v_113071 = get(t273418, NM(296), SITE(180193)); Value dt_113072 = get(t273418, NM(2649), SITE(180194)); Value t273419 = get(t273418, NM(2027), SITE(180195)); if (t273419.undef()) t273419 = Value(0.0); Value gas_113073 = t273419; Value t273420 = get(t273418, NM(191), SITE(180196)); if (t273420.undef()) t273420 = Value(0.0); Value foot8_113074 = t273420; Value t273421 = get(t273418, NM(4211), SITE(180197)); if (t273421.undef()) t273421 = Value(9.0); Value strong_113075 = t273421; 
if (!less(dt_113072, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(180199))) ? get(self, NM(143), SITE(180198)) : null);
}
(void)({ const Value t273422 = self; const Value t273424 = get(t273422, NM(859), SITE(180200)); const Value t273425 = add(t273424, dt_113072); set(t273422, NM(859), t273425, SITE(180201)); t273425; });
if (equal(get(self, NM(1313), SITE(180202)), null)) {
(void)({ const Value t273426 = v_113071; set(self, NM(1313), t273426, SITE(180203)); t273426; });
}
if (less(get(self, NM(859), SITE(180204)), Value(0.15), 1)) {
{
(void)({ const Value t273427 = self; const Value t273429 = get(t273427, NM(2680), SITE(180205)); const Value t273430 = add(t273429, Value((({ Value t273433 = ({ const Value t273431[] = {Value(({ double t273432 = (num(get(self, NM(1313), SITE(180206))) - num(v_113071)); (t273432 / num(get(self, NM(859), SITE(180207)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp33_5544, undefined, t273431, uint32_t(3)); }); (num(t273433) - num(get(self, NM(2680), SITE(180208)))); }) * 0.6))); set(t273427, NM(2680), t273430, SITE(180209)); t273430; });
(void)({ const Value t273434 = v_113071; set(self, NM(1313), t273434, SITE(180210)); t273434; });
(void)({ const double t273435 = 0.0; set(self, NM(859), Value(t273435), SITE(180211)); t273435; });
}
}
double over25_113076 = (num(v_113071) - num(get(self, NM(13), SITE(180212))));
if (((over25_113076 < (-2.5)) || less(v_113071, Value(3.0), 0))) {
{
(void)({ const bool t273436 = false; set(self, NM(220), Value(t273436), SITE(180213)); t273436; });
(void)({ const double t273438 = ({ const double t273437 = 0.0; set(self, NM(532), Value(t273437), SITE(180214)); t273437; }); set(self, NM(129), Value(t273438), SITE(180215)); t273438; });
return null;
}
}
(void)({ const bool t273439 = true; set(self, NM(220), Value(t273439), SITE(180216)); t273439; });
double want_113077 = ((over25_113076 > 0.0) ? ({ double t273440 = (num(strong_113075) * 0.9); Jmin(t273440, ((num(strong_113075) * 0.6) + (over25_113076 * 2.2))); }) : 0.0);
if ((over25_113076 > 0.25)) {
{
Value to2_113078 = ({ const Value t273441[] = {({ double t273443 = (want_113077 / num(strong_113075)); add(Value(t273443), ({ const Value t273442[] = {Value(((want_113077 - num(get(self, NM(2680), SITE(180217)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp33_5544, undefined, t273442, uint32_t(3)); })); })}; call(G.clamp33_5544, undefined, t273441, uint32_t(1)); });
(void)({ const Value t273444 = self; const Value t273446 = get(t273444, NM(129), SITE(180218)); const Value t273447 = add(t273446, ({ const Value t273448[] = {Value((num(to2_113078) - num(get(self, NM(129), SITE(180219))))), Value(((-4.0) * num(dt_113072))), Value((5.0 * num(dt_113072)))}; call(G.clamp33_5544, undefined, t273448, uint32_t(3)); })); set(t273444, NM(129), t273447, SITE(180220)); t273447; });
}
} else {
(void)({ const double t273450 = Jmax(0.0, ({ Value t273449 = get(self, NM(129), SITE(180221)); (num(t273449) - (3.0 * num(dt_113072))); })); set(self, NM(129), Value(t273450), SITE(180222)); t273450; });
}
return ({ const Value t273452 = made(SHAPE(2706), {Value(Jmax(num(foot8_113074), num(get(self, NM(129), SITE(180223))))), Value((less(get(self, NM(129), SITE(180224)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_113073), Jpow(num(({ const Value t273451[] = {Value(((-over25_113076) / 2.5))}; call(G.clamp33_5544, undefined, t273451, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t273452, SITE(180225)); t273452; });
}
// slope 167916
Value w19784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113567 = c[0]; 
Value q2_113568 = get(self, NM(1005), SITE(182020)); double dt_113569 = (truthy(q2_113568) ? ({ Value t275249 = get(self, NM(507), SITE(182021)); (num(t275249) - num(get(q2_113568, NM(174), SITE(182022)))); }) : 9.0);
if ((((!truthy(q2_113568) || (dt_113569 < 0.0)) || (dt_113569 > 2.0)) || (std::fabs((num(g_113567) - num(get(q2_113568, NM(127), SITE(182023))))) > 6.0))) {
return get(({ const Value t275250 = made(SHAPE(2748), {g_113567, get(self, NM(507), SITE(182024)), g_113567, get(self, NM(507), SITE(182025))}); set(self, NM(1005), t275250, SITE(182026)); t275250; }), NM(555), SITE(182027));
}
(void)({ const Value t275251 = q2_113568; const Value t275253 = get(t275251, NM(127), SITE(182028)); const Value t275254 = add(t275253, Value(((num(g_113567) - num(get(q2_113568, NM(127), SITE(182029)))) * (1.0 - std::exp(((-dt_113569) / 0.5)))))); set(t275251, NM(127), t275254, SITE(182030)); t275254; });
(void)({ const Value t275255 = get(self, NM(507), SITE(182031)); set(q2_113568, NM(174), t275255, SITE(182032)); t275255; });
if ((({ Value t275256 = get(self, NM(507), SITE(182033)); (num(t275256) - num(get(q2_113568, NM(81), SITE(182034)))); }) > 0.5)) {
{
(void)({ const Value t275257 = get(self, NM(507), SITE(182035)); set(q2_113568, NM(81), t275257, SITE(182036)); t275257; });
if ((std::fabs(({ Value t275258 = get(q2_113568, NM(127), SITE(182037)); (num(t275258) - num(get(q2_113568, NM(555), SITE(182038)))); })) > 0.07)) {
(void)({ const Value t275259 = get(q2_113568, NM(127), SITE(182039)); set(q2_113568, NM(555), t275259, SITE(182040)); t275259; });
}
}
}
return get(q2_113568, NM(555), SITE(182041));
}
// three 167983
Value w19789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t275298 = get(self, NM(2540), SITE(182087)); truthy(t275298) ? t275298 : get(get(self, NM(76), SITE(182088)), NM(1850), SITE(182089)); })) && !truthy(get(self, NM(2604), SITE(182090)))) && !truthy(get(self, NM(1771), SITE(182091)))));
}
// code 169405
Value w19933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114222 = c[0]; 
if (less(get(self, NM(126), SITE(184859)), Value(16.0), 0)) {
(void)({ const Value t277651 = self; invoke(t277651, NM(147), SITE(184860), nullptr, uint32_t(0)); });
}
Value q2_114223 = ({ Value t277655 = get(t_114222, NM(1445), SITE(184861)); element(t277655, ({ double t277654 = ({ Value t277653 = get(self, NM(3259), SITE(184862)); double(i32(num(t277653)) >> (u32(({ Value t277652 = get(self, NM(126), SITE(184863)); (num(t277652) - G.QUICK2_5609); })) & 31)); }); double(i32(t277654) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))) - 1.0))); })); });
if (less(q2_114223, Value(0.0), 3)) {
{
(void)({ const Value t277656 = self; const Value t277658 = get(t277656, NM(126), SITE(184864)); const double t277659 = (num(t277658) - double(i32(num(q2_114223)) >> (u32(8.0) & 31))); set(t277656, NM(126), Value(t277659), SITE(184865)); t277659; });
return Value(double(i32(num(q2_114223)) & i32(255.0)));
}
}
{ double k_114224 = (G.QUICK2_5609 + 1.0);
for (; (k_114224 <= 16.0); (k_114224 = (k_114224 + 1.0))) {
{
double v_114225 = ({ double t277663 = ({ Value t277662 = get(self, NM(3259), SITE(184866)); double(i32(num(t277662)) >> (u32(({ Value t277661 = get(self, NM(126), SITE(184867)); (num(t277661) - k_114224); })) & 31)); }); double(i32(t277663) & i32((double(int32_t(u32(1.0) << (u32(k_114224) & 31))) - 1.0))); });
if ((less(({ Value t277664 = get(t_114222, NM(3), SITE(184868)); element(t277664, k_114224); }), Value(0.0), 3) && less(Value(v_114225), ({ Value t277665 = get(t_114222, NM(3), SITE(184869)); element(t277665, k_114224); }), 2))) {
{
(void)({ const Value t277666 = self; const Value t277668 = get(t277666, NM(126), SITE(184870)); const double t277669 = (num(t277668) - k_114224); set(t277666, NM(126), Value(t277669), SITE(184871)); t277669; });
return ({ Value t277673 = get(t_114222, NM(2094), SITE(184872)); element(t277673, ({ Value t277672 = add(({ Value t277670 = get(t_114222, NM(123), SITE(184873)); element(t277670, k_114224); }), Value(v_114225)); (num(t277672) - num(({ Value t277671 = get(t_114222, NM(177), SITE(184874)); element(t277671, k_114224); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t277674[] = {TX(14783)}; construct(global(NM(1619), SITE(184875)), t277674, uint32_t(1)); })};
}
// on3 170990
Value w20083(const Call& c) { (void)c;     Value g_114893 = c[0]; Value dt_114894 = c[1]; 
(void)({ const Value t279557 = g_114893; const Value t279559 = get(t279557, NM(1245), SITE(186582)); const Value t279560 = add(t279559, dt_114894); set(t279557, NM(1245), t279560, SITE(186583)); t279560; });
if (less(get(g_114893, NM(1245), SITE(186584)), Value(0.25), 0)) {
{
Value v_114895 = get(g_114893, NM(296), SITE(186585));
(void)({ const Value t279561 = g_114893; const Value t279563 = get(t279561, NM(296), SITE(186586)); const Value t279564 = add(t279563, Value((num(get(g_114893, NM(60), SITE(186587))) * num(dt_114894)))); set(t279561, NM(296), t279564, SITE(186588)); t279564; });
if ((less(v_114895, Value(0.0), 1) && less(get(g_114893, NM(296), SITE(186589)), Value(0.0), 0))) {
(void)({ const double t279565 = 0.0; set(g_114893, NM(296), Value(t279565), SITE(186590)); t279565; });
}
}
}
if (less(get(g_114893, NM(1245), SITE(186591)), Value(0.3), 1)) {
(void)({ const Value t279566 = g_114893; const Value t279568 = get(t279566, NM(866), SITE(186592)); const double t279569 = (num(t279568) * std::exp(((-num(dt_114894)) / 0.15))); set(t279566, NM(866), Value(t279569), SITE(186593)); t279569; });
}
(void)({ const Value t279570 = g_114893; const Value t279572 = get(t279570, NM(103), SITE(186594)); const Value t279573 = add(t279572, Value((num(get(g_114893, NM(296), SITE(186595))) * num(dt_114894)))); set(t279570, NM(103), t279573, SITE(186596)); t279573; });
(void)({ const Value t279574 = g_114893; const Value t279576 = get(t279574, NM(8), SITE(186597)); const Value t279577 = add(t279576, Value((num(get(g_114893, NM(866), SITE(186598))) * num(dt_114894)))); set(t279574, NM(8), t279577, SITE(186599)); t279577; });
return undefined;
}
// rpm 171069
Value w20085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186639)), NM(0), SITE(186640));
}
// stand 171291
Value w20112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114982 = c[0]; Value slot_114983 = c[1]; Value longest2_114984 = c[2]; 
Value X_114985 = get(self, NM(1565), SITE(187010)); Value g_114986 = (truthy(get(get(X_114985, NM(1831), SITE(187014)), NM(2246), SITE(187015))) ? ({ const Value t279907 = get(X_114985, NM(1831), SITE(187011)); ({ const Value t279908[] = {slot_114983, get(b_114982, NM(85), SITE(187012)), longest2_114984}; invoke(t279907, NM(2246), SITE(187013), t279908, uint32_t(3)); }); }) : null); Value h4_114987 = (truthy(g_114986) ? made(SHAPE(33), {Value(({ Value t279909 = get(g_114986, NM(103), SITE(187016)); (num(t279909) - num(get(X_114985, NM(461), SITE(187017)))); })), get(g_114986, NM(8), SITE(187018))}) : ({ const Value t279910[] = {X_114985, slot_114983, get(b_114982, NM(85), SITE(187019)), longest2_114984}; call(G.gridOf_5657, undefined, t279910, uint32_t(4)); }));
(void)({ const Value t279913 = ({ const Value t279912 = ({ Value t279911 = get(X_114985, NM(461), SITE(187020)); add(t279911, get(h4_114987, NM(7), SITE(187021))); }); set(b_114982, NM(2040), t279912, SITE(187022)); t279912; }); set(b_114982, NM(103), t279913, SITE(187023)); t279913; });
(void)({ const Value t279915 = ({ const Value t279914 = get(h4_114987, NM(8), SITE(187024)); set(b_114982, NM(881), t279914, SITE(187025)); t279914; }); set(b_114982, NM(8), t279915, SITE(187026)); t279915; });
(void)({ const Value t279916 = get(b_114982, NM(8), SITE(187027)); set(b_114982, NM(809), t279916, SITE(187028)); t279916; });
(void)({ const double t279917 = (less(get(b_114982, NM(8), SITE(187029)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114982, NM(753), Value(t279917), SITE(187030)); t279917; });
(void)({ const Value t279918 = slot_114983; set(b_114982, NM(1755), t279918, SITE(187031)); t279918; });
return undefined;
}
// act 172484
Value w20222(const Call& c) { (void)c;     Value x_115201 = c[0]; 
(void)({ const double t280427 = 1.0; set(get(x_115201, NM(116), SITE(187707)), NM(2140), Value(t280427), SITE(187708)); t280427; });
return undefined;
}
// then 172578
Value w20249(const Call& c) { (void)c;     Value x_115226 = c[0]; Value k_115227 = c[1]; 
return (equal(k_115227, TX(2652)) ? listed({listed({TX(2), TX(15375)})}) : (equal(k_115227, TX(2650)) ? listed({listed({TX(2), TX(15376)})}) : (equal(k_115227, TX(3493)) ? listed({listed({TX(2), TX(15377)})}) : listed({listed({TX(2), TX(15378)})}))));
}
// ask 172757
Value w20310(const Call& c) { (void)c;      
return listed({TX(15567), listed({listed({TX(3239), TX(15568), TX(15569)}), listed({TX(3238), TX(15570), TX(15571)}), listed({TX(2595), TX(15572), TX(15573)}), listed({TX(3059), TX(15574), TX(15575)})})});
}
// act 172793
Value w20320(const Call& c) { (void)c;     Value x_115289 = c[0]; Value k_115290 = c[1]; Value D11_115291 = c[2]; 
(void)({ const Value t280491 = TX(3239); set(get(get(x_115289, NM(103), SITE(187788)), NM(2212), SITE(187789)), NM(101), t280491, SITE(187790)); t280491; });
(void)({ const double t280492 = 1.0; set(get(x_115289, NM(116), SITE(187791)), NM(133), Value(t280492), SITE(187792)); t280492; });
(void)({ const Value t280493 = D11_115291; ({ const Value t280494[] = {get(x_115289, NM(103), SITE(187793))}; invoke(t280493, NM(2744), SITE(187794), t280494, uint32_t(1)); }); });
if (equal(k_115290, TX(265))) {
{
(void)({ const double t280495 = 0.0; set(get(x_115289, NM(116), SITE(187795)), NM(1899), Value(t280495), SITE(187796)); t280495; });
(void)({ const double t280496 = 1.0; set(get(x_115289, NM(116), SITE(187797)), NM(4344), Value(t280496), SITE(187798)); t280496; });
(void)({ const Value t280497 = D11_115291; ({ const Value t280498[] = {get(x_115289, NM(103), SITE(187799)), TX(14999)}; invoke(t280497, NM(2267), SITE(187800), t280498, uint32_t(2)); }); });
}
}
return undefined;
}
// none 172804
Value w20322(const Call& c) { (void)c;     Value x_115292 = c[0]; Value D11_115293 = c[1]; 
(void)({ const Value t280499 = TX(3239); set(get(get(x_115292, NM(103), SITE(187801)), NM(2212), SITE(187802)), NM(101), t280499, SITE(187803)); t280499; });
(void)({ const Value t280500 = D11_115293; ({ const Value t280501[] = {get(x_115292, NM(103), SITE(187804))}; invoke(t280500, NM(2744), SITE(187805), t280501, uint32_t(1)); }); });
return TX(15620);
}
// ask 172884
Value w20335(const Call& c) { (void)c;      
return listed({TX(15689), listed({listed({TX(2387), TX(15690), TX(15691)}), listed({TX(5042), TX(15692), TX(15693)})})});
}
// out7 173123
Value w20412(const Call& c) { (void)c;     Value x_115382 = c[0]; Value id_115383 = c[1]; 
return Value(({ Value t280569 = ({ const Value t280568 = ({ Value t280566; t280566 = ({ const Value t280567 = element(get(get(x_115382, NM(103), SITE(187990)), NM(2181), SITE(187991)), id_115383); if (t280567.none()) goto L280565; get(t280567, NM(143), SITE(187992)); }); L280565: t280566; }); truthy(t280568) ? t280568 : Value(0.0); }); less(t280569, get(x_115382, NM(1463), SITE(187993)), 1); }));
}
// atHome 173985
Value w20518(const Call& c) { (void)c;     Value e_115565 = c[0]; 
return Value((!truthy(e_115565) || (!truthy(get(e_115565, NM(1580), SITE(188173))) && !equal(get(e_115565, NM(83), SITE(188174)), TX(3581)))));
}
// text 174555
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115753 = c[0]; 
return glue({({ const Value t281186[] = {({ const Value t281187[] = {r4_115753}; call(G.he_5828, undefined, t281187, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281186, uint32_t(1)); }), TX(15981), ({ const Value t281188[] = {({ const Value t281189[] = {r4_115753}; call(G.he_5828, undefined, t281189, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281188, uint32_t(1)); }), TX(15982)});
}
// title 174573
Value w20678(const Call& c) { (void)c;      
return TX(16017);
}
// advertise 174837
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115883 = c[0]; Value id_115884 = c[1]; 
(void)({ const Value t281545[] = {s2_115883}; call(G.free2_5944, undefined, t281545, uint32_t(1)); });
Value c2_115885 = ({ const Value t281546[] = {s2_115883, id_115884}; call(G.own8_5871, undefined, t281546, uint32_t(2)); });
(void)({ const Value t281547[] = {Value(!truthy(({ Value t281549; t281549 = ({ const Value t281550 = c2_115885; if (t281550.none()) goto L281548; get(t281550, NM(2161), SITE(188707)); }); L281548: t281549; }))), TX(16065)}; call(G.need2_5943, undefined, t281547, uint32_t(2)); });
(void)({ const Value t281551[] = {({ const Value t281556 = ({ const Value t281555 = ({ const Value t281552 = c2_115885; !truthy(t281552) ? t281552 : Value(!truthy(get(c2_115885, NM(2148), SITE(188708)))); }); !truthy(t281555) ? t281555 : Value(({ Value t281554 = get(c2_115885, NM(143), SITE(188709)); less(t281554, ({ const Value t281553[] = {s2_115883}; call(G.stamp2_5870, undefined, t281553, uint32_t(1)); }), 2); })); }); !truthy(t281556) ? t281556 : Value(!truthy(get(c2_115885, NM(2189), SITE(188710)))); }), TX(16071)}; call(G.need2_5943, undefined, t281551, uint32_t(2)); });
(void)({ const Value t281557[] = {Value(!truthy(get(c2_115885, NM(2337), SITE(188711)))), ({ const Value t281558[] = {c2_115885}; call(G.NOTYOURS_5992, undefined, t281558, uint32_t(1)); })}; call(G.need2_5943, undefined, t281557, uint32_t(2)); });
(void)({ const Value t281559[] = {s2_115883, Value(40.0)}; call(G.cash_5946, undefined, t281559, uint32_t(2)); });
(void)f5776(s2_115883, Value((-40.0)), TX(3573));
(void)({ const Value t281561 = add(({ const Value t281560[] = {s2_115883}; call(G.stamp2_5870, undefined, t281560, uint32_t(1)); }), Value(1.0)); set(c2_115885, NM(2189), t281561, SITE(188712)); t281561; });
return undefined;
}
// function 175208
Value w20774(const Call& c) { (void)c;   const Value c2_116014 = c.fn->held_()[0];  Value x_116017 = c[0]; 
return Value(!equal(x_116017, c2_116014));
}
// loanSizes 175518
Value w20819(const Call& c) { (void)c;     Value s2_116119 = c[0]; 
return ({ const Value t282520 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t282521[] = {Value(function(w20820, "", 1, {s2_116119}, 2))}; invoke(t282520, NM(70), SITE(189450), t282521, uint32_t(1)); }); });
}
// homeSum 176185
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116186 = c[0]; 
Value z_116187 = ({ const Value t282644[] = {s2_116186}; call(global(NM(2203), SITE(189556)), undefined, t282644, uint32_t(1)); });
(void)({ const Value t282645 = Value(array()); set(z_116187, NM(2254), t282645, SITE(189557)); t282645; });
(void)({ const Value t282646 = G.A2_5947; ({ const Value t282647[] = {z_116187}; invoke(t282646, NM(690), SITE(189558), t282647, uint32_t(1)); }); });
return ({ Obj* t282648 = object(2); copyInto(t282648, ({ const Value t282649[] = {Value(({ Value t282650 = get(z_116187, NM(2121), SITE(189559)); (num(t282650) - num(get(s2_116186, NM(2121), SITE(189560)))); }))}; call(G.net4_5957, undefined, t282649, uint32_t(1)); })); t282648->put(NM(717), ({ const Value t282651[] = {get(z_116187, NM(2254), SITE(189561))}; call(G.movesText_5836, undefined, t282651, uint32_t(1)); })); Value{t282648}; });
}
// function 176517
Value w20860(const Call& c) { Globals& G = *now_; (void)c;     const Value t282704 = listOf(c[0]); Value k_116209 = element(t282704, 0.0); Value x_116210 = element(t282704, 1.0); 
return listed({k_116209, ({ const Value t282705[] = {x_116210}; call(G.renamed_5998, undefined, t282705, uint32_t(1)); })});
}
// briefing 176630
Value w20875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116238 = c[0]; Value r4_116239 = c[1]; 
return (equal(get(r4_116239, NM(1230), SITE(189692)), TX(3657)) ? TX(16295) : (equal(get(r4_116239, NM(83), SITE(189691)), TX(3552)) ? glue({TX(16289), ({ const Value t282759[] = {get(get(s2_116238, NM(2255), SITE(189678)), NM(1002), SITE(189679)), Value(3.0)}; call(G.sec5_5758, undefined, t282759, uint32_t(2)); }), TX(2884)}) : (equal(get(r4_116239, NM(83), SITE(189690)), TX(771)) ? TX(16296) : (truthy(get(r4_116239, NM(211), SITE(189689))) ? TX(16297) : (truthy(get(r4_116239, NM(2305), SITE(189688))) ? glue({TX(16298), ({ const Value t282760[] = {get(r4_116239, NM(2306), SITE(189680))}; call(G.sec5_5758, undefined, t282760, uint32_t(1)); }), TX(2884)}) : (equal(get(r4_116239, NM(83), SITE(189687)), TX(3555)) ? (truthy(get(get(get(s2_116238, NM(2255), SITE(189684)), NM(127), SITE(189685)), NM(1042), SITE(189686))) ? TX(16299) : glue({({ const Value t282761[] = {get(get(get(s2_116238, NM(2255), SITE(189681)), NM(127), SITE(189682)), NM(2319), SITE(189683))}; call(G.money_5756, undefined, t282761, uint32_t(1)); }), TX(16300)})) : TX(16297)))))));
}
// function 176781
Value w20961(const Call& c) { (void)c;     Value x_116420 = c[0]; 
return get(get(x_116420, NM(779), SITE(190719)), NM(758), SITE(190720));
}
// way 176960
Value w21060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116589 = c[0]; const Value t284260 = c[1]; needObject(t284260); Value began_116590 = get(t284260, NM(3077), SITE(191239)); Value held6_116591 = get(t284260, NM(1576), SITE(191240)); Value done2_116592 = get(t284260, NM(862), SITE(191241)); 
const Value t284261 = get(self, NM(3876), SITE(191242)); needObject(t284261); Value S44_116593 = get(t284261, NM(863), SITE(191243)); Value l_116594 = ({ const Value t284263 = ({ Value t284262 = G.LEVELS3_4808; element(t284262, get(run9_116589, NM(677), SITE(191244))); }); truthy(t284263) ? t284263 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284264 = self; ({ const Value t284265[] = {made(SHAPE(2916), {Value(true), made(SHAPE(1226), {get(run9_116589, NM(677), SITE(191245))}), get(run9_116589, NM(91), SITE(191246)), get(run9_116589, NM(1146), SITE(191247)), began_116590, held6_116591, done2_116592, Value(2.0), Value(84.0)})}; invoke(t284264, NM(137), SITE(191248), t284265, uint32_t(1)); }); });
(void)({ const Value t284266 = get(run9_116589, NM(677), SITE(191249)); set(S44_116593, NM(677), t284266, SITE(191250)); t284266; });
(void)({ const Value t284273 = ({ Obj* t284267 = object(7); copyInto(t284267, get(l_116594, NM(76), SITE(191251))); t284267->put(NM(63), get(get(S44_116593, NM(2548), SITE(191252)), NM(63), SITE(191253))); t284267->put(NM(189), get(get(S44_116593, NM(2548), SITE(191254)), NM(189), SITE(191255))); copyInto(t284267, ({ const Value t284268 = global(NM(50), SITE(191256)); ({ const Value t284269[] = {({ const Value t284270 = G.TASTE_4807; ({ const Value t284271[] = {Value(function(w21061, "", 1, {S44_116593}, 2))}; invoke(t284270, NM(16), SITE(191257), t284271, uint32_t(1)); }); })}; invoke(t284268, NM(1388), SITE(191258), t284269, uint32_t(1)); }); })); t284267->put(NM(488), ({ const Value t284272 = get(S44_116593, NM(2583), SITE(191259)); truthy(t284272) ? t284272 : get(get(l_116594, NM(76), SITE(191260)), NM(488), SITE(191261)); })); t284267->put(NM(2549), Value(2.0)); t284267->put(NM(2359), Value(1.0)); Value{t284267}; }); set(S44_116593, NM(2548), t284273, SITE(191262)); t284273; });
(void)({ const Value t284274 = TX(2); set(S44_116593, NM(1230), t284274, SITE(191263)); t284274; });
if (!truthy(({ const Value t284275 = get(self, NM(3876), SITE(191264)); ({ const Value t284276[] = {made(SHAPE(2917), {get(run9_116589, NM(80), SITE(191265)), get(run9_116589, NM(677), SITE(191266)), lengthOf(get(get(run9_116589, NM(1148), SITE(191267)), NM(2601), SITE(191268)), SITE(191269)), get(run9_116589, NM(1148), SITE(191270))})}; invoke(t284275, NM(2540), SITE(191271), t284276, uint32_t(1)); }); }))) {
{
(void)({ const bool t284277 = true; set(get(S44_116593, NM(654), SITE(191272)), NM(143), Value(t284277), SITE(191273)); t284277; });
(void)({ const Value t284278 = self; invoke(t284278, NM(40), SITE(191274), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t284279 = true; set(get(S44_116593, NM(654), SITE(191275)), NM(220), Value(t284279), SITE(191276)); t284279; });
(void)({ Value t284281 = get(S44_116593, NM(654), SITE(191279)); ({ const Value t284280 = get(get(run9_116589, NM(1148), SITE(191277)), NM(2601), SITE(191278)); set(t284281, NM(2601), t284280, SITE(191280)); t284280; }); });
return Value(true);
}
// function 177023
Value w21072(const Call& c) { (void)c;     Value l_116622 = c[0]; 
return get(l_116622, NM(80), SITE(191393));
}
// function 178585
Value w21284(const Call& c) { (void)c;   const Value x_117097 = c.fn->held_()[0]; const Value d_117098 = c.fn->held_()[1];  Value p_117099 = c[0]; 
return ({ const Value t285625 = p_117099; ({ const Value t285626[] = {Value((num(x_117097) - (num(d_117098) * 0.78))), Value(0.0), Value(function(w21285, "", 1, {}, 2)), Value(0.0), d_117098, Value(1.0)}; invoke(t285625, NM(638), SITE(192812), t285626, uint32_t(6)); }); });
}
// function 178905
Value w21314(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117177 = c.fn->held_()[0]; const Value f3_117179 = c.fn->held_()[1]; const Value d_117180 = c.fn->held_()[2]; const Value s2_117178 = c.fn->held_()[3]; const double ear_117182 = num(c.fn->held_()[4]);  Value p2_117186 = c[0]; 
return ({ const Value t285901[] = {p2_117186, t_117177, f3_117179, d_117180, get(s2_117178, NM(145), SITE(192950)), Value(ear_117182)}; call(G.face6_6132, undefined, t285901, uint32_t(6)); });
}
// side6 179529
Value w21384(const Call& c) { (void)c;     Value G23_117403 = c[0]; 
return Value((truthy(get(G23_117403, NM(148), SITE(193354))) ? (-1.0) : 1.0));
}
// function 179548
Value w21386(const Call& c) { Globals& G = *now_; (void)c;   const Value y_117406 = c.fn->held_()[0]; const Value H7_117408 = c.fn->held_()[1]; const Value i_117405 = c.fn->held_()[2]; const Value G23_117404 = c.fn->held_()[3]; const Value x_117407 = c.fn->held_()[4]; const Value t_117409 = c.fn->held_()[5]; const Value pull2_117410 = c.fn->held_()[6]; const Value d_117412 = c.fn->held_()[7]; const Value s2_117411 = c.fn->held_()[8];  Value p_117413 = c[0]; 
Value h4_117414 = add(add(y_117406, H7_117408), Value(0.3)); const Value t286411 = listOf(({ const Value t286409[] = {({ const Value t286410 = i_117405; !t286410.none() ? t286410 : get(G23_117404, NM(532), SITE(193355)); })}; call(G.engineSize_2449, undefined, t286409, uint32_t(1)); })); Value W9_117415 = element(t286411, 0.0);
(void)({ const Value t286412 = p_117413; ({ const Value t286413[] = {x_117407, Value(G.BEAM2_6113), Value(function(w21387, "", 1, {i_117405, h4_117414, t_117409, pull2_117410, d_117412}, 2))}; invoke(t286412, NM(638), SITE(193356), t286413, uint32_t(3)); }); });
if (equal(i_117405, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t286414(listed({Value((-1.0)), Value(1.0)})); t286414.next();) { Value q2_117417 = t286414.now();
(void)({ const Value t286415[] = {p_117413, listed({x_117407, Value((num(h4_117414) - 0.02))}), listed({add(x_117407, Value(((num(q2_117417) * num(W9_117415)) * 0.28))), Value((num(add(y_117406, H7_117408)) - 0.02))})}; call(G.chain2_2456, undefined, t286415, uint32_t(3)); });
}
(void)({ const Value t286416 = p_117413; ({ const Value t286417[] = {x_117407, y_117406, Value(function(w21388, "", 1, {i_117405, s2_117411}, 2)), ({ const Value t286418 = get(s2_117411, NM(2449), SITE(193357)); truthy(t286418) ? t286418 : Value(0.0); })}; invoke(t286416, NM(638), SITE(193358), t286417, uint32_t(4)); }); });
return undefined;
}
// hauled 179556
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117422 = c[0]; Value b_117423 = c[1]; 
return ({ const Value t286424 = ({ const Value t286423[] = {a2_117422, b_117423}; call(G.tugs_6080, undefined, t286423, uint32_t(2)); }); ({ const Value t286425[] = {Value(function(w21391, "", 1, {}, 2))}; invoke(t286424, NM(16), SITE(193359), t286425, uint32_t(1)); }); });
}
// function 180186
Value w21503(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117562 = c.fn->held_()[0];  Value p_117563 = c[0]; 
Value s2_117564 = get(c2_117562, NM(103), SITE(193667)); Value d_117565 = ({ const Value t286842[] = {({ const Value t286843 = get(s2_117564, NM(633), SITE(193668)); !t286843.none() ? t286843 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286842, uint32_t(1)); }); Value lit8_117566 = ({ const bool t286844 = less(d_117565, Value(0.5), 0); t286844 ? Value(t286844) : get(s2_117564, NM(729), SITE(193669)); }); double j_117567 = (truthy(get(s2_117564, NM(784), SITE(193671))) ? (std::sin((num(get(c2_117562, NM(174), SITE(193670))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t286845 = p_117563; ({ const Value t286846[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_117566) ? TX(16974) : TX(16975))}; invoke(t286845, NM(61), SITE(193672), t286846, uint32_t(5)); }); });
(void)({ const Value t286847 = p_117563; ({ const Value t286848[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_117566) ? TX(4917) : TX(16976)), Value(0.0)}; invoke(t286847, NM(61), SITE(193673), t286848, uint32_t(6)); }); });
(void)({ const Value t286849 = listed({listed({TX(4383), Value(0.16)}), listed({TX(4166), Value(0.36)}), listed({TX(4141), Value(0.56)}), listed({TX(4588), Value(0.78)}), listed({TX(16893), Value(1.0)})}); ({ const Value t286850[] = {Value(function(w21504, "", 2, {s2_117564, p_117563, Value(j_117567)}, 2))}; invoke(t286849, NM(21), SITE(193674), t286850, uint32_t(1)); }); });
(void)({ const Value t286851 = p_117563; ({ const Value t286852[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_117566) ? TX(16977) : TX(16978)), Value(0.0)}; invoke(t286851, NM(61), SITE(193675), t286852, uint32_t(6)); }); });
(void)({ const Value t286853 = p_117563; ({ const Value t286854[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_117566) ? TX(16893) : TX(16979)), Value(0.0)}; invoke(t286853, NM(171), SITE(193676), t286854, uint32_t(5)); }); });
(void)({ const Value t286855 = p_117563; ({ const Value t286856[] = {glue({TX(16980), Value(0.3), TX(16981), Value((0.18 + (truthy(get(s2_117564, NM(2468), SITE(193677))) ? 0.1 : 0.0))), TX(16982)}), TX(16983), Value(0.0)}; invoke(t286855, NM(473), SITE(193678), t286856, uint32_t(3)); }); });
(void)({ const Value t286857 = p_117563; ({ const Value t286858[] = {TX(16984), TX(16983), Value(0.0)}; invoke(t286857, NM(473), SITE(193679), t286858, uint32_t(3)); }); });
if (truthy(get(s2_117564, NM(2468), SITE(193680)))) {
{
(void)({ const Value t286859 = p_117563; ({ const Value t286860[] = {TX(16985), TX(4579), G.INK12_6171, Value(0.01)}; invoke(t286859, NM(473), SITE(193681), t286860, uint32_t(4)); }); });
(void)({ const Value t286861 = p_117563; ({ const Value t286862[] = {Value(0.36), Value(0.38), Value(0.1), TX(4450), G.INK12_6171, Value(0.01)}; invoke(t286861, NM(171), SITE(193682), t286862, uint32_t(6)); }); });
(void)({ const Value t286863 = p_117563; ({ const Value t286864[] = {TX(16986), TX(6533), Value(0.0)}; invoke(t286863, NM(473), SITE(193683), t286864, uint32_t(3)); }); });
}
}
(void)({ const Value t286865 = p_117563; ({ const Value t286866[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4426), Value(0.0)}; invoke(t286865, NM(61), SITE(193684), t286866, uint32_t(6)); }); });
(void)({ const Value t286867 = p_117563; ({ const Value t286868[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4775), Value(0.05)}; invoke(t286867, NM(117), SITE(193685), t286868, uint32_t(3)); }); });
return undefined;
}
// helmet 180535
Value w21560(const Call& c) { (void)c;     Value p_117721 = c[0]; Value t287356 = c[1]; if (t287356.undef()) t287356 = TX(17069); Value c2_117722 = t287356; 
(void)({ const Value t287357 = p_117721; ({ const Value t287358[] = {TX(17070), ({ const Value t287359 = p_117721; ({ const Value t287360[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4354)}), listed({Value(1.0), c2_117722})}; invoke(t287359, NM(127), SITE(194035), t287360, uint32_t(6)); }); })}; invoke(t287357, NM(473), SITE(194036), t287358, uint32_t(2)); }); });
(void)({ const Value t287361 = p_117721; ({ const Value t287362[] = {TX(17071), TX(17017)}; invoke(t287361, NM(473), SITE(194037), t287362, uint32_t(2)); }); });
(void)({ const Value t287363 = p_117721; ({ const Value t287364[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4206), Value(0.014)}; invoke(t287363, NM(117), SITE(194038), t287364, uint32_t(3)); }); });
return undefined;
}
// function 180962
Value w21584(const Call& c) { (void)c;     Value c2_117796 = c[0]; 
return ({ const Value t287542 = c2_117796; ({ const Value t287543[] = {TX(4492), Value(function(w21585, "", 1, {c2_117796}, 2))}; invoke(t287542, NM(2445), SITE(194157), t287543, uint32_t(2)); }); });
}
// function 180977
Value w21595(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117808 = c.fn->held_()[0];  Value p_117809 = c[0]; 
(void)({ const Value t287574[] = {p_117809, made(SHAPE(1035), {TX(17097)})}; call(G.radio_2470, undefined, t287574, uint32_t(2)); });
if (truthy(get(get(c2_117808, NM(103), SITE(194196)), NM(2553), SITE(194197)))) {
{ double n3_117810 = 0.0;
for (; (n3_117810 < 3.0); (n3_117810 = (n3_117810 + 1.0))) {
{
const Value t287577 = listOf(({ Value t287576 = get(c2_117808, NM(174), SITE(194198)); f380(t287576, Value(0.4), Value(n3_117810), Value(9.0)); })); Value f3_117811 = element(t287577, 0.0); Value r4_117812 = element(t287577, 1.0);
(void)({ const Value t287578 = p_117809; ({ const Value t287579[] = {(less(({ const Value t287580[] = {Value(1.0)}; call(r4_117812, undefined, t287580, uint32_t(1)); }), Value(0.5), 0) ? TX(17098) : TX(17099)), Value(({ double t287583 = (0.08 + (num(({ const Value t287581[] = {Value(2.0)}; call(r4_117812, undefined, t287581, uint32_t(1)); })) * 0.16)); (t287583 + (0.05 * std::sin(({ double t287582 = (num(get(c2_117808, NM(174), SITE(194199))) * 2.0); (t287582 + n3_117810); })))); })), Value((0.24 + (num(f3_117811) * 0.4))), Value(0.11), glue({TX(17100), Value((0.8 * std::sin((num(f3_117811) * M_PI)))), TX(22)})}; invoke(t287578, NM(174), SITE(194200), t287579, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// wrecked 182199
Value w21792(const Call& c) { Globals& G = *now_; (void)c;     Value d_118327 = c[0]; Value G23_118328 = c[1]; 
return (equal(get(d_118327, NM(152), SITE(195080)), TX(4686)) ? made(SHAPE(1128), {Value(1.0)}) : ({ const Value t288980[] = {d_118327}; call(G.lying4_6265, undefined, t288980, uint32_t(1)); }));
}
// function 182993
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value t_118417 = c[0]; 
return Value((num(t_118417) - G.HALF9_6315));
}
// function 183413
Value w21866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118519 = c[0]; 
const Value t289277 = c2_118519; needObject(t289277); Value P15_118520 = get(t289277, NM(892), SITE(195306)); Value near14_118521 = add(get(P15_118520, NM(690), SITE(195307)), Value(1.0)); Value w_118522 = ({ const Value t289278[] = {get(c2_118519, NM(1128), SITE(195308)), Value((num(get(P15_118520, NM(12), SITE(195309))) - 0.4))}; construct(G.Way2_6083, t289278, uint32_t(2)); }); Value h4_118523 = ({ const Value t289279[] = {TX(3159), get(P15_118520, NM(690), SITE(195310))}; construct(G.Way2_6083, t289279, uint32_t(2)); });
(void)({ const Value t289282 = ({ const Value t289280 = w_118522; ({ const Value t289281[] = {Value((num(get(P15_118520, NM(690), SITE(195311))) - 0.78)), Value(1.3)}; invoke(t289280, NM(1136), SITE(195312), t289281, uint32_t(2)); }); }); ({ const Value t289283[] = {Value(1.0)}; invoke(t289282, NM(169), SITE(195313), t289283, uint32_t(1)); }); });
Value t_118524 = get(w_118522, NM(174), SITE(195314));
(void)({ const Value t289292 = ({ const Value t289290 = ({ const Value t289288 = ({ const Value t289286 = ({ const Value t289284 = w_118522; ({ const Value t289285[] = {TX(635), Value(3.2)}; invoke(t289284, NM(1140), SITE(195315), t289285, uint32_t(2)); }); }); ({ const Value t289287[] = {TX(1199), Value(3.0)}; invoke(t289286, NM(1140), SITE(195316), t289287, uint32_t(2)); }); }); ({ const Value t289289[] = {TX(1241), Value(1.6)}; invoke(t289288, NM(1140), SITE(195317), t289289, uint32_t(2)); }); }); ({ const Value t289291[] = {Value((num(get(P15_118520, NM(12), SITE(195318))) - 0.5)), Value(1.3)}; invoke(t289290, NM(1136), SITE(195319), t289291, uint32_t(2)); }); }); ({ const Value t289293[] = {Value(1.0)}; invoke(t289292, NM(101), SITE(195320), t289293, uint32_t(1)); }); });
(void)({ const Value t289302 = ({ const Value t289300 = ({ const Value t289298 = ({ const Value t289296 = ({ const Value t289294 = h4_118523; ({ const Value t289295[] = {Value((num(t_118524) - 0.4))}; invoke(t289294, NM(1151), SITE(195321), t289295, uint32_t(1)); }); }); ({ const Value t289297[] = {Value((-1.0))}; invoke(t289296, NM(169), SITE(195322), t289297, uint32_t(1)); }); }); ({ const Value t289299[] = {TX(1400), Value(6.0)}; invoke(t289298, NM(1140), SITE(195323), t289299, uint32_t(2)); }); }); ({ const Value t289301[] = {TX(1446), Value(2.0)}; invoke(t289300, NM(1140), SITE(195324), t289301, uint32_t(2)); }); }); invoke(t289302, NM(101), SITE(195325), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(({ const Value t289303[] = {w_118522, h4_118523}; call(G.long2_6330, undefined, t289303, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_118524, Value(0.2)), TX(3637), TX(17265)}), listed({add(t_118524, Value(4.2)), TX(3159), TX(17265)})}), Value(array()), Value(function(w21867, "at", 1, {h4_118523, w_118522}, 2))});
}
// function 183641
Value w21933(const Call& c) { (void)c;     Value p2_118723 = c[0]; 
(void)({ const Value t289823 = p2_118723; ({ const Value t289824[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t289823, NM(61), SITE(195751), t289824, uint32_t(7)); }); });
(void)({ const Value t289825 = p2_118723; ({ const Value t289826[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1941), Value(0.02)}; invoke(t289825, NM(496), SITE(195752), t289826, uint32_t(3)); }); });
return undefined;
}
// load 183821
static Sleeper g21975(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118786 = c[0]; Value place9_118787 = c[1]; 
if (truthy(({ const Value t289935 = ctx_118786; !truthy(t289935) ? t289935 : Value(!equal(ctx_118786, get(self, NM(2220), SITE(195848)))); }))) {
{
(void)({ const Value t289936 = self; invoke(t289936, NM(1159), SITE(195849), nullptr, uint32_t(0)); });
(void)({ const Value t289937 = ctx_118786; set(self, NM(2220), t289937, SITE(195850)); t289937; });
(void)({ const Value t289938 = Value(object()); set(self, NM(1719), t289938, SITE(195851)); t289938; });
(void)({ const Value t289939 = null; set(self, NM(143), t289939, SITE(195852)); t289939; });
}
}
if ((({ Value t289941 = get(self, NM(1691), SITE(195853)); less(t289941, ({ const Value t289940 = global(NM(745), SITE(195854)); invoke(t289940, NM(219), SITE(195855), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(677), SITE(195856))))) {
co_return Value(false);
}
(void)({ const Value t289943 = add(({ const Value t289942 = get(self, NM(2977), SITE(195857)); truthy(t289942) ? t289942 : Value(0.0); }), Value(1.0)); set(self, NM(2977), t289943, SITE(195858)); t289943; });
{ Finally fin_289944([&] {
({ const Value t289945 = self; const Value t289947 = get(t289945, NM(2977), SITE(195859)); const double t289948 = (num(t289947) - 1.0); set(t289945, NM(2977), Value(t289948), SITE(195860)); t289948; });
});
bool t289951 = false; Value t289950; try {
(void)({ const Value t289953 = self; Value t289952 = get(t289953, NM(100), SITE(195861)); if (!truthy(t289952)) { t289952 = ({ const Value t289956 = ({ const Value t289954[] = {({ const Value t289955[] = {get(self, NM(4172), SITE(195864)), get(self, NM(456), SITE(195865))}; construct(global(NM(3575), SITE(195866)), t289955, uint32_t(2)); })}; call(global(NM(1329), SITE(195863)), undefined, t289954, uint32_t(1)); }); ({ const Value t289957[] = {Value(function(w21976, "", 1, {}, 2))}; invoke(t289956, NM(1340), SITE(195867), t289957, uint32_t(1)); }); }); set(t289953, NM(100), t289952, SITE(195862)); } t289952; });
Value d_118788 = ({ const Value t289958 = (co_await Wait{get(self, NM(100), SITE(195868))}); set(self, NM(16), t289958, SITE(195869)); t289958; }); Value want_118789 = (truthy(({ const Value t289961 = global(NM(122), SITE(195870)); ({ const Value t289962[] = {place9_118787}; invoke(t289961, NM(773), SITE(195871), t289962, uint32_t(1)); }); })) ? place9_118787 : ({ const Value t289960 = place9_118787; !truthy(t289960) ? t289960 : ({ const Value t289959 = element(G.HERE2_6341, place9_118787); truthy(t289959) ? t289959 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t289963 = global(NM(3257), SITE(195872)); ({ const Value t289964[] = {({ const Value t289965 = get(d_118788, NM(815), SITE(195873)); ({ const Value t289966[] = {Value(function(w21977, "", 2, {want_118789, d_118788, self}, 2))}; invoke(t289965, NM(16), SITE(195874), t289966, uint32_t(1)); }); })}; invoke(t289963, NM(292), SITE(195875), t289964, uint32_t(1)); }); })});
Value p_118790 = get(self, NM(1771), SITE(195876));
(void)({ const Value t289967 = null; set(self, NM(1771), t289967, SITE(195877)); t289967; });
if (truthy(({ const Value t289970 = p_118790; !truthy(t289970) ? t289970 : Value(({ Value t289969 = get(p_118790, NM(1151), SITE(195878)); less(t289969, ({ const Value t289968 = global(NM(745), SITE(195879)); invoke(t289968, NM(219), SITE(195880), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t289971 = self; ({ const Value t289972[] = {get(p_118790, NM(80), SITE(195881)), ({ Obj* t289973 = object(2); copyInto(t289973, get(p_118790, NM(171), SITE(195882))); t289973->put(NM(859), Value(Jmax(0.0, (({ Value t289975 = get(p_118790, NM(81), SITE(195883)); (num(t289975) - num(({ const Value t289974 = global(NM(745), SITE(195884)); invoke(t289974, NM(219), SITE(195885), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t289973}; })}; invoke(t289971, NM(1182), SITE(195886), t289972, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t289949) { t289951 = true; t289950 = t289949.v; } if (t289951) { Value e_118794 = t289950;
(void)({ const Value t289976 = (truthy(get(self, NM(16), SITE(195888))) ? get(self, NM(100), SITE(195887)) : null); set(self, NM(100), t289976, SITE(195889)); t289976; });
for (Keys t289977(get(self, NM(1141), SITE(195890))); t289977.next();) { Value k_118795 = t289977.now();
if (!truthy(element(get(self, NM(4431), SITE(195891)), k_118795))) {
(void)eraseAt(get(self, NM(1141), SITE(195892)), k_118795);
}
}
(void)({ const Value t289979 = add(({ const Value t289978 = global(NM(745), SITE(195893)); invoke(t289978, NM(219), SITE(195894), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t289979, SITE(195895)); t289979; });
(void)({ const Value t289980 = global(NM(2510), SITE(195896)); ({ const Value t289981[] = {TX(17297), get(self, NM(4172), SITE(195897)), e_118794}; invoke(t289980, NM(32), SITE(195898), t289981, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183831
Value w21976(const Call& c) { (void)c;     Value r4_118791 = c[0]; 
if (!truthy(get(r4_118791, NM(1336), SITE(195899)))) {
throw Thrown{get(r4_118791, NM(2865), SITE(195900))};
}
return ({ const Value t289982 = r4_118791; invoke(t289982, NM(1337), SITE(195901), nullptr, uint32_t(0)); });
}
// function 184300
Value w22030(const Call& c) { (void)c;   const Value v_118959 = c.fn->held_()[0]; const Value s2_118964 = c.fn->held_()[1]; const Value g_118962 = c.fn->held_()[2]; const Value p_118963 = c.fn->held_()[3];   
(void)({ const bool t290531 = true; set(v_118959, NM(1144), Value(t290531), SITE(196372)); t290531; });
for (Walk t290532(listed({s2_118964, g_118962, p_118963})); t290532.next();) { Value q2_118970 = t290532.now();
{ try {
(void)({ Value t290535; t290535 = ({ const Value t290536 = q2_118970; if (t290536.none()) goto L290534; invoke(t290536, NM(3908), SITE(196373), nullptr, uint32_t(0)); }); L290534: t290535; });
}
 catch (Thrown& t290533) { (void)t290533; 
} }
}
return undefined;
}
// function 184400
Value w22036(const Call& c) { (void)c;      
return Value(0.22);
}
// HOST 184416
Value w22038(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118988 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118988)) ? get(element(G.OWN9_6281, room9_118988), NM(2428), SITE(196505)) : room9_118988);
}
// function 185042
Value w22143(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_119302 = c.fn->held_()[0];  Value p2_119323 = c[0]; 
return ({ const Value t291896[] = {p2_119323, get(s2_119302, NM(4428), SITE(197778))}; call(G.drawing_6071, undefined, t291896, uint32_t(2)); });
}
// function 185144
Value w22173(const Call& c) { (void)c;   const Value next3_119365 = c.fn->held_()[0];  Value c3_119376 = c[0]; 
return Value((!truthy(get(c3_119376, NM(2182), SITE(197975))) && !truthy(({ const Value t292105 = get(next3_119365, NM(1516), SITE(197976)); ({ const Value t292106[] = {Value(function(w22174, "", 1, {c3_119376}, 2))}; invoke(t292105, NM(73), SITE(197977), t292106, uint32_t(1)); }); }))));
}
// close 185929
Value w22302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(198606)))) {
return undefined;
}
(void)({ const bool t292861 = false; set(self, NM(220), Value(t292861), SITE(198607)); t292861; });
if (truthy(get(get(self, NM(744), SITE(198608)), NM(563), SITE(198609)))) {
(void)({ Value t292863; t292863 = ({ const Value t292864 = get(self, NM(3876), SITE(198610)); const Value t292865 = get(t292864, NM(2349), SITE(198611)); if (t292865.none()) goto L292862; call(t292865, t292864, nullptr, uint32_t(0)); }); L292862: t292863; });
}
(void)({ Value t292867; t292867 = ({ const Value t292868 = get(self, NM(1122), SITE(198612)); if (t292868.none()) goto L292866; invoke(t292868, NM(4436), SITE(198613), nullptr, uint32_t(0)); }); L292866: t292867; });
if (truthy(get(self, NM(2377), SITE(198614)))) {
{
(void)({ const bool t292869 = false; set(self, NM(2377), Value(t292869), SITE(198615)); t292869; });
(void)({ Value t292871; t292871 = ({ const Value t292872 = get(self, NM(3876), SITE(198616)); const Value t292873 = get(t292872, NM(2198), SITE(198617)); if (t292873.none()) goto L292870; ({ const Value t292874[] = {null}; call(t292873, t292872, t292874, uint32_t(1)); }); }); L292870: t292871; });
}
}
(void)({ const Value t292875 = null; set(get(self, NM(744), SITE(198618)), NM(563), t292875, SITE(198619)); t292875; });
(void)({ const Value t292876 = null; set(get(self, NM(744), SITE(198620)), NM(2253), t292876, SITE(198621)); t292876; });
(void)({ const Value t292877 = get(get(self, NM(547), SITE(198622)), NM(18), SITE(198623)); ({ const Value t292878[] = {TX(4925)}; invoke(t292877, NM(2593), SITE(198624), t292878, uint32_t(1)); }); });
(void)({ const Value t292879 = get(self, NM(488), SITE(198625)); invoke(t292879, NM(2593), SITE(198626), nullptr, uint32_t(0)); });
Value d_119684 = get(self, NM(1449), SITE(198627));
(void)({ const Value t292880 = null; set(self, NM(1449), t292880, SITE(198628)); t292880; });
(void)({ Value t292882; t292882 = ({ const Value t292883 = d_119684; if (t292883.none()) goto L292881; call(t292883, undefined, nullptr, uint32_t(0)); }); L292881: t292882; });
return undefined;
}
// plant 187366
Value w22468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294940 = self; needObject(t294940); Value x_120457 = get(t294940, NM(7), SITE(200188)); Value L5_120458 = get(t294940, NM(207), SITE(200189)); Value T6_120459 = get(t294940, NM(807), SITE(200190)); Value P15_120460 = get(L5_120458, NM(2962), SITE(200191)); Value r4_120461 = get(L5_120458, NM(647), SITE(200192)); Value p_120462 = ({ const Value t294941[] = {x_120457, r4_120461}; construct(G.Pen5_6492, t294941, uint32_t(2)); });
(void)({ const Value t294942 = p_120462; ({ const Value t294943[] = {Value(({ Value t294946 = ({ Value t294944 = get(P15_120460, NM(7), SITE(200193)); add(t294944, get(P15_120460, NM(4), SITE(200194))); }); (num(t294946) - (num(r4_120461) * (({ Value t294945 = get(get(L5_120458, NM(2962), SITE(200195)), NM(4), SITE(200196)); less(t294945, Value((num(get(get(L5_120458, NM(2962), SITE(200197)), NM(140), SITE(200198))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t294948 = ({ Value t294947 = get(P15_120460, NM(8), SITE(200199)); add(t294947, get(P15_120460, NM(140), SITE(200200))); }); add(t294948, Value((num(r4_120461) * 0.046))); }), Value(function(w22469, "", 1, {T6_120459}, 2))}; invoke(t294942, NM(81), SITE(200201), t294943, uint32_t(3)); }); });
return undefined;
}
// wall 187848
Value w22551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120757 = c[0]; Value b_120758 = c[1]; Value d_120759 = c[2]; 
Value k_120760 = get(self, NM(152), SITE(200614));
(void)({ const Value t295564 = TX(17630); set(x_120757, NM(27), t295564, SITE(200615)); t295564; });
(void)({ const Value t295565 = x_120757; ({ const Value t295566[] = {Value(0.0), Value(0.0), get(b_120758, NM(29), SITE(200616)), get(b_120758, NM(42), SITE(200617))}; invoke(t295565, NM(46), SITE(200618), t295566, uint32_t(4)); }); });
{ double a2_120761 = 0.0;
for (; (a2_120761 < 1.0); (void)(a2_120761 = (a2_120761 + 0.06))) {
{
(void)({ const Value t295568 = TX(17742); set(x_120757, NM(27), t295568, SITE(200619)); t295568; });
(void)({ const Value t295569 = x_120757; ({ const Value t295570[] = {Value((a2_120761 * num(k_120760))), Value(0.0), Value((0.028 * num(k_120760))), get(b_120758, NM(42), SITE(200620))}; invoke(t295569, NM(46), SITE(200621), t295570, uint32_t(4)); }); });
}
} }
{ double i_120762 = 0.0;
for (; (i_120762 < 260.0); (i_120762 = (i_120762 + 1.0))) {
{
(void)({ const Value t295572 = (truthy(Jmod(i_120762, 2.0)) ? TX(17743) : TX(17744)); set(x_120757, NM(27), t295572, SITE(200622)); t295572; });
(void)({ const Value t295573 = x_120757; ({ const Value t295574[] = {Value(({ Value t295576 = ({ const Value t295575[] = {Value(1.0), Value(i_120762)}; call(G.hash_268, undefined, t295575, uint32_t(2)); }); (num(t295576) * num(get(b_120758, NM(29), SITE(200623)))); })), Value(({ Value t295578 = ({ const Value t295577[] = {Value(2.0), Value(i_120762)}; call(G.hash_268, undefined, t295577, uint32_t(2)); }); (num(t295578) * num(get(b_120758, NM(42), SITE(200624)))); })), Value(((2.0 + (4.0 * num(({ const Value t295579[] = {Value(3.0), Value(i_120762)}; call(G.hash_268, undefined, t295579, uint32_t(2)); })))) * num(d_120759))), Value((1.1 * num(d_120759)))}; invoke(t295573, NM(46), SITE(200625), t295574, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 189724
Value w22831(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121727 = c.fn->held_()[0];  Value p_121728 = c[0]; Value t_121729 = c[1]; 
Value u_121730 = ({ const Value t298134[] = {t_121729, Value(3.0), Value(3.7)}; call(G.st5_6524, undefined, t298134, uint32_t(3)); });
if (less(t_121729, Value(2.2), 0)) {
(void)({ const Value t298135[] = {p_121728, t_121729, TX(3052), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6578, undefined, t298135, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_121727, NM(2161), SITE(201890)), TX(770)) && !equal(get(q2_121727, NM(2161), SITE(201891)), TX(4700)))) {
(void)({ const Value t298136 = p_121728; ({ const Value t298137[] = {Value(1.9), Value(0.74), Value(function(w22832, "", 1, {}, 2))}; invoke(t298136, NM(638), SITE(201892), t298137, uint32_t(3)); }); });
}
(void)({ const Value t298138[] = {p_121728, Value(2.0), TX(3052), made(SHAPE(3118), {t_121729, made(SHAPE(1734), {listed({({ const Value t298139[] = {Value(0.08), Value(0.46), u_121730}; call(G.mix37_6569, undefined, t298139, uint32_t(3)); }), ({ const Value t298140[] = {Value((-0.46)), Value((-0.16)), u_121730}; call(G.mix37_6569, undefined, t298140, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_121730)))), Value(0.03)})})}; call(G.man2_6577, undefined, t298138, uint32_t(4)); });
}
}
(void)({ const Value t298141[] = {p_121728, Value(3.35), TX(3155), made(SHAPE(3101), {add(t_121729, Value(1.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t298141, uint32_t(4)); });
if (less(u_121730, Value(0.2), 1)) {
(void)({ const Value t298142 = p_121728; ({ const Value t298143[] = {add(Value((2.0 + 0.03)), ({ const Value t298144[] = {Value(0.08), Value(0.46), u_121730}; call(G.mix37_6569, undefined, t298144, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t298145[] = {Value((-0.46)), Value((-0.16)), u_121730}; call(G.mix37_6569, undefined, t298145, uint32_t(3)); }))) - 0.03)), Value(function(w22833, "", 1, {t_121729}, 2))}; invoke(t298142, NM(638), SITE(201893), t298143, uint32_t(3)); }); });
}
return undefined;
}
// KITCHEN 190362
Value w22906(const Call& c) { (void)c;     Value t298731 = c[0]; if (t298731.undef()) t298731 = Value(object()); const Value t298732 = t298731; needObject(t298732); Value stop2_122037 = get(t298732, NM(1159), SITE(202244)); Value morning_122038 = get(t298732, NM(4479), SITE(202245)); 
return made(SHAPE(3131), {(truthy(morning_122038) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_122038) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_122038) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_122037) ? listed({listed({Value(1.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4714), Value((-18.0)), Value(0.7)})})), Value(function(w22907, "back", 3, {morning_122038, stop2_122037}, 2)), Value(function(w22910, "live", 3, {stop2_122037, morning_122038}, 2)), (truthy(morning_122038) ? null : Value(function(w22913, "", 1, {}, 2)))});
}
// magnet 190598
Value w22946(const Call& c) { Globals& G = *now_; (void)c;     Value p_122142 = c[0]; Value a2_122143 = c[1]; Value b_122144 = c[2]; Value c2_122145 = c[3]; 
(void)({ const Value t299047 = p_122142; ({ const Value t299048[] = {a2_122143, b_122144, Value(0.011), c2_122145, G.INK22_6622, Value(0.001)}; invoke(t299047, NM(171), SITE(202418), t299048, uint32_t(6)); }); });
(void)({ const Value t299049 = p_122142; ({ const Value t299050[] = {Value((num(a2_122143) - 0.003)), add(b_122144, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t299049, NM(171), SITE(202419), t299050, uint32_t(5)); }); });
return undefined;
}
// live 190857
Value w22995(const Call& c) { (void)c;     Value p_122241 = c[0]; Value t_122242 = c[1]; Value q2_122243 = c[2]; 
(void)({ const Value t299432 = q2_122243; ({ const Value t299433[] = {p_122241, t_122242, TX(3052), Value(1.75), made(SHAPE(636), {TX(637)})}; invoke(t299432, NM(2205), SITE(202576), t299433, uint32_t(5)); }); });
(void)({ const Value t299434 = q2_122243; ({ const Value t299435[] = {p_122241, t_122242, TX(3161), Value(3.35), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299434, NM(2205), SITE(202577), t299435, uint32_t(5)); }); });
return undefined;
}
// back 190937
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p_122269 = c[0]; Value w_122270 = c[1]; Value h4_122271 = c[2]; 
(void)({ const Value t299539 = p_122269; ({ const Value t299540[] = {Value((-0.1)), Value(0.0), add(w_122270, Value(0.2)), add(h4_122271, Value(0.2)), TX(18320), Value(0.0)}; invoke(t299539, NM(61), SITE(202617), t299540, uint32_t(6)); }); });
(void)({ const Value t299541 = p_122269; ({ const Value t299542[] = {Value((-0.1)), Value(2.62), add(w_122270, Value(0.2)), Value(4.0), TX(18321), Value(0.0)}; invoke(t299541, NM(61), SITE(202618), t299542, uint32_t(6)); }); });
(void)({ const Value t299543 = p_122269; ({ const Value t299544[] = {Value((-0.1)), Value(2.6), add(w_122270, Value(0.2)), Value(0.14), TX(18322)}; invoke(t299543, NM(61), SITE(202619), t299544, uint32_t(5)); }); });
(void)({ const Value t299545 = p_122269; ({ const Value t299546[] = {Value((-0.1)), Value(0.0), add(w_122270, Value(0.2)), Value(0.9), TX(18323), Value(0.0)}; invoke(t299545, NM(61), SITE(202620), t299546, uint32_t(6)); }); });
(void)({ const Value t299547 = p_122269; ({ const Value t299548[] = {Value((-0.1)), Value(0.84), add(w_122270, Value(0.2)), Value(0.1), TX(4542), Value(0.0)}; invoke(t299547, NM(61), SITE(202621), t299548, uint32_t(6)); }); });
(void)({ const Value t299549 = p_122269; ({ const Value t299550[] = {TX(18324), Value(2.8), Value(1.32), Value(0.8), TX(4542)}; invoke(t299549, NM(174), SITE(202622), t299550, uint32_t(5)); }); });
for (Walk t299551(listed({Value(0.4), Value(5.55)})); t299551.next();) { Value a2_122272 = t299551.now();
(void)({ const Value t299552 = p_122269; ({ const Value t299553[] = {Value((less(a2_122272, Value(1.0), 0) ? 10.0 : 9.0)), a2_122272, Value(0.1), Value(0.86), made(SHAPE(986), {Value((less(a2_122272, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t299552, NM(1146), SITE(202623), t299553, uint32_t(5)); }); });
}
(void)({ const Value t299554 = p_122269; ({ const Value t299555[] = {Value((-0.1)), Value((-2.0)), add(w_122270, Value(0.2)), Value(2.08), ({ const Value t299556 = p_122269; ({ const Value t299557[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18325)}), listed({Value(1.0), TX(18326)})}; invoke(t299556, NM(127), SITE(202624), t299557, uint32_t(6)); }); }), Value(0.0)}; invoke(t299554, NM(61), SITE(202625), t299555, uint32_t(6)); }); });
{ double a2_122273 = 0.1;
for (; less(Value(a2_122273), w_122270, 0); (void)(a2_122273 = (a2_122273 + 2.4))) {
(void)({ const Value t299559 = p_122269; ({ const Value t299560[] = {listed({listed({Value(a2_122273), Value(0.08)}), listed({Value((a2_122273 - 0.3)), Value((-0.12))})}), TX(18327), Value(0.04)}; invoke(t299559, NM(117), SITE(202626), t299560, uint32_t(3)); }); });
} }
for (Walk t299561(listed({Value(2.15), Value(5.0)})); t299561.next();) { Value a2_122274 = t299561.now();
{
(void)({ const Value t299562 = p_122269; ({ const Value t299563[] = {a2_122274, Value(0.0), Value(0.5), Value(2.7), ({ const Value t299564 = p_122269; ({ const Value t299565[] = {a2_122274, Value(0.0), add(a2_122274, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18328)}), listed({Value(0.5), TX(18329)}), listed({Value(1.0), TX(18330)})}; invoke(t299564, NM(127), SITE(202627), t299565, uint32_t(7)); }); }), G.INK22_6622}; invoke(t299562, NM(61), SITE(202628), t299563, uint32_t(6)); }); });
{ double i_122275 = 0.0;
for (; (i_122275 < 4.0); (i_122275 = (i_122275 + 1.0))) {
(void)({ const Value t299567 = p_122269; ({ const Value t299568[] = {listed({listed({a2_122274, Value((0.1 + (i_122275 * 0.3)))}), listed({add(a2_122274, Value(0.5)), Value((0.25 + (i_122275 * 0.3)))}), listed({add(a2_122274, Value(0.5)), Value((0.4 + (i_122275 * 0.3)))}), listed({a2_122274, Value((0.25 + (i_122275 * 0.3)))})}), (truthy(Jmod(i_122275, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t299567, NM(124), SITE(202629), t299568, uint32_t(3)); }); });
} }
}
}
for (Walk t299569(listed({Value(0.8), Value(3.6), Value(6.4)})); t299569.next();) { Value a2_122276 = t299569.now();
{
(void)({ const Value t299570 = p_122269; ({ const Value t299571[] = {a2_122276, Value(2.5), Value(1.2), Value(0.1), TX(18331)}; invoke(t299570, NM(61), SITE(202630), t299571, uint32_t(5)); }); });
(void)({ const Value t299572 = p_122269; ({ const Value t299573[] = {add(a2_122276, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18332), Value(0.0)}; invoke(t299572, NM(61), SITE(202631), t299573, uint32_t(6)); }); });
}
}
(void)({ const Value t299574 = p_122269; ({ const Value t299575[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18148), Value(0.0)}; invoke(t299574, NM(124), SITE(202632), t299575, uint32_t(3)); }); });
return undefined;
}
// function 191562
Value w23109(const Call& c) { Globals& G = *now_; (void)c;     Value p_122552 = c[0]; Value w_122553 = c[1]; Value h4_122554 = c[2]; 
(void)({ const Value t300327[] = {p_122552, w_122553, h4_122554, made(SHAPE(3063), {Value(0.36)})}; call(G.FAR15_6674, undefined, t300327, uint32_t(4)); });
(void)({ const Value t300328[] = {p_122552, Value(1.5), Value((num(h4_122554) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6633, undefined, t300328, uint32_t(5)); });
(void)({ const Value t300329 = p_122552; ({ const Value t300330[] = {Value(1.2), Value(((num(h4_122554) * 0.36) - 0.24)), Value(function(w23110, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t300329, NM(638), SITE(202965), t300330, uint32_t(5)); }); });
return undefined;
}
// function 192027
Value w23217(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122884 = c.fn->held_()[0];  Value p2_122885 = c[0]; 
(void)({ const Value t301119 = p2_122885; ({ const Value t301120[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18146), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301119, NM(61), SITE(203338), t301120, uint32_t(8)); }); });
if (equal(get(q3_122884, NM(1137), SITE(203339)), TX(3059))) {
{
(void)({ const Value t301121 = p2_122885; ({ const Value t301122[] = {TX(18574), Value(0.0), Value(0.15), Value(0.044), TX(4133)}; invoke(t301121, NM(174), SITE(203340), t301122, uint32_t(5)); }); });
for (Walk t301123(listed({listed({Value(0.0), TX(18575)}), listed({Value(1.0), TX(18576)}), listed({Value(2.0), TX(18577)}), listed({Value(3.0), TX(18271)})})); t301123.next();) { const Value t301124 = listOf(t301123.now()); Value i_122886 = element(t301124, 0.0); Value s2_122887 = element(t301124, 1.0);
{
(void)({ const Value t301125 = p2_122885; ({ const Value t301126[] = {s2_122887, Value((-0.13)), Value((0.09 - (num(i_122886) * 0.05))), Value(0.03), TX(17756), TX(13)}; invoke(t301125, NM(174), SITE(203341), t301126, uint32_t(6)); }); });
(void)({ const Value t301127 = p2_122885; ({ const Value t301128[] = {TX(18578), Value(0.13), Value((0.09 - (num(i_122886) * 0.05))), Value(0.03), TX(17756), TX(9)}; invoke(t301127, NM(174), SITE(203342), t301128, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t301129 = p2_122885; ({ const Value t301130[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17756), Value(0.003)}; invoke(t301129, NM(117), SITE(203343), t301130, uint32_t(3)); }); });
(void)({ const Value t301131 = p2_122885; ({ const Value t301132[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17756), Value(0.003)}; invoke(t301131, NM(117), SITE(203344), t301132, uint32_t(3)); }); });
for (Walk t301133(listed({listed({Value((-0.02)), TX(18248), TX(17756)}), listed({Value(0.09), TX(18579), TX(4133)})})); t301133.next();) { const Value t301134 = listOf(t301133.now()); Value a2_122888 = element(t301134, 0.0); Value s2_122889 = element(t301134, 1.0); Value c2_122890 = element(t301134, 2.0);
{
(void)({ const Value t301135 = p2_122885; ({ const Value t301136[] = {listed({listed({a2_122888, Value(0.06)}), listed({a2_122888, Value((-0.09))})}), c2_122890, Value(0.004)}; invoke(t301135, NM(117), SITE(203345), t301136, uint32_t(3)); }); });
(void)({ const Value t301137[] = {p2_122885, s2_122889, Value((num(a2_122888) - 0.022)), Value(0.075), Value(0.026), c2_122890}; call(G.hand5_6666, undefined, t301137, uint32_t(6)); });
}
}
(void)({ const Value t301138 = p2_122885; ({ const Value t301139[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4133), Value(0.0025)}; invoke(t301138, NM(117), SITE(203346), t301139, uint32_t(3)); }); });
(void)({ const Value t301140 = p2_122885; ({ const Value t301141[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4133), Value(0.0025)}; invoke(t301140, NM(117), SITE(203347), t301141, uint32_t(3)); }); });
(void)({ const Value t301142[] = {p2_122885, TX(18580), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18218)}; call(G.hand5_6666, undefined, t301142, uint32_t(6)); });
(void)({ const Value t301143[] = {p2_122885, TX(18581), Value(0.03), Value((-0.13)), Value(0.026), TX(18218)}; call(G.hand5_6666, undefined, t301143, uint32_t(6)); });
(void)({ const Value t301144 = p2_122885; ({ const Value t301145[] = {Value((-0.09)), Value(0.13), Value(function(w23218, "", 1, {}, 2))}; invoke(t301144, NM(638), SITE(203348), t301145, uint32_t(3)); }); });
if (equal(get(q3_122884, NM(1137), SITE(203349)), TX(3239))) {
{
(void)({ const Value t301146 = p2_122885; ({ const Value t301147[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18218), Value(0.003)}; invoke(t301146, NM(275), SITE(203350), t301147, uint32_t(7)); }); });
{ double i_122892 = 0.0;
for (; (i_122892 < 5.0); (i_122892 = (i_122892 + 1.0))) {
(void)({ const Value t301149 = p2_122885; ({ const Value t301150[] = {listed({listed({Value((0.04 + (i_122892 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122892 * 0.024))), Value(0.105)})}), TX(18218), Value(0.0025)}; invoke(t301149, NM(117), SITE(203351), t301150, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122884, NM(1137), SITE(203352)), TX(3238))) {
{
(void)({ const Value t301151 = p2_122885; ({ const Value t301152[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18230), Value(0.003)}; invoke(t301151, NM(171), SITE(203353), t301152, uint32_t(6)); }); });
{ double i_122893 = 0.0;
for (; (i_122893 < 8.0); (i_122893 = (i_122893 + 1.0))) {
(void)({ const Value t301154 = p2_122885; ({ const Value t301155[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t301156[] = {Value((i_122893 * 0.785))}; call(G.cos11_6626, undefined, t301156, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t301157[] = {Value((i_122893 * 0.785))}; call(G.sin12_6625, undefined, t301157, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t301158[] = {Value((i_122893 * 0.785))}; call(G.cos11_6626, undefined, t301158, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t301159[] = {Value((i_122893 * 0.785))}; call(G.sin12_6625, undefined, t301159, uint32_t(1)); })))))})}), TX(18230), Value(0.003)}; invoke(t301154, NM(117), SITE(203354), t301155, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122884, NM(1137), SITE(203355)), TX(2595))) {
{
(void)({ const Value t301160[] = {p2_122885, TX(15367), Value(0.03), Value(0.14), Value(0.034), TX(18230)}; call(G.hand5_6666, undefined, t301160, uint32_t(6)); });
(void)({ const Value t301161 = p2_122885; ({ const Value t301162[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18230), Value(0.003)}; invoke(t301161, NM(117), SITE(203356), t301162, uint32_t(3)); }); });
}
}
return undefined;
}
// live 192110
Value w23228(const Call& c) { Globals& G = *now_; (void)c;     Value p_122929 = c[0]; Value t_122930 = c[1]; Value q3_122931 = c[2]; 
double y_122932 = ((num(get(q3_122931, NM(552), SITE(203401))) / 2.0) - 0.09);
(void)({ const Value t301251 = p_122929; ({ const Value t301252[] = {Value(0.27), Value(y_122932), Value(0.15), Value(0.15), ({ const Value t301253 = p_122929; ({ const Value t301254[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.4), TX(18527)}), listed({Value(1.0), TX(4471)})}; invoke(t301253, NM(127), SITE(203402), t301254, uint32_t(7)); }); }), G.INK22_6622, Value(0.008), Value(0.0025)}; invoke(t301251, NM(61), SITE(203403), t301252, uint32_t(8)); }); });
(void)({ const Value t301255 = p_122929; ({ const Value t301256[] = {Value(0.27), Value((y_122932 + 0.03)), Value(0.15), Value(0.085), TX(18264), G.INK22_6622, Value(0.0), Value(0.0018)}; invoke(t301255, NM(61), SITE(203404), t301256, uint32_t(8)); }); });
(void)({ const Value t301257 = p_122929; ({ const Value t301258[] = {TX(4462), Value(0.345), Value((y_122932 + 0.08)), Value(0.026), TX(18170)}; invoke(t301257, NM(174), SITE(203405), t301258, uint32_t(5)); }); });
(void)({ const Value t301259 = p_122929; ({ const Value t301260[] = {TX(2385), Value(0.345), Value((y_122932 + 0.04)), Value(0.04), TX(18148)}; invoke(t301259, NM(174), SITE(203406), t301260, uint32_t(5)); }); });
(void)({ const Value t301261 = p_122929; ({ const Value t301262[] = {Value(0.345), Value((y_122932 + 0.15)), Value(0.075), Value(0.014), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t301261, NM(472), SITE(203407), t301262, uint32_t(7)); }); });
(void)({ const Value t301263 = p_122929; ({ const Value t301264[] = {Value(0.42), Value((y_122932 + 0.152)), Value(function(w23229, "", 1, {}, 2)), Value((-0.35))}; invoke(t301263, NM(638), SITE(203408), t301264, uint32_t(4)); }); });
{ double i_122934 = 0.0;
for (; (i_122934 < 5.0); (i_122934 = (i_122934 + 1.0))) {
{
double u_122935 = Jmod(({ double t301266 = (num(t_122930) * 0.22); (t301266 + (i_122934 / 5.0)); }), 1.0);
(void)({ const Value t301267 = p_122929; ({ const Value t301268[] = {Value(({ double t301270 = (0.12 + (i_122934 * 0.115)); (t301270 + (0.02 * num(({ const Value t301269[] = {add(t_122930, Value(i_122934))}; call(G.sin12_6625, undefined, t301269, uint32_t(1)); })))); })), Value(((y_122932 + 0.2) + (0.1 * u_122935))), Value((0.03 + (0.04 * u_122935))), Value((0.016 + (0.02 * u_122935))), glue({TX(18593), Value((0.3 * (1.0 - u_122935))), TX(22)}), Value(0.0)}; invoke(t301267, NM(472), SITE(203409), t301268, uint32_t(6)); }); });
}
} }
(void)f6788(p_122929, TX(4985), Value(0.16), Value((y_122932 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6675, NM(2311), SITE(203410)));
(void)({ const Value t301271[] = {p_122929, t_122930, Value(0.7), get(q3_122931, NM(552), SITE(203411)), Value(14.0)}; call(G.drops2_6644, undefined, t301271, uint32_t(5)); });
return undefined;
}
// function 192145
Value w23235(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122948 = c[0]; 
(void)({ const Value t301308[] = {p3_122948, TX(18596), Value(0.03), Value(0.055), Value(0.019), TX(17852)}; call(G.hand5_6666, undefined, t301308, uint32_t(6)); });
(void)({ const Value t301309[] = {p3_122948, TX(18597), Value(0.03), Value(0.026), Value(0.021), TX(17852)}; call(G.hand5_6666, undefined, t301309, uint32_t(6)); });
return undefined;
}
// matchbox 192183
Value w23244(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122976 = c[0]; 
return ({ const Value t301357[] = {Value(0.52), Value(0.0), Value(function(w23245, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5032), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23246, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301357, uint32_t(4)); });
}
// live 192186
Value w23246(const Call& c) { Globals& G = *now_; (void)c;     Value p_122980 = c[0]; Value t_122981 = c[1]; Value q3_122982 = c[2]; 
double y_122983 = ((num(get(q3_122982, NM(552), SITE(203439))) / 2.0) - 0.03); Value u_122984 = ({ const Value t301361[] = {q3_122982, t_122981, Value(0.5), Value(1.1)}; call(G.since2_6671, undefined, t301361, uint32_t(4)); });
(void)f6788(p_122980, TX(265), Value(0.1), Value((y_122983 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6675, NM(2233), SITE(203440)));
(void)({ const Value t301362 = p_122980; ({ const Value t301363[] = {Value(0.26), Value(y_122983), Value(function(w23247, "", 1, {u_122984}, 2)), Value(0.1), Value(1.35)}; invoke(t301362, NM(638), SITE(203441), t301363, uint32_t(5)); }); });
return undefined;
}
// back 193035
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value p_123468 = c[0]; Value w_123469 = c[1]; Value h4_123470 = c[2]; Value o_123471 = c[3]; 
(void)({ const Value t302728 = p_123468; ({ const Value t302729[] = {Value((-0.1)), Value(0.4), add(w_123469, Value(0.2)), Value(0.62), ({ const Value t302730 = p_123468; ({ const Value t302731[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18812)}), listed({Value(1.0), TX(18813)})}; invoke(t302730, NM(127), SITE(204611), t302731, uint32_t(6)); }); }), Value(0.0)}; invoke(t302728, NM(61), SITE(204612), t302729, uint32_t(6)); }); });
(void)({ const Value t302732[] = {p_123468, w_123469, Value(0.96), Value(0.22), TX(18814), Value(41.0), Value(14.0)}; call(G.ridge8_6735, undefined, t302732, uint32_t(7)); });
(void)({ const Value t302733 = p_123468; ({ const Value t302734[] = {Value((-0.1)), Value(0.4), add(w_123469, Value(0.2)), Value(0.2), TX(18815), Value(0.0)}; invoke(t302733, NM(61), SITE(204613), t302734, uint32_t(6)); }); });
for (Walk t302735(listed({listed({Value((num(w_123469) * 0.36)), Value(1.05)}), listed({Value((num(w_123469) * 0.62)), Value(0.85)}), listed({Value((num(w_123469) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t302735.next();) { const Value t302736 = listOf(t302735.now()); Value a2_123472 = element(t302736, 0.0); Value s2_123473 = element(t302736, 1.0);
(void)({ const Value t302737[] = {p_123468, a2_123472, Value(0.48), s2_123473, a2_123472}; call(G.palm6_6740, undefined, t302737, uint32_t(5)); });
}
return undefined;
}
// live 193315
Value w23455(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123651 = c.fn->held_()[0]; const Value W9_123652 = c.fn->held_()[1]; const double c2_123653 = num(c.fn->held_()[2]); const Value e_123654 = c.fn->held_()[3];  Value p_123656 = c[0]; Value t_123657 = c[1]; 
(void)({ const Value t303096 = ({ const Value t303094 = get(q2_123651, NM(2211), SITE(204756)); ({ const Value t303095[] = {Value(0.0), Value(2.0)}; invoke(t303094, NM(74), SITE(204757), t303095, uint32_t(2)); }); }); ({ const Value t303097[] = {Value(function(w23456, "", 2, {W9_123652, t_123657, p_123656}, 2))}; invoke(t303096, NM(21), SITE(204758), t303097, uint32_t(1)); }); });
(void)({ const Value t303098[] = {p_123656, q2_123651, Value(c2_123653), t_123657, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303098, uint32_t(5)); });
(void)({ const Value t303099[] = {p_123656, add(e_123654, Value(0.6)), TX(3155), made(SHAPE(1202), {t_123657, (less(t_123657, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t303099, uint32_t(4)); });
(void)({ const Value t303100[] = {p_123656, add(e_123654, Value(2.0)), q2_123651, made(SHAPE(3101), {t_123657, Value((-1.0)), TX(4998)})}; call(G.host3_6754, undefined, t303100, uint32_t(4)); });
return undefined;
}
// round 193415
Value w23467(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123694 = c[0]; 
Value W9_123695 = ({ const Value t303230[] = {q2_123694, Value(9.6)}; call(G.fit4_6753, undefined, t303230, uint32_t(2)); }); Value l_123696 = ({ const Value t303231[] = {get(q2_123694, NM(1077), SITE(204820))}; call(G.long3_6579, undefined, t303231, uint32_t(1)); });
return ({ const Value t303232[] = {q2_123694, W9_123695, made(SHAPE(3248), {Value(6.5), listed({listed({Value(0.2), TX(5031), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4714), Value((-6.0)), Value(0.8)})}), Value(function(w23468, "back", 1, {W9_123695}, 2)), Value(function(w23469, "live", 2, {W9_123695, l_123696, q2_123694}, 2)), Value(function(w23470, "over", 2, {W9_123695}, 2))})}; call(G.at18_6758, undefined, t303232, uint32_t(3)); });
}
// function 193634
Value w23515(const Call& c) { (void)c;     Value r4_123796 = c[0]; 
return (truthy(get(r4_123796, NM(1336), SITE(205019))) ? ({ const Value t303518 = r4_123796; invoke(t303518, NM(1337), SITE(205018), nullptr, uint32_t(0)); }) : null);
}
// function 194174
Value w23632(const Call& c) { (void)c;     Value g_124029 = c[0]; 
return Value(equal(get(g_124029, NM(107), SITE(206177)), TX(16383)));
}
// function 194287
Value w23688(const Call& c) { (void)c;   const Value main_124158 = c.fn->held_()[0];  Value c2_124160 = c[0]; 
return Value(!equal(c2_124160, main_124158));
}
// function 194829
Value w23783(const Call& c) { Globals& G = *now_; (void)c;   const Value g_124302 = c.fn->held_()[0]; const Value k_124303 = c.fn->held_()[1];  Value __124304 = c[0]; Value n3_124305 = c[1]; 
return ({ const Value t305454[] = {g_124302, Value((num(n3_124305) * num(k_124303)))}; call(G.along2_5196, undefined, t305454, uint32_t(2)); });
}
// pedals 195255
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6862 = ({ const Value t305753 = global(NM(218), SITE(207324)); invoke(t305753, NM(219), SITE(207325), nullptr, uint32_t(0)); }));
Value G23_124344 = G.onGrid2_6864;
if (truthy(get(G23_124344, NM(1576), SITE(207326)))) {
return ({ const Value t305754 = G.host4_6791; ({ const Value t305755[] = {TX(5054), made(SHAPE(1217), {(truthy(get(G23_124344, NM(710), SITE(207328))) ? get(G.S43_6810, NM(2027), SITE(207327)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t305754, NM(2539), SITE(207329), t305755, uint32_t(2)); }); });
}
(void)({ const Value t305756 = G.host4_6791; ({ const Value t305757[] = {TX(5054), made(SHAPE(1217), {(truthy(G.reined_6863) ? Value(0.0) : (truthy(({ Value t305759; t305759 = ({ const Value t305760 = G.aided_6861; if (t305760.none()) goto L305758; get(t305760, NM(460), SITE(207332)); }); L305758: t305759; })) ? get(G.aided_6861, NM(2027), SITE(207330)) : get(G.S43_6810, NM(2027), SITE(207331)))), Value(({ Value t305765 = get(G.S43_6810, NM(392), SITE(207333)); Value t305766 = ({ const Value t305764 = ({ Value t305762; t305762 = ({ const Value t305763 = G.aided_6861; if (t305763.none()) goto L305761; get(t305763, NM(392), SITE(207334)); }); L305761: t305762; }); truthy(t305764) ? t305764 : Value(0.0); }); Jmax(Jmax(num(t305765), num(t305766)), num(G.reined_6863)); })), Value(({ Value t305771 = get(G.S43_6810, NM(2152), SITE(207335)); Jmax(num(t305771), num(({ const Value t305770 = ({ Value t305768; t305768 = ({ const Value t305769 = G.aided_6861; if (t305769.none()) goto L305767; get(t305769, NM(2152), SITE(207336)); }); L305767: t305768; }); truthy(t305770) ? t305770 : Value(0.0); }))); }))})}; invoke(t305756, NM(2539), SITE(207337), t305757, uint32_t(2)); }); });
return undefined;
}
// raceLine 196408
Value w23964(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306677 = get(get(G.S43_6810, NM(654), SITE(208225)), NM(670), SITE(208226)); truthy(t306677) ? t306677 : get(get(G.S43_6810, NM(654), SITE(208227)), NM(762), SITE(208228)); })) ? TX(19317) : glue({get(({ Value t306676 = G.DIST2_24; element(t306676, get(G.S43_6810, NM(1458), SITE(208223))); }), NM(91), SITE(208224)), TX(19318)}));
}
// function 196419
Value w23975(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124530 = c.fn->held_()[0];  const Value t306720 = listOf(c[0]); Value v_124537 = element(t306720, 0.0); 
return ({ const Value t306721[] = {v_124537, on14_124530}; call(G.isOn_7052, undefined, t306721, uint32_t(2)); });
}
// race 196637
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307336 = 2.0; set(G.S43_6810, NM(57), Value(t307336), SITE(208777)); t307336; });
(void)f6820(TX(2), Value(true));
(void)({ const Value t307337[] = {made(SHAPE(3292), {Value(2.0), TX(3004), Value(1.0), Value(0.0)})}; call(G.put6_7103, undefined, t307337, uint32_t(1)); });
(void)({ const double t307338 = 0.0; set(G.strip5_6802, NM(1895), Value(t307338), SITE(208778)); t307338; });
(void)f6833();
(void)f6825(undefined);
return undefined;
}
// function 196686
Value w24101(const Call& c) { Globals& G = *now_; (void)c;     Value k_124719 = c[0]; 
return ({ const Value t307446 = ({ const Value t307443 = G.ELSE2_7108; ({ const Value t307444[] = {k_124719}; invoke(t307443, NM(443), SITE(208876), t307444, uint32_t(1)); }); }); truthy(t307446) ? t307446 : Value(({ Value t307445 = element(get(G.S43_6810, NM(2577), SITE(208877)), k_124719); equal(t307445, element(G.CONTROLS_6808, k_124719)); })); });
}
// menuNow 196691
Value w24104(const Call& c) { Globals& G = *now_; (void)c;      
return f6871((truthy(({ const Value t307454 = G.sheet9_7036; !truthy(t307454) ? t307454 : Value(!equal(G.sheet9_7036, TX(3249))); })) ? G.sheet9_7036 : TX(5093)), undefined);
}
// function 197029
Value w24125(const Call& c) { (void)c;   const Value v_124737 = c.fn->held_()[0];  Value x_124758 = c[0]; 
return Value(!equal(x_124758, v_124737));
}
// function 197040
Value w24126(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7112 = Value(0.0));
if (truthy(({ const Value t307839 = G.sheet9_7036; !truthy(t307839) ? t307839 : Value(!equal(G.sheet9_7036, TX(3249))); }))) {
(void)f6871(G.sheet9_7036, Value(true));
}
return undefined;
}
// function 197294
Value w24154(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124776 = c.fn->held_()[0];  Value k_124777 = c[0]; Value v_124778 = c[1]; Value over25_124779 = c[2]; 
return (truthy(({ const Value t307901 = ({ const bool t307900 = equal(k_124777, TX(5200)); !t307900 ? Value(t307900) : get(G.onGrid2_6864, NM(1576), SITE(209250)); }); !truthy(t307901) ? t307901 : Value(!truthy(get(v_124778, NM(2246), SITE(209251)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t307899 = G.shut2_6825; !t307899 ? Value(t307899) : ({ const Value t307898 = ({ const Value t307887 = G.CAR3_7134; ({ const Value t307888[] = {k_124777}; invoke(t307887, NM(84), SITE(209246), t307888, uint32_t(1)); }); }); truthy(t307898) ? t307898 : Value((equal(k_124777, TX(3010)) && ((equal(({ Value t307890; t307890 = ({ const Value t307891 = v_124778; if (t307891.none()) goto L307889; get(t307891, NM(152), SITE(209247)); }); L307889: t307890; }), Value(6.0)) || equal(({ Value t307893; t307893 = ({ const Value t307894 = v_124778; if (t307894.none()) goto L307892; get(t307894, NM(152), SITE(209248)); }); L307892: t307893; }), Value(70.0))) || equal(({ Value t307896; t307896 = ({ const Value t307897 = v_124778; if (t307897.none()) goto L307895; get(t307897, NM(152), SITE(209249)); }); L307895: t307896; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t307886[] = {k_124777, v_124778, over25_124779}; call(send2_124776, undefined, t307886, uint32_t(3)); })));
}
// function 197335
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307969 = ({ const Value t307968 = get(G.S43_6810, NM(2558), SITE(209323)); !truthy(t307968) ? t307968 : get(G.host4_6791, NM(2220), SITE(209324)); }); truthy(t307969) ? t307969 : null; });
}
// function 197567
Value w24218(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124840 = c.fn->held_()[0];  Value c2_124845 = c[0]; 
return Value(({ Value t308106 = get(c2_124845, NM(104), SITE(209458)); equal(t308106, get(({ Value t308105 = G.LANDS2_4153; element(t308105, ({ Value t308104 = add(({ const Value t308102 = G.LANDS2_4153; ({ const Value t308103[] = {Value(function(w24219, "", 1, {i_124840}, 2))}; invoke(t308102, NM(686), SITE(209459), t308103, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t308104), num(lengthOf(G.LANDS2_4153, SITE(209460)))); })); }), NM(80), SITE(209461))); }));
}
// ask2 198867
Value f24343(Box* t0_124995, Box* every2_124997, Box* id_124996, Box* ask2_124998) { Globals& G = *now_; 
Value n3_124999 = ({ const Value t308815 = global(NM(218), SITE(210033)); invoke(t308815, NM(219), SITE(210034), nullptr, uint32_t(0)); }); double dt_125000 = Jmin(0.1, ((num(n3_124999) - num(t0_124995->v)) / 1000.0));
(void)(t0_124995->v = n3_124999);
if (truthy(({ const Value t308816 = get(G.S43_6810, NM(1146), SITE(210035)); !truthy(t308816) ? t308816 : Value(!truthy(get(global(NM(5), SITE(210036)), NM(1167), SITE(210037)))); }))) {
{
(void)({ const Value t308817 = G.pad2_7200; ({ const Value t308818[] = {Value(dt_125000)}; invoke(t308817, NM(4552), SITE(210038), t308818, uint32_t(1)); }); });
if (truthy(get(G.pad2_7200, NM(220), SITE(210039)))) {
{
(void)call(G.footwork_7101, undefined, nullptr, uint32_t(0));
(void)({ Value t308822 = G.rum_7199; ({ const Value t308821 = ({ const Value t308820 = ({ Value t308819 = G.POWER3_5645; element(t308819, get(get(G.S43_6810, NM(2577), SITE(210040)), NM(3626), SITE(210041))); }); !t308820.none() ? t308820 : Value(1.0); }); set(t308822, NM(449), t308821, SITE(210042)); t308821; }); });
bool road7_125002 = equal(get(G.S43_6810, NM(1230), SITE(210043)), TX(3063));
(void)({ const Value t308823 = G.rum_7199; ({ const Value t308824[] = {get(G.host4_6791, NM(219), SITE(210044)), Value(dt_125000), made(SHAPE(3308), {({ const Value t308827 = get(G.S43_6810, NM(2558), SITE(210045)); !truthy(t308827) ? t308827 : ({ const Value t308825 = listed({TX(3063), TX(52), TX(2387)}); ({ const Value t308826[] = {get(G.S43_6810, NM(545), SITE(210046))}; invoke(t308825, NM(443), SITE(210047), t308826, uint32_t(1)); }); }); }), (road7_125002 ? get(G.tour_7129, NM(2201), SITE(210048)) : null)})}; invoke(t308823, NM(655), SITE(210049), t308824, uint32_t(3)); }); });
if (truthy(({ const bool t308828 = road7_125002; !t308828 ? Value(t308828) : get(G.tour_7129, NM(2201), SITE(210050)); }))) {
(void)({ const bool t308829 = false; set(get(G.tour_7129, NM(2201), SITE(210051)), NM(520), Value(t308829), SITE(210052)); t308829; });
}
}
}
}
}
double e_125001 = (truthy(({ const Value t308830 = get(G.pad2_7200, NM(220), SITE(210053)); !truthy(t308830) ? t308830 : Value(!truthy(get(global(NM(5), SITE(210054)), NM(1167), SITE(210055)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_125001), every2_124997->v)) {
{
(void)({ const Value t308831[] = {id_124996->v}; call(global(NM(2556), SITE(210056)), undefined, t308831, uint32_t(1)); });
(void)(id_124996->v = ({ const Value t308832[] = {ask2_124998->v, (every2_124997->v = Value(e_125001))}; call(global(NM(2559), SITE(210057)), undefined, t308832, uint32_t(2)); }));
}
}
return undefined;
}
Value w24343(const Call& c) { (void)c; Box* t0_124995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124997 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124996 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124998 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24343(t0_124995, every2_124997, id_124996, ask2_124998)); }
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f74, "loads.js:48 at19"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f569, "window.js:20 ink2"},
{(const void*)f583, "germanyland.js:85 long4"},
{(const void*)f610, "bends.js:14 bend4"},
{(const void*)f627, "road.js:65 run9"},
{(const void*)f820, "tunnelwall.js:20 fittings"},
{(const void*)f919, "roadyard.js:42 drive2"},
{(const void*)w953, "townlight.js:24 function"},
{(const void*)w1030, "figure.js:211 book"},
{(const void*)w1042, "figure.js:212 flowers"},
{(const void*)g1361, "stationlocal.js:61 function"}, {(const void*)w1361, "stationlocal.js:61 function"},
{(const void*)g1370, "stationlocal.js:65 function"}, {(const void*)w1370, "stationlocal.js:65 function"},
{(const void*)w1434, "stationlocal.js:110 function"},
{(const void*)w1454, "stationlocal.js:123 function"},
{(const void*)g1542, "stationwild.js:12 takeAway"}, {(const void*)w1542, "stationwild.js:12 takeAway"},
{(const void*)g1567, "stationwild.js:21 function"}, {(const void*)w1567, "stationwild.js:21 function"},
{(const void*)g1576, "stationwild.js:26 function"}, {(const void*)w1576, "stationwild.js:26 function"},
{(const void*)g1588, "stationwild.js:31 function"}, {(const void*)w1588, "stationwild.js:31 function"},
{(const void*)g1774, "stationmoonrest.js:15 function"}, {(const void*)w1774, "stationmoonrest.js:15 function"},
{(const void*)w1810, "stationmoonrest.js:41 function"},
{(const void*)f1926, "stationway.js:56 clear2"},
{(const void*)w1953, "africabeasts.js:102 function"},
{(const void*)f2024, "clouds.js:318 deep4"},
{(const void*)f2102, "roadcut.js:35 list5"},
{(const void*)w2111, "roadcut.js:48 function"},
{(const void*)f2181, "roadpaint.js:68 rim0"}, {(const void*)w2181, "roadpaint.js:68 rim0"},
{(const void*)f2282, "roadview.js:247 clouds2"},
{(const void*)f2351, "roadview.js:452 bushes"},
{(const void*)f2402, "roadview.js:534 trees4"}, {(const void*)w2402, "roadview.js:534 trees4"},
{(const void*)f2527, "roadview.js:779 posts3"}, {(const void*)w2527, "roadview.js:779 posts3"},
{(const void*)f2549, "roadview.js:827 veh"}, {(const void*)w2549, "roadview.js:827 veh"},
{(const void*)f2616, "roadview.js:218 still_2"}, {(const void*)w2616, "roadview.js:218 still_2"},
{(const void*)f2631, "roadview.js:223 seaAt"}, {(const void*)w2631, "roadview.js:223 seaAt"},
{(const void*)w2751, "alpsvillage.js:35 function"},
{(const void*)f2875, "nevadaland.js:88 hut4"}, {(const void*)w2875, "nevadaland.js:88 hut4"},
{(const void*)f3054, "africaview.js:143 grav"},
{(const void*)f3162, "asiaview.js:418 r4"},
{(const void*)f3176, "asiaplaces.js:30 plume"},
{(const void*)f3289, "floridaview.js:77 r4"},
{(const void*)w3336, "floridaview.js:345 function"},
{(const void*)f3348, "floridaplaces.js:63 done2"},
{(const void*)w3391, "grains.js:7 much2"},
{(const void*)f3441, "mooncity.js:31 r4"},
{(const void*)f3539, "mooncity.js:140 flood"}, {(const void*)w3539, "mooncity.js:140 flood"},
{(const void*)f3616, "mooncity.js:232 nearGlass"},
{(const void*)w3637, "moonsky.js:17 function"},
{(const void*)f3755, "dreamview.js:170 mat5"}, {(const void*)w3755, "dreamview.js:170 mat5"},
{(const void*)f3763, "dreamview.js:174 sign4"},
{(const void*)w3809, "japankit.js:184 function"},
{(const void*)w3815, "japantokyo.js:15 function"},
{(const void*)w3823, "japantokyo.js:53 function"},
{(const void*)f3882, "japantokyo.js:164 r4"},
{(const void*)f3890, "japantokyo.js:174 zn"}, {(const void*)w3890, "japantokyo.js:174 zn"},
{(const void*)f3909, "japantokyo.js:204 plazaCell"}, {(const void*)w3909, "japantokyo.js:204 plazaCell"},
{(const void*)w3946, "japantowns.js:23 function"},
{(const void*)w4018, "japanplaces.js:91 function"},
{(const void*)w4063, "coarse.js:47 function"},
{(const void*)f4072, "coarse.js:58 vines2"},
{(const void*)w4139, "earth.js:47 function"},
{(const void*)f4219, "earth.js:130 tri2"},
{(const void*)w4236, "gorge.js:47 function"},
{(const void*)f4397, "borewall.js:8 pool4"},
{(const void*)w4494, "sites.js:350 function"},
{(const void*)f4528, "canyon.js:15 below4"},
{(const void*)f4555, "stop.js:40 canopy4"},
{(const void*)w4600, "form3.js:69 function"},
{(const void*)w4629, "form3.js:143 roof6"},
{(const void*)w4635, "form3.js:146 function"},
{(const void*)w4731, "houses.js:13 function"},
{(const void*)f4732, "houses.js:13 of4"},
{(const void*)f4770, "houses.js:51 flanks3"},
{(const void*)f4793, "loose.js:31 blaze"},
{(const void*)w4828, "meet.js:10 z"},
{(const void*)f4890, "meet.js:118 helper"}, {(const void*)w4890, "meet.js:118 helper"},
{(const void*)f4923, "gate.js:49 gateLamps"},
{(const void*)w4930, "lines.js:9 function"},
{(const void*)f4934, "lines.js:17 pt"},
{(const void*)w4946, "tokyo.js:26 draw"},
{(const void*)w5078, "solid.js:21 fine"},
{(const void*)w5111, "solid.js:52 function"},
{(const void*)f5119, "solid.js:59 put7"}, {(const void*)w5119, "solid.js:59 put7"},
{(const void*)w5330, "rear.js:31 function"},
{(const void*)f5342, "rear.js:68 show2"},
{(const void*)w5497, "board.js:61 function"},
{(const void*)f5543, "heat.js:27 coats2"},
{(const void*)w5558, "builder.js:28 function"},
{(const void*)w5579, "builder.js:102 function"},
{(const void*)f5604, "builder.js:14 here3"},
{(const void*)w5807, "career.js:361 function"},
{(const void*)f5865, "career.js:535 clear2"},
{(const void*)w5899, "career.js:733 function"},
{(const void*)w6091, "shoprudy.js:53 function"},
{(const void*)w6105, "shopmarta.js:18 function"},
{(const void*)w6113, "shopmarta.js:23 function"},
{(const void*)w6210, "shopollie.js:131 function"},
{(const void*)w6460, "shopshed.js:240 function"},
{(const void*)w6532, "shoppaint.js:12 at"},
{(const void*)w6639, "shopacts.js:147 view"},
{(const void*)w6739, "shopbig.js:34 function"},
{(const void*)w6768, "shopfilm.js:51 function"},
{(const void*)f6840, "main.js:110 keepBest"},
{(const void*)f6846, "main.js:180 card4"},
{(const void*)w6990, "draw.js:74 firm"},
{(const void*)w7026, "draw.js:179 keys"},
{(const void*)w7263, "dials2.js:258 back"},
{(const void*)w7282, "dials2.js:309 back"},
{(const void*)w7345, "dials2.js:449 live"},
{(const void*)w7496, "dials.js:277 band"},
{(const void*)w7568, "dials.js:408 function"},
{(const void*)f7653, "dials.js:567 at19"},
{(const void*)w7822, "report.js:18 function"},
{(const void*)w7928, "motion.js:80 ground"},
{(const void*)w7987, "paint.js:100 wear2"},
{(const void*)w7997, "loads.js:12 again2"},
{(const void*)w8035, "threewheel.js:9 unit"},
{(const void*)w8113, "traffic.js:87 back"},
{(const void*)w8196, "traffic.js:258 lid"},
{(const void*)w8215, "traffic.js:280 nose"},
{(const void*)w8218, "traffic.js:284 back"},
{(const void*)w8247, "traffic.js:342 tape"},
{(const void*)w8276, "traffic.js:402 nose"},
{(const void*)w8292, "traffic.js:425 back"},
{(const void*)w8333, "traffic.js:492 over"},
{(const void*)w8384, "traffic.js:585 strip"},
{(const void*)w8399, "traffic.js:609 back"},
{(const void*)w8420, "traffic.js:641 back"},
{(const void*)w8445, "traffic.js:666 first"},
{(const void*)w8666, "carart.js:1482 one"},
{(const void*)w8688, "carart.js:1498 function"},
{(const void*)w8690, "carart.js:1498 function"},
{(const void*)w8776, "young.js:482 dash"},
{(const void*)w8808, "bikes.js:12 rows"},
{(const void*)w9022, "cars3.js:83 dash"},
{(const void*)w9234, "room.js:27 high"},
{(const void*)w9268, "room.js:68 function"},
{(const void*)w9273, "young.js:2 speaker"},
{(const void*)w9390, "flow.js:20 constructor"},
{(const void*)w9425, "form.js:40 ellipse"},
{(const void*)f9475, "germanyview.js:6 X"}, {(const void*)w9475, "germanyview.js:6 X"},
{(const void*)w9865, "alpsview.js:160 krampus"},
{(const void*)w9872, "alpsview.js:167 snowblower"},
{(const void*)w9955, "germanysights.js:151 house7"},
{(const void*)w9957, "germanysights.js:155 function"},
{(const void*)w9974, "germanyland.js:12 share"},
{(const void*)w10010, "germanyland.js:60 has3"},
{(const void*)w10166, "europe.js:62 species"},
{(const void*)w10242, "roadside.js:82 leads"},
{(const void*)w10326, "townside.js:56 bay"},
{(const void*)w10327, "townside.js:58 floor"},
{(const void*)w10451, "roadhorn.js:7 useHorns"},
{(const void*)w10537, "roadyard.js:13 fork"},
{(const void*)w10561, "roadyard.js:81 function"},
{(const void*)w10660, "roadroom.js:66 alone"},
{(const void*)w10836, "traffic.js:143 halt"},
{(const void*)w10901, "roadage.js:74 function"},
{(const void*)w10903, "roadage.js:76 function"},
{(const void*)w10977, "roadage.js:170 function"},
{(const void*)w10982, "roadage.js:174 function"},
{(const void*)w11067, "figure.js:88 spray"},
{(const void*)w11085, "figure.js:106 warrior"},
{(const void*)w11131, "fauna.js:108 reach_"},
{(const void*)w11290, "roadstop.js:111 r"},
{(const void*)f11457, "stationplays.js:105 heard"},
{(const void*)g11493, "stationplays.js:126 function"}, {(const void*)w11493, "stationplays.js:126 function"},
{(const void*)w11585, "stationlife.js:125 function"},
{(const void*)w11637, "stationlife.js:190 room_"},
{(const void*)w11666, "stationlife.js:220 function"},
{(const void*)w11703, "stationlife.js:261 foldtable"},
{(const void*)w11753, "roadsky.js:31 constructor"},
{(const void*)w11825, "shopthings.js:1 INK"},
{(const void*)w11834, "shopthings.js:1 boxstand"},
{(const void*)w11890, "cloudpaint.js:19 fb"},
{(const void*)w11924, "cloudpaint.js:172 con"},
{(const void*)w11979, "clouds.js:164 ask"},
{(const void*)w12096, "wild.js:85 function"},
{(const void*)w12130, "wild.js:146 function"},
{(const void*)w12340, "shopwrecks.js:83 state"},
{(const void*)f12383, "cropforms.js:11 r4"},
{(const void*)w12406, "roaddust.js:39 put7"},
{(const void*)w12521, "roadview.js:125 at"},
{(const void*)w12546, "roadview.js:153 alike"},
{(const void*)w12647, "alpsvillage.js:16 over7"},
{(const void*)w12765, "alpsregions.js:41 function"},
{(const void*)w12850, "tow.js:4 P23"},
{(const void*)w12866, "nevadaview.js:15 box"},
{(const void*)w12888, "nevadaview.js:40 cushion"},
{(const void*)w12970, "nevadaview.js:269 burros"},
{(const void*)w13088, "nevadaland.js:147 cells2"},
{(const void*)w13132, "nevadacanyon.js:28 BANK4"},
{(const void*)w13526, "nevada.js:22 snow"},
{(const void*)w13529, "nevada.js:37 species"},
{(const void*)w13541, "africaplants.js:4 stick2"},
{(const void*)f13546, "africaplants.js:9 h4"},
{(const void*)w13588, "africaplants.js:35 function"},
{(const void*)w13604, "africahouses.js:7 window2"},
{(const void*)w13612, "africahouses.js:56 people"},
{(const void*)w13660, "africalittles.js:47 rhinos"},
{(const void*)w13718, "africalittles.js:98 function"},
{(const void*)w13756, "africaview.js:36 function"},
{(const void*)w13800, "africaview.js:77 sandtown"},
{(const void*)w13820, "africaview.js:163 function"},
{(const void*)w13841, "stalls.js:22 function"},
{(const void*)w13924, "asiaview.js:10 pane7"},
{(const void*)w14026, "asiaview.js:272 graves"},
{(const void*)f14114, "asiaview.js:461 r4"}, {(const void*)w14114, "asiaview.js:461 r4"},
{(const void*)w14157, "asiaplaces.js:166 function"},
{(const void*)w14201, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14240, "africaplaces.js:8 function"},
{(const void*)w14422, "africa.js:166 species"},
{(const void*)w14435, "asiabazaar.js:11 cart"},
{(const void*)w14550, "asia.js:151 function"},
{(const void*)w14551, "asia.js:152 function"},
{(const void*)w14595, "floridaview.js:113 function"},
{(const void*)w14654, "floridaview.js:208 speedway"},
{(const void*)w14733, "floridaview.js:295 buoyqueue"},
{(const void*)w14829, "floridaplaces.js:197 at19"},
{(const void*)w14852, "floridaplaces.js:211 function"},
{(const void*)w14867, "floridaplaces.js:231 crawler"},
{(const void*)w14903, "floridaplaces.js:268 paddleboards"},
{(const void*)f14932, "floridacity.js:7 park4"},
{(const void*)w14938, "floridacity.js:10 each3"},
{(const void*)w14987, "florida.js:50 species"},
{(const void*)w15046, "moonlock.js:37 reach5"},
{(const void*)w15058, "moonplace.js:28 hallAt"},
{(const void*)f15102, "moonstamp.js:60 R6"},
{(const void*)w15147, "moontown.js:44 function"},
{(const void*)w15509, "japankit.js:11 span4"},
{(const void*)w15608, "japantokyo.js:25 can3"},
{(const void*)w15662, "japansights.js:4 at10"},
{(const void*)w15896, "japanlittles.js:149 hoshigaki"},
{(const void*)f15909, "japancars.js:37 r4"},
{(const void*)w15926, "japanview.js:38 draw"},
{(const void*)w15942, "japan.js:11 city3"},
{(const void*)w15999, "track.js:50 knot"},
{(const void*)w16022, "stamps.js:19 paint"},
{(const void*)w16121, "sown.js:6 good"},
{(const void*)f16136, "roofs.js:23 frost"},
{(const void*)f16167, "roofs.js:74 back6"},
{(const void*)f16213, "rails.js:28 sh4"},
{(const void*)w16288, "sites.js:54 stall"},
{(const void*)w16442, "stakes.js:3 dim11"},
{(const void*)w16465, "backs.js:15 backsOf"},
{(const void*)w16485, "close.js:21 put"},
{(const void*)w16562, "moon.js:74 function"},
{(const void*)w16573, "moon.js:89 function"},
{(const void*)w16715, "moon.js:167 function"},
{(const void*)w16732, "moon.js:188 drop"},
{(const void*)w16813, "form3.js:169 beside4"},
{(const void*)w16921, "wetland.js:6 ditch"},
{(const void*)w16996, "scene.js:134 ready"},
{(const void*)w17077, "scene.js:222 function"},
{(const void*)f17168, "scene.js:305 w"},
{(const void*)w17182, "scene.js:313 function"},
{(const void*)w17196, "scene.js:348 free4"},
{(const void*)w17235, "scene.js:385 function"},
{(const void*)w17267, "scene.js:448 market"},
{(const void*)w17269, "scene.js:450 at19"},
{(const void*)w17290, "scene.js:480 function"},
{(const void*)w17299, "sky.js:21 sheet10"},
{(const void*)w17328, "pen.js:19 span6"},
{(const void*)w17538, "herd.js:46 A_2"},
{(const void*)w17554, "moonview.js:23 function"},
{(const void*)w17590, "folk.js:8 row"},
{(const void*)w17648, "others.js:40 place"},
{(const void*)w17709, "hall.js:10 function"},
{(const void*)w17929, "crash.js:1 pane"},
{(const void*)w17944, "scene.js:15 mix12"},
{(const void*)w18012, "scene.js:272 options"},
{(const void*)w18287, "profile.js:5 function"},
{(const void*)f18321, "garage.js:34 move3"},
{(const void*)w18330, "garage.js:43 car"},
{(const void*)w18341, "garage.js:61 function"},
{(const void*)w18365, "garage.js:92 refresh"},
{(const void*)w18394, "link.js:11 spell2"},
{(const void*)w18427, "manual.js:14 fitting"},
{(const void*)w18466, "rivals.js:41 mayRace"},
{(const void*)w18521, "eveningroad.js:41 function"},
{(const void*)w18540, "evening.js:40 tap"},
{(const void*)w18604, "crowd.js:164 tick"},
{(const void*)w18613, "crowd.js:211 react"},
{(const void*)w18645, "crowd.js:256 function"},
{(const void*)w18665, "crowd.js:287 fade"},
{(const void*)w18705, "surroundlife.js:35 function"},
{(const void*)w18714, "surroundlife.js:45 function"},
{(const void*)w18801, "surroundlife.js:136 function"},
{(const void*)w18836, "surroundlife.js:173 function"},
{(const void*)w18851, "surroundlife.js:190 function"},
{(const void*)w18860, "surroundlife.js:199 function"},
{(const void*)w18878, "surroundlife.js:208 function"},
{(const void*)w18923, "surround.js:54 function"},
{(const void*)w18967, "surround.js:100 function"},
{(const void*)w18975, "surround.js:108 function"},
{(const void*)w19195, "station.js:153 function"},
{(const void*)f19234, "station.js:226 filter"},
{(const void*)w19313, "announcer.js:70 function"},
{(const void*)w19371, "announcer.js:117 function"},
{(const void*)w19390, "stage.js:35 function"},
{(const void*)w19586, "board.js:23 well"},
{(const void*)w19587, "board.js:36 thin"},
{(const void*)w19614, "board.js:136 function"},
{(const void*)w19655, "roadaid.js:62 clear"},
{(const void*)w19687, "bend.js:17 keep"},
{(const void*)w19784, "tour.js:54 slope"},
{(const void*)w19789, "tour.js:64 three"},
{(const void*)w19933, "jpg.js:29 code"},
{(const void*)w20083, "fed.js:10 on3"},
{(const void*)w20085, "fed.js:22 rpm"},
{(const void*)w20112, "heat.js:43 stand"},
{(const void*)w20222, "story.js:162 act"},
{(const void*)w20249, "story.js:221 then"},
{(const void*)w20310, "story.js:318 ask"},
{(const void*)w20320, "story.js:334 act"},
{(const void*)w20322, "story.js:336 none"},
{(const void*)w20335, "story.js:359 ask"},
{(const void*)w20412, "story.js:502 out7"},
{(const void*)w20518, "career.js:239 atHome"},
{(const void*)w20626, "career.js:487 text"},
{(const void*)w20678, "career.js:502 title"},
{(const void*)w20737, "career.js:565 advertise"},
{(const void*)w20774, "career.js:604 function"},
{(const void*)w20819, "career.js:654 loanSizes"},
{(const void*)w20850, "career.js:827 homeSum"},
{(const void*)w20860, "career.js:901 function"},
{(const void*)w20875, "career.js:950 briefing"},
{(const void*)w20961, "career.js:1024 function"},
{(const void*)w21060, "careerrun.js:30 way"},
{(const void*)w21072, "careerrun.js:49 function"},
{(const void*)w21284, "shopunder.js:8 function"},
{(const void*)w21314, "shopollie.js:43 function"},
{(const void*)w21384, "shopollie.js:138 side6"},
{(const void*)w21386, "shopollie.js:148 function"},
{(const void*)w21390, "shopollie.js:150 hauled"},
{(const void*)w21503, "shopdrive.js:60 function"},
{(const void*)w21560, "shophome.js:37 helmet"},
{(const void*)w21584, "shophome.js:91 function"},
{(const void*)w21595, "shophome.js:95 function"},
{(const void*)w21792, "shopshed.js:244 wrecked"},
{(const void*)w21816, "shopacts.js:169 function"},
{(const void*)w21866, "shoplife.js:26 function"},
{(const void*)w21933, "shoplife.js:46 function"},
{(const void*)g21975, "shopvoice.js:36 load"}, {(const void*)w21975, "shopvoice.js:36 load"},
{(const void*)w21976, "shopvoice.js:40 function"},
{(const void*)w22030, "shopsound.js:51 function"},
{(const void*)w22036, "shopsound.js:66 function"},
{(const void*)w22038, "shop.js:9 HOST"},
{(const void*)w22143, "shop.js:116 function"},
{(const void*)w22173, "shopview.js:34 function"},
{(const void*)w22302, "shopfilm.js:45 close"},
{(const void*)w22468, "firstevening.js:142 plant"},
{(const void*)w22551, "tin.js:55 wall"},
{(const void*)w22831, "weekcard.js:186 live"},
{(const void*)w22906, "storyart.js:51 KITCHEN"},
{(const void*)w22946, "storyart.js:86 magnet"},
{(const void*)w22995, "storyart.js:110 live"},
{(const void*)w23009, "storyart.js:119 back"},
{(const void*)w23109, "storyart.js:174 function"},
{(const void*)w23217, "storyart.js:212 function"},
{(const void*)w23228, "storyart.js:215 live"},
{(const void*)w23235, "storyart.js:217 function"},
{(const void*)w23244, "storyart.js:222 matchbox"},
{(const void*)w23246, "storyart.js:222 live"},
{(const void*)w23393, "roadcards.js:39 back"},
{(const void*)w23455, "roadcards.js:83 live"},
{(const void*)w23467, "roadcards.js:98 round"},
{(const void*)w23515, "careerview.js:70 function"},
{(const void*)w23632, "careerview.js:205 function"},
{(const void*)w23688, "careerview.js:263 function"},
{(const void*)w23783, "main.js:114 function"},
{(const void*)w23802, "main.js:210 pedals"},
{(const void*)w23964, "main.js:382 raceLine"},
{(const void*)w23975, "main.js:389 function"},
{(const void*)w24077, "main.js:469 race"},
{(const void*)w24101, "main.js:474 function"},
{(const void*)w24104, "main.js:477 menuNow"},
{(const void*)w24125, "main.js:511 function"},
{(const void*)w24126, "main.js:512 function"},
{(const void*)w24154, "main.js:547 function"},
{(const void*)w24188, "main.js:553 function"},
{(const void*)w24218, "main.js:587 function"},
{(const void*)f24343, "main.js:820 ask2"}, {(const void*)w24343, "main.js:820 ask2"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
