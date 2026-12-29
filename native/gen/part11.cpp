#include "game.hpp"
// function 8430
Value w121(const Call& c) { (void)c;   const Value Y_7113 = c.fn->held_()[0];  Value d_7133 = c[0]; Value i_7134 = c[1]; 
return add(element(Y_7113, i_7134), d_7133);
}
// hold 9191
Value f142(Value K_7347, Value H5_7348, Value far6_7349, Value y02_7350, double keep4_7351, Value own8_7352, Value id_7353) { Globals& G = *now_; 
if ((keep4_7351 <= 0.04)) {
return undefined;
}
const Value t1694 = K_7347; needObject(t1694); Value c2_7354 = get(t1694, NM(99), SITE(1122)); Value css11_7355 = get(t1694, NM(188), SITE(1123)); Value mixc12_7356 = get(t1694, NM(189), SITE(1124)); Value L2_7357 = get(t1694, NM(190), SITE(1125)); Value PY_7358 = get(t1694, NM(261), SITE(1126)); Value box10_7359 = get(t1694, NM(204), SITE(1127)); Value right_7360 = get(t1694, NM(264), SITE(1128)); Value f3_7361 = get(t1694, NM(154), SITE(1129)); Value dz_7362 = get(t1694, NM(249), SITE(1130)); Value time_7363 = get(t1694, NM(94), SITE(1131)); Value land_7364 = get(t1694, NM(62), SITE(1132)); Value rough_7365 = ({ const Value t1695[] = {K_7347}; call(G.roughOf_323, undefined, t1695, uint32_t(1)); });
for (Walk t1696(get(land_7364, NM(295), SITE(1133))); t1696.next();) { Value R3_7366 = t1696.now();
{
if (((!truthy(R3_7366) || ({ Value t1697 = get(R3_7366, NM(74), SITE(1134)); less(t1697, Value((num(far6_7349) * 1.02)), 2); })) || less(get(R3_7366, NM(74), SITE(1135)), Value(16000.0), 1))) {
continue;
}
double base9_7367 = (2.0 * num(({ const Value t1698[] = {H5_7348, get(R3_7366, NM(74), SITE(1136))}; call(PY_7358, undefined, t1698, uint32_t(2)); }))); double grow3_7368 = (1.0 + (0.5 * num(rough_7365))); double shake_7369 = (num(rough_7365) * 1.6);
(void)({ const Value t1699 = c2_7354; invoke(t1699, NM(132), SITE(1137), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = c2_7354; ({ const Value t1701[] = {Value((num(get(box10_7359, NM(0), SITE(1138))) - 4.0)), Value((num(y02_7350) - 2.0))}; invoke(t1700, NM(139), SITE(1139), t1701, uint32_t(2)); }); });
{ double i_7370 = 0.0;
for (; ({ double t1703 = i_7370; less(Value(t1703), get(R3_7366, NM(296), SITE(1140)), 0); }); (i_7370 = (i_7370 + 1.0))) {
{
Value x_7371 = ({ Value t1705 = get(R3_7366, NM(297), SITE(1141)); add(t1705, Value(({ double t1704 = i_7370; (t1704 * num(get(R3_7366, NM(298), SITE(1142)))); }))); }); double y_7372 = ({ double t1708 = (base9_7367 - num(({ Value t1706 = get(R3_7366, NM(198), SITE(1143)); element(t1706, i_7370); }))); (t1708 + (truthy(get(R3_7366, NM(221), SITE(1146))) ? ({ double t1707 = (num(get(R3_7366, NM(221), SITE(1144))) * num(f3_7361)); (t1707 / num(add(get(R3_7366, NM(74), SITE(1145)), dz_7362))); }) : 0.0)); });
(void)({ const Value t1709 = c2_7354; ({ const Value t1710[] = {x_7371, Value(({ double t1715 = (num(y02_7350) - 2.0); Jmax(t1715, num(({ Value t1714 = add(y02_7350, Value(((y_7372 - num(y02_7350)) * grow3_7368))); add(t1714, Value((truthy(shake_7369) ? (shake_7369 * num(({ const Value t1711[] = {id_7353, Value(3111.0), Value(({ double t1713 = (num(({ Value t1712 = get(R3_7366, NM(299), SITE(1147)); add(t1712, Value(i_7370)); })) * 1.7); (t1713 + (num(time_7363) * 0.8)); }))}; call(G.noise_30, undefined, t1711, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1709, NM(138), SITE(1148), t1710, uint32_t(2)); }); });
}
} }
(void)({ const Value t1716 = c2_7354; ({ const Value t1717[] = {add(right_7360, Value(4.0)), Value((num(y02_7350) - 2.0))}; invoke(t1716, NM(138), SITE(1149), t1717, uint32_t(2)); }); });
(void)({ const Value t1718 = c2_7354; invoke(t1718, NM(137), SITE(1150), nullptr, uint32_t(0)); });
(void)({ const Value t1722 = ({ const Value t1719[] = {({ const Value t1720[] = {get(R3_7366, NM(199), SITE(1151)), ({ const Value t1721[] = {get(L2_7357, NM(62), SITE(1152)), own8_7352, get(L2_7357, NM(223), SITE(1153))}; call(mixc12_7356, undefined, t1721, uint32_t(3)); }), Value(0.3)}; call(mixc12_7356, undefined, t1720, uint32_t(3)); }), Value(keep4_7351)}; call(css11_7355, undefined, t1719, uint32_t(2)); }); set(c2_7354, NM(49), t1722, SITE(1154)); t1722; });
(void)({ const Value t1723 = c2_7354; invoke(t1723, NM(134), SITE(1155), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trend 16658
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8347 = c.fn->held_()[0]; const Value Ha_8348 = c.fn->held_()[1]; const Value Hb_8349 = c.fn->held_()[2]; const double bulge_8421 = num(c.fn->held_()[3]);  Value x2_8422 = c[0]; 
double u_8423 = (num(x2_8422) / num(L2_8347));
return add(({ const Value t4234[] = {Ha_8348, Hb_8349, ({ const Value t4235[] = {Value(u_8423)}; call(G.S_27, undefined, t4235, uint32_t(1)); })}; call(G.mix_26, undefined, t4234, uint32_t(3)); }), Value((((bulge_8421 * u_8423) * (1.0 - u_8423)) * 2.0)));
}
// function 16877
Value w289(const Call& c) { (void)c;   const Value was_8393 = c.fn->held_()[0];  Value q2_8575 = c[0]; 
return Value(!truthy(({ const Value t4389 = was_8393; ({ const Value t4390[] = {element(q2_8575, 0.0)}; invoke(t4389, NM(241), SITE(2799), t4390, uint32_t(1)); }); })));
}
// cut3 16952
Value f299(Value a2_8603, Value b_8604, double v_8605, Value zones_8398) { 
return ({ const Value t4404 = zones_8398; ({ const Value t4405[] = {listed({a2_8603, Value(v_8605), b_8604})}; invoke(t4404, NM(5), SITE(2810), t4405, uint32_t(1)); }); });
}
// function 16965
Value w304(const Call& c) { (void)c;   const Value base9_8397 = c.fn->held_()[0]; const Value cuts_8400 = c.fn->held_()[1];  Value x2_8615 = c[0]; 
Value v_8616 = ({ const Value t4412 = base9_8397; truthy(t4412) ? t4412 : Value(999.0); });
for (Walk t4413(cuts_8400); t4413.next();) { const Value t4414 = listOf(t4413.now()); Value a2_8617 = element(t4414, 0.0); Value q2_8618 = element(t4414, 1.0); Value b_8619 = element(t4414, 2.0);
if ((less(x2_8615, a2_8617, 3) && less(x2_8615, b_8619, 0))) {
(void)(v_8616 = Value(Jmin(num(v_8616), num(q2_8618))));
}
}
return (equal(v_8616, Value(999.0)) ? Value(0.0) : v_8616);
}
// function 16574
Value w313(const Call& c) { (void)c;     Value __8662 = c[0]; Value i_8663 = c[1]; 
return i_8663;
}
// levelOf 16603
Value f325(Value c2_8694, Box* REG_8278, Box* seed2_8275) { Globals& G = *now_; 
Value R3_8695 = element(REG_8278->v, get(c2_8694, NM(67), SITE(2920)));
return (truthy(({ const Value t4526 = ({ const Value t4525 = get(R3_8695, NM(390), SITE(2925)); truthy(t4525) ? t4525 : get(R3_8695, NM(394), SITE(2926)); }); truthy(t4526) ? t4526 : get(R3_8695, NM(17), SITE(2927)); })) ? get(R3_8695, NM(395), SITE(2921)) : Value(({ Value t4524 = get(R3_8695, NM(395), SITE(2922)); (num(t4524) * num(({ const Value t4522[] = {Value(0.8), Value(1.25), ({ const Value t4523[] = {seed2_8275->v, Value(31.0), get(c2_8694, NM(327), SITE(2923)), get(c2_8694, NM(78), SITE(2924))}; call(G.hash_29, undefined, t4523, uint32_t(4)); })}; call(G.mix_26, undefined, t4522, uint32_t(3)); }))); })));
}
// end0 17020
Value f358(Value c2_8766, Box* land_8277, Box* REG_8278, Box* seed2_8275) { Globals& G = *now_; 
return ({ const Value t4624 = c2_8766; Value t4623 = get(t4624, NM(477), SITE(2999)); if (!truthy(t4623)) { t4623 = ({ const Value t4625[] = {land_8277->v, element(REG_8278->v, get(c2_8766, NM(67), SITE(3001))), f357(c2_8766, REG_8278, seed2_8275)}; call(G.usual_54, undefined, t4625, uint32_t(3)); }); set(t4624, NM(477), t4623, SITE(3000)); } t4623; });
}
// function 17066
Value w362(const Call& c) { (void)c;   Box* c2_8795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_8798 = Value(array());
Value e_8800 = f358(f323(c2_8795->v, journeys9_8285, JOURNEYS_8279, seed2_8275), land_8277, REG_8278, seed2_8275);
{ double i_8806 = 1.0;
for (; ({ double t4678 = i_8806; less(Value(t4678), lengthOf(get(c2_8795->v, NM(442), SITE(3057)), SITE(3058)), 0); }); (i_8806 = (i_8806 + 1.0))) {
(void)({ Value t4683 = ({ Value t4680 = get(c2_8795->v, NM(324), SITE(3059)); add(t4680, get(({ Value t4679 = get(c2_8795->v, NM(442), SITE(3060)); element(t4679, i_8806); }), NM(0), SITE(3061))); }); Value t4684 = get(({ Value t4681 = get(c2_8795->v, NM(442), SITE(3062)); element(t4681, (i_8806 - 1.0)); }), NM(1), SITE(3063)); f363(t4683, t4684, get(({ Value t4682 = get(c2_8795->v, NM(442), SITE(3064)); element(t4682, i_8806); }), NM(1), SITE(3065)), r_8798); });
} }
if (!equal(e_8800, get(({ const Value t4685 = get(c2_8795->v, NM(442), SITE(3066)); ({ const Value t4686[] = {Value((-1.0))}; invoke(t4685, NM(6), SITE(3067), t4686, uint32_t(1)); }); }), NM(1), SITE(3068)))) {
(void)({ Value t4689 = get(c2_8795->v, NM(82), SITE(3069)); f363(t4689, get(({ const Value t4687 = get(c2_8795->v, NM(442), SITE(3070)); ({ const Value t4688[] = {Value((-1.0))}; invoke(t4687, NM(6), SITE(3071), t4688, uint32_t(1)); }); }), NM(1), SITE(3072)), e_8800, r_8798); });
}
return r_8798;
}
// knife 22497
Value w552(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
return ({ Value t7201 = listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(0.16)), add(y_9776, Value(0.02))})}); f495(t7201, 0.025, ({ const Value t7200[] = {TX(377)}; call(tint4_9767, undefined, t7200, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// kin 22894
Value f589(Value c2_9849_p, Value name_9850, Value x_9851, Value y_9852, Value m0_9853, Value o_9854) { Globals& G = *now_; Box* c2_9849 = box(c2_9849_p); if (missing(o_9854)) o_9854 = Value(object()); 
Value q2_9855 = ({ const Value t7414[] = {element(G.KIN_719, name_9850)}; call(G.build_733, undefined, t7414, uint32_t(1)); }); Value S37_9856 = get(q2_9855, NM(81), SITE(4868)); double k_9857 = 1.0; double m3_9858 = (((num(m0_9853) * num(({ const Value t7415 = get(o_9854, NM(107), SITE(4869)); truthy(t7415) ? t7415 : Value(1.0); }))) * num(S37_9856)) * k_9857); double px3_9859 = m3_9858; bool young_9860 = less(({ const Value t7416 = get(o_9854, NM(107), SITE(4870)); truthy(t7416) ? t7416 : Value(1.0); }), Value(0.75), 0); Value id_9861 = ({ const Value t7417[] = {o_9854}; call(G.seedOf_728, undefined, t7417, uint32_t(1)); }); Value T4_9862 = ({ const Value t7419 = get(o_9854, NM(94), SITE(4871)); !t7419.none() ? t7419 : Value((num(({ const Value t7418 = get(o_9854, NM(720), SITE(4872)); truthy(t7418) ? t7418 : Value(0.0); })) / 1.4)); }); bool step3_9863 = ({ Value t7420 = get(o_9854, NM(79), SITE(4873)); !equal(t7420, ({ 0.0; undefined; })); }); bool fine_9864 = (px3_9859 > 19.0); bool near11_9865 = (px3_9859 > 30.0); bool close3_9866 = (px3_9859 > 48.0); double lw_9867 = (num(({ const Value t7421 = get(o_9854, NM(32), SITE(4874)); truthy(t7421) ? t7421 : Value(0.8); })) / m3_9858); Value line8_9868 = ({ const Value t7422 = get(o_9854, NM(195), SITE(4875)); truthy(t7422) ? t7422 : G.INK_734; }); Value suit2_9869 = get(o_9854, NM(610), SITE(4876));
Value coat3_9870 = ({ const Value t7428 = ({ const bool t7423 = !truthy(suit2_9869); !t7423 ? Value(t7423) : get(o_9854, NM(255), SITE(4877)); }); !truthy(t7428) ? t7428 : ({ Value t7427 = get(q2_9855, NM(721), SITE(4878)); element(t7427, ({ const Value t7424[] = {Value(({ Value t7426 = ({ const Value t7425[] = {id_9861, Value(41.0)}; call(G.hash_29, undefined, t7425, uint32_t(2)); }); (num(t7426) * num(lengthOf(get(q2_9855, NM(721), SITE(4879)), SITE(4880)))); }))}; call(G.floor_696, undefined, t7424, uint32_t(1)); })); }); }); Value given2_9871 = ({ const Value t7429 = get(o_9854, NM(722), SITE(4881)); truthy(t7429) ? t7429 : Value(!truthy(coat3_9870)); }); Value base9_9872 = (truthy(given2_9871) ? get(o_9854, NM(134), SITE(4882)) : ({ const Value t7430 = o_9854; ({ const Value t7431[] = {element(coat3_9870, 0.0)}; invoke(t7430, NM(255), SITE(4883), t7431, uint32_t(1)); }); })); Value pat_9873 = (truthy(suit2_9869) ? TX(26) : element(({ const Value t7436 = coat3_9870; truthy(t7436) ? t7436 : ({ Value t7435 = get(q2_9855, NM(721), SITE(4884)); element(t7435, ({ const Value t7432[] = {Value(({ Value t7434 = ({ const Value t7433[] = {id_9861, Value(41.0)}; call(G.hash_29, undefined, t7433, uint32_t(2)); }); (num(t7434) * num(lengthOf(get(q2_9855, NM(721), SITE(4885)), SITE(4886)))); }))}; call(G.floor_696, undefined, t7432, uint32_t(1)); })); }); }), 2.0)); Value other2_9874 = (truthy(suit2_9869) ? base9_9872 : (truthy(given2_9871) ? ({ const Value t7441 = get(o_9854, NM(723), SITE(4887)); truthy(t7441) ? t7441 : ({ const Value t7437[] = {base9_9872, (less(({ Value t7440 = element(({ const Value t7438[] = {base9_9872}; call(G.rgb_700, undefined, t7438, uint32_t(1)); }), 0.0); add(t7440, element(({ const Value t7439[] = {base9_9872}; call(G.rgb_700, undefined, t7439, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(423) : TX(424)), Value(0.6)}; call(G.blend2_702, undefined, t7437, uint32_t(3)); }); }) : ({ const Value t7442 = o_9854; ({ const Value t7443[] = {element(coat3_9870, 1.0)}; invoke(t7442, NM(255), SITE(4888), t7443, uint32_t(1)); }); }))); Value hcol_9875 = (truthy(suit2_9869) ? ({ const Value t7444 = get(o_9854, NM(515), SITE(4889)); truthy(t7444) ? t7444 : base9_9872; }) : (truthy(get(q2_9855, NM(724), SITE(4891))) ? other2_9874 : (truthy(({ const bool t7446 = equal(pat_9873, TX(425)); t7446 ? Value(t7446) : ({ const bool t7445 = equal(pat_9873, TX(426)); !t7445 ? Value(t7445) : get(q2_9855, NM(111), SITE(4890)); }); })) ? other2_9874 : base9_9872))); Value ink_9876 = ({ const Value t7447[] = {base9_9872, TX(427), Value(0.82)}; call(G.blend2_702, undefined, t7447, uint32_t(3)); }); Value pale2_9877 = ({ const Value t7448[] = {base9_9872, TX(428), Value(0.55)}; call(G.blend2_702, undefined, t7448, uint32_t(3)); });
Value L42_9878 = (truthy(({ const Value t7458 = G.DARKLEG_731; ({ const Value t7459[] = {pat_9873}; invoke(t7458, NM(10), SITE(4898), t7459, uint32_t(1)); }); })) ? ({ const Value t7449[] = {base9_9872, (equal(pat_9873, TX(431)) ? TX(429) : TX(430)), Value((equal(pat_9873, TX(431)) ? 0.25 : 0.72))}; call(G.blend2_702, undefined, t7449, uint32_t(3)); }) : (truthy(({ const Value t7456 = G.PALELEG_732; ({ const Value t7457[] = {pat_9873}; invoke(t7456, NM(10), SITE(4897), t7457, uint32_t(1)); }); })) ? ((equal(pat_9873, TX(433)) || equal(pat_9873, TX(434))) ? (({ Value t7452 = element(({ const Value t7450[] = {base9_9872}; call(G.rgb_700, undefined, t7450, uint32_t(1)); }), 0.0); less(t7452, element(({ const Value t7451[] = {other2_9874}; call(G.rgb_700, undefined, t7451, uint32_t(1)); }), 0.0), 1); }) ? base9_9872 : other2_9874) : (equal(pat_9873, TX(432)) ? pale2_9877 : other2_9874)) : (truthy(get(q2_9855, NM(725), SITE(4896))) ? (truthy(get(o_9854, NM(255), SITE(4895))) ? ({ const Value t7453 = o_9854; ({ const Value t7454[] = {get(q2_9855, NM(725), SITE(4892))}; invoke(t7453, NM(255), SITE(4893), t7454, uint32_t(1)); }); }) : ({ const Value t7455[] = {base9_9872, get(q2_9855, NM(725), SITE(4894)), Value(0.85)}; call(G.blend2_702, undefined, t7455, uint32_t(3)); })) : (equal(pat_9873, TX(435)) ? other2_9874 : base9_9872))));
Value calm2_9879 = ({ const Value t7461 = ({ const Value t7460 = get(o_9854, NM(726), SITE(4899)); truthy(t7460) ? t7460 : Value(!fine_9864); }); truthy(t7461) ? t7461 : Value(step3_9863); }); Value look7_9880 = (truthy(({ const Value t7467 = ({ const Value t7466 = ({ const Value t7465 = ({ const Value t7464 = get(q2_9855, NM(724), SITE(4901)); truthy(t7464) ? t7464 : calm2_9879; }); truthy(t7465) ? t7465 : Value((less(get(o_9854, NM(727), SITE(4902)), Value(0.3), 1) && !truthy(get(o_9854, NM(351), SITE(4903))))); }); truthy(t7466) ? t7466 : get(o_9854, NM(614), SITE(4904)); }); truthy(t7467) ? t7467 : get(o_9854, NM(728), SITE(4905)); })) ? Value(0.0) : ({ const Value t7463 = get(o_9854, NM(351), SITE(4900)); !t7463.none() ? t7463 : ({ const Value t7462[] = {T4_9862, id_9861, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t7462, uint32_t(8)); }); })); Value itch_9881 = (truthy(({ const Value t7474 = ({ const Value t7473 = ({ const Value t7472 = ({ const Value t7471 = ({ const Value t7470 = ({ const bool t7469 = !truthy(calm2_9879); !t7469 ? Value(t7469) : get(q2_9855, NM(729), SITE(4906)); }); !truthy(t7470) ? t7470 : Value(!truthy(get(o_9854, NM(727), SITE(4907)))); }); !truthy(t7471) ? t7471 : Value(!truthy(get(o_9854, NM(730), SITE(4908)))); }); !truthy(t7472) ? t7472 : Value(!truthy(get(o_9854, NM(614), SITE(4909)))); }); !truthy(t7473) ? t7473 : Value(!truthy(get(o_9854, NM(728), SITE(4910)))); }); !truthy(t7474) ? t7474 : Value(less(look7_9880, Value(0.01), 0)); })) ? ({ const Value t7468[] = {T4_9862, id_9861, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t7468, uint32_t(8)); }) : Value(0.0));
bool blink2_9882 = (near11_9865 && (Jmod(({ double t7475 = (num(T4_9862) * 0.29); (t7475 + (num(id_9861) * 0.173)); }), 1.0) < 0.034)); Value chew_9883 = (truthy(({ const Value t7480 = ({ const bool t7477 = (near11_9865 && !step3_9863); !t7477 ? Value(t7477) : get(q2_9855, NM(731), SITE(4911)); }); !truthy(t7480) ? t7480 : ({ const Value t7479 = get(o_9854, NM(727), SITE(4912)); truthy(t7479) ? t7479 : Value(less(({ const Value t7478[] = {T4_9862, id_9861, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_727, undefined, t7478, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7476[] = {add(Value((num(T4_9862) * 8.6)), id_9861)}; call(G.sin3_688, undefined, t7476, uint32_t(1)); }) : Value(0.0)); double flick3_9884 = (near11_9865 ? ({ Value t7483 = ({ const Value t7481[] = {T4_9862, id_9861, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t7481, uint32_t(8)); }); (num(t7483) * num(({ const Value t7482[] = {Value((num(T4_9862) * 34.0))}; call(G.sin3_688, undefined, t7482, uint32_t(1)); }))); }) : 0.0); double flick22_9885 = (near11_9865 ? ({ Value t7486 = ({ const Value t7484[] = {T4_9862, id_9861, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_727, undefined, t7484, uint32_t(8)); }); (num(t7486) * num(({ const Value t7485[] = {Value((num(T4_9862) * 31.0))}; call(G.sin3_688, undefined, t7485, uint32_t(1)); }))); }) : 0.0); double breath_9886 = (near11_9865 ? (num(({ const Value t7487[] = {add(Value((num(T4_9862) * 1.7)), id_9861)}; call(G.sin3_688, undefined, t7487, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7488 = c2_9849->v; invoke(t7488, NM(54), SITE(4913), nullptr, uint32_t(0)); });
(void)({ const Value t7489 = c2_9849->v; ({ const Value t7490[] = {x_9851, y_9852}; invoke(t7489, NM(153), SITE(4914), t7490, uint32_t(2)); }); });
if (truthy(get(o_9854, NM(143), SITE(4915)))) {
(void)({ const Value t7491 = c2_9849->v; ({ const Value t7492[] = {Value((-num(get(o_9854, NM(143), SITE(4916)))))}; invoke(t7491, NM(526), SITE(4917), t7492, uint32_t(1)); }); });
}
(void)({ const Value t7493 = c2_9849->v; ({ const Value t7494[] = {Value((num(({ const Value t7495 = get(o_9854, NM(85), SITE(4918)); truthy(t7495) ? t7495 : Value(1.0); })) * m3_9858)), Value((-m3_9858))}; invoke(t7493, NM(128), SITE(4919), t7494, uint32_t(2)); }); });
(void)({ Value t7498 = c2_9849->v; ({ const Value t7497 = ({ const Value t7496 = TX(70); set(c2_9849->v, NM(130), t7496, SITE(4920)); t7496; }); set(t7498, NM(129), t7497, SITE(4921)); t7497; }); });
Value al_9887 = get(c2_9849->v, NM(151), SITE(4922)); Value eat_9888 = ({ const Value t7499[] = {({ const Value t7500 = get(o_9854, NM(727), SITE(4923)); truthy(t7500) ? t7500 : Value(0.0); })}; call(G.clamp_25, undefined, t7499, uint32_t(1)); });
double ph_9889 = (step3_9863 ? ({ Value t7501 = get(o_9854, NM(79), SITE(4924)); (num(t7501) / G.TAU15_687); }) : 0.0); Value leap3_9890 = ({ const Value t7502 = get(o_9854, NM(465), SITE(4925)); truthy(t7502) ? t7502 : Value(0.0); }); Value g_9891 = (truthy(get(o_9854, NM(304), SITE(4927))) ? (truthy(({ const Value t7503 = get(q2_9855, NM(732), SITE(4926)); !truthy(t7503) ? t7503 : Value((px3_9859 > 0.0)); })) ? TX(436) : TX(437)) : TX(49)); const Value t7504 = listOf(element(G.GAITS_721, g_9891)); Value OFF5_9892 = element(t7504, 0.0); Value duty_9893 = element(t7504, 1.0); double bob_9894 = (step3_9863 ? ({ double t7506 = (truthy(get(o_9854, NM(304), SITE(4928))) ? 0.035 : 0.012); (t7506 * num(({ const Value t7505[] = {Value(((ph_9889 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7505, uint32_t(1)); }))); }) : breath_9886); double down5_9895 = (truthy(get(o_9854, NM(730), SITE(4929))) ? 1.0 : 0.0); double drop2_9896 = (truthy(down5_9895) ? ({ double t7508 = (num(({ const Value t7507[] = {element(get(q2_9855, NM(518), SITE(4930)), 1.0), element(get(q2_9855, NM(733), SITE(4931)), 1.0)}; call(G.min3_690, undefined, t7507, uint32_t(2)); })) - 0.13); (t7508 - num(element(get(q2_9855, NM(734), SITE(4932)), 2.0))); }) : 0.0);
double rise_9897 = ({ Value t7511 = ({ const Value t7509 = get(o_9854, NM(354), SITE(4933)); truthy(t7509) ? t7509 : Value(0.0); }); (num(t7511) / (num(S37_9856) * num(({ const Value t7510 = get(o_9854, NM(107), SITE(4934)); truthy(t7510) ? t7510 : Value(1.0); })))); }); Value sit2_9898 = ({ const Value t7512 = get(o_9854, NM(735), SITE(4935)); truthy(t7512) ? t7512 : Value(0.0); }); double tilt2_9899 = ({ double t7520 = ({ double t7517 = ({ double t7514 = (truthy(get(o_9854, NM(728), SITE(4937))) ? (0.5 * num(get(o_9854, NM(728), SITE(4936)))) : 0.0); (t7514 + (truthy(sit2_9898) ? (num(({ const Value t7513[] = {q2_9855}; call(G.sitAt_722, undefined, t7513, uint32_t(1)); })) * num(sit2_9898)) : 0.0)); }); (t7517 + (truthy(rise_9897) ? std::asin(num(({ const Value t7515[] = {Value(((rise_9897 * 0.82) / ({ Value t7516 = element(get(q2_9855, NM(733), SITE(4938)), 0.0); (num(t7516) - num(element(get(q2_9855, NM(518), SITE(4939)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7515, uint32_t(3)); }))) : 0.0)); }); (t7520 + (truthy(({ const bool t7519 = step3_9863; !t7519 ? Value(t7519) : get(o_9854, NM(304), SITE(4940)); })) ? (0.05 * num(({ const Value t7518[] = {Value(((ph_9889 * G.TAU15_687) + 0.6))}; call(G.sin3_688, undefined, t7518, uint32_t(1)); }))) : 0.0)); }); Value px0_9900 = (truthy(({ const Value t7521 = get(o_9854, NM(728), SITE(4943)); truthy(t7521) ? t7521 : sit2_9898; })) ? element(get(q2_9855, NM(733), SITE(4941)), 0.0) : element(get(q2_9855, NM(518), SITE(4942)), 0.0)); Value py0_9901 = (truthy(({ const Value t7522 = get(o_9854, NM(728), SITE(4946)); truthy(t7522) ? t7522 : sit2_9898; })) ? element(get(q2_9855, NM(733), SITE(4944)), 1.0) : element(get(q2_9855, NM(518), SITE(4945)), 1.0)); Value ct_9902 = ({ const Value t7523[] = {Value(tilt2_9899)}; call(G.cos3_689, undefined, t7523, uint32_t(1)); }); Value st4_9903 = ({ const Value t7524[] = {Value(tilt2_9899)}; call(G.sin3_688, undefined, t7524, uint32_t(1)); });
Value R3_9904 = Value(function(w590, "R3", 2, {px0_9900, py0_9901, ct_9902, st4_9903, Value(drop2_9896), Value(bob_9894)}, 2)); Value hip_9905 = ({ Arr* t7525 = array(1); spread(t7525, get(q2_9855, NM(518), SITE(4947))); const Value t7525r = call(R3_9904, undefined, t7525->a, uint32_t(t7525->n)); keep(t7525); t7525r; }); Value elb_9906 = ({ Arr* t7526 = array(1); spread(t7526, get(q2_9855, NM(733), SITE(4948))); const Value t7526r = call(R3_9904, undefined, t7526->a, uint32_t(t7526->n)); keep(t7526); t7526r; });
Value legs_9907 = ({ const Value t7527 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7528[] = {Value(function(w591, "", 1, {hip_9905, elb_9906, q2_9855, leap3_9890, Value(step3_9863), Value(ph_9889), OFF5_9892, o_9854, duty_9893, Value(down5_9895), Value(fine_9864), id_9861, Value(rise_9897), sit2_9898, itch_9881, T4_9862}, 2))}; invoke(t7527, NM(41), SITE(4949), t7528, uint32_t(1)); }); });
Value leg3_9908 = Value(function(w592, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_9849), 0)}, 2));
double nod_9909 = ((step3_9863 && !truthy(get(q2_9855, NM(724), SITE(4950)))) ? (0.018 * num(({ const Value t7529[] = {Value((((ph_9889 * G.TAU15_687) * 2.0) + 0.8))}; call(G.sin3_688, undefined, t7529, uint32_t(1)); }))) : 0.0); Value W6_9910 = ({ Arr* t7530 = array(1); spread(t7530, get(q2_9855, NM(736), SITE(4951))); const Value t7530r = call(R3_9904, undefined, t7530->a, uint32_t(t7530->n)); keep(t7530); t7530r; }); Value C3_9911 = ({ Arr* t7531 = array(1); spread(t7531, get(q2_9855, NM(737), SITE(4952))); const Value t7531r = call(R3_9904, undefined, t7531->a, uint32_t(t7531->n)); keep(t7531); t7531r; }); Value N0_9912 = ({ Arr* t7532 = array(1); spread(t7532, get(q2_9855, NM(296), SITE(4953))); const Value t7532r = call(R3_9904, undefined, t7532->a, uint32_t(t7532->n)); keep(t7532); t7532r; }); Value Ny_9913 = element(get(q2_9855, NM(738), SITE(4954)), 1.0); double hs_9914 = (({ Value t7535 = ({ const Value t7533 = get(q2_9855, NM(349), SITE(4955)); truthy(t7533) ? t7533 : Value(1.0); }); (num(t7535) * num(({ const Value t7534 = get(q2_9855, NM(739), SITE(4956)); truthy(t7534) ? t7534 : Value(1.0); }))); }) * (young_9860 ? 1.24 : 1.0)); double tug_9915 = ((less(eat_9888, Value(0.6), 1) && !truthy(get(q2_9855, NM(724), SITE(4957)))) ? (0.02 * num(({ const Value t7536[] = {add(Value((num(T4_9862) * 3.1)), id_9861)}; call(G.sin3_688, undefined, t7536, uint32_t(1)); }))) : 0.0);
Value N8_9916 = listed({add(({ const Value t7537[] = {element(N0_9912, 0.0), add(element(get(q2_9855, NM(738), SITE(4958)), 0.0), Value((truthy(rise_9897) ? 0.02 : 0.0))), ({ const Value t7538[] = {eat_9888, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7538, uint32_t(3)); })}; call(G.mix_26, undefined, t7537, uint32_t(3)); }), Value(tug_9915)), ({ const Value t7539[] = {add(element(N0_9912, 1.0), Value(nod_9909)), add(Ny_9913, Value((truthy(rise_9897) ? (rise_9897 * 0.6) : 0.0))), eat_9888}; call(G.mix_26, undefined, t7539, uint32_t(3)); })});
if ((less(eat_9888, Value(0.0), 1) && less(eat_9888, Value(1.0), 0))) {
(void)({ const Value t7540 = N8_9916; const Value t7541 = Value(0.0); const Value t7542 = element(t7540, t7541); const Value t7543 = add(t7542, Value((0.16 * num(({ const Value t7544[] = {Value((num(eat_9888) * num(G.PI4_697)))}; call(G.sin3_688, undefined, t7544, uint32_t(1)); }))))); put(t7540, t7541, t7543); t7543; });
}
if (truthy(sit2_9898)) {
{
(void)({ const Value t7545 = N8_9916; const Value t7546 = Value(0.0); const Value t7547 = element(t7545, t7546); const Value t7548 = add(t7547, Value(({ double t7549 = (0.14 * num(sit2_9898)); (t7549 * (1.0 - num(eat_9888))); }))); put(t7545, t7546, t7548); t7548; });
(void)({ const Value t7550 = N8_9916; const Value t7551 = Value(1.0); const Value t7552 = element(t7550, t7551); const double t7553 = (num(t7552) - ({ double t7554 = (0.06 * num(sit2_9898)); (t7554 * (1.0 - num(eat_9888))); })); put(t7550, t7551, Value(t7553)); t7553; });
}
}
if ((young_9860 && !truthy(eat_9888))) {
(void)({ const Value t7555 = N8_9916; const Value t7556 = Value(1.0); const Value t7557 = element(t7555, t7556); const double t7558 = (num(t7557) - 0.04); put(t7555, t7556, Value(t7558)); t7558; });
}
if (truthy(itch_9881)) {
{
(void)({ const Value t7559 = N8_9916; const Value t7560 = Value(0.0); const Value t7561 = element(t7559, t7560); const double t7562 = (num(t7561) - (0.22 * num(itch_9881))); put(t7559, t7560, Value(t7562)); t7562; });
(void)({ const Value t7563 = N8_9916; const Value t7564 = Value(1.0); const Value t7565 = element(t7563, t7564); const double t7566 = (num(t7565) - (0.18 * num(itch_9881))); put(t7563, t7564, Value(t7566)); t7566; });
}
}
if (truthy(({ const double t7567 = down5_9895; !truthy(t7567) ? Value(t7567) : Value(less(eat_9888, Value(0.5), 1)); }))) {
(void)({ const Value t7569 = ({ const Value t7568[] = {element(N8_9916, 1.0), Value(0.3)}; call(G.max3_691, undefined, t7568, uint32_t(2)); }); put(N8_9916, Value(1.0), t7569); t7569; });
}
Value ha_9917 = add(({ Value t7573 = ({ Value t7571 = ({ const Value t7570[] = {get(q2_9855, NM(740), SITE(4959)), get(q2_9855, NM(741), SITE(4960)), eat_9888}; call(G.mix_26, undefined, t7570, uint32_t(3)); }); add(t7571, Value((truthy(itch_9881) ? ((-0.5) * num(itch_9881)) : 0.0))); }); add(t7573, Value(((((near11_9865 && !step3_9863) && !truthy(eat_9888)) && !truthy(get(q2_9855, NM(724), SITE(4961)))) ? (0.1 * num(({ const Value t7572[] = {T4_9862, id_9861, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_727, undefined, t7572, uint32_t(8)); }))) : 0.0))); }), Value(nod_9909));
Value crest2_9918 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_9921 = less(look7_9880, Value(0.5), 1); double squeeze2_9922 = (less(look7_9880, Value(0.0), 1) ? (turnd_9921 ? (0.55 + ((0.45 * (num(look7_9880) - 0.5)) * 2.0)) : (1.0 - (num(look7_9880) * 0.9))) : 1.0); Value face4_9923 = ({ const bool t7574 = turnd_9921; !t7574 ? Value(t7574) : get(q2_9855, NM(613), SITE(4962)); });




Value shadeF_9928 = ({ const Value t7575[] = {base9_9872, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7575, uint32_t(3)); });
Value toe_9930 = Value(function(w602, "toe", 1, {q2_9855, Value(reinterpret_cast<uint64_t>(c2_9849), 0), suit2_9869, L42_9878, Value(close3_9866), Value(down5_9895), o_9854, base9_9872}, 2));
Value farLegs_9931 = ({ const Value t7576 = legs_9907; ({ const Value t7577[] = {Value(function(w603, "", 1, {}, 2))}; invoke(t7576, NM(4), SITE(4963), t7577, uint32_t(1)); }); }); Value nearLegs_9932 = ({ const Value t7578 = legs_9907; ({ const Value t7579[] = {Value(function(w604, "", 1, {}, 2))}; invoke(t7578, NM(4), SITE(4964), t7579, uint32_t(1)); }); });
(void)({ const Value t7580 = shadeF_9928; set(c2_9849->v, NM(49), t7580, SITE(4965)); t7580; });
(void)({ const Value t7581 = c2_9849->v; invoke(t7581, NM(132), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7582 = farLegs_9931; ({ const Value t7583[] = {leg3_9908}; invoke(t7582, NM(12), SITE(4967), t7583, uint32_t(1)); }); });
if (fine_9864) {
{
(void)({ Value t7585 = c2_9849->v; ({ const double t7584 = (num(al_9887) * 0.55); set(t7585, NM(151), Value(t7584), SITE(4968)); t7584; }); });
(void)({ const Value t7586 = line8_9868; set(c2_9849->v, NM(131), t7586, SITE(4969)); t7586; });
(void)({ const double t7587 = (lw_9867 * 2.0); set(c2_9849->v, NM(135), Value(t7587), SITE(4970)); t7587; });
(void)({ const Value t7588 = c2_9849->v; invoke(t7588, NM(136), SITE(4971), nullptr, uint32_t(0)); });
(void)({ const Value t7589 = al_9887; set(c2_9849->v, NM(151), t7589, SITE(4972)); t7589; });
}
}
(void)({ const Value t7590 = c2_9849->v; invoke(t7590, NM(134), SITE(4973), nullptr, uint32_t(0)); });
if ((fine_9864 && !equal(L42_9878, base9_9872))) {
(void)f601(farLegs_9931, ({ const Value t7591[] = {L42_9878, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7591, uint32_t(3)); }), c2_9849);
}
if (fine_9864) {
(void)({ const Value t7592 = farLegs_9931; ({ const Value t7593[] = {toe_9930}; invoke(t7592, NM(12), SITE(4974), t7593, uint32_t(1)); }); });
}




if (truthy(({ const Value t7595 = ({ const Value t7594 = get(q2_9855, NM(724), SITE(4975)); !truthy(t7594) ? t7594 : Value(!truthy(suit2_9869)); }); !truthy(t7595) ? t7595 : Value((px3_9859 > 9.0)); }))) {
(void)f608(true, other2_9874, c2_9849, farLegs_9931, nearLegs_9932, young_9860, bob_9894, eat_9888, tilt2_9899, drop2_9896, fine_9864, near11_9865, R3_9904, crest2_9918, C3_9911, N8_9916, ha_9917, hs_9914);
}
if (truthy(({ const Value t7596 = suit2_9869; !truthy(t7596) ? t7596 : Value(near11_9865); }))) {
(void)f601(farLegs_9931, get(suit2_9869, NM(742), SITE(4976)), c2_9849);
}
(void)f600(q2_9855, R3_9904, step3_9863, ph_9889, T4_9862, id_9861, fine_9864, itch_9881, o_9854, tilt2_9899, m3_9858, base9_9872, c2_9849, pat_9873, other2_9874, al_9887, line8_9868, lw_9867, near11_9865);
if (truthy(({ const Value t7602 = ({ const Value t7600 = ({ const Value t7599 = ({ const Value t7598 = ({ const Value t7597 = get(q2_9855, NM(743), SITE(4977)); !truthy(t7597) ? t7597 : Value(fine_9864); }); !truthy(t7598) ? t7598 : Value(!young_9860); }); !truthy(t7599) ? t7599 : Value(!truthy(suit2_9869)); }); !truthy(t7600) ? t7600 : Value(!truthy(down5_9895)); }); !truthy(t7602) ? t7602 : Value(less(({ const Value t7601[] = {id_9861, Value(49.0)}; call(G.hash_29, undefined, t7601, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7603 = listOf(get(q2_9855, NM(743), SITE(4978))); Value X_10113 = element(t7603, 0.0); Value Y_10114 = element(t7603, 1.0); Value a2_10115 = element(t7603, 2.0); Value b_10116 = element(t7603, 3.0);
(void)f594(Value(function(w611, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), X_10113, Y_10114, a2_10115, b_10116, pale2_9877, Value(near11_9865)}, 2)), c2_9849, tilt2_9899, drop2_9896, bob_9894, px0_9900, py0_9901);
}
}
(void)f595(Value(function(w612, "", 0, {face4_9923, q2_9855, hcol_9875, Value(flick22_9885), Value(flick3_9884), ha_9917, Value(step3_9863), Value(ph_9889), eat_9888, Value(reinterpret_cast<uint64_t>(c2_9849), 0), Value(near11_9865), al_9887, line8_9868, Value(lw_9867), Value(hs_9914), Value(young_9860), o_9854, Value(m3_9858), Value(close3_9866), id_9861}, 2)), c2_9849, N8_9916, face4_9923, squeeze2_9922, hs_9914, ha_9917);

if (fine_9864) {
{
(void)({ Value t7605 = c2_9849->v; ({ const double t7604 = (num(al_9887) * 0.72); set(t7605, NM(151), Value(t7604), SITE(4979)); t7604; }); });
(void)({ const Value t7606 = line8_9868; set(c2_9849->v, NM(131), t7606, SITE(4980)); t7606; });
(void)({ const double t7607 = (lw_9867 * 2.0); set(c2_9849->v, NM(135), Value(t7607), SITE(4981)); t7607; });
(void)({ const Value t7608 = c2_9849->v; invoke(t7608, NM(132), SITE(4982), nullptr, uint32_t(0)); });
(void)({ const Value t7609 = nearLegs_9932; ({ const Value t7610[] = {leg3_9908}; invoke(t7609, NM(12), SITE(4983), t7610, uint32_t(1)); }); });
(void)f593(N8_9916, W6_9910, C3_9911, q2_9855, young_9860, eat_9888, R3_9904, crest2_9918, c2_9849);
(void)({ const Value t7611 = c2_9849->v; invoke(t7611, NM(136), SITE(4984), nullptr, uint32_t(0)); });
(void)f594(Value(function(w614, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), q2_9855}, 2)), c2_9849, tilt2_9899, drop2_9896, bob_9894, px0_9900, py0_9901);
(void)f595(Value(function(w615, "", 0, {face4_9923, Value(reinterpret_cast<uint64_t>(c2_9849), 0), q2_9855}, 2)), c2_9849, N8_9916, face4_9923, squeeze2_9922, hs_9914, ha_9917);
(void)({ const Value t7612 = al_9887; set(c2_9849->v, NM(151), t7612, SITE(4985)); t7612; });
}
}
Value nc_9938 = ((equal(pat_9873, TX(425)) && !truthy(get(q2_9855, NM(744), SITE(4987)))) ? other2_9874 : (truthy(({ const bool t7613 = (equal(pat_9873, TX(426)) || equal(pat_9873, TX(439))); t7613 ? Value(t7613) : get(q2_9855, NM(724), SITE(4986)); })) ? other2_9874 : base9_9872));
Value lc_9939 = (truthy(({ const Value t7615 = ({ const Value t7614 = get(q2_9855, NM(744), SITE(4988)); !truthy(t7614) ? t7614 : Value(!truthy(suit2_9869)); }); !truthy(t7615) ? t7615 : Value(equal(pat_9873, TX(425))); })) ? other2_9874 : base9_9872);
if (truthy(({ const bool t7616 = equal(nc_9938, base9_9872); t7616 ? Value(t7616) : get(q2_9855, NM(724), SITE(4989)); }))) {
(void)f616(c2_9849, nc_9938, N8_9916, W6_9910, C3_9911, q2_9855, young_9860, eat_9888, R3_9904, crest2_9918);
}
if (equal(lc_9939, base9_9872)) {
(void)f617(c2_9849, nearLegs_9932, leg3_9908, lc_9939);
}
(void)f594(Value(function(w620, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), name_9850, base9_9872, other2_9874, pat_9873, Value(fine_9864), Value(close3_9866), id_9861, given2_9871, suit2_9869, Value(drop2_9896), q2_9855, o_9854, Value(m3_9858)}, 2)), c2_9849, tilt2_9899, drop2_9896, bob_9894, px0_9900, py0_9901);
if ((!equal(nc_9938, base9_9872) && !truthy(get(q2_9855, NM(724), SITE(4990))))) {
(void)f616(c2_9849, nc_9938, N8_9916, W6_9910, C3_9911, q2_9855, young_9860, eat_9888, R3_9904, crest2_9918);
}
if (!equal(lc_9939, base9_9872)) {
(void)f617(c2_9849, nearLegs_9932, leg3_9908, lc_9939);
}
if ((fine_9864 && !truthy(suit2_9869))) {
{
if (((((equal(pat_9873, TX(440)) && less(({ const Value t7617[] = {id_9861, Value(44.0)}; call(G.hash_29, undefined, t7617, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_9873, TX(441))) || equal(pat_9873, TX(442))) || equal(pat_9873, TX(443)))) {
{
(void)({ const Value t7618 = c2_9849->v; invoke(t7618, NM(132), SITE(4991), nullptr, uint32_t(0)); });
Value a2_10128 = listed({({ const Value t7619[] = {element(C3_9911, 0.0), element(N8_9916, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7619, uint32_t(3)); }), ({ const Value t7620[] = {element(C3_9911, 1.0), element(N8_9916, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7620, uint32_t(3)); })});
(void)({ const Value t7621 = c2_9849->v; ({ const Value t7622[] = {Value((num(element(a2_10128, 0.0)) - 0.02)), element(a2_10128, 1.0), Value(0.06), Value(0.16), Value(({ Value t7626 = ({ const Value t7623[] = {Value(({ Value t7624 = element(N8_9916, 1.0); (num(t7624) - num(element(C3_9911, 1.0))); })), Value(({ Value t7625 = element(N8_9916, 0.0); (num(t7625) - num(element(C3_9911, 0.0))); }))}; call(G.atan2_694, undefined, t7623, uint32_t(2)); }); (num(t7626) - (num(G.PI4_697) / 2.0)); })), Value(0.0), Value(G.TAU15_687)}; invoke(t7621, NM(133), SITE(4992), t7622, uint32_t(7)); }); });
(void)({ const Value t7627 = other2_9874; set(c2_9849->v, NM(49), t7627, SITE(4993)); t7627; });
(void)({ const Value t7628 = c2_9849->v; invoke(t7628, NM(134), SITE(4994), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7630 = fine_9864; !t7630 ? Value(t7630) : ({ const bool t7629 = !equal(L42_9878, base9_9872); t7629 ? Value(t7629) : suit2_9869; }); }))) {
(void)f601(nearLegs_9932, (truthy(suit2_9869) ? get(suit2_9869, NM(742), SITE(4995)) : L42_9878), c2_9849);
}
if (fine_9864) {
{
Value g2_10129 = ({ const Value t7631 = c2_9849->v; ({ const Value t7632[] = {Value(0.0), ({ const Value t7633[] = {Value(0.2), Value(((num(element(get(q2_9855, NM(733), SITE(4996)), 1.0)) * 0.95) - drop2_9896))}; call(G.max3_691, undefined, t7633, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7631, NM(225), SITE(4997), t7632, uint32_t(4)); }); });
(void)({ const Value t7634 = g2_10129; ({ const Value t7635[] = {Value(0.0), TX(444)}; invoke(t7634, NM(226), SITE(4998), t7635, uint32_t(2)); }); });
(void)({ const Value t7636 = g2_10129; ({ const Value t7637[] = {Value(1.0), TX(445)}; invoke(t7636, NM(226), SITE(4999), t7637, uint32_t(2)); }); });
(void)({ const Value t7638 = g2_10129; set(c2_9849->v, NM(49), t7638, SITE(5000)); t7638; });
(void)({ const Value t7639 = c2_9849->v; invoke(t7639, NM(132), SITE(5001), nullptr, uint32_t(0)); });
(void)({ const Value t7640 = nearLegs_9932; ({ const Value t7641[] = {leg3_9908}; invoke(t7640, NM(12), SITE(5002), t7641, uint32_t(1)); }); });
(void)({ const Value t7642 = c2_9849->v; invoke(t7642, NM(134), SITE(5003), nullptr, uint32_t(0)); });
}
}
if (fine_9864) {
(void)({ const Value t7643 = nearLegs_9932; ({ const Value t7644[] = {toe_9930}; invoke(t7643, NM(12), SITE(5004), t7644, uint32_t(1)); }); });
}
if (truthy(({ const Value t7646 = ({ const Value t7645 = get(q2_9855, NM(744), SITE(5005)); !truthy(t7645) ? t7645 : Value(fine_9864); }); !truthy(t7646) ? t7646 : Value(less(get(q2_9855, NM(744), SITE(5006)), Value(0.5), 1)); }))) {
{
(void)({ const Value t7647 = c2_9849->v; invoke(t7647, NM(132), SITE(5007), nullptr, uint32_t(0)); });
double n3_10130 = 9.0;
{ double i_10131 = 0.0;
for (; (i_10131 < n3_10130); (i_10131 = (i_10131 + 1.0))) {
{
double f3_10132 = (i_10131 / (n3_10130 - 1.0)); double w_10133 = ({ Value t7650 = ({ const Value t7649[] = {Value(0.17), Value((num(get(q2_9855, NM(745), SITE(5008))) * 1.1)), Value(f3_10132)}; call(G.mix_26, undefined, t7649, uint32_t(3)); }); (num(t7650) * (truthy(double(i32(i_10131) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t7651 = c2_9849->v; ({ const Value t7652[] = {add(({ const Value t7653[] = {Value((num(({ Value t7654 = element(W6_9910, 0.0); add(t7654, element(C3_9911, 0.0)); })) / 2.0)), Value((num(element(N8_9916, 0.0)) - 0.02)), Value(f3_10132)}; call(G.mix_26, undefined, t7653, uint32_t(3)); }), Value(w_10133)), ({ const Value t7655[] = {Value(((num(({ Value t7656 = element(W6_9910, 1.0); add(t7656, element(C3_9911, 1.0)); })) / 2.0) + 0.04)), element(N8_9916, 1.0), Value(f3_10132)}; call(G.mix_26, undefined, t7655, uint32_t(3)); })}; invoke(t7651, NM(139), SITE(5009), t7652, uint32_t(2)); }); });
(void)({ const Value t7657 = c2_9849->v; ({ const Value t7658[] = {({ const Value t7659[] = {Value((num(({ Value t7660 = element(W6_9910, 0.0); add(t7660, element(C3_9911, 0.0)); })) / 2.0)), Value((num(element(N8_9916, 0.0)) - 0.02)), Value(f3_10132)}; call(G.mix_26, undefined, t7659, uint32_t(3)); }), ({ const Value t7661[] = {Value(((num(({ Value t7662 = element(W6_9910, 1.0); add(t7662, element(C3_9911, 1.0)); })) / 2.0) + 0.04)), element(N8_9916, 1.0), Value(f3_10132)}; call(G.mix_26, undefined, t7661, uint32_t(3)); }), Value(w_10133), Value(0.0), Value(G.TAU15_687)}; invoke(t7657, NM(146), SITE(5010), t7658, uint32_t(5)); }); });
}
} }
(void)({ const Value t7663 = base9_9872; set(c2_9849->v, NM(49), t7663, SITE(5011)); t7663; });
(void)({ const Value t7664 = c2_9849->v; invoke(t7664, NM(134), SITE(5012), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7666 = ({ const Value t7665 = get(q2_9855, NM(746), SITE(5013)); !truthy(t7665) ? t7665 : Value(fine_9864); }); !truthy(t7666) ? t7666 : Value(!truthy(suit2_9869)); }))) {
{
double n3_10134 = 8.0; Value mc_10135 = (equal(pat_9873, TX(447)) ? other2_9874 : ({ const Value t7667[] = {base9_9872, TX(446), Value((equal(pat_9873, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t7667, uint32_t(3)); })); bool brush2_10136 = equal(get(q2_9855, NM(746), SITE(5014)), TX(448)); double dx_10138 = ({ Value t7668 = element(crest2_9918, 4.0); (num(t7668) - num(element(crest2_9918, 0.0))); }); double dy_10139 = ({ Value t7669 = element(crest2_9918, 5.0); (num(t7669) - num(element(crest2_9918, 1.0))); }); Value l_10140 = ({ const Value t7671 = ({ const Value t7670[] = {Value(dx_10138), Value(dy_10139)}; call(G.hypot3_695, undefined, t7670, uint32_t(2)); }); truthy(t7671) ? t7671 : Value(1.0); }); double ux_10141 = ((-dy_10139) / num(l_10140)); double uy_10142 = (dx_10138 / num(l_10140));
(void)({ const Value t7672 = c2_9849->v; invoke(t7672, NM(132), SITE(5015), nullptr, uint32_t(0)); });
{ double i_10145 = 0.0;
for (; (i_10145 <= n3_10134); (i_10145 = (i_10145 + 1.0))) {
{
Value p_10146 = f622((1.02 - ((0.74 * i_10145) / n3_10134)), crest2_9918); double k2_10147 = (brush2_10136 ? (0.05 * num(({ const Value t7674[] = {Value(({ Value t7675 = G.PI4_697; (num(t7675) * (0.12 + ((0.8 * i_10145) / n3_10134))); }))}; call(G.sin3_688, undefined, t7674, uint32_t(1)); }))) : 0.012);
(void)({ const Value t7676 = c2_9849->v; const Value t7677 = element(t7676, (truthy(i_10145) ? TX(87) : TX(88))); ({ const Value t7678[] = {add(element(p_10146, 0.0), Value((ux_10141 * k2_10147))), add(element(p_10146, 1.0), Value((uy_10142 * k2_10147)))}; call(t7677, t7676, t7678, uint32_t(2)); }); });
}
} }
{ double i_10148 = n3_10134;
for (; (i_10148 >= 0.0); (i_10148 = (i_10148 - 1.0))) {
{
Value p_10149 = f622((1.02 - ((0.74 * i_10148) / n3_10134)), crest2_9918); Value f3_10150 = ({ const Value t7680[] = {Value(({ Value t7681 = G.PI4_697; (num(t7681) * (0.1 + ((0.82 * i_10148) / n3_10134))); }))}; call(G.sin3_688, undefined, t7680, uint32_t(1)); }); double k2_10151 = (brush2_10136 ? 0.015 : ({ double t7682 = (0.12 * num(f3_10150)); (t7682 + ((0.025 * double(i32(i_10148) & i32(1.0))) * num(f3_10150))); }));
(void)({ const Value t7683 = c2_9849->v; ({ const Value t7684[] = {Value(({ double t7687 = (num(element(p_10149, 0.0)) - ((ux_10141 * k2_10151) * 0.8)); (t7687 + (brush2_10136 ? 0.0 : (0.008 * num(({ const Value t7685[] = {Value(({ double t7686 = (num(T4_9862) * 2.0); (t7686 + i_10148); }))}; call(G.sin3_688, undefined, t7685, uint32_t(1)); }))))); })), Value(({ double t7688 = (num(element(p_10149, 1.0)) - ((uy_10142 * k2_10151) * 0.8)); (t7688 - (brush2_10136 ? 0.0 : (0.05 * num(f3_10150)))); }))}; invoke(t7683, NM(138), SITE(5016), t7684, uint32_t(2)); }); });
}
} }
(void)({ const Value t7689 = c2_9849->v; invoke(t7689, NM(137), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7690 = mc_10135; set(c2_9849->v, NM(49), t7690, SITE(5018)); t7690; });
(void)({ const Value t7691 = c2_9849->v; invoke(t7691, NM(134), SITE(5019), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7692 = get(q2_9855, NM(747), SITE(5020)); !truthy(t7692) ? t7692 : Value(fine_9864); }))) {
{
(void)({ const Value t7693 = c2_9849->v; invoke(t7693, NM(132), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t7694 = c2_9849->v; ({ const Value t7695[] = {({ const Value t7696[] = {element(C3_9911, 0.0), element(N8_9916, 0.0), Value(0.75)}; call(G.mix_26, undefined, t7696, uint32_t(3)); }), Value((num(({ const Value t7697[] = {element(C3_9911, 1.0), element(N8_9916, 1.0), Value(0.75)}; call(G.mix_26, undefined, t7697, uint32_t(3)); })) - 0.02))}; invoke(t7694, NM(139), SITE(5022), t7695, uint32_t(2)); }); });
{ double i_10152 = 0.0;
for (; (i_10152 < 6.0); (i_10152 = (i_10152 + 1.0))) {
{
double f3_10153 = (0.72 - (i_10152 * 0.13));
(void)({ const Value t7699 = c2_9849->v; ({ const Value t7700[] = {add(({ const Value t7701[] = {element(C3_9911, 0.0), element(N8_9916, 0.0), Value(f3_10153)}; call(G.mix_26, undefined, t7701, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t7702[] = {element(C3_9911, 1.0), element(N8_9916, 1.0), Value(f3_10153)}; call(G.mix_26, undefined, t7702, uint32_t(3)); })) - 0.1))}; invoke(t7699, NM(138), SITE(5023), t7700, uint32_t(2)); }); });
(void)({ const Value t7703 = c2_9849->v; ({ const Value t7704[] = {Value((num(({ const Value t7705[] = {element(C3_9911, 0.0), element(N8_9916, 0.0), Value((f3_10153 - 0.07))}; call(G.mix_26, undefined, t7705, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t7706[] = {element(C3_9911, 1.0), element(N8_9916, 1.0), Value((f3_10153 - 0.07))}; call(G.mix_26, undefined, t7706, uint32_t(3)); })) - 0.02))}; invoke(t7703, NM(138), SITE(5024), t7704, uint32_t(2)); }); });
}
} }
(void)({ const Value t7707 = c2_9849->v; invoke(t7707, NM(137), SITE(5025), nullptr, uint32_t(0)); });
(void)({ const Value t7708 = other2_9874; set(c2_9849->v, NM(49), t7708, SITE(5026)); t7708; });
(void)({ const Value t7709 = c2_9849->v; invoke(t7709, NM(134), SITE(5027), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7711 = ({ const Value t7710 = get(q2_9855, NM(724), SITE(5028)); !truthy(t7710) ? t7710 : Value(!truthy(suit2_9869)); }); !truthy(t7711) ? t7711 : Value((px3_9859 > 9.0)); }))) {
(void)f608(false, other2_9874, c2_9849, farLegs_9931, nearLegs_9932, young_9860, bob_9894, eat_9888, tilt2_9899, drop2_9896, fine_9864, near11_9865, R3_9904, crest2_9918, C3_9911, N8_9916, ha_9917, hs_9914);
}
if (truthy(({ const Value t7712 = get(q2_9855, NM(748), SITE(5029)); !truthy(t7712) ? t7712 : Value(!truthy(suit2_9869)); }))) {
(void)f594(Value(function(w623, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), o_9854, line8_9868, Value(lw_9867)}, 2)), c2_9849, tilt2_9899, drop2_9896, bob_9894, px0_9900, py0_9901);
}
if (truthy(({ const Value t7713 = get(q2_9855, NM(749), SITE(5030)); !truthy(t7713) ? t7713 : Value(!truthy(suit2_9869)); }))) {
{
(void)({ const Value t7714 = base9_9872; set(c2_9849->v, NM(49), t7714, SITE(5031)); t7714; });
for (Walk t7715(legs_9907); t7715.next();) { Value l_10154 = t7715.now();
{
(void)({ const Value t7716 = c2_9849->v; invoke(t7716, NM(132), SITE(5032), nullptr, uint32_t(0)); });
(void)({ const Value t7717 = c2_9849->v; ({ const Value t7718[] = {element(element(get(l_10154, NM(571), SITE(5033)), 3.0), 0.0), add(element(element(get(l_10154, NM(571), SITE(5034)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_687)}; invoke(t7717, NM(146), SITE(5035), t7718, uint32_t(5)); }); });
(void)({ Value t7720 = c2_9849->v; ({ const Value t7719 = (truthy(get(l_10154, NM(305), SITE(5036))) ? shadeF_9928 : base9_9872); set(t7720, NM(49), t7719, SITE(5037)); t7719; }); });
(void)({ const Value t7721 = c2_9849->v; invoke(t7721, NM(134), SITE(5038), nullptr, uint32_t(0)); });
if ((near11_9865 && !truthy(get(l_10154, NM(305), SITE(5039))))) {
{
(void)({ Value t7723 = c2_9849->v; ({ const double t7722 = (num(al_9887) * 0.4); set(t7723, NM(151), Value(t7722), SITE(5040)); t7722; }); });
(void)({ const Value t7724 = line8_9868; set(c2_9849->v, NM(131), t7724, SITE(5041)); t7724; });
(void)({ const double t7725 = lw_9867; set(c2_9849->v, NM(135), Value(t7725), SITE(5042)); t7725; });
(void)({ const Value t7726 = c2_9849->v; invoke(t7726, NM(136), SITE(5043), nullptr, uint32_t(0)); });
(void)({ const Value t7727 = al_9887; set(c2_9849->v, NM(151), t7727, SITE(5044)); t7727; });
}
}
}
}
(void)({ const Value t7728 = base9_9872; set(c2_9849->v, NM(49), t7728, SITE(5045)); t7728; });
(void)({ const Value t7729 = c2_9849->v; invoke(t7729, NM(132), SITE(5046), nullptr, uint32_t(0)); });
for (Walk t7730(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t7730.next();) { const Value t7731 = listOf(t7730.now()); Value X_10155 = element(t7731, 0.0); Value Y_10156 = element(t7731, 1.0); Value r_10157 = element(t7731, 2.0);
{
Value p_10158 = ({ const Value t7732[] = {X_10155, Y_10156}; call(R3_9904, undefined, t7732, uint32_t(2)); });
(void)({ const Value t7733 = c2_9849->v; ({ const Value t7734[] = {add(element(p_10158, 0.0), r_10157), element(p_10158, 1.0)}; invoke(t7733, NM(139), SITE(5047), t7734, uint32_t(2)); }); });
(void)({ const Value t7735 = c2_9849->v; ({ const Value t7736[] = {element(p_10158, 0.0), element(p_10158, 1.0), r_10157, Value(0.0), Value(G.TAU15_687)}; invoke(t7735, NM(146), SITE(5048), t7736, uint32_t(5)); }); });
}
}
(void)({ const Value t7737 = c2_9849->v; invoke(t7737, NM(134), SITE(5049), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9869)) {
(void)f594(Value(function(w624, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), suit2_9869, Value(fine_9864)}, 2)), c2_9849, tilt2_9899, drop2_9896, bob_9894, px0_9900, py0_9901);
}
if (truthy(({ const Value t7738 = get(q2_9855, NM(750), SITE(5050)); !truthy(t7738) ? t7738 : get(o_9854, NM(751), SITE(5051)); }))) {
{
Value X_10160 = ({ const Value t7739[] = {element(C3_9911, 0.0), element(N8_9916, 0.0), Value(0.62)}; call(G.mix_26, undefined, t7739, uint32_t(3)); }); Value Y_10161 = ({ const Value t7740[] = {element(C3_9911, 1.0), element(N8_9916, 1.0), Value(0.62)}; call(G.mix_26, undefined, t7740, uint32_t(3)); });
(void)({ Value t7743 = c2_9849->v; ({ const Value t7742 = ({ const Value t7741[] = {get(o_9854, NM(751), SITE(5052)), TX(449), Value(0.7)}; call(G.blend2_702, undefined, t7741, uint32_t(3)); }); set(t7743, NM(131), t7742, SITE(5053)); t7742; }); });
(void)({ const double t7744 = 0.035; set(c2_9849->v, NM(135), Value(t7744), SITE(5054)); t7744; });
(void)({ const Value t7745 = c2_9849->v; invoke(t7745, NM(132), SITE(5055), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_9849->v; ({ const Value t7747[] = {Value((num(({ const Value t7748[] = {element(W6_9910, 0.0), element(N8_9916, 0.0), Value(0.7)}; call(G.mix_26, undefined, t7748, uint32_t(3)); })) - 0.0)), add(({ const Value t7749[] = {element(W6_9910, 1.0), element(N8_9916, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7749, uint32_t(3)); }), Value(0.06))}; invoke(t7746, NM(139), SITE(5056), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = c2_9849->v; ({ const Value t7751[] = {add(X_10160, Value(0.02)), Value((num(Y_10161) - 0.02))}; invoke(t7750, NM(138), SITE(5057), t7751, uint32_t(2)); }); });
(void)({ const Value t7752 = c2_9849->v; invoke(t7752, NM(136), SITE(5058), nullptr, uint32_t(0)); });
(void)({ const Value t7753 = c2_9849->v; invoke(t7753, NM(132), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7754 = c2_9849->v; ({ const Value t7755[] = {Value((num(X_10160) - 0.03)), Value((num(Y_10161) - 0.02))}; invoke(t7754, NM(139), SITE(5060), t7755, uint32_t(2)); }); });
(void)({ const Value t7756 = c2_9849->v; ({ const Value t7757[] = {add(X_10160, Value(0.05)), Value((num(Y_10161) - 0.02))}; invoke(t7756, NM(138), SITE(5061), t7757, uint32_t(2)); }); });
(void)({ const Value t7758 = c2_9849->v; ({ const Value t7759[] = {add(X_10160, Value(0.075)), Value((num(Y_10161) - 0.13))}; invoke(t7758, NM(138), SITE(5062), t7759, uint32_t(2)); }); });
(void)({ const Value t7760 = c2_9849->v; ({ const Value t7761[] = {Value((num(X_10160) - 0.055)), Value((num(Y_10161) - 0.13))}; invoke(t7760, NM(138), SITE(5063), t7761, uint32_t(2)); }); });
(void)({ const Value t7762 = c2_9849->v; invoke(t7762, NM(137), SITE(5064), nullptr, uint32_t(0)); });
(void)({ Value t7764 = c2_9849->v; ({ const Value t7763 = get(o_9854, NM(751), SITE(5065)); set(t7764, NM(49), t7763, SITE(5066)); t7763; }); });
(void)({ const Value t7765 = c2_9849->v; invoke(t7765, NM(134), SITE(5067), nullptr, uint32_t(0)); });
if (fine_9864) {
{
(void)({ const Value t7766 = line8_9868; set(c2_9849->v, NM(131), t7766, SITE(5068)); t7766; });
(void)({ const double t7767 = lw_9867; set(c2_9849->v, NM(135), Value(t7767), SITE(5069)); t7767; });
(void)({ const Value t7768 = c2_9849->v; invoke(t7768, NM(136), SITE(5070), nullptr, uint32_t(0)); });
}
}
}
}
(void)f595(Value(function(w625, "", 0, {q2_9855, Value(near11_9865), Value(px3_9859), Value(blink2_9882), Value(reinterpret_cast<uint64_t>(c2_9849), 0), ink_9876, hcol_9875, pat_9873, face4_9923, Value(fine_9864), al_9887, line8_9868, Value(lw_9867), Value(hs_9914), id_9861, o_9854, pale2_9877, other2_9874, base9_9872, chew_9883, Value(young_9860), suit2_9869, T4_9862, itch_9881, eat_9888, name_9850, given2_9871, Value(m3_9858), Value(close3_9866), Value(flick22_9885), Value(flick3_9884), ha_9917, Value(step3_9863), Value(ph_9889)}, 2)), c2_9849, N8_9916, face4_9923, squeeze2_9922, hs_9914, ha_9917);
(void)({ const Value t7769 = c2_9849->v; invoke(t7769, NM(61), SITE(5071), nullptr, uint32_t(0)); });
return undefined;
}
// mane 23284
Value f608(bool far6_10091, Value other2_9874, Box* c2_9849, Value farLegs_9931, Value nearLegs_9932, bool young_9860, double bob_9894, Value eat_9888, double tilt2_9899, double drop2_9896, bool fine_9864, bool near11_9865, Value R3_9904, Value crest2_9918, Value C3_9911, Value N8_9916, Value ha_9917, double hs_9914) { Globals& G = *now_; 
(void)({ Value t8211 = c2_9849->v; ({ const Value t8210 = ({ const Value t8209[] = {other2_9874, TX(438), Value((far6_10091 ? 0.34 : 0.0))}; call(G.blend2_702, undefined, t8209, uint32_t(3)); }); set(t8211, NM(49), t8210, SITE(5331)); t8210; }); });
for (Walk t8212((far6_10091 ? farLegs_9931 : nearLegs_9932)); t8212.next();) { Value l_10092 = t8212.now();
if (!truthy(get(l_10092, NM(752), SITE(5332)))) {
{
const Value t8213 = listOf(listed({element(get(l_10092, NM(571), SITE(5333)), 0.0), element(get(l_10092, NM(571), SITE(5334)), 1.0), element(get(l_10092, NM(571), SITE(5335)), 2.0)})); Value a2_10093 = element(t8213, 0.0); Value b_10094 = element(t8213, 1.0); Value k2_10095 = element(t8213, 2.0); Value x2_10096 = ({ const Value t8214[] = {element(k2_10095, 0.0), element(element(get(l_10092, NM(571), SITE(5336)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8214, uint32_t(3)); }); Value y2_10097 = ({ const Value t8215[] = {element(k2_10095, 1.0), element(element(get(l_10092, NM(571), SITE(5337)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8215, uint32_t(3)); }); double w_10098 = (young_9860 ? 0.7 : 1.0);
(void)({ const Value t8216 = c2_9849->v; invoke(t8216, NM(132), SITE(5338), nullptr, uint32_t(0)); });
(void)({ const Value t8217 = c2_9849->v; ({ const Value t8218[] = {element(a2_10093, 0.0), add(element(a2_10093, 1.0), Value(0.16))}; invoke(t8217, NM(139), SITE(5339), t8218, uint32_t(2)); }); });
(void)({ const Value t8219 = c2_9849->v; ({ const Value t8220[] = {Value((num(element(a2_10093, 0.0)) - 0.13)), add(element(a2_10093, 1.0), Value(0.12)), Value((num(element(b_10094, 0.0)) - (0.13 * w_10098))), element(b_10094, 1.0), Value((num(x2_10096) - (0.08 * w_10098))), add(y2_10097, Value(0.03))}; invoke(t8219, NM(334), SITE(5340), t8220, uint32_t(6)); }); });
(void)f606(listed({listed({Value((num(x2_10096) - (0.08 * w_10098))), add(y2_10097, Value(0.03))}), listed({add(x2_10096, Value((0.075 * w_10098))), add(y2_10097, Value(0.03))})}), (0.07 * w_10098), 0.05, c2_9849);
(void)({ const Value t8221 = c2_9849->v; ({ const Value t8222[] = {add(element(b_10094, 0.0), Value((0.13 * w_10098))), element(b_10094, 1.0), add(element(a2_10093, 0.0), Value(0.13)), add(element(a2_10093, 1.0), Value(0.12)), element(a2_10093, 0.0), add(element(a2_10093, 1.0), Value(0.16))}; invoke(t8221, NM(334), SITE(5341), t8222, uint32_t(6)); }); });
(void)({ const Value t8223 = c2_9849->v; invoke(t8223, NM(137), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8224 = c2_9849->v; invoke(t8224, NM(134), SITE(5343), nullptr, uint32_t(0)); });
}
}
}
if (far6_10091) {
return undefined;
}
(void)({ const Value t8225 = c2_9849->v; invoke(t8225, NM(54), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8226 = c2_9849->v; ({ const Value t8227[] = {Value(0.0), Value(bob_9894)}; invoke(t8226, NM(153), SITE(5345), t8227, uint32_t(2)); }); });
(void)({ const Value t8228[] = {c2_9849->v, glue({TX(469), other2_9874, TX(470), ({ const Value t8229 = eat_9888; ({ const Value t8230[] = {Value(3.0)}; invoke(t8229, NM(145), SITE(5346), t8230, uint32_t(1)); }); }), TX(470), ({ const Value t8231 = Value(tilt2_9899); ({ const Value t8232[] = {Value(3.0)}; invoke(t8231, NM(145), SITE(5347), t8232, uint32_t(1)); }); }), TX(470), ({ const Value t8233 = Value(drop2_9896); ({ const Value t8234[] = {Value(2.0)}; invoke(t8233, NM(145), SITE(5348), t8234, uint32_t(1)); }); }), TX(470), Value(young_9860), Value(fine_9864), Value(near11_9865)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f618(Value(function(w609, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), Value(bob_9894), other2_9874, R3_9904, Value(young_9860), crest2_9918, C3_9911, Value(fine_9864), Value(drop2_9896), Value(near11_9865), N8_9916, ha_9917, Value(hs_9914)}, 2)), c2_9849)}; call(G.still3_708, undefined, t8228, uint32_t(4)); });
(void)({ const Value t8235 = c2_9849->v; invoke(t8235, NM(61), SITE(5349), nullptr, uint32_t(0)); });
return undefined;
}
// function 24812
Value w657(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10424 = c.fn->held_()[0]; Box* A3_10454 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10426 = c.fn->held_()[2]; Box* c2_10419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10432 = c.fn->held_()[4]; const Value base9_10429 = c.fn->held_()[5]; const Value m0_10422 = c.fn->held_()[6]; const Value skin2_10437 = c.fn->held_()[7]; const Value near11_10431 = c.fn->held_()[8];   
if (truthy(get(q2_10424, NM(747), SITE(6431)))) {
{
(void)({ Value t10032 = c2_10419->v; ({ const double t10031 = ({ Value t10030 = A3_10454->v; (num(t10030) * num(get(K_10426, NM(160), SITE(6432)))); }); set(t10032, NM(151), Value(t10031), SITE(6433)); t10031; }); });
(void)({ Value t10034 = c2_10419->v; ({ const Value t10033 = get(K_10426, NM(195), SITE(6434)); set(t10034, NM(131), t10033, SITE(6435)); t10033; }); });
(void)({ Value t10036 = c2_10419->v; ({ const double t10035 = (num(get(K_10426, NM(800), SITE(6436))) * 2.0); set(t10036, NM(135), Value(t10035), SITE(6437)); t10035; }); });
if (truthy(fine_10432)) {
{
(void)({ const Value t10037 = c2_10419->v; ({ const Value t10038[] = {get(q2_10424, NM(65), SITE(6438))}; invoke(t10037, NM(136), SITE(6439), t10038, uint32_t(1)); }); });
(void)({ const Value t10039 = c2_10419->v; ({ const Value t10040[] = {get(q2_10424, NM(176), SITE(6440))}; invoke(t10039, NM(136), SITE(6441), t10040, uint32_t(1)); }); });
}
}
(void)({ Value t10042 = c2_10419->v; ({ const Value t10041 = A3_10454->v; set(t10042, NM(151), t10041, SITE(6442)); t10041; }); });
(void)({ const Value t10043 = base9_10429; set(c2_10419->v, NM(49), t10043, SITE(6443)); t10043; });
(void)({ const Value t10044 = c2_10419->v; ({ const Value t10045[] = {get(q2_10424, NM(176), SITE(6444))}; invoke(t10044, NM(134), SITE(6445), t10045, uint32_t(1)); }); });
(void)({ Value t10048 = c2_10419->v; ({ const Value t10047 = ({ const Value t10046[] = {base9_10429, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10046, uint32_t(3)); }); set(t10048, NM(49), t10047, SITE(6446)); t10047; }); });
(void)({ const Value t10049 = c2_10419->v; ({ const Value t10050[] = {get(q2_10424, NM(65), SITE(6447))}; invoke(t10049, NM(134), SITE(6448), t10050, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10432)) {
{
(void)({ Value t10053 = c2_10419->v; ({ const double t10052 = ({ Value t10051 = A3_10454->v; (num(t10051) * num(get(K_10426, NM(160), SITE(6449)))); }); set(t10053, NM(151), Value(t10052), SITE(6450)); t10052; }); });
(void)({ Value t10055 = c2_10419->v; ({ const Value t10054 = get(K_10426, NM(195), SITE(6451)); set(t10055, NM(131), t10054, SITE(6452)); t10054; }); });
(void)({ Value t10057 = c2_10419->v; ({ const double t10056 = (num(get(K_10426, NM(800), SITE(6453))) * 2.0); set(t10057, NM(135), Value(t10056), SITE(6454)); t10056; }); });
(void)({ const Value t10058 = c2_10419->v; ({ const Value t10059[] = {get(q2_10424, NM(176), SITE(6455))}; invoke(t10058, NM(136), SITE(6456), t10059, uint32_t(1)); }); });
(void)({ Value t10061 = c2_10419->v; ({ const Value t10060 = A3_10454->v; set(t10061, NM(151), t10060, SITE(6457)); t10060; }); });
}
}
(void)({ const Value t10062 = base9_10429; set(c2_10419->v, NM(49), t10062, SITE(6458)); t10062; });
(void)({ const Value t10063 = c2_10419->v; ({ const Value t10064[] = {get(q2_10424, NM(176), SITE(6459))}; invoke(t10063, NM(134), SITE(6460), t10064, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10432) && less(m0_10422, Value(5.0), 1))) {
{
(void)({ const Value t10065 = skin2_10437; set(c2_10419->v, NM(49), t10065, SITE(6461)); t10065; });
(void)({ const Value t10066 = c2_10419->v; ({ const Value t10067[] = {get(q2_10424, NM(247), SITE(6462))}; invoke(t10066, NM(134), SITE(6463), t10067, uint32_t(1)); }); });
}
}
if (truthy(fine_10432)) {
{
if (!truthy(get(q2_10424, NM(747), SITE(6464)))) {
{
(void)({ const Value t10068 = c2_10419->v; invoke(t10068, NM(132), SITE(6465), nullptr, uint32_t(0)); });
(void)({ const Value t10069[] = {c2_10419->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_749, undefined, t10069, uint32_t(2)); });
(void)({ const Value t10070 = K_10426; ({ const Value t10071[] = {({ const Value t10072[] = {base9_10429, TX(567), Value(0.28)}; call(G.blend2_702, undefined, t10072, uint32_t(3)); })}; invoke(t10070, NM(134), SITE(6466), t10071, uint32_t(1)); }); });
}
}
(void)({ const Value t10073 = skin2_10437; set(c2_10419->v, NM(49), t10073, SITE(6467)); t10073; });
(void)({ const Value t10074 = c2_10419->v; ({ const Value t10075[] = {get(q2_10424, NM(247), SITE(6468))}; invoke(t10074, NM(134), SITE(6469), t10075, uint32_t(1)); }); });
(void)({ const Value t10076 = c2_10419->v; invoke(t10076, NM(132), SITE(6470), nullptr, uint32_t(0)); });
(void)({ const Value t10077 = c2_10419->v; ({ const Value t10078[] = {Value(0.052), Value(0.124)}; invoke(t10077, NM(139), SITE(6471), t10078, uint32_t(2)); }); });
(void)({ const Value t10079 = c2_10419->v; ({ const Value t10080[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10079, NM(322), SITE(6472), t10080, uint32_t(4)); }); });
(void)({ const Value t10081 = K_10426; ({ const Value t10082[] = {({ const Value t10083[] = {base9_10429, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10083, uint32_t(3)); }), Value(0.011)}; invoke(t10081, NM(271), SITE(6473), t10082, uint32_t(2)); }); });
}
}
(void)({ Value t10085 = c2_10419->v; ({ const Value t10084 = A3_10454->v; set(t10085, NM(151), t10084, SITE(6474)); t10084; }); });
double ex_10502 = (truthy(get(q2_10424, NM(747), SITE(6475))) ? (-0.012) : (-0.006)); double ey_10503 = (truthy(get(q2_10424, NM(747), SITE(6476))) ? 0.082 : 0.078); double er_10504 = (truthy(get(q2_10424, NM(747), SITE(6477))) ? 0.019 : 0.026);
if (truthy(fine_10432)) {
{
(void)({ const Value t10086 = c2_10419->v; invoke(t10086, NM(132), SITE(6478), nullptr, uint32_t(0)); });
(void)({ const Value t10087 = c2_10419->v; ({ const Value t10088[] = {Value(ex_10502), Value(ey_10503), Value((er_10504 * 0.82)), Value(er_10504), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10087, NM(133), SITE(6479), t10088, uint32_t(7)); }); });
(void)({ const Value t10089 = K_10426; ({ const Value t10090[] = {(truthy(get(q2_10424, NM(747), SITE(6480))) ? ({ const Value t10091[] = {base9_10429, TX(568), Value(0.3)}; call(G.blend2_702, undefined, t10091, uint32_t(3)); }) : ({ const Value t10092[] = {skin2_10437, base9_10429, Value(0.25)}; call(G.blend2_702, undefined, t10092, uint32_t(3)); }))}; invoke(t10089, NM(134), SITE(6481), t10090, uint32_t(1)); }); });
}
}
if (truthy(near11_10431)) {
{
(void)({ const Value t10093 = K_10426; ({ const Value t10094[] = {TX(569), get(K_10426, NM(800), SITE(6482))}; invoke(t10093, NM(271), SITE(6483), t10094, uint32_t(2)); }); });
(void)({ const Value t10095 = c2_10419->v; invoke(t10095, NM(132), SITE(6484), nullptr, uint32_t(0)); });
(void)({ const Value t10096 = c2_10419->v; ({ const Value t10097[] = {Value((ex_10502 + 0.003)), Value((ey_10503 - 0.002)), Value((er_10504 * 0.42)), Value((er_10504 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10096, NM(133), SITE(6485), t10097, uint32_t(7)); }); });
(void)({ const Value t10098 = K_10426; ({ const Value t10099[] = {({ const Value t10100[] = {skin2_10437, TX(570), Value(0.4)}; call(G.blend2_702, undefined, t10100, uint32_t(3)); })}; invoke(t10098, NM(134), SITE(6486), t10099, uint32_t(1)); }); });
}
}
return undefined;
}
// rows2 26506
Value f713(Value V3_10988, Value x_10989, double y_10990, double w_10991, double h4_10992, double m3_10993, Value id_10994, Value tall_10995, Value r_10916, Value heap5_10944) { Globals& G = *now_; if (missing(tall_10995)) tall_10995 = Value(0.0); 
{ double e_10996 = 0.0;
for (; (e_10996 < m3_10993); (e_10996 = (e_10996 + 1.0))) {
{
double y02_10997 = (y_10990 + ((e_10996 * h4_10992) / m3_10993));
Value u_10998 = add(x_10989, Value(0.04)); double k_10999 = 0.0; double col_11000 = double(i32((num(({ const Value t11734[] = {id_10994, Value(e_10996)}; call(r_10916, undefined, t11734, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t11735 = u_10998; less(t11735, Value((num(add(x_10989, Value(w_10991))) - 0.07)), 0); })) {
{
if ((Jmod(k_10999, 4.0) == 0.0)) {
(void)(col_11000 = double(i32((num(({ const Value t11736[] = {id_10994, Value(e_10996), Value(k_10999)}; call(r_10916, undefined, t11736, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_11001 = (truthy(tall_10995) ? 0.085 : (0.1 + (0.12 * num(({ const Value t11737[] = {id_10994, Value(e_10996), Value(double(i32(k_10999) >> (u32(2.0) & 31))), Value(3.0)}; call(r_10916, undefined, t11737, uint32_t(4)); }))))); double t_11002 = ((h4_10992 / m3_10993) * (truthy(tall_10995) ? 0.7 : (0.42 + (0.38 * num(({ const Value t11738[] = {id_10994, Value(e_10996), Value(double(i32(k_10999) >> (u32(2.0) & 31))), Value(4.0)}; call(r_10916, undefined, t11738, uint32_t(4)); }))))));
if (less(({ const Value t11739[] = {id_10994, Value(e_10996), Value(k_10999), Value(5.0)}; call(r_10916, undefined, t11739, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t11742 = col_11000; Value t11743 = u_10998; f709(V3_10988, t11742, t11743, (y02_10997 + 0.03), (num(({ const Value t11740[] = {Value(g_11001), Value(({ double t11741 = (num(add(x_10989, Value(w_10991))) - 0.04); (t11741 - num(u_10998)); }))}; call(G.min6_856, undefined, t11740, uint32_t(2)); })) - 0.015), t_11002, heap5_10944); });
}
(void)(u_10998 = add(u_10998, Value((g_11001 + 0.008))));
(k_10999 = (k_10999 + 1.0));
}
}
}
} }
return undefined;
}
// stay 27542
Value f780(Value key7_11383, Value z_11384, double x02_11385, Value x12_11386, double up6_11387, Value draw4_11388, double side7_11389, Value box10_11367, Value out7_11368, Value c2_11359, Value K_11357, Value i_11358, Value ink_11366) { if (missing(side7_11389)) side7_11389 = 0.5; 
Value B8_11390 = ({ const Value t12417[] = {z_11384}; call(box10_11367, undefined, t12417, uint32_t(1)); }); double x_11391 = (num(add(Value(x02_11385), x12_11386)) / 2.0); double w_11392 = (((num(x12_11386) - x02_11385) / 2.0) + side7_11389);
if (truthy(({ const Value t12418 = B8_11390; ({ const Value t12419[] = {Value((x02_11385 - side7_11389)), add(x12_11386, Value(side7_11389))}; invoke(t12418, NM(843), SITE(8011), t12419, uint32_t(2)); }); }))) {
(void)({ const Value t12420 = out7_11368; ({ const Value t12421[] = {listed({z_11384, Value(function(w781, "", 0, {c2_11359, K_11357, i_11358, key7_11383, B8_11390, Value(x_11391), Value(w_11392), Value(up6_11387), draw4_11388, ink_11366, z_11384}, 2))})}; invoke(t12420, NM(5), SITE(8012), t12421, uint32_t(1)); }); });
}
return undefined;
}
// function 27546
Value w783(const Call& c) { (void)c;   const Value i_11358 = c.fn->held_()[0]; const Value ink_11366 = c.fn->held_()[1]; const Value z_11384 = c.fn->held_()[2];  Value K2_11395 = c[0]; 
return ({ const Value t12431 = f735(K2_11395, i_11358, ink_11366); ({ const Value t12432[] = {z_11384}; call(t12431, undefined, t12432, uint32_t(1)); }); });
}
// function 28716
static Sleeper g944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11829 = c[0]; 
Value l_11830 = ({ const Value t14563[] = {S37_11829, listed({TX(16), TX(652)}), Value(3.0)}; call(G.group_920, undefined, t14563, uint32_t(3)); });
(void)({ const Value t14564 = l_11830; ({ const Value t14565[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14564, NM(12), SITE(9316), t14565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14566 = S37_11829; ({ Arr* t14567 = array(1); spread(t14567, ({ const Value t14568 = l_11830; ({ const Value t14569[] = {Value(function(w946, "", 2, {S37_11829}, 2))}; invoke(t14568, NM(41), SITE(9317), t14569, uint32_t(1)); }); })); const Value t14567r = invoke(t14566, NM(232), SITE(9318), t14567->a, uint32_t(t14567->n)); keep(t14567); t14567r; }); })});
for (Walk t14570(listed({TX(1006), TX(1016), TX(796), TX(1016), TX(243), TX(711), TX(889)})); t14570.next();) { Value p_11834 = t14570.now();
{
Value d_11835 = ({ const Value t14571 = S37_11829; ({ const Value t14572[] = {Value((-1.0)), Value(1.0)}; invoke(t14571, NM(887), SITE(9319), t14572, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14573 = S37_11829; ({ Arr* t14574 = array(1); spread(t14574, ({ const Value t14575 = l_11830; ({ const Value t14576[] = {Value(function(w947, "", 1, {p_11834, d_11835}, 2))}; invoke(t14575, NM(41), SITE(9320), t14576, uint32_t(1)); }); })); const Value t14574r = invoke(t14573, NM(232), SITE(9321), t14574->a, uint32_t(t14574->n)); keep(t14574); t14574r; }); })});
}
}
(void)(co_await Each{({ const Value t14577 = S37_11829; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_11830; ({ const Value t14580[] = {Value(function(w948, "", 1, {}, 2))}; invoke(t14579, NM(41), SITE(9322), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(232), SITE(9323), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28924
Value w977(const Call& c) { (void)c;     Value q2_11901 = c[0]; 
return Value(({ const bool t15030 = true; set(q2_11901, NM(896), Value(t15030), SITE(9650)); t15030; }));
}
// function 28953
Value w984(const Call& c) { (void)c;     Value S38_11911 = c[0]; 
return ({ Obj* t15102 = object(6); copyInto(t15102, ({ const Value t15103 = S38_11911; ({ const Value t15104[] = {({ const Value t15105 = S38_11911; ({ const Value t15106[] = {TX(653), TX(867), TX(16), TX(652)}; invoke(t15105, NM(887), SITE(9699), t15106, uint32_t(4)); }); })}; invoke(t15103, NM(877), SITE(9700), t15104, uint32_t(1)); }); })); t15102->put(NM(115), Value(2.0)); t15102->put(NM(116), TX(1029)); t15102->put(NM(102), TX(1030)); t15102->put(NM(103), TX(1031)); t15102->put(NM(113), Value(1.0)); Value{t15102}; });
}
// function 29073
Value w1004(const Call& c) { (void)c;   const Value S37_11948 = c.fn->held_()[0];  Value a2_11957 = c[0]; 
return ({ const Value t15383 = a2_11957; ({ const Value t15384[] = {({ const Value t15385 = S37_11948; ({ const Value t15386[] = {Value((-1.0)), Value(1.0)}; invoke(t15385, NM(887), SITE(9873), t15386, uint32_t(2)); }); })}; invoke(t15383, NM(892), SITE(9874), t15384, uint32_t(1)); }); });
}
// function 29648
Value w1082(const Call& c) { (void)c;     Value a2_12141 = c[0]; Value i_12142 = c[1]; 
return ({ const Value t16819 = a2_12141; ({ const Value t16820[] = {(truthy(i_12142) ? TX(922) : TX(47)), Value(2.0), made(SHAPE(171), {Value((truthy(i_12142) ? (-1.0) : 1.0))})}; invoke(t16819, NM(890), SITE(10810), t16820, uint32_t(3)); }); });
}
// function 29896
static Sleeper g1105(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12185 = c.fn->held_()[0]; const Value b_12188 = c.fn->held_()[1]; const Value x_12190 = c.fn->held_()[2]; Box* i_12189 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17152 = S37_12185; ({ const Value t17153[] = {Value(0.3)}; invoke(t17152, NM(822), SITE(11058), t17153, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17154 = b_12188; ({ const Value t17155[] = {add(x_12190, Value((truthy(double(i32(num(i_12189->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_938, NM(79), SITE(11059)), made(SHAPE(179), {Value(true)})}; invoke(t17154, NM(886), SITE(11060), t17155, uint32_t(3)); }); })});
co_return undefined;
}
Value w1105(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1105(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 31655
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12721 = c[0]; Value a2_12722 = c[1]; Value secs_12723 = c[2]; 
Value t_12724 = secs_12723;
while (less(t_12724, Value(0.0), 1)) {
{
Value s2_12725 = ({ const Value t20796 = S37_12721; ({ const Value t20797[] = {Value(2.5), Value(7.0)}; invoke(t20796, NM(86), SITE(13445), t20797, uint32_t(2)); }); }); Value k_12726 = ({ const Value t20798 = S37_12721; ({ const Value t20799[] = {TX(47), TX(47), TX(46), TX(46), TX(743), TX(922), TX(969), TX(1200), TX(711), TX(716), TX(663)}; invoke(t20798, NM(887), SITE(13446), t20799, uint32_t(11)); }); });
(void)(t_12724 = Value((num(t_12724) - num(s2_12725))));
if (truthy(({ const bool t20800 = less(get(get(S37_12721, NM(907), SITE(13447)), NM(915), SITE(13448)), Value(0.55), 1); !t20800 ? Value(t20800) : get(S37_12721, NM(815), SITE(13449)); }))) {
{
(void)({ const Value t20801 = a2_12722; ({ const Value t20802[] = {get(S37_12721, NM(815), SITE(13450))}; invoke(t20801, NM(351), SITE(13451), t20802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20803 = a2_12722; ({ const Value t20804[] = {({ const Value t20805 = S37_12721; ({ const Value t20806[] = {TX(797), TX(743), TX(907), TX(452)}; invoke(t20805, NM(887), SITE(13452), t20806, uint32_t(4)); }); }), Value(2.4)}; invoke(t20803, NM(890), SITE(13453), t20804, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_12726, TX(1200))) {
(void)({ const Value t20807 = a2_12722; ({ const Value t20808[] = {TX(1200), Value((-24.0))}; invoke(t20807, NM(935), SITE(13454), t20808, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t20809 = a2_12722; ({ const Value t20810[] = {k_12726, ((equal(k_12726, TX(1200)) || equal(k_12726, TX(711))) ? Value(3.3) : s2_12725), made(SHAPE(198), {((equal(k_12726, TX(46)) || equal(k_12726, TX(716))) ? TX(46) : get(a2_12722, NM(10), SITE(13455))), (truthy(({ const Value t20811 = S37_12721; ({ const Value t20812[] = {Value(0.3)}; invoke(t20811, NM(571), SITE(13458), t20812, uint32_t(1)); }); })) ? Value((-num(get(a2_12722, NM(85), SITE(13456))))) : get(a2_12722, NM(85), SITE(13457)))})}; invoke(t20809, NM(890), SITE(13459), t20810, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33231
Value w1364(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
(void)({ const Value t22072 = ({ 0.0; undefined; }); set(a2_12928, NM(10), t22072, SITE(14278)); t22072; });
(void)({ const Value t22073 = a2_12928; const Value t22075 = get(t22073, NM(0), SITE(14279)); const double t22076 = (num(t22075) - 1.4); set(t22073, NM(0), Value(t22076), SITE(14280)); t22076; });
return undefined;
}
// lean 36646
Value f1444(Value folds3_13368, Value axles_13369, double W6_13370, double H5_13371, double s2_13372, double x02_13373, Value high4_13374) { Globals& G = *now_; 
Value E2_13375 = ({ const Value t23303[] = {Value((W6_13370 * H5_13371))}; construct(global(NM(485), SITE(15416)), t23303, uint32_t(1)); });
if (!truthy(({ Value t23305; t23305 = ({ const Value t23306 = folds3_13368; if (t23306.none()) goto L23304; lengthOf(t23306, SITE(15417)); }); L23304: t23305; }))) {
return E2_13375;
}
Value all6_13376 = ({ const Value t23309 = ({ const Value t23307 = folds3_13368; ({ const Value t23308[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23307, NM(447), SITE(15418), t23308, uint32_t(1)); }); }); ({ const Value t23310[] = {Value(function(w1447, "", 2, {}, 2))}; invoke(t23309, NM(21), SITE(15419), t23310, uint32_t(1)); }); }); Value one7_13377 = Value(array());
for (Walk t23311(all6_13376); t23311.next();) { Value f3_13382 = t23311.now();
{
const Value t23312 = listOf(element(get(f3_13382, NM(190), SITE(15420)), 0.0)); Value x_13383 = element(t23312, 0.0); Value y_13384 = element(t23312, 1.0); Value g_13385 = ({ const Value t23313 = one7_13377; ({ const Value t23314[] = {Value(function(w1448, "", 1, {f3_13382, x_13383, y_13384}, 2))}; invoke(t23313, NM(326), SITE(15421), t23314, uint32_t(1)); }); });
if (truthy(g_13385)) {
{
(void)({ const Value t23318 = ({ Arr* t23315 = array(2); spread(t23315, ({ const Value t23316 = get(g_13385, NM(190), SITE(15422)); ({ const Value t23317[] = {Value(function(w1449, "", 1, {x_13383}, 2))}; invoke(t23316, NM(4), SITE(15423), t23317, uint32_t(1)); }); })); spread(t23315, get(f3_13382, NM(190), SITE(15424))); Value{t23315}; }); set(g_13385, NM(190), t23318, SITE(15425)); t23318; });
(void)({ const double t23320 = (num(({ Value t23319 = get(g_13385, NM(107), SITE(15426)); add(t23319, get(f3_13382, NM(107), SITE(15427))); })) / 2.0); set(g_13385, NM(107), Value(t23320), SITE(15428)); t23320; });
}
} else {
(void)({ const Value t23321 = one7_13377; ({ const Value t23322[] = {({ Obj* t23323 = object(1); copyInto(t23323, f3_13382); Value{t23323}; })}; invoke(t23321, NM(5), SITE(15429), t23322, uint32_t(1)); }); });
}
}
}
for (Walk t23324(one7_13377); t23324.next();) { const Value t23325 = t23324.now(); needObject(t23325); Value L2_13388 = get(t23325, NM(190), SITE(15430)); Value k_13389 = get(t23325, NM(107), SITE(15431)); Value arch3_13390 = get(t23325, NM(994), SITE(15432));
{
if (less(lengthOf(L2_13388, SITE(15433)), Value(2.0), 0)) {
continue;
}
Value xs_13391 = ({ const Value t23326 = L2_13388; ({ const Value t23327[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t23326, NM(41), SITE(15434), t23327, uint32_t(1)); }); }); double lo_13392 = num(({ const Value t23328 = global(NM(39), SITE(15435)); ({ Arr* t23329 = array(1); spread(t23329, xs_13391); const Value t23329r = invoke(t23328, NM(251), SITE(15436), t23329->a, uint32_t(t23329->n)); keep(t23329); t23329r; }); })); double hi_13393 = num(({ const Value t23330 = global(NM(39), SITE(15437)); ({ Arr* t23331 = array(1); spread(t23331, xs_13391); const Value t23331r = invoke(t23330, NM(252), SITE(15438), t23331->a, uint32_t(t23331->n)); keep(t23331); t23331r; }); })); double fade_13394 = ({ const double t23332 = Jmin(16.0, ((hi_13393 - lo_13392) * 0.3)); truthy(t23332) ? t23332 : 1.0; }); Value best2_13395 = ({ const Value t23334 = ({ const Value t23333[] = {Value((W6_13370 * H5_13371))}; construct(global(NM(485), SITE(15439)), t23333, uint32_t(1)); }); ({ const Value t23335[] = {Value(0.0)}; invoke(t23334, NM(134), SITE(15440), t23335, uint32_t(1)); }); }); Value D9_13396 = ({ const Value t23337 = ({ const Value t23336[] = {Value((W6_13370 * H5_13371))}; construct(global(NM(485), SITE(15441)), t23336, uint32_t(1)); }); ({ const Value t23338[] = {Value(1000000000.0)}; invoke(t23337, NM(134), SITE(15442), t23338, uint32_t(1)); }); });
{ double n3_13398 = 1.0;
for (; ({ double t23340 = n3_13398; less(Value(t23340), lengthOf(L2_13388, SITE(15443)), 0); }); (n3_13398 = (n3_13398 + 1.0))) {
{
const Value t23341 = listOf(element(L2_13388, (n3_13398 - 1.0))); Value a2_13399 = element(t23341, 0.0); Value b_13400 = element(t23341, 1.0); const Value t23342 = listOf(element(L2_13388, n3_13398)); Value c2_13401 = element(t23342, 0.0); Value d_13402 = element(t23342, 1.0);
if (({ Value t23343 = a2_13399; less(t23343, c2_13401, 1); })) {
(void)({ const Value t23344 = listed({c2_13401, d_13402, a2_13399, b_13400}); const Value t23345 = listOf(t23344); a2_13399 = element(t23345, 0.0); b_13400 = element(t23345, 1.0); c2_13401 = element(t23345, 2.0); d_13402 = element(t23345, 3.0); t23344; });
}
double w_13403 = ({ Value t23346 = c2_13401; (num(t23346) - num(a2_13399)); });
if ((w_13403 < 0.02)) {
continue;
}
double cos9_13404 = (w_13403 / Jhypot(w_13403, ({ Value t23347 = d_13402; (num(t23347) - num(b_13400)); })));
if ((cos9_13404 < 0.3)) {
continue;
}
{ double X_13405 = Jmax(0.0, std::ceil(((num(a2_13399) - x02_13373) * s2_13372)));
for (; ({ double t23349 = X_13405; (t23349 <= Jmin((W6_13370 - 1.0), std::floor(((num(c2_13401) - x02_13373) * s2_13372)))); }); (X_13405 = (X_13405 + 1.0))) {
{
double x_13406 = (x02_13373 + (X_13405 / s2_13372)); Value y_13407 = ({ Value t23352 = b_13400; add(t23352, Value((({ double t23351 = ({ Value t23350 = d_13402; (num(t23350) - num(b_13400)); }); (t23351 * (x_13406 - num(a2_13399))); }) / w_13403))); });
double K_13408 = ({ double t23358 = ({ double t23356 = ({ double t23354 = (num(k_13389) * G.HOW2_1037); (t23354 * num(({ const Value t23353[] = {Value(((cos9_13404 - 0.3) / 0.5))}; call(G.soft_1039, undefined, t23353, uint32_t(1)); }))); }); (t23356 * num(({ const Value t23355[] = {Value(((x_13406 - lo_13392) / fade_13394))}; call(G.soft_1039, undefined, t23355, uint32_t(1)); }))); }); (t23358 * num(({ const Value t23357[] = {Value(((hi_13393 - x_13406) / fade_13394))}; call(G.soft_1039, undefined, t23357, uint32_t(1)); }))); });
if (truthy(arch3_13390)) {
for (Walk t23359(axles_13369); t23359.next();) { const Value t23360 = listOf(t23359.now()); Value wx_13411 = element(t23360, 0.0); Value r_13412 = element(t23360, 2.0);
{
double q2_13413 = (std::fabs((x_13406 - num(wx_13411))) / num(r_13412));
if ((q2_13413 < 1.25)) {
(void)(K_13408 = ({ double t23362 = K_13408; (t23362 * (1.0 - (2.0 * num(({ const Value t23361[] = {Value(((1.25 - q2_13413) / 0.25))}; call(G.soft_1039, undefined, t23361, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13409 = Jmax(0.0, std::floor((((num(high4_13374) - num(y_13407)) - 30.0) * s2_13372))); double y12_13410 = Jmin((H5_13371 - 1.0), std::ceil((((num(high4_13374) - num(y_13407)) + 30.0) * s2_13372)));
{ double Y_13414 = y02_13409;
for (; (Y_13414 <= y12_13410); (Y_13414 = (Y_13414 + 1.0))) {
{
double e_13415 = (((num(high4_13374) - (Y_13414 / s2_13372)) - num(y_13407)) * cos9_13404); double m3_13416 = std::fabs(e_13415); double at11_13417 = ({ double t23364 = (Y_13414 * W6_13370); (t23364 + X_13405); });
if (less(Value(m3_13416), element(D9_13396, at11_13417), 0)) {
{
(void)({ const double t23365 = m3_13416; put(D9_13396, Value(at11_13417), Value(t23365)); t23365; });
(void)({ const double t23369 = ({ double t23368 = ({ double t23366 = (K_13408 * std::tanh((e_13415 / 0.55))); (t23366 * std::exp(((-m3_13416) / G.REACH2_1038))); }); (t23368 * num(({ const Value t23367[] = {Value(((30.0 - m3_13416) / 12.0))}; call(G.soft_1039, undefined, t23367, uint32_t(1)); }))); }); put(best2_13395, Value(at11_13417), Value(t23369)); t23369; });
}
}
}
} }
}
} }
}
} }
{ double n3_13418 = 0.0;
for (; ({ double t23371 = n3_13418; less(Value(t23371), lengthOf(E2_13375, SITE(15444)), 0); }); (n3_13418 = (n3_13418 + 1.0))) {
(void)({ const Value t23372 = E2_13375; const Value t23373 = Value(n3_13418); const Value t23374 = element(t23372, t23373); const Value t23375 = add(t23374, element(best2_13395, n3_13418)); put(t23372, t23373, t23375); t23375; });
} }
}
}
return E2_13375;
}
// f3 40712
Value f1496(double u_13907, double v_13908, Value x_13896, double c2_13903, double d_13904, Value y_13897) { 
return listed({Value((num(add(x_13896, Value((u_13907 * c2_13903)))) - (v_13908 * d_13904))), add(add(y_13897, Value((u_13907 * d_13904))), Value((v_13908 * c2_13903)))});
}
// function 40830
Value w1507(const Call& c) { (void)c;     Value t_14000 = c[0]; 
return ({ const Value t24494 = t_14000; invoke(t24494, NM(1025), SITE(16111), nullptr, uint32_t(0)); });
}
// function 42348
Value w1611(const Call& c) { (void)c;   const Value ctx_14280 = c.fn->held_()[0];  Value e_14631 = c[0]; Value n3_14632 = c[1]; 
return ({ const Value t26527 = ctx_14280; const Value t26528 = element(t26527, (truthy(n3_14632) ? TX(87) : TX(88))); ({ Arr* t26529 = array(1); spread(t26529, e_14631); const Value t26529r = call(t26528, t26527, t26529->a, uint32_t(t26529->n)); keep(t26529); t26529r; }); });
}
// function 43920
Value w1726(const Call& c) { (void)c;     Value q2_15392 = c[0]; 
return Value((less(get(q2_15392, NM(523), SITE(18363)), Value(0.4), 1) && less(get(q2_15392, NM(480), SITE(18364)), Value(0.4), 0)));
}
// still11 45752
double f1793(Value X_16259, Value z_16260, Value kind3_16261, Value calm2_16243, Value stay_16233) { Globals& G = *now_; 
double k_16262 = 1.0;
for (Walk t29243(calm2_16243); t29243.next();) { const Value t29244 = listOf(t29243.now()); Value x_16263 = element(t29244, 0.0); Value half5_16264 = element(t29244, 1.0); Value Z5_16265 = element(t29244, 2.0); Value on13_16266 = element(t29244, 3.0);
(void)(k_16262 = ({ double t29249 = k_16262; (t29249 * (1.0 - ({ double t29248 = ({ double t29246 = (num(on13_16266) * ((equal(kind3_16261, TX(1598)) && !truthy(({ const Value t29245 = stay_16233; !truthy(t29245) ? t29245 : Value(less(z_16260, Value((num(Z5_16265) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29246 * std::exp((-Jpow(((num(X_16259) - num(x_16263)) / num(half5_16264)), 4.0)))); }); (t29248 * num((truthy(stay_16233) ? Value(1.0) : ({ const Value t29247[] = {z_16260, Value((num(Z5_16265) * 0.22)), Value((num(Z5_16265) * 0.42))}; call(G.ease_28, undefined, t29247, uint32_t(3)); })))); }))); }));
}
return k_16262;
}
// w 48870
Value f1856(double x_16881, double n3_16882) { 
double i_16883 = Jmin((n3_16882 - 2.0), std::floor(x_16881)); double t_16884 = (x_16881 - i_16883); double u_16885 = (1.0 - t_16884);
return listed({Value(i_16883), Value(((((-0.5) * t_16884) * u_16885) * u_16885)), Value((1.0 + ((t_16884 * t_16884) * ((1.5 * t_16884) - 2.5)))), Value((1.0 + ((u_16885 * u_16885) * ((1.5 * u_16885) - 2.5)))), Value(((((-0.5) * u_16885) * t_16884) * t_16884))});
}
// ribs3 50851
Value f1907(double n3_17664, Value z_17665, double dx_17666, double i0_17667, double N8_17668, Value x02_17669, Value col_17670, Box* c2_17118, Box* Y_17270, Box* SP_17213, Box* B8_17271, Value world_17120, Box* airy2_17209, Box* L2_17171, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
(void)({ const Value t32641 = c2_17118->v; invoke(t32641, NM(132), SITE(21186), nullptr, uint32_t(0)); });
{ Box* i_17671 = box(Value(2.0));
for (bool t32642 = false;; t32642 = true) { if (t32642) { i_17671 = box(i_17671->v); (i_17671->v = Value((num(i_17671->v) + 1.0)));
 } if (!less(i_17671->v, Value((N8_17668 - 2.0)), 0)) break;
{
double up6_17672 = ({ Value t32643 = element(Y_17270->v, i_17671->v); (num(t32643) - num(element(Y_17270->v, (num(i_17671->v) - 1.0)))); }); double dn_17673 = ({ Value t32644 = element(Y_17270->v, add(i_17671->v, Value(1.0))); (num(t32644) - num(element(Y_17270->v, i_17671->v))); });
if ((((up6_17672 < (-0.6)) && (dn_17673 > 0.2)) || ((up6_17672 < (-1.5)) && (dn_17673 > (-0.5))))) {
{
Value X_17674 = add(x02_17669, Value(({ Value t32645 = i_17671->v; (num(t32645) * num(SP_17213->v)); }))); double j_17675 = num(add(Value(i0_17667), i_17671->v)); double l_17676 = ({ Value t32649 = ({ const Value t32646[] = {Value((({ Value t32647 = element(B8_17271->v, i_17671->v); (num(t32647) - num(element(Y_17270->v, i_17671->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t32646, uint32_t(3)); }); (num(t32649) * (0.5 + (0.7 * num(({ const Value t32648[] = {get(world_17120, NM(72), SITE(21187)), Value(733.0), Value(j_17675), Value(n3_17664)}; call(G.hash_29, undefined, t32648, uint32_t(4)); }))))); });
double e_17677 = (0.7 + (0.6 * num(({ const Value t32650[] = {get(world_17120, NM(72), SITE(21188)), Value(734.0), Value(j_17675), Value(n3_17664)}; call(G.hash_29, undefined, t32650, uint32_t(4)); }))));

(void)({ const Value t32651 = c2_17118->v; ({ const Value t32652[] = {X_17674, element(Y_17270->v, i_17671->v)}; invoke(t32651, NM(139), SITE(21189), t32652, uint32_t(2)); }); });
(void)f1908(0.1, (0.34 * e_17677), X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.05, 0.52, X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.19, 1.0, X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.23, (0.62 * e_17677), X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.33, 0.74, X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.34, 0.45, X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
(void)f1908(0.5, (0.52 * e_17677), X_17674, l_17676, x02_17669, SP_17213, N8_17668, c2_17118, Y_17270, i_17671);
double m3_17679 = num(i_17671->v);
while (((m3_17679 < (N8_17668 - 1.0)) && ({ Value t32654 = add(x02_17669, Value(({ double t32653 = m3_17679; (t32653 * num(SP_17213->v)); }))); less(t32654, add(X_17674, Value((l_17676 * 0.45))), 0); }))) {
(m3_17679 = (m3_17679 + 1.0));
}
(void)({ const Value t32655 = c2_17118->v; ({ const Value t32656[] = {add(x02_17669, Value(({ double t32657 = m3_17679; (t32657 * num(SP_17213->v)); }))), Value(({ Value t32658 = element(Y_17270->v, m3_17679); Jmax(num(t32658), num(element(Y_17270->v, i_17671->v))); }))}; invoke(t32655, NM(138), SITE(21190), t32656, uint32_t(2)); }); });
(void)({ const Value t32659 = c2_17118->v; invoke(t32659, NM(137), SITE(21191), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t32664 = c2_17118->v; ({ const Value t32663 = ({ const Value t32660[] = {({ const Value t32661[] = {col_17670, G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t32661, uint32_t(3)); }), Value(({ double t32662 = (0.17 * (1.0 - f2112(z_17665, st4_17121, here3_17142))); (t32662 * (0.35 + (0.65 * num(get(L2_17171->v, NM(223), SITE(21192)))))); }))}; call(G.css_1312, undefined, t32660, uint32_t(2)); }); set(t32664, NM(49), t32663, SITE(21193)); t32663; }); });
(void)({ const Value t32665 = c2_17118->v; invoke(t32665, NM(134), SITE(21194), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 52572
bool f2014(double X_18520, Box* near11_17254, Box* blocked_17260, Value bridges_17255, Box* stop2_17258, Box* tunnels_17256, Box* stations_17257) { Globals& G = *now_; 
return ((((!truthy(({ const Value t35143 = near11_17254->v; ({ const Value t35144[] = {Value(function(w2015, "", 1, {Value(X_18520)}, 2))}; invoke(t35143, NM(8), SITE(22627), t35144, uint32_t(1)); }); })) && !f2145(Value(X_18520), tunnels_17256, stations_17257)) && !truthy(({ const Value t35145 = bridges_17255; ({ const Value t35146[] = {Value(function(w2016, "", 1, {Value(X_18520)}, 2))}; invoke(t35145, NM(8), SITE(22628), t35146, uint32_t(1)); }); }))) && !truthy(({ const Value t35148 = stop2_17258->v; !truthy(t35148) ? t35148 : Value(({ double t35147 = std::fabs((X_18520 - num(get(stop2_17258->v, NM(81), SITE(22629))))); less(Value(t35147), add(get(G.STOP_527, NM(127), SITE(22630)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t35149 = near11_17254->v; ({ const Value t35150[] = {Value(function(w2017, "", 1, {Value(X_18520)}, 2))}; invoke(t35149, NM(8), SITE(22631), t35150, uint32_t(1)); }); })));
}
// far_ 53169
Value f2071(Value q2_18877, Box* L2_17171, Value z_18857, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
return ({ const Value t36210[] = {({ const Value t36211[] = {q2_18877, get(L2_17171->v, NM(207), SITE(23273)), Value((0.3 * num(get(L2_17171->v, NM(182), SITE(23274)))))}; call(G.mixc_1313, undefined, t36211, uint32_t(3)); }), get(L2_17171->v, NM(238), SITE(23275)), Value((less(z_18857, Value(52.0), 1) ? f2112(z_18857, st4_17121, here3_17142) : 0.0))}; call(G.mixc_1313, undefined, t36210, uint32_t(3)); });
}
// function 50399
Value w2143(const Call& c) { (void)c;   Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19261 = c[0]; 
return Value((less(Value((num(get(i_19261, NM(81), SITE(23659))) - 420.0)), X12_17247->v, 0) && less(add(get(i_19261, NM(81), SITE(23660)), Value(420.0)), X02_17246->v, 1)));
}
// function 50430
Value w2151(const Call& c) { (void)c;   Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17143 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19280 = c[0]; 
return ({ const Value t36962 = land_17136->v; ({ const Value t36963[] = {i_19280, eye3_17143->v}; invoke(t36962, NM(1459), SITE(23690), t36963, uint32_t(2)); }); });
}
// function 50533
Value w2164(const Call& c) { (void)c;   const Value R3_19305 = c.fn->held_()[0]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19302 = num(c.fn->held_()[4]);  Value k2_19332 = c[0]; 
return ({ Value t36996 = get(R3_19305, NM(434), SITE(23714)); element(t36996, ({ const Value t36994 = land_17136->v; ({ const Value t36995[] = {n3_19299->v, f3_17139->v, add(Value(i0_19302), k2_19332)}; invoke(t36994, NM(1345), SITE(23715), t36995, uint32_t(3)); }); })); });
}
// tracks 52559
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17253 = c.fn->held_()[0]; const double M6_17248 = num(c.fn->held_()[1]);   
Value q2_19459 = element(Q__17253, double(i32(M6_17248) >> (u32(1.0) & 31))); Value out8_19460 = Value(array());
{ double k2_19461 = 0.0;
for (; ({ double t37069 = k2_19461; less(Value(t37069), ({ const Value t37068[] = {q2_19459}; call(G.tracksOf_62, undefined, t37068, uint32_t(1)); }), 0); }); (k2_19461 = (k2_19461 + 1.0))) {
{
Value l_19462 = Value(array());
{ double i_19463 = 0.0;
for (; (i_19463 <= M6_17248); (i_19463 = (i_19463 + 1.0))) {
(void)({ const Value t37071 = l_19462; ({ const Value t37072[] = {({ const Value t37073[] = {element(Q__17253, i_19463), Value(k2_19461)}; call(G.trackZ_61, undefined, t37073, uint32_t(2)); })}; invoke(t37071, NM(5), SITE(23744), t37072, uint32_t(1)); }); });
} }
(void)({ const Value t37074 = out8_19460; ({ const Value t37075[] = {l_19462}; invoke(t37074, NM(5), SITE(23745), t37075, uint32_t(1)); }); });
}
} }
return out8_19460;
}
// function 56933
Value w2264(const Call& c) { (void)c;     Value q2_19935 = c[0]; 
return ({ const Value t38080 = get(q2_19935, NM(1475), SITE(24496)); truthy(t38080) ? t38080 : Value(0.0); });
}
// low_ 56942
Value f2266(double b_19961, Value feet3_19955, Value Rw_19954, Value K_19936, Value n3_19937, Value z_19938) { 
Value v_19962 = ({ const Value t38181 = feet3_19955; ({ const Value t38182[] = {Value(b_19961)}; invoke(t38181, NM(147), SITE(24547), t38182, uint32_t(1)); }); });
if (({ Value t38183 = v_19962; equal(t38183, ({ 0.0; undefined; })); })) {
{
(void)(v_19962 = Value(1000000000.0));
{ double e_19963 = (-40.0);
for (; (e_19963 <= 40.0); (void)(e_19963 = (e_19963 + 5.0))) {
(void)(v_19962 = Value(({ Value t38188 = v_19962; Jmin(num(t38188), num(({ Value t38187 = get(Rw_19954, NM(155), SITE(24548)); element(t38187, ({ const Value t38185 = get(K_19936, NM(62), SITE(24549)); ({ const Value t38186[] = {n3_19937, get(K_19936, NM(154), SITE(24550)), Value(((b_19961 * 32.0) + e_19963))}; invoke(t38185, NM(1345), SITE(24551), t38186, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t38189 = feet3_19955; ({ const Value t38190[] = {Value(b_19961), (v_19962 = Value(({ Value t38194 = add(get(K_19936, NM(574), SITE(24552)), Value(3.0)); Jmax(num(t38194), ({ Value t38193 = get(K_19936, NM(258), SITE(24553)); Jmin(num(t38193), num(({ const Value t38191 = K_19936; ({ const Value t38192[] = {v_19962, z_19938}; invoke(t38191, NM(261), SITE(24554), t38192, uint32_t(2)); }); }))); })); })))}; invoke(t38189, NM(150), SITE(24555), t38190, uint32_t(2)); }); });
}
}
return v_19962;
}
// function 57096
Value w2280(const Call& c) { (void)c;   const Value x_20065 = c.fn->held_()[0]; const double w_20066 = num(c.fn->held_()[1]); Box* y_20070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20069 = num(c.fn->held_()[3]);  const Value t38325 = listOf(c[0]); Value a2_20073 = element(t38325, 0.0); Value b_20074 = element(t38325, 1.0); 
return listed({add(x_20065, Value((num(a2_20073) * w_20066))), add(({ Value t38326 = y_20070->v; add(t38326, Value((num(a2_20073) * tilt2_20069))); }), b_20074)});
}
// function 58614
Value w2326(const Call& c) { (void)c;     Value p_20423 = c[0]; Value q2_20424 = c[1]; 
return Value(({ Value t39051 = element(p_20423, 1.0); (num(t39051) - num(element(q2_20424, 1.0))); }));
}
// function 58678
Value w2335(const Call& c) { (void)c;   Box* e_20502 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_20510 = c[0]; 
return Value((num(v_20510) * (1.0 - (0.05 * num(e_20502->v)))));
}
// function 58925
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20605 = c.fn->held_()[0];  Value t_20615 = c[0]; 
return ({ const Value t39399[] = {K_20605, t_20615}; call(G.greats_1659, undefined, t39399, uint32_t(2)); });
}
// function 59191
Value w2389(const Call& c) { (void)c;   const double X_20783 = num(c.fn->held_()[0]); const double G14_20777 = num(c.fn->held_()[1]);  Value q2_20787 = c[0]; 
return Value((((equal(get(q2_20787, NM(9), SITE(25541)), TX(159)) && less(get(q2_20787, NM(74), SITE(25542)), Value(210.0), 0)) && ((X_20783 + G14_20777) > (num(get(q2_20787, NM(81), SITE(25543))) - 46.0))) && less(Value(X_20783), add(get(q2_20787, NM(81), SITE(25544)), Value(60.0)), 0)));
}
// bottom 59891
Value f2400(Value K_20885, Value z_20886, Value i0_20887, Value N8_20888, Value x02_20889, Value dx_20890) { Globals& G = *now_; 
if ((!equal(z_20886, Value(15000.0)) || !(equal(get(({ Value t40023 = get(K_20885, NM(344), SITE(25624)); element(t40023, get(K_20885, NM(345), SITE(25625))); }), NM(1496), SITE(25626)), TX(1798)) || equal(get(({ Value t40024 = get(K_20885, NM(344), SITE(25627)); element(t40024, get(K_20885, NM(347), SITE(25628))); }), NM(1496), SITE(25629)), TX(1798))))) {
return undefined;
}
const Value t40025 = K_20885; needObject(t40025); Value c2_20891 = get(t40025, NM(99), SITE(25630)); Value css11_20892 = get(t40025, NM(188), SITE(25631)); Value L2_20893 = get(t40025, NM(190), SITE(25632)); Value on13_20894 = ({ const Value t40026[] = {K_20885, TX(1797)}; call(G.share2_1699, undefined, t40026, uint32_t(2)); }); Value al_20895 = ({ const Value t40027[] = {get(K_20885, NM(81), SITE(25633))}; call(on13_20894, undefined, t40027, uint32_t(1)); });
if (less(al_20895, Value(0.02), 0)) {
return undefined;
}
Value y02_20896 = ({ const Value t40028 = K_20885; ({ const Value t40029[] = {Value(1700.0), z_20886}; invoke(t40028, NM(261), SITE(25634), t40029, uint32_t(2)); }); }); Value y12_20897 = ({ const Value t40030 = K_20885; ({ const Value t40031[] = {Value(G.RIVER_1690), z_20886}; invoke(t40030, NM(261), SITE(25635), t40031, uint32_t(2)); }); }); Value g_20898 = ({ const Value t40032 = c2_20891; ({ const Value t40033[] = {Value(0.0), y02_20896, Value(0.0), y12_20897}; invoke(t40032, NM(225), SITE(25636), t40033, uint32_t(4)); }); });
(void)({ const Value t40034 = g_20898; ({ const Value t40035[] = {Value(0.0), ({ const Value t40036[] = {get(L2_20893, NM(238), SITE(25637)), Value(0.0)}; call(css11_20892, undefined, t40036, uint32_t(2)); })}; invoke(t40034, NM(226), SITE(25638), t40035, uint32_t(2)); }); });
(void)({ const Value t40037 = g_20898; ({ const Value t40038[] = {Value(1.0), ({ const Value t40039[] = {({ const Value t40040 = K_20885; ({ const Value t40041[] = {get(L2_20893, NM(238), SITE(25639)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_20893, NM(223), SITE(25640)))))}; invoke(t40040, NM(189), SITE(25641), t40041, uint32_t(3)); }); }), Value((0.34 * num(al_20895)))}; call(css11_20892, undefined, t40039, uint32_t(2)); })}; invoke(t40037, NM(226), SITE(25642), t40038, uint32_t(2)); }); });
(void)({ const Value t40042 = g_20898; set(c2_20891, NM(49), t40042, SITE(25643)); t40042; });
(void)({ const Value t40043 = c2_20891; ({ const Value t40044[] = {get(get(K_20885, NM(204), SITE(25644)), NM(0), SITE(25645)), y02_20896, Value(({ Value t40045 = get(K_20885, NM(264), SITE(25646)); (num(t40045) - num(get(get(K_20885, NM(204), SITE(25647)), NM(0), SITE(25648)))); })), Value((num(get(K_20885, NM(258), SITE(25649))) - num(y02_20896)))}; invoke(t40043, NM(235), SITE(25650), t40044, uint32_t(4)); }); });
double m3_20899 = ({ Value t40046 = get(K_20885, NM(154), SITE(25651)); (num(t40046) / num(add(z_20886, get(K_20885, NM(249), SITE(25652))))); }); Value sd_20900 = get(get(K_20885, NM(90), SITE(25653)), NM(72), SITE(25654)); double G14_20901 = 900.0;
(void)({ const Value t40047 = c2_20891; invoke(t40047, NM(132), SITE(25655), nullptr, uint32_t(0)); });
{ Box* j_20902 = box(Value((std::floor(((num(i0_20887) * num(dx_20890)) / G14_20901)) - 1.0)));
for (bool t40048 = false;; t40048 = true) { if (t40048) { j_20902 = box(j_20902->v); (j_20902->v = Value((num(j_20902->v) + 1.0)));
 } if (!({ Value t40049 = j_20902->v; less(t40049, Value((((num(add(i0_20887, N8_20888)) * num(dx_20890)) / G14_20901) + 1.0)), 2); })) break;
{

if (less(f2401(0.0, sd_20900, j_20902), Value(0.42), 1)) {
continue;
}
double X_20904 = (num(({ Value t40050 = j_20902->v; add(t40050, f2401(1.0, sd_20900, j_20902)); })) * G14_20901); Value x_20905 = ({ const Value t40051 = K_20885; ({ const Value t40052[] = {Value(X_20904), z_20886}; invoke(t40051, NM(260), SITE(25656), t40052, uint32_t(2)); }); }); double w_20906 = ((200.0 + (500.0 * num(f2401(2.0, sd_20900, j_20902)))) * m3_20899); Value y_20907 = ({ const Value t40053 = K_20885; ({ const Value t40054[] = {Value(({ double t40055 = (G.RIVER_1690 - 40.0); (t40055 + (90.0 * num(f2401(3.0, sd_20900, j_20902)))); })), z_20886}; invoke(t40053, NM(261), SITE(25657), t40054, uint32_t(2)); }); });
(void)({ const Value t40056 = c2_20891; ({ const Value t40057[] = {Value((num(x_20905) - (w_20906 / 2.0))), y_20907}; invoke(t40056, NM(139), SITE(25658), t40057, uint32_t(2)); }); });
(void)({ const Value t40058 = c2_20891; ({ const Value t40059[] = {x_20905, Value((num(y_20907) - 1.3)), add(x_20905, Value((w_20906 / 2.0))), add(y_20907, Value(0.4))}; invoke(t40058, NM(322), SITE(25659), t40059, uint32_t(4)); }); });
(void)({ const Value t40060 = c2_20891; ({ const Value t40061[] = {x_20905, add(y_20907, Value(1.0)), Value((num(x_20905) - (w_20906 / 2.0))), y_20907}; invoke(t40060, NM(322), SITE(25660), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40065 = ({ const Value t40062[] = {({ const Value t40063 = K_20885; ({ const Value t40064[] = {get(L2_20893, NM(238), SITE(25661)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_20893, NM(223), SITE(25662)))))}; invoke(t40063, NM(189), SITE(25663), t40064, uint32_t(3)); }); }), Value((0.6 * num(al_20895)))}; call(css11_20892, undefined, t40062, uint32_t(2)); }); set(c2_20891, NM(49), t40065, SITE(25664)); t40065; });
(void)({ const Value t40066 = c2_20891; invoke(t40066, NM(134), SITE(25665), nullptr, uint32_t(0)); });
return undefined;
}
// function 63597
Value w2416(const Call& c) { (void)c;   const double h4_21005 = num(c.fn->held_()[0]); const Value C3_21003 = c.fn->held_()[1];  Value K3_21011 = c[0]; Value P15_21012 = c[1]; 
return f2419(K3_21011, P15_21012, 13.0, h4_21005, C3_21003);
}
// function 63605
Value w2417(const Call& c) { (void)c;     Value __21015 = c[0]; Value e_21016 = c[1]; 
return listed({listed({Value((num(e_21016) * 1.06)), Value(3.2)}), listed({Value((num(e_21016) * 1.06)), Value(4.1)})});
}
// function 66636
Value w2517(const Call& c) { (void)c;   const Value K_21711 = c.fn->held_()[0]; const double i_21714 = num(c.fn->held_()[1]); const Value o_21715 = c.fn->held_()[2]; const Value S37_21725 = c.fn->held_()[3]; const Value X_21712 = c.fn->held_()[4]; const Value z_21713 = c.fn->held_()[5];  Value x_21741 = c[0]; Value t41897 = c[1]; if (t41897.undef()) t41897 = Value(object()); Value q2_21742 = t41897; Value t41898 = c[2]; if (t41898.undef()) t41898 = Value(0.0); Value e_21743 = t41898; 
Value lk_21744 = ({ Obj* t41899 = object(2); copyInto(t41899, ({ const Value t41900 = K_21711; ({ const Value t41901[] = {Value(double(i32(num(add(Value((i_21714 * 3.0)), e_21743))) & i32(8191.0)))}; invoke(t41900, NM(323), SITE(26854), t41901, uint32_t(1)); }); })); copyInto(t41899, q2_21742); Value{t41899}; });
if (truthy(get(o_21715, NM(96), SITE(26855)))) { (void)({ const Value t41902 = o_21715; ({ const Value t41903[] = {S37_21725, x_21741, lk_21744, e_21743}; invoke(t41902, NM(96), SITE(26856), t41903, uint32_t(4)); }); });
 } else { (void)({ const Value t41904 = K_21711; ({ const Value t41905[] = {add(X_21712, x_21741), Value((num(z_21713) - num(({ const Value t41906 = get(q2_21742, NM(173), SITE(26857)); truthy(t41906) ? t41906 : Value(0.5); })))), lk_21744}; invoke(t41904, NM(96), SITE(26858), t41905, uint32_t(3)); }); });
 }
return undefined;
}
// word3 67125
Value f2533(Value t_21886, double x_21887, double y_21888, double h4_21889, Value on13_21890, double ww_21891, Value P14_21866, Value K_21865, Value L2_21873) { Globals& G = *now_; 
return ({ const Value t42199 = P14_21866; ({ const Value t42200[] = {t_21886, Value(x_21887), Value(y_21888), Value(Jmin(h4_21889, ((ww_21891 / num(lengthOf(t_21886, SITE(27021)))) * 1.7))), ({ const Value t42201 = K_21865; ({ const Value t42202[] = {(f2532(on13_21890) ? ({ const Value t42203 = K_21865; ({ const Value t42204[] = {G.WHITE11_1876, G.WARM10_1875, Value((0.2 * num(get(L2_21873, NM(179), SITE(27022)))))}; invoke(t42203, NM(189), SITE(27023), t42204, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t42201, NM(188), SITE(27024), t42202, uint32_t(2)); }); })}; invoke(t42199, NM(60), SITE(27025), t42200, uint32_t(5)); }); });
}
// strip4 67813
Value f2576(Value l_22160, double a2_22161, double b_22162, Value c2_22109) { 
(void)({ const Value t42679 = c2_22109; invoke(t42679, NM(132), SITE(27323), nullptr, uint32_t(0)); });
for (Walk t42680(l_22160); t42680.next();) { Value q2_22163 = t42680.now();
{
(void)({ const Value t42681 = q2_22163; ({ const Value t42682[] = {Value(function(w2577, "", 2, {c2_22109, q2_22163, Value(a2_22161)}, 2))}; invoke(t42681, NM(12), SITE(27324), t42682, uint32_t(1)); }); });
{ double i_22166 = (num(lengthOf(q2_22163, SITE(27325))) - 1.0);
for (; (i_22166 >= 0.0); (i_22166 = (i_22166 - 1.0))) {
(void)({ const Value t42684 = c2_22109; ({ const Value t42685[] = {element(element(q2_22163, i_22166), 0.0), ({ Value t42689 = element(element(q2_22163, i_22166), 1.0); add(t42689, Value(({ double t42688 = Jmin(num(element(element(q2_22163, i_22166), 3.0)), 11.0); (t42688 * (truthy(({ const double t42687 = i_22166; !truthy(t42687) ? Value(t42687) : Value(({ double t42686 = i_22166; (t42686 < (num(lengthOf(q2_22163, SITE(27326))) - 1.0)); })); })) ? b_22162 : 0.0)); }))); })}; invoke(t42684, NM(138), SITE(27327), t42685, uint32_t(2)); }); });
} }
(void)({ const Value t42690 = c2_22109; invoke(t42690, NM(137), SITE(27328), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 68060
Value w2607(const Call& c) { (void)c;     Value q2_22393 = c[0]; 
return Value((truthy(get(q2_22393, NM(1037), SITE(27638))) ? 1.0 : 0.0));
}
// function 69612
Value w2625(const Call& c) { (void)c;   const double X_22575 = num(c.fn->held_()[0]); const Value wide4_22573 = c.fn->held_()[1];  Value q2_22580 = c[0]; 
return Value(((equal(get(q2_22580, NM(9), SITE(27882)), TX(159)) && less(get(q2_22580, NM(74), SITE(27883)), Value(90.0), 0)) && ({ double t43600 = std::fabs(((X_22575 + 2.6) - num(get(q2_22580, NM(81), SITE(27884))))); less(Value(t43600), ({ const Value t43599 = element(wide4_22573, get(q2_22580, NM(140), SITE(27885))); truthy(t43599) ? t43599 : Value(9.0); }), 0); })));
}
// r 70016
Value f2639(Value e_22743, Value sd_22722, Value z_22710, Box* i_22734) { Globals& G = *now_; 
return ({ const Value t43975[] = {sd_22722, add(add(Value(2310.0), z_22710), e_22743), i_22734->v}; call(G.hash_29, undefined, t43975, uint32_t(3)); });
}
Value w2639(const Call& c) { (void)c; const Value sd_22722 = c.fn->held_()[0]; const Value z_22710 = c.fn->held_()[1]; Box* i_22734 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2639(c[0], sd_22722, z_22710, i_22734)); }
// robots 83972
Value f2974(Value K_25474, Value Q_25475, double z_25476, Value share6_25477) { Globals& G = *now_; 
if (truthy(get(K_25474, NM(1557), SITE(31625)))) {
return undefined;
}
const Value t50026 = K_25474; needObject(t50026); Value time_25478 = get(t50026, NM(94), SITE(31626)); double v_25479 = 1.9; double G14_25480 = 36.0; const Value t50028 = listOf(({ const Value t50027[] = {K_25474, Value(z_25476), Value(3.0)}; call(G.span3_2414, undefined, t50027, uint32_t(3)); })); Value x02_25481 = element(t50028, 0.0); Value x12_25482 = element(t50028, 1.0); double off3_25483 = (v_25479 * num(time_25478));
{ double i_25484 = (std::floor(((num(x02_25481) - off3_25483) / G14_25480)) - 1.0);
for (; ({ double t50030 = i_25484; (t50030 <= std::ceil(((num(x12_25482) - off3_25483) / G14_25480))); }); (i_25484 = (i_25484 + 1.0))) {
{
if (less(({ const Value t50031[] = {get(Q_25475, NM(72), SITE(31627)), Value(7390.0), Value(i_25484)}; call(G.hash_29, undefined, t50031, uint32_t(3)); }), share6_25477, 1)) {
continue;
}
double X_25485 = ((i_25484 * G14_25480) + off3_25483);
if ((less(Value(X_25485), add(({ const Value t50032 = Q_25475; ({ const Value t50033[] = {Value(z_25476)}; invoke(t50032, NM(100), SITE(31628), t50033, uint32_t(1)); }); }), Value(10.0)), 0) || (X_25485 > (num(({ const Value t50034 = Q_25475; ({ const Value t50035[] = {Value(z_25476)}; invoke(t50034, NM(169), SITE(31629), t50035, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t50036 = K_25474; ({ const Value t50037[] = {made(SHAPE(458), {TX(1993), Value(double(i32(i_25484) & i32(7.0))), Value(X_25485), Value(1.0), Value(v_25479), Value(1.24), ({ Value t50038 = listed({TX(1994), TX(1306), TX(1312)}); element(t50038, Jmod(std::fabs(i_25484), 3.0)); }), Value(X_25485), Value(0.0)}), Value(z_25476), Value(function(w2975, "", 1, {K_25474}, 2))}; invoke(t50036, NM(1442), SITE(31630), t50037, uint32_t(3)); }); });
}
} }
return undefined;
}
// molten 84564
Value f3029(Value K_25868, Value Q_25869, double z_25870) { Globals& G = *now_; 
if (truthy(get(K_25868, NM(1557), SITE(32220)))) {
{
(void)({ const Value t51112 = K_25868; ({ const Value t51113[] = {TX(2013), made(SHAPE(455), {Value(z_25870)})}; invoke(t51112, NM(1557), SITE(32221), t51113, uint32_t(2)); }); });
return undefined;
}
}
const Value t51114 = K_25868; needObject(t51114); Value c2_25871 = get(t51114, NM(99), SITE(32222)); Value time_25872 = get(t51114, NM(94), SITE(32223)); const Value t51116 = listOf(({ const Value t51115[] = {K_25868, Value(z_25870), Value(9.0)}; call(G.span3_2414, undefined, t51115, uint32_t(3)); })); Value x02_25873 = element(t51116, 0.0); Value x12_25874 = element(t51116, 1.0); double a2_25875 = Jmax(num(x02_25873), num(add(({ const Value t51117 = Q_25869; ({ const Value t51118[] = {Value(z_25870)}; invoke(t51117, NM(100), SITE(32224), t51118, uint32_t(1)); }); }), Value(6.0)))); double b_25876 = Jmin(num(x12_25874), (num(({ const Value t51119 = Q_25869; ({ const Value t51120[] = {Value(z_25870)}; invoke(t51119, NM(169), SITE(32225), t51120, uint32_t(1)); }); })) - 6.0));
if ((b_25876 <= a2_25875)) {
return undefined;
}
double m3_25878 = ({ Value t51121 = get(K_25868, NM(154), SITE(32226)); (num(t51121) / num(add(Value(z_25870), get(K_25868, NM(249), SITE(32227))))); }); double h4_25879 = Jmax(2.4, (2.2 * m3_25878)); Value g_25880 = ({ const Value t51122 = c2_25871; ({ const Value t51123[] = {Value(0.0), Value((num(f3030(get(K_25868, NM(81), SITE(32228)), K_25868, Q_25869, z_25870)) - (26.0 * m3_25878))), Value(0.0), add(f3030(get(K_25868, NM(81), SITE(32229)), K_25868, Q_25869, z_25870), Value(h4_25879))}; invoke(t51122, NM(225), SITE(32230), t51123, uint32_t(4)); }); });
(void)({ const Value t51124 = g_25880; ({ const Value t51125[] = {Value(0.0), ({ const Value t51126 = K_25868; ({ const Value t51127[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t51126, NM(188), SITE(32231), t51127, uint32_t(2)); }); })}; invoke(t51124, NM(226), SITE(32232), t51125, uint32_t(2)); }); });
(void)({ const Value t51128 = g_25880; ({ const Value t51129[] = {Value(1.0), ({ const Value t51130 = K_25868; ({ const Value t51131[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t51130, NM(188), SITE(32233), t51131, uint32_t(2)); }); })}; invoke(t51128, NM(226), SITE(32234), t51129, uint32_t(2)); }); });
(void)({ const Value t51132 = g_25880; set(c2_25871, NM(49), t51132, SITE(32235)); t51132; });
(void)({ const Value t51133 = c2_25871; ({ const Value t51134[] = {({ const Value t51135 = K_25868; ({ const Value t51136[] = {Value(a2_25875), Value(z_25870)}; invoke(t51135, NM(260), SITE(32236), t51136, uint32_t(2)); }); }), Value((num(f3030(get(K_25868, NM(81), SITE(32237)), K_25868, Q_25869, z_25870)) - (26.0 * m3_25878))), Value(({ Value t51141 = ({ const Value t51137 = K_25868; ({ const Value t51138[] = {Value(b_25876), Value(z_25870)}; invoke(t51137, NM(260), SITE(32238), t51138, uint32_t(2)); }); }); (num(t51141) - num(({ const Value t51139 = K_25868; ({ const Value t51140[] = {Value(a2_25875), Value(z_25870)}; invoke(t51139, NM(260), SITE(32239), t51140, uint32_t(2)); }); }))); })), Value(((26.0 * m3_25878) + h4_25879))}; invoke(t51133, NM(235), SITE(32240), t51134, uint32_t(4)); }); });
(void)({ const Value t51142 = c2_25871; invoke(t51142, NM(132), SITE(32241), nullptr, uint32_t(0)); });
(void)({ const Value t51143 = c2_25871; ({ const Value t51144[] = {({ const Value t51145 = K_25868; ({ const Value t51146[] = {Value(a2_25875), Value(z_25870)}; invoke(t51145, NM(260), SITE(32242), t51146, uint32_t(2)); }); }), f3030(Value(a2_25875), K_25868, Q_25869, z_25870)}; invoke(t51143, NM(139), SITE(32243), t51144, uint32_t(2)); }); });
(void)({ const Value t51147 = c2_25871; ({ const Value t51148[] = {({ const Value t51149 = K_25868; ({ const Value t51150[] = {Value(b_25876), Value(z_25870)}; invoke(t51149, NM(260), SITE(32244), t51150, uint32_t(2)); }); }), f3030(Value(b_25876), K_25868, Q_25869, z_25870)}; invoke(t51147, NM(138), SITE(32245), t51148, uint32_t(2)); }); });
(void)({ const Value t51151 = c2_25871; ({ const Value t51152[] = {({ const Value t51153 = K_25868; ({ const Value t51154[] = {Value(b_25876), Value(z_25870)}; invoke(t51153, NM(260), SITE(32246), t51154, uint32_t(2)); }); }), add(f3030(Value(b_25876), K_25868, Q_25869, z_25870), Value(h4_25879))}; invoke(t51151, NM(138), SITE(32247), t51152, uint32_t(2)); }); });
(void)({ const Value t51155 = c2_25871; ({ const Value t51156[] = {({ const Value t51157 = K_25868; ({ const Value t51158[] = {Value(a2_25875), Value(z_25870)}; invoke(t51157, NM(260), SITE(32248), t51158, uint32_t(2)); }); }), add(f3030(Value(a2_25875), K_25868, Q_25869, z_25870), Value(h4_25879))}; invoke(t51155, NM(138), SITE(32249), t51156, uint32_t(2)); }); });
(void)({ const Value t51161 = ({ const Value t51159 = K_25868; ({ const Value t51160[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t51159, NM(188), SITE(32250), t51160, uint32_t(1)); }); }); set(c2_25871, NM(49), t51161, SITE(32251)); t51161; });
(void)({ const Value t51162 = c2_25871; invoke(t51162, NM(134), SITE(32252), nullptr, uint32_t(0)); });
(void)({ const Value t51165 = ({ const Value t51163 = K_25868; ({ const Value t51164[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t51163, NM(188), SITE(32253), t51164, uint32_t(2)); }); }); set(c2_25871, NM(49), t51165, SITE(32254)); t51165; });
double off3_25881 = (num(time_25872) * 1.6);
{ double i_25883 = std::floor(((a2_25875 - off3_25881) / 7.0));
for (; (i_25883 < ((b_25876 - off3_25881) / 7.0)); (i_25883 = (i_25883 + 1.0))) {
{
Value r_25884 = ({ const Value t51167[] = {Value(3.0), Value(i_25883)}; call(G.hash_29, undefined, t51167, uint32_t(2)); });
if (less(r_25884, Value(0.6), 1)) {
continue;
}
double X_25885 = ((i_25883 * 7.0) + off3_25881);
if (((X_25885 < a2_25875) || ((X_25885 + 4.0) > b_25876))) {
continue;
}
(void)({ const Value t51168 = c2_25871; ({ const Value t51169[] = {({ const Value t51170 = K_25868; ({ const Value t51171[] = {Value(X_25885), Value(z_25870)}; invoke(t51170, NM(260), SITE(32255), t51171, uint32_t(2)); }); }), ({ Value t51173 = f3030(Value(X_25885), K_25868, Q_25869, z_25870); add(t51173, Value((h4_25879 * (0.2 + (0.5 * num(({ const Value t51172[] = {Value(4.0), Value(i_25883)}; call(G.hash_29, undefined, t51172, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_25884))) * m3_25878)), Value(Jmax(1.0, (0.4 * m3_25878)))}; invoke(t51168, NM(235), SITE(32256), t51169, uint32_t(4)); }); });
}
} }
return undefined;
}
// apron 84700
Value f3045(Value K_25966, Value t_25967) { 
for (Walk t51340(get(t_25967, NM(1348), SITE(32365))); t51340.next();) { Value h4_25968 = t51340.now();
(void)f3046(K_25966, h4_25968);
}
return undefined;
}
Value w3045(const Call& c) { (void)c;  return Value(f3045(c[0], c[1])); }
// function 86117
Value w3156(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26797 = c.fn->held_()[0]; const Value time_26802 = c.fn->held_()[1]; const Value q2_26798 = c.fn->held_()[2]; const Value S37_26799 = c.fn->held_()[3]; const Value i_26800 = c.fn->held_()[4]; const Value k_26801 = c.fn->held_()[5];  Value c2_26803 = c[0]; 
return ({ Value t53064 = ({ const Value t53062[] = {c2_26803, w_26797, Value((std::floor((num(time_26802) * 10.0)) / 10.0))}; call(G.FAKE_2510, undefined, t53062, uint32_t(3)); }); Value t53065 = element(get(S37_26799, NM(571), SITE(33440)), i_26800); f3117(t53064, q2_26798, S37_26799, i_26800, k_26801, Value(0.0), Value(0.0), Value(0.0), 20.0, t53065, (truthy(get(q2_26798, NM(77), SITE(33442))) ? ({ const Value t53063[] = {element(get(S37_26799, NM(571), SITE(33441)), i_26800)}; call(G.tone_2491, undefined, t53063, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 86550
Value w3159(const Call& c) { (void)c;   const Value K_26804 = c.fn->held_()[0]; const Value L2_26809 = c.fn->held_()[1];  Value cc_26817 = c[0]; 
(void)({ const Value t53103 = ({ const Value t53101 = K_26804; ({ const Value t53102[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_26809, NM(179), SITE(33479)))))}; invoke(t53101, NM(188), SITE(33480), t53102, uint32_t(2)); }); }); set(cc_26817, NM(49), t53103, SITE(33481)); t53103; });
for (Walk t53104(listed({Value((-1.9)), Value((-0.9))})); t53104.next();) { Value x_26818 = t53104.now();
{
(void)({ const Value t53105 = cc_26817; invoke(t53105, NM(132), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53106 = cc_26817; ({ const Value t53107[] = {x_26818, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t53106, NM(146), SITE(33483), t53107, uint32_t(5)); }); });
(void)({ const Value t53108 = cc_26817; invoke(t53108, NM(134), SITE(33484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Hs 87357
double f3197(double u_27138, Value R3_27126, Value h4_27132) { 
return (((num(R3_27126) * num(h4_27132)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27138 * u_27138)))));
}
// function 90506
Value w3391(const Call& c) { (void)c;   const double x_28548 = num(c.fn->held_()[0]); const Value d_28558 = c.fn->held_()[1]; const double w_28549 = num(c.fn->held_()[2]); const double h4_28553 = num(c.fn->held_()[3]);  Value __28559 = c[0]; Value e_28560 = c[1]; 
return listed({listed({Value(({ double t57177 = ((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - (w_28549 * 0.13)); (t57177 + (((num(e_28560) * w_28549) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t57178 = ((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - (w_28549 * 0.13)); (t57178 + (((num(e_28560) * w_28549) * 0.26) / 6.0)); })), Value(h4_28553)})});
}
// function 90880
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_28747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_28735 = c.fn->held_()[1]; const Value P14_28738 = c.fn->held_()[2]; const Value d_28750 = c.fn->held_()[3]; const double k_28748 = num(c.fn->held_()[4]); const double y_28749 = num(c.fn->held_()[5]); const Value s2_28742 = c.fn->held_()[6];   
if (!truthy(q2_28747->v)) {
return undefined;
}
(void)({ const Value t57788[] = {K_28735, P14_28738, Value((((num(d_28750) * 4.5) * k_28748) - (0.8 * k_28748))), Value(((3.4 * k_28748) + y_28749)), Value((1.6 * k_28748)), Value((1.0 * k_28748)), ({ const Value t57789[] = {({ const Value t57790 = get(G.WORD_2636, NM(826), SITE(36004)); ({ const Value t57791[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57790, NM(4), SITE(36005), t57791, uint32_t(1)); }); }), ({ const Value t57792[] = {s2_28742, q2_28747->v, add(d_28750, Value(2.0))}; call(G.hash_29, undefined, t57792, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t57789, uint32_t(2)); }), ({ Value t57794 = G.BAND_2626; element(t57794, ({ const Value t57793[] = {add(add(s2_28742, Value((num(q2_28747->v) * 2.0))), d_28750), Value(8.0)}; call(G.mod2_2693, undefined, t57793, uint32_t(2)); })); }), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t57788, uint32_t(9)); });
if (less(q2_28747->v, Value(5.0), 0)) {
(void)({ const Value t57795[] = {K_28735, P14_28738, Value(((num(d_28750) * 2.4) * k_28748)), Value(((6.0 * k_28748) + y_28749)), Value((0.7 * k_28748)), Value((0.9 * k_28748)), TX(26)}; call(G.chochin_2652, undefined, t57795, uint32_t(7)); });
}
return undefined;
}
// function 91333
Value w3451(const Call& c) { (void)c;   const Value a2_29085 = c.fn->held_()[0];  Value e_29089 = c[0]; 
return listed({listed({add(a2_29085, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_29089)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_29085, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_29089)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// fillRect 94948
Value w3504(const Call& c) { (void)c; Value self = c.self;  const Value own8_29367 = c.fn->held_()[0]; Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_29363 = c.fn->held_()[2]; const Value Y_29364 = c.fn->held_()[3]; const Value out7_29366 = c.fn->held_()[4]; Box* n3_29372 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_29455 = c[0]; Value y_29456 = c[1]; Value w_29457 = c[2]; Value h4_29458 = c[3]; 
(void)({ const Value t59657 = get(own8_29367, NM(235), SITE(36956)); ({ const Value t59658[] = {self, x_29455, y_29456, w_29457, h4_29458}; invoke(t59657, NM(272), SITE(36957), t59658, uint32_t(5)); }); });
(void)f3490(listed({f3488(self, x_29455, y_29456, M6_29368), f3488(self, add(x_29455, w_29457), y_29456, M6_29368), ({ Value t59659 = add(x_29455, w_29457); f3488(self, t59659, add(y_29456, h4_29458), M6_29368); }), f3488(self, x_29455, add(y_29456, h4_29458), M6_29368)}), self, X_29363, Y_29364, out7_29366, n3_29372);
return undefined;
}
// function 97773
Value w3567(const Call& c) { (void)c;   const Value r_29966 = c.fn->held_()[0];  Value q2_29980 = c[0]; 
return Value(((((((!equal(q2_29980, r_29966) && ({ Value t60693 = get(q2_29980, NM(297), SITE(37602)); less(t60693, get(r_29966, NM(297), SITE(37603)), 1); })) && ({ Value t60694 = get(q2_29980, NM(597), SITE(37604)); less(t60694, get(r_29966, NM(597), SITE(37605)), 0); })) && ({ Value t60695 = get(q2_29980, NM(598), SITE(37606)); less(t60695, add(get(r_29966, NM(598), SITE(37607)), Value(0.3)), 1); })) && ({ Value t60696 = get(q2_29980, NM(599), SITE(37608)); less(t60696, get(r_29966, NM(599), SITE(37609)), 0); })) && less(get(q2_29980, NM(32), SITE(37610)), Value(3.0), 0)) && less(get(q2_29980, NM(155), SITE(37611)), Value(0.5), 1)));
}
// function 97965
Value w3583(const Call& c) { (void)c;   const Value l_30052 = c.fn->held_()[0];  Value i_30067 = c[0]; 
return Value(equal(get(element(l_30052, i_30067), NM(9), SITE(37836)), TX(2242)));
}
// function 98460
Value w3677(const Call& c) { (void)c;     Value q2_30494 = c[0]; 
return Value(!truthy(get(q2_30494, NM(1220), SITE(38519))));
}
// fr 99659
Value f3784(Value q2_31161, Value sc_31109) { 
return ({ const Value t62714 = sc_31109; ({ const Value t62715[] = {q2_31161, Value(0.8)}; invoke(t62714, NM(245), SITE(39183), t62715, uint32_t(2)); }); });
}
// helper 99894
Value f3801(Value A3_31340, Value st4_31341, Value lit6_31342) { Globals& G = *now_; 
Value q2_31343 = get(st4_31341, NM(63), SITE(39297)); Value H5_31344 = ({ Value t62871; t62871 = ({ const Value t62872 = q2_31343; if (t62872.none()) goto L62870; get(t62872, NM(1683), SITE(39298)); }); L62870: t62871; });
if (!truthy(H5_31344)) {
return undefined;
}
Value gl_31345 = get(A3_31340, NM(278), SITE(39299)); Value g_31346 = get(gl_31345, NM(192), SITE(39300)); Value T4_31347 = ({ const Value t62874 = A3_31340; Value t62873 = get(t62874, NM(1684), SITE(39301)); if (!truthy(t62873)) { t62873 = ({ const Value t62875 = gl_31345; ({ const Value t62876[] = {Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62875, NM(1283), SITE(39303), t62876, uint32_t(2)); }); }); set(t62874, NM(1684), t62873, SITE(39302)); } t62873; }); Value c2_31348 = ({ const Value t62878 = A3_31340; Value t62877 = get(t62878, NM(1685), SITE(39304)); if (!truthy(t62877)) { t62877 = ({ const Value t62883 = ({ const Value t62879 = global(NM(2), SITE(39306)); ({ const Value t62880[] = {({ const Value t62881 = global(NM(30), SITE(39307)); ({ const Value t62882[] = {TX(303)}; invoke(t62881, NM(591), SITE(39308), t62882, uint32_t(1)); }); }), made(SHAPE(569), {Value(G.CW_3096), Value(G.CH_3097)})}; invoke(t62879, NM(400), SITE(39309), t62880, uint32_t(2)); }); }); ({ const Value t62884[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t62883, NM(592), SITE(39310), t62884, uint32_t(2)); }); }); set(t62878, NM(1685), t62877, SITE(39305)); } t62877; }); double m3_31349 = ({ double t62885 = G.CH_3097; (t62885 / G.TALL6_3098); });
if ((!truthy(get(A3_31340, NM(1686), SITE(39311))) || (Jmod(({ const Value t62886 = A3_31340; const double t62888 = num(get(t62886, NM(1686), SITE(39312))); const double t62889 = (t62888 + 1.0); set(t62886, NM(1686), Value(t62889), SITE(39313)); t62888; }), 2.0) == 0.0))) {
{
(void)({ const Value t62891 = A3_31340; Value t62890 = get(t62891, NM(1686), SITE(39314)); if (!truthy(t62890)) { t62890 = Value(1.0); set(t62891, NM(1686), t62890, SITE(39315)); } t62890; });
(void)({ const Value t62892 = c2_31348; ({ const Value t62893[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t62892, NM(1008), SITE(39316), t62893, uint32_t(6)); }); });
(void)({ const Value t62894 = c2_31348; ({ const Value t62895[] = {Value(0.0), Value(0.0), Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62894, NM(1687), SITE(39317), t62895, uint32_t(4)); }); });
(void)({ const Value t62896 = c2_31348; ({ const Value t62897[] = {Value((G.CW_3096 / 2.0)), Value((G.CH_3097 - 6.0))}; invoke(t62896, NM(153), SITE(39318), t62897, uint32_t(2)); }); });
(void)f3754(c2_31348, m3_31349, H5_31344, undefined);
(void)({ const Value t62898 = gl_31345; ({ const Value t62899[] = {T4_31347, get(c2_31348, NM(1461), SITE(39319))}; invoke(t62898, NM(134), SITE(39320), t62899, uint32_t(2)); }); });
}
}
Value p_31350 = ({ const Value t62900 = get(A3_31340, NM(1405), SITE(39321)); ({ const Value t62901[] = {({ Value t62902 = get(get(get(A3_31340, NM(32), SITE(39322)), NM(63), SITE(39323)), NM(81), SITE(39324)); add(t62902, get(H5_31344, NM(81), SITE(39325))); }), get(H5_31344, NM(80), SITE(39326)), Value(0.0)}; invoke(t62900, NM(794), SITE(39327), t62901, uint32_t(3)); }); }); Value e_31351 = get(A3_31340, NM(772), SITE(39328)); Value X_31352 = get(A3_31340, NM(1438), SITE(39329)); double w_31353 = (({ double t62904 = ({ double t62903 = G.TALL6_3098; (t62903 * G.CW_3096); }); (t62904 / G.CH_3097); }) / 2.0); Value d_31355 = Value(array());
for (Walk t62905(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62905.next();) { const Value t62906 = listOf(t62905.now()); Value u_31361 = element(t62906, 0.0); Value v_31362 = element(t62906, 1.0);
(void)({ const Value t62907 = d_31355; ({ Arr* t62908 = array(1); spread(t62908, f3802(u_31361, v_31362, p_31350, e_31351, X_31352, w_31353, m3_31349)); const Value t62908r = invoke(t62907, NM(5), SITE(39330), t62908->a, uint32_t(t62908->n)); keep(t62908); t62908r; }); });
}
Value S37_31356 = ({ const Value t62910 = A3_31340; Value t62909 = get(t62910, NM(1688), SITE(39331)); if (!truthy(t62909)) { t62909 = ({ const Value t62911[] = {Value(54.0)}; construct(global(NM(485), SITE(39333)), t62911, uint32_t(1)); }); set(t62910, NM(1688), t62909, SITE(39332)); } t62909; }); Value k_31357 = listed({Value(({ Value t62912 = element(p_31350, 0.0); (num(t62912) - num(element(e_31351, 0.0))); })), Value((({ Value t62913 = element(p_31350, 1.0); (num(t62913) - num(element(e_31351, 1.0))); }) + 0.03)), Value(({ Value t62914 = element(p_31350, 2.0); (num(t62914) - num(element(e_31351, 2.0))); }))});
double j_31358 = 0.0;
for (Walk t62915(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62915.next();) { const Value t62916 = listOf(t62915.now()); Value u_31363 = element(t62916, 0.0); Value v_31364 = element(t62916, 1.0);
{
(void)({ double t62920 = ({ const double t62918 = j_31358; j_31358 = (t62918 + 1.0); t62918; }); ({ const Value t62919 = ({ Value t62917 = element(k_31357, 0.0); add(t62917, Value((num(u_31363) * 0.34))); }); put(S37_31356, Value(t62920), t62919); t62919; }); });
(void)({ double t62923 = ({ const double t62921 = j_31358; j_31358 = (t62921 + 1.0); t62921; }); ({ const Value t62922 = element(k_31357, 1.0); put(S37_31356, Value(t62923), t62922); t62922; }); });
(void)({ double t62927 = ({ const double t62925 = j_31358; j_31358 = (t62925 + 1.0); t62925; }); ({ const Value t62926 = ({ Value t62924 = element(k_31357, 2.0); add(t62924, Value((num(v_31364) * 0.34))); }); put(S37_31356, Value(t62927), t62926); t62926; }); });
(void)({ const Value t62929 = u_31363; put(S37_31356, Value(({ const double t62928 = j_31358; j_31358 = (t62928 + 1.0); t62928; })), t62929); t62929; });
(void)({ const Value t62931 = v_31364; put(S37_31356, Value(({ const double t62930 = j_31358; j_31358 = (t62930 + 1.0); t62930; })), t62931); t62931; });
(void)({ const double t62933 = 0.02; put(S37_31356, Value(({ const double t62932 = j_31358; j_31358 = (t62932 + 1.0); t62932; })), Value(t62933)); t62933; });
(void)({ const double t62935 = 0.02; put(S37_31356, Value(({ const double t62934 = j_31358; j_31358 = (t62934 + 1.0); t62934; })), Value(t62935)); t62935; });
(void)({ const double t62937 = 0.025; put(S37_31356, Value(({ const double t62936 = j_31358; j_31358 = (t62936 + 1.0); t62936; })), Value(t62937)); t62937; });
(void)({ const double t62939 = 0.5; put(S37_31356, Value(({ const double t62938 = j_31358; j_31358 = (t62938 + 1.0); t62938; })), Value(t62939)); t62939; });
}
}
(void)({ const Value t62940 = g_31346; ({ const Value t62941[] = {get(g_31346, NM(1675), SITE(39334))}; invoke(t62940, NM(1676), SITE(39335), t62941, uint32_t(1)); }); });
(void)({ const Value t62942 = g_31346; ({ const Value t62943[] = {Value(false)}; invoke(t62942, NM(1677), SITE(39336), t62943, uint32_t(1)); }); });
(void)({ const Value t62944 = gl_31345; ({ const Value t62945[] = {TX(2291)}; invoke(t62944, NM(568), SITE(39337), t62945, uint32_t(1)); }); });
(void)({ const Value t62946 = g_31346; ({ const Value t62947[] = {element(get(get(get(get(gl_31345, NM(571), SITE(39338)), NM(59), SITE(39339)), NM(818), SITE(39340)), NM(6), SITE(39341)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62946, NM(1678), SITE(39342), t62947, uint32_t(4)); }); });
(void)({ const Value t62948 = gl_31345; ({ const Value t62949[] = {TX(2291), S37_31356, Value(54.0)}; invoke(t62948, NM(757), SITE(39343), t62949, uint32_t(3)); }); });
(void)({ const Value t62950 = g_31346; ({ const Value t62951[] = {Value(true)}; invoke(t62950, NM(1677), SITE(39344), t62951, uint32_t(1)); }); });
(void)({ const Value t62952 = gl_31345; ({ const Value t62953[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t62954 = lit6_31342; ({ const Value t62955[] = {Value(function(w3803, "", 1, {A3_31340}, 2))}; invoke(t62954, NM(41), SITE(39345), t62955, uint32_t(1)); }); })})}; invoke(t62952, NM(568), SITE(39346), t62953, uint32_t(2)); }); });
(void)({ const Value t62956 = gl_31345; ({ const Value t62957[] = {T4_31347}; invoke(t62956, NM(887), SITE(39347), t62957, uint32_t(1)); }); });
(void)({ const Value t62958 = g_31346; ({ const Value t62959[] = {element(get(get(get(get(gl_31345, NM(571), SITE(39348)), NM(1653), SITE(39349)), NM(818), SITE(39350)), NM(6), SITE(39351)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62958, NM(1678), SITE(39352), t62959, uint32_t(4)); }); });
(void)({ const Value t62960 = gl_31345; ({ const Value t62961[] = {TX(2248), ({ const Value t62962[] = {d_31355}; construct(global(NM(485), SITE(39353)), t62962, uint32_t(1)); }), Value(30.0)}; invoke(t62960, NM(757), SITE(39354), t62961, uint32_t(3)); }); });
return undefined;
}
Value w3801(const Call& c) { (void)c;  return Value(f3801(c[0], c[1], c[2])); }
// chute 99962
Value f3804(Value A3_31366, Value st4_31367, Value lit6_31368) { if (missing(lit6_31368)) lit6_31368 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_31369 = ({ Value t62972; t62972 = ({ const Value t62973 = get(st4_31367, NM(63), SITE(39358)); if (t62973.none()) goto L62971; get(t62973, NM(1689), SITE(39359)); }); L62971: t62972; }); Value me_31370 = get(get(A3_31366, NM(947), SITE(39360)), NM(815), SITE(39361));
if (((!truthy(q2_31369) || !less(get(q2_31369, NM(1690), SITE(39362)), Value(0.05), 1)) || !truthy(me_31370))) {
return undefined;
}
Value gl_31371 = get(A3_31366, NM(278), SITE(39363)); Value T4_31372 = ({ const Value t62975 = A3_31366; Value t62974 = get(t62975, NM(1618), SITE(39364)); if (!truthy(t62974)) { t62974 = ({ const Value t62976 = Value(function(w3805, "", 0, {gl_31371}, 2)); call(t62976, undefined, nullptr, uint32_t(0)); }); set(t62975, NM(1618), t62974, SITE(39365)); } t62974; }); Value f3_31373 = get(q2_31369, NM(1690), SITE(39366)); double r_31374 = Jmax(0.2, (num(get(q2_31369, NM(97), SITE(39367))) * num(f3_31373))); double s2_31375 = ({ double t62979 = ({ Value t62978 = ({ Value t62977 = get(get(get(A3_31366, NM(32), SITE(39368)), NM(63), SITE(39369)), NM(81), SITE(39370)); add(t62977, get(get(st4_31367, NM(63), SITE(39371)), NM(1680), SITE(39372))); }); (num(t62978) - num(get(st4_31367, NM(11), SITE(39373)))); }); (t62979 - num(get(q2_31369, NM(755), SITE(39374)))); }); Value c2_31376 = ({ const Value t62980 = get(A3_31366, NM(1405), SITE(39375)); ({ const Value t62981[] = {Value(s2_31375), ({ Value t62982 = get(get(A3_31366, NM(947), SITE(39376)), NM(77), SITE(39377)); add(t62982, Value((std::sin(num(get(q2_31369, NM(100), SITE(39378)))) * 2.0))); }), Value(Jmax((r_31374 * 0.97), num(({ Value t62983 = add(get(q2_31369, NM(155), SITE(39379)), Value(0.25)); add(t62983, Value((0.35 * num(f3_31373)))); }))))}; invoke(t62980, NM(794), SITE(39380), t62981, uint32_t(3)); }); }); Value e_31377 = get(A3_31366, NM(772), SITE(39381)); Value X_31378 = get(A3_31366, NM(1438), SITE(39382)); Value b_31379 = Value(array());
Value k_31382 = listed({({ const Value t62984 = get(A3_31366, NM(1405), SITE(39383)); ({ const Value t62985[] = {add(Value(s2_31375), get(q2_31369, NM(755), SITE(39384))), get(get(A3_31366, NM(947), SITE(39385)), NM(77), SITE(39386)), get(q2_31369, NM(155), SITE(39387))}; invoke(t62984, NM(794), SITE(39388), t62985, uint32_t(3)); }); })});
{ double i_31398 = 0.0;
for (; (i_31398 < 6.0); (i_31398 = (i_31398 + 1.0))) {
{
double t_31399 = (((i_31398 / 6.0) * M_PI) * 2.0);
(void)f3808(f3807(Value((std::cos(t_31399) * 0.92)), Value((std::sin(t_31399) * 0.92)), c2_31376, X_31378, r_31374), X_31378, k_31382, b_31379, e_31377);
}
} }
for (Walk t62987(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62987.next();) { const Value t62988 = listOf(t62987.now()); Value x_31400 = element(t62988, 0.0); Value y_31401 = element(t62988, 1.0);
(void)({ Value t62989 = f3807(x_31400, y_31401, c2_31376, X_31378, r_31374); double t62990 = (0.5 + (num(x_31400) * 0.463)); f3806(t62989, t62990, (0.5 - (num(y_31401) * 0.463)), b_31379, e_31377); });
}
(void)({ const Value t62991 = gl_31371; ({ const Value t62992[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t62993 = lit6_31368; ({ const Value t62994[] = {Value(function(w3810, "", 1, {}, 2))}; invoke(t62993, NM(41), SITE(39389), t62994, uint32_t(1)); }); })})}; invoke(t62991, NM(568), SITE(39390), t62992, uint32_t(2)); }); });
(void)({ const Value t62995 = gl_31371; ({ const Value t62996[] = {T4_31372}; invoke(t62995, NM(887), SITE(39391), t62996, uint32_t(1)); }); });
(void)({ const Value t62997 = get(gl_31371, NM(192), SITE(39392)); ({ const Value t62998[] = {element(get(get(get(get(gl_31371, NM(571), SITE(39393)), NM(1653), SITE(39394)), NM(818), SITE(39395)), NM(6), SITE(39396)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62997, NM(1678), SITE(39397), t62998, uint32_t(4)); }); });
(void)({ const Value t62999 = gl_31371; ({ const Value t63000[] = {TX(2248), ({ const Value t63001[] = {b_31379}; construct(global(NM(485), SITE(39398)), t63001, uint32_t(1)); }), lengthOf(b_31379, SITE(39399))}; invoke(t62999, NM(757), SITE(39400), t63000, uint32_t(3)); }); });
return undefined;
}
Value w3804(const Call& c) { (void)c;  return Value(f3804(c[0], c[1], c[2])); }
// function 103516
Value w4055(const Call& c) { (void)c;   const Value q2_32648 = c.fn->held_()[0]; const Value P14_32656 = c.fn->held_()[1];   
return ({ Value t65039; t65039 = ({ const Value t65040 = q2_32648; const Value t65041 = get(t65040, NM(613), SITE(40439)); if (t65041.none()) goto L65038; ({ const Value t65042[] = {P14_32656}; call(t65041, t65040, t65042, uint32_t(1)); }); }); L65038: t65039; });
}
// function 104989
Value w4063(const Call& c) { (void)c;     Value v_32701 = c[0]; 
return Value((num(v_32701) * 0.45));
}
// function 127081
Value w4158(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33268 = c[0]; 
return ({ const Value t66508[] = {p2_33268, Value(0.052)}; call(G.spud_3788, undefined, t66508, uint32_t(2)); });
}
// foot6 127675
Value f4170(Value c2_33324, Value L2_33325, Value amp_33326, Value run9_33327) { Globals& G = *now_; 
(void)(c2_33324 = Value(({ Value t66692 = c2_33324; (num(t66692) - std::floor(num(c2_33324))); })));
double u_33328 = (num(c2_33324) * 20.0); double i_33329 = Jmin(19.0, double(i32(u_33328) | i32(0.0))); double off3_33330 = (truthy(run9_33327) ? 0.33 : 0.6); double mid6_33331 = (truthy(run9_33327) ? 0.12 : 0.26); double a2_33332 = Jmin(1.0, num(amp_33326)); double t_33333 = ({ double t66694 = (num(({ const Value t66693[] = {(truthy(run9_33327) ? G.RPITCH_3844 : G.PITCH_3841), Value(i_33329), Value((u_33328 - i_33329))}; call(G.smooth2_3847, undefined, t66693, uint32_t(3)); })) * a2_33332); (t66694 * G.D5_3811); });
(void)({ const double t66695 = t_33333; put(G._f_3850, Value(2.0), Value(t66695)); t66695; });
if (less(c2_33324, Value(off3_33330), 2)) {
{
(void)f4171((num(L2_33325) * (mid6_33331 - num(c2_33324))), t_33333);
return undefined;
}
}
if (truthy(run9_33327)) {
{
double w2_33338 = ((num(c2_33324) - 0.3) * 20.0); double j2_33339 = Jmin(13.0, double(i32(w2_33338) | i32(0.0)));
(void)({ Value t66698 = G._f_3850; ({ const Value t66697 = ({ const Value t66696[] = {G.RX_3845, Value(j2_33339), Value((w2_33338 - j2_33339))}; call(G.smooth2_3847, undefined, t66696, uint32_t(3)); }); put(t66698, Value(0.0), t66697); t66697; }); });
(void)({ Value t66701 = G._f_3850; ({ const Value t66700 = ({ const Value t66699[] = {G.RY_3846, Value(j2_33339), Value((w2_33338 - j2_33339))}; call(G.smooth2_3847, undefined, t66699, uint32_t(3)); }); put(t66701, Value(1.0), t66700); t66700; }); });
return undefined;
}
}
double w_33334 = ((num(c2_33324) - 0.6) * 20.0); double j_33335 = Jmin(7.0, double(i32(w_33334) | i32(0.0)));
(void)({ double t66703 = (num(L2_33325) * (mid6_33331 - off3_33330)); f4171(t66703, ({ double t66702 = (num(element(G.PITCH_3841, 12.0)) * a2_33332); (t66702 * G.D5_3811); })); });
Value x02_33336 = element(G._f_3850, 0.0);
(void)({ double t66705 = (num(L2_33325) * mid6_33331); f4171(t66705, ({ double t66704 = (num(element(G.PITCH_3841, 0.0)) * a2_33332); (t66704 * G.D5_3811); })); });
Value x12_33337 = element(G._f_3850, 0.0);
(void)({ Value t66709 = G._f_3850; ({ const Value t66708 = add(x02_33336, Value(({ double t66707 = (num(x12_33337) - num(x02_33336)); (t66707 * num(({ const Value t66706[] = {G.SWX_3842, Value(j_33335), Value((w_33334 - j_33335))}; call(G.smooth2_3847, undefined, t66706, uint32_t(3)); }))); }))); put(t66709, Value(0.0), t66708); t66708; }); });
(void)({ Value t66714 = G._f_3850; ({ const double t66713 = ({ double t66712 = G.AN_3831; (t66712 + (({ Value t66711 = ({ const Value t66710[] = {G.SWY_3843, Value(j_33335), Value((w_33334 - j_33335))}; call(G.smooth2_3847, undefined, t66710, uint32_t(3)); }); (num(t66711) - G.AN_3831); }) * std::sqrt(a2_33332))); }); put(t66714, Value(1.0), Value(t66713)); t66713; }); });
(void)({ const double t66715 = t_33333; put(G._f_3850, Value(2.0), Value(t66715)); t66715; });
return undefined;
}
Value w4170(const Call& c) { (void)c;  return Value(f4170(c[0], c[1], c[2], c[3])); }
// function 135567
Value w4243(const Call& c) { (void)c;   const Value said_33780 = c.fn->held_()[0];  Value a2_33804 = c[0]; Value b_33805 = c[1]; 
return Value(({ Value t67663 = f4240(a2_33804, said_33780); (num(t67663) - num(f4240(b_33805, said_33780))); }));
}
// function 139423
Value w4261(const Call& c) { (void)c;   const Value step3_33975 = c.fn->held_()[0];  Value x2_33985 = c[0]; 
return Value(equal(get(x2_33985, NM(1), SITE(42095)), step3_33975));
}
// wearRun 142043
Value f4523(Value s2_34802, Value e_34803, Value car3_34804, Value res_34805, Value start3_34806, Value notes_34807) { Globals& G = *now_; 
Value c2_34808 = ({ const Value t70636 = ({ Value t70635 = G.CARS3_4161; element(t70635, get(car3_34804, NM(78), SITE(44724))); }); truthy(t70636) ? t70636 : made(SHAPE(724), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_34809 = ({ double t70645 = ({ double t70644 = ({ double t70642 = Jpow(({ Value t70640 = ({ Value t70638 = get(({ Value t70637 = G.T3_4166; element(t70637, get(car3_34804, NM(78), SITE(44725))); }), NM(1774), SITE(44726)); element(t70638, get(e_34803, NM(1300), SITE(44727))); }); (num(t70640) / num(element(get(({ Value t70639 = G.T3_4166; element(t70639, get(car3_34804, NM(78), SITE(44728))); }), NM(1774), SITE(44729)), 2.0))); }), 0.7); (t70642 * num(({ Value t70641 = G.LEVELWEAR_4191; element(t70641, get(s2_34802, NM(395), SITE(44730))); }))); }); (t70644 * num(({ const Value t70643[] = {car3_34804}; call(G.spare3_4265, undefined, t70643, uint32_t(1)); }))); }); (t70645 * (truthy(get(e_34803, NM(1915), SITE(44731))) ? 0.8 : 1.0)); }); Value ty_34810 = ({ Value t70646 = G.TYRES2_4175; element(t70646, get(get(car3_34804, NM(1824), SITE(44732)), NM(9), SITE(44733))); }); Value out7_34812 = made(SHAPE(725), {Value(false), TX(26)}); double newEng_34813 = (less(get(car3_34804, NM(1463), SITE(44734)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_34814 = f4524(TX(1091), get(res_34805, NM(1780), SITE(44735)), start3_34806); double dB_34815 = f4524(TX(2550), get(res_34805, NM(1800), SITE(44736)), start3_34806); double dT_34816 = f4524(TX(2866), get(res_34805, NM(1824), SITE(44737)), start3_34806);
(void)({ const double t70656 = Jmax(0.0, ({ double t70655 = (num(get(car3_34804, NM(1780), SITE(44738))) - dE_34814); (t70655 - ({ double t70654 = (({ double t70652 = ({ double t70650 = ({ double t70648 = (num(get(c2_34808, NM(1880), SITE(44739))) * k_34809); (t70648 * num(({ const Value t70647[] = {car3_34804, TX(2574)}; call(G.wearOf_4223, undefined, t70647, uint32_t(2)); }))); }); (t70650 * num(({ const Value t70649[] = {car3_34804}; call(G.mixWear_4236, undefined, t70649, uint32_t(1)); }))); }); (t70652 * num(({ const Value t70651 = get(car3_34804, NM(1809), SITE(44740)); truthy(t70651) ? t70651 : Value(1.0); }))); }) * newEng_34813); (t70654 * (truthy(({ const Value t70653 = get(e_34803, NM(1286), SITE(44741)); !truthy(t70653) ? t70653 : Value(!truthy(get(e_34803, NM(1979), SITE(44742)))); })) ? 1.5 : 1.0)); })); })); set(car3_34804, NM(1780), Value(t70656), SITE(44743)); t70656; });
(void)({ const double t70660 = Jmax(0.0, ({ double t70659 = (num(get(car3_34804, NM(1800), SITE(44744))) - dB_34815); (t70659 - ({ double t70658 = ((0.38 * k_34809) * num(get(ty_34810, NM(1999), SITE(44745)))); (t70658 * num(({ const Value t70657[] = {car3_34804, TX(235)}; call(G.wearOf_4223, undefined, t70657, uint32_t(2)); }))); })); })); set(car3_34804, NM(1800), Value(t70660), SITE(44746)); t70660; });
(void)({ const double t70662 = Jmax(0.0, ({ Value t70661 = get(car3_34804, NM(1808), SITE(44747)); (num(t70661) - ((0.85 * k_34809) * num(get(ty_34810, NM(1999), SITE(44748))))); })); set(car3_34804, NM(1808), Value(t70662), SITE(44749)); t70662; });
if (truthy(get(c2_34808, NM(1807), SITE(44750)))) {
(void)({ const double t70663 = Jmax(0.0, (num(get(car3_34804, NM(1810), SITE(44751))) - (0.35 * k_34809))); set(car3_34804, NM(1810), Value(t70663), SITE(44752)); t70663; });
}
if (truthy(get(res_34805, NM(1810), SITE(44753)))) {
(void)({ const double t70664 = 0.0; set(car3_34804, NM(1810), Value(t70664), SITE(44754)); t70664; });
}
(void)({ Value t70667 = get(car3_34804, NM(1824), SITE(44759)); ({ const double t70666 = (truthy(get(res_34805, NM(1939), SITE(44758))) ? 0.0 : Jmax(0.0, ({ Value t70665 = get(get(car3_34804, NM(1824), SITE(44755)), NM(37), SITE(44756)); (num(t70665) - Jmax((dT_34816 * 0.5), (100.0 / num(get(ty_34810, NM(839), SITE(44757)))))); }))); set(t70667, NM(37), Value(t70666), SITE(44760)); t70666; }); });
if (less(get(res_34805, NM(1918), SITE(44761)), Value(0.0), 1)) {
{
(void)({ const double t70671 = Jmax(0.0, num(({ const Value t70668[] = {Value(({ Value t70670 = ({ const Value t70669 = get(car3_34804, NM(643), SITE(44762)); truthy(t70669) ? t70669 : Value(0.0); }); (num(t70670) - (num(get(res_34805, NM(1918), SITE(44763))) / 0.3)); }))}; call(G.r2_4147, undefined, t70668, uint32_t(1)); }))); set(car3_34804, NM(643), Value(t70671), SITE(44764)); t70671; });
(void)({ const bool t70672 = true; set(e_34803, NM(2000), Value(t70672), SITE(44765)); t70672; });
}
}
if (less(get(car3_34804, NM(1463), SITE(44766)), Value(800.0), 0)) {
(void)({ const bool t70673 = true; set(car3_34804, NM(2001), Value(t70673), SITE(44767)); t70673; });
}
if (((dE_34814 > 4.0) && !truthy(get(car3_34804, NM(1818), SITE(44768))))) {
{
(void)({ const Value t70674 = notes_34807; ({ const Value t70675[] = {TX(3091)}; invoke(t70674, NM(5), SITE(44769), t70675, uint32_t(1)); }); });
}
}
if (((dB_34815 > 4.0) && !truthy(get(car3_34804, NM(1818), SITE(44770))))) {
(void)({ const Value t70676 = notes_34807; ({ const Value t70677[] = {TX(3092)}; invoke(t70676, NM(5), SITE(44771), t70677, uint32_t(1)); }); });
}
if (truthy(({ const bool t70679 = (less(get(car3_34804, NM(1780), SITE(44772)), Value(0.0), 1) && less(get(car3_34804, NM(1780), SITE(44773)), Value(22.0), 0)); !t70679 ? Value(t70679) : ({ const Value t70678[] = {s2_34802, Value(((22.0 - num(get(car3_34804, NM(1780), SITE(44774)))) / 130.0))}; call(G.hit_4157, undefined, t70678, uint32_t(2)); }); }))) {
(void)({ const double t70680 = 0.0; set(car3_34804, NM(1780), Value(t70680), SITE(44775)); t70680; });
}
if (truthy(get(car3_34804, NM(1818), SITE(44776)))) {
{
Value t_34819 = ({ const Value t70681 = G.W5_4366; ({ const Value t70682[] = {s2_34802, car3_34804, TX(15)}; invoke(t70681, NM(1792), SITE(44777), t70682, uint32_t(3)); }); });
(void)({ const Value t70686 = glue({TX(3068), ({ const Value t70685 = get(({ Value t70683 = G.DOOMED_162; element(t70683, get(car3_34804, NM(1818), SITE(44778))); }), NM(1693), SITE(44779)); truthy(t70685) ? t70685 : get(({ Value t70684 = G.DOOMED_162; element(t70684, get(car3_34804, NM(1818), SITE(44780))); }), NM(478), SITE(44781)); }), TX(3093)}); set(out7_34812, NM(1993), t70686, SITE(44782)); t70686; });
(void)({ const bool t70687 = true; set(out7_34812, NM(872), Value(t70687), SITE(44783)); t70687; });
(void)({ const Value t70688 = notes_34807; ({ const Value t70689[] = {t_34819}; invoke(t70688, NM(5), SITE(44784), t70689, uint32_t(1)); }); });
return out7_34812;
}
}
{
Value t_34820 = ({ const Value t70690 = G.W5_4366; ({ const Value t70691[] = {s2_34802, car3_34804}; invoke(t70690, NM(1094), SITE(44785), t70691, uint32_t(2)); }); });
if (truthy(t_34820)) {
(void)({ const Value t70692 = notes_34807; ({ const Value t70693[] = {t_34820}; invoke(t70692, NM(5), SITE(44786), t70693, uint32_t(1)); }); });
}
}
for (Walk t70694(listed({listed({TX(1091), TX(1091), listed({TX(3094), TX(3095), TX(3096)})}), listed({TX(2550), TX(2550), listed({TX(3097), TX(3098)})}), listed({TX(2551), TX(2551), listed({TX(3099), TX(3100)})})})); t70694.next();) { const Value t70695 = listOf(t70694.now()); Value f3_34821 = element(t70695, 0.0); Value name_34822 = element(t70695, 1.0); Value what_34823 = element(t70695, 2.0);
if ((less(element(car3_34804, f3_34821), Value(0.0), 2) && !truthy(get(out7_34812, NM(1993), SITE(44787))))) {
{
(void)({ const Value t70696 = glue({TX(3068), name_34822, TX(3093)}); set(out7_34812, NM(1993), t70696, SITE(44788)); t70696; });
(void)({ const bool t70697 = true; set(out7_34812, NM(872), Value(t70697), SITE(44789)); t70697; });
(void)({ const Value t70698 = notes_34807; ({ const Value t70699[] = {({ const Value t70700[] = {s2_34802, add(TX(3101), f3_34821), what_34823}; call(G.say2_4159, undefined, t70700, uint32_t(3)); })}; invoke(t70698, NM(5), SITE(44790), t70699, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_34804, NM(1780), SITE(44791)), Value(0.0), 1) && less(get(car3_34804, NM(1780), SITE(44792)), Value(15.0), 0)) && !truthy(get(car3_34804, NM(1374), SITE(44793))))) {
{
(void)({ const bool t70701 = true; set(car3_34804, NM(1374), Value(t70701), SITE(44794)); t70701; });
(void)({ const Value t70702 = notes_34807; ({ const Value t70703[] = {TX(3102)}; invoke(t70702, NM(5), SITE(44795), t70703, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70705 = ({ const bool t70704 = less(get(car3_34804, NM(1810), SITE(44796)), Value(0.0), 2); !t70704 ? Value(t70704) : get(c2_34808, NM(1807), SITE(44797)); }); !truthy(t70705) ? t70705 : Value(!truthy(get(car3_34804, NM(2002), SITE(44798)))); }))) {
{
(void)({ const bool t70706 = true; set(car3_34804, NM(2002), Value(t70706), SITE(44799)); t70706; });
(void)({ const Value t70707 = notes_34807; ({ const Value t70708[] = {TX(3103)}; invoke(t70707, NM(5), SITE(44800), t70708, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70709 = get(c2_34808, NM(1807), SITE(44801)); !truthy(t70709) ? t70709 : Value(less(get(car3_34804, NM(1810), SITE(44802)), Value(0.0), 1)); }))) {
(void)({ const bool t70710 = false; set(car3_34804, NM(2002), Value(t70710), SITE(44803)); t70710; });
}
if (less(get(car3_34804, NM(1780), SITE(44804)), Value(30.0), 1)) {
(void)({ const bool t70711 = false; set(car3_34804, NM(1374), Value(t70711), SITE(44805)); t70711; });
}
if (less(get(res_34805, NM(2003), SITE(44806)), Value(0.0), 1)) {
{
(void)({ const bool t70712 = true; set(out7_34812, NM(872), Value(t70712), SITE(44807)); t70712; });
(void)f4525(s2_34802, e_34803, car3_34804, num(get(res_34805, NM(2003), SITE(44808))), notes_34807, out7_34812);
}
}
return out7_34812;
}
// verdict 142164
Value f4529(Value s2_34849, Value e_34850, Value me_34851, Value o_34852) { Globals& G = *now_; 
Value n3_34853 = (truthy(get(e_34850, NM(1976), SITE(44915))) ? add(TX(3068), ({ const Value t70823[] = {get(e_34850, NM(1976), SITE(44913))}; call(G.carName_4167, undefined, t70823, uint32_t(1)); })) : ({ const Value t70824[] = {s2_34849, get(e_34850, NM(1967), SITE(44914))}; call(G.nameOf_4249, undefined, t70824, uint32_t(2)); })); Value g_34854 = ({ const Value t70825[] = {get(o_34852, NM(1923), SITE(44916)), Value(3.0)}; call(G.sec4_4152, undefined, t70825, uint32_t(2)); });

return ({ Value t70837 = made(SHAPE(726), {(truthy(get(o_34852, NM(231), SITE(44917))) ? glue({({ const Value t70826[] = {n3_34853}; call(G.cap2_4214, undefined, t70826, uint32_t(1)); }), TX(3138), g_34854, TX(3139)}) : glue({TX(3140), g_34854, TX(3141)})), (truthy(get(o_34852, NM(231), SITE(44918))) ? glue({TX(3142), ({ const Value t70827[] = {n3_34853}; call(G.cap2_4214, undefined, t70827, uint32_t(1)); }), TX(3143)}) : TX(3144)), (truthy(get(o_34852, NM(231), SITE(44922))) ? glue({(truthy(({ const bool t70833 = equal(get(e_34850, NM(9), SITE(44920)), TX(3023)); !t70833 ? Value(t70833) : ({ const Value t70832[] = {get(e_34850, NM(1967), SITE(44921))}; call(G.isRival_4247, undefined, t70832, uint32_t(1)); }); })) ? ({ const Value t70828[] = {({ const Value t70829[] = {({ Value t70830 = G.RIVALS_4204; element(t70830, get(e_34850, NM(1967), SITE(44919))); })}; call(G.he_4212, undefined, t70829, uint32_t(1)); })}; call(G.cap2_4214, undefined, t70828, uint32_t(1)); }) : ({ const Value t70831[] = {n3_34853}; call(G.cap2_4214, undefined, t70831, uint32_t(1)); })), TX(3145)}) : TX(3146)), (truthy(get(o_34852, NM(231), SITE(44929))) ? glue({({ const Value t70834[] = {n3_34853}; call(G.cap2_4214, undefined, t70834, uint32_t(1)); }), TX(3147), f4530(get(get(e_34850, NM(1968), SITE(44923)), NM(1919), SITE(44924))), TX(3148), ({ const Value t70835[] = {get(get(e_34850, NM(1968), SITE(44925)), NM(1921), SITE(44926))}; call(G.an_4153, undefined, t70835, uint32_t(1)); }), TX(3149)}) : glue({f4530(get(me_34851, NM(1919), SITE(44927))), TX(3148), ({ const Value t70836[] = {get(me_34851, NM(1921), SITE(44928))}; call(G.an_4153, undefined, t70836, uint32_t(1)); }), TX(3150), g_34854, TX(3151)})), (truthy(get(o_34852, NM(231), SITE(44930))) ? glue({TX(3152), n3_34853, TX(3153)}) : glue({TX(3154)})), (truthy(get(o_34852, NM(231), SITE(44931))) ? glue({TX(3155), g_34854, TX(3156)}) : glue({TX(3157), g_34854, TX(3156)}))}); element(t70837, get(o_34852, NM(1922), SITE(44932))); });
}
// function 142575
Value w4580(const Call& c) { (void)c;     Value x_35008 = c[0]; 
return Value(!truthy(get(x_35008, NM(820), SITE(45691))));
}
// function 143388
Value w4627(const Call& c) { (void)c;     Value __35187 = c[0]; Value q2_35188 = c[1]; 
return q2_35188;
}
// function 145072
Value w4791(const Call& c) { (void)c;   const Value n3_35741 = c.fn->held_()[0]; const Value c2_35740 = c.fn->held_()[1]; const Value d_35723 = c.fn->held_()[2];  Value p3_35742 = c[0]; 
return ({ const Value t73288 = p3_35742; ({ const Value t73289[] = {(equal(n3_35741, Value(0.0)) ? TX(3778) : TX(3779)), f4784(c2_35740, d_35723), Value(0.0)}; invoke(t73288, NM(755), SITE(46707), t73289, uint32_t(3)); }); });
}
// function 146435
Value w4875(const Call& c) { (void)c;     Value p3_36082 = c[0]; 
(void)({ const Value t74356 = p3_36082; ({ const Value t74357[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(2440), Value(1.0), Value(0.03)}; invoke(t74356, NM(97), SITE(47282), t74357, uint32_t(7)); }); });
for (Walk t74358(listed({Value(0.1), Value(0.36)})); t74358.next();) { Value a2_36083 = t74358.now();
(void)({ const Value t74359 = p3_36082; ({ const Value t74360[] = {a2_36083, Value(0.0), Value(0.04), Value(0.36), TX(3940), Value(0.0)}; invoke(t74359, NM(97), SITE(47283), t74360, uint32_t(6)); }); });
}
(void)({ const Value t74361 = p3_36082; ({ const Value t74362[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3940), Value(0.02)}; invoke(t74361, NM(146), SITE(47284), t74362, uint32_t(7)); }); });
(void)({ const Value t74363 = p3_36082; ({ const Value t74364[] = {TX(3941), Value(0.25), Value(0.2), Value(0.05), TX(3942)}; invoke(t74363, NM(93), SITE(47285), t74364, uint32_t(5)); }); });
(void)({ const Value t74365 = p3_36082; ({ const Value t74366[] = {TX(3943), Value(0.25), Value(0.13), Value(0.038), TX(3942)}; invoke(t74365, NM(93), SITE(47286), t74366, uint32_t(5)); }); });
return undefined;
}
// function 148214
Value w5121(const Call& c) { (void)c;   const Value d1_36747 = c.fn->held_()[0]; const Value d0_36746 = c.fn->held_()[1];  Value q2_36753 = c[0]; 
return Value(({ Value t75911 = get(q2_36753, NM(1), SITE(48215)); equal(t75911, ({ Value t75908; t75908 = ({ const Value t75910 = ({ const Value t75909 = d1_36747; truthy(t75909) ? t75909 : d0_36746; }); if (t75910.none()) goto L75907; get(t75910, NM(1), SITE(48216)); }); L75907: t75908; })); }));
}
// hoisting 148574
Value f5184(Value c2_37038, Value G14_37039, Value y_37040, double dx_37041, double pump_37042) { Globals& G = *now_; 
const Value t76394 = ({ const Value t76393[] = {G14_37039}; call(G.arch2_4649, undefined, t76393, uint32_t(1)); }); needObject(t76394); Value d_37043 = get(t76394, NM(755), SITE(48508)); Value post2_37044 = get(t76394, NM(849), SITE(48509)); Value out7_37045 = get(t76394, NM(892), SITE(48510)); Value hook_37046 = add(add(y_37040, get(G14_37039, NM(176), SITE(48511))), Value(0.2)); double arm3_37047 = std::asin(num(({ const Value t76395[] = {Value(((num(add(hook_37046, Value(0.1))) - 1.42) / Jmax(num(out7_37045), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp39_4637, undefined, t76395, uint32_t(3)); }))); double L2_37048 = ((num(out7_37045) / std::cos(arm3_37047)) - 0.2); Value X_37049 = add(post2_37044, Value((num(d_37043) * dx_37041)));
return made(SHAPE(886), {X_37049, d_37043, Value(function(w5185, "draw", 2, {X_37049, Value(arm3_37047), Value(L2_37048), Value(pump_37042), y_37040, G14_37039, d_37043, out7_37045}, 2)), Value((num(X_37049) - (num(d_37043) * num(out7_37045))))});
}
// at 148710
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37168 = c.fn->held_()[0]; const double mx_37173 = num(c.fn->held_()[1]); const Value X_37171 = c.fn->held_()[2]; const double y_37172 = num(c.fn->held_()[3]);  Value t_37174 = c[0]; 
Value m3_37175 = ({ Value t76604 = get(c2_37168, NM(877), SITE(48632)); Value t76605 = listed({listed({Value(0.0), Value(mx_37173), TX(1996)}), listed({Value(3.4), Value(mx_37173), TX(1996)})}); f4709(t_37174, t76604, t76605, made(SHAPE(171), {Value(1.0)})); }); Value a2_37176 = add(X_37171, Value((0.085 * std::cos(({ double t76606 = ((num(t_37174) - num(element(G.RUB_4651, 0.0))) * M_PI); (t76606 / num(element(G.RUB_4651, 1.0))); }))))); bool w_37177 = less(t_37174, Value(3.3), 0);
if (w_37177) {
(void)f4710(m3_37175, Value((num(a2_37176) - 0.02)), Value(y_37172), undefined);
} else {
(void)f4710(m3_37175, Value((num(X_37171) - 0.12)), Value((y_37172 + 0.18)), undefined);
}
return made(SHAPE(881), {Value(object()), listed({m3_37175}), listed({Value(function(w5222, "", 1, {X_37171, Value(y_37172), t_37174, Value(w_37177), a2_37176}, 2))})});
}
// at11 151106
Value f5275(Value l_37433, Value y_37434) { Globals& G = *now_; 
Value s2_37435 = ({ const Value t77061 = ({ Arr* t77060 = array(1); spread(t77060, l_37433); Value{t77060}; }); ({ const Value t77062[] = {Value(function(w5276, "", 2, {}, 2))}; invoke(t77061, NM(21), SITE(48946), t77062, uint32_t(1)); }); });
{ double n3_37438 = 1.0;
for (; ({ double t77064 = n3_37438; less(Value(t77064), lengthOf(s2_37435, SITE(48947)), 0); }); (n3_37438 = (n3_37438 + 1.0))) {
if (less(element(element(s2_37435, n3_37438), 1.0), y_37434, 3)) {
return ({ const Value t77065[] = {element(element(s2_37435, (n3_37438 - 1.0)), 0.0), element(element(s2_37435, n3_37438), 0.0), Value(({ double t77068 = (num(y_37434) - num(element(element(s2_37435, (n3_37438 - 1.0)), 1.0))); (t77068 / ({ const double t77067 = ({ Value t77066 = element(element(s2_37435, n3_37438), 1.0); (num(t77066) - num(element(element(s2_37435, (n3_37438 - 1.0)), 1.0))); }); truthy(t77067) ? t77067 : 1.0; })); }))}; call(G.mix30_4723, undefined, t77065, uint32_t(3)); });
}
} }
return element(({ const Value t77069 = s2_37435; ({ const Value t77070[] = {Value((-1.0))}; invoke(t77069, NM(6), SITE(48948), t77070, uint32_t(1)); }); }), 0.0);
}
// hand2 151291
Value f5288(Value a2_37500, Value b_37501, Value t_37502, Value t0_37503, Value what_37504) { Globals& G = *now_; 
Value u_37505 = ({ const Value t77194[] = {t_37502, t0_37503, add(t0_37503, Value(0.9))}; call(G.S24_4726, undefined, t77194, uint32_t(3)); }); Value x_37506 = ({ const Value t77195[] = {({ Value t77196 = get(a2_37500, NM(0), SITE(49048)); add(t77196, Value((0.4 * num(get(a2_37500, NM(85), SITE(49049)))))); }), ({ Value t77197 = get(b_37501, NM(0), SITE(49050)); add(t77197, Value((0.4 * num(get(b_37501, NM(85), SITE(49051)))))); }), u_37505}; call(G.mix30_4723, undefined, t77195, uint32_t(3)); });
for (Walk t77198(listed({listed({a2_37500, Value((less(t_37502, Value((num(t0_37503) - 0.5)), 1) && less(t_37502, add(t0_37503, Value(1.0)), 0)))}), listed({b_37501, Value((less(t_37502, Value((num(t0_37503) - 0.2)), 1) && less(t_37502, add(t0_37503, Value(1.5)), 0)))})})); t77198.next();) { const Value t77199 = listOf(t77198.now()); Value m3_37507 = element(t77199, 0.0); Value k_37508 = element(t77199, 1.0);
if (truthy(k_37508)) {
{
(void)({ const Value t77200 = TX(48); set(m3_37507, NM(84), t77200, SITE(49052)); t77200; });
(void)f4710(m3_37507, (((less(u_37505, Value(0.0), 1) && less(u_37505, Value(1.0), 0)) || equal(m3_37507, (less(u_37505, Value(0.5), 0) ? a2_37500 : b_37501))) ? x_37506 : ({ Value t77201 = get(m3_37507, NM(0), SITE(49053)); add(t77201, Value((0.4 * num(get(m3_37507, NM(85), SITE(49054)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_37502, Value((num(t0_37503) - 0.5)), 1) && less(t_37502, add(t0_37503, Value(1.4)), 0)) ? Value(function(w5289, "", 1, {x_37506, what_37504}, 2)) : null);
}
// rivalNow 156641
Value f5395(Value t_37890) { Globals& G = *now_; 
Value r_37891 = get(G.S36_4984, NM(2204), SITE(49870));
return ({ const Value t78046 = r_37891; !truthy(t78046) ? t78046 : made(SHAPE(961), {get(r_37891, NM(18), SITE(49871)), ({ const Value t78043[] = {get(r_37891, NM(1680), SITE(49872)), Value((Jmax(0.0, ({ Value t78045 = get(t_37890, NM(25), SITE(49873)); (num(t78045) - num(({ const Value t78044 = get(r_37891, NM(822), SITE(49874)); truthy(t78044) ? t78044 : Value(0.0); }))); })) * 10.0))}; call(G.along2_3956, undefined, t78043, uint32_t(2)); }), get(r_37891, NM(9), SITE(49875)), get(r_37891, NM(1820), SITE(49876))}); });
}
// pools 865
Value w5568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38445 = c[0]; Value q2_38446 = c[1]; 
for (Walk t80301(get(K_38445, NM(173), SITE(52126))); t80301.next();) { Value u_38447 = t80301.now();
{
if (((!equal(get(u_38447, NM(9), SITE(52127)), TX(42)) || ({ Value t80302 = get(u_38447, NM(82), SITE(52128)); less(t80302, get(K_38445, NM(88), SITE(52129)), 0); })) || ({ Value t80303 = get(u_38447, NM(81), SITE(52130)); less(t80303, get(K_38445, NM(89), SITE(52131)), 1); }))) {
continue;
}
const Value t80304 = K_38445; needObject(t80304); Value c2_38448 = get(t80304, NM(99), SITE(52132)); Value f3_38449 = get(t80304, NM(154), SITE(52133)); Value dz_38450 = get(t80304, NM(249), SITE(52134)); Value PX_38451 = get(t80304, NM(260), SITE(52135)); Value PY_38452 = get(t80304, NM(261), SITE(52136)); Value world_38453 = get(t80304, NM(90), SITE(52137)); double m3_38454 = (num(f3_38449) / num(add(Value(31.0), dz_38450))); double v_38455 = std::fabs(num(get(K_38445, NM(141), SITE(52138)))); double W6_38456 = ((3.0 + (v_38455 * 0.034)) * m3_38454); double H5_38457 = (({ double t80305 = ((1.5 * num(f3_38449)) * 3.4); (t80305 / Jpow(num(add(Value(31.0), dz_38450)), 2.0)); }) * 1.6); double a2_38458 = ({ double t80307 = (0.15 * num(q2_38446)); (t80307 * (1.0 - (0.5 * num(({ const Value t80306[] = {Value(v_38455), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t80306, uint32_t(3)); }))))); });
{ double X_38459 = ({ double t80309 = (std::ceil((num(get(u_38447, NM(81), SITE(52139))) / 12.0)) * 12.0); Jmax(t80309, (std::floor((num(get(K_38445, NM(88), SITE(52140))) / 12.0)) * 12.0)); });
for (; ({ double t80311 = X_38459; (t80311 < ({ Value t80310 = get(u_38447, NM(82), SITE(52141)); Jmin(num(t80310), num(get(K_38445, NM(89), SITE(52142)))); })); }); (void)(X_38459 = (X_38459 + 12.0))) {
{
Value x_38460 = ({ const Value t80312[] = {Value(X_38459), Value(31.0)}; call(PX_38451, undefined, t80312, uint32_t(2)); }); Value y_38461 = ({ const Value t80313[] = {({ const Value t80314 = world_38453; ({ const Value t80315[] = {Value(X_38459)}; invoke(t80314, NM(338), SITE(52143), t80315, uint32_t(1)); }); }), Value(31.0)}; call(PY_38452, undefined, t80313, uint32_t(2)); });
if ((({ Value t80316 = add(x_38460, Value(W6_38456)); less(t80316, get(get(K_38445, NM(204), SITE(52144)), NM(0), SITE(52145)), 0); }) || ({ double t80317 = (num(x_38460) - W6_38456); less(Value(t80317), get(K_38445, NM(264), SITE(52146)), 1); }))) {
continue;
}
(void)({ const Value t80318 = c2_38448; invoke(t80318, NM(54), SITE(52147), nullptr, uint32_t(0)); });
(void)({ const Value t80319 = c2_38448; ({ const Value t80320[] = {x_38460, y_38461}; invoke(t80319, NM(153), SITE(52148), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = c2_38448; ({ const Value t80322[] = {Value(W6_38456), Value(H5_38457)}; invoke(t80321, NM(128), SITE(52149), t80322, uint32_t(2)); }); });
Value g_38462 = ({ const Value t80323 = c2_38448; ({ const Value t80324[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t80323, NM(236), SITE(52150), t80324, uint32_t(6)); }); });
(void)({ const Value t80325 = g_38462; ({ const Value t80326[] = {Value(0.0), ({ const Value t80327 = K_38445; ({ const Value t80328[] = {get(K_38445, NM(584), SITE(52151)), Value(a2_38458)}; invoke(t80327, NM(188), SITE(52152), t80328, uint32_t(2)); }); })}; invoke(t80325, NM(226), SITE(52153), t80326, uint32_t(2)); }); });
(void)({ const Value t80329 = g_38462; ({ const Value t80330[] = {Value(1.0), ({ const Value t80331 = K_38445; ({ const Value t80332[] = {get(K_38445, NM(584), SITE(52154)), Value(0.0)}; invoke(t80331, NM(188), SITE(52155), t80332, uint32_t(2)); }); })}; invoke(t80329, NM(226), SITE(52156), t80330, uint32_t(2)); }); });
(void)({ const Value t80333 = g_38462; set(c2_38448, NM(49), t80333, SITE(52157)); t80333; });
(void)({ const Value t80334 = c2_38448; ({ const Value t80335[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t80334, NM(235), SITE(52158), t80335, uint32_t(4)); }); });
(void)({ const Value t80336 = c2_38448; invoke(t80336, NM(61), SITE(52159), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// dec 1152
Value w5589(const Call& c) { (void)c; Value self = c.self;    Value kind3_38706 = c[0]; Value t80727 = c[1]; if (t80727.undef()) t80727 = Value(0.0); Value d_38707 = t80727; 
return Value(Jmax(0.0, num(add(d_38707, ({ const Value t80728 = element(element(get(self, NM(524), SITE(52504)), kind3_38706), 3.0); truthy(t80728) ? t80728 : Value(0.0); })))));
}
// function 1372
Value w5606(const Call& c) { (void)c;   const Value F6_38756 = c.fn->held_()[0]; const Value k_38757 = c.fn->held_()[1];  Value e_38758 = c[0]; 
Value o_38759 = ({ Value t80939; t80939 = ({ const Value t80940 = get(F6_38756, NM(2052), SITE(52699)); if (t80940.none()) goto L80938; get(t80940, NM(1115), SITE(52700)); }); L80938: t80939; });
if (!truthy(o_38759)) {
return undefined;
}
(void)({ const Value t80941 = Value(function(w5607, "", 1, {F6_38756}, 2)); set(o_38759, NM(2220), t80941, SITE(52701)); t80941; });
(void)({ const Value t80942 = o_38759; ({ const Value t80943[] = {({ const Value t80944[] = {k_38757, made(SHAPE(993), {Value(false), Value(true), get(e_38758, NM(2219), SITE(52702)), get(e_38758, NM(2391), SITE(52703)), get(e_38758, NM(2392), SITE(52704)), get(e_38758, NM(2393), SITE(52705)), get(e_38758, NM(2217), SITE(52706)), get(e_38758, NM(2394), SITE(52707)), get(e_38758, NM(2395), SITE(52708))})}; construct((truthy(({ const Value t80945 = k_38757; ({ const Value t80946[] = {TX(4664)}; invoke(t80945, NM(325), SITE(52711), t80946, uint32_t(1)); }); })) ? global(NM(2396), SITE(52709)) : global(NM(2397), SITE(52710))), t80944, uint32_t(2)); })}; invoke(t80942, NM(2398), SITE(52712), t80943, uint32_t(1)); }); });
return undefined;
}
// layer 1452
Value w5614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_38780 = c[0]; 
if (truthy(({ const bool t81038 = !truthy(get(self, NM(508), SITE(52831))); t81038 ? Value(t81038) : get(self, NM(2227), SITE(52832)); }))) {
{
Value b_38781 = ({ const Value t81040 = self; Value t81039 = get(t81040, NM(508), SITE(52833)); if (!truthy(t81039)) { t81039 = ({ const Value t81041 = global(NM(30), SITE(52835)); ({ const Value t81042[] = {TX(303)}; invoke(t81041, NM(591), SITE(52836), t81042, uint32_t(1)); }); }); set(t81040, NM(508), t81039, SITE(52834)); } t81039; });
(void)({ const Value t81043 = get(get(self, NM(290), SITE(52837)), NM(51), SITE(52838)); set(b_38781, NM(51), t81043, SITE(52839)); t81043; });
(void)({ const Value t81044 = get(get(self, NM(290), SITE(52840)), NM(338), SITE(52841)); set(b_38781, NM(338), t81044, SITE(52842)); t81044; });
Value x_38782 = ({ const Value t81045 = b_38781; ({ const Value t81046[] = {TX(304), get(self, NM(757), SITE(52843))}; invoke(t81045, NM(592), SITE(52844), t81046, uint32_t(2)); }); });
(void)({ const Value t81047 = x_38782; invoke(t81047, NM(54), SITE(52845), nullptr, uint32_t(0)); });
(void)({ const Value t81048 = x_38782; ({ const Value t81049[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t81048, NM(1008), SITE(52846), t81049, uint32_t(6)); }); });
(void)({ const Value t81050 = x_38782; ({ const Value t81051[] = {Value(0.0), Value(0.0), get(b_38781, NM(51), SITE(52847)), get(b_38781, NM(338), SITE(52848))}; invoke(t81050, NM(1687), SITE(52849), t81051, uint32_t(4)); }); });
(void)({ const Value t81052 = x_38782; ({ const Value t81053[] = {get(self, NM(755), SITE(52850)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52851)), Value(0.0), Value(0.0)}; invoke(t81052, NM(1008), SITE(52852), t81053, uint32_t(6)); }); });
(void)({ const Value t81054[] = {x_38782}; call(paint4_38780, undefined, t81054, uint32_t(1)); });
(void)({ const Value t81055 = x_38782; invoke(t81055, NM(61), SITE(52853), nullptr, uint32_t(0)); });
(void)({ const bool t81056 = false; set(self, NM(2227), Value(t81056), SITE(52854)); t81056; });
}
}
(void)({ const Value t81057 = get(self, NM(0), SITE(52855)); invoke(t81057, NM(54), SITE(52856), nullptr, uint32_t(0)); });
(void)({ const Value t81058 = get(self, NM(0), SITE(52857)); ({ const Value t81059[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t81058, NM(1008), SITE(52858), t81059, uint32_t(6)); }); });
(void)({ const Value t81060 = get(self, NM(0), SITE(52859)); ({ const Value t81061[] = {get(self, NM(508), SITE(52860)), Value(0.0), Value(0.0)}; invoke(t81060, NM(152), SITE(52861), t81061, uint32_t(3)); }); });
(void)({ const Value t81062 = get(self, NM(0), SITE(52862)); invoke(t81062, NM(61), SITE(52863), nullptr, uint32_t(0)); });
return undefined;
}
// at11 2069
Value f5712(Value v_39219, double km_39220, Value clamp50_39176, Value U2_39185) { 
return ({ const Value t81861[] = {Value(({ double t81863 = ({ Value t81862 = get(v_39219, NM(1739), SITE(53543)); (num(t81862) / (f5710(U2_39185) ? 1.609 : 1.0)); }); (t81863 / num(f5711(Value(km_39220), U2_39185))); })), Value(0.0), Value(1.03)}; call(clamp50_39176, undefined, t81861, uint32_t(3)); });
}
// function 2324
Value w5736(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39349 = c.fn->held_()[0];  Value n3_39354 = c[0]; Value i_39355 = c[1]; 
return ({ const Value t82269 = p_39349; ({ Arr* t82270 = array(5); spread(t82270, element(get(self, NM(176), SITE(53781)), i_39355)); t82270->push(Value(18.6)); t82270->push(Value((-125.0))); t82270->push(Value(125.0)); t82270->push(made(SHAPE(1024), {Value(4.0), n3_39354, TX(2480), Value(1.6), TX(4918), Value(7.2), Value(0.56), ((equal(i_39355, Value(0.0)) || equal(i_39355, Value(3.0))) ? TX(4917) : null)})); const Value t82270r = invoke(t82269, NM(1140), SITE(53782), t82270->a, uint32_t(t82270->n)); keep(t82270); t82270r; }); });
}
// back 2855
Value w5771(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39610 = c[0]; Value S37_39611 = c[1]; Value D9_39612 = c[2]; 
Value W6_39613 = TX(5091); Value st4_39614 = made(SHAPE(1046), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t83006 = p_39610; ({ const Value t83007[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t83008 = p_39610; ({ const Value t83009[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5092), TX(5093), TX(231)}; invoke(t83008, NM(1031), SITE(54208), t83009, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t83006, NM(242), SITE(54209), t83007, uint32_t(5)); }); });
(void)({ const Value t83010 = p_39610; ({ const Value t83011[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5094), TX(4789), Value(1.2)}; invoke(t83010, NM(242), SITE(54210), t83011, uint32_t(5)); }); });
for (Walk t83012(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t83012.next();) { const Value t83013 = listOf(t83012.now()); Value X_39615 = element(t83013, 0.0); Value y_39616 = element(t83013, 1.0); Value r_39617 = element(t83013, 2.0);
{
(void)({ const Value t83014 = p_39610; ({ const Value t83015[] = {X_39615, y_39616, add(r_39617, Value(2.0)), TX(4789)}; invoke(t83014, NM(207), SITE(54211), t83015, uint32_t(4)); }); });
(void)({ const Value t83016 = p_39610; ({ const Value t83017[] = {X_39615, y_39616, r_39617, TX(5095), TX(5096)}; invoke(t83016, NM(650), SITE(54212), t83017, uint32_t(5)); }); });
(void)({ const Value t83018 = p_39610; ({ const Value t83019[] = {X_39615, y_39616, Value((num(r_39617) - 0.6)), Value(0.8), TX(5097)}; invoke(t83018, NM(306), SITE(54213), t83019, uint32_t(5)); }); });
}
}
(void)({ const Value t83020 = p_39610; ({ const Value t83021[] = {S37_39611, Value(58.0), made(SHAPE(1022), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39613, W6_39613, W6_39613}), TX(5098)})}; invoke(t83020, NM(2433), SITE(54214), t83021, uint32_t(3)); }); });
(void)({ const Value t83022 = p_39610; ({ const Value t83023[] = {S37_39611, get(S37_39611, NM(1067), SITE(54215)), get(S37_39611, NM(252), SITE(54216)), Value(57.0), Value(3.2), TX(5099)}; invoke(t83022, NM(869), SITE(54217), t83023, uint32_t(6)); }); });
(void)({ const Value t83024 = p_39610; ({ const Value t83025[] = {S37_39611, Value(41.0), Value(13.0), W6_39613, made(SHAPE(1023), {st4_39614, TX(5100)})}; invoke(t83024, NM(2434), SITE(54218), t83025, uint32_t(5)); }); });
(void)({ const Value t83026 = p_39610; ({ const Value t83027[] = {add(add(TX(4805), get(S37_39611, NM(2435), SITE(54219))), TX(4819)), Value((-98.0)), Value(42.0), Value(6.6), W6_39613, made(SHAPE(1026), {Value(46.0)})}; invoke(t83026, NM(565), SITE(54220), t83027, uint32_t(6)); }); });
(void)({ const Value t83028[] = {p_39610, Value(28.0), Value(2.0), Value(58.0), Value(f5708(D9_39612)), made(SHAPE(1047), {Value((-126.0)), Value(126.0), Value(8.4), st4_39614, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39202, undefined, t83028, uint32_t(6)); });
(void)({ const Value t83029 = p_39610; ({ const Value t83030[] = {get(U2_39185, NM(86), SITE(54221)), Value(28.0), Value((-17.0)), Value(6.6), W6_39613}; invoke(t83029, NM(565), SITE(54222), t83030, uint32_t(5)); }); });
for (Walk t83031(get(self, NM(1121), SITE(54223))); t83031.next();) { const Value t83032 = listOf(t83031.now()); Value X_39618 = element(t83032, 0.0); Value y_39619 = element(t83032, 1.0); Value n3_39620 = element(t83032, 2.0); Value l_39621 = element(t83032, 3.0); Value r_39622 = element(t83032, 4.0);
{
(void)({ const Value t83033 = p_39610; ({ const Value t83034[] = {X_39618, y_39619, Value(32.0), TX(4789)}; invoke(t83033, NM(207), SITE(54224), t83034, uint32_t(4)); }); });
(void)({ const Value t83035 = p_39610; ({ const Value t83036[] = {X_39618, y_39619, Value(30.4), TX(5095), TX(5096)}; invoke(t83035, NM(650), SITE(54225), t83036, uint32_t(5)); }); });
{ double k_39623 = 0.0;
for (; (k_39623 <= 4.0); (k_39623 = (k_39623 + 1.0))) {
{
Value w_39624 = ({ const Value t83038[] = {Value(((-60.0) + (k_39623 * 30.0)))}; call(clk2_39174, undefined, t83038, uint32_t(1)); }); double c2_39625 = std::cos(num(w_39624)); double s2_39626 = std::sin(num(w_39624)); bool hot3_39627 = (equal(n3_39620, TX(4763)) ? (k_39623 == 4.0) : (k_39623 == 0.0));
(void)({ const Value t83039 = p_39610; ({ const Value t83040[] = {(hot3_39627 ? TX(5098) : W6_39613), Value((truthy(Jmod(k_39623, 2.0)) ? 1.1 : 2.2)), add(X_39618, Value((c2_39625 * 27.0))), add(add(y_39619, Value(4.0)), Value((s2_39626 * 27.0))), add(X_39618, Value((c2_39625 * 20.0))), add(add(y_39619, Value(4.0)), Value((s2_39626 * 20.0)))}; invoke(t83039, NM(195), SITE(54226), t83040, uint32_t(6)); }); });
}
} }
(void)({ const Value t83041 = p_39610; ({ const Value t83042[] = {l_39621, Value((num(X_39618) - 20.0)), add(y_39619, Value(12.0)), Value(7.0), W6_39613, st4_39614}; invoke(t83041, NM(2432), SITE(54227), t83042, uint32_t(6)); }); });
(void)({ const Value t83043 = p_39610; ({ const Value t83044[] = {r_39622, add(X_39618, Value(20.0)), add(y_39619, Value(12.0)), Value(7.0), W6_39613, st4_39614}; invoke(t83043, NM(2432), SITE(54228), t83044, uint32_t(6)); }); });
(void)({ const Value t83045 = p_39610; ({ const Value t83046[] = {n3_39620, X_39618, add(y_39619, Value(19.0)), Value(6.0), W6_39613, made(SHAPE(1026), {Value(28.0)})}; invoke(t83045, NM(565), SITE(54229), t83046, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5274
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value p_40878 = c[0]; Value S37_40879 = c[1]; Value D9_40880 = c[2]; Value v_40881 = c[3]; 
(void)({ const Value t85807 = p_40878; ({ const Value t85808[] = {get(v_40881, NM(57), SITE(55893)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t85809 = v_40881; ({ const Value t85810[] = {TX(5456), TX(5457)}; invoke(t85809, NM(196), SITE(55894), t85810, uint32_t(2)); }); }), ({ Obj* t85811 = object(2); copyInto(t85811, G.SQUARE_192); t85811->put(NM(2402), Value(27.0)); Value{t85811}; })}; invoke(t85807, NM(2432), SITE(55895), t85808, uint32_t(6)); }); });
(void)({ const Value t85812 = p_40878; ({ const Value t85813[] = {get(v_40881, NM(867), SITE(55896)), Value(32.5), Value(19.5), Value(12.0), TX(5448), ({ Obj* t85814 = object(3); copyInto(t85814, G.SQUARE_192); t85814->put(NM(93), Value(0.15)); t85814->put(NM(2402), Value(37.0)); Value{t85814}; })}; invoke(t85812, NM(2432), SITE(55897), t85813, uint32_t(6)); }); });
(void)({ const Value t85815 = p_40878; ({ const Value t85816[] = {get(v_40881, NM(2441), SITE(55898)), Value(55.0), Value(37.0), Value(7.6), TX(5458), made(SHAPE(1065), {Value(700.0), Value(20.0)})}; invoke(t85815, NM(60), SITE(55899), t85816, uint32_t(6)); }); });
(void)({ const Value t85817 = p_40878; ({ const Value t85818[] = {Value(0.0), Value(1.0), ({ const Value t85819 = p_40878; ({ const Value t85820[] = {S37_40879, get(v_40881, NM(28), SITE(55900))}; invoke(t85819, NM(1353), SITE(55901), t85820, uint32_t(2)); }); }), TX(4808), Value(79.0), Value(6.0), TX(5450), Value(14.0)}; invoke(t85817, NM(522), SITE(55902), t85818, uint32_t(8)); }); });
(void)({ const Value t85821 = p_40878; ({ const Value t85822[] = {Value(0.0), Value(1.0), Value(12.0), TX(5459)}; invoke(t85821, NM(207), SITE(55903), t85822, uint32_t(4)); }); });
(void)({ const Value t85823 = p_40878; ({ const Value t85824[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5460)}; invoke(t85823, NM(306), SITE(55904), t85824, uint32_t(5)); }); });
return undefined;
}
// back 6168
Value w6019(const Call& c) { Globals& G = *now_; (void)c;     Value p_41258 = c[0]; Value S37_41259 = c[1]; Value D9_41260 = c[2]; 
(void)({ const Value t87145 = p_41258; ({ const Value t87146[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5721), TX(5722), Value(1.4)}; invoke(t87145, NM(204), SITE(56714), t87146, uint32_t(8)); }); });
(void)({ const Value t87147 = p_41258; ({ const Value t87148[] = {Value(0.0), Value(0.0), Value(100.0), TX(5721)}; invoke(t87147, NM(207), SITE(56715), t87148, uint32_t(4)); }); });
(void)({ const Value t87149 = p_41258; ({ const Value t87150[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t87151 = p_41258; ({ const Value t87152[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5723), TX(5724), TX(4055)}; invoke(t87151, NM(1031), SITE(56716), t87152, uint32_t(7)); }); })}; invoke(t87149, NM(306), SITE(56717), t87150, uint32_t(5)); }); });
(void)({ const Value t87153 = p_41258; ({ const Value t87154[] = {Value(0.0), Value(0.0), Value(97.0), TX(3611), TX(1433)}; invoke(t87153, NM(650), SITE(56718), t87154, uint32_t(5)); }); });
(void)({ const Value t87155 = p_41258; ({ const Value t87156[] = {S37_41259, Value(95.0), made(SHAPE(1022), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5725), TX(5726), TX(1542)}), TX(5727)})}; invoke(t87155, NM(2433), SITE(56719), t87156, uint32_t(3)); }); });
(void)({ const Value t87157 = p_41258; ({ const Value t87158[] = {S37_41259, get(S37_41259, NM(1067), SITE(56720)), get(S37_41259, NM(252), SITE(56721)), Value(94.0), Value(3.0), TX(5727)}; invoke(t87157, NM(869), SITE(56722), t87158, uint32_t(6)); }); });
(void)({ const Value t87159 = p_41258; ({ const Value t87160[] = {S37_41259, Value(74.0), Value(12.0), TX(5725), made(SHAPE(1023), {({ Obj* t87161 = object(2); copyInto(t87161, G.DIN_190); t87161->put(NM(93), Value(0.12)); Value{t87161}; }), TX(5728)})}; invoke(t87159, NM(2434), SITE(56723), t87160, uint32_t(5)); }); });
(void)({ const Value t87162 = p_41258; ({ const Value t87163[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5729)}; invoke(t87162, NM(306), SITE(56724), t87163, uint32_t(5)); }); });
(void)({ const Value t87164 = p_41258; ({ const Value t87165[] = {add(TX(4854), get(S37_41259, NM(2435), SITE(56725))), Value(0.0), Value(78.0), Value(7.6), TX(1529)}; invoke(t87164, NM(565), SITE(56726), t87165, uint32_t(5)); }); });
(void)({ const Value t87166 = p_41258; ({ const Value t87167[] = {(equal(get(get(D9_41260, NM(898), SITE(56727)), NM(1884), SITE(56728)), TX(2801)) ? TX(5730) : TX(4776)), Value((-34.0)), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87166, NM(565), SITE(56729), t87167, uint32_t(6)); }); });
(void)({ const Value t87168 = p_41258; ({ const Value t87169[] = {TX(3828), Value(34.0), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87168, NM(565), SITE(56730), t87169, uint32_t(6)); }); });
return undefined;
}
// function 6640
Value w6076(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41481 = c.fn->held_()[0]; const Value S37_41479 = c.fn->held_()[1]; const Value p_41478 = c.fn->held_()[2];  Value i_41482 = c[0]; Value f3_41483 = c[1]; 
if (truthy(({ const Value t87839 = v_41481; ({ const Value t87840[] = {Value((num(f3_41483) * num(get(S37_41479, NM(252), SITE(57174)))))}; invoke(t87839, NM(180), SITE(57175), t87840, uint32_t(1)); }); }))) {
(void)({ const Value t87841 = self; ({ const Value t87842[] = {p_41478, f3_41483, (({ double t87843 = (num(f3_41483) * num(get(S37_41479, NM(252), SITE(57176)))); less(Value(t87843), get(S37_41479, NM(1067), SITE(57177)), 3); }) ? TX(5857) : TX(5858))}; invoke(t87841, NM(1564), SITE(57178), t87842, uint32_t(3)); }); });
}
return undefined;
}
// P 6923
Value w6107(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41605 = c[0]; Value r_41606 = c[1]; Value now3_41607 = c[2]; 
double a2_41608 = (({ double t88247 = (num(r_41606) - num(now3_41607)); (t88247 / num(get(S37_41605, NM(2454), SITE(57456)))); }) * 1.05);
return listed({Value(a2_41608), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t88248[] = {Value(a2_41608), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t88248, uint32_t(3)); }))))))});
}
// words 7876
Value w6160(const Call& c) { (void)c;     Value t_41867 = c[0]; 
return ({ const Value t88846[] = {({ const Value t88848 = ({ const Value t88847 = t_41867; invoke(t88847, NM(1025), SITE(57979), nullptr, uint32_t(0)); }); ({ const Value t88849[] = {regex(TX(1372), "")}; invoke(t88848, NM(45), SITE(57980), t88849, uint32_t(1)); }); })}; construct(global(NM(428), SITE(57981)), t88846, uint32_t(1)); });
}
// sledge 12117
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value K_43576 = c[0]; Value q2_43577 = c[1]; Value T4_43578 = c[2]; 
const Value t93038 = K_43576; needObject(t93038); Value c2_43579 = get(t93038, NM(99), SITE(60865)); const Value t93039 = T4_43578; needObject(t93039); Value m3_43580 = get(t93039, NM(191), SITE(60866));
{ double j_43581 = 0.0;
for (; (j_43581 < 4.0); (j_43581 = (j_43581 + 1.0))) {
{
double u_43582 = Jmod(num(({ double t93043 = (num(get(K_43576, NM(94), SITE(60867))) / 17.0); add(Value(t93043), ({ const Value t93041 = T4_43578; ({ const Value t93042[] = {Value(j_43581)}; invoke(t93041, NM(97), SITE(60868), t93042, uint32_t(1)); }); })); })), 1.0); double d_43583 = (less(({ const Value t93044 = T4_43578; ({ const Value t93045[] = {Value(9.0)}; invoke(t93044, NM(97), SITE(60869), t93045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_43582 < 0.3)) {
{
double g_43584 = (u_43582 / 0.3); Value X_43585 = ({ Value t93047 = get(q2_43577, NM(81), SITE(60870)); add(t93047, Value((d_43583 * num(({ const Value t93046[] = {Value((-13.0)), Value(13.0), Value((g_43584 * g_43584))}; call(G.mix_26, undefined, t93046, uint32_t(3)); }))))); }); const Value t93050 = listOf(({ const Value t93048 = T4_43578; ({ const Value t93049[] = {X_43585}; invoke(t93048, NM(6), SITE(60871), t93049, uint32_t(1)); }); })); Value x_43586 = element(t93050, 0.0); Value y_43587 = element(t93050, 1.0);
(void)({ const Value t93053 = ({ const Value t93051 = T4_43578; ({ const Value t93052[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93051, NM(134), SITE(60872), t93052, uint32_t(1)); }); }); set(c2_43579, NM(131), t93053, SITE(60873)); t93053; });
(void)({ const double t93054 = Jmax(1.0, (0.1 * num(m3_43580))); set(c2_43579, NM(135), Value(t93054), SITE(60874)); t93054; });
(void)({ const Value t93055 = c2_43579; invoke(t93055, NM(132), SITE(60875), nullptr, uint32_t(0)); });
(void)({ const Value t93056 = c2_43579; ({ const Value t93057[] = {Value((num(x_43586) - (0.6 * num(m3_43580)))), Value((num(y_43587) - (0.3 * num(m3_43580))))}; invoke(t93056, NM(139), SITE(60876), t93057, uint32_t(2)); }); });
(void)({ const Value t93058 = c2_43579; ({ const Value t93059[] = {add(x_43586, Value((0.6 * num(m3_43580)))), Value((num(y_43587) - (0.3 * num(m3_43580))))}; invoke(t93058, NM(138), SITE(60877), t93059, uint32_t(2)); }); });
(void)({ const Value t93060 = c2_43579; ({ const Value t93061[] = {Value((num(x_43586) - (0.6 * num(m3_43580)))), y_43587}; invoke(t93060, NM(139), SITE(60878), t93061, uint32_t(2)); }); });
(void)({ const Value t93062 = c2_43579; ({ const Value t93063[] = {add(x_43586, Value(((d_43583 * 0.6) * num(m3_43580)))), y_43587}; invoke(t93062, NM(138), SITE(60879), t93063, uint32_t(2)); }); });
(void)({ const Value t93064 = c2_43579; ({ const Value t93065[] = {add(x_43586, Value(((d_43583 * 0.8) * num(m3_43580)))), Value((num(y_43587) - (0.3 * num(m3_43580))))}; invoke(t93064, NM(138), SITE(60880), t93065, uint32_t(2)); }); });
(void)({ const Value t93066 = c2_43579; invoke(t93066, NM(136), SITE(60881), nullptr, uint32_t(0)); });
(void)({ const Value t93067 = K_43576; ({ const Value t93068[] = {X_43585, get(q2_43577, NM(74), SITE(60882)), ({ const Value t93069[] = {K_43576, ({ Value t93070 = get(q2_43577, NM(78), SITE(60883)); add(t93070, Value(j_43581)); }), made(SHAPE(2), {TX(847), Value(d_43583)})}; call(G.kid_425, undefined, t93069, uint32_t(3)); })}; invoke(t93067, NM(96), SITE(60884), t93068, uint32_t(3)); }); });
}
} else {
{
double g_43588 = ((u_43582 - 0.3) / 0.7); Value X_43589 = ({ Value t93072 = get(q2_43577, NM(81), SITE(60885)); add(t93072, Value((d_43583 * num(({ const Value t93071[] = {Value(13.0), Value((-13.0)), Value(g_43588)}; call(G.mix_26, undefined, t93071, uint32_t(3)); }))))); });
(void)({ const Value t93073 = K_43576; ({ const Value t93074[] = {X_43589, get(q2_43577, NM(74), SITE(60886)), ({ const Value t93075[] = {K_43576, ({ Value t93076 = get(q2_43577, NM(78), SITE(60887)); add(t93076, Value(j_43581)); }), made(SHAPE(1132), {Value((((g_43588 * 26.0) / 0.46) * M_PI)), Value((-d_43583))})}; call(G.kid_425, undefined, t93075, uint32_t(3)); })}; invoke(t93073, NM(96), SITE(60888), t93074, uint32_t(3)); }); });
const Value t93079 = listOf(({ const Value t93077 = T4_43578; ({ const Value t93078[] = {add(X_43589, Value((d_43583 * 1.3)))}; invoke(t93077, NM(6), SITE(60889), t93078, uint32_t(1)); }); })); Value x_43590 = element(t93079, 0.0); Value y_43591 = element(t93079, 1.0);
(void)({ const Value t93082 = ({ const Value t93080 = T4_43578; ({ const Value t93081[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93080, NM(134), SITE(60890), t93081, uint32_t(1)); }); }); set(c2_43579, NM(131), t93082, SITE(60891)); t93082; });
(void)({ const double t93083 = 1.0; set(c2_43579, NM(135), Value(t93083), SITE(60892)); t93083; });
(void)({ const Value t93084 = c2_43579; invoke(t93084, NM(132), SITE(60893), nullptr, uint32_t(0)); });
(void)({ const Value t93085 = c2_43579; ({ const Value t93086[] = {Value((num(x_43590) - (0.6 * num(m3_43580)))), Value((num(y_43591) - (0.3 * num(m3_43580))))}; invoke(t93085, NM(139), SITE(60894), t93086, uint32_t(2)); }); });
(void)({ const Value t93087 = c2_43579; ({ const Value t93088[] = {add(x_43590, Value((0.6 * num(m3_43580)))), Value((num(y_43591) - (0.3 * num(m3_43580))))}; invoke(t93087, NM(138), SITE(60895), t93088, uint32_t(2)); }); });
(void)({ const Value t93089 = c2_43579; ({ const Value t93090[] = {Value((num(x_43590) - (0.6 * num(m3_43580)))), Value((num(y_43591) - 1.0))}; invoke(t93089, NM(139), SITE(60896), t93090, uint32_t(2)); }); });
(void)({ const Value t93091 = c2_43579; ({ const Value t93092[] = {add(x_43590, Value((0.6 * num(m3_43580)))), Value((num(y_43591) - 1.0))}; invoke(t93091, NM(138), SITE(60897), t93092, uint32_t(2)); }); });
(void)({ const Value t93093 = c2_43579; ({ const Value t93094[] = {Value((num(x_43590) - ((d_43583 * 0.6) * num(m3_43580)))), Value((num(y_43591) - (0.3 * num(m3_43580))))}; invoke(t93093, NM(139), SITE(60898), t93094, uint32_t(2)); }); });
(void)({ const Value t93095 = c2_43579; ({ const Value t93096[] = {Value((num(x_43590) - ((d_43583 * 1.2) * num(m3_43580)))), Value((num(y_43591) - (0.6 * num(m3_43580))))}; invoke(t93095, NM(138), SITE(60899), t93096, uint32_t(2)); }); });
(void)({ const Value t93097 = c2_43579; invoke(t93097, NM(136), SITE(60900), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// oldtimers 12273
Value w6463(const Call& c) { (void)c;     Value K_43645 = c[0]; Value q2_43646 = c[1]; Value T4_43647 = c[2]; 
Value P14_43648 = listed({TX(6053), TX(6054), TX(6055), TX(6056), TX(6057)});
(void)({ const Value t93314 = listed({TX(70), TX(191), TX(6058), TX(6059), TX(191)}); ({ const Value t93315[] = {Value(function(w6464, "", 2, {K_43645, q2_43646, P14_43648, T4_43647}, 2))}; invoke(t93314, NM(12), SITE(61065), t93315, uint32_t(1)); }); });
{ double j_43651 = 0.0;
for (; (j_43651 < 6.0); (j_43651 = (j_43651 + 1.0))) {
(void)({ const Value t93317 = K_43645; ({ const Value t93318[] = {Value(({ double t93319 = (num(get(q2_43646, NM(81), SITE(61066))) - 13.0); (t93319 + (j_43651 * 4.7)); })), Value((num(get(q2_43646, NM(74), SITE(61067))) - 0.9)), ({ Obj* t93320 = object(6); copyInto(t93320, ({ const Value t93321 = K_43645; ({ const Value t93322[] = {({ Value t93323 = get(q2_43646, NM(78), SITE(61068)); add(t93323, Value(j_43651)); })}; invoke(t93321, NM(323), SITE(61069), t93322, uint32_t(1)); }); })); t93320->put(NM(115), Value(Jmod(j_43651, 3.0))); t93320->put(NM(116), TX(6060)); t93320->put(NM(84), (truthy(Jmod(j_43651, 2.0)) ? TX(48) : TX(608))); t93320->put(NM(10), ((Jmod(j_43651, 3.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t93320->put(NM(85), Value((truthy(double(i32(j_43651) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t93320}; })}; invoke(t93317, NM(96), SITE(61070), t93318, uint32_t(3)); }); });
} }
return undefined;
}
// abbey 13257
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value K_44139 = c[0]; Value i_44140 = c[1]; Value T4_44141 = c[2]; 
Value P14_44142 = f89(K_44139, T4_44141, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t94852 = T4_44141; ({ const Value t94853[] = {Value(1.0)}; invoke(t94852, NM(97), SITE(62136), t94853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44143 = element(listed({(less(({ const Value t94854 = T4_44141; ({ const Value t94855[] = {Value(2.0)}; invoke(t94854, NM(97), SITE(62137), t94855, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_44144 = (less(({ const Value t94856 = T4_44141; ({ const Value t94857[] = {Value(3.0)}; invoke(t94856, NM(97), SITE(62138), t94857, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_434 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t94858 = P14_44142; ({ const Value t94859[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_44143, G.TILE_266, Value(3.0)}; invoke(t94858, NM(123), SITE(62139), t94859, uint32_t(8)); }); });
(void)({ const Value t94860 = P14_44142; ({ const Value t94861[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_44140, NM(72), SITE(62140))}; invoke(t94860, NM(214), SITE(62141), t94861, uint32_t(9)); }); });
(void)({ const Value t94862 = P14_44142; ({ const Value t94863[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_44143, G.TILE_266, Value(3.0)}; invoke(t94862, NM(123), SITE(62142), t94863, uint32_t(8)); }); });
(void)({ const Value t94864 = P14_44142; ({ const Value t94865[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_44140, NM(72), SITE(62143)), Value(1.0))}; invoke(t94864, NM(214), SITE(62144), t94865, uint32_t(9)); }); });
(void)({ const Value t94866 = P14_44142; ({ const Value t94867[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_44143, G.TILE_266, Value(0.0)}; invoke(t94866, NM(123), SITE(62145), t94867, uint32_t(8)); }); });
for (Walk t94868(listed({Value((-13.0)), Value(14.0)})); t94868.next();) { Value a2_44145 = t94868.now();
{
(void)({ const Value t94869 = P14_44142; ({ const Value t94870[] = {a2_44145, Value(0.0), Value(9.0), Value(38.0), wall4_44143}; invoke(t94869, NM(204), SITE(62146), t94870, uint32_t(5)); }); });
(void)({ const Value t94871 = P14_44142; ({ const Value t94872[] = {listed({listed({listed({Value((num(a2_44145) - 0.4)), Value(21.0)}), listed({add(a2_44145, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_44145) - 0.4)), Value(31.0)}), listed({add(a2_44145, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44141, NM(191), SITE(62147))))))}; invoke(t94871, NM(205), SITE(62148), t94872, uint32_t(3)); }); });
(void)({ const Value t94873 = P14_44142; ({ const Value t94874[] = {listed({listed({Value((num(a2_44145) - 0.6)), Value(38.0)}), listed({Value((num(a2_44145) - 0.8)), Value(41.0)}), listed({add(a2_44145, Value(1.4)), Value(46.0)}), listed({add(a2_44145, Value(3.0)), Value(47.6)}), listed({add(a2_44145, Value(3.0)), Value(50.0)}), listed({add(a2_44145, Value(4.5)), Value(56.0)}), listed({add(a2_44145, Value(6.0)), Value(50.0)}), listed({add(a2_44145, Value(6.0)), Value(47.6)}), listed({add(a2_44145, Value(7.6)), Value(46.0)}), listed({add(a2_44145, Value(9.8)), Value(41.0)}), listed({add(a2_44145, Value(9.6)), Value(38.0)})}), cap3_44144}; invoke(t94873, NM(203), SITE(62149), t94874, uint32_t(2)); }); });
(void)({ const Value t94875 = P14_44142; ({ const Value t94876[] = {add(a2_44145, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_44140, NM(72), SITE(62150)), a2_44145), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94875, NM(214), SITE(62151), t94876, uint32_t(10)); }); });
(void)({ const Value t94877 = P14_44142; ({ const Value t94878[] = {add(a2_44145, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t94877, NM(207), SITE(62152), t94878, uint32_t(5)); }); });
}
}
(void)({ const Value t94879 = P14_44142; ({ const Value t94880[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_44143}; invoke(t94879, NM(203), SITE(62153), t94880, uint32_t(2)); }); });
(void)({ const Value t94881 = P14_44142; ({ const Value t94882[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t94881, NM(204), SITE(62154), t94882, uint32_t(5)); }); });
(void)({ const Value t94883 = P14_44142; ({ const Value t94884[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_44140, NM(72), SITE(62155)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94883, NM(214), SITE(62156), t94884, uint32_t(10)); }); });
(void)({ const Value t94885 = P14_44142; ({ const Value t94886[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t94885, NM(212), SITE(62157), t94886, uint32_t(3)); }); });
(void)({ const Value t94887 = P14_44142; ({ const Value t94888[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94887, NM(212), SITE(62158), t94888, uint32_t(3)); }); });
(void)({ const Value t94889 = P14_44142; ({ const Value t94890[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94889, NM(212), SITE(62159), t94890, uint32_t(3)); }); });
return undefined;
}
// mesa 14056
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44607 = c[0]; Value X_44608 = c[1]; Value z_44609 = c[2]; 
return ({ const Value t96412[] = {({ Value t96415 = ({ const Value t96413[] = {sd_44607, Value((1660.0 + double(i32((num(z_44609) / 700.0)) | i32(0.0)))), Value((num(X_44608) / ((num(z_44609) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t96413, uint32_t(3)); }); add(t96415, Value((0.12 * num(({ const Value t96414[] = {sd_44607, Value(1661.0), Value((num(X_44608) / ((num(z_44609) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t96414, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t96412, uint32_t(3)); });
}
// function 14438
Value w6628(const Call& c) { (void)c;     Value R3_44930 = c[0]; 
return Value((truthy(get(R3_44930, NM(2485), SITE(63438))) ? 1.0 : 0.0));
}
// function 15706
Value w6714(const Call& c) { (void)c;     Value e_45303 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_45303) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_45303)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_45303) * 0.45))), Value(9.5)})});
}
// roadworks 16051
Value w6741(const Call& c) { (void)c;     Value K_45503 = c[0]; Value q2_45504 = c[1]; Value T4_45505 = c[2]; 
Value P14_45506 = f89(K_45503, T4_45505, undefined);
{ double e_45507 = 0.0;
for (; (e_45507 < 7.0); (e_45507 = (e_45507 + 1.0))) {
{
double a2_45508 = ((-8.0) + (e_45507 * 2.6));
(void)({ const Value t98510 = P14_45506; ({ const Value t98511[] = {listed({listed({Value((a2_45508 - 0.24)), Value(0.0)}), listed({Value((a2_45508 - 0.06)), Value(0.7)}), listed({Value((a2_45508 + 0.06)), Value(0.7)}), listed({Value((a2_45508 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t98510, NM(203), SITE(64377), t98511, uint32_t(2)); }); });
(void)({ const Value t98512 = P14_45506; ({ const Value t98513[] = {Value((a2_45508 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t98512, NM(204), SITE(64378), t98513, uint32_t(6)); }); });
}
} }
(void)({ const Value t98514 = P14_45506; ({ const Value t98515[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t98514, NM(203), SITE(64379), t98515, uint32_t(2)); }); });
(void)({ const Value t98516 = P14_45506; ({ const Value t98517[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t98516, NM(204), SITE(64380), t98517, uint32_t(5)); }); });
(void)({ const Value t98518 = P14_45506; ({ const Value t98519[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98518, NM(207), SITE(64381), t98519, uint32_t(4)); }); });
(void)({ const Value t98520 = P14_45506; ({ const Value t98521[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98520, NM(207), SITE(64382), t98521, uint32_t(4)); }); });
(void)({ const Value t98522 = P14_45506; ({ const Value t98523[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_45506, NM(196), SITE(64383)), Value(1.4)}; invoke(t98522, NM(205), SITE(64384), t98523, uint32_t(3)); }); });
if (less(get(get(K_45503, NM(190), SITE(64385)), NM(321), SITE(64386)), Value((-3.0)), 1)) {
{ double e_45509 = 0.0;
for (; (e_45509 < 3.0); (e_45509 = (e_45509 + 1.0))) {
(void)({ const Value t98525 = K_45503; ({ const Value t98526[] = {Value(({ double t98527 = (num(get(q2_45504, NM(81), SITE(64387))) - 6.0); (t98527 + (e_45509 * 3.1)); })), get(q2_45504, NM(74), SITE(64388)), ({ Obj* t98528 = object(8); copyInto(t98528, ({ const Value t98529 = K_45503; ({ const Value t98530[] = {({ Value t98531 = get(q2_45504, NM(78), SITE(64389)); add(t98531, Value(e_45509)); })}; invoke(t98529, NM(323), SITE(64390), t98530, uint32_t(1)); }); })); t98528->put(NM(102), TX(6130)); t98528->put(NM(103), TX(6130)); t98528->put(NM(115), Value(4.0)); t98528->put(NM(116), TX(6131)); t98528->put(NM(84), ({ Value t98532 = listed({TX(608), TX(48), TX(608)}); element(t98532, e_45509); })); t98528->put(NM(10), ({ Value t98533 = listed({TX(609), TX(606), TX(915)}); element(t98533, e_45509); })); t98528->put(NM(85), Value((truthy(double(i32(e_45509) & i32(1.0))) ? (-1.0) : 1.0))); Value{t98528}; })}; invoke(t98525, NM(96), SITE(64391), t98526, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_45503, NM(94), SITE(64392))) * 6.0)) > 0.0)) {
(void)({ const Value t98534 = P14_45506; ({ const Value t98535[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t98534, NM(217), SITE(64393), t98535, uint32_t(6)); }); });
}
return undefined;
}
// ask 18497
Value w6835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_45807 = c[0]; 
Value T4_45808 = get(self, NM(798), SITE(64842)); Value s2_45809 = get(T4_45808, NM(81), SITE(64843)); Value me_45810 = ({ const Value t99193 = T4_45808; ({ const Value t99194[] = {Value(({ Value t99195 = get(T4_45808, NM(892), SITE(64844)); Jmax(Jmax(0.0, num(t99195)), num(get(T4_45808, NM(1432), SITE(64845)))); }))}; invoke(t99193, NM(454), SITE(64846), t99194, uint32_t(1)); }); }); Value o_45811 = element(({ const Value t99198 = ({ const Value t99196 = get(T4_45808, NM(156), SITE(64847)); ({ const Value t99197[] = {Value(function(w6836, "", 1, {s2_45809, T4_45808, me_45810}, 2))}; invoke(t99196, NM(4), SITE(64848), t99197, uint32_t(1)); }); }); ({ const Value t99199[] = {Value(function(w6837, "", 2, {}, 2))}; invoke(t99198, NM(21), SITE(64849), t99199, uint32_t(1)); }); }), 0.0);
if (!truthy(o_45811)) {
return null;
}
(void)({ const Value t99201 = o_45811; Value t99200 = get(t99201, NM(2512), SITE(64850)); if (t99200.none()) { t99200 = ({ Value t99203 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t99203, std::floor((num(({ const Value t99202 = self; invoke(t99202, NM(1274), SITE(64852), nullptr, uint32_t(0)); })) * 10.0))); }); set(t99201, NM(2512), t99200, SITE(64851)); } t99200; });
if ((({ Value t99205 = get(T4_45808, NM(94), SITE(64853)); (num(t99205) - num(({ const Value t99204 = get(o_45811, NM(2513), SITE(64854)); !t99204.none() ? t99204 : Value((-9.0)); }))); }) < 0.7)) {
return o_45811;
}
(void)({ const Value t99206 = get(T4_45808, NM(94), SITE(64855)); set(o_45811, NM(2513), t99206, SITE(64856)); t99206; });
(void)({ const Value t99208 = add(({ const Value t99207 = get(o_45811, NM(1133), SITE(64857)); truthy(t99207) ? t99207 : Value(0.0); }), Value(1.0)); set(o_45811, NM(1133), t99208, SITE(64858)); t99208; });
if (({ Value t99209 = get(o_45811, NM(1133), SITE(64859)); less(t99209, get(o_45811, NM(2512), SITE(64860)), 0); })) {
return o_45811;
}
double n3_45812 = (6.0 + (4.0 * num(({ const Value t99210 = self; invoke(t99210, NM(1274), SITE(64861), nullptr, uint32_t(0)); }))));
(void)({ const Value t99211 = get(self, NM(1837), SITE(64862)); ({ const Value t99212[] = {made(SHAPE(1188), {o_45811, Value((truthy(slow4_45807) ? (0.9 + (1.4 * num(({ const Value t99213 = self; invoke(t99213, NM(1274), SITE(64863), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t99214 = self; invoke(t99214, NM(1274), SITE(64864), nullptr, uint32_t(0)); })))))), Value(function(w6838, "do", 1, {Value(n3_45812), T4_45808}, 2))})}; invoke(t99211, NM(5), SITE(64865), t99212, uint32_t(1)); }); });
return o_45811;
}
// constructor 19511
Value w6934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46261 = c[0]; 
(void)({ const Value t100395 = T4_46261; set(self, NM(798), t100395, SITE(66164)); t100395; });
(void)({ const Value t100396 = construct(global(NM(369), SITE(66165)), nullptr, uint32_t(0)); set(self, NM(445), t100396, SITE(66166)); t100396; });
(void)({ const Value t100397 = Value(array()); set(self, NM(156), t100397, SITE(66167)); t100397; });
Value w_46262 = get(T4_46261, NM(32), SITE(66168));
(void)({ const Value t100398 = Value(function(w6935, "", 1, {w_46262, T4_46261}, 2)); set(w_46262, NM(1617), t100398, SITE(66169)); t100398; });
return self;
}
// at11 19813
Value f6969(Value k_46456, Value L2_46449, Value o_46436, Value m3_46451, Value e_46444, Value W6_46439) { 
return ({ Arr* t100805 = array(2); spread(t100805, L2_46449); t100805->push(({ Obj* t100806 = object(4); t100806->put(NM(524), o_46436); copyInto(t100806, ({ const Value t100807[] = {k_46456}; call(m3_46451, undefined, t100807, uint32_t(1)); })); t100806->put(NM(1145), get(e_46444, NM(1145), SITE(66529))); t100806->put(NM(1146), W6_46439); Value{t100806}; })); Value{t100805}; });
}
// back 21856
Value w7184(const Call& c) { (void)c;     Value t_47278 = c[0]; 
return made(SHAPE(1275), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// curveTo 24070
Value w7212(const Call& c) { (void)c;     Value c2_47420 = c[0]; Value a2_47421 = c[1]; Value b_47422 = c[2]; Value d_47423 = c[3]; 
return ({ const Value t103477 = c2_47420; ({ Arr* t103478 = array(3); t103478->push(a2_47421); t103478->push(b_47422); spread(t103478, d_47423); const Value t103478r = invoke(t103477, NM(322), SITE(69239), t103478->a, uint32_t(t103478->n)); keep(t103478); t103478r; }); });
}
// P5 24537
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47424 = c[0]; 
return (G.DOM4_747 ? ({ const Value t103479[] = {s2_47424}; construct(global(NM(342), SITE(69240)), t103479, uint32_t(1)); }) : s2_47424);
}
// on 25786
Value w7264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47634 = c[0]; Value side7_47635 = c[1]; 
double m3_47636 = ({ double t103844 = G.CELL4_788; (t103844 / G.STEP3_789); }); double n3_47637 = std::floor((num(i_47634) / m3_47636));
return ({ Value t103847 = ({ const Value t103845 = self; ({ const Value t103846[] = {Value(n3_47637), side7_47635}; invoke(t103845, NM(1564), SITE(69479), t103846, uint32_t(2)); }); }); element(t103847, (num(i_47634) - (n3_47637 * m3_47636))); });
}
// function 27153
Value w7399(const Call& c) { (void)c;     Value g2_48096 = c[0]; 
return Value(equal(get(g2_48096, NM(493), SITE(70616)), TX(913)));
}
// pieces 27396
Value w7417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_48206 = c[0]; Value i_48207 = c[1]; 
return ({ const Value t105726 = get(self, NM(156), SITE(71120)); ({ const Value t105727[] = {Value(function(w7418, "", 1, {i_48207, K_48206}, 2))}; invoke(t105726, NM(41), SITE(71121), t105727, uint32_t(1)); }); });
}
// function 32423
static Sleeper g7532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48539 = c[0]; 
Value a2_48540 = ({ const Value t107565 = S37_48539; ({ const Value t107566[] = {TX(665), ({ const Value t107567 = S37_48539; ({ const Value t107568[] = {TX(35), TX(32)}; invoke(t107567, NM(887), SITE(72464), t107568, uint32_t(2)); }); })}; invoke(t107565, NM(888), SITE(72465), t107566, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107569 = a2_48540; ({ const Value t107570[] = {get(S37_48539, NM(0), SITE(72466)), get(S37_48539, NM(74), SITE(72467))}; invoke(t107569, NM(886), SITE(72468), t107570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107571 = a2_48540; ({ const Value t107572[] = {TX(1096), ({ const Value t107573 = S37_48539; ({ const Value t107574[] = {Value(3.0), Value(5.0)}; invoke(t107573, NM(86), SITE(72469), t107574, uint32_t(2)); }); })}; invoke(t107571, NM(890), SITE(72470), t107572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107575 = a2_48540; ({ const Value t107576[] = {TX(667), Value(1.4)}; invoke(t107575, NM(890), SITE(72471), t107576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107577 = a2_48540; ({ const Value t107578[] = {Value((equal(get(a2_48540, NM(127), SITE(72472)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t107577, NM(892), SITE(72473), t107578, uint32_t(1)); }); })});
co_return undefined;
}
Value w7532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32843
Value w7580(const Call& c) { (void)c;     Value a2_48669 = c[0]; 
return ({ const Value t108464 = a2_48669; ({ const Value t108465[] = {Value(1.0)}; invoke(t108464, NM(892), SITE(73086), t108465, uint32_t(1)); }); });
}
// deepIn 33485
Value w7592(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48712 = c[0]; Value x_48713 = c[1]; Value z_48714 = c[2]; Value w_48715 = c[3]; Value d_48716 = c[4]; 
return ({ const Value t108624 = ({ const Value t108621 = ({ const Value t108618 = get(L2_48712, NM(815), SITE(73199)); !truthy(t108618) ? t108618 : Value(!equal(get(get(L2_48712, NM(897), SITE(73200)), NM(9), SITE(73201)), TX(18))); }); !truthy(t108621) ? t108621 : Value(({ Value t108620 = ({ const Value t108619[] = {Value((num(x_48713) - num(get(get(L2_48712, NM(815), SITE(73202)), NM(0), SITE(73203)))))}; call(G.abs6_955, undefined, t108619, uint32_t(1)); }); less(t108620, add(Value((num(get(get(L2_48712, NM(815), SITE(73204)), NM(11), SITE(73205))) / 2.0)), w_48715), 0); })); }); !truthy(t108624) ? t108624 : Value(({ Value t108623 = ({ const Value t108622[] = {Value((num(z_48714) - num(get(get(L2_48712, NM(815), SITE(73206)), NM(74), SITE(73207)))))}; call(G.abs6_955, undefined, t108622, uint32_t(1)); }); less(t108623, add(Value(0.8), d_48716), 0); })); });
}
// hx4 33581
Value w7595(const Call& c) { (void)c;     Value s2_48723 = c[0]; 
return ({ const Value t108632 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108633[] = {Value(function(w7596, "", 1, {s2_48723}, 2))}; invoke(t108632, NM(41), SITE(73215), t108633, uint32_t(1)); }); });
}
// pet 33972
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48866 = c[0]; Value owner_48867 = c[1]; Value t109160 = c[2]; if (t109160.undef()) t109160 = Value(object()); Value o_48868 = t109160; 
Value c2_48869 = element(G.COATS_952, kind3_48866); Value a2_48870 = ({ const Value t109161 = self; ({ const Value t109162[] = {({ Obj* t109163 = object(10); t109163->put(NM(914), kind3_48866); t109163->put(NM(199), (truthy(c2_48869) ? element(c2_48869, double(i32(({ Value t109165 = ({ const Value t109164 = self; invoke(t109164, NM(97), SITE(73659), nullptr, uint32_t(0)); }); (num(t109165) * num(lengthOf(c2_48869, SITE(73660)))); })) | i32(0.0))) : TX(364))); t109163->put(NM(723), element(G.MARKS2_953, kind3_48866)); t109163->put(NM(107), ({ const Value t109166 = self; ({ const Value t109167[] = {Value(0.92), Value(1.08)}; invoke(t109166, NM(86), SITE(73661), t109167, uint32_t(2)); }); })); t109163->put(NM(924), owner_48867); t109163->put(NM(894), ({ const Value t109168 = get(o_48868, NM(894), SITE(73662)); !t109168.none() ? t109168 : Value(!!truthy(owner_48867)); })); t109163->put(NM(906), (truthy(owner_48867) ? ({ const Value t109169 = self; ({ const Value t109170[] = {Value(0.8), Value(1.15)}; invoke(t109169, NM(86), SITE(73663), t109170, uint32_t(2)); }); }) : Value(0.0))); t109163->put(NM(867), Value(1.25)); t109163->put(NM(722), Value(!!truthy(get(o_48868, NM(199), SITE(73664))))); copyInto(t109163, o_48868); Value{t109163}; }), ({ const Value t109172 = get(o_48868, NM(0), SITE(73665)); !t109172.none() ? t109172 : (truthy(owner_48867) ? Value(({ Value t109171 = get(owner_48867, NM(0), SITE(73666)); (num(t109171) - (num(get(owner_48867, NM(85), SITE(73667))) * 0.9)); })) : get(self, NM(0), SITE(73668))); }), ({ const Value t109174 = get(o_48868, NM(74), SITE(73669)); !t109174.none() ? t109174 : (truthy(owner_48867) ? ({ const Value t109173[] = {Value(10.0), Value((num(get(owner_48867, NM(74), SITE(73670))) - 0.12))}; call(G.max8_974, undefined, t109173, uint32_t(2)); }) : get(self, NM(74), SITE(73671))); })}; invoke(t109161, NM(421), SITE(73672), t109162, uint32_t(3)); }); });
(void)({ const Value t109176 = a2_48870; Value t109175 = get(t109176, NM(199), SITE(73673)); if (!truthy(t109175)) { t109175 = (truthy(c2_48869) ? element(c2_48869, 0.0) : TX(364)); set(t109176, NM(199), t109175, SITE(73674)); } t109175; });
if (truthy(owner_48867)) {
(void)({ const Value t109177 = get(owner_48867, NM(85), SITE(73675)); set(a2_48870, NM(85), t109177, SITE(73676)); t109177; });
}
return a2_48870;
}
// shut3 34129
Value f7662(Value x_48939, Value z_48940, Value L2_48928, Value a2_48925, Value w_48929, Value h4_48930) { Globals& G = *now_; 
return ({ const Value t109439 = ({ const Value t109437[] = {L2_48928, a2_48925, x_48939, z_48940, made(SHAPE(1307), {Value(false)})}; call(G.touch_5383, undefined, t109437, uint32_t(5)); }); truthy(t109439) ? t109439 : ({ const Value t109438[] = {L2_48928, x_48939, z_48940, Value((num(w_48929) * 0.8)), h4_48930}; call(G.deepIn_969, undefined, t109438, uint32_t(5)); }); });
}
// function 34250
Value w7670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48980 = c[0]; 
return Value(({ Value t109584 = get(a2_48980, NM(903), SITE(74064)); less(t109584, get(self, NM(93), SITE(74065)), 1); }));
}
// stone 34719
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value K_49293 = c[0]; Value a2_49294 = c[1]; Value x_49295 = c[2]; Value y_49296 = c[3]; Value m3_49297 = c[4]; Value t_49298 = c[5]; Value line8_49299 = c[6]; 
Value P14_49300 = ({ const Value t110314[] = {K_49293, a2_49294, x_49295, y_49296, m3_49297, line8_49299}; call(G.pen2_997, undefined, t110314, uint32_t(6)); }); Value k_49301 = ({ const Value t110315 = get(a2_49294, NM(148), SITE(74727)); truthy(t110315) ? t110315 : Value(1.0); });
if (truthy(get(a2_49294, NM(180), SITE(74728)))) {
{
Value g_49302 = ({ const Value t110316 = get(K_49293, NM(99), SITE(74729)); ({ const Value t110317[] = {x_49295, Value((num(y_49296) - (0.08 * num(m3_49297)))), Value(0.0), x_49295, Value((num(y_49296) - (0.08 * num(m3_49297)))), Value((0.9 * num(m3_49297)))}; invoke(t110316, NM(236), SITE(74730), t110317, uint32_t(6)); }); });
(void)({ const Value t110318 = g_49302; ({ const Value t110319[] = {Value(0.0), TX(6280)}; invoke(t110318, NM(226), SITE(74731), t110319, uint32_t(2)); }); });
(void)({ const Value t110320 = g_49302; ({ const Value t110321[] = {Value(1.0), TX(6281)}; invoke(t110320, NM(226), SITE(74732), t110321, uint32_t(2)); }); });
(void)({ const Value t110322 = g_49302; set(get(K_49293, NM(99), SITE(74733)), NM(49), t110322, SITE(74734)); t110322; });
(void)({ const Value t110323 = get(K_49293, NM(99), SITE(74735)); ({ const Value t110324[] = {Value((num(x_49295) - (0.9 * num(m3_49297)))), Value((num(y_49296) - num(m3_49297))), Value((1.8 * num(m3_49297))), Value((1.8 * num(m3_49297)))}; invoke(t110323, NM(235), SITE(74736), t110324, uint32_t(4)); }); });
}
}
(void)({ const Value t110325 = P14_49300; ({ const Value t110326[] = {listed({listed({Value(((-0.17) * num(k_49301))), Value(0.0)}), listed({Value(((-0.19) * num(k_49301))), Value(0.1)}), listed({Value(((-0.09) * num(k_49301))), Value(0.19)}), listed({Value((0.1 * num(k_49301))), Value(0.18)}), listed({Value((0.18 * num(k_49301))), Value(0.09)}), listed({Value((0.15 * num(k_49301))), Value(0.0)})}), (truthy(get(a2_49294, NM(180), SITE(74738))) ? TX(6282) : ({ const Value t110327[] = {({ const Value t110328 = get(a2_49294, NM(121), SITE(74737)); truthy(t110328) ? t110328 : TX(6283); })}; call(t_49298, undefined, t110327, uint32_t(1)); }))}; invoke(t110325, NM(242), SITE(74739), t110326, uint32_t(2)); }); });
return undefined;
}
// siren 35034
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value K_49712 = c[0]; Value a2_49713 = c[1]; Value x_49714 = c[2]; Value y_49715 = c[3]; Value m3_49716 = c[4]; 
Value P14_49717 = ({ const Value t110883[] = {K_49712, a2_49713, x_49714, y_49715, m3_49716}; call(G.pen2_997, undefined, t110883, uint32_t(5)); }); bool b_49718 = (Jmod((num(get(K_49712, NM(94), SITE(75000))) * 3.0), 1.0) < 0.5);
for (Walk t110884(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_49718 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t110884.next();) { const Value t110885 = listOf(t110884.now()); Value d_49719 = element(t110885, 0.0); Value q2_49720 = element(t110885, 1.0);
{
(void)({ const Value t110886 = P14_49717; ({ const Value t110887[] = {d_49719, ({ const Value t110888 = get(a2_49713, NM(155), SITE(75001)); truthy(t110888) ? t110888 : Value(1.55); }), Value(0.5), ({ const Value t110889 = K_49712; ({ const Value t110890[] = {q2_49720, Value(((less(d_49719, Value(0.0), 1) == b_49718) ? 0.3 : 0.08))}; invoke(t110889, NM(188), SITE(75002), t110890, uint32_t(2)); }); }), Value(false)}; invoke(t110886, NM(207), SITE(75003), t110887, uint32_t(5)); }); });
(void)({ const Value t110891 = P14_49717; ({ const Value t110892[] = {d_49719, ({ const Value t110893 = get(a2_49713, NM(155), SITE(75004)); truthy(t110893) ? t110893 : Value(1.55); }), Value(0.09), ({ const Value t110894 = K_49712; ({ const Value t110895[] = {q2_49720, Value(((less(d_49719, Value(0.0), 1) == b_49718) ? 1.0 : 0.4))}; invoke(t110894, NM(188), SITE(75005), t110895, uint32_t(2)); }); }), Value(false)}; invoke(t110891, NM(207), SITE(75006), t110892, uint32_t(5)); }); });
}
}
return undefined;
}
// function 36480
Value w7886(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50095 = c.fn->held_()[0]; const double up6_50100 = num(c.fn->held_()[1]); const Value m3_50103 = c.fn->held_()[2];   
(void)({ const Value t111981 = get(K_50095, NM(99), SITE(75918)); invoke(t111981, NM(54), SITE(75919), nullptr, uint32_t(0)); });
(void)({ const double t111982 = up6_50100; set(get(K_50095, NM(99), SITE(75920)), NM(151), Value(t111982), SITE(75921)); t111982; });
(void)({ const Value t111983 = K_50095; ({ const Value t111984[] = {get(m3_50103, NM(76), SITE(75922)), get(m3_50103, NM(74), SITE(75923)), ({ const Value t111985[] = {m3_50103, K_50095}; call(G.herdsman_1032, undefined, t111985, uint32_t(2)); })}; invoke(t111983, NM(96), SITE(75924), t111984, uint32_t(3)); }); });
(void)({ const Value t111986 = get(K_50095, NM(99), SITE(75925)); invoke(t111986, NM(61), SITE(75926), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 36601
Value w7891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50109 = c[0]; Value y_50110 = c[1]; 
(void)({ const Value t112007 = listed({listed({x_50109, y_50110})}); set(self, NM(524), t112007, SITE(75940)); t112007; });
(void)({ const Value t112008 = get(self, NM(232), SITE(75941)); ({ const Value t112009[] = {get(self, NM(524), SITE(75942))}; invoke(t112008, NM(5), SITE(75943), t112009, uint32_t(1)); }); });
return undefined;
}
// other 38048
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value i_50338 = c[0]; Value t112395 = c[1]; if (t112395.undef()) t112395 = Value(0.0); Value id_50339 = t112395; Value t112396 = c[2]; if (t112396.undef()) t112396 = ({ const Value t112397[] = {i_50338}; call(G.worn_1078, undefined, t112397, uint32_t(1)); }); Value not_50340 = t112396; 
Value l_50341 = element(G.PAINTS_1068, i_50338);
double n3_50342 = ({ double t112399 = std::fabs((({ double t112398 = (num(id_50339) * 7.0); (t112398 + (num(i_50338) * 3.0)); }) + 1.0)); Jmod(t112399, num(lengthOf(l_50341, SITE(76124)))); });
if (equal(element(l_50341, n3_50342), not_50340)) {
(void)(n3_50342 = ({ double t112400 = (n3_50342 + 1.0); Jmod(t112400, num(lengthOf(l_50341, SITE(76125)))); }));
}
return element(l_50341, n3_50342);
}
// moveTo 41054
Value w7958(const Call& c) { (void)c;   Box* ox_50421 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50417 = c.fn->held_()[2]; const Value B8_50419 = c.fn->held_()[3]; const Value P14_50420 = c.fn->held_()[4];  Value x_50438 = c[0]; Value y_50439 = c[1]; 
(void)({ Value t112613 = add(x_50438, ox_50421->v); f7957(t112613, add(y_50439, oy_50422->v), B8_50419, P14_50420); });
(void)({ const Value t112614 = p_50417; ({ const Value t112615[] = {add(x_50438, ox_50421->v), add(y_50439, oy_50422->v)}; invoke(t112614, NM(139), SITE(76221), t112615, uint32_t(2)); }); });
return undefined;
}
// function 43553
Value w8101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_51058 = c.fn->held_()[0]; const Value on13_51065 = c.fn->held_()[1]; const Value near11_51063 = c.fn->held_()[2]; const Value far6_51064 = c.fn->held_()[3]; const Value j_51057 = c.fn->held_()[4]; const Value area5_51061 = c.fn->held_()[5]; const Value k_51059 = c.fn->held_()[6];  Value h4_51077 = c[0]; 
Value X_51078 = add(S03_51058, Value(({ Value t113883 = ({ const Value t113882[] = {Value(0.0)}; call(h4_51077, undefined, t113882, uint32_t(1)); }); (num(t113883) * G.CELL7_1145); }))); double l_51079 = (7.0 + (24.0 * Jpow(num(({ const Value t113884[] = {Value(1.0)}; call(h4_51077, undefined, t113884, uint32_t(1)); })), 1.4))); double side7_51080 = (less(({ const Value t113885[] = {Value(2.0)}; call(h4_51077, undefined, t113885, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t113886[] = {X_51078, add(X_51078, Value(l_51079))}; call(on13_51065, undefined, t113886, uint32_t(2)); }))) {
(void)({ const Value t113887 = self; ({ const Value t113888[] = {X_51078, Value(l_51079), Value((0.3 + (0.8 * num(({ const Value t113889[] = {Value(3.0)}; call(h4_51077, undefined, t113889, uint32_t(1)); }))))), Value(side7_51080), near11_51063, far6_51064, j_51057, ({ const Value t113890[] = {Value(4.0)}; call(h4_51077, undefined, t113890, uint32_t(1)); }), Value(function(w8102, "", 1, {area5_51061, k_51059}, 2))}; invoke(t113887, NM(2662), SITE(76929), t113888, uint32_t(9)); }); });
}
return undefined;
}
// cb 44484
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51333 = c[0]; Value seed2_51334 = c[1]; Value r_51335 = c[2]; Value p_51336 = c[3]; 
Value l_51337 = Value(array()); double foot7_51338 = 0.115; Value age2_51339 = ({ const Value t114221 = ({ Value t114219; t114219 = ({ const Value t114220 = p_51336; if (t114220.none()) goto L114218; get(t114220, NM(1143), SITE(77025)); }); L114218: t114219; }); !t114221.none() ? t114221 : Value(1.0); }); double x_51340 = (num(W6_51333) * num(({ const Value t114222[] = {Value(0.56), Value(0.64)}; call(r_51335, undefined, t114222, uint32_t(2)); }))); Value k_51341 = (less(age2_51339, Value(0.5), 0) ? ({ const Value t114223[] = {Value(0.7), Value(0.8)}; call(r_51335, undefined, t114223, uint32_t(2)); }) : Value(0.87)); double wa_51342 = ({ double t114225 = (num(W6_51333) * 0.22); Jmin(t114225, num(({ const Value t114224[] = {Value(0.2), Value(0.28)}; call(r_51335, undefined, t114224, uint32_t(2)); }))); });
(void)({ const Value t114226[] = {l_51337, r_51335, Value((x_51340 - (wa_51342 * num(({ const Value t114227[] = {Value(1.5), Value(2.1)}; call(r_51335, undefined, t114227, uint32_t(2)); }))))), Value((x_51340 + (wa_51342 * num(({ const Value t114228[] = {Value(1.7), Value(2.3)}; call(r_51335, undefined, t114228, uint32_t(2)); }))))), Value(foot7_51338), ({ const Value t114229[] = {Value(0.05), Value(0.085)}; call(r_51335, undefined, t114229, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1206, undefined, t114226, uint32_t(7)); });
(void)({ double t114231 = (num(k_51341) - foot7_51338); double t114232 = (3.0 + double(i32((num(call(r_51335, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t114233 = ({ const Value t114230[] = {Value((-0.1)), Value(0.0)}; call(r_51335, undefined, t114230, uint32_t(2)); }); f1771(l_51337, r_51335, x_51340, foot7_51338, Value(t114231), wa_51342, t114232, t114233, W6_51333, (less(age2_51339, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_51343 = 0.0; double n3_51344 = (2.0 + double(i32((num(call(r_51335, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_51343 < n3_51344); (i_51343 = (i_51343 + 1.0))) {
{
double u_51345 = (num(({ double t114236 = i_51343; add(Value(t114236), ({ const Value t114235[] = {Value(0.2), Value(0.8)}; call(r_51335, undefined, t114235, uint32_t(2)); })); })) / n3_51344);
(void)({ double t114243 = ({ double t114240 = ({ double t114238 = (num(k_51341) - foot7_51338); (t114238 * num(({ const Value t114237[] = {Value(0.62), Value(0.16), Value(u_51345)}; call(G.mix_26, undefined, t114237, uint32_t(3)); }))); }); (t114240 * num(({ const Value t114239[] = {Value(0.8), Value(1.15)}; call(r_51335, undefined, t114239, uint32_t(2)); }))); }); double t114244 = (wa_51342 * num(({ const Value t114241[] = {Value(0.42), Value(0.22), Value(u_51345)}; call(G.mix_26, undefined, t114241, uint32_t(3)); }))); f1770(l_51337, r_51335, Value((x_51340 + (wa_51342 * (1.05 + (1.15 * u_51345))))), Value(foot7_51338), Value(t114243), t114244, Value(1.9), ({ const Value t114242[] = {Value((-0.2)), Value(0.0)}; call(r_51335, undefined, t114242, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_51337, made(SHAPE(1394), {Value(3.0), Value(7.0), Value(foot7_51338), Value(1.0), Value(function(w8145, "calm", 2, {}, 2))}), made(SHAPE(1395), {Value(foot7_51338), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_51340), Value(wa_51342), k_51341})});
}
// dwarf 46884
Value w8288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52294 = c[0]; Value P14_52295 = c[1]; Value y_52296 = c[2]; Value t116568 = c[3]; if (t116568.undef()) t116568 = Value(1.0); Value k_52297 = t116568; 
(void)({ const Value t116569 = c2_52294; invoke(t116569, NM(54), SITE(78725), nullptr, uint32_t(0)); });
(void)({ const Value t116570 = c2_52294; ({ const Value t116571[] = {Value(0.0), y_52296}; invoke(t116570, NM(153), SITE(78726), t116571, uint32_t(2)); }); });
(void)({ const Value t116572 = c2_52294; ({ const Value t116573[] = {k_52297, k_52297}; invoke(t116572, NM(128), SITE(78727), t116573, uint32_t(2)); }); });
(void)({ const Value t116575 = ({ const Value t116574[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_52295, undefined, t116574, uint32_t(1)); }); set(c2_52294, NM(49), t116575, SITE(78728)); t116575; });
(void)({ const Value t116576 = c2_52294; invoke(t116576, NM(132), SITE(78729), nullptr, uint32_t(0)); });
(void)({ const Value t116577 = c2_52294; ({ const Value t116578[] = {Value((-0.17)), Value(0.0)}; invoke(t116577, NM(139), SITE(78730), t116578, uint32_t(2)); }); });
(void)({ const Value t116579 = c2_52294; ({ const Value t116580[] = {Value((-0.14)), Value(0.32)}; invoke(t116579, NM(138), SITE(78731), t116580, uint32_t(2)); }); });
(void)({ const Value t116581 = c2_52294; ({ const Value t116582[] = {Value(0.12), Value(0.32)}; invoke(t116581, NM(138), SITE(78732), t116582, uint32_t(2)); }); });
(void)({ const Value t116583 = c2_52294; ({ const Value t116584[] = {Value(0.16), Value(0.0)}; invoke(t116583, NM(138), SITE(78733), t116584, uint32_t(2)); }); });
(void)({ const Value t116585 = c2_52294; invoke(t116585, NM(137), SITE(78734), nullptr, uint32_t(0)); });
(void)({ const Value t116586 = c2_52294; invoke(t116586, NM(134), SITE(78735), nullptr, uint32_t(0)); });
(void)({ const Value t116587 = c2_52294; invoke(t116587, NM(136), SITE(78736), nullptr, uint32_t(0)); });
(void)({ const Value t116589 = ({ const Value t116588[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_52295, undefined, t116588, uint32_t(1)); }); set(c2_52294, NM(49), t116589, SITE(78737)); t116589; });
(void)({ const Value t116590 = c2_52294; invoke(t116590, NM(132), SITE(78738), nullptr, uint32_t(0)); });
(void)({ const Value t116591 = c2_52294; ({ const Value t116592[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1287)}; invoke(t116591, NM(146), SITE(78739), t116592, uint32_t(5)); }); });
(void)({ const Value t116593 = c2_52294; invoke(t116593, NM(134), SITE(78740), nullptr, uint32_t(0)); });
(void)({ const Value t116595 = ({ const Value t116594[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_52295, undefined, t116594, uint32_t(1)); }); set(c2_52294, NM(49), t116595, SITE(78741)); t116595; });
(void)({ const Value t116596 = c2_52294; invoke(t116596, NM(132), SITE(78742), nullptr, uint32_t(0)); });
(void)({ const Value t116597 = c2_52294; ({ const Value t116598[] = {Value((-0.06)), Value(0.38)}; invoke(t116597, NM(139), SITE(78743), t116598, uint32_t(2)); }); });
(void)({ const Value t116599 = c2_52294; ({ const Value t116600[] = {Value(0.12), Value(0.4)}; invoke(t116599, NM(138), SITE(78744), t116600, uint32_t(2)); }); });
(void)({ const Value t116601 = c2_52294; ({ const Value t116602[] = {Value(0.07), Value(0.2)}; invoke(t116601, NM(138), SITE(78745), t116602, uint32_t(2)); }); });
(void)({ const Value t116603 = c2_52294; invoke(t116603, NM(137), SITE(78746), nullptr, uint32_t(0)); });
(void)({ const Value t116604 = c2_52294; invoke(t116604, NM(134), SITE(78747), nullptr, uint32_t(0)); });
(void)({ const Value t116606 = ({ const Value t116605[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_52295, undefined, t116605, uint32_t(1)); }); set(c2_52294, NM(49), t116606, SITE(78748)); t116606; });
(void)({ const Value t116607 = c2_52294; invoke(t116607, NM(132), SITE(78749), nullptr, uint32_t(0)); });
(void)({ const Value t116608 = c2_52294; ({ const Value t116609[] = {Value((-0.12)), Value(0.44)}; invoke(t116608, NM(139), SITE(78750), t116609, uint32_t(2)); }); });
(void)({ const Value t116610 = c2_52294; ({ const Value t116611[] = {Value(0.13), Value(0.44)}; invoke(t116610, NM(138), SITE(78751), t116611, uint32_t(2)); }); });
(void)({ const Value t116612 = c2_52294; ({ const Value t116613[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t116612, NM(322), SITE(78752), t116613, uint32_t(4)); }); });
(void)({ const Value t116614 = c2_52294; invoke(t116614, NM(137), SITE(78753), nullptr, uint32_t(0)); });
(void)({ const Value t116615 = c2_52294; invoke(t116615, NM(134), SITE(78754), nullptr, uint32_t(0)); });
(void)({ const Value t116616 = c2_52294; invoke(t116616, NM(136), SITE(78755), nullptr, uint32_t(0)); });
(void)({ const Value t116617 = c2_52294; invoke(t116617, NM(132), SITE(78756), nullptr, uint32_t(0)); });
(void)({ const Value t116618 = c2_52294; ({ const Value t116619[] = {Value(0.1), Value(0.24)}; invoke(t116618, NM(139), SITE(78757), t116619, uint32_t(2)); }); });
(void)({ const Value t116620 = c2_52294; ({ const Value t116621[] = {Value(0.62), Value(0.56)}; invoke(t116620, NM(138), SITE(78758), t116621, uint32_t(2)); }); });
(void)({ const Value t116622 = c2_52294; ({ const Value t116623[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t116622, NM(322), SITE(78759), t116623, uint32_t(4)); }); });
(void)({ const Value t116624 = c2_52294; invoke(t116624, NM(136), SITE(78760), nullptr, uint32_t(0)); });
(void)({ const Value t116625 = c2_52294; invoke(t116625, NM(61), SITE(78761), nullptr, uint32_t(0)); });
return undefined;
}
// function 47429
Value w8333(const Call& c) { (void)c;   const double tip2_52519 = num(c.fn->held_()[0]); const double H5_52516 = num(c.fn->held_()[1]); const double N8_52526 = num(c.fn->held_()[2]);  Value __52539 = c[0]; Value i_52540 = c[1]; 
return Value((tip2_52519 + ((H5_52516 - tip2_52519) * Jpow((num(i_52540) / N8_52526), 1.35))));
}
// lerp3 48833
Value w8426(const Call& c) { (void)c;     Value a2_53538 = c[0]; Value b_53539 = c[1]; Value t_53540 = c[2]; 
return listed({({ Value t119176 = element(a2_53538, 0.0); add(t119176, Value((({ Value t119175 = element(b_53539, 0.0); (num(t119175) - num(element(a2_53538, 0.0))); }) * num(t_53540)))); }), ({ Value t119178 = element(a2_53538, 1.0); add(t119178, Value((({ Value t119177 = element(b_53539, 1.0); (num(t119177) - num(element(a2_53538, 1.0))); }) * num(t_53540)))); }), ({ Value t119180 = element(a2_53538, 2.0); add(t119180, Value((({ Value t119179 = element(b_53539, 2.0); (num(t119179) - num(element(a2_53538, 2.0))); }) * num(t_53540)))); })});
}
// at 49526
Value w8474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53770 = c[0]; Value z_53771 = c[1]; 
double n3_53772 = 0.0;
while ((({ double t119734 = n3_53772; (t119734 < (num(lengthOf(G.Z3_1380, SITE(81224))) - 1.0)); }) && less(({ Value t119735 = G.Z3_1380; element(t119735, (n3_53772 + 1.0)); }), z_53771, 3))) {
(n3_53772 = (n3_53772 + 1.0));
}
double u_53773 = (({ double t119741 = (n3_53772 + 1.0); less(Value(t119741), lengthOf(G.Z3_1380, SITE(81225)), 0); }) ? ({ double t119740 = (num(z_53771) - num(({ Value t119736 = G.Z3_1380; element(t119736, n3_53772); }))); (t119740 / ({ Value t119739 = ({ Value t119737 = G.Z3_1380; element(t119737, (n3_53772 + 1.0)); }); (num(t119739) - num(({ Value t119738 = G.Z3_1380; element(t119738, n3_53772); }))); })); }) : 0.0); Value a2_53774 = element(({ const Value t119742 = self; ({ const Value t119743[] = {X_53770, ({ Value t119744 = G.Z3_1380; element(t119744, n3_53772); }), Value((700.0 + n3_53772))}; invoke(t119742, NM(338), SITE(81226), t119743, uint32_t(3)); }); }), 0.0);
return ((u_53773 > 0.01) ? ({ const Value t119745[] = {a2_53774, element(({ const Value t119746 = self; ({ const Value t119747[] = {X_53770, ({ Value t119748 = G.Z3_1380; element(t119748, (n3_53772 + 1.0)); }), Value((701.0 + n3_53772))}; invoke(t119746, NM(338), SITE(81227), t119747, uint32_t(3)); }); }), 0.0), Value(u_53773)}; call(G.mix_26, undefined, t119745, uint32_t(3)); }) : a2_53774);
}
// poly 49814
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53978 = c[0]; Value l_53979 = c[1]; Value X_53980 = c[2]; Value Y_53981 = c[3]; Value m3_53982 = c[4]; Value t120095 = c[5]; if (t120095.undef()) t120095 = Value(1.0); Value wide4_53983 = t120095; 
if (truthy(({ const bool t120098 = (equal(get(c2_53978, NM(278), SITE(81407)), Value(true)) && less(m3_53982, Value(2.0), 1)); !t120098 ? Value(t120098) : ({ const Value t120097 = ({ const Value t120096 = G.BEND_1423; truthy(t120096) ? t120096 : Value(!truthy(get(l_53979, NM(59), SITE(81408)))); }); truthy(t120097) ? t120097 : Value(less(m3_53982, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_53979, NM(184), SITE(81409)))) {
for (Walk t120099(get(l_53979, NM(184), SITE(81410))); t120099.next();) { Value q2_53984 = t120099.now();
(void)({ const Value t120100 = c2_53978; ({ const Value t120101[] = {q2_53984, X_53980, Y_53981, m3_53982, wide4_53983, G.BEND_1423}; invoke(t120100, NM(1311), SITE(81411), t120101, uint32_t(6)); }); });
}
} else {
(void)({ const Value t120102 = c2_53978; ({ const Value t120103[] = {l_53979, X_53980, Y_53981, m3_53982, wide4_53983, G.BEND_1423}; invoke(t120102, NM(1311), SITE(81412), t120103, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1423)) {
{
Value l1_53985 = ({ const Value t120104 = get(l_53979, NM(184), SITE(81413)); truthy(t120104) ? t120104 : listed({l_53979}); });
for (Walk t120105(l1_53985); t120105.next();) { Value l2_53986 = t120105.now();
{
(void)({ const Value t120106 = c2_53978; ({ const Value t120107[] = {add(X_53980, Value((({ double t120110 = (num(element(element(l2_53986, 0.0), 0.0)) * num(wide4_53983)); (t120110 + ({ double t120109 = ({ Value t120108 = G.BEND_1423; (num(t120108) * num(element(element(l2_53986, 0.0), 1.0))); }); (t120109 * num(element(element(l2_53986, 0.0), 1.0))); })); }) * num(m3_53982)))), Value((num(Y_53981) - (num(element(element(l2_53986, 0.0), 1.0)) * num(m3_53982))))}; invoke(t120106, NM(139), SITE(81414), t120107, uint32_t(2)); }); });
{ double i_53987 = 1.0;
for (; ({ double t120112 = i_53987; less(Value(t120112), lengthOf(l2_53986, SITE(81415)), 0); }); (i_53987 = (i_53987 + 1.0))) {
{
Value y_53988 = element(element(l2_53986, i_53987), 1.0);
(void)({ const Value t120113 = c2_53978; ({ const Value t120114[] = {add(X_53980, Value((({ double t120115 = (num(element(element(l2_53986, i_53987), 0.0)) * num(wide4_53983)); (t120115 + ((num(G.BEND_1423) * num(y_53988)) * num(y_53988))); }) * num(m3_53982)))), Value((num(Y_53981) - (num(y_53988) * num(m3_53982))))}; invoke(t120113, NM(138), SITE(81416), t120114, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_53979, NM(184), SITE(81417)))) {
{
for (Walk t120116(get(l_53979, NM(184), SITE(81418))); t120116.next();) { Value q2_53989 = t120116.now();
(void)({ const Value t120117[] = {c2_53978, q2_53989, X_53980, Y_53981, m3_53982, wide4_53983}; call(G.poly_1424, undefined, t120117, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t120118 = get(l_53979, NM(59), SITE(81419)); !truthy(t120118) ? t120118 : Value(less(m3_53982, Value(26.0), 1)); }))) {
{
(void)({ const Value t120119 = c2_53978; ({ const Value t120120[] = {add(X_53980, Value(((num(element(element(l_53979, 0.0), 0.0)) * num(m3_53982)) * num(wide4_53983)))), Value((num(Y_53981) - (num(element(element(l_53979, 0.0), 1.0)) * num(m3_53982))))}; invoke(t120119, NM(139), SITE(81420), t120120, uint32_t(2)); }); });
{ double i_53990 = 1.0;
for (; ({ double t120122 = i_53990; (t120122 < (num(lengthOf(l_53979, SITE(81421))) - 1.0)); }); (i_53990 = (i_53990 + 1.0))) {
{
Value a2_53991 = element(l_53979, i_53990); Value b_53992 = element(l_53979, (i_53990 + 1.0));
(void)({ const Value t120123 = c2_53978; ({ const Value t120124[] = {add(X_53980, Value(((num(element(a2_53991, 0.0)) * num(m3_53982)) * num(wide4_53983)))), Value((num(Y_53981) - (num(element(a2_53991, 1.0)) * num(m3_53982)))), add(X_53980, Value((((num(({ Value t120125 = element(a2_53991, 0.0); add(t120125, element(b_53992, 0.0)); })) / 2.0) * num(m3_53982)) * num(wide4_53983)))), Value((num(Y_53981) - ((num(({ Value t120126 = element(a2_53991, 1.0); add(t120126, element(b_53992, 1.0)); })) / 2.0) * num(m3_53982))))}; invoke(t120123, NM(322), SITE(81422), t120124, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t120127 = c2_53978; ({ const Value t120128[] = {add(X_53980, Value(((num(element(element(l_53979, 0.0), 0.0)) * num(m3_53982)) * num(wide4_53983)))), Value((num(Y_53981) - (num(element(element(l_53979, 0.0), 1.0)) * num(m3_53982))))}; invoke(t120127, NM(139), SITE(81423), t120128, uint32_t(2)); }); });
{ double i_53993 = 1.0;
for (; ({ double t120130 = i_53993; less(Value(t120130), lengthOf(l_53979, SITE(81424)), 0); }); (i_53993 = (i_53993 + 1.0))) {
(void)({ const Value t120131 = c2_53978; ({ const Value t120132[] = {add(X_53980, Value(((num(element(element(l_53979, i_53993), 0.0)) * num(m3_53982)) * num(wide4_53983)))), Value((num(Y_53981) - (num(element(element(l_53979, i_53993), 1.0)) * num(m3_53982))))}; invoke(t120131, NM(138), SITE(81425), t120132, uint32_t(2)); }); });
} }
return undefined;
}
// warm6 56149
Value w8766(const Call& c) { (void)c;     Value e_55363 = c[0]; 
return Value(less(get(e_55363, NM(300), SITE(83477)), Value(0.25), 0));
}
// function 56426
Value w8785(const Call& c) { (void)c;   const Value h4_55402 = c.fn->held_()[0];  Value s2_55404 = c[0]; 
Value l_55405 = Value(array()); double n3_55406 = 9.0;
{ double e_55407 = 0.0;
for (; (e_55407 <= n3_55406); (e_55407 = (e_55407 + 1.0))) {
(void)({ const Value t123482 = l_55405; ({ const Value t123483[] = {listed({Value((-(0.03 + ({ double t123485 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55407) / n3_55406))))); (t123485 * (0.85 + (0.3 * num(({ const Value t123484[] = {s2_55404, Value(e_55407)}; call(h4_55402, undefined, t123484, uint32_t(2)); }))))); })))), Value(((e_55407 / n3_55406) * 0.96))})}; invoke(t123482, NM(5), SITE(83490), t123483, uint32_t(1)); }); });
} }
(void)({ const Value t123486 = l_55405; ({ const Value t123487[] = {listed({Value(0.0), Value(1.0)})}; invoke(t123486, NM(5), SITE(83491), t123487, uint32_t(1)); }); });
{ double e_55408 = n3_55406;
for (; (e_55408 >= 0.0); (e_55408 = (e_55408 - 1.0))) {
(void)({ const Value t123489 = l_55405; ({ const Value t123490[] = {listed({Value((0.03 + ({ double t123492 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55408) / n3_55406))))); (t123492 * (0.85 + (0.3 * num(({ const Value t123491[] = {s2_55404, Value(e_55408), Value(1.0)}; call(h4_55402, undefined, t123491, uint32_t(3)); }))))); }))), Value(((e_55408 / n3_55406) * 0.96))})}; invoke(t123489, NM(5), SITE(83492), t123490, uint32_t(1)); }); });
} }
return l_55405;
}
// dusk 56925
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value K_55656 = c[0]; 
double e_55657 = (num(get(get(get(K_55656, NM(287), SITE(83736)), NM(222), SITE(83737)), NM(290), SITE(83738))) / 0.01745);
return Value(({ double t123963 = ({ Value t123962 = ({ const Value t123960[] = {Value(e_55657), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t123960, uint32_t(3)); }); (num(t123962) * (1.0 - num(({ const Value t123961[] = {Value(e_55657), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t123961, uint32_t(3)); })))); }); (t123963 * (1.0 - (num(get(get(K_55656, NM(91), SITE(83739)), NM(159), SITE(83740))) * 0.8))); }));
}
// function 57269
Value w8857(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55699 = c.fn->held_()[0]; const Value i_55700 = c.fn->held_()[1];   
return ({ const Value t124148[] = {K_55699, i_55700, Value(3.4), Value((num(get(i_55700, NM(74), SITE(83856))) - 4.5)), Value(Jmod(num(get(i_55700, NM(72), SITE(83857))), 89.0)), made(SHAPE(1471), {TX(48), TX(606)})}; call(G.people2_1602, undefined, t124148, uint32_t(6)); });
}
// function 58095
Value w8943(const Call& c) { (void)c;   const Value a2_56293 = c.fn->held_()[0];  Value e_56294 = c[0]; 
return listed({listed({Value((num(a2_56293) - (std::cos((num(e_56294) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_56294) * 0.785)) * 0.6)))}), listed({add(a2_56293, Value((std::cos((num(e_56294) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_56294) * 0.785)) * 0.6)))})});
}
// function 58373
Value w8969(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_56395 = c.fn->held_()[0]; const Value r_56394 = c.fn->held_()[1];  Value X_56396 = c[0]; Value z_56397 = c[1]; Value base9_56398 = c[2]; Value k_56399 = c[3]; Value sd_56400 = c[4]; 
if (less(z_56397, Value(60.0), 0)) {
return base9_56398;
}
Value q2_56401 = ({ const Value t126321[] = {sd_56400, k_56399, Value((num(X_56396) / ((num(z_56397) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t126321, uint32_t(3)); });
return (less(z_56397, Value(3000.0), 0) ? add(base9_56398, Value(({ double t126323 = (num(rough_56395) * num(q2_56401)); (t126323 * num(({ const Value t126322[] = {z_56397, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t126322, uint32_t(3)); }))); }))) : (less(z_56397, Value(5000.0), 0) ? ({ Value t126326 = add(base9_56398, Value((num(rough_56395) * num(q2_56401)))); add(t126326, Value((14.0 * num(({ const Value t126324[] = {({ const Value t126325[] = {sd_56400, add(k_56399, Value(185.0)), Value((num(X_56396) / 3400.0))}; call(G.noise_30, undefined, t126325, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t126324, uint32_t(3)); }))))); }) : ({ const Value t126327[] = {X_56396, z_56397, base9_56398, k_56399, sd_56400}; call(r_56394, undefined, t126327, uint32_t(5)); })));
}
// mod 60142
Value w9080(const Call& c) { (void)c;     Value a2_56755 = c[0]; Value n3_56756 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_56755), num(n3_56756))), n3_56756)), num(n3_56756)));
}
// natbridge 60470
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57018 = c[0]; Value i_57019 = c[1]; Value T4_57020 = c[2]; 
Value m3_57021 = get(T4_57020, NM(191), SITE(85852)); Value P14_57022 = ({ const Value t127376[] = {K_57018, T4_57020, made(SHAPE(1150), {({ const Value t127377 = K_57018; ({ const Value t127378[] = {Value(0.8), m3_57021}; invoke(t127377, NM(349), SITE(85853), t127378, uint32_t(2)); }); }), Value((less(({ const Value t127379 = T4_57020; ({ const Value t127380[] = {Value(1.0)}; invoke(t127379, NM(97), SITE(85854), t127380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127376, uint32_t(3)); }); Value c2_57023 = get(K_57018, NM(99), SITE(85855)); Value out7_57024 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_57025 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_57026 = ({ const Value t127381[] = {K_57018}; call(G.dusk_1595, undefined, t127381, uint32_t(1)); });
(void)({ const Value t127382 = c2_57023; invoke(t127382, NM(132), SITE(85856), nullptr, uint32_t(0)); });
(void)({ const Value t127383 = out7_57024; ({ const Value t127384[] = {Value(function(w9124, "", 2, {c2_57023, P14_57022}, 2))}; invoke(t127383, NM(12), SITE(85857), t127384, uint32_t(1)); }); });
(void)({ const Value t127385 = hole3_57025; ({ const Value t127386[] = {Value(function(w9125, "", 1, {c2_57023, P14_57022}, 2))}; invoke(t127385, NM(12), SITE(85858), t127386, uint32_t(1)); }); });
(void)({ const Value t127387 = c2_57023; invoke(t127387, NM(137), SITE(85859), nullptr, uint32_t(0)); });
(void)({ const Value t127392 = ({ const Value t127388 = P14_57022; ({ const Value t127389[] = {({ const Value t127390 = K_57018; ({ const Value t127391[] = {G.RED6_1719, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_57026)))}; invoke(t127390, NM(189), SITE(85860), t127391, uint32_t(3)); }); })}; invoke(t127388, NM(199), SITE(85861), t127389, uint32_t(1)); }); }); set(c2_57023, NM(49), t127392, SITE(85862)); t127392; });
(void)({ const Value t127393 = c2_57023; invoke(t127393, NM(134), SITE(85863), nullptr, uint32_t(0)); });
(void)({ const double t127394 = 0.9; set(c2_57023, NM(135), Value(t127394), SITE(85864)); t127394; });
(void)({ const Value t127395 = c2_57023; invoke(t127395, NM(136), SITE(85865), nullptr, uint32_t(0)); });
(void)({ const Value t127396 = c2_57023; invoke(t127396, NM(54), SITE(85866), nullptr, uint32_t(0)); });
(void)({ const Value t127397 = c2_57023; invoke(t127397, NM(254), SITE(85867), nullptr, uint32_t(0)); });
{ double e_57030 = 0.0;
for (; (e_57030 < 7.0); (e_57030 = (e_57030 + 1.0))) {
{
double b_57031 = ((-4.0) + (e_57030 * 7.4));
(void)({ const Value t127399 = P14_57022; ({ const Value t127400[] = {listed({listed({Value((-106.0)), Value(b_57031)}), listed({Value((-40.0)), Value((b_57031 + 1.5))}), listed({Value(30.0), Value((b_57031 + 0.6))}), listed({Value(108.0), Value((b_57031 + 2.0))}), listed({Value(108.0), Value((b_57031 + 4.2))}), listed({Value(20.0), Value((b_57031 + 3.0))}), listed({Value((-50.0)), Value((b_57031 + 3.6))}), listed({Value((-106.0)), Value((b_57031 + 2.0))})}), ({ const Value t127401 = K_57018; ({ const Value t127402[] = {({ const Value t127403 = get(K_57018, NM(190), SITE(85868)); ({ const Value t127404[] = {(truthy(double(i32(e_57030) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t127403, NM(229), SITE(85869), t127404, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_57018, NM(190), SITE(85870)), NM(223), SITE(85871)))))))}; invoke(t127401, NM(188), SITE(85872), t127402, uint32_t(2)); }); }), Value(false)}; invoke(t127399, NM(203), SITE(85873), t127400, uint32_t(3)); }); });
}
} }
(void)({ const Value t127405 = P14_57022; ({ const Value t127406[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t127405, NM(210), SITE(85874), t127406, uint32_t(2)); }); });
(void)({ const Value t127407 = c2_57023; invoke(t127407, NM(61), SITE(85875), nullptr, uint32_t(0)); });
(void)({ const Value t127408 = P14_57022; ({ const Value t127409[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t127410 = K_57018; ({ const Value t127411[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127410, NM(245), SITE(85876), t127411, uint32_t(2)); }); }), Value(false)}; invoke(t127408, NM(203), SITE(85877), t127409, uint32_t(3)); }); });
(void)({ const Value t127412 = P14_57022; ({ const Value t127413[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t127414 = K_57018; ({ const Value t127415[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127414, NM(245), SITE(85878), t127415, uint32_t(2)); }); }), Value(false)}; invoke(t127412, NM(203), SITE(85879), t127413, uint32_t(3)); }); });
{ double e_57032 = 0.0;
for (; (e_57032 < 5.0); (e_57032 = (e_57032 + 1.0))) {
(void)({ const Value t127417 = P14_57022; ({ const Value t127418[] = {Value(({ double t127420 = ((-34.0) + (e_57032 * 17.0)); (t127420 + (5.0 * num(({ const Value t127419[] = {get(i_57019, NM(72), SITE(85880)), Value(e_57032)}; call(G.hash_29, undefined, t127419, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t127421[] = {get(i_57019, NM(72), SITE(85881)), Value(e_57032), Value(1.0)}; call(G.hash_29, undefined, t127421, uint32_t(3)); }))))), TX(70), Value(e_57032)}; invoke(t127417, NM(221), SITE(85882), t127418, uint32_t(5)); }); });
} }
return undefined;
}
// sunkcar 61817
Value w9262(const Call& c) { Globals& G = *now_; (void)c;     Value K_57873 = c[0]; Value q2_57874 = c[1]; Value T4_57875 = c[2]; 
Value P14_57876 = f89(K_57873, T4_57875, made(SHAPE(171), {Value((less(({ const Value t129767 = T4_57875; ({ const Value t129768[] = {Value(1.0)}; invoke(t129767, NM(97), SITE(87341), t129768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t129769 = get(K_57873, NM(99), SITE(87342)); invoke(t129769, NM(54), SITE(87343), nullptr, uint32_t(0)); });
(void)({ const Value t129770 = get(K_57873, NM(99), SITE(87344)); invoke(t129770, NM(132), SITE(87345), nullptr, uint32_t(0)); });
(void)({ const Value t129771 = get(K_57873, NM(99), SITE(87346)); ({ const Value t129772[] = {Value((num(get(T4_57875, NM(0), SITE(87347))) - 90.0)), Value((num(get(T4_57875, NM(33), SITE(87348))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t129771, NM(227), SITE(87349), t129772, uint32_t(4)); }); });
(void)({ const Value t129773 = get(K_57873, NM(99), SITE(87350)); invoke(t129773, NM(254), SITE(87351), nullptr, uint32_t(0)); });
(void)({ const Value t129774 = get(K_57873, NM(99), SITE(87352)); ({ const Value t129775[] = {get(T4_57875, NM(0), SITE(87353)), get(T4_57875, NM(33), SITE(87354))}; invoke(t129774, NM(153), SITE(87355), t129775, uint32_t(2)); }); });
(void)({ const Value t129776 = get(K_57873, NM(99), SITE(87356)); ({ const Value t129777[] = {Value((0.16 * num(get(P14_57876, NM(85), SITE(87357)))))}; invoke(t129776, NM(526), SITE(87358), t129777, uint32_t(1)); }); });
(void)({ const Value t129778 = get(K_57873, NM(99), SITE(87359)); ({ const Value t129779[] = {Value((-num(get(T4_57875, NM(0), SITE(87360))))), Value((-num(get(T4_57875, NM(33), SITE(87361)))))}; invoke(t129778, NM(153), SITE(87362), t129779, uint32_t(2)); }); });
(void)({ const Value t129780 = P14_57876; ({ const Value t129781[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t129780, NM(203), SITE(87363), t129781, uint32_t(2)); }); });
(void)({ const Value t129782 = P14_57876; ({ const Value t129783[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t129782, NM(203), SITE(87364), t129783, uint32_t(2)); }); });
(void)({ const Value t129784 = get(K_57873, NM(99), SITE(87365)); invoke(t129784, NM(61), SITE(87366), nullptr, uint32_t(0)); });
(void)({ const Value t129785 = P14_57876; ({ const Value t129786[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t129787 = K_57873; ({ const Value t129788[] = {({ const Value t129789 = K_57873; ({ const Value t129790[] = {get(get(K_57873, NM(190), SITE(87367)), NM(62), SITE(87368)), G.WHITE2_261, Value((0.3 * num(get(get(K_57873, NM(190), SITE(87369)), NM(223), SITE(87370)))))}; invoke(t129789, NM(189), SITE(87371), t129790, uint32_t(3)); }); }), Value(0.5)}; invoke(t129787, NM(188), SITE(87372), t129788, uint32_t(2)); }); }), Value(1.4)}; invoke(t129785, NM(205), SITE(87373), t129786, uint32_t(3)); }); });
return undefined;
}
// lowjets 61845
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value K_57883 = c[0]; Value q2_57884 = c[1]; Value T4_57885 = c[2]; 
double w_57886 = 900.0; double t_57887 = Jmod(({ double t129805 = (num(get(K_57883, NM(94), SITE(87383))) * 150.0); (t129805 + (num(({ const Value t129803 = T4_57885; ({ const Value t129804[] = {Value(1.0)}; invoke(t129803, NM(97), SITE(87384), t129804, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_57888 = (less(({ const Value t129806 = T4_57885; ({ const Value t129807[] = {Value(2.0)}; invoke(t129806, NM(97), SITE(87385), t129807, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_57889 = 0.0;
for (; (e_57889 < 2.0); (e_57889 = (e_57889 + 1.0))) {
{
Value X_57890 = ({ Value t129809 = get(q2_57884, NM(81), SITE(87386)); add(t129809, Value((d_57888 * ((t_57887 - w_57886) - (e_57889 * 46.0))))); }); double a2_57891 = std::fabs((num(X_57890) - num(get(q2_57884, NM(81), SITE(87387)))));
if ((a2_57891 > w_57886)) {
continue;
}
const Value t129818 = listOf(listed({({ const Value t129810 = K_57883; ({ const Value t129811[] = {X_57890, get(q2_57884, NM(74), SITE(87388))}; invoke(t129810, NM(260), SITE(87389), t129811, uint32_t(2)); }); }), ({ const Value t129812 = K_57883; ({ const Value t129813[] = {({ Value t129817 = ({ Value t129816 = add(({ const Value t129814 = get(K_57883, NM(62), SITE(87390)); ({ const Value t129815[] = {X_57890, get(q2_57884, NM(74), SITE(87391))}; invoke(t129814, NM(6), SITE(87392), t129815, uint32_t(2)); }); }), Value(46.0)); add(t129816, Value((6.0 * std::sin((num(X_57890) / 160.0))))); }); add(t129817, Value((e_57889 * 7.0))); }), get(q2_57884, NM(74), SITE(87393))}; invoke(t129812, NM(261), SITE(87394), t129813, uint32_t(2)); }); })})); Value x_57892 = element(t129818, 0.0); Value y_57893 = element(t129818, 1.0); Value P14_57894 = ({ Value t129820 = ({ Obj* t129819 = object(3); copyInto(t129819, T4_57885); t129819->put(NM(0), x_57892); t129819->put(NM(33), y_57893); Value{t129819}; }); f89(K_57883, t129820, made(SHAPE(171), {Value(d_57888)})); });
(void)({ const Value t129821 = get(K_57883, NM(99), SITE(87395)); const Value t129823 = get(t129821, NM(151), SITE(87396)); const double t129824 = (num(t129823) * (1.0 - num(({ const Value t129825[] = {Value(a2_57891), Value((w_57886 * 0.8)), Value(w_57886)}; call(G.ease_28, undefined, t129825, uint32_t(3)); })))); set(t129821, NM(151), Value(t129824), SITE(87397)); t129824; });
(void)({ const Value t129826 = P14_57894; ({ const Value t129827[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t129826, NM(203), SITE(87398), t129827, uint32_t(2)); }); });
(void)({ const Value t129828 = P14_57894; ({ const Value t129829[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t129828, NM(203), SITE(87399), t129829, uint32_t(2)); }); });
(void)({ const Value t129830 = P14_57894; ({ const Value t129831[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t129830, NM(203), SITE(87400), t129831, uint32_t(3)); }); });
if (less(get(get(K_57883, NM(190), SITE(87401)), NM(179), SITE(87402)), Value(0.2), 1)) {
{
(void)({ const Value t129832 = P14_57894; ({ const Value t129833[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t129832, NM(217), SITE(87403), t129833, uint32_t(5)); }); });
(void)({ const Value t129834 = P14_57894; ({ const Value t129835[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t129834, NM(217), SITE(87404), t129835, uint32_t(5)); }); });
}
}
(void)({ const Value t129836 = get(K_57883, NM(99), SITE(87405)); const Value t129838 = get(t129836, NM(151), SITE(87406)); const double t129839 = (num(t129838) / Jmax(0.001, (1.0 - num(({ const Value t129840[] = {Value(a2_57891), Value((w_57886 * 0.8)), Value(w_57886)}; call(G.ease_28, undefined, t129840, uint32_t(3)); }))))); set(t129836, NM(151), Value(t129839), SITE(87407)); t129839; });
}
} }
return undefined;
}
// function 62727
Value w9364(const Call& c) { (void)c;   const Value a2_58431 = c.fn->held_()[0]; const Value d_58429 = c.fn->held_()[1]; const double w_58432 = num(c.fn->held_()[2]);  Value __58434 = c[0]; Value e_58435 = c[1]; 
return listed({({ Value t131144 = add(a2_58431, Value((0.4 * num(d_58429)))); add(t131144, Value((1.1 * std::cos(((num(e_58435) * 0.628) + w_58432))))); }), Value((3.1 + (0.3 * std::sin(((num(e_58435) * 0.628) + w_58432)))))});
}
// balestack 62768
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value K_58460 = c[0]; Value q2_58461 = c[1]; Value T4_58462 = c[2]; 
Value P14_58463 = f89(K_58460, T4_58462, undefined); double n3_58464 = 5.0;
(void)({ const Value t131202 = T4_58462; ({ const Value t131203[] = {get(T4_58462, NM(0), SITE(88229)), get(T4_58462, NM(33), SITE(88230)), Value(4.0)}; invoke(t131202, NM(281), SITE(88231), t131203, uint32_t(3)); }); });
{ double r_58465 = 0.0;
for (; (r_58465 < 3.0); (r_58465 = (r_58465 + 1.0))) {
{ double e_58466 = 0.0;
for (; ({ double t131206 = e_58466; (t131206 < (n3_58464 - r_58465)); }); (e_58466 = (e_58466 + 1.0))) {
(void)({ const Value t131207 = P14_58463; ({ const Value t131208[] = {Value(({ double t131209 = ((-4.0) + (e_58466 * 1.62)); (t131209 + (r_58465 * 0.8)); })), Value((r_58465 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t131210 = r_58465; (t131210 + e_58466); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t131207, NM(204), SITE(88232), t131208, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t131211[] = {K_58460}; call(G.snowy6_1741, undefined, t131211, uint32_t(1)); }))) {
(void)({ const Value t131212 = P14_58463; ({ const Value t131213[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t131214 = get(K_58460, NM(190), SITE(88233)); ({ const Value t131215[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t131214, NM(229), SITE(88234), t131215, uint32_t(1)); }); }), Value(false)}; invoke(t131212, NM(203), SITE(88235), t131213, uint32_t(3)); }); });
}
return undefined;
}
// oldtower 63348
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58828 = c[0]; Value i_58829 = c[1]; Value T4_58830 = c[2]; 
Value P14_58831 = ({ const Value t132258[] = {K_58828, T4_58830}; call(G.kit4_1759, undefined, t132258, uint32_t(2)); }); double H5_58832 = 92.0; Value d_58833 = get(get(K_58828, NM(190), SITE(88877)), NM(179), SITE(88878)); Value C3_58834 = ({ Value t132260 = G.NEON2_1566; element(t132260, ({ Value t132259 = G.COLS2_1598; element(t132259, Jmod(num(get(i_58829, NM(72), SITE(88879))), 6.0)); })); });
(void)({ const Value t132261 = P14_58831; ({ const Value t132262[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H5_58832 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t132261, NM(204), SITE(88880), t132262, uint32_t(5)); }); });
(void)({ const Value t132263 = P14_58831; ({ const Value t132264[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_58829, NM(72), SITE(88881))}; invoke(t132263, NM(214), SITE(88882), t132264, uint32_t(9)); }); });
(void)({ const Value t132265 = P14_58831; ({ const Value t132266[] = {Value((-16.0)), Value((H5_58832 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t132265, NM(204), SITE(88883), t132266, uint32_t(5)); }); });
(void)({ const Value t132267[] = {K_58828, P14_58831, ({ Value t132268 = listed({TX(7132), TX(7133), TX(7134)}); element(t132268, Jmod(num(get(i_58829, NM(72), SITE(88884))), 3.0)); }), Value(0.0), Value((H5_58832 + 1.4)), Value(5.2), C3_58834}; call(G.word_1766, undefined, t132267, uint32_t(7)); });
(void)({ const Value t132269[] = {K_58828, P14_58831, listed({listed({listed({Value((-16.0)), Value((H5_58832 + 8.0))}), listed({Value(16.0), Value((H5_58832 + 8.0))})}), listed({listed({Value((-16.0)), Value((H5_58832 - 1.0))}), listed({Value(16.0), Value((H5_58832 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H5_58832 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H5_58832 - 1.0))})})}), C3_58834, Value(1.8)}; call(G.tube3_1571, undefined, t132269, uint32_t(5)); });
(void)({ const Value t132270[] = {K_58828, P14_58831, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H5_58832)}), listed({Value(15.0), Value(H5_58832)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t132270, uint32_t(5)); });
(void)({ const Value t132271 = P14_58831; ({ const Value t132272[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t132271, NM(204), SITE(88885), t132272, uint32_t(5)); }); });
{ double e_58835 = 0.0;
for (; (e_58835 < 4.0); (e_58835 = (e_58835 + 1.0))) {
(void)({ const Value t132274[] = {K_58828, P14_58831, Value((-39.0)), Value((1.6 + (e_58835 * 1.7))), Value(39.0), Value((1.6 + (e_58835 * 1.7))), Value(34.0), (truthy(double(i32(e_58835) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1765, undefined, t132274, uint32_t(9)); });
} }
(void)({ const Value t132275 = P14_58831; ({ const Value t132276[] = {Value(0.0), Value((H5_58832 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t132275, NM(217), SITE(88886), t132276, uint32_t(5)); }); });
if (less(d_58833, Value(0.02), 1)) {
(void)({ const Value t132277 = P14_58831; ({ const Value t132278[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_262, Value(0.3)}; invoke(t132277, NM(219), SITE(88887), t132278, uint32_t(5)); }); });
}
return undefined;
}
// gum 64419
Value w9515(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132977[] = {Value(6.0), G.gum_1805}; call(G.set5_1792, undefined, t132977, uint32_t(2)); });
}
// buffalos 64789
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value K_59446 = c[0]; Value q2_59447 = c[1]; Value T4_59448 = c[2]; 
(void)f2459(K_59446, q2_59447, T4_59448, TX(1087), ({ const Value t133226[] = {T4_59448, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133226, uint32_t(4)); }), 24.0, undefined);
{ double j_59449 = 0.0;
for (; (j_59449 < 2.0); (j_59449 = (j_59449 + 1.0))) {
(void)({ const Value t133228 = K_59446; ({ const Value t133229[] = {TX(7182), Value(({ double t133230 = (num(get(q2_59447, NM(81), SITE(89337))) - 3.0); (t133230 + (j_59449 * 6.0)); })), Value((num(get(q2_59447, NM(74), SITE(89338))) - 1.5)), made(SHAPE(1567), {Value((truthy(j_59449) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t133228, NM(914), SITE(89339), t133229, uint32_t(4)); }); });
} }
return undefined;
}
// lions 64853
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59508 = c[0]; Value q2_59509 = c[1]; Value T4_59510 = c[2]; 
(void)({ double t133342 = (num(get(q2_59509, NM(81), SITE(89406))) - 1.5); Value t133343 = add(get(q2_59509, NM(74), SITE(89407)), Value(1.5)); Value t133344 = get(q2_59509, NM(78), SITE(89408)); f2458(K_59508, TX(1894), Value(t133342), t133343, Value(5.4), t133344, Value(function(w9583, "", 1, {T4_59510}, 2)), undefined, undefined); });
Value n3_59511 = ({ const Value t133345[] = {T4_59510, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133345, uint32_t(4)); });
{ double j_59513 = 0.0;
for (; less(Value(j_59513), n3_59511, 0); (j_59513 = (j_59513 + 1.0))) {
(void)({ const Value t133347 = K_59508; ({ const Value t133348[] = {TX(7187), Value(({ double t133349 = (num(get(q2_59509, NM(81), SITE(89409))) - 3.0); (t133349 + (j_59513 * 2.4)); })), Value(({ Value t133350 = get(q2_59509, NM(74), SITE(89410)); (num(t133350) - (0.6 * double(i32(j_59513) & i32(1.0)))); })), made(SHAPE(1581), {Value((truthy(double(i32(j_59513) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_59513 == 0.0)), Value(({ double t133351 = (num(get(K_59508, NM(94), SITE(89411))) * 0.8); (t133351 + (j_59513 * 2.0)); })), Value(((std::sin(({ double t133352 = (num(get(K_59508, NM(94), SITE(89412))) * 0.3); (t133352 + (j_59513 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t133347, NM(914), SITE(89413), t133348, uint32_t(4)); }); });
} }
if (less(({ const Value t133353 = T4_59510; ({ const Value t133354[] = {Value(5.0)}; invoke(t133353, NM(97), SITE(89414), t133354, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133355 = K_59508; ({ const Value t133356[] = {TX(7188), add(get(q2_59509, NM(81), SITE(89415)), Value(4.6)), get(q2_59509, NM(74), SITE(89416)), made(SHAPE(1582), {Value((-1.0)), Value((num(get(K_59508, NM(94), SITE(89417))) * 0.8))})}; invoke(t133355, NM(914), SITE(89418), t133356, uint32_t(4)); }); });
}
return undefined;
}
// desertlions 64859
Value w9584(const Call& c) { (void)c;     Value K_59514 = c[0]; Value q2_59515 = c[1]; Value T4_59516 = c[2]; 
(void)f2461(K_59514, q2_59515, T4_59516, TX(7188), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1565), {Value(function(w9585, "each", 1, {}, 2))}));
return undefined;
}
// springboks 64881
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value K_59534 = c[0]; Value q2_59535 = c[1]; Value T4_59536 = c[2]; 
Value n3_59537 = ({ const Value t133390[] = {T4_59536, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_1837, undefined, t133390, uint32_t(4)); });
(void)f2459(K_59534, q2_59535, T4_59536, TX(7193), n3_59537, 28.0, undefined);
double t_59538 = Jmod(num(({ double t133393 = (num(get(K_59534, NM(94), SITE(89441))) * 0.045); add(Value(t133393), ({ const Value t133391 = T4_59536; ({ const Value t133392[] = {Value(3.0)}; invoke(t133391, NM(97), SITE(89442), t133392, uint32_t(1)); }); })); })), 1.0);
if ((t_59538 < 0.3)) {
{ double j_59539 = 0.0;
for (; (j_59539 < 3.0); (j_59539 = (j_59539 + 1.0))) {
{
double d_59540 = (less(({ const Value t133395 = T4_59536; ({ const Value t133396[] = {Value(4.0)}; invoke(t133395, NM(97), SITE(89443), t133396, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_59541 = (((t_59538 / 0.3) * 60.0) + (j_59539 * (-3.6))); double h4_59542 = std::fabs(std::sin(({ double t133397 = (num(get(K_59534, NM(94), SITE(89444))) * 3.6); (t133397 + j_59539); })));
if (((a2_59541 > 0.0) && (a2_59541 < 52.0))) {
(void)({ const Value t133398 = K_59534; ({ const Value t133399[] = {TX(7193), add(get(q2_59535, NM(81), SITE(89445)), Value((d_59540 * (a2_59541 - 26.0)))), Value((num(get(q2_59535, NM(74), SITE(89446))) - 1.0)), made(SHAPE(1586), {Value(d_59540), Value((1.5 * h4_59542)), ({ 0.0; undefined; })})}; invoke(t133398, NM(914), SITE(89447), t133399, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// nguni 65019
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_59657 = c[0]; Value q2_59658 = c[1]; Value T4_59659 = c[2]; 
(void)({ Value t133743 = ({ const Value t133742[] = {T4_59659, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1837, undefined, t133742, uint32_t(4)); }); f2459(K_59657, q2_59658, T4_59659, TX(1139), t133743, 22.0, made(SHAPE(1565), {Value(function(w9614, "each", 2, {}, 2))})); });
if (less(({ const Value t133744 = T4_59659; ({ const Value t133745[] = {Value(5.0)}; invoke(t133744, NM(97), SITE(89665), t133745, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t133746[] = {K_59657, ({ const Value t133747[] = {K_59657, get(q2_59658, NM(78), SITE(89666)), Value((-0.6))}; call(G.day10_1819, undefined, t133747, uint32_t(3)); }), Value(function(w9615, "", 0, {K_59657, q2_59658}, 2))}; call(G.show_1821, undefined, t133746, uint32_t(3)); });
}
return undefined;
}
// mokoro 65700
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K_60105 = c[0]; Value i_60106 = c[1]; Value T4_60107 = c[2]; 
if (!truthy(({ const Value t135184[] = {K_60105, i_60106, Value((-160.0)), Value(160.0)}; call(G.wide2_1857, undefined, t135184, uint32_t(4)); }))) {
return undefined;
}
double u_60108 = Jmod(num(({ double t135187 = ((num(get(K_60105, NM(94), SITE(90613))) * 0.9) / 300.0); add(Value(t135187), ({ const Value t135185 = T4_60107; ({ const Value t135186[] = {Value(1.0)}; invoke(t135185, NM(97), SITE(90614), t135186, uint32_t(1)); }); })); })), 2.0); double a2_60109 = ((((u_60108 < 1.0) ? u_60108 : (2.0 - u_60108)) * 300.0) - 150.0); double d_60110 = ((u_60108 < 1.0) ? 1.0 : (-1.0)); Value x_60111 = ({ const Value t135188 = K_60105; ({ const Value t135189[] = {add(get(i_60106, NM(81), SITE(90615)), Value(a2_60109)), get(i_60106, NM(74), SITE(90616))}; invoke(t135188, NM(260), SITE(90617), t135189, uint32_t(2)); }); }); double y_60112 = ({ Value t135192 = ({ const Value t135190 = K_60105; ({ const Value t135191[] = {Value(G.RIVER2_1865), get(i_60106, NM(74), SITE(90618))}; invoke(t135190, NM(261), SITE(90619), t135191, uint32_t(2)); }); }); (num(t135192) - (0.3 * std::sin((num(get(K_60105, NM(94), SITE(90620))) * 1.4)))); }); Value P14_60113 = ({ const Value t135193[] = {K_60105, x_60111, Value(y_60112), get(T4_60107, NM(191), SITE(90621)), get(T4_60107, NM(195), SITE(90622)), Value(d_60110)}; call(G.pen3_1569, undefined, t135193, uint32_t(6)); });
(void)({ const Value t135194[] = {K_60105, x_60111, Value((y_60112 + 2.0)), Value((4.0 * num(get(T4_60107, NM(191), SITE(90623))))), Value(2.0)}; call(G.ripple_1863, undefined, t135194, uint32_t(5)); });
double sway_60114 = (std::sin((num(get(K_60105, NM(94), SITE(90624))) * 0.9)) * 0.5);
Value Q_60115 = ({ const Value t135195[] = {K_60105, Value((num(add(get(i_60106, NM(81), SITE(90625)), Value(a2_60109))) - (d_60110 * 2.0))), get(i_60106, NM(74), SITE(90626)), get(T4_60107, NM(195), SITE(90627)), Value(d_60110), Value((y_60112 - (0.2 * num(get(T4_60107, NM(191), SITE(90628))))))}; call(G.spot_1830, undefined, t135195, uint32_t(6)); });
(void)({ const Value t135196 = K_60105; ({ const Value t135197[] = {get(K_60105, NM(99), SITE(90629)), ({ const Value t135198 = Q_60115; ({ const Value t135199[] = {Value(0.0)}; invoke(t135198, NM(76), SITE(90630), t135199, uint32_t(1)); }); }), ({ const Value t135200 = Q_60115; ({ const Value t135201[] = {Value(0.0)}; invoke(t135200, NM(198), SITE(90631), t135201, uint32_t(1)); }); }), get(T4_60107, NM(191), SITE(90632)), ({ Obj* t135202 = object(5); copyInto(t135202, ({ const Value t135203 = K_60105; ({ const Value t135204[] = {Value(Jmod(num(get(i_60106, NM(72), SITE(90633))), 37.0))}; invoke(t135203, NM(323), SITE(90634), t135204, uint32_t(1)); }); })); t135202->put(NM(85), Value(d_60110)); t135202->put(NM(195), get(T4_60107, NM(195), SITE(90635))); t135202->put(NM(94), get(K_60105, NM(94), SITE(90636))); t135202->put(NM(84), TX(608)); Value{t135202}; })}; invoke(t135196, NM(1452), SITE(90637), t135197, uint32_t(5)); }); });
Value S37_60116 = ({ const Value t135205[] = {K_60105, add(add(get(i_60106, NM(81), SITE(90638)), Value(a2_60109)), Value((d_60110 * 0.8))), get(i_60106, NM(74), SITE(90639)), get(T4_60107, NM(195), SITE(90640)), Value(d_60110), Value((y_60112 - (0.12 * num(get(T4_60107, NM(191), SITE(90641))))))}; call(G.spot_1830, undefined, t135205, uint32_t(6)); });
(void)({ const Value t135206 = K_60105; ({ const Value t135207[] = {get(K_60105, NM(99), SITE(90642)), ({ const Value t135208 = S37_60116; ({ const Value t135209[] = {Value(0.0)}; invoke(t135208, NM(76), SITE(90643), t135209, uint32_t(1)); }); }), ({ const Value t135210 = S37_60116; ({ const Value t135211[] = {Value(0.0)}; invoke(t135210, NM(198), SITE(90644), t135211, uint32_t(1)); }); }), get(T4_60107, NM(191), SITE(90645)), ({ Obj* t135212 = object(5); copyInto(t135212, ({ const Value t135213 = K_60105; ({ const Value t135214[] = {Value(Jmod(num(get(i_60106, NM(72), SITE(90646))), 41.0))}; invoke(t135213, NM(323), SITE(90647), t135214, uint32_t(1)); }); })); t135212->put(NM(85), Value(d_60110)); t135212->put(NM(195), get(T4_60107, NM(195), SITE(90648))); t135212->put(NM(94), get(K_60105, NM(94), SITE(90649))); t135212->put(NM(84), TX(847)); Value{t135212}; })}; invoke(t135206, NM(1452), SITE(90650), t135207, uint32_t(5)); }); });
(void)({ const Value t135215 = P14_60113; ({ const Value t135216[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_60114)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_60114 * 0.4))), Value(0.0)})})}), get(T4_60107, NM(195), SITE(90651)), Value(Jmax(0.8, (0.07 * num(get(T4_60107, NM(191), SITE(90652))))))}; invoke(t135215, NM(205), SITE(90653), t135216, uint32_t(3)); }); });
(void)({ const Value t135217 = P14_60113; ({ const Value t135218[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t135219 = T4_60107; ({ const Value t135220[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t135219, NM(197), SITE(90654), t135220, uint32_t(1)); }); })}; invoke(t135217, NM(203), SITE(90655), t135218, uint32_t(2)); }); });
return undefined;
}
// function 66734
Value w9776(const Call& c) { (void)c;   const Value S37_60516 = c.fn->held_()[0]; const Value x_60517 = c.fn->held_()[1]; const Value e_60518 = c.fn->held_()[2];   
const Value t136413 = S37_60516; needObject(t136413); Value K_60519 = get(t136413, NM(956), SITE(91452)); Value r_60520 = get(t136413, NM(97), SITE(91453));
if (less(({ const Value t136414[] = {Value(70.0)}; call(r_60520, undefined, t136414, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t136417 = add(get(S37_60516, NM(76), SITE(91454)), x_60517); Value t136418 = add(get(S37_60516, NM(74), SITE(91455)), Value(0.4)); Value t136419 = add(get(S37_60516, NM(78), SITE(91456)), e_60518); f2462(K_60519, t136417, t136418, t136419, made(SHAPE(2), {(less(({ const Value t136415[] = {Value(71.0)}; call(r_60520, undefined, t136415, uint32_t(1)); }), Value(0.3), 0) ? TX(608) : TX(48)), Value((less(({ const Value t136416[] = {Value(72.0)}; call(r_60520, undefined, t136416, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t136420 = S37_60516; ({ const Value t136421[] = {x_60517, made(SHAPE(1613), {Value((-0.4)), Value((less(({ const Value t136422[] = {Value(72.0)}; call(r_60520, undefined, t136422, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t136423[] = {Value(71.0)}; call(r_60520, undefined, t136423, uint32_t(1)); }), Value(0.4), 0) ? TX(608) : TX(48))}), e_60518}; invoke(t136420, NM(96), SITE(91457), t136421, uint32_t(3)); }); });
}
return undefined;
}
// function 67082
Value w9830(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60683 = c.fn->held_()[0]; const Value r_60686 = c.fn->held_()[1]; const Value P14_60684 = c.fn->held_()[2]; const Value mat5_60685 = c.fn->held_()[3];   
(void)f2521(S37_60683, (-1.0), 0.67, 1.0, 0.44, G.MANGO_1888, 5.0, MISSING);
if (less(({ const Value t136981[] = {Value(3.0)}; call(r_60686, undefined, t136981, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_60687 = 0.0;
for (; (e_60687 < 4.0); (e_60687 = (e_60687 + 1.0))) {
{
(void)({ const Value t136983 = P14_60684; ({ const Value t136984[] = {listed({listed({Value((0.02 + (e_60687 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_60687 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_60687 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_60687 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_60687 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_60687 * 0.4))), Value(0.67)})}), ({ const Value t136985[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_60685, undefined, t136985, uint32_t(1)); })}; invoke(t136983, NM(203), SITE(91777), t136984, uint32_t(2)); }); });
(void)({ const Value t136986[] = {S37_60683, Value((0.12 + (e_60687 * 0.4))), Value(1.02)}; call(G.tuft2_1895, undefined, t136986, uint32_t(3)); });
}
} }
} else {
(void)f2521(S37_60683, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_60688 = 0.0;
for (; (e_60688 < 4.0); (e_60688 = (e_60688 + 1.0))) {
(void)({ const Value t136988 = P14_60684; ({ const Value t136989[] = {listed({listed({Value(((-1.5) + (e_60688 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_60688 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_60688 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_60688 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_60688 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_60688 * 0.84))), Value(0.02)})}), ({ const Value t136990[] = {({ Value t136991 = listed({listed({Value(96.0), Value(134.0), Value(72.0)}), listed({Value(126.0), Value(158.0), Value(88.0)})}); element(t136991, double(i32(e_60688) & i32(1.0))); })}; call(mat5_60685, undefined, t136990, uint32_t(1)); })}; invoke(t136988, NM(203), SITE(91778), t136989, uint32_t(2)); }); });
} }
return undefined;
}
// jungle 67471
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60927 = c[0]; 
Value m3_60928 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_60929 = (5.0 + double(i32((num(({ const Value t137441[] = {s2_60927, Value(1.0)}; call(G.hash_29, undefined, t137441, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60932 = 0.0;
for (; (i_60932 < n3_60929); (i_60932 = (i_60932 + 1.0))) {
{
double u_60933 = ((((i_60932 + 0.5) / n3_60929) * 2.0) - 1.0); double y_60934 = ({ double t137445 = (0.62 + ((0.26 * (1.0 - (u_60933 * u_60933))) * (0.6 + (0.6 * num(({ const Value t137443[] = {s2_60927, Value(i_60932), Value(2.0)}; call(G.hash_29, undefined, t137443, uint32_t(3)); })))))); (t137445 + (0.05 * (num(({ const Value t137444[] = {s2_60927, Value(i_60932), Value(7.0)}; call(G.hash_29, undefined, t137444, uint32_t(3)); })) - 0.5))); }); double rx_60935 = (0.15 + (0.08 * num(({ const Value t137446[] = {s2_60927, Value(i_60932), Value(3.0)}; call(G.hash_29, undefined, t137446, uint32_t(3)); }))));
(void)({ const Value t137447 = m3_60928; ({ const Value t137448[] = {({ const Value t137449[] = {Value(0.0), Value(0.5), Value((u_60933 * 0.3)), Value(y_60934), Value(0.012), Value(0.007)}; call(G.stick3_1927, undefined, t137449, uint32_t(6)); })}; invoke(t137447, NM(5), SITE(92030), t137448, uint32_t(1)); }); });
(void)({ const Value t137450 = m3_60928; ({ const Value t137451[] = {({ const Value t137452[] = {Value(({ double t137453 = (num(s2_60927) * 11.0); (t137453 + i_60932); })), Value((u_60933 * 0.34)), Value(y_60934), Value(rx_60935), Value((0.085 + (0.03 * num(({ const Value t137454[] = {s2_60927, Value(i_60932), Value(4.0)}; call(G.hash_29, undefined, t137454, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137452, uint32_t(7)); })}; invoke(t137450, NM(5), SITE(92031), t137451, uint32_t(1)); }); });
}
} }
(void)({ const Value t137455 = m3_60928; ({ const Value t137456[] = {({ const Value t137457[] = {Value((num(s2_60927) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137457, uint32_t(7)); })}; invoke(t137455, NM(5), SITE(92032), t137456, uint32_t(1)); }); });
Value bark2_60930 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_60936 = 0.0;
for (; (i_60936 < 3.0); (i_60936 = (i_60936 + 1.0))) {
{
double x_60937 = ((num(({ const Value t137459[] = {s2_60927, Value((30.0 + i_60936))}; call(G.hash_29, undefined, t137459, uint32_t(2)); })) - 0.5) * 0.56); double y02_60938 = 0.6;
(void)({ const Value t137460 = m3_60928; ({ const Value t137461[] = {({ const Value t137462[] = {Value(x_60937), Value(y02_60938), Value((x_60937 + (0.02 * (num(({ const Value t137463[] = {s2_60927, Value((40.0 + i_60936))}; call(G.hash_29, undefined, t137463, uint32_t(2)); })) - 0.5)))), Value(((y02_60938 - 0.14) - (0.3 * num(({ const Value t137464[] = {s2_60927, Value((50.0 + i_60936))}; call(G.hash_29, undefined, t137464, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_1927, undefined, t137462, uint32_t(5)); })}; invoke(t137460, NM(5), SITE(92033), t137461, uint32_t(1)); }); });
}
} }
Value g_60931 = ({ const Value t137465[] = {m3_60928}; call(G.many3_1926, undefined, t137465, uint32_t(1)); });
(void)({ const Value t137466 = bark2_60930; set(g_60931, NM(185), t137466, SITE(92034)); t137466; });
(void)({ const double t137467 = 24.0; set(g_60931, NM(1392), Value(t137467), SITE(92035)); t137467; });
(void)({ const Value t137468 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_60931, NM(305), t137468, SITE(92036)); t137468; });
return g_60931;
}
// temple 68346
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_61128 = c[0]; Value i_61129 = c[1]; Value T4_61130 = c[2]; 
const Value t137892 = T4_61130; needObject(t137892); Value r_61131 = get(t137892, NM(97), SITE(92298)); double dir_61132 = (less(({ const Value t137893[] = {Value(1.0)}; call(r_61131, undefined, t137893, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61133 = ({ const Value t137894[] = {K_61128, i_61129, T4_61130, Value(27.0), Value(dir_61132)}; call(G.street2_1964, undefined, t137894, uint32_t(5)); }); Value wall4_61134 = ({ const Value t137895 = T4_61130; ({ const Value t137896[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t137895, NM(197), SITE(92299), t137896, uint32_t(1)); }); }); Value tile_61135 = ({ const Value t137897 = T4_61130; ({ const Value t137898[] = {({ Value t137900 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t137900, double(i32((num(({ const Value t137899[] = {Value(2.0)}; call(r_61131, undefined, t137899, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t137897, NM(197), SITE(92300), t137898, uint32_t(1)); }); }); Value gold_61136 = ({ const Value t137901 = T4_61130; ({ const Value t137902[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t137901, NM(197), SITE(92301), t137902, uint32_t(1)); }); }); Value rim4_61137 = ({ const Value t137903 = T4_61130; ({ const Value t137904[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t137903, NM(197), SITE(92302), t137904, uint32_t(1)); }); }); const Value t137905 = K_61128; needObject(t137905); Value c2_61138 = get(t137905, NM(99), SITE(92303)); Value L2_61139 = get(t137905, NM(190), SITE(92304));
(void)({ const double t137906 = 0.9; set(c2_61138, NM(135), Value(t137906), SITE(92305)); t137906; });
(void)({ const Value t137907 = P14_61133; ({ const Value t137908[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t137909 = T4_61130; ({ const Value t137910[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t137909, NM(197), SITE(92306), t137910, uint32_t(1)); }); })}; invoke(t137907, NM(204), SITE(92307), t137908, uint32_t(5)); }); });
(void)({ const Value t137911 = P14_61133; ({ const Value t137912[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_61134}; invoke(t137911, NM(204), SITE(92308), t137912, uint32_t(5)); }); });
{ double e_61141 = 0.0;
for (; (e_61141 < 7.0); (e_61141 = (e_61141 + 1.0))) {
(void)({ const Value t137914 = P14_61133; ({ const Value t137915[] = {Value(((-8.6) + (e_61141 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t137916 = T4_61130; ({ const Value t137917[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t137916, NM(197), SITE(92309), t137917, uint32_t(1)); }); }), Value(false)}; invoke(t137914, NM(204), SITE(92310), t137915, uint32_t(6)); }); });
} }
(void)({ const Value t137918 = P14_61133; ({ const Value t137919[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t137920[] = {K_61128, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137920, uint32_t(3)); })}; invoke(t137918, NM(204), SITE(92311), t137919, uint32_t(5)); }); });
for (Walk t137921(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t137921.next();) { const Value t137922 = listOf(t137921.now()); Value w_61142 = element(t137922, 0.0); Value y_61143 = element(t137922, 1.0); Value h4_61144 = element(t137922, 2.0);
{
(void)({ const Value t137923 = P14_61133; ({ const Value t137924[] = {listed({listed({Value((-num(w_61142))), y_61143}), listed({Value(((-num(w_61142)) * 0.82)), add(y_61143, Value(0.5)), Value(((-num(w_61142)) * 0.62)), add(y_61143, h4_61144)}), listed({Value((num(w_61142) * 0.62)), add(y_61143, h4_61144)}), listed({Value((num(w_61142) * 0.82)), add(y_61143, Value(0.5)), w_61142, y_61143})}), tile_61135}; invoke(t137923, NM(456), SITE(92312), t137924, uint32_t(2)); }); });
(void)({ const Value t137925 = P14_61133; ({ const Value t137926[] = {listed({listed({listed({Value((-num(w_61142))), y_61143}), listed({w_61142, y_61143})})}), rim4_61137, Value(Jmax(1.0, (0.3 * num(get(T4_61130, NM(191), SITE(92313))))))}; invoke(t137925, NM(205), SITE(92314), t137926, uint32_t(3)); }); });
for (Walk t137927(listed({Value((-1.0)), Value(1.0)})); t137927.next();) { Value d_61145 = t137927.now();
(void)({ const Value t137928 = P14_61133; ({ const Value t137929[] = {listed({listed({Value(((num(d_61145) * num(w_61142)) * 0.62)), add(y_61143, h4_61144)}), listed({Value((num(d_61145) * (num(w_61142) * 0.7))), add(add(y_61143, h4_61144), Value(0.2)), Value((num(d_61145) * (num(w_61142) * 0.74))), add(add(y_61143, h4_61144), Value(1.5))})}), null, rim4_61137}; invoke(t137928, NM(456), SITE(92315), t137929, uint32_t(3)); }); });
}
}
}
double S37_61140 = 18.5;
(void)({ const Value t137930 = P14_61133; ({ const Value t137931[] = {Value((S37_61140 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t137932 = T4_61130; ({ const Value t137933[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t137932, NM(197), SITE(92316), t137933, uint32_t(1)); }); })}; invoke(t137930, NM(204), SITE(92317), t137931, uint32_t(5)); }); });
(void)({ const Value t137934 = P14_61133; ({ const Value t137935[] = {listed({listed({Value((S37_61140 - 5.0)), Value(2.4)}), listed({Value((S37_61140 - 4.9)), Value(4.4), Value((S37_61140 - 4.0)), Value(5.0)}), listed({Value((S37_61140 - 3.4)), Value(8.6), Value((S37_61140 - 1.4)), Value(9.6)}), listed({Value((S37_61140 - 0.8)), Value(13.0), Value(S37_61140), Value(19.0)}), listed({Value((S37_61140 + 0.8)), Value(13.0), Value((S37_61140 + 1.4)), Value(9.6)}), listed({Value((S37_61140 + 3.4)), Value(8.6), Value((S37_61140 + 4.0)), Value(5.0)}), listed({Value((S37_61140 + 4.9)), Value(4.4), Value((S37_61140 + 5.0)), Value(2.4)})}), gold_61136}; invoke(t137934, NM(456), SITE(92318), t137935, uint32_t(2)); }); });
if (less(get(T4_61130, NM(191), SITE(92319)), Value(1.6), 1)) {
(void)({ const Value t137936 = P14_61133; ({ const Value t137937[] = {listed({listed({listed({Value((S37_61140 - 4.0)), Value(5.0)}), listed({Value((S37_61140 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_61140 - 1.5)), Value(9.6)}), listed({Value((S37_61140 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_61140 - 1.1)), Value(11.0)}), listed({Value((S37_61140 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_61140 - 0.8)), Value(12.4)}), listed({Value((S37_61140 + 0.8)), Value(12.4)})})})}; invoke(t137936, NM(205), SITE(92320), t137937, uint32_t(1)); }); });
}
if (less(get(L2_61139, NM(222), SITE(92321)), Value(0.1), 1)) {
{
(void)({ const Value t137940 = ({ const Value t137938 = K_61128; ({ const Value t137939[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L2_61139, NM(222), SITE(92322)))))}; invoke(t137938, NM(188), SITE(92323), t137939, uint32_t(2)); }); }); set(c2_61138, NM(49), t137940, SITE(92324)); t137940; });
(void)({ const Value t137941 = c2_61138; ({ const Value t137942[] = {Value((num(({ const Value t137943 = P14_61133; ({ const Value t137944[] = {Value((S37_61140 + ((1.4 * num(({ const Value t137945[] = {K_61128}; call(G.sunSide2_1920, undefined, t137945, uint32_t(1)); }))) * dir_61132)))}; invoke(t137943, NM(76), SITE(92325), t137944, uint32_t(1)); }); })) - 0.8)), ({ const Value t137946 = P14_61133; ({ const Value t137947[] = {Value(8.4)}; invoke(t137946, NM(198), SITE(92326), t137947, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_61130, NM(191), SITE(92327)))))}; invoke(t137941, NM(235), SITE(92328), t137942, uint32_t(4)); }); });
}
}
(void)({ const Value t137948[] = {K_61128, ({ const Value t137949 = P14_61133; ({ const Value t137950[] = {Value(S37_61140)}; invoke(t137949, NM(76), SITE(92329), t137950, uint32_t(1)); }); }), ({ const Value t137951 = P14_61133; ({ const Value t137952[] = {Value(6.0)}; invoke(t137951, NM(198), SITE(92330), t137952, uint32_t(1)); }); }), Value((15.0 * num(get(T4_61130, NM(191), SITE(92331))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L2_61139, NM(179), SITE(92332)))))}; call(G.glow2_1917, undefined, t137948, uint32_t(6)); });
if (less(get(L2_61139, NM(179), SITE(92333)), Value(0.01), 1)) {
{
(void)({ const Value t137955 = ({ const Value t137953 = K_61128; ({ const Value t137954[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L2_61139, NM(179), SITE(92334)))))}; invoke(t137953, NM(188), SITE(92335), t137954, uint32_t(2)); }); }); set(c2_61138, NM(49), t137955, SITE(92336)); t137955; });
(void)({ const Value t137956 = c2_61138; ({ const Value t137957[] = {Value(({ Value t137960 = ({ const Value t137958 = P14_61133; ({ const Value t137959[] = {Value(S37_61140)}; invoke(t137958, NM(76), SITE(92337), t137959, uint32_t(1)); }); }); (num(t137960) - (3.4 * num(get(T4_61130, NM(191), SITE(92338))))); })), ({ const Value t137961 = P14_61133; ({ const Value t137962[] = {Value(9.0)}; invoke(t137961, NM(198), SITE(92339), t137962, uint32_t(1)); }); }), Value((6.8 * num(get(T4_61130, NM(191), SITE(92340))))), Value((6.6 * num(get(T4_61130, NM(191), SITE(92341)))))}; invoke(t137956, NM(235), SITE(92342), t137957, uint32_t(4)); }); });
}
}
if (less(({ const Value t137963[] = {Value(4.0)}; call(r_61131, undefined, t137963, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137964 = P14_61133; ({ const Value t137965[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t137966 = T4_61130; ({ const Value t137967[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t137966, NM(197), SITE(92343), t137967, uint32_t(1)); }); }), Value(1.2)}; invoke(t137964, NM(205), SITE(92344), t137965, uint32_t(3)); }); });
(void)({ const Value t137968 = P14_61133; ({ const Value t137969[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_61128, NM(94), SITE(92345))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t137970 = T4_61130; ({ const Value t137971[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t137970, NM(197), SITE(92346), t137971, uint32_t(1)); }); })}; invoke(t137968, NM(203), SITE(92347), t137969, uint32_t(2)); }); });
}
return undefined;
}
// shrinerock 68752
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K_61414 = c[0]; Value i_61415 = c[1]; Value T4_61416 = c[2]; 
Value P14_61417 = ({ const Value t138879[] = {K_61414, get(T4_61416, NM(76), SITE(92938)), add(get(T4_61416, NM(33), SITE(92939)), Value(2.0)), get(T4_61416, NM(191), SITE(92940)), get(T4_61416, NM(195), SITE(92941))}; call(G.pen4_1916, undefined, t138879, uint32_t(5)); }); const Value t138880 = T4_61416; needObject(t138880); Value r_61418 = get(t138880, NM(97), SITE(92942)); const Value t138881 = K_61414; needObject(t138881); Value c2_61419 = get(t138881, NM(99), SITE(92943));
(void)({ const double t138882 = 0.9; set(c2_61419, NM(135), Value(t138882), SITE(92944)); t138882; });
(void)({ const Value t138883 = P14_61417; ({ const Value t138884[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t138885 = T4_61416; ({ const Value t138886[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t138885, NM(197), SITE(92945), t138886, uint32_t(1)); }); })}; invoke(t138883, NM(203), SITE(92946), t138884, uint32_t(2)); }); });
(void)({ const Value t138887 = P14_61417; ({ const Value t138888[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t138889 = K_61414; ({ const Value t138890[] = {G.BLACK10_1908, Value(0.3)}; invoke(t138889, NM(188), SITE(92947), t138890, uint32_t(2)); }); }), Value(0.9)}; invoke(t138887, NM(205), SITE(92948), t138888, uint32_t(3)); }); });
Value Q_61420 = ({ const Value t138891[] = {K_61414, ({ const Value t138892 = P14_61417; ({ const Value t138893[] = {Value((-1.0))}; invoke(t138892, NM(76), SITE(92949), t138893, uint32_t(1)); }); }), ({ const Value t138894 = P14_61417; ({ const Value t138895[] = {Value(5.2)}; invoke(t138894, NM(198), SITE(92950), t138895, uint32_t(1)); }); }), get(T4_61416, NM(191), SITE(92951)), get(T4_61416, NM(195), SITE(92952))}; call(G.pen4_1916, undefined, t138891, uint32_t(5)); });
(void)({ const Value t138896 = Q_61420; ({ const Value t138897[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t138898 = T4_61416; ({ const Value t138899[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t138898, NM(197), SITE(92953), t138899, uint32_t(1)); }); })}; invoke(t138896, NM(204), SITE(92954), t138897, uint32_t(5)); }); });
(void)({ const Value t138900 = Q_61420; ({ const Value t138901[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t138902[] = {K_61414, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138902, uint32_t(3)); })}; invoke(t138900, NM(204), SITE(92955), t138901, uint32_t(5)); }); });
(void)({ const Value t138903 = Q_61420; ({ const Value t138904[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t138905 = T4_61416; ({ const Value t138906[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t138905, NM(197), SITE(92956), t138906, uint32_t(1)); }); })}; invoke(t138903, NM(456), SITE(92957), t138904, uint32_t(2)); }); });
(void)({ const Value t138907[] = {K_61414, Q_61420, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_1911, NM(1067), SITE(92958)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t138907, uint32_t(6)); });
(void)({ const Value t138908 = Q_61420; ({ const Value t138909[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_61416, NM(195), SITE(92959)), Value(0.8)}; invoke(t138908, NM(205), SITE(92960), t138909, uint32_t(3)); }); });
for (Walk t138910(listed({Value((-2.9)), Value(2.9)})); t138910.next();) { Value d_61421 = t138910.now();
(void)({ const Value t138911 = Q_61420; ({ const Value t138912[] = {d_61421, Value(1.6), Value(0.24), ({ const Value t138913 = T4_61416; ({ const Value t138914[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t138913, NM(197), SITE(92961), t138914, uint32_t(1)); }); })}; invoke(t138911, NM(207), SITE(92962), t138912, uint32_t(4)); }); });
}
{ double e_61422 = 0.0;
for (; (e_61422 < 4.0); (e_61422 = (e_61422 + 1.0))) {
{
Value u_61423 = ({ Value t138916 = get(K_61414, NM(94), SITE(92963)); f45(t138916, 0.16, e_61422, Value(4.0), undefined); });
(void)({ Value t138925 = ({ const Value t138917 = Q_61420; ({ const Value t138918[] = {Value((0.6 + (std::sin(({ double t138919 = (num(u_61423) * 7.0); (t138919 + e_61422); })) * 0.4)))}; invoke(t138917, NM(76), SITE(92964), t138918, uint32_t(1)); }); }); Value t138926 = ({ const Value t138920 = Q_61420; ({ const Value t138921[] = {Value((0.8 + (num(u_61423) * 5.0)))}; invoke(t138920, NM(198), SITE(92965), t138921, uint32_t(1)); }); }); double t138927 = ({ double t138922 = (0.12 + (num(u_61423) * 0.6)); (t138922 * num(get(T4_61416, NM(191), SITE(92966)))); }); Value t138928 = ({ const Value t138923 = K_61414; ({ const Value t138924[] = {get(get(K_61414, NM(190), SITE(92967)), NM(238), SITE(92968)), G.WHITE12_1906, Value(0.3)}; invoke(t138923, NM(189), SITE(92969), t138924, uint32_t(3)); }); }); double t138929 = (0.38 * (1.0 - num(u_61423))); f52(c2_61419, t138925, t138926, t138927, t138928, Value(t138929), Value(e_61422)); });
}
} }
(void)({ const Value t138930 = P14_61417; ({ const Value t138931[] = {({ const Value t138932[] = {get(i_61415, NM(72), SITE(92970)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138932, uint32_t(7)); }), ({ const Value t138933 = T4_61416; ({ const Value t138934[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t138933, NM(197), SITE(92971), t138934, uint32_t(1)); }); })}; invoke(t138930, NM(203), SITE(92972), t138931, uint32_t(2)); }); });
(void)({ const Value t138935 = P14_61417; ({ const Value t138936[] = {({ const Value t138937[] = {add(get(i_61415, NM(72), SITE(92973)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138937, uint32_t(7)); }), ({ const Value t138938 = T4_61416; ({ const Value t138939[] = {listed({Value(82.0), Value(114.0), Value(60.0)})}; invoke(t138938, NM(197), SITE(92974), t138939, uint32_t(1)); }); })}; invoke(t138935, NM(203), SITE(92975), t138936, uint32_t(2)); }); });
(void)({ r_61418; undefined; });
return undefined;
}
// buffalo 69147
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K_61710 = c[0]; Value q2_61711 = c[1]; Value T4_61712 = c[2]; 
const Value t139777 = T4_61712; needObject(t139777); Value r_61713 = get(t139777, NM(97), SITE(93530)); double n3_61714 = (1.0 + double(i32((num(({ const Value t139778[] = {Value(1.0)}; call(r_61713, undefined, t139778, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_61715 = 0.0;
for (; (j_61715 < 3.0); (j_61715 = (j_61715 + 1.0))) {
if (less(({ const Value t139780[] = {Value((12.0 + j_61715))}; call(r_61713, undefined, t139780, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t139781 = K_61710; ({ const Value t139782[] = {TX(7295), ({ double t139785 = ({ double t139783 = (num(get(q2_61711, NM(81), SITE(93531))) - 6.0); (t139783 + (j_61715 * 4.0)); }); add(Value(t139785), ({ const Value t139784[] = {Value((15.0 + j_61715))}; call(r_61713, undefined, t139784, uint32_t(1)); })); }), add(get(q2_61711, NM(74), SITE(93532)), Value(1.0)), made(SHAPE(1476), {Value((truthy(double(i32(j_61715) & i32(1.0))) ? 1.0 : (-1.0))), TX(7296)})}; invoke(t139781, NM(914), SITE(93533), t139782, uint32_t(4)); }); });
}
} }
{ double j_61716 = 0.0;
for (; (j_61716 < n3_61714); (j_61716 = (j_61716 + 1.0))) {
{
Value X_61717 = ({ Value t139789 = ({ Value t139787 = get(q2_61711, NM(81), SITE(93534)); add(t139787, Value(((j_61716 - (n3_61714 / 2.0)) * 4.4))); }); add(t139789, Value((2.0 * num(({ const Value t139788[] = {Value((3.0 + j_61716))}; call(r_61713, undefined, t139788, uint32_t(1)); }))))); }); double dir_61718 = (less(({ const Value t139790[] = {Value((6.0 + j_61716))}; call(r_61713, undefined, t139790, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t139791 = K_61710; ({ const Value t139792[] = {TX(1087), X_61717, get(q2_61711, NM(74), SITE(93535)), made(SHAPE(1628), {Value(dir_61718), ({ const Value t139793[] = {Value(std::sin(({ double t139796 = ({ double t139794 = (num(get(K_61710, NM(94), SITE(93536))) * 0.13); (t139794 + (j_61716 * 2.0)); }); (t139796 + (num(({ const Value t139795[] = {Value(2.0)}; call(r_61713, undefined, t139795, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t139793, uint32_t(3)); }), ((Jmod(j_61716, 3.0) == 2.0) ? TX(7297) : TX(6687)), Value(({ double t139797 = (num(get(K_61710, NM(94), SITE(93537))) * 1.4); (t139797 + j_61716); })), TX(7298)})}; invoke(t139791, NM(914), SITE(93538), t139792, uint32_t(4)); }); });
if ((!truthy(j_61716) && less(({ const Value t139798[] = {Value(9.0)}; call(r_61713, undefined, t139798, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t139800 = listOf(({ const Value t139799[] = {K_61710, X_61717, get(q2_61711, NM(74), SITE(93539))}; call(G.foot4_1958, undefined, t139799, uint32_t(3)); })); Value x_61719 = element(t139800, 0.0); Value y_61720 = element(t139800, 1.0); Value m3_61721 = element(t139800, 2.0); Value P14_61722 = ({ const Value t139801[] = {K_61710, x_61719, y_61720, m3_61721, get(T4_61712, NM(196), SITE(93540)), Value(dir_61718)}; call(G.pen4_1916, undefined, t139801, uint32_t(6)); });
if (less(m3_61721, Value(3.0), 1)) {
{
(void)({ const Value t139802 = P14_61722; ({ const Value t139803[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t139804 = T4_61712; ({ const Value t139805[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t139804, NM(134), SITE(93541), t139805, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_61721))))}; invoke(t139802, NM(205), SITE(93542), t139803, uint32_t(3)); }); });
(void)({ const Value t139806 = P14_61722; ({ const Value t139807[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t139808 = T4_61712; ({ const Value t139809[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t139808, NM(134), SITE(93543), t139809, uint32_t(1)); }); })}; invoke(t139806, NM(203), SITE(93544), t139807, uint32_t(2)); }); });
(void)({ const Value t139810 = P14_61722; ({ const Value t139811[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t139812 = T4_61712; ({ const Value t139813[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t139812, NM(134), SITE(93545), t139813, uint32_t(1)); }); })}; invoke(t139810, NM(207), SITE(93546), t139811, uint32_t(4)); }); });
(void)({ const Value t139814[] = {K_61710, ({ const Value t139815 = P14_61722; ({ const Value t139816[] = {Value((-0.1))}; invoke(t139815, NM(76), SITE(93547), t139816, uint32_t(1)); }); }), y_61720, m3_61721, Value(2.2), Value(0.24), get(q2_61711, NM(74), SITE(93548))}; call(G.cone4_1957, undefined, t139814, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 70561
Value w10040(const Call& c) { (void)c;   const double b_62174 = num(c.fn->held_()[0]);  Value e_62175 = c[0]; 
return listed({listed({listed({Value((b_62174 + (num(e_62175) * 4.0))), Value(0.3)}), listed({Value((b_62174 + (num(e_62175) * 4.0))), Value(0.9)})}), listed({listed({Value(b_62174), Value((0.4 + (double(i32(num(e_62175)) & i32(1.0)) * 0.4)))}), listed({Value((b_62174 + 12.0)), Value((0.4 + (double(i32(num(e_62175)) & i32(1.0)) * 0.4)))})})});
}
// function 70876
Value w10067(const Call& c) { (void)c;     Value e_62401 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_62401) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_62401) * 3.0))), Value(3.5)})});
}
// verge3 71233
Value w10101(const Call& c) { (void)c;     Value K_62675 = c[0]; Value q2_62676 = c[1]; 
return Value(function(w10102, "", 1, {q2_62676, K_62675}, 2));
}
// ridge3 71658
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62960 = c[0]; Value k_62961 = c[1]; Value x_62962 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t143359[] = {sd_62960, k_62961, x_62962}; call(G.noise_30, undefined, t143359, uint32_t(3)); })))));
}
// viewstalls 72313
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K_63221 = c[0]; Value i_63222 = c[1]; Value T4_63223 = c[2]; 
const Value t143984 = T4_63223; needObject(t143984); Value r_63224 = get(t143984, NM(97), SITE(96133)); Value P14_63225 = ({ const Value t143985[] = {K_63221, T4_63223, ({ const Value t143986[] = {T4_63223}; call(G.flip_2027, undefined, t143986, uint32_t(1)); })}; call(G.P02_2024, undefined, t143985, uint32_t(3)); }); Value wood4_63226 = ({ const Value t143987 = T4_63223; ({ const Value t143988[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t143987, NM(197), SITE(96134), t143988, uint32_t(1)); }); });
{ double e_63227 = 0.0;
for (; (e_63227 < 4.0); (e_63227 = (e_63227 + 1.0))) {
{
double a2_63228 = ((-20.0) + (e_63227 * 7.0)); Value q2_63229 = ({ const Value t143990 = T4_63223; ({ const Value t143991[] = {({ Value t143993 = G.STRONG_1827; element(t143993, Jmod(num(({ double t143992 = (e_63227 * 2.0); add(Value(t143992), get(i_63222, NM(72), SITE(96135))); })), 9.0)); })}; invoke(t143990, NM(197), SITE(96136), t143991, uint32_t(1)); }); });
(void)({ const Value t143994 = P14_63225; ({ const Value t143995[] = {listed({listed({listed({Value(a2_63228), Value(0.0)}), listed({Value(a2_63228), Value(2.7)})}), listed({listed({Value((a2_63228 + 5.4)), Value(0.0)}), listed({Value((a2_63228 + 5.4)), Value(2.5)})})}), wood4_63226, Value(Jmax(1.1, (0.14 * num(get(T4_63223, NM(191), SITE(96137))))))}; invoke(t143994, NM(205), SITE(96138), t143995, uint32_t(3)); }); });
(void)({ const Value t143996 = P14_63225; ({ const Value t143997[] = {listed({listed({Value((a2_63228 - 0.5)), Value(2.6)}), listed({Value((a2_63228 - 0.1)), Value(3.1)}), listed({Value((a2_63228 + 5.6)), Value(2.9)}), listed({Value((a2_63228 + 6.0)), Value(2.4)})}), ({ const Value t143998 = T4_63223; ({ const Value t143999[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t143998, NM(197), SITE(96139), t143999, uint32_t(1)); }); })}; invoke(t143996, NM(203), SITE(96140), t143997, uint32_t(2)); }); });
{ double k_63230 = 0.0;
for (; (k_63230 < 5.0); (k_63230 = (k_63230 + 1.0))) {
(void)({ const Value t144001 = P14_63225; ({ const Value t144002[] = {Value(((a2_63228 + 0.3) + k_63230)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t144003 = T4_63223; ({ const Value t144004[] = {({ Value t144007 = G.STRONG_1827; element(t144007, Jmod(num(({ double t144006 = ({ double t144005 = e_63227; (t144005 + k_63230); }); add(Value(t144006), get(i_63222, NM(72), SITE(96141))); })), 9.0)); })}; invoke(t144003, NM(197), SITE(96142), t144004, uint32_t(1)); }); }), Value(less(get(T4_63223, NM(191), SITE(96143)), Value(4.0), 1))}; invoke(t144001, NM(204), SITE(96144), t144002, uint32_t(6)); }); });
} }
(void)({ const Value t144008 = P14_63225; ({ const Value t144009[] = {Value((a2_63228 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_63226}; invoke(t144008, NM(204), SITE(96145), t144009, uint32_t(5)); }); });
{ double k_63231 = 0.0;
for (; (k_63231 < 6.0); (k_63231 = (k_63231 + 1.0))) {
(void)({ const Value t144011 = P14_63225; ({ const Value t144012[] = {listed({listed({Value(((a2_63228 + 0.4) + (k_63231 * 0.8))), Value(0.9)}), listed({Value(((a2_63228 + 0.5) + (k_63231 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t144013[] = {Value(({ double t144014 = k_63231; (t144014 + (e_63227 * 7.0)); }))}; call(r_63224, undefined, t144013, uint32_t(1)); })))))}), listed({Value(((a2_63228 + 0.8) + (k_63231 * 0.8))), Value(0.9)})}), ({ const Value t144015 = T4_63223; ({ const Value t144016[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t144015, NM(197), SITE(96146), t144016, uint32_t(1)); }); }), Value(false)}; invoke(t144011, NM(203), SITE(96147), t144012, uint32_t(3)); }); });
} }
if (less(({ const Value t144017[] = {K_63221, ({ Value t144018 = get(i_63222, NM(72), SITE(96148)); add(t144018, Value(e_63227)); })}; call(G.day10_1819, undefined, t144017, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t144019 = K_63221; ({ const Value t144020[] = {({ Value t144021 = get(i_63222, NM(81), SITE(96149)); add(t144021, Value((num(get(P14_63225, NM(85), SITE(96150))) * (a2_63228 + 2.6)))); }), Value((num(get(i_63222, NM(74), SITE(96151))) - 0.8)), ({ Obj* t144022 = object(3); copyInto(t144022, ({ const Value t144023 = K_63221; ({ const Value t144024[] = {({ Value t144025 = get(i_63222, NM(72), SITE(96152)); add(t144025, Value(e_63227)); })}; invoke(t144023, NM(323), SITE(96153), t144024, uint32_t(1)); }); })); t144022->put(NM(84), (truthy(double(i32(e_63227) & i32(1.0))) ? TX(940) : TX(48))); t144022->put(NM(85), Value((truthy(double(i32(e_63227) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t144022}; })}; invoke(t144019, NM(96), SITE(96154), t144020, uint32_t(3)); }); });
}
(void)({ q2_63229; undefined; });
}
} }
(void)({ const Value t144026 = P14_63225; ({ const Value t144027[] = {({ Arr* t144028 = array(3); t144028->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t144028->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t144028, ({ const Value t144029 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t144030[] = {Value(function(w10176, "", 1, {}, 2))}; invoke(t144029, NM(41), SITE(96155), t144030, uint32_t(1)); }); })); Value{t144028}; }), ({ const Value t144031 = T4_63223; ({ const Value t144032[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t144031, NM(197), SITE(96156), t144032, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63223, NM(191), SITE(96157))))))}; invoke(t144026, NM(205), SITE(96158), t144027, uint32_t(3)); }); });
(void)({ const Value t144033 = P14_63225; ({ const Value t144034[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t144035 = T4_63223; ({ const Value t144036[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t144035, NM(197), SITE(96159), t144036, uint32_t(1)); }); })}; invoke(t144033, NM(204), SITE(96160), t144034, uint32_t(5)); }); });
(void)({ const Value t144037 = P14_63225; ({ const Value t144038[] = {TX(7339), Value(21.5), Value(2.3), Value(0.9), ({ const Value t144039 = K_63221; ({ const Value t144040[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t144039, NM(188), SITE(96161), t144040, uint32_t(2)); }); })}; invoke(t144037, NM(60), SITE(96162), t144038, uint32_t(5)); }); });
(void)({ const Value t144041 = P14_63225; ({ const Value t144042[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_63226, Value(1.4)}; invoke(t144041, NM(205), SITE(96163), t144042, uint32_t(3)); }); });
if (less(({ const Value t144043[] = {K_63221, get(i_63222, NM(72), SITE(96164))}; call(G.day10_1819, undefined, t144043, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t144044 = K_63221; ({ const Value t144045[] = {({ Value t144046 = get(i_63222, NM(81), SITE(96165)); add(t144046, Value((num(get(P14_63225, NM(85), SITE(96166))) * 12.0))); }), Value((num(get(i_63222, NM(74), SITE(96167))) - 0.6)), ({ Obj* t144047 = object(3); copyInto(t144047, ({ const Value t144048 = K_63221; ({ const Value t144049[] = {add(get(i_63222, NM(72), SITE(96168)), Value(11.0))}; invoke(t144048, NM(323), SITE(96169), t144049, uint32_t(1)); }); })); t144047->put(NM(10), TX(607)); t144047->put(NM(85), get(P14_63225, NM(85), SITE(96170))); Value{t144047}; })}; invoke(t144044, NM(96), SITE(96171), t144045, uint32_t(3)); }); });
(void)({ const Value t144050 = K_63221; ({ const Value t144051[] = {({ Value t144052 = get(i_63222, NM(81), SITE(96172)); add(t144052, Value((num(get(P14_63225, NM(85), SITE(96173))) * 13.4))); }), Value((num(get(i_63222, NM(74), SITE(96174))) - 0.6)), ({ Obj* t144053 = object(2); copyInto(t144053, ({ const Value t144054 = K_63221; ({ const Value t144055[] = {add(get(i_63222, NM(72), SITE(96175)), Value(12.0))}; invoke(t144054, NM(323), SITE(96176), t144055, uint32_t(1)); }); })); t144053->put(NM(85), get(P14_63225, NM(85), SITE(96177))); Value{t144053}; })}; invoke(t144050, NM(96), SITE(96178), t144051, uint32_t(3)); }); });
}
}
return undefined;
}
// nightfood 72681
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K_63495 = c[0]; Value i_63496 = c[1]; Value T4_63497 = c[2]; 
Value P14_63498 = ({ const Value t144897[] = {K_63495, i_63496, T4_63497}; call(G.PT2_2025, undefined, t144897, uint32_t(3)); }); const Value t144898 = K_63495; needObject(t144898); Value L2_63499 = get(t144898, NM(190), SITE(96657)); Value c2_63500 = get(t144898, NM(99), SITE(96658)); Value time_63501 = get(t144898, NM(94), SITE(96659)); double t_63502 = Jmod((Jmod(num(get(get(K_63495, NM(92), SITE(96660)), NM(93), SITE(96661))), 24.0) + 24.0), 24.0); Value eve6_63503 = ({ Value t144901 = ({ const Value t144899[] = {Value(t_63502), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t144899, uint32_t(3)); }); add(t144901, Value(((t_63502 < 6.0) ? (1.0 - num(({ const Value t144900[] = {Value(t_63502), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t144900, uint32_t(3)); }))) : 0.0))); });
{ double e_63504 = 0.0;
for (; (e_63504 < 9.0); (e_63504 = (e_63504 + 1.0))) {
{
double a2_63505 = ((-22.0) + (e_63504 * 5.0));
(void)({ const Value t144903 = P14_63498; ({ const Value t144904[] = {listed({listed({listed({Value((a2_63505 + 1.9)), Value(0.8)}), listed({Value((a2_63505 + 1.9)), Value(2.7)})})}), ({ const Value t144905 = T4_63497; ({ const Value t144906[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144905, NM(197), SITE(96662), t144906, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63497, NM(191), SITE(96663))))))}; invoke(t144903, NM(205), SITE(96664), t144904, uint32_t(3)); }); });
(void)({ const Value t144907 = P14_63498; ({ const Value t144908[] = {listed({listed({Value((a2_63505 - 0.1)), Value(2.3)}), listed({Value((a2_63505 + 0.5)), Value(2.75)}), listed({Value((a2_63505 + 1.9)), Value(2.95)}), listed({Value((a2_63505 + 3.3)), Value(2.75)}), listed({Value((a2_63505 + 3.9)), Value(2.3)})}), ({ const Value t144909 = T4_63497; ({ const Value t144910[] = {({ Value t144911 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t144911, Jmod(e_63504, 4.0)); })}; invoke(t144909, NM(197), SITE(96665), t144910, uint32_t(1)); }); })}; invoke(t144907, NM(203), SITE(96666), t144908, uint32_t(2)); }); });
(void)({ const Value t144912 = P14_63498; ({ const Value t144913[] = {Value(a2_63505), Value(0.0), Value(3.8), Value(0.85), ({ const Value t144914 = T4_63497; ({ const Value t144915[] = {({ Value t144916 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t144916, Jmod(e_63504, 3.0)); })}; invoke(t144914, NM(197), SITE(96667), t144915, uint32_t(1)); }); })}; invoke(t144912, NM(204), SITE(96668), t144913, uint32_t(5)); }); });
if (less(eve6_63503, Value(0.3), 1)) {
{ double k_63506 = 0.0;
for (; (k_63506 < 8.0); (k_63506 = (k_63506 + 1.0))) {
(void)({ const Value t144918 = P14_63498; ({ const Value t144919[] = {Value(((a2_63505 + 0.3) + (k_63506 * 0.45))), Value(1.0), Value(0.16), ({ const Value t144920 = T4_63497; ({ const Value t144921[] = {({ Value t144923 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t144923, Jmod(({ double t144922 = e_63504; (t144922 + k_63506); }), 3.0)); })}; invoke(t144920, NM(197), SITE(96669), t144921, uint32_t(1)); }); }), Value(false)}; invoke(t144918, NM(207), SITE(96670), t144919, uint32_t(5)); }); });
} }
}
if (less(eve6_63503, Value(0.05), 1)) {
{
(void)({ const Value t144924 = P14_63498; ({ const Value t144925[] = {listed({listed({listed({Value((a2_63505 + 0.2)), Value(0.85)}), listed({Value((a2_63505 + 0.2)), Value(2.0)})})}), get(T4_63497, NM(195), SITE(96671)), Value(0.9)}; invoke(t144924, NM(205), SITE(96672), t144925, uint32_t(3)); }); });
(void)({ const Value t144926 = K_63495; ({ const Value t144927[] = {add(add(get(i_63496, NM(81), SITE(96673)), Value(a2_63505)), Value(2.0)), add(get(i_63496, NM(74), SITE(96674)), Value(0.5)), ({ Obj* t144928 = object(3); copyInto(t144928, ({ const Value t144929 = K_63495; ({ const Value t144930[] = {({ Value t144931 = get(i_63496, NM(72), SITE(96675)); add(t144931, Value(e_63504)); })}; invoke(t144929, NM(323), SITE(96676), t144930, uint32_t(1)); }); })); t144928->put(NM(85), Value((truthy(double(i32(e_63504) & i32(1.0))) ? 1.0 : (-1.0)))); t144928->put(NM(102), TX(7078)); Value{t144928}; })}; invoke(t144926, NM(96), SITE(96677), t144927, uint32_t(3)); }); });
{ double q2_63507 = 0.0;
for (; (q2_63507 < 4.0); (q2_63507 = (q2_63507 + 1.0))) {
{
Value u_63508 = ({ double t144933 = q2_63507; f45(time_63501, 0.2, t144933, Value(4.0), Value((e_63504 * 0.13))); });
if ((Jmod(e_63504, 2.0) == 0.0)) {
(void)({ Value t144942 = ({ const Value t144934 = P14_63498; ({ const Value t144935[] = {add(Value((a2_63505 + 1.5)), u_63508)}; invoke(t144934, NM(76), SITE(96678), t144935, uint32_t(1)); }); }); Value t144943 = ({ const Value t144936 = P14_63498; ({ const Value t144937[] = {Value((1.2 + (4.6 * num(u_63508))))}; invoke(t144936, NM(198), SITE(96679), t144937, uint32_t(1)); }); }); double t144944 = ({ double t144938 = (0.3 + (1.3 * num(u_63508))); (t144938 * num(get(T4_63497, NM(191), SITE(96680)))); }); Value t144945 = ({ const Value t144939 = K_63495; ({ const Value t144940[] = {get(L2_63499, NM(238), SITE(96681)), G.WARM13_2020, Value((0.4 * num(get(L2_63499, NM(179), SITE(96682)))))}; invoke(t144939, NM(189), SITE(96683), t144940, uint32_t(3)); }); }); double t144946 = ({ double t144941 = (0.36 * num(eve6_63503)); (t144941 * (1.0 - num(u_63508))); }); f52(c2_63500, t144942, t144943, t144944, t144945, Value(t144946), Value(q2_63507)); });
}
}
} }
}
}
}
} }
{ double e_63509 = 0.0;
for (; (e_63509 < 8.0); (e_63509 = (e_63509 + 1.0))) {
if ((less(eve6_63503, Value(0.3), 1) || (e_63509 < 2.0))) {
(void)({ const Value t144948 = K_63495; ({ const Value t144949[] = {Value(({ double t144952 = ({ double t144950 = (num(get(i_63496, NM(81), SITE(96684))) - 20.0); (t144950 + (e_63509 * 5.6)); }); (t144952 + (1.6 * std::sin(({ double t144951 = (num(time_63501) * 0.15); (t144951 + (e_63509 * 2.0)); })))); })), Value((num(get(i_63496, NM(74), SITE(96685))) - 1.8)), ({ Obj* t144953 = object(3); copyInto(t144953, ({ const Value t144954 = K_63495; ({ const Value t144955[] = {Value(({ double t144956 = Jmod(num(get(i_63496, NM(72), SITE(96686))), 50.0); (t144956 + e_63509); }))}; invoke(t144954, NM(323), SITE(96687), t144955, uint32_t(1)); }); })); t144953->put(NM(85), Value(((std::cos(({ double t144957 = (num(time_63501) * 0.15); (t144957 + (e_63509 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t144953->put(NM(79), (truthy(Jmod(e_63509, 3.0)) ? Value(({ double t144958 = (num(time_63501) * 2.4); (t144958 + e_63509); })) : ({ 0.0; undefined; }))); Value{t144953}; })}; invoke(t144948, NM(96), SITE(96688), t144949, uint32_t(3)); }); });
}
} }
for (Walk t144959(listed({Value((-26.0)), Value(25.0)})); t144959.next();) { Value a2_63510 = t144959.now();
(void)({ Value t144962 = add(get(i_63496, NM(81), SITE(96689)), a2_63510); Value t144963 = get(i_63496, NM(74), SITE(96690)); double t144964 = double(i32(num(a2_63510)) & i32(7.0)); Value t144965 = get(T4_63497, NM(197), SITE(96691)); Value t144966 = ({ 0.0; undefined; }); f2458(K_63495, TX(1905), t144962, t144963, Value(10.0), Value(t144964), t144965, t144966, ({ const Value t144960 = P14_63498; ({ const Value t144961[] = {Value(0.0)}; invoke(t144960, NM(198), SITE(96692), t144961, uint32_t(1)); }); })); });
}
if (less(get(L2_63499, NM(179), SITE(96693)), Value(0.01), 1)) {
{
(void)({ const Value t144967[] = {K_63495, P14_63498, ({ const Value t144968 = global(NM(126), SITE(96694)); ({ const Value t144969[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10213, "", 2, {}, 2))}; invoke(t144968, NM(127), SITE(96695), t144969, uint32_t(2)); }); }), G.OIL_2023, eve6_63503, Value(2.4)}; call(G.lampRow_1966, undefined, t144967, uint32_t(6)); });
(void)({ const Value t144970[] = {K_63495, ({ const Value t144971 = P14_63498; ({ const Value t144972[] = {Value(0.0)}; invoke(t144971, NM(76), SITE(96696), t144972, uint32_t(1)); }); }), ({ const Value t144973 = P14_63498; ({ const Value t144974[] = {Value(2.0)}; invoke(t144973, NM(198), SITE(96697), t144974, uint32_t(1)); }); }), Value((25.0 * num(get(T4_63497, NM(191), SITE(96698))))), G.OIL_2023, Value(({ double t144975 = (0.3 * num(eve6_63503)); (t144975 * num(get(L2_63499, NM(179), SITE(96699)))); }))}; call(G.glow2_1917, undefined, t144970, uint32_t(6)); });
}
}
return undefined;
}
// species 73959
Value w10306(const Call& c) { (void)c;     Value r_63913 = c[0]; Value d_63914 = c[1]; 
return (less(d_63914, Value(5.0), 0) ? (less(r_63913, Value(0.66), 0) ? listed({TX(7340), Value(7.0), Value(14.0)}) : (less(r_63913, Value(0.82), 0) ? listed({TX(7228), Value(3.0), Value(6.0)}) : listed({TX(77), Value(1.0), Value(2.4)}))) : (less(r_63913, Value(0.3), 0) ? listed({TX(1665), Value(0.6), Value(1.4)}) : (less(r_63913, Value(0.5), 0) ? listed({TX(7340), Value(6.0), Value(12.0)}) : (less(r_63913, Value(0.8), 0) ? listed({TX(95), Value(0.5), Value(2.0)}) : listed({TX(7228), Value(3.0), Value(5.0)})))));
}
// cart 74388
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63952 = c[0]; Value x_63953 = c[1]; Value w_63954 = c[2]; Value q2_63955 = c[3]; 
const Value t145876 = S37_63952; needObject(t145876); Value P14_63956 = get(t145876, NM(601), SITE(97247)); Value mat5_63957 = get(t145876, NM(197), SITE(97248));
(void)({ const Value t145877 = P14_63956; ({ const Value t145878[] = {Value((num(x_63953) - (num(w_63954) / 2.0))), Value(0.5), w_63954, Value(0.62), ({ const Value t145879[] = {q2_63955}; call(mat5_63957, undefined, t145879, uint32_t(1)); })}; invoke(t145877, NM(204), SITE(97249), t145878, uint32_t(5)); }); });
if (truthy(get(S37_63952, NM(349), SITE(97250)))) {
(void)({ const Value t145880 = P14_63956; ({ const Value t145881[] = {listed({listed({listed({Value((num(x_63953) - (num(w_63954) / 2.0))), Value(0.8)}), listed({add(x_63953, Value((num(w_63954) / 2.0))), Value(0.8)})})}), ({ const Value t145882[] = {S37_63952, Value(0.2)}; call(G.K__1885, undefined, t145882, uint32_t(2)); }), Value(0.8)}; invoke(t145880, NM(205), SITE(97251), t145881, uint32_t(3)); }); });
}
for (Walk t145883(listed({Value((-0.32)), Value(0.32)})); t145883.next();) { Value a2_63958 = t145883.now();
{
(void)({ const Value t145884 = P14_63956; ({ const Value t145885[] = {add(x_63953, Value((num(a2_63958) * num(w_63954)))), Value(0.3), Value(0.3), get(S37_63952, NM(196), SITE(97252)), Value(false)}; invoke(t145884, NM(207), SITE(97253), t145885, uint32_t(5)); }); });
(void)({ const Value t145886 = P14_63956; ({ const Value t145887[] = {add(x_63953, Value((num(a2_63958) * num(w_63954)))), Value(0.3), Value(0.2), ({ const Value t145888[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_63957, undefined, t145888, uint32_t(1)); }), Value(false)}; invoke(t145886, NM(207), SITE(97254), t145887, uint32_t(5)); }); });
}
}
(void)({ const Value t145889 = P14_63956; ({ const Value t145890[] = {listed({listed({listed({add(x_63953, Value((num(w_63954) / 2.0))), Value(1.0)}), listed({add(add(x_63953, Value((num(w_63954) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_63952, NM(196), SITE(97255)), Value(1.4)}; invoke(t145889, NM(205), SITE(97256), t145890, uint32_t(3)); }); });
return undefined;
}
// cane 74481
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63989 = c[0]; 
const Value t146023 = S37_63989; needObject(t146023); Value P14_63990 = get(t146023, NM(601), SITE(97329)); Value mat5_63991 = get(t146023, NM(197), SITE(97330)); Value K_63992 = get(t146023, NM(956), SITE(97331));
(void)({ const Value t146024[] = {S37_63989, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2095, undefined, t146024, uint32_t(4)); });
(void)({ const Value t146025 = P14_63990; ({ const Value t146026[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t146027[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_63991, undefined, t146027, uint32_t(1)); })}; invoke(t146025, NM(204), SITE(97332), t146026, uint32_t(5)); }); });
(void)({ const Value t146028 = P14_63990; ({ const Value t146029[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t146030[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_63991, undefined, t146030, uint32_t(1)); })}; invoke(t146028, NM(207), SITE(97333), t146029, uint32_t(4)); }); });
(void)({ const Value t146031 = P14_63990; ({ const Value t146032[] = {({ const Value t146033 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t146034[] = {Value(function(w10339, "", 1, {K_63992, S37_63989}, 2))}; invoke(t146033, NM(41), SITE(97334), t146034, uint32_t(1)); }); }), get(S37_63989, NM(196), SITE(97335)), Value(1.0)}; invoke(t146031, NM(205), SITE(97336), t146032, uint32_t(3)); }); });
(void)({ const Value t146035 = S37_63989; ({ const Value t146036[] = {Value(function(w10340, "", 0, {P14_63990, S37_63989, mat5_63991}, 2))}; invoke(t146035, NM(1003), SITE(97337), t146036, uint32_t(1)); }); });
(void)({ const Value t146037[] = {S37_63989, Value(0.1), ({ const Value t146038 = S37_63989; ({ const Value t146039[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t146038, NM(887), SITE(97338), t146039, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.6)})}; call(G.sunshade_5547, undefined, t146037, uint32_t(4)); });
(void)({ const Value t146040[] = {S37_63989, listed({Value(0.5)})}; call(G.buyers2_2093, undefined, t146040, uint32_t(2)); });
return undefined;
}
// function 74486
Value w10339(const Call& c) { (void)c;   const Value K_63992 = c.fn->held_()[0]; const Value S37_63989 = c.fn->held_()[1];  Value e_63993 = c[0]; 
double a2_63994 = ({ double t146042 = ({ double t146041 = (num(get(K_63992, NM(94), SITE(97339))) * 0.7); (t146041 * num(get(S37_63989, NM(892), SITE(97340)))); }); (t146042 + ((num(e_63993) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_63994)))), Value((1.55 - (0.32 * std::sin(a2_63994))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_63994)))), Value((1.55 + (0.32 * std::sin(a2_63994))))})});
}
// r 74809
Value f10386(double n3_64177, Value sd_64166, Box* f3_64172, Box* e_64173) { Globals& G = *now_; 
return ({ const Value t146604[] = {sd_64166, ({ double t146605 = (num(f3_64172->v) * 20.0); add(Value(t146605), e_64173->v); }), Value(n3_64177)}; call(G.hash_29, undefined, t146604, uint32_t(3)); });
}
// N3 74856
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64199 = c[0]; Value k_64200 = c[1]; Value X_64201 = c[2]; Value a2_64202 = c[3]; Value b_64203 = c[4]; Value c2_64204 = c[5]; 
return Value(({ double t146618 = ({ double t146616 = (num(({ const Value t146614[] = {sd_64199, k_64200, Value((num(X_64201) / num(a2_64202)))}; call(G.noise_30, undefined, t146614, uint32_t(3)); })) * 0.6); (t146616 + (num(({ const Value t146615[] = {sd_64199, add(k_64200, Value(40.0)), Value((num(X_64201) / num(b_64203)))}; call(G.noise_30, undefined, t146615, uint32_t(3)); })) * 0.27)); }); (t146618 + (num(({ const Value t146617[] = {sd_64199, add(k_64200, Value(80.0)), Value((num(X_64201) / num(c2_64204)))}; call(G.noise_30, undefined, t146617, uint32_t(3)); })) * 0.13)); }));
}
// ridge4 74857
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64205 = c[0]; Value k_64206 = c[1]; Value X_64207 = c[2]; Value a2_64208 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t146619[] = {sd_64205, k_64206, Value((num(X_64207) / num(a2_64208)))}; call(G.noise_30, undefined, t146619, uint32_t(3)); })), 0.16)));
}
// function 76804
Value w10527(const Call& c) { (void)c;     Value x_64876 = c[0]; 
return listed({listed({x_64876, Value(19.6)}), listed({x_64876, Value(22.0)})});
}
// carriage 80104
Value w10798(const Call& c) { Globals& G = *now_; (void)c;     Value K_66746 = c[0]; Value q2_66747 = c[1]; Value T4_66748 = c[2]; 
double dir_66749 = (less(({ const Value t154043 = T4_66748; ({ const Value t154044[] = {Value(1.0)}; invoke(t154043, NM(97), SITE(101969), t154044, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154046 = listOf(({ const Value t154045[] = {K_66746, T4_66748, Value(1.5), Value(36.0)}; call(G.pace3_2260, undefined, t154045, uint32_t(4)); })); Value u_66750 = element(t154046, 0.0); Value a2_66751 = element(t154046, 1.0); Value f3_66752 = get(T4_66748, NM(134), SITE(101970));
(void)({ const Value t154047[] = {K_66746, a2_66751, Value(function(w10799, "", 0, {q2_66747, Value(dir_66749), u_66750, K_66746, T4_66748, f3_66752}, 2))}; call(G.faded2_2261, undefined, t154047, uint32_t(3)); });
return undefined;
}
// function 80197
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66812 = c.fn->held_()[0]; const Value q2_66813 = c.fn->held_()[1]; const double dir_66815 = num(c.fn->held_()[2]); const Value u_66816 = c.fn->held_()[3]; const Value T4_66814 = c.fn->held_()[4]; const Value f3_66818 = c.fn->held_()[5];   
const Value t154241 = listOf(({ const Value t154239[] = {K_66812, ({ Value t154240 = get(q2_66813, NM(81), SITE(102073)); add(t154240, Value((dir_66815 * num(u_66816)))); }), get(q2_66813, NM(74), SITE(102074))}; call(G.foot4_1958, undefined, t154239, uint32_t(3)); })); Value x_66819 = element(t154241, 0.0); Value y_66820 = element(t154241, 1.0); Value m3_66821 = element(t154241, 2.0); Value P14_66822 = ({ const Value t154242[] = {K_66812, x_66819, y_66820, m3_66821, get(T4_66814, NM(196), SITE(102075)), Value(dir_66815)}; call(G.pen4_1916, undefined, t154242, uint32_t(6)); }); Value c0_66823 = ({ const Value t154243[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_66818, undefined, t154243, uint32_t(1)); }); double w_66824 = (num(u_66816) * 3.4);
(void)({ const double t154244 = 0.9; set(get(K_66812, NM(99), SITE(102076)), NM(135), Value(t154244), SITE(102077)); t154244; });
for (Walk t154245(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t154245.next();) { const Value t154246 = listOf(t154245.now()); Value a__66825 = element(t154246, 0.0); Value ph_66826 = element(t154246, 1.0); Value far6_66827 = element(t154246, 2.0);
{
double s2_66828 = (0.16 * std::sin(num(add(Value(w_66824), ph_66826))));
(void)({ const Value t154247 = P14_66822; ({ const Value t154248[] = {listed({listed({listed({a__66825, Value(0.5)}), listed({add(a__66825, Value(s2_66828)), Value(0.06)}), listed({add(add(a__66825, Value(s2_66828)), Value(0.1)), Value(0.04)})})}), (truthy(far6_66827) ? ({ const Value t154249[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_66818, undefined, t154249, uint32_t(1)); }) : c0_66823), Value(Jmax(2.0, (0.22 * num(m3_66821))))}; invoke(t154247, NM(205), SITE(102078), t154248, uint32_t(3)); }); });
}
}
(void)({ const Value t154250 = P14_66822; ({ const Value t154251[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_66823}; invoke(t154250, NM(456), SITE(102079), t154251, uint32_t(2)); }); });
(void)({ const Value t154252 = P14_66822; ({ const Value t154253[] = {Value(0.82), Value(0.8), Value(0.2), c0_66823}; invoke(t154252, NM(207), SITE(102080), t154253, uint32_t(4)); }); });
(void)({ const Value t154254 = P14_66822; ({ const Value t154255[] = {Value(0.74), Value(0.98), Value(0.07), c0_66823, Value(false)}; invoke(t154254, NM(207), SITE(102081), t154255, uint32_t(5)); }); });
(void)({ const Value t154256 = P14_66822; ({ const Value t154257[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t154258[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_66818, undefined, t154258, uint32_t(1)); })}; invoke(t154256, NM(203), SITE(102082), t154257, uint32_t(2)); }); });
return undefined;
}
// function 81190
Value w10894(const Call& c) { (void)c;     Value e_67062 = c[0]; 
return Value(less(get(e_67062, NM(179), SITE(102368)), Value(0.9), 0));
}
// lockAt 81577
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value w_67118 = c[0]; Value s2_67119 = c[1]; 
for (Walk t154796(({ const Value t154798 = ({ const Value t154797[] = {w_67118, s2_67119}; call(G.spot2_2321, undefined, t154797, uint32_t(2)); }); truthy(t154798) ? t154798 : Value(array()); })); t154796.next();) { Value q2_67120 = t154796.now();
if ((less(s2_67119, get(q2_67120, NM(100), SITE(102436)), 3) && less(s2_67119, get(q2_67120, NM(169), SITE(102437)), 2))) {
return q2_67120;
}
}
return null;
}
// function 83161
Value w11100(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_67979 = c.fn->held_()[0]; const double k_67983 = num(c.fn->held_()[1]); const Value seed2_67980 = c.fn->held_()[2]; const double b_67982 = num(c.fn->held_()[3]);  Value e_67984 = c[0]; Value j_67985 = c[1]; 
return ({ const Value t156629 = ({ const Value t156625 = get(sq_67979, NM(413), SITE(103443)); ({ const Value t156626[] = {Value(function(w11101, "", 1, {e_67984}, 2))}; invoke(t156625, NM(8), SITE(103444), t156626, uint32_t(1)); }); }); !truthy(t156629) ? t156629 : Value((k_67983 == ({ double t156628 = ((num(j_67985) * 20.0) + 5.0); (t156628 + (2.0 * std::floor((5.0 * num(({ const Value t156627[] = {seed2_67980, add(Value(7460.0), j_67985), Value(b_67982)}; call(G.hash_29, undefined, t156627, uint32_t(3)); })))))); }))); });
}
// b 84019
Value w11158(const Call& c) { (void)c;      
return Value(100000000.0);
}
// start 85205
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value w_68190 = c[0]; Value kind3_68191 = c[1]; Value n3_68192 = c[2]; Value view10_68193 = c[3]; 
Value m3_68194 = ({ const Value t156944 = G.kept6_2476; ({ const Value t156945[] = {w_68190}; invoke(t156944, NM(147), SITE(103693), t156945, uint32_t(1)); }); });
if (!truthy(m3_68194)) {
(void)({ const Value t156946 = G.kept6_2476; ({ const Value t156947[] = {w_68190, (m3_68194 = Value(object()))}; invoke(t156946, NM(150), SITE(103694), t156947, uint32_t(2)); }); });
}
Value q2_68195 = element(m3_68194, kind3_68191);
if ((!truthy(q2_68195) || !equal(get(q2_68195, NM(86), SITE(103695)), n3_68192))) {
(void)({ Value t156949 = m3_68194; ({ const Value t156948 = made(SHAPE(365), {n3_68192, view10_68193}); put(t156949, kind3_68191, t156948); t156948; }); });
}
return get(element(m3_68194, kind3_68191), NM(288), SITE(103696));
}
// function 88071
Value w11383(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69315 = c.fn->held_()[0];  Value X_69316 = c[0]; Value z_69317 = c[1]; Value base9_69318 = c[2]; Value k_69319 = c[3]; Value sd_69320 = c[4]; Value w_69321 = c[5]; 
Value h4_69322 = ({ const Value t159964[] = {X_69316, z_69317, base9_69318, k_69319, sd_69320}; call(f3_69315, undefined, t159964, uint32_t(5)); });
if (!truthy(w_69321)) {
return h4_69322;
}
Value q2_69323 = (less(z_69317, Value(2400.0), 0) ? ({ const Value t159965[] = {w_69321, X_69316, ((equal(k_69319, Value(706.0)) || equal(k_69319, Value(711.0))) ? Value((63.7 - num(z_69317))) : z_69317)}; call(G.levelled_2351, undefined, t159965, uint32_t(3)); }) : Value(0.0));
if (less(q2_69323, Value(0.0), 1)) {
(void)(h4_69322 = ({ const Value t159966[] = {h4_69322, Value((num(base9_69318) - 0.35)), q2_69323}; call(G.mix_26, undefined, t159966, uint32_t(3)); }));
}
Value m3_69324 = ({ const Value t159967[] = {w_69321, X_69316}; call(G.massifAt_2352, undefined, t159967, uint32_t(2)); });
if (less(m3_69324, Value(0.0), 1)) {
{
Value t_69325 = ({ const Value t159968[] = {w_69321, X_69316}; call(G.underAt_2339, undefined, t159968, uint32_t(2)); }); double d_69326 = (truthy(t_69325) ? ({ double t159969 = (num(X_69316) - num(get(t_69325, NM(81), SITE(105427)))); Jmin(t159969, (num(get(t_69325, NM(82), SITE(105428))) - num(X_69316))); }) : ((-1400.0) * (1.0 - num(m3_69324)))); double u_69327 = ((d_69326 + ({ double t159971 = (num(z_69317) - 34.0); (t159971 * (0.7 + (0.5 * num(({ const Value t159970[] = {sd_69320, Value(1810.0), add(Value((num(X_69316) / 700.0)), z_69317)}; call(G.noise_30, undefined, t159970, uint32_t(3)); }))))); })) - 14.0);
if ((u_69327 > 0.0)) {
(void)(h4_69322 = Value(({ Value t159977 = h4_69322; Jmax(num(t159977), num(add(base9_69318, Value(({ double t159976 = (num(({ const Value t159972[] = {m3_69324, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t159972, uint32_t(3)); })) * Jmin((u_69327 * 0.82), (240.0 + (Jmin(num(z_69317), 1800.0) * 0.42)))); (t159976 * ({ double t159975 = (0.8 + (0.3 * num(({ const Value t159973[] = {sd_69320, add(k_69319, Value(1820.0)), Value((num(X_69316) / ((num(z_69317) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t159973, uint32_t(3)); })))); (t159975 + (0.08 * num(({ const Value t159974[] = {sd_69320, add(k_69319, Value(1821.0)), Value((num(X_69316) / ((num(z_69317) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t159974, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_69322;
}
// flank2 89190
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value K_69829 = c[0]; Value P14_69830 = c[1]; Value o_69831 = restArgs(c, 2); 
return ({ const Value t160845[] = {K_69829, P14_69830, Value(function(w11487, "", 2, {o_69831}, 2))}; call(G.under2_1367, undefined, t160845, uint32_t(3)); });
}
// bays 90423
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_70055 = c[0]; Value P14_70056 = c[1]; Value x_70057 = c[2]; Value w_70058 = c[3]; Value b_70059 = c[4]; Value h4_70060 = c[5]; Value n3_70061 = c[6]; Value red_70062 = c[7]; Value s2_70063 = c[8]; Value t161144 = c[9]; if (t161144.undef()) t161144 = Value(1.0); Value open10_70064 = t161144; 
Value f3_70065 = ({ const Value t161145[] = {K_70055}; call(G.near6_1913, undefined, t161145, uint32_t(1)); }); Value wood4_70066 = ({ const Value t161146[] = {(truthy(red_70062) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_70065, undefined, t161146, uint32_t(1)); }); double W6_70067 = (num(w_70058) / num(n3_70061));
(void)({ const Value t161147 = P14_70056; ({ const Value t161148[] = {Value((num(x_70057) - (num(w_70058) / 2.0))), b_70059, w_70058, h4_70060, ({ const Value t161149[] = {G.PLASTER3_2733}; call(f3_70065, undefined, t161149, uint32_t(1)); })}; invoke(t161147, NM(204), SITE(105981), t161148, uint32_t(5)); }); });
{ double e_70068 = 0.0;
for (; less(Value(e_70068), n3_70061, 0); (e_70068 = (e_70068 + 1.0))) {
{
double a2_70069 = ({ double t161151 = (num(x_70057) - (num(w_70058) / 2.0)); (t161151 + (e_70068 * W6_70067)); }); bool mid6_70070 = less(Value(std::fabs(({ double t161152 = e_70068; (t161152 - ((num(n3_70061) - 1.0) / 2.0)); }))), open10_70064, 2);
if (mid6_70070) {
(void)({ const Value t161153[] = {K_70055, P14_70056, Value((a2_70069 + 0.1)), b_70059, Value((W6_70067 - 0.2)), Value((num(h4_70060) * 0.72)), Value(4.0), s2_70063, wood4_70066}; call(G.shoji_2735, undefined, t161153, uint32_t(9)); });
} else {
{
(void)({ const Value t161154 = P14_70056; ({ const Value t161155[] = {Value((a2_70069 + 0.1)), b_70059, Value((W6_70067 - 0.2)), Value((num(h4_70060) * 0.34)), ({ const Value t161156[] = {(truthy(red_70062) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_70065, undefined, t161156, uint32_t(1)); })}; invoke(t161154, NM(204), SITE(105982), t161155, uint32_t(5)); }); });
if (less(get(P14_70056, NM(191), SITE(105983)), Value(3.0), 1)) {
(void)({ const Value t161157 = P14_70056; ({ const Value t161158[] = {({ const Value t161159 = global(NM(126), SITE(105984)); ({ const Value t161160[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11532, "", 2, {Value(a2_70069), Value(W6_70067), b_70059, h4_70060}, 2))}; invoke(t161159, NM(127), SITE(105985), t161160, uint32_t(2)); }); }), ({ const Value t161161[] = {(truthy(red_70062) ? listed({Value(70.0), Value(110.0), Value(84.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_70065, undefined, t161161, uint32_t(1)); }), Value(1.0)}; invoke(t161157, NM(205), SITE(105986), t161158, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161162 = P14_70056; ({ const Value t161163[] = {({ const Value t161164 = global(NM(126), SITE(105987)); ({ const Value t161165[] = {made(SHAPE(9), {add(n3_70061, Value(1.0))}), Value(function(w11533, "", 2, {x_70057, w_70058, Value(W6_70067), b_70059, h4_70060}, 2))}; invoke(t161164, NM(127), SITE(105988), t161165, uint32_t(2)); }); }), wood4_70066, Value(Jmax(1.2, (0.34 * num(get(P14_70056, NM(191), SITE(105989))))))}; invoke(t161162, NM(205), SITE(105990), t161163, uint32_t(3)); }); });
(void)({ const Value t161166 = P14_70056; ({ const Value t161167[] = {Value(((num(x_70057) - (num(w_70058) / 2.0)) - 0.2)), add(b_70059, Value((num(h4_70060) * 0.74))), add(w_70058, Value(0.4)), Value(0.26), wood4_70066, Value(false)}; invoke(t161166, NM(204), SITE(105991), t161167, uint32_t(6)); }); });
(void)({ const Value t161168 = P14_70056; ({ const Value t161169[] = {Value(((num(x_70057) - (num(w_70058) / 2.0)) - 0.2)), Value((num(add(b_70059, h4_70060)) - 0.3)), add(w_70058, Value(0.4)), Value(0.3), wood4_70066, Value(false)}; invoke(t161168, NM(204), SITE(105992), t161169, uint32_t(6)); }); });
return undefined;
}
// r 93260
Value f11738(double n4_71513, Value q2_71493, Box* j_71498, double k_71500) { Globals& G = *now_; 
return ({ const Value t165301[] = {({ double t165302 = (num(get(q2_71493, NM(78), SITE(108257))) * 13.0); add(Value(t165302), j_71498->v); }), Value(k_71500), Value(n4_71513)}; call(G.hash_29, undefined, t165301, uint32_t(3)); });
}
// deckbox 93368
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_71586 = c[0]; Value q2_71587 = c[1]; Value T4_71588 = c[2]; 
Value P14_71589 = ({ const Value t165477[] = {K_71586, T4_71588}; call(G.at7_2782, undefined, t165477, uint32_t(2)); }); Value f3_71590 = ({ const Value t165478[] = {K_71586}; call(G.near6_1913, undefined, t165478, uint32_t(1)); }); Value k_71591 = ({ const Value t165479[] = {get(q2_71587, NM(78), SITE(108339)), Value(3.0)}; call(G.mod2_2693, undefined, t165479, uint32_t(2)); });
if (equal(k_71591, Value(0.0))) {
{
(void)({ const Value t165480 = P14_71589; ({ const Value t165481[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t165482[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_71590, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(204), SITE(108340), t165481, uint32_t(5)); }); });
(void)({ const Value t165483 = P14_71589; ({ const Value t165484[] = {TX(7928), Value(0.0), Value(0.36), Value(0.5), ({ const Value t165485[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_71590, undefined, t165485, uint32_t(1)); })}; invoke(t165483, NM(60), SITE(108341), t165484, uint32_t(5)); }); });
(void)({ const Value t165486 = P14_71589; ({ const Value t165487[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t165488 = K_71586; ({ const Value t165489[] = {({ const Value t165490 = K_71586; ({ const Value t165491[] = {({ const Value t165492 = get(K_71586, NM(190), SITE(108342)); ({ const Value t165493[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t165492, NM(229), SITE(108343), t165493, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t165494[] = {K_71586}; call(G.eve3_2639, undefined, t165494, uint32_t(1)); })}; invoke(t165490, NM(189), SITE(108344), t165491, uint32_t(3)); }); })}; invoke(t165488, NM(188), SITE(108345), t165489, uint32_t(1)); }); })}; invoke(t165486, NM(204), SITE(108346), t165487, uint32_t(5)); }); });
(void)({ const Value t165495 = P14_71589; ({ const Value t165496[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t165497[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71590, undefined, t165497, uint32_t(1)); }), Value(false)}; invoke(t165495, NM(203), SITE(108347), t165496, uint32_t(3)); }); });
}
} else {
if (equal(k_71591, Value(1.0))) {
{
(void)({ const Value t165498 = P14_71589; ({ const Value t165499[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t165500[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_71590, undefined, t165500, uint32_t(1)); })}; invoke(t165498, NM(204), SITE(108348), t165499, uint32_t(5)); }); });
(void)({ const Value t165501 = P14_71589; ({ const Value t165502[] = {TX(7929), Value(0.0), Value(1.3), Value(0.34), ({ const Value t165503[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_71590, undefined, t165503, uint32_t(1)); })}; invoke(t165501, NM(60), SITE(108349), t165502, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t165504[] = {K_71586, P14_71589, Value(0.0), Value(3.2)}; call(G.mast3_2791, undefined, t165504, uint32_t(4)); });
(void)({ const Value t165505[] = {K_71586, P14_71589, Value(0.0), Value(3.0), ({ const Value t165506[] = {K_71586, get(q2_71587, NM(81), SITE(108350))}; call(G.limitOf_2794, undefined, t165506, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2790, undefined, t165505, uint32_t(6)); });
}
}
}
return undefined;
}
// nanohana 93454
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_71649 = c[0]; Value q2_71650 = c[1]; Value T4_71651 = c[2]; 
(void)({ const Value t165656[] = {K_71649, q2_71650, T4_71651, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t165657 = G.WHEN_2632; ({ const Value t165658[] = {({ const Value t165659[] = {K_71649}; call(G.dayOf2_2627, undefined, t165659, uint32_t(1)); })}; invoke(t165657, NM(2870), SITE(108421), t165658, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2803, undefined, t165656, uint32_t(6)); });
return undefined;
}
// species 94125
Value w11830(const Call& c) { (void)c;     Value r_71972 = c[0]; 
return (less(r_71972, Value(0.3), 0) ? listed({TX(2187), Value(9.0), Value(17.0)}) : (less(r_71972, Value(0.5), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : (less(r_71972, Value(0.66), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : (less(r_71972, Value(0.84), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(7787), Value(7.0), Value(11.0)})))));
}
// sheetOf 95180
Value w11889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72161 = c[0]; Value h4_72162 = c[1]; 
Value m3_72163 = ({ const Value t166651 = self; Value t166650 = get(t166651, NM(2293), SITE(109029)); if (!truthy(t166650)) { t166650 = construct(global(NM(369), SITE(109031)), nullptr, uint32_t(0)); set(t166651, NM(2293), t166650, SITE(109030)); } t166650; }); Value k_72164 = add(Value((num(w_72161) * 10000.0)), h4_72162);
Value c2_72165 = ({ const Value t166652 = m3_72163; ({ const Value t166653[] = {k_72164}; invoke(t166652, NM(147), SITE(109032), t166653, uint32_t(1)); }); });
if (truthy(c2_72165)) {
{
(void)({ const Value t166654 = m3_72163; ({ const Value t166655[] = {k_72164}; invoke(t166654, NM(471), SITE(109033), t166655, uint32_t(1)); }); });
(void)({ const Value t166656 = m3_72163; ({ const Value t166657[] = {k_72164, c2_72165}; invoke(t166656, NM(150), SITE(109034), t166657, uint32_t(2)); }); });
return c2_72165;
}
}
double sum5_72166 = (num(w_72161) * num(h4_72162));
for (Walk t166658(({ const Value t166659 = m3_72163; invoke(t166659, NM(1114), SITE(109035), nullptr, uint32_t(0)); })); t166658.next();) { Value q2_72167 = t166658.now();
(void)(sum5_72166 = ({ double t166661 = sum5_72166; (t166661 + ({ Value t166660 = get(get(q2_72167, NM(1461), SITE(109036)), NM(51), SITE(109037)); (num(t166660) * num(get(get(q2_72167, NM(1461), SITE(109038)), NM(338), SITE(109039)))); })); }));
}
for (Walk t166662(m3_72163); t166662.next();) { const Value t166663 = listOf(t166662.now()); Value n3_72168 = element(t166663, 0.0); Value q2_72169 = element(t166663, 1.0);
{
if ((sum5_72166 < 8000000.0)) {
break;
}
(void)(sum5_72166 = ({ double t166665 = sum5_72166; (t166665 - ({ Value t166664 = get(get(q2_72169, NM(1461), SITE(109040)), NM(51), SITE(109041)); (num(t166664) * num(get(get(q2_72169, NM(1461), SITE(109042)), NM(338), SITE(109043)))); })); }));
(void)({ Value t166668 = get(q2_72169, NM(1461), SITE(109046)); ({ const double t166667 = ({ const double t166666 = 1.0; set(get(q2_72169, NM(1461), SITE(109044)), NM(338), Value(t166666), SITE(109045)); t166666; }); set(t166668, NM(51), Value(t166667), SITE(109047)); t166667; }); });
(void)({ const Value t166669 = m3_72163; ({ const Value t166670[] = {n3_72168}; invoke(t166669, NM(471), SITE(109048), t166670, uint32_t(1)); }); });
}
}
(void)({ const Value t166671 = m3_72163; ({ const Value t166672[] = {k_72164, (c2_72165 = ({ const Value t166673[] = {w_72161, h4_72162}; call(G.sheet_2875, undefined, t166673, uint32_t(2)); }))}; invoke(t166671, NM(150), SITE(109049), t166672, uint32_t(2)); }); });
return c2_72165;
}
// mixc5 96539
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72826 = c[0]; Value b_72827 = c[1]; Value t_72828 = c[2]; 
return listed({({ const Value t167680[] = {element(a2_72826, 0.0), element(b_72827, 0.0), t_72828}; call(G.mix_26, undefined, t167680, uint32_t(3)); }), ({ const Value t167681[] = {element(a2_72826, 1.0), element(b_72827, 1.0), t_72828}; call(G.mix_26, undefined, t167681, uint32_t(3)); }), ({ const Value t167682[] = {element(a2_72826, 2.0), element(b_72827, 2.0), t_72828}; call(G.mix_26, undefined, t167682, uint32_t(3)); })});
}
// function 96901
Value w12109(const Call& c) { (void)c;     Value f3_73268 = c[0]; 
return add(get(f3_73268, NM(1630), SITE(110229)), Value(0.5));
}
// o 97160
Value w12178(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73633 = c.fn->held_()[0]; const Value z_73635 = c.fn->held_()[1];  Value f3_73646 = c[0]; 
return ({ const Value t168882 = self; ({ const Value t168883[] = {get(Q_73633, NM(77), SITE(110509)), f3_73646, z_73635}; invoke(t168882, NM(367), SITE(110510), t168883, uint32_t(3)); }); });
}
// function 97176
Value w12193(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0]; const Value e_73677 = c.fn->held_()[1];  Value f3_73678 = c[0]; 
return add(({ const Value t168919[] = {f3_73678}; call(o_73669, undefined, t168919, uint32_t(1)); }), e_73677);
}
// at11 97259
Value f12221(Value p_73829, Value o2_73830, Value y_73831, Value pt_73818) { 
return ({ const Value t169081[] = {p_73829, o2_73830, Value((num(y_73831) - num(get(p_73829, NM(176), SITE(110639)))))}; call(pt_73818, undefined, t169081, uint32_t(3)); });
}
Value w12221(const Call& c) { (void)c; const Value pt_73818 = c.fn->held_()[0]; return Value(f12221(c[0], c[1], c[2], pt_73818)); }
// u 97680
Value w12284(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74155 = c.fn->held_()[0];  Value m3_74165 = c[0]; 
return Value(({ Value t169588 = ({ Value t169587 = get(d_74155, NM(0), SITE(111176)); add(t169587, Value(({ double t169586 = (num(m3_74165) - num(element(get(d_74155, NM(204), SITE(111177)), 0.0))); (t169586 * num(get(d_74155, NM(524), SITE(111178)))); }))); }); (num(t169588) / num(get(self, NM(2916), SITE(111179)))); }));
}
// key2 98648
Value w12320(const Call& c) { (void)c;     Value q2_74302 = c[0]; 
return ({ const Value t169844 = ({ const Value t169842 = listed({get(q2_74302, NM(297), SITE(111339)), get(q2_74302, NM(598), SITE(111340)), get(q2_74302, NM(597), SITE(111341)), get(q2_74302, NM(599), SITE(111342))}); ({ const Value t169843[] = {Value(function(w12321, "", 1, {}, 2))}; invoke(t169842, NM(41), SITE(111343), t169843, uint32_t(1)); }); }); invoke(t169844, NM(42), SITE(111344), nullptr, uint32_t(0)); });
}
// back 104173
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76329 = c[0]; 
(void)({ const Value t174944[] = {P14_76329, ({ const Value t174945[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174945, uint32_t(7)); }), Value(function(w12779, "", 0, {P14_76329}, 2))}; call(G.inside7_3169, undefined, t174944, uint32_t(3)); });
(void)({ const Value t174946[] = {P14_76329, TX(8117)}; call(G.line5_3185, undefined, t174946, uint32_t(2)); });
(void)({ const Value t174947[] = {P14_76329, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8118), Value(true), Value(1.6)}; call(G.lam_5900, undefined, t174947, uint32_t(5)); });
(void)({ const Value t174948 = P14_76329; ({ const Value t174949[] = {({ const Value t174950[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3162, undefined, t174950, uint32_t(5)); }), TX(2304)}; invoke(t174948, NM(154), SITE(115113), t174949, uint32_t(2)); }); });
(void)({ const Value t174951 = P14_76329; ({ const Value t174952[] = {TX(1405), ({ const Value t174953[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3162, undefined, t174953, uint32_t(5)); })}; invoke(t174951, NM(217), SITE(115114), t174952, uint32_t(2)); }); });
return undefined;
}
// back 104715
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76423 = c[0]; 
(void)({ const Value t175616[] = {P14_76423, TX(8151)}; call(G.line5_3185, undefined, t175616, uint32_t(2)); });
(void)({ const Value t175617[] = {P14_76423, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8036), Value(true), Value(2.4)}; call(G.lam_5900, undefined, t175617, uint32_t(5)); });
(void)({ const Value t175618 = P14_76423; ({ const Value t175619[] = {({ const Value t175620[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_3164, undefined, t175620, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175618, NM(154), SITE(115302), t175619, uint32_t(3)); }); });
(void)({ const Value t175621[] = {P14_76423, Value(77.0)}; call(G.keip_3233, undefined, t175621, uint32_t(2)); });
(void)({ const Value t175622 = P14_76423; ({ const Value t175623[] = {({ const Value t175624[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3162, undefined, t175624, uint32_t(5)); }), TX(2304)}; invoke(t175622, NM(154), SITE(115303), t175623, uint32_t(2)); }); });
(void)({ const Value t175625 = P14_76423; ({ const Value t175626[] = {TX(1405), ({ const Value t175627[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3162, undefined, t175627, uint32_t(5)); })}; invoke(t175625, NM(217), SITE(115304), t175626, uint32_t(2)); }); });
(void)({ const Value t175628 = P14_76423; ({ const Value t175629[] = {({ const Value t175630[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3162, undefined, t175630, uint32_t(5)); }), TX(8035)}; invoke(t175628, NM(169), SITE(115305), t175629, uint32_t(2)); }); });
return undefined;
}
// lamps 105570
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76565 = c[0]; 
(void)({ Value t176352 = ({ const Value t176351[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3161, undefined, t176351, uint32_t(4)); }); f4036(P15_76565, t176352, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t176353 = P15_76565; ({ const Value t176354[] = {TX(1711), ({ const Value t176355[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t176355, uint32_t(4)); })}; invoke(t176353, NM(217), SITE(115516), t176354, uint32_t(2)); }); });
return undefined;
}
// ustape 105744
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76602 = c[0]; Value x_76603 = c[1]; Value y02_76604 = c[2]; Value y12_76605 = c[3]; 
{ double q2_76606 = 0.0;
for (; ({ double t176533 = q2_76606; (t176533 < (num(x_76603) - 14.0)); }); (void)(q2_76606 = (q2_76606 + 30.0))) {
{
(void)({ const Value t176534 = P14_76602; ({ const Value t176535[] = {({ const Value t176536[] = {Value(({ double t176537 = q2_76606; (t176537 + (truthy(q2_76606) ? 0.0 : 1.0)); })), y02_76604, Value((q2_76606 + 15.0)), add(y02_76604, Value(5.0))}; call(G.bx_3162, undefined, t176536, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t176534, NM(169), SITE(115578), t176535, uint32_t(2)); }); });
(void)({ const Value t176538 = P14_76602; ({ const Value t176539[] = {({ const Value t176540[] = {Value((q2_76606 + 15.0)), y02_76604, Value(Jmin((q2_76606 + 30.0), num(x_76603))), add(y02_76604, Value(5.0))}; call(G.bx_3162, undefined, t176540, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t176538, NM(169), SITE(115579), t176539, uint32_t(2)); }); });
}
} }
(void)({ const Value t176541 = P14_76602; ({ const Value t176542[] = {({ const Value t176543[] = {Value((num(x_76603) - 26.0)), Value((num(y12_76605) - 5.0)), x_76603, y12_76605}; call(G.bx_3162, undefined, t176543, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176541, NM(169), SITE(115580), t176542, uint32_t(3)); }); });
(void)({ const Value t176544 = P14_76602; ({ const Value t176545[] = {({ const Value t176546[] = {Value((num(x_76603) - 5.0)), Value((num(y12_76605) - 28.0)), x_76603, Value((num(y12_76605) - 5.0))}; call(G.bx_3162, undefined, t176546, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176544, NM(169), SITE(115581), t176545, uint32_t(3)); }); });
return undefined;
}
// leg 106381
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76725 = c[0]; Value h4_76726 = c[1]; Value k_76727 = c[2]; Value f3_76728 = c[3]; Value col_76729 = c[4]; Value t177237 = c[5]; if (t177237.undef()) t177237 = Value(15.0); Value w_76730 = t177237; Value t177238 = c[6]; if (t177238.undef()) t177238 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_76731 = t177238; 
(void)({ const Value t177239 = P14_76725; ({ const Value t177240[] = {glue({TX(2295), element(f3_76728, 0.0), TX(25), add(element(f3_76728, 1.0), Value(5.0)), TX(2296), element(k_76727, 0.0), TX(25), element(k_76727, 1.0)}), Value((num(w_76730) * 0.82)), col_76729, Value(1.0)}; invoke(t177239, NM(1709), SITE(115799), t177240, uint32_t(4)); }); });
(void)({ const Value t177241 = P14_76725; ({ const Value t177242[] = {glue({TX(2295), element(h4_76726, 0.0), TX(25), element(h4_76726, 1.0), TX(2296), element(k_76727, 0.0), TX(25), element(k_76727, 1.0)}), w_76730, col_76729, Value(1.0)}; invoke(t177241, NM(1709), SITE(115800), t177242, uint32_t(4)); }); });
(void)({ const Value t177243 = P14_76725; ({ const Value t177244[] = {glue({TX(2295), ({ Value t177245 = element(f3_76728, 0.0); add(t177245, Value((num(w_76730) * 0.2))); }), TX(25), add(element(f3_76728, 1.0), Value(6.0)), TX(2296), ({ Value t177246 = element(k_76727, 0.0); add(t177246, Value((num(w_76730) * 0.22))); }), TX(25), element(k_76727, 1.0), TX(2296), ({ Value t177247 = element(h4_76726, 0.0); add(t177247, Value((num(w_76730) * 0.2))); }), TX(25), add(element(h4_76726, 1.0), Value(2.0))}), Value((num(w_76730) * 0.3)), TX(1408), Value(0.22)}; invoke(t177243, NM(1709), SITE(115801), t177244, uint32_t(4)); }); });
(void)({ const Value t177248 = P14_76725; ({ const Value t177249[] = {({ const Value t177250[] = {Value((num(element(f3_76728, 0.0)) - 5.0)), Value((num(element(f3_76728, 1.0)) - 4.0)), add(element(f3_76728, 0.0), Value(6.0)), add(element(f3_76728, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3162, undefined, t177250, uint32_t(5)); }), shoe_76731}; invoke(t177248, NM(169), SITE(115802), t177249, uint32_t(2)); }); });
return undefined;
}
// function 106698
Value w12968(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76796 = c.fn->held_()[0]; const Value s2_76798 = c.fn->held_()[1];  const Value t177741 = listOf(c[0]); Value x_76799 = element(t177741, 0.0); Value y_76800 = element(t177741, 1.0); Value t177742 = element(t177741, 2.0); if (t177742.undef()) t177742 = Value(0.0); Value c2_76801 = t177742; 
if (truthy(get(get(P14_76796, NM(80), SITE(115980)), NM(514), SITE(115981)))) {
return undefined;
}
Value d_76802 = glue({TX(2295), ({ const Value t177743[] = {Value((num(x_76799) - (20.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177743, uint32_t(1)); }), TX(25), ({ const Value t177744[] = {Value((num(y_76800) - (44.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177744, uint32_t(1)); }), TX(2312), ({ const Value t177745[] = {Value((num(x_76799) - (21.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177745, uint32_t(1)); }), TX(25), ({ const Value t177746[] = {Value((num(y_76800) - (20.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177746, uint32_t(1)); }), TX(183), ({ const Value t177747[] = {Value((num(x_76799) - (10.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177747, uint32_t(1)); }), TX(25), ({ const Value t177748[] = {Value((num(y_76800) - (16.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177748, uint32_t(1)); }), TX(183), x_76799, TX(25), ({ const Value t177749[] = {Value((num(y_76800) - (15.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177749, uint32_t(1)); }), TX(2312), ({ const Value t177750[] = {add(x_76799, Value((10.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177750, uint32_t(1)); }), TX(25), ({ const Value t177751[] = {Value((num(y_76800) - (16.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177751, uint32_t(1)); }), TX(183), ({ const Value t177752[] = {add(x_76799, Value((21.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177752, uint32_t(1)); }), TX(25), ({ const Value t177753[] = {Value((num(y_76800) - (20.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177753, uint32_t(1)); }), TX(183), ({ const Value t177754[] = {add(x_76799, Value((20.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177754, uint32_t(1)); }), TX(25), ({ const Value t177755[] = {Value((num(y_76800) - (44.0 * num(s2_76798))))}; call(G.N4_3159, undefined, t177755, uint32_t(1)); }), TX(2297)});
(void)({ const Value t177756 = P14_76796; ({ const Value t177757[] = {d_76802, ({ Value t177758 = G.COATS22_3274; element(t177758, Jmod(num(c2_76801), 5.0)); })}; invoke(t177756, NM(154), SITE(115982), t177757, uint32_t(2)); }); });
(void)({ const Value t177759 = P14_76796; ({ const Value t177760[] = {({ const Value t177761[] = {x_76799, y_76800, Value((7.8 * num(s2_76798))), Value((10.0 * num(s2_76798)))}; call(G.ov_3163, undefined, t177761, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t177759, NM(154), SITE(115983), t177760, uint32_t(2)); }); });
(void)({ const Value t177762 = P14_76796; ({ const Value t177763[] = {d_76802, Value((num(y_76800) - (44.0 * num(s2_76798)))), Value((num(y_76800) - (14.0 * num(s2_76798)))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177762, NM(192), SITE(115984), t177763, uint32_t(4)); }); });
return undefined;
}
// first 106797
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76815 = c[0]; Value back4_76816 = c[1]; 
Value r_76817 = ({ const Value t177885[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t177885, uint32_t(7)); });
if (truthy(back4_76816)) {
{
(void)({ const Value t177886 = P14_76815; ({ const Value t177887[] = {({ const Value t177888[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177888, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t177886, NM(154), SITE(116030), t177887, uint32_t(2)); }); });
(void)({ const Value t177889 = P14_76815; ({ const Value t177890[] = {({ const Value t177891[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_3164, undefined, t177891, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t177889, NM(154), SITE(116031), t177890, uint32_t(3)); }); });
(void)({ const Value t177892[] = {P14_76815, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3275, undefined, t177892, uint32_t(3)); });
(void)({ const Value t177893 = P14_76815; ({ const Value t177894[] = {({ const Value t177895[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177895, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t177893, NM(169), SITE(116032), t177894, uint32_t(2)); }); });
(void)({ const Value t177896[] = {P14_76815, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3275, undefined, t177896, uint32_t(3)); });
(void)({ const Value t177897[] = {P14_76815, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3275, undefined, t177897, uint32_t(3)); });
for (Walk t177898(listed({Value(142.0), Value(168.0)})); t177898.next();) { Value y_76818 = t177898.now();
(void)({ const Value t177899 = P14_76815; ({ const Value t177900[] = {glue({TX(8303), y_76818, TX(8304), y_76818}), Value(2.0), TX(2336), Value(0.9)}; invoke(t177899, NM(1709), SITE(116033), t177900, uint32_t(4)); }); });
}
}
}
(void)({ const Value t177901 = P14_76815; ({ const Value t177902[] = {({ const Value t177903[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3162, undefined, t177903, uint32_t(5)); }), TX(1430)}; invoke(t177901, NM(169), SITE(116034), t177902, uint32_t(2)); }); });
(void)({ const Value t177904 = P14_76815; ({ const Value t177905[] = {TX(8305), Value(1.0), TX(1408), Value(0.4)}; invoke(t177904, NM(1709), SITE(116035), t177905, uint32_t(4)); }); });
(void)({ const Value t177906 = P14_76815; ({ const Value t177907[] = {r_76817, TX(1430)}; invoke(t177906, NM(154), SITE(116036), t177907, uint32_t(2)); }); });
(void)({ const Value t177908 = P14_76815; ({ const Value t177909[] = {r_76817, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177908, NM(192), SITE(116037), t177909, uint32_t(4)); }); });
(void)({ const Value t177910 = P14_76815; ({ const Value t177911[] = {r_76817, Value(0.6), TX(2299), Value(0.7)}; invoke(t177910, NM(156), SITE(116038), t177911, uint32_t(4)); }); });
(void)({ const Value t177912 = P14_76815; ({ const Value t177913[] = {({ const Value t177914[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3162, undefined, t177914, uint32_t(5)); }), TX(2349)}; invoke(t177912, NM(154), SITE(116039), t177913, uint32_t(2)); }); });
{ double x_76819 = 10.0;
for (; (x_76819 < 80.0); (void)(x_76819 = (x_76819 + 14.0))) {
(void)({ const Value t177916 = P14_76815; ({ const Value t177917[] = {({ const Value t177918[] = {Value(x_76819), Value(209.0), Value(2.4)}; call(G.ov_3163, undefined, t177918, uint32_t(3)); }), ((Jmod(x_76819, 28.0) == 10.0) ? TX(1410) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t177916, NM(169), SITE(116040), t177917, uint32_t(2)); }); });
} }
return undefined;
}
// front 107104
Value w12996(const Call& c) { (void)c;     Value P14_76870 = c[0]; 
(void)f4088(P14_76870, 1.0);
return undefined;
}
// bonnet 111299
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77936 = c[0]; 
(void)({ const Value t186244[] = {P14_77936, get(get(P14_77936, NM(80), SITE(118833)), NM(1025), SITE(118834)), Value(function(w13212, "", 0, {P14_77936}, 2))}; call(G.dress5_3326, undefined, t186244, uint32_t(3)); });
return undefined;
}
// front 111936
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78042 = c[0]; 
Value c2_78043 = ({ const Value t187518[] = {P14_78042}; call(G.under4_3345, undefined, t187518, uint32_t(1)); });
(void)({ const Value t187519 = P14_78042; ({ const Value t187520[] = {({ const Value t187521[] = {TX(10019)}; call(G.shut_3318, undefined, t187521, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t187519, NM(154), SITE(119252), t187520, uint32_t(2)); }); });
(void)({ const Value t187522[] = {P14_78042, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3335, undefined, t187522, uint32_t(2)); });
(void)({ const Value t187523[] = {P14_78042, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187523, uint32_t(3)); });
(void)({ const Value t187524[] = {P14_78042, ({ const Value t187525[] = {TX(10020)}; call(G.half2_3316, undefined, t187525, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3336, undefined, t187524, uint32_t(4)); });
(void)({ const Value t187526[] = {P14_78042, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187526, uint32_t(2)); });
Value t_78044 = ({ const Value t187527[] = {TX(10021)}; call(G.half2_3316, undefined, t187527, uint32_t(1)); });
(void)({ const Value t187528 = P14_78042; ({ const Value t187529[] = {t_78044}; invoke(t187528, NM(154), SITE(119253), t187529, uint32_t(1)); }); });
(void)({ const Value t187530 = P14_78042; ({ const Value t187531[] = {t_78044, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187530, NM(192), SITE(119254), t187531, uint32_t(4)); }); });
(void)({ const Value t187532[] = {P14_78042, Value(121.6), Value(1.0)}; call(G.hat2_3338, undefined, t187532, uint32_t(3)); });
(void)({ const Value t187533[] = {P14_78042, TX(10022), Value(3.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187533, uint32_t(5)); });
(void)({ const Value t187534[] = {P14_78042, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187534, uint32_t(3)); });
Value l_78045 = ({ const Value t187535[] = {TX(10023)}; call(G.half2_3316, undefined, t187535, uint32_t(1)); });
(void)({ const Value t187536 = P14_78042; ({ const Value t187537[] = {l_78045, c2_78043}; invoke(t187536, NM(154), SITE(119255), t187537, uint32_t(2)); }); });
(void)({ const Value t187538 = P14_78042; ({ const Value t187539[] = {l_78045, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t187538, NM(192), SITE(119256), t187539, uint32_t(4)); }); });
(void)({ const Value t187540 = P14_78042; ({ const Value t187541[] = {l_78045, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.16), TX(1408), Value(0.05)}), listed({Value(0.84), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187540, NM(1708), SITE(119257), t187541, uint32_t(4)); }); });
(void)({ const Value t187542 = P14_78042; ({ const Value t187543[] = {l_78045, Value(0.45), TX(1408), Value(0.55)}; invoke(t187542, NM(156), SITE(119258), t187543, uint32_t(4)); }); });
(void)({ const Value t187544 = P14_78042; ({ const Value t187545[] = {({ const Value t187546[] = {TX(10024)}; call(G.shut_3318, undefined, t187546, uint32_t(1)); }), TX(1430)}; invoke(t187544, NM(169), SITE(119259), t187545, uint32_t(2)); }); });
(void)({ const Value t187547 = P14_78042; ({ const Value t187548[] = {({ const Value t187549[] = {TX(10025)}; call(G.shut_3318, undefined, t187549, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t187547, NM(169), SITE(119260), t187548, uint32_t(3)); }); });
(void)({ const Value t187550 = P14_78042; ({ const Value t187551[] = {({ const Value t187552[] = {TX(10026)}; call(G.half2_3316, undefined, t187552, uint32_t(1)); }), TX(1408)}; invoke(t187550, NM(154), SITE(119261), t187551, uint32_t(2)); }); });
{ double y_78050 = 36.0;
for (; (y_78050 < 66.0); (void)(y_78050 = (y_78050 + 2.6))) {
(void)({ const Value t187554 = P14_78042; ({ const Value t187555[] = {glue({TX(10027), ({ const Value t187556[] = {Value(y_78050)}; call(G.R_3312, undefined, t187556, uint32_t(1)); }), TX(10028)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t187554, NM(156), SITE(119262), t187555, uint32_t(4)); }); });
} }
for (Walk t187557(listed({listed({TX(10029), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10030), Value(4.4), TX(2317)})})); t187557.next();) { const Value t187558 = listOf(t187557.now()); Value d_78051 = element(t187558, 0.0); Value w_78052 = element(t187558, 1.0); Value q2_78053 = element(t187558, 2.0);
{
(void)({ const Value t187559 = P14_78042; ({ const Value t187560[] = {d_78051, add(w_78052, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187559, NM(1709), SITE(119263), t187560, uint32_t(4)); }); });
(void)({ const Value t187561 = P14_78042; ({ const Value t187562[] = {d_78051, w_78052, q2_78053, Value(1.0)}; invoke(t187561, NM(1709), SITE(119264), t187562, uint32_t(4)); }); });
(void)({ const Value t187563 = P14_78042; ({ const Value t187564[] = {d_78051, Value((num(w_78052) * 0.25)), TX(1551), Value(0.45)}; invoke(t187563, NM(1709), SITE(119265), t187564, uint32_t(4)); }); });
}
}
(void)({ const Value t187565[] = {P14_78042, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t187565, uint32_t(3)); });
(void)({ const Value t187566 = P14_78042; ({ const Value t187567[] = {TX(10031), Value(0.9), TX(2317), Value(0.9)}; invoke(t187566, NM(1709), SITE(119266), t187567, uint32_t(4)); }); });
(void)({ const Value t187568 = P14_78042; ({ const Value t187569[] = {({ const Value t187570[] = {TX(10032)}; call(G.shut_3318, undefined, t187570, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187568, NM(169), SITE(119267), t187569, uint32_t(2)); }); });
(void)({ const Value t187571 = P14_78042; ({ const Value t187572[] = {({ const Value t187573[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3320, undefined, t187573, uint32_t(3)); }), TX(2317)}; invoke(t187571, NM(169), SITE(119268), t187572, uint32_t(2)); }); });
Value g_78046 = ({ const Value t187574[] = {TX(10033)}; call(G.half2_3316, undefined, t187574, uint32_t(1)); });
(void)({ const Value t187575 = P14_78042; ({ const Value t187576[] = {g_78046}; invoke(t187575, NM(154), SITE(119269), t187576, uint32_t(1)); }); });
(void)({ const Value t187577 = P14_78042; ({ const Value t187578[] = {g_78046, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187577, NM(192), SITE(119270), t187578, uint32_t(4)); }); });
(void)({ const Value t187579 = P14_78042; ({ const Value t187580[] = {g_78046, Value(0.4), TX(2299), Value(0.8)}; invoke(t187579, NM(156), SITE(119271), t187580, uint32_t(4)); }); });
(void)({ const Value t187581 = P14_78042; ({ const Value t187582[] = {({ const Value t187583[] = {TX(10034)}; call(G.run4_3319, undefined, t187583, uint32_t(1)); }), Value(1.4), TX(1430), Value(1.0)}; invoke(t187581, NM(1709), SITE(119272), t187582, uint32_t(4)); }); });
Value n3_78047 = ({ const Value t187584[] = {TX(10035)}; call(G.half2_3316, undefined, t187584, uint32_t(1)); });
(void)({ const Value t187585 = P14_78042; ({ const Value t187586[] = {n3_78047}; invoke(t187585, NM(154), SITE(119273), t187586, uint32_t(1)); }); });
(void)({ const Value t187587 = P14_78042; ({ const Value t187588[] = {n3_78047, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187587, NM(192), SITE(119274), t187588, uint32_t(4)); }); });
(void)({ const Value t187589 = P14_78042; ({ const Value t187590[] = {n3_78047, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t187589, NM(1708), SITE(119275), t187590, uint32_t(4)); }); });
(void)({ const Value t187591 = P14_78042; ({ const Value t187592[] = {n3_78047, Value(0.45), TX(2299), Value(0.8)}; invoke(t187591, NM(156), SITE(119276), t187592, uint32_t(4)); }); });
Value m3_78048 = ({ const Value t187593[] = {TX(10036)}; call(G.half2_3316, undefined, t187593, uint32_t(1)); });
(void)({ const Value t187594 = P14_78042; ({ const Value t187595[] = {m3_78048, TX(1408)}; invoke(t187594, NM(154), SITE(119277), t187595, uint32_t(2)); }); });
(void)({ const Value t187596 = P14_78042; ({ const Value t187597[] = {({ const Value t187598[] = {TX(10037)}; call(G.half2_3316, undefined, t187598, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187596, NM(154), SITE(119278), t187597, uint32_t(2)); }); });
(void)({ const Value t187599 = P14_78042; ({ const Value t187600[] = {TX(10038), Value(0.5), TX(1408), Value(0.9)}; invoke(t187599, NM(156), SITE(119279), t187600, uint32_t(4)); }); });
(void)({ const Value t187601 = P14_78042; ({ const Value t187602[] = {({ const Value t187603[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3320, undefined, t187603, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t187601, NM(169), SITE(119280), t187602, uint32_t(2)); }); });
(void)({ const Value t187604 = P14_78042; ({ const Value t187605[] = {TX(166), ({ const Value t187606[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3320, undefined, t187606, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t187604, NM(217), SITE(119281), t187605, uint32_t(3)); }); });
(void)({ const Value t187607 = P14_78042; ({ const Value t187608[] = {TX(8011), ({ const Value t187609[] = {TX(10039)}; call(G.shut_3318, undefined, t187609, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t187607, NM(217), SITE(119282), t187608, uint32_t(3)); }); });
Value s2_78049 = ({ const Value t187610[] = {TX(10040)}; call(G.half2_3316, undefined, t187610, uint32_t(1)); });
(void)({ const Value t187611 = P14_78042; ({ const Value t187612[] = {s2_78049, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t187611, NM(154), SITE(119283), t187612, uint32_t(3)); }); });
(void)({ const Value t187613 = P14_78042; ({ const Value t187614[] = {s2_78049, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187613, NM(192), SITE(119284), t187614, uint32_t(4)); }); });
(void)({ const Value t187615 = P14_78042; ({ const Value t187616[] = {s2_78049, Value(0.4), TX(1408), Value(0.6)}; invoke(t187615, NM(156), SITE(119285), t187616, uint32_t(4)); }); });
(void)({ const Value t187617 = P14_78042; ({ const Value t187618[] = {TX(10041), Value(1.8), TX(1408), Value(1.0)}; invoke(t187617, NM(1709), SITE(119286), t187618, uint32_t(4)); }); });
(void)({ const Value t187619 = P14_78042; ({ const Value t187620[] = {({ const Value t187621[] = {TX(10042)}; call(G.shut_3318, undefined, t187621, uint32_t(1)); }), TX(1408)}; invoke(t187619, NM(169), SITE(119287), t187620, uint32_t(2)); }); });
(void)({ const Value t187622 = P14_78042; ({ const Value t187623[] = {({ const Value t187624[] = {TX(10042)}; call(G.shut_3318, undefined, t187624, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187622, NM(1710), SITE(119288), t187623, uint32_t(4)); }); });
(void)({ const Value t187625 = P14_78042; ({ const Value t187626[] = {TX(1711), ({ const Value t187627[] = {TX(10043)}; call(G.shut_3318, undefined, t187627, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t187625, NM(217), SITE(119289), t187626, uint32_t(3)); }); });
return undefined;
}
// front 113776
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78464 = c[0]; 
Value D9_78465 = ({ const Value t190628[] = {G.F23_3395}; call(G.sym_3368, undefined, t190628, uint32_t(1)); }); Value T4_78466 = (truthy(get(get(P14_78464, NM(80), SITE(120460)), NM(1025), SITE(120461))) ? TX(2349) : TX(1430));
(void)({ const Value t190629 = P14_78464; ({ const Value t190630[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t190629, NM(513), SITE(120462), t190630, uint32_t(3)); }); });
Value W6_78468 = TX(10684);
(void)({ const Value t190631 = P14_78464; ({ const Value t190632[] = {W6_78468, TX(1430)}; invoke(t190631, NM(154), SITE(120463), t190632, uint32_t(2)); }); });
(void)({ const Value t190633 = P14_78464; ({ const Value t190634[] = {W6_78468, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190633, NM(192), SITE(120464), t190634, uint32_t(4)); }); });
(void)({ const Value t190635 = P14_78464; ({ const Value t190636[] = {W6_78468, Value(0.4), TX(2299), Value(0.7)}; invoke(t190635, NM(156), SITE(120465), t190636, uint32_t(4)); }); });
(void)({ const Value t190637 = P14_78464; ({ const Value t190638[] = {D9_78465, T4_78466}; invoke(t190637, NM(154), SITE(120466), t190638, uint32_t(2)); }); });
(void)f13312(D9_78465, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_78464);
(void)({ const Value t190639 = P14_78464; ({ const Value t190640[] = {TX(10685), TX(1430)}; invoke(t190639, NM(169), SITE(120467), t190640, uint32_t(2)); }); });
(void)({ const Value t190641 = P14_78464; ({ const Value t190642[] = {TX(10685), TX(1400), Value(0.35)}; invoke(t190641, NM(169), SITE(120468), t190642, uint32_t(3)); }); });
Value S37_78469 = TX(10686);
(void)({ const Value t190643 = P14_78464; ({ const Value t190644[] = {TX(10687), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t190643, NM(169), SITE(120469), t190644, uint32_t(2)); }); });
(void)({ const Value t190645[] = {P14_78464, S37_78469, TX(10688), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3375, undefined, t190645, uint32_t(6)); });
Value V3_78470 = TX(10689);
(void)({ const Value t190646 = P14_78464; ({ const Value t190647[] = {V3_78470, TX(1430)}; invoke(t190646, NM(154), SITE(120470), t190647, uint32_t(2)); }); });
(void)({ const Value t190648 = P14_78464; ({ const Value t190649[] = {V3_78470, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190648, NM(192), SITE(120471), t190649, uint32_t(4)); }); });
(void)({ const Value t190650 = P14_78464; ({ const Value t190651[] = {TX(10690), Value(0.8), TX(1408), Value(1.0)}; invoke(t190650, NM(156), SITE(120472), t190651, uint32_t(4)); }); });
(void)({ const Value t190652 = P14_78464; ({ const Value t190653[] = {TX(10691), Value(0.8), TX(1408), Value(0.9)}; invoke(t190652, NM(1709), SITE(120473), t190653, uint32_t(4)); }); });
for (Walk t190654(listed({Value(16.0), Value(34.0)})); t190654.next();) { Value x_78482 = t190654.now();
(void)({ const Value t190655 = P14_78464; ({ const Value t190656[] = {({ const Value t190657[] = {x_78482, Value((less(x_78482, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t190657, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t190655, NM(169), SITE(120474), t190656, uint32_t(3)); }); });
}
Value N8_78471 = TX(10692);
(void)({ const Value t190658 = P14_78464; ({ const Value t190659[] = {N8_78471, TX(1430)}; invoke(t190658, NM(154), SITE(120475), t190659, uint32_t(2)); }); });
(void)({ const Value t190660 = P14_78464; ({ const Value t190661[] = {N8_78471, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190660, NM(192), SITE(120476), t190661, uint32_t(4)); }); });
(void)({ const Value t190662 = P14_78464; ({ const Value t190663[] = {TX(10693), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190662, NM(154), SITE(120477), t190663, uint32_t(2)); }); });
for (Walk t190664(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t190664.next();) { const Value t190665 = listOf(t190664.now()); Value x_78483 = element(t190665, 0.0); Value y_78484 = element(t190665, 1.0); Value u_78485 = element(t190665, 2.0); Value v_78486 = element(t190665, 3.0); Value n3_78487 = element(t190665, 4.0);
{ double i_78488 = 0.0;
for (; less(Value(i_78488), n3_78487, 0); (i_78488 = (i_78488 + 1.0))) {
{
double q2_78489 = (i_78488 / num(n3_78487)); double z_78490 = ((i_78488 + 0.62) / num(n3_78487));
(void)({ const Value t190667 = P14_78464; ({ const Value t190668[] = {glue({TX(2295), add(x_78483, Value(((num(u_78485) - num(x_78483)) * q2_78489))), TX(25), add(y_78484, Value(((num(v_78486) - num(y_78484)) * q2_78489))), TX(2296), add(x_78483, Value(((num(u_78485) - num(x_78483)) * z_78490))), TX(25), add(y_78484, Value(((num(v_78486) - num(y_78484)) * z_78490)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190667, NM(1709), SITE(120478), t190668, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t190669 = P14_78464; ({ const Value t190670[] = {TX(10694), Value(0.5), TX(1408), Value(0.35)}; invoke(t190669, NM(1709), SITE(120479), t190670, uint32_t(4)); }); });
(void)f13312(TX(10695), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_78464);
(void)({ const Value t190671 = P14_78464; ({ const Value t190672[] = {TX(10696), TX(1408), Value(0.85)}; invoke(t190671, NM(169), SITE(120480), t190672, uint32_t(3)); }); });
Value L2_78472 = TX(10697);
(void)({ const Value t190673 = P14_78464; ({ const Value t190674[] = {L2_78472, TX(1408)}; invoke(t190673, NM(169), SITE(120481), t190674, uint32_t(2)); }); });
(void)({ const Value t190675 = P14_78464; ({ const Value t190676[] = {TX(10698), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t190675, NM(169), SITE(120482), t190676, uint32_t(2)); }); });
(void)({ const Value t190677 = P14_78464; ({ const Value t190678[] = {TX(10698), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.14)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t190677, NM(1710), SITE(120483), t190678, uint32_t(4)); }); });
for (Walk t190679(listed({Value(73.0), Value(88.4)})); t190679.next();) { Value x_78491 = t190679.now();
{
(void)({ const Value t190680 = P14_78464; ({ const Value t190681[] = {({ const Value t190682[] = {x_78491, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3370, undefined, t190682, uint32_t(4)); }), TX(2318)}; invoke(t190680, NM(169), SITE(120484), t190681, uint32_t(2)); }); });
(void)({ const Value t190683 = P14_78464; ({ const Value t190684[] = {TX(166), ({ const Value t190685[] = {x_78491, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3370, undefined, t190685, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t190683, NM(217), SITE(120485), t190684, uint32_t(3)); }); });
(void)({ const Value t190686 = P14_78464; ({ const Value t190687[] = {glue({TX(2295), Value((num(x_78491) - 3.0)), TX(25), Value(31.2), TX(10699), x_78491, TX(10700), add(x_78491, Value(3.0)), TX(10701)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190686, NM(1709), SITE(120486), t190687, uint32_t(4)); }); });
}
}
(void)({ const Value t190688 = P14_78464; ({ const Value t190689[] = {TX(1711), ({ const Value t190690[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3370, undefined, t190690, uint32_t(4)); })}; invoke(t190688, NM(217), SITE(120487), t190689, uint32_t(2)); }); });
(void)({ const Value t190691 = P14_78464; ({ const Value t190692[] = {L2_78472, Value(0.4), TX(1408), Value(0.8)}; invoke(t190691, NM(1709), SITE(120488), t190692, uint32_t(4)); }); });
for (Walk t190693(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t190693.next();) { const Value t190694 = listOf(t190693.now()); Value x_78492 = element(t190694, 0.0); Value y_78493 = element(t190694, 1.0);
(void)({ const Value t190695 = P14_78464; ({ const Value t190696[] = {({ const Value t190697[] = {x_78492, y_78493, Value(0.7)}; call(G.ell_3370, undefined, t190697, uint32_t(3)); }), TX(2336)}; invoke(t190695, NM(169), SITE(120489), t190696, uint32_t(2)); }); });
}
Value M6_78473 = TX(10702);
(void)({ const Value t190698 = P14_78464; ({ const Value t190699[] = {M6_78473, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t190698, NM(154), SITE(120490), t190699, uint32_t(2)); }); });
(void)({ const Value t190700 = P14_78464; ({ const Value t190701[] = {M6_78473, Value(0.4), TX(1408), Value(0.8)}; invoke(t190700, NM(156), SITE(120491), t190701, uint32_t(4)); }); });
(void)({ const Value t190702 = P14_78464; ({ const Value t190703[] = {TX(10703), TX(1408)}; invoke(t190702, NM(169), SITE(120492), t190703, uint32_t(2)); }); });
for (Walk t190704(listed({Value(11.6), Value(14.0)})); t190704.next();) { Value y_78494 = t190704.now();
(void)({ const Value t190705 = P14_78464; ({ const Value t190706[] = {glue({TX(10704), y_78494, TX(10705), add(y_78494, Value(0.3))}), Value(0.3), TX(2318), Value(0.5)}; invoke(t190705, NM(1709), SITE(120493), t190706, uint32_t(4)); }); });
}
(void)({ const Value t190707 = P14_78464; ({ const Value t190708[] = {TX(10706), TX(1408)}; invoke(t190707, NM(154), SITE(120494), t190708, uint32_t(2)); }); });
(void)({ const Value t190709 = P14_78464; ({ const Value t190710[] = {TX(10707), Value(0.4), TX(2318), Value(0.6)}; invoke(t190709, NM(156), SITE(120495), t190710, uint32_t(4)); }); });
(void)({ const Value t190711 = P14_78464; ({ const Value t190712[] = {TX(10708), TX(1430)}; invoke(t190711, NM(169), SITE(120496), t190712, uint32_t(2)); }); });
(void)({ const Value t190713 = P14_78464; ({ const Value t190714[] = {TX(10709), TX(1400), Value(0.5)}; invoke(t190713, NM(169), SITE(120497), t190714, uint32_t(3)); }); });
Value G14_78474 = TX(10710);
(void)({ const Value t190715 = P14_78464; ({ const Value t190716[] = {G14_78474, TX(1430)}; invoke(t190715, NM(169), SITE(120498), t190716, uint32_t(2)); }); });
(void)({ const Value t190717 = P14_78464; ({ const Value t190718[] = {G14_78474, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190717, NM(1710), SITE(120499), t190718, uint32_t(4)); }); });
(void)({ const Value t190719 = P14_78464; ({ const Value t190720[] = {G14_78474, Value(0.35), TX(2299), Value(0.6)}; invoke(t190719, NM(1709), SITE(120500), t190720, uint32_t(4)); }); });
return undefined;
}
// draw 114786
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78772 = c[0]; 
Value c2_78773 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_78774 = TX(11019);
(void)({ const Value t192428 = P14_78772; ({ const Value t192429[] = {d_78774, c2_78773}; invoke(t192428, NM(154), SITE(121140), t192429, uint32_t(2)); }); });
(void)({ const Value t192430 = P14_78772; ({ const Value t192431[] = {d_78774, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t192430, NM(192), SITE(121141), t192431, uint32_t(4)); }); });
(void)({ const Value t192432 = P14_78772; ({ const Value t192433[] = {d_78774, Value(0.4), TX(1408), Value(0.8)}; invoke(t192432, NM(156), SITE(121142), t192433, uint32_t(4)); }); });
(void)({ const Value t192434 = P14_78772; ({ const Value t192435[] = {({ const Value t192436[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192436, uint32_t(3)); }), TX(1408)}; invoke(t192434, NM(154), SITE(121143), t192435, uint32_t(2)); }); });
(void)({ const Value t192437 = P14_78772; ({ const Value t192438[] = {({ const Value t192439[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192439, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t192437, NM(156), SITE(121144), t192438, uint32_t(4)); }); });
(void)({ const Value t192440[] = {P14_78772, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3413, undefined, t192440, uint32_t(5)); });
(void)({ const Value t192441 = P14_78772; ({ const Value t192442[] = {({ const Value t192443[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192443, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t192441, NM(154), SITE(121145), t192442, uint32_t(2)); }); });
(void)({ const Value t192444 = P14_78772; ({ const Value t192445[] = {({ const Value t192446[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192446, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t192444, NM(192), SITE(121146), t192445, uint32_t(4)); }); });
(void)({ const Value t192447 = P14_78772; ({ const Value t192448[] = {({ const Value t192449[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192449, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192447, NM(156), SITE(121147), t192448, uint32_t(4)); }); });
return undefined;
}
// front 114862
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78784 = c[0]; 
(void)({ const Value t192559 = P14_78784; ({ const Value t192560[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t192559, NM(513), SITE(121192), t192560, uint32_t(3)); }); });
(void)({ const Value t192561 = P14_78784; ({ const Value t192562[] = {TX(11040), TX(1408)}; invoke(t192561, NM(154), SITE(121193), t192562, uint32_t(2)); }); });
(void)({ const Value t192563 = P14_78784; ({ const Value t192564[] = {TX(11021), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192563, NM(156), SITE(121194), t192564, uint32_t(4)); }); });
(void)({ const Value t192565 = P14_78784; ({ const Value t192566[] = {TX(11041), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192565, NM(169), SITE(121195), t192566, uint32_t(2)); }); });
Value O2_78785 = ({ const Value t192567[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3400, undefined, t192567, uint32_t(1)); });
(void)({ const Value t192568[] = {P14_78784, O2_78785, Value(85.4), Value(111.0), made(SHAPE(1891), {Value(0.4), Value(0.34)})}; call(G.shell3_3404, undefined, t192568, uint32_t(5)); });
(void)({ const Value t192569[] = {P14_78784, ({ const Value t192570[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3400, undefined, t192570, uint32_t(1)); }), ({ const Value t192571[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3400, undefined, t192571, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192569, uint32_t(6)); });
(void)({ const Value t192572 = P14_78784; ({ const Value t192573[] = {TX(11042), TX(1408)}; invoke(t192572, NM(169), SITE(121196), t192573, uint32_t(2)); }); });
(void)({ const Value t192574 = P14_78784; ({ const Value t192575[] = {TX(11043), Value(1.0), TX(1408), Value(1.0)}; invoke(t192574, NM(156), SITE(121197), t192575, uint32_t(4)); }); });
(void)({ const Value t192576[] = {P14_78784, TX(11044), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(0.75), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192576, uint32_t(5)); });
(void)({ const Value t192577 = P14_78784; ({ const Value t192578[] = {TX(11045), Value(0.4), TX(2299), Value(0.4)}; invoke(t192577, NM(1709), SITE(121198), t192578, uint32_t(4)); }); });
(void)({ const Value t192579 = P14_78784; ({ const Value t192580[] = {({ const Value t192581[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3400, undefined, t192581, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1339), Value(0.6)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t192579, NM(192), SITE(121199), t192580, uint32_t(4)); }); });
for (Walk t192582(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t192582.next();) { const Value t192583 = listOf(t192582.now()); Value a2_78787 = element(t192583, 0.0); Value b_78788 = element(t192583, 1.0); Value c2_78789 = element(t192583, 2.0); Value d_78790 = element(t192583, 3.0);
{
(void)({ const Value t192584 = P14_78784; ({ const Value t192585[] = {glue({TX(2295), a2_78787, TX(11046), b_78788, TX(11046), d_78790, TX(11047), c2_78789, TX(11048)}), Value(0.35), TX(2299), Value(0.6)}; invoke(t192584, NM(1709), SITE(121200), t192585, uint32_t(4)); }); });
{ double i_78791 = 0.0;
for (; (i_78791 < 8.0); (i_78791 = (i_78791 + 1.0))) {
{
double y_78792 = (65.4 + (i_78791 * 1.2)); double t_78793 = ((y_78792 - 64.4) / 10.6); Value l_78794 = add(add(a2_78787, Value(((num(c2_78789) - num(a2_78787)) * t_78793))), Value(1.0)); double r_78795 = (num(add(b_78788, Value(((num(d_78790) - num(b_78788)) * t_78793)))) - 1.0);
(void)({ const Value t192587 = P14_78784; ({ const Value t192588[] = {glue({TX(2295), l_78794, TX(25), Value(y_78792), TX(2296), Value(r_78795), TX(25), Value(y_78792)}), Value(0.5), TX(1621), Value(0.8)}; invoke(t192587, NM(1709), SITE(121201), t192588, uint32_t(4)); }); });
(void)({ const Value t192589 = P14_78784; ({ const Value t192590[] = {glue({TX(2295), l_78794, TX(25), Value((y_78792 + 0.5)), TX(2296), Value(r_78795), TX(25), Value((y_78792 + 0.5))}), Value(0.25), TX(1339), Value(0.6)}; invoke(t192589, NM(1709), SITE(121202), t192590, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t192591 = P14_78784; ({ const Value t192592[] = {TX(11049), Value(0.35), TX(2299), Value(0.3)}; invoke(t192591, NM(1709), SITE(121203), t192592, uint32_t(4)); }); });
if (truthy(({ const Value t192594 = get(get(P14_78784, NM(80), SITE(121204)), NM(451), SITE(121205)); !truthy(t192594) ? t192594 : Value(!truthy(({ const Value t192593[] = {P14_78784, TX(166)}; call(G.on2_3406, undefined, t192593, uint32_t(2)); }))); }))) {
(void)({ const Value t192595 = get(get(P14_78784, NM(80), SITE(121206)), NM(451), SITE(121207)); ({ const Value t192596[] = {made(SHAPE(1863), {TX(166), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t192595, NM(5), SITE(121208), t192596, uint32_t(1)); }); });
}
if (truthy(({ const Value t192597[] = {P14_78784, TX(166)}; call(G.on2_3406, undefined, t192597, uint32_t(2)); }))) {
{
(void)({ const Value t192598 = P14_78784; ({ const Value t192599[] = {TX(11050), TX(1400)}; invoke(t192598, NM(169), SITE(121209), t192599, uint32_t(2)); }); });
(void)({ const Value t192600 = P14_78784; ({ const Value t192601[] = {({ const Value t192602[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3402, undefined, t192602, uint32_t(5)); }), TX(1408)}; invoke(t192600, NM(169), SITE(121210), t192601, uint32_t(2)); }); });
(void)({ const Value t192603 = P14_78784; ({ const Value t192604[] = {TX(166), ({ const Value t192605[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3402, undefined, t192605, uint32_t(5)); })}; invoke(t192603, NM(217), SITE(121211), t192604, uint32_t(2)); }); });
}
} else {
{
Value l_78796 = TX(11051);
(void)({ const Value t192606 = P14_78784; ({ const Value t192607[] = {l_78796, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t192606, NM(1710), SITE(121212), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_78784; ({ const Value t192609[] = {l_78796, Value(0.5), TX(2299), Value(0.8)}; invoke(t192608, NM(1709), SITE(121213), t192609, uint32_t(4)); }); });
}
}
(void)({ const Value t192610 = P14_78784; ({ const Value t192611[] = {({ const Value t192612[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t192612, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t192610, NM(192), SITE(121214), t192611, uint32_t(4)); }); });
(void)({ const Value t192613 = P14_78784; ({ const Value t192614[] = {TX(11052), Value(0.6), TX(2299), Value(0.7)}; invoke(t192613, NM(156), SITE(121215), t192614, uint32_t(4)); }); });
(void)({ const Value t192615 = P14_78784; ({ const Value t192616[] = {TX(11053), Value(0.4), TX(2299), Value(0.6)}; invoke(t192615, NM(1709), SITE(121216), t192616, uint32_t(4)); }); });
Value g_78786 = ({ const Value t192617[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3400, undefined, t192617, uint32_t(1)); });
(void)({ const Value t192618 = P14_78784; ({ const Value t192619[] = {g_78786, TX(1408)}; invoke(t192618, NM(154), SITE(121217), t192619, uint32_t(2)); }); });
(void)({ const Value t192620 = P14_78784; ({ const Value t192621[] = {g_78786, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t192620, NM(192), SITE(121218), t192621, uint32_t(4)); }); });
{ double x_78797 = (-35.0);
for (; (x_78797 < 36.0); (void)(x_78797 = (x_78797 + 2.2))) {
(void)({ const Value t192623 = P14_78784; ({ const Value t192624[] = {glue({TX(2295), Value(x_78797), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_78797) - 31.0)) * 1.6))), TX(2296), Value(x_78797), TX(11054)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192623, NM(156), SITE(121219), t192624, uint32_t(4)); }); });
} }
{ double y_78798 = 34.0;
for (; (y_78798 < 48.0); (void)(y_78798 = (y_78798 + 2.0))) {
(void)({ const Value t192626 = P14_78784; ({ const Value t192627[] = {glue({TX(11055), Value(y_78798), TX(11056), Value(y_78798)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192626, NM(156), SITE(121220), t192627, uint32_t(4)); }); });
} }
(void)({ const Value t192628 = P14_78784; ({ const Value t192629[] = {g_78786, Value(0.5), TX(2299), Value(0.7)}; invoke(t192628, NM(156), SITE(121221), t192629, uint32_t(4)); }); });
(void)({ const Value t192630 = P14_78784; ({ const Value t192631[] = {({ const Value t192632[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3402, undefined, t192632, uint32_t(5)); }), TX(1408)}; invoke(t192630, NM(169), SITE(121222), t192631, uint32_t(2)); }); });
(void)({ const Value t192633 = P14_78784; ({ const Value t192634[] = {({ const Value t192635[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192635, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t192633, NM(169), SITE(121223), t192634, uint32_t(2)); }); });
(void)({ const Value t192636 = P14_78784; ({ const Value t192637[] = {({ const Value t192638[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192638, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t192636, NM(1710), SITE(121224), t192637, uint32_t(4)); }); });
{ double x_78799 = 42.8;
for (; (x_78799 < 55.0); (void)(x_78799 = (x_78799 + 1.5))) {
(void)({ const Value t192640 = P14_78784; ({ const Value t192641[] = {glue({TX(2295), Value(x_78799), TX(11057), Value(x_78799), TX(11058)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t192640, NM(1709), SITE(121225), t192641, uint32_t(4)); }); });
} }
(void)({ const Value t192642 = P14_78784; ({ const Value t192643[] = {TX(11059), TX(1408)}; invoke(t192642, NM(169), SITE(121226), t192643, uint32_t(2)); }); });
(void)({ const Value t192644 = P14_78784; ({ const Value t192645[] = {TX(1711), TX(11060), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t192644, NM(217), SITE(121227), t192645, uint32_t(3)); }); });
{ double i_78800 = 0.0;
for (; (i_78800 < 7.0); (i_78800 = (i_78800 + 1.0))) {
(void)({ const Value t192647 = P14_78784; ({ const Value t192648[] = {glue({TX(2295), Value((58.6 + (i_78800 * 1.6))), TX(11002), Value((58.8 + (i_78800 * 1.6))), TX(11061)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192647, NM(1709), SITE(121228), t192648, uint32_t(4)); }); });
} }
(void)({ const Value t192649 = P14_78784; ({ const Value t192650[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t192649, NM(542), SITE(121229), t192650, uint32_t(4)); }); });
return undefined;
}
// rear 116885
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79332 = c[0]; 
Value D9_79333 = ({ const Value t196048[] = {G.B42_3445}; call(G.sym_3368, undefined, t196048, uint32_t(1)); });
(void)({ const Value t196049 = P14_79332; ({ const Value t196050[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t196049, NM(513), SITE(122560), t196050, uint32_t(3)); }); });
(void)({ const Value t196051[] = {P14_79332, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t196051, uint32_t(4)); });
(void)({ const Value t196052 = P14_79332; ({ const Value t196053[] = {D9_79333}; invoke(t196052, NM(154), SITE(122561), t196053, uint32_t(1)); }); });
(void)({ const Value t196054[] = {P14_79332, D9_79333, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3372, undefined, t196054, uint32_t(5)); });
(void)({ const Value t196055[] = {P14_79332, D9_79333, Value(76.0), Value(84.0), Value(90.0), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t196055, uint32_t(7)); });
(void)({ const Value t196056 = P14_79332; ({ const Value t196057[] = {TX(11739), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t196056, NM(169), SITE(122562), t196057, uint32_t(2)); }); });
(void)({ const Value t196058 = P14_79332; ({ const Value t196059[] = {TX(11740), Value(0.5), TX(2299), Value(0.5)}; invoke(t196058, NM(1709), SITE(122563), t196059, uint32_t(4)); }); });
Value V3_79334 = TX(11741);
(void)({ const Value t196060 = P14_79332; ({ const Value t196061[] = {V3_79334, TX(1408)}; invoke(t196060, NM(169), SITE(122564), t196061, uint32_t(2)); }); });
(void)({ const Value t196062 = P14_79332; ({ const Value t196063[] = {V3_79334, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t196062, NM(1710), SITE(122565), t196063, uint32_t(4)); }); });
(void)({ const Value t196064 = P14_79332; ({ const Value t196065[] = {V3_79334, Value(0.7), TX(1408), Value(0.95)}; invoke(t196064, NM(1709), SITE(122566), t196065, uint32_t(4)); }); });
{ double y_79339 = 91.0;
for (; (y_79339 < 107.0); (void)(y_79339 = (y_79339 + 2.6))) {
(void)({ const Value t196067 = P14_79332; ({ const Value t196068[] = {glue({TX(2295), Value((12.0 - ((y_79339 - 89.0) * 0.16))), TX(25), Value(y_79339), TX(2296), Value((53.0 - ((y_79339 - 90.0) * 0.62))), TX(25), Value((y_79339 + 0.3))}), Value(0.2), TX(1408), Value(0.5)}; invoke(t196067, NM(1709), SITE(122567), t196068, uint32_t(4)); }); });
} }
Value K_79335 = TX(11742);
(void)({ const Value t196069 = P14_79332; ({ const Value t196070[] = {K_79335}; invoke(t196069, NM(154), SITE(122568), t196070, uint32_t(1)); }); });
(void)({ const Value t196071 = P14_79332; ({ const Value t196072[] = {K_79335, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196071, NM(192), SITE(122569), t196072, uint32_t(4)); }); });
(void)({ const Value t196073 = P14_79332; ({ const Value t196074[] = {TX(11743), Value(0.4), TX(2299), Value(0.6)}; invoke(t196073, NM(156), SITE(122570), t196074, uint32_t(4)); }); });
for (Walk t196075(listed({Value(95.0), Value(102.4)})); t196075.next();) { Value y_79340 = t196075.now();
(void)({ const Value t196076 = P14_79332; ({ const Value t196077[] = {glue({TX(11744), y_79340, TX(11745), y_79340, TX(11746), add(y_79340, Value(4.6)), TX(11747), add(y_79340, Value(4.6)), TX(2297)}), TX(1408), Value(0.92)}; invoke(t196076, NM(154), SITE(122571), t196077, uint32_t(3)); }); });
}
Value J4_79336 = TX(11748);
(void)({ const Value t196078 = P14_79332; ({ const Value t196079[] = {J4_79336, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196078, NM(154), SITE(122572), t196079, uint32_t(2)); }); });
{ double x_79341 = (-23.0);
for (; (x_79341 < 24.0); (void)(x_79341 = (x_79341 + 1.8))) {
(void)({ const Value t196081 = P14_79332; ({ const Value t196082[] = {glue({TX(2295), Value(x_79341), TX(11749), Value((x_79341 * 1.03)), TX(11750)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t196081, NM(156), SITE(122573), t196082, uint32_t(4)); }); });
} }
(void)({ const Value t196083 = P14_79332; ({ const Value t196084[] = {J4_79336, Value(0.4), TX(2299), Value(0.7)}; invoke(t196083, NM(156), SITE(122574), t196084, uint32_t(4)); }); });
for (Walk t196085(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t196085.next();) { const Value t196086 = listOf(t196085.now()); Value a2_79342 = element(t196086, 0.0); Value b_79343 = element(t196086, 1.0);
(void)({ const Value t196087 = P14_79332; ({ const Value t196088[] = {glue({TX(2295), a2_79342, TX(11751), b_79343, TX(11752), Value((num(b_79343) - 1.0)), TX(11753), add(a2_79342, Value(1.0)), TX(11754)}), TX(1408), Value(0.85)}; invoke(t196087, NM(169), SITE(122575), t196088, uint32_t(3)); }); });
}
(void)({ const Value t196089 = P14_79332; ({ const Value t196090[] = {TX(11755), Value(0.55), TX(2299), Value(0.7)}; invoke(t196089, NM(156), SITE(122576), t196090, uint32_t(4)); }); });
Value G14_79337 = ({ const Value t196091[] = {TX(11756)}; call(G.sym_3368, undefined, t196091, uint32_t(1)); });
(void)({ const Value t196092 = P14_79332; ({ const Value t196093[] = {G14_79337, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196092, NM(154), SITE(122577), t196093, uint32_t(2)); }); });
(void)({ const Value t196094 = P14_79332; ({ const Value t196095[] = {G14_79337, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t196094, NM(192), SITE(122578), t196095, uint32_t(4)); }); });
{ double y_79344 = 64.0;
for (; (y_79344 < 80.0); (void)(y_79344 = (y_79344 + 1.5))) {
(void)({ const Value t196097 = P14_79332; ({ const Value t196098[] = {glue({TX(11757), Value(y_79344), TX(11090), Value(y_79344)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t196097, NM(156), SITE(122579), t196098, uint32_t(4)); }); });
} }
{ double x_79345 = 6.0;
for (; (x_79345 < 47.0); (void)(x_79345 = (x_79345 + 8.0))) {
(void)({ const Value t196100 = P14_79332; ({ const Value t196101[] = {glue({TX(2295), Value(x_79345), TX(11758), Value(x_79345), TX(11759)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t196100, NM(1709), SITE(122580), t196101, uint32_t(4)); }); });
} }
(void)({ const Value t196102 = P14_79332; ({ const Value t196103[] = {G14_79337, Value(0.5), TX(2299), Value(0.8)}; invoke(t196102, NM(156), SITE(122581), t196103, uint32_t(4)); }); });
for (Walk t196104(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1711)})})); t196104.next();) { const Value t196105 = listOf(t196104.now()); Value x_79346 = element(t196105, 0.0); Value col_79347 = element(t196105, 1.0); Value on13_79348 = element(t196105, 2.0);
{
(void)({ const Value t196106 = P14_79332; ({ const Value t196107[] = {({ const Value t196108[] = {x_79346, Value(71.6), Value(7.9)}; call(G.ell_3370, undefined, t196108, uint32_t(3)); }), TX(1408)}; invoke(t196106, NM(169), SITE(122582), t196107, uint32_t(2)); }); });
(void)({ const Value t196109 = P14_79332; ({ const Value t196110[] = {on13_79348, ({ const Value t196111[] = {x_79346, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196111, uint32_t(3)); }), col_79347}; invoke(t196109, NM(217), SITE(122583), t196110, uint32_t(3)); }); });
if (equal(on13_79348, TX(1711))) {
(void)({ const Value t196112 = P14_79332; ({ const Value t196113[] = {TX(23), ({ const Value t196114[] = {x_79346, Value(71.6), Value(3.4)}; call(G.ell_3370, undefined, t196114, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t196112, NM(217), SITE(122584), t196113, uint32_t(3)); }); });
}
(void)({ const Value t196115 = P14_79332; ({ const Value t196116[] = {({ const Value t196117[] = {x_79346, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196117, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t196115, NM(1710), SITE(122585), t196116, uint32_t(4)); }); });
(void)({ const Value t196118 = P14_79332; ({ const Value t196119[] = {({ const Value t196120[] = {x_79346, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196120, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t196118, NM(1709), SITE(122586), t196119, uint32_t(4)); }); });
(void)({ const Value t196121 = P14_79332; ({ const Value t196122[] = {({ const Value t196123[] = {x_79346, Value(71.6), Value(4.6)}; call(G.ell_3370, undefined, t196123, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.4)}; invoke(t196121, NM(1709), SITE(122587), t196122, uint32_t(4)); }); });
(void)({ const Value t196124 = P14_79332; ({ const Value t196125[] = {({ const Value t196126[] = {Value((num(x_79346) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3370, undefined, t196126, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t196124, NM(169), SITE(122588), t196125, uint32_t(3)); }); });
}
}
(void)({ const Value t196127 = P14_79332; ({ const Value t196128[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196127, NM(542), SITE(122589), t196128, uint32_t(4)); }); });
for (Walk t196129(listed({Value(57.6), Value(52.0)})); t196129.next();) { Value y_79349 = t196129.now();
{
for (Walk t196130(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t196130.next();) { const Value t196131 = listOf(t196130.now()); Value a2_79350 = element(t196131, 0.0); Value b_79351 = element(t196131, 1.0);
{
(void)({ const Value t196132 = P14_79332; ({ const Value t196133[] = {glue({TX(2295), add(a2_79350, Value(1.0)), TX(25), Value((num(y_79349) - 1.5)), TX(2296), Value((num(b_79351) - (less(y_79349, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_79349) - 1.5)), TX(2312), add(b_79351, Value(0.6)), TX(25), Value((num(y_79349) - 0.6)), TX(183), add(b_79351, Value(0.6)), TX(25), add(y_79349, Value(0.8)), TX(183), Value((num(b_79351) - 0.4)), TX(25), add(y_79349, Value(1.5)), TX(2296), add(a2_79350, Value(1.0)), TX(25), add(y_79349, Value(1.5)), TX(2312), Value((num(a2_79350) - 0.4)), TX(25), add(y_79349, Value(0.8)), TX(183), Value((num(a2_79350) - 0.4)), TX(25), Value((num(y_79349) - 0.8)), TX(183), add(a2_79350, Value(1.0)), TX(25), Value((num(y_79349) - 1.5)), TX(2297)}), TX(1408), Value(0.94)}; invoke(t196132, NM(169), SITE(122590), t196133, uint32_t(3)); }); });
(void)({ const Value t196134 = P14_79332; ({ const Value t196135[] = {glue({TX(2295), add(a2_79350, Value(1.0)), TX(25), Value((num(y_79349) - 1.7)), TX(2296), Value((num(b_79351) - 1.0)), TX(25), Value((num(y_79349) - 1.7))}), Value(0.35), TX(1339), Value(0.7)}; invoke(t196134, NM(1709), SITE(122591), t196135, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t196136 = P14_79332; ({ const Value t196137[] = {TX(2329), ({ const Value t196138[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196138, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t196136, NM(217), SITE(122592), t196137, uint32_t(3)); }); });
(void)({ const Value t196139 = P14_79332; ({ const Value t196140[] = {({ const Value t196141[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196141, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196139, NM(154), SITE(122593), t196140, uint32_t(2)); }); });
(void)({ const Value t196142 = P14_79332; ({ const Value t196143[] = {({ const Value t196144[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196144, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196142, NM(169), SITE(122594), t196143, uint32_t(2)); }); });
(void)({ const Value t196145 = P14_79332; ({ const Value t196146[] = {({ const Value t196147[] = {TX(11760)}; call(G.sym_3368, undefined, t196147, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t196145, NM(192), SITE(122595), t196146, uint32_t(4)); }); });
Value U2_79338 = ({ const Value t196148[] = {TX(11761)}; call(G.sym_3368, undefined, t196148, uint32_t(1)); });
(void)({ const Value t196149 = P14_79332; ({ const Value t196150[] = {U2_79338, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t196149, NM(154), SITE(122596), t196150, uint32_t(2)); }); });
(void)({ const Value t196151 = P14_79332; ({ const Value t196152[] = {U2_79338, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.9)})})}; invoke(t196151, NM(192), SITE(122597), t196152, uint32_t(4)); }); });
(void)({ const Value t196153 = P14_79332; ({ const Value t196154[] = {U2_79338, Value(0.5), TX(2299), Value(0.8)}; invoke(t196153, NM(156), SITE(122598), t196154, uint32_t(4)); }); });
for (Walk t196155(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t196155.next();) { Value x_79352 = t196155.now();
(void)({ const Value t196156 = P14_79332; ({ const Value t196157[] = {x_79352, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t196156, NM(709), SITE(122599), t196157, uint32_t(5)); }); });
}
for (Walk t196158(listed({Value(6.0), Value(38.0)})); t196158.next();) { Value x_79353 = t196158.now();
(void)({ const Value t196159 = P14_79332; ({ const Value t196160[] = {glue({TX(2295), x_79353, TX(11180), x_79353, TX(11762)}), Value(0.8), TX(1408), Value(0.9)}; invoke(t196159, NM(1709), SITE(122600), t196160, uint32_t(4)); }); });
}
(void)({ const Value t196161 = P14_79332; ({ const Value t196162[] = {TX(11763), Value(0.4), TX(2299), Value(0.28)}; invoke(t196161, NM(1709), SITE(122601), t196162, uint32_t(4)); }); });
return undefined;
}
// dim5 119285
Value w13524(const Call& c) { (void)c;     Value P14_79923 = c[0]; Value d_79924 = c[1]; Value w_79925 = c[2]; Value a2_79926 = c[3]; 
if (!truthy(get(get(P14_79923, NM(80), SITE(124152)), NM(355), SITE(124153)))) {
(void)({ const Value t200561 = P14_79923; ({ const Value t200562[] = {d_79924, w_79925, TX(1408), a2_79926}; invoke(t200561, NM(1709), SITE(124154), t200562, uint32_t(4)); }); });
}
return undefined;
}
// function 120670
Value w13689(const Call& c) { (void)c;   const double len_80659 = num(c.fn->held_()[0]);  Value v_80681 = c[0]; 
return Value((num(v_80681) / len_80659));
}
// function 120688
Value w13694(const Call& c) { (void)c;     Value c2_80703 = c[0]; 
return Value((num(c2_80703) / 255.0));
}
// veils 121001
Value w13726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80924 = c[0]; Value wide4_80925 = c[1]; Value O2_80926 = c[2]; 
Value gl_80927 = get(self, NM(278), SITE(125674)); Value g_80928 = get(gl_80927, NM(192), SITE(125675));
bool any2_80929 = false;
for (Walk t203038(listed({({ const Value t203040 = ({ Arr* t203039 = array(1); spread(t203039, wide4_80925); Value{t203039}; }); ({ const Value t203041[] = {Value(function(w13727, "", 2, {}, 2))}; invoke(t203040, NM(21), SITE(125676), t203041, uint32_t(1)); }); }), near11_80924})); t203038.next();) { Value l_80932 = t203038.now();
for (Walk t203042(l_80932); t203042.next();) { Value q2_80933 = t203042.now();
for (Walk t203043(get(q2_80933, NM(413), SITE(125677))); t203043.next();) { Value i_80934 = t203043.now();
if (truthy(({ const Value t203047 = ({ Value t203045; t203045 = ({ const Value t203046 = i_80934; if (t203046.none()) goto L203044; get(t203046, NM(191), SITE(125678)); }); L203044: t203045; }); !truthy(t203047) ? t203047 : Value(equal(get(get(i_80934, NM(191), SITE(125679)), NM(9), SITE(125680)), TX(2291))); }))) {
{
if (!any2_80929) {
{
(void)(any2_80929 = true);
(void)({ const Value t203048 = gl_80927; ({ const Value t203049[] = {TX(2291)}; invoke(t203048, NM(568), SITE(125681), t203049, uint32_t(1)); }); });
(void)({ const Value t203050 = g_80928; ({ const Value t203051[] = {Value(false)}; invoke(t203050, NM(1677), SITE(125682), t203051, uint32_t(1)); }); });
}
}
Value k_80935 = ({ const Value t203052 = get(q2_80933, NM(1693), SITE(125683)); !t203052.none() ? t203052 : Value(1.0); });
if ((!equal(l_80932, near11_80924) && less(k_80935, Value(0.0), 0))) {
continue;
}
(void)({ k_80935; undefined; });
(void)({ const Value t203053 = gl_80927; ({ const Value t203054[] = {TX(2292), ({ const Value t203055[] = {q2_80933}; call(O2_80926, undefined, t203055, uint32_t(1)); })}; invoke(t203053, NM(150), SITE(125684), t203054, uint32_t(2)); }); });
(void)({ const Value t203056 = gl_80927; ({ const Value t203057[] = {get(i_80934, NM(191), SITE(125685))}; invoke(t203056, NM(271), SITE(125686), t203057, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(83), SITE(125687)), SITE(125688)))) {
{
Value n3_80936 = ({ const Value t203058 = self; invoke(t203058, NM(1548), SITE(125689), nullptr, uint32_t(0)); });
if (truthy(n3_80936)) {
{
if (!any2_80929) {
{
(void)(any2_80929 = true);
(void)({ const Value t203059 = gl_80927; ({ const Value t203060[] = {TX(2291)}; invoke(t203059, NM(568), SITE(125690), t203060, uint32_t(1)); }); });
(void)({ const Value t203061 = g_80928; ({ const Value t203062[] = {Value(false)}; invoke(t203061, NM(1677), SITE(125691), t203062, uint32_t(1)); }); });
}
}
(void)({ const Value t203063 = gl_80927; ({ const Value t203064[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t203063, NM(150), SITE(125692), t203064, uint32_t(2)); }); });
(void)({ const Value t203065 = gl_80927; ({ const Value t203066[] = {TX(2291), get(self, NM(951), SITE(125693)), n3_80936}; invoke(t203065, NM(757), SITE(125694), t203066, uint32_t(3)); }); });
}
}
}
}
if (any2_80929) {
(void)({ const Value t203067 = g_80928; ({ const Value t203068[] = {Value(true)}; invoke(t203067, NM(1677), SITE(125695), t203068, uint32_t(1)); }); });
}
return undefined;
}
// function 121140
Value w13735(const Call& c) { (void)c;   const Value eye3_80980 = c.fn->held_()[0];  Value v_80982 = c[0]; Value i_80983 = c[1]; 
return Value((num(v_80982) - num(element(eye3_80980, i_80983))));
}
// function 121561
Value w13752(const Call& c) { (void)c;   const Value from3_81139 = c.fn->held_()[0]; const Value to_81140 = c.fn->held_()[1];  Value q2_81155 = c[0]; 
return Value((less(add(get(q2_81155, NM(81), SITE(126339)), Value(100.0)), from3_81139, 1) && less(get(q2_81155, NM(81), SITE(126340)), to_81140, 0)));
}
// function 121771
Value w13768(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81247 = c.fn->held_()[0]; const bool still11_81246 = truthy(c.fn->held_()[1]); const Value o_81241 = c.fn->held_()[2]; const Value t_81215 = c.fn->held_()[3]; const Value i_81240 = c.fn->held_()[4]; const Value l_81216 = c.fn->held_()[5]; const Value s2_81212 = c.fn->held_()[6]; const Value H5_81218 = c.fn->held_()[7]; const Value lie2_81248 = c.fn->held_()[8]; const Value w_81214 = c.fn->held_()[9];  Value p_81249 = c[0]; Value n3_81250 = c[1]; 
Value q2_81251 = ({ const Value t204128 = element(st4_81247, n3_81250); truthy(t204128) ? t204128 : element(st4_81247, 0.0); }); Value X_81252 = (still11_81246 ? get(o_81241, NM(81), SITE(126658)) : ({ Value t204129 = get(q2_81251, NM(76), SITE(126659)); add(t204129, (truthy(get(o_81241, NM(1365), SITE(126661))) ? Value(0.0) : get(p_81249, NM(523), SITE(126660)))); })); Value at11_81253 = ({ const Value t204130 = t_81215; ({ const Value t204131[] = {X_81252, Value(object())}; invoke(t204130, NM(6), SITE(126662), t204131, uint32_t(2)); }); }); Value y_81254 = (still11_81246 ? get(o_81241, NM(820), SITE(126663)) : ({ const Value t204132[] = {Value((num(X_81252) - num(get(i_81240, NM(81), SITE(126664))))), get(o_81241, NM(820), SITE(126665))}; call(G.lat_821, undefined, t204132, uint32_t(2)); }));
(void)({ const Value t204133 = l_81216; ({ const Value t204134[] = {made(SHAPE(1944), {o_81241, p_81249, n3_81250, Value((num(X_81252) - num(s2_81212))), ({ Value t204135 = get(at11_81253, NM(0), SITE(126666)); add(t204135, Value((std::cos(num(get(at11_81253, NM(100), SITE(126667)))) * num(y_81254)))); }), (still11_81246 ? f13762(get(o_81241, NM(81), SITE(126668)), w_81214) : ({ Value t204137 = get(q2_81251, NM(155), SITE(126669)); add(t204137, Value(({ double t204136 = (num(X_81252) - num(get(q2_81251, NM(76), SITE(126670)))); (t204136 * std::tan(num(get(q2_81251, NM(100), SITE(126671))))); }))); })), ({ Value t204138 = get(at11_81253, NM(74), SITE(126672)); add(t204138, Value((std::sin(num(get(at11_81253, NM(100), SITE(126673)))) * num(y_81254)))); }), ({ Value t204140 = add(get(at11_81253, NM(100), SITE(126674)), lie2_81248); add(t204140, ({ const Value t204139 = get(o_81241, NM(819), SITE(126675)); truthy(t204139) ? t204139 : Value(0.0); })); }), (still11_81246 ? Value(0.0) : get(q2_81251, NM(100), SITE(126676))), Value(0.0)})}; invoke(t204133, NM(5), SITE(126677), t204134, uint32_t(1)); }); });
return undefined;
}
// function 121877
Value w13782(const Call& c) { (void)c;     Box* s2_81354 = box(c[0]); 
return Value(function(w13783, "", 0, {Value(reinterpret_cast<uint64_t>(s2_81354), 0)}, 2));
}
// twice 122380
Value f13832(Value f4_81679, bool glowing_81632, Value g_81575) { 
if (!glowing_81632) {
{
(void)({ const Value t205388[] = {Value(0.0)}; call(f4_81679, undefined, t205388, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t205389[] = {Value(1.0)}; call(f4_81679, undefined, t205389, uint32_t(1)); });
(void)({ const Value t205390 = g_81575; ({ const Value t205391[] = {Value(false)}; invoke(t205390, NM(1677), SITE(127805), t205391, uint32_t(1)); }); });
(void)({ const Value t205392[] = {Value(2.0)}; call(f4_81679, undefined, t205392, uint32_t(1)); });
(void)({ const Value t205393 = g_81575; ({ const Value t205394[] = {Value(true)}; invoke(t205393, NM(1677), SITE(127806), t205394, uint32_t(1)); }); });
return undefined;
}
// on 123115
Value w13916(const Call& c) { (void)c;     Value p_82099 = c[0]; Value v_82100 = c[1]; Value t_82101 = c[2]; 
(void)({ const Value t206239 = listed({listed({TX(4776), Value((num(add(get(v_82100, NM(1803), SITE(128574)), Value(1.0))) / 2.6))}), listed({TX(3549), Value(((num(get(v_82100, NM(2179), SITE(128575))) - 40.0) / 110.0))}), listed({TX(4766), Value(((num(get(v_82100, NM(1439), SITE(128576))) - 40.0) / 90.0))})}); ({ const Value t206240[] = {Value(function(w13917, "", 2, {p_82099}, 2))}; invoke(t206239, NM(12), SITE(128577), t206240, uint32_t(1)); }); });
return undefined;
}
// on 123144
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value p_82107 = c[0]; Value v_82108 = c[1]; 
(void)({ const Value t206251[] = {p_82107, v_82108, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3784), TX(12693), Value(2.9)}; call(G.TEMPS_3627, undefined, t206251, uint32_t(8)); });
return undefined;
}
// function 123937
Value w14015(const Call& c) { (void)c;     const Value t207382 = listOf(c[0]); Value u_82636 = element(t207382, 0.0); Value v_82637 = element(t207382, 1.0); Value c2_82638 = element(t207382, 2.0); 
return listed({Value((num(u_82636) - 4.6)), v_82637, c2_82638});
}
// door 124688
Value w14074(const Call& c) { (void)c;     Value D9_82848 = c[0]; 
(void)({ const Value t208356 = D9_82848; ({ const Value t208357[] = {({ const Value t208358 = D9_82848; ({ const Value t208359[] = {Value(0.0), Value(60.0)}; invoke(t208358, NM(1175), SITE(130051), t208359, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208356, NM(192), SITE(130052), t208357, uint32_t(2)); }); });
(void)({ const Value t208360 = D9_82848; ({ const Value t208361[] = {TX(12878), Value(0.4), TX(1408), Value(0.7)}; invoke(t208360, NM(156), SITE(130053), t208361, uint32_t(4)); }); });
(void)({ const Value t208362 = D9_82848; ({ const Value t208363[] = {TX(12879), Value(0.4), TX(1408), Value(0.7)}; invoke(t208362, NM(156), SITE(130054), t208363, uint32_t(4)); }); });
(void)({ const Value t208364 = D9_82848; ({ const Value t208365[] = {TX(12880), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t208364, NM(156), SITE(130055), t208365, uint32_t(4)); }); });
{ double b_82849 = 2.0;
for (; (b_82849 < 60.0); (void)(b_82849 = (b_82849 + 5.0))) {
(void)({ const Value t208367 = D9_82848; ({ const Value t208368[] = {({ const Value t208369 = D9_82848; ({ const Value t208370[] = {Value(b_82849), Value(1.5), Value(0.5)}; invoke(t208369, NM(40), SITE(130056), t208370, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208367, NM(154), SITE(130057), t208368, uint32_t(2)); }); });
} }
{ double h4_82850 = 6.0;
for (; (h4_82850 < 44.0); (void)(h4_82850 = (h4_82850 + 5.0))) {
{
(void)({ const Value t208372 = D9_82848; ({ const Value t208373[] = {({ const Value t208374 = D9_82848; ({ const Value t208375[] = {Value(22.4), Value(h4_82850), Value(0.5)}; invoke(t208374, NM(40), SITE(130058), t208375, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208372, NM(154), SITE(130059), t208373, uint32_t(2)); }); });
(void)({ const Value t208376 = D9_82848; ({ const Value t208377[] = {({ const Value t208378 = D9_82848; ({ const Value t208379[] = {Value(2.0), Value(h4_82850), Value(0.5)}; invoke(t208378, NM(40), SITE(130060), t208379, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208376, NM(154), SITE(130061), t208377, uint32_t(2)); }); });
}
} }
(void)({ const Value t208380 = D9_82848; ({ const Value t208381[] = {({ const Value t208382 = D9_82848; ({ const Value t208383[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t208382, NM(204), SITE(130062), t208383, uint32_t(5)); }); }), TX(1408)}; invoke(t208380, NM(154), SITE(130063), t208381, uint32_t(2)); }); });
(void)({ const Value t208384 = D9_82848; ({ const Value t208385[] = {TX(12881), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t208384, NM(156), SITE(130064), t208385, uint32_t(5)); }); });
return undefined;
}
// door 124994
Value w14099(const Call& c) { (void)c;     Value D9_82930 = c[0]; 
Value I2_82931 = TX(12924);
(void)({ const Value t208774 = D9_82930; ({ const Value t208775[] = {I2_82931, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208774, NM(154), SITE(130250), t208775, uint32_t(2)); }); });
{ double i_82932 = 0.0;
for (; (i_82932 < 8.0); (i_82932 = (i_82932 + 1.0))) {
(void)({ const Value t208777 = D9_82930; ({ const Value t208778[] = {listed({listed({Value(((-8.0) + (i_82932 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_82932 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t208777, NM(156), SITE(130251), t208778, uint32_t(4)); }); });
} }
(void)({ const Value t208779 = D9_82930; ({ const Value t208780[] = {TX(12925), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t208779, NM(156), SITE(130252), t208780, uint32_t(4)); }); });
(void)({ const Value t208781 = D9_82930; ({ const Value t208782[] = {TX(12926), TX(1408), Value(1.0), Value(1.0)}; invoke(t208781, NM(154), SITE(130253), t208782, uint32_t(4)); }); });
(void)({ const Value t208783 = D9_82930; ({ const Value t208784[] = {TX(12927), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208783, NM(156), SITE(130254), t208784, uint32_t(5)); }); });
return undefined;
}
// door 125121
Value w14105(const Call& c) { (void)c;     Value D9_82948 = c[0]; 
(void)({ const Value t208921 = D9_82948; ({ const Value t208922[] = {TX(12950), Value(0.4), TX(1408), Value(0.6)}; invoke(t208921, NM(156), SITE(130319), t208922, uint32_t(4)); }); });
Value I2_82949 = TX(12951);
(void)({ const Value t208923 = D9_82948; ({ const Value t208924[] = {I2_82949, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t208923, NM(154), SITE(130320), t208924, uint32_t(2)); }); });
(void)({ const Value t208925 = D9_82948; ({ const Value t208926[] = {I2_82949, listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.05)})})}; invoke(t208925, NM(192), SITE(130321), t208926, uint32_t(2)); }); });
(void)({ const Value t208927 = D9_82948; ({ const Value t208928[] = {I2_82949, Value(0.4), TX(1408), Value(0.7)}; invoke(t208927, NM(306), SITE(130322), t208928, uint32_t(4)); }); });
(void)({ const Value t208929 = D9_82948; ({ const Value t208930[] = {({ const Value t208931 = D9_82948; ({ const Value t208932[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t208931, NM(204), SITE(130323), t208932, uint32_t(5)); }); }), TX(1408)}; invoke(t208929, NM(154), SITE(130324), t208930, uint32_t(2)); }); });
(void)({ const Value t208933 = D9_82948; ({ const Value t208934[] = {({ const Value t208935 = D9_82948; ({ const Value t208936[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t208935, NM(204), SITE(130325), t208936, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t208933, NM(154), SITE(130326), t208934, uint32_t(4)); }); });
(void)({ const Value t208937 = D9_82948; ({ const Value t208938[] = {TX(12952), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t208937, NM(154), SITE(130327), t208938, uint32_t(4)); }); });
Value W6_82950 = TX(12953);
(void)({ const Value t208939 = D9_82948; ({ const Value t208940[] = {W6_82950, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t208939, NM(154), SITE(130328), t208940, uint32_t(4)); }); });
for (Walk t208941(listed({Value(18.0), Value(24.0), Value(30.0)})); t208941.next();) { Value x_82951 = t208941.now();
(void)({ const Value t208942 = D9_82948; ({ const Value t208943[] = {({ const Value t208944 = D9_82948; ({ const Value t208945[] = {Value((num(x_82951) - 2.0)), Value(24.7), add(x_82951, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t208944, NM(204), SITE(130329), t208945, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208942, NM(154), SITE(130330), t208943, uint32_t(4)); }); });
}
(void)({ const Value t208946 = D9_82948; ({ const Value t208947[] = {({ const Value t208948 = D9_82948; ({ const Value t208949[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208948, NM(40), SITE(130331), t208949, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208946, NM(154), SITE(130332), t208947, uint32_t(2)); }); });
(void)({ const Value t208950 = D9_82948; ({ const Value t208951[] = {({ const Value t208952 = D9_82948; ({ const Value t208953[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208952, NM(40), SITE(130333), t208953, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208950, NM(306), SITE(130334), t208951, uint32_t(4)); }); });
{ double k_82952 = (-3.0);
for (; (k_82952 < 4.0); (k_82952 = (k_82952 + 1.0))) {
(void)({ const Value t208955 = D9_82948; ({ const Value t208956[] = {listed({listed({Value(4.0), Value((39.0 + (k_82952 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_82952 * 1.5)))})}), Value(0.3), TX(2318), Value(0.3)}; invoke(t208955, NM(156), SITE(130335), t208956, uint32_t(4)); }); });
} }
return undefined;
}
// upright2 125523
Value w14128(const Call& c) { (void)c;     Value box10_83022 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t209390 = get(box10_83022, NM(155), SITE(130555)); less(t209390, get(box10_83022, NM(32), SITE(130556)), 1); }) : ({ Value t209391 = global(NM(35), SITE(130557)); less(t209391, global(NM(34), SITE(130558)), 1); })));
}
// function 125652
Value w14151(const Call& c) { (void)c;      
return Value(0.755);
}
// drainer 126102
Value w14217(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_3772;
}
// extinguisher 126107
Value w14222(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_3757;
}
// function 126774
Value w14322(const Call& c) { (void)c;   const Value s2_83507 = c.fn->held_()[0];  Value p2_83511 = c[0]; 
Value q2_83512 = ({ const Value t210583 = get(s2_83507, NM(3140), SITE(131430)); !t210583.none() ? t210583 : Value(0.7); }); Value u_83513 = get(s2_83507, NM(93), SITE(131431));
(void)({ const Value t210584 = p2_83511; ({ const Value t210585[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(13088), Value(0.0)}; invoke(t210584, NM(97), SITE(131432), t210585, uint32_t(6)); }); });
(void)({ const Value t210586 = p2_83511; ({ const Value t210587[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(13089), Value(0.0)}; invoke(t210586, NM(97), SITE(131433), t210587, uint32_t(6)); }); });
(void)({ const Value t210588 = p2_83511; ({ const Value t210589[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(13090), Value(0.0)}; invoke(t210588, NM(97), SITE(131434), t210589, uint32_t(6)); }); });
{ double n3_83518 = 0.0;
for (; (n3_83518 < 9.0); (n3_83518 = (n3_83518 + 1.0))) {
{
double X_83519 = ((0.05 + Jmod((Jmod(({ double t210591 = (n3_83518 * 0.06); (t210591 - (num(u_83513) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t210592 = p2_83511; ({ const Value t210593[] = {Value(X_83519), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_83518) & i32(1.0))) ? TX(2402) : TX(2399)), Value(0.0)}; invoke(t210592, NM(97), SITE(131435), t210593, uint32_t(6)); }); });
}
} }
(void)({ const Value t210594 = p2_83511; ({ const Value t210595[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(13091), Value(0.006)}; invoke(t210594, NM(156), SITE(131436), t210595, uint32_t(3)); }); });
double a2_83514 = (0.16 + (0.03 * std::sin((num(u_83513) * 0.7)))); double b_83515 = (0.15 + (0.04 * std::sin(((num(u_83513) * 0.53) + 1.0))));
(void)({ const Value t210596 = p2_83511; ({ const Value t210597[] = {({ const Value t210598 = get(s2_83507, NM(169), SITE(131437)); !t210598.none() ? t210598 : Value(36.0); }), Value(b_83515), Value(0.2), Value(0.055), made(SHAPE(1983), {({ const Value t210599 = get(s2_83507, NM(3161), SITE(131438)); !t210599.none() ? t210599 : Value(0.0); }), Value(1.0), Value(((-num(u_83513)) * 30.0))})}; invoke(t210596, NM(898), SITE(131439), t210597, uint32_t(5)); }); });
(void)({ const Value t210600 = p2_83511; ({ const Value t210601[] = {({ const Value t210602 = get(s2_83507, NM(100), SITE(131440)); !t210602.none() ? t210602 : Value(0.0); }), Value(a2_83514), Value(0.125), Value(0.068), made(SHAPE(1983), {({ const Value t210603 = get(s2_83507, NM(2667), SITE(131441)); !t210603.none() ? t210603 : Value(0.0); }), Value(1.0), Value(((-num(u_83513)) * 30.0))})}; invoke(t210600, NM(898), SITE(131442), t210601, uint32_t(5)); }); });
if (truthy(get(s2_83507, NM(1115), SITE(131443)))) {
{
(void)({ const Value t210604 = p2_83511; ({ const Value t210605[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(13092), Value(0.0)}; invoke(t210604, NM(97), SITE(131444), t210605, uint32_t(6)); }); });
(void)({ const Value t210606 = p2_83511; ({ const Value t210607[] = {get(s2_83507, NM(1115), SITE(131445)), Value(0.16), Value(0.355), Value(0.036), TX(1445)}; invoke(t210606, NM(93), SITE(131446), t210607, uint32_t(5)); }); });
}
}
double bad_83516 = (1.0 - num(q2_83512));
{ double n3_83520 = 0.0;
for (; (n3_83520 < (70.0 * bad_83516)); (n3_83520 = (n3_83520 + 1.0))) {
{
double r_83521 = Jmod(std::fabs((std::sin(({ double t210609 = (n3_83520 * 91.7); (t210609 + (std::floor((num(u_83513) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_83522 = Jmod(std::fabs((std::sin(({ double t210610 = (n3_83520 * 47.3); (t210610 + (std::floor((num(u_83513) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t210611 = p2_83511; ({ const Value t210612[] = {Value((0.05 + (r_83521 * 0.39))), Value((0.095 + (z_83522 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_83520) & i32(1.0))) ? TX(13093) : TX(13094)), Value(0.0)}; invoke(t210611, NM(97), SITE(131447), t210612, uint32_t(6)); }); });
}
} }
double y_83517 = (0.095 + (0.31 - Jmod((num(u_83513) * (0.05 + (0.2 * bad_83516))), 0.31)));
(void)({ const Value t210613 = p2_83511; ({ const Value t210614[] = {Value(0.05), Value(y_83517), Value(0.39), Value((0.02 + (0.03 * bad_83516))), TX(5035), Value(0.0)}; invoke(t210613, NM(97), SITE(131448), t210614, uint32_t(6)); }); });
if (less(get(p2_83511, NM(107), SITE(131449)), Value(55.0), 1)) {
{ double n3_83523 = 0.0;
for (; (n3_83523 < 15.0); (n3_83523 = (n3_83523 + 1.0))) {
(void)({ const Value t210616 = p2_83511; ({ const Value t210617[] = {Value(0.05), Value((0.1 + (n3_83523 * 0.0205))), Value(0.39), Value(0.006), TX(473), Value(0.0)}; invoke(t210616, NM(97), SITE(131450), t210617, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 128850
Value w14529(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84315 = c[0]; 
return ({ const Value t212784 = self; ({ const Value t212785[] = {s2_84315}; invoke(t212784, NM(3226), SITE(132834), t212785, uint32_t(1)); }); });
}
// function 129908
Value w14589(const Call& c) { (void)c;     Value h4_84857 = c[0]; 
return h4_84857;
}
// headOf 131586
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85721 = c[0]; 
return ({ const Value t216920 = ({ const Value t216919 = ({ Value t216913 = G.OWN8_3925; element(t216913, ({ const Value t216912 = get(c2_85721, NM(1780), SITE(136781)); !t216912.none() ? t216912 : get(c2_85721, NM(78), SITE(136782)); })); }); truthy(t216919) ? t216919 : ({ Value t216915; t216915 = ({ const Value t216918 = ({ const Value t216916 = G.HEADS2_3924; ({ const Value t216917[] = {Value(function(w14719, "", 1, {c2_85721}, 2))}; invoke(t216916, NM(326), SITE(136783), t216917, uint32_t(1)); }); }); if (t216918.none()) goto L216914; element(t216918, 0.0); }); L216914: t216915; }); }); truthy(t216920) ? t216920 : G.FUN_3927; });
}
// swipe 131827
Value w14758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_85782 = box(null); Box* x02_85783 = box(Value(0.0)); Box* y02_85784 = box(Value(0.0)); Box* dx_85785 = box(Value(0.0)); Box* vx_85786 = box(Value(0.0)); Box* last3_85787 = box(Value(0.0)); Box* on13_85788 = box(Value(false)); Box* W6_85789 = box(Value(1.0)); Box* way2_85790 = box(Value(0.0)); Box* land_85791 = box(null);
Value at11_85792 = Value(function(w14759, "at11", 0, {self}, 2)); Value side7_85793 = Value(object());
Value beside4_85794 = Value(function(w14760, "beside4", 1, {self}, 2));
Value show3_85795 = Value(function(w14761, "show3", 1, {side7_85793, at11_85792, beside4_85794, self}, 2));

Value settle3_85798 = Value(function(w14764, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_85791), 0)}, 2));
Value end_85799 = Value(function(w14765, "end", 1, {Value(reinterpret_cast<uint64_t>(id_85782), 0), Value(reinterpret_cast<uint64_t>(on13_85788), 0), Value(reinterpret_cast<uint64_t>(way2_85790), 0), Value(reinterpret_cast<uint64_t>(dx_85785), 0), Value(reinterpret_cast<uint64_t>(W6_85789), 0), Value(reinterpret_cast<uint64_t>(vx_85786), 0), beside4_85794, settle3_85798, Value(reinterpret_cast<uint64_t>(land_85791), 0), at11_85792, side7_85793, self}, 2));
(void)({ const Value t217132 = get(self, NM(204), SITE(136990)); ({ const Value t217133[] = {TX(4419), Value(function(w14767, "", 1, {Value(reinterpret_cast<uint64_t>(id_85782), 0), settle3_85798, Value(reinterpret_cast<uint64_t>(x02_85783), 0), Value(reinterpret_cast<uint64_t>(y02_85784), 0), Value(reinterpret_cast<uint64_t>(way2_85790), 0), Value(reinterpret_cast<uint64_t>(vx_85786), 0), Value(reinterpret_cast<uint64_t>(dx_85785), 0), Value(reinterpret_cast<uint64_t>(on13_85788), 0), Value(reinterpret_cast<uint64_t>(last3_85787), 0), at11_85792, Value(reinterpret_cast<uint64_t>(W6_85789), 0), Value(reinterpret_cast<uint64_t>(land_85791), 0)}, 2))}; invoke(t217132, NM(2214), SITE(136991), t217133, uint32_t(2)); }); });
(void)({ const Value t217134[] = {TX(4420), Value(function(w14768, "", 1, {Value(reinterpret_cast<uint64_t>(id_85782), 0), Value(reinterpret_cast<uint64_t>(x02_85783), 0), Value(reinterpret_cast<uint64_t>(on13_85788), 0), Value(reinterpret_cast<uint64_t>(y02_85784), 0), at11_85792, Value(reinterpret_cast<uint64_t>(last3_85787), 0), Value(reinterpret_cast<uint64_t>(dx_85785), 0), Value(reinterpret_cast<uint64_t>(vx_85786), 0), Value(reinterpret_cast<uint64_t>(W6_85789), 0), Value(reinterpret_cast<uint64_t>(way2_85790), 0), show3_85795}, 2))}; call(global(NM(2214), SITE(136992)), undefined, t217134, uint32_t(2)); });
(void)({ const Value t217135[] = {TX(4421), Value(function(w14769, "", 1, {Value(reinterpret_cast<uint64_t>(id_85782), 0), Value(reinterpret_cast<uint64_t>(last3_85787), 0), Value(reinterpret_cast<uint64_t>(vx_85786), 0), end_85799}, 2))}; call(global(NM(2214), SITE(136993)), undefined, t217135, uint32_t(2)); });
(void)({ const Value t217136[] = {TX(4422), Value(function(w14770, "", 1, {Value(reinterpret_cast<uint64_t>(id_85782), 0), end_85799}, 2))}; call(global(NM(2214), SITE(136994)), undefined, t217136, uint32_t(2)); });
return undefined;
}
// worry 132276
Value w14813(const Call& c) { (void)c;     Value c2_85947 = c[0]; 
return ({ const Value t217609 = get(get(c2_85947, NM(907), SITE(137514)), NM(823), SITE(137515)); !truthy(t217609) ? t217609 : Value(less(get(c2_85947, NM(1999), SITE(137516)), Value(0.0), 1)); });
}
// fresh 132314
Value w14816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217651 = made(SHAPE(2063), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(93), SITE(137560)), get(self, NM(93), SITE(137561))}); set(self, NM(907), t217651, SITE(137562)); t217651; });
(void)({ const double t217652 = G.READY_3959; set(self, NM(2363), Value(t217652), SITE(137563)); t217652; });
return undefined;
}
// function 132934
Value w14867(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_86106 = num(c.fn->held_()[0]); const Value many4_86104 = c.fn->held_()[1]; const Value most_86105 = c.fn->held_()[2]; const Value want_86103 = c.fn->held_()[3]; const Value S37_86107 = c.fn->held_()[4];  Value c3_86114 = c[0]; 
return Value(((((less(get(c3_86114, NM(1010), SITE(138328)), Value(top2_86106), 2) && ({ double t218527 = ({ Value t218526 = get(self, NM(304), SITE(138329)); (num(t218526) - num(({ const Value t218525 = ({ Value t218524 = get(self, NM(2677), SITE(138330)); element(t218524, get(c3_86114, NM(1), SITE(138331))); }); !t218525.none() ? t218525 : Value((-99.0)); }))); }); (t218527 > G.AGAIN_3974); })) && (({ Value t218530 = get(self, NM(93), SITE(138332)); (num(t218530) - num(({ const Value t218529 = ({ Value t218528 = get(self, NM(3332), SITE(138333)); element(t218528, get(c3_86114, NM(1), SITE(138334))); }); !t218529.none() ? t218529 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t218534 = get(c3_86114, NM(935), SITE(138335)); !truthy(t218534) ? t218534 : Value((({ Value t218533 = get(self, NM(93), SITE(138336)); (num(t218533) - num(({ const Value t218532 = ({ Value t218531 = get(self, NM(1904), SITE(138337)); element(t218531, get(c3_86114, NM(935), SITE(138338))); }); !t218532.none() ? t218532 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_86104) || ((less(get(c3_86114, NM(148), SITE(138339)), most_86105, 2) && less(get(c3_86114, NM(148), SITE(138340)), Value((Jmin(num(want_86103), num(S37_86107)) - 2.0)), 3)) && ({ Value t218535 = get(c3_86114, NM(148), SITE(138341)); less(t218535, Value((less(want_86103, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 132968
Value w14879(const Call& c) { (void)c;   const Value young_86134 = c.fn->held_()[0];  Value o_86146 = c[0]; 
return ({ const Value t218656[] = {element(o_86146, 0.0)}; call(young_86134, undefined, t218656, uint32_t(1)); });
}
// function 133347
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value e_86317 = c[0]; 
return Value((({ double t219435 = ({ double t219432 = ({ Value t219430 = ({ const Value t219427 = e_86317; ({ const Value t219428[] = {TX(13505), TX(177)}; invoke(t219427, NM(6), SITE(139122), t219428, uint32_t(2)); }); }); (num(t219430) * (truthy(({ const Value t219429[] = {e_86317, TX(13506), TX(13507)}; call(G.at9_3983, undefined, t219429, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t219432 * num(({ Value t219431 = get(e_86317, NM(292), SITE(139123)); add(t219431, Value((0.3 * num(get(e_86317, NM(3417), SITE(139124)))))); }))); }); (t219435 * num(add(Value(0.35), ({ const Value t219433 = e_86317; ({ const Value t219434[] = {Value(20.0), Value(160.0)}; invoke(t219433, NM(368), SITE(139125), t219434, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133663
Value w15200(const Call& c) { (void)c;     Value e_86569 = c[0]; 
return Value(({ double t221018 = ({ Value t221015 = ({ const Value t221011 = e_86569; ({ const Value t221012[] = {TX(77), TX(7230), TX(1654)}; invoke(t221011, NM(6), SITE(139881), t221012, uint32_t(3)); }); }); (num(t221015) * (truthy(({ const Value t221013 = e_86569; ({ const Value t221014[] = {TX(1569)}; invoke(t221013, NM(6), SITE(139882), t221014, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t221018 * num(({ Value t221017 = ({ Value t221016 = get(e_86569, NM(3416), SITE(139883)); add(t221016, Value((num(get(e_86569, NM(3417), SITE(139884))) * 1.4))); }); add(t221017, Value((0.3 * num(get(e_86569, NM(223), SITE(139885)))))); }))); }));
}
// home 133849
Value w15304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86700 = c[0]; 
return ({ const Value t221805 = get(self, NM(1386), SITE(140368)); ({ const Value t221806[] = {Value(function(w15305, "", 1, {r_86700, self}, 2))}; invoke(t221805, NM(326), SITE(140369), t221806, uint32_t(1)); }); });
}
// decode 134989
Value w15439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87214 = c[0]; 
Value c2_87215 = get(self, NM(3377), SITE(142227));
return ({ const Value t223745 = ({ const Value t223743 = ({ const Value t223741 = self; ({ const Value t223742[] = {id_87214}; invoke(t223741, NM(1213), SITE(142228), t223742, uint32_t(1)); }); }); ({ const Value t223744[] = {Value(function(w15440, "", 1, {c2_87215}, 2))}; invoke(t223743, NM(1224), SITE(142229), t223744, uint32_t(1)); }); }); ({ const Value t223746[] = {Value(function(w15442, "", 0, {}, 2))}; invoke(t223745, NM(2313), SITE(142230), t223746, uint32_t(1)); }); });
}
// eddies 135116
Value w15451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87252 = c[0]; Value seed2_87253 = c[1]; Value t223895 = c[2]; if (t223895.undef()) t223895 = Value(0.0); Value h4_87254 = t223895; 
Value t_87255 = get(self, NM(93), SITE(142426)); double n3_87256 = ({ double t223900 = ({ double t223898 = (std::sin(({ double t223896 = (num(t_87255) * 1.27); (t223896 + (num(seed2_87253) * 5.0)); })) * 0.4); (t223898 + (std::sin(({ double t223897 = (num(t_87255) * 3.1); (t223897 + (num(seed2_87253) * 11.0)); })) * 0.3)); }); (t223900 + (std::sin(({ double t223899 = (num(t_87255) * 0.43); (t223899 + (num(seed2_87253) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t223905 = Jmin(1.0, (num(d_87252) / 800.0)); (t223905 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t223904 = ({ Value t223902; t223902 = ({ const Value t223903 = get(get(self, NM(3465), SITE(142427)), NM(586), SITE(142428)); if (t223903.none()) goto L223901; get(t223903, NM(237), SITE(142429)); }); L223901: t223902; }); !t223904.none() ? t223904 : Value(3.0); })))))); }) * ((0.9 * n3_87256) - 0.35))));
}
// height 137170
Value w15644(const Call& c) { (void)c;      
return Value(0.0);
}
// out 138156
Value w15734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t228004 = ({ Value t228002; t228002 = ({ const Value t228003 = get(self, NM(839), SITE(146228)); if (t228003.none()) goto L228001; get(t228003, NM(1661), SITE(146229)); }); L228001: t228002; }); truthy(t228004) ? t228004 : null; });
}
// function 139043
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value b_89020 = c[0]; 
return ({ const Value t229337 = get(b_89020, NM(3549), SITE(147718)); truthy(t229337) ? t229337 : Value(({ Value t229336 = get(b_89020, NM(470), SITE(147719)); less(t229336, Value(G.ON_4130), 1); })); });
}
// r3 139844
Value w15865(const Call& c) { (void)c;     Value x_89103 = c[0]; 
return Value((Jround((num(x_89103) * 1000.0)) / 1000.0));
}
// dealer 140311
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89294 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t229871[] = {car3_89294}; call(G.told2_4266, undefined, t229871, uint32_t(1)); })))));
}
// rounds 140632
Value w15988(const Call& c) { (void)c;     Value s2_89337 = c[0]; Value t229979 = c[1]; if (t229979.undef()) t229979 = Value(8.0); Value n3_89338 = t229979; 
return made(SHAPE(2236), {TX(2940), n3_89338, glue({TX(13860), n3_89338, TX(13861)})});
}
// ok 140705
Value w16027(const Call& c) { (void)c;      
return Value(true);
}
// home 141578
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89674 = c[0]; 
Value e_89675 = get(s2_89674, NM(1899), SITE(149136));
(void)({ const Value t231215[] = {e_89675, TX(14112)}; call(G.need2_4307, undefined, t231215, uint32_t(2)); });
if ((equal(get(e_89675, NM(1681), SITE(149137)), TX(3064)) || equal(get(e_89675, NM(1681), SITE(149138)), TX(494)))) {
{
(void)({ const Value t231216 = get(e_89675, NM(1904), SITE(149139)); ({ const Value t231217[] = {TX(14113)}; invoke(t231216, NM(5), SITE(149140), t231217, uint32_t(1)); }); });
if (!equal(get(e_89675, NM(9), SITE(149141)), TX(2984))) {
(void)({ const bool t231218 = true; set(e_89675, NM(2007), Value(t231218), SITE(149142)); t231218; });
}
}
}
(void)f4532(s2_89674);
return undefined;
}
// paid 142635
Value w16227(const Call& c) { (void)c;     Value q2_89794 = c[0]; Value s2_89795 = c[1]; 
Value l_89796 = ({ const Value t231429 = ({ const Value t231427 = ({ const Value t231426 = get(q2_89794, NM(1882), SITE(149377)); truthy(t231426) ? t231426 : Value(array()); }); ({ const Value t231428[] = {global(NM(476), SITE(149378))}; invoke(t231427, NM(4), SITE(149379), t231428, uint32_t(1)); }); }); ({ const Value t231430[] = {Value(function(w16228, "", 1, {q2_89794, s2_89795}, 2))}; invoke(t231429, NM(41), SITE(149380), t231430, uint32_t(1)); }); });
return (less(lengthOf(l_89796, SITE(149383)), Value(1.0), 1) ? glue({element(l_89796, 0.0), TX(14156), ({ const Value t231433 = ({ const Value t231431 = l_89796; ({ const Value t231432[] = {Value(1.0)}; invoke(t231431, NM(187), SITE(149381), t231432, uint32_t(1)); }); }); ({ const Value t231434[] = {TX(2680)}; invoke(t231433, NM(42), SITE(149382), t231434, uint32_t(1)); }); }), TX(14157)}) : TX(26));
}
// function 142636
Value w16228(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89794 = c.fn->held_()[0]; const Value s2_89795 = c.fn->held_()[1];  Value v_89797 = c[0]; 
return ({ const Value t231435[] = {(truthy(get(q2_89794, NM(878), SITE(149384))) ? v_89797 : ({ const Value t231436[] = {s2_89795, v_89797}; call(G.pays_4353, undefined, t231436, uint32_t(2)); }))}; call(G.money_4150, undefined, t231435, uint32_t(1)); });
}
// event 142657
Value w16250(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89832 = c[0]; Value key7_89833 = c[1]; 
Value q2_89834 = f4478(s2_89832, key7_89833);
if (!truthy(q2_89834)) {
return ({ const Value t231580 = G.V2_4365; ({ const Value t231581[] = {s2_89832}; invoke(t231580, NM(1789), SITE(149565), t231581, uint32_t(1)); }); });
}
Value refs_89835 = ({ Arr* t231582 = array(3); spread(t231582, ({ const Value t231583 = get(s2_89832, NM(1363), SITE(149566)); ({ const Value t231584[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t231583, NM(41), SITE(149567), t231584, uint32_t(1)); }); })); spread(t231582, (truthy(get(s2_89832, NM(1890), SITE(149568))) ? listed({TX(3040)}) : Value(array()))); spread(t231582, ({ const Value t231585 = get(s2_89832, NM(1897), SITE(149569)); ({ const Value t231586[] = {Value(function(w16252, "", 2, {}, 2))}; invoke(t231585, NM(41), SITE(149570), t231586, uint32_t(1)); }); })); Value{t231582}; }); Value g_89836 = Value(array());
if (truthy(get(q2_89834, NM(878), SITE(149571)))) {
(void)({ const Value t231587 = g_89836; ({ const Value t231588[] = {made(SHAPE(2261), {get(q2_89834, NM(878), SITE(149572)), TX(26), listed({({ const Value t231589[] = {glue({TX(14187), ({ const Value t231590[] = {get(q2_89834, NM(878), SITE(149573))}; call(G.carName_4167, undefined, t231590, uint32_t(1)); })}), listed({TX(14188), key7_89833, TX(3063)}), made(SHAPE(2262), {TX(14189), Value(true)})}; call(G.ch_4359, undefined, t231589, uint32_t(3)); })})})}; invoke(t231587, NM(5), SITE(149574), t231588, uint32_t(1)); }); });
}
if (truthy(get(q2_89834, NM(192), SITE(149575)))) {
{
Value r_89840 = ({ Value t231591 = G.RIVALS_4204; element(t231591, get(get(q2_89834, NM(192), SITE(149576)), NM(1682), SITE(149577))); }); Value m3_89841 = ({ Value t231592 = get(s2_89832, NM(1841), SITE(149578)); element(t231592, get(get(q2_89834, NM(192), SITE(149579)), NM(1682), SITE(149580))); }); double k_89842 = num(element(({ const Value t231593 = key7_89833; ({ const Value t231594[] = {TX(102)}; invoke(t231593, NM(45), SITE(149581), t231594, uint32_t(1)); }); }), 1.0));
(void)({ const Value t231595 = g_89836; ({ const Value t231596[] = {made(SHAPE(2263), {get(r_89840, NM(86), SITE(149582)), glue({get(r_89840, NM(86), SITE(149583)), TX(2680), ({ const Value t231597[] = {get(r_89840, NM(78), SITE(149584))}; call(G.carName_4167, undefined, t231597, uint32_t(1)); })}), glue({get(r_89840, NM(195), SITE(149585)), TX(14190), ({ const Value t231598[] = {r_89840}; call(G.his_4213, undefined, t231598, uint32_t(1)); }), TX(14191), ({ const Value t231599[] = {get(get(q2_89834, NM(192), SITE(149586)), NM(1956), SITE(149587))}; call(G.sec4_4152, undefined, t231599, uint32_t(1)); }), TX(14192), (truthy(get(m3_89841, NM(1094), SITE(149597))) ? glue({TX(14193), ({ const Value t231600[] = {(({ Value t231606 = get(m3_89841, NM(1094), SITE(149594)); less(t231606, Value((num(element(get(({ Value t231605 = G.T3_4166; element(t231605, get(r_89840, NM(78), SITE(149595))); }), NM(1774), SITE(149596)), 0.0)) * 1.3)), 1); }) ? Value(({ double t231604 = ({ Value t231602 = get(m3_89841, NM(1094), SITE(149588)); (num(t231602) * num(element(get(({ Value t231601 = G.T3_4166; element(t231601, get(r_89840, NM(78), SITE(149589))); }), NM(1774), SITE(149590)), 0.0))); }); (t231604 / num(element(get(({ Value t231603 = G.T3_4166; element(t231603, get(r_89840, NM(78), SITE(149591))); }), NM(1774), SITE(149592)), 2.0))); })) : get(m3_89841, NM(1094), SITE(149593)))}; call(G.sec4_4152, undefined, t231600, uint32_t(1)); }), TX(2624)}) : TX(26)), TX(183), (truthy(({ Value t231607 = get(m3_89841, NM(32), SITE(149601)); add(t231607, get(m3_89841, NM(156), SITE(149602))); })) ? glue({TX(14194), get(m3_89841, NM(156), SITE(149598)), TX(2680), (equal(get(r_89840, NM(3597), SITE(149599)), TX(1330)) ? TX(13838) : TX(13839)), TX(183), get(m3_89841, NM(32), SITE(149600)), TX(2624)}) : TX(14195)), (truthy(get(m3_89841, NM(1912), SITE(149606))) ? add(({ Value t231613 = add(add(TX(183), ({ const Value t231608[] = {({ const Value t231609[] = {r_89840}; call(G.he_4212, undefined, t231609, uint32_t(1)); })}; call(G.cap2_4214, undefined, t231608, uint32_t(1)); })), TX(14196)); add(t231613, ({ const Value t231610[] = {Value(({ Value t231612 = element(get(({ Value t231611 = G.T3_4166; element(t231611, get(r_89840, NM(78), SITE(149603))); }), NM(1774), SITE(149604)), 0.0); (num(t231612) * num(get(r_89840, NM(820), SITE(149605)))); }))}; call(G.sec4_4152, undefined, t231610, uint32_t(1)); })); }), TX(2624)) : TX(26)), (truthy(get(get(q2_89834, NM(192), SITE(149609)), NM(1192), SITE(149610))) ? add(add(TX(14197), get(get(q2_89834, NM(192), SITE(149607)), NM(1192), SITE(149608))), TX(14198)) : TX(26))}), get(r_89840, NM(78), SITE(149611)), ({ Arr* t231614 = array(3); t231614->push(({ const Value t231615[] = {TX(14199), listed({TX(14200), Value(k_89842), TX(2573)}), made(SHAPE(646), {TX(14201), (less(get(get(q2_89834, NM(192), SITE(149612)), NM(1854), SITE(149613)), Value(2.0), 3) ? TX(14202) : TX(26))})}; call(G.ch_4359, undefined, t231615, uint32_t(3)); })); spread(t231614, (truthy(get(get(q2_89834, NM(192), SITE(149619)), NM(775), SITE(149620))) ? Value(array()) : listed({({ const Value t231616[] = {TX(14203), listed({TX(14200), Value(k_89842), TX(14204)}), made(SHAPE(702), {(less(get(get(q2_89834, NM(192), SITE(149617)), NM(1854), SITE(149618)), Value(2.0), 3) ? TX(14202) : (({ double t231617 = (num(get(get(q2_89834, NM(192), SITE(149614)), NM(1934), SITE(149615))) * 2.0); less(Value(t231617), get(m3_89841, NM(1882), SITE(149616)), 1); }) ? TX(14101) : TX(26)))})}; call(G.ch_4359, undefined, t231616, uint32_t(3)); })}))); t231614->push(({ const Value t231618[] = {TX(14205), listed({TX(2606), Value(k_89842)})}; call(G.ch_4359, undefined, t231618, uint32_t(2)); })); Value{t231614}; })})}; invoke(t231595, NM(5), SITE(149621), t231596, uint32_t(1)); }); });
}
}
for (Walk t231619((truthy(get(q2_89834, NM(878), SITE(149622))) ? Value(array()) : refs_89835)); t231619.next();) { Value ref_89843 = t231619.now();
{
Value m3_89844 = f4486(s2_89832, key7_89833, ref_89843);
if (truthy(({ const bool t231622 = !truthy(get(m3_89844, NM(898), SITE(149623))); t231622 ? Value(t231622) : ({ const Value t231620 = regex(TX(14206), ""); ({ const Value t231621[] = {get(m3_89844, NM(820), SITE(149624))}; invoke(t231620, NM(186), SITE(149625), t231621, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_89845 = get(m3_89844, NM(898), SITE(149626)); bool own__89846 = (!truthy(get(c2_89845, NM(1842), SITE(149627))) && !truthy(get(m3_89844, NM(1962), SITE(149628)))); Value l_89847 = ({ const Value t231623[] = {c2_89845, get(q2_89834, NM(1300), SITE(149629))}; call(G.lastRuns_4239, undefined, t231623, uint32_t(2)); }); Value txt_89848 = glue({(truthy(get(m3_89844, NM(1962), SITE(149635))) ? glue({get(({ Value t231624 = G.RIVALS_4204; element(t231624, get(get(m3_89844, NM(1962), SITE(149630)), NM(1682), SITE(149631))); }), NM(86), SITE(149632)), TX(14207), ({ const Value t231625[] = {get(get(m3_89844, NM(1962), SITE(149633)), NM(1891), SITE(149634))}; call(G.money_4150, undefined, t231625, uint32_t(1)); }), TX(14208)}) : TX(26)), TX(14209), ({ const Value t231626[] = {({ const Value t231627[] = {c2_89845, get(q2_89834, NM(1300), SITE(149636))}; call(G.expected_4240, undefined, t231627, uint32_t(2)); })}; call(G.sec4_4152, undefined, t231626, uint32_t(1)); }), (less(lengthOf(l_89847, SITE(149637)), Value(2.0), 0) ? TX(14210) : TX(26)), TX(14211), ({ const Value t231628[] = {get(c2_89845, NM(1780), SITE(149638))}; call(G.cond_4358, undefined, t231628, uint32_t(1)); }), TX(2680), ({ const Value t231630 = get(({ Value t231629 = G.TYRES2_4175; element(t231629, get(get(c2_89845, NM(1824), SITE(149639)), NM(9), SITE(149640))); }), NM(18), SITE(149641)); invoke(t231630, NM(1872), SITE(149642), nullptr, uint32_t(0)); }), TX(14212), Value(Jround(num(get(get(c2_89845, NM(1824), SITE(149643)), NM(37), SITE(149644))))), TX(14213), (truthy(({ const Value t231632 = get(q2_89834, NM(192), SITE(149649)); !truthy(t231632) ? t231632 : get(get(q2_89834, NM(192), SITE(149650)), NM(900), SITE(149651)); })) ? glue({TX(183), (less(get(get(q2_89834, NM(192), SITE(149645)), NM(900), SITE(149646)), Value(0.0), 1) ? TX(14214) : TX(14215)), TX(183), ({ const Value t231631[] = {Value(std::fabs(num(get(get(q2_89834, NM(192), SITE(149647)), NM(900), SITE(149648)))))}; call(G.sec4_4152, undefined, t231631, uint32_t(1)); }), TX(3156)}) : TX(26))}); Value ch__89849 = Value(array());
Value fee_89850 = (truthy(get(m3_89844, NM(1962), SITE(149653))) ? Value(0.0) : get(m3_89844, NM(1963), SITE(149652))); Value r_89851 = Value(toStr(ref_89843));
if (!truthy(get(m3_89844, NM(1964), SITE(149654)))) {
(void)({ const Value t231633 = ch__89849; ({ const Value t231634[] = {({ const Value t231635[] = {(truthy(({ const bool t231636 = equal(get(q2_89834, NM(223), SITE(149655)), TX(2988)); !t231636 ? Value(t231636) : get(q2_89834, NM(192), SITE(149656)); })) ? TX(14216) : TX(13448)), listed({TX(14188), key7_89833, r_89851}), made(SHAPE(2264), {fee_89850, get(m3_89844, NM(820), SITE(149657)), Value((equal(get(q2_89834, NM(223), SITE(149658)), TX(2988)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_89834, NM(192), SITE(149664))) ? (truthy(get(get(q2_89834, NM(192), SITE(149661)), NM(775), SITE(149662))) ? TX(14217) : glue({TX(14218), ({ const Value t231637[] = {get(get(q2_89834, NM(192), SITE(149659)), NM(1934), SITE(149660))}; call(G.money_4150, undefined, t231637, uint32_t(1)); }), TX(2624)})) : ({ const Value t231638[] = {get(m3_89844, NM(506), SITE(149663))}; call(G.partsText_4330, undefined, t231638, uint32_t(1)); }))})}; call(G.ch_4359, undefined, t231635, uint32_t(3)); })}; invoke(t231633, NM(5), SITE(149665), t231634, uint32_t(1)); }); });
}
if ((((own__89846 && !truthy(get(q2_89834, NM(192), SITE(149666)))) && !equal(get(q2_89834, NM(9), SITE(149667)), TX(2984))) && !truthy(({ const Value t231639 = regex(TX(14219), ""); ({ const Value t231640[] = {get(m3_89844, NM(820), SITE(149668))}; invoke(t231639, NM(186), SITE(149669), t231640, uint32_t(1)); }); })))) {
(void)({ const Value t231641 = ch__89849; ({ const Value t231642[] = {({ const Value t231643[] = {TX(14220), listed({TX(14188), key7_89833, r_89851, Value(1.0)}), made(SHAPE(2265), {add(fee_89850, ({ const Value t231644[] = {s2_89832, c2_89845}; call(G.premiumOf_4322, undefined, t231644, uint32_t(2)); })), get(m3_89844, NM(1964), SITE(149670)), ({ const Value t231647 = get(m3_89844, NM(820), SITE(149671)); truthy(t231647) ? t231647 : (({ Value t231646 = get(s2_89832, NM(1894), SITE(149672)); less(t231646, ({ const Value t231645[] = {s2_89832}; call(G.stamp2_4243, undefined, t231645, uint32_t(1)); }), 1); }) ? TX(3061) : TX(26)); }), glue({({ const Value t231648[] = {({ Arr* t231649 = array(2); spread(t231649, get(m3_89844, NM(506), SITE(149673))); t231649->push(listed({TX(14221), ({ const Value t231650[] = {s2_89832, c2_89845}; call(G.premiumOf_4322, undefined, t231650, uint32_t(2)); })})); Value{t231649}; })}; call(G.partsText_4330, undefined, t231648, uint32_t(1)); }), TX(2585), (truthy(get(m3_89844, NM(1964), SITE(149674))) ? TX(14222) : TX(26)), TX(14223), ({ const Value t231651[] = {({ const Value t231652[] = {s2_89832, c2_89845}; call(G.riskOf_4323, undefined, t231652, uint32_t(2)); })}; call(G.money_4150, undefined, t231651, uint32_t(1)); }), TX(14224)})})}; call(G.ch_4359, undefined, t231643, uint32_t(3)); })}; invoke(t231641, NM(5), SITE(149675), t231642, uint32_t(1)); }); });
}
for (Walk t231653((truthy(({ const Value t231654 = regex(TX(3370), ""); ({ const Value t231655[] = {get(m3_89844, NM(820), SITE(149677))}; invoke(t231654, NM(186), SITE(149678), t231655, uint32_t(1)); }); })) ? get(m3_89844, NM(1775), SITE(149676)) : Value(array()))); t231653.next();) { Value k_89852 = t231653.now();
(void)({ const Value t231656 = ch__89849; ({ const Value t231657[] = {({ const Value t231658[] = {get(element(G.GEAR_4245, k_89852), NM(18), SITE(149679)), listed({TX(2523), k_89852, get(c2_89845, NM(1), SITE(149680))}), made(SHAPE(2266), {get(element(G.GEAR_4245, k_89852), NM(452), SITE(149681)), ({ const Value t231659 = get(element(G.GEAR_4245, k_89852), NM(1849), SITE(149682)); truthy(t231659) ? t231659 : Value(0.0); }), glue({TX(14225), get(element(G.GEAR_4245, k_89852), NM(1922), SITE(149683)), TX(2624)})})}; call(G.ch_4359, undefined, t231658, uint32_t(3)); })}; invoke(t231656, NM(5), SITE(149684), t231657, uint32_t(1)); }); });
}
(void)({ const Value t231660 = g_89836; ({ const Value t231661[] = {made(SHAPE(2267), {get(c2_89845, NM(78), SITE(149685)), ({ const Value t231662[] = {c2_89845}; call(G.coatOf_4230, undefined, t231662, uint32_t(1)); }), get(c2_89845, NM(1), SITE(149686)), ({ const Value t231663[] = {get(c2_89845, NM(78), SITE(149687))}; call(G.ours2_4170, undefined, t231663, uint32_t(1)); }), add(txt_89848, (truthy(({ const Value t231664[] = {s2_89832, q2_89834, c2_89845}; call(G.isThere_4328, undefined, t231664, uint32_t(3)); })) ? TX(14226) : TX(26))), ch__89849})}; invoke(t231660, NM(5), SITE(149688), t231661, uint32_t(1)); }); });
}
}
if (truthy(get(q2_89834, NM(1420), SITE(149689)))) {
{
for (Walk t231665(get(s2_89832, NM(1363), SITE(149690))); t231665.next();) { Value c2_89853 = t231665.now();
if (truthy(({ const Value t231670 = ({ const Value t231668 = ({ const Value t231666[] = {get(c2_89853, NM(78), SITE(149691))}; call(G.roadable_4227, undefined, t231666, uint32_t(1)); }); !truthy(t231668) ? t231668 : ({ const Value t231667[] = {s2_89832, c2_89853}; call(G.ready5_4241, undefined, t231667, uint32_t(2)); }); }); !truthy(t231670) ? t231670 : Value(!truthy(({ const Value t231669[] = {s2_89832, q2_89834, c2_89853}; call(G.isThere_4328, undefined, t231669, uint32_t(3)); }))); }))) {
(void)({ Value t231672; t231672 = ({ const Value t231676 = ({ const Value t231675 = ({ const Value t231673 = g_89836; ({ const Value t231674[] = {Value(function(w16253, "", 1, {c2_89853}, 2))}; invoke(t231673, NM(326), SITE(149692), t231674, uint32_t(1)); }); }); if (t231675.none()) goto L231671; get(t231675, NM(1843), SITE(149693)); }); ({ const Value t231677[] = {made(SHAPE(2268), {TX(14227), get(c2_89853, NM(1), SITE(149694)), get(q2_89834, NM(1420), SITE(149695)), Value(1.0), glue({({ const Value t231678[] = {Value((num(get(q2_89834, NM(1463), SITE(149696))) * 2.0))}; call(G.kms_4357, undefined, t231678, uint32_t(1)); }), TX(14228), ({ const Value t231679[] = {({ const Value t231680[] = {s2_89832, c2_89853, Value((num(get(q2_89834, NM(1463), SITE(149697))) * 2.0)), get(q2_89834, NM(1420), SITE(149698))}; call(G.fuelBill_4282, undefined, t231680, uint32_t(4)); })}; call(G.money_4150, undefined, t231679, uint32_t(1)); }), TX(14229), ({ const Value t231681[] = {Value(6.0)}; call(G.kms_4357, undefined, t231681, uint32_t(1)); }), TX(14230)}), (truthy(get(s2_89832, NM(1849), SITE(149699))) ? TX(26) : TX(2752))})}; invoke(t231676, NM(5), SITE(149700), t231677, uint32_t(1)); }); }); L231671: t231672; });
}
}
}
}
if ((!truthy(lengthOf(g_89836, SITE(149701))) || (!truthy(lengthOf(refs_89835, SITE(149702))) && !truthy(get(q2_89834, NM(878), SITE(149703)))))) {
(void)({ const Value t231682 = g_89836; ({ const Value t231683[] = {made(SHAPE(636), {TX(14231), TX(14232), listed({({ const Value t231684[] = {TX(1791), listed({TX(3347)})}; call(G.go_4360, undefined, t231684, uint32_t(2)); }), ({ const Value t231685[] = {TX(14233), listed({TX(3347)})}; call(G.go_4360, undefined, t231685, uint32_t(2)); })})})}; invoke(t231682, NM(5), SITE(149704), t231683, uint32_t(1)); }); });
}
return made(SHAPE(2269), {TX(3372), get(q2_89834, NM(18), SITE(149705)), get(q2_89834, NM(223), SITE(149706)), ({ const Value t231687 = glue({get(q2_89834, NM(60), SITE(149707)), TX(183), ({ const Value t231686[] = {q2_89834, s2_89832}; call(G.paid_4364, undefined, t231686, uint32_t(2)); })}); invoke(t231687, NM(1025), SITE(149708), nullptr, uint32_t(0)); }), listed({listed({TX(14234), (truthy(get(q2_89834, NM(1881), SITE(149710))) ? ({ const Value t231688[] = {get(q2_89834, NM(1881), SITE(149709))}; call(G.money_4150, undefined, t231688, uint32_t(1)); }) : TX(189))}), listed({TX(3364), ({ const Value t231689[] = {get(s2_89832, NM(852), SITE(149711))}; call(G.money_4150, undefined, t231689, uint32_t(1)); })})}), g_89836});
}
// pits 142682
Value w16254(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89855 = c[0]; 
Value e_89856 = get(s2_89855, NM(1899), SITE(149715)); Value c2_89857 = ({ const Value t231691[] = {s2_89855}; call(G.carOf_4321, undefined, t231691, uint32_t(1)); }); Value g_89858 = Value(array()); Value l_89859 = ({ const Value t231692[] = {({ const Value t231693 = c2_89857; truthy(t231693) ? t231693 : made(SHAPE(740), {Value(array())}); }), get(e_89856, NM(1300), SITE(149716))}; call(G.lastRuns_4239, undefined, t231692, uint32_t(2)); }); Value facts_89860 = listed({listed({(truthy(get(e_89856, NM(930), SITE(149717))) ? TX(14235) : TX(14236)), (truthy(get(e_89856, NM(930), SITE(149723))) ? glue({Value(Jmax(1.0, num(get(e_89856, NM(40), SITE(149718))))), TX(2567), get(e_89856, NM(930), SITE(149719))}) : (equal(get(e_89856, NM(9), SITE(149722)), TX(3012)) ? glue({get(e_89856, NM(1423), SITE(149720)), TX(14237)}) : glue({get(e_89856, NM(1958), SITE(149721)), TX(14237)})))}), listed({TX(3364), ({ const Value t231694[] = {get(s2_89855, NM(852), SITE(149724))}; call(G.money_4150, undefined, t231694, uint32_t(1)); })})});
if (truthy(c2_89857)) {
(void)({ const Value t231695 = facts_89860; ({ const Value t231696[] = {listed({TX(2719), ({ const Value t231697[] = {get(c2_89857, NM(1780), SITE(149725))}; call(G.cond_4358, undefined, t231697, uint32_t(1)); })}), listed({TX(14238), add(Value(Jround(num(get(get(c2_89857, NM(1824), SITE(149726)), NM(37), SITE(149727))))), TX(4425))})}; invoke(t231695, NM(5), SITE(149728), t231696, uint32_t(2)); }); });
}
if (equal(get(e_89856, NM(1681), SITE(149729)), TX(3081))) {
return made(SHAPE(2270), {TX(3064), TX(14239), ({ const Value t231701 = glue({get(e_89856, NM(1994), SITE(149730)), TX(183), ({ const Value t231699 = ({ const Value t231698 = get(e_89856, NM(1948), SITE(149731)); truthy(t231698) ? t231698 : Value(array()); }); ({ const Value t231700[] = {TX(183)}; invoke(t231699, NM(42), SITE(149732), t231700, uint32_t(1)); }); })}); invoke(t231701, NM(1025), SITE(149733), nullptr, uint32_t(0)); }), ({ Arr* t231702 = array(2); spread(t231702, ({ const Value t231703[] = {e_89856}; call(G.ran_4356, undefined, t231703, uint32_t(1)); })); spread(t231702, facts_89860); Value{t231702}; }), listed({made(SHAPE(633), {TX(26), listed({({ const Value t231704[] = {TX(14240), listed({TX(4503)}), made(SHAPE(2271), {Value(true), ({ const Value t231705[] = {s2_89855, e_89856}; call(G.roundPay_4343, undefined, t231705, uint32_t(2)); })})}; call(G.ch_4359, undefined, t231704, uint32_t(3)); }), ({ const Value t231706[] = {TX(14241), listed({TX(3799)}), ({ Obj* t231707 = object(2); copyInto(t231707, ({ const Value t231708[] = {s2_89855}; call(G.homeSum_4342, undefined, t231708, uint32_t(1)); })); t231707->put(NM(451), TX(14242)); Value{t231707}; })}; call(G.ch_4359, undefined, t231706, uint32_t(3)); })})})})});
}
if ((equal(get(e_89856, NM(1681), SITE(149734)), TX(3088)) || equal(get(e_89856, NM(1681), SITE(149735)), TX(3089)))) {
return made(SHAPE(2270), {TX(3064), (truthy(get(e_89856, NM(1989), SITE(149736))) ? TX(14243) : TX(14244)), ({ const Value t231713 = glue({({ const Value t231709 = get(e_89856, NM(1994), SITE(149737)); truthy(t231709) ? t231709 : TX(26); }), TX(183), ({ const Value t231711 = ({ const Value t231710 = get(e_89856, NM(1948), SITE(149738)); truthy(t231710) ? t231710 : Value(array()); }); ({ const Value t231712[] = {TX(183)}; invoke(t231711, NM(42), SITE(149739), t231712, uint32_t(1)); }); })}); invoke(t231713, NM(1025), SITE(149740), nullptr, uint32_t(0)); }), ({ Arr* t231714 = array(2); spread(t231714, ({ const Value t231715[] = {e_89856}; call(G.ran_4356, undefined, t231715, uint32_t(1)); })); spread(t231714, facts_89860); Value{t231714}; }), listed({made(SHAPE(633), {TX(26), ({ Arr* t231716 = array(2); spread(t231716, (truthy(get(e_89856, NM(1995), SITE(149744))) ? listed({({ const Value t231717[] = {TX(14245), listed({TX(14246)}), made(SHAPE(2272), {get(e_89856, NM(1959), SITE(149741)), Value(({ Value t231718 = get(s2_89855, NM(852), SITE(149742)); less(t231718, get(e_89856, NM(1959), SITE(149743)), 3); })), TX(14247)})}; call(G.ch_4359, undefined, t231717, uint32_t(3)); })}) : Value(array()))); t231716->push(({ const Value t231719[] = {TX(14248), listed({TX(3799)}), ({ Obj* t231720 = object(2); copyInto(t231720, ({ const Value t231721[] = {s2_89855}; call(G.homeSum_4342, undefined, t231721, uint32_t(1)); })); t231720->put(NM(1852), Value((!truthy(get(e_89856, NM(1995), SITE(149745))) || ({ Value t231722 = get(s2_89855, NM(852), SITE(149746)); less(t231722, get(e_89856, NM(1959), SITE(149747)), 0); })))); Value{t231720}; })}; call(G.ch_4359, undefined, t231719, uint32_t(3)); })); Value{t231716}; })})})});
}
if (truthy(({ const Value t231723 = get(e_89856, NM(1967), SITE(149748)); !truthy(t231723) ? t231723 : get(e_89856, NM(1968), SITE(149749)); }))) {
{
Value p_89863 = (truthy(get(e_89856, NM(1976), SITE(149751))) ? null : ({ const Value t231724[] = {s2_89855, get(e_89856, NM(1967), SITE(149750))}; call(G.person5_4248, undefined, t231724, uint32_t(2)); })); Value r_89864 = ({ Value t231725 = G.RIVALS_4204; element(t231725, get(e_89856, NM(1967), SITE(149752))); }); Value m3_89865 = ({ Value t231726 = get(s2_89855, NM(1841), SITE(149753)); element(t231726, get(e_89856, NM(1967), SITE(149754))); });
(void)({ const Value t231727 = g_89858; ({ const Value t231728[] = {made(SHAPE(2273), {get(get(e_89856, NM(1968), SITE(149755)), NM(78), SITE(149756)), (truthy(get(e_89856, NM(1976), SITE(149759))) ? ({ const Value t231729[] = {get(e_89856, NM(1976), SITE(149757))}; call(G.carName_4167, undefined, t231729, uint32_t(1)); }) : ({ const Value t231730[] = {s2_89855, get(e_89856, NM(1967), SITE(149758))}; call(G.nameOf_4249, undefined, t231730, uint32_t(2)); })), (truthy(get(e_89856, NM(1976), SITE(149764))) ? ({ const Value t231731[] = {get(e_89856, NM(1976), SITE(149760))}; call(G.carName_4167, undefined, t231731, uint32_t(1)); }) : glue({({ const Value t231732[] = {s2_89855, get(e_89856, NM(1967), SITE(149761))}; call(G.nameOf_4249, undefined, t231732, uint32_t(2)); }), TX(2680), ({ const Value t231733[] = {get(get(e_89856, NM(1968), SITE(149762)), NM(78), SITE(149763))}; call(G.carName_4167, undefined, t231733, uint32_t(1)); })})), ({ const Value t231745 = glue({(truthy(r_89864) ? add(get(r_89864, NM(195), SITE(149765)), TX(183)) : TX(26)), (truthy(get(e_89856, NM(1920), SITE(149769))) ? glue({(truthy(get(e_89856, NM(59), SITE(149766))) ? TX(14249) : TX(14250)), TX(183), ({ const Value t231734[] = {get(get(e_89856, NM(1968), SITE(149767)), NM(1921), SITE(149768))}; call(G.sec4_4152, undefined, t231734, uint32_t(1)); }), TX(2585)}) : TX(26)), (truthy(({ const Value t231736 = m3_89865; !truthy(t231736) ? t231736 : ({ Value t231735 = get(m3_89865, NM(32), SITE(149773)); add(t231735, get(m3_89865, NM(156), SITE(149774))); }); })) ? glue({TX(14194), get(m3_89865, NM(156), SITE(149770)), TX(2680), (equal(get(r_89864, NM(3597), SITE(149771)), TX(1330)) ? TX(13838) : TX(13839)), TX(183), get(m3_89865, NM(32), SITE(149772)), TX(2585)}) : TX(26)), (truthy(({ const Value t231743 = ({ Value t231741; t231741 = ({ const Value t231742 = m3_89865; if (t231742.none()) goto L231740; get(t231742, NM(1912), SITE(149776)); }); L231740: t231741; }); !truthy(t231743) ? t231743 : get(e_89856, NM(1920), SITE(149777)); })) ? glue({({ const Value t231737[] = {({ const Value t231738[] = {r_89864}; call(G.he_4212, undefined, t231738, uint32_t(1)); })}; call(G.cap2_4214, undefined, t231737, uint32_t(1)); }), TX(14251), ({ const Value t231739[] = {r_89864}; call(G.he_4212, undefined, t231739, uint32_t(1)); }), TX(14252), (less(get(r_89864, NM(59), SITE(149775)), Value(0.04), 1) ? TX(2291) : TX(14253)), TX(2624)}) : TX(26)), ({ const Value t231744 = get(e_89856, NM(1980), SITE(149778)); truthy(t231744) ? t231744 : TX(26); })}); invoke(t231745, NM(1025), SITE(149779), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t231727, NM(5), SITE(149780), t231728, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t231749 = ({ const Value t231747 = ({ const Value t231746 = c2_89857; !truthy(t231746) ? t231746 : Value(!truthy(get(c2_89857, NM(1842), SITE(149781)))); }); !truthy(t231747) ? t231747 : Value(!truthy(get(e_89856, NM(1003), SITE(149782)))); }); !truthy(t231749) ? t231749 : ({ const Value t231748 = get(get(c2_89857, NM(506), SITE(149783)), NM(1918), SITE(149784)); truthy(t231748) ? t231748 : get(get(c2_89857, NM(506), SITE(149785)), NM(1803), SITE(149786)); }); }))) {
(void)({ const Value t231750 = g_89858; ({ const Value t231751[] = {made(SHAPE(2274), {TX(14254), TX(26), ({ const Value t231752[] = {c2_89857}; call(G.tuneLimits_4335, undefined, t231752, uint32_t(1)); }), ({ const Value t231753[] = {s2_89855, c2_89857}; call(G.dials_4348, undefined, t231753, uint32_t(2)); })})}; invoke(t231750, NM(5), SITE(149787), t231751, uint32_t(1)); }); });
}
if (less(get(e_89856, NM(1958), SITE(149788)), Value(0.0), 1)) {
(void)({ const Value t231754 = g_89858; ({ const Value t231755[] = {made(SHAPE(636), {(equal(get(e_89856, NM(9), SITE(149789)), TX(2984)) ? TX(14255) : TX(14256)), ({ const Value t231760 = get(e_89856, NM(1994), SITE(149790)); truthy(t231760) ? t231760 : (truthy(lengthOf(l_89859, SITE(149793))) ? glue({TX(14257), ({ const Value t231758 = ({ const Value t231756 = l_89859; ({ const Value t231757[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231756, NM(41), SITE(149791), t231757, uint32_t(1)); }); }); ({ const Value t231759[] = {TX(2680)}; invoke(t231758, NM(42), SITE(149792), t231759, uint32_t(1)); }); }), TX(2624)}) : TX(14258)); }), listed({({ const Value t231761[] = {(equal(get(e_89856, NM(9), SITE(149794)), TX(2984)) ? TX(14259) : TX(14260)), listed({TX(3084)}), made(SHAPE(2262), {glue({get(e_89856, NM(1958), SITE(149795)), TX(14261)}), Value((equal(get(e_89856, NM(9), SITE(149796)), TX(2984)) || !truthy(lengthOf(l_89859, SITE(149797)))))})}; call(G.ch_4359, undefined, t231761, uint32_t(3)); })})})}; invoke(t231754, NM(5), SITE(149798), t231755, uint32_t(1)); }); });
}
Value byEar_89861 = ({ const Value t231766 = get(e_89856, NM(1286), SITE(149799)); !truthy(t231766) ? t231766 : Value(less(({ const Value t231765 = ({ Value t231763; t231763 = ({ const Value t231764 = c2_89857; if (t231764.none()) goto L231762; get(t231764, NM(1863), SITE(149800)); }); L231762: t231763; }); truthy(t231765) ? t231765 : Value(0.0); }), Value(45.0), 3)); }); Value look7_89862 = ({ const Value t231767[] = {TX(14262), listed({TX(14263), TX(2249)}), made(SHAPE(638), {glue({(less(({ const Value t231771 = ({ Value t231769; t231769 = ({ const Value t231770 = c2_89857; if (t231770.none()) goto L231768; get(t231770, NM(1863), SITE(149801)); }); L231768: t231769; }); truthy(t231771) ? t231771 : Value(0.0); }), Value(70.0), 3) ? TX(14264) : TX(14265)), TX(14266)})})}; call(G.ch_4359, undefined, t231767, uint32_t(3)); });
if (truthy(({ const Value t231772 = byEar_89861; !truthy(t231772) ? t231772 : Value(!truthy(get(e_89856, NM(1915), SITE(149802)))); }))) {
(void)({ const Value t231773 = g_89858; ({ const Value t231774[] = {made(SHAPE(636), {TX(14267), TX(14268), listed({look7_89862})})}; invoke(t231773, NM(5), SITE(149803), t231774, uint32_t(1)); }); });
}
if (truthy(({ const Value t231775 = get(e_89856, NM(1286), SITE(149804)); !truthy(t231775) ? t231775 : Value(!truthy(get(e_89856, NM(1791), SITE(149805)))); }))) {
(void)({ const Value t231776 = g_89858; ({ const Value t231777[] = {made(SHAPE(636), {TX(14269), TX(14270), ({ Arr* t231778 = array(4); t231778->push(({ const Value t231779[] = {TX(14271), listed({TX(14263), TX(14106)}), made(SHAPE(638), {TX(14272)})}; call(G.ch_4359, undefined, t231779, uint32_t(3)); })); spread(t231778, (truthy(byEar_89861) ? Value(array()) : listed({look7_89862}))); t231778->push(({ const Value t231780[] = {TX(14273), listed({TX(14263), TX(4672)}), made(SHAPE(638), {TX(14274)})}; call(G.ch_4359, undefined, t231780, uint32_t(3)); })); t231778->push(({ const Value t231781[] = {glue({TX(14275), element(({ const Value t231783 = ({ const Value t231782[] = {s2_89855, get(e_89856, NM(1967), SITE(149806))}; call(G.nameOf_4249, undefined, t231782, uint32_t(2)); }); ({ const Value t231784[] = {TX(183)}; invoke(t231783, NM(45), SITE(149807), t231784, uint32_t(1)); }); }), 0.0)}), listed({TX(14263), TX(13250)}), made(SHAPE(638), {TX(14276)})}; call(G.ch_4359, undefined, t231781, uint32_t(3)); })); Value{t231778}; })})}; invoke(t231776, NM(5), SITE(149808), t231777, uint32_t(1)); }); });
}
if (equal(get(e_89856, NM(9), SITE(149809)), TX(3012))) {
(void)({ const Value t231785 = g_89858; ({ const Value t231786[] = {made(SHAPE(636), {TX(14277), glue({({ const Value t231787[] = {get(e_89856, NM(723), SITE(149810)), Value(3.0)}; call(G.sec4_4152, undefined, t231787, uint32_t(2)); }), TX(2585), ({ const Value t231788 = get(e_89856, NM(1994), SITE(149811)); truthy(t231788) ? t231788 : TX(26); })}), listed({({ const Value t231789[] = {TX(14278), listed({TX(2025)}), made(SHAPE(2275), {Value(true)})}; call(G.ch_4359, undefined, t231789, uint32_t(3)); })})})}; invoke(t231785, NM(5), SITE(149812), t231786, uint32_t(1)); }); });
} else {
if (!equal(get(e_89856, NM(9), SITE(149813)), TX(2984))) {
{
if (truthy(get(e_89856, NM(59), SITE(149814)))) {
(void)({ const Value t231790 = g_89858; ({ const Value t231791[] = {made(SHAPE(636), {TX(14279), (truthy(({ const Value t231798 = lengthOf(l_89859, SITE(149827)); truthy(t231798) ? t231798 : Value(!truthy(get(e_89856, NM(1958), SITE(149828)))); })) ? glue({TX(14280), ({ const Value t231792[] = {get(e_89856, NM(1921), SITE(149815))}; call(G.sec4_4152, undefined, t231792, uint32_t(1)); }), TX(14281), ({ const Value t231793[] = {get(get(e_89856, NM(1968), SITE(149816)), NM(1921), SITE(149817))}; call(G.sec4_4152, undefined, t231793, uint32_t(1)); }), TX(2585), (({ Value t231797 = get(e_89856, NM(1921), SITE(149824)); equal(t231797, get(get(e_89856, NM(1968), SITE(149825)), NM(1921), SITE(149826))); }) ? TX(14282) : glue({(({ Value t231794 = get(e_89856, NM(1921), SITE(149818)); less(t231794, get(get(e_89856, NM(1968), SITE(149819)), NM(1921), SITE(149820)), 1); }) ? TX(14283) : TX(14284)), TX(183), ({ const Value t231795[] = {Value(std::fabs(({ Value t231796 = get(e_89856, NM(1921), SITE(149821)); (num(t231796) - num(get(get(e_89856, NM(1968), SITE(149822)), NM(1921), SITE(149823)))); })))}; call(G.sec4_4152, undefined, t231795, uint32_t(1)); }), TX(14285)}))}) : TX(14286)), listed({({ const Value t231799[] = {TX(14287), listed({TX(2025)}), made(SHAPE(2275), {Value((!!truthy(lengthOf(l_89859, SITE(149829))) || !truthy(get(e_89856, NM(1958), SITE(149830)))))})}; call(G.ch_4359, undefined, t231799, uint32_t(3)); })})})}; invoke(t231790, NM(5), SITE(149831), t231791, uint32_t(1)); }); });
} else {
if (truthy(get(e_89856, NM(1920), SITE(149832)))) {
{
Value x_89867 = ({ const Value t231800[] = {c2_89857, get(e_89856, NM(1300), SITE(149833))}; call(G.expected_4240, undefined, t231800, uint32_t(2)); }); double sp_89868 = (less(lengthOf(l_89859, SITE(149836)), Value(2.0), 1) ? std::sqrt(({ Value t231804 = ({ const Value t231801[] = {({ const Value t231802 = l_89859; ({ const Value t231803[] = {Value(function(w16256, "", 1, {l_89859}, 2))}; invoke(t231802, NM(41), SITE(149834), t231803, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t231801, uint32_t(1)); }); (num(t231804) / num(lengthOf(l_89859, SITE(149835)))); })) : 0.06);
(void)({ const Value t231805 = g_89858; ({ const Value t231806[] = {made(SHAPE(2276), {TX(14288), glue({(truthy(lengthOf(l_89859, SITE(149839))) ? glue({TX(14289), ({ const Value t231809 = ({ const Value t231807 = l_89859; ({ const Value t231808[] = {Value(function(w16258, "", 1, {}, 2))}; invoke(t231807, NM(41), SITE(149837), t231808, uint32_t(1)); }); }); ({ const Value t231810[] = {TX(2680)}; invoke(t231809, NM(42), SITE(149838), t231810, uint32_t(1)); }); }), TX(2624)}) : TX(14290)), TX(14291)}), made(SHAPE(2277), {get(e_89856, NM(1921), SITE(149840)), Value(0.01)}), listed({f16257(Value((num(x_89867) - (sp_89868 * 0.8))), TX(14292), TX(14293), e_89856), ({ Obj* t231811 = object(2); copyInto(t231811, f16257(x_89867, TX(14294), TX(14295), e_89856)); t231811->put(NM(1852), Value(true)); Value{t231811}; }), f16257(add(x_89867, Value((sp_89868 * 1.2))), TX(14296), TX(14297), e_89856)})})}; invoke(t231805, NM(5), SITE(149841), t231806, uint32_t(1)); }); });
}
} else {
(void)({ const Value t231812 = g_89858; ({ const Value t231813[] = {made(SHAPE(636), {TX(14298), (truthy(get(e_89856, NM(894), SITE(149845))) ? glue({(less(get(e_89856, NM(894), SITE(149843)), Value(0.0), 1) ? TX(14283) : glue({({ const Value t231814[] = {s2_89855, get(e_89856, NM(1967), SITE(149842))}; call(G.nameOf_4249, undefined, t231814, uint32_t(2)); }), TX(14299)})), TX(183), ({ const Value t231815[] = {Value(std::fabs(num(get(e_89856, NM(894), SITE(149844)))))}; call(G.sec4_4152, undefined, t231815, uint32_t(1)); }), TX(14285)}) : TX(14300)), listed({({ const Value t231816[] = {TX(14287), listed({TX(2025)}), made(SHAPE(2275), {Value(true)})}; call(G.ch_4359, undefined, t231816, uint32_t(3)); })})})}; invoke(t231812, NM(5), SITE(149846), t231813, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t231817 = g_89858; ({ const Value t231818[] = {made(SHAPE(633), {TX(26), listed({({ const Value t231819[] = {(equal(get(e_89856, NM(9), SITE(149847)), TX(2984)) ? TX(14248) : TX(14301)), listed({TX(3799)}), ({ Obj* t231820 = object(2); copyInto(t231820, ({ const Value t231821[] = {s2_89855}; call(G.homeSum_4342, undefined, t231821, uint32_t(1)); })); t231820->put(NM(451), ((equal(get(e_89856, NM(9), SITE(149848)), TX(2984)) || !truthy(get(e_89856, NM(930), SITE(149849)))) ? TX(26) : TX(14302))); Value{t231820}; })}; call(G.ch_4359, undefined, t231819, uint32_t(3)); })})})}; invoke(t231817, NM(5), SITE(149850), t231818, uint32_t(1)); }); });
return made(SHAPE(2270), {TX(3064), get(e_89856, NM(18), SITE(149851)), ({ const Value t231826 = ({ Value t231823; t231823 = ({ const Value t231824 = get(e_89856, NM(1948), SITE(149852)); if (t231824.none()) goto L231822; ({ const Value t231825[] = {TX(183)}; invoke(t231824, NM(42), SITE(149853), t231825, uint32_t(1)); }); }); L231822: t231823; }); truthy(t231826) ? t231826 : TX(26); }), facts_89860, g_89858});
}
// function 142746
Value w16299(const Call& c) { (void)c;     Value x_89949 = c[0]; 
return get(x_89949, NM(154), SITE(150251));
}
// bank 142809
Value w16350(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90035 = c[0]; 
Value bad_90036 = ({ const Value t232560[] = {s2_90035}; call(G.hopeless_4316, undefined, t232560, uint32_t(1)); });
return made(SHAPE(2311), {TX(2796), TX(3364), glue({(truthy(get(s2_90035, NM(1851), SITE(150579))) ? glue({TX(14511), ({ const Value t232561[] = {get(get(s2_90035, NM(1851), SITE(150575)), NM(37), SITE(150576))}; call(G.money_4150, undefined, t232561, uint32_t(1)); }), TX(14512), ({ const Value t232562[] = {({ const Value t232563[] = {get(s2_90035, NM(1851), SITE(150577))}; call(G.weekly_4319, undefined, t232563, uint32_t(1)); })}; call(G.money_4150, undefined, t232562, uint32_t(1)); }), TX(14513)}) : (less(get(s2_90035, NM(852), SITE(150578)), Value(0.0), 0) ? TX(14514) : TX(14515)))}), G.SCREENS_4362, ({ Arr* t232564 = array(3); spread(t232564, ({ const Value t232565[] = {s2_90035}; call(G.base8_4363, undefined, t232565, uint32_t(1)); })); t232564->push(listed({TX(14516), ({ const Value t232566[] = {({ const Value t232567[] = {({ const Value t232568 = get(s2_90035, NM(1363), SITE(150580)); ({ const Value t232569[] = {G.worth_5989}; invoke(t232568, NM(41), SITE(150581), t232569, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t232567, uint32_t(1)); })}; call(G.money_4150, undefined, t232566, uint32_t(1)); })})); spread(t232564, ({ const Value t232574 = ({ const Value t232572 = ({ const Value t232570 = global(NM(2), SITE(150582)); ({ const Value t232571[] = {get(s2_90035, NM(1839), SITE(150583))}; invoke(t232570, NM(3), SITE(150584), t232571, uint32_t(1)); }); }); ({ const Value t232573[] = {Value(function(w16351, "", 1, {}, 2))}; invoke(t232572, NM(4), SITE(150585), t232573, uint32_t(1)); }); }); ({ const Value t232575[] = {Value(function(w16352, "", 1, {}, 2))}; invoke(t232574, NM(41), SITE(150586), t232575, uint32_t(1)); }); })); Value{t232564}; }), listed({made(SHAPE(636), {TX(14517), (less(get(s2_90035, NM(852), SITE(150587)), Value(0.0), 0) ? TX(14518) : TX(26)), ({ Arr* t232576 = array(4); spread(t232576, (less(get(s2_90035, NM(852), SITE(150592)), Value(0.0), 0) ? listed({({ const Value t232577[] = {TX(14519), listed({TX(14520)}), made(SHAPE(2312), {Value(((-num(get(s2_90035, NM(852), SITE(150588)))) + 500.0)), glue({TX(14521), ({ const Value t232578[] = {({ Value t232583 = ({ const Value t232582 = ({ Value t232580; t232580 = ({ const Value t232581 = get(s2_90035, NM(1851), SITE(150589)); if (t232581.none()) goto L232579; get(t232581, NM(37), SITE(150590)); }); L232579: t232580; }); truthy(t232582) ? t232582 : Value(0.0); }); add(t232583, Value((((-num(get(s2_90035, NM(852), SITE(150591)))) + 500.0) * 1.12))); })}; call(G.money_4150, undefined, t232578, uint32_t(1)); }), TX(2624)}), Value(true)})}; call(G.ch_4359, undefined, t232577, uint32_t(3)); })}) : Value(array()))); spread(t232576, (truthy(({ const Value t232590 = get(s2_90035, NM(1851), SITE(150598)); !truthy(t232590) ? t232590 : Value(less(get(s2_90035, NM(852), SITE(150599)), Value(0.0), 1)); })) ? ({ const Value t232588 = ({ const Value t232586 = ({ Arr* t232584 = array(1); spread(t232584, ({ const Value t232585[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_90035, NM(1851), SITE(150593)), NM(37), SITE(150594)))))})}; construct(global(NM(428), SITE(150595)), t232585, uint32_t(1)); })); Value{t232584}; }); ({ const Value t232587[] = {Value(function(w16353, "", 1, {s2_90035}, 2))}; invoke(t232586, NM(4), SITE(150596), t232587, uint32_t(1)); }); }); ({ const Value t232589[] = {Value(function(w16354, "", 1, {s2_90035}, 2))}; invoke(t232588, NM(41), SITE(150597), t232589, uint32_t(1)); }); }) : Value(array()))); spread(t232576, (truthy(({ const Value t232594 = get(s2_90035, NM(1851), SITE(150601)); truthy(t232594) ? t232594 : Value(less(get(s2_90035, NM(852), SITE(150602)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t232592 = ({ const Value t232591[] = {s2_90035}; call(G.loanSizes_4320, undefined, t232591, uint32_t(1)); }); ({ const Value t232593[] = {Value(function(w16355, "", 1, {s2_90035}, 2))}; invoke(t232592, NM(41), SITE(150600), t232593, uint32_t(1)); }); }))); spread(t232576, (truthy(bad_90036) ? listed({({ const Value t232595[] = {TX(14522), listed({TX(2811)}), made(SHAPE(638), {TX(14523)})}; call(G.ch_4359, undefined, t232595, uint32_t(3)); })}) : Value(array()))); Value{t232576}; })}), made(SHAPE(636), {TX(14524), glue({(({ Value t232597 = get(s2_90035, NM(1894), SITE(150607)); less(t232597, ({ const Value t232596[] = {s2_90035}; call(G.stamp2_4243, undefined, t232596, uint32_t(1)); }), 1); }) ? TX(14525) : (truthy(get(s2_90035, NM(1891), SITE(150606))) ? glue({get(s2_90035, NM(1892), SITE(150603)), TX(14526), (less(get(s2_90035, NM(1892), SITE(150604)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14527), Value(Jround(((Jpow(1.45, num(get(s2_90035, NM(1891), SITE(150605)))) - 1.0) * 100.0))), TX(14528)}) : TX(14529)))}), Value(array())}), made(SHAPE(661), {Value(1.0), TX(14530), ({ Value t232598 = G.LEVELNAME_4195; element(t232598, get(s2_90035, NM(395), SITE(150608))); }), TX(14531), ({ const Value t232599 = G.LEVELNAME_4195; ({ const Value t232600[] = {Value(function(w16356, "", 2, {s2_90035}, 2))}; invoke(t232599, NM(41), SITE(150609), t232600, uint32_t(1)); }); })})})});
}
// function 144190
Value w16512(const Call& c) { (void)c;     Value c2_90450 = c[0]; 
return ({ const Value t233689 = get(c2_90450, NM(571), SITE(151871)); ({ const Value t233690[] = {({ const Value t233691 = c2_90450; ({ const Value t233692[] = {add(get(get(get(get(c2_90450, NM(601), SITE(151872)), NM(6), SITE(151873)), NM(2147), SITE(151874)), NM(0), SITE(151875)), Value(0.72))}; invoke(t233691, NM(76), SITE(151876), t233692, uint32_t(1)); }); }), Value(({ Value t233693 = get(get(c2_90450, NM(2067), SITE(151877)), NM(799), SITE(151878)); (num(t233693) - (1.45 * num(get(get(c2_90450, NM(2067), SITE(151879)), NM(107), SITE(151880))))); })), Value(function(w16513, "", 1, {c2_90450}, 2))}; invoke(t233689, NM(6), SITE(151881), t233690, uint32_t(3)); }); });
}
// function 144197
Value w16515(const Call& c) { (void)c;   const Value c2_90452 = c.fn->held_()[0];  Value p_90453 = c[0]; 
if (({ double t233707 = (3.5 * num(get(get(c2_90452, NM(2067), SITE(151898)), NM(107), SITE(151899)))); less(Value(t233707), get(get(c2_90452, NM(2067), SITE(151900)), NM(799), SITE(151901)), 1); })) {
return undefined;
}
(void)({ const Value t233708 = p_90453; ({ const Value t233709[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(319), Value(1.0), Value(0.03)}; invoke(t233708, NM(97), SITE(151902), t233709, uint32_t(7)); }); });
(void)({ const Value t233710 = p_90453; ({ const Value t233711[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(2396), Value(0.012)}; invoke(t233710, NM(156), SITE(151903), t233711, uint32_t(3)); }); });
(void)({ const Value t233712 = p_90453; ({ const Value t233713[] = {Value(0.82), Value(0.2), Value(0.012), TX(13167), Value(0.0)}; invoke(t233712, NM(80), SITE(151904), t233713, uint32_t(5)); }); });
(void)({ const Value t233714 = get(p_90453, NM(0), SITE(151905)); invoke(t233714, NM(132), SITE(151906), nullptr, uint32_t(0)); });
(void)({ const Value t233715 = get(p_90453, NM(0), SITE(151907)); ({ const Value t233716[] = {Value(0.3), Value(0.02)}; invoke(t233715, NM(139), SITE(151908), t233716, uint32_t(2)); }); });
{ double n3_90454 = 1.0;
for (; (n3_90454 < 6.0); (n3_90454 = (n3_90454 + 1.0))) {
(void)({ const Value t233718 = get(p_90453, NM(0), SITE(151909)); ({ const Value t233719[] = {Value((0.3 + ({ double t233721 = (std::sin(({ double t233720 = (num(get(c2_90452, NM(93), SITE(151910))) * 6.0); (t233720 - n3_90454); })) * 0.012); (t233721 * n3_90454); }))), Value((0.02 - (n3_90454 * 0.045)))}; invoke(t233718, NM(138), SITE(151911), t233719, uint32_t(2)); }); });
} }
(void)({ const Value t233722 = p_90453; ({ const Value t233723[] = {TX(2505), Value(0.014)}; invoke(t233722, NM(196), SITE(151912), t233723, uint32_t(2)); }); });
return undefined;
}
// function 145025
Value w16630(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_90676 = c.fn->held_()[0]; const Value R3_90681 = c.fn->held_()[1]; const double deck3_90679 = num(c.fn->held_()[2]);  Value p2_90683 = c[0]; 
if (!truthy(near11_90676)) {
{
(void)({ const Value t234266 = p2_90683; ({ const Value t234267[] = {Value(0.04), Value(0.14), Value(function(w16631, "", 1, {R3_90681, Value(deck3_90679)}, 2))}; invoke(t234266, NM(404), SITE(152270), t234267, uint32_t(3)); }); });
(void)({ const Value t234268 = p2_90683; ({ const Value t234269[] = {Value((-num(R3_90681))), Value(((deck3_90679 - G.DECK3_4452) + 0.03)), Value((2.0 * num(R3_90681))), Value((G.DECK3_4452 - 0.03)), TX(14726)}; invoke(t234268, NM(97), SITE(152271), t234269, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t234270[] = {p2_90683, R3_90681, Value(deck3_90679), Value(1.0)}; call(G.posts2_4480, undefined, t234270, uint32_t(4)); });
for (Walk t234271(listed({Value((-1.0)), Value(1.0)})); t234271.next();) { Value d_90685 = t234271.now();
(void)({ const Value t234272 = p2_90683; ({ const Value t234273[] = {Value(((num(d_90685) * (num(R3_90681) - 0.02)) - 0.07)), Value(((deck3_90679 - G.DECK3_4452) - 0.02)), Value(0.14), Value(0.13), TX(14717)}; invoke(t234272, NM(97), SITE(152272), t234273, uint32_t(5)); }); });
}
(void)({ const Value t234274 = p2_90683; ({ const Value t234275[] = {Value((-num(R3_90681))), Value((deck3_90679 - G.DECK3_4452)), Value((2.0 * num(R3_90681))), Value(G.DECK3_4452), ({ const Value t234276 = p2_90683; ({ const Value t234277[] = {Value(0.0), Value((deck3_90679 - G.DECK3_4452)), Value(0.0), Value(deck3_90679), listed({Value(0.0), TX(14727)}), listed({Value(0.75), TX(14728)}), listed({Value(1.0), TX(14729)})}; invoke(t234276, NM(192), SITE(152273), t234277, uint32_t(7)); }); })}; invoke(t234274, NM(97), SITE(152274), t234275, uint32_t(5)); }); });
(void)({ const Value t234278 = p2_90683; ({ const Value t234279[] = {listed({listed({Value(((-num(R3_90681)) + 0.02)), Value((deck3_90679 - 0.012))}), listed({Value((num(R3_90681) - 0.02)), Value((deck3_90679 - 0.012))})}), TX(14730), Value(0.008)}; invoke(t234278, NM(156), SITE(152275), t234279, uint32_t(3)); }); });
{ double n3_90686 = 0.0;
for (; (n3_90686 < 5.0); (n3_90686 = (n3_90686 + 1.0))) {
(void)({ const Value t234281 = p2_90683; ({ const Value t234282[] = {Value((({ double t234284 = ((-num(R3_90681)) + 0.5); (t234284 + (({ double t234283 = n3_90686; (t234283 * ((2.0 * num(R3_90681)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck3_90679 - 0.1)), Value(0.04), Value(0.03), TX(14731), Value(0.0)}; invoke(t234281, NM(97), SITE(152276), t234282, uint32_t(6)); }); });
} }
(void)({ const Value t234285 = p2_90683; ({ const Value t234286[] = {Value(((-num(R3_90681)) - 0.02)), Value((deck3_90679 - 0.02)), Value(0.05), Value(0.09), TX(3693)}; invoke(t234285, NM(97), SITE(152277), t234286, uint32_t(5)); }); });
(void)({ const Value t234287 = p2_90683; ({ const Value t234288[] = {Value((num(R3_90681) - 0.03)), Value((deck3_90679 - 0.02)), Value(0.05), Value(0.13), TX(3693)}; invoke(t234287, NM(97), SITE(152278), t234288, uint32_t(5)); }); });
return undefined;
}
// function 145366
Value w16690(const Call& c) { Globals& G = *now_; (void)c;   const Value i_90852 = c.fn->held_()[0]; const Value h4_90861 = c.fn->held_()[1]; const Value t_90856 = c.fn->held_()[2]; const Value pull2_90857 = c.fn->held_()[3]; const Value d_90859 = c.fn->held_()[4];  Value p2_90863 = c[0]; 
return ({ const Value t234658[] = {p2_90863, (equal(i_90852, ({ 0.0; undefined; })) ? Value(({ double t234659 = (G.BEAM2_4453 - 0.7); Jmin(t234659, num(add(h4_90861, Value(0.3)))); })) : h4_90861), Value(0.0), t_90856, pull2_90857, d_90859}; call(G.blockAt_4487, undefined, t234658, uint32_t(6)); });
}
// function 145508
Value w16723(const Call& c) { (void)c;     Value q2_90934 = c[0]; Value n3_90935 = c[1]; 
return listed({q2_90934, TX(14762), Value((truthy(double(i32(num(n3_90935)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// plan 145595
Value w16769(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6079;
}
// LOW 145610
Value w16779(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4514);
}
// function 146742
Value w16880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91217 = c.fn->held_()[0];  Value p_91218 = c[0]; 
return ({ const Value t235723[] = {p_91218, Value(0.92), Value(0.72), get(c2_91217, NM(81), SITE(153354)), get(c2_91217, NM(93), SITE(153355))}; call(G.outside4_4562, undefined, t235723, uint32_t(5)); });
}
// function 147074
Value w16954(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91400 = c[0]; 
const Value t236254 = c2_91400; needObject(t236254); Value P14_91401 = get(t236254, NM(601), SITE(153781)); double x_91402 = (num(get(P14_91401, NM(420), SITE(153782))) - 0.82); Value g_91403 = ({ const Value t236255[] = {TX(4053), ({ const Value t236256[] = {P14_91401}; call(G.door3_4573, undefined, t236256, uint32_t(1)); })}; construct(G.Way2_4423, t236255, uint32_t(2)); }); Value h4_91404 = ({ const Value t236257[] = {TX(2704), get(P14_91401, NM(420), SITE(153783))}; construct(G.Way2_4423, t236257, uint32_t(2)); });
(void)({ const Value t236260 = ({ const Value t236258 = g_91403; ({ const Value t236259[] = {Value(x_91402), Value(0.8)}; invoke(t236258, NM(886), SITE(153784), t236259, uint32_t(2)); }); }); ({ const Value t236261[] = {Value(1.0)}; invoke(t236260, NM(613), SITE(153785), t236261, uint32_t(1)); }); });
Value t0_91405 = get(g_91403, NM(93), SITE(153786));
(void)({ const Value t236269 = ({ const Value t236266 = ({ const Value t236264 = ({ const Value t236262 = g_91403; ({ const Value t236263[] = {TX(922), Value(3.2)}; invoke(t236262, NM(890), SITE(153787), t236263, uint32_t(2)); }); }); ({ const Value t236265[] = {TX(45), Value(2.6)}; invoke(t236264, NM(890), SITE(153788), t236265, uint32_t(2)); }); }); ({ const Value t236267[] = {({ const Value t236268[] = {P14_91401}; call(G.door3_4573, undefined, t236268, uint32_t(1)); }), Value(0.9)}; invoke(t236266, NM(886), SITE(153789), t236267, uint32_t(2)); }); }); ({ const Value t236270[] = {Value(1.0)}; invoke(t236269, NM(82), SITE(153790), t236270, uint32_t(1)); }); });
(void)({ const Value t236281 = ({ const Value t236279 = ({ const Value t236277 = ({ const Value t236275 = ({ const Value t236273 = ({ const Value t236271 = h4_91404; ({ const Value t236272[] = {Value(1.0)}; invoke(t236271, NM(613), SITE(153791), t236272, uint32_t(1)); }); }); ({ const Value t236274[] = {TX(4078), add(t0_91405, Value(0.4))}; invoke(t236273, NM(890), SITE(153792), t236274, uint32_t(2)); }); }); ({ const Value t236276[] = {Value((-1.0))}; invoke(t236275, NM(613), SITE(153793), t236276, uint32_t(1)); }); }); ({ const Value t236278[] = {TX(907), Value(1.2)}; invoke(t236277, NM(890), SITE(153794), t236278, uint32_t(2)); }); }); ({ const Value t236280[] = {TX(48), Value(3.0)}; invoke(t236279, NM(890), SITE(153795), t236280, uint32_t(2)); }); }); invoke(t236281, NM(82), SITE(153796), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {({ const Value t236282[] = {g_91403, h4_91404}; call(G.longest_4424, undefined, t236282, uint32_t(2)); }), listed({listed({add(t0_91405, Value(1.0)), TX(4053), (truthy(Jmod(num(get(c2_91400, NM(86), SITE(153797))), 2.0)) ? TX(14934) : TX(14935))})}), Value(array()), Value(function(w16955, "at", 1, {h4_91404, g_91403}, 2))});
}
// function 147115
Value w16974(const Call& c) { (void)c;   Box* s2_91428 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91428->v = Value(Jmod((num(s2_91428->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 147409
Value w17006(const Call& c) { (void)c;     Value c2_91513 = c[0]; 
const Value t236631 = c2_91513; needObject(t236631); Value P14_91514 = get(t236631, NM(601), SITE(153989)); Value V3_91515 = get(t236631, NM(2067), SITE(153990)); Value t_91516 = get(t236631, NM(93), SITE(153991)); double u_91517 = Jmod((num(t_91516) * 0.5), 7.0);
if (!equal(get(get(get(c2_91513, NM(331), SITE(153992)), NM(524), SITE(153993)), NM(1818), SITE(153994)), TX(1268))) {
return undefined;
}
Value a2_91518 = add(add(get(P14_91514, NM(99), SITE(153995)), Value(1.2)), Value(((u_91517 < 2.0) ? 0.0 : ((u_91517 < 3.0) ? ((u_91517 - 2.0) * 0.5) : ((u_91517 < 5.5) ? 0.5 : (0.5 - (((u_91517 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t236632 = get(c2_91513, NM(571), SITE(153996)); ({ const Value t236633[] = {({ const Value t236634 = c2_91513; ({ const Value t236635[] = {a2_91518}; invoke(t236634, NM(76), SITE(153997), t236635, uint32_t(1)); }); }), Value(({ Value t236636 = get(V3_91515, NM(799), SITE(153998)); (num(t236636) - (0.84 * num(get(V3_91515, NM(107), SITE(153999))))); })), Value(function(w17007, "", 1, {Value(u_91517)}, 2))}; invoke(t236632, NM(6), SITE(154000), t236633, uint32_t(3)); }); });
return undefined;
}
// function 147555
Value w17028(const Call& c) { (void)c;     Value p_91597 = c[0]; 
return ({ const Value t236840 = p_91597; ({ const Value t236841[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t236840, NM(280), SITE(154138), t236841, uint32_t(6)); }); });
}
// begin 150087
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92405 = c[0]; Value v_92406 = c[1]; 
Value lag_92407 = ({ const Value t238716 = ({ const Value t238715 = get(c2_92405, NM(3709), SITE(155555)); truthy(t238715) ? t238715 : get(c2_92405, NM(3710), SITE(155556)); }); truthy(t238716) ? t238716 : Value(0.0); }); double w_92408 = (({ Value t238718 = ({ const Value t238717 = v_92406; invoke(t238717, NM(2526), SITE(155557), nullptr, uint32_t(0)); }); (num(t238718) - num(get(get(v_92406, NM(524), SITE(155558)), NM(155), SITE(155559)))); }) - num(lag_92407)); Value g_92409 = ({ const Value t238719 = c2_92405; invoke(t238719, NM(3396), SITE(155560), nullptr, uint32_t(0)); }); Value p_92410 = ({ Value t238721; t238721 = ({ const Value t238722 = c2_92405; const Value t238723 = get(t238722, NM(3406), SITE(155561)); if (t238723.none()) goto L238720; call(t238723, t238722, nullptr, uint32_t(0)); }); L238720: t238721; }); Value s2_92411 = ({ const Value t238724 = c2_92405; invoke(t238724, NM(3401), SITE(155562), nullptr, uint32_t(0)); }); double from3_92412 = Jmax(0.0, (-w_92408)); Value a2_92413 = add(get(c2_92405, NM(3378), SITE(155563)), Value(Jmax(0.0, w_92408)));
(void)({ const Value t238727 = ({ const Value t238725 = get(self, NM(3704), SITE(155564)); ({ const Value t238726[] = {get(v_92406, NM(86), SITE(155565))}; invoke(t238725, NM(147), SITE(155566), t238726, uint32_t(1)); }); }); set(s2_92411, NM(1626), t238727, SITE(155567)); t238727; });
if (truthy(get(get(v_92406, NM(524), SITE(155568)), NM(905), SITE(155569)))) {
{
(void)({ const bool t238728 = true; set(s2_92411, NM(905), Value(t238728), SITE(155570)); t238728; });
(void)({ const Value t238729 = get(get(v_92406, NM(524), SITE(155573)), NM(905), SITE(155574)); const Value t238730 = listOf(t238729); ({ const Value t238731 = element(t238730, 0.0); set(s2_92411, NM(3410), t238731, SITE(155571)); t238731; }); ({ const Value t238732 = element(t238730, 1.0); set(s2_92411, NM(3411), t238732, SITE(155572)); t238732; }); t238729; });
}
}
if ((!truthy(get(get(v_92406, NM(524), SITE(155575)), NM(905), SITE(155576))) && less(Value(from3_92412), get(get(v_92406, NM(524), SITE(155577)), NM(81), SITE(155578)), 3))) {
{
(void)({ const bool t238733 = true; set(v_92406, NM(896), Value(t238733), SITE(155579)); t238733; });
(void)({ const Value t238734 = null; set(v_92406, NM(814), t238734, SITE(155580)); t238734; });
return undefined;
}
}
Value mid6_92414 = ({ const bool t238735 = (from3_92412 > 0.02); t238735 ? Value(t238735) : get(get(v_92406, NM(524), SITE(155581)), NM(905), SITE(155582)); });
(void)({ const Value t238736 = get(g_92409, NM(590), SITE(155583)); ({ const Value t238737[] = {(truthy(mid6_92414) ? Value(0.0) : get(v_92406, NM(449), SITE(155584))), a2_92413}; invoke(t238736, NM(3403), SITE(155585), t238737, uint32_t(2)); }); });
if (truthy(mid6_92414)) {
(void)({ const Value t238738 = get(g_92409, NM(590), SITE(155586)); ({ const Value t238739[] = {get(v_92406, NM(449), SITE(155587)), add(a2_92413, Value(0.03))}; invoke(t238738, NM(3404), SITE(155588), t238739, uint32_t(2)); }); });
}
if (truthy(get(get(v_92406, NM(80), SITE(155589)), NM(1351), SITE(155590)))) {
{
Value f3_92416 = ({ const Value t238740 = c2_92405; invoke(t238740, NM(3397), SITE(155591), nullptr, uint32_t(0)); });
(void)({ const Value t238741 = TX(13494); set(f3_92416, NM(67), t238741, SITE(155592)); t238741; });
(void)({ Value t238743 = get(f3_92416, NM(3398), SITE(155595)); ({ const double t238742 = ((5200.0 * (1.0 - num(get(get(v_92406, NM(80), SITE(155593)), NM(1351), SITE(155594))))) + 700.0); set(t238743, NM(470), Value(t238742), SITE(155596)); t238742; }); });
(void)({ const double t238744 = 0.5; set(get(f3_92416, NM(1121), SITE(155597)), NM(470), Value(t238744), SITE(155598)); t238744; });
(void)({ const Value t238745 = s2_92411; ({ const Value t238746[] = {f3_92416}; invoke(t238745, NM(3388), SITE(155599), t238746, uint32_t(1)); }); });
(void)({ const Value t238747 = f3_92416; ({ const Value t238748[] = {g_92409}; invoke(t238747, NM(3388), SITE(155600), t238748, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238749 = s2_92411; ({ const Value t238750[] = {g_92409}; invoke(t238749, NM(3388), SITE(155601), t238750, uint32_t(1)); }); });
}
Value to_92415 = ({ const Value t238751 = self; ({ const Value t238752[] = {c2_92405}; invoke(t238751, NM(892), SITE(155602), t238752, uint32_t(1)); }); });
if (truthy(p_92410)) {
{
(void)({ Value t238754 = get(p_92410, NM(707), SITE(155604)); ({ const Value t238753 = get(v_92406, NM(6), SITE(155603)); set(t238754, NM(470), t238753, SITE(155605)); t238753; }); });
(void)({ const Value t238755 = g_92409; ({ const Value t238756[] = {p_92410}; invoke(t238755, NM(3388), SITE(155606), t238756, uint32_t(1)); }); });
}
}
(void)({ const Value t238758 = ({ const Value t238757 = p_92410; truthy(t238757) ? t238757 : g_92409; }); ({ const Value t238759[] = {get(to_92415, NM(319), SITE(155607))}; invoke(t238758, NM(3388), SITE(155608), t238759, uint32_t(1)); }); });
if (truthy(get(to_92415, NM(463), SITE(155609)))) {
(void)({ const Value t238760 = g_92409; ({ const Value t238761[] = {get(to_92415, NM(463), SITE(155610))}; invoke(t238760, NM(3388), SITE(155611), t238761, uint32_t(1)); }); });
}
(void)({ const Value t238762 = Value(function(w17334, "", 0, {v_92406, s2_92411, g_92409, p_92410}, 2)); set(s2_92411, NM(3408), t238762, SITE(155612)); t238762; });
(void)({ const Value t238763 = s2_92411; ({ const Value t238764[] = {a2_92413, Value(from3_92412)}; invoke(t238763, NM(900), SITE(155613), t238764, uint32_t(2)); }); });
(void)({ const Value t238765 = global(NM(2), SITE(155614)); ({ const Value t238766[] = {v_92406, made(SHAPE(2419), {s2_92411, g_92409, a2_92413, Value(from3_92412), c2_92405})}; invoke(t238765, NM(400), SITE(155615), t238766, uint32_t(2)); }); });
return undefined;
}
// see 150536
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92550 = c[0]; Value t239442 = c[1]; if (t239442.undef()) t239442 = Value(7.0); Value s2_92551 = t239442; 
Value V3_92552 = get(self, NM(2067), SITE(156326)); Value z_92553 = ({ const Value t239443[] = {Value(({ double t239446 = ({ double t239444 = (num(get(V3_92552, NM(32), SITE(156327))) * 0.5); (t239444 / num(get(q2_92550, NM(32), SITE(156328)))); }); Jmin(t239446, ({ double t239445 = (num(get(V3_92552, NM(155), SITE(156329))) * 0.56); (t239445 / num(get(q2_92550, NM(155), SITE(156330)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp41_4705, undefined, t239443, uint32_t(3)); });
(void)({ const Value t239453 = made(SHAPE(2429), {get(q2_92550, NM(1), SITE(156331)), z_92553, ({ const Value t239447[] = {({ Value t239448 = get(q2_92550, NM(0), SITE(156332)); add(t239448, Value((num(get(q2_92550, NM(32), SITE(156333))) / 2.0))); }), Value(((num(get(V3_92552, NM(32), SITE(156334))) / 2.0) / num(z_92553))), Value(({ Value t239449 = get(V3_92552, NM(32), SITE(156335)); (num(t239449) - ((num(get(V3_92552, NM(32), SITE(156336))) / 2.0) / num(z_92553))); }))}; call(G.clamp41_4705, undefined, t239447, uint32_t(3)); }), ({ const Value t239450[] = {({ Value t239451 = get(q2_92550, NM(33), SITE(156337)); add(t239451, Value((num(get(q2_92550, NM(155), SITE(156338))) / 2.0))); }), Value(((num(get(V3_92552, NM(155), SITE(156339))) / 2.0) / num(z_92553))), Value(({ Value t239452 = get(V3_92552, NM(155), SITE(156340)); (num(t239452) - ((num(get(V3_92552, NM(155), SITE(156341))) / 2.0) / num(z_92553))); }))}; call(G.clamp41_4705, undefined, t239450, uint32_t(3)); }), s2_92551}); set(self, NM(479), t239453, SITE(156342)); t239453; });
(void)({ const double t239456 = ({ Value t239455 = ({ Value t239454 = get(q2_92550, NM(0), SITE(156343)); add(t239454, Value((num(get(q2_92550, NM(32), SITE(156344))) / 2.0))); }); (num(t239455) / num(get(V3_92552, NM(32), SITE(156345)))); }); set(self, NM(3719), Value(t239456), SITE(156346)); t239456; });
(void)({ const Value t239457 = self; ({ const Value t239458[] = {get(q2_92550, NM(1), SITE(156347))}; invoke(t239457, NM(1790), SITE(156348), t239458, uint32_t(1)); }); });
return get(q2_92550, NM(1), SITE(156349));
}
// function 151243
Value w17533(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92967 = c.fn->held_()[0]; const Value m3_92968 = c.fn->held_()[1]; const Value u_92970 = c.fn->held_()[2];  Value p_92971 = c[0]; 
return ({ const Value t240655[] = {p_92971, G14_92967, m3_92968, u_92970}; call(G.floor8_4730, undefined, t240655, uint32_t(4)); });
}
// box 152196
Value w17666(const Call& c) { Globals& G = *now_; (void)c;     Value v_93419 = c[0]; Value d_93420 = c[1]; 
Value l_93421 = ({ const Value t241663 = G.lot3_4817; ({ const Value t241664[] = {made(SHAPE(2147), {d_93420})}; invoke(t241663, NM(768), SITE(158113), t241664, uint32_t(1)); }); }); Value e_93422 = ({ const Value t241665 = G.lot3_4817; ({ const Value t241666[] = {l_93421}; invoke(t241665, NM(82), SITE(158114), t241666, uint32_t(1)); }); }); double m3_93423 = (num(e_93422) / 2.0);
return listed({Value(({ double t241668 = ((m3_93423 - (num(v_93419) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t241668), (({ Value t241667 = get(element(l_93421, 0.0), NM(191), SITE(158115)); (num(t241667) - (num(v_93419) / 2.0)); }) - 0.4)); })), Value(({ Value t241672 = add(e_93422, Value(2.4)); double t241673 = ((m3_93423 + (num(v_93419) / 2.0)) + 0.4); Jmax(Jmax(num(t241672), t241673), num(add(({ Value t241671 = get(({ const Value t241669 = l_93421; ({ const Value t241670[] = {Value((-1.0))}; invoke(t241669, NM(6), SITE(158116), t241670, uint32_t(1)); }); }), NM(191), SITE(158117)); add(t241671, Value((num(v_93419) / 2.0))); }), Value(0.4)))); }))});
}
// function 152251
Value w17673(const Call& c) { (void)c;     Value q2_93457 = c[0]; 
return ({ Value t241780 = get(q2_93457, NM(191), SITE(158180)); add(t241780, Value((num(lengthOf(get(q2_93457, NM(1353), SITE(158181)), SITE(158182))) * 0.28))); });
}
// function 153168
Value w17770(const Call& c) { (void)c;     Value p2_93900 = c[0]; 
return ({ const Value t243156 = p2_93900; ({ const Value t243157[] = {Value(0.0), Value(0.0), Value(1.02), TX(15486), Value(0.0)}; invoke(t243156, NM(80), SITE(159404), t243157, uint32_t(5)); }); });
}
// function 153217
Value w17777(const Call& c) { Globals& G = *now_; (void)c;   const double l_93930 = num(c.fn->held_()[0]);  Value p3_93944 = c[0]; 
(void)({ const Value t243238 = p3_93944; ({ const Value t243239[] = {Value(0.0), Value((-0.019)), Value((l_93930 - 0.06)), Value(0.038), TX(3854), Value(1.0), Value(0.006), Value(0.005)}; invoke(t243238, NM(97), SITE(159451), t243239, uint32_t(8)); }); });
(void)({ const Value t243240 = p3_93944; ({ const Value t243241[] = {listed({listed({Value((l_93930 - 0.06)), Value((-0.019))}), listed({Value(l_93930), Value(0.0)}), listed({Value((l_93930 - 0.06)), Value(0.019)})}), TX(15500), G.INK18_4832, Value(0.005)}; invoke(t243240, NM(571), SITE(159452), t243241, uint32_t(4)); }); });
(void)({ const Value t243242 = p3_93944; ({ const Value t243243[] = {listed({listed({Value((l_93930 - 0.018)), Value((-0.006))}), listed({Value(l_93930), Value(0.0)}), listed({Value((l_93930 - 0.018)), Value(0.006)})}), TX(15498), Value(0.0)}; invoke(t243242, NM(571), SITE(159453), t243243, uint32_t(3)); }); });
(void)({ const Value t243244 = p3_93944; ({ const Value t243245[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(3996), G.INK18_4832, Value(0.0), Value(0.005)}; invoke(t243244, NM(97), SITE(159454), t243245, uint32_t(8)); }); });
return undefined;
}
// bar3 153416
Value f17824(double v0_94128, double v1_94129, double W6_94130, Value col_94131, Value x_94102, Value k_94083, Value x02_94103, Value x12_94105, Value y02_94104, Value y12_94106) { 
(void)({ const Value t243599 = col_94131; set(x_94102, NM(131), t243599, SITE(159653)); t243599; });
(void)({ const double t243600 = (W6_94130 * num(k_94083)); set(x_94102, NM(135), Value(t243600), SITE(159654)); t243600; });
(void)({ const Value t243601 = x_94102; invoke(t243601, NM(132), SITE(159655), nullptr, uint32_t(0)); });
(void)({ const Value t243602 = x_94102; ({ Arr* t243603 = array(1); spread(t243603, f17823(v0_94128, x02_94103, x12_94105, y02_94104, y12_94106)); const Value t243603r = invoke(t243602, NM(139), SITE(159656), t243603->a, uint32_t(t243603->n)); keep(t243603); t243603r; }); });
(void)({ const Value t243604 = x_94102; ({ Arr* t243605 = array(1); spread(t243605, f17823(v1_94129, x02_94103, x12_94105, y02_94104, y12_94106)); const Value t243605r = invoke(t243604, NM(138), SITE(159657), t243605->a, uint32_t(t243605->n)); keep(t243605); t243605r; }); });
(void)({ const Value t243606 = x_94102; invoke(t243606, NM(136), SITE(159658), nullptr, uint32_t(0)); });
return undefined;
}
// st3 153439
Value w17825(const Call& c) { Globals& G = *now_; (void)c;     Value t_94132 = c[0]; Value a2_94133 = c[1]; Value b_94134 = c[2]; 
return ({ const Value t243607[] = {Value(({ double t243608 = (num(t_94132) - num(a2_94133)); (t243608 / (num(b_94134) - num(a2_94133))); }))}; call(G.ease25_4860, undefined, t243607, uint32_t(1)); });
}
// busy 153555
Value w17840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(601), SITE(159692))) && ({ Value t243659 = get(self, NM(93), SITE(159693)); less(t243659, get(get(self, NM(601), SITE(159694)), NM(82), SITE(159695)), 0); })));
}
// function 153858
Value w17884(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94313 = num(c.fn->held_()[0]); const Value tip2_94312 = c.fn->held_()[1]; const double H5_94314 = num(c.fn->held_()[2]); const double r_94315 = num(c.fn->held_()[3]); const Value q2_94305 = c.fn->held_()[4]; const Value arm3_94306 = c.fn->held_()[5];  Value p2_94318 = c[0]; 
return ({ const Value t244137 = p2_94318; ({ const Value t244138[] = {Value(((-W6_94313) * num(tip2_94312))), Value(0.0), Value(function(w17885, "", 1, {Value(W6_94313), Value(H5_94314), Value(r_94315), q2_94305, tip2_94312, arm3_94306, self}, 2))}; invoke(t244137, NM(404), SITE(160070), t244138, uint32_t(3)); }); });
}
// grip 153905
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94332 = c[0]; Value a2_94333 = c[1]; 
if (((({ double t244206 = (num(get(a2_94333, NM(33), SITE(160130))) - 0.156); (t244206 > G.TOP10_4867); }) || ({ Value t244207 = get(a2_94333, NM(0), SITE(160131)); less(t244207, Value((G.TIN5_4866 - 0.1)), 0); })) || ({ Value t244208 = get(a2_94333, NM(0), SITE(160132)); less(t244208, Value((G.TIN5_4866 + 0.1)), 1); }))) {
(void)({ const Value t244209 = self; ({ const Value t244210[] = {p_94332, a2_94333}; invoke(t244209, NM(1416), SITE(160133), t244210, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_94333, NM(474), SITE(160134)))), TX(1581))) {
{
(void)({ const Value t244211 = get(p_94332, NM(0), SITE(160135)); invoke(t244211, NM(54), SITE(160136), nullptr, uint32_t(0)); });
(void)({ const Value t244212 = get(p_94332, NM(0), SITE(160137)); invoke(t244212, NM(132), SITE(160138), nullptr, uint32_t(0)); });
(void)({ const Value t244213 = get(p_94332, NM(0), SITE(160139)); ({ const Value t244214[] = {Value((-1.0)), Value((G.TOP10_4867 + 0.004)), Value(4.0), Value(1.0)}; invoke(t244213, NM(227), SITE(160140), t244214, uint32_t(4)); }); });
(void)({ const Value t244215 = get(p_94332, NM(0), SITE(160141)); invoke(t244215, NM(254), SITE(160142), nullptr, uint32_t(0)); });
(void)({ const Value t244216 = self; ({ const Value t244217[] = {p_94332, a2_94333}; invoke(t244216, NM(1416), SITE(160143), t244217, uint32_t(2)); }); });
(void)({ const Value t244218 = get(p_94332, NM(0), SITE(160144)); invoke(t244218, NM(61), SITE(160145), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// till 154420
Value w17956(const Call& c) { (void)c;     Value p_94674 = c[0]; Value a2_94675 = c[1]; 
return ({ const Value t244935 = p_94674; ({ const Value t244936[] = {a2_94675, Value(0.99), Value(function(w17957, "", 1, {}, 2))}; invoke(t244935, NM(404), SITE(160538), t244936, uint32_t(3)); }); });
}
// over 155201
Value w18082(const Call& c) { (void)c;     Value p_95016 = c[0]; 
(void)({ const Value t245882 = p_95016; ({ const Value t245883[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t245882, NM(280), SITE(160920), t245883, uint32_t(5)); }); });
(void)({ const Value t245884 = p_95016; ({ const Value t245885[] = {Value(0.68), Value(1.04), Value(0.05), TX(15824), Value(0.0)}; invoke(t245884, NM(80), SITE(160921), t245885, uint32_t(5)); }); });
return undefined;
}
// crowd3 156861
Value w18383(const Call& c) { Globals& G = *now_; (void)c;     Value k_95643 = c[0]; Value v_95644 = c[1]; 
return ({ const Value t248229 = ({ const Value t248225 = ({ const bool t248224 = equal(get(G.S36_4984, NM(988), SITE(162984)), TX(15)); !t248224 ? Value(t248224) : get(get(G.S36_4984, NM(2193), SITE(162985)), NM(2192), SITE(162986)); }); !truthy(t248225) ? t248225 : Value(!truthy(get(G.stand6_4967, NM(1765), SITE(162987)))); }); !truthy(t248229) ? t248229 : ({ const Value t248226 = G.host3_4965; ({ const Value t248227[] = {TX(2555), made(SHAPE(948), {k_95643, Value((num(v_95644) * num(({ Value t248228 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t248228, get(get(G.S36_4984, NM(2193), SITE(162988)), NM(2192), SITE(162989))); }))))})}; invoke(t248226, NM(2174), SITE(162990), t248227, uint32_t(2)); }); }); });
}
// pro 157076
Value w18400(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_4984, NM(898), SITE(163096)), NM(895), SITE(163097)))));
}
// hand4 157099
Value w18405(const Call& c) { Globals& G = *now_; (void)c;     Value v_95671 = c[0]; 
if (equal(v_95671, G.handOn_5038)) {
return undefined;
}
(void)(G.handOn_5038 = v_95671);
(void)({ const Value t248340 = G.host3_4965; ({ const Value t248341[] = {TX(2555), made(SHAPE(948), {Value(70.0), Value(num(v_95671))})}; invoke(t248340, NM(2174), SITE(163111), t248341, uint32_t(2)); }); });
(void)({ const Value t248342[] = {Value(10.0)}; call(G.buzz_5012, undefined, t248342, uint32_t(1)); });
return undefined;
}
// function 157531
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248629 = get(G.body2_4958, NM(43), SITE(163397)); ({ const Value t248630[] = {TX(16116)}; invoke(t248629, NM(2239), SITE(163398), t248630, uint32_t(1)); }); });
}
// road 157609
Value w18515(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16374), (truthy(get(G.tour_5152, NM(2235), SITE(163576))) ? glue({TX(16375), (truthy(get(G.tour_5152, NM(2266), SITE(163574))) ? TX(35) : TX(32)), TX(16376), (truthy(get(G.tour_5152, NM(2266), SITE(163575))) ? TX(35) : TX(32)), TX(16377)}) : TX(16378)), TX(15956), (truthy(call(G.burnHow_4997, undefined, nullptr, uint32_t(0))) ? glue({TX(15955), call(G.burnHow_4997, undefined, nullptr, uint32_t(0)), TX(15956)}) : TX(26)), (truthy(get(G.S36_4984, NM(2158), SITE(163581))) ? TX(26) : ({ const Value t248795[] = {TX(16315), TX(16316), G.LANDS4_4098, get(get(G.tour_5152, NM(150), SITE(163577)), NM(62), SITE(163578)), ({ Value t248796 = G.LINES5_4099; element(t248796, get(get(G.tour_5152, NM(150), SITE(163579)), NM(62), SITE(163580))); })}; call(G.ask_5119, undefined, t248795, uint32_t(5)); })), (truthy(get(G.S36_4984, NM(2158), SITE(163585))) ? TX(26) : glue({TX(16379), ({ const Value t248797[] = {TX(16380), ({ const Value t248799 = ({ Value t248798 = G.GO3_4100; element(t248798, get(get(G.tour_5152, NM(150), SITE(163582)), NM(62), SITE(163583))); }); ({ const Value t248800[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t248799, NM(41), SITE(163584), t248800, uint32_t(1)); }); }), null}; call(G.pick6_5118, undefined, t248797, uint32_t(3)); })})), ({ const Value t248801[] = {TX(16381), TX(16382), listed({TX(16383), TX(16384)}), get(get(G.tour_5152, NM(150), SITE(163586)), NM(555), SITE(163587))}; call(G.ask_5119, undefined, t248801, uint32_t(4)); }), ({ const Value t248802[] = {TX(16385), TX(16386), listed({TX(16383), TX(16387), TX(16388)}), get(get(G.tour_5152, NM(150), SITE(163588)), NM(371), SITE(163589)), TX(16389)}; call(G.ask_5119, undefined, t248802, uint32_t(5)); }), (truthy(get(G.S36_4984, NM(2158), SITE(163590))) ? TX(26) : TX(16390))});
}
// function 157626
Value w18529(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95786 = c.fn->held_()[0];  const Value t248891 = listOf(c[0]); Value a2_95787 = element(t248891, 0.0); 
return ({ const Value t248893 = ({ const Value t248892[] = {element(get(G.pad_5175, NM(41), SITE(163689)), a2_95787)}; call(G.codes_4122, undefined, t248892, uint32_t(1)); }); ({ const Value t248894[] = {c2_95786}; invoke(t248893, NM(241), SITE(163690), t248894, uint32_t(1)); }); });
}
// padPart 157627
Value w18531(const Call& c) { (void)c;     const Value t248895 = listOf(c[0]); Value n3_95789 = element(t248895, 0.0); Value x_95790 = element(t248895, 1.0); Value y_95791 = element(t248895, 2.0); Value i_95792 = c[1]; Value side7_95793 = c[2]; 
Value c2_95794 = add(TX(555), n3_95789); bool r_95795 = equal(side7_95793, TX(32)); double ly2_95796 = ((-229.0) + ((19.0 + (42.0 * num(i_95792))) * 1.875)); double ex_95797 = (r_95795 ? 330.0 : 0.0); double bend3_95798 = (r_95795 ? (312.0 - (num((less(i_95792, Value(3.0), 1) ? Value((7.0 - num(i_95792))) : i_95792)) * 5.0)) : (18.0 + (num((less(i_95792, Value(3.0), 1) ? Value((7.0 - num(i_95792))) : i_95792)) * 5.0)));
return glue({TX(16497), Value(ex_95797), TX(25), Value(ly2_95796), TX(183), Value(bend3_95798), TX(25), Value(ly2_95796), TX(183), x_95790, TX(25), y_95791, TX(16498), x_95790, TX(16499), y_95791, TX(16500)});
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w121, "germanykit.js:50 function"},
{(const void*)f142, "waterface.js:27 hold"},
{(const void*)w258, "road.js:66 trend"},
{(const void*)w289, "road.js:138 function"},
{(const void*)f299, "road.js:152 cut3"},
{(const void*)w304, "road.js:155 function"},
{(const void*)w313, "road.js:23 function"},
{(const void*)f325, "road.js:34 levelOf"},
{(const void*)f358, "road.js:172 end0"},
{(const void*)w362, "road.js:181 function"},
{(const void*)w552, "figure.js:197 knife"},
{(const void*)f589, "fauna.js:126 kin"},
{(const void*)f608, "fauna.js:188 mane"},
{(const void*)w657, "wildkin.js:65 function"},
{(const void*)f713, "stationroom.js:84 rows2"},
{(const void*)f780, "restplace.js:38 stay"},
{(const void*)w783, "restplace.js:38 function"},
{(const void*)g944, "stationlocal.js:123 function"}, {(const void*)w944, "stationlocal.js:123 function"},
{(const void*)w977, "stationlocal.js:139 function"},
{(const void*)w984, "stationlocal.js:147 function"},
{(const void*)w1004, "stationlocal.js:159 function"},
{(const void*)w1082, "stationwild.js:39 function"},
{(const void*)g1105, "stationwild.js:50 function"}, {(const void*)w1105, "stationwild.js:50 function"},
{(const void*)g1302, "stationplays.js:24 idle"}, {(const void*)w1302, "stationplays.js:24 idle"},
{(const void*)w1364, "stationmoon.js:31 function"},
{(const void*)f1444, "carlines.js:75 lean"},
{(const void*)f1496, "carart.js:1181 f3"},
{(const void*)w1507, "carart.js:1217 function"},
{(const void*)w1611, "carart.js:1448 function"},
{(const void*)w1726, "roadpaint.js:72 function"},
{(const void*)f1793, "clouds.js:191 still11"},
{(const void*)f1856, "light.js:161 w"},
{(const void*)f1907, "roadview.js:329 ribs3"},
{(const void*)f2014, "roadview.js:554 ok2"},
{(const void*)f2071, "roadview.js:641 far_"},
{(const void*)w2143, "roadview.js:252 function"},
{(const void*)w2151, "roadview.js:261 function"},
{(const void*)w2164, "roadview.js:278 function"},
{(const void*)w2184, "roadview.js:550 tracks"},
{(const void*)w2264, "nevadaview.js:92 function"},
{(const void*)f2266, "nevadaview.js:100 low_"},
{(const void*)w2280, "nevadaview.js:123 function"},
{(const void*)w2326, "nevadaland.js:59 function"},
{(const void*)w2335, "nevadaland.js:66 function"},
{(const void*)w2354, "nevadaland.js:125 function"},
{(const void*)w2389, "nevadaland.js:177 function"},
{(const void*)f2400, "nevadacanyon.js:49 bottom"},
{(const void*)w2416, "nevadacity.js:132 function"},
{(const void*)w2417, "nevadacity.js:133 function"},
{(const void*)w2517, "stalls.js:31 function"},
{(const void*)f2533, "africamarket.js:64 word3"},
{(const void*)f2576, "asiaview.js:119 strip4"},
{(const void*)w2607, "asiaview.js:162 function"},
{(const void*)w2625, "asiaview.js:394 function"},
{(const void*)f2639, "asiaplaces.js:52 r"}, {(const void*)w2639, "asiaplaces.js:52 r"},
{(const void*)f2974, "mooncity.js:118 robots"},
{(const void*)f3029, "mooncity.js:186 molten"},
{(const void*)f3045, "mooncity.js:202 apron"}, {(const void*)w3045, "mooncity.js:202 apron"},
{(const void*)w3156, "moonlockview.js:131 function"},
{(const void*)w3159, "mooncars.js:31 function"},
{(const void*)f3197, "dreamview.js:87 Hs"},
{(const void*)w3391, "japantowns.js:23 function"},
{(const void*)w3416, "japansights.js:39 function"},
{(const void*)w3451, "japansights.js:90 function"},
{(const void*)w3504, "mould.js:21 fillRect"},
{(const void*)w3567, "form3.js:19 function"},
{(const void*)w3583, "form3.js:63 function"},
{(const void*)w3677, "form3.js:157 function"},
{(const void*)f3784, "meet.js:16 fr"},
{(const void*)f3801, "meet.js:71 helper"}, {(const void*)w3801, "meet.js:71 helper"},
{(const void*)f3804, "meet.js:79 chute"}, {(const void*)w3804, "meet.js:79 chute"},
{(const void*)w4055, "traffic.js:153 function"},
{(const void*)w4063, "traffic.js:350 function"},
{(const void*)w4158, "shopwrecks.js:31 function"},
{(const void*)f4170, "scene.js:105 foot6"}, {(const void*)w4170, "scene.js:105 foot6"},
{(const void*)w4243, "radio.js:24 function"},
{(const void*)w4261, "builder.js:28 function"},
{(const void*)f4523, "career.js:716 wearRun"},
{(const void*)f4529, "career.js:738 verdict"},
{(const void*)w4580, "career.js:842 function"},
{(const void*)w4627, "shopyard.js:29 function"},
{(const void*)w4791, "shopollie.js:92 function"},
{(const void*)w4875, "shophome.js:48 function"},
{(const void*)w5121, "shopshed.js:301 function"},
{(const void*)f5184, "shopacts.js:61 hoisting"},
{(const void*)w5221, "shopacts.js:121 at"},
{(const void*)f5275, "shopdeal.js:27 at11"},
{(const void*)f5288, "shopdeal.js:84 hand2"},
{(const void*)f5395, "main.js:113 rivalNow"},
{(const void*)w5568, "motion.js:92 pools"},
{(const void*)w5589, "units.js:21 dec"},
{(const void*)w5606, "draw.js:38 function"},
{(const void*)w5614, "draw.js:58 layer"},
{(const void*)f5712, "dials2.js:10 at11"},
{(const void*)w5736, "dials2.js:64 function"},
{(const void*)w5771, "dials2.js:169 back"},
{(const void*)w5955, "dials.js:146 live"},
{(const void*)w6019, "dials.js:303 back"},
{(const void*)w6076, "dials.js:375 function"},
{(const void*)w6107, "dials.js:411 P"},
{(const void*)w6160, "many.js:4 words"},
{(const void*)w6457, "alpsview.js:137 sledge"},
{(const void*)w6463, "alpsview.js:143 oldtimers"},
{(const void*)w6520, "germanysights.js:79 abbey"},
{(const void*)w6579, "germanyland.js:8 mesa"},
{(const void*)w6628, "germanyland.js:66 function"},
{(const void*)w6714, "germanylittles.js:67 function"},
{(const void*)w6741, "germanylittles.js:109 roadworks"},
{(const void*)w6835, "roadhorn.js:56 ask"},
{(const void*)w6934, "roadclose.js:87 constructor"},
{(const void*)f6969, "roadroom.js:56 at11"},
{(const void*)w7184, "figure.js:135 back"},
{(const void*)w7212, "fauna.js:272 curveTo"},
{(const void*)w7213, "wildkin.js:6 P5"},
{(const void*)w7264, "roadside.js:52 on"},
{(const void*)w7399, "roadstop.js:134 function"},
{(const void*)w7417, "roadstop.js:183 pieces"},
{(const void*)g7532, "stationplays.js:95 function"}, {(const void*)w7532, "stationplays.js:95 function"},
{(const void*)w7580, "stationplays.js:121 function"},
{(const void*)w7592, "stationway.js:47 deepIn"},
{(const void*)w7595, "stationlife.js:17 hx4"},
{(const void*)w7630, "stationlife.js:89 pet"},
{(const void*)f7662, "stationlife.js:114 shut3"},
{(const void*)w7670, "stationlife.js:133 function"},
{(const void*)w7769, "stationlife.js:245 stone"},
{(const void*)w7819, "stationlife.js:260 siren"},
{(const void*)w7886, "roadherd.js:65 function"},
{(const void*)w7891, "carlines.js:69 moveTo"},
{(const void*)w7937, "paint.js:98 other"},
{(const void*)w7958, "carart.js:1267 moveTo"},
{(const void*)w8101, "roadage.js:149 function"},
{(const void*)w8144, "cloudpaint.js:92 cb"},
{(const void*)w8288, "wild.js:74 dwarf"},
{(const void*)w8333, "wild.js:146 function"},
{(const void*)w8426, "light.js:137 lerp3"},
{(const void*)w8474, "roadview.js:84 at"},
{(const void*)w8513, "roadview.js:135 poly"},
{(const void*)w8766, "alps.js:4 warm6"},
{(const void*)w8785, "alps.js:65 function"},
{(const void*)w8846, "nevadaview.js:88 dusk"},
{(const void*)w8857, "nevadaview.js:164 function"},
{(const void*)w8943, "nevadaview.js:295 function"},
{(const void*)w8969, "nevadaland.js:9 function"},
{(const void*)w9080, "lap.js:3 mod"},
{(const void*)w9123, "nevadasights.js:47 natbridge"},
{(const void*)w9262, "nevadalittles.js:40 sunkcar"},
{(const void*)w9264, "nevadalittles.js:44 lowjets"},
{(const void*)w9364, "nevadalittles.js:166 function"},
{(const void*)w9369, "nevadalittles.js:173 balestack"},
{(const void*)w9423, "nevadacity.js:82 oldtower"},
{(const void*)w9515, "africaplants.js:32 gum"},
{(const void*)w9568, "africalittles.js:37 buffalos"},
{(const void*)w9582, "africalittles.js:46 lions"},
{(const void*)w9584, "africalittles.js:47 desertlions"},
{(const void*)w9591, "africalittles.js:51 springboks"},
{(const void*)w9613, "africalittles.js:68 nguni"},
{(const void*)w9696, "africaview.js:51 mokoro"},
{(const void*)w9776, "africamarket.js:5 function"},
{(const void*)w9830, "africamarket.js:46 function"},
{(const void*)w9879, "asiaview.js:47 jungle"},
{(const void*)w9916, "asiaview.js:215 temple"},
{(const void*)w9941, "asiaview.js:281 shrinerock"},
{(const void*)w9973, "asiaview.js:325 buffalo"},
{(const void*)w10040, "asiaplaces.js:151 function"},
{(const void*)w10067, "asiaplaces.js:185 function"},
{(const void*)w10101, "asiaplaces.js:218 verge3"},
{(const void*)w10138, "africaplaces.js:17 ridge3"},
{(const void*)w10175, "africaplaces.js:140 viewstalls"},
{(const void*)w10212, "africaplaces.js:180 nightfood"},
{(const void*)w10306, "africa.js:137 species"},
{(const void*)w10327, "asiabazaar.js:11 cart"},
{(const void*)w10338, "asiabazaar.js:23 cane"},
{(const void*)w10339, "asiabazaar.js:23 function"},
{(const void*)f10386, "asiabazaar.js:76 r"},
{(const void*)w10398, "asia.js:7 N3"},
{(const void*)w10399, "asia.js:7 ridge4"},
{(const void*)w10527, "floridaview.js:186 function"},
{(const void*)w10798, "floridaplaces.js:278 carriage"},
{(const void*)w10810, "floridaplaces.js:290 function"},
{(const void*)w10894, "florida.js:84 function"},
{(const void*)w10920, "moonlock.js:20 lockAt"},
{(const void*)w11100, "moontown.js:133 function"},
{(const void*)w11158, "mooncity.js:127 b"},
{(const void*)w11184, "moonsky.js:61 start"},
{(const void*)w11383, "dream.js:17 function"},
{(const void*)w11486, "japantokyo.js:21 flank2"},
{(const void*)w11531, "japantowns.js:12 bays"},
{(const void*)f11738, "japanlittles.js:116 r"},
{(const void*)w11749, "japanlittles.js:127 deckbox"},
{(const void*)w11760, "japanlittles.js:139 nanohana"},
{(const void*)w11830, "japan.js:47 species"},
{(const void*)w11889, "stamps.js:39 sheetOf"},
{(const void*)w12011, "moon.js:4 mixc5"},
{(const void*)w12109, "moon.js:100 function"},
{(const void*)w12178, "moon.js:145 o"},
{(const void*)w12193, "moon.js:146 function"},
{(const void*)f12221, "moon.js:155 at11"}, {(const void*)w12221, "moon.js:155 at11"},
{(const void*)w12284, "moon.js:232 u"},
{(const void*)w12320, "houses.js:4 key2"},
{(const void*)w12778, "traffic.js:249 back"},
{(const void*)w12827, "traffic.js:308 back"},
{(const void*)w12887, "traffic.js:426 lamps"},
{(const void*)w12897, "traffic.js:443 ustape"},
{(const void*)w12951, "traffic.js:534 leg"},
{(const void*)w12968, "traffic.js:567 function"},
{(const void*)w12972, "traffic.js:578 first"},
{(const void*)w12996, "traffic.js:615 front"},
{(const void*)w13211, "young.js:479 bonnet"},
{(const void*)w13234, "young.js:666 front"},
{(const void*)w13311, "street.js:504 front"},
{(const void*)w13368, "icons.js:372 draw"},
{(const void*)w13370, "icons.js:404 front"},
{(const void*)w13440, "cars3.js:337 rear"},
{(const void*)w13524, "hoods.js:7 dim5"},
{(const void*)w13689, "moonview.js:18 function"},
{(const void*)w13694, "moonview.js:23 function"},
{(const void*)w13726, "moonview.js:99 veils"},
{(const void*)w13735, "folk.js:26 function"},
{(const void*)w13752, "sunmap.js:22 function"},
{(const void*)w13768, "others.js:45 function"},
{(const void*)w13782, "fall.js:5 function"},
{(const void*)f13832, "view.js:62 twice"},
{(const void*)w13916, "clocks.js:122 on"},
{(const void*)w13919, "clocks.js:139 on"},
{(const void*)w14015, "room.js:45 function"},
{(const void*)w14074, "eight.js:73 door"},
{(const void*)w14099, "icons.js:60 door"},
{(const void*)w14105, "cars3.js:26 door"},
{(const void*)w14128, "cab.js:7 upright2"},
{(const void*)w14151, "cab.js:41 function"},
{(const void*)w14217, "shopthings.js:1 drainer"},
{(const void*)w14222, "shopthings.js:1 extinguisher"},
{(const void*)w14322, "shopthings.js:110 function"},
{(const void*)w14529, "scene.js:396 function"},
{(const void*)w14589, "scene.js:614 function"},
{(const void*)w14718, "order.js:7 headOf"},
{(const void*)w14758, "garage.js:32 swipe"},
{(const void*)w14813, "crowd.js:28 worry"},
{(const void*)w14816, "crowd.js:39 fresh"},
{(const void*)w14867, "crowd.js:230 function"},
{(const void*)w14879, "crowd.js:245 function"},
{(const void*)w14956, "surroundlife.js:45 function"},
{(const void*)w15200, "surround.js:91 function"},
{(const void*)w15304, "surround.js:190 home"},
{(const void*)w15439, "station.js:155 decode"},
{(const void*)w15451, "station.js:175 eddies"},
{(const void*)w15644, "venue.js:13 height"},
{(const void*)w15734, "tour.js:66 out"},
{(const void*)w15837, "pad.js:49 function"},
{(const void*)w15865, "career.js:12 r3"},
{(const void*)w15964, "career.js:295 dealer"},
{(const void*)w15988, "career.js:419 rounds"},
{(const void*)w16027, "career.js:453 ok"},
{(const void*)w16164, "career.js:589 home"},
{(const void*)w16227, "career.js:870 paid"},
{(const void*)w16228, "career.js:870 function"},
{(const void*)w16250, "career.js:882 event"},
{(const void*)w16254, "career.js:892 pits"},
{(const void*)w16299, "career.js:920 function"},
{(const void*)w16350, "career.js:951 bank"},
{(const void*)w16512, "shopmarta.js:37 function"},
{(const void*)w16515, "shopmarta.js:38 function"},
{(const void*)w16630, "shopollie.js:84 function"},
{(const void*)w16690, "shopollie.js:148 function"},
{(const void*)w16723, "shopollie.js:183 function"},
{(const void*)w16769, "shophome.js:1 plan"},
{(const void*)w16779, "shopdrive.js:1 LOW"},
{(const void*)w16880, "shophome.js:88 function"},
{(const void*)w16954, "shophome.js:140 function"},
{(const void*)w16974, "shopshed.js:5 function"},
{(const void*)w17006, "shopshed.js:58 function"},
{(const void*)w17028, "shopshed.js:85 function"},
{(const void*)w17333, "shopsound.js:49 begin"},
{(const void*)w17393, "shop.js:62 see"},
{(const void*)w17533, "shopdeal.js:60 function"},
{(const void*)w17666, "firstplaces.js:104 box"},
{(const void*)w17673, "firstplaces.js:117 function"},
{(const void*)w17770, "firstevening.js:143 function"},
{(const void*)w17777, "firstevening.js:151 function"},
{(const void*)f17824, "firstevening.js:188 bar3"},
{(const void*)w17825, "tin.js:7 st3"},
{(const void*)w17840, "tin.js:42 busy"},
{(const void*)w17884, "tin.js:108 function"},
{(const void*)w17891, "tin.js:115 grip"},
{(const void*)w17956, "weekcard.js:49 till"},
{(const void*)w18082, "weekcard.js:146 over"},
{(const void*)w18383, "main.js:153 crowd3"},
{(const void*)w18400, "main.js:213 pro"},
{(const void*)w18405, "main.js:219 hand4"},
{(const void*)w18485, "main.js:280 function"},
{(const void*)w18515, "main.js:310 road"},
{(const void*)w18529, "main.js:319 function"},
{(const void*)w18531, "main.js:320 padPart"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
