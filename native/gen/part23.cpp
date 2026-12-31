#include "game.hpp"
// u 10453
double f73(Value x_8101, double a3_8102, double b_8103) { 
double t_8104 = Jmax(0.0, Jmin(1.0, ((num(x_8101) - a3_8102) / (b_8103 - a3_8102))));
return ((t_8104 * t_8104) * (3.0 - (2.0 * t_8104)));
}
// function 10774
Value w103(const Call& c) { (void)c;     Value p_8352 = c[0]; 
return listed({element(p_8352, 0.0), Value((num(element(p_8352, 1.0)) - 0.003))});
}
// function 12786
Value w209(const Call& c) { (void)c;   const Value c2_9220 = c.fn->held_()[0];  const Value t2608 = listOf(c[0]); Value x_9245 = element(t2608, 0.0); Value y_9246 = element(t2608, 1.0); Value e_9247 = c[1]; 
return ({ const Value t2609 = c2_9220; const Value t2610 = element(t2609, (truthy(e_9247) ? TX(116) : TX(117))); ({ const Value t2611[] = {x_9245, y_9246}; call(t2610, t2609, t2611, uint32_t(2)); }); });
}
// function 18189
Value w290(const Call& c) { (void)c;     Value R5_9901 = c[0]; 
return Value((truthy(get(R5_9901, NM(402), SITE(2629))) ? 1.0 : 0.0));
}
// function 22379
Value w521(const Call& c) { (void)c;   const double x02_11152 = num(c.fn->held_()[0]); const double s2_11151 = num(c.fn->held_()[1]); const Value high4_11153 = c.fn->held_()[2];  Value l_11167 = c[0]; 
return ({ const Value t6192 = l_11167; ({ const Value t6193[] = {Value(function(w522, "", 1, {Value(x02_11152), Value(s2_11151), high4_11153}, 2))}; invoke(t6192, NM(16), SITE(3970), t6193, uint32_t(1)); }); });
}
// tip 23332
Value f556(Value c2_11550, Value q2_11551, Value A3_11552, Value tone3_11553, bool fine_11554) { Globals& G = *now_; 
Value g_11555 = ({ const Value t6865 = c2_11550; ({ const Value t6866[] = {({ Value t6868 = get(q2_11551, NM(604), SITE(4301)); add(t6868, Value(({ Value t6867 = get(q2_11551, NM(606), SITE(4302)); (num(t6867) * num(get(q2_11551, NM(609), SITE(4303)))); }))); }), ({ Value t6870 = get(q2_11551, NM(605), SITE(4304)); add(t6870, Value(({ Value t6869 = get(q2_11551, NM(607), SITE(4305)); (num(t6869) * num(get(q2_11551, NM(609), SITE(4306)))); }))); }), ({ Value t6872 = get(q2_11551, NM(604), SITE(4307)); add(t6872, Value(({ Value t6871 = get(q2_11551, NM(606), SITE(4308)); (num(t6871) * num(get(q2_11551, NM(608), SITE(4309)))); }))); }), ({ Value t6874 = get(q2_11551, NM(605), SITE(4310)); add(t6874, Value(({ Value t6873 = get(q2_11551, NM(607), SITE(4311)); (num(t6873) * num(get(q2_11551, NM(608), SITE(4312)))); }))); })}; invoke(t6865, NM(295), SITE(4313), t6866, uint32_t(4)); }); }); double w_11556 = ({ Value t6875 = get(q2_11551, NM(256), SITE(4314)); (num(t6875) - num(get(q2_11551, NM(255), SITE(4315)))); });
(void)({ const Value t6876 = c2_11550; invoke(t6876, NM(35), SITE(4316), nullptr, uint32_t(0)); });
(void)({ const Value t6877 = A3_11552; set(c2_11550, NM(30), t6877, SITE(4317)); t6877; });
(void)({ const Value t6879 = ({ const Value t6878[] = {g_11555, get(G.METAL_939, NM(610), SITE(4318)), tone3_11553}; call(G.round3_940, undefined, t6878, uint32_t(3)); }); set(c2_11550, NM(27), t6879, SITE(4319)); t6879; });
(void)({ const Value t6880 = c2_11550; ({ const Value t6881[] = {get(q2_11551, NM(254), SITE(4320))}; invoke(t6880, NM(182), SITE(4321), t6881, uint32_t(1)); }); });
(void)({ const Value t6882 = c2_11550; ({ const Value t6883[] = {get(q2_11551, NM(254), SITE(4322))}; invoke(t6882, NM(317), SITE(4323), t6883, uint32_t(1)); }); });
Value s2_11557 = ({ const Value t6884 = c2_11550; ({ const Value t6885[] = {get(q2_11551, NM(255), SITE(4324)), Value(0.0), get(q2_11551, NM(256), SITE(4325)), Value(0.0)}; invoke(t6884, NM(295), SITE(4326), t6885, uint32_t(4)); }); });
(void)({ const Value t6886 = s2_11557; ({ const Value t6887[] = {Value(0.0), TX(309)}; invoke(t6886, NM(45), SITE(4327), t6887, uint32_t(2)); }); });
(void)({ const Value t6888 = s2_11557; ({ const Value t6889[] = {Value(0.45), TX(310)}; invoke(t6888, NM(45), SITE(4328), t6889, uint32_t(2)); }); });
(void)({ const Value t6890 = s2_11557; ({ const Value t6891[] = {Value(1.0), TX(311)}; invoke(t6890, NM(45), SITE(4329), t6891, uint32_t(2)); }); });
(void)({ const Value t6892 = s2_11557; set(c2_11550, NM(27), t6892, SITE(4330)); t6892; });
(void)({ const Value t6893 = c2_11550; ({ const Value t6894[] = {Value((num(get(q2_11551, NM(255), SITE(4331))) - 1.0)), Value((num(get(q2_11551, NM(605), SITE(4332))) - 20.0)), Value((w_11556 + 2.0)), Value(40.0)}; invoke(t6893, NM(46), SITE(4333), t6894, uint32_t(4)); }); });
if (fine_11554) {
{
double h4_11558 = ({ Value t6895 = get(q2_11551, NM(609), SITE(4334)); (num(t6895) - num(get(q2_11551, NM(608), SITE(4335)))); }); double e_11559 = Jmin(1.5, (w_11556 * 0.16)); Value y_11560 = ({ Value t6899 = get(q2_11551, NM(605), SITE(4336)); add(t6899, Value(({ double t6898 = ({ Value t6896 = get(q2_11551, NM(255), SITE(4337)); (num(t6896) - num(get(q2_11551, NM(604), SITE(4338)))); }); (t6898 * ({ double t6897 = (-num(get(q2_11551, NM(606), SITE(4339)))); (t6897 / num(get(q2_11551, NM(607), SITE(4340)))); })); }))); });
(void)({ const Value t6901 = ({ const Value t6900[] = {TX(312)}; call(tone3_11553, undefined, t6900, uint32_t(1)); }); set(c2_11550, NM(27), t6901, SITE(4341)); t6901; });
(void)({ const Value t6902 = c2_11550; invoke(t6902, NM(180), SITE(4342), nullptr, uint32_t(0)); });
(void)({ const Value t6903 = c2_11550; ({ const Value t6904[] = {add(get(q2_11551, NM(255), SITE(4343)), Value((e_11559 * 0.45))), y_11560, Value((e_11559 * 0.62)), Value((h4_11558 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6903, NM(181), SITE(4344), t6904, uint32_t(7)); }); });
(void)({ const Value t6905 = c2_11550; invoke(t6905, NM(182), SITE(4345), nullptr, uint32_t(0)); });
(void)({ const Value t6906 = TX(313); set(c2_11550, NM(27), t6906, SITE(4346)); t6906; });
(void)({ const Value t6907 = c2_11550; ({ const Value t6908[] = {add(get(q2_11551, NM(255), SITE(4347)), Value((e_11559 * 1.35))), Value((num(y_11560) - h4_11558)), Value(0.35), Value((2.0 * h4_11558))}; invoke(t6907, NM(46), SITE(4348), t6908, uint32_t(4)); }); });
}
}
(void)({ const Value t6909 = c2_11550; invoke(t6909, NM(40), SITE(4349), nullptr, uint32_t(0)); });
return undefined;
}
// function 26234
Value w611(const Call& c) { (void)c;     Value e_11967 = c[0]; 
return element(e_11967, 1.0);
}
// coat3 27595
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_12033 = truthy(c.fn->held_()[0]); const Value base10_12037 = c.fn->held_()[1]; const Value ctx_12009 = c.fn->held_()[2]; const Value ink2_12028 = c.fn->held_()[3]; const Value grey2_12048 = c.fn->held_()[4]; const double W9_12034 = num(c.fn->held_()[5]); const Value g_12412 = c.fn->held_()[6]; const Value P15_12026 = c.fn->held_()[7]; const Value tone3_12027 = c.fn->held_()[8]; const double u_12035 = num(c.fn->held_()[9]);  Value L3_12414 = restArgs(c, 0); 
if (tiny_12033) {
{
(void)({ const Value t9322 = base10_12037; set(ctx_12009, NM(30), t9322, SITE(6140)); t9322; });
(void)({ const Value t9323 = ink2_12028; set(ctx_12009, NM(27), t9323, SITE(6141)); t9323; });
for (Walk t9324(L3_12414); t9324.next();) { Value q2_12415 = t9324.now();
(void)({ const Value t9325 = ctx_12009; ({ const Value t9326[] = {q2_12415}; invoke(t9325, NM(182), SITE(6142), t9326, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t9327 = grey2_12048; set(ctx_12009, NM(179), t9327, SITE(6143)); t9327; });
(void)f628(Value((W9_12034 * 1.7)), Value(0.95), u_12035, ctx_12009, base10_12037);
for (Walk t9328(L3_12414); t9328.next();) { Value q2_12416 = t9328.now();
(void)({ const Value t9329 = ctx_12009; ({ const Value t9330[] = {q2_12416}; invoke(t9329, NM(184), SITE(6144), t9330, uint32_t(1)); }); });
}
(void)({ const Value t9331 = base10_12037; set(ctx_12009, NM(30), t9331, SITE(6145)); t9331; });
for (Walk t9332(L3_12414); t9332.next();) { Value q2_12417 = t9332.now();
{
(void)({ const Value t9336 = ((equal(q2_12417, get(g_12412, NM(677), SITE(6147))) || equal(q2_12417, get(g_12412, NM(683), SITE(6148)))) ? G.TYRE_946 : (truthy(({ const Value t9335 = ({ const Value t9334 = P15_12026; !truthy(t9334) ? t9334 : Value(equal(element(G.SUIT_963, 0.0), TX(533))); }); !truthy(t9335) ? t9335 : Value(equal(lengthOf(G.SUIT_963, SITE(6146)), Value(7.0))); })) ? ({ const Value t9333[] = {G.SUIT_963}; call(tone3_12027, undefined, t9333, uint32_t(1)); }) : G.SUIT_963)); set(ctx_12009, NM(27), t9336, SITE(6149)); t9336; });
(void)({ const Value t9337 = ctx_12009; ({ const Value t9338[] = {q2_12417}; invoke(t9337, NM(182), SITE(6150), t9338, uint32_t(1)); }); });
}
}
return undefined;
}
// put7 33345
Value f767(Value got_13186, Value c2_13159, bool big3_13172, double w_13166, Value line9_13169) { Globals& G = *now_; 
if (!truthy(lengthOf(got_13186, SITE(7702)))) {
return undefined;
}
Value l_13220 = ({ const Value t11280 = got_13186; ({ const Value t11281[] = {Value(0.0)}; invoke(t11280, NM(344), SITE(7703), t11281, uint32_t(1)); }); }); Value cols3_13221 = ({ const Value t11287 = ({ Arr* t11282 = array(1); spread(t11282, ({ const Value t11283[] = {({ const Value t11286 = ({ const Value t11284 = l_13220; ({ const Value t11285[] = {Value(function(w769, "", 1, {}, 2))}; invoke(t11284, NM(16), SITE(7704), t11285, uint32_t(1)); }); }); invoke(t11286, NM(222), SITE(7705), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(7706)), t11283, uint32_t(1)); })); Value{t11282}; }); invoke(t11287, NM(222), SITE(7707), nullptr, uint32_t(0)); });
(void)({ const Value t11288[] = {Value(function(w770, "", 0, {Value(big3_13172), l_13220, Value(w_13166), line9_13169, c2_13159, cols3_13221}, 2))}; call(G.plain_506, undefined, t11288, uint32_t(1)); });
return undefined;
}
// horn3 34612
Value f901(bool far7_13571, Value q2_13422, bool young2_13427, Value o_13421, bool near13_13432, double m3_13425, Box* c2_13416, bool close3_13433, Value face5_13490, Value id_13428) { Globals& G = *now_; 
if ((!truthy(get(q2_13422, NM(939), SITE(8388))) || (young2_13427 && !equal(get(q2_13422, NM(939), SITE(8389)), TX(781))))) {
return undefined;
}
Value col_13572 = ({ const Value t12734 = get(o_13421, NM(939), SITE(8390)); truthy(t12734) ? t12734 : TX(803); }); Value H6_13573 = ({ const Value t12735[] = {col_13572, TX(801), Value(((truthy(get(q2_13422, NM(913), SITE(8395))) ? 0.5 : (truthy(get(o_13421, NM(939), SITE(8394))) ? 0.0 : (equal(get(q2_13422, NM(939), SITE(8393)), TX(804)) ? 0.62 : (truthy(({ const Value t12736 = get(q2_13422, NM(165), SITE(8391)); !truthy(t12736) ? t12736 : get(q2_13422, NM(940), SITE(8392)); })) ? 0.5 : 0.0)))) + (far7_13571 ? 0.3 : 0.0)))}; call(G.blend3_1228, undefined, t12735, uint32_t(3)); }); Value rings4_13575 = Value(array()); double e_13576 = (far7_13571 ? 0.035 : 0.0);
Value F7_13577 = face5_13490; double sg_13578 = (far7_13571 ? (-1.0) : 1.0);
(void)({ const Value t12737 = c2_13416->v; invoke(t12737, NM(180), SITE(8396), nullptr, uint32_t(0)); });
if (equal(get(q2_13422, NM(939), SITE(8397)), TX(805))) {
{
if (less(({ const Value t12738[] = {id_13428, Value(47.0)}; call(G.hash_260, undefined, t12738, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_13593 = (0.7 + (0.6 * num(({ const Value t12739[] = {id_13428, Value(48.0)}; call(G.hash_260, undefined, t12739, uint32_t(2)); }))));
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.1)}), listed({Value((sg_13578 * 0.06)), Value((0.1 + (0.14 * l_13593)))}), listed({Value((sg_13578 * 0.15)), Value((0.1 + (0.2 * l_13593)))})}), 0.034, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.035 + e_13576)), Value(0.095)}), listed({Value((0.02 + e_13576)), Value((0.1 + (0.17 * l_13593)))}), listed({Value((((-0.13) * l_13593) + e_13576)), Value((0.1 + (0.2 * l_13593)))})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
}
if (equal(get(q2_13422, NM(939), SITE(8398)), TX(781))) {
{
if (young2_13427) {
return undefined;
}
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.085)), Value(0.09)}), listed({Value((sg_13578 * 0.19)), Value(0.1)}), listed({Value((sg_13578 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(((-0.01) + e_13576)), Value(0.1)}), listed({Value((0.05 + e_13576)), Value(0.19)}), listed({Value((0.12 + e_13576)), Value(0.2)})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
}
if (equal(get(q2_13422, NM(939), SITE(8399)), TX(806))) {
(void)f902(listed({listed({Value((0.0 + e_13576)), Value(0.065)}), listed({Value(((-0.085) + e_13576)), Value(0.035)}), listed({Value(((-0.175) + e_13576)), Value((0.125 + e_13576))})}), 0.05, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
}
if (equal(get(q2_13422, NM(939), SITE(8400)), TX(804))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.08)), Value(0.09)}), listed({Value((sg_13578 * 0.42)), Value(0.08)}), listed({Value((sg_13578 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.0 + e_13576)), Value(0.07)}), listed({Value(((-0.34) + e_13576)), Value(0.02)}), listed({Value(((-0.52) + e_13576)), Value(0.2)})}), 0.07, 0.016, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8401)), TX(807))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.07)), Value(0.1)}), listed({Value((sg_13578 * 0.2)), Value(0.2)}), listed({Value((sg_13578 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(((-0.01) + e_13576)), Value(0.1)}), listed({Value(((-0.02) + e_13576)), Value(0.25)}), listed({Value((0.06 + e_13576)), Value(0.34)})}), 0.04, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8402)), TX(76))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.09)), Value(0.09)}), listed({Value((sg_13578 * 0.5)), Value(0.04)}), listed({Value((sg_13578 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { if (far7_13571) { (void)f902(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
 }
}
if (equal(get(q2_13422, NM(939), SITE(8403)), TX(808))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.025)), Value(0.09)}), listed({Value((sg_13578 * 0.03)), Value(0.2)}), listed({Value((sg_13578 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.03 + e_13576)), Value(0.085)}), listed({Value((0.09 + e_13576)), Value(0.24)}), listed({Value((0.06 + e_13576)), Value(0.34)}), listed({Value((0.0 + e_13576)), Value(0.25)})}), 0.022, 0.01, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8404)), TX(809))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.1)}), listed({Value((sg_13578 * 0.1)), Value(0.34)}), listed({Value((sg_13578 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.05 + e_13576)), Value(0.1)}), listed({Value((0.02 + e_13576)), Value(0.5)}), listed({Value(((-0.34) + e_13576)), Value(0.62)}), listed({Value(((-0.42) + e_13576)), Value(0.34)})}), 0.07, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8405)), TX(810))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.04)), Value(0.1)}), listed({Value((sg_13578 * 0.22)), Value(0.2)}), listed({Value((sg_13578 * 0.26)), Value((-0.08))}), listed({Value((sg_13578 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.04 + e_13576)), Value(0.1)}), listed({Value(((-0.16) + e_13576)), Value(0.3)}), listed({Value(((-0.26) + e_13576)), Value((-0.12))}), listed({Value((0.08 + e_13576)), Value((-0.08))})}), 0.085, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8406)), TX(811))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.09)}), listed({Value((sg_13578 * 0.06)), Value(0.22)}), listed({Value((sg_13578 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.05 + e_13576)), Value(0.09)}), listed({Value((0.07 + e_13576)), Value(0.2)}), listed({Value((0.02 + e_13576)), Value(0.3)})}), 0.03, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
(void)f902(listed({listed({Value((0.06 + e_13576)), Value(0.17)}), listed({Value((0.1 + e_13576)), Value(0.19)}), listed({Value((0.12 + e_13576)), Value(0.22)})}), 0.02, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8407)), TX(812))) {
{
Value A3_13594 = (truthy(F7_13577) ? listed({listed({Value((sg_13578 * 0.03)), Value(0.09)}), listed({Value((sg_13578 * 0.22)), Value(0.26)}), listed({Value((sg_13578 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_13576)), Value(0.09)}), listed({Value(((-0.2) + e_13576)), Value(0.34)}), listed({Value(((-0.04) + e_13576)), Value(0.66)})}));
(void)f902(A3_13594, 0.03, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
for (Walk t12740(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t12740.next();) { const Value t12741 = listOf(t12740.now()); Value t_13595 = element(t12741, 0.0); Value dx_13596 = element(t12741, 1.0); Value dy_13597 = element(t12741, 2.0);
{
double u_13598 = (1.0 - num(t_13595)); double X_13599 = ({ double t12745 = ({ double t12743 = ((u_13598 * u_13598) * num(element(element(A3_13594, 0.0), 0.0))); (t12743 + ({ double t12742 = ((2.0 * u_13598) * num(t_13595)); (t12742 * num(element(element(A3_13594, 1.0), 0.0))); })); }); (t12745 + ({ double t12744 = (num(t_13595) * num(t_13595)); (t12744 * num(element(element(A3_13594, 2.0), 0.0))); })); }); double Y_13600 = ({ double t12749 = ({ double t12747 = ((u_13598 * u_13598) * num(element(element(A3_13594, 0.0), 1.0))); (t12747 + ({ double t12746 = ((2.0 * u_13598) * num(t_13595)); (t12746 * num(element(element(A3_13594, 1.0), 1.0))); })); }); (t12749 + ({ double t12748 = (num(t_13595) * num(t_13595)); (t12748 * num(element(element(A3_13594, 2.0), 1.0))); })); }); double d_13601 = (truthy(F7_13577) ? ((-sg_13578) * 0.6) : 1.0);
(void)f902(listed({listed({Value(X_13599), Value(Y_13600)}), listed({Value((X_13599 + ((num(dx_13596) * d_13601) * 0.7))), Value((Y_13600 + (num(dy_13597) * 0.2)))}), listed({Value((X_13599 + (num(dx_13596) * d_13601))), add(Value(Y_13600), dy_13597)})}), 0.02, 0.009, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
}
}
}
}
(void)({ const Value t12750 = H6_13573; set(c2_13416->v, NM(27), t12750, SITE(8408)); t12750; });
(void)({ const Value t12751 = c2_13416->v; invoke(t12751, NM(182), SITE(8409), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_13575, SITE(8410)))) {
{
(void)({ const Value t12752 = c2_13416->v; invoke(t12752, NM(180), SITE(8411), nullptr, uint32_t(0)); });
for (Walk t12753(rings4_13575); t12753.next();) { Value v_13602 = t12753.now();
{
(void)({ const Value t12754 = c2_13416->v; ({ const Value t12755[] = {element(v_13602, 0.0), element(v_13602, 1.0)}; invoke(t12754, NM(187), SITE(8412), t12755, uint32_t(2)); }); });
(void)({ const Value t12756 = c2_13416->v; ({ const Value t12757[] = {element(v_13602, 2.0), element(v_13602, 3.0)}; invoke(t12756, NM(186), SITE(8413), t12757, uint32_t(2)); }); });
}
}
(void)({ Value t12760 = c2_13416->v; ({ const Value t12759 = ({ const Value t12758[] = {col_13572, TX(813), Value(0.45)}; call(G.blend3_1228, undefined, t12758, uint32_t(3)); }); set(t12760, NM(179), t12759, SITE(8414)); t12759; }); });
(void)({ const double t12761 = 0.008; set(c2_13416->v, NM(183), Value(t12761), SITE(8415)); t12761; });
(void)({ const Value t12762 = c2_13416->v; invoke(t12762, NM(184), SITE(8416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 34895
Value w915(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13680 = c.fn->held_()[1]; const Value Y_13681 = c.fn->held_()[2]; const Value a2_13682 = c.fn->held_()[3]; const Value b_13683 = c.fn->held_()[4]; const Value pale2_13444 = c.fn->held_()[5]; const bool near13_13432 = truthy(c.fn->held_()[6]);   
(void)({ const Value t13083 = c2_13416->v; invoke(t13083, NM(180), SITE(8621), nullptr, uint32_t(0)); });
(void)({ const Value t13084 = c2_13416->v; ({ const Value t13085[] = {X_13680, Y_13681, a2_13682, b_13683, Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13084, NM(181), SITE(8622), t13085, uint32_t(7)); }); });
(void)({ Value t13088 = c2_13416->v; ({ const Value t13087 = ({ const Value t13086[] = {pale2_13444, TX(822), Value(0.6)}; call(G.blend3_1228, undefined, t13086, uint32_t(3)); }); set(t13088, NM(27), t13087, SITE(8623)); t13087; }); });
(void)({ const Value t13089 = c2_13416->v; invoke(t13089, NM(182), SITE(8624), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13090 = c2_13416->v; invoke(t13090, NM(180), SITE(8625), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_13416->v; ({ const Value t13092[] = {Value((num(X_13680) - 0.03)), Value((num(Y_13681) - (num(b_13683) * 0.8)))}; invoke(t13091, NM(187), SITE(8626), t13092, uint32_t(2)); }); });
(void)({ const Value t13093 = c2_13416->v; ({ const Value t13094[] = {Value((num(X_13680) - 0.03)), Value((num(Y_13681) - (num(b_13683) * 1.35)))}; invoke(t13093, NM(186), SITE(8627), t13094, uint32_t(2)); }); });
(void)({ const Value t13095 = c2_13416->v; ({ const Value t13096[] = {add(X_13680, Value(0.05)), Value((num(Y_13681) - (num(b_13683) * 0.8)))}; invoke(t13095, NM(187), SITE(8628), t13096, uint32_t(2)); }); });
(void)({ const Value t13097 = c2_13416->v; ({ const Value t13098[] = {add(X_13680, Value(0.055)), Value((num(Y_13681) - (num(b_13683) * 1.3)))}; invoke(t13097, NM(186), SITE(8629), t13098, uint32_t(2)); }); });
(void)({ Value t13100 = c2_13416->v; ({ const Value t13099 = get(c2_13416->v, NM(27), SITE(8630)); set(t13100, NM(179), t13099, SITE(8631)); t13099; }); });
(void)({ const double t13101 = 0.028; set(c2_13416->v, NM(183), Value(t13101), SITE(8632)); t13101; });
(void)({ const Value t13102 = c2_13416->v; invoke(t13102, NM(184), SITE(8633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 38769
Value f1042(Value d0_14715, Value d1_14716, Value f3_14717, Value n3_14691, Value N8_14687, Value S37_14681, Value y02_14689, Value c2_14684, Value F7_14688, Value y12_14690, Value M7_14692, Value ym_14693) { 
if (!truthy(n3_14691)) {
{
(void)f1040(listed({listed({({ const Value t16776 = N8_14687; ({ const Value t16777[] = {get(S37_14681, NM(126), SITE(10942))}; invoke(t16776, NM(114), SITE(10943), t16777, uint32_t(1)); }); }), ({ const Value t16778 = N8_14687; ({ const Value t16779[] = {add(y02_14689, d0_14715)}; invoke(t16778, NM(271), SITE(10944), t16779, uint32_t(1)); }); })}), listed({({ const Value t16780 = N8_14687; ({ const Value t16781[] = {get(S37_14681, NM(127), SITE(10945))}; invoke(t16780, NM(114), SITE(10946), t16781, uint32_t(1)); }); }), ({ const Value t16782 = N8_14687; ({ const Value t16783[] = {add(y02_14689, d0_14715)}; invoke(t16782, NM(271), SITE(10947), t16783, uint32_t(1)); }); })}), listed({({ const Value t16784 = N8_14687; ({ const Value t16785[] = {get(S37_14681, NM(127), SITE(10948))}; invoke(t16784, NM(114), SITE(10949), t16785, uint32_t(1)); }); }), ({ const Value t16786 = N8_14687; ({ const Value t16787[] = {add(y02_14689, d1_14716)}; invoke(t16786, NM(271), SITE(10950), t16787, uint32_t(1)); }); })}), listed({({ const Value t16788 = N8_14687; ({ const Value t16789[] = {get(S37_14681, NM(126), SITE(10951))}; invoke(t16788, NM(114), SITE(10952), t16789, uint32_t(1)); }); }), ({ const Value t16790 = N8_14687; ({ const Value t16791[] = {add(y02_14689, d1_14716)}; invoke(t16790, NM(271), SITE(10953), t16791, uint32_t(1)); }); })})}), f3_14717, c2_14684);
return undefined;
}
}
Value p_14718 = f1037(d0_14715, n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value q3_14719 = f1037(d1_14716, n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689);
(void)f1040(listed({element(p_14718, 1.0), element(p_14718, 2.0), element(p_14718, 3.0), element(p_14718, 4.0), element(q3_14719, 4.0), element(q3_14719, 3.0), element(q3_14719, 2.0), element(q3_14719, 1.0)}), f3_14717, c2_14684);
return undefined;
}
// function 39044
Value w1086(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value look7_14958 = c.fn->held_()[2]; const Value own9_14959 = c.fn->held_()[3]; const Value K_14943 = c.fn->held_()[4]; const Value B13_14968 = c.fn->held_()[5]; const Value T5_14961 = c.fn->held_()[6];   
return ({ const Value t17183 = ({ const Value t17182 = ({ const Value t17181 = ({ Value t17180 = G.KINDS4_1413; element(t17180, ({ const Value t17179[] = {get(get(world_14948, NM(79), SITE(11208)), NM(50), SITE(11209)), i_14944}; call(G.kindOf_641, undefined, t17179, uint32_t(2)); })); }); truthy(t17181) ? t17181 : get(look7_14958, NM(388), SITE(11210)); }); truthy(t17182) ? t17182 : get(own9_14959, NM(388), SITE(11211)); }); ({ const Value t17184[] = {K_14943, i_14944, B13_14968, T5_14961}; call(t17183, undefined, t17184, uint32_t(4)); }); });
}
// function 39739
Value w1111(const Call& c) { (void)c;   const Value c2_15095 = c.fn->held_()[0]; const Value draw4_15117 = c.fn->held_()[1]; const Value B13_15118 = c.fn->held_()[2];   
(void)({ const Value t17548 = c2_15095; invoke(t17548, NM(35), SITE(11483), nullptr, uint32_t(0)); });
(void)({ const Value t17549[] = {B13_15118}; call(draw4_15117, undefined, t17549, uint32_t(1)); });
(void)({ const Value t17550 = c2_15095; invoke(t17550, NM(40), SITE(11484), nullptr, uint32_t(0)); });
return undefined;
}
// function 40624
Value w1226(const Call& c) { (void)c;   const Value S37_15473 = c.fn->held_()[0];  Value b_15476 = c[0]; Value i_15477 = c[1]; 
return ({ const Value t19069 = b_15476; ({ const Value t19070[] = {({ Value t19071 = add(get(S37_15473, NM(7), SITE(12344)), Value(0.8)); add(t19071, Value((num(i_15477) * 0.7))); }), get(S37_15473, NM(139), SITE(12345))}; invoke(t19069, NM(1062), SITE(12346), t19070, uint32_t(2)); }); });
}
// guest 40883
Value w1261(const Call& c) { (void)c;     Value S37_15550 = c[0]; 
return TX(1042);
}
// function 41046
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15623 = c.fn->held_()[0]; const Value S37_15617 = c.fn->held_()[1];  
(void)({ const double t19955 = 1.0; set(d_15623, NM(916), Value(t19955), SITE(12980)); t19955; });
(void)(co_await Each{({ const Value t19956 = S37_15617; ({ const Value t19957[] = {({ const Value t19958 = S37_15617; ({ const Value t19959[] = {Value(3.0), Value(5.0)}; invoke(t19958, NM(146), SITE(12981), t19959, uint32_t(2)); }); })}; invoke(t19956, NM(1001), SITE(12982), t19957, uint32_t(1)); }); })});
(void)({ const double t19960 = 0.0; set(d_15623, NM(916), Value(t19960), SITE(12983)); t19960; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41275
Value w1335(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0]; const Value p_15703 = c.fn->held_()[1]; const Value d_15704 = c.fn->held_()[2];  Value a2_15705 = c[0]; Value i_15706 = c[1]; 
return ({ const Value t20485 = Value(function(w1336, "", 0, {S37_15698, i_15706, a2_15705, p_15703, d_15704}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); });
}
// function 41298
static Sleeper g1345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15718 = c[0]; 
Value a2_15719 = ({ const Value t20566 = S37_15718; ({ const Value t20567[] = {({ const Value t20568 = S37_15718; ({ const Value t20569[] = {TX(996), made(SHAPE(260), {TX(1388), TX(1388), Value(1.0), Value(1.0), Value(6.0), TX(1389), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t20568, NM(696), SITE(13379), t20569, uint32_t(2)); }); }), TX(13)}; invoke(t20566, NM(1064), SITE(13380), t20567, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20570 = a2_15719; ({ const Value t20571[] = {get(S37_15718, NM(7), SITE(13381)), get(S37_15718, NM(139), SITE(13382))}; invoke(t20570, NM(1062), SITE(13383), t20571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20572 = a2_15719; ({ const Value t20573[] = {TX(1390), Value(6.0)}; invoke(t20572, NM(1066), SITE(13384), t20573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = a2_15719; ({ const Value t20575[] = {TX(1241), Value(3.4)}; invoke(t20574, NM(1066), SITE(13385), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = a2_15719; ({ const Value t20577[] = {Value(1.0)}; invoke(t20576, NM(581), SITE(13386), t20577, uint32_t(1)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41540
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15792 = c.fn->held_()[0]; const Value o_15793 = c.fn->held_()[1]; const Value x_15796 = c.fn->held_()[2]; Box* i_15795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t21142 = S37_15792; ({ const Value t21143[] = {Value(0.4)}; invoke(t21142, NM(1001), SITE(13734), t21143, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21144 = o_15793; ({ const Value t21145[] = {add(x_15796, Value((truthy(double(i32(num(i_15795->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_15792, NM(139), SITE(13735)), made(SHAPE(240), {Value(true)})}; invoke(t21144, NM(1062), SITE(13736), t21145, uint32_t(3)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41830
Value w1410(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15875 = c[0]; 
return ({ const Value t21743 = r_15875; ({ const Value t21744[] = {Value((num(element(get(S37_15864, NM(348), SITE(14161)), 0.0)) - 2.0)), get(r_15875, NM(139), SITE(14162)), made(SHAPE(229), {Value(3.6)})}; invoke(t21743, NM(1062), SITE(14163), t21744, uint32_t(3)); }); });
}
// function 42979
static Sleeper g1543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16185 = c[0]; 
Value a2_16186 = ({ const Value t24047 = S37_16185; ({ const Value t24048[] = {TX(1042), TX(13)}; invoke(t24047, NM(1064), SITE(15698), t24048, uint32_t(2)); }); }); Value b_16187 = ({ const Value t24049 = S37_16185; ({ const Value t24050[] = {({ const Value t24051 = S37_16185; ({ const Value t24052[] = {TX(1042), TX(996)}; invoke(t24051, NM(1063), SITE(15699), t24052, uint32_t(2)); }); }), TX(9)}; invoke(t24049, NM(1064), SITE(15700), t24050, uint32_t(2)); }); }); Value d_16188 = (truthy(({ const Value t24056 = S37_16185; ({ const Value t24057[] = {Value(0.5)}; invoke(t24056, NM(254), SITE(15702), t24057, uint32_t(1)); }); })) ? ({ const Value t24053 = S37_16185; ({ const Value t24054[] = {({ const Value t24055[] = {S37_16185}; call(G.breed_1496, undefined, t24055, uint32_t(1)); }), a2_16186}; invoke(t24053, NM(1065), SITE(15701), t24054, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t24058 = S37_16185; ({ const Value t24059[] = {({ const Value t24060 = a2_16186; ({ const Value t24061[] = {Value((num(get(S37_16185, NM(7), SITE(15703))) - 3.4)), get(S37_16185, NM(139), SITE(15704))}; invoke(t24060, NM(1062), SITE(15705), t24061, uint32_t(2)); }); }), ({ const Value t24062 = b_16187; ({ const Value t24063[] = {add(get(S37_16185, NM(7), SITE(15706)), Value(3.4)), get(S37_16185, NM(139), SITE(15707))}; invoke(t24062, NM(1062), SITE(15708), t24063, uint32_t(2)); }); })}; invoke(t24058, NM(300), SITE(15709), t24059, uint32_t(2)); }); })});
(void)({ const double t24064 = 1.0; set(a2_16186, NM(145), Value(t24064), SITE(15710)); t24064; });
(void)({ const double t24065 = (-1.0); set(b_16187, NM(145), Value(t24065), SITE(15711)); t24065; });
Value f3_16189 = ({ const Value t24066 = S37_16185; ({ const Value t24067[] = {TX(1549), add(get(a2_16186, NM(7), SITE(15712)), Value(0.4)), Value((num(get(S37_16185, NM(139), SITE(15713))) - 0.05)), made(SHAPE(294), {Value(1.1)})}; invoke(t24066, NM(684), SITE(15714), t24067, uint32_t(4)); }); });
if (truthy(d_16188)) {
(void)({ const bool t24068 = true; set(d_16188, NM(1067), Value(t24068), SITE(15715)); t24068; });
}
{ double i_16190 = 0.0;
for (; ({ double t24072 = i_16190; less(Value(t24072), ({ const Value t24070 = S37_16185; ({ const Value t24071[] = {Value(5.0), Value(7.0)}; invoke(t24070, NM(1063), SITE(15716), t24071, uint32_t(2)); }); }), 0); }); (i_16190 = (i_16190 + 1.0))) {
{
const Value t24073 = listOf((truthy(double(i32(i_16190) & i32(1.0))) ? listed({b_16187, a2_16186}) : listed({a2_16186, b_16187}))); Value p_16191 = element(t24073, 0.0); Value q2_16192 = element(t24073, 1.0); Value from3_16193 = ({ Value t24074 = get(p_16191, NM(7), SITE(15717)); add(t24074, Value((num(get(p_16191, NM(145), SITE(15718))) * 0.4))); }); Value to2_16194 = ({ Value t24075 = get(q2_16192, NM(7), SITE(15719)); add(t24075, Value((num(get(q2_16192, NM(145), SITE(15720))) * 0.4))); });
(void)({ const Value t24076 = S37_16185; ({ const Value t24077[] = {({ const Value t24078 = p_16191; ({ const Value t24079[] = {TX(1267), Value(1.3)}; invoke(t24078, NM(1066), SITE(15721), t24079, uint32_t(2)); }); })}; invoke(t24076, NM(343), SITE(15722), t24077, uint32_t(1)); }); });
(void)({ const Value t24080 = TX(1364); set(q2_16192, NM(144), t24080, SITE(15723)); t24080; });
(void)(co_await Each{({ const Value t24081 = S37_16185; ({ const Value t24082[] = {Value(1.0)}; invoke(t24081, NM(1001), SITE(15724), t24082, uint32_t(1)); }); })});
double u_16195 = 0.0;
while ((u_16195 < 1.0)) {
{
(void)(u_16195 = Jmin(1.0, ({ double t24083 = u_16195; (t24083 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t24085 = add(from3_16193, Value(({ double t24084 = (num(to2_16194) - num(from3_16193)); (t24084 * u_16195); }))); set(f3_16189, NM(7), t24085, SITE(15725)); t24085; });
(void)({ const double t24087 = (1.1 + (({ double t24086 = (1.5 * u_16195); (t24086 * (1.0 - u_16195)); }) * 2.0)); set(f3_16189, NM(664), Value(t24087), SITE(15726)); t24087; });
}
}
(void)({ const Value t24088 = TX(70); set(q2_16192, NM(144), t24088, SITE(15727)); t24088; });
if (truthy(d_16188)) {
{
(void)({ const Value t24089 = S37_16185; ({ const Value t24090[] = {({ const Value t24091 = d_16188; ({ const Value t24092[] = {Value((num(to2_16194) - (num(get(q2_16192, NM(145), SITE(15728))) * (-0.6)))), Value((num(get(S37_16185, NM(139), SITE(15729))) - 0.1)), made(SHAPE(229), {Value(4.0)})}; invoke(t24091, NM(1062), SITE(15730), t24092, uint32_t(3)); }); })}; invoke(t24089, NM(343), SITE(15731), t24090, uint32_t(1)); }); });
if (truthy(({ const Value t24093 = S37_16185; ({ const Value t24094[] = {Value(0.6)}; invoke(t24093, NM(254), SITE(15732), t24094, uint32_t(1)); }); }))) {
(void)({ const Value t24095[] = {S37_16185, d_16188, Value((-18.0))}; call(G.bark_1497, undefined, t24095, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t24096 = S37_16185; ({ const Value t24097[] = {Value(0.6)}; invoke(t24096, NM(1001), SITE(15733), t24097, uint32_t(1)); }); })});
}
} }
(void)({ const bool t24098 = true; set(f3_16189, NM(1070), Value(t24098), SITE(15734)); t24098; });
if (truthy(d_16188)) {
(void)({ const bool t24099 = false; set(d_16188, NM(1067), Value(t24099), SITE(15735)); t24099; });
}
(void)(co_await Each{({ const Value t24100 = S37_16185; ({ const Value t24101[] = {({ const Value t24102 = a2_16186; ({ const Value t24103[] = {Value((-1.0))}; invoke(t24102, NM(581), SITE(15736), t24103, uint32_t(1)); }); }), ({ const Value t24104 = b_16187; ({ const Value t24105[] = {Value(1.0)}; invoke(t24104, NM(581), SITE(15737), t24105, uint32_t(1)); }); })}; invoke(t24100, NM(300), SITE(15738), t24101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43556
static Sleeper g1598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16379 = c.fn->held_()[0]; const Value i_16380 = c.fn->held_()[1]; const Value l_16378 = c.fn->held_()[2]; const Value S37_16377 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25253 = a2_16379; ({ const Value t25254[] = {Value(({ double t25255 = (num(get(G.WC_1448, NM(1005), SITE(16496))) - 1.1); (t25255 - (num(i_16380) * 0.8)); })), Value(24.2), G.slow2_1487}; invoke(t25253, NM(1062), SITE(16497), t25254, uint32_t(3)); }); })});
(void)({ const double t25256 = 1.0; set(a2_16379, NM(145), Value(t25256), SITE(16498)); t25256; });
while (truthy(({ const Value t25259 = ({ const Value t25257 = l_16378; ({ const Value t25258[] = {Value(0.0), i_16380}; invoke(t25257, NM(232), SITE(16499), t25258, uint32_t(2)); }); }); ({ const Value t25260[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t25259, NM(56), SITE(16500), t25260, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25261 = a2_16379; ({ const Value t25262[] = {({ const Value t25263 = S37_16377; ({ const Value t25264[] = {TX(69), TX(1273), TX(68), TX(1006)}; invoke(t25263, NM(1063), SITE(16501), t25264, uint32_t(4)); }); }), ({ const Value t25265 = S37_16377; ({ const Value t25266[] = {Value(2.0), Value(4.0)}; invoke(t25265, NM(146), SITE(16502), t25266, uint32_t(2)); }); })}; invoke(t25261, NM(1066), SITE(16503), t25262, uint32_t(2)); }); })});
}
if (truthy(i_16380)) {
(void)(co_await Each{({ const Value t25267 = a2_16379; ({ const Value t25268[] = {Value((num(get(G.WC_1448, NM(1005), SITE(16504))) - 1.1)), Value(24.2), G.slow2_1487}; invoke(t25267, NM(1062), SITE(16505), t25268, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t25269[] = {S37_16377, a2_16379, ({ const Value t25270 = S37_16377; ({ const Value t25271[] = {Value(9.0), Value(16.0)}; invoke(t25270, NM(146), SITE(16506), t25271, uint32_t(2)); }); })}; call(G.toilet_6620, undefined, t25269, uint32_t(3)); })});
(void)({ const bool t25272 = true; set(a2_16379, NM(1004), Value(t25272), SITE(16507)); t25272; });
(void)(co_await Each{({ const Value t25273 = a2_16379; ({ const Value t25274[] = {({ Value t25275 = add(get(G.WC_1448, NM(1005), SITE(16508)), Value(1.4)); add(t25275, Value((num(i_16380) * 0.2))); }), Value(23.7), G.slow2_1487}; invoke(t25273, NM(1062), SITE(16509), t25274, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25276 = a2_16379; ({ const Value t25277[] = {Value(1.0), G.slow2_1487}; invoke(t25276, NM(581), SITE(16510), t25277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45309
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16632 = c[0]; 
const Value t26804 = listOf(({ const Value t26803[] = {S37_16632, TX(1003), Value(2.0), TX(13), Value(1.7)}; call(G.group5_1506, undefined, t26803, uint32_t(5)); })); Value a2_16633 = element(t26804, 0.0); Value b_16634 = element(t26804, 1.0); Value c2_16635 = ({ const Value t26805 = S37_16632; ({ const Value t26806[] = {TX(996), TX(13)}; invoke(t26805, NM(1064), SITE(17489), t26806, uint32_t(2)); }); }); Value g_16636 = ({ const Value t26807 = S37_16632; ({ const Value t26808[] = {TX(1652), Value((num(get(a2_16633, NM(7), SITE(17490))) - 0.85)), get(S37_16632, NM(139), SITE(17491)), made(SHAPE(294), {Value(0.5)})}; invoke(t26807, NM(684), SITE(17492), t26808, uint32_t(4)); }); });
(void)({ const Value t26812 = ({ const Value t26811 = ({ const Value t26810 = ({ const Value t26809 = TX(1252); set(b_16634, NM(144), t26809, SITE(17493)); t26809; }); set(a2_16633, NM(144), t26810, SITE(17494)); t26810; }); set(b_16634, NM(487), t26811, SITE(17495)); t26811; }); set(a2_16633, NM(487), t26812, SITE(17496)); t26812; });
(void)({ const Value t26813 = c2_16635; const Value t26815 = get(t26813, NM(7), SITE(17497)); const double t26816 = (num(t26815) - 5.0); set(t26813, NM(7), Value(t26816), SITE(17498)); t26816; });
Value tie_16637 = ({ const Value t26817 = S37_16632; ({ const Value t26818[] = {({ const Value t26819 = Value(function(w1677, "", 0, {g_16636, a2_16633, b_16634}, 0)); call(t26819, undefined, nullptr, uint32_t(0)); })}; invoke(t26817, NM(343), SITE(17499), t26818, uint32_t(1)); }); });
(void)({ tie_16637; undefined; });
(void)(co_await Each{({ const Value t26820 = S37_16632; ({ const Value t26821[] = {({ const Value t26822 = a2_16633; ({ const Value t26823[] = {add(get(S37_16632, NM(7), SITE(17500)), Value(0.85)), get(S37_16632, NM(139), SITE(17501)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26822, NM(1062), SITE(17502), t26823, uint32_t(3)); }); }), ({ const Value t26824 = b_16634; ({ const Value t26825[] = {Value((num(get(S37_16632, NM(7), SITE(17503))) - 0.85)), get(S37_16632, NM(139), SITE(17504)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26824, NM(1062), SITE(17505), t26825, uint32_t(3)); }); })}; invoke(t26820, NM(300), SITE(17506), t26821, uint32_t(2)); }); })});
(void)({ const double t26826 = 0.02; set(g_16636, NM(664), Value(t26826), SITE(17507)); t26826; });
(void)({ const double t26828 = ({ const double t26827 = 0.0; set(b_16634, NM(487), Value(t26827), SITE(17508)); t26827; }); set(a2_16633, NM(487), Value(t26828), SITE(17509)); t26828; });
(void)(co_await Each{({ const Value t26829 = S37_16632; ({ const Value t26830[] = {({ const Value t26831 = a2_16633; ({ const Value t26832[] = {TX(1385), Value(3.0)}; invoke(t26831, NM(1066), SITE(17510), t26832, uint32_t(2)); }); }), ({ const Value t26833 = b_16634; ({ const Value t26834[] = {TX(1006), Value(3.0)}; invoke(t26833, NM(1066), SITE(17511), t26834, uint32_t(2)); }); })}; invoke(t26829, NM(300), SITE(17512), t26830, uint32_t(2)); }); })});
(void)({ const Value t26835 = S37_16632; ({ const Value t26836[] = {({ const Value t26837 = c2_16635; ({ const Value t26838[] = {Value((num(get(S37_16632, NM(7), SITE(17513))) - 2.4)), get(S37_16632, NM(139), SITE(17514)), G.slow3_1505}; invoke(t26837, NM(1062), SITE(17515), t26838, uint32_t(3)); }); })}; invoke(t26835, NM(343), SITE(17516), t26836, uint32_t(1)); }); });
(void)({ const double t26839 = 1.0; set(g_16636, NM(225), Value(t26839), SITE(17517)); t26839; });
(void)({ const Value t26840 = S37_16632; ({ const Value t26841[] = {TX(1461), Value((-20.0)), g_16636}; invoke(t26840, NM(1048), SITE(17518), t26841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26842 = S37_16632; ({ const Value t26843[] = {({ const Value t26844 = a2_16633; ({ const Value t26845[] = {TX(361), Value(1.6)}; invoke(t26844, NM(1066), SITE(17519), t26845, uint32_t(2)); }); }), ({ const Value t26846 = b_16634; ({ const Value t26847[] = {TX(361), Value(1.6)}; invoke(t26846, NM(1066), SITE(17520), t26847, uint32_t(2)); }); })}; invoke(t26842, NM(300), SITE(17521), t26843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26848 = c2_16635; ({ const Value t26849[] = {TX(800), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26848, NM(1066), SITE(17522), t26849, uint32_t(3)); }); })});
(void)({ const double t26850 = 0.0; set(g_16636, NM(225), Value(t26850), SITE(17523)); t26850; });
(void)({ const double t26851 = 0.5; set(g_16636, NM(664), Value(t26851), SITE(17524)); t26851; });
(void)({ const Value t26853 = ({ const Value t26852 = TX(1252); set(b_16634, NM(487), t26852, SITE(17525)); t26852; }); set(a2_16633, NM(487), t26853, SITE(17526)); t26853; });
(void)(co_await Each{({ const Value t26854 = S37_16632; ({ const Value t26855[] = {({ const Value t26856 = a2_16633; ({ const Value t26857[] = {add(element(get(S37_16632, NM(348), SITE(17527)), 1.0), Value(4.0)), get(S37_16632, NM(139), SITE(17528)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26856, NM(1062), SITE(17529), t26857, uint32_t(3)); }); }), ({ const Value t26858 = b_16634; ({ const Value t26859[] = {add(element(get(S37_16632, NM(348), SITE(17530)), 1.0), Value(2.3)), get(S37_16632, NM(139), SITE(17531)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26858, NM(1062), SITE(17532), t26859, uint32_t(3)); }); }), ({ const Value t26860 = Value(function(w1678, "", 0, {S37_16632, c2_16635}, 0)); call(t26860, undefined, nullptr, uint32_t(0)); })}; invoke(t26854, NM(300), SITE(17533), t26855, uint32_t(3)); }); })});
(void)({ const bool t26863 = ({ const bool t26862 = ({ const bool t26861 = true; set(b_16634, NM(1070), Value(t26861), SITE(17534)); t26861; }); set(a2_16633, NM(1070), Value(t26862), SITE(17535)); t26862; }); set(g_16636, NM(1070), Value(t26863), SITE(17536)); t26863; });
(void)(co_await Each{({ const Value t26864 = c2_16635; ({ const Value t26865[] = {Value(1.0), G.slow3_1505}; invoke(t26864, NM(581), SITE(17537), t26865, uint32_t(2)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45363
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16641 = c[0]; 
Value l_16642 = ({ const Value t26920[] = {S37_16641, listed({TX(40), TX(995), TX(1219), TX(996)}), Value(4.0)}; call(G.group5_1506, undefined, t26920, uint32_t(3)); });
(void)({ const Value t26921 = l_16642; ({ const Value t26922[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t26921, NM(21), SITE(17576), t26922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26923 = S37_16641; ({ Arr* t26924 = array(1); spread(t26924, ({ const Value t26925 = l_16642; ({ const Value t26926[] = {Value(function(w1682, "", 2, {S37_16641}, 2))}; invoke(t26925, NM(16), SITE(17577), t26926, uint32_t(1)); }); })); const Value t26924r = invoke(t26923, NM(300), SITE(17578), t26924->a, uint32_t(t26924->n)); keep(t26924); t26924r; }); })});
(void)({ const Value t26927 = l_16642; ({ const Value t26928[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t26927, NM(21), SITE(17579), t26928, uint32_t(1)); }); });
for (Walk t26929(listed({TX(572), TX(1367), TX(361), TX(1137), TX(1055), TX(1367), TX(1241)})); t26929.next();) { Value p_16647 = t26929.now();
(void)(co_await Each{({ const Value t26930 = S37_16641; ({ Arr* t26931 = array(1); spread(t26931, ({ const Value t26932 = l_16642; ({ const Value t26933[] = {Value(function(w1684, "", 2, {S37_16641, p_16647}, 2))}; invoke(t26932, NM(16), SITE(17580), t26933, uint32_t(1)); }); })); const Value t26931r = invoke(t26930, NM(300), SITE(17581), t26931->a, uint32_t(t26931->n)); keep(t26931); t26931r; }); })});
}
(void)(co_await Each{({ const Value t26934 = S37_16641; ({ Arr* t26935 = array(1); spread(t26935, ({ const Value t26936 = l_16642; ({ const Value t26937[] = {Value(function(w1686, "", 2, {}, 2))}; invoke(t26936, NM(16), SITE(17582), t26937, uint32_t(1)); }); })); const Value t26935r = invoke(t26934, NM(300), SITE(17583), t26935->a, uint32_t(t26935->n)); keep(t26935); t26935r; }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48398
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_16974 = c.fn->held_()[0]; const Value C6_16983 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3];   
(void)({ const Value t28231 = c2_16974; invoke(t28231, NM(35), SITE(18649), nullptr, uint32_t(0)); });
(void)({ const Value t28232 = c2_16974; invoke(t28232, NM(180), SITE(18650), nullptr, uint32_t(0)); });
(void)({ const Value t28233 = get(C6_16983, NM(305), SITE(18651)); set(c2_16974, NM(179), t28233, SITE(18652)); t28233; });
double L3_17085 = ({ Value t28234 = get(q2_16980, NM(580), SITE(18653)); (num(t28234) - num(element(get(q2_16980, NM(254), SITE(18654)), 1.0))); }); Value e_17086 = ({ const bool t28235 = less(get(o_16979, NM(916), SITE(18655)), Value(0.5), 1); !t28235 ? Value(t28235) : get(q2_16980, NM(370), SITE(18656)); }); const Value t28236 = listOf((truthy(e_17086) ? listed({Value(0.32), Value(((-num(element(get(q2_16980, NM(254), SITE(18657)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_16980, NM(370), SITE(18658))) ? 0.14 : 0.16)), Value((truthy(get(q2_16980, NM(370), SITE(18659))) ? (L3_17085 * 0.88) : (L3_17085 * 0.96)))}))); Value hx7_17087 = element(t28236, 0.0); Value hy2_17088 = element(t28236, 1.0);
(void)({ const Value t28237 = get(C6_16983, NM(305), SITE(18660)); set(c2_16974, NM(27), t28237, SITE(18661)); t28237; });
(void)({ const Value t28238 = c2_16974; ({ const Value t28239[] = {add(hx7_17087, Value(0.04)), hy2_17088, Value((truthy(get(q2_16980, NM(370), SITE(18662))) ? 0.07 : 0.1)), Value((truthy(get(q2_16980, NM(370), SITE(18663))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_1564)}; invoke(t28238, NM(181), SITE(18664), t28239, uint32_t(7)); }); });
(void)({ const Value t28240 = c2_16974; invoke(t28240, NM(182), SITE(18665), nullptr, uint32_t(0)); });
(void)({ const Value t28241 = c2_16974; invoke(t28241, NM(180), SITE(18666), nullptr, uint32_t(0)); });
if (truthy(get(q2_16980, NM(370), SITE(18667)))) {
{
(void)({ const Value t28242 = c2_16974; ({ const Value t28243[] = {add(hx7_17087, Value(0.08)), add(hy2_17088, Value(0.03))}; invoke(t28242, NM(187), SITE(18668), t28243, uint32_t(2)); }); });
(void)({ const Value t28244 = c2_16974; ({ const Value t28245[] = {add(hx7_17087, Value(0.2)), Value((num(hy2_17088) - 0.06))}; invoke(t28244, NM(186), SITE(18669), t28245, uint32_t(2)); }); });
(void)({ const Value t28246 = c2_16974; ({ const Value t28247[] = {add(hx7_17087, Value(0.08)), Value((num(hy2_17088) - 0.04))}; invoke(t28246, NM(186), SITE(18670), t28247, uint32_t(2)); }); });
(void)({ const Value t28248 = get(C6_16983, NM(248), SITE(18671)); set(c2_16974, NM(27), t28248, SITE(18672)); t28248; });
}
} else {
{
(void)({ const Value t28249 = c2_16974; ({ const Value t28250[] = {add(hx7_17087, Value(0.1)), add(hy2_17088, Value(0.03))}; invoke(t28249, NM(187), SITE(18673), t28250, uint32_t(2)); }); });
(void)({ const Value t28251 = c2_16974; ({ const Value t28252[] = {add(hx7_17087, Value(0.27)), Value((num(hy2_17088) - 0.01))}; invoke(t28251, NM(186), SITE(18674), t28252, uint32_t(2)); }); });
(void)({ const Value t28253 = c2_16974; ({ const Value t28254[] = {add(hx7_17087, Value(0.1)), Value((num(hy2_17088) - 0.05))}; invoke(t28253, NM(186), SITE(18675), t28254, uint32_t(2)); }); });
(void)({ const Value t28255 = get(C6_16983, NM(1147), SITE(18676)); set(c2_16974, NM(27), t28255, SITE(18677)); t28255; });
}
}
(void)({ const Value t28256 = c2_16974; invoke(t28256, NM(182), SITE(18678), nullptr, uint32_t(0)); });
(void)({ const Value t28257 = c2_16974; invoke(t28257, NM(40), SITE(18679), nullptr, uint32_t(0)); });
return undefined;
}
// some2 56388
Value f1978(Value f3_19128, bool uniform_19048, Value Q6_19039, Value M7_19040) { 
return (uniform_19048 ? ({ const Value t32048[] = {element(Q6_19039, 0.0)}; call(f3_19128, undefined, t32048, uint32_t(1)); }) : ({ const Value t32049 = Q6_19039; ({ const Value t32050[] = {Value(function(w1979, "", 2, {M7_19040, f3_19128}, 2))}; invoke(t32049, NM(56), SITE(20894), t32050, uint32_t(1)); }); }));
}
// function 56402
Value w1993(const Call& c) { (void)c;   Box* l_19145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19146 = c[0]; 
return Value(({ Value t32066 = get(q2_19146, NM(146), SITE(20907)); less(t32066, add(l_19145->v, Value(0.55)), 1); }));
}
// function 56450
Value w2016(const Call& c) { (void)c;   const Value Q6_19039 = c.fn->held_()[0];  Value i_19197 = c[0]; 
return Value(f2013(element(Q6_19039, i_19197)));
}
// band7 59343
Value f2121(double u0_20514, double u1_20515, double k2_20516, Box* c2_19900, Value runs5_20479, Value x02_20429, Box* SP_20002, Value Y2_20430, Box* land2_19918, double i0_20427, double dx_20426, Value z_20425, double M_2_20488, Value world_19902, double n3_20424, Value way3_20478, Value from3_20433, Box* PX_19936, Value z2_20441, Box* PY_19937, Value R5_20434, Box* f3_19921, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bot_19934) { if (missing(k2_20516)) k2_20516 = 0.0; 
(void)({ const Value t35510 = c2_19900->v; invoke(t35510, NM(180), SITE(22913), nullptr, uint32_t(0)); });
for (Walk t35511(runs5_20479); t35511.next();) { const Value t35512 = listOf(t35511.now()); Value p_20517 = element(t35512, 0.0); Value q2_20518 = element(t35512, 1.0);
{
{ Value j_20520 = p_20517;
for (; less(j_20520, q2_20518, 2); (j_20520 = Value((num(j_20520) + 1.0)))) {
{
const Value t35515 = listOf((truthy(u0_20514) ? f2119(j_20520, u0_20514, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930) : listed({add(x02_20429, Value(({ Value t35514 = j_20520; (num(t35514) * num(SP_20002->v)); }))), element(Y2_20430, j_20520)}))); Value x_20521 = element(t35515, 0.0); Value y_20522 = element(t35515, 1.0);
if (equal(j_20520, p_20517)) { (void)({ const Value t35516 = c2_19900->v; ({ const Value t35517[] = {x_20521, y_20522}; invoke(t35516, NM(187), SITE(22914), t35517, uint32_t(2)); }); });
 } else { (void)({ const Value t35518 = c2_19900->v; ({ const Value t35519[] = {x_20521, y_20522}; invoke(t35518, NM(186), SITE(22915), t35519, uint32_t(2)); }); });
 }
}
} }

(void)f2122(q2_20518, 1.0, false, k2_20516, u0_20514, x02_20429, SP_20002, Y2_20430, u1_20515, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, c2_19900, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
{ Value j_20535 = q2_20518;
for (; less(j_20535, p_20517, 3); (j_20535 = Value((num(j_20535) - 1.0)))) {
(void)({ const Value t35521 = c2_19900->v; ({ Arr* t35522 = array(1); spread(t35522, f2120(j_20535, u1_20515, k2_20516, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, way3_20478, dx_20426, M_2_20488, world_19902, bot_19934, z_20425, from3_20433, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930)); const Value t35522r = invoke(t35521, NM(186), SITE(22916), t35522->a, uint32_t(t35522->n)); keep(t35522); t35522r; }); });
} }
(void)f2122(p_20517, (-1.0), true, k2_20516, u0_20514, x02_20429, SP_20002, Y2_20430, u1_20515, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, c2_19900, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
(void)({ const Value t35523 = c2_19900->v; invoke(t35523, NM(185), SITE(22917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 59450
Value f2132(double q2_20604, Box* PY_19937, Box* land2_19918, Value z_20589, Value z2_20591, double u_20597, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return ({ const Value t35638[] = {Value(f2365(({ const Value t35639 = land2_19918->v; ({ const Value t35640[] = {Value(q2_20604), z_20589}; invoke(t35639, NM(54), SITE(22994), t35640, uint32_t(2)); }); }), z_20589, yh_19933, H0_19930, f3_19921, dz_19913)), Value(f2365(({ const Value t35641 = land2_19918->v; ({ const Value t35642[] = {Value(q2_20604), z2_20591}; invoke(t35641, NM(54), SITE(22995), t35642, uint32_t(2)); }); }), z2_20591, yh_19933, H0_19930, f3_19921, dz_19913)), Value(u_20597)}; call(G.mix3_257, undefined, t35638, uint32_t(3)); });
}
// function 60187
Value w2198(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36852 = c2_19900->v; invoke(t36852, NM(182), SITE(23653), nullptr, uint32_t(0)); });
}
// function 61157
Value w2262(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21605 = c[0]; Value i_21606 = c[1]; 
return ({ const Value t38453 = c2_19900->v; const Value t38454 = element(t38453, (truthy(i_21606) ? TX(116) : TX(117))); ({ const Value t38455[] = {element(p_21605, 0.0), Value(({ Value t38456 = element(p_21605, 1.0); (num(t38456) - num(element(p_21605, 2.0))); }))}; call(t38454, t38453, t38455, uint32_t(2)); }); });
}
// dim15 64340
Value f2521(Value q2_23069, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053) { 
return ({ const Value t41428[] = {({ const Value t41429[] = {({ const Value t41430 = K_23045; ({ const Value t41431[] = {get(o_23049, NM(139), SITE(26485)), ({ const Value t41432 = L3_23053; ({ const Value t41433[] = {q2_23069}; invoke(t41432, NM(297), SITE(26486), t41433, uint32_t(1)); }); })}; invoke(t41430, NM(313), SITE(26487), t41431, uint32_t(2)); }); }), get(L3_23053, NM(79), SITE(26488)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23053, NM(293), SITE(26489)))))))}; call(mixc17_23052, undefined, t41429, uint32_t(3)); })}; call(css12_23051, undefined, t41428, uint32_t(1)); });
}
Value w2521(const Call& c) { (void)c; const Value css12_23051 = c.fn->held_()[0]; const Value mixc17_23052 = c.fn->held_()[1]; const Value K_23045 = c.fn->held_()[2]; const Value o_23049 = c.fn->held_()[3]; const Value L3_23053 = c.fn->held_()[4]; return Value(f2521(c[0], css12_23051, mixc17_23052, K_23045, o_23049, L3_23053)); }
// faint 66163
Value f2564(Value f3_23346, Value steep3_23343, Value c2_23339) { 
if (less(steep3_23343, Value(0.02), 0)) {
return undefined;
}
Value was_23347 = get(c2_23339, NM(30), SITE(26905));
(void)({ const double t42031 = (num(was_23347) * num(steep3_23343)); set(c2_23339, NM(30), Value(t42031), SITE(26906)); t42031; });
(void)call(f3_23346, undefined, nullptr, uint32_t(0));
(void)({ const Value t42032 = was_23347; set(c2_23339, NM(30), t42032, SITE(26907)); t42032; });
return undefined;
}
// function 67293
Value w2589(const Call& c) { (void)c;   const Value l_23482 = c.fn->held_()[0]; Box* i_23485 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_23488 = c[0]; 
return Value((((!equal(q2_23488, element(l_23482, (num(i_23485->v) - 1.0))) && !equal(q2_23488, element(l_23482, (num(i_23485->v) - 2.0)))) && !equal(q2_23488, element(l_23482, add(i_23485->v, Value(1.0))))) && !equal(q2_23488, element(l_23482, add(i_23485->v, Value(2.0))))));
}
// hid 73005
Value f2734(Value X_24502, Value K_24481) { 
return ({ const Value t44496 = get(K_24481, NM(218), SITE(28388)); ({ const Value t44497[] = {Value(function(w2735, "", 1, {X_24502}, 2))}; invoke(t44496, NM(56), SITE(28389), t44497, uint32_t(1)); }); });
}
Value w2734(const Call& c) { (void)c; const Value K_24481 = c.fn->held_()[0]; return Value(f2734(c[0], K_24481)); }
// bank7 75410
Value f2791(Value X_24855, Value sd_24843, Value world_24841) { Globals& G = *now_; 
double bend3_24856 = (34.0 * num(({ const Value t45306[] = {sd_24843, Value(615.0), Value((num(X_24855) / 1500.0))}; call(G.noise_261, undefined, t45306, uint32_t(3)); }))); Value on13_24857 = ({ const Value t45307[] = {({ const Value t45308 = world_24841; ({ const Value t45309[] = {X_24855, Value(function(w2792, "", 1, {}, 2))}; invoke(t45308, NM(329), SITE(28855), t45309, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t45307, uint32_t(3)); }); double a2_24858 = (84.0 + (bend3_24856 * 0.4));
return listed({Value(a2_24858), ({ const Value t45310[] = {Value(a2_24858), Value((330.0 + (bend3_24856 * 2.4))), on13_24857}; call(G.mix3_257, undefined, t45310, uint32_t(3)); })});
}
// function 77222
Value w2885(const Call& c) { (void)c;   const Value z_25575 = c.fn->held_()[0];  Value q2_25602 = c[0]; 
return Value((((!equal(get(q2_25602, NM(57), SITE(29801)), TX(61)) && !equal(get(q2_25602, NM(57), SITE(29802)), TX(1558))) && !equal(get(q2_25602, NM(57), SITE(29803)), TX(205))) && !(equal(get(q2_25602, NM(57), SITE(29804)), TX(204)) && ({ Value t46853 = get(q2_25602, NM(139), SITE(29805)); less(t46853, add(z_25575, Value(20.0)), 1); }))));
}
// mudhouse 81218
Value f3004(Value K_26684, Value P15_26685, Value mat5_26686, Value r_26687, Value w_26688, Value h4_26689, Value col_26690, bool big3_26691) { Globals& G = *now_; 
Value c1_26692 = ({ const Value t49047[] = {col_26690}; call(mat5_26686, undefined, t49047, uint32_t(1)); });
(void)({ const Value t49048 = P15_26685; ({ const Value t49049[] = {listed({listed({Value((((-num(w_26688)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26688)) / 2.0)), h4_26689}), listed({Value((num(w_26688) / 2.0)), h4_26689}), listed({Value(((num(w_26688) / 2.0) + 0.2)), Value(0.0)})}), c1_26692}; invoke(t49048, NM(275), SITE(31025), t49049, uint32_t(2)); }); });
if (big3_26691) {
{
{ double e_26693 = 0.0;
for (; ({ double t49051 = e_26693; (t49051 < (num(w_26688) / 1.1)); }); (e_26693 = (e_26693 + 1.0))) {
(void)({ const Value t49052 = P15_26685; ({ const Value t49053[] = {Value((({ double t49054 = ((-num(w_26688)) / 2.0); (t49054 + (e_26693 * 1.1)); }) + 0.1)), h4_26689, Value(0.55), Value(0.45), c1_26692}; invoke(t49052, NM(113), SITE(31026), t49053, uint32_t(5)); }); });
} }
(void)({ const Value t49055 = P15_26685; ({ const Value t49056[] = {listed({listed({listed({Value(((-num(w_26688)) / 2.0)), Value((num(h4_26689) - 0.3))}), listed({Value((num(w_26688) / 2.0)), Value((num(h4_26689) - 0.3))})})}), ({ const Value t49057[] = {K_26684, Value(0.2)}; call(G.shade6_2629, undefined, t49057, uint32_t(2)); }), Value(0.8)}; invoke(t49055, NM(276), SITE(31027), t49056, uint32_t(3)); }); });
}
}
(void)({ const Value t49058 = P15_26685; ({ const Value t49059[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49060[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26686, undefined, t49060, uint32_t(1)); })}; invoke(t49058, NM(513), SITE(31028), t49059, uint32_t(2)); }); });
for (Walk t49061(listed({Value((-1.0)), Value(1.0)})); t49061.next();) { Value d_26694 = t49061.now();
if (less(w_26688, Value(5.0), 1)) {
(void)({ const Value t49062 = P15_26685; ({ const Value t49063[] = {Value((((num(d_26694) * num(w_26688)) * 0.32) - 0.3)), Value((num(h4_26689) * 0.6)), Value(0.6), Value(0.7), ({ const Value t49064[] = {K_26684, ({ const Value t49065[] = {add(Value(30.0), d_26694)}; call(r_26687, undefined, t49065, uint32_t(1)); })}; call(G.pane3_2512, undefined, t49064, uint32_t(2)); })}; invoke(t49062, NM(113), SITE(31029), t49063, uint32_t(5)); }); });
}
}
return undefined;
}
// grid2 81320
Value f3016(double a2_26782, double y_26783, double ww_26784, double h4_26785, double n3_26786, double fl_26787, Value dark5_26788, double k0_26789, Value i_26769, Value c2_26773, Value P15_26766, Value K_26765, Value L3_26772) { Globals& G = *now_; 
Value g_26790 = Value(object());
{ double e_26791 = 0.0;
for (; (e_26791 < fl_26787); (e_26791 = (e_26791 + 1.0))) {
{ double k_26792 = 0.0;
for (; (k_26792 < n3_26786); (k_26792 = (k_26792 + 1.0))) {
(void)({ const Value t49396 = ({ const Value t49393 = g_26790; const Value t49394 = Value(std::floor((num(({ const Value t49395[] = {i_26769, Value(((e_26791 * 19.0) + k0_26789)), Value(k_26792)}; call(G.hash_260, undefined, t49395, uint32_t(3)); })) * 6.0))); Value t49392 = element(t49393, t49394); if (!truthy(t49392)) { t49392 = Value(array()); put(t49393, t49394, t49392); } t49392; }); ({ const Value t49397[] = {listed({Value((a2_26782 + (((k_26792 + 0.16) * ww_26784) / n3_26786))), Value((y_26783 + (((e_26791 + 0.22) * h4_26785) / fl_26787)))})}; invoke(t49396, NM(2), SITE(31168), t49397, uint32_t(1)); }); });
} }
} }
for (Keys t49398(g_26790); t49398.next();) { Value key7_26793 = t49398.now();
{
(void)({ const Value t49399 = c2_26773; invoke(t49399, NM(180), SITE(31169), nullptr, uint32_t(0)); });
for (Walk t49400(element(g_26790, key7_26793)); t49400.next();) { const Value t49401 = listOf(t49400.now()); Value x_26794 = element(t49401, 0.0); Value b_26795 = element(t49401, 1.0);
(void)({ const Value t49402 = c2_26773; ({ const Value t49403[] = {({ const Value t49404 = P15_26766; ({ const Value t49405[] = {x_26794}; invoke(t49404, NM(114), SITE(31170), t49405, uint32_t(1)); }); }), ({ const Value t49406 = P15_26766; ({ const Value t49407[] = {add(b_26795, Value(((h4_26785 / fl_26787) * 0.58)))}; invoke(t49406, NM(271), SITE(31171), t49407, uint32_t(1)); }); }), Value((((ww_26784 / n3_26786) * 0.68) * num(get(P15_26766, NM(265), SITE(31172))))), Value((((h4_26785 / fl_26787) * 0.58) * num(get(P15_26766, NM(265), SITE(31173)))))}; invoke(t49402, NM(245), SITE(31174), t49403, uint32_t(4)); }); });
}
(void)({ const Value t49418 = ({ const Value t49408 = K_26765; ({ const Value t49409[] = {({ const Value t49410 = K_26765; ({ const Value t49411[] = {({ const Value t49412 = K_26765; ({ const Value t49413[] = {({ const Value t49414 = L3_26772; ({ const Value t49415[] = {dark5_26788}; invoke(t49414, NM(297), SITE(31175), t49415, uint32_t(1)); }); }), get(L3_26772, NM(303), SITE(31176)), Value((0.16 + (0.05 * num(key7_26793))))}; invoke(t49412, NM(264), SITE(31177), t49413, uint32_t(3)); }); }), ((Jmod(num(key7_26793), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2623), Value((0.9 * num(({ const Value t49416 = L3_26772; ({ const Value t49417[] = {Value(((num(key7_26793) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26793))))}; invoke(t49416, NM(299), SITE(31178), t49417, uint32_t(2)); }); }))))}; invoke(t49410, NM(264), SITE(31179), t49411, uint32_t(3)); }); })}; invoke(t49408, NM(263), SITE(31180), t49409, uint32_t(1)); }); }); set(c2_26773, NM(27), t49418, SITE(31181)); t49418; });
(void)({ const Value t49419 = c2_26773; invoke(t49419, NM(182), SITE(31182), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87121
Value w3068(const Call& c) { (void)c;   const Value f3_27318 = c.fn->held_()[0];  Value c2_27319 = c[0]; Value dim15_27320 = c[1]; Value x02_27321 = c[2]; Value q2_27322 = c[3]; 
(void)({ const Value t50396 = c2_27319; ({ const Value t50397[] = {Value((-num(x02_27321))), Value(0.0)}; invoke(t50396, NM(201), SITE(31809), t50397, uint32_t(2)); }); });
(void)({ const Value t50398[] = {c2_27319, dim15_27320, Value(function(w3069, "", 2, {dim15_27320, c2_27319}, 2)), q2_27322}; call(f3_27318, undefined, t50398, uint32_t(4)); });
return undefined;
}
// fly2 90868
Value w3144(const Call& c) { Globals& G = *now_; (void)c;     Value world_28012 = c[0]; Value who3_28013 = c[1]; Value X_28014 = c[2]; Value v_28015 = c[3]; Value t_28016 = c[4]; const Value t52064 = c[5]; needObject(t52064); Value t52065 = get(t52064, NM(3), SITE(32617)); if (t52065.undef()) t52065 = Value(90.0); Value most2_28017 = t52065; Value t52066 = get(t52064, NM(249), SITE(32618)); if (t52066.undef()) t52066 = Value(function(w3145, "much2", 0, {}, 2)); Value much2_28018 = t52066; Value t52067 = get(t52064, NM(653), SITE(32619)); if (t52067.undef()) t52067 = Value(40.0); Value back5_28019 = t52067; Value r_28020 = get(t52064, NM(158), SITE(32620)); 
Value all6_28021 = ({ const Value t52068 = G.flights_2913; ({ const Value t52069[] = {world_28012}; invoke(t52068, NM(197), SITE(32621), t52069, uint32_t(1)); }); });
if (!truthy(all6_28021)) {
(void)({ const Value t52070 = G.flights_2913; ({ const Value t52071[] = {world_28012, (all6_28021 = construct(global(NM(423), SITE(32622)), nullptr, uint32_t(0)))}; invoke(t52070, NM(200), SITE(32623), t52071, uint32_t(2)); }); });
}
if (less(get(all6_28021, NM(198), SITE(32624)), Value(60.0), 1)) {
{
for (Walk t52072(all6_28021); t52072.next();) { const Value t52073 = listOf(t52072.now()); Value k_28025 = element(t52073, 0.0); Value q2_28026 = element(t52073, 1.0);
if ((std::fabs((num(t_28016) - num(get(q2_28026, NM(153), SITE(32625))))) > 4.0)) {
(void)({ const Value t52074 = all6_28021; ({ const Value t52075[] = {k_28025}; invoke(t52074, NM(528), SITE(32626), t52075, uint32_t(1)); }); });
}
}
}
}
Value f3_28022 = ({ const Value t52076 = all6_28021; ({ const Value t52077[] = {who3_28013}; invoke(t52076, NM(197), SITE(32627), t52077, uint32_t(1)); }); });
double dt_28023 = (truthy(f3_28022) ? (num(t_28016) - num(get(f3_28022, NM(153), SITE(32628)))) : 0.0); double run9_28024 = (truthy(f3_28022) ? (num(X_28014) - num(get(f3_28022, NM(114), SITE(32629)))) : 0.0);
if ((((!truthy(f3_28022) || (dt_28023 < 0.0)) || (dt_28023 > 0.5)) || (std::fabs(run9_28024) > (40.0 + std::fabs(num(v_28015)))))) {
{
(void)({ const Value t52078 = all6_28021; ({ const Value t52079[] = {who3_28013, (f3_28022 = ({ const Value t52080[] = {X_28014, t_28016}; call(G.fresh_2914, undefined, t52080, uint32_t(2)); }))}; invoke(t52078, NM(200), SITE(32630), t52079, uint32_t(2)); }); });
return get(f3_28022, NM(204), SITE(32631));
}
}
if ((dt_28023 > 0.0)) {
{
if ((std::fabs(num(v_28015)) > 3.0)) {
{
double s2_28027 = ({ const double t52081 = Jsign(run9_28024); truthy(t52081) ? t52081 : 1.0; }); double n0_28028 = std::floor(({ double t52082 = (num(get(f3_28022, NM(114), SITE(32632))) * s2_28027); (t52082 / G.STEP8_2916); })); double n12_28029 = std::floor(({ double t52083 = (num(X_28014) * s2_28027); (t52083 / G.STEP8_2916); })); double first3_28030 = Jmax((n0_28028 + 1.0), (n12_28029 - num(most2_28017)));
{ double i_28031 = first3_28030;
for (; (i_28031 <= n12_28029); (i_28031 = (i_28031 + 1.0))) {
{
double at15_28032 = (({ double t52085 = i_28031; (t52085 * G.STEP8_2916); }) * s2_28027); double u_28033 = Jmin(1.0, Jmax(0.0, ({ double t52087 = (at15_28032 - num(get(f3_28022, NM(114), SITE(32633)))); (t52087 / ({ const double t52086 = run9_28024; truthy(t52086) ? t52086 : 1.0; })); }))); double id_28034 = ({ const Value t52088 = f3_28022; const double t52090 = num(get(t52088, NM(146), SITE(32634))); const double t52091 = (t52090 + 1.0); set(t52088, NM(146), Value(t52091), SITE(32635)); t52090; });
if (({ Value t52094 = ({ const Value t52092[] = {Value(id_28034), Value(1.0)}; call(r_28020, undefined, t52092, uint32_t(2)); }); less(t52094, ({ const Value t52093[] = {Value(at15_28032)}; call(much2_28018, undefined, t52093, uint32_t(1)); }), 1); })) {
continue;
}
double a2_28035 = (0.04 + (0.32 * Jpow(num(({ const Value t52095[] = {Value(id_28034), Value(2.0)}; call(r_28020, undefined, t52095, uint32_t(2)); })), 2.0))); double k_28036 = (std::fabs(num(v_28015)) * (0.45 + (0.55 * num(({ const Value t52096[] = {Value(id_28034), Value(3.0)}; call(r_28020, undefined, t52096, uint32_t(2)); })))));
(void)({ const Value t52097 = get(f3_28022, NM(204), SITE(32636)); ({ const Value t52098[] = {made(SHAPE(482), {Value(at15_28032), add(get(f3_28022, NM(153), SITE(32637)), Value((u_28033 * dt_28023))), Value(((s2_28027 * k_28036) * (1.0 - std::cos(a2_28035)))), Value((k_28036 * std::sin(a2_28035))), ({ const Value t52099[] = {Value(id_28034), Value(4.0)}; call(r_28020, undefined, t52099, uint32_t(2)); }), Value(id_28034)})}; invoke(t52097, NM(2), SITE(32638), t52098, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t52100 = X_28014; set(f3_28022, NM(114), t52100, SITE(32639)); t52100; });
(void)({ const Value t52101 = t_28016; set(f3_28022, NM(153), t52101, SITE(32640)); t52101; });
(void)({ Value t52105 = f3_28022; ({ const Value t52104 = ({ const Value t52102 = get(f3_28022, NM(204), SITE(32641)); ({ const Value t52103[] = {Value(function(w3146, "", 1, {t_28016, X_28014, back5_28019}, 2))}; invoke(t52102, NM(53), SITE(32642), t52103, uint32_t(1)); }); }); set(t52105, NM(204), t52104, SITE(32643)); t52104; }); });
if (less(lengthOf(get(f3_28022, NM(204), SITE(32644)), SITE(32645)), most2_28017, 1)) {
(void)({ const Value t52106 = get(f3_28022, NM(204), SITE(32646)); ({ const Value t52107[] = {Value(0.0), Value((num(lengthOf(get(f3_28022, NM(204), SITE(32647)), SITE(32648))) - num(most2_28017)))}; invoke(t52106, NM(344), SITE(32649), t52107, uint32_t(2)); }); });
}
}
}
return get(f3_28022, NM(204), SITE(32650));
}
// sunLamps 92814
Value f3209(Value K_28473, Value Q6_28474, double z_28475, double cell3_28476, Value day17_28477, double len2_28478) { Globals& G = *now_; if (missing(len2_28478)) len2_28478 = 0.56; 
if (truthy(get(K_28473, NM(1632), SITE(33370)))) {
return undefined;
}
const Value t53073 = listOf(({ const Value t53072[] = {K_28473, Value(z_28475), Value(cell3_28476)}; call(G.span3_3019, undefined, t53072, uint32_t(3)); })); Value x02_28479 = element(t53073, 0.0); Value x12_28480 = element(t53073, 1.0); const Value t53074 = K_28473; needObject(t53074); Value c2_28481 = get(t53074, NM(160), SITE(33371)); Value col_28482 = ({ const Value t53075 = K_28473; ({ const Value t53076[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28477}; invoke(t53075, NM(264), SITE(33372), t53076, uint32_t(3)); }); }); double a2_28483 = (0.25 + (0.75 * num(day17_28477)));
{ double i_28484 = std::floor((num(x02_28479) / cell3_28476));
for (; ({ double t53078 = i_28484; (t53078 <= std::ceil((num(x12_28480) / cell3_28476))); }); (i_28484 = (i_28484 + 1.0))) {
{
double X_28485 = (i_28484 * cell3_28476); double R5_28486 = (({ Value t53085 = ({ const Value t53079 = Q6_28474; ({ const Value t53080[] = {Value(X_28485), Value(z_28475)}; invoke(t53079, NM(279), SITE(33373), t53080, uint32_t(2)); }); }); Value t53086 = ({ const Value t53081 = Q6_28474; ({ const Value t53082[] = {Value((X_28485 + (cell3_28476 * len2_28478))), Value(z_28475)}; invoke(t53081, NM(279), SITE(33374), t53082, uint32_t(2)); }); }); Jmin(Jmin(num(t53085), num(t53086)), num(({ const Value t53083 = Q6_28474; ({ const Value t53084[] = {Value((X_28485 + ((cell3_28476 * len2_28478) / 2.0))), Value(z_28475)}; invoke(t53083, NM(279), SITE(33375), t53084, uint32_t(2)); }); }))); }) - 5.0);
if ((R5_28486 < 30.0)) {
continue;
}
Value xa_28487 = ({ const Value t53087 = K_28473; ({ const Value t53088[] = {Value(X_28485), Value(z_28475)}; invoke(t53087, NM(323), SITE(33376), t53088, uint32_t(2)); }); }); Value xb_28488 = ({ const Value t53089 = K_28473; ({ const Value t53090[] = {Value((X_28485 + (cell3_28476 * len2_28478))), Value(z_28475)}; invoke(t53089, NM(323), SITE(33377), t53090, uint32_t(2)); }); }); Value y_28489 = ({ const Value t53091 = K_28473; ({ const Value t53092[] = {add(({ const Value t53093 = Q6_28474; ({ const Value t53094[] = {Value(X_28485)}; invoke(t53093, NM(392), SITE(33378), t53094, uint32_t(1)); }); }), Value(R5_28486)), Value(z_28475)}; invoke(t53091, NM(324), SITE(33379), t53092, uint32_t(2)); }); }); double h4_28490 = Jmax(1.4, ({ double t53095 = (3.0 * num(get(K_28473, NM(202), SITE(33380)))); (t53095 / num(add(Value(z_28475), get(K_28473, NM(314), SITE(33381))))); }));
if (less(y_28489, Value((num(get(get(K_28473, NM(113), SITE(33382)), NM(8), SITE(33383))) - 60.0)), 0)) {
continue;
}
double r_28491 = (26.0 + (9000.0 / (z_28475 + 90.0))); Value g_28492 = ({ const Value t53096 = c2_28481; ({ const Value t53097[] = {Value(0.0), Value((num(y_28489) - (r_28491 * 0.3))), Value(0.0), add(y_28489, Value(r_28491))}; invoke(t53096, NM(295), SITE(33384), t53097, uint32_t(4)); }); });
(void)({ const Value t53098 = g_28492; ({ const Value t53099[] = {Value(0.0), ({ const Value t53100 = K_28473; ({ const Value t53101[] = {col_28482, Value(0.0)}; invoke(t53100, NM(263), SITE(33385), t53101, uint32_t(2)); }); })}; invoke(t53098, NM(45), SITE(33386), t53099, uint32_t(2)); }); });
(void)({ const Value t53102 = g_28492; ({ const Value t53103[] = {Value(0.24), ({ const Value t53104 = K_28473; ({ const Value t53105[] = {col_28482, Value((0.34 * a2_28483))}; invoke(t53104, NM(263), SITE(33387), t53105, uint32_t(2)); }); })}; invoke(t53102, NM(45), SITE(33388), t53103, uint32_t(2)); }); });
(void)({ const Value t53106 = g_28492; ({ const Value t53107[] = {Value(1.0), ({ const Value t53108 = K_28473; ({ const Value t53109[] = {col_28482, Value(0.0)}; invoke(t53108, NM(263), SITE(33389), t53109, uint32_t(2)); }); })}; invoke(t53106, NM(45), SITE(33390), t53107, uint32_t(2)); }); });
(void)({ const Value t53110 = g_28492; set(c2_28481, NM(27), t53110, SITE(33391)); t53110; });
(void)({ const Value t53111 = c2_28481; invoke(t53111, NM(180), SITE(33392), nullptr, uint32_t(0)); });
(void)({ const Value t53112 = c2_28481; ({ const Value t53113[] = {xa_28487, Value((num(y_28489) - (r_28491 * 0.3)))}; invoke(t53112, NM(187), SITE(33393), t53113, uint32_t(2)); }); });
(void)({ const Value t53114 = c2_28481; ({ const Value t53115[] = {xb_28488, Value((num(y_28489) - (r_28491 * 0.3)))}; invoke(t53114, NM(186), SITE(33394), t53115, uint32_t(2)); }); });
(void)({ const Value t53116 = c2_28481; ({ const Value t53117[] = {add(xb_28488, Value((r_28491 * 0.5))), add(y_28489, Value(r_28491))}; invoke(t53116, NM(186), SITE(33395), t53117, uint32_t(2)); }); });
(void)({ const Value t53118 = c2_28481; ({ const Value t53119[] = {Value((num(xa_28487) - (r_28491 * 0.5))), add(y_28489, Value(r_28491))}; invoke(t53118, NM(186), SITE(33396), t53119, uint32_t(2)); }); });
(void)({ const Value t53120 = c2_28481; invoke(t53120, NM(182), SITE(33397), nullptr, uint32_t(0)); });
(void)({ const Value t53125 = ({ const Value t53121 = K_28473; ({ const Value t53122[] = {({ const Value t53123 = K_28473; ({ const Value t53124[] = {col_28482, G.WHITE19_3016, Value(0.5)}; invoke(t53123, NM(264), SITE(33398), t53124, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28477))))}; invoke(t53121, NM(263), SITE(33399), t53122, uint32_t(2)); }); }); set(c2_28481, NM(27), t53125, SITE(33400)); t53125; });
(void)({ const Value t53126 = c2_28481; ({ const Value t53127[] = {xa_28487, Value((num(y_28489) - (h4_28490 / 2.0))), Value((num(xb_28488) - num(xa_28487))), Value(h4_28490)}; invoke(t53126, NM(46), SITE(33401), t53127, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 93169
Value w3242(const Call& c) { (void)c;   const Value q2_28733 = c.fn->held_()[0];  Value e_28738 = c[0]; 
return listed({listed({e_28738, Value((num(element(q2_28733, 2.0)) - 0.13))}), listed({e_28738, add(element(q2_28733, 2.0), Value(0.65))})});
}
// function 93398
Value w3284(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2]; const double X_28867 = num(c.fn->held_()[3]); const Value r_28866 = c.fn->held_()[4];   
return f3293(K_28857, Q6_28858, U2_28859, Value(X_28867), ({ const Value t54033[] = {Value(3.0)}; call(r_28866, undefined, t54033, uint32_t(1)); }));
}
// r 93750
Value f3315(double n3_29112, Value Q6_29096, Value z_29097, Box* i_29103) { Globals& G = *now_; 
return ({ const Value t54685[] = {get(Q6_29096, NM(137), SITE(34296)), Value((7620.0 + n3_29112)), Value(double(i32(num(z_29097)) | i32(0.0))), i_29103->v}; call(G.hash_260, undefined, t54685, uint32_t(4)); });
}
// function 94154
Value w3354(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29394 = c.fn->held_()[0]; const double u_29395 = num(c.fn->held_()[1]);  Value v_29397 = c[0]; Value i_29398 = c[1]; 
return ({ const Value t55515[] = {v_29397, element(q2_29394, i_29398), Value(u_29395)}; call(G.mix3_257, undefined, t55515, uint32_t(3)); });
}
// function 94365
Value w3391(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55733[] = {Value(0.014)}; call(G.space_3069, undefined, t55733, uint32_t(1)); });
}
// tone 95397
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30092 = c.fn->held_()[0];  Value v_30096 = c[0]; 
return ({ const Value t56857[] = {K_30092, ({ const Value t56858[] = {v_30096}; call(G.hexa_3110, undefined, t56858, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3095, undefined, t56857, uint32_t(3)); });
}
// e 96472
Value f3477(double q2_30351, double X_30343, double m3_30338, Value Y_30299, Value N8_30295, Value dx_30297, Value i0_30294) { 
return add(f3475((X_30343 + (q2_30351 / m3_30338)), Y_30299, N8_30295, dx_30297, i0_30294), Value(0.5));
}
// function 96577
Value w3487(const Call& c) { (void)c;     Value R6_30433 = c[0]; 
return Value((!truthy(get(R6_30433, NM(130), SITE(36113))) ? 1.0 : 0.0));
}
// mat5 97271
Value f3509(Value q2_30598, Value K_30580, Box* mat5_30597) { 
return ({ const Value t57894 = K_30580; ({ const Value t57895[] = {({ const Value t57896 = mat5_30597->v; ({ const Value t57897[] = {q2_30598}; invoke(t57896, NM(1664), SITE(36328), t57897, uint32_t(1)); }); })}; invoke(t57894, NM(263), SITE(36329), t57895, uint32_t(1)); }); });
}
Value w3509(const Call& c) { (void)c; const Value K_30580 = c.fn->held_()[0]; Box* mat5_30597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3509(c[0], K_30580, mat5_30597)); }
// paint4 98144
Value f3527(Value c2_30657, double al_30676, Value x_30668, double u_30669, Value base10_30672, Value css12_30659, Value rock3_30678, Value mixc17_30660, Value L3_30658, Value d_30671, Value snow2_30679, Value far7_30664, double sun_30674) { Globals& G = *now_; 
(void)({ const Value t58098 = c2_30657; invoke(t58098, NM(35), SITE(36473), nullptr, uint32_t(0)); });
(void)({ const Value t58099 = c2_30657; const Value t58101 = get(t58099, NM(30), SITE(36474)); const double t58102 = (num(t58101) * al_30676); set(t58099, NM(30), Value(t58102), SITE(36475)); t58102; });
double R5_30692 = 24.0; double n3_30693 = 90.0;
(void)({ const Value t58103 = c2_30657; invoke(t58103, NM(180), SITE(36476), nullptr, uint32_t(0)); });
{ double i_30699 = 0.0;
for (; (i_30699 <= n3_30693); (i_30699 = (i_30699 + 1.0))) {
(void)({ const Value t58105 = c2_30657; const Value t58106 = element(t58105, (truthy(i_30699) ? TX(116) : TX(117))); ({ const Value t58107[] = {add(x_30668, Value((f3528(i_30699, n3_30693, R5_30692) * u_30669))), Value(f3525((f3526(Value(f3528(i_30699, n3_30693, R5_30692)), far7_30664) - 380.0), base10_30672, u_30669))}; call(t58106, t58105, t58107, uint32_t(2)); }); });
} }
(void)({ const Value t58108 = c2_30657; ({ const Value t58109[] = {add(x_30668, Value((R5_30692 * u_30669))), add(base10_30672, Value(40.0))}; invoke(t58108, NM(186), SITE(36477), t58109, uint32_t(2)); }); });
(void)({ const Value t58110 = c2_30657; ({ const Value t58111[] = {Value((num(x_30668) - (R5_30692 * u_30669))), add(base10_30672, Value(40.0))}; invoke(t58110, NM(186), SITE(36478), t58111, uint32_t(2)); }); });
(void)({ const Value t58112 = c2_30657; invoke(t58112, NM(185), SITE(36479), nullptr, uint32_t(0)); });
Value g_30695 = ({ const Value t58113 = c2_30657; ({ const Value t58114[] = {Value(0.0), Value(f3525(3400.0, base10_30672, u_30669)), Value(0.0), add(base10_30672, Value(6.0))}; invoke(t58113, NM(295), SITE(36480), t58114, uint32_t(4)); }); });
(void)({ const Value t58115 = g_30695; ({ const Value t58116[] = {Value(0.0), ({ const Value t58117[] = {rock3_30678}; call(css12_30659, undefined, t58117, uint32_t(1)); })}; invoke(t58115, NM(45), SITE(36481), t58116, uint32_t(2)); }); });
(void)({ const Value t58118 = g_30695; ({ const Value t58119[] = {Value(0.6), ({ const Value t58120[] = {({ const Value t58121[] = {rock3_30678, get(L3_30658, NM(303), SITE(36482)), Value(0.12)}; call(mixc17_30660, undefined, t58121, uint32_t(3)); })}; call(css12_30659, undefined, t58120, uint32_t(1)); })}; invoke(t58118, NM(45), SITE(36483), t58119, uint32_t(2)); }); });
(void)({ const Value t58122 = g_30695; ({ const Value t58123[] = {Value(1.0), ({ const Value t58124[] = {({ const Value t58125[] = {rock3_30678, get(L3_30658, NM(303), SITE(36484)), Value(0.55)}; call(mixc17_30660, undefined, t58125, uint32_t(3)); })}; call(css12_30659, undefined, t58124, uint32_t(1)); })}; invoke(t58122, NM(45), SITE(36485), t58123, uint32_t(2)); }); });
(void)({ const Value t58126 = g_30695; set(c2_30657, NM(27), t58126, SITE(36486)); t58126; });
(void)({ const Value t58127 = c2_30657; invoke(t58127, NM(182), SITE(36487), nullptr, uint32_t(0)); });
Value line9_30696 = ({ const Value t58128[] = {d_30671}; call(G.snowOn2_3286, undefined, t58128, uint32_t(1)); });
if (less(line9_30696, Value(3780.0), 0)) {
{
(void)({ const Value t58129 = c2_30657; invoke(t58129, NM(180), SITE(36488), nullptr, uint32_t(0)); });
Value l_30700 = Value(array());
{ double i_30701 = 0.0;
for (; (i_30701 <= n3_30693); (i_30701 = (i_30701 + 1.0))) {
{
double r_30702 = f3528(i_30701, n3_30693, R5_30692);
if (({ double t58131 = f3526(Value(r_30702), far7_30664); (t58131 > (num(line9_30696) - 260.0)); })) {
(void)({ const Value t58132 = l_30700; ({ const Value t58133[] = {Value(r_30702)}; invoke(t58132, NM(2), SITE(36489), t58133, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30700, SITE(36490)), Value(2.0), 1)) {
{
(void)({ const Value t58134 = l_30700; ({ const Value t58135[] = {Value(function(w3529, "", 2, {c2_30657, x_30668, Value(u_30669), far7_30664, base10_30672}, 2))}; invoke(t58134, NM(21), SITE(36491), t58135, uint32_t(1)); }); });
Value a2_30703 = element(l_30700, 0.0); Value b_30704 = ({ const Value t58136 = l_30700; ({ const Value t58137[] = {Value((-1.0))}; invoke(t58136, NM(54), SITE(36492), t58137, uint32_t(1)); }); }); double k_30705 = 46.0;
{ double i_30708 = k_30705;
for (; (i_30708 >= 0.0); (i_30708 = (i_30708 - 1.0))) {
{
Value r_30709 = ({ const Value t58139[] = {a2_30703, b_30704, Value((i_30708 / k_30705))}; call(G.mix3_257, undefined, t58139, uint32_t(3)); }); double t_30710 = (truthy(double(i32(i_30708) & i32(1.0))) ? 1.0 : 0.0); double h4_30711 = ({ double t58143 = f3526(r_30709, far7_30664); Jmin(t58143, num(({ Value t58142 = add(line9_30696, Value(((truthy(t_30710) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t58140[] = {Value(9.0), Value(i_30708)}; call(G.hash_260, undefined, t58140, uint32_t(2)); }))))))); add(t58142, Value((160.0 * num(({ const Value t58141[] = {Value(3.0), Value(8.0), Value((num(r_30709) * 2.0))}; call(G.noise_261, undefined, t58141, uint32_t(3)); }))))); }))); });
(void)({ const Value t58144 = c2_30657; ({ const Value t58145[] = {add(x_30668, Value(({ double t58147 = (num(r_30709) * u_30669); (t58147 * num(({ const Value t58146[] = {Value(0.9), Value(1.0), Value(t_30710)}; call(G.mix3_257, undefined, t58146, uint32_t(3)); }))); }))), Value(f3525((h4_30711 - 380.0), base10_30672, u_30669))}; invoke(t58144, NM(186), SITE(36493), t58145, uint32_t(2)); }); });
}
} }
(void)({ const Value t58148 = c2_30657; invoke(t58148, NM(185), SITE(36494), nullptr, uint32_t(0)); });
(void)({ const Value t58150 = ({ const Value t58149[] = {snow2_30679}; call(css12_30659, undefined, t58149, uint32_t(1)); }); set(c2_30657, NM(27), t58150, SITE(36495)); t58150; });
(void)({ const Value t58151 = c2_30657; invoke(t58151, NM(182), SITE(36496), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30664)) {
{
(void)({ const Value t58152 = c2_30657; invoke(t58152, NM(180), SITE(36497), nullptr, uint32_t(0)); });
{ double i_30712 = 0.0;
for (; (i_30712 <= 30.0); (i_30712 = (i_30712 + 1.0))) {
{
double r_30713 = ((i_30712 / 30.0) * 9.0);
(void)({ const Value t58154 = c2_30657; const Value t58155 = element(t58154, (truthy(i_30712) ? TX(116) : TX(117))); ({ const Value t58156[] = {Value((num(x_30668) - ((sun_30674 * r_30713) * u_30669))), Value(f3525((f3526(Value(((-sun_30674) * r_30713)), far7_30664) - 380.0), base10_30672, u_30669))}; call(t58155, t58154, t58156, uint32_t(2)); }); });
}
} }
(void)({ const Value t58157 = c2_30657; ({ const Value t58158[] = {Value((num(x_30668) - ((sun_30674 * 3.2) * u_30669))), base10_30672}; invoke(t58157, NM(186), SITE(36498), t58158, uint32_t(2)); }); });
(void)({ const Value t58159 = c2_30657; ({ const Value t58160[] = {add(x_30668, Value(((sun_30674 * 0.5) * u_30669))), base10_30672}; invoke(t58159, NM(186), SITE(36499), t58160, uint32_t(2)); }); });
(void)({ const Value t58161 = c2_30657; ({ const Value t58162[] = {Value((num(x_30668) - ((sun_30674 * 0.5) * u_30669))), Value(f3525(1700.0, base10_30672, u_30669))}; invoke(t58161, NM(186), SITE(36500), t58162, uint32_t(2)); }); });
(void)({ const Value t58163 = c2_30657; ({ const Value t58164[] = {add(x_30668, Value(((sun_30674 * 0.12) * u_30669))), Value(f3525(2700.0, base10_30672, u_30669))}; invoke(t58163, NM(186), SITE(36501), t58164, uint32_t(2)); }); });
(void)({ const Value t58165 = c2_30657; invoke(t58165, NM(185), SITE(36502), nullptr, uint32_t(0)); });
(void)({ const Value t58169 = ({ const Value t58166[] = {({ const Value t58167[] = {rock3_30678, ({ const Value t58168[] = {get(L3_30658, NM(13), SITE(36503)), get(L3_30658, NM(79), SITE(36504)), Value(0.4)}; call(mixc17_30660, undefined, t58168, uint32_t(3)); }), Value(0.5)}; call(mixc17_30660, undefined, t58167, uint32_t(3)); }), Value(((0.3 * num(get(L3_30658, NM(292), SITE(36505)))) + 0.1))}; call(css12_30659, undefined, t58166, uint32_t(2)); }); set(c2_30657, NM(27), t58169, SITE(36506)); t58169; });
(void)({ const Value t58170 = c2_30657; invoke(t58170, NM(182), SITE(36507), nullptr, uint32_t(0)); });
(void)({ const Value t58171 = c2_30657; invoke(t58171, NM(180), SITE(36508), nullptr, uint32_t(0)); });
{ double i_30714 = 0.0;
for (; (i_30714 < 13.0); (i_30714 = (i_30714 + 1.0))) {
{
double q2_30715 = (((i_30714 / 12.0) * 2.0) - 1.0); double r0_30716 = (q2_30715 * 0.9); double r12_30717 = (q2_30715 * (2.4 + (1.4 * num(({ const Value t58173[] = {Value(4.0), Value(i_30714)}; call(G.hash_260, undefined, t58173, uint32_t(2)); }))))); double h0_30718 = ({ double t58175 = ((f3526(Value(r0_30716), far7_30664) - 380.0) - 250.0); (t58175 - (300.0 * num(({ const Value t58174[] = {Value(5.0), Value(i_30714)}; call(G.hash_260, undefined, t58174, uint32_t(2)); })))); });
(void)({ const Value t58176 = c2_30657; ({ const Value t58177[] = {add(x_30668, Value((r0_30716 * u_30669))), Value(f3525(Jmin(h0_30718, (f3526(Value(r0_30716), far7_30664) - 420.0)), base10_30672, u_30669))}; invoke(t58176, NM(187), SITE(36509), t58177, uint32_t(2)); }); });
(void)({ const Value t58178 = c2_30657; ({ const Value t58179[] = {add(x_30668, Value((r12_30717 * u_30669))), Value(f3525(({ double t58181 = (f3526(Value(r12_30717), far7_30664) - 520.0); Jmin(t58181, ((h0_30718 - 700.0) - (500.0 * num(({ const Value t58180[] = {Value(6.0), Value(i_30714)}; call(G.hash_260, undefined, t58180, uint32_t(2)); }))))); }), base10_30672, u_30669))}; invoke(t58178, NM(186), SITE(36510), t58179, uint32_t(2)); }); });
}
} }
(void)({ const Value t58184 = ({ const Value t58182[] = {({ const Value t58183[] = {rock3_30678, get(L3_30658, NM(13), SITE(36511)), Value(0.5)}; call(mixc17_30660, undefined, t58183, uint32_t(3)); }), Value(0.22)}; call(css12_30659, undefined, t58182, uint32_t(2)); }); set(c2_30657, NM(179), t58184, SITE(36512)); t58184; });
(void)({ const double t58185 = 0.9; set(c2_30657, NM(183), Value(t58185), SITE(36513)); t58185; });
(void)({ const Value t58186 = c2_30657; invoke(t58186, NM(184), SITE(36514), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58187 = c2_30657; invoke(t58187, NM(40), SITE(36515), nullptr, uint32_t(0)); });
return undefined;
}
// bigferry 100625
Value f3749(Value K_32415, Value i_32416, Value T5_32417) { Globals& G = *now_; 
const Value t62528 = listOf(({ const Value t62524[] = {({ Value t62527 = get(K_32415, NM(154), SITE(38645)); add(t62527, Value((500.0 * num(({ const Value t62525 = T5_32417; ({ const Value t62526[] = {Value(1.0)}; invoke(t62525, NM(158), SITE(38646), t62526, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2311, undefined, t62524, uint32_t(4)); })); Value u_32418 = element(t62528, 0.0); Value off3_32419 = element(t62528, 1.0); Value h4_32420 = element(t62528, 2.0); Value z_32421 = add(get(i_32416, NM(139), SITE(38647)), off3_32419); Value P15_32422 = ({ const Value t62529[] = {K_32415, ({ const Value t62530 = K_32415; ({ const Value t62531[] = {add(get(i_32416, NM(78), SITE(38648)), u_32418), z_32421}; invoke(t62530, NM(323), SITE(38649), t62531, uint32_t(2)); }); }), ({ const Value t62532 = K_32415; ({ const Value t62533[] = {Value(0.0), z_32421}; invoke(t62532, NM(324), SITE(38650), t62533, uint32_t(2)); }); }), Value(({ Value t62534 = get(K_32415, NM(202), SITE(38651)); (num(t62534) / num(add(z_32421, get(K_32415, NM(314), SITE(38652))))); })), get(T5_32417, NM(49), SITE(38653)), ({ const Value t62535[] = {h4_32420, Value(0.2)}; call(G.broad_2313, undefined, t62535, uint32_t(2)); })}; call(G.pen6_3233, undefined, t62529, uint32_t(6)); }); Value q2_32423 = get(T5_32417, NM(270), SITE(38654)); const Value t62536 = K_32415; needObject(t62536); Value L3_32424 = get(t62536, NM(192), SITE(38655));
if ((({ Value t62540 = ({ const Value t62537 = P15_32422; ({ const Value t62538[] = {Value(0.0)}; invoke(t62537, NM(114), SITE(38656), t62538, uint32_t(1)); }); }); less(t62540, Value(({ Value t62539 = get(get(K_32415, NM(113), SITE(38657)), NM(7), SITE(38658)); (num(t62539) - (160.0 * num(get(P15_32422, NM(265), SITE(38659))))); })), 0); }) || ({ Value t62544 = ({ const Value t62541 = P15_32422; ({ const Value t62542[] = {Value(0.0)}; invoke(t62541, NM(114), SITE(38660), t62542, uint32_t(1)); }); }); less(t62544, ({ Value t62543 = get(K_32415, NM(327), SITE(38661)); add(t62543, Value((160.0 * num(get(P15_32422, NM(265), SITE(38662)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62545 = P15_32422; ({ const Value t62546[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62547[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_32423, undefined, t62547, uint32_t(1)); })}; invoke(t62545, NM(275), SITE(38663), t62546, uint32_t(2)); }); });
(void)({ const Value t62548 = P15_32422; ({ const Value t62549[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62550[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_32423, undefined, t62550, uint32_t(1)); })}; invoke(t62548, NM(275), SITE(38664), t62549, uint32_t(2)); }); });
(void)({ const Value t62551 = P15_32422; ({ const Value t62552[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62553[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62553, uint32_t(1)); })}; invoke(t62551, NM(113), SITE(38665), t62552, uint32_t(5)); }); });
(void)({ const Value t62554 = P15_32422; ({ const Value t62555[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62556[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62556, uint32_t(1)); })}; invoke(t62554, NM(113), SITE(38666), t62555, uint32_t(5)); }); });
(void)({ const Value t62557 = P15_32422; ({ const Value t62558[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62559[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62559, uint32_t(1)); })}; invoke(t62557, NM(113), SITE(38667), t62558, uint32_t(5)); }); });
(void)({ const Value t62560 = P15_32422; ({ const Value t62561[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62562[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32423, undefined, t62562, uint32_t(1)); })}; invoke(t62560, NM(113), SITE(38668), t62561, uint32_t(5)); }); });
(void)({ const Value t62563 = P15_32422; ({ const Value t62564[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62565[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62565, uint32_t(1)); }), Value(false)}; invoke(t62563, NM(113), SITE(38669), t62564, uint32_t(6)); }); });
(void)({ const Value t62566[] = {K_32415, P15_32422, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_32416, NM(137), SITE(38670)), made(SHAPE(558), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3249, undefined, t62566, uint32_t(10)); });
(void)({ const Value t62567 = P15_32422; ({ const Value t62568[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62569[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_32423, undefined, t62569, uint32_t(1)); }), Value(false)}; invoke(t62567, NM(113), SITE(38671), t62568, uint32_t(6)); }); });
if (less(({ const Value t62570[] = {K_32415}; call(G.eve3_3242, undefined, t62570, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62571 = P15_32422; ({ const Value t62572[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62573 = K_32415; ({ const Value t62574[] = {({ const Value t62575 = K_32415; ({ const Value t62576[] = {get(L3_32424, NM(303), SITE(38672)), G.WHITE24_3222, Value(0.5)}; invoke(t62575, NM(264), SITE(38673), t62576, uint32_t(3)); }); }), Value(0.4)}; invoke(t62573, NM(263), SITE(38674), t62574, uint32_t(2)); }); }), Value(false)}; invoke(t62571, NM(275), SITE(38675), t62572, uint32_t(3)); }); });
}
(void)({ const Value t62577[] = {K_32415, P15_32422, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_32416, NM(137), SITE(38676)), ({ const Value t62578 = K_32415; ({ const Value t62579[] = {get(L3_32424, NM(303), SITE(38677)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62578, NM(264), SITE(38678), t62579, uint32_t(3)); }); })}; call(G.steam_3291, undefined, t62577, uint32_t(9)); });
return undefined;
}
Value w3749(const Call& c) { (void)c;  return Value(f3749(c[0], c[1], c[2])); }
// function 101810
Value w3778(const Call& c) { (void)c;     Value r_32621 = c[0]; 
return ({ const Value t63125 = get(r_32621, NM(1691), SITE(38959)); truthy(t63125) ? t63125 : Value(0.0); });
}
// function 105240
Value w3879(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33540 = c[0]; 
return Value((std::fabs((X_33524 - num(get(q2_33540, NM(78), SITE(39779))))) < 150.0));
}
// function 105413
Value w3907(const Call& c) { (void)c;     Value t_33740 = c[0]; 
return get(t_33740, NM(203), SITE(39932));
}
// function 105747
Value w3975(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34048 = c[0]; 
return ({ const Value t65519[] = {sc_33970, get(e_34048, NM(1130), SITE(40533))}; call(G.A__3553, undefined, t65519, uint32_t(2)); });
}
// function 106276
Value w4023(const Call& c) { (void)c;   const Value T5_34354 = c.fn->held_()[0]; const Value sc_34355 = c.fn->held_()[1]; const Value L3_34356 = c.fn->held_()[2]; const Value i_34357 = c.fn->held_()[3]; const Value S37_34361 = c.fn->held_()[4];   
return f4009(T5_34354, sc_34355, L3_34356, i_34357, S37_34361);
}
// function 106575
Value w4050(const Call& c) { (void)c;   const Value lo_34529 = c.fn->held_()[0];  Value p2_34558 = c[0]; 
return Value((f4041(p2_34558) + 0.45));
}
// function 107315
Value w4096(const Call& c) { (void)c;     Value u_34953 = c[0]; 
return Value((1.0 - num(u_34953)));
}
// mend 110014
Value f4179(Value w_35600, Value P15_35601, Value at15_35602, double S03_35603, Value S110_35604) { Globals& G = *now_; 
Value lies3_35605 = (truthy(get(w_35600, NM(123), SITE(41737))) ? ({ Value t67891 = ({ const Value t67888[] = {w_35600}; call(G.siteOf_3693, undefined, t67888, uint32_t(1)); }); Value t67892 = ({ const Value t67889[] = {Value((S03_35603 - num(get(get(w_35600, NM(123), SITE(41729)), NM(78), SITE(41730))))), Value((-62.0))}; call(G.max10_3697, undefined, t67889, uint32_t(2)); }); Value t67893 = ({ const Value t67890[] = {Value((num(S110_35604) - num(get(get(w_35600, NM(123), SITE(41731)), NM(78), SITE(41732))))), get(get(w_35600, NM(123), SITE(41733)), NM(76), SITE(41734))}; call(G.min10_3696, undefined, t67890, uint32_t(2)); }); f4136(t67891, t67892, t67893, get(get(w_35600, NM(123), SITE(41735)), NM(1763), SITE(41736))); }) : null);
if (truthy(({ const Value t67895 = lies3_35605; !truthy(t67895) ? t67895 : Value(((!truthy(lengthOf(lies3_35605, SITE(41738))) || ({ double t67894 = (S03_35603 - num(get(get(w_35600, NM(123), SITE(41739)), NM(78), SITE(41740)))); less(Value(t67894), get(get(w_35600, NM(123), SITE(41741)), NM(76), SITE(41742)), 1); })) || ((num(S110_35604) - num(get(get(w_35600, NM(123), SITE(41743)), NM(78), SITE(41744)))) < (-62.0)))); }))) {
return null;
}
Value A3_35606 = (truthy(lies3_35605) ? made(SHAPE(620), {Value(function(w4180, "strips", 0, {}, 2)), Value(function(w4181, "marks", 0, {}, 2)), Value(function(w4182, "look", 0, {w_35600}, 2))}) : ({ const Value t67896[] = {w_35600}; call(G.ageOf_1619, undefined, t67896, uint32_t(1)); })); Value V5_35607 = Value(array()); double step4_35608 = ({ Value t67897 = get(element(P15_35601, 1.0), NM(78), SITE(41745)); (num(t67897) - num(get(element(P15_35601, 0.0), NM(78), SITE(41746)))); });







for (Walk t67898(({ const Value t67899 = A3_35606; ({ const Value t67900[] = {Value(S03_35603), S110_35604}; invoke(t67899, NM(1331), SITE(41747), t67900, uint32_t(2)); }); })); t67898.next();) { Value q2_35738 = t67898.now();
if (({ Value t67901 = get(q2_35738, NM(1332), SITE(41748)); !equal(t67901, ({ 0.0; undefined; })); })) {
{
{ Value s2_35739 = get(q2_35738, NM(126), SITE(41749));
for (; ({ Value t67903 = s2_35739; less(t67903, Value((num(get(q2_35738, NM(127), SITE(41750))) - 0.01)), 0); }); ) {
{
Value e_35740 = ({ const Value t67904[] = {get(q2_35738, NM(127), SITE(41751)), Value((num(add(({ const Value t67905[] = {Value(((num(s2_35739) / step4_35608) + 0.000001))}; call(G.floor7_3698, undefined, t67905, uint32_t(1)); }), Value(1.0))) * step4_35608))}; call(G.min10_3696, undefined, t67904, uint32_t(2)); }); Value c0_35742 = ({ Value t67906 = get(q2_35738, NM(202), SITE(41752)); f4185(t67906, f4202(s2_35739, q2_35738)); }); Value c1_35743 = ({ Value t67907 = get(q2_35738, NM(202), SITE(41753)); f4185(t67907, f4202(e_35740, q2_35738)); }); Value l0_35744 = ({ Value t67910 = s2_35739; f4183(t67910, ({ const Value t67908 = q2_35738; ({ const Value t67909[] = {s2_35739}; invoke(t67908, NM(1017), SITE(41754), t67909, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); }); Value l1_35745 = ({ Value t67913 = s2_35739; f4183(t67913, ({ const Value t67911 = q2_35738; ({ const Value t67912[] = {s2_35739}; invoke(t67911, NM(1018), SITE(41755), t67912, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); }); Value r0_35746 = f4183(e_35740, ({ const Value t67914 = q2_35738; ({ const Value t67915[] = {e_35740}; invoke(t67914, NM(1017), SITE(41756), t67915, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); Value r12_35747 = f4183(e_35740, ({ const Value t67916 = q2_35738; ({ const Value t67917[] = {e_35740}; invoke(t67916, NM(1018), SITE(41757), t67917, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602);
(void)f4184(l1_35745, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(l0_35744, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(r0_35746, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)f4184(l1_35745, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(r0_35746, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)f4184(r12_35747, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)(s2_35739 = e_35740);
}
} }
}
} else {
if (truthy(get(q2_35738, NM(516), SITE(41758)))) {
{
Value l_35750 = listed({listed({get(q2_35738, NM(126), SITE(41759)), ({ const Value t67918 = q2_35738; ({ const Value t67919[] = {get(q2_35738, NM(126), SITE(41760))}; invoke(t67918, NM(1018), SITE(41761), t67919, uint32_t(1)); }); })})});
{ double s2_35751 = (num(({ const Value t67921[] = {Value(((num(get(q2_35738, NM(126), SITE(41762))) / step4_35608) + 0.01))}; call(G.ceil_3699, undefined, t67921, uint32_t(1)); })) * step4_35608);
for (; ({ double t67922 = s2_35751; less(Value(t67922), get(q2_35738, NM(127), SITE(41763)), 0); }); (void)(s2_35751 = (s2_35751 + step4_35608))) {
(void)({ const Value t67923 = l_35750; ({ const Value t67924[] = {listed({Value(s2_35751), ({ const Value t67925 = q2_35738; ({ const Value t67926[] = {Value(s2_35751)}; invoke(t67925, NM(1018), SITE(41764), t67926, uint32_t(1)); }); })})}; invoke(t67923, NM(2), SITE(41765), t67924, uint32_t(1)); }); });
} }
(void)({ const Value t67927 = l_35750; ({ const Value t67928[] = {listed({get(q2_35738, NM(127), SITE(41766)), ({ const Value t67929 = q2_35738; ({ const Value t67930[] = {get(q2_35738, NM(127), SITE(41767))}; invoke(t67929, NM(1018), SITE(41768), t67930, uint32_t(1)); }); })})}; invoke(t67927, NM(2), SITE(41769), t67928, uint32_t(1)); }); });
(void)f4198(l_35750, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602);
}
}
}
}
if (truthy(lies3_35605)) {
{

for (Walk t67931(lies3_35605); t67931.next();) { Value q2_35755 = t67931.now();
if (!truthy(get(q2_35755, NM(160), SITE(41770)))) {
if (truthy(get(q2_35755, NM(254), SITE(41771)))) { (void)({ Value t67932 = f4203(get(q2_35755, NM(254), SITE(41772)), w_35600); f4190(t67932, get(q2_35755, NM(202), SITE(41773)), w_35600, A3_35606, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607); });
 } else { (void)({ Value t67933 = f4203(get(q2_35755, NM(204), SITE(41774)), w_35600); Value t67934 = get(q2_35755, NM(4), SITE(41775)); f4198(t67933, t67934, get(q2_35755, NM(202), SITE(41776)), undefined, step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602); });
 }
}
}
}
}
Value L3_35617 = Value(array());
{ Value j_35756 = ({ const Value t67936[] = {Value(((S03_35603 - 80.0) / G.CELL7_1594))}; call(G.floor7_3698, undefined, t67936, uint32_t(1)); });
for (; less(Value(({ Value t67937 = j_35756; (num(t67937) * G.CELL7_1594); })), S110_35604, 0); (j_35756 = Value((num(j_35756) + 1.0)))) {
for (Walk t67938(({ const Value t67939 = A3_35606; ({ const Value t67940[] = {j_35756}; invoke(t67939, NM(1151), SITE(41777), t67940, uint32_t(1)); }); })); t67938.next();) { Value m3_35757 = t67938.now();
{
if (truthy(({ const Value t67942 = ({ const Value t67941 = get(m3_35757, NM(402), SITE(41778)); truthy(t67941) ? t67941 : Value(less(get(m3_35757, NM(127), SITE(41779)), Value(S03_35603), 0)); }); truthy(t67942) ? t67942 : Value(less(get(m3_35757, NM(126), SITE(41780)), S110_35604, 1)); }))) {
continue;
}
if (equal(get(m3_35757, NM(153), SITE(41781)), TX(840))) {
(void)({ const Value t67943 = L3_35617; ({ const Value t67944[] = {m3_35757}; invoke(t67943, NM(2), SITE(41782), t67944, uint32_t(1)); }); });
} else {
{
(void)({ Value t67945 = get(m3_35757, NM(254), SITE(41783)); f4190(t67945, get(m3_35757, NM(202), SITE(41784)), w_35600, A3_35606, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607); });
if (truthy(({ const bool t67946 = less(get(m3_35757, NM(227), SITE(41785)), Value(0.5), 1); t67946 ? Value(t67946) : get(m3_35757, NM(96), SITE(41786)); }))) {
(void)({ const Value t67947 = L3_35617; ({ const Value t67948[] = {made(SHAPE(621), {get(m3_35757, NM(254), SITE(41787)), Value(0.05), ({ const Value t67949 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67950[] = {Value(function(w4205, "", 0, {m3_35757}, 2))}; invoke(t67949, NM(16), SITE(41788), t67950, uint32_t(1)); }); }), Value(1.0)})}; invoke(t67947, NM(2), SITE(41789), t67948, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t67951(L3_35617); t67951.next();) { Value m3_35758 = t67951.now();
(void)({ Value t67952 = get(m3_35758, NM(254), SITE(41790)); Value t67953 = get(m3_35758, NM(4), SITE(41791)); Value t67954 = get(m3_35758, NM(202), SITE(41792)); f4198(t67952, t67953, t67954, get(m3_35758, NM(410), SITE(41793)), step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602); });
}
return (truthy(lengthOf(V5_35607, SITE(41795))) ? ({ const Value t67955[] = {V5_35607}; construct(global(NM(540), SITE(41794)), t67955, uint32_t(1)); }) : null);
}
// band4 110305
Value f4221(Value S37_35916, Value L3_35917, Value p_35918, Value at15_35919, double o_35920, double w_35921, double d_35922, Value y02_35923, Value y12_35924, Value tilt2_35925, Value col_35926) { Globals& G = *now_; 
Value a2_35927 = ({ const Value t68276 = S37_35916; ({ const Value t68277[] = {p_35918, Value(0.02)}; invoke(t68276, NM(653), SITE(41942), t68277, uint32_t(2)); }); }); Value b_35928 = ({ const Value t68278 = S37_35916; ({ const Value t68279[] = {p_35918, Value((-d_35922))}; invoke(t68278, NM(653), SITE(41943), t68279, uint32_t(2)); }); }); double l_35929 = (o_35920 - (w_35921 / 2.0)); double r_35930 = (o_35920 + (w_35921 / 2.0)); double k_35931 = ((o_35920 > 0.0) ? 1.0 : (-1.0)); double hl_35932 = (((-num(tilt2_35925)) * k_35931) / 2.0); double hr_35933 = ((num(tilt2_35925) * k_35931) / 2.0);
(void)({ const Value t68280 = L3_35917; ({ const Value t68281[] = {f4222(a2_35927, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), ({ const Value t68282[] = {col_35926, Value(0.86)}; call(G.dim9_3728, undefined, t68282, uint32_t(2)); }), Value(3.0)}; invoke(t68280, NM(1663), SITE(41944), t68281, uint32_t(6)); }); });
if ((o_35920 > 0.0)) {
(void)({ const Value t68283 = L3_35917; ({ const Value t68284[] = {f4222(b_35928, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), ({ const Value t68285[] = {col_35926, Value(0.72)}; call(G.dim9_3728, undefined, t68285, uint32_t(2)); }), Value(3.0)}; invoke(t68283, NM(1663), SITE(41945), t68284, uint32_t(6)); }); });
} else {
(void)({ const Value t68286 = L3_35917; ({ const Value t68287[] = {f4222(a2_35927, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), ({ const Value t68288[] = {col_35926, Value(0.72)}; call(G.dim9_3728, undefined, t68288, uint32_t(2)); }), Value(3.0)}; invoke(t68286, NM(1663), SITE(41946), t68287, uint32_t(6)); }); });
}
(void)({ const Value t68289 = L3_35917; ({ const Value t68290[] = {f4222(b_35928, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), ({ const Value t68291[] = {col_35926, Value(0.8)}; call(G.dim9_3728, undefined, t68291, uint32_t(2)); }), Value(3.0)}; invoke(t68289, NM(1663), SITE(41947), t68290, uint32_t(6)); }); });
return undefined;
}
// function 112752
Value w4298(const Call& c) { (void)c;   const Value ys_36477 = c.fn->held_()[0];  Value y_36492 = c[0]; Value i_36493 = c[1]; 
return Value((!truthy(i_36493) || ((num(y_36492) - num(element(ys_36477, (num(i_36493) - 1.0)))) > 1.6)));
}
// loose 113163
Value f4395(Value c2_36973, Value card4_36974, Value f3_36975, Value sheet10_36976, Value hint3_36977) { Globals& G = *now_; if (missing(hint3_36977)) hint3_36977 = Value(object()); 
if (truthy(get(hint3_36977, NM(305), SITE(43653)))) {
return Value(array());
}
double W9_36978 = ({ Value t70284 = get(card4_36974, NM(256), SITE(43654)); (num(t70284) - num(get(card4_36974, NM(255), SITE(43655)))); }); double H6_36979 = ({ Value t70285 = get(card4_36974, NM(258), SITE(43656)); (num(t70285) - num(get(card4_36974, NM(257), SITE(43657)))); }); double k_36980 = Jmin(Jmin((420.0 / W9_36978), (320.0 / H6_36979)), 12.0); double w_36981 = std::ceil((W9_36978 * k_36980)); double h4_36982 = std::ceil((H6_36979 * k_36980)); Value g_36983 = ({ const Value t70286[] = {Value(w_36981), Value(h4_36982)}; call(sheet10_36976, undefined, t70286, uint32_t(2)); });
(void)({ const Value t70287 = g_36983; ({ const Value t70288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70287, NM(568), SITE(43658), t70288, uint32_t(6)); }); });
(void)({ const Value t70289 = TX(2493); set(g_36983, NM(238), t70289, SITE(43659)); t70289; });
(void)({ const Value t70290 = g_36983; ({ const Value t70291[] = {get(c2_36973, NM(1535), SITE(43660)), Value(0.0), Value(0.0), Value(w_36981), Value(h4_36982)}; invoke(t70290, NM(47), SITE(43661), t70291, uint32_t(5)); }); });
(void)({ const Value t70292 = TX(2494); set(g_36983, NM(238), t70292, SITE(43662)); t70292; });
(void)({ const double t70294 = Jmax(Jmax(4.5, (0.55 * k_36980)), ((3.0 / num(({ const Value t70293 = get(card4_36974, NM(1542), SITE(43663)); truthy(t70293) ? t70293 : Value(9.0); }))) * k_36980)); set(g_36983, NM(183), Value(t70294), SITE(43664)); t70294; });
(void)({ const Value t70295 = TX(91); set(g_36983, NM(177), t70295, SITE(43665)); t70295; });
(void)({ const Value t70297 = ({ const Value t70296 = TX(15); set(g_36983, NM(179), t70296, SITE(43666)); t70296; }); set(g_36983, NM(27), t70297, SITE(43667)); t70297; });
Value line9_36984 = get(g_36983, NM(183), SITE(43668));
for (Walk t70298(get(f3_36975, NM(204), SITE(43669))); t70298.next();) { Value s2_36996 = t70298.now();
for (Walk t70299(listed({listed({get(s2_36996, NM(254), SITE(43670)), get(s2_36996, NM(15), SITE(43671))}), listed({({ Value t70302; t70302 = ({ const Value t70303 = get(s2_36996, NM(279), SITE(43672)); if (t70303.none()) goto L70301; get(t70303, NM(254), SITE(43673)); }); L70301: t70302; }), ({ Value t70305; t70305 = ({ const Value t70306 = get(s2_36996, NM(279), SITE(43674)); if (t70306.none()) goto L70304; get(t70306, NM(15), SITE(43675)); }); L70304: t70305; })}), listed({({ Value t70308; t70308 = ({ const Value t70309 = get(s2_36996, NM(1205), SITE(43676)); if (t70309.none()) goto L70307; get(t70309, NM(254), SITE(43677)); }); L70307: t70308; }), ({ Value t70311; t70311 = ({ const Value t70312 = get(s2_36996, NM(1205), SITE(43678)); if (t70312.none()) goto L70310; get(t70312, NM(15), SITE(43679)); }); L70310: t70311; })})})); t70299.next();) { const Value t70300 = listOf(t70299.now()); Value p_36997 = element(t70300, 0.0); Value r_36998 = element(t70300, 1.0);
if (truthy(p_36997)) {
{
(void)({ const Value t70313 = (truthy(r_36998) ? Value(Jmax(num(line9_36984), ((0.06 * num(get(s2_36996, NM(4), SITE(43680)))) * k_36980))) : line9_36984); set(g_36983, NM(183), t70313, SITE(43681)); t70313; });
(void)({ const Value t70314 = g_36983; invoke(t70314, NM(180), SITE(43682), nullptr, uint32_t(0)); });
(void)({ const Value t70315 = p_36997; ({ const Value t70316[] = {Value(function(w4396, "", 2, {g_36983, card4_36974, Value(k_36980)}, 2))}; invoke(t70315, NM(21), SITE(43683), t70316, uint32_t(1)); }); });
(void)({ const Value t70317 = g_36983; invoke(t70317, NM(185), SITE(43684), nullptr, uint32_t(0)); });
(void)({ const Value t70318 = g_36983; invoke(t70318, NM(182), SITE(43685), nullptr, uint32_t(0)); });
(void)({ const Value t70319 = g_36983; invoke(t70319, NM(184), SITE(43686), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70320 = TX(110); set(g_36983, NM(238), t70320, SITE(43687)); t70320; });
Value d_36985 = get(({ const Value t70321 = g_36983; ({ const Value t70322[] = {Value(0.0), Value(0.0), Value(w_36981), Value(h4_36982)}; invoke(t70321, NM(592), SITE(43688), t70322, uint32_t(4)); }); }), NM(587), SITE(43689)); double q2_36986 = 4.0; double nx_36987 = std::ceil((w_36981 / q2_36986)); double ny_36988 = std::ceil((h4_36982 / q2_36986)); Value on13_36989 = ({ const Value t70323[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1174), SITE(43690)), t70323, uint32_t(1)); });
{ double y_37002 = 0.0;
for (; (y_37002 < h4_36982); (y_37002 = (y_37002 + 1.0))) {
{ double x_37003 = 0.0;
for (; (x_37003 < w_36981); (x_37003 = (x_37003 + 1.0))) {
if (less(element(d_36985, ((({ double t70326 = (y_37002 * w_36981); (t70326 + x_37003); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t70328 = 1.0; put(on13_36989, Value(({ double t70327 = (double(i32((y_37002 / q2_36986)) | i32(0.0)) * nx_36987); (t70327 + double(i32((x_37003 / q2_36986)) | i32(0.0))); })), Value(t70328)); t70328; });
}
} }
} }
Value tr_36990 = ({ const Value t70329[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1174), SITE(43691)), t70329, uint32_t(1)); }); Value woods4_36991 = ({ const Value t70333 = ({ Value t70331; t70331 = ({ const Value t70332 = get(card4_36974, NM(1791), SITE(43692)); if (t70332.none()) goto L70330; get(t70332, NM(250), SITE(43693)); }); L70330: t70331; }); truthy(t70333) ? t70333 : Value(array()); });
(void)({ const Value t70334 = woods4_36991; ({ const Value t70335[] = {Value(function(w4397, "", 2, {card4_36974, Value(k_36980), Value(q2_36986), Value(ny_36988), Value(nx_36987), on13_36989, tr_36990}, 2))}; invoke(t70334, NM(21), SITE(43694), t70335, uint32_t(1)); }); });
Value id_36992 = ({ const Value t70336[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1325), SITE(43695)), t70336, uint32_t(1)); }); Value out10_36993 = Value(array()); Value lumps_36994 = Value(array());
double n3_36995 = 0.0;
{ double i_37015 = 0.0;
for (; ({ double t70338 = i_37015; less(Value(t70338), lengthOf(on13_36989, SITE(43696)), 0); }); (i_37015 = (i_37015 + 1.0))) {
{
if (truthy(({ const bool t70339 = !truthy(element(on13_36989, i_37015)); t70339 ? Value(t70339) : element(id_36992, i_37015); }))) {
continue;
}
Value st4_37016 = listed({Value(i_37015)}); Value l_37017 = Value(array());
(void)({ double t70341 = i_37015; ({ const double t70340 = (n3_36995 = (n3_36995 + 1.0)); put(id_36992, Value(t70341), Value(t70340)); t70340; }); });
while (truthy(lengthOf(st4_37016, SITE(43697)))) {
{
Value e_37039 = ({ const Value t70342 = st4_37016; invoke(t70342, NM(223), SITE(43698), nullptr, uint32_t(0)); }); double x_37040 = Jmod(num(e_37039), nx_36987); double y_37041 = double(i32((num(e_37039) / nx_36987)) | i32(0.0));
(void)({ const Value t70343 = l_37017; ({ const Value t70344[] = {e_37039}; invoke(t70343, NM(2), SITE(43699), t70344, uint32_t(1)); }); });
{ double dy_37042 = (-1.0);
for (; (dy_37042 < 2.0); (dy_37042 = (dy_37042 + 1.0))) {
{ double dx_37043 = (-1.0);
for (; (dx_37043 < 2.0); (dx_37043 = (dx_37043 + 1.0))) {
{
double X_37044 = (x_37040 + dx_37043); double Y2_37045 = (y_37041 + dy_37042);
if (((((X_37044 < 0.0) || (Y2_37045 < 0.0)) || (X_37044 >= nx_36987)) || (Y2_37045 >= ny_36988))) {
continue;
}
double o_37046 = ((Y2_37045 * nx_36987) + X_37044);
if (truthy(({ const Value t70349 = ({ const Value t70347 = element(on13_36989, o_37046); !truthy(t70347) ? t70347 : Value(!truthy(element(id_36992, o_37046))); }); !truthy(t70349) ? t70349 : Value(({ Value t70348 = element(tr_36990, o_37046); equal(t70348, element(tr_36990, i_37015)); })); }))) {
{
(void)({ const double t70350 = n3_36995; put(id_36992, Value(o_37046), Value(t70350)); t70350; });
(void)({ const Value t70351 = st4_37016; ({ const Value t70352[] = {Value(o_37046)}; invoke(t70351, NM(2), SITE(43700), t70352, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_37018 = box(Value(nx_36987)); Box* x12_37019 = box(Value(0.0)); Box* y02_37020 = box(Value(ny_36988)); Box* y12_37021 = box(Value(0.0));
for (Walk t70353(l_37017); t70353.next();) { Value e_37047 = t70353.now();
{
double x_37048 = Jmod(num(e_37047), nx_36987); double y_37049 = double(i32((num(e_37047) / nx_36987)) | i32(0.0));
(void)(x02_37018->v = Value(Jmin(num(x02_37018->v), x_37048)));
(void)(x12_37019->v = Value(Jmax(num(x12_37019->v), (x_37048 + 1.0))));
(void)(y02_37020->v = Value(Jmin(num(y02_37020->v), y_37049)));
(void)(y12_37021->v = Value(Jmax(num(y12_37021->v), (y_37049 + 1.0))));
}
}
double low9_37024 = f4401(num(y12_37021->v), card4_36974, q2_36986, k_36980); double top3_37025 = f4401(num(y02_37020->v), card4_36974, q2_36986, k_36980); double wide4_37026 = ({ Value t70354 = f4400(x12_37019->v, card4_36974, q2_36986, k_36980); (num(t70354) - num(f4400(x02_37018->v, card4_36974, q2_36986, k_36980))); });
if (((top3_37025 < 0.45) || ((((top3_37025 - low9_37024) * wide4_37026) < 0.12) && less(lengthOf(l_37017, SITE(43701)), Value(2.0), 0)))) {
continue;
}
Box* b_37027 = box(Value(0.0));
double mid5_37028 = (truthy(element(tr_36990, i_37015)) ? (num(({ Value t70355 = element(element(woods4_36991, (num(element(tr_36990, i_37015)) - 1.0)), 0.0); add(t70355, element(element(woods4_36991, (num(element(tr_36990, i_37015)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t70356 = f4400(x02_37018->v, card4_36974, q2_36986, k_36980); add(t70356, f4400(x12_37019->v, card4_36974, q2_36986, k_36980)); })) / 2.0));
if (less(Value(low9_37024), add((truthy(get(hint3_36977, NM(392), SITE(43703))) ? ({ const Value t70357 = hint3_36977; ({ const Value t70358[] = {Value(mid5_37028)}; invoke(t70357, NM(392), SITE(43702), t70358, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_37027->v = Value((num(({ const Value t70359 = global(NM(14), SITE(43704)); ({ Arr* t70360 = array(2); t70360->push(Value(0.0)); spread(t70360, ({ const Value t70363 = ({ const Value t70361 = get(f3_36975, NM(204), SITE(43705)); ({ const Value t70362[] = {Value(function(w4402, "", 1, {Value(reinterpret_cast<uint64_t>(x02_37018), 0), Value(reinterpret_cast<uint64_t>(x12_37019), 0), card4_36974, Value(q2_36986), Value(k_36980)}, 2))}; invoke(t70361, NM(53), SITE(43706), t70362, uint32_t(1)); }); }); ({ const Value t70364[] = {Value(function(w4403, "", 1, {}, 2))}; invoke(t70363, NM(16), SITE(43707), t70364, uint32_t(1)); }); })); const Value t70360r = invoke(t70359, NM(252), SITE(43708), t70360->a, uint32_t(t70360->n)); keep(t70360); t70360r; }); })) - 0.12)));
}
} else {
{
Value t_37054 = Value((-9.0));
for (Walk t70365(get(f3_36975, NM(204), SITE(43709))); t70365.next();) { Value s2_37055 = t70365.now();
{
Value y_37056 = (truthy(get(s2_37055, NM(279), SITE(43713))) ? get(get(s2_37055, NM(279), SITE(43710)), NM(258), SITE(43711)) : get(s2_37055, NM(258), SITE(43712)));
if (((((mid5_37028 > (num(get(s2_37055, NM(255), SITE(43714))) - 0.5)) && less(Value(mid5_37028), add(get(s2_37055, NM(256), SITE(43715)), Value(0.5)), 0)) && less(y_37056, t_37054, 1)) && less(Value(low9_37024), get(s2_37055, NM(257), SITE(43716)), 1))) {
{
(void)(t_37054 = y_37056);
(void)(b_37027->v = (((equal(get(s2_37055, NM(57), SITE(43719)), TX(2492)) || equal(get(s2_37055, NM(57), SITE(43720)), TX(1937))) || ((low9_37024 > (num(y_37056) - 0.7)) && !equal(get(s2_37055, NM(57), SITE(43721)), TX(957)))) ? ({ Value t70366 = get(s2_37055, NM(127), SITE(43717)); add(t70366, Value((num(get(s2_37055, NM(1006), SITE(43718))) / 2.0))); }) : Value((num(({ const Value t70367[] = {s2_37055, Value(low9_37024)}; call(G.lean2_3802, undefined, t70367, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_37029 = (truthy(get(hint3_36977, NM(392), SITE(43723))) ? ({ const Value t70368 = hint3_36977; ({ const Value t70369[] = {Value(mid5_37028)}; invoke(t70368, NM(392), SITE(43722), t70369, uint32_t(1)); }); }) : Value(0.0)); bool foot8_37030 = less(Value(low9_37024), add(soil_37029, Value(1.4)), 0); bool thick_37031 = (({ Value t70373 = lengthOf(l_37017, SITE(43724)); (num(t70373) / ({ double t70372 = ({ Value t70370 = x12_37019->v; (num(t70370) - num(x02_37018->v)); }); (t70372 * ({ Value t70371 = y12_37021->v; (num(t70371) - num(y02_37020->v)); })); })); }) > 0.42); Value plant5_37032 = ({ const Value t70374 = Value(function(w4404, "", 0, {Value(nx_36987), Value(reinterpret_cast<uint64_t>(y12_37021), 0), Value(reinterpret_cast<uint64_t>(y02_37020), 0), l_37017}, 2)); call(t70374, undefined, nullptr, uint32_t(0)); }); Value twin_37033 = ((((((((!truthy(get(hint3_36977, NM(1792), SITE(43725))) && !thick_37031) && !truthy(plant5_37032)) && (wide4_37026 > (0.42 * (top3_37025 - low9_37024)))) && (low9_37024 < 1.4)) && ((top3_37025 - low9_37024) > 9.0)) && (wide4_37026 > 5.0)) && (wide4_37026 < (6.0 * (top3_37025 - low9_37024)))) ? ({ const Value t70375[] = {Value((0.2 * wide4_37026)), Value(1.6), Value(9.0)}; call(G.clamp4_256, undefined, t70375, uint32_t(3)); }) : Value(0.0)); Value leafy_37034 = ({ const Value t70380 = ({ const Value t70379 = ({ const Value t70378 = ({ const Value t70377 = ({ const bool t70376 = thick_37031; t70376 ? Value(t70376) : plant5_37032; }); truthy(t70377) ? t70377 : element(tr_36990, i_37015); }); !truthy(t70378) ? t70378 : Value(foot8_37030); }); !truthy(t70379) ? t70379 : Value((wide4_37026 < 15.0)); }); !truthy(t70380) ? t70380 : Value(less(Value(top3_37025), add(soil_37029, Value(0.8)), 1)); }); bool turn6_37035 = (((!truthy(twin_37033) && !truthy(leafy_37034)) && ((top3_37025 - low9_37024) > 3.5)) && (wide4_37026 < (0.42 * (top3_37025 - low9_37024)))); Value row7_37036 = construct(global(NM(423), SITE(43726)), nullptr, uint32_t(0)); Value from3_37037 = lengthOf(out10_36993, SITE(43727));
for (Walk t70381(l_37017); t70381.next();) { Value e_37065 = t70381.now();
{
double y_37066 = double(i32((num(e_37065) / nx_36987)) | i32(0.0));
(void)({ const Value t70389 = ({ const Value t70388 = ({ const Value t70382 = row7_37036; ({ const Value t70383[] = {Value(y_37066)}; invoke(t70382, NM(197), SITE(43728), t70383, uint32_t(1)); }); }); truthy(t70388) ? t70388 : ({ const Value t70386 = ({ const Value t70384 = row7_37036; ({ const Value t70385[] = {Value(y_37066), Value(array())}; invoke(t70384, NM(200), SITE(43729), t70385, uint32_t(2)); }); }); ({ const Value t70387[] = {Value(y_37066)}; invoke(t70386, NM(197), SITE(43730), t70387, uint32_t(1)); }); }); }); ({ const Value t70390[] = {Value(Jmod(num(e_37065), nx_36987))}; invoke(t70389, NM(2), SITE(43731), t70390, uint32_t(1)); }); });
}
}
Value open11_37038 = Value(array());
{ double y_37067 = num(y02_37020->v);
for (; ({ double t70392 = y_37067; less(Value(t70392), y12_37021->v, 2); }); (y_37067 = (y_37067 + 1.0))) {
{
Value xs_37068 = ({ const Value t70396 = ({ const Value t70395 = ({ const Value t70393 = row7_37036; ({ const Value t70394[] = {Value(y_37067)}; invoke(t70393, NM(197), SITE(43732), t70394, uint32_t(1)); }); }); truthy(t70395) ? t70395 : Value(array()); }); ({ const Value t70397[] = {Value(function(w4405, "", 2, {}, 2))}; invoke(t70396, NM(68), SITE(43733), t70397, uint32_t(1)); }); }); Value runs5_37069 = Value(array());
for (Walk t70398(xs_37068); t70398.next();) { Value x_37073 = t70398.now();
{
Value r_37074 = element(runs5_37069, (num(lengthOf(runs5_37069, SITE(43734))) - 1.0));
if (truthy(({ const Value t70399 = r_37074; !truthy(t70399) ? t70399 : Value(less(x_37073, add(element(r_37074, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t70400 = add(x_37073, Value(1.0)); put(r_37074, Value(1.0), t70400); t70400; });
} else {
(void)({ const Value t70401 = runs5_37069; ({ const Value t70402[] = {listed({x_37073, add(x_37073, Value(1.0))})}; invoke(t70401, NM(2), SITE(43735), t70402, uint32_t(1)); }); });
}
}
}
Value next3_37070 = Value(array());
for (Walk t70403(runs5_37069); t70403.next();) { Value r_37075 = t70403.now();
{
Value i2_37076 = ({ const Value t70404 = open11_37038; ({ const Value t70405[] = {Value(function(w4406, "", 1, {r_37075}, 2))}; invoke(t70404, NM(471), SITE(43736), t70405, uint32_t(1)); }); });
if (less(i2_37076, Value(0.0), 3)) {
(void)({ const Value t70406 = next3_37070; ({ const Value t70407[] = {element(({ const Value t70408 = open11_37038; ({ const Value t70409[] = {i2_37076, Value(1.0)}; invoke(t70408, NM(344), SITE(43737), t70409, uint32_t(2)); }); }), 0.0)}; invoke(t70406, NM(2), SITE(43738), t70407, uint32_t(1)); }); });
} else {
(void)({ const Value t70410 = next3_37070; ({ const Value t70411[] = {listed({element(r_37075, 0.0), element(r_37075, 1.0), Value(y_37067)})}; invoke(t70410, NM(2), SITE(43739), t70411, uint32_t(1)); }); });
}
}
}
for (Walk t70412(open11_37038); t70412.next();) { Value o_37078 = t70412.now();
(void)({ const Value t70413 = out10_36993; ({ const Value t70414[] = {listed({f4400(element(o_37078, 0.0), card4_36974, q2_36986, k_36980), Value(f4401((y_37067 + 0.2), card4_36974, q2_36986, k_36980)), f4400(element(o_37078, 1.0), card4_36974, q2_36986, k_36980), Value(f4401((num(element(o_37078, 2.0)) - 0.2), card4_36974, q2_36986, k_36980)), b_37027->v, (truthy(({ const bool t70415 = turn6_37035; t70415 ? Value(t70415) : leafy_37034; })) ? Value(mid5_37028) : null), Value(foot8_37030), leafy_37034})}; invoke(t70413, NM(2), SITE(43740), t70414, uint32_t(1)); }); });
if (truthy(twin_37033)) { (void)({ const Value t70416 = out10_36993; ({ const Value t70417[] = {listed({f4400(element(o_37078, 0.0), card4_36974, q2_36986, k_36980), Value(f4401((y_37067 + 0.2), card4_36974, q2_36986, k_36980)), f4400(element(o_37078, 1.0), card4_36974, q2_36986, k_36980), Value(f4401((num(element(o_37078, 2.0)) - 0.2), card4_36974, q2_36986, k_36980)), add(b_37027->v, twin_37033), null, Value(true)})}; invoke(t70416, NM(2), SITE(43741), t70417, uint32_t(1)); }); });
 }
}
(void)(open11_37038 = next3_37070);
}
} }
if (truthy(({ const Value t70420 = leafy_37034; !truthy(t70420) ? t70420 : ({ const Value t70418 = get(f3_36975, NM(204), SITE(43742)); ({ const Value t70419[] = {Value(function(w4407, "", 1, {Value(reinterpret_cast<uint64_t>(b_37027), 0), Value(mid5_37028), Value(low9_37024)}, 2))}; invoke(t70418, NM(56), SITE(43743), t70419, uint32_t(1)); }); }); }))) {
{
(void)(b_37027->v = Value((num(b_37027->v) - Jmax(0.0, ((0.46 * wide4_37026) - 0.12)))));
{ Value e_37080 = from3_37037;
for (; ({ Value t70422 = e_37080; less(t70422, lengthOf(out10_36993, SITE(43744)), 0); }); (e_37080 = Value((num(e_37080) + 1.0)))) {
(void)({ Value t70424 = element(out10_36993, e_37080); ({ const Value t70423 = b_37027->v; put(t70424, Value(4.0), t70423); t70423; }); });
} }
}
}
(void)({ const Value t70425 = lumps_36994; ({ const Value t70426[] = {made(SHAPE(638), {({ const Value t70427 = out10_36993; ({ const Value t70428[] = {from3_37037}; invoke(t70427, NM(232), SITE(43745), t70428, uint32_t(1)); }); }), b_37027->v, Value(foot8_37030)})}; invoke(t70425, NM(2), SITE(43746), t70426, uint32_t(1)); }); });
}
} }
(void)f4374(f3_36975, lumps_36994, ((((num(line9_36984) / 2.0) / k_36980) + ((1.5 * q2_36986) / k_36980)) + 0.1), ((2.2 * q2_36986) / k_36980));
for (Walk t70429(({ const Value t70431 = get(f3_36975, NM(253), SITE(43747)); truthy(t70431) ? t70431 : Value(array()); })); t70429.next();) { const Value t70430 = listOf(t70429.now()); Value a2_37081 = element(t70430, 0.0); Value b_37082 = element(t70430, 1.0); Value y_37083 = element(t70430, 2.0);
{
Value s2_37084 = null; Value t_37085 = Value(0.0);
for (Walk t70432(get(f3_36975, NM(204), SITE(43748))); t70432.next();) { Value e_37086 = t70432.now();
{
Value v_37087 = ({ const Value t70433[] = {a2_37081, b_37082, Value((num(get(e_37086, NM(255), SITE(43749))) - 1.0)), add(get(e_37086, NM(256), SITE(43750)), Value(1.0))}; call(G.cross3_3796, undefined, t70433, uint32_t(4)); }); Value up6_37088 = (truthy(get(e_37086, NM(279), SITE(43754))) ? get(get(e_37086, NM(279), SITE(43751)), NM(258), SITE(43752)) : get(e_37086, NM(258), SITE(43753)));
if ((((less(v_37087, t_37085, 1) && less(v_37087, Value((0.5 * (num(b_37082) - num(a2_37081)))), 1)) && less(y_37083, get(e_37086, NM(257), SITE(43755)), 1)) && less(y_37083, add(up6_37088, Value(1.0)), 0))) {
{
(void)(t_37085 = v_37087);
(void)(s2_37084 = e_37086);
}
}
}
}
if (truthy(({ const bool t70437 = (!truthy(s2_37084) || (less(y_37083, Value((num(get(s2_37084, NM(258), SITE(43756))) - 0.1)), 0) && !truthy(({ const Value t70434 = get(s2_37084, NM(279), SITE(43757)); !truthy(t70434) ? t70434 : Value(less(y_37083, Value((num(get(get(s2_37084, NM(279), SITE(43758)), NM(257), SITE(43759))) - 0.1)), 1)); })))); t70437 ? Value(t70437) : ({ const Value t70435 = out10_36993; ({ const Value t70436[] = {Value(function(w4408, "", 1, {y_37083, a2_37081, b_37082}, 2))}; invoke(t70435, NM(56), SITE(43760), t70436, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t70438 = out10_36993; ({ const Value t70439[] = {listed({Value((num(a2_37081) - 0.1)), Value((num(y_37083) - 0.22)), add(b_37082, Value(0.1)), add(y_37083, Value(0.22)), Value((num(({ const Value t70440[] = {s2_37084, y_37083}; call(G.lean2_3802, undefined, t70440, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t70438, NM(2), SITE(43761), t70439, uint32_t(1)); }); });
}
}
return out10_36993;
}
// land2 113404
Value f4419(Value x_37169, Value b_37170, Value swim2_37115, Value sc_37110, Value out10_37112, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136, Value i_37111, Value sg_37118, double cs2_37127, double sn_37128) { 
if (!equal(swim2_37115, ({ 0.0; undefined; }))) {
return swim2_37115;
}
return ({ const Value t70611 = sc_37110; ({ const Value t70612[] = {out10_37112, ({ Value t70613 = add(X_37135, Value((num(element(ex_37141, 0.0)) * num(x_37169)))); add(t70613, Value((num(element(eb_37142, 0.0)) * num(b_37170)))); }), ({ Value t70614 = add(Z6_37136, Value((num(element(ex_37141, 1.0)) * num(x_37169)))); add(t70614, Value((num(element(eb_37142, 1.0)) * num(b_37170)))); }), ({ Value t70615 = get(i_37111, NM(114), SITE(43910)); add(t70615, Value(f4417(x_37169, b_37170, sg_37118, cs2_37127, sn_37128))); })}; invoke(t70611, NM(450), SITE(43911), t70612, uint32_t(4)); }); });
}
// people6 114226
Value f4477(Value w_37546, Value week2_37547) { Globals& G = *now_; 
Value has10_37548 = ({ const Value t71201[] = {({ const Value t71203 = ({ const Value t71202 = week2_37547; truthy(t71202) ? t71202 : TX(2); }); ({ const Value t71204[] = {TX(231)}; invoke(t71203, NM(20), SITE(44392), t71204, uint32_t(1)); }); })}; construct(global(NM(483), SITE(44393)), t71201, uint32_t(1)); }); Value F7_37549 = get(w_37546, NM(1763), SITE(44394)); Value l_37550 = Value(array());
if (truthy(({ const Value t71205 = has10_37548; ({ const Value t71206[] = {TX(2526)}; invoke(t71205, NM(58), SITE(44395), t71206, uint32_t(1)); }); }))) {
(void)({ const Value t71207 = l_37550; ({ const Value t71208[] = {made(SHAPE(647), {Value((-4.5)), Value(2.3), G.kiosk_7215})}; invoke(t71207, NM(2), SITE(44396), t71208, uint32_t(1)); }); });
}
if (truthy(({ const Value t71209 = has10_37548; ({ const Value t71210[] = {TX(2527)}; invoke(t71209, NM(58), SITE(44397), t71210, uint32_t(1)); }); }))) {
(void)({ const Value t71211 = l_37550; ({ const Value t71212[] = {made(SHAPE(647), {Value((-0.4)), Value(11.2), G.small9_7216})}; invoke(t71211, NM(2), SITE(44398), t71212, uint32_t(1)); }); });
}
if (truthy(({ const Value t71213 = has10_37548; ({ const Value t71214[] = {TX(2528)}; invoke(t71213, NM(58), SITE(44399), t71214, uint32_t(1)); }); }))) {
{
double n3_37551 = std::ceil(({ double t71215 = ((num(F7_37549) - 1.5) - 1.0); (t71215 / G.G11_3668); }));
(void)({ const Value t71216 = l_37550; ({ const Value t71217[] = {made(SHAPE(648), {Value(({ double t71218 = (((n3_37551 * G.G11_3668) + 1.5) - 1.4); Jmin(t71218, num(add(F7_37549, Value(6.0)))); })), Value(0.75), G.carla_7214, Value(1.0)})}; invoke(t71216, NM(2), SITE(44400), t71217, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t71219 = has10_37548; ({ const Value t71220[] = {TX(2529)}; invoke(t71219, NM(58), SITE(44401), t71220, uint32_t(1)); }); }))) {
(void)({ const Value t71221 = l_37550; ({ const Value t71222[] = {made(SHAPE(648), {Value(3.1), Value(0.75), G.carla_7214, Value(1.0)})}; invoke(t71221, NM(2), SITE(44402), t71222, uint32_t(1)); }); });
}
return l_37550;
}
// P15 114359
Value f4494(Value X_37641, Value d_37642, Value V5_37619, Value q2_37632) { 
return ({ Value t71432 = ({ const Value t71428 = V5_37619; ({ const Value t71429[] = {get(q2_37632, NM(114), SITE(44570))}; invoke(t71428, NM(114), SITE(44571), t71429, uint32_t(1)); }); }); add(t71432, Value(({ double t71431 = ({ double t71430 = (num(X_37641) - num(get(q2_37632, NM(114), SITE(44572)))); (t71430 * num(get(V5_37619, NM(265), SITE(44573)))); }); (t71431 * f4492(d_37642)); }))); });
}
// lanes 114655
Value w4509(const Call& c) { (void)c;      
return Value(0.0);
}
// function 115093
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value i_38106 = c.fn->held_()[0]; const double o0_38099 = num(c.fn->held_()[1]); const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  const Value t72352 = listOf(c[0]); Value u_38107 = element(t72352, 0.0); Value v_38108 = element(t72352, 1.0); 
return ({ double t72356 = ({ double t72353 = (num(get(G.TOWER3_3689, NM(114), SITE(45079))) - 0.09); (t72353 - (0.02 * num(i_38106))); }); double t72357 = ({ double t72354 = (o0_38099 - num(get(G.TOWER3_3689, NM(458), SITE(45080)))); (t72354 + (num(u_38107) * num(get(G.TOWER3_3689, NM(158), SITE(45081))))); }); f4564(Value(t72356), t72357, ({ Value t72355 = get(G.TOWER3_3689, NM(8), SITE(45082)); add(t72355, Value((num(v_38108) * num(get(G.TOWER3_3689, NM(158), SITE(45083)))))); }), A3_38093, m3_38095, e_38098); });
}
// far7 115413
double f4607(Value p_38374) { 
return ((-num(get(p_38374, NM(1698), SITE(45409)))) - 10.4);
}
Value w4607(const Call& c) { (void)c;  return Value(f4607(c[0])); }
// low9 115413
double f4608(Value X_38375, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { 
return ((f4605(X_38375, H6_38351, a0_38363, b0_38364) < 5.2) ? (-5.0) : (f4605(X_38375, H6_38351, a0_38363, b0_38364) - 1.6));
}
Value w4608(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4608(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// function 115418
Value w4612(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38388 = c[0]; 
return Value((f4606(p_38388, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// function 118651
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38816 = c.fn->held_()[1]; const Value l_38814 = c.fn->held_()[2]; const Value e_38820 = c.fn->held_()[3];  Value v_38822 = c[0]; Value i_38823 = c[1]; 
while ((({ Value t73452 = h4_38821->v; less(t73452, Value((num(lengthOf(have2_38816, SITE(45747))) - 1.0)), 0); }) && less(element(have2_38816, add(h4_38821->v, Value(1.0))), i_38823, 2))) {
(h4_38821->v = Value((num(h4_38821->v) + 1.0)));
}
Value a2_38824 = element(have2_38816, h4_38821->v); Value b_38825 = element(have2_38816, ({ double t73453 = (num(lengthOf(have2_38816, SITE(45748))) - 1.0); Jmin(t73453, num(add(h4_38821->v, Value(1.0)))); }));
return ((less(i_38823, a2_38824, 2) || equal(a2_38824, b_38825)) ? element(element(l_38814, a2_38824), e_38820) : ({ const Value t73454[] = {element(element(l_38814, a2_38824), e_38820), element(element(l_38814, b_38825), e_38820), Value(({ double t73455 = (num(i_38823) - num(a2_38824)); (t73455 / (num(b_38825) - num(a2_38824))); }))}; call(G.mix3_257, undefined, t73454, uint32_t(3)); }));
}
// function 118719
Value w4695(const Call& c) { (void)c;   const Value b_38891 = c.fn->held_()[0];  Value v_38893 = c[0]; Value e_38894 = c[1]; 
return Value((num(element(b_38891, e_38894)) - num(v_38893)));
}
// put7 119163
Value f4770(Value p_39290, Value uv_39291, Value k_39292, Value m3_39293, Value n3_39294, Value V5_39120, Value len2_39081) { 
return ({ const Value t74643 = V5_39120; ({ const Value t74644[] = {Value((num(element(p_39290, 0.0)) / 100.0)), Value((num(element(p_39290, 1.0)) / 100.0)), Value((({ double t74645 = (num(len2_39081) / 2.0); (t74645 - num(element(p_39290, 2.0))); }) / 100.0)), element(uv_39291, 0.0), element(uv_39291, 1.0), k_39292, m3_39293, element(n3_39294, 0.0), element(n3_39294, 1.0), Value((-num(element(n3_39294, 2.0))))}; invoke(t74643, NM(2), SITE(46455), t74644, uint32_t(10)); }); });
}
Value w4770(const Call& c) { (void)c; const Value V5_39120 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1]; return Value(f4770(c[0], c[1], c[2], c[3], c[4], V5_39120, len2_39081)); }
// function 119477
Value w4850(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value v_39699 = c[0]; 
return ({ double t75036 = (-num(element(v_39699, 0.0))); f4769(Value(t75036), element(v_39699, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// function 119597
Value w4864(const Call& c) { (void)c;   const Value a2_39853 = c.fn->held_()[0];  Value v_39859 = c[0]; Value i_39860 = c[1]; 
return Value((num(v_39859) - num(element(a2_39853, i_39860))));
}
// up6 119665
Value f4883(double d_39985, Box* topH_39116, Value len2_39081, Value m3_39983, Value liftH_39114, Value Ol_39089) { 
return ({ Value t75114 = ({ const Value t75109 = ({ const Value t75108[] = {Value(((num(len2_39081) - num(m3_39983)) + d_39985))}; call(topH_39116->v, undefined, t75108, uint32_t(1)); }); !t75109.none() ? t75109 : f4754(Value(((num(len2_39081) - num(m3_39983)) + d_39985)), Ol_39089, len2_39081); }); add(t75114, ({ const Value t75110 = global(NM(14), SITE(46654)); ({ Arr* t75111 = array(1); spread(t75111, ({ const Value t75112 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t75113[] = {Value(function(w4884, "", 1, {liftH_39114, Value(d_39985)}, 2))}; invoke(t75112, NM(16), SITE(46655), t75113, uint32_t(1)); }); })); const Value t75111r = invoke(t75110, NM(251), SITE(46656), t75111->a, uint32_t(t75111->n)); keep(t75111); t75111r; }); })); });
}
// wallfront 121955
Value f4934(Value P15_40186, Value s2_40187, Value unit3_40188) { Globals& G = *now_; 
Value w_40189 = element(element(s2_40187, 1.0), 0.0); Value h4_40190 = element(element(s2_40187, (num(lengthOf(s2_40187, SITE(46918))) - 1.0)), 1.0);
(void)({ const Value t75667 = P15_40186; ({ const Value t75668[] = {({ const Value t75669[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t75669, uint32_t(4)); }), TX(2581)}; invoke(t75667, NM(127), SITE(46919), t75668, uint32_t(2)); }); });
for (Walk t75670(listed({Value(40.0), Value(80.0)})); t75670.next();) { Value x_40191 = t75670.now();
(void)({ const Value t75671 = P15_40186; ({ const Value t75672[] = {glue({TX(260), x_40191, TX(2605), x_40191, TX(1), Value((num(h4_40190) - 12.0))}), Value(0.8), TX(2576), Value(0.4)}; invoke(t75671, NM(570), SITE(46920), t75672, uint32_t(4)); }); });
}
(void)({ const Value t75673[] = {P15_40186, Value((num(w_40189) - 12.0)), Value((num(h4_40190) - 9.0)), TX(1681)}; call(G.tops_4104, undefined, t75673, uint32_t(4)); });
if (truthy(unit3_40188)) {
{
Value d_40192 = ({ const Value t75674[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t75674, uint32_t(7)); });
(void)({ const Value t75675 = P15_40186; ({ const Value t75676[] = {d_40192, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75675, NM(202), SITE(46921), t75676, uint32_t(2)); }); });
(void)({ const Value t75677 = P15_40186; ({ const Value t75678[] = {d_40192, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75677, NM(266), SITE(46922), t75678, uint32_t(4)); }); });
(void)({ const Value t75679 = P15_40186; ({ const Value t75680[] = {d_40192, Value(0.7), TX(242), Value(0.7)}; invoke(t75679, NM(204), SITE(46923), t75680, uint32_t(4)); }); });
(void)({ const Value t75681[] = {P15_40186, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_4088, undefined, t75681, uint32_t(6)); });
(void)({ const Value t75682[] = {P15_40186, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_4088, undefined, t75682, uint32_t(6)); });
}
}
return undefined;
}
// s2 136983
Value f4973(Value q2_40437) { 
return glue({({ const Value t76395 = element(q2_40437, 0.0); ({ const Value t76396[] = {Value(2.0)}; invoke(t76395, NM(195), SITE(47225), t76396, uint32_t(1)); }); }), TX(1), ({ const Value t76397 = element(q2_40437, 1.0); ({ const Value t76398[] = {Value(2.0)}; invoke(t76397, NM(195), SITE(47226), t76398, uint32_t(1)); }); })});
}
// function 137571
Value w4990(const Call& c) { (void)c;      
return Value(1.0);
}
// rearOf 139788
Value f5018(Value A3_40802, Value K_40803, Value s2_40804, Value st4_40805) { Globals& G = *now_; 
Value w_40806 = get(A3_40802, NM(4), SITE(47639)); Value T5_40807 = get(get(A3_40802, NM(1121), SITE(47640)), NM(562), SITE(47641));
if (truthy(({ const Value t76989 = ({ const Value t76985 = get(w_40806, NM(123), SITE(47642)); truthy(t76985) ? t76985 : get(w_40806, NM(1810), SITE(47643)); }); truthy(t76989) ? t76989 : Value(!truthy(({ Value t76987; t76987 = ({ const Value t76988 = T5_40807; if (t76988.none()) goto L76986; get(t76988, NM(204), SITE(47644)); }); L76986: t76987; }))); }))) {
return null;
}
Value q2_40808 = ({ const Value t76990 = w_40806; ({ const Value t76991[] = {Value((num(s2_40804) - 6.0))}; invoke(t76990, NM(147), SITE(47645), t76991, uint32_t(1)); }); }); Value t_40809 = get(A3_40802, NM(1471), SITE(47646)); Value me_40810 = ({ const Value t76992 = t_40809; ({ const Value t76993[] = {s2_40804, Value(object())}; invoke(t76992, NM(54), SITE(47647), t76993, uint32_t(2)); }); }); double sn_40811 = std::sin(num(get(me_40810, NM(126), SITE(47648)))); double cs2_40812 = std::cos(num(get(me_40810, NM(126), SITE(47649)))); Value kind3_40813 = get(({ const Value t76994 = w_40806; ({ const Value t76995[] = {s2_40804, get(st4_40805, NM(153), SITE(47650))}; invoke(t76994, NM(54), SITE(47651), t76995, uint32_t(2)); }); }), NM(439), SITE(47652)); Value M7_40814 = f735(w_40806, s2_40804); double z_40815 = ({ Value t77000 = add(Value(30.0), ({ const Value t76996[] = {({ const Value t76997 = w_40806; ({ const Value t76998[] = {s2_40804}; invoke(t76997, NM(147), SITE(47653), t76998, uint32_t(1)); }); }), get(T5_40807, NM(581), SITE(47654))}; call(G.oursAt_273, undefined, t76996, uint32_t(2)); })); (num(t77000) - num(({ const Value t76999 = get(st4_40805, NM(706), SITE(47655)); truthy(t76999) ? t76999 : Value(0.0); }))); }); Value L3_40816 = get(K_40803, NM(192), SITE(47656));
Value R5_40817 = G.out6_4540;
{ double i_40825 = 0.0;
for (; ({ double t77002 = i_40825; less(Value(t77002), lengthOf(G.AT3_4522, SITE(47657)), 0); }); (i_40825 = (i_40825 + 1.0))) {
{
Value p_40826 = ({ const Value t77003 = t_40809; ({ const Value t77004[] = {Value((num(s2_40804) - num(({ Value t77005 = G.AT3_4522; element(t77005, i_40825); })))), G.Q5_4524}; invoke(t77003, NM(54), SITE(47658), t77004, uint32_t(2)); }); }); double dx_40827 = ({ Value t77006 = get(p_40826, NM(7), SITE(47659)); (num(t77006) - num(get(me_40810, NM(7), SITE(47660)))); }); double dz_40828 = ({ Value t77007 = get(p_40826, NM(139), SITE(47661)); (num(t77007) - num(get(me_40810, NM(139), SITE(47662)))); });
(void)({ Value t77009 = get(R5_40817, NM(7), SITE(47663)); ({ const double t77008 = ((dx_40827 * cs2_40812) + (dz_40828 * sn_40811)); put(t77009, Value(i_40825), Value(t77008)); t77008; }); });
(void)({ Value t77012 = get(R5_40817, NM(8), SITE(47666)); double t77013 = i_40825; ({ const double t77011 = ({ Value t77010 = get(p_40826, NM(8), SITE(47664)); (num(t77010) - num(get(me_40810, NM(8), SITE(47665)))); }); put(t77012, Value(t77013), Value(t77011)); t77011; }); });
}
} }
Value b_40818 = get(R5_40817, NM(987), SITE(47667));
(void)({ const double t77014 = 0.0; set(b_40818, NM(55), Value(t77014), SITE(47668)); t77014; });
double n3_40820 = std::floor(num(add(get(q2_40808, NM(146), SITE(47669)), Value(0.02)))); double m3_40821 = std::floor(num(add(get(q2_40808, NM(265), SITE(47670)), Value(0.02)))); double mid5_40822 = ({ double t77016 = ({ double t77015 = G.OURS_265; (t77015 + (G.LANE_264 * (n3_40820 - 1.0))); }); (t77016 + G.HALF4_4523); });
(void)f5019(Value((({ double t77017 = G.OURS_265; (t77017 - G.HALF4_4523); }) + 0.15)), 0.0, MISSING, b_40818, z_40815);
(void)f5019(Value((num(({ Value t77020 = ({ Value t77019 = ({ const Value t77018[] = {q2_40808}; call(G.base_271, undefined, t77018, uint32_t(1)); }); add(t77019, Value((G.LANE_264 * (m3_40821 - 1.0)))); }); add(t77020, Value(G.HALF4_4523)); })) - 0.15)), 0.0, MISSING, b_40818, z_40815);
{ double i_40832 = 1.0;
for (; (i_40832 < n3_40820); (i_40832 = (i_40832 + 1.0))) {
(void)f5019(Value(({ double t77024 = ({ double t77023 = G.OURS_265; (t77023 + ({ double t77022 = G.LANE_264; (t77022 * i_40832); })); }); (t77024 - G.HALF4_4523); })), 1.0, MISSING, b_40818, z_40815);
} }
{ double i_40833 = 1.0;
for (; (i_40833 < m3_40821); (i_40833 = (i_40833 + 1.0))) {
(void)f5019(Value(({ Value t77029 = ({ Value t77028 = ({ const Value t77026[] = {q2_40808}; call(G.base_271, undefined, t77026, uint32_t(1)); }); add(t77028, Value(({ double t77027 = G.LANE_264; (t77027 * i_40833); }))); }); (num(t77029) - G.HALF4_4523); })), 1.0, MISSING, b_40818, z_40815);
} }
if (less(get(q2_40808, NM(1345), SITE(47671)), Value(1.2), 1)) {
{
(void)f5019(Value((mid5_40822 - 0.1)), 0.0, MISSING, b_40818, z_40815);
(void)f5019(add(add(Value(mid5_40822), get(q2_40808, NM(1345), SITE(47672))), Value(0.1)), 0.0, MISSING, b_40818, z_40815);
}
} else {
(void)({ double t77030 = (mid5_40822 + (num(get(q2_40808, NM(1345), SITE(47673))) / 2.0)); f5019(Value(t77030), (((n3_40820 > 1.0) || less(get(q2_40808, NM(1345), SITE(47674)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40818, z_40815); });
}
(void)({ Value t77033 = get(R5_40817, NM(111), SITE(47675)); ({ const double t77032 = (z_40815 - num(({ const Value t77031[] = {q2_40808}; call(G.nearOf_274, undefined, t77031, uint32_t(1)); }))); put(t77033, Value(0.0), Value(t77032)); t77032; }); });
(void)({ Value t77036 = get(R5_40817, NM(111), SITE(47676)); ({ const double t77035 = (z_40815 - num(({ const Value t77034[] = {q2_40808}; call(G.farOf_275, undefined, t77034, uint32_t(1)); }))); put(t77036, Value(1.0), Value(t77035)); t77035; }); });
(void)({ const double t77038 = std::fabs(num(({ const Value t77037 = get(st4_40805, NM(188), SITE(47677)); truthy(t77037) ? t77037 : Value(0.0); }))); set(R5_40817, NM(188), Value(t77038), SITE(47678)); t77038; });
(void)({ const Value t77039 = s2_40804; set(R5_40817, NM(78), t77039, SITE(47679)); t77039; });
(void)({ const Value t77040 = ((n3_40820 > 1.0) ? get(M7_40814, NM(549), SITE(47680)) : get(M7_40814, NM(620), SITE(47681))); set(R5_40817, NM(1096), t77040, SITE(47682)); t77040; });
(void)({ const double t77041 = (truthy(get(A3_40802, NM(12), SITE(47683))) ? (-1.0) : 1.0); set(R5_40817, NM(681), Value(t77041), SITE(47684)); t77041; });
(void)({ const Value t77043 = ({ const Value t77042 = get(L3_40816, NM(224), SITE(47685)); truthy(t77042) ? t77042 : Value(0.0); }); set(R5_40817, NM(224), t77043, SITE(47686)); t77043; });
(void)({ const Value t77046 = (less(get(K_40803, NM(358), SITE(47688)), Value(0.5), 1) ? null : ({ const Value t77044 = L3_40816; ({ const Value t77045[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t77044, NM(297), SITE(47687), t77045, uint32_t(1)); }); })); set(R5_40817, NM(297), t77046, SITE(47689)); t77046; });
(void)({ Value t77047 = get(get(A3_40802, NM(1121), SITE(47690)), NM(115), SITE(47691)); f5008(A3_40802, st4_40805, s2_40804, t77047, get(R5_40817, NM(1151), SITE(47692))); });
(void)({ const Value t77049 = ({ const Value t77048[] = {w_40806, s2_40804, A3_40802}; call(G.beside4_4539, undefined, t77048, uint32_t(3)); }); set(R5_40817, NM(1543), t77049, SITE(47693)); t77049; });
Value by3_40823 = get(R5_40817, NM(1543), SITE(47694));
(void)({ const Value t77053 = (truthy(({ const Value t77052 = get(by3_40823, NM(1132), SITE(47697)); !truthy(t77052) ? t77052 : lengthOf(get(by3_40823, NM(117), SITE(47698)), SITE(47699)); })) ? ({ const Value t77050 = get(by3_40823, NM(1132), SITE(47695)); ({ const Value t77051[] = {Value(function(w5020, "", 1, {L3_40816}, 2))}; invoke(t77050, NM(16), SITE(47696), t77051, uint32_t(1)); }); }) : null); set(R5_40817, NM(1901), t77053, SITE(47700)); t77053; });
(void)({ const Value t77057 = ({ const Value t77056 = get(R5_40817, NM(1901), SITE(47701)); !truthy(t77056) ? t77056 : ({ const Value t77054 = L3_40816; ({ const Value t77055[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77054, NM(297), SITE(47702), t77055, uint32_t(1)); }); }); }); set(R5_40817, NM(1646), t77057, SITE(47703)); t77057; });
(void)({ const Value t77060 = (truthy(lengthOf(get(by3_40823, NM(250), SITE(47706)), SITE(47707))) ? ({ const Value t77058 = L3_40816; ({ const Value t77059[] = {get(by3_40823, NM(72), SITE(47704))}; invoke(t77058, NM(297), SITE(47705), t77059, uint32_t(1)); }); }) : null); set(R5_40817, NM(72), t77060, SITE(47708)); t77060; });
Value l_40824 = get(R5_40817, NM(1431), SITE(47709));
(void)({ const double t77061 = 0.0; set(l_40824, NM(55), Value(t77061), SITE(47710)); t77061; });
for (Walk t77062(get(T5_40807, NM(204), SITE(47711))); t77062.next();) { Value o_40835 = t77062.now();
{
if (truthy(get(o_40835, NM(553), SITE(47712)))) {
continue;
}
double d_40836 = (({ double t77063 = (num(s2_40804) - num(get(o_40835, NM(78), SITE(47713)))); (t77063 - (num(get(o_40835, NM(59), SITE(47714))) / 2.0)); }) + 0.8);
if (((d_40836 < 1.6) || (d_40836 > G.SEEN6_4525))) {
continue;
}
(void)({ const Value t77064 = l_40824; ({ const Value t77065[] = {made(SHAPE(715), {Value(d_40836), Value((z_40815 - num(({ const Value t77066 = w_40806; ({ const Value t77067[] = {get(o_40835, NM(78), SITE(47715)), get(o_40835, NM(54), SITE(47716)), get(o_40835, NM(145), SITE(47717))}; invoke(t77066, NM(139), SITE(47718), t77067, uint32_t(3)); }); })))), ({ const Value t77068[] = {o_40835}; call(G.tall_4527, undefined, t77068, uint32_t(1)); }), (truthy(({ const Value t77070[] = {o_40835}; call(G.slim3_4528, undefined, t77070, uint32_t(1)); })) ? Value(0.36) : ({ const Value t77069[] = {o_40835}; call(G.halfOf_1136, undefined, t77069, uint32_t(1)); })), ({ const Value t77071 = L3_40816; ({ const Value t77072[] = {({ const Value t77073[] = {({ const Value t77077 = ({ Value t77075; t77075 = ({ const Value t77076 = get(o_40835, NM(1160), SITE(47719)); if (t77076.none()) goto L77074; get(t77076, NM(160), SITE(47720)); }); L77074: t77075; }); truthy(t77077) ? t77077 : get(o_40835, NM(297), SITE(47721)); })}; call(G.hex9_4526, undefined, t77073, uint32_t(1)); })}; invoke(t77071, NM(297), SITE(47722), t77072, uint32_t(1)); }); }), Value(less(get(o_40835, NM(145), SITE(47723)), Value(0.0), 1)), ({ const Value t77078 = get(o_40835, NM(666), SITE(47724)); truthy(t77078) ? t77078 : Value(0.0); }), ({ const Value t77079[] = {o_40835}; call(G.slim3_4528, undefined, t77079, uint32_t(1)); }), (truthy(({ const Value t77082 = ({ const Value t77081 = get(o_40835, NM(407), SITE(47726)); !truthy(t77081) ? t77081 : Value(({ Value t77080 = get(o_40835, NM(1902), SITE(47727)); !equal(t77080, ({ 0.0; undefined; })); })); }); !truthy(t77082) ? t77082 : Value((Jmod((num(get(o_40835, NM(1902), SITE(47728))) * 1.5), 1.0) < 0.5)); })) ? get(o_40835, NM(407), SITE(47725)) : Value(0.0))})}; invoke(t77064, NM(2), SITE(47729), t77065, uint32_t(1)); }); });
}
}
(void)({ const Value t77083 = l_40824; ({ const Value t77084[] = {Value(function(w5021, "", 2, {}, 2))}; invoke(t77083, NM(68), SITE(47730), t77084, uint32_t(1)); }); });
if (less(lengthOf(l_40824, SITE(47731)), Value(6.0), 1)) {
(void)({ const Value t77085 = l_40824; ({ const Value t77086[] = {Value(0.0), Value((num(lengthOf(l_40824, SITE(47732))) - 6.0))}; invoke(t77085, NM(344), SITE(47733), t77086, uint32_t(2)); }); });
}
(void)({ const Value t77087 = null; set(R5_40817, NM(1903), t77087, SITE(47734)); t77087; });
for (Walk t77088(({ const Value t77089 = w_40806; ({ const Value t77090[] = {Value((num(s2_40804) - 4.0)), add(s2_40804, Value(4.0)), TX(48)}; invoke(t77089, NM(75), SITE(47735), t77090, uint32_t(3)); }); })); t77088.next();) { Value t2_40839 = t77088.now();
if (((!truthy(get(t2_40839, NM(77), SITE(47736))) && less(s2_40804, get(t2_40839, NM(78), SITE(47737)), 1)) && less(s2_40804, get(t2_40839, NM(76), SITE(47738)), 0))) {
{
Value c2_40840 = ({ const Value t77091[] = {w_40806, t2_40839}; call(G.kitOf2_362, undefined, t77091, uint32_t(2)); }); Value k_40841 = (({ Value t77092 = element(get(c2_40840, NM(242), SITE(47739)), 0.0); less(t77092, add(element(get(c2_40840, NM(242), SITE(47740)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t77101 = made(SHAPE(716), {get(t2_40839, NM(78), SITE(47741)), Value((num(s2_40804) - num(get(t2_40839, NM(78), SITE(47742))))), f5022(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40841), f5022((truthy(get(c2_40840, NM(1160), SITE(47745))) ? ({ const Value t77093 = get(c2_40840, NM(1160), SITE(47743)); ({ const Value t77094[] = {Value(function(w5024, "", 1, {}, 2))}; invoke(t77093, NM(16), SITE(47744), t77094, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40841), f5022(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40841), (truthy(get(c2_40840, NM(49), SITE(47748))) ? f5022(({ const Value t77095 = get(c2_40840, NM(49), SITE(47746)); ({ const Value t77096[] = {Value(function(w5025, "", 1, {}, 2))}; invoke(t77095, NM(16), SITE(47747), t77096, uint32_t(1)); }); }), k_40841) : null), get(c2_40840, NM(242), SITE(47749)), f5022(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40841), ({ const Value t77097 = L3_40816; ({ const Value t77098[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t77097, NM(297), SITE(47750), t77098, uint32_t(1)); }); }), Value(((z_40815 - num(({ const Value t77099[] = {q2_40808}; call(G.nearOf_274, undefined, t77099, uint32_t(1)); }))) + 1.0)), Value(((z_40815 - num(({ const Value t77100[] = {q2_40808}; call(G.farOf_275, undefined, t77100, uint32_t(1)); }))) - 1.0))}); set(R5_40817, NM(1903), t77101, SITE(47751)); t77101; });
}
}
}
(void)({ const Value t77104 = ({ const Value t77102 = L3_40816; ({ const Value t77103[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t77102, NM(297), SITE(47752), t77103, uint32_t(1)); }); }); set(R5_40817, NM(296), t77104, SITE(47753)); t77104; });
(void)({ const Value t77107 = ({ const Value t77105 = L3_40816; ({ const Value t77106[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77105, NM(297), SITE(47754), t77106, uint32_t(1)); }); }); set(R5_40817, NM(1019), t77107, SITE(47755)); t77107; });
return R5_40817;
}
// V5 142940
Value f5048(Value a2_41012, Value b_41013, double s2_41009, double y_41010) { 
return glue({TX(260), Value((num(a2_41012) * s2_41009)), TX(1), Value((y_41010 + 2.4)), TX(2684), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2685), Value(((num(b_41013) - (less(b_41013, a2_41012, 1) ? 2.4 : (-2.4))) * s2_41009)), TX(1), Value(y_41010), TX(2686), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2687), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2688), Value(((num(b_41013) - 1.0) * s2_41009)), TX(1), Value((y_41010 + 14.0)), TX(241), Value((num(add(a2_41012, Value(1.0))) * s2_41009)), TX(1), Value((y_41010 + 14.0)), TX(262)});
}
// function 148358
Value w5107(const Call& c) { (void)c;     Value g2_41470 = c[0]; 
return lengthOf(get(g2_41470, NM(1431), SITE(48623)), SITE(48624));
}
// engine 158456
Value w5240(const Call& c) { (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41786 = c.fn->held_()[4]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_41793 = c.fn->held_()[13]; Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_42077 = c[0]; Value id_42078 = c[1]; Value k_42079 = c[2]; Value from3_42080 = c[3]; 
(void)({ const Value t79615[] = {s2_42077}; call(free4_41816, undefined, t79615, uint32_t(1)); });
Value c2_42081 = ({ const Value t79616[] = {s2_42077, id_42078}; call(own9_41791->v, undefined, t79616, uint32_t(2)); }); Value q2_42082 = f5237(s2_42077, c2_42081, k_42079, need3_41787, stamp3_41790); const Value t79619 = listOf(({ const Value t79617 = Value(toStr(from3_42080)); ({ const Value t79618[] = {TX(129)}; invoke(t79617, NM(20), SITE(49684), t79618, uint32_t(1)); }); })); Value w_42083 = element(t79619, 0.0); Value donor_42084 = element(t79619, 1.0); Value f3_42085 = element(get(q2_42082, NM(131), SITE(49685)), w_42083);
(void)({ const Value t79620[] = {f3_42085, TX(2985)}; call(need3_41787, undefined, t79620, uint32_t(2)); });
(void)({ const Value t79621[] = {Value(less(lengthOf(f5211(s2_42077), SITE(49686)), Value(2.0), 0)), TX(2986)}; call(need3_41787, undefined, t79621, uint32_t(2)); });
Value e_42086 = made(SHAPE(767), {Value(({ const Value t79622 = s2_42077; const double t79624 = num(get(t79622, NM(50), SITE(49687))); const double t79625 = (t79624 + 1.0); set(t79622, NM(50), Value(t79625), SITE(49688)); t79624; })), k_42079, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_42083, TX(285))) {
{
Value d_42087 = ({ const Value t79626[] = {s2_42077, donor_42084}; call(own9_41791->v, undefined, t79626, uint32_t(2)); });
(void)({ const Value t79627[] = {({ const Value t79638 = ({ const Value t79633 = ({ const Value t79632 = ({ const Value t79630 = ({ const Value t79628 = f5215(s2_42077, d_42087, stamp3_41790); !truthy(t79628) ? t79628 : Value(!equal(d_42087, c2_42081)); }); !truthy(t79630) ? t79630 : Value(({ Value t79629 = get(d_42087, NM(141), SITE(49689)); equal(t79629, get(q2_42082, NM(1917), SITE(49690))); })); }); !truthy(t79632) ? t79632 : ({ const Value t79631[] = {s2_42077, d_42087}; call(ready7_41792->v, undefined, t79631, uint32_t(2)); }); }); !truthy(t79633) ? t79633 : Value(!truthy(get(d_42087, NM(2037), SITE(49691)))); }); !truthy(t79638) ? t79638 : Value(({ Value t79637 = ({ Value t79635; t79635 = ({ const Value t79636 = get(s2_42077, NM(2038), SITE(49692)); if (t79636.none()) goto L79634; get(t79636, NM(132), SITE(49693)); }); L79634: t79635; }); !equal(t79637, get(d_42087, NM(50), SITE(49694))); })); }), TX(2987)}; call(need3_41787, undefined, t79627, uint32_t(2)); });
(void)({ const Value t79639[] = {s2_42077}; call(evening2_41786, undefined, t79639, uint32_t(1)); });
Value mine5_42088 = Value(function(w5241, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));
(void)({ const Value t79640 = global(NM(51), SITE(49695)); ({ const Value t79641[] = {e_42086, made(SHAPE(768), {Value(Jround(num(get(d_42087, NM(1917), SITE(49696))))), Value(Jround(num(get(d_42087, NM(2001), SITE(49697))))), get(d_42087, NM(1538), SITE(49698)), get(d_42087, NM(2000), SITE(49699)), ({ const Value t79642 = get(d_42087, NM(1992), SITE(49700)); ({ const Value t79643[] = {mine5_42088}; invoke(t79642, NM(53), SITE(49701), t79643, uint32_t(1)); }); }), Value(1.0)})}; invoke(t79640, NM(454), SITE(49702), t79641, uint32_t(2)); }); });
(void)({ const Value t79646 = ({ const Value t79644 = get(d_42087, NM(1992), SITE(49703)); ({ const Value t79645[] = {Value(function(w5242, "", 1, {mine5_42088, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79644, NM(53), SITE(49704), t79645, uint32_t(1)); }); }); set(d_42087, NM(1992), t79646, SITE(49705)); t79646; });
(void)({ const Value t79647 = global(NM(51), SITE(49706)); ({ const Value t79648[] = {d_42087, made(SHAPE(769), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t79647, NM(454), SITE(49707), t79648, uint32_t(2)); }); });
(void)({ const Value t79651 = ({ const Value t79649 = get(s2_42077, NM(2014), SITE(49708)); ({ const Value t79650[] = {Value(function(w5243, "", 1, {d_42087}, 2))}; invoke(t79649, NM(53), SITE(49709), t79650, uint32_t(1)); }); }); set(s2_42077, NM(2014), t79651, SITE(49710)); t79651; });
(void)({ const Value t79652[] = {s2_42077, TX(2952), get(d_42087, NM(141), SITE(49711)), TX(2988), listed({TX(1441)}), Value(3.0)}; call(show4_41819->v, undefined, t79652, uint32_t(6)); });
(void)({ const Value t79653[] = {s2_42077, glue({TX(2989), ({ const Value t79654[] = {get(d_42087, NM(141), SITE(49712))}; call(the2_41802->v, undefined, t79654, uint32_t(1)); }), TX(2990)})}; call(note2_41783->v, undefined, t79653, uint32_t(2)); });
}
} else {
{
(void)({ const Value t79655[] = {s2_42077, get(f3_42085, NM(508), SITE(49713))}; call(cash3_41785->v, undefined, t79655, uint32_t(2)); });
(void)({ const Value t79656[] = {s2_42077, Value((-num(get(f3_42085, NM(508), SITE(49714))))), TX(2991)}; call(pay2_41784->v, undefined, t79656, uint32_t(3)); });
const Value t79657 = listOf(get(f3_42085, NM(1997), SITE(49715))); Value l_42092 = element(t79657, 0.0); Value h4_42093 = element(t79657, 1.0);
(void)({ const double t79659 = Jround(num(({ const Value t79658[] = {s2_42077, l_42092, h4_42093}; call(between6_41794->v, undefined, t79658, uint32_t(3)); }))); set(e_42086, NM(1997), Value(t79659), SITE(49716)); t79659; });
if (truthy(get(f3_42085, NM(2054), SITE(49717)))) {
(void)({ const double t79660 = 0.0; set(e_42086, NM(1538), Value(t79660), SITE(49718)); t79660; });
} else {
{
(void)({ const double t79661 = 1.0; set(e_42086, NM(430), Value(t79661), SITE(49719)); t79661; });
(void)({ const double t79663 = Jround(num(({ const Value t79662[] = {s2_42077, Value(35.0), Value(90.0)}; call(between6_41794->v, undefined, t79662, uint32_t(3)); }))); set(e_42086, NM(1998), Value(t79663), SITE(49720)); t79663; });
Value can5_42094 = ({ const Value t79665 = ({ const Value t79664[] = {get(q2_42082, NM(1071), SITE(49721))}; call(canHave2_41818->v, undefined, t79664, uint32_t(1)); }); ({ const Value t79666[] = {Value(function(w5244, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79665, NM(53), SITE(49722), t79666, uint32_t(1)); }); });
if (truthy(({ const Value t79667[] = {s2_42077, Value(0.4)}; call(hit3_41793, undefined, t79667, uint32_t(2)); }))) {
(void)({ const Value t79668 = get(e_42086, NM(1992), SITE(49723)); ({ const Value t79669[] = {made(SHAPE(739), {({ const Value t79670[] = {s2_42077, can5_42094}; call(pick6_41795->v, undefined, t79670, uint32_t(2)); }), Value(false)})}; invoke(t79668, NM(2), SITE(49724), t79669, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79671[] = {s2_42077, (truthy(get(f3_42085, NM(2054), SITE(49729))) ? glue({({ const Value t79672[] = {get(q2_42082, NM(101), SITE(49725))}; call(cap4_41808->v, undefined, t79672, uint32_t(1)); }), TX(2992), ({ const Value t79673[] = {get(f3_42085, NM(508), SITE(49726))}; call(money2_41810->v, undefined, t79673, uint32_t(1)); }), TX(2993)}) : glue({({ const Value t79674[] = {get(q2_42082, NM(101), SITE(49727))}; call(cap4_41808->v, undefined, t79674, uint32_t(1)); }), TX(2994), ({ const Value t79675[] = {get(f3_42085, NM(508), SITE(49728))}; call(money2_41810->v, undefined, t79675, uint32_t(1)); }), TX(2995)}))}; call(note2_41783->v, undefined, t79671, uint32_t(2)); });
}
}
(void)f5213(s2_42077, TX(2811), e_42086);
return undefined;
}
// sellengine 158586
Value w5257(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; const Value need3_41787 = c.fn->held_()[1]; Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42134 = c[0]; Value eid_42135 = c[1]; 
(void)({ const Value t79842[] = {s2_42134}; call(free4_41816, undefined, t79842, uint32_t(1)); });
Value e_42136 = ({ const Value t79843 = f5211(s2_42134); ({ const Value t79844[] = {Value(function(w5258, "", 1, {eid_42135}, 2))}; invoke(t79843, NM(381), SITE(49871), t79844, uint32_t(1)); }); });
(void)({ const Value t79845[] = {e_42136, TX(2996)}; call(need3_41787, undefined, t79845, uint32_t(2)); });
Value v_42137 = f5230(e_42136, round53_41811);
(void)({ const Value t79846[] = {s2_42134, v_42137, TX(2991)}; call(pay2_41784->v, undefined, t79846, uint32_t(3)); });
(void)({ Value t79850 = get(s2_42134, NM(643), SITE(49873)); ({ const Value t79849 = ({ const Value t79847 = f5211(s2_42134); ({ const Value t79848[] = {Value(function(w5259, "", 1, {e_42136}, 2))}; invoke(t79847, NM(53), SITE(49872), t79848, uint32_t(1)); }); }); set(t79850, NM(2048), t79849, SITE(49874)); t79849; }); });
(void)({ const Value t79851[] = {s2_42134, glue({TX(3010), get(({ Value t79852 = G.KITS_122; element(t79852, get(e_42136, NM(164), SITE(49875))); }), NM(101), SITE(49876)), TX(3011), ({ const Value t79853[] = {v_42137}; call(money2_41810->v, undefined, t79853, uint32_t(1)); }), TX(3012)})}; call(note2_41783->v, undefined, t79851, uint32_t(2)); });
return undefined;
}
// safety 158743
Value f5276(Value s2_42171, Value c2_42172, Value place9_42173, Box* needs2_41815, Box* par_41814, Value K_41777, Box* sec7_41813, Box* GEAR2_41781) { 
Value l_42174 = ({ const Value t79931[] = {s2_42171, ({ Obj* t79932 = object(4); copyInto(t79932, c2_42172); t79932->put(NM(141), place9_42173); t79932->put(NM(1755), get(c2_42172, NM(1755), SITE(49958))); t79932->put(NM(1993), Value(array())); Value{t79932}; }), ({ const Value t79933[] = {place9_42173}; call(par_41814->v, undefined, t79933, uint32_t(1)); }), ({ const Value t79934 = K_41777; ({ const Value t79935[] = {place9_42173}; invoke(t79934, NM(1939), SITE(49959), t79935, uint32_t(1)); }); })}; call(needs2_41815->v, undefined, t79931, uint32_t(4)); });
return (truthy(lengthOf(l_42174, SITE(49962))) ? glue({TX(3022), ({ const Value t79936[] = {({ const Value t79937[] = {place9_42173}; call(par_41814->v, undefined, t79937, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79936, uint32_t(1)); }), TX(3023), ({ const Value t79940 = ({ const Value t79938 = l_42174; ({ const Value t79939[] = {Value(function(w5277, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41781), 0)}, 2))}; invoke(t79938, NM(16), SITE(49960), t79939, uint32_t(1)); }); }); ({ const Value t79941[] = {TX(2753)}; invoke(t79940, NM(17), SITE(49961), t79941, uint32_t(1)); }); }), TX(2873)}) : TX(2));
}
// function 160421
Value w5352(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_42458 = c.fn->held_()[0]; const Value s2_42457 = c.fn->held_()[1];  Value id_42460 = c[0]; 
return ({ const Value t80624 = ({ const Value t80620 = get(element(G.RIVALS_5123, id_42460), NM(2136), SITE(50584)); ({ const Value t80621[] = {cls_42458}; invoke(t80620, NM(306), SITE(50585), t80621, uint32_t(1)); }); }); !truthy(t80624) ? t80624 : Value(({ Value t80623 = get(element(get(s2_42457, NM(2029), SITE(50586)), id_42460), NM(581), SITE(50587)); less(t80623, ({ const Value t80622[] = {s2_42457}; call(G.stamp2_5173, undefined, t80622, uint32_t(1)); }), 2); })); });
}
// drawThem 162148
Value f5468(Value s2_42835, Value e_42836, Value vsYou_42837) { Globals& G = *now_; if (missing(vsYou_42837)) vsYou_42837 = Value(true); 
Value id_42838 = (truthy(vsYou_42837) ? get(e_42836, NM(2178), SITE(51795)) : get(e_42836, NM(2178), SITE(51796)));
if (truthy(get(e_42836, NM(2186), SITE(51797)))) {
{
double b_42842 = ({ Value t81972 = ({ Value t81970 = get(({ Value t81969 = G.T4_5075; element(t81969, get(e_42836, NM(2186), SITE(51798))); }), NM(1938), SITE(51799)); element(t81970, get(e_42836, NM(1374), SITE(51800))); }); (num(t81972) * num(({ const Value t81971[] = {s2_42835, e_42836, get(e_42836, NM(2186), SITE(51801)), get(e_42836, NM(1374), SITE(51802))}; call(G.flatK_5165, undefined, t81971, uint32_t(4)); }))); });
return made(SHAPE(836), {get(e_42836, NM(2186), SITE(51803)), ({ const Value t81973[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81974[] = {s2_42835}; call(G.bell4_5063, undefined, t81974, uint32_t(1)); }))))))}; call(G.r3_5057, undefined, t81973, uint32_t(1)); }), ({ const Value t81975[] = {Value((b_42842 * (1.01 + (0.012 * num(({ const Value t81976[] = {s2_42835}; call(G.bell4_5063, undefined, t81976, uint32_t(1)); }))))))}; call(G.r3_5057, undefined, t81975, uint32_t(1)); }), null});
}
}
Value f3_42839 = ({ const Value t81977[] = {e_42836, id_42838}; call(G.fieldOf_5284, undefined, t81977, uint32_t(2)); }); Value p_42840 = ({ const Value t81978[] = {s2_42835, id_42838}; call(G.person5_5178, undefined, t81978, uint32_t(2)); }); Value r_42841 = ({ const Value t81979[] = {s2_42835, id_42838, get(e_42836, NM(1374), SITE(51804)), made(SHAPE(837), {({ const Value t81980 = get(e_42836, NM(2131), SITE(51805)); !truthy(t81980) ? t81980 : Value(!truthy(get(e_42836, NM(572), SITE(51806)))); }), vsYou_42837, Value((truthy(f3_42839) ? ({ double t81991 = ({ double t81985 = ({ Value t81983 = ({ Value t81982 = get(({ Value t81981 = G.T4_5075; element(t81981, get(f3_42839, NM(141), SITE(51807))); }), NM(1938), SITE(51808)); element(t81982, get(e_42836, NM(1374), SITE(51809))); }); (num(t81983) * num(get(f3_42839, NM(164), SITE(51810)))); }); (t81985 * num(({ const Value t81984[] = {s2_42835, e_42836, get(f3_42839, NM(141), SITE(51811)), get(e_42836, NM(1374), SITE(51812))}; call(G.flatK_5165, undefined, t81984, uint32_t(4)); }))); }); (t81991 / ({ double t81990 = ({ Value t81988 = ({ Value t81987 = get(({ Value t81986 = G.T4_5075; element(t81986, get(p_42840, NM(141), SITE(51813))); }), NM(1938), SITE(51814)); element(t81987, get(e_42836, NM(1374), SITE(51815))); }); (num(t81988) * num(get(p_42840, NM(706), SITE(51816)))); }); (t81990 * num(({ const Value t81989[] = {s2_42835, e_42836, get(p_42840, NM(141), SITE(51817)), get(e_42836, NM(1374), SITE(51818))}; call(G.flatK_5165, undefined, t81989, uint32_t(4)); }))); })); }) : (truthy(get(e_42836, NM(266), SITE(51824))) ? (1.0 + ({ Value t81995 = ({ const Value t81992 = get(get(e_42836, NM(266), SITE(51819)), NM(409), SITE(51820)); truthy(t81992) ? t81992 : Value(0.0); }); (num(t81995) / num(({ Value t81994 = get(({ Value t81993 = G.T4_5075; element(t81993, get(p_42840, NM(141), SITE(51821))); }), NM(1938), SITE(51822)); element(t81994, get(e_42836, NM(1374), SITE(51823))); }))); })) : 1.0)))})}; call(G.theirRun_7360, undefined, t81979, uint32_t(4)); });
if (equal(get(e_42836, NM(57), SITE(51825)), TX(3327))) {
{
(void)({ const Value t81998 = ({ const Value t81996[] = {(less(get(r_42841, NM(1508), SITE(51829)), Value(0.0), 0) ? get(r_42841, NM(1508), SITE(51826)) : Value(({ Value t81997 = get(r_42841, NM(1508), SITE(51827)); (num(t81997) * num(get(e_42836, NM(1473), SITE(51828)))); })))}; call(G.r3_5057, undefined, t81996, uint32_t(1)); }); set(r_42841, NM(1508), t81998, SITE(51830)); t81998; });
}
}
if (((equal(get(e_42836, NM(57), SITE(51831)), TX(856)) && ({ Value t82000 = get(get(s2_42835, NM(2006), SITE(51832)), NM(2193), SITE(51833)); equal(t82000, ({ const Value t81999[] = {s2_42835}; call(G.stamp2_5173, undefined, t81999, uint32_t(1)); })); })) && equal(id_42838, TX(3393)))) {
(void)({ const bool t82001 = true; set(e_42836, NM(911), Value(t82001), SITE(51834)); t82001; });
}
return ({ Obj* t82002 = object(2); copyInto(t82002, r_42841); t82002->put(NM(141), (truthy(f3_42839) ? get(f3_42839, NM(141), SITE(51835)) : get(p_42840, NM(141), SITE(51836)))); Value{t82002}; });
}
// function 162916
Value w5540(const Call& c) { (void)c;     Value x_43122 = c[0]; 
return Value(!truthy(get(x_43122, NM(706), SITE(53306))));
}
// function 162926
Value w5555(const Call& c) { (void)c;   const Value sat_43101 = c.fn->held_()[0];  Value r_43143 = c[0]; 
return Value(({ Value t83437 = get(get(r_43143, NM(726), SITE(53332)), NM(214), SITE(53333)); equal(t83437, element(get(get(sat_43101, NM(2085), SITE(53334)), NM(534), SITE(53335)), 1.0)); }));
}
// wreck 163830
Value w5596(const Call& c) { Globals& G = *now_; (void)c;     Value p_43310 = c[0]; Value x_43311 = c[1]; Value y_43312 = c[2]; Value k_43313 = c[3]; const Value t83875 = listOf(c[4]); Value i_43314 = element(t83875, 0.0); Value coat3_43315 = element(t83875, 1.0); Value u_43316 = element(t83875, 2.0); Value hollow_43317 = c[5]; 
Value A3_43318 = element(G.ART_971, i_43314); Value n3_43319 = lengthOf(get(A3_43318, NM(588), SITE(53635)), SITE(53636)); Value off3_43320 = (less(u_43316, Value(0.25), 1) ? (less(u_43316, Value(0.5), 1) ? ({ const Value t83876 = get(A3_43318, NM(588), SITE(53637)); ({ const Value t83877[] = {Value(function(w5597, "", 2, {}, 2))}; invoke(t83876, NM(16), SITE(53638), t83877, uint32_t(1)); }); }) : listed({Value((num(n3_43319) - 1.0))})) : null);
(void)({ const Value t83878 = p_43310; ({ const Value t83879[] = {i_43314, x_43311, y_43312, k_43313, made(SHAPE(879), {coat3_43315, Value(1.0), off3_43320, hollow_43317})}; invoke(t83878, NM(1072), SITE(53639), t83879, uint32_t(5)); }); });
if (truthy(off3_43320)) {
for (Walk t83880(off3_43320); t83880.next();) { Value q2_43323 = t83880.now();
(void)({ const Value t83881 = p_43310; ({ const Value t83882[] = {Value((num(add(x_43311, Value((num(get(element(get(A3_43318, NM(588), SITE(53640)), q2_43323), NM(7), SITE(53641))) * num(k_43313))))) - 0.02)), y_43312, Value(0.04), Value(((num(get(element(get(A3_43318, NM(588), SITE(53642)), q2_43323), NM(8), SITE(53643))) * num(k_43313)) * 0.8)), TX(3848), Value(0.0)}; invoke(t83881, NM(158), SITE(53644), t83882, uint32_t(6)); }); });
}
}
if (less(u_43316, Value(0.75), 1)) {
(void)({ const Value t83883 = p_43310; ({ const Value t83884[] = {add(x_43311, Value((0.1 * num(k_43313)))), add(y_43312, Value((0.3 * num(k_43313)))), Value((0.5 * num(k_43313))), Value((0.5 * num(k_43313))), TX(3849), Value(0.0)}; invoke(t83883, NM(158), SITE(53645), t83884, uint32_t(6)); }); });
}
return undefined;
}
// function 166367
Value w5833(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44142 = c[0]; 
(void)({ const Value t85932 = p2_44142; ({ const Value t85933[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85932, NM(341), SITE(54789), t85933, uint32_t(3)); }); });
(void)({ const Value t85934 = p2_44142; ({ const Value t85935[] = {TX(4241), ({ const Value t85936[] = {TX(4242)}; call(dim15_44032, undefined, t85936, uint32_t(1)); })}; invoke(t85934, NM(248), SITE(54790), t85935, uint32_t(2)); }); });
(void)({ const Value t85937 = p2_44142; ({ const Value t85938[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85939[] = {TX(4243)}; call(dim15_44032, undefined, t85939, uint32_t(1)); })}; invoke(t85937, NM(143), SITE(54791), t85938, uint32_t(4)); }); });
(void)({ const Value t85940 = p2_44142; ({ const Value t85941[] = {TX(4244), ({ const Value t85942[] = {TX(3756)}; call(dim15_44032, undefined, t85942, uint32_t(1)); })}; invoke(t85940, NM(248), SITE(54792), t85941, uint32_t(2)); }); });
(void)({ const Value t85943 = p2_44142; ({ const Value t85944[] = {TX(4245), ({ const Value t85945[] = {TX(4246)}; call(dim15_44032, undefined, t85945, uint32_t(1)); })}; invoke(t85943, NM(248), SITE(54793), t85944, uint32_t(2)); }); });
(void)({ const Value t85946 = p2_44142; ({ const Value t85947[] = {Value(0.22), Value(0.08), Value(function(w5834, "", 1, {dim15_44032}, 2)), Value(0.3)}; invoke(t85946, NM(458), SITE(54794), t85947, uint32_t(4)); }); });
return undefined;
}
// function 166975
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44189 = c.fn->held_()[0]; const Value X_44184 = c.fn->held_()[1]; const Value B13_44188 = c.fn->held_()[2]; const Value k_44183 = c.fn->held_()[3]; const Value P15_44180 = c.fn->held_()[4];  Value n3_44239 = c[0]; Value i_44240 = c[1]; 
return ({ Value t86273 = add(TX(4259), i_44240); f5852(t86273, (truthy(({ const Value t86271 = regex(TX(4310), ""); ({ const Value t86272[] = {n3_44239}; invoke(t86271, NM(231), SITE(54988), t86272, uint32_t(1)); }); })) ? G.shell4_5515 : (truthy(({ const Value t86269 = regex(TX(4309), "i"); ({ const Value t86270[] = {n3_44239}; invoke(t86269, NM(231), SITE(54987), t86270, uint32_t(1)); }); })) ? G.piston_5516 : (truthy(({ const Value t86267 = regex(TX(4308), "i"); ({ const Value t86268[] = {n3_44239}; invoke(t86267, NM(231), SITE(54986), t86268, uint32_t(1)); }); })) ? G.pinion_5517 : G.shaft_5518))), p_44189, X_44184, B13_44188, k_44183, P15_44180); });
}
// function 168758
Value w6103(const Call& c) { Globals& G = *now_; (void)c;     Value v_44957 = c[0]; 
return Value(double(i32(num(({ const Value t87830[] = {v_44957, Value(255.0), Value(0.55)}; call(G.mix26_5585, undefined, t87830, uint32_t(3)); }))) | i32(0.0)));
}
// function 169012
Value w6152(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45154 = c.fn->held_()[0]; const Value t_45161 = c.fn->held_()[1];  Value p2_45170 = c[0]; 
return (equal(what_45154, TX(2801)) ? ({ const Value t88245[] = {p2_45170, made(SHAPE(894), {Value(less(t_45161, Value(2.3), 1))})}; call(G.clutch_1786, undefined, t88245, uint32_t(2)); }) : (equal(what_45154, TX(2799)) ? ({ const Value t88246 = p2_45170; ({ const Value t88247[] = {Value(0.0), Value((-0.1)), Value(function(w6153, "", 1, {t_45161}, 2))}; invoke(t88246, NM(458), SITE(56182), t88247, uint32_t(3)); }); }) : ({ const Value t88248[] = {p2_45170, t_45161}; call(G.gears_1823, undefined, t88248, uint32_t(2)); })));
}
// function 169093
Value w6174(const Call& c) { (void)c;   const Value t_45253 = c.fn->held_()[0]; const double X_45249 = num(c.fn->held_()[1]); const Value y_45257 = c.fn->held_()[2]; const Value down5_45254 = c.fn->held_()[3]; const Value HITS_45252 = c.fn->held_()[4]; const double F7_45248 = num(c.fn->held_()[5]);  Value p_45258 = c[0]; 
if (less(t_45253, Value(1.7), 0)) {
(void)({ const Value t88374 = p_45258; ({ const Value t88375[] = {Value((X_45249 + 0.1)), y_45257, Value(function(w6175, "", 1, {}, 2)), Value((less(t_45253, Value(0.75), 1) ? ((-0.12) * num(down5_45254)) : ({ double t88380 = (0.035 * std::sin(((num(t_45253) - 0.16) * 60.0))); (t88380 * num(({ const Value t88376 = global(NM(14), SITE(56253)); ({ Arr* t88377 = array(1); spread(t88377, ({ const Value t88378 = HITS_45252; ({ const Value t88379[] = {Value(function(w6176, "", 1, {t_45253}, 2))}; invoke(t88378, NM(16), SITE(56254), t88379, uint32_t(1)); }); })); const Value t88377r = invoke(t88376, NM(251), SITE(56255), t88377->a, uint32_t(t88377->n)); keep(t88377); t88377r; }); }))); })))}; invoke(t88374, NM(458), SITE(56256), t88375, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88381 = p_45258; ({ const Value t88382[] = {Value((X_45249 + 0.1)), Value((F7_45248 + 0.02)), Value(function(w6177, "", 1, {}, 2)), Value((-0.12))}; invoke(t88381, NM(458), SITE(56257), t88382, uint32_t(4)); }); });
(void)({ const Value t88383 = p_45258; ({ const Value t88384[] = {Value((X_45249 + 0.1)), y_45257, Value(function(w6178, "", 1, {}, 2))}; invoke(t88383, NM(458), SITE(56258), t88384, uint32_t(3)); }); });
}
}
return undefined;
}
// actFor 169276
Value f6218(Value a2_45411) { 
const Value t88650 = listOf(a2_45411); Value n3_45412 = element(t88650, 0.0); Value x_45413 = element(t88650, 2.0);
if (equal(n3_45412, TX(951))) {
return ({ const Value t88651 = element(made(SHAPE(1037), {TX(4000), TX(1441), TX(1441), TX(2800), TX(2801), TX(2799), TX(788), TX(4000), TX(4000), TX(1441), TX(1441), TX(1441), TX(1441), TX(2800), TX(2800), TX(2801), TX(2799), TX(4000), TX(788)}), x_45413); truthy(t88651) ? t88651 : TX(4000); });
}
if (equal(n3_45412, TX(1090))) {
return TX(143);
}
if ((equal(n3_45412, TX(3165)) || equal(n3_45412, TX(2814)))) {
return TX(3165);
}
if (equal(n3_45412, TX(2703))) {
return (truthy(({ const Value t88652 = listed({TX(3106), TX(3105), TX(3103)}); ({ const Value t88653[] = {element(a2_45411, 1.0)}; invoke(t88652, NM(306), SITE(56420), t88653, uint32_t(1)); }); })) ? TX(4585) : TX(4580));
}
if (equal(n3_45412, TX(2565))) {
return (equal(x_45413, TX(4598)) ? TX(3165) : TX(4580));
}
if (equal(n3_45412, TX(4599))) {
return TX(2800);
}
if (equal(n3_45412, TX(4600))) {
return TX(2446);
}
if (equal(n3_45412, TX(2458))) {
return TX(2458);
}
if (equal(n3_45412, TX(4601))) {
return TX(2814);
}
return null;
}
// view 171699
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45597 = c.fn->held_()[0]; const Value B13_45598 = c.fn->held_()[1]; const Value f3_45591 = c.fn->held_()[2]; const Value G17_45588 = c.fn->held_()[3]; const Value C6_45599 = c.fn->held_()[4]; const double sill3_45602 = num(c.fn->held_()[5]); const Value D10_45600 = c.fn->held_()[6]; const Value e_45592 = c.fn->held_()[7]; const Value P15_45587 = c.fn->held_()[8];  Value t_45603 = c[0]; 
return (truthy(({ const Value t88990[] = {t_45603, A3_45597, B13_45598}; call(G.on10_5688, undefined, t88990, uint32_t(3)); })) ? listed({({ const Value t88981[] = {add(get(f3_45591, NM(7), SITE(56663)), Value(0.28)), Value((num(get(G17_45588, NM(1996), SITE(56664))) - 0.1)), ({ const Value t88982[] = {t_45603, add(A3_45597, Value(0.6)), Value((num(B13_45598) - 0.3))}; call(G.S24_5687, undefined, t88982, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88981, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t88989[] = {t_45603, B13_45598, C6_45599}; call(G.on10_5688, undefined, t88989, uint32_t(3)); })) ? listed({({ const Value t88983[] = {add(get(G17_45588, NM(160), SITE(56665)), Value(0.5)), Value((num(get(G17_45588, NM(160), SITE(56666))) - 0.45)), ({ const Value t88984[] = {t_45603, B13_45598, C6_45599}; call(G.S24_5687, undefined, t88984, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88983, uint32_t(3)); }), Value(sill3_45602), Value(2.7)}) : (truthy(({ const Value t88988[] = {t_45603, C6_45599, D10_45600}; call(G.on10_5688, undefined, t88988, uint32_t(3)); })) ? listed({({ const Value t88985[] = {add(get(e_45592, NM(7), SITE(56667)), Value(0.5)), add(get(e_45592, NM(7), SITE(56668)), Value(0.12)), ({ const Value t88986[] = {t_45603, C6_45599, add(C6_45599, Value(1.6))}; call(G.S24_5687, undefined, t88986, uint32_t(3)); })}; call(G.mix30_5684, undefined, t88985, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t88987[] = {P15_45587, G17_45588}; call(G.look5_5698, undefined, t88987, uint32_t(2)); }))));
}
// clock4 171903
Value f6305(Value c2_45807, Value d_45808) { 
const Value t89333 = c2_45807; needObject(t89333); Value P15_45809 = get(t89333, NM(794), SITE(56937)); double L3_45810 = ({ Value t89334 = get(P15_45809, NM(327), SITE(56938)); (num(t89334) - num(get(P15_45809, NM(12), SITE(56939)))); }); Value m3_45811 = add(add(get(P15_45809, NM(12), SITE(56940)), Value((L3_45810 * 0.56))), Value(0.45)); double len2_45812 = 5.0; double run9_45813 = 3.1;
return made(SHAPE(1068), {Value(len2_45812), Value(1.0), listed({m3_45811, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45813), TX(4660), Value(1.0)})}), Value(function(w6306, "at", 1, {Value(run9_45813), d_45808}, 2))});
}
Value w6305(const Call& c) { (void)c;  return Value(f6305(c[0], c[1])); }
// function 172047
Value w6327(const Call& c) { (void)c;     Value c3_45892 = c[0]; 
return Value(!truthy(get(c3_45892, NM(2009), SITE(57080))));
}
// channels 525
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46567 = c[0]; 
return ({ const Value t92430 = ({ const Value t92429[] = {car3_46567}; call(G.metric_56, undefined, t92429, uint32_t(1)); }); ({ const Value t92431[] = {Value(function(w6536, "", 1, {}, 2))}; invoke(t92430, NM(16), SITE(60166), t92431, uint32_t(1)); }); });
}
// function 1054
Value w6625(const Call& c) { (void)c;     Value c2_46923 = c[0]; 
return element(c2_46923, 0.0);
}
// live 1973
Value w6728(const Call& c) { (void)c;   const Value U2_47203 = c.fn->held_()[0]; const Value oilT2_47196 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value num22_47201 = c.fn->held_()[5];  Value p_47509 = c[0]; Value S37_47510 = c[1]; Value D10_47511 = c[2]; Value v_47512 = c[3]; 
Value t_47513 = get(v_47512, NM(153), SITE(61797)); Value W9_47514 = TX(2699); Value dim15_47515 = TX(5467);
if (truthy(get(v_47512, NM(132), SITE(61798)))) {
{
(void)({ const Value t94523 = listed({listed({TX(5222), glue({Value(Jround(num(({ const Value t94513 = U2_47203; ({ const Value t94514[] = {TX(5037), ({ const Value t94515 = get(t_47513, NM(2392), SITE(61799)); !t94515.none() ? t94515 : Value(20.0); })}; invoke(t94513, NM(329), SITE(61800), t94514, uint32_t(2)); }); })))), TX(5128)}), ({ const Value t94516[] = {t_47513}; call(oilT2_47196, undefined, t94516, uint32_t(1)); })}), listed({TX(5230), glue({Value(Jround(num(({ const Value t94517 = U2_47203; ({ const Value t94518[] = {TX(5037), ({ const Value t94519 = get(t_47513, NM(2540), SITE(61801)); !t94519.none() ? t94519 : Value(20.0); })}; invoke(t94517, NM(329), SITE(61802), t94518, uint32_t(2)); }); })))), TX(5128)}), ({ const Value t94520[] = {t_47513}; call(water5_47197, undefined, t94520, uint32_t(1)); })}), listed({TX(5226), glue({Value(Jround((100.0 * num(({ const Value t94521[] = {t_47513, D10_47511}; call(fuel2_47198, undefined, t94521, uint32_t(2)); }))))), TX(4881)}), ({ const Value t94522[] = {t_47513, D10_47511}; call(fuel2_47198, undefined, t94522, uint32_t(2)); })})}); ({ const Value t94524[] = {Value(function(w6729, "", 2, {p_47509, dim15_47515, W9_47514, clamp54_47194}, 2))}; invoke(t94523, NM(21), SITE(61803), t94524, uint32_t(1)); }); });
(void)({ const Value t94525 = p_47509; ({ const Value t94526[] = {TX(5468), Value(115.5), Value((-32.0)), Value(7.0), dim15_47515, made(SHAPE(1181), {Value(32.0), Value(9.0)})}; invoke(t94525, NM(109), SITE(61804), t94526, uint32_t(6)); }); });
}
}
(void)({ const Value t94527 = p_47509; ({ const Value t94528[] = {get(v_47512, NM(38), SITE(61805)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t94529 = v_47512; ({ const Value t94530[] = {W9_47514, TX(5469)}; invoke(t94529, NM(269), SITE(61806), t94530, uint32_t(2)); }); }), made(SHAPE(1182), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t94527, NM(2582), SITE(61807), t94528, uint32_t(6)); }); });
(void)({ const Value t94531[] = {p_47509, get(v_47512, NM(1045), SITE(61808)), Value(115.5), Value(27.0), Value(17.0), W9_47514, Value(32.0)}; call(num22_47201, undefined, t94531, uint32_t(7)); });
(void)({ const Value t94532 = p_47509; ({ const Value t94533[] = {get(v_47512, NM(2590), SITE(61809)), Value(115.5), Value(42.0), Value(7.0), dim15_47515, made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t94532, NM(39), SITE(61810), t94533, uint32_t(6)); }); });
(void)({ const Value t94534 = p_47509; ({ const Value t94535[] = {Value(0.0), Value((-2.0)), ({ const Value t94536 = p_47509; ({ const Value t94537[] = {S37_47510, get(v_47512, NM(0), SITE(61811))}; invoke(t94536, NM(1425), SITE(61812), t94537, uint32_t(2)); }); }), TX(5273), Value(77.0), Value(5.0), ({ const Value t94538 = p_47509; ({ const Value t94539[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(383), TX(5470)}; invoke(t94538, NM(618), SITE(61813), t94539, uint32_t(6)); }); }), Value(13.0)}; invoke(t94534, NM(681), SITE(61814), t94535, uint32_t(8)); }); });
(void)({ const Value t94540 = p_47509; ({ const Value t94541[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5471)}; invoke(t94540, NM(262), SITE(61815), t94541, uint32_t(4)); }); });
(void)({ const Value t94542 = p_47509; ({ const Value t94543[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5472)}; invoke(t94542, NM(48), SITE(61816), t94543, uint32_t(5)); }); });
return undefined;
}
// tape2 2835
Value f6796(Value s2_48024, Value x_48025, Value y_48026, double w_48027, Value p_48017) { if (missing(w_48027)) w_48027 = 40.0; 
if (((6.0 * num(get(p_48017, NM(164), SITE(62574)))) <= 5.0)) {
{
Value k_48028 = element(made(SHAPE(1196), {TX(5713), TX(5714), TX(238)}), s2_48024);
if (truthy(k_48028)) {
(void)({ const Value t95844 = p_48017; ({ const Value t95845[] = {k_48028, (equal(s2_48024, TX(5712)) ? x_48025 : add(x_48025, Value(10.0))), (equal(s2_48024, TX(5712)) ? add(y_48026, Value(4.0)) : Value((num(y_48026) - 15.4))), Value((8.6 / num(get(p_48017, NM(164), SITE(62575))))), TX(5715)}; invoke(t95844, NM(407), SITE(62576), t95845, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t95846 = p_48017; ({ const Value t95847[] = {Value((num(x_48025) - (w_48027 / 2.0))), Value((num(y_48026) - 4.6)), Value(w_48027), Value(9.2), Value(1.0), TX(5421), TX(5460), Value(0.5)}; invoke(t95846, NM(113), SITE(62577), t95847, uint32_t(8)); }); });
(void)({ const Value t95848 = p_48017; ({ const Value t95849[] = {s2_48024, x_48025, y_48026, Value(6.0), TX(5715), made(SHAPE(1197), {TX(5716), Value(700.0), Value((w_48027 - 5.0)), Value(5.0)})}; invoke(t95848, NM(109), SITE(62578), t95849, uint32_t(6)); }); });
return undefined;
}
// function 3183
Value w6826(const Call& c) { (void)c;   const Value p_48236 = c.fn->held_()[0];  const Value t96364 = listOf(c[0]); Value c2_48247 = element(t96364, 0.0); Value on13_48248 = element(t96364, 1.0); Value i_48249 = c[1]; 
return ({ const Value t96365 = p_48236; ({ const Value t96366[] = {Value(((-20.0) + (num(i_48249) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48248) ? c2_48247 : TX(5275))}; invoke(t96365, NM(113), SITE(62871), t96366, uint32_t(6)); }); });
}
// back 3420
Value w6851(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_48391 = c[0]; Value S37_48392 = c[1]; Value D10_48393 = c[2]; 
Value W9_48394 = TX(5829); Value R5_48395 = TX(5830); Value Y_48396 = TX(5831); Value st4_48397 = made(SHAPE(1136), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t96704 = p_48391; ({ const Value t96705[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t96706 = p_48391; ({ const Value t96707[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5832), TX(5833), TX(5461)}; invoke(t96706, NM(618), SITE(63071), t96707, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96704, NM(113), SITE(63072), t96705, uint32_t(8)); }); });
(void)({ const Value t96708 = p_48391; ({ const Value t96709[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5435), TX(5253), Value(1.2)}; invoke(t96708, NM(113), SITE(63073), t96709, uint32_t(8)); }); });
for (Walk t96710(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t96710.next();) { const Value t96711 = listOf(t96710.now()); Value l_48399 = element(t96711, 0.0); Value w_48400 = element(t96711, 1.0);
(void)({ const Value t96712 = p_48391; ({ const Value t96713[] = {l_48399, Value((-75.0)), w_48400, Value(150.0), Value(2.0), (equal(l_48399, Value((-5.0))) ? TX(5333) : ({ const Value t96714 = p_48391; ({ const Value t96715[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5834), TX(5642)}; invoke(t96714, NM(618), SITE(63074), t96715, uint32_t(6)); }); })), TX(1796), Value(0.8)}; invoke(t96712, NM(113), SITE(63075), t96713, uint32_t(8)); }); });
}
(void)({ const Value t96716 = p_48391; ({ const Value t96717[] = {S37_48392, Value(58.0), made(SHAPE(1165), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_48394, W9_48394, W9_48394})})}; invoke(t96716, NM(2583), SITE(63076), t96717, uint32_t(3)); }); });

(void)({ double t96718 = (num(get(S37_48392, NM(24), SITE(63077))) - 1000.0); f6852(Value(t96718), get(S37_48392, NM(24), SITE(63078)), Y_48396, p_48391, S37_48392); });
(void)({ Value t96719 = get(S37_48392, NM(24), SITE(63079)); f6852(t96719, get(S37_48392, NM(251), SITE(63080)), R5_48395, p_48391, S37_48392); });
(void)({ const Value t96720 = p_48391; ({ const Value t96721[] = {S37_48392, Value(42.5), Value(10.0), W9_48394, made(SHAPE(1178), {st4_48397})}; invoke(t96720, NM(2584), SITE(63081), t96721, uint32_t(5)); }); });
(void)({ const Value t96722 = p_48391; ({ const Value t96723[] = {TX(5268), Value((-67.0)), Value((-15.0)), Value(6.8), W9_48394}; invoke(t96722, NM(109), SITE(63082), t96723, uint32_t(5)); }); });
(void)({ const Value t96724 = p_48391; ({ const Value t96725[] = {add(TX(5270), get(S37_48392, NM(2585), SITE(63083))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_48394}; invoke(t96724, NM(109), SITE(63084), t96725, uint32_t(5)); }); });
(void)({ const Value t96726 = p_48391; ({ const Value t96727[] = {TX(5835), Value((-67.0)), Value(56.0), Value(5.4), W9_48394, made(SHAPE(1181), {Value(62.0), Value(5.0)})}; invoke(t96726, NM(109), SITE(63085), t96727, uint32_t(6)); }); });
(void)({ const Value t96728[] = {p_48391, Value(67.0), Value(6.0), Value(58.0), f6681(D10_48393, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-118.0)), Value(118.0), Value(8.8), st4_48397, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_47222, undefined, t96728, uint32_t(6)); });
if (f6683(U2_47203)) {
{
Value a2_48405 = ({ const Value t96729[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6684(f6681(D10_48393, TOP13_47214, bodyOf3_47204), U2_47203)))))}; call(clk2_47192, undefined, t96729, uint32_t(1)); }); double c2_48406 = std::cos(num(a2_48405)); double s2_48407 = std::sin(num(a2_48405));
(void)({ const Value t96730 = p_48391; ({ const Value t96731[] = {R5_48395, Value(3.0), Value((67.0 + (c2_48406 * 58.0))), Value((6.0 + (s2_48407 * 58.0))), Value((67.0 + (c2_48406 * 50.0))), Value((6.0 + (s2_48407 * 50.0)))}; invoke(t96730, NM(49), SITE(63086), t96731, uint32_t(6)); }); });
}
}
(void)({ const Value t96732 = p_48391; ({ const Value t96733[] = {(f6683(U2_47203) ? TX(5836) : TX(5837)), Value(67.0), Value(29.0), Value(6.8), W9_48394}; invoke(t96732, NM(109), SITE(63087), t96733, uint32_t(5)); }); });
for (Walk t96734(get(self, NM(1191), SITE(63088))); t96734.next();) { const Value t96735 = listOf(t96734.now()); Value X_48408 = element(t96735, 0.0); Value y_48409 = element(t96735, 1.0); Value d_48410 = element(t96735, 2.0); Value hi_48411 = element(t96735, 3.0); Value lo_48412 = element(t96735, 4.0); Value n3_48413 = element(t96735, 5.0);
{
{ double k_48414 = 0.0;
for (; (k_48414 <= 8.0); (k_48414 = (k_48414 + 1.0))) {
{
Value w_48415 = ({ const Value t96737[] = {Value((num(d_48410) * (46.0 + (11.0 * k_48414))))}; call(clk2_47192, undefined, t96737, uint32_t(1)); }); double c2_48416 = std::cos(num(w_48415)); double s2_48417 = std::sin(num(w_48415)); bool e_48418 = ((k_48414 == 0.0) || (k_48414 == 8.0)); bool hot3_48419 = (equal(n3_48413, TX(1709)) ? ((k_48414 == 8.0) || (k_48414 == 0.0)) : (equal(n3_48413, TX(5250)) ? (k_48414 == 0.0) : (k_48414 == 8.0)));
(void)({ const Value t96738 = p_48391; ({ const Value t96739[] = {(hot3_48419 ? R5_48395 : W9_48394), Value((e_48418 ? 2.4 : 1.2)), add(X_48408, Value((c2_48416 * 33.0))), add(y_48409, Value((s2_48417 * 33.0))), add(X_48408, Value((c2_48416 * (e_48418 ? 27.5 : (truthy(Jmod(k_48414, 4.0)) ? 30.5 : 28.5))))), add(y_48409, Value((s2_48417 * (e_48418 ? 27.5 : (truthy(Jmod(k_48414, 4.0)) ? 30.5 : 28.5)))))}; invoke(t96738, NM(49), SITE(63089), t96739, uint32_t(6)); }); });
}
} }
(void)({ const Value t96740 = p_48391; ({ const Value t96741[] = {hi_48411, add(X_48408, Value((num(d_48410) * 32.0))), Value((num(y_48409) - 29.0)), Value(5.2), W9_48394, st4_48397}; invoke(t96740, NM(2582), SITE(63090), t96741, uint32_t(6)); }); });
(void)({ const Value t96742 = p_48391; ({ const Value t96743[] = {lo_48412, add(X_48408, Value((num(d_48410) * 32.0))), add(y_48409, Value(29.0)), Value(5.2), W9_48394, st4_48397}; invoke(t96742, NM(2582), SITE(63091), t96743, uint32_t(6)); }); });
(void)({ const Value t96744 = p_48391; ({ const Value t96745[] = {n3_48413, add(X_48408, Value((num(d_48410) * 40.0))), add(y_48409, Value(2.0)), Value(5.2), TX(5838), made(SHAPE(1181), {Value(12.0), Value(5.0)})}; invoke(t96744, NM(109), SITE(63092), t96745, uint32_t(6)); }); });
}
}
return undefined;
}
// mix 4176
Value w6873(const Call& c) { (void)c;     Value a2_48516 = c[0]; Value b_48517 = c[1]; Value f3_48518 = c[2]; 
return add(a2_48516, Value(((num(b_48517) - num(a2_48516)) * num(f3_48518))));
}
// k 5156
Value f6990(double cx_49167, double cy_49168, double r_49169, double a0_49170, double a1_49171, double n3_49172, Value red_49173, Value p_49164) { Globals& G = *now_; 
(void)({ const Value t98320 = p_49164; ({ const Value t98321[] = {Value(cx_49167), Value(cy_49168), Value(r_49169), TX(5253)}; invoke(t98320, NM(262), SITE(64130), t98321, uint32_t(4)); }); });
(void)({ const Value t98322 = p_49164; ({ const Value t98323[] = {Value(cx_49167), Value(cy_49168), Value((r_49169 - 0.8)), Value(1.2), TX(5620)}; invoke(t98322, NM(48), SITE(64131), t98323, uint32_t(5)); }); });
(void)({ const Value t98324 = p_49164; ({ const Value t98325[] = {Value(cx_49167), Value(cy_49168), Value((r_49169 - 3.4)), TX(5542), TX(5435)}; invoke(t98324, NM(838), SITE(64132), t98325, uint32_t(5)); }); });
{ double i_49174 = 0.0;
for (; (i_49174 <= n3_49172); (i_49174 = (i_49174 + 1.0))) {
{
Value a2_49175 = ({ const Value t98327[] = {({ const Value t98328[] = {Value(a0_49170), Value(a1_49171), Value((i_49174 / n3_49172))}; call(G.mix_130, undefined, t98328, uint32_t(3)); })}; call(G.clk_129, undefined, t98327, uint32_t(1)); }); double c2_49176 = std::cos(num(a2_49175)); double q2_49177 = std::sin(num(a2_49175)); double l_49178 = (truthy(Jmod(i_49174, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t98329 = p_49164; ({ const Value t98330[] = {(truthy(({ const Value t98331 = red_49173; !truthy(t98331) ? t98331 : Value((i_49174 >= (n3_49172 - 1.0))); })) ? TX(5382) : TX(5985)), Value((truthy(Jmod(i_49174, 2.0)) ? 1.3 : 2.4)), Value((cx_49167 + (c2_49176 * (r_49169 - 5.0)))), Value((cy_49168 + (q2_49177 * (r_49169 - 5.0)))), Value((cx_49167 + (c2_49176 * ((r_49169 - 5.0) - l_49178)))), Value((cy_49168 + (q2_49177 * ((r_49169 - 5.0) - l_49178))))}; invoke(t98329, NM(49), SITE(64133), t98330, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5850
Value w7034(const Call& c) { (void)c; Value self = c.self;    Value p_49434 = c[0]; Value S37_49435 = c[1]; 
(void)({ const Value t99343 = p_49434; ({ const Value t99344[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(565), TX(5932), Value(1.6)}; invoke(t99343, NM(307), SITE(64758), t99344, uint32_t(5)); }); });
(void)({ const Value t99345 = p_49434; ({ const Value t99346[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5586), TX(6082)}; invoke(t99345, NM(307), SITE(64759), t99346, uint32_t(4)); }); });
for (Walk t99347(listed({Value((-1.0)), Value(1.0)})); t99347.next();) { Value m3_49437 = t99347.now();
{
(void)({ const Value t99348 = self; ({ const Value t99349[] = {p_49434, m3_49437, Value(0.0), Value(1.0), TX(6183)}; invoke(t99348, NM(662), SITE(64760), t99349, uint32_t(5)); }); });
(void)({ const Value t99350 = self; ({ const Value t99351[] = {p_49434, m3_49437, Value(({ Value t99352 = get(S37_49435, NM(24), SITE(64761)); (num(t99352) / num(get(S37_49435, NM(251), SITE(64762)))); })), Value(1.0), TX(6184)}; invoke(t99350, NM(662), SITE(64763), t99351, uint32_t(5)); }); });
}
}
double st4_49436 = ({ Value t99355 = get(S37_49435, NM(2605), SITE(64764)); (num(t99355) * ((({ Value t99354 = get(S37_49435, NM(251), SITE(64769)); (num(t99354) / num(get(S37_49435, NM(2605), SITE(64770)))); }) > 9.0) ? (less(get(p_49434, NM(164), SITE(64765)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t99353 = get(S37_49435, NM(251), SITE(64766)); (num(t99353) / num(get(S37_49435, NM(2605), SITE(64767)))); }) > 6.0) && less(get(p_49434, NM(164), SITE(64768)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_49438 = 0.0;
for (; ({ double t99357 = v_49438; less(Value(t99357), get(S37_49435, NM(251), SITE(64771)), 2); }); (void)(v_49438 = (v_49438 + st4_49436))) {
{
double f3_49439 = ({ double t99358 = v_49438; (t99358 / num(get(S37_49435, NM(251), SITE(64772)))); }); const Value t99361 = listOf(({ const Value t99359 = self; ({ const Value t99360[] = {Value(f3_49439), Value(1.0)}; invoke(t99359, NM(54), SITE(64773), t99360, uint32_t(2)); }); })); Value a2_49440 = element(t99361, 0.0); Value b_49441 = element(t99361, 1.0); Value z_49442 = (({ double t99362 = v_49438; less(Value(t99362), get(S37_49435, NM(24), SITE(64774)), 3); }) ? TX(391) : TX(383));
(void)({ const Value t99363 = p_49434; ({ const Value t99364[] = {Value(toStr(Value(({ double t99365 = v_49438; (t99365 / num(get(S37_49435, NM(2585), SITE(64775)))); })))), ((f3_49439 < 0.4) ? Value((num(a2_49440) - 9.0)) : a2_49440), ((f3_49439 < 0.4) ? add(b_49441, Value(((f3_49439 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49441) - 9.5))), Value((9.6 + (f3_49439 * 2.0))), z_49442, made(SHAPE(1180), {Value(700.0)})}; invoke(t99363, NM(39), SITE(64776), t99364, uint32_t(6)); }); });
(void)({ const Value t99366 = p_49434; ({ const Value t99367[] = {Value(toStr(Value(({ double t99368 = v_49438; (t99368 / num(get(S37_49435, NM(2585), SITE(64777)))); })))), Value(((f3_49439 < 0.4) ? (9.0 - num(a2_49440)) : (-num(a2_49440)))), ((f3_49439 < 0.4) ? add(b_49441, Value(((f3_49439 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49441) - 9.5))), Value((9.6 + (f3_49439 * 2.0))), z_49442, made(SHAPE(1180), {Value(700.0)})}; invoke(t99366, NM(39), SITE(64778), t99367, uint32_t(6)); }); });
}
} }
(void)({ const Value t99369 = p_49434; ({ const Value t99370[] = {add(add(TX(5270), get(S37_49435, NM(2585), SITE(64779))), TX(6185)), Value(0.0), Value((-70.0)), Value(7.6), TX(6186)}; invoke(t99369, NM(109), SITE(64780), t99370, uint32_t(5)); }); });
for (Walk t99371(listed({listed({Value((-1.0)), TX(238)}), listed({Value(1.0), TX(5713)})})); t99371.next();) { const Value t99372 = listOf(t99371.now()); Value q2_49443 = element(t99372, 0.0); Value n3_49444 = element(t99372, 1.0);
(void)({ const Value t99373 = p_49434; ({ const Value t99374[] = {n3_49444, Value((num(q2_49443) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_49434, NM(164), SITE(64781)))))), TX(6186)}; invoke(t99373, NM(407), SITE(64782), t99374, uint32_t(5)); }); });
}
return undefined;
}
// back 6127
Value w7063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49584 = c[0]; Value S37_49585 = c[1]; Value D10_49586 = c[2]; 
(void)({ const Value t99742 = p_49584; ({ const Value t99743[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t99744 = p_49584; ({ const Value t99745[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6251), TX(6252), TX(6253)}; invoke(t99744, NM(618), SITE(65025), t99745, uint32_t(7)); }); }), TX(6254), Value(1.4)}; invoke(t99742, NM(113), SITE(65026), t99743, uint32_t(8)); }); });

(void)f7064(Value((-62.0)), Value(4.0), Value(76.0), p_49584);
for (Walk t99746(get(self, NM(221), SITE(65027))); t99746.next();) { const Value t99747 = listOf(t99746.now()); Value x_49591 = element(t99747, 0.0); Value y_49592 = element(t99747, 1.0); Value r_49593 = element(t99747, 2.0);
(void)f7064(x_49591, y_49592, r_49593, p_49584);
}
(void)({ const Value t99748 = p_49584; ({ const Value t99749[] = {S37_49585, Value(72.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6255), TX(6255), TX(6256)}), TX(6257)})}; invoke(t99748, NM(2583), SITE(65028), t99749, uint32_t(3)); }); });
(void)({ const Value t99750 = p_49584; ({ const Value t99751[] = {S37_49585, get(S37_49585, NM(24), SITE(65029)), get(S37_49585, NM(251), SITE(65030)), Value(73.0), Value(2.6), TX(6257)}; invoke(t99750, NM(1047), SITE(65031), t99751, uint32_t(6)); }); });
(void)({ const Value t99752 = p_49584; ({ const Value t99753[] = {S37_49585, Value(51.0), Value(13.0), TX(6255), made(SHAPE(1163), {G.TALL_156, TX(5826)})}; invoke(t99752, NM(2584), SITE(65032), t99753, uint32_t(5)); }); });
(void)({ const Value t99754 = p_49584; ({ const Value t99755[] = {add(TX(5386), get(S37_49585, NM(2585), SITE(65033))), Value((-62.0)), Value(34.0), Value(8.0), TX(6258)}; invoke(t99754, NM(109), SITE(65034), t99755, uint32_t(5)); }); });
for (Walk t99756(listed({listed({Value(0.0), TX(5345)}), listed({Value(1.0), TX(5343)}), listed({Value(5.0), TX(5388)})})); t99756.next();) { const Value t99757 = listOf(t99756.now()); Value i_49594 = element(t99757, 0.0); Value n3_49595 = element(t99757, 1.0);
(void)({ const Value t99758 = p_49584; ({ Arr* t99759 = array(4); spread(t99759, element(get(self, NM(221), SITE(65035)), i_49594)); t99759->push(Value((-120.0))); t99759->push(Value(120.0)); t99759->push(made(SHAPE(1195), {Value(4.0), n3_49595, TX(6255), TX(6259), Value(0.8), Value(7.6), Value(0.58)})); const Value t99759r = invoke(t99758, NM(93), SITE(65036), t99759->a, uint32_t(t99759->n)); keep(t99759); t99759r; }); });
}
(void)({ const Value t99760 = p_49584; ({ const Value t99761[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4039), TX(6260)}; invoke(t99760, NM(113), SITE(65037), t99761, uint32_t(7)); }); });
return undefined;
}
// css 7329
Value w7186(const Call& c) { (void)c;     Value v_50208 = c[0]; Value t101431 = c[1]; if (t101431.undef()) t101431 = Value(1.0); Value a2_50209 = t101431; 
return glue({TX(94), ({ const Value t101432 = v_50208; ({ const Value t101433[] = {Value(function(w7187, "", 1, {}, 2))}; invoke(t101432, NM(16), SITE(66506), t101433, uint32_t(1)); }); }), TX(1), a2_50209, TX(22)});
}
// on 7495
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value p_50316 = c[0]; Value v_50317 = c[1]; 
(void)({ const Value t101593[] = {p_50316, v_50317, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5959), TX(5956), Value(2.9)}; call(G.TEMPS_208, undefined, t101593, uint32_t(8)); });
return undefined;
}
// reach 7851
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value i_50427 = c[0]; 
Value l_50428 = ({ const Value t101808 = ({ const Value t101807[] = {i_50427}; call(G.norm_217, undefined, t101807, uint32_t(1)); }); ({ const Value t101809[] = {Value(function(w7244, "", 1, {}, 2))}; invoke(t101808, NM(53), SITE(66801), t101809, uint32_t(1)); }); });
return (truthy(lengthOf(l_50428, SITE(66808))) ? listed({({ const Value t101810 = global(NM(14), SITE(66802)); ({ Arr* t101811 = array(1); spread(t101811, ({ const Value t101812 = l_50428; ({ const Value t101813[] = {Value(function(w7246, "", 1, {}, 2))}; invoke(t101812, NM(16), SITE(66803), t101813, uint32_t(1)); }); })); const Value t101811r = invoke(t101810, NM(252), SITE(66804), t101811->a, uint32_t(t101811->n)); keep(t101811); t101811r; }); }), ({ const Value t101814 = global(NM(14), SITE(66805)); ({ Arr* t101815 = array(1); spread(t101815, ({ const Value t101816 = l_50428; ({ const Value t101817[] = {Value(function(w7247, "", 1, {}, 2))}; invoke(t101816, NM(16), SITE(66806), t101817, uint32_t(1)); }); })); const Value t101815r = invoke(t101814, NM(251), SITE(66807), t101815->a, uint32_t(t101815->n)); keep(t101815); t101815r; }); })}) : null);
}
// r1 8430
Value w7319(const Call& c) { (void)c;     Value v_50828 = c[0]; 
return Value((Jround((num(v_50828) * 10.0)) / 10.0));
}
// metres 9268
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51176 = c[0]; Value k_51177 = c[1]; 
return Value(((num(get(self, NM(254), SITE(68596))) * Jmin(num(w_51176), 640.0)) / num(k_51177)));
}
// sa 9665
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_51519 = c[0]; 
return ({ const Value t104300[] = {Value((Jround((num(p_51519) * 43.6)) * 10.0)), TX(231)}; call(G.dots_339, undefined, t104300, uint32_t(2)); });
}
// doyOf 11383
Value w7546(const Call& c) { (void)c;     Value K_51785 = c[0]; 
return Value(Jmod(num(({ Value t104651 = get(get(K_51785, NM(150), SITE(69254)), NM(377), SITE(69255)); add(t104651, Value((num(get(get(K_51785, NM(152), SITE(69256)), NM(153), SITE(69257))) / 24.0))); })), 365.0));
}
// winevillage 12413
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_52069 = c[0]; Value i_52070 = c[1]; Value T5_52071 = c[2]; 
const Value t105127 = T5_52071; needObject(t105127); Value r_52072 = get(t105127, NM(158), SITE(69659)); Value R5_52073 = ({ const Value t105128[] = {K_52069}; call(G.river_535, undefined, t105128, uint32_t(1)); }); double g_52074 = ({ double t105129 = Jmax(num(get(T5_52071, NM(265), SITE(69660))), 1.05); (t105129 / num(get(T5_52071, NM(265), SITE(69661)))); }); double m3_52075 = (num(get(T5_52071, NM(265), SITE(69662))) * g_52074); Value X02_52076 = get(T5_52071, NM(114), SITE(69663)); double y02_52077 = ({ Value t105132 = get(T5_52071, NM(8), SITE(69664)); Jmin(num(t105132), num(({ const Value t105130 = K_52069; ({ const Value t105131[] = {(truthy(R5_52073) ? add(get(R5_52073, NM(449), SITE(69665)), Value(2.0)) : Value((-9.0))), get(i_52070, NM(139), SITE(69666))}; invoke(t105130, NM(324), SITE(69667), t105131, uint32_t(2)); }); }))); }); double n3_52078 = (9.0 + double(i32((num(({ const Value t105133[] = {Value(1.0)}; call(r_52072, undefined, t105133, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_52079 = Value(array());
{ double j_52083 = 0.0;
for (; (j_52083 < n3_52078); (j_52083 = (j_52083 + 1.0))) {
{
double a2_52084 = ({ double t105136 = ((j_52083 - (n3_52078 / 2.0)) * 10.4); (t105136 + (num(({ const Value t105135[] = {Value(2.0), Value(j_52083)}; call(r_52072, undefined, t105135, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_52084 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t105137 = l_52079; ({ const Value t105138[] = {listed({Value(a2_52084), Value((truthy(Jmod(j_52083, 2.0)) ? (5.0 + (3.0 * num(({ const Value t105139[] = {Value(3.0), Value(j_52083)}; call(r_52072, undefined, t105139, uint32_t(2)); })))) : 0.0)), Value(j_52083)})}; invoke(t105137, NM(2), SITE(69668), t105138, uint32_t(1)); }); });
}
} }
(void)({ const Value t105140 = l_52079; ({ const Value t105141[] = {Value(function(w7621, "", 2, {}, 2))}; invoke(t105140, NM(68), SITE(69669), t105141, uint32_t(1)); }); });
Value P15_52080 = ({ const Value t105142[] = {K_52069, X02_52076, Value(y02_52077), Value(m3_52075), get(T5_52071, NM(49), SITE(69670))}; call(G.pen_531, undefined, t105142, uint32_t(5)); }); Value wall5_52081 = listed({({ const Value t105143 = T5_52071; ({ const Value t105144[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t105143, NM(270), SITE(69671), t105144, uint32_t(1)); }); }), ({ const Value t105145 = K_52069; ({ const Value t105146[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t105147 = get(K_52069, NM(192), SITE(69672)); ({ const Value t105148[] = {({ const Value t105149[] = {Value(8.0)}; call(r_52072, undefined, t105149, uint32_t(1)); })}; invoke(t105147, NM(294), SITE(69673), t105148, uint32_t(1)); }); }))))}; invoke(t105145, NM(263), SITE(69674), t105146, uint32_t(2)); }); })}); Value slate_52082 = (less(get(K_52069, NM(358), SITE(69677)), Value(0.4), 1) ? ({ const Value t105150 = T5_52071; ({ const Value t105151[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105150, NM(270), SITE(69675), t105151, uint32_t(1)); }); }) : ({ const Value t105152 = T5_52071; ({ const Value t105153[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t105152, NM(270), SITE(69676), t105153, uint32_t(1)); }); }));
(void)({ const double t105154 = 0.8; set(get(K_52069, NM(160), SITE(69678)), NM(183), Value(t105154), SITE(69679)); t105154; });
for (Walk t105155(l_52079); t105155.next();) { const Value t105156 = listOf(t105155.now()); Value a2_52087 = element(t105156, 0.0); Value up6_52088 = element(t105156, 1.0); Value j_52089 = element(t105156, 2.0);
if (truthy(up6_52088)) {
(void)({ Value t105159 = add(X02_52076, Value((num(a2_52087) * m3_52075))); double t105160 = (y02_52077 - (num(up6_52088) * m3_52075)); f203(K_52069, t105159, Value(t105160), Value((m3_52075 * 0.95)), made(SHAPE(1287), {Value((7.5 + (3.0 * num(({ const Value t105157[] = {Value(4.0), j_52089}; call(r_52072, undefined, t105157, uint32_t(2)); }))))), Value(2.0), add(get(i_52070, NM(137), SITE(69680)), j_52089), get(T5_52071, NM(270), SITE(69681)), get(T5_52071, NM(49), SITE(69682)), Value(less(({ const Value t105158[] = {Value(6.0), j_52089}; call(r_52072, undefined, t105158, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105161 = P15_52080; ({ const Value t105162[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_52081}; invoke(t105161, NM(113), SITE(69683), t105162, uint32_t(5)); }); });
(void)({ const Value t105163 = P15_52080; ({ const Value t105164[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_52082}; invoke(t105163, NM(275), SITE(69684), t105164, uint32_t(2)); }); });
(void)({ const Value t105165 = P15_52080; ({ const Value t105166[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_52081}; invoke(t105165, NM(113), SITE(69685), t105166, uint32_t(5)); }); });
(void)({ const Value t105167 = P15_52080; ({ const Value t105168[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_52082}; invoke(t105167, NM(275), SITE(69686), t105168, uint32_t(2)); }); });
(void)({ const Value t105169 = P15_52080; ({ const Value t105170[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t105171[] = {K_52069, Value(0.1)}; call(G.pane_532, undefined, t105171, uint32_t(2)); }), Value(false)}; invoke(t105169, NM(113), SITE(69687), t105170, uint32_t(6)); }); });
for (Walk t105172(l_52079); t105172.next();) { const Value t105173 = listOf(t105172.now()); Value a2_52090 = element(t105173, 0.0); Value up6_52091 = element(t105173, 1.0); Value j_52092 = element(t105173, 2.0);
if (!truthy(up6_52091)) {
(void)({ Value t105177 = add(X02_52076, Value((num(a2_52090) * m3_52075))); f203(K_52069, t105177, Value(y02_52077), Value(m3_52075), made(SHAPE(1287), {Value((7.5 + (3.0 * num(({ const Value t105174[] = {Value(4.0), j_52092}; call(r_52072, undefined, t105174, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t105175[] = {Value(5.0), j_52092}; call(r_52072, undefined, t105175, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_52070, NM(137), SITE(69688)), j_52092), get(T5_52071, NM(270), SITE(69689)), get(T5_52071, NM(49), SITE(69690)), Value(less(({ const Value t105176[] = {Value(6.0), j_52092}; call(r_52072, undefined, t105176, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105178 = P15_52080; ({ const Value t105179[] = {Value((((-(n3_52078 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_52078 * 10.4) + 16.0)), Value(3.1), ({ const Value t105180 = T5_52071; ({ const Value t105181[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t105180, NM(270), SITE(69691), t105181, uint32_t(1)); }); })}; invoke(t105178, NM(113), SITE(69692), t105179, uint32_t(5)); }); });
return undefined;
}
// sure 13516
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52660 = c.fn->held_()[0]; const Value z_52662 = c.fn->held_()[1];  Value g_52675 = c[0]; 
return ({ const Value t106703[] = {K_52660, Value((equal(z_52662, Value(900.0)) ? 620.0 : 330.0)), g_52675, Value(104.0)}; call(G.kindAt_571, undefined, t106703, uint32_t(4)); });
}
// leg3 14075
Value w7801(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value F7_52995 = c.fn->held_()[1]; const Value K_52988 = c.fn->held_()[2]; const Value P15_52996 = c.fn->held_()[3];  Value x02_53011 = c[0]; Value y02_53012 = c[1]; Value x12_53013 = c[2]; Value y12_53014 = c[3]; Value w_53015 = c[4]; Value col_53016 = c[5]; 
(void)({ const Value t107585 = c2_53001; invoke(t107585, NM(180), SITE(71234), nullptr, uint32_t(0)); });
(void)({ const Value t107586 = c2_53001; ({ const Value t107587[] = {({ const Value t107588 = F7_52995; ({ const Value t107589[] = {x02_53011}; invoke(t107588, NM(114), SITE(71235), t107589, uint32_t(1)); }); }), ({ const Value t107590 = F7_52995; ({ const Value t107591[] = {y02_53012}; invoke(t107590, NM(271), SITE(71236), t107591, uint32_t(1)); }); })}; invoke(t107586, NM(187), SITE(71237), t107587, uint32_t(2)); }); });
(void)({ const Value t107592 = c2_53001; ({ const Value t107593[] = {({ const Value t107594 = F7_52995; ({ const Value t107595[] = {x12_53013}; invoke(t107594, NM(114), SITE(71238), t107595, uint32_t(1)); }); }), ({ const Value t107596 = F7_52995; ({ const Value t107597[] = {y12_53014}; invoke(t107596, NM(271), SITE(71239), t107597, uint32_t(1)); }); })}; invoke(t107592, NM(186), SITE(71240), t107593, uint32_t(2)); }); });
(void)({ const double t107598 = Jmax(1.4, (num(w_53015) * num(get(F7_52995, NM(265), SITE(71241))))); set(c2_53001, NM(183), Value(t107598), SITE(71242)); t107598; });
(void)({ const Value t107602 = ({ const Value t107599 = K_52988; ({ const Value t107600[] = {({ const Value t107601[] = {col_53016}; call(P15_52996, undefined, t107601, uint32_t(1)); })}; invoke(t107599, NM(263), SITE(71243), t107600, uint32_t(1)); }); }); set(c2_53001, NM(179), t107602, SITE(71244)); t107602; });
(void)({ const Value t107603 = c2_53001; invoke(t107603, NM(184), SITE(71245), nullptr, uint32_t(0)); });
return undefined;
}
// function 14371
Value w7844(const Call& c) { (void)c;     Value __53239 = c[0]; Value e_53240 = c[1]; 
return listed({listed({add(Value((-8.8)), e_53240), Value(3.2)}), listed({add(Value((-8.8)), e_53240), Value(5.2)})});
}
// calves 15438
Value w7931(const Call& c) { (void)c;     Value K_53733 = c[0]; Value q2_53734 = c[1]; 
(void)({ const Value t109493 = K_53733; ({ const Value t109494[] = {q2_53734, TX(6646), made(SHAPE(1003), {Value(4.0)})}; invoke(t109493, NM(1485), SITE(72473), t109494, uint32_t(3)); }); });
return undefined;
}
// tallship 16853
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value K_54351 = c[0]; Value i_54352 = c[1]; Value T5_54353 = c[2]; 
Value R5_54354 = ({ const Value t111544[] = {K_54351}; call(G.river2_708, undefined, t111544, uint32_t(1)); }); Value y_54355 = (truthy(R5_54354) ? ({ const Value t111545 = K_54351; ({ const Value t111546[] = {get(R5_54354, NM(449), SITE(73953)), get(i_54352, NM(139), SITE(73954))}; invoke(t111545, NM(324), SITE(73955), t111546, uint32_t(2)); }); }) : get(T5_54353, NM(8), SITE(73956))); Value P15_54356 = ({ Value t111550 = ({ Obj* t111547 = object(2); copyInto(t111547, T5_54353); t111547->put(NM(8), y_54355); Value{t111547}; }); f139(K_54351, t111550, made(SHAPE(231), {Value((less(({ const Value t111548 = T5_54353; ({ const Value t111549[] = {Value(1.0)}; invoke(t111548, NM(158), SITE(73957), t111549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_54357 = (3.0 + (less(({ const Value t111551 = T5_54353; ({ const Value t111552[] = {Value(2.0)}; invoke(t111551, NM(158), SITE(73958), t111552, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__54358 = 46.0; Value q2_54359 = (less(({ const Value t111553 = T5_54353; ({ const Value t111554[] = {Value(3.0)}; invoke(t111553, NM(158), SITE(73959), t111554, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t111555 = P15_54356; ({ const Value t111556[] = {listed({listed({Value((-L__54358)), Value(5.6)}), listed({Value(((-L__54358) + 4.0)), Value(0.0)}), listed({Value((L__54358 - 7.0)), Value(0.0)}), listed({Value((L__54358 + 1.0)), Value(6.0)}), listed({Value((L__54358 + 1.0)), Value(7.0)}), listed({Value((-L__54358)), Value(6.6)})}), q2_54359}; invoke(t111555, NM(275), SITE(73960), t111556, uint32_t(2)); }); });
(void)({ const Value t111557 = P15_54356; ({ const Value t111558[] = {listed({listed({Value(((-L__54358) + 3.4)), Value(1.4)}), listed({Value(((-L__54358) + 4.0)), Value(0.0)}), listed({Value((L__54358 - 7.0)), Value(0.0)}), listed({Value((L__54358 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t111557, NM(275), SITE(73961), t111558, uint32_t(3)); }); });
(void)({ const Value t111559 = P15_54356; ({ const Value t111560[] = {listed({listed({listed({Value(L__54358), Value(6.6)}), listed({Value((L__54358 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_54353, NM(265), SITE(73962))))))}; invoke(t111559, NM(276), SITE(73963), t111560, uint32_t(3)); }); });
Value l_54360 = Value(array()); Value y__54361 = Value(array());
{ double e_54362 = 0.0;
for (; (e_54362 < n3_54357); (e_54362 = (e_54362 + 1.0))) {
{
double a2_54363 = ((L__54358 - 22.0) - ({ double t111563 = (e_54362 * ((L__54358 * 2.0) - 32.0)); (t111563 / ({ const double t111562 = (n3_54357 - 1.0); truthy(t111562) ? t111562 : 1.0; })); })); double h4_54364 = (44.0 - (5.0 * double((e_54362 == (n3_54357 - 1.0)))));
(void)({ const Value t111564 = l_54360; ({ const Value t111565[] = {listed({listed({Value(a2_54363), Value(6.0)}), listed({Value(a2_54363), Value(h4_54364)})})}; invoke(t111564, NM(2), SITE(73964), t111565, uint32_t(1)); }); });
if (((e_54362 < (n3_54357 - 1.0)) || (n3_54357 == 3.0))) {
for (Walk t111566(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t111566.next();) { Value b_54365 = t111566.now();
(void)({ const Value t111567 = y__54361; ({ const Value t111568[] = {listed({listed({Value(((a2_54363 - 10.0) + (num(b_54365) * 0.17))), b_54365}), listed({Value(((a2_54363 + 10.0) - (num(b_54365) * 0.17))), b_54365})})}; invoke(t111567, NM(2), SITE(73965), t111568, uint32_t(1)); }); });
}
}
(void)({ const Value t111569 = P15_54356; ({ const Value t111570[] = {listed({listed({listed({Value(a2_54363), Value(h4_54364)}), listed({Value((a2_54363 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value(h4_54364)}), listed({Value((a2_54363 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value((h4_54364 - 14.0))}), listed({Value((a2_54363 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value((h4_54364 - 14.0))}), listed({Value((a2_54363 - 8.0)), Value(7.0)})})}), get(P15_54356, NM(269), SITE(73966)), Value(0.55)}; invoke(t111569, NM(276), SITE(73967), t111570, uint32_t(3)); }); });
}
} }
(void)({ const Value t111571 = P15_54356; ({ const Value t111572[] = {l_54360, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_54353, NM(265), SITE(73968))))))}; invoke(t111571, NM(276), SITE(73969), t111572, uint32_t(3)); }); });
(void)({ const Value t111573 = P15_54356; ({ const Value t111574[] = {y__54361, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_54353, NM(265), SITE(73970))))))}; invoke(t111573, NM(276), SITE(73971), t111574, uint32_t(3)); }); });
(void)({ const Value t111575 = P15_54356; ({ const Value t111576[] = {Value(((-L__54358) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111575, NM(113), SITE(73972), t111576, uint32_t(5)); }); });
(void)({ const Value t111577 = P15_54356; ({ const Value t111578[] = {Value(((-L__54358) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_54352, NM(137), SITE(73973)), made(SHAPE(455), {Value(1.0)})}; invoke(t111577, NM(284), SITE(73974), t111578, uint32_t(10)); }); });
{ double e_54366 = 0.0;
for (; (e_54366 <= 22.0); (e_54366 = (e_54366 + 1.0))) {
{
double u_54367 = (e_54366 / 22.0);
(void)({ const Value t111580 = P15_54356; ({ const Value t111581[] = {({ const Value t111582[] = {Value((-L__54358)), Value((L__54358 + 15.0)), Value(u_54367)}; call(G.mix3_257, undefined, t111582, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_54367 - 0.5)))) + (3.0 * std::sin((e_54366 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t111583 = T5_54353; ({ const Value t111584[] = {Value(4.0)}; invoke(t111583, NM(158), SITE(73975), t111584, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t111580, NM(287), SITE(73976), t111581, uint32_t(5)); }); });
}
} }
(void)({ const Value t111585[] = {K_54351, P15_54356, Value((-L__54358)), Value(L__54358), Value(2.0)}; call(G.mirror_471, undefined, t111585, uint32_t(5)); });
return undefined;
}
// onionchurch 16947
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value K_54406 = c[0]; Value i_54407 = c[1]; Value T5_54408 = c[2]; 
(void)({ Value t111695 = get(T5_54408, NM(114), SITE(74050)); Value t111696 = add(get(T5_54408, NM(8), SITE(74051)), Value(1.0)); double t111697 = (num(get(T5_54408, NM(265), SITE(74052))) * 1.16); f256(K_54406, t111695, t111696, Value(t111697), made(SHAPE(1330), {get(i_54407, NM(137), SITE(74053)), Value(true), get(T5_54408, NM(270), SITE(74054)), get(T5_54408, NM(49), SITE(74055))})); });
Value P15_54409 = f139(K_54406, T5_54408, made(SHAPE(1296), {Value(1.0)}));
(void)({ const Value t111698 = P15_54409; ({ const Value t111699[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_464, Value(1.5)}; invoke(t111698, NM(96), SITE(74056), t111699, uint32_t(8)); }); });
(void)({ const Value t111700 = P15_54409; ({ const Value t111701[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_54407, NM(137), SITE(74057))}; invoke(t111700, NM(284), SITE(74058), t111701, uint32_t(9)); }); });
(void)({ const Value t111702 = P15_54409; ({ const Value t111703[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t111702, NM(113), SITE(74059), t111703, uint32_t(5)); }); });
(void)({ const Value t111704 = P15_54409; ({ const Value t111705[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(91), Value(Jmod(num(get(i_54407, NM(137), SITE(74060))), 5.0))}; invoke(t111704, NM(291), SITE(74061), t111705, uint32_t(5)); }); });
(void)({ const Value t111706 = P15_54409; ({ const Value t111707[] = {Value(46.0), Value(0.0), Value(13.0), TX(91), Value(2.0)}; invoke(t111706, NM(291), SITE(74062), t111707, uint32_t(5)); }); });
return undefined;
}
// function 18166
Value w8124(const Call& c) { (void)c;   const Value barns_55221 = c.fn->held_()[0]; const Value gate3_55223 = c.fn->held_()[1]; const Value pane10_55222 = c.fn->held_()[2];  const Value t113974 = listOf(c[0]); Value a2_55224 = element(t113974, 0.0); Value w_55225 = element(t113974, 1.0); Value H6_55226 = element(t113974, 2.0); Value R5_55227 = element(t113974, 3.0); Value e_55228 = c[1]; 
if (truthy(({ const Value t113975 = e_55228; !truthy(t113975) ? t113975 : barns_55221; }))) {
{
(void)({ const Value t113976 = gate3_55223; ({ const Value t113977[] = {listed({add(a2_55224, Value((num(w_55225) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_55225) * 0.4))), Value(Jmin(3.6, (num(H6_55226) - 0.8)))})}; invoke(t113976, NM(2), SITE(75403), t113977, uint32_t(1)); }); });
if (less(w_55225, Value(10.0), 1)) {
(void)({ const Value t113978 = pane10_55222; ({ const Value t113979[] = {listed({add(a2_55224, Value((num(w_55225) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_55224, Value((num(w_55225) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t113978, NM(2), SITE(75404), t113979, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_55229 = Jmax(2.0, Jround((num(w_55225) / 2.9))); double d_55230 = (num(w_55225) / n3_55229); double q2_55231 = double(i32((n3_55229 / 2.0)) | i32(0.0));
{ double g_55232 = 0.0;
for (; (g_55232 < n3_55229); (g_55232 = (g_55232 + 1.0))) {
{
Value u_55233 = add(a2_55224, Value((d_55230 * (g_55232 + 0.5))));
if ((g_55232 == q2_55231)) {
(void)({ const Value t113981 = gate3_55223; ({ const Value t113982[] = {listed({Value((num(u_55233) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t113981, NM(2), SITE(75405), t113982, uint32_t(1)); }); });
} else {
(void)({ const Value t113983 = pane10_55222; ({ const Value t113984[] = {listed({Value((num(u_55233) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t113983, NM(2), SITE(75406), t113984, uint32_t(1)); }); });
}
{ double b_55234 = 3.5;
for (; less(Value((b_55234 + 1.6)), H6_55226, 0); (void)(b_55234 = (b_55234 + 2.8))) {
(void)({ const Value t113986 = pane10_55222; ({ const Value t113987[] = {listed({Value((num(u_55233) - 0.5)), Value(b_55234), Value(1.0), Value(1.2)})}; invoke(t113986, NM(2), SITE(75407), t113987, uint32_t(1)); }); });
} }
}
} }
if (less(R5_55227, Value(3.6), 1)) {
(void)({ const Value t113988 = pane10_55222; ({ const Value t113989[] = {listed({Value((num(add(a2_55224, Value((num(w_55225) / 2.0)))) - 0.5)), add(H6_55226, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t113988, NM(2), SITE(75408), t113989, uint32_t(1)); }); });
}
return undefined;
}
// function 19138
Value w8184(const Call& c) { (void)c;   const Value a2_55402 = c.fn->held_()[0]; const Value w_55403 = c.fn->held_()[1]; const Value b_55406 = c.fn->held_()[2]; const Value h4_55407 = c.fn->held_()[3];  Value __55408 = c[0]; Value e_55409 = c[1]; 
return listed({add(a2_55402, Value(((num(w_55403) * num(add(e_55409, Value(0.5)))) / 9.0))), add(b_55406, Value(({ double t114272 = (num(h4_55407) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_55409, Value(0.5)))) / 9.0))))); (t114272 * (truthy(double(i32(num(e_55409)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// door 21324
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56078 = c[0]; Value w_56079 = c[1]; Value h4_56080 = c[2]; 
(void)({ const Value t115846 = P15_56078; ({ const Value t115847[] = {({ const Value t115848[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), add(h4_56080, Value(4.0))}; call(G.bx_861, undefined, t115848, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t115846, NM(202), SITE(76524), t115847, uint32_t(2)); }); });
(void)({ const Value t115849 = P15_56078; ({ const Value t115850[] = {({ const Value t115851[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), add(h4_56080, Value(4.0))}; call(G.bx_861, undefined, t115851, uint32_t(4)); }), Value(0.0), w_56079, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.12), TX(263), Value(0.2)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.16)})})}; invoke(t115849, NM(1868), SITE(76525), t115850, uint32_t(4)); }); });
(void)({ const Value t115852 = P15_56078; ({ const Value t115853[] = {({ const Value t115854[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), Value(7.0)}; call(G.bx_861, undefined, t115854, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115852, NM(202), SITE(76526), t115853, uint32_t(2)); }); });
(void)({ const Value t115855 = P15_56078; ({ const Value t115856[] = {glue({TX(6768), w_56079, TX(6769)}), Value(2.6), TX(242), Value(0.75)}; invoke(t115855, NM(204), SITE(76527), t115856, uint32_t(4)); }); });
(void)({ const Value t115857 = P15_56078; ({ const Value t115858[] = {({ const Value t115859[] = {Value(1.0), Value(7.0), Value((num(w_56079) - 1.0)), Value((num(h4_56080) - 1.0))}; call(G.bx_861, undefined, t115859, uint32_t(4)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t115857, NM(204), SITE(76528), t115858, uint32_t(4)); }); });
for (Walk t115860(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t115860.next();) { const Value t115861 = listOf(t115860.now()); Value a2_56081 = element(t115861, 0.0); Value b_56082 = element(t115861, 1.0);
{
(void)({ const Value t115862 = P15_56078; ({ const Value t115863[] = {({ const Value t115864[] = {Value(7.0), a2_56081, Value(11.0), b_56082}; call(G.bx_861, undefined, t115864, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t115862, NM(202), SITE(76529), t115863, uint32_t(2)); }); });
(void)({ const Value t115865 = P15_56078; ({ const Value t115866[] = {({ const Value t115867[] = {Value(8.0), add(a2_56081, Value(1.0)), Value(9.2), Value((num(b_56082) - 1.0))}; call(G.bx_861, undefined, t115867, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t115865, NM(202), SITE(76530), t115866, uint32_t(2)); }); });
}
}
(void)({ const Value t115868 = P15_56078; ({ const Value t115869[] = {({ const Value t115870[] = {Value((num(w_56079) - 22.0)), Value(134.0), Value((num(w_56079) - 8.0)), Value(139.0)}; call(G.bx_861, undefined, t115870, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t115868, NM(202), SITE(76531), t115869, uint32_t(2)); }); });
(void)f491(P15_56078, w_56079);
return undefined;
}
// function 26320
Value w8428(const Call& c) { (void)c;     Value a2_56529 = c[0]; 
return ({ const Value t116720 = ({ const Value t116718 = a2_56529; ({ const Value t116719[] = {TX(1)}; invoke(t116718, NM(20), SITE(76961), t116719, uint32_t(1)); }); }); ({ const Value t116721[] = {global(NM(597), SITE(76962))}; invoke(t116720, NM(16), SITE(76963), t116721, uint32_t(1)); }); });
}
// t 26375
Value f8461(Value v_56612) { 
return ({ const Value t116913 = ({ const Value t116911 = v_56612; ({ const Value t116912[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t116911, NM(16), SITE(77055), t116912, uint32_t(1)); }); }); invoke(t116913, NM(17), SITE(77056), nullptr, uint32_t(0)); });
}
Value w8461(const Call& c) { (void)c;  return Value(f8461(c[0])); }
// useHorns 28745
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value map_56732 = c[0]; 
return ({ const Value t117137 = global(NM(51), SITE(77160)); ({ const Value t117138[] = {G.number_1051, map_56732}; invoke(t117137, NM(454), SITE(77161), t117138, uint32_t(2)); }); });
}
// function 28941
Value w8528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56814 = c.fn->held_()[0];  Value o_56819 = c[0]; 
return Value(((((((num(get(o_56819, NM(78), SITE(77482))) - num(s2_56814)) < 130.0) && ((num(get(o_56819, NM(78), SITE(77483))) - num(s2_56814)) > (-70.0))) && !truthy(({ const Value t117434 = G.SILENT_1055; ({ const Value t117435[] = {get(o_56819, NM(164), SITE(77484))}; invoke(t117434, NM(58), SITE(77485), t117435, uint32_t(1)); }); }))) && !truthy(get(o_56819, NM(553), SITE(77486)))) && !truthy(get(o_56819, NM(743), SITE(77487)))));
}
// W0 29408
double f8559(Value moto2_56910, Box* free4_56912, Value T5_56900, Value here3_56898, double wild3_56913, double lim9_56909, Box* over23_56911, double cap4_56906) { 
return ({ Value t117666 = (truthy(moto2_56910) ? free4_56912->v : Value((num(({ const Value t117664 = T5_56900; ({ const Value t117665[] = {here3_56898}; invoke(t117664, NM(512), SITE(77715), t117665, uint32_t(1)); }); })) * wild3_56913))); Jmin(Jmin(num(t117666), (truthy(lim9_56909) ? (lim9_56909 * num(over23_56911->v)) : 1000000000.0)), cap4_56906); });
}
// halfOf 30411
Value w8651(const Call& c) { (void)c;     Value o_57406 = c[0]; 
return Value((equal(get(o_57406, NM(164), SITE(79142)), TX(2048)) ? 0.3 : (truthy(({ const Value t118975 = ({ const Value t118973 = regex(TX(6894), ""); ({ const Value t118974[] = {get(o_57406, NM(164), SITE(79139))}; invoke(t118973, NM(231), SITE(79140), t118974, uint32_t(1)); }); }); truthy(t118975) ? t118975 : Value(less(get(o_57406, NM(59), SITE(79141)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_57406, NM(755), SITE(79138))) ? 1.27 : 0.95))));
}
// strip 30834
Value w8705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_57658 = c[0]; Value t1_57659 = c[1]; Value o_57660 = c[2]; 
Value a2_57661 = get(self, NM(1471), SITE(79610)); Value i_57662 = ({ const Value t119498[] = {Value(Jround((num(t0_57658) / G.STEP2_1144))), Value(0.0), Value(G.SEE_1145)}; call(G.clamp4_256, undefined, t119498, uint32_t(3)); }); Value j_57663 = ({ const Value t119499[] = {Value(std::ceil((num(t1_57659) / G.STEP2_1144))), i_57662, Value(G.SEE_1145)}; call(G.clamp4_256, undefined, t119499, uint32_t(3)); });
double lo_57664 = 99.0; double hi_57665 = (-99.0);
{ Value k_57671 = i_57662;
for (; less(k_57671, j_57663, 2); (k_57671 = Value((num(k_57671) + 1.0)))) {
{
(void)(lo_57664 = ({ double t119501 = lo_57664; Jmin(t119501, num(element(a2_57661, k_57671))); }));
(void)(hi_57665 = ({ double t119502 = hi_57665; Jmax(t119502, num(element(a2_57661, k_57671))); }));
}
} }
if (truthy(({ const Value t119509 = ({ const Value t119503 = o_57660; !truthy(t119503) ? t119503 : Value(less(get(o_57660, NM(145), SITE(79611)), Value(0.0), 1)); }); !truthy(t119509) ? t119509 : Value((less(t0_57658, Value(1.2), 0) || (std::fabs(({ Value t119508 = ({ const Value t119504 = self; ({ const Value t119505[] = {get(self, NM(549), SITE(79612))}; invoke(t119504, NM(8), SITE(79613), t119505, uint32_t(1)); }); }); (num(t119508) - num(({ const Value t119506 = self; ({ const Value t119507[] = {get(self, NM(2810), SITE(79614))}; invoke(t119506, NM(8), SITE(79615), t119507, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_57672 = ({ const Value t119510 = self; ({ const Value t119511[] = {get(self, NM(549), SITE(79616))}; invoke(t119510, NM(8), SITE(79617), t119511, uint32_t(1)); }); });
(void)(lo_57664 = ({ double t119512 = lo_57664; Jmin(Jmin(t119512, num(g_57672)), Jmax(num(element(a2_57661, 0.0)), num(g_57672))); }));
(void)(hi_57665 = ({ double t119513 = hi_57665; Jmax(Jmax(t119513, num(g_57672)), Jmin(num(element(a2_57661, 0.0)), num(g_57672))); }));
}
}
Value h4_57666 = ({ const Value t119514[] = {get(self, NM(562), SITE(79618))}; call(G.halfOf_1136, undefined, t119514, uint32_t(1)); }); Value q2_57667 = get(get(self, NM(562), SITE(79619)), NM(496), SITE(79620)); Value z_57668 = ({ const Value t119515 = get(get(self, NM(562), SITE(79621)), NM(4), SITE(79622)); ({ const Value t119516[] = {(truthy(o_57660) ? get(o_57660, NM(78), SITE(79623)) : get(get(self, NM(562), SITE(79624)), NM(78), SITE(79625)))}; invoke(t119515, NM(147), SITE(79626), t119516, uint32_t(1)); }); }); double e_57669 = (truthy(({ const Value t119523 = ({ const Value t119521 = o_57660; !truthy(t119521) ? t119521 : Value(!equal(get(self, NM(164), SITE(79631)), null)); }); !truthy(t119523) ? t119523 : Value(({ double t119522 = lo_57664; (t119522 > (num(get(q2_57667, NM(146), SITE(79632))) - 0.5)); })); })) ? ({ Value t119520 = ({ double t119519 = ({ double t119518 = G.LANE_264; (t119518 * ({ Value t119517 = get(z_57668, NM(146), SITE(79627)); (num(t119517) - num(get(q2_57667, NM(146), SITE(79628)))); })); }); add(Value(t119519), get(z_57668, NM(1345), SITE(79629))); }); (num(t119520) - num(get(q2_57667, NM(1345), SITE(79630)))); }) : 0.0);
double off3_57670 = (({ Value t119524 = get(get(self, NM(562), SITE(79633)), NM(110), SITE(79634)); less(t119524, Value(Jmax((num(t1_57659) * num(get(get(self, NM(562), SITE(79635)), NM(188), SITE(79636)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1422), {Value((((({ double t119526 = G.OURS_265; (t119526 + ({ double t119525 = G.LANE_264; (t119525 * lo_57664); })); }) - num(h4_57666)) + e_57669) - off3_57670)), add(add(Value(({ double t119528 = G.OURS_265; (t119528 + ({ double t119527 = G.LANE_264; (t119527 * hi_57665); })); })), h4_57666), Value(e_57669)), t1_57659});
}
// band 30850
Value w8706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57673 = c[0]; 
Value w_57674 = ({ const Value t119529 = self; ({ const Value t119530[] = {o_57673}; invoke(t119529, NM(1052), SITE(79637), t119530, uint32_t(1)); }); });
return (truthy(({ const Value t119534 = w_57674; !truthy(t119534) ? t119534 : Value(less(element(w_57674, 0.0), Value(4.0), 0)); })) ? ({ Obj* t119531 = object(4); t119531->put(NM(726), get(self, NM(562), SITE(79638))); copyInto(t119531, ({ const Value t119532 = self; ({ const Value t119533[] = {element(w_57674, 0.0), element(w_57674, 1.0)}; invoke(t119532, NM(1205), SITE(79639), t119533, uint32_t(2)); }); })); t119531->put(NM(1175), element(w_57674, 0.0)); t119531->put(NM(1176), element(w_57674, 1.0)); Value{t119531}; }) : null);
}
// constructor 31360
Value w8738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57931 = c[0]; 
(void)({ const Value t120344 = T5_57931; set(self, NM(562), t120344, SITE(80517)); t120344; });
(void)({ const Value t120345 = self; invoke(t120345, NM(1313), SITE(80518), nullptr, uint32_t(0)); });
return self;
}
// fieldwork 31507
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value id_58008 = c[0]; Value now4_58009 = c[1]; 
Value l_58010 = element(G.FIELDS2_1158, id_58008); double q2_58011 = (truthy(({ const Value t120561 = l_58010; !truthy(t120561) ? t120561 : ({ const Value t120559 = l_58010; ({ const Value t120560[] = {Value(function(w8752, "", 1, {now4_58009}, 2))}; invoke(t120559, NM(56), SITE(80745), t120560, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_58012 = ({ const Value t120562 = get(now4_58009, NM(133), SITE(80746)); !t120562.none() ? t120562 : Value(12.0); });
return Value(({ double t120567 = ({ double t120565 = (q2_58011 * num(({ const Value t120563[] = {Value((1.6 - (3.0 * num(({ const Value t120564 = get(now4_58009, NM(224), SITE(80747)); truthy(t120564) ? t120564 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t120563, uint32_t(1)); }))); (t120565 * ((less(h4_58012, Value(5.0), 0) || less(h4_58012, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t120567 * (less(({ const Value t120566 = get(now4_58009, NM(520), SITE(80748)); truthy(t120566) ? t120566 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// lim 33046
Value w8829(const Call& c) { (void)c;     Value x_58549 = c[0]; Value t122543 = c[1]; if (t122543.undef()) t122543 = Value(0.0); Value a2_58550 = t122543; Value t122544 = c[2]; if (t122544.undef()) t122544 = Value(1.0); Value b_58551 = t122544; 
return (less(x_58549, a2_58550, 0) ? a2_58550 : (less(x_58549, b_58551, 1) ? b_58551 : x_58549));
}
// clap 33175
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value t_58643 = c[0]; 
Value u_58644 = ({ const Value t122703[] = {({ const Value t122704[] = {Value((num(t_58643) * 8.0))}; call(G.sin2_1192, undefined, t122704, uint32_t(1)); })}; call(G.abs_1194, undefined, t122703, uint32_t(1)); });
return made(SHAPE(1444), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_58644))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_58644))))}), Value((0.04 * num(({ const Value t122705[] = {Value((num(t_58643) * 4.0))}; call(G.sin2_1192, undefined, t122705, uint32_t(1)); }))))});
}
// fall 33256
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value t_58701 = c[0]; 
Value u_58702 = ({ const Value t122797[] = {t_58701, Value(0.0), Value(0.45)}; call(G.ease3_1202, undefined, t122797, uint32_t(3)); });
return made(SHAPE(1480), {Value(((-1.35) * num(u_58702))), ({ const Value t122798[] = {Value(0.9), Value(0.16), Value((num(u_58702) * num(u_58702)))}; call(G.mix5_1201, undefined, t122798, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t122799[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_58702}; call(G.mid2_1204, undefined, t122799, uint32_t(3)); }), ({ const Value t122800[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_58702}; call(G.mid2_1204, undefined, t122800, uint32_t(3)); })}), Value(1.0)});
}
// path 37834
Value w9105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_59313 = c[0]; Value z0_59314 = c[1]; Value x12_59315 = c[2]; Value z1_59316 = c[3]; 
Value G17_59317 = get(get(self, NM(254), SITE(83795)), NM(452), SITE(83796)); Value m3_59318 = get(G.IN_1397, NM(1012), SITE(83797)); Value out10_59319 = Value(array());
if (truthy(({ const Value t123913 = G17_59317; !truthy(t123913) ? t123913 : Value(((({ double t123911 = (num(z0_59314) - num(m3_59318)); (t123911 * (num(z1_59316) - num(m3_59318))); }) < 0.0) || less(({ const Value t123912[] = {Value((num(z0_59314) - num(m3_59318)))}; call(G.abs5_1390, undefined, t123912, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_59320 = ({ const Value t123918 = element(({ const Value t123916 = ({ const Value t123914 = listed({x02_59313, x12_59315, get(get(self, NM(254), SITE(83798)), NM(1006), SITE(83799)), Value((num(element(G17_59317, 0.0)) - 0.4)), add(element(G17_59317, 1.0), Value(0.4))}); ({ const Value t123915[] = {Value(function(w9106, "", 1, {G17_59317, self}, 2))}; invoke(t123914, NM(53), SITE(83800), t123915, uint32_t(1)); }); }); ({ const Value t123917[] = {Value(function(w9107, "", 2, {x02_59313, x12_59315}, 2))}; invoke(t123916, NM(68), SITE(83801), t123917, uint32_t(1)); }); }), 0.0); !t123918.none() ? t123918 : get(get(self, NM(254), SITE(83802)), NM(1006), SITE(83803)); });
(void)({ const Value t123919 = out10_59319; ({ const Value t123920[] = {listed({c2_59320, z0_59314}), listed({c2_59320, z1_59316})}; invoke(t123919, NM(2), SITE(83804), t123920, uint32_t(2)); }); });
}
}
(void)({ const Value t123921 = out10_59319; ({ const Value t123922[] = {listed({x12_59315, z1_59316})}; invoke(t123921, NM(2), SITE(83805), t123922, uint32_t(1)); }); });
return ({ const Value t123923 = out10_59319; ({ const Value t123924[] = {Value(function(w9108, "", 1, {}, 2))}; invoke(t123923, NM(16), SITE(83806), t123924, uint32_t(1)); }); });
}
// on13 39538
Value f9236(Value g_59859) { 
(void)({ const bool t126113 = true; set(g_59859, NM(1070), Value(t126113), SITE(85414)); t126113; });
(void)({ const bool t126116 = ({ const bool t126115 = ({ const bool t126114 = false; set(g_59859, NM(720), Value(t126114), SITE(85415)); t126114; }); set(g_59859, NM(1313), Value(t126115), SITE(85416)); t126115; }); set(g_59859, NM(530), Value(t126116), SITE(85417)); t126116; });
return undefined;
}
// laneZ2 39657
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value d_59969 = c[0]; 
return Value((30.0 - ({ Value t126207 = ({ const Value t126206[] = {d_59969}; call(G.slip_818, undefined, t126206, uint32_t(1)); }); (num(t126207) * num(get(G.STOP_813, NM(706), SITE(85514)))); })));
}
// function 44816
static Sleeper g9376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60345 = c[0]; 
Value s2_60346 = ({ const Value t128373 = S37_60345; ({ const Value t128374[] = {TX(13), TX(9)}; invoke(t128373, NM(1063), SITE(87074), t128374, uint32_t(2)); }); }); Value a2_60347 = ({ const Value t128375 = S37_60345; ({ const Value t128376[] = {TX(1008), s2_60346}; invoke(t128375, NM(1064), SITE(87075), t128376, uint32_t(2)); }); });
(void)({ const Value t128379 = ({ const Value t128377 = S37_60345; ({ const Value t128378[] = {TX(6980), TX(6981), TX(83)}; invoke(t128377, NM(1063), SITE(87076), t128378, uint32_t(3)); }); }); set(a2_60347, NM(169), t128379, SITE(87077)); t128379; });
(void)({ const double t128380 = 2.0; set(a2_60347, NM(104), Value(t128380), SITE(87078)); t128380; });
(void)({ const Value t128381 = TX(1257); set(a2_60347, NM(105), t128381, SITE(87079)); t128381; });
(void)({ const Value t128382 = TX(1266); set(a2_60347, NM(58), t128382, SITE(87080)); t128382; });
(void)(co_await Each{({ const Value t128383 = a2_60347; ({ const Value t128384[] = {get(S37_60345, NM(7), SITE(87081)), get(S37_60345, NM(139), SITE(87082))}; invoke(t128383, NM(1062), SITE(87083), t128384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128385 = a2_60347; ({ const Value t128386[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t128385, NM(1066), SITE(87084), t128386, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128387 = a2_60347; ({ const Value t128388[] = {TX(1258), Value(5.0), made(SHAPE(140), {TX(1541)})}; invoke(t128387, NM(1066), SITE(87085), t128388, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128389 = a2_60347; ({ const Value t128390[] = {TX(800), Value(1.6)}; invoke(t128389, NM(1066), SITE(87086), t128390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128391 = a2_60347; ({ const Value t128392[] = {Value((equal(s2_60346, TX(13)) ? 1.0 : (-1.0)))}; invoke(t128391, NM(581), SITE(87087), t128392, uint32_t(1)); }); })});
co_return undefined;
}
Value w9376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 46205
Value w9458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60623 = c[0]; Value t129618 = c[1]; if (t129618.undef()) t129618 = ({ const Value t129619 = self; ({ const Value t129620[] = {TX(13), TX(9), TX(250)}; invoke(t129619, NM(1063), SITE(88023), t129620, uint32_t(3)); }); }); Value from3_60624 = t129618; Value t129621 = c[2]; if (t129621.undef()) t129621 = get(self, NM(139), SITE(88024)); Value z_60625 = t129621; 
const Value t129622 = listOf(get(self, NM(348), SITE(88025))); Value a2_60626 = element(t129622, 0.0); Value b_60627 = element(t129622, 1.0); Value P15_60628 = get(self, NM(1071), SITE(88026));
if ((equal(from3_60624, TX(250)) && ({ Value t129623 = get(P15_60628, NM(1005), SITE(88027)); equal(t129623, ({ 0.0; undefined; })); }))) {
(void)(from3_60624 = ({ const Value t129624 = self; ({ const Value t129625[] = {TX(13), TX(9)}; invoke(t129624, NM(1063), SITE(88028), t129625, uint32_t(2)); }); }));
}
if (equal(from3_60624, TX(250))) {
{
(void)({ const Value t129626 = self; ({ const Value t129627[] = {TX(1467), Value((-20.0)), made(SHAPE(246), {get(P15_60628, NM(1005), SITE(88029)), get(G.Z2_1538, NM(367), SITE(88030))}), Value(0.6)}; invoke(t129626, NM(1048), SITE(88031), t129627, uint32_t(4)); }); });
Value R5_60631 = get(get(self, NM(1015), SITE(88032)), NM(446), SITE(88033));
if (truthy(R5_60631)) {
{
Value m4_60632 = ({ const Value t129628 = self; ({ const Value t129629[] = {o_60623, ({ Value t129632 = get(P15_60628, NM(1005), SITE(88034)); add(t129632, ({ const Value t129630 = self; ({ const Value t129631[] = {Value((-0.5)), Value(0.5)}; invoke(t129630, NM(146), SITE(88035), t129631, uint32_t(2)); }); })); }), get(G.IN_1397, NM(387), SITE(88036))}; invoke(t129628, NM(477), SITE(88037), t129629, uint32_t(3)); }); });
(void)({ const bool t129633 = true; set(m4_60632, NM(458), Value(t129633), SITE(88038)); t129633; });
return m4_60632;
}
}
return ({ const Value t129634 = self; ({ const Value t129635[] = {o_60623, get(P15_60628, NM(1005), SITE(88039)), get(G.Z2_1538, NM(367), SITE(88040))}; invoke(t129634, NM(477), SITE(88041), t129635, uint32_t(3)); }); });
}
}
Box* X_60629 = box((equal(from3_60624, TX(13)) ? ({ const Value t129636[] = {Value((-75.0)), Value((num(a2_60626) - 2.0))}; call(G.max8_1531, undefined, t129636, uint32_t(2)); }) : ({ const Value t129637[] = {Value(75.0), add(b_60627, Value(2.0))}; call(G.min8_1530, undefined, t129637, uint32_t(2)); })));
{ double n3_60633 = 0.0;
for (; truthy(({ const bool t129641 = (n3_60633 < 9.0); !t129641 ? Value(t129641) : ({ const Value t129639 = get(get(get(self, NM(1015), SITE(88042)), NM(1439), SITE(88043)), NM(204), SITE(88044)); ({ const Value t129640[] = {Value(function(w9459, "", 1, {Value(reinterpret_cast<uint64_t>(X_60629), 0), P15_60628, z_60625}, 2))}; invoke(t129639, NM(56), SITE(88045), t129640, uint32_t(1)); }); }); })); (n3_60633 = (n3_60633 + 1.0))) {
(void)(X_60629->v = ({ Value t129642 = X_60629->v; add(t129642, Value((equal(from3_60624, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_60630 = ({ const Value t129643 = self; ({ const Value t129644[] = {o_60623, X_60629->v, z_60625}; invoke(t129643, NM(477), SITE(88046), t129644, uint32_t(3)); }); });
(void)({ const double t129645 = (equal(from3_60624, TX(13)) ? 1.0 : (-1.0)); set(m3_60630, NM(145), Value(t129645), SITE(88047)); t129645; });
(void)({ const Value t129646 = from3_60624; set(m3_60630, NM(131), t129646, SITE(88048)); t129646; });
return m3_60630;
}
// inCar 46290
Value w9473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_60669 = c[0]; 
Value L3_60670 = self; bool near13_60672 = (equal(get(g_60669, NM(549), SITE(88117)), TX(1439)) || equal(get(g_60669, NM(549), SITE(88118)), TX(1264)));
return ({ Obj* t129724 = object(12); t129724->put(NM(266), g_60669); accessor(t129724, NM(7), Value(function(w9475, "x", 0, {g_60669, L3_60670}, 0)), false); accessor(t129724, NM(139), Value(function(w9476, "z", 0, {g_60669}, 0)), false); accessor(t129724, NM(115), Value(function(w9477, "side", 0, {g_60669, Value(near13_60672)}, 0)), false); t129724->put(NM(59), get(g_60669, NM(59), SITE(88119))); accessor(t129724, NM(653), Value(function(w9478, "back", 0, {g_60669}, 0)), false); accessor(t129724, NM(387), Value(function(w9479, "front", 0, {g_60669}, 0)), false); t129724->put(NM(581), Value(function(w9480, "out", 1, {L3_60670, Value(near13_60672)}, 0))); t129724->put(NM(1073), Value(function(w9481, "into", 1, {L3_60670, g_60669}, 0))); t129724->put(NM(1074), Value(function(w9482, "start", 0, {L3_60670}, 0))); t129724->put(NM(1075), Value(function(w9483, "leave", 0, {g_60669, L3_60670}, 0))); t129724->put(NM(1096), Value(function(w9484, "dash", 0, {g_60669, L3_60670}, 0))); Value{t129724}; });
}
// function 46885
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61019 = c.fn->held_()[0]; const Value k_61020 = c.fn->held_()[1];  Value q2_61022 = c[0]; 
Value o_61023 = ({ const Value t130796[] = {q2_61022}; call(G.hx4_1537, undefined, t130796, uint32_t(1)); }); Value d_61024 = ({ const Value t130797 = K_61019; ({ const Value t130798[] = {({ const Value t130799 = get(K_61019, NM(192), SITE(89143)); ({ const Value t130800[] = {o_61023}; invoke(t130799, NM(297), SITE(89144), t130800, uint32_t(1)); }); }), get(get(K_61019, NM(192), SITE(89145)), NM(79), SITE(89146)), Value((0.25 * num(get(get(K_61019, NM(192), SITE(89147)), NM(224), SITE(89148)))))}; invoke(t130797, NM(264), SITE(89149), t130798, uint32_t(3)); }); });
return ({ const Value t130801 = K_61019; ({ const Value t130802[] = {(truthy(k_61020) ? ({ const Value t130803 = K_61019; ({ const Value t130804[] = {d_61024, listed({Value((num(element(o_61023, 0.0)) * 0.7)), Value((num(element(o_61023, 1.0)) * 0.63)), Value((num(element(o_61023, 2.0)) * 0.52))}), Value(({ double t130805 = (0.8 * num(k_61020)); (t130805 * num(get(get(K_61019, NM(192), SITE(89150)), NM(224), SITE(89151)))); }))}; invoke(t130803, NM(264), SITE(89152), t130804, uint32_t(3)); }); }) : d_61024)}; invoke(t130801, NM(263), SITE(89153), t130802, uint32_t(1)); }); });
}
// biplane 47677
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61663 = c[0]; Value x_61664 = c[1]; Value y_61665 = c[2]; Value m3_61666 = c[3]; Value d_61667 = c[4]; Value o_61668 = c[5]; 
double k_61669 = Jmax(num(m3_61666), 0.8);
(void)({ const Value t131956 = c2_61663; invoke(t131956, NM(35), SITE(89876), nullptr, uint32_t(0)); });
(void)({ const Value t131957 = c2_61663; ({ const Value t131958[] = {x_61664, y_61665}; invoke(t131957, NM(201), SITE(89877), t131958, uint32_t(2)); }); });
(void)({ const Value t131959 = c2_61663; ({ const Value t131960[] = {Value((num(d_61667) * k_61669)), Value(k_61669)}; invoke(t131959, NM(176), SITE(89878), t131960, uint32_t(2)); }); });
(void)({ const Value t131961 = get(o_61668, NM(269), SITE(89879)); set(c2_61663, NM(179), t131961, SITE(89880)); t131961; });
(void)({ const double t131962 = (0.7 / k_61669); set(c2_61663, NM(183), Value(t131962), SITE(89881)); t131962; });
(void)({ const Value t131963 = get(o_61668, NM(269), SITE(89882)); set(c2_61663, NM(27), t131963, SITE(89883)); t131963; });
(void)({ const Value t131964 = c2_61663; invoke(t131964, NM(180), SITE(89884), nullptr, uint32_t(0)); });
(void)({ const Value t131965 = c2_61663; ({ const Value t131966[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_1560)}; invoke(t131965, NM(196), SITE(89885), t131966, uint32_t(5)); }); });
(void)({ const Value t131967 = c2_61663; invoke(t131967, NM(182), SITE(89886), nullptr, uint32_t(0)); });
(void)({ const Value t131968 = c2_61663; invoke(t131968, NM(180), SITE(89887), nullptr, uint32_t(0)); });
(void)({ const Value t131969 = c2_61663; ({ const Value t131970[] = {Value(1.9), Value(0.5)}; invoke(t131969, NM(187), SITE(89888), t131970, uint32_t(2)); }); });
(void)({ const Value t131971 = c2_61663; ({ const Value t131972[] = {Value(1.5), Value(1.5)}; invoke(t131971, NM(186), SITE(89889), t131972, uint32_t(2)); }); });
(void)({ const Value t131973 = c2_61663; ({ const Value t131974[] = {Value(1.0), Value(0.5)}; invoke(t131973, NM(186), SITE(89890), t131974, uint32_t(2)); }); });
(void)({ const Value t131975 = c2_61663; invoke(t131975, NM(184), SITE(89891), nullptr, uint32_t(0)); });
(void)({ const Value t131978 = ({ const Value t131976 = o_61668; ({ const Value t131977[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t131976, NM(194), SITE(89892), t131977, uint32_t(1)); }); }); set(c2_61663, NM(27), t131978, SITE(89893)); t131978; });
(void)({ const Value t131979 = c2_61663; invoke(t131979, NM(180), SITE(89894), nullptr, uint32_t(0)); });
(void)({ const Value t131980 = c2_61663; ({ const Value t131981[] = {Value(2.9), Value((-0.5))}; invoke(t131980, NM(187), SITE(89895), t131981, uint32_t(2)); }); });
(void)({ const Value t131982 = c2_61663; ({ const Value t131983[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t131982, NM(243), SITE(89896), t131983, uint32_t(4)); }); });
(void)({ const Value t131984 = c2_61663; ({ const Value t131985[] = {Value(0.5), Value(0.6)}; invoke(t131984, NM(186), SITE(89897), t131985, uint32_t(2)); }); });
(void)({ const Value t131986 = c2_61663; ({ const Value t131987[] = {Value((-3.5)), Value(0.1)}; invoke(t131986, NM(186), SITE(89898), t131987, uint32_t(2)); }); });
(void)({ const Value t131988 = c2_61663; ({ const Value t131989[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t131988, NM(243), SITE(89899), t131989, uint32_t(4)); }); });
(void)({ const Value t131990 = c2_61663; ({ const Value t131991[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t131990, NM(243), SITE(89900), t131991, uint32_t(4)); }); });
(void)({ const Value t131992 = c2_61663; ({ const Value t131993[] = {Value((-0.7)), Value((-0.5))}; invoke(t131992, NM(186), SITE(89901), t131993, uint32_t(2)); }); });
(void)({ const Value t131994 = c2_61663; ({ const Value t131995[] = {Value((-0.4)), Value((-0.35))}; invoke(t131994, NM(186), SITE(89902), t131995, uint32_t(2)); }); });
(void)({ const Value t131996 = c2_61663; ({ const Value t131997[] = {Value(0.1), Value((-0.5))}; invoke(t131996, NM(186), SITE(89903), t131997, uint32_t(2)); }); });
(void)({ const Value t131998 = c2_61663; invoke(t131998, NM(185), SITE(89904), nullptr, uint32_t(0)); });
(void)({ const Value t131999 = c2_61663; invoke(t131999, NM(182), SITE(89905), nullptr, uint32_t(0)); });
(void)({ const Value t132000 = c2_61663; invoke(t132000, NM(184), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const Value t132001 = c2_61663; invoke(t132001, NM(180), SITE(89907), nullptr, uint32_t(0)); });
(void)({ const Value t132002 = c2_61663; ({ const Value t132003[] = {Value(0.9), Value((-1.6))}; invoke(t132002, NM(187), SITE(89908), t132003, uint32_t(2)); }); });
(void)({ const Value t132004 = c2_61663; ({ const Value t132005[] = {Value(0.8), Value(0.5)}; invoke(t132004, NM(186), SITE(89909), t132005, uint32_t(2)); }); });
(void)({ const Value t132006 = c2_61663; ({ const Value t132007[] = {Value(2.0), Value((-1.6))}; invoke(t132006, NM(187), SITE(89910), t132007, uint32_t(2)); }); });
(void)({ const Value t132008 = c2_61663; ({ const Value t132009[] = {Value(1.7), Value(0.5)}; invoke(t132008, NM(186), SITE(89911), t132009, uint32_t(2)); }); });
(void)({ const Value t132010 = c2_61663; ({ const Value t132011[] = {Value(2.0), Value((-1.6))}; invoke(t132010, NM(187), SITE(89912), t132011, uint32_t(2)); }); });
(void)({ const Value t132012 = c2_61663; ({ const Value t132013[] = {Value(0.8), Value(0.5)}; invoke(t132012, NM(186), SITE(89913), t132013, uint32_t(2)); }); });
(void)({ const Value t132014 = c2_61663; invoke(t132014, NM(184), SITE(89914), nullptr, uint32_t(0)); });
(void)({ const Value t132015 = c2_61663; ({ const Value t132016[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t132015, NM(46), SITE(89915), t132016, uint32_t(4)); }); });
(void)({ const Value t132017 = c2_61663; ({ const Value t132018[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t132017, NM(46), SITE(89916), t132018, uint32_t(4)); }); });
(void)({ const Value t132019 = get(o_61668, NM(269), SITE(89917)); set(c2_61663, NM(27), t132019, SITE(89918)); t132019; });
(void)({ const Value t132020 = c2_61663; invoke(t132020, NM(180), SITE(89919), nullptr, uint32_t(0)); });
(void)({ const Value t132021 = c2_61663; ({ const Value t132022[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_1560)}; invoke(t132021, NM(196), SITE(89920), t132022, uint32_t(5)); }); });
(void)({ const Value t132023 = c2_61663; invoke(t132023, NM(182), SITE(89921), nullptr, uint32_t(0)); });
(void)({ const double t132024 = 0.5; set(c2_61663, NM(30), Value(t132024), SITE(89922)); t132024; });
(void)({ const Value t132025 = c2_61663; invoke(t132025, NM(180), SITE(89923), nullptr, uint32_t(0)); });
(void)({ const Value t132026 = c2_61663; ({ const Value t132027[] = {Value(3.15), Value((-1.1))}; invoke(t132026, NM(187), SITE(89924), t132027, uint32_t(2)); }); });
(void)({ const Value t132028 = c2_61663; ({ const Value t132029[] = {Value(3.15), Value(1.1)}; invoke(t132028, NM(186), SITE(89925), t132029, uint32_t(2)); }); });
(void)({ const Value t132030 = c2_61663; invoke(t132030, NM(184), SITE(89926), nullptr, uint32_t(0)); });
(void)({ const double t132031 = 1.0; set(c2_61663, NM(30), Value(t132031), SITE(89927)); t132031; });
(void)({ const Value t132032 = c2_61663; invoke(t132032, NM(40), SITE(89928), nullptr, uint32_t(0)); });
return undefined;
}
// h4 48599
Value f9701(double e2_61782, double j_61783, Value w_61770, Value p_61769) { Globals& G = *now_; if (missing(j_61783)) j_61783 = 0.0; 
return ({ const Value t132334[] = {get(w_61770, NM(137), SITE(90149)), Value((1950.0 + e2_61782)), get(p_61769, NM(146), SITE(90150)), Value(j_61783)}; call(G.hash_260, undefined, t132334, uint32_t(4)); });
}
// plane 48957
Value w9728(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6700;
}
// pan 49010
Value w9776(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1821;
}
// perlin 49597
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62435 = c[0]; Value seed2_62436 = c[1]; 
Value g_62437 = ({ const Value t133562[] = {Value(((num(P15_62435) * num(P15_62435)) * 2.0))}; construct(global(NM(540), SITE(90838)), t133562, uint32_t(1)); });
{ double i_62438 = 0.0;
for (; ({ double t133564 = i_62438; (t133564 < (num(P15_62435) * num(P15_62435))); }); (i_62438 = (i_62438 + 1.0))) {
{
double a2_62439 = ({ double t133566 = G.TAU24_1622; (t133566 * num(({ const Value t133565[] = {seed2_62436, P15_62435, Value(i_62438)}; call(G.hash_260, undefined, t133565, uint32_t(3)); }))); });
(void)({ const double t133567 = std::cos(a2_62439); put(g_62437, Value((i_62438 * 2.0)), Value(t133567)); t133567; });
(void)({ const double t133568 = std::sin(a2_62439); put(g_62437, Value(((i_62438 * 2.0) + 1.0)), Value(t133568)); t133568; });
}
} }
return Value(function(w9910, "", 2, {P15_62435, g_62437}, 2));
}
// function 51525
Value w10010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_63230 = c[0]; Value s2_63231 = c[1]; Value t_63232 = c[2]; 
return ({ const Value t134913 = self; ({ const Value t134914[] = {o_63230, s2_63231, t_63232}; invoke(t134913, NM(522), SITE(91536), t134914, uint32_t(3)); }); });
}
// then 51546
Value w10013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63235 = c[0]; Value t_63236 = c[1]; 
Value u_63237 = get(self, NM(569), SITE(91553));
(void)({ const double t134929 = 1.0; set(self, NM(569), Value(t134929), SITE(91554)); t134929; });
Value o_63238 = ({ const Value t134930 = get(self, NM(150), SITE(91555)); ({ const Value t134931[] = {s2_63235, t_63236}; invoke(t134930, NM(54), SITE(91556), t134931, uint32_t(2)); }); });
(void)({ const Value t134932 = u_63237; set(self, NM(569), t134932, SITE(91557)); t134932; });
return o_63238;
}
// function 52944
Value w10122(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63758 = c.fn->held_()[0]; const Value e_63764 = c.fn->held_()[1];   
return ({ const Value t136963 = self; ({ const Value t136964[] = {K_63758, e_63764}; invoke(t136963, NM(1081), SITE(93187), t136964, uint32_t(2)); }); });
}
// function 53548
Value w10181(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64175 = c[0]; 
return Value((num(element(get(R5_64118, NM(1425), SITE(94010)), i_64175)) - 0.7));
}
// function 54912
Value w10299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65163 = c[0]; 
return ({ const Value t139816[] = {p2_65163, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139816, uint32_t(5)); });
}
// function 54922
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65169 = c[0]; 
return ({ const Value t139837[] = {p2_65169, Value(0.14), TX(3828)}; call(G.spanner_1798, undefined, t139837, uint32_t(3)); });
}
// function 55343
Value w10368(const Call& c) { (void)c;     Value p3_65349 = c[0]; 
(void)({ const Value t140245 = p3_65349; ({ const Value t140246[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5902), Value(0.05)}; invoke(t140245, NM(204), SITE(95637), t140246, uint32_t(3)); }); });
(void)({ const Value t140247 = p3_65349; ({ const Value t140248[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1723)}; invoke(t140247, NM(158), SITE(95638), t140248, uint32_t(5)); }); });
(void)({ const Value t140249 = p3_65349; ({ const Value t140250[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t140249, NM(240), SITE(95639), t140250, uint32_t(5)); }); });
return undefined;
}
// dice4 55831
Value w10382(const Call& c) { (void)c;     Box* seed2_65379 = box(c[0]); 
return Value(function(w10383, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_65379), 0)}, 2));
}
// function 56761
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value __65693 = c[0]; Value i_65694 = c[1]; 
double e_65695 = ((-18.0) + (num(i_65694) * 0.5));
double q2_65696 = 0.0;
Value at15_65697 = ({ const Value t140823[] = {G.SE_1888, Value(e_65695), G.W4_1911}; call(G.near4_1910, undefined, t140823, uint32_t(3)); });
{ double k_65699 = 0.0;
for (; (k_65699 < 4.0); (k_65699 = (k_65699 + 1.0))) {
if (truthy(({ Value t140825 = G.W4_1911; element(t140825, k_65699); }))) {
{
double j_65700 = ({ double t140826 = (num(at15_65697) - 1.0); (t140826 + k_65699); });
(void)(q2_65696 = ({ double t140831 = q2_65696; (t140831 + ({ Value t140830 = ({ Value t140827 = G.W4_1911; element(t140827, k_65699); }); (num(t140830) * ({ double t140829 = (0.55 * num(element(G.LUX_1894, (j_65700 * 3.0)))); (t140829 + (0.45 * num(({ Value t140828 = G.LUX_1894; element(t140828, (num(add(G.NS_1900, Value(j_65700))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_65698 = 0.0;
{ double k_65701 = 0.0;
for (; (k_65701 < 4.0); (k_65701 = (k_65701 + 1.0))) {
if (truthy(({ Value t140833 = G.W4_1911; element(t140833, k_65701); }))) {
(void)(s2_65698 = ({ double t140842 = s2_65698; (t140842 + ({ Value t140841 = ({ Value t140834 = G.W4_1911; element(t140834, k_65701); }); (num(t140841) * ({ double t140840 = (0.55 * num(({ Value t140836 = G.SUN_1893; element(t140836, (({ double t140835 = (num(at15_65697) - 1.0); (t140835 + k_65701); }) * 12.0)); }))); (t140840 + (0.45 * num(({ Value t140839 = G.SUN_1893; element(t140839, (({ double t140838 = (num(G.NS_1900) * 4.0); (t140838 + (({ double t140837 = (num(at15_65697) - 1.0); (t140837 + k_65701); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t140844 = Jpow(10.0, q2_65696); (t140844 + ({ double t140843 = Jpow(10.0, s2_65698); (t140843 * Jmax(0.0, std::sin((e_65695 * G.RAD6_1899)))); })); })));
}
// valley 57723
Value w10477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65906 = c[0]; Value z_65907 = c[1]; Value t141332 = c[2]; if (t141332.undef()) t141332 = Value(0.0); Value side7_65908 = t141332; 
Value d_65909 = (truthy(get(get(get(self, NM(4), SITE(96317)), NM(79), SITE(96318)), NM(159), SITE(96319))) ? ({ const Value t141333 = self; ({ const Value t141334[] = {X_65906, z_65907}; invoke(t141333, NM(3042), SITE(96316), t141334, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(124), SITE(96320)))) {
return d_65909;
}
Value w_65910 = get(self, NM(4), SITE(96321));
if ((({ Value t141335 = get(self, NM(2716), SITE(96322)); equal(t141335, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65906) - num(get(self, NM(2716), SITE(96323))))) > 2000.0))) {
{
(void)({ const Value t141336 = X_65906; set(self, NM(2716), t141336, SITE(96324)); t141336; });
(void)({ const Value t141339 = ({ const Value t141337 = w_65910; ({ const Value t141338[] = {Value((num(X_65906) - 5200.0)), add(X_65906, Value(5200.0)), TX(65)}; invoke(t141337, NM(75), SITE(96325), t141338, uint32_t(3)); }); }); set(self, NM(1418), t141339, SITE(96326)); t141339; });
}
}
for (Walk t141340(get(self, NM(1418), SITE(96327))); t141340.next();) { Value b_65911 = t141340.now();
{
if (truthy(get(b_65911, NM(399), SITE(96328)))) {
{
if (less(z_65907, Value(2600.0), 1)) {
continue;
}
double e2_65921 = ({ double t141341 = (num(X_65906) - num(get(b_65911, NM(78), SITE(96329)))); Jmin(t141341, (num(get(b_65911, NM(76), SITE(96330))) - num(X_65906))); });
if ((e2_65921 > 0.0)) {
(void)(d_65909 = Value(({ Value t141347 = d_65909; Jmax(num(t141347), ({ double t141346 = ({ Value t141344 = get(b_65911, NM(480), SITE(96331)); Jmax(num(t141344), num(add(({ const Value t141342 = w_65910; ({ const Value t141343[] = {X_65906}; invoke(t141342, NM(42), SITE(96332), t141343, uint32_t(1)); }); }), Value(2.5)))); }); (t141346 * num(({ const Value t141345[] = {Value(e2_65921), Value(0.0), Value(34.0)}; call(G.ease_259, undefined, t141345, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_65907, Value(2600.0), 1)) {
continue;
}
Value f3_65912 = ({ const Value t141348 = self; ({ const Value t141349[] = {b_65911, X_65906, z_65907, side7_65908}; invoke(t141348, NM(3043), SITE(96333), t141349, uint32_t(4)); }); });
if (less(f3_65912, Value(0.0), 2)) {
continue;
}
double e_65913 = ({ double t141350 = (num(X_65906) - num(get(b_65911, NM(78), SITE(96334)))); Jmin(t141350, (num(get(b_65911, NM(76), SITE(96335))) - num(X_65906))); }); double off3_65914 = Jmax(0.0, (num(z_65907) - (less(side7_65908, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_65915 = get(w_65910, NM(137), SITE(96336)); Value free4_65916 = ({ const Value t141351[] = {Value(off3_65914), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t141351, uint32_t(3)); }); Value rib_65918 = ((off3_65914 > 3.5) ? ({ Value t141354 = ({ const Value t141352[] = {sd_65915, add(Value(2651.0), side7_65908), Value((num(add(X_65906, Value((0.3 * off3_65914)))) / 31.0))}; call(G.noise_261, undefined, t141352, uint32_t(3)); }); add(t141354, Value((0.45 * num(({ const Value t141353[] = {sd_65915, add(Value(2654.0), side7_65908), Value(((num(X_65906) - (0.4 * off3_65914)) / 13.0))}; call(G.noise_261, undefined, t141353, uint32_t(3)); }))))); }) : Value(0.0)); double toe_65919 = (3.5 + (4.0 * num(({ const Value t141355[] = {rib_65918, Value((-0.05)), Value(0.7)}; call(G.ease_259, undefined, t141355, uint32_t(3)); })))); double most2_65920 = ({ double t141366 = ({ double t141360 = (Jmax(0.0, (off3_65914 - toe_65919)) * ({ double t141358 = (1.3 - (0.22 * num(({ const Value t141356[] = {rib_65918, Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t141356, uint32_t(3)); })))); (t141358 - (0.55 * num(({ const Value t141357[] = {rib_65918, Value((-0.8)), Value(0.0)}; call(G.clamp4_256, undefined, t141357, uint32_t(3)); })))); })); (t141360 + ((e_65913 > 0.0) ? (1.2 * (1.0 - num(({ const Value t141359[] = {Value(off3_65914), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141359, uint32_t(3)); })))) : 0.0)); }); (t141366 + ({ double t141365 = f10478(((e_65913 + (num(free4_65916) * (({ double t141363 = (7.0 * num(({ const Value t141361[] = {sd_65915, add(Value(2657.0), side7_65908), Value((num(z_65907) / 19.0))}; call(G.noise_261, undefined, t141361, uint32_t(3)); }))); (t141363 + (3.0 * num(({ const Value t141362[] = {sd_65915, add(Value(2660.0), side7_65908), Value((num(z_65907) / 7.0))}; call(G.noise_261, undefined, t141362, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_65916); (t141365 * num(({ const Value t141364[] = {Value(2.4), Value(2.0), free4_65916}; call(G.mix3_257, undefined, t141364, uint32_t(3)); }))); })); });
(void)(d_65909 = Value(({ Value t141369 = d_65909; Jmax(num(t141369), Jmin(most2_65920, ({ double t141368 = (num(get(b_65911, NM(480), SITE(96337))) * num(f3_65912)); (t141368 * (1.0 - num(({ const Value t141367[] = {z_65907, Value(500.0), Value(2600.0)}; call(G.ease_259, undefined, t141367, uint32_t(3)); })))); }))); })));
}
}
return d_65909;
}
// height 57824
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65990 = c[0]; Value z_65991 = c[1]; Value k_65992 = c[2]; 
Value w_65993 = get(self, NM(4), SITE(96442)); Value B0_65994 = ({ const Value t141481 = w_65993; ({ const Value t141482[] = {X_65990}; invoke(t141481, NM(427), SITE(96443), t141482, uint32_t(1)); }); }); Value dp_65995 = ({ const Value t141487 = ({ const Value t141483 = get(get(w_65993, NM(79), SITE(96444)), NM(159), SITE(96445)); !truthy(t141483) ? t141483 : Value(less(element(B0_65994, 2.0), Value(0.0), 1)); }); !truthy(t141487) ? t141487 : Value(({ bool t141486 = !!truthy(get(({ Value t141484 = get(self, NM(400), SITE(96446)); element(t141484, element(B0_65994, 0.0)); }), NM(159), SITE(96447))); !(t141486 == !!truthy(get(({ Value t141485 = get(self, NM(400), SITE(96448)); element(t141485, element(B0_65994, 1.0)); }), NM(159), SITE(96449)))); })); }); const Value t141496 = listOf((truthy(({ const Value t141495 = ({ const Value t141491 = get(get(w_65993, NM(79), SITE(96453)), NM(159), SITE(96454)); !truthy(t141491) ? t141491 : Value(less(z_65991, Value(1500.0), 1)); }); !truthy(t141495) ? t141495 : get(({ Value t141494 = get(self, NM(400), SITE(96455)); element(t141494, get(({ const Value t141492 = w_65993; ({ const Value t141493[] = {X_65990}; invoke(t141492, NM(118), SITE(96456), t141493, uint32_t(1)); }); }), NM(120), SITE(96457))); }), NM(159), SITE(96458)); })) ? ({ const Value t141488 = self; ({ const Value t141489[] = {X_65990}; invoke(t141488, NM(1120), SITE(96450), t141489, uint32_t(1)); }); }) : (truthy(dp_65995) ? (truthy(get(({ Value t141490 = get(self, NM(400), SITE(96451)); element(t141490, element(B0_65994, 0.0)); }), NM(159), SITE(96452))) ? listed({element(B0_65994, 1.0), element(B0_65994, 1.0), Value(0.0)}) : listed({element(B0_65994, 0.0), element(B0_65994, 0.0), Value(0.0)})) : B0_65994))); Value a2_65996 = element(t141496, 0.0); Value b_65997 = element(t141496, 1.0); Value t_65998 = element(t141496, 2.0); double r_65999 = Jmin((num(z_65991) * 0.5), 2600.0); Value base10_66000 = (less(z_65991, Value(100.0), 0) ? ({ const Value t141497 = w_65993; ({ const Value t141498[] = {X_65990}; invoke(t141497, NM(42), SITE(96459), t141498, uint32_t(1)); }); }) : Value((num(({ Value t141506 = ({ Value t141503 = ({ const Value t141499 = w_65993; ({ const Value t141500[] = {Value((num(X_65990) - r_65999))}; invoke(t141499, NM(42), SITE(96460), t141500, uint32_t(1)); }); }); add(t141503, ({ const Value t141501 = w_65993; ({ const Value t141502[] = {add(X_65990, Value(r_65999))}; invoke(t141501, NM(42), SITE(96461), t141502, uint32_t(1)); }); })); }); add(t141506, Value((2.0 * num(({ const Value t141504 = w_65993; ({ const Value t141505[] = {X_65990}; invoke(t141504, NM(42), SITE(96462), t141505, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_66001 = ({ const Value t141507 = self; ({ const Value t141508[] = {a2_65996, X_65990, z_65991, base10_66000, k_65992}; invoke(t141507, NM(764), SITE(96463), t141508, uint32_t(5)); }); });
if (less(t_65998, Value(0.002), 1)) {
(void)(h4_66001 = ({ const Value t141509[] = {h4_66001, ({ const Value t141510 = self; ({ const Value t141511[] = {b_65997, X_65990, z_65991, base10_66000, k_65992}; invoke(t141510, NM(764), SITE(96464), t141511, uint32_t(5)); }); }), t_65998}; call(G.mix3_257, undefined, t141509, uint32_t(3)); }));
}
Value A3_66002 = element(get(self, NM(400), SITE(96465)), a2_65996); Value B13_66003 = element(get(self, NM(400), SITE(96466)), b_65997); Value sea_66004 = (truthy(({ const bool t141515 = equal(get(self, NM(3044), SITE(96470)), Value(false)); t141515 ? Value(t141515) : get(get(w_65993, NM(79), SITE(96471)), NM(159), SITE(96472)); })) ? ({ double t141512 = (truthy(get(A3_66002, NM(488), SITE(96467))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141512), (truthy(get(B13_66003, NM(488), SITE(96468))) ? t_65998 : Value(0.0))); }) : ({ const Value t141513 = self; ({ const Value t141514[] = {X_65990, z_65991}; invoke(t141513, NM(3045), SITE(96469), t141514, uint32_t(2)); }); }));
double water5_66005 = 0.0;
Value rv_66006 = ({ const Value t141516 = get(A3_66002, NM(448), SITE(96473)); truthy(t141516) ? t141516 : get(B13_66003, NM(448), SITE(96474)); });
if ((less(z_65991, Value(2600.0), 0) && !truthy(get(get(w_65993, NM(79), SITE(96475)), NM(996), SITE(96476))))) {
{
Value road6_66007 = ({ const Value t141517 = w_65993; ({ const Value t141518[] = {X_65990}; invoke(t141517, NM(42), SITE(96477), t141518, uint32_t(1)); }); }); Value high4_66008 = (truthy(rv_66006) ? ({ const Value t141519[] = {Value((num(road6_66007) - num(({ const Value t141520 = get(rv_66006, NM(449), SITE(96478)); truthy(t141520) ? t141520 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t141519, uint32_t(3)); }) : Value(1.0)); double tw_66009 = (num(({ const Value t141521[] = {({ double t141522 = (truthy(get(A3_66002, NM(130), SITE(96479))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141522), (truthy(get(B13_66003, NM(130), SITE(96480))) ? t_65998 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t141521, uint32_t(3)); })) * num(high4_66008));
if (((tw_66009 > 0.0) && ({ Value t141523 = h4_66001; less(t141523, Value((num(road6_66007) - 2.0)), 0); }))) {
(void)(h4_66001 = Value(({ Value t141526 = h4_66001; Jmax(num(t141526), num(({ const Value t141524[] = {h4_66001, Value(({ double t141525 = (num(road6_66007) - 2.0); (t141525 - (num(z_65991) * 0.035)); })), Value(tw_66009)}; call(G.mix3_257, undefined, t141524, uint32_t(3)); }))); })));
}
Value own9_66010 = ({ double t141529 = (truthy(({ const Value t141527 = get(A3_66002, NM(444), SITE(96481)); truthy(t141527) ? t141527 : get(A3_66002, NM(3046), SITE(96482)); })) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141529), (truthy(({ const Value t141528 = get(B13_66003, NM(444), SITE(96483)); truthy(t141528) ? t141528 : get(B13_66003, NM(3046), SITE(96484)); })) ? t_65998 : Value(0.0))); });
if (truthy(({ const Value t141531 = ({ const Value t141530 = rv_66006; !truthy(t141530) ? t141530 : Value(less(high4_66008, Value(0.0), 1)); }); !truthy(t141531) ? t141531 : Value(less(own9_66010, Value(0.5), 0)); }))) {
(void)(h4_66001 = Value(({ Value t141534 = h4_66001; Jmax(num(t141534), num(({ const Value t141532[] = {h4_66001, Value((num(road6_66007) - (Jmax(0.0, (num(z_65991) - 44.0)) * 0.4))), Value((num(high4_66008) * (1.0 - num(({ const Value t141533[] = {own9_66010, Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t141533, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t141532, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_66006)) {
{
Value u_66011 = (truthy(get(A3_66002, NM(448), SITE(96486))) ? Value((truthy(get(B13_66003, NM(448), SITE(96485))) ? 1.0 : (1.0 - num(t_65998)))) : t_65998);
if (less(u_66011, Value(0.5), 0)) {
(void)(h4_66001 = ({ const Value t141535[] = {h4_66001, Value(({ Value t141538 = h4_66001; Jmax(num(t141538), ({ Value t141537 = add(get(rv_66006, NM(449), SITE(96487)), Value(3.0)); (num(t141537) - (9.0 * num(({ const Value t141536[] = {u_66011, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t141536, uint32_t(3)); })))); })); })), ({ const Value t141539[] = {u_66011, Value(0.1), Value(0.34)}; call(G.ease_259, undefined, t141539, uint32_t(3)); })}; call(G.mix3_257, undefined, t141535, uint32_t(3)); }));
}
double up6_66012 = ({ Value t141542 = add(get(rv_66006, NM(449), SITE(96488)), Value(0.5)); (num(t141542) - num(({ const Value t141540 = w_65993; ({ const Value t141541[] = {X_65990}; invoke(t141540, NM(42), SITE(96489), t141541, uint32_t(1)); }); }))); });
if ((up6_66012 > 0.0)) {
(void)(h4_66001 = ({ const Value t141543[] = {h4_66001, Value(({ Value t141547 = h4_66001; Jmin(num(t141547), num(({ Value t141546 = add(({ const Value t141544 = w_65993; ({ const Value t141545[] = {X_65990}; invoke(t141544, NM(42), SITE(96490), t141545, uint32_t(1)); }); }), Value(2.0)); add(t141546, Value((num(z_65991) * 0.025))); }))); })), ({ const Value t141548[] = {Value(up6_66012), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t141548, uint32_t(3)); })}; call(G.mix3_257, undefined, t141543, uint32_t(3)); }));
}
if (truthy(({ const Value t141549 = get(rv_66006, NM(449), SITE(96491)); !truthy(t141549) ? t141549 : Value((up6_66012 > (-7.0))); }))) {
(void)(h4_66001 = Value(({ Value t141556 = h4_66001; Jmax(num(t141556), num(({ const Value t141550[] = {h4_66001, Value(({ Value t141554 = add(get(rv_66006, NM(449), SITE(96492)), Value(0.8)); (num(t141554) - (1.6 * Jmax(0.0, ({ double t141553 = (((-up6_66012) - 0.5) - (num(z_65991) * 0.008)); (t141553 - (0.7 * num(({ const Value t141551[] = {get(w_65993, NM(137), SITE(96493)), Value(1710.0), Value(({ double t141552 = (num(X_65990) / 90.0); (t141552 + (num(z_65991) * 0.01)); }))}; call(G.noise_261, undefined, t141551, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t141555[] = {Value(up6_66012), Value(1.0), Value(6.0)}; call(G.ease_259, undefined, t141555, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t141550, uint32_t(3)); }))); })));
}
return listed({h4_66001, Value((((({ Value t141557 = h4_66001; less(t141557, get(rv_66006, NM(449), SITE(96494)), 0); }) && less(u_66011, Value(0.36), 1)) && (up6_66012 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_66004, Value(0.02), 1)) {
{
Value cliff_66013 = ({ double t141558 = (truthy(get(A3_66002, NM(3047), SITE(96495))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141558), (truthy(get(B13_66003, NM(3047), SITE(96496))) ? t_65998 : Value(0.0))); }); Value shore6_66014 = (truthy(({ const Value t141562 = get(A3_66002, NM(64), SITE(96498)); truthy(t141562) ? t141562 : get(B13_66003, NM(64), SITE(96499)); })) ? Value(120.0) : ({ const Value t141559[] = {Value((110.0 + (90.0 * num(({ const Value t141560[] = {get(w_65993, NM(137), SITE(96497)), Value(620.0), Value((num(X_65990) / 900.0))}; call(G.noise_261, undefined, t141560, uint32_t(3)); }))))), Value(46.0), ({ const Value t141561[] = {cliff_66013, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t141561, uint32_t(3)); })}; call(G.mix3_257, undefined, t141559, uint32_t(3)); }));
if (less(sea_66004, Value(0.5), 1)) {
(void)(water5_66005 = 1.0);
}
if (less(z_65991, Value((num(shore6_66014) - 20.0)), 1)) {
{
Value wind_66015 = ({ const Value t141563[] = {z_65991, Value(150.0), Value(900.0)}; call(G.ease_259, undefined, t141563, uint32_t(3)); }); double cape2_66016 = ({ double t141576 = ({ double t141570 = (num(({ const Value t141564[] = {get(w_65993, NM(137), SITE(96500)), add(k_65992, Value(200.0)), Value(({ double t141568 = (num(X_65990) / ((num(z_65991) * 0.55) + 500.0)); (t141568 + ({ double t141567 = (num(wind_66015) * 0.45); (t141567 * num(({ const Value t141565[] = {get(w_65993, NM(137), SITE(96501)), Value(629.0), Value(({ double t141566 = (num(z_65991) / 520.0); (t141566 + (num(X_65990) / 2600.0)); }))}; call(G.noise_261, undefined, t141565, uint32_t(3)); }))); })); }))}; call(G.noise_261, undefined, t141564, uint32_t(3)); })) - 0.28); (t141570 + (0.1 * num(({ const Value t141569[] = {get(w_65993, NM(137), SITE(96502)), add(k_65992, Value(240.0)), Value((num(X_65990) / ((num(z_65991) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t141569, uint32_t(3)); })))); }); (t141576 + (num(wind_66015) * ({ double t141575 = (0.16 * num(({ const Value t141571[] = {get(w_65993, NM(137), SITE(96503)), Value(631.0), Value(({ double t141572 = (num(z_65991) / 170.0); (t141572 + (num(X_65990) / 410.0)); }))}; call(G.noise_261, undefined, t141571, uint32_t(3)); }))); (t141575 + (0.08 * num(({ const Value t141573[] = {get(w_65993, NM(137), SITE(96504)), Value(632.0), Value(({ double t141574 = (num(z_65991) / 61.0); (t141574 - (num(X_65990) / 130.0)); }))}; call(G.noise_261, undefined, t141573, uint32_t(3)); })))); }))); }); double H6_66017 = ((cape2_66016 > 0.0) ? ({ double t141581 = ({ double t141580 = ((1.0 - std::exp(((-cape2_66016) * 2.6))) * num(({ const Value t141577[] = {Value((truthy(({ const Value t141578 = get(A3_66002, NM(64), SITE(96505)); truthy(t141578) ? t141578 : get(B13_66003, NM(64), SITE(96506)); })) ? (3.0 + (num(z_65991) * 0.0022)) : (22.0 + (num(z_65991) * 0.035)))), Value((60.0 + (num(z_65991) * 0.085))), ({ const Value t141579[] = {cliff_66013, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141579, uint32_t(3)); })}; call(G.mix3_257, undefined, t141577, uint32_t(3)); }))); (t141580 * (less(z_65991, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t141581 * (less(z_65991, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_66001 = ({ const Value t141582[] = {h4_66001, Value(H6_66017), Value(({ Value t141585 = ({ const Value t141583[] = {sea_66004, Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t141583, uint32_t(3)); }); (num(t141585) * num(({ const Value t141584[] = {Value((num(z_65991) - num(shore6_66014))), Value((-20.0)), Value(6.0)}; call(G.ease_259, undefined, t141584, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141582, uint32_t(3)); }));
}
}
if (truthy(({ const bool t141587 = less(z_65991, Value(200.0), 0); !t141587 ? Value(t141587) : ({ const Value t141586 = get(A3_66002, NM(64), SITE(96507)); truthy(t141586) ? t141586 : get(B13_66003, NM(64), SITE(96508)); }); }))) {
{
double D10_66018 = ({ Value t141591 = ({ const Value t141588 = self; ({ const Value t141589[] = {X_65990}; invoke(t141588, NM(64), SITE(96509), t141589, uint32_t(1)); }); }); (num(t141591) * num(({ const Value t141590[] = {sea_66004, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141590, uint32_t(3)); }))); });
if (less(z_65991, Value(120.0), 1)) {
{
(void)(h4_66001 = ({ const Value t141592[] = {h4_66001, ({ Value t141595 = ({ const Value t141593 = get(A3_66002, NM(64), SITE(96510)); truthy(t141593) ? t141593 : get(B13_66003, NM(64), SITE(96511)); }); add(t141595, Value((0.25 * num(({ const Value t141594[] = {get(w_65993, NM(137), SITE(96512)), Value(626.0), Value((num(X_65990) / 160.0))}; call(G.noise_261, undefined, t141594, uint32_t(3)); }))))); }), Value(D10_66018)}; call(G.mix3_257, undefined, t141592, uint32_t(3)); }));
if ((D10_66018 > 0.3)) {
(void)(water5_66005 = 0.0);
}
}
} else {
(void)(h4_66001 = ({ const Value t141596[] = {h4_66001, Value(({ Value t141600 = h4_66001; Jmin(num(t141600), num(({ Value t141599 = ({ const Value t141597[] = {Value(Jmax(2.4, (num(base10_66000) - 3.3))), Value(2.6), Value(D10_66018)}; call(G.mix3_257, undefined, t141597, uint32_t(3)); }); add(t141599, Value((0.5 * num(({ const Value t141598[] = {get(w_65993, NM(137), SITE(96513)), Value(627.0), add(Value((num(X_65990) / 60.0)), k_65992)}; call(G.noise_261, undefined, t141598, uint32_t(3)); }))))); }))); })), Value(({ Value t141603 = ({ const Value t141601[] = {sea_66004, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141601, uint32_t(3)); }); (num(t141603) * num(({ const Value t141602[] = {z_65991, Value(56.0), Value(90.0)}; call(G.ease_259, undefined, t141602, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141596, uint32_t(3)); }));
}
}
}
if ((less(h4_66001, Value(0.0), 0) && less(z_65991, Value((num(shore6_66014) - 20.0)), 1))) {
(void)(water5_66005 = 1.0);
}
}
} else {
(void)(h4_66001 = ({ const Value t141604 = get(self, NM(360), SITE(96514)); ({ const Value t141605[] = {X_65990, z_65991, Value(Jmax(num(h4_66001), 1.0))}; invoke(t141604, NM(392), SITE(96515), t141605, uint32_t(3)); }); }));
}
return listed({Value(({ Value t141610 = ({ const Value t141606 = self; ({ const Value t141607[] = {X_65990, z_65991, h4_66001}; invoke(t141606, NM(368), SITE(96516), t141607, uint32_t(3)); }); }); (num(t141610) - num(({ const Value t141608 = self; ({ const Value t141609[] = {X_65990, z_65991}; invoke(t141608, NM(333), SITE(96517), t141609, uint32_t(2)); }); }))); })), Value(water5_66005)});
}
// function 63378
Value w10585(const Call& c) { Globals& G = *now_; (void)c;   const Value d_66636 = c.fn->held_()[0]; const Value i_66621 = c.fn->held_()[1]; const double deep4_66641 = num(c.fn->held_()[2]); const double h4_66630 = num(c.fn->held_()[3]);  const Value t143082 = listOf(c[0]); Value x_66653 = element(t143082, 0.0); Value y_66654 = element(t143082, 1.0); Value e_66655 = c[1]; 
return listed({add(x_66653, Value(({ double t143084 = (num(d_66636) * 4.0); (t143084 * (num(({ const Value t143083[] = {get(i_66621, NM(137), SITE(97358)), e_66655, add(d_66636, Value(11.0))}; call(G.hash_260, undefined, t143083, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_66654) - ((deep4_66641 * (0.25 + (0.9 * num(({ const Value t143085[] = {get(i_66621, NM(137), SITE(97359)), e_66655, add(d_66636, Value(12.0))}; call(G.hash_260, undefined, t143085, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_66654))) / h4_66630)))), Jmin(num(y_66654), (-20.0))))});
}
// h4 63971
Value f10643(double n3_67009, Value sd_67006) { Globals& G = *now_; 
return ({ const Value t144118[] = {sd_67006, Value(n3_67009)}; call(G.hash_260, undefined, t144118, uint32_t(2)); });
}
// function 65111
Value w10780(const Call& c) { (void)c;   const Value P15_67593 = c.fn->held_()[0];  const Value t145203 = listOf(c[0]); Value t_67594 = element(t145203, 0.0); Value a2_67595 = element(t145203, 1.0); 
(void)({ const Value t145204 = P15_67593; ({ const Value t145205[] = {Value((num(a2_67595) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t145204, NM(113), SITE(98708), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = P15_67593; ({ const Value t145207[] = {Value((num(a2_67595) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t145206, NM(113), SITE(98709), t145207, uint32_t(5)); }); });
(void)({ const Value t145208 = P15_67593; ({ const Value t145209[] = {t_67594, a2_67595, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t145208, NM(39), SITE(98710), t145209, uint32_t(5)); }); });
return undefined;
}
// icerink 65215
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_67654 = c[0]; Value q2_67655 = c[1]; Value T5_67656 = c[2]; 
if (!truthy(({ const Value t145327[] = {K_67654}; call(G.snowy3_2131, undefined, t145327, uint32_t(1)); }))) {
return undefined;
}
Value P15_67657 = f139(K_67654, T5_67656, undefined); const Value t145328 = K_67654; needObject(t145328); Value c2_67658 = get(t145328, NM(160), SITE(98789)); Value css12_67659 = get(t145328, NM(263), SITE(98790));
(void)({ const Value t145329 = P15_67657; ({ const Value t145330[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t145331[] = {({ const Value t145332 = K_67654; ({ const Value t145333[] = {get(get(K_67654, NM(192), SITE(98791)), NM(303), SITE(98792)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_67654, NM(192), SITE(98793)), NM(293), SITE(98794))))))}; invoke(t145332, NM(264), SITE(98795), t145333, uint32_t(3)); }); })}; call(css12_67659, undefined, t145331, uint32_t(1)); })}; invoke(t145329, NM(113), SITE(98796), t145330, uint32_t(5)); }); });
(void)({ const Value t145334 = P15_67657; ({ const Value t145335[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t145334, NM(276), SITE(98797), t145335, uint32_t(3)); }); });
{ double e_67660 = 0.0;
for (; (e_67660 < 6.0); (e_67660 = (e_67660 + 1.0))) {
{
Value g_67661 = ({ const Value t145337[] = {K_67654, Value(9.4), add(Value(2.2), ({ const Value t145338 = T5_67656; ({ const Value t145339[] = {Value(e_67660)}; invoke(t145338, NM(158), SITE(98798), t145339, uint32_t(1)); }); })), Value((num(({ const Value t145340 = T5_67656; ({ const Value t145341[] = {Value((e_67660 + 9.0))}; invoke(t145340, NM(158), SITE(98799), t145341, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145337, uint32_t(4)); });
(void)({ const Value t145342 = K_67654; ({ const Value t145343[] = {({ Value t145344 = get(q2_67655, NM(78), SITE(98800)); add(t145344, get(g_67661, NM(7), SITE(98801))); }), get(q2_67655, NM(139), SITE(98802)), ({ Obj* t145345 = object(6); copyInto(t145345, ({ const Value t145346 = K_67654; ({ const Value t145347[] = {({ Value t145348 = get(q2_67655, NM(141), SITE(98803)); add(t145348, Value(e_67660)); })}; invoke(t145346, NM(379), SITE(98804), t145347, uint32_t(1)); }); })); t145345->put(NM(142), Value((std::sin(({ double t145349 = (num(get(K_67654, NM(154), SITE(98805))) * 2.0); (t145349 + e_67660); })) * 0.8))); t145345->put(NM(145), get(g_67661, NM(145), SITE(98806))); t145345->put(NM(104), Value(3.0)); t145345->put(NM(105), ({ Value t145350 = listed({TX(6706), TX(7517), TX(6746)}); element(t145350, Jmod(e_67660, 3.0)); })); t145345->put(NM(164), Value(((Jmod(e_67660, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t145345}; })}; invoke(t145342, NM(157), SITE(98807), t145343, uint32_t(3)); }); });
}
} }
{ double e_67662 = 0.0;
for (; (e_67662 <= 22.0); (e_67662 = (e_67662 + 1.0))) {
(void)({ const Value t145352 = P15_67657; ({ const Value t145353[] = {Value(((-11.0) + e_67662)), Value((3.6 - (0.4 * Jpow(std::sin((((e_67662 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_67662, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t145352, NM(287), SITE(98808), t145353, uint32_t(6)); }); });
} }
(void)({ c2_67658; undefined; });
return undefined;
}
// hexed 65719
Value w10831(const Call& c) { (void)c;     Value h4_67797 = c[0]; 
return ({ const Value t145691 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t145692[] = {Value(function(w10832, "", 1, {h4_67797}, 2))}; invoke(t145691, NM(16), SITE(99006), t145692, uint32_t(1)); }); });
}
// yucca 65930
Value w10872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145976[] = {Value(5.0), G.yucca_2179}; call(G.set4_2170, undefined, t145976, uint32_t(2)); });
}
// function 66365
Value w10887(const Call& c) { (void)c;   const Value P15_68030 = c.fn->held_()[0];  const Value t146115 = listOf(c[0]); Value x_68041 = element(t146115, 0.0); Value y_68042 = element(t146115, 1.0); 
return listed({({ const Value t146116 = P15_68030; ({ const Value t146117[] = {x_68041}; invoke(t146116, NM(114), SITE(99214), t146117, uint32_t(1)); }); }), ({ const Value t146118 = P15_68030; ({ const Value t146119[] = {y_68042}; invoke(t146118, NM(271), SITE(99215), t146119, uint32_t(1)); }); })});
}
// hogans 66814
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_68284 = c[0]; Value i_68285 = c[1]; Value T5_68286 = c[2]; 
const Value t147102 = T5_68286; needObject(t147102); Value r_68287 = get(t147102, NM(158), SITE(99805)); Value P15_68288 = ({ const Value t147103[] = {K_68284, get(T5_68286, NM(114), SITE(99806)), add(get(T5_68286, NM(8), SITE(99807)), Value(1.0)), get(T5_68286, NM(265), SITE(99808)), get(T5_68286, NM(49), SITE(99809))}; call(G.pen4_2165, undefined, t147103, uint32_t(5)); }); Value earth2_68289 = ({ const Value t147104 = T5_68286; ({ const Value t147105[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t147104, NM(270), SITE(99810), t147105, uint32_t(1)); }); }); Value wood4_68290 = ({ const Value t147106 = T5_68286; ({ const Value t147107[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t147106, NM(270), SITE(99811), t147107, uint32_t(1)); }); });
(void)({ const double t147108 = 0.9; set(get(K_68284, NM(160), SITE(99812)), NM(183), Value(t147108), SITE(99813)); t147108; });
for (Walk t147109(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t147109.next();) { const Value t147110 = listOf(t147109.now()); Value a2_68291 = element(t147110, 0.0); Value k_68292 = element(t147110, 1.0);
{
(void)({ const Value t147111 = P15_68288; ({ const Value t147112[] = {listed({listed({Value((num(a2_68291) - (3.4 * num(k_68292)))), Value(0.0)}), listed({Value((num(a2_68291) - (3.2 * num(k_68292)))), Value((2.1 * num(k_68292)))}), listed({add(a2_68291, Value((3.2 * num(k_68292)))), Value((2.1 * num(k_68292)))}), listed({add(a2_68291, Value((3.4 * num(k_68292)))), Value(0.0)})}), wood4_68290}; invoke(t147111, NM(275), SITE(99814), t147112, uint32_t(2)); }); });
(void)({ const Value t147113 = P15_68288; ({ const Value t147114[] = {({ const Value t147115 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t147116[] = {Value(function(w10918, "", 1, {a2_68291, k_68292}, 2))}; invoke(t147115, NM(16), SITE(99815), t147116, uint32_t(1)); }); }), ({ const Value t147117 = K_68284; ({ const Value t147118[] = {G.BLACK8_2160, Value(0.22)}; invoke(t147117, NM(263), SITE(99816), t147118, uint32_t(2)); }); }), Value(0.7)}; invoke(t147113, NM(276), SITE(99817), t147114, uint32_t(3)); }); });
(void)({ const Value t147119 = P15_68288; ({ const Value t147120[] = {listed({listed({Value((num(a2_68291) - (3.7 * num(k_68292)))), Value((2.0 * num(k_68292)))}), listed({Value((num(a2_68291) - (2.2 * num(k_68292)))), Value((3.4 * num(k_68292)))}), listed({a2_68291, Value((3.9 * num(k_68292)))}), listed({add(a2_68291, Value((2.2 * num(k_68292)))), Value((3.4 * num(k_68292)))}), listed({add(a2_68291, Value((3.7 * num(k_68292)))), Value((2.0 * num(k_68292)))})}), earth2_68289}; invoke(t147119, NM(275), SITE(99818), t147120, uint32_t(2)); }); });
(void)({ const Value t147121 = P15_68288; ({ const Value t147122[] = {add(a2_68291, Value((0.6 * num(k_68292)))), Value(0.0), Value((1.0 * num(k_68292))), Value((1.7 * num(k_68292))), ({ const Value t147123 = T5_68286; ({ const Value t147124[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t147123, NM(270), SITE(99819), t147124, uint32_t(1)); }); })}; invoke(t147121, NM(113), SITE(99820), t147122, uint32_t(5)); }); });
(void)({ const Value t147125 = P15_68288; ({ const Value t147126[] = {listed({listed({listed({Value((num(a2_68291) - 0.2)), Value((3.9 * num(k_68292)))}), listed({Value((num(a2_68291) - 0.2)), Value((4.7 * num(k_68292)))})})})}; invoke(t147125, NM(276), SITE(99821), t147126, uint32_t(1)); }); });
if ((less(({ const Value t147127[] = {Value(5.0)}; call(r_68287, undefined, t147127, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_68284, NM(151), SITE(99822)), NM(135), SITE(99823)), Value(16.0), 0))) {
{ double e_68294 = 0.0;
for (; (e_68294 < 4.0); (e_68294 = (e_68294 + 1.0))) {
{
Value u_68295 = ({ Value t147129 = get(K_68284, NM(154), SITE(99824)); f61(t147129, 0.12, e_68294, Value(4.0), undefined); });
(void)({ Value t147139 = get(K_68284, NM(160), SITE(99825)); Value t147140 = ({ const Value t147130 = P15_68288; ({ const Value t147131[] = {Value(({ double t147132 = (num(a2_68291) - 0.2); (t147132 + (num(u_68295) * 3.0)); }))}; invoke(t147130, NM(114), SITE(99826), t147131, uint32_t(1)); }); }); Value t147141 = ({ const Value t147133 = P15_68288; ({ const Value t147134[] = {Value(({ double t147135 = (4.8 * num(k_68292)); (t147135 + (num(u_68295) * 3.4)); }))}; invoke(t147133, NM(271), SITE(99827), t147134, uint32_t(1)); }); }); double t147142 = ({ double t147136 = (0.25 + (0.6 * num(u_68295))); (t147136 * num(get(P15_68288, NM(265), SITE(99828)))); }); Value t147143 = ({ const Value t147137 = K_68284; ({ const Value t147138[] = {get(get(K_68284, NM(192), SITE(99829)), NM(303), SITE(99830)), G.WHITE10_2158, Value(0.3)}; invoke(t147137, NM(264), SITE(99831), t147138, uint32_t(3)); }); }); f69(t147139, t147140, t147141, t147142, t147143, Value((0.44 * (1.0 - num(u_68295)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t147144 = P15_68288; ({ const Value t147145[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t147146 = T5_68286; ({ const Value t147147[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t147146, NM(270), SITE(99832), t147147, uint32_t(1)); }); })}; invoke(t147144, NM(113), SITE(99833), t147145, uint32_t(5)); }); });
(void)({ const Value t147148 = P15_68288; ({ const Value t147149[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t147150 = T5_68286; ({ const Value t147151[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t147150, NM(270), SITE(99834), t147151, uint32_t(1)); }); })}; invoke(t147148, NM(275), SITE(99835), t147149, uint32_t(2)); }); });
(void)({ const Value t147152 = P15_68288; ({ const Value t147153[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147154[] = {K_68284, Value(0.1)}; call(G.pane2_2164, undefined, t147154, uint32_t(2)); })}; invoke(t147152, NM(113), SITE(99836), t147153, uint32_t(5)); }); });
(void)({ const Value t147155 = P15_68288; ({ const Value t147156[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t147157 = T5_68286; ({ const Value t147158[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t147157, NM(270), SITE(99837), t147158, uint32_t(1)); }); })}; invoke(t147155, NM(113), SITE(99838), t147156, uint32_t(5)); }); });
(void)({ const Value t147159 = P15_68288; ({ const Value t147160[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147161[] = {K_68284, Value(0.4)}; call(G.pane2_2164, undefined, t147161, uint32_t(2)); })}; invoke(t147159, NM(113), SITE(99839), t147160, uint32_t(5)); }); });
(void)({ const Value t147162[] = {K_68284, i_68285, Value((num(get(i_68285, NM(139), SITE(99840))) - 3.0)), listed({listed({Value(24.0), TX(1614), TX(7574), Value((-1.0))})})}; call(G.cars_2196, undefined, t147162, uint32_t(4)); });
{ Box* e_68296 = box(Value(0.0));
for (bool t147163 = false;; t147163 = true) { if (t147163) { e_68296 = box(e_68296->v); (e_68296->v = Value((num(e_68296->v) + 1.0)));
 } if (!less(e_68296->v, Value(5.0), 0)) break;
(void)({ const Value t147164[] = {K_68284, Value((1.0 - num(({ const Value t147165[] = {K_68284, ({ const Value t147166[] = {add(Value(64.0), e_68296->v)}; call(r_68287, undefined, t147166, uint32_t(1)); })}; call(G.night__2197, undefined, t147165, uint32_t(2)); })))), Value(function(w10919, "", 0, {K_68284, i_68285, Value(reinterpret_cast<uint64_t>(e_68296), 0), r_68287}, 2))}; call(G.shown_2198, undefined, t147164, uint32_t(3)); });
} }
return undefined;
}
// sleeper 66943
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_68380 = c[0]; Value P15_68381 = c[1]; Value a2_68382 = c[2]; Value seed2_68383 = c[3]; 
Value o_68384 = ({ const Value t147433 = K_68380; ({ const Value t147434[] = {seed2_68383}; invoke(t147433, NM(379), SITE(100058), t147434, uint32_t(1)); }); }); const Value t147435 = K_68380; needObject(t147435); Value c2_68385 = get(t147435, NM(160), SITE(100059)); Value L3_68386 = get(t147435, NM(192), SITE(100060)); Value w_68388 = get(P15_68381, NM(265), SITE(100061)); double breath_68389 = (0.012 * std::sin(num(add(Value((num(get(K_68380, NM(154), SITE(100062))) * 1.5)), seed2_68383)))); Value wood4_68391 = ({ const Value t147436 = K_68380; ({ const Value t147437[] = {({ const Value t147438 = K_68380; ({ const Value t147439[] = {({ const Value t147440 = L3_68386; ({ const Value t147441[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t147440, NM(297), SITE(100063), t147441, uint32_t(1)); }); }), get(L3_68386, NM(79), SITE(100064)), Value(0.1)}; invoke(t147438, NM(264), SITE(100065), t147439, uint32_t(3)); }); })}; invoke(t147436, NM(263), SITE(100066), t147437, uint32_t(1)); }); });
(void)({ const Value t147442 = P15_68381; ({ const Value t147443[] = {listed({listed({listed({f10934((-0.42), a2_68382), Value(0.0)}), listed({f10934((-0.2), a2_68382), Value(0.46)}), listed({f10934((-0.52), a2_68382), Value(1.12)})}), listed({listed({f10934((-0.2), a2_68382), Value(0.46)}), listed({f10934(0.2, a2_68382), Value(0.52)}), listed({f10934(0.02, a2_68382), Value(0.0)})})}), wood4_68391, Value(Jmax(1.3, (0.06 * num(w_68388))))}; invoke(t147442, NM(276), SITE(100067), t147443, uint32_t(3)); }); });
(void)({ const Value t147444 = P15_68381; ({ const Value t147445[] = {listed({listed({listed({f10934(0.78, a2_68382), Value(0.0)}), listed({f10934(0.78, a2_68382), Value(0.62)})}), listed({listed({f10934(0.5, a2_68382), Value(0.6)}), listed({f10934(1.5, a2_68382), Value(0.6)})}), listed({listed({f10934(1.4, a2_68382), Value(0.0)}), listed({f10934(1.4, a2_68382), Value(0.62)})})}), wood4_68391, Value(Jmax(1.2, (0.05 * num(w_68388))))}; invoke(t147444, NM(276), SITE(100068), t147445, uint32_t(3)); }); });
(void)({ Value t147446 = listed({listed({f10934((-0.12), a2_68382), Value(0.58)}), listed({f10934(0.34, a2_68382), Value(0.74)}), listed({f10934(0.86, a2_68382), Value(0.7)}), listed({f10934(0.98, a2_68382), Value(0.86)})}); f10935(t147446, f10933(get(o_68384, NM(98), SITE(100069)), K_68380, L3_68386), 0.13, c2_68385, P15_68381, w_68388); });
(void)({ Value t147447 = listed({listed({f10934((-0.14), a2_68382), Value(0.6)}), listed({f10934((-0.34), a2_68382), Value((1.06 + breath_68389))})}); f10935(t147447, f10933(get(o_68384, NM(92), SITE(100070)), K_68380, L3_68386), 0.24, c2_68385, P15_68381, w_68388); });
(void)({ Value t147448 = listed({listed({f10934((-0.32), a2_68382), Value((1.0 + breath_68389))}), listed({f10934((-0.08), a2_68382), Value((0.8 + breath_68389))}), listed({f10934(0.06, a2_68382), Value((0.82 + breath_68389))})}); f10935(t147448, f10933(get(o_68384, NM(92), SITE(100071)), K_68380, L3_68386), 0.08, c2_68385, P15_68381, w_68388); });
(void)({ const Value t147449 = P15_68381; ({ const Value t147450[] = {f10934((-0.4), a2_68382), Value((1.27 + breath_68389)), Value(0.115), f10933(get(o_68384, NM(90), SITE(100072)), K_68380, L3_68386), Value(true)}; invoke(t147449, NM(262), SITE(100073), t147450, uint32_t(5)); }); });
(void)({ const Value t147451 = P15_68381; ({ const Value t147452[] = {({ const Value t147453 = listed({listed({f10934((-0.56), a2_68382), Value(1.42)}), listed({f10934((-0.5), a2_68382), Value(1.5)}), listed({f10934((-0.3), a2_68382), Value(1.44)}), listed({f10934((-0.24), a2_68382), Value(1.3)}), listed({f10934((-0.14), a2_68382), Value(1.22)}), listed({f10934((-0.2), a2_68382), Value(1.17)}), listed({f10934((-0.36), a2_68382), Value(1.32)})}); ({ const Value t147454[] = {Value(function(w10936, "", 1, {Value(breath_68389)}, 2))}; invoke(t147453, NM(16), SITE(100074), t147454, uint32_t(1)); }); }), f10933(({ Value t147455 = G.HATS2_2203; element(t147455, Jmod(num(seed2_68383), 4.0)); }), K_68380, L3_68386)}; invoke(t147451, NM(275), SITE(100075), t147452, uint32_t(2)); }); });
(void)({ const Value t147456 = TX(320); set(c2_68385, NM(178), t147456, SITE(100076)); t147456; });
(void)({ const Value t147457 = TX(1669); set(c2_68385, NM(177), t147457, SITE(100077)); t147457; });
return undefined;
}
// post 66972
Value w10938(const Call& c) { (void)c;     Value K_68408 = c[0]; Value P15_68409 = c[1]; Value a2_68410 = c[2]; Value h4_68411 = c[3]; 
double w_68412 = Jmax((1.4 / num(get(P15_68409, NM(265), SITE(100115)))), 0.09);
(void)({ const Value t147506 = P15_68409; ({ const Value t147507[] = {Value((num(a2_68410) - (w_68412 / 2.0))), Value(0.0), Value(w_68412), h4_68411, ({ const Value t147508 = K_68408; ({ const Value t147509[] = {({ const Value t147510 = K_68408; ({ const Value t147511[] = {({ const Value t147512 = get(K_68408, NM(192), SITE(100116)); ({ const Value t147513[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t147512, NM(297), SITE(100117), t147513, uint32_t(1)); }); }), get(get(K_68408, NM(192), SITE(100118)), NM(79), SITE(100119)), Value(0.15)}; invoke(t147510, NM(264), SITE(100120), t147511, uint32_t(3)); }); })}; invoke(t147508, NM(263), SITE(100121), t147509, uint32_t(1)); }); })}; invoke(t147506, NM(113), SITE(100122), t147507, uint32_t(5)); }); });
return undefined;
}
// shield 67117
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value K_68533 = c[0]; Value q2_68534 = c[1]; Value T5_68535 = c[2]; 
Value P15_68536 = ({ const Value t147830[] = {K_68533, q2_68534, T5_68535}; call(G.straight_2202, undefined, t147830, uint32_t(3)); });
(void)({ const Value t147831[] = {K_68533, P15_68536, Value(0.0), Value(2.2)}; call(G.post_2208, undefined, t147831, uint32_t(4)); });
Value l_68537 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t147832 = P15_68536; ({ const Value t147833[] = {l_68537, ({ const Value t147834 = T5_68535; ({ const Value t147835[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147834, NM(182), SITE(100338), t147835, uint32_t(1)); }); })}; invoke(t147832, NM(275), SITE(100339), t147833, uint32_t(2)); }); });
(void)({ const Value t147836 = P15_68536; ({ const Value t147837[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t147838 = K_68533; ({ const Value t147839[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147838, NM(263), SITE(100340), t147839, uint32_t(2)); }); }), Value(1.0)}; invoke(t147836, NM(276), SITE(100341), t147837, uint32_t(3)); }); });
(void)({ const Value t147840 = P15_68536; ({ const Value t147841[] = {TX(7642), Value(0.0), Value(2.24), Value(0.56), ({ const Value t147842 = K_68533; ({ const Value t147843[] = {G.BLACK8_2160, Value(0.92)}; invoke(t147842, NM(263), SITE(100342), t147843, uint32_t(2)); }); })}; invoke(t147840, NM(39), SITE(100343), t147841, uint32_t(5)); }); });
return undefined;
}
// sierra 67530
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68717 = c[0]; Value X_68718 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t148394[] = {sd_68717, Value(1428.0), Value((num(X_68718) / 3200.0))}; call(G.noise_261, undefined, t148394, uint32_t(3)); })))));
}
// runs 67664
Value w11033(const Call& c) { (void)c;     Value N8_68871 = c[0]; Value on13_68872 = c[1]; Value f3_68873 = c[2]; 
double a2_68874 = (-1.0);
{ double i_68875 = 0.0;
for (; less(Value(i_68875), N8_68871, 2); (i_68875 = (i_68875 + 1.0))) {
{
Value q2_68876 = ({ const bool t148543 = less(Value(i_68875), N8_68871, 0); !t148543 ? Value(t148543) : ({ const Value t148542[] = {Value(i_68875)}; call(on13_68872, undefined, t148542, uint32_t(1)); }); });
if (truthy(({ const Value t148544 = q2_68876; !truthy(t148544) ? t148544 : Value((a2_68874 < 0.0)); }))) {
(void)(a2_68874 = i_68875);
}
if (truthy(({ const Value t148545 = q2_68876; truthy(t148545) ? t148545 : Value((a2_68874 < 0.0)); }))) {
continue;
}
if ((({ double t148546 = i_68875; (t148546 - a2_68874); }) > 2.0)) {
(void)({ const Value t148547[] = {Value(a2_68874), Value((i_68875 - 1.0))}; call(f3_68873, undefined, t148547, uint32_t(2)); });
}
(void)(a2_68874 = (-1.0));
}
} }
return undefined;
}
// function 69792
Value w11172(const Call& c) { (void)c;     Value __69469 = c[0]; Value e_69470 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_69470) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_69470) * 0.62)))})});
}
// golfcourse 69933
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_69557 = c[0]; Value i_69558 = c[1]; Value T5_69559 = c[2]; 
Value P15_69560 = ({ const Value t149954[] = {K_69557, T5_69559}; call(G.kit3_2317, undefined, t149954, uint32_t(2)); }); Value q2_69561 = ({ const Value t149955 = K_69557; ({ const Value t149956[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t149955, NM(310), SITE(101563), t149956, uint32_t(2)); }); });
(void)({ const Value t149957 = P15_69560; ({ const Value t149958[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_69561}; invoke(t149957, NM(275), SITE(101564), t149958, uint32_t(2)); }); });
(void)({ const Value t149959 = P15_69560; ({ const Value t149960[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t149959, NM(275), SITE(101565), t149960, uint32_t(3)); }); });
(void)({ const Value t149961 = P15_69560; ({ const Value t149962[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t149963 = K_69557; ({ const Value t149964[] = {({ const Value t149965 = K_69557; ({ const Value t149966[] = {get(get(K_69557, NM(192), SITE(101566)), NM(303), SITE(101567)), get(get(K_69557, NM(192), SITE(101568)), NM(79), SITE(101569)), Value(0.45)}; invoke(t149965, NM(264), SITE(101570), t149966, uint32_t(3)); }); })}; invoke(t149963, NM(263), SITE(101571), t149964, uint32_t(1)); }); }), Value(false)}; invoke(t149961, NM(275), SITE(101572), t149962, uint32_t(3)); }); });
(void)({ const Value t149967 = P15_69560; ({ const Value t149968[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t149967, NM(276), SITE(101573), t149968, uint32_t(3)); }); });
(void)({ const Value t149969 = P15_69560; ({ const Value t149970[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t149969, NM(275), SITE(101574), t149970, uint32_t(2)); }); });
for (Walk t149971(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t149971.next();) { Value a2_69562 = t149971.now();
(void)({ const Value t149972[] = {P15_69560, a2_69562, Value(0.0), Value((9.0 + double(i32(num(a2_69562)) & i32(3.0)))), Value(double(i32(num(a2_69562)) & i32(15.0)))}; call(G.palm2_2043, undefined, t149972, uint32_t(5)); });
}
(void)({ const Value t149973 = P15_69560; ({ const Value t149974[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(91), Value(2.0)}; invoke(t149973, NM(291), SITE(101575), t149974, uint32_t(5)); }); });
(void)({ const Value t149975 = P15_69560; ({ const Value t149976[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t149975, NM(96), SITE(101576), t149976, uint32_t(8)); }); });
(void)({ const Value t149977 = P15_69560; ({ const Value t149978[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_69558, NM(137), SITE(101577)), made(SHAPE(455), {Value(1.0)})}; invoke(t149977, NM(284), SITE(101578), t149978, uint32_t(10)); }); });
(void)({ const Value t149979[] = {K_69557, i_69558, Value((num(get(i_69558, NM(139), SITE(101579))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(951), Value(1.0)})}), listed({Value(0.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1707), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2323, undefined, t149979, uint32_t(4)); });
if (truthy(({ const Value t149980[] = {K_69557}; call(G.day6_2318, undefined, t149980, uint32_t(1)); }))) {
for (Walk t149981(listed({Value((-7.0)), Value(9.0)})); t149981.next();) { Value a2_69563 = t149981.now();
{
(void)({ const Value t149982 = P15_69560; ({ const Value t149983[] = {Value((num(a2_69563) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149982, NM(113), SITE(101580), t149983, uint32_t(5)); }); });
(void)({ const Value t149984 = P15_69560; ({ const Value t149985[] = {listed({listed({listed({Value((num(a2_69563) - 0.8)), Value(1.2)}), listed({Value((num(a2_69563) - 0.7)), Value(2.1)})}), listed({listed({add(a2_69563, Value(0.8)), Value(1.2)}), listed({add(a2_69563, Value(0.7)), Value(2.1)})})}), get(P15_69560, NM(269), SITE(101581)), Value(1.0)}; invoke(t149984, NM(276), SITE(101582), t149985, uint32_t(3)); }); });
(void)({ const Value t149986 = P15_69560; ({ const Value t149987[] = {Value((num(a2_69563) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149986, NM(113), SITE(101583), t149987, uint32_t(5)); }); });
for (Walk t149988(listed({Value((-0.7)), Value(0.7)})); t149988.next();) { Value b_69564 = t149988.now();
(void)({ const Value t149989 = P15_69560; ({ const Value t149990[] = {add(a2_69563, b_69564), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t149989, NM(262), SITE(101584), t149990, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// framing 69993
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_69583 = c[0]; Value i_69584 = c[1]; Value T5_69585 = c[2]; 
Value P15_69586 = ({ const Value t150058[] = {K_69583, T5_69585}; call(G.kit3_2317, undefined, t150058, uint32_t(2)); }); Value w_69587 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_69588 = 0.0;
for (; (h4_69588 < 2.0); (h4_69588 = (h4_69588 + 1.0))) {
{
double a2_69589 = ((-22.0) + (h4_69588 * 24.0)); Value l_69590 = Value(array()); bool done2_69591 = ({ double t150060 = h4_69588; (t150060 == Jmod(num(get(i_69584, NM(137), SITE(101640))), 2.0)); });
if (done2_69591) {
{
(void)({ const Value t150061 = P15_69586; ({ const Value t150062[] = {Value(a2_69589), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t150061, NM(113), SITE(101641), t150062, uint32_t(5)); }); });
(void)({ const Value t150063 = P15_69586; ({ const Value t150064[] = {Value((a2_69589 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t150063, NM(284), SITE(101642), t150064, uint32_t(10)); }); });
(void)({ const Value t150065 = P15_69586; ({ const Value t150066[] = {Value((a2_69589 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t150065, NM(113), SITE(101643), t150066, uint32_t(5)); }); });
(void)({ const Value t150067 = P15_69586; ({ const Value t150068[] = {TX(7915), Value((a2_69589 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t150067, NM(39), SITE(101644), t150068, uint32_t(5)); }); });
}
} else {
{
{ double e_69593 = 0.0;
for (; (e_69593 <= 12.0); (e_69593 = (e_69593 + 1.0))) {
(void)({ const Value t150070 = l_69590; ({ const Value t150071[] = {listed({listed({Value((a2_69589 + (e_69593 * 1.4))), Value(0.0)}), listed({Value((a2_69589 + (e_69593 * 1.4))), Value(5.8)})})}; invoke(t150070, NM(2), SITE(101645), t150071, uint32_t(1)); }); });
} }
(void)({ const Value t150072 = l_69590; ({ const Value t150073[] = {listed({listed({Value(a2_69589), Value(2.9)}), listed({Value((a2_69589 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_69589), Value(5.8)}), listed({Value((a2_69589 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_69589), Value(0.0)}), listed({Value((a2_69589 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_69589 + 15.4)), Value(2.9)}), listed({Value((a2_69589 + 17.0)), Value(0.0)})})}; invoke(t150072, NM(2), SITE(101646), t150073, uint32_t(4)); }); });
(void)({ const Value t150074 = P15_69586; ({ const Value t150075[] = {l_69590, w_69587, Value(Jmax(1.1, (0.14 * num(get(P15_69586, NM(265), SITE(101647))))))}; invoke(t150074, NM(276), SITE(101648), t150075, uint32_t(3)); }); });
}
}
Value t_69592 = Value(array());
{ double e_69594 = 0.0;
for (; (e_69594 <= 6.0); (e_69594 = (e_69594 + 1.0))) {
(void)({ const Value t150077 = t_69592; ({ const Value t150078[] = {listed({listed({Value((a2_69589 + (e_69594 * 1.4))), Value(5.8)}), listed({Value((a2_69589 + 8.5)), Value(9.2)}), listed({Value(((a2_69589 + 17.0) - (e_69594 * 1.4))), Value(5.8)})})}; invoke(t150077, NM(2), SITE(101649), t150078, uint32_t(1)); }); });
} }
(void)({ const Value t150079 = P15_69586; ({ const Value t150080[] = {t_69592, w_69587, Value(Jmax(1.0, (0.12 * num(get(P15_69586, NM(265), SITE(101650))))))}; invoke(t150079, NM(276), SITE(101651), t150080, uint32_t(3)); }); });
}
} }
(void)({ const Value t150081 = P15_69586; ({ const Value t150082[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_69587}; invoke(t150081, NM(113), SITE(101652), t150082, uint32_t(5)); }); });
(void)({ const Value t150083 = P15_69586; ({ const Value t150084[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_69587}; invoke(t150083, NM(113), SITE(101653), t150084, uint32_t(5)); }); });
(void)({ const Value t150085 = P15_69586; ({ const Value t150086[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t150085, NM(113), SITE(101654), t150086, uint32_t(5)); }); });
(void)({ const Value t150087[] = {K_69583, i_69584, Value((num(get(i_69584, NM(139), SITE(101655))) - 1.0)), listed({listed({Value((-10.0)), TX(1614), element(G.PAINT_2327, 2.0)}), listed({Value(20.0), TX(1614), element(G.PAINT_2327, 0.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150087, uint32_t(4)); });
(void)({ const Value t150088[] = {K_69583, i_69584, Value((num(get(i_69584, NM(139), SITE(101656))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(7541), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(7541), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1710), {TX(7916), Value(3.0), TX(7917), Value(1.0)})})})}; call(G.people3_2323, undefined, t150088, uint32_t(4)); });
return undefined;
}
// oldlodge 70323
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_69750 = c[0]; Value i_69751 = c[1]; Value T5_69752 = c[2]; 
Value o_69753 = ({ const Value t150624[] = {K_69750, i_69751, T5_69752, Value(18.0)}; call(G.across_2039, undefined, t150624, uint32_t(4)); });
if (!truthy(o_69753)) {
return undefined;
}
Value P15_69754 = ({ const Value t150625[] = {K_69750, get(o_69753, NM(562), SITE(102010)), made(SHAPE(1332), {Value(Jmax(1.0, (0.9 / num(get(get(o_69753, NM(562), SITE(102011)), NM(265), SITE(102012)))))), Value((less(({ const Value t150626 = T5_69752; ({ const Value t150627[] = {Value(1.0)}; invoke(t150626, NM(158), SITE(102013), t150627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150625, uint32_t(3)); }); Value wood4_69755 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t150628(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t150628.next();) { const Value t150629 = listOf(t150628.now()); Value a2_69756 = element(t150629, 0.0); Value w_69757 = element(t150629, 1.0); Value h4_69758 = element(t150629, 2.0);
{
(void)({ const Value t150630 = P15_69754; ({ const Value t150631[] = {a2_69756, Value((-1.0)), w_69757, h4_69758, Value(8.0), wood4_69755, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t150630, NM(96), SITE(102014), t150631, uint32_t(9)); }); });
(void)({ const Value t150632 = P15_69754; ({ const Value t150633[] = {add(a2_69756, Value(2.0)), Value(1.4), Value(double(i32((num(w_69757) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_69751, NM(137), SITE(102015)), a2_69756)}; invoke(t150632, NM(284), SITE(102016), t150633, uint32_t(9)); }); });
}
}
for (Walk t150634(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t150634.next();) { Value a2_69759 = t150634.now();
{
(void)({ const Value t150635 = P15_69754; ({ const Value t150636[] = {a2_69759, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t150635, NM(113), SITE(102017), t150636, uint32_t(5)); }); });
if (less(get(get(K_69750, NM(151), SITE(102018)), NM(135), SITE(102019)), Value(8.0), 0)) {
(void)({ const Value t150637 = P15_69754; ({ const Value t150638[] = {add(a2_69759, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t150637, NM(290), SITE(102020), t150638, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150639 = P15_69754; ({ const Value t150640[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t150639, NM(113), SITE(102021), t150640, uint32_t(5)); }); });
{ double e_69760 = 0.0;
for (; (e_69760 < 9.0); (e_69760 = (e_69760 + 1.0))) {
(void)({ const Value t150642 = P15_69754; ({ const Value t150643[] = {Value(((-66.0) + (e_69760 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t150644[] = {get(i_69751, NM(137), SITE(102022)), Value(e_69760)}; call(G.hash_260, undefined, t150644, uint32_t(2)); }))))), TX(119), Value(e_69760)}; invoke(t150642, NM(291), SITE(102023), t150643, uint32_t(5)); }); });
} }
(void)({ const Value t150645 = P15_69754; ({ const Value t150646[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150645, NM(113), SITE(102024), t150646, uint32_t(5)); }); });
(void)({ const Value t150647[] = {K_69750, P15_69754, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_471, undefined, t150647, uint32_t(6)); });
return undefined;
}
// function 70369
Value w11221(const Call& c) { (void)c;     Value __69783 = c[0]; Value e_69784 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_69784) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_69784) * 3.0))), Value(1.4)})});
}
// farmhouse 70797
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_70060 = c[0]; Value i_70061 = c[1]; Value T5_70062 = c[2]; 
Value P15_70063 = ({ const Value t151475[] = {K_70060, T5_70062, made(SHAPE(231), {Value((less(({ const Value t151476 = T5_70062; ({ const Value t151477[] = {Value(1.0)}; invoke(t151476, NM(158), SITE(102482), t151477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151475, uint32_t(3)); }); Value W9_70064 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t151478 = P15_70063; ({ const Value t151479[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_70064, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t151478, NM(283), SITE(102483), t151479, uint32_t(8)); }); });
(void)({ const Value t151480 = P15_70063; ({ const Value t151481[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_70064, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t151480, NM(96), SITE(102484), t151481, uint32_t(8)); }); });
(void)({ const Value t151482 = P15_70063; ({ const Value t151483[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_70061, NM(137), SITE(102485))}; invoke(t151482, NM(284), SITE(102486), t151483, uint32_t(9)); }); });
(void)({ const Value t151484 = P15_70063; ({ const Value t151485[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70061, NM(137), SITE(102487)), Value(1.0))}; invoke(t151484, NM(284), SITE(102488), t151485, uint32_t(9)); }); });
(void)({ const Value t151486 = P15_70063; ({ const Value t151487[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70061, NM(137), SITE(102489)), Value(2.0))}; invoke(t151486, NM(284), SITE(102490), t151487, uint32_t(9)); }); });
(void)({ const Value t151488 = P15_70063; ({ const Value t151489[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t151488, NM(275), SITE(102491), t151489, uint32_t(2)); }); });
(void)({ const Value t151490 = P15_70063; ({ const Value t151491[] = {({ const Value t151492 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t151493[] = {Value(function(w11265, "", 1, {}, 2))}; invoke(t151492, NM(16), SITE(102492), t151493, uint32_t(1)); }); }), W9_70064, Value(1.4)}; invoke(t151490, NM(276), SITE(102493), t151491, uint32_t(3)); }); });
(void)({ const Value t151494 = P15_70063; ({ const Value t151495[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t151494, NM(283), SITE(102494), t151495, uint32_t(8)); }); });
(void)({ const Value t151496 = P15_70063; ({ const Value t151497[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t151496, NM(113), SITE(102495), t151497, uint32_t(5)); }); });
(void)({ const Value t151498 = P15_70063; ({ const Value t151499[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_70064, Value(1.2)}; invoke(t151498, NM(276), SITE(102496), t151499, uint32_t(3)); }); });
(void)({ const Value t151500 = P15_70063; ({ const Value t151501[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t151500, NM(113), SITE(102497), t151501, uint32_t(5)); }); });
Value l_70065 = Value(array());
(void)({ const Value t151502 = P15_70063; ({ const Value t151503[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t151502, NM(276), SITE(102498), t151503, uint32_t(3)); }); });
Value w_70066 = ({ const Value t151504 = K_70060; ({ const Value t151505[] = {TX(7930), Value((0.6 + (num(({ const Value t151506 = get(get(K_70060, NM(151), SITE(102499)), NM(345), SITE(102500)); truthy(t151506) ? t151506 : Value(3.0); })) * 0.3)))}; invoke(t151504, NM(391), SITE(102501), t151505, uint32_t(2)); }); });
{ double e_70068 = 0.0;
for (; (e_70068 < 10.0); (e_70068 = (e_70068 + 1.0))) {
(void)({ const Value t151508 = l_70065; ({ const Value t151509[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_70066, Value((({ double t151510 = e_70068; (t151510 * G.TAU7_458); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_70066, Value((({ double t151511 = e_70068; (t151511 * G.TAU7_458); }) / 10.0))))))))})})}; invoke(t151508, NM(2), SITE(102502), t151509, uint32_t(1)); }); });
} }
(void)({ const Value t151512 = P15_70063; ({ const Value t151513[] = {l_70065, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t151512, NM(276), SITE(102503), t151513, uint32_t(3)); }); });
(void)({ const Value t151514 = P15_70063; ({ const Value t151515[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t151514, NM(275), SITE(102504), t151515, uint32_t(2)); }); });
for (Walk t151516(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t151516.next();) { const Value t151517 = listOf(t151516.now()); Value a2_70069 = element(t151517, 0.0); Value h4_70070 = element(t151517, 1.0);
(void)({ const Value t151518 = P15_70063; ({ const Value t151519[] = {a2_70069, Value((-0.4)), h4_70070, TX(91), Value(double(i32(num(a2_70069)) & i32(7.0)))}; invoke(t151518, NM(291), SITE(102505), t151519, uint32_t(5)); }); });
}
(void)({ const Value t151520[] = {K_70060, i_70061, Value((num(get(i_70061, NM(139), SITE(102506))) - 1.0)), listed({listed({Value(4.0), TX(1614), ({ Value t151521 = G.PAINT_2327; element(t151521, Jmod(num(get(i_70061, NM(137), SITE(102507))), 7.0)); })})})}; call(G.cars2_2324, undefined, t151520, uint32_t(4)); });
if (truthy(({ const Value t151522[] = {K_70060}; call(G.day6_2318, undefined, t151522, uint32_t(1)); }))) {
{
(void)({ const Value t151523 = K_70060; ({ const Value t151524[] = {TX(841), Value((num(get(i_70061, NM(78), SITE(102508))) - 3.0)), Value((num(get(i_70061, NM(139), SITE(102509))) - 1.0)), made(SHAPE(1712), {Value((-1.0)), TX(7931), Value((num(get(K_70060, NM(154), SITE(102510))) * 7.0))})}; invoke(t151523, NM(1087), SITE(102511), t151524, uint32_t(4)); }); });
{ double e_70071 = 0.0;
for (; (e_70071 < 5.0); (e_70071 = (e_70071 + 1.0))) {
(void)({ const Value t151526 = P15_70063; ({ const Value t151527[] = {Value((12.6 + (e_70071 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t151528 = (num(get(K_70060, NM(154), SITE(102512))) * 2.0); (t151528 + e_70071); }))))), Value(0.8), Value(0.9), ({ Value t151529 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t151529, Jmod(e_70071, 3.0)); }), Value(false)}; invoke(t151526, NM(113), SITE(102513), t151527, uint32_t(6)); }); });
} }
(void)({ const Value t151530 = P15_70063; ({ const Value t151531[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_70063, NM(269), SITE(102514)), Value(0.8)}; invoke(t151530, NM(276), SITE(102515), t151531, uint32_t(3)); }); });
}
}
return undefined;
}
// byWater 70898
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_70109 = c[0]; Value q2_70110 = c[1]; 
return ({ const Value t151641[] = {K_70109, made(SHAPE(1716), {get(q2_70110, NM(78), SITE(102586)), Value(118.0)})}; call(G.wet3_2109, undefined, t151641, uint32_t(2)); });
}
// out5 70909
Value w11275(const Call& c) { (void)c;     Value K_70119 = c[0]; 
return Value((less(get(get(K_70119, NM(192), SITE(102606)), NM(378), SITE(102607)), Value((-4.0)), 1) && less(get(get(K_70119, NM(151), SITE(102608)), NM(134), SITE(102609)), Value(0.3), 0)));
}
// snowshoes 71602
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_70578 = c[0]; Value q2_70579 = c[1]; Value T5_70580 = c[2]; 
(void)({ const Value t152731[] = {K_70578, q2_70579, Value(2.0), Value(6.0), made(SHAPE(1752), {TX(945), Value(3.0)})}; call(G.walkers_2357, undefined, t152731, uint32_t(5)); });
return undefined;
}
// jetwatchers 71702
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_70646 = c[0]; Value q2_70647 = c[1]; Value T5_70648 = c[2]; 
Value P15_70649 = f139(K_70646, T5_70648, undefined);
(void)({ const Value t152873[] = {K_70646, q2_70647, Value((-5.0)), TX(639), Value(7.0), TX(7924)}; call(G.lying2_2348, undefined, t152873, uint32_t(6)); });
(void)({ const Value t152874 = P15_70649; ({ const Value t152875[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_70649, NM(269), SITE(103392)), Value(1.0)}; invoke(t152874, NM(276), SITE(103393), t152875, uint32_t(3)); }); });
(void)({ const Value t152876 = P15_70649; ({ const Value t152877[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t152876, NM(277), SITE(103394), t152877, uint32_t(6)); }); });
(void)({ const Value t152878[] = {K_70646, q2_70647, Value(0.8), made(SHAPE(1719), {Value(1.0), TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t152878, uint32_t(4)); });
(void)({ const Value t152879[] = {K_70646, q2_70647, Value(3.6), made(SHAPE(235), {Value(1.0), TX(950)}), Value(1.0)}; call(G.one4_2343, undefined, t152879, uint32_t(5)); });
(void)({ const Value t152880[] = {K_70646, q2_70647, Value(5.0), made(SHAPE(1346), {Value(1.0), TX(1197)}), Value(2.0)}; call(G.one4_2343, undefined, t152880, uint32_t(5)); });
return undefined;
}
// mulecorral 72683
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_71283 = c[0]; Value i_71284 = c[1]; Value T5_71285 = c[2]; 
Value P15_71286 = ({ const Value t154597[] = {K_71283, ({ const Value t154598[] = {K_71283, i_71284, T5_71285}; call(G.atRoad_2361, undefined, t154598, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154597, uint32_t(2)); });
(void)({ const Value t154599 = P15_71286; ({ const Value t154600[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t154599, NM(113), SITE(104436), t154600, uint32_t(5)); }); });
(void)({ const Value t154601 = P15_71286; ({ const Value t154602[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t154603 = P15_71286; ({ const Value t154604[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t154603, NM(279), SITE(104437), t154604, uint32_t(1)); }); })}; invoke(t154601, NM(275), SITE(104438), t154602, uint32_t(2)); }); });
(void)({ const Value t154605 = P15_71286; ({ const Value t154606[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t154605, NM(113), SITE(104439), t154606, uint32_t(5)); }); });
Value l_71287 = Value(array());
for (Walk t154607(listed({Value(0.5), Value(1.0), Value(1.45)})); t154607.next();) { Value b_71288 = t154607.now();
(void)({ const Value t154608 = l_71287; ({ const Value t154609[] = {listed({listed({Value((-10.0)), b_71288}), listed({Value(16.0), b_71288})})}; invoke(t154608, NM(2), SITE(104440), t154609, uint32_t(1)); }); });
}
{ double e_71289 = 0.0;
for (; (e_71289 < 11.0); (e_71289 = (e_71289 + 1.0))) {
(void)({ const Value t154611 = l_71287; ({ const Value t154612[] = {listed({listed({Value(((-10.0) + (e_71289 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_71289 * 2.6))), Value(1.6)})})}; invoke(t154611, NM(2), SITE(104441), t154612, uint32_t(1)); }); });
} }
{ double e_71290 = 0.0;
for (; (e_71290 < 7.0); (e_71290 = (e_71290 + 1.0))) {
{
Value h4_71291 = ({ const Value t154614[] = {get(i_71284, NM(137), SITE(104442)), Value(e_71290)}; call(G.hash_260, undefined, t154614, uint32_t(2)); });
(void)({ const Value t154615 = K_71283; ({ const Value t154616[] = {TX(1095), add(Value(({ double t154617 = (num(get(i_71284, NM(78), SITE(104443))) - 7.0); (t154617 + (e_71290 * 3.1)); })), h4_71291), Value((num(get(i_71284, NM(139), SITE(104444))) - 0.1)), made(SHAPE(1770), {Value((less(h4_71291, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154618[] = {Value(std::sin(({ double t154619 = (num(get(K_71283, NM(154), SITE(104445))) * 0.15); (t154619 + (e_71290 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t154618, uint32_t(3)); }), ({ Value t154620 = get(K_71283, NM(154), SITE(104446)); add(t154620, Value(e_71290)); }), ({ Value t154621 = listed({TX(7931), TX(8048), TX(6599), TX(7597)}); element(t154621, double(i32((num(h4_71291) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t154615, NM(1087), SITE(104447), t154616, uint32_t(4)); }); });
}
} }
(void)({ const Value t154622 = P15_71286; ({ const Value t154623[] = {l_71287, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_71286, NM(265), SITE(104448))))))}; invoke(t154622, NM(276), SITE(104449), t154623, uint32_t(3)); }); });
{ double e_71292 = 0.0;
for (; (e_71292 < 4.0); (e_71292 = (e_71292 + 1.0))) {
(void)({ const Value t154625 = P15_71286; ({ const Value t154626[] = {listed({listed({Value(((-9.0) + (e_71292 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_71292 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_71292 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_71292 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_71292 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t154625, NM(275), SITE(104450), t154626, uint32_t(2)); }); });
} }
(void)({ const Value t154627 = P15_71286; ({ const Value t154628[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t154627, NM(113), SITE(104451), t154628, uint32_t(5)); }); });
(void)({ const Value t154629[] = {K_71283, i_71284, Value((num(get(i_71284, NM(139), SITE(104452))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1662), {Value(1.0), Value(2.0), TX(8049), TX(951)})}), listed({Value(8.0), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(7948)})}), listed({Value(12.0), made(SHAPE(1706), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2362, undefined, t154629, uint32_t(4)); });
(void)({ const Value t154630 = P15_71286; ({ const Value t154631[] = {Value(22.0), Value(0.0), Value(5.0), TX(123), Value(3.0)}; invoke(t154630, NM(291), SITE(104453), t154631, uint32_t(5)); }); });
return undefined;
}
// tuft 73659
Value w11561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155133[] = {({ const Value t155134[] = {Value(8.0), G.tuft_2410}; call(G.set6_2392, undefined, t155134, uint32_t(2)); })}; call(G.bare2_2416, undefined, t155133, uint32_t(1)); });
}
// aloe 73659
Value w11564(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155138[] = {Value(6.0), G.aloe_2413}; call(G.set6_2392, undefined, t155138, uint32_t(2)); });
}
// brassband 74360
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_72113 = c[0]; Value q2_72114 = c[1]; Value T5_72115 = c[2]; 
{ double j_72118 = 0.0;
for (; (j_72118 < 5.0); (j_72118 = (j_72118 + 1.0))) {
(void)({ const Value t156142 = K_72113; ({ const Value t156143[] = {({ Value t156144 = get(q2_72114, NM(78), SITE(105268)); add(t156144, Value((j_72118 * 1.3))); }), get(q2_72114, NM(139), SITE(105269)), ({ Obj* t156145 = object(8); copyInto(t156145, ({ const Value t156146 = K_72113; ({ const Value t156147[] = {({ Value t156148 = get(q2_72114, NM(141), SITE(105270)); add(t156148, Value(j_72118)); })}; invoke(t156146, NM(379), SITE(105271), t156147, uint32_t(1)); }); })); t156145->put(NM(92), TX(8124)); t156145->put(NM(98), TX(7987)); t156145->put(NM(104), Value(1.0)); t156145->put(NM(105), TX(8124)); t156145->put(NM(58), TX(648)); t156145->put(NM(142), Value(({ double t156149 = (num(get(K_72113, NM(154), SITE(105272))) * 3.0); (t156149 + j_72118); }))); t156145->put(NM(145), Value(1.0)); Value{t156145}; })}; invoke(t156142, NM(157), SITE(105273), t156143, uint32_t(3)); }); });
} }
Value P15_72116 = ({ const Value t156150[] = {K_72113, add(get(q2_72114, NM(78), SITE(105274)), Value(6.6)), get(q2_72114, NM(139), SITE(105275)), get(T5_72115, NM(269), SITE(105276))}; call(G.spot_2430, undefined, t156150, uint32_t(4)); }); Value g_72117 = ({ const Value t156151 = K_72113; ({ const Value t156152[] = {({ const Value t156153 = K_72113; ({ const Value t156154[] = {({ const Value t156155 = get(K_72113, NM(192), SITE(105277)); ({ const Value t156156[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t156155, NM(297), SITE(105278), t156156, uint32_t(1)); }); }), get(get(K_72113, NM(192), SITE(105279)), NM(79), SITE(105280)), Value(0.1)}; invoke(t156153, NM(264), SITE(105281), t156154, uint32_t(3)); }); })}; invoke(t156151, NM(263), SITE(105282), t156152, uint32_t(1)); }); });
{ double j_72119 = 0.0;
for (; (j_72119 < 4.0); (j_72119 = (j_72119 + 1.0))) {
{
Value Q6_72120 = ({ const Value t156158[] = {K_72113, ({ Value t156159 = get(q2_72114, NM(78), SITE(105283)); add(t156159, Value((j_72119 * 1.3))); }), get(q2_72114, NM(139), SITE(105284)), get(T5_72115, NM(269), SITE(105285))}; call(G.spot_2430, undefined, t156158, uint32_t(4)); });
(void)({ const Value t156160 = Q6_72120; ({ const Value t156161[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_72117, Value(Jmax(1.6, (0.06 * num(get(Q6_72120, NM(265), SITE(105286))))))}; invoke(t156160, NM(276), SITE(105287), t156161, uint32_t(3)); }); });
(void)({ const Value t156162 = Q6_72120; ({ const Value t156163[] = {Value(0.62), Value(1.43), Value(0.12), g_72117, Value(true)}; invoke(t156162, NM(262), SITE(105288), t156163, uint32_t(5)); }); });
}
} }
(void)({ const Value t156164 = P15_72116; ({ const Value t156165[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t156166 = T5_72115; ({ const Value t156167[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t156166, NM(182), SITE(105289), t156167, uint32_t(1)); }); }), Value(true)}; invoke(t156164, NM(262), SITE(105290), t156165, uint32_t(5)); }); });
(void)({ const Value t156168 = K_72113; ({ const Value t156169[] = {add(get(q2_72114, NM(78), SITE(105291)), Value(6.1)), add(get(q2_72114, NM(139), SITE(105292)), Value(0.1)), ({ Obj* t156170 = object(4); copyInto(t156170, ({ const Value t156171 = K_72113; ({ const Value t156172[] = {add(get(q2_72114, NM(141), SITE(105293)), Value(9.0))}; invoke(t156171, NM(379), SITE(105294), t156172, uint32_t(1)); }); })); t156170->put(NM(92), TX(8124)); t156170->put(NM(98), TX(7987)); t156170->put(NM(142), Value((num(get(K_72113, NM(154), SITE(105295))) * 3.0))); Value{t156170}; })}; invoke(t156168, NM(157), SITE(105296), t156169, uint32_t(3)); }); });
return undefined;
}
// herd 74731
Value f11710(Value l_72364, Value T5_72359, Value K_72357, Value i_72358) { 
return ({ const Value t156855 = l_72364; ({ const Value t156856[] = {Value(function(w11711, "", 2, {T5_72359, K_72357, i_72358}, 2))}; invoke(t156855, NM(21), SITE(105741), t156856, uint32_t(1)); }); });
}
// domes 74871
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_72446 = c[0]; Value i_72447 = c[1]; Value T5_72448 = c[2]; 
Value P15_72449 = ({ const Value t157175[] = {K_72446, i_72447, T5_72448}; call(G.at6_2456, undefined, t157175, uint32_t(3)); }); double n3_72450 = (3.0 + double(i32((num(({ const Value t157176 = T5_72448; ({ const Value t157177[] = {Value(1.0)}; invoke(t157176, NM(158), SITE(105971), t157177, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72451 = 1.5;
{ double e_72452 = 0.0;
for (; (e_72452 < n3_72450); (e_72452 = (e_72452 + 1.0))) {
{
double x_72453 = ({ double t157181 = ((e_72452 - (n3_72450 / 2.0)) * 34.0); (t157181 + (10.0 * num(({ const Value t157179 = T5_72448; ({ const Value t157180[] = {Value((e_72452 + 4.0))}; invoke(t157179, NM(158), SITE(105972), t157180, uint32_t(1)); }); })))); }); double R5_72454 = ((6.0 + (5.0 * num(({ const Value t157182 = T5_72448; ({ const Value t157183[] = {Value((e_72452 + 9.0))}; invoke(t157182, NM(158), SITE(105973), t157183, uint32_t(1)); }); })))) * k_72451); Value l_72455 = Value(array());
{ double q2_72456 = 0.0;
for (; (q2_72456 <= 10.0); (q2_72456 = (q2_72456 + 1.0))) {
{
double a2_72457 = (M_PI * (1.0 - (q2_72456 / 10.0)));
(void)({ const Value t157185 = l_72455; ({ const Value t157186[] = {listed({Value((x_72453 + (std::cos(a2_72457) * R5_72454))), Value(((R5_72454 * 0.7) + (std::sin(a2_72457) * R5_72454)))})}; invoke(t157185, NM(2), SITE(105974), t157186, uint32_t(1)); }); });
}
} }
(void)({ const Value t157187 = P15_72449; ({ const Value t157188[] = {Value((x_72453 - (R5_72454 * 0.96))), Value((-4.0)), Value((R5_72454 * 1.92)), Value(((R5_72454 * 0.7) + 4.0)), ({ const Value t157189 = T5_72448; ({ const Value t157190[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t157189, NM(270), SITE(105975), t157190, uint32_t(1)); }); }), Value(false)}; invoke(t157187, NM(113), SITE(105976), t157188, uint32_t(6)); }); });
(void)({ const Value t157191 = P15_72449; ({ const Value t157192[] = {l_72455, ({ const Value t157193 = T5_72448; ({ const Value t157194[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t157193, NM(270), SITE(105977), t157194, uint32_t(1)); }); }), Value(false)}; invoke(t157191, NM(275), SITE(105978), t157192, uint32_t(3)); }); });
(void)({ const Value t157195 = P15_72449; ({ const Value t157196[] = {({ Arr* t157197 = array(4); t157197->push(listed({Value((x_72453 + (R5_72454 * 0.3))), Value((-4.0))})); t157197->push(listed({Value((x_72453 + (R5_72454 * 0.3))), Value((R5_72454 * 0.7))})); spread(t157197, ({ const Value t157198 = l_72455; ({ const Value t157199[] = {Value(function(w11729, "", 1, {Value(x_72453), Value(R5_72454)}, 2))}; invoke(t157198, NM(53), SITE(105979), t157199, uint32_t(1)); }); })); t157197->push(listed({Value((x_72453 + (R5_72454 * 0.96))), Value((-4.0))})); Value{t157197}; }), ({ const Value t157200[] = {K_72446}; call(G.SKIRT_2453, undefined, t157200, uint32_t(1)); }), Value(false)}; invoke(t157195, NM(275), SITE(105980), t157196, uint32_t(3)); }); });
(void)({ const Value t157201 = P15_72449; ({ const Value t157202[] = {listed({listed({listed({Value(x_72453), Value((R5_72454 * 0.75))}), listed({Value(x_72453), Value((R5_72454 * 1.7))})})}), ({ const Value t157203[] = {K_72446}; call(G.SKIRT_2453, undefined, t157203, uint32_t(1)); }), Value(0.8)}; invoke(t157201, NM(276), SITE(105981), t157202, uint32_t(3)); }); });
(void)({ const Value t157204[] = {K_72446, ({ const Value t157205 = get(K_72446, NM(192), SITE(105982)); ({ const Value t157206[] = {({ const Value t157207 = T5_72448; ({ const Value t157208[] = {Value((e_72452 + 30.0))}; invoke(t157207, NM(158), SITE(105983), t157208, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t157205, NM(132), SITE(105984), t157206, uint32_t(4)); }); }), Value(function(w11730, "", 0, {P15_72449, Value(x_72453), Value(R5_72454), K_72446}, 2))}; call(G.show_2421, undefined, t157204, uint32_t(3)); });
}
} }
return undefined;
}
// grain 76056
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72948 = c[0]; 
const Value t158728 = S37_72948; needObject(t158728); Value P15_72949 = get(t158728, NM(794), SITE(106995)); Value mat5_72950 = get(t158728, NM(270), SITE(106996));
(void)({ const Value t158729[] = {S37_72948, Value(0.0), Value(4.0), Value(2.1), ({ const Value t158730 = S37_72948; ({ const Value t158731[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158730, NM(1063), SITE(106997), t158731, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158729, uint32_t(5)); });
(void)({ const Value t158732 = S37_72948; ({ const Value t158733[] = {Value(function(w11830, "", 0, {S37_72948, P15_72949, mat5_72950}, 2))}; invoke(t158732, NM(585), SITE(106998), t158733, uint32_t(1)); }); });
(void)({ const Value t158734[] = {S37_72948, Value((-0.4))}; call(G.seller_2491, undefined, t158734, uint32_t(2)); });
(void)({ const Value t158735[] = {S37_72948, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2492, undefined, t158735, uint32_t(2)); });
(void)({ const Value t158736 = S37_72948; ({ const Value t158737[] = {Value(0.2), Value(1.95)}; invoke(t158736, NM(1584), SITE(106999), t158737, uint32_t(2)); }); });
return undefined;
}
// function 76118
Value w11838(const Call& c) { (void)c;   const Value K_72971 = c.fn->held_()[0]; const Value S37_72967 = c.fn->held_()[1];   
return ({ const Value t158806 = K_72971; ({ const Value t158807[] = {add(get(S37_72967, NM(114), SITE(107036)), Value(0.7)), Value((num(get(S37_72967, NM(139), SITE(107037))) - 0.5)), ({ Obj* t158808 = object(6); copyInto(t158808, ({ const Value t158809 = K_72971; ({ const Value t158810[] = {Value(double(i32(num(get(S37_72967, NM(141), SITE(107038)))) & i32(1023.0)))}; invoke(t158809, NM(379), SITE(107039), t158810, uint32_t(1)); }); })); t158808->put(NM(144), TX(1197)); t158808->put(NM(718), TX(1261)); t158808->put(NM(145), Value((-1.0))); t158808->put(NM(104), Value(2.0)); t158808->put(NM(105), TX(2056)); Value{t158808}; })}; invoke(t158806, NM(157), SITE(107040), t158807, uint32_t(3)); }); });
}
// function 76189
Value w11850(const Call& c) { (void)c;   const Value P15_73012 = c.fn->held_()[0]; const Value K_73014 = c.fn->held_()[1]; const Value S37_73011 = c.fn->held_()[2]; const Value mat5_73013 = c.fn->held_()[3];   
(void)({ const Value t158961 = P15_73012; ({ const Value t158962[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t158963 = K_73014; ({ const Value t158964[] = {({ const Value t158965 = K_73014; ({ const Value t158966[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t158967 = (num(get(K_73014, NM(154), SITE(107146))) * 5.0); add(Value(t158967), get(S37_73011, NM(141), SITE(107147))); }))))))}; invoke(t158965, NM(264), SITE(107148), t158966, uint32_t(3)); }); }), Value(0.9)}; invoke(t158963, NM(263), SITE(107149), t158964, uint32_t(2)); }); }), Value(false)}; invoke(t158961, NM(113), SITE(107150), t158962, uint32_t(6)); }); });
{ double e_73015 = 0.0;
for (; (e_73015 < 6.0); (e_73015 = (e_73015 + 1.0))) {
(void)({ const Value t158969 = P15_73012; ({ const Value t158970[] = {listed({listed({Value(((-0.75) + (e_73015 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_73015 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73015 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73015 * 0.26))), Value(0.84)})}), ({ const Value t158971[] = {(truthy(double(i32(num(get(S37_73011, NM(141), SITE(107151)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_73013, undefined, t158971, uint32_t(1)); }), get(S37_73011, NM(34), SITE(107152))}; invoke(t158969, NM(275), SITE(107153), t158970, uint32_t(3)); }); });
} }
return undefined;
}
// function 76633
Value w11907(const Call& c) { (void)c;   const Value a2_73222 = c.fn->held_()[0]; const Value b_73223 = c.fn->held_()[1];  Value i_73225 = c[0]; 
return Value((num(({ Value t159539 = element(a2_73222, i_73225); add(t159539, element(b_73223, i_73225)); })) / 2.0));
}
// B3 79083
Value w12074(const Call& c) { (void)c;     Value w_74502 = c[0]; Value d_74503 = c[1]; Value h4_74504 = c[2]; Value m3_74505 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_74502, d_74503, h4_74504}), m3_74505});
}
// at15 80371
Value f12149(double a2_75050, Value z_75051, Value K_75024, Value X_75032, Value H6_75035) { 
return listed({({ const Value t164622 = K_75024; ({ const Value t164623[] = {add(X_75032, Value(a2_75050)), z_75051}; invoke(t164622, NM(323), SITE(110661), t164623, uint32_t(2)); }); }), add(({ const Value t164624 = K_75024; ({ const Value t164625[] = {H6_75035, z_75051}; invoke(t164624, NM(324), SITE(110662), t164625, uint32_t(2)); }); }), Value(1.0))});
}
// shade6 80950
Value w12192(const Call& c) { Globals& G = *now_; (void)c;     Value K_75424 = c[0]; Value a2_75425 = c[1]; 
return ({ const Value t165671 = K_75424; ({ const Value t165672[] = {G.BLACK13_2624, a2_75425}; invoke(t165671, NM(263), SITE(111339), t165672, uint32_t(2)); }); });
}
// caravan 82212
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_76102 = c[0]; Value q2_76103 = c[1]; Value T5_76104 = c[2]; 
double dir_76105 = (less(({ const Value t167640 = T5_76104; ({ const Value t167641[] = {Value(1.0)}; invoke(t167640, NM(158), SITE(112446), t167641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167643 = listOf(({ const Value t167642[] = {K_76102, T5_76104, Value(0.9), Value(36.0)}; call(G.pace2_2655, undefined, t167642, uint32_t(4)); })); Value u_76106 = element(t167643, 0.0); Value a2_76107 = element(t167643, 1.0); double n3_76108 = (3.0 + double(i32((num(({ const Value t167644 = T5_76104; ({ const Value t167645[] = {Value(2.0)}; invoke(t167644, NM(158), SITE(112447), t167645, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_76109 = get(T5_76104, NM(182), SITE(112448));
(void)({ const Value t167646[] = {K_76102, a2_76107, Value(function(w12296, "", 0, {K_76102, q2_76103, Value(dir_76105), u_76106, Value(n3_76108), T5_76104, f3_76109}, 2))}; call(G.faded_2656, undefined, t167646, uint32_t(3)); });
return undefined;
}
// function 83834
Value w12401(const Call& c) { (void)c;   const Value K_76474 = c.fn->held_()[0]; const Value S37_76471 = c.fn->held_()[1];  Value e_76475 = c[0]; 
double a2_76476 = ({ double t168392 = ({ double t168391 = (num(get(K_76474, NM(154), SITE(112879))) * 0.7); (t168391 * num(get(S37_76471, NM(581), SITE(112880)))); }); (t168392 + ((num(e_76475) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_76476)))), Value((1.55 - (0.32 * std::sin(a2_76476))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_76476)))), Value((1.55 + (0.32 * std::sin(a2_76476))))})});
}
// species 84420
Value w12486(const Call& c) { (void)c;     Value r_76765 = c[0]; 
return (less(r_76765, Value(0.44), 0) ? listed({TX(8377), Value(13.0), Value(25.0)}) : (less(r_76765, Value(0.6), 0) ? listed({TX(8378), Value(11.0), Value(18.0)}) : (less(r_76765, Value(0.74), 0) ? listed({TX(8376), Value(8.0), Value(14.0)}) : (less(r_76765, Value(0.86), 0) ? listed({TX(1368), Value(2.6), Value(5.0)}) : (less(r_76765, Value(0.94), 0) ? listed({TX(7665), Value(8.0), Value(14.0)}) : listed({TX(8379), Value(1.2), Value(2.6)}))))));
}
// marina 85972
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_77245 = c[0]; Value i_77246 = c[1]; Value T5_77247 = c[2]; 
const Value t170138 = T5_77247; needObject(t170138); Value r_77248 = get(t170138, NM(158), SITE(113857)); const Value t170139 = K_77245; needObject(t170139); Value c2_77249 = get(t170139, NM(160), SITE(113858)); Value L3_77250 = get(t170139, NM(192), SITE(113859)); Value time_77251 = get(t170139, NM(154), SITE(113860)); Value P15_77252 = ({ const Value t170140[] = {K_77245, i_77246, T5_77247}; call(G.float_2760, undefined, t170140, uint32_t(3)); }); Value mat5_77253 = ({ const Value t170141[] = {K_77245}; call(G.near6_2510, undefined, t170141, uint32_t(1)); });
{ double e_77254 = 8.0;
for (; (e_77254 >= 0.0); (e_77254 = (e_77254 - 1.0))) {
{
Value x_77255 = ({ double t170144 = ((-21.0) + (e_77254 * 5.4)); add(Value(t170144), ({ const Value t170143[] = {Value(e_77254)}; call(r_77248, undefined, t170143, uint32_t(1)); })); }); double b_77256 = (0.12 * std::sin(({ double t170145 = (num(time_77251) * 0.9); (t170145 + e_77254); }))); bool sail2_77257 = less(({ const Value t170146[] = {Value((20.0 + e_77254))}; call(r_77248, undefined, t170146, uint32_t(1)); }), Value(0.4), 0); Value col_77258 = ({ const Value t170147[] = {(truthy(Jmod(e_77254, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t170148 = G.TRIM_2752; element(t170148, Jmod(e_77254, 5.0)); }))}; call(mat5_77253, undefined, t170147, uint32_t(1)); });
Value B_2_77259 = ({ const Value t170149[] = {K_77245, ({ const Value t170150 = P15_77252; ({ const Value t170151[] = {Value(0.0)}; invoke(t170150, NM(114), SITE(113861), t170151, uint32_t(1)); }); }), ({ const Value t170152 = P15_77252; ({ const Value t170153[] = {Value(b_77256)}; invoke(t170152, NM(271), SITE(113862), t170153, uint32_t(1)); }); }), get(P15_77252, NM(265), SITE(113863)), get(P15_77252, NM(269), SITE(113864))}; call(G.pen5_2513, undefined, t170149, uint32_t(5)); });
(void)({ const Value t170154[] = {K_77245, B_2_77259, x_77255, Value(6.4), col_77258, made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2745, undefined, t170154, uint32_t(6)); });
if (sail2_77257) {
(void)({ const Value t170155 = B_2_77259; ({ const Value t170156[] = {listed({listed({listed({x_77255, Value(1.2)}), listed({x_77255, Value((11.0 + (3.0 * num(({ const Value t170157[] = {Value((30.0 + e_77254))}; call(r_77248, undefined, t170157, uint32_t(1)); })))))})}), listed({listed({x_77255, Value(2.3)}), listed({Value((num(x_77255) - 2.6)), Value(2.4)})})}), ({ const Value t170158 = K_77245; ({ const Value t170159[] = {({ const Value t170160 = K_77245; ({ const Value t170161[] = {({ const Value t170162 = get(K_77245, NM(192), SITE(113865)); ({ const Value t170163[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t170162, NM(297), SITE(113866), t170163, uint32_t(1)); }); }), get(K_77245, NM(49), SITE(113867)), Value(0.3)}; invoke(t170160, NM(264), SITE(113868), t170161, uint32_t(3)); }); })}; invoke(t170158, NM(263), SITE(113869), t170159, uint32_t(1)); }); }), Value(1.0)}; invoke(t170155, NM(276), SITE(113870), t170156, uint32_t(3)); }); });
} else {
{
(void)({ const Value t170164 = B_2_77259; ({ const Value t170165[] = {listed({listed({Value((num(x_77255) - 1.4)), Value(1.2)}), listed({Value((num(x_77255) - 1.1)), Value(2.7)}), listed({add(x_77255, Value(0.8)), Value(2.7)}), listed({add(x_77255, Value(1.5)), Value(1.2)})}), ({ const Value t170166[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_77253, undefined, t170166, uint32_t(1)); })}; invoke(t170164, NM(275), SITE(113871), t170165, uint32_t(2)); }); });
(void)({ const Value t170167 = B_2_77259; ({ const Value t170168[] = {listed({listed({Value((num(x_77255) - 0.9)), Value(1.7)}), listed({Value((num(x_77255) - 0.8)), Value(2.4)}), listed({add(x_77255, Value(0.7)), Value(2.4)}), listed({add(x_77255, Value(1.0)), Value(1.7)})}), ({ const Value t170169 = K_77245; ({ const Value t170170[] = {({ const Value t170171 = K_77245; ({ const Value t170172[] = {({ const Value t170173 = L3_77250; ({ const Value t170174[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t170173, NM(297), SITE(113872), t170174, uint32_t(1)); }); }), G.WARM17_2748, Value((0.5 * num(get(L3_77250, NM(224), SITE(113873)))))}; invoke(t170171, NM(264), SITE(113874), t170172, uint32_t(3)); }); })}; invoke(t170169, NM(263), SITE(113875), t170170, uint32_t(1)); }); }), Value(false)}; invoke(t170167, NM(275), SITE(113876), t170168, uint32_t(3)); }); });
if (truthy(double(i32(e_77254) & i32(1.0)))) {
(void)({ const Value t170175 = B_2_77259; ({ const Value t170176[] = {listed({listed({listed({Value((num(x_77255) - 0.8)), Value(2.7)}), listed({Value((num(x_77255) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_77255) - 0.2)), Value(2.7)}), listed({Value((num(x_77255) - 2.0)), Value(6.4)})})}), ({ const Value t170177 = K_77245; ({ const Value t170178[] = {get(K_77245, NM(49), SITE(113877)), Value(0.7)}; invoke(t170177, NM(263), SITE(113878), t170178, uint32_t(2)); }); }), Value(0.8)}; invoke(t170175, NM(276), SITE(113879), t170176, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t170179 = P15_77252; ({ const Value t170180[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t170181[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_77253, undefined, t170181, uint32_t(1)); })}; invoke(t170179, NM(113), SITE(113880), t170180, uint32_t(5)); }); });
(void)({ const Value t170182 = P15_77252; ({ const Value t170183[] = {({ const Value t170184 = global(NM(175), SITE(113881)); ({ const Value t170185[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12578, "", 2, {}, 2))}; invoke(t170184, NM(131), SITE(113882), t170185, uint32_t(2)); }); }), ({ const Value t170186[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_77253, undefined, t170186, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_77252, NM(265), SITE(113883))))))}; invoke(t170182, NM(276), SITE(113884), t170183, uint32_t(3)); }); });
(void)({ const Value t170187 = P15_77252; ({ const Value t170188[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t170189[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_77253, undefined, t170189, uint32_t(1)); })}; invoke(t170187, NM(113), SITE(113885), t170188, uint32_t(5)); }); });
(void)({ const Value t170190 = P15_77252; ({ const Value t170191[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t170192[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77253, undefined, t170192, uint32_t(1)); })}; invoke(t170190, NM(275), SITE(113886), t170191, uint32_t(2)); }); });
(void)({ const Value t170193 = P15_77252; ({ const Value t170194[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t170195[] = {K_77245, ({ const Value t170196[] = {Value(3.0)}; call(r_77248, undefined, t170196, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170195, uint32_t(2)); })}; invoke(t170193, NM(113), SITE(113887), t170194, uint32_t(5)); }); });
(void)({ const Value t170197 = P15_77252; ({ const Value t170198[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t170199[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_77253, undefined, t170199, uint32_t(1)); })}; invoke(t170197, NM(113), SITE(113888), t170198, uint32_t(5)); }); });
(void)({ const Value t170200 = P15_77252; ({ const Value t170201[] = {TX(8418), Value(20.0), Value(2.92), Value(0.5), ({ const Value t170202 = K_77245; ({ const Value t170203[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t170202, NM(263), SITE(113889), t170203, uint32_t(1)); }); })}; invoke(t170200, NM(39), SITE(113890), t170201, uint32_t(5)); }); });
(void)({ const Value t170204[] = {K_77245, P15_77252, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2508, NM(1574), SITE(113891)), Value(1.2)}; call(G.tube4_2515, undefined, t170204, uint32_t(5)); });
{ double e_77262 = 0.0;
for (; (e_77262 < 3.0); (e_77262 = (e_77262 + 1.0))) {
if (less(({ const Value t170206[] = {Value((50.0 + e_77262))}; call(r_77248, undefined, t170206, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t170207 = K_77245; ({ const Value t170208[] = {TX(1124), Value(({ double t170209 = (num(get(i_77246, NM(78), SITE(113892))) - 20.0); (t170209 + (e_77262 * 12.0)); })), get(i_77246, NM(139), SITE(113893)), made(SHAPE(1873), {({ const Value t170210 = P15_77252; ({ const Value t170211[] = {Value(1.7)}; invoke(t170210, NM(271), SITE(113894), t170211, uint32_t(1)); }); }), Value((less(({ const Value t170212[] = {Value((54.0 + e_77262))}; call(r_77248, undefined, t170212, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8419)})}; invoke(t170207, NM(1087), SITE(113895), t170208, uint32_t(4)); }); });
}
} }
(void)({ const Value t170213[] = {K_77245, P15_77252, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170213, uint32_t(4)); });
return undefined;
}
// function 86449
Value w12615(const Call& c) { (void)c;     Value __77560 = c[0]; Value e_77561 = c[1]; 
return listed({listed({add(Value((-10.0)), e_77561), Value(3.8)}), listed({add(Value((-10.0)), e_77561), Value(4.7)})});
}
// boards 86578
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77631 = c[0]; Value q2_77632 = c[1]; Value T5_77633 = c[2]; 
Value P15_77634 = ({ const Value t171598[] = {K_77631, T5_77633}; call(G.small6_2759, undefined, t171598, uint32_t(2)); }); const Value t171599 = T5_77633; needObject(t171599); Value r_77635 = get(t171599, NM(158), SITE(114699));
{ double j_77636 = 0.0;
for (; (j_77636 < 7.0); (j_77636 = (j_77636 + 1.0))) {
{
double a2_77637 = ((-3.0) + (j_77636 * 0.85)); double h4_77638 = (2.0 + (0.7 * num(({ const Value t171601[] = {Value(j_77636)}; call(r_77635, undefined, t171601, uint32_t(1)); })))); double t_77639 = (0.18 * (num(({ const Value t171602[] = {Value((20.0 + j_77636))}; call(r_77635, undefined, t171602, uint32_t(1)); })) - 0.3));
(void)({ const Value t171603 = P15_77634; ({ const Value t171604[] = {listed({listed({Value((a2_77637 - 0.16)), Value(0.0)}), listed({Value(((a2_77637 - 0.34) + (t_77639 * 0.5))), Value((h4_77638 * 0.5)), Value((a2_77637 + t_77639)), Value(h4_77638)}), listed({Value(((a2_77637 + 0.34) + (t_77639 * 0.5))), Value((h4_77638 * 0.5)), Value((a2_77637 + 0.16)), Value(0.0)})}), ({ const Value t171605 = T5_77633; ({ const Value t171606[] = {({ Value t171609 = G.SHADE_2754; element(t171609, Jmod(({ double t171608 = j_77636; (t171608 + double(i32((num(({ const Value t171607[] = {Value(9.0)}; call(r_77635, undefined, t171607, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t171605, NM(182), SITE(114700), t171606, uint32_t(1)); }); })}; invoke(t171603, NM(513), SITE(114701), t171604, uint32_t(2)); }); });
(void)({ const Value t171610 = P15_77634; ({ const Value t171611[] = {listed({listed({listed({Value(a2_77637), Value(0.1)}), listed({Value((a2_77637 + t_77639)), Value((h4_77638 - 0.1))})})}), ({ const Value t171612 = K_77631; ({ const Value t171613[] = {G.WHITE16_2747, Value(0.55)}; invoke(t171612, NM(263), SITE(114702), t171613, uint32_t(2)); }); }), Value(0.8)}; invoke(t171610, NM(276), SITE(114703), t171611, uint32_t(3)); }); });
}
} }
(void)({ const Value t171614 = P15_77634; ({ const Value t171615[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t171616 = T5_77633; ({ const Value t171617[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t171616, NM(182), SITE(114704), t171617, uint32_t(1)); }); })}; invoke(t171614, NM(113), SITE(114705), t171615, uint32_t(5)); }); });
if (less(get(get(K_77631, NM(192), SITE(114706)), NM(224), SITE(114707)), Value(0.5), 0)) {
(void)({ const Value t171618[] = {K_77631, add(get(q2_77632, NM(78), SITE(114708)), Value(4.2)), get(q2_77632, NM(139), SITE(114709)), get(q2_77632, NM(141), SITE(114710)), made(SHAPE(578), {TX(70)})}; call(G.swim_2765, undefined, t171618, uint32_t(5)); });
}
return undefined;
}
// cattle 86981
Value w12675(const Call& c) { (void)c;     Value K_77973 = c[0]; Value q2_77974 = c[1]; Value T5_77975 = c[2]; 
double n3_77976 = (3.0 + double(i32((num(({ const Value t172530 = T5_77975; ({ const Value t172531[] = {Value(1.0)}; invoke(t172530, NM(158), SITE(115358), t172531, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_77977 = 0.0;
for (; (j_77977 < n3_77976); (j_77977 = (j_77977 + 1.0))) {
{
Value X_77978 = ({ Value t172536 = ({ Value t172533 = get(q2_77974, NM(78), SITE(115359)); add(t172533, Value(((j_77977 - (n3_77976 / 2.0)) * 6.0))); }); add(t172536, Value((3.0 * num(({ const Value t172534 = T5_77975; ({ const Value t172535[] = {Value((30.0 + j_77977))}; invoke(t172534, NM(158), SITE(115360), t172535, uint32_t(1)); }); }))))); }); Value z_77979 = ({ Value t172539 = get(q2_77974, NM(139), SITE(115361)); add(t172539, Value((8.0 * num(({ const Value t172537 = T5_77975; ({ const Value t172538[] = {Value((20.0 + j_77977))}; invoke(t172537, NM(158), SITE(115362), t172538, uint32_t(1)); }); }))))); });
(void)({ const Value t172540 = K_77973; ({ const Value t172541[] = {TX(781), X_77978, z_77979, made(SHAPE(1885), {Value((less(({ const Value t172542 = T5_77975; ({ const Value t172543[] = {Value((4.0 + j_77977))}; invoke(t172542, NM(158), SITE(115363), t172543, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172544 = (num(get(K_77973, NM(154), SITE(115364))) * 0.16); (t172544 + (j_77977 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t172546 = listed({TX(1285), TX(1365), TX(8506), TX(8507)}); element(t172546, double(i32(num(({ Value t172545 = get(q2_77974, NM(141), SITE(115365)); add(t172545, Value(j_77977)); }))) & i32(3.0))); }), ({ Value t172547 = get(K_77973, NM(154), SITE(115366)); add(t172547, Value(j_77977)); })})}; invoke(t172540, NM(1087), SITE(115367), t172541, uint32_t(4)); }); });
if (less(({ const Value t172548 = T5_77975; ({ const Value t172549[] = {Value((40.0 + j_77977))}; invoke(t172548, NM(158), SITE(115368), t172549, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t172550 = K_77973; ({ const Value t172551[] = {TX(8201), add(X_77978, Value(1.6)), Value((num(z_77979) - 0.5)), made(SHAPE(1688), {Value(1.0), TX(8504)})}; invoke(t172550, NM(1087), SITE(115369), t172551, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// launchcrowd 89531
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_79286 = c[0]; Value q2_79287 = c[1]; Value T5_79288 = c[2]; 
Value P15_79289 = ({ const Value t176543[] = {K_79286, T5_79288}; call(G.S0_2864, undefined, t176543, uint32_t(2)); }); Value f3_79290 = get(T5_79288, NM(182), SITE(117574));
{ double e_79292 = 0.0;
for (; (e_79292 < 5.0); (e_79292 = (e_79292 + 1.0))) {
{
double a2_79293 = ((-4.5) + (e_79292 * 2.1));
(void)({ const Value t176545 = P15_79289; ({ const Value t176546[] = {listed({listed({listed({Value((a2_79293 - 0.3)), Value(0.0)}), listed({Value((a2_79293 + 0.2)), Value(0.5)}), listed({Value((a2_79293 - 0.3)), Value(0.5)}), listed({Value((a2_79293 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_79293 - 0.3)), Value(0.5)}), listed({Value((a2_79293 - 0.42)), Value(1.05)})})}), ({ const Value t176547[] = {({ Value t176549 = G.SHADE_2754; element(t176549, Jmod(double(i32(num(({ double t176548 = e_79292; add(Value(t176548), get(q2_79287, NM(141), SITE(117575))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79290, undefined, t176547, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_79288, NM(265), SITE(117576))))))}; invoke(t176545, NM(276), SITE(117577), t176546, uint32_t(3)); }); });
(void)({ const Value t176550 = K_79286; ({ const Value t176551[] = {add(get(q2_79287, NM(78), SITE(117578)), Value(a2_79293)), get(q2_79287, NM(139), SITE(117579)), ({ Obj* t176552 = object(6); copyInto(t176552, ({ const Value t176553 = K_79286; ({ const Value t176554[] = {({ Value t176555 = get(q2_79287, NM(141), SITE(117580)); add(t176555, Value(e_79292)); })}; invoke(t176553, NM(379), SITE(117581), t176554, uint32_t(1)); }); })); t176552->put(NM(144), ((e_79292 == 2.0) ? TX(70) : TX(1197))); t176552->put(NM(718), TX(1375)); t176552->put(NM(145), Value(1.0)); t176552->put(NM(58), ((e_79292 == 2.0) ? TX(950) : ((e_79292 == 3.0) ? TX(949) : ({ 0.0; undefined; })))); t176552->put(NM(164), Value(((e_79292 == 4.0) ? 0.7 : 1.0))); Value{t176552}; })}; invoke(t176550, NM(157), SITE(117582), t176551, uint32_t(3)); }); });
}
} }
(void)({ const Value t176556 = P15_79289; ({ const Value t176557[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t176558[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79290, undefined, t176558, uint32_t(1)); })}; invoke(t176556, NM(113), SITE(117583), t176557, uint32_t(5)); }); });
(void)({ const Value t176559 = P15_79289; ({ const Value t176560[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t176561[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_79290, undefined, t176561, uint32_t(1)); }), Value(1.2)}; invoke(t176559, NM(276), SITE(117584), t176560, uint32_t(3)); }); });
(void)({ const Value t176562 = P15_79289; ({ const Value t176563[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t176564[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_79290, undefined, t176564, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_79288, NM(265), SITE(117585))))))}; invoke(t176562, NM(276), SITE(117586), t176563, uint32_t(3)); }); });
(void)({ const Value t176565 = P15_79289; ({ const Value t176566[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t176567[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_79290, undefined, t176567, uint32_t(1)); }), Value(1.3)}; invoke(t176565, NM(276), SITE(117587), t176566, uint32_t(3)); }); });
double s2_79291 = (0.1 * std::sin((num(get(K_79286, NM(154), SITE(117588))) * 2.6)));
(void)({ const Value t176568 = P15_79289; ({ const Value t176569[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_79291))}), listed({Value((-5.0)), Value((2.0 + s2_79291))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t176570[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_79290, undefined, t176570, uint32_t(1)); })}; invoke(t176568, NM(275), SITE(117589), t176569, uint32_t(2)); }); });
return undefined;
}
// function 89854
Value w12907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79415 = c.fn->held_()[0]; const Value K_79414 = c.fn->held_()[1]; const double z_79416 = num(c.fn->held_()[2]);  Value i_79419 = c[0]; Value X_79420 = c[1]; Value m3_79421 = c[2]; 
double b_79422 = std::floor(({ Value t176845 = add(X_79420, Value(9.0)); (num(t176845) / G.BLOCK_2877); })); Value kind3_79423 = ({ const Value t176846[] = {sd_79415, Value(b_79422)}; call(G.kindOf5_2879, undefined, t176846, uint32_t(2)); });
if (truthy(({ const Value t176855 = ({ const bool t176853 = (!truthy(({ const Value t176847[] = {K_79414, add(X_79420, Value(9.0))}; call(G.isCity_2881, undefined, t176847, uint32_t(2)); })) || !truthy(({ const Value t176848[] = {K_79414, add(X_79420, Value(9.0))}; call(G.inTown_2880, undefined, t176848, uint32_t(2)); }))); t176853 ? Value(t176853) : ({ const Value t176852 = ({ const bool t176850 = equal(kind3_79423, TX(8557)); !t176850 ? Value(t176850) : ({ const Value t176849[] = {K_79414, Value(((b_79422 * G.BLOCK_2877) + 72.0)), Value(40.0)}; call(G.free_2883, undefined, t176849, uint32_t(3)); }); }); !truthy(t176852) ? t176852 : ({ const Value t176851[] = {K_79414, Value(((b_79422 * G.BLOCK_2877) + 72.0)), Value(150.0)}; call(G.inTown_2880, undefined, t176851, uint32_t(3)); }); }); }); truthy(t176855) ? t176855 : Value(!truthy(({ const Value t176854[] = {K_79414, add(X_79420, Value(9.0)), Value(10.0)}; call(G.free_2883, undefined, t176854, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_79423, TX(103))) {
{
if ((Jmod(Jmod((Jmod(num(i_79419), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3141(K_79414, i_79419, X_79420, m3_79421);
}
return undefined;
}
}
(void)({ const double t176856 = 0.9; set(get(K_79414, NM(160), SITE(117754)), NM(183), Value(t176856), SITE(117755)); t176856; });
(void)({ Value t176867 = ({ const Value t176857[] = {K_79414, ({ const Value t176858 = K_79414; ({ const Value t176859[] = {X_79420, Value(z_79416)}; invoke(t176858, NM(323), SITE(117756), t176859, uint32_t(2)); }); }), add(({ const Value t176860 = K_79414; ({ const Value t176861[] = {({ const Value t176862 = get(K_79414, NM(150), SITE(117757)); ({ const Value t176863[] = {add(X_79420, Value(9.0))}; invoke(t176862, NM(42), SITE(117758), t176863, uint32_t(1)); }); }), Value(z_79416)}; invoke(t176860, NM(324), SITE(117759), t176861, uint32_t(2)); }); }), Value(2.0)), m3_79421, ({ const Value t176864 = K_79414; ({ const Value t176865[] = {get(K_79414, NM(49), SITE(117760)), Value(0.7)}; invoke(t176864, NM(263), SITE(117761), t176865, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176857, uint32_t(5)); }); Value t176868 = Value(function(w12908, "", 1, {sd_79415, i_79419}, 2)); f3082(K_79414, t176867, t176868, ({ const Value t176866[] = {K_79414}; call(G.near6_2510, undefined, t176866, uint32_t(1)); }), i_79419, Value(18.0), X_79420); });
(void)({ const Value t176869[] = {K_79414, i_79419, X_79420, m3_79421}; call(G.terrace3_2889, undefined, t176869, uint32_t(4)); });
return undefined;
}
// man4 91989
Value f13100(Value x_80207, Value y_80208, double a2_80209, Value B13_80195, Value F7_80205) { if (missing(a2_80209)) a2_80209 = 0.0; 
(void)({ const Value t178288 = B13_80195; ({ const Value t178289[] = {x_80207, add(y_80208, Value(1.5)), Value(0.14), F7_80205}; invoke(t178288, NM(262), SITE(118539), t178289, uint32_t(4)); }); });
(void)({ const Value t178290 = B13_80195; ({ const Value t178291[] = {listed({listed({x_80207, add(y_80208, Value(1.35))}), listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))})}), F7_80205, Value(0.26)}; invoke(t178290, NM(49), SITE(118540), t178291, uint32_t(3)); }); });
(void)({ const Value t178292 = B13_80195; ({ const Value t178293[] = {listed({listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))}), listed({Value((num(x_80207) - 0.2)), y_80208})}), F7_80205, Value(0.13)}; invoke(t178292, NM(49), SITE(118541), t178293, uint32_t(3)); }); });
(void)({ const Value t178294 = B13_80195; ({ const Value t178295[] = {listed({listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))}), listed({add(x_80207, Value(0.25)), add(y_80208, Value(0.05))})}), F7_80205, Value(0.13)}; invoke(t178294, NM(49), SITE(118542), t178295, uint32_t(3)); }); });
(void)({ const Value t178296 = B13_80195; ({ const Value t178297[] = {listed({listed({x_80207, add(y_80208, Value(1.25))}), listed({add(x_80207, Value(0.45)), add(add(y_80208, Value(1.5)), Value((a2_80209 * 0.2)))})}), F7_80205, Value(0.1)}; invoke(t178296, NM(49), SITE(118543), t178297, uint32_t(3)); }); });
return undefined;
}
// soft5 94789
Value w13255(const Call& c) { (void)c;     Value K_80692 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_80692, NM(192), SITE(119230)), NM(224), SITE(119231))))));
}
// port 94872
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80746 = c[0]; Value w_80747 = c[1]; Value h4_80748 = c[2]; Value sd_80749 = c[3]; 
Value col_80750 = G.HULL2_3102;
(void)({ const Value t179444 = B13_80746; ({ const Value t179445[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3103, Value(0.3)}; invoke(t179444, NM(113), SITE(119292), t179445, uint32_t(6)); }); });
for (Walk t179446(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3087 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3087 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3087 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3087 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3087 - 4.75))})})); t179446.next();) { const Value t179447 = listOf(t179446.now()); Value x_80751 = element(t179447, 0.0); Value y_80752 = element(t179447, 1.0); Value W9_80753 = element(t179447, 2.0); Value h__80754 = element(t179447, 3.0);
(void)({ const Value t179448 = B13_80746; ({ const Value t179449[] = {x_80751, y_80752, W9_80753, h__80754, col_80750, Value(0.0)}; invoke(t179448, NM(113), SITE(119293), t179449, uint32_t(6)); }); });
}
for (Walk t179450(listed({Value((-5.1)), Value(0.5)})); t179450.next();) { Value x_80755 = t179450.now();
{
for (Walk t179451(listed({listed({x_80755, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_80755, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_80755, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_80755, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t179451.next();) { const Value t179452 = listOf(t179451.now()); Value px3_80756 = element(t179452, 0.0); Value py2_80757 = element(t179452, 1.0); Value sx_80758 = element(t179452, 2.0); Value sy_80759 = element(t179452, 3.0);
(void)({ const Value t179453 = B13_80746; ({ const Value t179454[] = {listed({listed({px3_80756, py2_80757}), listed({add(px3_80756, Value((num(sx_80758) * 0.7))), py2_80757}), listed({px3_80756, py2_80757, px3_80756, add(py2_80757, Value((num(sy_80759) * 0.7)))})}), col_80750, Value(0.0)}; invoke(t179453, NM(275), SITE(119294), t179454, uint32_t(3)); }); });
}
(void)({ const Value t179455 = B13_80746; ({ const Value t179456[] = {listed({listed({add(x_80755, Value(0.7)), Value(1.75)}), listed({add(x_80755, Value(3.9)), Value(1.75)}), listed({add(x_80755, Value(4.6)), Value(1.75), add(x_80755, Value(4.6)), Value(2.45)}), listed({add(x_80755, Value(4.6)), Value(4.05)}), listed({add(x_80755, Value(4.6)), Value(4.75), add(x_80755, Value(3.9)), Value(4.75)}), listed({add(x_80755, Value(0.7)), Value(4.75)}), listed({x_80755, Value(4.75), x_80755, Value(4.05)}), listed({x_80755, Value(2.45)}), listed({x_80755, Value(1.75), add(x_80755, Value(0.7)), Value(1.75)})}), TX(8696), Value(0.75)}; invoke(t179455, NM(275), SITE(119295), t179456, uint32_t(3)); }); });
(void)({ const Value t179457 = B13_80746; ({ const Value t179458[] = {listed({listed({add(x_80755, Value(0.5)), Value(2.2)}), listed({add(x_80755, Value(2.1)), Value(4.5)})}), G.WHITE20_3089, Value(0.1), Value(0.16)}; invoke(t179457, NM(49), SITE(119296), t179458, uint32_t(4)); }); });
(void)({ const Value t179459 = B13_80746; ({ const Value t179460[] = {listed({listed({add(x_80755, Value(1.0)), Value(2.1)}), listed({add(x_80755, Value(2.7)), Value(4.6)})}), G.WHITE20_3089, Value(0.22), Value(0.1)}; invoke(t179459, NM(49), SITE(119297), t179460, uint32_t(4)); }); });
{ double e_80760 = 0.0;
for (; (e_80760 < 9.0); (e_80760 = (e_80760 + 1.0))) {
{
(void)({ const Value t179462 = B13_80746; ({ const Value t179463[] = {({ Value t179464 = add(x_80755, Value(0.25)); add(t179464, Value((e_80760 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179462, NM(262), SITE(119298), t179463, uint32_t(4)); }); });
(void)({ const Value t179465 = B13_80746; ({ const Value t179466[] = {({ Value t179467 = add(x_80755, Value(0.25)); add(t179467, Value((e_80760 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179465, NM(262), SITE(119299), t179466, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t179468[] = {B13_80746, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3104, undefined, t179468, uint32_t(4)); });
(void)({ const Value t179469[] = {B13_80746, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179469, uint32_t(2)); });
(void)({ sd_80749; undefined; });
return undefined;
}
// H6 96154
double f13351(Value u_81255) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_81255) * M_PI) / 2.0)), 0.8)));
}
Value w13351(const Call& c) { (void)c;  return Value(f13351(c[0])); }
// c4 96757
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K_81395 = c[0]; Value P15_81396 = c[1]; Value x_81397 = c[2]; Value y_81398 = c[3]; Value col_81399 = c[4]; Value a2_81400 = c[5]; 
(void)({ Value t181237 = get(K_81395, NM(160), SITE(120318)); ({ const Value t181236 = ({ const Value t181234 = K_81395; ({ const Value t181235[] = {col_81399, Value((num(a2_81400) * (0.4 + (0.6 * num(get(get(K_81395, NM(192), SITE(120315)), NM(224), SITE(120316)))))))}; invoke(t181234, NM(263), SITE(120317), t181235, uint32_t(2)); }); }); set(t181237, NM(27), t181236, SITE(120319)); t181236; }); });
(void)({ const Value t181238 = get(K_81395, NM(160), SITE(120320)); ({ const Value t181239[] = {Value((num(({ const Value t181240 = P15_81396; ({ const Value t181241[] = {x_81397}; invoke(t181240, NM(114), SITE(120321), t181241, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t181242 = P15_81396; ({ const Value t181243[] = {y_81398}; invoke(t181242, NM(271), SITE(120322), t181243, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t181238, NM(46), SITE(120323), t181239, uint32_t(4)); }); });
if ((less(a2_81400, Value(0.5), 1) && less(get(get(K_81395, NM(192), SITE(120324)), NM(224), SITE(120325)), Value(0.05), 1))) {
(void)({ const Value t181244[] = {K_81395, ({ const Value t181245 = P15_81396; ({ const Value t181246[] = {x_81397}; invoke(t181245, NM(114), SITE(120326), t181246, uint32_t(1)); }); }), ({ const Value t181247 = P15_81396; ({ const Value t181248[] = {y_81398}; invoke(t181247, NM(271), SITE(120327), t181248, uint32_t(1)); }); }), Value(9.0), col_81399, Value((0.5 * num(get(get(K_81395, NM(192), SITE(120328)), NM(224), SITE(120329)))))}; call(G.glow3_2514, undefined, t181244, uint32_t(6)); });
}
return undefined;
}
// samples 97201
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81703 = c[0]; Value q2_81704 = c[1]; Value T5_81705 = c[2]; 
Value P15_81706 = ({ const Value t182098[] = {K_81703, T5_81705}; call(G.small8_3177, undefined, t182098, uint32_t(2)); }); Value f3_81707 = get(T5_81705, NM(182), SITE(120847));
(void)({ const Value t182099 = T5_81705; ({ const Value t182100[] = {get(T5_81705, NM(7), SITE(120848)), get(T5_81705, NM(8), SITE(120849)), Value(1.0)}; invoke(t182099, NM(341), SITE(120850), t182100, uint32_t(3)); }); });
(void)({ const Value t182101 = P15_81706; ({ const Value t182102[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t182103[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_81707, undefined, t182103, uint32_t(1)); })}; invoke(t182101, NM(113), SITE(120851), t182102, uint32_t(5)); }); });
(void)({ const Value t182104 = P15_81706; ({ const Value t182105[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t182104, NM(276), SITE(120852), t182105, uint32_t(1)); }); });
(void)({ const Value t182106 = P15_81706; ({ const Value t182107[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t182108[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_81707, undefined, t182108, uint32_t(1)); })}; invoke(t182106, NM(513), SITE(120853), t182107, uint32_t(2)); }); });
(void)({ const Value t182109[] = {K_81703, get(q2_81704, NM(78), SITE(120854)), get(q2_81704, NM(139), SITE(120855)), made(SHAPE(1958), {Value(1.0), TX(951), Value((-0.24)), ({ Value t182110 = G.HUE2_3185; element(t182110, double(i32(num(get(q2_81704, NM(141), SITE(120856)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t182109, uint32_t(4)); });
if (less(({ const Value t182111 = q2_81704; ({ const Value t182112[] = {Value(2.0)}; invoke(t182111, NM(158), SITE(120857), t182112, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t182113[] = {K_81703, add(get(q2_81704, NM(78), SITE(120858)), Value(5.0)), get(q2_81704, NM(139), SITE(120859)), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}; call(G.who_3186, undefined, t182113, uint32_t(4)); });
}
return undefined;
}
// steam 98521
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value K_82273 = c[0]; Value P15_82274 = c[1]; Value a2_82275 = c[2]; Value b_82276 = c[3]; Value w_82277 = c[4]; Value h4_82278 = c[5]; Value t183125 = c[6]; if (t183125.undef()) t183125 = Value(1.0); Value k_82279 = t183125; Value t183126 = c[7]; if (t183126.undef()) t183126 = Value(0.0); Value seed2_82280 = t183126; Value t183127 = c[8]; if (t183127.undef()) t183127 = null; Value q2_82281 = t183127; 
const Value t183128 = K_82273; needObject(t183128); Value c2_82282 = get(t183128, NM(160), SITE(121314)); double n3_82283 = 8.0; Value wind_82284 = ({ const Value t183129[] = {Value((num(({ const Value t183134 = ({ const Value t183133 = ({ Value t183131; t183131 = ({ const Value t183132 = get(get(K_82273, NM(151), SITE(121315)), NM(302), SITE(121316)); if (t183132.none()) goto L183130; get(t183132, NM(1045), SITE(121317)); }); L183130: t183131; }); !t183133.none() ? t183133 : get(get(K_82273, NM(151), SITE(121318)), NM(302), SITE(121319)); }); !t183134.none() ? t183134 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_256, undefined, t183129, uint32_t(3)); }); Value col_82285 = ({ const Value t183137 = q2_82281; truthy(t183137) ? t183137 : ({ const Value t183135 = K_82273; ({ const Value t183136[] = {get(get(K_82273, NM(192), SITE(121320)), NM(303), SITE(121321)), G.WHITE24_3222, Value((0.25 + (0.5 * num(get(get(K_82273, NM(192), SITE(121322)), NM(293), SITE(121323))))))}; invoke(t183135, NM(264), SITE(121324), t183136, uint32_t(3)); }); }); });
if (truthy(({ const Value t183138[] = {c2_82282, ({ const Value t183139 = P15_82274; ({ const Value t183140[] = {a2_82275}; invoke(t183139, NM(114), SITE(121325), t183140, uint32_t(1)); }); }), ({ const Value t183141 = P15_82274; ({ const Value t183142[] = {b_82276}; invoke(t183141, NM(271), SITE(121326), t183142, uint32_t(1)); }); }), Value(({ Value t183147 = ({ const Value t183143 = P15_82274; ({ const Value t183144[] = {add(a2_82275, Value(((0.7 * num(h4_82278)) * num(wind_82284))))}; invoke(t183143, NM(114), SITE(121327), t183144, uint32_t(1)); }); }); (num(t183147) - num(({ const Value t183145 = P15_82274; ({ const Value t183146[] = {a2_82275}; invoke(t183145, NM(114), SITE(121328), t183146, uint32_t(1)); }); }))); })), Value(({ Value t183152 = ({ const Value t183148 = P15_82274; ({ const Value t183149[] = {add(b_82276, h4_82278)}; invoke(t183148, NM(271), SITE(121329), t183149, uint32_t(1)); }); }); (num(t183152) - num(({ const Value t183150 = P15_82274; ({ const Value t183151[] = {b_82276}; invoke(t183150, NM(271), SITE(121330), t183151, uint32_t(1)); }); }))); })), Value(({ double t183153 = (num(w_82277) * 0.5); (t183153 * num(get(P15_82274, NM(265), SITE(121331)))); })), Value(({ double t183154 = (num(w_82277) * 2.0); (t183154 * num(get(P15_82274, NM(265), SITE(121332)))); })), col_82285, Value((0.5 * num(k_82279)))}; call(G.source_411, undefined, t183138, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_82277) * num(get(P15_82274, NM(265), SITE(121333)))) < 0.8)) {
return undefined;
}
{ double e_82286 = 0.0;
for (; (e_82286 < n3_82283); (e_82286 = (e_82286 + 1.0))) {
{
Value u_82287 = ({ Value t183156 = get(K_82273, NM(154), SITE(121334)); double t183157 = e_82286; f61(t183156, 0.09, t183157, Value(n3_82283), Value((num(seed2_82280) * 0.37))); }); double al_82288 = ({ double t183160 = ({ double t183158 = (0.34 * num(k_82279)); (t183158 * Jpow((1.0 - num(u_82287)), 1.4)); }); (t183160 * num(({ const Value t183159[] = {u_82287, Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183159, uint32_t(3)); }))); });
if ((al_82288 < 0.01)) {
continue;
}
double r_82289 = ({ double t183161 = (num(w_82277) * (0.5 + (1.5 * num(u_82287)))); (t183161 * num(get(P15_82274, NM(265), SITE(121335)))); }); Value x_82290 = ({ const Value t183162 = P15_82274; ({ const Value t183163[] = {({ Value t183168 = ({ Value t183165 = add(a2_82275, Value((((num(({ const Value t183164[] = {seed2_82280, Value(e_82286)}; call(G.hash_260, undefined, t183164, uint32_t(2)); })) - 0.5) * num(w_82277)) * 0.5))); add(t183165, Value((((num(u_82287) * num(u_82287)) * num(h4_82278)) * num(wind_82284)))); }); add(t183168, Value(({ double t183167 = (0.3 * num(w_82277)); (t183167 * std::sin(({ double t183166 = (num(u_82287) * 5.0); (t183166 + e_82286); }))); }))); })}; invoke(t183162, NM(114), SITE(121336), t183163, uint32_t(1)); }); }); Value y_82291 = ({ const Value t183169 = P15_82274; ({ const Value t183170[] = {add(b_82276, Value((num(u_82287) * num(h4_82278))))}; invoke(t183169, NM(271), SITE(121337), t183170, uint32_t(1)); }); }); Value g_82292 = ({ const Value t183171 = c2_82282; ({ const Value t183172[] = {x_82290, y_82291, Value(0.0), x_82290, y_82291, Value(r_82289)}; invoke(t183171, NM(44), SITE(121338), t183172, uint32_t(6)); }); });
(void)({ const Value t183173 = g_82292; ({ const Value t183174[] = {Value(0.0), ({ const Value t183175 = K_82273; ({ const Value t183176[] = {col_82285, Value(al_82288)}; invoke(t183175, NM(263), SITE(121339), t183176, uint32_t(2)); }); })}; invoke(t183173, NM(45), SITE(121340), t183174, uint32_t(2)); }); });
(void)({ const Value t183177 = g_82292; ({ const Value t183178[] = {Value(0.5), ({ const Value t183179 = K_82273; ({ const Value t183180[] = {col_82285, Value((al_82288 * 0.55))}; invoke(t183179, NM(263), SITE(121341), t183180, uint32_t(2)); }); })}; invoke(t183177, NM(45), SITE(121342), t183178, uint32_t(2)); }); });
(void)({ const Value t183181 = g_82292; ({ const Value t183182[] = {Value(1.0), ({ const Value t183183 = K_82273; ({ const Value t183184[] = {col_82285, Value(0.0)}; invoke(t183183, NM(263), SITE(121343), t183184, uint32_t(2)); }); })}; invoke(t183181, NM(45), SITE(121344), t183182, uint32_t(2)); }); });
(void)({ const Value t183185 = g_82292; set(c2_82282, NM(27), t183185, SITE(121345)); t183185; });
(void)({ const Value t183186 = c2_82282; ({ const Value t183187[] = {Value((num(x_82290) - r_82289)), Value((num(y_82291) - r_82289)), Value((2.0 * r_82289)), Value((2.0 * r_82289))}; invoke(t183186, NM(46), SITE(121346), t183187, uint32_t(4)); }); });
}
} }
return undefined;
}
// deckAt 99606
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K_82511 = c[0]; Value X_82512 = c[1]; 
Value q2_82513 = ({ const Value t183436[] = {K_82511, X_82512}; call(G.lookAt2_3299, undefined, t183436, uint32_t(2)); });
return ({ const Value t183441 = ({ const bool t183438 = ((!!truthy(q2_82513) && equal(get(q2_82513, NM(122), SITE(121467)), TX(647))) && (std::fabs((num(X_82512) - num(get(q2_82513, NM(620), SITE(121468))))) > 130.0)); !t183438 ? Value(t183438) : ({ const Value t183437[] = {K_82511, X_82512}; call(G.stretch_3331, undefined, t183437, uint32_t(2)); }); }); !truthy(t183441) ? t183441 : ({ const Value t183439 = K_82511; ({ const Value t183440[] = {X_82512, Value(40.0)}; invoke(t183439, NM(332), SITE(121469), t183440, uint32_t(2)); }); }); });
}
// brackets 99803
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K_82579 = c[0]; Value P15_82580 = c[1]; Value x_82581 = c[2]; Value w_82582 = c[3]; Value y_82583 = c[4]; Value h4_82584 = c[5]; Value red_82585 = c[6]; 
Value f3_82586 = ({ const Value t183547[] = {K_82579}; call(G.near6_2510, undefined, t183547, uint32_t(1)); });
(void)({ const Value t183548 = P15_82580; ({ const Value t183549[] = {Value(((num(x_82581) - (num(w_82582) / 2.0)) - 0.5)), y_82583, add(w_82582, Value(1.0)), h4_82584, ({ const Value t183550[] = {(truthy(red_82585) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_82586, undefined, t183550, uint32_t(1)); })}; invoke(t183548, NM(113), SITE(121519), t183549, uint32_t(5)); }); });
if (less(get(P15_82580, NM(265), SITE(121520)), Value(3.0), 0)) {
return undefined;
}
Value l_82587 = Value(array()); double n3_82588 = Jmax(4.0, Jround((num(w_82582) / 1.6)));
{ double e_82589 = 0.0;
for (; (e_82589 <= n3_82588); (e_82589 = (e_82589 + 1.0))) {
{
double a2_82590 = ({ double t183553 = ((num(x_82581) - (num(w_82582) / 2.0)) - 0.3); (t183553 + (({ double t183552 = e_82589; (t183552 * num(add(w_82582, Value(0.6)))); }) / n3_82588)); });
(void)({ const Value t183554 = l_82587; ({ const Value t183555[] = {listed({listed({Value((a2_82590 - 0.34)), add(y_82583, h4_82584)}), listed({Value((a2_82590 - 0.34)), add(y_82583, Value((num(h4_82584) * 0.5)))}), listed({Value(a2_82590), add(y_82583, Value((num(h4_82584) * 0.1)))}), listed({Value((a2_82590 + 0.34)), add(y_82583, Value((num(h4_82584) * 0.5)))}), listed({Value((a2_82590 + 0.34)), add(y_82583, h4_82584)})})}; invoke(t183554, NM(2), SITE(121521), t183555, uint32_t(1)); }); });
}
} }
(void)({ const Value t183556 = P15_82580; ({ const Value t183557[] = {l_82587, ({ const Value t183558[] = {(truthy(red_82585) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_82586, undefined, t183558, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_82580, NM(265), SITE(121522))))))}; invoke(t183556, NM(276), SITE(121523), t183557, uint32_t(3)); }); });
return undefined;
}
// function 100837
Value w13634(const Call& c) { (void)c;   const Value k_82769 = c.fn->held_()[0];  Value q2_82771 = c[0]; Value e_82772 = c[1]; 
return Value(((num(q2_82771) - ((num(k_82769) * (num(e_82772) - 15.0)) * 100.0)) - 2.0));
}
// species 103738
Value w13913(const Call& c) { (void)c;     Value r_84492 = c[0]; 
return (less(r_84492, Value(0.3), 0) ? listed({TX(2365), Value(4.0), Value(8.0)}) : (less(r_84492, Value(0.56), 0) ? listed({TX(2326), Value(6.0), Value(12.0)}) : (less(r_84492, Value(0.78), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : (less(r_84492, Value(0.9), 0) ? listed({TX(8728), Value(6.0), Value(11.0)}) : listed({TX(2401), Value(10.0), Value(16.0)})))));
}
// function 104365
Value w13957(const Call& c) { (void)c;   const Value k2_84684 = c.fn->held_()[0]; const Value ox2_84682 = c.fn->held_()[1]; const Value m4_84681 = c.fn->held_()[2]; const Value oy2_84683 = c.fn->held_()[3]; const Value k22_84685 = c.fn->held_()[4];  const Value t189054 = listOf(c[0]); Value x_84686 = element(t189054, 0.0); Value y_84687 = element(t189054, 1.0); Value dx_84688 = element(t189054, 2.0); Value dy_84689 = element(t189054, 3.0); Value r0_84690 = element(t189054, 4.0); Value r12_84691 = element(t189054, 5.0); Value col_84692 = element(t189054, 6.0); Value al_84693 = element(t189054, 7.0); 
return listed({Value((((num(x_84686) / num(k2_84684)) - num(ox2_84682)) / num(m4_84681))), Value(((num(oy2_84683) - (num(y_84687) / num(k22_84685))) / num(m4_84681))), Value(((num(dx_84688) / num(k2_84684)) / num(m4_84681))), Value((((-num(dy_84689)) / num(k22_84685)) / num(m4_84681))), Value(((num(r0_84690) / num(k2_84684)) / num(m4_84681))), Value(((num(r12_84691) / num(k2_84684)) / num(m4_84681))), col_84692, al_84693});
}
// soffit 105899
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84989 = c[0]; Value L3_84990 = c[1]; Value m3_84991 = c[2]; Value p_84992 = c[3]; Value h4_84993 = c[4]; Value col_84994 = c[5]; Value box10_84995 = c[6]; Value t189525 = c[7]; if (t189525.undef()) t189525 = Value(0.0); Value lamps3_84996 = t189525; 
double x_84997 = (num(({ Value t189526 = element(box10_84995, 0.0); add(t189526, element(box10_84995, 1.0)); })) / 2.0); double o_84998 = (num(({ Value t189527 = element(box10_84995, 2.0); add(t189527, element(box10_84995, 3.0)); })) / 2.0); Value c2_84999 = listed({Value((({ Value t189528 = element(box10_84995, 1.0); (num(t189528) - num(element(box10_84995, 0.0))); }) * 5.0)), Value((({ Value t189529 = element(box10_84995, 3.0); (num(t189529) - num(element(box10_84995, 2.0))); }) * 5.0)), Value((num(lamps3_84996) * 10.0))});
for (Walk t189530(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189530.next();) { Value n3_85000 = t189530.now();
{
Value v_85001 = element(p_84992, n3_85000);
(void)({ const Value t189531 = L3_84990; ({ const Value t189532[] = {({ const Value t189533 = T5_84989; ({ const Value t189534[] = {add(m3_84991, element(v_85001, 0.0)), element(v_85001, 1.0), ({ const Value t189535[] = {element(v_85001, 0.0), element(v_85001, 1.0)}; call(h4_84993, undefined, t189535, uint32_t(2)); })}; invoke(t189533, NM(126), SITE(124951), t189534, uint32_t(3)); }); }), col_84994, Value(G.CEIL_3572), Value((num(element(v_85001, 0.0)) - x_84997)), Value((num(element(v_85001, 1.0)) - o_84998)), c2_84999, Value((((12.0 - o_84998) * 0.05) + 0.5))}; invoke(t189531, NM(477), SITE(124952), t189532, uint32_t(7)); }); });
}
}
return undefined;
}
// g2 106058
Value f14073(Value s3_85237, double e_85238, Value S37_85205, Value a2_85202, Value m3_85204, Value u_85232) { Globals& G = *now_; 
Value p_85239 = ({ const Value t189920 = S37_85205; ({ const Value t189921[] = {s3_85237}; invoke(t189920, NM(218), SITE(125147), t189921, uint32_t(1)); }); }); Value q2_85240 = ({ const Value t189922 = S37_85205; ({ const Value t189923[] = {s3_85237}; invoke(t189922, NM(363), SITE(125148), t189923, uint32_t(1)); }); });
return ({ const Value t189924[] = {add(m3_85204, s3_85237), add(({ const Value t189925[] = {p_85239, q2_85240, u_85232}; call(G.mix3_257, undefined, t189925, uint32_t(3)); }), Value(e_85238)), Value((num(({ const Value t189926[] = {({ const Value t189927 = S37_85205; ({ const Value t189928[] = {s3_85237, p_85239}; invoke(t189927, NM(203), SITE(125149), t189928, uint32_t(2)); }); }), ({ const Value t189929 = S37_85205; ({ const Value t189930[] = {s3_85237, q2_85240}; invoke(t189929, NM(203), SITE(125150), t189930, uint32_t(2)); }); }), u_85232}; call(G.mix3_257, undefined, t189926, uint32_t(3)); })) - 0.16))}; call(a2_85202, undefined, t189924, uint32_t(3)); });
}
// up 109576
Value w14339(const Call& c) { (void)c;     Value X_86885 = c[0]; 
return (less(X_86885, Value(60.0), 0) ? TX(8929) : TX(2478));
}
// alps 110704
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87030 = c[0]; 
return (truthy(get(R5_87030, NM(1546), SITE(127086))) ? ({ const Value t193593[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3751, undefined, t193593, uint32_t(3)); }) : null);
}
// hoop 111273
Value f14488(double s2_87518, double wide4_87519, double d_87520, Value q2_87521, Value side7_87522, double kind3_87523, Value F7_87450, double N8_87463, Value L3_87449, Value pt_87451, Value A3_87461) { if (missing(kind3_87523)) kind3_87523 = 18.0; 
Value f3_87524 = ({ const Value t194459[] = {Value(s2_87518)}; call(F7_87450, undefined, t194459, uint32_t(1)); }); Value g_87525 = ({ const Value t194460[] = {Value((s2_87518 + wide4_87519))}; call(F7_87450, undefined, t194460, uint32_t(1)); }); Value h4_87526 = add(get(f3_87524, NM(1714), SITE(127725)), Value(1.4));
{ double j_87527 = 0.0;
for (; (j_87527 < N8_87463); (j_87527 = (j_87527 + 1.0))) {
{
double u_87528 = (j_87527 / N8_87463); double v_87529 = ((j_87527 + 1.0) / N8_87463);
(void)({ const Value t194462 = L3_87449; ({ const Value t194463[] = {f14469(f3_87524, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(g_87525, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(g_87525, Value(v_87529), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(d_87520), pt_87451, A3_87461), q2_87521, Value(kind3_87523)}; invoke(t194462, NM(1663), SITE(127726), t194463, uint32_t(6)); }); });
if (truthy(side7_87522)) {
(void)({ const Value t194464 = L3_87449; ({ const Value t194465[] = {f14469(f3_87524, Value(u_87528), Value(0.0), pt_87451, A3_87461), f14469(f3_87524, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(0.0), pt_87451, A3_87461), side7_87522, Value(kind3_87523)}; invoke(t194464, NM(1663), SITE(127727), t194465, uint32_t(6)); }); });
}
}
} }
for (Walk t194466(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_87526, Value((-1.0))})})); t194466.next();) { const Value t194467 = listOf(t194466.now()); Value o_87530 = element(t194467, 0.0); Value i_87531 = element(t194467, 1.0);
{
(void)({ const Value t194468 = L3_87449; ({ const Value t194469[] = {({ const Value t194470[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194470, uint32_t(3)); }), ({ const Value t194471[] = {g_87525, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194471, uint32_t(3)); }), ({ const Value t194472[] = {g_87525, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194472, uint32_t(3)); }), ({ const Value t194473[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194473, uint32_t(3)); }), q2_87521, Value(kind3_87523)}; invoke(t194468, NM(1663), SITE(127728), t194469, uint32_t(6)); }); });
if (truthy(side7_87522)) {
(void)({ const Value t194474 = L3_87449; ({ const Value t194475[] = {({ const Value t194476[] = {f3_87524, o_87530, Value(0.2)}; call(pt_87451, undefined, t194476, uint32_t(3)); }), ({ const Value t194477[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194477, uint32_t(3)); }), ({ const Value t194478[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194478, uint32_t(3)); }), ({ const Value t194479[] = {f3_87524, o_87530, Value(3.2)}; call(pt_87451, undefined, t194479, uint32_t(3)); }), side7_87522, Value(kind3_87523)}; invoke(t194474, NM(1663), SITE(127729), t194475, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 111323
Value w14492(const Call& c) { (void)c;     Value i_87576 = c[0]; 
return Value((equal(get(i_87576, NM(57), SITE(127801)), TX(41)) || (equal(get(i_87576, NM(57), SITE(127802)), TX(42)) && ({ Value t194699 = get(i_87576, NM(137), SITE(127803)); !equal(t194699, ({ 0.0; undefined; })); }))));
}
// function 111432
Value w14520(const Call& c) { (void)c;   Box* s2_87745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_87746 = c[0]; 
return Value((std::fabs((num(g_87746) - num(s2_87745->v))) < 1.1));
}
// P15 111780
Value f14628(double e_88278, double r_88279, Value pt_88274, Value f3_88275, Value o_88276, Value wd_88268) { 
Value p_88280 = ({ const Value t195467[] = {f3_88275, add(o_88276, Value(((std::sin(e_88278) * r_88279) * 34.0))), Value((-0.18))}; call(pt_88274, undefined, t195467, uint32_t(3)); }); double d_88281 = (((std::cos(e_88278) * r_88279) * num(wd_88268)) * 0.8);
return listed({({ Value t195468 = element(p_88280, 0.0); add(t195468, Value((num(get(f3_88275, NM(146), SITE(128268))) * d_88281))); }), element(p_88280, 1.0), Value(({ Value t195469 = element(p_88280, 2.0); (num(t195469) - (num(get(f3_88275, NM(160), SITE(128269))) * d_88281)); }))});
}
// one9 112085
Value f14667(Value c3_88476, double n4_88477, Value d_88470) { Globals& G = *now_; 
(void)({ Value t195857 = get(c3_88476, NM(1535), SITE(128680)); ({ const Value t195856 = get(d_88470, NM(924), SITE(128679)); set(t195857, NM(29), t195856, SITE(128681)); t195856; }); });
(void)({ Value t195859 = get(c3_88476, NM(1535), SITE(128683)); ({ const Value t195858 = get(d_88470, NM(221), SITE(128682)); set(t195859, NM(42), t195858, SITE(128684)); t195858; }); });
(void)({ const Value t195860 = c3_88476; ({ const Value t195861[] = {get(d_88470, NM(726), SITE(128685)), Value(0.0), Value(0.0), Value((-num(get(d_88470, NM(726), SITE(128686))))), Value(({ double t195862 = (-num(element(get(d_88470, NM(113), SITE(128687)), 0.0))); (t195862 * num(get(d_88470, NM(726), SITE(128688)))); })), Value(({ Value t195863 = element(get(d_88470, NM(113), SITE(128689)), 3.0); (num(t195863) * num(get(d_88470, NM(726), SITE(128690)))); }))}; invoke(t195860, NM(568), SITE(128691), t195861, uint32_t(6)); }); });
{ try {
(void)({ const Value t195865 = d_88470; ({ const Value t195866[] = {({ const Value t195867[] = {c3_88476, Value(n4_88477), Value((1.0 / num(get(d_88470, NM(726), SITE(128692)))))}; construct(G.Brush_2972, t195867, uint32_t(3)); })}; invoke(t195865, NM(297), SITE(128693), t195866, uint32_t(1)); }); });
}
 catch (Thrown& t195864) { (void)t195864; 
} }
return undefined;
}
// function 112191
Value w14692(const Call& c) { (void)c;   const Value put7_88574 = c.fn->held_()[0]; const Value q2_88568 = c.fn->held_()[1]; const Value sc_88564 = c.fn->held_()[2]; const Value out10_88565 = c.fn->held_()[3]; const double a2_88569 = num(c.fn->held_()[4]); const double b_88570 = num(c.fn->held_()[5]);  Value s2_88616 = c[0]; Value n3_88617 = c[1]; 
Value f3_88618 = f14685(Value((num(s2_88616) - 0.66)), sc_88564, out10_88565);
if (f14689(s2_88616, a2_88569, b_88570)) {
{
(void)f14693(add(TX(8965), n3_88617), (-5.9), 1.5, 5.64, 0.52, put7_88574, f3_88618, out10_88565);
if (equal(n3_88617, Value(0.0))) {
(void)f14693(TX(8962), (-3.1), 3.6, 5.64, 0.52, put7_88574, f3_88618, out10_88565);
}
if (((equal(n3_88617, Value(0.0)) && equal(get(q2_88568, NM(57), SITE(128832)), TX(349))) && less(get(q2_88568, NM(115), SITE(128833)), Value(0.0), 1))) {
{
Value g_88625 = f14685(Value((num(s2_88616) - 1.56)), sc_88564, out10_88565);
(void)({ const Value t196018[] = {TX(8961), f14686(g_88625, Value((-5.8)), Value(10.2), out10_88565), f14686(g_88625, Value(0.6), Value(10.2), out10_88565), f14686(g_88625, Value(0.6), Value(11.25), out10_88565), f14686(g_88625, Value((-5.8)), Value(11.25), out10_88565)}; call(put7_88574, undefined, t196018, uint32_t(5)); });
}
}
}
}
return undefined;
}
// function 112784
Value w14729(const Call& c) { (void)c;   const Value k_88772 = c.fn->held_()[0];  Value v_88773 = c[0]; 
return Value((num(v_88773) * num(k_88772)));
}
// word3 113671
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88825 = c[0]; Value help_88826 = c[1]; Value bike2_88827 = c[2]; Value foot8_88828 = c[3]; 
Value b_88829 = ({ const Value t196341[] = {pos_88825}; call(G.beams2_3839, undefined, t196341, uint32_t(1)); });
if (less(pos_88825, Value(G.ASTRAY_3838), 1)) {
return listed({TX(8967), TX(5039)});
}
if (truthy(get(b_88829, NM(511), SITE(129081)))) {
return listed({glue({(equal(help_88826, Value(2.0)) ? glue({({ const Value t196342 = G.U_21; ({ const Value t196343[] = {TX(2515), pos_88825, Value(1.0)}; invoke(t196342, NM(78), SITE(129082), t196343, uint32_t(3)); }); }), TX(2516)}) : TX(8968)), TX(8969), (truthy(bike2_88827) ? TX(8970) : (truthy(foot8_88828) ? TX(8971) : TX(6878)))}), TX(5039)});
}
if (truthy(get(b_88829, NM(1530), SITE(129083)))) {
return null;
}
if (truthy(get(b_88829, NM(1801), SITE(129084)))) {
return listed({TX(8972), TX(2)});
}
return listed({(equal(help_88826, Value(2.0)) ? glue({TX(8973), ({ const Value t196344 = G.U_21; ({ const Value t196345[] = {TX(2515), Value((-num(pos_88825))), Value(1.0)}; invoke(t196344, NM(78), SITE(129085), t196345, uint32_t(3)); }); })}) : (equal(help_88826, Value(1.0)) ? TX(8974) : TX(8975))), TX(2)});
}
// nevada 115466
Value w14831(const Call& c) { (void)c;     Value K_89082 = c[0]; Value n3_89083 = c[1]; Value z_89084 = c[2]; 
return f2722(K_89082, z_89084);
}
// mixc11 115667
Value w14845(const Call& c) { (void)c;     Value a2_89108 = c[0]; Value b_89109 = c[1]; Value t_89110 = c[2]; 
return listed({({ Value t197045 = element(a2_89108, 0.0); add(t197045, Value((({ Value t197044 = element(b_89109, 0.0); (num(t197044) - num(element(a2_89108, 0.0))); }) * num(t_89110)))); }), ({ Value t197047 = element(a2_89108, 1.0); add(t197047, Value((({ Value t197046 = element(b_89109, 1.0); (num(t197046) - num(element(a2_89108, 1.0))); }) * num(t_89110)))); }), ({ Value t197049 = element(a2_89108, 2.0); add(t197049, Value((({ Value t197048 = element(b_89109, 2.0); (num(t197048) - num(element(a2_89108, 2.0))); }) * num(t_89110)))); })});
}
// beneath 116018
Value w14890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89315 = c[0]; Value side7_89316 = c[1]; Value o0_89317 = c[2]; Value h4_89318 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(129949)), NM(123), SITE(129950)))) {
return h4_89318;
}
Value q2_89319 = ({ const Value t197568 = get(self, NM(153), SITE(129951)); ({ const Value t197569[] = {get(p_89315, NM(78), SITE(129952)), Value(object())}; invoke(t197568, NM(54), SITE(129953), t197569, uint32_t(2)); }); }); double c2_89320 = (std::cos(num(get(q2_89319, NM(126), SITE(129954)))) * num(side7_89316)); double n3_89321 = (std::sin(num(get(q2_89319, NM(126), SITE(129955)))) * num(side7_89316)); double i0_89322 = Jmax(0.0, std::ceil(({ double t197571 = ({ Value t197570 = get(p_89315, NM(78), SITE(129956)); (num(t197570) - G.REACH8_3957); }); (t197571 / G.KNOT_3470); }))); double i1_89323 = std::floor(({ Value t197573 = ({ Value t197572 = get(p_89315, NM(78), SITE(129957)); add(t197572, Value(G.REACH8_3957)); }); (num(t197573) / G.KNOT_3470); }));
Value low9_89324 = h4_89318;
{ double i_89325 = i0_89322;
for (; (i_89325 <= i1_89323); (i_89325 = (i_89325 + 1.0))) {
{
Value k_89326 = ({ const Value t197575 = get(self, NM(153), SITE(129958)); ({ const Value t197576[] = {Value(i_89325)}; invoke(t197575, NM(1765), SITE(129959), t197576, uint32_t(1)); }); }); double dx_89327 = ({ Value t197577 = element(k_89326, 0.0); (num(t197577) - num(get(q2_89319, NM(7), SITE(129960)))); }); double dz_89328 = ({ Value t197578 = element(k_89326, 1.0); (num(t197578) - num(get(q2_89319, NM(139), SITE(129961)))); }); double l_89329 = ((dx_89327 * c2_89320) + (dz_89328 * n3_89321));
if (((l_89329 < (0.6 * num(o0_89317))) || (l_89329 > 8000.0))) {
continue;
}
double y_89330 = (num(({ const Value t197579 = get(self, NM(4), SITE(129962)); ({ const Value t197580[] = {Value(({ double t197581 = i_89325; (t197581 * G.KNOT_3470); }))}; invoke(t197579, NM(42), SITE(129963), t197580, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_89330), low9_89324, 0)) {
(void)(low9_89324 = Value(({ Value t197591 = low9_89324; Jmin(num(t197591), num(({ const Value t197582[] = {h4_89318, Value(y_89330), Value(({ double t197590 = ({ Value t197585 = ({ const Value t197583[] = {Value((l_89329 / num(o0_89317))), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t197583, uint32_t(3)); }); (num(t197585) * (1.0 - num(({ const Value t197584[] = {Value((std::fabs(((dz_89328 * c2_89320) - (dx_89327 * n3_89321))) / l_89329)), Value(0.9), Value(1.6)}; call(G.ease_259, undefined, t197584, uint32_t(3)); })))); }); (t197590 * num(({ const Value t197586[] = {Value(({ double t197589 = G.REACH8_3957; (t197589 - std::fabs(({ double t197588 = ({ double t197587 = i_89325; (t197587 * G.KNOT_3470); }); (t197588 - num(get(p_89315, NM(78), SITE(129964)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197586, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197582, uint32_t(3)); }))); })));
}
}
} }
return low9_89324;
}
// wetAt 116209
Value w14913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89476 = c[0]; Value side7_89477 = c[1]; Value j_89478 = c[2]; 
double n3_89479 = (less(side7_89477, Value(0.0), 0) ? 0.0 : 1.0);
Value v_89480 = element(element(get(q2_89476, NM(4), SITE(130207)), n3_89479), j_89478);
if (({ Value t197870 = v_89480; !equal(t197870, ({ 0.0; undefined; })); })) {
return v_89480;
}
Value y_89481 = ({ const Value t197871 = self; ({ const Value t197872[] = {q2_89476, side7_89477, j_89478}; invoke(t197871, NM(3267), SITE(130208), t197872, uint32_t(3)); }); }); Value p_89482 = ({ const Value t197874 = q2_89476; Value t197873 = get(t197874, NM(254), SITE(130209)); if (!truthy(t197873)) { t197873 = ({ const Value t197875 = self; ({ const Value t197876[] = {get(q2_89476, NM(78), SITE(130211)), get(q2_89476, NM(581), SITE(130212))}; invoke(t197875, NM(194), SITE(130213), t197876, uint32_t(2)); }); }); set(t197874, NM(254), t197873, SITE(130210)); } t197873; }); Value z_89483 = ({ const Value t197877 = self; ({ const Value t197878[] = {p_89482, Value((num(side7_89477) * num(({ Value t197879 = (less(side7_89477, Value(0.0), 0) ? get(p_89482, NM(1698), SITE(130214)) : get(p_89482, NM(1699), SITE(130215))); add(t197879, element(get(q2_89476, NM(1006), SITE(130216)), j_89478)); }))))}; invoke(t197877, NM(1707), SITE(130217), t197878, uint32_t(2)); }); });
(void)(v_89480 = (truthy(({ const Value t197885 = ({ const Value t197882 = get(p_89482, NM(1710), SITE(130220)); !truthy(t197882) ? t197882 : Value(less(element(get(q2_89476, NM(1006), SITE(130221)), j_89478), Value(60.0), 0)); }); truthy(t197885) ? t197885 : Value((less(side7_89477, Value(0.0), 1) && !less(({ const Value t197883 = get(self, NM(79), SITE(130222)); ({ const Value t197884[] = {get(p_89482, NM(78), SITE(130223)), z_89483, Value(1.0)}; invoke(t197883, NM(333), SITE(130224), t197884, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t197880 = self; ({ const Value t197881[] = {get(p_89482, NM(78), SITE(130218)), z_89483, y_89481, Value(true)}; invoke(t197880, NM(1509), SITE(130219), t197881, uint32_t(4)); }); })));
if (truthy(({ const bool t197887 = ((!equal(v_89480, null) && less(side7_89477, Value(0.0), 0)) && less(z_89483, Value(90.0), 0)); !t197887 ? Value(t197887) : ({ const Value t197886[] = {get(self, NM(4), SITE(130225)), get(p_89482, NM(78), SITE(130226))}; call(G.ditch_3948, undefined, t197886, uint32_t(2)); }); }))) {
(void)(v_89480 = null);
}
return ({ Value t197889 = element(get(q2_89476, NM(4), SITE(130227)), n3_89479); ({ const Value t197888 = v_89480; put(t197889, j_89478, t197888); t197888; }); });
}
// reap 116754
Value w15016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89997 = c[0]; 
Value all6_89998 = ({ const Value t198931 = get(out10_89997, NM(300), SITE(131189)); truthy(t198931) ? t198931 : Value(array()); });
(void)({ const Value t198932 = self; ({ const Value t198933[] = {all6_89998}; invoke(t198932, NM(2099), SITE(131190), t198933, uint32_t(1)); }); });
(void)({ const Value t198934 = all6_89998; ({ const Value t198935[] = {Value(function(w15017, "", 2, {}, 2))}; invoke(t198934, NM(68), SITE(131191), t198935, uint32_t(1)); }); });
Value V5_89999 = Value(array()); Value some2_90000 = ({ const Value t198936 = all6_89998; ({ const Value t198937[] = {Value(function(w15018, "", 1, {}, 2))}; invoke(t198936, NM(53), SITE(131192), t198937, uint32_t(1)); }); });
if (({ Value t198938 = lengthOf(some2_90000, SITE(131193)); less(t198938, lengthOf(all6_89998, SITE(131194)), 0); })) {
for (Walk t198939(some2_90000); t198939.next();) { Value q2_90004 = t198939.now();
(void)({ const Value t198940 = V5_89999; ({ Arr* t198941 = array(1); spread(t198941, element(q2_90004, 1.0)); const Value t198941r = invoke(t198940, NM(2), SITE(131195), t198941->a, uint32_t(t198941->n)); keep(t198941); t198941r; }); });
}
}
(void)({ const double t198942 = (num(lengthOf(V5_89999, SITE(131196))) / 5.0); set(out10_89997, NM(1041), Value(t198942), SITE(131197)); t198942; });
for (Walk t198943(all6_89998); t198943.next();) { Value q2_90005 = t198943.now();
(void)({ const Value t198944 = V5_89999; ({ Arr* t198945 = array(1); spread(t198945, element(q2_90005, 1.0)); const Value t198945r = invoke(t198944, NM(2), SITE(131198), t198945->a, uint32_t(t198945->n)); keep(t198945); t198945r; }); });
}
(void)({ const Value t198946 = null; set(out10_89997, NM(300), t198946, SITE(131199)); t198946; });
if (truthy(lengthOf(V5_89999, SITE(131200)))) {
(void)({ const Value t198950 = ({ const Value t198947 = get(self, NM(339), SITE(131201)); ({ const Value t198948[] = {TX(2495), ({ const Value t198949[] = {V5_89999}; construct(global(NM(540), SITE(131202)), t198949, uint32_t(1)); })}; invoke(t198947, NM(1797), SITE(131203), t198948, uint32_t(2)); }); }); set(out10_89997, NM(250), t198950, SITE(131204)); t198950; });
}
if (truthy(get(out10_89997, NM(1702), SITE(131205)))) {
{
if (truthy(get(get(out10_89997, NM(1702), SITE(131206)), NM(146), SITE(131207)))) {
(void)({ const Value t198954 = ({ const Value t198951 = get(self, NM(339), SITE(131208)); ({ const Value t198952[] = {TX(1847), ({ const Value t198953 = get(out10_89997, NM(1702), SITE(131209)); invoke(t198953, NM(587), SITE(131210), nullptr, uint32_t(0)); })}; invoke(t198951, NM(1797), SITE(131211), t198952, uint32_t(2)); }); }); set(out10_89997, NM(79), t198954, SITE(131212)); t198954; });
}
(void)({ const Value t198955 = null; set(out10_89997, NM(1702), t198955, SITE(131213)); t198955; });
}
}
if (truthy(get(out10_89997, NM(3249), SITE(131214)))) {
{
(void)({ const Value t198959 = ({ const Value t198956 = get(self, NM(339), SITE(131215)); ({ const Value t198957[] = {TX(288), ({ const Value t198958[] = {get(out10_89997, NM(3249), SITE(131216))}; construct(global(NM(540), SITE(131217)), t198958, uint32_t(1)); })}; invoke(t198956, NM(1797), SITE(131218), t198957, uint32_t(2)); }); }); set(out10_89997, NM(3249), t198959, SITE(131219)); t198959; });
}
}
return out10_89997;
}
// grove 116773
Value w15019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90006 = c[0]; 
Value q2_90007 = ({ const Value t198961 = self; ({ const Value t198962[] = {k_90006}; invoke(t198961, NM(1473), SITE(131220), t198962, uint32_t(1)); }); });
(void)({ const Value t198963 = self; ({ const Value t198964[] = {q2_90007, Value((num(k_90006) * G.WOOD6_3954))}; invoke(t198963, NM(3283), SITE(131221), t198964, uint32_t(2)); }); });
(void)({ const Value t198965 = self; ({ const Value t198966[] = {q2_90007, Value(((num(k_90006) * G.WOOD6_3954) + 100.0))}; invoke(t198965, NM(3283), SITE(131222), t198966, uint32_t(2)); }); });
return ({ const Value t198967 = self; ({ const Value t198968[] = {q2_90007}; invoke(t198967, NM(3284), SITE(131223), t198968, uint32_t(1)); }); });
}
// function 117289
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   Box* X_90591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_90600 = c[0]; 
return Value(({ double t200045 = std::fabs(({ Value t200044 = get(e_90600, NM(78), SITE(132113)); (num(t200044) - num(X_90591->v)); })); less(Value(t200045), add(get(G.STOP_813, NM(131), SITE(132114)), Value(40.0)), 0); }));
}
// function 118807
Value w15267(const Call& c) { (void)c;   const Value s2_91507 = c.fn->held_()[0];  Value i_91508 = c[0]; 
return ({ const Value t202212[] = {({ const Value t202213 = s2_91507; ({ const Value t202214[] = {i_91508, add(i_91508, Value(2.0))}; invoke(t202213, NM(232), SITE(134463), t202214, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(134462)), undefined, t202212, uint32_t(2)); });
}
// e 119776
Value f15287(Value s2_91595, Value q2_91590) { 
double l_91596 = ({ const double t202344 = ({ double t202343 = ({ Value t202341 = element(s2_91595, 0.0); (num(t202341) - num(element(q2_91590, 0.0))); }); Jhypot(t202343, ({ Value t202342 = element(s2_91595, 1.0); (num(t202342) - num(element(q2_91590, 1.0))); })); }); truthy(t202344) ? t202344 : 1.0; }); double k_91597 = (Jmin(num(element(q2_91590, 2.0)), (l_91596 / 2.0)) / l_91596);
return listed({({ Value t202346 = element(q2_91590, 0.0); add(t202346, Value((({ Value t202345 = element(s2_91595, 0.0); (num(t202345) - num(element(q2_91590, 0.0))); }) * k_91597))); }), ({ Value t202348 = element(q2_91590, 1.0); add(t202348, Value((({ Value t202347 = element(s2_91595, 1.0); (num(t202347) - num(element(q2_91590, 1.0))); }) * k_91597))); })});
}
// face 120479
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91728 = c[0]; 
if (equal(({ const Value t202864 = get(get(P15_91728, NM(143), SITE(134666)), NM(734), SITE(134667)); truthy(t202864) ? t202864 : TX(599); }), TX(599))) {
(void)({ const Value t202865[] = {P15_91728, G.PATOKA_4065, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_4058, undefined, t202865, uint32_t(3)); });
}
return undefined;
}
// face 121420
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91901 = c[0]; 
(void)({ const Value t203932 = P15_91901; ({ const Value t203933[] = {({ const Value t203934[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx2_4025, undefined, t203934, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203932, NM(202), SITE(134969), t203933, uint32_t(2)); }); });
return undefined;
}
// rear 124117
Value w15600(const Call& c) { (void)c;     Value P15_92407 = c[0]; 
(void)f4960(P15_92407, 0.0);
return undefined;
}
// moontail 124206
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92420 = c[0]; Value w_92421 = c[1]; Value y_92422 = c[2]; 
Value d_92423 = ({ const Value t207025[] = {Value((-num(w_92421))), y_92422, w_92421, add(y_92422, Value(18.0)), Value(3.0)}; call(G.bx2_4025, undefined, t207025, uint32_t(5)); });
(void)({ const Value t207026 = P15_92420; ({ const Value t207027[] = {d_92423, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t207026, NM(202), SITE(135996), t207027, uint32_t(2)); }); });
(void)({ const Value t207028 = P15_92420; ({ const Value t207029[] = {d_92423, y_92422, add(y_92422, Value(18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207028, NM(266), SITE(135997), t207029, uint32_t(4)); }); });
(void)({ const Value t207030[] = {P15_92420, TX(47), ({ const Value t207031[] = {Value((num(w_92421) - 42.0)), add(y_92422, Value(5.0)), Value((num(w_92421) - 6.0)), add(y_92422, Value(13.0)), Value(3.0)}; call(G.bx2_4025, undefined, t207031, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207030, uint32_t(3)); });
(void)({ const Value t207032[] = {P15_92420, TX(1937), ({ const Value t207033[] = {Value((num(w_92421) - 54.0)), add(y_92422, Value(5.0)), Value((num(w_92421) - 47.0)), add(y_92422, Value(13.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207033, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207032, uint32_t(3)); });
(void)({ const Value t207034 = P15_92420; ({ const Value t207035[] = {TX(2595), ({ const Value t207036[] = {Value((num(w_92421) - 72.0)), add(y_92422, Value(6.0)), Value((num(w_92421) - 60.0)), add(y_92422, Value(12.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207036, uint32_t(5)); })}; invoke(t207034, NM(287), SITE(135998), t207035, uint32_t(2)); }); });
return undefined;
}
// memo 124732
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value k_92525 = c[0]; Value f3_92526 = c[1]; 
Value v_92527 = ({ const Value t207573 = G.kept11_4152; ({ const Value t207574[] = {k_92525}; invoke(t207573, NM(197), SITE(136153), t207574, uint32_t(1)); }); });
if (!truthy(v_92527)) {
(void)({ const Value t207575 = G.kept11_4152; ({ const Value t207576[] = {k_92525, (v_92527 = call(f3_92526, undefined, nullptr, uint32_t(0)))}; invoke(t207575, NM(200), SITE(136154), t207576, uint32_t(2)); }); });
}
return v_92527;
}
// rear 127121
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93276 = c[0]; 
(void)({ const Value t212321 = P15_93276; ({ const Value t212322[] = {({ const Value t212323[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4186, undefined, t212323, uint32_t(4)); }), TX(242)}; invoke(t212321, NM(202), SITE(137805), t212322, uint32_t(2)); }); });
(void)({ const Value t212324 = P15_93276; ({ const Value t212325[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t212324, NM(719), SITE(137806), t212325, uint32_t(3)); }); });
(void)({ const Value t212326[] = {P15_93276, ({ const Value t212327[] = {G.E41r_4210}; call(G.half2_4181, undefined, t212327, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4188, undefined, t212326, uint32_t(6)); });
(void)({ const Value t212328 = P15_93276; ({ const Value t212329[] = {({ const Value t212330[] = {TX(10246)}; call(G.run4_4184, undefined, t212330, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t212328, NM(570), SITE(137807), t212329, uint32_t(4)); }); });
(void)({ const Value t212331 = P15_93276; ({ const Value t212332[] = {({ const Value t212333[] = {TX(10247)}; call(G.half2_4181, undefined, t212333, uint32_t(1)); }), TX(242)}; invoke(t212331, NM(202), SITE(137808), t212332, uint32_t(2)); }); });
(void)({ const Value t212334 = P15_93276; ({ const Value t212335[] = {({ const Value t212336[] = {TX(10248)}; call(G.half2_4181, undefined, t212336, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(349)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t212334, NM(266), SITE(137809), t212335, uint32_t(4)); }); });
Value S37_93277 = ({ const Value t212337[] = {TX(10249)}; call(G.half2_4181, undefined, t212337, uint32_t(1)); });
(void)({ const Value t212338 = P15_93276; ({ const Value t212339[] = {({ const Value t212340[] = {TX(10250)}; call(G.half2_4181, undefined, t212340, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t212338, NM(202), SITE(137810), t212339, uint32_t(3)); }); });
(void)({ const Value t212341 = P15_93276; ({ const Value t212342[] = {S37_93277}; invoke(t212341, NM(202), SITE(137811), t212342, uint32_t(1)); }); });
(void)({ const Value t212343 = P15_93276; ({ const Value t212344[] = {S37_93277, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1850), Value(0.62)}), listed({Value(0.3), TX(356), Value(0.3)}), listed({Value(0.55), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212343, NM(266), SITE(137812), t212344, uint32_t(4)); }); });
(void)({ const Value t212345 = P15_93276; ({ const Value t212346[] = {({ const Value t212347[] = {TX(10251)}; call(G.arch2_4182, undefined, t212347, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t212345, NM(204), SITE(137813), t212346, uint32_t(4)); }); });
(void)({ const Value t212348 = P15_93276; ({ const Value t212349[] = {({ const Value t212350[] = {TX(10252)}; call(G.run4_4184, undefined, t212350, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t212348, NM(570), SITE(137814), t212349, uint32_t(4)); }); });
(void)({ const Value t212351 = P15_93276; ({ const Value t212352[] = {({ const Value t212353[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4186, undefined, t212353, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t212351, NM(202), SITE(137815), t212352, uint32_t(3)); }); });
(void)({ const Value t212354 = P15_93276; ({ const Value t212355[] = {TX(362), ({ const Value t212356[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4186, undefined, t212356, uint32_t(5)); }), TX(8997)}; invoke(t212354, NM(287), SITE(137816), t212355, uint32_t(3)); }); });
(void)({ const Value t212357 = P15_93276; ({ const Value t212358[] = {({ const Value t212359[] = {TX(10253)}; call(G.half2_4181, undefined, t212359, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t212357, NM(266), SITE(137817), t212358, uint32_t(4)); }); });
(void)({ const Value t212360 = P15_93276; ({ const Value t212361[] = {({ const Value t212362[] = {TX(10254)}; call(G.arch2_4182, undefined, t212362, uint32_t(1)); }), Value(0.35), TX(289), Value(0.4)}; invoke(t212360, NM(204), SITE(137818), t212361, uint32_t(4)); }); });
(void)({ const Value t212363 = P15_93276; ({ const Value t212364[] = {({ const Value t212365[] = {TX(10255)}; call(G.run4_4184, undefined, t212365, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t212363, NM(570), SITE(137819), t212364, uint32_t(4)); }); });
(void)({ const Value t212366 = P15_93276; ({ const Value t212367[] = {({ const Value t212368[] = {TX(10256)}; call(G.run4_4184, undefined, t212368, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t212366, NM(570), SITE(137820), t212367, uint32_t(4)); }); });
Value H6_93278 = ({ const Value t212369[] = {TX(10257)}; call(G.half2_4181, undefined, t212369, uint32_t(1)); });
(void)({ const Value t212370 = P15_93276; ({ const Value t212371[] = {H6_93278, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.6), TX(356), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t212370, NM(266), SITE(137821), t212371, uint32_t(4)); }); });
(void)({ const Value t212372 = P15_93276; ({ const Value t212373[] = {H6_93278, Value(0.35), TX(2576), Value(0.35)}; invoke(t212372, NM(204), SITE(137822), t212373, uint32_t(4)); }); });
(void)({ const Value t212374 = P15_93276; ({ const Value t212375[] = {({ const Value t212376[] = {TX(10258)}; call(G.arch2_4182, undefined, t212376, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212374, NM(204), SITE(137823), t212375, uint32_t(4)); }); });
(void)({ const Value t212377 = P15_93276; ({ const Value t212378[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t212377, NM(631), SITE(137824), t212378, uint32_t(4)); }); });
Value G17_93279 = ({ const Value t212379[] = {TX(10259)}; call(G.half2_4181, undefined, t212379, uint32_t(1)); });
(void)({ const Value t212380 = P15_93276; ({ const Value t212381[] = {G17_93279}; invoke(t212380, NM(202), SITE(137825), t212381, uint32_t(1)); }); });
(void)({ const Value t212382 = P15_93276; ({ const Value t212383[] = {G17_93279, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.5), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t212382, NM(266), SITE(137826), t212383, uint32_t(4)); }); });
(void)({ const Value t212384 = P15_93276; ({ const Value t212385[] = {({ const Value t212386[] = {TX(10260)}; call(G.arch2_4182, undefined, t212386, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t212384, NM(204), SITE(137827), t212385, uint32_t(4)); }); });
Value L3_93280 = TX(10261);
(void)({ const Value t212387 = P15_93276; ({ const Value t212388[] = {({ const Value t212389[] = {TX(10262)}; call(G.shut_4183, undefined, t212389, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212387, NM(127), SITE(137828), t212388, uint32_t(2)); }); });
(void)({ const Value t212390 = P15_93276; ({ const Value t212391[] = {({ const Value t212392[] = {L3_93280}; call(G.shut_4183, undefined, t212392, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t212390, NM(127), SITE(137829), t212391, uint32_t(2)); }); });
(void)({ const Value t212393 = P15_93276; ({ const Value t212394[] = {({ const Value t212395[] = {L3_93280}; call(G.shut_4183, undefined, t212395, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t212393, NM(1869), SITE(137830), t212394, uint32_t(4)); }); });
for (Walk t212396(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t212396.next();) { Value y_93283 = t212396.now();
(void)({ const Value t212397 = P15_93276; ({ const Value t212398[] = {glue({TX(10263), y_93283, TX(10264)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t212397, NM(570), SITE(137831), t212398, uint32_t(4)); }); });
}
(void)({ const Value t212399 = P15_93276; ({ const Value t212400[] = {TX(47), ({ const Value t212401[] = {TX(10265)}; call(G.shut_4183, undefined, t212401, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t212399, NM(287), SITE(137832), t212400, uint32_t(3)); }); });
(void)({ const Value t212402 = P15_93276; ({ const Value t212403[] = {TX(1937), ({ const Value t212404[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4185, undefined, t212404, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t212402, NM(287), SITE(137833), t212403, uint32_t(3)); }); });
(void)({ const Value t212405 = P15_93276; ({ const Value t212406[] = {({ const Value t212407[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4185, undefined, t212407, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t212405, NM(570), SITE(137834), t212406, uint32_t(4)); }); });
(void)({ const Value t212408 = P15_93276; ({ const Value t212409[] = {({ const Value t212410[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov3_4185, undefined, t212410, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t212408, NM(570), SITE(137835), t212409, uint32_t(4)); }); });
(void)({ const Value t212411 = P15_93276; ({ const Value t212412[] = {({ const Value t212413[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov3_4185, undefined, t212413, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t212411, NM(570), SITE(137836), t212412, uint32_t(4)); }); });
(void)({ const Value t212414 = P15_93276; ({ const Value t212415[] = {({ const Value t212416[] = {TX(10266)}; call(G.shut_4183, undefined, t212416, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t212414, NM(127), SITE(137837), t212415, uint32_t(2)); }); });
(void)({ const Value t212417 = P15_93276; ({ const Value t212418[] = {({ const Value t212419[] = {L3_93280}; call(G.shut_4183, undefined, t212419, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t212417, NM(1869), SITE(137838), t212418, uint32_t(4)); }); });
(void)({ const Value t212420 = P15_93276; ({ const Value t212421[] = {({ const Value t212422[] = {TX(10267)}; call(G.run4_4184, undefined, t212422, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t212420, NM(570), SITE(137839), t212421, uint32_t(4)); }); });
(void)({ const Value t212423 = P15_93276; ({ const Value t212424[] = {({ const Value t212425[] = {TX(10268)}; call(G.half2_4181, undefined, t212425, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t212423, NM(266), SITE(137840), t212424, uint32_t(4)); }); });
(void)({ const Value t212426 = P15_93276; ({ const Value t212427[] = {({ const Value t212428[] = {TX(10269)}; call(G.half2_4181, undefined, t212428, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(356), Value(0.36)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t212426, NM(266), SITE(137841), t212427, uint32_t(4)); }); });
(void)({ const Value t212429 = P15_93276; ({ const Value t212430[] = {({ const Value t212431[] = {TX(10270)}; call(G.shut_4183, undefined, t212431, uint32_t(1)); }), TX(242)}; invoke(t212429, NM(127), SITE(137842), t212430, uint32_t(2)); }); });
(void)({ const Value t212432 = P15_93276; ({ const Value t212433[] = {({ const Value t212434[] = {TX(10270)}; call(G.shut_4183, undefined, t212434, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t212432, NM(1869), SITE(137843), t212433, uint32_t(4)); }); });
(void)({ const Value t212435 = P15_93276; ({ const Value t212436[] = {({ const Value t212437[] = {TX(10271)}; call(G.run4_4184, undefined, t212437, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212435, NM(570), SITE(137844), t212436, uint32_t(4)); }); });
Value D10_93281 = ({ const Value t212438[] = {TX(10272)}; call(G.half2_4181, undefined, t212438, uint32_t(1)); });
(void)({ const Value t212439 = P15_93276; ({ const Value t212440[] = {D10_93281, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t212439, NM(202), SITE(137845), t212440, uint32_t(2)); }); });
(void)({ const Value t212441 = P15_93276; ({ const Value t212442[] = {D10_93281, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t212441, NM(266), SITE(137846), t212442, uint32_t(4)); }); });
(void)({ const Value t212443 = P15_93276; ({ const Value t212444[] = {({ const Value t212445[] = {TX(10273)}; call(G.arch2_4182, undefined, t212445, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t212443, NM(204), SITE(137847), t212444, uint32_t(4)); }); });
(void)({ const Value t212446 = P15_93276; ({ const Value t212447[] = {({ const Value t212448[] = {TX(10274)}; call(G.half2_4181, undefined, t212448, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212446, NM(202), SITE(137848), t212447, uint32_t(2)); }); });
(void)({ const Value t212449 = P15_93276; ({ const Value t212450[] = {({ const Value t212451[] = {TX(10275)}; call(G.arch2_4182, undefined, t212451, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t212449, NM(204), SITE(137849), t212450, uint32_t(4)); }); });
(void)({ const Value t212452 = P15_93276; ({ const Value t212453[] = {({ const Value t212454[] = {TX(10276)}; call(G.half2_4181, undefined, t212454, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t212452, NM(266), SITE(137850), t212453, uint32_t(4)); }); });
Value T5_93282 = ({ const Value t212455[] = {TX(10277)}; call(G.half2_4181, undefined, t212455, uint32_t(1)); });
(void)({ const Value t212456 = P15_93276; ({ const Value t212457[] = {T5_93282, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212456, NM(202), SITE(137851), t212457, uint32_t(2)); }); });
(void)({ const Value t212458 = P15_93276; ({ const Value t212459[] = {T5_93282, Value(0.4), TX(242), Value(0.8)}; invoke(t212458, NM(204), SITE(137852), t212459, uint32_t(4)); }); });
(void)({ const Value t212460 = P15_93276; ({ const Value t212461[] = {({ const Value t212462[] = {TX(10278)}; call(G.half2_4181, undefined, t212462, uint32_t(1)); }), TX(242)}; invoke(t212460, NM(202), SITE(137853), t212461, uint32_t(2)); }); });
{ double y_93284 = 20.0;
for (; (y_93284 < 31.0); (void)(y_93284 = (y_93284 + 1.5))) {
(void)({ const Value t212464 = P15_93276; ({ const Value t212465[] = {glue({TX(260), ({ const Value t212466[] = {Value(((-16.4) - ((y_93284 - 20.0) * 0.3)))}; call(G.R_4177, undefined, t212466, uint32_t(1)); }), TX(1), Value(y_93284), TX(9422), ({ const Value t212467[] = {Value((16.4 + ((y_93284 - 20.0) * 0.3)))}; call(G.R_4177, undefined, t212467, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t212464, NM(204), SITE(137854), t212465, uint32_t(4)); }); });
} }
{ double x_93285 = (-15.0);
for (; (x_93285 <= 15.0); (void)(x_93285 = (x_93285 + 1.9))) {
(void)({ const Value t212469 = P15_93276; ({ const Value t212470[] = {glue({TX(260), Value(x_93285), TX(10279)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t212469, NM(204), SITE(137855), t212470, uint32_t(4)); }); });
} }
(void)({ const Value t212471 = P15_93276; ({ const Value t212472[] = {({ const Value t212473[] = {TX(10280)}; call(G.shut_4183, undefined, t212473, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t212471, NM(127), SITE(137856), t212472, uint32_t(2)); }); });
for (Walk t212474(listed({Value((-1.0)), Value(1.0)})); t212474.next();) { Value s2_93286 = t212474.now();
{
(void)({ const Value t212475 = P15_93276; ({ const Value t212476[] = {({ const Value t212477[] = {Value((num(s2_93286) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov3_4185, undefined, t212477, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t212475, NM(202), SITE(137857), t212476, uint32_t(3)); }); });
(void)({ const Value t212478 = P15_93276; ({ const Value t212479[] = {Value((num(s2_93286) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t212478, NM(898), SITE(137858), t212479, uint32_t(5)); }); });
(void)({ const Value t212480 = P15_93276; ({ const Value t212481[] = {({ const Value t212482[] = {Value((num(s2_93286) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov3_4185, undefined, t212482, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t212480, NM(204), SITE(137859), t212481, uint32_t(4)); }); });
}
}
(void)({ const Value t212483 = P15_93276; ({ const Value t212484[] = {({ const Value t212485[] = {TX(10281)}; call(G.run4_4184, undefined, t212485, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212483, NM(570), SITE(137860), t212484, uint32_t(4)); }); });
return undefined;
}
// under9 129318
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93690 = c[0]; Value w_93691 = c[1]; Value y02_93692 = c[2]; Value y12_93693 = c[3]; 
return ({ const Value t216841 = P15_93690; ({ const Value t216842[] = {({ const Value t216843[] = {Value(0.0), Value((num(add(y02_93692, y12_93693)) / 2.0)), w_93691, Value((num(y12_93693) - num(y02_93692))), Value(2.0)}; call(G.box7_4235, undefined, t216843, uint32_t(5)); }), y02_93692, y12_93693, listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.5), TX(242), Value(0.85)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t216841, NM(266), SITE(139301), t216842, uint32_t(4)); }); });
}
// rear 130339
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93903 = c[0]; 
Value D10_93904 = ({ const Value t218491[] = {G.B22_4254}; call(G.sym_4232, undefined, t218491, uint32_t(1)); }); Value R5_93905 = ({ const Value t218492[] = {TX(11481)}; call(G.sym_4232, undefined, t218492, uint32_t(1)); });
(void)({ const Value t218493 = P15_93903; ({ const Value t218494[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t218493, NM(719), SITE(139966), t218494, uint32_t(3)); }); });
(void)({ const Value t218495[] = {P15_93903, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t218495, uint32_t(4)); });
(void)({ const Value t218496 = P15_93903; ({ const Value t218497[] = {TX(11482), TX(2602)}; invoke(t218496, NM(202), SITE(139967), t218497, uint32_t(2)); }); });
(void)({ const Value t218498 = P15_93903; ({ const Value t218499[] = {({ const Value t218500[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4234, undefined, t218500, uint32_t(4)); }), TX(242)}; invoke(t218498, NM(202), SITE(139968), t218499, uint32_t(2)); }); });
(void)({ const Value t218501 = P15_93903; ({ const Value t218502[] = {D10_93904}; invoke(t218501, NM(202), SITE(139969), t218502, uint32_t(1)); }); });
(void)({ const Value t218503[] = {P15_93903, D10_93904, Value(86.0), Value(36.0), Value(182.0)}; call(G.round12_4236, undefined, t218503, uint32_t(5)); });
(void)({ const Value t218504[] = {P15_93903, D10_93904, Value(90.0), Value(112.0), Value(125.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t218504, uint32_t(7)); });
(void)({ const Value t218505 = P15_93903; ({ const Value t218506[] = {R5_93905, TX(2632)}; invoke(t218505, NM(202), SITE(139970), t218506, uint32_t(2)); }); });
(void)({ const Value t218507 = P15_93903; ({ const Value t218508[] = {R5_93905, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218507, NM(266), SITE(139971), t218508, uint32_t(4)); }); });
(void)({ const Value t218509 = P15_93903; ({ const Value t218510[] = {({ const Value t218511[] = {TX(11483)}; call(G.sym_4232, undefined, t218511, uint32_t(1)); })}; invoke(t218509, NM(202), SITE(139972), t218510, uint32_t(1)); }); });
(void)({ const Value t218512 = P15_93903; ({ const Value t218513[] = {({ const Value t218514[] = {TX(11483)}; call(G.sym_4232, undefined, t218514, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t218512, NM(266), SITE(139973), t218513, uint32_t(4)); }); });
Value m3_93906 = ({ const Value t218515[] = {TX(11484)}; call(G.sym_4232, undefined, t218515, uint32_t(1)); });
(void)({ const Value t218516 = P15_93903; ({ const Value t218517[] = {m3_93906, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(0.25), TX(356), Value(0.1)}), listed({Value(0.7), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t218516, NM(266), SITE(139974), t218517, uint32_t(4)); }); });
(void)({ const Value t218518 = P15_93903; ({ const Value t218519[] = {TX(11485), Value(0.45), TX(2576), Value(0.55)}; invoke(t218518, NM(204), SITE(139975), t218519, uint32_t(4)); }); });
(void)({ const Value t218520 = P15_93903; ({ const Value t218521[] = {TX(11486), Value(0.55), TX(2576), Value(0.85)}; invoke(t218520, NM(570), SITE(139976), t218521, uint32_t(4)); }); });
Value W9_93907 = TX(11487);
(void)({ const Value t218522[] = {P15_93903, W9_93907, TX(11488), Value(136.0), Value(172.0)}; call(G.pane7_4239, undefined, t218522, uint32_t(5)); });
(void)({ const Value t218523 = P15_93903; ({ const Value t218524[] = {W9_93907, Value(0.5), TX(2576), Value(0.7)}; invoke(t218523, NM(204), SITE(139977), t218524, uint32_t(4)); }); });
(void)({ const Value t218525 = P15_93903; ({ const Value t218526[] = {({ const Value t218527[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4235, undefined, t218527, uint32_t(5)); }), TX(363)}; invoke(t218525, NM(202), SITE(139978), t218526, uint32_t(2)); }); });
(void)({ const Value t218528 = P15_93903; ({ const Value t218529[] = {({ const Value t218530[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4235, undefined, t218530, uint32_t(5)); }), TX(2603), Value(0.8)}; invoke(t218528, NM(202), SITE(139979), t218529, uint32_t(3)); }); });
(void)({ const Value t218531 = P15_93903; ({ const Value t218532[] = {({ const Value t218533[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4235, undefined, t218533, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t218531, NM(204), SITE(139980), t218532, uint32_t(4)); }); });
(void)({ const Value t218534 = P15_93903; ({ const Value t218535[] = {TX(11489), Value(0.5), TX(2576), Value(0.8)}; invoke(t218534, NM(570), SITE(139981), t218535, uint32_t(4)); }); });
Value N8_93908 = ({ const Value t218536[] = {TX(11490)}; call(G.sym_4232, undefined, t218536, uint32_t(1)); });
(void)({ const Value t218537 = P15_93903; ({ const Value t218538[] = {N8_93908, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.15)}), listed({Value(0.88), TX(1850), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t218537, NM(266), SITE(139982), t218538, uint32_t(4)); }); });
(void)({ const Value t218539 = P15_93903; ({ const Value t218540[] = {TX(11491), Value(0.4), TX(356), Value(0.7)}; invoke(t218539, NM(204), SITE(139983), t218540, uint32_t(4)); }); });
(void)({ const Value t218541 = P15_93903; ({ const Value t218542[] = {TX(11492), Value(0.5), TX(289), Value(0.35)}; invoke(t218541, NM(204), SITE(139984), t218542, uint32_t(4)); }); });
(void)({ const Value t218543 = P15_93903; ({ const Value t218544[] = {({ const Value t218545[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4235, undefined, t218545, uint32_t(5)); }), TX(2603)}; invoke(t218543, NM(202), SITE(139985), t218544, uint32_t(2)); }); });
(void)({ const Value t218546 = P15_93903; ({ const Value t218547[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t218546, NM(631), SITE(139986), t218547, uint32_t(4)); }); });
Value T5_93909 = TX(11493); Value t_93910 = TX(11494);
(void)({ const Value t218548 = P15_93903; ({ const Value t218549[] = {T5_93909, TX(2619)}; invoke(t218548, NM(127), SITE(139987), t218549, uint32_t(2)); }); });
(void)({ const Value t218550 = P15_93903; ({ const Value t218551[] = {T5_93909, Value(0.35), TX(2576), Value(0.7)}; invoke(t218550, NM(570), SITE(139988), t218551, uint32_t(4)); }); });
(void)({ const Value t218552 = P15_93903; ({ const Value t218553[] = {TX(47), t_93910, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218552, NM(287), SITE(139989), t218553, uint32_t(3)); }); });
(void)({ const Value t218554 = P15_93903; ({ const Value t218555[] = {TX(1937), TX(11495), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t218554, NM(287), SITE(139990), t218555, uint32_t(3)); }); });
{ double x_93913 = 59.0;
for (; (x_93913 < 67.6); (void)(x_93913 = (x_93913 + 1.3))) {
(void)({ const Value t218557 = P15_93903; ({ const Value t218558[] = {glue({TX(260), Value(x_93913), TX(11496), Value(x_93913), TX(1), Value((77.8 - (Jpow(std::fabs((x_93913 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8997), Value(0.7)}; invoke(t218557, NM(570), SITE(139991), t218558, uint32_t(4)); }); });
} }
Value V5_93911 = ({ const Value t218559[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4235, undefined, t218559, uint32_t(5)); });
(void)({ const Value t218560 = P15_93903; ({ const Value t218561[] = {V5_93911, TX(2619)}; invoke(t218560, NM(127), SITE(139992), t218561, uint32_t(2)); }); });
(void)({ const Value t218562 = P15_93903; ({ const Value t218563[] = {V5_93911, Value(0.35), TX(2576), Value(0.7)}; invoke(t218562, NM(570), SITE(139993), t218563, uint32_t(4)); }); });
(void)({ const Value t218564 = P15_93903; ({ const Value t218565[] = {TX(2595), ({ const Value t218566[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4235, undefined, t218566, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t218564, NM(287), SITE(139994), t218565, uint32_t(3)); }); });
{ double x_93914 = 59.6;
for (; (x_93914 < 67.0); (void)(x_93914 = (x_93914 + 1.2))) {
(void)({ const Value t218568 = P15_93903; ({ const Value t218569[] = {glue({TX(260), Value(x_93914), TX(11497)}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218568, NM(570), SITE(139995), t218569, uint32_t(4)); }); });
} }
Value K_93912 = ({ const Value t218570[] = {TX(11498)}; call(G.sym_4232, undefined, t218570, uint32_t(1)); });
(void)({ const Value t218571 = P15_93903; ({ const Value t218572[] = {K_93912, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218571, NM(202), SITE(139996), t218572, uint32_t(2)); }); });
(void)({ const Value t218573 = P15_93903; ({ const Value t218574[] = {K_93912, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2576), Value(0.6)}), listed({Value(0.25), TX(2576), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.66), TX(263), Value(0.5)}), listed({Value(0.8), TX(2576), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218573, NM(266), SITE(139997), t218574, uint32_t(4)); }); });
(void)({ const Value t218575 = P15_93903; ({ const Value t218576[] = {K_93912, Value(0.4), TX(2576), Value(0.7)}; invoke(t218575, NM(204), SITE(139998), t218576, uint32_t(4)); }); });
return undefined;
}
// oil 132609
Value w15997(const Call& c) { (void)c;     Value t_94487 = c[0]; 
return Value(less(({ const Value t222448 = get(t_94487, NM(2541), SITE(141515)); truthy(t222448) ? t222448 : Value(0.0); }), Value(0.7), 0));
}
// rocker 132661
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94515 = c[0]; Value x_94516 = c[1]; Value y_94517 = c[2]; Value t222472 = c[3]; if (t222472.undef()) t222472 = Value(2.6); Value w_94518 = t222472; Value t222473 = c[4]; if (t222473.undef()) t222473 = Value(4.2); Value h4_94519 = t222473; Value t222474 = c[5]; if (t222474.undef()) t222474 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_94520 = t222474; 
(void)({ const Value t222475 = P15_94515; ({ const Value t222476[] = {({ const Value t222477[] = {x_94516, y_94517, w_94518, h4_94519, Value(0.3)}; call(G.box7_4235, undefined, t222477, uint32_t(5)); }), TX(242)}; invoke(t222475, NM(202), SITE(141529), t222476, uint32_t(2)); }); });
(void)({ const Value t222478 = P15_94515; ({ const Value t222479[] = {({ const Value t222480[] = {x_94516, y_94517, w_94518, h4_94519, Value(0.3)}; call(G.box7_4235, undefined, t222480, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.85)}; invoke(t222478, NM(204), SITE(141530), t222479, uint32_t(4)); }); });
(void)({ const Value t222481 = P15_94515; ({ const Value t222482[] = {({ const Value t222483[] = {x_94516, y_94517, Value((num(w_94518) - 0.9)), Value((num(h4_94519) - 1.0)), Value(0.2)}; call(G.box7_4235, undefined, t222483, uint32_t(5)); }), Value((num(y_94517) - (num(h4_94519) / 2.0))), add(y_94517, Value((num(h4_94519) / 2.0))), listed({listed({Value(0.0), face5_94520, Value(0.5)}), listed({Value(0.5), face5_94520}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t222481, NM(266), SITE(141531), t222482, uint32_t(4)); }); });
return undefined;
}
// draw 134010
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94919 = c[0]; 
(void)({ const Value t224834 = P15_94919; ({ const Value t224835[] = {({ const Value t224836[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4234, undefined, t224836, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t224834, NM(204), SITE(142454), t224835, uint32_t(4)); }); });
(void)({ const Value t224837 = P15_94919; ({ const Value t224838[] = {({ const Value t224839[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t224839, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t224837, NM(204), SITE(142455), t224838, uint32_t(4)); }); });
(void)({ const Value t224840 = P15_94919; ({ const Value t224841[] = {({ const Value t224842[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4234, undefined, t224842, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t224840, NM(204), SITE(142456), t224841, uint32_t(4)); }); });
{ double i_94920 = 0.0;
for (; (i_94920 < 52.0); (i_94920 = (i_94920 + 1.0))) {
{
double a2_94921 = (i_94920 * 0.1208);
(void)({ const Value t224844 = P15_94919; ({ const Value t224845[] = {glue({TX(260), ({ const Value t224846 = Value((14.9 * std::cos(a2_94921))); ({ const Value t224847[] = {Value(2.0)}; invoke(t224846, NM(195), SITE(142457), t224847, uint32_t(1)); }); }), TX(1), ({ const Value t224848 = Value((14.9 * std::sin(a2_94921))); ({ const Value t224849[] = {Value(2.0)}; invoke(t224848, NM(195), SITE(142458), t224849, uint32_t(1)); }); }), TX(241), ({ const Value t224850 = Value((15.5 * std::cos(a2_94921))); ({ const Value t224851[] = {Value(2.0)}; invoke(t224850, NM(195), SITE(142459), t224851, uint32_t(1)); }); }), TX(1), ({ const Value t224852 = Value((15.5 * std::sin(a2_94921))); ({ const Value t224853[] = {Value(2.0)}; invoke(t224852, NM(195), SITE(142460), t224853, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t224844, NM(204), SITE(142461), t224845, uint32_t(4)); }); });
}
} }
for (Walk t224854(listed({Value(4.0), Value(176.0), Value(270.0)})); t224854.next();) { Value a2_94922 = t224854.now();
{
double c2_94923 = std::cos(((num(a2_94922) * M_PI) / 180.0)); double s2_94924 = std::sin(((num(a2_94922) * M_PI) / 180.0)); Value S37_94926 = glue({TX(260), f16053(4.0, 3.4, c2_94923, s2_94924), TX(241), f16053(10.0, 2.3, c2_94923, s2_94924), TX(241), f16053(15.0, 2.8, c2_94923, s2_94924), TX(241), f16053(15.0, (-2.8), c2_94923, s2_94924), TX(241), f16053(10.0, (-2.3), c2_94923, s2_94924), TX(241), f16053(4.0, (-3.4), c2_94923, s2_94924), TX(262)});
(void)({ const Value t224855 = P15_94919; ({ const Value t224856[] = {S37_94926, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224855, NM(202), SITE(142462), t224856, uint32_t(2)); }); });
(void)({ const Value t224857 = P15_94919; ({ const Value t224858[] = {S37_94926, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t224857, NM(204), SITE(142463), t224858, uint32_t(4)); }); });
(void)({ const Value t224859 = P15_94919; ({ const Value t224860[] = {glue({TX(260), f16053(8.0, 1.0, c2_94923, s2_94924), TX(241), f16053(13.4, 1.3, c2_94923, s2_94924), TX(241), f16053(13.4, (-1.3), c2_94923, s2_94924), TX(241), f16053(8.0, (-1.0), c2_94923, s2_94924), TX(262)}), TX(242)}; invoke(t224859, NM(202), SITE(142464), t224860, uint32_t(2)); }); });
}
}
(void)({ const Value t224861 = P15_94919; ({ const Value t224862[] = {({ const Value t224863[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224863, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224861, NM(202), SITE(142465), t224862, uint32_t(2)); }); });
(void)({ const Value t224864 = P15_94919; ({ const Value t224865[] = {({ const Value t224866[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224866, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t224864, NM(266), SITE(142466), t224865, uint32_t(4)); }); });
(void)({ const Value t224867 = P15_94919; ({ const Value t224868[] = {({ const Value t224869[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224869, uint32_t(3)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t224867, NM(204), SITE(142467), t224868, uint32_t(4)); }); });
(void)({ const Value t224870 = P15_94919; ({ const Value t224871[] = {({ const Value t224872[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4235, undefined, t224872, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t224870, NM(202), SITE(142468), t224871, uint32_t(2)); }); });
(void)({ const Value t224873 = P15_94919; ({ const Value t224874[] = {({ const Value t224875[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4235, undefined, t224875, uint32_t(5)); }), Value(0.2), TX(2619), Value(0.7)}; invoke(t224873, NM(204), SITE(142469), t224874, uint32_t(4)); }); });
return undefined;
}
// function 134712
Value w16079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
Value c2_95062 = ({ const Value t226174[] = {TX(13005)}; call(G.shut_4183, undefined, t226174, uint32_t(1)); });
(void)({ const Value t226175 = P15_95059; ({ const Value t226176[] = {c2_95062}; invoke(t226175, NM(127), SITE(142937), t226176, uint32_t(1)); }); });
(void)({ const Value t226177 = P15_95059; ({ const Value t226178[] = {c2_95062, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t226177, NM(1869), SITE(142938), t226178, uint32_t(4)); }); });
return undefined;
}
// front 134857
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95087 = c[0]; 
(void)({ const Value t226421 = P15_95087; ({ const Value t226422[] = {({ const Value t226423[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4186, undefined, t226423, uint32_t(4)); }), TX(242)}; invoke(t226421, NM(202), SITE(143020), t226422, uint32_t(2)); }); });
(void)({ const Value t226424 = P15_95087; ({ const Value t226425[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t226424, NM(719), SITE(143021), t226425, uint32_t(3)); }); });
(void)({ const Value t226426[] = {P15_95087, ({ const Value t226427[] = {G.E48f_4332}; call(G.half2_4181, undefined, t226427, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4188, undefined, t226426, uint32_t(6)); });
(void)({ const Value t226428[] = {P15_95087, ({ const Value t226429[] = {TX(13051)}; call(G.half2_4181, undefined, t226429, uint32_t(1)); }), ({ const Value t226430[] = {TX(13052)}; call(G.half2_4181, undefined, t226430, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane6_4190, undefined, t226428, uint32_t(5)); });
(void)({ const Value t226431 = P15_95087; ({ const Value t226432[] = {({ const Value t226433[] = {TX(13053)}; call(G.run4_4184, undefined, t226433, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226431, NM(204), SITE(143022), t226432, uint32_t(4)); }); });
(void)({ const Value t226434 = P15_95087; ({ const Value t226435[] = {({ const Value t226436[] = {TX(13054)}; call(G.run4_4184, undefined, t226436, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226434, NM(204), SITE(143023), t226435, uint32_t(4)); }); });
(void)({ const Value t226437 = P15_95087; ({ const Value t226438[] = {({ const Value t226439[] = {TX(13055)}; call(G.half2_4181, undefined, t226439, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.3), TX(289), Value(0.42)}), listed({Value(0.62), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t226437, NM(266), SITE(143024), t226438, uint32_t(4)); }); });
(void)({ const Value t226440 = P15_95087; ({ const Value t226441[] = {({ const Value t226442[] = {TX(13056)}; call(G.shut_4183, undefined, t226442, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t226440, NM(1869), SITE(143025), t226441, uint32_t(4)); }); });
(void)({ const Value t226443 = P15_95087; ({ const Value t226444[] = {({ const Value t226445[] = {TX(13057)}; call(G.run4_4184, undefined, t226445, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t226443, NM(570), SITE(143026), t226444, uint32_t(4)); }); });
(void)({ const Value t226446 = P15_95087; ({ const Value t226447[] = {({ const Value t226448[] = {TX(13058)}; call(G.arch2_4182, undefined, t226448, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226446, NM(204), SITE(143027), t226447, uint32_t(4)); }); });
(void)({ const Value t226449 = P15_95087; ({ const Value t226450[] = {({ const Value t226451[] = {TX(13059)}; call(G.arch2_4182, undefined, t226451, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t226449, NM(204), SITE(143028), t226450, uint32_t(4)); }); });
if (truthy(({ const Value t226452[] = {P15_95087}; call(G.LIT4_4196, undefined, t226452, uint32_t(1)); }))) {
{
(void)({ const Value t226453 = P15_95087; ({ const Value t226454[] = {({ const Value t226455[] = {TX(13060)}; call(G.shut_4183, undefined, t226455, uint32_t(1)); }), TX(242)}; invoke(t226453, NM(127), SITE(143029), t226454, uint32_t(2)); }); });
(void)({ const Value t226456 = P15_95087; ({ const Value t226457[] = {({ const Value t226458[] = {TX(13061)}; call(G.shut_4183, undefined, t226458, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t226456, NM(1869), SITE(143030), t226457, uint32_t(4)); }); });
(void)({ const Value t226459 = P15_95087; ({ const Value t226460[] = {TX(212), ({ const Value t226461[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4186, undefined, t226461, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226459, NM(287), SITE(143031), t226460, uint32_t(3)); }); });
(void)({ const Value t226462 = P15_95087; ({ const Value t226463[] = {({ const Value t226464[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4186, undefined, t226464, uint32_t(5)); }), Value(0.9), TX(2603), Value(0.9)}; invoke(t226462, NM(570), SITE(143032), t226463, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t226465 = P15_95087; ({ const Value t226466[] = {({ const Value t226467[] = {TX(13062)}; call(G.run4_4184, undefined, t226467, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t226465, NM(570), SITE(143033), t226466, uint32_t(4)); }); });
(void)({ Value t226469; t226469 = ({ const Value t226470 = get(get(P15_95087, NM(143), SITE(143034)), NM(507), SITE(143035)); if (t226470.none()) goto L226468; ({ const Value t226471[] = {made(SHAPE(2121), {TX(212), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t226470, NM(2), SITE(143036), t226471, uint32_t(1)); }); }); L226468: t226469; });
}
}
(void)({ const Value t226472 = P15_95087; ({ const Value t226473[] = {({ const Value t226474[] = {TX(13063)}; call(G.half2_4181, undefined, t226474, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(356), Value(0.18)}), listed({Value(0.6), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t226472, NM(266), SITE(143037), t226473, uint32_t(4)); }); });
(void)({ const Value t226475 = P15_95087; ({ const Value t226476[] = {({ const Value t226477[] = {TX(13064)}; call(G.arch2_4182, undefined, t226477, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t226475, NM(204), SITE(143038), t226476, uint32_t(4)); }); });
(void)({ const Value t226478 = P15_95087; ({ const Value t226479[] = {({ const Value t226480[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov3_4185, undefined, t226480, uint32_t(4)); }), TX(242)}; invoke(t226478, NM(127), SITE(143039), t226479, uint32_t(2)); }); });
(void)({ const Value t226481 = P15_95087; ({ const Value t226482[] = {({ const Value t226483[] = {TX(13065)}; call(G.half2_4181, undefined, t226483, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226481, NM(266), SITE(143040), t226482, uint32_t(4)); }); });
Value u_95088 = ({ const Value t226484[] = {TX(13066)}; call(G.shut_4183, undefined, t226484, uint32_t(1)); });
(void)({ const Value t226485 = P15_95087; ({ const Value t226486[] = {u_95088, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t226485, NM(127), SITE(143041), t226486, uint32_t(2)); }); });
(void)({ const Value t226487 = P15_95087; ({ const Value t226488[] = {TX(8999), ({ const Value t226489[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4186, undefined, t226489, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t226487, NM(287), SITE(143042), t226488, uint32_t(3)); }); });
(void)({ const Value t226490 = P15_95087; ({ const Value t226491[] = {TX(1937), ({ const Value t226492[] = {TX(13067)}; call(G.shut_4183, undefined, t226492, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t226490, NM(287), SITE(143043), t226491, uint32_t(3)); }); });
{ double x_95091 = 34.0;
for (; (x_95091 < 65.0); (void)(x_95091 = (x_95091 + 2.2))) {
(void)({ const Value t226494 = P15_95087; ({ const Value t226495[] = {glue({TX(260), Value(x_95091), TX(13068)}), Value(0.2), TX(242), Value(0.4)}; invoke(t226494, NM(570), SITE(143044), t226495, uint32_t(4)); }); });
} }
Value f3_95089 = ({ const Value t226496[] = {TX(13069)}; call(G.shut_4183, undefined, t226496, uint32_t(1)); });
(void)({ const Value t226497 = P15_95087; ({ const Value t226498[] = {f3_95089, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226497, NM(127), SITE(143045), t226498, uint32_t(2)); }); });
(void)({ const Value t226499 = P15_95087; ({ const Value t226500[] = {({ const Value t226501[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4186, undefined, t226501, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t226499, NM(127), SITE(143046), t226500, uint32_t(2)); }); });
(void)({ const Value t226502 = P15_95087; ({ const Value t226503[] = {({ const Value t226504[] = {TX(13070)}; call(G.shut_4183, undefined, t226504, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t226502, NM(127), SITE(143047), t226503, uint32_t(2)); }); });
{ double x_95092 = 50.0;
for (; (x_95092 < 64.0); (void)(x_95092 = (x_95092 + 2.0))) {
(void)({ const Value t226506 = P15_95087; ({ const Value t226507[] = {glue({TX(260), Value(x_95092), TX(13071)}), Value(0.2), TX(2603), Value(0.8)}; invoke(t226506, NM(570), SITE(143048), t226507, uint32_t(4)); }); });
} }
(void)({ const Value t226508 = P15_95087; ({ const Value t226509[] = {f3_95089, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226508, NM(1869), SITE(143049), t226509, uint32_t(4)); }); });
(void)({ const Value t226510 = P15_95087; ({ const Value t226511[] = {({ const Value t226512[] = {TX(13072)}; call(G.half2_4181, undefined, t226512, uint32_t(1)); }), TX(242)}; invoke(t226510, NM(202), SITE(143050), t226511, uint32_t(2)); }); });
for (Walk t226513(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t226513.next();) { const Value t226514 = listOf(t226513.now()); Value a2_95093 = element(t226514, 0.0); Value b_95094 = element(t226514, 1.0);
{
(void)({ const Value t226515 = P15_95087; ({ const Value t226516[] = {({ const Value t226517[] = {glue({TX(9606), a2_95093, TX(13073), a2_95093, TX(13074), add(a2_95093, Value(0.8)), TX(13075), Value((num(b_95094) - 0.6)), TX(13076), b_95094, TX(9607), b_95094, TX(332)})}; call(G.half2_4181, undefined, t226517, uint32_t(1)); }), TX(242)}; invoke(t226515, NM(202), SITE(143051), t226516, uint32_t(2)); }); });
for (Walk t226518(listed({Value(10.0), Value(30.0)})); t226518.next();) { Value x_95095 = t226518.now();
(void)({ const Value t226519 = P15_95087; ({ const Value t226520[] = {({ const Value t226521[] = {x_95095, a2_95093, Value(1.4), Value((num(b_95094) - num(a2_95093)))}; call(G.box6_4186, undefined, t226521, uint32_t(4)); }), TX(356)}; invoke(t226519, NM(127), SITE(143052), t226520, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226522 = P15_95087; ({ const Value t226523[] = {({ const Value t226524[] = {TX(13077)}; call(G.half2_4181, undefined, t226524, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t226522, NM(266), SITE(143053), t226523, uint32_t(4)); }); });
(void)({ const Value t226525 = P15_95087; ({ const Value t226526[] = {({ const Value t226527[] = {TX(13078)}; call(G.half2_4181, undefined, t226527, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226525, NM(202), SITE(143054), t226526, uint32_t(3)); }); });
(void)({ const Value t226528 = P15_95087; ({ const Value t226529[] = {({ const Value t226530[] = {TX(13079)}; call(G.half2_4181, undefined, t226530, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226528, NM(202), SITE(143055), t226529, uint32_t(3)); }); });
for (Walk t226531(listed({Value(10.0), Value(30.0)})); t226531.next();) { Value x_95096 = t226531.now();
for (Walk t226532(listed({Value(17.4), Value(23.4)})); t226532.next();) { Value y_95097 = t226532.now();
(void)({ const Value t226533 = P15_95087; ({ const Value t226534[] = {({ const Value t226535[] = {x_95096, y_95097, Value(1.5), Value(4.6)}; call(G.box6_4186, undefined, t226535, uint32_t(4)); }), TX(356)}; invoke(t226533, NM(127), SITE(143056), t226534, uint32_t(2)); }); });
}
}
Value lip_95090 = ({ const Value t226536[] = {TX(13080)}; call(G.half2_4181, undefined, t226536, uint32_t(1)); });
(void)({ const Value t226537 = P15_95087; ({ const Value t226538[] = {lip_95090, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226537, NM(202), SITE(143057), t226538, uint32_t(2)); }); });
(void)({ const Value t226539 = P15_95087; ({ const Value t226540[] = {lip_95090, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t226539, NM(266), SITE(143058), t226540, uint32_t(4)); }); });
(void)({ const Value t226541 = P15_95087; ({ const Value t226542[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t226541, NM(631), SITE(143059), t226542, uint32_t(4)); }); });
(void)({ const Value t226543 = P15_95087; ({ const Value t226544[] = {({ const Value t226545[] = {TX(13081)}; call(G.run4_4184, undefined, t226545, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t226543, NM(570), SITE(143060), t226544, uint32_t(4)); }); });
return undefined;
}
// dash 135094
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95141 = c[0]; 
(void)({ const Value t226898 = P15_95141; ({ const Value t226899[] = {({ const Value t226900[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4186, undefined, t226900, uint32_t(5)); }), TX(242)}; invoke(t226898, NM(202), SITE(143178), t226899, uint32_t(2)); }); });
(void)({ const Value t226901 = P15_95141; ({ const Value t226902[] = {({ const Value t226903[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4186, undefined, t226903, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226901, NM(266), SITE(143179), t226902, uint32_t(4)); }); });
(void)({ const Value t226904 = P15_95141; ({ const Value t226905[] = {({ const Value t226906[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4186, undefined, t226906, uint32_t(4)); }), TX(242)}; invoke(t226904, NM(202), SITE(143180), t226905, uint32_t(2)); }); });
Value F7_95142 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_95143 = ({ const Value t226907[] = {TX(13137)}; call(G.shut_4183, undefined, t226907, uint32_t(1)); });
(void)({ const Value t226908 = P15_95141; ({ const Value t226909[] = {d_95143, F7_95142}; invoke(t226908, NM(202), SITE(143181), t226909, uint32_t(2)); }); });
(void)({ const Value t226910 = P15_95141; ({ const Value t226911[] = {d_95143, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t226910, NM(266), SITE(143182), t226911, uint32_t(4)); }); });
Value H6_95144 = ({ const Value t226912[] = {TX(13138)}; call(G.shut_4183, undefined, t226912, uint32_t(1)); });
(void)({ const Value t226913 = P15_95141; ({ const Value t226914[] = {H6_95144, F7_95142}; invoke(t226913, NM(202), SITE(143183), t226914, uint32_t(2)); }); });
(void)({ const Value t226915 = P15_95141; ({ const Value t226916[] = {H6_95144, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t226915, NM(266), SITE(143184), t226916, uint32_t(4)); }); });
(void)({ const Value t226917 = P15_95141; ({ const Value t226918[] = {({ const Value t226919[] = {TX(13139)}; call(G.run4_4184, undefined, t226919, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t226917, NM(204), SITE(143185), t226918, uint32_t(4)); }); });
(void)({ const Value t226920 = P15_95141; ({ const Value t226921[] = {({ const Value t226922[] = {TX(13140)}; call(G.shut_4183, undefined, t226922, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226920, NM(202), SITE(143186), t226921, uint32_t(2)); }); });
(void)({ const Value t226923 = P15_95141; ({ const Value t226924[] = {({ const Value t226925[] = {TX(13141)}; call(G.shut_4183, undefined, t226925, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226923, NM(202), SITE(143187), t226924, uint32_t(2)); }); });
(void)({ const Value t226926 = P15_95141; ({ const Value t226927[] = {({ const Value t226928[] = {TX(13142)}; call(G.run4_4184, undefined, t226928, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t226926, NM(204), SITE(143188), t226927, uint32_t(4)); }); });
(void)({ const Value t226929 = P15_95141; ({ const Value t226930[] = {({ const Value t226931[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov3_4185, undefined, t226931, uint32_t(3)); }), TX(242)}; invoke(t226929, NM(202), SITE(143189), t226930, uint32_t(2)); }); });
(void)({ const Value t226932 = P15_95141; ({ const Value t226933[] = {({ const Value t226934[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov3_4185, undefined, t226934, uint32_t(3)); }), TX(363)}; invoke(t226932, NM(202), SITE(143190), t226933, uint32_t(2)); }); });
(void)({ const Value t226935 = P15_95141; ({ const Value t226936[] = {({ const Value t226937[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov3_4185, undefined, t226937, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t226935, NM(202), SITE(143191), t226936, uint32_t(2)); }); });
for (Walk t226938(listed({Value(45.0), Value(55.4), Value(65.8)})); t226938.next();) { Value x_95146 = t226938.now();
(void)({ const Value t226939 = P15_95141; ({ const Value t226940[] = {({ const Value t226941[] = {x_95146, Value((-34.0)), Value(5.0)}; call(G.ov3_4185, undefined, t226941, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t226939, NM(202), SITE(143192), t226940, uint32_t(2)); }); });
}
for (Walk t226942(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t226942.next();) { const Value t226943 = listOf(t226942.now()); Value x_95147 = element(t226943, 0.0); Value c2_95148 = element(t226943, 1.0);
{
(void)({ const Value t226944 = P15_95141; ({ const Value t226945[] = {({ const Value t226946[] = {Value((num(x_95147) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t226946, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t226944, NM(202), SITE(143193), t226945, uint32_t(2)); }); });
(void)({ const Value t226947 = P15_95141; ({ const Value t226948[] = {({ const Value t226949[] = {x_95147, Value((-43.8)), Value(1.9)}; call(G.ov3_4185, undefined, t226949, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226947, NM(202), SITE(143194), t226948, uint32_t(2)); }); });
(void)({ const Value t226950 = P15_95141; ({ const Value t226951[] = {glue({TX(260), Value((num(x_95147) - 2.1)), TX(13143), Value((num(x_95147) - 0.6)), TX(13144)}), Value(0.5), c2_95148, Value(1.0)}; invoke(t226950, NM(204), SITE(143195), t226951, uint32_t(4)); }); });
}
}
(void)({ const Value t226952 = P15_95141; ({ const Value t226953[] = {({ const Value t226954[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov3_4185, undefined, t226954, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t226952, NM(202), SITE(143196), t226953, uint32_t(2)); }); });
Value G17_95145 = ({ const Value t226955[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4186, undefined, t226955, uint32_t(5)); });
(void)({ const Value t226956 = P15_95141; ({ const Value t226957[] = {G17_95145, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t226956, NM(202), SITE(143197), t226957, uint32_t(2)); }); });
(void)({ const Value t226958 = P15_95141; ({ const Value t226959[] = {G17_95145, Value(0.5), TX(242), Value(0.75)}; invoke(t226958, NM(204), SITE(143198), t226959, uint32_t(4)); }); });
for (Walk t226960(listed({Value(78.0), Value(120.0)})); t226960.next();) { Value x_95149 = t226960.now();
for (Walk t226961(listed({Value((-44.6)), Value((-31.4))})); t226961.next();) { Value y_95150 = t226961.now();
(void)({ const Value t226962 = P15_95141; ({ const Value t226963[] = {({ const Value t226964[] = {x_95149, y_95150, Value(0.7)}; call(G.ov3_4185, undefined, t226964, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t226962, NM(202), SITE(143199), t226963, uint32_t(2)); }); });
}
}
for (Walk t226965(listed({Value(66.0), Value(96.0)})); t226965.next();) { Value x_95151 = t226965.now();
{
(void)({ const Value t226966 = P15_95141; ({ const Value t226967[] = {({ const Value t226968[] = {x_95151, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4185, undefined, t226968, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t226966, NM(202), SITE(143200), t226967, uint32_t(2)); }); });
(void)({ const Value t226969 = P15_95141; ({ const Value t226970[] = {({ const Value t226971[] = {x_95151, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4185, undefined, t226971, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t226969, NM(204), SITE(143201), t226970, uint32_t(4)); }); });
}
}
for (Walk t226972(listed({Value(45.0), Value(54.6), Value(64.2)})); t226972.next();) { Value x_95152 = t226972.now();
{
(void)({ const Value t226973 = P15_95141; ({ const Value t226974[] = {({ const Value t226975[] = {x_95152, Value((-55.0)), Value(4.4)}; call(G.ov3_4185, undefined, t226975, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226973, NM(202), SITE(143202), t226974, uint32_t(2)); }); });
(void)({ const Value t226976 = P15_95141; ({ const Value t226977[] = {({ const Value t226978[] = {x_95152, Value((-55.0)), Value(4.4)}; call(G.ov3_4185, undefined, t226978, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t226976, NM(204), SITE(143203), t226977, uint32_t(4)); }); });
(void)({ const Value t226979 = P15_95141; ({ const Value t226980[] = {({ const Value t226981[] = {x_95152, Value((-55.0)), Value(3.2)}; call(G.ov3_4185, undefined, t226981, uint32_t(3)); }), TX(242)}; invoke(t226979, NM(202), SITE(143204), t226980, uint32_t(2)); }); });
for (Walk t226982(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t226982.next();) { Value y_95153 = t226982.now();
(void)({ const Value t226983 = P15_95141; ({ const Value t226984[] = {glue({TX(260), Value((num(x_95152) - 2.6)), TX(1), y_95153, TX(9422), add(x_95152, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t226983, NM(204), SITE(143205), t226984, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226985 = P15_95141; ({ const Value t226986[] = {({ const Value t226987[] = {TX(13145)}; call(G.shut_4183, undefined, t226987, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t226985, NM(266), SITE(143206), t226986, uint32_t(4)); }); });
(void)({ const Value t226988 = P15_95141; ({ const Value t226989[] = {({ const Value t226990[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4186, undefined, t226990, uint32_t(5)); }), TX(2602)}; invoke(t226988, NM(202), SITE(143207), t226989, uint32_t(2)); }); });
for (Walk t226991(listed({Value(40.0), Value(43.4), Value(46.8)})); t226991.next();) { Value x_95154 = t226991.now();
(void)({ const Value t226992 = P15_95141; ({ const Value t226993[] = {glue({TX(260), x_95154, TX(13146)}), Value(1.0), TX(242), Value(1.0)}; invoke(t226992, NM(204), SITE(143208), t226993, uint32_t(4)); }); });
}
(void)({ const Value t226994 = P15_95141; ({ const Value t226995[] = {TX(13147), Value(1.0), TX(363), Value(1.0)}; invoke(t226994, NM(204), SITE(143209), t226995, uint32_t(4)); }); });
(void)({ const Value t226996 = P15_95141; ({ const Value t226997[] = {({ const Value t226998[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov3_4185, undefined, t226998, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t226996, NM(266), SITE(143210), t226997, uint32_t(4)); }); });
(void)({ const Value t226999 = P15_95141; ({ const Value t227000[] = {({ const Value t227001[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4186, undefined, t227001, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t226999, NM(202), SITE(143211), t227000, uint32_t(2)); }); });
{ double k_95155 = 0.0;
for (; (k_95155 < 4.0); (k_95155 = (k_95155 + 1.0))) {
(void)({ const Value t227003 = P15_95141; ({ const Value t227004[] = {({ const Value t227005[] = {Value(((-46.4) + (k_95155 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t227005, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t227003, NM(202), SITE(143212), t227004, uint32_t(2)); }); });
} }
return undefined;
}
// function 135530
Value w16107(const Call& c) { (void)c;     Value v_95248 = c[0]; 
return Value((num(v_95248) * 0.5));
}
// draw 136683
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95847 = c[0]; Value L3_95848 = c[1]; Value X_95849 = c[2]; 
const Value t229826 = listOf(({ const Value t229825[] = {P15_95847, L3_95848, X_95849, made(SHAPE(2154), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229825, uint32_t(4)); })); Value x_95850 = element(t229826, 0.0); Value y_95851 = element(t229826, 1.0);
if (truthy(get(get(P15_95847, NM(143), SITE(144046)), NM(409), SITE(144047)))) {
(void)({ const Value t229827[] = {P15_95847, Value(0.0), Value(0.0), Value(0.0), add(L3_95848, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4353, undefined, t229827, uint32_t(7)); });
} else {
(void)({ const Value t229828 = P15_95847; ({ const Value t229829[] = {glue({TX(13486), ({ const Value t229830[] = {add(y_95851, Value(4.0))}; call(G.N5_4351, undefined, t229830, uint32_t(1)); })}), Value(2.4), TX(263), Value(0.22)}; invoke(t229828, NM(204), SITE(144048), t229829, uint32_t(4)); }); });
}
(void)({ const Value t229831[] = {P15_95847, ({ const Value t229832[] = {Value((num(x_95850) * 0.86)), Value(0.0), Value((num(x_95850) * 0.84)), Value((num(y_95851) - 14.0))}; call(G.two7_4364, undefined, t229832, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229831, uint32_t(4)); });
return undefined;
}
// function 136940
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const double y_96056 = num(c.fn->held_()[0]);  const Value t230173 = listOf(c[0]); Value u_96087 = element(t230173, 0.0); 
return ({ const Value t230174[] = {Value(14.0), Value((y_96056 + 74.0)), Value((y_96056 + 95.0)), Value(f16264(u_96087)), Value(0.35)}; call(G.rounded_4382, undefined, t230174, uint32_t(5)); });
}
// function 137718
Value w16358(const Call& c) { (void)c;     Value a2_96348 = c[0]; Value b_96349 = c[1]; 
return Value(({ Value t231046 = get(b_96349, NM(363), SITE(145127)); (num(t231046) - num(get(a2_96348, NM(363), SITE(145128)))); }));
}
// pools 138262
Value w16416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96757 = c[0]; Value K_96758 = c[1]; Value s2_96759 = c[2]; 
Value dark5_96760 = ({ const Value t231844 = get(get(K_96758, NM(192), SITE(145710)), NM(224), SITE(145711)); truthy(t231844) ? t231844 : Value(0.0); });
if (truthy(({ const bool t231849 = less(dark5_96760, Value(0.06), 0); t231849 ? Value(t231849) : ({ const bool t231848 = !truthy(get(A3_96757, NM(351), SITE(145712))); !t231848 ? Value(t231848) : ({ const Value t231847 = get(K_96758, NM(155), SITE(145713)); truthy(t231847) ? t231847 : Value((!truthy(({ const Value t231845[] = {get(A3_96757, NM(4), SITE(145714)), add(s2_96759, Value(60.0))}; call(G.glowOf2_384, undefined, t231845, uint32_t(2)); })) && !truthy(({ const Value t231846[] = {get(A3_96757, NM(4), SITE(145715)), s2_96759}; call(G.glowOf2_384, undefined, t231846, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_96761 = (truthy(get(A3_96757, NM(351), SITE(145718))) ? ({ Value t231850 = get(A3_96757, NM(4), SITE(145716)); double t231851 = (num(s2_96759) - 4.0); f4997(t231850, t231851, add(s2_96759, Value(260.0))); }) : ({ Value t231852 = get(A3_96757, NM(4), SITE(145717)); double t231853 = (num(s2_96759) - 4.0); f45(t231852, t231853, add(s2_96759, Value(260.0))); }));
if (!truthy(lengthOf(l_96761, SITE(145719)))) {
return undefined;
}
const Value t231854 = self; needObject(t231854); Value gl_96762 = get(t231854, NM(339), SITE(145720)); Value g_96763 = get(gl_96762, NM(266), SITE(145721)); Value w_96764 = get(A3_96757, NM(4), SITE(145722)); const Value t231855 = A3_96757; needObject(t231855); Value T5_96765 = get(t231855, NM(1471), SITE(145723)); Value eye4_96766 = get(t231855, NM(954), SITE(145724)); Value F7_96767 = ({ const Value t231857 = self; Value t231856 = get(t231857, NM(247), SITE(145725)); if (!truthy(t231856)) { t231856 = ({ const Value t231858[] = {Value((54.0 * 96.0))}; construct(global(NM(540), SITE(145727)), t231858, uint32_t(1)); }); set(t231857, NM(247), t231856, SITE(145726)); } t231856; });
Box* n3_96768 = box(Value(0.0));

for (Walk t231859(l_96761); t231859.next();) { Value q2_96780 = t231859.now();
{
if (less(n3_96768->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t231860(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t231860.next();) { const Value t231861 = listOf(t231860.now()); Value u_96781 = element(t231861, 0.0); Value v_96782 = element(t231861, 1.0);
(void)({ Value t231864 = ({ Value t231862 = get(q2_96780, NM(114), SITE(145728)); add(t231862, Value((num(u_96781) * num(get(q2_96780, NM(158), SITE(145729)))))); }); Value t231865 = ({ Value t231863 = get(q2_96780, NM(143), SITE(145730)); add(t231863, Value((num(v_96782) * num(get(q2_96780, NM(159), SITE(145731)))))); }); Value t231866 = get(q2_96780, NM(160), SITE(145732)); f16417(t231864, t231865, u_96781, v_96782, t231866, get(q2_96780, NM(126), SITE(145733)), T5_96765, n3_96768, eye4_96766, F7_96767, w_96764, dark5_96760); });
}
}
}
Value cull_96770 = ({ const Value t231867 = g_96763; ({ const Value t231868[] = {get(g_96763, NM(3373), SITE(145734))}; invoke(t231867, NM(3374), SITE(145735), t231868, uint32_t(1)); }); });
(void)({ const Value t231869 = g_96763; ({ const Value t231870[] = {get(g_96763, NM(3373), SITE(145736))}; invoke(t231869, NM(1899), SITE(145737), t231870, uint32_t(1)); }); });
(void)({ const Value t231871 = g_96763; ({ const Value t231872[] = {Value(false)}; invoke(t231871, NM(1738), SITE(145738), t231872, uint32_t(1)); }); });
(void)({ const Value t231873 = g_96763; ({ const Value t231874[] = {get(g_96763, NM(3330), SITE(145739)), get(g_96763, NM(3375), SITE(145740))}; invoke(t231873, NM(3376), SITE(145741), t231874, uint32_t(2)); }); });
(void)({ const Value t231875 = gl_96762; ({ const Value t231876[] = {TX(13527)}; invoke(t231875, NM(760), SITE(145742), t231876, uint32_t(1)); }); });
(void)({ const Value t231877 = g_96763; ({ const Value t231878[] = {element(get(get(get(get(gl_96762, NM(254), SITE(145743)), NM(240), SITE(145744)), NM(569), SITE(145745)), NM(54), SITE(145746)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231877, NM(1739), SITE(145747), t231878, uint32_t(4)); }); });
(void)({ const Value t231879 = gl_96762; ({ const Value t231880[] = {TX(13527), F7_96767, Value((num(n3_96768->v) * 9.0))}; invoke(t231879, NM(942), SITE(145748), t231880, uint32_t(3)); }); });
(void)({ const Value t231881 = g_96763; ({ const Value t231882[] = {Value(true)}; invoke(t231881, NM(1738), SITE(145749), t231882, uint32_t(1)); }); });
(void)({ const Value t231883 = g_96763; ({ const Value t231884[] = {get(g_96763, NM(3330), SITE(145750)), get(g_96763, NM(3331), SITE(145751))}; invoke(t231883, NM(3376), SITE(145752), t231884, uint32_t(2)); }); });
if (truthy(cull_96770)) {
(void)({ const Value t231885 = g_96763; ({ const Value t231886[] = {get(g_96763, NM(3373), SITE(145753))}; invoke(t231885, NM(1737), SITE(145754), t231886, uint32_t(1)); }); });
}
(void)({ const Value t231887 = gl_96762; ({ const Value t231888[] = {TX(2495)}; invoke(t231887, NM(760), SITE(145755), t231888, uint32_t(1)); }); });
return undefined;
}
// THROW 138584
Value w16436(const Call& c) { (void)c;     Value attr_96956 = c[0]; Value body3_96957 = c[1]; Value cut3_96958 = c[2]; 
return listed({glue({TX(13529), attr_96956, TX(13535), body3_96957, TX(13536)}), glue({TX(13537), cut3_96958, TX(13538)})});
}
// function 140151
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4546;
}
// function 140516
Value w16570(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value time_97657 = c.fn->held_()[2];   
return ({ const Value t234899 = get(self, NM(3400), SITE(148449)); ({ const Value t234900[] = {self, K_97683, s2_97652, time_97657}; invoke(t234899, NM(334), SITE(148450), t234900, uint32_t(4)); }); });
}
// door 141918
Value w16717(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98538 = c[0]; 
(void)({ const Value t236887 = D10_98538; ({ const Value t236888[] = {TX(13645), Value(0.45), TX(242), Value(0.6)}; invoke(t236887, NM(204), SITE(149787), t236888, uint32_t(4)); }); });
(void)({ const Value t236889 = D10_98538; ({ const Value t236890[] = {({ const Value t236891 = D10_98538; ({ const Value t236892[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236891, NM(15), SITE(149788), t236892, uint32_t(3)); }); }), TX(242)}; invoke(t236889, NM(202), SITE(149789), t236890, uint32_t(2)); }); });
(void)({ const Value t236893 = D10_98538; ({ const Value t236894[] = {({ const Value t236895 = D10_98538; ({ const Value t236896[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236895, NM(15), SITE(149790), t236896, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t236893, NM(48), SITE(149791), t236894, uint32_t(4)); }); });
(void)({ const Value t236897[] = {D10_98538, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4576, undefined, t236897, uint32_t(4)); });
Value I2_98539 = TX(13666);
(void)({ const Value t236898 = D10_98538; ({ const Value t236899[] = {I2_98539, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t236898, NM(202), SITE(149792), t236899, uint32_t(2)); }); });
(void)({ const Value t236900 = D10_98538; ({ const Value t236901[] = {I2_98539, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236900, NM(266), SITE(149793), t236901, uint32_t(2)); }); });
(void)({ const Value t236902 = D10_98538; ({ const Value t236903[] = {I2_98539, Value(0.4), TX(242), Value(0.7)}; invoke(t236902, NM(48), SITE(149794), t236903, uint32_t(4)); }); });
(void)({ const Value t236904 = D10_98538; ({ const Value t236905[] = {TX(13667), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t236904, NM(202), SITE(149795), t236905, uint32_t(4)); }); });
(void)({ const Value t236906 = D10_98538; ({ const Value t236907[] = {TX(13668), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t236906, NM(204), SITE(149796), t236907, uint32_t(5)); }); });
(void)({ const Value t236908 = D10_98538; ({ const Value t236909[] = {({ const Value t236910 = D10_98538; ({ const Value t236911[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t236910, NM(113), SITE(149797), t236911, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t236908, NM(202), SITE(149798), t236909, uint32_t(4)); }); });
(void)({ const Value t236912[] = {D10_98538, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4575, undefined, t236912, uint32_t(5)); });
return undefined;
}
// door 142138
Value w16731(const Call& c) { (void)c;     Value D10_98575 = c[0]; 
(void)({ const Value t237155 = D10_98575; ({ const Value t237156[] = {({ const Value t237157 = D10_98575; ({ const Value t237158[] = {Value(0.0), Value(60.0)}; invoke(t237157, NM(1205), SITE(149913), t237158, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237155, NM(266), SITE(149914), t237156, uint32_t(2)); }); });
(void)({ const Value t237159 = D10_98575; ({ const Value t237160[] = {TX(13710), Value(0.4), TX(242), Value(0.7)}; invoke(t237159, NM(204), SITE(149915), t237160, uint32_t(4)); }); });
(void)({ const Value t237161 = D10_98575; ({ const Value t237162[] = {TX(13711), Value(0.4), TX(242), Value(0.7)}; invoke(t237161, NM(204), SITE(149916), t237162, uint32_t(4)); }); });
(void)({ const Value t237163 = D10_98575; ({ const Value t237164[] = {TX(13712), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t237163, NM(204), SITE(149917), t237164, uint32_t(4)); }); });
{ double b_98576 = 2.0;
for (; (b_98576 < 60.0); (void)(b_98576 = (b_98576 + 5.0))) {
(void)({ const Value t237166 = D10_98575; ({ const Value t237167[] = {({ const Value t237168 = D10_98575; ({ const Value t237169[] = {Value(b_98576), Value(1.5), Value(0.5)}; invoke(t237168, NM(15), SITE(149918), t237169, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237166, NM(202), SITE(149919), t237167, uint32_t(2)); }); });
} }
{ double h4_98577 = 6.0;
for (; (h4_98577 < 44.0); (void)(h4_98577 = (h4_98577 + 5.0))) {
{
(void)({ const Value t237171 = D10_98575; ({ const Value t237172[] = {({ const Value t237173 = D10_98575; ({ const Value t237174[] = {Value(22.4), Value(h4_98577), Value(0.5)}; invoke(t237173, NM(15), SITE(149920), t237174, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237171, NM(202), SITE(149921), t237172, uint32_t(2)); }); });
(void)({ const Value t237175 = D10_98575; ({ const Value t237176[] = {({ const Value t237177 = D10_98575; ({ const Value t237178[] = {Value(2.0), Value(h4_98577), Value(0.5)}; invoke(t237177, NM(15), SITE(149922), t237178, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237175, NM(202), SITE(149923), t237176, uint32_t(2)); }); });
}
} }
(void)({ const Value t237179 = D10_98575; ({ const Value t237180[] = {({ const Value t237181 = D10_98575; ({ const Value t237182[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t237181, NM(113), SITE(149924), t237182, uint32_t(5)); }); }), TX(242)}; invoke(t237179, NM(202), SITE(149925), t237180, uint32_t(2)); }); });
(void)({ const Value t237183 = D10_98575; ({ const Value t237184[] = {TX(13713), Value(1.1), TX(46), Value(0.9), Value(2.0)}; invoke(t237183, NM(204), SITE(149926), t237184, uint32_t(5)); }); });
return undefined;
}
// clamp15 142953
Value w16779(const Call& c) { (void)c;     Value x_98739 = c[0]; Value t238172 = c[1]; if (t238172.undef()) t238172 = Value(0.0); Value a2_98740 = t238172; Value t238173 = c[2]; if (t238173.undef()) t238173 = Value(1.0); Value b_98741 = t238173; 
return (less(x_98739, a2_98740, 0) ? a2_98740 : (less(x_98739, b_98741, 1) ? b_98741 : x_98739));
}
// hex10 142963
Value w16782(const Call& c) { (void)c;     Value s2_98744 = c[0]; 
Value q2_98745 = ({ const Value t238183 = regex(TX(13504), "i"); ({ const Value t238184[] = {({ const Value t238185 = s2_98744; truthy(t238185) ? t238185 : TX(2); })}; invoke(t238183, NM(260), SITE(150417), t238184, uint32_t(1)); }); });
return (truthy(q2_98745) ? ({ const Value t238186 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t238187[] = {Value(function(w16783, "", 1, {q2_98745}, 2))}; invoke(t238186, NM(16), SITE(150418), t238187, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// worn 143030
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// draw 143197
Value w16818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_98817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_98884 = c[0]; Value box10_98885 = c[1]; Box* q2_98886 = box(c[2]); 
Value E2_98887 = ({ Value t238443 = G.ENDS2_4370; element(t238443, get(q2_98886->v, NM(1072), SITE(150633))); }); Value C6_98888 = ({ Value t238445; t238445 = ({ const Value t238446 = E2_98887; if (t238446.none()) goto L238444; get(t238446, NM(1489), SITE(150634)); }); L238444: t238445; });
if (!truthy(C6_98888)) {
return Value(false);
}
Value D10_98889 = ({ const Value t238447[] = {get(q2_98886->v, NM(1072), SITE(150635)), C6_98888}; call(G.chief_228, undefined, t238447, uint32_t(2)); });
(void)({ const double t238448 = 0.0; set(self, NM(700), Value(t238448), SITE(150636)); t238448; });
{
Value up6_98927 = ({ double t238468 = ({ Value t238460 = ({ const Value t238449 = get(C6_98888, NM(664), SITE(150637)); truthy(t238449) ? t238449 : Value(0.0); }); Value t238461 = (truthy(({ const Value t238455[] = {box10_98885}; call(G.upright3_4597, undefined, t238455, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238454 = ({ Value t238451; t238451 = ({ const Value t238453 = ({ Value t238452 = G.LIFT_4608; element(t238452, get(q2_98886->v, NM(1072), SITE(150638))); }); if (t238453.none()) goto L238450; element(t238453, (truthy(get(q2_98886->v, NM(1363), SITE(150639))) ? 0.0 : 1.0)); }); L238450: t238451; }); truthy(t238454) ? t238454 : Value(0.0); })); Jmax(Jmax(num(t238460), num(t238461)), ((({ Value t238459 = get(q2_98886->v, NM(479), SITE(150644)); !equal(t238459, ({ 0.0; undefined; })); }) && !truthy(get(E2_98887, NM(573), SITE(150645)))) ? Jmin(8.0, ({ Value t238458 = ({ double t238457 = ({ Value t238456 = get(q2_98886->v, NM(772), SITE(150640)); (num(t238456) - num(get(box10_98885, NM(8), SITE(150641)))); }); add(Value(t238457), get(q2_98886->v, NM(479), SITE(150642))); }); (num(t238458) / num(get(q2_98886->v, NM(164), SITE(150643)))); })) : 0.0)); }); add(Value(t238468), (truthy(({ const Value t238467[] = {box10_98885}; call(G.upright3_4597, undefined, t238467, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238466 = ({ Value t238463; t238463 = ({ const Value t238465 = ({ Value t238464 = G.MORE4_4609; element(t238464, get(q2_98886->v, NM(1072), SITE(150646))); }); if (t238465.none()) goto L238462; element(t238465, (truthy(get(q2_98886->v, NM(1363), SITE(150647))) ? 0.0 : 1.0)); }); L238462: t238463; }); truthy(t238466) ? t238466 : Value(0.0); }))); });
if (less(up6_98927, Value(0.0), 1)) {
{
double u_98928 = ({ double t238469 = (Jround((num(up6_98927) * 4.0)) / 4.0); (t238469 * num(get(q2_98886->v, NM(164), SITE(150648)))); });
if (({ Value t238470 = get(C6_98888, NM(2726), SITE(150649)); !equal(t238470, ({ 0.0; undefined; })); })) {
(void)({ const double t238472 = Jmax(0.0, ({ double t238471 = (u_98928 / num(get(q2_98886->v, NM(164), SITE(150650)))); (t238471 - num(get(C6_98888, NM(2726), SITE(150651)))); })); set(self, NM(700), Value(t238472), SITE(150652)); t238472; });
}
(void)(q2_98886->v = ({ Obj* t238473 = object(3); copyInto(t238473, q2_98886->v); t238473->put(NM(772), Value((num(get(q2_98886->v, NM(772), SITE(150653))) - u_98928))); t238473->put(NM(189), ({ const Value t238476 = get(q2_98886->v, NM(189), SITE(150654)); !truthy(t238476) ? t238476 : ({ const Value t238474 = get(q2_98886->v, NM(189), SITE(150655)); ({ const Value t238475[] = {Value(function(w16819, "", 1, {Value(u_98928)}, 2))}; invoke(t238474, NM(16), SITE(150656), t238475, uint32_t(1)); }); }); })); Value{t238473}; }));
}
}
}
(void)({ const Value t238477 = get(q2_98886->v, NM(772), SITE(150657)); set(self, NM(772), t238477, SITE(150658)); t238477; });
double mid5_98890 = ({ double t238480 = (num(get(box10_98885, NM(4), SITE(150659))) / 2.0); (t238480 - ({ Value t238479 = ({ const Value t238478[] = {get(q2_98886->v, NM(1072), SITE(150660)), box10_98885, get(q2_98886->v, NM(164), SITE(150661))}; call(G.aside4_4598, undefined, t238478, uint32_t(3)); }); (num(t238479) * num(get(q2_98886->v, NM(164), SITE(150662)))); })); }); Value d_98891 = get(q2_98886->v, NM(2661), SITE(150663)); double W9_98892 = Jround((num(get(box10_98885, NM(4), SITE(150664))) * num(d_98891))); Value at15_98893 = (truthy(get(q2_98886->v, NM(189), SITE(150667))) ? element(get(q2_98886->v, NM(189), SITE(150665)), 1.0) : get(q2_98886->v, NM(772), SITE(150666))); Value tall2_98894 = (truthy(get(q2_98886->v, NM(189), SITE(150672))) ? Value(({ Value t238482 = ({ Value t238481 = get(box10_98885, NM(203), SITE(150668)); add(t238481, element(get(q2_98886->v, NM(189), SITE(150669)), 1.0)); }); (num(t238482) - num(element(get(q2_98886->v, NM(189), SITE(150670)), 0.0))); })) : get(box10_98885, NM(203), SITE(150671))); double H6_98895 = Jround((num(tall2_98894) * num(d_98891))); double k_98896 = (num(get(q2_98886->v, NM(164), SITE(150673))) * num(d_98891)); double hy2_98897 = (num(at15_98893) * num(d_98891)); Value l_98898 = ({ const Value t238483 = get(q2_98886->v, NM(242), SITE(150674)); ({ const Value t238484[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t238483, NM(297), SITE(150675), t238484, uint32_t(1)); }); }); Value now4_98899 = ({ const Value t238485 = global(NM(576), SITE(150676)); invoke(t238485, NM(577), SITE(150677), nullptr, uint32_t(0)); }); double glow4_98900 = ({ Value t238489 = ({ const Value t238486 = get(q2_98886->v, NM(288), SITE(150678)); truthy(t238486) ? t238486 : Value(0.0); }); (num(t238489) * num(({ const Value t238487[] = {Value((num(({ const Value t238488 = get(get(q2_98886->v, NM(242), SITE(150679)), NM(224), SITE(150680)); truthy(t238488) ? t238488 : Value(0.0); })) * 1.5))}; call(G.clamp15_4592, undefined, t238487, uint32_t(1)); }))); }); double burn2_98901 = (truthy(get(q2_98886->v, NM(288), SITE(150681))) ? 1.0 : 0.0); double glow22_98902 = (truthy(({ const Value t238490 = get(q2_98886->v, NM(288), SITE(150682)); truthy(t238490) ? t238490 : get(get(G.SEEN_170, NM(287), SITE(150683)), NM(1409), SITE(150684)); })) ? 0.85 : 0.0); Value O2_98903 = get(self, NM(2208), SITE(150685));
(void)({ const Value t238491 = O2_98903; ({ const Value t238492[] = {get(q2_98886->v, NM(1072), SITE(150686)), get(q2_98886->v, NM(2285), SITE(150687)), ({ const Value t238493 = get(q2_98886->v, NM(1923), SITE(150688)); truthy(t238493) ? t238493 : Value(1.0); }), C6_98888}; invoke(t238491, NM(200), SITE(150689), t238492, uint32_t(4)); }); });
Value tight2_98904 = ({ const Value t238496 = ({ const Value t238495 = get(q2_98886->v, NM(1363), SITE(150690)); !truthy(t238495) ? t238495 : Value(!truthy(({ const Value t238494[] = {box10_98885}; call(G.upright3_4597, undefined, t238494, uint32_t(1)); }))); }); !truthy(t238496) ? t238496 : Value(!truthy(get(E2_98887, NM(573), SITE(150691)))); }); Value hid_98905 = (truthy(tight2_98904) ? Value(function(w16820, "", 1, {Value(reinterpret_cast<uint64_t>(q2_98886), 0), box10_98885, C6_98888, Value(mid5_98890)}, 2)) : null); Value base10_98906 = ({ const Value t238503 = listed({tight2_98904, get(self, NM(700), SITE(150692)), get(q2_98886->v, NM(1072), SITE(150693)), get(q2_98886->v, NM(1071), SITE(150694)), Value(W9_98892), Value(H6_98895), Value(Jround(hy2_98897)), ({ const Value t238497 = Value(k_98896); ({ const Value t238498[] = {Value(2.0)}; invoke(t238497, NM(195), SITE(150695), t238498, uint32_t(1)); }); }), get(get(q2_98886->v, NM(297), SITE(150696)), NM(160), SITE(150697)), ({ const Value t238500 = ({ const Value t238499 = get(get(q2_98886->v, NM(297), SITE(150698)), NM(13), SITE(150699)); truthy(t238499) ? t238499 : get(get(q2_98886->v, NM(297), SITE(150700)), NM(529), SITE(150701)); }); truthy(t238500) ? t238500 : TX(2); }), get(O2_98903, NM(214), SITE(150702)), ({ const Value t238501 = O2_98903; ({ const Value t238502[] = {get(q2_98886->v, NM(153), SITE(150703)), Value(0.0)}; invoke(t238501, NM(912), SITE(150704), t238502, uint32_t(2)); }); })}); invoke(t238503, NM(17), SITE(150705), nullptr, uint32_t(0)); }); Value key7_98907 = add(base10_98906, Value(Jround((glow4_98900 * 8.0)))); Value key22_98908 = ({ Value t238508 = add(add(add(base10_98906, TX(333)), Value(glow22_98902)), TX(333)); add(t238508, ({ const Value t238507 = ({ Value t238505; t238505 = ({ const Value t238506 = get(q2_98886->v, NM(3502), SITE(150706)); if (t238506.none()) goto L238504; get(t238506, NM(2189), SITE(150707)); }); L238504: t238505; }); truthy(t238507) ? t238507 : Value(0.0); })); }); bool far7_98909 = (!truthy(get(self, NM(204), SITE(150708))) || (({ double t238513 = ({ double t238511 = std::fabs(({ Value t238509 = element(l_98898, 0.0); (num(t238509) - num(element(get(self, NM(204), SITE(150709)), 0.0))); })); (t238511 + std::fabs(({ Value t238510 = element(l_98898, 1.0); (num(t238510) - num(element(get(self, NM(204), SITE(150710)), 1.0))); }))); }); (t238513 + std::fabs(({ Value t238512 = element(l_98898, 2.0); (num(t238512) - num(element(get(self, NM(204), SITE(150711)), 2.0))); }))); }) > 5.0)); Value other2_98910 = ({ const Value t238517 = get(q2_98886->v, NM(1422), SITE(150712)); !truthy(t238517) ? t238517 : ({ const bool t238516 = !truthy(get(self, NM(3500), SITE(150713))); t238516 ? Value(t238516) : ({ const bool t238515 = ((((num(now4_98899) - num(get(self, NM(54), SITE(150714)))) > 1500.0) && less(get(self, NM(1126), SITE(150715)), Value(1.0), 3)) && !less(get(q2_98886->v, NM(1019), SITE(150716)), Value(0.004), 1)); !t238515 ? Value(t238515) : ({ const Value t238514[] = {get(q2_98886->v, NM(1422), SITE(150717)), get(self, NM(3500), SITE(150718))}; call(G.unlike_4611, undefined, t238514, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t238520 = (!equal(get(self, NM(1355), SITE(150719)), Value(burn2_98901)) && equal(get(self, NM(119), SITE(150720)), base10_98906)); !t238520 ? Value(t238520) : ({ const bool t238519 = !equal(key7_98907, get(self, NM(1235), SITE(150721))); t238519 ? Value(t238519) : ({ const Value t238518 = get(self, NM(3499), SITE(150722)); !truthy(t238518) ? t238518 : Value(!equal(key22_98908, get(self, NM(3499), SITE(150723)))); }); }); }))) {
{
(void)({ const Value t238521 = self; ({ const Value t238522[] = {get(self, NM(87), SITE(150724)), get(self, NM(653), SITE(150725)), get(self, NM(3496), SITE(150726)), ({ const Value t238523[] = {({ const Value t238524 = get(q2_98886->v, NM(1019), SITE(150727)); truthy(t238524) ? t238524 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238523, uint32_t(1)); })}; invoke(t238521, NM(673), SITE(150728), t238522, uint32_t(4)); }); });
(void)({ const Value t238525 = self; ({ const Value t238526[] = {get(self, NM(3498), SITE(150729)), get(self, NM(227), SITE(150730)), get(self, NM(3497), SITE(150731)), ({ const Value t238527[] = {({ const Value t238528 = get(q2_98886->v, NM(1019), SITE(150732)); truthy(t238528) ? t238528 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238527, uint32_t(1)); })}; invoke(t238525, NM(673), SITE(150733), t238526, uint32_t(4)); }); });
(void)({ const double t238529 = 0.0; set(self, NM(1126), Value(t238529), SITE(150734)); t238529; });
(void)({ const Value t238531 = ({ const Value t238530 = O2_98903; invoke(t238530, NM(3503), SITE(150735), nullptr, uint32_t(0)); }); set(self, NM(3504), t238531, SITE(150736)); t238531; });
}
}
(void)({ const double t238532 = burn2_98901; set(self, NM(1355), Value(t238532), SITE(150737)); t238532; });
(void)({ const Value t238533 = base10_98906; set(self, NM(119), t238533, SITE(150738)); t238533; });
double fresh4_98911 = 0.0;
if (truthy(({ const Value t238535 = ({ const bool t238534 = !equal(key7_98907, get(self, NM(1235), SITE(150739))); t238534 ? Value(t238534) : other2_98910; }); truthy(t238535) ? t238535 : Value((far7_98909 && ((num(now4_98899) - num(get(self, NM(54), SITE(150740)))) > 90.0))); }))) {
{
(void)({ const Value t238536 = key7_98907; set(self, NM(1235), t238536, SITE(150741)); t238536; });
(void)({ const Value t238537 = get(q2_98886->v, NM(1422), SITE(150742)); set(self, NM(3500), t238537, SITE(150743)); t238537; });
(void)({ const Value t238538 = l_98898; set(self, NM(204), t238538, SITE(150744)); t238538; });
(void)({ const Value t238539 = now4_98899; set(self, NM(54), t238539, SITE(150745)); t238539; });
(void)(fresh4_98911 = 1.0);
(void)({ const Value t238540 = self; ({ const Value t238541[] = {Value(W9_98892), Value(H6_98895), Value(k_98896), Value(hy2_98897), get(q2_98886->v, NM(1072), SITE(150746)), get(q2_98886->v, NM(297), SITE(150747)), get(q2_98886->v, NM(242), SITE(150748)), made(SHAPE(2250), {get(q2_98886->v, NM(1071), SITE(150749)), Value(glow4_98900), Value(double((({ Value t238542 = get(get(q2_98886->v, NM(153), SITE(150750)), NM(1434), SITE(150751)); equal(t238542, ({ 0.0; undefined; })); }) || less(get(get(q2_98886->v, NM(153), SITE(150752)), NM(1434), SITE(150753)), Value(0.0), 1)))), get(q2_98886->v, NM(164), SITE(150754)), hid_98905}), Value((mid5_98890 * num(d_98891)))}; invoke(t238540, NM(3505), SITE(150755), t238541, uint32_t(9)); }); });
(void)({ const Value t238544 = ({ const Value t238543 = O2_98903; invoke(t238543, NM(3503), SITE(150756), nullptr, uint32_t(0)); }); set(self, NM(3506), t238544, SITE(150757)); t238544; });
}
}
Value under__98912 = (truthy(get(q2_98886->v, NM(2675), SITE(150759))) ? ({ const Value t238545[] = {({ const Value t238546 = get(q2_98886->v, NM(1019), SITE(150758)); truthy(t238546) ? t238546 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238545, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t238549 = ({ const Value t238547 = get(q2_98886->v, NM(2675), SITE(150760)); !truthy(t238547) ? t238547 : Value(!equal(get(self, NM(3499), SITE(150761)), key22_98908)); }); !truthy(t238549) ? t238549 : Value(!truthy(({ const double t238548 = fresh4_98911; !truthy(t238548) ? Value(t238548) : Value(less(get(self, NM(1126), SITE(150762)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t238550 = key22_98908; set(self, NM(3499), t238550, SITE(150763)); t238550; });
(void)({ const Value t238551 = self; ({ const Value t238552[] = {Value(W9_98892), Value(H6_98895), Value(k_98896), Value(hy2_98897), get(q2_98886->v, NM(1072), SITE(150764)), get(q2_98886->v, NM(297), SITE(150765)), get(q2_98886->v, NM(3502), SITE(150766)), made(SHAPE(2250), {get(q2_98886->v, NM(1071), SITE(150767)), Value(glow22_98902), Value(double((({ Value t238553 = get(get(q2_98886->v, NM(153), SITE(150768)), NM(1434), SITE(150769)); equal(t238553, ({ 0.0; undefined; })); }) || less(get(get(q2_98886->v, NM(153), SITE(150770)), NM(1434), SITE(150771)), Value(0.0), 1)))), get(q2_98886->v, NM(164), SITE(150772)), hid_98905}), Value((mid5_98890 * num(d_98891))), get(self, NM(3496), SITE(150773)), get(self, NM(3497), SITE(150774)), ({ const Value t238554 = get(q2_98886->v, NM(1422), SITE(150775)); !truthy(t238554) ? t238554 : G.UNDER3_4610; })}; invoke(t238551, NM(3505), SITE(150776), t238552, uint32_t(12)); }); });
(void)({ const Value t238556 = ({ const Value t238555 = O2_98903; invoke(t238555, NM(3503), SITE(150777), nullptr, uint32_t(0)); }); set(self, NM(3507), t238556, SITE(150778)); t238556; });
}
} else {
if (truthy(({ const bool t238557 = !truthy(get(q2_98886->v, NM(2675), SITE(150779))); !t238557 ? Value(t238557) : get(self, NM(3499), SITE(150780)); }))) {
{
(void)({ const Value t238558 = TX(2); set(self, NM(3499), t238558, SITE(150781)); t238558; });
(void)({ Value t238565 = get(self, NM(3496), SITE(150788)); ({ const double t238564 = ({ Value t238563 = get(self, NM(3496), SITE(150786)); ({ const double t238562 = ({ Value t238561 = get(self, NM(3497), SITE(150784)); ({ const double t238560 = ({ const double t238559 = 1.0; set(get(self, NM(3497), SITE(150782)), NM(42), Value(t238559), SITE(150783)); t238559; }); set(t238561, NM(29), Value(t238560), SITE(150785)); t238560; }); }); set(t238563, NM(42), Value(t238562), SITE(150787)); t238562; }); }); set(t238565, NM(29), Value(t238564), SITE(150789)); t238564; }); });
}
}
}
bool two8_98913 = (less(under__98912, Value(0.004), 1) && equal(get(self, NM(3499), SITE(150790)), key22_98908)); bool ready7_98914 = (!less(under__98912, Value(0.004), 1) || two8_98913);
if ((less(get(self, NM(1126), SITE(150791)), Value(1.0), 0) && ready7_98914)) {
{
(void)({ const double t238567 = Jmin(1.0, num(({ Value t238566 = get(self, NM(1126), SITE(150792)); add(t238566, Value((Jmax(num(get(q2_98886->v, NM(2481), SITE(150793))), 0.004) / 0.3))); }))); set(self, NM(1126), Value(t238567), SITE(150794)); t238567; });
if (less(get(self, NM(1126), SITE(150795)), Value(1.0), 3)) {
(void)({ Value t238574 = get(self, NM(87), SITE(150802)); ({ const double t238573 = ({ Value t238572 = get(self, NM(87), SITE(150800)); ({ const double t238571 = ({ Value t238570 = get(self, NM(3498), SITE(150798)); ({ const double t238569 = ({ const double t238568 = 1.0; set(get(self, NM(3498), SITE(150796)), NM(42), Value(t238568), SITE(150797)); t238568; }); set(t238570, NM(29), Value(t238569), SITE(150799)); t238569; }); }); set(t238572, NM(42), Value(t238571), SITE(150801)); t238571; }); }); set(t238574, NM(29), Value(t238573), SITE(150803)); t238573; }); });
}
}
}
Value f__98915 = get(self, NM(1126), SITE(150804)); Value all6_98916 = ({ const Value t238575 = get(q2_98886->v, NM(648), SITE(150805)); !t238575.none() ? t238575 : Value(1.0); });
if (truthy(get(self, NM(3506), SITE(150806)))) {
{
(void)({ const Value t238576 = O2_98903; ({ const Value t238577[] = {get(self, NM(3506), SITE(150807)), (two8_98913 ? get(self, NM(3507), SITE(150808)) : null), under__98912}; invoke(t238576, NM(318), SITE(150809), t238577, uint32_t(3)); }); });
if (truthy(({ const bool t238578 = less(f__98915, Value(1.0), 0); !t238578 ? Value(t238578) : get(self, NM(3504), SITE(150810)); }))) {
(void)({ const Value t238579 = O2_98903; ({ const Value t238580[] = {get(self, NM(3504), SITE(150811)), ({ const Value t238581 = O2_98903; invoke(t238581, NM(3503), SITE(150812), nullptr, uint32_t(0)); }), f__98915}; invoke(t238579, NM(318), SITE(150813), t238580, uint32_t(3)); }); });
}
}
}
Value K_98917 = get(self, NM(2077), SITE(150814));
(void)({ const Value t238582 = get(D10_98889, NM(2033), SITE(150815)); set(K_98917, NM(573), t238582, SITE(150816)); t238582; });
if (({ Value t238587 = get(self, NM(57), SITE(150817)); !equal(t238587, ({ Value t238586 = add(get(q2_98886->v, NM(1072), SITE(150818)), TX(333)); add(t238586, ({ Value t238584; t238584 = ({ const Value t238585 = get(q2_98886->v, NM(2285), SITE(150819)); if (t238585.none()) goto L238583; get(t238585, NM(1922), SITE(150820)); }); L238583: t238584; })); })); })) {
{
(void)({ const Value t238592 = ({ Value t238591 = add(get(q2_98886->v, NM(1072), SITE(150821)), TX(333)); add(t238591, ({ Value t238589; t238589 = ({ const Value t238590 = get(q2_98886->v, NM(2285), SITE(150822)); if (t238590.none()) goto L238588; get(t238590, NM(1922), SITE(150823)); }); L238588: t238589; })); }); set(self, NM(57), t238592, SITE(150824)); t238592; });
(void)({ const Value t238593 = K_98917; ({ const Value t238594[] = {get(q2_98886->v, NM(2285), SITE(150825)), ({ const Value t238595 = get(q2_98886->v, NM(1923), SITE(150826)); truthy(t238595) ? t238595 : Value(1.0); })}; invoke(t238593, NM(2385), SITE(150827), t238594, uint32_t(2)); }); });
}
}
double wide4_98918 = ({ double t238596 = (num(get(D10_98889, NM(158), SITE(150828))) * 2.0); (t238596 * num(get(q2_98886->v, NM(164), SITE(150829)))); }); double over23_98919 = (equal(get(K_98917, NM(15), SITE(150830)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t238597 = K_98917; ({ const Value t238598[] = {Value(Jmin(520.0, ((wide4_98918 * over23_98919) * Jmin(3.0, (num(d_98891) * 1.25)))))}; invoke(t238597, NM(198), SITE(150831), t238598, uint32_t(1)); }); });
(void)({ const Value t238599 = get(G.SEEN_170, NM(735), SITE(150832)); set(K_98917, NM(735), t238599, SITE(150833)); t238599; });
(void)({ const Value t238600 = get(G.SEEN_170, NM(138), SITE(150834)); set(K_98917, NM(138), t238600, SITE(150835)); t238600; });
(void)({ const Value t238601 = null; set(K_98917, NM(741), t238601, SITE(150836)); t238601; });
(void)({ const Value t238602 = K_98917; ({ const Value t238603[] = {get(q2_98886->v, NM(153), SITE(150837)), G.SEEN_170, get(q2_98886->v, NM(2481), SITE(150838))}; invoke(t238602, NM(334), SITE(150839), t238603, uint32_t(3)); }); });
(void)({ const Value t238604 = x_98884; invoke(t238604, NM(35), SITE(150840), nullptr, uint32_t(0)); });
(void)({ const Value t238606 = ({ const Value t238605 = get(q2_98886->v, NM(648), SITE(150841)); !t238605.none() ? t238605 : Value(1.0); }); set(x_98884, NM(30), t238606, SITE(150842)); t238606; });
(void)({ const bool t238607 = true; set(x_98884, NM(1192), Value(t238607), SITE(150843)); t238607; });
(void)({ const Value t238608 = x_98884; invoke(t238608, NM(180), SITE(150844), nullptr, uint32_t(0)); });
(void)({ const Value t238609 = x_98884; ({ const Value t238610[] = {get(box10_98885, NM(7), SITE(150845)), get(box10_98885, NM(8), SITE(150846)), get(box10_98885, NM(4), SITE(150847)), get(box10_98885, NM(203), SITE(150848))}; invoke(t238609, NM(245), SITE(150849), t238610, uint32_t(4)); }); });
(void)({ const Value t238611 = x_98884; invoke(t238611, NM(317), SITE(150850), nullptr, uint32_t(0)); });

(void)({ Value t238613 = get(self, NM(653), SITE(150851)); Value t238614 = get(self, NM(3496), SITE(150852)); Value t238615 = get(self, NM(87), SITE(150853)); Value t238616 = get(box10_98885, NM(7), SITE(150854)); double t238617 = (num(({ Value t238612 = get(box10_98885, NM(8), SITE(150855)); add(t238612, get(q2_98886->v, NM(772), SITE(150856))); })) - num(at15_98893)); f16821(t238613, t238614, t238615, t238616, t238617, get(box10_98885, NM(4), SITE(150857)), tall2_98894, f__98915, x_98884, all6_98916, two8_98913, under__98912); });
if (truthy(({ const Value t238625 = ({ const Value t238624 = ({ Value t238619; t238619 = ({ const Value t238620 = get(q2_98886->v, NM(1422), SITE(150858)); if (t238620.none()) goto L238618; get(t238620, NM(942), SITE(150859)); }); L238618: t238619; }); !truthy(t238624) ? t238624 : ({ Value t238622; t238622 = ({ const Value t238623 = get(self, NM(2360), SITE(150860)); if (t238623.none()) goto L238621; lengthOf(t238623, SITE(150861)); }); L238621: t238622; }); }); !truthy(t238625) ? t238625 : Value(equal(all6_98916, Value(1.0))); }))) {
{
double t_98938 = (truthy(get(C6_98888, NM(3501), SITE(150862))) ? (-1.0) : 1.0);
(void)({ const Value t238626 = x_98884; invoke(t238626, NM(35), SITE(150863), nullptr, uint32_t(0)); });
(void)({ const Value t238627 = x_98884; ({ const Value t238628[] = {add(get(box10_98885, NM(7), SITE(150864)), Value(mid5_98890)), ({ Value t238629 = get(box10_98885, NM(8), SITE(150865)); add(t238629, get(q2_98886->v, NM(772), SITE(150866))); })}; invoke(t238627, NM(201), SITE(150867), t238628, uint32_t(2)); }); });
(void)({ const Value t238630 = x_98884; ({ const Value t238631[] = {Value((num(get(q2_98886->v, NM(164), SITE(150868))) * t_98938)), Value((-num(get(q2_98886->v, NM(164), SITE(150869)))))}; invoke(t238630, NM(176), SITE(150870), t238631, uint32_t(2)); }); });
(void)({ const Value t238632 = x_98884; ({ const Value t238633[] = {Value(0.0), Value((-num(get(self, NM(700), SITE(150871)))))}; invoke(t238632, NM(201), SITE(150872), t238633, uint32_t(2)); }); });
(void)({ Value t238636 = ({ const Value t238634 = get(self, NM(2360), SITE(150873)); ({ const Value t238635[] = {Value(function(w16822, "", 1, {}, 2))}; invoke(t238634, NM(53), SITE(150874), t238635, uint32_t(1)); }); }); Value t238637 = get(get(q2_98886->v, NM(1422), SITE(150875)), NM(942), SITE(150876)); f5031(x_98884, t238636, t238637, (less(get(q2_98886->v, NM(1019), SITE(150878)), Value(0.5), 1) ? G.UNDER3_4610 : get(q2_98886->v, NM(1422), SITE(150877))), t_98938); });
(void)({ const Value t238638 = x_98884; invoke(t238638, NM(40), SITE(150879), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_98888, NM(2190), SITE(150880)))) {
{
(void)({ const Value t238639 = x_98884; invoke(t238639, NM(35), SITE(150881), nullptr, uint32_t(0)); });
(void)({ const Value t238640 = x_98884; ({ const Value t238641[] = {add(get(box10_98885, NM(7), SITE(150882)), Value(mid5_98890)), ({ Value t238642 = get(box10_98885, NM(8), SITE(150883)); add(t238642, get(q2_98886->v, NM(772), SITE(150884))); })}; invoke(t238640, NM(201), SITE(150885), t238641, uint32_t(2)); }); });
(void)({ const Value t238643 = x_98884; ({ const Value t238644[] = {get(q2_98886->v, NM(164), SITE(150886)), get(q2_98886->v, NM(164), SITE(150887))}; invoke(t238643, NM(176), SITE(150888), t238644, uint32_t(2)); }); });
(void)({ Value t238645 = get(C6_98888, NM(2190), SITE(150889)); Value t238646 = get(q2_98886->v, NM(153), SITE(150890)); bool t238647 = less(get(K_98917, NM(773), SITE(150891)), Value(0.3), 1); f4968(x_98884, t238645, t238646, t238647, get(q2_98886->v, NM(288), SITE(150892))); });
(void)({ const Value t238648 = x_98884; invoke(t238648, NM(40), SITE(150893), nullptr, uint32_t(0)); });
}
}
Value own9_98921 = made(SHAPE(2251), {get(q2_98886->v, NM(133), SITE(150894)), get(q2_98886->v, NM(164), SITE(150895)), Value(k_98896), hid_98905});
(void)({ const Value t238649 = x_98884; invoke(t238649, NM(35), SITE(150896), nullptr, uint32_t(0)); });
(void)({ const Value t238650 = x_98884; ({ const Value t238651[] = {add(get(box10_98885, NM(7), SITE(150897)), Value(mid5_98890)), ({ Value t238652 = get(box10_98885, NM(8), SITE(150898)); add(t238652, get(q2_98886->v, NM(772), SITE(150899))); })}; invoke(t238650, NM(201), SITE(150900), t238651, uint32_t(2)); }); });
(void)({ const Value t238653 = x_98884; ({ const Value t238654[] = {get(q2_98886->v, NM(164), SITE(150901)), get(q2_98886->v, NM(164), SITE(150902))}; invoke(t238653, NM(176), SITE(150903), t238654, uint32_t(2)); }); });
(void)({ const Value t238655 = O2_98903; ({ const Value t238656[] = {x_98884, get(q2_98886->v, NM(153), SITE(150904)), get(q2_98886->v, NM(2481), SITE(150905)), own9_98921}; invoke(t238655, NM(942), SITE(150906), t238656, uint32_t(4)); }); });
(void)({ const Value t238657 = x_98884; invoke(t238657, NM(40), SITE(150907), nullptr, uint32_t(0)); });
Value cx_98922 = ({ Value t238659 = add(get(box10_98885, NM(7), SITE(150908)), Value(mid5_98890)); add(t238659, Value(({ Value t238658 = get(D10_98889, NM(7), SITE(150909)); (num(t238658) * num(get(q2_98886->v, NM(164), SITE(150910)))); }))); }); double cy_98923 = ({ Value t238662 = ({ Value t238660 = get(box10_98885, NM(8), SITE(150911)); add(t238660, get(q2_98886->v, NM(772), SITE(150912))); }); (num(t238662) - ({ Value t238661 = get(D10_98889, NM(8), SITE(150913)); (num(t238661) * num(get(q2_98886->v, NM(164), SITE(150914)))); })); }); double r_98924 = (wide4_98918 / 2.0);
(void)({ const Value t238669 = ({ Arr* t238663 = array(2); spread(t238663, (equal(get(q2_98886->v, NM(1072), SITE(150916)), Value(13.0)) ? ({ const Value t238664 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t238665[] = {Value(function(w16823, "", 1, {cx_98922, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238664, NM(16), SITE(150915), t238665, uint32_t(1)); }); }) : listed({listed({cx_98922, Value(cy_98923), Value(r_98924)})}))); spread(t238663, ({ const Value t238667 = ({ const Value t238666[] = {get(q2_98886->v, NM(1072), SITE(150917))}; call(G.large_219, undefined, t238666, uint32_t(1)); }); ({ const Value t238668[] = {Value(function(w16824, "", 1, {cx_98922, D10_98889, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238667, NM(16), SITE(150918), t238668, uint32_t(1)); }); })); Value{t238663}; }); set(self, NM(951), t238669, SITE(150919)); t238669; });
(void)({ const Value t238675 = ({ const Value t238673 = (truthy(({ const Value t238672[] = {box10_98885}; call(G.upright3_4597, undefined, t238672, uint32_t(1)); })) ? Value(array()) : ({ const Value t238671 = ({ Value t238670 = G.KNOBS_4612; element(t238670, get(q2_98886->v, NM(1072), SITE(150920))); }); truthy(t238671) ? t238671 : Value(array()); })); ({ const Value t238674[] = {Value(function(w16825, "", 1, {cx_98922, D10_98889, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238673, NM(16), SITE(150921), t238674, uint32_t(1)); }); }); set(self, NM(3508), t238675, SITE(150922)); t238675; });
(void)({ const Value t238679 = ({ const Value t238677 = ({ const Value t238676[] = {get(q2_98886->v, NM(1072), SITE(150923)), C6_98888}; call(G.small_223, undefined, t238676, uint32_t(2)); }); ({ const Value t238678[] = {Value(function(w16826, "", 1, {box10_98885, Value(mid5_98890), Value(reinterpret_cast<uint64_t>(q2_98886), 0)}, 2))}; invoke(t238677, NM(16), SITE(150924), t238678, uint32_t(1)); }); }); set(self, NM(3509), t238679, SITE(150925)); t238679; });
{
Value f3_98950 = ({ const Value t238680[] = {get(q2_98886->v, NM(1072), SITE(150926)), C6_98888}; call(G.tank_225, undefined, t238680, uint32_t(2)); });
(void)({ const bool t238684 = ((!!truthy(f3_98950) && ((mid5_98890 + ({ Value t238681 = element(f3_98950, 0.0); (num(t238681) * num(get(q2_98886->v, NM(164), SITE(150927)))); })) > (-2.0))) && ({ double t238683 = (mid5_98890 + ({ Value t238682 = element(f3_98950, 1.0); (num(t238682) * num(get(q2_98886->v, NM(164), SITE(150928)))); })); less(Value(t238683), add(get(box10_98885, NM(4), SITE(150929)), Value(2.0)), 0); })); set(self, NM(468), Value(t238684), SITE(150930)); t238684; });
}
if (!truthy(get(D10_98889, NM(719), SITE(150931)))) {
(void)({ const Value t238685 = self; ({ const Value t238686[] = {x_98884, K_98917, cx_98922, Value(cy_98923), Value(r_98924), Value(over23_98919)}; invoke(t238685, NM(2132), SITE(150932), t238686, uint32_t(6)); }); });
}
if (truthy(({ const bool t238687 = equal(get(q2_98886->v, NM(1072), SITE(150933)), Value(1.0)); !t238687 ? Value(t238687) : get(D10_98889, NM(158), SITE(150934)); }))) {
{
double s2_98951 = (r_98924 / 77.2);
(void)({ const Value t238688 = x_98884; invoke(t238688, NM(35), SITE(150935), nullptr, uint32_t(0)); });
(void)({ const Value t238689 = x_98884; ({ const Value t238690[] = {cx_98922, Value((cy_98923 + (20.0 * s2_98951)))}; invoke(t238689, NM(201), SITE(150936), t238690, uint32_t(2)); }); });
(void)({ const Value t238691 = x_98884; ({ const Value t238692[] = {Value(s2_98951), Value(s2_98951)}; invoke(t238691, NM(176), SITE(150937), t238692, uint32_t(2)); }); });
Value p_98952 = ({ const Value t238693[] = {x_98884, Value(s2_98951)}; construct(G.Pen_139, t238693, uint32_t(2)); });
(void)({ const Value t238697 = ({ const Value t238696 = get(G.SEEN_170, NM(287), SITE(150938)); !truthy(t238696) ? t238696 : Value(less(({ const Value t238694 = global(NM(14), SITE(150939)); ({ Arr* t238695 = array(1); spread(t238695, get(get(G.SEEN_170, NM(287), SITE(150940)), NM(522), SITE(150941))); const Value t238695r = invoke(t238694, NM(251), SITE(150942), t238695->a, uint32_t(t238695->n)); keep(t238695); t238695r; }); }), Value(0.5), 0)); }); set(p_98952, NM(352), t238697, SITE(150943)); t238697; });
(void)({ const Value t238698 = p_98952; ({ const Value t238699[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t238700 = p_98952; ({ const Value t238701[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t238700, NM(1758), SITE(150944), t238701, uint32_t(3)); }); }), TX(5255)}; invoke(t238698, NM(307), SITE(150945), t238699, uint32_t(4)); }); });
(void)({ const Value t238702 = p_98952; ({ const Value t238703[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5914), get(K_98917, NM(272), SITE(150946)), TX(5595)}; invoke(t238702, NM(287), SITE(150947), t238703, uint32_t(6)); }); });
(void)({ const Value t238704 = x_98884; invoke(t238704, NM(40), SITE(150948), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_98886->v, NM(1072), SITE(150949)), Value(12.0))) {
{
(void)({ const Value t238705 = x_98884; invoke(t238705, NM(35), SITE(150950), nullptr, uint32_t(0)); });
(void)({ const Value t238706 = x_98884; ({ const Value t238707[] = {cx_98922, Value(cy_98923)}; invoke(t238706, NM(201), SITE(150951), t238707, uint32_t(2)); }); });
double s2_98953 = (r_98924 / 100.0); Value p_98954 = ({ const Value t238708[] = {x_98884, Value(s2_98953)}; construct(G.Pen_139, t238708, uint32_t(2)); }); Value t_98955 = ({ const Value t238709 = get(q2_98886->v, NM(153), SITE(150952)); truthy(t238709) ? t238709 : Value(object()); }); bool go4_98956 = !!truthy(get(t_98955, NM(1434), SITE(150953))); bool all7_98957 = less(get(K_98917, NM(773), SITE(150954)), Value(0.0), 1);
(void)({ const Value t238710 = x_98884; ({ const Value t238711[] = {Value(s2_98953), Value(s2_98953)}; invoke(t238710, NM(176), SITE(150955), t238711, uint32_t(2)); }); });
(void)({ const Value t238715 = ({ const Value t238714 = get(G.SEEN_170, NM(287), SITE(150956)); !truthy(t238714) ? t238714 : Value(less(({ const Value t238712 = global(NM(14), SITE(150957)); ({ Arr* t238713 = array(1); spread(t238713, get(get(G.SEEN_170, NM(287), SITE(150958)), NM(522), SITE(150959))); const Value t238713r = invoke(t238712, NM(251), SITE(150960), t238713->a, uint32_t(t238713->n)); keep(t238713); t238713r; }); }), Value(0.5), 0)); }); set(p_98954, NM(352), t238715, SITE(150961)); t238715; });
bool oil3_98958 = (go4_98956 && less(({ const Value t238716 = get(t_98955, NM(2541), SITE(150962)); truthy(t238716) ? t238716 : Value(0.0); }), Value(0.7), 0)); bool dry6_98959 = (go4_98956 && !!truthy(get(t_98955, NM(2542), SITE(150963))));
for (Walk t238717(listed({listed({Value((-89.0)), Value((-64.0)), TX(6078), Value(oil3_98958)}), listed({Value(105.0), Value(38.0), TX(5293), Value(dry6_98959)}), listed({Value(89.0), Value((-64.0)), TX(6079), Value((go4_98956 && !truthy(get(t_98955, NM(38), SITE(150964)))))})})); t238717.next();) { const Value t238718 = listOf(t238717.now()); Value X_98960 = element(t238718, 0.0); Value Y_98961 = element(t238718, 1.0); Value c2_98962 = element(t238718, 2.0); Value on13_98963 = element(t238718, 3.0);
if (truthy(({ const Value t238719 = on13_98963; truthy(t238719) ? t238719 : Value((go4_98956 && all7_98957)); }))) {
(void)({ const Value t238720 = p_98954; ({ const Value t238721[] = {Value((({ double t238722 = (num(X_98960) * 10.0); (t238722 * num(get(q2_98886->v, NM(164), SITE(150965)))); }) / r_98924)), Value((({ double t238723 = (num(Y_98961) * 10.0); (t238723 * num(get(q2_98886->v, NM(164), SITE(150966)))); }) / r_98924)), Value(((90.0 * num(get(q2_98886->v, NM(164), SITE(150967)))) / r_98924)), c2_98962, ({ const bool t238724 = (go4_98956 && all7_98957); t238724 ? Value(t238724) : on13_98963; }), TX(4177)}; invoke(t238720, NM(287), SITE(150968), t238721, uint32_t(6)); }); });
}
}
(void)({ const Value t238725 = x_98884; invoke(t238725, NM(40), SITE(150969), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_98917, NM(741), SITE(150970)))) {
(void)({ const Value t238726 = get(get(G.Tach_178, NM(235), SITE(150971)), NM(73), SITE(150972)); ({ Arr* t238727 = array(4); t238727->push(K_98917); t238727->push(x_98884); t238727->push(made(SHAPE(2252), {cx_98922, Value(0.0), Value((52.0 + (r_98924 * 0.8))), Value((r_98924 * 1.6)), Value(((cy_98923 - r_98924) - 15.0))})); spread(t238727, get(K_98917, NM(741), SITE(150973))); const Value t238727r = invoke(t238726, NM(237), SITE(150974), t238727->a, uint32_t(t238727->n)); keep(t238727); t238727r; }); });
}
Value w_98925 = get(C6_98888, NM(719), SITE(150975)); double R5_98926 = (num(get(self, NM(121), SITE(150976))) / num(d_98891));
(void)({ const Value t238728 = x_98884; invoke(t238728, NM(35), SITE(150977), nullptr, uint32_t(0)); });
(void)({ const Value t238729 = x_98884; ({ const Value t238730[] = {({ Value t238732 = add(get(box10_98885, NM(7), SITE(150978)), Value(mid5_98890)); add(t238732, Value(({ Value t238731 = get(w_98925, NM(7), SITE(150979)); (num(t238731) * num(get(q2_98886->v, NM(164), SITE(150980)))); }))); }), Value(({ Value t238737 = ({ Value t238733 = get(box10_98885, NM(8), SITE(150981)); add(t238733, get(q2_98886->v, NM(772), SITE(150982))); }); (num(t238737) - ({ Value t238736 = ({ const Value t238734 = _Cab_98817->v; ({ const Value t238735[] = {get(q2_98886->v, NM(1072), SITE(150983))}; invoke(t238734, NM(3491), SITE(150984), t238735, uint32_t(1)); }); }); (num(t238736) * num(get(q2_98886->v, NM(164), SITE(150985)))); })); }))}; invoke(t238729, NM(201), SITE(150986), t238730, uint32_t(2)); }); });
(void)({ const Value t238738 = x_98884; ({ const Value t238739[] = {Value(1.0), ({ const Value t238740 = get(w_98925, NM(1165), SITE(150987)); truthy(t238740) ? t238740 : Value(1.0); })}; invoke(t238738, NM(176), SITE(150988), t238739, uint32_t(2)); }); });
(void)({ const Value t238741 = x_98884; ({ const Value t238742[] = {(truthy(get(E2_98887, NM(573), SITE(150991))) ? ({ const Value t238743[] = {Value((num(get(q2_98886->v, NM(391), SITE(150989))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4592, undefined, t238743, uint32_t(3)); }) : get(q2_98886->v, NM(391), SITE(150990)))}; invoke(t238741, NM(650), SITE(150992), t238742, uint32_t(1)); }); });
(void)({ Value t238744 = get(self, NM(227), SITE(150993)); Value t238745 = get(self, NM(3497), SITE(150994)); f16821(t238744, t238745, get(self, NM(3498), SITE(150995)), Value((-R5_98926)), (-R5_98926), Value((2.0 * R5_98926)), Value((2.0 * R5_98926)), f__98915, x_98884, all6_98916, two8_98913, under__98912); });
if (truthy(({ const Value t238754 = ({ const Value t238749 = ({ Value t238747; t238747 = ({ const Value t238748 = get(q2_98886->v, NM(1422), SITE(150996)); if (t238748.none()) goto L238746; get(t238748, NM(942), SITE(150997)); }); L238746: t238747; }); !truthy(t238749) ? t238749 : Value(equal(all6_98916, Value(1.0))); }); !truthy(t238754) ? t238754 : ({ Value t238751; t238751 = ({ const Value t238752 = get(self, NM(2360), SITE(150998)); if (t238752.none()) goto L238750; ({ const Value t238753[] = {Value(function(w16827, "", 1, {}, 2))}; invoke(t238752, NM(56), SITE(150999), t238753, uint32_t(1)); }); }); L238750: t238751; }); }))) {
{
(void)({ const Value t238755 = x_98884; invoke(t238755, NM(35), SITE(151000), nullptr, uint32_t(0)); });
(void)({ const Value t238756 = x_98884; ({ const Value t238757[] = {get(q2_98886->v, NM(164), SITE(151001)), Value((-num(get(q2_98886->v, NM(164), SITE(151002)))))}; invoke(t238756, NM(176), SITE(151003), t238757, uint32_t(2)); }); });
(void)({ Value t238760 = ({ const Value t238758 = get(self, NM(2360), SITE(151004)); ({ const Value t238759[] = {Value(function(w16828, "", 1, {}, 2))}; invoke(t238758, NM(53), SITE(151005), t238759, uint32_t(1)); }); }); Value t238761 = get(get(q2_98886->v, NM(1422), SITE(151006)), NM(942), SITE(151007)); f5031(x_98884, t238760, t238761, (less(get(q2_98886->v, NM(1019), SITE(151009)), Value(0.5), 1) ? G.UNDER3_4610 : get(q2_98886->v, NM(1422), SITE(151008))), MISSING); });
(void)({ const Value t238762 = x_98884; invoke(t238762, NM(40), SITE(151010), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t238763 = get(O2_98903, NM(192), SITE(151011)); ({ const Value t238764[] = {Value(function(w16829, "", 1, {}, 2))}; invoke(t238763, NM(56), SITE(151012), t238764, uint32_t(1)); }); }))) {
{
(void)({ const Value t238765 = x_98884; ({ const Value t238766[] = {get(q2_98886->v, NM(164), SITE(151013)), get(q2_98886->v, NM(164), SITE(151014))}; invoke(t238765, NM(176), SITE(151015), t238766, uint32_t(2)); }); });
(void)({ const Value t238767 = O2_98903; ({ const Value t238768[] = {x_98884, get(q2_98886->v, NM(153), SITE(151016)), Value(0.0), ({ Obj* t238769 = object(2); copyInto(t238769, own9_98921); t238769->put(NM(322), Value(1.0)); Value{t238769}; })}; invoke(t238767, NM(942), SITE(151017), t238768, uint32_t(4)); }); });
}
}
(void)({ const Value t238770 = x_98884; invoke(t238770, NM(40), SITE(151018), nullptr, uint32_t(0)); });
if (truthy(get(D10_98889, NM(719), SITE(151019)))) {
(void)({ const Value t238771 = self; ({ const Value t238772[] = {x_98884, K_98917, cx_98922, Value(cy_98923), Value(r_98924), Value(over23_98919)}; invoke(t238771, NM(2132), SITE(151020), t238772, uint32_t(6)); }); });
}
(void)({ const Value t238773 = x_98884; invoke(t238773, NM(40), SITE(151021), nullptr, uint32_t(0)); });
return Value(true);
}
// ease8 143741
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value x_99063 = c[0]; Value a2_99064 = c[1]; Value b_99065 = c[2]; 
(void)(x_99063 = ({ const Value t239005[] = {Value(({ double t239006 = (num(x_99063) - num(a2_99064)); (t239006 / (num(b_99065) - num(a2_99064))); }))}; call(G.clamp18_4633, undefined, t239005, uint32_t(1)); }));
return Value(({ double t239008 = ({ Value t239007 = x_99063; (num(t239007) * num(x_99063)); }); (t239008 * (3.0 - (2.0 * num(x_99063)))); }));
}
// sip 144117
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value o_99254 = c[0]; Value u_99255 = c[1]; 
double s2_99256 = ({ Value t239321 = ({ const Value t239319[] = {Value(((Jmod(num(u_99255), 6.0) - 2.0) * 2.0))}; call(G.ease9_4649, undefined, t239319, uint32_t(1)); }); (num(t239321) * (1.0 - num(({ const Value t239320[] = {Value(((Jmod(num(u_99255), 6.0) - 3.6) * 2.0))}; call(G.ease9_4649, undefined, t239320, uint32_t(1)); })))); });
(void)({ const Value t239322[] = {o_99254, Value(G.STAND2_4666), Value((2.0 - (4.0 * s2_99256))), Value((4.0 - (16.0 * s2_99256))), TX(1086), TX(2186)}; call(G.pose2_4682, undefined, t239322, uint32_t(6)); });
(void)({ const Value t239324 = ({ const Value t239323[] = {Value(0.24), Value(0.13), Value(s2_99256)}; call(G.mix13_4648, undefined, t239323, uint32_t(3)); }); put(o_99254, Value(11.0), t239324); t239324; });
(void)({ const Value t239326 = ({ const Value t239325[] = {Value((-0.3)), Value(0.06), Value(s2_99256)}; call(G.mix13_4648, undefined, t239325, uint32_t(3)); }); put(o_99254, Value(12.0), t239326); t239326; });
return undefined;
}
// scaleOf 147300
Value w17101(const Call& c) { Globals& G = *now_; (void)c;     Value box10_100758 = c[0]; 
return Value((({ double t243708 = (num(get(box10_100758, NM(4), SITE(155085))) * 1.08); Jmin(t243708, ({ Value t243707 = get(box10_100758, NM(203), SITE(155086)); (num(t243707) * (1.35 - ({ double t243706 = (1.35 - (0.86 * (truthy(({ const Value t243703[] = {box10_100758}; call(G.upright3_4597, undefined, t243703, uint32_t(1)); })) ? 1.0 : G.ZOOM_4738))); (t243706 * num(({ const Value t243704[] = {Value(((({ Value t243705 = get(box10_100758, NM(4), SITE(155087)); (num(t243705) / num(get(box10_100758, NM(203), SITE(155088)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4735, undefined, t243704, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// draw 147399
Value w17115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100775 = c[0]; Value box10_100776 = c[1]; Value st4_100777 = c[2]; Value q2_100778 = c[3]; Value flat11_100779 = c[4]; 
Value on13_100780 = ({ const bool t243790 = less(get(self, NM(164), SITE(155203)), Value(1.0), 3); !t243790 ? Value(t243790) : ({ const Value t243789 = self; invoke(t243789, NM(1445), SITE(155204), nullptr, uint32_t(0)); }); }); Value r_100781 = (truthy(on13_100780) ? ({ const Value t243791 = self; ({ const Value t243792[] = {x_100775, box10_100776, st4_100777, q2_100778}; invoke(t243791, NM(425), SITE(155205), t243792, uint32_t(4)); }); }) : null);
(void)({ const bool t243793 = !!truthy(r_100781); set(self, NM(709), Value(t243793), SITE(155206)); t243793; });
if (truthy(r_100781)) {
return r_100781;
}
Value f3_100782 = call(flat11_100779, undefined, nullptr, uint32_t(0));
if (!truthy(on13_100780)) {
(void)({ const Value t243794 = self; ({ const Value t243795[] = {x_100775, box10_100776, st4_100777, q2_100778}; invoke(t243794, NM(425), SITE(155207), t243795, uint32_t(4)); }); });
}
return f3_100782;
}
// tone3 147513
Value f17134(Value v_100869, Value r_100856, double kin4_100859) { 
Value a2_100870 = ({ const Value t244135 = get(r_100856, NM(242), SITE(155578)); ({ const Value t244136[] = {v_100869}; invoke(t244135, NM(297), SITE(155579), t244136, uint32_t(1)); }); });
return ((kin4_100859 > 0.0) ? ({ const Value t244137 = a2_100870; ({ const Value t244138[] = {Value(function(w17135, "", 2, {v_100869, Value(kin4_100859)}, 2))}; invoke(t244137, NM(16), SITE(155580), t244138, uint32_t(1)); }); }) : a2_100870);
}
Value w17134(const Call& c) { (void)c; const Value r_100856 = c.fn->held_()[0]; const double kin4_100859 = num(c.fn->held_()[1]); return Value(f17134(c[0], r_100856, kin4_100859)); }
// labels 148851
Value w17282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_101411 = get(({ Value t245979 = get(get(self, NM(3636), SITE(157449)), NM(1431), SITE(157450)); element(t245979, get(self, NM(141), SITE(157451))); }), NM(1205), SITE(157452)); Value t_101412 = get(self, NM(153), SITE(157453)); Value o_101413 = Value(function(w17283, "o", 2, {self}, 2)); Value car3_101414 = ({ const Value t245980 = self; invoke(t245980, NM(1072), SITE(157454), nullptr, uint32_t(0)); });
(void)({ const Value t245981[] = {TX(4974), ({ const Value t245982 = G.U_21; ({ const Value t245983[] = {TX(4974), Value(({ Value t245984 = get(s2_101411, NM(1994), SITE(157455)); (num(t245984) * num(get(t_101412, NM(1994), SITE(157456)))); })), Value(2.0)}; invoke(t245982, NM(78), SITE(157457), t245983, uint32_t(3)); }); })}; call(o_101413, undefined, t245981, uint32_t(2)); });
(void)({ const Value t245985[] = {TX(4583), (truthy(get(t_101412, NM(2129), SITE(157459))) ? glue({TX(4862), Value(Jround((num(get(t_101412, NM(2129), SITE(157458))) * 100.0))), TX(4881)}) : TX(237))}; call(o_101413, undefined, t245985, uint32_t(2)); });
(void)({ const Value t245986[] = {TX(14005), glue({({ const Value t245988 = Value(Jround(({ Value t245987 = get(s2_101411, NM(1922), SITE(157460)); (num(t245987) * num(get(t_101412, NM(1923), SITE(157461)))); }))); ({ const Value t245989[] = {TX(14092)}; invoke(t245988, NM(1493), SITE(157462), t245989, uint32_t(1)); }); }), TX(2747)})}; call(o_101413, undefined, t245986, uint32_t(2)); });
(void)({ const Value t245990[] = {TX(41), ({ const Value t245991 = G.U_21; ({ const Value t245992[] = {TX(5062), get(t_101412, NM(468), SITE(157463)), Value(1.0)}; invoke(t245991, NM(78), SITE(157464), t245992, uint32_t(3)); }); })}; call(o_101413, undefined, t245990, uint32_t(2)); });
(void)({ const Value t245993[] = {TX(4598), glue({Value(Jround((num(({ const Value t245994 = get(t_101412, NM(326), SITE(157465)); !t245994.none() ? t245994 : Value(1.0); })) * 100.0))), TX(4881)})}; call(o_101413, undefined, t245993, uint32_t(2)); });
(void)({ const Value t245995[] = {TX(2237), glue({({ const Value t245999 = Value((Jround((num(({ Value t245998 = get(s2_101411, NM(1941), SITE(157466)); add(t245998, Value(({ Value t245997 = get(t_101412, NM(2413), SITE(157467)); (num(t245997) * ({ Value t245996 = get(s2_101411, NM(1922), SITE(157468)); (num(t245996) - num(get(s2_101411, NM(1941), SITE(157469)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t246000[] = {TX(14092)}; invoke(t245999, NM(1493), SITE(157470), t246000, uint32_t(1)); }); }), TX(2747)})}; call(o_101413, undefined, t245995, uint32_t(2)); });
(void)({ const Value t246001[] = {TX(4599), glue({TX(5270), ({ const Value t246002 = get(t_101412, NM(2215), SITE(157471)); ({ const Value t246003[] = {Value(2.0)}; invoke(t246002, NM(195), SITE(157472), t246003, uint32_t(1)); }); })})}; call(o_101413, undefined, t246001, uint32_t(2)); });
(void)({ const Value t246004 = get(car3_101414, NM(1942), SITE(157473)); ({ const Value t246005[] = {Value(function(w17284, "", 2, {o_101413, s2_101411}, 2))}; invoke(t246004, NM(21), SITE(157474), t246005, uint32_t(1)); }); });
double p_101415 = (({ Value t246006 = (equal(get(s2_101411, NM(2099), SITE(157476)), TX(1203)) ? Value(1.0) : get(t_101412, NM(1994), SITE(157475))); (num(t246006) * (1.0 + (0.55 * num(get(t_101412, NM(2129), SITE(157477)))))); }) - 1.12); double rev_101416 = (num(get(t_101412, NM(1923), SITE(157478))) - 1.025); double sec7_101417 = Jmax(0.0, ((p_101415 > 0.0) ? ((1.3 * Jpow((p_101415 / 0.1), 1.65)) + (p_101415 * 24.0)) : 0.0)); double rr2_101418 = ((rev_101416 > 0.0) ? (2.4 * Jpow((rev_101416 / 0.045), 2.1)) : 0.0); Value hard_101419 = ({ const Value t246007 = get(self, NM(3636), SITE(157479)); invoke(t246007, NM(3669), SITE(157480), nullptr, uint32_t(0)); }); double worst_101420 = ((sec7_101417 + rr2_101418) * num(hard_101419));
(void)({ Value t246011 = ({ const Value t246008 = get(self, NM(113), SITE(157481)); ({ const Value t246009[] = {TX(14100)}; invoke(t246008, NM(2437), SITE(157482), t246009, uint32_t(1)); }); }); ({ const Value t246010 = (!truthy(hard_101419) ? TX(14093) : ((worst_101420 < 0.5) ? TX(14094) : glue({TX(13988), ((worst_101420 < 4.0) ? TX(14095) : ((worst_101420 < 11.0) ? TX(14096) : TX(14097))), TX(14098), Value(Jmax(1.0, Jround((100.0 / worst_101420)))), TX(14099)}))); set(t246011, NM(83), t246010, SITE(157483)); t246010; }); });
return undefined;
}
// function 150190
Value w17440(const Call& c) { Globals& G = *now_; (void)c;     Value e_101838 = c[0]; 
return Value((({ double t247860 = ({ Value t247857 = ({ const Value t247855[] = {e_101838, TX(6696), TX(6500), TX(6699)}; call(G.at13_4830, undefined, t247855, uint32_t(4)); }); (num(t247857) * num(({ Value t247856 = get(e_101838, NM(352), SITE(159136)); add(t247856, Value((0.8 * num(get(e_101838, NM(3774), SITE(159137)))))); }))); }); (t247860 * num(add(Value(0.25), ({ const Value t247858 = e_101838; ({ const Value t247859[] = {Value(35.0), Value(130.0)}; invoke(t247858, NM(422), SITE(159138), t247859, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150237
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value e_101881 = c[0]; 
return Value((({ Value t248173 = ({ const Value t248170[] = {e_101881, TX(14156), TX(1982), TX(14157), TX(8164)}; call(G.at13_4830, undefined, t248170, uint32_t(5)); }); (num(t248173) * num(({ const Value t248171 = e_101881; ({ const Value t248172[] = {Value(0.0), Value(5.0)}; invoke(t248171, NM(405), SITE(159289), t248172, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150314
Value w17554(const Call& c) { (void)c;     Value e_101952 = c[0]; 
return Value((({ double t248689 = ({ double t248686 = ({ Value t248685 = ({ const Value t248681 = e_101952; ({ const Value t248682[] = {TX(1882)}; invoke(t248681, NM(54), SITE(159519), t248682, uint32_t(1)); }); }); (num(t248685) * num(({ Value t248684 = get(e_101952, NM(3773), SITE(159520)); add(t248684, Value(({ double t248683 = (0.6 * num(get(e_101952, NM(293), SITE(159521)))); (t248683 * num(get(e_101952, NM(3775), SITE(159522)))); }))); }))); }); (t248686 * (equal(get(e_101952, NM(1981), SITE(159523)), Value(0.0)) ? 0.0 : 1.0)); }); (t248689 * num(({ const Value t248687 = e_101952; ({ const Value t248688[] = {Value(155.0), Value(245.0)}; invoke(t248687, NM(422), SITE(159524), t248688, uint32_t(2)); }); }))); }) * 0.3));
}
// function 150396
Value w17625(const Call& c) { (void)c;     Value e_102026 = c[0]; 
return ({ const Value t249056 = e_102026; ({ const Value t249057[] = {Value(285.0), Value(110.0)}; invoke(t249056, NM(422), SITE(159705), t249057, uint32_t(2)); }); });
}
// say 152867
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_103259 = c[0]; Value what_103260 = restArgs(c, 1); 
if (truthy(({ const Value t253805 = ({ const Value t253800 = ({ const Value t253799 = ({ const bool t253798 = !truthy(get(self, NM(1958), SITE(163694))); !t253798 ? Value(t253798) : rank_103259; }); !truthy(t253799) ? t253799 : get(self, NM(1635), SITE(163695)); }); !truthy(t253800) ? t253800 : get(get(self, NM(200), SITE(163696)), NM(2357), SITE(163697)); }); !truthy(t253805) ? t253805 : Value(!truthy(({ Value t253802; t253802 = ({ const Value t253803 = self; const Value t253804 = get(t253803, NM(1486), SITE(163698)); if (t253804.none()) goto L253801; call(t253804, t253803, nullptr, uint32_t(0)); }); L253801: t253802; }))); }))) {
(void)({ const Value t253807 = listed({({ const Value t253806 = global(NM(576), SITE(163699)); invoke(t253806, NM(577), SITE(163700), nullptr, uint32_t(0)); }), rank_103259, what_103260}); set(self, NM(1678), t253807, SITE(163701)); t253807; });
}
if (truthy(({ const bool t253812 = (!truthy(get(self, NM(1958), SITE(163702))) || !truthy(get(get(self, NM(200), SITE(163703)), NM(2357), SITE(163704)))); t253812 ? Value(t253812) : ({ Value t253809; t253809 = ({ const Value t253810 = self; const Value t253811 = get(t253810, NM(1486), SITE(163705)); if (t253811.none()) goto L253808; call(t253811, t253810, nullptr, uint32_t(0)); }); L253808: t253809; }); }))) {
return Value(false);
}
Value now4_103261 = ({ const Value t253813 = global(NM(576), SITE(163706)); invoke(t253813, NM(577), SITE(163707), nullptr, uint32_t(0)); }); Value lone3_103262 = ({ const Value t253814 = what_103260; invoke(t253814, NM(573), SITE(163708), nullptr, uint32_t(0)); }); Value g_103263 = ({ const Value t253815 = lone3_103262; ({ const Value t253816[] = {Value(function(w18067, "", 1, {}, 2))}; invoke(t253815, NM(381), SITE(163709), t253816, uint32_t(1)); }); }); Value fig_103264 = ({ const Value t253817 = lone3_103262; ({ const Value t253818[] = {Value(function(w18068, "", 1, {}, 2))}; invoke(t253817, NM(381), SITE(163710), t253818, uint32_t(1)); }); });
if ((!truthy(g_103263) && !truthy(fig_103264))) {
return Value(false);
}
if (({ Value t253821 = ({ const Value t253819 = self; invoke(t253819, NM(1305), SITE(163711), nullptr, uint32_t(0)); }); less(t253821, element(({ Value t253820 = G.CHANCE_4892; element(t253820, get(get(self, NM(200), SITE(163712)), NM(2357), SITE(163713))); }), rank_103259), 1); })) {
return Value(false);
}
if (truthy(({ const bool t253826 = equal(rank_103259, Value(0.0)); !t253826 ? Value(t253826) : ({ const Value t253825 = ({ const Value t253822 = self; invoke(t253822, NM(1067), SITE(163714), nullptr, uint32_t(0)); }); truthy(t253825) ? t253825 : Value(({ double t253824 = (num(now4_103261) - num(get(self, NM(2181), SITE(163715)))); (t253824 < (num(({ Value t253823 = G.REST3_4893; element(t253823, get(get(self, NM(200), SITE(163716)), NM(2357), SITE(163717))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t253827 = get(self, NM(794), SITE(163718)); !truthy(t253827) ? t253827 : Value(!truthy(get(get(self, NM(794), SITE(163719)), NM(125), SITE(163720)))); }))) {
{
Value i_103273 = ({ const Value t253828 = lone3_103262; ({ const Value t253829[] = {Value(function(w18069, "", 1, {self}, 2))}; invoke(t253828, NM(471), SITE(163721), t253829, uint32_t(1)); }); }); Value c2_103274 = ({ const bool t253832 = less(i_103273, Value(0.0), 3); !t253832 ? Value(t253832) : ({ const Value t253830 = self; ({ const Value t253831[] = {element(lone3_103262, i_103273)}; invoke(t253830, NM(3358), SITE(163722), t253831, uint32_t(1)); }); }); });
if (truthy(c2_103274)) {
{
(void)({ const Value t253833 = self; ({ const Value t253834[] = {listed({c2_103274}), Value(equal(rank_103259, Value(2.0))), get(get(self, NM(794), SITE(163723)), NM(50), SITE(163724))}; invoke(t253833, NM(1037), SITE(163725), t253834, uint32_t(3)); }); });
(void)({ const Value t253835 = lone3_103262; ({ const Value t253836[] = {i_103273, Value(1.0)}; invoke(t253835, NM(344), SITE(163726), t253836, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_103262, 0.0))), TX(1839))) {
(void)({ const Value t253837 = lone3_103262; invoke(t253837, NM(272), SITE(163727), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_103262, SITE(163728)))) {
(void)({ const Value t253838 = self; ({ Arr* t253839 = array(2); t253839->push(Value(1.0)); spread(t253839, lone3_103262); const Value t253839r = invoke(t253838, NM(1108), SITE(163729), t253839->a, uint32_t(t253839->n)); keep(t253839); t253839r; }); });
}
return Value(true);
}
}
}
}
Box* who3_103265 = box(({ const Value t253840 = self; ({ const Value t253841[] = {g_103263}; invoke(t253840, NM(3869), SITE(163730), t253841, uint32_t(1)); }); }));
if (!truthy(who3_103265->v)) {
return Value(false);
}
if (truthy(({ const Value t253844 = fig_103264; !truthy(t253844) ? t253844 : Value(!truthy(lengthOf(({ const Value t253842 = self; ({ const Value t253843[] = {who3_103265->v, fig_103264}; invoke(t253842, NM(111), SITE(163731), t253843, uint32_t(2)); }); }), SITE(163732)))); }))) {
(void)(who3_103265->v = ({ const Value t253849 = ({ const Value t253847 = ({ const Value t253845 = global(NM(51), SITE(163733)); ({ const Value t253846[] = {get(self, NM(577), SITE(163734))}; invoke(t253845, NM(469), SITE(163735), t253846, uint32_t(1)); }); }); ({ const Value t253848[] = {Value(function(w18070, "", 1, {fig_103264, self}, 2))}; invoke(t253847, NM(381), SITE(163736), t253848, uint32_t(1)); }); }); truthy(t253849) ? t253849 : who3_103265->v; }));
}
Value car3_103266 = ({ const Value t253850 = lone3_103262; ({ const Value t253851[] = {Value(function(w18071, "", 1, {}, 2))}; invoke(t253850, NM(53), SITE(163737), t253851, uint32_t(1)); }); });
Value N8_103267 = get(self, NM(577), SITE(163738));
if (truthy(({ const Value t253852 = car3_103266; ({ const Value t253853[] = {Value(function(w18072, "", 1, {N8_103267, Value(reinterpret_cast<uint64_t>(who3_103265), 0)}, 2))}; invoke(t253852, NM(56), SITE(163739), t253853, uint32_t(1)); }); }))) {
(void)(who3_103265->v = ({ const Value t253858 = ({ const Value t253856 = ({ const Value t253854 = global(NM(51), SITE(163740)); ({ const Value t253855[] = {N8_103267}; invoke(t253854, NM(469), SITE(163741), t253855, uint32_t(1)); }); }); ({ const Value t253857[] = {Value(function(w18073, "", 1, {car3_103266, N8_103267}, 2))}; invoke(t253856, NM(381), SITE(163742), t253857, uint32_t(1)); }); }); truthy(t253858) ? t253858 : who3_103265->v; }));
}
{ Value i_103281 = lengthOf(lone3_103262, SITE(163743));
for (; truthy(({ const double t253860 = num(i_103281); i_103281 = Value((t253860 - 1.0)); t253860; })); ) {
if (truthy(({ const Value t253864 = ({ const Value t253861 = regex(TX(14259), ""); ({ const Value t253862[] = {element(lone3_103262, i_103281)}; invoke(t253861, NM(231), SITE(163744), t253862, uint32_t(1)); }); }); !truthy(t253864) ? t253864 : Value(!truthy(({ Value t253863 = element(N8_103267, who3_103265->v); element(t253863, element(lone3_103262, i_103281)); }))); }))) {
{
Value k_103282 = (truthy(({ const Value t253870 = ({ const Value t253865 = regex(TX(14260), ""); ({ const Value t253866[] = {element(lone3_103262, (num(i_103281) - 1.0))}; invoke(t253865, NM(231), SITE(163745), t253866, uint32_t(1)); }); }); !truthy(t253870) ? t253870 : Value(!truthy(({ Value t253868; t253868 = ({ const Value t253869 = get(self, NM(794), SITE(163746)); if (t253869.none()) goto L253867; get(t253869, NM(125), SITE(163747)); }); L253867: t253868; }))); })) ? Value((num(i_103281) - 1.0)) : i_103281);
(void)({ const Value t253871 = lone3_103262; ({ const Value t253872[] = {k_103282, Value(((num(i_103281) - num(k_103282)) + 1.0))}; invoke(t253871, NM(344), SITE(163748), t253872, uint32_t(2)); }); });
}
}
} }
Value rec_103268 = ({ const Value t253873 = lone3_103262; ({ const Value t253874[] = {TX(3297)}; invoke(t253873, NM(306), SITE(163749), t253874, uint32_t(1)); }); }); Value swap3_103269 = ({ const Value t253878 = rec_103268; !truthy(t253878) ? t253878 : Value(({ Value t253877 = ({ const Value t253875 = self; invoke(t253875, NM(1305), SITE(163750), nullptr, uint32_t(0)); }); less(t253877, Value((0.4 * num(element(({ Value t253876 = G.CHANCE_4892; element(t253876, get(get(self, NM(200), SITE(163751)), NM(2357), SITE(163752))); }), 0.0)))), 0); })); });
if (truthy(swap3_103269)) {
(void)({ const Value t253879 = lone3_103262; ({ const Value t253880[] = {({ const Value t253881 = lone3_103262; ({ const Value t253882[] = {TX(3297)}; invoke(t253881, NM(383), SITE(163753), t253882, uint32_t(1)); }); }), Value(1.0)}; invoke(t253879, NM(344), SITE(163754), t253880, uint32_t(2)); }); });
}
Value l_103270 = ({ const Value t253885 = ({ const Value t253883 = lone3_103262; ({ const Value t253884[] = {Value(function(w18075, "", 1, {Value(reinterpret_cast<uint64_t>(who3_103265), 0), self}, 2))}; invoke(t253883, NM(501), SITE(163755), t253884, uint32_t(1)); }); }); ({ const Value t253886[] = {global(NM(531), SITE(163756))}; invoke(t253885, NM(53), SITE(163757), t253886, uint32_t(1)); }); });
if (!truthy(({ const Value t253887 = l_103270; ({ const Value t253888[] = {Value(function(w18076, "", 1, {}, 2))}; invoke(t253887, NM(56), SITE(163758), t253888, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253889 = self; ({ const Value t253890[] = {l_103270, Value(equal(rank_103259, Value(2.0))), who3_103265->v}; invoke(t253889, NM(1037), SITE(163759), t253890, uint32_t(3)); }); });
if (truthy(swap3_103269)) {
{
Value c2_103285 = ({ const bool t253895 = !truthy(({ const Value t253891 = self; ({ const Value t253892[] = {TX(3297)}; invoke(t253891, NM(3870), SITE(163760), t253892, uint32_t(1)); }); })); !t253895 ? Value(t253895) : ({ const Value t253893 = self; ({ const Value t253894[] = {who3_103265->v, TX(3297)}; invoke(t253893, NM(1063), SITE(163761), t253894, uint32_t(2)); }); }); });
if (truthy(c2_103285)) {
(void)({ const Value t253896 = self; ({ const Value t253897[] = {listed({Value(0.2), c2_103285}), Value(false), who3_103265->v}; invoke(t253896, NM(1037), SITE(163762), t253897, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_103268)) {
{
Value m3_103286 = ({ const Value t253898 = lone3_103262; ({ const Value t253899[] = {Value(function(w18077, "", 1, {}, 2))}; invoke(t253898, NM(381), SITE(163763), t253899, uint32_t(1)); }); });
if (truthy(m3_103286)) {
(void)({ const Value t253900 = self; ({ const Value t253901[] = {m3_103286, Value((0.4 * num(element(({ Value t253902 = G.CHANCE_4892; element(t253902, get(get(self, NM(200), SITE(163764)), NM(2357), SITE(163765))); }), 0.0))))}; invoke(t253900, NM(3870), SITE(163766), t253901, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 153674
Value w18156(const Call& c) { (void)c;     Value q2_103643 = c[0]; 
return Value((({ Value t254991 = element(q2_103643, 1.0); !equal(t254991, ({ 0.0; undefined; })); }) && less(element(q2_103643, 0.0), Value(300.0), 1)));
}
// function 154596
Value w18238(const Call& c) { (void)c;   const Value q__104101 = c.fn->held_()[0];  Value p_104110 = c[0]; 
return ({ const Value t256463 = p_104110; ({ const Value t256464[] = {q__104101}; invoke(t256463, NM(16), SITE(165952), t256464, uint32_t(1)); }); });
}
// function 154808
Value w18269(const Call& c) { (void)c;     Value v_104301 = c[0]; 
return Value((num(v_104301) * 255.0));
}
// keepRight 155122
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value D10_104543 = c[0]; Value T5_104544 = c[1]; Value v_104545 = c[2]; 
Value f3_104546 = get(D10_104543, NM(468), SITE(166555));
(void)({ const Value t257216 = ({ const bool t257215 = !truthy(get(D10_104543, NM(458), SITE(166556))); !t257215 ? Value(t257215) : ({ const bool t257214 = less(get(T5_104544, NM(581), SITE(166557)), Value(0.7), 1); t257214 ? Value(t257214) : ({ const bool t257213 = less(get(T5_104544, NM(581), SITE(166558)), Value(0.2), 1); !t257213 ? Value(t257213) : ({ const Value t257211 = get(T5_104544, NM(204), SITE(166559)); ({ const Value t257212[] = {Value(function(w18312, "", 1, {T5_104544, v_104545}, 2))}; invoke(t257211, NM(56), SITE(166560), t257212, uint32_t(1)); }); }); }); }); }); set(D10_104543, NM(1222), t257216, SITE(166561)); t257216; });
if (truthy(({ const Value t257219 = ({ const Value t257217 = get(D10_104543, NM(1222), SITE(166562)); !truthy(t257217) ? t257217 : get(D10_104543, NM(391), SITE(166563)); }); !truthy(t257219) ? t257219 : Value(({ Value t257218 = get(f3_104546, NM(3896), SITE(166564)); less(t257218, Value(Jmax(6.0, (num(v_104545) * 0.3))), 0); })); }))) {
(void)({ const Value t257220 = D10_104543; invoke(t257220, NM(444), SITE(166565), nullptr, uint32_t(0)); });
}
(void)({ const Value t257225 = ({ const bool t257224 = less(v_104545, Value(0.0), 1); !t257224 ? Value(t257224) : (truthy(get(D10_104543, NM(458), SITE(166572))) ? Value((less(get(D10_104543, NM(706), SITE(166566)), Value(2.6), 0) && ({ Value t257221 = get(f3_104546, NM(12), SITE(166567)); less(t257221, get(G.STOP_813, NM(534), SITE(166568)), 1); }))) : ({ const Value t257223 = get(D10_104543, NM(391), SITE(166569)); !truthy(t257223) ? t257223 : Value((equal(get(f3_104546, NM(550), SITE(166570)), TX(239)) || ({ Value t257222 = get(f3_104546, NM(3896), SITE(166571)); less(t257222, Value((num(v_104545) * 12.0)), 0); }))); })); }); set(T5_104544, NM(1075), t257225, SITE(166573)); t257225; });
(void)({ const Value t257226 = (truthy(get(D10_104543, NM(458), SITE(166577))) ? (less(get(D10_104543, NM(706), SITE(166574)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_104544, NM(1075), SITE(166576))) ? Value(Jmax(0.0, num(get(f3_104546, NM(3896), SITE(166575))))) : ({ 0.0; undefined; }))); set(T5_104544, NM(110), t257226, SITE(166578)); t257226; });
if (truthy(get(T5_104544, NM(1075), SITE(166579)))) {
{
(void)({ const bool t257227 = false; set(T5_104544, NM(12), Value(t257227), SITE(166580)); t257227; });
(void)({ const double t257228 = 0.0; set(T5_104544, NM(1062), Value(t257228), SITE(166581)); t257228; });
(void)({ const double t257229 = 0.0; set(get(T5_104544, NM(681), SITE(166582)), NM(549), Value(t257229), SITE(166583)); t257229; });
}
}
if (!truthy(({ const Value t257231 = get(T5_104544, NM(1075), SITE(166584)); !truthy(t257231) ? t257231 : ({ const Value t257230 = get(D10_104543, NM(458), SITE(166585)); truthy(t257230) ? t257230 : Value(less(get(f3_104546, NM(3896), SITE(166586)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_104547 = null;
for (Walk t257232(get(T5_104544, NM(204), SITE(166587))); t257232.next();) { Value o_104549 = t257232.now();
if (((((less(get(o_104549, NM(145), SITE(166588)), Value(0.0), 1) && !truthy(get(o_104549, NM(553), SITE(166589)))) && less(get(o_104549, NM(54), SITE(166590)), Value(0.6), 0)) && less(get(o_104549, NM(54), SITE(166591)), Value((-1.3)), 1)) && ({ Value t257233 = get(o_104549, NM(78), SITE(166592)); less(t257233, get(T5_104544, NM(78), SITE(166593)), 1); }))) {
{
double d_104550 = ({ double t257236 = ({ Value t257234 = get(o_104549, NM(78), SITE(166594)); (num(t257234) - num(get(T5_104544, NM(78), SITE(166595)))); }); (t257236 - (num(({ Value t257235 = get(o_104549, NM(59), SITE(166596)); add(t257235, get(T5_104544, NM(59), SITE(166597))); })) / 2.0)); });
if (((d_104550 < 90.0) && (!truthy(r_104547) || less(Value(d_104550), get(r_104547, NM(248), SITE(166598)), 0)))) {
(void)(r_104547 = made(SHAPE(2471), {Value(d_104550), get(o_104549, NM(188), SITE(166599))}));
}
}
}
}
return r_104547;
}
// function 155811
Value w18359(const Call& c) { (void)c;   const Value s0_104790 = c.fn->held_()[0]; const Value type_104787 = c.fn->held_()[1];  Value i_104797 = c[0]; 
return Value((({ Value t258073 = get(i_104797, NM(78), SITE(167428)); less(t258073, Value((num(s0_104790) - 400.0)), 1); }) && ((equal(get(i_104797, NM(57), SITE(167429)), TX(649)) || equal(get(i_104797, NM(57), SITE(167430)), TX(61))) || (equal(type_104787, TX(823)) && equal(get(i_104797, NM(57), SITE(167431)), TX(48))))));
}
// word 156399
Value w18416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104972 = c[0]; 
(void)({ const Value t258942 = get(t_104972, NM(1907), SITE(168511)); set(self, NM(3936), t258942, SITE(168512)); t258942; });
Value g_104973 = ({ const Value t258943 = self; ({ const Value t258944[] = {Value(function(w18417, "", 1, {}, 2))}; invoke(t258943, NM(1491), SITE(168513), t258944, uint32_t(1)); }); });
return (truthy(({ Value t258949; t258949 = ({ const Value t258950 = g_104973; if (t258950.none()) goto L258948; get(t258950, NM(486), SITE(168515)); }); L258948: t258949; })) ? g_104973 : ({ const Value t258947 = ({ const Value t258945 = self; ({ const Value t258946[] = {t_104972}; invoke(t258945, NM(3937), SITE(168514), t258946, uint32_t(1)); }); }); truthy(t258947) ? t258947 : g_104973; }));
}
// function 156739
Value w18458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105213 = c[0]; 
return listed({glue({element(q2_105213, 0.0), TX(231), element(q2_105213, 1.0), TX(231), element(q2_105213, 2.0)}), glue({element(q2_105213, 0.0), TX(231), element(q2_105213, 4.0), TX(231), element(q2_105213, 2.0)}), Value(2.0), (({ Value t259850 = element(q2_105213, 3.0); equal(t259850, get(G.C_30, NM(39), SITE(169705))); }) ? Value(0.0) : element(q2_105213, 3.0))});
}
// tint 157229
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105414 = c[0]; Value y_105415 = c[1]; Value out10_105416 = c[2]; 
double k_105417 = ({ Value t260200 = get(c2_105414, NM(203), SITE(169972)); (num(t260200) / num(get(self, NM(221), SITE(169973)))); }); double m3_105418 = ({ Value t260201 = get(c2_105414, NM(188), SITE(169974)); (num(t260201) / num(get(self, NM(561), SITE(169975)))); }); Value S37_105419 = get(c2_105414, NM(1139), SITE(169976)); Value px3_105420 = get(c2_105414, NM(1881), SITE(169977)); double W9_105421 = (std::ceil((num(get(self, NM(4), SITE(169978))) * k_105417)) - 1.0); double L3_105422 = (std::ceil((num(get(self, NM(203), SITE(169979))) * m3_105418)) - 1.0);
if (((k_105417 == 1.0) && (m3_105418 == 1.0))) {
{
{ double x_105427 = 0.0;
for (; ({ double t260203 = x_105427; less(Value(t260203), get(self, NM(4), SITE(169980)), 0); }); (x_105427 = (x_105427 + 1.0))) {
(void)({ double t260206 = x_105427; ({ const double t260205 = (num(element(px3_105420, ({ double t260204 = (num(y_105415) * num(S37_105419)); (t260204 + x_105427); }))) * 16.0); put(out10_105416, Value(t260206), Value(t260205)); t260205; }); });
} }
return undefined;
}
}
double Y_105423 = double(i32((num(y_105415) * m3_105418)) | i32(0.0)); double Y2_105424 = ((m3_105418 == 1.0) ? Y_105423 : Jmax(0.0, Jmin(L3_105422, (truthy(double(i32(num(y_105415)) & i32(1.0))) ? (Y_105423 + 1.0) : (Y_105423 - 1.0))))); double a2_105425 = (Y_105423 * num(S37_105419)); double b_105426 = (Y2_105424 * num(S37_105419));
{ double x_105428 = 0.0;
for (; ({ double t260208 = x_105428; less(Value(t260208), get(self, NM(4), SITE(169981)), 0); }); (x_105428 = (x_105428 + 1.0))) {
{
double X_105429 = double(i32((x_105428 * k_105417)) | i32(0.0)); double X2_105430 = ((k_105417 == 1.0) ? X_105429 : Jmax(0.0, Jmin(W9_105421, (truthy(double(i32(x_105428) & i32(1.0))) ? (X_105429 + 1.0) : (X_105429 - 1.0)))));
(void)({ double t260213 = x_105428; ({ const Value t260212 = ({ double t260211 = ({ double t260210 = ({ double t260209 = (9.0 * num(element(px3_105420, (a2_105425 + X_105429)))); (t260209 + (3.0 * num(element(px3_105420, (a2_105425 + X2_105430))))); }); (t260210 + (3.0 * num(element(px3_105420, (b_105426 + X_105429))))); }); add(Value(t260211), element(px3_105420, (b_105426 + X2_105430))); }); put(out10_105416, Value(t260213), t260212); t260212; }); });
}
} }
return undefined;
}
// down5 157346
Value w18526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105488 = c[0]; 
if (truthy(f3_105471->v)) {
return undefined;
}
(void)(f3_105471->v = made(SHAPE(2517), {get(e_105488, NM(2425), SITE(170101)), get(e_105488, NM(2420), SITE(170102)), get(e_105488, NM(2421), SITE(170103)), get(self, NM(54), SITE(170104)), Value(false), Value(0.0), get(e_105488, NM(2420), SITE(170105)), ({ const Value t260382 = global(NM(576), SITE(170106)); invoke(t260382, NM(577), SITE(170107), nullptr, uint32_t(0)); })}));
(void)({ const bool t260383 = false; set(self, NM(3725), Value(t260383), SITE(170108)); t260383; });
return undefined;
}
// X 157623
double f18557(double o_105602, Value z_105603, double vx_105580, double eye4_105592, double bend3_105588, double K_105590) { 
return (vx_105580 + ((((o_105602 - eye4_105592) + (((bend3_105588 * num(z_105603)) * num(z_105603)) * 0.5)) * K_105590) / num(z_105603)));
}
// constructor 157870
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_105714 = c[0]; Value t260940 = c[1]; if (t260940.undef()) t260940 = Value(function(w18573, "get", 0, {}, 2)); Value get_105715 = t260940; 
(void)({ const Value t260941 = h4_105714; set(self, NM(203), t260941, SITE(170636)); t260941; });
(void)({ const Value t260942 = get_105715; set(self, NM(197), t260942, SITE(170637)); t260942; });
(void)({ const Value t260944 = ({ Obj* t260943 = object(1); copyInto(t260943, G.STD_5008); Value{t260943}; }); set(self, NM(16), t260944, SITE(170638)); t260944; });
(void)({ const Value t260945 = TX(381); set(self, NM(414), t260945, SITE(170639)); t260945; });
(void)({ const double t260946 = 1.0; set(self, NM(513), Value(t260946), SITE(170640)); t260946; });
(void)({ const double t260947 = 0.06; set(self, NM(2210), Value(t260947), SITE(170641)); t260947; });
(void)({ const Value t260948 = Value(object()); set(self, NM(1235), t260948, SITE(170642)); t260948; });
(void)({ const Value t260949 = Value(object()); set(self, NM(188), t260949, SITE(170643)); t260949; });
(void)({ const Value t260950 = Value(object()); set(self, NM(487), t260950, SITE(170644)); t260950; });
(void)({ const Value t260951 = made(SHAPE(2520), {Value(true), Value(true)}); set(self, NM(3968), t260951, SITE(170645)); t260951; });
(void)({ const double t260952 = 0.0; set(self, NM(3969), Value(t260952), SITE(170646)); t260952; });
return self;
}
// ask 159168
Value w18721(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14647), TX(14975), TX(14976)}), listed({TX(1197), TX(14977), TX(14978)})})});
}
// say3 159992
Value w18925(const Call& c) { (void)c;     Value s2_106153 = c[0]; Value key7_106154 = c[1]; Value a2_106155 = c[2]; 
double k_106156 = std::floor(({ double t261643 = f5326(s2_106153); (t261643 * num(lengthOf(a2_106155, SITE(171438)))); }));
if ((less(lengthOf(a2_106155, SITE(171439)), Value(1.0), 1) && ({ Value t261644 = element(get(s2_106153, NM(2117), SITE(171440)), key7_106154); equal(t261644, Value(k_106156)); }))) {
(void)(k_106156 = ({ double t261645 = (k_106156 + 1.0); Jmod(t261645, num(lengthOf(a2_106155, SITE(171441)))); }));
}
(void)({ Value t261647 = get(s2_106153, NM(2117), SITE(171442)); ({ const double t261646 = k_106156; put(t261647, key7_106154, Value(t261646)); t261646; }); });
return element(a2_106155, k_106156);
}
// plain10 160485
Value w19037(const Call& c) { (void)c;     Value car3_106372 = c[0]; Value x_106373 = c[1]; 
return Value(({ Value t262020 = ({ const Value t262018 = get(x_106373, NM(266), SITE(171678)); !t262018.none() ? t262018 : Value(1.0); }); less(t262020, Value((0.35 - ((0.3 * num(({ const Value t262019 = get(car3_106372, NM(2051), SITE(171679)); truthy(t262019) ? t262019 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 160734
Value w19058(const Call& c) { (void)c;     Value q2_106406 = c[0]; 
return Value(equal(get(q2_106406, NM(164), SITE(171741)), TX(1555)));
}
// title 160905
Value w19094(const Call& c) { (void)c;     Value r_106462 = c[0]; 
return glue({get(r_106462, NM(146), SITE(171823)), TX(15599)});
}
// text 160909
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value r_106468 = c[0]; 
return glue({({ const Value t262199[] = {({ const Value t262200[] = {r_106468}; call(G.he_5131, undefined, t262200, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262199, uint32_t(1)); }), TX(15609), ({ const Value t262201[] = {r_106468}; call(G.he_5131, undefined, t262201, uint32_t(1)); }), TX(15610)});
}
// trial 161750
Value w19257(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106768 = c[0]; 
Value e_106769 = get(s2_106768, NM(2113), SITE(172708));
(void)({ const Value t263384[] = {({ const Value t263386 = ({ const Value t263385 = e_106769; !truthy(t263385) ? t263385 : Value(equal(get(e_106769, NM(1820), SITE(172709)), TX(3387))); }); !truthy(t263386) ? t263386 : Value(less(get(e_106769, NM(2169), SITE(172710)), Value(0.0), 1)); }), TX(15843)}; call(G.need2_5246, undefined, t263384, uint32_t(2)); });
(void)({ const Value t263387 = TX(3409); set(e_106769, NM(1158), t263387, SITE(172711)); t263387; });
(void)({ const Value t263388 = TX(840); set(e_106769, NM(1820), t263388, SITE(172712)); t263388; });
return undefined;
}
// lent 162005
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106865 = c[0]; Value d_106866 = c[1]; 
return ({ Obj* t263609 = object(21); t263609->put(NM(50), TX(15565)); copyInto(t263609, (truthy(({ Value t263611; t263611 = ({ const Value t263612 = get(s2_106865, NM(2062), SITE(172910)); if (t263612.none()) goto L263610; get(t263612, NM(49), SITE(172911)); }); L263610: t263611; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); t263609->put(NM(141), get(d_106866, NM(141), SITE(172912))); t263609->put(NM(1917), Value(92.0)); t263609->put(NM(1924), Value(92.0)); t263609->put(NM(1999), Value(92.0)); t263609->put(NM(2001), Value(95.0)); t263609->put(NM(6), Value(95.0)); t263609->put(NM(1755), made(SHAPE(796), {get(({ Value t263613 = G.CARS4_5070; element(t263613, get(d_106866, NM(141), SITE(172913))); }), NM(125), SITE(172914)), Value(90.0)})); t263609->put(NM(1012), Value(array())); t263609->put(NM(1992), Value(array())); t263609->put(NM(1538), Value(9999.0)); t263609->put(NM(715), Value(object())); t263609->put(NM(2002), Value(1.0)); t263609->put(NM(2126), made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t263609->put(NM(581), Value(0.0)); t263609->put(NM(1995), null); t263609->put(NM(1993), Value(array())); t263609->put(NM(1488), Value(0.0)); t263609->put(NM(2030), Value(true)); t263609->put(NM(2106), get(d_106866, NM(2106), SITE(172915))); Value{t263609}; });
}
// gain 162137
Value w19310(const Call& c) { (void)c;     Value s2_106873 = c[0]; Value e_106874 = c[1]; Value id_106875 = c[2]; Value p_106876 = c[3]; 
Value l_106877 = ({ Value t263624; t263624 = ({ const Value t263626 = ({ Value t263625 = get(s2_106873, NM(2109), SITE(172924)); element(t263625, get(e_106874, NM(2136), SITE(172925))); }); if (t263626.none()) goto L263623; element(t263626, id_106875); }); L263623: t263624; }); double k_106878 = (std::ceil((num(get(s2_106873, NM(1981), SITE(172926))) / 2.0)) - 1.0);
if (truthy(l_106877)) {
(void)({ const Value t263628 = add(({ const Value t263627 = element(l_106877, k_106878); truthy(t263627) ? t263627 : Value(0.0); }), p_106876); put(l_106877, Value(k_106878), t263628); t263628; });
}
return undefined;
}
// rival 163495
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265567 = get(self, NM(3636), SITE(175014)); needObject(t265567); Value S37_107367 = get(t265567, NM(766), SITE(175015)); Value cars6_107368 = get(t265567, NM(1431), SITE(175016)); Value track3_107369 = get(t265567, NM(1471), SITE(175017)); Value describe2_107370 = get(t265567, NM(3665), SITE(175018)); Value run9_107371 = get(get(S37_107367, NM(1847), SITE(175019)), NM(362), SITE(175020)); Value t_107372 = ({ Value t265569; t265569 = ({ const Value t265570 = run9_107371; if (t265570.none()) goto L265568; get(t265570, NM(2061), SITE(175021)); }); L265568: t265569; });
if (!truthy(t_107372)) {
return null;
}
Value c2_107373 = element(cars6_107368, get(t_107372, NM(141), SITE(175022))); Value tr_107374 = ({ const Value t265571[] = {get(t_107372, NM(141), SITE(175023))}; call(track3_107369, undefined, t265571, uint32_t(1)); }); Value car3_107375 = ({ Obj* t265572 = object(1); copyInto(t265572, ({ const Value t265573[] = {get(t_107372, NM(141), SITE(175024)), TX(39)}; call(describe2_107370, undefined, t265573, uint32_t(2)); })); Value{t265572}; }); Value g_107376 = f5128(get(c2_107373, NM(1124), SITE(175025)), MISSING); Value end_107377 = ({ Value t265574 = get(tr_107374, NM(1763), SITE(175026)); add(t265574, get(tr_107374, NM(1940), SITE(175027))); }); Value go4_107378 = ({ const Value t265575 = g_107376; ({ const Value t265576[] = {Value(function(w19549, "", 1, {}, 2))}; invoke(t265575, NM(471), SITE(175028), t265576, uint32_t(1)); }); }); double t0_107379 = (less(go4_107378, Value(0.0), 1) ? ((num(go4_107378) - ({ double t265578 = (num(element(g_107376, go4_107378)) - 0.305); (t265578 / Jmax(0.000001, ({ Value t265577 = element(g_107376, go4_107378); (num(t265577) - num(element(g_107376, (num(go4_107378) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_107380 = (num(({ const Value t265579[] = {g_107376, get(tr_107374, NM(1763), SITE(175029))}; call(G.crossing_4805, undefined, t265579, uint32_t(2)); })) - t0_107379); Value et_107381 = ({ const Value t265581 = ({ const Value t265580 = get(t_107372, NM(2130), SITE(175030)); !t265580.none() ? t265580 : get(t_107372, NM(2132), SITE(175031)); }); !t265581.none() ? t265581 : Value(base10_107380); }); double k_107382 = (base10_107380 / num(et_107381)); Value pos_107383 = Value(array());
{ double n3_107390 = 0.0;
for (; (n3_107390 < 1800.0); (n3_107390 = (n3_107390 + 1.0))) {
{
Value p_107391 = ({ const Value t265583[] = {g_107376, Value((Jmax(0.0, (t0_107379 + (({ double t265584 = (n3_107390 / 10.0); (t265584 - num(get(t_107372, NM(1508), SITE(175032)))); }) * k_107382))) * 10.0))}; call(G.along2_4803, undefined, t265583, uint32_t(2)); });
(void)({ const Value t265585 = pos_107383; ({ const Value t265586[] = {p_107391}; invoke(t265585, NM(2), SITE(175033), t265586, uint32_t(1)); }); });
if (less(p_107391, (looseEqual(get(t_107372, NM(2130), SITE(175036)), null) ? Value((num(get(tr_107374, NM(1763), SITE(175034))) * 0.4)) : get(tr_107374, NM(1763), SITE(175035))), 3)) {
break;
}
}
} }
Value all6_107384 = (looseEqual(get(t_107372, NM(2130), SITE(175039)), null) ? f5133(pos_107383, Value((num(get(tr_107374, NM(1763), SITE(175037))) * 0.4)), end_107377) : f5133(pos_107383, get(tr_107374, NM(1763), SITE(175038)), end_107377)); Value own9_107385 = ({ Obj* t265587 = object(3); copyInto(t265587, car3_107375); t265587->put(NM(1942), get(get(c2_107373, NM(1205), SITE(175040)), NM(1942), SITE(175041))); t265587->put(NM(2376), get(c2_107373, NM(2376), SITE(175042))); Value{t265587}; }); Value v_107386 = ({ Value t265588 = get(own9_107385, NM(2376), SITE(175043)); Value t265589 = get(c2_107373, NM(2413), SITE(175044)); f5135(own9_107385, t265588, t265589, all6_107384, get(tr_107374, NM(1763), SITE(175045))); }); Value d_107387 = ({ const Value t265590 = self; ({ const Value t265591[] = {run9_107371}; invoke(t265590, NM(1001), SITE(175046), t265591, uint32_t(1)); }); }); Value x_107388 = (looseEqual(get(t_107372, NM(2130), SITE(175048)), null) ? null : add(({ const Value t265592[] = {all6_107384, get(tr_107374, NM(1763), SITE(175047))}; call(G.crossing_4805, undefined, t265592, uint32_t(2)); }), d_107387));
return made(SHAPE(2641), {get(t_107372, NM(65), SITE(175049)), all6_107384, get(t_107372, NM(141), SITE(175050)), d_107387, x_107388, (looseEqual(get(t_107372, NM(2130), SITE(175052)), null) ? Value((num(get(tr_107374, NM(1763), SITE(175051))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2642), {get(t_107372, NM(141), SITE(175053)), ({ Value t265595 = get(own9_107385, NM(1941), SITE(175054)); add(t265595, Value(({ Value t265594 = get(c2_107373, NM(2413), SITE(175055)); (num(t265594) * ({ Value t265593 = get(own9_107385, NM(1922), SITE(175056)); (num(t265593) - num(get(own9_107385, NM(1941), SITE(175057)))); })); }))); }), all6_107384, get(v_107386, NM(0), SITE(175058)), get(v_107386, NM(1943), SITE(175059)), d_107387})});
}
// function 164145
Value w19592(const Call& c) { (void)c;   const Value c2_107468 = c.fn->held_()[0];  Value p_107469 = c[0]; 
return ({ const Value t265811 = p_107469; ({ const Value t265812[] = {Value(0.19), Value(0.19), Value(function(w19593, "", 1, {c2_107468}, 2))}; invoke(t265811, NM(458), SITE(175332), t265812, uint32_t(3)); }); });
}
// function 164145
Value w19593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107468 = c.fn->held_()[0];  Value p2_107470 = c[0]; 
Value d_107471 = ({ const Value t265813 = get(get(c2_107468, NM(78), SITE(175333)), NM(2299), SITE(175334)); truthy(t265813) ? t265813 : construct(global(NM(541), SITE(175335)), nullptr, uint32_t(0)); }); double q2_107472 = Jmod(num(get(c2_107468, NM(153), SITE(175336))), 2.0);
(void)({ const Value t265814[] = {p2_107470, d_107471, made(SHAPE(2645), {add(({ const Value t265815 = d_107471; invoke(t265815, NM(3878), SITE(175337), nullptr, uint32_t(0)); }), Value(((q2_107472 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1812, undefined, t265814, uint32_t(3)); });
return undefined;
}
// state 166043
Value w19917(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5528;
}
// function 166501
Value w19960(const Call& c) { (void)c;     Value c2_108260 = c[0]; 
if (truthy(({ const bool t267815 = !equal(get(get(c2_108260, NM(78), SITE(176968)), NM(520), SITE(176969)), Value(1.0)); t267815 ? Value(t267815) : ({ const Value t267813 = listed({TX(1882), TX(2045), TX(3387)}); ({ const Value t267814[] = {get(get(c2_108260, NM(794), SITE(176970)), NM(1071), SITE(176971))}; invoke(t267813, NM(306), SITE(176972), t267814, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_108261 = ({ const Value t267816 = c2_108260; ({ const Value t267817[] = {Value((num(element(get(get(c2_108260, NM(794), SITE(176973)), NM(473), SITE(176974)), 1.0)) - 0.1))}; invoke(t267816, NM(114), SITE(176975), t267817, uint32_t(1)); }); }); double y_108262 = ({ Value t267818 = get(get(c2_108260, NM(561), SITE(176976)), NM(119), SITE(176977)); (num(t267818) - (0.03 * num(get(get(c2_108260, NM(561), SITE(176978)), NM(164), SITE(176979))))); }); Value k_108263 = get(get(c2_108260, NM(561), SITE(176980)), NM(164), SITE(176981));
{ double n3_108264 = 0.0;
for (; (n3_108264 < 5.0); (n3_108264 = (n3_108264 + 1.0))) {
{
Value u_108265 = ({ Value t267820 = get(c2_108260, NM(153), SITE(176982)); f61(t267820, 2.2, n3_108264, Value(5.0), undefined); });
(void)({ const Value t267821 = get(c2_108260, NM(254), SITE(176983)); ({ const Value t267822[] = {add(x_108261, Value(((num(u_108265) * 0.3) * num(k_108263)))), Value((y_108262 + ((num(u_108265) * 0.05) * num(k_108263)))), Value(function(w19961, "", 1, {}, 2))}; invoke(t267821, NM(54), SITE(176984), t267822, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166735
Value w20001(const Call& c) { (void)c;   const Value p_108368 = c.fn->held_()[0];  Value y_108370 = c[0]; Value z_108371 = c[1]; Value n3_108372 = c[2]; 
(void)({ const Value t268137 = p_108368; ({ const Value t268138[] = {Value(0.03), y_108370, Value(0.62), Value((num(z_108371) - 0.02)), TX(4247), TX(441), Value(0.006)}; invoke(t268137, NM(158), SITE(177211), t268138, uint32_t(7)); }); });
(void)({ const Value t268139 = p_108368; ({ const Value t268140[] = {Value(0.06), Value((num(add(y_108370, z_108371)) - 0.05)), Value(0.56), Value(0.014), TX(1747), Value(0.0)}; invoke(t268139, NM(158), SITE(177212), t268140, uint32_t(6)); }); });
(void)({ const Value t268141 = p_108368; ({ const Value t268142[] = {({ Value t268143 = listed({TX(16674), TX(16675), TX(16676), TX(16677), TX(16678)}); element(t268143, (4.0 - num(n3_108372))); }), Value(0.34), add(y_108370, Value(0.02)), Value(0.034), TX(16679)}; invoke(t268141, NM(153), SITE(177213), t268142, uint32_t(5)); }); });
return add(y_108370, z_108371);
}
// function 167927
Value w20163(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108773 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_108776 = c[0]; 
(void)({ const Value t269390 = p_108776; ({ const Value t269391[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t269392 = listed({TX(4209), TX(1717), TX(3922), TX(4210), TX(1824)}); element(t269392, Jmod(num(n3_108773->v), 5.0)); }), G.INK14_5542, Value(0.06)}; invoke(t269390, NM(158), SITE(178053), t269391, uint32_t(7)); }); });
(void)({ const Value t269393 = p_108776; ({ const Value t269394[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t269395 = listed({TX(4211), TX(4212), TX(3904)}); element(t269395, Jmod(num(n3_108773->v), 3.0)); }), G.INK14_5542, Value(0.01)}; invoke(t269393, NM(143), SITE(178054), t269394, uint32_t(6)); }); });
(void)({ const Value t269396 = p_108776; ({ const Value t269397[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t269398 = listed({TX(6253), TX(16834), TX(4386)}); element(t269398, Jmod(num(n3_108773->v), 3.0)); }), Value(0.06)}; invoke(t269396, NM(196), SITE(178055), t269397, uint32_t(7)); }); });
if (equal(n3_108773->v, Value(4.0))) {
(void)({ const Value t269399 = p_108776; ({ const Value t269400[] = {Value(0.02), Value(0.54), Value(function(w20164, "", 1, {}, 2))}; invoke(t269399, NM(458), SITE(178056), t269400, uint32_t(3)); }); });
}
return undefined;
}
// S21 168875
Value w20254(const Call& c) { Globals& G = *now_; (void)c;     Value t_109038 = c[0]; Value a2_109039 = c[1]; Value b_109040 = c[2]; 
return ({ const Value t269934[] = {Value(({ double t269935 = (num(t_109038) - num(a2_109039)); (t269935 / (num(b_109040) - num(a2_109039))); }))}; call(G.ease18_5599, undefined, t269934, uint32_t(1)); });
}
// function 169664
Value w20311(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109174 = c[0]; 
const Value t270140 = c2_109174; needObject(t270140); Value P15_109175 = get(t270140, NM(794), SITE(178514)); Value x02_109176 = add(get(P15_109175, NM(158), SITE(178515)), Value(0.72)); Value x12_109177 = add(get(P15_109175, NM(158), SITE(178516)), Value(1.12)); Value w_109178 = ({ const Value t270141[] = {TX(2956), get(P15_109175, NM(476), SITE(178517))}; construct(G.Way2_5384, t270141, uint32_t(2)); });
(void)({ const Value t270152 = ({ const Value t270150 = ({ const Value t270148 = ({ const Value t270146 = ({ const Value t270144 = ({ const Value t270142 = w_109178; ({ const Value t270143[] = {TX(70), Value(3.0)}; invoke(t270142, NM(1066), SITE(178518), t270143, uint32_t(2)); }); }); ({ const Value t270145[] = {add(get(P15_109175, NM(158), SITE(178519)), Value(0.1))}; invoke(t270144, NM(1062), SITE(178520), t270145, uint32_t(1)); }); }); ({ const Value t270147[] = {Value(1.0)}; invoke(t270146, NM(801), SITE(178521), t270147, uint32_t(1)); }); }); ({ const Value t270149[] = {TX(1086), Value(2.6)}; invoke(t270148, NM(1066), SITE(178522), t270149, uint32_t(2)); }); }); ({ const Value t270151[] = {get(P15_109175, NM(476), SITE(178523))}; invoke(t270150, NM(1062), SITE(178524), t270151, uint32_t(1)); }); }); invoke(t270152, NM(76), SITE(178525), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(get(w_109178, NM(153), SITE(178526)), Value(0.5)), listed({listed({Value(4.2), TX(2956), TX(841)})}), listed({listed({Value(5.2), TX(1477), Value(0.0), Value(0.85)})}), Value(function(w20312, "at", 1, {w_109178, x02_109176, x12_109177}, 0))});
}
// function 169756
Value w20341(const Call& c) { (void)c;   const Value t_109258 = c.fn->held_()[0]; const Value t0_109257 = c.fn->held_()[1]; const Value x_109255 = c.fn->held_()[2]; const Value G17_109254 = c.fn->held_()[3];  Value p_109260 = c[0]; 
double u_109261 = (((num(t_109258) - num(t0_109257)) - 3.2) / 0.8); double z_109262 = (0.09 * std::sin((u_109261 * M_PI)));
(void)({ const Value t270341 = p_109260; ({ const Value t270342[] = {listed({listed({Value(((num(x_109255) - 0.42) - z_109262)), Value((num(get(G17_109254, NM(455), SITE(178689))) * 0.72))}), listed({Value(((num(x_109255) - 0.42) + z_109262)), Value((num(get(G17_109254, NM(455), SITE(178690))) * 0.72))})}), TX(383), Value(0.012)}; invoke(t270341, NM(204), SITE(178691), t270342, uint32_t(3)); }); });
(void)({ const Value t270343 = p_109260; ({ const Value t270344[] = {listed({listed({Value((num(x_109255) - 0.42)), Value(((num(get(G17_109254, NM(455), SITE(178692))) * 0.72) - z_109262))}), listed({Value((num(x_109255) - 0.42)), Value(((num(get(G17_109254, NM(455), SITE(178693))) * 0.72) + z_109262))})}), TX(383), Value(0.012)}; invoke(t270343, NM(204), SITE(178694), t270344, uint32_t(3)); }); });
return undefined;
}
// story2 170001
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value id_109441 = c[0]; Value c2_109442 = c[1]; 
return ({ Obj* t270784 = object(2); t270784->put(NM(50), id_109441); copyInto(t270784, ({ const Value t270785 = element(G.STORIES3_5632, id_109441); const Value t270786 = element(t270785, Value(1.0)); ({ const Value t270787[] = {c2_109442}; call(t270786, t270785, t270787, uint32_t(1)); }); })); Value{t270784}; });
}
// function 170457
Value w20467(const Call& c) { (void)c;      
return null;
}
// tune 170462
Value w20468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109577 = c[0]; Value b_109578 = c[1]; 
return undefined;
Value f3_109579 = ({ const Value t271241 = b_109578; ({ const Value t271242[] = {Value(0.0)}; invoke(t271241, NM(3856), SITE(179447), t271242, uint32_t(1)); }); }); double n3_109580 = double(i32((num(get(b_109578, NM(3854), SITE(179448))) * 0.003)) | i32(0.0)); Value e_109581 = Value(array());
Box* top3_109582 = box(Value(0.0));
{ double i_109587 = 0.0;
for (; ({ double t271244 = (i_109587 + n3_109580); less(Value(t271244), lengthOf(f3_109579, SITE(179449)), 2); }); (void)(i_109587 = (i_109587 + n3_109580))) {
{
double s2_109588 = 0.0;
{ double j_109589 = i_109587;
for (; ({ double t271246 = j_109589; (t271246 < (i_109587 + n3_109580)); }); (j_109589 = (j_109589 + 1.0))) {
(void)(s2_109588 = ({ double t271248 = s2_109588; (t271248 + ({ Value t271247 = element(f3_109579, j_109589); (num(t271247) * num(element(f3_109579, j_109589))); })); }));
} }
(void)({ const Value t271249 = e_109581; ({ const Value t271250[] = {Value(s2_109588)}; invoke(t271249, NM(2), SITE(179450), t271250, uint32_t(1)); }); });
if (({ double t271251 = s2_109588; less(Value(t271251), top3_109582->v, 1); })) {
(void)(top3_109582->v = Value(s2_109588));
}
}
} }
double at15_109583 = (num(({ const Value t271252 = e_109581; ({ const Value t271253[] = {Value(function(w20469, "", 1, {Value(reinterpret_cast<uint64_t>(top3_109582), 0)}, 2))}; invoke(t271252, NM(471), SITE(179451), t271253, uint32_t(1)); }); })) * 0.003); Value d_109584 = ({ double t271256 = (at15_109583 - num(get(({ const Value t271254 = self; ({ const Value t271255[] = {k_109577}; invoke(t271254, NM(4093), SITE(179452), t271255, uint32_t(1)); }); }), NM(203), SITE(179453)))); add(Value(t271256), get(self, NM(1069), SITE(179454))); });
if ((std::fabs(num(d_109584)) < 0.1)) {
(void)({ const Value t271257 = get(self, NM(2102), SITE(179455)); ({ const Value t271258[] = {d_109584}; invoke(t271257, NM(2), SITE(179456), t271258, uint32_t(1)); }); });
}
Value l_109585 = ({ const Value t271260 = ({ Arr* t271259 = array(1); spread(t271259, get(self, NM(2102), SITE(179457))); Value{t271259}; }); ({ const Value t271261[] = {Value(function(w20470, "", 2, {}, 2))}; invoke(t271260, NM(68), SITE(179458), t271261, uint32_t(1)); }); }); Value m3_109586 = ({ const Value t271262 = element(l_109585, double(i32(num(lengthOf(l_109585, SITE(179459)))) >> (u32(1.0) & 31))); truthy(t271262) ? t271262 : Value(0.0); });
(void)({ const Value t271263 = ((std::fabs(num(m3_109586)) > 0.006) ? m3_109586 : Value(0.0)); set(self, NM(1069), t271263, SITE(179460)); t271263; });
}
// function 171140
Value w20568(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109885 = c[0]; 
return f5658(p2_109885, G17_109825, Value(up6_109833), Value(true));
}
// into 171394
Value w20617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_110026 = c[0]; 
(void)({ const Value t272936 = room8_110026; set(get(get(self, NM(388), SITE(181145)), NM(2694), SITE(181146)), NM(446), t272936, SITE(181147)); t272936; });
(void)({ const Value t272937 = get(self, NM(388), SITE(181148)); invoke(t272937, NM(35), SITE(181149), nullptr, uint32_t(0)); });
(void)({ Value t272939; t272939 = ({ const Value t272943 = ({ const Value t272940 = get(get(self, NM(113), SITE(181150)), NM(4119), SITE(181151)); if (t272940.none()) goto L272938; const Value t272941 = get(t272940, NM(2441), SITE(181152)); if (t272941.none()) goto L272938; ({ const Value t272942[] = {TX(16981)}; call(t272941, t272940, t272942, uint32_t(1)); }); }); ({ const Value t272944[] = {Value(function(w20618, "", 1, {room8_110026}, 2))}; invoke(t272943, NM(21), SITE(181153), t272944, uint32_t(1)); }); }); L272938: t272939; });
return undefined;
}
// function 171406
Value w20623(const Call& c) { (void)c;   const Value c3_110043 = c.fn->held_()[0];  Value q2_110044 = c[0]; 
return Value(({ Value t272993 = get(q2_110044, NM(50), SITE(181204)); equal(t272993, get(c3_110043, NM(50), SITE(181205))); }));
}
// low9 171527
double f20646(double n3_110099, Value car3_110094) { Globals& G = *now_; 
return (Jround((num(({ const Value t273153[] = {Value(((n3_110099 - num(get(car3_110094, NM(6), SITE(181362)))) / n3_110099))}; call(G.clamp45_5683, undefined, t273153, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 171596
Value w20651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110120 = c.fn->held_()[0]; const Value l_110121 = c.fn->held_()[1];  Value p2_110123 = c[0]; 
(void)({ const Value t273194 = p2_110123; ({ const Value t273195[] = {Value(((-num(w_110120)) / 2.0)), Value(0.0), w_110120, Value(0.3), TX(17002), G.INK15_5686, Value(0.01)}; invoke(t273194, NM(158), SITE(181406), t273195, uint32_t(7)); }); });
(void)({ const Value t273196 = l_110121; ({ const Value t273197[] = {Value(function(w20652, "", 2, {p2_110123}, 2))}; invoke(t273196, NM(21), SITE(181407), t273197, uint32_t(1)); }); });
return undefined;
}
// function 171690
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110192 = c.fn->held_()[0]; const Value m3_110193 = c.fn->held_()[1]; const Value u_110195 = c.fn->held_()[2];  Value p_110196 = c[0]; 
return ({ const Value t273315[] = {p_110196, G17_110192, m3_110193, u_110195}; call(G.floor8_5691, undefined, t273315, uint32_t(4)); });
}
// won 172024
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value d_110303 = c[0]; 
return made(SHAPE(2692), {({ Value t273489 = made(SHAPE(2773), {(truthy(get(d_110303, NM(1678), SITE(181618))) ? TX(17050) : TX(17051)), glue({({ const Value t273488 = get(d_110303, NM(2136), SITE(181619)); truthy(t273488) ? t273488 : TX(17052); }), TX(17053)}), TX(17054)}); element(t273489, get(d_110303, NM(57), SITE(181620))); }), (equal(get(d_110303, NM(57), SITE(181621)), TX(3297)) ? listed({({ const Value t273490[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273491[] = {d_110303, Value(0.1), Value(15.0)}; call(G.late_5726, undefined, t273491, uint32_t(3)); }), Value(0.0), ({ const Value t273492[] = {d_110303, G.clock4_7532}; call(G.raced2_5724, undefined, t273492, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273490, uint32_t(2)); }), ({ const Value t273493[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273494[] = {d_110303, Value(0.5), Value(15.6)}; call(G.late_5726, undefined, t273494, uint32_t(3)); }), Value(0.0), ({ const Value t273495[] = {d_110303, G.book_7533}; call(G.raced2_5724, undefined, t273495, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273493, uint32_t(2)); })}) : listed({({ const Value t273496[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273497[] = {d_110303, Value(0.1), Value(18.4)}; call(G.late_5726, undefined, t273497, uint32_t(3)); }), Value(0.0), ({ const Value t273498[] = {d_110303, G.home_7530}; call(G.raced2_5724, undefined, t273498, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273496, uint32_t(2)); }), ({ const Value t273499[] = {d_110303, made(SHAPE(2772), {TX(3387), ({ const Value t273500[] = {d_110303, Value(0.4), Value(18.6)}; call(G.late_5726, undefined, t273500, uint32_t(3)); }), Value(0.0), ({ const Value t273501[] = {d_110303, G.cup2_7531}; call(G.raced2_5724, undefined, t273501, uint32_t(2)); })})}; call(G.at14_5727, undefined, t273499, uint32_t(2)); })}))});
}
// function 172759
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110715 = num(c.fn->held_()[0]);  Value p2_110736 = c[0]; 
(void)({ const Value t274559 = p2_110736; ({ const Value t274560[] = {Value((H6_110715 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17178), G.INK17_5739, Value(0.0), Value(0.02)}; invoke(t274559, NM(158), SITE(182253), t274560, uint32_t(8)); }); });
(void)({ const Value t274561 = p2_110736; ({ const Value t274562[] = {listed({listed({Value((H6_110715 + 1.05)), Value(1.5)}), listed({Value((H6_110715 + 1.05)), Value(2.22)})}), TX(17179), Value(0.045)}; invoke(t274561, NM(204), SITE(182254), t274562, uint32_t(3)); }); });
(void)({ const Value t274563 = p2_110736; ({ const Value t274564[] = {glue({TX(260), Value((H6_110715 + 0.46)), TX(17180), Value((H6_110715 + 0.47)), TX(17181), Value((H6_110715 + 0.68)), TX(17182), Value((H6_110715 + 0.89)), TX(17181), Value((H6_110715 + 0.9)), TX(17183)}), TX(17184), Value(0.0)}; invoke(t274563, NM(248), SITE(182255), t274564, uint32_t(3)); }); });
(void)({ const Value t274565 = p2_110736; ({ const Value t274566[] = {Value((H6_110715 + 0.68)), Value(1.89), Value(0.1), TX(17184), Value(0.0)}; invoke(t274565, NM(143), SITE(182256), t274566, uint32_t(5)); }); });
return undefined;
}
// goal 173322
Value w20898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275328 = self; needObject(t275328); Value w_110939 = get(t275328, NM(4), SITE(182913)); Value L3_110940 = get(t275328, NM(192), SITE(182914)); Value low9_110941 = get(t275328, NM(479), SITE(182915)); Value on13_110942 = get(t275328, NM(132), SITE(182916)); Value t_110943 = get(self, NM(153), SITE(182917)); Value P15_110945 = get(L3_110940, NM(2749), SITE(182918)); Value rest5_110946 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_110942)) {
return rest5_110946;
}
if (truthy(low9_110941)) {
return ({ Obj* t275329 = object(2); copyInto(t275329, rest5_110946); t275329->put(NM(569), Value(1.0)); Value{t275329}; });
}
if ((equal(on13_110942, TX(3085)) && less(t_110943, Value((G.RING2_5808 - 1.1)), 1))) {
{
if (less(t_110943, Value((num(get(G.END_5805, NM(2038), SITE(182919))) - 1.1)), 1)) {
return rest5_110946;
}
Value c2_110952 = get(L3_110940, NM(703), SITE(182920)); double s2_110953 = ({ double t275330 = (num(w_110939) * 0.6); (t275330 / num(get(c2_110952, NM(4), SITE(182921)))); });
Value g_110954 = ({ Value t275333 = ({ Value t275331 = get(c2_110952, NM(7), SITE(182922)); add(t275331, Value((num(get(c2_110952, NM(4), SITE(182923))) / 2.0))); }); Value t275334 = ({ Value t275332 = get(c2_110952, NM(8), SITE(182924)); add(t275332, Value((num(get(c2_110952, NM(4), SITE(182925))) * 0.71))); }); double t275335 = (num(w_110939) / 2.0); f20899(Value(s2_110953), t275333, t275334, t275335, (num(get(L3_110940, NM(562), SITE(182926))) * 0.53)); });
return ({ Obj* t275336 = object(3); copyInto(t275336, g_110954); t275336->put(NM(7), Value(({ Value t275337 = get(g_110954, NM(7), SITE(182927)); Jmax(num(t275337), (num(w_110939) - (num(w_110939) * s2_110953))); }))); t275336->put(NM(569), Value(1.0)); Value{t275336}; });
}
}
return ({ Obj* t275338 = object(2); copyInto(t275338, ({ Value t275341 = get(L3_110940, NM(2), SITE(182928)); Value t275342 = ({ Value t275339 = get(P15_110945, NM(7), SITE(182929)); add(t275339, Value((num(get(P15_110945, NM(4), SITE(182930))) / 2.0))); }); Value t275343 = ({ Value t275340 = get(P15_110945, NM(8), SITE(182931)); add(t275340, get(P15_110945, NM(203), SITE(182932))); }); double t275344 = (num(w_110939) / 2.0); f20899(t275341, t275342, t275343, t275344, (num(get(L3_110940, NM(562), SITE(182933))) - 16.0)); })); t275338->put(NM(569), Value(1.0)); Value{t275338}; });
}
// hand7 173650
Value f20922(double u_111151, double l_111152, double w_111153, Value c2_111154, double b_111155, Value p2_111143) { Globals& G = *now_; if (missing(b_111155)) b_111155 = 0.0; 
return ({ const Value t275870 = p2_111143; ({ const Value t275871[] = {listed({listed({Value(((-std::sin((u_111151 * num(G.TAU82_5794)))) * b_111155)), Value(((-std::cos((u_111151 * num(G.TAU82_5794)))) * b_111155))}), listed({Value((std::sin((u_111151 * num(G.TAU82_5794))) * l_111152)), Value((std::cos((u_111151 * num(G.TAU82_5794))) * l_111152))})}), c2_111154, Value(w_111153)}; invoke(t275870, NM(204), SITE(183449), t275871, uint32_t(3)); }); });
}
// function 174681
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const double l_111765 = num(c.fn->held_()[0]); const Value c2_111764 = c.fn->held_()[1];  Value p3_111766 = c[0]; 
(void)({ const Value t277325 = get(p3_111766, NM(7), SITE(184417)); invoke(t277325, NM(180), SITE(184418), nullptr, uint32_t(0)); });
(void)({ const Value t277326 = get(p3_111766, NM(7), SITE(184419)); ({ const Value t277327[] = {Value(0.0), Value(((-l_111765) / 2.0)), Value(0.017), Value((l_111765 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5845}; invoke(t277326, NM(181), SITE(184420), t277327, uint32_t(7)); }); });
(void)({ Value t277329 = get(p3_111766, NM(7), SITE(184421)); ({ const Value t277328 = G.INK20_5846; set(t277329, NM(179), t277328, SITE(184422)); t277328; }); });
(void)({ const double t277330 = 0.0125; set(get(p3_111766, NM(7), SITE(184423)), NM(183), Value(t277330), SITE(184424)); t277330; });
(void)({ const Value t277331 = get(p3_111766, NM(7), SITE(184425)); invoke(t277331, NM(184), SITE(184426), nullptr, uint32_t(0)); });
(void)({ const Value t277332 = c2_111764; set(get(p3_111766, NM(7), SITE(184427)), NM(179), t277332, SITE(184428)); t277332; });
(void)({ const double t277333 = 0.0092; set(get(p3_111766, NM(7), SITE(184429)), NM(183), Value(t277333), SITE(184430)); t277333; });
(void)({ const Value t277334 = get(p3_111766, NM(7), SITE(184431)); invoke(t277334, NM(184), SITE(184432), nullptr, uint32_t(0)); });
(void)({ const Value t277335 = p3_111766; ({ const Value t277336[] = {Value((-0.006)), Value(((-l_111765) - 0.003)), Value(0.012), Value(0.008), TX(4570), Value(0.0)}; invoke(t277335, NM(158), SITE(184433), t277336, uint32_t(6)); }); });
return undefined;
}
// function 174777
Value w21085(const Call& c) { (void)c;   const Value q2_111793 = c.fn->held_()[0];  Value x_111794 = c[0]; Value k_111795 = c[1]; 
return f763(x_111794, Value(0.0), Value(0.0), k_111795, q2_111793);
}
// block6 174825
Value w21099(const Call& c) { Globals& G = *now_; (void)c;     Value p_111873 = c[0]; Value a2_111874 = c[1]; Value w_111875 = c[2]; Value h4_111876 = c[3]; Value c2_111877 = c[4]; Value t277507 = c[5]; if (t277507.undef()) t277507 = TX(820); Value line9_111878 = t277507; Value t277508 = c[6]; if (t277508.undef()) t277508 = Value(0.2); Value bh_111879 = t277508; Value t277509 = c[7]; if (t277509.undef()) t277509 = Value(0.42); Value bw_111880 = t277509; 
(void)({ const Value t277510 = p_111873; ({ const Value t277511[] = {a2_111874, Value(0.0), w_111875, h4_111876, c2_111877, Value(0.0)}; invoke(t277510, NM(158), SITE(184535), t277511, uint32_t(6)); }); });
{ double r_111881 = 0.0;
for (; less(Value((r_111881 * num(bh_111879))), h4_111876, 0); (r_111881 = (r_111881 + 1.0))) {
{
(void)({ const Value t277513 = p_111873; ({ const Value t277514[] = {listed({listed({a2_111874, Value((r_111881 * num(bh_111879)))}), listed({add(a2_111874, w_111875), Value((r_111881 * num(bh_111879)))})}), line9_111878, Value(0.008)}; invoke(t277513, NM(204), SITE(184536), t277514, uint32_t(3)); }); });
{ double q2_111882 = 0.0;
for (; less(Value((q2_111882 * num(bw_111880))), w_111875, 0); (q2_111882 = (q2_111882 + 1.0))) {
{
Value x_111883 = ({ Value t277516 = add(a2_111874, Value((q2_111882 * num(bw_111880)))); add(t277516, Value((truthy(double(i32(r_111881) & i32(1.0))) ? (num(bw_111880) / 2.0) : 0.0))); });
if (less(x_111883, add(a2_111874, w_111875), 0)) {
(void)({ const Value t277517 = p_111873; ({ const Value t277518[] = {listed({listed({x_111883, Value((r_111881 * num(bh_111879)))}), listed({x_111883, Value(Jmin(num(h4_111876), num(add(Value((r_111881 * num(bh_111879))), bh_111879))))})}), line9_111878, Value(0.008)}; invoke(t277517, NM(204), SITE(184537), t277518, uint32_t(3)); }); });
}
if (less(({ const Value t277519[] = {Value(r_111881), Value(q2_111882), Value(7.0)}; call(G.hash_260, undefined, t277519, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t277520 = p_111873; ({ const Value t277521[] = {x_111883, Value((r_111881 * num(bh_111879))), Value(Jmin(num(bw_111880), (num(add(a2_111874, w_111875)) - num(x_111883)))), Value(Jmin(num(bh_111879), (num(h4_111876) - (r_111881 * num(bh_111879))))), (less(({ const Value t277522[] = {Value(r_111881), Value(q2_111882), Value(8.0)}; call(G.hash_260, undefined, t277522, uint32_t(3)); }), Value(0.5), 0) ? TX(17475) : TX(4086)), Value(0.0)}; invoke(t277520, NM(158), SITE(184538), t277521, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// clock 175084
Value w21126(const Call& c) { (void)c;     Value q2_112013 = c[0]; 
return made(SHAPE(2808), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3387), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14241), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4475), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1463), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4007), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4007), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1016), Value((-2.0)), Value(0.7)})}), Value(function(w21127, "back", 1, {}, 2)), Value(function(w21128, "live", 2, {}, 2))});
}
// back 175444
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     Value p_112160 = c[0]; Value w_112161 = c[1]; Value h4_112162 = c[2]; 
return ({ const Value t278297[] = {p_112160, w_112161, h4_112162, made(SHAPE(2821), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5894, undefined, t278297, uint32_t(4)); });
}
// function 175493
Value w21197(const Call& c) { (void)c;   const Value x_112184 = c.fn->held_()[0]; const double r_112185 = num(c.fn->held_()[1]); const Value t_112183 = c.fn->held_()[2];  Value p2_112187 = c[0]; 
(void)({ const Value t278344 = p2_112187; ({ const Value t278345[] = {Value(0.0), Value(0.0), Value(function(w21198, "", 1, {}, 2)), Value(({ double t278346 = ((-num(x_112184)) / r_112185); (t278346 * (less(t_112183, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t278344, NM(458), SITE(184887), t278345, uint32_t(4)); }); });
return undefined;
}
// function 175864
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112349 = c[0]; 
(void)({ const Value t278876 = p2_112349; ({ const Value t278877[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17684), G.INK21_5868, Value(0.01)}; invoke(t278876, NM(158), SITE(185061), t278877, uint32_t(7)); }); });
(void)({ const Value t278878 = p2_112349; ({ const Value t278879[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278878, NM(158), SITE(185062), t278879, uint32_t(7)); }); });
return undefined;
}
// function 176651
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value __112714 = c[0]; Value i_112715 = c[1]; 
return listed({Value(({ double t279671 = (3.05 + (0.012 * num(({ const Value t279670[] = {Value((num(i_112715) * 1.7))}; call(G.sin11_5926, undefined, t279670, uint32_t(1)); })))); (t279671 - (0.2 * Jpow((num(i_112715) / 60.0), 2.0))); })), Value((1.25 - (num(i_112715) * 0.021)))});
}
// hand5 176851
Value w21393(const Call& c) { (void)c;     Value p_112800 = c[0]; Value s2_112801 = c[1]; Value a2_112802 = c[2]; Value b_112803 = c[3]; Value size2_112804 = c[4]; Value t279921 = c[5]; if (t279921.undef()) t279921 = TX(17852); Value c2_112805 = t279921; Value t279922 = c[6]; if (t279922.undef()) t279922 = Value(0.0); Value rot_112806 = t279922; 
return ({ const Value t279923 = p_112800; ({ const Value t279924[] = {a2_112802, b_112803, Value(function(w21394, "", 1, {size2_112804, c2_112805, s2_112801}, 2)), rot_112806}; invoke(t279923, NM(458), SITE(185636), t279924, uint32_t(4)); }); });
}
// function 177372
Value w21489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113015 = c[0]; 
return ({ const Value t280669[] = {p2_113015}; call(G.pegboard_1799, undefined, t280669, uint32_t(1)); });
}
// over 177478
Value w21505(const Call& c) { (void)c;     Value p_113057 = c[0]; 
return ({ const Value t280804 = p_113057; ({ const Value t280805[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t280804, NM(240), SITE(185998), t280805, uint32_t(5)); }); });
}
// dawn 177479
Value w21506(const Call& c) { (void)c;      
return f6362(0.0);
}
// dotnear 178038
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113367 = c[0]; 
return ({ const Value t281608[] = {Value(1.7), Value(0.0), Value(function(w21605, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4470), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4660), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21606, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281608, uint32_t(4)); });
}
// function 178116
Value w21624(const Call& c) { Globals& G = *now_; (void)c;     Value p_113427 = c[0]; Value w_113428 = c[1]; Value h4_113429 = c[2]; 
(void)({ const Value t281737[] = {p_113427, w_113428, h4_113429, TX(4789)}; call(G.speck2_5977, undefined, t281737, uint32_t(4)); });
{ double i_113430 = 0.0;
for (; (i_113430 < 90.0); (i_113430 = (i_113430 + 1.0))) {
{
double a2_113431 = (num(({ const Value t281739[] = {Value(1.0), Value(i_113430)}; call(G.hash_260, undefined, t281739, uint32_t(2)); })) * num(w_113428)); double b_113432 = (num(({ const Value t281740[] = {Value(2.0), Value(i_113430)}; call(G.hash_260, undefined, t281740, uint32_t(2)); })) * num(h4_113429));
(void)({ const Value t281741 = p_113427; ({ const Value t281742[] = {listed({listed({Value(a2_113431), Value((b_113432 - 0.04))}), listed({Value((a2_113431 + (0.03 * (num(({ const Value t281743[] = {Value(3.0), Value(i_113430)}; call(G.hash_260, undefined, t281743, uint32_t(2)); })) - 0.5)))), Value((b_113432 + 0.05))})}), (truthy(Jmod(i_113430, 3.0)) ? TX(18170) : TX(18171)), Value(0.005)}; invoke(t281741, NM(204), SITE(186427), t281742, uint32_t(3)); }); });
}
} }
(void)({ const Value t281744 = p_113427; ({ const Value t281745[] = {Value(0.12), Value((num(h4_113429) * 0.72)), Value(function(w21625, "", 1, {}, 2)), Value((-0.3))}; invoke(t281744, NM(458), SITE(186428), t281745, uint32_t(4)); }); });
return undefined;
}
// function 178387
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value p_113604 = c[0]; Value w_113605 = c[1]; Value h4_113606 = c[2]; 
(void)({ const Value t282161[] = {p_113604, w_113605, h4_113606, TX(17834), TX(18228)}; call(G.night10_5887, undefined, t282161, uint32_t(5)); });
(void)({ const Value t282162 = p_113604; ({ const Value t282163[] = {Value(0.13), Value(((num(h4_113606) / 2.0) - 0.15)), Value(function(w21681, "", 1, {}, 2)), Value(0.03)}; invoke(t282162, NM(458), SITE(186639), t282163, uint32_t(4)); }); });
return undefined;
}
// ricknear 178572
Value w21724(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113731 = c[0]; 
return ({ const Value t282430[] = {Value(1.7), Value(0.0), Value(function(w21725, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17826), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21726, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282430, uint32_t(4)); });
}
// function 179681
Value w21976(const Call& c) { (void)c;     Value c2_114274 = c[0]; 
return get(c2_114274, NM(2040), SITE(189026));
}
// stop 179776
Value w21997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t284722 = self; const Value t284724 = get(t284722, NM(391), SITE(189140)); const double t284725 = (num(t284724) + 1.0); set(t284722, NM(391), Value(t284725), SITE(189141)); t284725; });
(void)({ const Value t284726[] = {get(self, NM(526), SITE(189143))}; call(global(NM(1250), SITE(189142)), undefined, t284726, uint32_t(1)); });
(void)({ const Value t284727 = get(self, NM(188), SITE(189144)); invoke(t284727, NM(1085), SITE(189145), nullptr, uint32_t(0)); });
return undefined;
}
// handDown 180905
Value w22102(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6054) {
return undefined;
}
(void)(G.handSelf_6134 = false);
(void)(G.handOff_6133 = G.handOn_6131);
if (!truthy(G.handOff_6133)) {
(void)({ const Value t285477[] = {call(G.keeps2_6143, undefined, nullptr, uint32_t(0))}; call(G.takes2_6144, undefined, t285477, uint32_t(1)); });
}
(void)({ const Value t285478[] = {Value(!truthy(G.handOn_6131))}; call(G.hand6_6135, undefined, t285478, uint32_t(1)); });
(void)(G.handAt_6132 = ({ const Value t285479 = global(NM(576), SITE(189886)); invoke(t285479, NM(577), SITE(189887), nullptr, uint32_t(0)); }));
(void)(G.pulled_6136 = !truthy(G.handOff_6133));
return undefined;
}
// burnable 181130
Value w22135(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(1158), SITE(190035)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6182, undefined, nullptr, uint32_t(0)))));
}
// bDown 181198
Value w22152(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6196 = Value(false)); (call(G.live2_6129, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6200, undefined, nullptr, uint32_t(0)) : call(G.downDown_6197, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t285701 = less(get(get(G.host3_6020, NM(577), SITE(190089)), NM(1434), SITE(190090)), Value(0.0), 1); t285701 ? Value(t285701) : ({ const Value t285700[] = {Value(true)}; call(G.power_6177, undefined, t285700, uint32_t(1)); }); }); (({ const Value t285702[] = {Value(true)}; call(G.crank6_6185, undefined, t285702, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6098, undefined, nullptr, uint32_t(0))) ? f6409(Value(true)) : (truthy(({ const Value t285706 = ({ const bool t285705 = equal(get(G.S36_6039, NM(1158), SITE(190092)), TX(39)); !t285705 ? Value(t285705) : get(get(get(G.S36_6039, NM(1072), SITE(190093)), NM(1471), SITE(190094)), NM(2459), SITE(190095)); }); !truthy(t285706) ? t285706 : Value(less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t285703 = G.host3_6020; ({ const Value t285704[] = {TX(3107)}; invoke(t285703, NM(2387), SITE(190091), t285704, uint32_t(1)); }); }) : (truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6200, undefined, nullptr, uint32_t(0)) : call(G.downDown_6197, undefined, nullptr, uint32_t(0)))))));
}
// dn 181443
Value f22196(Value e_114538) { Globals& G = *now_; 
if (!equal(get(G.S36_6039, NM(348), SITE(190299)), TX(2859))) {
return ({ const Value t285899 = G.host3_6020; ({ const Value t285900[] = {TX(18723)}; invoke(t285899, NM(2387), SITE(190300), t285900, uint32_t(1)); }); });
}
(void)({ Value t285902; t285902 = ({ const Value t285903 = e_114538; if (t285903.none()) goto L285901; const Value t285904 = get(t285903, NM(2424), SITE(190301)); if (t285904.none()) goto L285901; call(t285904, t285903, nullptr, uint32_t(0)); }); L285901: t285902; });
(void)f6430();
return undefined;
}
// stepsOf 181617
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value k_114593 = c[0]; 
return (truthy(element(G.BAND4_6269, k_114593)) ? ({ const Value t286017 = element(G.BAND4_6269, k_114593); ({ const Value t286018[] = {Value(function(w22234, "", 1, {}, 2))}; invoke(t286017, NM(501), SITE(190366), t286018, uint32_t(1)); }); }) : ({ const Value t286019 = get(element(G.OPT_6250, k_114593), NM(204), SITE(190367)); ({ const Value t286020[] = {Value(function(w22236, "", 1, {}, 2))}; invoke(t286019, NM(16), SITE(190368), t286020, uint32_t(1)); }); }));
}
// function 181719
Value w22292(const Call& c) { (void)c;     Value a2_114689 = c[0]; 
return element(a2_114689, 1.0);
}
// rumbleAsk 181734
Value w22298(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286421[] = {TX(19023), TX(19024), listed({listed({Value(0.0), TX(18741)}), listed({Value(2.0), TX(19025)}), listed({Value(1.0), TX(18867)}), listed({Value(3.0), TX(19026)})}), get(get(G.S36_6039, NM(2427), SITE(190736)), NM(3403), SITE(190737)), (truthy(get(G.pad2_6356, NM(132), SITE(190738))) ? TX(2) : call(G.RUMBLES_6288, undefined, nullptr, uint32_t(0)))}; call(G.ask_6264, undefined, t286421, uint32_t(5)); }), (truthy(({ const Value t286424 = get(G.pad2_6356, NM(132), SITE(190741)); !truthy(t286424) ? t286424 : get(get(G.S36_6039, NM(2427), SITE(190742)), NM(3403), SITE(190743)); })) ? glue({TX(19027), (truthy(({ const Value t286423 = get(G.rum_6355, NM(2160), SITE(190739)); truthy(t286423) ? t286423 : Value(equal(({ const Value t286422 = G.rum_6355; invoke(t286422, NM(831), SITE(190740), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18304), call(G.RUMBLES_6288, undefined, nullptr, uint32_t(0)), TX(18291)}) : TX(2))}) : TX(2))});
}
// late 182317
Value w22395(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t287065 = (num(({ const Value t287063 = get(G.host3_6020, NM(3658), SITE(191270)); truthy(t287063) ? t287063 : Value(0.0); })) / 48.0); add(Value(t287065), ({ const Value t287064 = get(G.host3_6020, NM(4195), SITE(191271)); truthy(t287064) ? t287064 : Value(0.0); })); })) / 1000.0));
}
// inMenu 182502
Value w22439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287205 = ({ const Value t287204 = ({ const bool t287203 = (!!truthy(G.hello_6240) || !truthy(get(G.S36_6039, NM(2406), SITE(191391)))); t287203 ? Value(t287203) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }); truthy(t287204) ? t287204 : Value(!!truthy(G.sheet9_6243)); }); truthy(t287205) ? t287205 : call(G.open9_6341, undefined, nullptr, uint32_t(0)); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f73, "shadows.js:6 u"},
{(const void*)w103, "leafwork.js:36 function"},
{(const void*)w209, "germanyview.js:107 function"},
{(const void*)w290, "germanyland.js:82 function"},
{(const void*)w521, "carforms.js:384 function"},
{(const void*)f556, "carpipes.js:34 tip"},
{(const void*)w611, "carart.js:1297 function"},
{(const void*)w689, "carart.js:1499 coat3"},
{(const void*)f767, "figure.js:156 put7"},
{(const void*)f901, "fauna.js:159 horn3"},
{(const void*)w915, "fauna.js:192 function"},
{(const void*)f1042, "stationkinds.js:141 band7"},
{(const void*)w1086, "roadstop.js:54 function"},
{(const void*)w1111, "restplace.js:39 function"},
{(const void*)w1226, "stationlocal.js:93 function"},
{(const void*)w1261, "stationlocal.js:120 guest"},
{(const void*)g1298, "stationlocal.js:134 function"}, {(const void*)w1298, "stationlocal.js:134 function"},
{(const void*)w1335, "stationlocal.js:161 function"},
{(const void*)g1345, "stationlocal.js:164 function"}, {(const void*)w1345, "stationlocal.js:164 function"},
{(const void*)g1381, "stationwild.js:21 function"}, {(const void*)w1381, "stationwild.js:21 function"},
{(const void*)w1410, "stationwild.js:33 function"},
{(const void*)g1543, "stationrest.js:60 function"}, {(const void*)w1543, "stationrest.js:60 function"},
{(const void*)g1598, "stationmoonrest.js:30 function"}, {(const void*)w1598, "stationmoonrest.js:30 function"},
{(const void*)g1676, "stationmoon.js:21 function"}, {(const void*)w1676, "stationmoon.js:21 function"},
{(const void*)g1680, "stationmoon.js:25 function"}, {(const void*)w1680, "stationmoon.js:25 function"},
{(const void*)w1774, "africabeasts.js:108 function"},
{(const void*)f1978, "roadpaint.js:66 some2"},
{(const void*)w1993, "roadpaint.js:73 function"},
{(const void*)w2016, "roadpaint.js:86 function"},
{(const void*)f2121, "roadview.js:383 band7"},
{(const void*)f2132, "roadview.js:395 H6"},
{(const void*)w2198, "roadview.js:507 function"},
{(const void*)w2262, "roadview.js:616 function"},
{(const void*)f2521, "alpsland.js:50 dim15"}, {(const void*)w2521, "alpsland.js:50 dim15"},
{(const void*)f2564, "nevadaview.js:111 faint"},
{(const void*)w2589, "nevadaview.js:310 function"},
{(const void*)f2734, "nevadacity.js:160 hid"}, {(const void*)w2734, "nevadacity.js:160 hid"},
{(const void*)f2791, "africaview.js:107 bank7"},
{(const void*)w2885, "asiaview.js:142 function"},
{(const void*)f3004, "africaplaces.js:74 mudhouse"},
{(const void*)f3016, "africaplaces.js:97 grid2"},
{(const void*)w3068, "floridaview.js:305 function"},
{(const void*)w3144, "grains.js:7 fly2"},
{(const void*)f3209, "mooncity.js:48 sunLamps"},
{(const void*)w3242, "mooncity.js:100 function"},
{(const void*)w3284, "mooncity.js:129 function"},
{(const void*)f3315, "mooncity.js:177 r"},
{(const void*)w3354, "mooncity.js:212 function"},
{(const void*)w3391, "moonsky.js:17 function"},
{(const void*)w3445, "moonlockview.js:108 tone"},
{(const void*)f3477, "dreamview.js:33 e"},
{(const void*)w3487, "dreamview.js:51 function"},
{(const void*)f3509, "dreamview.js:170 mat5"}, {(const void*)w3509, "dreamview.js:170 mat5"},
{(const void*)f3527, "japankit.js:128 paint4"},
{(const void*)f3749, "japansights.js:85 bigferry"}, {(const void*)w3749, "japansights.js:85 bigferry"},
{(const void*)w3778, "japanroad.js:24 function"},
{(const void*)w3879, "gorge.js:81 function"},
{(const void*)w3907, "bridges.js:48 function"},
{(const void*)w3975, "earth.js:86 function"},
{(const void*)w4023, "roofs.js:123 function"},
{(const void*)w4050, "gallery.js:17 function"},
{(const void*)w4096, "borewall.js:37 function"},
{(const void*)f4179, "mend.js:11 mend"},
{(const void*)f4221, "stakes.js:5 band4"},
{(const void*)w4298, "form3.js:102 function"},
{(const void*)f4395, "form3.js:194 loose"},
{(const void*)f4419, "houses.js:19 land2"},
{(const void*)f4477, "storypeople.js:8 people6"},
{(const void*)f4494, "storypeople.js:36 P15"},
{(const void*)w4509, "meet.js:10 lanes"},
{(const void*)w4566, "meet.js:111 function"},
{(const void*)f4607, "tokyo.js:34 far7"}, {(const void*)w4607, "tokyo.js:34 far7"},
{(const void*)f4608, "tokyo.js:34 low9"}, {(const void*)w4608, "tokyo.js:34 low9"},
{(const void*)w4612, "tokyo.js:35 function"},
{(const void*)w4689, "skin.js:22 function"},
{(const void*)w4695, "skin.js:29 function"},
{(const void*)f4770, "solid.js:57 put7"}, {(const void*)w4770, "solid.js:57 put7"},
{(const void*)w4850, "solid.js:102 function"},
{(const void*)w4864, "solid.js:131 function"},
{(const void*)f4883, "solid.js:143 up6"},
{(const void*)f4934, "traffic.js:346 wallfront"},
{(const void*)f4973, "out.js:79 s2"},
{(const void*)w4990, "rows.js:12 function"},
{(const void*)f5018, "rear.js:19 rearOf"},
{(const void*)f5048, "sides.js:15 V5"},
{(const void*)w5107, "order.js:12 function"},
{(const void*)w5240, "builder.js:40 engine"},
{(const void*)w5257, "builder.js:54 sellengine"},
{(const void*)f5276, "builder.js:99 safety"},
{(const void*)w5352, "career.js:283 function"},
{(const void*)f5468, "career.js:739 drawThem"},
{(const void*)w5540, "career.js:923 function"},
{(const void*)w5555, "career.js:927 function"},
{(const void*)w5596, "shopyard.js:29 wreck"},
{(const void*)w5833, "shopdrive.js:49 function"},
{(const void*)w5857, "shophome.js:56 function"},
{(const void*)w6103, "shoppaint.js:35 function"},
{(const void*)w6152, "shopacts.js:56 function"},
{(const void*)w6174, "shopacts.js:91 function"},
{(const void*)f6218, "shopacts.js:181 actFor"},
{(const void*)w6250, "shopdeal.js:66 view"},
{(const void*)f6305, "shopbig.js:39 clock4"}, {(const void*)w6305, "shopbig.js:39 clock4"},
{(const void*)w6327, "shopbig.js:78 function"},
{(const void*)w6535, "draw.js:115 channels"},
{(const void*)w6625, "draw.js:282 function"},
{(const void*)w6728, "dials2.js:110 live"},
{(const void*)f6796, "dials2.js:295 tape2"},
{(const void*)w6826, "dials2.js:365 function"},
{(const void*)w6851, "dials2.js:418 back"},
{(const void*)w6873, "dials.js:6 mix"},
{(const void*)f6990, "dials.js:217 k"},
{(const void*)w7034, "dials.js:335 back"},
{(const void*)w7063, "dials.js:386 back"},
{(const void*)w7186, "clocks.js:7 css"},
{(const void*)w7218, "clocks.js:70 on"},
{(const void*)w7243, "clocks.js:209 reach"},
{(const void*)w7319, "report.js:6 r1"},
{(const void*)w7427, "motion.js:75 metres"},
{(const void*)w7471, "peoples.js:19 sa"},
{(const void*)w7546, "germanykit.js:43 doyOf"},
{(const void*)w7620, "germanyview.js:27 winevillage"},
{(const void*)w7719, "germanydom.js:46 sure"},
{(const void*)w7801, "pumproofs.js:65 leg3"},
{(const void*)w7844, "germanystation.js:77 function"},
{(const void*)w7931, "alpsview.js:130 calves"},
{(const void*)w8004, "germanysights.js:66 tallship"},
{(const void*)w8009, "germanysights.js:75 onionchurch"},
{(const void*)w8124, "germanyland.js:78 function"},
{(const void*)w8184, "germanylittles.js:10 function"},
{(const void*)w8316, "loads.js:27 door"},
{(const void*)w8428, "carart.js:1320 function"},
{(const void*)f8461, "carart.js:1344 t"}, {(const void*)w8461, "carart.js:1344 t"},
{(const void*)w8506, "roadhorn.js:7 useHorns"},
{(const void*)w8528, "roadhorn.js:66 function"},
{(const void*)f8559, "roadfast.js:29 W0"},
{(const void*)w8651, "roadroom.js:8 halfOf"},
{(const void*)w8705, "roadhand.js:40 strip"},
{(const void*)w8706, "roadhand.js:41 band"},
{(const void*)w8738, "roadround.js:7 constructor"},
{(const void*)w8751, "roadcount.js:9 fieldwork"},
{(const void*)w8829, "figure.js:5 lim"},
{(const void*)w8890, "figure.js:68 clap"},
{(const void*)w8944, "figure.js:122 fall"},
{(const void*)w9105, "stationroom.js:22 path"},
{(const void*)f9236, "roadstop.js:175 on13"},
{(const void*)w9249, "restplace.js:17 laneZ2"},
{(const void*)g9376, "stationplays.js:109 function"}, {(const void*)w9376, "stationplays.js:109 function"},
{(const void*)w9458, "stationlife.js:88 enter"},
{(const void*)w9473, "stationlife.js:106 inCar"},
{(const void*)w9585, "stationlife.js:229 function"},
{(const void*)w9678, "roadsky.js:74 biplane"},
{(const void*)f9701, "roadherd.js:22 h4"},
{(const void*)w9728, "shopwrecks.js:1 plane"},
{(const void*)w9776, "shopthings.js:1 pan"},
{(const void*)w9909, "cloudpaint.js:10 perlin"},
{(const void*)w10010, "weather.js:64 function"},
{(const void*)w10013, "weather.js:73 then"},
{(const void*)w10122, "wild.js:119 function"},
{(const void*)w10181, "weatherview.js:89 function"},
{(const void*)w10299, "shopthings.js:128 function"},
{(const void*)w10301, "shopthings.js:130 function"},
{(const void*)w10368, "shopwrecks.js:110 function"},
{(const void*)w10382, "roaddust.js:6 dice4"},
{(const void*)w10431, "light.js:31 function"},
{(const void*)w10477, "roadview.js:63 valley"},
{(const void*)w10490, "roadview.js:97 height"},
{(const void*)w10585, "alpssights.js:65 function"},
{(const void*)f10643, "alpsvillage.js:50 h4"},
{(const void*)w10780, "alpslittles.js:56 function"},
{(const void*)w10791, "alpslittles.js:75 icerink"},
{(const void*)w10831, "tow.js:17 hexed"},
{(const void*)w10872, "nevadaview.js:42 yucca"},
{(const void*)w10887, "nevadaview.js:157 function"},
{(const void*)w10917, "nevadaview.js:230 hogans"},
{(const void*)w10932, "nevadaview.js:255 sleeper"},
{(const void*)w10938, "nevadaview.js:259 post"},
{(const void*)w10964, "nevadaview.js:283 shield"},
{(const void*)w10997, "nevadaland.js:4 sierra"},
{(const void*)w11033, "nevadaland.js:38 runs"},
{(const void*)w11172, "nevadasights.js:57 function"},
{(const void*)w11184, "nevadasights.js:71 golfcourse"},
{(const void*)w11188, "nevadasights.js:77 framing"},
{(const void*)w11216, "nevadasights.js:110 oldlodge"},
{(const void*)w11221, "nevadasights.js:114 function"},
{(const void*)w11264, "nevadasights.js:161 farmhouse"},
{(const void*)w11273, "nevadalittles.js:10 byWater"},
{(const void*)w11275, "nevadalittles.js:12 out5"},
{(const void*)w11360, "nevadalittles.js:117 snowshoes"},
{(const void*)w11373, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11473, "nevadacity.js:105 mulecorral"},
{(const void*)w11561, "africaplants.js:32 tuft"},
{(const void*)w11564, "africaplants.js:32 aloe"},
{(const void*)w11667, "africalittles.js:80 brassband"},
{(const void*)f11710, "africaview.js:30 herd"},
{(const void*)w11728, "africaview.js:45 domes"},
{(const void*)w11829, "africamarket.js:15 grain"},
{(const void*)w11838, "africamarket.js:21 function"},
{(const void*)w11850, "africamarket.js:30 function"},
{(const void*)w11907, "asiaview.js:30 function"},
{(const void*)w12074, "asiaview.js:432 B3"},
{(const void*)f12149, "asiaplaces.js:203 at15"},
{(const void*)w12192, "africaplaces.js:7 shade6"},
{(const void*)w12295, "africaplaces.js:213 caravan"},
{(const void*)w12401, "asiabazaar.js:23 function"},
{(const void*)w12486, "asia.js:54 species"},
{(const void*)w12577, "floridaview.js:171 marina"},
{(const void*)w12615, "floridaview.js:214 function"},
{(const void*)w12626, "floridaview.js:230 boards"},
{(const void*)w12675, "floridaview.js:282 cattle"},
{(const void*)w12875, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12907, "floridacity.js:44 function"},
{(const void*)f13100, "moontown.js:43 man4"},
{(const void*)w13255, "moonlockview.js:8 soft5"},
{(const void*)w13270, "moonlockview.js:23 port"},
{(const void*)f13351, "moonstation.js:66 H6"}, {(const void*)w13351, "moonstation.js:66 H6"},
{(const void*)w13389, "dreamview.js:99 c4"},
{(const void*)w13429, "dreamview.js:157 samples"},
{(const void*)w13546, "japankit.js:186 steam"},
{(const void*)w13598, "japantokyo.js:210 deckAt"},
{(const void*)w13609, "japantowns.js:14 brackets"},
{(const void*)w13634, "japanplaces.js:22 function"},
{(const void*)w13913, "japan.js:73 species"},
{(const void*)w13957, "stamps.js:22 function"},
{(const void*)w14046, "roofs.js:9 soffit"},
{(const void*)f14073, "roofs.js:61 g2"},
{(const void*)w14339, "sites.js:284 up"},
{(const void*)w14382, "backs.js:11 alps"},
{(const void*)f14488, "moon.js:81 hoop"},
{(const void*)w14492, "moon.js:89 function"},
{(const void*)w14520, "moon.js:113 function"},
{(const void*)f14628, "moon.js:166 P15"},
{(const void*)f14667, "moon.js:217 one9"},
{(const void*)w14692, "moon.js:242 function"},
{(const void*)w14729, "form3.js:106 function"},
{(const void*)w14770, "lineup.js:8 word3"},
{(const void*)w14831, "skyline.js:8 nevada"},
{(const void*)w14845, "scene.js:14 mixc11"},
{(const void*)w14890, "scene.js:92 beneath"},
{(const void*)w14913, "scene.js:137 wetAt"},
{(const void*)w15016, "scene.js:236 reap"},
{(const void*)w15019, "scene.js:237 grove"},
{(const void*)w15110, "scene.js:343 function"},
{(const void*)w15267, "solid.js:4 function"},
{(const void*)f15287, "traffic.js:15 e"},
{(const void*)w15339, "traffic.js:140 face"},
{(const void*)w15406, "traffic.js:272 face"},
{(const void*)w15600, "traffic.js:616 rear"},
{(const void*)w15607, "traffic.js:630 moontail"},
{(const void*)w15657, "eight.js:3 memo"},
{(const void*)w15777, "young.js:67 rear"},
{(const void*)w15857, "street.js:13 under9"},
{(const void*)w15898, "street.js:376 rear"},
{(const void*)w15997, "tells.js:5 oil"},
{(const void*)w16005, "cars3.js:8 rocker"},
{(const void*)w16052, "cars3.js:396 draw"},
{(const void*)w16079, "cars2.js:182 function"},
{(const void*)w16085, "cars2.js:227 front"},
{(const void*)w16092, "cars2.js:309 dash"},
{(const void*)w16107, "groupc.js:5 function"},
{(const void*)w16210, "hoods.js:110 draw"},
{(const void*)w16268, "out.js:65 function"},
{(const void*)w16358, "herd.js:25 function"},
{(const void*)w16416, "folk.js:14 pools"},
{(const void*)w16436, "gl.js:64 THROW"},
{(const void*)w16525, "hall.js:9 function"},
{(const void*)w16570, "view.js:61 function"},
{(const void*)w16717, "street.js:53 door"},
{(const void*)w16731, "eight.js:73 door"},
{(const void*)w16779, "cab.js:6 clamp15"},
{(const void*)w16782, "cab.js:7 hex10"},
{(const void*)w16796, "cab.js:26 worn"},
{(const void*)w16818, "cab.js:60 draw"},
{(const void*)w16855, "heat.js:3 ease8"},
{(const void*)w16895, "scene.js:139 sip"},
{(const void*)w17101, "ride.js:6 scaleOf"},
{(const void*)w17115, "ride.js:29 draw"},
{(const void*)f17134, "ride.js:67 tone3"}, {(const void*)w17134, "ride.js:67 tone3"},
{(const void*)w17282, "garage.js:82 labels"},
{(const void*)w17440, "surroundlife.js:38 function"},
{(const void*)w17483, "surroundlife.js:84 function"},
{(const void*)w17554, "surroundlife.js:159 function"},
{(const void*)w17625, "surroundlife.js:210 function"},
{(const void*)w18066, "announcer.js:90 say"},
{(const void*)w18156, "stage.js:119 function"},
{(const void*)w18238, "venue.js:107 function"},
{(const void*)w18269, "venue.js:139 function"},
{(const void*)w18311, "roaddock.js:16 keepRight"},
{(const void*)w18359, "tour.js:26 function"},
{(const void*)w18416, "tour.js:141 word"},
{(const void*)w18458, "tour.js:220 function"},
{(const void*)w18505, "jpg.js:48 tint"},
{(const void*)w18526, "hello.js:33 down5"},
{(const void*)f18557, "hello.js:73 X"},
{(const void*)w18572, "pad.js:26 constructor"},
{(const void*)w18721, "story.js:208 ask"},
{(const void*)w18925, "career.js:24 say3"},
{(const void*)w19037, "career.js:318 plain10"},
{(const void*)w19058, "career.js:406 function"},
{(const void*)w19094, "career.js:485 title"},
{(const void*)w19107, "career.js:489 text"},
{(const void*)w19257, "career.js:625 trial"},
{(const void*)w19307, "career.js:706 lent"},
{(const void*)w19310, "career.js:735 gain"},
{(const void*)w19548, "careerrun.js:88 rival"},
{(const void*)w19592, "shoprudy.js:65 function"},
{(const void*)w19593, "shoprudy.js:65 function"},
{(const void*)w19917, "shophome.js:1 state"},
{(const void*)w19960, "shopdrive.js:63 function"},
{(const void*)w20001, "shophome.js:31 function"},
{(const void*)w20163, "shopshed.js:72 function"},
{(const void*)w20254, "shopacts.js:8 S21"},
{(const void*)w20311, "shoplife.js:25 function"},
{(const void*)w20341, "shoplife.js:34 function"},
{(const void*)w20417, "shoplife.js:81 story2"},
{(const void*)w20467, "shopsound.js:33 function"},
{(const void*)w20468, "shopsound.js:36 tune"},
{(const void*)w20568, "shop.js:92 function"},
{(const void*)w20617, "shopview.js:30 into"},
{(const void*)w20623, "shopview.js:34 function"},
{(const void*)f20646, "shopdeal.js:16 low9"},
{(const void*)w20651, "shopdeal.js:38 function"},
{(const void*)w20679, "shopdeal.js:60 function"},
{(const void*)w20724, "shopbig.js:66 won"},
{(const void*)w20834, "firstplaces.js:124 function"},
{(const void*)w20898, "firstevening.js:88 goal"},
{(const void*)f20922, "firstevening.js:145 hand7"},
{(const void*)w21076, "lastweek.js:79 function"},
{(const void*)w21085, "weekcard.js:24 function"},
{(const void*)w21099, "weekcard.js:35 block6"},
{(const void*)w21126, "weekcard.js:80 clock"},
{(const void*)w21187, "weekcard.js:124 back"},
{(const void*)w21197, "weekcard.js:131 function"},
{(const void*)w21261, "weekcard.js:175 function"},
{(const void*)w21358, "storyart.js:56 function"},
{(const void*)w21393, "storyart.js:85 hand5"},
{(const void*)w21489, "storyart.js:131 function"},
{(const void*)w21505, "storyart.js:136 over"},
{(const void*)w21506, "storyart.js:137 dawn"},
{(const void*)w21604, "storyart.js:190 dotnear"},
{(const void*)w21624, "storyart.js:196 function"},
{(const void*)w21680, "storyart.js:216 function"},
{(const void*)w21724, "storyart.js:231 ricknear"},
{(const void*)w21976, "careerview.js:263 function"},
{(const void*)w21997, "storyvoice.js:29 stop"},
{(const void*)w22102, "main.js:264 handDown"},
{(const void*)w22135, "main.js:288 burnable"},
{(const void*)w22152, "main.js:297 bDown"},
{(const void*)f22196, "main.js:330 dn"},
{(const void*)w22233, "main.js:374 stepsOf"},
{(const void*)w22292, "main.js:413 function"},
{(const void*)w22298, "main.js:420 rumbleAsk"},
{(const void*)w22395, "main.js:515 late"},
{(const void*)w22439, "main.js:540 inMenu"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
