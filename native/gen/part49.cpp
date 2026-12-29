#include "game.hpp"
// function 8323
Value w114(const Call& c) { (void)c;   const Value c2_6889 = c.fn->held_()[0]; const Value r_7038 = c.fn->held_()[1]; const Value css11_6890 = c.fn->held_()[2]; const Value q2_7039 = c.fn->held_()[3];  Value g_7048 = c[0]; Value e_7049 = c[1]; 
(void)({ const Value t1088 = c2_6889; invoke(t1088, NM(132), SITE(701), nullptr, uint32_t(0)); });
{ double k_7050 = 0.0;
for (; ({ double t1090 = k_7050; less(Value(t1090), lengthOf(g_7048, SITE(702)), 0); }); (void)(k_7050 = (k_7050 + 2.0))) {
(void)({ const Value t1091 = c2_6889; ({ const Value t1092[] = {element(g_7048, k_7050), element(g_7048, (k_7050 + 1.0)), r_7038, r_7038}; invoke(t1091, NM(227), SITE(703), t1092, uint32_t(4)); }); });
} }
(void)({ const Value t1094 = ({ const Value t1093[] = {q2_7039, Value((num(e_7049) / 20.0))}; call(css11_6890, undefined, t1093, uint32_t(2)); }); set(c2_6889, NM(49), t1094, SITE(704)); t1094; });
(void)({ const Value t1095 = c2_6889; invoke(t1095, NM(134), SITE(705), nullptr, uint32_t(0)); });
return undefined;
}
// function 9182
Value w140(const Call& c) { (void)c;   const Value sun_7335 = c.fn->held_()[0]; const Value lo_7336 = c.fn->held_()[1]; const Value hi_7337 = c.fn->held_()[2];  Value g_7338 = c[0]; 
return Value(((equal(element(g_7338, 5.0), sun_7335) && less(element(g_7338, 4.0), lo_7336, 1)) && less(element(g_7338, 4.0), hi_7337, 2)));
}
// function 10230
Value w175(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7666 = c.fn->held_()[0];  Value k_7685 = c[0]; 
return Value(!truthy(({ Value t2352; t2352 = ({ const Value t2353 = element(G.KEPT2_370, type_7666); if (t2353.none()) goto L2351; ({ const Value t2354[] = {k_7685}; invoke(t2353, NM(241), SITE(1537), t2354, uint32_t(1)); }); }); L2351: t2352; })));
}
// h4 10230
Value f176(double a2_7686, Value b_7687, Value world_7665, Value dom_7676, Value c2_7673) { Globals& G = *now_; 
return ({ const Value t2355[] = {get(world_7665, NM(72), SITE(1538)), Value((1820.0 + a2_7686)), (truthy(dom_7676) ? add(Value(7000.0), get(c2_7673, NM(327), SITE(1539))) : Value(double(i32((num(get(c2_7673, NM(324), SITE(1540))) / 100.0)) | i32(0.0)))), b_7687}; call(G.hash_29, undefined, t2355, uint32_t(4)); });
}
// function 14661
Value w236(const Call& c) { (void)c;   const double a2_8182 = num(c.fn->held_()[0]); const double g0_8132 = num(c.fn->held_()[1]); Box* f3_8181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8133 = num(c.fn->held_()[3]);  Value e_8183 = c[0]; 
return listed({listed({Value(((a2_8182 + 0.1) + (num(e_8183) * 0.457))), Value(((g0_8132 + ((num(f3_8181->v) - 1.0) * f0_8133)) + 0.2))}), listed({Value(((a2_8182 + 0.1) + (num(e_8183) * 0.457))), Value(((g0_8132 + ((num(f3_8181->v) - 1.0) * f0_8133)) + 1.15))})});
}
// function 16944
Value w297(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8345 = c.fn->held_()[0]; const Value R3_8344 = c.fn->held_()[1];  Value q2_8599 = c[0]; Value i_8600 = c[1]; 
if (truthy(({ const Value t4401 = i_8600; !truthy(t4401) ? t4401 : ({ const Value t4399 = r_8345; ({ const Value t4400[] = {Value((num(get(R3_8344, NM(441), SITE(2805))) * 0.5))}; invoke(t4399, NM(403), SITE(2806), t4400, uint32_t(1)); }); }); }))) {
(void)({ const Value t4402 = global(NM(2), SITE(2807)); ({ const Value t4403[] = {q2_8599, G.GRAVEL_523}; invoke(t4402, NM(400), SITE(2808), t4403, uint32_t(2)); }); });
}
return undefined;
}
// function 17106
Value w371(const Call& c) { (void)c;     Value R3_8830 = c[0]; 
return ({ const Value t4734 = get(R3_8830, NM(481), SITE(3103)); truthy(t4734) ? t4734 : Value(0.0); });
}
// function 17240
Value w401(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_8957 = c.fn->held_()[0];  Value i_8970 = c[0]; 
return Value(less(({ Value t4826 = get(i_8970, NM(81), SITE(3166)); add(t4826, get(G.FUEL_530, NM(493), SITE(3167))); }), a2_8957, 1));
}
// high 21577
double f462(double a2_9564, double b_9565, double v_9566, Value gap3_9567) { Globals& G = *now_; if (missing(gap3_9567)) gap3_9567 = Value(0.55); 
if ((a2_9564 < 2.0)) {
return 0.0;
}
Value w_9568 = add(add(gap3_9567, Value(0.9)), Value((0.1 * a2_9564))); double u_9569 = Jmax(0.0, (v_9566 - (0.035 * a2_9564)));
return (({ double t6320 = (num(({ const Value t6319[] = {Value(a2_9564), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6319, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9564 - 34.0))) / 95.0))); (t6320 * std::exp((((-b_9565) * b_9565) / (num(w_9568) * num(w_9568))))); }) * std::exp((((-u_9569) * u_9569) / (0.3 + ((0.0016 * a2_9564) * a2_9564)))));
}
// patch 21583
Value w463(const Call& c) { Globals& G = *now_; (void)c;     const Value t6321 = c[0]; needObject(t6321); Value Z5_9570 = get(t6321, NM(585), SITE(4343)); Value e_9571 = get(t6321, NM(586), SITE(4344)); Value f3_9572 = get(t6321, NM(154), SITE(4345)); Value dir_9573 = get(t6321, NM(85), SITE(4346)); Value hi_9574 = get(t6321, NM(587), SITE(4347)); Value reach5_9575 = get(t6321, NM(174), SITE(4348)); Value gap3_9576 = get(t6321, NM(267), SITE(4349)); Value edges_9577 = get(t6321, NM(588), SITE(4350)); Value rough_9578 = get(t6321, NM(19), SITE(4351)); Value steps3_9579 = get(t6321, NM(589), SITE(4352)); Value warm14_9580 = get(t6321, NM(483), SITE(4353)); Value gain2_9581 = get(t6321, NM(590), SITE(4354)); 
double near11_9582 = Jmin(10.0, (num(Z5_9570) - 8.0)); Value key7_9583 = ({ const Value t6324 = ({ const Value t6322 = listed({Value((num(Z5_9570) * 2.0)), Value((num(e_9571) * 10.0)), Value((num(f3_9572) / 8.0)), dir_9573, Value((num(hi_9574) * 5.0)), reach5_9575, Value((num(gap3_9576) * 4.0)), Value((num(element(edges_9577, 0.0)) * 2.0)), Value((num(element(edges_9577, 1.0)) * 2.0)), Value((num(rough_9578) * 10.0)), steps3_9579, Value((num(warm14_9580) * 10.0)), Value((num(gain2_9581) * 5.0))}); ({ const Value t6323[] = {get(global(NM(39), SITE(4355)), NM(40), SITE(4356))}; invoke(t6322, NM(41), SITE(4357), t6323, uint32_t(1)); }); }); invoke(t6324, NM(42), SITE(4358), nullptr, uint32_t(0)); });
Value q2_9584 = ({ const Value t6325 = G.have_666; ({ const Value t6326[] = {key7_9583}; invoke(t6325, NM(147), SITE(4359), t6326, uint32_t(1)); }); });
if (truthy(q2_9584)) {
{
(void)({ const Value t6327 = G.have_666; ({ const Value t6328[] = {key7_9583}; invoke(t6327, NM(471), SITE(4360), t6328, uint32_t(1)); }); });
(void)({ const Value t6329 = G.have_666; ({ const Value t6330[] = {key7_9583, q2_9584}; invoke(t6329, NM(150), SITE(4361), t6330, uint32_t(2)); }); });
return q2_9584;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double y02_9586 = f464(G.FAR3_664, e_9571, f3_9572, Z5_9570); double y12_9587 = f464((-near11_9582), e_9571, f3_9572, Z5_9570); double x12_9588 = ({ double t6331 = (num(reach5_9575) * num(f3_9572)); (t6331 / (num(Z5_9570) - 3.0)); }); Value cv_9589 = ({ const Value t6332 = global(NM(30), SITE(4362)); ({ const Value t6333[] = {TX(303)}; invoke(t6332, NM(591), SITE(4363), t6333, uint32_t(1)); }); });
(void)({ const double t6334 = G.NX_662; set(cv_9589, NM(51), Value(t6334), SITE(4364)); t6334; });
(void)({ const double t6335 = G.NY_663; set(cv_9589, NM(338), Value(t6335), SITE(4365)); t6335; });
Value x_9590 = ({ const Value t6336 = cv_9589; ({ const Value t6337[] = {TX(304)}; invoke(t6336, NM(592), SITE(4366), t6337, uint32_t(1)); }); }); Value im_9591 = ({ Value t6339; t6339 = ({ const Value t6340 = x_9590; const Value t6341 = get(t6340, NM(593), SITE(4367)); if (t6341.none()) goto L6338; ({ const Value t6342[] = {Value(G.NX_662), Value(G.NY_663)}; call(t6341, t6340, t6342, uint32_t(2)); }); }); L6338: t6339; });
if (!truthy(({ Value t6344; t6344 = ({ const Value t6345 = im_9591; if (t6345.none()) goto L6343; get(t6345, NM(594), SITE(4368)); }); L6343: t6344; }))) {
return null;
}
Value D9_9592 = get(im_9591, NM(594), SITE(4369)); Value tint4_9593 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_9597 = 0.0;
for (; ({ double t6347 = j_9597; (t6347 < G.NY_663); }); (j_9597 = (j_9597 + 1.0))) {
{
double y_9598 = (y02_9586 + ({ double t6348 = ((y12_9587 - y02_9586) * j_9597); (t6348 / (G.NY_663 - 1.0)); })); double z_9599 = (1.0 / ({ double t6349 = (1.0 / num(Z5_9570)); (t6349 + (y_9598 / (num(e_9571) * num(f3_9572)))); })); double u_9600 = (z_9599 - num(Z5_9570)); double side7_9601 = ({ Value t6352 = ({ const Value t6350[] = {Value((G.FAR3_664 - u_9600)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6350, uint32_t(3)); }); (num(t6352) * num(({ const Value t6351[] = {Value((u_9600 + near11_9582)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6351, uint32_t(3)); }))); }); double off3_9602 = ({ double t6353 = (num(element(edges_9577, 0.0)) - u_9600); Jmax(t6353, (u_9600 - num(element(edges_9577, 1.0)))); }); double k_9603 = (side7_9601 * (1.0 - ({ double t6355 = (1.0 - num(rough_9578)); (t6355 * num(({ const Value t6354[] = {Value(off3_9602), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6354, uint32_t(3)); }))); })));
{ double i_9604 = 0.0;
for (; ({ double t6357 = i_9604; (t6357 < G.NX_662); }); (i_9604 = (i_9604 + 1.0))) {
{
double s2_9605 = ({ double t6358 = i_9604; (t6358 / (G.NX_662 - 1.0)); }); double X_9606 = ((x12_9588 * s2_9605) * s2_9605); double a2_9607 = ((X_9606 * z_9599) / num(f3_9572)); double b_9608 = ((-u_9600) * num(dir_9573)); double E2_9609 = ({ double t6364 = ({ double t6360 = (num(gain2_9581) * k_9603); (t6360 * (1.0 - num(({ const Value t6359[] = {Value(s2_9605), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); })))); }); (t6364 * ({ double t6363 = ({ double t6361 = (1.0 - (0.3 * num(hi_9574))); (t6361 * f461(a2_9607, b_9608, (-0.66), gap3_9576)); }); (t6363 + ({ double t6362 = (0.8 * num(hi_9574)); (t6362 * f462(a2_9607, b_9608, (-0.66), gap3_9576)); })); })); }); double o_9610 = (({ double t6366 = ({ double t6365 = j_9597; (t6365 * G.NX_662); }); (t6366 + i_9604); }) * 4.0);
{ double n3_9611 = 0.0;
for (; (n3_9611 < 3.0); (n3_9611 = (n3_9611 + 1.0))) {
{
double G14_9612 = (1.0 + (E2_9609 * Jpow(num(element(tint4_9593, n3_9611)), ((E2_9609 > 1.0) ? 1.0 : E2_9609))));
(void)({ double t6369 = (o_9610 + n3_9611); ({ const double t6368 = (truthy(steps3_9579) ? (255.0 * (Jpow(G14_9612, (1.0 / num(steps3_9579))) - 1.0)) : (255.0 * (1.0 - (1.0 / G14_9612)))); put(D9_9592, Value(t6369), Value(t6368)); t6368; }); });
}
} }
(void)({ const double t6370 = 255.0; put(D9_9592, Value((o_9610 + 3.0)), Value(t6370)); t6370; });
}
} }
}
} }
(void)({ const Value t6371 = x_9590; ({ const Value t6372[] = {im_9591, Value(0.0), Value(0.0)}; invoke(t6371, NM(595), SITE(4370), t6372, uint32_t(3)); }); });
Value wide4_9594 = ({ const Value t6373 = global(NM(30), SITE(4371)); ({ const Value t6374[] = {TX(303)}; invoke(t6373, NM(591), SITE(4372), t6374, uint32_t(1)); }); });
(void)({ const double t6375 = 320.0; set(wide4_9594, NM(51), Value(t6375), SITE(4373)); t6375; });
(void)({ const double t6376 = G.NY_663; set(wide4_9594, NM(338), Value(t6376), SITE(4374)); t6376; });
Value w_9595 = ({ const Value t6377 = wide4_9594; ({ const Value t6378[] = {TX(304)}; invoke(t6377, NM(592), SITE(4375), t6378, uint32_t(1)); }); });
{ double i_9613 = 0.0;
for (; (i_9613 < 320.0); (i_9613 = (i_9613 + 1.0))) {
{
double s2_9614 = ({ double t6380 = std::sqrt(((i_9613 + 0.5) / 320.0)); (t6380 * (G.NX_662 - 1.0)); });
(void)({ const Value t6381 = w_9595; ({ const Value t6382[] = {cv_9589, ({ const Value t6383[] = {Value(s2_9614), Value(0.0), Value((G.NX_662 - 1.0))}; call(G.clamp_25, undefined, t6383, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_663), Value(i_9613), Value(0.0), Value(1.0), Value(G.NY_663)}; invoke(t6381, NM(152), SITE(4376), t6382, uint32_t(9)); }); });
}
} }
(void)(q2_9584 = made(SHAPE(72), {wide4_9594, Value(0.0), Value(x12_9588), Value(y02_9586), Value(y12_9587)}));
(void)({ const Value t6384 = G.have_666; ({ const Value t6385[] = {key7_9583, q2_9584}; invoke(t6384, NM(150), SITE(4377), t6385, uint32_t(2)); }); });
if (({ Value t6386 = get(G.have_666, NM(148), SITE(4378)); less(t6386, Value(G.KEEP_665), 1); })) {
(void)({ const Value t6387 = G.have_666; ({ const Value t6388[] = {get(({ const Value t6390 = ({ const Value t6389 = G.have_666; invoke(t6389, NM(415), SITE(4379), nullptr, uint32_t(0)); }); invoke(t6390, NM(469), SITE(4380), nullptr, uint32_t(0)); }), NM(470), SITE(4381))}; invoke(t6387, NM(471), SITE(4382), t6388, uint32_t(1)); }); });
}
return q2_9584;
}
// harp 22583
Value w575(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7320 = (num(x_9775) - 0.1); double t7321 = (num(y_9776) - 0.02); f494(Value(t7320), Value(t7321), 0.11, 0.045, ({ const Value t7319[] = {TX(377)}; call(tint4_9767, undefined, t7319, uint32_t(1)); }), undefined, area5_9770); });
}
// drive2 25965
Value f684(Value q2_10801, Value U2_10802, Value ds_10803, Value v_10804, Value len_10805, Value soft9_10806, Value tightest_10807) { Globals& G = *now_; if (missing(soft9_10806)) soft9_10806 = Value(2.5); if (missing(tightest_10807)) tightest_10807 = ({ const Value t11064[] = {len_10805}; call(G.tight_830, undefined, t11064, uint32_t(1)); }); 
double e_10808 = (G.BACK_829 * num(len_10805)); double ru_10809 = ({ Value t11066 = get(q2_10801, NM(818), SITE(7117)); (num(t11066) - (e_10808 * num(({ const Value t11065[] = {get(q2_10801, NM(819), SITE(7118))}; call(G.sin5_809, undefined, t11065, uint32_t(1)); })))); }); double rs_10810 = ({ Value t11068 = get(q2_10801, NM(81), SITE(7119)); (num(t11068) - (e_10808 * num(({ const Value t11067[] = {get(q2_10801, NM(819), SITE(7120))}; call(G.cos5_810, undefined, t11067, uint32_t(1)); })))); }); Value R3_10811 = (less(v_10804, Value(3.3), 0) ? tightest_10807 : ({ const Value t11069[] = {tightest_10807, Value(((num(v_10804) * num(v_10804)) / num(soft9_10806)))}; call(G.max5_812, undefined, t11069, uint32_t(2)); })); double E2_10812 = (num(U2_10802) - ru_10809);
Value turn4_10813 = undefined;
if (less(ds_10803, Value(0.0), 1)) {
{
Value ahead2_10815 = ({ const Value t11070[] = {Value(({ double t11073 = (0.8 * num(len_10805)); (t11073 * num(({ const Value t11071[] = {Value(1.0), Value((num(tightest_10807) / num(({ const Value t11072[] = {len_10805}; call(G.tight_830, undefined, t11072, uint32_t(1)); }))))}; call(G.min5_811, undefined, t11071, uint32_t(2)); }))); })), Value((less(v_10804, Value(4.0), 1) ? (num(v_10804) * 1.1) : 0.0))}; call(G.max5_812, undefined, t11070, uint32_t(2)); }); double a2_10816 = ({ double t11079 = std::atan2(E2_10812, num(({ const Value t11074[] = {({ const Value t11075[] = {Value(0.2), Value(({ double t11078 = (num(ahead2_10815) * num(ahead2_10815)); (t11078 - Jpow(num(({ const Value t11076[] = {({ const Value t11077[] = {Value(E2_10812)}; call(G.abs4_808, undefined, t11077, uint32_t(1)); }), Value((0.9 * num(ahead2_10815)))}; call(G.min5_811, undefined, t11076, uint32_t(2)); })), 2.0)); }))}; call(G.max5_812, undefined, t11075, uint32_t(2)); })}; call(G.sqrt4_814, undefined, t11074, uint32_t(1)); }))); (t11079 - num(get(q2_10801, NM(819), SITE(7121)))); });
(void)(turn4_10813 = ({ const Value t11080[] = {Value(((-num(ds_10803)) / num(R3_10811))), ({ const Value t11081[] = {Value((num(ds_10803) / num(R3_10811))), Value((({ double t11085 = (2.0 * num(({ const Value t11082[] = {Value(a2_10816)}; call(G.sin5_809, undefined, t11082, uint32_t(1)); }))); (t11085 / num(({ const Value t11083[] = {ahead2_10815, ({ const Value t11084[] = {Value(E2_10812)}; call(G.abs4_808, undefined, t11084, uint32_t(1)); })}; call(G.max5_812, undefined, t11083, uint32_t(2)); }))); }) * num(ds_10803)))}; call(G.min5_811, undefined, t11081, uint32_t(2)); })}; call(G.max5_812, undefined, t11080, uint32_t(2)); }));
}
} else {
{
Value most_10817 = (less(({ const Value t11091[] = {Value(E2_10812)}; call(G.abs4_808, undefined, t11091, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11086[] = {Value(0.6), ({ const Value t11087[] = {({ const Value t11088[] = {Value(0.5), Value((1.0 - ({ Value t11090 = ({ const Value t11089[] = {Value(E2_10812)}; call(G.abs4_808, undefined, t11089, uint32_t(1)); }); (num(t11090) / (num(R3_10811) * 1.3)); })))}; call(G.max5_812, undefined, t11088, uint32_t(2)); })}; call(G.acos_813, undefined, t11087, uint32_t(1)); })}; call(G.min5_811, undefined, t11086, uint32_t(2)); })); double want_10818 = ((-num(({ const Value t11092[] = {Value(E2_10812)}; call(G.sign_815, undefined, t11092, uint32_t(1)); }))) * num(most_10817));
(void)(turn4_10813 = ({ const Value t11093[] = {Value((num(ds_10803) / num(R3_10811))), ({ const Value t11094[] = {Value(((-num(ds_10803)) / num(R3_10811))), Value((want_10818 - num(get(q2_10801, NM(819), SITE(7122)))))}; call(G.min5_811, undefined, t11094, uint32_t(2)); })}; call(G.max5_812, undefined, t11093, uint32_t(2)); }));
}
}
(void)({ const Value t11095 = q2_10801; const Value t11097 = get(t11095, NM(819), SITE(7123)); const Value t11098 = add(t11097, turn4_10813); set(t11095, NM(819), t11098, SITE(7124)); t11098; });
bool done2_10814 = (less(({ const Value t11099[] = {Value(E2_10812)}; call(G.abs4_808, undefined, t11099, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11100[] = {get(q2_10801, NM(819), SITE(7125))}; call(G.abs4_808, undefined, t11100, uint32_t(1)); }), Value(0.02), 0));
if (done2_10814) {
(void)({ const double t11101 = 0.0; set(q2_10801, NM(819), Value(t11101), SITE(7126)); t11101; });
}
(void)({ const double t11104 = (rs_10810 + ({ Value t11103 = add(ds_10803, Value(e_10808)); (num(t11103) * num(({ const Value t11102[] = {get(q2_10801, NM(819), SITE(7127))}; call(G.cos5_810, undefined, t11102, uint32_t(1)); }))); })); set(q2_10801, NM(81), Value(t11104), SITE(7128)); t11104; });
(void)({ const Value t11107 = (done2_10814 ? U2_10802 : Value((ru_10809 + ({ Value t11106 = add(ds_10803, Value(e_10808)); (num(t11106) * num(({ const Value t11105[] = {get(q2_10801, NM(819), SITE(7129))}; call(G.sin5_809, undefined, t11105, uint32_t(1)); }))); })))); set(q2_10801, NM(818), t11107, SITE(7130)); t11107; });
return q2_10801;
}
// rect 26794
Value w741(const Call& c) { (void)c; Value self = c.self;  const Value c2_11152 = c.fn->held_()[0]; const double m3_11164 = num(c.fn->held_()[1]); const Value css11_11154 = c.fn->held_()[2]; const Value ink_11151 = c.fn->held_()[3];  Value x_11170 = c[0]; Value y_11171 = c[1]; Value w_11172 = c[2]; Value h4_11173 = c[3]; Value fill_11174 = c[4]; Value t11928 = c[5]; if (t11928.undef()) t11928 = Value(true); Value stroke_11175 = t11928; Value t11929 = c[6]; if (t11929.undef()) t11929 = Value(1.0); Value al_11176 = t11929; 
(void)({ const Value t11930 = c2_11152; invoke(t11930, NM(132), SITE(7656), nullptr, uint32_t(0)); });
(void)({ const Value t11931 = c2_11152; ({ const Value t11932[] = {({ const Value t11933 = self; ({ const Value t11934[] = {x_11170}; invoke(t11933, NM(76), SITE(7657), t11934, uint32_t(1)); }); }), ({ const Value t11935 = self; ({ const Value t11936[] = {add(y_11171, h4_11173), x_11170}; invoke(t11935, NM(198), SITE(7658), t11936, uint32_t(2)); }); }), Value((num(w_11172) * m3_11164)), Value((num(h4_11173) * m3_11164))}; invoke(t11931, NM(227), SITE(7659), t11932, uint32_t(4)); }); });
if (truthy(fill_11174)) {
{
(void)({ const Value t11938 = (equal(Value(kindOf(fill_11174)), TX(86)) ? fill_11174 : ({ const Value t11937[] = {fill_11174, al_11176}; call(css11_11154, undefined, t11937, uint32_t(2)); })); set(c2_11152, NM(49), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_11152; invoke(t11939, NM(134), SITE(7661), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11175)) {
{
(void)({ const Value t11940 = ink_11151; set(c2_11152, NM(131), t11940, SITE(7662)); t11940; });
(void)({ const double t11941 = 1.0; set(c2_11152, NM(135), Value(t11941), SITE(7663)); t11941; });
(void)({ const Value t11942 = c2_11152; invoke(t11942, NM(136), SITE(7664), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28771
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11852 = c[0]; 
Value c2_11853 = ({ const Value t14681 = S37_11852; ({ const Value t14682[] = {TX(987), get(S37_11852, NM(0), SITE(9404)), add(get(S37_11852, NM(74), SITE(9405)), Value(0.04)), made(SHAPE(177), {TX(810)})}; invoke(t14681, NM(895), SITE(9406), t14682, uint32_t(4)); }); }); Value a2_11854 = ({ const Value t14683 = S37_11852; ({ const Value t14684[] = {TX(888), TX(668)}; invoke(t14683, NM(888), SITE(9407), t14684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14685 = a2_11854; ({ const Value t14686[] = {get(S37_11852, NM(0), SITE(9408)), get(S37_11852, NM(74), SITE(9409))}; invoke(t14685, NM(886), SITE(9410), t14686, uint32_t(2)); }); })});
(void)({ const double t14687 = 1.0; set(a2_11854, NM(85), Value(t14687), SITE(9411)); t14687; });
(void)({ const Value t14688 = TX(992); set(a2_11854, NM(433), t14688, SITE(9412)); t14688; });
(void)({ const Value t14689 = S37_11852; ({ const Value t14690[] = {TX(988), Value((-24.0)), a2_11854}; invoke(t14689, NM(870), SITE(9413), t14690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14691 = a2_11854; ({ const Value t14692[] = {TX(992), ({ const Value t14693 = S37_11852; ({ const Value t14694[] = {Value(15.0), Value(30.0)}; invoke(t14693, NM(86), SITE(9414), t14694, uint32_t(2)); }); })}; invoke(t14691, NM(890), SITE(9415), t14692, uint32_t(2)); }); })});
if (truthy(({ const Value t14697 = get(get(S37_11852, NM(907), SITE(9416)), NM(753), SITE(9417)); truthy(t14697) ? t14697 : ({ const Value t14695 = S37_11852; ({ const Value t14696[] = {Value(0.4)}; invoke(t14695, NM(571), SITE(9418), t14696, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t14698 = S37_11852; ({ const Value t14699[] = {TX(967), Value((-22.0)), a2_11854}; invoke(t14698, NM(870), SITE(9419), t14699, uint32_t(3)); }); });
(void)({ const double t14700 = 0.0; set(a2_11854, NM(433), Value(t14700), SITE(9420)); t14700; });
(void)(co_await Each{({ const Value t14701 = a2_11854; ({ const Value t14702[] = {TX(931), Value(1.0)}; invoke(t14701, NM(890), SITE(9421), t14702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14703 = a2_11854; ({ const Value t14704[] = {TX(1006), Value(2.0)}; invoke(t14703, NM(890), SITE(9422), t14704, uint32_t(2)); }); })});
}
}
(void)({ const double t14705 = 0.0; set(a2_11854, NM(433), Value(t14705), SITE(9423)); t14705; });
(void)(co_await Each{({ const Value t14706 = a2_11854; ({ const Value t14707[] = {TX(711), Value(3.0)}; invoke(t14706, NM(890), SITE(9424), t14707, uint32_t(2)); }); })});
(void)({ const bool t14708 = true; set(c2_11853, NM(896), Value(t14708), SITE(9425)); t14708; });
(void)(co_await Each{({ const Value t14709 = a2_11854; invoke(t14709, NM(420), SITE(9426), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28846
static Sleeper g967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_11874 = c.fn->held_()[0]; const Value S37_11872 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14852 = e_11874; ({ const Value t14853[] = {add(element(get(S37_11872, NM(288), SITE(9521)), 1.0), Value(5.0)), get(e_11874, NM(74), SITE(9522)), made(SHAPE(169), {Value(0.9)})}; invoke(t14852, NM(886), SITE(9523), t14853, uint32_t(3)); }); })});
(void)({ const bool t14854 = true; set(e_11874, NM(896), Value(t14854), SITE(9524)); t14854; });
co_return undefined;
}
Value w967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29085
Value w1009(const Call& c) { (void)c;   const Value S37_11961 = c.fn->held_()[0];  Value a2_11963 = c[0]; Value i_11964 = c[1]; 
return ({ const Value t15447 = a2_11963; ({ const Value t15448[] = {({ Value t15449 = get(S37_11961, NM(0), SITE(9908)); add(t15449, Value((0.8 * (num(i_11964) - 1.0)))); }), get(S37_11961, NM(74), SITE(9909))}; invoke(t15447, NM(886), SITE(9910), t15448, uint32_t(2)); }); });
}
// function 29304
Value w1042(const Call& c) { (void)c;     Value q2_12032 = c[0]; 
return Value(equal(get(q2_12032, NM(904), SITE(10196)), TX(1101)));
}
// function 29558
Value w1066(const Call& c) { (void)c;   const Value S37_12093 = c.fn->held_()[0];  Value a2_12102 = c[0]; 
return ({ const Value t16482 = a2_12102; ({ const Value t16483[] = {Value((-1.0)), made(SHAPE(179), {({ const Value t16484 = S37_12093; ({ const Value t16485[] = {Value(0.5)}; invoke(t16484, NM(571), SITE(10578), t16485, uint32_t(1)); }); })})}; invoke(t16482, NM(892), SITE(10579), t16483, uint32_t(2)); }); });
}
// function 29744
Value w1097(const Call& c) { (void)c;     Value a2_12162 = c[0]; 
return ({ const Value t16865 = a2_12162; ({ const Value t16866[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16865, NM(892), SITE(10862), t16866, uint32_t(2)); }); });
}
// function 30391
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12302 = c[0]; 
Value l_12303 = ({ const Value t18201[] = {S37_12302, TX(653), Value(3.0)}; call(G.group2_923, undefined, t18201, uint32_t(3)); }); Value f3_12304 = ({ const Value t18202 = S37_12302; ({ const Value t18203[] = {TX(235), get(S37_12302, NM(0), SITE(11809)), get(S37_12302, NM(74), SITE(11810))}; invoke(t18202, NM(895), SITE(11811), t18203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18204 = S37_12302; ({ Arr* t18205 = array(1); spread(t18205, ({ const Value t18206 = l_12303; ({ const Value t18207[] = {Value(function(w1163, "", 2, {S37_12302}, 2))}; invoke(t18206, NM(41), SITE(11812), t18207, uint32_t(1)); }); })); const Value t18205r = invoke(t18204, NM(232), SITE(11813), t18205->a, uint32_t(t18205->n)); keep(t18205); t18205r; }); })});
(void)(co_await Each{({ const Value t18208 = S37_12302; ({ Arr* t18209 = array(1); spread(t18209, ({ const Value t18210 = l_12303; ({ const Value t18211[] = {Value(function(w1164, "", 1, {}, 2))}; invoke(t18210, NM(41), SITE(11814), t18211, uint32_t(1)); }); })); const Value t18209r = invoke(t18208, NM(232), SITE(11815), t18209->a, uint32_t(t18209->n)); keep(t18209); t18209r; }); })});
double t_12305 = 0.0;
(void)({ const Value t18212 = S37_12302; ({ const Value t18213[] = {TX(1111), Value((-12.0)), f3_12304}; invoke(t18212, NM(870), SITE(11816), t18213, uint32_t(3)); }); });
while ((t_12305 < 1.0)) {
{
(void)(t_12305 = ({ double t18214 = t_12305; (t18214 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18216 = ({ double t18215 = (11.0 * t_12305); (t18215 * t_12305); }); set(f3_12304, NM(603), Value(t18216), SITE(11817)); t18216; });
(void)({ const Value t18217 = l_12303; ({ const Value t18218[] = {Value(function(w1165, "", 1, {}, 2))}; invoke(t18217, NM(12), SITE(11818), t18218, uint32_t(1)); }); });
}
}
(void)({ const bool t18219 = true; set(f3_12304, NM(896), Value(t18219), SITE(11819)); t18219; });
(void)(co_await Each{({ const Value t18220 = S37_12302; ({ const Value t18221[] = {({ const Value t18222 = element(l_12303, 0.0); ({ const Value t18223[] = {TX(907), Value(2.0)}; invoke(t18222, NM(890), SITE(11820), t18223, uint32_t(2)); }); }), ({ const Value t18224 = element(l_12303, 1.0); ({ const Value t18225[] = {TX(773), Value(2.0)}; invoke(t18224, NM(890), SITE(11821), t18225, uint32_t(2)); }); }), ({ const Value t18226 = element(l_12303, 2.0); ({ const Value t18227[] = {TX(712), Value(2.0)}; invoke(t18226, NM(890), SITE(11822), t18227, uint32_t(2)); }); })}; invoke(t18220, NM(232), SITE(11823), t18221, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18228 = S37_12302; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12303; ({ const Value t18231[] = {Value(function(w1166, "", 1, {}, 2))}; invoke(t18230, NM(41), SITE(11824), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(232), SITE(11825), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30647
Value w1188(const Call& c) { (void)c;   const Value a2_12378 = c.fn->held_()[0];  Value q2_12382 = c[0]; 
return Value((({ Value t18635 = get(q2_12382, NM(0), SITE(12057)); less(t18635, get(a2_12378, NM(0), SITE(12058)), 1); }) && !truthy(get(q2_12382, NM(825), SITE(12059)))));
}
// function 31125
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12537 = c[0]; 
Value a2_12538 = ({ const Value t19682 = S37_12537; ({ const Value t19683[] = {TX(665), ({ const Value t19684 = S37_12537; ({ const Value t19685[] = {TX(35), TX(32)}; invoke(t19684, NM(887), SITE(12747), t19685, uint32_t(2)); }); })}; invoke(t19682, NM(888), SITE(12748), t19683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19686 = a2_12538; ({ const Value t19687[] = {get(S37_12537, NM(0), SITE(12749)), get(S37_12537, NM(74), SITE(12750))}; invoke(t19686, NM(886), SITE(12751), t19687, uint32_t(2)); }); })});
const Value t19689 = listOf(({ const Value t19688[] = {S37_12537}; call(G.snack_944, undefined, t19688, uint32_t(1)); })); Value has8_12539 = element(t19689, 0.0); Value p_12540 = element(t19689, 1.0);
(void)(co_await Each{({ const Value t19690 = a2_12538; ({ const Value t19691[] = {p_12540, ({ const Value t19692 = S37_12537; ({ const Value t19693[] = {Value(8.0), Value(16.0)}; invoke(t19692, NM(86), SITE(12752), t19693, uint32_t(2)); }); }), made(SHAPE(95), {has8_12539, TX(1150)})}; invoke(t19690, NM(890), SITE(12753), t19691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19694[] = {S37_12537, a2_12538, ({ const Value t19695 = S37_12537; ({ const Value t19696[] = {Value(10.0), Value(25.0)}; invoke(t19695, NM(86), SITE(12754), t19696, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t19694, uint32_t(3)); })});
if (truthy(({ const Value t19697 = S37_12537; ({ const Value t19698[] = {Value(0.3)}; invoke(t19697, NM(571), SITE(12755), t19698, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19699[] = {S37_12537, a2_12538, Value(14.0)}; call(G.smoker_5368, undefined, t19699, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t19700 = a2_12538; invoke(t19700, NM(892), SITE(12756), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 33402
Value f1395(Value t_13014, Value x2_13015, Value z2_13016) { 
return (less(z2_13016, Value(25.42), 1) ? listed({listed({add(t_13014, Value((less(x2_13015, t_13014, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_13014, Value((less(x2_13015, t_13014, 0) ? (-2.12) : 2.12))), z2_13016})}) : listed({listed({x2_13015, Value(24.3)})}));
}
// function 41183
Value w1545(const Call& c) { (void)c;     Value e_14247 = c[0]; 
return element(e_14247, 0.0);
}
// sweep 41467
Value f1577(Value q2_14425, double w_14426, double al_14427, double d2_14428, Value lit6_14315, Value ctx_14280, double u_14306, Value topL_14311, Value footL_14312, Value lum2_14301, Value fill_14300, Value d_14287, Value base9_14308) { 
for (Walk t25490(lit6_14315); t25490.next();) { Value l_14429 = t25490.now();
{
if (truthy(({ const Value t25491 = element(l_14429, 5.0); !truthy(t25491) ? t25491 : Value(less(element(l_14429, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25492 = ctx_14280; invoke(t25492, NM(54), SITE(16847), nullptr, uint32_t(0)); });
(void)({ const Value t25493 = ctx_14280; ({ const Value t25494[] = {Value(((num(element(l_14429, 0.0)) * d2_14428) / u_14306)), Value(((num(element(l_14429, 1.0)) * d2_14428) / u_14306))}; invoke(t25493, NM(153), SITE(16848), t25494, uint32_t(2)); }); });
(void)({ const Value t25495 = f1564(l_14429, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14280, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287); set(ctx_14280, NM(131), t25495, SITE(16849)); t25495; });
(void)f1560(Value(w_14426), Value(({ double t25496 = (al_14427 * num(element(l_14429, 2.0))); (t25496 * (truthy(element(l_14429, 5.0)) ? 0.55 : 1.0)); })), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25497 = ctx_14280; ({ const Value t25498[] = {q2_14425}; invoke(t25497, NM(136), SITE(16850), t25498, uint32_t(1)); }); });
(void)({ const Value t25499 = ctx_14280; invoke(t25499, NM(61), SITE(16851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flash 45877
Value f1804(Value K_16387, Value H5_16388, Value q2_16389, double i_16390, double x_16391, double y_16392, double W6_16393, double T4_16394, double al_16395) { Globals& G = *now_; 
const Value t29368 = K_16387; needObject(t29368); Value c2_16396 = get(t29368, NM(99), SITE(19183)); Value L2_16397 = get(t29368, NM(190), SITE(19184)); Value time_16398 = get(t29368, NM(94), SITE(19185)); Value dark4_16399 = ({ const Value t29369[] = {get(L2_16397, NM(179), SITE(19186)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t29369, uint32_t(3)); });
if (less(dark4_16399, Value(0.05), 0)) {
return undefined;
}
double P14_16400 = 5.5; double n3_16401 = std::floor(num(({ double t29371 = (num(time_16398) / P14_16400); add(Value(t29371), ({ const Value t29370[] = {get(H5_16388, NM(72), SITE(19187)), Value(3301.0), Value(i_16390)}; call(G.hash_29, undefined, t29370, uint32_t(3)); })); }))); double u_16402 = ({ double t29375 = ((num(({ double t29373 = (num(time_16398) / P14_16400); add(Value(t29373), ({ const Value t29372[] = {get(H5_16388, NM(72), SITE(19188)), Value(3301.0), Value(i_16390)}; call(G.hash_29, undefined, t29372, uint32_t(3)); })); })) - n3_16401) * P14_16400); (t29375 - (4.0 * num(({ const Value t29374[] = {get(H5_16388, NM(72), SITE(19189)), Value(3302.0), Value(i_16390), Value(n3_16401)}; call(G.hash_29, undefined, t29374, uint32_t(4)); })))); });
if (((less(({ const Value t29376[] = {get(H5_16388, NM(72), SITE(19190)), Value(3303.0), Value(i_16390), Value(n3_16401)}; call(G.hash_29, undefined, t29376, uint32_t(4)); }), Value(0.62), 1) || (u_16402 < 0.0)) || (u_16402 > 0.7))) {
return undefined;
}
double k_16403 = ({ double t29383 = ({ double t29381 = (num(({ const Value t29377[] = {Value(u_16402), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t29377, uint32_t(3)); })) * std::exp(((-u_16402) * 6.0))); (t29381 * (1.0 - ({ double t29380 = (0.6 * num(({ const Value t29378[] = {Value(u_16402), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t29378, uint32_t(3)); }))); (t29380 * (1.0 - num(({ const Value t29379[] = {Value(u_16402), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t29379, uint32_t(3)); })))); }))); }); (t29383 + ((0.55 * num(({ const Value t29382[] = {Value(u_16402), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t29382, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16402) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16389, NM(1211), SITE(19191))) || ({ Value t29384 = get(get(q2_16389, NM(1211), SITE(19192)), NM(266), SITE(19193)); !equal(t29384, get(q2_16389, NM(100), SITE(19194))); }))) {
{
double n4_16404 = 144.0; double m3_16405 = 96.0; Value e_16406 = ({ Value t29391 = ({ Value t29386; t29386 = ({ const Value t29387 = get(q2_16389, NM(1211), SITE(19195)); if (t29387.none()) goto L29385; get(t29387, NM(642), SITE(19196)); }); L29385: t29386; }); f1780(Value(n4_16404), Value(m3_16405), t29391, ({ Value t29389; t29389 = ({ const Value t29390 = get(q2_16389, NM(1211), SITE(19197)); if (t29390.none()) goto L29388; get(t29390, NM(192), SITE(19198)); }); L29388: t29389; })); }); Value g_16407 = get(e_16406, NM(192), SITE(19199));
(void)({ const Value t29392 = made(SHAPE(317), {get(e_16406, NM(642), SITE(19200)), g_16407, get(q2_16389, NM(100), SITE(19201))}); set(q2_16389, NM(1211), t29392, SITE(19202)); t29392; });
Value d_16408 = ({ Value t29394; t29394 = ({ const Value t29395 = g_16407; const Value t29396 = get(t29395, NM(593), SITE(19203)); if (t29396.none()) goto L29393; ({ const Value t29397[] = {Value(n4_16404), Value(m3_16405)}; call(t29396, t29395, t29397, uint32_t(2)); }); }); L29393: t29394; });
if (!truthy(({ Value t29399; t29399 = ({ const Value t29400 = d_16408; if (t29400.none()) goto L29398; get(t29400, NM(594), SITE(19204)); }); L29398: t29399; }))) {
return undefined;
}
Value at11_16409 = ({ const Value t29401[] = {get(q2_16389, NM(72), SITE(19205)), Value(3304.0)}; call(G.hash_29, undefined, t29401, uint32_t(2)); }); double X_16410 = (0.5 + (0.16 * num(at11_16409))); double Y_16411 = (0.42 + (0.2 * num(({ const Value t29402[] = {get(q2_16389, NM(72), SITE(19206)), Value(3305.0)}; call(G.hash_29, undefined, t29402, uint32_t(2)); }))));
{ double j_16412 = 0.0;
for (; (j_16412 < m3_16405); (j_16412 = (j_16412 + 1.0))) {
{ double l_16413 = 0.0;
for (; (l_16413 < n4_16404); (l_16413 = (l_16413 + 1.0))) {
{
double o_16414 = (({ double t29408 = ({ double t29406 = double(i32((({ double t29405 = j_16412; (t29405 * num(get(q2_16389, NM(1160), SITE(19207)))); }) / m3_16405)) | i32(0.0)); (t29406 * num(get(q2_16389, NM(581), SITE(19208)))); }); (t29408 + double(i32((({ double t29407 = l_16413; (t29407 * num(get(q2_16389, NM(581), SITE(19209)))); }) / n4_16404)) | i32(0.0))); }) * 4.0); double u2_16415 = ((l_16413 / n4_16404) - X_16410); double v_16416 = (((j_16412 / m3_16405) - Y_16411) * 0.8); double d2_16417 = (((u2_16415 * u2_16415) * 1.5) + (v_16416 * v_16416)); double w_16418 = (((0.72 * std::exp(((-d2_16417) * 60.0))) + (0.3 * std::exp(((-d2_16417) * 16.0)))) - 0.012); double p_16419 = (({ double t29409 = (j_16412 * n4_16404); (t29409 + l_16413); }) * 4.0); Value b_16420 = ({ const Value t29410[] = {Value((w_16418 * ({ double t29412 = ({ double t29411 = (0.62 + ((0.55 * (num(element(get(q2_16389, NM(100), SITE(19210)), (o_16414 + 2.0))) - 128.0)) / 128.0)); (t29411 + ((0.35 * std::fabs((num(element(get(q2_16389, NM(100), SITE(19211)), (o_16414 + 1.0))) - 128.0))) / 128.0)); }); (t29412 + (0.25 * (1.0 - (num(element(get(q2_16389, NM(100), SITE(19212)), (o_16414 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t29410, uint32_t(3)); });
(void)({ Value t29414 = get(d_16408, NM(594), SITE(19213)); ({ const double t29413 = (196.0 + (55.0 * num(b_16420))); put(t29414, Value(p_16419), Value(t29413)); t29413; }); });
(void)({ Value t29416 = get(d_16408, NM(594), SITE(19214)); ({ const double t29415 = (186.0 + (60.0 * num(b_16420))); put(t29416, Value((p_16419 + 1.0)), Value(t29415)); t29415; }); });
(void)({ Value t29418 = get(d_16408, NM(594), SITE(19215)); ({ const double t29417 = (236.0 + (18.0 * num(b_16420))); put(t29418, Value((p_16419 + 2.0)), Value(t29417)); t29417; }); });
(void)({ Value t29420 = get(d_16408, NM(594), SITE(19217)); ({ const double t29419 = (num(element(get(q2_16389, NM(100), SITE(19216)), o_16414)) * num(b_16420)); put(t29420, Value((p_16419 + 3.0)), Value(t29419)); t29419; }); });
}
} }
} }
(void)({ const Value t29421 = g_16407; ({ const Value t29422[] = {d_16408, Value(0.0), Value(0.0)}; invoke(t29421, NM(595), SITE(19218), t29422, uint32_t(3)); }); });
}
}
(void)({ const Value t29424 = ({ const Value t29423[] = {Value((((0.8 * k_16403) * num(dark4_16399)) * al_16395))}; call(G.clamp_25, undefined, t29423, uint32_t(1)); }); set(c2_16396, NM(151), t29424, SITE(19219)); t29424; });
(void)({ const Value t29425 = c2_16396; ({ const Value t29426[] = {get(get(q2_16389, NM(1211), SITE(19220)), NM(642), SITE(19221)), Value(x_16391), Value(y_16392), Value(W6_16393), Value(T4_16394)}; invoke(t29425, NM(152), SITE(19222), t29426, uint32_t(5)); }); });
(void)({ const double t29427 = 1.0; set(c2_16396, NM(151), Value(t29427), SITE(19223)); t29427; });
return undefined;
}
// paintSky 48902
Value f1857(Value c2_16923, Value L2_16924, Value x_16925, Value y_16926, Value w_16927, double h4_16928, Value fine_16929) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value k_16930 = ({ const Value t30330 = G.cans_1357; ({ const Value t30331[] = {get(L2_16924, NM(1283), SITE(19542))}; invoke(t30330, NM(147), SITE(19543), t30331, uint32_t(1)); }); });
if (!truthy(k_16930)) {
(void)({ const Value t30332 = G.cans_1357; ({ const Value t30333[] = {get(L2_16924, NM(1283), SITE(19544)), (k_16930 = Value(object()))}; invoke(t30332, NM(150), SITE(19545), t30333, uint32_t(2)); }); });
}
double W6_16931 = (truthy(fine_16929) ? Jmax(1.0, Jround(num(w_16927))) : (G.TX_1343 * 6.0)); double H5_16932 = (truthy(fine_16929) ? Jmax(1.0, Jround(h4_16928)) : (G.TY_1344 * 6.0));
Value q2_16933 = (truthy(fine_16929) ? get(k_16930, NM(801), SITE(19546)) : get(k_16930, NM(1140), SITE(19547)));
if (((!truthy(q2_16933) || !equal(get(q2_16933, NM(736), SITE(19548)), Value(W6_16931))) || !equal(get(q2_16933, NM(176), SITE(19549)), Value(H5_16932)))) {
{
const Value t30334 = f1780(Value(W6_16931), Value(H5_16932), undefined, undefined); needObject(t30334); Value el2_16935 = get(t30334, NM(642), SITE(19550)); Value g_16936 = get(t30334, NM(192), SITE(19551));
(void)(q2_16933 = made(SHAPE(327), {el2_16935, g_16936, Value(W6_16931), Value(H5_16932), ({ const Value t30335 = g_16936; ({ const Value t30336[] = {Value(W6_16931), Value(H5_16932)}; invoke(t30335, NM(593), SITE(19552), t30336, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_16929)) {
(void)({ Value t30338 = k_16930; ({ const Value t30337 = q2_16933; set(t30338, NM(801), t30337, SITE(19553)); t30337; }); });
} else {
(void)({ Value t30340 = k_16930; ({ const Value t30339 = q2_16933; set(t30340, NM(1140), t30339, SITE(19554)); t30339; }); });
}
}
}
if (!truthy(get(q2_16933, NM(1156), SITE(19555)))) {
return undefined;
}
if ((({ Value t30341 = get(q2_16933, NM(86), SITE(19556)); !equal(t30341, get(L2_16924, NM(86), SITE(19557))); }) || ({ Value t30342 = get(L2_16924, NM(86), SITE(19558)); equal(t30342, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t30344 = q2_16933; ({ const Value t30343 = get(L2_16924, NM(86), SITE(19559)); set(t30344, NM(86), t30343, SITE(19560)); t30343; }); });
(void)({ Value t30345 = get(L2_16924, NM(1283), SITE(19561)); f1855(t30345, get(get(q2_16933, NM(1156), SITE(19562)), NM(594), SITE(19563)), W6_16931, H5_16932); });
if (truthy(get(q2_16933, NM(295), SITE(19564)))) {
(void)({ const Value t30346 = ({ Value t30350 = get(q2_16933, NM(290), SITE(19569)); f1780(Value(W6_16931), Value(H5_16932), t30350, get(q2_16933, NM(192), SITE(19570))); }); const Value t30347 = t30346; needObject(t30347); ({ const Value t30348 = get(t30347, NM(642), SITE(19565)); set(q2_16933, NM(290), t30348, SITE(19566)); t30348; }); ({ const Value t30349 = get(t30347, NM(192), SITE(19567)); set(q2_16933, NM(192), t30349, SITE(19568)); t30349; }); t30346; });
}
(void)({ const bool t30351 = true; set(q2_16933, NM(295), Value(t30351), SITE(19571)); t30351; });
(void)({ const Value t30352 = get(q2_16933, NM(192), SITE(19572)); ({ const Value t30353[] = {get(q2_16933, NM(1156), SITE(19573)), Value(0.0), Value(0.0)}; invoke(t30352, NM(595), SITE(19574), t30353, uint32_t(3)); }); });
}
}
(void)({ const bool t30354 = true; set(c2_16923, NM(1161), Value(t30354), SITE(19575)); t30354; });
if (truthy(fine_16929)) {
{
(void)({ const Value t30355 = c2_16923; ({ const Value t30356[] = {get(q2_16933, NM(290), SITE(19576)), x_16925, y_16926, w_16927, Value(h4_16928)}; invoke(t30355, NM(152), SITE(19577), t30356, uint32_t(5)); }); });
return undefined;
}
}
Value n3_16934 = ({ const bool t30358 = equal(get(c2_16923, NM(151), SITE(19578)), Value(1.0)); !t30358 ? Value(t30358) : ({ const Value t30357[] = {c2_16923}; call(G.speck_1359, undefined, t30357, uint32_t(1)); }); });
if (truthy(n3_16934)) {
{
Value m3_16937 = ({ Value t30360; t30360 = ({ const Value t30361 = c2_16923; const Value t30362 = get(t30361, NM(1291), SITE(19579)); if (t30362.none()) goto L30359; call(t30362, t30361, nullptr, uint32_t(0)); }); L30359: t30360; });
if (truthy(({ const Value t30366 = ({ Value t30364; t30364 = ({ const Value t30365 = m3_16937; if (t30365.none()) goto L30363; get(t30365, NM(100), SITE(19580)); }); L30363: t30364; }); !truthy(t30366) ? t30366 : get(n3_16934, NM(1008), SITE(19581)); }))) {
(void)({ const Value t30367 = n3_16934; ({ const Value t30368[] = {made(SHAPE(328), {Value((1.0 / num(get(m3_16937, NM(100), SITE(19582))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_16937, NM(755), SITE(19583))))), Value(0.0), Value(0.0)})}; invoke(t30367, NM(1008), SITE(19584), t30368, uint32_t(1)); }); });
}
(void)({ const Value t30369 = n3_16934; set(c2_16923, NM(49), t30369, SITE(19585)); t30369; });
(void)({ const Value t30370 = c2_16923; ({ const Value t30371[] = {x_16925, y_16926, w_16927, Value(h4_16928)}; invoke(t30370, NM(235), SITE(19586), t30371, uint32_t(4)); }); });
(void)({ const double t30372 = (254.0 / 255.0); set(c2_16923, NM(151), Value(t30372), SITE(19587)); t30372; });
}
}
(void)({ const Value t30373 = c2_16923; ({ const Value t30374[] = {get(q2_16933, NM(290), SITE(19588)), Value(0.5), Value(0.5), Value((W6_16931 - 1.0)), Value((H5_16932 - 1.0)), x_16925, y_16926, w_16927, Value(h4_16928)}; invoke(t30373, NM(152), SITE(19589), t30374, uint32_t(9)); }); });
if (truthy(n3_16934)) {
(void)({ const double t30375 = 1.0; set(c2_16923, NM(151), Value(t30375), SITE(19590)); t30375; });
}
return undefined;
}
// function 51151
Value w1930(const Call& c) { (void)c;     Value a2_17837 = c[0]; Value q2_17838 = c[1]; 
return Value(Jmax(num(a2_17837), num(lengthOf(get(q2_17838, NM(175), SITE(21473)), SITE(21474)))));
}
// puff3 53256
Value f2084(Value x_18927, Value y_18928, Value r_18929, Value col_18930, Value a2_18931, Box* c2_17118) { Globals& G = *now_; 
Value g_18932 = ({ const Value t36320 = c2_17118->v; ({ const Value t36321[] = {x_18927, y_18928, Value(0.0), x_18927, y_18928, r_18929}; invoke(t36320, NM(236), SITE(23324), t36321, uint32_t(6)); }); });
(void)({ const Value t36322 = g_18932; ({ const Value t36323[] = {Value(0.0), ({ const Value t36324[] = {col_18930, a2_18931}; call(G.css_1312, undefined, t36324, uint32_t(2)); })}; invoke(t36322, NM(226), SITE(23325), t36323, uint32_t(2)); }); });
(void)({ const Value t36325 = g_18932; ({ const Value t36326[] = {Value(0.5), ({ const Value t36327[] = {col_18930, Value((num(a2_18931) * 0.55))}; call(G.css_1312, undefined, t36327, uint32_t(2)); })}; invoke(t36325, NM(226), SITE(23326), t36326, uint32_t(2)); }); });
(void)({ const Value t36328 = g_18932; ({ const Value t36329[] = {Value(1.0), ({ const Value t36330[] = {col_18930, Value(0.0)}; call(G.css_1312, undefined, t36330, uint32_t(2)); })}; invoke(t36328, NM(226), SITE(23327), t36329, uint32_t(2)); }); });
(void)({ const Value t36331 = g_18932; set(c2_17118->v, NM(49), t36331, SITE(23328)); t36331; });
(void)({ const Value t36332 = c2_17118->v; ({ const Value t36333[] = {Value((num(x_18927) - num(r_18929))), Value((num(y_18928) - num(r_18929))), Value((num(r_18929) * 2.0)), Value((num(r_18929) * 2.0))}; invoke(t36332, NM(235), SITE(23329), t36333, uint32_t(4)); }); });
return undefined;
}
// X 58201
Value w2306(const Call& c) { (void)c;   const Value P14_20188 = c.fn->held_()[0];  Value q2_20226 = c[0]; 
return ({ const Value t38801 = P14_20188; ({ const Value t38802[] = {q2_20226}; invoke(t38801, NM(76), SITE(24914), t38802, uint32_t(1)); }); });
}
// file 64701
Value f2461(Value K_21308, Value q2_21309, Value T4_21310, Value kind3_21311, Value n3_21312, double gap3_21313, double v_21314, double far6_21315, Value o_21316) { Globals& G = *now_; if (missing(o_21316)) o_21316 = Value(object()); 
double u_21317 = Jmod(num(({ double t41003 = ((num(get(K_21308, NM(94), SITE(26254))) * v_21314) / far6_21315); add(Value(t41003), ({ const Value t41001 = T4_21310; ({ const Value t41002[] = {Value(33.0)}; invoke(t41001, NM(97), SITE(26255), t41002, uint32_t(1)); }); })); })), 2.0); double dir_21318 = ((u_21317 < 1.0) ? 1.0 : (-1.0)); double a2_21319 = ((((u_21317 < 1.0) ? u_21317 : (2.0 - u_21317)) * far6_21315) - (far6_21315 / 2.0));
{ double j_21320 = 0.0;
for (; less(Value(j_21320), n3_21312, 0); (j_21320 = (j_21320 + 1.0))) {
{
double X_21321 = ({ Value t41008 = add(get(q2_21309, NM(81), SITE(26256)), Value(a2_21319)); (num(t41008) - ({ double t41007 = ((dir_21318 * j_21320) * gap3_21313); (t41007 * (1.0 + (0.2 * (num(({ const Value t41005 = T4_21310; ({ const Value t41006[] = {Value((50.0 + j_21320))}; invoke(t41005, NM(97), SITE(26257), t41006, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_21322 = ({ Value t41011 = get(q2_21309, NM(74), SITE(26258)); add(t41011, Value((1.2 * (num(({ const Value t41009 = T4_21310; ({ const Value t41010[] = {Value((60.0 + j_21320))}; invoke(t41009, NM(97), SITE(26259), t41010, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t41012[] = {K_21308, Value(X_21321), z_21322}; call(G.sees_1839, undefined, t41012, uint32_t(3)); }))) {
(void)({ const Value t41013 = K_21308; ({ const Value t41014[] = {(truthy(({ const Value t41016 = global(NM(126), SITE(26261)); ({ const Value t41017[] = {kind3_21311}; invoke(t41016, NM(1505), SITE(26262), t41017, uint32_t(1)); }); })) ? element(kind3_21311, ({ double t41015 = j_21320; Jmin(t41015, (num(lengthOf(kind3_21311, SITE(26260))) - 1.0)); })) : kind3_21311), Value(X_21321), z_21322, ({ Obj* t41018 = object(5); t41018->put(NM(85), Value(dir_21318)); t41018->put(NM(79), Value(({ double t41019 = (num(get(K_21308, NM(94), SITE(26263))) * v_21314); (t41019 + (j_21320 * 1.7)); }))); t41018->put(NM(304), get(o_21316, NM(304), SITE(26264))); t41018->put(NM(720), Value(({ double t41020 = (num(get(K_21308, NM(94), SITE(26265))) * 2.0); (t41020 + j_21320); }))); copyInto(t41018, ({ const Value t41026 = ({ Value t41022; t41022 = ({ const Value t41023 = o_21316; const Value t41024 = get(t41023, NM(932), SITE(26266)); if (t41024.none()) goto L41021; ({ const Value t41025[] = {Value(j_21320)}; call(t41024, t41023, t41025, uint32_t(1)); }); }); L41021: t41022; }); truthy(t41026) ? t41026 : Value(object()); })); Value{t41018}; })}; invoke(t41013, NM(914), SITE(26267), t41014, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21309, NM(81), SITE(26268)), Value(a2_21319)), Value(dir_21318)});
}
// function 66310
Value w2503(const Call& c) { (void)c;   const Value c2_21567 = c.fn->held_()[0]; const Value x_21586 = c.fn->held_()[1]; const double m3_21587 = num(c.fn->held_()[2]); const Value PY_21579 = c.fn->held_()[3]; const Value base9_21588 = c.fn->held_()[4]; const double z_21582 = num(c.fn->held_()[5]);  const Value t41696 = listOf(c[0]); Value a2_21597 = element(t41696, 0.0); Value h4_21598 = element(t41696, 1.0); Value i_21599 = c[1]; 
return ({ const Value t41697 = c2_21567; const Value t41698 = element(t41697, (truthy(i_21599) ? TX(87) : TX(88))); ({ const Value t41699[] = {add(x_21586, Value(((num(a2_21597) * 1000.0) * m3_21587))), ({ const Value t41700[] = {add(base9_21588, Value(((num(h4_21598) - 1000.0) * 1.12))), Value(z_21582)}; call(PY_21579, undefined, t41700, uint32_t(2)); })}; call(t41698, t41697, t41699, uint32_t(2)); }); });
}
// function 66719
Value w2529(const Call& c) { (void)c;   const double X_21851 = num(c.fn->held_()[0]); const Value o_21837 = c.fn->held_()[1]; const Value G14_21845 = c.fn->held_()[2];  Value q2_21863 = c[0]; 
return Value(((equal(get(q2_21863, NM(9), SITE(26972)), TX(159)) && less(get(q2_21863, NM(74), SITE(26973)), Value(70.0), 0)) && ({ double t42070 = std::fabs((X_21851 - num(get(q2_21863, NM(81), SITE(26974))))); less(Value(t42070), ({ Value t42069 = ({ const Value t42068 = get(o_21837, NM(267), SITE(26975)); !t42068.none() ? t42068 : Value(9.0); }); add(t42069, Value((num(G14_21845) / 2.0))); }), 0); })));
}
// function 67750
Value w2572(const Call& c) { (void)c;     Value q2_22136 = c[0]; 
return Value((truthy(get(q2_22136, NM(1516), SITE(27317))) ? 1.0 : (truthy(get(q2_22136, NM(1517), SITE(27316))) ? 0.0 : 1.0)));
}
// house3 69617
Value f2626(Value K_22581, Value P14_22582, Value r_22583, Value mat5_22584, Value i_22585, double W6_22586, Value X_22587) { Globals& G = *now_; 
const Value t43601 = K_22581; needObject(t43601); Value L2_22588 = get(t43601, NM(190), SITE(27886)); double fl_22589 = (1.0 + double(i32((Jpow(num(({ const Value t43602[] = {Value(1.0)}; call(r_22583, undefined, t43602, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_22590 = 3.5; double h4_22591 = 3.05; double top2_22592 = (H0_22590 + ((fl_22589 - 1.0) * h4_22591)); Value wall4_22593 = ({ const Value t43603[] = {({ Value t43605 = G.WASH_1956; element(t43605, double(i32((num(({ const Value t43604[] = {Value(2.0)}; call(r_22583, undefined, t43604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22584, undefined, t43603, uint32_t(1)); }); Value trim_22594 = ({ const Value t43606[] = {({ Value t43608 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t43608, double(i32((num(({ const Value t43607[] = {Value(3.0)}; call(r_22583, undefined, t43607, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22584, undefined, t43606, uint32_t(1)); }); Value dark4_22595 = ({ const Value t43609[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_22584, undefined, t43609, uint32_t(1)); }); bool big3_22596 = less(get(P14_22582, NM(191), SITE(27887)), Value(5.0), 1); double t_22597 = Jmod((Jmod(num(get(get(K_22581, NM(92), SITE(27888)), NM(93), SITE(27889))), 24.0) + 24.0), 24.0); bool open10_22598 = ((t_22597 > (5.6 - (1.5 * num(({ const Value t43610[] = {Value(4.0)}; call(r_22583, undefined, t43610, uint32_t(1)); }))))) && (t_22597 < (21.0 + (3.0 * num(({ const Value t43611[] = {Value(5.0)}; call(r_22583, undefined, t43611, uint32_t(1)); })))))); Value col_22599 = ({ Value t43614 = G.NEON3_1911; element(t43614, ({ Value t43613 = G.COLS3_1912; element(t43613, double(i32((num(({ const Value t43612[] = {Value(6.0)}; call(r_22583, undefined, t43612, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_22600 = (W6_22586 + 0.03); double k5_22601 = double(i32((num(({ const Value t43615[] = {Value(26.0)}; call(r_22583, undefined, t43615, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_22589 == 1.0) && less(({ const Value t43616[] = {Value(7.0)}; call(r_22583, undefined, t43616, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t43617 = P14_22582; ({ const Value t43618[] = {Value(0.0), Value(0.0), Value(w_22600), Value(2.8), wall4_22593}; invoke(t43617, NM(204), SITE(27890), t43618, uint32_t(5)); }); });
(void)({ const Value t43619 = P14_22582; ({ const Value t43620[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_22600 - 0.5)), Value(4.6)}), listed({Value((w_22600 + 0.2)), Value(2.6)})}), ({ const Value t43621[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_22584, undefined, t43621, uint32_t(1)); })}; invoke(t43619, NM(203), SITE(27891), t43620, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t43622 = P14_22582; ({ const Value t43623[] = {Value(0.0), Value(0.0), Value(w_22600), Value(top2_22592), wall4_22593}; invoke(t43622, NM(204), SITE(27892), t43623, uint32_t(5)); }); });
(void)({ const Value t43624 = P14_22582; ({ const Value t43625[] = {Value((-0.05)), Value((top2_22592 - 0.1)), Value((w_22600 + 0.1)), Value(0.55), trim_22594}; invoke(t43624, NM(204), SITE(27893), t43625, uint32_t(5)); }); });
if (less(({ const Value t43626[] = {Value(8.0)}; call(r_22583, undefined, t43626, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t43627 = P14_22582; ({ const Value t43628[] = {Value((w_22600 * 0.55)), Value((top2_22592 + 0.45)), Value(1.5), Value(1.1), ({ const Value t43629[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_22584, undefined, t43629, uint32_t(1)); })}; invoke(t43627, NM(204), SITE(27894), t43628, uint32_t(5)); }); });
(void)({ const Value t43630 = P14_22582; ({ const Value t43631[] = {listed({listed({listed({Value((w_22600 * 0.6)), Value(top2_22592)}), listed({Value((w_22600 * 0.6)), Value((top2_22592 + 0.5))})}), listed({listed({Value(((w_22600 * 0.6) + 1.2)), Value(top2_22592)}), listed({Value(((w_22600 * 0.6) + 1.2)), Value((top2_22592 + 0.5))})})})}; invoke(t43630, NM(205), SITE(27895), t43631, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t43632[] = {Value(8.0)}; call(r_22583, undefined, t43632, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t43633 = P14_22582; ({ const Value t43634[] = {listed({listed({Value(0.3), Value((top2_22592 + 0.4))}), listed({Value(0.3), Value((top2_22592 + 2.4))}), listed({Value((w_22600 - 0.4)), Value((top2_22592 + 2.7))}), listed({Value((w_22600 - 0.4)), Value((top2_22592 + 0.4))})}), ({ const Value t43635 = K_22581; ({ const Value t43636[] = {({ const Value t43637 = K_22581; ({ const Value t43638[] = {({ const Value t43639 = L2_22588; ({ const Value t43640[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t43639, NM(229), SITE(27896), t43640, uint32_t(1)); }); }), get(L2_22588, NM(62), SITE(27897)), Value(0.3)}; invoke(t43637, NM(189), SITE(27898), t43638, uint32_t(3)); }); })}; invoke(t43635, NM(188), SITE(27899), t43636, uint32_t(1)); }); })}; invoke(t43633, NM(203), SITE(27900), t43634, uint32_t(2)); }); });
(void)({ const Value t43641 = P14_22582; ({ const Value t43642[] = {listed({listed({Value((-0.2)), Value((top2_22592 + 2.3))}), listed({Value((-0.2)), Value((top2_22592 + 2.5))}), listed({Value(w_22600), Value((top2_22592 + 2.9))}), listed({Value(w_22600), Value((top2_22592 + 2.7))})}), ({ const Value t43643[] = {({ Value t43645 = G.TIN2_1954; element(t43645, double(i32((num(({ const Value t43644[] = {Value(9.0)}; call(r_22583, undefined, t43644, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_22584, undefined, t43643, uint32_t(1)); })}; invoke(t43641, NM(203), SITE(27901), t43642, uint32_t(2)); }); });
}
} else {
(void)({ const Value t43646 = P14_22582; ({ const Value t43647[] = {listed({listed({listed({Value(0.8), Value((top2_22592 + 0.4))}), listed({Value(0.8), Value((top2_22592 + 3.4))})}), listed({listed({Value(0.3), Value((top2_22592 + 3.0))}), listed({Value(1.4), Value((top2_22592 + 3.0))})}), listed({listed({Value(0.4), Value((top2_22592 + 2.6))}), listed({Value(1.3), Value((top2_22592 + 2.6))})})})}; invoke(t43646, NM(205), SITE(27902), t43647, uint32_t(1)); }); });
}
}
}
}
{ double e_22603 = 1.0;
for (; (e_22603 < fl_22589); (e_22603 = (e_22603 + 1.0))) {
{
double y_22604 = (H0_22590 + ((e_22603 - 1.0) * h4_22591)); Value k_22605 = ({ const Value t43649[] = {Value((20.0 + e_22603))}; call(r_22583, undefined, t43649, uint32_t(1)); });
if (less(k_22605, Value(0.55), 0)) {
{
(void)({ const Value t43650 = P14_22582; ({ const Value t43651[] = {Value(0.7), Value((y_22604 + 0.15)), Value((w_22600 - 1.4)), Value(2.35), ({ const Value t43652[] = {K_22581, ({ const Value t43653[] = {Value((30.0 + e_22603))}; call(r_22583, undefined, t43653, uint32_t(1)); }), (less(({ const Value t43654[] = {Value((34.0 + e_22603))}; call(r_22583, undefined, t43654, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_1907)}; call(G.pane3_1915, undefined, t43652, uint32_t(3)); })}; invoke(t43650, NM(204), SITE(27903), t43651, uint32_t(5)); }); });
if (big3_22596) {
(void)({ const Value t43655 = P14_22582; ({ const Value t43656[] = {listed({listed({listed({Value((w_22600 / 2.0)), Value((y_22604 + 0.15))}), listed({Value((w_22600 / 2.0)), Value((y_22604 + 2.5))})})}), ({ const Value t43657 = K_22581; ({ const Value t43658[] = {G.BLACK10_1908, Value(0.35)}; invoke(t43657, NM(188), SITE(27904), t43658, uint32_t(2)); }); }), Value(0.7)}; invoke(t43655, NM(205), SITE(27905), t43656, uint32_t(3)); }); });
}
(void)({ const Value t43659 = P14_22582; ({ const Value t43660[] = {Value((-0.12)), Value((y_22604 - 0.08)), Value((w_22600 + 0.24)), Value(0.2), trim_22594}; invoke(t43659, NM(204), SITE(27906), t43660, uint32_t(5)); }); });
Value l_22606 = listed({listed({listed({Value(0.05), Value((y_22604 + 0.95))}), listed({Value((w_22600 - 0.05)), Value((y_22604 + 0.95))})})});
if (big3_22596) {
{ double q2_22607 = 0.0;
for (; (q2_22607 < 9.0); (q2_22607 = (q2_22607 + 1.0))) {
(void)({ const Value t43662 = l_22606; ({ const Value t43663[] = {listed({listed({Value((0.1 + ((q2_22607 * (w_22600 - 0.2)) / 8.0))), Value((y_22604 + 0.1))}), listed({Value((0.1 + ((q2_22607 * (w_22600 - 0.2)) / 8.0))), Value((y_22604 + 0.95))})})}; invoke(t43662, NM(5), SITE(27907), t43663, uint32_t(1)); }); });
} }
}
(void)({ const Value t43664 = P14_22582; ({ const Value t43665[] = {l_22606, (less(k_22605, Value(0.3), 0) ? trim_22594 : dark4_22595), Value(0.8)}; invoke(t43664, NM(205), SITE(27908), t43665, uint32_t(3)); }); });
if (less(({ const Value t43666[] = {Value((40.0 + e_22603))}; call(r_22583, undefined, t43666, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_22608 = (0.8 + (2.4 * num(({ const Value t43667[] = {Value((44.0 + e_22603))}; call(r_22583, undefined, t43667, uint32_t(1)); }))));
(void)({ const Value t43668 = P14_22582; ({ const Value t43669[] = {({ const Value t43670[] = {Value((e_22603 + (9.0 * k5_22601))), Value(x_22608), Value((y_22604 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t43670, uint32_t(7)); }), ({ const Value t43671[] = {listed({Value(88.0), Value(128.0), Value(66.0)})}; call(mat5_22584, undefined, t43671, uint32_t(1)); }), Value(big3_22596)}; invoke(t43668, NM(203), SITE(27909), t43669, uint32_t(3)); }); });
(void)({ const Value t43672 = P14_22582; ({ const Value t43673[] = {Value((x_22608 - 0.42)), Value((y_22604 + 0.62)), Value(0.84), Value(0.3), ({ const Value t43674[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_22584, undefined, t43674, uint32_t(1)); }), Value(big3_22596)}; invoke(t43672, NM(204), SITE(27910), t43673, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t43675 = P14_22582; ({ const Value t43676[] = {Value(0.8), Value((y_22604 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43677[] = {K_22581, ({ const Value t43678[] = {Value((30.0 + e_22603))}; call(r_22583, undefined, t43678, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43677, uint32_t(2)); })}; invoke(t43675, NM(204), SITE(27911), t43676, uint32_t(5)); }); });
(void)({ const Value t43679 = P14_22582; ({ const Value t43680[] = {Value((w_22600 - 2.0)), Value((y_22604 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43681[] = {K_22581, ({ const Value t43682[] = {Value((38.0 + e_22603))}; call(r_22583, undefined, t43682, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43681, uint32_t(2)); })}; invoke(t43679, NM(204), SITE(27912), t43680, uint32_t(5)); }); });
if (less(({ const Value t43683[] = {Value((48.0 + e_22603))}; call(r_22583, undefined, t43683, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43684 = P14_22582; ({ const Value t43685[] = {Value(((w_22600 / 2.0) - 0.4)), Value((y_22604 + 0.3)), Value(0.8), Value(0.5), ({ const Value t43686[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_22584, undefined, t43686, uint32_t(1)); })}; invoke(t43684, NM(204), SITE(27913), t43685, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t43687[] = {Value((52.0 + e_22603))}; call(r_22583, undefined, t43687, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_22609 = 0.0;
for (; (q2_22609 < 4.0); (q2_22609 = (q2_22609 + 1.0))) {
(void)({ const Value t43689 = P14_22582; ({ const Value t43690[] = {Value((1.0 + (q2_22609 * 0.7))), Value((y_22604 + 0.5)), Value(0.45), Value(0.6), ({ const Value t43691[] = {({ Value t43692 = G.FRUIT3_1968; element(t43692, Jmod((k5_22601 + q2_22609), 5.0)); })}; call(mat5_22584, undefined, t43691, uint32_t(1)); }), Value(false)}; invoke(t43689, NM(204), SITE(27914), t43690, uint32_t(6)); }); });
} }
}
}
} }
if (open10_22598) {
{
(void)({ const Value t43693 = P14_22582; ({ const Value t43694[] = {Value(0.25), Value(0.1), Value((w_22600 - 0.5)), Value(2.55), ({ const Value t43695 = K_22581; ({ const Value t43696[] = {({ const Value t43697 = K_22581; ({ const Value t43698[] = {({ const Value t43699 = L2_22588; ({ const Value t43700[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t43699, NM(229), SITE(27915), t43700, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_22588, NM(179), SITE(27916)))))}; invoke(t43697, NM(189), SITE(27917), t43698, uint32_t(3)); }); })}; invoke(t43695, NM(188), SITE(27918), t43696, uint32_t(1)); }); })}; invoke(t43693, NM(204), SITE(27919), t43694, uint32_t(5)); }); });
{ double q2_22610 = 0.0;
for (; (q2_22610 < 7.0); (q2_22610 = (q2_22610 + 1.0))) {
(void)({ const Value t43702 = P14_22582; ({ const Value t43703[] = {Value((0.45 + (q2_22610 * 0.62))), Value((0.1 + (less(({ const Value t43704[] = {Value(10.0)}; call(r_22583, undefined, t43704, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_22610) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t43705[] = {i_22585, Value(q2_22610), Value(5.0)}; call(G.hash_29, undefined, t43705, uint32_t(3)); }))))), ({ const Value t43706[] = {({ Value t43707 = G.FRUIT3_1968; element(t43707, Jmod((k5_22601 + (q2_22610 * 3.0)), 5.0)); })}; call(mat5_22584, undefined, t43706, uint32_t(1)); }), Value(false)}; invoke(t43702, NM(204), SITE(27920), t43703, uint32_t(6)); }); });
} }
if (less(({ const Value t43708[] = {Value(11.0)}; call(r_22583, undefined, t43708, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43709 = K_22581; ({ const Value t43710[] = {add(X_22587, Value((w_22600 * 0.6))), Value(60.0), ({ Obj* t43711 = object(3); copyInto(t43711, ({ const Value t43712 = K_22581; ({ const Value t43713[] = {i_22585}; invoke(t43712, NM(323), SITE(27921), t43713, uint32_t(1)); }); })); t43711->put(NM(84), (less(({ const Value t43714[] = {Value(12.0)}; call(r_22583, undefined, t43714, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48))); t43711->put(NM(85), Value((less(({ const Value t43715[] = {Value(13.0)}; call(r_22583, undefined, t43715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t43711}; })}; invoke(t43709, NM(96), SITE(27922), t43710, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t43716 = P14_22582; ({ const Value t43717[] = {Value(0.25), Value(0.1), Value((w_22600 - 0.5)), Value(2.55), ({ const Value t43718[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_22584, undefined, t43718, uint32_t(1)); })}; invoke(t43716, NM(204), SITE(27923), t43717, uint32_t(5)); }); });
if (big3_22596) {
(void)({ const Value t43719 = P14_22582; ({ const Value t43720[] = {({ const Value t43721 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t43722[] = {Value(function(w2627, "", 1, {Value(w_22600)}, 2))}; invoke(t43721, NM(41), SITE(27924), t43722, uint32_t(1)); }); }), ({ const Value t43723 = K_22581; ({ const Value t43724[] = {G.BLACK10_1908, Value(0.22)}; invoke(t43723, NM(188), SITE(27925), t43724, uint32_t(2)); }); }), Value(0.6)}; invoke(t43719, NM(205), SITE(27926), t43720, uint32_t(3)); }); });
}
}
}
(void)({ const Value t43725[] = {K_22581, P14_22582, Value((-0.1)), Value((w_22600 + 0.2)), Value(2.72), ({ const Value t43726[] = {({ Value t43728 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(84.0), Value(134.0), Value(96.0)})}); element(t43728, double(i32((num(({ const Value t43727[] = {Value(14.0)}; call(r_22583, undefined, t43727, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22584, undefined, t43726, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_1970, undefined, t43725, uint32_t(7)); });
Value name_22602 = ({ Value t43729 = get(G.SIGNS2_1952, NM(331), SITE(27927)); element(t43729, Jmod((Jmod((num(i_22585) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t43730[] = {Value(16.0)}; call(r_22583, undefined, t43730, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_22612 = double(i32((num(({ const Value t43731[] = {Value(17.0)}; call(r_22583, undefined, t43731, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t43732 = P14_22582; ({ const Value t43733[] = {Value(0.2), Value(3.02), Value((w_22600 - 0.4)), Value(0.72), ({ const Value t43734[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_22612)}; call(mat5_22584, undefined, t43734, uint32_t(1)); })}; invoke(t43732, NM(204), SITE(27928), t43733, uint32_t(5)); }); });
if (less(({ const Value t43735[] = {Value(18.0)}; call(r_22583, undefined, t43735, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43736[] = {K_22581, P14_22582, name_22602, Value((w_22600 / 2.0)), Value(3.18), Value(0.52), ({ const Value t43737 = K_22581; ({ const Value t43738[] = {((kb_22612 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_22599, ({ const Value t43739[] = {get(L2_22588, NM(179), SITE(27929)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t43739, uint32_t(3)); })}; invoke(t43737, NM(189), SITE(27930), t43738, uint32_t(3)); }); }), Value((open10_22598 ? 1.0 : 0.2))}; call(G.neonText2_1919, undefined, t43736, uint32_t(8)); });
} else {
(void)({ const Value t43740 = P14_22582; ({ const Value t43741[] = {name_22602, Value((w_22600 / 2.0)), Value(3.18), Value(0.5), ({ const Value t43742 = K_22581; ({ const Value t43743[] = {({ const Value t43744 = K_22581; ({ const Value t43745[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t43746 = K_22581; ({ const Value t43747[] = {G.WARM11_1907, G.WHITE12_1906, Value(0.4)}; invoke(t43746, NM(189), SITE(27931), t43747, uint32_t(3)); }); }), (open10_22598 ? get(L2_22588, NM(179), SITE(27932)) : Value(0.0))}; invoke(t43744, NM(189), SITE(27933), t43745, uint32_t(3)); }); }), Value(0.95)}; invoke(t43742, NM(188), SITE(27934), t43743, uint32_t(2)); }); })}; invoke(t43740, NM(60), SITE(27935), t43741, uint32_t(5)); }); });
}
}
}
if (((fl_22589 > 2.0) && less(({ const Value t43748[] = {Value(19.0)}; call(r_22583, undefined, t43748, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_22613 = ({ Value t43749 = get(G.SIGNS2_1952, NM(969), SITE(27936)); element(t43749, Jmod((Jmod((num(i_22585) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_22614 = Jmin(num(lengthOf(T4_22613, SITE(27937))), 8.0); double sh2_22615 = 0.72; double y_22616 = (top2_22592 - 0.4); double on13_22617 = ((less(({ const Value t43750[] = {i_22585, Value(3.0)}; call(G.hash_29, undefined, t43750, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t43751[] = {i_22585, Value(std::floor((num(get(K_22581, NM(94), SITE(27938))) * 8.0)))}; call(G.hash_29, undefined, t43751, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t43752 = P14_22582; ({ const Value t43753[] = {Value((w_22600 - 0.95)), Value(((y_22616 - (n3_22614 * sh2_22615)) - 0.3)), Value(0.95), Value(((n3_22614 * sh2_22615) + 0.5)), ({ const Value t43754[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_22584, undefined, t43754, uint32_t(1)); })}; invoke(t43752, NM(204), SITE(27939), t43753, uint32_t(5)); }); });
{ double q2_22618 = 0.0;
for (; (q2_22618 < n3_22614); (q2_22618 = (q2_22618 + 1.0))) {
(void)({ const Value t43756[] = {K_22581, P14_22582, ({ const Value t43757 = element(T4_22613, q2_22618); invoke(t43757, NM(1525), SITE(27940), nullptr, uint32_t(0)); }), Value((w_22600 - 0.48)), Value(((y_22616 - ((q2_22618 + 1.0) * sh2_22615)) + 0.12)), Value(0.66), col_22599, Value(on13_22617)}; call(G.neonText2_1919, undefined, t43756, uint32_t(8)); });
} }
(void)({ const Value t43758[] = {K_22581, P14_22582, listed({listed({listed({Value((w_22600 - 0.95)), Value(((y_22616 - (n3_22614 * sh2_22615)) - 0.3))}), listed({Value((w_22600 - 0.95)), Value((y_22616 + 0.2))}), listed({Value(w_22600), Value((y_22616 + 0.2))}), listed({Value(w_22600), Value(((y_22616 - (n3_22614 * sh2_22615)) - 0.3))}), listed({Value((w_22600 - 0.95)), Value(((y_22616 - (n3_22614 * sh2_22615)) - 0.3))})})}), ({ Value t43761 = G.NEON3_1911; element(t43761, ({ Value t43760 = G.COLS3_1912; element(t43760, double(i32((num(({ const Value t43759[] = {Value(25.0)}; call(r_22583, undefined, t43759, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_22617)}; call(G.tube4_1918, undefined, t43758, uint32_t(6)); });
(void)({ const Value t43762[] = {K_22581, ({ const Value t43763 = P14_22582; ({ const Value t43764[] = {Value((w_22600 - 0.5))}; invoke(t43763, NM(76), SITE(27941), t43764, uint32_t(1)); }); }), ({ const Value t43765 = P14_22582; ({ const Value t43766[] = {Value((y_22616 - ((n3_22614 * sh2_22615) / 2.0)))}; invoke(t43765, NM(198), SITE(27942), t43766, uint32_t(1)); }); }), Value((5.0 * num(get(P14_22582, NM(191), SITE(27943))))), col_22599, Value(((0.3 * num(get(L2_22588, NM(179), SITE(27944)))) * on13_22617))}; call(G.glow2_1917, undefined, t43762, uint32_t(6)); });
}
}
return undefined;
}
// function 70238
Value w2659(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22910 = num(c.fn->held_()[0]); const double b_22911 = num(c.fn->held_()[1]); const double h4_22912 = num(c.fn->held_()[2]);  Value __22916 = c[0]; Value e_22917 = c[1]; 
return listed({listed({({ const Value t44430[] = {Value(a2_22910), Value(b_22911), Value((num(add(e_22917, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44430, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t44431[] = {Value(a2_22910), Value(b_22911), Value((num(add(e_22917, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t44431, uint32_t(3)); }), Value((h4_22912 + 0.1))})});
}
// railway 70449
Value f2675(Value K_23062, Value t_23063) { Globals& G = *now_; 
const Value t44741 = K_23062; needObject(t44741); Value c2_23064 = get(t44741, NM(99), SITE(28474)); Value L2_23065 = get(t44741, NM(190), SITE(28475)); Value css11_23066 = get(t44741, NM(188), SITE(28476)); Value world_23067 = get(t44741, NM(90), SITE(28477)); Value PX_23068 = get(t44741, NM(260), SITE(28478)); Value PY_23069 = get(t44741, NM(261), SITE(28479)); Value f3_23070 = get(t44741, NM(154), SITE(28480)); Value dz_23071 = get(t44741, NM(249), SITE(28481)); Value time_23072 = get(t44741, NM(94), SITE(28482)); double z_23073 = 57.0; double m3_23074 = (num(f3_23070) / num(add(Value(z_23073), dz_23071))); Value a2_23075 = add(get(t_23063, NM(81), SITE(28483)), Value(170.0)); double b_23076 = (num(get(t_23063, NM(82), SITE(28484))) - 190.0); double len_23077 = (b_23076 - num(a2_23075)); Value mat5_23078 = ({ const Value t44742[] = {K_23062}; call(G.near6_1913, undefined, t44742, uint32_t(1)); }); Value ink_23079 = ({ const Value t44743 = K_23062; ({ const Value t44744[] = {get(K_23062, NM(195), SITE(28485)), Value(0.7)}; invoke(t44743, NM(188), SITE(28486), t44744, uint32_t(2)); }); }); Value con_23080 = ({ const Value t44745[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23078, undefined, t44745, uint32_t(1)); }); Value dk_23081 = ({ const Value t44746[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23078, undefined, t44746, uint32_t(1)); }); double x02_23083 = Jmax(num(a2_23075), (num(get(K_23062, NM(88), SITE(28487))) - 40.0)); double x12_23084 = Jmin(b_23076, num(add(get(K_23062, NM(89), SITE(28488)), Value(40.0))));
if ((x12_23084 < x02_23083)) {
return undefined;
}
(void)({ const double t44747 = 0.9; set(c2_23064, NM(135), Value(t44747), SITE(28489)); t44747; });
{ double i_23092 = std::ceil(((x02_23083 - 30.0) / 30.0));
for (; (i_23092 <= ((x12_23084 + 30.0) / 30.0)); (i_23092 = (i_23092 + 1.0))) {
{
double X_23093 = (i_23092 * 30.0);
if ((less(Value(X_23093), a2_23075, 0) || (X_23093 > b_23076))) {
continue;
}
Value P14_23094 = ({ const Value t44749[] = {K_23062, ({ const Value t44750[] = {Value(X_23093), Value(z_23073)}; call(PX_23068, undefined, t44750, uint32_t(2)); }), add(({ const Value t44751[] = {({ const Value t44752 = world_23067; ({ const Value t44753[] = {Value(X_23093)}; invoke(t44752, NM(338), SITE(28490), t44753, uint32_t(1)); }); }), Value(z_23073)}; call(PY_23069, undefined, t44751, uint32_t(2)); }), Value(1.0)), Value(m3_23074), ink_23079}; call(G.pen4_1916, undefined, t44749, uint32_t(5)); });
(void)({ const Value t44754 = P14_23094; ({ const Value t44755[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2008 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2008 - 1.6))}), listed({Value(2.6), Value((G.DECK_2008 - 1.6))}), listed({Value(0.8), Value((G.DECK_2008 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23080}; invoke(t44754, NM(203), SITE(28491), t44755, uint32_t(2)); }); });
if (less(({ const Value t44756[] = {get(world_23067, NM(72), SITE(28492)), Value(2470.0), Value(i_23092)}; call(G.hash_29, undefined, t44756, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44757 = P14_23094; ({ const Value t44758[] = {({ const Value t44759[] = {Value(double(i32(i_23092) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t44759, uint32_t(7)); }), ({ const Value t44760[] = {listed({Value(88.0), Value(122.0), Value(62.0)})}; call(mat5_23078, undefined, t44760, uint32_t(1)); }), Value(false)}; invoke(t44757, NM(203), SITE(28493), t44758, uint32_t(3)); }); });
}
}
} }
double n3_23085 = 4.0; double car3_23086 = 21.6; double cycle_23087 = (2.0 * ((len_23077 / 14.0) + 26.0)); double way2_23088 = ((len_23077 - 90.0) / 14.0);
for (Walk t44761(listed({Value(0.0), Value(1.0)})); t44761.next();) { Value k2_23095 = t44761.now();
{
double u_23096 = Jmod((Jmod(num(add(time_23072, Value(((num(k2_23095) * cycle_23087) * 0.47)))), cycle_23087) + cycle_23087), cycle_23087); double half5_23097 = (cycle_23087 / 2.0); double v_23098 = ((u_23096 < half5_23097) ? u_23096 : (u_23096 - half5_23097)); double dir_23099 = ((u_23096 < half5_23097) ? 1.0 : (-1.0)); Value p_23100 = ({ const Value t44762[] = {Value(v_23098), Value(13.0), Value((13.0 + way2_23088))}; call(G.ease_28, undefined, t44762, uint32_t(3)); }); Value X_23101 = ({ Value t44763 = add(a2_23075, Value(45.0)); add(t44763, Value((num(((dir_23099 > 0.0) ? p_23100 : Value((1.0 - num(p_23100))))) * (len_23077 - 90.0)))); }); Value q2_23102 = (truthy(k2_23095) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23103 = 0.0;
for (; (e_23103 < n3_23085); (e_23103 = (e_23103 + 1.0))) {
{
Value Xc_23104 = add(X_23101, Value(((dir_23099 * (1.5 - e_23103)) * (car3_23086 + 0.5)))); Value x_23105 = ({ const Value t44765[] = {Xc_23104, Value(z_23073)}; call(PX_23068, undefined, t44765, uint32_t(2)); });
if ((less(x_23105, Value((num(get(get(K_23062, NM(204), SITE(28494)), NM(0), SITE(28495))) - (car3_23086 * m3_23074))), 0) || less(x_23105, add(get(K_23062, NM(264), SITE(28496)), Value((car3_23086 * m3_23074))), 1))) {
continue;
}
Value P14_23106 = ({ const Value t44766[] = {K_23062, x_23105, Value(({ double t44767 = f2676(Xc_23104, PY_23069, world_23067, z_23073, m3_23074); (t44767 - ((0.5 + (num(k2_23095) * 0.2)) * m3_23074)); })), Value(m3_23074), ink_23079, Value(dir_23099)}; call(G.pen4_1916, undefined, t44766, uint32_t(6)); });
(void)({ const Value t44768 = P14_23106; ({ const Value t44769[] = {Value(((-car3_23086) / 2.0)), Value(0.3), Value(car3_23086), Value(3.1), ({ const Value t44770[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23078, undefined, t44770, uint32_t(1)); })}; invoke(t44768, NM(204), SITE(28497), t44769, uint32_t(5)); }); });
(void)({ const Value t44771 = P14_23106; ({ const Value t44772[] = {Value(((-car3_23086) / 2.0)), Value(0.5), Value(car3_23086), Value(0.5), ({ const Value t44773[] = {q2_23102}; call(mat5_23078, undefined, t44773, uint32_t(1)); }), Value(false)}; invoke(t44771, NM(204), SITE(28498), t44772, uint32_t(6)); }); });
if (!truthy(e_23103)) {
(void)({ const Value t44774 = P14_23106; ({ const Value t44775[] = {listed({listed({Value(((car3_23086 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23086 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23086 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23086 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t44776[] = {q2_23102}; call(mat5_23078, undefined, t44776, uint32_t(1)); })}; invoke(t44774, NM(203), SITE(28499), t44775, uint32_t(2)); }); });
}
Value w_23107 = ({ const Value t44777 = K_23062; ({ const Value t44778[] = {({ const Value t44779 = K_23062; ({ const Value t44780[] = {({ const Value t44781 = L2_23065; ({ const Value t44782[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t44781, NM(229), SITE(28500), t44782, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23065, NM(179), SITE(28501)))))}; invoke(t44779, NM(189), SITE(28502), t44780, uint32_t(3)); }); })}; invoke(t44777, NM(188), SITE(28503), t44778, uint32_t(1)); }); });
(void)({ const Value t44783 = c2_23064; invoke(t44783, NM(132), SITE(28504), nullptr, uint32_t(0)); });
{ double j_23108 = 0.0;
for (; (j_23108 < 7.0); (j_23108 = (j_23108 + 1.0))) {
(void)({ const Value t44785 = c2_23064; ({ const Value t44786[] = {Value((num(({ const Value t44787 = P14_23106; ({ const Value t44788[] = {Value(((((-car3_23086) / 2.0) + 1.0) + (j_23108 * 2.9)))}; invoke(t44787, NM(76), SITE(28505), t44788, uint32_t(1)); }); })) - ((dir_23099 < 0.0) ? (2.1 * m3_23074) : 0.0))), ({ const Value t44789 = P14_23106; ({ const Value t44790[] = {Value(2.8)}; invoke(t44789, NM(198), SITE(28506), t44790, uint32_t(1)); }); }), Value((2.1 * m3_23074)), Value((1.35 * m3_23074))}; invoke(t44785, NM(227), SITE(28507), t44786, uint32_t(4)); }); });
} }
(void)({ const Value t44791 = w_23107; set(c2_23064, NM(49), t44791, SITE(28508)); t44791; });
(void)({ const Value t44792 = c2_23064; invoke(t44792, NM(134), SITE(28509), nullptr, uint32_t(0)); });
if ((less(get(L2_23065, NM(179), SITE(28510)), Value(0.01), 1) && !truthy(e_23103))) {
(void)({ const Value t44793[] = {K_23062, ({ const Value t44794 = P14_23106; ({ const Value t44795[] = {Value((car3_23086 / 2.0))}; invoke(t44794, NM(76), SITE(28511), t44795, uint32_t(1)); }); }), ({ const Value t44796 = P14_23106; ({ const Value t44797[] = {Value(1.0)}; invoke(t44796, NM(198), SITE(28512), t44797, uint32_t(1)); }); }), Value((3.0 * m3_23074)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23065, NM(179), SITE(28513)))))}; call(G.glow2_1917, undefined, t44793, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t44798 = c2_23064; invoke(t44798, NM(132), SITE(28514), nullptr, uint32_t(0)); });
Value l_23089 = Value(array());
{ double X_23109 = x02_23083;
for (; (X_23109 < x12_23084); (void)(X_23109 = (X_23109 + 12.0))) {
(void)({ const Value t44800 = l_23089; ({ const Value t44801[] = {Value(X_23109)}; invoke(t44800, NM(5), SITE(28515), t44801, uint32_t(1)); }); });
} }
(void)({ const Value t44802 = l_23089; ({ const Value t44803[] = {Value(x12_23084)}; invoke(t44802, NM(5), SITE(28516), t44803, uint32_t(1)); }); });
(void)({ const Value t44804 = l_23089; ({ const Value t44805[] = {Value(function(w2677, "", 2, {c2_23064, PX_23068, Value(z_23073), Value(m3_23074), PY_23069, world_23067}, 2))}; invoke(t44804, NM(12), SITE(28517), t44805, uint32_t(1)); }); });
for (Walk t44806(({ const Value t44808 = ({ const Value t44807 = l_23089; invoke(t44807, NM(187), SITE(28518), nullptr, uint32_t(0)); }); invoke(t44808, NM(177), SITE(28519), nullptr, uint32_t(0)); })); t44806.next();) { Value X_23112 = t44806.now();
(void)({ const Value t44809 = c2_23064; ({ const Value t44810[] = {({ const Value t44811[] = {X_23112, Value(z_23073)}; call(PX_23068, undefined, t44811, uint32_t(2)); }), Value((f2676(X_23112, PY_23069, world_23067, z_23073, m3_23074) + (1.7 * m3_23074)))}; invoke(t44809, NM(138), SITE(28520), t44810, uint32_t(2)); }); });
}
(void)({ const Value t44812 = c2_23064; invoke(t44812, NM(137), SITE(28521), nullptr, uint32_t(0)); });
(void)({ const Value t44813 = con_23080; set(c2_23064, NM(49), t44813, SITE(28522)); t44813; });
(void)({ const Value t44814 = c2_23064; invoke(t44814, NM(134), SITE(28523), nullptr, uint32_t(0)); });
(void)({ const Value t44815 = ink_23079; set(c2_23064, NM(131), t44815, SITE(28524)); t44815; });
(void)({ const Value t44816 = c2_23064; invoke(t44816, NM(136), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t44817 = c2_23064; invoke(t44817, NM(132), SITE(28526), nullptr, uint32_t(0)); });
(void)({ const Value t44818 = l_23089; ({ const Value t44819[] = {Value(function(w2678, "", 2, {c2_23064, PX_23068, Value(z_23073), Value(m3_23074), PY_23069, world_23067}, 2))}; invoke(t44818, NM(12), SITE(28527), t44819, uint32_t(1)); }); });
(void)({ const Value t44821 = ({ const Value t44820[] = {K_23062, Value(0.3)}; call(G.shade5_1987, undefined, t44820, uint32_t(2)); }); set(c2_23064, NM(131), t44821, SITE(28528)); t44821; });
(void)({ const Value t44822 = c2_23064; invoke(t44822, NM(136), SITE(28529), nullptr, uint32_t(0)); });
double k_23090 = Jmax(2.0, (Jround((len_23077 / 1100.0)) + 1.0));
{ double i_23115 = 0.0;
for (; (i_23115 < k_23090); (i_23115 = (i_23115 + 1.0))) {
{
Value X_23116 = ({ Value t44825 = add(a2_23075, Value((G.STOPS_2009 / 2.0))); add(t44825, Value((({ double t44824 = (len_23077 - G.STOPS_2009); (t44824 * i_23115); }) / (k_23090 - 1.0)))); }); Value x_23117 = ({ const Value t44826[] = {X_23116, Value(z_23073)}; call(PX_23068, undefined, t44826, uint32_t(2)); }); double h4_23118 = (G.STOPS_2009 / 2.0);
if ((less(x_23117, Value((num(get(get(K_23062, NM(204), SITE(28530)), NM(0), SITE(28531))) - (h4_23118 * m3_23074))), 0) || less(x_23117, add(get(K_23062, NM(264), SITE(28532)), Value((h4_23118 * m3_23074))), 1))) {
continue;
}
Value P14_23119 = ({ const Value t44827[] = {K_23062, x_23117, ({ const Value t44828[] = {({ const Value t44829 = world_23067; ({ const Value t44830[] = {X_23116}; invoke(t44829, NM(338), SITE(28533), t44830, uint32_t(1)); }); }), Value(z_23073)}; call(PY_23069, undefined, t44828, uint32_t(2)); }), Value(m3_23074), ink_23079}; call(G.pen4_1916, undefined, t44827, uint32_t(5)); }); double D9_23120 = G.DECK_2008;
(void)({ const Value t44831 = P14_23119; ({ const Value t44832[] = {Value((-h4_23118)), Value((D9_23120 - 1.8)), Value(G.STOPS_2009), Value(3.0), ({ const Value t44833[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23078, undefined, t44833, uint32_t(1)); })}; invoke(t44831, NM(204), SITE(28534), t44832, uint32_t(5)); }); });
(void)({ const Value t44834 = P14_23119; ({ const Value t44835[] = {listed({listed({Value(((-h4_23118) - 1.0)), Value((D9_23120 + 5.4))}), listed({Value(((-h4_23118) * 0.5)), Value((D9_23120 + 7.6)), Value(0.0), Value((D9_23120 + 7.6))}), listed({Value((h4_23118 * 0.5)), Value((D9_23120 + 7.6)), Value((h4_23118 + 1.0)), Value((D9_23120 + 5.4))}), listed({Value((h4_23118 * 0.5)), Value((D9_23120 + 6.7)), Value(0.0), Value((D9_23120 + 6.7))}), listed({Value(((-h4_23118) * 0.5)), Value((D9_23120 + 6.7)), Value(((-h4_23118) - 1.0)), Value((D9_23120 + 5.4))})}), ({ const Value t44836[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23078, undefined, t44836, uint32_t(1)); })}; invoke(t44834, NM(456), SITE(28535), t44835, uint32_t(2)); }); });
(void)({ const Value t44837 = P14_23119; ({ const Value t44838[] = {({ const Value t44839 = global(NM(126), SITE(28536)); ({ const Value t44840[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2679, "", 2, {Value(h4_23118), Value(D9_23120)}, 2))}; invoke(t44839, NM(127), SITE(28537), t44840, uint32_t(2)); }); }), ({ const Value t44841[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23078, undefined, t44841, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23074)))}; invoke(t44837, NM(205), SITE(28538), t44838, uint32_t(3)); }); });
(void)({ const Value t44842 = P14_23119; ({ const Value t44843[] = {Value((-6.0)), Value((D9_23120 - 0.9)), Value(12.0), Value(1.4), ({ const Value t44844[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23078, undefined, t44844, uint32_t(1)); })}; invoke(t44842, NM(204), SITE(28539), t44843, uint32_t(5)); }); });
(void)({ const Value t44845 = P14_23119; ({ const Value t44846[] = {({ Value t44848 = listed({TX(1872), TX(1873), TX(1874), TX(1875), TX(1876)}); element(t44848, Jmod(({ double t44847 = i_23115; (t44847 + std::floor((num(get(t_23063, NM(81), SITE(28540))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23120 - 0.62)), Value(0.85), ({ const Value t44849[] = {G.WHITE13_1982, Value(0.95)}; call(css11_23066, undefined, t44849, uint32_t(2)); })}; invoke(t44845, NM(60), SITE(28541), t44846, uint32_t(5)); }); });
for (Walk t44850(listed({Value((-1.0)), Value(1.0)})); t44850.next();) { Value d_23123 = t44850.now();
{
(void)({ const Value t44851 = P14_23119; ({ const Value t44852[] = {listed({listed({Value(((num(d_23123) * h4_23118) * 0.72)), Value((D9_23120 - 1.8))}), listed({Value((num(d_23123) * ((h4_23118 * 0.72) + 2.4))), Value((D9_23120 - 1.8))}), listed({Value((num(d_23123) * ((h4_23118 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23123) * ((h4_23118 * 0.72) - 12.4))), Value(0.0)})}), dk_23081}; invoke(t44851, NM(203), SITE(28542), t44852, uint32_t(2)); }); });
}
}
if (less(get(L2_23065, NM(179), SITE(28543)), Value(0.01), 1)) {
(void)({ const Value t44853[] = {K_23062, P14_23119, ({ const Value t44854 = global(NM(126), SITE(28544)); ({ const Value t44855[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2680, "", 2, {Value(h4_23118), Value(D9_23120)}, 2))}; invoke(t44854, NM(127), SITE(28545), t44855, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t44853, uint32_t(6)); });
}
{ double e_23126 = 0.0;
for (; (e_23126 < 5.0); (e_23126 = (e_23126 + 1.0))) {
if (less(({ const Value t44857[] = {Value(i_23115), Value(e_23126), Value(double(i32(num(get(t_23063, NM(81), SITE(28546)))) | i32(0.0)))}; call(G.hash_29, undefined, t44857, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t44858 = P14_23119; ({ const Value t44859[] = {listed({listed({listed({Value((((-h4_23118) + 8.0) + (e_23126 * 10.0))), Value((D9_23120 + 1.2))}), listed({Value((((-h4_23118) + 8.0) + (e_23126 * 10.0))), Value((D9_23120 + 2.4))})})}), ({ const Value t44860[] = {({ Value t44861 = G.FRUIT3_1968; element(t44861, e_23126); })}; call(mat5_23078, undefined, t44860, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23074)))}; invoke(t44858, NM(205), SITE(28547), t44859, uint32_t(3)); }); });
(void)({ const Value t44862 = P14_23119; ({ const Value t44863[] = {Value((((-h4_23118) + 8.0) + (e_23126 * 10.0))), Value((D9_23120 + 2.6)), Value(0.14), ({ const Value t44864[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23078, undefined, t44864, uint32_t(1)); }), Value(false)}; invoke(t44862, NM(207), SITE(28548), t44863, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 74647
Value w2737(const Call& c) { (void)c;   const double G14_23553 = num(c.fn->held_()[0]);  Value y_23579 = c[0]; 
return listed({listed({Value(0.25), y_23579}), listed({Value((G14_23553 - 0.25)), y_23579})});
}
// function 87929
Value w3211(const Call& c) { (void)c;   const Value K_27215 = c.fn->held_()[0]; const Value L2_27227 = c.fn->held_()[1];  Value q2_27234 = c[0]; 
return ({ const Value t54023 = K_27215; ({ const Value t54024[] = {({ const Value t54025 = L2_27227; ({ const Value t54026[] = {q2_27234}; invoke(t54025, NM(229), SITE(34079), t54026, uint32_t(1)); }); }), get(L2_27227, NM(62), SITE(34080)), Value(0.14)}; invoke(t54023, NM(189), SITE(34081), t54024, uint32_t(3)); }); });
}
// own8 87940
double f3216(double j_27260, Value K_27243) { Globals& G = *now_; 
return double(i32((num(({ const Value t54120[] = {get(get(K_27243, NM(90), SITE(34120)), NM(72), SITE(34121)), Value(3701.0), Value(j_27260)}; call(G.hash_29, undefined, t54120, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 87978
Value w3223(const Call& c) { (void)c;   const double h4_27278 = num(c.fn->held_()[0]);  Value __27279 = c[0]; Value e_27280 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27280) * 0.12))), Value(((h4_27278 * num(add(e_27280, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27280) * 0.12))), Value(((h4_27278 * num(add(e_27280, Value(1.0)))) / 9.0))})});
}
// r 89749
Value f3321(double n3_28073, Value s2_28064) { Globals& G = *now_; 
return ({ const Value t55895[] = {s2_28064, Value(n3_28073), Value(37.0)}; call(G.hash_29, undefined, t55895, uint32_t(3)); });
}
// r 90570
Value f3400(double n3_28615, double s2_28605) { Globals& G = *now_; 
return ({ const Value t57340[] = {Value(s2_28605), Value(n3_28615), Value(63.0)}; call(G.hash_29, undefined, t57340, uint32_t(3)); });
}
// hut7 91348
Value f3452(Value K_29092, Value x_29093, Value y_29094, Value m3_29095, Value o_29096) { Globals& G = *now_; 
double s2_29097 = std::fabs(({ double t58864 = (num(get(o_29096, NM(78), SITE(36513))) * 7.0); (t58864 + (num(get(o_29096, NM(86), SITE(36514))) * 3.0)); })); Value P14_29099 = ({ const Value t58865[] = {K_29092, x_29093, y_29094, m3_29095, ({ const Value t58866 = K_29092; ({ const Value t58867[] = {get(K_29092, NM(195), SITE(36515)), Value(0.5)}; invoke(t58866, NM(188), SITE(36516), t58867, uint32_t(2)); }); })}; call(G.pen5_2630, undefined, t58865, uint32_t(5)); }); bool snow2_29101 = (equal(get(({ const Value t58868 = get(K_29092, NM(90), SITE(36517)); ({ const Value t58869[] = {get(o_29096, NM(76), SITE(36518))}; invoke(t58868, NM(6), SITE(36519), t58869, uint32_t(1)); }); }), NM(348), SITE(36520)), TX(2212)) && less(f3453(1.0, s2_29097), Value(0.6), 0)); double w_29102 = (11.0 + (4.0 * num(f3453(2.0, s2_29097)))); bool white2_29103 = less(get(K_29092, NM(300), SITE(36521)), Value(0.3), 1);
(void)({ const double t58870 = 0.7; set(get(K_29092, NM(99), SITE(36522)), NM(135), Value(t58870), SITE(36523)); t58870; });
(void)({ const Value t58871 = P14_29099; ({ const Value t58872[] = {Value(((-w_29102) / 2.0)), Value(0.0), Value(w_29102), Value(3.2), f3454(G.PLASTER3_2733, K_29092, o_29096)}; invoke(t58871, NM(204), SITE(36524), t58872, uint32_t(5)); }); });
(void)({ const Value t58873 = P14_29099; ({ const Value t58874[] = {Value(((-w_29102) / 2.0)), Value(0.0), Value(w_29102), Value(1.1), f3454(element(G.WOOD2_2732, Jmod(s2_29097, 3.0)), K_29092, o_29096)}; invoke(t58873, NM(204), SITE(36525), t58874, uint32_t(5)); }); });
Value col_29104 = f3454((white2_29103 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29101 ? G.THATCH2_2758 : ({ Value t58875 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t58875, double(i32((num(f3453(3.0, s2_29097)) * 4.0)) | i32(0.0))); }))), K_29092, o_29096);
if (snow2_29101) {
(void)({ const Value t58876 = P14_29099; ({ const Value t58877[] = {listed({listed({Value((((-w_29102) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29102) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29102 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29102 / 2.0) + 0.8)), Value(2.8)})}), col_29104}; invoke(t58876, NM(203), SITE(36526), t58877, uint32_t(2)); }); });
} else {
(void)({ const Value t58878[] = {K_29092, P14_29099, Value(0.0), Value(w_29102), Value(3.1), Value(3.2), col_29104, made(SHAPE(524), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t58878, uint32_t(8)); });
}
if (truthy(get(o_29096, NM(349), SITE(36527)))) {
{
(void)({ const Value t58879 = P14_29099; ({ const Value t58880[] = {Value(((w_29102 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3454(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29092, o_29096)}; invoke(t58879, NM(204), SITE(36528), t58880, uint32_t(5)); }); });
(void)({ const Value t58881 = P14_29099; ({ const Value t58882[] = {listed({listed({Value(((w_29102 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29102 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29102 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29102 / 2.0) + 7.4)), Value(4.1)})}), f3454((white2_29103 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29092, o_29096)}; invoke(t58881, NM(203), SITE(36529), t58882, uint32_t(2)); }); });
(void)({ const Value t58883 = P14_29099; ({ const Value t58884[] = {Value((((-w_29102) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3454(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29092, o_29096)}; invoke(t58883, NM(204), SITE(36530), t58884, uint32_t(5)); }); });
}
}
if (less(get(o_29096, NM(180), SITE(36531)), Value(0.02), 1)) {
{
(void)({ Value t58888 = get(K_29092, NM(99), SITE(36534)); ({ const Value t58887 = ({ const Value t58885 = K_29092; ({ const Value t58886[] = {G.WARM21_2620, get(o_29096, NM(180), SITE(36532))}; invoke(t58885, NM(188), SITE(36533), t58886, uint32_t(2)); }); }); set(t58888, NM(49), t58887, SITE(36535)); t58887; }); });
(void)({ const Value t58889 = get(K_29092, NM(99), SITE(36536)); ({ const Value t58890[] = {({ const Value t58891 = P14_29099; ({ const Value t58892[] = {Value(((-w_29102) * 0.3))}; invoke(t58891, NM(76), SITE(36537), t58892, uint32_t(1)); }); }), ({ const Value t58893 = P14_29099; ({ const Value t58894[] = {Value(2.4)}; invoke(t58893, NM(198), SITE(36538), t58894, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29095)))), Value(Jmax(1.2, (1.1 * num(m3_29095))))}; invoke(t58889, NM(235), SITE(36539), t58890, uint32_t(4)); }); });
(void)({ const Value t58895 = get(K_29092, NM(99), SITE(36540)); ({ const Value t58896[] = {({ const Value t58897 = P14_29099; ({ const Value t58898[] = {Value((w_29102 * 0.1))}; invoke(t58897, NM(76), SITE(36541), t58898, uint32_t(1)); }); }), ({ const Value t58899 = P14_29099; ({ const Value t58900[] = {Value(2.4)}; invoke(t58899, NM(198), SITE(36542), t58900, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29095)))), Value(Jmax(1.2, (1.1 * num(m3_29095))))}; invoke(t58895, NM(235), SITE(36543), t58896, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3452(const Call& c) { (void)c;  return Value(f3452(c[0], c[1], c[2], c[3], c[4])); }
// W6 95528
Value f3529(double o0_29613, double h0_29614, Value o1_29615, double h1_29616, double h22_29617, double h32_29618, Value c2_29619, Value L2_29564, Value p_29609, Value out7_29565) { 
return ({ const Value t59886 = L2_29564; ({ const Value t59887[] = {f3518(p_29609, Value(o0_29613), h0_29614, out7_29565), f3518(p_29609, o1_29615, h1_29616, out7_29565), f3518(p_29609, o1_29615, h22_29617, out7_29565), f3518(p_29609, Value(o0_29613), h32_29618, out7_29565), c2_29619, Value(3.0)}; invoke(t59886, NM(1588), SITE(37042), t59887, uint32_t(6)); }); });
}
// function 98040
Value w3589(const Call& c) { (void)c;     Value s2_30088 = c[0]; 
return Value(((equal(get(s2_30088, NM(1640), SITE(38005)), TX(48)) || equal(get(s2_30088, NM(1640), SITE(38006)), TX(1634))) || equal(get(s2_30088, NM(1640), SITE(38007)), TX(1968))));
}
// function 98581
Value w3688(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_30566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_30567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_30535 = c.fn->held_()[2]; const double q2_30547 = num(c.fn->held_()[3]); const double k_30541 = num(c.fn->held_()[4]);  Value s2_30598 = c[0]; 
return Value(less(({ const Value t61776[] = {get(s2_30598, NM(297), SITE(38615)), get(s2_30598, NM(597), SITE(38616)), f3686(x02_30566->v, card3_30535, q2_30547, k_30541), f3686(x12_30567->v, card3_30535, q2_30547, k_30541)}; call(G.cross2_2987, undefined, t61776, uint32_t(4)); }), Value(0.0), 1));
}
// sheet4 99019
Value f3746(Value c2_30953, double w_30954, Value tone3_30955) { Globals& G = *now_; 
{ double n3_30956 = 0.0;
for (; ({ double t62155 = n3_30956; (t62155 < G.FANS_3017); }); (n3_30956 = (n3_30956 + 1.0))) {
{ double f3_30957 = 0.0;
for (; ({ double t62157 = f3_30957; (t62157 < G.FRAMES_3018); }); (f3_30957 = (f3_30957 + 1.0))) {
{
(void)({ const Value t62158 = c2_30953; invoke(t62158, NM(54), SITE(38920), nullptr, uint32_t(0)); });
(void)({ const Value t62159 = c2_30953; ({ const Value t62160[] = {Value((w_30954 / num(element(G.CELL10_3019, 0.0)))), Value(0.0), Value(0.0), Value(((-w_30954) / num(element(G.CELL10_3019, 0.0)))), Value(((n3_30956 + 0.5) * w_30954)), Value(((((f3_30957 + 1.0) * 2.0) * w_30954) - (w_30954 * 0.02)))}; invoke(t62159, NM(1008), SITE(38921), t62160, uint32_t(6)); }); });
(void)({ const Value t62161 = c2_30953; invoke(t62161, NM(132), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t62162 = c2_30953; ({ const Value t62163[] = {Value((((-num(element(G.CELL10_3019, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_3019, 0.0)) - 0.024)), Value((num(element(G.CELL10_3019, 1.0)) - 0.012))}; invoke(t62162, NM(227), SITE(38923), t62163, uint32_t(4)); }); });
(void)({ const Value t62164 = c2_30953; invoke(t62164, NM(254), SITE(38924), nullptr, uint32_t(0)); });
(void)({ double t62165 = n3_30956; f3733(c2_30953, t62165, f3_30957, tone3_30955); });
(void)({ const Value t62166 = c2_30953; invoke(t62166, NM(61), SITE(38925), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// P14 101805
Value f3832(Value y_31500, Value trim__31486, Value two6_31472, Value body__31485) { 
return (truthy(({ const Value t63288 = trim__31486; !truthy(t63288) ? t63288 : Value(less(y_31500, two6_31472, 1)); })) ? trim__31486 : body__31485);
}
// function 102072
Value w3884(const Call& c) { (void)c;     Value p_31772 = c[0]; 
return listed({element(p_31772, 0.0), element(p_31772, 1.0)});
}
// function 102072
Value w3885(const Call& c) { (void)c;     Value p_31773 = c[0]; 
return listed({Value((-num(element(p_31773, 0.0)))), element(p_31773, 1.0)});
}
// cabface 105243
Value f4072(Value P14_32735, Value q2_32736) { Globals& G = *now_; 
const Value t65282 = q2_32736; needObject(t65282); Value x_32737 = get(t65282, NM(0), SITE(40528)); Value foot7_32738 = get(t65282, NM(161), SITE(40529)); Value scr_32739 = get(t65282, NM(1715), SITE(40530)); Value c2_32740 = ({ const Value t65284 = get(q2_32736, NM(1724), SITE(40531)); truthy(t65284) ? t65284 : ({ const Value t65283[] = {listed({Value(((-num(x_32737)) + 3.0)), foot7_32738, Value(4.0)}), listed({Value((num(x_32737) - 3.0)), foot7_32738, Value(4.0)}), listed({x_32737, add(foot7_32738, Value(24.0)), Value(8.0)}), listed({x_32737, Value((num(element(scr_32739, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_32737) - 5.0)), add(element(scr_32739, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_32737) - 13.0)), get(q2_32736, NM(38), SITE(40532)), Value(12.0)}), listed({Value(((-num(x_32737)) + 13.0)), get(q2_32736, NM(38), SITE(40533)), Value(12.0)}), listed({Value(((-num(x_32737)) + 5.0)), add(element(scr_32739, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_32737))), Value((num(element(scr_32739, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_32737))), add(foot7_32738, Value(24.0)), Value(8.0)})}; call(G.pp_3161, undefined, t65283, uint32_t(10)); }); }); Value col_32741 = ({ const Value t65285 = get(q2_32736, NM(229), SITE(40534)); truthy(t65285) ? t65285 : TX(1430); });
if (!equal(get(q2_32736, NM(1724), SITE(40535)), Value(0.0))) {
{
(void)({ const Value t65286 = P14_32735; ({ const Value t65287[] = {c2_32740, col_32741}; invoke(t65286, NM(154), SITE(40536), t65287, uint32_t(2)); }); });
(void)({ const Value t65288 = P14_32735; ({ const Value t65289[] = {c2_32740, foot7_32738, get(q2_32736, NM(38), SITE(40537)), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.05)}), listed({Value(0.42), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65288, NM(192), SITE(40538), t65289, uint32_t(4)); }); });
(void)({ const Value t65290 = P14_32735; ({ const Value t65291[] = {c2_32740, Value((-num(x_32737))), x_32737, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.08), G.SH_3170, Value(0.08)}), listed({Value(0.16), G.SH_3170, Value(0.0)}), listed({Value(0.84), G.SH_3170, Value(0.0)}), listed({Value(0.92), G.SH_3170, Value(0.08)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t65290, NM(1708), SITE(40539), t65291, uint32_t(4)); }); });
(void)({ const Value t65292 = P14_32735; ({ const Value t65293[] = {c2_32740, Value(0.6), TX(2299), Value(0.6)}; invoke(t65292, NM(156), SITE(40540), t65293, uint32_t(4)); }); });
}
}
(void)({ const Value t65294 = P14_32735; ({ const Value t65295[] = {({ const Value t65296[] = {Value((num(element(scr_32739, 0.0)) - 13.0)), Value((num(element(scr_32739, 1.0)) - 1.0)), Value((num(element(scr_32739, 0.0)) - 1.0)), add(element(scr_32739, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65296, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t65294, NM(154), SITE(40541), t65295, uint32_t(3)); }); });
(void)({ Value t65301 = ({ const Value t65297 = get(q2_32736, NM(77), SITE(40542)); truthy(t65297) ? t65297 : TX(35); }); f4056(P14_32735, scr_32739, t65301, made(SHAPE(596), {({ const Value t65299 = get(q2_32736, NM(772), SITE(40543)); !t65299.none() ? t65299 : ({ const Value t65298[] = {element(scr_32739, 0.0), element(scr_32739, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65298, uint32_t(3)); }); }), Value((num(element(scr_32739, 1.0)) * 0.56)), ({ const Value t65300 = get(q2_32736, NM(1621), SITE(40544)); truthy(t65300) ? t65300 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_32736, NM(45), SITE(40545)))) {
(void)({ const Value t65302 = P14_32735; ({ const Value t65303[] = {glue({TX(2313), element(scr_32739, 0.0), TX(2316), element(scr_32739, 2.0)}), Value(2.6), TX(1408), Value(1.0)}; invoke(t65302, NM(156), SITE(40546), t65303, uint32_t(4)); }); });
}
for (Walk t65304(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t65304.next();) { Value a2_32748 = t65304.now();
(void)({ const Value t65305 = P14_32735; ({ const Value t65306[] = {glue({TX(2295), ({ const Value t65307[] = {Value((num(element(scr_32739, 1.0)) * num(a2_32748)))}; call(G.N4_3159, undefined, t65307, uint32_t(1)); }), TX(25), Value((num(element(scr_32739, 0.0)) - 5.0)), TX(2296), ({ const Value t65308[] = {Value(({ Value t65309 = element(scr_32739, 1.0); (num(t65309) * num(add(a2_32748, Value(0.52)))); }))}; call(G.N4_3159, undefined, t65308, uint32_t(1)); }), TX(25), add(element(scr_32739, 0.0), Value(3.0))}), Value(1.2), TX(1408), Value(0.95)}; invoke(t65305, NM(156), SITE(40547), t65306, uint32_t(4)); }); });
}
if (truthy(get(q2_32736, NM(1725), SITE(40548)))) {
{
const Value t65310 = listOf(get(q2_32736, NM(1725), SITE(40549))); Value y02_32749 = element(t65310, 0.0); Value y12_32750 = element(t65310, 1.0); Value w0_32751 = element(t65310, 2.0); Value w1_32752 = element(t65310, 3.0); Value t65311 = element(t65310, 4.0); if (t65311.undef()) t65311 = Value(4.0); Value n3_32753 = t65311; Value d_32754 = ({ const Value t65312[] = {y02_32749, w0_32751, y12_32750, w1_32752, Value(5.0)}; call(G.pan_3164, undefined, t65312, uint32_t(5)); });
(void)({ const Value t65313[] = {P14_32735, d_32754, y02_32749, y12_32750}; call(G.hole2_3187, undefined, t65313, uint32_t(4)); });
{ double i_32755 = 0.0;
for (; less(Value(i_32755), n3_32753, 0); (i_32755 = (i_32755 + 1.0))) {
{
Value y_32756 = ({ const Value t65315[] = {y02_32749, y12_32750, Value(((i_32755 + 0.5) / num(n3_32753)))}; call(G.I_3160, undefined, t65315, uint32_t(3)); }); double h4_32757 = (((num(y12_32750) - num(y02_32749)) / num(n3_32753)) * 0.3); double w_32758 = (num(({ const Value t65316[] = {w0_32751, w1_32752, Value(((i_32755 + 0.5) / num(n3_32753)))}; call(G.I_3160, undefined, t65316, uint32_t(3)); })) - 3.0); Value b_32759 = ({ const Value t65317[] = {Value((-w_32758)), Value((num(y_32756) - h4_32757)), Value(w_32758), add(y_32756, Value(h4_32757)), Value(1.5)}; call(G.bx_3162, undefined, t65317, uint32_t(5)); });
(void)({ const Value t65318 = P14_32735; ({ const Value t65319[] = {b_32759, ({ const Value t65320 = get(q2_32736, NM(1726), SITE(40550)); truthy(t65320) ? t65320 : TX(2304); })}; invoke(t65318, NM(154), SITE(40551), t65319, uint32_t(2)); }); });
(void)({ const Value t65321 = P14_32735; ({ const Value t65322[] = {b_32759, Value((num(y_32756) - h4_32757)), add(y_32756, Value(h4_32757)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65321, NM(192), SITE(40552), t65322, uint32_t(4)); }); });
}
} }
(void)({ const Value t65323 = P14_32735; ({ const Value t65324[] = {d_32754, Value(0.8), TX(1408), Value(0.7)}; invoke(t65323, NM(156), SITE(40553), t65324, uint32_t(4)); }); });
}
}
const Value t65325 = listOf(get(q2_32736, NM(1051), SITE(40554))); Value b0_32742 = element(t65325, 0.0); Value b1_32743 = element(t65325, 1.0); Value t65326 = element(t65325, 2.0); if (t65326.undef()) t65326 = TX(2304); Value kind3_32744 = t65326; Value B8_32745 = ({ const Value t65327[] = {Value(((-num(x_32737)) - 1.0)), b0_32742, add(x_32737, Value(1.0)), b1_32743, Value(6.0)}; call(G.bx_3162, undefined, t65327, uint32_t(5)); }); const Value t65328 = listOf(element(G.COLB_3175, kind3_32744)); Value lo_32746 = element(t65328, 0.0); Value hi_32747 = element(t65328, 1.0);
if (equal(kind3_32744, TX(1430))) {
(void)({ const Value t65329 = P14_32735; ({ const Value t65330[] = {B8_32745, col_32741}; invoke(t65329, NM(154), SITE(40555), t65330, uint32_t(2)); }); });
} else {
(void)({ const Value t65331 = P14_32735; ({ const Value t65332[] = {B8_32745, lo_32746}; invoke(t65331, NM(154), SITE(40556), t65332, uint32_t(2)); }); });
}
(void)({ const Value t65333 = P14_32735; ({ const Value t65334[] = {B8_32745, b0_32742, b1_32743, (equal(kind3_32744, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32747, Value(0.9)}), listed({Value(0.8), hi_32747, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})}))}; invoke(t65333, NM(192), SITE(40557), t65334, uint32_t(4)); }); });
(void)({ const Value t65335 = P14_32735; ({ const Value t65336[] = {B8_32745, Value((-num(x_32737))), x_32737, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t65335, NM(1708), SITE(40558), t65336, uint32_t(4)); }); });
(void)({ const Value t65337 = P14_32735; ({ const Value t65338[] = {B8_32745, Value(0.6), TX(1408), Value(0.6)}; invoke(t65337, NM(156), SITE(40559), t65338, uint32_t(4)); }); });
(void)({ const Value t65339 = q2_32736; ({ const Value t65340[] = {P14_32735}; invoke(t65339, NM(218), SITE(40560), t65340, uint32_t(1)); }); });
if (!equal(get(q2_32736, NM(1717), SITE(40561)), Value(0.0))) {
(void)({ const Value t65341[] = {P14_32735, add(b0_32742, Value(9.0)), ({ const Value t65342 = get(q2_32736, NM(1717), SITE(40562)); truthy(t65342) ? t65342 : TX(1685); })}; call(G.plate3_5904, undefined, t65341, uint32_t(3)); });
}
if (truthy(get(q2_32736, NM(1727), SITE(40563)))) {
{
Value d_32760 = ({ const Value t65343[] = {Value((num(element(scr_32739, 2.0)) - 12.0)), add(element(scr_32739, 1.0), Value(1.0)), add(element(scr_32739, 2.0), Value(8.0)), Value((num(element(scr_32739, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t65343, uint32_t(7)); });
(void)({ const Value t65344 = P14_32735; ({ const Value t65345[] = {d_32760, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t65344, NM(154), SITE(40564), t65345, uint32_t(3)); }); });
(void)({ const Value t65346 = P14_32735; ({ const Value t65347[] = {d_32760, Value((num(element(scr_32739, 2.0)) - 12.0)), add(element(scr_32739, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t65346, NM(192), SITE(40565), t65347, uint32_t(4)); }); });
}
}
return undefined;
}
// function 106328
Value w4079(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32796 = c.fn->held_()[0];   
{ double i_32798 = (-3.0);
for (; (i_32798 < 6.0); (i_32798 = (i_32798 + 1.0))) {
(void)({ const Value t65526 = P14_32796; ({ const Value t65527[] = {({ const Value t65528[] = {listed({Value((-22.0)), Value((88.0 + (i_32798 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_32798 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_32798 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_32798 * 15.0)))})}; call(G.pp_3161, undefined, t65528, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65526, NM(154), SITE(40631), t65527, uint32_t(2)); }); });
} }
return undefined;
}
// function 130896
Value w4201(const Call& c) { (void)c;     Value v_33611 = c[0]; 
return Value((num(v_33611) * 0.8));
}
// function 131769
Value w4221(const Call& c) { (void)c;     Value e_33695 = c[0]; 
return Value((num(get(e_33695, NM(0), SITE(41734))) - 0.02));
}
// function 139395
Value w4317(const Call& c) { (void)c;   const Value l_34140 = c.fn->held_()[0]; const double n3_34142 = num(c.fn->held_()[1]);  Value __34144 = c[0]; Value k_34145 = c[1]; 
return element(l_34140, ({ Value t68346 = add(Value(n3_34142), k_34145); Jmod(num(t68346), num(lengthOf(l_34140, SITE(42587)))); }));
}
// function 139936
Value w4381(const Call& c) { (void)c;     Value c2_34289 = c[0]; 
return listed({get(c2_34289, NM(78), SITE(43005)), made(SHAPE(665), {get(get(c2_34289, NM(1175), SITE(43006)), NM(18), SITE(43007)), ({ const Value t68825 = get(c2_34289, NM(1300), SITE(43008)); ({ const Value t68826[] = {Value(function(w4382, "", 1, {}, 2))}; invoke(t68825, NM(41), SITE(43009), t68826, uint32_t(1)); }); }), ({ const Value t68827 = get(c2_34289, NM(1300), SITE(43010)); ({ const Value t68828[] = {Value(function(w4383, "", 1, {}, 2))}; invoke(t68827, NM(41), SITE(43011), t68828, uint32_t(1)); }); }), get(get(c2_34289, NM(1175), SITE(43012)), NM(1884), SITE(43013)), ({ const Value t68829 = get(c2_34289, NM(1300), SITE(43014)); ({ const Value t68830[] = {Value(function(w4384, "", 1, {}, 2))}; invoke(t68829, NM(41), SITE(43015), t68830, uint32_t(1)); }); }), get(get(c2_34289, NM(1175), SITE(43016)), NM(495), SITE(43017)), Value(!!truthy(get(get(c2_34289, NM(1175), SITE(43018)), NM(1885), SITE(43019))))})});
}
// function 140252
Value w4406(const Call& c) { (void)c;     Value l_34408 = c[0]; 
return get(l_34408, NM(86), SITE(43247));
}
// function 141677
Value w4483(const Call& c) { (void)c;   const Value s2_34662 = c.fn->held_()[0];  Value g_34668 = c[0]; 
return ({ const bool t70028 = !equal(g_34668, TX(2999)); t70028 ? Value(t70028) : ({ const Value t70026 = get(s2_34662, NM(1363), SITE(44023)); ({ const Value t70027[] = {Value(function(w4484, "", 1, {}, 2))}; invoke(t70026, NM(8), SITE(44024), t70027, uint32_t(1)); }); }); });
}
// simOf 141880
Value f4511(Value s2_34754, Value car3_34755) { Globals& G = *now_; 
Value c2_34756 = ({ Value t70382 = G.CARS3_4161; element(t70382, get(car3_34755, NM(78), SITE(44386))); }); Value t_34757 = ({ Value t70383 = G.TYRES2_4175; element(t70383, get(get(car3_34755, NM(1824), SITE(44387)), NM(9), SITE(44388))); }); Value o_34758 = ({ Value t70388 = G.TYRES2_4175; element(t70388, ({ const Value t70387 = ({ Value t70385; t70385 = ({ const Value t70386 = c2_34756; if (t70386.none()) goto L70384; get(t70386, NM(1115), SITE(44389)); }); L70384: t70385; }); truthy(t70387) ? t70387 : TX(2800); })); }); Value f3_34759 = get(car3_34755, NM(1801), SITE(44390));
return made(SHAPE(712), {get(car3_34755, NM(78), SITE(44391)), ({ const Value t70389[] = {get(car3_34755, NM(78), SITE(44392)), ({ const Value t70396 = ({ const Value t70393 = get(car3_34755, NM(1842), SITE(44393)); truthy(t70393) ? t70393 : ({ Value t70391; t70391 = ({ const Value t70392 = get(s2_34754, NM(1899), SITE(44394)); if (t70392.none()) goto L70390; get(t70392, NM(14), SITE(44395)); }); L70390: t70391; }); }); truthy(t70396) ? t70396 : Value(!truthy(({ const Value t70394 = get(s2_34754, NM(1363), SITE(44396)); ({ const Value t70395[] = {Value(function(w4512, "", 1, {car3_34755}, 2))}; invoke(t70394, NM(8), SITE(44397), t70395, uint32_t(1)); }); }))); })}; call(G.ours2_4170, undefined, t70389, uint32_t(2)); }), ({ const Value t70397[] = {car3_34755}; call(G.coatOf_4230, undefined, t70397, uint32_t(1)); }), ({ const Value t70398[] = {car3_34755}; call(G.hornOf_4257, undefined, t70398, uint32_t(1)); }), ({ const Value t70399 = get(car3_34755, NM(414), SITE(44398)); !t70399.none() ? t70399 : null; }), Value(Jround(num(get(car3_34755, NM(1780), SITE(44399))))), Value(Jround(num(get(car3_34755, NM(1800), SITE(44400))))), Value((less(get(car3_34755, NM(1810), SITE(44401)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_34755, NM(1824), SITE(44402)), NM(37), SITE(44403))))), Value(Jround(num(get(car3_34755, NM(1808), SITE(44404))))), ({ const Value t70400[] = {Value(({ double t70408 = ({ double t70403 = (1.0 - (0.06 * (1.0 - (num(get(car3_34755, NM(1780), SITE(44405))) / 100.0)))); (t70403 * num(({ const Value t70401 = f3_34759; ({ const Value t70402[] = {Value(function(w4513, "", 2, {}, 2)), Value(1.0)}; invoke(t70401, NM(473), SITE(44406), t70402, uint32_t(2)); }); }))); }); (t70408 / Jpow(({ Value t70407 = ({ const Value t70404[] = {car3_34755}; call(G.mixPace_4235, undefined, t70404, uint32_t(1)); }); (num(t70407) * (1.0 - ({ double t70406 = G.TRIM2_4264; (t70406 * num(({ const Value t70405 = get(car3_34755, NM(1025), SITE(44407)); truthy(t70405) ? t70405 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4148, undefined, t70400, uint32_t(1)); }), Value((truthy(({ const Value t70409[] = {car3_34755, TX(2579)}; call(G.has6_4222, undefined, t70409, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_34755, NM(1808), SITE(44408)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_34755, NM(557), SITE(44413))) ? (truthy(get(get(car3_34755, NM(557), SITE(44411)), NM(1220), SITE(44412))) ? get(get(car3_34755, NM(557), SITE(44409)), NM(107), SITE(44410)) : TX(3071)) : TX(3072)), ({ const Value t70410[] = {Value(({ double t70413 = ({ double t70412 = ({ Value t70411 = get(t_34757, NM(611), SITE(44414)); (num(t70411) / num(get(o_34758, NM(611), SITE(44415)))); }); (t70412 * (less(get(get(car3_34755, NM(1824), SITE(44416)), NM(37), SITE(44417)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t70413 * (truthy(get(get(car3_34755, NM(506), SITE(44418)), NM(263), SITE(44419))) ? 1.06 : 1.0)); }))}; call(G.r3_4148, undefined, t70410, uint32_t(1)); }), Value((less(get(get(car3_34755, NM(1824), SITE(44420)), NM(37), SITE(44421)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t70422 = get(get(car3_34755, NM(1824), SITE(44425)), NM(9), SITE(44426)); equal(t70422, ({ const Value t70421 = ({ Value t70419; t70419 = ({ const Value t70420 = c2_34756; if (t70420.none()) goto L70418; get(t70420, NM(1115), SITE(44427)); }); L70418: t70419; }); truthy(t70421) ? t70421 : TX(2800); })); }) ? Value(0.0) : ({ Value t70417 = made(SHAPE(713), {Value((equal(({ Value t70415; t70415 = ({ const Value t70416 = c2_34756; if (t70416.none()) goto L70414; get(t70416, NM(1115), SITE(44422)); }); L70414: t70415; }), TX(2787)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t70417, get(get(car3_34755, NM(1824), SITE(44423)), NM(9), SITE(44424))); })), Value((truthy(get(get(car3_34755, NM(506), SITE(44428)), NM(263), SITE(44429))) ? 1.2 : 1.0)), ({ const Value t70423[] = {Value(({ double t70425 = ({ Value t70424 = get(t_34757, NM(38), SITE(44430)); (num(t70424) / num(get(o_34758, NM(38), SITE(44431)))); }); (t70425 * (truthy(get(get(car3_34755, NM(506), SITE(44432)), NM(263), SITE(44433))) ? 0.98 : 1.0)); }))}; call(G.r3_4148, undefined, t70423, uint32_t(1)); }), get(t_34757, NM(483), SITE(44434)), ({ const Value t70426 = f3_34759; ({ const Value t70427[] = {Value(function(w4514, "", 1, {}, 2))}; invoke(t70426, NM(41), SITE(44435), t70427, uint32_t(1)); }); }), ({ const Value t70428[] = {car3_34755}; call(G.setting_4237, undefined, t70428, uint32_t(1)); }), ({ Obj* t70429 = object(4); t70429->put(NM(1918), Value(0.0)); t70429->put(NM(1803), Value(1.0)); copyInto(t70429, get(car3_34755, NM(150), SITE(44436))); copyInto(t70429, (less(get(car3_34755, NM(643), SITE(44437)), Value(0.0), 1) ? Value(object()) : made(SHAPE(714), {Value(0.0)}))); Value{t70429}; }), ({ Value t70430 = made(SHAPE(715), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t70430, get(get(car3_34755, NM(1824), SITE(44438)), NM(9), SITE(44439))); }), made(SHAPE(716), {Value((truthy(({ const Value t70431[] = {car3_34755, TX(2799)}; call(G.has6_4222, undefined, t70431, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_34755, NM(1780), SITE(44440)))) : Jround(num(get(car3_34755, NM(1780), SITE(44441))))))}), ({ const Value t70432[] = {car3_34755}; call(G.tuneLimits_4335, undefined, t70432, uint32_t(1)); })});
}
Value w4511(const Call& c) { (void)c;  return Value(f4511(c[0], c[1])); }
// function 142291
Value w4537(const Call& c) { (void)c;     Value x_34888 = c[0]; 
return ({ const Value t71085 = regex(TX(3231), ""); ({ const Value t71086[] = {x_34888}; invoke(t71085, NM(186), SITE(45188), t71086, uint32_t(1)); }); });
}
// function 143551
Value w4655(const Call& c) { (void)c;     Value p2_35275 = c[0]; 
(void)({ const Value t72215 = p2_35275; ({ const Value t72216[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3530)}; invoke(t72215, NM(97), SITE(46087), t72216, uint32_t(5)); }); });
(void)({ const Value t72217 = p2_35275; ({ const Value t72218[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3559)}; invoke(t72217, NM(97), SITE(46088), t72218, uint32_t(5)); }); });
(void)({ const Value t72219 = p2_35275; ({ const Value t72220[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3560)}; invoke(t72219, NM(97), SITE(46089), t72220, uint32_t(5)); }); });
(void)({ const Value t72221 = p2_35275; ({ const Value t72222[] = {TX(3561), Value(0.46), Value(1.45), Value(0.12), TX(3562)}; invoke(t72221, NM(93), SITE(46090), t72222, uint32_t(5)); }); });
(void)({ const Value t72223 = p2_35275; ({ const Value t72224[] = {TX(3563), Value(0.46), Value(1.32), Value(0.055), TX(3562), TX(34), Value(500.0)}; invoke(t72223, NM(93), SITE(46091), t72224, uint32_t(7)); }); });
(void)({ const Value t72225 = p2_35275; ({ const Value t72226[] = {Value(0.83), Value(1.0), Value(0.028), TX(3564)}; invoke(t72225, NM(80), SITE(46092), t72226, uint32_t(4)); }); });
return undefined;
}
// M6 144072
Value f4691(Value q2_35401, double left_35390) { 
return add(Value(left_35390), q2_35401);
}
// boots 144443
Value f4718(Value c2_35501, Value what_35502) { Globals& G = *now_; 
const Value t72686 = c2_35501; needObject(t72686); Value G14_35503 = get(t72686, NM(398), SITE(46414)); Value X_35504 = ({ const Value t72687[] = {get(G14_35503, NM(204), SITE(46415)), Value((num(get(G14_35503, NM(99), SITE(46416))) - 1.1)), add(get(G14_35503, NM(99), SITE(46417)), Value(1.1))}; call(G.clamp33_4427, undefined, t72687, uint32_t(3)); }); bool clu_35505 = equal(what_35502, TX(2551)); Value mx_35506 = add(X_35504, Value(0.98));
return made(SHAPE(764), {what_35502, listed({add(X_35504, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t72688 = get(c2_35501, NM(1322), SITE(46418)); truthy(t72688) ? t72688 : get(c2_35501, NM(877), SITE(46419)); }), what_35502})}), ({ Arr* t72689 = array(2); spread(t72689, ({ const Value t72690[] = {({ const Value t72691[] = {Value(0.05), Value(1.1)}; call(G.backs2_4418, undefined, t72691, uint32_t(2)); }), TX(3645), Value((-2.0))}; call(G.cue_4422, undefined, t72690, uint32_t(3)); })); spread(t72689, ({ const Value t72692[] = {({ const Value t72693[] = {Value(3.8), Value(4.9)}; call(G.backs2_4418, undefined, t72693, uint32_t(2)); }), TX(3645), Value((-2.0))}; call(G.cue_4422, undefined, t72692, uint32_t(3)); })); Value{t72689}; }), Value(function(w4719, "at", 1, {X_35504, c2_35501, mx_35506, G14_35503, Value(clu_35505)}, 0))});
}
// function 146665
Value w4922(const Call& c) { (void)c;     Value p3_36160 = c[0]; 
(void)({ const Value t74623 = p3_36160; ({ const Value t74624[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t74623, NM(281), SITE(47415), t74624, uint32_t(3)); }); });
for (Walk t74625(listed({Value(0.03), Value(0.37)})); t74625.next();) { Value a2_36161 = t74625.now();
(void)({ const Value t74626 = p3_36160; ({ const Value t74627[] = {listed({listed({a2_36161, Value(0.0)}), listed({a2_36161, Value(2.28)})}), TX(4021), Value(0.03)}; invoke(t74626, NM(215), SITE(47416), t74627, uint32_t(3)); }); });
}
{ double n3_36162 = 0.0;
for (; (n3_36162 < 8.0); (n3_36162 = (n3_36162 + 1.0))) {
(void)({ const Value t74629 = p3_36160; ({ const Value t74630[] = {Value(0.04), Value((0.2 + (n3_36162 * 0.27))), Value(0.32), Value(0.025), TX(2467)}; invoke(t74629, NM(97), SITE(47417), t74630, uint32_t(5)); }); });
} }
(void)({ const Value t74631 = p3_36160; ({ const Value t74632[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(3977), Value(0.0)}; invoke(t74631, NM(97), SITE(47418), t74632, uint32_t(6)); }); });
(void)({ const Value t74633 = p3_36160; ({ const Value t74634[] = {TX(4022), Value(0.2), Value(1.045), Value(0.055), TX(3959)}; invoke(t74633, NM(93), SITE(47419), t74634, uint32_t(5)); }); });
return undefined;
}
// function 147153
Value w4946(const Call& c) { (void)c;     Value p3_36234 = c[0]; 
return ({ const Value t74817 = p3_36234; ({ const Value t74818[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4066), Value(0.005)}; invoke(t74817, NM(156), SITE(47531), t74818, uint32_t(3)); }); });
}
// blanket 147201
Value f4951(Value p_36255, Value w_36256, Value h4_36257, Value u_36258, double x_36259, double y_36260, Value t_36261) { Globals& G = *now_; 
Value P14_36262 = listed({listed({Value(((-num(w_36256)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_36256)) - 0.06)), Value((num(h4_36257) * 0.5))}), listed({Value(((-num(w_36256)) + 0.02)), Value((num(h4_36257) * 0.9))}), listed({Value(((-num(w_36256)) * 0.45)), add(h4_36257, Value(0.015))}), listed({Value(0.0), add(h4_36257, Value(0.03))}), listed({Value((num(w_36256) * 0.5)), add(h4_36257, Value(0.01))}), listed({Value((num(w_36256) - 0.02)), Value((num(h4_36257) * 0.88))}), listed({add(w_36256, Value(0.07)), Value((num(h4_36257) * 0.45))}), listed({add(w_36256, Value(0.12)), Value(0.02)}), listed({Value((num(w_36256) * 0.6)), Value(0.05)}), listed({Value((num(w_36256) * 0.2)), Value(0.0)}), listed({Value(((-num(w_36256)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_36256)) * 0.7)), Value(0.01)})}); Value n3_36263 = lengthOf(P14_36262, SITE(47550)); Value Q_36264 = ({ const Value t74861 = P14_36262; ({ const Value t74862[] = {Value(function(w4952, "", 2, {u_36258, n3_36263, Value(x_36259), t_36261, Value(y_36260)}, 2))}; invoke(t74861, NM(41), SITE(47551), t74862, uint32_t(1)); }); });
(void)({ const Value t74863 = p_36255; ({ const Value t74864[] = {Q_36264, TX(4074), G.INK14_4581, Value(0.012)}; invoke(t74863, NM(571), SITE(47552), t74864, uint32_t(4)); }); });
if (less(u_36258, Value(0.5), 0)) {
{
(void)({ const Value t74865 = get(p_36255, NM(0), SITE(47553)); invoke(t74865, NM(54), SITE(47554), nullptr, uint32_t(0)); });
(void)({ const Value t74866 = get(p_36255, NM(0), SITE(47555)); const Value t74868 = get(t74866, NM(151), SITE(47556)); const double t74869 = (num(t74868) * (1.0 - (num(u_36258) * 2.0))); set(t74866, NM(151), Value(t74869), SITE(47557)); t74869; });
for (Walk t74870(listed({listed({Value(1.0), Value(7.0), TX(4075)}), listed({Value(0.0), Value(8.0), TX(3781)})})); t74870.next();) { const Value t74871 = listOf(t74870.now()); Value i_36271 = element(t74871, 0.0); Value j_36272 = element(t74871, 1.0); Value c2_36273 = element(t74871, 2.0);
(void)({ const Value t74872 = p_36255; ({ const Value t74873[] = {listed({element(Q_36264, i_36271), ({ const Value t74874 = element(Q_36264, (equal(i_36271, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t74875[] = {Value(function(w4953, "", 2, {Q_36264, i_36271, j_36272}, 2))}; invoke(t74874, NM(41), SITE(47558), t74875, uint32_t(1)); }); }), element(Q_36264, j_36272)}), c2_36273, Value(0.03)}; invoke(t74872, NM(156), SITE(47559), t74873, uint32_t(3)); }); });
}
for (Walk t74876(listed({Value(3.0), Value(5.0)})); t74876.next();) { Value i_36276 = t74876.now();
(void)({ const Value t74877 = p_36255; ({ const Value t74878[] = {listed({element(Q_36264, i_36276), listed({Value((num(element(element(Q_36264, i_36276), 0.0)) * 1.1)), Value((num(element(element(Q_36264, i_36276), 1.0)) * 0.35))})}), TX(4076), Value(0.02)}; invoke(t74877, NM(156), SITE(47560), t74878, uint32_t(3)); }); });
}
(void)({ const Value t74879 = p_36255; ({ const Value t74880[] = {TX(4077), Value(0.0), Value((num(h4_36257) * 0.3)), Value(0.085), TX(4075), TX(34), Value(600.0)}; invoke(t74879, NM(93), SITE(47561), t74880, uint32_t(7)); }); });
(void)({ const Value t74881 = get(p_36255, NM(0), SITE(47562)); invoke(t74881, NM(61), SITE(47563), nullptr, uint32_t(0)); });
}
}
{ double i_36277 = 0.0;
for (; (i_36277 < 6.0); (i_36277 = (i_36277 + 1.0))) {
(void)({ const Value t74883 = p_36255; ({ const Value t74884[] = {listed({listed({Value(({ double t74885 = (num(element(element(Q_36264, 8.0), 0.0)) - 0.02); (t74885 - (i_36277 * 0.03)); })), element(element(Q_36264, 8.0), 1.0)}), listed({Value(({ double t74886 = (num(element(element(Q_36264, 8.0), 0.0)) - 0.02); (t74886 - (i_36277 * 0.03)); })), Value((num(element(element(Q_36264, 8.0), 1.0)) - 0.03))})}), TX(4075), Value(0.008)}; invoke(t74883, NM(156), SITE(47564), t74884, uint32_t(3)); }); });
} }
return undefined;
}
// at 147868
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_36387 = num(c.fn->held_()[0]); const Value X_36386 = c.fn->held_()[1]; const Value G14_36385 = c.fn->held_()[2]; const Value d_36383 = c.fn->held_()[3]; const double x02_36388 = num(c.fn->held_()[4]);  Value t_36392 = c[0]; 
Value run9_36393 = ({ const Value t75264[] = {t_36392, Value(0.6), Value(dead2_36387)}; call(G.on6_4583, undefined, t75264, uint32_t(3)); }); double u_36394 = (truthy(run9_36393) ? 1.0 : 0.0); Value bad_36395 = ({ const Value t75265[] = {t_36392, Value((dead2_36387 - 1.4)), Value(dead2_36387)}; call(G.on6_4583, undefined, t75265, uint32_t(3)); }); double hop2_36396 = Jmax(0.0, (1.0 - (std::fabs((num(t_36392) - dead2_36387)) * 7.0))); Value y_36397 = ({ Value t75266 = listed({listed({Value(0.0), add(X_36386, Value(0.1)), TX(743)}), listed({Value((dead2_36387 + 0.5)), add(X_36386, Value(0.1)), TX(48)}), listed({Value(11.0), add(X_36386, Value(0.1)), TX(969)})}); f4709(t_36392, TX(2704), t75266, made(SHAPE(171), {Value((-1.0))})); }); Value z_36398 = ({ Value t75267 = listed({listed({Value(0.0), add(X_36386, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36386, Value(0.85)), TX(797)}), listed({Value((dead2_36387 - 0.5)), add(X_36386, Value(0.85)), TX(48)}), listed({Value((dead2_36387 + 0.7)), add(X_36386, Value(0.85)), TX(907)}), listed({Value(11.0), add(X_36386, Value(0.85)), TX(773)})}); f4709(t_36392, TX(2618), t75267, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(807), {made(SHAPE(808), {({ const Value t75268[] = {t_36392, Value(6.0), Value(6.8)}; call(G.S19_4582, undefined, t75268, uint32_t(3)); }), run9_36393, Value(({ double t75269 = (u_36394 * (truthy(bad_36395) ? 0.018 : 0.006)); (t75269 * std::sin((num(t_36392) * (truthy(bad_36395) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_36396))}), listed({z_36398, y_36397}), made(SHAPE(809), {Value(({ Value t75272 = ({ const Value t75270[] = {t_36392, Value(1.6), Value(3.0)}; call(G.S19_4582, undefined, t75270, uint32_t(3)); }); (num(t75272) * (1.0 - num(({ const Value t75271[] = {t_36392, Value(11.0), Value(12.5)}; call(G.S19_4582, undefined, t75271, uint32_t(3)); })))); }))}), Value(function(w5003, "fx", 2, {t_36392, Value(dead2_36387), G14_36385, d_36383, bad_36395}, 2)), listed({Value(function(w5004, "", 1, {t_36392, Value(x02_36388)}, 2))})});
}
// function 148141
Value w5102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36698 = c[0]; 
return ({ const Value t75727[] = {p2_36698, Value(0.28)}; call(G.cheese_4587, undefined, t75727, uint32_t(2)); });
}
// function 148474
Value w5156(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36912 = c.fn->held_()[0]; const Value n3_36913 = c.fn->held_()[1]; const Value nx_36938 = c.fn->held_()[2]; const double wait_36921 = num(c.fn->held_()[3]); const Value r_36918 = c.fn->held_()[4]; const Value c2_36911 = c.fn->held_()[5];  Value p2_36951 = c[0]; 
return ({ const Value t76226[] = {p2_36951, get(G14_36912, NM(78), SITE(48427)), n3_36913, Value(((-(num(nx_36938) - wait_36921)) / num(r_36918))), get(c2_36911, NM(990), SITE(48428))}; call(G.wheel4_3722, undefined, t76226, uint32_t(5)); });
}
// function 151770
Value w5362(const Call& c) { (void)c;   const Value f3_37768 = c.fn->held_()[0];  Value c3_37770 = c[0]; 
return Value(({ Value t77638 = get(c3_37770, NM(78), SITE(49410)); equal(t77638, get(get(f3_37768, NM(755), SITE(49411)), NM(78), SITE(49412))); }));
}
// function 256
Value w5503(const Call& c) { (void)c;     Value q2_38185 = c[0]; 
return ({ const Value t79711 = global(NM(2315), SITE(51673)); ({ const Value t79712[] = {q2_38185}; invoke(t79711, NM(2316), SITE(51674), t79712, uint32_t(1)); }); });
}
// open 884
Value w5569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38463 = c[0]; Value X_38464 = c[1]; 
for (Walk t80337(get(K_38463, NM(173), SITE(52160))); t80337.next();) { Value i_38465 = t80337.now();
if ((equal(get(i_38465, NM(9), SITE(52167)), TX(17)) ? (std::fabs((num(X_38464) - num(get(i_38465, NM(81), SITE(52161))))) < 170.0) : ((((({ Value t80338 = get(i_38465, NM(82), SITE(52162)); !equal(t80338, ({ 0.0; undefined; })); }) && !equal(get(i_38465, NM(9), SITE(52163)), TX(163))) && !equal(get(i_38465, NM(9), SITE(52164)), TX(159))) && less(X_38464, Value((num(get(i_38465, NM(81), SITE(52165))) - 14.0)), 1)) && less(X_38464, add(get(i_38465, NM(82), SITE(52166)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 1195
Value w5596(const Call& c) { (void)c;   const double a2_38730 = num(c.fn->held_()[0]); const double b_38731 = num(c.fn->held_()[1]); const Value n3_38729 = c.fn->held_()[2];  Value __38732 = c[0]; Value i_38733 = c[1]; 
return Value((a2_38730 + ({ double t80764 = ((b_38731 - a2_38730) * num(i_38733)); (t80764 / (num(n3_38729) - 1.0)); })));
}
// chip 1346
Value w5604(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_38755 = ({ const Value t80901 = global(NM(997), SITE(52663)); invoke(t80901, NM(907), SITE(52664), nullptr, uint32_t(0)); });
if (truthy(({ Value t80903; t80903 = ({ const Value t80904 = get(G.CHIP_125, NM(247), SITE(52665)); if (t80904.none()) goto L80902; invoke(t80904, NM(1091), SITE(52666), nullptr, uint32_t(0)); }); L80902: t80903; }))) {
{
(void)({ Value t80906; t80906 = ({ const Value t80907 = get(get(G.CHIP_125, NM(247), SITE(52667)), NM(2052), SITE(52668)); if (t80907.none()) goto L80905; ({ const Value t80908[] = {Value(false)}; invoke(t80907, NM(2277), SITE(52669), t80908, uint32_t(1)); }); }); L80905: t80906; });
(void)({ Value t80910 = G.CHIP_125; ({ const Value t80909 = ({ 0.0; undefined; }); set(t80910, NM(247), t80909, SITE(52670)); t80909; }); });
(void)({ Value t80912 = G.CHIP_125; ({ const Value t80911 = (((num(now3_38755) - num(get(G.CHIP_125, NM(1209), SITE(52672)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_125, NM(1792), SITE(52671)), Value(1.0))); set(t80912, NM(1792), t80911, SITE(52673)); t80911; }); });
(void)({ Value t80914 = G.CHIP_125; ({ const Value t80913 = add(now3_38755, Value((700.0 * Jpow(num(get(G.CHIP_125, NM(1792), SITE(52674))), 2.0)))); set(t80914, NM(6), t80913, SITE(52675)); t80913; }); });
}
}
if (((!truthy(get(G.CHIP_125, NM(171), SITE(52676))) || less(get(G.CHIP_125, NM(1792), SITE(52677)), Value(6.0), 1)) || less(now3_38755, get(G.CHIP_125, NM(6), SITE(52678)), 0))) {
return null;
}
if (({ Value t80915 = get(G.CHIP_125, NM(247), SITE(52679)); equal(t80915, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t80916 = now3_38755; set(G.CHIP_125, NM(1209), t80916, SITE(52680)); t80916; });
(void)({ Value t80922 = G.CHIP_125; ({ const Value t80921 = ({ const Value t80917 = G.Flat_3; ({ const Value t80918[] = {({ const Value t80919 = global(NM(30), SITE(52681)); ({ const Value t80920[] = {TX(303)}; invoke(t80919, NM(591), SITE(52682), t80920, uint32_t(1)); }); })}; invoke(t80917, NM(998), SITE(52683), t80918, uint32_t(1)); }); }); set(t80922, NM(247), t80921, SITE(52684)); t80921; }); });
if (truthy(get(G.CHIP_125, NM(247), SITE(52685)))) {
{
(void)({ const Value t80923[] = {get(G.CHIP_125, NM(247), SITE(52686))}; call(G.passOn_127, undefined, t80923, uint32_t(1)); });
(void)({ const double t80924 = 0.0; set(G.CHIP_125, NM(1192), Value(t80924), SITE(52687)); t80924; });
}
} else {
if ((({ const Value t80925 = G.CHIP_125; const Value t80927 = get(t80925, NM(1192), SITE(52688)); const double t80928 = (num(t80927) + 1.0); set(t80925, NM(1192), Value(t80928), SITE(52689)); t80928; }) < 5.0)) {
{
(void)({ Value t80930 = G.CHIP_125; ({ const Value t80929 = ({ 0.0; undefined; }); set(t80930, NM(247), t80929, SITE(52690)); t80929; }); });
(void)({ Value t80932 = G.CHIP_125; ({ const Value t80931 = add(now3_38755, Value((1000.0 * Jpow(num(get(G.CHIP_125, NM(1192), SITE(52691))), 2.0)))); set(t80932, NM(6), t80931, SITE(52692)); t80931; }); });
(void)({ const Value t80933 = global(NM(2151), SITE(52693)); ({ const Value t80934[] = {add(TX(4662), get(G.CHIP_125, NM(1192), SITE(52694)))}; invoke(t80933, NM(58), SITE(52695), t80934, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_125, NM(247), SITE(52696));
}
// still 1681
Value w5645(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38901 = c[0]; 
return Value((equal(c2_38901, get(G.C_113, NM(59), SITE(53057))) ? (1.0 - ({ Value t81287 = get(G.EYE_145, NM(171), SITE(53055)); (num(t81287) * (truthy(get(G.low_139, NM(2222), SITE(53056))) ? 1.0 : 0.72)); })) : 1.0));
}
// constructor 1687
Value w5647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38906 = c[0]; 
(void)({ const Value t81291 = ({ const Value t81290[] = {el2_38906}; construct(G.Surface_129, t81290, uint32_t(1)); }); set(self, NM(81), t81291, SITE(53064)); t81291; });
(void)({ const Value t81292 = null; set(self, NM(2169), t81292, SITE(53065)); t81292; });
(void)({ const Value t81293 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81293, SITE(53066)); t81293; });
return self;
}
// function 1696
Value w5652(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38913 = c[0]; Value b_38914 = c[1]; 
return Value(({ Value t81328 = ({ const Value t81324 = G.GROUPED_149; ({ const Value t81325[] = {a2_38913}; invoke(t81324, NM(328), SITE(53090), t81325, uint32_t(1)); }); }); (num(t81328) - num(({ const Value t81326 = G.GROUPED_149; ({ const Value t81327[] = {b_38914}; invoke(t81326, NM(328), SITE(53091), t81327, uint32_t(1)); }); }))); }));
}
// function 1745
Value w5662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_38927 = num(c.fn->held_()[0]); const Value t_38920 = c.fn->held_()[1]; const Value cw_38926 = c.fn->held_()[2]; const Value x_38921 = c.fn->held_()[3]; const Value row7_38925 = c.fn->held_()[4]; const Value h4_38923 = c.fn->held_()[5]; const double L2_38924 = num(c.fn->held_()[6]); const Value w_38922 = c.fn->held_()[7]; const double y02_38928 = num(c.fn->held_()[8]);  const Value t81393 = listOf(c[0]); Value k_38951 = element(t81393, 0.0); Value unit2_38952 = element(t81393, 2.0); Value dec_38953 = element(t81393, 3.0); Value top2_38954 = element(t81393, 4.0); Value warn_38955 = element(t81393, 5.0); Value alarm_38956 = element(t81393, 6.0); Value t81394 = element(t81393, 7.0); if (t81394.undef()) t81394 = Value(0.0); Value low9_38957 = t81394; Value t81395 = element(t81393, 8.0); if (t81395.undef()) t81395 = Value(1.0); Value mul_38958 = t81395; Value t81396 = element(t81393, 9.0); if (t81396.undef()) t81396 = Value(0.0); Value plus2_38959 = t81396; Value i_38960 = c[1]; 
const Value t81397 = listOf(f5656(i_38960, row7_38925, cw_38926, h4_38923, ch2_38927, L2_38924, w_38922, y02_38928)); Value px3_38961 = element(t81397, 0.0); Value py2_38962 = element(t81397, 1.0); double y_38963 = (num(add(py2_38962, Value(ch2_38927))) - 9.0); Value v_38964 = add(Value((num(({ const Value t81398 = element(t_38920, k_38951); !t81398.none() ? t81398 : Value(0.0); })) * num(mul_38958))), plus2_38959); double p_38966 = f5663(v_38964, low9_38957, top2_38954, cw_38926); double z_38967 = f5663((less(low9_38957, Value(0.0), 0) ? Value(0.0) : low9_38957), low9_38957, top2_38954, cw_38926); Value c2_38968 = ({ const Value t81399[] = {k_38951, v_38964, warn_38955, alarm_38956}; call(G.worry_150, undefined, t81399, uint32_t(4)); });
(void)({ const Value t81401 = ({ const Value t81400[] = {c2_38968}; call(G.still_146, undefined, t81400, uint32_t(1)); }); set(x_38921, NM(151), t81401, SITE(53150)); t81401; });
(void)({ const Value t81402 = c2_38968; set(x_38921, NM(49), t81402, SITE(53151)); t81402; });
(void)({ const Value t81403 = x_38921; ({ const Value t81404[] = {add(px3_38961, Value(Jmin(p_38966, z_38967))), Value(y_38963), Value(std::fabs((p_38966 - z_38967))), Value(2.0)}; invoke(t81403, NM(235), SITE(53152), t81404, uint32_t(4)); }); });
(void)({ const Value t81405 = get(G.C_113, NM(60), SITE(53153)); set(x_38921, NM(49), t81405, SITE(53154)); t81405; });
(void)({ const Value t81406 = x_38921; ({ const Value t81407[] = {Value((num(add(px3_38961, Value(p_38966))) - 1.0)), Value((y_38963 - 2.0)), Value(2.0), Value(6.0)}; invoke(t81406, NM(235), SITE(53155), t81407, uint32_t(4)); }); });
(void)({ Value t81412 = ({ const Value t81408[] = {({ const Value t81409 = get(self, NM(726), SITE(53156)); ({ const Value t81410[] = {k_38951, v_38964, Value((num(top2_38954) - num(low9_38957))), dec_38953}; invoke(t81409, NM(6), SITE(53157), t81410, uint32_t(4)); }); }), dec_38953}; call(G.fix_115, undefined, t81408, uint32_t(2)); }); Value t81413 = add(px3_38961, Value(1.2)); Value t81414 = ({ const Value t81411[] = {element(get(self, NM(2411), SITE(53158)), i_38960), Value(600.0)}; call(G.F_114, undefined, t81411, uint32_t(2)); }); f19(x_38921, t81412, t81413, Value((y_38963 - 5.0)), t81414, (equal(c2_38968, get(G.C_113, NM(59), SITE(53160))) ? get(G.C_113, NM(60), SITE(53159)) : c2_38968), TX(35)); });
return undefined;
}
// drums 2055
Value f5707(Value p_39204, Value s2_39205, Value x_39206, Value y_39207, double h4_39208, double n3_39209, Value ink_39210, Value bed3_39211, Value SOFT7_39191) { if (missing(ink_39210)) ink_39210 = TX(4787); if (missing(bed3_39211)) bed3_39211 = TX(4788); 
(void)(s2_39205 = ({ const Value t81843 = Value(toStr(s2_39205)); ({ const Value t81844[] = {Value(n3_39209), TX(183)}; invoke(t81843, NM(955), SITE(53532), t81844, uint32_t(2)); }); }));
double w_39212 = (h4_39208 * 0.82); double W6_39213 = (n3_39209 * w_39212);
(void)({ const Value t81845 = p_39204; ({ const Value t81846[] = {Value(((num(x_39206) - (W6_39213 / 2.0)) - 2.0)), Value((num(y_39207) - (h4_39208 * 0.68))), Value((W6_39213 + 4.0)), Value((h4_39208 * 1.36)), Value(2.0), TX(4789), TX(4790)}; invoke(t81845, NM(204), SITE(53533), t81846, uint32_t(7)); }); });
{ double i_39214 = 0.0;
for (; (i_39214 < n3_39209); (i_39214 = (i_39214 + 1.0))) {
{
double l_39215 = ({ double t81848 = (num(x_39206) - (W6_39213 / 2.0)); (t81848 + (i_39214 * w_39212)); });
(void)({ const Value t81849 = p_39204; ({ const Value t81850[] = {Value((l_39215 + 0.6)), Value((num(y_39207) - (h4_39208 * 0.62))), Value((w_39212 - 1.2)), Value((h4_39208 * 1.24)), bed3_39211}; invoke(t81849, NM(227), SITE(53534), t81850, uint32_t(5)); }); });
(void)({ const Value t81851 = p_39204; ({ const Value t81852[] = {Value((l_39215 + 0.6)), Value((num(y_39207) - (h4_39208 * 0.62))), Value((w_39212 - 1.2)), Value((h4_39208 * 0.22)), TX(1467)}; invoke(t81851, NM(227), SITE(53535), t81852, uint32_t(5)); }); });
(void)({ const Value t81853 = p_39204; ({ const Value t81854[] = {Value((l_39215 + 0.6)), add(y_39207, Value((h4_39208 * 0.4))), Value((w_39212 - 1.2)), Value((h4_39208 * 0.22)), TX(1467)}; invoke(t81853, NM(227), SITE(53536), t81854, uint32_t(5)); }); });
if (!equal(({ Value t81855 = s2_39205; element(t81855, i_39214); }), TX(183))) {
(void)({ const Value t81856 = p_39204; ({ const Value t81857[] = {({ Value t81858 = s2_39205; element(t81858, i_39214); }), Value((l_39215 + (w_39212 / 2.0))), y_39207, Value((h4_39208 * 0.8)), ink_39210, SOFT7_39191}; invoke(t81856, NM(2432), SITE(53537), t81857, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2289
Value w5734(const Call& c) { (void)c;   const Value clamp50_39176 = c.fn->held_()[0]; const Value p_39339 = c.fn->held_()[1];  Value f3_39344 = c[0]; Value i_39345 = c[1]; 
double x_39346 = ({ double t82229 = ((-119.0) + (num(i_39345) * 66.0)); (t82229 + (40.0 * num(({ const Value t82228[] = {f3_39344}; call(clamp50_39176, undefined, t82228, uint32_t(1)); })))); });
(void)({ const Value t82230 = p_39339; ({ const Value t82231[] = {TX(4907), Value(2.4), Value(x_39346), Value(71.0), Value(x_39346), Value(83.0)}; invoke(t82230, NM(195), SITE(53757), t82231, uint32_t(6)); }); });
return undefined;
}
// function 5312
Value w5961(const Call& c) { (void)c;   const double lit6_40901 = num(c.fn->held_()[0]); const Value S37_40898 = c.fn->held_()[1]; const Value v_40900 = c.fn->held_()[2];  Value i_40902 = c[0]; Value f3_40903 = c[1]; 
return (less(add(i_40902, Value(0.3)), Value(lit6_40901), 1) ? Value(0.0) : (less(f3_40903, get(S37_40898, NM(1067), SITE(55943)), 3) ? TX(5472) : (truthy(get(v_40900, NM(1735), SITE(55942))) ? TX(5473) : (((num(i_40902) / 22.0) < 0.06) ? TX(5474) : TX(5475)))));
}
// back 5719
Value w5984(const Call& c) { (void)c; Value self = c.self;    Value p_41051 = c[0]; Value S37_41052 = c[1]; 
(void)({ const Value t86496 = p_41051; ({ const Value t86497[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(4793), TX(5476), Value(1.4)}; invoke(t86496, NM(242), SITE(56315), t86497, uint32_t(5)); }); });
(void)({ const Value t86498 = p_41051; ({ const Value t86499[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1547), TX(5610)}; invoke(t86498, NM(204), SITE(56316), t86499, uint32_t(7)); }); });
{ Value v_41053 = Value(0.0);
for (; ({ Value t86502 = v_41053; less(t86502, get(S37_41052, NM(252), SITE(56318)), 2); }); (void)(v_41053 = ({ Value t86500 = v_41053; add(t86500, get(S37_41052, NM(2454), SITE(56317))); }))) {
{
double f3_41054 = ({ Value t86503 = v_41053; (num(t86503) / num(get(S37_41052, NM(252), SITE(56319)))); }); Value q2_41055 = ({ const Value t86504 = self; ({ const Value t86505[] = {Value(f3_41054)}; invoke(t86504, NM(38), SITE(56320), t86505, uint32_t(1)); }); });
(void)({ const Value t86506 = p_41051; ({ const Value t86507[] = {Value(toStr(Value(({ Value t86508 = v_41053; (num(t86508) / num(get(S37_41052, NM(2435), SITE(56321)))); })))), ({ const Value t86509 = self; ({ const Value t86510[] = {Value(f3_41054)}; invoke(t86509, NM(76), SITE(56322), t86510, uint32_t(1)); }); }), Value(((num(q2_41055) - 10.0) + 1.0)), Value(10.4), (({ Value t86511 = v_41053; less(t86511, get(S37_41052, NM(1067), SITE(56323)), 3); }) ? TX(1434) : TX(252)), made(SHAPE(1077), {Value(700.0), Value(1.0)})}; invoke(t86506, NM(60), SITE(56324), t86507, uint32_t(6)); }); });
(void)({ const Value t86512 = p_41051; ({ const Value t86513[] = {(({ Value t86514 = v_41053; less(t86514, get(S37_41052, NM(1067), SITE(56325)), 3); }) ? TX(1434) : TX(252)), Value(1.4), ({ const Value t86515 = self; ({ const Value t86516[] = {Value(f3_41054)}; invoke(t86515, NM(76), SITE(56326), t86516, uint32_t(1)); }); }), Value((num(q2_41055) - 3.0)), ({ const Value t86517 = self; ({ const Value t86518[] = {Value(f3_41054)}; invoke(t86517, NM(76), SITE(56327), t86518, uint32_t(1)); }); }), q2_41055}; invoke(t86512, NM(195), SITE(56328), t86513, uint32_t(6)); }); });
}
} }
(void)({ const Value t86519 = self; ({ const Value t86520[] = {p_41051, Value(0.0), Value(1.0), TX(5611)}; invoke(t86519, NM(537), SITE(56329), t86520, uint32_t(4)); }); });
(void)({ const Value t86521 = self; ({ const Value t86522[] = {p_41051, Value(({ Value t86523 = get(S37_41052, NM(1067), SITE(56330)); (num(t86523) / num(get(S37_41052, NM(252), SITE(56331)))); })), Value(1.0), TX(5612)}; invoke(t86521, NM(537), SITE(56332), t86522, uint32_t(4)); }); });
(void)({ const Value t86524 = p_41051; ({ const Value t86525[] = {add(add(TX(5525), get(S37_41052, NM(2435), SITE(56333))), TX(4819)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5613), made(SHAPE(958), {Value(1.0)})}; invoke(t86524, NM(565), SITE(56334), t86525, uint32_t(6)); }); });
(void)({ const Value t86526 = p_41051; ({ const Value t86527[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5610)}; invoke(t86526, NM(227), SITE(56335), t86527, uint32_t(5)); }); });
(void)({ const Value t86528 = p_41051; ({ const Value t86529[] = {TX(5614), Value((-91.0)), Value(52.0), Value(8.0), TX(5613), made(SHAPE(958), {Value(1.0)})}; invoke(t86528, NM(565), SITE(56336), t86529, uint32_t(6)); }); });
(void)({ const Value t86530 = p_41051; ({ const Value t86531[] = {TX(3828), Value(15.0), Value(52.0), Value(8.0), TX(5613), made(SHAPE(958), {Value(1.0)})}; invoke(t86530, NM(565), SITE(56337), t86531, uint32_t(6)); }); });
(void)({ const Value t86532 = p_41051; ({ const Value t86533[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5615)}; invoke(t86532, NM(227), SITE(56338), t86533, uint32_t(5)); }); });
(void)({ const Value t86534 = p_41051; ({ const Value t86535[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5615)}; invoke(t86534, NM(227), SITE(56339), t86535, uint32_t(5)); }); });
return undefined;
}
// X 6519
Value w6053(const Call& c) { (void)c;     Value f3_41402 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_41402))));
}
// n 7563
Value w6143(const Call& c) { (void)c;     Value r_41818 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t88793[] = {Value(4.0)}; call(r_41818, undefined, t88793, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// gateAt 7576
Value w6149(const Call& c) { Globals& G = *now_; (void)c;     Value i_41822 = c[0]; Value time_41823 = c[1]; 
double t_41824 = Jmod(num(add(time_41823, Value((74.0 * num(({ const Value t88797[] = {get(i_41822, NM(72), SITE(57959)), Value(4.0)}; call(G.hash_29, undefined, t88797, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1102), {Value(t_41824), Value(((t_41824 > 4.0) && (t_41824 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// ground 9690
Value w6268(const Call& c) { (void)c;     Value K_42417 = c[0]; Value X_42418 = c[1]; 
Value h4_42419 = Value(array());
{ double e_42420 = 0.0;
for (; (e_42420 < 7.0); (e_42420 = (e_42420 + 1.0))) {
(void)({ const Value t90011 = h4_42419; ({ const Value t90012[] = {({ const Value t90013 = get(K_42417, NM(62), SITE(58818)); ({ const Value t90014[] = {Value(({ double t90015 = (num(X_42418) - 27.0); (t90015 + (e_42420 * 9.0)); })), Value(53.0)}; invoke(t90013, NM(6), SITE(58819), t90014, uint32_t(2)); }); })}; invoke(t90011, NM(5), SITE(58820), t90012, uint32_t(1)); }); });
} }
return Value(function(w6269, "", 1, {X_42418, K_42417, h4_42419}, 2));
}
// sure 10540
Value w6344(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42806 = c.fn->held_()[0]; const Value z_42808 = c.fn->held_()[1];  Value g_42819 = c[0]; 
return ({ const Value t90969[] = {K_42806, Value((equal(z_42808, Value(480.0)) ? 330.0 : 176.0)), g_42819, Value(104.0)}; call(G.kindAt_373, undefined, t90969, uint32_t(4)); });
}
// wet 10547
Value w6347(const Call& c) { (void)c;     Value K_42822 = c[0]; 
return ({ const Value t90973 = get(({ Value t90971 = get(K_42822, NM(344), SITE(59408)); element(t90971, get(K_42822, NM(345), SITE(59409))); }), NM(394), SITE(59410)); truthy(t90973) ? t90973 : get(({ Value t90972 = get(K_42822, NM(344), SITE(59411)); element(t90972, get(K_42822, NM(347), SITE(59412))); }), NM(394), SITE(59413)); });
}
// hopbarn 13242
Value w6518(const Call& c) { Globals& G = *now_; (void)c;     Value K_44134 = c[0]; Value i_44135 = c[1]; Value T4_44136 = c[2]; 
Value P14_44137 = f89(K_44134, T4_44136, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t94824 = T4_44136; ({ const Value t94825[] = {Value(1.0)}; invoke(t94824, NM(97), SITE(62116), t94825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t94826 = P14_44137; ({ const Value t94827[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_266, Value(0.0)}; invoke(t94826, NM(123), SITE(62117), t94827, uint32_t(8)); }); });
(void)({ const Value t94828 = P14_44137; ({ const Value t94829[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t94828, NM(204), SITE(62118), t94829, uint32_t(5)); }); });
(void)({ const Value t94830 = P14_44137; ({ const Value t94831[] = {({ const Value t94832 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t94833[] = {Value(function(w6519, "", 1, {}, 2))}; invoke(t94832, NM(41), SITE(62119), t94833, uint32_t(1)); }); }), get(P14_44137, NM(196), SITE(62120)), Value(0.6)}; invoke(t94830, NM(205), SITE(62121), t94831, uint32_t(3)); }); });
(void)({ const Value t94834 = P14_44137; ({ const Value t94835[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t94836 = P14_44137; ({ const Value t94837[] = {G.TILE_266}; invoke(t94836, NM(209), SITE(62122), t94837, uint32_t(1)); }); })}; invoke(t94834, NM(203), SITE(62123), t94835, uint32_t(2)); }); });
(void)({ const Value t94838 = P14_44137; ({ const Value t94839[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t94838, NM(204), SITE(62124), t94839, uint32_t(5)); }); });
(void)({ const Value t94840 = P14_44137; ({ const Value t94841[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_44135, NM(72), SITE(62125))}; invoke(t94840, NM(214), SITE(62126), t94841, uint32_t(9)); }); });
(void)({ const Value t94842 = P14_44137; ({ const Value t94843[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_266}; invoke(t94842, NM(213), SITE(62127), t94843, uint32_t(7)); }); });
(void)({ const Value t94844 = P14_44137; ({ const Value t94845[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_44135, NM(72), SITE(62128)), Value(2.0))}; invoke(t94844, NM(214), SITE(62129), t94845, uint32_t(9)); }); });
if ((less(get(get(K_44134, NM(190), SITE(62130)), NM(223), SITE(62131)), Value(0.1), 1) && less(get(K_44134, NM(300), SITE(62132)), Value(0.3), 0))) {
(void)({ const Value t94846 = P14_44137; ({ const Value t94847[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t94846, NM(204), SITE(62133), t94847, uint32_t(6)); }); });
}
(void)({ const Value t94848 = P14_44137; ({ const Value t94849[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t94848, NM(215), SITE(62134), t94849, uint32_t(5)); }); });
(void)({ const Value t94850 = P14_44137; ({ const Value t94851[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t94850, NM(208), SITE(62135), t94851, uint32_t(5)); }); });
return undefined;
}
// fairycastle 13296
Value w6522(const Call& c) { Globals& G = *now_; (void)c;     Value K_44153 = c[0]; Value i_44154 = c[1]; Value T4_44155 = c[2]; 
Value B8_44156 = f89(K_44153, T4_44155, made(SHAPE(1145), {Value(1.25)}));
(void)({ const Value t94930[] = {K_44153, B8_44156, Value(190.0), Value(44.0), get(i_44154, NM(72), SITE(62183))}; call(G.skirt_435, undefined, t94930, uint32_t(5)); });
Value P14_44157 = f89(K_44153, T4_44155, made(SHAPE(1149), {Value(1.25), Value(44.0), Value((less(({ const Value t94931 = T4_44155; ({ const Value t94932[] = {Value(1.0)}; invoke(t94931, NM(97), SITE(62184), t94932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_44158 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_44159 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t94933 = P14_44157; ({ const Value t94934[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t94933, NM(203), SITE(62185), t94934, uint32_t(2)); }); });
(void)({ const Value t94935 = P14_44157; ({ const Value t94936[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t94935, NM(210), SITE(62186), t94936, uint32_t(2)); }); });
for (Walk t94937(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t94937.next();) { const Value t94938 = listOf(t94937.now()); Value a2_44166 = element(t94938, 0.0); Value h4_44167 = element(t94938, 1.0);
(void)({ const Value t94939 = P14_44157; ({ const Value t94940[] = {a2_44166, Value((less(a2_44166, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_44167, TX(90), Value(double(i32(num(a2_44166)) & i32(3.0)))}; invoke(t94939, NM(221), SITE(62187), t94940, uint32_t(5)); }); });
}
(void)({ const Value t94941 = P14_44157; ({ const Value t94942[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_44158}; invoke(t94941, NM(204), SITE(62188), t94942, uint32_t(5)); }); });
(void)({ const Value t94943 = P14_44157; ({ const Value t94944[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t94945 = P14_44157; ({ const Value t94946[] = {s2_44159}; invoke(t94945, NM(209), SITE(62189), t94946, uint32_t(1)); }); })}; invoke(t94943, NM(203), SITE(62190), t94944, uint32_t(2)); }); });
(void)({ const Value t94947 = P14_44157; ({ const Value t94948[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_44154, NM(72), SITE(62191)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t94947, NM(214), SITE(62192), t94948, uint32_t(10)); }); });
(void)({ const Value t94949 = P14_44157; ({ const Value t94950[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t94949, NM(204), SITE(62193), t94950, uint32_t(5)); }); });
(void)({ const Value t94951 = P14_44157; ({ const Value t94952[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t94953 = P14_44157; ({ const Value t94954[] = {s2_44159}; invoke(t94953, NM(209), SITE(62194), t94954, uint32_t(1)); }); })}; invoke(t94951, NM(203), SITE(62195), t94952, uint32_t(2)); }); });
(void)f6523((-28.0), 24.0, 8.6, 50.0, 17.0, P14_44157, w_44158, s2_44159);
(void)f6523(24.0, 24.0, 7.0, 31.0, 13.0, P14_44157, w_44158, s2_44159);
(void)f6523((-46.6), 22.0, 4.4, 17.0, 7.0, P14_44157, w_44158, s2_44159);
(void)f6523((-29.0), 22.0, 4.0, 16.0, 7.0, P14_44157, w_44158, s2_44159);
(void)f6523((-3.0), 48.0, 4.0, 17.0, 9.0, P14_44157, w_44158, s2_44159);
(void)({ const Value t94955 = P14_44157; ({ const Value t94956[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_44158}; invoke(t94955, NM(204), SITE(62196), t94956, uint32_t(5)); }); });
(void)({ const Value t94957 = P14_44157; ({ const Value t94958[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t94957, NM(212), SITE(62197), t94958, uint32_t(3)); }); });
return undefined;
}
// manor 13624
Value w6544(const Call& c) { (void)c;     Value K_44363 = c[0]; Value i_44364 = c[1]; Value T4_44365 = c[2]; 
Value P14_44366 = f89(K_44363, T4_44365, made(SHAPE(1115), {Value(1.0)})); Value wall4_44367 = ({ Value t95560 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t95560, double(i32((num(({ const Value t95558 = T4_44365; ({ const Value t95559[] = {Value(1.0)}; invoke(t95558, NM(97), SITE(62543), t95559, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95561 = P14_44366; ({ const Value t95562[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_44367, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t95561, NM(123), SITE(62544), t95562, uint32_t(8)); }); });
(void)({ const Value t95563 = P14_44366; ({ const Value t95564[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_44364, NM(72), SITE(62545)), made(SHAPE(1151), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t95563, NM(214), SITE(62546), t95564, uint32_t(10)); }); });
(void)({ const Value t95565 = P14_44366; ({ const Value t95566[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_44367}; invoke(t95565, NM(204), SITE(62547), t95566, uint32_t(5)); }); });
(void)({ const Value t95567 = P14_44366; ({ const Value t95568[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t95567, NM(203), SITE(62548), t95568, uint32_t(2)); }); });
{ double e_44368 = 0.0;
for (; (e_44368 < 5.0); (e_44368 = (e_44368 + 1.0))) {
(void)({ const Value t95570 = P14_44366; ({ const Value t95571[] = {Value(((-6.9) + (e_44368 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t95570, NM(204), SITE(62549), t95571, uint32_t(5)); }); });
} }
(void)({ const Value t95572 = P14_44366; ({ const Value t95573[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_44364, NM(72), SITE(62550)), Value(1.0))}; invoke(t95572, NM(214), SITE(62551), t95573, uint32_t(9)); }); });
(void)({ const Value t95574 = P14_44366; ({ const Value t95575[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t95574, NM(204), SITE(62552), t95575, uint32_t(5)); }); });
(void)({ const Value t95576 = P14_44366; ({ const Value t95577[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t95576, NM(207), SITE(62553), t95577, uint32_t(4)); }); });
for (Walk t95578(listed({Value((-16.0)), Value(14.0)})); t95578.next();) { Value a2_44369 = t95578.now();
(void)({ const Value t95579 = P14_44366; ({ const Value t95580[] = {a2_44369, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t95579, NM(204), SITE(62554), t95580, uint32_t(5)); }); });
}
(void)({ const Value t95581 = P14_44366; ({ const Value t95582[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(70), Value(2.0)}; invoke(t95581, NM(221), SITE(62555), t95582, uint32_t(5)); }); });
(void)({ const Value t95583 = P14_44366; ({ const Value t95584[] = {Value(38.0), Value(0.0), Value(21.0), TX(70), Value(4.0)}; invoke(t95583, NM(221), SITE(62556), t95584, uint32_t(5)); }); });
(void)({ const Value t95585 = P14_44366; ({ const Value t95586[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(70), Value(5.0)}; invoke(t95585, NM(221), SITE(62557), t95586, uint32_t(5)); }); });
(void)({ const Value t95587 = P14_44366; ({ const Value t95588[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t95587, NM(212), SITE(62558), t95588, uint32_t(3)); }); });
if (less(get(T4_44365, NM(191), SITE(62559)), Value(1.2), 1)) {
(void)({ const Value t95589 = P14_44366; ({ const Value t95590[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_44363, NM(300), SITE(62560)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t95589, NM(208), SITE(62561), t95590, uint32_t(5)); }); });
}
return undefined;
}
// lignite 14098
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value X_44652 = c[0]; Value z_44653 = c[1]; Value base9_44654 = c[2]; Value k_44655 = c[3]; Value sd_44656 = c[4]; 
Value P14_44657 = ({ const Value t96476[] = {sd_44656, X_44652}; call(G.pit_445, undefined, t96476, uint32_t(2)); }); Value R3_44658 = ({ const Value t96477[] = {sd_44656, add(Value(1430.0), k_44655), Value((num(X_44652) / ((num(z_44653) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96477, uint32_t(3)); }); Value q2_44659 = ({ const Value t96478[] = {sd_44656, add(Value(1440.0), k_44655), Value((num(X_44652) / ((num(z_44653) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t96478, uint32_t(3)); }); Value flat9_44660 = ({ Value t96480 = ({ Value t96479 = add(base9_44654, Value((5.0 * num(R3_44658)))); add(t96479, Value((1.6 * num(q2_44659)))); }); add(t96480, Value((less(z_44653, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_44653, Value(62.0), 0)) {
return Value(({ double t96481 = (num(base9_44654) - (2.0 * num(P14_44657))); (t96481 + (0.5 * num(q2_44659))); }));
}
if (less(z_44653, Value(80.0), 0)) {
return Value(({ double t96482 = (num(base9_44654) - (6.0 * num(P14_44657))); (t96482 + (0.5 * num(q2_44659))); }));
}
double d_44661 = (less(z_44653, Value(100.0), 0) ? (-9.0) : (less(z_44653, Value(160.0), 0) ? (-14.0) : (less(z_44653, Value(300.0), 0) ? (-26.0) : (less(z_44653, Value(500.0), 0) ? (-50.0) : (less(z_44653, Value(1000.0), 0) ? (-98.0) : (less(z_44653, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_44658))) : (14.0 + (20.0 * num(R3_44658)))))))));
return ({ const Value t96483[] = {flat9_44660, ({ Value t96484 = add(base9_44654, Value(d_44661)); add(t96484, Value((1.4 * num(q2_44659)))); }), P14_44657}; call(G.mix_26, undefined, t96483, uint32_t(3)); });
}
// has 14419
Value w6623(const Call& c) { (void)c;     Value R3_44908 = c[0]; 
return get(R3_44908, NM(2484), SITE(63432));
}
// bell 18721
Value w6849(const Call& c) { (void)c;     Value r_45844 = c[0]; 
Value q2_45845 = Value(0.0);
{ double i_45846 = 0.0;
for (; (i_45846 < 4.0); (i_45846 = (i_45846 + 1.0))) {
(void)(q2_45845 = ({ Value t99277 = q2_45845; add(t99277, call(r_45844, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_45845) - 2.0) * 1.732));
}
// send 18863
Value w6867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45893 = c[0]; Value s2_45894 = c[1]; Value v_45895 = c[2]; Value here3_45896 = c[3]; Value st4_45897 = c[4]; 
Value T4_45898 = get(self, NM(798), SITE(65120)); Value Q_45899 = get(T4_45898, NM(798), SITE(65121)); Value q2_45900 = element(Q_45899, k_45893); Value S37_45901 = (equal(k_45893, TX(294)) ? ({ Obj* t99445 = object(2); copyInto(t99445, get(Q_45899, NM(2540), SITE(65122))); copyInto(t99445, q2_45900); Value{t99445}; }) : q2_45900); Value e_45902 = ({ const Value t99446 = self; ({ const Value t99447[] = {S37_45901}; invoke(t99446, NM(898), SITE(65123), t99447, uint32_t(1)); }); }); Value k0_45903 = element(e_45902, 0.0); double cap3_45904 = ((num(element(element(G.CAN_606, k0_45903), 1.0)) / 3.6) * 0.97); Value name_45905 = element(G.KIND4_619, k_45893); bool law_45906 = !equal(name_45905, TX(6166)); double lim9_45907 = (num(get(here3_45896, NM(443), SITE(65124))) / 3.6); Value moto2_45908 = get(T4_45898, NM(1041), SITE(65125));
Box* over18_45909 = box((law_45906 ? ({ const Value t99448[] = {Value((1.0 + (0.08 * num(({ const Value t99449 = self; invoke(t99449, NM(1274), SITE(65126), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_45899, NM(454), SITE(65127)), 2.0)}; call(G.clamp_25, undefined, t99448, uint32_t(3)); }) : ({ const Value t99450 = self; ({ Arr* t99451 = array(1); spread(t99451, get(S37_45901, NM(454), SITE(65128))); const Value t99451r = invoke(t99450, NM(404), SITE(65129), t99451->a, uint32_t(t99451->n)); keep(t99451); t99451r; }); }))); Box* free4_45910 = box(Value(Jmin(cap3_45904, (num(({ const Value t99452 = self; ({ Arr* t99453 = array(1); spread(t99453, get(S37_45901, NM(2541), SITE(65130))); const Value t99453r = invoke(t99452, NM(404), SITE(65131), t99453->a, uint32_t(t99453->n)); keep(t99453); t99453r; }); })) / 3.6))));
if (equal(name_45905, TX(6167))) {
(void)(free4_45910->v = Value(Jmin(cap3_45904, ({ Value t99456 = free4_45910->v; Jmax(num(t99456), (cap3_45904 * num(({ const Value t99454 = self; ({ const Value t99455[] = {Value(0.8), Value(0.985)}; invoke(t99454, NM(404), SITE(65132), t99455, uint32_t(2)); }); })))); }))));
}
double wild3_45911 = (law_45906 ? 1.12 : 1.5);
double W6_45913 = f6868(moto2_45908, free4_45910, T4_45898, here3_45896, wild3_45911, lim9_45907, over18_45909, cap3_45904);
bool ours3_45914 = less(({ const Value t99457 = self; invoke(t99457, NM(1274), SITE(65133), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_45914 && (std::fabs((W6_45913 - num(v_45895))) < 3.5))) {
{
if (!truthy(lim9_45907)) {
(void)(free4_45910->v = Value(Jmin(cap3_45904, num(add(v_45895, Value(6.0))))));
} else {
if (law_45906) {
(void)(over18_45909->v = Value(({ Value t99458 = element(get(Q_45899, NM(454), SITE(65134)), 2.0); Jmin(num(t99458), (num(add(v_45895, Value(3.0))) / lim9_45907)); })));
} else {
(void)(over18_45909->v = Value(({ Value t99459 = add(element(get(S37_45901, NM(454), SITE(65135)), 1.0), Value(0.1)); Jmin(num(t99459), (num(add(v_45895, Value(5.0))) / lim9_45907)); })));
}
}
(void)(W6_45913 = f6868(moto2_45908, free4_45910, T4_45898, here3_45896, wild3_45911, lim9_45907, over18_45909, cap3_45904));
}
}
Value ahead2_45915 = add(add(get(T4_45898, NM(305), SITE(65136)), Value(2.0)), Value((std::fabs(num(v_45895)) * 2.5))); Value at11_45916 = (!ours3_45914 ? add(add(s2_45894, ahead2_45915), Value(40.0)) : (({ double t99461 = W6_45913; less(Value(t99461), add(v_45895, Value(1.2)), 1); }) ? Value((num(s2_45894) - num(({ const Value t99460[] = {Value(((W6_45913 - num(v_45895)) * 9.0)), add(Value(180.0), v_45895), Value(700.0)}; call(G.clamp_25, undefined, t99460, uint32_t(3)); })))) : add(s2_45894, ahead2_45915)));
if ((less(at11_45916, s2_45894, 0) && ((num(v_45895) - W6_45913) > (-1.2)))) {
return Value(false);
}
Value o_45917 = ({ const Value t99462 = T4_45898; ({ const Value t99463[] = {at11_45916, Value((ours3_45914 ? 1.0 : (-1.0))), ({ const Value t99464 = get(T4_45898, NM(32), SITE(65137)); ({ const Value t99465[] = {at11_45916, Value(0.0)}; invoke(t99464, NM(6), SITE(65138), t99465, uint32_t(2)); }); }), Value(0.0), get(st4_45897, NM(1365), SITE(65139)), listed({k0_45903, Value(1.0), Value(1.0)}), Value(function(w6869, "", 1, {k0_45903, e_45902, S37_45901, name_45905, Value(reinterpret_cast<uint64_t>(over18_45909), 0), Value(reinterpret_cast<uint64_t>(free4_45910), 0), Value(cap3_45904), Value(wild3_45911), moto2_45908, Value(law_45906), self}, 2))}; invoke(t99462, NM(432), SITE(65140), t99463, uint32_t(7)); }); });
if (!truthy(o_45917)) {
return Value(false);
}
if ((std::fabs((num(get(o_45917, NM(81), SITE(65141))) - num(s2_45894))) < 100.0)) {
{
(void)({ const Value t99466 = get(T4_45898, NM(156), SITE(65142)); invoke(t99466, NM(178), SITE(65143), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t99467 = get(self, NM(2147), SITE(65144)); const Value t99468 = name_45905; const Value t99469 = element(t99467, t99468); const double t99470 = (num(t99469) + 1.0); put(t99467, t99468, Value(t99470)); t99470; });
return Value(true);
}
// function 18878
Value w6869(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_45903 = c.fn->held_()[0]; const Value e_45902 = c.fn->held_()[1]; const Value S37_45901 = c.fn->held_()[2]; const Value name_45905 = c.fn->held_()[3]; Box* over18_45909 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_45910 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_45904 = num(c.fn->held_()[6]); const double wild3_45911 = num(c.fn->held_()[7]); const Value moto2_45908 = c.fn->held_()[8]; const bool law_45906 = truthy(c.fn->held_()[9]);  Value o2_45918 = c[0]; 
(void)({ const Value t99474 = self; ({ const Value t99475[] = {o2_45918, k0_45903, e_45902, S37_45901}; invoke(t99474, NM(1415), SITE(65146), t99475, uint32_t(4)); }); });
(void)({ const Value t99476 = name_45905; set(o2_45918, NM(499), t99476, SITE(65147)); t99476; });
(void)({ const Value t99477 = over18_45909->v; set(o2_45918, NM(454), t99477, SITE(65148)); t99477; });
(void)({ const Value t99478 = free4_45910->v; set(o2_45918, NM(445), t99478, SITE(65149)); t99478; });
(void)({ const double t99479 = cap3_45904; set(o2_45918, NM(565), Value(t99479), SITE(65150)); t99479; });
(void)({ const double t99480 = wild3_45911; set(o2_45918, NM(1010), Value(t99480), SITE(65151)); t99480; });
(void)({ const bool t99481 = (!truthy(moto2_45908) && !law_45906); set(o2_45918, NM(2536), Value(t99481), SITE(65152)); t99481; });
return undefined;
}
// partner 21735
Value w7106(const Call& c) { Globals& G = *now_; (void)c;     Value t_47191 = c[0]; 
double b_47192 = (num(t_47191) * 3.4);
return made(SHAPE(1249), {Value((0.08 * num(({ const Value t103099[] = {Value(b_47192)}; call(G.sin2_668, undefined, t103099, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t103100[] = {Value(0.0), ({ const Value t103101[] = {Value(b_47192)}; call(G.sin2_668, undefined, t103101, uint32_t(1)); })}; call(G.max2_671, undefined, t103100, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t103102[] = {Value(0.0), Value((-num(({ const Value t103103[] = {Value(b_47192)}; call(G.sin2_668, undefined, t103103, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103102, uint32_t(2)); }))))})})});
}
// offer 21850
Value w7181(const Call& c) { (void)c;     Value t_47274 = c[0]; 
return made(SHAPE(1272), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// kind 22740
Value w7197(const Call& c) { Globals& G = *now_; (void)c;     Value b_47334 = c[0]; Value h4_47335 = c[1]; Value o_47336 = c[2]; 
return ({ Obj* t103366 = object(5); t103366->put(NM(31), element(G.BODY_709, b_47334)); copyInto(t103366, ({ Value t103367 = G.LEGS3_710; element(t103367, (truthy(get(element(G.HEAD_711, h4_47335), NM(732), SITE(69193))) ? TX(6191) : TX(6192))); })); copyInto(t103366, element(G.HEAD_711, h4_47335)); t103366->put(NM(370), Value(0.24)); copyInto(t103366, o_47336); Value{t103366}; });
}
// function 22842
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value __47382 = c[0]; Value i_47383 = c[1]; 
double x_47384 = ((-0.8) + (1.45 * num(({ const Value t103425[] = {Value(5.0), i_47383}; call(G.hash_29, undefined, t103425, uint32_t(2)); })))); double y_47385 = (0.42 + (0.58 * num(({ const Value t103426[] = {Value(6.0), i_47383}; call(G.hash_29, undefined, t103426, uint32_t(2)); })))); double r_47386 = (0.016 + (0.05 * Jpow(num(({ const Value t103427[] = {Value(7.0), i_47383}; call(G.hash_29, undefined, t103427, uint32_t(2)); })), 2.0)));
return glue({TX(2295), Value((x_47384 - r_47386)), TX(183), Value(y_47385), TX(1417), Value(r_47386), TX(183), Value(r_47386), TX(6193), Value((2.0 * r_47386)), TX(6194), Value(r_47386), TX(183), Value(r_47386), TX(6193), Value(((-2.0) * r_47386)), TX(6195)});
}
// function 24649
Value w7219(const Call& c) { (void)c;   const Value x_47460 = c.fn->held_()[0]; const Value k_47459 = c.fn->held_()[1]; const Value y_47461 = c.fn->held_()[2];  Value p_47462 = c[0]; 
return listed({add(x_47460, Value(((num(element(p_47462, 0.0)) - num(x_47460)) * num(k_47459)))), (less(element(p_47462, 1.0), Value(0.01), 0) ? element(p_47462, 1.0) : add(y_47461, Value(((num(element(p_47462, 1.0)) - num(y_47461)) * num(k_47459)))))});
}
// function 25367
Value w7237(const Call& c) { (void)c;     Value p_47520 = c[0]; 
return element(p_47520, 0.0);
}
// function 25882
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47733 = c[0]; Value q2_47734 = c[1]; 
return add(a2_47733, ({ const Value t104083[] = {q2_47734}; call(G.much_805, undefined, t104083, uint32_t(1)); }));
}
// most 26334
double f7345(bool wide4_47913, Value S37_47909) { 
return (f7346(S37_47909) ? 1.0 : (wide4_47913 ? 3.0 : 2.0));
}
// table 34284
Value w7676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48994 = c[0]; Value t109618 = c[1]; if (t109618.undef()) t109618 = Value(0.0); Value x_48995 = t109618; 
Value F6_48996 = ({ const Value t109620 = ({ const Value t109619 = get(self, NM(1508), SITE(74102)); truthy(t109619) ? t109619 : Value(array()); }); ({ const Value t109621[] = {Value(function(w7677, "", 1, {}, 2))}; invoke(t109620, NM(4), SITE(74103), t109621, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_48996, SITE(74104))) || ((!truthy(get(get(S37_48994, NM(857), SITE(74105)), NM(1115), SITE(74106))) && less(lengthOf(F6_48996, SITE(74107)), Value(2.0), 0)) && !truthy(get(self, NM(1661), SITE(74108)))))) {
return null;
}
Value t_48997 = element(({ const Value t109622 = F6_48996; ({ const Value t109623[] = {Value(function(w7678, "", 2, {x_48995}, 2))}; invoke(t109622, NM(21), SITE(74109), t109623, uint32_t(1)); }); }), 0.0);
(void)({ const Value t109624 = S37_48994; set(t_48997, NM(1752), t109624, SITE(74110)); t109624; });
return t_48997;
}
// ladder 34882
Value w7803(const Call& c) { Globals& G = *now_; (void)c;     Value K_49574 = c[0]; Value a2_49575 = c[1]; Value x_49576 = c[2]; Value y_49577 = c[3]; Value m3_49578 = c[4]; Value t_49579 = c[5]; 
Value P14_49580 = ({ const Value t110622[] = {K_49574, a2_49575, x_49576, y_49577, m3_49578}; call(G.pen2_997, undefined, t110622, uint32_t(5)); }); Value q2_49581 = ({ const Value t110623[] = {TX(1039)}; call(t_49579, undefined, t110623, uint32_t(1)); });
(void)({ const Value t110624 = P14_49580; ({ const Value t110625[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_49581, Value(0.05)}; invoke(t110624, NM(195), SITE(74851), t110625, uint32_t(3)); }); });
(void)({ const Value t110626 = P14_49580; ({ const Value t110627[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_49581, Value(0.05)}; invoke(t110626, NM(195), SITE(74852), t110627, uint32_t(3)); }); });
{ double i_49582 = 1.0;
for (; (i_49582 < 10.0); (i_49582 = (i_49582 + 1.0))) {
(void)({ const Value t110629 = P14_49580; ({ const Value t110630[] = {listed({listed({Value(((-0.5) + (i_49582 * 0.06))), Value((i_49582 * 0.32))}), listed({Value(((-0.2) + (i_49582 * 0.055))), Value((i_49582 * 0.32))})}), q2_49581}; invoke(t110629, NM(195), SITE(74853), t110630, uint32_t(2)); }); });
} }
return undefined;
}
// function 35178
Value w7836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_49820 = c.fn->held_()[0];  const Value t111172 = listOf(c[0]); Value k2_49836 = element(t111172, 0.0); 
Value K2_49837 = element(G.KIND5_1001, k2_49836);
return Value((((!truthy(({ const Value t111173 = get(self, NM(1276), SITE(75234)); ({ const Value t111174[] = {k2_49836}; invoke(t111173, NM(241), SITE(75235), t111174, uint32_t(1)); }); })) && (truthy(get(K2_49837, NM(957), SITE(75240))) ? (({ Value t111175 = get(st4_49820, NM(179), SITE(75236)); less(t111175, Value((equal(k2_49836, TX(6327)) ? 1.1 : 0.35)), 0); }) && less(get(st4_49820, NM(69), SITE(75237)), Value(0.1), 0)) : (less(get(st4_49820, NM(179), SITE(75238)), Value(0.5), 0) && less(get(st4_49820, NM(69), SITE(75239)), Value(0.3), 0)))) && ((!equal(k2_49836, TX(1680)) || less(get(st4_49820, NM(244), SITE(75241)), Value(0.25), 1)) || (less(get(st4_49820, NM(1324), SITE(75242)), Value(0.3), 0) && less(get(st4_49820, NM(1324), SITE(75243)), Value(0.05), 1)))) && ((!equal(k2_49836, TX(6005)) && !equal(k2_49836, TX(6328))) || less(get(st4_49820, NM(1324), SITE(75244)), Value(0.55), 1))));
}
// function 38230
Value w7946(const Call& c) { (void)c;     Value q2_50372 = c[0]; 
return ({ const Value t112488 = q2_50372; invoke(t112488, NM(1025), SITE(76166), nullptr, uint32_t(0)); });
}
// function 40659
Value w7951(const Call& c) { (void)c;     Value p_50381 = c[0]; Value q2_50382 = c[1]; Value from3_50383 = c[2]; Value to_50384 = c[3]; Value H5_50385 = c[4]; 
double n3_50386 = (num(lengthOf(q2_50382, SITE(76176))) - 1.0); Value h4_50387 = ({ const Value t112511 = H5_50385; truthy(t112511) ? t112511 : ({ const Value t112509 = ({ const Value t112507 = q2_50382; ({ const Value t112508[] = {Value(1.0)}; invoke(t112507, NM(187), SITE(76177), t112508, uint32_t(1)); }); }); ({ const Value t112510[] = {Value(function(w7952, "", 2, {q2_50382}, 2))}; invoke(t112509, NM(41), SITE(76178), t112510, uint32_t(1)); }); }); }); Value T4_50388 = Value(object());
for (Walk t112512(listed({TX(2288), TX(5395)})); t112512.next();) { Value k_50391 = t112512.now();
{
Value s2_50392 = ({ const Value t112513 = h4_50387; ({ const Value t112514[] = {Value(function(w7953, "", 2, {q2_50382, k_50391}, 2))}; invoke(t112513, NM(41), SITE(76179), t112514, uint32_t(1)); }); }); Value A3_50393 = listed({Value(0.0)}); Value B8_50394 = listed({Value(1.0)}); Value C3_50395 = listed({Value(1.0)}); Value R3_50396 = listed({Value((2.0 * num(element(s2_50392, 0.0))))});
{ double i_50400 = 1.0;
for (; (i_50400 < n3_50386); (i_50400 = (i_50400 + 1.0))) {
{
(void)({ const Value t112516 = A3_50393; ({ const Value t112517[] = {element(h4_50387, i_50400)}; invoke(t112516, NM(5), SITE(76180), t112517, uint32_t(1)); }); });
(void)({ const Value t112518 = B8_50394; ({ const Value t112519[] = {Value((2.0 * num(({ Value t112520 = element(h4_50387, (i_50400 - 1.0)); add(t112520, element(h4_50387, i_50400)); }))))}; invoke(t112518, NM(5), SITE(76181), t112519, uint32_t(1)); }); });
(void)({ const Value t112521 = C3_50395; ({ const Value t112522[] = {element(h4_50387, (i_50400 - 1.0))}; invoke(t112521, NM(5), SITE(76182), t112522, uint32_t(1)); }); });
(void)({ const Value t112523 = R3_50396; ({ const Value t112524[] = {Value((3.0 * ({ double t112527 = ({ Value t112525 = element(h4_50387, i_50400); (num(t112525) * num(element(s2_50392, (i_50400 - 1.0)))); }); (t112527 + ({ Value t112526 = element(h4_50387, (i_50400 - 1.0)); (num(t112526) * num(element(s2_50392, i_50400))); })); })))}; invoke(t112523, NM(5), SITE(76183), t112524, uint32_t(1)); }); });
}
} }
(void)({ const Value t112528 = A3_50393; ({ const Value t112529[] = {Value(1.0)}; invoke(t112528, NM(5), SITE(76184), t112529, uint32_t(1)); }); });
(void)({ const Value t112530 = B8_50394; ({ const Value t112531[] = {Value(1.0)}; invoke(t112530, NM(5), SITE(76185), t112531, uint32_t(1)); }); });
(void)({ const Value t112532 = C3_50395; ({ const Value t112533[] = {Value(0.0)}; invoke(t112532, NM(5), SITE(76186), t112533, uint32_t(1)); }); });
(void)({ const Value t112534 = R3_50396; ({ const Value t112535[] = {Value((2.0 * num(element(s2_50392, (n3_50386 - 1.0)))))}; invoke(t112534, NM(5), SITE(76187), t112535, uint32_t(1)); }); });
if ((n3_50386 == 1.0)) {
{
(void)({ const Value t112536 = listed({element(s2_50392, 0.0), element(s2_50392, 0.0)}); put(T4_50388, k_50391, t112536); t112536; });
continue;
}
}
if ((n3_50386 > 1.0)) {
{ double i_50401 = 1.0;
for (; (i_50401 <= n3_50386); (i_50401 = (i_50401 + 1.0))) {
{
double w_50402 = ({ Value t112538 = element(A3_50393, i_50401); (num(t112538) / num(element(B8_50394, (i_50401 - 1.0)))); });
(void)({ const Value t112539 = B8_50394; const Value t112540 = Value(i_50401); const Value t112541 = element(t112539, t112540); const double t112542 = (num(t112541) - (w_50402 * num(element(C3_50395, (i_50401 - 1.0))))); put(t112539, t112540, Value(t112542)); t112542; });
(void)({ const Value t112543 = R3_50396; const Value t112544 = Value(i_50401); const Value t112545 = element(t112543, t112544); const double t112546 = (num(t112545) - (w_50402 * num(element(R3_50396, (i_50401 - 1.0))))); put(t112543, t112544, Value(t112546)); t112546; });
}
} }
}
Value t_50397 = ({ const Value t112547 = Value(array()); put(T4_50388, k_50391, t112547); t112547; });
(void)({ const double t112549 = ({ Value t112548 = element(R3_50396, n3_50386); (num(t112548) / num(element(B8_50394, n3_50386))); }); put(t_50397, Value(n3_50386), Value(t112549)); t112549; });
{ double i_50403 = (n3_50386 - 1.0);
for (; (i_50403 >= 0.0); (i_50403 = (i_50403 - 1.0))) {
(void)({ double t112555 = i_50403; ({ const double t112554 = ({ double t112553 = ({ Value t112552 = element(R3_50396, i_50403); (num(t112552) - ({ Value t112551 = element(C3_50395, i_50403); (num(t112551) * num(element(t_50397, (i_50403 + 1.0)))); })); }); (t112553 / num(element(B8_50394, i_50403))); }); put(t_50397, Value(t112555), Value(t112554)); t112554; }); });
} }
}
}
{ Value i_50404 = from3_50383;
for (; less(i_50404, to_50384, 0); (i_50404 = Value((num(i_50404) + 1.0)))) {
{
Value a2_50405 = element(q2_50382, i_50404); Value b_50406 = element(q2_50382, add(i_50404, Value(1.0))); double d_50407 = (num(element(h4_50387, i_50404)) / 3.0);
(void)({ const Value t112557 = p_50381; ({ const Value t112558[] = {({ Value t112560 = get(a2_50405, NM(0), SITE(76188)); add(t112560, Value((num(({ Value t112559 = get(T4_50388, NM(0), SITE(76189)); element(t112559, i_50404); })) * d_50407))); }), ({ Value t112562 = get(a2_50405, NM(33), SITE(76190)); add(t112562, Value((num(({ Value t112561 = get(T4_50388, NM(33), SITE(76191)); element(t112561, i_50404); })) * d_50407))); }), Value(({ Value t112564 = get(b_50406, NM(0), SITE(76192)); (num(t112564) - (num(({ Value t112563 = get(T4_50388, NM(0), SITE(76193)); element(t112563, add(i_50404, Value(1.0))); })) * d_50407)); })), Value(({ Value t112566 = get(b_50406, NM(33), SITE(76194)); (num(t112566) - (num(({ Value t112565 = get(T4_50388, NM(33), SITE(76195)); element(t112565, add(i_50404, Value(1.0))); })) * d_50407)); })), get(b_50406, NM(0), SITE(76196)), get(b_50406, NM(33), SITE(76197))}; invoke(t112557, NM(334), SITE(76198), t112558, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 43380
Value w8074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value area5_50799 = c.fn->held_()[3]; const Value w_50791 = c.fn->held_()[4]; const Value free4_50801 = c.fn->held_()[5]; const Value N8_50794 = c.fn->held_()[6]; const bool fresh4_50811 = truthy(c.fn->held_()[7]); const Value D9_50813 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50886 = c[0]; 
bool wide5_50887 = ({ Value t113505 = ({ const Value t113504[] = {Value(0.0)}; call(h4_50886, undefined, t113504, uint32_t(1)); }); less(t113505, Value((equal(get(self, NM(1), SITE(76849)), TX(634)) ? 0.5 : 0.32)), 0); }); double l_50888 = (wide5_50887 ? (4.0 + (16.0 * Jpow(num(({ const Value t113506[] = {Value(1.0)}; call(h4_50886, undefined, t113506, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t113507[] = {Value(1.0)}; call(h4_50886, undefined, t113507, uint32_t(1)); })), 1.5)))); double X_50889 = (S03_50793 + ({ Value t113509 = ({ const Value t113508[] = {Value(2.0)}; call(h4_50886, undefined, t113508, uint32_t(1)); }); (num(t113509) * G.CELL7_1145); })); double c2_50890 = f8069(Value(X_50889), ({ const Value t113510[] = {Value(3.0)}; call(h4_50886, undefined, t113510, uint32_t(1)); }), w_50791);
if (!truthy(f8071(Value((X_50889 - 3.0)), Value(((X_50889 + l_50888) + 3.0)), free4_50801, N8_50794))) {
return undefined;
}
double u_50891 = (wide5_50887 ? 1.72 : (0.45 + (0.5 * num(({ const Value t113511[] = {Value(4.0)}; call(h4_50886, undefined, t113511, uint32_t(1)); }))))); double o_50892 = (wide5_50887 ? c2_50890 : (c2_50890 + ({ double t113515 = ({ double t113513 = (less(({ const Value t113512[] = {Value(5.0)}; call(h4_50886, undefined, t113512, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113513 * G.TRACK_60); }); (t113515 * (0.7 + (0.5 * num(({ const Value t113514[] = {Value(6.0)}; call(h4_50886, undefined, t113514, uint32_t(1)); }))))); }))); Value f3_50893 = f8070(({ const Value t113516[] = {Value(7.0)}; call(h4_50886, undefined, t113516, uint32_t(1)); }), fresh4_50811, D9_50813); double k_50894 = ({ double t113518 = (num(({ const Value t113517[] = {Value(8.0)}; call(h4_50886, undefined, t113517, uint32_t(1)); })) - 0.5); (t113518 * ((equal(get(self, NM(1), SITE(76850)), TX(634)) || equal(get(self, NM(1), SITE(76851)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t113522 = listed({listed({Value(X_50889), Value((o_50892 - u_50891))}), listed({Value((X_50889 + l_50888)), Value(((o_50892 - u_50891) + (k_50894 * 0.2)))}), listed({Value(((X_50889 + l_50888) + k_50894)), Value((o_50892 + u_50891))}), listed({Value((X_50889 + k_50894)), Value(((o_50892 + u_50891) - (k_50894 * 0.3)))})}); f8059(t113522, f3_50893, made(SHAPE(1382), {Value(((less(f3_50893, Value(0.8), 0) && less(({ const Value t113519[] = {Value(11.0)}; call(h4_50886, undefined, t113519, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t113520[] = {Value(9.0)}; call(h4_50886, undefined, t113520, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_50890 == 0.0) && less(f3_50893, Value(1.0), 0)) && (l_50888 > 2.0)) && less(({ const Value t113521[] = {Value(10.0)}; call(h4_50886, undefined, t113521, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out7_50790); });
return undefined;
}
// function 43515
Value w8095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51026 = c.fn->held_()[0]; const Value dirt2_51033 = c.fn->held_()[1]; const Value area5_51029 = c.fn->held_()[2]; const Value j_51025 = c.fn->held_()[3];  Value h4_51035 = c[0]; 
Value X_51036 = add(S03_51026, Value(({ Value t113778 = ({ const Value t113777[] = {Value(0.0)}; call(h4_51035, undefined, t113777, uint32_t(1)); }); (num(t113778) * G.CELL7_1145); }))); double l_51037 = (5.0 + (14.0 * num(({ const Value t113779[] = {Value(1.0)}; call(h4_51035, undefined, t113779, uint32_t(1)); })))); Value o_51038 = ({ Value t113781 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113781, double(i32((num(({ const Value t113780[] = {Value(2.0)}; call(h4_51035, undefined, t113780, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t113784 = ({ const Value t113782[] = {X_51036}; call(dirt2_51033, undefined, t113782, uint32_t(1)); }); !truthy(t113784) ? t113784 : ({ const Value t113783[] = {add(X_51036, Value(l_51037))}; call(dirt2_51033, undefined, t113783, uint32_t(1)); }); }))) {
(void)({ const Value t113785[] = {({ const Value t113786 = self; ({ const Value t113787[] = {add(X_51036, Value((l_51037 / 2.0))), o_51038, Value((0.45 + (0.5 * num(({ const Value t113788[] = {Value(3.0)}; call(h4_51035, undefined, t113788, uint32_t(1)); }))))), Value((l_51037 / 1.6)), ({ double t113791 = (num(j_51025) * 3.0); add(Value(t113791), ({ const Value t113789[] = {Value((num(({ const Value t113790[] = {Value(4.0)}; call(h4_51035, undefined, t113790, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113789, uint32_t(1)); })); })}; invoke(t113786, NM(1701), SITE(76903), t113787, uint32_t(5)); }); }), Value((less(({ const Value t113792[] = {Value(5.0)}; call(h4_51035, undefined, t113792, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(184), {Value(3.0)})}; call(area5_51029, undefined, t113785, uint32_t(3)); });
}
return undefined;
}
// med 44468
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51312 = c[0]; Value seed2_51313 = c[1]; Value r_51314 = c[2]; 
Value l_51315 = Value(array()); double foot7_51316 = 0.07; double n3_51317 = (2.0 + double(i32((num(call(r_51314, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_51318 = double(i32((num(call(r_51314, undefined, nullptr, uint32_t(0))) * n3_51317)) | i32(0.0));
(void)({ const Value t114189[] = {l_51315, r_51314, Value((num(W6_51312) * 0.08)), Value((num(W6_51312) * 0.92)), Value(foot7_51316), ({ const Value t114190[] = {Value(0.12), Value(0.2)}; call(r_51314, undefined, t114190, uint32_t(2)); }), Value((std::ceil((num(W6_51312) * 6.0)) + 3.0))}; call(G.bank2_1206, undefined, t114189, uint32_t(7)); });
{ double i_51319 = 0.0;
for (; (i_51319 < n3_51317); (i_51319 = (i_51319 + 1.0))) {
{
double at11_51320 = (num(W6_51312) * (0.17 + ((0.66 * num(({ double t114193 = i_51319; add(Value(t114193), ({ const Value t114192[] = {Value(0.15), Value(0.85)}; call(r_51314, undefined, t114192, uint32_t(2)); })); }))) / n3_51317))); Value t_51321 = ((i_51319 == top2_51318) ? ({ const Value t114194[] = {Value(0.54), Value(0.69)}; call(r_51314, undefined, t114194, uint32_t(2)); }) : ({ const Value t114195[] = {Value(0.25), Value(0.5)}; call(r_51314, undefined, t114195, uint32_t(2)); })); double wa_51322 = ({ double t114197 = ((num(W6_51312) * num(({ const Value t114196[] = {Value(0.13), Value(0.24)}; call(r_51314, undefined, t114196, uint32_t(2)); }))) * std::sqrt((2.6 / n3_51317))); double t114198 = (num(W6_51312) * 0.28); Jmin(Jmin(t114197, t114198), (num(t_51321) * 2.2)); });
(void)({ Value t114203 = ({ const Value t114199[] = {W6_51312, Value(at11_51320), Value(wa_51322)}; call(G.within_1205, undefined, t114199, uint32_t(3)); }); Value t114204 = ({ const Value t114200[] = {Value(1.4), Value(2.3)}; call(r_51314, undefined, t114200, uint32_t(2)); }); Value t114205 = ({ const Value t114201[] = {Value((-0.25)), Value(0.04)}; call(r_51314, undefined, t114201, uint32_t(2)); }); f1770(l_51315, r_51314, t114203, Value(foot7_51316), t_51321, wa_51322, t114204, t114205, ({ const Value t114202[] = {Value((-0.05)), Value(0.08)}; call(r_51314, undefined, t114202, uint32_t(2)); })); });
}
} }
return listed({l_51315, made(SHAPE(1392), {Value(3.0), Value(6.0), Value(foot7_51316), Value(1.15)}), made(SHAPE(1391), {Value(foot7_51316), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 44606
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51448 = c.fn->held_()[0]; const Value ph_51445 = c.fn->held_()[1]; const Value C3_51449 = c.fn->held_()[2]; const Value P14_51447 = c.fn->held_()[3]; const double turn4_51450 = num(c.fn->held_()[4]); const Value W6_51443 = c.fn->held_()[5];  Value x_51452 = c[0]; Value y_51453 = c[1]; 
Value m3_51454 = ({ const Value t114406[] = {add(Value((num(x_51452) * 0.4)), s2_51448), Value(({ double t114407 = (num(y_51453) * 0.4); (t114407 + (num(ph_51445) * 0.01)); }))}; call(G.fb_1196, undefined, t114406, uint32_t(2)); }); Value f3_51455 = ({ const Value t114408[] = {Value((num(x_51452) * 1.3)), add(Value((num(y_51453) * 1.3)), s2_51448)}; call(G.fb_1196, undefined, t114408, uint32_t(2)); }); Value f22_51456 = ({ const Value t114409[] = {Value((num(x_51452) * 3.2)), add(Value((num(y_51453) * 3.2)), s2_51448)}; call(G.fb_1196, undefined, t114409, uint32_t(2)); });
Value X_51457 = add(x_51452, Value((0.03 * num(m3_51454)))); Value Y_51458 = add(y_51453, Value((0.015 * num(f3_51455))));
for (Walk t114410(C3_51449); t114410.next();) { const Value t114411 = listOf(t114410.now()); Value cx_51462 = element(t114411, 0.0); Value cy_51463 = element(t114411, 1.0); Value k_51464 = element(t114411, 2.0);
{
double dx_51465 = (num(X_51457) - num(cx_51462)); double dy_51466 = ((num(Y_51458) - num(cy_51463)) * 1.1); double d2_51467 = (((dx_51465 * dx_51465) + (dy_51466 * dy_51466)) / (((num(P14_51447) * num(P14_51447)) * 0.1) * num(k_51464)));
if ((d2_51467 < 6.0)) {
{
double a2_51468 = (((-turn4_51450) * num(k_51464)) * std::exp((-d2_51467))); double ca_51469 = std::cos(a2_51468); double sa_51470 = std::sin(a2_51468);
(void)(X_51457 = Value((num(add(cx_51462, Value((dx_51465 * ca_51469)))) - (dy_51466 * sa_51470))));
(void)(Y_51458 = add(cy_51463, Value((((dx_51465 * sa_51470) + (dy_51466 * ca_51469)) / 1.1))));
}
}
}
}
Value e_51459 = ({ const Value t114412[] = {Value(({ double t114413 = Jmin(num(x_51452), (num(W6_51443) - num(x_51452))); (t114413 / (num(W6_51443) * 0.2)); }))}; call(G.clamp_25, undefined, t114412, uint32_t(1)); }); double d_51460 = ({ double t114416 = ({ double t114415 = (({ double t114414 = (0.54 + (0.05 * num(m3_51454))); (t114414 - num(Y_51458)); }) * 5.0); (t114415 + (0.35 * num(f3_51455))); }); (t114416 + (0.2 * num(f22_51456))); }); double b_51461 = ({ double t114417 = (0.2 + (0.08 * num(m3_51454))); (t114417 + (0.03 * num(f3_51455))); });
(void)(G.A_1198 = Value(({ double t114424 = ({ double t114422 = ({ Value t114420 = ({ const Value t114418[] = {Value(d_51460), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t114418, uint32_t(3)); }); (num(t114420) * num(({ const Value t114419[] = {y_51453, Value((b_51461 - 0.07)), Value((b_51461 + 0.09))}; call(G.ease_28, undefined, t114419, uint32_t(3)); }))); }); (t114422 * num(({ const Value t114421[] = {e_51459}; call(G.S4_1187, undefined, t114421, uint32_t(1)); }))); }); (t114424 * num(({ const Value t114423[] = {Value((0.95 + (0.5 * num(m3_51454))))}; call(G.clamp_25, undefined, t114423, uint32_t(1)); }))); })));
(void)(G.H2_1199 = Value(({ double t114428 = ({ double t114426 = (0.1 * num(({ const Value t114425[] = {Value(d_51460), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t114425, uint32_t(3)); }))); (t114426 + (0.02 * num(f3_51455))); }); (t114428 + (0.012 * num(({ const Value t114427[] = {Value((num(x_51452) * 0.8)), Value((num(y_51453) * 0.8))}; call(G.wo_1197, undefined, t114427, uint32_t(2)); })))); })));
(void)(G.O_1200 = ({ const Value t114429[] = {Value(({ double t114431 = (0.62 - (1.0 * (num(y_51453) - 0.2))); (t114431 + (0.22 * num(({ const Value t114430[] = {Value(d_51460), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t114430, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t114429, uint32_t(1)); }));
return undefined;
}
// make6 45432
Value w8208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_51855 = c.fn->held_()[0]; const Value cw_51856 = c.fn->held_()[1]; const Value ch2_51857 = c.fn->held_()[2]; const Value seed2_51858 = c.fn->held_()[3]; const Value p_51859 = c.fn->held_()[4];  Value key8_51866 = c[0]; Value ph_51867 = c[1]; 
Value q3_51868 = made(SHAPE(1406), {key8_51866, kind3_51855, cw_51856, ch2_51857, seed2_51858, p_51859, null, null, ph_51867, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t114991 = G.LOOK5_1247; element(t114991, element(G.KIN2_1248, kind3_51855)); })});
(void)({ const Value t114992 = get(self, NM(413), SITE(77249)); ({ const Value t114993[] = {key8_51866, q3_51868}; invoke(t114992, NM(150), SITE(77250), t114993, uint32_t(2)); }); });
return q3_51868;
}
// state 46580
Value w8266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52157 = c[0]; 
return made(SHAPE(1419), {({ const Value t116096[] = {Value(({ Value t116098 = get(o_52157, NM(1187), SITE(78366)); Jmax(num(t116098), (0.95 * num(({ const Value t116097[] = {get(o_52157, NM(1307), SITE(78367)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t116097, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t116096, uint32_t(1)); }), Value(({ Value t116099 = get(o_52157, NM(69), SITE(78368)); (num(t116099) * (1.0 - num(get(o_52157, NM(856), SITE(78369))))); })), Value(({ Value t116100 = get(o_52157, NM(69), SITE(78370)); (num(t116100) * num(get(o_52157, NM(856), SITE(78371)))); })), Value(less(get(o_52157, NM(70), SITE(78372)), Value(3.0), 0))});
}
// broken 46667
Value w8274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52213 = c[0]; Value col_52214 = c[1]; Value y_52215 = c[2]; 
(void)({ const Value t116257 = c2_52213; invoke(t116257, NM(132), SITE(78539), nullptr, uint32_t(0)); });
(void)({ const Value t116258 = c2_52213; ({ const Value t116259[] = {Value(0.0), y_52215}; invoke(t116258, NM(139), SITE(78540), t116259, uint32_t(2)); }); });
(void)({ const Value t116260 = c2_52213; ({ const Value t116261[] = {Value(0.0), Value((num(y_52215) - 0.8))}; invoke(t116260, NM(138), SITE(78541), t116261, uint32_t(2)); }); });
(void)({ const Value t116262 = c2_52213; ({ const Value t116263[] = {Value(0.0), Value((num(y_52215) - 0.9)), Value(0.08), Value((num(y_52215) - 0.9))}; invoke(t116262, NM(322), SITE(78542), t116263, uint32_t(4)); }); });
(void)({ const Value t116264 = c2_52213; invoke(t116264, NM(136), SITE(78543), nullptr, uint32_t(0)); });
(void)({ const Value t116265 = c2_52213; invoke(t116265, NM(132), SITE(78544), nullptr, uint32_t(0)); });
(void)({ const Value t116266 = c2_52213; ({ const Value t116267[] = {Value(0.0), y_52215}; invoke(t116266, NM(139), SITE(78545), t116267, uint32_t(2)); }); });
(void)({ const Value t116268 = c2_52213; ({ const Value t116269[] = {Value((-0.3)), add(y_52215, Value(0.05)), Value((-0.52)), add(y_52215, Value(0.42))}; invoke(t116268, NM(322), SITE(78546), t116269, uint32_t(4)); }); });
(void)({ const Value t116270 = c2_52213; ({ const Value t116271[] = {Value((-0.34)), add(y_52215, Value(0.3))}; invoke(t116270, NM(138), SITE(78547), t116271, uint32_t(2)); }); });
(void)({ const Value t116272 = c2_52213; ({ const Value t116273[] = {Value((-0.2)), add(y_52215, Value(0.5))}; invoke(t116272, NM(138), SITE(78548), t116273, uint32_t(2)); }); });
(void)({ const Value t116274 = c2_52213; ({ const Value t116275[] = {Value(0.0), add(y_52215, Value(0.28))}; invoke(t116274, NM(138), SITE(78549), t116275, uint32_t(2)); }); });
(void)({ const Value t116276 = c2_52213; ({ const Value t116277[] = {Value(0.2), add(y_52215, Value(0.5))}; invoke(t116276, NM(138), SITE(78550), t116277, uint32_t(2)); }); });
(void)({ const Value t116278 = c2_52213; ({ const Value t116279[] = {Value(0.34), add(y_52215, Value(0.3))}; invoke(t116278, NM(138), SITE(78551), t116279, uint32_t(2)); }); });
(void)({ const Value t116280 = c2_52213; ({ const Value t116281[] = {Value(0.52), add(y_52215, Value(0.42))}; invoke(t116280, NM(138), SITE(78552), t116281, uint32_t(2)); }); });
(void)({ const Value t116282 = c2_52213; ({ const Value t116283[] = {Value(0.3), add(y_52215, Value(0.05)), Value(0.0), y_52215}; invoke(t116282, NM(322), SITE(78553), t116283, uint32_t(4)); }); });
(void)({ const Value t116284 = c2_52213; invoke(t116284, NM(137), SITE(78554), nullptr, uint32_t(0)); });
(void)({ const Value t116285 = col_52214; set(c2_52213, NM(49), t116285, SITE(78555)); t116285; });
(void)({ const Value t116286 = c2_52213; invoke(t116286, NM(134), SITE(78556), nullptr, uint32_t(0)); });
(void)({ const Value t116287 = c2_52213; invoke(t116287, NM(136), SITE(78557), nullptr, uint32_t(0)); });
return undefined;
}
// hat 46688
Value w8275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52216 = c[0]; Value e_52217 = c[1]; Value c2_52218 = c[2]; Value P14_52219 = c[3]; Value t_52220 = c[4]; 
(void)({ const Value t116288 = c2_52218; ({ const Value t116289[] = {Value(0.0), Value(0.16)}; invoke(t116288, NM(153), SITE(78558), t116289, uint32_t(2)); }); });
(void)({ const Value t116290 = c2_52218; ({ const Value t116291[] = {Value(({ double t116292 = ((-num(t_52220)) * 7.0); (t116292 * Jsign(num(get(e_52217, NM(2713), SITE(78559))))); }))}; invoke(t116290, NM(526), SITE(78560), t116291, uint32_t(1)); }); });
(void)({ const Value t116294 = ({ const Value t116293[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_52219, undefined, t116293, uint32_t(1)); }); set(c2_52218, NM(49), t116294, SITE(78561)); t116294; });
(void)({ const Value t116295 = c2_52218; invoke(t116295, NM(132), SITE(78562), nullptr, uint32_t(0)); });
(void)({ const Value t116296 = c2_52218; ({ const Value t116297[] = {Value((-0.25)), Value((-0.05))}; invoke(t116296, NM(139), SITE(78563), t116297, uint32_t(2)); }); });
(void)({ const Value t116298 = c2_52218; ({ const Value t116299[] = {Value(0.25), Value((-0.05))}; invoke(t116298, NM(138), SITE(78564), t116299, uint32_t(2)); }); });
(void)({ const Value t116300 = c2_52218; ({ const Value t116301[] = {Value(0.13), Value((-0.02))}; invoke(t116300, NM(138), SITE(78565), t116301, uint32_t(2)); }); });
(void)({ const Value t116302 = c2_52218; ({ const Value t116303[] = {Value(0.1), Value(0.15)}; invoke(t116302, NM(138), SITE(78566), t116303, uint32_t(2)); }); });
(void)({ const Value t116304 = c2_52218; ({ const Value t116305[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t116304, NM(322), SITE(78567), t116305, uint32_t(4)); }); });
(void)({ const Value t116306 = c2_52218; ({ const Value t116307[] = {Value((-0.13)), Value((-0.02))}; invoke(t116306, NM(138), SITE(78568), t116307, uint32_t(2)); }); });
(void)({ const Value t116308 = c2_52218; invoke(t116308, NM(137), SITE(78569), nullptr, uint32_t(0)); });
(void)({ const Value t116309 = c2_52218; invoke(t116309, NM(134), SITE(78570), nullptr, uint32_t(0)); });
(void)({ const Value t116310 = c2_52218; invoke(t116310, NM(136), SITE(78571), nullptr, uint32_t(0)); });
return undefined;
}
// function 47063
Value w8303(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52321 = c.fn->held_()[0]; const Value here3_52322 = c.fn->held_()[1]; const Value L2_52323 = c.fn->held_()[2]; const Value st4_52329 = c.fn->held_()[3]; const Value P14_52326 = c.fn->held_()[4]; const Value h4_52328 = c.fn->held_()[5];   
(void)({ const Value t116856 = c2_52321; invoke(t116856, NM(132), SITE(78933), nullptr, uint32_t(0)); });
(void)({ const Value t116857 = c2_52321; ({ const Value t116858[] = {Value(0.0), Value(0.7)}; invoke(t116857, NM(139), SITE(78934), t116858, uint32_t(2)); }); });
(void)({ const Value t116859 = c2_52321; ({ const Value t116860[] = {Value(0.0), Value(2.3)}; invoke(t116859, NM(138), SITE(78935), t116860, uint32_t(2)); }); });
(void)({ const Value t116861 = c2_52321; invoke(t116861, NM(136), SITE(78936), nullptr, uint32_t(0)); });
{
double F6_52361 = ({ Value t116865 = ({ const Value t116862[] = {get(here3_52322, NM(463), SITE(78937)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t116862, uint32_t(3)); }); Value t116866 = ({ const Value t116863[] = {get(L2_52323, NM(179), SITE(78938)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t116863, uint32_t(3)); }); Jmax(Jmax(num(t116865), num(t116866)), num(({ const Value t116864[] = {st4_52329, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t116864, uint32_t(3)); }))); });
(void)({ const Value t116867 = c2_52321; ({ const Value t116868[] = {Value(0.0), Value((1.9 - (0.45 * F6_52361)))}; invoke(t116867, NM(153), SITE(78939), t116868, uint32_t(2)); }); });
(void)({ const Value t116869[] = {c2_52321, ({ const Value t116870[] = {Value(1.2), Value(0.15), Value(F6_52361)}; call(G.mix_26, undefined, t116870, uint32_t(3)); }), ({ const Value t116871[] = {Value(0.5), Value(1.05), Value(F6_52361)}; call(G.mix_26, undefined, t116871, uint32_t(3)); })}; call(G.awning_1291, undefined, t116869, uint32_t(3)); });
(void)({ const Value t116874 = ({ const Value t116872[] = {(less(({ const Value t116873[] = {Value(4.0)}; call(h4_52328, undefined, t116873, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52326, undefined, t116872, uint32_t(1)); }); set(c2_52321, NM(49), t116874, SITE(78940)); t116874; });
(void)({ const Value t116875 = c2_52321; invoke(t116875, NM(134), SITE(78941), nullptr, uint32_t(0)); });
(void)({ const Value t116876 = c2_52321; invoke(t116876, NM(136), SITE(78942), nullptr, uint32_t(0)); });
}
return undefined;
}
// drops 48201
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53171 = c[0]; Value A3_53172 = c[1]; 
const Value t118620 = K_53171; needObject(t118620); Value c2_53173 = get(t118620, NM(99), SITE(80484)); Value box10_53174 = get(t118620, NM(204), SITE(80485)); Value t118621 = get(t118620, NM(32), SITE(80486)); if (t118621.undef()) t118621 = get(box10_53174, NM(32), SITE(80487)); Value w_53175 = t118621; Value css11_53176 = get(t118620, NM(188), SITE(80488)); Value mixc12_53177 = get(t118620, NM(189), SITE(80489)); Value L2_53178 = get(t118620, NM(190), SITE(80490)); Value here3_53179 = get(t118620, NM(91), SITE(80491)); Value f3_53180 = get(t118620, NM(154), SITE(80492)); Value dz_53181 = get(t118620, NM(249), SITE(80493)); Value vel_53182 = get(t118620, NM(1373), SITE(80494)); Value WHITE30_53183 = get(t118620, NM(992), SITE(80495)); Value LAMP6_53184 = get(t118620, NM(1293), SITE(80496)); Value PX_53185 = get(t118620, NM(260), SITE(80497)); Value PY_53186 = get(t118620, NM(261), SITE(80498)); Value world_53187 = get(t118620, NM(90), SITE(80499)); Value time_53188 = get(t118620, NM(94), SITE(80500)); Value v_53189 = get(t118620, NM(141), SITE(80501)); Value r_53190 = get(here3_53179, NM(69), SITE(80502)); Value q2_53191 = get(here3_53179, NM(856), SITE(80503)); Value W__53192 = get(box10_53174, NM(32), SITE(80504)); Value H5_53193 = get(box10_53174, NM(155), SITE(80505)); double big3_53194 = ({ double t118622 = std::sqrt(((num(W__53192) * num(H5_53193)) / 100000.0)); (t118622 * num(get(self, NM(863), SITE(80506)))); });
(void)({ w_53175; undefined; });
(void)({ v_53189; undefined; });
Value own8_53195 = ({ const Value t118623 = get(get(K_53171, NM(92), SITE(80507)), NM(141), SITE(80508)); truthy(t118623) ? t118623 : Value(0.0); }); Value speed_53196 = ({ Value t118626 = ({ const Value t118624 = self; ({ const Value t118625[] = {own8_53195}; invoke(t118624, NM(1094), SITE(80509), t118625, uint32_t(1)); }); }); add(t118626, get(here3_53179, NM(237), SITE(80510))); }); double climb_53197 = (num(own8_53195) * num(({ const Value t118627 = get(here3_53179, NM(364), SITE(80511)); truthy(t118627) ? t118627 : Value(0.0); }))); Value sky2_53198 = ({ const Value t118628 = self; ({ const Value t118629[] = {K_53171}; invoke(t118628, NM(2740), SITE(80512), t118629, uint32_t(1)); }); });
(void)({ vel_53182; undefined; });
(void)({ W__53192; undefined; });
if (less(q2_53191, Value(0.97), 0)) {
{
double a2_53202 = (num(r_53190) * (1.0 - num(q2_53191))); double fall2_53203 = 8.5; Value expo_53204 = ({ const Value t118632 = ({ const Value t118630[] = {Value((1.15 * num(({ const Value t118631 = get(self, NM(925), SITE(80513)); truthy(t118631) ? t118631 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t118630, uint32_t(3)); }); set(self, NM(2741), t118632, SITE(80514)); t118632; });
for (Walk t118633(listed({listed({Value(((40.0 + (200.0 * a2_53202)) * big3_53194)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_53202)) * big3_53194) * num(({ const Value t118635[] = {Value(a2_53202), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t118635, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_53202))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_53202)) * big3_53194) * num(({ const Value t118636[] = {Value(a2_53202), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t118636, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_53202))), Value(1.3)})})); t118633.next();) { const Value t118634 = listOf(t118633.now()); Value n4_53207 = element(t118634, 0.0); Value z0_53208 = element(t118634, 1.0); Value z1_53209 = element(t118634, 2.0); Value al_53210 = element(t118634, 3.0); Value lw_53211 = element(t118634, 4.0);
{
(void)({ const Value t118637 = c2_53173; invoke(t118637, NM(132), SITE(80515), nullptr, uint32_t(0)); });
double N8_53212 = Jround((num(n4_53207) * num(({ const Value t118638 = sky2_53198; ({ const Value t118639[] = {Value((num(add(z0_53208, z1_53209)) / 2.0))}; invoke(t118638, NM(1577), SITE(80516), t118639, uint32_t(1)); }); }))));
{ double i_53213 = 0.0;
for (; (i_53213 < N8_53212); (i_53213 = (i_53213 + 1.0))) {
{
double k_53214 = (0.78 + (0.44 * num(({ const Value t118641[] = {Value(14.0), Value(i_53213), z0_53208}; call(G.hash_29, undefined, t118641, uint32_t(3)); })))); Value p_53215 = ({ const Value t118642 = sky2_53198; ({ const Value t118643[] = {add(z0_53208, Value(({ double t118645 = (num(z1_53209) - num(z0_53208)); (t118645 * num(({ const Value t118644[] = {Value(12.0), Value(i_53213), z0_53208}; call(G.hash_29, undefined, t118644, uint32_t(3)); }))); }))), ({ const Value t118646[] = {Value(13.0), Value(i_53213), z0_53208}; call(G.hash_29, undefined, t118646, uint32_t(3)); }), add(Value((i_53213 * 200.0)), z0_53208), Value(k_53214), Value(0.0), Value(0.0)}; invoke(t118642, NM(6), SITE(80517), t118643, uint32_t(6)); }); });
if (!truthy(p_53215)) {
continue;
}
double dx_53216 = ({ double t118647 = (num(speed_53196) * num(expo_53204)); (t118647 * num(get(p_53215, NM(191), SITE(80518)))); }); double dy_53217 = ({ double t118648 = (((fall2_53203 * k_53214) + climb_53197) * num(expo_53204)); (t118648 * num(get(p_53215, NM(191), SITE(80519)))); }); Value q3_53218 = ({ const Value t118649[] = {Value(dx_53216), Value(dy_53217), Value(84.0)}; call(G.cut_1295, undefined, t118649, uint32_t(3)); });
(void)({ const Value t118650 = c2_53173; ({ const Value t118651[] = {get(p_53215, NM(0), SITE(80520)), get(p_53215, NM(33), SITE(80521))}; invoke(t118650, NM(139), SITE(80522), t118651, uint32_t(2)); }); });
(void)({ const Value t118652 = c2_53173; ({ const Value t118653[] = {({ Value t118654 = get(p_53215, NM(0), SITE(80523)); add(t118654, Value((dx_53216 * num(q3_53218)))); }), Value(({ Value t118655 = get(p_53215, NM(33), SITE(80524)); (num(t118655) - (dy_53217 * num(q3_53218))); }))}; invoke(t118652, NM(138), SITE(80525), t118653, uint32_t(2)); }); });
}
} }
(void)({ const Value t118658 = ({ const Value t118656[] = {({ const Value t118657[] = {get(L2_53178, NM(195), SITE(80526)), WHITE30_53183, Value(0.4)}; call(mixc12_53177, undefined, t118657, uint32_t(3)); }), Value((num(al_53210) * (0.65 + (0.5 * a2_53202))))}; call(css11_53176, undefined, t118656, uint32_t(2)); }); set(c2_53173, NM(131), t118658, SITE(80527)); t118658; });
(void)({ const Value t118659 = lw_53211; set(c2_53173, NM(135), t118659, SITE(80528)); t118659; });
(void)({ const Value t118660 = c2_53173; invoke(t118660, NM(136), SITE(80529), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_53172, NM(218), SITE(80530)), Value(0.02), 1) && less(get(L2_53178, NM(179), SITE(80531)), Value(0.02), 1))) {
{
double n4_53219 = Jround((230.0 * a2_53202)); Value X_53220 = ({ Value t118661 = get(K_53171, NM(815), SITE(80532)); add(t118661, Value((num(get(A3_53172, NM(11), SITE(80533))) * 0.5))); }); double G14_53221 = 22.0; double U2_53222 = 3.2;
(void)({ const Value t118662 = c2_53173; invoke(t118662, NM(132), SITE(80534), nullptr, uint32_t(0)); });
{ double i_53223 = 0.0;
for (; (i_53223 < n4_53219); (i_53223 = (i_53223 + 1.0))) {
{
const Value t118666 = listOf(({ const Value t118664[] = {({ const Value t118665[] = {Value(15.0), Value(i_53223)}; call(G.hash_29, undefined, t118665, uint32_t(2)); }), Value(G14_53221), add(get(self, NM(1197), SITE(80535)), X_53220)}; call(G.pass_1293, undefined, t118664, uint32_t(3)); })); Value d_53224 = element(t118666, 0.0); Value j_53225 = element(t118666, 1.0); double k_53226 = (0.78 + (0.44 * num(({ const Value t118667[] = {Value(16.0), Value(i_53223)}; call(G.hash_29, undefined, t118667, uint32_t(2)); })))); const Value t118670 = listOf(({ const Value t118668[] = {({ const Value t118669[] = {Value(17.0), Value(i_53223), j_53225}; call(G.hash_29, undefined, t118669, uint32_t(3)); }), Value(U2_53222), Value((num(get(self, NM(1819), SITE(80536))) * k_53226))}; call(G.pass_1293, undefined, t118668, uint32_t(3)); })); Value u_53227 = element(t118670, 0.0);
if (((less(d_53224, Value(0.3), 0) || ({ Value t118673 = ({ const Value t118671[] = {Value(19.0), Value(i_53223)}; call(G.hash_29, undefined, t118671, uint32_t(2)); }); less(t118673, ({ const Value t118672[] = {d_53224, Value(5.0), Value(G14_53221)}; call(G.ease_28, undefined, t118672, uint32_t(3)); }), 0); })) || less(u_53227, Value((0.7 + (0.1 * num(d_53224)))), 1))) {
continue;
}
Value z_53228 = ({ Value t118675 = get(A3_53172, NM(1372), SITE(80537)); add(t118675, Value((3.0 * (num(({ const Value t118674[] = {Value(18.0), Value(i_53223)}; call(G.hash_29, undefined, t118674, uint32_t(2)); })) - 0.5)))); }); double m3_53229 = (num(f3_53180) / num(add(z_53228, dz_53181))); Value x_53230 = ({ const Value t118676[] = {add(X_53220, d_53224), z_53228}; call(PX_53185, undefined, t118676, uint32_t(2)); }); Value y_53231 = ({ const Value t118677[] = {add(({ const Value t118678 = world_53187; ({ const Value t118679[] = {add(X_53220, d_53224)}; invoke(t118678, NM(338), SITE(80538), t118679, uint32_t(1)); }); }), u_53227), z_53228}; call(PY_53186, undefined, t118677, uint32_t(2)); }); double dx_53232 = ((num(speed_53196) * 0.014) * m3_53229); double dy_53233 = (((fall2_53203 * k_53226) * 0.014) * m3_53229); Value q3_53234 = ({ const Value t118680[] = {Value(dx_53232), Value(dy_53233), Value(15.0)}; call(G.cut_1295, undefined, t118680, uint32_t(3)); });
(void)({ const Value t118681 = c2_53173; ({ const Value t118682[] = {x_53230, y_53231}; invoke(t118681, NM(139), SITE(80539), t118682, uint32_t(2)); }); });
(void)({ const Value t118683 = c2_53173; ({ const Value t118684[] = {add(x_53230, Value((dx_53232 * num(q3_53234)))), Value((num(y_53231) - (dy_53233 * num(q3_53234))))}; invoke(t118683, NM(138), SITE(80540), t118684, uint32_t(2)); }); });
}
} }
(void)({ const Value t118687 = ({ const Value t118685[] = {LAMP6_53184, Value(({ double t118686 = (0.5 * num(get(L2_53178, NM(179), SITE(80541)))); (t118686 * Jmin(1.0, num(get(A3_53172, NM(218), SITE(80542))))); }))}; call(css11_53176, undefined, t118685, uint32_t(2)); }); set(c2_53173, NM(131), t118687, SITE(80543)); t118687; });
(void)({ const double t118688 = 1.0; set(c2_53173, NM(135), Value(t118688), SITE(80544)); t118688; });
(void)({ const Value t118689 = c2_53173; invoke(t118689, NM(136), SITE(80545), nullptr, uint32_t(0)); });
}
}
double P14_53205 = (((num(w_53175) * 62.0) / num(f3_53180)) + 6.0); double n3_53206 = Jround((((74.0 * a2_53202) * big3_53194) * Jmax(1.0, (P14_53205 / ({ Value t118690 = get(K_53171, NM(89), SITE(80546)); (num(t118690) - num(get(K_53171, NM(88), SITE(80547)))); })))));
if ((n3_53206 > 2.0)) {
{
(void)({ const Value t118691 = c2_53173; invoke(t118691, NM(132), SITE(80548), nullptr, uint32_t(0)); });
{ double i_53235 = 0.0;
for (; (i_53235 < n3_53206); (i_53235 = (i_53235 + 1.0))) {
{
Value u_53236 = ({ double t118694 = (num(time_53188) * 7.0); add(Value(t118694), ({ const Value t118693[] = {Value(18.0), Value(i_53235)}; call(G.hash_29, undefined, t118693, uint32_t(2)); })); }); double j_53237 = std::floor(num(u_53236)); double e_53238 = (num(u_53236) - j_53237); double z_53239 = (27.0 + (8.4 * num(({ const Value t118695[] = {Value(19.0), Value(i_53235), Value(j_53237)}; call(G.hash_29, undefined, t118695, uint32_t(3)); })))); Value X_53240 = ({ Value t118698 = get(K_53171, NM(88), SITE(80549)); add(t118698, Value(Jmod((Jmod(({ double t118697 = (num(({ const Value t118696[] = {Value(20.0), Value(i_53235), Value(j_53237)}; call(G.hash_29, undefined, t118696, uint32_t(3)); })) * P14_53205); (t118697 - num(get(K_53171, NM(88), SITE(80550)))); }), P14_53205) + P14_53205), P14_53205))); }); Value x_53241 = ({ const Value t118699[] = {X_53240, Value(z_53239)}; call(PX_53185, undefined, t118699, uint32_t(2)); }); Value y_53242 = (truthy(get(K_53171, NM(396), SITE(80554))) ? ({ const Value t118700[] = {element(get(K_53171, NM(396), SITE(80551)), 1.0), element(get(K_53171, NM(396), SITE(80552)), 0.0), Value(((z_53239 - 27.0) / 8.4))}; call(G.mix_26, undefined, t118700, uint32_t(3)); }) : ({ const Value t118701[] = {({ const Value t118702 = world_53187; ({ const Value t118703[] = {X_53240}; invoke(t118702, NM(338), SITE(80553), t118703, uint32_t(1)); }); }), Value(z_53239)}; call(PY_53186, undefined, t118701, uint32_t(2)); }));
(void)({ const Value t118704 = c2_53173; ({ const Value t118705[] = {Value((num(x_53241) - (1.6 * e_53238))), Value((num(y_53242) - (1.8 * e_53238)))}; invoke(t118704, NM(139), SITE(80555), t118705, uint32_t(2)); }); });
(void)({ const Value t118706 = c2_53173; ({ const Value t118707[] = {Value((num(x_53241) - 0.4)), y_53242}; invoke(t118706, NM(138), SITE(80556), t118707, uint32_t(2)); }); });
(void)({ const Value t118708 = c2_53173; ({ const Value t118709[] = {add(x_53241, Value((1.6 * e_53238))), Value((num(y_53242) - (1.8 * e_53238)))}; invoke(t118708, NM(138), SITE(80557), t118709, uint32_t(2)); }); });
}
} }
(void)({ const Value t118712 = ({ const Value t118710[] = {({ const Value t118711[] = {get(L2_53178, NM(195), SITE(80558)), WHITE30_53183, Value(0.5)}; call(mixc12_53177, undefined, t118711, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_53202))))}; call(css11_53176, undefined, t118710, uint32_t(2)); }); set(c2_53173, NM(131), t118712, SITE(80559)); t118712; });
(void)({ const double t118713 = 0.7; set(c2_53173, NM(135), Value(t118713), SITE(80560)); t118713; });
(void)({ const Value t118714 = c2_53173; invoke(t118714, NM(136), SITE(80561), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_53191, Value(0.03), 1)) {
{
double a2_53243 = (num(r_53190) * num(q2_53191)); Value st4_53244 = get(here3_53179, NM(1187), SITE(80562)); Value expo_53245 = ({ const Value t118717 = ({ const Value t118715[] = {Value((1.05 * num(({ const Value t118716 = get(self, NM(925), SITE(80563)); truthy(t118716) ? t118716 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_53244)))), Value(0.036)}; call(G.clamp_25, undefined, t118715, uint32_t(3)); }); set(self, NM(2741), t118717, SITE(80564)); t118717; }); double fall2_53246 = (less(q2_53191, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_53191)) * num(st4_53244))) : 8.5);
Value snow2_53247 = ({ const Value t118718[] = {({ const Value t118719[] = {get(L2_53178, NM(238), SITE(80565)), WHITE30_53183, Value(0.5)}; call(mixc12_53177, undefined, t118719, uint32_t(3)); }), WHITE30_53183, Value((0.3 + (0.5 * num(get(L2_53178, NM(223), SITE(80566))))))}; call(mixc12_53177, undefined, t118718, uint32_t(3)); }); double lit6_53248 = (0.55 + (0.45 * Jmax(num(get(L2_53178, NM(223), SITE(80567))), 0.4)));
(void)({ const Value t118720 = TX(70); set(c2_53173, NM(130), t118720, SITE(80568)); t118720; });
for (Walk t118721(listed({listed({Value(((60.0 + (270.0 * a2_53243)) * big3_53194)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_53243)) * big3_53194)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_53243)) * big3_53194)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t118721.next();) { const Value t118722 = listOf(t118721.now()); Value n3_53249 = element(t118722, 0.0); Value z0_53250 = element(t118722, 1.0); Value z1_53251 = element(t118722, 2.0); Value size2_53252 = element(t118722, 3.0); Value al_53253 = element(t118722, 4.0);
{
double N8_53254 = Jround((num(n3_53249) * num(({ const Value t118723 = sky2_53198; ({ const Value t118724[] = {Value((num(add(z0_53250, z1_53251)) / 2.0))}; invoke(t118723, NM(1577), SITE(80569), t118724, uint32_t(1)); }); })))); double len_53255 = ({ double t118725 = ((Jhypot(num(speed_53196), (fall2_53246 + climb_53197)) * num(expo_53245)) * num(f3_53180)); (t118725 / num(add(Value((num(add(z0_53250, z1_53251)) / 2.0)), dz_53181))); });
{ double e_53256 = 0.0;
for (; (e_53256 < 3.0); (e_53256 = (e_53256 + 1.0))) {
{
double w2_53257 = (num(size2_53252) * num(({ Value t118727 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t118727, e_53256); })));
(void)({ const Value t118728 = c2_53173; invoke(t118728, NM(132), SITE(80570), nullptr, uint32_t(0)); });
{ double i_53258 = e_53256;
for (; (i_53258 < N8_53254); (void)(i_53258 = (i_53258 + 3.0))) {
{
Value k_53259 = ({ Value t118732 = ({ Value t118730 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t118730, e_53256); }); add(t118732, Value((0.2 * (num(({ const Value t118731[] = {Value(35.0), Value(i_53258)}; call(G.hash_29, undefined, t118731, uint32_t(2)); })) - 0.5)))); }); Value p_53260 = ({ const Value t118733 = sky2_53198; ({ const Value t118734[] = {add(z0_53250, Value(({ double t118736 = (num(z1_53251) - num(z0_53250)); (t118736 * num(({ const Value t118735[] = {Value(32.0), Value(i_53258), z0_53250}; call(G.hash_29, undefined, t118735, uint32_t(3)); }))); }))), ({ const Value t118737[] = {Value(33.0), Value(i_53258), z0_53250}; call(G.hash_29, undefined, t118737, uint32_t(3)); }), add(add(Value((i_53258 * 200.0)), z0_53250), Value(7.0)), k_53259, Value((std::sin(({ double t118739 = (num(time_53188) * (0.8 + (0.6 * num(({ const Value t118738[] = {Value(36.0), Value(i_53258)}; call(G.hash_29, undefined, t118738, uint32_t(2)); }))))); (t118739 + i_53258); })) * 0.5)), Value((std::sin(({ double t118741 = (num(time_53188) * (0.7 + (0.5 * num(({ const Value t118740[] = {Value(37.0), Value(i_53258)}; call(G.hash_29, undefined, t118740, uint32_t(2)); }))))); (t118741 + (i_53258 * 1.7)); })) * 0.3))}; invoke(t118733, NM(6), SITE(80571), t118734, uint32_t(6)); }); });
if (!truthy(p_53260)) {
continue;
}
double dx_53261 = ({ double t118742 = (num(speed_53196) * num(expo_53245)); (t118742 * num(get(p_53260, NM(191), SITE(80572)))); }); double dy_53262 = ({ double t118743 = (((fall2_53246 * num(k_53259)) + climb_53197) * num(expo_53245)); (t118743 * num(get(p_53260, NM(191), SITE(80573)))); }); Value l_53263 = ({ const Value t118744[] = {Value(dx_53261), Value(dy_53262), Value(42.0)}; call(G.cut_1295, undefined, t118744, uint32_t(3)); });
(void)({ const Value t118745 = c2_53173; ({ const Value t118746[] = {Value((num(get(p_53260, NM(0), SITE(80574))) - 0.01)), get(p_53260, NM(33), SITE(80575))}; invoke(t118745, NM(139), SITE(80576), t118746, uint32_t(2)); }); });
(void)({ const Value t118747 = c2_53173; ({ const Value t118748[] = {({ Value t118749 = get(p_53260, NM(0), SITE(80577)); add(t118749, Value((dx_53261 * num(l_53263)))); }), Value(({ Value t118750 = get(p_53260, NM(33), SITE(80578)); (num(t118750) - (dy_53262 * num(l_53263))); }))}; invoke(t118747, NM(138), SITE(80579), t118748, uint32_t(2)); }); });
}
} }
(void)({ const Value t118753 = ({ const Value t118751[] = {snow2_53247, Value(({ double t118752 = (num(al_53253) * lit6_53248); (t118752 * f8399(w2_53257, len_53255)); }))}; call(css11_53176, undefined, t118751, uint32_t(2)); }); set(c2_53173, NM(131), t118753, SITE(80580)); t118753; });
(void)({ const double t118754 = w2_53257; set(c2_53173, NM(135), Value(t118754), SITE(80581)); t118754; });
(void)({ const Value t118755 = c2_53173; invoke(t118755, NM(136), SITE(80582), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t118756 = TX(647); set(c2_53173, NM(130), t118756, SITE(80583)); t118756; });
if ((less(get(A3_53172, NM(218), SITE(80584)), Value(0.02), 1) && less(get(L2_53178, NM(179), SITE(80585)), Value(0.02), 1))) {
{
double n3_53264 = Jround((260.0 * a2_53243)); Value X02_53265 = ({ Value t118757 = get(K_53171, NM(815), SITE(80586)); add(t118757, Value((num(get(A3_53172, NM(11), SITE(80587))) * 0.5))); }); double G14_53266 = 26.0; double U2_53267 = 3.4; double trail3_53268 = ({ double t118758 = (num(speed_53196) * num(expo_53245)); (t118758 * num(get(A3_53172, NM(815), SITE(80588)))); });
(void)({ const Value t118759 = TX(70); set(c2_53173, NM(130), t118759, SITE(80589)); t118759; });
for (Walk t118760(listed({Value(0.0), Value(1.0)})); t118760.next();) { Value far6_53269 = t118760.now();
{
(void)({ const Value t118761 = c2_53173; invoke(t118761, NM(132), SITE(80590), nullptr, uint32_t(0)); });
{ double i_53271 = 0.0;
for (; (i_53271 < n3_53264); (i_53271 = (i_53271 + 1.0))) {
{
const Value t118767 = listOf(({ const Value t118763[] = {({ const Value t118764[] = {Value(15.0), Value(i_53271)}; call(G.hash_29, undefined, t118764, uint32_t(2)); }), Value(G14_53266), add(Value(({ Value t118766 = get(self, NM(1197), SITE(80591)); (num(t118766) - (std::sin(({ double t118765 = (num(time_53188) * 1.1); (t118765 + i_53271); })) * 0.3)); })), X02_53265)}; call(G.pass_1293, undefined, t118763, uint32_t(3)); })); Value d_53272 = element(t118767, 0.0); Value j_53273 = element(t118767, 1.0);
if ((({ bool t118768 = less(d_53272, Value(11.0), 1); !(t118768 == !!truthy(far6_53269)); }) || less(d_53272, Value(0.3), 0))) {
continue;
}
if (({ Value t118771 = ({ const Value t118769[] = {Value(19.0), Value(i_53271)}; call(G.hash_29, undefined, t118769, uint32_t(2)); }); less(t118771, Value((0.5 * num(({ const Value t118770[] = {d_53272, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t118770, uint32_t(3)); })))), 0); })) {
continue;
}
double k_53274 = (0.8 + (0.4 * num(({ const Value t118772[] = {Value(18.0), Value(i_53271)}; call(G.hash_29, undefined, t118772, uint32_t(2)); })))); const Value t118775 = listOf(({ const Value t118773[] = {({ const Value t118774[] = {Value(17.0), Value(i_53271), j_53273}; call(G.hash_29, undefined, t118774, uint32_t(3)); }), Value(U2_53267), Value((num(get(self, NM(1819), SITE(80592))) * k_53274))}; call(G.pass_1293, undefined, t118773, uint32_t(3)); })); Value u_53275 = element(t118775, 0.0);
if (less(u_53275, Value((0.75 + (0.1 * num(d_53272)))), 1)) {
continue;
}
Value z_53276 = ({ Value t118777 = get(A3_53172, NM(1372), SITE(80593)); add(t118777, Value((3.0 * (num(({ const Value t118776[] = {Value(16.0), Value(i_53271)}; call(G.hash_29, undefined, t118776, uint32_t(2)); })) - 0.5)))); }); double m3_53277 = (num(f3_53180) / num(add(z_53276, dz_53181))); Value x_53278 = ({ const Value t118778[] = {add(X02_53265, d_53272), z_53276}; call(PX_53185, undefined, t118778, uint32_t(2)); }); Value y_53279 = ({ const Value t118779[] = {add(({ const Value t118780 = world_53187; ({ const Value t118781[] = {add(X02_53265, d_53272)}; invoke(t118780, NM(338), SITE(80594), t118781, uint32_t(1)); }); }), u_53275), z_53276}; call(PY_53186, undefined, t118779, uint32_t(2)); });
double dx_53280 = ((num(speed_53196) * num(expo_53245)) * m3_53277); double dy_53281 = (((fall2_53246 * k_53274) * num(expo_53245)) * m3_53277); Value l_53282 = ({ const Value t118782[] = {Value(dx_53280), Value(dy_53281), Value(26.0)}; call(G.cut_1295, undefined, t118782, uint32_t(3)); });
(void)({ const Value t118783 = c2_53173; ({ const Value t118784[] = {Value((num(x_53278) - 0.01)), y_53279}; invoke(t118783, NM(139), SITE(80595), t118784, uint32_t(2)); }); });
(void)({ const Value t118785 = c2_53173; ({ const Value t118786[] = {add(x_53278, Value((dx_53280 * num(l_53282)))), Value((num(y_53279) - (dy_53281 * num(l_53282))))}; invoke(t118785, NM(138), SITE(80596), t118786, uint32_t(2)); }); });
}
} }
double w2_53270 = (truthy(far6_53269) ? 0.8 : 1.15);
(void)({ const Value t118792 = ({ const Value t118787[] = {({ const Value t118788[] = {LAMP6_53184, WHITE30_53183, Value(0.35)}; call(mixc12_53177, undefined, t118788, uint32_t(3)); }), Value(({ double t118791 = ({ double t118790 = ({ double t118789 = (truthy(far6_53269) ? 0.55 : 0.95); (t118789 * num(get(L2_53178, NM(179), SITE(80597)))); }); (t118790 * Jmin(1.0, num(get(A3_53172, NM(218), SITE(80598))))); }); (t118791 * f8399(w2_53270, trail3_53268)); }))}; call(css11_53176, undefined, t118787, uint32_t(2)); }); set(c2_53173, NM(131), t118792, SITE(80599)); t118792; });
(void)({ const double t118793 = w2_53270; set(c2_53173, NM(135), Value(t118793), SITE(80600)); t118793; });
(void)({ const Value t118794 = c2_53173; invoke(t118794, NM(136), SITE(80601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t118795 = TX(647); set(c2_53173, NM(130), t118795, SITE(80602)); t118795; });
}
}
if (less(st4_53244, Value(0.25), 1)) {
{
Value col_53283 = ({ const Value t118796[] = {get(L2_53178, NM(238), SITE(80603)), WHITE30_53183, Value((0.35 * num(get(L2_53178, NM(223), SITE(80604)))))}; call(mixc12_53177, undefined, t118796, uint32_t(3)); }); double a22_53284 = (a2_53243 * num(({ const Value t118797[] = {st4_53244, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t118797, uint32_t(3)); })));
{ double i_53285 = 0.0;
for (; (i_53285 < 6.0); (i_53285 = (i_53285 + 1.0))) {
{
double G14_53286 = (70.0 + (40.0 * num(({ const Value t118799[] = {Value(43.0), Value(i_53285)}; call(G.hash_29, undefined, t118799, uint32_t(2)); })))); const Value t118803 = listOf(({ const Value t118800[] = {({ const Value t118801[] = {Value(42.0), Value(i_53285)}; call(G.hash_29, undefined, t118801, uint32_t(2)); }), Value(G14_53286), ({ Value t118802 = get(self, NM(81), SITE(80605)); add(t118802, get(self, NM(1197), SITE(80606))); })}; call(G.pass_1293, undefined, t118800, uint32_t(3)); })); Value d_53287 = element(t118803, 0.0); Value j_53288 = element(t118803, 1.0); double X_53289 = (num(d_53287) - (G14_53286 * 0.4)); double z_53290 = (24.0 + (18.0 * num(({ const Value t118804[] = {Value(41.0), Value(i_53285), j_53288}; call(G.hash_29, undefined, t118804, uint32_t(3)); })))); double m3_53291 = (num(f3_53180) / num(add(Value(z_53290), dz_53181))); Value q3_53292 = ({ const Value t118805[] = {Value(44.0), Value(i_53285), j_53288}; call(G.hash_29, undefined, t118805, uint32_t(3)); });
(void)({ Value t118809 = add(get(A3_53172, NM(1102), SITE(80607)), Value((X_53289 * m3_53291))); Value t118810 = ({ const Value t118806[] = {({ Value t118807 = add(get(here3_53179, NM(338), SITE(80608)), Value(0.3)); add(t118807, Value((0.5 * num(q3_53292)))); }), Value(z_53290)}; call(PY_53186, undefined, t118806, uint32_t(2)); }); double t118811 = ((7.0 + (11.0 * num(q3_53292))) * m3_53291); f1825(c2_53173, t118809, t118810, Value(t118811), Value(((0.6 + (0.8 * num(({ const Value t118808[] = {Value(45.0), Value(i_53285), j_53288}; call(G.hash_29, undefined, t118808, uint32_t(3)); })))) * m3_53291)), col_53283, Value((0.5 * a22_53284))); });
}
} }
}
}
}
}
return undefined;
}
// driver2 48841
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53551 = c[0]; Value r_53552 = c[1]; Value t119191 = c[2]; if (t119191.undef()) t119191 = Value(0.0); Value need3_53553 = t119191; 
return Value(({ Value t119194 = ({ const Value t119192[] = {get(L2_53551, NM(321), SITE(80788)), Value((num(r_53552) * num(r_53552))), Value(3.6), Value((-2.6))}; call(G.lampAt_1348, undefined, t119192, uint32_t(4)); }); Jmax(num(t119194), num(({ const Value t119193[] = {need3_53553}; call(G.clamp_25, undefined, t119193, uint32_t(1)); }))); }));
}
// skijump 54470
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value K_54462 = c[0]; Value i_54463 = c[1]; Value T4_54464 = c[2]; 
Value g_54465 = ({ const Value t121400 = K_54462; ({ const Value t121401[] = {Value(0.5), get(T4_54464, NM(191), SITE(82134))}; invoke(t121400, NM(349), SITE(82135), t121401, uint32_t(2)); }); }); Value P14_54466 = f89(K_54462, T4_54464, made(SHAPE(1150), {g_54465, Value((less(({ const Value t121402 = T4_54464; ({ const Value t121403[] = {Value(1.0)}; invoke(t121402, NM(97), SITE(82136), t121403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__54467 = ({ const Value t121404 = K_54462; ({ const Value t121405[] = {(less(get(K_54462, NM(300), SITE(82144)), Value(0.3), 1) ? ({ const Value t121406 = K_54462; ({ const Value t121407[] = {get(get(K_54462, NM(190), SITE(82137)), NM(62), SITE(82138)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_54462, NM(190), SITE(82139)), NM(223), SITE(82140))))))}; invoke(t121406, NM(189), SITE(82141), t121407, uint32_t(3)); }); }) : ({ const Value t121408 = get(K_54462, NM(190), SITE(82142)); ({ const Value t121409[] = {listed({Value(112.0), Value(142.0), Value(84.0)})}; invoke(t121408, NM(229), SITE(82143), t121409, uint32_t(1)); }); }))}; invoke(t121404, NM(188), SITE(82145), t121405, uint32_t(1)); }); });
(void)({ const Value t121410 = P14_54466; ({ const Value t121411[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t121412[] = {K_54462, get(i_54463, NM(74), SITE(82146)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__421, undefined, t121412, uint32_t(3)); })}; invoke(t121410, NM(203), SITE(82147), t121411, uint32_t(2)); }); });
(void)({ const Value t121413 = P14_54466; ({ const Value t121414[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t121413, NM(203), SITE(82148), t121414, uint32_t(2)); }); });
(void)({ const Value t121415 = P14_54466; ({ const Value t121416[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__54467}; invoke(t121415, NM(203), SITE(82149), t121416, uint32_t(2)); }); });
(void)({ const Value t121417 = P14_54466; ({ const Value t121418[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t121417, NM(204), SITE(82150), t121418, uint32_t(5)); }); });
(void)({ const Value t121419 = P14_54466; ({ const Value t121420[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121419, NM(203), SITE(82151), t121420, uint32_t(2)); }); });
(void)({ const Value t121421 = P14_54466; ({ const Value t121422[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_54463, NM(72), SITE(82152)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121421, NM(214), SITE(82153), t121422, uint32_t(10)); }); });
(void)({ const Value t121423 = P14_54466; ({ const Value t121424[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t121423, NM(203), SITE(82154), t121424, uint32_t(2)); }); });
(void)({ const Value t121425 = P14_54466; ({ const Value t121426[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_54466, NM(191), SITE(82155))))))}; invoke(t121425, NM(205), SITE(82156), t121426, uint32_t(3)); }); });
(void)({ const Value t121427 = P14_54466; ({ const Value t121428[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t121427, NM(217), SITE(82157), t121428, uint32_t(4)); }); });
(void)({ const Value t121429 = P14_54466; ({ const Value t121430[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_262, Value(0.3)}; invoke(t121429, NM(219), SITE(82158), t121430, uint32_t(5)); }); });
if ((less(get(K_54462, NM(300), SITE(82159)), Value(0.4), 1) && less(get(get(K_54462, NM(190), SITE(82160)), NM(321), SITE(82161)), Value((-6.0)), 1))) {
{
double u_54468 = Jmod(num(({ double t121433 = (num(get(K_54462, NM(94), SITE(82162))) / 9.0); add(Value(t121433), ({ const Value t121431 = T4_54464; ({ const Value t121432[] = {Value(6.0)}; invoke(t121431, NM(97), SITE(82163), t121432, uint32_t(1)); }); })); })), 1.0); Value v_54469 = ({ const Value t121434[] = {Value((u_54468 / 0.5))}; call(G.clamp_25, undefined, t121434, uint32_t(1)); });
if ((u_54468 < 0.5)) {
{
Value a2_54470 = ({ const Value t121435[] = {Value(118.0), Value(20.0), v_54469}; call(G.mix_26, undefined, t121435, uint32_t(3)); }); Value b_54471 = (less(v_54469, Value(0.45), 0) ? ({ const Value t121436[] = {Value(112.0), Value(60.0), Value((num(v_54469) / 0.45))}; call(G.mix_26, undefined, t121436, uint32_t(3)); }) : ({ const Value t121437[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_54469) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t121437, uint32_t(3)); }));
(void)({ const Value t121438 = P14_54466; ({ const Value t121439[] = {a2_54470, b_54471, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t121438, NM(204), SITE(82164), t121439, uint32_t(6)); }); });
(void)({ const Value t121440 = P14_54466; ({ const Value t121441[] = {listed({listed({listed({Value((num(a2_54470) - 2.6)), Value((num(b_54471) - 0.2))}), listed({add(a2_54470, Value(2.0)), add(b_54471, Value(0.7))})})}), get(P14_54466, NM(196), SITE(82165)), Value(1.0)}; invoke(t121440, NM(205), SITE(82166), t121441, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// X 54927
Value f8625(double u_54742, Value i_54732, double d_54734) { 
return add(get(i_54732, NM(81), SITE(82707)), Value((d_54734 * (((30.0 * std::sin((u_54742 * 13.0))) * (1.0 - (0.3 * u_54742))) + (26.0 * u_54742)))));
}
// stick 56678
Value w8820(const Call& c) { (void)c;     Value x02_55542 = c[0]; Value y02_55543 = c[1]; Value x12_55544 = c[2]; Value y12_55545 = c[3]; Value w0_55546 = c[4]; Value t123821 = c[5]; if (t123821.undef()) t123821 = w0_55546; Value w1_55547 = t123821; 
double d_55548 = ({ const double t123823 = ({ double t123822 = (num(x12_55544) - num(x02_55542)); Jhypot(t123822, (num(y12_55545) - num(y02_55543))); }); truthy(t123823) ? t123823 : 1.0; }); double a2_55549 = ((-(num(y12_55545) - num(y02_55543))) / d_55548); double b_55550 = ((num(x12_55544) - num(x02_55542)) / d_55548);
return listed({listed({add(x02_55542, Value((a2_55549 * num(w0_55546)))), add(y02_55543, Value((b_55550 * num(w0_55546))))}), listed({add(x12_55544, Value((a2_55549 * num(w1_55547)))), add(y12_55545, Value((b_55550 * num(w1_55547))))}), listed({Value((num(x12_55544) - (a2_55549 * num(w1_55547)))), Value((num(y12_55545) - (b_55550 * num(w1_55547))))}), listed({Value((num(x02_55542) - (a2_55549 * num(w0_55546)))), Value((num(y02_55543) - (b_55550 * num(w0_55546))))})});
}
// yucca 56734
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55599 = c[0]; 
Value m3_55600 = Value(array());
{ double i_55601 = 0.0;
for (; (i_55601 < 13.0); (i_55601 = (i_55601 + 1.0))) {
{
double a2_55602 = ((-1.35) + ((2.7 * i_55601) / 12.0)); double L2_55603 = (0.5 + (0.16 * num(({ const Value t123877[] = {s2_55599, Value(i_55601)}; call(G.hash_29, undefined, t123877, uint32_t(2)); }))));
(void)({ const Value t123878 = m3_55600; ({ const Value t123879[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_55602) * L2_55603)), Value((0.06 + (std::cos(a2_55602) * L2_55603)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t123878, NM(5), SITE(83714), t123879, uint32_t(1)); }); });
}
} }
if (less(({ const Value t123880[] = {s2_55599, Value(40.0)}; call(G.hash_29, undefined, t123880, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t123881 = m3_55600; ({ const Value t123882[] = {({ const Value t123883[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1577, undefined, t123883, uint32_t(6)); })}; invoke(t123881, NM(5), SITE(83715), t123882, uint32_t(1)); }); });
(void)({ const Value t123884 = m3_55600; ({ const Value t123885[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t123884, NM(5), SITE(83716), t123885, uint32_t(1)); }); });
}
}
return ({ const Value t123886[] = {m3_55600}; call(G.many_1575, undefined, t123886, uint32_t(1)); });
}
// function 56772
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55635 = c[0]; 
Value l_55636 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double i_55637 = 0.0;
for (; (i_55637 <= 15.0); (i_55637 = (i_55637 + 1.0))) {
{
double a2_55638 = ((-1.62) + ((3.24 * i_55637) / 15.0)); double k_55639 = ({ double t123932 = (truthy(double(i32(i_55637) & i32(1.0))) ? 0.93 : 1.04); (t123932 * (0.86 + (0.28 * num(({ const Value t123931[] = {s2_55635, Value(i_55637)}; call(G.hash_29, undefined, t123931, uint32_t(2)); }))))); });
(void)({ const Value t123933 = l_55636; ({ const Value t123934[] = {listed({Value(((std::sin(a2_55638) * 0.46) * k_55639)), Value(Jmax(0.05, (0.4 + ((std::cos(a2_55638) * 0.58) * k_55639))))})}; invoke(t123933, NM(5), SITE(83723), t123934, uint32_t(1)); }); });
}
} }
(void)({ const Value t123935 = l_55636; ({ const Value t123936[] = {listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.0), Value(0.0)})}; invoke(t123935, NM(5), SITE(83724), t123936, uint32_t(3)); }); });
(void)({ const bool t123937 = true; set(l_55636, NM(59), Value(t123937), SITE(83725)); t123937; });
return l_55636;
}
// function 56795
Value w8842(const Call& c) { (void)c;   const Value a2_55640 = c.fn->held_()[0]; const Value b_55641 = c.fn->held_()[1]; const Value n3_55642 = c.fn->held_()[2]; const Value y02_55643 = c.fn->held_()[3]; const Value y12_55644 = c.fn->held_()[4];  Value __55645 = c[0]; Value i_55646 = c[1]; 
return glue({TX(2295), ({ const Value t123944 = add(a2_55640, Value(({ double t123943 = ({ double t123942 = (num(b_55641) - num(a2_55640)); (t123942 * num(add(i_55646, Value(1.0)))); }); (t123943 / num(add(n3_55642, Value(1.0)))); }))); ({ const Value t123945[] = {Value(2.0)}; invoke(t123944, NM(145), SITE(83729), t123945, uint32_t(1)); }); }), TX(183), y02_55643, TX(2393), y12_55644});
}
// sierra 58355
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56357 = c[0]; Value X_56358 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t126294[] = {sd_56357, Value(1428.0), Value((num(X_56358) / 3200.0))}; call(G.noise_30, undefined, t126294, uint32_t(3)); })))));
}
// share 58414
Value w8976(const Call& c) { (void)c;     Value K_56448 = c[0]; Value k_56449 = c[1]; 
return Value(function(w8977, "", 1, {K_56448, k_56449}, 2));
}
// species 59322
Value w9048(const Call& c) { (void)c;     Value r_56676 = c[0]; 
return (less(r_56676, Value(0.4), 0) ? listed({TX(6952), Value(2.2), Value(5.0)}) : (less(r_56676, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_56676, Value(0.8), 0) ? listed({TX(6953), Value(7.0), Value(13.0)}) : listed({TX(95), Value(0.7), Value(3.0)}))));
}
// function 60473
Value w9124(const Call& c) { (void)c;   const Value c2_57023 = c.fn->held_()[0]; const Value P14_57022 = c.fn->held_()[1];  Value p_57027 = c[0]; Value e_57028 = c[1]; 
return ({ const Value t127422 = c2_57023; const Value t127423 = element(t127422, (truthy(e_57028) ? TX(87) : TX(88))); ({ const Value t127424[] = {({ const Value t127425 = P14_57022; ({ const Value t127426[] = {element(p_57027, 0.0)}; invoke(t127425, NM(76), SITE(85883), t127426, uint32_t(1)); }); }), ({ const Value t127427 = P14_57022; ({ const Value t127428[] = {element(p_57027, 1.0)}; invoke(t127427, NM(198), SITE(85884), t127428, uint32_t(1)); }); })}; call(t127423, t127422, t127424, uint32_t(2)); }); });
}
// function 60519
Value w9130(const Call& c) { (void)c;     const Value t127506 = listOf(c[0]); Value a2_57062 = element(t127506, 0.0); Value b_57063 = element(t127506, 1.0); 
return listed({a2_57062, Value((num(b_57063) - 0.8))});
}
// function 60819
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57221 = c.fn->held_()[0];  Value __57226 = c[0]; Value e_57227 = c[1]; 
return listed({Value(((-30.0) + (num(e_57227) * 12.0))), ({ Value t128025 = listed({TX(1913), TX(1816), TX(1915)}); element(t128025, Jmod(num(e_57227), 3.0)); }), ({ Value t128026 = G.PAINT_1727; element(t128026, Jmod(num(add(e_57227, get(i_57221, NM(72), SITE(86258)))), 7.0)); }), Value((truthy(double(i32(num(e_57227)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// r 61763
Value w9256(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57842 = c.fn->held_()[0]; Box* e_57846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_57847 = c[0]; 
return ({ const Value t129696[] = {get(q2_57842, NM(78), SITE(87297)), e_57846->v, add(k_57847, Value(40.0))}; call(G.hash_29, undefined, t129696, uint32_t(3)); });
}
// slottour 61923
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value K_57933 = c[0]; Value q2_57934 = c[1]; Value T4_57935 = c[2]; 
(void)({ const Value t129925[] = {K_57933, q2_57934, Value(0.0), TX(1267), Value(5.6), TX(6741)}; call(G.lying_1748, undefined, t129925, uint32_t(6)); });
if (!truthy(({ const Value t129926[] = {K_57933}; call(G.out4_1740, undefined, t129926, uint32_t(1)); }))) {
return undefined;
}
{ double e_57936 = 0.0;
for (; (e_57936 < 6.0); (e_57936 = (e_57936 + 1.0))) {
(void)({ const Value t129928[] = {K_57933, q2_57934, Value((4.0 + (e_57936 * 0.95))), made(SHAPE(1512), {Value((truthy(e_57936) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_57936) & i32(1.0))) ? 2.0 : 1.0)), ((e_57936 == 2.0) ? TX(607) : ((e_57936 == 4.0) ? TX(60) : ({ 0.0; undefined; }))), Value(((e_57936 == 5.0) ? 0.7 : 1.0))}), Value(e_57936)}; call(G.one4_1743, undefined, t129928, uint32_t(5)); });
} }
return undefined;
}
// basesign 62477
Value w9334(const Call& c) { (void)c;     Value K_58264 = c[0]; Value q2_58265 = c[1]; Value T4_58266 = c[2]; 
Value P14_58267 = f89(K_58264, T4_58266, undefined); double w_58268 = Jmod(std::fabs(num(get(q2_58265, NM(78), SITE(87940)))), 3.0);
if ((w_58268 == 2.0)) {
{
(void)({ const Value t130731 = P14_58267; ({ const Value t130732[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_58267, NM(196), SITE(87941)), Value(1.4)}; invoke(t130731, NM(205), SITE(87942), t130732, uint32_t(3)); }); });
(void)({ const Value t130733 = P14_58267; ({ const Value t130734[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t130733, NM(204), SITE(87943), t130734, uint32_t(5)); }); });
(void)({ const Value t130735 = P14_58267; ({ const Value t130736[] = {TX(7083), Value(0.0), Value(2.75), Value(0.6)}; invoke(t130735, NM(60), SITE(87944), t130736, uint32_t(4)); }); });
(void)({ const Value t130737 = P14_58267; ({ const Value t130738[] = {TX(7084), Value(0.0), Value(2.0), Value(0.46)}; invoke(t130737, NM(60), SITE(87945), t130738, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t130739 = P14_58267; ({ const Value t130740[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_58267, NM(196), SITE(87946)), Value(1.3)}; invoke(t130739, NM(205), SITE(87947), t130740, uint32_t(3)); }); });
(void)({ const Value t130741 = P14_58267; ({ const Value t130742[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t130741, NM(204), SITE(87948), t130742, uint32_t(5)); }); });
(void)({ const Value t130743 = P14_58267; ({ const Value t130744[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_58268) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t130743, NM(204), SITE(87949), t130744, uint32_t(5)); }); });
(void)({ const Value t130745 = P14_58267; ({ const Value t130746[] = {(truthy(w_58268) ? TX(7085) : TX(7086)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t130745, NM(60), SITE(87950), t130746, uint32_t(4)); }); });
(void)({ const Value t130747 = P14_58267; ({ const Value t130748[] = {(truthy(w_58268) ? TX(7087) : TX(7088)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130747, NM(60), SITE(87951), t130748, uint32_t(5)); }); });
(void)({ const Value t130749 = P14_58267; ({ const Value t130750[] = {(truthy(w_58268) ? TX(7089) : TX(7090)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130749, NM(60), SITE(87952), t130750, uint32_t(5)); }); });
return undefined;
}
// function 62686
Value w9359(const Call& c) { (void)c;   const Value K_58395 = c.fn->held_()[0]; const Value q2_58396 = c.fn->held_()[1];  Value X12_58404 = c[0]; 
return ({ const Value t131073 = get(K_58395, NM(62), SITE(88151)); ({ const Value t131074[] = {X12_58404, get(q2_58396, NM(74), SITE(88152))}; invoke(t131073, NM(6), SITE(88153), t131074, uint32_t(2)); }); });
}
// round6 64246
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59073 = c[0]; Value t132738 = c[1]; if (t132738.undef()) t132738 = Value(object()); const Value t132739 = t132738; needObject(t132739); Value t132740 = get(t132739, NM(185), SITE(89167)); if (t132740.undef()) t132740 = Value(0.28); Value trunk3_59074 = t132740; Value t132741 = get(t132739, NM(2804), SITE(89168)); if (t132741.undef()) t132741 = Value(0.42); Value rx_59075 = t132741; Value t132742 = get(t132739, NM(968), SITE(89169)); if (t132742.undef()) t132742 = Value(0.035); Value thick_59076 = t132742; Value t132743 = get(t132739, NM(2805), SITE(89170)); if (t132743.undef()) t132743 = Value(6.0); Value lobes_59077 = t132743; Value t132744 = get(t132739, NM(313), SITE(89171)); if (t132744.undef()) t132744 = Value(0.0); Value thin2_59078 = t132744; Value t132745 = get(t132739, NM(2806), SITE(89172)); if (t132745.undef()) t132745 = Value(1.0); Value flat__59079 = t132745; 
Value B8_59081 = Value(array()); Value cy_59082 = add(trunk3_59074, Value(((1.0 - num(trunk3_59074)) * 0.5))); double ry_59083 = ((1.0 - num(trunk3_59074)) * 0.5); Value L2_59084 = Value(array()); Value W6_59085 = listed({({ const Value t132746[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_59074, Value(0.1)), thick_59076, Value((num(thick_59076) * 0.72))}; call(G.stick2_1794, undefined, t132746, uint32_t(6)); })});
{ double i_59089 = 0.0;
for (; less(Value(i_59089), lobes_59077, 0); (i_59089 = (i_59089 + 1.0))) {
{
double a2_59090 = (({ double t132749 = G.TAU33_1791; (t132749 * ({ double t132748 = i_59089; (t132748 + (0.5 * num(f9476((3.0 + i_59089), s2_59073)))); })); }) / num(lobes_59077)); double d_59091 = (0.5 + (0.12 * num(f9476((20.0 + i_59089), s2_59073))));
(void)({ const Value t132750 = B8_59081; ({ const Value t132751[] = {listed({Value((((std::cos(a2_59090) * d_59091) * num(rx_59075)) * 1.05)), add(cy_59082, Value(((((std::sin(a2_59090) * d_59091) * ry_59083) * 0.95) * num(flat__59079)))), Value((num(rx_59075) * (0.44 + (0.13 * num(f9476((40.0 + i_59089), s2_59073)))))), Value((ry_59083 * (0.42 + (0.12 * num(f9476((60.0 + i_59089), s2_59073))))))})}; invoke(t132750, NM(5), SITE(89173), t132751, uint32_t(1)); }); });
}
} }
if (truthy(thin2_59078)) {
{
for (Walk t132752(B8_59081); t132752.next();) { const Value t132753 = listOf(t132752.now()); Value x_59092 = element(t132753, 0.0); Value y_59093 = element(t132753, 1.0); Value a2_59094 = element(t132753, 2.0); Value b_59095 = element(t132753, 3.0);
{
(void)({ const Value t132754 = L2_59084; ({ const Value t132755[] = {({ const Value t132756[] = {Value(({ double t132757 = (num(s2_59073) * 7.0); (t132757 + double(i32((num(x_59092) * 50.0)) | i32(0.0))); })), x_59092, y_59093, Value((num(a2_59094) * 0.84)), Value((num(b_59095) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1795, undefined, t132756, uint32_t(7)); })}; invoke(t132754, NM(5), SITE(89174), t132755, uint32_t(1)); }); });
(void)({ const Value t132758 = W6_59085; ({ const Value t132759[] = {({ const Value t132760[] = {Value(0.0), Value((num(trunk3_59074) * 0.8)), Value((num(x_59092) * 0.8)), y_59093, Value((num(thick_59076) * 0.55)), Value((num(thick_59076) * 0.2))}; call(G.stick2_1794, undefined, t132760, uint32_t(6)); })}; invoke(t132758, NM(5), SITE(89175), t132759, uint32_t(1)); }); });
}
}
return ({ const Value t132761[] = {({ const Value t132762[] = {L2_59084, W6_59085}; call(G.many2_1793, undefined, t132762, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132761, uint32_t(2)); });
}
}
Value l_59086 = Value(array()); double n3_59087 = 44.0;
{ double e_59096 = 0.0;
for (; (e_59096 < n3_59087); (e_59096 = (e_59096 + 1.0))) {
{
double a2_59097 = ({ double t132764 = (e_59096 / n3_59087); (t132764 * G.TAU33_1791); }); double ux_59098 = std::cos(a2_59097); double uy_59099 = std::sin(a2_59097);
double r_59100 = 0.0;
for (Walk t132765(B8_59081); t132765.next();) { const Value t132766 = listOf(t132765.now()); Value x_59101 = element(t132766, 0.0); Value y_59102 = element(t132766, 1.0); Value p_59103 = element(t132766, 2.0); Value q2_59104 = element(t132766, 3.0);
{
double X_59105 = (num(x_59101) / num(rx_59075)); double Y_59106 = ((num(y_59102) - num(cy_59082)) / ry_59083); double b_59107 = ((X_59105 * ux_59098) + (Y_59106 * uy_59099)); double k_59108 = ({ double t132767 = (num(p_59103) / num(rx_59075)); Jmin(t132767, (num(q2_59104) / ry_59083)); }); double D9_59109 = ((b_59107 * b_59107) - (((X_59105 * X_59105) + (Y_59106 * Y_59106)) - (k_59108 * k_59108)));
if ((D9_59109 > 0.0)) {
(void)(r_59100 = Jmax(r_59100, (b_59107 + std::sqrt(D9_59109))));
}
}
}
(void)(r_59100 = ({ double t132768 = Jmax(r_59100, 0.5); (t132768 * (0.965 + (0.07 * num(f9476((100.0 + e_59096), s2_59073))))); }));
(void)({ const Value t132769 = l_59086; ({ const Value t132770[] = {listed({Value(((ux_59098 * r_59100) * num(rx_59075))), Value(({ double t132771 = (num(trunk3_59074) * 0.6); Jmax(t132771, num(add(cy_59082, Value(((uy_59099 * r_59100) * ry_59083))))); }))})}; invoke(t132769, NM(5), SITE(89176), t132770, uint32_t(1)); }); });
}
} }
(void)({ const Value t132772 = l_59086; ({ const Value t132773[] = {element(l_59086, 0.0)}; invoke(t132772, NM(5), SITE(89177), t132773, uint32_t(1)); }); });
(void)({ const Value t132774 = L2_59084; ({ const Value t132775[] = {l_59086}; invoke(t132774, NM(5), SITE(89178), t132775, uint32_t(1)); }); });
for (Walk t132776(B8_59081); t132776.next();) { const Value t132777 = listOf(t132776.now()); Value x_59110 = element(t132777, 0.0); Value y_59111 = element(t132777, 1.0); Value p_59112 = element(t132777, 2.0); Value q2_59113 = element(t132777, 3.0);
{
Value g_59114 = Value(array());
{ double e_59115 = 0.0;
for (; (e_59115 <= 6.0); (e_59115 = (e_59115 + 1.0))) {
(void)({ const Value t132779 = g_59114; ({ const Value t132780[] = {listed({add(x_59110, Value(((std::cos((0.5 + (e_59115 * 0.38))) * num(p_59112)) * 0.74))), add(y_59111, Value(((std::sin((0.5 + (e_59115 * 0.38))) * num(q2_59113)) * 0.74)))})}; invoke(t132779, NM(5), SITE(89179), t132780, uint32_t(1)); }); });
} }
(void)({ const Value t132781 = L2_59084; ({ const Value t132782[] = {({ Arr* t132783 = array(2); spread(t132783, g_59114); spread(t132783, ({ const Value t132787 = ({ const Value t132786 = ({ const Value t132784 = g_59114; ({ const Value t132785[] = {Value(1.0), Value((-1.0))}; invoke(t132784, NM(187), SITE(89180), t132785, uint32_t(2)); }); }); invoke(t132786, NM(177), SITE(89181), nullptr, uint32_t(0)); }); ({ const Value t132788[] = {Value(function(w9477, "", 1, {}, 2))}; invoke(t132787, NM(41), SITE(89182), t132788, uint32_t(1)); }); })); Value{t132783}; })}; invoke(t132781, NM(5), SITE(89183), t132782, uint32_t(1)); }); });
}
}
return ({ const Value t132789[] = {({ const Value t132790[] = {L2_59084, W6_59085}; call(G.many2_1793, undefined, t132790, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132789, uint32_t(2)); });
}
// h4 64247
Value f9476(double n4_59088, Value s2_59073) { Globals& G = *now_; 
return ({ const Value t132791[] = {s2_59073, Value(n4_59088)}; call(G.hash_29, undefined, t132791, uint32_t(2)); });
}
// umbrella 64419
Value w9502(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132964[] = {Value(7.0), G.umbrella4_1800}; call(G.set5_1792, undefined, t132964, uint32_t(2)); });
}
// people 64627
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59320 = c[0]; Value a2_59321 = c[1]; Value b_59322 = c[2]; Value y_59323 = c[3]; 
double n3_59324 = Jmax(3.0, Jround(((num(b_59322) - num(a2_59321)) / 0.42)));
{ double i_59325 = 0.0;
for (; (i_59325 < n3_59324); (i_59325 = (i_59325 + 1.0))) {
{
Value x_59326 = ({ Value t133065 = add(a2_59321, Value(0.2)); add(t133065, Value((({ double t133064 = ((num(b_59322) - num(a2_59321)) - 0.4); (t133064 * i_59325); }) / (n3_59324 - 1.0)))); }); Value h4_59327 = ({ Value t133067 = add(y_59323, Value(0.42)); add(t133067, Value((0.09 * num(({ const Value t133066[] = {Value(i_59325), Value(77.0)}; call(G.hash_29, undefined, t133066, uint32_t(2)); }))))); });
(void)({ const Value t133068 = c2_59320; ({ const Value t133069[] = {Value((num(x_59326) - 0.17)), y_59323}; invoke(t133068, NM(139), SITE(89251), t133069, uint32_t(2)); }); });
(void)({ const Value t133070 = c2_59320; ({ const Value t133071[] = {Value((num(x_59326) - 0.16)), Value((num(h4_59327) - 0.06))}; invoke(t133070, NM(138), SITE(89252), t133071, uint32_t(2)); }); });
(void)({ const Value t133072 = c2_59320; ({ const Value t133073[] = {Value((num(x_59326) - 0.14)), h4_59327, x_59326, h4_59327}; invoke(t133072, NM(322), SITE(89253), t133073, uint32_t(4)); }); });
(void)({ const Value t133074 = c2_59320; ({ const Value t133075[] = {add(x_59326, Value(0.15)), h4_59327, add(x_59326, Value(0.17)), Value((num(h4_59327) - 0.06))}; invoke(t133074, NM(322), SITE(89254), t133075, uint32_t(4)); }); });
(void)({ const Value t133076 = c2_59320; ({ const Value t133077[] = {add(x_59326, Value(0.18)), y_59323}; invoke(t133076, NM(138), SITE(89255), t133077, uint32_t(2)); }); });
(void)({ const Value t133078 = c2_59320; invoke(t133078, NM(137), SITE(89256), nullptr, uint32_t(0)); });
(void)({ const Value t133079 = c2_59320; ({ const Value t133080[] = {add(x_59326, Value(0.11)), add(h4_59327, Value(0.14))}; invoke(t133079, NM(139), SITE(89257), t133080, uint32_t(2)); }); });
(void)({ const Value t133081 = c2_59320; ({ const Value t133082[] = {x_59326, add(h4_59327, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU34_1823)}; invoke(t133081, NM(146), SITE(89258), t133082, uint32_t(5)); }); });
}
} }
return Value(true);
}
// r 64803
Value f9572(double e_59466, Value T4_59458, Box* j_59461) { 
return ({ const Value t133264 = T4_59458; ({ const Value t133265[] = {Value(((80.0 + (num(j_59461->v) * 5.0)) + e_59466))}; invoke(t133264, NM(97), SITE(89362), t133265, uint32_t(1)); }); });
}
// each 64840
Value w9577(const Call& c) { (void)c;   const Value K_59493 = c.fn->held_()[0];  Value j_59496 = c[0]; 
return made(SHAPE(1579), {Value(((std::sin(({ double t133336 = (num(get(K_59493, NM(94), SITE(89405))) * 1.4); (t133336 + (num(j_59496) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 64860
Value w9585(const Call& c) { (void)c;     Value j_59517 = c[0]; 
return made(SHAPE(1583), {Value(equal(j_59517, Value(0.0)))});
}
// dam 65354
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value K_59869 = c[0]; Value P14_59870 = c[1]; Value mat5_59871 = c[2]; Value x_59872 = c[3]; Value w_59873 = c[4]; 
(void)({ const Value t134409 = P14_59870; ({ const Value t134410[] = {x_59872, Value(0.0), w_59873, Value(1.3), ({ const Value t134411[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_59871, undefined, t134411, uint32_t(1)); })}; invoke(t134409, NM(204), SITE(90086), t134410, uint32_t(5)); }); });
if (less(get(P14_59870, NM(191), SITE(90087)), Value(3.0), 1)) {
(void)({ const Value t134412 = P14_59870; ({ const Value t134413[] = {listed({listed({listed({x_59872, Value(0.65)}), listed({add(x_59872, w_59873), Value(0.65)})})}), ({ const Value t134414 = K_59869; ({ const Value t134415[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134414, NM(188), SITE(90088), t134415, uint32_t(2)); }); }), Value(0.7)}; invoke(t134412, NM(205), SITE(90089), t134413, uint32_t(3)); }); });
}
(void)({ const Value t134416 = get(K_59869, NM(99), SITE(90090)); invoke(t134416, NM(132), SITE(90091), nullptr, uint32_t(0)); });
(void)({ const Value t134417 = get(K_59869, NM(99), SITE(90092)); ({ const Value t134418[] = {({ const Value t134419 = P14_59870; ({ const Value t134420[] = {add(x_59872, Value((num(w_59873) / 2.0)))}; invoke(t134419, NM(76), SITE(90093), t134420, uint32_t(1)); }); }), ({ const Value t134421 = P14_59870; ({ const Value t134422[] = {Value(1.3)}; invoke(t134421, NM(198), SITE(90094), t134422, uint32_t(1)); }); }), Value(({ double t134423 = (num(w_59873) / 2.0); (t134423 * num(get(P14_59870, NM(191), SITE(90095)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_59870, NM(191), SITE(90096)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134417, NM(133), SITE(90097), t134418, uint32_t(7)); }); });
(void)({ Value t134429 = get(K_59869, NM(99), SITE(90104)); ({ const Value t134428 = ({ const Value t134424 = K_59869; ({ const Value t134425[] = {({ const Value t134426 = K_59869; ({ const Value t134427[] = {get(get(K_59869, NM(190), SITE(90098)), NM(238), SITE(90099)), get(get(K_59869, NM(190), SITE(90100)), NM(38), SITE(90101)), Value(0.4)}; invoke(t134426, NM(189), SITE(90102), t134427, uint32_t(3)); }); })}; invoke(t134424, NM(188), SITE(90103), t134425, uint32_t(1)); }); }); set(t134429, NM(49), t134428, SITE(90105)); t134428; }); });
(void)({ const Value t134430 = get(K_59869, NM(99), SITE(90106)); invoke(t134430, NM(134), SITE(90107), nullptr, uint32_t(0)); });
(void)({ const Value t134431 = get(K_59869, NM(99), SITE(90108)); invoke(t134431, NM(136), SITE(90109), nullptr, uint32_t(0)); });
return undefined;
}
// X 65445
double f9665(double e_59960, double n3_59952, Value T4_59951) { 
return (((e_59960 - ((n3_59952 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t134641 = T4_59951; ({ const Value t134642[] = {Value((20.0 + e_59960))}; invoke(t134641, NM(97), SITE(90233), t134642, uint32_t(1)); }); }))));
}
// function 66006
Value w9723(const Call& c) { (void)c;   const Value K_60291 = c.fn->held_()[0]; const Value i_60292 = c.fn->held_()[1];   
(void)({ const Value t135829 = K_60291; ({ const Value t135830[] = {TX(7192), add(get(i_60292, NM(81), SITE(91076)), Value(4.0)), Value((num(get(i_60292, NM(74), SITE(91077))) - 2.0)), made(SHAPE(1582), {Value((-1.0)), get(K_60291, NM(94), SITE(91078))})}; invoke(t135829, NM(914), SITE(91079), t135830, uint32_t(4)); }); });
return undefined;
}
// disc 67305
Value w9857(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60749 = c.fn->held_()[0]; const Value X_60750 = c.fn->held_()[1]; const Value Y_60751 = c.fn->held_()[2]; const Value m3_60746 = c.fn->held_()[3]; const Value ink_60747 = c.fn->held_()[4]; const Value x_60744 = c.fn->held_()[5]; const Value dir_60748 = c.fn->held_()[6]; const Value y_60745 = c.fn->held_()[7];  Value a2_60775 = c[0]; Value b_60776 = c[1]; Value r_60777 = c[2]; Value f3_60778 = c[3]; Value s2_60779 = c[4]; 
(void)({ const Value t137206 = c2_60749; invoke(t137206, NM(132), SITE(91926), nullptr, uint32_t(0)); });
(void)({ const Value t137207 = c2_60749; ({ const Value t137208[] = {f9851(a2_60775, x_60744, m3_60746, dir_60748), Value(f9852(b_60776, y_60745, m3_60746)), Value(std::fabs((num(r_60777) * num(m3_60746)))), Value(0.0), Value(G.TAU36_1905)}; invoke(t137207, NM(146), SITE(91927), t137208, uint32_t(5)); }); });
if (truthy(f3_60778)) {
{
(void)({ const Value t137209 = f3_60778; set(c2_60749, NM(49), t137209, SITE(91928)); t137209; });
(void)({ const Value t137210 = c2_60749; invoke(t137210, NM(134), SITE(91929), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60779)) {
{
(void)({ const Value t137211 = ink_60747; set(c2_60749, NM(131), t137211, SITE(91930)); t137211; });
(void)({ const Value t137212 = c2_60749; invoke(t137212, NM(136), SITE(91931), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spirit 69054
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_61628 = c[0]; Value q2_61629 = c[1]; Value T4_61630 = c[2]; 
const Value t139575 = T4_61630; needObject(t139575); Value m3_61631 = get(t139575, NM(191), SITE(93382)); Value P14_61632 = ({ const Value t139576[] = {K_61628, get(T4_61630, NM(0), SITE(93383)), get(T4_61630, NM(33), SITE(93384)), m3_61631, get(T4_61630, NM(196), SITE(93385))}; call(G.pen4_1916, undefined, t139576, uint32_t(5)); }); Value f3_61633 = get(T4_61630, NM(134), SITE(93386)); const Value t139577 = K_61628; needObject(t139577); Value c2_61634 = get(t139577, NM(99), SITE(93387)); Value time_61635 = get(t139577, NM(94), SITE(93388));
(void)({ const Value t139578 = T4_61630; ({ const Value t139579[] = {get(T4_61630, NM(0), SITE(93389)), get(T4_61630, NM(33), SITE(93390)), Value(0.7)}; invoke(t139578, NM(281), SITE(93391), t139579, uint32_t(3)); }); });
(void)({ const double t139580 = 0.9; set(c2_61634, NM(135), Value(t139580), SITE(93392)); t139580; });
(void)({ const Value t139581 = P14_61632; ({ const Value t139582[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t139583[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61633, undefined, t139583, uint32_t(1)); })}; invoke(t139581, NM(204), SITE(93393), t139582, uint32_t(5)); }); });
(void)({ const Value t139584 = P14_61632; ({ const Value t139585[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t139586[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61633, undefined, t139586, uint32_t(1)); })}; invoke(t139584, NM(204), SITE(93394), t139585, uint32_t(5)); }); });
(void)({ const Value t139587 = P14_61632; ({ const Value t139588[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t139589[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_61633, undefined, t139589, uint32_t(1)); })}; invoke(t139587, NM(204), SITE(93395), t139588, uint32_t(5)); }); });
(void)({ const Value t139590 = P14_61632; ({ const Value t139591[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t139592 = K_61628; ({ const Value t139593[] = {({ const Value t139594 = K_61628; ({ const Value t139595[] = {({ const Value t139596 = get(K_61628, NM(190), SITE(93396)); ({ const Value t139597[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t139596, NM(229), SITE(93397), t139597, uint32_t(1)); }); }), G.WARM11_1907, Value((0.8 * num(get(get(K_61628, NM(190), SITE(93398)), NM(179), SITE(93399)))))}; invoke(t139594, NM(189), SITE(93400), t139595, uint32_t(3)); }); })}; invoke(t139592, NM(188), SITE(93401), t139593, uint32_t(1)); }); })}; invoke(t139590, NM(204), SITE(93402), t139591, uint32_t(5)); }); });
(void)({ const Value t139598 = P14_61632; ({ const Value t139599[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t139600[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_61633, undefined, t139600, uint32_t(1)); })}; invoke(t139598, NM(456), SITE(93403), t139599, uint32_t(2)); }); });
(void)({ const Value t139601 = P14_61632; ({ const Value t139602[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t139603[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_61633, undefined, t139603, uint32_t(1)); })}; invoke(t139601, NM(456), SITE(93404), t139602, uint32_t(3)); }); });
(void)({ const Value t139604 = P14_61632; ({ const Value t139605[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t139606[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_61633, undefined, t139606, uint32_t(1)); }), Value(false)}; invoke(t139604, NM(207), SITE(93405), t139605, uint32_t(5)); }); });
if (less(get(get(K_61628, NM(190), SITE(93406)), NM(179), SITE(93407)), Value(0.01), 1)) {
(void)({ const Value t139607[] = {K_61628, ({ const Value t139608 = P14_61632; ({ const Value t139609[] = {Value(0.0)}; invoke(t139608, NM(76), SITE(93408), t139609, uint32_t(1)); }); }), ({ const Value t139610 = P14_61632; ({ const Value t139611[] = {Value(1.6)}; invoke(t139610, NM(198), SITE(93409), t139611, uint32_t(1)); }); }), Value((1.6 * num(m3_61631))), G.WARM11_1907, Value((0.4 * num(get(get(K_61628, NM(190), SITE(93410)), NM(179), SITE(93411)))))}; call(G.glow2_1917, undefined, t139607, uint32_t(6)); });
}
{ double e_61636 = 0.0;
for (; (e_61636 < 3.0); (e_61636 = (e_61636 + 1.0))) {
{
Value u_61637 = f45(time_61635, 0.2, e_61636, Value(3.0), undefined);
(void)({ Value t139620 = ({ const Value t139613 = P14_61632; ({ const Value t139614[] = {Value((0.55 + (std::sin(({ double t139615 = (num(u_61637) * 6.0); (t139615 + e_61636); })) * 0.1)))}; invoke(t139613, NM(76), SITE(93412), t139614, uint32_t(1)); }); }); Value t139621 = ({ const Value t139616 = P14_61632; ({ const Value t139617[] = {Value((1.4 + (num(u_61637) * 1.5)))}; invoke(t139616, NM(198), SITE(93413), t139617, uint32_t(1)); }); }); double t139622 = ((0.05 + (num(u_61637) * 0.18)) * num(m3_61631)); Value t139623 = ({ const Value t139618 = K_61628; ({ const Value t139619[] = {get(get(K_61628, NM(190), SITE(93414)), NM(238), SITE(93415)), G.WHITE12_1906, Value(0.3)}; invoke(t139618, NM(189), SITE(93416), t139619, uint32_t(3)); }); }); double t139624 = (0.3 * (1.0 - num(u_61637))); f52(c2_61634, t139620, t139621, t139622, t139623, Value(t139624), Value(e_61636)); });
}
} }
return undefined;
}
// splitgate 70787
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K_62329 = c[0]; Value i_62330 = c[1]; Value T4_62331 = c[2]; 
Value P14_62332 = ({ const Value t141538[] = {K_62329, T4_62331, Value(1.0), Value(1.0)}; call(G.P0_1986, undefined, t141538, uint32_t(4)); }); const Value t141539 = T4_62331; needObject(t141539); Value r_62333 = get(t141539, NM(97), SITE(94692)); Value st4_62334 = ({ const Value t141540 = T4_62331; ({ const Value t141541[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t141540, NM(197), SITE(94693), t141541, uint32_t(1)); }); }); Value rim4_62335 = ({ const Value t141542 = T4_62331; ({ const Value t141543[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t141542, NM(197), SITE(94694), t141543, uint32_t(1)); }); }); Value black_62336 = ({ const Value t141544 = T4_62331; ({ const Value t141545[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t141544, NM(197), SITE(94695), t141545, uint32_t(1)); }); }); double n3_62337 = (3.0 + (2.0 * double(i32((num(({ const Value t141546[] = {Value(1.0)}; call(r_62333, undefined, t141546, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t141547 = P14_62332; ({ const Value t141548[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_62334}; invoke(t141547, NM(204), SITE(94696), t141548, uint32_t(5)); }); });
(void)({ const Value t141549 = P14_62332; ({ const Value t141550[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_62335}; invoke(t141549, NM(204), SITE(94697), t141550, uint32_t(5)); }); });
{ double e_62338 = 0.0;
for (; (e_62338 < 8.0); (e_62338 = (e_62338 + 1.0))) {
(void)({ const Value t141552 = P14_62332; ({ const Value t141553[] = {Value(((-23.0) + (e_62338 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_62334}; invoke(t141552, NM(204), SITE(94698), t141553, uint32_t(5)); }); });
} }
for (Walk t141554(listed({listed({Value((-13.0)), Value(n3_62337), Value(0.9)}), listed({Value(13.4), Value((n3_62337 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t141554.next();) { const Value t141555 = listOf(t141554.now()); Value a2_62339 = element(t141555, 0.0); Value k_62340 = element(t141555, 1.0); Value h4_62341 = element(t141555, 2.0);
{
(void)({ const Value t141556 = P14_62332; ({ const Value t141557[] = {Value((num(a2_62339) - (1.8 * num(h4_62341)))), Value(2.3), Value((3.6 * num(h4_62341))), Value((2.4 * num(h4_62341))), ({ const Value t141558 = T4_62331; ({ const Value t141559[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141558, NM(197), SITE(94699), t141559, uint32_t(1)); }); })}; invoke(t141556, NM(204), SITE(94700), t141557, uint32_t(5)); }); });
double y_62342 = (2.3 + (2.4 * num(h4_62341))); double w_62343 = (3.6 * num(h4_62341));
{ double e_62344 = 0.0;
for (; less(Value(e_62344), k_62340, 0); (e_62344 = (e_62344 + 1.0))) {
{
(void)({ const Value t141561 = P14_62332; ({ const Value t141562[] = {listed({listed({Value((num(a2_62339) - w_62343)), Value(y_62342)}), listed({Value((num(a2_62339) - (w_62343 * 0.7))), Value((y_62342 + 0.5)), Value((num(a2_62339) - (w_62343 * 0.4))), Value(({ double t141563 = y_62342; (t141563 + (1.15 * num(h4_62341))); }))}), listed({add(a2_62339, Value((w_62343 * 0.4))), Value(({ double t141564 = y_62342; (t141564 + (1.15 * num(h4_62341))); }))}), listed({add(a2_62339, Value((w_62343 * 0.7))), Value((y_62342 + 0.5)), add(a2_62339, Value(w_62343)), Value(y_62342)})}), black_62336}; invoke(t141561, NM(456), SITE(94701), t141562, uint32_t(2)); }); });
(void)(y_62342 = ({ double t141565 = y_62342; (t141565 + (1.7 * num(h4_62341))); }));
(void)(w_62343 = (w_62343 * 0.84));
(void)({ const Value t141566 = P14_62332; ({ const Value t141567[] = {Value((num(a2_62339) - (w_62343 * 0.3))), Value(({ double t141568 = y_62342; (t141568 - (0.6 * num(h4_62341))); })), Value((w_62343 * 0.6)), Value((0.65 * num(h4_62341))), ({ const Value t141569 = T4_62331; ({ const Value t141570[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141569, NM(197), SITE(94702), t141570, uint32_t(1)); }); }), Value(false)}; invoke(t141566, NM(204), SITE(94703), t141567, uint32_t(6)); }); });
}
} }
(void)({ const Value t141571 = P14_62332; ({ const Value t141572[] = {listed({listed({listed({a2_62339, Value((y_62342 - 0.4))}), listed({a2_62339, Value((y_62342 + 0.8))})})}), ({ const Value t141573 = T4_62331; ({ const Value t141574[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t141573, NM(197), SITE(94704), t141574, uint32_t(1)); }); }), Value(1.4)}; invoke(t141571, NM(205), SITE(94705), t141572, uint32_t(3)); }); });
}
}
for (Walk t141575(listed({Value((-1.0)), Value(1.0)})); t141575.next();) { Value d_62345 = t141575.now();
{
Value g_62346 = ({ const Value t141576 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t141577[] = {Value(function(w10061, "", 1, {d_62345}, 2))}; invoke(t141576, NM(41), SITE(94706), t141577, uint32_t(1)); }); });
(void)({ const Value t141578 = P14_62332; ({ const Value t141579[] = {g_62346, st4_62334}; invoke(t141578, NM(203), SITE(94707), t141579, uint32_t(2)); }); });
(void)({ const Value t141580 = P14_62332; ({ const Value t141581[] = {listed({listed({listed({Value((num(d_62345) * 1.1)), Value(7.9)}), listed({Value((num(d_62345) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_62345) * 1.1)), Value(6.4)}), listed({Value((num(d_62345) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_62345) * 1.1)), Value(4.7)}), listed({Value((num(d_62345) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_62345) * 1.1)), Value(2.8)}), listed({Value((num(d_62345) * 4.7)), Value(2.8)})})}), rim4_62335, Value(Jmax(1.0, (0.16 * num(get(T4_62331, NM(191), SITE(94708))))))}; invoke(t141580, NM(205), SITE(94709), t141581, uint32_t(3)); }); });
(void)({ const Value t141582 = P14_62332; ({ const Value t141583[] = {listed({listed({listed({Value((num(d_62345) * 7.6)), Value(0.0)}), listed({Value((num(d_62345) * 7.6)), Value(5.0)})})}), ({ const Value t141584 = T4_62331; ({ const Value t141585[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t141584, NM(197), SITE(94710), t141585, uint32_t(1)); }); }), Value(1.1)}; invoke(t141582, NM(205), SITE(94711), t141583, uint32_t(3)); }); });
(void)({ const Value t141586 = P14_62332; ({ const Value t141587[] = {listed({listed({Value(((num(d_62345) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_62345) * 7.6)), Value(5.7)}), listed({Value(((num(d_62345) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t141588 = T4_62331; ({ const Value t141589[] = {(less(d_62345, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t141588, NM(197), SITE(94712), t141589, uint32_t(1)); }); })}; invoke(t141586, NM(203), SITE(94713), t141587, uint32_t(2)); }); });
}
}
(void)({ const Value t141590 = P14_62332; ({ const Value t141591[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t141592 = T4_62331; ({ const Value t141593[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141592, NM(197), SITE(94714), t141593, uint32_t(1)); }); })}; invoke(t141590, NM(203), SITE(94715), t141591, uint32_t(2)); }); });
if (less(get(T4_62331, NM(191), SITE(94716)), Value(3.0), 1)) {
{
(void)({ const Value t141594 = K_62329; ({ const Value t141595[] = {Value((num(get(i_62330, NM(81), SITE(94717))) - 1.0)), Value((num(get(i_62330, NM(74), SITE(94718))) - 1.5)), ({ Obj* t141596 = object(4); copyInto(t141596, ({ const Value t141597 = K_62329; ({ const Value t141598[] = {get(i_62330, NM(72), SITE(94719))}; invoke(t141597, NM(323), SITE(94720), t141598, uint32_t(1)); }); })); t141596->put(NM(102), TX(7326)); t141596->put(NM(103), TX(7327)); t141596->put(NM(85), Value(1.0)); Value{t141596}; })}; invoke(t141594, NM(96), SITE(94721), t141595, uint32_t(3)); }); });
(void)({ const Value t141599 = K_62329; ({ const Value t141600[] = {add(get(i_62330, NM(81), SITE(94722)), Value(7.0)), Value((num(get(i_62330, NM(74), SITE(94723))) - 1.5)), ({ Obj* t141601 = object(3); copyInto(t141601, ({ const Value t141602 = K_62329; ({ const Value t141603[] = {add(get(i_62330, NM(72), SITE(94724)), Value(1.0))}; invoke(t141602, NM(323), SITE(94725), t141603, uint32_t(1)); }); })); t141601->put(NM(85), Value((-1.0))); t141601->put(NM(10), TX(607)); Value{t141601}; })}; invoke(t141599, NM(96), SITE(94726), t141600, uint32_t(3)); }); });
}
}
if (less(get(get(K_62329, NM(190), SITE(94727)), NM(179), SITE(94728)), Value(0.01), 1)) {
(void)({ const Value t141604[] = {K_62329, P14_62332, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141604, uint32_t(6)); });
}
return undefined;
}
// capefarm 72093
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63059 = c[0]; Value i_63060 = c[1]; Value T4_63061 = c[2]; 
const Value t143473 = T4_63061; needObject(t143473); Value r_63062 = get(t143473, NM(97), SITE(95833)); Value d_63063 = ({ const Value t143474[] = {T4_63061}; call(G.flip_2027, undefined, t143474, uint32_t(1)); }); double k_63064 = double(i32((num(({ const Value t143475[] = {Value(2.0)}; call(r_63062, undefined, t143475, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_63066 = ({ const Value t143476[] = {K_63059, T4_63061, d_63063}; call(G.P02_2024, undefined, t143476, uint32_t(3)); });
for (Walk t143477(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t143477.next();) { Value a2_63070 = t143477.now();
(void)({ Value t143480 = ({ Value t143478 = get(i_63060, NM(81), SITE(95834)); add(t143478, Value((num(d_63063) * num(a2_63070)))); }); Value t143481 = add(get(i_63060, NM(74), SITE(95835)), Value(2.0)); double t143482 = (11.0 + (3.0 * num(({ const Value t143479[] = {add(a2_63070, Value(60.0))}; call(r_63062, undefined, t143479, uint32_t(1)); })))); double t143483 = double(i32(num(add(get(i_63060, NM(72), SITE(95836)), a2_63070))) & i32(63.0)); f2458(K_63059, TX(7224), t143480, t143481, Value(t143482), Value(t143483), get(T4_63061, NM(197), SITE(95837)), undefined, undefined); });
}
(void)({ Value t143485 = get(T4_63061, NM(197), SITE(95838)); f2702(K_63059, P14_63066, t143485, r_63062, (19.0 + (4.0 * num(({ const Value t143484[] = {Value(3.0)}; call(r_63062, undefined, t143484, uint32_t(1)); })))), k_63064); });
Value Q_63067 = ({ const Value t143486[] = {K_63059, f10154(24.0, K_63059, i_63060, d_63063), add(get(T4_63061, NM(33), SITE(95839)), Value(1.0)), get(T4_63061, NM(191), SITE(95840)), get(T4_63061, NM(195), SITE(95841)), d_63063}; call(G.pen4_1916, undefined, t143486, uint32_t(6)); });
(void)({ Value t143487 = get(T4_63061, NM(197), SITE(95842)); f2702(K_63059, Q_63067, t143487, Value(function(w10155, "", 1, {r_63062}, 2)), 11.0, Jmod((k_63064 + 1.0), 3.0)); });
Value w_63068 = ({ const Value t143488 = T4_63061; ({ const Value t143489[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143488, NM(197), SITE(95843), t143489, uint32_t(1)); }); });
(void)({ const Value t143490 = P14_63066; ({ const Value t143491[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_63068}; invoke(t143490, NM(204), SITE(95844), t143491, uint32_t(5)); }); });
(void)({ const Value t143492 = P14_63066; ({ const Value t143493[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_63068}; invoke(t143492, NM(204), SITE(95845), t143493, uint32_t(5)); }); });
(void)({ const Value t143494 = P14_63066; ({ const Value t143495[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_63068}; invoke(t143494, NM(456), SITE(95846), t143495, uint32_t(2)); }); });
(void)({ const Value t143496 = P14_63066; ({ const Value t143497[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t143498 = T4_63061; ({ const Value t143499[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t143498, NM(197), SITE(95847), t143499, uint32_t(1)); }); })}; invoke(t143496, NM(203), SITE(95848), t143497, uint32_t(2)); }); });
(void)({ const Value t143500 = P14_63066; ({ const Value t143501[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_63068, Value(Jmax(1.0, (0.3 * num(get(T4_63061, NM(191), SITE(95849))))))}; invoke(t143500, NM(205), SITE(95850), t143501, uint32_t(3)); }); });
if (less(get(get(K_63059, NM(190), SITE(95851)), NM(179), SITE(95852)), Value(0.01), 1)) {
(void)({ const Value t143502[] = {K_63059, P14_63066, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2020, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t143502, uint32_t(6)); });
}
return undefined;
}
// minttea 72913
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_63658 = c[0]; Value q2_63659 = c[1]; Value T4_63660 = c[2]; 
Value P14_63661 = ({ const Value t145368[] = {K_63658, get(T4_63660, NM(0), SITE(96969)), get(T4_63660, NM(33), SITE(96970)), get(T4_63660, NM(191), SITE(96971)), get(T4_63660, NM(196), SITE(96972))}; call(G.pen4_1916, undefined, t145368, uint32_t(5)); }); Value f3_63662 = get(T4_63660, NM(134), SITE(96973));
(void)({ const Value t145369 = T4_63660; ({ const Value t145370[] = {get(T4_63660, NM(0), SITE(96974)), get(T4_63660, NM(33), SITE(96975)), Value(2.2)}; invoke(t145369, NM(281), SITE(96976), t145370, uint32_t(3)); }); });
(void)({ const Value t145371 = P14_63661; ({ const Value t145372[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t145373[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_63662, undefined, t145373, uint32_t(1)); })}; invoke(t145371, NM(203), SITE(96977), t145372, uint32_t(2)); }); });
(void)({ const Value t145374 = P14_63661; ({ const Value t145375[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t145376[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63662, undefined, t145376, uint32_t(1)); }), Value(1.3)}; invoke(t145374, NM(205), SITE(96978), t145375, uint32_t(3)); }); });
(void)({ const Value t145377 = P14_63661; ({ const Value t145378[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t145379[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_63662, undefined, t145379, uint32_t(1)); })}; invoke(t145377, NM(204), SITE(96979), t145378, uint32_t(5)); }); });
(void)({ const Value t145380 = P14_63661; ({ const Value t145381[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_63660, NM(196), SITE(96980)), Value(0.8)}; invoke(t145380, NM(205), SITE(96981), t145381, uint32_t(3)); }); });
(void)({ const Value t145382 = P14_63661; ({ const Value t145383[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t145384[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_63662, undefined, t145384, uint32_t(1)); })}; invoke(t145382, NM(203), SITE(96982), t145383, uint32_t(2)); }); });
(void)({ const Value t145385 = P14_63661; ({ const Value t145386[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t145387[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_63662, undefined, t145387, uint32_t(1)); })}; invoke(t145385, NM(207), SITE(96983), t145386, uint32_t(4)); }); });
for (Walk t145388(listed({Value(0.18), Value(0.3)})); t145388.next();) { Value a2_63663 = t145388.now();
(void)({ const Value t145389 = P14_63661; ({ const Value t145390[] = {a2_63663, Value(0.56), Value(0.08), Value(0.16), ({ const Value t145391[] = {listed({Value(126.0), Value(156.0), Value(92.0)})}; call(f3_63662, undefined, t145391, uint32_t(1)); }), Value(false)}; invoke(t145389, NM(204), SITE(96984), t145390, uint32_t(6)); }); });
}
(void)({ const Value t145392 = K_63658; ({ const Value t145393[] = {Value((num(get(q2_63659, NM(81), SITE(96985))) - 1.2)), get(q2_63659, NM(74), SITE(96986)), ({ Obj* t145394 = object(3); copyInto(t145394, ({ const Value t145395 = K_63658; ({ const Value t145396[] = {get(q2_63659, NM(78), SITE(96987))}; invoke(t145395, NM(323), SITE(96988), t145396, uint32_t(1)); }); })); t145394->put(NM(84), TX(847)); t145394->put(NM(85), Value(1.0)); Value{t145394}; })}; invoke(t145392, NM(96), SITE(96989), t145393, uint32_t(3)); }); });
(void)({ const Value t145397 = K_63658; ({ const Value t145398[] = {add(get(q2_63659, NM(81), SITE(96990)), Value(1.3)), get(q2_63659, NM(74), SITE(96991)), ({ Obj* t145399 = object(4); copyInto(t145399, ({ const Value t145400 = K_63658; ({ const Value t145401[] = {add(get(q2_63659, NM(78), SITE(96992)), Value(1.0))}; invoke(t145400, NM(323), SITE(96993), t145401, uint32_t(1)); }); })); t145399->put(NM(84), TX(847)); t145399->put(NM(85), Value((-1.0))); t145399->put(NM(10), TX(606)); Value{t145399}; })}; invoke(t145397, NM(96), SITE(96994), t145398, uint32_t(3)); }); });
(void)({ Value t145402 = add(get(q2_63659, NM(81), SITE(96995)), Value(3.3)); Value t145403 = get(q2_63659, NM(74), SITE(96996)); f2732(K_63658, t145402, t145403, add(get(q2_63659, NM(78), SITE(96997)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// bootdancers 73023
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_63745 = c[0]; Value q2_63746 = c[1]; Value T4_63747 = c[2]; 
double w_63748 = (num(get(K_63745, NM(94), SITE(97149))) * 5.0);
{ double j_63749 = 0.0;
for (; (j_63749 < 5.0); (j_63749 = (j_63749 + 1.0))) {
{
Value X_63750 = ({ Value t145615 = get(q2_63746, NM(81), SITE(97150)); add(t145615, Value(((j_63749 - 2.0) * 1.3))); }); double up6_63751 = (Jmax(0.0, std::sin((w_63748 + ((truthy(double(i32(j_63749) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t145617 = listOf(({ const Value t145616[] = {K_63745, X_63750, get(q2_63746, NM(74), SITE(97151))}; call(G.foot4_1958, undefined, t145616, uint32_t(3)); })); Value x_63752 = element(t145617, 0.0); Value y_63753 = element(t145617, 1.0); Value m3_63754 = element(t145617, 2.0); const Value t145618 = K_63745; needObject(t145618); Value c2_63755 = get(t145618, NM(99), SITE(97152));
(void)({ const Value t145619 = c2_63755; invoke(t145619, NM(54), SITE(97153), nullptr, uint32_t(0)); });
(void)({ const Value t145620 = c2_63755; ({ const Value t145621[] = {Value(0.0), Value(((-up6_63751) * num(m3_63754)))}; invoke(t145620, NM(153), SITE(97154), t145621, uint32_t(2)); }); });
(void)({ const Value t145622 = K_63745; ({ const Value t145623[] = {X_63750, get(q2_63746, NM(74), SITE(97155)), ({ Obj* t145624 = object(4); copyInto(t145624, ({ const Value t145625 = K_63745; ({ const Value t145626[] = {({ Value t145627 = get(q2_63746, NM(78), SITE(97156)); add(t145627, Value(j_63749)); })}; invoke(t145625, NM(323), SITE(97157), t145626, uint32_t(1)); }); })); t145624->put(NM(102), ({ Value t145628 = listed({TX(7351), TX(7352)}); element(t145628, double(i32(num(get(q2_63746, NM(78), SITE(97158)))) & i32(1.0))); })); t145624->put(NM(84), ((std::sin((w_63748 * 0.5)) > 0.0) ? TX(608) : TX(940))); t145624->put(NM(85), Value(((std::sin((w_63748 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t145624}; })}; invoke(t145622, NM(96), SITE(97159), t145623, uint32_t(3)); }); });
Value P14_63756 = ({ const Value t145629[] = {K_63745, x_63752, y_63753, m3_63754, get(T4_63747, NM(196), SITE(97160))}; call(G.pen4_1916, undefined, t145629, uint32_t(5)); });
(void)({ const Value t145630 = P14_63756; ({ const Value t145631[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t145632 = T4_63747; ({ const Value t145633[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t145632, NM(134), SITE(97161), t145633, uint32_t(1)); }); })}; invoke(t145630, NM(204), SITE(97162), t145631, uint32_t(5)); }); });
(void)({ const Value t145634 = P14_63756; ({ const Value t145635[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t145636 = T4_63747; ({ const Value t145637[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t145636, NM(134), SITE(97163), t145637, uint32_t(1)); }); })}; invoke(t145634, NM(204), SITE(97164), t145635, uint32_t(5)); }); });
(void)({ const Value t145638 = c2_63755; invoke(t145638, NM(61), SITE(97165), nullptr, uint32_t(0)); });
}
} }
{ double j_63757 = 0.0;
for (; (j_63757 < 4.0); (j_63757 = (j_63757 + 1.0))) {
(void)({ const Value t145640 = K_63745; ({ const Value t145641[] = {({ Value t145643 = get(q2_63746, NM(81), SITE(97166)); add(t145643, Value(({ double t145642 = (truthy(double(i32(j_63757) & i32(1.0))) ? 1.0 : (-1.0)); (t145642 * (4.4 + (j_63757 * 0.5))); }))); }), get(q2_63746, NM(74), SITE(97167)), ({ Obj* t145644 = object(3); copyInto(t145644, ({ const Value t145645 = K_63745; ({ const Value t145646[] = {({ Value t145647 = add(get(q2_63746, NM(78), SITE(97168)), Value(9.0)); add(t145647, Value(j_63757)); })}; invoke(t145645, NM(323), SITE(97169), t145646, uint32_t(1)); }); })); t145644->put(NM(85), Value((truthy(double(i32(j_63757) & i32(1.0))) ? (-1.0) : 1.0))); t145644->put(NM(10), ((j_63757 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t145644}; })}; invoke(t145640, NM(96), SITE(97170), t145641, uint32_t(3)); }); });
} }
return undefined;
}
// dryDay2 73054
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value e_63776 = c[0]; 
return ({ const Value t145673 = ({ const Value t145672[] = {e_63776}; call(G.day11_2061, undefined, t145672, uint32_t(1)); }); !truthy(t145673) ? t145673 : Value(less(get(get(e_63776, NM(91), SITE(97181)), NM(69), SITE(97182)), Value(0.1), 0)); });
}
// function 73059
Value w10264(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_63785 = c.fn->held_()[0]; const Value lift6_63786 = c.fn->held_()[1]; const Value low9_63784 = c.fn->held_()[2];  Value X_63787 = c[0]; Value z_63788 = c[1]; Value base9_63789 = c[2]; Value k_63790 = c[3]; Value sd_63791 = c[4]; 
Value n3_63792 = ({ const Value t145686[] = {sd_63791, k_63790, X_63787, z_63788}; call(G.roll2_2067, undefined, t145686, uint32_t(4)); }); double off3_63793 = Jmax(0.0, (num(z_63788) - 45.0));
double h4_63794 = (num(({ Value t145690 = add(base9_63789, Value(({ double t145688 = (num(({ const Value t145687[] = {Value(off3_63793), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t145687, uint32_t(3)); })) * num(bumps_63785)); (t145688 * ((num(n3_63792) * 1.6) - 0.2)); }))); add(t145690, Value(({ double t145689 = (off3_63793 * num(lift6_63786)); (t145689 * (0.5 + (0.8 * num(n3_63792)))); }))); })) - (Jmin(num(z_63788), 2600.0) * 0.0008));
if (less(z_63788, Value(9000.0), 1)) {
{
double r_63795 = (1.0 - std::fabs(num(({ const Value t145691[] = {sd_63791, add(k_63790, Value(100.0)), Value((num(X_63787) / ((num(z_63788) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t145691, uint32_t(3)); })))); Value on13_63796 = ({ const Value t145692[] = {({ const Value t145693[] = {sd_63791, add(k_63790, Value(160.0)), Value((num(X_63787) / 21000.0))}; call(G.noise_30, undefined, t145693, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t145692, uint32_t(3)); });
(void)(h4_63794 = ({ double t145695 = h4_63794; (t145695 + ({ double t145694 = ((num(low9_63784) * (less(z_63788, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_63796)); (t145694 * ((0.22 + (0.78 * Jpow(r_63795, 3.0))) + (0.14 * num(n3_63792)))); })); }));
}
}
return Value(h4_63794);
}
// clothes 74513
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64003 = c[0]; 
const Value t146085 = S37_64003; needObject(t146085); Value P14_64004 = get(t146085, NM(601), SITE(97367));
(void)({ const Value t146086 = P14_64004; ({ const Value t146087[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t146088 = S37_64003; ({ const Value t146089[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t146088, NM(197), SITE(97368), t146089, uint32_t(1)); }); }), get(S37_64003, NM(781), SITE(97369))}; invoke(t146086, NM(205), SITE(97370), t146087, uint32_t(3)); }); });
(void)({ const Value t146090 = S37_64003; ({ const Value t146091[] = {Value(function(w10345, "", 0, {S37_64003}, 2))}; invoke(t146090, NM(1003), SITE(97371), t146091, uint32_t(1)); }); });
(void)({ const Value t146092[] = {S37_64003, Value(2.6)}; call(G.seller2_2092, undefined, t146092, uint32_t(2)); });
(void)({ const Value t146093[] = {S37_64003, listed({Value((-0.8))})}; call(G.buyers2_2093, undefined, t146093, uint32_t(2)); });
(void)({ const Value t146094 = S37_64003; ({ const Value t146095[] = {Value(0.0), Value(2.25)}; invoke(t146094, NM(1509), SITE(97372), t146095, uint32_t(2)); }); });
return undefined;
}
// function 74529
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64005 = c.fn->held_()[0]; const Value P14_64006 = c.fn->held_()[1]; const Value mat5_64007 = c.fn->held_()[2];   
{ double k_64009 = 0.0;
for (; (k_64009 < 3.0); (k_64009 = (k_64009 + 1.0))) {
{ double e_64010 = 0.0;
for (; (e_64010 < 7.0); (e_64010 = (e_64010 + 1.0))) {
{
double x_64011 = ((-1.5) + (e_64010 * 0.5)); double y_64012 = (0.52 + (k_64009 * 0.6)); Value q2_64013 = ({ Value t146115 = G.PLASTIC_1878; element(t146115, Jmod(double(i32(num(({ double t146114 = ({ double t146113 = (e_64010 * 3.0); (t146113 + (k_64009 * 2.0)); }); add(Value(t146114), get(S37_64005, NM(78), SITE(97381))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t146116 = P14_64006; ({ const Value t146117[] = {listed({listed({Value((x_64011 - 0.19)), Value(y_64012)}), listed({Value((x_64011 - 0.2)), Value((y_64012 + 0.16))}), listed({Value((x_64011 - 0.1)), Value((y_64012 + 0.3))}), listed({Value((x_64011 + 0.08)), Value((y_64012 + 0.31))}), listed({Value((x_64011 + 0.19)), Value((y_64012 + 0.18))}), listed({Value((x_64011 + 0.2)), Value((y_64012 + 0.06))})}), ({ const Value t146118[] = {q2_64013}; call(mat5_64007, undefined, t146118, uint32_t(1)); })}; invoke(t146116, NM(203), SITE(97382), t146117, uint32_t(2)); }); });
(void)({ const Value t146119 = P14_64006; ({ const Value t146120[] = {Value((x_64011 + 0.02)), Value((y_64012 + 0.1)), Value(0.17), Value(0.09), ({ const Value t146121 = get(S37_64005, NM(956), SITE(97383)); ({ const Value t146122[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146121, NM(188), SITE(97384), t146122, uint32_t(2)); }); }), Value(false)}; invoke(t146119, NM(204), SITE(97385), t146120, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 74563
Value w10352(const Call& c) { (void)c;   const double x_64029 = num(c.fn->held_()[0]);  Value __64030 = c[0]; Value k_64031 = c[1]; 
return listed({listed({Value(((x_64029 - 0.5) + (num(k_64031) * 0.2))), Value(0.0)}), listed({Value(((x_64029 - 0.28) + (num(k_64031) * 0.11))), Value(0.7)})});
}
// day12 74850
Value w10393(const Call& c) { (void)c;     Value e_64194 = c[0]; 
return Value(less(get(e_64194, NM(179), SITE(97663)), Value(0.6), 0));
}
// species 75062
Value w10416(const Call& c) { (void)c;     Value r_64278 = c[0]; 
return (less(r_64278, Value(0.44), 0) ? listed({TX(7391), Value(13.0), Value(25.0)}) : (less(r_64278, Value(0.6), 0) ? listed({TX(7392), Value(11.0), Value(18.0)}) : (less(r_64278, Value(0.74), 0) ? listed({TX(7390), Value(8.0), Value(14.0)}) : (less(r_64278, Value(0.86), 0) ? listed({TX(1017), Value(2.6), Value(5.0)}) : (less(r_64278, Value(0.94), 0) ? listed({TX(6750), Value(8.0), Value(14.0)}) : listed({TX(7393), Value(1.2), Value(2.6)}))))));
}
// function 75636
Value w10432(const Call& c) { (void)c;     Value k_64294 = c[0]; 
return listed({k_64294, listed({listed({TX(7397), TX(7398), TX(7399), TX(7400), TX(7401), TX(7402), TX(7403), TX(7404), TX(7405), TX(7406), TX(7407), TX(7408), TX(7409), TX(7410), TX(7411), TX(7412)}), (equal(k_64294, TX(1760)) ? listed({TX(7413), TX(7414), TX(7415), TX(7416), TX(7417), TX(7418), TX(7419)}) : ((equal(k_64294, TX(137)) || equal(k_64294, TX(7443))) ? listed({TX(7420), TX(7421), TX(7422), TX(7423), TX(7424), TX(7425)}) : ((((equal(k_64294, TX(7442)) || equal(k_64294, TX(7391))) || equal(k_64294, TX(1842))) || equal(k_64294, TX(6812))) ? listed({TX(7426), TX(7427), TX(7428), TX(7429), TX(7430), TX(7431), TX(7432)}) : listed({TX(7433), TX(7434), TX(7435), TX(7436), TX(7437), TX(7428), TX(7438), TX(7439), TX(7440), TX(7441)}))))})});
}
// capelight 76386
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64562 = c[0]; Value i_64563 = c[1]; Value T4_64564 = c[2]; 
const Value t147248 = T4_64564; needObject(t147248); Value r_64565 = get(t147248, NM(97), SITE(98004)); Value P14_64566 = ({ const Value t147249[] = {K_64562, i_64563, T4_64564}; call(G.begin_2153, undefined, t147249, uint32_t(3)); }); const Value t147250 = K_64562; needObject(t147250); Value c2_64567 = get(t147250, NM(99), SITE(98005)); Value L2_64568 = get(t147250, NM(190), SITE(98006)); Value time_64569 = get(t147250, NM(94), SITE(98007)); Value mat5_64570 = ({ const Value t147251[] = {K_64562}; call(G.near6_1913, undefined, t147251, uint32_t(1)); }); double H5_64571 = 34.0; double red_64573 = double(i32(num(get(i_64563, NM(72), SITE(98008)))) & i32(1.0)); Value dark4_64574 = ({ const Value t147252[] = {(truthy(red_64573) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_64570, undefined, t147252, uint32_t(1)); }); Value l_64575 = Value(array());
(void)({ const Value t147253 = P14_64566; ({ const Value t147254[] = {listed({listed({Value((-num(f10492(0.0, H5_64571)))), Value(0.0)}), listed({Value((-num(f10492(H5_64571, H5_64571)))), Value(H5_64571)}), listed({f10492(H5_64571, H5_64571), Value(H5_64571)}), listed({f10492(0.0, H5_64571), Value(0.0)})}), ({ const Value t147255[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_64570, undefined, t147255, uint32_t(1)); })}; invoke(t147253, NM(203), SITE(98009), t147254, uint32_t(2)); }); });
{ double e_64577 = 0.0;
for (; (e_64577 < 5.0); (e_64577 = (e_64577 + 1.0))) {
{
double y_64578 = ((e_64577 * H5_64571) / 5.0); Value q2_64579 = Value(array());
{ double v_64580 = 0.0;
for (; (v_64580 <= 8.0); (v_64580 = (v_64580 + 1.0))) {
{
double u_64581 = (((v_64580 / 8.0) * 2.0) - 1.0); double y12_64582 = (y_64578 + ((((std::asin(u_64581) / M_PI) + 0.5) * H5_64571) / 5.0));
(void)({ const Value t147258 = q2_64579; ({ const Value t147259[] = {listed({Value((num(f10492(y12_64582, H5_64571)) * u_64581)), Value(y12_64582)})}; invoke(t147258, NM(5), SITE(98010), t147259, uint32_t(1)); }); });
}
} }
{ double v_64583 = 8.0;
for (; (v_64583 >= 0.0); (v_64583 = (v_64583 - 1.0))) {
{
double u_64584 = (((v_64583 / 8.0) * 2.0) - 1.0); double y12_64585 = Jmin(H5_64571, ((y_64578 + ((((std::asin(u_64584) / M_PI) + 0.5) * H5_64571) / 5.0)) + (H5_64571 / 10.0)));
(void)({ const Value t147261 = q2_64579; ({ const Value t147262[] = {listed({Value((num(f10492(y12_64585, H5_64571)) * u_64584)), Value(y12_64585)})}; invoke(t147261, NM(5), SITE(98011), t147262, uint32_t(1)); }); });
}
} }
(void)({ const Value t147263 = l_64575; ({ const Value t147264[] = {q2_64579}; invoke(t147263, NM(5), SITE(98012), t147264, uint32_t(1)); }); });
}
} }
for (Walk t147265(l_64575); t147265.next();) { Value q2_64586 = t147265.now();
(void)({ const Value t147266 = P14_64566; ({ const Value t147267[] = {q2_64586, dark4_64574, Value(false)}; invoke(t147266, NM(203), SITE(98013), t147267, uint32_t(3)); }); });
}
(void)({ const Value t147268 = P14_64566; ({ const Value t147269[] = {listed({listed({listed({Value((-num(f10492(0.0, H5_64571)))), Value(0.0)}), listed({Value((-num(f10492(H5_64571, H5_64571)))), Value(H5_64571)})}), listed({listed({f10492(0.0, H5_64571), Value(0.0)}), listed({f10492(H5_64571, H5_64571), Value(H5_64571)})})})}; invoke(t147268, NM(205), SITE(98014), t147269, uint32_t(1)); }); });
(void)({ const Value t147270 = P14_64566; ({ const Value t147271[] = {Value((-3.0)), Value(H5_64571), Value(6.0), Value(0.5), dark4_64574}; invoke(t147270, NM(204), SITE(98015), t147271, uint32_t(5)); }); });
(void)({ const Value t147272 = P14_64566; ({ const Value t147273[] = {({ Arr* t147274 = array(2); t147274->push(listed({listed({Value((-3.0)), Value((H5_64571 + 1.4))}), listed({Value(3.0), Value((H5_64571 + 1.4))})})); spread(t147274, ({ const Value t147275 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t147276[] = {Value(function(w10493, "", 1, {Value(H5_64571)}, 2))}; invoke(t147275, NM(41), SITE(98016), t147276, uint32_t(1)); }); })); Value{t147274}; })}; invoke(t147272, NM(205), SITE(98017), t147273, uint32_t(1)); }); });
(void)({ const Value t147277 = P14_64566; ({ const Value t147278[] = {Value((-1.5)), Value((H5_64571 + 0.5)), Value(3.0), Value(2.8), ({ const Value t147279 = K_64562; ({ const Value t147280[] = {({ const Value t147281 = K_64562; ({ const Value t147282[] = {({ const Value t147283 = L2_64568; ({ const Value t147284[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t147283, NM(229), SITE(98018), t147284, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L2_64568, NM(179), SITE(98019)))))}; invoke(t147281, NM(189), SITE(98020), t147282, uint32_t(3)); }); })}; invoke(t147279, NM(188), SITE(98021), t147280, uint32_t(1)); }); })}; invoke(t147277, NM(204), SITE(98022), t147278, uint32_t(5)); }); });
(void)({ const Value t147285 = P14_64566; ({ const Value t147286[] = {listed({listed({Value((-2.0)), Value((H5_64571 + 3.2))}), listed({Value(0.0), Value((H5_64571 + 5.2))}), listed({Value(2.0), Value((H5_64571 + 3.2))})}), dark4_64574}; invoke(t147285, NM(203), SITE(98023), t147286, uint32_t(2)); }); });
(void)({ const Value t147287 = P14_64566; ({ const Value t147288[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t147289[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_64570, undefined, t147289, uint32_t(1)); })}; invoke(t147287, NM(204), SITE(98024), t147288, uint32_t(5)); }); });
(void)({ const Value t147290 = P14_64566; ({ const Value t147291[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t147292[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_64570, undefined, t147292, uint32_t(1)); })}; invoke(t147290, NM(203), SITE(98025), t147291, uint32_t(2)); }); });
(void)({ const Value t147293 = P14_64566; ({ const Value t147294[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t147295[] = {K_64562, ({ const Value t147296[] = {Value(1.0)}; call(r_64565, undefined, t147296, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147295, uint32_t(2)); })}; invoke(t147293, NM(204), SITE(98026), t147294, uint32_t(5)); }); });
(void)({ const Value t147297 = P14_64566; ({ const Value t147298[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t147299[] = {K_64562, ({ const Value t147300[] = {Value(2.0)}; call(r_64565, undefined, t147300, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147299, uint32_t(2)); })}; invoke(t147297, NM(204), SITE(98027), t147298, uint32_t(5)); }); });
(void)({ const Value t147301 = P14_64566; ({ const Value t147302[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t147303[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_64570, undefined, t147303, uint32_t(1)); })}; invoke(t147301, NM(204), SITE(98028), t147302, uint32_t(5)); }); });
for (Walk t147304(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t147304.next();) { const Value t147305 = listOf(t147304.now()); Value x_64588 = element(t147305, 0.0); Value h4_64589 = element(t147305, 1.0);
(void)({ double t147307 = double(i32(num(add(get(i_64563, NM(72), SITE(98029)), x_64588))) | i32(0.0)); f2761(K_64562, P14_64566, x_64588, h4_64589, Value(t147307), ({ const Value t147306[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64570, undefined, t147306, uint32_t(1)); }), undefined); });
}
if (less(get(L2_64568, NM(179), SITE(98030)), Value(0.05), 1)) {
{
Value t_64590 = ({ double t147308 = (num(time_64569) * 0.52); add(Value(t147308), get(i_64563, NM(72), SITE(98031))); }); Value a2_64591 = get(L2_64568, NM(179), SITE(98032));
for (Walk t147309(listed({Value(0.0), Value(M_PI)})); t147309.next();) { Value d_64592 = t147309.now();
{
double u_64593 = std::cos(num(add(t_64590, d_64592))); double v_64594 = std::sin(num(add(t_64590, d_64592))); Value x_64595 = ({ const Value t147310 = P14_64566; ({ const Value t147311[] = {Value(0.0)}; invoke(t147310, NM(76), SITE(98033), t147311, uint32_t(1)); }); }); Value y_64596 = ({ const Value t147312 = P14_64566; ({ const Value t147313[] = {Value((H5_64571 + 1.9))}; invoke(t147312, NM(198), SITE(98034), t147313, uint32_t(1)); }); }); double L22_64597 = (260.0 * std::fabs(u_64593));
if (((v_64594 < (-0.05)) && (std::fabs(u_64593) < 0.4))) {
continue;
}
Value g_64598 = ({ const Value t147314 = c2_64567; ({ const Value t147315[] = {x_64595, y_64596, add(x_64595, Value((Jsign(u_64593) * L22_64597))), y_64596}; invoke(t147314, NM(225), SITE(98035), t147315, uint32_t(4)); }); });
(void)({ const Value t147316 = g_64598; ({ const Value t147317[] = {Value(0.0), ({ const Value t147318 = K_64562; ({ const Value t147319[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_64591)))}; invoke(t147318, NM(188), SITE(98036), t147319, uint32_t(2)); }); })}; invoke(t147316, NM(226), SITE(98037), t147317, uint32_t(2)); }); });
(void)({ const Value t147320 = g_64598; ({ const Value t147321[] = {Value(1.0), ({ const Value t147322 = K_64562; ({ const Value t147323[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t147322, NM(188), SITE(98038), t147323, uint32_t(2)); }); })}; invoke(t147320, NM(226), SITE(98039), t147321, uint32_t(2)); }); });
(void)({ const Value t147324 = g_64598; set(c2_64567, NM(49), t147324, SITE(98040)); t147324; });
(void)({ const Value t147325 = c2_64567; invoke(t147325, NM(132), SITE(98041), nullptr, uint32_t(0)); });
(void)({ const Value t147326 = c2_64567; ({ const Value t147327[] = {x_64595, y_64596}; invoke(t147326, NM(139), SITE(98042), t147327, uint32_t(2)); }); });
(void)({ const Value t147328 = c2_64567; ({ const Value t147329[] = {add(x_64595, Value((Jsign(u_64593) * L22_64597))), Value(((num(y_64596) - 5.0) - (12.0 * std::fabs(u_64593))))}; invoke(t147328, NM(138), SITE(98043), t147329, uint32_t(2)); }); });
(void)({ const Value t147330 = c2_64567; ({ const Value t147331[] = {add(x_64595, Value((Jsign(u_64593) * L22_64597))), add(add(y_64596, Value(5.0)), Value((12.0 * std::fabs(u_64593))))}; invoke(t147330, NM(138), SITE(98044), t147331, uint32_t(2)); }); });
(void)({ const Value t147332 = c2_64567; invoke(t147332, NM(137), SITE(98045), nullptr, uint32_t(0)); });
(void)({ const Value t147333 = c2_64567; invoke(t147333, NM(134), SITE(98046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147334[] = {K_64562, ({ const Value t147335 = P14_64566; ({ const Value t147336[] = {Value(0.0)}; invoke(t147335, NM(76), SITE(98047), t147336, uint32_t(1)); }); }), ({ const Value t147337 = P14_64566; ({ const Value t147338[] = {Value((H5_64571 + 1.9))}; invoke(t147337, NM(198), SITE(98048), t147338, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_64590))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_64590, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_64591)))}; call(G.glow2_1917, undefined, t147334, uint32_t(6)); });
}
}
return undefined;
}
// reeflight 76650
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64781 = c[0]; Value i_64782 = c[1]; Value T4_64783 = c[2]; 
Value P14_64784 = ({ const Value t147877[] = {K_64781, i_64782, T4_64783}; call(G.float_2155, undefined, t147877, uint32_t(3)); }); Value q2_64785 = ({ const Value t147878 = T4_64783; ({ const Value t147879[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t147878, NM(197), SITE(98377), t147879, uint32_t(1)); }); }); const Value t147880 = K_64781; needObject(t147880); Value L2_64786 = get(t147880, NM(190), SITE(98378)); Value time_64787 = get(t147880, NM(94), SITE(98379));
(void)({ const Value t147881 = P14_64784; ({ const Value t147882[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_64785, Value(1.1)}; invoke(t147881, NM(205), SITE(98380), t147882, uint32_t(3)); }); });
(void)({ const Value t147883 = P14_64784; ({ const Value t147884[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t147885 = T4_64783; ({ const Value t147886[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t147885, NM(197), SITE(98381), t147886, uint32_t(1)); }); })}; invoke(t147883, NM(204), SITE(98382), t147884, uint32_t(5)); }); });
(void)({ const Value t147887 = P14_64784; ({ const Value t147888[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t147889 = K_64781; ({ const Value t147890[] = {({ const Value t147891 = K_64781; ({ const Value t147892[] = {({ const Value t147893 = L2_64786; ({ const Value t147894[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t147893, NM(229), SITE(98383), t147894, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_64786, NM(179), SITE(98384)))))}; invoke(t147891, NM(189), SITE(98385), t147892, uint32_t(3)); }); })}; invoke(t147889, NM(188), SITE(98386), t147890, uint32_t(1)); }); })}; invoke(t147887, NM(204), SITE(98387), t147888, uint32_t(5)); }); });
(void)({ const Value t147895 = P14_64784; ({ const Value t147896[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_64785}; invoke(t147895, NM(203), SITE(98388), t147896, uint32_t(2)); }); });
double a2_64788 = Jpow(Jmax(0.0, std::sin(num(({ double t147897 = (num(time_64787) * 0.9); add(Value(t147897), get(i_64782, NM(72), SITE(98389))); })))), 10.0);
(void)({ const Value t147898[] = {K_64781, ({ const Value t147899 = P14_64784; ({ const Value t147900[] = {Value(0.0)}; invoke(t147899, NM(76), SITE(98390), t147900, uint32_t(1)); }); }), ({ const Value t147901 = P14_64784; ({ const Value t147902[] = {Value(30.0)}; invoke(t147901, NM(198), SITE(98391), t147902, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_64788))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_64788)) * num(get(L2_64786, NM(179), SITE(98392)))))}; call(G.glow2_1917, undefined, t147898, uint32_t(6)); });
return undefined;
}
// function 77349
Value w10570(const Call& c) { (void)c;   const Value K_65249 = c.fn->held_()[0]; const Value q2_65250 = c.fn->held_()[1];  Value __65253 = c[0]; Value e_65254 = c[1]; 
const Value t149509 = listOf(({ Value t149508 = get(K_65249, NM(94), SITE(99361)); f46(t149508, Value(2.0), e_65254, get(q2_65250, NM(78), SITE(99362))); })); Value u_65255 = element(t149509, 0.0); Value r_65256 = element(t149509, 1.0); Value a2_65257 = ({ const Value t149510[] = {Value(1.0)}; call(r_65256, undefined, t149510, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_65257) * 0.24))), Value((2.2 - (0.5 * num(u_65255))))}), listed({Value((0.24 + (num(a2_65257) * 0.4))), Value((1.8 - (0.9 * num(u_65255))))})});
}
// gatorfloat 77605
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65462 = c[0]; Value q2_65463 = c[1]; Value T4_65464 = c[2]; 
Value lev_65465 = (truthy(get(({ Value t150106 = get(K_65462, NM(344), SITE(99777)); element(t150106, get(K_65462, NM(345), SITE(99778))); }), NM(2823), SITE(99779))) ? ({ const Value t150105[] = {K_65462, get(q2_65463, NM(81), SITE(99776))}; call(G.lev__2193, undefined, t150105, uint32_t(2)); }) : Value(0.0)); Value z_65466 = get(q2_65463, NM(74), SITE(99780)); double m3_65467 = ({ Value t150107 = get(K_65462, NM(154), SITE(99781)); (num(t150107) / num(add(z_65466, get(K_65462, NM(249), SITE(99782))))); }); Value y_65468 = add(lev_65465, Value((0.05 * std::sin((num(get(K_65462, NM(94), SITE(99783))) * 1.2))))); Value P14_65469 = ({ const Value t150108[] = {K_65462, ({ const Value t150109 = K_65462; ({ const Value t150110[] = {({ Value t150111 = get(q2_65463, NM(81), SITE(99784)); add(t150111, Value((2.0 * std::sin((num(get(K_65462, NM(94), SITE(99785))) * 0.07))))); }), z_65466}; invoke(t150109, NM(260), SITE(99786), t150110, uint32_t(2)); }); }), ({ const Value t150112 = K_65462; ({ const Value t150113[] = {y_65468, z_65466}; invoke(t150112, NM(261), SITE(99787), t150113, uint32_t(2)); }); }), Value((m3_65467 * 1.15)), get(T4_65464, NM(196), SITE(99788))}; call(G.pen4_1916, undefined, t150108, uint32_t(5)); }); Value pink_65470 = ({ const Value t150114 = T4_65464; ({ const Value t150115[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t150114, NM(134), SITE(99789), t150115, uint32_t(1)); }); });
(void)({ const Value t150116 = P14_65469; ({ const Value t150117[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_65470}; invoke(t150116, NM(456), SITE(99790), t150117, uint32_t(2)); }); });
(void)({ const Value t150118 = P14_65469; ({ const Value t150119[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t150120 = T4_65464; ({ const Value t150121[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150120, NM(134), SITE(99791), t150121, uint32_t(1)); }); }), Value(false)}; invoke(t150118, NM(203), SITE(99792), t150119, uint32_t(3)); }); });
(void)({ const Value t150122 = P14_65469; ({ const Value t150123[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t150124 = K_65462; ({ const Value t150125[] = {G.BLACK13_2144}; invoke(t150124, NM(188), SITE(99793), t150125, uint32_t(1)); }); }), Value(false)}; invoke(t150122, NM(207), SITE(99794), t150123, uint32_t(5)); }); });
(void)({ const Value t150126 = K_65462; ({ const Value t150127[] = {TX(977), Value((num(({ Value t150128 = get(q2_65463, NM(81), SITE(99795)); add(t150128, Value((2.0 * std::sin((num(get(K_65462, NM(94), SITE(99796))) * 0.07))))); })) - 0.3)), z_65466, made(SHAPE(1672), {({ const Value t150129 = P14_65469; ({ const Value t150130[] = {Value(0.66)}; invoke(t150129, NM(198), SITE(99797), t150130, uint32_t(1)); }); }), Value(1.0), TX(7555), Value(0.72)})}; invoke(t150126, NM(914), SITE(99798), t150127, uint32_t(4)); }); });
return undefined;
}
// armadillo 77660
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65512 = c[0]; Value q2_65513 = c[1]; Value T4_65514 = c[2]; 
const Value t150273 = listOf(({ const Value t150269[] = {({ Value t150272 = get(K_65512, NM(94), SITE(99882)); add(t150272, Value((num(({ const Value t150270 = T4_65514; ({ const Value t150271[] = {Value(2.0)}; invoke(t150270, NM(97), SITE(99883), t150271, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2186, undefined, t150269, uint32_t(3)); })); Value at11_65515 = element(t150273, 0.0); Value dir_65516 = element(t150273, 1.0); Value P14_65517 = ({ const Value t150274[] = {K_65512, ({ Value t150275 = get(T4_65514, NM(0), SITE(99884)); add(t150275, Value((num(at11_65515) * num(get(T4_65514, NM(191), SITE(99885)))))); }), get(T4_65514, NM(33), SITE(99886)), get(T4_65514, NM(191), SITE(99887)), get(T4_65514, NM(196), SITE(99888)), dir_65516}; call(G.pen4_1916, undefined, t150274, uint32_t(6)); });
Value g_65518 = ({ const Value t150276 = T4_65514; ({ const Value t150277[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t150276, NM(134), SITE(99889), t150277, uint32_t(1)); }); }); double s2_65519 = (0.05 * std::sin((num(get(K_65512, NM(94), SITE(99890))) * 7.0)));
for (Walk t150278(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t150278.next();) { const Value t150279 = listOf(t150278.now()); Value a2_65520 = element(t150279, 0.0); Value e_65521 = element(t150279, 1.0);
(void)({ const Value t150280 = P14_65517; ({ const Value t150281[] = {listed({listed({listed({a2_65520, Value(0.12)}), listed({add(a2_65520, Value((s2_65519 * num(e_65521)))), Value(0.01)})})}), g_65518, Value(Jmax(1.2, (0.05 * num(get(T4_65514, NM(191), SITE(99891))))))}; invoke(t150280, NM(205), SITE(99892), t150281, uint32_t(3)); }); });
}
(void)({ const Value t150282 = P14_65517; ({ const Value t150283[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_65518, Value(Jmax(1.0, (0.035 * num(get(T4_65514, NM(191), SITE(99893))))))}; invoke(t150282, NM(205), SITE(99894), t150283, uint32_t(3)); }); });
(void)({ const Value t150284 = P14_65517; ({ const Value t150285[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_65518}; invoke(t150284, NM(203), SITE(99895), t150285, uint32_t(2)); }); });
(void)({ const Value t150286 = P14_65517; ({ const Value t150287[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_65518}; invoke(t150286, NM(456), SITE(99896), t150287, uint32_t(2)); }); });
(void)({ const Value t150288 = P14_65517; ({ const Value t150289[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t150290 = K_65512; ({ const Value t150291[] = {G.BLACK13_2144, Value(0.4)}; invoke(t150290, NM(188), SITE(99897), t150291, uint32_t(2)); }); }), Value(0.8)}; invoke(t150288, NM(205), SITE(99898), t150289, uint32_t(3)); }); });
return undefined;
}
// out7 81913
Value f10953(Value R3_67238, Value cool_67230, double day17_67229) { Globals& G = *now_; 
return (equal(R3_67238, TX(7693)) ? ({ const Value t154985[] = {Value(((-168.0) - (24.0 * num(cool_67230)))), Value((-42.0)), Value(day17_67229)}; call(G.mix_26, undefined, t154985, uint32_t(3)); }) : ({ const Value t154986[] = {Value(((-96.0) - (60.0 * num(cool_67230)))), Value(118.0), Value(day17_67229)}; call(G.mix_26, undefined, t154986, uint32_t(3)); }));
}
// q 81970
Value w10960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67264 = c[0]; Value a2_67265 = c[1]; 
return ({ const Value t155018[] = {(truthy(get(self, NM(86), SITE(102615))) ? listed({Value(((num(element(v_67264, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_67264, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_67264, 2.0)) * 0.25) + 17.0))}) : v_67264), a2_67265}; call(G.css2_2355, undefined, t155018, uint32_t(2)); });
}
// boat 82804
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67801 = c[0]; Value w_67802 = c[1]; Value h4_67803 = c[2]; Value sd_67804 = c[3]; 
Value q2_67805 = ({ Value t156142 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156142, double(i32(num(sd_67804)) & i32(3.0))); });
(void)({ const Value t156143 = B8_67801; ({ const Value t156144[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_67805}; invoke(t156143, NM(203), SITE(103096), t156144, uint32_t(2)); }); });
(void)({ const Value t156145 = B8_67801; ({ const Value t156146[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2377, Value(0.12)}; invoke(t156145, NM(195), SITE(103097), t156146, uint32_t(3)); }); });
(void)({ const Value t156147 = B8_67801; ({ const Value t156148[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2397, Value(0.11)}; invoke(t156147, NM(195), SITE(103098), t156148, uint32_t(3)); }); });
(void)({ const Value t156149 = B8_67801; ({ const Value t156150[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t156149, NM(203), SITE(103099), t156150, uint32_t(3)); }); });
return undefined;
}
// juggler 83004
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67915 = c[0]; 
if (less(get(E2_67915, NM(891), SITE(103310)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t156444 = E2_67915; ({ const Value t156445[] = {Value(1.0), Value(0.0), made(SHAPE(1706), {TX(1100), Value(1.0), Value(2.0), TX(7731), TX(7732), Value(0.0)})}; invoke(t156444, NM(877), SITE(103311), t156445, uint32_t(3)); }); });
{ double k_67916 = 0.0;
for (; (k_67916 < 7.0); (k_67916 = (k_67916 + 1.0))) {
{
Value b_67917 = ({ const Value t156447[] = {({ Value t156448 = get(E2_67915, NM(93), SITE(103312)); add(t156448, Value((k_67916 * 0.52))); }), Value(3.64)}; call(G.flight2_2399, undefined, t156447, uint32_t(2)); });
(void)({ const Value t156449[] = {E2_67915, Value(({ double t156451 = (truthy(double(i32(num(get(b_67917, NM(86), SITE(103313)))) & i32(1.0))) ? 1.0 : (-1.0)); (t156451 * num(({ const Value t156450[] = {Value((-0.35)), Value(0.35), get(b_67917, NM(818), SITE(103314))}; call(G.mix_26, undefined, t156450, uint32_t(3)); }))); })), add(Value(1.1), get(b_67917, NM(155), SITE(103315))), ({ Value t156452 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t156452, Jmod(k_67916, 3.0)); }), Value(0.07)}; call(G.ball2_2402, undefined, t156449, uint32_t(5)); });
}
} }
for (Walk t156453(({ const Value t156455 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t156455, NM(3), SITE(103316), nullptr, uint32_t(0)); })); t156453.next();) { const Value t156454 = listOf(t156453.now()); Value i_67918 = element(t156454, 0.0); Value x_67919 = element(t156454, 1.0);
(void)({ const Value t156456[] = {E2_67915, add(Value(2.0), i_67918), x_67919, made(SHAPE(2), {element(listed({TX(772), TX(955), TX(47)}), i_67918), Value((less(x_67919, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2403, undefined, t156456, uint32_t(4)); });
}
return undefined;
}
// lookOf4 83764
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_68108 = c[0]; Value Q_68109 = c[1]; 
return ({ const Value t156840 = Q_68109; Value t156839 = get(t156840, NM(351), SITE(103598)); if (!truthy(t156839)) { t156839 = ({ ({ const Value t156845 = (truthy(get(Q_68109, NM(755), SITE(103609))) ? ({ const Value t156841[] = {get(K_68108, NM(90), SITE(103600)), get(Q_68109, NM(755), SITE(103601))}; call(G.charOf_2380, undefined, t156841, uint32_t(2)); }) : ({ const Value t156842[] = {get(K_68108, NM(90), SITE(103602)), ({ const Value t156843[] = {get(K_68108, NM(90), SITE(103603)), Value((num(({ Value t156844 = get(get(Q_68109, NM(155), SITE(103604)), NM(100), SITE(103605)); add(t156844, get(get(Q_68109, NM(155), SITE(103606)), NM(169), SITE(103607))); })) / 2.0))}; call(G.underAt_2339, undefined, t156843, uint32_t(2)); }), get(Q_68109, NM(155), SITE(103608))}; call(G.charHall_2381, undefined, t156842, uint32_t(3)); })); set(Q_68109, NM(1160), t156845, SITE(103610)); t156845; }); (({ Obj* t156846 = object(2); copyInto(t156846, ({ Value t156847 = G.LOOKS2_2445; element(t156847, get(Q_68109, NM(9), SITE(103611))); })); copyInto(t156846, ({ Value t156848 = G.SQUARE2_2405; element(t156848, get(Q_68109, NM(1160), SITE(103612))); })); Value{t156846}; })); }); set(t156840, NM(351), t156839, SITE(103599)); } t156839; });
}
// PY 86063
Value w11223(const Call& c) { (void)c;   const Value S37_68371 = c.fn->held_()[0];  Value y_68375 = c[0]; 
return Value(((-num(y_68375)) * num(S37_68371)));
}
// solar 87481
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_68941 = c[0]; Value i_68942 = c[1]; Value T4_68943 = c[2]; 
Value P14_68944 = ({ const Value t159007[] = {K_68941, i_68942, T4_68943}; call(G.begin2_2574, undefined, t159007, uint32_t(3)); }); Value mat5_68945 = ({ const Value t159008[] = {K_68941, T4_68943}; call(G.matOf_2591, undefined, t159008, uint32_t(2)); }); const Value t159009 = K_68941; needObject(t159009); Value L2_68946 = get(t159009, NM(190), SITE(104867)); Value c2_68947 = get(t159009, NM(99), SITE(104868)); Value a2_68948 = ({ const Value t159010[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_68941, NM(287), SITE(104869)), NM(222), SITE(104870)), NM(290), SITE(104871))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t159010, uint32_t(3)); });
{ double row7_68949 = 1.0;
for (; (row7_68949 >= 0.0); (row7_68949 = (row7_68949 - 1.0))) {
{ double e_68950 = (-4.0);
for (; (e_68950 <= 4.0); (e_68950 = (e_68950 + 1.0))) {
{
double x_68951 = ({ double t159013 = (e_68950 * 9.0); (t159013 + (row7_68949 * 4.0)); }); double y_68952 = (3.4 + (row7_68949 * 2.2)); double w_68953 = 3.8; double h4_68954 = ((2.4 * std::sin(num(a2_68948))) + 0.5); double k_68955 = (num(get(L2_68946, NM(77), SITE(104872))) * 0.9);
(void)({ const Value t159014 = P14_68944; ({ const Value t159015[] = {listed({listed({listed({Value(x_68951), Value((row7_68949 * 1.2))}), listed({Value(x_68951), Value(y_68952)})})}), null, Value(1.2)}; invoke(t159014, NM(205), SITE(104873), t159015, uint32_t(3)); }); });
(void)({ const Value t159016 = P14_68944; ({ const Value t159017[] = {listed({listed({Value((x_68951 - w_68953)), Value(((y_68952 - h4_68954) + (k_68955 * 0.5)))}), listed({Value((x_68951 - w_68953)), Value(((y_68952 + h4_68954) + (k_68955 * 0.5)))}), listed({Value((x_68951 + w_68953)), Value(((y_68952 + h4_68954) - (k_68955 * 0.5)))}), listed({Value((x_68951 + w_68953)), Value(((y_68952 - h4_68954) - (k_68955 * 0.5)))})}), ({ const Value t159018[] = {G.SOLAR_2573}; call(mat5_68945, undefined, t159018, uint32_t(1)); })}; invoke(t159016, NM(203), SITE(104874), t159017, uint32_t(2)); }); });
(void)({ const Value t159019 = c2_68947; const Value t159021 = get(t159019, NM(151), SITE(104875)); const double t159022 = (num(t159021) * 0.55); set(t159019, NM(151), Value(t159022), SITE(104876)); t159022; });
(void)({ const Value t159023 = P14_68944; ({ const Value t159024[] = {({ Arr* t159025 = array(2); t159025->push(listed({listed({Value((x_68951 - w_68953)), Value((y_68952 + (k_68955 * 0.5)))}), listed({Value((x_68951 + w_68953)), Value((y_68952 - (k_68955 * 0.5)))})})); spread(t159025, ({ const Value t159026 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t159027[] = {Value(function(w11327, "", 1, {Value(x_68951), Value(w_68953), Value(y_68952), Value(h4_68954), Value(k_68955)}, 2))}; invoke(t159026, NM(41), SITE(104877), t159027, uint32_t(1)); }); })); Value{t159025}; }), ({ const Value t159028 = T4_68943; ({ const Value t159029[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t159028, NM(197), SITE(104878), t159029, uint32_t(1)); }); }), Value(0.7)}; invoke(t159023, NM(205), SITE(104879), t159024, uint32_t(3)); }); });
(void)({ const Value t159030 = c2_68947; const Value t159032 = get(t159030, NM(151), SITE(104880)); const double t159033 = (num(t159032) / 0.55); set(t159030, NM(151), Value(t159033), SITE(104881)); t159033; });
if (less(get(L2_68946, NM(246), SITE(104882)), Value(0.1), 1)) {
{
(void)({ const Value t159036 = ({ const Value t159034 = K_68941; ({ const Value t159035[] = {G.WHITE22_2564, Value((0.22 * num(get(L2_68946, NM(246), SITE(104883)))))}; invoke(t159034, NM(188), SITE(104884), t159035, uint32_t(2)); }); }); set(c2_68947, NM(49), t159036, SITE(104885)); t159036; });
(void)({ const Value t159037 = c2_68947; invoke(t159037, NM(132), SITE(104886), nullptr, uint32_t(0)); });
(void)({ const Value t159038 = c2_68947; ({ const Value t159039[] = {({ const Value t159040 = P14_68944; ({ const Value t159041[] = {Value((x_68951 - w_68953))}; invoke(t159040, NM(76), SITE(104887), t159041, uint32_t(1)); }); }), ({ const Value t159042 = P14_68944; ({ const Value t159043[] = {Value(((y_68952 + h4_68954) + (k_68955 * 0.5)))}; invoke(t159042, NM(198), SITE(104888), t159043, uint32_t(1)); }); })}; invoke(t159038, NM(139), SITE(104889), t159039, uint32_t(2)); }); });
(void)({ const Value t159044 = c2_68947; ({ const Value t159045[] = {({ const Value t159046 = P14_68944; ({ const Value t159047[] = {Value((x_68951 - (w_68953 * 0.2)))}; invoke(t159046, NM(76), SITE(104890), t159047, uint32_t(1)); }); }), ({ const Value t159048 = P14_68944; ({ const Value t159049[] = {Value((y_68952 + h4_68954))}; invoke(t159048, NM(198), SITE(104891), t159049, uint32_t(1)); }); })}; invoke(t159044, NM(138), SITE(104892), t159045, uint32_t(2)); }); });
(void)({ const Value t159050 = c2_68947; ({ const Value t159051[] = {({ const Value t159052 = P14_68944; ({ const Value t159053[] = {Value((x_68951 - (w_68953 * 0.7)))}; invoke(t159052, NM(76), SITE(104893), t159053, uint32_t(1)); }); }), ({ const Value t159054 = P14_68944; ({ const Value t159055[] = {Value((y_68952 - h4_68954))}; invoke(t159054, NM(198), SITE(104894), t159055, uint32_t(1)); }); })}; invoke(t159050, NM(138), SITE(104895), t159051, uint32_t(2)); }); });
(void)({ const Value t159056 = c2_68947; ({ const Value t159057[] = {({ const Value t159058 = P14_68944; ({ const Value t159059[] = {Value((x_68951 - w_68953))}; invoke(t159058, NM(76), SITE(104896), t159059, uint32_t(1)); }); }), ({ const Value t159060 = P14_68944; ({ const Value t159061[] = {Value(((y_68952 - h4_68954) + (k_68955 * 0.5)))}; invoke(t159060, NM(198), SITE(104897), t159061, uint32_t(1)); }); })}; invoke(t159056, NM(138), SITE(104898), t159057, uint32_t(2)); }); });
(void)({ const Value t159062 = c2_68947; invoke(t159062, NM(134), SITE(104899), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t159063 = P14_68944; ({ const Value t159064[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t159065[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_68945, undefined, t159065, uint32_t(1)); })}; invoke(t159063, NM(204), SITE(104900), t159064, uint32_t(5)); }); });
(void)({ const Value t159066[] = {K_68941, P14_68944, Value((-43.0)), Value(3.5), G.MINT2_2570, Value(0.8)}; call(G.c4_2593, undefined, t159066, uint32_t(6)); });
return undefined;
}
// bigdig 87589
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69014 = c[0]; Value i_69015 = c[1]; Value T4_69016 = c[2]; 
Value P14_69017 = ({ const Value t159258[] = {K_69014, i_69015, T4_69016}; call(G.begin2_2574, undefined, t159258, uint32_t(3)); }); Value mat5_69018 = ({ const Value t159259[] = {K_69014, T4_69016}; call(G.matOf_2591, undefined, t159259, uint32_t(2)); }); const Value t159260 = K_69014; needObject(t159260); Value c2_69019 = get(t159260, NM(99), SITE(105007)); Value time_69020 = get(t159260, NM(94), SITE(105008)); Value body3_69021 = ({ const Value t159261[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_69018, undefined, t159261, uint32_t(1)); });
(void)({ const Value t159262 = P14_69017; ({ const Value t159263[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t159264[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_69018, undefined, t159264, uint32_t(1)); })}; invoke(t159262, NM(456), SITE(105009), t159263, uint32_t(2)); }); });
(void)({ const Value t159265 = P14_69017; ({ const Value t159266[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t159265, NM(205), SITE(105010), t159266, uint32_t(3)); }); });
(void)({ const Value t159267 = P14_69017; ({ const Value t159268[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t159267, NM(205), SITE(105011), t159268, uint32_t(3)); }); });
(void)({ const Value t159269 = P14_69017; ({ const Value t159270[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_69021}; invoke(t159269, NM(203), SITE(105012), t159270, uint32_t(2)); }); });
(void)({ const Value t159271 = P14_69017; ({ const Value t159272[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t159273[] = {K_69014, Value(0.4)}; call(G.pane3_1915, undefined, t159273, uint32_t(2)); })}; invoke(t159271, NM(204), SITE(105013), t159272, uint32_t(5)); }); });
(void)({ const Value t159274 = P14_69017; ({ const Value t159275[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t159276[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_69018, undefined, t159276, uint32_t(1)); })}; invoke(t159274, NM(204), SITE(105014), t159275, uint32_t(5)); }); });
{ double e_69026 = 0.0;
for (; (e_69026 < 6.0); (e_69026 = (e_69026 + 1.0))) {
(void)({ const Value t159278 = P14_69017; ({ const Value t159279[] = {Value((1.0 + (e_69026 * 5.2))), Value(2.4), Value(1.8), ({ const Value t159280[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_69018, undefined, t159280, uint32_t(1)); }), Value(true)}; invoke(t159278, NM(207), SITE(105015), t159279, uint32_t(5)); }); });
} }
(void)({ const Value t159281 = P14_69017; ({ const Value t159282[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_69021}; invoke(t159281, NM(203), SITE(105016), t159282, uint32_t(2)); }); });
double cx_69022 = 48.0; double cy_69023 = 14.0; double R3_69024 = 10.0;
(void)({ const Value t159283 = P14_69017; ({ const Value t159284[] = {Value(cx_69022), Value(cy_69023), Value(R3_69024), null, Value(true)}; invoke(t159283, NM(207), SITE(105017), t159284, uint32_t(5)); }); });
(void)({ const Value t159285 = P14_69017; ({ const Value t159286[] = {Value(cx_69022), Value(cy_69023), Value((R3_69024 * 0.72)), null, Value(true)}; invoke(t159285, NM(207), SITE(105018), t159286, uint32_t(5)); }); });
double a0_69025 = (num(time_69020) * 0.22);
(void)({ const Value t159287 = P14_69017; ({ const Value t159288[] = {({ const Value t159289 = global(NM(126), SITE(105019)); ({ const Value t159290[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11336, "", 2, {Value(a0_69025), Value(cx_69022), Value(cy_69023), Value(R3_69024)}, 2))}; invoke(t159289, NM(127), SITE(105020), t159290, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t159287, NM(205), SITE(105021), t159288, uint32_t(3)); }); });
(void)({ const Value t159291 = body3_69021; set(c2_69019, NM(49), t159291, SITE(105022)); t159291; });
{ double e_69030 = 0.0;
for (; (e_69030 < 12.0); (e_69030 = (e_69030 + 1.0))) {
{
double a2_69031 = (a0_69025 + (({ double t159293 = e_69030; (t159293 * G.TAU49_2562); }) / 12.0)); Value x_69032 = ({ const Value t159294 = P14_69017; ({ const Value t159295[] = {Value((cx_69022 + ((std::cos(a2_69031) * R3_69024) * 1.06)))}; invoke(t159294, NM(76), SITE(105023), t159295, uint32_t(1)); }); }); Value y_69033 = ({ const Value t159296 = P14_69017; ({ const Value t159297[] = {Value((cy_69023 + ((std::sin(a2_69031) * R3_69024) * 1.06)))}; invoke(t159296, NM(198), SITE(105024), t159297, uint32_t(1)); }); });
(void)({ const Value t159298 = c2_69019; ({ const Value t159299[] = {Value((num(x_69032) - (1.1 * num(get(P14_69017, NM(191), SITE(105025)))))), Value((num(y_69033) - (1.1 * num(get(P14_69017, NM(191), SITE(105026)))))), Value((2.2 * num(get(P14_69017, NM(191), SITE(105027))))), Value((2.2 * num(get(P14_69017, NM(191), SITE(105028)))))}; invoke(t159298, NM(235), SITE(105029), t159299, uint32_t(4)); }); });
}
} }
(void)({ const Value t159300[] = {K_69014, P14_69017, Value(16.0), Value(35.0)}; call(G.blinker_2592, undefined, t159300, uint32_t(4)); });
(void)({ const Value t159301 = P14_69017; ({ const Value t159302[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t159303[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_69018, undefined, t159303, uint32_t(1)); })}; invoke(t159301, NM(456), SITE(105030), t159302, uint32_t(2)); }); });
return undefined;
}
// wisteria 88331
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value d_69363 = c[0]; 
return ({ const Value t160015[] = {d_69363, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2631, undefined, t160015, uint32_t(5)); });
}
// function 88496
Value w11433(const Call& c) { (void)c;   const Value x_69517 = c.fn->held_()[0]; const Value R3_69518 = c.fn->held_()[1]; const Value k_69521 = c.fn->held_()[2]; const Value y_69519 = c.fn->held_()[3];  Value d_69523 = c[0]; 
return listed({listed({listed({Value(({ Value t160308 = add(x_69517, Value((num(d_69523) * num(R3_69518)))); (num(t160308) - (0.5 * num(k_69521))); })), Value((num(y_69519) - 0.1))}), listed({({ Value t160309 = add(x_69517, Value((num(d_69523) * num(R3_69518)))); add(t160309, Value((0.5 * num(k_69521)))); }), add(y_69519, Value((1.3 * num(k_69521))))})}), listed({listed({({ Value t160310 = add(x_69517, Value((num(d_69523) * num(R3_69518)))); add(t160310, Value((0.5 * num(k_69521)))); }), Value((num(y_69519) - 0.1))}), listed({Value(({ Value t160311 = add(x_69517, Value((num(d_69523) * num(R3_69518)))); (num(t160311) - (0.5 * num(k_69521))); })), add(y_69519, Value((1.3 * num(k_69521))))})})});
}
// at11 88719
Value w11466(const Call& c) { (void)c;   const Value P14_69719 = c.fn->held_()[0]; const Value a2_69720 = c.fn->held_()[1]; const Value h4_69721 = c.fn->held_()[2]; const Value w_69726 = c.fn->held_()[3]; const Value y02_69725 = c.fn->held_()[4];  const Value t160680 = listOf(c[0]); Value x_69733 = element(t160680, 0.0); Value y_69734 = element(t160680, 1.0); 
return listed({({ const Value t160681 = P14_69719; ({ const Value t160682[] = {add(a2_69720, Value(((num(x_69733) * num(h4_69721)) * num(w_69726))))}; invoke(t160681, NM(76), SITE(105734), t160682, uint32_t(1)); }); }), ({ const Value t160683 = P14_69719; ({ const Value t160684[] = {add(y02_69725, Value((num(y_69734) * num(h4_69721))))}; invoke(t160683, NM(198), SITE(105735), t160684, uint32_t(1)); }); })});
}
// office 89730
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value l_69951 = restArgs(c, 0); 
return ({ Arr* t161017 = array(3); t161017->push(TX(7803)); t161017->push(G.office__5775); spread(t161017, l_69951); const Value t161017r = call(G.whole_2697, undefined, t161017->a, uint32_t(t161017->n)); keep(t161017); t161017r; });
}
// add7 92488
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value o_70937 = c[0]; 
for (Keys t163568(o_70937); t163568.next();) { Value k_70938 = t163568.now();
(void)({ const Value t163570 = G.BEASTS_772; const Value t163571 = k_70938; Value t163569 = element(t163570, t163571); if (!truthy(t163569)) { t163569 = ({ const Value t163572[] = {element(o_70937, k_70938)}; call(G.P27_2779, undefined, t163572, uint32_t(1)); }); put(t163570, t163571, t163569); } t163569; });
}
return undefined;
}
// honestystall 92689
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K_71069 = c[0]; Value q2_71070 = c[1]; Value T4_71071 = c[2]; 
Value P14_71072 = ({ const Value t163920[] = {K_71069, T4_71071}; call(G.at7_2782, undefined, t163920, uint32_t(2)); }); Value f3_71073 = ({ const Value t163921[] = {K_71069}; call(G.near6_1913, undefined, t163921, uint32_t(1)); }); Value d_71074 = ({ const Value t163922[] = {K_71069}; call(G.dayOf2_2627, undefined, t163922, uint32_t(1)); }); Value G14_71075 = ((less(d_71074, Value(100.0), 0) || less(d_71074, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_71074, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t163923 = T4_71071; ({ const Value t163924[] = {get(T4_71071, NM(0), SITE(107415)), get(T4_71071, NM(33), SITE(107416)), Value(1.4)}; invoke(t163923, NM(281), SITE(107417), t163924, uint32_t(3)); }); });
(void)({ const Value t163925 = P14_71072; ({ const Value t163926[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t163927[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71073, undefined, t163927, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71072, NM(191), SITE(107418))))))}; invoke(t163925, NM(205), SITE(107419), t163926, uint32_t(3)); }); });
for (Walk t163928(listed({Value(0.5), Value(1.05)})); t163928.next();) { Value y_71076 = t163928.now();
{
(void)({ const Value t163929 = P14_71072; ({ const Value t163930[] = {Value((-1.3)), y_71076, Value(2.6), Value(0.07), ({ const Value t163931[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_71073, undefined, t163931, uint32_t(1)); })}; invoke(t163929, NM(204), SITE(107420), t163930, uint32_t(5)); }); });
{ double e_71077 = 0.0;
for (; (e_71077 < 8.0); (e_71077 = (e_71077 + 1.0))) {
(void)({ const Value t163933 = P14_71072; ({ const Value t163934[] = {({ const Value t163935[] = {({ Value t163936 = get(q2_71070, NM(78), SITE(107421)); add(t163936, Value(e_71077)); }), Value(((-1.1) + (e_71077 * 0.32))), add(y_71076, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t163935, uint32_t(7)); }), ({ const Value t163937[] = {element(G14_71075, Jmod(({ double t163938 = e_71077; (t163938 + (less(y_71076, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_71073, undefined, t163937, uint32_t(1)); }), Value(false)}; invoke(t163933, NM(203), SITE(107422), t163934, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t163939 = P14_71072; ({ const Value t163940[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t163941[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_71073, undefined, t163941, uint32_t(1)); })}; invoke(t163939, NM(203), SITE(107423), t163940, uint32_t(2)); }); });
(void)({ const Value t163942 = P14_71072; ({ const Value t163943[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t163944[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_71073, undefined, t163944, uint32_t(1)); })}; invoke(t163942, NM(204), SITE(107424), t163943, uint32_t(5)); }); });
(void)({ const Value t163945 = P14_71072; ({ const Value t163946[] = {TX(7863), Value(0.0), Value(1.51), Value(0.2), ({ const Value t163947[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_71073, undefined, t163947, uint32_t(1)); })}; invoke(t163945, NM(60), SITE(107425), t163946, uint32_t(5)); }); });
(void)({ const Value t163948 = P14_71072; ({ const Value t163949[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t163950[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_71073, undefined, t163950, uint32_t(1)); })}; invoke(t163948, NM(204), SITE(107426), t163949, uint32_t(5)); }); });
return undefined;
}
// anglers 93227
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K_71475 = c[0]; Value q2_71476 = c[1]; Value T4_71477 = c[2]; 
if ((less(({ const Value t165187 = get(K_71475, NM(62), SITE(108183)); ({ const Value t165188[] = {add(get(q2_71476, NM(81), SITE(108184)), Value(4.0)), Value(70.0)}; invoke(t165187, NM(6), SITE(108185), t165188, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t165189 = get(K_71475, NM(62), SITE(108186)); ({ const Value t165190[] = {add(get(q2_71476, NM(81), SITE(108187)), Value(4.0)), Value(96.0)}; invoke(t165189, NM(6), SITE(108188), t165190, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_71478 = (1.0 + double(i32((num(({ const Value t165191 = T4_71477; ({ const Value t165192[] = {Value(1.0)}; invoke(t165191, NM(97), SITE(108189), t165192, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_71479 = ({ const Value t165193[] = {K_71475, T4_71477}; call(G.at7_2782, undefined, t165193, uint32_t(2)); });
{ double j_71480 = 0.0;
for (; (j_71480 < n3_71478); (j_71480 = (j_71480 + 1.0))) {
{
(void)({ const Value t165195 = K_71475; ({ const Value t165196[] = {({ Value t165197 = get(q2_71476, NM(81), SITE(108190)); add(t165197, Value((j_71480 * 3.0))); }), get(q2_71476, NM(74), SITE(108191)), ({ Obj* t165198 = object(6); copyInto(t165198, ({ const Value t165199 = K_71475; ({ const Value t165200[] = {({ Value t165201 = get(q2_71476, NM(78), SITE(108192)); add(t165201, Value(j_71480)); })}; invoke(t165199, NM(323), SITE(108193), t165200, uint32_t(1)); }); })); t165198->put(NM(84), TX(847)); t165198->put(NM(512), TX(909)); t165198->put(NM(85), Value(1.0)); t165198->put(NM(115), Value(2.0)); t165198->put(NM(116), TX(7921)); Value{t165198}; })}; invoke(t165195, NM(96), SITE(108194), t165196, uint32_t(3)); }); });
double w_71481 = (0.08 * std::sin(({ double t165202 = (num(get(K_71475, NM(94), SITE(108195))) * 0.9); (t165202 + j_71480); })));
(void)({ const Value t165203 = P14_71479; ({ const Value t165204[] = {listed({listed({Value(((j_71480 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_71480 * 3.0) + 1.6)), Value(2.6), Value(((j_71480 * 3.0) + 3.4)), Value((2.9 + w_71481))})}), null, get(T4_71477, NM(196), SITE(108196))}; invoke(t165203, NM(456), SITE(108197), t165204, uint32_t(3)); }); });
(void)({ const Value t165205 = P14_71479; ({ const Value t165206[] = {listed({listed({listed({Value(((j_71480 * 3.0) + 3.4)), Value((2.9 + w_71481))}), listed({Value(((j_71480 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_71477, NM(196), SITE(108198)), Value(0.5)}; invoke(t165205, NM(205), SITE(108199), t165206, uint32_t(3)); }); });
(void)({ const Value t165207 = P14_71479; ({ const Value t165208[] = {Value(((j_71480 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t165210 = ({ const Value t165209[] = {K_71475}; call(G.near6_1913, undefined, t165209, uint32_t(1)); }); ({ const Value t165211[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t165210, undefined, t165211, uint32_t(1)); }); })}; invoke(t165207, NM(204), SITE(108200), t165208, uint32_t(5)); }); });
}
} }
return undefined;
}
// price 93757
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_71815 = c[0]; Value i_71816 = c[1]; Value B8_71817 = c[2]; Value T4_71818 = c[3]; Value x_71819 = c[4]; 
Value P14_71820 = ({ const Value t166120[] = {K_71815, ({ const Value t166121 = B8_71817; ({ const Value t166122[] = {x_71819}; invoke(t166121, NM(76), SITE(108677), t166122, uint32_t(1)); }); }), ({ const Value t166123 = B8_71817; ({ const Value t166124[] = {Value(0.0), x_71819}; invoke(t166123, NM(198), SITE(108678), t166124, uint32_t(2)); }); }), get(B8_71817, NM(191), SITE(108679)), get(T4_71818, NM(196), SITE(108680))}; call(G.pen5_2630, undefined, t166120, uint32_t(5)); }); Value n3_71822 = ({ const Value t166125 = get(i_71816, NM(452), SITE(108681)); truthy(t166125) ? t166125 : Value(1.7); });
(void)({ const Value t166126 = P14_71820; ({ const Value t166127[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f11789(listed({Value(170.0), Value(174.0), Value(176.0)}), K_71815, T4_71818), Value(Jmax(1.6, (0.16 * num(get(P14_71820, NM(191), SITE(108682))))))}; invoke(t166126, NM(205), SITE(108683), t166127, uint32_t(3)); }); });
(void)({ const Value t166128[] = {K_71815, P14_71820, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(7943), get(T4_71818, NM(833), SITE(108684)), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t166128, uint32_t(9)); });
(void)({ const Value t166129 = listed({listed({TX(7950), n3_71822, element(G.HOSE_2809, 0.0)}), listed({TX(7951), add(n3_71822, Value(0.11)), element(G.HOSE_2809, 1.0)}), listed({TX(7952), Value((num(n3_71822) - 0.2)), element(G.HOSE_2809, 2.0)})}); ({ const Value t166130[] = {Value(function(w11791, "", 2, {P14_71820, K_71815, T4_71818}, 2))}; invoke(t166129, NM(12), SITE(108685), t166130, uint32_t(1)); }); });
return undefined;
}
// function 96025
Value w11959(const Call& c) { (void)c;   const Value s2_72561 = c.fn->held_()[0];  Value a2_72568 = c[0]; Value b_72569 = c[1]; 
return Value(({ double t167265 = std::fabs((num(get(a2_72568, NM(76), SITE(109488))) - num(s2_72561))); (t167265 - std::fabs((num(get(b_72569, NM(76), SITE(109489))) - num(s2_72561)))); }));
}
// fogAt 96547
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_72831 = c[0]; Value day17_72832 = c[1]; 
return ({ const Value t167683[] = {({ const Value t167684[] = {element(G.FOG_2961, kind3_72831), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc5_2957, undefined, t167684, uint32_t(3)); }), element(G.FOG_2961, kind3_72831), day17_72832}; call(G.mixc5_2957, undefined, t167683, uint32_t(3)); });
}
// function 97204
Value w12205(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0];  Value f3_73723 = c[0]; 
return add(({ const Value t168950[] = {f3_73723}; call(o_73720, undefined, t168950, uint32_t(1)); }), Value(0.8));
}
// F6 97642
Value f12275(Value s2_74101, Value sc_74088, Value out7_74089) { 
return ({ const Value t169560 = sc_74088; ({ const Value t169561[] = {s2_74101, out7_74089}; invoke(t169560, NM(199), SITE(111153), t169561, uint32_t(2)); }); });
}
// clear 99416
Value w12368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169978 = get(self, NM(616), SITE(111463)); ({ const Value t169979[] = {Value(0.0)}; invoke(t169978, NM(134), SITE(111464), t169979, uint32_t(1)); }); });
(void)({ const Value t169980 = get(self, NM(956), SITE(111465)); ({ const Value t169981[] = {Value(0.0)}; invoke(t169980, NM(134), SITE(111466), t169981, uint32_t(1)); }); });
(void)({ const Value t169982 = get(self, NM(766), SITE(111467)); ({ const Value t169983[] = {Value(0.0)}; invoke(t169982, NM(134), SITE(111468), t169983, uint32_t(1)); }); });
(void)({ const double t169986 = ({ const double t169985 = ({ const double t169984 = 0.0; set(self, NM(2924), Value(t169984), SITE(111469)); t169984; }); set(self, NM(2925), Value(t169985), SITE(111470)); t169985; }); set(self, NM(2926), Value(t169986), SITE(111471)); t169986; });
(void)({ const Value t169987 = get(self, NM(2534), SITE(111472)); ({ const Value t169988[] = {Value(0.0)}; invoke(t169987, NM(134), SITE(111473), t169988, uint32_t(1)); }); });
return undefined;
}
// zOf 100156
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74560 = c[0]; Value lat2_74561 = c[1]; 
return Value((less(lat2_74561, Value(0.0), 0) ? (30.0 - num(({ const Value t170514[] = {p_74560, lat2_74561}; call(G.bow2_2864, undefined, t170514, uint32_t(2)); }))) : ({ Value t170516 = add(Value(35.6), ({ const Value t170515[] = {p_74560, lat2_74561}; call(G.bow2_2864, undefined, t170515, uint32_t(2)); })); (num(t170516) - num(get(p_74560, NM(1655), SITE(111795)))); })));
}
// post 100443
Value w12464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74854 = c[0]; Value p_74855 = c[1]; Value at11_74856 = c[2]; Value o_74857 = c[3]; Value w_74858 = c[4]; Value h4_74859 = c[5]; Value d_74860 = c[6]; Value col_74861 = c[7]; Value t171061 = c[8]; if (t171061.undef()) t171061 = Value(0.0); Value up6_74862 = t171061; Value t171062 = c[9]; if (t171062.undef()) t171062 = Value(3.0); Value kind3_74863 = t171062; 
Value y_74864 = add(get(p_74855, NM(176), SITE(112332)), up6_74862); Value a2_74865 = ({ const Value t171063[] = {p_74855, Value((num(o_74857) - (num(w_74858) / 2.0))), y_74864}; call(at11_74856, undefined, t171063, uint32_t(3)); }); Value b_74866 = ({ const Value t171064[] = {p_74855, add(o_74857, Value((num(w_74858) / 2.0))), y_74864}; call(at11_74856, undefined, t171064, uint32_t(3)); }); double dx_74867 = (num(get(p_74855, NM(86), SITE(112333))) * num(d_74860)); double dz_74868 = ((-num(get(p_74855, NM(99), SITE(112334)))) * num(d_74860));
(void)({ const Value t171065 = L2_74854; ({ const Value t171066[] = {a2_74865, b_74866, f12465(b_74866, h4_74859), f12465(a2_74865, h4_74859), f12467(col_74861, (equal(kind3_74863, Value(2.0)) ? 1.0 : 0.86)), kind3_74863}; invoke(t171065, NM(1588), SITE(112335), t171066, uint32_t(6)); }); });
if (less(o_74857, Value(0.0), 1)) {
(void)({ const Value t171067 = L2_74854; ({ const Value t171068[] = {f12466(a2_74865, dx_74867, dz_74868), a2_74865, f12465(a2_74865, h4_74859), f12465(f12466(a2_74865, dx_74867, dz_74868), h4_74859), f12467(col_74861, (equal(kind3_74863, Value(2.0)) ? 1.0 : 0.72)), kind3_74863}; invoke(t171067, NM(1588), SITE(112336), t171068, uint32_t(6)); }); });
} else {
(void)({ const Value t171069 = L2_74854; ({ const Value t171070[] = {b_74866, f12466(b_74866, dx_74867, dz_74868), f12465(f12466(b_74866, dx_74867, dz_74868), h4_74859), f12465(b_74866, h4_74859), f12467(col_74861, (equal(kind3_74863, Value(2.0)) ? 1.0 : 0.72)), kind3_74863}; invoke(t171069, NM(1588), SITE(112337), t171070, uint32_t(6)); }); });
}
(void)({ const Value t171071 = L2_74854; ({ const Value t171072[] = {f12465(a2_74865, h4_74859), f12465(b_74866, h4_74859), f12465(f12466(b_74866, dx_74867, dz_74868), h4_74859), f12465(f12466(a2_74865, dx_74867, dz_74868), h4_74859), f12467(col_74861, 1.06), kind3_74863}; invoke(t171071, NM(1588), SITE(112338), t171072, uint32_t(6)); }); });
if (less(up6_74862, Value(0.0), 1)) {
(void)({ const Value t171073 = L2_74854; ({ const Value t171074[] = {f12466(a2_74865, dx_74867, dz_74868), f12466(b_74866, dx_74867, dz_74868), b_74866, a2_74865, f12467(col_74861, 0.5), kind3_74863}; invoke(t171073, NM(1588), SITE(112339), t171074, uint32_t(6)); }); });
}
return undefined;
}
// function 102697
Value w12660(const Call& c) { (void)c;   const double g_75979 = num(c.fn->held_()[0]);  Value t_75980 = c[0]; 
return Value((num(t_75980) / g_75979));
}
// nose 105155
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76500 = c[0]; 
(void)f4069(P14_76500, 0.0);
(void)({ const Value t176013[] = {P14_76500, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t176013, uint32_t(3)); });
(void)({ const Value t176014 = P14_76500; ({ const Value t176015[] = {({ const Value t176016[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t176016, uint32_t(4)); }), TX(2304)}; invoke(t176014, NM(169), SITE(115410), t176015, uint32_t(2)); }); });
return undefined;
}
// nose 105472
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76538 = c[0]; 
(void)f4072(P14_76538, made(SHAPE(1873), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176231[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176231, uint32_t(5)); }), Value(1.0)}));
for (Walk t176232(listed({Value(84.0)})); t176232.next();) { Value x_76540 = t176232.now();
{
(void)({ const Value t176233 = P14_76538; ({ const Value t176234[] = {glue({TX(2295), x_76540, TX(8187), Value((num(x_76540) - 6.0)), TX(8188)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t176233, NM(1709), SITE(115478), t176234, uint32_t(4)); }); });
(void)({ const Value t176235 = P14_76538; ({ const Value t176236[] = {({ const Value t176237[] = {Value((num(x_76540) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3163, undefined, t176237, uint32_t(3)); }), TX(2304)}; invoke(t176235, NM(169), SITE(115479), t176236, uint32_t(2)); }); });
(void)({ const Value t176238 = P14_76538; ({ const Value t176239[] = {TX(166), ({ const Value t176240[] = {Value((num(x_76540) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3163, undefined, t176240, uint32_t(3)); })}; invoke(t176238, NM(217), SITE(115480), t176239, uint32_t(2)); }); });
(void)({ const Value t176241 = P14_76538; ({ const Value t176242[] = {TX(1711), ({ const Value t176243[] = {add(x_76540, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3163, undefined, t176243, uint32_t(3)); })}; invoke(t176241, NM(217), SITE(115481), t176242, uint32_t(2)); }); });
}
}
Value b_76539 = ({ const Value t176244[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3161, undefined, t176244, uint32_t(6)); });
(void)({ const Value t176245 = P14_76538; ({ const Value t176246[] = {b_76539, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t176245, NM(154), SITE(115482), t176246, uint32_t(2)); }); });
(void)({ const Value t176247 = P14_76538; ({ const Value t176248[] = {b_76539, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.22)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176247, NM(192), SITE(115483), t176248, uint32_t(4)); }); });
(void)({ const Value t176249 = P14_76538; ({ const Value t176250[] = {b_76539, Value(0.9), TX(1408), Value(0.6)}; invoke(t176249, NM(156), SITE(115484), t176250, uint32_t(4)); }); });
(void)({ const Value t176251 = P14_76538; ({ const Value t176252[] = {({ const Value t176253[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3162, undefined, t176253, uint32_t(5)); }), TX(2317)}; invoke(t176251, NM(154), SITE(115485), t176252, uint32_t(2)); }); });
{ double x_76541 = (-120.0);
for (; (x_76541 < 140.0); (void)(x_76541 = (x_76541 + 44.0))) {
(void)({ const Value t176255 = P14_76538; ({ const Value t176256[] = {glue({TX(2295), Value(x_76541), TX(8189), Value((x_76541 - 2.0)), TX(25), ({ const Value t176257[] = {Value((100.0 + (x_76541 * 0.05)))}; call(G.N4_3159, undefined, t176257, uint32_t(1)); })}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176255, NM(156), SITE(115486), t176256, uint32_t(4)); }); });
} }
for (Walk t176258(listed({Value((-144.0)), Value(144.0)})); t176258.next();) { Value x_76542 = t176258.now();
{
(void)({ const Value t176259 = P14_76538; ({ const Value t176260[] = {({ const Value t176261[] = {Value((num(x_76542) - 3.0)), Value(92.0), add(x_76542, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3162, undefined, t176261, uint32_t(5)); }), TX(1551)}; invoke(t176259, NM(154), SITE(115487), t176260, uint32_t(2)); }); });
{ double y_76543 = 96.0;
for (; (y_76543 < 150.0); (void)(y_76543 = (y_76543 + 18.0))) {
(void)({ const Value t176263 = P14_76538; ({ const Value t176264[] = {({ const Value t176265[] = {Value((num(x_76542) - 3.0)), Value(y_76543), add(x_76542, Value(3.0)), Value((y_76543 + 9.0))}; call(G.bx_3162, undefined, t176265, uint32_t(4)); }), TX(22)}; invoke(t176263, NM(154), SITE(115488), t176264, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// dash 108245
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77111 = c[0]; 
(void)({ const Value t179905 = P14_77111; ({ const Value t179906[] = {({ const Value t179907[] = {TX(8600)}; call(G.s_3291, undefined, t179907, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t179905, NM(154), SITE(116682), t179906, uint32_t(2)); }); });
(void)({ const Value t179908 = P14_77111; ({ const Value t179909[] = {({ const Value t179910[] = {TX(8601)}; call(G.s_3291, undefined, t179910, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t179908, NM(192), SITE(116683), t179909, uint32_t(4)); }); });
(void)({ const Value t179911 = P14_77111; ({ const Value t179912[] = {({ const Value t179913[] = {TX(8602)}; call(G.s_3291, undefined, t179913, uint32_t(1)); }), TX(1408)}; invoke(t179911, NM(154), SITE(116684), t179912, uint32_t(2)); }); });
(void)({ const Value t179914 = P14_77111; ({ const Value t179915[] = {({ const Value t179916[] = {TX(8602)}; call(G.s_3291, undefined, t179916, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179914, NM(156), SITE(116685), t179915, uint32_t(4)); }); });
(void)({ const Value t179917 = P14_77111; ({ const Value t179918[] = {TX(8603), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t179917, NM(156), SITE(116686), t179918, uint32_t(4)); }); });
{ double y_77113 = (-29.4);
for (; (y_77113 > (-37.6)); (void)(y_77113 = (y_77113 - 1.9))) {
(void)({ const Value t179920 = P14_77111; ({ const Value t179921[] = {glue({TX(8604), Value(y_77113), TX(8605), Value((y_77113 - 0.1)), TX(8606)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t179920, NM(156), SITE(116687), t179921, uint32_t(4)); }); });
} }
(void)({ const Value t179922 = P14_77111; ({ const Value t179923[] = {({ const Value t179924[] = {TX(8607)}; call(G.s_3291, undefined, t179924, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179922, NM(154), SITE(116688), t179923, uint32_t(2)); }); });
(void)({ const Value t179925 = P14_77111; ({ const Value t179926[] = {({ const Value t179927[] = {TX(8608)}; call(G.s_3291, undefined, t179927, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t179925, NM(154), SITE(116689), t179926, uint32_t(2)); }); });
(void)({ const Value t179928 = P14_77111; ({ const Value t179929[] = {({ const Value t179930[] = {TX(8609)}; call(G.s_3291, undefined, t179930, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t179928, NM(154), SITE(116690), t179929, uint32_t(3)); }); });
(void)({ const Value t179931 = P14_77111; ({ const Value t179932[] = {({ const Value t179933[] = {TX(8610)}; call(G.s_3291, undefined, t179933, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t179931, NM(154), SITE(116691), t179932, uint32_t(2)); }); });
(void)({ const Value t179934 = P14_77111; ({ const Value t179935[] = {({ const Value t179936[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box4_3295, undefined, t179936, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t179934, NM(154), SITE(116692), t179935, uint32_t(2)); }); });
(void)({ const Value t179937 = P14_77111; ({ const Value t179938[] = {({ const Value t179939[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box4_3295, undefined, t179939, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t179937, NM(154), SITE(116693), t179938, uint32_t(2)); }); });
(void)({ const Value t179940 = P14_77111; ({ const Value t179941[] = {({ const Value t179942[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box4_3295, undefined, t179942, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t179940, NM(154), SITE(116694), t179941, uint32_t(2)); }); });
(void)({ const Value t179943 = P14_77111; ({ const Value t179944[] = {({ const Value t179945[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179945, uint32_t(3)); }), TX(1408)}; invoke(t179943, NM(154), SITE(116695), t179944, uint32_t(2)); }); });
(void)({ const Value t179946 = P14_77111; ({ const Value t179947[] = {({ const Value t179948[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179948, uint32_t(3)); }), TX(1408)}; invoke(t179946, NM(154), SITE(116696), t179947, uint32_t(2)); }); });
for (Walk t179949(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t179949.next();) { Value x_77114 = t179949.now();
{
(void)({ const Value t179950 = P14_77111; ({ const Value t179951[] = {({ const Value t179952[] = {x_77114, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179952, uint32_t(3)); }), TX(1408)}; invoke(t179950, NM(154), SITE(116697), t179951, uint32_t(2)); }); });
(void)({ const Value t179953 = P14_77111; ({ const Value t179954[] = {({ const Value t179955[] = {x_77114, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179955, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.7)}; invoke(t179953, NM(156), SITE(116698), t179954, uint32_t(4)); }); });
}
}
(void)({ const Value t179956 = P14_77111; ({ const Value t179957[] = {({ const Value t179958[] = {TX(8611)}; call(G.s_3291, undefined, t179958, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t179956, NM(156), SITE(116699), t179957, uint32_t(4)); }); });
Value H5_77112 = ({ const Value t179959[] = {TX(8612)}; call(G.s_3291, undefined, t179959, uint32_t(1)); });
(void)({ const Value t179960 = P14_77111; ({ const Value t179961[] = {H5_77112, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t179960, NM(154), SITE(116700), t179961, uint32_t(2)); }); });
(void)({ const Value t179962 = P14_77111; ({ const Value t179963[] = {H5_77112, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t179962, NM(192), SITE(116701), t179963, uint32_t(4)); }); });
(void)({ const Value t179964 = P14_77111; ({ const Value t179965[] = {({ const Value t179966[] = {TX(8613)}; call(G.s_3291, undefined, t179966, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t179964, NM(154), SITE(116702), t179965, uint32_t(2)); }); });
(void)({ const Value t179967 = P14_77111; ({ const Value t179968[] = {({ const Value t179969[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179969, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t179967, NM(154), SITE(116703), t179968, uint32_t(2)); }); });
(void)({ const Value t179970 = P14_77111; ({ const Value t179971[] = {({ const Value t179972[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179972, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179970, NM(156), SITE(116704), t179971, uint32_t(4)); }); });
(void)({ const Value t179973 = P14_77111; ({ const Value t179974[] = {({ const Value t179975[] = {TX(8614)}; call(G.s_3291, undefined, t179975, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179973, NM(154), SITE(116705), t179974, uint32_t(2)); }); });
(void)({ const Value t179976 = P14_77111; ({ const Value t179977[] = {({ const Value t179978[] = {TX(8615)}; call(G.s_3291, undefined, t179978, uint32_t(1)); }), TX(1408)}; invoke(t179976, NM(154), SITE(116706), t179977, uint32_t(2)); }); });
(void)({ const Value t179979 = P14_77111; ({ const Value t179980[] = {({ const Value t179981[] = {TX(8616)}; call(G.s_3291, undefined, t179981, uint32_t(1)); }), TX(1408)}; invoke(t179979, NM(154), SITE(116707), t179980, uint32_t(2)); }); });
(void)({ const Value t179982 = P14_77111; ({ const Value t179983[] = {({ const Value t179984[] = {TX(8617)}; call(G.s_3291, undefined, t179984, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179982, NM(154), SITE(116708), t179983, uint32_t(2)); }); });
return undefined;
}
// draw 108474
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77168 = c[0]; 
Value R3_77169 = ({ const Value t180390[] = {TX(8708)}; call(G.m_3292, undefined, t180390, uint32_t(1)); });
(void)({ const Value t180391 = P14_77168; ({ const Value t180392[] = {R3_77169, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t180391, NM(156), SITE(116848), t180392, uint32_t(4)); }); });
(void)({ const Value t180393 = P14_77168; ({ const Value t180394[] = {R3_77169, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t180393, NM(156), SITE(116849), t180394, uint32_t(4)); }); });
(void)({ const Value t180395 = P14_77168; ({ const Value t180396[] = {({ const Value t180397[] = {TX(8709)}; call(G.s_3291, undefined, t180397, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t180395, NM(1709), SITE(116850), t180396, uint32_t(4)); }); });
(void)({ const Value t180398 = P14_77168; ({ const Value t180399[] = {({ const Value t180400[] = {TX(8710)}; call(G.s_3291, undefined, t180400, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180398, NM(169), SITE(116851), t180399, uint32_t(2)); }); });
(void)({ const Value t180401 = P14_77168; ({ const Value t180402[] = {({ const Value t180403[] = {TX(8711)}; call(G.s_3291, undefined, t180403, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t180401, NM(169), SITE(116852), t180402, uint32_t(2)); }); });
(void)({ const Value t180404 = P14_77168; ({ const Value t180405[] = {({ const Value t180406[] = {TX(8711)}; call(G.s_3291, undefined, t180406, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t180404, NM(1709), SITE(116853), t180405, uint32_t(4)); }); });
(void)({ const Value t180407 = P14_77168; ({ const Value t180408[] = {TX(8712), Value(0.3), TX(1408), Value(0.8)}; invoke(t180407, NM(1709), SITE(116854), t180408, uint32_t(4)); }); });
(void)({ const Value t180409 = P14_77168; ({ const Value t180410[] = {({ const Value t180411[] = {TX(8713)}; call(G.s_3291, undefined, t180411, uint32_t(1)); }), TX(1408)}; invoke(t180409, NM(169), SITE(116855), t180410, uint32_t(2)); }); });
(void)({ const Value t180412 = P14_77168; ({ const Value t180413[] = {({ const Value t180414[] = {TX(8714)}; call(G.s_3291, undefined, t180414, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180412, NM(154), SITE(116856), t180413, uint32_t(2)); }); });
(void)({ const Value t180415 = P14_77168; ({ const Value t180416[] = {({ const Value t180417[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box4_3295, undefined, t180417, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180415, NM(154), SITE(116857), t180416, uint32_t(2)); }); });
(void)({ const Value t180418 = P14_77168; ({ const Value t180419[] = {({ const Value t180420[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box4_3295, undefined, t180420, uint32_t(5)); }), TX(22)}; invoke(t180418, NM(154), SITE(116858), t180419, uint32_t(2)); }); });
Value H5_77170 = ({ const Value t180421[] = {TX(8715)}; call(G.m_3292, undefined, t180421, uint32_t(1)); });
(void)({ const Value t180422 = P14_77168; ({ const Value t180423[] = {H5_77170, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t180422, NM(154), SITE(116859), t180423, uint32_t(2)); }); });
(void)({ const Value t180424 = P14_77168; ({ const Value t180425[] = {H5_77170, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t180424, NM(192), SITE(116860), t180425, uint32_t(4)); }); });
(void)({ const Value t180426 = P14_77168; ({ const Value t180427[] = {H5_77170, Value(0.35), TX(1408), Value(0.8)}; invoke(t180426, NM(156), SITE(116861), t180427, uint32_t(4)); }); });
Value I2_77171 = ({ const Value t180428[] = {TX(8716)}; call(G.m_3292, undefined, t180428, uint32_t(1)); });
(void)({ const Value t180429 = P14_77168; ({ const Value t180430[] = {I2_77171, Value(0.35), TX(1408), Value(0.75)}; invoke(t180429, NM(156), SITE(116862), t180430, uint32_t(4)); }); });
return undefined;
}
// rear 108973
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77299 = c[0]; 
Value T4_77300 = ({ const Value t181445[] = {({ const Value t181446 = G.S1_3303; ({ const Value t181447[] = {Value(3.0)}; invoke(t181446, NM(187), SITE(117205), t181447, uint32_t(1)); }); }), TX(8925)}; call(G.hull4_3293, undefined, t181445, uint32_t(2)); }); Value Q_77301 = ({ const Value t181448[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181448, uint32_t(5)); });
(void)({ const Value t181449 = P14_77299; ({ const Value t181450[] = {({ const Value t181451[] = {G.S1_3303, TX(8926)}; call(G.hull4_3293, undefined, t181451, uint32_t(2)); }), TX(1408)}; invoke(t181449, NM(154), SITE(117206), t181450, uint32_t(2)); }); });
(void)({ const Value t181452 = P14_77299; ({ const Value t181453[] = {({ const Value t181454[] = {TX(8927)}; call(G.m_3292, undefined, t181454, uint32_t(1)); }), TX(2304)}; invoke(t181452, NM(154), SITE(117207), t181453, uint32_t(2)); }); });
(void)({ const Value t181455 = P14_77299; ({ const Value t181456[] = {({ const Value t181457[] = {TX(8928)}; call(G.m_3292, undefined, t181457, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181455, NM(154), SITE(117208), t181456, uint32_t(2)); }); });
(void)({ const Value t181458 = P14_77299; ({ const Value t181459[] = {({ const Value t181460[] = {TX(8928)}; call(G.m_3292, undefined, t181460, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181458, NM(192), SITE(117209), t181459, uint32_t(4)); }); });
(void)({ const Value t181461 = P14_77299; ({ const Value t181462[] = {({ const Value t181463[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181463, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181461, NM(154), SITE(117210), t181462, uint32_t(2)); }); });
(void)({ const Value t181464 = P14_77299; ({ const Value t181465[] = {({ const Value t181466[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181466, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181464, NM(192), SITE(117211), t181465, uint32_t(4)); }); });
(void)({ const Value t181467 = P14_77299; ({ const Value t181468[] = {({ const Value t181469[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3294, undefined, t181469, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t181467, NM(156), SITE(117212), t181468, uint32_t(4)); }); });
{ double i_77305 = 0.0;
for (; (i_77305 < 10.0); (i_77305 = (i_77305 + 1.0))) {
(void)({ const Value t181471 = P14_77299; ({ const Value t181472[] = {({ const Value t181473[] = {Value((std::cos((i_77305 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_77305 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3294, undefined, t181473, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181471, NM(154), SITE(117213), t181472, uint32_t(3)); }); });
} }
(void)({ const Value t181474 = P14_77299; ({ const Value t181475[] = {Q_77301, TX(2338)}; invoke(t181474, NM(169), SITE(117214), t181475, uint32_t(2)); }); });
(void)({ const Value t181476 = P14_77299; ({ const Value t181477[] = {Q_77301, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t181476, NM(1710), SITE(117215), t181477, uint32_t(4)); }); });
(void)({ const Value t181478 = P14_77299; ({ const Value t181479[] = {TX(8929), Value(0.4), TX(1408), Value(0.6)}; invoke(t181478, NM(1709), SITE(117216), t181479, uint32_t(4)); }); });
(void)({ const Value t181480 = P14_77299; ({ const Value t181481[] = {TX(8930), Value(0.4), TX(1408), Value(0.6)}; invoke(t181480, NM(1709), SITE(117217), t181481, uint32_t(4)); }); });
(void)({ const Value t181482 = P14_77299; ({ const Value t181483[] = {({ const Value t181484[] = {TX(8931)}; call(G.s_3291, undefined, t181484, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181482, NM(169), SITE(117218), t181483, uint32_t(2)); }); });
(void)({ const Value t181485 = P14_77299; ({ const Value t181486[] = {TX(8932), Value(2.0), TX(2317), Value(1.0)}; invoke(t181485, NM(1709), SITE(117219), t181486, uint32_t(4)); }); });
(void)({ const Value t181487 = P14_77299; ({ const Value t181488[] = {TX(8933), Value(0.5), TX(1551), Value(0.45)}; invoke(t181487, NM(1709), SITE(117220), t181488, uint32_t(4)); }); });
(void)({ const Value t181489 = P14_77299; ({ const Value t181490[] = {TX(8934), Value(1.6), TX(2317), Value(1.0)}; invoke(t181489, NM(156), SITE(117221), t181490, uint32_t(4)); }); });
(void)({ const Value t181491 = P14_77299; ({ const Value t181492[] = {({ const Value t181493[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box4_3295, undefined, t181493, uint32_t(5)); }), TX(1408)}; invoke(t181491, NM(169), SITE(117222), t181492, uint32_t(2)); }); });
(void)({ const Value t181494 = P14_77299; ({ const Value t181495[] = {TX(8935), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t181494, NM(1709), SITE(117223), t181495, uint32_t(4)); }); });
(void)({ const Value t181496 = P14_77299; ({ const Value t181497[] = {T4_77300}; invoke(t181496, NM(154), SITE(117224), t181497, uint32_t(1)); }); });
(void)({ const Value t181498[] = {P14_77299, T4_77300, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3296, undefined, t181498, uint32_t(6)); });
(void)({ const Value t181499 = P14_77299; ({ const Value t181500[] = {({ const Value t181501[] = {TX(8936)}; call(G.s_3291, undefined, t181501, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.04)})})}; invoke(t181499, NM(1710), SITE(117225), t181500, uint32_t(4)); }); });
(void)({ const Value t181502 = P14_77299; ({ const Value t181503[] = {({ const Value t181504[] = {TX(8937)}; call(G.s_3291, undefined, t181504, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181502, NM(1710), SITE(117226), t181503, uint32_t(4)); }); });
Value W6_77302 = ({ const Value t181505[] = {TX(8938)}; call(G.m_3292, undefined, t181505, uint32_t(1)); }); Value V3_77303 = ({ const Value t181506[] = {TX(8939)}; call(G.m_3292, undefined, t181506, uint32_t(1)); });
(void)({ const Value t181507 = P14_77299; ({ const Value t181508[] = {W6_77302, TX(1408)}; invoke(t181507, NM(154), SITE(117227), t181508, uint32_t(2)); }); });
(void)({ const Value t181509 = P14_77299; ({ const Value t181510[] = {V3_77303, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t181509, NM(192), SITE(117228), t181510, uint32_t(4)); }); });
(void)({ const Value t181511 = P14_77299; ({ const Value t181512[] = {W6_77302, Value(0.4), TX(2299), Value(0.7)}; invoke(t181511, NM(156), SITE(117229), t181512, uint32_t(4)); }); });
(void)({ const Value t181513 = P14_77299; ({ const Value t181514[] = {({ const Value t181515[] = {TX(8940)}; call(G.s_3291, undefined, t181515, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t181513, NM(156), SITE(117230), t181514, uint32_t(4)); }); });
(void)({ const Value t181516[] = {P14_77299, T4_77300, Value(103.0), Value(109.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181516, uint32_t(6)); });
(void)({ const Value t181517[] = {P14_77299, T4_77300, Value(109.0), Value(113.0), TX(1400), Value(0.22)}; call(G.band3_3297, undefined, t181517, uint32_t(6)); });
Value L2_77304 = ({ const Value t181518[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3294, undefined, t181518, uint32_t(4)); });
(void)({ const Value t181519 = P14_77299; ({ const Value t181520[] = {L2_77304, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.35), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t181519, NM(192), SITE(117231), t181520, uint32_t(4)); }); });
(void)({ const Value t181521 = P14_77299; ({ const Value t181522[] = {L2_77304, Value(0.7), TX(1400), Value(0.8)}; invoke(t181521, NM(156), SITE(117232), t181522, uint32_t(4)); }); });
(void)({ const Value t181523 = P14_77299; ({ const Value t181524[] = {({ const Value t181525[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3294, undefined, t181525, uint32_t(4)); }), Value(0.4), TX(1339), Value(0.45)}; invoke(t181523, NM(156), SITE(117233), t181524, uint32_t(4)); }); });
(void)({ const Value t181526 = P14_77299; ({ const Value t181527[] = {({ const Value t181528[] = {TX(8941)}; call(G.m_3292, undefined, t181528, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181526, NM(192), SITE(117234), t181527, uint32_t(4)); }); });
(void)({ const Value t181529 = P14_77299; ({ const Value t181530[] = {({ const Value t181531[] = {TX(8942)}; call(G.s_3291, undefined, t181531, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t181529, NM(156), SITE(117235), t181530, uint32_t(4)); }); });
if (!truthy(get(get(P14_77299, NM(80), SITE(117236)), NM(946), SITE(117237)))) {
{
Value C3_77306 = ({ const Value t181532[] = {TX(8943)}; call(G.m_3292, undefined, t181532, uint32_t(1)); });
(void)({ const Value t181533 = P14_77299; ({ const Value t181534[] = {C3_77306, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181533, NM(154), SITE(117238), t181534, uint32_t(2)); }); });
(void)({ const Value t181535 = P14_77299; ({ const Value t181536[] = {C3_77306, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t181535, NM(192), SITE(117239), t181536, uint32_t(4)); }); });
(void)({ const Value t181537 = P14_77299; ({ const Value t181538[] = {C3_77306, Value(0.4), TX(1408), Value(0.8)}; invoke(t181537, NM(156), SITE(117240), t181538, uint32_t(4)); }); });
(void)({ const Value t181539 = P14_77299; ({ const Value t181540[] = {({ const Value t181541[] = {TX(8944)}; call(G.s_3291, undefined, t181541, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181539, NM(156), SITE(117241), t181540, uint32_t(4)); }); });
(void)({ const Value t181542 = P14_77299; ({ const Value t181543[] = {({ const Value t181544[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181544, uint32_t(5)); }), TX(22)}; invoke(t181542, NM(154), SITE(117242), t181543, uint32_t(2)); }); });
(void)({ const Value t181545 = P14_77299; ({ const Value t181546[] = {({ const Value t181547[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181547, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t181545, NM(192), SITE(117243), t181546, uint32_t(4)); }); });
(void)({ const Value t181548 = P14_77299; ({ const Value t181549[] = {({ const Value t181550[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3294, undefined, t181550, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181548, NM(156), SITE(117244), t181549, uint32_t(4)); }); });
}
}
(void)({ const Value t181551 = P14_77299; ({ const Value t181552[] = {({ const Value t181553[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181553, uint32_t(3)); }), TX(1407)}; invoke(t181551, NM(169), SITE(117245), t181552, uint32_t(2)); }); });
(void)({ const Value t181554 = P14_77299; ({ const Value t181555[] = {({ const Value t181556[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181556, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181554, NM(1709), SITE(117246), t181555, uint32_t(4)); }); });
(void)({ const Value t181557 = P14_77299; ({ const Value t181558[] = {TX(23), ({ const Value t181559[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3294, undefined, t181559, uint32_t(3)); })}; invoke(t181557, NM(217), SITE(117247), t181558, uint32_t(2)); }); });
(void)({ const Value t181560 = P14_77299; ({ const Value t181561[] = {({ const Value t181562[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3294, undefined, t181562, uint32_t(3)); }), Value(0.3), TX(8035), Value(0.9)}; invoke(t181560, NM(1709), SITE(117248), t181561, uint32_t(4)); }); });
return undefined;
}
// front 112231
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78097 = c[0]; 
(void)({ const Value t188064 = P14_78097; ({ const Value t188065[] = {({ const Value t188066[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188066, uint32_t(4)); }), TX(2317)}; invoke(t188064, NM(154), SITE(119434), t188065, uint32_t(2)); }); });
(void)({ const Value t188067 = P14_78097; ({ const Value t188068[] = {({ const Value t188069[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188069, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t188067, NM(192), SITE(119435), t188068, uint32_t(4)); }); });
(void)({ const Value t188070 = P14_78097; ({ const Value t188071[] = {({ const Value t188072[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188072, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t188070, NM(156), SITE(119436), t188071, uint32_t(4)); }); });
(void)({ const Value t188073[] = {P14_78097, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t188073, uint32_t(2)); });
(void)({ const Value t188074[] = {P14_78097, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188074, uint32_t(3)); });
(void)({ const Value t188075[] = {P14_78097, ({ const Value t188076[] = {TX(10124)}; call(G.half2_3316, undefined, t188076, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3336, undefined, t188075, uint32_t(4)); });
Value t_78098 = ({ const Value t188077[] = {TX(10125)}; call(G.half2_3316, undefined, t188077, uint32_t(1)); });
(void)({ const Value t188078 = P14_78097; ({ const Value t188079[] = {t_78098}; invoke(t188078, NM(154), SITE(119437), t188079, uint32_t(1)); }); });
(void)({ const Value t188080 = P14_78097; ({ const Value t188081[] = {t_78098, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188080, NM(192), SITE(119438), t188081, uint32_t(4)); }); });
(void)({ const Value t188082 = P14_78097; ({ const Value t188083[] = {t_78098, Value(0.4), TX(2299), Value(0.7)}; invoke(t188082, NM(156), SITE(119439), t188083, uint32_t(4)); }); });
(void)({ const Value t188084[] = {P14_78097, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3335, undefined, t188084, uint32_t(2)); });
(void)({ const Value t188085[] = {P14_78097, Value(138.0), Value(1.0)}; call(G.hat2_3338, undefined, t188085, uint32_t(3)); });
(void)({ const Value t188086 = P14_78097; ({ const Value t188087[] = {({ const Value t188088[] = {TX(10126)}; call(G.half2_3316, undefined, t188088, uint32_t(1)); }), TX(1408)}; invoke(t188086, NM(154), SITE(119440), t188087, uint32_t(2)); }); });
Value b_78099 = ({ const Value t188089[] = {TX(10127)}; call(G.half2_3316, undefined, t188089, uint32_t(1)); });
(void)({ const Value t188090 = P14_78097; ({ const Value t188091[] = {b_78099}; invoke(t188090, NM(154), SITE(119441), t188091, uint32_t(1)); }); });
(void)({ const Value t188092 = P14_78097; ({ const Value t188093[] = {b_78099, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t188092, NM(192), SITE(119442), t188093, uint32_t(4)); }); });
(void)({ const Value t188094 = P14_78097; ({ const Value t188095[] = {b_78099, Value(0.4), TX(1408), Value(0.6)}; invoke(t188094, NM(156), SITE(119443), t188095, uint32_t(4)); }); });
for (Walk t188096(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t188096.next();) { Value x_78103 = t188096.now();
{
(void)({ const Value t188097 = P14_78097; ({ const Value t188098[] = {glue({TX(2295), x_78103, TX(10128), x_78103, TX(10129), Value((num(x_78103) * 0.8)), TX(10130)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t188097, NM(156), SITE(119444), t188098, uint32_t(4)); }); });
(void)({ const Value t188099 = P14_78097; ({ const Value t188100[] = {glue({TX(2295), Value((num(x_78103) - 0.6)), TX(10128), Value((num(x_78103) - 0.6)), TX(10129), Value(((num(x_78103) * 0.8) - 0.6)), TX(10130)}), Value(0.8), TX(1551), Value(0.25)}; invoke(t188099, NM(156), SITE(119445), t188100, uint32_t(4)); }); });
}
}
(void)({ const Value t188101 = P14_78097; ({ const Value t188102[] = {({ const Value t188103[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188103, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188101, NM(154), SITE(119446), t188102, uint32_t(2)); }); });
{ double y_78104 = 45.0;
for (; (y_78104 < 69.0); (void)(y_78104 = (y_78104 + 2.2))) {
(void)({ const Value t188105 = P14_78097; ({ const Value t188106[] = {glue({TX(10027), ({ const Value t188107[] = {Value(y_78104)}; call(G.R_3312, undefined, t188107, uint32_t(1)); }), TX(10028)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t188105, NM(156), SITE(119447), t188106, uint32_t(4)); }); });
} }
(void)({ const Value t188108 = P14_78097; ({ const Value t188109[] = {({ const Value t188110[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188110, uint32_t(5)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t188108, NM(156), SITE(119448), t188109, uint32_t(4)); }); });
Value c2_78100 = ({ const Value t188111[] = {TX(10131)}; call(G.shut_3318, undefined, t188111, uint32_t(1)); });
(void)({ const Value t188112 = P14_78097; ({ const Value t188113[] = {c2_78100}; invoke(t188112, NM(169), SITE(119449), t188113, uint32_t(1)); }); });
(void)({ const Value t188114 = P14_78097; ({ const Value t188115[] = {c2_78100, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t188114, NM(1710), SITE(119450), t188115, uint32_t(4)); }); });
(void)({ const Value t188116 = P14_78097; ({ const Value t188117[] = {c2_78100, Value(0.4), TX(2299), Value(0.7)}; invoke(t188116, NM(1709), SITE(119451), t188117, uint32_t(4)); }); });
(void)({ const Value t188118[] = {P14_78097, ({ const Value t188119[] = {TX(10109)}; call(G.run4_3319, undefined, t188119, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3343, undefined, t188118, uint32_t(5)); });
(void)({ const Value t188120 = P14_78097; ({ const Value t188121[] = {TX(10108), Value(1.2), TX(1408), Value(1.0)}; invoke(t188120, NM(1709), SITE(119452), t188121, uint32_t(4)); }); });
(void)({ const Value t188122 = P14_78097; ({ const Value t188123[] = {({ const Value t188124[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188124, uint32_t(4)); }), TX(1408)}; invoke(t188122, NM(169), SITE(119453), t188123, uint32_t(2)); }); });
(void)({ const Value t188125 = P14_78097; ({ const Value t188126[] = {({ const Value t188127[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188127, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t188125, NM(1710), SITE(119454), t188126, uint32_t(4)); }); });
(void)({ const Value t188128[] = {P14_78097, TX(10132), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188128, uint32_t(5)); });
(void)({ const Value t188129[] = {P14_78097, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188129, uint32_t(3)); });
for (Walk t188130(listed({listed({TX(10133), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10134), Value(3.8), TX(1407)})})); t188130.next();) { const Value t188131 = listOf(t188130.now()); Value d_78105 = element(t188131, 0.0); Value w_78106 = element(t188131, 1.0); Value q2_78107 = element(t188131, 2.0);
{
(void)({ const Value t188132 = P14_78097; ({ const Value t188133[] = {d_78105, add(w_78106, Value(0.5)), TX(1408), Value(0.7)}; invoke(t188132, NM(1709), SITE(119455), t188133, uint32_t(4)); }); });
(void)({ const Value t188134 = P14_78097; ({ const Value t188135[] = {d_78105, w_78106, q2_78107, Value(1.0)}; invoke(t188134, NM(1709), SITE(119456), t188135, uint32_t(4)); }); });
(void)({ const Value t188136 = P14_78097; ({ const Value t188137[] = {d_78105, Value((num(w_78106) * 0.25)), TX(1551), Value(0.4)}; invoke(t188136, NM(1709), SITE(119457), t188137, uint32_t(4)); }); });
}
}
(void)({ const Value t188138[] = {P14_78097, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t188138, uint32_t(3)); });
(void)({ const Value t188139 = P14_78097; ({ const Value t188140[] = {TX(10135), Value(0.9), TX(2317), Value(0.9)}; invoke(t188139, NM(1709), SITE(119458), t188140, uint32_t(4)); }); });
(void)({ const Value t188141 = P14_78097; ({ const Value t188142[] = {({ const Value t188143[] = {TX(10136)}; call(G.shut_3318, undefined, t188143, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t188141, NM(169), SITE(119459), t188142, uint32_t(2)); }); });
(void)({ const Value t188144 = P14_78097; ({ const Value t188145[] = {({ const Value t188146[] = {TX(10137)}; call(G.shut_3318, undefined, t188146, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188144, NM(169), SITE(119460), t188145, uint32_t(2)); }); });
(void)({ const Value t188147 = P14_78097; ({ const Value t188148[] = {({ const Value t188149[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3320, undefined, t188149, uint32_t(3)); }), TX(2317)}; invoke(t188147, NM(169), SITE(119461), t188148, uint32_t(2)); }); });
Value g_78101 = ({ const Value t188150[] = {TX(10138)}; call(G.half2_3316, undefined, t188150, uint32_t(1)); });
(void)({ const Value t188151 = P14_78097; ({ const Value t188152[] = {g_78101}; invoke(t188151, NM(154), SITE(119462), t188152, uint32_t(1)); }); });
(void)({ const Value t188153 = P14_78097; ({ const Value t188154[] = {g_78101, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188153, NM(192), SITE(119463), t188154, uint32_t(4)); }); });
(void)({ const Value t188155 = P14_78097; ({ const Value t188156[] = {g_78101, Value(0.4), TX(2299), Value(0.8)}; invoke(t188155, NM(156), SITE(119464), t188156, uint32_t(4)); }); });
(void)({ const Value t188157 = P14_78097; ({ const Value t188158[] = {TX(10139), Value(1.3), TX(1408), Value(1.0)}; invoke(t188157, NM(1709), SITE(119465), t188158, uint32_t(4)); }); });
(void)({ const Value t188159 = P14_78097; ({ const Value t188160[] = {({ const Value t188161[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3320, undefined, t188161, uint32_t(4)); }), TX(1408)}; invoke(t188159, NM(169), SITE(119466), t188160, uint32_t(2)); }); });
(void)({ const Value t188162 = P14_78097; ({ const Value t188163[] = {TX(1711), ({ const Value t188164[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3320, undefined, t188164, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t188162, NM(217), SITE(119467), t188163, uint32_t(3)); }); });
(void)({ const Value t188165 = P14_78097; ({ const Value t188166[] = {({ const Value t188167[] = {TX(10140)}; call(G.half2_3316, undefined, t188167, uint32_t(1)); }), TX(1408)}; invoke(t188165, NM(154), SITE(119468), t188166, uint32_t(2)); }); });
Value f3_78102 = ({ const Value t188168[] = {TX(10141)}; call(G.half2_3316, undefined, t188168, uint32_t(1)); });
(void)({ const Value t188169 = P14_78097; ({ const Value t188170[] = {f3_78102}; invoke(t188169, NM(154), SITE(119469), t188170, uint32_t(1)); }); });
(void)({ const Value t188171 = P14_78097; ({ const Value t188172[] = {f3_78102, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188171, NM(192), SITE(119470), t188172, uint32_t(4)); }); });
(void)({ const Value t188173 = P14_78097; ({ const Value t188174[] = {f3_78102, Value(0.45), TX(2299), Value(0.75)}; invoke(t188173, NM(156), SITE(119471), t188174, uint32_t(4)); }); });
(void)({ const Value t188175 = P14_78097; ({ const Value t188176[] = {TX(166), ({ const Value t188177[] = {TX(10142)}; call(G.shut_3318, undefined, t188177, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t188175, NM(217), SITE(119472), t188176, uint32_t(3)); }); });
(void)({ const Value t188178 = P14_78097; ({ const Value t188179[] = {({ const Value t188180[] = {TX(10142)}; call(G.shut_3318, undefined, t188180, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t188178, NM(1710), SITE(119473), t188179, uint32_t(4)); }); });
(void)({ const Value t188181 = P14_78097; ({ const Value t188182[] = {({ const Value t188183[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3320, undefined, t188183, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.55)}; invoke(t188181, NM(1709), SITE(119474), t188182, uint32_t(4)); }); });
(void)({ const Value t188184 = P14_78097; ({ const Value t188185[] = {TX(8011), ({ const Value t188186[] = {TX(10143)}; call(G.shut_3318, undefined, t188186, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t188184, NM(217), SITE(119475), t188185, uint32_t(3)); }); });
return undefined;
}
// front 112659
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78246 = c[0]; 
Value D9_78247 = ({ const Value t188725[] = {G.F10_3381}; call(G.sym_3368, undefined, t188725, uint32_t(1)); });
(void)({ const Value t188726 = P14_78246; ({ const Value t188727[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t188726, NM(513), SITE(119686), t188727, uint32_t(3)); }); });
(void)({ const Value t188728 = P14_78246; ({ const Value t188729[] = {TX(10240), TX(1400)}; invoke(t188728, NM(169), SITE(119687), t188729, uint32_t(2)); }); });
(void)({ const Value t188730 = P14_78246; ({ const Value t188731[] = {TX(10241), TX(1400)}; invoke(t188730, NM(154), SITE(119688), t188731, uint32_t(2)); }); });
(void)({ const Value t188732 = P14_78246; ({ const Value t188733[] = {D9_78247}; invoke(t188732, NM(154), SITE(119689), t188733, uint32_t(1)); }); });
(void)({ const Value t188734[] = {P14_78246, D9_78247, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3372, undefined, t188734, uint32_t(5)); });
(void)({ const Value t188735[] = {P14_78246, TX(10242), TX(10243), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188735, uint32_t(6)); });
(void)({ const Value t188736 = P14_78246; ({ const Value t188737[] = {({ const Value t188738[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188738, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188736, NM(154), SITE(119690), t188737, uint32_t(3)); }); });
(void)({ const Value t188739 = P14_78246; ({ const Value t188740[] = {TX(10244), Value(0.9), TX(1408), Value(1.0)}; invoke(t188739, NM(156), SITE(119691), t188740, uint32_t(4)); }); });
(void)({ const Value t188741 = P14_78246; ({ const Value t188742[] = {TX(10245), Value(0.9), TX(1408), Value(1.0)}; invoke(t188741, NM(156), SITE(119692), t188742, uint32_t(4)); }); });
Value N8_78248 = TX(10246);
(void)({ const Value t188743 = P14_78246; ({ const Value t188744[] = {N8_78248, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188743, NM(192), SITE(119693), t188744, uint32_t(4)); }); });
(void)({ const Value t188745 = P14_78246; ({ const Value t188746[] = {TX(10247), Value(0.55), TX(2299), Value(0.8)}; invoke(t188745, NM(1709), SITE(119694), t188746, uint32_t(4)); }); });
(void)({ const Value t188747 = P14_78246; ({ const Value t188748[] = {TX(10248), Value(1.8), TX(1400), Value(0.3)}; invoke(t188747, NM(1709), SITE(119695), t188748, uint32_t(4)); }); });
Value S37_78249 = TX(10249);
(void)({ const Value t188749 = P14_78246; ({ const Value t188750[] = {S37_78249}; invoke(t188749, NM(154), SITE(119696), t188750, uint32_t(1)); }); });
(void)({ const Value t188751 = P14_78246; ({ const Value t188752[] = {S37_78249, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188751, NM(192), SITE(119697), t188752, uint32_t(4)); }); });
(void)({ const Value t188753 = P14_78246; ({ const Value t188754[] = {TX(10250), TX(1408)}; invoke(t188753, NM(154), SITE(119698), t188754, uint32_t(2)); }); });
(void)({ const Value t188755 = P14_78246; ({ const Value t188756[] = {S37_78249, Value(0.45), TX(2299), Value(0.7)}; invoke(t188755, NM(156), SITE(119699), t188756, uint32_t(4)); }); });
Value G14_78250 = TX(10251);
(void)({ const Value t188757 = P14_78246; ({ const Value t188758[] = {TX(10252), TX(1400), Value(0.7)}; invoke(t188757, NM(154), SITE(119700), t188758, uint32_t(3)); }); });
(void)({ const Value t188759 = P14_78246; ({ const Value t188760[] = {G14_78250, TX(1408)}; invoke(t188759, NM(154), SITE(119701), t188760, uint32_t(2)); }); });
for (Walk t188761(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t188761.next();) { Value y_78254 = t188761.now();
(void)({ const Value t188762 = P14_78246; ({ const Value t188763[] = {glue({TX(10253), y_78254, TX(10254), add(y_78254, Value(0.6)), TX(10255), add(y_78254, Value(0.6)), TX(10256), y_78254}), Value(0.45), TX(2304), Value(1.0)}; invoke(t188762, NM(156), SITE(119702), t188763, uint32_t(4)); }); });
}
(void)({ const Value t188764 = P14_78246; ({ const Value t188765[] = {G14_78250, Value(0.6), TX(2299), Value(0.8)}; invoke(t188764, NM(156), SITE(119703), t188765, uint32_t(4)); }); });
Value L2_78251 = TX(10257);
(void)({ const Value t188766 = P14_78246; ({ const Value t188767[] = {L2_78251, TX(1408)}; invoke(t188766, NM(169), SITE(119704), t188767, uint32_t(2)); }); });
(void)({ const Value t188768 = P14_78246; ({ const Value t188769[] = {TX(10258), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188768, NM(169), SITE(119705), t188769, uint32_t(2)); }); });
(void)({ const Value t188770 = P14_78246; ({ const Value t188771[] = {TX(1711), TX(10259), TX(1410)}; invoke(t188770, NM(217), SITE(119706), t188771, uint32_t(3)); }); });
(void)({ const Value t188772 = P14_78246; ({ const Value t188773[] = {TX(10260), TX(1410), Value(0.8)}; invoke(t188772, NM(169), SITE(119707), t188773, uint32_t(3)); }); });
(void)({ const Value t188774 = P14_78246; ({ const Value t188775[] = {({ const Value t188776[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3370, undefined, t188776, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t188774, NM(169), SITE(119708), t188775, uint32_t(2)); }); });
(void)({ const Value t188777 = P14_78246; ({ const Value t188778[] = {TX(8011), ({ const Value t188779[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3370, undefined, t188779, uint32_t(3)); })}; invoke(t188777, NM(217), SITE(119709), t188778, uint32_t(2)); }); });
(void)({ const Value t188780 = P14_78246; ({ const Value t188781[] = {({ const Value t188782[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3370, undefined, t188782, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t188780, NM(169), SITE(119710), t188781, uint32_t(2)); }); });
(void)({ const Value t188783 = P14_78246; ({ const Value t188784[] = {TX(166), ({ const Value t188785[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t188785, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t188783, NM(217), SITE(119711), t188784, uint32_t(3)); }); });
(void)({ const Value t188786 = P14_78246; ({ const Value t188787[] = {({ const Value t188788[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3370, undefined, t188788, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t188786, NM(169), SITE(119712), t188787, uint32_t(3)); }); });
(void)({ const Value t188789 = P14_78246; ({ const Value t188790[] = {({ const Value t188791[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3370, undefined, t188791, uint32_t(3)); }), TX(1591)}; invoke(t188789, NM(169), SITE(119713), t188790, uint32_t(2)); }); });
(void)({ const Value t188792 = P14_78246; ({ const Value t188793[] = {L2_78251, Value(0.5), TX(2299), Value(0.8)}; invoke(t188792, NM(1709), SITE(119714), t188793, uint32_t(4)); }); });
(void)({ const Value t188794 = P14_78246; ({ const Value t188795[] = {TX(10261), Value(0.9), TX(2299), Value(0.8)}; invoke(t188794, NM(156), SITE(119715), t188795, uint32_t(4)); }); });
Value M6_78252 = TX(10262);
(void)({ const Value t188796 = P14_78246; ({ const Value t188797[] = {M6_78252, TX(1408)}; invoke(t188796, NM(154), SITE(119716), t188797, uint32_t(2)); }); });
(void)({ const Value t188798[] = {P14_78246, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2304), Value(1.2)}; call(G.bars3_3377, undefined, t188798, uint32_t(7)); });
(void)({ const Value t188799 = P14_78246; ({ const Value t188800[] = {M6_78252, Value(0.5), TX(2299), Value(0.7)}; invoke(t188799, NM(156), SITE(119717), t188800, uint32_t(4)); }); });
(void)({ const Value t188801 = P14_78246; ({ const Value t188802[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t188801, NM(542), SITE(119718), t188802, uint32_t(4)); }); });
Value C3_78253 = TX(10263);
(void)({ const Value t188803 = P14_78246; ({ const Value t188804[] = {C3_78253, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t188803, NM(1710), SITE(119719), t188804, uint32_t(4)); }); });
(void)({ const Value t188805 = P14_78246; ({ const Value t188806[] = {C3_78253, Value(0.5), TX(2299), Value(0.75)}; invoke(t188805, NM(1709), SITE(119720), t188806, uint32_t(4)); }); });
(void)({ const Value t188807 = P14_78246; ({ const Value t188808[] = {TX(10264), Value(0.4), TX(2299), Value(0.6)}; invoke(t188807, NM(1709), SITE(119721), t188808, uint32_t(4)); }); });
(void)({ const Value t188809 = P14_78246; ({ const Value t188810[] = {TX(10265), Value(0.5), TX(2299), Value(0.7)}; invoke(t188809, NM(1709), SITE(119722), t188810, uint32_t(4)); }); });
(void)({ const Value t188811 = P14_78246; ({ const Value t188812[] = {TX(10266), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188811, NM(1710), SITE(119723), t188812, uint32_t(4)); }); });
(void)({ const Value t188813 = P14_78246; ({ const Value t188814[] = {TX(10267), TX(1408)}; invoke(t188813, NM(169), SITE(119724), t188814, uint32_t(2)); }); });
(void)({ const Value t188815 = P14_78246; ({ const Value t188816[] = {TX(10268), Value(0.45), TX(2299), Value(0.55)}; invoke(t188815, NM(1709), SITE(119725), t188816, uint32_t(4)); }); });
(void)({ const Value t188817 = P14_78246; ({ const Value t188818[] = {TX(10269), TX(1408)}; invoke(t188817, NM(154), SITE(119726), t188818, uint32_t(2)); }); });
return undefined;
}
// seg 113918
Value w13317(const Call& c) { (void)c;     Value p_78517 = c[0]; 
Value s2_78518 = TX(26);
{ double i_78519 = 0.0;
for (; ({ double t190862 = (i_78519 + 1.0); less(Value(t190862), lengthOf(p_78517, SITE(120555)), 0); }); (i_78519 = (i_78519 + 1.0))) {
{
Value b_78520 = element(p_78517, i_78519); Value c2_78521 = element(p_78517, (i_78519 + 1.0)); Value a2_78522 = (truthy(element(b_78520, 2.0)) ? null : element(p_78517, (i_78519 - 1.0))); Value d_78523 = (truthy(element(c2_78521, 2.0)) ? null : element(p_78517, (i_78519 + 2.0))); double L2_78524 = ({ double t190865 = ({ Value t190863 = element(c2_78521, 0.0); (num(t190863) - num(element(b_78520, 0.0))); }); Jhypot(t190865, ({ Value t190864 = element(c2_78521, 1.0); (num(t190864) - num(element(b_78520, 1.0))); })); }); Value u_78526 = f13318(a2_78522, b_78520, c2_78521, L2_78524); Value v_78527 = f13318(b_78520, c2_78521, d_78523, L2_78524);
(void)(s2_78518 = ({ Value t190874 = s2_78518; add(t190874, glue({TX(913), ({ const Value t190872 = ({ const Value t190870 = listed({({ Value t190866 = element(b_78520, 0.0); add(t190866, element(u_78526, 0.0)); }), ({ Value t190867 = element(b_78520, 1.0); add(t190867, element(u_78526, 1.0)); }), Value(({ Value t190868 = element(c2_78521, 0.0); (num(t190868) - num(element(v_78527, 0.0))); })), Value(({ Value t190869 = element(c2_78521, 1.0); (num(t190869) - num(element(v_78527, 1.0))); })), element(c2_78521, 0.0), element(c2_78521, 1.0)}); ({ const Value t190871[] = {Value(function(w13319, "", 1, {}, 2))}; invoke(t190870, NM(41), SITE(120556), t190871, uint32_t(1)); }); }); ({ const Value t190873[] = {TX(25)}; invoke(t190872, NM(42), SITE(120557), t190873, uint32_t(1)); }); })})); }));
}
} }
return s2_78518;
}
// rear 114050
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78654 = c[0]; 
(void)({ const Value t191075 = P14_78654; ({ const Value t191076[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t191075, NM(513), SITE(120633), t191076, uint32_t(3)); }); });
(void)({ const Value t191077 = P14_78654; ({ const Value t191078[] = {TX(10740), TX(1408)}; invoke(t191077, NM(154), SITE(120634), t191078, uint32_t(2)); }); });
(void)({ const Value t191079 = P14_78654; ({ const Value t191080[] = {TX(10741), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t191079, NM(154), SITE(120635), t191080, uint32_t(2)); }); });
(void)({ const Value t191081[] = {P14_78654, ({ const Value t191082[] = {G.S31_3419}; call(G.hull5_3400, undefined, t191082, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3404, undefined, t191081, uint32_t(4)); });
(void)({ const Value t191083[] = {P14_78654, ({ const Value t191084[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3400, undefined, t191084, uint32_t(1)); }), ({ const Value t191085[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3400, undefined, t191085, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191083, uint32_t(6)); });
(void)({ const Value t191086 = P14_78654; ({ const Value t191087[] = {({ const Value t191088[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3400, undefined, t191088, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.6), TX(1430), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191086, NM(192), SITE(120636), t191087, uint32_t(4)); }); });
(void)({ const Value t191089 = P14_78654; ({ const Value t191090[] = {TX(10742), Value(0.8), TX(2299), Value(0.95)}; invoke(t191089, NM(156), SITE(120637), t191090, uint32_t(4)); }); });
(void)({ const Value t191091 = P14_78654; ({ const Value t191092[] = {TX(10743), Value(0.5), TX(2299), Value(0.75)}; invoke(t191091, NM(1709), SITE(120638), t191092, uint32_t(4)); }); });
(void)({ const Value t191093 = P14_78654; ({ const Value t191094[] = {TX(10744), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191093, NM(192), SITE(120639), t191094, uint32_t(4)); }); });
(void)({ const Value t191095 = P14_78654; ({ const Value t191096[] = {TX(10745), Value(0.5), TX(2299), Value(0.6)}; invoke(t191095, NM(156), SITE(120640), t191096, uint32_t(4)); }); });
(void)({ const Value t191097 = P14_78654; ({ const Value t191098[] = {({ const Value t191099[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3402, undefined, t191099, uint32_t(5)); }), TX(1408)}; invoke(t191097, NM(154), SITE(120641), t191098, uint32_t(2)); }); });
(void)({ const Value t191100 = P14_78654; ({ const Value t191101[] = {({ const Value t191102[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3403, undefined, t191102, uint32_t(3)); }), TX(2336)}; invoke(t191100, NM(154), SITE(120642), t191101, uint32_t(2)); }); });
(void)({ const Value t191103 = P14_78654; ({ const Value t191104[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t191103, NM(542), SITE(120643), t191104, uint32_t(4)); }); });
(void)({ const Value t191105 = P14_78654; ({ const Value t191106[] = {TX(10746), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191105, NM(169), SITE(120644), t191106, uint32_t(2)); }); });
(void)({ const Value t191107 = P14_78654; ({ const Value t191108[] = {TX(1711), TX(10747)}; invoke(t191107, NM(217), SITE(120645), t191108, uint32_t(2)); }); });
(void)({ const Value t191109 = P14_78654; ({ const Value t191110[] = {TX(23), TX(10748)}; invoke(t191109, NM(217), SITE(120646), t191110, uint32_t(2)); }); });
(void)({ const Value t191111 = P14_78654; ({ const Value t191112[] = {TX(10749), TX(22)}; invoke(t191111, NM(169), SITE(120647), t191112, uint32_t(2)); }); });
(void)({ const Value t191113 = P14_78654; ({ const Value t191114[] = {TX(23), TX(10750)}; invoke(t191113, NM(217), SITE(120648), t191114, uint32_t(2)); }); });
(void)({ const Value t191115 = P14_78654; ({ const Value t191116[] = {TX(2329), TX(10751)}; invoke(t191115, NM(217), SITE(120649), t191116, uint32_t(2)); }); });
for (Walk t191117(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t191117.next();) { Value y_78655 = t191117.now();
(void)({ const Value t191118 = P14_78654; ({ const Value t191119[] = {glue({TX(10752), y_78655, TX(10753), y_78655}), Value(0.25), TX(1408), Value(0.3)}; invoke(t191118, NM(1709), SITE(120650), t191119, uint32_t(4)); }); });
}
(void)({ const Value t191120 = P14_78654; ({ const Value t191121[] = {TX(10754), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191120, NM(1710), SITE(120651), t191121, uint32_t(4)); }); });
(void)({ const Value t191122 = P14_78654; ({ const Value t191123[] = {TX(10755), Value(0.4), TX(2299), Value(0.6)}; invoke(t191122, NM(1709), SITE(120652), t191123, uint32_t(4)); }); });
(void)({ const Value t191124 = P14_78654; ({ const Value t191125[] = {TX(10756), Value(1.0), TX(2299), Value(0.95)}; invoke(t191124, NM(156), SITE(120653), t191125, uint32_t(4)); }); });
(void)({ const Value t191126 = P14_78654; ({ const Value t191127[] = {({ const Value t191128[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3400, undefined, t191128, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191126, NM(192), SITE(120654), t191127, uint32_t(4)); }); });
(void)({ const Value t191129 = P14_78654; ({ const Value t191130[] = {({ const Value t191131[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3400, undefined, t191131, uint32_t(1)); }), TX(1408)}; invoke(t191129, NM(154), SITE(120655), t191130, uint32_t(2)); }); });
(void)({ const Value t191132 = P14_78654; ({ const Value t191133[] = {({ const Value t191134[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3400, undefined, t191134, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; invoke(t191132, NM(192), SITE(120656), t191133, uint32_t(4)); }); });
(void)({ const Value t191135 = P14_78654; ({ const Value t191136[] = {({ const Value t191137[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3402, undefined, t191137, uint32_t(5)); }), TX(1408)}; invoke(t191135, NM(154), SITE(120657), t191136, uint32_t(2)); }); });
(void)({ const Value t191138 = P14_78654; ({ const Value t191139[] = {({ const Value t191140[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191140, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t191138, NM(169), SITE(120658), t191139, uint32_t(3)); }); });
(void)({ const Value t191141 = P14_78654; ({ const Value t191142[] = {({ const Value t191143[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191143, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t191141, NM(1709), SITE(120659), t191142, uint32_t(4)); }); });
(void)({ const Value t191144 = P14_78654; ({ const Value t191145[] = {({ const Value t191146[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3400, undefined, t191146, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(0.6), TX(1430), Value(0.9)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191144, NM(192), SITE(120660), t191145, uint32_t(4)); }); });
(void)({ const Value t191147 = P14_78654; ({ const Value t191148[] = {TX(10757), Value(0.4), TX(2299), Value(0.5)}; invoke(t191147, NM(156), SITE(120661), t191148, uint32_t(4)); }); });
(void)({ const Value t191149 = P14_78654; ({ const Value t191150[] = {TX(10758), TX(1408)}; invoke(t191149, NM(154), SITE(120662), t191150, uint32_t(2)); }); });
(void)({ const Value t191151 = P14_78654; ({ const Value t191152[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191151, NM(709), SITE(120663), t191152, uint32_t(5)); }); });
(void)({ const Value t191153 = P14_78654; ({ const Value t191154[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191153, NM(709), SITE(120664), t191154, uint32_t(5)); }); });
(void)({ const Value t191155 = P14_78654; ({ const Value t191156[] = {TX(10759), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191155, NM(1710), SITE(120665), t191156, uint32_t(4)); }); });
(void)({ const Value t191157 = P14_78654; ({ const Value t191158[] = {({ const Value t191159[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3400, undefined, t191159, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t191157, NM(192), SITE(120666), t191158, uint32_t(4)); }); });
if (!truthy(get(get(P14_78654, NM(80), SITE(120667)), NM(946), SITE(120668)))) {
{
(void)({ const Value t191160 = P14_78654; ({ const Value t191161[] = {TX(10760), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1430)})})}; invoke(t191160, NM(1710), SITE(120669), t191161, uint32_t(4)); }); });
(void)({ const Value t191162 = P14_78654; ({ const Value t191163[] = {({ const Value t191164[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3400, undefined, t191164, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.45), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191162, NM(192), SITE(120670), t191163, uint32_t(4)); }); });
(void)({ const Value t191165 = P14_78654; ({ const Value t191166[] = {TX(10761), Value(0.35), TX(1339), Value(0.6)}; invoke(t191165, NM(156), SITE(120671), t191166, uint32_t(4)); }); });
(void)({ const Value t191167 = P14_78654; ({ const Value t191168[] = {TX(10762), Value(0.4), TX(2299), Value(0.8)}; invoke(t191167, NM(156), SITE(120672), t191168, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 114915
Value w13371(const Call& c) { (void)c;     Value P14_78801 = c[0]; 
Value m3_78802 = TX(11062); Value a2_78803 = TX(11063); Value b_78804 = TX(11064);
(void)({ const Value t192651 = P14_78801; ({ const Value t192652[] = {m3_78802, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.8), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192651, NM(192), SITE(121230), t192652, uint32_t(4)); }); });
{ double i_78805 = 0.0;
for (; (i_78805 < 4.0); (i_78805 = (i_78805 + 1.0))) {
(void)({ const Value t192654 = P14_78801; ({ const Value t192655[] = {glue({TX(2295), Value((2.0 - (i_78805 * 2.0))), TX(25), Value(((-22.4) - (i_78805 * 1.1))), TX(2296), Value((54.0 + (i_78805 * 2.0))), TX(25), Value(((-22.4) - (i_78805 * 1.1)))}), Value(0.35), TX(1621), Value(0.7)}; invoke(t192654, NM(156), SITE(121231), t192655, uint32_t(4)); }); });
} }
for (Walk t192656(listed({a2_78803, b_78804})); t192656.next();) { Value d_78806 = t192656.now();
{
(void)({ const Value t192657 = P14_78801; ({ const Value t192658[] = {d_78806, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192657, NM(192), SITE(121232), t192658, uint32_t(4)); }); });
(void)({ const Value t192659 = P14_78801; ({ const Value t192660[] = {d_78806, Value(0.4), TX(2299), Value(0.5)}; invoke(t192659, NM(156), SITE(121233), t192660, uint32_t(4)); }); });
}
}
(void)({ const Value t192661 = P14_78801; ({ const Value t192662[] = {TX(11065), Value(0.9), TX(1408), Value(0.95)}; invoke(t192661, NM(156), SITE(121234), t192662, uint32_t(4)); }); });
return undefined;
}
// draw 117542
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79515 = c[0]; 
Value c2_79516 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t197210[] = {P14_79515, Value(3.0), Value(24.0)}; call(G.stalks_3330, undefined, t197210, uint32_t(3)); });
for (Walk t197211(listed({Value((-1.0)), Value(1.0)})); t197211.next();) { Value k_79518 = t197211.now();
{
(void)({ const Value t197212[] = {P14_79515, listed({listed({Value((num(k_79518) * 3.0)), Value(0.0)}), listed({Value((num(k_79518) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_79516}; call(G.spoke2_3328, undefined, t197212, uint32_t(5)); });
(void)({ const Value t197213 = P14_79515; ({ const Value t197214[] = {glue({TX(2295), Value((num(k_79518) * 7.0)), TX(11966), Value((num(k_79518) * 15.0)), TX(11967)}), Value(0.5), TX(1551), Value(0.35)}; invoke(t197213, NM(156), SITE(122996), t197214, uint32_t(4)); }); });
}
}
(void)({ const Value t197215[] = {P14_79515, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_79516}; call(G.spoke2_3328, undefined, t197215, uint32_t(5)); });
(void)({ const Value t197216[] = {P14_79515, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3327, undefined, t197216, uint32_t(4)); });
Value h4_79517 = ({ const Value t197217[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3320, undefined, t197217, uint32_t(3)); });
(void)({ const Value t197218 = P14_79515; ({ const Value t197219[] = {h4_79517, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t197218, NM(192), SITE(122997), t197219, uint32_t(4)); }); });
(void)({ const Value t197220 = P14_79515; ({ const Value t197221[] = {({ const Value t197222[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197222, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t197220, NM(192), SITE(122998), t197221, uint32_t(4)); }); });
(void)({ const Value t197223 = P14_79515; ({ const Value t197224[] = {h4_79517, Value(0.35), TX(1408), Value(0.7)}; invoke(t197223, NM(156), SITE(122999), t197224, uint32_t(4)); }); });
(void)({ const Value t197225 = P14_79515; ({ const Value t197226[] = {({ const Value t197227[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197227, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t197225, NM(156), SITE(123000), t197226, uint32_t(4)); }); });
return undefined;
}
// function 117800
Value w13472(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79546 = c.fn->held_()[0];   
Value f3_79548 = ({ const Value t197794[] = {TX(12083)}; call(G.shut_3318, undefined, t197794, uint32_t(1)); });
(void)({ const Value t197795 = P14_79546; ({ const Value t197796[] = {f3_79548}; invoke(t197795, NM(169), SITE(123198), t197796, uint32_t(1)); }); });
(void)({ const Value t197797 = P14_79546; ({ const Value t197798[] = {f3_79548, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t197797, NM(1710), SITE(123199), t197798, uint32_t(4)); }); });
return undefined;
}
// draw 117891
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79563 = c[0]; 
(void)({ const Value t197930[] = {P14_79563, Value(3.4), Value(25.0)}; call(G.stalks_3330, undefined, t197930, uint32_t(3)); });
Value c2_79564 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t197931(listed({Value((-1.0)), Value(1.0)})); t197931.next();) { Value k_79566 = t197931.now();
{
(void)({ const Value t197932[] = {P14_79563, listed({listed({Value((num(k_79566) * 4.0)), Value(2.4)}), listed({Value((num(k_79566) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_79564}; call(G.spoke2_3328, undefined, t197932, uint32_t(5)); });
(void)({ const Value t197933 = P14_79563; ({ const Value t197934[] = {glue({TX(2295), Value((num(k_79566) * 8.0)), TX(12104), Value((num(k_79566) * 16.4)), TX(12105)}), Value(0.4), TX(1551), Value(0.25)}; invoke(t197933, NM(156), SITE(123245), t197934, uint32_t(4)); }); });
}
}
(void)({ const Value t197935[] = {P14_79563, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_79564}; call(G.spoke2_3328, undefined, t197935, uint32_t(5)); });
(void)({ const Value t197936[] = {P14_79563, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3327, undefined, t197936, uint32_t(4)); });
Value h4_79565 = ({ const Value t197937[] = {TX(12106)}; call(G.half2_3316, undefined, t197937, uint32_t(1)); });
(void)({ const Value t197938 = P14_79563; ({ const Value t197939[] = {h4_79565, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t197938, NM(192), SITE(123246), t197939, uint32_t(4)); }); });
(void)({ const Value t197940 = P14_79563; ({ const Value t197941[] = {h4_79565, Value(0.45), TX(1408), Value(0.8)}; invoke(t197940, NM(156), SITE(123247), t197941, uint32_t(4)); }); });
(void)({ const Value t197942 = P14_79563; ({ const Value t197943[] = {({ const Value t197944[] = {TX(12107)}; call(G.half2_3316, undefined, t197944, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t197942, NM(156), SITE(123248), t197943, uint32_t(4)); }); });
return undefined;
}
// function 120056
Value w13620(const Call& c) { (void)c;     Value o_80392 = c[0]; 
return made(SHAPE(1917), {get(get(o_80392, NM(78), SITE(124610)), NM(81), SITE(124611)), get(o_80392, NM(571), SITE(124612))});
}
// function 120214
Value w13639(const Call& c) { (void)c;   const Value now3_80426 = c.fn->held_()[0];  const Value t201918 = listOf(c[0]); Value q2_80428 = element(t201918, 1.0); 
return ({ const Value t201919 = get(q2_80428, NM(506), SITE(124788)); !truthy(t201919) ? t201919 : Value(((num(now3_80426) - num(get(q2_80428, NM(1094), SITE(124789)))) > 4000.0)); });
}
// function 120307
Value w13648(const Call& c) { (void)c;   const Value o_80459 = c.fn->held_()[0];  Value p_80461 = c[0]; 
Value m3_80462 = ({ const Value t202106 = o_80459; ({ const Value t202107[] = {get(p_80461, NM(1659), SITE(124963))}; invoke(t202106, NM(147), SITE(124964), t202107, uint32_t(1)); }); }); Value t_80463 = ({ const Value t202108 = o_80459; ({ const Value t202109[] = {get(p_80461, NM(1283), SITE(124965))}; invoke(t202108, NM(147), SITE(124966), t202109, uint32_t(1)); }); });
(void)({ const Value t202110 = o_80459; ({ const Value t202111[] = {get(p_80461, NM(1659), SITE(124967))}; invoke(t202110, NM(471), SITE(124968), t202111, uint32_t(1)); }); });
(void)({ const Value t202112 = o_80459; ({ const Value t202113[] = {get(p_80461, NM(1283), SITE(124969))}; invoke(t202112, NM(471), SITE(124970), t202113, uint32_t(1)); }); });
return ({ Obj* t202114 = object(3); copyInto(t202114, p_80461); t202114->put(NM(1659), m3_80462); t202114->put(NM(1283), t_80463); Value{t202114}; });
}
// widthOf 120382
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80481 = c[0]; 
Value w_80482 = ({ const Value t202135 = G.wide3_3517; ({ const Value t202136[] = {s2_80481}; invoke(t202135, NM(147), SITE(124981), t202136, uint32_t(1)); }); });
if (({ Value t202137 = w_80482; equal(t202137, ({ 0.0; undefined; })); })) {
{
(void)({ Value t202138 = G.ruler_3516; if (!truthy(t202138)) { t202138 = ({ const Value t202141 = ({ const Value t202139 = global(NM(30), SITE(124982)); ({ const Value t202140[] = {TX(303)}; invoke(t202139, NM(591), SITE(124983), t202140, uint32_t(1)); }); }); ({ const Value t202142[] = {TX(304)}; invoke(t202141, NM(592), SITE(124984), t202142, uint32_t(1)); }); }); G.ruler_3516 = t202138; } t202138; });
(void)({ const Value t202143 = TX(12617); set(G.ruler_3516, NM(48), t202143, SITE(124985)); t202143; });
(void)({ const Value t202144 = G.wide3_3517; ({ const Value t202145[] = {s2_80481, (w_80482 = get(({ const Value t202146 = G.ruler_3516; ({ const Value t202147[] = {s2_80481}; invoke(t202146, NM(50), SITE(124986), t202147, uint32_t(1)); }); }), NM(51), SITE(124987)))}; invoke(t202144, NM(150), SITE(124988), t202145, uint32_t(2)); }); });
}
}
return w_80482;
}
// function 120763
Value w13701(const Call& c) { (void)c;   const Value s2_80720 = c.fn->held_()[0];  Value h4_80723 = c[0]; 
return Value((less(s2_80720, get(h4_80723, NM(100), SITE(125390)), 1) && less(s2_80720, Value((num(get(h4_80723, NM(169), SITE(125391))) - 100.0)), 0)));
}
// sure 122182
Value w13818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_81468 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_81562 = c[0]; Value f3_81563 = c[1]; 
{ try {
return call(f3_81563, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t204748) { (void)t204748; Value e_81564 = t204748.v;
Value T4_81565 = ({ const Value t204750 = _Ahead_81468->v; Value t204749 = get(t204750, NM(2201), SITE(127163)); if (!truthy(t204749)) { t204749 = construct(global(NM(369), SITE(127165)), nullptr, uint32_t(0)); set(t204750, NM(2201), t204749, SITE(127164)); } t204749; }); Value k_81566 = ({ Value t204751 = add(name_81562, TX(2588)); add(t204751, get(e_81564, NM(2314), SITE(127166))); }); Value n3_81567 = ({ const Value t204754 = ({ const Value t204752 = T4_81565; ({ const Value t204753[] = {k_81566}; invoke(t204752, NM(147), SITE(127167), t204753, uint32_t(1)); }); }); truthy(t204754) ? t204754 : Value(0.0); });
(void)({ const Value t204755 = T4_81565; ({ const Value t204756[] = {k_81566, add(n3_81567, Value(1.0))}; invoke(t204755, NM(150), SITE(127168), t204756, uint32_t(2)); }); });
if (!truthy(n3_81567)) {
(void)({ const Value t204757 = global(NM(2151), SITE(127169)); ({ const Value t204758[] = {TX(4466), k_81566, ({ const Value t204764 = ({ const Value t204762 = ({ const Value t204760 = ({ const Value t204759 = get(e_81564, NM(1458), SITE(127170)); truthy(t204759) ? t204759 : TX(26); }); ({ const Value t204761[] = {TX(1718)}; invoke(t204760, NM(45), SITE(127171), t204761, uint32_t(1)); }); }); ({ const Value t204763[] = {Value(1.0), Value(4.0)}; invoke(t204762, NM(187), SITE(127172), t204763, uint32_t(2)); }); }); ({ const Value t204765[] = {TX(183)}; invoke(t204764, NM(42), SITE(127173), t204765, uint32_t(1)); }); })}; invoke(t204757, NM(58), SITE(127174), t204758, uint32_t(3)); }); });
}
return null;
} }
}
// function 122379
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value v2_81678 = c[0]; 
return ({ const Value t205387[] = {v2_81678, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205387, uint32_t(3)); });
}
// wedge 122908
Value w13901(const Call& c) { (void)c;     Value p_82016 = c[0]; Value x_82017 = c[1]; Value y_82018 = c[2]; Value r0_82019 = c[3]; Value r12_82020 = c[4]; Value a2_82021 = c[5]; Value b_82022 = c[6]; Value c2_82023 = c[7]; 
Value q2_82024 = get(p_82016, NM(0), SITE(128449));
(void)({ const Value t206089 = c2_82023; set(q2_82024, NM(49), t206089, SITE(128450)); t206089; });
(void)({ const Value t206090 = q2_82024; invoke(t206090, NM(132), SITE(128451), nullptr, uint32_t(0)); });
(void)({ const Value t206091 = q2_82024; ({ const Value t206092[] = {x_82017, y_82018, r12_82020, a2_82021, b_82022}; invoke(t206091, NM(146), SITE(128452), t206092, uint32_t(5)); }); });
(void)({ const Value t206093 = q2_82024; ({ const Value t206094[] = {x_82017, y_82018, r0_82019, b_82022, a2_82021, Value(true)}; invoke(t206093, NM(146), SITE(128453), t206094, uint32_t(6)); }); });
(void)({ const Value t206095 = q2_82024; invoke(t206095, NM(137), SITE(128454), nullptr, uint32_t(0)); });
(void)({ const Value t206096 = q2_82024; invoke(t206096, NM(134), SITE(128455), nullptr, uint32_t(0)); });
return undefined;
}
// ink 123424
Value f13955(Value day17_82242, Value night10_82243, Value a2_82244, Value tone3_82227, Value glow3_82228) { Globals& G = *now_; 
return ({ const Value t206603[] = {f13953(day17_82242, night10_82243, tone3_82227, glow3_82228), a2_82244}; call(G.css5_3606, undefined, t206603, uint32_t(2)); });
}
Value w13955(const Call& c) { (void)c; const Value tone3_82227 = c.fn->held_()[0]; const Value glow3_82228 = c.fn->held_()[1]; return Value(f13955(c[0], c[1], c[2], tone3_82227, glow3_82228)); }
// hung 126064
Value w14184(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung2_3790;
}
// clip 126345
Value w14281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83365 = c[0]; Value b_83366 = c[1]; Value w_83367 = c[2]; Value h4_83368 = c[3]; Value f3_83369 = c[4]; Value t210076 = c[5]; if (t210076.undef()) t210076 = Value(0.0); Value r_83370 = t210076; 
Value x_83371 = get(self, NM(0), SITE(131158));
(void)({ const Value t210077 = x_83371; invoke(t210077, NM(54), SITE(131159), nullptr, uint32_t(0)); });
(void)({ const Value t210078 = x_83371; invoke(t210078, NM(132), SITE(131160), nullptr, uint32_t(0)); });
if (truthy(r_83370)) { (void)({ const Value t210079 = x_83371; ({ const Value t210080[] = {a2_83365, b_83366, w_83367, h4_83368, r_83370}; invoke(t210079, NM(1468), SITE(131161), t210080, uint32_t(5)); }); });
 } else { (void)({ const Value t210081 = x_83371; ({ const Value t210082[] = {a2_83365, b_83366, w_83367, h4_83368}; invoke(t210081, NM(227), SITE(131162), t210082, uint32_t(4)); }); });
 }
(void)({ const Value t210083 = x_83371; invoke(t210083, NM(254), SITE(131163), nullptr, uint32_t(0)); });
(void)({ const Value t210084[] = {self}; call(f3_83369, undefined, t210084, uint32_t(1)); });
(void)({ const Value t210085 = x_83371; invoke(t210085, NM(61), SITE(131164), nullptr, uint32_t(0)); });
return undefined;
}
// stand 127739
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value o_83922 = c[0]; Value u_83923 = c[1]; 
return ({ const Value t211474[] = {o_83922, Value(G.STAND2_3835), Value((1.0 + (std::sin((num(u_83923) * 1.4)) * 0.5))), Value(2.0), TX(1968), TX(18)}; call(G.pose2_3851, undefined, t211474, uint32_t(6)); });
}
// constructor 128441
Value w14491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t211955 = 2.0; set(self, NM(395), Value(t211955), SITE(132197)); t211955; });
(void)({ const Value t211956 = Value(object()); set(self, NM(1276), t211956, SITE(132198)); t211956; });
(void)({ const Value t211957 = Value(array()); set(self, NM(101), t211957, SITE(132199)); t211957; });
(void)({ const Value t211958 = made(SHAPE(1998), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1305), t211958, SITE(132200)); t211958; });
(void)({ const Value t211959 = Value(object()); set(self, NM(2159), t211959, SITE(132201)); t211959; });
(void)({ const Value t211961 = ({ const Value t211960[] = {Value(6.0)}; construct(global(NM(485), SITE(132202)), t211960, uint32_t(1)); }); set(self, NM(2927), t211961, SITE(132203)); t211961; });
(void)({ const Value t211962 = listed({Value(0.0), Value(0.0)}); set(self, NM(568), t211962, SITE(132204)); t211962; });
(void)({ const Value t211963 = construct(G.Heat_3809, nullptr, uint32_t(0)); set(self, NM(2175), t211963, SITE(132205)); t211963; });
(void)({ const Value t211964 = made(SHAPE(1999), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2271), t211964, SITE(132206)); t211964; });
(void)({ const Value t211965 = null; set(self, NM(2929), t211965, SITE(132207)); t211965; });
(void)({ const double t211966 = 0.0; set(self, NM(507), Value(t211966), SITE(132208)); t211966; });
(void)({ const double t211967 = 0.0; set(self, NM(141), Value(t211967), SITE(132209)); t211967; });
(void)({ const double t211968 = 0.0; set(self, NM(94), Value(t211968), SITE(132210)); t211968; });
(void)({ const double t211969 = (-0.5); set(self, NM(237), Value(t211969), SITE(132211)); t211969; });
(void)({ const Value t211970 = Value(object()); set(self, NM(907), t211970, SITE(132212)); t211970; });
(void)({ const Value t211971 = null; set(self, NM(3178), t211971, SITE(132213)); t211971; });
(void)({ const double t211972 = 0.0; set(self, NM(3179), Value(t211972), SITE(132214)); t211972; });
(void)({ const Value t211973 = self; invoke(t211973, NM(2871), SITE(132215), nullptr, uint32_t(0)); });
return self;
}
// body 128996
Value w14539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84359 = c[0]; Value dt_84360 = c[1]; Value v_84361 = c[2]; Value w_84362 = c[3]; 
Value p_84363 = get(self, NM(2271), SITE(133073)); Value c2_84364 = get(self, NM(99), SITE(133074)); Value q2_84365 = (truthy(get(self, NM(2003), SITE(133076))) ? Value(0.0) : ({ const Value t213036[] = {({ const Value t213037 = get(t_84359, NM(192), SITE(133075)); truthy(t213037) ? t213037 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3816, undefined, t213036, uint32_t(3)); })); double W6_84366 = ({ double t213038 = G.TAU60_3810; (t213038 * num(get(c2_84364, NM(2407), SITE(133077)))); }); double n3_84367 = Jmax(1.0, std::ceil((num(dt_84360) / 0.008))); double h4_84368 = (num(dt_84360) / n3_84367); double want_84369 = ({ double t213040 = ({ double t213039 = (num(q2_84365) * num(get(c2_84364, NM(3170), SITE(133078)))); (t213039 * G.D5_3811); }); (t213040 * ((equal(get(self, NM(9), SITE(133079)), TX(1209)) && less(q2_84365, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_84370 = ({ const Value t213041 = get(c2_84364, NM(169), SITE(133080)); truthy(t213041) ? t213041 : Value((equal(get(self, NM(9), SITE(133082)), TX(7994)) ? (num(get(self, NM(1087), SITE(133081))) * 0.36) : 0.0)); }); Value hc_84371 = ({ const Value t213042 = get(c2_84364, NM(3234), SITE(133083)); truthy(t213042) ? t213042 : Value(0.62); });
{ double i_84375 = 0.0;
for (; (i_84375 < n3_84367); (i_84375 = (i_84375 + 1.0))) {
{
(void)({ const Value t213044 = p_84363; const Value t213046 = get(t213044, NM(3203), SITE(133084)); const Value t213047 = add(t213046, Value((({ double t213048 = (((want_84369 - num(get(p_84363, NM(143), SITE(133085)))) * W6_84366) * W6_84366); (t213048 - (((2.0 * 0.3) * W6_84366) * num(get(p_84363, NM(3203), SITE(133086))))); }) * h4_84368))); set(t213044, NM(3203), t213047, SITE(133087)); t213047; });
(void)({ const Value t213049 = p_84363; const Value t213051 = get(t213049, NM(143), SITE(133088)); const Value t213052 = add(t213051, Value((num(get(p_84363, NM(3203), SITE(133089))) * h4_84368))); set(t213049, NM(143), t213052, SITE(133090)); t213052; });
(void)({ const Value t213053 = p_84363; const Value t213055 = get(t213053, NM(3202), SITE(133091)); const Value t213056 = add(t213055, Value((({ double t213057 = ((((-num(get(p_84363, NM(3176), SITE(133092)))) * W6_84366) * W6_84366) * 1.2); (t213057 - (((2.0 * 0.3) * W6_84366) * num(get(p_84363, NM(3202), SITE(133093))))); }) * h4_84368))); set(t213053, NM(3202), t213056, SITE(133094)); t213056; });
(void)({ const Value t213060 = ({ const Value t213058[] = {({ Value t213059 = get(p_84363, NM(3176), SITE(133095)); add(t213059, Value((num(get(p_84363, NM(3202), SITE(133096))) * h4_84368))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3816, undefined, t213058, uint32_t(3)); }); set(p_84363, NM(3176), t213060, SITE(133097)); t213060; });
if (truthy(({ const Value t213061 = b_84370; !truthy(t213061) ? t213061 : Value(!truthy(get(self, NM(2003), SITE(133098)))); }))) {
{
Value a2_84376 = get(p_84363, NM(1058), SITE(133099)); double r22_84377 = (({ double t213062 = (num(b_84370) * num(b_84370)); (t213062 + (num(hc_84371) * num(hc_84371))); }) + 0.2); double up6_84378 = ({ double t213065 = (num(q2_84365) * ({ double t213063 = (num(hc_84371) * std::cos(num(a2_84376))); (t213063 + (num(b_84370) * std::sin(num(a2_84376)))); })); (t213065 - ({ double t213064 = (num(b_84370) * std::cos(num(a2_84376))); (t213064 - (num(hc_84371) * std::sin(num(a2_84376)))); })); });
(void)({ const Value t213066 = p_84363; const Value t213068 = get(t213066, NM(3201), SITE(133100)); const Value t213069 = add(t213068, Value((({ double t213071 = ({ double t213070 = ((G.G11_3812 * up6_84378) / r22_84377); (t213070 - (less(a2_84376, Value(0.1), 1) ? ((num(a2_84376) - 0.1) * 55.0) : 0.0)); }); (t213071 - (num(get(p_84363, NM(3201), SITE(133101))) * 5.0)); }) * h4_84368))); set(t213066, NM(3201), t213069, SITE(133102)); t213069; });
(void)({ const Value t213072 = add(a2_84376, Value((num(get(p_84363, NM(3201), SITE(133103))) * h4_84368))); set(p_84363, NM(1058), t213072, SITE(133104)); t213072; });
if (less(get(p_84363, NM(1058), SITE(133105)), Value(0.0), 0)) {
{
if (less(get(p_84363, NM(3201), SITE(133106)), Value((-0.3)), 0)) {
(void)({ const Value t213073 = p_84363; const Value t213075 = get(t213073, NM(3202), SITE(133107)); const double t213076 = (num(t213075) - 0.1); set(t213073, NM(3202), Value(t213076), SITE(133108)); t213076; });
}
(void)({ const double t213077 = 0.0; set(p_84363, NM(1058), Value(t213077), SITE(133109)); t213077; });
(void)({ const double t213078 = 0.0; set(p_84363, NM(3201), Value(t213078), SITE(133110)); t213078; });
}
}
}
} else {
(void)({ const double t213080 = ({ const double t213079 = 0.0; set(p_84363, NM(3201), Value(t213079), SITE(133111)); t213079; }); set(p_84363, NM(1058), Value(t213080), SITE(133112)); t213080; });
}
}
} }
bool run9_84372 = (less(get(t_84359, NM(2178), SITE(133113)), Value(0.0), 1) && less(get(t_84359, NM(1780), SITE(133114)), Value(0.0), 1)); bool crank7_84373 = (!run9_84372 && less(get(t_84359, NM(2254), SITE(133115)), Value(0.0), 1));
(void)({ const double t213087 = (equal(get(self, NM(9), SITE(133118)), TX(1209)) ? 0.0 : (({ double t213086 = ({ double t213084 = ({ Value t213083 = ({ const Value t213081[] = {Value((((num(w_84362) - num(v_84361)) / 9.0) - 0.15))}; call(G.clamp18_3816, undefined, t213081, uint32_t(1)); }); (num(t213083) * num(({ const Value t213082[] = {Value((1.0 - (num(v_84361) / 25.0)))}; call(G.clamp18_3816, undefined, t213082, uint32_t(1)); }))); }); (t213084 * (less(get(t_84359, NM(57), SITE(133116)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t213086 * std::sin((({ Value t213085 = get(self, NM(94), SITE(133117)); (num(t213085) * G.TAU60_3810); }) * 11.5))); }) * 0.022)); set(p_84363, NM(787), Value(t213087), SITE(133119)); t213087; });
Value idle5_84374 = (run9_84372 ? ({ const Value t213088[] = {Value((1.35 - ({ Value t213091 = ({ const Value t213089 = get(t_84359, NM(28), SITE(133120)); truthy(t213089) ? t213089 : Value(0.0); }); (num(t213091) / (num(({ const Value t213090 = get(get(self, NM(3180), SITE(133121)), NM(1748), SITE(133122)); truthy(t213090) ? t213090 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3816, undefined, t213088, uint32_t(1)); }) : Value((crank7_84373 ? 0.8 : 0.0)));
(void)({ const double t213097 = ({ double t213096 = ((num(idle5_84374) * num(get(c2_84364, NM(2078), SITE(133123)))) * 0.01); (t213096 * std::sin(({ double t213095 = ({ Value t213092 = get(self, NM(94), SITE(133124)); (num(t213092) * G.TAU60_3810); }); (t213095 * Jmin(13.0, ({ double t213094 = (crank7_84373 ? 4.0 : (num(({ const Value t213093 = get(t_84359, NM(28), SITE(133125)); truthy(t213093) ? t213093 : Value(0.0); })) / 60.0)); (t213094 * num(get(c2_84364, NM(3171), SITE(133126)))); }))); }))); }); set(p_84363, NM(2078), Value(t213097), SITE(133127)); t213097; });
(void)({ const Value t213098 = p_84363; const Value t213100 = get(t213098, NM(3177), SITE(133128)); const Value t213101 = add(t213100, Value(({ double t213104 = ({ Value t213103 = (truthy(get(self, NM(1939), SITE(133132))) ? ({ const Value t213102[] = {get(self, NM(78), SITE(133129)), get(get(self, NM(1939), SITE(133130)), NM(6), SITE(133131))}; call(G.flatDrop_3882, undefined, t213102, uint32_t(2)); }) : Value(0.0)); (num(t213103) - num(get(p_84363, NM(3177), SITE(133133)))); }); (t213104 * Jmin(1.0, (num(dt_84360) * 14.0))); }))); set(t213098, NM(3177), t213101, SITE(133134)); t213101; });
return undefined;
}
// doused 129133
Value w14543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3194), SITE(133375));
}
// spin 129465
Value f14557(Value q2_84597, Value a2_84598, Value x_84582, Value ox_84590, Value k_84586, Value y_84591) { 
(void)({ const Value t213902 = x_84582; ({ const Value t213903[] = {add(ox_84590, Value((num(q2_84597) * num(k_84586)))), y_84591}; invoke(t213902, NM(153), SITE(133880), t213903, uint32_t(2)); }); });
(void)({ const Value t213904 = x_84582; ({ const Value t213905[] = {a2_84598}; invoke(t213904, NM(526), SITE(133881), t213905, uint32_t(1)); }); });
(void)({ const Value t213906 = x_84582; ({ const Value t213907[] = {Value(({ double t213908 = (-num(ox_84590)); (t213908 - (num(q2_84597) * num(k_84586))); })), Value((-num(y_84591)))}; invoke(t213906, NM(153), SITE(133882), t213907, uint32_t(2)); }); });
return undefined;
}
// extras 129594
Value w14564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84669 = c[0]; Value v_84670 = c[1]; Value ox_84671 = c[2]; Value y_84672 = c[3]; Value k_84673 = c[4]; 
Value g_84674 = get(self, NM(2929), SITE(133965)); Value p_84675 = get(self, NM(2271), SITE(133966)); Value c2_84676 = get(self, NM(2003), SITE(133967)); Value d_84677 = get(self, NM(826), SITE(133968)); Value t_84678 = get(self, NM(907), SITE(133969)); Value kind3_84679 = get(self, NM(9), SITE(133970));
(void)({ const Value t213985 = ({ const Value t213984 = TX(70); set(x_84669, NM(130), t213984, SITE(133971)); t213984; }); set(x_84669, NM(129), t213985, SITE(133972)); t213985; });
if (truthy(({ const bool t213986 = less(get(self, NM(3189), SITE(133973)), Value(0.02), 1); !t213986 ? Value(t213986) : get(self, NM(841), SITE(133974)); }))) {
(void)({ const Value t213987 = self; ({ const Value t213988[] = {x_84669, ox_84671, y_84672, k_84673}; invoke(t213987, NM(3245), SITE(133975), t213988, uint32_t(4)); }); });
}
if (truthy(({ const bool t213989 = less(get(self, NM(1696), SITE(133976)), Value(0.02), 1); !t213989 ? Value(t213989) : get(self, NM(841), SITE(133977)); }))) {
(void)({ const Value t213990 = self; ({ const Value t213991[] = {x_84669, ox_84671, y_84672, k_84673}; invoke(t213990, NM(1703), SITE(133978), t213991, uint32_t(4)); }); });
}
if (truthy(({ const Value t213995 = ({ const Value t213994 = ({ const Value t213993 = ({ const Value t213992 = c2_84676; !truthy(t213992) ? t213992 : Value(less(get(c2_84676, NM(1739), SITE(133979)), Value(45.0), 1)); }); !truthy(t213993) ? t213993 : get(c2_84676, NM(2655), SITE(133980)); }); !truthy(t213994) ? t213994 : d_84677; }); !truthy(t213995) ? t213995 : Value(!equal(kind3_84679, TX(7993))); }))) {
{
Value s2_84682 = get(c2_84676, NM(72), SITE(133981)); Value X_84683 = add(ox_84671, Value(((num(element(d_84677, 1.0)) - 0.02) * num(k_84673)))); double Y_84684 = (num(y_84672) - ((num(get(g_84674, NM(401), SITE(133982))) * 0.8) * num(k_84673))); double r_84685 = (0.3 * num(k_84673));
(void)({ const Value t213996 = get(G.C_113, NM(59), SITE(133983)); set(x_84669, NM(131), t213996, SITE(133984)); t213996; });
(void)({ const double t213997 = 0.7; set(x_84669, NM(151), Value(t213997), SITE(133985)); t213997; });
(void)({ const double t213998 = 0.7; set(x_84669, NM(135), Value(t213998), SITE(133986)); t213998; });
(void)({ const Value t213999 = x_84669; invoke(t213999, NM(132), SITE(133987), nullptr, uint32_t(0)); });
{ double i_84686 = 0.0;
for (; (i_84686 < 6.0); (i_84686 = (i_84686 + 1.0))) {
{
double a2_84687 = ({ double t214001 = (i_84686 * 1.05); (t214001 + (num(element(s2_84682, i_84686)) * 0.4)); }); double q2_84688 = (r_84685 * (0.55 + (0.45 * std::fabs(num(element(s2_84682, Jmod((i_84686 + 2.0), 6.0)))))));
(void)({ const Value t214002 = x_84669; ({ const Value t214003[] = {X_84683, Value(Y_84684)}; invoke(t214002, NM(139), SITE(133988), t214003, uint32_t(2)); }); });
(void)({ const Value t214004 = x_84669; ({ const Value t214005[] = {add(X_84683, Value(((std::cos(a2_84687) * q2_84688) * 0.5))), Value((Y_84684 + ((std::sin(a2_84687) * q2_84688) * 0.32)))}; invoke(t214004, NM(138), SITE(133989), t214005, uint32_t(2)); }); });
(void)({ const Value t214006 = x_84669; ({ const Value t214007[] = {add(X_84683, Value((std::cos((a2_84687 + 0.25)) * q2_84688))), Value((Y_84684 + ((std::sin((a2_84687 + 0.25)) * q2_84688) * 0.55)))}; invoke(t214006, NM(138), SITE(133990), t214007, uint32_t(2)); }); });
}
} }
(void)({ const Value t214008 = x_84669; invoke(t214008, NM(136), SITE(133991), nullptr, uint32_t(0)); });
(void)({ const double t214009 = 1.0; set(x_84669, NM(151), Value(t214009), SITE(133992)); t214009; });
}
}
if (truthy(({ const Value t214011 = ({ const Value t214010 = get(self, NM(204), SITE(133993)); !truthy(t214010) ? t214010 : Value(equal(get(get(self, NM(204), SITE(133994)), NM(988), SITE(133995)), Value(2.0))); }); !truthy(t214011) ? t214011 : Value(!truthy(get(get(self, NM(204), SITE(133996)), NM(3210), SITE(133997)))); }))) {
{
Value b_84689 = get(self, NM(204), SITE(133998)); Value drop2_84690 = ({ const Value t214012[] = {Value((num(get(b_84689, NM(93), SITE(133999))) / 0.15))}; call(G.clamp18_3816, undefined, t214012, uint32_t(1)); }); double a0_84691 = ({ Value t214013 = get(self, NM(1087), SITE(134000)); (num(t214013) * (equal(get(self, NM(1962), SITE(134001)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_84692 = add(ox_84671, Value(((num(get(self, NM(1087), SITE(134002))) * 0.12) * num(k_84673)))); double y12_84693 = (num(y_84672) - (0.28 * num(k_84673))); Value x2_84694 = add(ox_84671, Value(((a0_84691 - 0.15) * num(k_84673)))); double y2_84695 = (num(y_84672) - (num(({ const Value t214014[] = {Value(0.3), get(b_84689, NM(33), SITE(134003)), drop2_84690}; call(G.mix13_3817, undefined, t214014, uint32_t(3)); })) * num(k_84673)));
(void)({ const Value t214015 = TX(647); set(x_84669, NM(130), t214015, SITE(134004)); t214015; });
for (Walk t214016(listed({listed({TX(13263), Value(0.1)}), listed({TX(13264), Value(0.07)})})); t214016.next();) { const Value t214017 = listOf(t214016.now()); Value col_84696 = element(t214017, 0.0); Value w_84697 = element(t214017, 1.0);
{
(void)({ const Value t214018 = col_84696; set(x_84669, NM(131), t214018, SITE(134005)); t214018; });
(void)({ const double t214020 = ({ double t214019 = (less(w_84697, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t214019, (num(w_84697) * num(k_84673))); }); set(x_84669, NM(135), Value(t214020), SITE(134006)); t214020; });
(void)({ const Value t214021 = x_84669; invoke(t214021, NM(132), SITE(134007), nullptr, uint32_t(0)); });
(void)({ const Value t214022 = x_84669; ({ const Value t214023[] = {x12_84692, Value(y12_84693)}; invoke(t214022, NM(139), SITE(134008), t214023, uint32_t(2)); }); });
(void)({ const Value t214024 = x_84669; ({ const Value t214025[] = {x2_84694, Value(y2_84695)}; invoke(t214024, NM(138), SITE(134009), t214025, uint32_t(2)); }); });
(void)({ const Value t214026 = x_84669; invoke(t214026, NM(136), SITE(134010), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214027 = TX(13265); set(x_84669, NM(131), t214027, SITE(134011)); t214027; });
(void)({ const double t214028 = Jmax(1.0, (0.02 * num(k_84673))); set(x_84669, NM(135), Value(t214028), SITE(134012)); t214028; });
(void)({ const Value t214029 = x_84669; invoke(t214029, NM(132), SITE(134013), nullptr, uint32_t(0)); });
(void)({ const Value t214030 = x_84669; ({ const Value t214031[] = {x12_84692, Value((y12_84693 - (0.015 * num(k_84673))))}; invoke(t214030, NM(139), SITE(134014), t214031, uint32_t(2)); }); });
(void)({ const Value t214032 = x_84669; ({ const Value t214033[] = {x2_84694, Value((y2_84695 - (0.015 * num(k_84673))))}; invoke(t214032, NM(138), SITE(134015), t214033, uint32_t(2)); }); });
(void)({ const Value t214034 = x_84669; invoke(t214034, NM(136), SITE(134016), nullptr, uint32_t(0)); });
(void)({ const Value t214035 = TX(6248); set(x_84669, NM(49), t214035, SITE(134017)); t214035; });
(void)({ const Value t214036 = x_84669; invoke(t214036, NM(132), SITE(134018), nullptr, uint32_t(0)); });
(void)({ const Value t214037 = x_84669; ({ const Value t214038[] = {x2_84694, Value(y2_84695), Value(Jmax(1.6, (0.06 * num(k_84673)))), Value(0.0), Value(G.TAU60_3810)}; invoke(t214037, NM(146), SITE(134019), t214038, uint32_t(5)); }); });
(void)({ const Value t214039 = x_84669; invoke(t214039, NM(134), SITE(134020), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t214045 = ({ const Value t214042 = ({ const bool t214040 = ((less(get(self, NM(395), SITE(134021)), Value(1.0), 1) && !truthy(c2_84676)) && !equal(kind3_84679, TX(7993))); !t214040 ? Value(t214040) : get(self, NM(82), SITE(134022)); }); !truthy(t214042) ? t214042 : Value(less(({ const Value t214041 = get(t_84678, NM(1681), SITE(134023)); truthy(t214041) ? t214041 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t214045) ? t214045 : Value(less(({ Value t214044 = get(self, NM(141), SITE(134024)); add(t214044, Value(std::fabs(num(({ const Value t214043 = get(t_84678, NM(192), SITE(134025)); truthy(t214043) ? t214043 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_84698 = ({ const Value t214046[] = {Value(({ double t214051 = ({ Value t214050 = ({ const Value t214047 = get(t_84678, NM(192), SITE(134026)); truthy(t214047) ? t214047 : Value(0.0); }); (num(t214050) * num(({ const Value t214049 = ({ const Value t214048 = get(get(self, NM(99), SITE(134027)), NM(3234), SITE(134028)); truthy(t214048) ? t214048 : element(G.CG_3888, kind3_84679); }); truthy(t214049) ? t214049 : Value(0.52); }))); }); (t214051 / num(get(self, NM(1087), SITE(134029)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3816, undefined, t214046, uint32_t(3)); }); double st4_84699 = (truthy(get(get(self, NM(99), SITE(134036)), NM(169), SITE(134037))) ? (1.0 - ({ Value t214052 = get(get(self, NM(99), SITE(134030)), NM(169), SITE(134031)); (num(t214052) / num(get(self, NM(1087), SITE(134032)))); })) : (equal(kind3_84679, TX(7994)) ? 0.64 : (equal(get(self, NM(1962), SITE(134035)), Value(1.0)) ? 0.39 : (truthy(({ const Value t214053 = G.REAR_3826; ({ const Value t214054[] = {get(self, NM(78), SITE(134033))}; invoke(t214053, NM(10), SITE(134034), t214054, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_84700 = ({ const Value t214055[] = {add(Value(st4_84699), move3_84698)}; call(G.clamp18_3816, undefined, t214055, uint32_t(1)); });
(void)({ const double t214056 = 2.0; set(x_84669, NM(135), Value(t214056), SITE(134038)); t214056; });
(void)({ const Value t214057 = TX(647); set(x_84669, NM(130), t214057, SITE(134039)); t214057; });
{ double i_84701 = 0.0;
for (; (i_84701 < 2.0); (i_84701 = (i_84701 + 1.0))) {
{
Value q2_84702 = (truthy(i_84701) ? Value((1.0 - num(R3_84700))) : R3_84700); Value s2_84703 = ({ Value t214059 = get(self, NM(568), SITE(134040)); element(t214059, i_84701); }); Value m3_84704 = add(ox_84671, Value((num((truthy(i_84701) ? get(g_84674, NM(330), SITE(134041)) : get(g_84674, NM(525), SITE(134042)))) * num(k_84673)))); double L2_84705 = ((num(q2_84702) * 0.8) * Jmax(num(k_84673), 11.0));
if (less(q2_84702, Value(0.02), 0)) {
continue;
}
(void)({ const Value t214060 = (equal(s2_84703, Value(2.0)) ? get(G.C_113, NM(1067), SITE(134043)) : (equal(s2_84703, Value(1.0)) ? get(G.C_113, NM(58), SITE(134044)) : TX(13266))); set(x_84669, NM(131), t214060, SITE(134045)); t214060; });
(void)({ const Value t214061 = x_84669; invoke(t214061, NM(132), SITE(134046), nullptr, uint32_t(0)); });
(void)({ const Value t214062 = x_84669; ({ const Value t214063[] = {Value((num(m3_84704) - (L2_84705 * 0.5))), add(y_84672, Value(1.0))}; invoke(t214062, NM(139), SITE(134047), t214063, uint32_t(2)); }); });
(void)({ const Value t214064 = x_84669; ({ const Value t214065[] = {add(m3_84704, Value((L2_84705 * 0.5))), add(y_84672, Value(1.0))}; invoke(t214064, NM(138), SITE(134048), t214065, uint32_t(2)); }); });
(void)({ const Value t214066 = x_84669; invoke(t214066, NM(136), SITE(134049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214067 = TX(70); set(x_84669, NM(130), t214067, SITE(134050)); t214067; });
}
}
double f3_84680 = ({ Value t214068 = get(self, NM(178), SITE(134051)); Jmax(num(t214068), num(get(self, NM(3192), SITE(134052)))); }); Value n3_84681 = (less(get(t_84678, NM(1918), SITE(134054)), Value(0.05), 1) ? get(t_84678, NM(1918), SITE(134053)) : Value(0.0));
if (truthy(({ const bool t214069 = (f3_84680 > 0.05); t214069 ? Value(t214069) : n3_84681; }))) {
{ double j_84706 = 0.0;
for (; ({ double t214071 = j_84706; less(Value(t214071), lengthOf(get(g_84674, NM(1648), SITE(134055)), SITE(134056)), 0); }); (j_84706 = (j_84706 + 1.0))) {
{
if ((less(lengthOf(get(g_84674, NM(1648), SITE(134057)), SITE(134058)), Value(4.0), 1) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_84707 = ({ Value t214072 = get(g_84674, NM(1648), SITE(134059)); element(t214072, j_84706); }); double L2_84708 = ({ double t214074 = (({ double t214073 = ((f3_84680 * 0.55) + (num(n3_84681) * 0.7)); (t214073 * (0.7 + (0.5 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_84673), 12.0)); (t214074 * (less(lengthOf(get(g_84674, NM(1648), SITE(134060)), SITE(134061)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W6_84709 = Jmax(1.2, (0.05 * num(k_84673)));
(void)({ const Value t214075 = x_84669; invoke(t214075, NM(54), SITE(134062), nullptr, uint32_t(0)); });
(void)({ const Value t214076 = self; ({ const Value t214077[] = {get(q2_84707, NM(0), SITE(134063)), get(q2_84707, NM(33), SITE(134064))}; invoke(t214076, NM(897), SITE(134065), t214077, uint32_t(2)); }); });
(void)({ const Value t214078 = x_84669; ({ const Value t214079[] = {add(ox_84671, Value((num(get(self, NM(1723), SITE(134066))) * num(k_84673)))), Value((num(y_84672) - (num(get(self, NM(3165), SITE(134067))) * num(k_84673))))}; invoke(t214078, NM(153), SITE(134068), t214079, uint32_t(2)); }); });
if (equal(kind3_84679, TX(1268))) {
(void)({ const Value t214080 = x_84669; ({ const Value t214081[] = {Value((M_PI / 2.0))}; invoke(t214080, NM(526), SITE(134069), t214081, uint32_t(1)); }); });
}
{ double i_84710 = 0.0;
for (; (i_84710 < 2.0); (i_84710 = (i_84710 + 1.0))) {
{
double l_84711 = (L2_84708 * (truthy(i_84710) ? 0.55 : 1.0));
(void)({ const Value t214083 = (truthy(n3_84681) ? (truthy(i_84710) ? TX(13267) : get(G.C_113, NM(867), SITE(134070))) : (truthy(i_84710) ? TX(1445) : ((f3_84680 > 0.6) ? get(G.C_113, NM(1469), SITE(134071)) : get(G.C_113, NM(58), SITE(134072))))); set(x_84669, NM(131), t214083, SITE(134073)); t214083; });
(void)({ const double t214084 = (truthy(i_84710) ? 1.0 : 1.3); set(x_84669, NM(135), Value(t214084), SITE(134074)); t214084; });
(void)({ const Value t214085 = x_84669; invoke(t214085, NM(132), SITE(134075), nullptr, uint32_t(0)); });
(void)({ const Value t214086 = x_84669; ({ const Value t214087[] = {Value((-1.0)), Value((-W6_84709))}; invoke(t214086, NM(139), SITE(134076), t214087, uint32_t(2)); }); });
(void)({ const Value t214088 = x_84669; ({ const Value t214089[] = {Value(((-l_84711) * 0.55)), Value(((-W6_84709) * 1.8)), Value((-l_84711)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * W6_84709))}; invoke(t214088, NM(322), SITE(134077), t214089, uint32_t(4)); }); });
(void)({ const Value t214090 = x_84669; ({ const Value t214091[] = {Value(((-l_84711) * 0.55)), Value((W6_84709 * 1.8)), Value((-1.0)), Value(W6_84709)}; invoke(t214090, NM(322), SITE(134078), t214091, uint32_t(4)); }); });
(void)({ const Value t214092 = x_84669; invoke(t214092, NM(136), SITE(134079), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214093 = x_84669; invoke(t214093, NM(61), SITE(134080), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(395), SITE(134081)), Value(1.0), 1) && !truthy(c2_84676)) && !truthy(get(self, NM(838), SITE(134082))))) {
(void)({ const Value t214094 = self; ({ const Value t214095[] = {x_84669, ox_84671, y_84672, k_84673}; invoke(t214094, NM(483), SITE(134083), t214095, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3182), SITE(134084)))) {
(void)({ const Value t214096 = self; ({ const Value t214097[] = {x_84669, ox_84671, y_84672, k_84673}; invoke(t214096, NM(967), SITE(134085), t214097, uint32_t(4)); }); });
}
return undefined;
}
// function 129880
Value w14587(const Call& c) { (void)c;   const Value T4_84836 = c.fn->held_()[0]; const Value B8_84837 = c.fn->held_()[1];  Value q2_84841 = c[0]; 
return listed({q2_84841, ({ const Value t214432[] = {element(B8_84837, q2_84841)}; call(T4_84836, undefined, t214432, uint32_t(1)); })});
}
// shape10 131134
Value w14674(const Call& c) { (void)c;     Value i_85507 = c[0]; 
return i_85507;
}
// function 131963
Value w14784(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_85829 = c.fn->held_()[0];  Value inp_85858 = c[0]; 
Value k_85859 = get(get(inp_85858, NM(2223), SITE(137229)), NM(107), SITE(137230)); double g_85860 = ((equal(element(k_85859, 0.0), TX(1340)) && less(lengthOf(k_85859, SITE(137232)), Value(4.0), 0)) ? num(({ const Value t217379 = k_85859; ({ const Value t217380[] = {Value(1.0)}; invoke(t217379, NM(187), SITE(137231), t217380, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t217382 = ((g_85860 >= 0.0) ? ({ const Value t217381 = element(get(t_85829, NM(2168), SITE(137233)), g_85860); !t217381.none() ? t217381 : Value(1.0); }) : element(t_85829, k_85859)); set(inp_85858, NM(470), t217382, SITE(137234)); t217382; });
(void)({ const Value t217383 = Value(function(w14785, "", 0, {Value(g_85860), inp_85858, t_85829, k_85859, self}, 2)); set(inp_85858, NM(3317), t217383, SITE(137235)); t217383; });
return undefined;
}
// function 133366
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_86334 = c[0]; 
return Value(({ double t219563 = ({ double t219561 = ({ Value t219558 = ({ const Value t219554 = e_86334; ({ const Value t219555[] = {TX(13515)}; invoke(t219554, NM(6), SITE(139184), t219555, uint32_t(1)); }); }); (num(t219558) * num(({ Value t219557 = ({ Value t219556 = get(e_86334, NM(292), SITE(139185)); add(t219556, Value((0.7 * num(get(e_86334, NM(3417), SITE(139186)))))); }); add(t219557, Value((0.15 * num(get(e_86334, NM(223), SITE(139187)))))); }))); }); (t219561 * num(({ const Value t219559 = e_86334; ({ const Value t219560[] = {Value(62.0), Value(270.0)}; invoke(t219559, NM(368), SITE(139188), t219560, uint32_t(2)); }); }))); }); (t219563 * num(({ const Value t219562[] = {get(e_86334, NM(70), SITE(139189)), Value(16.0), Value(21.0)}; call(G.up3_3981, undefined, t219562, uint32_t(3)); }))); }));
}
// function 133370
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value e_86338 = c[0]; 
return Value((({ Value t219592 = ({ const Value t219589[] = {e_86338, TX(6947), TX(13513), TX(6217), TX(13516), TX(7668)}; call(G.at9_3983, undefined, t219589, uint32_t(6)); }); (num(t219592) * num(({ Value t219591 = ({ Value t219590 = get(e_86338, NM(3416), SITE(139204)); add(t219590, Value((0.6 * num(get(e_86338, NM(223), SITE(139205)))))); }); add(t219591, Value((0.7 * num(get(e_86338, NM(3417), SITE(139206)))))); }))); }) * 0.8));
}
// function 133507
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value e_86470 = c[0]; 
return Value((({ double t220528 = ({ Value t220527 = ({ const Value t220525 = get(e_86470, NM(1582), SITE(139633)); truthy(t220525) ? t220525 : ({ const Value t220524[] = {e_86470, TX(1729), TX(13500)}; call(G.at9_3983, undefined, t220524, uint32_t(3)); }); }); (num(t220527) * num(({ const Value t220526[] = {get(e_86470, NM(237), SITE(139634)), Value(1.0), Value(4.0)}; call(G.up3_3981, undefined, t220526, uint32_t(3)); }))); }); (t220528 * double(less(get(e_86470, NM(70), SITE(139635)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133512
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value e_86471 = c[0]; 
return Value(({ double t220541 = ({ double t220538 = ({ double t220536 = ({ double t220535 = ({ Value t220532 = ({ const Value t220529 = e_86471; ({ const Value t220530[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t220529, NM(368), SITE(139636), t220530, uint32_t(3)); }); }); (num(t220532) * num(({ const Value t220531[] = {get(e_86471, NM(70), SITE(139637)), Value(24.0), Value(28.0)}; call(G.up3_3981, undefined, t220531, uint32_t(3)); }))); }); (t220535 * num(({ const Value t220533 = e_86471; ({ const Value t220534[] = {Value(8.0), Value(20.0)}; invoke(t220533, NM(350), SITE(139638), t220534, uint32_t(2)); }); }))); }); (t220536 * double(less(get(e_86471, NM(68), SITE(139639)), Value(11.5), 0))); }); (t220538 * num(({ const Value t220537[] = {e_86471, TX(137), TX(1842), TX(13541), TX(13542), TX(1763)}; call(G.at9_3983, undefined, t220537, uint32_t(6)); }))); }); (t220541 * num(({ const Value t220539 = e_86471; ({ const Value t220540[] = {Value(45.0)}; invoke(t220539, NM(24), SITE(139640), t220540, uint32_t(1)); }); }))); }));
}
// function 133606
Value w15146(const Call& c) { (void)c;     Value e_86515 = c[0]; 
return Value((({ double t220606 = ({ double t220605 = ({ Value t220602 = ({ const Value t220598 = e_86515; ({ const Value t220599[] = {TX(191), TX(137), TX(13502)}; invoke(t220598, NM(6), SITE(139666), t220599, uint32_t(3)); }); }); (num(t220602) * num(({ const Value t220600 = e_86515; ({ const Value t220601[] = {Value((-5.0)), Value(1.0)}; invoke(t220600, NM(350), SITE(139667), t220601, uint32_t(2)); }); }))); }); (t220605 * num(({ const Value t220603 = e_86515; ({ const Value t220604[] = {Value(50.0), Value(200.0)}; invoke(t220603, NM(368), SITE(139668), t220604, uint32_t(2)); }); }))); }); (t220606 * double(less(get(e_86515, NM(155), SITE(139669)), Value(2200.0), 0))); }) * 1.5));
}
// function 133698
Value w15233(const Call& c) { (void)c;     Value e_86602 = c[0]; 
return Value((({ Value t221206 = ({ const Value t221203 = e_86602; ({ const Value t221204[] = {TX(97), TX(168)}; invoke(t221203, NM(6), SITE(139997), t221204, uint32_t(2)); }); }); (num(t221206) * num(({ Value t221205 = get(e_86602, NM(223), SITE(139998)); add(t221205, get(e_86602, NM(3417), SITE(139999))); }))); }) * 0.4));
}
// function 133733
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value e_86638 = c[0]; 
return Value(({ double t221486 = ({ double t221484 = ({ double t221483 = ({ Value t221480 = ({ const Value t221477 = e_86638; ({ const Value t221478[] = {Value(140.0), Value(215.0)}; invoke(t221477, NM(368), SITE(140143), t221478, uint32_t(2)); }); }); (num(t221480) * num(({ Value t221479 = get(e_86638, NM(3417), SITE(140144)); add(t221479, get(e_86638, NM(292), SITE(140145))); }))); }); (t221483 * num(({ const Value t221481 = e_86638; ({ const Value t221482[] = {TX(1654)}; invoke(t221481, NM(6), SITE(140146), t221482, uint32_t(1)); }); }))); }); (t221484 * double(less(get(e_86638, NM(155), SITE(140147)), Value(1400.0), 0))); }); (t221486 * num(({ const Value t221485[] = {get(e_86638, NM(70), SITE(140148)), Value(10.0), Value(15.0)}; call(G.up4_4003, undefined, t221485, uint32_t(3)); }))); }));
}
// function 133738
Value w15287(const Call& c) { (void)c;     Value e_86656 = c[0]; 
return Value(({ double t221618 = ({ double t221617 = ({ Value t221614 = ({ Value t221611 = get(e_86656, NM(292), SITE(140216)); add(t221611, Value((0.5 * num(get(e_86656, NM(3417), SITE(140217)))))); }); (num(t221614) * num(({ const Value t221612 = e_86656; ({ const Value t221613[] = {Value(80.0), Value(270.0)}; invoke(t221612, NM(368), SITE(140218), t221613, uint32_t(2)); }); }))); }); (t221617 * num(({ const Value t221615 = e_86656; ({ const Value t221616[] = {TX(13515)}; invoke(t221615, NM(6), SITE(140219), t221616, uint32_t(1)); }); }))); }); (t221618 * (truthy(get(e_86656, NM(1290), SITE(140220))) ? 1.2 : 0.6)); }));
}
// function 133958
Value w15314(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_86736 = c.fn->held_()[0]; const Value t_86735 = c.fn->held_()[1];  Value r_86744 = c[0]; 
return Value((!truthy(({ const Value t222025 = ({ const Value t222022[] = {r_86744}; call(far6_86736, undefined, t222022, uint32_t(1)); }); truthy(t222025) ? t222025 : Value(((less(get(r_86744, NM(469), SITE(140583)), t_86735, 1) && less(get(r_86744, NM(86), SITE(140584)), Value(0.0), 2)) && (less(t_86735, get(r_86744, NM(837), SITE(140585)), 1) || less(({ const Value t222023 = self; ({ const Value t222024[] = {get(r_86744, NM(141), SITE(140586))}; invoke(t222023, NM(1776), SITE(140587), t222024, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t222026 = get(self, NM(37), SITE(140588)); ({ const Value t222027[] = {get(r_86744, NM(141), SITE(140589)), t_86735}; invoke(t222026, NM(150), SITE(140590), t222027, uint32_t(2)); }); }); (false); })));
}
// function 133989
Value w15319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86759 = c.fn->held_()[0];  Value i_86772 = c[0]; 
return Value(({ double t222118 = ({ double t222117 = ({ Value t222116 = get(i_86772, NM(81), SITE(140665)); (num(t222116) - num(get(self, NM(1680), SITE(140666)))); }); Jhypot(t222117, num(get(i_86772, NM(74), SITE(140667)))); }); (t222118 < (num(b_86759) * 1.6)); }));
}
// function 135852
Value w15531(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_87623 = c[0]; 
return Value((1.0 + (({ Value t224969 = get(get(self, NM(150), SITE(143400)), NM(1010), SITE(143401)); (num(t224969) * num(get(c2_87623, NM(1010), SITE(143402)))); }) * 2.5)));
}
// act5 136151
Value f15584(Value pose3_87768, double s3_87769, Value has8_87770) { if (missing(has8_87770)) has8_87770 = TX(26); 
return made(SHAPE(2171), {pose3_87768, Value(s3_87769), has8_87770});
}
// marta 136271
Value w15590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87801 = c[0]; 
const Value t225525 = get(self, NM(141), SITE(143974)); needObject(t225525); Value k_87802 = get(t225525, NM(107), SITE(143975)); Value X_87803 = get(t225525, NM(76), SITE(143976)); Value g_87804 = get(get(self, NM(141), SITE(143977)), NM(33), SITE(143978)); Value m3_87805 = get(self, NM(1621), SITE(143979)); bool home2_87806 = (!truthy(lengthOf(get(m3_87805, NM(524), SITE(143980)), SITE(143981))) && !truthy(get(m3_87805, NM(1204), SITE(143982)))); Value a2_87807 = ({ const Value t225526[] = {get(m3_87805, NM(0), SITE(143983))}; call(X_87803, undefined, t225526, uint32_t(1)); }); double y_87808 = (num(g_87804) - (truthy(get(m3_87805, NM(2410), SITE(143984))) ? 0.0 : (0.03 * num(k_87802)))); bool pad2_87809 = (equal(get(m3_87805, NM(84), SITE(143985)), TX(82)) && home2_87806); bool on13_87810 = less(get(self, NM(3435), SITE(143986)), Value(0.0), 1);
(void)({ double t225527 = (0.3 * num(k_87802)); double t225528 = Jmax(2.0, (0.06 * num(k_87802))); f1825(x_87801, a2_87807, Value(y_87808), Value(t225527), Value(t225528), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t225531 = (num(k_87802) * 0.98); f465(x_87801, a2_87807, Value(y_87808), Value(t225531), ({ Obj* t225529 = object(8); t225529->put(NM(84), (pad2_87809 ? TX(48) : (equal(get(m3_87805, NM(84), SITE(143988)), TX(3619)) ? TX(452) : get(m3_87805, NM(84), SITE(143987))))); t225529->put(NM(85), (truthy(lengthOf(get(m3_87805, NM(524), SITE(143990)), SITE(143991))) ? ({ const Value t225530 = get(m3_87805, NM(85), SITE(143989)); truthy(t225530) ? t225530 : Value((-1.0)); }) : Value((-1.0)))); t225529->put(NM(94), get(self, NM(94), SITE(143992))); t225529->put(NM(93), get(self, NM(94), SITE(143993))); copyInto(t225529, G.MARTA_4063); t225529->put(NM(637), Value((on13_87810 ? 2.0 : 1.0))); copyInto(t225529, (truthy(get(m3_87805, NM(1204), SITE(143995))) ? made(SHAPE(2173), {get(m3_87805, NM(370), SITE(143994))}) : Value(0.0))); copyInto(t225529, (truthy(get(m3_87805, NM(10), SITE(144000))) ? made(SHAPE(95), {get(m3_87805, NM(10), SITE(143996)), (equal(get(m3_87805, NM(10), SITE(143997)), TX(4029)) ? TX(402) : TX(348))}) : (pad2_87809 ? made(SHAPE(2174), {TX(4029), TX(402), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_87805, NM(84), SITE(143999)), TX(3619)) ? made(SHAPE(913), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_87805, NM(84), SITE(143998)), TX(604)) ? made(SHAPE(95), {TX(606), TX(2519)}) : Value(0.0)))))); Value{t225529}; })); });
return undefined;
}
// step 137157
Value w15643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88191 = c[0]; Value t226707 = c[1]; if (t226707.undef()) t226707 = Value(object()); const Value t226708 = t226707; needObject(t226708); Value t226709 = get(t226708, NM(1175), SITE(144873)); if (t226709.undef()) t226709 = Value(true); Value strip4_88192 = t226709; Value t226710 = get(t226708, NM(2158), SITE(144874)); if (t226710.undef()) t226710 = Value(false); Value race_88193 = t226710; Value t226711 = get(t226708, NM(2174), SITE(144875)); if (t226711.undef()) t226711 = null; Value send2_88194 = t226711; 
Value T4_88195 = get(self, NM(3277), SITE(144876));
(void)({ const Value t226712 = T4_88195; invoke(t226712, NM(425), SITE(144877), nullptr, uint32_t(0)); });
Value w_88196 = get(T4_88195, NM(90), SITE(144878));
(void)({ const Value t226713 = self; const Value t226715 = get(t226713, NM(94), SITE(144879)); const Value t226716 = add(t226715, dt_88191); set(t226713, NM(94), t226716, SITE(144880)); t226716; });
Value rate_88197 = ({ Value t226717 = get(get(T4_88195, NM(150), SITE(144881)), NM(455), SITE(144882)); f1823(w_88196, t226717, get(T4_88195, NM(68), SITE(144883))); });
(void)({ const Value t226719 = ({ const Value t226718[] = {get(T4_88195, NM(68), SITE(144884)), rate_88197, dt_88191}; call(G.clock2_526, undefined, t226718, uint32_t(3)); }); set(T4_88195, NM(68), t226719, SITE(144885)); t226719; });
if ((!equal(get(self, NM(90), SITE(144886)), w_88196) || (std::fabs(({ Value t226720 = get(self, NM(127), SITE(144887)); (num(t226720) - num(get(T4_88195, NM(1680), SITE(144888)))); })) > 500.0))) {
{
(void)({ const Value t226721 = w_88196; set(self, NM(90), t226721, SITE(144889)); t226721; });
(void)({ const Value t226722 = get(T4_88195, NM(1680), SITE(144890)); set(self, NM(127), t226722, SITE(144891)); t226722; });
Value s2_88201 = get(T4_88195, NM(1680), SITE(144892));
{ double i_88202 = 0.0;
for (; truthy(({ const bool t226726 = (i_88202 < 60.0); !t226726 ? Value(t226726) : get(({ const Value t226724 = w_88196; ({ const Value t226725[] = {s2_88201, get(T4_88195, NM(68), SITE(144893))}; invoke(t226724, NM(6), SITE(144894), t226725, uint32_t(2)); }); }), NM(427), SITE(144895)); })); (i_88202 = (i_88202 + 1.0))) {
(void)(s2_88201 = add(s2_88201, Value(250.0)));
} }
(void)({ const Value t226727 = s2_88201; set(self, NM(81), t226727, SITE(144896)); t226727; });
(void)({ const Value t226732 = ({ const Value t226728 = global(NM(2), SITE(144897)); ({ const Value t226729[] = {({ const Value t226730 = global(NM(2), SITE(144898)); ({ const Value t226731[] = {w_88196}; invoke(t226730, NM(1454), SITE(144899), t226731, uint32_t(1)); }); }), made(SHAPE(1723), {Value(function(w15644, "height", 0, {}, 2))})}; invoke(t226728, NM(400), SITE(144900), t226729, uint32_t(2)); }); }); set(self, NM(605), t226732, SITE(144901)); t226732; });
(void)({ const Value t226734 = ({ const Value t226733[] = {get(self, NM(605), SITE(144902))}; construct(G.View_1303, t226733, uint32_t(1)); }); set(self, NM(288), t226734, SITE(144903)); t226734; });
}
}
Value o_88198 = ({ const Value t226735 = get(T4_88195, NM(2107), SITE(144904)); ({ const Value t226736[] = {dt_88191, made(SHAPE(2176), {get(self, NM(81), SITE(144905)), Value(0.0), get(T4_88195, NM(68), SITE(144906)), rate_88197})}; invoke(t226735, NM(370), SITE(144907), t226736, uint32_t(2)); }); });
(void)({ const Value t226740 = ({ const bool t226739 = !!truthy(race_88193); t226739 ? Value(t226739) : ({ const Value t226737 = G.FAIR_4069; ({ const Value t226738[] = {get(get(T4_88195, NM(2107), SITE(144908)), NM(2684), SITE(144909))}; invoke(t226737, NM(241), SITE(144910), t226738, uint32_t(1)); }); }); }); set(self, NM(1167), t226740, SITE(144911)); t226740; });
Value h4_88199 = ({ const Value t226742 = ({ Obj* t226741 = object(4); copyInto(t226741, o_88198); t226741->put(NM(338), Value(0.0)); t226741->put(NM(364), Value(0.0)); t226741->put(NM(427), null); Value{t226741}; }); set(self, NM(91), t226742, SITE(144912)); t226742; });
if (truthy(get(self, NM(1167), SITE(144913)))) {
{
(void)({ const double t226757 = ({ const double t226756 = ({ const double t226755 = ({ const double t226754 = ({ const double t226753 = ({ const double t226752 = ({ const double t226751 = ({ const double t226750 = ({ const double t226749 = ({ const double t226748 = ({ const double t226747 = ({ const double t226746 = ({ const double t226745 = ({ const double t226744 = ({ const double t226743 = 0.0; set(h4_88199, NM(423), Value(t226743), SITE(144914)); t226743; }); set(h4_88199, NM(634), Value(t226744), SITE(144915)); t226744; }); set(h4_88199, NM(2680), Value(t226745), SITE(144916)); t226745; }); set(h4_88199, NM(2700), Value(t226746), SITE(144917)); t226746; }); set(h4_88199, NM(212), Value(t226747), SITE(144918)); t226747; }); set(h4_88199, NM(1629), Value(t226748), SITE(144919)); t226748; }); set(h4_88199, NM(484), Value(t226749), SITE(144920)); t226749; }); set(h4_88199, NM(463), Value(t226750), SITE(144921)); t226750; }); set(h4_88199, NM(2517), Value(t226751), SITE(144922)); t226751; }); set(h4_88199, NM(1187), Value(t226752), SITE(144923)); t226752; }); set(h4_88199, NM(1307), Value(t226753), SITE(144924)); t226753; }); set(h4_88199, NM(1170), Value(t226754), SITE(144925)); t226754; }); set(h4_88199, NM(163), Value(t226755), SITE(144926)); t226755; }); set(h4_88199, NM(1260), Value(t226756), SITE(144927)); t226756; }); set(h4_88199, NM(69), Value(t226757), SITE(144928)); t226757; });
(void)({ const double t226758 = Jmin(num(get(h4_88199, NM(1154), SITE(144929))), 0.25); set(h4_88199, NM(1154), Value(t226758), SITE(144930)); t226758; });
(void)({ const double t226760 = Jmin(num(({ const Value t226759 = get(h4_88199, NM(1186), SITE(144931)); truthy(t226759) ? t226759 : Value(0.0); })), 0.25); set(h4_88199, NM(1186), Value(t226760), SITE(144932)); t226760; });
(void)({ const Value t226762 = ({ const Value t226761[] = {get(h4_88199, NM(237), SITE(144933)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t226761, uint32_t(3)); }); set(h4_88199, NM(237), t226762, SITE(144934)); t226762; });
(void)({ const double t226763 = 0.0; set(h4_88199, NM(77), Value(t226763), SITE(144935)); t226763; });
(void)({ const double t226764 = Jmin(num(get(h4_88199, NM(285), SITE(144936))), 4.0); set(h4_88199, NM(285), Value(t226764), SITE(144937)); t226764; });
(void)({ const double t226765 = 0.0; set(h4_88199, NM(1261), Value(t226765), SITE(144938)); t226765; });
(void)({ const double t226766 = Jmax(num(get(h4_88199, NM(157), SITE(144939))), 2500.0); set(h4_88199, NM(157), Value(t226766), SITE(144940)); t226766; });
}
}
double aim2_88200 = ({ Value t226777 = ({ const Value t226767[] = {Value(({ double t226774 = ({ double t226772 = ({ double t226771 = ({ double t226770 = (1.0 - (0.75 * num(({ const Value t226768[] = {get(h4_88199, NM(69), SITE(144941)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t226768, uint32_t(3)); })))); (t226770 - (0.5 * num(({ const Value t226769[] = {get(h4_88199, NM(1187), SITE(144942)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t226769, uint32_t(3)); })))); }); (t226771 - (0.4 * num(get(h4_88199, NM(1260), SITE(144943))))); }); (t226772 - (0.5 * num(get(h4_88199, NM(163), SITE(144944))))); }); (t226774 - (0.35 * num(({ const Value t226773[] = {Value((-num(get(h4_88199, NM(70), SITE(144945))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t226773, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t226767, uint32_t(1)); }); (num(t226777) * num(({ const Value t226775[] = {Value(1.0), Value(0.8), ({ const Value t226776[] = {get(h4_88199, NM(1154), SITE(144946)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t226776, uint32_t(3)); })}; call(G.mix_26, undefined, t226775, uint32_t(3)); }))); });
(void)({ const Value t226778 = self; const Value t226780 = get(t226778, NM(2620), SITE(144947)); const Value t226781 = add(t226780, Value(({ double t226782 = (Jmax(0.05, aim2_88200) - num(get(self, NM(2620), SITE(144948)))); (t226782 * (1.0 - std::exp(((-num(dt_88191)) / 20.0)))); }))); set(t226778, NM(2620), t226781, SITE(144949)); t226781; });
if (truthy(({ const Value t226787 = send2_88194; !truthy(t226787) ? t226787 : Value((Jmod(({ const Value t226783 = self; const double t226785 = num(get(t226783, NM(86), SITE(144950))); const double t226786 = (t226785 + 1.0); set(t226783, NM(86), Value(t226786), SITE(144951)); t226785; }), 10.0) == 0.0)); }))) {
(void)({ const Value t226788 = self; ({ const Value t226789[] = {send2_88194, strip4_88192}; invoke(t226788, NM(1980), SITE(144952), t226789, uint32_t(2)); }); });
}
return h4_88199;
}
// text 137415
Value w15670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88413 = c[0]; Value s2_88414 = c[1]; Value px3_88415 = c[2]; Value py2_88416 = c[3]; Value col_88417 = c[4]; 
if (truthy(({ const Value t227194 = get(self, NM(956), SITE(145291)); !truthy(t227194) ? t227194 : Value(less(get(get(get(self, NM(956), SITE(145292)), NM(190), SITE(145293)), NM(223), SITE(145294)), Value(0.12), 1)); }))) {
{
(void)({ const double t227195 = 3.0; set(x_88413, NM(135), Value(t227195), SITE(145295)); t227195; });
(void)({ const Value t227196 = TX(70); set(x_88413, NM(129), t227196, SITE(145296)); t227196; });
(void)({ const Value t227197 = TX(2261); set(x_88413, NM(131), t227197, SITE(145297)); t227197; });
(void)({ const Value t227198 = x_88413; ({ const Value t227199[] = {s2_88414, px3_88415, py2_88416}; invoke(t227198, NM(1666), SITE(145298), t227199, uint32_t(3)); }); });
}
}
(void)({ const Value t227200 = col_88417; set(x_88413, NM(49), t227200, SITE(145299)); t227200; });
(void)({ const Value t227201 = x_88413; ({ const Value t227202[] = {s2_88414, px3_88415, py2_88416}; invoke(t227201, NM(53), SITE(145300), t227202, uint32_t(3)); }); });
return undefined;
}
// keepRight 137435
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88419 = c[0]; Value T4_88420 = c[1]; Value v_88421 = c[2]; 
Value f3_88422 = get(D9_88419, NM(414), SITE(145309));
(void)({ const bool t227204 = (!truthy(get(D9_88419, NM(404), SITE(145310))) && less(get(T4_88420, NM(892), SITE(145311)), Value(0.7), 1)); set(D9_88419, NM(1192), Value(t227204), SITE(145312)); t227204; });
if (truthy(({ const Value t227207 = ({ const Value t227205 = get(D9_88419, NM(1192), SITE(145313)); !truthy(t227205) ? t227205 : get(D9_88419, NM(335), SITE(145314)); }); !truthy(t227207) ? t227207 : Value(({ Value t227206 = get(f3_88422, NM(3528), SITE(145315)); less(t227206, Value(Jmax(6.0, (num(v_88421) * 0.3))), 0); })); }))) {
(void)({ const bool t227208 = false; set(D9_88419, NM(335), Value(t227208), SITE(145316)); t227208; });
}
(void)({ const Value t227213 = ({ const bool t227212 = less(v_88421, Value(0.0), 1); !t227212 ? Value(t227212) : (truthy(get(D9_88419, NM(404), SITE(145323))) ? Value((less(get(D9_88419, NM(820), SITE(145317)), Value(2.6), 0) && ({ Value t227209 = get(f3_88422, NM(37), SITE(145318)); less(t227209, get(G.STOP_527, NM(479), SITE(145319)), 1); }))) : ({ const Value t227211 = get(D9_88419, NM(335), SITE(145320)); !truthy(t227211) ? t227211 : Value((equal(get(f3_88422, NM(494), SITE(145321)), TX(191)) || ({ Value t227210 = get(f3_88422, NM(3528), SITE(145322)); less(t227210, Value((num(v_88421) * 12.0)), 0); }))); })); }); set(T4_88420, NM(901), t227213, SITE(145324)); t227213; });
if (truthy(get(T4_88420, NM(901), SITE(145325)))) {
{
(void)({ const bool t227214 = false; set(T4_88420, NM(37), Value(t227214), SITE(145326)); t227214; });
(void)({ const double t227215 = 0.0; set(T4_88420, NM(886), Value(t227215), SITE(145327)); t227215; });
(void)({ const double t227216 = 0.0; set(get(T4_88420, NM(522), SITE(145328)), NM(493), Value(t227216), SITE(145329)); t227216; });
}
}
if (!truthy(({ const Value t227218 = get(T4_88420, NM(901), SITE(145330)); !truthy(t227218) ? t227218 : ({ const Value t227217 = get(D9_88419, NM(404), SITE(145331)); truthy(t227217) ? t227217 : Value(less(get(f3_88422, NM(3528), SITE(145332)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_88423 = null;
for (Walk t227219(get(T4_88420, NM(156), SITE(145333))); t227219.next();) { Value o_88424 = t227219.now();
if (((((less(get(o_88424, NM(85), SITE(145334)), Value(0.0), 1) && !truthy(get(o_88424, NM(497), SITE(145335)))) && less(get(o_88424, NM(6), SITE(145336)), Value(0.6), 0)) && less(get(o_88424, NM(6), SITE(145337)), Value((-0.6)), 1)) && ({ Value t227220 = get(o_88424, NM(81), SITE(145338)); less(t227220, get(T4_88420, NM(81), SITE(145339)), 1); }))) {
{
double d_88425 = ({ double t227223 = ({ Value t227221 = get(o_88424, NM(81), SITE(145340)); (num(t227221) - num(get(T4_88420, NM(81), SITE(145341)))); }); (t227223 - (num(({ Value t227222 = get(o_88424, NM(11), SITE(145342)); add(t227222, get(T4_88420, NM(11), SITE(145343))); })) / 2.0)); });
if (((d_88425 < 90.0) && (!truthy(r_88423) || less(Value(d_88425), get(r_88423, NM(755), SITE(145344)), 0)))) {
(void)(r_88423 = made(SHAPE(2182), {Value(d_88425), get(o_88424, NM(141), SITE(145345))}));
}
}
}
}
return r_88423;
}
// watch 138042
Value w15716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88605 = c[0]; 
(void)({ const double t227912 = ({ const double t227911 = ({ const double t227910 = ({ const double t227909 = 0.0; set(self, NM(1066), Value(t227909), SITE(146105)); t227909; }); set(self, NM(3535), Value(t227910), SITE(146106)); t227910; }); set(self, NM(351), Value(t227911), SITE(146107)); t227911; }); set(self, NM(802), Value(t227912), SITE(146108)); t227912; });
Box* at11_88606 = box(null); Box* tap_88607 = box(Value(0.0));
(void)({ const Value t227913 = TX(189); set(get(el2_88605, NM(46), SITE(146109)), NM(3536), t227913, SITE(146110)); t227913; });
Value end_88608 = Value(function(w15717, "end", 1, {Value(reinterpret_cast<uint64_t>(at11_88606), 0), Value(reinterpret_cast<uint64_t>(tap_88607), 0), self}, 2));
Box* go4_88609 = box(null);
(void)({ const Value t227914 = el2_88605; ({ const Value t227915[] = {TX(4419), Value(function(w15718, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88609), 0), Value(reinterpret_cast<uint64_t>(at11_88606), 0), el2_88605, self}, 2))}; invoke(t227914, NM(2214), SITE(146111), t227915, uint32_t(2)); }); });
(void)({ const Value t227916 = el2_88605; ({ const Value t227917[] = {TX(4420), Value(function(w15719, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88609), 0), Value(reinterpret_cast<uint64_t>(at11_88606), 0), self}, 2))}; invoke(t227916, NM(2214), SITE(146112), t227917, uint32_t(2)); }); });
(void)({ const Value t227918 = el2_88605; ({ const Value t227919[] = {TX(4421), end_88608}; invoke(t227918, NM(2214), SITE(146113), t227919, uint32_t(2)); }); });
(void)({ const Value t227920 = el2_88605; ({ const Value t227921[] = {TX(4422), end_88608}; invoke(t227920, NM(2214), SITE(146114), t227921, uint32_t(2)); }); });
return undefined;
}
// lay2 138535
Value f15771(double y2_88839, Value L2_88840, Value x_88774, double m3_88799, Value l_88797, double e_88798) { 
Value W6_88841 = ({ const Value t228769 = L2_88840; ({ const Value t228770[] = {Value(function(w15772, "", 1, {x_88774}, 2))}; invoke(t228769, NM(41), SITE(147260), t228770, uint32_t(1)); }); }); double free4_88842 = (m3_88799 - num(({ const Value t228771 = W6_88841; ({ const Value t228772[] = {Value(function(w15773, "", 2, {}, 2)), Value(0.0)}; invoke(t228771, NM(473), SITE(147261), t228772, uint32_t(2)); }); }))); double n3_88843 = (num(lengthOf(L2_88840, SITE(147262))) - 1.0);
Box* X_88844 = box(l_88797);
(void)({ const Value t228773 = L2_88840; ({ const Value t228774[] = {Value(function(w15774, "", 2, {x_88774, Value(n3_88843), Value(e_88798), Value(y2_88839), Value(reinterpret_cast<uint64_t>(X_88844), 0), W6_88841, Value(free4_88842)}, 2))}; invoke(t228773, NM(12), SITE(147263), t228774, uint32_t(1)); }); });
return undefined;
}
// baseOf2 140124
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value i_89194 = c[0]; 
Value c2_89195 = element(G.CARS3_4161, i_89194);
return made(SHAPE(2227), {get(c2_89195, NM(1805), SITE(147982)), get(c2_89195, NM(204), SITE(147983)), get(c2_89195, NM(1879), SITE(147984)), get(c2_89195, NM(1807), SITE(147985)), get(c2_89195, NM(1878), SITE(147986))});
}
// toRace 140199
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89248 = c[0]; Value c2_89249 = c[1]; 
Value q2_89250 = ({ const Value t229780[] = {c2_89249}; call(G.expected_4240, undefined, t229780, uint32_t(1)); }); Value l_89251 = f4397(s2_89248, c2_89249, q2_89250, ({ const Value t229781[] = {c2_89249, q2_89250}; call(G.trapOf_4238, undefined, t229781, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_89251, SITE(148067))) ? glue({TX(13844), ({ const Value t229784 = ({ const Value t229782 = l_89251; ({ const Value t229783[] = {Value(function(w15939, "", 1, {}, 2))}; invoke(t229782, NM(41), SITE(148065), t229783, uint32_t(1)); }); }); ({ const Value t229785[] = {TX(2680)}; invoke(t229784, NM(42), SITE(148066), t229785, uint32_t(1)); }); }), TX(2624)}) : TX(13845));
}
// function 140201
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value k_89252 = c[0]; 
return glue({({ const Value t229786 = get(element(G.GEAR_4245, k_89252), NM(18), SITE(148068)); invoke(t229786, NM(1872), SITE(148069), nullptr, uint32_t(0)); }), TX(183), ({ const Value t229787[] = {get(element(G.GEAR_4245, k_89252), NM(452), SITE(148070))}; call(G.money_4150, undefined, t229787, uint32_t(1)); })});
}
// function 140973
Value w16111(const Call& c) { (void)c;   const Value c2_89486 = c.fn->held_()[0];  Value g_89489 = c[0]; 
return Value(({ Value t230355 = get(g_89489, NM(898), SITE(148494)); !equal(t230355, get(c2_89486, NM(1), SITE(148495))); }));
}
// mixture 141174
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89566 = c[0]; Value id_89567 = c[1]; Value k_89568 = c[2]; Value who4_89569 = c[3]; 
(void)({ const Value t230671[] = {s2_89566}; call(G.free2_4308, undefined, t230671, uint32_t(1)); });
Value c2_89570 = ({ const Value t230672[] = {s2_89566, id_89567}; call(G.own7_4244, undefined, t230672, uint32_t(2)); }); Value q2_89571 = ({ const Value t230673[] = {s2_89566, c2_89570, who4_89569}; call(G.mixJob_4315, undefined, t230673, uint32_t(3)); });
(void)({ const Value t230674[] = {Value(!truthy(({ Value t230676; t230676 = ({ const Value t230677 = c2_89570; if (t230677.none()) goto L230675; get(t230677, NM(1818), SITE(148705)); }); L230675: t230676; }))), TX(13997)}; call(G.need2_4307, undefined, t230674, uint32_t(2)); });
(void)({ const Value t230678[] = {({ const Value t230689 = ({ const Value t230683 = ({ const Value t230680 = c2_89570; !truthy(t230680) ? t230680 : ({ const Value t230679[] = {s2_89566, c2_89570}; call(G.ready5_4241, undefined, t230679, uint32_t(2)); }); }); !truthy(t230683) ? t230683 : ({ const Value t230681 = listed({TX(13842), TX(13486)}); ({ const Value t230682[] = {k_89568}; invoke(t230681, NM(241), SITE(148706), t230682, uint32_t(1)); }); }); }); !truthy(t230689) ? t230689 : Value(!truthy(({ const Value t230688 = ({ const bool t230687 = equal(({ Value t230685; t230685 = ({ const Value t230686 = get(c2_89570, NM(557), SITE(148707)); if (t230686.none()) goto L230684; get(t230686, NM(107), SITE(148708)); }); L230684: t230685; }), k_89568); !t230687 ? Value(t230687) : get(get(c2_89570, NM(557), SITE(148709)), NM(1220), SITE(148710)); }); !truthy(t230688) ? t230688 : get(get(c2_89570, NM(557), SITE(148711)), NM(2201), SITE(148712)); }))); }), TX(13998)}; call(G.need2_4307, undefined, t230678, uint32_t(2)); });
(void)({ const Value t230690[] = {s2_89566, get(q2_89571, NM(500), SITE(148713))}; call(G.cash_4310, undefined, t230690, uint32_t(2)); });
if (equal(who4_89569, TX(2704))) {
{
(void)({ const Value t230691[] = {s2_89566}; call(G.evening_4309, undefined, t230691, uint32_t(1)); });
(void)({ const Value t230694 = ({ const Value t230692[] = {({ Value t230693 = get(s2_89566, NM(1862), SITE(148714)); add(t230693, Value(((100.0 - num(get(s2_89566, NM(1862), SITE(148715)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4146, undefined, t230692, uint32_t(3)); }); set(s2_89566, NM(1862), t230694, SITE(148716)); t230694; });
}
}
if (truthy(get(q2_89571, NM(500), SITE(148717)))) {
(void)f4391(s2_89566, Value((-num(get(q2_89571, NM(500), SITE(148718))))), TX(2758));
}
(void)({ const Value t230696 = made(SHAPE(2244), {k_89568, Value(!truthy(({ const Value t230695[] = {s2_89566, get(q2_89571, NM(884), SITE(148719))}; call(G.hit_4157, undefined, t230695, uint32_t(2)); }))), Value((equal(who4_89569, TX(2710)) || !!truthy(get(c2_89570, NM(1812), SITE(148720)))))}); set(c2_89570, NM(557), t230696, SITE(148721)); t230696; });
return undefined;
}
// function 142660
Value w16252(const Call& c) { (void)c;     Value __89838 = c[0]; Value k_89839 = c[1]; 
return add(TX(3368), k_89839);
}
// function 142753
Value w16304(const Call& c) { (void)c;     Value x_89956 = c[0]; 
return get(get(x_89956, NM(524), SITE(150268)), NM(500), SITE(150269));
}
// add9 142953
bool f16387(Value k_90116, bool yes_90117, double need3_90118, Value n3_90109, double q2_90110) { 
(void)({ const Value t232840 = (yes_90117 ? add(({ const Value t232839 = element(n3_90109, k_90116); truthy(t232839) ? t232839 : Value(0.0); }), Value(q2_90110)) : Value(0.0)); put(n3_90109, k_90116, t232840); t232840; });
return less(element(n3_90109, k_90116), Value(need3_90118), 3);
}
// first 143044
Value w16400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_90144 = c[0]; 
Value d_90145 = ({ const Value t232915 = self; ({ const Value t232916[] = {run9_90144}; invoke(t232915, NM(822), SITE(151036), t232916, uint32_t(1)); }); });
return ((std::fabs(num(d_90145)) < 0.05) ? TX(26) : (less(d_90145, Value(0.0), 1) ? glue({TX(14559), ({ const Value t232917 = d_90145; ({ const Value t232918[] = {Value(2.0)}; invoke(t232917, NM(145), SITE(151037), t232918, uint32_t(1)); }); }), TX(14560)}) : glue({TX(14561), ({ const Value t232919 = Value((-num(d_90145))); ({ const Value t232920[] = {Value(2.0)}; invoke(t232919, NM(145), SITE(151038), t232920, uint32_t(1)); }); }), TX(14560)})));
}
// function 143055
Value w16403(const Call& c) { (void)c;     Value p_90169 = c[0]; 
return Value(less(p_90169, Value(0.305), 1));
}
// function 143321
Value w16428(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90210 = c.fn->held_()[0]; const Value u_90211 = c.fn->held_()[1];  Value q2_90212 = c[0]; Value i_90213 = c[1]; 
return Value(double(i32(num(({ const Value t233091[] = {q2_90212, element(b_90210, i_90213), u_90211}; call(G.mix11_3708, undefined, t233091, uint32_t(3)); }))) | i32(0.0)));
}
// constructor 143794
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233274 = construct(G.Scene3_3893, nullptr, uint32_t(0)); set(self, NM(1153), t233274, SITE(151501)); t233274; });
(void)({ Value t233277 = get(self, NM(1153), SITE(151504)); ({ const bool t233276 = ({ const bool t233275 = true; set(get(self, NM(1153), SITE(151502)), NM(1203), Value(t233275), SITE(151503)); t233275; }); set(t233277, NM(838), Value(t233276), SITE(151505)); t233276; }); });
return self;
}
// function 144235
Value w16526(const Call& c) { (void)c;     Value c2_90477 = c[0]; 
return ({ const Value t233762 = get(c2_90477, NM(571), SITE(151974)); ({ const Value t233763[] = {({ const Value t233764 = c2_90477; ({ const Value t233765[] = {add(get(get(get(get(c2_90477, NM(601), SITE(151975)), NM(6), SITE(151976)), NM(2896), SITE(151977)), NM(0), SITE(151978)), Value(0.52))}; invoke(t233764, NM(76), SITE(151979), t233765, uint32_t(1)); }); }), get(get(c2_90477, NM(2067), SITE(151980)), NM(799), SITE(151981)), Value(function(w16527, "", 1, {c2_90477}, 2))}; invoke(t233762, NM(6), SITE(151982), t233763, uint32_t(3)); }); });
}
// ALWAYS 144355
Value w16550(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4505;
}
// run8 144555
Value w16602(const Call& c) { (void)c;     Value G14_90575 = c[0]; 
return Value(({ double t233898 = (truthy(({ const Value t233893 = get(G14_90575, NM(2027), SITE(152075)); !truthy(t233893) ? t233893 : get(G14_90575, NM(525), SITE(152076)); })) ? (({ double t233892 = ({ Value t233891 = get(G14_90575, NM(99), SITE(152072)); (num(t233891) - num(get(G14_90575, NM(1805), SITE(152073)))); }); (t233892 + (num(get(G14_90575, NM(736), SITE(152074))) / 2.0)); }) + 0.1) : 0.0); double t233899 = ({ Value t233895 = ({ Value t233894 = get(get(G14_90575, NM(330), SITE(152077)), NM(0), SITE(152078)); add(t233894, Value((num(get(get(G14_90575, NM(330), SITE(152079)), NM(97), SITE(152080))) * 0.6))); }); (num(t233895) - num(get(G14_90575, NM(99), SITE(152081)))); }); Jmax(Jmax(Jmax(1.95, t233898), t233899), ({ double t233897 = ({ Value t233896 = get(G14_90575, NM(99), SITE(152082)); (num(t233896) - num(get(get(G14_90575, NM(508), SITE(152083)), NM(0), SITE(152084)))); }); (t233897 + (num(get(get(G14_90575, NM(508), SITE(152085)), NM(97), SITE(152086))) * 0.6)); })); }));
}
// function 145155
Value w16652(const Call& c) { (void)c;     Value c2_90738 = c[0]; 
return ({ const Value t234422 = c2_90738; ({ const Value t234423[] = {TX(3661), Value(function(w16653, "", 1, {c2_90738}, 2))}; invoke(t234422, NM(2073), SITE(152383), t234423, uint32_t(2)); }); });
}
// function 145489
Value w16719(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90919 = c[0]; 
const Value t234813 = c2_90919; needObject(t234813); Value P14_90920 = get(t234813, NM(601), SITE(152710)); double x_90921 = (num(get(P14_90920, NM(2016), SITE(152711))) - 0.5); Value w_90922 = ({ const Value t234814[] = {TX(2709), get(P14_90920, NM(420), SITE(152712))}; construct(G.Way2_4423, t234814, uint32_t(2)); });
(void)({ const Value t234817 = ({ const Value t234815 = w_90922; ({ const Value t234816[] = {Value(x_90921), Value(1.05)}; invoke(t234815, NM(886), SITE(152713), t234816, uint32_t(2)); }); }); ({ const Value t234818[] = {Value(1.0)}; invoke(t234817, NM(613), SITE(152714), t234818, uint32_t(1)); }); });
Value t0_90923 = get(w_90922, NM(93), SITE(152715));
(void)({ const Value t234829 = ({ const Value t234827 = ({ const Value t234825 = ({ const Value t234823 = ({ const Value t234821 = ({ const Value t234819 = w_90922; ({ const Value t234820[] = {TX(771), Value(1.6), made(SHAPE(795), {made(SHAPE(2346), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t234819, NM(890), SITE(152716), t234820, uint32_t(3)); }); }); ({ const Value t234822[] = {TX(1128), Value(0.5)}; invoke(t234821, NM(890), SITE(152717), t234822, uint32_t(2)); }); }); ({ const Value t234824[] = {TX(643), Value(1.6)}; invoke(t234823, NM(890), SITE(152718), t234824, uint32_t(2)); }); }); ({ const Value t234826[] = {TX(743), Value(1.8), made(SHAPE(795), {made(SHAPE(819), {Value((-0.4))})})}; invoke(t234825, NM(890), SITE(152719), t234826, uint32_t(3)); }); }); ({ const Value t234828[] = {get(P14_90920, NM(420), SITE(152720)), Value(1.05)}; invoke(t234827, NM(886), SITE(152721), t234828, uint32_t(2)); }); }); invoke(t234829, NM(82), SITE(152722), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90922, NM(93), SITE(152723)), listed({listed({add(t0_90923, Value(1.1)), TX(2709), TX(14772)})}), listed({listed({add(t0_90923, Value(1.6)), TX(4119), Value(0.0), Value(0.8), add(t0_90923, Value(3.2))})}), Value(function(w16720, "at", 1, {w_90922, t0_90923, Value(x_90921)}, 2))});
}
// function 145671
Value w16800(const Call& c) { (void)c;   const Value d_90990 = c.fn->held_()[0]; const Value dusk4_90991 = c.fn->held_()[1];  Value q2_90995 = c[0]; Value n3_90996 = c[1]; 
return Value(double(i32((num(q2_90995) * ({ double t235042 = (0.24 + (0.76 * num(d_90990))); (t235042 + (truthy(n3_90996) ? 0.0 : (0.05 * num(dusk4_90991)))); }))) | i32(0.0)));
}
// function 146945
Value w16915(const Call& c) { (void)c;     Value q2_91299 = c[0]; 
return Value((equal(element(q2_91299, 2.0), TX(2573)) || equal(element(q2_91299, 2.0), TX(3797))));
}
// function 147402
Value w17004(const Call& c) { (void)c;   const Value c2_91509 = c.fn->held_()[0]; const double a2_91510 = num(c.fn->held_()[1]);  Value p_91511 = c[0]; 
return ({ const Value t236621 = p_91511; ({ const Value t236622[] = {Value(0.0), Value(0.0), Value(function(w17005, "", 1, {c2_91509}, 2)), Value(a2_91510)}; invoke(t236621, NM(404), SITE(153983), t236622, uint32_t(4)); }); });
}
// function 147424
Value w17010(const Call& c) { (void)c;   const Value u_91523 = c.fn->held_()[0];  Value p_91524 = c[0]; 
return ({ const Value t236661 = p_91524; ({ const Value t236662[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(14998), Value((0.5 * std::sin((num(u_91523) * M_PI)))), TX(74)}), Value(0.0)}; invoke(t236661, NM(80), SITE(154018), t236662, uint32_t(5)); }); });
}
// still 147438
Value w17014(const Call& c) { Globals& G = *now_; (void)c;     Value x_91528 = c[0]; Value V3_91529 = c[1]; Value P14_91530 = c[2]; Value s2_91531 = c[3]; 
const Value t236663 = V3_91529; needObject(t236663); Value k_91532 = get(t236663, NM(107), SITE(154024)); Value X_91533 = get(t236663, NM(76), SITE(154025)); Value g_91534 = get(t236663, NM(33), SITE(154026)); Value w_91535 = get(t236663, NM(32), SITE(154027)); Value h4_91536 = get(t236663, NM(155), SITE(154028)); Value B8_91537 = get(V3_91529, NM(799), SITE(154029)); Value R3_91538 = ({ const Value t236664[] = {Value(31.0)}; call(G.rng6_4584, undefined, t236664, uint32_t(1)); }); Value p_91539 = ({ const Value t236665[] = {x_91528, k_91532}; construct(G.Pen4_3714, t236665, uint32_t(2)); }); double L2_91540 = (num(w_91535) / num(k_91532));
Value G14_91541 = ({ const Value t236666 = x_91528; ({ const Value t236667[] = {Value(0.0), Value(0.0), Value(0.0), B8_91537}; invoke(t236666, NM(225), SITE(154030), t236667, uint32_t(4)); }); });
(void)({ const Value t236668 = G14_91541; ({ const Value t236669[] = {Value(0.0), TX(15000)}; invoke(t236668, NM(226), SITE(154031), t236669, uint32_t(2)); }); });
(void)({ const Value t236670 = G14_91541; ({ const Value t236671[] = {Value(1.0), TX(15001)}; invoke(t236670, NM(226), SITE(154032), t236671, uint32_t(2)); }); });
(void)({ const Value t236672 = G14_91541; set(x_91528, NM(49), t236672, SITE(154033)); t236672; });
(void)({ const Value t236673 = x_91528; ({ const Value t236674[] = {Value(0.0), Value(0.0), w_91535, B8_91537}; invoke(t236673, NM(235), SITE(154034), t236674, uint32_t(4)); }); });
(void)({ const Value t236675 = p_91539; ({ const Value t236676[] = {Value(0.0), B8_91537, Value(function(w17015, "", 1, {Value(L2_91540), R3_91538}, 2))}; invoke(t236675, NM(6), SITE(154035), t236676, uint32_t(3)); }); });
(void)(G14_91541 = ({ const Value t236677 = x_91528; ({ const Value t236678[] = {Value(0.0), B8_91537, Value(0.0), g_91534}; invoke(t236677, NM(225), SITE(154036), t236678, uint32_t(4)); }); }));
(void)({ const Value t236679 = G14_91541; ({ const Value t236680[] = {Value(0.0), TX(15002)}; invoke(t236679, NM(226), SITE(154037), t236680, uint32_t(2)); }); });
(void)({ const Value t236681 = G14_91541; ({ const Value t236682[] = {Value(1.0), TX(15003)}; invoke(t236681, NM(226), SITE(154038), t236682, uint32_t(2)); }); });
(void)({ const Value t236683 = G14_91541; set(x_91528, NM(49), t236683, SITE(154039)); t236683; });
(void)({ const Value t236684 = x_91528; ({ const Value t236685[] = {Value(0.0), B8_91537, w_91535, Value((num(h4_91536) - num(B8_91537)))}; invoke(t236684, NM(235), SITE(154040), t236685, uint32_t(4)); }); });
{ double n3_91547 = 0.0;
for (; (n3_91547 < (L2_91540 * 110.0)); (n3_91547 = (n3_91547 + 1.0))) {
{
(void)({ const Value t236687 = (less(call(R3_91538, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15004) : TX(15005)); set(x_91528, NM(49), t236687, SITE(154041)); t236687; });
(void)({ const Value t236688 = x_91528; ({ const Value t236689[] = {Value((num(call(R3_91538, undefined, nullptr, uint32_t(0))) * num(w_91535))), add(B8_91537, Value(({ Value t236690 = call(R3_91538, undefined, nullptr, uint32_t(0)); (num(t236690) * (num(h4_91536) - num(B8_91537))); }))), Value(2.2), Value(1.5)}; invoke(t236688, NM(235), SITE(154042), t236689, uint32_t(4)); }); });
}
} }
(void)({ const Value t236691 = TX(15006); set(x_91528, NM(131), t236691, SITE(154043)); t236691; });
for (Walk t236692(listed({Value(0.2), Value(0.04)})); t236692.next();) { Value y_91548 = t236692.now();
{
(void)({ const double t236693 = (0.11 * num(k_91532)); set(x_91528, NM(135), Value(t236693), SITE(154044)); t236693; });
(void)({ const Value t236694 = x_91528; invoke(t236694, NM(132), SITE(154045), nullptr, uint32_t(0)); });
(void)({ const Value t236695 = x_91528; ({ const Value t236696[] = {({ const Value t236697[] = {add(get(P14_91530, NM(310), SITE(154046)), Value(0.3))}; call(X_91533, undefined, t236697, uint32_t(1)); }), Value((num(g_91534) - (num(y_91548) * num(k_91532))))}; invoke(t236695, NM(139), SITE(154047), t236696, uint32_t(2)); }); });
(void)({ const Value t236698 = x_91528; ({ const Value t236699[] = {({ const Value t236700[] = {add(get(P14_91530, NM(99), SITE(154048)), Value(1.0))}; call(X_91533, undefined, t236700, uint32_t(1)); }), Value((num(g_91534) - ((num(y_91548) - 0.05) * num(k_91532)))), add(w_91535, Value(9.0)), Value((num(g_91534) - ((num(y_91548) - 0.16) * num(k_91532))))}; invoke(t236698, NM(322), SITE(154049), t236699, uint32_t(4)); }); });
(void)({ const Value t236701 = x_91528; invoke(t236701, NM(136), SITE(154050), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236702 = TX(14817); set(x_91528, NM(49), t236702, SITE(154051)); t236702; });
(void)({ const Value t236703 = x_91528; ({ const Value t236704[] = {Value(0.0), B8_91537, w_91535, Value((0.03 * num(k_91532)))}; invoke(t236703, NM(235), SITE(154052), t236704, uint32_t(4)); }); });
return undefined;
}
// no 147649
Value w17054(const Call& c) { (void)c;     Value d_91681 = c[0]; 
return made(SHAPE(2375), {TX(15036), listed({({ Obj* t237043 = object(6); copyInto(t237043, d_91681); t237043->put(NM(392), TX(2058)); t237043->put(NM(897), TX(3799)); t237043->put(NM(68), Value(18.6)); t237043->put(NM(463), Value(0.0)); t237043->put(NM(857), Value(function(w17055, "play", 1, {}, 0))); Value{t237043}; })})});
}
// function 147838
Value w17085(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91736 = c[0]; 
(void)({ const Value t237154 = p3_91736; ({ const Value t237155[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2408), Value(0.016)}; invoke(t237154, NM(156), SITE(154302), t237155, uint32_t(3)); }); });
(void)({ const Value t237156 = p3_91736; ({ const Value t237157[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2431), Value(0.009)}; invoke(t237156, NM(156), SITE(154303), t237157, uint32_t(3)); }); });
(void)({ const Value t237158 = p3_91736; ({ const Value t237159[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(2431), Value(0.0)}; invoke(t237158, NM(97), SITE(154304), t237159, uint32_t(6)); }); });
(void)({ const Value t237160 = p3_91736; ({ const Value t237161[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14936), G.INK14_4581, Value(0.012)}; invoke(t237160, NM(97), SITE(154305), t237161, uint32_t(7)); }); });
(void)({ const Value t237162 = p3_91736; ({ const Value t237163[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5529)}; invoke(t237162, NM(93), SITE(154306), t237163, uint32_t(5)); }); });
return undefined;
}
// function 149222
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91958 = c.fn->held_()[0]; const bool sit2_91962 = truthy(c.fn->held_()[1]); const Value u_91960 = c.fn->held_()[2];  Value p2_91964 = c[0]; 
(void)({ const Value t237511 = p2_91964; ({ const Value t237512[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237511, NM(281), SITE(154552), t237512, uint32_t(3)); }); });
(void)({ const Value t237513[] = {p2_91964, made(SHAPE(2393), {t_91958, (sit2_91962 ? TX(847) : TX(49)), Value(((less(u_91960, Value(0.0), 1) && less(u_91960, Value(1.0), 0)) ? (num(t_91958) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_91958), 3.0) < 1.5))})}; call(G.dog2_3764, undefined, t237513, uint32_t(2)); });
return undefined;
}
// at 149384
Value w17216(const Call& c) { (void)c;   const Value h4_92103 = c.fn->held_()[0]; const Value k_92102 = c.fn->held_()[1];  Value t_92106 = c[0]; 
return made(SHAPE(2354), {({ const Value t237882 = h4_92103; ({ const Value t237883[] = {t_92106}; invoke(t237882, NM(6), SITE(154854), t237883, uint32_t(1)); }); }), listed({({ const Value t237884 = k_92102; ({ const Value t237885[] = {t_92106}; invoke(t237884, NM(6), SITE(154855), t237885, uint32_t(1)); }); })})});
}
// function 149507
Value w17260(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150453
Value w17373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92509 = c.fn->held_()[0];   
return ({ Value t239300 = get(s2_92509, NM(93), SITE(156167)); add(t239300, get(self, NM(3717), SITE(156168))); });
}
// function 150527
Value w17392(const Call& c) { (void)c;     Value a2_92548 = c[0]; Value b_92549 = c[1]; 
return Value(({ double t239441 = ({ Value t239440 = ({ Value t239439 = get(a2_92548, NM(0), SITE(156322)); add(t239439, Value((num(get(a2_92548, NM(32), SITE(156323))) / 2.0))); }); (num(t239440) - num(get(b_92549, NM(0), SITE(156324)))); }); (t239441 - (num(get(b_92549, NM(32), SITE(156325))) / 2.0)); }));
}
// draw 150595
Value w17404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_92588 = ({ Value t239605; t239605 = ({ const Value t239606 = get(self, NM(81), SITE(156503)); if (t239606.none()) goto L239604; invoke(t239606, NM(1193), SITE(156504), nullptr, uint32_t(0)); }); L239604: t239605; });
if ((!truthy(x_92588) || !truthy(get(self, NM(392), SITE(156505))))) {
return undefined;
}
(void)({ const Value t239607 = self; ({ const Value t239608[] = {x_92588, get(get(self, NM(81), SITE(156506)), NM(32), SITE(156507)), get(get(self, NM(81), SITE(156508)), NM(155), SITE(156509)), get(get(self, NM(81), SITE(156510)), NM(755), SITE(156511))}; invoke(t239607, NM(229), SITE(156512), t239608, uint32_t(4)); }); });
return undefined;
}
// sat 150600
Value w17405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_92452 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_92589 = c[0]; 
if ((!truthy(get(get(self, NM(524), SITE(156513)), NM(1818), SITE(156514))) || !truthy(get(_Shop_92452->v, NM(3731), SITE(156515))))) {
return a2_92589;
}
Value q2_92590 = ({ const Value t239609 = _Shop_92452->v; ({ const Value t239610[] = {get(get(self, NM(524), SITE(156516)), NM(1818), SITE(156517)), get(self, NM(398), SITE(156518)), get(get(self, NM(524), SITE(156519)), NM(1993), SITE(156520))}; invoke(t239609, NM(3731), SITE(156521), t239610, uint32_t(3)); }); });
return ({ Obj* t239611 = object(3); copyInto(t239611, a2_92589); t239611->put(NM(423), ({ Arr* t239612 = array(2); spread(t239612, get(q2_92590, NM(423), SITE(156522))); spread(t239612, ({ const Value t239613 = get(a2_92589, NM(423), SITE(156523)); truthy(t239613) ? t239613 : Value(array()); })); Value{t239612}; })); t239611->put(NM(898), ({ Obj* t239614 = object(2); copyInto(t239614, get(q2_92590, NM(898), SITE(156524))); copyInto(t239614, get(a2_92589, NM(898), SITE(156525))); Value{t239614}; })); Value{t239611}; });
}
// function 150680
Value w17414(const Call& c) { (void)c;   const Value R3_92607 = c.fn->held_()[0]; const Value G14_92605 = c.fn->held_()[1]; const double up6_92613 = num(c.fn->held_()[2]); const Value a2_92609 = c.fn->held_()[3];  Value p2_92654 = c[0]; 
return ({ const Value t239901 = R3_92607; ({ const Value t239902[] = {p2_92654, G14_92605, Value(up6_92613), a2_92609}; invoke(t239901, NM(2039), SITE(156762), t239902, uint32_t(4)); }); });
}
// function 150864
Value w17450(const Call& c) { (void)c;     Value p2_92772 = c[0]; 
(void)({ const Value t240133 = p2_92772; ({ const Value t240134[] = {TX(15154), Value(0.0), TX(15155), Value(0.01)}; invoke(t240133, NM(755), SITE(157020), t240134, uint32_t(4)); }); });
(void)({ const Value t240135 = p2_92772; ({ const Value t240136[] = {TX(15156), Value(0.0), Value((-0.015)), Value(0.06), TX(15157)}; invoke(t240135, NM(93), SITE(157021), t240136, uint32_t(5)); }); });
return undefined;
}
// function 151008
Value w17490(const Call& c) { (void)c;   const Value step3_92844 = c.fn->held_()[0];  Value q2_92855 = c[0]; 
return Value(equal(get(q2_92855, NM(1), SITE(157292)), step3_92844));
}
// play 151563
Value w17571(const Call& c) { (void)c;   const Value d_93060 = c.fn->held_()[0];  Value c2_93062 = c[0]; 
return f5317(c2_93062, d_93060);
}
// walkRound 151775
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93120 = c[0]; Value id_93121 = c[1]; 
Value l_93122 = ({ const Value t241103 = get(s2_93120, NM(1654), SITE(157857)); ({ const Value t241104[] = {Value(function(w17607, "", 1, {id_93121}, 2))}; invoke(t241103, NM(326), SITE(157858), t241104, uint32_t(1)); }); });
return (truthy(l_93122) ? made(SHAPE(850), {TX(70), ({ const Value t241105[] = {s2_93120, l_93122, G.coatOf_4230, G.ADVERTS_4771}; call(G.dataOf_4746, undefined, t241105, uint32_t(4)); })}) : null);
}
// rng7 151794
Value w17611(const Call& c) { (void)c;     Box* s2_93132 = box(c[0]); 
return Value(function(w17612, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93132), 0)}, 2));
}
// function 152088
Value w17647(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93297 = c.fn->held_()[0]; const Value y_93333 = c.fn->held_()[1];  Value __93334 = c[0]; Value i_93335 = c[1]; 
return listed({({ const Value t241522[] = {element(b_93297, 0.0), element(b_93297, 1.0), Value((num(i_93335) / 23.0))}; call(G.mix34_4778, undefined, t241522, uint32_t(3)); }), add(y_93333, Value((0.05 * std::sin(num(add(Value((num(i_93335) * 1.3)), y_93333))))))});
}
// heap5 153339
Value w17798(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L2_94019 = c.fn->held_()[0];  Value s2_94038 = c[0]; Value m3_94039 = c[1]; 
const Value t243470 = listOf(({ const Value t243468 = self; ({ const Value t243469[] = {s2_94038}; invoke(t243468, NM(2681), SITE(159597), t243469, uint32_t(1)); }); })); Value X_94040 = element(t243470, 0.0); Value Y_94041 = element(t243470, 1.0);
(void)({ Value t243472 = get(self, NM(0), SITE(159598)); Value t243473 = add(X_94040, Value(2.0)); Value t243474 = add(Y_94041, Value(3.0)); double t243475 = (0.1 * num(get(L2_94019, NM(107), SITE(159599)))); double t243476 = ({ double t243471 = (0.05 * num(get(L2_94019, NM(107), SITE(159600)))); (t243471 * G.F5_4837); }); Value t243477 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1825(t243472, t243473, t243474, Value(t243475), Value(t243476), t243477, Value((0.5 * Jmin(1.0, (num(m3_94039) / 4.0))))); });
{ Box* i_94042 = box(Value(0.0));
for (bool t243478 = false;; t243478 = true) { if (t243478) { i_94042 = box(i_94042->v); (i_94042->v = Value((num(i_94042->v) + 1.0)));
 } if (!less(i_94042->v, m3_94039, 0)) break;
{
const Value t243480 = listOf(f17797(num(({ double t243479 = (num(s2_94038) * 10.0); add(Value(t243479), i_94042->v); })))); Value r_94043 = element(t243480, 0.0); Value u_94044 = element(t243480, 1.0); Value v_94045 = element(t243480, 2.0);
if (truthy(({ const bool t243482 = ({ Value t243481 = i_94042->v; less(t243481, Value((num(m3_94039) - 1.0)), 0); }); !t243482 ? Value(t243482) : Value(Jmod(num(i_94042->v), 2.0)); }))) {
continue;
}
(void)({ const Value t243483 = self; ({ const Value t243484[] = {listed({X_94040, Y_94041}), Value((num(i_94042->v) * 0.0011)), Value(function(w17799, "", 1, {u_94044, v_94045, Value(reinterpret_cast<uint64_t>(i_94042), 0), m3_94039, r_94043, self}, 2))}; invoke(t243483, NM(1198), SITE(159601), t243484, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 153354
Value w17803(const Call& c) { (void)c;   const double w_94026 = num(c.fn->held_()[0]); const double h4_94027 = num(c.fn->held_()[1]); const Value col_94051 = c.fn->held_()[2]; const Value line8_94052 = c.fn->held_()[3];  Value p2_94054 = c[0]; 
(void)({ const Value t243496 = p2_94054; ({ const Value t243497[] = {listed({listed({Value(((-w_94026) / 2.0)), Value((((-h4_94027) / 2.0) + 0.003))}), listed({Value((((-w_94026) / 2.0) + 0.004)), Value(((-h4_94027) / 2.0))}), listed({Value(((w_94026 / 2.0) - 0.003)), Value(((-h4_94027) / 2.0))}), listed({Value((w_94026 / 2.0)), Value((((-h4_94027) / 2.0) + 0.004))}), listed({Value((w_94026 / 2.0)), Value((h4_94027 / 2.0))}), listed({Value(((-w_94026) / 2.0)), Value((h4_94027 / 2.0))})}), col_94051, line8_94052, Value(0.001)}; invoke(t243496, NM(571), SITE(159606), t243497, uint32_t(4)); }); });
return undefined;
}
// function 153546
Value w17838(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t243652 = null; set(self, NM(799), t243652, SITE(159688)); t243652; });
(void)({ const bool t243653 = true; set(self, NM(1313), Value(t243653), SITE(159689)); t243653; });
return undefined;
}
// man2 154298
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_94546 = c[0]; Value a2_94547 = c[1]; Value who4_94548 = c[2]; Value t244704 = c[3]; if (t244704.undef()) t244704 = Value(object()); Value o_94549 = t244704; Value t244705 = c[4]; if (t244705.undef()) t244705 = Value(0.0); Value y_94550 = t244705; 
Value q2_94551 = ({ Obj* t244706 = object(2); copyInto(t244706, ({ const Value t244708 = ({ const Value t244707 = element(G.WHO2_4913, who4_94548); truthy(t244707) ? t244707 : element(G.LOOKS4_4669, who4_94548); }); truthy(t244708) ? t244708 : get(G.LOOKS4_4669, NM(878), SITE(160453)); })); copyInto(t244706, o_94549); Value{t244706}; });
(void)({ const Value t244711 = ({ const Value t244710 = ({ const Value t244709 = get(o_94549, NM(93), SITE(160454)); truthy(t244709) ? t244709 : Value(0.0); }); set(q2_94551, NM(93), t244710, SITE(160455)); t244710; }); set(q2_94551, NM(94), t244711, SITE(160456)); t244711; });
if ((!truthy(y_94550) && !equal(get(o_94549, NM(281), SITE(160457)), Value(0.0)))) {
(void)({ const Value t244712 = p_94546; ({ const Value t244713[] = {a2_94547, Value(0.32), Value(0.42), Value(0.045)}; invoke(t244712, NM(281), SITE(160458), t244713, uint32_t(4)); }); });
}
(void)({ const Value t244714[] = {p_94546, a2_94547, y_94550, Value(function(w17935, "", 2, {q2_94551}, 2))}; call(G.px2_4787, undefined, t244714, uint32_t(4)); });
return undefined;
}
// back 154578
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value p_94759 = c[0]; 
(void)({ const Value t245172 = p_94759; ({ const Value t245173[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3852), Value(0.0)}; invoke(t245172, NM(97), SITE(160637), t245173, uint32_t(6)); }); });
{ double i_94760 = 0.0;
for (; (i_94760 < 40.0); (i_94760 = (i_94760 + 1.0))) {
(void)({ const Value t245175 = p_94759; ({ const Value t245176[] = {Value((num(({ const Value t245177[] = {Value(1.0), Value(i_94760)}; call(G.hash_29, undefined, t245177, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t245178[] = {Value(2.0), Value(i_94760)}; call(G.hash_29, undefined, t245178, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t245179[] = {Value(3.0), Value(i_94760)}; call(G.hash_29, undefined, t245179, uint32_t(2)); })), Value(0.012), TX(15735), Value(0.0)}; invoke(t245175, NM(97), SITE(160638), t245176, uint32_t(6)); }); });
} }
(void)({ const Value t245180 = p_94759; ({ const Value t245181[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3877)}; invoke(t245180, NM(97), SITE(160639), t245181, uint32_t(5)); }); });
for (Walk t245182(listed({listed({Value(0.9), TX(15736)}), listed({Value(0.76), TX(15736)}), listed({Value(0.62), TX(15736)}), listed({Value(0.48), TX(15737)}), listed({Value(0.34), TX(15738)})})); t245182.next();) { const Value t245183 = listOf(t245182.now()); Value y_94761 = element(t245183, 0.0); Value c2_94762 = element(t245183, 1.0);
{
(void)({ const Value t245184 = p_94759; ({ const Value t245185[] = {Value(9.6), Value((num(y_94761) - 0.06)), Value(0.27), Value(0.12), TX(15739), G.INK21_4904, Value(0.02)}; invoke(t245184, NM(97), SITE(160640), t245185, uint32_t(7)); }); });
(void)({ const Value t245186 = p_94759; ({ const Value t245187[] = {Value(9.67), y_94761, Value(0.04), c2_94762, Value(0.0)}; invoke(t245186, NM(80), SITE(160641), t245187, uint32_t(5)); }); });
(void)({ const Value t245188 = p_94759; ({ const Value t245189[] = {Value(9.8), y_94761, Value(0.04), c2_94762, Value(0.0)}; invoke(t245188, NM(80), SITE(160642), t245189, uint32_t(5)); }); });
}
}
return undefined;
}
// live 154866
Value w18027(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94874 = c.fn->held_()[0];  Value p_94881 = c[0]; Value t_94882 = c[1]; 
return ({ const Value t245450 = p_94881; ({ const Value t245451[] = {({ const Value t245452[] = {Value(0.72), Value(0.56), ({ const Value t245453[] = {t_94882, Value(1.15), Value(2.1)}; call(G.st3_4861, undefined, t245453, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245452, uint32_t(3)); }), Value(0.045), Value(function(w18028, "", 1, {q2_94874}, 2)), Value(0.05)}; invoke(t245450, NM(404), SITE(160745), t245451, uint32_t(4)); }); });
}
// live 155110
Value w18063(const Call& c) { (void)c;      
return Value(0.0);
}
// live 155145
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value p_94996 = c[0]; Value t_94997 = c[1]; 
(void)({ const Value t245792 = p_94996; ({ const Value t245793[] = {Value(0.55), Value(0.02), Value(function(w18070, "", 1, {}, 2))}; invoke(t245792, NM(404), SITE(160890), t245793, uint32_t(3)); }); });
Value u_94998 = ({ const Value t245794[] = {t_94997, Value(3.9), Value(4.9)}; call(G.st3_4861, undefined, t245794, uint32_t(3)); }); double x_94999 = 3.35;
(void)({ const Value t245795 = p_94996; ({ const Value t245796[] = {Value(x_94999), Value(0.02), Value(function(w18071, "", 1, {u_94998}, 2))}; invoke(t245795, NM(404), SITE(160891), t245796, uint32_t(3)); }); });
(void)({ const Value t245797[] = {p_94996, t_94997, TX(15814), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_94997, Value(1.5), 0) ? made(SHAPE(1163), {Value((-1.0)), TX(922)}) : made(SHAPE(2520), {Value((-1.0)), made(SHAPE(1246), {listed({({ const Value t245798[] = {Value(0.3), Value(0.2), u_94998}; call(G.mix38_4906, undefined, t245798, uint32_t(3)); }), ({ Value t245800 = ({ const Value t245799[] = {Value((-0.5)), Value((-0.56)), u_94998}; call(G.mix38_4906, undefined, t245799, uint32_t(3)); }); add(t245800, Value((less(t_94997, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t245801[] = {Value(0.3), Value((-0.02)), u_94998}; call(G.mix38_4906, undefined, t245801, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_4915, undefined, t245797, uint32_t(5)); });
return undefined;
}
// function 155306
Value w18098(const Call& c) { (void)c;     Value p2_95068 = c[0]; 
(void)({ const Value t246041 = p2_95068; ({ const Value t246042[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t246041, NM(281), SITE(160965), t246042, uint32_t(3)); }); });
for (Walk t246043(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t246043.next();) { Value a2_95069 = t246043.now();
(void)({ const Value t246044 = p2_95068; ({ const Value t246045[] = {Value((num(a2_95069) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15857)}; invoke(t246044, NM(97), SITE(160966), t246045, uint32_t(5)); }); });
}
(void)({ const Value t246046 = p2_95068; ({ const Value t246047[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(14991)}; invoke(t246046, NM(97), SITE(160967), t246047, uint32_t(5)); }); });
(void)({ const Value t246048 = p2_95068; ({ const Value t246049[] = {Value(0.0), Value(0.13), Value(function(w18099, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t246048, NM(404), SITE(160968), t246049, uint32_t(5)); }); });
return undefined;
}
// coatIn 155653
Value w18163(const Call& c) { (void)c;     Value v_95233 = c[0]; 
return (truthy(({ const Value t246508 = regex(TX(12731), ""); ({ const Value t246509[] = {v_95233}; invoke(t246508, NM(186), SITE(161243), t246509, uint32_t(1)); }); })) ? Value(num(v_95233)) : v_95233);
}
// back_ 156244
Value w18308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95525 = c[0]; 
Value p_95526 = get(get(self, NM(81), SITE(162421)), NM(1900), SITE(162422)); const Value t247633 = listOf(({ const Value t247631 = self; ({ const Value t247632[] = {v_95525}; invoke(t247631, NM(3773), SITE(162423), t247632, uint32_t(1)); }); })); Value tin_95527 = element(t247633, 0.0); Value facts_95528 = element(t247633, 1.0);
return made(SHAPE(2549), {get(v_95525, NM(1829), SITE(162424)), ({ const Value t247634[] = {get(p_95526, NM(78), SITE(162425))}; call(G.ours2_4170, undefined, t247634, uint32_t(1)); }), glue({(truthy(get(p_95526, NM(1947), SITE(162428))) ? glue({TX(16028), ({ const Value t247635[] = {get(get(p_95526, NM(1947), SITE(162426)), NM(93), SITE(162427))}; call(G.h3_4949, undefined, t247635, uint32_t(1)); }), TX(16112)}) : TX(26)), (truthy(get(v_95525, NM(1863), SITE(162431))) ? ({ const Value t247636 = self; ({ const Value t247637[] = {get(v_95525, NM(1863), SITE(162429))}; invoke(t247636, NM(1863), SITE(162430), t247637, uint32_t(1)); }); }) : TX(26)), ({ const Value t247640 = ({ const Value t247638 = get(p_95526, NM(1223), SITE(162432)); ({ const Value t247639[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t247638, NM(41), SITE(162433), t247639, uint32_t(1)); }); }); ({ const Value t247641[] = {TX(26)}; invoke(t247640, NM(42), SITE(162434), t247641, uint32_t(1)); }); }), tin_95527, ({ const Value t247644 = ({ const Value t247642 = get(p_95526, NM(205), SITE(162435)); ({ const Value t247643[] = {Value(function(w18310, "", 1, {}, 2))}; invoke(t247642, NM(41), SITE(162436), t247643, uint32_t(1)); }); }); ({ const Value t247645[] = {TX(26)}; invoke(t247644, NM(42), SITE(162437), t247645, uint32_t(1)); }); }), ({ const Value t247646 = self; ({ const Value t247647[] = {facts_95528}; invoke(t247646, NM(1846), SITE(162438), t247647, uint32_t(1)); }); }), (looseEqual(get(p_95526, NM(1863), SITE(162443)), null) ? TX(26) : glue({TX(16113), ({ const Value t247648 = self; ({ const Value t247649[] = {get(v_95525, NM(1791), SITE(162439))}; invoke(t247648, NM(2301), SITE(162440), t247649, uint32_t(1)); }); }), (less(lengthOf(get(p_95526, NM(1791), SITE(162441)), SITE(162442)), Value(6.0), 0) ? TX(16114) : TX(26))}))}), ({ const Value t247650 = self; ({ const Value t247651[] = {element(get(element(get(v_95525, NM(1847), SITE(162444)), 0.0), NM(1843), SITE(162445)), 0.0)}; invoke(t247650, NM(1852), SITE(162446), t247651, uint32_t(1)); }); })});
}
// welcome 156541
Value w18368(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4984, NM(288), SITE(162826)), TX(15)) && !less(get(get(G.host3_4965, NM(907), SITE(162827)), NM(1681), SITE(162828)), Value(1.0), 3))) {
(void)({ const Value t247993 = G.pa_4966; ({ const Value t247994[] = {Value(1.0), Value(0.8), TX(16179), Value(0.35), TX(3), add(TX(2311), ({ const Value t247995[] = {get(G.S36_4984, NM(78), SITE(162829))}; call(G.engineOf_159, undefined, t247995, uint32_t(1)); }))}; invoke(t247993, NM(935), SITE(162830), t247994, uint32_t(6)); }); });
}
return undefined;
}
// lampDown 157138
Value w18416(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5051, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t248373 = 1.0; set(G.lamps2_5050, NM(401), Value(t248373), SITE(163128)); t248373; });
}
return undefined;
}
// function 157821
Value w18592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249384 = G.pa_4966; ({ const Value t249385[] = {Value(2.0), TX(16179)}; invoke(t249384, NM(935), SITE(164075), t249385, uint32_t(2)); }); });
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w114, "germanykit.js:31 function"},
{(const void*)w140, "waterface.js:22 function"},
{(const void*)w175, "germanchurches.js:49 function"},
{(const void*)f176, "germanchurches.js:49 h4"},
{(const void*)w236, "germanyland.js:124 function"},
{(const void*)w297, "road.js:146 function"},
{(const void*)w371, "road.js:190 function"},
{(const void*)w401, "road.js:249 function"},
{(const void*)f462, "lampmap.js:10 high"},
{(const void*)w463, "lampmap.js:14 patch"},
{(const void*)w575, "figure.js:200 harp"},
{(const void*)f684, "roadyard.js:32 drive2"},
{(const void*)w741, "roadstop.js:35 rect"},
{(const void*)g957, "stationlocal.js:126 function"}, {(const void*)w957, "stationlocal.js:126 function"},
{(const void*)g967, "stationlocal.js:132 function"}, {(const void*)w967, "stationlocal.js:132 function"},
{(const void*)w1009, "stationlocal.js:161 function"},
{(const void*)w1042, "stationwild.js:19 function"},
{(const void*)w1066, "stationwild.js:30 function"},
{(const void*)w1097, "stationwild.js:44 function"},
{(const void*)g1162, "stationwild.js:65 function"}, {(const void*)w1162, "stationwild.js:65 function"},
{(const void*)w1188, "stationrest.js:51 function"},
{(const void*)g1247, "stationrest.js:75 function"}, {(const void*)w1247, "stationrest.js:75 function"},
{(const void*)f1395, "stationway.js:28 via"},
{(const void*)w1545, "carart.js:1296 function"},
{(const void*)f1577, "carart.js:1368 sweep"},
{(const void*)f1804, "clouds.js:233 flash"},
{(const void*)f1857, "light.js:170 paintSky"},
{(const void*)w1930, "roadview.js:366 function"},
{(const void*)f2084, "roadview.js:661 puff3"},
{(const void*)w2306, "nevadaview.js:319 X"},
{(const void*)f2461, "africalittles.js:13 file"},
{(const void*)w2503, "africaview.js:130 function"},
{(const void*)w2529, "stalls.js:53 function"},
{(const void*)w2572, "asiaview.js:115 function"},
{(const void*)f2626, "asiaview.js:397 house3"},
{(const void*)w2659, "asiaplaces.js:89 function"},
{(const void*)f2675, "asiaplaces.js:128 railway"},
{(const void*)w2737, "asiabazaar.js:47 function"},
{(const void*)w3211, "dreamview.js:168 function"},
{(const void*)f3216, "dreamview.js:172 own8"},
{(const void*)w3223, "dreamview.js:181 function"},
{(const void*)f3321, "japantokyo.js:141 r"},
{(const void*)f3400, "japantowns.js:32 r"},
{(const void*)f3452, "japanplaces.js:6 hut7"}, {(const void*)w3452, "japanplaces.js:6 hut7"},
{(const void*)f3529, "gallery.js:19 W6"},
{(const void*)w3589, "form3.js:76 function"},
{(const void*)w3688, "form3.js:179 function"},
{(const void*)f3746, "fans.js:26 sheet4"},
{(const void*)f3832, "skin.js:18 P14"},
{(const void*)w3884, "solid.js:22 function"},
{(const void*)w3885, "solid.js:22 function"},
{(const void*)f4072, "traffic.js:382 cabface"},
{(const void*)w4079, "traffic.js:519 function"},
{(const void*)w4201, "crash.js:144 function"},
{(const void*)w4221, "garage.js:14 function"},
{(const void*)w4317, "builder.js:15 function"},
{(const void*)w4381, "career.js:71 function"},
{(const void*)w4406, "career.js:263 function"},
{(const void*)w4483, "career.js:627 function"},
{(const void*)f4511, "career.js:679 simOf"}, {(const void*)w4511, "career.js:679 simOf"},
{(const void*)w4537, "career.js:770 function"},
{(const void*)w4655, "shoprudy.js:37 function"},
{(const void*)f4691, "shopmarta.js:10 M6"},
{(const void*)f4718, "shopunder.js:24 boots"},
{(const void*)w4922, "shophome.js:69 function"},
{(const void*)w4946, "shopshed.js:17 function"},
{(const void*)f4951, "shopshed.js:29 blanket"},
{(const void*)w5002, "shopshed.js:184 at"},
{(const void*)w5102, "shopshed.js:280 function"},
{(const void*)w5156, "shopacts.js:23 function"},
{(const void*)w5362, "shopfilm.js:53 function"},
{(const void*)w5503, "report.js:46 function"},
{(const void*)w5569, "motion.js:95 open"},
{(const void*)w5596, "tune.js:20 function"},
{(const void*)w5604, "draw.js:36 chip"},
{(const void*)w5645, "draw.js:152 still"},
{(const void*)w5647, "draw.js:158 constructor"},
{(const void*)w5652, "draw.js:159 function"},
{(const void*)w5662, "draw.js:166 function"},
{(const void*)f5707, "dials2.js:6 drums"},
{(const void*)w5734, "dials2.js:57 function"},
{(const void*)w5961, "dials.js:153 function"},
{(const void*)w5984, "dials.js:232 back"},
{(const void*)w6053, "dials.js:360 X"},
{(const void*)w6143, "trains.js:6 n"},
{(const void*)w6149, "trains.js:15 gateAt"},
{(const void*)w6268, "germanyview.js:87 ground"},
{(const void*)w6344, "germanydom.js:45 sure"},
{(const void*)w6347, "germanydom.js:51 wet"},
{(const void*)w6518, "germanysights.js:77 hopbarn"},
{(const void*)w6522, "germanysights.js:83 fairycastle"},
{(const void*)w6544, "germanysights.js:114 manor"},
{(const void*)w6584, "germanyland.js:15 lignite"},
{(const void*)w6623, "germanyland.js:64 has"},
{(const void*)w6849, "roaddrivers.js:70 bell"},
{(const void*)w6867, "roadfast.js:27 send"},
{(const void*)w6869, "roadfast.js:31 function"},
{(const void*)w7106, "figure.js:56 partner"},
{(const void*)w7181, "figure.js:132 offer"},
{(const void*)w7197, "fauna.js:49 kind"},
{(const void*)w7207, "fauna.js:118 function"},
{(const void*)w7219, "wildkin.js:25 function"},
{(const void*)w7237, "roadbeasts.js:31 function"},
{(const void*)w7283, "roadside.js:87 function"},
{(const void*)f7345, "stationroom.js:46 most"},
{(const void*)w7676, "stationlife.js:142 table"},
{(const void*)w7803, "stationlife.js:256 ladder"},
{(const void*)w7836, "roadsky.js:41 function"},
{(const void*)w7946, "carpipes.js:18 function"},
{(const void*)w7951, "carart.js:1163 function"},
{(const void*)w8074, "roadage.js:107 function"},
{(const void*)w8095, "roadage.js:140 function"},
{(const void*)w8142, "cloudpaint.js:89 med"},
{(const void*)w8154, "cloudpaint.js:133 function"},
{(const void*)w8208, "clouds.js:130 make6"},
{(const void*)w8266, "wild.js:29 state"},
{(const void*)w8274, "wild.js:54 broken"},
{(const void*)w8275, "wild.js:55 hat"},
{(const void*)w8303, "wild.js:92 function"},
{(const void*)w8398, "weatherview.js:151 drops"},
{(const void*)w8431, "light.js:146 driver2"},
{(const void*)w8571, "alpssights.js:87 skijump"},
{(const void*)f8625, "alpsvillage.js:67 X"},
{(const void*)w8820, "nevadaview.js:27 stick"},
{(const void*)w8827, "nevadaview.js:34 yucca"},
{(const void*)w8840, "nevadaview.js:39 function"},
{(const void*)w8842, "nevadaview.js:57 function"},
{(const void*)w8960, "nevadaland.js:4 sierra"},
{(const void*)w8976, "nevadaland.js:23 share"},
{(const void*)w9048, "nevadaregions.js:22 species"},
{(const void*)w9124, "nevadasights.js:47 function"},
{(const void*)w9130, "nevadasights.js:51 function"},
{(const void*)w9155, "nevadasights.js:81 function"},
{(const void*)w9256, "nevadalittles.js:27 r"},
{(const void*)w9272, "nevadalittles.js:58 slottour"},
{(const void*)w9334, "nevadalittles.js:132 basesign"},
{(const void*)w9359, "nevadalittles.js:161 function"},
{(const void*)w9475, "africaplants.js:11 round6"},
{(const void*)f9476, "africaplants.js:12 h4"},
{(const void*)w9502, "africaplants.js:32 umbrella"},
{(const void*)w9538, "africahouses.js:56 people"},
{(const void*)f9572, "africalittles.js:39 r"},
{(const void*)w9577, "africalittles.js:43 each"},
{(const void*)w9585, "africalittles.js:47 each"},
{(const void*)w9653, "africaview.js:9 dam"},
{(const void*)f9665, "africaview.js:24 X"},
{(const void*)w9723, "africaview.js:72 function"},
{(const void*)w9857, "asiaview.js:16 disc"},
{(const void*)w9965, "asiaview.js:313 spirit"},
{(const void*)w10060, "asiaplaces.js:176 splitgate"},
{(const void*)w10153, "africaplaces.js:116 capefarm"},
{(const void*)w10238, "africaplaces.js:215 minttea"},
{(const void*)w10249, "africaplaces.js:231 bootdancers"},
{(const void*)w10258, "africa.js:9 dryDay2"},
{(const void*)w10264, "africa.js:14 function"},
{(const void*)w10344, "asiabazaar.js:26 clothes"},
{(const void*)w10347, "asiabazaar.js:28 function"},
{(const void*)w10352, "asiabazaar.js:32 function"},
{(const void*)w10393, "asia.js:5 day12"},
{(const void*)w10416, "asia.js:46 species"},
{(const void*)w10432, "asia.js:120 function"},
{(const void*)w10491, "floridaview.js:147 capelight"},
{(const void*)w10512, "floridaview.js:171 reeflight"},
{(const void*)w10570, "floridaview.js:239 function"},
{(const void*)w10603, "floridaview.js:274 gatorfloat"},
{(const void*)w10612, "floridaview.js:282 armadillo"},
{(const void*)f10953, "moonplace.js:42 out7"},
{(const void*)w10960, "moonstamp.js:11 q"},
{(const void*)w11056, "moontown.js:65 boat"},
{(const void*)w11085, "moontown.js:101 juggler"},
{(const void*)w11143, "mooncity.js:92 lookOf4"},
{(const void*)w11223, "moonlockview.js:118 PY"},
{(const void*)w11326, "dreamview.js:107 solar"},
{(const void*)w11335, "dreamview.js:116 bigdig"},
{(const void*)w11400, "japankit.js:15 wisteria"},
{(const void*)w11433, "japankit.js:71 function"},
{(const void*)w11466, "japankit.js:116 at11"},
{(const void*)w11503, "japantokyo.js:136 office"},
{(const void*)w11646, "japanlittles.js:5 add7"},
{(const void*)w11675, "japanlittles.js:57 honestystall"},
{(const void*)w11734, "japanlittles.js:112 anglers"},
{(const void*)w11788, "japancars.js:40 price"},
{(const void*)w11959, "alive.js:9 function"},
{(const void*)w12013, "moon.js:8 fogAt"},
{(const void*)w12205, "moon.js:149 function"},
{(const void*)f12275, "moon.js:226 F6"},
{(const void*)w12368, "loose.js:41 clear"},
{(const void*)w12403, "scene.js:40 zOf"},
{(const void*)w12464, "scene.js:99 post"},
{(const void*)w12660, "solid.js:126 function"},
{(const void*)w12862, "traffic.js:371 nose"},
{(const void*)w12879, "traffic.js:416 nose"},
{(const void*)w13083, "eight.js:202 dash"},
{(const void*)w13091, "eight.js:286 draw"},
{(const void*)w13106, "eight.js:449 rear"},
{(const void*)w13244, "young.js:743 front"},
{(const void*)w13270, "street.js:128 front"},
{(const void*)w13317, "icons.js:3 seg"},
{(const void*)w13343, "icons.js:58 rear"},
{(const void*)w13371, "icons.js:429 bonnet"},
{(const void*)w13460, "cars2.js:76 draw"},
{(const void*)w13472, "cars2.js:180 function"},
{(const void*)w13477, "cars2.js:204 draw"},
{(const void*)w13620, "maker.js:31 function"},
{(const void*)w13639, "mirror.js:21 function"},
{(const void*)w13648, "mirror.js:32 function"},
{(const void*)w13651, "rows.js:4 widthOf"},
{(const void*)w13701, "moonview.js:51 function"},
{(const void*)w13818, "view.js:27 sure"},
{(const void*)w13831, "view.js:61 function"},
{(const void*)w13901, "clocks.js:46 wedge"},
{(const void*)f13955, "clocks.js:236 ink"}, {(const void*)w13955, "clocks.js:236 ink"},
{(const void*)w14184, "shopwrecks.js:1 hung"},
{(const void*)w14281, "shopthings.js:38 clip"},
{(const void*)w14435, "scene.js:125 stand"},
{(const void*)w14491, "scene.js:268 constructor"},
{(const void*)w14539, "scene.js:427 body"},
{(const void*)w14543, "scene.js:474 doused"},
{(const void*)f14557, "scene.js:545 spin"},
{(const void*)w14564, "scene.js:570 extras"},
{(const void*)w14587, "scene.js:608 function"},
{(const void*)w14674, "strip.js:6 shape10"},
{(const void*)w14784, "garage.js:66 function"},
{(const void*)w14973, "surroundlife.js:63 function"},
{(const void*)w14977, "surroundlife.js:67 function"},
{(const void*)w15109, "surroundlife.js:200 function"},
{(const void*)w15110, "surroundlife.js:202 function"},
{(const void*)w15146, "surround.js:35 function"},
{(const void*)w15233, "surround.js:125 function"},
{(const void*)w15269, "surround.js:161 function"},
{(const void*)w15287, "surround.js:166 function"},
{(const void*)w15314, "surround.js:216 function"},
{(const void*)w15319, "surround.js:222 function"},
{(const void*)w15531, "announcer.js:46 function"},
{(const void*)f15584, "stage.js:45 act5"},
{(const void*)w15590, "stage.js:68 marta"},
{(const void*)w15643, "venue.js:11 step"},
{(const void*)w15670, "venue.js:75 text"},
{(const void*)w15672, "roaddock.js:13 keepRight"},
{(const void*)w15716, "tour.js:42 watch"},
{(const void*)f15771, "tour.js:172 lay2"},
{(const void*)w15913, "career.js:193 baseOf2"},
{(const void*)w15938, "career.js:234 toRace"},
{(const void*)w15939, "career.js:234 function"},
{(const void*)w16111, "career.js:523 function"},
{(const void*)w16128, "career.js:543 mixture"},
{(const void*)w16252, "career.js:883 function"},
{(const void*)w16304, "career.js:925 function"},
{(const void*)f16387, "careerrun.js:52 add9"},
{(const void*)w16400, "careerrun.js:74 first"},
{(const void*)w16403, "careerrun.js:78 function"},
{(const void*)w16428, "shopyard.js:4 function"},
{(const void*)w16480, "shopcar.js:5 constructor"},
{(const void*)w16526, "shopmarta.js:45 function"},
{(const void*)w16550, "shopollie.js:1 ALWAYS"},
{(const void*)w16602, "shopollie.js:14 run8"},
{(const void*)w16652, "shopollie.js:105 function"},
{(const void*)w16719, "shopollie.js:182 function"},
{(const void*)w16800, "shopdrive.js:26 function"},
{(const void*)w16915, "shophome.js:122 function"},
{(const void*)w17004, "shopshed.js:57 function"},
{(const void*)w17010, "shopshed.js:59 function"},
{(const void*)w17014, "shopshed.js:67 still"},
{(const void*)w17054, "shopshed.js:111 no"},
{(const void*)w17085, "shopshed.js:177 function"},
{(const void*)w17168, "shoplife.js:25 function"},
{(const void*)w17216, "shoplife.js:39 at"},
{(const void*)w17260, "shoplife.js:57 function"},
{(const void*)w17373, "shop.js:48 function"},
{(const void*)w17392, "shop.js:61 function"},
{(const void*)w17404, "shop.js:77 draw"},
{(const void*)w17405, "shop.js:78 sat"},
{(const void*)w17414, "shop.js:92 function"},
{(const void*)w17450, "shop.js:116 function"},
{(const void*)w17490, "shopview.js:47 function"},
{(const void*)w17571, "shopbig.js:61 play"},
{(const void*)w17606, "shopfilm.js:56 walkRound"},
{(const void*)w17611, "firstplaces.js:7 rng7"},
{(const void*)w17647, "firstplaces.js:73 function"},
{(const void*)w17798, "firstevening.js:174 heap5"},
{(const void*)w17803, "firstevening.js:176 function"},
{(const void*)w17838, "tin.js:39 function"},
{(const void*)w17934, "weekcard.js:24 man2"},
{(const void*)w17973, "weekcard.js:74 back"},
{(const void*)w18027, "weekcard.js:113 live"},
{(const void*)w18063, "weekcard.js:137 live"},
{(const void*)w18069, "weekcard.js:140 live"},
{(const void*)w18098, "weekcard.js:163 function"},
{(const void*)w18163, "careerview.js:8 coatIn"},
{(const void*)w18308, "careerview.js:226 back_"},
{(const void*)w18368, "main.js:84 welcome"},
{(const void*)w18416, "main.js:224 lampDown"},
{(const void*)w18592, "main.js:366 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
