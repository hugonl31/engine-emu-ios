#include "game.hpp"
// box 8184
Value w96(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6893 = c[0]; Value b_6894 = c[1]; Value w_6895 = c[2]; Value h4_6896 = c[3]; Value q2_6897 = c[4]; Value t896 = c[5]; if (t896.undef()) t896 = Value(true); Value s2_6898 = t896; 
(void)({ const Value t897 = P14_6882->v; ({ const Value t898[] = {listed({listed({a2_6893, b_6894}), listed({add(a2_6893, w_6895), b_6894}), listed({add(a2_6893, w_6895), add(b_6894, h4_6896)}), listed({a2_6893, add(b_6894, h4_6896)})}), q2_6897, s2_6898}; invoke(t897, NM(203), SITE(615), t898, uint32_t(3)); }); });
return undefined;
}
// X 10993
Value f196(Value a2_7823, Value x_7788, Value m3_7790) { 
return add(x_7788, Value((num(a2_7823) * num(m3_7790))));
}
// Y 11111
double f203(double b_7873, Value y_7850, Value m3_7851) { 
return (num(y_7850) - (b_7873 * num(m3_7851)));
}
// long3 14478
Value f228(double a2_8074, double w2_8075, double H5_8076, double R3_8077, Value wall4_8078, Value roof4_8079, double hip_8080, Value walls2_8059, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { if (missing(hip_8080)) hip_8080 = 0.0; 
(void)({ const Value t3361 = walls2_8059; ({ const Value t3362[] = {listed({Value(a2_8074), Value(w2_8075), Value(H5_8076), Value(0.0)})}; invoke(t3361, NM(5), SITE(2195), t3362, uint32_t(1)); }); });
(void)({ Value t3363 = listed({listed({Value(a2_8074), Value(0.0)}), listed({Value(a2_8074), Value(H5_8076)}), listed({Value((a2_8074 + w2_8075)), Value(H5_8076)}), listed({Value((a2_8074 + w2_8075)), Value(0.0)})}); f227(t3363, f223(wall4_8078, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3364 = listed({listed({Value((a2_8074 - 0.5)), Value((H5_8076 - 0.2))}), listed({Value((a2_8074 + hip_8080)), Value((H5_8076 + R3_8077))}), listed({Value(((a2_8074 + w2_8075) - hip_8080)), Value((H5_8076 + R3_8077))}), listed({Value(((a2_8074 + w2_8075) + 0.5)), Value((H5_8076 - 0.2))})}); f227(t3364, f224(roof4_8079, K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
return undefined;
}
// function 16812
Value w272(const Call& c) { (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value L2_8322 = c.fn->held_()[1];  Value __8496 = c[0]; Value i_8497 = c[1]; Value l_8498 = c[2]; 
return Value((({ Value t4331 = ({ Value t4330 = add(i_8497, Value(0.5)); add(t4330, ({ const Value t4328 = r_8320; ({ const Value t4329[] = {Value((-0.14)), Value(0.14)}; invoke(t4328, NM(404), SITE(2756), t4329, uint32_t(2)); }); })); }); (num(t4331) / num(lengthOf(l_8498, SITE(2757)))); }) * num(L2_8322)));
}
// even 16604
Value f327(Value q2_8682, Box* REG_8253) { 
return ({ const Value t4545 = f310(q2_8682, TX(97), REG_8253); truthy(t4545) ? t4545 : f310(q2_8682, TX(184), REG_8253); });
}
// function 16621
Value w342(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_8706 = c.fn->held_()[1];  Value c2_8707 = c[0]; 
return ({ const Value t4582 = ({ const Value t4581 = get(element(REG_8253->v, get(c2_8707, NM(67), SITE(2958))), NM(429), SITE(2959)); truthy(t4581) ? t4581 : Value(array()); }); ({ const Value t4583[] = {Value(function(w343, "", 1, {key7_8706}, 2))}; invoke(t4582, NM(8), SITE(2960), t4583, uint32_t(1)); }); });
}
// windAt 17110
Value f378(Value s2_8822, Value t_8823, Box* of2_8304, Box* seed2_8250, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value W6_8824 = f368(s2_8822, Value(function(w379, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double slow4_8825 = (0.75 + (0.55 * num(({ const Value t4750[] = {seed2_8250->v, Value(81.0), Value(({ double t4751 = (num(s2_8822) / 30000.0); (t4751 + (num(t_8823) * 0.4)); }))}; call(G.noise_30, undefined, t4750, uint32_t(3)); })))); double v_8826 = (num(W6_8824) * (slow4_8825 + (0.18 * num(({ const Value t4752[] = {seed2_8250->v, Value(82.0), Value((num(t_8823) * 220.0))}; call(G.noise_30, undefined, t4752, uint32_t(3)); }))))); double dir_8827 = ({ double t4755 = (250.0 * G.RAD2_514); (t4755 + (num(({ const Value t4753[] = {seed2_8250->v, Value(83.0), Value(({ double t4754 = (num(s2_8822) / 90000.0); (t4754 + (num(t_8823) * 0.12)); }))}; call(G.noise_30, undefined, t4753, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_8826)), Value(dir_8827), Value((num(W6_8824) * slow4_8825))});
}
Value w378(const Call& c) { (void)c; Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f378(c[0], c[1], of2_8304, seed2_8250, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// z 17193
Value w390(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8864 = c[0]; Value at12_8865 = c[1]; Value t4781 = c[2]; if (t4781.undef()) t4781 = Value(1.0); Value dir_8866 = t4781; 
return ({ const Value t4782[] = {f359(s2_8864, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), at12_8865, dir_8866}; call(G.zOf_40, undefined, t4782, uint32_t(3)); });
}
// heading 17196
Value w394(const Call& c) { Globals& G = *now_; (void)c;   Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8872 = c[0]; 
Value c2_8873 = f353(s2_8872, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double u_8874 = ({ double t4787 = (num(s2_8872) - num(get(c2_8873, NM(324), SITE(3145)))); (t4787 / num(get(c2_8873, NM(190), SITE(3146)))); });
return ({ const Value t4788[] = {Value(f351(c2_8873, seed2_8250)), Value(f351(f323(c2_8873, journeys9_8260, JOURNEYS_8254, seed2_8250), seed2_8250)), ({ const Value t4789[] = {Value(u_8874)}; call(G.S_27, undefined, t4789, uint32_t(1)); })}; call(G.mix_26, undefined, t4788, uint32_t(3)); });
}
// arm3 21998
Value f484(Value q2_9697, Value far6_9698, Value S37_9610, Value P14_9602, Value bone2_9620, Value o_9594, Value skin2_9614, Value sleeve_9631, Value tp_9613, bool big3_9603, Value tint4_9599, Value disc_9623, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9699 = listed({Value(({ Value t6714 = element(S37_9610, 0.0); (num(t6714) - (truthy(far6_9698) ? 0.03 : 0.0)); })), element(S37_9610, 1.0)}); const Value t6718 = listOf(({ const Value t6715[] = {a2_9699, q2_9697, Value(0.28), Value(0.27), Value((truthy(get(P14_9602, NM(508), SITE(4601))) ? 1.0 : ((2.0 * num(({ const Value t6716[] = {Value(({ Value t6717 = element(q2_9697, 1.0); (num(t6717) - num(element(S37_9610, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_678, undefined, t6716, uint32_t(3)); }))) - 1.0)))}; call(G.joint_684, undefined, t6715, uint32_t(5)); })); Value e_9700 = element(t6718, 0.0); Value b_9701 = element(t6718, 1.0);
(void)({ Value t6719 = listed({a2_9699, e_9700, b_9701}); f476(t6719, Value(0.075), (truthy(get(o_9594, NM(112), SITE(4602))) ? skin2_9614 : sleeve_9631), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(get(o_9594, NM(112), SITE(4603)))) {
(void)f476(listed({a2_9699, ({ const Value t6720[] = {a2_9699, e_9700, Value(0.55)}; call(G.mid2_680, undefined, t6720, uint32_t(3)); })}), Value(0.095), tp_9613, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
if (truthy(({ const Value t6725 = ({ const Value t6724 = ({ Value t6722; t6722 = ({ const Value t6723 = get(o_9594, NM(610), SITE(4604)); if (t6723.none()) goto L6721; get(t6723, NM(549), SITE(4605)); }); L6721: t6722; }); !truthy(t6724) ? t6724 : Value(!truthy(far6_9698)); }); !truthy(t6725) ? t6725 : Value(big3_9603); }))) {
(void)({ Value t6727 = listed({a2_9699, e_9700, b_9701}); f478(t6727, 0.026, ({ const Value t6726[] = {get(get(o_9594, NM(610), SITE(4606)), NM(549), SITE(4607))}; call(tint4_9599, undefined, t6726, uint32_t(1)); }), c2_9590, w_9597); });
}
(void)({ Value t6730 = element(b_9701, 0.0); Value t6731 = element(b_9701, 1.0); double t6732 = (truthy(get(o_9594, NM(610), SITE(4608))) ? 0.042 : 0.036); f482(t6730, t6731, Value(t6732), (truthy(get(o_9594, NM(610), SITE(4613))) ? ({ const Value t6728[] = {get(get(o_9594, NM(610), SITE(4609)), NM(629), SITE(4610))}; call(tint4_9599, undefined, t6728, uint32_t(1)); }) : (truthy(get(o_9594, NM(629), SITE(4612))) ? ({ const Value t6729[] = {get(o_9594, NM(629), SITE(4611))}; call(tint4_9599, undefined, t6729, uint32_t(1)); }) : skin2_9614)), Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
return b_9701;
}
// drive2 25961
Value f684(Value q2_10776, Value U2_10777, Value ds_10778, Value v_10779, Value len_10780, Value soft9_10781, Value tightest_10782) { Globals& G = *now_; if (missing(soft9_10781)) soft9_10781 = Value(2.5); if (missing(tightest_10782)) tightest_10782 = ({ const Value t11064[] = {len_10780}; call(G.tight_830, undefined, t11064, uint32_t(1)); }); 
double e_10783 = (G.BACK_829 * num(len_10780)); double ru_10784 = ({ Value t11066 = get(q2_10776, NM(818), SITE(7117)); (num(t11066) - (e_10783 * num(({ const Value t11065[] = {get(q2_10776, NM(819), SITE(7118))}; call(G.sin5_809, undefined, t11065, uint32_t(1)); })))); }); double rs_10785 = ({ Value t11068 = get(q2_10776, NM(81), SITE(7119)); (num(t11068) - (e_10783 * num(({ const Value t11067[] = {get(q2_10776, NM(819), SITE(7120))}; call(G.cos5_810, undefined, t11067, uint32_t(1)); })))); }); Value R3_10786 = (less(v_10779, Value(3.3), 0) ? tightest_10782 : ({ const Value t11069[] = {tightest_10782, Value(((num(v_10779) * num(v_10779)) / num(soft9_10781)))}; call(G.max5_812, undefined, t11069, uint32_t(2)); })); double E2_10787 = (num(U2_10777) - ru_10784);
Value turn4_10788 = undefined;
if (less(ds_10778, Value(0.0), 1)) {
{
Value ahead2_10790 = ({ const Value t11070[] = {Value(({ double t11073 = (0.8 * num(len_10780)); (t11073 * num(({ const Value t11071[] = {Value(1.0), Value((num(tightest_10782) / num(({ const Value t11072[] = {len_10780}; call(G.tight_830, undefined, t11072, uint32_t(1)); }))))}; call(G.min5_811, undefined, t11071, uint32_t(2)); }))); })), Value((less(v_10779, Value(4.0), 1) ? (num(v_10779) * 1.1) : 0.0))}; call(G.max5_812, undefined, t11070, uint32_t(2)); }); double a2_10791 = ({ double t11079 = std::atan2(E2_10787, num(({ const Value t11074[] = {({ const Value t11075[] = {Value(0.2), Value(({ double t11078 = (num(ahead2_10790) * num(ahead2_10790)); (t11078 - Jpow(num(({ const Value t11076[] = {({ const Value t11077[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11077, uint32_t(1)); }), Value((0.9 * num(ahead2_10790)))}; call(G.min5_811, undefined, t11076, uint32_t(2)); })), 2.0)); }))}; call(G.max5_812, undefined, t11075, uint32_t(2)); })}; call(G.sqrt4_814, undefined, t11074, uint32_t(1)); }))); (t11079 - num(get(q2_10776, NM(819), SITE(7121)))); });
(void)(turn4_10788 = ({ const Value t11080[] = {Value(((-num(ds_10778)) / num(R3_10786))), ({ const Value t11081[] = {Value((num(ds_10778) / num(R3_10786))), Value((({ double t11085 = (2.0 * num(({ const Value t11082[] = {Value(a2_10791)}; call(G.sin5_809, undefined, t11082, uint32_t(1)); }))); (t11085 / num(({ const Value t11083[] = {ahead2_10790, ({ const Value t11084[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11084, uint32_t(1)); })}; call(G.max5_812, undefined, t11083, uint32_t(2)); }))); }) * num(ds_10778)))}; call(G.min5_811, undefined, t11081, uint32_t(2)); })}; call(G.max5_812, undefined, t11080, uint32_t(2)); }));
}
} else {
{
Value most_10792 = (less(({ const Value t11091[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11091, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11086[] = {Value(0.6), ({ const Value t11087[] = {({ const Value t11088[] = {Value(0.5), Value((1.0 - ({ Value t11090 = ({ const Value t11089[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11089, uint32_t(1)); }); (num(t11090) / (num(R3_10786) * 1.3)); })))}; call(G.max5_812, undefined, t11088, uint32_t(2)); })}; call(G.acos_813, undefined, t11087, uint32_t(1)); })}; call(G.min5_811, undefined, t11086, uint32_t(2)); })); double want_10793 = ((-num(({ const Value t11092[] = {Value(E2_10787)}; call(G.sign_815, undefined, t11092, uint32_t(1)); }))) * num(most_10792));
(void)(turn4_10788 = ({ const Value t11093[] = {Value((num(ds_10778) / num(R3_10786))), ({ const Value t11094[] = {Value(((-num(ds_10778)) / num(R3_10786))), Value((want_10793 - num(get(q2_10776, NM(819), SITE(7122)))))}; call(G.min5_811, undefined, t11094, uint32_t(2)); })}; call(G.max5_812, undefined, t11093, uint32_t(2)); }));
}
}
(void)({ const Value t11095 = q2_10776; const Value t11097 = get(t11095, NM(819), SITE(7123)); const Value t11098 = add(t11097, turn4_10788); set(t11095, NM(819), t11098, SITE(7124)); t11098; });
bool done2_10789 = (less(({ const Value t11099[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11099, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11100[] = {get(q2_10776, NM(819), SITE(7125))}; call(G.abs4_808, undefined, t11100, uint32_t(1)); }), Value(0.02), 0));
if (done2_10789) {
(void)({ const double t11101 = 0.0; set(q2_10776, NM(819), Value(t11101), SITE(7126)); t11101; });
}
(void)({ const double t11104 = (rs_10785 + ({ Value t11103 = add(ds_10778, Value(e_10783)); (num(t11103) * num(({ const Value t11102[] = {get(q2_10776, NM(819), SITE(7127))}; call(G.cos5_810, undefined, t11102, uint32_t(1)); }))); })); set(q2_10776, NM(81), Value(t11104), SITE(7128)); t11104; });
(void)({ const Value t11107 = (done2_10789 ? U2_10777 : Value((ru_10784 + ({ Value t11106 = add(ds_10778, Value(e_10783)); (num(t11106) * num(({ const Value t11105[] = {get(q2_10776, NM(819), SITE(7129))}; call(G.sin5_809, undefined, t11105, uint32_t(1)); }))); })))); set(q2_10776, NM(818), t11107, SITE(7130)); t11107; });
return q2_10776;
}
// function 27540
Value w781(const Call& c) { (void)c;   const Value c2_11334 = c.fn->held_()[0]; const Value K_11332 = c.fn->held_()[1]; const Value i_11333 = c.fn->held_()[2]; const Value key7_11358 = c.fn->held_()[3]; const Value B8_11365 = c.fn->held_()[4]; const double x_11366 = num(c.fn->held_()[5]); const double w_11367 = num(c.fn->held_()[6]); const double up6_11362 = num(c.fn->held_()[7]); const Value draw4_11363 = c.fn->held_()[8]; const Value ink_11341 = c.fn->held_()[9]; const Value z_11359 = c.fn->held_()[10];   
(void)({ const Value t12422 = c2_11334; invoke(t12422, NM(54), SITE(8013), nullptr, uint32_t(0)); });
(void)({ const Value t12423 = K_11332; ({ const Value t12424[] = {glue({TX(18), Value(Jround(num(get(i_11333, NM(81), SITE(8014))))), TX(102), key7_11358}), ({ const Value t12425 = B8_11365; ({ const Value t12426[] = {Value(x_11366)}; invoke(t12425, NM(76), SITE(8015), t12426, uint32_t(1)); }); }), ({ const Value t12427 = B8_11365; ({ const Value t12428[] = {Value(0.0), Value(x_11366)}; invoke(t12427, NM(198), SITE(8016), t12428, uint32_t(2)); }); }), get(B8_11365, NM(191), SITE(8017)), listed({Value((-w_11367)), Value(up6_11362), Value(w_11367), Value(1.6)}), Value(function(w782, "", 2, {draw4_11363}, 2)), Value(function(w783, "", 1, {i_11333, ink_11341, z_11359}, 2))}; invoke(t12423, NM(606), SITE(8018), t12424, uint32_t(7)); }); });
(void)({ const Value t12429 = c2_11334; invoke(t12429, NM(61), SITE(8019), nullptr, uint32_t(0)); });
return undefined;
}
// function 28118
static Sleeper g838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11588 = c[0]; 
const Value t13282 = listOf(({ const Value t13281[] = {S37_11588, listed({TX(653), TX(660), TX(16)}), Value(2.0)}; call(G.group_920, undefined, t13281, uint32_t(3)); })); Value a2_11589 = element(t13282, 0.0); Value b_11590 = element(t13282, 1.0);
(void)(co_await Each{({ const Value t13283 = S37_11588; ({ const Value t13284[] = {({ const Value t13285 = a2_11589; ({ const Value t13286[] = {add(get(S37_11588, NM(0), SITE(8434)), Value(0.5)), get(S37_11588, NM(74), SITE(8435))}; invoke(t13285, NM(886), SITE(8436), t13286, uint32_t(2)); }); }), ({ const Value t13287 = b_11590; ({ const Value t13288[] = {Value((num(get(S37_11588, NM(0), SITE(8437))) - 0.5)), get(S37_11588, NM(74), SITE(8438))}; invoke(t13287, NM(886), SITE(8439), t13288, uint32_t(2)); }); })}; invoke(t13283, NM(232), SITE(8440), t13284, uint32_t(2)); }); })});
(void)({ const double t13289 = (-1.0); set(a2_11589, NM(85), Value(t13289), SITE(8441)); t13289; });
(void)({ const double t13290 = 1.0; set(b_11590, NM(85), Value(t13290), SITE(8442)); t13290; });
(void)({ const Value t13291 = S37_11588; ({ const Value t13292[] = {TX(912), Value((-20.0)), a2_11589}; invoke(t13291, NM(870), SITE(8443), t13292, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13293 = S37_11588; ({ const Value t13294[] = {({ const Value t13295 = a2_11589; ({ const Value t13296[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13295, NM(890), SITE(8444), t13296, uint32_t(3)); }); }), ({ const Value t13297 = b_11590; ({ const Value t13298[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13297, NM(890), SITE(8445), t13298, uint32_t(3)); }); })}; invoke(t13293, NM(232), SITE(8446), t13294, uint32_t(2)); }); })});
{ double i_11591 = 0.0;
for (; (i_11591 < 4.0); (i_11591 = (i_11591 + 1.0))) {
{
(void)(co_await Each{({ const Value t13300 = S37_11588; ({ const Value t13301[] = {({ const Value t13302 = a2_11589; ({ const Value t13303[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(712) : TX(655)), ({ const Value t13304 = S37_11588; ({ const Value t13305[] = {Value(3.0), Value(6.0)}; invoke(t13304, NM(86), SITE(8447), t13305, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13302, NM(890), SITE(8448), t13303, uint32_t(3)); }); }), ({ const Value t13306 = b_11590; ({ const Value t13307[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(655) : TX(45)), ({ const Value t13308 = S37_11588; ({ const Value t13309[] = {Value(3.0), Value(6.0)}; invoke(t13308, NM(86), SITE(8449), t13309, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13306, NM(890), SITE(8450), t13307, uint32_t(3)); }); })}; invoke(t13300, NM(232), SITE(8451), t13301, uint32_t(2)); }); })});
if (truthy(({ const Value t13310 = S37_11588; ({ const Value t13311[] = {Value(0.4)}; invoke(t13310, NM(571), SITE(8452), t13311, uint32_t(1)); }); }))) {
(void)({ const Value t13312 = S37_11588; ({ const Value t13313[] = {TX(713), Value((-20.0)), a2_11589}; invoke(t13312, NM(870), SITE(8453), t13313, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13314 = a2_11589; ({ const Value t13315[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(683)})}; invoke(t13314, NM(890), SITE(8454), t13315, uint32_t(3)); }); })});
(void)({ const Value t13316 = S37_11588; ({ const Value t13317[] = {TX(917), Value((-20.0)), a2_11589}; invoke(t13316, NM(870), SITE(8455), t13317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13318 = S37_11588; ({ const Value t13319[] = {({ const Value t13320 = a2_11589; ({ const Value t13321[] = {Value(1.0)}; invoke(t13320, NM(892), SITE(8456), t13321, uint32_t(1)); }); }), ({ const Value t13322 = b_11590; ({ const Value t13323[] = {Value((-1.0))}; invoke(t13322, NM(892), SITE(8457), t13323, uint32_t(1)); }); })}; invoke(t13318, NM(232), SITE(8458), t13319, uint32_t(2)); }); })});
co_return undefined;
}
Value w838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28248
Value w866(const Call& c) { (void)c;     Value a2_11646 = c[0]; 
return ({ const Value t13591 = a2_11646; ({ const Value t13592[] = {Value(1.0)}; invoke(t13591, NM(892), SITE(8638), t13592, uint32_t(1)); }); });
}
// function 28756
Value w952(const Call& c) { (void)c;   const Value S37_11816 = c.fn->held_()[0]; const Value s2_11817 = c.fn->held_()[1];  Value c2_11821 = c[0]; Value i_11822 = c[1]; 
return ({ const Value t14670 = c2_11821; ({ const Value t14671[] = {Value(({ Value t14672 = get(S37_11816, NM(0), SITE(9391)); (num(t14672) - ((num(s2_11817) * num(i_11822)) * 0.3)); })), get(c2_11821, NM(74), SITE(9392)), made(SHAPE(169), {Value(0.6)})}; invoke(t14670, NM(886), SITE(9393), t14671, uint32_t(3)); }); });
}
// function 29107
static Sleeper g1014(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_11545 = c.fn->held_()[0]; Value S37_11948 = c[0]; 
Value a2_11949 = ({ const Value t15499 = S37_11948; ({ const Value t15500[] = {TX(653), TX(35)}; invoke(t15499, NM(888), SITE(9940), t15500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15501[] = {S37_11948, a2_11949, get(S37_11948, NM(0), SITE(9941))}; call(moonhop_11545, undefined, t15501, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15502 = a2_11949; ({ const Value t15503[] = {TX(940), Value(3.0)}; invoke(t15502, NM(890), SITE(9942), t15503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15504[] = {S37_11948, a2_11949, add(element(get(S37_11948, NM(288), SITE(9943)), 1.0), Value(2.0))}; call(moonhop_11545, undefined, t15504, uint32_t(3)); })});
(void)({ const bool t15505 = true; set(a2_11949, NM(896), Value(t15505), SITE(9944)); t15505; });
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30216
Value w1138(const Call& c) { (void)c;   const Value S37_12223 = c.fn->held_()[0];   
return ({ const Value t17878 = get(get(S37_12223, NM(907), SITE(11580)), NM(753), SITE(11581)); truthy(t17878) ? t17878 : Value(less(get(get(S37_12223, NM(907), SITE(11582)), NM(915), SITE(11583)), Value(0.4), 1)); });
}
// function 30835
Value w1215(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value i_12429 = c[0]; 
Value a2_12430 = ({ const Value t19106 = S37_12425; ({ const Value t19107[] = {({ const Value t19108 = S37_12425; ({ const Value t19109[] = {TX(653), TX(867), TX(699)}; invoke(t19108, NM(887), SITE(12349), t19109, uint32_t(3)); }); }), TX(35)}; invoke(t19106, NM(888), SITE(12350), t19107, uint32_t(2)); }); });
(void)({ const Value t19110 = a2_12430; const Value t19112 = get(t19110, NM(0), SITE(12351)); const double t19113 = (num(t19112) - (num(i_12429) * 1.8)); set(t19110, NM(0), Value(t19113), SITE(12352)); t19113; });
(void)({ const double t19114 = 4.0; set(a2_12430, NM(115), Value(t19114), SITE(12353)); t19114; });
(void)({ const Value t19115 = (truthy(i_12429) ? TX(1207) : TX(1208)); set(a2_12430, NM(116), t19115, SITE(12354)); t19115; });
return a2_12430;
}
// function 33398
Value w1394(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_12986 = c.fn->held_()[0];  Value t_12988 = c[0]; 
return Value(less(({ const Value t22350[] = {Value((num(x2_12986) - num(t_12988)))}; call(G.abs6_955, undefined, t22350, uint32_t(1)); }), Value(1.6), 0));
}
// edge5 40834
Value f1510(Value s2_13992, double g_13993, Value r0_13965, Value r12_13966) { 
return listed({f1509(s2_13992, r0_13965, ({ Value t24504 = get(s2_13992, NM(1031), SITE(16114)); add(t24504, Value((g_13993 * num(get(s2_13992, NM(1029), SITE(16115)))))); })), ({ double t24508 = std::sqrt(({ double t24506 = (num(r12_13966) * num(r12_13966)); (t24506 - Jpow(num(({ Value t24505 = get(s2_13992, NM(607), SITE(16116)); add(t24505, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16117)))))); })), 2.0)); })); f1509(s2_13992, Value(t24508), ({ Value t24507 = get(s2_13992, NM(607), SITE(16118)); add(t24507, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16119)))))); })); })});
}
// grade 41689
Value f1589(double r0_14455, double r12_14456, Value L2_14457, Value ctx_14255, Value tone3_14273) { 
Value g_14458 = ({ const Value t25775 = ctx_14255; ({ const Value t25776[] = {Value(0.0), Value(0.0), Value(r0_14455), Value(0.0), Value(0.0), Value(r12_14456)}; invoke(t25775, NM(236), SITE(17087), t25776, uint32_t(6)); }); });
for (Walk t25777(L2_14457); t25777.next();) { const Value t25778 = listOf(t25777.now()); Value t_14459 = element(t25778, 0.0); Value h4_14460 = element(t25778, 1.0);
(void)({ const Value t25779 = g_14458; ({ const Value t25780[] = {t_14459, ({ const Value t25781[] = {h4_14460}; call(tone3_14273, undefined, t25781, uint32_t(1)); })}; invoke(t25779, NM(226), SITE(17088), t25780, uint32_t(2)); }); });
}
return g_14458;
}
// function 42771
Value w1646(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value c2_14664 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2]; const Value PX_14668 = c.fn->held_()[3]; const Value z_14674 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  Value X_14861 = c[0]; Value t_14862 = c[1]; Value i_14863 = c[2]; 
double v_14864 = ({ double t26961 = (num(t_14862) - 0.8); (t26961 * Jpow(num(({ const Value t26960[] = {sd_14685, Value(1062.0), i_14863}; call(G.hash_29, undefined, t26960, uint32_t(3)); })), 1.6)); }); double r_14865 = (0.14 + (0.26 * num(({ const Value t26962[] = {sd_14685, Value(1063.0), i_14863}; call(G.hash_29, undefined, t26962, uint32_t(3)); })))); const Value t26963 = listOf(f1638(X_14861, Value(v_14864), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14866 = element(t26963, 0.0); Value y_14867 = element(t26963, 1.0);
{ double e_14868 = (-2.0);
for (; (e_14868 <= 2.0); (e_14868 = (e_14868 + 1.0))) {
{
(void)({ const Value t26965 = c2_14664; ({ const Value t26966[] = {add(x_14866, Value(((((e_14868 * 0.35) - 0.1) * r_14865) * num(m3_14675)))), y_14867}; invoke(t26965, NM(139), SITE(17786), t26966, uint32_t(2)); }); });
(void)({ const Value t26967 = c2_14664; ({ const Value t26968[] = {add(x_14866, Value((((e_14868 * 0.62) * r_14865) * num(m3_14675)))), Value((num(y_14867) - (((1.1 - ({ double t26969 = (0.16 * e_14868); (t26969 * e_14868); })) * r_14865) * num(m3_14675))))}; invoke(t26967, NM(138), SITE(17787), t26968, uint32_t(2)); }); });
(void)({ const Value t26970 = c2_14664; ({ const Value t26971[] = {add(x_14866, Value(((((e_14868 * 0.35) + 0.1) * r_14865) * num(m3_14675)))), y_14867}; invoke(t26970, NM(138), SITE(17788), t26971, uint32_t(2)); }); });
}
} }
return undefined;
}
// spot6 45728
Value f1791(Value r_16224, double gen_16225, Value stay_16208, Value STILL_16211, Value da_16210, Value dz_16195, Value H5_16202) { Globals& G = *now_; if (missing(gen_16225)) gen_16225 = 0.0; 
if (truthy(({ const bool t29222 = !truthy(stay_16208); t29222 ? Value(t29222) : get(r_16224, NM(1172), SITE(19054)); }))) {
{
(void)({ const Value t29223 = get(r_16224, NM(74), SITE(19055)); set(STILL_16211, NM(585), t29223, SITE(19056)); t29223; });
(void)({ const double t29225 = (num(da_16210) * num(add(({ const Value t29224 = get(r_16224, NM(74), SITE(19057)); truthy(t29224) ? t29224 : Value(0.0); }), dz_16195))); set(STILL_16211, NM(80), Value(t29225), SITE(19058)); t29225; });
return STILL_16211;
}
}
double span6_16226 = (num(get(r_16224, NM(74), SITE(19059))) * 0.5); Value u_16227 = ({ double t29229 = ({ double t29227 = (num(({ Value t29226 = get(stay_16208, NM(1204), SITE(19060)); add(t29226, element(get(H5_16202, NM(1197), SITE(19061)), 2.0)); })) / span6_16226); (t29227 + (num(get(r_16224, NM(1192), SITE(19062))) * 0.618)); }); add(Value(t29229), ({ const Value t29228[] = {get(H5_16202, NM(72), SITE(19063)), Value(3150.0)}; call(G.hash_29, undefined, t29228, uint32_t(2)); })); }); double n3_16228 = (std::floor(num(u_16227)) + gen_16225); double p_16229 = (num(u_16227) - n3_16228); double Z5_16230 = (num(get(r_16224, NM(74), SITE(19064))) * (1.25 - (0.5 * p_16229))); double key7_16231 = ((num(get(r_16224, NM(1192), SITE(19065))) * 4.0) + double(i32(n3_16228) & i32(3.0)));
Value q2_16232 = ({ const Value t29230 = get(stay_16208, NM(573), SITE(19066)); ({ const Value t29231[] = {Value(key7_16231)}; invoke(t29230, NM(147), SITE(19067), t29231, uint32_t(1)); }); });
if ((!truthy(q2_16232) || !equal(get(q2_16232, NM(86), SITE(19068)), Value(n3_16228)))) {
(void)({ const Value t29232 = get(stay_16208, NM(573), SITE(19069)); ({ const Value t29233[] = {Value(key7_16231), (q2_16232 = made(SHAPE(314), {Value(n3_16228), Value(Z5_16230), Value(0.0), Value(span6_16226)}))}; invoke(t29232, NM(150), SITE(19070), t29233, uint32_t(2)); }); });
}
if (!equal(get(q2_16232, NM(585), SITE(19071)), Value(Z5_16230))) {
{
(void)({ const Value t29234 = q2_16232; const Value t29236 = get(t29234, NM(1205), SITE(19072)); const Value t29237 = add(t29236, Value((num(da_16210) * (num(get(q2_16232, NM(585), SITE(19073))) - Z5_16230)))); set(t29234, NM(1205), t29237, SITE(19074)); t29237; });
(void)({ const double t29238 = Z5_16230; set(q2_16232, NM(585), Value(t29238), SITE(19075)); t29238; });
}
}
(void)({ Value t29241 = q2_16232; ({ const Value t29240 = ({ Value t29239 = get(q2_16232, NM(1205), SITE(19076)); add(t29239, Value((num(da_16210) * num(add(Value(Z5_16230), dz_16195))))); }); set(t29241, NM(80), t29240, SITE(19077)); t29240; }); });
(void)({ const double t29242 = p_16229; set(q2_16232, NM(571), Value(t29242), SITE(19078)); t29242; });
return q2_16232;
}
// w2 51853
double f1973(double k2_18190, double m3_18049) { 
return ((3.4 - (2.5 * k2_18190)) * m3_18049);
}
// looks 52161
Value f1991(Value i_18328, Value world_17095) { Globals& G = *now_; 
Value P15_18330 = ({ const Value t34717 = get(get(world_17095, NM(62), SITE(22368)), NM(101), SITE(22369)); truthy(t34717) ? t34717 : Value(object()); }); Value S_2_18331 = ({ const Value t34718 = get(P15_18330, NM(109), SITE(22370)); truthy(t34718) ? t34718 : G.SHIRTS_1432; }); Value T__18332 = ({ const Value t34719 = get(P15_18330, NM(103), SITE(22371)); truthy(t34719) ? t34719 : G.TROUSERS_1433; }); Value H_2_18333 = ({ const Value t34720 = get(P15_18330, NM(104), SITE(22372)); truthy(t34720) ? t34720 : G.HAIRS_1434; }); Value K_2_18334 = ({ const Value t34721 = get(P15_18330, NM(105), SITE(22373)); truthy(t34721) ? t34721 : listed({TX(290), TX(1008), TX(1670)}); });
return made(SHAPE(382), {element(S_2_18331, double(i32(({ Value t34722 = f1992(0.0, world_17095, i_18328); (num(t34722) * num(lengthOf(S_2_18331, SITE(22374)))); })) | i32(0.0))), element(T__18332, double(i32(({ Value t34723 = f1992(1.0, world_17095, i_18328); (num(t34723) * num(lengthOf(T__18332, SITE(22375)))); })) | i32(0.0))), element(H_2_18333, double(i32(({ Value t34724 = f1992(2.0, world_17095, i_18328); (num(t34724) * num(lengthOf(H_2_18333, SITE(22376)))); })) | i32(0.0))), element(K_2_18334, double(i32(({ Value t34725 = f1992(3.0, world_17095, i_18328); (num(t34725) * num(lengthOf(K_2_18334, SITE(22377)))); })) | i32(0.0)))});
}
Value w1991(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f1991(c[0], world_17095)); }
// function 50412
Value w2148(const Call& c) { (void)c;     Value b_19250 = c[0]; 
return Value(less(get(b_19250, NM(173), SITE(23679)), Value(400.0), 1));
}
// asphaltOf 50437
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t36987[] = {f2110(({ const Value t36988 = L2_17146->v; ({ const Value t36989[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t36988, NM(229), SITE(23708), t36989, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(23709)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23710)))))))}; call(G.mixc_1313, undefined, t36987, uint32_t(3)); });
}
// function 66295
Value w2503(const Call& c) { (void)c;   const Value c2_21542 = c.fn->held_()[0]; const Value x_21561 = c.fn->held_()[1]; const double m3_21562 = num(c.fn->held_()[2]); const Value PY_21554 = c.fn->held_()[3]; const Value base9_21563 = c.fn->held_()[4]; const double z_21557 = num(c.fn->held_()[5]);  const Value t41696 = listOf(c[0]); Value a2_21572 = element(t41696, 0.0); Value h4_21573 = element(t41696, 1.0); Value i_21574 = c[1]; 
return ({ const Value t41697 = c2_21542; const Value t41698 = element(t41697, (truthy(i_21574) ? TX(87) : TX(88))); ({ const Value t41699[] = {add(x_21561, Value(((num(a2_21572) * 1000.0) * m3_21562))), ({ const Value t41700[] = {add(base9_21563, Value(((num(h4_21573) - 1000.0) * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41700, uint32_t(2)); })}; call(t41698, t41697, t41699, uint32_t(2)); }); });
}
// basket 66667
Value f2523(Value S37_21768, double x_21769, double y_21770, double w_21771, double h4_21772, Value col_21773) { Globals& G = *now_; if (missing(col_21773)) col_21773 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t41974 = S37_21768; needObject(t41974); Value P14_21774 = get(t41974, NM(601), SITE(26895)); Value mat5_21775 = get(t41974, NM(197), SITE(26896));
(void)({ const Value t41975 = P14_21774; ({ const Value t41976[] = {listed({listed({Value((x_21769 - (w_21771 * 0.38))), Value(y_21770)}), listed({Value((x_21769 - (w_21771 / 2.0))), Value((y_21770 + h4_21772))}), listed({Value((x_21769 + (w_21771 / 2.0))), Value((y_21770 + h4_21772))}), listed({Value((x_21769 + (w_21771 * 0.38))), Value(y_21770)})}), ({ const Value t41977[] = {col_21773}; call(mat5_21775, undefined, t41977, uint32_t(1)); })}; invoke(t41975, NM(203), SITE(26897), t41976, uint32_t(2)); }); });
if (truthy(get(S37_21768, NM(349), SITE(26898)))) {
(void)({ const Value t41978 = P14_21774; ({ const Value t41979[] = {listed({listed({listed({Value((x_21769 - (w_21771 * 0.45))), Value((y_21770 + (h4_21772 * 0.5)))}), listed({Value((x_21769 + (w_21771 * 0.45))), Value((y_21770 + (h4_21772 * 0.5)))})})}), ({ const Value t41980[] = {S37_21768, Value(0.22)}; call(G.K__1885, undefined, t41980, uint32_t(2)); }), Value(0.7)}; invoke(t41978, NM(205), SITE(26899), t41979, uint32_t(3)); }); });
}
return undefined;
}
// function 66705
Value w2530(const Call& c) { (void)c;   const Value n3_21830 = c.fn->held_()[0];  Value q2_21839 = c[0]; 
return ({ const double t42071 = Jmod(num(n3_21830), num(q2_21839)); truthy(t42071) ? Value(t42071) : Value(equal(q2_21839, Value(1.0))); });
}
// strip4 67798
Value f2576(Value l_22135, double a2_22136, double b_22137, Value c2_22084) { 
(void)({ const Value t42679 = c2_22084; invoke(t42679, NM(132), SITE(27323), nullptr, uint32_t(0)); });
for (Walk t42680(l_22135); t42680.next();) { Value q2_22138 = t42680.now();
{
(void)({ const Value t42681 = q2_22138; ({ const Value t42682[] = {Value(function(w2577, "", 2, {c2_22084, q2_22138, Value(a2_22136)}, 2))}; invoke(t42681, NM(12), SITE(27324), t42682, uint32_t(1)); }); });
{ double i_22141 = (num(lengthOf(q2_22138, SITE(27325))) - 1.0);
for (; (i_22141 >= 0.0); (i_22141 = (i_22141 - 1.0))) {
(void)({ const Value t42684 = c2_22084; ({ const Value t42685[] = {element(element(q2_22138, i_22141), 0.0), ({ Value t42689 = element(element(q2_22138, i_22141), 1.0); add(t42689, Value(({ double t42688 = Jmin(num(element(element(q2_22138, i_22141), 3.0)), 11.0); (t42688 * (truthy(({ const double t42687 = i_22141; !truthy(t42687) ? Value(t42687) : Value(({ double t42686 = i_22141; (t42686 < (num(lengthOf(q2_22138, SITE(27326))) - 1.0)); })); })) ? b_22137 : 0.0)); }))); })}; invoke(t42684, NM(138), SITE(27327), t42685, uint32_t(2)); }); });
} }
(void)({ const Value t42690 = c2_22084; invoke(t42690, NM(137), SITE(27328), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77111
Value w2764(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46455 = listOf(c[0]); Value x_23918 = element(t46455, 0.0); Value y_23919 = element(t46455, 1.0); Value i_23920 = c[1]; 
return ({ const Value t46456 = c2_23909; const Value t46457 = element(t46456, (truthy(i_23920) ? TX(87) : TX(88))); ({ const Value t46458[] = {({ const Value t46459 = P14_23901; ({ const Value t46460[] = {add(a2_23902, Value((num(x_23918) * num(h4_23903))))}; invoke(t46459, NM(76), SITE(29498), t46460, uint32_t(1)); }); }), ({ const Value t46461 = P14_23901; ({ const Value t46462[] = {Value((num(y_23919) * num(h4_23903)))}; invoke(t46461, NM(198), SITE(29499), t46462, uint32_t(1)); }); })}; call(t46457, t46456, t46458, uint32_t(2)); }); });
}
// function 83383
Value w2905(const Call& c) { (void)c;   const Value c2_25054 = c.fn->held_()[0];   
return ({ const Value t49105 = c2_25054; invoke(t49105, NM(134), SITE(31041), nullptr, uint32_t(0)); });
}
// r 84455
Value f3021(double n3_25786, Value Q_25772, Value z_25773, Box* i_25779) { Globals& G = *now_; 
return ({ const Value t50955[] = {get(Q_25772, NM(72), SITE(32122)), Value((7650.0 + n3_25786)), z_25773, i_25779->v}; call(G.hash_29, undefined, t50955, uint32_t(4)); });
}
// ripples 84475
Value f3024(Value K_25790, Value Q_25791) { Globals& G = *now_; 
if (truthy(get(K_25790, NM(1557), SITE(32129)))) {
return undefined;
}
const Value t50962 = K_25790; needObject(t50962); Value c2_25792 = get(t50962, NM(99), SITE(32130)); Value l_25793 = Value(array());
{ double i_25794 = 0.0;
for (; (i_25794 < 46.0); (i_25794 = (i_25794 + 1.0))) {
{
double z_25795 = (66.0 * Jpow(6.6, num(({ const Value t50964[] = {Value(9.0), Value(i_25794)}; call(G.hash_29, undefined, t50964, uint32_t(2)); })))); double G14_25796 = (z_25795 * 1.5); double n3_25797 = std::floor((num(({ Value t50966 = get(K_25790, NM(81), SITE(32131)); add(t50966, Value(((num(({ const Value t50965[] = {Value(8.0), Value(i_25794)}; call(G.hash_29, undefined, t50965, uint32_t(2)); })) - 0.5) * G14_25796))); })) / G14_25796)); double X_25798 = ({ double t50971 = (num(({ Value t50969 = add(Value(n3_25797), ({ const Value t50967[] = {Value(7.0), Value(i_25794)}; call(G.hash_29, undefined, t50967, uint32_t(2)); })); add(t50969, Value(((num(({ const Value t50968[] = {Value(6.0), Value(i_25794), Value(n3_25797)}; call(G.hash_29, undefined, t50968, uint32_t(3)); })) - 0.5) * 0.5))); })) * G14_25796); (t50971 + ((std::sin(({ double t50970 = (num(get(K_25790, NM(94), SITE(32132))) * 0.4); (t50970 + i_25794); })) * z_25795) * 0.01)); });
if ((less(Value(X_25798), add(({ const Value t50972 = Q_25791; ({ const Value t50973[] = {Value(z_25795)}; invoke(t50972, NM(100), SITE(32133), t50973, uint32_t(1)); }); }), Value(6.0)), 0) || (X_25798 > (num(({ const Value t50974 = Q_25791; ({ const Value t50975[] = {Value(z_25795)}; invoke(t50974, NM(169), SITE(32134), t50975, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t50976 = l_25793; ({ const Value t50977[] = {listed({({ const Value t50978 = K_25790; ({ const Value t50979[] = {Value(X_25798), Value(z_25795)}; invoke(t50978, NM(260), SITE(32135), t50979, uint32_t(2)); }); }), ({ const Value t50980 = K_25790; ({ const Value t50981[] = {Value(({ Value t50984 = ({ const Value t50982 = Q_25791; ({ const Value t50983[] = {Value(X_25798)}; invoke(t50982, NM(336), SITE(32136), t50983, uint32_t(1)); }); }); (num(t50984) - G.DEEP_2450); })), Value(z_25795)}; invoke(t50980, NM(261), SITE(32137), t50981, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t50985[] = {Value(5.0), Value(i_25794)}; call(G.hash_29, undefined, t50985, uint32_t(2)); })))))})}; invoke(t50976, NM(5), SITE(32138), t50977, uint32_t(1)); }); });
}
} }
(void)({ const Value t50990 = ({ const Value t50986 = K_25790; ({ const Value t50987[] = {({ const Value t50988 = K_25790; ({ const Value t50989[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2357, Value((0.4 * num(get(get(K_25790, NM(190), SITE(32139)), NM(179), SITE(32140)))))}; invoke(t50988, NM(189), SITE(32141), t50989, uint32_t(3)); }); }), Value(0.22)}; invoke(t50986, NM(188), SITE(32142), t50987, uint32_t(2)); }); }); set(c2_25792, NM(49), t50990, SITE(32143)); t50990; });
for (Walk t50991(l_25793); t50991.next();) { const Value t50992 = listOf(t50991.now()); Value x_25799 = element(t50992, 0.0); Value y_25800 = element(t50992, 1.0); Value w_25801 = element(t50992, 2.0);
(void)({ const Value t50993 = c2_25792; ({ const Value t50994[] = {Value((num(x_25799) - (num(w_25801) / 2.0))), y_25800, w_25801, Value(0.9)}; invoke(t50993, NM(235), SITE(32144), t50994, uint32_t(4)); }); });
}
return undefined;
}
// nebula 85152
Value f3102(Value sd_26275) { Globals& G = *now_; 
if (!equal(({ Value t51999; t51999 = ({ const Value t52000 = G.cloudy2_2472; if (t52000.none()) goto L51998; get(t52000, NM(1561), SITE(32836)); }); L51998: t51999; }), sd_26275)) {
{
(void)(G.cloudy2_2472 = null);
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value el2_26279 = ({ const Value t52001 = global(NM(30), SITE(32837)); ({ const Value t52002[] = {TX(303)}; invoke(t52001, NM(591), SITE(32838), t52002, uint32_t(1)); }); });
(void)({ const double t52003 = G.NW_2473; set(el2_26279, NM(51), Value(t52003), SITE(32839)); t52003; });
(void)({ const double t52004 = G.NT_2475; set(el2_26279, NM(338), Value(t52004), SITE(32840)); t52004; });
Value g_26280 = ({ const Value t52005 = el2_26279; ({ const Value t52006[] = {TX(304)}; invoke(t52005, NM(592), SITE(32841), t52006, uint32_t(1)); }); }); Value im2_26281 = ({ Value t52008; t52008 = ({ const Value t52009 = g_26280; if (t52009.none()) goto L52007; const Value t52010 = get(t52009, NM(593), SITE(32842)); if (t52010.none()) goto L52007; ({ const Value t52011[] = {Value(G.NW_2473), Value(G.NT_2475)}; call(t52010, t52009, t52011, uint32_t(2)); }); }); L52007: t52008; });
if (!truthy(({ Value t52013; t52013 = ({ const Value t52014 = im2_26281; if (t52014.none()) goto L52012; get(t52014, NM(594), SITE(32843)); }); L52012: t52013; }))) {
return null;
}
(void)(G.cloudy2_2472 = made(SHAPE(480), {sd_26275, el2_26279, g_26280, im2_26281, Value(0.0)}));
}
}
Value q2_26276 = G.cloudy2_2472;
if (({ Value t52015 = get(q2_26276, NM(327), SITE(32844)); less(t52015, Value(G.NT_2475), 3); })) {
return get(q2_26276, NM(290), SITE(32845));
}
Value im_26278 = get(q2_26276, NM(1587), SITE(32846));
{ double n3_26291 = 0.0;
for (; ((n3_26291 < 6.0) && ({ Value t52021 = get(q2_26276, NM(327), SITE(32849)); less(t52021, Value(G.NT_2475), 0); })); (n3_26291 = (n3_26291 + 1.0)), ({ const Value t52016 = q2_26276; const Value t52018 = get(t52016, NM(327), SITE(32847)); const double t52019 = (num(t52018) + 1.0); set(t52016, NM(327), Value(t52019), SITE(32848)); t52019; })) {
{ double i_26292 = 0.0;
for (; ({ double t52023 = i_26292; (t52023 < G.NW_2473); }); (i_26292 = (i_26292 + 1.0))) {
{
Value j_26293 = get(q2_26276, NM(327), SITE(32850)); double x_26294 = ({ double t52025 = ({ double t52024 = i_26292; (t52024 / G.NW_2473); }); (t52025 * G.TAU45_2459); }); double y_26295 = (((num(j_26293) / G.NH_2474) - 0.5) * 2.0); double line8_26296 = ((y_26295 + 0.42) - (0.52 * std::sin((x_26294 + 1.0)))); double o_26297 = (({ double t52026 = (num(j_26293) * G.NW_2473); (t52026 + i_26292); }) * 4.0);
if ((std::fabs(line8_26296) > 0.75)) {
{
(void)({ const double t52027 = 0.0; put(get(im_26278, NM(594), SITE(32851)), Value((o_26297 + 3.0)), Value(t52027)); t52027; });
continue;
}
}
double f1_26298 = f3103(3300.0, (x_26294 * 1.4), (y_26295 * 2.4), sd_26275); double f22_26299 = f3103(3330.0, ((x_26294 * 2.0) + 2.0), (y_26295 * 3.0), sd_26275); double band5_26300 = ((0.8 * std::exp((-Jpow((line8_26296 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26296 / 0.34), 2.0))))); double core_26301 = (std::exp((-Jpow((line8_26296 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26294 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_26302 = (num(({ const Value t52028[] = {Value((f22_26299 + (0.35 * f1_26298))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t52028, uint32_t(3)); })) * std::exp((-Jpow(((line8_26296 - (0.05 * f1_26298)) / 0.085), 2.0)))); double k_26303 = (Jmax(0.0, ((band5_26300 * (0.55 + (0.75 * num(({ const Value t52029[] = {Value(f1_26298), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t52029, uint32_t(3)); }))))) + (0.75 * core_26301))) * (1.0 - (0.84 * dust2_26302)));
(void)({ const double t52030 = 150.0; put(get(im_26278, NM(594), SITE(32852)), Value(o_26297), Value(t52030)); t52030; });
(void)({ const double t52031 = (152.0 - (6.0 * core_26301)); put(get(im_26278, NM(594), SITE(32853)), Value((o_26297 + 1.0)), Value(t52031)); t52031; });
(void)({ const double t52032 = (170.0 - (40.0 * core_26301)); put(get(im_26278, NM(594), SITE(32854)), Value((o_26297 + 2.0)), Value(t52032)); t52032; });
(void)({ const double t52033 = Jmin(230.0, (176.0 * k_26303)); put(get(im_26278, NM(594), SITE(32855)), Value((o_26297 + 3.0)), Value(t52033)); t52033; });
}
} }
} }
if (({ Value t52034 = get(q2_26276, NM(327), SITE(32856)); less(t52034, Value(G.NT_2475), 3); })) {
(void)({ const Value t52035 = get(q2_26276, NM(192), SITE(32857)); ({ const Value t52036[] = {im_26278, Value(0.0), Value(0.0)}; invoke(t52035, NM(595), SITE(32858), t52036, uint32_t(3)); }); });
}
return null;
}
// function 85889
Value w3131(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1];   
return f3135(K_26609, q2_26613);
}
// function 86067
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26745 = c.fn->held_()[0]; Box* i_26747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26753 = c.fn->held_()[2];  Value c2_26757 = c[0]; 
return ({ Value t53037 = ({ const Value t53036[] = {c2_26757, null}; call(G.FAKE_2510, undefined, t53036, uint32_t(2)); }); Value t53038 = made(SHAPE(493), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t53039 = i_26747->v; f3117(t53037, q2_26745, t53038, t53039, k_26753, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2484); });
}
// canopy 86960
Value f3166(Value K_26845, Value B8_26846, Value look7_26847, Value P14_26848, Value x_26849, Value front5_26850) { Globals& G = *now_; 
Value n3_26851 = get(get(K_26845, NM(190), SITE(33577)), NM(179), SITE(33578)); const Value t53274 = K_26845; needObject(t53274); Value c2_26852 = get(t53274, NM(99), SITE(33579)); double N8_26853 = 9.0; Value arch3_26854 = ({ const Value t53275 = global(NM(126), SITE(33580)); ({ const Value t53276[] = {made(SHAPE(9), {Value(N8_26853)}), Value(function(w3167, "", 2, {Value(N8_26853), x_26849}, 2))}; invoke(t53275, NM(127), SITE(33581), t53276, uint32_t(2)); }); });
if (!truthy(front5_26850)) {
{
for (Walk t53277(listed({Value((-0.92)), Value(0.92)})); t53277.next();) { Value q2_26860 = t53277.now();
(void)f3168(q2_26860, B8_26846, x_26849, P14_26848);
}
return undefined;
}
}
for (Walk t53278(listed({Value((-1.0)), Value(1.0)})); t53278.next();) { Value q2_26861 = t53278.now();
(void)f3168(q2_26861, B8_26846, x_26849, P14_26848);
}
(void)({ const Value t53279[] = {B8_26846, P14_26848, arch3_26854, Value(0.36), Value(double(i32((num(x_26849) * 7.0)) | i32(0.0)))}; call(G.sacks_2555, undefined, t53279, uint32_t(5)); });
(void)({ const Value t53280 = B8_26846; ({ const Value t53281[] = {listed({arch3_26854}), Value(Jmax(1.4, (0.06 * num(get(B8_26846, NM(191), SITE(33582)))))), Value(1.0), ({ const Value t53282[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_26848, undefined, t53282, uint32_t(1)); })}; invoke(t53280, NM(205), SITE(33583), t53281, uint32_t(4)); }); });
if (less(n3_26851, Value(0.01), 1)) {
{
(void)({ const Value t53283 = c2_26852; invoke(t53283, NM(132), SITE(33584), nullptr, uint32_t(0)); });
(void)({ const Value t53284 = c2_26852; ({ const Value t53285[] = {({ const Value t53286 = B8_26846; ({ const Value t53287[] = {Value((num(x_26849) - 1.1))}; invoke(t53286, NM(76), SITE(33585), t53287, uint32_t(1)); }); }), ({ const Value t53288 = B8_26846; ({ const Value t53289[] = {Value(2.4), x_26849}; invoke(t53288, NM(198), SITE(33586), t53289, uint32_t(2)); }); })}; invoke(t53284, NM(139), SITE(33587), t53285, uint32_t(2)); }); });
(void)({ const Value t53290 = c2_26852; ({ const Value t53291[] = {({ const Value t53292 = B8_26846; ({ const Value t53293[] = {add(x_26849, Value(1.1))}; invoke(t53292, NM(76), SITE(33588), t53293, uint32_t(1)); }); }), ({ const Value t53294 = B8_26846; ({ const Value t53295[] = {Value(2.4), x_26849}; invoke(t53294, NM(198), SITE(33589), t53295, uint32_t(2)); }); })}; invoke(t53290, NM(138), SITE(33590), t53291, uint32_t(2)); }); });
(void)({ const Value t53298 = ({ const Value t53296 = K_26845; ({ const Value t53297[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_26851)))}; invoke(t53296, NM(188), SITE(33591), t53297, uint32_t(2)); }); }); set(c2_26852, NM(131), t53298, SITE(33592)); t53298; });
(void)({ const double t53299 = Jmax(1.4, (0.05 * num(get(B8_26846, NM(191), SITE(33593))))); set(c2_26852, NM(135), Value(t53299), SITE(33594)); t53299; });
(void)({ const Value t53300 = c2_26852; invoke(t53300, NM(136), SITE(33595), nullptr, uint32_t(0)); });
(void)({ const Value t53301[] = {K_26845, ({ const Value t53302 = B8_26846; ({ const Value t53303[] = {x_26849}; invoke(t53302, NM(76), SITE(33596), t53303, uint32_t(1)); }); }), ({ const Value t53304 = B8_26846; ({ const Value t53305[] = {Value(2.2), x_26849}; invoke(t53304, NM(198), SITE(33597), t53305, uint32_t(2)); }); }), Value((2.4 * num(get(B8_26846, NM(191), SITE(33598))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_26851)))}; call(G.glowAt_2554, undefined, t53301, uint32_t(6)); });
}
}
return undefined;
}
Value w3166(const Call& c) { (void)c;  return Value(f3166(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 88798
Value w3231(const Call& c) { (void)c;   const Value c2_27268 = c.fn->held_()[0]; const Value x_27279 = c.fn->held_()[1]; const double u_27280 = num(c.fn->held_()[2]); const Value far6_27275 = c.fn->held_()[3]; const Value base9_27283 = c.fn->held_()[4];  Value r_27317 = c[0]; Value i_27318 = c[1]; 
return ({ const Value t54313 = c2_27268; const Value t54314 = element(t54313, (truthy(i_27318) ? TX(87) : TX(88))); ({ const Value t54315[] = {add(x_27279, Value((num(r_27317) * u_27280))), Value((f3227((f3228(r_27317, far6_27275) - 380.0), base9_27283, u_27280) - 0.3))}; call(t54314, t54313, t54315, uint32_t(2)); }); });
}
// hi 88856
Value f3233(double X_27359, Value dx_27336, Value i0_27333, Value N8_27334, Value Y_27338) { Globals& G = *now_; 
Value u_27360 = ({ const Value t54416[] = {Value(((X_27359 / num(dx_27336)) - num(i0_27333))), Value(0.0), Value((num(N8_27334) - 1.001))}; call(G.clamp_25, undefined, t54416, uint32_t(3)); }); double j_27361 = double(i32(num(u_27360)) | i32(0.0));
return ({ const Value t54417[] = {element(Y_27338, j_27361), element(Y_27338, (j_27361 + 1.0)), Value((num(u_27360) - j_27361))}; call(G.mix_26, undefined, t54417, uint32_t(3)); });
}
// ok2 90029
bool f3353(Value X_28251, Value K_28229) { Globals& G = *now_; 
return equal(({ Value t56539; t56539 = ({ const Value t56541 = ({ const Value t56540[] = {K_28229, X_28251}; call(G.lookAt2_2696, undefined, t56540, uint32_t(2)); }); if (t56541.none()) goto L56538; get(t56541, NM(351), SITE(35383)); }); L56538: t56539; }), TX(2064));
}
// function 91318
Value w3451(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value e_29064 = c[0]; 
return listed({listed({add(a2_29060, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_29064)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_29060, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_29064)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// fillRect 94933
Value w3504(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_29338 = c.fn->held_()[2]; const Value Y_29339 = c.fn->held_()[3]; const Value out7_29341 = c.fn->held_()[4]; Box* n3_29347 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_29430 = c[0]; Value y_29431 = c[1]; Value w_29432 = c[2]; Value h4_29433 = c[3]; 
(void)({ const Value t59657 = get(own8_29342, NM(235), SITE(36956)); ({ const Value t59658[] = {self, x_29430, y_29431, w_29432, h4_29433}; invoke(t59657, NM(272), SITE(36957), t59658, uint32_t(5)); }); });
(void)f3490(listed({f3488(self, x_29430, y_29431, M6_29343), f3488(self, add(x_29430, w_29432), y_29431, M6_29343), ({ Value t59659 = add(x_29430, w_29432); f3488(self, t59659, add(y_29431, h4_29433), M6_29343); }), f3488(self, x_29430, add(y_29431, h4_29433), M6_29343)}), self, X_29338, Y_29339, out7_29341, n3_29347);
return undefined;
}
// function 95272
Value w3511(const Call& c) { (void)c;   const double n3_29482 = num(c.fn->held_()[0]); const Value top2_29479 = c.fn->held_()[1];  Value __29491 = c[0]; Value i_29492 = c[1]; 
double v_29493 = 1000000000.0;
{ Value e_29494 = i_29492;
for (; ({ Value t59733 = e_29494; less(t59733, add(i_29492, Value(n3_29482)), 0); }); (e_29494 = Value((num(e_29494) + 1.0)))) {
(void)(v_29493 = ({ double t59735 = v_29493; Jmin(t59735, num(element(top2_29479, ({ Value t59734 = e_29494; Jmin(num(t59734), (num(lengthOf(top2_29479, SITE(36988))) - 1.0)); })))); }));
} }
return Value(v_29493);
}
// join2 95958
Value f3542(double k_29697, Value N8_29672, Box* i_29689, Value n3_29692, Value X_29673) { 
Value m3_29698 = (((k_29697 > 0.0) && (k_29697 < (num(N8_29672) - 1.0))) ? (equal(Value(k_29697), i_29689->v) ? f3541(k_29697, (k_29697 + 1.0), X_29673) : f3541((k_29697 - 1.0), k_29697, X_29673)) : null);
if ((!truthy(m3_29698) || (({ double t60027 = ({ Value t60025 = element(m3_29698, 0.0); (num(t60025) * num(element(n3_29692, 0.0))); }); (t60027 + ({ Value t60026 = element(m3_29698, 1.0); (num(t60026) * num(element(n3_29692, 1.0))); })); }) < 0.3))) {
return n3_29692;
}
Value x_29699 = ({ Value t60028 = element(n3_29692, 0.0); add(t60028, element(m3_29698, 0.0)); }); Value z_29700 = ({ Value t60029 = element(n3_29692, 1.0); add(t60029, element(m3_29698, 1.0)); }); double q3_29701 = (2.0 / ({ double t60030 = (num(x_29699) * num(x_29699)); (t60030 + (num(z_29700) * num(z_29700))); }));
return listed({Value((num(x_29699) * q3_29701)), Value((num(z_29700) * q3_29701))});
}
// function 98203
Value w3605(const Call& c) { (void)c;   const Value bb_30144 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_30139 = c.fn->held_()[3]; const Value r4_30133 = c.fn->held_()[4]; const Value rise_30140 = c.fn->held_()[5]; const Value rear2_30142 = c.fn->held_()[6];  Value q3_30157 = c[0]; 
return listed({element(q3_30157, 0.0), element(q3_30157, 1.0), Value(f3603(element(q3_30157, 1.0), B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))});
}
// skin2 98301
Value f3635(Value p_30302, Value b_30303, Value n3_30304, Value c2_30305, Value U2_30102, Box* over18_30130, Value f3_30090, Value s2_30112, Value V3_30094, Box* at11_30118) { Globals& G = *now_; 
Value l_30306 = ({ const Value t61421[] = {p_30302}; call(G.pieces2_2997, undefined, t61421, uint32_t(1)); }); Value gone2_30307 = Value(array());
for (Walk t61422(f3634(b_30303, over18_30130, f3_30090, s2_30112)); t61422.next();) { Value q2_30309 = t61422.now();
{
const Value t61424 = listOf(({ const Value t61423[] = {l_30306, q2_30309}; call(G.without2_2996, undefined, t61423, uint32_t(2)); })); Value a2_30310 = element(t61424, 0.0); Value g_30311 = element(t61424, 1.0);
(void)(l_30306 = a2_30310);
(void)({ const Value t61425 = gone2_30307; ({ Arr* t61426 = array(1); spread(t61426, g_30311); const Value t61426r = invoke(t61425, NM(5), SITE(38314), t61426->a, uint32_t(t61426->n)); keep(t61426); t61426r; }); });
}
}
Value z_30308 = Value(function(w3636, "z", 1, {b_30303}, 2));
for (Walk t61427(l_30306); t61427.next();) { Value q2_30313 = t61427.now();
(void)({ Value t61430 = ({ const Value t61428 = q2_30313; ({ const Value t61429[] = {z_30308}; invoke(t61428, NM(41), SITE(38315), t61429, uint32_t(1)); }); }); f3633(t61430, G.SKIN5_3001, c2_30305, n3_30304, U2_30102, undefined, V3_30094, at11_30118); });
}
for (Walk t61431(gone2_30307); t61431.next();) { Value q2_30314 = t61431.now();
(void)({ Value t61434 = ({ const Value t61432 = q2_30314; ({ const Value t61433[] = {z_30308}; invoke(t61432, NM(41), SITE(38316), t61433, uint32_t(1)); }); }); f3633(t61434, G.PLAIN4_3004, c2_30305, n3_30304, undefined, undefined, V3_30094, at11_30118); });
}
return undefined;
}
// function 98607
Value w3692(const Call& c) { (void)c;   const Value r_30596 = c.fn->held_()[0];  Value o_30598 = c[0]; 
return Value((({ Value t61782 = element(o_30598, 0.0); equal(t61782, element(r_30596, 0.0)); }) && ({ Value t61783 = element(o_30598, 1.0); equal(t61783, element(r_30596, 1.0)); })));
}
// function 99186
Value w3757(const Call& c) { (void)c;   const Value c2_30987 = c.fn->held_()[0];  Value q2_31003 = c[0]; Value i_31004 = c[1]; 
return ({ const Value t62411 = c2_30987; const Value t62412 = element(t62411, (truthy(i_31004) ? TX(87) : TX(88))); ({ const Value t62413[] = {element(q2_31003, 0.0), element(q2_31003, 1.0)}; call(t62412, t62411, t62413, uint32_t(2)); }); });
}
// lanes 99612
Value w3769(const Call& c) { (void)c;      
return Value(0.0);
}
// a2 102042
double f3880(double q2_31730, double H5_31699, Value d_31700, double W6_31698, double i2_31727) { 
return (((q2_31730 >= 0.0) && (q2_31730 < H5_31699)) ? (num(element(d_31700, ((q2_31730 * W6_31698) + i2_31727))) / 255.0) : 0.0);
}
// function 102057
Value w3885(const Call& c) { (void)c;     Value p_31748 = c[0]; 
return listed({Value((-num(element(p_31748, 0.0)))), element(p_31748, 1.0)});
}
// function 102114
Value w3893(const Call& c) { (void)c;     Value v_31817 = c[0]; 
return Value((num(v_31817) * 0.5));
}
// function 102300
Value w3921(const Call& c) { (void)c;   const Value u_32011 = c.fn->held_()[0];  Value v_32012 = c[0]; 
return Value((std::fabs((num(v_32012) - num(u_32011))) > 0.003));
}
// function 102340
Value w3933(const Call& c) { (void)c;   const double z_32051 = num(c.fn->held_()[0]); const double y_32052 = num(c.fn->held_()[1]);  Value a2_32053 = c[0]; 
return Value(({ double t64307 = ({ double t64306 = (z_32051 - num(get(a2_32053, NM(0), SITE(40114)))); Jhypot(t64306, (y_32052 - num(get(a2_32053, NM(97), SITE(40115))))); }); less(Value(t64307), add(get(a2_32053, NM(97), SITE(40116)), Value(5.0)), 0); }));
}
// f3 102403
Value w3948(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32123 = c[0]; 
return ({ Value t64424 = element(p_32123, 2.0); f3915(t64424, element(p_32123, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// function 139474
Value w4277(const Call& c) { (void)c;     Value f3_34017 = c[0]; 
return get(f3_34017, NM(452), SITE(42357));
}
// open10 139072
bool f4300(Value s2_34080, Value k_34081) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_161, k_34081), NM(1607), SITE(42546))) || ({ Value t68288 = get(s2_34080, NM(18), SITE(42547)); less(t68288, Value((12.0 * num(get(element(G.KITS_161, k_34081), NM(1838), SITE(42548))))), 3); }));
}
// ladderWithout 139945
Value f4398(Value s2_34363, Value cls_34364) { Globals& G = *now_; 
Value l_34365 = ({ const Value t69099[] = {s2_34363, f4392(s2_34363, cls_34364)}; call(G.shuffle_4140, undefined, t69099, uint32_t(2)); }); double n3_34366 = 0.0;
Value got_34367 = Value(object());
(void)({ const Value t69100 = l_34365; ({ const Value t69101[] = {Value(function(w4399, "", 1, {got_34367}, 2))}; invoke(t69100, NM(12), SITE(43240), t69101, uint32_t(1)); }); });
while (less(lengthOf(l_34365, SITE(43241)), Value(1.0), 1)) {
{
Value next3_34369 = Value(array());
{ double k_34370 = 0.0;
for (; ({ double t69103 = k_34370; less(Value(t69103), lengthOf(l_34365, SITE(43242)), 0); }); (void)(k_34370 = (k_34370 + 2.0))) {
{
Value w_34371 = (truthy(({ Value t69108 = l_34365; element(t69108, (k_34370 + 1.0)); })) ? ({ const Value t69104[] = {s2_34363, ({ Value t69105 = l_34365; element(t69105, k_34370); }), ({ Value t69106 = l_34365; element(t69106, (k_34370 + 1.0)); }), Value(true)}; call(G.beats_4232, undefined, t69104, uint32_t(4)); }) : ({ Value t69107 = l_34365; element(t69107, k_34370); }));
(void)({ const Value t69109 = got_34367; const Value t69110 = w_34371; const Value t69111 = element(t69109, t69110); const Value t69112 = add(t69111, Value(10.0)); put(t69109, t69110, t69112); t69112; });
(void)({ const Value t69113 = next3_34369; ({ const Value t69114[] = {w_34371}; invoke(t69113, NM(5), SITE(43243), t69114, uint32_t(1)); }); });
if (equal(lengthOf(l_34365, SITE(43244)), Value(2.0))) {
{
(void)({ const Value t69115 = got_34367; const Value t69116 = w_34371; const Value t69117 = element(t69115, t69116); const Value t69118 = add(t69117, Value(5.0)); put(t69115, t69116, t69118); t69118; });
(void)({ const Value t69119 = got_34367; const Value t69120 = (equal(w_34371, ({ Value t69125 = l_34365; element(t69125, k_34370); })) ? ({ Value t69123 = l_34365; element(t69123, (k_34370 + 1.0)); }) : ({ Value t69124 = l_34365; element(t69124, k_34370); })); const Value t69121 = element(t69119, t69120); const Value t69122 = add(t69121, Value(2.0)); put(t69119, t69120, t69122); t69122; });
}
}
}
} }
(void)(l_34365 = next3_34369);
(n3_34366 = (n3_34366 + 1.0));
}
}
for (Keys t69126(got_34367); t69126.next();) { Value id_34372 = t69126.now();
(void)({ const Value t69127[] = {s2_34363, cls_34364, id_34372, element(got_34367, id_34372)}; call(G.score_4233, undefined, t69127, uint32_t(4)); });
}
return element(l_34365, 0.0);
}
// function 140410
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34546 = c.fn->held_()[0];  Value id2_34554 = c[0]; 
return Value(({ Value t69785 = get(element(get(s2_34546, NM(1841), SITE(43827)), id2_34554), NM(892), SITE(43828)); less(t69785, ({ const Value t69784[] = {s2_34546}; call(G.stamp2_4225, undefined, t69784, uint32_t(1)); }), 2); }));
}
// function 142284
Value w4590(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value c2_34986 = c[0]; 
return ({ const Value t71634[] = {s2_34982, c2_34986}; call(G.ready5_4223, undefined, t71634, uint32_t(2)); });
}
// function 143785
Value w4685(const Call& c) { (void)c;   const Value V3_35359 = c.fn->held_()[0]; const Value k_35363 = c.fn->held_()[1];  Value p2_35371 = c[0]; 
double D9_35372 = (({ Value t72491 = get(V3_35359, NM(155), SITE(46293)); (num(t72491) - num(get(V3_35359, NM(33), SITE(46294)))); }) / num(k_35363));
(void)({ const Value t72492 = p2_35371; ({ const Value t72493[] = {Value((-0.11)), Value((-D9_35372)), Value(0.22), Value(D9_35372), ({ const Value t72494 = p2_35371; ({ const Value t72495[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(2397)}), listed({Value(0.4), TX(3603)}), listed({Value(1.0), TX(2397)})}; invoke(t72494, NM(192), SITE(46295), t72495, uint32_t(7)); }); })}; invoke(t72492, NM(97), SITE(46296), t72493, uint32_t(5)); }); });
(void)({ const Value t72496 = p2_35371; ({ const Value t72497[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(2404)}; invoke(t72496, NM(97), SITE(46297), t72497, uint32_t(5)); }); });
return undefined;
}
// function 145424
Value w4826(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value d_35844 = c.fn->held_()[2];  Value p3_35896 = c[0]; 
(void)({ const Value t73703 = p3_35896; ({ const Value t73704[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t73705[] = {get(D9_35843, NM(1025), SITE(46970))}; call(dim6_35845, undefined, t73705, uint32_t(1)); })}; invoke(t73703, NM(80), SITE(46971), t73704, uint32_t(4)); }); });
(void)({ const Value t73706 = p3_35896; ({ const Value t73707[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_35844, Value(0.4), 0) ? TX(3820) : ({ const Value t73708[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim6_35845, undefined, t73708, uint32_t(1)); }))}; invoke(t73706, NM(80), SITE(46972), t73707, uint32_t(4)); }); });
(void)({ const Value t73709 = p3_35896; ({ const Value t73710[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t73711[] = {get(D9_35843, NM(1025), SITE(46973))}; call(dim6_35845, undefined, t73711, uint32_t(1)); }), Value(0.035)}; invoke(t73709, NM(156), SITE(46974), t73710, uint32_t(3)); }); });
(void)({ const Value t73712 = p3_35896; ({ const Value t73713[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t73714[] = {get(D9_35843, NM(1025), SITE(46975))}; call(dim6_35845, undefined, t73714, uint32_t(1)); }), Value(0.035)}; invoke(t73712, NM(156), SITE(46976), t73713, uint32_t(3)); }); });
return undefined;
}
// function 146347
Value w4910(const Call& c) { (void)c;     Value p3_36107 = c[0]; 
(void)({ const Value t74585 = p3_36107; ({ const Value t74586[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t74585, NM(281), SITE(47398), t74586, uint32_t(3)); }); });
for (Walk t74587(listed({Value(0.03), Value(0.37)})); t74587.next();) { Value a2_36108 = t74587.now();
(void)({ const Value t74588 = p3_36107; ({ const Value t74589[] = {listed({listed({a2_36108, Value(0.0)}), listed({a2_36108, Value(2.28)})}), TX(4018), Value(0.03)}; invoke(t74588, NM(215), SITE(47399), t74589, uint32_t(3)); }); });
}
{ double n3_36109 = 0.0;
for (; (n3_36109 < 8.0); (n3_36109 = (n3_36109 + 1.0))) {
(void)({ const Value t74591 = p3_36107; ({ const Value t74592[] = {Value(0.04), Value((0.2 + (n3_36109 * 0.27))), Value(0.32), Value(0.025), TX(2464)}; invoke(t74591, NM(97), SITE(47400), t74592, uint32_t(5)); }); });
} }
(void)({ const Value t74593 = p3_36107; ({ const Value t74594[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(3974), Value(0.0)}; invoke(t74593, NM(97), SITE(47401), t74594, uint32_t(6)); }); });
(void)({ const Value t74595 = p3_36107; ({ const Value t74596[] = {TX(4019), Value(0.2), Value(1.045), Value(0.055), TX(3956)}; invoke(t74595, NM(93), SITE(47402), t74596, uint32_t(5)); }); });
return undefined;
}
// fx 147596
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36393 = c.fn->held_()[0]; const bool v_36384 = truthy(c.fn->held_()[1]); const Value G14_36383 = c.fn->held_()[2]; const Value d_36381 = c.fn->held_()[3]; const double dx_36394 = num(c.fn->held_()[4]); const double dead2_36386 = num(c.fn->held_()[5]);  Value x__36399 = c[0]; Value V3_36400 = c[1]; 
if ((less(t_36393, Value(4.5), 0) || !v_36384)) {
(void)({ const Value t75297[] = {x__36399, V3_36400, G14_36383, get(d_36381, NM(78), SITE(47804)), t_36393, Value(dx_36394), (v_36384 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_36384 ? (0.7 * (1.0 - num(({ const Value t75298[] = {t_36393, Value(2.5), Value(4.5)}; call(G.S19_4564, undefined, t75298, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4596, undefined, t75297, uint32_t(8)); });
}
if (truthy(({ const bool t75300 = !v_36384; !t75300 ? Value(t75300) : ({ const Value t75299[] = {t_36393, Value((dead2_36386 + 0.5)), Value(4.0)}; call(G.on6_4565, undefined, t75299, uint32_t(3)); }); }))) {
(void)({ const Value t75301[] = {x__36399, ({ const Value t75302 = V3_36400; ({ const Value t75303[] = {Value(((num(get(G14_36383, NM(507), SITE(47805))) - 0.3) + dx_36394))}; invoke(t75302, NM(76), SITE(47806), t75303, uint32_t(1)); }); }), Value(({ Value t75304 = get(V3_36400, NM(33), SITE(47807)); (num(t75304) - (0.05 * num(get(V3_36400, NM(107), SITE(47808))))); })), get(V3_36400, NM(107), SITE(47809)), t_36393, Value(14.0), Value(0.8)}; call(G.sparks2_4384, undefined, t75301, uint32_t(7)); });
}
return undefined;
}
// function 148032
Value w5130(const Call& c) { (void)c;     Value p2_36820 = c[0]; 
return ({ const Value t76016 = p2_36820; ({ const Value t76017[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t76016, NM(281), SITE(48323), t76017, uint32_t(3)); }); });
}
// function 148186
Value w5152(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36932 = c[0]; 
return ({ const Value t76265[] = {p2_36932, made(SHAPE(875), {Value(R3_36919), null})}; call(G.hub_3720, undefined, t76265, uint32_t(2)); });
}
// service 148199
Value f5156(Value c2_36936) { Globals& G = *now_; 
const Value t76272 = c2_36936; needObject(t76272); Value G14_36937 = get(t76272, NM(398), SITE(48455)); Value d_36938 = ({ const Value t76273[] = {G14_36937}; call(G.side6_4629, undefined, t76273, uint32_t(1)); }); Value mx_36939 = ({ const Value t76274[] = {G14_36937}; call(G.lean4_4630, undefined, t76274, uint32_t(1)); }); Value ex_36940 = ({ const Value t76275[] = {get(G14_36937, NM(1805), SITE(48456)), Value((num(get(G14_36937, NM(99), SITE(48457))) - 1.35)), add(get(G14_36937, NM(99), SITE(48458)), Value(1.35))}; call(G.clamp39_4619, undefined, t76275, uint32_t(3)); }); bool lift6_36941 = equal(get(c2_36936, NM(877), SITE(48459)), TX(2707)); double up6_36942 = (lift6_36941 ? 1.62 : 0.0); double F6_36943 = (lift6_36941 ? 0.0 : (-G.DEEP4_4370)); double cut3_36944 = 2.5; Value wx_36945 = add(ex_36940, Value((less(ex_36940, get(G14_36937, NM(99), SITE(48460)), 1) ? (-0.6) : 0.6))); double dir_36946 = Jsign((num(ex_36940) - num(wx_36945))); double y02_36947 = (up6_36942 + Jmax(0.1, (num(get(G14_36937, NM(503), SITE(48461))) - 0.04))); double mouth_36948 = (F6_36943 + (lift6_36941 ? 1.12 : 0.1));
return made(SHAPE(762), {TX(3640), Value(function(w5157, "view", 1, {Value(cut3_36944), ex_36940, Value(lift6_36941), mx_36939, d_36938}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_36944)}), listed({listed({Value(1.0), get(c2_36936, NM(877), SITE(48462)), TX(3640)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.78), TX(4218), Value(0.0), Value(0.5), Value(cut3_36944)}), listed({Value((cut3_36944 + 0.5)), TX(4219), Value(0.0), Value(0.5), Value((cut3_36944 + 1.79))}), listed({Value((cut3_36944 + 2.18)), TX(4220)})}), Value(function(w5158, "at", 1, {Value(cut3_36944), c2_36936, wx_36945, Value(dir_36946), Value(F6_36943), ex_36940, Value(y02_36947), Value(up6_36942), Value(lift6_36941), Value(mouth_36948), mx_36939, d_36938, G14_36937}, 0))});
}
Value w5156(const Call& c) { (void)c;  return Value(f5156(c[0])); }
// function 148238
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36974 = c.fn->held_()[0];  Value p2_36980 = c[0]; 
return ({ const Value t76344[] = {p2_36980, made(SHAPE(768), {Value(less(t_36974, Value(1.4), 1))})}; call(G.pan2_3765, undefined, t76344, uint32_t(2)); });
}
// function 148479
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const bool old2_37197 = truthy(c.fn->held_()[0]); const Value i1_37182 = c.fn->held_()[1]; const Value i2_37183 = c.fn->held_()[2]; const Value c2_37181 = c.fn->held_()[3]; const Value G14_37184 = c.fn->held_()[4];  Value p2_37208 = c[0]; 
return f4139(p2_37208, (old2_37197 ? i1_37182 : i2_37183), made(SHAPE(792), {Value(0.0), Value(((old2_37197 && equal(get(c2_37181, NM(877), SITE(48693)), TX(2705))) && equal(i1_37182, ({ const Value t76707[] = {get(G14_37184, NM(78), SITE(48694))}; call(G.bodyOf_158, undefined, t76707, uint32_t(1)); }))))}));
}
// rust 150739
Value f5254(Value p_37331, Value G14_37332, Value much2_37333) { Globals& G = *now_; 
Value q2_37334 = ({ const Value t76907[] = {({ const Value t76908[] = {get(G14_37332, NM(78), SITE(48815))}; call(G.bodyOf_158, undefined, t76908, uint32_t(1)); })}; call(G.archOf_1120, undefined, t76907, uint32_t(1)); }); Value cx_37335 = ({ Value t76913 = get(get(G14_37332, NM(508), SITE(48816)), NM(0), SITE(48817)); add(t76913, ({ const Value t76912 = ({ Value t76910; t76910 = ({ const Value t76911 = q2_37334; if (t76911.none()) goto L76909; get(t76911, NM(193), SITE(48818)); }); L76909: t76910; }); truthy(t76912) ? t76912 : Value(0.0); })); }); Value cy_37336 = ({ Value t76919 = ({ const Value t76914 = get(get(G14_37332, NM(508), SITE(48819)), NM(33), SITE(48820)); !t76914.none() ? t76914 : get(get(G14_37332, NM(508), SITE(48821)), NM(97), SITE(48822)); }); add(t76919, ({ const Value t76918 = ({ Value t76916; t76916 = ({ const Value t76917 = q2_37334; if (t76917.none()) goto L76915; get(t76917, NM(194), SITE(48823)); }); L76915: t76916; }); truthy(t76918) ? t76918 : Value(0.0); })); }); Value R3_37337 = ({ const Value t76923 = ({ Value t76921; t76921 = ({ const Value t76922 = q2_37334; if (t76922.none()) goto L76920; get(t76922, NM(97), SITE(48824)); }); L76920: t76921; }); truthy(t76923) ? t76923 : add(get(get(G14_37332, NM(508), SITE(48825)), NM(97), SITE(48826)), Value(0.05)); }); double n1_37338 = (2.0 + Jround((num(much2_37333) * 3.0))); Value x02_37339 = add(({ Value t76924 = get(get(G14_37332, NM(508), SITE(48827)), NM(0), SITE(48828)); add(t76924, get(get(G14_37332, NM(508), SITE(48829)), NM(97), SITE(48830))); }), Value(0.2)); double x12_37340 = (({ Value t76925 = get(get(G14_37332, NM(330), SITE(48831)), NM(0), SITE(48832)); (num(t76925) - num(get(get(G14_37332, NM(330), SITE(48833)), NM(97), SITE(48834)))); }) - 0.2); Value at11_37341 = (truthy(q2_37334) ? Value(function(w5255, "", 2, {cx_37335, cy_37336}, 2)) : Value(function(w5256, "", 2, {x02_37339, Value(x12_37340), G14_37332, R3_37337}, 2)));
{ Box* n3_37346 = box(Value(0.0));
for (bool t76926 = false;; t76926 = true) { if (t76926) { n3_37346 = box(n3_37346->v); (n3_37346->v = Value((num(n3_37346->v) + 1.0)));
 } if (!less(n3_37346->v, Value(n1_37338), 0)) break;
{
Value mid6_37347 = ({ Value t76927 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t76927, n3_37346->v); }); double half5_37348 = (0.09 + ({ double t76928 = (0.11 * num(much2_37333)); (t76928 * (1.0 - (0.13 * num(n3_37346->v)))); })); double deep4_37349 = ({ double t76929 = (0.022 + (0.034 * num(much2_37333))); (t76929 * (1.0 - (0.12 * num(n3_37346->v)))); }); double N8_37350 = 14.0;
(void)({ const Value t76930 = p_37331; ({ const Value t76931[] = {f5257(1.0, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4256), Value(0.0)}; invoke(t76930, NM(571), SITE(48835), t76931, uint32_t(3)); }); });
(void)({ const Value t76932 = p_37331; ({ const Value t76933[] = {f5257(0.66, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4257), Value(0.0)}; invoke(t76932, NM(571), SITE(48836), t76933, uint32_t(3)); }); });
(void)({ const Value t76934 = p_37331; ({ const Value t76935[] = {f5257(0.3, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4258), Value(0.0)}; invoke(t76934, NM(571), SITE(48837), t76935, uint32_t(3)); }); });
{ double m3_37358 = 0.0;
for (; (m3_37358 < 4.0); (m3_37358 = (m3_37358 + 1.0))) {
{
const Value t76939 = listOf(({ const Value t76937[] = {add(mid6_37347, Value((((m3_37358 - 1.5) * half5_37348) * 0.62))), add(R3_37337, Value((deep4_37349 * (1.25 + (0.5 * Jmod(num(({ double t76938 = (m3_37358 * 5.0); add(Value(t76938), n3_37346->v); })), 3.0))))))}; call(at11_37341, undefined, t76937, uint32_t(2)); })); Value x_37359 = element(t76939, 0.0); Value y_37360 = element(t76939, 1.0); double r_37361 = (0.005 + (0.0035 * Jmod(num(({ double t76940 = m3_37358; add(Value(t76940), n3_37346->v); })), 3.0)));
(void)({ const Value t76941 = p_37331; ({ const Value t76942[] = {x_37359, y_37360, Value(r_37361), TX(4259), Value(0.0)}; invoke(t76941, NM(80), SITE(48838), t76942, uint32_t(5)); }); });
(void)({ const Value t76943 = p_37331; ({ const Value t76944[] = {Value((num(x_37359) - (r_37361 * 0.25))), add(y_37360, Value((r_37361 * 0.3))), Value((r_37361 * 0.6)), TX(4260), Value(0.0)}; invoke(t76943, NM(80), SITE(48839), t76944, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// front4 157603
Value f5409() { Globals& G = *now_; 
(void)({ Value t78378 = ({ const Value t78376[] = {TX(4450)}; call(G.__4939, undefined, t78376, uint32_t(1)); }); ({ const Value t78377 = get(get(G.drivers_3935, NM(907), SITE(50238)), NM(18), SITE(50239)); set(t78378, NM(2172), t78377, SITE(50240)); t78377; }); });
(void)({ const Value t78381 = ({ const Value t78379 = global(NM(30), SITE(50241)); ({ const Value t78380[] = {TX(4451)}; invoke(t78379, NM(2234), SITE(50242), t78380, uint32_t(1)); }); }); ({ const Value t78382[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t78381, NM(12), SITE(50243), t78382, uint32_t(1)); }); });
return undefined;
}
// getItem 13
Value w5447(const Call& c) { (void)c;      
return null;
}
// mid 28
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value l_38037 = c[0]; Value f3_38038 = c[1]; 
if (!truthy(lengthOf(l_38037, SITE(51280)))) {
return Value(0.0);
}
Value a2_38039 = ({ const Value t79288 = ({ const Value t79287 = l_38037; invoke(t79287, NM(187), SITE(51281), nullptr, uint32_t(0)); }); ({ const Value t79289[] = {Value(function(w5452, "", 2, {}, 2))}; invoke(t79288, NM(21), SITE(51282), t79289, uint32_t(1)); }); });
return ({ const Value t79290[] = {element(a2_38039, ({ double t79291 = (num(lengthOf(a2_38039, SITE(51283))) - 1.0); Jmin(t79291, double(i32((num(lengthOf(a2_38039, SITE(51284))) * num(f3_38038))) | i32(0.0))); }))}; call(G.r1_9, undefined, t79290, uint32_t(1)); });
}
// place 630
Value w5539(const Call& c) { (void)c;     Value g_38259 = c[0]; 
double a2_38260 = (num(g_38259) * num(g_38259));
return Value((((0.21 * Jsign(num(g_38259))) * a2_38260) / (a2_38260 + 1.35)));
}
// draw 1883
Value w5665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38997 = c[0]; Value trace3_38998 = c[1]; 
Value x_38999 = ({ const Value t81547 = get(self, NM(81), SITE(53291)); invoke(t81547, NM(1193), SITE(53292), nullptr, uint32_t(0)); });
if (!truthy(x_38999)) {
return undefined;
}
const Value t81548 = get(self, NM(81), SITE(53293)); needObject(t81548); Value w_39000 = get(t81548, NM(32), SITE(53294)); Value h4_39001 = get(t81548, NM(155), SITE(53295)); bool two6_39002 = equal(({ Value t81550; t81550 = ({ const Value t81551 = get(self, NM(898), SITE(53296)); if (t81551.none()) goto L81549; get(t81551, NM(9), SITE(53297)); }); L81549: t81550; }), TX(3328)); double a2_39003 = (two6_39002 ? 60.0 : 0.0); double b_39004 = (two6_39002 ? 180.0 : 240.0); double base9_39005 = (num(h4_39001) - 20.0); double H5_39006 = (base9_39005 - 18.0);
Value pk_39007 = Value(0.0); double at11_39008 = 0.0;
{ double i_39012 = a2_39003;
for (; (i_39012 < b_39004); (i_39012 = (i_39012 + 1.0))) {
if (({ Value t81553 = element(trace3_38998, i_39012); less(t81553, pk_39007, 1); })) {
{
(void)(pk_39007 = element(trace3_38998, i_39012));
(void)(at11_39008 = i_39012);
}
}
} }
(void)({ const Value t81554 = self; const Value t81556 = get(t81554, NM(38), SITE(53298)); const Value t81557 = add(t81556, Value((({ double t81558 = Jmax(20.0, (num(pk_39007) * 1.12)); (t81558 - num(get(self, NM(38), SITE(53299)))); }) * 0.08))); set(t81554, NM(38), t81557, SITE(53300)); t81557; });
(void)({ const Value t81559 = get(self, NM(81), SITE(53301)); ({ const Value t81560[] = {Value(function(w5666, "", 1, {Value(base9_39005), w_39000, Value(two6_39002), h4_39001}, 2))}; invoke(t81559, NM(2408), SITE(53302), t81560, uint32_t(1)); }); });
Value Y_39010 = Value(function(w5668, "Y", 1, {Value(base9_39005), Value(H5_39006), self}, 2));
(void)({ const Value t81561 = x_38999; invoke(t81561, NM(132), SITE(53303), nullptr, uint32_t(0)); });
(void)({ const Value t81562 = x_38999; ({ const Value t81563[] = {Value(0.0), Value(base9_39005)}; invoke(t81562, NM(139), SITE(53304), t81563, uint32_t(2)); }); });
{ double i_39019 = a2_39003;
for (; (i_39019 < b_39004); (i_39019 = (i_39019 + 1.0))) {
(void)({ const Value t81565 = x_38999; ({ const Value t81566[] = {Value(f5667(i_39019, a2_39003, b_39004, w_39000)), ({ const Value t81567[] = {element(trace3_38998, i_39019)}; call(Y_39010, undefined, t81567, uint32_t(1)); })}; invoke(t81565, NM(138), SITE(53305), t81566, uint32_t(2)); }); });
} }
(void)({ const Value t81568 = x_38999; ({ const Value t81569[] = {w_39000, Value(base9_39005)}; invoke(t81568, NM(138), SITE(53306), t81569, uint32_t(2)); }); });
(void)({ const Value t81570 = TX(4729); set(x_38999, NM(49), t81570, SITE(53307)); t81570; });
(void)({ const Value t81571 = x_38999; invoke(t81571, NM(134), SITE(53308), nullptr, uint32_t(0)); });
(void)({ const Value t81572 = x_38999; invoke(t81572, NM(132), SITE(53309), nullptr, uint32_t(0)); });
{ double i_39020 = a2_39003;
for (; (i_39020 < b_39004); (i_39020 = (i_39020 + 1.0))) {
if ((i_39020 == a2_39003)) { (void)({ const Value t81574 = x_38999; ({ const Value t81575[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81576[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81576, uint32_t(1)); })}; invoke(t81574, NM(139), SITE(53310), t81575, uint32_t(2)); }); });
 } else { (void)({ const Value t81577 = x_38999; ({ const Value t81578[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81579[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81579, uint32_t(1)); })}; invoke(t81577, NM(138), SITE(53311), t81578, uint32_t(2)); }); });
 }
} }
(void)({ const Value t81580 = get(G.C_113, NM(1469), SITE(53312)); set(x_38999, NM(131), t81580, SITE(53313)); t81580; });
(void)({ const double t81581 = 1.6; set(x_38999, NM(135), Value(t81581), SITE(53314)); t81581; });
(void)({ const Value t81582 = x_38999; invoke(t81582, NM(136), SITE(53315), nullptr, uint32_t(0)); });
(void)({ const Value t81583[] = {x_38999, TX(4730), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_132, undefined, t81583, uint32_t(5)); });
Value n3_39011 = ({ Value t81603 = ({ const Value t81584[] = {({ const Value t81585 = get(self, NM(726), SITE(53316)); ({ const Value t81586[] = {TX(4731), ({ const Value t81587 = G.U_107; ({ const Value t81588[] = {TX(4661), pk_39007}; invoke(t81587, NM(266), SITE(53317), t81588, uint32_t(2)); }); }), ({ const Value t81589 = G.U_107; ({ const Value t81590[] = {TX(4661), get(self, NM(38), SITE(53318))}; invoke(t81589, NM(266), SITE(53319), t81590, uint32_t(2)); }); }), ({ const Value t81591 = G.U_107; ({ const Value t81592[] = {TX(4661)}; invoke(t81591, NM(2379), SITE(53320), t81592, uint32_t(1)); }); })}; invoke(t81585, NM(6), SITE(53321), t81586, uint32_t(4)); }); }), ({ const Value t81593 = G.U_107; ({ const Value t81594[] = {TX(4661)}; invoke(t81593, NM(2379), SITE(53322), t81594, uint32_t(1)); }); })}; call(G.fix_115, undefined, t81584, uint32_t(2)); }); double t81604 = ({ double t81601 = (num(w_39000) - 7.0); (t81601 - num(({ ({ const Value t81596 = ({ const Value t81595[] = {Value(11.0)}; call(G.F_114, undefined, t81595, uint32_t(1)); }); set(x_38999, NM(48), t81596, SITE(53323)); t81596; }); (get(({ const Value t81597 = x_38999; ({ const Value t81598[] = {({ const Value t81599 = G.U_107; ({ const Value t81600[] = {TX(4661)}; invoke(t81599, NM(18), SITE(53324), t81600, uint32_t(1)); }); })}; invoke(t81597, NM(50), SITE(53325), t81598, uint32_t(1)); }); }), NM(51), SITE(53326))); }))); }); Value t81605 = ({ const Value t81602[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81602, uint32_t(2)); }); f19(x_38999, t81603, Value(t81604), Value(15.0), t81605, get(G.C_113, NM(60), SITE(53327)), undefined); });
(void)({ const Value t81606[] = {x_38999, ({ const Value t81607 = G.U_107; ({ const Value t81608[] = {TX(4661)}; invoke(t81607, NM(18), SITE(53328), t81608, uint32_t(1)); }); }), Value((num(w_39000) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(210), SITE(53329)), TX(32)}; call(G.label_132, undefined, t81606, uint32_t(7)); });
(void)({ const Value t81609 = get(G.C_113, NM(60), SITE(53330)); set(x_38999, NM(49), t81609, SITE(53331)); t81609; });
(void)({ const Value t81610 = x_38999; invoke(t81610, NM(132), SITE(53332), nullptr, uint32_t(0)); });
(void)({ const Value t81611 = x_38999; ({ const Value t81612[] = {Value(f5667(at11_39008, a2_39003, b_39004, w_39000)), ({ const Value t81613[] = {pk_39007}; call(Y_39010, undefined, t81613, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81611, NM(146), SITE(53333), t81612, uint32_t(5)); }); });
(void)({ const Value t81614 = x_38999; invoke(t81614, NM(134), SITE(53334), nullptr, uint32_t(0)); });
return undefined;
}
// max 2223
Value w5712(const Call& c) { (void)c;     Value r_39252 = c[0]; 
return Value(((std::ceil(((num(r_39252) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2346
Value w5725(const Call& c) { (void)c;   const Value SOFT7_39127 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39301 = c[0]; Value S37_39302 = c[1]; 
(void)({ const Value t82242 = p_39301; ({ const Value t82243[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t82244 = p_39301; ({ const Value t82245[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4917), TX(4918), TX(4919)}; invoke(t82244, NM(1031), SITE(53762), t82245, uint32_t(7)); }); }), TX(4920), Value(1.2)}; invoke(t82242, NM(204), SITE(53763), t82243, uint32_t(8)); }); });
(void)({ const Value t82246 = p_39301; ({ const Value t82247[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3767)}; invoke(t82246, NM(204), SITE(53764), t82247, uint32_t(6)); }); });
{ double i_39303 = 0.0;
for (; (i_39303 < 16.0); (i_39303 = (i_39303 + 1.0))) {
(void)({ const Value t82249 = p_39301; ({ const Value t82250[] = {Value((66.0 + (i_39303 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4920)}; invoke(t82249, NM(204), SITE(53765), t82250, uint32_t(6)); }); });
} }
(void)({ const Value t82251 = p_39301; ({ const Value t82252[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t82253 = p_39301; ({ const Value t82254[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4921), TX(4922), TX(4923)}; invoke(t82253, NM(1031), SITE(53766), t82254, uint32_t(7)); }); }), TX(4924), Value(1.4)}; invoke(t82251, NM(242), SITE(53767), t82252, uint32_t(5)); }); });
(void)({ const Value t82255 = p_39301; ({ const Value t82256[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4925)}; invoke(t82255, NM(207), SITE(53768), t82256, uint32_t(4)); }); });
(void)({ const Value t82257 = p_39301; ({ const Value t82258[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4926), TX(4927)}; invoke(t82257, NM(650), SITE(53769), t82258, uint32_t(5)); }); });
(void)({ const Value t82259 = p_39301; ({ const Value t82260[] = {S37_39302, Value(68.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4928), TX(4928), TX(4929)}), TX(4930)})}; invoke(t82259, NM(2431), SITE(53770), t82260, uint32_t(3)); }); });
(void)({ const Value t82261 = p_39301; ({ const Value t82262[] = {S37_39302, get(S37_39302, NM(1067), SITE(53771)), get(S37_39302, NM(252), SITE(53772)), Value(69.0), Value(2.6), TX(4930)}; invoke(t82261, NM(869), SITE(53773), t82262, uint32_t(6)); }); });
(void)({ const Value t82263 = p_39301; ({ const Value t82264[] = {S37_39302, Value(49.0), Value(14.0), TX(4928), made(SHAPE(1021), {SOFT7_39127, TX(4930)})}; invoke(t82263, NM(2432), SITE(53774), t82264, uint32_t(5)); }); });
(void)({ const Value t82265 = p_39301; ({ const Value t82266[] = {add(TX(4888), get(S37_39302, NM(2433), SITE(53775))), Value((-34.0)), Value(13.0), Value(7.6), TX(4931)}; invoke(t82265, NM(565), SITE(53776), t82266, uint32_t(5)); }); });
(void)({ const Value t82267 = p_39301; ({ const Value t82268[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t82269 = p_39301; ({ const Value t82270[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4921), TX(4932)}; invoke(t82269, NM(1031), SITE(53777), t82270, uint32_t(6)); }); }), TX(4924), Value(1.2)}; invoke(t82267, NM(204), SITE(53778), t82268, uint32_t(8)); }); });
(void)({ const Value t82271 = p_39301; ({ const Value t82272[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82271, NM(204), SITE(53779), t82272, uint32_t(7)); }); });
{ double i_39304 = 0.0;
for (; (i_39304 <= 4.0); (i_39304 = (i_39304 + 1.0))) {
(void)({ const Value t82274 = p_39301; ({ const Value t82275[] = {((i_39304 == 4.0) ? TX(4930) : TX(4928)), Value(1.4), Value(80.0), Value(((-64.0) + (i_39304 * 19.0))), Value(87.0), Value(((-64.0) + (i_39304 * 19.0)))}; invoke(t82274, NM(195), SITE(53780), t82275, uint32_t(6)); }); });
} }
(void)({ const Value t82276 = p_39301; ({ const Value t82277[] = {TX(4893), Value(87.0), Value(22.0), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(28.0)})}; invoke(t82276, NM(565), SITE(53781), t82277, uint32_t(6)); }); });
(void)({ const Value t82278 = p_39301; ({ const Value t82279[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82278, NM(204), SITE(53782), t82279, uint32_t(7)); }); });
(void)({ const Value t82280 = p_39301; ({ const Value t82281[] = {TX(4870), Value(114.0), Value((-21.0)), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(24.0)})}; invoke(t82280, NM(565), SITE(53783), t82281, uint32_t(6)); }); });
{ double i_39305 = 0.0;
for (; (i_39305 < 3.0); (i_39305 = (i_39305 + 1.0))) {
{
Value a2_39306 = ({ const Value t82283[] = {Value(((-38.0) + (i_39305 * 38.0)))}; call(clk2_39110, undefined, t82283, uint32_t(1)); });
(void)({ const Value t82284 = p_39301; ({ const Value t82285[] = {TX(4928), Value(1.4), Value((114.0 + (std::cos(num(a2_39306)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 26.0))), Value((114.0 + (std::cos(num(a2_39306)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 20.0)))}; invoke(t82284, NM(195), SITE(53784), t82285, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 3066
Value w5776(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3189
Value w5786(const Call& c) { (void)c;   const Value p_39754 = c.fn->held_()[0];  const Value t83497 = listOf(c[0]); Value c2_39770 = element(t83497, 0.0); Value on13_39771 = element(t83497, 1.0); Value i_39772 = c[1]; 
return ({ const Value t83498 = p_39754; ({ const Value t83499[] = {Value(((-8.0) + (num(i_39772) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_39771) ? c2_39770 : TX(197))}; invoke(t83498, NM(207), SITE(54494), t83499, uint32_t(4)); }); });
}
// live 3530
Value w5814(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value press3_39117 = c.fn->held_()[4]; const Value fuel2_39116 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39981 = c[0]; Value S37_39982 = c[1]; Value D9_39983 = c[2]; Value v_39984 = c[3]; 
Value t_39985 = get(v_39984, NM(93), SITE(54781)); Value N8_39986 = TX(5273); Value hub2_39987 = TX(231);
(void)({ const Value t84015 = listed({({ const Value t84009[] = {t_39985}; call(oilT2_39114, undefined, t84009, uint32_t(1)); }), ({ const Value t84010[] = {t_39985}; call(water5_39115, undefined, t84010, uint32_t(1)); }), ({ const Value t84011[] = {t_39985}; call(oilP2_39113, undefined, t84011, uint32_t(1)); }), ({ const Value t84012[] = {({ const Value t84013[] = {t_39985, D9_39983}; call(press3_39117, undefined, t84013, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t84012, uint32_t(3)); }), ({ const Value t84014[] = {t_39985, D9_39983}; call(fuel2_39116, undefined, t84014, uint32_t(2)); })}); ({ const Value t84016[] = {Value(function(w5815, "", 2, {p_39981, clk2_39110, clamp50_39112, N8_39986, hub2_39987, self}, 2))}; invoke(t84015, NM(12), SITE(54782), t84016, uint32_t(1)); }); });
(void)({ const Value t84022 = listed({listed({TX(5092), ({ const Value t84017 = get(v_39984, NM(171), SITE(54783)); !truthy(t84017) ? t84017 : Value(!truthy(get(t_39985, NM(2178), SITE(54784)))); })}), listed({TX(5092), ({ const Value t84020 = ({ const Value t84018 = get(v_39984, NM(171), SITE(54785)); !truthy(t84018) ? t84018 : get(t_39985, NM(2178), SITE(54786)); }); !truthy(t84020) ? t84020 : Value(less(({ const Value t84019 = get(t_39985, NM(2419), SITE(54787)); truthy(t84019) ? t84019 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84021 = get(v_39984, NM(171), SITE(54788)); !truthy(t84021) ? t84021 : Value(!!truthy(get(t_39985, NM(2445), SITE(54789)))); })}), listed({TX(5092), Value(!!truthy(get(t_39985, NM(522), SITE(54790))))})}); ({ const Value t84023[] = {Value(function(w5816, "", 2, {p_39981}, 2))}; invoke(t84022, NM(12), SITE(54791), t84023, uint32_t(1)); }); });
(void)f5693(p_39981, get(v_39984, NM(867), SITE(54792)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84024 = p_39981; ({ const Value t84025[] = {get(v_39984, NM(57), SITE(54793)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t84026 = v_39984; ({ const Value t84027[] = {TX(5032), TX(5216)}; invoke(t84026, NM(196), SITE(54794), t84027, uint32_t(2)); }); }), ({ Obj* t84028 = object(2); copyInto(t84028, SANS3_39123); t84028->put(NM(2400), Value(15.0)); Value{t84028}; })}; invoke(t84024, NM(2430), SITE(54795), t84025, uint32_t(6)); }); });
for (Walk t84029(listed({listed({Value((-58.0)), ({ const Value t84031[] = {Value(((-125.0) + (250.0 * num(f5698(v_39984, f5694(D9_39983), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84031, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t84032 = p_39981; ({ const Value t84033[] = {S37_39982, get(v_39984, NM(28), SITE(54796))}; invoke(t84032, NM(1353), SITE(54797), t84033, uint32_t(2)); }); })})})); t84029.next();) { const Value t84030 = listOf(t84029.now()); Value X_39999 = element(t84030, 0.0); Value w_40000 = element(t84030, 1.0);
{
(void)({ const Value t84034 = p_39981; ({ const Value t84035[] = {X_39999, Value(4.0), w_40000, TX(4797), Value(51.0), Value(2.8), N8_39986, Value(0.0)}; invoke(t84034, NM(522), SITE(54798), t84035, uint32_t(8)); }); });
(void)({ const Value t84036 = p_39981; ({ const Value t84037[] = {X_39999, Value(4.0), Value(9.6), hub2_39987}; invoke(t84036, NM(207), SITE(54799), t84037, uint32_t(4)); }); });
(void)({ const Value t84038 = p_39981; ({ const Value t84039[] = {X_39999, Value(4.0), Value(9.6), Value(0.9), TX(5274)}; invoke(t84038, NM(306), SITE(54800), t84039, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4947
double f5909(Box* s2_40628) { 
return (num((s2_40628->v = Value(Jmod((num(s2_40628->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5492
Value w5960(const Call& c) { Globals& G = *now_; (void)c;     Value p_40913 = c[0]; Value S37_40914 = c[1]; Value D9_40915 = c[2]; 
Value x_40916 = get(p_40913, NM(0), SITE(56068));
(void)({ const Value t86085 = p_40913; ({ const Value t86086[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(2477), TX(5107), Value(1.4)}; invoke(t86085, NM(204), SITE(56069), t86086, uint32_t(8)); }); });
(void)({ const Value t86087 = p_40913; ({ const Value t86088[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5523)}; invoke(t86087, NM(2442), SITE(56070), t86088, uint32_t(5)); }); });
for (Walk t86089(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86089.next();) { const Value t86090 = listOf(t86089.now()); Value a2_40917 = element(t86090, 0.0); Value b_40918 = element(t86090, 1.0);
(void)({ const Value t86091 = p_40913; ({ const Value t86092[] = {a2_40917, b_40918, Value(4.6), Value((num(a2_40917) * num(b_40918)))}; invoke(t86091, NM(2446), SITE(56071), t86092, uint32_t(4)); }); });
}
for (Walk t86093(listed({listed({Value((-101.0)), Value((-48.0)), TX(5524), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4747), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t86095[] = {D9_40915}; call(G.two_183, undefined, t86095, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4755), Value(0.0)})})); t86093.next();) { const Value t86094 = listOf(t86093.now()); Value px3_40919 = element(t86094, 0.0); Value py2_40920 = element(t86094, 1.0); Value name_40921 = element(t86094, 2.0); Value yel_40922 = element(t86094, 3.0);
{
(void)({ const Value t86096 = p_40913; ({ const Value t86097[] = {px3_40919, py2_40920, Value(26.0), TX(4986)}; invoke(t86096, NM(207), SITE(56072), t86097, uint32_t(4)); }); });
(void)({ const Value t86098 = p_40913; ({ const Value t86099[] = {px3_40919, py2_40920, Value(25.4), Value(1.4), TX(5525)}; invoke(t86098, NM(306), SITE(56073), t86099, uint32_t(5)); }); });
(void)({ const Value t86100 = p_40913; ({ const Value t86101[] = {px3_40919, py2_40920, Value(23.4), TX(5526)}; invoke(t86100, NM(207), SITE(56074), t86101, uint32_t(4)); }); });
if (truthy(yel_40922)) {
{
(void)({ const Value t86102 = TX(5527); set(x_40916, NM(49), t86102, SITE(56075)); t86102; });
(void)({ const Value t86103 = x_40916; invoke(t86103, NM(132), SITE(56076), nullptr, uint32_t(0)); });
(void)({ const Value t86104 = x_40916; ({ const Value t86105[] = {px3_40919, py2_40920, Value(23.4), ({ const Value t86106[] = {Value(118.0)}; call(G.clk_168, undefined, t86106, uint32_t(1)); }), ({ const Value t86107[] = {Value(242.0)}; call(G.clk_168, undefined, t86107, uint32_t(1)); })}; invoke(t86104, NM(146), SITE(56077), t86105, uint32_t(5)); }); });
(void)({ const Value t86108 = x_40916; invoke(t86108, NM(134), SITE(56078), nullptr, uint32_t(0)); });
}
}
{ double i_40923 = 0.0;
for (; (i_40923 <= 6.0); (i_40923 = (i_40923 + 1.0))) {
{
Value a2_40924 = ({ const Value t86110[] = {Value(((-116.0) + (i_40923 * 38.7)))}; call(G.clk_168, undefined, t86110, uint32_t(1)); }); double c2_40925 = std::cos(num(a2_40924)); double s2_40926 = std::sin(num(a2_40924));
(void)({ const Value t86111 = p_40913; ({ const Value t86112[] = {TX(4806), Value((truthy(Jmod(i_40923, 2.0)) ? 1.2 : 2.2)), add(px3_40919, Value((c2_40925 * 22.0))), add(py2_40920, Value((s2_40926 * 22.0))), add(px3_40919, Value((c2_40925 * 16.5))), add(py2_40920, Value((s2_40926 * 16.5)))}; invoke(t86111, NM(195), SITE(56079), t86112, uint32_t(6)); }); });
}
} }
(void)({ const Value t86113 = p_40913; ({ const Value t86114[] = {name_40921, px3_40919, add(py2_40920, Value(15.5)), Value(7.0), (truthy(yel_40922) ? TX(520) : TX(5528)), made(SHAPE(1069), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t86113, NM(565), SITE(56080), t86114, uint32_t(6)); }); });
}
}
(void)({ const Value t86115 = p_40913; ({ const Value t86116[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4262)}; invoke(t86115, NM(207), SITE(56081), t86116, uint32_t(4)); }); });
(void)({ const Value t86117 = p_40913; ({ const Value t86118[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5529)}; invoke(t86117, NM(306), SITE(56082), t86118, uint32_t(5)); }); });
(void)({ const Value t86119 = p_40913; ({ const Value t86120[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5530), TX(5531)}; invoke(t86119, NM(650), SITE(56083), t86120, uint32_t(5)); }); });
(void)({ const Value t86121 = p_40913; ({ const Value t86122[] = {S37_40914, Value(78.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4941), TX(4941), TX(5532)}), TX(5533)})}; invoke(t86121, NM(2431), SITE(56084), t86122, uint32_t(3)); }); });
(void)({ const Value t86123 = p_40913; ({ const Value t86124[] = {S37_40914, get(S37_40914, NM(1067), SITE(56085)), get(S37_40914, NM(252), SITE(56086)), Value(79.4), Value(3.4), TX(5533)}; invoke(t86123, NM(869), SITE(56087), t86124, uint32_t(6)); }); });
(void)({ const Value t86125 = p_40913; ({ const Value t86126[] = {S37_40914, Value(56.0), Value(14.5), TX(4941), made(SHAPE(1021), {G.WERKS_188, TX(5533)})}; invoke(t86125, NM(2432), SITE(56088), t86126, uint32_t(5)); }); });
(void)({ const Value t86127 = p_40913; ({ const Value t86128[] = {add(add(TX(4794), get(S37_40914, NM(2433), SITE(56089))), TX(5534)), Value(0.0), Value(21.0), Value(7.6), TX(5161), made(SHAPE(1062), {TX(5235), Value(700.0), Value(60.0)})}; invoke(t86127, NM(60), SITE(56090), t86128, uint32_t(6)); }); });
(void)({ const Value t86129 = p_40913; ({ const Value t86130[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5535), TX(5536), Value(1.4)}; invoke(t86129, NM(204), SITE(56091), t86130, uint32_t(8)); }); });
return undefined;
}
// live 6177
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_41197 = c[0]; Value S37_41198 = c[1]; Value D9_41199 = c[2]; Value v_41200 = c[3]; 
Value a2_41201 = ({ const Value t87115 = p_41197; ({ const Value t87116[] = {S37_41198, get(v_41200, NM(28), SITE(56695))}; invoke(t87115, NM(1353), SITE(56696), t87116, uint32_t(2)); }); }); Value x_41202 = get(p_41197, NM(0), SITE(56697)); Value t_41203 = get(v_41200, NM(93), SITE(56698));
{ double i_41206 = 0.0;
for (; (i_41206 < 12.0); (i_41206 = (i_41206 + 1.0))) {
{
double e_41207 = (num(a2_41201) - (i_41206 * 0.04));
if (less(Value(e_41207), ({ const Value t87118 = p_41197; ({ const Value t87119[] = {S37_41198, Value(0.0)}; invoke(t87118, NM(1353), SITE(56699), t87119, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t87120 = (0.16 * (1.0 - (i_41206 / 12.0))); set(x_41202, NM(151), Value(t87120), SITE(56700)); t87120; });
(void)({ const Value t87121 = p_41197; ({ const Value t87122[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5716), Value((e_41207 - 0.042)), Value(e_41207)}; invoke(t87121, NM(306), SITE(56701), t87122, uint32_t(7)); }); });
}
} }
(void)({ const double t87123 = 1.0; set(x_41202, NM(151), Value(t87123), SITE(56702)); t87123; });
Value b_41204 = ({ const Value t87124[] = {({ const Value t87125[] = {t_41203, D9_41199}; call(G.press_181, undefined, t87125, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87124, uint32_t(1)); }); Value g_41205 = ({ const Value t87126[] = {({ const Value t87127 = get(t_41203, NM(517), SITE(56703)); truthy(t87127) ? t87127 : Value(0.0); })}; call(G.clamp3_167, undefined, t87126, uint32_t(1)); });
if (less(b_41204, Value(0.01), 1)) {
(void)({ const Value t87128 = p_41197; ({ const Value t87129[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5720), ({ const Value t87130[] = {Value(212.0)}; call(G.clk_168, undefined, t87130, uint32_t(1)); }), ({ const Value t87131[] = {Value((212.0 + (108.0 * num(b_41204))))}; call(G.clk_168, undefined, t87131, uint32_t(1)); })}; invoke(t87128, NM(306), SITE(56704), t87129, uint32_t(7)); }); });
}
if (less(g_41205, Value(0.01), 1)) {
(void)({ const Value t87132 = p_41197; ({ const Value t87133[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5721), ({ const Value t87134[] = {Value((148.0 - (108.0 * num(g_41205))))}; call(G.clk_168, undefined, t87134, uint32_t(1)); }), ({ const Value t87135[] = {Value(148.0)}; call(G.clk_168, undefined, t87135, uint32_t(1)); })}; invoke(t87132, NM(306), SITE(56705), t87133, uint32_t(7)); }); });
}
(void)({ const Value t87136 = p_41197; ({ const Value t87137[] = {get(v_41200, NM(57), SITE(56706)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t87138 = v_41200; ({ const Value t87139[] = {TX(5714), TX(1542)}; invoke(t87138, NM(196), SITE(56707), t87139, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(56.0)})}; invoke(t87136, NM(60), SITE(56708), t87137, uint32_t(6)); }); });
(void)({ const Value t87140[] = {p_41197, get(v_41200, NM(867), SITE(56709)), Value(0.0), Value(25.0), Value(25.0), TX(5714), Value(58.0)}; call(G.num2_196, undefined, t87140, uint32_t(7)); });
(void)({ const Value t87141 = p_41197; ({ const Value t87142[] = {get(v_41200, NM(2439), SITE(56710)), Value(0.0), Value(42.0), Value(8.6), TX(1529)}; invoke(t87141, NM(60), SITE(56711), t87142, uint32_t(5)); }); });
(void)({ const Value t87143 = p_41197; ({ const Value t87144[] = {Value(0.0), Value(0.0), a2_41201, TX(4340), Value(96.0), Value(4.4), TX(5716), Value(0.0), made(SHAPE(96), {Value(60.0)})}; invoke(t87143, NM(522), SITE(56712), t87144, uint32_t(9)); }); });
return undefined;
}
// draw 7043
Value w6107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41611 = c[0]; Value o_41612 = c[1]; Value dt_41613 = c[2]; 
if (truthy(({ const Value t88378 = get(self, NM(898), SITE(57540)); !truthy(t88378) ? t88378 : Value((({ Value t88376 = get(self, NM(295), SITE(57541)); !equal(t88376, get(self, NM(534), SITE(57542))); }) || ({ Value t88377 = get(self, NM(2461), SITE(57543)); !equal(t88377, get(self, NM(73), SITE(57544))); }))); }))) {
(void)({ const Value t88379 = self; ({ const Value t88380[] = {get(self, NM(898), SITE(57545)), get(self, NM(2460), SITE(57546))}; invoke(t88379, NM(2170), SITE(57547), t88380, uint32_t(2)); }); });
}
Value x_41614 = ({ const Value t88381 = get(self, NM(81), SITE(57548)); invoke(t88381, NM(1193), SITE(57549), nullptr, uint32_t(0)); });
if ((!truthy(x_41614) || !truthy(get(self, NM(898), SITE(57550))))) {
return undefined;
}
Value D9_41615 = get(self, NM(755), SITE(57551)); Value S37_41616 = get(self, NM(616), SITE(57552)); Value red_41617 = get(S37_41616, NM(1067), SITE(57553)); Value want_41618 = ({ const Value t88382 = get(o_41612, NM(46), SITE(57554)); truthy(t88382) ? t88382 : TX(1335); }); bool help_41619 = (!equal(get(o_41612, NM(233), SITE(57555)), Value(false)) && !equal(want_41618, TX(2984))); Value kind3_41620 = (!help_41619 ? TX(2984) : (equal(want_41618, TX(1335)) ? get(D9_41615, NM(1115), SITE(57556)) : want_41618)); bool row7_41621 = (!equal(kind3_41620, TX(2984)) && !equal(kind3_41620, TX(1406))); Value best2_41622 = (less(get(t_41611, NM(2254), SITE(57558)), Value(0.0), 1) ? get(t_41611, NM(2254), SITE(57557)) : Value((num(red_41617) * 0.985)));
if ((!equal(get(self, NM(1345), SITE(57559)), Value(row7_41621)) || ({ Value t88383 = get(self, NM(1205), SITE(57560)); !equal(t88383, get(self, NM(349), SITE(57561))); }))) {
{
(void)({ const bool t88384 = row7_41621; set(self, NM(1345), Value(t88384), SITE(57562)); t88384; });
(void)({ const Value t88385 = get(self, NM(349), SITE(57563)); set(self, NM(1205), t88385, SITE(57564)); t88385; });
(void)({ const bool t88386 = true; set(get(self, NM(81), SITE(57565)), NM(2228), Value(t88386), SITE(57566)); t88386; });
}
}
Value L2_41623 = ({ const Value t88387 = self; ({ const Value t88388[] = {Value(row7_41621)}; invoke(t88387, NM(897), SITE(57567), t88388, uint32_t(1)); }); }); Value p_41624 = ({ const Value t88389[] = {x_41614, get(L2_41623, NM(107), SITE(57568))}; construct(G.Pen_176, t88389, uint32_t(2)); }); bool on13_41625 = !!truthy(get(t_41611, NM(1366), SITE(57569)));
(void)({ const Value t88390 = get(self, NM(81), SITE(57570)); ({ const Value t88391[] = {Value(function(w6108, "", 1, {L2_41623, D9_41615, S37_41616, self}, 2))}; invoke(t88390, NM(2408), SITE(57571), t88391, uint32_t(1)); }); });
if ((on13_41625 && !truthy(get(self, NM(171), SITE(57572))))) {
(void)({ const double t88392 = 1.5; set(self, NM(2412), Value(t88392), SITE(57573)); t88392; });
}
(void)({ const bool t88393 = on13_41625; set(self, NM(171), Value(t88393), SITE(57574)); t88393; });
if (less(get(self, NM(2412), SITE(57575)), Value(0.0), 1)) {
(void)({ const Value t88394 = self; const Value t88396 = get(t88394, NM(2412), SITE(57576)); const double t88397 = (num(t88396) - num(dt_41613)); set(t88394, NM(2412), Value(t88397), SITE(57577)); t88397; });
}
double sw_41626 = (less(get(self, NM(2412), SITE(57579)), Value(0.3), 1) ? std::sin(({ Value t88399 = ({ const Value t88398[] = {Value(((1.5 - num(get(self, NM(2412), SITE(57578)))) / 1.2))}; call(G.clamp3_167, undefined, t88398, uint32_t(1)); }); (num(t88399) * G.PI_165); })) : 0.0); double aim2_41627 = ({ Value t88401 = ({ const Value t88400 = get(t_41611, NM(28), SITE(57580)); truthy(t88400) ? t88400 : Value(0.0); }); Jmax(num(t88401), (sw_41626 * num(get(S37_41616, NM(252), SITE(57581))))); }); bool test_41628 = (on13_41625 && less(get(self, NM(2412), SITE(57582)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_41615, NM(2425), SITE(57583)))), TX(1581))) {
{
if (({ Value t88406 = ({ const Value t88402 = self; const Value t88404 = get(t88402, NM(2457), SITE(57584)); const Value t88405 = add(t88404, dt_41613); set(t88402, NM(2457), t88405, SITE(57585)); t88405; }); less(t88406, Value(((1.0 / num(get(D9_41615, NM(2425), SITE(57586)))) - 0.002)), 3); })) {
{
(void)({ const double t88407 = 0.0; set(self, NM(2457), Value(t88407), SITE(57587)); t88407; });
(void)({ const double t88408 = aim2_41627; set(self, NM(1416), Value(t88408), SITE(57588)); t88408; });
}
}
(void)({ const Value t88409 = get(self, NM(1416), SITE(57589)); set(self, NM(86), t88409, SITE(57590)); t88409; });
}
} else {
if (less(dt_41613, Value(0.12), 1)) {
{
(void)({ const double t88410 = aim2_41627; set(self, NM(86), Value(t88410), SITE(57591)); t88410; });
(void)({ const double t88411 = 0.0; set(self, NM(2459), Value(t88411), SITE(57592)); t88411; });
}
} else {
{
const Value t88414 = listOf(({ const Value t88413 = ({ Value t88412 = G.MOVE_200; element(t88412, get(D9_41615, NM(2425), SITE(57593))); }); truthy(t88413) ? t88413 : get(G.MOVE_200, NM(387), SITE(57594)); })); Value q2_41638 = element(t88414, 0.0); Value z_41639 = element(t88414, 1.0); Value wob_41640 = element(t88414, 2.0); double m3_41641 = std::ceil((num(dt_41613) / 0.006)); double e_41642 = (num(dt_41613) / m3_41641);
{ double i_41643 = 0.0;
for (; (i_41643 < m3_41641); (i_41643 = (i_41643 + 1.0))) {
{
(void)({ const Value t88416 = self; const Value t88418 = get(t88416, NM(2459), SITE(57595)); const Value t88419 = add(t88418, Value((({ double t88422 = ({ double t88420 = (num(q2_41638) * num(q2_41638)); (t88420 * (aim2_41627 - num(get(self, NM(86), SITE(57596))))); }); (t88422 - ({ double t88421 = ((2.0 * num(z_41639)) * num(q2_41638)); (t88421 * num(get(self, NM(2459), SITE(57597)))); })); }) * e_41642))); set(t88416, NM(2459), t88419, SITE(57598)); t88419; });
(void)({ const Value t88423 = self; const Value t88425 = get(t88423, NM(86), SITE(57599)); const Value t88426 = add(t88425, Value((num(get(self, NM(2459), SITE(57600))) * e_41642))); set(t88423, NM(86), t88426, SITE(57601)); t88426; });
}
} }
if (!(std::fabs(num(get(self, NM(86), SITE(57602)))) < 1000000.0)) {
{
(void)({ const double t88427 = aim2_41627; set(self, NM(86), Value(t88427), SITE(57603)); t88427; });
(void)({ const double t88428 = 0.0; set(self, NM(2459), Value(t88428), SITE(57604)); t88428; });
}
}
(void)({ const Value t88430 = add(({ const Value t88429 = get(self, NM(1143), SITE(57605)); truthy(t88429) ? t88429 : Value(0.0); }), dt_41613); set(self, NM(1143), t88430, SITE(57606)); t88430; });
(void)({ const double t88436 = (truthy(({ const Value t88435 = wob_41640; !truthy(t88435) ? t88435 : get(t_41611, NM(2178), SITE(57611)); })) ? ({ double t88434 = ({ double t88432 = ((num(wob_41640) * num(get(S37_41616, NM(252), SITE(57607)))) * 0.0028); (t88432 * ({ double t88431 = std::sin((num(get(self, NM(1143), SITE(57608))) * 41.0)); (t88431 + std::sin((num(get(self, NM(1143), SITE(57609))) * 67.0))); })); }); (t88434 * num(({ const Value t88433[] = {Value((1.4 - ((aim2_41627 / num(get(S37_41616, NM(1067), SITE(57610)))) * 1.6)))}; call(G.clamp3_167, undefined, t88433, uint32_t(1)); }))); }) : 0.0); set(self, NM(2462), Value(t88436), SITE(57612)); t88436; });
}
}
}
double rpm_41629 = Jmax(0.0, num(({ Value t88438 = get(self, NM(86), SITE(57613)); add(t88438, ({ const Value t88437 = get(self, NM(2462), SITE(57614)); truthy(t88437) ? t88437 : Value(0.0); })); })));
if (less(Value(rpm_41629), get(self, NM(393), SITE(57615)), 1)) {
{
(void)({ const double t88439 = rpm_41629; set(self, NM(393), Value(t88439), SITE(57616)); t88439; });
(void)({ const double t88440 = 1.4; set(self, NM(2458), Value(t88440), SITE(57617)); t88440; });
}
} else {
if ((({ const Value t88441 = self; const Value t88443 = get(t88441, NM(2458), SITE(57618)); const double t88444 = (num(t88443) - num(dt_41613)); set(t88441, NM(2458), Value(t88444), SITE(57619)); t88444; }) < 0.0)) {
(void)({ const Value t88445 = self; const Value t88447 = get(t88445, NM(393), SITE(57620)); const Value t88448 = add(t88447, Value(({ double t88449 = (rpm_41629 - num(get(self, NM(393), SITE(57621)))); (t88449 * Jmin(1.0, (num(dt_41613) * 3.0))); }))); set(t88445, NM(393), t88448, SITE(57622)); t88448; });
}
}
(void)({ const Value t88450 = self; const Value t88452 = get(t88450, NM(335), SITE(57623)); const Value t88453 = add(t88452, Value(((({ double t88455 = Jmin(((num(({ const Value t88454 = get(t_41611, NM(28), SITE(57624)); truthy(t88454) ? t88454 : Value(0.0); })) / 60.0) * num(dt_41613)), 0.4); (t88455 * G.TAU3_166); }) / 40.0) * 6.0))); set(t88450, NM(335), t88453, SITE(57625)); t88453; });
(void)({ const Value t88456 = self; const Value t88458 = get(t88456, NM(804), SITE(57626)); const Value t88459 = add(t88458, dt_41613); set(t88456, NM(804), t88459, SITE(57627)); t88459; });
bool flash4_41630 = (Jmod(double(i32((num(get(self, NM(804), SITE(57628))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_41631 = ({ const Value t88460 = get(get(self, NM(898), SITE(57629)), NM(895), SITE(57630)); !truthy(t88460) ? t88460 : Value(equal(get(t_41611, NM(57), SITE(57631)), Value((-1.0)))); }); Value dark4_41632 = ({ const bool t88462 = !on13_41625; !t88462 ? Value(t88462) : ({ const Value t88461 = get(D9_41615, NM(2463), SITE(57632)); truthy(t88461) ? t88461 : get(D9_41615, NM(1845), SITE(57633)); }); });
Value gear_41633 = (equal(get(t_41611, NM(57), SITE(57638)), Value((-1.0))) ? (truthy(get(get(self, NM(898), SITE(57634)), NM(895), SITE(57635))) ? TX(1424) : TX(38)) : (!truthy(get(t_41611, NM(57), SITE(57637))) ? TX(39) : Value(toStr(get(t_41611, NM(57), SITE(57636)))))); double speed_41634 = (truthy(prop2_41631) ? (Jround((num(({ const Value t88463 = get(self, NM(726), SITE(57639)); ({ const Value t88464[] = {TX(1579), ({ const Value t88465 = get(t_41611, NM(28), SITE(57640)); truthy(t88465) ? t88465 : Value(0.0); }), get(S37_41616, NM(252), SITE(57641)), Value(0.0)}; invoke(t88463, NM(6), SITE(57642), t88464, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t88466 = get(self, NM(726), SITE(57643)); ({ const Value t88467[] = {TX(1604), Value(({ Value t88469 = ({ const Value t88468 = get(t_41611, NM(1739), SITE(57644)); truthy(t88468) ? t88468 : Value(0.0); }); (num(t88469) * num(get(G.U_107, NM(107), SITE(57645)))); })), Value(300.0), Value(0.0)}; invoke(t88466, NM(6), SITE(57646), t88467, uint32_t(4)); }); })))));
Value Q_41635 = ({ const Value t88471 = self; Value t88470 = get(t88471, NM(524), SITE(57647)); if (!truthy(t88470)) { t88470 = Value(object()); set(t88471, NM(524), t88470, SITE(57648)); } t88470; });
for (Walk t88472(listed({listed({TX(4690), Value(0.0), Value(9.0)}), listed({TX(4688), Value(20.0), Value(5.0)}), listed({TX(4692), Value(20.0), Value(5.0)}), listed({TX(4681), Value(0.0), Value(4.0)}), listed({TX(1194), Value(0.0), Value(22.0)}), listed({TX(4501), Value((-1.0)), Value(22.0)})})); t88472.next();) { const Value t88473 = listOf(t88472.now()); Value k0_41644 = element(t88473, 0.0); Value rest5_41645 = element(t88473, 1.0); Value q2_41646 = element(t88473, 2.0);
{
Value to_41647 = (on13_41625 ? ({ const Value t88474 = element(t_41611, k0_41644); !t88474.none() ? t88474 : rest5_41645; }) : rest5_41645);
(void)({ const Value t88478 = (({ Value t88477 = element(Q_41635, k0_41644); equal(t88477, ({ 0.0; undefined; })); }) ? to_41647 : ({ Value t88476 = element(Q_41635, k0_41644); add(t88476, Value(({ double t88475 = (num(to_41647) - num(element(Q_41635, k0_41644))); (t88475 * Jmin(1.0, (num(dt_41613) * num(q2_41646)))); }))); })); put(Q_41635, k0_41644, t88478); t88478; });
}
}
Value v_41636 = made(SHAPE(1098), {({ Obj* t88479 = object(3); copyInto(t88479, t_41611); copyInto(t88479, Q_41635); t88479->put(NM(517), (on13_41625 ? ({ const Value t88480 = get(t_41611, NM(517), SITE(57649)); truthy(t88480) ? t88480 : Value(0.0); }) : Value(0.0))); Value{t88479}; }), dt_41613, Value(on13_41625), Value((test_41628 && !!truthy(get(D9_41615, NM(2463), SITE(57650))))), Value(rpm_41629), Value((rpm_41629 > (num(red_41617) * 1.005))), Value(std::fabs(num(({ const Value t88481 = get(t_41611, NM(1739), SITE(57651)); truthy(t88481) ? t88481 : Value(0.0); })))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88482 = test_41628; !t88482 ? Value(t88482) : get(D9_41615, NM(2463), SITE(57652)); })) ? TX(4764) : gear_41633)), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88483 = test_41628; !t88483 ? Value(t88483) : get(D9_41615, NM(2463), SITE(57653)); })) ? TX(5927) : Value(speed_41634))), (truthy(prop2_41631) ? TX(4702) : get(G.U_107, NM(86), SITE(57654))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88486 = test_41628; !t88486 ? Value(t88486) : get(D9_41615, NM(2463), SITE(57658)); })) ? TX(5928) : Value((Jround((num(({ const Value t88484 = get(self, NM(726), SITE(57655)); ({ const Value t88485[] = {TX(4721), Value(rpm_41629), get(S37_41616, NM(252), SITE(57656)), Value(0.0)}; invoke(t88484, NM(6), SITE(57657), t88485, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6109, "ink", 2, {t_41611}, 2)), Value(function(w6110, "lit", 1, {Value(on13_41625), Value(test_41628), Value(rpm_41629)}, 2)), Value((equal(kind3_41620, TX(1406)) && (test_41628 || (on13_41625 && ({ Value t88487 = get(t_41611, NM(28), SITE(57659)); less(t88487, Value((num(best2_41622) * 0.985)), 1); }))))), (equal(kind3_41620, TX(1406)) ? (test_41628 ? Value(1.0) : ({ const Value t88488[] = {Value((((num(get(t_41611, NM(28), SITE(57660))) / num(best2_41622)) - 0.8) / 0.185))}; call(G.clamp3_167, undefined, t88488, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t88489 = x_41614; invoke(t88489, NM(54), SITE(57661), nullptr, uint32_t(0)); });
(void)({ const Value t88490 = x_41614; ({ const Value t88491[] = {get(L2_41623, NM(1027), SITE(57662)), get(L2_41623, NM(1026), SITE(57663))}; invoke(t88490, NM(153), SITE(57664), t88491, uint32_t(2)); }); });
(void)({ const Value t88492 = x_41614; ({ const Value t88493[] = {get(L2_41623, NM(107), SITE(57665)), get(L2_41623, NM(107), SITE(57666))}; invoke(t88492, NM(128), SITE(57667), t88493, uint32_t(2)); }); });
(void)({ const Value t88494 = self; ({ const Value t88495[] = {p_41624, D9_41615, S37_41616, t_41611, o_41612, Value(rpm_41629), Value(on13_41625)}; invoke(t88494, NM(980), SITE(57668), t88495, uint32_t(7)); }); });
(void)({ const Value t88496 = get(D9_41615, NM(757), SITE(57669)); ({ const Value t88497[] = {D9_41615, p_41624, S37_41616, self, v_41636}; invoke(t88496, NM(272), SITE(57670), t88497, uint32_t(5)); }); });
(void)({ Value t88499; t88499 = ({ const Value t88500 = get(D9_41615, NM(330), SITE(57671)); if (t88500.none()) goto L88498; ({ const Value t88501[] = {D9_41615, p_41624, S37_41616, self}; invoke(t88500, NM(272), SITE(57672), t88501, uint32_t(4)); }); }); L88498: t88499; });
(void)({ const Value t88502 = x_41614; invoke(t88502, NM(61), SITE(57673), nullptr, uint32_t(0)); });
if (row7_41621) {
(void)({ const Value t88503 = self; ({ const Value t88504[] = {x_41614, L2_41623, kind3_41620, D9_41615, (test_41628 ? Value(1.0) : ({ const Value t88505[] = {Value((((num(get(t_41611, NM(28), SITE(57674))) / num(best2_41622)) - 0.74) / 0.245))}; call(G.clamp3_167, undefined, t88505, uint32_t(1)); })), Value((!test_41628 && ({ Value t88506 = get(t_41611, NM(28), SITE(57675)); less(t88506, Value((num(best2_41622) * 0.985)), 1); }))), Value(flash4_41630), Value(on13_41625)}; invoke(t88503, NM(26), SITE(57676), t88504, uint32_t(8)); }); });
}
(void)({ const bool t88507 = ((less(get(get(self, NM(81), SITE(57677)), NM(155), SITE(57678)), Value(140.0), 0) || less(get(G.EYE_145, NM(171), SITE(57679)), Value(0.5), 1)) || less(get(G.HUD_142, NM(1545), SITE(57680)), Value(0.0), 1)); set(self, NM(2410), Value(t88507), SITE(57681)); t88507; });
if ((!truthy(get(self, NM(2410), SITE(57682))) || less(get(t_41611, NM(1780), SITE(57683)), Value(99.5), 0))) {
(void)({ const Value t88508 = self; ({ const Value t88509[] = {x_41614, Value(({ Value t88510 = get(L2_41623, NM(1027), SITE(57684)); (num(t88510) - num(get(L2_41623, NM(314), SITE(57685)))); })), get(L2_41623, NM(38), SITE(57686)), TX(4716), ({ const Value t88511 = get(t_41611, NM(1780), SITE(57687)); !t88511.none() ? t88511 : Value(100.0); }), Value(0.0)}; invoke(t88508, NM(2411), SITE(57688), t88509, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2410), SITE(57689))) || less(get(t_41611, NM(1800), SITE(57690)), Value(99.5), 0))) {
(void)({ const Value t88512 = self; ({ const Value t88513[] = {x_41614, ({ Value t88514 = get(L2_41623, NM(1027), SITE(57691)); add(t88514, get(L2_41623, NM(314), SITE(57692))); }), get(L2_41623, NM(38), SITE(57693)), TX(4717), ({ const Value t88515 = get(t_41611, NM(1800), SITE(57694)); !t88515.none() ? t88515 : Value(100.0); }), Value(1.0)}; invoke(t88512, NM(2411), SITE(57695), t88513, uint32_t(6)); }); });
}
(void)({ const Value t88516 = self; ({ const Value t88517[] = {x_41614, t_41611, L2_41623, Value(less(get(self, NM(2412), SITE(57696)), Value(0.0), 1))}; invoke(t88516, NM(218), SITE(57697), t88517, uint32_t(4)); }); });
(void)({ const Value t88518 = self; ({ const Value t88519[] = {x_41614, t_41611, L2_41623}; invoke(t88518, NM(494), SITE(57698), t88519, uint32_t(3)); }); });
return undefined;
}
// h4 10510
Value f6323(double q3_42730, Value T4_42720, Box* e_42725) { Globals& G = *now_; 
return ({ const Value t90881[] = {get(T4_42720, NM(192), SITE(59331)), e_42725->v, Value((q3_42730 + 80.0))}; call(G.hash_29, undefined, t90881, uint32_t(3)); });
}
// cab 10569
Value w6337(const Call& c) { (void)c;     Value K_42782 = c[0]; Value X_42783 = c[1]; Value z_42784 = c[2]; Value t90985 = c[3]; if (t90985.undef()) t90985 = TX(1915); Value k_42785 = t90985; Value t90986 = c[4]; if (t90986.undef()) t90986 = TX(5968); Value paint4_42786 = t90986; 
return ({ const Value t90987 = K_42782; ({ const Value t90988[] = {made(SHAPE(415), {k_42785, X_42783, Value(1.0), Value(0.0), Value(4.6), paint4_42786, Value(0.0), Value(1.0), Value(true)}), z_42784, Value(function(w6338, "", 1, {K_42782, z_42784}, 2))}; invoke(t90987, NM(1442), SITE(59413), t90988, uint32_t(3)); }); });
}
// crest2 11410
double f6393(double a3_43193, double peak3_43178, double W6_43177, double h4_43176, Value i_43173, Value K_43172, Value P14_43175) { Globals& G = *now_; 
double u2_43194 = ((a3_43193 - peak3_43178) / W6_43177);
return ((std::fabs(u2_43194) >= 1.0) ? f6392(Value(a3_43193), K_43172, i_43173, P14_43175) : ({ double t92101 = f6392(Value(a3_43193), K_43172, i_43173, P14_43175); Jmax(t92101, (((h4_43176 * Jpow((1.0 - std::fabs(u2_43194)), 1.25)) + (((34.0 * num(({ const Value t92100[] = {get(i_43173, NM(72), SITE(60168)), Value(4.0), Value((a3_43193 / 38.0))}; call(G.noise_30, undefined, t92100, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_43194))))) * Jmin(1.0, (std::fabs(u2_43194) * 6.0)))) - 4.0)); }));
}
// function 11425
Value w6395(const Call& c) { (void)c;   const Value K_43172 = c.fn->held_()[0]; const Value i_43173 = c.fn->held_()[1]; const Value P14_43175 = c.fn->held_()[2];  Value q2_43201 = c[0]; 
return Value(({ Value t92102 = element(q2_43201, 1.0); less(t92102, Value((f6392(element(q2_43201, 0.0), K_43172, i_43173, P14_43175) + 24.0)), 1); }));
}
// winding 12836
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value K_43841 = c[0]; Value i_43842 = c[1]; Value T4_43843 = c[2]; 
Value P14_43844 = f89(K_43841, T4_43843, made(SHAPE(1139), {Value((less(({ const Value t94093 = T4_43843; ({ const Value t94094[] = {Value(1.0)}; invoke(t94093, NM(97), SITE(61669), t94094, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_43845 = (48.0 + (12.0 * num(({ const Value t94095 = T4_43843; ({ const Value t94096[] = {Value(2.0)}; invoke(t94095, NM(97), SITE(61670), t94096, uint32_t(1)); }); })))); Value red_43846 = (less(({ const Value t94097 = T4_43843; ({ const Value t94098[] = {Value(3.0)}; invoke(t94097, NM(97), SITE(61671), t94098, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_43847 = Jmax(1.1, (1.3 * num(get(T4_43843, NM(191), SITE(61672))))); double t_43848 = (num(get(K_43841, NM(94), SITE(61673))) * 0.5); bool turn4_43849 = less(get(get(K_43841, NM(190), SITE(61674)), NM(321), SITE(61675)), Value((-3.0)), 1);
(void)({ const Value t94099 = P14_43844; ({ const Value t94100[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_264}; invoke(t94099, NM(204), SITE(61676), t94100, uint32_t(5)); }); });
(void)({ const Value t94101 = P14_43844; ({ const Value t94102[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t94101, NM(204), SITE(61677), t94102, uint32_t(5)); }); });
(void)({ const Value t94103 = P14_43844; ({ const Value t94104[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_43842, NM(72), SITE(61678))}; invoke(t94103, NM(214), SITE(61679), t94104, uint32_t(9)); }); });
(void)({ const Value t94105 = P14_43844; ({ const Value t94106[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_43842, NM(72), SITE(61680)), Value(3.0))}; invoke(t94105, NM(214), SITE(61681), t94106, uint32_t(9)); }); });
(void)({ const Value t94107 = P14_43844; ({ const Value t94108[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_264}; invoke(t94107, NM(204), SITE(61682), t94108, uint32_t(5)); }); });
(void)({ const Value t94109 = P14_43844; ({ const Value t94110[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_43842, NM(72), SITE(61683)), Value(5.0))}; invoke(t94109, NM(214), SITE(61684), t94110, uint32_t(9)); }); });
for (Walk t94111(listed({Value((-1.0)), Value(1.0)})); t94111.next();) { Value d_43850 = t94111.now();
{
(void)({ const Value t94112 = P14_43844; ({ const Value t94113[] = {listed({listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})})}), red_43846, Value((w_43847 * 1.25))}; invoke(t94112, NM(205), SITE(61685), t94113, uint32_t(3)); }); });
(void)({ const Value t94114 = P14_43844; ({ const Value t94115[] = {listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})}), Value(7.0), red_43846, Value((w_43847 * 0.5))}; invoke(t94114, NM(216), SITE(61686), t94115, uint32_t(5)); }); });
}
}
(void)({ const Value t94116 = P14_43844; ({ const Value t94117[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_43845)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_43845)})}), Value(9.0), red_43846, Value((w_43847 * 0.6))}; invoke(t94116, NM(216), SITE(61687), t94117, uint32_t(5)); }); });
(void)({ const Value t94118 = P14_43844; ({ const Value t94119[] = {listed({listed({listed({Value((-8.0)), Value((h4_43845 - 6.0))}), listed({Value(8.0), Value((h4_43845 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_43845 - 13.0))}), listed({Value(7.0), Value((h4_43845 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_43845)}), listed({Value(7.0), Value(h4_43845)})})}), red_43846, Value(w_43847)}; invoke(t94118, NM(205), SITE(61688), t94119, uint32_t(3)); }); });
for (Walk t94120(listed({listed({Value((-3.7)), Value((h4_43845 - 2.0))}), listed({Value(3.7), Value((h4_43845 - 2.0))}), listed({Value((-3.7)), Value((h4_43845 - 9.4))}), listed({Value(3.7), Value((h4_43845 - 9.4))})})); t94120.next();) { const Value t94121 = listOf(t94120.now()); Value a2_43851 = element(t94121, 0.0); Value b_43852 = element(t94121, 1.0);
{
(void)({ const Value t94122 = P14_43844; ({ const Value t94123[] = {a2_43851, b_43852, Value(3.4), null}; invoke(t94122, NM(207), SITE(61689), t94123, uint32_t(4)); }); });
Value l_43853 = Value(array());
{ double e_43854 = 0.0;
for (; (e_43854 < 4.0); (e_43854 = (e_43854 + 1.0))) {
{
double q2_43855 = ((({ double t94125 = e_43854; (t94125 * G.TAU6_260); }) / 8.0) + (turn4_43849 ? (t_43848 * Jsign(num(a2_43851))) : 0.0));
(void)({ const Value t94126 = l_43853; ({ const Value t94127[] = {listed({listed({Value((num(a2_43851) - (std::cos(q2_43855) * 3.4))), Value((num(b_43852) - (std::sin(q2_43855) * 3.4)))}), listed({add(a2_43851, Value((std::cos(q2_43855) * 3.4))), add(b_43852, Value((std::sin(q2_43855) * 3.4)))})})}; invoke(t94126, NM(5), SITE(61690), t94127, uint32_t(1)); }); });
}
} }
(void)({ const Value t94128 = P14_43844; ({ const Value t94129[] = {l_43853, get(P14_43844, NM(196), SITE(61691)), Value(0.6)}; invoke(t94128, NM(205), SITE(61692), t94129, uint32_t(3)); }); });
}
}
(void)({ const Value t94130 = P14_43844; ({ const Value t94131[] = {listed({listed({listed({Value((-7.0)), Value((h4_43845 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_43845 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_43844, NM(196), SITE(61693)), Value(0.7)}; invoke(t94130, NM(205), SITE(61694), t94131, uint32_t(3)); }); });
(void)({ const Value t94132 = P14_43844; ({ const Value t94133[] = {Value(0.0), Value((h4_43845 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t94132, NM(217), SITE(61695), t94133, uint32_t(6)); }); });
(void)({ const Value t94134 = P14_43844; ({ const Value t94135[] = {Value(0.0), Value((h4_43845 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t94134, NM(219), SITE(61696), t94135, uint32_t(5)); }); });
return undefined;
}
// avenue 14219
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value K_44684 = c[0]; Value l_44685 = c[1]; Value T4_44686 = c[2]; 
const Value t96631 = K_44684; needObject(t96631); Value c2_44687 = get(t96631, NM(99), SITE(63158)); Value css11_44688 = get(t96631, NM(188), SITE(63159)); Value mixc12_44689 = get(t96631, NM(189), SITE(63160)); Value L2_44690 = get(t96631, NM(190), SITE(63161)); const Value t96632 = T4_44686; needObject(t96632); Value m3_44691 = get(t96632, NM(191), SITE(63162)); bool naked_44692 = less(get(K_44684, NM(240), SITE(63163)), Value(0.5), 1);
for (Walk t96633(l_44685); t96633.next();) { Value p_44693 = t96633.now();
{
double h4_44694 = ((13.0 + (4.0 * num(get(p_44693, NM(155), SITE(63164))))) * num(m3_44691)); Value sh2_44695 = ({ Value t96635 = get(get(K_44684, NM(239), SITE(63165)), NM(40), SITE(63166)); element(t96635, double(i32(({ double t96634 = (num(get(p_44693, NM(78), SITE(63167))) * 5.0); (t96634 + double(i32((num(get(p_44693, NM(155), SITE(63168))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_44692) {
{
(void)({ const Value t96642 = ({ const Value t96636[] = {({ const Value t96637[] = {({ const Value t96638 = K_44684; ({ const Value t96639[] = {get(T4_44686, NM(74), SITE(63169)), ({ const Value t96640 = L2_44690; ({ const Value t96641[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t96640, NM(229), SITE(63170), t96641, uint32_t(1)); }); })}; invoke(t96638, NM(248), SITE(63171), t96639, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63172)), Value((0.4 * (1.0 - num(get(L2_44690, NM(223), SITE(63173))))))}; call(mixc12_44689, undefined, t96637, uint32_t(3)); })}; call(css11_44688, undefined, t96636, uint32_t(1)); }); set(c2_44687, NM(131), t96642, SITE(63174)); t96642; });
(void)({ const Value t96643 = TX(70); set(c2_44687, NM(130), t96643, SITE(63175)); t96643; });
for (Walk t96644(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t96644.next();) { const Value t96645 = listOf(t96644.now()); Value lo_44698 = element(t96645, 0.0); Value hi_44699 = element(t96645, 1.0); Value thick_44700 = element(t96645, 2.0);
{
(void)({ const Value t96646 = c2_44687; invoke(t96646, NM(132), SITE(63176), nullptr, uint32_t(0)); });
for (Walk t96647(({ Value t96649 = get(get(K_44684, NM(239), SITE(63177)), NM(240), SITE(63178)); element(t96649, Jmod((Jmod(num(get(p_44693, NM(78), SITE(63179))), 6.0) + 6.0), 6.0)); })); t96647.next();) { const Value t96648 = listOf(t96647.now()); Value a2_44701 = element(t96648, 0.0); Value b_44702 = element(t96648, 1.0); Value e_44703 = element(t96648, 2.0); Value g_44704 = element(t96648, 3.0); Value deep4_44705 = element(t96648, 4.0);
if ((less(deep4_44705, lo_44698, 3) && less(deep4_44705, hi_44699, 2))) {
{
(void)({ const Value t96650 = c2_44687; ({ const Value t96651[] = {({ Value t96652 = get(p_44693, NM(0), SITE(63180)); add(t96652, Value((num(a2_44701) * h4_44694))); }), Value(({ Value t96653 = get(p_44693, NM(33), SITE(63181)); (num(t96653) - (num(b_44702) * h4_44694)); }))}; invoke(t96650, NM(139), SITE(63182), t96651, uint32_t(2)); }); });
(void)({ const Value t96654 = c2_44687; ({ const Value t96655[] = {({ Value t96656 = get(p_44693, NM(0), SITE(63183)); add(t96656, Value((num(e_44703) * h4_44694))); }), Value(({ Value t96657 = get(p_44693, NM(33), SITE(63184)); (num(t96657) - (num(g_44704) * h4_44694)); }))}; invoke(t96654, NM(138), SITE(63185), t96655, uint32_t(2)); }); });
}
}
}
(void)({ const double t96658 = Jmax(1.0, (num(thick_44700) * num(m3_44691))); set(c2_44687, NM(135), Value(t96658), SITE(63186)); t96658; });
(void)({ const Value t96659 = c2_44687; invoke(t96659, NM(136), SITE(63187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96660 = TX(647); set(c2_44687, NM(130), t96660, SITE(63188)); t96660; });
}
} else {
{
(void)({ const Value t96661 = c2_44687; invoke(t96661, NM(132), SITE(63189), nullptr, uint32_t(0)); });
(void)({ const Value t96662 = K_44684; ({ const Value t96663[] = {c2_44687, sh2_44695, get(p_44693, NM(0), SITE(63190)), get(p_44693, NM(33), SITE(63191)), Value(h4_44694)}; invoke(t96662, NM(242), SITE(63192), t96663, uint32_t(5)); }); });
(void)({ const Value t96672 = ({ const Value t96664[] = {({ const Value t96665[] = {({ const Value t96666 = K_44684; ({ const Value t96667[] = {get(T4_44686, NM(74), SITE(63193)), ({ const Value t96668 = L2_44690; ({ const Value t96669[] = {({ const Value t96670[] = {listed({Value(82.0), Value(110.0), Value(56.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t96671 = get(K_44684, NM(244), SITE(63194)); (num(t96671) * (0.5 + (0.5 * num(get(p_44693, NM(155), SITE(63195)))))); }))}; call(mixc12_44689, undefined, t96670, uint32_t(3)); })}; invoke(t96668, NM(229), SITE(63196), t96669, uint32_t(1)); }); })}; invoke(t96666, NM(248), SITE(63197), t96667, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63198)), Value((0.45 * (1.0 - num(get(L2_44690, NM(223), SITE(63199))))))}; call(mixc12_44689, undefined, t96665, uint32_t(3)); })}; call(css11_44688, undefined, t96664, uint32_t(1)); }); set(c2_44687, NM(49), t96672, SITE(63200)); t96672; });
(void)({ const Value t96673 = c2_44687; invoke(t96673, NM(134), SITE(63201), nullptr, uint32_t(0)); });
(void)({ const Value t96674 = get(T4_44686, NM(196), SITE(63202)); set(c2_44687, NM(131), t96674, SITE(63203)); t96674; });
(void)({ const double t96675 = 0.7; set(c2_44687, NM(135), Value(t96675), SITE(63204)); t96675; });
(void)({ const Value t96676 = c2_44687; invoke(t96676, NM(54), SITE(63205), nullptr, uint32_t(0)); });
(void)({ const Value t96677 = c2_44687; const Value t96679 = get(t96677, NM(151), SITE(63206)); const double t96680 = (num(t96679) * 0.45); set(t96677, NM(151), Value(t96680), SITE(63207)); t96680; });
(void)({ const Value t96681 = c2_44687; invoke(t96681, NM(136), SITE(63208), nullptr, uint32_t(0)); });
(void)({ const Value t96682 = c2_44687; invoke(t96682, NM(61), SITE(63209), nullptr, uint32_t(0)); });
(void)({ const Value t96683 = c2_44687; invoke(t96683, NM(132), SITE(63210), nullptr, uint32_t(0)); });
(void)({ const Value t96684 = K_44684; ({ const Value t96685[] = {c2_44687, sh2_44695, Value((num(get(p_44693, NM(0), SITE(63211))) - (0.02 * h4_44694))), Value((num(get(p_44693, NM(33), SITE(63212))) - (0.26 * h4_44694))), Value((h4_44694 * 0.66))}; invoke(t96684, NM(242), SITE(63213), t96685, uint32_t(5)); }); });
(void)({ const Value t96687 = ({ const Value t96686[] = {G.WHITE2_261, Value((0.055 * num(get(L2_44690, NM(223), SITE(63214)))))}; call(css11_44688, undefined, t96686, uint32_t(2)); }); set(c2_44687, NM(49), t96687, SITE(63215)); t96687; });
(void)({ const Value t96688 = c2_44687; invoke(t96688, NM(134), SITE(63216), nullptr, uint32_t(0)); });
}
}
double w_44696 = (0.34 * num(m3_44691));
(void)({ const Value t96691 = ({ const Value t96689 = T4_44686; ({ const Value t96690[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t96689, NM(134), SITE(63217), t96690, uint32_t(1)); }); }); set(c2_44687, NM(49), t96691, SITE(63218)); t96691; });

(void)f6580(0.0, 4.2, w_44696, c2_44687, p_44693, m3_44691);
(void)({ const Value t96694 = ({ const Value t96692 = T4_44686; ({ const Value t96693[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t96692, NM(134), SITE(63219), t96693, uint32_t(1)); }); }); set(c2_44687, NM(49), t96694, SITE(63220)); t96694; });
(void)f6580(0.4, 1.9, w_44696, c2_44687, p_44693, m3_44691);
}
}
return undefined;
}
// fishvan 15474
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_45103 = c[0]; Value q2_45104 = c[1]; Value T4_45105 = c[2]; 
Value P14_45106 = f89(K_45103, T4_45105, undefined);
(void)({ const Value t97460 = T4_45105; ({ const Value t97461[] = {get(T4_45105, NM(0), SITE(63709)), get(T4_45105, NM(33), SITE(63710)), Value(3.0)}; invoke(t97460, NM(281), SITE(63711), t97461, uint32_t(3)); }); });
(void)({ const Value t97462 = P14_45106; ({ const Value t97463[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t97462, NM(203), SITE(63712), t97463, uint32_t(2)); }); });
for (Walk t97464(listed({Value((-2.0)), Value(1.9)})); t97464.next();) { Value a2_45107 = t97464.now();
(void)({ const Value t97465 = P14_45106; ({ const Value t97466[] = {a2_45107, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t97465, NM(207), SITE(63713), t97466, uint32_t(4)); }); });
}
(void)({ const Value t97467 = P14_45106; ({ const Value t97468[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t97469 = K_45103; ({ const Value t97470[] = {({ const Value t97471 = K_45103; ({ const Value t97472[] = {({ const Value t97473 = get(K_45103, NM(190), SITE(63714)); ({ const Value t97474[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t97473, NM(229), SITE(63715), t97474, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97475 = get(K_45103, NM(190), SITE(63716)); ({ const Value t97476[] = {({ const Value t97477 = T4_45105; ({ const Value t97478[] = {Value(2.0)}; invoke(t97477, NM(97), SITE(63717), t97478, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97475, NM(171), SITE(63718), t97476, uint32_t(4)); }); }))))}; invoke(t97471, NM(189), SITE(63719), t97472, uint32_t(3)); }); })}; invoke(t97469, NM(188), SITE(63720), t97470, uint32_t(1)); }); })}; invoke(t97467, NM(204), SITE(63721), t97468, uint32_t(5)); }); });
(void)({ const Value t97479[] = {P14_45106, K_45103, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_45104, NM(78), SITE(63722))}; call(G.inside2_504, undefined, t97479, uint32_t(7)); });
(void)({ const Value t97480[] = {P14_45106, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_500, undefined, t97480, uint32_t(9)); });
(void)({ const Value t97481 = P14_45106; ({ const Value t97482[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t97481, NM(204), SITE(63723), t97482, uint32_t(5)); }); });
(void)({ const Value t97483 = P14_45106; ({ const Value t97484[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t97483, NM(204), SITE(63724), t97484, uint32_t(5)); }); });
(void)({ const Value t97485 = P14_45106; ({ const Value t97486[] = {TX(6086), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t97485, NM(60), SITE(63725), t97486, uint32_t(5)); }); });
if ((less(get(get(K_45103, NM(190), SITE(63726)), NM(321), SITE(63727)), Value((-8.0)), 1) && less(get(get(K_45103, NM(91), SITE(63728)), NM(69), SITE(63729)), Value(0.4), 0))) {
{ double e_45108 = 0.0;
for (; (e_45108 < 4.0); (e_45108 = (e_45108 + 1.0))) {
(void)({ const Value t97488[] = {K_45103, q2_45104, Value(((-2.0) + (e_45108 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_45108) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45108 > 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45108)}; call(G.one2_498, undefined, t97488, uint32_t(5)); });
} }
}
return undefined;
}
// function 16533
Value w6754(const Call& c) { (void)c;     Value p_45543 = c[0]; 
return add(({ const Value t98666 = ({ const Value t98664 = Value((std::floor((num(p_45543) * 100.0)) / 100.0)); ({ const Value t98665[] = {Value(2.0)}; invoke(t98664, NM(145), SITE(64437), t98665, uint32_t(1)); }); }); ({ const Value t98667[] = {TX(2621), TX(25)}; invoke(t98666, NM(1497), SITE(64438), t98667, uint32_t(2)); }); }), TX(36));
}
// function 18874
Value w6855(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_45839 = c.fn->held_()[0]; const Value e_45838 = c.fn->held_()[1]; const Value S37_45837 = c.fn->held_()[2]; const Value name_45841 = c.fn->held_()[3]; Box* over18_45845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_45846 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_45840 = num(c.fn->held_()[6]); const double wild3_45847 = num(c.fn->held_()[7]); const Value moto2_45844 = c.fn->held_()[8]; const bool law_45842 = truthy(c.fn->held_()[9]);  Value o2_45854 = c[0]; 
(void)({ const Value t99419 = self; ({ const Value t99420[] = {o2_45854, k0_45839, e_45838, S37_45837}; invoke(t99419, NM(1415), SITE(65110), t99420, uint32_t(4)); }); });
(void)({ const Value t99421 = name_45841; set(o2_45854, NM(499), t99421, SITE(65111)); t99421; });
(void)({ const Value t99422 = over18_45845->v; set(o2_45854, NM(454), t99422, SITE(65112)); t99422; });
(void)({ const Value t99423 = free4_45846->v; set(o2_45854, NM(445), t99423, SITE(65113)); t99423; });
(void)({ const double t99424 = cap3_45840; set(o2_45854, NM(565), Value(t99424), SITE(65114)); t99424; });
(void)({ const double t99425 = wild3_45847; set(o2_45854, NM(1010), Value(t99425), SITE(65115)); t99425; });
(void)({ const bool t99426 = (!truthy(moto2_45844) && !law_45842); set(o2_45854, NM(2534), Value(t99426), SITE(65116)); t99426; });
return undefined;
}
// gate 19205
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46032 = c[0]; Value v_46033 = c[1]; Value hit2_46034 = c[2]; Value t_46035 = c[3]; 
Value T4_46036 = get(self, NM(798), SITE(65650));
if (truthy(({ const bool t99931 = !truthy(hit2_46034); t99931 ? Value(t99931) : get(self, NM(1153), SITE(65651)); }))) {
return Value(true);
}
double half5_46037 = (num(({ Value t99932 = get(hit2_46034, NM(11), SITE(65652)); add(t99932, get(T4_46036, NM(11), SITE(65653))); })) / 2.0); Value need3_46038 = add(({ const Value t99933 = self; ({ const Value t99934[] = {Value(((num(get(hit2_46034, NM(81), SITE(65654))) - num(s2_46032)) - half5_46037)), Value(half5_46037), Value((num(v_46033) - num(get(hit2_46034, NM(141), SITE(65655)))))}; invoke(t99933, NM(509), SITE(65656), t99934, uint32_t(3)); }); }), Value(1.0));
for (Walk t99935(get(T4_46036, NM(156), SITE(65657))); t99935.next();) { Value o_46039 = t99935.now();
if (((less(get(o_46039, NM(85), SITE(65658)), Value(0.0), 0) && !truthy(get(o_46039, NM(497), SITE(65659)))) && less(get(o_46039, NM(141), SITE(65660)), Value(3.0), 1))) {
{
double d_46040 = (num(get(o_46039, NM(81), SITE(65661))) - num(s2_46032));
if (((d_46040 < 0.0) || less(Value(d_46040), add(Value(G.FAR_625), v_46033), 1))) {
continue;
}
double tm_46041 = ({ double t99937 = (d_46040 - (num(({ Value t99936 = get(o_46039, NM(11), SITE(65662)); add(t99936, get(T4_46036, NM(11), SITE(65663))); })) / 2.0)); (t99937 / num(add(v_46033, get(o_46039, NM(141), SITE(65664))))); });
if ((less(Value(tm_46041), need3_46038, 0) && (tm_46041 > (-0.2)))) {
{
if ((({ Value t99939 = get(T4_46036, NM(94), SITE(65665)); (num(t99939) - num(({ const Value t99938 = get(self, NM(1416), SITE(65666)); truthy(t99938) ? t99938 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t99940 = get(self, NM(2147), SITE(65667)); const Value t99942 = get(t99940, NM(822), SITE(65668)); const double t99943 = (num(t99942) + 1.0); set(t99940, NM(822), Value(t99943), SITE(65669)); t99943; });
}
(void)({ const Value t99944 = get(T4_46036, NM(94), SITE(65670)); set(self, NM(1416), t99944, SITE(65671)); t99944; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// test 19695
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46280 = c[0]; Value z0_46281 = c[1]; Value z_46282 = c[2]; Value h4_46283 = c[3]; Value list4_46284 = c[4]; Value gap3_46285 = c[5]; 
double slack_46286 = 99.0; double first3_46287 = 0.0;
Value us_46288 = ({ const Value t100546 = list4_46284; ({ const Value t100547[] = {Value(function(w6940, "", 1, {self}, 2))}; invoke(t100546, NM(326), SITE(66335), t100547, uint32_t(1)); }); }); Value back4_46289 = (({ Value t100554 = ({ Value t100552; t100552 = ({ const Value t100553 = us_46288; if (t100553.none()) goto L100551; get(t100553, NM(82), SITE(66338)); }); L100551: t100552; }); equal(t100554, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t100550 = get(us_46288, NM(82), SITE(66336)); add(t100550, ({ const Value t100548 = self; ({ const Value t100549[] = {o_46280, Value((num(z_46282) - num(z0_46281)))}; invoke(t100548, NM(2444), SITE(66337), t100549, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t100555(list4_46284); t100555.next();) { Value e_46291 = t100555.now();
{
if ((!equal(e_46291, us_46288) && less(get(e_46291, NM(1145), SITE(66339)), back4_46289, 1))) {
continue;
}
bool free4_46292 = (({ double t100556 = (num(z_46282) - num(h4_46283)); (t100556 >= (num(add(get(e_46291, NM(169), SITE(66340)), gap3_46285)) - 0.01)); }) || ({ Value t100557 = add(z_46282, h4_46283); less(t100557, Value(((num(get(e_46291, NM(100), SITE(66341))) - num(gap3_46285)) + 0.01)), 2); })); bool up6_46293 = less(z_46282, Value((num(({ Value t100558 = get(e_46291, NM(100), SITE(66342)); add(t100558, get(e_46291, NM(169), SITE(66343))); })) / 2.0)), 1); double d_46294 = (up6_46293 ? (num(add(add(get(e_46291, NM(169), SITE(66344)), h4_46283), Value(0.05))) - num(z0_46281)) : (num(z0_46281) - ((num(get(e_46291, NM(100), SITE(66345))) - num(h4_46283)) - 0.05)));
if ((free4_46292 && (d_46294 <= 0.0))) {
continue;
}
if (free4_46292) {
{
double s2_46296 = ({ Value t100561 = get(e_46291, NM(1145), SITE(66346)); (num(t100561) - num(({ const Value t100559 = self; ({ const Value t100560[] = {o_46280, Value(d_46294)}; invoke(t100559, NM(2444), SITE(66347), t100560, uint32_t(2)); }); }))); });
if ((s2_46296 >= 0.0)) {
{
if ((s2_46296 < slack_46286)) {
(void)(slack_46286 = s2_46296);
}
continue;
}
}
}
}
if (equal(e_46291, us_46288)) {
return null;
}
double into2_46295 = (less(z_46282, z0_46281, 1) ? (((num(get(e_46291, NM(100), SITE(66348))) - num(h4_46283)) - 0.1) - num(z0_46281)) : (((num(z0_46281) - num(get(e_46291, NM(169), SITE(66349)))) - num(h4_46283)) - 0.1));
if ((into2_46295 <= 0.0)) {
return null;
}
(void)(first3_46287 = ({ double t100565 = first3_46287; Jmax(t100565, (({ Value t100564 = add(get(e_46291, NM(1146), SITE(66350)), Value(0.05)); (num(t100564) - num(({ const Value t100562 = self; ({ const Value t100563[] = {o_46280, Value(into2_46295)}; invoke(t100562, NM(2444), SITE(66351), t100563, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t100566 = first3_46287; set(self, NM(431), Value(t100566), SITE(66352)); t100566; });
return (((slack_46286 < 0.0) || ({ double t100567 = first3_46287; (t100567 > slack_46286); })) ? null : Value(slack_46286));
}
// flute 21743
Value w7098(const Call& c) { Globals& G = *now_; (void)c;     Value t_47135 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t103067[] = {Value((num(t_47135) * 9.0))}; call(G.sin2_668, undefined, t103067, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t103068[] = {Value((num(t_47135) * 2.0))}; call(G.sin2_668, undefined, t103068, uint32_t(1)); }))))});
}
// function 26093
Value w7297(const Call& c) { (void)c;     Value a2_47765 = c[0]; Value b_47766 = c[1]; 
return Value(({ Value t104212 = element(b_47766, 1.0); (num(t104212) - num(element(a2_47765, 1.0))); }));
}
// function 26215
Value w7315(const Call& c) { (void)c;     Value a2_47803 = c[0]; 
return get(a2_47803, NM(945), SITE(69800));
}
// sit 26299
static Sleeper g7328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47836 = c[0]; Value secs_47837 = c[1]; 
Value S37_47838 = get(a2_47836, NM(616), SITE(69958)); Value p_47839 = get(self, NM(571), SITE(69959));
if (looseEqual(get(p_47839, NM(798), SITE(69960)), null)) {
co_return Value(false);
}
Value n3_47840 = ({ const Value t104434 = get(self, NM(926), SITE(69961)); ({ const Value t104435[] = {null}; invoke(t104434, NM(328), SITE(69962), t104435, uint32_t(1)); }); });
if (less(n3_47840, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t104436 = a2_47836; put(get(self, NM(926), SITE(69963)), n3_47840, t104436); t104436; });
(void)(co_await Each{({ const Value t104437 = a2_47836; ({ const Value t104438[] = {({ Value t104439 = get(p_47839, NM(798), SITE(69964)); add(t104439, Value((truthy(n3_47840) ? 0.62 : (-0.62)))); }), add(get(G.IN_865, NM(330), SITE(69965)), Value(0.3)), made(SHAPE(1286), {Value(true)})}; invoke(t104437, NM(886), SITE(69966), t104438, uint32_t(3)); }); })});
(void)({ const double t104440 = (truthy(n3_47840) ? (-1.0) : 1.0); set(a2_47836, NM(85), Value(t104440), SITE(69967)); t104440; });
(void)({ const Value t104442 = ({ const Value t104441 = TX(847); set(a2_47836, NM(84), t104441, SITE(69968)); t104441; }); set(a2_47836, NM(433), t104442, SITE(69969)); t104442; });
Value T4_47841 = add(get(S37_47838, NM(93), SITE(69970)), secs_47837);
while ((less(get(S37_47838, NM(93), SITE(69971)), T4_47841, 0) && !truthy(get(self, NM(2615), SITE(69972))))) {
{
Value two6_47842 = ({ const Value t104443 = get(self, NM(926), SITE(69973)); ({ const Value t104444[] = {global(NM(476), SITE(69974))}; invoke(t104443, NM(268), SITE(69975), t104444, uint32_t(1)); }); }); Value k_47843 = (truthy(({ const Value t104449 = two6_47842; !truthy(t104449) ? t104449 : ({ const Value t104447 = S37_47838; ({ const Value t104448[] = {Value(0.6)}; invoke(t104447, NM(571), SITE(69977), t104448, uint32_t(1)); }); }); })) ? TX(991) : ({ const Value t104445 = S37_47838; ({ const Value t104446[] = {TX(990), TX(1149), TX(847), TX(990), TX(46), TX(674)}; invoke(t104445, NM(887), SITE(69976), t104446, uint32_t(6)); }); }));
if ((equal(k_47843, TX(46)) || equal(k_47843, TX(674)))) {
(void)(co_await Each{({ const Value t104450 = a2_47836; ({ const Value t104451[] = {TX(847), ({ const Value t104452 = S37_47838; ({ const Value t104453[] = {Value(5.0), Value(12.0)}; invoke(t104452, NM(86), SITE(69978), t104453, uint32_t(2)); }); }), made(SHAPE(92), {k_47843})}; invoke(t104450, NM(890), SITE(69979), t104451, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t104454 = a2_47836; ({ const Value t104455[] = {k_47843, ({ const Value t104456 = S37_47838; ({ const Value t104457[] = {Value(4.0), Value(11.0)}; invoke(t104456, NM(86), SITE(69980), t104457, uint32_t(2)); }); }), made(SHAPE(92), {(equal(k_47843, TX(990)) ? TX(606) : (equal(k_47843, TX(1149)) ? TX(657) : ({ 0.0; undefined; })))})}; invoke(t104454, NM(890), SITE(69981), t104455, uint32_t(3)); }); })});
}
}
}
(void)({ const double t104458 = 0.0; set(a2_47836, NM(433), Value(t104458), SITE(69982)); t104458; });
(void)({ const Value t104459 = TX(48); set(a2_47836, NM(84), t104459, SITE(69983)); t104459; });
(void)({ const Value t104460 = null; put(get(self, NM(926), SITE(69984)), n3_47840, t104460); t104460; });
co_return Value(true);
}
Value w7328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// try_ 27248
Value f7390(Value V3_48082, double far6_48083, double back4_48084, Value tightest_48085, Value g_48042, Value i_48043, Value solid3_48077) { Globals& G = *now_; 
Value rec_48086 = Value(array()); Value q2_48087 = ({ Value t105593 = element(G.YARD_816, V3_48082); Value t105594 = get(i_48043, NM(81), SITE(70988)); f685(g_48042, t105593, t105594, solid3_48077, Value(far6_48083), back4_48084, tightest_48085, rec_48086, Value(less(get(g_48042, NM(821), SITE(70989)), Value(6.0), 1))); });
return (({ Value t105596 = get(q2_48087, NM(825), SITE(70990)); equal(t105596, ({ 0.0; undefined; })); }) ? null : ({ Obj* t105595 = object(5); copyInto(t105595, q2_48087); t105595->put(NM(156), rec_48086); t105595->put(NM(479), V3_48082); t105595->put(NM(2440), tightest_48085); t105595->put(NM(508), Value(back4_48084)); Value{t105595}; }));
}
// lid 27662
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value B8_48164 = c[0]; Value look7_48165 = c[1]; Value P14_48166 = c[2]; Value a2_48167 = c[3]; Value b_48168 = c[4]; Value y_48169 = c[5]; Value h4_48170 = c[6]; 
Value col_48171 = ({ const Value t105721[] = {get(look7_48165, NM(209), SITE(71130))}; call(P14_48166, undefined, t105721, uint32_t(1)); });
if (equal(get(look7_48165, NM(9), SITE(71131)), TX(144))) {
{
(void)({ const Value t105722 = B8_48164; ({ const Value t105723[] = {Value((num(a2_48167) - 0.4)), y_48169, Value(((num(b_48168) - num(a2_48167)) + 0.8)), Value(0.34), col_48171}; invoke(t105722, NM(227), SITE(71132), t105723, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71133)), TX(648))) {
{
(void)({ const Value t105724 = B8_48164; ({ const Value t105725[] = {listed({listed({Value((num(a2_48167) - 0.6)), Value((num(y_48169) - 0.18))}), listed({add(a2_48167, Value(0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({Value((num(add(a2_48167, b_48168)) / 2.0)), add(y_48169, Value((num(h4_48170) * 1.15)))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({add(b_48168, Value(0.6)), Value((num(y_48169) - 0.18))})}), col_48171}; invoke(t105724, NM(242), SITE(71134), t105725, uint32_t(2)); }); });
Value l2_48173 = Value(array());
{ double q2_48174 = 0.0;
for (; (q2_48174 < 11.0); (q2_48174 = (q2_48174 + 1.0))) {
{
double u_48175 = (q2_48174 / 10.0);
(void)({ const Value t105727 = l2_48173; ({ const Value t105728[] = {listed({listed({Value(({ double t105729 = (num(a2_48167) - 0.4); (t105729 + (((num(b_48168) - num(a2_48167)) + 0.8) * u_48175)); })), Value((num(y_48169) - 0.12))}), listed({({ const Value t105730[] = {add(a2_48167, Value(0.7)), Value((num(b_48168) - 0.7)), Value(u_48175)}; call(G.mix_26, undefined, t105730, uint32_t(3)); }), add(y_48169, Value((num(h4_48170) * 0.85)))})})}; invoke(t105727, NM(5), SITE(71135), t105728, uint32_t(1)); }); });
}
} }
(void)({ const Value t105731 = B8_48164; ({ const Value t105732[] = {l2_48173, Value(0.7), Value(0.35)}; invoke(t105731, NM(205), SITE(71136), t105732, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71137)), TX(610))) {
{
(void)({ const Value t105733 = B8_48164; ({ const Value t105734[] = {listed({listed({Value((num(a2_48167) - 0.8)), add(y_48169, Value(0.16))}), listed({Value((num(a2_48167) - 0.3)), y_48169}), listed({add(b_48168, Value(0.3)), y_48169}), listed({add(b_48168, Value(0.8)), add(y_48169, Value(0.16))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.5)), add(y_48169, h4_48170)})}), col_48171}; invoke(t105733, NM(242), SITE(71138), t105734, uint32_t(2)); }); });
(void)({ const Value t105735 = B8_48164; ({ const Value t105736[] = {add(a2_48167, Value(0.4)), Value((num(add(y_48169, h4_48170)) - 0.06)), Value(((num(b_48168) - num(a2_48167)) - 0.8)), Value(0.14), ({ const Value t105737[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_48166, undefined, t105737, uint32_t(1)); })}; invoke(t105735, NM(227), SITE(71139), t105736, uint32_t(5)); }); });
}
} else {
(void)({ const Value t105738 = B8_48164; ({ const Value t105739[] = {listed({listed({Value((num(a2_48167) - 0.5)), y_48169}), listed({add(a2_48167, Value(0.2)), add(y_48169, h4_48170)}), listed({Value((num(b_48168) - 0.2)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.5)), y_48169})}), col_48171}; invoke(t105738, NM(242), SITE(71140), t105739, uint32_t(2)); }); });
}
Value l_48172 = Value(array());
{ double q2_48176 = 1.0;
for (; (q2_48176 < 4.0); (q2_48176 = (q2_48176 + 1.0))) {
(void)({ const Value t105741 = l_48172; ({ const Value t105742[] = {listed({listed({Value((num(a2_48167) - 0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))}), listed({add(b_48168, Value(0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))})})}; invoke(t105741, NM(5), SITE(71141), t105742, uint32_t(1)); }); });
} }
(void)({ const Value t105743 = B8_48164; ({ const Value t105744[] = {l_48172, Value(0.7), Value(0.3)}; invoke(t105743, NM(205), SITE(71142), t105744, uint32_t(3)); }); });
if ((less(get(look7_48165, NM(201), SITE(71143)), Value(0.25), 1) && equal(get(look7_48165, NM(9), SITE(71144)), TX(140)))) {
{
double s2_48177 = (0.3 * num(get(look7_48165, NM(201), SITE(71145))));
(void)({ const Value t105745 = B8_48164; ({ const Value t105746[] = {listed({listed({Value((num(a2_48167) - 0.42)), add(y_48169, Value(0.16))}), listed({add(a2_48167, Value(0.16)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.16)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.42)), add(y_48169, Value(0.16))}), listed({add(b_48168, Value(0.1)), add(y_48169, Value(0.3))}), listed({({ const Value t105747[] = {a2_48167, b_48168, Value(0.7)}; call(G.mix_26, undefined, t105747, uint32_t(3)); }), add(y_48169, Value(0.2))}), listed({({ const Value t105748[] = {a2_48167, b_48168, Value(0.45)}; call(G.mix_26, undefined, t105748, uint32_t(3)); }), add(y_48169, Value(0.36))}), listed({({ const Value t105749[] = {a2_48167, b_48168, Value(0.2)}; call(G.mix_26, undefined, t105749, uint32_t(3)); }), add(y_48169, Value(0.22))})}), get(look7_48165, NM(856), SITE(71146))}; invoke(t105745, NM(242), SITE(71147), t105746, uint32_t(2)); }); });
}
}
return undefined;
}
// busker 27867
Value w7431(const Call& c) { (void)c;     Value o_48230 = c[0]; 
return Value(function(w7432, "", 1, {o_48230}, 0));
}
// function 32380
static Sleeper g7512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48462 = c[0]; 
Value l_48463 = listed({({ const Value t107431 = S37_48462; ({ const Value t107432[] = {TX(665), TX(35)}; invoke(t107431, NM(888), SITE(72379), t107432, uint32_t(2)); }); }), ({ const Value t107433 = S37_48462; ({ const Value t107434[] = {TX(665), TX(35)}; invoke(t107433, NM(888), SITE(72380), t107434, uint32_t(2)); }); })});
(void)({ const Value t107435 = element(l_48463, 1.0); const Value t107437 = get(t107435, NM(0), SITE(72381)); const double t107438 = (num(t107437) - 1.2); set(t107435, NM(0), Value(t107438), SITE(72382)); t107438; });
(void)(co_await Each{({ const Value t107439 = S37_48462; ({ Arr* t107440 = array(1); spread(t107440, ({ const Value t107441 = l_48463; ({ const Value t107442[] = {Value(function(w7513, "", 2, {S37_48462}, 2))}; invoke(t107441, NM(41), SITE(72383), t107442, uint32_t(1)); }); })); const Value t107440r = invoke(t107439, NM(232), SITE(72384), t107440->a, uint32_t(t107440->n)); keep(t107440); t107440r; }); })});
for (Walk t107443(listed({TX(711), TX(1035), ({ const Value t107444 = S37_48462; ({ const Value t107445[] = {TX(1021), TX(1016)}; invoke(t107444, NM(887), SITE(72385), t107445, uint32_t(2)); }); }), TX(711)})); t107443.next();) { Value p_48466 = t107443.now();
(void)(co_await Each{({ const Value t107446 = S37_48462; ({ Arr* t107447 = array(1); spread(t107447, ({ const Value t107448 = l_48463; ({ const Value t107449[] = {Value(function(w7514, "", 1, {p_48466}, 2))}; invoke(t107448, NM(41), SITE(72386), t107449, uint32_t(1)); }); })); const Value t107447r = invoke(t107446, NM(232), SITE(72387), t107447->a, uint32_t(t107447->n)); keep(t107447); t107447r; }); })});
}
(void)(co_await Each{({ const Value t107450 = S37_48462; ({ Arr* t107451 = array(1); spread(t107451, ({ const Value t107452 = l_48463; ({ const Value t107453[] = {Value(function(w7515, "", 1, {}, 2))}; invoke(t107452, NM(41), SITE(72388), t107453, uint32_t(1)); }); })); const Value t107451r = invoke(t107450, NM(232), SITE(72389), t107451->a, uint32_t(t107451->n)); keep(t107451); t107451r; }); })});
co_return undefined;
}
Value w7512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 34479
Value f7711(Value a2_49083, Value b_49084, Value l_49081, Value P14_49075) { 
return ({ const Value t109939 = l_49081; ({ const Value t109940[] = {Value(function(w7712, "", 1, {a2_49083, P14_49075, b_49084}, 2))}; invoke(t109939, NM(8), SITE(74453), t109940, uint32_t(1)); }); });
}
// lounger 34825
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value K_49382 = c[0]; Value a2_49383 = c[1]; Value x_49384 = c[2]; Value y_49385 = c[3]; Value m3_49386 = c[4]; Value t_49387 = c[5]; Value line8_49388 = c[6]; 
Value P14_49389 = ({ const Value t110457[] = {K_49382, a2_49383, x_49384, y_49385, m3_49386, line8_49388}; call(G.pen2_997, undefined, t110457, uint32_t(6)); }); Value q2_49390 = ({ const Value t110458[] = {({ const Value t110459 = get(a2_49383, NM(121), SITE(74774)); truthy(t110459) ? t110459 : TX(394); })}; call(t_49387, undefined, t110458, uint32_t(1)); });
(void)({ const Value t110460 = P14_49389; ({ const Value t110461[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_49390, Value(0.06)}; invoke(t110460, NM(195), SITE(74775), t110461, uint32_t(3)); }); });
(void)({ const Value t110462 = P14_49389; ({ const Value t110463[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_49390}; invoke(t110462, NM(195), SITE(74776), t110463, uint32_t(2)); }); });
(void)({ const Value t110464 = P14_49389; ({ const Value t110465[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_49390}; invoke(t110464, NM(195), SITE(74777), t110465, uint32_t(2)); }); });
return undefined;
}
// water 35054
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_49672 = c[0]; Value a2_49673 = c[1]; Value x_49674 = c[2]; Value y_49675 = c[3]; Value m3_49676 = c[4]; 
Value P14_49677 = ({ const Value t110867[] = {K_49672, a2_49673, x_49674, y_49675, m3_49676}; call(G.pen2_997, undefined, t110867, uint32_t(5)); }); Value u_49678 = ({ const Value t110868[] = {Value((num(get(a2_49673, NM(93), SITE(74990))) / 0.5))}; call(G.clamp5_979, undefined, t110868, uint32_t(1)); });
(void)({ const Value t110869 = get(K_49672, NM(99), SITE(74991)); invoke(t110869, NM(54), SITE(74992), nullptr, uint32_t(0)); });
(void)({ const Value t110870 = get(K_49672, NM(99), SITE(74993)); const Value t110872 = get(t110870, NM(151), SITE(74994)); const double t110873 = (num(t110872) * (1.0 - num(({ const Value t110874[] = {Value(((num(get(a2_49673, NM(93), SITE(74995))) - 0.4) / 0.4))}; call(G.clamp5_979, undefined, t110874, uint32_t(1)); })))); set(t110870, NM(151), Value(t110873), SITE(74996)); t110873; });
{ double i_49679 = 0.0;
for (; (i_49679 < 12.0); (i_49679 = (i_49679 + 1.0))) {
(void)({ const Value t110876 = P14_49677; ({ const Value t110877[] = {Value((0.1 + (num(u_49678) * (1.4 + (Jmod(i_49679, 4.0) * 0.2))))), Value(({ double t110879 = ({ double t110878 = (1.0 + (0.5 * num(u_49678))); (t110878 - ((1.6 * num(u_49678)) * num(u_49678))); }); (t110879 + (Jmod(i_49679, 5.0) * 0.1)); })), Value(0.05), ({ const Value t110880 = K_49672; ({ const Value t110881[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t110880, NM(188), SITE(74997), t110881, uint32_t(2)); }); }), Value(false)}; invoke(t110876, NM(207), SITE(74998), t110877, uint32_t(5)); }); });
} }
(void)({ const Value t110882 = get(K_49672, NM(99), SITE(74999)); invoke(t110882, NM(61), SITE(75000), nullptr, uint32_t(0)); });
return undefined;
}
// tent 35091
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_49726 = c[0]; Value a2_49727 = c[1]; Value x_49728 = c[2]; Value y_49729 = c[3]; Value m3_49730 = c[4]; Value t_49731 = c[5]; Value line8_49732 = c[6]; 
return ({ const Value t110938 = ({ const Value t110937[] = {K_49726, a2_49727, x_49728, y_49729, m3_49730, line8_49732}; call(G.pen2_997, undefined, t110937, uint32_t(6)); }); ({ const Value t110939[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t110940[] = {({ const Value t110941 = get(a2_49727, NM(121), SITE(75024)); truthy(t110941) ? t110941 : TX(6313); })}; call(t_49731, undefined, t110940, uint32_t(1)); })}; invoke(t110938, NM(242), SITE(75025), t110939, uint32_t(2)); }); });
}
// dots 35555
Value w7838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49858 = c[0]; Value x12_49859 = c[1]; Value y02_49860 = c[2]; Value y12_49861 = c[3]; Value g_49862 = c[4]; Value sd_49863 = c[5]; 
Value t_49864 = TX(26);
{ double j_49865 = 0.0; Value y_49866 = y02_49860;
for (; less(y_49866, y12_49861, 0); (void)(y_49866 = ({ Value t111567 = y_49866; add(t111567, Value((num(g_49862) * 0.8))); })), (j_49865 = (j_49865 + 1.0))) {
{ double i_49867 = 0.0; Value x_49868 = add(x02_49858, Value(((double(i32(j_49865) & i32(1.0)) * num(g_49862)) / 2.0)));
for (; less(x_49868, x12_49859, 0); (void)(x_49868 = add(x_49868, g_49862)), (i_49867 = (i_49867 + 1.0))) {
{
Value X_49869 = ({ Value t111572 = x_49868; add(t111572, Value(({ double t111571 = (num(g_49862) * 0.4); (t111571 * (num(({ const Value t111570[] = {sd_49863, Value(i_49867), Value(j_49865)}; call(G.hash_29, undefined, t111570, uint32_t(3)); })) - 0.5)); }))); }); Value Y_49870 = ({ Value t111575 = y_49866; add(t111575, Value(({ double t111574 = (num(g_49862) * 0.3); (t111574 * (num(({ const Value t111573[] = {sd_49863, Value(i_49867), Value(j_49865), Value(2.0)}; call(G.hash_29, undefined, t111573, uint32_t(4)); })) - 0.5)); }))); }); double r_49871 = (num(g_49862) * (0.2 + (0.1 * num(({ const Value t111576[] = {sd_49863, Value(i_49867), Value(j_49865), Value(3.0)}; call(G.hash_29, undefined, t111576, uint32_t(4)); })))));
(void)(t_49864 = ({ Value t111593 = t_49864; add(t111593, glue({TX(2295), ({ const Value t111577 = add(X_49869, Value(r_49871)); ({ const Value t111578[] = {Value(3.0)}; invoke(t111577, NM(145), SITE(75512), t111578, uint32_t(1)); }); }), TX(183), ({ const Value t111579 = Y_49870; ({ const Value t111580[] = {Value(3.0)}; invoke(t111579, NM(145), SITE(75513), t111580, uint32_t(1)); }); }), TX(1751), ({ const Value t111581 = X_49869; ({ const Value t111582[] = {Value(3.0)}; invoke(t111581, NM(145), SITE(75514), t111582, uint32_t(1)); }); }), TX(183), ({ const Value t111583 = add(Y_49870, Value((r_49871 * 0.8))); ({ const Value t111584[] = {Value(3.0)}; invoke(t111583, NM(145), SITE(75515), t111584, uint32_t(1)); }); }), TX(1751), ({ const Value t111585 = Value((num(X_49869) - r_49871)); ({ const Value t111586[] = {Value(3.0)}; invoke(t111585, NM(145), SITE(75516), t111586, uint32_t(1)); }); }), TX(183), ({ const Value t111587 = Y_49870; ({ const Value t111588[] = {Value(3.0)}; invoke(t111587, NM(145), SITE(75517), t111588, uint32_t(1)); }); }), TX(1751), ({ const Value t111589 = X_49869; ({ const Value t111590[] = {Value(3.0)}; invoke(t111589, NM(145), SITE(75518), t111590, uint32_t(1)); }); }), TX(183), ({ const Value t111591 = Value((num(Y_49870) - (r_49871 * 0.8))); ({ const Value t111592[] = {Value(3.0)}; invoke(t111591, NM(145), SITE(75519), t111592, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
} }
return t_49864;
}
// function 36310
Value w7857(const Call& c) { (void)c;     Value a2_49938 = c[0]; Value q2_49939 = c[1]; 
return add(a2_49938, element(q2_49939, 1.0));
}
// see3 36368
Value f7861(double gap3_49987, Value v2_49988, Value L2_49989, Box* t_49985) { 
if (((gap3_49987 < ((-num(L2_49989)) - 0.8)) || less(v2_49988, Value(0.3), 0))) {
return undefined;
}
if ((gap3_49987 < 0.6)) {
{
(void)(t_49985->v = Value(0.0));
return undefined;
}
}
double q2_49990 = (gap3_49987 / num(v2_49988));
if (((((num(v2_49988) * num(v2_49988)) / (2.0 * gap3_49987)) > 6.5) || (q2_49990 < 0.8))) {
(void)(t_49985->v = Value(Jmin(num(t_49985->v), q2_49990)));
}
return undefined;
}
// lamp2 37689
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50117 = c[0]; Value dim6_50118 = c[1]; 
double up6_50119 = ({ double t112062 = std::sin(({ Value t112061 = ({ const Value t112060[] = {add(f3_50117, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t112060, uint32_t(3)); }); (num(t112061) * G.RAD3_1044); })); (t112062 / std::sin((48.0 * G.RAD3_1044))); }); Value seen2_50120 = ({ const Value t112063[] = {Value((2.0 * num(f3_50117)))}; call(G.round3_1050, undefined, t112063, uint32_t(1)); }); double coat3_50121 = ({ double t112066 = (0.05 + (0.15 * num(({ const Value t112064[] = {Value(5.0), Value(14.0), f3_50117}; call(G.soft2_1046, undefined, t112064, uint32_t(3)); })))); (t112066 + (0.3 * Jpow(std::sin(({ double t112065 = Jmax(0.0, (num(f3_50117) - 3.0)); (t112065 * G.RAD3_1044); })), 2.0))); });
return listed({({ const Value t112067[] = {Value(({ double t112069 = (coat3_50121 * num(seen2_50120)); (t112069 + (0.08 * num(({ const Value t112068[] = {Value(20.0), Value(70.0), f3_50117}; call(G.soft2_1046, undefined, t112068, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1045, undefined, t112067, uint32_t(3)); }), ({ const Value t112070[] = {Value(({ double t112074 = ((up6_50119 < 1.0) ? (((1.0 - up6_50119) * 0.82) * num(dim6_50118)) : 0.0); (t112074 + ({ double t112073 = (0.1 * (1.0 - num(({ const Value t112071[] = {Value(0.03), Value(0.3), seen2_50120}; call(G.soft2_1046, undefined, t112071, uint32_t(3)); })))); (t112073 * num(({ const Value t112072[] = {Value((-24.0)), Value((-4.0)), f3_50117}; call(G.soft2_1046, undefined, t112072, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1045, undefined, t112070, uint32_t(3)); })});
}
// lineTo 41054
Value w7945(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50376 = c[0]; Value y_50377 = c[1]; 
(void)({ Value t112561 = add(x_50376, ox_50357->v); f7943(t112561, add(y_50377, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112562 = p_50353; ({ const Value t112563[] = {add(x_50376, ox_50357->v), add(y_50377, oy_50358->v)}; invoke(t112562, NM(138), SITE(76186), t112563, uint32_t(2)); }); });
return undefined;
}
// vivid 41282
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50456 = c[0]; 
return ({ const Value t112744 = G.VIV_1127; const Value t112745 = h4_50456; Value t112743 = element(t112744, t112745); if (t112743.none()) { t112743 = ({ const Value t112746 = Value(function(w7979, "", 0, {h4_50456}, 2)); call(t112746, undefined, nullptr, uint32_t(0)); }); put(t112744, t112745, t112743); } t112743; });
}
// ageOf 43585
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value w_51041 = c[0]; 
Value a2_51042 = ({ const Value t113878 = G.own4_1169; ({ const Value t113879[] = {w_51041}; invoke(t113878, NM(147), SITE(76916), t113879, uint32_t(1)); }); });
if (!truthy(a2_51042)) {
(void)({ const Value t113880 = G.own4_1169; ({ const Value t113881[] = {w_51041, (a2_51042 = ({ const Value t113882[] = {w_51041}; construct(G.Age_1168, t113882, uint32_t(1)); }))}; invoke(t113880, NM(150), SITE(76917), t113881, uint32_t(2)); }); });
}
return a2_51042;
}
// wo 44236
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value x_51163 = c[0]; Value y_51164 = c[1]; 
return ({ const Value t113995[] = {G.G4_1189, x_51163, y_51164}; call(G.read2_1195, undefined, t113995, uint32_t(3)); });
}
// pour 44534
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51284 = c[0]; Value seed2_51285 = c[1]; Value ph_51286 = c[2]; 
Value r_51287 = ({ const Value t114191[] = {seed2_51285, Value(18.0)}; call(G.dice4_1202, undefined, t114191, uint32_t(2)); }); Value s2_51288 = ({ const Value t114192[] = {seed2_51285, Value(5.0)}; call(G.hash_29, undefined, t114192, uint32_t(2)); }); Value lean5_51289 = ({ const Value t114193[] = {Value(0.1), Value(0.42)}; call(r_51287, undefined, t114193, uint32_t(2)); }); double n3_51290 = (less(call(r_51287, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C3_51291 = Value(array());
{ double i_51293 = 0.0;
for (; (i_51293 < n3_51290); (i_51293 = (i_51293 + 1.0))) {
(void)({ const Value t114195 = C3_51291; ({ const Value t114196[] = {listed({Value(({ double t114198 = (num(W6_51284) * ((n3_51290 > 1.0) ? (0.33 + (0.34 * i_51293)) : 0.48)); (t114198 + (num(({ const Value t114197[] = {Value((-0.05)), Value(0.05)}; call(r_51287, undefined, t114197, uint32_t(2)); })) * num(W6_51284))); })), Value((num(W6_51284) * num(({ const Value t114199[] = {Value(0.09), Value(0.15)}; call(r_51287, undefined, t114199, uint32_t(2)); })))), ({ const Value t114200[] = {Value(0.7), Value(1.0)}; call(r_51287, undefined, t114200, uint32_t(2)); })})}; invoke(t114195, NM(5), SITE(76990), t114196, uint32_t(1)); }); });
} }
double reach5_51292 = ({ Value t114202 = ({ const Value t114201[] = {Value(0.0), Value(0.35)}; call(r_51287, undefined, t114201, uint32_t(2)); }); (num(t114202) * (less(call(r_51287, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8133, "", 2, {lean5_51289, s2_51288, ph_51286, C3_51291, Value(reach5_51292)}, 2));
}
// when 46524
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52072 = c[0]; 
return ({ const Value t115991[] = {get(q2_52072, NM(92), SITE(78283)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t115991, uint32_t(3)); });
}
// yard 46909
Value w8275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52233 = c[0]; Value i_52234 = c[1]; 
Value y_52235 = ({ const Value t116566 = get(self, NM(2709), SITE(78719)); ({ const Value t116567[] = {i_52234}; invoke(t116566, NM(147), SITE(78720), t116567, uint32_t(1)); }); });
if (({ Value t116568 = y_52235; !equal(t116568, ({ 0.0; undefined; })); })) {
return y_52235;
}
double G14_52236 = 620.0; Value S37_52237 = get(get(self, NM(32), SITE(78721)), NM(72), SITE(78722)); double X_52238 = (num(({ Value t116570 = add(i_52234, Value(0.15)); add(t116570, Value((0.7 * num(({ const Value t116569[] = {S37_52237, Value(1301.0), i_52234}; call(G.hash_29, undefined, t116569, uint32_t(3)); }))))); })) * G14_52236); Value p_52239 = ({ const Value t116571 = get(self, NM(32), SITE(78723)); ({ const Value t116572[] = {Value(X_52238), Value(12.0)}; invoke(t116571, NM(6), SITE(78724), t116572, uint32_t(2)); }); }); Value R3_52240 = ({ const Value t116574 = ({ Value t116573 = get(K_52233, NM(344), SITE(78725)); element(t116573, get(p_52239, NM(348), SITE(78726))); }); truthy(t116574) ? t116574 : Value(object()); }); bool far6_52241 = less(({ const Value t116575[] = {({ const Value t116576 = get(self, NM(32), SITE(78727)); ({ const Value t116577[] = {Value(X_52238)}; invoke(t116576, NM(87), SITE(78728), t116577, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116575, uint32_t(1)); }), Value(41.0), 1); double z_52242 = (far6_52241 ? (62.0 + (6.0 * num(({ const Value t116578[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116578, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t116579[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116579, uint32_t(3)); })))));
(void)(y_52235 = null);
if (truthy(({ const bool t116583 = (((((((less(({ const Value t116580[] = {S37_52237, Value(1302.0), i_52234}; call(G.hash_29, undefined, t116580, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_52239, NM(427), SITE(78729)))) && !truthy(get(p_52239, NM(460), SITE(78730)))) && !truthy(get(p_52239, NM(66), SITE(78731)))) && !truthy(get(R3_52240, NM(434), SITE(78732)))) && !truthy(get(R3_52240, NM(390), SITE(78733)))) && !truthy(get(R3_52240, NM(66), SITE(78734)))) && less(get(p_52239, NM(338), SITE(78735)), Value(1500.0), 0)); !t116583 ? Value(t116583) : ({ const Value t116581 = K_52233; ({ const Value t116582[] = {Value(X_52238), Value(75.0)}; invoke(t116581, NM(269), SITE(78736), t116582, uint32_t(2)); }); }); }))) {
(void)(y_52235 = made(SHAPE(1420), {Value(X_52238), Value(z_52242), i_52234, ({ const Value t116584[] = {get(get(self, NM(32), SITE(78737)), NM(62), SITE(78738))}; call(G.LANDSCAPE_1290, undefined, t116584, uint32_t(1)); }), Value(function(w8276, "h", 1, {S37_52237, i_52234}, 2))}));
}
if (less(get(get(self, NM(2709), SITE(78739)), NM(148), SITE(78740)), Value(80.0), 1)) {
(void)({ const Value t116585 = get(self, NM(2709), SITE(78741)); invoke(t116585, NM(149), SITE(78742), nullptr, uint32_t(0)); });
}
(void)({ const Value t116586 = get(self, NM(2709), SITE(78743)); ({ const Value t116587[] = {i_52234, y_52235}; invoke(t116586, NM(150), SITE(78744), t116587, uint32_t(2)); }); });
return y_52235;
}
// function 47048
Value w8289(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const Value here3_52257 = c.fn->held_()[1]; const Value L2_52258 = c.fn->held_()[2]; const Value st4_52264 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value h4_52263 = c.fn->held_()[5];   
(void)({ const Value t116796 = c2_52256; invoke(t116796, NM(132), SITE(78890), nullptr, uint32_t(0)); });
(void)({ const Value t116797 = c2_52256; ({ const Value t116798[] = {Value(0.0), Value(0.7)}; invoke(t116797, NM(139), SITE(78891), t116798, uint32_t(2)); }); });
(void)({ const Value t116799 = c2_52256; ({ const Value t116800[] = {Value(0.0), Value(2.3)}; invoke(t116799, NM(138), SITE(78892), t116800, uint32_t(2)); }); });
(void)({ const Value t116801 = c2_52256; invoke(t116801, NM(136), SITE(78893), nullptr, uint32_t(0)); });
{
double F6_52296 = ({ Value t116805 = ({ const Value t116802[] = {get(here3_52257, NM(463), SITE(78894)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t116802, uint32_t(3)); }); Value t116806 = ({ const Value t116803[] = {get(L2_52258, NM(179), SITE(78895)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t116803, uint32_t(3)); }); Jmax(Jmax(num(t116805), num(t116806)), num(({ const Value t116804[] = {st4_52264, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t116804, uint32_t(3)); }))); });
(void)({ const Value t116807 = c2_52256; ({ const Value t116808[] = {Value(0.0), Value((1.9 - (0.45 * F6_52296)))}; invoke(t116807, NM(153), SITE(78896), t116808, uint32_t(2)); }); });
(void)({ const Value t116809[] = {c2_52256, ({ const Value t116810[] = {Value(1.2), Value(0.15), Value(F6_52296)}; call(G.mix_26, undefined, t116810, uint32_t(3)); }), ({ const Value t116811[] = {Value(0.5), Value(1.05), Value(F6_52296)}; call(G.mix_26, undefined, t116811, uint32_t(3)); })}; call(G.awning_1291, undefined, t116809, uint32_t(3)); });
(void)({ const Value t116814 = ({ const Value t116812[] = {(less(({ const Value t116813[] = {Value(4.0)}; call(h4_52263, undefined, t116813, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52261, undefined, t116812, uint32_t(1)); }); set(c2_52256, NM(49), t116814, SITE(78897)); t116814; });
(void)({ const Value t116815 = c2_52256; invoke(t116815, NM(134), SITE(78898), nullptr, uint32_t(0)); });
(void)({ const Value t116816 = c2_52256; invoke(t116816, NM(136), SITE(78899), nullptr, uint32_t(0)); });
}
return undefined;
}
// foot7 47449
Value w8323(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_52440 = c.fn->held_()[0]; const double slim2_52455 = num(c.fn->held_()[1]); const Value time_52446 = c.fn->held_()[2]; const Value c2_52441 = c.fn->held_()[3]; const Value K_52439 = c.fn->held_()[4]; const Value z_52448 = c.fn->held_()[5]; const double m3_52449 = num(c.fn->held_()[6]); const Value soil_52460 = c.fn->held_()[7]; const double dusty2_52466 = num(c.fn->held_()[8]); const Value G14_52450 = c.fn->held_()[9];  Value front5_52498 = c[0]; Value a2_52499 = c[1]; 
double R3_52500 = (num(get(q2_52440, NM(97), SITE(79449))) * slim2_52455);
{ double i_52501 = 0.0;
for (; (i_52501 < 14.0); (i_52501 = (i_52501 + 1.0))) {
{
const Value t117486 = listOf(f46(time_52446, Value(0.45), Value(i_52501), Value(86.0))); Value u_52502 = element(t117486, 0.0); Value r_52503 = element(t117486, 1.0); double an2_52504 = ({ double t117489 = ({ Value t117488 = ({ const Value t117487[] = {Value(1.0)}; call(r_52503, undefined, t117487, uint32_t(1)); }); (num(t117488) * G.TAU26_1287); }); (t117489 + (num(time_52446) * 1.7)); }); bool F6_52505 = (std::sin(an2_52504) > 0.0);
if (!equal(Value(F6_52505), front5_52498)) {
continue;
}
double d_52506 = ((R3_52500 * (1.1 + (1.6 * num(u_52502)))) + 6.0);
(void)({ const Value t117490 = get(self, NM(141), SITE(79450)); ({ const Value t117491[] = {c2_52441, add(({ const Value t117492 = K_52439; ({ const Value t117493[] = {get(q2_52440, NM(76), SITE(79451)), z_52448}; invoke(t117492, NM(260), SITE(79452), t117493, uint32_t(2)); }); }), Value(((std::cos(an2_52504) * d_52506) * m3_52449))), f8317(Value((4.0 + ((34.0 * num(u_52502)) * (1.0 + (R3_52500 / 40.0))))), K_52439, G14_52450, z_52448), Value(((((R3_52500 * 1.1) + 20.0) * m3_52449) * (0.7 + (0.8 * num(u_52502))))), Value((((15.0 + (R3_52500 * 0.7)) * m3_52449) * num(add(Value(0.6), u_52502)))), soil_52460, Value(((num(a2_52499) * (1.0 - num(u_52502))) * dusty2_52466))}; invoke(t117490, NM(59), SITE(79453), t117491, uint32_t(7)); }); });
}
} }
return undefined;
}
// un 48390
Value w8390(const Call& c) { (void)c;     Value s2_53378 = c[0]; Value r_53379 = c[1]; 
Value b_53380 = ({ const Value t118961[] = {s2_53378}; call(global(NM(2740), SITE(80724)), undefined, t118961, uint32_t(1)); }); Value n3_53381 = lengthOf(r_53379, SITE(80725)); Value f3_53382 = ({ const Value t118962[] = {lengthOf(b_53380, SITE(80726))}; construct(global(NM(485), SITE(80727)), t118962, uint32_t(1)); });
{ double i_53383 = 0.0;
for (; ({ double t118964 = i_53383; less(Value(t118964), lengthOf(b_53380, SITE(80728)), 0); }); (i_53383 = (i_53383 + 1.0))) {
{
const Value t118965 = listOf(element(r_53379, Jmod(i_53383, num(n3_53381)))); Value lo_53384 = element(t118965, 0.0); Value hi_53385 = element(t118965, 1.0);
(void)({ double t118970 = i_53383; ({ const Value t118969 = add(lo_53384, Value((({ double t118968 = (num(hi_53385) - num(lo_53384)); (t118968 * num(({ const Value t118966 = b_53380; ({ const Value t118967[] = {Value(i_53383)}; invoke(t118966, NM(122), SITE(80729), t118967, uint32_t(1)); }); }))); }) / 255.0))); put(f3_53382, Value(t118970), t118969); t118969; }); });
}
} }
return f3_53382;
}
// draw 49035
Value w8439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53554 = c[0]; Value key7_53555 = c[1]; Value x_53556 = c[2]; Value y_53557 = c[3]; Value m3_53558 = c[4]; Value box10_53559 = c[5]; Value turn4_53560 = c[6]; Value paint4_53561 = c[7]; Value again3_53562 = c[8]; Value t119307 = c[9]; if (t119307.undef()) t119307 = Value(1000000000.0); Value high4_53563 = t119307; 
if (truthy(({ const Value t119310 = ({ const Value t119308 = get(self, NM(1914), SITE(80871)); ({ const Value t119309[] = {key7_53555}; invoke(t119308, NM(10), SITE(80872), t119309, uint32_t(1)); }); }); truthy(t119310) ? t119310 : Value(equal(Value(kindOf(globalOr(NM(30)))), TX(24))); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value e_53564 = ({ const Value t119311 = get(self, NM(191), SITE(80873)); ({ const Value t119312[] = {key7_53555}; invoke(t119311, NM(147), SITE(80874), t119312, uint32_t(1)); }); });
if (truthy(({ const Value t119314 = e_53564; !truthy(t119314) ? t119314 : Value(({ Value t119313 = get(get(e_53564, NM(290), SITE(80875)), NM(247), SITE(80876)); !equal(t119313, (equal(get(c2_53554, NM(278), SITE(80878)), Value(true)) ? get(c2_53554, NM(247), SITE(80877)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t119315 = self; ({ const Value t119316[] = {key7_53555, e_53564}; invoke(t119315, NM(881), SITE(80879), t119316, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
if (truthy(e_53564)) {
{
(void)({ Value t119318 = e_53564; ({ const Value t119317 = get(self, NM(86), SITE(80880)); set(t119318, NM(2676), t119317, SITE(80881)); t119317; }); });
(void)({ const Value t119319 = m3_53558; set(e_53564, NM(2744), t119319, SITE(80882)); t119319; });
if ((({ Value t119320 = get(e_53564, NM(603), SITE(80883)); less(t119320, element(box10_53559, 1.0), 0); }) && less(get(e_53564, NM(603), SITE(80884)), high4_53563, 0))) {
{
(void)({ const Value t119321 = self; ({ const Value t119322[] = {key7_53555, e_53564}; invoke(t119321, NM(881), SITE(80885), t119322, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
}
}
if (!truthy(e_53564)) {
{
Value d_53566 = get(self, NM(755), SITE(80886)); double up6_53567 = ({ Value t119323 = element(box10_53559, 1.0); Jmin(num(t119323), num(add(high4_53563, Value((60.0 / num(m3_53558)))))); }); double ox_53568 = (std::ceil((((-num(element(box10_53559, 0.0))) * num(m3_53558)) * num(d_53566))) + 3.0); double oy_53569 = (std::ceil(((up6_53567 * num(m3_53558)) * num(d_53566))) + 3.0); double W6_53570 = ((ox_53568 + std::ceil(((num(element(box10_53559, 2.0)) * num(m3_53558)) * num(d_53566)))) + 3.0); double H5_53571 = ((oy_53569 + std::ceil(((num(element(box10_53559, 3.0)) * num(m3_53558)) * num(d_53566)))) + 3.0);
if ((((!((W6_53570 > 0.0) && (H5_53571 > 0.0)) || ((W6_53570 * H5_53571) > G.BIG3_1370)) || less(get(self, NM(37), SITE(80887)), Value(0.0), 2)) || ({ Value t119324 = add(get(self, NM(2742), SITE(80888)), Value(((W6_53570 * H5_53571) * 4.0))); less(t119324, Value(G.MOST7_1369), 1); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value el2_53572 = (equal(get(c2_53554, NM(278), SITE(80893)), Value(true)) ? ({ const Value t119325 = get(c2_53554, NM(247), SITE(80889)); ({ const Value t119326[] = {Value(W6_53570), Value(H5_53571)}; invoke(t119325, NM(1172), SITE(80890), t119326, uint32_t(2)); }); }) : ({ const Value t119327 = global(NM(30), SITE(80891)); ({ const Value t119328[] = {TX(303)}; invoke(t119327, NM(591), SITE(80892), t119328, uint32_t(1)); }); }));
(void)({ const double t119329 = W6_53570; set(el2_53572, NM(51), Value(t119329), SITE(80894)); t119329; });
(void)({ const double t119330 = H5_53571; set(el2_53572, NM(338), Value(t119330), SITE(80895)); t119330; });
Value X_53573 = ({ const Value t119331 = el2_53572; ({ const Value t119332[] = {TX(304)}; invoke(t119331, NM(592), SITE(80896), t119332, uint32_t(1)); }); });
if (!truthy(X_53573)) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
(void)(e_53564 = made(SHAPE(1429), {el2_53572, X_53573, Value(up6_53567), Value(W6_53570), Value(H5_53571), Value(ox_53568), Value(oy_53569), m3_53558, m3_53558, null, null, get(self, NM(86), SITE(80897))}));
if (truthy(({ const Value t119333 = self; ({ const Value t119334[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119333, NM(134), SITE(80898), t119334, uint32_t(5)); }); }))) {
{
(void)({ const Value t119335 = get(self, NM(1914), SITE(80899)); ({ const Value t119336[] = {key7_53555}; invoke(t119335, NM(432), SITE(80900), t119336, uint32_t(1)); }); });
(void)({ const double t119338 = ({ const double t119337 = 0.0; set(el2_53572, NM(338), Value(t119337), SITE(80901)); t119337; }); set(el2_53572, NM(51), Value(t119338), SITE(80902)); t119338; });
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t119339 = get(self, NM(191), SITE(80903)); ({ const Value t119340[] = {key7_53555, e_53564}; invoke(t119339, NM(150), SITE(80904), t119340, uint32_t(2)); }); });
(void)({ const Value t119341 = self; const Value t119343 = get(t119341, NM(2742), SITE(80905)); const Value t119344 = add(t119343, Value(((W6_53570 * H5_53571) * 4.0))); set(t119341, NM(2742), t119344, SITE(80906)); t119344; });
}
} else {
if (truthy(({ const bool t119348 = (less(get(self, NM(37), SITE(80907)), Value(0.0), 1) && ({ Value t119345 = get(e_53564, NM(6), SITE(80908)); !equal(t119345, get(self, NM(86), SITE(80909))); })); !t119348 ? Value(t119348) : ({ const Value t119346 = self; ({ const Value t119347[] = {e_53564}; invoke(t119346, NM(359), SITE(80910), t119347, uint32_t(1)); }); }); }))) {
{
double q3_53574 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80911))));
if (((q3_53574 > 1.03) || (q3_53574 < 0.97))) {
{
(void)({ const Value t119349 = self; ({ const Value t119350[] = {key7_53555, e_53564}; invoke(t119349, NM(881), SITE(80912), t119350, uint32_t(2)); }); });
return ({ const Value t119351 = self; ({ const Value t119352[] = {c2_53554, key7_53555, x_53556, y_53557, m3_53558, box10_53559, turn4_53560, paint4_53561, again3_53562, high4_53563}; invoke(t119351, NM(271), SITE(80913), t119352, uint32_t(10)); }); });
}
}
(void)({ const Value t119353 = m3_53558; set(e_53564, NM(191), t119353, SITE(80914)); t119353; });
(void)({ const Value t119354 = get(e_53564, NM(76), SITE(80915)); ({ const Value t119355[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t119354, NM(1008), SITE(80916), t119355, uint32_t(6)); }); });
(void)({ const Value t119356 = get(e_53564, NM(76), SITE(80917)); ({ const Value t119357[] = {Value(0.0), Value(0.0), get(e_53564, NM(736), SITE(80918)), get(e_53564, NM(176), SITE(80919))}; invoke(t119356, NM(1687), SITE(80920), t119357, uint32_t(4)); }); });
(void)({ const Value t119358 = self; ({ const Value t119359[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119358, NM(134), SITE(80921), t119359, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_53564, NM(474), SITE(80922)), NM(1108), SITE(80923)), SITE(80924)))) {
(void)({ const Value t119360[] = {get(get(e_53564, NM(474), SITE(80925)), NM(1108), SITE(80926))}; call(again3_53562, undefined, t119360, uint32_t(1)); });
}
double q2_53565 = ({ double t119361 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80927)))); (t119361 / num(get(self, NM(755), SITE(80928)))); });
(void)({ const Value t119362 = c2_53554; ({ const Value t119363[] = {get(e_53564, NM(290), SITE(80929)), Value((num(x_53556) - (num(get(e_53564, NM(2745), SITE(80930))) * q2_53565))), Value((num(y_53557) - (num(get(e_53564, NM(2746), SITE(80931))) * q2_53565))), Value((num(get(e_53564, NM(736), SITE(80932))) * q2_53565)), Value((num(get(e_53564, NM(176), SITE(80933))) * q2_53565))}; invoke(t119362, NM(152), SITE(80934), t119363, uint32_t(5)); }); });
({ const Value t119364 = self; const Value t119366 = get(t119364, NM(295), SITE(80935)); const double t119367 = (num(t119366) + 1.0); set(t119364, NM(295), Value(t119367), SITE(80936)); t119367; });
if (truthy(lengthOf(get(e_53564, NM(474), SITE(80937)), SITE(80938)))) {
(void)({ const Value t119368[] = {get(e_53564, NM(474), SITE(80939))}; call(again3_53562, undefined, t119368, uint32_t(1)); });
}
return undefined;
}
// cypress 53818
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53965 = c[0]; Value a2_53966 = c[1]; Value b_53967 = c[2]; Value h4_53968 = c[3]; Value t120154 = c[4]; if (t120154.undef()) t120154 = Value(0.0); Value n3_53969 = t120154; 
double w_53970 = (num(h4_53968) * (0.085 + (0.02 * double(i32(num(n3_53969)) & i32(1.0))))); double N8_53971 = (((num(h4_53968) * num(get(P14_53965, NM(191), SITE(81440)))) > 40.0) ? 14.0 : 6.0); Value L__53973 = Value(array()); Value R__53974 = Value(array());
{ double e_53976 = 0.0;
for (; (e_53976 <= N8_53971); (e_53976 = (e_53976 + 1.0))) {
{
double u_53977 = (e_53976 / N8_53971);
(void)({ const Value t120156 = L__53973; ({ const Value t120157[] = {listed({Value((num(a2_53966) - f8510(u_53977, w_53970, n3_53969))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120156, NM(5), SITE(81441), t120157, uint32_t(1)); }); });
(void)({ const Value t120158 = R__53974; ({ const Value t120159[] = {listed({add(a2_53966, Value((f8510(u_53977, w_53970, n3_53969) * 0.97))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120158, NM(942), SITE(81442), t120159, uint32_t(1)); }); });
}
} }
(void)({ const Value t120160 = P14_53965; ({ const Value t120161[] = {Value((num(a2_53966) - 0.16)), Value((num(b_53967) - 0.2)), Value(0.32), Value((num(h4_53968) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t120160, NM(204), SITE(81443), t120161, uint32_t(6)); }); });
(void)({ const Value t120162 = P14_53965; ({ const Value t120163[] = {({ Arr* t120164 = array(2); spread(t120164, L__53973); spread(t120164, R__53974); Value{t120164}; }), ({ const Value t120165 = get(P14_53965, NM(956), SITE(81444)); ({ const Value t120166[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t120165, NM(245), SITE(81445), t120166, uint32_t(2)); }); })}; invoke(t120162, NM(203), SITE(81446), t120163, uint32_t(2)); }); });
(void)({ const Value t120167 = P14_53965; ({ const Value t120168[] = {({ Arr* t120169 = array(3); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), add(b_53967, Value((num(h4_53968) * 0.97)))})); spread(t120169, R__53974); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), b_53967})); Value{t120169}; }), Value(0.16)}; invoke(t120167, NM(210), SITE(81447), t120168, uint32_t(2)); }); });
if ((N8_53971 > 6.0)) {
{
Value l_53978 = Value(array()); Value d_53979 = Value(array());
{ double e_53980 = 0.0;
for (; (e_53980 < 26.0); (e_53980 = (e_53980 + 1.0))) {
{
double u_53981 = (0.05 + ((0.84 * num(({ double t120172 = e_53980; add(Value(t120172), ({ const Value t120171[] = {n3_53969, Value(e_53980), Value(6.0)}; call(G.hash_29, undefined, t120171, uint32_t(3)); })); }))) / 26.0)); Value x_53982 = add(a2_53966, Value(({ double t120174 = (f8510(u_53981, w_53970, n3_53969) * 1.5); (t120174 * (num(({ const Value t120173[] = {n3_53969, Value(e_53980), Value(7.0)}; call(G.hash_29, undefined, t120173, uint32_t(3)); })) - 0.5)); }))); double s2_53983 = (w_53970 * (0.16 + (0.14 * num(({ const Value t120175[] = {n3_53969, Value(e_53980), Value(8.0)}; call(G.hash_29, undefined, t120175, uint32_t(3)); })))));
(void)({ const Value t120176 = (truthy(double(i32(e_53980) & i32(1.0))) ? l_53978 : d_53979); ({ const Value t120177[] = {listed({listed({Value((num(x_53982) - s2_53983)), add(b_53967, Value((num(h4_53968) * u_53981)))}), listed({x_53982, add(add(b_53967, Value((num(h4_53968) * u_53981))), Value((s2_53983 * 1.1)))}), listed({add(x_53982, Value(s2_53983)), Value((num(add(b_53967, Value((num(h4_53968) * u_53981)))) - (s2_53983 * 0.2)))})})}; invoke(t120176, NM(5), SITE(81448), t120177, uint32_t(1)); }); });
}
} }
(void)({ const Value t120178 = P14_53965; ({ const Value t120179[] = {d_53979, ({ const Value t120180 = get(P14_53965, NM(956), SITE(81449)); ({ const Value t120181[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t120180, NM(188), SITE(81450), t120181, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81451))))))}; invoke(t120178, NM(205), SITE(81452), t120179, uint32_t(3)); }); });
(void)({ const Value t120182 = P14_53965; ({ const Value t120183[] = {l_53978, ({ const Value t120184 = get(P14_53965, NM(956), SITE(81453)); ({ const Value t120185[] = {({ const Value t120186 = get(get(P14_53965, NM(956), SITE(81454)), NM(190), SITE(81455)); ({ const Value t120187[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t120186, NM(229), SITE(81456), t120187, uint32_t(1)); }); }), Value(0.4)}; invoke(t120184, NM(188), SITE(81457), t120185, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81458))))))}; invoke(t120182, NM(205), SITE(81459), t120183, uint32_t(3)); }); });
}
}
return undefined;
}
// engadin 55278
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value K_54921 = c[0]; Value x_54922 = c[1]; Value y_54923 = c[2]; Value m3_54924 = c[3]; Value o_54925 = c[4]; 
Value r_54926 = Value(function(w8663, "r", 1, {o_54925}, 2)); Value P14_54927 = f89(K_54921, made(SHAPE(29), {x_54922, y_54923, m3_54924, ({ const Value t122609[] = {K_54921}; call(G.near_332, undefined, t122609, uint32_t(1)); }), get(K_54921, NM(196), SITE(82928)), r_54926}), undefined); Value w_54928 = get(o_54925, NM(32), SITE(82929)); double H5_54929 = (8.6 + (2.4 * num(f8663(Value(1.0), o_54925)))); Value wall4_54930 = ({ Value t122610 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t122610, double(i32((num(f8663(Value(2.0), o_54925)) * 4.0)) | i32(0.0))); }); Value dark4_54931 = ({ const Value t122611 = wall4_54930; ({ const Value t122612[] = {Value(function(w8664, "", 1, {}, 2))}; invoke(t122611, NM(41), SITE(82930), t122612, uint32_t(1)); }); }); double rise_54932 = (num(w_54928) * 0.2);
(void)({ const Value t122613 = P14_54927; ({ const Value t122614[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value((H5_54929 + rise_54932))}), listed({w_54928, Value(H5_54929)}), listed({w_54928, Value((-0.3))})}), wall4_54930}; invoke(t122613, NM(203), SITE(82931), t122614, uint32_t(2)); }); });
if (less(m3_54924, Value(3.0), 1)) {
{
Value l_54938 = Value(array());
for (Walk t122615(listed({Value(0.35), Value((num(w_54928) - 1.25))})); t122615.next();) { Value a3_54939 = t122615.now();
{ double e_54940 = 0.0;
for (; (e_54940 < ((H5_54929 / 0.9) - 1.0)); (e_54940 = (e_54940 + 1.0))) {
{
(void)({ const Value t122617 = l_54938; ({ const Value t122618[] = {listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))})}), listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))})})}; invoke(t122617, NM(5), SITE(82932), t122618, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t122619 = P14_54927; ({ const Value t122620[] = {l_54938, dark4_54931, Value(0.8)}; invoke(t122619, NM(205), SITE(82933), t122620, uint32_t(3)); }); });
(void)({ const Value t122621 = P14_54927; ({ const Value t122622[] = {listed({({ const Value t122623 = global(NM(126), SITE(82934)); ({ const Value t122624[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8665, "", 2, {w_54928, Value(H5_54929)}, 2))}; invoke(t122623, NM(127), SITE(82935), t122624, uint32_t(2)); }); })}), dark4_54931, Value(0.9)}; invoke(t122621, NM(205), SITE(82936), t122622, uint32_t(3)); }); });
(void)({ const Value t122625 = P14_54927; ({ const Value t122626[] = {Value((num(w_54928) / 2.0)), Value((H5_54929 + (rise_54932 * 0.3))), Value(0.75), null}; invoke(t122625, NM(207), SITE(82937), t122626, uint32_t(4)); }); });
(void)({ const Value t122627 = P14_54927; ({ const Value t122628[] = {({ const Value t122629 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t122630[] = {Value(function(w8666, "", 1, {w_54928, Value(H5_54929), Value(rise_54932)}, 2))}; invoke(t122629, NM(41), SITE(82938), t122630, uint32_t(1)); }); }), dark4_54931, Value(0.8)}; invoke(t122627, NM(205), SITE(82939), t122628, uint32_t(3)); }); });
}
}
double nx_54933 = Jmax(3.0, Jround((num(w_54928) / 3.2))); double d_54934 = ((num(w_54928) - 3.0) / nx_54933);
{ double f3_54944 = 0.0;
for (; (f3_54944 < 3.0); (f3_54944 = (f3_54944 + 1.0))) {
{ double e_54945 = 0.0;
for (; (e_54945 < nx_54933); (e_54945 = (e_54945 + 1.0))) {
{
if (truthy(({ const bool t122635 = !truthy(f3_54944); !t122635 ? Value(t122635) : ({ const bool t122634 = (e_54945 == 1.0); t122634 ? Value(t122634) : ({ const bool t122633 = (e_54945 == (nx_54933 - 1.0)); !t122633 ? Value(t122633) : get(o_54925, NM(331), SITE(82940)); }); }); }))) {
continue;
}
double a3_54946 = (1.5 + (d_54934 * (e_54945 + 0.5))); double b_54947 = (1.1 + (f3_54944 * 2.75));
(void)({ const Value t122636 = P14_54927; ({ const Value t122637[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_54924, Value(3.0), 1))}; invoke(t122636, NM(203), SITE(82941), t122637, uint32_t(3)); }); });
(void)({ const Value t122638 = P14_54927; ({ const Value t122639[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.48)), Value(b_54947)}), listed({Value((a3_54946 - 0.48)), Value((b_54947 + 1.05))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))})}), dark4_54931, Value(false)}; invoke(t122638, NM(203), SITE(82942), t122639, uint32_t(3)); }); });
(void)({ const Value t122640 = P14_54927; ({ const Value t122641[] = {Value((a3_54946 - 0.48)), Value(b_54947), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t122643 = ({ Value t122642 = get(o_54925, NM(72), SITE(82943)); add(t122642, Value((f3_54944 * 9.0))); }); add(t122643, Value(e_54945)); })}; invoke(t122640, NM(214), SITE(82944), t122641, uint32_t(9)); }); });
if (truthy(({ const Value t122647 = ({ const Value t122645 = ({ const double t122644 = f3_54944; !truthy(t122644) ? Value(t122644) : Value(less(get(K_54921, NM(300), SITE(82945)), Value(0.3), 0)); }); !truthy(t122645) ? t122645 : Value(less(get(get(K_54921, NM(190), SITE(82946)), NM(223), SITE(82947)), Value(0.1), 1)); }); !truthy(t122647) ? t122647 : Value(less(f8663(Value(({ double t122646 = (20.0 + e_54945); (t122646 + (f3_54944 * 9.0)); })), o_54925), Value(0.5), 0)); }))) {
(void)({ const Value t122648 = P14_54927; ({ const Value t122649[] = {Value((a3_54946 - 0.6)), Value((b_54947 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t122648, NM(204), SITE(82948), t122649, uint32_t(6)); }); });
}
}
} }
} }
double a2_54935 = (1.5 + (d_54934 * 1.5));
(void)({ const Value t122650 = P14_54927; ({ const Value t122651[] = {listed({listed({Value((a2_54935 - 1.3)), Value(0.0)}), listed({Value((a2_54935 - 1.3)), Value(2.1)}), listed({Value((a2_54935 - 0.8)), Value(2.9)}), listed({Value(a2_54935), Value(3.2)}), listed({Value((a2_54935 + 0.8)), Value(2.9)}), listed({Value((a2_54935 + 1.3)), Value(2.1)}), listed({Value((a2_54935 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t122650, NM(203), SITE(82949), t122651, uint32_t(2)); }); });
(void)({ const Value t122652 = P14_54927; ({ const Value t122653[] = {listed({listed({listed({Value(a2_54935), Value(0.0)}), listed({Value(a2_54935), Value(3.2)})})}), get(P14_54927, NM(196), SITE(82950)), Value(0.9)}; invoke(t122652, NM(205), SITE(82951), t122653, uint32_t(3)); }); });
(void)({ const Value t122654 = P14_54927; ({ const Value t122655[] = {listed({listed({Value((-1.0)), Value((H5_54929 - (1.0 * 0.4)))}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.1))}), listed({add(w_54928, Value(1.0)), Value((H5_54929 - 0.4))}), listed({add(w_54928, Value(1.0)), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.6))}), listed({Value((-1.0)), Value(H5_54929)})}), ({ const Value t122656 = P14_54927; ({ const Value t122657[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t122656, NM(209), SITE(82952), t122657, uint32_t(1)); }); })}; invoke(t122654, NM(203), SITE(82953), t122655, uint32_t(2)); }); });
if (less(f8663(Value(5.0), o_54925), Value(0.7), 0)) {
(void)({ const Value t122658 = P14_54927; ({ const Value t122659[] = {Value((num(w_54928) * 0.68)), Value((H5_54929 + (rise_54932 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t122658, NM(204), SITE(82954), t122659, uint32_t(5)); }); });
}
if (truthy(get(o_54925, NM(331), SITE(82955)))) {
(void)({ const Value t122660[] = {K_54921, P14_54927, ({ Value t122661 = get(get(G.DIALECT_469, NM(1471), SITE(82956)), NM(2762), SITE(82957)); element(t122661, Jmod((Jmod(num(get(o_54925, NM(353), SITE(82958))), 7.0) + 7.0), 7.0)); }), w_54928, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1511, undefined, t122660, uint32_t(6)); });
}
return undefined;
}
// function 55287
Value w8665(const Call& c) { (void)c;   const Value w_54928 = c.fn->held_()[0]; const double H5_54929 = num(c.fn->held_()[1]);  Value __54941 = c[0]; Value e_54942 = c[1]; 
return listed({Value(((num(w_54928) * num(e_54942)) / 40.0)), Value(((H5_54929 * 0.62) + (double(i32(num(e_54942)) & i32(1.0)) * 0.35)))});
}
// open3 55386
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value e_54961 = c[0]; 
return ({ const Value t122695 = ({ const Value t122693[] = {e_54961}; call(G.warm4_1517, undefined, t122693, uint32_t(1)); }); !truthy(t122695) ? t122695 : ({ const Value t122694[] = {e_54961}; call(G.day2_1518, undefined, t122694, uint32_t(1)); }); });
}
// lungolago 55779
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value K_55095 = c[0]; Value q2_55096 = c[1]; Value T4_55097 = c[2]; 
Value P14_55098 = ({ const Value t122887[] = {K_55095, T4_55097}; call(G.Pk_1541, undefined, t122887, uint32_t(2)); });
(void)({ const Value t122888 = P14_55098; ({ const Value t122889[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t122888, NM(204), SITE(83127), t122889, uint32_t(5)); }); });
for (Walk t122890(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t122890.next();) { const Value t122891 = listOf(t122890.now()); Value a2_55099 = element(t122891, 0.0); Value h4_55100 = element(t122891, 1.0);
(void)({ const Value t122892[] = {P14_55098, a2_55099, Value(0.4), h4_55100, Value(double(i32(num(add(get(q2_55096, NM(78), SITE(83128)), a2_55099))) & i32(15.0)))}; call(G.palm_1452, undefined, t122892, uint32_t(5)); });
}
for (Walk t122893(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t122893.next();) { Value a2_55101 = t122893.now();
{
(void)({ const Value t122894 = P14_55098; ({ const Value t122895[] = {Value((num(a2_55101) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t122894, NM(204), SITE(83129), t122895, uint32_t(5)); }); });
(void)({ const Value t122896 = P14_55098; ({ const Value t122897[] = {a2_55101, Value(0.95), Value(1.35), TX(77), Value(double(i32(num(add(a2_55101, Value(9.0)))) | i32(0.0)))}; invoke(t122896, NM(221), SITE(83130), t122897, uint32_t(5)); }); });
if (less(get(K_55095, NM(240), SITE(83131)), Value(0.5), 0)) {
{ double e_55102 = 0.0;
for (; (e_55102 < 7.0); (e_55102 = (e_55102 + 1.0))) {
{
Value v_55103 = ({ const Value t122899[] = {Value(e_55102), add(a2_55101, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t122899, uint32_t(3)); });
(void)({ const Value t122900 = P14_55098; ({ const Value t122901[] = {Value(({ double t122904 = (num(a2_55101) - (0.5 * (1.1 - num(v_55103)))); (t122904 + ({ Value t122903 = ({ const Value t122902[] = {Value(e_55102), add(a2_55101, Value(9.0))}; call(G.hash_29, undefined, t122902, uint32_t(2)); }); (num(t122903) * (1.1 - num(v_55103))); })); })), Value((1.25 + (0.8 * num(v_55103)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t122900, NM(207), SITE(83132), t122901, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t122905[] = {K_55095}; call(G.out3_1533, undefined, t122905, uint32_t(1)); }))) {
{
(void)({ const Value t122906[] = {K_55095, q2_55096, Value((-8.4)), made(SHAPE(1449), {TX(847), Value(1.0), TX(606)})}; call(G.one3_1536, undefined, t122906, uint32_t(4)); });
(void)({ const Value t122907[] = {K_55095, q2_55096, Value((-7.7)), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t122907, uint32_t(5)); });
(void)({ const Value t122908 = K_55095; ({ const Value t122909[] = {({ Obj* t122910 = object(2); copyInto(t122910, q2_55096); t122910->put(NM(81), add(get(q2_55096, NM(81), SITE(83133)), Value(3.0))); Value{t122910}; }), Value(10.0), Value(0.9), ({ const Value t122911 = K_55095; ({ const Value t122912[] = {add(get(q2_55096, NM(78), SITE(83134)), Value(5.0))}; invoke(t122911, NM(323), SITE(83135), t122912, uint32_t(1)); }); }), (less(({ const Value t122913 = T4_55097; ({ const Value t122914[] = {Value(3.0)}; invoke(t122913, NM(97), SITE(83136), t122914, uint32_t(1)); }); }), Value(0.4), 0) ? TX(495) : Value(0.0)), (less(({ const Value t122917 = T4_55097; ({ const Value t122918[] = {Value(4.0)}; invoke(t122917, NM(97), SITE(83139), t122918, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t122915 = K_55095; ({ const Value t122916[] = {add(get(q2_55096, NM(78), SITE(83137)), Value(6.0))}; invoke(t122915, NM(323), SITE(83138), t122916, uint32_t(1)); }); }) : Value(0.0))}; invoke(t122908, NM(1444), SITE(83140), t122909, uint32_t(6)); }); });
}
}
return undefined;
}
// species 56242
Value w8763(const Call& c) { (void)c;     Value r_55327 = c[0]; 
return (less(r_55327, Value(0.4), 0) ? listed({TX(90), Value(10.0), Value(20.0)}) : (less(r_55327, Value(0.85), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// species 59236
Value w9031(const Call& c) { (void)c;     Value r_56608 = c[0]; 
return (less(r_56608, Value(0.7), 0) ? listed({TX(1665), Value(0.3), Value(0.8)}) : listed({TX(1684), Value(0.3), Value(0.7)}));
}
// rooted 60185
Value w9080(const Call& c) { (void)c;     Value K_56749 = c[0]; Value i_56750 = c[1]; Value draw4_56751 = c[2]; 
const Value t126817 = K_56749; needObject(t126817); Value c2_56752 = get(t126817, NM(99), SITE(85535)); double z_56753 = Jmax(53.0, (num(get(i_56750, NM(74), SITE(85536))) - 3.0));
(void)({ const Value t126818 = c2_56752; invoke(t126818, NM(54), SITE(85537), nullptr, uint32_t(0)); });
(void)({ const Value t126819 = c2_56752; invoke(t126819, NM(132), SITE(85538), nullptr, uint32_t(0)); });
(void)({ const Value t126820 = c2_56752; ({ const Value t126821[] = {Value((num(get(get(K_56749, NM(204), SITE(85539)), NM(0), SITE(85540))) - 60.0)), Value((num(get(get(K_56749, NM(204), SITE(85541)), NM(33), SITE(85542))) - 10.0))}; invoke(t126820, NM(139), SITE(85543), t126821, uint32_t(2)); }); });
{ double x_56754 = (num(get(get(K_56749, NM(204), SITE(85544)), NM(0), SITE(85545))) - 60.0);
for (; ({ double t126823 = x_56754; less(Value(t126823), add(get(K_56749, NM(264), SITE(85546)), Value(60.0)), 2); }); (void)(x_56754 = (x_56754 + 12.0))) {
{
Value X_56755 = ({ Value t126829 = get(K_56749, NM(81), SITE(85547)); add(t126829, Value(({ double t126828 = ({ double t126826 = x_56754; (t126826 - num(({ const Value t126824 = K_56749; ({ const Value t126825[] = {get(K_56749, NM(81), SITE(85548)), Value(z_56753)}; invoke(t126824, NM(260), SITE(85549), t126825, uint32_t(2)); }); }))); }); (t126828 / ({ Value t126827 = get(K_56749, NM(154), SITE(85550)); (num(t126827) / num(add(Value(z_56753), get(K_56749, NM(249), SITE(85551))))); })); }))); });
(void)({ const Value t126830 = c2_56752; ({ const Value t126831[] = {Value(x_56754), add(({ const Value t126832 = K_56749; ({ const Value t126833[] = {({ const Value t126834 = get(K_56749, NM(62), SITE(85552)); ({ const Value t126835[] = {X_56755, Value(z_56753)}; invoke(t126834, NM(6), SITE(85553), t126835, uint32_t(2)); }); }), Value(z_56753)}; invoke(t126832, NM(261), SITE(85554), t126833, uint32_t(2)); }); }), Value(1.0))}; invoke(t126830, NM(138), SITE(85555), t126831, uint32_t(2)); }); });
}
} }
(void)({ const Value t126836 = c2_56752; ({ const Value t126837[] = {add(get(K_56749, NM(264), SITE(85556)), Value(60.0)), Value((num(get(get(K_56749, NM(204), SITE(85557)), NM(33), SITE(85558))) - 10.0))}; invoke(t126836, NM(138), SITE(85559), t126837, uint32_t(2)); }); });
(void)({ const Value t126838 = c2_56752; invoke(t126838, NM(137), SITE(85560), nullptr, uint32_t(0)); });
(void)({ const Value t126839 = c2_56752; invoke(t126839, NM(254), SITE(85561), nullptr, uint32_t(0)); });
(void)call(draw4_56751, undefined, nullptr, uint32_t(0));
(void)({ const Value t126840 = c2_56752; invoke(t126840, NM(61), SITE(85562), nullptr, uint32_t(0)); });
return undefined;
}
// lying 61691
Value w9229(const Call& c) { (void)c;     Value K_57709 = c[0]; Value q2_57710 = c[1]; Value d_57711 = c[2]; Value k_57712 = c[3]; Value len_57713 = c[4]; Value paint4_57714 = c[5]; Value t129521 = c[6]; if (t129521.undef()) t129521 = Value(1.0); Value dir_57715 = t129521; Value t129522 = c[7]; if (t129522.undef()) t129522 = Value(object()); Value o_57716 = t129522; 
return ({ const Value t129523 = K_57709; ({ const Value t129524[] = {({ Obj* t129525 = object(10); t129525->put(NM(107), k_57712); t129525->put(NM(81), add(get(q2_57710, NM(81), SITE(87176)), d_57711)); t129525->put(NM(85), dir_57715); t129525->put(NM(141), Value(0.0)); t129525->put(NM(11), len_57713); t129525->put(NM(229), paint4_57714); t129525->put(NM(516), Value(0.0)); t129525->put(NM(820), Value(1.0)); t129525->put(NM(514), Value(true)); copyInto(t129525, o_57716); Value{t129525}; }), get(q2_57710, NM(74), SITE(87177)), Value(function(w9230, "", 1, {q2_57710, K_57709}, 2))}; invoke(t129523, NM(1442), SITE(87178), t129524, uint32_t(3)); }); });
}
// streamliner 61769
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value K_57793 = c[0]; Value q2_57794 = c[1]; Value T4_57795 = c[2]; 
Value P14_57796 = f89(K_57793, T4_57795, undefined); Value c2_57797 = ({ Value t129672 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t129672, Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87279)))), 3.0)); });
(void)({ const Value t129673 = T4_57795; ({ const Value t129674[] = {get(T4_57795, NM(0), SITE(87280)), get(T4_57795, NM(33), SITE(87281)), Value(4.0)}; invoke(t129673, NM(281), SITE(87282), t129674, uint32_t(3)); }); });
(void)({ const Value t129675 = P14_57796; ({ const Value t129676[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_57797}; invoke(t129675, NM(203), SITE(87283), t129676, uint32_t(2)); }); });
(void)({ const Value t129677 = P14_57796; ({ const Value t129678[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t129677, NM(203), SITE(87284), t129678, uint32_t(2)); }); });
(void)({ const Value t129679 = P14_57796; ({ const Value t129680[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t129679, NM(203), SITE(87285), t129680, uint32_t(2)); }); });
(void)({ const Value t129681 = P14_57796; ({ const Value t129682[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87286)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t129681, NM(60), SITE(87287), t129682, uint32_t(5)); }); });
for (Walk t129683(listed({Value((-3.2)), Value(2.6)})); t129683.next();) { Value a2_57798 = t129683.now();
(void)({ const Value t129684 = P14_57796; ({ const Value t129685[] = {a2_57798, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t129684, NM(207), SITE(87288), t129685, uint32_t(4)); }); });
}
if (!truthy(({ const Value t129686[] = {K_57793}; call(G.out4_1740, undefined, t129686, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t129687[] = {K_57793, q2_57794, Value((-6.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t129687, uint32_t(4)); });
(void)({ const Value t129688[] = {K_57793, q2_57794, Value(1.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129688, uint32_t(5)); });
(void)({ const Value t129689[] = {K_57793, q2_57794, Value(6.6), made(SHAPE(1504), {Value((-1.0)), TX(606), TX(6298)}), Value(2.0)}; call(G.one4_1743, undefined, t129689, uint32_t(5)); });
return undefined;
}
// sunkcar 61802
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value K_57808 = c[0]; Value q2_57809 = c[1]; Value T4_57810 = c[2]; 
Value P14_57811 = f89(K_57808, T4_57810, made(SHAPE(171), {Value((less(({ const Value t129707 = T4_57810; ({ const Value t129708[] = {Value(1.0)}; invoke(t129707, NM(97), SITE(87298), t129708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t129709 = get(K_57808, NM(99), SITE(87299)); invoke(t129709, NM(54), SITE(87300), nullptr, uint32_t(0)); });
(void)({ const Value t129710 = get(K_57808, NM(99), SITE(87301)); invoke(t129710, NM(132), SITE(87302), nullptr, uint32_t(0)); });
(void)({ const Value t129711 = get(K_57808, NM(99), SITE(87303)); ({ const Value t129712[] = {Value((num(get(T4_57810, NM(0), SITE(87304))) - 90.0)), Value((num(get(T4_57810, NM(33), SITE(87305))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t129711, NM(227), SITE(87306), t129712, uint32_t(4)); }); });
(void)({ const Value t129713 = get(K_57808, NM(99), SITE(87307)); invoke(t129713, NM(254), SITE(87308), nullptr, uint32_t(0)); });
(void)({ const Value t129714 = get(K_57808, NM(99), SITE(87309)); ({ const Value t129715[] = {get(T4_57810, NM(0), SITE(87310)), get(T4_57810, NM(33), SITE(87311))}; invoke(t129714, NM(153), SITE(87312), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = get(K_57808, NM(99), SITE(87313)); ({ const Value t129717[] = {Value((0.16 * num(get(P14_57811, NM(85), SITE(87314)))))}; invoke(t129716, NM(526), SITE(87315), t129717, uint32_t(1)); }); });
(void)({ const Value t129718 = get(K_57808, NM(99), SITE(87316)); ({ const Value t129719[] = {Value((-num(get(T4_57810, NM(0), SITE(87317))))), Value((-num(get(T4_57810, NM(33), SITE(87318)))))}; invoke(t129718, NM(153), SITE(87319), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = P14_57811; ({ const Value t129721[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t129720, NM(203), SITE(87320), t129721, uint32_t(2)); }); });
(void)({ const Value t129722 = P14_57811; ({ const Value t129723[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t129722, NM(203), SITE(87321), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = get(K_57808, NM(99), SITE(87322)); invoke(t129724, NM(61), SITE(87323), nullptr, uint32_t(0)); });
(void)({ const Value t129725 = P14_57811; ({ const Value t129726[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t129727 = K_57808; ({ const Value t129728[] = {({ const Value t129729 = K_57808; ({ const Value t129730[] = {get(get(K_57808, NM(190), SITE(87324)), NM(62), SITE(87325)), G.WHITE2_261, Value((0.3 * num(get(get(K_57808, NM(190), SITE(87326)), NM(223), SITE(87327)))))}; invoke(t129729, NM(189), SITE(87328), t129730, uint32_t(3)); }); }), Value(0.5)}; invoke(t129727, NM(188), SITE(87329), t129728, uint32_t(2)); }); }), Value(1.4)}; invoke(t129725, NM(205), SITE(87330), t129726, uint32_t(3)); }); });
return undefined;
}
// ditchkids 62742
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value K_58389 = c[0]; Value q2_58390 = c[1]; Value T4_58391 = c[2]; 
if (!truthy(({ const Value t131123[] = {K_58389}; call(G.out4_1740, undefined, t131123, uint32_t(1)); }))) {
return undefined;
}
Value P14_58392 = f89(K_58389, T4_58391, undefined);
(void)({ const Value t131124 = P14_58392; ({ const Value t131125[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t131126 = K_58389; ({ const Value t131127[] = {({ const Value t131128 = K_58389; ({ const Value t131129[] = {get(get(K_58389, NM(190), SITE(88169)), NM(238), SITE(88170)), get(get(K_58389, NM(190), SITE(88171)), NM(62), SITE(88172)), Value(0.4)}; invoke(t131128, NM(189), SITE(88173), t131129, uint32_t(3)); }); })}; invoke(t131126, NM(188), SITE(88174), t131127, uint32_t(1)); }); }), Value(false)}; invoke(t131124, NM(203), SITE(88175), t131125, uint32_t(3)); }); });
{ double e_58393 = 0.0;
for (; (e_58393 < 2.0); (e_58393 = (e_58393 + 1.0))) {
{
double a2_58394 = ({ double t131132 = ((-1.6) + (e_58393 * 2.6)); (t131132 + (0.5 * std::sin(({ double t131131 = (num(get(K_58389, NM(94), SITE(88176))) * 0.3); (t131131 + e_58393); })))); });
(void)({ const Value t131133 = P14_58392; ({ const Value t131134[] = {Value(a2_58394), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t131133, NM(208), SITE(88177), t131134, uint32_t(5)); }); });
(void)({ const Value t131135 = K_58389; ({ const Value t131136[] = {add(get(q2_58390, NM(81), SITE(88178)), Value(a2_58394)), get(q2_58390, NM(74), SITE(88179)), ({ const Value t131137[] = {K_58389, ({ Value t131138 = get(q2_58390, NM(78), SITE(88180)); add(t131138, Value(e_58393)); }), made(SHAPE(1180), {TX(847), Value((truthy(e_58393) ? (-1.0) : 1.0)), TX(7049)})}; call(G.kids_271, undefined, t131137, uint32_t(3)); })}; invoke(t131135, NM(96), SITE(88181), t131136, uint32_t(3)); }); });
}
} }
(void)({ const Value t131139 = K_58389; ({ const Value t131140[] = {add(get(q2_58390, NM(81), SITE(88182)), Value(4.6)), get(q2_58390, NM(74), SITE(88183)), ({ const Value t131141[] = {K_58389, add(get(q2_58390, NM(78), SITE(88184)), Value(4.0)), made(SHAPE(2), {TX(940), Value((-1.0))})}; call(G.kids_271, undefined, t131141, uint32_t(3)); })}; invoke(t131139, NM(96), SITE(88185), t131140, uint32_t(3)); }); });
return undefined;
}
// gasruin 62822
Value w9363(const Call& c) { (void)c;     Value K_58443 = c[0]; Value q2_58444 = c[1]; Value T4_58445 = c[2]; 
Value P14_58446 = f89(K_58443, T4_58445, made(SHAPE(171), {Value((less(({ const Value t131299 = T4_58445; ({ const Value t131300[] = {Value(1.0)}; invoke(t131299, NM(97), SITE(88295), t131300, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_58447 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t131301 = P14_58446; ({ const Value t131302[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_58447}; invoke(t131301, NM(203), SITE(88296), t131302, uint32_t(2)); }); });
(void)({ const Value t131303 = P14_58446; ({ const Value t131304[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t131305 = K_58443; ({ const Value t131306[] = {({ const Value t131307 = get(K_58443, NM(190), SITE(88297)); ({ const Value t131308[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131307, NM(229), SITE(88298), t131308, uint32_t(1)); }); })}; invoke(t131305, NM(188), SITE(88299), t131306, uint32_t(1)); }); })}; invoke(t131303, NM(203), SITE(88300), t131304, uint32_t(2)); }); });
(void)({ const Value t131309 = P14_58446; ({ const Value t131310[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t131311 = K_58443; ({ const Value t131312[] = {({ const Value t131313 = get(K_58443, NM(190), SITE(88301)); ({ const Value t131314[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131313, NM(229), SITE(88302), t131314, uint32_t(1)); }); })}; invoke(t131311, NM(188), SITE(88303), t131312, uint32_t(1)); }); })}; invoke(t131309, NM(203), SITE(88304), t131310, uint32_t(2)); }); });
(void)({ const Value t131315 = P14_58446; ({ const Value t131316[] = {TX(3825), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t131315, NM(60), SITE(88305), t131316, uint32_t(7)); }); });
(void)({ const Value t131317 = P14_58446; ({ const Value t131318[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t131317, NM(204), SITE(88306), t131318, uint32_t(5)); }); });
(void)({ const Value t131319 = P14_58446; ({ const Value t131320[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t131319, NM(203), SITE(88307), t131320, uint32_t(2)); }); });
(void)({ const Value t131321 = P14_58446; ({ const Value t131322[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_58446, NM(196), SITE(88308)), Value(1.6)}; invoke(t131321, NM(205), SITE(88309), t131322, uint32_t(3)); }); });
(void)({ const Value t131323 = P14_58446; ({ const Value t131324[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t131323, NM(207), SITE(88310), t131324, uint32_t(4)); }); });
{ double e_58448 = 0.0;
for (; (e_58448 < 5.0); (e_58448 = (e_58448 + 1.0))) {
(void)({ const Value t131326 = P14_58446; ({ const Value t131327[] = {listed({listed({Value((1.0 + (e_58448 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_58448 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_58448 * 0.5))), Value(0.0)})}), w_58447, Value(false)}; invoke(t131326, NM(203), SITE(88311), t131327, uint32_t(3)); }); });
} }
return undefined;
}
// lightvault 63215
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58679 = c[0]; Value i_58680 = c[1]; Value T4_58681 = c[2]; 
Value P14_58682 = ({ const Value t131955[] = {K_58679, T4_58681}; call(G.kit4_1759, undefined, t131955, uint32_t(2)); }); Value c2_58683 = get(K_58679, NM(99), SITE(88689)); Value d_58684 = get(get(K_58679, NM(190), SITE(88690)), NM(179), SITE(88691)); Value L2_58685 = get(K_58679, NM(190), SITE(88692)); double W6_58686 = 19.0; double H5_58687 = 27.0; double vx_58688 = 0.0; double vy_58689 = 6.0; double n3_58690 = 7.0; double lum2_58691 = (0.35 + (0.65 * num(d_58684)));
(void)({ const Value t131956 = P14_58682; ({ const Value t131957[] = {listed({listed({Value(((-W6_58686) - 6.0)), Value((-0.6))}), f9400(((-W6_58686) - 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), f9400((W6_58686 + 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), listed({Value((W6_58686 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t131956, NM(203), SITE(88693), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = P14_58682; ({ const Value t131959[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t131960[] = {K_58679, Value(2.0), Value(12.0)}; call(G.hue_1652, undefined, t131960, uint32_t(3)); }), Value(0.3)}; invoke(t131958, NM(219), SITE(88694), t131959, uint32_t(5)); }); });
{ double e_58703 = (n3_58690 - 1.0);
for (; (e_58703 >= 0.0); (e_58703 = (e_58703 - 1.0))) {
{
double u0_58704 = f9401(e_58703); double u1_58705 = f9401((e_58703 + 1.0));
for (Walk t131962(listed({Value((-1.0)), Value(1.0)})); t131962.next();) { Value s2_58706 = t131962.now();
{
double h4_58707 = (11.0 + (7.0 * num(({ const Value t131963[] = {get(i_58680, NM(72), SITE(88695)), Value(e_58703), add(s2_58706, Value(2.0))}; call(G.hash_29, undefined, t131963, uint32_t(3)); })))); Value q2_58708 = ({ Value t131965 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t131965, double(i32((num(({ const Value t131964[] = {get(i_58680, NM(72), SITE(88696)), Value(e_58703), add(s2_58706, Value(5.0))}; call(G.hash_29, undefined, t131964, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C3_58709 = ({ Value t131969 = G.NEON2_1566; element(t131969, ({ Value t131968 = G.COLS2_1598; element(t131968, Jmod(num(({ double t131967 = ({ double t131966 = (e_58703 * 2.0); (t131966 + (less(s2_58706, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t131967), get(i_58680, NM(72), SITE(88697))); })), 6.0)); })); }); double X_58710 = (W6_58686 * num(s2_58706));
(void)({ const Value t131970 = P14_58682; ({ const Value t131971[] = {listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131972 = K_58679; ({ const Value t131973[] = {({ const Value t131974 = K_58679; ({ const Value t131975[] = {({ const Value t131976 = get(K_58679, NM(190), SITE(88698)); ({ const Value t131977[] = {q2_58708}; invoke(t131976, NM(229), SITE(88699), t131977, uint32_t(1)); }); }), get(get(K_58679, NM(190), SITE(88700)), NM(62), SITE(88701)), Value((0.3 * num(get(L2_58685, NM(179), SITE(88702)))))}; invoke(t131974, NM(189), SITE(88703), t131975, uint32_t(3)); }); })}; invoke(t131972, NM(188), SITE(88704), t131973, uint32_t(1)); }); })}; invoke(t131970, NM(203), SITE(88705), t131971, uint32_t(2)); }); });
(void)({ const Value t131978[] = {K_58679, P14_58682, listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), C3_58709, Value(0.5)}; call(G.wash3_1764, undefined, t131978, uint32_t(5)); });
(void)({ const Value t131979 = P14_58682; ({ const Value t131980[] = {listed({f9400(X_58710, 0.3, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.3, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131981 = K_58679; ({ const Value t131982[] = {({ const Value t131983 = K_58679; ({ const Value t131984[] = {({ const Value t131985 = L2_58685; ({ const Value t131986[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t131985, NM(229), SITE(88706), t131986, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t131987 = L2_58685; ({ const Value t131988[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t131987, NM(171), SITE(88707), t131988, uint32_t(4)); }); }))))}; invoke(t131983, NM(189), SITE(88708), t131984, uint32_t(3)); }); })}; invoke(t131981, NM(188), SITE(88709), t131982, uint32_t(1)); }); }), Value(false)}; invoke(t131979, NM(203), SITE(88710), t131980, uint32_t(3)); }); });
(void)({ const Value t131989[] = {K_58679, P14_58682, listed({listed({f9400(X_58710, 4.2, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 4.2, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, (h4_58707 * 0.6), Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.74), Value(((u0_58704 + u1_58705) / 2.0)), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.6), Value(u1_58705), vx_58688, vy_58689)})}), C3_58709, Value(((e_58703 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1571, undefined, t131989, uint32_t(5)); });
{ double k_58711 = 0.0;
for (; (k_58711 < 4.0); (k_58711 = (k_58711 + 1.0))) {
{
Value v_58712 = ({ const Value t131991[] = {Value(u0_58704), Value(u1_58705), Value(((k_58711 + 0.5) / 4.0))}; call(G.mix_26, undefined, t131991, uint32_t(3)); }); Value p_58713 = f9400(X_58710, 4.8, v_58712, vx_58688, vy_58689);
(void)({ const Value t131992 = P14_58682; ({ const Value t131993[] = {element(p_58713, 0.0), element(p_58713, 1.0), Value(((e_58703 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t131995 = ({ double t131994 = (num(get(K_58679, NM(94), SITE(88711))) * 2.4); (t131994 - k_58711); }); (t131995 - (e_58703 * 4.0)); })))))}; invoke(t131992, NM(217), SITE(88712), t131993, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_58714 = (n3_58690 - 1.0);
for (; (e_58714 >= 0.0); (e_58714 = (e_58714 - 1.0))) {
{
Value A3_58715 = f9402(f9401(e_58714), W6_58686, vx_58688, vy_58689); Value B8_58716 = f9402(f9401((e_58714 + 1.0)), W6_58686, vx_58688, vy_58689); Value g_58717 = ({ const Value t131997 = c2_58683; ({ const Value t131998[] = {({ const Value t131999 = P14_58682; ({ const Value t132000[] = {Value((-W6_58686))}; invoke(t131999, NM(76), SITE(88713), t132000, uint32_t(1)); }); }), Value(0.0), ({ const Value t132001 = P14_58682; ({ const Value t132002[] = {Value(W6_58686)}; invoke(t132001, NM(76), SITE(88714), t132002, uint32_t(1)); }); }), Value(0.0)}; invoke(t131997, NM(225), SITE(88715), t131998, uint32_t(4)); }); });
{ double k_58718 = 0.0;
for (; (k_58718 <= 6.0); (k_58718 = (k_58718 + 1.0))) {
{
double v_58719 = (0.5 + (0.5 * std::sin(({ double t132005 = ({ double t132004 = (num(get(K_58679, NM(94), SITE(88716))) * 0.7); (t132004 + (e_58714 * 0.9)); }); (t132005 - (k_58718 * 0.8)); })))); double w_58720 = (0.5 + (0.5 * std::sin(({ double t132007 = ({ double t132006 = (num(get(K_58679, NM(94), SITE(88717))) * 0.37); (t132006 - (e_58714 * 0.6)); }); (t132007 + (k_58718 * 1.3)); }))));
(void)({ const Value t132008 = g_58717; ({ const Value t132009[] = {Value((k_58718 / 6.0)), ({ const Value t132010 = K_58679; ({ const Value t132011[] = {({ const Value t132012 = K_58679; ({ const Value t132013[] = {({ const Value t132014 = K_58679; ({ const Value t132015[] = {({ const Value t132016[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88718))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132016, uint32_t(3)); }), ({ const Value t132017[] = {K_58679, Value((Jmod(num(get(i_58680, NM(72), SITE(88719))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1652, undefined, t132017, uint32_t(3)); }), Value(v_58719)}; invoke(t132014, NM(189), SITE(88720), t132015, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_58720))}; invoke(t132012, NM(189), SITE(88721), t132013, uint32_t(3)); }); }), Value(lum2_58691)}; invoke(t132010, NM(188), SITE(88722), t132011, uint32_t(2)); }); })}; invoke(t132008, NM(226), SITE(88723), t132009, uint32_t(2)); }); });
}
} }
(void)({ const Value t132018 = c2_58683; invoke(t132018, NM(132), SITE(88724), nullptr, uint32_t(0)); });
for (Walk t132019(({ Arr* t132020 = array(2); spread(t132020, A3_58715); spread(t132020, ({ const Value t132022 = ({ const Value t132021 = B8_58716; invoke(t132021, NM(187), SITE(88725), nullptr, uint32_t(0)); }); invoke(t132022, NM(177), SITE(88726), nullptr, uint32_t(0)); })); Value{t132020}; })); t132019.next();) { Value p_58721 = t132019.now();
(void)({ const Value t132023 = c2_58683; ({ const Value t132024[] = {({ const Value t132025 = P14_58682; ({ const Value t132026[] = {element(p_58721, 0.0)}; invoke(t132025, NM(76), SITE(88727), t132026, uint32_t(1)); }); }), ({ const Value t132027 = P14_58682; ({ const Value t132028[] = {element(p_58721, 1.0)}; invoke(t132027, NM(198), SITE(88728), t132028, uint32_t(1)); }); })}; invoke(t132023, NM(138), SITE(88729), t132024, uint32_t(2)); }); });
}
(void)({ const Value t132029 = c2_58683; invoke(t132029, NM(137), SITE(88730), nullptr, uint32_t(0)); });
if (less(d_58684, Value(0.9), 0)) {
{
(void)({ const Value t132032 = ({ const Value t132030 = P14_58682; ({ const Value t132031[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t132030, NM(199), SITE(88731), t132031, uint32_t(1)); }); }); set(c2_58683, NM(49), t132032, SITE(88732)); t132032; });
(void)({ const Value t132033 = c2_58683; invoke(t132033, NM(134), SITE(88733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t132034 = g_58717; set(c2_58683, NM(49), t132034, SITE(88734)); t132034; });
(void)({ const Value t132035 = c2_58683; invoke(t132035, NM(134), SITE(88735), nullptr, uint32_t(0)); });
{ double q2_58722 = 0.0;
for (; (q2_58722 < 9.0); (q2_58722 = (q2_58722 + 1.0))) {
{
double s2_58723 = Jmod(num(get(i_58680, NM(72), SITE(88736))), 3.0); Value v_58724 = ({ Value t132037 = get(K_58679, NM(94), SITE(88737)); f45(t132037, 0.06, q2_58722, Value(9.0), undefined); }); double a2_58725 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t132038[] = {Value(e_58714), Value(q2_58722), Value(7.0)}; call(G.hash_29, undefined, t132038, uint32_t(3)); }), v_58724)), 1.0)))); Value u_58726 = ({ const Value t132039[] = {Value(f9401(e_58714)), Value(f9401((e_58714 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t132040[] = {Value(e_58714), Value(q2_58722), Value(8.0)}; call(G.hash_29, undefined, t132040, uint32_t(3)); })))))}; call(G.mix_26, undefined, t132039, uint32_t(3)); }); const Value t132041 = listOf(f9400(((std::cos(a2_58725) * W6_58686) * 0.985), (15.0 + (std::sin(a2_58725) * 11.8)), u_58726, vx_58688, vy_58689)); Value px3_58727 = element(t132041, 0.0); Value py2_58728 = element(t132041, 1.0); double R3_58729 = ({ double t132044 = ({ double t132043 = (1.0 - num(u_58726)); (t132043 * (1.1 + (1.5 * num(({ const Value t132042[] = {Value(e_58714), Value(q2_58722), Value(9.0)}; call(G.hash_29, undefined, t132042, uint32_t(3)); }))))); }); (t132044 * num(get(P14_58682, NM(191), SITE(88738)))); }); double al_58730 = (lum2_58691 * ({ double t132045 = (num(v_58724) * 6.0); Jmin(Jmin(1.0, t132045), ((1.0 - num(v_58724)) * 6.0)); }));
if ((R3_58729 < 1.0)) {
continue;
}
(void)({ const Value t132046 = c2_58683; invoke(t132046, NM(54), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t132047 = c2_58683; ({ const Value t132048[] = {({ const Value t132049 = P14_58682; ({ const Value t132050[] = {px3_58727}; invoke(t132049, NM(76), SITE(88740), t132050, uint32_t(1)); }); }), ({ const Value t132051 = P14_58682; ({ const Value t132052[] = {py2_58728}; invoke(t132051, NM(198), SITE(88741), t132052, uint32_t(1)); }); })}; invoke(t132047, NM(153), SITE(88742), t132048, uint32_t(2)); }); });
(void)({ const Value t132053 = c2_58683; ({ const Value t132054[] = {Value(((-a2_58725) + (M_PI / 2.0)))}; invoke(t132053, NM(526), SITE(88743), t132054, uint32_t(1)); }); });
(void)({ const Value t132055 = c2_58683; ({ const Value t132056[] = {Value(1.0), Value(0.55)}; invoke(t132055, NM(128), SITE(88744), t132056, uint32_t(2)); }); });
(void)({ const Value t132057 = c2_58683; invoke(t132057, NM(132), SITE(88745), nullptr, uint32_t(0)); });
if ((s2_58723 == 0.0)) {
{ double k_58731 = 0.0;
for (; (k_58731 < 10.0); (k_58731 = (k_58731 + 1.0))) {
{
double b_58732 = ({ double t132060 = ({ double t132059 = (k_58731 / 10.0); (t132059 * G.TAU6_260); }); (t132060 + (num(get(K_58679, NM(94), SITE(88746))) * 0.3)); }); double rr2_58733 = (truthy(double(i32(k_58731) & i32(1.0))) ? (R3_58729 * 0.42) : R3_58729);
(void)({ const Value t132061 = c2_58683; ({ const Value t132062[] = {Value((std::cos(b_58732) * rr2_58733)), Value((std::sin(b_58732) * rr2_58733))}; invoke(t132061, NM(138), SITE(88747), t132062, uint32_t(2)); }); });
}
} }
} else {
if ((s2_58723 == 1.0)) {
{ double k_58734 = 0.0;
for (; (k_58734 <= 20.0); (k_58734 = (k_58734 + 1.0))) {
{
double b_58735 = ({ double t132064 = (k_58734 / 20.0); (t132064 * G.TAU6_260); }); double rr2_58736 = (R3_58729 * (0.55 + (0.45 * std::fabs(std::cos((b_58735 * 2.5))))));
(void)({ const Value t132065 = c2_58683; ({ const Value t132066[] = {Value((std::cos(b_58735) * rr2_58736)), Value((std::sin(b_58735) * rr2_58736))}; invoke(t132065, NM(138), SITE(88748), t132066, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t132067 = c2_58683; ({ const Value t132068[] = {Value(0.0), Value(0.0), Value((R3_58729 * 0.8)), Value(0.0), Value(G.TAU6_260)}; invoke(t132067, NM(146), SITE(88749), t132068, uint32_t(5)); }); });
}
}
(void)({ const Value t132069 = c2_58683; invoke(t132069, NM(137), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t132076 = ({ const Value t132070 = K_58679; ({ const Value t132071[] = {({ const Value t132072 = K_58679; ({ const Value t132073[] = {({ Value t132075 = G.HOT_1770; element(t132075, Jmod(({ double t132074 = q2_58722; (t132074 + e_58714); }), 5.0)); }), G.WHITE2_261, Value(0.15)}; invoke(t132072, NM(189), SITE(88751), t132073, uint32_t(3)); }); }), Value(al_58730)}; invoke(t132070, NM(188), SITE(88752), t132071, uint32_t(2)); }); }); set(c2_58683, NM(49), t132076, SITE(88753)); t132076; });
(void)({ const Value t132077 = c2_58683; invoke(t132077, NM(134), SITE(88754), nullptr, uint32_t(0)); });
(void)({ const Value t132078 = c2_58683; invoke(t132078, NM(61), SITE(88755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t132079 = P14_58682; ({ const Value t132080[] = {listed({A3_58715}), (truthy(e_58714) ? ({ const Value t132081 = K_58679; ({ const Value t132082[] = {G.BLACK2_263, Value(0.3)}; invoke(t132081, NM(188), SITE(88756), t132082, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_58714) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_58682, NM(191), SITE(88757)))))))}; invoke(t132079, NM(205), SITE(88758), t132080, uint32_t(3)); }); });
}
} }
for (Walk t132083(listed({Value((-1.0)), Value(1.0)})); t132083.next();) { Value s2_58737 = t132083.now();
{
(void)({ const Value t132084 = P14_58682; ({ const Value t132085[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(0.0)}), listed({Value((num(s2_58737) * W6_58686)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_58682, NM(191), SITE(88759))))))}; invoke(t132084, NM(205), SITE(88760), t132085, uint32_t(3)); }); });
(void)({ const Value t132086 = P14_58682; ({ const Value t132087[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(9.0)}), listed({Value((num(s2_58737) * (W6_58686 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t132086, NM(205), SITE(88761), t132087, uint32_t(3)); }); });
}
}
if (less(d_58684, Value(0.02), 1)) {
(void)({ const Value t132088[] = {K_58679, ({ const Value t132089 = P14_58682; ({ const Value t132090[] = {Value(0.0)}; invoke(t132089, NM(76), SITE(88762), t132090, uint32_t(1)); }); }), ({ const Value t132091 = P14_58682; ({ const Value t132092[] = {Value(16.0)}; invoke(t132091, NM(198), SITE(88763), t132092, uint32_t(1)); }); }), Value((34.0 * num(get(P14_58682, NM(191), SITE(88764))))), ({ const Value t132093[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88765))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132093, uint32_t(3)); }), Value((0.32 * num(d_58684)))}; call(G.glow_1570, undefined, t132088, uint32_t(6)); });
}
(void)({ const Value t132094[] = {K_58679, P14_58682, listed({f9402(0.0, W6_58686, vx_58688, vy_58689)}), get(G.NEON2_1566, NM(864), SITE(88766)), Value(2.0)}; call(G.tube3_1571, undefined, t132094, uint32_t(5)); });
(void)({ const Value t132095 = P14_58682; ({ const Value t132096[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t132095, NM(205), SITE(88767), t132096, uint32_t(3)); }); });
(void)({ const Value t132097 = P14_58682; ({ const Value t132098[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t132097, NM(204), SITE(88768), t132098, uint32_t(5)); }); });
(void)({ const Value t132099[] = {K_58679, P14_58682, TX(7112), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1566, NM(775), SITE(88769)), ({ const Value t132100[] = {K_58679, get(i_58680, NM(72), SITE(88770))}; call(G.flick_1573, undefined, t132100, uint32_t(2)); })}; call(G.word_1766, undefined, t132099, uint32_t(8)); });
(void)({ const Value t132101[] = {K_58679, P14_58682, ({ Value t132102 = listed({TX(7113), TX(7114), TX(7115)}); element(t132102, Jmod(num(get(i_58680, NM(72), SITE(88771))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1566, NM(1498), SITE(88772))}; call(G.word_1766, undefined, t132101, uint32_t(7)); });
Value l_58695 = Value(array());
{ double e_58738 = 0.0;
for (; (e_58738 < 15.0); (e_58738 = (e_58738 + 1.0))) {
(void)({ const Value t132104 = l_58695; ({ const Value t132105[] = {listed({Value(((num(({ const Value t132106[] = {get(i_58680, NM(72), SITE(88773)), Value(e_58738), Value(11.0)}; call(G.hash_29, undefined, t132106, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1455), {Value((less(({ const Value t132107[] = {Value(e_58738), Value(12.0)}; call(G.hash_29, undefined, t132107, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t132109 = listed({TX(48), TX(49), TX(940), TX(48)}); element(t132109, double(i32((num(({ const Value t132108[] = {Value(e_58738), Value(13.0)}; call(G.hash_29, undefined, t132108, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t132111[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132111, uint32_t(2)); }), Value(0.3), 0) ? TX(606) : (less(({ const Value t132110[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132110, uint32_t(2)); }), Value(0.8), 1) ? TX(607) : ({ 0.0; undefined; })))})})}; invoke(t132104, NM(5), SITE(88774), t132105, uint32_t(1)); }); });
} }
(void)({ const Value t132112 = l_58695; ({ const Value t132113[] = {Value(function(w9404, "", 2, {K_58679, i_58680}, 2))}; invoke(t132112, NM(12), SITE(88775), t132113, uint32_t(1)); }); });
(void)({ Value t132114 = get(G.NEON2_1566, NM(864), SITE(88776)); Value t132115 = get(G.NEON2_1566, NM(1067), SITE(88777)); f2408(K_58679, P14_58682, 23.0, 22.0, 15.0, t132114, t132115, TX(7116), get(i_58680, NM(72), SITE(88778))); });
(void)({ Value t132116 = get(G.NEON2_1566, NM(1498), SITE(88779)); Value t132117 = get(G.NEON2_1566, NM(775), SITE(88780)); f2408(K_58679, P14_58682, (-45.0), 22.0, 13.0, t132116, t132117, TX(7117), add(get(i_58680, NM(72), SITE(88781)), Value(3.0))); });
return undefined;
}
// species 64038
Value w9446(const Call& c) { (void)c;     Value r_58949 = c[0]; 
return (less(r_58949, Value(0.4), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_58949, Value(0.6), 0) ? listed({TX(6763), Value(0.6), Value(1.4)}) : (less(r_58949, Value(0.74), 0) ? listed({TX(7132), Value(2.2), Value(4.0)}) : (less(r_58949, Value(0.86), 0) ? listed({TX(6762), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// function 64134
Value w9449(const Call& c) { (void)c;     Value k_58952 = c[0]; 
return listed({k_58952, listed({listed({TX(7133), TX(7134), TX(7135), TX(7136), TX(7137), TX(7138), TX(7139), TX(7140), TX(7141), TX(7142), TX(7143), TX(7144), TX(7145), TX(7146), TX(7147), TX(7148), TX(7149), TX(7150), TX(7151), TX(7152), TX(7153), TX(7154), TX(7155), TX(7156)}), listed({TX(7157), TX(7158), TX(7159), TX(7160), TX(7161), TX(7162), TX(7163), TX(7164), TX(7165), TX(7166), TX(7167), TX(7143), TX(7168), TX(7169)})})});
}
// stick2 64193
Value w9455(const Call& c) { (void)c;     Value x02_58963 = c[0]; Value y02_58964 = c[1]; Value x12_58965 = c[2]; Value y12_58966 = c[3]; Value w0_58967 = c[4]; Value t132631 = c[5]; if (t132631.undef()) t132631 = w0_58967; Value w1_58968 = t132631; 
double d_58969 = ({ const double t132633 = ({ double t132632 = (num(x12_58965) - num(x02_58963)); Jhypot(t132632, (num(y12_58966) - num(y02_58964))); }); truthy(t132633) ? t132633 : 1.0; }); double a2_58970 = ((-(num(y12_58966) - num(y02_58964))) / d_58969); double b_58971 = ((num(x12_58965) - num(x02_58963)) / d_58969);
return listed({listed({add(x02_58963, Value((a2_58970 * num(w0_58967)))), add(y02_58964, Value((b_58971 * num(w0_58967))))}), listed({add(x12_58965, Value((a2_58970 * num(w1_58968)))), add(y12_58966, Value((b_58971 * num(w1_58968))))}), listed({Value((num(x12_58965) - (a2_58970 * num(w1_58968)))), Value((num(y12_58966) - (b_58971 * num(w1_58968))))}), listed({Value((num(x02_58963) - (a2_58970 * num(w0_58967)))), Value((num(y02_58964) - (b_58971 * num(w0_58967))))})});
}
// h4 64274
Value f9467(double n4_59070, Value s2_59065) { Globals& G = *now_; 
return ({ const Value t132762[] = {s2_59065, Value(n4_59070)}; call(G.hash_29, undefined, t132762, uint32_t(2)); });
}
// tortoises 64880
Value w9579(const Call& c) { (void)c;     Value K_59484 = c[0]; Value q2_59485 = c[1]; Value T4_59486 = c[2]; 
double u_59487 = ({ double t133358 = (num(get(K_59484, NM(94), SITE(89413))) * 0.02); (t133358 + (num(({ const Value t133356 = T4_59486; ({ const Value t133357[] = {Value(1.0)}; invoke(t133356, NM(97), SITE(89414), t133357, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t133359 = K_59484; ({ const Value t133360[] = {TX(1003), add(get(q2_59485, NM(81), SITE(89415)), Value((2.4 * std::sin(u_59487)))), get(q2_59485, NM(74), SITE(89416)), made(SHAPE(1575), {Value(((std::cos(u_59487) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_59484, NM(94), SITE(89417))) * 0.06)), Value(1.25)})}; invoke(t133359, NM(914), SITE(89418), t133360, uint32_t(4)); }); });
return undefined;
}
// nguni 65004
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K_59592 = c[0]; Value q2_59593 = c[1]; Value T4_59594 = c[2]; 
(void)({ Value t133683 = ({ const Value t133682[] = {T4_59594, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1837, undefined, t133682, uint32_t(4)); }); f2459(K_59592, q2_59593, T4_59594, TX(1139), t133683, 22.0, made(SHAPE(1563), {Value(function(w9600, "each", 2, {}, 2))})); });
if (less(({ const Value t133684 = T4_59594; ({ const Value t133685[] = {Value(5.0)}; invoke(t133684, NM(97), SITE(89622), t133685, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t133686[] = {K_59592, ({ const Value t133687[] = {K_59592, get(q2_59593, NM(78), SITE(89623)), Value((-0.6))}; call(G.day10_1819, undefined, t133687, uint32_t(3)); }), Value(function(w9601, "", 0, {K_59592, q2_59593}, 2))}; call(G.show_1821, undefined, t133686, uint32_t(3)); });
}
return undefined;
}
// function 65393
Value w9644(const Call& c) { (void)c;   const double k_59852 = num(c.fn->held_()[0]);  Value q2_59858 = c[0]; 
return (({ double t134474 = std::fabs((num(element(q2_59858, 0.0)) - k_59852)); (t134474 < (num(element(q2_59858, 2.0)) * 0.5)); }) ? ({ Value t134473 = element(q2_59858, 1.0); add(t134473, Value(({ double t134472 = ((num(element(q2_59858, 2.0)) * 0.8) * 0.9); (t134472 * std::sqrt((1.0 - Jpow(({ double t134471 = (num(element(q2_59858, 0.0)) - k_59852); (t134471 / num(element(q2_59858, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 66466
Value w9725(const Call& c) { (void)c;     Value a2_60323 = c[0]; 
return listed({listed({a2_60323, Value(0.0)}), listed({a2_60323, Value(2.8)})});
}
// function 66572
Value w9743(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value c2_60386 = c.fn->held_()[1]; const Value i_60381 = c.fn->held_()[2];  Value n3_60402 = c[0]; Value X_60403 = c[1]; Value z_60404 = c[2]; Value o_60405 = c[3]; 
return f9740(X_60403, z_60404, Value(function(w9744, "", 0, {K_60380, n3_60402, X_60403, z_60404, o_60405}, 2)), c2_60386, K_60380, i_60381);
}
// function 66790
Value w9777(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60489 = c.fn->held_()[0];   
(void)f2525(S37_60489, 0.0, 2.22, 3.8, 6.0, G.KITENGE_1892, 0.86);
(void)f2525(S37_60489, 0.0, 1.28, 3.8, 7.0, ({ const Value t136480 = ({ const Value t136479 = G.KITENGE_1892; invoke(t136479, NM(187), SITE(91473), nullptr, uint32_t(0)); }); invoke(t136480, NM(177), SITE(91474), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// kiosk 66874
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60533 = c[0]; 
const Value t136597 = S37_60533; needObject(t136597); Value P14_60534 = get(t136597, NM(601), SITE(91556)); Value mat5_60535 = get(t136597, NM(197), SITE(91557)); Value K_60536 = get(t136597, NM(956), SITE(91558)); Value q2_60537 = ({ Value t136598 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t136598, double(i32(num(get(S37_60533, NM(78), SITE(91559)))) & i32(3.0))); }); double w_60538 = 2.3;
(void)({ const Value t136599 = P14_60534; ({ const Value t136600[] = {Value(((-w_60538) / 2.0)), Value(0.08), Value(w_60538), Value(2.3), ({ const Value t136601[] = {q2_60537}; call(mat5_60535, undefined, t136601, uint32_t(1)); })}; invoke(t136599, NM(204), SITE(91560), t136600, uint32_t(5)); }); });
(void)({ const Value t136602 = P14_60534; ({ const Value t136603[] = {Value((((-w_60538) / 2.0) + 0.25)), Value(1.0), Value((w_60538 - 0.5)), Value(0.85), ({ const Value t136604 = K_60536; ({ const Value t136605[] = {({ const Value t136606 = K_60536; ({ const Value t136607[] = {({ const Value t136608 = get(K_60536, NM(190), SITE(91561)); ({ const Value t136609[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t136608, NM(229), SITE(91562), t136609, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t136610 = (0.75 * num(get(S37_60533, NM(180), SITE(91563)))); (t136610 * (0.3 + (0.7 * num(get(S37_60533, NM(892), SITE(91564)))))); }))}; invoke(t136606, NM(189), SITE(91565), t136607, uint32_t(3)); }); })}; invoke(t136604, NM(188), SITE(91566), t136605, uint32_t(1)); }); })}; invoke(t136602, NM(204), SITE(91567), t136603, uint32_t(5)); }); });
(void)({ const Value t136611 = P14_60534; ({ const Value t136612[] = {listed({listed({Value((((-w_60538) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_60538) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t136613[] = {({ const Value t136614 = q2_60537; ({ const Value t136615[] = {Value(function(w9790, "", 1, {}, 2))}; invoke(t136614, NM(41), SITE(91568), t136615, uint32_t(1)); }); })}; call(mat5_60535, undefined, t136613, uint32_t(1)); })}; invoke(t136611, NM(203), SITE(91569), t136612, uint32_t(2)); }); });
(void)({ const Value t136616 = P14_60534; ({ const Value t136617[] = {Value((((-w_60538) / 2.0) - 0.1)), Value(2.36), Value((w_60538 + 0.2)), Value(0.5), ({ const Value t136618[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_60535, undefined, t136618, uint32_t(1)); })}; invoke(t136616, NM(204), SITE(91570), t136617, uint32_t(5)); }); });
(void)({ const Value t136619 = P14_60534; ({ const Value t136620[] = {(less(({ const Value t136621 = S37_60533; ({ const Value t136622[] = {Value(5.0)}; invoke(t136621, NM(97), SITE(91571), t136622, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7258) : TX(7259)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t136623 = K_60536; ({ const Value t136624[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t136623, NM(188), SITE(91572), t136624, uint32_t(2)); }); })}; invoke(t136619, NM(60), SITE(91573), t136620, uint32_t(5)); }); });
if (truthy(get(S37_60533, NM(349), SITE(91574)))) {
(void)({ const Value t136625 = P14_60534; ({ const Value t136626[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t136627[] = {S37_60533, Value(0.2)}; call(G.K__1885, undefined, t136627, uint32_t(2)); }), Value(0.7)}; invoke(t136625, NM(205), SITE(91575), t136626, uint32_t(3)); }); });
}
(void)({ const Value t136628 = S37_60533; ({ const Value t136629[] = {Value(function(w9791, "", 0, {K_60536, S37_60533}, 2))}; invoke(t136628, NM(1003), SITE(91576), t136629, uint32_t(1)); }); });
(void)({ const Value t136630[] = {S37_60533, Value(2.1), q2_60537, made(SHAPE(1037), {Value(1.1)})}; call(G.sunshade_5525, undefined, t136630, uint32_t(4)); });
(void)({ const Value t136631 = S37_60533; ({ const Value t136632[] = {Value(0.0), Value(1.8)}; invoke(t136631, NM(1509), SITE(91577), t136632, uint32_t(2)); }); });
return undefined;
}
// kinds 67102
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value R3_60630 = c[0]; 
return ({ Value t136955 = G.SETS2_1897; element(t136955, get(R3_60630, NM(1512), SITE(91754))); });
}
// draw4 68183
Value f9890(Value l_60956, Value c2_60953, Value P14_60948, Value a2_60949, Value h4_60950) { 
(void)({ const Value t137590 = c2_60953; invoke(t137590, NM(132), SITE(92106), nullptr, uint32_t(0)); });
for (Walk t137591(l_60956); t137591.next();) { Value g_60957 = t137591.now();
{ double i_60958 = 0.0;
for (; ({ double t137593 = i_60958; less(Value(t137593), lengthOf(g_60957, SITE(92107)), 0); }); (i_60958 = (i_60958 + 1.0))) {
(void)({ const Value t137594 = c2_60953; const Value t137595 = element(t137594, (truthy(i_60958) ? TX(87) : TX(88))); ({ const Value t137596[] = {({ const Value t137597 = P14_60948; ({ const Value t137598[] = {add(a2_60949, Value((num(element(element(g_60957, i_60958), 0.0)) * num(h4_60950))))}; invoke(t137597, NM(76), SITE(92108), t137598, uint32_t(1)); }); }), ({ const Value t137599 = P14_60948; ({ const Value t137600[] = {Value((num(element(element(g_60957, i_60958), 1.0)) * num(h4_60950)))}; invoke(t137599, NM(198), SITE(92109), t137600, uint32_t(1)); }); })}; call(t137595, t137594, t137596, uint32_t(2)); }); });
} }
}
(void)({ const Value t137601 = c2_60953; invoke(t137601, NM(134), SITE(92110), nullptr, uint32_t(0)); });
return undefined;
}
// function 69469
Value w9986(const Call& c) { (void)c;   const double hop2_61903 = num(c.fn->held_()[0]);  Value e_61908 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_61908) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_61908) * 0.55))), Value((1.55 + ((hop2_61903 * 0.2) * num(e_61908))))})});
}
// S6 69773
Value w10001(const Call& c) { (void)c;     Value w_61966 = c[0]; Value d_61967 = c[1]; Value h4_61968 = c[2]; Value at11_61969 = c[3]; Value m3_61970 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_61966, d_61967, h4_61968}), at11_61969, m3_61970});
}
// function 70789
Value w10047(const Call& c) { (void)c;   const Value d_62280 = c.fn->held_()[0];  const Value t141545 = listOf(c[0]); Value a2_62282 = element(t141545, 0.0); Value b_62283 = element(t141545, 1.0); 
return listed({Value((num(a2_62282) * num(d_62280))), b_62283});
}
// monkeybridge 71192
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62582 = c[0]; Value i_62583 = c[1]; Value T4_62584 = c[2]; 
const Value t142458 = T4_62584; needObject(t142458); Value r_62585 = get(t142458, NM(97), SITE(95199)); Value y_62586 = add(({ const Value t142459 = K_62582; ({ const Value t142460[] = {Value(3.0), get(i_62583, NM(74), SITE(95200))}; invoke(t142459, NM(261), SITE(95201), t142460, uint32_t(2)); }); }), Value(1.0)); Value P14_62587 = ({ const Value t142461[] = {K_62582, get(T4_62584, NM(76), SITE(95202)), y_62586, get(T4_62584, NM(191), SITE(95203)), get(T4_62584, NM(195), SITE(95204))}; call(G.pen4_1916, undefined, t142461, uint32_t(5)); }); const Value t142462 = K_62582; needObject(t142462); Value c2_62588 = get(t142462, NM(99), SITE(95205));
(void)({ const double t142463 = 0.9; set(c2_62588, NM(135), Value(t142463), SITE(95206)); t142463; });

for (Walk t142464(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t142464.next();) { Value a2_62599 = t142464.now();
(void)f10083(add(a2_62599, Value((2.0 * num(({ const Value t142465[] = {Value(double(i32(std::fabs(num(a2_62599))) | i32(0.0)))}; call(r_62585, undefined, t142465, uint32_t(1)); }))))), i_62583, P14_62587, T4_62584);
}
for (Walk t142466(listed({Value((-12.4)), Value(12.2)})); t142466.next();) { Value a2_62600 = t142466.now();
(void)f10083(a2_62600, i_62583, P14_62587, T4_62584);
}
Value wood4_62590 = ({ const Value t142467 = T4_62584; ({ const Value t142468[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t142467, NM(197), SITE(95207), t142468, uint32_t(1)); }); }); Value l_62591 = Value(array());
{ double e_62601 = 0.0;
for (; (e_62601 <= 10.0); (e_62601 = (e_62601 + 1.0))) {
(void)({ const Value t142470 = l_62591; ({ const Value t142471[] = {listed({Value(((-11.0) + (e_62601 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_62601 / 10.0) * M_PI)))))})}; invoke(t142470, NM(5), SITE(95208), t142471, uint32_t(1)); }); });
} }
(void)({ const Value t142472 = P14_62587; ({ const Value t142473[] = {listed({l_62591}), wood4_62590, Value(Jmax(1.3, (0.22 * num(get(T4_62584, NM(191), SITE(95209))))))}; invoke(t142472, NM(205), SITE(95210), t142473, uint32_t(3)); }); });
(void)({ const Value t142474 = P14_62587; ({ const Value t142475[] = {({ Arr* t142476 = array(2); t142476->push(({ const Value t142477 = l_62591; ({ const Value t142478[] = {Value(function(w10085, "", 1, {}, 2))}; invoke(t142477, NM(41), SITE(95211), t142478, uint32_t(1)); }); })); spread(t142476, ({ const Value t142479 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t142480[] = {Value(function(w10086, "", 1, {l_62591}, 2))}; invoke(t142479, NM(447), SITE(95212), t142480, uint32_t(1)); }); })); Value{t142476}; }), wood4_62590, Value(Jmax(1.0, (0.1 * num(get(T4_62584, NM(191), SITE(95213))))))}; invoke(t142474, NM(205), SITE(95214), t142475, uint32_t(3)); }); });
if ((less(get(get(K_62582, NM(190), SITE(95215)), NM(179), SITE(95216)), Value(0.75), 0) && less(get(T4_62584, NM(191), SITE(95217)), Value(1.6), 1))) {
{
double u_62605 = (0.5 + (0.42 * std::sin((num(get(K_62582, NM(94), SITE(95218))) * 0.12)))); double a2_62606 = ((-11.0) + (22.0 * u_62605)); double b_62607 = (1.4 + (2.0 * std::sin((u_62605 * M_PI)))); Value Q_62608 = ({ const Value t142481[] = {K_62582, ({ const Value t142482 = P14_62587; ({ const Value t142483[] = {Value(a2_62606)}; invoke(t142482, NM(76), SITE(95219), t142483, uint32_t(1)); }); }), ({ const Value t142484 = P14_62587; ({ const Value t142485[] = {Value(b_62607)}; invoke(t142484, NM(198), SITE(95220), t142485, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95221)), get(T4_62584, NM(195), SITE(95222)), Value(((std::cos((num(get(K_62582, NM(94), SITE(95223))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142481, uint32_t(6)); }); double s2_62609 = (std::sin((num(get(K_62582, NM(94), SITE(95224))) * 3.0)) * 0.2);
(void)({ const Value t142486 = Q_62608; ({ const Value t142487[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_62609), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_62609)), Value(0.0)})})}), ({ const Value t142488 = T4_62584; ({ const Value t142489[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t142488, NM(197), SITE(95225), t142489, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_62584, NM(191), SITE(95226))))))}; invoke(t142486, NM(205), SITE(95227), t142487, uint32_t(3)); }); });
(void)({ const Value t142490 = Q_62608; ({ const Value t142491[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t142492 = T4_62584; ({ const Value t142493[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t142492, NM(197), SITE(95228), t142493, uint32_t(1)); }); })}; invoke(t142490, NM(203), SITE(95229), t142491, uint32_t(2)); }); });
(void)({ const Value t142494[] = {K_62582, ({ const Value t142495 = Q_62608; ({ const Value t142496[] = {Value(0.0)}; invoke(t142495, NM(76), SITE(95230), t142496, uint32_t(1)); }); }), ({ const Value t142497 = Q_62608; ({ const Value t142498[] = {Value(0.0)}; invoke(t142497, NM(198), SITE(95231), t142498, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95232)), Value(1.66), Value(0.27), get(i_62583, NM(74), SITE(95233))}; call(G.cone4_1957, undefined, t142494, uint32_t(7)); });
}
}
(void)({ const Value t142499[] = {K_62582, P14_62587, Value((2.0 + (3.0 * std::sin((num(get(K_62582, NM(94), SITE(95234))) * 0.06))))), Value(5.0), ({ const Value t142500 = T4_62584; ({ const Value t142501[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t142500, NM(197), SITE(95235), t142501, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t142499, uint32_t(5)); });
if (less(get(get(K_62582, NM(190), SITE(95236)), NM(179), SITE(95237)), Value(0.01), 1)) {
(void)({ const Value t142502[] = {K_62582, P14_62587, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_1953, Value(0.8), Value(2.4)}; call(G.lampRow_1966, undefined, t142502, uint32_t(6)); });
}
return undefined;
}
// function 71667
Value w10129(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62926 = c.fn->held_()[0];  Value j_62930 = c[0]; 
return Value(less(({ const Value t143337[] = {sd_62926, Value(2510.0), j_62930}; call(G.hash_29, undefined, t143337, uint32_t(3)); }), Value(0.9), 0));
}
// season 74289
Value w10303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_63860 = c[0]; Value d_63861 = c[1]; 
double k_63862 = Jround(num(d_63861));
if (equal(({ Value t145747; t145747 = ({ const Value t145748 = get(self, NM(2816), SITE(97159)); if (t145748.none()) goto L145746; get(t145748, NM(107), SITE(97160)); }); L145746: t145747; }), Value(k_63862))) {
return get(get(self, NM(2816), SITE(97161)), NM(156), SITE(97162));
}
Value g_63863 = ({ const Value t145749[] = {d_63861}; call(G.green2_2058, undefined, t145749, uint32_t(1)); }); Value l_63864 = ({ Obj* t145750 = object(1); copyInto(t145750, leaf4_63860); Value{t145750}; });
(void)f10304(TX(7349), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7217), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(61), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(1894), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_63864, g_63863);
(void)f10304(TX(1829), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7352), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7192), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7354), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7348), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_63864, g_63863);
(void)f10304(TX(7353), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7351), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(1665), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(77), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_63864, g_63863);
if (truthy(get(l_63864, NM(756), SITE(97163)))) {
(void)({ const Value t145752 = ({ const Value t145751[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_63863}; call(G.rgb3_2059, undefined, t145751, uint32_t(3)); }); set(l_63864, NM(756), t145752, SITE(97164)); t145752; });
}
if (truthy(({ const Value t145754 = ({ const Value t145753 = get(l_63864, NM(2817), SITE(97165)); !truthy(t145753) ? t145753 : Value(less(d_63861, Value(268.0), 1)); }); !truthy(t145754) ? t145754 : Value(less(d_63861, Value(322.0), 0)); }))) {
(void)({ const Value t145756 = ({ const Value t145755[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_63864, NM(2817), SITE(97166)), Value(((std::fabs((num(d_63861) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2059, undefined, t145755, uint32_t(3)); }); set(l_63864, NM(2817), t145756, SITE(97167)); t145756; });
}
(void)({ const Value t145757 = made(SHAPE(684), {Value(k_63862), l_63864}); set(self, NM(2816), t145757, SITE(97168)); t145757; });
return l_63864;
}
// function 74501
Value w10331(const Call& c) { (void)c;   const Value S37_63938 = c.fn->held_()[0];   
(void)f2525(S37_63938, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2525(S37_63938, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// stalls 74667
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value K_64015 = c[0]; Value t146225 = c[1]; if (t146225.undef()) t146225 = Value(0.9); Value free4_64016 = t146225; 
return f2527(K_64015, made(SHAPE(1656), {Value(47.0), Value(7.3), free4_64016, Value((less(free4_64016, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10355, "kinds", 1, {}, 2)), (equal(get(({ Value t146228 = get(K_64015, NM(344), SITE(97457)); element(t146228, get(({ const Value t146226 = get(K_64015, NM(90), SITE(97458)); ({ const Value t146227[] = {get(K_64015, NM(81), SITE(97459))}; invoke(t146226, NM(64), SITE(97460), t146227, uint32_t(1)); }); }), NM(67), SITE(97461))); }), NM(351), SITE(97462)), TX(7361)) ? G.DRAWK_2107 : G.draw3_2096)}));
}
// begin 75712
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value K_64257 = c[0]; Value i_64258 = c[1]; Value T4_64259 = c[2]; 
(void)({ const double t146694 = 0.9; set(get(K_64257, NM(99), SITE(97701)), NM(135), Value(t146694), SITE(97702)); t146694; });
return ({ const Value t146695[] = {K_64257, get(T4_64259, NM(76), SITE(97703)), add(get(T4_64259, NM(33), SITE(97704)), Value(1.0)), get(T4_64259, NM(191), SITE(97705)), get(T4_64259, NM(195), SITE(97706))}; call(G.pen4_1916, undefined, t146695, uint32_t(5)); });
}
// share3 75925
Value w10463(const Call& c) { (void)c;     Value K_64403 = c[0]; Value X_64404 = c[1]; Value k_64405 = c[2]; 
return ({ const Value t146928 = get(K_64403, NM(90), SITE(97805)); ({ const Value t146929[] = {X_64404, Value(function(w10464, "", 1, {k_64405}, 2))}; invoke(t146928, NM(266), SITE(97806), t146929, uint32_t(2)); }); });
}
// man4 77453
Value f10571(double a2_65290, double b_65291, Value col_65292, Value P14_65287, Value f3_65288, double m3_65286) { 
(void)({ const Value t149732 = P14_65287; ({ const Value t149733[] = {listed({listed({listed({Value(a2_65290), Value(b_65291)}), listed({Value(a2_65290), Value((b_65291 + 0.8))})})}), ({ const Value t149734[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65288, undefined, t149734, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_65286)))}; invoke(t149732, NM(205), SITE(99525), t149733, uint32_t(3)); }); });
(void)({ const Value t149735 = P14_65287; ({ const Value t149736[] = {listed({listed({listed({Value(a2_65290), Value((b_65291 + 0.8))}), listed({Value((a2_65290 + 0.05)), Value((b_65291 + 1.4))})})}), ({ const Value t149737[] = {col_65292}; call(f3_65288, undefined, t149737, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_65286)))}; invoke(t149735, NM(205), SITE(99526), t149736, uint32_t(3)); }); });
(void)({ const Value t149738 = P14_65287; ({ const Value t149739[] = {Value((a2_65290 + 0.06)), Value((b_65291 + 1.62)), Value(0.15), ({ const Value t149740[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_65288, undefined, t149740, uint32_t(1)); }), Value(false)}; invoke(t149738, NM(207), SITE(99527), t149739, uint32_t(5)); }); });
(void)({ const Value t149741 = P14_65287; ({ const Value t149742[] = {Value((a2_65290 - 0.16)), Value((b_65291 + 1.7)), Value(0.5), Value(0.08), ({ const Value t149743[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_65288, undefined, t149743, uint32_t(1)); }), Value(false)}; invoke(t149741, NM(204), SITE(99528), t149742, uint32_t(6)); }); });
return undefined;
}
// function 77609
Value w10591(const Call& c) { (void)c;   const Value K_65406 = c.fn->held_()[0]; const Value q2_65407 = c.fn->held_()[1];  Value X_65414 = c[0]; 
return ({ const Value t150109 = get(K_65406, NM(62), SITE(99780)); ({ const Value t150110[] = {X_65414, get(q2_65407, NM(74), SITE(99781))}; invoke(t150109, NM(6), SITE(99782), t150110, uint32_t(2)); }); });
}
// cropduster 77655
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65457 = c[0]; Value q2_65458 = c[1]; Value T4_65459 = c[2]; 
const Value t150232 = K_65457; needObject(t150232); Value c2_65460 = get(t150232, NM(99), SITE(99856)); Value D9_65461 = ({ const Value t150233[] = {({ Value t150236 = get(K_65457, NM(94), SITE(99857)); add(t150236, Value((num(({ const Value t150234 = T4_65459; ({ const Value t150235[] = {Value(1.0)}; invoke(t150234, NM(97), SITE(99858), t150235, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t150233, uint32_t(1)); }); Value z_65462 = ({ Value t150237 = get(q2_65458, NM(74), SITE(99859)); add(t150237, get(D9_65461, NM(820), SITE(99860))); }); double m3_65463 = ({ Value t150238 = get(K_65457, NM(154), SITE(99861)); (num(t150238) / num(add(z_65462, get(K_65457, NM(249), SITE(99862))))); }); Value x_65464 = ({ const Value t150239 = K_65457; ({ const Value t150240[] = {({ Value t150241 = get(q2_65458, NM(81), SITE(99863)); add(t150241, get(D9_65461, NM(0), SITE(99864))); }), z_65462}; invoke(t150239, NM(260), SITE(99865), t150240, uint32_t(2)); }); }); Value y_65465 = ({ const Value t150242 = K_65457; ({ const Value t150243[] = {({ Value t150245 = ({ const Value t150244[] = {K_65457, get(q2_65458, NM(81), SITE(99866)), z_65462}; call(G.floorOf_1715, undefined, t150244, uint32_t(3)); }); add(t150245, get(D9_65461, NM(603), SITE(99867))); }), z_65462}; invoke(t150242, NM(261), SITE(99868), t150243, uint32_t(2)); }); }); Value k_65466 = ({ const Value t150246[] = {get(D9_65461, NM(155), SITE(99869)), Value(0.3)}; call(G.broad_1713, undefined, t150246, uint32_t(2)); }); Value g0_65467 = get(c2_65460, NM(151), SITE(99870));
if ((less(x_65464, Value((num(get(get(K_65457, NM(204), SITE(99871)), NM(0), SITE(99872))) - (60.0 * m3_65463))), 0) || less(x_65464, add(get(K_65457, NM(264), SITE(99873)), Value((60.0 * m3_65463))), 1))) {
return undefined;
}
if (less(get(D9_65461, NM(1194), SITE(99874)), Value(0.02), 1)) {
{
Value P15_65469 = ({ const Value t150247[] = {K_65457, x_65464, y_65465, Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99875)), k_65466}; call(G.pen4_1916, undefined, t150247, uint32_t(6)); }); Value g_65470 = ({ const Value t150248 = c2_65460; ({ const Value t150249[] = {x_65464, Value(0.0), ({ const Value t150250 = P15_65469; ({ const Value t150251[] = {Value((-46.0))}; invoke(t150250, NM(76), SITE(99876), t150251, uint32_t(1)); }); }), Value(0.0)}; invoke(t150248, NM(225), SITE(99877), t150249, uint32_t(4)); }); });
(void)({ const Value t150252 = g_65470; ({ const Value t150253[] = {Value(0.0), ({ const Value t150254 = K_65457; ({ const Value t150255[] = {({ const Value t150256 = K_65457; ({ const Value t150257[] = {get(get(K_65457, NM(190), SITE(99878)), NM(238), SITE(99879)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65457, NM(190), SITE(99880)), NM(223), SITE(99881)))))}; invoke(t150256, NM(189), SITE(99882), t150257, uint32_t(3)); }); }), Value((0.5 * num(get(D9_65461, NM(1194), SITE(99883)))))}; invoke(t150254, NM(188), SITE(99884), t150255, uint32_t(2)); }); })}; invoke(t150252, NM(226), SITE(99885), t150253, uint32_t(2)); }); });
(void)({ const Value t150258 = g_65470; ({ const Value t150259[] = {Value(1.0), ({ const Value t150260 = K_65457; ({ const Value t150261[] = {get(get(K_65457, NM(190), SITE(99886)), NM(238), SITE(99887)), Value(0.0)}; invoke(t150260, NM(188), SITE(99888), t150261, uint32_t(2)); }); })}; invoke(t150258, NM(226), SITE(99889), t150259, uint32_t(2)); }); });
(void)({ const Value t150262 = g_65470; set(c2_65460, NM(49), t150262, SITE(99890)); t150262; });
(void)({ const Value t150263 = c2_65460; invoke(t150263, NM(132), SITE(99891), nullptr, uint32_t(0)); });
(void)({ const Value t150264 = c2_65460; ({ const Value t150265[] = {({ const Value t150266 = P15_65469; ({ const Value t150267[] = {Value((-3.0))}; invoke(t150266, NM(76), SITE(99892), t150267, uint32_t(1)); }); }), ({ const Value t150268 = P15_65469; ({ const Value t150269[] = {Value(0.0)}; invoke(t150268, NM(198), SITE(99893), t150269, uint32_t(1)); }); })}; invoke(t150264, NM(139), SITE(99894), t150265, uint32_t(2)); }); });
(void)({ const Value t150270 = c2_65460; ({ const Value t150271[] = {({ const Value t150272 = P15_65469; ({ const Value t150273[] = {Value((-46.0))}; invoke(t150272, NM(76), SITE(99895), t150273, uint32_t(1)); }); }), ({ const Value t150274 = P15_65469; ({ const Value t150275[] = {Value((-1.0))}; invoke(t150274, NM(198), SITE(99896), t150275, uint32_t(1)); }); })}; invoke(t150270, NM(138), SITE(99897), t150271, uint32_t(2)); }); });
(void)({ const Value t150276 = c2_65460; ({ const Value t150277[] = {({ const Value t150278 = P15_65469; ({ const Value t150279[] = {Value((-46.0))}; invoke(t150278, NM(76), SITE(99898), t150279, uint32_t(1)); }); }), ({ const Value t150280 = P15_65469; ({ const Value t150281[] = {Value((-4.0))}; invoke(t150280, NM(198), SITE(99899), t150281, uint32_t(1)); }); })}; invoke(t150276, NM(138), SITE(99900), t150277, uint32_t(2)); }); });
(void)({ const Value t150282 = c2_65460; invoke(t150282, NM(137), SITE(99901), nullptr, uint32_t(0)); });
(void)({ const Value t150283 = c2_65460; invoke(t150283, NM(134), SITE(99902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150284 = c2_65460; invoke(t150284, NM(54), SITE(99903), nullptr, uint32_t(0)); });
(void)({ const Value t150285 = c2_65460; ({ const Value t150286[] = {x_65464, y_65465}; invoke(t150285, NM(153), SITE(99904), t150286, uint32_t(2)); }); });
(void)({ const Value t150287 = c2_65460; ({ const Value t150288[] = {Value(({ double t150289 = (less(k_65466, Value(0.0), 0) ? 1.0 : (-1.0)); (t150289 * num(get(D9_65461, NM(2798), SITE(99905)))); }))}; invoke(t150287, NM(526), SITE(99906), t150288, uint32_t(1)); }); });
Value P14_65468 = ({ const Value t150290[] = {K_65457, Value(0.0), Value(0.0), Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99907)), k_65466}; call(G.pen4_1916, undefined, t150290, uint32_t(6)); });
(void)({ const double t150291 = 0.9; set(c2_65460, NM(135), Value(t150291), SITE(99908)); t150291; });
(void)({ const Value t150292 = P14_65468; ({ const Value t150293[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t150294 = T4_65459; ({ const Value t150295[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150294, NM(134), SITE(99909), t150295, uint32_t(1)); }); })}; invoke(t150292, NM(456), SITE(99910), t150293, uint32_t(2)); }); });
(void)({ const Value t150296 = P14_65468; ({ const Value t150297[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t150298 = T4_65459; ({ const Value t150299[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150298, NM(134), SITE(99911), t150299, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_65463)))}; invoke(t150296, NM(205), SITE(99912), t150297, uint32_t(3)); }); });
(void)({ const Value t150300 = P14_65468; ({ const Value t150301[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_65459, NM(196), SITE(99913))}; invoke(t150300, NM(205), SITE(99914), t150301, uint32_t(2)); }); });
(void)({ const Value t150302 = c2_65460; invoke(t150302, NM(61), SITE(99915), nullptr, uint32_t(0)); });
return undefined;
}
// field 80407
Value w10820(const Call& c) { (void)c;   const Value K_66841 = c.fn->held_()[0]; const Value z_66844 = c.fn->held_()[1];  Value Q_66853 = c[0]; 
return ({ const Value t154404 = get(K_66841, NM(62), SITE(102161)); ({ const Value t154405[] = {Q_66853, z_66844}; invoke(t154404, NM(6), SITE(102162), t154405, uint32_t(2)); }); });
}
// front2 80481
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value K_66867 = c[0]; 
Value sd_66868 = get(get(K_66867, NM(90), SITE(102190)), NM(72), SITE(102191)); double z_66869 = 60.0;
(void)({ const Value t154439[] = {K_66867, Value(64.0), Value(G.BLOCK_2272), Value(function(w10825, "", 2, {K_66867, sd_66868}, 2))}; call(G.each3_2279, undefined, t154439, uint32_t(4)); });
(void)({ const Value t154440[] = {K_66867, Value(z_66869), Value(18.0), Value(function(w10826, "", 3, {sd_66868, K_66867, Value(z_66869)}, 2))}; call(G.each3_2279, undefined, t154440, uint32_t(4)); });
return undefined;
}
// box 81983
Value w10951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67211 = c[0]; Value y_67212 = c[1]; Value w_67213 = c[2]; Value h4_67214 = c[3]; Value v_67215 = c[4]; Value t154990 = c[5]; if (t154990.undef()) t154990 = Value(0.34); Value s2_67216 = t154990; 
const Value t154991 = self; needObject(t154991); Value c2_67217 = get(t154991, NM(99), SITE(102598));
if (truthy(v_67215)) {
{
(void)({ const Value t154996 = (!truthy(({ const Value t154994 = global(NM(126), SITE(102600)); ({ const Value t154995[] = {v_67215}; invoke(t154994, NM(1505), SITE(102601), t154995, uint32_t(1)); }); })) ? v_67215 : ({ const Value t154992 = self; ({ const Value t154993[] = {v_67215}; invoke(t154992, NM(524), SITE(102599), t154993, uint32_t(1)); }); })); set(c2_67217, NM(49), t154996, SITE(102602)); t154996; });
(void)({ const Value t154997 = c2_67217; ({ const Value t154998[] = {x_67211, y_67212, w_67213, h4_67214}; invoke(t154997, NM(235), SITE(102603), t154998, uint32_t(4)); }); });
}
}
if (truthy(s2_67216)) {
{
(void)({ const Value t154999 = self; ({ const Value t155000[] = {(equal(s2_67216, Value(true)) ? Value(0.34) : s2_67216)}; invoke(t154999, NM(196), SITE(102604), t155000, uint32_t(1)); }); });
(void)({ const Value t155001 = c2_67217; ({ const Value t155002[] = {x_67211, y_67212, w_67213, h4_67214}; invoke(t155001, NM(332), SITE(102605), t155002, uint32_t(4)); }); });
}
}
return undefined;
}
// text 82064
Value w10958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67283 = c[0]; Value x_67284 = c[1]; Value y_67285 = c[2]; Value h4_67286 = c[3]; Value v_67287 = c[4]; Value t155110 = c[5]; if (t155110.undef()) t155110 = Value(700.0); Value w_67288 = t155110; Value t155111 = c[6]; if (t155111.undef()) t155111 = TX(34); Value al_67289 = t155111; 
const Value t155112 = self; needObject(t155112); Value c2_67290 = get(t155112, NM(99), SITE(102663));
(void)({ const Value t155113 = c2_67290; invoke(t155113, NM(54), SITE(102664), nullptr, uint32_t(0)); });
(void)({ const Value t155114 = c2_67290; ({ const Value t155115[] = {x_67284, y_67285}; invoke(t155114, NM(153), SITE(102665), t155115, uint32_t(2)); }); });
(void)({ const Value t155116 = c2_67290; ({ const Value t155117[] = {Value(1.0), Value((-1.0))}; invoke(t155116, NM(128), SITE(102666), t155117, uint32_t(2)); }); });
(void)({ const Value t155118 = glue({w_67288, TX(183), h4_67286, TX(4649)}); set(c2_67290, NM(48), t155118, SITE(102667)); t155118; });
(void)({ const Value t155119 = al_67289; set(c2_67290, NM(52), t155119, SITE(102668)); t155119; });
if (truthy(get(self, NM(86), SITE(102669)))) {
{
(void)({ const Value t155121 = ({ const Value t155120[] = {v_67287, Value(0.8)}; call(G.css2_2355, undefined, t155120, uint32_t(2)); }); set(c2_67290, NM(55), t155121, SITE(102670)); t155121; });
(void)({ const double t155122 = 5.0; set(c2_67290, NM(56), Value(t155122), SITE(102671)); t155122; });
}
}
(void)({ const Value t155125 = ({ const Value t155123 = self; ({ const Value t155124[] = {v_67287, Value(1.0), Value(0.8)}; invoke(t155123, NM(171), SITE(102672), t155124, uint32_t(3)); }); }); set(c2_67290, NM(49), t155125, SITE(102673)); t155125; });
(void)({ const Value t155126 = c2_67290; ({ const Value t155127[] = {t_67283, Value(0.0), Value(0.0)}; invoke(t155126, NM(53), SITE(102674), t155127, uint32_t(3)); }); });
(void)({ const Value t155128 = c2_67290; invoke(t155128, NM(61), SITE(102675), nullptr, uint32_t(0)); });
return undefined;
}
// r 82238
Value f10978(double q3_67375, Value sd_67367, Box* i_67370) { Globals& G = *now_; 
return ({ const Value t155280[] = {sd_67367, Value((6.0 + q3_67375)), i_67370->v}; call(G.hash_29, undefined, t155280, uint32_t(3)); });
}
// sport 82605
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67647 = c[0]; Value w_67648 = c[1]; Value h4_67649 = c[2]; Value sd_67650 = c[3]; Value n3_67651 = c[4]; 
double t_67652 = Jmod((Jmod(num(n3_67651), 5.0) + 5.0), 5.0); double H5_67653 = Jmin(num(h4_67649), 10.0); Value st4_67654 = ({ Value t155822 = G.STONE3_2364; element(t155822, Jmod(num(sd_67650), 5.0)); }); double u_67655 = Jmod((Jmod(std::floor((num(n3_67651) / 5.0)), 3.0) + 3.0), 3.0); Value col_67656 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_67652 + (u_67655 * (truthy(t_67652) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t155823 = B8_67647; ({ const Value t155824[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67653), st4_67654}; invoke(t155823, NM(204), SITE(102949), t155824, uint32_t(5)); }); });
(void)({ const Value t155825 = B8_67647; ({ const Value t155826[] = {listed({listed({Value((-7.2)), Value(H5_67653)}), listed({Value((-7.2)), Value((H5_67653 + 0.8))}), listed({Value(0.0), Value((H5_67653 + 2.0)), Value(7.2), Value((H5_67653 + 0.8))}), listed({Value(7.2), Value(H5_67653)})}), col_67656}; invoke(t155825, NM(203), SITE(102950), t155826, uint32_t(2)); }); });
(void)({ const Value t155827 = B8_67647; ({ const Value t155828[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H5_67653 - 2.2)), ({ const Value t155829 = B8_67647; ({ const Value t155830[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t155829, NM(171), SITE(102951), t155830, uint32_t(3)); }); }), Value(0.7)}; invoke(t155827, NM(204), SITE(102952), t155828, uint32_t(6)); }); });
Value F6_67657 = (truthy(get(B8_67647, NM(86), SITE(102953))) ? ({ const Value t155831[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2382, undefined, t155831, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_67652 == 0.0)) {
{
(void)({ const Value t155832 = B8_67647; ({ const Value t155833[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t155834[] = {B8_67647, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2383, undefined, t155834, uint32_t(3)); }), Value(0.4)}; invoke(t155832, NM(204), SITE(102954), t155833, uint32_t(6)); }); });
for (Walk t155835(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t155835.next();) { Value x_67662 = t155835.now();
{
(void)({ const Value t155836 = B8_67647; ({ const Value t155837[] = {x_67662, Value(2.0), Value(0.15), F6_67657}; invoke(t155836, NM(207), SITE(102955), t155837, uint32_t(4)); }); });
(void)({ const Value t155838 = B8_67647; ({ const Value t155839[] = {listed({listed({Value((num(x_67662) - 0.2)), Value(1.95)}), listed({Value((num(x_67662) - 0.7)), Value(2.3)})}), F6_67657, Value(0.1)}; invoke(t155838, NM(195), SITE(102956), t155839, uint32_t(3)); }); });
}
}
(void)({ const Value t155840 = B8_67647; ({ const Value t155841[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t155840, NM(195), SITE(102957), t155841, uint32_t(3)); }); });
(void)({ const Value t155842 = B8_67647; ({ const Value t155843[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2377}; invoke(t155842, NM(204), SITE(102958), t155843, uint32_t(5)); }); });
(void)f11018(Value(4.4), Value(4.75), 1.0, B8_67647, F6_67657);
}
} else {
if ((t_67652 == 1.0)) {
{
{ double i_67663 = 0.0;
for (; (i_67663 < 40.0); (i_67663 = (i_67663 + 1.0))) {
(void)({ const Value t155845 = B8_67647; ({ const Value t155846[] = {Value(((-6.2) + (12.4 * num(({ const Value t155847[] = {sd_67650, Value(i_67663)}; call(G.hash_29, undefined, t155847, uint32_t(2)); }))))), Value((1.0 + ((H5_67653 - 3.0) * num(({ const Value t155848[] = {sd_67650, Value(i_67663), Value(2.0)}; call(G.hash_29, undefined, t155848, uint32_t(3)); }))))), Value(0.12), ({ Value t155849 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t155849, double(i32(i_67663) & i32(3.0))); })}; invoke(t155845, NM(207), SITE(102959), t155846, uint32_t(4)); }); });
} }
for (Walk t155850(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t155850.next();) { const Value t155851 = listOf(t155850.now()); Value x_67664 = element(t155851, 0.0); Value y_67665 = element(t155851, 1.0);
{
(void)f11018(x_67664, y_67665, 1.0, B8_67647, F6_67657);
(void)({ const Value t155852 = B8_67647; ({ const Value t155853[] = {listed({listed({x_67664, add(y_67665, Value(1.2))}), listed({add(x_67664, Value(0.1)), Value((H5_67653 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t155852, NM(195), SITE(102960), t155853, uint32_t(3)); }); });
}
}
}
} else {
if ((t_67652 == 2.0)) {
{
for (Walk t155854(listed({Value((-5.6)), Value(4.0)})); t155854.next();) { Value x_67666 = t155854.now();
{
(void)({ const Value t155855 = B8_67647; ({ const Value t155856[] = {listed({listed({x_67666, Value(0.8)}), listed({x_67666, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t155855, NM(195), SITE(102961), t155856, uint32_t(3)); }); });
(void)({ const Value t155857 = B8_67647; ({ const Value t155858[] = {add(x_67666, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2377, Value(0.5)}; invoke(t155857, NM(204), SITE(102962), t155858, uint32_t(6)); }); });
}
}
(void)f11018(Value((-2.8)), Value(2.6), 1.0, B8_67647, F6_67657);
(void)f11018(Value((-0.4)), Value(0.8), MISSING, B8_67647, F6_67657);
(void)f11018(Value(2.0), Value(1.4), 1.0, B8_67647, F6_67657);
(void)({ const Value t155859 = B8_67647; ({ const Value t155860[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t155859, NM(207), SITE(102963), t155860, uint32_t(4)); }); });
}
} else {
if ((t_67652 == 3.0)) {
{
for (Walk t155861(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t155861.next();) { Value x_67667 = t155861.now();
{
(void)f11018(x_67667, Value(0.8), 1.0, B8_67647, F6_67657);
(void)({ const Value t155862 = B8_67647; ({ const Value t155863[] = {listed({listed({Value((num(x_67667) - 0.5)), Value(0.85)}), listed({add(x_67667, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t155862, NM(195), SITE(102964), t155863, uint32_t(3)); }); });
(void)({ const Value t155864 = B8_67647; ({ const Value t155865[] = {listed({listed({add(x_67667, Value(0.9)), Value(1.0)}), listed({add(x_67667, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t155864, NM(195), SITE(102965), t155865, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t155866 = B8_67647; ({ const Value t155867[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t155866, NM(195), SITE(102966), t155867, uint32_t(3)); }); });
for (Walk t155868(listed({Value((-3.0)), Value(3.2)})); t155868.next();) { Value x_67668 = t155868.now();
(void)f11018(x_67668, Value(0.8), 1.0, B8_67647, F6_67657);
}
(void)({ const Value t155869 = B8_67647; ({ const Value t155870[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t155869, NM(195), SITE(102967), t155870, uint32_t(3)); }); });
}
}
}
}
}
{ double x_67669 = (-6.6);
for (; (x_67669 < 6.8); (void)(x_67669 = (x_67669 + 2.2))) {
(void)({ const Value t155872 = B8_67647; ({ const Value t155873[] = {listed({listed({Value(x_67669), Value(0.8)}), listed({Value(x_67669), Value((H5_67653 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t155872, NM(195), SITE(102968), t155873, uint32_t(3)); }); });
} }
(void)({ const Value t155874 = B8_67647; ({ const Value t155875[] = {Value((-3.4)), Value((H5_67653 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B8_67647, NM(86), SITE(102970))) ? ({ const Value t155876[] = {({ const Value t155877 = col_67656; ({ const Value t155878[] = {Value(function(w11019, "", 1, {}, 2))}; invoke(t155877, NM(41), SITE(102969), t155878, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155876, uint32_t(1)); }) : col_67656), Value(0.4)}; invoke(t155874, NM(204), SITE(102971), t155875, uint32_t(6)); }); });
(void)({ const Value t155879 = B8_67647; ({ const Value t155880[] = {element(element(G.HALLS_2393, u_67655), t_67652), Value(0.0), Value((H5_67653 - 1.05)), Value(0.66), G.WHITE17_2377}; invoke(t155879, NM(60), SITE(102972), t155880, uint32_t(5)); }); });
(void)({ const Value t155881[] = {B8_67647, Value(5.3), Value(1.3), Value(2.3), col_67656}; call(G.door2_2385, undefined, t155881, uint32_t(5)); });
return undefined;
}
// clock 82753
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67720 = c[0]; Value w_67721 = c[1]; Value h4_67722 = c[2]; 
(void)({ const Value t156029 = B8_67720; ({ const Value t156030[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_67722, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156029, NM(204), SITE(103032), t156030, uint32_t(5)); }); });
(void)({ const Value t156031 = B8_67720; ({ const Value t156032[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156031, NM(204), SITE(103033), t156032, uint32_t(5)); }); });
(void)({ const Value t156033 = B8_67720; ({ const Value t156034[] = {Value((-1.8)), h4_67722, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156033, NM(204), SITE(103034), t156034, uint32_t(5)); }); });
(void)({ const Value t156035[] = {B8_67720, listed({listed({Value((-1.9)), add(h4_67722, Value(0.5))}), listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(1.9), add(h4_67722, Value(0.5))})}), element(G.ROOFS4_2388, 0.0)}; call(G.tiles2_2386, undefined, t156035, uint32_t(3)); });
(void)({ const Value t156036 = B8_67720; ({ const Value t156037[] = {listed({listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(0.0), add(h4_67722, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t156036, NM(195), SITE(103035), t156037, uint32_t(3)); }); });
(void)({ const Value t156038 = B8_67720; ({ const Value t156039[] = {Value(0.0), add(h4_67722, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t156038, NM(207), SITE(103036), t156039, uint32_t(4)); }); });
(void)({ const Value t156040 = B8_67720; ({ const Value t156041[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t156040, NM(207), SITE(103037), t156041, uint32_t(4)); }); });
(void)({ const Value t156042 = B8_67720; ({ const Value t156043[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.0), ({ const Value t156044 = B8_67720; ({ const Value t156045[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t156044, NM(171), SITE(103038), t156045, uint32_t(3)); }); })}; invoke(t156042, NM(207), SITE(103039), t156043, uint32_t(4)); }); });
{ double i_67723 = 0.0;
for (; (i_67723 < 12.0); (i_67723 = (i_67723 + 1.0))) {
{
double a2_67724 = ({ double t156047 = (i_67723 / 12.0); (t156047 * G.TAU43_2375); });
(void)({ const Value t156048 = B8_67720; ({ const Value t156049[] = {listed({listed({Value((std::cos(a2_67724) * 0.78)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.78)))}), listed({Value((std::cos(a2_67724) * 0.92)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t156048, NM(195), SITE(103040), t156049, uint32_t(3)); }); });
}
} }
{ double y_67725 = 2.4;
for (; ({ double t156051 = y_67725; (t156051 < (num(h4_67722) - 4.0)); }); (void)(y_67725 = (y_67725 + 3.0))) {
(void)({ const Value t156052[] = {B8_67720, Value((-0.45)), Value(y_67725), Value(0.9), Value(1.4), G.WARM17_2357, Value(1.0), Value(0.0)}; call(G.win2_2384, undefined, t156052, uint32_t(8)); });
} }
(void)({ const Value t156053 = B8_67720; ({ const Value t156054[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t156053, NM(203), SITE(103041), t156054, uint32_t(3)); }); });
return undefined;
}
// chess 82916
Value w11061(const Call& c) { (void)c;     Value E2_67822 = c[0]; 
(void)({ const Value t156282 = E2_67822; ({ const Value t156283[] = {TX(7715), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t156282, NM(421), SITE(103190), t156283, uint32_t(5)); }); });
if (less(get(E2_67822, NM(891), SITE(103191)), Value(0.2), 1)) {
{
(void)({ const Value t156284 = E2_67822; ({ const Value t156285[] = {Value(1.0), Value((-0.95)), made(SHAPE(1696), {TX(847), Value(1.0), TX(7716), Value(0.0), Value(0.0)})}; invoke(t156284, NM(877), SITE(103192), t156285, uint32_t(3)); }); });
(void)({ const Value t156286 = E2_67822; ({ const Value t156287[] = {Value(2.0), Value(0.95), made(SHAPE(1697), {(truthy(double(i32(num(get(E2_67822, NM(78), SITE(103193)))) & i32(1.0))) ? TX(991) : TX(847)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t156286, NM(877), SITE(103194), t156287, uint32_t(3)); }); });
if (less(({ const Value t156288 = E2_67822; ({ const Value t156289[] = {Value(3.0)}; invoke(t156288, NM(97), SITE(103195), t156289, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156290 = E2_67822; ({ const Value t156291[] = {Value(3.0), Value(1.9), made(SHAPE(2), {TX(922), Value((-1.0))})}; invoke(t156290, NM(877), SITE(103196), t156291, uint32_t(3)); }); });
}
}
}
return undefined;
}
// juggler 82989
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67850 = c[0]; 
if (less(get(E2_67850, NM(891), SITE(103267)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t156384 = E2_67850; ({ const Value t156385[] = {Value(1.0), Value(0.0), made(SHAPE(1704), {TX(1100), Value(1.0), Value(2.0), TX(7720), TX(7721), Value(0.0)})}; invoke(t156384, NM(877), SITE(103268), t156385, uint32_t(3)); }); });
{ double k_67851 = 0.0;
for (; (k_67851 < 7.0); (k_67851 = (k_67851 + 1.0))) {
{
Value b_67852 = ({ const Value t156387[] = {({ Value t156388 = get(E2_67850, NM(93), SITE(103269)); add(t156388, Value((k_67851 * 0.52))); }), Value(3.64)}; call(G.flight2_2399, undefined, t156387, uint32_t(2)); });
(void)({ const Value t156389[] = {E2_67850, Value(({ double t156391 = (truthy(double(i32(num(get(b_67852, NM(86), SITE(103270)))) & i32(1.0))) ? 1.0 : (-1.0)); (t156391 * num(({ const Value t156390[] = {Value((-0.35)), Value(0.35), get(b_67852, NM(818), SITE(103271))}; call(G.mix_26, undefined, t156390, uint32_t(3)); }))); })), add(Value(1.1), get(b_67852, NM(155), SITE(103272))), ({ Value t156392 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t156392, Jmod(k_67851, 3.0)); }), Value(0.07)}; call(G.ball2_2402, undefined, t156389, uint32_t(5)); });
}
} }
for (Walk t156393(({ const Value t156395 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t156395, NM(3), SITE(103273), nullptr, uint32_t(0)); })); t156393.next();) { const Value t156394 = listOf(t156393.now()); Value i_67853 = element(t156394, 0.0); Value x_67854 = element(t156394, 1.0);
(void)({ const Value t156396[] = {E2_67850, add(Value(2.0), i_67853), x_67854, made(SHAPE(2), {element(listed({TX(772), TX(955), TX(47)}), i_67853), Value((less(x_67854, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2403, undefined, t156396, uint32_t(4)); });
}
return undefined;
}
// guide 83119
Value w11083(const Call& c) { (void)c;     Value E2_67911 = c[0]; 
if (less(get(E2_67911, NM(891), SITE(103389)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t156547 = E2_67911; ({ const Value t156548[] = {Value(1.0), Value((-2.0)), made(SHAPE(1715), {TX(452), Value(1.0), TX(1314), Value(4.0), TX(7033), Value(0.0)})}; invoke(t156547, NM(877), SITE(103390), t156548, uint32_t(3)); }); });
{ double k_67912 = 0.0;
for (; (k_67912 < 5.0); (k_67912 = (k_67912 + 1.0))) {
(void)({ const Value t156550 = E2_67911; ({ const Value t156551[] = {Value((2.0 + k_67912)), Value(((-0.4) + (k_67912 * 0.8))), ({ Obj* t156552 = object(3); t156552->put(NM(84), ({ Value t156554 = listed({TX(48), TX(603), TX(47), TX(45), TX(771)}); element(t156554, Jmod((({ double t156553 = k_67912; (t156553 + Jmod(num(get(E2_67911, NM(78), SITE(103391))), 5.0)); }) + 5.0), 5.0)); })); t156552->put(NM(85), Value((truthy(double(i32(k_67912) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t156552, ((k_67912 == 2.0) ? made(SHAPE(490), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156552}; })}; invoke(t156550, NM(877), SITE(103392), t156551, uint32_t(3)); }); });
} }
return undefined;
}
// get 84925
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value t_68120 = c[0]; Value k_68121 = c[1]; 
return (equal(k_68121, get(global(NM(2156), SITE(103646)), NM(2830), SITE(103647))) ? Value(function(w11165, "", 0, {}, 2)) : G.NOTHING_2457);
}
// mixc 86048
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68315 = c[0]; Value b_68316 = c[1]; Value t_68317 = c[2]; 
return listed({({ const Value t157325[] = {element(a2_68315, 0.0), element(b_68316, 0.0), t_68317}; call(G.mix_26, undefined, t157325, uint32_t(3)); }), ({ const Value t157326[] = {element(a2_68315, 1.0), element(b_68316, 1.0), t_68317}; call(G.mix_26, undefined, t157326, uint32_t(3)); }), ({ const Value t157327[] = {element(a2_68315, 2.0), element(b_68316, 2.0), t_68317}; call(G.mix_26, undefined, t157327, uint32_t(3)); })});
}
// function 86076
Value w11220(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68327 = c.fn->held_()[0];  Value c2_68330 = c[0]; 
return f3144(({ const Value t157344[] = {c2_68330, null, Value(3.0), Value(20.0), get(w_68327, NM(76), SITE(103856)), get(w_68327, NM(74), SITE(103857))}; call(G.FAKE_2510, undefined, t157344, uint32_t(6)); }), w_68327);
}
// span4 88308
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value d_69287 = c[0]; Value a2_69288 = c[1]; Value b_69289 = c[2]; Value c2_69290 = c[3]; Value e_69291 = c[4]; 
return Value(({ Value t159948 = ({ const Value t159946[] = {d_69287, a2_69288, b_69289}; call(G.ease_28, undefined, t159946, uint32_t(3)); }); (num(t159948) * (1.0 - num(({ const Value t159947[] = {d_69287, c2_69290, e_69291}; call(G.ease_28, undefined, t159947, uint32_t(3)); })))); }));
}
// kannon 91577
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value K_70293 = c[0]; Value i_70294 = c[1]; Value T4_70295 = c[2]; 
(void)({ const double t161816 = 0.9; set(get(K_70293, NM(99), SITE(106316)), NM(135), Value(t161816), SITE(106317)); t161816; });
Value P14_70296 = ({ const Value t161817[] = {K_70293, get(T4_70295, NM(76), SITE(106318)), add(get(T4_70295, NM(33), SITE(106319)), Value(1.0)), Value((num(get(T4_70295, NM(191), SITE(106320))) * 0.46)), get(T4_70295, NM(195), SITE(106321))}; call(G.pen5_2630, undefined, t161817, uint32_t(5)); }); Value q2_70297 = ({ const Value t161818 = T4_70295; ({ const Value t161819[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t161818, NM(197), SITE(106322), t161819, uint32_t(1)); }); }); Value dk_70298 = ({ const Value t161820 = T4_70295; ({ const Value t161821[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t161820, NM(197), SITE(106323), t161821, uint32_t(1)); }); }); double k_70299 = 0.62;

(void)({ const Value t161822 = P14_70296; ({ const Value t161823[] = {Value(f11558((-14.0), k_70299)), Value(0.0), Value(f11558(28.0, k_70299)), Value(6.0), ({ const Value t161824 = T4_70295; ({ const Value t161825[] = {G.CONC2_2759}; invoke(t161824, NM(197), SITE(106324), t161825, uint32_t(1)); }); })}; invoke(t161822, NM(204), SITE(106325), t161823, uint32_t(5)); }); });
(void)({ const Value t161826 = P14_70296; ({ const Value t161827[] = {listed({listed({Value(f11558((-11.0), k_70299)), Value(6.0)}), listed({Value(f11558((-13.0), k_70299)), Value(34.0), Value(f11558((-10.0), k_70299)), Value(52.0)}), listed({Value(f11558((-12.0), k_70299)), Value(66.0), Value(f11558((-7.0), k_70299)), Value(72.0)}), listed({Value(f11558((-5.0), k_70299)), Value(74.0), Value(f11558((-4.0), k_70299)), Value(76.0)}), listed({Value(f11558((-6.4), k_70299)), Value(82.0), Value(f11558((-4.0), k_70299)), Value(90.0)}), listed({Value(f11558(0.0, k_70299)), Value(97.0), Value(f11558(4.0, k_70299)), Value(90.0)}), listed({Value(f11558(6.4, k_70299)), Value(82.0), Value(f11558(4.0, k_70299)), Value(76.0)}), listed({Value(f11558(5.0, k_70299)), Value(74.0), Value(f11558(7.0, k_70299)), Value(72.0)}), listed({Value(f11558(12.0, k_70299)), Value(66.0), Value(f11558(10.0, k_70299)), Value(52.0)}), listed({Value(f11558(13.0, k_70299)), Value(34.0), Value(f11558(11.0, k_70299)), Value(6.0)})}), q2_70297}; invoke(t161826, NM(456), SITE(106326), t161827, uint32_t(2)); }); });
(void)({ const Value t161828 = P14_70296; ({ const Value t161829[] = {listed({listed({listed({Value(f11558((-7.0), k_70299)), Value(60.0)}), listed({Value(f11558((-3.0), k_70299)), Value(40.0)}), listed({Value(f11558((-4.0), k_70299)), Value(8.0)})}), listed({listed({Value(f11558(7.0, k_70299)), Value(60.0)}), listed({Value(f11558(3.0, k_70299)), Value(40.0)}), listed({Value(f11558(5.0, k_70299)), Value(8.0)})}), listed({listed({Value(f11558((-6.0), k_70299)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f11558(6.0, k_70299)), Value(66.0)})}), listed({listed({Value(f11558((-3.0), k_70299)), Value(82.0)}), listed({Value(f11558(3.0, k_70299)), Value(82.0)})})}), dk_70298, Value(1.0)}; invoke(t161828, NM(205), SITE(106327), t161829, uint32_t(3)); }); });
(void)({ const Value t161830 = P14_70296; ({ const Value t161831[] = {listed({listed({Value(f11558((-3.6), k_70299)), Value(85.0)}), listed({Value(f11558((-3.4), k_70299)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f11558(3.4, k_70299)), Value(79.4), Value(f11558(3.6, k_70299)), Value(85.0)}), listed({Value(f11558(2.6, k_70299)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f11558((-2.6), k_70299)), Value(89.6), Value(f11558((-3.6), k_70299)), Value(85.0)})}), ({ const Value t161832 = T4_70295; ({ const Value t161833[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t161832, NM(197), SITE(106328), t161833, uint32_t(1)); }); }), Value(false)}; invoke(t161830, NM(456), SITE(106329), t161831, uint32_t(3)); }); });
if (less(get(P14_70296, NM(191), SITE(106330)), Value(0.5), 1)) {
{
for (Walk t161834(listed({Value((-1.0)), Value(1.0)})); t161834.next();) { Value d_70302 = t161834.now();
(void)({ const Value t161835 = P14_70296; ({ const Value t161836[] = {listed({listed({Value((num(d_70302) * f11558(0.8, k_70299))), Value(85.2)}), listed({Value((num(d_70302) * f11558(1.7, k_70299))), Value(84.7), Value((num(d_70302) * f11558(2.6, k_70299))), Value(85.2)})}), null, dk_70298}; invoke(t161835, NM(456), SITE(106331), t161836, uint32_t(3)); }); });
}
(void)({ const Value t161837 = P14_70296; ({ const Value t161838[] = {listed({listed({Value(f11558((-0.9), k_70299)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f11558(0.9, k_70299)), Value(81.4)})}), null, dk_70298}; invoke(t161837, NM(456), SITE(106332), t161838, uint32_t(3)); }); });
(void)({ const Value t161839 = P14_70296; ({ const Value t161840[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f11558(0.3, k_70299)), Value(83.0)}), listed({Value(f11558((-0.3), k_70299)), Value(82.8)})})}), dk_70298, Value(0.8)}; invoke(t161839, NM(205), SITE(106333), t161840, uint32_t(3)); }); });
}
}
(void)({ const Value t161841 = P14_70296; ({ const Value t161842[] = {listed({listed({Value(f11558((-3.2), k_70299)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f11558(3.2, k_70299)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f11558((-3.2), k_70299)), Value(89.6)})}), dk_70298, Value(false)}; invoke(t161841, NM(456), SITE(106334), t161842, uint32_t(3)); }); });
(void)({ const Value t161843 = P14_70296; ({ const Value t161844[] = {listed({listed({Value(f11558((-3.0), k_70299)), Value(60.0)}), listed({Value(f11558((-1.4), k_70299)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f11558(1.4, k_70299)), Value(63.6), Value(f11558(3.0, k_70299)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f11558((-3.0), k_70299)), Value(60.0)})}), q2_70297}; invoke(t161843, NM(456), SITE(106335), t161844, uint32_t(2)); }); });
if (less(({ const Value t161845[] = {K_70293}; call(G.eve3_2639, undefined, t161845, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161846[] = {K_70293, P14_70296, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t161846, uint32_t(8)); });
}
return undefined;
}
// fishmarket 91939
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K_70561 = c[0]; Value i_70562 = c[1]; Value T4_70563 = c[2]; 
Value P14_70564 = ({ const Value t162633[] = {K_70561, T4_70563}; call(G.at6_2743, undefined, t162633, uint32_t(2)); }); Value f3_70565 = ({ const Value t162634[] = {K_70561}; call(G.near6_1913, undefined, t162634, uint32_t(1)); }); Value s2_70566 = get(i_70562, NM(72), SITE(106749)); Value t_70567 = ({ const Value t162635[] = {K_70561}; call(G.hourOf_2628, undefined, t162635, uint32_t(1)); });
(void)({ const Value t162636 = P14_70564; ({ const Value t162637[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t162638[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_70565, undefined, t162638, uint32_t(1)); })}; invoke(t162636, NM(204), SITE(106750), t162637, uint32_t(5)); }); });
(void)({ const Value t162639 = P14_70564; ({ const Value t162640[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t162641 = K_70561; ({ const Value t162642[] = {({ const Value t162643 = K_70561; ({ const Value t162644[] = {({ const Value t162645 = get(K_70561, NM(190), SITE(106751)); ({ const Value t162646[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t162645, NM(229), SITE(106752), t162646, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t162647[] = {K_70561}; call(G.eve3_2639, undefined, t162647, uint32_t(1)); }))))}; invoke(t162643, NM(189), SITE(106753), t162644, uint32_t(3)); }); })}; invoke(t162641, NM(188), SITE(106754), t162642, uint32_t(1)); }); })}; invoke(t162639, NM(204), SITE(106755), t162640, uint32_t(5)); }); });
(void)({ const Value t162648 = P14_70564; ({ const Value t162649[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t162650[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_70565, undefined, t162650, uint32_t(1)); })}; invoke(t162648, NM(203), SITE(106756), t162649, uint32_t(2)); }); });
(void)({ const Value t162651 = P14_70564; ({ const Value t162652[] = {TX(7827), Value(0.0), Value(4.25), Value(1.05), ({ const Value t162653[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_70565, undefined, t162653, uint32_t(1)); })}; invoke(t162651, NM(60), SITE(106757), t162652, uint32_t(5)); }); });
{ double e_70568 = 0.0;
for (; (e_70568 < 14.0); (e_70568 = (e_70568 + 1.0))) {
{
double a2_70569 = ((-13.0) + (e_70568 * 1.9));
(void)({ const Value t162655 = P14_70564; ({ const Value t162656[] = {Value(a2_70569), Value(0.0), Value(1.5), Value(0.5), ({ const Value t162657[] = {({ Value t162658 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t162658, double(i32(e_70568) & i32(1.0))); })}; call(f3_70565, undefined, t162657, uint32_t(1)); })}; invoke(t162655, NM(204), SITE(106758), t162656, uint32_t(5)); }); });
(void)({ const Value t162659 = P14_70564; ({ const Value t162660[] = {listed({listed({listed({Value((a2_70569 + 0.2)), Value(0.55)}), listed({Value((a2_70569 + 1.2)), Value(0.6)})})}), ({ const Value t162661[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_70565, undefined, t162661, uint32_t(1)); }), Value(1.6)}; invoke(t162659, NM(205), SITE(106759), t162660, uint32_t(3)); }); });
}
} }
if ((less(t_70567, Value(3.0), 1) && less(t_70567, Value(13.0), 0))) {
(void)({ const Value t162662[] = {K_70561, get(i_70562, NM(81), SITE(106760)), Value((num(get(i_70562, NM(74), SITE(106761))) - 0.6)), Value(5.0), s2_70566, Value(22.0), made(SHAPE(1765), {Value(1.0), TX(7828), TX(7285)})}; call(G.crowd_2745, undefined, t162662, uint32_t(7)); });
}
(void)({ const Value t162663[] = {K_70561, add(get(i_70562, NM(81), SITE(106762)), Value(19.0)), Value((num(get(i_70562, NM(74), SITE(106763))) - 2.0)), TX(2203), Value((-1.0)), s2_70566}; call(G.park3_2746, undefined, t162663, uint32_t(6)); });
{ double e_70570 = 0.0;
for (; (e_70570 < 4.0); (e_70570 = (e_70570 + 1.0))) {
(void)G.goes_2747;
} }
(void)({ const Value t162665[] = {K_70561, P14_70564, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(7829), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t162665, uint32_t(9)); });
return undefined;
}
// runs2 92332
Value w11627(const Call& c) { (void)c;     Value K_70834 = c[0]; Value S37_70835 = c[1]; Value ok2_70836 = c[2]; 
Value l_70837 = Value(array());
Value a2_70838 = null;
{ Value X_70839 = Value((std::floor(((num(get(K_70834, NM(88), SITE(107153))) - 30.0) / num(S37_70835))) * num(S37_70835)));
for (; ({ Value t163447 = X_70839; less(t163447, add(add(get(K_70834, NM(89), SITE(107154)), Value(30.0)), S37_70835), 2); }); (void)(X_70839 = add(X_70839, S37_70835))) {
{
Value q2_70840 = ({ const bool t163451 = ({ Value t163448 = X_70839; less(t163448, add(get(K_70834, NM(89), SITE(107155)), Value(30.0)), 2); }); !t163451 ? Value(t163451) : ({ const Value t163449[] = {({ Value t163450 = X_70839; add(t163450, Value((num(S37_70835) / 2.0))); })}; call(ok2_70836, undefined, t163449, uint32_t(1)); }); });
if (truthy(({ const Value t163452 = q2_70840; !truthy(t163452) ? t163452 : Value(equal(a2_70838, null)); }))) {
(void)(a2_70838 = X_70839);
}
if ((!truthy(q2_70840) && !equal(a2_70838, null))) {
{
(void)({ const Value t163453 = l_70837; ({ const Value t163454[] = {listed({a2_70838, X_70839})}; invoke(t163453, NM(5), SITE(107156), t163454, uint32_t(1)); }); });
(void)(a2_70838 = null);
}
}
}
} }
return l_70837;
}
// function 94574
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value e_71921 = c[0]; 
return ({ const Value t166226 = ({ const Value t166224[] = {e_71921}; call(G.night8_2824, undefined, t166224, uint32_t(1)); }); !truthy(t166226) ? t166226 : Value(!truthy(({ const Value t166225[] = {e_71921}; call(G.white_2827, undefined, t166225, uint32_t(1)); }))); });
}
// arc2 95671
Value f11917(double r_72305, Value g_72306, double j_72307, Value o_72245, Value R3_72302, double high4_72301) { 
double t_72308 = ((M_PI * j_72307) / 6.0);
return listed({add(o_72245, Value(((num(R3_72302) * r_72305) * std::cos(t_72308)))), Value(((num(g_72306) - 2.0) + (((high4_72301 + 2.0) * r_72305) * std::sin(t_72308))))});
}
// box 96058
Value w11954(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72553 = c[0]; Value s1_72554 = c[1]; Value o0_72555 = c[2]; Value o1_72556 = c[3]; Value y02_72557 = c[4]; Value y12_72558 = c[5]; Value c2_72559 = c[6]; Value t167226 = c[7]; if (t167226.undef()) t167226 = Value(3.0); Value k_72560 = t167226; 
(void)({ const Value t167227 = L2_72532; ({ const Value t167228[] = {f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.86, k_72560), k_72560}; invoke(t167227, NM(1588), SITE(109462), t167228, uint32_t(6)); }); });
(void)({ const Value t167229 = L2_72532; ({ const Value t167230[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.76, k_72560), k_72560}; invoke(t167229, NM(1588), SITE(109463), t167230, uint32_t(6)); }); });
if (less(y12_72558, Value(0.5), 1)) {
(void)({ const Value t167231 = L2_72532; ({ const Value t167232[] = {f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.92, k_72560), k_72560}; invoke(t167231, NM(1588), SITE(109464), t167232, uint32_t(6)); }); });
}
(void)({ const Value t167233 = L2_72532; ({ const Value t167234[] = {f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 1.05, k_72560), k_72560}; invoke(t167233, NM(1588), SITE(109465), t167234, uint32_t(6)); }); });
if (less(y02_72557, Value(1.0), 1)) {
(void)({ const Value t167235 = L2_72532; ({ const Value t167236[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.55, k_72560), k_72560}; invoke(t167235, NM(1588), SITE(109466), t167236, uint32_t(6)); }); });
}
return undefined;
}
// fogAt 96532
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_72766 = c[0]; Value day17_72767 = c[1]; 
return ({ const Value t167623[] = {({ const Value t167624[] = {element(G.FOG_2961, kind3_72766), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc5_2957, undefined, t167624, uint32_t(3)); }), element(G.FOG_2961, kind3_72766), day17_72767}; call(G.mixc5_2957, undefined, t167623, uint32_t(3)); });
}
// stopNear 96788
Value f12071(Value s2_73044, Value stops2_73039) { 
return ({ const Value t168233 = stops2_73039; ({ const Value t168234[] = {Value(function(w12072, "", 1, {s2_73044}, 2))}; invoke(t168233, NM(8), SITE(110124), t168234, uint32_t(1)); }); });
}
Value w12071(const Call& c) { (void)c; const Value stops2_73039 = c.fn->held_()[0]; return Value(f12071(c[0], stops2_73039)); }
// top2 96818
Value f12081(Value o_73101, Value P14_73092) { Globals& G = *now_; 
{ double i_73102 = 0.0;
for (; (i_73102 < 5.0); (i_73102 = (i_73102 + 1.0))) {
if (((less(o_73101, Value((num(element(element(P14_73092, i_73102), 0.0)) - 0.01)), 3) && less(o_73101, add(element(element(P14_73092, (i_73102 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t168265 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); less(t168265, element(element(P14_73092, i_73102), 0.0), 1); }))) {
return ({ const Value t168266[] = {element(element(P14_73092, i_73102), 1.0), element(element(P14_73092, (i_73102 + 1.0)), 1.0), Value(({ double t168268 = (num(o_73101) - num(element(element(P14_73092, i_73102), 0.0))); (t168268 / ({ Value t168267 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); (num(t168267) - num(element(element(P14_73092, i_73102), 0.0))); })); }))}; call(G.mix_26, undefined, t168266, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 97133
Value w12161(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73558 = c[0]; 
return Value((num(({ const Value t168795[] = {f3_73558}; call(o_73544, undefined, t168795, uint32_t(1)); })) - e_73548));
}
// function 97148
Value w12169(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73587 = c[0]; 
return add(({ const Value t168827[] = {f3_73587}; call(o_73579, undefined, t168827, uint32_t(1)); }), Value(0.7));
}
// rails 97196
Value w12196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73664 = c[0]; Value h4_73665 = c[1]; Value Q_73666 = c[2]; Value l_73667 = c[3]; const Value t168895 = c[4]; needObject(t168895); Value z_73668 = get(t168895, NM(74), SITE(110510)); 
const Value t168896 = k_73664; needObject(t168896); Value band5_73669 = get(t168896, NM(537), SITE(110511)); Value fine_73670 = get(t168896, NM(801), SITE(110512)); Value m3_73671 = ({ const Value t168897 = l_73667; ({ const Value t168898[] = {Value(function(w12197, "", 1, {h4_73665}, 2))}; invoke(t168897, NM(4), SITE(110513), t168898, uint32_t(1)); }); });
if ((!truthy(fine_73670) || less(lengthOf(m3_73671, SITE(110514)), Value(2.0), 0))) {
return undefined;
}
Value o_73672 = Value(function(w12198, "o", 1, {Q_73666, z_73668, self}, 2));
for (Walk t168899(listed({Value(0.85), Value(1.35)})); t168899.next();) { Value u_73675 = t168899.now();
(void)({ const Value t168900[] = {m3_73671, o_73672, u_73675, o_73672, add(u_73675, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2911), SITE(110515))}; call(band5_73669, undefined, t168900, uint32_t(7)); });
}
(void)({ const Value t168901[] = {m3_73671, o_73672, Value(0.1), o_73672, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2911), SITE(110516))}; call(band5_73669, undefined, t168901, uint32_t(7)); });
{ double s2_73676 = (std::ceil((num(element(m3_73671, 0.0)) / 5.0)) * 5.0);
for (; ({ double t168905 = s2_73676; less(Value(t168905), ({ const Value t168903 = m3_73671; ({ const Value t168904[] = {Value((-1.0))}; invoke(t168903, NM(6), SITE(110517), t168904, uint32_t(1)); }); }), 0); }); (void)(s2_73676 = (s2_73676 + 5.0))) {
(void)({ const Value t168906 = get(k_73664, NM(1153), SITE(110518)); ({ const Value t168907[] = {get(k_73664, NM(190), SITE(110519)), ({ const Value t168908 = k_73664; ({ const Value t168909[] = {Value(s2_73676)}; invoke(t168908, NM(247), SITE(110520), t168909, uint32_t(1)); }); }), Value(function(w12199, "", 3, {k_73664}, 2)), ({ const Value t168910[] = {({ const Value t168911 = k_73664; ({ const Value t168912[] = {Value(s2_73676)}; invoke(t168911, NM(247), SITE(110521), t168912, uint32_t(1)); }); })}; call(o_73672, undefined, t168910, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2911), SITE(110522))}; invoke(t168906, NM(849), SITE(110523), t168907, uint32_t(10)); }); });
} }
return undefined;
}
// pt 100828
Value f12521(Value x_75221, Value y_75222, Value S37_75215, Value out7_75175) { Globals& G = *now_; 
Value q3_75223 = ({ const Value t172062[] = {x_75221}; call(S37_75215, undefined, t172062, uint32_t(1)); }); Value o_75224 = ({ const Value t172063[] = {q3_75223, Value(G.SHOP2_2933)}; call(G.bow2_2864, undefined, t172063, uint32_t(2)); });
return listed({({ Value t172064 = get(q3_75223, NM(0), SITE(113340)); add(t172064, Value((num(get(q3_75223, NM(99), SITE(113341))) * num(o_75224)))); }), add(Value(({ Value t172065 = get(q3_75223, NM(176), SITE(113342)); (num(t172065) - num(get(out7_75175, NM(33), SITE(113343)))); })), y_75222), ({ Value t172066 = get(q3_75223, NM(74), SITE(113344)); add(t172066, Value((num(get(q3_75223, NM(86), SITE(113345))) * num(o_75224)))); })});
}
// market 101087
Value w12556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75485 = c[0]; Value out7_75486 = c[1]; 
Value c2_75487 = get(i_75485, NM(1653), SITE(113678)); Value V3_75488 = Value(array()); Value S37_75489 = Value(array()); Value G14_75490 = get(i_75485, NM(398), SITE(113679)); double A3_75491 = 0.86; double ca_75492 = std::cos(A3_75491); double sa_75493 = std::sin(A3_75491); Value X2_75494 = get(i_75485, NM(2951), SITE(113680)); double low9_75496 = Jmax(0.0, num(get(c2_75487, NM(598), SITE(113681)))); double v0_75497 = (less(get(c2_75487, NM(598), SITE(113685)), Value(0.0), 0) ? ({ Value t172400 = get(c2_75487, NM(599), SITE(113682)); (num(t172400) / ({ Value t172399 = get(c2_75487, NM(599), SITE(113683)); (num(t172399) - num(get(c2_75487, NM(598), SITE(113684)))); })); }) : 1.0); Value g_75498 = ({ const Value t172401[] = {Value((({ Value t172406 = ({ const Value t172402 = get(self, NM(32), SITE(113686)); ({ const Value t172403[] = {add(get(i_75485, NM(76), SITE(113687)), Value(31.0))}; invoke(t172402, NM(338), SITE(113688), t172403, uint32_t(1)); }); }); (num(t172406) - num(({ const Value t172404 = get(self, NM(32), SITE(113689)); ({ const Value t172405[] = {add(get(i_75485, NM(76), SITE(113690)), Value(19.0))}; invoke(t172404, NM(338), SITE(113691), t172405, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172401, uint32_t(3)); });
{ double n3_75500 = std::ceil(((num(X2_75494) / num(G14_75490)) - 0.5));
for (; ({ double t172408 = ((n3_75500 + 0.5) * num(G14_75490)); less(Value(t172408), add(X2_75494, Value(50.0)), 0); }); (n3_75500 = (n3_75500 + 1.0))) {
{
double m3_75501 = ((((n3_75500 + 0.5) * num(G14_75490)) - num(X2_75494)) - 25.0); double X_75502 = ({ Value t172409 = add(get(i_75485, NM(76), SITE(113692)), Value(25.0)); (num(t172409) - (num(get(i_75485, NM(77), SITE(113693))) * m3_75501)); }); Value p_75503 = ({ const Value t172410 = self; ({ const Value t172411[] = {Value(X_75502), out7_75486}; invoke(t172410, NM(199), SITE(113694), t172411, uint32_t(2)); }); }); Value o_75504 = (less(get(i_75485, NM(77), SITE(113697)), Value(0.0), 0) ? Value(((-num(get(p_75503, NM(1628), SITE(113695)))) - 6.4)) : add(get(p_75503, NM(1655), SITE(113696)), Value(6.4))); Value at11_75505 = Value(function(w12558, "at11", 1, {Value(X_75502), i_75485, Value(ca_75492), out7_75486, o_75504, Value(sa_75493), self}, 2)); Value a2_75506 = ({ const Value t172412[] = {Value(((-num(G14_75490)) / 2.0))}; call(at11_75505, undefined, t172412, uint32_t(1)); }); Value b_75507 = ({ const Value t172413[] = {Value((num(G14_75490) / 2.0))}; call(at11_75505, undefined, t172413, uint32_t(1)); }); Value ua_75508 = f12557((m3_75501 - (num(G14_75490) / 2.0)), c2_75487); Value ub_75509 = f12557((m3_75501 + (num(G14_75490) / 2.0)), c2_75487); Value lean5_75510 = listed({Value((num(get(p_75503, NM(86), SITE(113698))) * num(g_75498))), Value(((-num(get(p_75503, NM(99), SITE(113699)))) * num(g_75498)))});
for (Walk t172414(listed({listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113700)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(598), SITE(113701)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113702)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113703)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113704)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(599), SITE(113705)), Value(0.0)})})); t172414.next();) { const Value t172415 = listOf(t172414.now()); Value q2_75514 = element(t172415, 0.0); Value e_75515 = element(t172415, 1.0); Value y_75516 = element(t172415, 2.0); Value v_75517 = element(t172415, 3.0);
(void)({ const Value t172416 = V3_75488; ({ const Value t172417[] = {element(q2_75514, 0.0), add(element(q2_75514, 1.0), y_75516), element(q2_75514, 2.0), e_75515, v_75517}; invoke(t172416, NM(5), SITE(113706), t172417, uint32_t(5)); }); });
}
for (Walk t172418(listed({listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(0.0)})})); t172418.next();) { const Value t172419 = listOf(t172418.now()); Value q2_75518 = element(t172419, 0.0); Value e_75519 = element(t172419, 1.0); Value v_75520 = element(t172419, 2.0);
(void)({ const Value t172420 = S37_75489; ({ Arr* t172421 = array(6); spread(t172421, q2_75518); t172421->push(e_75519); t172421->push(Value((truthy(v_75520) ? v0_75497 : 0.0))); t172421->push(Value(0.0)); t172421->push((truthy(v_75520) ? Value(low9_75496) : get(c2_75487, NM(599), SITE(113707)))); spread(t172421, lean5_75510); const Value t172421r = invoke(t172420, NM(5), SITE(113708), t172421->a, uint32_t(t172421->n)); keep(t172421); t172421r; }); });
}
}
} }
if (truthy(lengthOf(V3_75488, SITE(113709)))) {
{
(void)({ const Value t172425 = ({ const Value t172422 = get(self, NM(278), SITE(113710)); ({ const Value t172423[] = {TX(2248), ({ const Value t172424[] = {V3_75488}; construct(global(NM(485), SITE(113711)), t172424, uint32_t(1)); })}; invoke(t172422, NM(1659), SITE(113712), t172423, uint32_t(2)); }); }); set(i_75485, NM(191), t172425, SITE(113713)); t172425; });
(void)({ const Value t172429 = ({ const Value t172426 = get(self, NM(278), SITE(113714)); ({ const Value t172427[] = {TX(1338), ({ const Value t172428[] = {S37_75489}; construct(global(NM(485), SITE(113715)), t172428, uint32_t(1)); })}; invoke(t172426, NM(1659), SITE(113716), t172427, uint32_t(2)); }); }); set(i_75485, NM(1004), t172429, SITE(113717)); t172429; });
}
}
return undefined;
}
// mixc7 101615
Value w12611(const Call& c) { (void)c;     Value a2_75791 = c[0]; Value b_75792 = c[1]; Value t_75793 = c[2]; 
return ({ const Value t173196 = a2_75791; ({ const Value t173197[] = {Value(function(w12612, "", 2, {b_75792, t_75793}, 2))}; invoke(t173196, NM(41), SITE(114541), t173197, uint32_t(1)); }); });
}
// function 101673
Value w12627(const Call& c) { (void)c;     Value __75851 = c[0]; Value i_75852 = c[1]; 
return Value(!truthy(double(i32(num(i_75852)) & i32(1.0))));
}
// back 103693
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76187 = c[0]; 
(void)({ const Value t174282 = P14_76187; ({ const Value t174283[] = {({ const Value t174284[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3162, undefined, t174284, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.5)}; invoke(t174282, NM(156), SITE(114909), t174283, uint32_t(4)); }); });
(void)({ const Value t174285[] = {P14_76187, ({ const Value t174286[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3162, undefined, t174286, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3205, undefined, t174285, uint32_t(5)); });
(void)({ const Value t174287 = P14_76187; ({ const Value t174288[] = {({ const Value t174289[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3162, undefined, t174289, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t174287, NM(154), SITE(114910), t174288, uint32_t(3)); }); });
(void)({ const Value t174290 = P14_76187; ({ const Value t174291[] = {TX(8078), Value(0.5), TX(1408), Value(0.3)}; invoke(t174290, NM(156), SITE(114911), t174291, uint32_t(4)); }); });
(void)({ const Value t174292 = P14_76187; ({ const Value t174293[] = {({ const Value t174294[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3162, undefined, t174294, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.7)}; invoke(t174292, NM(156), SITE(114912), t174293, uint32_t(4)); }); });
(void)({ const Value t174295 = P14_76187; ({ const Value t174296[] = {({ const Value t174297[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174297, uint32_t(5)); }), TX(2304)}; invoke(t174295, NM(154), SITE(114913), t174296, uint32_t(2)); }); });
(void)({ const Value t174298[] = {P14_76187, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3206, undefined, t174298, uint32_t(6)); });
for (Walk t174299(listed({Value(146.0), Value(164.0)})); t174299.next();) { Value y_76188 = t174299.now();
{
(void)({ const Value t174300 = P14_76187; ({ const Value t174301[] = {glue({TX(8079), y_76188, TX(8080), y_76188}), Value(2.4), TX(2336), Value(1.0)}; invoke(t174300, NM(156), SITE(114914), t174301, uint32_t(4)); }); });
(void)({ const Value t174302 = P14_76187; ({ const Value t174303[] = {glue({TX(8079), Value((num(y_76188) - 1.0)), TX(8080), Value((num(y_76188) - 1.0))}), Value(0.5), TX(1408), Value(0.4)}; invoke(t174302, NM(156), SITE(114915), t174303, uint32_t(4)); }); });
}
}
(void)({ const Value t174304[] = {P14_76187, Value(48.0), Value(74.0), TX(2318), Value(114.0), Value(104.0)}; call(G.bump2_5881, undefined, t174304, uint32_t(6)); });
for (Walk t174305(listed({listed({TX(1711), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2329), Value(81.0)})})); t174305.next();) { const Value t174306 = listOf(t174305.now()); Value k_76189 = element(t174306, 0.0); Value y_76190 = element(t174306, 1.0);
(void)({ const Value t174307 = P14_76187; ({ const Value t174308[] = {k_76189, ({ const Value t174309[] = {Value(103.0), y_76190, Value(4.6)}; call(G.ov_3163, undefined, t174309, uint32_t(3)); })}; invoke(t174307, NM(217), SITE(114916), t174308, uint32_t(2)); }); });
}
for (Walk t174310(listed({Value(103.0), Value(92.0), Value(81.0)})); t174310.next();) { Value y_76191 = t174310.now();
(void)({ const Value t174311 = P14_76187; ({ const Value t174312[] = {({ const Value t174313[] = {Value(103.0), y_76191, Value(5.4)}; call(G.ov_3163, undefined, t174313, uint32_t(3)); }), Value(0.9), TX(2304), Value(0.9)}; invoke(t174311, NM(1709), SITE(114917), t174312, uint32_t(4)); }); });
}
(void)({ const Value t174314[] = {P14_76187, Value(62.0), TX(1685)}; call(G.plate3_5882, undefined, t174314, uint32_t(3)); });
(void)({ const Value t174315 = P14_76187; ({ const Value t174316[] = {({ const Value t174317[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174317, uint32_t(5)); }), TX(8024)}; invoke(t174315, NM(169), SITE(114918), t174316, uint32_t(2)); }); });
(void)({ const Value t174318 = P14_76187; ({ const Value t174319[] = {TX(1405), ({ const Value t174320[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3162, undefined, t174320, uint32_t(5)); })}; invoke(t174318, NM(217), SITE(114919), t174319, uint32_t(2)); }); });
(void)({ const Value t174321 = P14_76187; ({ const Value t174322[] = {({ const Value t174323[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3162, undefined, t174323, uint32_t(5)); }), TX(22)}; invoke(t174321, NM(169), SITE(114920), t174322, uint32_t(2)); }); });
(void)({ const Value t174324[] = {P14_76187, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174324, uint32_t(4)); });
return undefined;
}
// lid 103863
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76227 = c[0]; 
(void)({ const Value t174490 = P14_76227; ({ const Value t174491[] = {({ const Value t174492[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3161, undefined, t174492, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174490, NM(154), SITE(114961), t174491, uint32_t(3)); }); });
(void)({ const Value t174493 = P14_76227; ({ const Value t174494[] = {({ const Value t174495[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3161, undefined, t174495, uint32_t(4)); }), TX(2349), Value(0.5)}; invoke(t174493, NM(154), SITE(114962), t174494, uint32_t(3)); }); });
(void)({ const Value t174496 = P14_76227; ({ const Value t174497[] = {({ const Value t174498[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3162, undefined, t174498, uint32_t(4)); }), TX(2304), Value(0.75)}; invoke(t174496, NM(154), SITE(114963), t174497, uint32_t(3)); }); });
return undefined;
}
// back 107002
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76792 = c[0]; 
(void)({ const Value t178093 = P14_76792; ({ const Value t178094[] = {({ const Value t178095[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178095, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178093, NM(154), SITE(116079), t178094, uint32_t(3)); }); });
(void)f4035(P14_76792, TX(23), Value(56.0), 76.0, 10.0, TX(2336), undefined);
(void)f4035(P14_76792, TX(1711), Value(56.0), 56.0, 4.6, TX(2304), undefined);
(void)({ const Value t178096 = P14_76792; ({ const Value t178097[] = {({ const Value t178098[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_3164, undefined, t178098, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178096, NM(156), SITE(116080), t178097, uint32_t(4)); }); });
(void)({ const Value t178099[] = {P14_76792, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3225, undefined, t178099, uint32_t(6)); });
(void)({ const Value t178100[] = {P14_76792, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5881, undefined, t178100, uint32_t(6)); });
(void)({ const Value t178101 = P14_76792; ({ const Value t178102[] = {TX(1405), ({ const Value t178103[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3162, undefined, t178103, uint32_t(5)); })}; invoke(t178101, NM(217), SITE(116081), t178102, uint32_t(2)); }); });
return undefined;
}
// function 107403
Value w13010(const Call& c) { (void)c;   const Value P14_76866 = c.fn->held_()[0];   
return f4074(P14_76866, 46.0, 58.0, 82.0);
}
// bonnet 108409
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77084 = c[0]; 
Value d_77085 = ({ const Value t180220[] = {TX(8674)}; call(G.s_3291, undefined, t180220, uint32_t(1)); });
(void)({ const Value t180221 = P14_77084; ({ const Value t180222[] = {d_77085}; invoke(t180221, NM(154), SITE(116765), t180222, uint32_t(1)); }); });
(void)({ const Value t180223 = P14_77084; ({ const Value t180224[] = {d_77085, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180223, NM(192), SITE(116766), t180224, uint32_t(4)); }); });
return undefined;
}
// function 108673
Value w13083(const Call& c) { (void)c;   const Value k_77168 = c.fn->held_()[0];  Value t_77170 = c[0]; 
const Value t180914 = listOf(({ const Value t180912 = ({ const Value t180910 = t_77170; ({ const Value t180911[] = {TX(25)}; invoke(t180910, NM(45), SITE(116992), t180911, uint32_t(1)); }); }); ({ const Value t180913[] = {global(NM(1012), SITE(116993))}; invoke(t180912, NM(41), SITE(116994), t180913, uint32_t(1)); }); })); Value a2_77171 = element(t180914, 0.0); Value b_77172 = element(t180914, 1.0);
return glue({Value((num(a2_77171) * num(k_77168))), TX(25), b_77172});
}
// draw 109326
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77325 = c[0]; 
Value R3_77326 = ({ const Value t182151[] = {TX(9039)}; call(G.m_3292, undefined, t182151, uint32_t(1)); });
(void)({ const Value t182152 = P14_77325; ({ const Value t182153[] = {R3_77326, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t182152, NM(156), SITE(117442), t182153, uint32_t(4)); }); });
(void)({ const Value t182154 = P14_77325; ({ const Value t182155[] = {({ const Value t182156[] = {TX(9040)}; call(G.s_3291, undefined, t182156, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182154, NM(1709), SITE(117443), t182155, uint32_t(4)); }); });
(void)({ const Value t182157 = P14_77325; ({ const Value t182158[] = {({ const Value t182159[] = {TX(9041)}; call(G.s_3291, undefined, t182159, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t182157, NM(1709), SITE(117444), t182158, uint32_t(4)); }); });
(void)({ const Value t182160 = P14_77325; ({ const Value t182161[] = {TX(9042), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182160, NM(1709), SITE(117445), t182161, uint32_t(4)); }); });
Value F6_77327 = ({ const Value t182162[] = {TX(9043)}; call(G.m_3292, undefined, t182162, uint32_t(1)); });
(void)({ const Value t182163 = P14_77325; ({ const Value t182164[] = {F6_77327, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t182163, NM(154), SITE(117446), t182164, uint32_t(2)); }); });
(void)({ const Value t182165 = P14_77325; ({ const Value t182166[] = {F6_77327, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t182165, NM(192), SITE(117447), t182166, uint32_t(4)); }); });
(void)({ const Value t182167 = P14_77325; ({ const Value t182168[] = {F6_77327, Value(0.35), TX(1408), Value(0.8)}; invoke(t182167, NM(156), SITE(117448), t182168, uint32_t(4)); }); });
for (Walk t182169(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t182169.next();) { const Value t182170 = listOf(t182169.now()); Value x_77330 = element(t182170, 0.0); Value w_77331 = element(t182170, 1.0);
{
(void)({ const Value t182171 = P14_77325; ({ const Value t182172[] = {({ const Value t182173[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182173, uint32_t(5)); }), TX(1408)}; invoke(t182171, NM(154), SITE(117449), t182172, uint32_t(2)); }); });
(void)({ const Value t182174 = P14_77325; ({ const Value t182175[] = {({ const Value t182176[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182176, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t182174, NM(156), SITE(117450), t182175, uint32_t(4)); }); });
}
}
(void)({ const Value t182177 = P14_77325; ({ const Value t182178[] = {({ const Value t182179[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182179, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t182177, NM(154), SITE(117451), t182178, uint32_t(2)); }); });
(void)({ const Value t182180 = P14_77325; ({ const Value t182181[] = {({ const Value t182182[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182182, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t182180, NM(156), SITE(117452), t182181, uint32_t(4)); }); });
(void)({ const Value t182183 = P14_77325; ({ const Value t182184[] = {({ const Value t182185[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182185, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t182183, NM(154), SITE(117453), t182184, uint32_t(2)); }); });
(void)({ const Value t182186 = P14_77325; ({ const Value t182187[] = {({ const Value t182188[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182188, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t182186, NM(156), SITE(117454), t182187, uint32_t(4)); }); });

(void)f13104((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_77325);
(void)f13104(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_77325);
(void)f13104((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_77325);
(void)f13104(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_77325);
(void)f13103((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_77325);
(void)f13103((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_77325);
(void)f13103(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_77325);
(void)f13103(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_77325);
(void)f13103(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_77325);
(void)f13103(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_77325);
(void)f13104((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13104(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13103(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_77325);
return undefined;
}
// tube6 110099
Value w13160(const Call& c) { (void)c;     Value P14_77676 = c[0]; Value d_77677 = c[1]; Value w_77678 = c[2]; Value col_77679 = c[3]; Value t183637 = c[4]; if (t183637.undef()) t183637 = Value(0.35); Value a2_77680 = t183637; 
(void)({ const Value t183638 = P14_77676; ({ const Value t183639[] = {d_77677, add(w_77678, Value(0.5)), TX(1408), Value(0.6)}; invoke(t183638, NM(1709), SITE(117949), t183639, uint32_t(4)); }); });
(void)({ const Value t183640 = P14_77676; ({ const Value t183641[] = {d_77677, w_77678, col_77679, Value(1.0)}; invoke(t183640, NM(1709), SITE(117950), t183641, uint32_t(4)); }); });
(void)({ const Value t183642 = P14_77676; ({ const Value t183643[] = {d_77677, Value((num(w_77678) * 0.3)), TX(1551), a2_77680}; invoke(t183642, NM(1709), SITE(117951), t183643, uint32_t(4)); }); });
return undefined;
}
// function 111241
Value w13196(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77865 = c.fn->held_()[0];   
(void)({ const Value t186117[] = {P14_77865, ({ const Value t186118[] = {G.U60f_3362}; call(G.half2_3316, undefined, t186118, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186117, uint32_t(6)); });
(void)({ const Value t186119[] = {P14_77865, ({ const Value t186120[] = {TX(9780)}; call(G.half2_3316, undefined, t186120, uint32_t(1)); }), ({ const Value t186121[] = {TX(9781)}; call(G.half2_3316, undefined, t186121, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3325, undefined, t186119, uint32_t(5)); });
(void)({ const Value t186122 = P14_77865; ({ const Value t186123[] = {({ const Value t186124[] = {TX(9782)}; call(G.shut_3318, undefined, t186124, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186122, NM(169), SITE(118770), t186123, uint32_t(3)); }); });
(void)({ const Value t186125 = P14_77865; ({ const Value t186126[] = {({ const Value t186127[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t186127, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186125, NM(154), SITE(118771), t186126, uint32_t(3)); }); });
(void)({ const Value t186128 = P14_77865; ({ const Value t186129[] = {({ const Value t186130[] = {TX(9783)}; call(G.run4_3319, undefined, t186130, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186128, NM(156), SITE(118772), t186129, uint32_t(4)); }); });
(void)({ const Value t186131 = P14_77865; ({ const Value t186132[] = {({ const Value t186133[] = {TX(9784)}; call(G.run4_3319, undefined, t186133, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186131, NM(156), SITE(118773), t186132, uint32_t(4)); }); });
(void)({ const Value t186134 = P14_77865; ({ const Value t186135[] = {({ const Value t186136[] = {TX(9785)}; call(G.half2_3316, undefined, t186136, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t186134, NM(192), SITE(118774), t186135, uint32_t(4)); }); });
(void)({ const Value t186137 = P14_77865; ({ const Value t186138[] = {({ const Value t186139[] = {TX(9786)}; call(G.run4_3319, undefined, t186139, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t186137, NM(1709), SITE(118775), t186138, uint32_t(4)); }); });
(void)({ const Value t186140 = P14_77865; ({ const Value t186141[] = {({ const Value t186142[] = {TX(9787)}; call(G.run4_3319, undefined, t186142, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.42)}; invoke(t186140, NM(1709), SITE(118776), t186141, uint32_t(4)); }); });
(void)({ const Value t186143 = P14_77865; ({ const Value t186144[] = {({ const Value t186145[] = {TX(9788)}; call(G.shut_3318, undefined, t186145, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t186143, NM(1710), SITE(118777), t186144, uint32_t(4)); }); });
(void)({ const Value t186146 = P14_77865; ({ const Value t186147[] = {({ const Value t186148[] = {TX(9789)}; call(G.shut_3318, undefined, t186148, uint32_t(1)); }), TX(1408)}; invoke(t186146, NM(169), SITE(118778), t186147, uint32_t(2)); }); });
(void)({ const Value t186149 = P14_77865; ({ const Value t186150[] = {({ const Value t186151[] = {TX(9790)}; call(G.half2_3316, undefined, t186151, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186149, NM(154), SITE(118779), t186150, uint32_t(2)); }); });
for (Walk t186152(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t186152.next();) { Value y_77866 = t186152.now();
(void)({ const Value t186153 = P14_77865; ({ const Value t186154[] = {glue({TX(9791), y_77866, TX(9792)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t186153, NM(156), SITE(118780), t186154, uint32_t(4)); }); });
}
(void)({ const Value t186155 = P14_77865; ({ const Value t186156[] = {TX(166), ({ const Value t186157[] = {TX(9793)}; call(G.shut_3318, undefined, t186157, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t186155, NM(217), SITE(118781), t186156, uint32_t(3)); }); });
(void)({ const Value t186158 = P14_77865; ({ const Value t186159[] = {TX(1711), ({ const Value t186160[] = {TX(9794)}; call(G.shut_3318, undefined, t186160, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186158, NM(217), SITE(118782), t186159, uint32_t(3)); }); });
for (Walk t186161(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t186161.next();) { const Value t186162 = listOf(t186161.now()); Value x_77867 = element(t186162, 0.0); Value r_77868 = element(t186162, 1.0);
{
(void)({ const Value t186163 = P14_77865; ({ const Value t186164[] = {({ const Value t186165[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186165, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t186163, NM(169), SITE(118783), t186164, uint32_t(2)); }); });
(void)({ const Value t186166 = P14_77865; ({ const Value t186167[] = {({ const Value t186168[] = {x_77867, Value(61.0), Value((num(r_77868) * 0.6))}; call(G.ov2_3320, undefined, t186168, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t186166, NM(169), SITE(118784), t186167, uint32_t(3)); }); });
(void)({ const Value t186169 = P14_77865; ({ const Value t186170[] = {({ const Value t186171[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186171, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t186169, NM(1709), SITE(118785), t186170, uint32_t(4)); }); });
}
}
(void)({ const Value t186172 = P14_77865; ({ const Value t186173[] = {({ const Value t186174[] = {TX(9795)}; call(G.shut_3318, undefined, t186174, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186172, NM(1710), SITE(118786), t186173, uint32_t(4)); }); });
(void)({ const Value t186175 = P14_77865; ({ const Value t186176[] = {({ const Value t186177[] = {TX(9796)}; call(G.half2_3316, undefined, t186177, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186175, NM(192), SITE(118787), t186176, uint32_t(4)); }); });
(void)({ const Value t186178 = P14_77865; ({ const Value t186179[] = {({ const Value t186180[] = {TX(9797)}; call(G.arch_3317, undefined, t186180, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186178, NM(156), SITE(118788), t186179, uint32_t(4)); }); });
(void)({ const Value t186181 = P14_77865; ({ const Value t186182[] = {({ const Value t186183[] = {TX(9798)}; call(G.arch_3317, undefined, t186183, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186181, NM(156), SITE(118789), t186182, uint32_t(4)); }); });
return undefined;
}
// draw 111461
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77894 = c[0]; 
Value c2_77895 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t186580[] = {P14_77894, Value(7.0), Value(26.0)}; call(G.stalks_3330, undefined, t186580, uint32_t(3)); });
(void)({ const Value t186581 = P14_77894; ({ const Value t186582[] = {({ const Value t186583[] = {TX(9868)}; call(G.half2_3316, undefined, t186583, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t186581, NM(192), SITE(118917), t186582, uint32_t(4)); }); });
(void)({ const Value t186584 = P14_77894; ({ const Value t186585[] = {({ const Value t186586[] = {TX(9869)}; call(G.arch_3317, undefined, t186586, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186584, NM(156), SITE(118918), t186585, uint32_t(4)); }); });
(void)({ const Value t186587 = P14_77894; ({ const Value t186588[] = {({ const Value t186589[] = {TX(9870)}; call(G.arch_3317, undefined, t186589, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186587, NM(156), SITE(118919), t186588, uint32_t(4)); }); });
for (Walk t186590(listed({Value((-1.0)), Value(1.0)})); t186590.next();) { Value k_77896 = t186590.now();
{
Value d_77897 = ({ const Value t186591[] = {glue({Value((3.0 * num(k_77896))), TX(9871), Value((9.0 * num(k_77896))), TX(9871), Value((15.4 * num(k_77896))), TX(9872), Value((12.6 * num(k_77896))), TX(9873), Value((7.0 * num(k_77896))), TX(9874)})}; call(G.shut_3318, undefined, t186591, uint32_t(1)); });
(void)({ const Value t186592 = P14_77894; ({ const Value t186593[] = {d_77897, c2_77895}; invoke(t186592, NM(154), SITE(118920), t186593, uint32_t(2)); }); });
(void)({ const Value t186594 = P14_77894; ({ const Value t186595[] = {d_77897, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t186594, NM(192), SITE(118921), t186595, uint32_t(4)); }); });
(void)({ const Value t186596 = P14_77894; ({ const Value t186597[] = {d_77897, Value(0.3), TX(1408), Value(0.5)}; invoke(t186596, NM(156), SITE(118922), t186597, uint32_t(4)); }); });
}
}
(void)({ const Value t186598[] = {P14_77894, Value(19.4), Value(2.3), c2_77895}; call(G.rim2_3327, undefined, t186598, uint32_t(4)); });
(void)({ const Value t186599 = P14_77894; ({ const Value t186600[] = {({ const Value t186601[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3320, undefined, t186601, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186599, NM(156), SITE(118923), t186600, uint32_t(4)); }); });
return undefined;
}
// front 112803
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78207 = c[0]; 
Value D9_78208 = ({ const Value t188916[] = {G.F19_3383}; call(G.sym_3368, undefined, t188916, uint32_t(1)); });
(void)({ const Value t188917 = P14_78207; ({ const Value t188918[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t188917, NM(513), SITE(119748), t188918, uint32_t(3)); }); });
(void)({ const Value t188919 = P14_78207; ({ const Value t188920[] = {D9_78208}; invoke(t188919, NM(154), SITE(119749), t188920, uint32_t(1)); }); });
(void)({ const Value t188921[] = {P14_78207, D9_78208, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3372, undefined, t188921, uint32_t(5)); });
Value W6_78209 = TX(10295);
(void)({ const Value t188922[] = {P14_78207, W6_78209, TX(10296), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188922, uint32_t(6)); });
(void)({ const Value t188923 = P14_78207; ({ const Value t188924[] = {({ const Value t188925[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188925, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188923, NM(154), SITE(119750), t188924, uint32_t(3)); }); });
(void)({ const Value t188926 = P14_78207; ({ const Value t188927[] = {TX(10297), Value(0.9), TX(1408), Value(1.0)}; invoke(t188926, NM(156), SITE(119751), t188927, uint32_t(4)); }); });
(void)({ const Value t188928 = P14_78207; ({ const Value t188929[] = {TX(10298), Value(0.9), TX(1408), Value(1.0)}; invoke(t188928, NM(156), SITE(119752), t188929, uint32_t(4)); }); });
Value N8_78210 = TX(10299);
(void)({ const Value t188930 = P14_78207; ({ const Value t188931[] = {N8_78210, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188930, NM(192), SITE(119753), t188931, uint32_t(4)); }); });
(void)({ const Value t188932 = P14_78207; ({ const Value t188933[] = {TX(10300), Value(0.5), TX(2299), Value(0.8)}; invoke(t188932, NM(1709), SITE(119754), t188933, uint32_t(4)); }); });
(void)({ const Value t188934 = P14_78207; ({ const Value t188935[] = {TX(10301), Value(1.6), TX(1400), Value(0.3)}; invoke(t188934, NM(1709), SITE(119755), t188935, uint32_t(4)); }); });
Value G14_78211 = TX(10302);
(void)({ const Value t188936 = P14_78207; ({ const Value t188937[] = {G14_78211, TX(1408)}; invoke(t188936, NM(154), SITE(119756), t188937, uint32_t(2)); }); });
for (Walk t188938(listed({Value(65.8), Value(69.2)})); t188938.next();) { Value y_78217 = t188938.now();
{
(void)({ const Value t188939 = P14_78207; ({ const Value t188940[] = {glue({TX(10303), Value((num(y_78217) - 0.75)), TX(10304)})}; invoke(t188939, NM(154), SITE(119757), t188940, uint32_t(1)); }); });
(void)({ const Value t188941 = P14_78207; ({ const Value t188942[] = {glue({TX(10303), add(y_78217, Value(0.6)), TX(10305)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t188941, NM(156), SITE(119758), t188942, uint32_t(4)); }); });
}
}
(void)({ const Value t188943 = P14_78207; ({ const Value t188944[] = {G14_78211, Value(0.5), TX(2299), Value(0.8)}; invoke(t188943, NM(156), SITE(119759), t188944, uint32_t(4)); }); });
(void)({ const Value t188945 = P14_78207; ({ const Value t188946[] = {({ const Value t188947[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3370, undefined, t188947, uint32_t(3)); }), TX(1430)}; invoke(t188945, NM(154), SITE(119760), t188946, uint32_t(2)); }); });
(void)({ const Value t188948 = P14_78207; ({ const Value t188949[] = {({ const Value t188950[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3370, undefined, t188950, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t188948, NM(154), SITE(119761), t188949, uint32_t(3)); }); });
(void)({ const Value t188951 = P14_78207; ({ const Value t188952[] = {({ const Value t188953[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3370, undefined, t188953, uint32_t(3)); }), TX(1408), Value(0.75)}; invoke(t188951, NM(154), SITE(119762), t188952, uint32_t(3)); }); });
Value L2_78212 = TX(10306);
(void)({ const Value t188954 = P14_78207; ({ const Value t188955[] = {L2_78212, TX(1408)}; invoke(t188954, NM(169), SITE(119763), t188955, uint32_t(2)); }); });
(void)({ const Value t188956 = P14_78207; ({ const Value t188957[] = {TX(10307), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t188956, NM(169), SITE(119764), t188957, uint32_t(2)); }); });
(void)({ const Value t188958 = P14_78207; ({ const Value t188959[] = {({ const Value t188960[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3370, undefined, t188960, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188958, NM(169), SITE(119765), t188959, uint32_t(2)); }); });
(void)({ const Value t188961 = P14_78207; ({ const Value t188962[] = {TX(166), ({ const Value t188963[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3370, undefined, t188963, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t188961, NM(217), SITE(119766), t188962, uint32_t(3)); }); });
(void)({ const Value t188964 = P14_78207; ({ const Value t188965[] = {({ const Value t188966[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3370, undefined, t188966, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188964, NM(169), SITE(119767), t188965, uint32_t(2)); }); });
(void)({ const Value t188967 = P14_78207; ({ const Value t188968[] = {TX(8000), ({ const Value t188969[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3370, undefined, t188969, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188967, NM(217), SITE(119768), t188968, uint32_t(3)); }); });
(void)({ const Value t188970 = P14_78207; ({ const Value t188971[] = {TX(1711), ({ const Value t188972[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3370, undefined, t188972, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t188970, NM(217), SITE(119769), t188971, uint32_t(3)); }); });
(void)({ const Value t188973 = P14_78207; ({ const Value t188974[] = {({ const Value t188975[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3370, undefined, t188975, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t188973, NM(169), SITE(119770), t188974, uint32_t(3)); }); });
(void)({ const Value t188976 = P14_78207; ({ const Value t188977[] = {TX(10308), Value(0.3), TX(2318), Value(0.6)}; invoke(t188976, NM(1709), SITE(119771), t188977, uint32_t(4)); }); });
(void)({ const Value t188978 = P14_78207; ({ const Value t188979[] = {L2_78212, Value(0.5), TX(2299), Value(0.8)}; invoke(t188978, NM(1709), SITE(119772), t188979, uint32_t(4)); }); });
Value S37_78213 = TX(10309);
(void)({ const Value t188980 = P14_78207; ({ const Value t188981[] = {S37_78213, TX(2304)}; invoke(t188980, NM(154), SITE(119773), t188981, uint32_t(2)); }); });
(void)({ const Value t188982 = P14_78207; ({ const Value t188983[] = {S37_78213, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t188982, NM(192), SITE(119774), t188983, uint32_t(4)); }); });
(void)({ const Value t188984 = P14_78207; ({ const Value t188985[] = {S37_78213, Value(0.4), TX(2299), Value(0.8)}; invoke(t188984, NM(156), SITE(119775), t188985, uint32_t(4)); }); });
(void)({ const Value t188986 = P14_78207; ({ const Value t188987[] = {TX(10310), Value(0.4), TX(2299), Value(0.35)}; invoke(t188986, NM(156), SITE(119776), t188987, uint32_t(4)); }); });
Value A3_78214 = TX(10311); Value C3_78215 = TX(10312);
(void)({ const Value t188988 = P14_78207; ({ const Value t188989[] = {A3_78214, TX(1408)}; invoke(t188988, NM(154), SITE(119777), t188989, uint32_t(2)); }); });
(void)({ const Value t188990 = P14_78207; ({ const Value t188991[] = {C3_78215, TX(1408)}; invoke(t188990, NM(169), SITE(119778), t188991, uint32_t(2)); }); });
for (Walk t188992(listed({Value(30.4), Value(33.4), Value(36.4)})); t188992.next();) { Value y_78218 = t188992.now();
{
(void)({ const Value t188993 = P14_78207; ({ const Value t188994[] = {glue({TX(10313), y_78218, TX(10314)}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188993, NM(156), SITE(119779), t188994, uint32_t(4)); }); });
(void)({ const Value t188995 = P14_78207; ({ const Value t188996[] = {glue({TX(10315), y_78218, TX(10316), y_78218}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188995, NM(1709), SITE(119780), t188996, uint32_t(4)); }); });
}
}
(void)({ const Value t188997 = P14_78207; ({ const Value t188998[] = {A3_78214, Value(0.45), TX(2299), Value(0.7)}; invoke(t188997, NM(156), SITE(119781), t188998, uint32_t(4)); }); });
(void)({ const Value t188999 = P14_78207; ({ const Value t189000[] = {C3_78215, Value(0.45), TX(2299), Value(0.7)}; invoke(t188999, NM(1709), SITE(119782), t189000, uint32_t(4)); }); });
(void)({ const Value t189001 = P14_78207; ({ const Value t189002[] = {({ const Value t189003[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189003, uint32_t(5)); }), TX(1408)}; invoke(t189001, NM(154), SITE(119783), t189002, uint32_t(2)); }); });
(void)({ const Value t189004 = P14_78207; ({ const Value t189005[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t189004, NM(542), SITE(119784), t189005, uint32_t(4)); }); });
Value U2_78216 = ({ const Value t189006[] = {TX(10317)}; call(G.sym_3368, undefined, t189006, uint32_t(1)); });
(void)({ const Value t189007 = P14_78207; ({ const Value t189008[] = {U2_78216, TX(2304)}; invoke(t189007, NM(154), SITE(119785), t189008, uint32_t(2)); }); });
(void)({ const Value t189009 = P14_78207; ({ const Value t189010[] = {U2_78216, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t189009, NM(192), SITE(119786), t189010, uint32_t(4)); }); });
(void)({ const Value t189011 = P14_78207; ({ const Value t189012[] = {TX(10318), TX(1408)}; invoke(t189011, NM(154), SITE(119787), t189012, uint32_t(2)); }); });
(void)({ const Value t189013 = P14_78207; ({ const Value t189014[] = {TX(10319), Value(0.4), TX(2299), Value(0.5)}; invoke(t189013, NM(1709), SITE(119788), t189014, uint32_t(4)); }); });
return undefined;
}
// dim6 113762
Value f13298(Value d_78410, double y02_78411, double y12_78412, Value s2_78413, Value b_78414, Value P14_78399) { 
return ({ const Value t190661 = P14_78399; const Value t190662 = element(t190661, (truthy(b_78414) ? TX(9978) : TX(1340))); ({ const Value t190663[] = {d_78410, Value(y02_78411), Value(y12_78412), ({ const Value t190664 = s2_78413; ({ const Value t190665[] = {Value(function(w13299, "", 1, {}, 2))}; invoke(t190664, NM(41), SITE(120458), t190665, uint32_t(1)); }); })}; call(t190662, t190661, t190663, uint32_t(4)); }); });
}
// front 114197
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78609 = c[0]; 
(void)({ const Value t191322 = P14_78609; ({ const Value t191323[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t191322, NM(513), SITE(120708), t191323, uint32_t(3)); }); });
(void)({ const Value t191324 = P14_78609; ({ const Value t191325[] = {TX(10805), TX(1408)}; invoke(t191324, NM(154), SITE(120709), t191325, uint32_t(2)); }); });
Value O2_78610 = ({ const Value t191326[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3400, undefined, t191326, uint32_t(1)); });
(void)({ const Value t191327[] = {P14_78609, O2_78610, Value(85.0), Value(141.5), made(SHAPE(1888), {Value(0.34)})}; call(G.shell3_3404, undefined, t191327, uint32_t(5)); });
(void)({ const Value t191328[] = {P14_78609, ({ const Value t191329[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3400, undefined, t191329, uint32_t(1)); }), ({ const Value t191330[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3400, undefined, t191330, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191328, uint32_t(6)); });
(void)({ const Value t191331 = P14_78609; ({ const Value t191332[] = {TX(10806), Value(1.0), TX(1408)}; invoke(t191331, NM(156), SITE(120710), t191332, uint32_t(3)); }); });
(void)({ const Value t191333 = P14_78609; ({ const Value t191334[] = {TX(10807), Value(1.0), TX(1408)}; invoke(t191333, NM(156), SITE(120711), t191334, uint32_t(3)); }); });
(void)({ const Value t191335 = P14_78609; ({ const Value t191336[] = {({ const Value t191337[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3400, undefined, t191337, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t191335, NM(192), SITE(120712), t191336, uint32_t(4)); }); });
(void)({ const Value t191338 = P14_78609; ({ const Value t191339[] = {TX(10808), Value(0.55), TX(2299), Value(0.8)}; invoke(t191338, NM(1709), SITE(120713), t191339, uint32_t(4)); }); });
(void)({ const Value t191340 = P14_78609; ({ const Value t191341[] = {TX(10809), Value(0.5), TX(2299), Value(0.4)}; invoke(t191340, NM(1709), SITE(120714), t191341, uint32_t(4)); }); });
(void)({ const Value t191342 = P14_78609; ({ const Value t191343[] = {TX(10810), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191342, NM(1710), SITE(120715), t191343, uint32_t(4)); }); });
(void)({ const Value t191344 = P14_78609; ({ const Value t191345[] = {({ const Value t191346[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191346, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191344, NM(154), SITE(120716), t191345, uint32_t(3)); }); });
(void)({ const Value t191347 = P14_78609; ({ const Value t191348[] = {({ const Value t191349[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191349, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191347, NM(154), SITE(120717), t191348, uint32_t(3)); }); });
(void)({ const Value t191350 = P14_78609; ({ const Value t191351[] = {({ const Value t191352[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3400, undefined, t191352, uint32_t(1)); }), TX(1408)}; invoke(t191350, NM(154), SITE(120718), t191351, uint32_t(2)); }); });
{ double y_78611 = 55.8;
for (; (y_78611 < 73.6); (void)(y_78611 = (y_78611 + 2.0))) {
(void)({ const Value t191354 = P14_78609; ({ const Value t191355[] = {glue({TX(10759), Value(y_78611), TX(2296), Value((((y_78611 > 57.0) && (y_78611 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_78611)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t191354, NM(1709), SITE(120719), t191355, uint32_t(4)); }); });
} }
(void)({ const Value t191356[] = {P14_78609, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3410, undefined, t191356, uint32_t(4)); });
(void)({ const Value t191357[] = {P14_78609, Value(62.0), Value(63.0), Value(8.3), TX(166)}; call(G.glassRound_3410, undefined, t191357, uint32_t(5)); });
(void)({ const Value t191358 = P14_78609; ({ const Value t191359[] = {({ const Value t191360[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191360, uint32_t(5)); }), TX(1407)}; invoke(t191358, NM(169), SITE(120720), t191359, uint32_t(2)); }); });
(void)({ const Value t191361 = P14_78609; ({ const Value t191362[] = {({ const Value t191363[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191363, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191361, NM(1710), SITE(120721), t191362, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_78609; ({ const Value t191365[] = {({ const Value t191366[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3402, undefined, t191366, uint32_t(5)); }), TX(1408)}; invoke(t191364, NM(169), SITE(120722), t191365, uint32_t(2)); }); });
for (Walk t191367(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t191367.next();) { Value x_78612 = t191367.now();
(void)({ const Value t191368 = P14_78609; ({ const Value t191369[] = {glue({TX(2295), x_78612, TX(10811), x_78612, TX(10812)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191368, NM(1709), SITE(120723), t191369, uint32_t(4)); }); });
}
(void)({ const Value t191370 = P14_78609; ({ const Value t191371[] = {({ const Value t191372[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3400, undefined, t191372, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t191370, NM(192), SITE(120724), t191371, uint32_t(4)); }); });
(void)({ const Value t191373 = P14_78609; ({ const Value t191374[] = {TX(10813), Value(0.5), TX(1408), Value(0.8)}; invoke(t191373, NM(1709), SITE(120725), t191374, uint32_t(4)); }); });
(void)({ const Value t191375 = P14_78609; ({ const Value t191376[] = {({ const Value t191377[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3400, undefined, t191377, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t191375, NM(192), SITE(120726), t191376, uint32_t(4)); }); });
(void)({ const Value t191378 = P14_78609; ({ const Value t191379[] = {TX(10814), TX(1408)}; invoke(t191378, NM(169), SITE(120727), t191379, uint32_t(2)); }); });
(void)({ const Value t191380 = P14_78609; ({ const Value t191381[] = {TX(1711), TX(10815)}; invoke(t191380, NM(217), SITE(120728), t191381, uint32_t(2)); }); });
for (Walk t191382(listed({Value(36.8), Value(38.5), Value(40.2)})); t191382.next();) { Value y_78613 = t191382.now();
(void)({ const Value t191383 = P14_78609; ({ const Value t191384[] = {glue({TX(10816), y_78613, TX(9133), y_78613}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191383, NM(1709), SITE(120729), t191384, uint32_t(4)); }); });
}
(void)({ const Value t191385 = P14_78609; ({ const Value t191386[] = {({ const Value t191387[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3402, undefined, t191387, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191385, NM(169), SITE(120730), t191386, uint32_t(2)); }); });
{ double x_78614 = 41.0;
for (; (x_78614 < 54.0); (void)(x_78614 = (x_78614 + 1.8))) {
(void)({ const Value t191389 = P14_78609; ({ const Value t191390[] = {glue({TX(2295), Value(x_78614), TX(10817), Value(x_78614), TX(10818)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191389, NM(1709), SITE(120731), t191390, uint32_t(4)); }); });
} }
(void)({ const Value t191391 = P14_78609; ({ const Value t191392[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t191391, NM(542), SITE(120732), t191392, uint32_t(4)); }); });
(void)({ const Value t191393 = P14_78609; ({ const Value t191394[] = {({ const Value t191395[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3400, undefined, t191395, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t191393, NM(192), SITE(120733), t191394, uint32_t(4)); }); });
(void)({ const Value t191396 = P14_78609; ({ const Value t191397[] = {({ const Value t191398[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191398, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191396, NM(169), SITE(120734), t191397, uint32_t(3)); }); });
(void)({ const Value t191399 = P14_78609; ({ const Value t191400[] = {({ const Value t191401[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191401, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191399, NM(154), SITE(120735), t191400, uint32_t(3)); }); });
for (Walk t191402(listed({Value(24.4), Value(26.0)})); t191402.next();) { Value y_78615 = t191402.now();
(void)({ const Value t191403 = P14_78609; ({ const Value t191404[] = {glue({TX(10819), y_78615, TX(10820), y_78615}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t191403, NM(156), SITE(120736), t191404, uint32_t(4)); }); });
}
return undefined;
}
// front 118710
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79695 = c[0]; 
Value T4_79696 = ({ const Value t199518[] = {P14_79695}; call(G.top_3469, undefined, t199518, uint32_t(1)); }); Value S37_79697 = get(get(P14_79695, NM(80), SITE(123758)), NM(1025), SITE(123759));
(void)({ const Value t199519 = P14_79695; ({ const Value t199520[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t199519, NM(513), SITE(123760), t199520, uint32_t(3)); }); });
if (!truthy(get(get(P14_79695, NM(80), SITE(123761)), NM(946), SITE(123762)))) {
{
(void)({ const Value t199521 = P14_79695; ({ const Value t199522[] = {TX(12389), T4_79696}; invoke(t199521, NM(169), SITE(123763), t199522, uint32_t(2)); }); });
Value W6_79705 = TX(12390);
(void)({ const Value t199523 = P14_79695; ({ const Value t199524[] = {W6_79705, TX(1430)}; invoke(t199523, NM(154), SITE(123764), t199524, uint32_t(2)); }); });
(void)({ const Value t199525 = P14_79695; ({ const Value t199526[] = {W6_79705, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t199525, NM(192), SITE(123765), t199526, uint32_t(4)); }); });
}
}
Value H5_79698 = ({ const Value t199527[] = {TX(12391)}; call(G.half2_3316, undefined, t199527, uint32_t(1)); });
(void)({ const Value t199528 = P14_79695; ({ const Value t199529[] = {H5_79698, T4_79696}; invoke(t199528, NM(154), SITE(123766), t199529, uint32_t(2)); }); });
(void)({ const Value t199530 = P14_79695; ({ const Value t199531[] = {H5_79698, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199530, NM(192), SITE(123767), t199531, uint32_t(4)); }); });
(void)({ const Value t199532 = P14_79695; ({ const Value t199533[] = {({ const Value t199534[] = {TX(12392)}; call(G.shut_3318, undefined, t199534, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t199532, NM(169), SITE(123768), t199533, uint32_t(2)); }); });
for (Walk t199535(listed({Value(66.0), Value(72.0), Value(78.0)})); t199535.next();) { Value x_79706 = t199535.now();
(void)({ const Value t199536 = P14_79695; ({ const Value t199537[] = {glue({TX(2295), x_79706, TX(12393)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t199536, NM(1709), SITE(123769), t199537, uint32_t(4)); }); });
}
Value B8_79699 = ({ const Value t199538[] = {TX(12394)}; call(G.half2_3316, undefined, t199538, uint32_t(1)); });
(void)({ const Value t199539 = P14_79695; ({ const Value t199540[] = {B8_79699, T4_79696}; invoke(t199539, NM(154), SITE(123770), t199540, uint32_t(2)); }); });
(void)({ const Value t199541 = P14_79695; ({ const Value t199542[] = {B8_79699, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.02)}), listed({Value(0.62), TX(1551), Value(0.12)}), listed({Value(0.66), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199541, NM(192), SITE(123771), t199542, uint32_t(4)); }); });
(void)({ const Value t199543 = P14_79695; ({ const Value t199544[] = {B8_79699, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.07), TX(1408), Value(0.05)}), listed({Value(0.2), TX(1551), Value(0.05)}), listed({Value(0.36), TX(1408), Value(0.07)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(0.64), TX(1408), Value(0.07)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(0.93), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199543, NM(1708), SITE(123772), t199544, uint32_t(4)); }); });
Value F6_79700 = ({ const Value t199545[] = {TX(12395)}; call(G.half2_3316, undefined, t199545, uint32_t(1)); }); Value g_79701 = ({ const Value t199546[] = {TX(12396)}; call(G.half2_3316, undefined, t199546, uint32_t(1)); });
(void)({ const Value t199547[] = {P14_79695, F6_79700, g_79701, Value(64.0), Value(94.0)}; call(G.pane5_3325, undefined, t199547, uint32_t(5)); });
(void)({ const Value t199548 = P14_79695; ({ const Value t199549[] = {({ const Value t199550[] = {TX(12397)}; call(G.shut_3318, undefined, t199550, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199548, NM(192), SITE(123773), t199549, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_79695; ({ const Value t199552[] = {({ const Value t199553[] = {TX(12398)}; call(G.run4_3319, undefined, t199553, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199551, NM(156), SITE(123774), t199552, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_79695; ({ const Value t199555[] = {({ const Value t199556[] = {TX(12399)}; call(G.run4_3319, undefined, t199556, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199554, NM(156), SITE(123775), t199555, uint32_t(4)); }); });
(void)({ const Value t199557 = P14_79695; ({ const Value t199558[] = {({ const Value t199559[] = {TX(12400)}; call(G.half2_3316, undefined, t199559, uint32_t(1)); }), T4_79696}; invoke(t199557, NM(154), SITE(123776), t199558, uint32_t(2)); }); });
(void)({ const Value t199560 = P14_79695; ({ const Value t199561[] = {({ const Value t199562[] = {TX(12400)}; call(G.half2_3316, undefined, t199562, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199560, NM(192), SITE(123777), t199561, uint32_t(4)); }); });
(void)({ const Value t199563 = P14_79695; ({ const Value t199564[] = {({ const Value t199565[] = {TX(12401)}; call(G.shut_3318, undefined, t199565, uint32_t(1)); }), TX(1408), Value(0.82)}; invoke(t199563, NM(169), SITE(123778), t199564, uint32_t(3)); }); });
for (Walk t199566(listed({Value(1.0), Value((-1.0))})); t199566.next();) { Value s2_79707 = t199566.now();
{
(void)({ const Value t199567 = P14_79695; ({ const Value t199568[] = {({ const Value t199569[] = {glue({Value((num(s2_79707) * 58.0)), TX(12402), Value((num(s2_79707) * 66.0)), TX(12403), Value((num(s2_79707) * 60.0)), TX(12404), Value((num(s2_79707) * 58.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12406)})}; call(G.shut_3318, undefined, t199569, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t199567, NM(192), SITE(123779), t199568, uint32_t(4)); }); });
}
}
(void)({ const Value t199570 = P14_79695; ({ const Value t199571[] = {({ const Value t199572[] = {TX(12407)}; call(G.run4_3319, undefined, t199572, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.4)}; invoke(t199570, NM(156), SITE(123780), t199571, uint32_t(4)); }); });
Value C3_79702 = ({ const Value t199573[] = {TX(12408)}; call(G.shut_3318, undefined, t199573, uint32_t(1)); });
(void)({ const Value t199574 = P14_79695; ({ const Value t199575[] = {C3_79702, TX(1430)}; invoke(t199574, NM(169), SITE(123781), t199575, uint32_t(2)); }); });
(void)({ const Value t199576 = P14_79695; ({ const Value t199577[] = {C3_79702, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199576, NM(1710), SITE(123782), t199577, uint32_t(4)); }); });
if (truthy(S37_79697)) {
{
(void)({ const Value t199578 = P14_79695; ({ const Value t199579[] = {({ const Value t199580[] = {TX(12409)}; call(G.run4_3319, undefined, t199580, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199578, NM(1709), SITE(123783), t199579, uint32_t(3)); }); });
(void)({ const Value t199581 = P14_79695; ({ const Value t199582[] = {({ const Value t199583[] = {TX(12410)}; call(G.run4_3319, undefined, t199583, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t199581, NM(1709), SITE(123784), t199582, uint32_t(3)); }); });
(void)({ const Value t199584 = P14_79695; ({ const Value t199585[] = {({ const Value t199586[] = {TX(12411)}; call(G.run4_3319, undefined, t199586, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199584, NM(1709), SITE(123785), t199585, uint32_t(3)); }); });
}
}
Value K_79703 = ({ const Value t199587[] = {TX(12412)}; call(G.shut_3318, undefined, t199587, uint32_t(1)); });
(void)({ const Value t199588 = P14_79695; ({ const Value t199589[] = {K_79703, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199588, NM(169), SITE(123786), t199589, uint32_t(2)); }); });
(void)({ const Value t199590 = P14_79695; ({ const Value t199591[] = {K_79703, Value(0.5), TX(2299), Value(0.7)}; invoke(t199590, NM(1709), SITE(123787), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_79695; ({ const Value t199593[] = {K_79703, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.5), TX(1551), Value(0.0)})})}; invoke(t199592, NM(1710), SITE(123788), t199593, uint32_t(4)); }); });
Value L2_79704 = ({ const Value t199594[] = {TX(12413)}; call(G.shut_3318, undefined, t199594, uint32_t(1)); });
(void)({ const Value t199595 = P14_79695; ({ const Value t199596[] = {L2_79704, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t199595, NM(169), SITE(123789), t199596, uint32_t(2)); }); });
(void)({ const Value t199597 = P14_79695; ({ const Value t199598[] = {L2_79704, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199597, NM(1710), SITE(123790), t199598, uint32_t(4)); }); });
for (Walk t199599(listed({Value(71.8), Value(87.0)})); t199599.next();) { Value x_79708 = t199599.now();
{
(void)({ const Value t199600 = P14_79695; ({ const Value t199601[] = {({ const Value t199602[] = {x_79708, Value(39.0), Value(7.0)}; call(G.ov2_3320, undefined, t199602, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199600, NM(169), SITE(123791), t199601, uint32_t(2)); }); });
(void)({ const Value t199603 = P14_79695; ({ const Value t199604[] = {({ const Value t199605[] = {x_79708, Value(39.0), Value(6.4)}; call(G.ov2_3320, undefined, t199605, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199603, NM(169), SITE(123792), t199604, uint32_t(2)); }); });
(void)({ const Value t199606 = P14_79695; ({ const Value t199607[] = {TX(166), ({ const Value t199608[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199608, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t199606, NM(217), SITE(123793), t199607, uint32_t(3)); }); });
(void)({ const Value t199609 = P14_79695; ({ const Value t199610[] = {({ const Value t199611[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199611, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199609, NM(1710), SITE(123794), t199610, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_79695; ({ const Value t199613[] = {glue({TX(2295), Value((num(x_79708) - 3.0)), TX(12414), x_79708, TX(12415), add(x_79708, Value(3.0)), TX(12416)}), Value(0.25), TX(2318), Value(0.5)}; invoke(t199612, NM(1709), SITE(123795), t199613, uint32_t(4)); }); });
}
}
(void)({ const Value t199614 = P14_79695; ({ const Value t199615[] = {TX(1711), ({ const Value t199616[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t199616, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t199614, NM(217), SITE(123796), t199615, uint32_t(3)); }); });
(void)({ const Value t199617 = P14_79695; ({ const Value t199618[] = {({ const Value t199619[] = {TX(12417)}; call(G.shut_3318, undefined, t199619, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199617, NM(1710), SITE(123797), t199618, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_79695; ({ const Value t199621[] = {L2_79704, Value(0.5), TX(1408), Value(0.85)}; invoke(t199620, NM(1709), SITE(123798), t199621, uint32_t(4)); }); });
(void)({ const Value t199622 = P14_79695; ({ const Value t199623[] = {({ const Value t199624[] = {TX(12418)}; call(G.half2_3316, undefined, t199624, uint32_t(1)); }), T4_79696}; invoke(t199622, NM(154), SITE(123799), t199623, uint32_t(2)); }); });
(void)({ const Value t199625 = P14_79695; ({ const Value t199626[] = {({ const Value t199627[] = {TX(12419)}; call(G.half2_3316, undefined, t199627, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t199625, NM(192), SITE(123800), t199626, uint32_t(4)); }); });
(void)({ const Value t199628 = P14_79695; ({ const Value t199629[] = {({ const Value t199630[] = {TX(12420)}; call(G.half2_3316, undefined, t199630, uint32_t(1)); }), TX(1408)}; invoke(t199628, NM(154), SITE(123801), t199629, uint32_t(2)); }); });
(void)({ const Value t199631 = P14_79695; ({ const Value t199632[] = {({ const Value t199633[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3320, undefined, t199633, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t199631, NM(154), SITE(123802), t199632, uint32_t(2)); }); });
(void)({ const Value t199634 = P14_79695; ({ const Value t199635[] = {({ const Value t199636[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3320, undefined, t199636, uint32_t(4)); }), TX(1408)}; invoke(t199634, NM(154), SITE(123803), t199635, uint32_t(2)); }); });
return undefined;
}
// function 119931
Value w13596(const Call& c) { (void)c;   const Value set7_80286 = c.fn->held_()[0];  Value l_80289 = c[0]; 
return Value(({ Value t201563 = get(l_80289, NM(1), SITE(124365)); equal(t201563, get(set7_80286, NM(62), SITE(124366))); }));
}
// function 120051
Value w13607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_80325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_80321 = c.fn->held_()[1]; const Value k_80322 = c.fn->held_()[2];  Value i_80328 = c[0]; Value n3_80329 = c[1]; 
Value mine4_80330 = ({ const Value t201709 = ({ const Value t201708 = get(i_80328, NM(417), SITE(124570)); truthy(t201708) ? t201708 : get(i_80328, NM(191), SITE(124571)); }); truthy(t201709) ? t201709 : Value(0.0); });
if (truthy(({ const Value t201712 = get(i_80328, NM(825), SITE(124572)); !truthy(t201712) ? t201712 : Value(!equal(({ const Value t201710 = get(e_80325->v, NM(413), SITE(124573)); ({ const Value t201711[] = {n3_80329}; invoke(t201710, NM(147), SITE(124574), t201711, uint32_t(1)); }); }), mine4_80330)); }))) {
{
(void)({ const Value t201713 = get(e_80325->v, NM(413), SITE(124575)); ({ const Value t201714[] = {n3_80329, mine4_80330}; invoke(t201713, NM(150), SITE(124576), t201714, uint32_t(2)); }); });
(void)({ const Value t201715 = self; ({ const Value t201716[] = {TX(12600), get(self, NM(2331), SITE(124577)), map_80321, k_80322, n3_80329, (truthy(({ const Value t201723 = get(i_80328, NM(191), SITE(124591)); truthy(t201723) ? t201723 : get(i_80328, NM(417), SITE(124592)); })) ? made(SHAPE(1916), {f13604(get(i_80328, NM(191), SITE(124578))), f13604(get(i_80328, NM(1004), SITE(124579))), f13604(({ Value t201718; t201718 = ({ const Value t201719 = get(i_80328, NM(1653), SITE(124580)); if (t201719.none()) goto L201717; get(t201719, NM(93), SITE(124581)); }); L201717: t201718; })), f13604(get(i_80328, NM(417), SITE(124582))), f13604(get(i_80328, NM(213), SITE(124583))), get(i_80328, NM(2957), SITE(124584)), get(i_80328, NM(76), SITE(124585)), ({ Value t201721; t201721 = ({ const Value t201722 = get(i_80328, NM(1653), SITE(124586)); if (t201722.none()) goto L201720; get(t201722, NM(180), SITE(124587)); }); L201720: t201721; })}) : (truthy(get(i_80328, NM(757), SITE(124590))) ? made(SHAPE(1917), {get(i_80328, NM(757), SITE(124588)), get(i_80328, NM(76), SITE(124589))}) : null))}; invoke(t201715, NM(935), SITE(124593), t201716, uint32_t(6)); }); });
}
}
return undefined;
}
// V3 120846
double f13701(Value y_80763) { 
return ({ double t202800 = ((744.0 + (280.0 * (1.0 - (num(y_80763) / 5.6)))) / 1024.0); (t202800 + (less(y_80763, Value(5.5), 1) ? 0.0012 : (less(y_80763, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// function 123251
Value w13917(const Call& c) { (void)c;     Value c2_82086 = c[0]; 
return Value(!truthy(get(c2_82086, NM(513), SITE(128609))));
}
// function 124652
Value w14061(const Call& c) { (void)c;   const double m3_82787 = num(c.fn->held_()[0]);  const Value t208343 = listOf(c[0]); Value u_82790 = element(t208343, 0.0); Value v_82791 = element(t208343, 1.0); Value c2_82792 = element(t208343, 2.0); 
return listed({add(u_82790, Value(m3_82787)), v_82791, c2_82792});
}
// door 124943
Value w14084(const Call& c) { (void)c;     Value D9_82863 = c[0]; 
Value I2_82864 = TX(12912);
(void)({ const Value t208701 = D9_82863; ({ const Value t208702[] = {I2_82864, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208701, NM(154), SITE(130199), t208702, uint32_t(2)); }); });
{ double i_82865 = 0.0;
for (; (i_82865 < 8.0); (i_82865 = (i_82865 + 1.0))) {
(void)({ const Value t208704 = D9_82863; ({ const Value t208705[] = {listed({listed({Value(((-8.0) + (i_82865 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_82865 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t208704, NM(156), SITE(130200), t208705, uint32_t(4)); }); });
} }
(void)({ const Value t208706 = D9_82863; ({ const Value t208707[] = {TX(12913), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t208706, NM(156), SITE(130201), t208707, uint32_t(4)); }); });
(void)({ const Value t208708 = D9_82863; ({ const Value t208709[] = {TX(12914), TX(1408), Value(1.0), Value(1.0)}; invoke(t208708, NM(154), SITE(130202), t208709, uint32_t(4)); }); });
(void)({ const Value t208710 = D9_82863; ({ const Value t208711[] = {TX(12915), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208710, NM(156), SITE(130203), t208711, uint32_t(5)); }); });
return undefined;
}
// wall3 125400
Value w14107(const Call& c) { (void)c;     Value D9_82939 = c[0]; Value q2_82940 = c[1]; Value P14_82941 = c[2]; Value far6_82942 = c[3]; 
Value m3_82943 = (truthy(far6_82942) ? ({ const Value t209251 = get(q2_82940, NM(3145), SITE(130455)); !t209251.none() ? t209251 : get(q2_82940, NM(1068), SITE(130456)); }) : get(q2_82940, NM(1068), SITE(130457))); Value sail_82944 = (truthy(far6_82942) ? ({ const Value t209252 = get(q2_82940, NM(3146), SITE(130458)); !t209252.none() ? t209252 : get(q2_82940, NM(3147), SITE(130459)); }) : get(q2_82940, NM(3147), SITE(130460))); Value post2_82945 = (truthy(far6_82942) ? ({ const Value t209253 = get(q2_82940, NM(3148), SITE(130461)); !t209253.none() ? t209253 : get(q2_82940, NM(849), SITE(130462)); }) : get(q2_82940, NM(849), SITE(130463)));
if (truthy(get(q2_82940, NM(240), SITE(130464)))) {
return ({ const Value t209254 = q2_82940; ({ const Value t209255[] = {D9_82939, P14_82941, far6_82942}; invoke(t209254, NM(826), SITE(130465), t209255, uint32_t(3)); }); });
}
(void)({ Value t209257; t209257 = ({ const Value t209258 = q2_82940; const Value t209259 = get(t209258, NM(1278), SITE(130466)); if (t209259.none()) goto L209256; ({ const Value t209260[] = {D9_82939, P14_82941, far6_82942}; call(t209259, t209258, t209260, uint32_t(3)); }); }); L209256: t209257; });
if (truthy(m3_82943)) {
(void)({ const Value t209261 = D9_82939; ({ const Value t209262[] = {m3_82943}; invoke(t209261, NM(1068), SITE(130467), t209262, uint32_t(1)); }); });
}
(void)({ const Value t209263 = D9_82939; ({ const Value t209264[] = {get(q2_82940, NM(199), SITE(130468))}; invoke(t209263, NM(336), SITE(130469), t209264, uint32_t(1)); }); });
Value c2_82946 = get(P14_82941, NM(99), SITE(130470));
(void)({ const Value t209265 = c2_82946; invoke(t209265, NM(54), SITE(130471), nullptr, uint32_t(0)); });
(void)({ const Value t209266 = c2_82946; ({ const Value t209267[] = {({ const Value t209268[] = {get(D9_82939, NM(1724), SITE(130472))}; construct(global(NM(342), SITE(130473)), t209268, uint32_t(1)); })}; invoke(t209266, NM(254), SITE(130474), t209267, uint32_t(1)); }); });
if (truthy(get(q2_82940, NM(516), SITE(130475)))) {
(void)({ const Value t209269 = D9_82939; ({ Arr* t209270 = array(1); spread(t209270, get(q2_82940, NM(516), SITE(130476))); const Value t209270r = invoke(t209269, NM(516), SITE(130477), t209270->a, uint32_t(t209270->n)); keep(t209270); t209270r; }); });
}
(void)({ Value t209272; t209272 = ({ const Value t209273 = q2_82940; const Value t209274 = get(t209273, NM(826), SITE(130478)); if (t209274.none()) goto L209271; ({ const Value t209275[] = {D9_82939, P14_82941, far6_82942}; call(t209274, t209273, t209275, uint32_t(3)); }); }); L209271: t209272; });
(void)({ const Value t209276 = P14_82941; ({ const Value t209277[] = {get(D9_82939, NM(1724), SITE(130479)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1408), Value(1.0)}), listed({Value(0.45), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t209276, NM(192), SITE(130480), t209277, uint32_t(4)); }); });
(void)({ const Value t209278 = c2_82946; invoke(t209278, NM(61), SITE(130481), nullptr, uint32_t(0)); });
(void)({ const Value t209279 = D9_82939; ({ const Value t209280[] = {get(q2_82940, NM(3149), SITE(130482))}; invoke(t209279, NM(3149), SITE(130483), t209280, uint32_t(1)); }); });
(void)({ const Value t209281 = D9_82939; ({ const Value t209282[] = {get(q2_82940, NM(267), SITE(130484))}; invoke(t209281, NM(267), SITE(130485), t209282, uint32_t(1)); }); });
if (truthy(get(D9_82939, NM(240), SITE(130486)))) {
return ({ Value t209284; t209284 = ({ const Value t209285 = q2_82940; const Value t209286 = get(t209285, NM(1290), SITE(130487)); if (t209286.none()) goto L209283; ({ const Value t209287[] = {D9_82939, P14_82941, far6_82942}; call(t209286, t209285, t209287, uint32_t(3)); }); }); L209283: t209284; });
}
if (truthy(post2_82945)) {
(void)({ const Value t209288 = D9_82939; ({ Arr* t209289 = array(1); spread(t209289, post2_82945); const Value t209289r = invoke(t209288, NM(849), SITE(130488), t209289->a, uint32_t(t209289->n)); keep(t209289); t209289r; }); });
}
(void)({ const Value t209290 = D9_82939; invoke(t209290, NM(3143), SITE(130489), nullptr, uint32_t(0)); });
if (truthy(sail_82944)) {
(void)({ const Value t209291 = D9_82939; ({ Arr* t209292 = array(1); spread(t209292, sail_82944); const Value t209292r = invoke(t209291, NM(3147), SITE(130490), t209292->a, uint32_t(t209292->n)); keep(t209292); t209292r; }); });
}
(void)({ Value t209294; t209294 = ({ const Value t209295 = q2_82940; const Value t209296 = get(t209295, NM(1290), SITE(130491)); if (t209296.none()) goto L209293; ({ const Value t209297[] = {D9_82939, P14_82941, far6_82942}; call(t209296, t209295, t209297, uint32_t(3)); }); }); L209293: t209294; });
return undefined;
}
// step 125718
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83100 = c[0]; 
const Value t209648 = self; needObject(t209648); Value D9_83101 = get(t209648, NM(827), SITE(130864)); double dt_83102 = Jmin(0.1, num(get(q2_83100, NM(2273), SITE(130865)))); double v_83103 = std::fabs(num(({ const Value t209649 = get(q2_83100, NM(141), SITE(130866)); truthy(t209649) ? t209649 : Value(0.0); }))); Value fall2_83104 = ({ const Value t209650[] = {({ Value t209653 = ({ const Value t209651 = get(q2_83100, NM(69), SITE(130867)); truthy(t209651) ? t209651 : Value(0.0); }); add(t209653, Value((0.55 * num(({ const Value t209652 = get(q2_83100, NM(201), SITE(130868)); truthy(t209652) ? t209652 : Value(0.0); }))))); })}; call(G.clamp13_3681, undefined, t209650, uint32_t(1)); }); double much2_83105 = (num(fall2_83104) * (0.45 + (v_83103 / 24.0)));
(void)({ const Value t209654 = self; const Value t209656 = get(t209654, NM(463), SITE(130869)); const Value t209657 = add(t209656, Value(({ double t209658 = (num(fall2_83104) - num(get(self, NM(463), SITE(130870)))); (t209658 * (1.0 - std::exp(((-dt_83102) / (less(fall2_83104, get(self, NM(463), SITE(130871)), 1) ? 0.8 : 2.5))))); }))); set(t209654, NM(463), t209657, SITE(130872)); t209657; });
(void)({ const Value t209659 = self; const Value t209661 = get(t209659, NM(2524), SITE(130873)); const Value t209662 = add(t209661, Value(((dt_83102 * much2_83105) * 420.0))); set(t209659, NM(2524), t209662, SITE(130874)); t209662; });
while (less(get(self, NM(2524), SITE(130875)), Value(1.0), 3)) {
{
({ const Value t209663 = self; const Value t209665 = get(t209663, NM(2524), SITE(130876)); const double t209666 = (num(t209665) - 1.0); set(t209663, NM(2524), Value(t209666), SITE(130877)); t209666; });
double i_83108 = (num(get(self, NM(86), SITE(130878))) * 6.0);
(void)({ const double t209668 = ({ Value t209667 = add(get(self, NM(86), SITE(130879)), Value(1.0)); Jmod(num(t209667), G.N6_3683); }); set(self, NM(86), Value(t209668), SITE(130880)); t209668; });
double r_83109 = chance();
(void)({ const double t209672 = ({ double t209671 = G.X0_3684; (t209671 + ({ double t209670 = chance(); (t209670 * ({ double t209669 = G.X1_3685; (t209669 - G.X0_3684); })); })); }); put(D9_83101, Value(i_83108), Value(t209672)); t209672; });
(void)({ const double t209676 = ({ double t209675 = G.Y0_3686; (t209675 + ({ double t209674 = chance(); (t209674 * ({ double t209673 = G.Y1_3687; (t209673 - G.Y0_3686); })); })); }); put(D9_83101, Value((i_83108 + 1.0)), Value(t209676)); t209676; });
(void)({ const double t209677 = ((0.19 + ((((0.4 * r_83109) * r_83109) * r_83109) * r_83109)) + (0.15 * chance())); put(D9_83101, Value((i_83108 + 2.0)), Value(t209677)); t209677; });
(void)({ const double t209678 = chance(); put(D9_83101, Value((i_83108 + 3.0)), Value(t209678)); t209678; });
(void)({ const double t209679 = 0.001; put(D9_83101, Value((i_83108 + 4.0)), Value(t209679)); t209679; });
(void)({ const double t209680 = 0.0; put(D9_83101, Value((i_83108 + 5.0)), Value(t209680)); t209680; });
}
}
if (less(get(self, NM(2524), SITE(130881)), Value(40.0), 1)) {
(void)({ const double t209681 = 0.0; set(self, NM(2524), Value(t209681), SITE(130882)); t209681; });
}
double up6_83106 = ((30.0 * Jpow((v_83103 / 25.0), 2.0)) - 9.0);
{ double i_83110 = 0.0;
for (; ({ double t209683 = i_83110; (t209683 < (G.N6_3683 * 6.0)); }); (void)(i_83110 = (i_83110 + 6.0))) {
if (less(element(D9_83101, (i_83110 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t209684 = D9_83101; const Value t209685 = Value((i_83110 + 4.0)); const Value t209686 = element(t209684, t209685); const Value t209687 = add(t209686, Value(dt_83102)); put(t209684, t209685, t209687); t209687; });
Value r_83111 = element(D9_83101, (i_83110 + 2.0)); Value loose3_83112 = ({ const Value t209688[] = {Value((num(r_83111) * (1.0 + (std::fabs(up6_83106) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease6_3682, undefined, t209688, uint32_t(3)); });
if (less(loose3_83112, Value(0.0), 1)) {
{
double w_83113 = ({ double t209690 = (({ double t209689 = (up6_83106 * num(loose3_83112)); (t209689 * (1.0 + (0.7 * num(element(D9_83101, (i_83110 + 3.0)))))); }) * dt_83102); (t209690 * (1.0 + (2.2 * num(r_83111)))); });
(void)({ const Value t209691 = D9_83101; const Value t209692 = Value((i_83110 + 1.0)); const Value t209693 = element(t209691, t209692); const Value t209694 = add(t209693, Value(w_83113)); put(t209691, t209692, t209694); t209694; });
(void)({ const Value t209695 = D9_83101; const Value t209696 = Value(i_83110); const Value t209697 = element(t209695, t209696); const Value t209698 = add(t209697, Value(({ double t209700 = ((std::sin(({ double t209699 = (num(element(D9_83101, (i_83110 + 1.0))) * 1.3); (t209699 + (num(element(D9_83101, (i_83110 + 3.0))) * 40.0)); })) * std::fabs(w_83113)) * 0.22); (t209700 + ((num(element(D9_83101, i_83110)) * 0.006) * Jmax(0.0, w_83113))); }))); put(t209695, t209696, t209698); t209698; });
(void)({ double t209703 = (i_83110 + 5.0); ({ const Value t209702 = ({ const Value t209701[] = {Value(((w_83113 / Jmax(dt_83102, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp13_3681, undefined, t209701, uint32_t(3)); }); put(D9_83101, Value(t209703), t209702); t209702; }); });
(void)({ const Value t209704 = D9_83101; const Value t209705 = Value((i_83110 + 2.0)); const Value t209706 = element(t209704, t209705); const double t209707 = (num(t209706) - (std::fabs(w_83113) * 0.0035)); put(t209704, t209705, Value(t209707)); t209707; });
}
} else {
(void)({ const double t209708 = 0.0; put(D9_83101, Value((i_83110 + 5.0)), Value(t209708)); t209708; });
}
if ((((({ Value t209709 = element(D9_83101, (i_83110 + 1.0)); less(t209709, Value((G.Y1_3687 + 2.0)), 1); }) || ({ Value t209710 = element(D9_83101, (i_83110 + 1.0)); less(t209710, Value((G.Y0_3686 - 3.0)), 0); })) || less(element(D9_83101, (i_83110 + 4.0)), Value(26.0), 1)) || (less(element(D9_83101, (i_83110 + 2.0)), Value(0.1), 0) && less(element(D9_83101, (i_83110 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t209711 = 0.0; put(D9_83101, Value((i_83110 + 2.0)), Value(t209711)); t209711; });
}
}
}
} }
if (!truthy(get(self, NM(886), SITE(130883)))) {
{
(void)({ const Value t209712 = self; const Value t209714 = get(t209712, NM(433), SITE(130884)); const double t209715 = (num(t209714) - dt_83102); set(t209712, NM(433), Value(t209715), SITE(130885)); t209715; });
if ((less(get(self, NM(463), SITE(130886)), Value(0.03), 1) && less(get(self, NM(433), SITE(130887)), Value(0.0), 2))) {
(void)({ const double t209716 = 1.0; set(self, NM(886), Value(t209716), SITE(130888)); t209716; });
}
}
}
Value was_83107 = get(self, NM(6), SITE(130889));
if (truthy(get(self, NM(886), SITE(130890)))) {
{
double T4_83114 = (less(get(self, NM(463), SITE(130891)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t209718 = add(({ const Value t209717 = get(self, NM(93), SITE(130892)); truthy(t209717) ? t209717 : Value(0.0); }), Value((dt_83102 / T4_83114))); set(self, NM(93), t209718, SITE(130893)); t209718; });
if (less(get(self, NM(93), SITE(130894)), Value(1.0), 3)) {
{
(void)({ const double t209719 = 0.0; set(self, NM(93), Value(t209719), SITE(130895)); t209719; });
(void)({ const double t209720 = 0.0; set(self, NM(6), Value(t209720), SITE(130896)); t209720; });
(void)({ const double t209721 = 0.0; set(self, NM(886), Value(t209721), SITE(130897)); t209721; });
(void)({ const double t209722 = (less(get(self, NM(463), SITE(130899)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(463), SITE(130898))))))); set(self, NM(433), Value(t209722), SITE(130900)); t209722; });
}
} else {
(void)({ const double t209724 = (0.5 - (0.5 * std::cos(({ Value t209723 = get(self, NM(93), SITE(130901)); (num(t209723) * G.TAU56_3688); })))); set(self, NM(6), Value(t209724), SITE(130902)); t209724; });
}
}
}
if (!equal(get(self, NM(6), SITE(130903)), was_83107)) {
{
double a2_83115 = (Jmin(num(get(self, NM(6), SITE(130904))), num(was_83107)) - 0.004); double b_83116 = (Jmax(num(get(self, NM(6), SITE(130905))), num(was_83107)) + 0.004);
for (Walk t209725(({ const Value t209727 = self; ({ const Value t209728[] = {get(q2_83100, NM(77), SITE(130906))}; invoke(t209727, NM(1074), SITE(130907), t209728, uint32_t(1)); }); })); t209725.next();) { const Value t209726 = listOf(t209725.now()); Value fx2_83117 = element(t209726, 0.0); Value fy2_83118 = element(t209726, 1.0); Value r0_83119 = element(t209726, 2.0); Value r12_83120 = element(t209726, 3.0); Value dir_83121 = element(t209726, 4.0); Value u0_83122 = element(t209726, 5.0); Value u1_83123 = element(t209726, 6.0);
{
double lo_83124 = ({ Value t209729 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * a2_83115))); (num(t209729) * G.RAD9_3689); }); double hi_83125 = ({ Value t209730 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * b_83116))); (num(t209730) * G.RAD9_3689); });
{ double i_83126 = 0.0;
for (; ({ double t209732 = i_83126; (t209732 < (G.N6_3683 * 6.0)); }); (void)(i_83126 = (i_83126 + 6.0))) {
if (less(element(D9_83101, (i_83126 + 2.0)), Value(0.0), 1)) {
{
double x_83127 = ((num(element(D9_83101, i_83126)) - num(fx2_83117)) * num(dir_83121)); double y_83128 = (num(element(D9_83101, (i_83126 + 1.0))) - num(fy2_83118)); double d_83129 = Jhypot(x_83127, y_83128);
if ((less(Value(d_83129), r0_83119, 0) || less(Value(d_83129), r12_83120, 1))) {
continue;
}
double w_83130 = std::atan2(y_83128, x_83127);
if (((w_83130 >= lo_83124) && (w_83130 <= hi_83125))) {
(void)({ const double t209733 = 0.0; put(D9_83101, Value((i_83126 + 2.0)), Value(t209733)); t209733; });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 125801
Value w14155(const Call& c) { (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83153 = c[0]; Value b_83154 = c[1]; Value r_83155 = c[2]; Value s2_83156 = c[3]; 
(void)({ const Value t209815 = x_83131; ({ const Value t209816[] = {add(a2_83153, Value((num(r_83155) * 0.8))), add(b_83154, Value((num(s2_83156) * 0.1)))}; invoke(t209815, NM(139), SITE(130974), t209816, uint32_t(2)); }); });
(void)({ const Value t209817 = x_83131; ({ const Value t209818[] = {a2_83153, add(b_83154, Value((num(s2_83156) * 0.1))), Value((num(r_83155) * 0.8)), Value((num(s2_83156) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t209817, NM(133), SITE(130975), t209818, uint32_t(7)); }); });
return undefined;
}
// Wreck 125992
Value w14162(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_3898;
}
// TAU 126025
Value w14185(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU58_3700);
}
// dog 126040
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog2_3758;
}
// extinguisher 126046
Value w14206(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_3751;
}
// jack 126373
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value p_83340 = c[0]; Value t210117 = c[1]; if (t210117.undef()) t210117 = Value(0.14); Value h4_83341 = t210117; Value t210118 = c[2]; if (t210118.undef()) t210118 = Value(0.0); Value u_83342 = t210118; 
(void)({ const Value t210119 = p_83340; ({ const Value t210120[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(13004), Value(1.0), Value(0.02)}; invoke(t210119, NM(97), SITE(131177), t210120, uint32_t(7)); }); });
(void)({ const Value t210121 = p_83340; ({ const Value t210122[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5191)}; invoke(t210121, NM(80), SITE(131178), t210122, uint32_t(4)); }); });
(void)({ const Value t210123 = p_83340; ({ const Value t210124[] = {Value(0.47), Value(0.04), Value(0.035), TX(5191)}; invoke(t210123, NM(80), SITE(131179), t210124, uint32_t(4)); }); });
(void)({ const Value t210125 = p_83340; ({ const Value t210126[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_83341) - 0.03))})}), TX(3532), Value(0.045)}; invoke(t210125, NM(215), SITE(131180), t210126, uint32_t(3)); }); });
(void)({ const Value t210127 = p_83340; ({ const Value t210128[] = {Value((-0.03)), Value((num(h4_83341) - 0.012)), Value(0.06), Value(0.02), TX(2404)}; invoke(t210127, NM(586), SITE(131181), t210128, uint32_t(5)); }); });
(void)({ const Value t210129 = p_83340; ({ const Value t210130[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83342))))})}), G.STEEL6_3709, Value(0.022)}; invoke(t210129, NM(215), SITE(131182), t210130, uint32_t(3)); }); });
(void)({ const Value t210131 = p_83340; ({ const Value t210132[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_83342))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83342))))})}), G.BLACK21_3714, Value(0.034)}; invoke(t210131, NM(156), SITE(131183), t210132, uint32_t(3)); }); });
return undefined;
}
// function 126579
Value w14291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83394 = c.fn->held_()[0];  Value p2_83396 = c[0]; 
(void)({ const Value t210287 = p2_83396; ({ const Value t210288[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t210289 = p2_83396; ({ const Value t210290[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(13038)}), listed({Value(0.6), TX(13039)}), listed({Value(1.0), TX(13040)})}; invoke(t210289, NM(192), SITE(131259), t210290, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t210287, NM(97), SITE(131260), t210288, uint32_t(7)); }); });
(void)({ const Value t210291 = p2_83396; ({ const Value t210292[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5191)}; invoke(t210291, NM(97), SITE(131261), t210292, uint32_t(5)); }); });
(void)({ const Value t210293 = p2_83396; ({ const Value t210294[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(2404), Value(1.0), Value(0.02)}; invoke(t210293, NM(97), SITE(131262), t210294, uint32_t(7)); }); });
{ double n3_83397 = 0.0;
for (; (n3_83397 < 5.0); (n3_83397 = (n3_83397 + 1.0))) {
(void)({ const Value t210296 = p2_83396; ({ const Value t210297[] = {listed({listed({Value(0.17), Value((0.48 + (n3_83397 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_83397 * 0.024)))})}), G.BLACK21_3714, Value(0.007)}; invoke(t210296, NM(156), SITE(131263), t210297, uint32_t(3)); }); });
} }
(void)({ const Value t210298 = p2_83396; ({ const Value t210299[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(2393), Value(1.0), Value(0.02)}; invoke(t210298, NM(97), SITE(131264), t210299, uint32_t(7)); }); });
(void)({ const Value t210300 = p2_83396; ({ const Value t210301[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(2397), Value(1.0), Value(0.05)}; invoke(t210300, NM(97), SITE(131265), t210301, uint32_t(7)); }); });
(void)({ const Value t210302 = p2_83396; ({ const Value t210303[] = {Value(0.47), Value(0.56), Value(0.13), TX(2396)}; invoke(t210302, NM(80), SITE(131266), t210303, uint32_t(4)); }); });
(void)({ const Value t210304 = p2_83396; ({ const Value t210305[] = {Value(0.47), Value(0.56), Value(0.1), TX(13005), Value(0.0)}; invoke(t210304, NM(80), SITE(131267), t210305, uint32_t(5)); }); });
(void)({ const Value t210306 = p2_83396; ({ const Value t210307[] = {Value(0.47), Value(0.56), Value(function(w14292, "", 1, {}, 2)), Value((truthy(get(s2_83394, NM(171), SITE(131269))) ? (num(get(s2_83394, NM(93), SITE(131268))) * 41.0) : 0.4))}; invoke(t210306, NM(404), SITE(131270), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = p2_83396; ({ const Value t210309[] = {Value(0.95), Value(0.5), Value(0.045), TX(319)}; invoke(t210308, NM(80), SITE(131271), t210309, uint32_t(4)); }); });
(void)({ const Value t210310 = p2_83396; ({ const Value t210311[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t210312 = get(s2_83394, NM(545), SITE(131272)); !t210312.none() ? t210312 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t210313 = get(s2_83394, NM(545), SITE(131273)); !t210313.none() ? t210313 : Value(0.6); }))))) * 0.035)))})}), G.RED16_3715, Value(0.008)}; invoke(t210310, NM(156), SITE(131274), t210311, uint32_t(3)); }); });
return undefined;
}
// hand5 126806
Value f14320(double u_83498, double l_83499, double w_83500, Value c2_83501, Value p_83492) { Globals& G = *now_; if (missing(c2_83501)) c2_83501 = G.INK5_3704; 
return ({ const Value t210684 = p_83492; ({ const Value t210685[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_83498 * G.TAU58_3700)) * l_83499)), Value((std::cos((u_83498 * G.TAU58_3700)) * l_83499))})}), c2_83501, Value(w_83500)}; invoke(t210684, NM(156), SITE(131470), t210685, uint32_t(3)); }); });
}
// function 126901
Value w14335(const Call& c) { (void)c;     Value p2_83548 = c[0]; 
return ({ const Value t210839 = p2_83548; ({ const Value t210840[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(13157), Value(1.0), Value(0.01)}; invoke(t210839, NM(97), SITE(131565), t210840, uint32_t(7)); }); });
}
// function 127409
Value w14401(const Call& c) { (void)c;     Value q2_83721 = c[0]; 
return Value(({ Value t211239 = get(q2_83721, NM(1143), SITE(131797)); less(t211239, get(q2_83721, NM(839), SITE(131798)), 0); }));
}
// after 128735
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84209 = c[0]; Value t212490 = c[1]; if (t212490.undef()) t212490 = get(self, NM(907), SITE(132690)); Value t_84210 = t212490; Value t212491 = c[2]; if (t212491.undef()) t212491 = Value(false); Value hot3_84211 = t212491; 
Value g_84212 = get(self, NM(2927), SITE(132691)); Value c2_84213 = get(self, NM(2003), SITE(132692)); Value X_84214 = (truthy(c2_84213) ? Value(({ double t212494 = ({ Value t212493 = ({ Value t212492 = get(self, NM(507), SITE(132693)); add(t212492, get(c2_84213, NM(232), SITE(132694))); }); (num(t212493) - num(get(c2_84213, NM(508), SITE(132695)))); }); (t212494 - num(get(g_84212, NM(507), SITE(132696)))); })) : get(self, NM(297), SITE(132697))); double nose_84215 = ({ Value t212495 = add(X_84214, get(g_84212, NM(507), SITE(132698))); (num(t212495) - num((truthy(c2_84213) ? get(c2_84213, NM(1738), SITE(132699)) : Value(0.0)))); }); bool sober_84216 = less(get(self, NM(395), SITE(132700)), Value(2.0), 0); double home2_84217 = (num(add(X_84214, get(g_84212, NM(509), SITE(132701)))) - 60.0); Value eng_84218 = add(X_84214, get(get(self, NM(99), SITE(132702)), NM(1805), SITE(132703))); bool front5_84219 = (({ Value t212496 = get(get(self, NM(99), SITE(132704)), NM(1805), SITE(132705)); less(t212496, Value((num(get(self, NM(1087), SITE(132706))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(132707)), TX(7982))); bool modern2_84220 = ({ Value t212497 = get(self, NM(368), SITE(132708)); less(t212497, Value(G.PHONE_3821), 3); }); Value off3_84221 = (truthy(get(self, NM(838), SITE(132711))) ? listed({({ const Value t212498[] = {({ const Value t212499 = get(self, NM(2926), SITE(132709)); !t212499.none() ? t212499 : Value((num(add(X_84214, get(g_84212, NM(509), SITE(132710)))) - 1.2)); })}; call(G.walk2_3863, undefined, t212498, uint32_t(1)); }), ({ const Value t212500[] = {TX(13234), Value(0.9)}; call(G.act_3867, undefined, t212500, uint32_t(2)); }), ({ const Value t212501[] = {TX(606)}; call(G.has5_3870, undefined, t212501, uint32_t(1)); }), ({ const Value t212502[] = {Value(20.0), Value(0.5)}; call(G.turn3_3866, undefined, t212502, uint32_t(2)); }), ({ const Value t212503[] = {TX(604), Value(10000.0)}; call(G.act_3867, undefined, t212503, uint32_t(2)); })}) : listed({({ const Value t212504[] = {Value(home2_84217)}; call(G.walk2_3863, undefined, t212504, uint32_t(1)); })})); bool plane2_84223 = equal(get(self, NM(9), SITE(132712)), TX(7982));
Value helm_84224 = listed({({ const Value t212505[] = {TX(13235), Value(1.3)}; call(G.act_3867, undefined, t212505, uint32_t(2)); }), ({ const Value t212506[] = {Value(function(w14506, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212506, uint32_t(1)); })}); Value bye_84225 = listed({f14505(90.0), (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t212507[] = {TX(13236), Value(2.2)}; call(G.act_3867, undefined, t212507, uint32_t(2)); }) : ({ const Value t212508[] = {TX(940), Value(2.4)}; call(G.act_3867, undefined, t212508, uint32_t(2)); })), f14505(180.0)}); Value kick_84227 = listed({({ const Value t212509[] = {Value(((num(X_84214) - num(get(g_84212, NM(97), SITE(132713)))) - 0.42))}; call(G.walk2_3863, undefined, t212509, uint32_t(1)); }), f14505(0.0)});
if (truthy(({ const Value t212512 = ({ const Value t212511 = ({ const bool t212510 = equal(get(self, NM(9), SITE(132714)), TX(1209)); !t212510 ? Value(t212510) : c2_84213; }); !truthy(t212511) ? t212511 : get(c2_84213, NM(1838), SITE(132715)); }); !truthy(t212512) ? t212512 : Value(!truthy(hot3_84211)); }))) {
{
Value head5_84231 = listed({({ const Value t212513[] = {add(X_84214, Value(1.1))}; call(G.walk2_3863, undefined, t212513, uint32_t(1)); })}); Value n3_84232 = (sober_84216 ? TX(1278) : ({ const Value t212514 = self; ({ const Value t212515[] = {TX(924), listed({listed({Value(4.0), TX(1278)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13237)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(889)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212514, NM(887), SITE(132716), t212515, uint32_t(2)); }); }));
return ({ const Value t212532 = element(made(SHAPE(2005), {({ Arr* t212516 = array(4); spread(t212516, head5_84231); t212516->push(({ const Value t212517[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212517, uint32_t(2)); })); t212516->push(({ const Value t212518[] = {TX(969), Value(1.6)}; call(G.act_3867, undefined, t212518, uint32_t(2)); })); spread(t212516, bye_84225); Value{t212516}; }), ({ Arr* t212519 = array(5); spread(t212519, head5_84231); t212519->push(({ const Value t212520[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212520, uint32_t(2)); })); t212519->push(f14505(90.0)); t212519->push(({ const Value t212521[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212521, uint32_t(2)); })); t212519->push(f14505(180.0)); Value{t212519}; }), ({ Arr* t212522 = array(4); spread(t212522, head5_84231); t212522->push(({ const Value t212523[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212523, uint32_t(2)); })); t212522->push(({ const Value t212524[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212524, uint32_t(2)); })); spread(t212522, bye_84225); Value{t212522}; }), ({ Arr* t212525 = array(6); spread(t212525, head5_84231); spread(t212525, helm_84224); t212525->push(({ const Value t212526[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212526, uint32_t(2)); })); t212525->push(f14505(90.0)); t212525->push(({ const Value t212527[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212527, uint32_t(2)); })); t212525->push(f14505(180.0)); Value{t212525}; }), listed({f14505(90.0), ({ const Value t212528[] = {TX(13236), Value(1.8)}; call(G.act_3867, undefined, t212528, uint32_t(2)); }), ({ const Value t212529[] = {TX(889), Value(1.9)}; call(G.act_3867, undefined, t212529, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212530 = array(3); spread(t212530, head5_84231); t212530->push(({ const Value t212531[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212531, uint32_t(2)); })); spread(t212530, f14507(5.0)); Value{t212530}; })}), n3_84232); ({ const Value t212533[] = {off3_84221}; invoke(t212532, NM(360), SITE(132717), t212533, uint32_t(1)); }); });
}
}
if (truthy(hot3_84211)) {
{
Value n3_84233 = (sober_84216 ? TX(13238) : ({ const Value t212534 = self; ({ const Value t212535[] = {TX(4579), listed({listed({Value(3.0), TX(13238)}), listed({Value(2.0), TX(13239)}), listed({Value(2.0), TX(13240)}), listed({Value(1.0), TX(955)})})}; invoke(t212534, NM(887), SITE(132718), t212535, uint32_t(2)); }); }));
return ({ Arr* t212536 = array(5); t212536->push(({ const Value t212537[] = {Value((truthy(get(self, NM(838), SITE(132721))) ? (num(add(X_84214, get(g_84212, NM(509), SITE(132719)))) - 1.5) : ({ Value t212539 = add(X_84214, get(g_84212, NM(509), SITE(132720))); (num(t212539) - num(({ const Value t212538[] = {Value(5.5), Value(7.5)}; call(G.between3_3053, undefined, t212538, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_3865, undefined, t212537, uint32_t(2)); })); t212536->push(({ const Value t212540[] = {Value(0.0), Value(0.5)}; call(G.turn3_3866, undefined, t212540, uint32_t(2)); })); spread(t212536, element(made(SHAPE(2006), {listed({({ const Value t212541[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212541, uint32_t(2)); }), ({ const Value t212542[] = {TX(969), Value(2.0)}; call(G.act_3867, undefined, t212542, uint32_t(2)); }), ({ const Value t212543[] = {TX(13241), Value(6.0)}; call(G.act_3867, undefined, t212543, uint32_t(2)); })}), listed({({ const Value t212544[] = {TX(13239), Value(4.0)}; call(G.act_3867, undefined, t212544, uint32_t(2)); }), ({ const Value t212545[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212545, uint32_t(2)); }), ({ const Value t212546[] = {TX(13241), Value(4.0)}; call(G.act_3867, undefined, t212546, uint32_t(2)); })}), listed({({ const Value t212547[] = {TX(13240), Value(3.4)}; call(G.act_3867, undefined, t212547, uint32_t(2)); }), ({ const Value t212548[] = {TX(1278), Value(5.0)}; call(G.act_3867, undefined, t212548, uint32_t(2)); })}), listed({({ const Value t212549[] = {TX(1278), Value(8.0)}; call(G.act_3867, undefined, t212549, uint32_t(2)); }), ({ const Value t212550[] = {TX(955), Value(2.4)}; call(G.act_3867, undefined, t212550, uint32_t(2)); }), ({ const Value t212551[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212551, uint32_t(2)); })})}), n3_84233)); spread(t212536, bye_84225); spread(t212536, off3_84221); Value{t212536}; });
}
}
if (truthy(c2_84213)) {
{
Value n3_84234 = (sober_84216 ? TX(13242) : ({ const Value t212552 = self; ({ const Value t212553[] = {add(TX(7680), get(c2_84213, NM(1838), SITE(132722))), (truthy(get(c2_84213, NM(1838), SITE(132725))) ? listed({listed({Value(4.0), TX(13242)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(13237)}), listed({Value(1.4), TX(13239)}), listed({Value((modern2_84220 ? 2.0 : 0.0)), TX(46)}), listed({Value(0.6), TX(889)}), listed({Value(((less(get(c2_84213, NM(1127), SITE(132723)), Value(0.35), 1) && equal(get(self, NM(9), SITE(132724)), TX(2311))) ? 2.5 : 0.0)), TX(1389)})}) : listed({listed({Value(3.0), TX(13243)}), listed({Value(3.0), TX(13242)}), listed({Value(1.0), TX(13237)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(889)})}))}; invoke(t212552, NM(887), SITE(132726), t212553, uint32_t(2)); }); })); Value to_84235 = ({ const Value t212554[] = {Value((nose_84215 - (plane2_84223 ? 1.9 : 0.75)))}; call(G.walk2_3863, undefined, t212554, uint32_t(1)); });
return ({ const Value t212586 = element(made(SHAPE(2007), {({ Arr* t212555 = array(4); t212555->push(to_84235); t212555->push(({ const Value t212556[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212556, uint32_t(2)); })); t212555->push(({ const Value t212557[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212557, uint32_t(2)); })); spread(t212555, bye_84225); Value{t212555}; }), listed({to_84235, ({ const Value t212558[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212558, uint32_t(2)); }), ({ const Value t212559[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212559, uint32_t(2)); }), f14505(90.0), ({ const Value t212560[] = {TX(797), Value(1.4)}; call(G.act_3867, undefined, t212560, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212561[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212561, uint32_t(2)); }), f14505(90.0), ({ const Value t212562[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212562, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212563 = array(4); t212563->push(to_84235); t212563->push(({ const Value t212564[] = {TX(1096), Value(2.2)}; call(G.act_3867, undefined, t212564, uint32_t(2)); })); t212563->push(({ const Value t212565[] = {TX(13233), Value(2.0)}; call(G.act_3867, undefined, t212565, uint32_t(2)); })); spread(t212563, bye_84225); Value{t212563}; }), ({ Arr* t212566 = array(5); spread(t212566, kick_84227); t212566->push(({ const Value t212567[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212567, uint32_t(2)); })); t212566->push(({ const Value t212568[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212568, uint32_t(2)); })); t212566->push((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t212569[] = {TX(1275), Value(1.6)}; call(G.act_3867, undefined, t212569, uint32_t(2)); }) : ({ const Value t212570[] = {TX(13241), Value(1.6)}; call(G.act_3867, undefined, t212570, uint32_t(2)); }))); t212566->push(f14505(180.0)); Value{t212566}; }), ({ Arr* t212571 = array(6); t212571->push(to_84235); spread(t212571, helm_84224); t212571->push(({ const Value t212572[] = {TX(48), Value(1.4)}; call(G.act_3867, undefined, t212572, uint32_t(2)); })); t212571->push(f14505(90.0)); t212571->push(({ const Value t212573[] = {TX(940), Value(1.8)}; call(G.act_3867, undefined, t212573, uint32_t(2)); })); t212571->push(f14505(180.0)); Value{t212571}; }), ({ Arr* t212574 = array(4); t212574->push(to_84235); t212574->push(({ const Value t212575[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212575, uint32_t(2)); })); t212574->push(({ const Value t212576[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212576, uint32_t(2)); })); spread(t212574, bye_84225); Value{t212574}; }), listed({to_84235, ({ const Value t212577[] = {TX(13239), Value(2.6)}; call(G.act_3867, undefined, t212577, uint32_t(2)); }), ({ const Value t212578[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212578, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212579 = array(5); t212579->push(to_84235); t212579->push(({ const Value t212580[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212580, uint32_t(2)); })); t212579->push(f14505(180.0)); t212579->push(({ const Value t212581[] = {Value((-1.6))}; call(G.stroll_3864, undefined, t212581, uint32_t(1)); })); spread(t212579, f14507(6.0)); Value{t212579}; }), listed({f14505(90.0), ({ const Value t212582[] = {TX(13236), Value(2.0)}; call(G.act_3867, undefined, t212582, uint32_t(2)); }), ({ const Value t212583[] = {TX(889), Value(2.0)}; call(G.act_3867, undefined, t212583, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212584[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212584, uint32_t(2)); }), ({ const Value t212585[] = {Value(function(w14508, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212585, uint32_t(1)); })})}), n3_84234); ({ const Value t212587[] = {off3_84221}; invoke(t212586, NM(360), SITE(132727), t212587, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(13244))) {
{
Value n3_84237 = (sober_84216 ? TX(675) : ({ const Value t212588 = self; ({ const Value t212589[] = {TX(13244), listed({listed({Value(3.0), TX(675)}), listed({Value(2.0), TX(1092)}), listed({Value(2.0), TX(746)}), listed({Value((modern2_84220 ? 1.0 : 0.0)), TX(46)})})}; invoke(t212588, NM(887), SITE(132728), t212589, uint32_t(2)); }); })); Value take3_84238 = listed({({ const Value t212590[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132729)))) - 0.35))}; call(G.walk2_3863, undefined, t212590, uint32_t(1)); }), f14505(0.0), ({ const Value t212591[] = {TX(1267), Value(1.3)}; call(G.act_3867, undefined, t212591, uint32_t(2)); }), ({ const Value t212592[] = {TX(675)}; call(G.has5_3870, undefined, t212592, uint32_t(1)); })});
return ({ const Value t212605 = element(made(SHAPE(2008), {({ Arr* t212593 = array(2); spread(t212593, take3_84238); t212593->push(({ const Value t212594[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212594, uint32_t(2)); })); Value{t212593}; }), ({ Arr* t212595 = array(5); spread(t212595, take3_84238); t212595->push(({ const Value t212596[] = {TX(675), Value(1.8)}; call(G.act_3867, undefined, t212596, uint32_t(2)); })); t212595->push(f14505(90.0)); t212595->push(({ const Value t212597[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212597, uint32_t(2)); })); t212595->push(f14505(180.0)); Value{t212595}; }), ({ Arr* t212598 = array(4); spread(t212598, kick_84227); t212598->push(({ const Value t212599[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212599, uint32_t(2)); })); t212598->push(({ const Value t212600[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212600, uint32_t(2)); })); spread(t212598, take3_84238); Value{t212598}; }), ({ Arr* t212601 = array(4); spread(t212601, take3_84238); t212601->push(({ const Value t212602[] = {TX(46)}; call(G.has5_3870, undefined, t212602, uint32_t(1)); })); t212601->push(({ const Value t212603[] = {TX(46), Value(4.0)}; call(G.act_3867, undefined, t212603, uint32_t(2)); })); t212601->push(({ const Value t212604[] = {TX(675)}; call(G.has5_3870, undefined, t212604, uint32_t(1)); })); Value{t212601}; })}), n3_84237); ({ const Value t212606[] = {off3_84221}; invoke(t212605, NM(360), SITE(132730), t212606, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(1091))) {
{
bool lid6_84239 = (front5_84219 && (equal(get(self, NM(9), SITE(132731)), TX(2311)) || equal(get(self, NM(9), SITE(132732)), TX(1268)))); Value at11_84240 = ({ const Value t212607[] = {Value((front5_84219 ? (num(eng_84218) - 0.75) : (num(eng_84218) - 0.2)))}; call(G.walk2_3863, undefined, t212607, uint32_t(1)); }); Value open10_84241 = listed({at11_84240, f14505(0.0), ({ const Value t212608[] = {TX(1267), Value(0.9)}; call(G.act_3867, undefined, t212608, uint32_t(2)); }), ({ const Value t212609[] = {Value(function(w14509, "", 0, {Value(lid6_84239), self}, 2))}; call(G.call2_3868, undefined, t212609, uint32_t(1)); })}); Value n3_84242 = (sober_84216 ? TX(1278) : ({ const Value t212610 = self; ({ const Value t212611[] = {TX(1091), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(4579)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13239)}), listed({Value(1.0), TX(13237)}), listed({Value(((lid6_84239 && less(get(self, NM(368), SITE(132733)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6338)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212610, NM(887), SITE(132734), t212611, uint32_t(2)); }); }));
return ({ const Value t212635 = element(made(SHAPE(2009), {({ Arr* t212612 = array(8); spread(t212612, open10_84241); t212612->push(({ const Value t212613[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212613, uint32_t(2)); })); t212612->push(({ const Value t212614[] = {Value(function(w14510, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212614, uint32_t(1)); })); t212612->push(({ const Value t212615[] = {TX(1278), Value(0.25)}; call(G.act_3867, undefined, t212615, uint32_t(2)); })); t212612->push(({ const Value t212616[] = {Value(function(w14511, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212616, uint32_t(1)); })); t212612->push(({ const Value t212617[] = {TX(13239), Value(1.5)}; call(G.act_3867, undefined, t212617, uint32_t(2)); })); t212612->push(({ const Value t212618[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212618, uint32_t(2)); })); spread(t212612, bye_84225); Value{t212612}; }), ({ Arr* t212619 = array(4); spread(t212619, open10_84241); t212619->push(({ const Value t212620[] = {TX(1278), Value(2.2)}; call(G.act_3867, undefined, t212620, uint32_t(2)); })); t212619->push(({ const Value t212621[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212621, uint32_t(2)); })); spread(t212619, bye_84225); Value{t212619}; }), ({ Arr* t212622 = array(4); spread(t212622, open10_84241); t212622->push(({ const Value t212623[] = {TX(4579), Value(2.4)}; call(G.act_3867, undefined, t212623, uint32_t(2)); })); t212622->push(({ const Value t212624[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212624, uint32_t(2)); })); t212622->push(f14505(180.0)); Value{t212622}; }), ({ Arr* t212625 = array(5); spread(t212625, open10_84241); t212625->push(({ const Value t212626[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212626, uint32_t(2)); })); t212625->push(f14505(90.0)); t212625->push(({ const Value t212627[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212627, uint32_t(2)); })); t212625->push(f14505(180.0)); Value{t212625}; }), ({ Arr* t212628 = array(4); t212628->push(at11_84240); t212628->push(f14505(0.0)); t212628->push(({ const Value t212629[] = {TX(13239), Value(2.4)}; call(G.act_3867, undefined, t212629, uint32_t(2)); })); spread(t212628, bye_84225); Value{t212628}; }), listed({at11_84240, f14505(0.0), ({ const Value t212630[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212630, uint32_t(2)); }), ({ const Value t212631[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212631, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212632 = array(5); spread(t212632, open10_84241); t212632->push(({ const Value t212633[] = {TX(4579), Value(1.4)}; call(G.act_3867, undefined, t212633, uint32_t(2)); })); t212632->push(f14505(180.0)); t212632->push(({ const Value t212634[] = {Value((-1.5))}; call(G.stroll_3864, undefined, t212634, uint32_t(1)); })); spread(t212632, f14507(6.0)); Value{t212632}; })}), n3_84242); ({ const Value t212636[] = {off3_84221}; invoke(t212635, NM(360), SITE(132735), t212636, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(235))) {
{
Value m3_84243 = ({ const Value t212637[] = {Value((num(add(X_84214, Value((num(get(self, NM(1087), SITE(132736))) * 0.45)))) - 0.4))}; call(G.walk2_3863, undefined, t212637, uint32_t(1)); }); Value n3_84244 = (sober_84216 ? TX(1096) : ({ const Value t212638 = self; ({ const Value t212639[] = {TX(235), listed({listed({Value((truthy(({ const Value t212640 = get(self, NM(204), SITE(132737)); !truthy(t212640) ? t212640 : Value(equal(get(get(self, NM(204), SITE(132738)), NM(988), SITE(132739)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2520)}), listed({Value(3.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(13241)})})}; invoke(t212638, NM(887), SITE(132740), t212639, uint32_t(2)); }); }));
return ({ const Value t212655 = element(made(SHAPE(2010), {listed({({ const Value t212641[] = {TX(1278), Value(0.8)}; call(G.act_3867, undefined, t212641, uint32_t(2)); }), ({ const Value t212642[] = {Value(function(w14512, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212642, uint32_t(1)); })}), ({ Arr* t212643 = array(6); t212643->push(m3_84243); t212643->push(f14505(0.0)); t212643->push(({ const Value t212644[] = {TX(1096), Value(2.6)}; call(G.act_3867, undefined, t212644, uint32_t(2)); })); t212643->push(({ const Value t212645[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212645, uint32_t(2)); })); t212643->push(({ const Value t212646[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212646, uint32_t(2)); })); spread(t212643, bye_84225); Value{t212643}; }), ({ Arr* t212647 = array(4); spread(t212647, kick_84227); t212647->push(({ const Value t212648[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212648, uint32_t(2)); })); t212647->push(({ const Value t212649[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212649, uint32_t(2)); })); t212647->push(f14505(180.0)); Value{t212647}; }), listed({m3_84243, f14505(0.0), ({ const Value t212650[] = {TX(1096), Value(1.6)}; call(G.act_3867, undefined, t212650, uint32_t(2)); }), f14505(90.0), ({ const Value t212651[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212651, uint32_t(2)); }), f14505(180.0)}), listed({({ const Value t212652[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132741)))) - 0.6))}; call(G.walk2_3863, undefined, t212652, uint32_t(1)); }), f14505(0.0), ({ const Value t212653[] = {TX(13241), Value(3.0)}; call(G.act_3867, undefined, t212653, uint32_t(2)); }), ({ const Value t212654[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212654, uint32_t(2)); }), f14505(180.0)})}), n3_84244); ({ const Value t212656[] = {off3_84221}; invoke(t212655, NM(360), SITE(132742), t212656, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(6238))) {
{
Value b_84246 = ({ const Value t212657 = get(self, NM(1939), SITE(132743)); !truthy(t212657) ? t212657 : get(get(self, NM(1939), SITE(132744)), NM(6), SITE(132745)); }); Value wx_84247 = listed({({ const Value t212658[] = {Value((num(add(X_84214, Value((truthy(b_84246) ? ({ Value t212659 = get(g_84212, NM(330), SITE(132746)); (num(t212659) - num(get(g_84212, NM(2931), SITE(132747)))); }) : ({ Value t212660 = get(g_84212, NM(525), SITE(132748)); (num(t212660) - num(get(g_84212, NM(97), SITE(132749)))); }))))) - 0.42))}; call(G.walk2_3863, undefined, t212658, uint32_t(1)); }), f14505(0.0)}); Value n3_84248 = (sober_84216 ? TX(1278) : ({ const Value t212661 = self; ({ const Value t212662[] = {TX(6238), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(1096)}), listed({Value(1.0), TX(773)})})}; invoke(t212661, NM(887), SITE(132750), t212662, uint32_t(2)); }); }));
return ({ const Value t212676 = element(made(SHAPE(2011), {({ Arr* t212663 = array(4); spread(t212663, wx_84247); t212663->push(({ const Value t212664[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212664, uint32_t(2)); })); t212663->push(({ const Value t212665[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212665, uint32_t(2)); })); spread(t212663, bye_84225); Value{t212663}; }), ({ Arr* t212666 = array(4); spread(t212666, wx_84247); t212666->push(({ const Value t212667[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212667, uint32_t(2)); })); t212666->push(({ const Value t212668[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212668, uint32_t(2)); })); t212666->push(f14505(180.0)); Value{t212666}; }), ({ Arr* t212669 = array(4); spread(t212669, wx_84247); t212669->push(({ const Value t212670[] = {TX(1096), Value(2.4)}; call(G.act_3867, undefined, t212670, uint32_t(2)); })); t212669->push(({ const Value t212671[] = {TX(13233), Value(1.6)}; call(G.act_3867, undefined, t212671, uint32_t(2)); })); t212669->push(f14505(180.0)); Value{t212669}; }), ({ Arr* t212672 = array(6); spread(t212672, wx_84247); t212672->push(({ const Value t212673[] = {TX(1278), Value(1.0)}; call(G.act_3867, undefined, t212673, uint32_t(2)); })); t212672->push(f14505(90.0)); t212672->push(({ const Value t212674[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212674, uint32_t(2)); })); t212672->push(({ const Value t212675[] = {TX(940), Value(1.6)}; call(G.act_3867, undefined, t212675, uint32_t(2)); })); t212672->push(f14505(180.0)); Value{t212672}; })}), n3_84248); ({ const Value t212677[] = {off3_84221}; invoke(t212676, NM(360), SITE(132751), t212677, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(4585))) {
return ({ Arr* t212678 = array(7); t212678->push(({ const Value t212679[] = {Value((num(get(self, NM(82), SITE(132752))) - 0.55))}; call(G.walk2_3863, undefined, t212679, uint32_t(1)); })); t212678->push(({ const Value t212680[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212680, uint32_t(2)); })); t212678->push(f14505(90.0)); t212678->push(({ const Value t212681[] = {TX(1418), Value(2.6)}; call(G.act_3867, undefined, t212681, uint32_t(2)); })); t212678->push(({ const Value t212682[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212682, uint32_t(2)); })); t212678->push(f14505(180.0)); spread(t212678, off3_84221); Value{t212678}; });
}
return ({ Arr* t212683 = array(2); spread(t212683, bye_84225); spread(t212683, off3_84221); Value{t212683}; });
}
// extras 129528
Value w14547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84599 = c[0]; Value v_84600 = c[1]; Value ox_84601 = c[2]; Value y_84602 = c[3]; Value k_84603 = c[4]; 
Value g_84604 = get(self, NM(2927), SITE(133899)); Value p_84605 = get(self, NM(2268), SITE(133900)); Value c2_84606 = get(self, NM(2003), SITE(133901)); Value d_84607 = get(self, NM(826), SITE(133902)); Value t_84608 = get(self, NM(907), SITE(133903)); Value kind3_84609 = get(self, NM(9), SITE(133904));
(void)({ const Value t213905 = ({ const Value t213904 = TX(70); set(x_84599, NM(130), t213904, SITE(133905)); t213904; }); set(x_84599, NM(129), t213905, SITE(133906)); t213905; });
if (truthy(({ const bool t213906 = less(get(self, NM(3187), SITE(133907)), Value(0.02), 1); !t213906 ? Value(t213906) : get(self, NM(841), SITE(133908)); }))) {
(void)({ const Value t213907 = self; ({ const Value t213908[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213907, NM(3243), SITE(133909), t213908, uint32_t(4)); }); });
}
if (truthy(({ const bool t213909 = less(get(self, NM(1696), SITE(133910)), Value(0.02), 1); !t213909 ? Value(t213909) : get(self, NM(841), SITE(133911)); }))) {
(void)({ const Value t213910 = self; ({ const Value t213911[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213910, NM(1703), SITE(133912), t213911, uint32_t(4)); }); });
}
if (truthy(({ const Value t213915 = ({ const Value t213914 = ({ const Value t213913 = ({ const Value t213912 = c2_84606; !truthy(t213912) ? t213912 : Value(less(get(c2_84606, NM(1739), SITE(133913)), Value(45.0), 1)); }); !truthy(t213913) ? t213913 : get(c2_84606, NM(2654), SITE(133914)); }); !truthy(t213914) ? t213914 : d_84607; }); !truthy(t213915) ? t213915 : Value(!equal(kind3_84609, TX(7982))); }))) {
{
Value s2_84612 = get(c2_84606, NM(72), SITE(133915)); Value X_84613 = add(ox_84601, Value(((num(element(d_84607, 1.0)) - 0.02) * num(k_84603)))); double Y_84614 = (num(y_84602) - ((num(get(g_84604, NM(401), SITE(133916))) * 0.8) * num(k_84603))); double r_84615 = (0.3 * num(k_84603));
(void)({ const Value t213916 = get(G.C_113, NM(59), SITE(133917)); set(x_84599, NM(131), t213916, SITE(133918)); t213916; });
(void)({ const double t213917 = 0.7; set(x_84599, NM(151), Value(t213917), SITE(133919)); t213917; });
(void)({ const double t213918 = 0.7; set(x_84599, NM(135), Value(t213918), SITE(133920)); t213918; });
(void)({ const Value t213919 = x_84599; invoke(t213919, NM(132), SITE(133921), nullptr, uint32_t(0)); });
{ double i_84616 = 0.0;
for (; (i_84616 < 6.0); (i_84616 = (i_84616 + 1.0))) {
{
double a2_84617 = ({ double t213921 = (i_84616 * 1.05); (t213921 + (num(element(s2_84612, i_84616)) * 0.4)); }); double q2_84618 = (r_84615 * (0.55 + (0.45 * std::fabs(num(element(s2_84612, Jmod((i_84616 + 2.0), 6.0)))))));
(void)({ const Value t213922 = x_84599; ({ const Value t213923[] = {X_84613, Value(Y_84614)}; invoke(t213922, NM(139), SITE(133922), t213923, uint32_t(2)); }); });
(void)({ const Value t213924 = x_84599; ({ const Value t213925[] = {add(X_84613, Value(((std::cos(a2_84617) * q2_84618) * 0.5))), Value((Y_84614 + ((std::sin(a2_84617) * q2_84618) * 0.32)))}; invoke(t213924, NM(138), SITE(133923), t213925, uint32_t(2)); }); });
(void)({ const Value t213926 = x_84599; ({ const Value t213927[] = {add(X_84613, Value((std::cos((a2_84617 + 0.25)) * q2_84618))), Value((Y_84614 + ((std::sin((a2_84617 + 0.25)) * q2_84618) * 0.55)))}; invoke(t213926, NM(138), SITE(133924), t213927, uint32_t(2)); }); });
}
} }
(void)({ const Value t213928 = x_84599; invoke(t213928, NM(136), SITE(133925), nullptr, uint32_t(0)); });
(void)({ const double t213929 = 1.0; set(x_84599, NM(151), Value(t213929), SITE(133926)); t213929; });
}
}
if (truthy(({ const Value t213931 = ({ const Value t213930 = get(self, NM(204), SITE(133927)); !truthy(t213930) ? t213930 : Value(equal(get(get(self, NM(204), SITE(133928)), NM(988), SITE(133929)), Value(2.0))); }); !truthy(t213931) ? t213931 : Value(!truthy(get(get(self, NM(204), SITE(133930)), NM(3208), SITE(133931)))); }))) {
{
Value b_84619 = get(self, NM(204), SITE(133932)); Value drop2_84620 = ({ const Value t213932[] = {Value((num(get(b_84619, NM(93), SITE(133933))) / 0.15))}; call(G.clamp18_3810, undefined, t213932, uint32_t(1)); }); double a0_84621 = ({ Value t213933 = get(self, NM(1087), SITE(133934)); (num(t213933) * (equal(get(self, NM(1962), SITE(133935)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_84622 = add(ox_84601, Value(((num(get(self, NM(1087), SITE(133936))) * 0.12) * num(k_84603)))); double y12_84623 = (num(y_84602) - (0.28 * num(k_84603))); Value x2_84624 = add(ox_84601, Value(((a0_84621 - 0.15) * num(k_84603)))); double y2_84625 = (num(y_84602) - (num(({ const Value t213934[] = {Value(0.3), get(b_84619, NM(33), SITE(133937)), drop2_84620}; call(G.mix13_3811, undefined, t213934, uint32_t(3)); })) * num(k_84603)));
(void)({ const Value t213935 = TX(647); set(x_84599, NM(130), t213935, SITE(133938)); t213935; });
for (Walk t213936(listed({listed({TX(13251), Value(0.1)}), listed({TX(13252), Value(0.07)})})); t213936.next();) { const Value t213937 = listOf(t213936.now()); Value col_84626 = element(t213937, 0.0); Value w_84627 = element(t213937, 1.0);
{
(void)({ const Value t213938 = col_84626; set(x_84599, NM(131), t213938, SITE(133939)); t213938; });
(void)({ const double t213940 = ({ double t213939 = (less(w_84627, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t213939, (num(w_84627) * num(k_84603))); }); set(x_84599, NM(135), Value(t213940), SITE(133940)); t213940; });
(void)({ const Value t213941 = x_84599; invoke(t213941, NM(132), SITE(133941), nullptr, uint32_t(0)); });
(void)({ const Value t213942 = x_84599; ({ const Value t213943[] = {x12_84622, Value(y12_84623)}; invoke(t213942, NM(139), SITE(133942), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = x_84599; ({ const Value t213945[] = {x2_84624, Value(y2_84625)}; invoke(t213944, NM(138), SITE(133943), t213945, uint32_t(2)); }); });
(void)({ const Value t213946 = x_84599; invoke(t213946, NM(136), SITE(133944), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213947 = TX(13253); set(x_84599, NM(131), t213947, SITE(133945)); t213947; });
(void)({ const double t213948 = Jmax(1.0, (0.02 * num(k_84603))); set(x_84599, NM(135), Value(t213948), SITE(133946)); t213948; });
(void)({ const Value t213949 = x_84599; invoke(t213949, NM(132), SITE(133947), nullptr, uint32_t(0)); });
(void)({ const Value t213950 = x_84599; ({ const Value t213951[] = {x12_84622, Value((y12_84623 - (0.015 * num(k_84603))))}; invoke(t213950, NM(139), SITE(133948), t213951, uint32_t(2)); }); });
(void)({ const Value t213952 = x_84599; ({ const Value t213953[] = {x2_84624, Value((y2_84625 - (0.015 * num(k_84603))))}; invoke(t213952, NM(138), SITE(133949), t213953, uint32_t(2)); }); });
(void)({ const Value t213954 = x_84599; invoke(t213954, NM(136), SITE(133950), nullptr, uint32_t(0)); });
(void)({ const Value t213955 = TX(6237); set(x_84599, NM(49), t213955, SITE(133951)); t213955; });
(void)({ const Value t213956 = x_84599; invoke(t213956, NM(132), SITE(133952), nullptr, uint32_t(0)); });
(void)({ const Value t213957 = x_84599; ({ const Value t213958[] = {x2_84624, Value(y2_84625), Value(Jmax(1.6, (0.06 * num(k_84603)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t213957, NM(146), SITE(133953), t213958, uint32_t(5)); }); });
(void)({ const Value t213959 = x_84599; invoke(t213959, NM(134), SITE(133954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t213965 = ({ const Value t213962 = ({ const bool t213960 = ((less(get(self, NM(395), SITE(133955)), Value(1.0), 1) && !truthy(c2_84606)) && !equal(kind3_84609, TX(7982))); !t213960 ? Value(t213960) : get(self, NM(82), SITE(133956)); }); !truthy(t213962) ? t213962 : Value(less(({ const Value t213961 = get(t_84608, NM(1681), SITE(133957)); truthy(t213961) ? t213961 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t213965) ? t213965 : Value(less(({ Value t213964 = get(self, NM(141), SITE(133958)); add(t213964, Value(std::fabs(num(({ const Value t213963 = get(t_84608, NM(192), SITE(133959)); truthy(t213963) ? t213963 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_84628 = ({ const Value t213966[] = {Value(({ double t213971 = ({ Value t213970 = ({ const Value t213967 = get(t_84608, NM(192), SITE(133960)); truthy(t213967) ? t213967 : Value(0.0); }); (num(t213970) * num(({ const Value t213969 = ({ const Value t213968 = get(get(self, NM(99), SITE(133961)), NM(3232), SITE(133962)); truthy(t213968) ? t213968 : element(G.CG_3882, kind3_84609); }); truthy(t213969) ? t213969 : Value(0.52); }))); }); (t213971 / num(get(self, NM(1087), SITE(133963)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3810, undefined, t213966, uint32_t(3)); }); double st4_84629 = (truthy(get(get(self, NM(99), SITE(133970)), NM(169), SITE(133971))) ? (1.0 - ({ Value t213972 = get(get(self, NM(99), SITE(133964)), NM(169), SITE(133965)); (num(t213972) / num(get(self, NM(1087), SITE(133966)))); })) : (equal(kind3_84609, TX(7983)) ? 0.64 : (equal(get(self, NM(1962), SITE(133969)), Value(1.0)) ? 0.39 : (truthy(({ const Value t213973 = G.REAR_3820; ({ const Value t213974[] = {get(self, NM(78), SITE(133967))}; invoke(t213973, NM(10), SITE(133968), t213974, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_84630 = ({ const Value t213975[] = {add(Value(st4_84629), move3_84628)}; call(G.clamp18_3810, undefined, t213975, uint32_t(1)); });
(void)({ const double t213976 = 2.0; set(x_84599, NM(135), Value(t213976), SITE(133972)); t213976; });
(void)({ const Value t213977 = TX(647); set(x_84599, NM(130), t213977, SITE(133973)); t213977; });
{ double i_84631 = 0.0;
for (; (i_84631 < 2.0); (i_84631 = (i_84631 + 1.0))) {
{
Value q2_84632 = (truthy(i_84631) ? Value((1.0 - num(R3_84630))) : R3_84630); Value s2_84633 = ({ Value t213979 = get(self, NM(568), SITE(133974)); element(t213979, i_84631); }); Value m3_84634 = add(ox_84601, Value((num((truthy(i_84631) ? get(g_84604, NM(330), SITE(133975)) : get(g_84604, NM(525), SITE(133976)))) * num(k_84603)))); double L2_84635 = ((num(q2_84632) * 0.8) * Jmax(num(k_84603), 11.0));
if (less(q2_84632, Value(0.02), 0)) {
continue;
}
(void)({ const Value t213980 = (equal(s2_84633, Value(2.0)) ? get(G.C_113, NM(1067), SITE(133977)) : (equal(s2_84633, Value(1.0)) ? get(G.C_113, NM(58), SITE(133978)) : TX(13254))); set(x_84599, NM(131), t213980, SITE(133979)); t213980; });
(void)({ const Value t213981 = x_84599; invoke(t213981, NM(132), SITE(133980), nullptr, uint32_t(0)); });
(void)({ const Value t213982 = x_84599; ({ const Value t213983[] = {Value((num(m3_84634) - (L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213982, NM(139), SITE(133981), t213983, uint32_t(2)); }); });
(void)({ const Value t213984 = x_84599; ({ const Value t213985[] = {add(m3_84634, Value((L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213984, NM(138), SITE(133982), t213985, uint32_t(2)); }); });
(void)({ const Value t213986 = x_84599; invoke(t213986, NM(136), SITE(133983), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213987 = TX(70); set(x_84599, NM(130), t213987, SITE(133984)); t213987; });
}
}
double f3_84610 = ({ Value t213988 = get(self, NM(178), SITE(133985)); Jmax(num(t213988), num(get(self, NM(3190), SITE(133986)))); }); Value n3_84611 = (less(get(t_84608, NM(1918), SITE(133988)), Value(0.05), 1) ? get(t_84608, NM(1918), SITE(133987)) : Value(0.0));
if (truthy(({ const bool t213989 = (f3_84610 > 0.05); t213989 ? Value(t213989) : n3_84611; }))) {
{ double j_84636 = 0.0;
for (; ({ double t213991 = j_84636; less(Value(t213991), lengthOf(get(g_84604, NM(1648), SITE(133989)), SITE(133990)), 0); }); (j_84636 = (j_84636 + 1.0))) {
{
if ((less(lengthOf(get(g_84604, NM(1648), SITE(133991)), SITE(133992)), Value(4.0), 1) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_84637 = ({ Value t213992 = get(g_84604, NM(1648), SITE(133993)); element(t213992, j_84636); }); double L2_84638 = ({ double t213994 = (({ double t213993 = ((f3_84610 * 0.55) + (num(n3_84611) * 0.7)); (t213993 * (0.7 + (0.5 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_84603), 12.0)); (t213994 * (less(lengthOf(get(g_84604, NM(1648), SITE(133994)), SITE(133995)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W6_84639 = Jmax(1.2, (0.05 * num(k_84603)));
(void)({ const Value t213995 = x_84599; invoke(t213995, NM(54), SITE(133996), nullptr, uint32_t(0)); });
(void)({ const Value t213996 = self; ({ const Value t213997[] = {get(q2_84637, NM(0), SITE(133997)), get(q2_84637, NM(33), SITE(133998))}; invoke(t213996, NM(897), SITE(133999), t213997, uint32_t(2)); }); });
(void)({ const Value t213998 = x_84599; ({ const Value t213999[] = {add(ox_84601, Value((num(get(self, NM(1723), SITE(134000))) * num(k_84603)))), Value((num(y_84602) - (num(get(self, NM(3163), SITE(134001))) * num(k_84603))))}; invoke(t213998, NM(153), SITE(134002), t213999, uint32_t(2)); }); });
if (equal(kind3_84609, TX(1268))) {
(void)({ const Value t214000 = x_84599; ({ const Value t214001[] = {Value((M_PI / 2.0))}; invoke(t214000, NM(526), SITE(134003), t214001, uint32_t(1)); }); });
}
{ double i_84640 = 0.0;
for (; (i_84640 < 2.0); (i_84640 = (i_84640 + 1.0))) {
{
double l_84641 = (L2_84638 * (truthy(i_84640) ? 0.55 : 1.0));
(void)({ const Value t214003 = (truthy(n3_84611) ? (truthy(i_84640) ? TX(13255) : get(G.C_113, NM(867), SITE(134004))) : (truthy(i_84640) ? TX(1445) : ((f3_84610 > 0.6) ? get(G.C_113, NM(1469), SITE(134005)) : get(G.C_113, NM(58), SITE(134006))))); set(x_84599, NM(131), t214003, SITE(134007)); t214003; });
(void)({ const double t214004 = (truthy(i_84640) ? 1.0 : 1.3); set(x_84599, NM(135), Value(t214004), SITE(134008)); t214004; });
(void)({ const Value t214005 = x_84599; invoke(t214005, NM(132), SITE(134009), nullptr, uint32_t(0)); });
(void)({ const Value t214006 = x_84599; ({ const Value t214007[] = {Value((-1.0)), Value((-W6_84639))}; invoke(t214006, NM(139), SITE(134010), t214007, uint32_t(2)); }); });
(void)({ const Value t214008 = x_84599; ({ const Value t214009[] = {Value(((-l_84641) * 0.55)), Value(((-W6_84639) * 1.8)), Value((-l_84641)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * W6_84639))}; invoke(t214008, NM(322), SITE(134011), t214009, uint32_t(4)); }); });
(void)({ const Value t214010 = x_84599; ({ const Value t214011[] = {Value(((-l_84641) * 0.55)), Value((W6_84639 * 1.8)), Value((-1.0)), Value(W6_84639)}; invoke(t214010, NM(322), SITE(134012), t214011, uint32_t(4)); }); });
(void)({ const Value t214012 = x_84599; invoke(t214012, NM(136), SITE(134013), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214013 = x_84599; invoke(t214013, NM(61), SITE(134014), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(395), SITE(134015)), Value(1.0), 1) && !truthy(c2_84606)) && !truthy(get(self, NM(838), SITE(134016))))) {
(void)({ const Value t214014 = self; ({ const Value t214015[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214014, NM(483), SITE(134017), t214015, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3180), SITE(134018)))) {
(void)({ const Value t214016 = self; ({ const Value t214017[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214016, NM(967), SITE(134019), t214017, uint32_t(4)); }); });
}
return undefined;
}
// Y 129786
double f14567(Value q2_84760, Value y_84745, Value k_84746) { 
return (num(y_84745) - (num(q2_84760) * num(k_84746)));
}
// event 131097
Value w14661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85443 = c[0]; Value a2_85444 = c[1]; Value b_85445 = c[2]; 
(void)({ const Value t216158 = get(self, NM(2108), SITE(135981)); ({ const Value t216159[] = {e_85443, a2_85444, b_85445}; invoke(t216158, NM(1899), SITE(135982), t216159, uint32_t(3)); }); });
(void)({ const Value t216160 = get(self, NM(1302), SITE(135983)); ({ const Value t216161[] = {e_85443, a2_85444, b_85445}; invoke(t216160, NM(1899), SITE(135984), t216161, uint32_t(3)); }); });
return undefined;
}
// function 133392
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value e_86348 = c[0]; 
return Value((({ Value t220083 = ({ double t220077 = (0.6 * num(({ const Value t220061 = e_86348; ({ const Value t220062[] = {TX(97)}; invoke(t220061, NM(6), SITE(139389), t220062, uint32_t(1)); }); }))); add(Value(t220077), ({ const Value t220076 = ({ const Value t220073 = ({ const Value t220070 = ({ const Value t220067 = ({ const Value t220063 = e_86348; ({ const Value t220064[] = {TX(13536), Value(1400.0)}; invoke(t220063, NM(2053), SITE(139390), t220064, uint32_t(2)); }); }); truthy(t220067) ? t220067 : ({ const Value t220065 = e_86348; ({ const Value t220066[] = {TX(13537), Value(1400.0)}; invoke(t220065, NM(2053), SITE(139391), t220066, uint32_t(2)); }); }); }); truthy(t220070) ? t220070 : ({ const Value t220068 = e_86348; ({ const Value t220069[] = {TX(13538), Value(900.0)}; invoke(t220068, NM(2053), SITE(139392), t220069, uint32_t(2)); }); }); }); truthy(t220073) ? t220073 : ({ const Value t220071 = e_86348; ({ const Value t220072[] = {TX(13535), Value(1500.0)}; invoke(t220071, NM(2053), SITE(139393), t220072, uint32_t(2)); }); }); }); truthy(t220076) ? t220076 : ({ const Value t220074 = e_86348; ({ const Value t220075[] = {TX(6950), Value(900.0)}; invoke(t220074, NM(2053), SITE(139394), t220075, uint32_t(2)); }); }); })); }); (num(t220083) * ({ Value t220082 = ({ const Value t220078[] = {e_86348}; call(G.work_3978, undefined, t220078, uint32_t(1)); }); Jmax(num(t220082), ({ double t220081 = (0.5 * num(({ const Value t220079[] = {e_86348}; call(G.week_3977, undefined, t220079, uint32_t(1)); }))); (t220081 * num(({ const Value t220080[] = {e_86348, Value(5.5), Value(7.2)}; call(G.hours_3976, undefined, t220080, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 133411
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value e_86367 = c[0]; 
return Value((({ Value t220251 = ({ const Value t220248[] = {e_86367, TX(13517), TX(7431), TX(1760), TX(13519), TX(6801)}; call(G.at9_3975, undefined, t220248, uint32_t(6)); }); (num(t220251) * num(({ Value t220250 = ({ Value t220249 = get(e_86367, NM(223), SITE(139466)); add(t220249, get(e_86367, NM(3415), SITE(139467))); }); add(t220250, Value((0.5 * num(get(e_86367, NM(3414), SITE(139468)))))); }))); }) * 0.7));
}
// function 133429
Value w15076(const Call& c) { (void)c;     Value e_86383 = c[0]; 
return Value((equal(get(e_86383, NM(392), SITE(139525)), TX(1639)) ? 0.8 : (equal(get(e_86383, NM(392), SITE(139524)), TX(1964)) ? 0.2 : 0.0)));
}
// function 133636
Value w15219(const Call& c) { (void)c;     Value e_86534 = c[0]; 
return Value((({ Value t221159 = ({ Value t221156 = ({ const Value t221152 = e_86534; ({ const Value t221153[] = {TX(185), TX(44)}; invoke(t221152, NM(6), SITE(139947), t221153, uint32_t(2)); }); }); add(t221156, Value((0.45 * num(({ const Value t221154 = e_86534; ({ const Value t221155[] = {TX(1617), TX(13171)}; invoke(t221154, NM(6), SITE(139948), t221155, uint32_t(2)); }); }))))); }); (num(t221159) * num(({ const Value t221157 = e_86534; ({ const Value t221158[] = {Value(6.0), Value(14.0)}; invoke(t221157, NM(350), SITE(139949), t221158, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133653
Value w15235(const Call& c) { (void)c;     Value e_86550 = c[0]; 
return Value((({ Value t221277 = ({ const Value t221273 = e_86550; ({ const Value t221274[] = {TX(185), TX(13503), TX(97)}; invoke(t221273, NM(6), SITE(140012), t221274, uint32_t(3)); }); }); (num(t221277) * num(({ const Value t221275 = e_86550; ({ const Value t221276[] = {Value(0.0), Value(5.0)}; invoke(t221275, NM(350), SITE(140013), t221276, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133664
Value w15244(const Call& c) { (void)c;     Value e_86559 = c[0]; 
return Value(({ double t221343 = ({ double t221342 = ({ Value t221339 = ({ const Value t221335 = e_86559; ({ const Value t221336[] = {Value(75.0), Value(195.0)}; invoke(t221335, NM(368), SITE(140048), t221336, uint32_t(2)); }); }); (num(t221339) * num(({ const Value t221337 = e_86559; ({ const Value t221338[] = {Value((-3.0)), Value(3.0)}; invoke(t221337, NM(350), SITE(140049), t221338, uint32_t(2)); }); }))); }); (t221342 * num(({ const Value t221340 = e_86559; ({ const Value t221341[] = {TX(1708), TX(1654), TX(13486), TX(191)}; invoke(t221340, NM(6), SITE(140050), t221341, uint32_t(4)); }); }))); }); (t221343 * (truthy(get(e_86559, NM(2879), SITE(140051))) ? 0.5 : 1.0)); }));
}
// function 133667
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value e_86568 = c[0]; 
return Value(({ double t221429 = ({ double t221426 = ({ Value t221423 = ({ const Value t221420[] = {get(e_86568, NM(70), SITE(140090)), Value(25.0), Value(31.0)}; call(G.up4_3995, undefined, t221420, uint32_t(3)); }); (num(t221423) * num(({ const Value t221421 = e_86568; ({ const Value t221422[] = {Value(15.0), Value(28.0)}; invoke(t221421, NM(350), SITE(140091), t221422, uint32_t(2)); }); }))); }); (t221426 * num(({ const Value t221424 = e_86568; ({ const Value t221425[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t221424, NM(368), SITE(140092), t221425, uint32_t(3)); }); }))); }); (t221429 * num(({ const Value t221427 = e_86568; ({ const Value t221428[] = {TX(77), TX(1760), TX(1708)}; invoke(t221427, NM(6), SITE(140093), t221428, uint32_t(3)); }); }))); }));
}
// function 133764
Value w15278(const Call& c) { (void)c;   const Value tags_86601 = c.fn->held_()[0];  Value q2_86613 = c[0]; 
return ({ const Value t221704 = tags_86601; ({ const Value t221705[] = {q2_86613}; invoke(t221704, NM(10), SITE(140291), t221705, uint32_t(1)); }); });
}
// lim5 134309
Value w15349(const Call& c) { (void)c;     Value x_86908 = c[0]; Value t222745 = c[1]; if (t222745.undef()) t222745 = Value(0.0); Value a2_86909 = t222745; Value t222746 = c[2]; if (t222746.undef()) t222746 = Value(1.0); Value b_86910 = t222746; 
return (less(x_86908, a2_86909, 0) ? a2_86909 : (less(x_86908, b_86910, 1) ? b_86910 : x_86908));
}
// warm 134501
Value w15372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86977 = c[0]; 
if (truthy(({ const Value t223027 = ({ const bool t223026 = less(get(self, NM(90), SITE(141548)), Value(0.004), 1); !t223026 ? Value(t223026) : ({ const Value t223025 = self; invoke(t223025, NM(3380), SITE(141549), nullptr, uint32_t(0)); }); }); !truthy(t223027) ? t223027 : Value(equal(get(get(get(self, NM(155), SITE(141550)), NM(3375), SITE(141551)), NM(494), SITE(141552)), TX(13484))); }))) {
for (Walk t223028(({ const Value t223029 = L2_86977; ({ const Value t223030[] = {Value(0.0), Value(6.0)}; invoke(t223029, NM(187), SITE(141553), t223030, uint32_t(2)); }); })); t223028.next();) { Value k_86978 = t223028.now();
(void)({ const Value t223031 = self; ({ const Value t223032[] = {k_86978}; invoke(t223031, NM(1213), SITE(141554), t223032, uint32_t(1)); }); });
}
}
return undefined;
}
// function 135246
Value w15445(const Call& c) { (void)c;   const Value g_87271 = c.fn->held_()[0]; const Value s2_87270 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224144 = g_87271; invoke(t224144, NM(3313), SITE(142669), nullptr, uint32_t(0)); });
(void)({ const Value t224145 = s2_87270; invoke(t224145, NM(3313), SITE(142670), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224143) { (void)t224143; 
} }
return undefined;
}
// drop 135711
Value w15493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224737 = add(({ const Value t224736 = get(self, NM(335), SITE(143238)); truthy(t224736) ? t224736 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224737, SITE(143239)); t224737; });
(void)({ const bool t224739 = ({ const bool t224738 = false; set(self, NM(1765), Value(t224738), SITE(143240)); t224738; }); set(self, NM(2198), Value(t224739), SITE(143241)); t224739; });
(void)({ const double t224740 = 0.0; set(self, NM(896), Value(t224740), SITE(143242)); t224740; });
(void)({ const Value t224741 = Value(object()); set(self, NM(141), t224741, SITE(143243)); t224741; });
(void)({ const Value t224742 = self; invoke(t224742, NM(2242), SITE(143244), nullptr, uint32_t(0)); });
(void)({ const Value t224743 = get(self, NM(155), SITE(143245)); ({ const Value t224744[] = {TX(13610), made(SHAPE(2151), {Value(object()), Value(24000.0), Value(true)})}; invoke(t224743, NM(2174), SITE(143246), t224744, uint32_t(2)); }); });
return undefined;
}
// at11 135725
Value f15496(Value f3_87489) { 
return ({ const Value t224779[] = {add(TX(13613), f3_87489), TX(12602)}; construct(global(NM(3009), SITE(143267)), t224779, uint32_t(2)); });
}
// function 135822
Value w15527(const Call& c) { (void)c;     Value c2_87580 = c[0]; 
return Value(!equal(Value(kindOf(c2_87580)), TX(1581)));
}
// goTo 137857
Value w15685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88508 = c[0]; 
Value g_88509 = ({ Value t227658; t227658 = ({ const Value t227660 = ({ Value t227659 = G.GO3_4092; element(t227659, get(get(self, NM(150), SITE(145819)), NM(62), SITE(145820))); }); if (t227660.none()) goto L227657; ({ const Value t227661[] = {Value(function(w15686, "", 1, {type_88508}, 2))}; invoke(t227660, NM(326), SITE(145821), t227661, uint32_t(1)); }); }); L227657: t227658; });
if (!truthy(g_88509)) {
return Value(false);
}
if (!truthy(get(self, NM(90), SITE(145822)))) {
(void)({ const Value t227662 = self; invoke(t227662, NM(425), SITE(145823), nullptr, uint32_t(0)); });
}
Value w_88510 = get(self, NM(90), SITE(145824)); Value s0_88511 = ({ const Value t227663 = w_88510; ({ const Value t227664[] = {type_88508, add(({ Value t227665 = get(self, NM(1680), SITE(145825)); add(t227665, element(g_88509, 2.0)); }), Value(6000.0))}; invoke(t227663, NM(375), SITE(145826), t227664, uint32_t(2)); }); });
if (looseEqual(s0_88511, null)) {
return Value(false);
}
double p_88512 = (num(s0_88511) - num(element(g_88509, 2.0)));
{ double q2_88514 = p_88512;
for (; ({ double t227667 = q2_88514; (t227667 > (p_88512 - 3000.0)); }); (void)(q2_88514 = (q2_88514 - 100.0))) {
if (((std::fabs(num(get(({ const Value t227668 = w_88510; ({ const Value t227669[] = {Value(q2_88514), Value(12.0)}; invoke(t227668, NM(6), SITE(145827), t227669, uint32_t(2)); }); }), NM(364), SITE(145828)))) < 0.035) && !truthy(({ const Value t227672 = ({ const Value t227670 = w_88510; ({ const Value t227671[] = {Value((q2_88514 - 200.0)), Value((q2_88514 + 300.0))}; invoke(t227670, NM(83), SITE(145829), t227671, uint32_t(2)); }); }); ({ const Value t227673[] = {Value(function(w15687, "", 1, {}, 2))}; invoke(t227672, NM(8), SITE(145830), t227673, uint32_t(1)); }); })))) {
{
(void)(p_88512 = q2_88514);
break;
}
}
} }
(void)({ const double t227674 = Jmax(1200.0, p_88512); set(self, NM(1680), Value(t227674), SITE(145831)); t227674; });
(void)({ const Value t227675 = self; ({ const Value t227676[] = {Value(true)}; invoke(t227675, NM(54), SITE(145832), t227676, uint32_t(1)); }); });
(void)({ const Value t227677 = null; set(self, NM(90), t227677, SITE(145833)); t227677; });
return element(g_88509, 1.0);
}
// cut 138076
Value w15716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(892), SITE(146113)))) {
(void)({ const Value t227878 = get(self, NM(839), SITE(146114)); ({ const Value t227879[] = {get(self, NM(892), SITE(146115))}; invoke(t227878, NM(82), SITE(146116), t227879, uint32_t(1)); }); });
}
return undefined;
}
// draw4 138458
Value f15755(Value P14_88767, Value X_88768, Value Y_88769, Value x_88694) { Globals& G = *now_; 
(void)({ const Value t228642 = x_88694; invoke(t228642, NM(54), SITE(147131), nullptr, uint32_t(0)); });
(void)({ const Value t228643 = get(G.C_113, NM(59), SITE(147132)); set(x_88694, NM(131), t228643, SITE(147133)); t228643; });
(void)({ const double t228644 = 1.2; set(x_88694, NM(135), Value(t228644), SITE(147134)); t228644; });
(void)({ const Value t228645 = TX(70); set(x_88694, NM(129), t228645, SITE(147135)); t228645; });
(void)({ const Value t228646 = x_88694; invoke(t228646, NM(132), SITE(147136), nullptr, uint32_t(0)); });
(void)({ const Value t228647 = P14_88767; ({ const Value t228648[] = {Value(function(w15756, "", 2, {x_88694, X_88768, Y_88769}, 2))}; invoke(t228647, NM(12), SITE(147137), t228648, uint32_t(1)); }); });
(void)({ const Value t228649 = x_88694; invoke(t228649, NM(136), SITE(147138), nullptr, uint32_t(0)); });
(void)({ const Value t228650 = x_88694; invoke(t228650, NM(61), SITE(147139), nullptr, uint32_t(0)); });
return undefined;
}
// learn 138689
Value w15789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_88839 = c[0]; 
(void)({ const Value t228842 = done2_88839; set(self, NM(822), t228842, SITE(147298)); t228842; });
(void)({ const Value t228843 = null; set(self, NM(799), t228843, SITE(147299)); t228843; });
return undefined;
}
// sum3 139526
Value w15827(const Call& c) { (void)c;     Value a2_88936 = c[0]; 
return ({ const Value t229153 = a2_88936; ({ const Value t229154[] = {Value(function(w15828, "", 2, {}, 2)), Value(0.0)}; invoke(t229153, NM(473), SITE(147587), t229154, uint32_t(2)); }); });
}
// mixWear 139860
Value w15885(const Call& c) { (void)c;     Value car3_89054 = c[0]; 
return Value((!truthy(get(car3_89054, NM(557), SITE(147699))) ? 1.0 : (!truthy(get(get(car3_89054, NM(557), SITE(147697)), NM(1220), SITE(147698))) ? 1.6 : (equal(get(get(car3_89054, NM(557), SITE(147695)), NM(107), SITE(147696)), TX(13798)) ? 1.35 : 0.8))));
}
// free2 140509
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89244 = c[0]; 
(void)({ const Value t229680[] = {Value(((!truthy(get(s2_89244, NM(1899), SITE(147978))) && !truthy(get(s2_89244, NM(1900), SITE(147979)))) && !truthy(get(s2_89244, NM(454), SITE(147980))))), TX(13869)}; call(G.need2_4289, undefined, t229680, uint32_t(2)); });
return undefined;
}
// function 141034
Value w16107(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89450 = c[0]; 
return ({ const Value t230655 = ({ const Value t230654 = ({ const Value t230653[] = {s2_89431, c3_89450}; call(G.fit_4281, undefined, t230653, uint32_t(2)); }); !truthy(t230654) ? t230654 : Value(less(get(get(c3_89450, NM(1824), SITE(148675)), NM(37), SITE(148676)), Value(35.0), 1)); }); !truthy(t230655) ? t230655 : Value(less(get(c3_89450, NM(1808), SITE(148677)), Value(30.0), 1)); });
}
// settled 142514
Value w16327(const Call& c) { (void)c;     Value S37_89889 = c[0]; Value r_89890 = c[1]; 
return Value((({ Value t232211 = get(S37_89889, NM(2177), SITE(150306)); equal(t232211, get(get(r_89890, NM(898), SITE(150307)), NM(78), SITE(150308))); }) && (({ Value t232213 = ({ const Value t232212 = global(NM(997), SITE(150309)); invoke(t232212, NM(907), SITE(150310), nullptr, uint32_t(0)); }); (num(t232213) - num(get(S37_89889, NM(2182), SITE(150311)))); }) > 1200.0)));
}
// wear 142696
Value w16355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89966 = get(get(get(get(self, NM(3283), SITE(150670)), NM(616), SITE(150671)), NM(2158), SITE(150672)), NM(898), SITE(150673));
return listed({get(c2_89966, NM(1780), SITE(150674)), get(c2_89966, NM(1800), SITE(150675)), get(c2_89966, NM(1824), SITE(150676)), get(c2_89966, NM(1810), SITE(150677))});
}
// function 143629
Value w16454(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value p_90183 = c.fn->held_()[1]; const Value paper2_90177 = c.fn->held_()[2];  Value w_90213 = c[0]; Value i_90214 = c[1]; 
if (less(n3_90176, Value((0.5 + (0.2 * num(i_90214)))), 0)) {
return undefined;
}
Value r_90215 = add(get(w_90213, NM(97), SITE(151401)), Value(0.025));
(void)({ const Value t233113 = p_90183; ({ const Value t233114[] = {get(w_90213, NM(0), SITE(151402)), get(w_90213, NM(97), SITE(151403)), Value(function(w16455, "", 1, {r_90215, i_90214, w_90213, paper2_90177}, 2))}; invoke(t233113, NM(404), SITE(151404), t233114, uint32_t(3)); }); });
return undefined;
}
// function 144340
Value w16569(const Call& c) { Globals& G = *now_; (void)c;   const double R3_90435 = num(c.fn->held_()[0]);  Value p2_90437 = c[0]; 
(void)({ const Value t233641 = p2_90437; ({ const Value t233642[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(2404)}; invoke(t233641, NM(97), SITE(151836), t233642, uint32_t(5)); }); });
{ double e_90438 = 0.0;
for (; (e_90438 < 9.0); (e_90438 = (e_90438 + 1.0))) {
(void)({ const Value t233644 = p2_90437; ({ const Value t233645[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_90438 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_90438 * 0.024)))})}), TX(3721), Value(0.009)}; invoke(t233644, NM(156), SITE(151837), t233645, uint32_t(3)); }); });
} }
(void)({ const Value t233646 = p2_90437; ({ const Value t233647[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_90435)}), listed({Value((-0.07)), Value(R3_90435)})}), TX(14626)}; invoke(t233646, NM(571), SITE(151838), t233647, uint32_t(2)); }); });
for (Walk t233648(listed({Value((-0.048)), Value(0.048)})); t233648.next();) { Value q2_90439 = t233648.now();
{
(void)({ const Value t233649 = p2_90437; ({ const Value t233650[] = {listed({listed({Value((num(q2_90439) * 0.75)), Value(0.15)}), listed({q2_90439, Value(0.47)})}), TX(2428), Value(0.013)}; invoke(t233649, NM(215), SITE(151839), t233650, uint32_t(3)); }); });
(void)({ const Value t233651 = p2_90437; ({ const Value t233652[] = {Value((num(q2_90439) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(2397), Value(1.0), Value(0.012)}; invoke(t233651, NM(97), SITE(151840), t233652, uint32_t(7)); }); });
}
}
(void)({ const Value t233653 = p2_90437; ({ const Value t233654[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4438, Value(0.0)}; invoke(t233653, NM(97), SITE(151841), t233654, uint32_t(6)); }); });
return undefined;
}
// function 144724
Value w16594(const Call& c) { (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value deck3_90523 = c.fn->held_()[1]; const Value G14_90520 = c.fn->held_()[2];  Value p2_90525 = c[0]; 
Value h4_90526 = ({ double t233894 = (num(up6_90521) - num(deck3_90523)); add(Value(t233894), get(G14_90520, NM(503), SITE(151967))); });
(void)({ const Value t233895 = p2_90525; ({ const Value t233896[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14688)}; invoke(t233895, NM(97), SITE(151968), t233896, uint32_t(5)); }); });
(void)({ const Value t233897 = p2_90525; ({ const Value t233898[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_90526) * 0.55)), TX(3690)}; invoke(t233897, NM(97), SITE(151969), t233898, uint32_t(5)); }); });
(void)({ const Value t233899 = p2_90525; ({ const Value t233900[] = {Value((-0.02)), Value((num(h4_90526) * 0.5)), Value(0.04), Value(((num(h4_90526) * 0.5) - 0.03)), TX(14689)}; invoke(t233899, NM(97), SITE(151970), t233900, uint32_t(5)); }); });
(void)({ const Value t233901 = p2_90525; ({ const Value t233902[] = {Value((-0.06)), Value((num(h4_90526) - 0.035)), Value(0.12), Value(0.035), TX(1469)}; invoke(t233901, NM(97), SITE(151971), t233902, uint32_t(5)); }); });
return undefined;
}
// hand5 144812
Value f16605(double u_90556, double l_90557, double w_90558, Value p_90551) { Globals& G = *now_; 
return ({ const Value t233975 = p_90551; ({ const Value t233976[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_90556 * num(G.TAU68_4421))) * l_90557))), Value((0.51 + (std::cos((u_90556 * num(G.TAU68_4421))) * l_90557)))})}), G.INK11_4425, Value(w_90558)}; invoke(t233975, NM(156), SITE(152037), t233976, uint32_t(3)); }); });
}
// function 144869
Value w16624(const Call& c) { (void)c;     Value c2_90595 = c[0]; 
if (!equal(get(get(c2_90595, NM(81), SITE(152109)), NM(2071), SITE(152110)), TX(3660))) {
return undefined;
}
(void)({ const Value t234052 = c2_90595; ({ const Value t234053[] = {TX(3660), Value(function(w16625, "", 1, {c2_90595}, 2))}; invoke(t234052, NM(2073), SITE(152111), t234053, uint32_t(2)); }); });
return undefined;
}
// function 145198
Value w16688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90772 = c[0]; 
const Value t234464 = c2_90772; needObject(t234464); Value P14_90773 = get(t234464, NM(601), SITE(152436)); Value w_90774 = ({ const Value t234465[] = {TX(2706), get(P14_90773, NM(420), SITE(152437))}; construct(G.Way2_4405, t234465, uint32_t(2)); });
(void)({ const Value t234474 = ({ const Value t234472 = ({ const Value t234470 = ({ const Value t234468 = ({ const Value t234466 = w_90774; ({ const Value t234467[] = {Value(1.0)}; invoke(t234466, NM(613), SITE(152438), t234467, uint32_t(1)); }); }); ({ const Value t234469[] = {TX(48), Value(3.4), made(SHAPE(2348), {made(SHAPE(1233), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3648)})}; invoke(t234468, NM(890), SITE(152439), t234469, uint32_t(3)); }); }); ({ const Value t234471[] = {TX(4075), Value(2.4), made(SHAPE(793), {made(SHAPE(2349), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t234470, NM(890), SITE(152440), t234471, uint32_t(3)); }); }); ({ const Value t234473[] = {TX(797), Value(1.6)}; invoke(t234472, NM(890), SITE(152441), t234473, uint32_t(2)); }); }); invoke(t234474, NM(82), SITE(152442), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90774, NM(93), SITE(152443)), listed({listed({Value(4.0), TX(2706), TX(14730)})}), ({ const Value t234475 = G.RING_4483; ({ const Value t234476[] = {Value(function(w16689, "", 1, {}, 2))}; invoke(t234475, NM(41), SITE(152444), t234476, uint32_t(1)); }); }), Value(function(w16690, "at", 1, {w_90774, P14_90773}, 2))});
}
// piston 145998
Value w16820(const Call& c) { (void)c;     Value p_90989 = c[0]; 
(void)({ const Value t235115 = p_90989; ({ const Value t235116[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235115, NM(97), SITE(152930), t235116, uint32_t(5)); }); });
(void)({ const Value t235117 = p_90989; ({ const Value t235118[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t235119 = p_90989; ({ const Value t235120[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3690)}), listed({Value(0.4), TX(3862)}), listed({Value(1.0), TX(14823)})}; invoke(t235119, NM(192), SITE(152931), t235120, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t235117, NM(97), SITE(152932), t235118, uint32_t(7)); }); });
for (Walk t235121(listed({Value(0.1), Value(0.088), Value(0.076)})); t235121.next();) { Value y_90990 = t235121.now();
(void)({ const Value t235122 = p_90989; ({ const Value t235123[] = {listed({listed({Value(0.02), y_90990}), listed({Value(0.176), y_90990})}), TX(209), Value(0.004)}; invoke(t235122, NM(156), SITE(152933), t235123, uint32_t(3)); }); });
}
(void)({ const Value t235124 = p_90989; ({ const Value t235125[] = {Value(0.098), Value(0.052), Value(0.018), TX(209)}; invoke(t235124, NM(80), SITE(152934), t235125, uint32_t(4)); }); });
(void)({ const Value t235126 = p_90989; ({ const Value t235127[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14824), Value(0.008)}; invoke(t235126, NM(156), SITE(152935), t235127, uint32_t(3)); }); });
(void)({ const Value t235128 = p_90989; ({ const Value t235129[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14824), Value(0.006)}; invoke(t235128, NM(156), SITE(152936), t235129, uint32_t(3)); }); });
(void)({ const Value t235130 = p_90989; ({ const Value t235131[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3828)}; invoke(t235130, NM(586), SITE(152937), t235131, uint32_t(5)); }); });
(void)({ const Value t235132 = p_90989; ({ const Value t235133[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3851), Value(1.0), Value(0.008)}; invoke(t235132, NM(97), SITE(152938), t235133, uint32_t(7)); }); });
(void)({ const Value t235134 = p_90989; ({ const Value t235135[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3851), Value(0.007)}; invoke(t235134, NM(146), SITE(152939), t235135, uint32_t(7)); }); });
(void)({ const Value t235136 = p_90989; ({ const Value t235137[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235136, NM(97), SITE(152940), t235137, uint32_t(7)); }); });
(void)({ const Value t235138 = p_90989; ({ const Value t235139[] = {TX(14825), Value(0.26), Value(0.063), Value(0.026), TX(4022)}; invoke(t235138, NM(93), SITE(152941), t235139, uint32_t(5)); }); });
(void)({ const Value t235140 = p_90989; ({ const Value t235141[] = {TX(14826), Value(0.26), Value(0.034), Value(0.026), TX(4022)}; invoke(t235140, NM(93), SITE(152942), t235141, uint32_t(5)); }); });
return undefined;
}
// function 146462
Value w16852(const Call& c) { (void)c;     Value c2_91078 = c[0]; 
return ({ const Value t235374 = c2_91078; ({ const Value t235375[] = {TX(619), Value(function(w16853, "", 1, {c2_91078}, 2))}; invoke(t235374, NM(2073), SITE(153090), t235375, uint32_t(2)); }); });
}
// at 146690
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91172 = c.fn->held_()[0]; const Value t0_91174 = c.fn->held_()[1];  Value t_91175 = c[0]; 
return made(SHAPE(2361), {({ const Value t235647 = w_91172; ({ const Value t235648[] = {t_91175}; invoke(t235647, NM(6), SITE(153328), t235648, uint32_t(1)); }); }), made(SHAPE(2362), {Value(less(t_91175, add(t0_91174, Value(0.4)), 3))}), made(SHAPE(2363), {Value((less(t_91175, add(t0_91174, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_91175, add(t0_91174, Value(0.4)), 0) ? ({ double t235650 = ((-0.24) * num(({ const Value t235649[] = {Value((num(t_91175) / num(t0_91174)))}; call(G.clamp36_4511, undefined, t235649, uint32_t(1)); }))); (t235650 + (0.012 * std::sin((num(t_91175) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t235651[] = {t_91175, add(t0_91174, Value(0.4)), add(t0_91174, Value(2.0))}; call(G.S18_4516, undefined, t235651, uint32_t(3)); }))))))})});
}
// function 146746
Value w16912(const Call& c) { (void)c;   const Value P14_91218 = c.fn->held_()[0];  Value p_91224 = c[0]; 
return ({ const Value t235810 = p_91224; ({ const Value t235811[] = {get(P14_91218, NM(217), SITE(153442)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t235810, NM(280), SITE(153443), t235811, uint32_t(5)); }); });
}
// plan 147117
Value w16972(const Call& c) { (void)c;     Value i_91357 = c[0]; Value wide3_91358 = c[1]; Value G14_91359 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), get(G14_91359, NM(99), SITE(153699)), Value((num(get(G14_91359, NM(509), SITE(153700))) - 0.3)), add(get(G14_91359, NM(507), SITE(153701)), Value(0.3)), add(get(G14_91359, NM(507), SITE(153702)), Value(1.2)), Value((num(get(G14_91359, NM(509), SITE(153703))) - 0.02))});
}
// function 148975
Value w17153(const Call& c) { (void)c;   const Value t_91860 = c.fn->held_()[0]; const Value t0_91858 = c.fn->held_()[1]; const double x_91856 = num(c.fn->held_()[2]);  Value p_91861 = c[0]; 
double u_91862 = std::fabs(std::sin(((num(t_91860) - num(t0_91858)) * 3.4)));
(void)({ const Value t237259 = p_91861; ({ const Value t237260[] = {listed({listed({Value((x_91856 + 0.14)), Value(1.9)}), listed({Value((x_91856 + 0.22)), Value((2.55 + (0.12 * u_91862)))})}), TX(2518), Value(0.028)}; invoke(t237259, NM(215), SITE(154372), t237260, uint32_t(3)); }); });
(void)({ const Value t237261 = p_91861; ({ const Value t237262[] = {listed({listed({Value((x_91856 + 0.14)), Value((2.55 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.32)), Value((2.55 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.3)), Value((2.72 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.16)), Value((2.72 + (0.12 * u_91862)))})}), TX(15039)}; invoke(t237261, NM(571), SITE(154373), t237262, uint32_t(2)); }); });
return undefined;
}
// function 149179
Value w17211(const Call& c) { (void)c;      
return Value(1.0);
}
// load 149320
static Sleeper g17240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_92065 = c[0]; Value place6_92066 = c[1]; 
if (truthy(({ const Value t237760 = ctx_92065; !truthy(t237760) ? t237760 : Value(!equal(ctx_92065, get(self, NM(3375), SITE(154774)))); }))) {
{
(void)({ const Value t237761 = self; invoke(t237761, NM(912), SITE(154775), nullptr, uint32_t(0)); });
(void)({ const Value t237762 = ctx_92065; set(self, NM(3375), t237762, SITE(154776)); t237762; });
(void)({ const Value t237763 = Value(object()); set(self, NM(1548), t237763, SITE(154777)); t237763; });
(void)({ const Value t237764 = null; set(self, NM(892), t237764, SITE(154778)); t237764; });
}
}
if ((({ Value t237766 = get(self, NM(1520), SITE(154779)); less(t237766, ({ const Value t237765 = global(NM(486), SITE(154780)); invoke(t237765, NM(907), SITE(154781), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(395), SITE(154782))))) {
co_return Value(false);
}
(void)({ const Value t237768 = add(({ const Value t237767 = get(self, NM(2509), SITE(154783)); truthy(t237767) ? t237767 : Value(0.0); }), Value(1.0)); set(self, NM(2509), t237768, SITE(154784)); t237768; });
{ Finally fin_237769([&] {
({ const Value t237770 = self; const Value t237772 = get(t237770, NM(2509), SITE(154785)); const double t237773 = (num(t237772) - 1.0); set(t237770, NM(2509), Value(t237773), SITE(154786)); t237773; });
});
bool t237776 = false; Value t237775; try {
(void)({ const Value t237778 = self; Value t237777 = get(t237778, NM(83), SITE(154787)); if (!truthy(t237777)) { t237777 = ({ const Value t237781 = ({ const Value t237779[] = {({ const Value t237780[] = {TX(15062), get(self, NM(799), SITE(154790))}; construct(global(NM(3009), SITE(154791)), t237780, uint32_t(2)); })}; call(global(NM(1213), SITE(154789)), undefined, t237779, uint32_t(1)); }); ({ const Value t237782[] = {Value(function(w17241, "", 1, {}, 2))}; invoke(t237781, NM(1224), SITE(154792), t237782, uint32_t(1)); }); }); set(t237778, NM(83), t237777, SITE(154788)); } t237777; });
Value d_92067 = ({ const Value t237783 = (co_await Wait{get(self, NM(83), SITE(154793))}); set(self, NM(41), t237783, SITE(154794)); t237783; }); Value want_92068 = (truthy(({ const Value t237786 = global(NM(126), SITE(154795)); ({ const Value t237787[] = {place6_92066}; invoke(t237786, NM(1505), SITE(154796), t237787, uint32_t(1)); }); })) ? place6_92066 : ({ const Value t237785 = place6_92066; !truthy(t237785) ? t237785 : ({ const Value t237784 = element(G.HERE_4663, place6_92066); truthy(t237784) ? t237784 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t237788 = global(NM(1742), SITE(154797)); ({ const Value t237789[] = {({ const Value t237790 = get(d_92067, NM(506), SITE(154798)); ({ const Value t237791[] = {Value(function(w17242, "", 2, {want_92068, d_92067, self}, 2))}; invoke(t237790, NM(41), SITE(154799), t237791, uint32_t(1)); }); })}; invoke(t237788, NM(232), SITE(154800), t237789, uint32_t(1)); }); })});
Value p_92069 = get(self, NM(1607), SITE(154801));
(void)({ const Value t237792 = null; set(self, NM(1607), t237792, SITE(154802)); t237792; });
if (truthy(({ const Value t237795 = p_92069; !truthy(t237795) ? t237795 : Value(({ Value t237794 = get(p_92069, NM(903), SITE(154803)); less(t237794, ({ const Value t237793 = global(NM(486), SITE(154804)); invoke(t237793, NM(907), SITE(154805), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t237796 = self; ({ const Value t237797[] = {get(p_92069, NM(1), SITE(154806)), ({ Obj* t237798 = object(2); copyInto(t237798, get(p_92069, NM(80), SITE(154807))); t237798->put(NM(822), Value(Jmax(0.0, (({ Value t237800 = get(p_92069, NM(6), SITE(154808)); (num(t237800) - num(({ const Value t237799 = global(NM(486), SITE(154809)); invoke(t237799, NM(907), SITE(154810), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t237798}; })}; invoke(t237796, NM(935), SITE(154811), t237797, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t237774) { t237776 = true; t237775 = t237774.v; } if (t237776) { Value e_92073 = t237775;
(void)({ const Value t237801 = (truthy(get(self, NM(41), SITE(154813))) ? get(self, NM(83), SITE(154812)) : null); set(self, NM(83), t237801, SITE(154814)); t237801; });
for (Keys t237802(get(self, NM(891), SITE(154815))); t237802.next();) { Value k_92074 = t237802.now();
if (!truthy(element(get(self, NM(3696), SITE(154816)), k_92074))) {
(void)eraseAt(get(self, NM(891), SITE(154817)), k_92074);
}
}
(void)({ const Value t237804 = add(({ const Value t237803 = global(NM(486), SITE(154818)); invoke(t237803, NM(907), SITE(154819), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t237804, SITE(154820)); t237804; });
(void)({ const Value t237805 = global(NM(2151), SITE(154821)); ({ const Value t237806[] = {TX(15063), e_92073}; invoke(t237805, NM(58), SITE(154822), t237806, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150888
Value w17484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92770 = c[0]; 
(void)({ const Value t240198 = p2_92770; ({ const Value t240199[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4828), Value(0.0)}; invoke(t240198, NM(97), SITE(157148), t240199, uint32_t(6)); }); });
double j_92771 = (less(t_92766, kick_92767, 1) ? ({ double t240200 = (0.012 * std::sin((num(t_92766) * 40.0))); (t240200 * Jmax(0.0, (1.0 - (num(t_92766) - num(kick_92767))))); }) : 0.0);
Value R3_92772 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15141)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3841)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3840)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3561)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3852)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15141)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3778)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15152)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(2398)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15141)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3579)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14753)})});
for (Walk t240201(R3_92772); t240201.next();) { const Value t240202 = listOf(t240201.now()); Value a2_92773 = element(t240202, 0.0); Value b_92774 = element(t240202, 1.0); Value w_92775 = element(t240202, 2.0); Value h4_92776 = element(t240202, 3.0); Value f3_92777 = element(t240202, 4.0);
(void)({ const Value t240203 = p2_92770; ({ const Value t240204[] = {add(a2_92773, Value((j_92771 * num(b_92774)))), b_92774, w_92775, h4_92776, f3_92777, G.INK15_4707, Value(0.02)}; invoke(t240203, NM(97), SITE(157149), t240204, uint32_t(7)); }); });
}
(void)({ const Value t240205 = p2_92770; ({ const Value t240206[] = {Value(1.2), Value(1.74), Value(function(w17485, "", 1, {}, 2))}; invoke(t240205, NM(404), SITE(157150), t240206, uint32_t(3)); }); });
(void)({ const Value t240207 = p2_92770; ({ const Value t240208[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3852), G.INK15_4707, Value(0.01)}; invoke(t240207, NM(97), SITE(157151), t240208, uint32_t(7)); }); });
return undefined;
}
// done 151407
Value w17562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240639 = self; invoke(t240639, NM(469), SITE(157488), nullptr, uint32_t(0)); });
}
// planks2 151493
Value w17581(const Call& c) { (void)c;     Value p_92991 = c[0]; Value a2_92992 = c[1]; Value b_92993 = c[2]; Value w_92994 = c[3]; Value h4_92995 = c[4]; Value step3_92996 = c[5]; Value col_92997 = c[6]; Value R3_92998 = c[7]; Value t240720 = c[8]; if (t240720.undef()) t240720 = Value(0.22); Value dark4_92999 = t240720; 
(void)({ const Value t240721 = p_92991; ({ const Value t240722[] = {a2_92992, b_92993, w_92994, h4_92995, col_92997, Value(0.0)}; invoke(t240721, NM(97), SITE(157557), t240722, uint32_t(6)); }); });
{ Value q2_93000 = a2_92992;
for (; ({ Value t240724 = q2_93000; less(t240724, Value((num(add(a2_92992, w_92994)) - 0.01)), 0); }); (void)(q2_93000 = add(q2_93000, step3_92996))) {
{
double e_93001 = Jmin(num(step3_92996), ({ Value t240725 = add(a2_92992, w_92994); (num(t240725) - num(q2_93000)); }));
(void)({ const Value t240726 = p_92991; ({ const Value t240727[] = {q2_93000, b_92993, Value(e_93001), h4_92995, glue({TX(15197), ({ const Value t240728 = Value((num(call(R3_92998, undefined, nullptr, uint32_t(0))) * num(dark4_92999))); ({ const Value t240729[] = {Value(3.0)}; invoke(t240728, NM(145), SITE(157558), t240729, uint32_t(1)); }); }), TX(74)}), Value(0.0)}; invoke(t240726, NM(97), SITE(157559), t240727, uint32_t(6)); }); });
(void)({ const Value t240730 = p_92991; ({ const Value t240731[] = {listed({listed({q2_93000, b_92993}), listed({q2_93000, add(b_92993, h4_92995)})}), TX(15198), Value(0.014)}; invoke(t240730, NM(156), SITE(157560), t240731, uint32_t(3)); }); });
if (less(call(R3_92998, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t240732 = p_92991; ({ const Value t240733[] = {listed({listed({add(q2_93000, Value((e_93001 * 0.5))), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t240734 = q2_93000; add(t240734, Value((e_93001 * (0.45 + (0.1 * num(call(R3_92998, undefined, nullptr, uint32_t(0)))))))); }), add(b_92993, Value((num(h4_92995) * num(call(R3_92998, undefined, nullptr, uint32_t(0))))))})}), TX(15199), Value(0.01)}; invoke(t240732, NM(156), SITE(157561), t240733, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// table 152626
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242382 = self; needObject(t242382); Value L2_93592 = get(t242382, NM(190), SITE(158728)); Value w_93593 = get(t242382, NM(32), SITE(158729)); Value h4_93594 = get(t242382, NM(155), SITE(158730)); Value pd_93595 = get(t242382, NM(3747), SITE(158731)); double H5_93596 = (num(h4_93594) - num(get(L2_93592, NM(798), SITE(158732)))); Value c2_93597 = ({ const Value t242383 = self; ({ const Value t242384[] = {Value((num(w_93593) * num(pd_93595))), Value(((H5_93596 + 2.0) * num(pd_93595)))}; invoke(t242383, NM(1461), SITE(158733), t242384, uint32_t(2)); }); }); Value x_93598 = ({ const Value t242385 = c2_93597; ({ const Value t242386[] = {TX(304)}; invoke(t242385, NM(592), SITE(158734), t242386, uint32_t(1)); }); }); Value R3_93599 = ({ const Value t242387[] = {Value(11.0)}; call(G.rng8_4822, undefined, t242387, uint32_t(1)); }); double vx_93600 = (num(w_93593) / 2.0); double hz_93601 = ({ Value t242388 = get(L2_93592, NM(2405), SITE(158735)); (num(t242388) - num(get(L2_93592, NM(798), SITE(158736)))); });
(void)({ const Value t242389 = x_93598; ({ const Value t242390[] = {pd_93595, pd_93595}; invoke(t242389, NM(128), SITE(158737), t242390, uint32_t(2)); }); });
(void)({ const Value t242391 = x_93598; ({ const Value t242392[] = {Value(0.0), Value(2.0)}; invoke(t242391, NM(153), SITE(158738), t242392, uint32_t(2)); }); });
(void)({ const Value t242393 = TX(15417); set(x_93598, NM(49), t242393, SITE(158739)); t242393; });
(void)({ const Value t242394 = x_93598; ({ const Value t242395[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242394, NM(235), SITE(158740), t242395, uint32_t(4)); }); });
double n3_93603 = (truthy(get(self, NM(423), SITE(158741))) ? 15.0 : 9.0); double W6_93604 = ((num(w_93593) * 1.9) / n3_93603);
{ double i_93610 = (-1.0);
for (; (i_93610 <= n3_93603); (i_93610 = (i_93610 + 1.0))) {
{
double a2_93611 = ({ double t242397 = (vx_93600 - (num(w_93593) * 0.95)); (t242397 + (i_93610 * W6_93604)); }); double b_93612 = (a2_93611 + W6_93604);
(void)({ const Value t242398 = x_93598; invoke(t242398, NM(132), SITE(158742), nullptr, uint32_t(0)); });
(void)({ const Value t242399 = x_93598; ({ const Value t242400[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242399, NM(139), SITE(158743), t242400, uint32_t(2)); }); });
(void)({ const Value t242401 = x_93598; ({ const Value t242402[] = {Value(f17719(b_93612, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242401, NM(138), SITE(158744), t242402, uint32_t(2)); }); });
(void)({ const Value t242403 = x_93598; ({ const Value t242404[] = {Value(f17719(b_93612, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242403, NM(138), SITE(158745), t242404, uint32_t(2)); }); });
(void)({ const Value t242405 = x_93598; ({ const Value t242406[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242405, NM(138), SITE(158746), t242406, uint32_t(2)); }); });
(void)({ const Value t242407 = x_93598; invoke(t242407, NM(137), SITE(158747), nullptr, uint32_t(0)); });
(void)({ const Value t242410 = glue({TX(73), (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15418) : TX(15419)), TX(25), ({ const Value t242408 = Value((0.05 + (0.16 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242409[] = {Value(3.0)}; invoke(t242408, NM(145), SITE(158748), t242409, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(49), t242410, SITE(158749)); t242410; });
(void)({ const Value t242411 = x_93598; invoke(t242411, NM(134), SITE(158750), nullptr, uint32_t(0)); });
{ double g_93613 = 0.0;
for (; (g_93613 < 9.0); (g_93613 = (g_93613 + 1.0))) {
{
double u_93614 = (a2_93611 + (W6_93604 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))); double y12_93615 = ((H5_93596 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_93616 = (y12_93615 + (H5_93596 * (0.15 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))))); double s2_93617 = ((W6_93604 * 0.05) * (num(call(R3_93599, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t242415 = glue({TX(15420), ({ const Value t242413 = Value((0.1 + (0.18 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242414[] = {Value(3.0)}; invoke(t242413, NM(145), SITE(158751), t242414, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(131), t242415, SITE(158752)); t242415; });
(void)({ const Value t242416 = add(Value(0.7), call(R3_93599, undefined, nullptr, uint32_t(0))); set(x_93598, NM(135), t242416, SITE(158753)); t242416; });
(void)({ const Value t242417 = x_93598; invoke(t242417, NM(132), SITE(158754), nullptr, uint32_t(0)); });
(void)({ const Value t242418 = x_93598; ({ const Value t242419[] = {Value(f17719(u_93614, y12_93615, vx_93600, hz_93601, H5_93596)), Value(y12_93615)}; invoke(t242418, NM(139), SITE(158755), t242419, uint32_t(2)); }); });
(void)({ const Value t242420 = x_93598; ({ const Value t242421[] = {Value(f17719((u_93614 + (s2_93617 * 3.0)), ((y12_93615 + y2_93616) / 2.0), vx_93600, hz_93601, H5_93596)), Value(((y12_93615 + y2_93616) / 2.0)), Value(f17719((u_93614 + s2_93617), y2_93616, vx_93600, hz_93601, H5_93596)), Value(y2_93616)}; invoke(t242420, NM(322), SITE(158756), t242421, uint32_t(4)); }); });
(void)({ const Value t242422 = x_93598; invoke(t242422, NM(136), SITE(158757), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_93618 = (H5_93596 * (0.1 + (0.7 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); double u_93619 = (a2_93611 + (W6_93604 * (0.3 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t242423 = TX(15421); set(x_93598, NM(49), t242423, SITE(158758)); t242423; });
(void)({ const Value t242424 = x_93598; invoke(t242424, NM(132), SITE(158759), nullptr, uint32_t(0)); });
(void)({ const Value t242425 = x_93598; ({ const Value t242426[] = {Value(f17719(u_93619, y2_93618, vx_93600, hz_93601, H5_93596)), Value(y2_93618), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242425, NM(133), SITE(158760), t242426, uint32_t(7)); }); });
(void)({ const Value t242427 = x_93598; invoke(t242427, NM(134), SITE(158761), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242428 = TX(15422); set(x_93598, NM(131), t242428, SITE(158762)); t242428; });
(void)({ const double t242429 = 1.3; set(x_93598, NM(135), Value(t242429), SITE(158763)); t242429; });
(void)({ const Value t242430 = x_93598; invoke(t242430, NM(132), SITE(158764), nullptr, uint32_t(0)); });
(void)({ const Value t242431 = x_93598; ({ const Value t242432[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242431, NM(139), SITE(158765), t242432, uint32_t(2)); }); });
(void)({ const Value t242433 = x_93598; ({ const Value t242434[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242433, NM(138), SITE(158766), t242434, uint32_t(2)); }); });
(void)({ const Value t242435 = x_93598; invoke(t242435, NM(136), SITE(158767), nullptr, uint32_t(0)); });
}
} }
for (Walk t242436(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t242436.next();) { const Value t242437 = listOf(t242436.now()); Value a2_93620 = element(t242437, 0.0); Value y2_93621 = element(t242437, 1.0); Value r_93622 = element(t242437, 2.0);
{
(void)({ const Value t242438 = TX(15423); set(x_93598, NM(131), t242438, SITE(158768)); t242438; });
(void)({ const double t242439 = 1.8; set(x_93598, NM(135), Value(t242439), SITE(158769)); t242439; });
(void)({ const Value t242440 = x_93598; invoke(t242440, NM(132), SITE(158770), nullptr, uint32_t(0)); });
(void)({ const Value t242441 = x_93598; ({ const Value t242442[] = {Value((num(w_93593) * num(a2_93620))), Value((H5_93596 * num(y2_93621))), r_93622, Value((num(r_93622) * G.F5_4819)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t242441, NM(133), SITE(158771), t242442, uint32_t(7)); }); });
(void)({ const Value t242443 = x_93598; invoke(t242443, NM(136), SITE(158772), nullptr, uint32_t(0)); });
}
}
Value m3_93605 = ({ const Value t242444 = self; ({ const Value t242445[] = {Value((num(w_93593) / 4.0)), Value((H5_93596 / 4.0))}; invoke(t242444, NM(1461), SITE(158773), t242445, uint32_t(2)); }); }); Value y_93606 = ({ const Value t242446 = m3_93605; ({ const Value t242447[] = {TX(304)}; invoke(t242446, NM(592), SITE(158774), t242447, uint32_t(1)); }); });
(void)({ const Value t242448 = y_93606; ({ const Value t242449[] = {Value(0.25), Value(0.25)}; invoke(t242448, NM(128), SITE(158775), t242449, uint32_t(2)); }); });
(void)({ const Value t242450 = TX(15424); set(y_93606, NM(49), t242450, SITE(158776)); t242450; });
(void)({ const Value t242451 = y_93606; ({ const Value t242452[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242451, NM(235), SITE(158777), t242452, uint32_t(4)); }); });
(void)({ const Value t242453 = TX(283); set(y_93606, NM(273), t242453, SITE(158778)); t242453; });
double cy_93607 = ({ double t242455 = ({ Value t242454 = get(L2_93592, NM(1026), SITE(158779)); (num(t242454) - num(get(L2_93592, NM(798), SITE(158780)))); }); (t242455 - (truthy(get(self, NM(423), SITE(158781))) ? 4.0 : 12.0)); });
(void)({ double t242456 = (num(w_93593) * 0.5); double t242457 = (num(w_93593) * (truthy(get(self, NM(423), SITE(158782))) ? 0.62 : 0.85)); double t242458 = (H5_93596 * (truthy(get(self, NM(423), SITE(158783))) ? 0.82 : 0.62)); f1825(y_93606, Value(t242456), Value(cy_93607), Value(t242457), Value(t242458), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t242459 = (num(w_93593) * 0.5); double t242460 = (num(w_93593) * 0.42); f1825(y_93606, Value(t242459), Value(cy_93607), Value(t242460), Value((H5_93596 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t242461 = TX(1722); set(x_93598, NM(273), t242461, SITE(158784)); t242461; });
(void)({ const Value t242462 = x_93598; ({ const Value t242463[] = {m3_93605, Value(1.0), Value(1.0), Value((num(get(m3_93605, NM(51), SITE(158785))) - 2.0)), Value((num(get(m3_93605, NM(338), SITE(158786))) - 2.0)), Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242462, NM(152), SITE(158787), t242463, uint32_t(9)); }); });
(void)({ const Value t242464 = TX(98); set(x_93598, NM(273), t242464, SITE(158788)); t242464; });
(void)({ const Value t242465 = TX(15425); set(x_93598, NM(49), t242465, SITE(158789)); t242465; });
(void)({ const Value t242466 = x_93598; ({ const Value t242467[] = {Value(0.0), Value((-2.0)), w_93593, Value(2.0)}; invoke(t242466, NM(235), SITE(158790), t242467, uint32_t(4)); }); });
(void)({ const Value t242468 = TX(15426); set(x_93598, NM(49), t242468, SITE(158791)); t242468; });
(void)({ const Value t242469 = x_93598; ({ const Value t242470[] = {Value(0.0), Value(0.0), w_93593, Value(1.0)}; invoke(t242469, NM(235), SITE(158792), t242470, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93597});
}
// function 153035
Value w17763(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3]; const double rot_93860 = num(c.fn->held_()[4]);  Value p_93885 = c[0]; 
return ({ const Value t243088 = p_93885; ({ const Value t243089[] = {Value(0.0), Value(0.0), Value(function(w17764, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884}, 2)), Value(rot_93860)}; invoke(t243088, NM(404), SITE(159288), t243089, uint32_t(4)); }); });
}
// function 153292
Value w17808(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_94006 = c.fn->held_()[0];   
return Value((num(till2_94006) - num(get(self, NM(93), SITE(159461)))));
}
// outside 153789
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94262 = c[0]; 
const Value t244071 = self; needObject(t244071); Value k_94263 = get(t244071, NM(107), SITE(159968)); Value g_94264 = get(t244071, NM(192), SITE(159969)); Value t_94265 = get(t244071, NM(93), SITE(159970)); Value P14_94266 = get(t244071, NM(601), SITE(159971)); const Value t244072 = listOf(G.PANE2_4869); Value a2_94267 = element(t244072, 0.0); Value y02_94268 = element(t244072, 1.0); Value pw_94269 = element(t244072, 2.0); Value ph_94270 = element(t244072, 3.0); double X_94271 = Jround((num(a2_94267) * num(k_94263))); double Y_94272 = Jround(({ Value t244073 = get(self, NM(598), SITE(159972)); (num(t244073) - (num(add(y02_94268, ph_94270)) * num(k_94263))); })); Value w_94273 = get(get(self, NM(240), SITE(159973)), NM(51), SITE(159974)); Value h4_94274 = get(get(self, NM(240), SITE(159975)), NM(338), SITE(159976)); Value fall2_94275 = (truthy(({ const Value t244075 = get(self, NM(497), SITE(159977)); truthy(t244075) ? t244075 : Value(!truthy(get(self, NM(891), SITE(159978)))); })) ? Value(1.0) : ({ const Value t244074[] = {t_94265, Value(1.6), Value(7.6)}; call(G.st3_4843, undefined, t244074, uint32_t(3)); })); double X02_94276 = (X_94271 + (num(w_94273) / 2.0)); double Y02_94277 = ({ Value t244076 = add(Value(Y_94272), h4_94274); (num(t244076) - (G.DOWN3_4871 * num(g_94264))); }); Value live3_94278 = get(self, NM(891), SITE(159979));
(void)({ const Value t244077 = x_94262; invoke(t244077, NM(54), SITE(159980), nullptr, uint32_t(0)); });
(void)({ const Value t244078 = x_94262; invoke(t244078, NM(132), SITE(159981), nullptr, uint32_t(0)); });
(void)({ const Value t244079 = x_94262; ({ const Value t244080[] = {Value(X_94271), Value(Y_94272), w_94273, h4_94274}; invoke(t244079, NM(227), SITE(159982), t244080, uint32_t(4)); }); });
(void)({ const Value t244081 = x_94262; invoke(t244081, NM(254), SITE(159983), nullptr, uint32_t(0)); });
(void)({ const Value t244082 = x_94262; ({ const Value t244083[] = {get(self, NM(240), SITE(159984)), Value(X_94271), Value(Y_94272)}; invoke(t244082, NM(152), SITE(159985), t244083, uint32_t(3)); }); });
(void)({ const Value t244084 = fall2_94275; set(x_94262, NM(151), t244084, SITE(159986)); t244084; });
(void)({ const Value t244085 = x_94262; ({ const Value t244086[] = {get(self, NM(201), SITE(159987)), Value(X_94271), Value(Y_94272)}; invoke(t244085, NM(152), SITE(159988), t244086, uint32_t(3)); }); });
(void)({ const double t244087 = 1.0; set(x_94262, NM(151), Value(t244087), SITE(159989)); t244087; });
double n3_94279 = 6.0; double W6_94280 = (std::ceil((num(w_94273) / n3_94279)) + 3.0); double H5_94281 = (std::ceil((num(h4_94274) / n3_94279)) + 3.0); Value m3_94282 = ({ const Value t244089 = self; Value t244088 = get(t244089, NM(179), SITE(159990)); if (!truthy(t244088)) { t244088 = ({ const Value t244090 = global(NM(30), SITE(159992)); ({ const Value t244091[] = {TX(303)}; invoke(t244090, NM(591), SITE(159993), t244091, uint32_t(1)); }); }); set(t244089, NM(179), t244088, SITE(159991)); } t244088; });
if ((!equal(get(m3_94282, NM(51), SITE(159994)), Value(W6_94280)) || !equal(get(m3_94282, NM(338), SITE(159995)), Value(H5_94281)))) {
{
(void)({ const double t244092 = W6_94280; set(m3_94282, NM(51), Value(t244092), SITE(159996)); t244092; });
(void)({ const double t244093 = H5_94281; set(m3_94282, NM(338), Value(t244093), SITE(159997)); t244093; });
}
}
Value y_94283 = ({ const Value t244094 = m3_94282; ({ const Value t244095[] = {TX(304)}; invoke(t244094, NM(592), SITE(159998), t244095, uint32_t(1)); }); }); Value e_94284 = (truthy(live3_94278) ? ({ const Value t244096[] = {t_94265, Value(0.2), Value(5.0)}; call(G.st3_4843, undefined, t244096, uint32_t(3)); }) : Value(1.0)); Value on13_94285 = (truthy(live3_94278) ? ({ const Value t244097[] = {t_94265, Value(2.2), Value(2.9)}; call(G.st3_4843, undefined, t244097, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t244098 = TX(98); set(y_94283, NM(273), t244098, SITE(159999)); t244098; });
(void)({ const Value t244101 = glue({TX(2251), ({ const Value t244099 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t244100[] = {Value(function(w17875, "", 1, {e_94284}, 2))}; invoke(t244099, NM(41), SITE(160000), t244100, uint32_t(1)); }); }), TX(74)}); set(y_94283, NM(49), t244101, SITE(160001)); t244101; });
(void)({ const Value t244102 = y_94283; ({ const Value t244103[] = {Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281)}; invoke(t244102, NM(235), SITE(160002), t244103, uint32_t(4)); }); });
(void)({ const Value t244104 = TX(283); set(y_94283, NM(273), t244104, SITE(160003)); t244104; });

for (Walk t244105(({ const Value t244107 = get(G.PLACES7_4809, NM(2718), SITE(160004)); ({ const Value t244108[] = {Value(object())}; invoke(t244107, NM(218), SITE(160005), t244108, uint32_t(1)); }); })); t244105.next();) { const Value t244106 = listOf(t244105.now()); Value u_94297 = element(t244106, 0.0); Value v_94298 = element(t244106, 1.0); Value rx_94299 = element(t244106, 2.0); Value ry_94300 = element(t244106, 3.0); Value col_94301 = element(t244106, 4.0); Value al_94302 = element(t244106, 5.0);
(void)f17876(u_94297, v_94298, rx_94299, ry_94300, col_94301, ((num(al_94302) * num(on13_94285)) * 0.9), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
Value fire4_94287 = (truthy(({ const Value t244113 = live3_94278; !truthy(t244113) ? t244113 : Value(!looseEqual(get(P14_94266, NM(1211), SITE(160008)), null)); })) ? ({ const Value t244111 = ({ const Value t244109 = G.FIRE_4882; ({ const Value t244110[] = {Value(function(w17877, "", 1, {t_94265, P14_94266}, 2))}; invoke(t244109, NM(41), SITE(160006), t244110, uint32_t(1)); }); }); ({ const Value t244112[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t244111, NM(4), SITE(160007), t244112, uint32_t(1)); }); }) : Value(array()));
for (Walk t244114(fire4_94287); t244114.next();) { const Value t244115 = listOf(t244114.now()); Value u_94305 = element(t244115, 0.0); const Value t244116 = listOf(element(t244115, 1.0)); Value fx2_94306 = element(t244116, 1.0); Value fy2_94307 = element(t244116, 2.0); Value r_94308 = element(t244116, 3.0); Value col_94309 = element(t244116, 4.0);
{
double q2_94310 = ({ Value t244119 = ({ const Value t244117[] = {u_94305, Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244117, uint32_t(3)); }); (num(t244119) * (1.0 - num(({ const Value t244118[] = {u_94305, Value(0.3), Value(2.1)}; call(G.st3_4843, undefined, t244118, uint32_t(3)); })))); });
(void)({ double t244120 = (3.4 * num(r_94308)); f17876(fx2_94306, fy2_94307, Value(t244120), Value((3.0 * num(r_94308))), col_94309, (0.4 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272); });
(void)f17876(fx2_94306, Value(0.0), Value((4.0 * num(r_94308))), Value(0.9), col_94309, (0.3 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
}
(void)({ const Value t244121 = TX(1722); set(x_94262, NM(273), t244121, SITE(160009)); t244121; });
(void)({ const Value t244122 = x_94262; ({ const Value t244123[] = {m3_94282, Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281), Value((X_94271 - n3_94279)), Value((Y_94272 - n3_94279)), Value((W6_94280 * n3_94279)), Value((H5_94281 * n3_94279))}; invoke(t244122, NM(152), SITE(160010), t244123, uint32_t(9)); }); });
(void)({ const Value t244124 = TX(98); set(x_94262, NM(273), t244124, SITE(160011)); t244124; });
Value p_94288 = ({ const Value t244125[] = {x_94262, g_94264}; construct(G.Pen7_4862, t244125, uint32_t(2)); });
(void)({ const Value t244126 = p_94288; ({ const Value t244127[] = {Value(X02_94276), Value(Y02_94277), Value(function(w17879, "", 1, {on13_94285}, 2))}; invoke(t244126, NM(6), SITE(160012), t244127, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_94287, SITE(160013)))) {
{
Value c2_94313 = ({ const Value t244129 = self; Value t244128 = get(t244129, NM(3098), SITE(160014)); if (!truthy(t244128)) { t244128 = ({ const Value t244130 = global(NM(30), SITE(160016)); ({ const Value t244131[] = {TX(303)}; invoke(t244130, NM(591), SITE(160017), t244131, uint32_t(1)); }); }); set(t244129, NM(3098), t244128, SITE(160015)); } t244128; });
if ((!equal(get(c2_94313, NM(51), SITE(160018)), w_94273) || !equal(get(c2_94313, NM(338), SITE(160019)), h4_94274))) {
{
(void)({ const Value t244132 = w_94273; set(c2_94313, NM(51), t244132, SITE(160020)); t244132; });
(void)({ const Value t244133 = h4_94274; set(c2_94313, NM(338), t244133, SITE(160021)); t244133; });
}
}
Value y2_94314 = ({ const Value t244134 = c2_94313; ({ const Value t244135[] = {TX(304)}; invoke(t244134, NM(592), SITE(160022), t244135, uint32_t(1)); }); });
(void)({ const Value t244136 = y2_94314; ({ const Value t244137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244136, NM(1008), SITE(160023), t244137, uint32_t(6)); }); });
(void)({ const Value t244138 = TX(98); set(y2_94314, NM(273), t244138, SITE(160024)); t244138; });
(void)({ const Value t244139 = y2_94314; ({ const Value t244140[] = {Value(0.0), Value(0.0), w_94273, h4_94274}; invoke(t244139, NM(1687), SITE(160025), t244140, uint32_t(4)); }); });
(void)({ const Value t244142 = ({ const Value t244141[] = {y2_94314, g_94264}; construct(G.Pen7_4862, t244141, uint32_t(2)); }); ({ const Value t244143[] = {Value((num(w_94273) / 2.0)), Value((num(h4_94274) - (G.DOWN3_4871 * num(g_94264)))), Value(function(w17881, "", 1, {fire4_94287, self}, 2))}; invoke(t244142, NM(6), SITE(160026), t244143, uint32_t(3)); }); });
(void)({ const Value t244144 = y2_94314; ({ const Value t244145[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244144, NM(1008), SITE(160027), t244145, uint32_t(6)); }); });
(void)({ const Value t244146 = TX(2246); set(y2_94314, NM(273), t244146, SITE(160028)); t244146; });
(void)({ const Value t244147 = y2_94314; ({ const Value t244148[] = {get(self, NM(330), SITE(160029)), Value(0.0), Value(0.0)}; invoke(t244147, NM(152), SITE(160030), t244148, uint32_t(3)); }); });
(void)({ const Value t244149 = x_94262; ({ const Value t244150[] = {c2_94313, Value(X_94271), Value(Y_94272)}; invoke(t244149, NM(152), SITE(160031), t244150, uint32_t(3)); }); });
}
}
if (truthy(live3_94278)) {
{
double many4_94318 = 74.0; double come_94319 = ({ Value t244153 = ({ const Value t244151[] = {t_94265, Value(1.1), Value(3.6)}; call(G.st3_4843, undefined, t244151, uint32_t(3)); }); (num(t244153) * (1.0 - num(({ const Value t244152[] = {t_94265, Value((num(get(P14_94266, NM(82), SITE(160032))) - 2.2)), Value((num(get(P14_94266, NM(82), SITE(160033))) - 0.2))}; call(G.st3_4843, undefined, t244152, uint32_t(3)); })))); });
(void)({ const Value t244154 = TX(15607); set(x_94262, NM(49), t244154, SITE(160034)); t244154; });
{ double j_94320 = 0.0;
for (; (j_94320 < many4_94318); (j_94320 = (j_94320 + 1.0))) {
{
bool near11_94321 = (Jmod(j_94320, 3.0) == 0.0); const Value t244156 = listOf(f46(t_94265, Value((near11_94321 ? 0.2 : 0.13)), Value(j_94320), Value(71.0))); Value u_94322 = element(t244156, 0.0); Value r_94323 = element(t244156, 1.0); double size2_94324 = ((((near11_94321 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t244157[] = {Value(3.0)}; call(r_94323, undefined, t244157, uint32_t(1)); }))))) * num(w_94273)) / 200.0); Value show3_94325 = ({ const Value t244158[] = {Value(((come_94319 * many4_94318) - Jmod((j_94320 * 29.0), many4_94318)))}; call(G.clamp48_4865, undefined, t244158, uint32_t(1)); });
if (less(show3_94325, Value(0.0), 2)) {
continue;
}
(void)({ const double t244160 = ({ double t244159 = ((near11_94321 ? 0.95 : 0.7) * num(show3_94325)); (t244159 * Jmin(1.0, ((1.0 - num(u_94322)) * 9.0))); }); set(x_94262, NM(151), Value(t244160), SITE(160035)); t244160; });
(void)({ const Value t244161 = x_94262; invoke(t244161, NM(132), SITE(160036), nullptr, uint32_t(0)); });
(void)({ const Value t244162 = x_94262; ({ const Value t244163[] = {Value(({ double t244169 = (X_94271 + (((num(({ const Value t244164[] = {Value(1.0)}; call(r_94323, undefined, t244164, uint32_t(1)); })) * 1.1) - 0.05) * num(w_94273))); (t244169 + ({ double t244168 = (((4.0 + (5.0 * num(({ const Value t244165[] = {Value(2.0)}; call(r_94323, undefined, t244165, uint32_t(1)); })))) * num(w_94273)) / 200.0); (t244168 * std::sin(({ double t244167 = (num(t_94265) * num(add(Value(0.8), ({ const Value t244166[] = {Value(4.0)}; call(r_94323, undefined, t244166, uint32_t(1)); })))); (t244167 + j_94320); }))); })); })), Value(((Y_94272 + (num(u_94322) * (num(h4_94274) * (near11_94321 ? 1.02 : 0.86)))) - 3.0)), Value(size2_94324), Value(0.0), G.TAU81_4863}; invoke(t244162, NM(146), SITE(160037), t244163, uint32_t(5)); }); });
(void)({ const Value t244170 = x_94262; invoke(t244170, NM(134), SITE(160038), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t244171 = 1.0; set(x_94262, NM(151), Value(t244171), SITE(160039)); t244171; });
}
}
(void)({ const Value t244172 = x_94262; invoke(t244172, NM(61), SITE(160040), nullptr, uint32_t(0)); });
return undefined;
}
// planks3 154107
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value p_94510 = c[0]; Value a2_94511 = c[1]; Value w_94512 = c[2]; Value h4_94513 = c[3]; Value c2_94514 = c[4]; Value t244547 = c[5]; if (t244547.undef()) t244547 = Value(0.24); Value n3_94515 = t244547; Value t244548 = c[6]; if (t244548.undef()) t244548 = Value(0.0); Value b_94516 = t244548; 
{ Value q2_94517 = a2_94511;
for (; ({ Value t244550 = q2_94517; less(t244550, Value((num(add(a2_94511, w_94512)) - 0.01)), 0); }); (void)(q2_94517 = add(q2_94517, n3_94515))) {
{
(void)({ const Value t244551 = p_94510; ({ const Value t244552[] = {q2_94517, b_94516, Value(Jmin(num(n3_94515), ({ Value t244553 = add(a2_94511, w_94512); (num(t244553) - num(q2_94517)); }))), h4_94513, c2_94514, Value(0.0)}; invoke(t244551, NM(97), SITE(160230), t244552, uint32_t(6)); }); });
if (less(({ const Value t244554[] = {Value(double(i32((num(q2_94517) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t244554, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t244555 = p_94510; ({ const Value t244556[] = {q2_94517, b_94516, Value(Jmin(num(n3_94515), ({ Value t244557 = add(a2_94511, w_94512); (num(t244557) - num(q2_94517)); }))), h4_94513, TX(4904), Value(0.0)}; invoke(t244555, NM(97), SITE(160231), t244556, uint32_t(6)); }); });
}
(void)({ const Value t244558 = p_94510; ({ const Value t244559[] = {listed({listed({q2_94517, b_94516}), listed({q2_94517, add(b_94516, h4_94513)})}), TX(3476), Value(0.012)}; invoke(t244558, NM(156), SITE(160232), t244559, uint32_t(3)); }); });
}
} }
(void)({ const Value t244560 = p_94510; ({ const Value t244561[] = {a2_94511, b_94516, w_94512, h4_94513, Value(0.0), G.INK21_4886}; invoke(t244560, NM(97), SITE(160233), t244561, uint32_t(6)); }); });
return undefined;
}
// function 155075
Value w18075(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94936 = c[0]; 
(void)({ const Value t245769 = p2_94936; ({ const Value t245770[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(13049), G.INK21_4886, Value(0.01)}; invoke(t245769, NM(97), SITE(160699), t245770, uint32_t(7)); }); });
{ Box* i_94937 = box(Value(0.0));
for (bool t245771 = false;; t245771 = true) { if (t245771) { i_94937 = box(i_94937->v); (i_94937->v = Value((num(i_94937->v) + 1.0)));
 } if (!less(i_94937->v, Value(7.0), 0)) break;
(void)({ const Value t245772 = p2_94936; ({ const Value t245773[] = {Value((0.14 + (num(i_94937->v) * 0.16))), Value(0.16), Value(function(w18076, "", 1, {Value(reinterpret_cast<uint64_t>(i_94937), 0)}, 2)), Value(0.0)}; invoke(t245772, NM(404), SITE(160700), t245773, uint32_t(4)); }); });
} }
return undefined;
}
// lamp 155305
Value w18117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95043 = c[0]; Value more7_95044 = c[1]; 
Value E2_95045 = get(self, NM(399), SITE(160886)); Value y_95046 = ({ const Value t246063 = l_95043; ({ const Value t246064[] = {TX(304)}; invoke(t246063, NM(592), SITE(160887), t246064, uint32_t(1)); }); }); Value M6_95047 = get(self, NM(1122), SITE(160888));
(void)({ const Value t246065 = TX(98); set(y_95046, NM(273), t246065, SITE(160889)); t246065; });
(void)({ const Value t246066 = glue({TX(2251), get(E2_95045, NM(1151), SITE(160890)), TX(74)}); set(y_95046, NM(49), t246066, SITE(160891)); t246066; });
(void)({ const Value t246067 = y_95046; ({ const Value t246068[] = {Value(0.0), Value(0.0), get(l_95043, NM(51), SITE(160892)), get(l_95043, NM(338), SITE(160893))}; invoke(t246067, NM(235), SITE(160894), t246068, uint32_t(4)); }); });
(void)({ const Value t246069 = TX(283); set(y_95046, NM(273), t246069, SITE(160895)); t246069; });
for (Walk t246070(({ Arr* t246072 = array(2); spread(t246072, ({ const Value t246073 = get(E2_95045, NM(218), SITE(160896)); truthy(t246073) ? t246073 : Value(array()); })); spread(t246072, more7_95044); Value{t246072}; })); t246070.next();) { const Value t246071 = listOf(t246070.now()); Value a2_95048 = element(t246071, 0.0); Value b_95049 = element(t246071, 1.0); Value r_95050 = element(t246071, 2.0); Value q2_95051 = element(t246071, 3.0); Value c2_95052 = element(t246071, 4.0); Value al_95053 = element(t246071, 5.0);
(void)({ double t246075 = (num(a2_95048) * num(M6_95047)); double t246076 = ({ Value t246074 = get(self, NM(598), SITE(160897)); (num(t246074) - (num(b_95049) * num(M6_95047))); }); double t246077 = (num(r_95050) * num(M6_95047)); f1825(y_95046, Value(t246075), Value(t246076), Value(t246077), Value((num(q2_95051) * num(M6_95047))), c2_95052, al_95053); });
}
return undefined;
}
// perGal 155342
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value t_95075 = c[0]; 
return (equal(element(get(get(G.U_107, NM(524), SITE(160944)), NM(2189), SITE(160945)), 1.0), TX(15883)) ? ({ const Value t246124 = t_95075; ({ const Value t246125[] = {regex(TX(15882), "g"), Value(function(w18132, "", 2, {}, 2))}; invoke(t246124, NM(1497), SITE(160943), t246125, uint32_t(2)); }); }) : t_95075);
}
// function 155591
Value w18168(const Call& c) { (void)c;   const Value f3_95125 = c.fn->held_()[0];  Value k_95128 = c[0]; 
return Value((equal(element(get(get(f3_95125, NM(755), SITE(161337)), NM(191), SITE(161338)), k_95128), Value(true)) || less(element(get(get(f3_95125, NM(755), SITE(161339)), NM(191), SITE(161340)), k_95128), Value(0.08), 1)));
}
// function 155624
Value w18170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_95131 = c[0]; 
return Value(({ Value t246519 = get(x_95131, NM(1), SITE(161342)); equal(t246519, get(self, NM(171), SITE(161343))); }));
}
// look7 155765
Value f18191(Value c2_95180) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95180, NM(78), SITE(161616)), ({ const Value t246723[] = {c2_95180}; call(G.coatOf_4212, undefined, t246723, uint32_t(1)); })});
}
// deal 155811
Value w18211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95222 = c[0]; 
return ({ const Value t246824[] = {get(self, NM(72), SITE(161711)), made(SHAPE(2543), {id_95222, ({ const Value t246829 = ({ Value t246826; t246826 = ({ const Value t246827 = get(self, NM(3283), SITE(161712)); const Value t246828 = get(t246827, NM(395), SITE(161713)); if (t246828.none()) goto L246825; call(t246828, t246827, nullptr, uint32_t(0)); }); L246825: t246826; }); !t246829.none() ? t246829 : Value(2.0); })})}; call(G.newCareer_5961, undefined, t246824, uint32_t(2)); });
}
// function 155847
Value w18234(const Call& c) { (void)c;   Box* main_95261 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_95270 = c[0]; 
return Value(!equal(c2_95270, main_95261->v));
}
// function 156390
Value w18342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247817 = G.pa_4948; ({ const Value t247818[] = {Value(0.0), TX(49)}; invoke(t247817, NM(935), SITE(162665), t247818, uint32_t(2)); }); });
}
// function 156978
Value w18419(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4966, NM(988), SITE(162936)), TX(15))) {
(void)f5391();
}
return undefined;
}
// sideWant 157172
Value w18441(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163064))) ? get(get(G.S36_4966, NM(1003), SITE(163054)), NM(77), SITE(163055)) : ({ const Value t248206 = ({ const Value t248204 = ({ const Value t248203 = get(get(G.S36_4966, NM(1003), SITE(163056)), NM(77), SITE(163057)); truthy(t248203) ? t248203 : G.SIDE_STD_148; }); ({ const Value t248205[] = {Value(function(w18442, "", 1, {}, 2))}; invoke(t248204, NM(4), SITE(163058), t248205, uint32_t(1)); }); }); ({ const Value t248207[] = {Value(0.0), Value((((equal(get(G.S36_4966, NM(288), SITE(163059)), TX(2058)) && !truthy(get(G.flat8_5081, NM(2223), SITE(163060)))) && !truthy(({ const Value t248208 = get(G.body2_4940, NM(43), SITE(163061)); ({ const Value t248209[] = {TX(4360)}; invoke(t248208, NM(2207), SITE(163062), t248209, uint32_t(1)); }); }))) ? 4.0 : 8.0))}; invoke(t248206, NM(187), SITE(163063), t248207, uint32_t(2)); }); }));
}
// simple 157349
Value w18522(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t248643 = equal(get(G.S36_4966, NM(395), SITE(163480)), Value(1.0)); !t248643 ? Value(t248643) : ({ const Value t248641 = listed({TX(4432), TX(2795), TX(4338), TX(16227), TX(4440)}); ({ const Value t248642[] = {Value(function(w18523, "", 1, {}, 2))}; invoke(t248641, NM(268), SITE(163481), t248642, uint32_t(1)); }); }); });
}
// function 157480
Value w18546(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95671 = c.fn->held_()[0];  Value t_95686 = c[0]; 
if (truthy(({ const Value t248911 = G.drivers_3935; ({ const Value t248912[] = {t_95686}; invoke(t248911, NM(3790), SITE(163711), t248912, uint32_t(1)); }); }))) {
(void)({ const Value t248913 = global(NM(2296), SITE(163712)); invoke(t248913, NM(3774), SITE(163713), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t248914 = TX(16595); set(b_95671, NM(2172), t248914, SITE(163714)); t248914; });
}
return undefined;
}
// function 157709
Value w18568(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2564), {get(G.S36_4966, NM(692), SITE(163758))});
}
// still10 157905
Value w18615(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_4947, NM(907), SITE(163894)), NM(1739), SITE(163895)), Value(3.0), 0) && !((equal(get(G.S36_4966, NM(988), SITE(163896)), TX(15)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 157946
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
return undefined;
}
// chips 158572
Value w18675(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2569), {get(G.CHIP_125, NM(247), SITE(164054)), (equal(get(G.S36_4966, NM(988), SITE(164057)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164055)) : get(G.tour_5129, NM(1441), SITE(164056))), ({ Value t249299; t249299 = ({ const Value t249300 = (equal(get(G.S36_4966, NM(988), SITE(164060)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164058)) : get(G.tour_5129, NM(1441), SITE(164059))); if (t249300.none()) goto L249298; get(t249300, NM(1353), SITE(164061)); }); L249298: t249299; }), ({ const Value t249301 = Value(function(w18676, "", 1, {}, 2)); ({ const Value t249302[] = {(equal(get(G.S36_4966, NM(988), SITE(164062)), TX(15)) ? G.strip3_4958 : G.tour_5129)}; call(t249301, undefined, t249302, uint32_t(1)); }); })});
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w96, "germanykit.js:11 box"},
{(const void*)f196, "alpsview.js:14 X"},
{(const void*)f203, "alpsview.js:27 Y"},
{(const void*)f228, "germanyland.js:81 long3"},
{(const void*)w272, "road.js:123 function"},
{(const void*)f327, "road.js:36 even"},
{(const void*)w342, "road.js:49 function"},
{(const void*)f378, "road.js:195 windAt"}, {(const void*)w378, "road.js:195 windAt"},
{(const void*)w390, "road.js:211 z"},
{(const void*)w394, "road.js:211 heading"},
{(const void*)f484, "figure.js:157 arm3"},
{(const void*)f684, "roadyard.js:32 drive2"},
{(const void*)w781, "restplace.js:38 function"},
{(const void*)g838, "stationlocal.js:58 function"}, {(const void*)w838, "stationlocal.js:58 function"},
{(const void*)w866, "stationlocal.js:70 function"},
{(const void*)w952, "stationlocal.js:125 function"},
{(const void*)g1014, "stationlocal.js:167 function"}, {(const void*)w1014, "stationlocal.js:167 function"},
{(const void*)w1138, "stationwild.js:59 function"},
{(const void*)w1215, "stationrest.js:63 function"},
{(const void*)w1394, "stationway.js:28 function"},
{(const void*)f1510, "carart.js:1219 edge5"},
{(const void*)f1589, "carart.js:1391 grade"},
{(const void*)w1646, "roadcut.js:46 function"},
{(const void*)f1791, "clouds.js:185 spot6"},
{(const void*)f1973, "roadview.js:440 w2"},
{(const void*)f1991, "roadview.js:483 looks"}, {(const void*)w1991, "roadview.js:483 looks"},
{(const void*)w2148, "roadview.js:260 function"},
{(const void*)w2162, "roadview.js:267 asphaltOf"},
{(const void*)w2503, "africaview.js:130 function"},
{(const void*)f2523, "stalls.js:41 basket"},
{(const void*)w2530, "stalls.js:55 function"},
{(const void*)f2576, "asiaview.js:119 strip4"},
{(const void*)w2764, "floridaview.js:214 function"},
{(const void*)w2905, "mooncity.js:42 function"},
{(const void*)f3021, "mooncity.js:180 r"},
{(const void*)f3024, "mooncity.js:181 ripples"},
{(const void*)f3102, "moonsky.js:54 nebula"},
{(const void*)w3131, "moonlockview.js:90 function"},
{(const void*)w3150, "moonlockview.js:121 function"},
{(const void*)f3166, "moonrest.js:30 canopy"}, {(const void*)w3166, "moonrest.js:30 canopy"},
{(const void*)w3231, "japankit.js:130 function"},
{(const void*)f3233, "japankit.js:141 hi"},
{(const void*)f3353, "japantokyo.js:189 ok2"},
{(const void*)w3451, "japansights.js:90 function"},
{(const void*)w3504, "mould.js:21 fillRect"},
{(const void*)w3511, "stamps.js:59 function"},
{(const void*)f3542, "mend.js:20 join2"},
{(const void*)w3605, "form3.js:124 function"},
{(const void*)f3635, "form3.js:106 skin2"},
{(const void*)w3692, "form3.js:180 function"},
{(const void*)w3757, "lineup.js:42 function"},
{(const void*)w3769, "meet.js:9 lanes"},
{(const void*)f3880, "solid.js:19 a2"},
{(const void*)w3885, "solid.js:22 function"},
{(const void*)w3893, "solid.js:34 function"},
{(const void*)w3921, "solid.js:57 function"},
{(const void*)w3933, "solid.js:62 function"},
{(const void*)w3948, "solid.js:70 f3"},
{(const void*)w4277, "builder.js:111 function"},
{(const void*)f4300, "builder.js:14 open10"},
{(const void*)f4398, "career.js:269 ladderWithout"},
{(const void*)w4455, "career.js:467 function"},
{(const void*)w4590, "career.js:854 function"},
{(const void*)w4685, "shopmarta.js:18 function"},
{(const void*)w4826, "shopdrive.js:35 function"},
{(const void*)w4910, "shophome.js:69 function"},
{(const void*)w5006, "shopshed.js:201 fx"},
{(const void*)w5130, "shoppaint.js:52 function"},
{(const void*)w5152, "shopacts.js:39 function"},
{(const void*)f5156, "shopacts.js:44 service"}, {(const void*)w5156, "shopacts.js:44 service"},
{(const void*)w5167, "shopacts.js:56 function"},
{(const void*)w5228, "shopacts.js:162 function"},
{(const void*)f5254, "shopdeal.js:8 rust"},
{(const void*)f5409, "main.js:372 front4"},
{(const void*)w5447, "shim.js:2 getItem"},
{(const void*)w5451, "report.js:7 mid"},
{(const void*)w5539, "motion.js:26 place"},
{(const void*)w5665, "draw.js:208 draw"},
{(const void*)w5712, "dials2.js:45 max"},
{(const void*)w5725, "dials2.js:68 back"},
{(const void*)w5776, "dials2.js:215 max"},
{(const void*)w5786, "dials2.js:245 function"},
{(const void*)w5814, "dials2.js:318 live"},
{(const void*)f5909, "dials.js:74 rnd5"},
{(const void*)w5960, "dials.js:192 back"},
{(const void*)w6006, "dials.js:306 live"},
{(const void*)w6107, "dials.js:442 draw"},
{(const void*)f6323, "germanydom.js:40 h4"},
{(const void*)w6337, "germanydom.js:56 cab"},
{(const void*)f6393, "alpsview.js:60 crest2"},
{(const void*)w6395, "alpsview.js:61 function"},
{(const void*)w6483, "germanysights.js:18 winding"},
{(const void*)w6579, "germanyland.js:31 avenue"},
{(const void*)w6680, "germanylittles.js:30 fishvan"},
{(const void*)w6754, "europe.js:99 function"},
{(const void*)w6855, "roadfast.js:31 function"},
{(const void*)w6897, "roadclose.js:18 gate"},
{(const void*)w6939, "roadroom.js:30 test"},
{(const void*)w7098, "figure.js:62 flute"},
{(const void*)w7297, "roadyard.js:66 function"},
{(const void*)w7315, "stationroom.js:23 function"},
{(const void*)g7328, "stationroom.js:37 sit"}, {(const void*)w7328, "stationroom.js:37 sit"},
{(const void*)f7390, "roadstop.js:156 try_"},
{(const void*)w7415, "restplace.js:66 lid"},
{(const void*)w7431, "stationlocal.js:23 busker"},
{(const void*)g7512, "stationplays.js:92 function"}, {(const void*)w7512, "stationplays.js:92 function"},
{(const void*)f7711, "stationlife.js:194 on13"},
{(const void*)w7772, "stationlife.js:255 lounger"},
{(const void*)w7808, "stationlife.js:260 water"},
{(const void*)w7815, "stationlife.js:260 tent"},
{(const void*)w7838, "africabeasts.js:9 dots"},
{(const void*)w7857, "roadherd.js:22 function"},
{(const void*)f7861, "roadherd.js:40 see3"},
{(const void*)w7894, "bodylight.js:59 lamp2"},
{(const void*)w7945, "carart.js:1267 lineTo"},
{(const void*)w7978, "carart.js:1332 vivid"},
{(const void*)w8098, "roadage.js:158 ageOf"},
{(const void*)w8118, "cloudpaint.js:19 wo"},
{(const void*)w8132, "cloudpaint.js:115 pour"},
{(const void*)w8236, "wild.js:8 when"},
{(const void*)w8275, "wild.js:77 yard"},
{(const void*)w8289, "wild.js:92 function"},
{(const void*)w8323, "wild.js:150 foot7"},
{(const void*)w8390, "skytable.js:5 un"},
{(const void*)w8439, "stills.js:24 draw"},
{(const void*)w8509, "alpssights.js:10 cypress"},
{(const void*)w8662, "alpsland.js:61 engadin"},
{(const void*)w8665, "alpsland.js:61 function"},
{(const void*)w8673, "alpsregions.js:5 open3"},
{(const void*)w8717, "alpslittles.js:29 lungolago"},
{(const void*)w8763, "alps.js:35 species"},
{(const void*)w9031, "nevadaregions.js:12 species"},
{(const void*)w9080, "nevadasights.js:12 rooted"},
{(const void*)w9229, "nevadalittles.js:19 lying"},
{(const void*)w9245, "nevadalittles.js:35 streamliner"},
{(const void*)w9248, "nevadalittles.js:40 sunkcar"},
{(const void*)w9354, "nevadalittles.js:172 ditchkids"},
{(const void*)w9363, "nevadalittles.js:184 gasruin"},
{(const void*)w9399, "nevadacity.js:64 lightvault"},
{(const void*)w9446, "nevada.js:47 species"},
{(const void*)w9449, "nevada.js:65 function"},
{(const void*)w9455, "africaplants.js:4 stick2"},
{(const void*)f9467, "africaplants.js:17 h4"},
{(const void*)w9579, "africalittles.js:53 tortoises"},
{(const void*)w9599, "africalittles.js:68 nguni"},
{(const void*)w9644, "africaview.js:17 function"},
{(const void*)w9725, "africaview.js:156 function"},
{(const void*)w9743, "stalls.js:18 function"},
{(const void*)w9777, "africamarket.js:17 function"},
{(const void*)w9789, "africamarket.js:27 kiosk"},
{(const void*)w9820, "africamarket.js:56 kinds"},
{(const void*)f9890, "asiaview.js:186 draw4"},
{(const void*)w9986, "asiaview.js:369 function"},
{(const void*)w10001, "asiaview.js:425 S6"},
{(const void*)w10047, "asiaplaces.js:177 function"},
{(const void*)w10082, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10129, "africaplaces.js:24 function"},
{(const void*)w10303, "africa.js:193 season"},
{(const void*)w10331, "asiabazaar.js:26 function"},
{(const void*)w10354, "asiabazaar.js:54 stalls"},
{(const void*)w10428, "floridaview.js:12 begin"},
{(const void*)w10463, "floridaview.js:63 share3"},
{(const void*)f10571, "floridaview.js:254 man4"},
{(const void*)w10591, "floridaview.js:276 function"},
{(const void*)w10599, "floridaview.js:284 cropduster"},
{(const void*)w10820, "floridacity.js:25 field"},
{(const void*)w10824, "floridacity.js:43 front2"},
{(const void*)w10951, "moonstamp.js:16 box"},
{(const void*)w10958, "moonstamp.js:30 text"},
{(const void*)f10978, "moonstamp.js:64 r"},
{(const void*)w11017, "moontown.js:42 sport"},
{(const void*)w11038, "moontown.js:61 clock"},
{(const void*)w11061, "moontown.js:89 chess"},
{(const void*)w11071, "moontown.js:101 juggler"},
{(const void*)w11083, "moontown.js:116 guide"},
{(const void*)w11164, "mooncity.js:244 get"},
{(const void*)w11212, "moonlockview.js:118 mixc"},
{(const void*)w11220, "moonlockview.js:123 function"},
{(const void*)w11379, "japankit.js:11 span4"},
{(const void*)w11557, "japanplaces.js:34 kannon"},
{(const void*)w11590, "japanplaces.js:64 fishmarket"},
{(const void*)w11627, "japanroad.js:11 runs2"},
{(const void*)w11830, "japan.js:91 function"},
{(const void*)f11917, "rails.js:42 arc2"},
{(const void*)w11954, "stop.js:13 box"},
{(const void*)w11999, "moon.js:8 fogAt"},
{(const void*)f12071, "moon.js:77 stopNear"}, {(const void*)w12071, "moon.js:77 stopNear"},
{(const void*)f12081, "moon.js:84 top2"},
{(const void*)w12161, "moon.js:143 function"},
{(const void*)w12169, "moon.js:145 function"},
{(const void*)w12196, "moon.js:150 rails"},
{(const void*)f12521, "scene.js:175 pt"},
{(const void*)w12556, "scene.js:226 market"},
{(const void*)w12611, "pen.js:13 mixc7"},
{(const void*)w12627, "pen.js:28 function"},
{(const void*)w12734, "traffic.js:186 back"},
{(const void*)w12745, "traffic.js:216 lid"},
{(const void*)w12972, "traffic.js:605 back"},
{(const void*)w13010, "traffic.js:653 function"},
{(const void*)w13073, "eight.js:270 bonnet"},
{(const void*)w13083, "eight.js:362 function"},
{(const void*)w13102, "eight.js:572 draw"},
{(const void*)w13160, "young.js:48 tube6"},
{(const void*)w13196, "young.js:463 function"},
{(const void*)w13205, "young.js:537 draw"},
{(const void*)w13261, "street.js:181 front"},
{(const void*)f13298, "street.js:505 dim6"},
{(const void*)w13334, "icons.js:141 front"},
{(const void*)w13493, "groupc.js:34 front"},
{(const void*)w13596, "maker.js:15 function"},
{(const void*)w13607, "maker.js:33 function"},
{(const void*)f13701, "moonview.js:77 V3"},
{(const void*)w13917, "clocks.js:210 function"},
{(const void*)w14061, "eight.js:75 function"},
{(const void*)w14084, "icons.js:60 door"},
{(const void*)w14107, "sides.js:7 wall3"},
{(const void*)w14150, "glass.js:8 step"},
{(const void*)w14155, "glass.js:21 function"},
{(const void*)w14162, "crash.js:1 Wreck"},
{(const void*)w14185, "shopthings.js:1 TAU"},
{(const void*)w14200, "shopthings.js:1 dog"},
{(const void*)w14206, "shopthings.js:1 extinguisher"},
{(const void*)w14277, "shopthings.js:59 jack"},
{(const void*)w14291, "shopthings.js:95 function"},
{(const void*)f14320, "shopthings.js:120 hand5"},
{(const void*)w14335, "shopthings.js:134 function"},
{(const void*)w14401, "heat.js:12 function"},
{(const void*)w14504, "scene.js:380 after"},
{(const void*)w14547, "scene.js:568 extras"},
{(const void*)f14567, "scene.js:602 Y"},
{(const void*)w14661, "strip.js:14 event"},
{(const void*)w15041, "surroundlife.js:155 function"},
{(const void*)w15060, "surroundlife.js:174 function"},
{(const void*)w15076, "surroundlife.js:192 function"},
{(const void*)w15219, "surround.js:131 function"},
{(const void*)w15235, "surround.js:148 function"},
{(const void*)w15244, "surround.js:160 function"},
{(const void*)w15253, "surround.js:163 function"},
{(const void*)w15278, "surround.js:186 function"},
{(const void*)w15349, "station.js:9 lim5"},
{(const void*)w15372, "station.js:68 warm"},
{(const void*)w15445, "station.js:207 function"},
{(const void*)w15493, "announcer.js:24 drop"},
{(const void*)f15496, "announcer.js:29 at11"},
{(const void*)w15527, "announcer.js:61 function"},
{(const void*)w15685, "tour.js:23 goTo"},
{(const void*)w15716, "tour.js:67 cut"},
{(const void*)f15755, "tour.js:170 draw4"},
{(const void*)w15789, "pad.js:30 learn"},
{(const void*)w15827, "career.js:12 sum3"},
{(const void*)w15885, "career.js:220 mixWear"},
{(const void*)w16040, "career.js:506 free2"},
{(const void*)w16107, "career.js:563 function"},
{(const void*)w16327, "careerrun.js:16 settled"},
{(const void*)w16355, "careerrun.js:69 wear"},
{(const void*)w16454, "shopcar.js:35 function"},
{(const void*)w16569, "shopollie.js:33 function"},
{(const void*)w16594, "shopollie.js:85 function"},
{(const void*)f16605, "shopollie.js:102 hand5"},
{(const void*)w16624, "shopollie.js:109 function"},
{(const void*)w16688, "shopollie.js:184 function"},
{(const void*)w16820, "shophome.js:34 piston"},
{(const void*)w16852, "shophome.js:93 function"},
{(const void*)w16891, "shophome.js:132 at"},
{(const void*)w16912, "shophome.js:138 function"},
{(const void*)w16972, "shopshed.js:66 plan"},
{(const void*)w17153, "shoplife.js:32 function"},
{(const void*)w17211, "shoplife.js:55 function"},
{(const void*)g17240, "shopvoice.js:36 load"}, {(const void*)w17240, "shopvoice.js:36 load"},
{(const void*)w17484, "shopdeal.js:54 function"},
{(const void*)w17562, "shopfilm.js:44 done"},
{(const void*)w17581, "firstplaces.js:14 planks2"},
{(const void*)w17718, "firstevening.js:109 table"},
{(const void*)w17763, "firstevening.js:176 function"},
{(const void*)w17808, "tin.js:50 function"},
{(const void*)w17874, "lastweek.js:62 outside"},
{(const void*)w17919, "weekcard.js:50 planks3"},
{(const void*)w18075, "weekcard.js:171 function"},
{(const void*)w18117, "weekcard.js:205 lamp"},
{(const void*)w18131, "careerview.js:13 perGal"},
{(const void*)w18168, "careerview.js:106 function"},
{(const void*)w18170, "careerview.js:110 function"},
{(const void*)f18191, "careerview.js:138 look7"},
{(const void*)w18211, "careerview.js:163 deal"},
{(const void*)w18234, "careerview.js:183 function"},
{(const void*)w18342, "main.js:125 function"},
{(const void*)w18419, "main.js:238 function"},
{(const void*)w18441, "main.js:271 sideWant"},
{(const void*)w18522, "main.js:337 simple"},
{(const void*)w18546, "main.js:360 function"},
{(const void*)w18568, "main.js:393 function"},
{(const void*)w18615, "main.js:425 still10"},
{(const void*)w18642, "main.js:429 function"},
{(const void*)w18675, "main.js:565 chips"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
