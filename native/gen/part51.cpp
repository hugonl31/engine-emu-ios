#include "game.hpp"
// function 9584
Value w48(const Call& c) { (void)c;   const Value i_9042 = c.fn->held_()[0];  Value e_9043 = c[0]; 
return Value((({ Value t628 = get(i_9042, NM(7), SITE(295)); less(t628, add(e_9043, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_9042, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_9042, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_9043) - 260.0)), 1); })));
}
// card5 10844
Value f77(Value n3_9259, double x_9260, Value y_9261, double z_9262, double w_9263, double h4_9264, Value put7_9150, Value uv_9157) { 
(void)({ Value t840 = listed({listed({Value((x_9260 - w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)})}); f68(n3_9259, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9150, uv_9157); });
(void)({ Value t841 = listed({listed({Value((x_9260 + w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)})}); f68(n3_9259, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9150, uv_9157); });
return undefined;
}
// function 19893
Value w205(const Call& c) { (void)c;   const Value z_10134 = c.fn->held_()[0];  Value q2_10139 = c[0]; 
return Value((num(q2_10139) * num(z_10134)));
}
// plant 37827
Value w395(const Call& c) { (void)c;   Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11373 = c.fn->held_()[1]; const Value out10_11374 = c.fn->held_()[2]; const Value X_11371 = c.fn->held_()[3]; const Value Y_11372 = c.fn->held_()[4];  Value c2_11395 = c[0]; Value a2_11396 = c[1]; Value b_11397 = c[2]; Value d_11398 = c[3]; Value e_11399 = c[4]; 
(void)(M7_11376->v = null);
Value p_11400 = f393(c2_11395, a2_11396, b_11397, M7_11376); Value q2_11401 = f393(c2_11395, d_11398, e_11399, M7_11376);
if ((!truthy(only2_11373) || equal(c2_11395, only2_11373))) {
(void)({ const Value t5920 = ({ const Value t5919 = out10_11374; Value t5918 = get(t5919, NM(475), SITE(3583)); if (!truthy(t5918)) { t5918 = Value(array()); set(t5919, NM(475), t5918, SITE(3584)); } t5918; }); ({ const Value t5921[] = {listed({({ const Value t5922[] = {element(p_11400, 0.0)}; call(X_11371, undefined, t5922, uint32_t(1)); }), ({ const Value t5923[] = {element(q2_11401, 0.0)}; call(X_11371, undefined, t5923, uint32_t(1)); }), ({ const Value t5924[] = {element(q2_11401, 1.0)}; call(Y_11372, undefined, t5924, uint32_t(1)); }), ({ const Value t5925[] = {element(p_11400, 1.0)}; call(Y_11372, undefined, t5925, uint32_t(1)); })})}; invoke(t5920, NM(2), SITE(3585), t5921, uint32_t(1)); }); });
}
return undefined;
}
// function 37956
Value w415(const Call& c) { (void)c; Value self = c.self;  const Value only2_11373 = c.fn->held_()[0]; const Value was_11505 = c.fn->held_()[1]; const Value own__11506 = c.fn->held_()[2];   
return ({ const Value t6064 = (truthy(({ const Value t6063 = only2_11373; !truthy(t6063) ? t6063 : Value(!equal(self, only2_11373)); })) ? was_11505 : own__11506); ({ const Value t6065[] = {self, argumentsOf(c)}; invoke(t6064, NM(469), SITE(3657), t6065, uint32_t(2)); }); });
}
// metroAt 41672
Value f534(Value a2_12489, Value b_12490, Value k_12491, Value time_12492) { Globals& G = *now_; 
double T6_12493 = 118.0; double u_12494 = Jmod((Jmod(num(add(time_12492, Value((num(k_12491) * 53.0)))), T6_12493) + T6_12493), T6_12493); double dir_12495 = (truthy(k_12491) ? (-1.0) : 1.0); double full_12496 = ({ Value t8008 = get(G.METRO_1280, NM(207), SITE(4908)); (num(t8008) * num(get(G.METRO_1280, NM(556), SITE(4909)))); }); double p_12497 = ({ double t8011 = (num(({ const Value t8009[] = {Value(u_12494), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t8009, uint32_t(3)); })) * 0.5); (t8011 + (num(({ const Value t8010[] = {Value(u_12494), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t8010, uint32_t(3)); })) * 0.5)); }); double way4_12498 = (p_12497 * ((num(b_12490) - num(a2_12489)) + full_12496));
return ((u_12494 > 106.0) ? null : made(SHAPE(73), {Value(dir_12495), Value(((dir_12495 > 0.0) ? (num(add(add(a2_12489, Value(20.0)), Value(way4_12498))) - full_12496) : ((num(b_12490) - 20.0) - way4_12498))), (truthy(k_12491) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 41726
Value w541(const Call& c) { (void)c;   const Value c2_12525 = c.fn->held_()[0]; const Value x_12521 = c.fn->held_()[1]; const Value m3_12523 = c.fn->held_()[2]; const Value y_12522 = c.fn->held_()[3];  const Value t8209 = listOf(c[0]); Value a2_12561 = element(t8209, 0.0); Value b_12562 = element(t8209, 1.0); Value i_12563 = c[1]; 
return ({ const Value t8210 = c2_12525; const Value t8211 = element(t8210, (truthy(i_12563) ? TX(257) : TX(258))); ({ const Value t8212[] = {f538(a2_12561, x_12521, m3_12523), Value(f539(b_12562, y_12522, m3_12523))}; call(t8211, t8210, t8212, uint32_t(2)); }); });
}
// dim15 45364
Value f578(Value q2_12899, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880) { 
return ({ const Value t8979[] = {({ const Value t8980[] = {({ const Value t8981 = K2_12872; ({ const Value t8982[] = {get(o_12876, NM(522), SITE(5491)), ({ const Value t8983 = L5_12880; ({ const Value t8984[] = {q2_12899}; invoke(t8983, NM(193), SITE(5492), t8984, uint32_t(1)); }); })}; invoke(t8981, NM(372), SITE(5493), t8982, uint32_t(2)); }); }), get(L5_12880, NM(104), SITE(5494)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12880, NM(502), SITE(5495)))))))}; call(mixc18_12879, undefined, t8980, uint32_t(3)); })}; call(css12_12878, undefined, t8979, uint32_t(1)); });
}
Value w578(const Call& c) { (void)c; const Value css12_12878 = c.fn->held_()[0]; const Value mixc18_12879 = c.fn->held_()[1]; const Value K2_12872 = c.fn->held_()[2]; const Value o_12876 = c.fn->held_()[3]; const Value L5_12880 = c.fn->held_()[4]; return Value(f578(c[0], css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880)); }
// near14 47614
Value f705(Value id_13607, Box* N8_13170, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
double j_13608 = std::floor((num(id_13607) / num(N8_13170->v))); double i_13609 = (num(id_13607) - (j_13608 * num(N8_13170->v))); Value l_13610 = f699(Value(j_13608), journeys9_13162, JOURNEYS_13156, seed2_13152);
return (((i_13609 < 0.0) || less(Value(i_13609), lengthOf(l_13610, SITE(6342)), 3)) ? null : element(l_13610, i_13609));
}
// function 47626
Value w713(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13629 = c[0]; 
return f693(q2_13629, TX(620), REG_13155);
}
// function 47634
Value w718(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13640 = c[0]; 
return f693(c2_13640, TX(594), REG_13155);
}
// seek 48039
Value f737(Value l_13674, double x_13675) { 
double a2_13676 = 0.0;
while ((({ double t10424 = (a2_13676 + 1.0); less(Value(t10424), lengthOf(l_13674, SITE(6415)), 0); }) && less(get(element(l_13674, (a2_13676 + 1.0)), NM(7), SITE(6416)), Value(x_13675), 2))) {
(a2_13676 = (a2_13676 + 1.0));
}
return element(l_13674, a2_13676);
}
// function 48144
Value w755(const Call& c) { (void)c;     Value R6_13751 = c[0]; 
return ({ const Value t10544 = get(R6_13751, NM(741), SITE(6538)); truthy(t10544) ? t10544 : Value(0.0); });
}
// every 48337
Value f786(Value w_13904, Value X_13905, Value kind3_13906) { Globals& G = *now_; 
Value p_13907 = ({ const Value t10656 = w_13904; ({ const Value t10657[] = {X_13905, Value(12.0)}; invoke(t10656, NM(81), SITE(6617), t10657, uint32_t(2)); }); }); double r4_13908 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_13907, NM(722), SITE(6618))))));
{ const Value t10658 = kind3_13906; int t10659 = -1; if (t10659 < 0 && equal(t10658, TX(623))) t10659 = 0; if (t10659 < 0 && equal(t10658, TX(624))) t10659 = 1; if (t10659 < 0 && equal(t10658, TX(625))) t10659 = 2; if (t10659 < 0 && equal(t10658, TX(126))) t10659 = 3; if (t10659 < 0 && equal(t10658, TX(25))) t10659 = 4; if (t10659 < 0 && equal(t10658, TX(452))) t10659 = 5; if (t10659 < 0 && equal(t10658, TX(626))) t10659 = 6; if (t10659 < 0) t10659 = 7; switch (t10659) {
case 0: {
return Value(((r4_13908 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_13908 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10660(G.TIGHT_1444); t10660.next();) { const Value t10661 = listOf(t10660.now()); Value a2_13909 = element(t10661, 0.0); Value e_13910 = element(t10661, 1.0);
if (less(Value(r4_13908), a2_13909, 2)) {
return e_13910;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_13907, NM(670), SITE(6619)), TX(593)) ? 50.0 : ((r4_13908 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_13908 < 30.0) ? (10.0 / 3.0) : (((r4_13908 < 100.0) || (std::fabs(num(get(p_13907, NM(648), SITE(6620)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_13908 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_13908 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_13908 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// hull4 50171
Value f862(Value p_14448) { 
(void)({ const Value t11449 = p_14448; ({ const Value t11450[] = {Value(function(w863, "", 2, {}, 2))}; invoke(t11449, NM(78), SITE(7239), t11450, uint32_t(1)); }); });

return ({ Arr* t11451 = array(2); spread(t11451, f865(p_14448)); spread(t11451, f865(({ const Value t11453 = ({ Arr* t11452 = array(1); spread(t11452, p_14448); Value{t11452}; }); invoke(t11453, NM(59), SITE(7240), nullptr, uint32_t(0)); }))); Value{t11451}; });
}
// carried2 51110
Value w898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14803 = c[0]; Value o_14804 = c[1]; const Value t12273 = listOf(c[2]); Value k_14805 = element(t12273, 0.0); Value x_14806 = element(t12273, 1.0); Value y_14807 = element(t12273, 2.0); Value i_14808 = c[3]; Value m3_14809 = c[4]; Value w_14810 = c[5]; Value T6_14811 = c[6]; 
Value q2_14812 = element(G.CARS_1682, k_14805); Value col_14813 = ({ Value t12276 = G.LOTS_1692; element(t12276, double(i32(({ Value t12275 = ({ const Value t12274[] = {add(Value((double(i32(num(get(o_14804, NM(80), SITE(7885)))) | i32(0.0)) * 9.0)), i_14808), Value(63.0)}; call(G.hashOf_1672, undefined, t12274, uint32_t(2)); }); (num(t12275) * num(lengthOf(G.LOTS_1692, SITE(7886)))); })) | i32(0.0))); });
(void)({ const Value t12277 = c2_14803; invoke(t12277, NM(35), SITE(7887), nullptr, uint32_t(0)); });
(void)({ const Value t12278 = c2_14803; ({ const Value t12279[] = {x_14806, y_14807}; invoke(t12278, NM(187), SITE(7888), t12279, uint32_t(2)); }); });
Value p_14814 = made(SHAPE(153), {k_14805, i_14808, Value(0.0)});
(void)f873(c2_14803, q2_14812, T6_14811, k_14805);
for (Walk t12280(get(q2_14812, NM(4), SITE(7889))); t12280.next();) { const Value t12281 = listOf(t12280.now()); Value a2_14815 = element(t12281, 0.0); Value r4_14816 = element(t12281, 1.0);
(void)f874(c2_14803, p_14814, q2_14812, a2_14815, r4_14816, m3_14809, w_14810, T6_14811, TX(711), Value(0.0));
}
(void)({ const Value t12283 = ({ const Value t12282[] = {col_14813}; call(T6_14811, undefined, t12282, uint32_t(1)); }); set(c2_14803, NM(27), t12283, SITE(7890)); t12283; });
(void)({ const Value t12284 = c2_14803; ({ const Value t12285[] = {get(q2_14812, NM(129), SITE(7891))}; invoke(t12284, NM(204), SITE(7892), t12285, uint32_t(1)); }); });
(void)({ const Value t12287 = ({ const Value t12286[] = {TX(697)}; call(T6_14811, undefined, t12286, uint32_t(1)); }); set(c2_14803, NM(289), t12287, SITE(7893)); t12287; });
(void)({ const double t12288 = (num(w_14810) * 0.7); set(c2_14803, NM(290), Value(t12288), SITE(7894)); t12288; });
(void)({ const Value t12289 = c2_14803; ({ const Value t12290[] = {get(q2_14812, NM(129), SITE(7895))}; invoke(t12289, NM(291), SITE(7896), t12290, uint32_t(1)); }); });
if (truthy(get(q2_14812, NM(127), SITE(7897)))) {
{
(void)({ const Value t12292 = ({ const Value t12291[] = {TX(712)}; call(T6_14811, undefined, t12291, uint32_t(1)); }); set(c2_14803, NM(27), t12292, SITE(7898)); t12292; });
(void)({ const Value t12293 = c2_14803; ({ const Value t12294[] = {get(q2_14812, NM(127), SITE(7899))}; invoke(t12293, NM(204), SITE(7900), t12294, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14812, NM(268), SITE(7901)))) {
(void)f883(c2_14803, get(q2_14812, NM(268), SITE(7902)), T6_14811, TX(713), w_14810);
}
if (less(m3_14809, Value(8.0), 1)) {
(void)f876(c2_14803, q2_14812, T6_14811, p_14814);
}
(void)({ const Value t12295 = c2_14803; invoke(t12295, NM(40), SITE(7903), nullptr, uint32_t(0)); });
return undefined;
}
// function 51131
Value w900(const Call& c) { (void)c;     Value x2_14831 = c[0]; 
return x2_14831;
}
// drive2 52319
Value f919(Value q2_14982, Value U2_14983, Value ds_14984, Value v_14985, Value len3_14986, Value soft9_14987, Value tightest_14988) { Globals& G = *now_; if (missing(soft9_14987)) soft9_14987 = Value(2.5); if (missing(tightest_14988)) tightest_14988 = ({ const Value t12752[] = {len3_14986}; call(G.tight_1761, undefined, t12752, uint32_t(1)); }); 
double e_14989 = (G.BACK_1760 * num(len3_14986)); double ru_14990 = ({ Value t12754 = get(q2_14982, NM(125), SITE(8287)); (num(t12754) - (e_14989 * num(({ const Value t12753[] = {get(q2_14982, NM(857), SITE(8288))}; call(G.sin2_1736, undefined, t12753, uint32_t(1)); })))); }); double rs_14991 = ({ Value t12756 = get(q2_14982, NM(103), SITE(8289)); (num(t12756) - (e_14989 * num(({ const Value t12755[] = {get(q2_14982, NM(857), SITE(8290))}; call(G.cos2_1737, undefined, t12755, uint32_t(1)); })))); }); Value R6_14992 = (less(v_14985, Value(3.3), 0) ? tightest_14988 : ({ const Value t12757[] = {tightest_14988, Value(((num(v_14985) * num(v_14985)) / num(soft9_14987)))}; call(G.max2_1739, undefined, t12757, uint32_t(2)); })); double E2_14993 = (num(U2_14983) - ru_14990);
Value turn8_14994 = undefined;
if (less(ds_14984, Value(0.0), 1)) {
{
Value ahead3_14996 = ({ const Value t12758[] = {Value(({ double t12761 = (0.8 * num(len3_14986)); (t12761 * num(({ const Value t12759[] = {Value(1.0), Value((num(tightest_14988) / num(({ const Value t12760[] = {len3_14986}; call(G.tight_1761, undefined, t12760, uint32_t(1)); }))))}; call(G.min2_1738, undefined, t12759, uint32_t(2)); }))); })), Value((less(v_14985, Value(4.0), 1) ? (num(v_14985) * 1.1) : 0.0))}; call(G.max2_1739, undefined, t12758, uint32_t(2)); }); double a2_14997 = ({ double t12767 = std::atan2(E2_14993, num(({ const Value t12762[] = {({ const Value t12763[] = {Value(0.2), Value(({ double t12766 = (num(ahead3_14996) * num(ahead3_14996)); (t12766 - Jpow(num(({ const Value t12764[] = {({ const Value t12765[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12765, uint32_t(1)); }), Value((0.9 * num(ahead3_14996)))}; call(G.min2_1738, undefined, t12764, uint32_t(2)); })), 2.0)); }))}; call(G.max2_1739, undefined, t12763, uint32_t(2)); })}; call(G.sqrt2_1741, undefined, t12762, uint32_t(1)); }))); (t12767 - num(get(q2_14982, NM(857), SITE(8291)))); });
(void)(turn8_14994 = ({ const Value t12768[] = {Value(((-num(ds_14984)) / num(R6_14992))), ({ const Value t12769[] = {Value((num(ds_14984) / num(R6_14992))), Value((({ double t12773 = (2.0 * num(({ const Value t12770[] = {Value(a2_14997)}; call(G.sin2_1736, undefined, t12770, uint32_t(1)); }))); (t12773 / num(({ const Value t12771[] = {ahead3_14996, ({ const Value t12772[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12772, uint32_t(1)); })}; call(G.max2_1739, undefined, t12771, uint32_t(2)); }))); }) * num(ds_14984)))}; call(G.min2_1738, undefined, t12769, uint32_t(2)); })}; call(G.max2_1739, undefined, t12768, uint32_t(2)); }));
}
} else {
{
Value most2_14998 = (less(({ const Value t12779[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12779, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12774[] = {Value(0.6), ({ const Value t12775[] = {({ const Value t12776[] = {Value(0.5), Value((1.0 - ({ Value t12778 = ({ const Value t12777[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12777, uint32_t(1)); }); (num(t12778) / (num(R6_14992) * 1.3)); })))}; call(G.max2_1739, undefined, t12776, uint32_t(2)); })}; call(G.acos_1740, undefined, t12775, uint32_t(1)); })}; call(G.min2_1738, undefined, t12774, uint32_t(2)); })); double want_14999 = ((-num(({ const Value t12780[] = {Value(E2_14993)}; call(G.sign_1742, undefined, t12780, uint32_t(1)); }))) * num(most2_14998));
(void)(turn8_14994 = ({ const Value t12781[] = {Value((num(ds_14984) / num(R6_14992))), ({ const Value t12782[] = {Value(((-num(ds_14984)) / num(R6_14992))), Value((want_14999 - num(get(q2_14982, NM(857), SITE(8292)))))}; call(G.min2_1738, undefined, t12782, uint32_t(2)); })}; call(G.max2_1739, undefined, t12781, uint32_t(2)); }));
}
}
(void)({ const Value t12783 = q2_14982; const Value t12785 = get(t12783, NM(857), SITE(8293)); const Value t12786 = add(t12785, turn8_14994); set(t12783, NM(857), t12786, SITE(8294)); t12786; });
bool done2_14995 = (less(({ const Value t12787[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12787, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12788[] = {get(q2_14982, NM(857), SITE(8295))}; call(G.abs_1735, undefined, t12788, uint32_t(1)); }), Value(0.02), 0));
if (done2_14995) {
(void)({ const double t12789 = 0.0; set(q2_14982, NM(857), Value(t12789), SITE(8296)); t12789; });
}
(void)({ const double t12792 = (rs_14991 + ({ Value t12791 = add(ds_14984, Value(e_14989)); (num(t12791) * num(({ const Value t12790[] = {get(q2_14982, NM(857), SITE(8297))}; call(G.cos2_1737, undefined, t12790, uint32_t(1)); }))); })); set(q2_14982, NM(103), Value(t12792), SITE(8298)); t12792; });
(void)({ const Value t12795 = (done2_14995 ? U2_14983 : Value((ru_14990 + ({ Value t12794 = add(ds_14984, Value(e_14989)); (num(t12794) * num(({ const Value t12793[] = {get(q2_14982, NM(857), SITE(8299))}; call(G.sin2_1736, undefined, t12793, uint32_t(1)); }))); })))); set(q2_14982, NM(125), t12795, SITE(8300)); t12795; });
return q2_14982;
}
// function 53053
Value w926(const Call& c) { (void)c;   const Value out10_15060 = c.fn->held_()[0]; const Value o_15059 = c.fn->held_()[1]; const Value mid6_15065 = c.fn->held_()[2]; const double y_15063 = num(c.fn->held_()[3]); const Value g_15061 = c.fn->held_()[4]; const Value w_15064 = c.fn->held_()[5];  Value e_15066 = c[0]; Value n3_15067 = c[1]; 
return ({ const Value t12944 = out10_15060; ({ const Value t12945[] = {made(SHAPE(159), {({ Value t12947 = get(o_15059, NM(103), SITE(8429)); add(t12947, Value(({ Value t12946 = get(o_15059, NM(370), SITE(8430)); (num(t12946) * (num(get(e_15066, NM(81), SITE(8431))) - num(mid6_15065))); }))); }), Value((y_15063 + (truthy(({ const Value t12949 = n3_15067; !truthy(t12949) ? t12949 : g_15061; })) ? ({ Value t12948 = get(g_15061, NM(394), SITE(8432)); (num(t12948) * num(get(o_15059, NM(370), SITE(8433)))); }) : 0.0))), (truthy(g_15061) ? (truthy(n3_15067) ? get(g_15061, NM(864), SITE(8434)) : get(g_15061, NM(857), SITE(8435))) : Value(0.0)), Value((num(get(e_15066, NM(85), SITE(8436))) / 2.0)), w_15064})}; invoke(t12944, NM(2), SITE(8437), t12945, uint32_t(1)); }); });
}
// function 56827
Value w953(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15373 = num(c.fn->held_()[0]); const double n3_15372 = num(c.fn->held_()[1]); const double h4_15374 = num(c.fn->held_()[2]); const double q3_15369 = num(c.fn->held_()[3]); const Value b_15361 = c.fn->held_()[4]; const Value z1_15363 = c.fn->held_()[5]; const Value a2_15360 = c.fn->held_()[6]; const Value z0_15362 = c.fn->held_()[7]; const Value Zn_15371 = c.fn->held_()[8];  Value i_15377 = c[0]; Value j_15378 = c[1]; 
double Z7_15379 = (1.0 / (f3_15373 + (((n3_15372 - f3_15373) * num(add(j_15378, Value(0.5)))) / h4_15374))); double d_15380 = ((({ double t13530 = ((({ Value t13529 = add(i_15377, Value(0.5)); (num(t13529) / G.NX2_1887); }) * 2.0) - 1.0); (t13530 * G.APART3_1884); }) * Z7_15379) * n3_15372);
return Value(({ double t13535 = ({ Value t13533 = ({ const Value t13531[] = {Value(d_15380)}; call(G.wave_1892, undefined, t13531, uint32_t(1)); }); (num(t13533) * f950(d_15380, ({ const Value t13532[] = {Value((Z7_15379 - q3_15369)), b_15361, z1_15363}; call(G.back_1902, undefined, t13532, uint32_t(3)); }), 0.0, a2_15360, b_15361)); }); (t13535 * num((equal(z0_15362, null) ? ({ const Value t13534[] = {Value((Z7_15379 / num(Zn_15371))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13534, uint32_t(3)); }) : Value(1.0)))); }));
}
// band7 62687
Value f1228(Value d0_16876, Value d1_16877, Value f3_16878, Value n3_16852, Value N8_16848, Value S44_16842, Value y02_16850, Value c2_16845, Value F6_16849, Value y12_16851, Value M7_16853, Value ym_16854) { 
if (!truthy(n3_16852)) {
{
(void)f1226(listed({listed({({ const Value t19083 = N8_16848; ({ const Value t19084[] = {get(S44_16842, NM(60), SITE(12104))}; invoke(t19083, NM(481), SITE(12105), t19084, uint32_t(1)); }); }), ({ const Value t19085 = N8_16848; ({ const Value t19086[] = {add(y02_16850, d0_16876)}; invoke(t19085, NM(485), SITE(12106), t19086, uint32_t(1)); }); })}), listed({({ const Value t19087 = N8_16848; ({ const Value t19088[] = {get(S44_16842, NM(129), SITE(12107))}; invoke(t19087, NM(481), SITE(12108), t19088, uint32_t(1)); }); }), ({ const Value t19089 = N8_16848; ({ const Value t19090[] = {add(y02_16850, d0_16876)}; invoke(t19089, NM(485), SITE(12109), t19090, uint32_t(1)); }); })}), listed({({ const Value t19091 = N8_16848; ({ const Value t19092[] = {get(S44_16842, NM(129), SITE(12110))}; invoke(t19091, NM(481), SITE(12111), t19092, uint32_t(1)); }); }), ({ const Value t19093 = N8_16848; ({ const Value t19094[] = {add(y02_16850, d1_16877)}; invoke(t19093, NM(485), SITE(12112), t19094, uint32_t(1)); }); })}), listed({({ const Value t19095 = N8_16848; ({ const Value t19096[] = {get(S44_16842, NM(60), SITE(12113))}; invoke(t19095, NM(481), SITE(12114), t19096, uint32_t(1)); }); }), ({ const Value t19097 = N8_16848; ({ const Value t19098[] = {add(y02_16850, d1_16877)}; invoke(t19097, NM(485), SITE(12115), t19098, uint32_t(1)); }); })})}), f3_16878, c2_16845);
return undefined;
}
}
Value p_16879 = f1223(d0_16876, n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850); Value q3_16880 = f1223(d1_16877, n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850);
(void)f1226(listed({element(p_16879, 1.0), element(p_16879, 2.0), element(p_16879, 3.0), element(p_16879, 4.0), element(q3_16880, 4.0), element(q3_16880, 3.0), element(q3_16880, 2.0), element(q3_16880, 1.0)}), f3_16878, c2_16845);
return undefined;
}
// slab4 62825
Value f1247(Value xa_16991, Value xb_16992, Value za_16993, Value zb_16994, Value q2_16995, Value al_16996, Value X0_16960, Value X1_16961, Value c2_16953, Value PX_16958, Value PY_16959, Value world_16954, Value css12_16955) { if (missing(al_16996)) al_16996 = Value(1.0); 
if ((less(xb_16992, X0_16960, 0) || less(xa_16991, X1_16961, 1))) {
return undefined;
}
(void)({ const Value t19252 = c2_16953; invoke(t19252, NM(119), SITE(12214), nullptr, uint32_t(0)); });
(void)({ const Value t19253 = c2_16953; ({ const Value t19254[] = {({ const Value t19255[] = {xa_16991, za_16993}; call(PX_16958, undefined, t19255, uint32_t(2)); }), ({ const Value t19256[] = {({ const Value t19257 = world_16954; ({ const Value t19258[] = {xa_16991}; invoke(t19257, NM(42), SITE(12215), t19258, uint32_t(1)); }); }), za_16993}; call(PY_16959, undefined, t19256, uint32_t(2)); })}; invoke(t19253, NM(326), SITE(12216), t19254, uint32_t(2)); }); });
(void)({ const Value t19259 = c2_16953; ({ const Value t19260[] = {({ const Value t19261[] = {xb_16992, za_16993}; call(PX_16958, undefined, t19261, uint32_t(2)); }), ({ const Value t19262[] = {({ const Value t19263 = world_16954; ({ const Value t19264[] = {xb_16992}; invoke(t19263, NM(42), SITE(12217), t19264, uint32_t(1)); }); }), za_16993}; call(PY_16959, undefined, t19262, uint32_t(2)); })}; invoke(t19259, NM(276), SITE(12218), t19260, uint32_t(2)); }); });
(void)({ const Value t19265 = c2_16953; ({ const Value t19266[] = {({ const Value t19267[] = {xb_16992, zb_16994}; call(PX_16958, undefined, t19267, uint32_t(2)); }), ({ const Value t19268[] = {({ const Value t19269 = world_16954; ({ const Value t19270[] = {xb_16992}; invoke(t19269, NM(42), SITE(12219), t19270, uint32_t(1)); }); }), zb_16994}; call(PY_16959, undefined, t19268, uint32_t(2)); })}; invoke(t19265, NM(276), SITE(12220), t19266, uint32_t(2)); }); });
(void)({ const Value t19271 = c2_16953; ({ const Value t19272[] = {({ const Value t19273[] = {xa_16991, zb_16994}; call(PX_16958, undefined, t19273, uint32_t(2)); }), ({ const Value t19274[] = {({ const Value t19275 = world_16954; ({ const Value t19276[] = {xa_16991}; invoke(t19275, NM(42), SITE(12221), t19276, uint32_t(1)); }); }), zb_16994}; call(PY_16959, undefined, t19274, uint32_t(2)); })}; invoke(t19271, NM(276), SITE(12222), t19272, uint32_t(2)); }); });
(void)({ const Value t19277 = c2_16953; invoke(t19277, NM(277), SITE(12223), nullptr, uint32_t(0)); });
(void)({ const Value t19279 = ({ const Value t19278[] = {q2_16995, al_16996}; call(css12_16955, undefined, t19278, uint32_t(2)); }); set(c2_16953, NM(27), t19279, SITE(12224)); t19279; });
(void)({ const Value t19280 = c2_16953; invoke(t19280, NM(204), SITE(12225), nullptr, uint32_t(0)); });
return undefined;
}
Value w1247(const Call& c) { (void)c; const Value X0_16960 = c.fn->held_()[0]; const Value X1_16961 = c.fn->held_()[1]; const Value c2_16953 = c.fn->held_()[2]; const Value PX_16958 = c.fn->held_()[3]; const Value PY_16959 = c.fn->held_()[4]; const Value world_16954 = c.fn->held_()[5]; const Value css12_16955 = c.fn->held_()[6]; return Value(f1247(c[0], c[1], c[2], c[3], c[4], c[5], X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955)); }
// function 62974
Value w1275(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value K2_17104 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value box11_17118 = c.fn->held_()[4]; const Value look7_17119 = c.fn->held_()[5]; const Value own9_17120 = c.fn->held_()[6]; const Value B14_17134 = c.fn->held_()[7];   
Value S44_17135 = ({ Value t19494 = G.SLABS_1177; element(t19494, ({ const Value t19493[] = {get(get(world_17109, NM(104), SITE(12374)), NM(80), SITE(12375)), i_17105}; call(G.kindOf2_1242, undefined, t19493, uint32_t(2)); })); });
if (truthy(S44_17135)) { (void)f1222(K2_17104, i_17105, S44_17135, T6_17122, box11_17118);
 } else { (void)({ const Value t19496 = ({ const Value t19495 = get(look7_17119, NM(491), SITE(12376)); truthy(t19495) ? t19495 : get(own9_17120, NM(491), SITE(12377)); }); ({ const Value t19497[] = {K2_17104, i_17105, B14_17134, T6_17122, box11_17118}; call(t19496, undefined, t19497, uint32_t(5)); }); });
 }
return undefined;
}
// filler 63548
Value f1280(Value K2_17173, Value i_17174, Value me_17175, Value s2_17176, Value len3_17177, Value ahead3_17178) { Globals& G = *now_; if (missing(ahead3_17178)) ahead3_17178 = Value(false); 
if ((!truthy(me_17175) || (!equal(get(me_17175, NM(754), SITE(12476)), TX(490)) && !truthy(({ const bool t19643 = equal(get(me_17175, NM(754), SITE(12477)), TX(1108)); !t19643 ? Value(t19643) : get(me_17175, NM(450), SITE(12478)); }))))) {
return null;
}
const Value t19644 = K2_17173; needObject(t19644); Value c2_17179 = get(t19644, NM(186), SITE(12479)); Value z_17180 = ({ const Value t19645[] = {({ const Value t19646 = get(me_17175, NM(442), SITE(12480)); !t19646.none() ? t19646 : get(G.STOP_1423, NM(442), SITE(12481)); })}; call(G.nozzle_1749, undefined, t19645, uint32_t(1)); }); Value car3_17181 = add(z_17180, Value((less(z_17180, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19648 = listOf(({ const Value t19647[] = {len3_17177}; call(G.capOf_2127, undefined, t19647, uint32_t(1)); })); Value x_17182 = element(t19648, 0.0); Value near14_17183 = element(t19648, 1.0); double px3_17184 = ({ Value t19650 = ({ const Value t19649[] = {i_17174, get(me_17175, NM(1107), SITE(12482))}; call(G.dockAt_1429, undefined, t19649, uint32_t(2)); }); (num(t19650) - num(get(i_17174, NM(103), SITE(12483)))); });
return listed({z_17180, Value(function(w1281, "", 0, {K2_17173, z_17180, i_17174, s2_17176, x_17182, Value(px3_17184), ahead3_17178, car3_17181, near14_17183, c2_17179, me_17175}, 2))});
}
// function 65176
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17486 = c.fn->held_()[0]; Value S44_17852 = c[0]; 
Value a2_17853 = ({ const Value t22668 = S44_17852; ({ const Value t22669[] = {({ const Value t22670 = S44_17852; ({ const Value t22671[] = {TX(1130), ({ Obj* t22672 = object(2); copyInto(t22672, CREW_17486); t22672->put(NM(906), ({ 0.0; undefined; })); Value{t22672}; })}; invoke(t22670, NM(425), SITE(14423), t22671, uint32_t(2)); }); }), TX(13)}; invoke(t22668, NM(1138), SITE(14424), t22669, uint32_t(2)); }); }); Value b_17854 = ({ const Value t22673 = S44_17852; ({ const Value t22674[] = {({ const Value t22675 = S44_17852; ({ const Value t22676[] = {TX(1130), ({ Obj* t22677 = object(3); copyInto(t22677, CREW_17486); t22677->put(NM(906), ({ 0.0; undefined; })); t22677->put(NM(297), Value(0.0)); Value{t22677}; })}; invoke(t22675, NM(425), SITE(14425), t22676, uint32_t(2)); }); }), TX(13)}; invoke(t22673, NM(1138), SITE(14426), t22674, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17852; ({ const Value t22679[] = {({ const Value t22680 = a2_17853; ({ const Value t22681[] = {add(get(S44_17852, NM(7), SITE(14427)), Value(0.6)), get(S44_17852, NM(522), SITE(14428)), made(SHAPE(282), {Value(true)})}; invoke(t22680, NM(1136), SITE(14429), t22681, uint32_t(3)); }); }), ({ const Value t22682 = b_17854; ({ const Value t22683[] = {Value((num(get(S44_17852, NM(7), SITE(14430))) - 0.6)), get(S44_17852, NM(522), SITE(14431)), made(SHAPE(282), {Value(true)})}; invoke(t22682, NM(1136), SITE(14432), t22683, uint32_t(3)); }); })}; invoke(t22678, NM(292), SITE(14433), t22679, uint32_t(2)); }); })});
(void)({ const double t22685 = ({ const double t22684 = 1.0; set(b_17854, NM(370), Value(t22684), SITE(14434)); t22684; }); set(a2_17853, NM(370), Value(t22685), SITE(14435)); t22685; });
(void)(co_await Each{({ const Value t22686 = S44_17852; ({ const Value t22687[] = {({ const Value t22688 = a2_17853; ({ const Value t22689[] = {TX(1417), Value(3.0)}; invoke(t22688, NM(1140), SITE(14436), t22689, uint32_t(2)); }); }), ({ const Value t22690 = b_17854; ({ const Value t22691[] = {TX(1368), Value(3.4)}; invoke(t22690, NM(1140), SITE(14437), t22691, uint32_t(2)); }); })}; invoke(t22686, NM(292), SITE(14438), t22687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22692 = S44_17852; ({ const Value t22693[] = {({ const Value t22694 = a2_17853; ({ const Value t22695[] = {TX(1368), Value(3.4)}; invoke(t22694, NM(1140), SITE(14439), t22695, uint32_t(2)); }); }), ({ const Value t22696 = b_17854; ({ const Value t22697[] = {TX(1368), Value(3.4)}; invoke(t22696, NM(1140), SITE(14440), t22697, uint32_t(2)); }); })}; invoke(t22692, NM(292), SITE(14441), t22693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22698 = a2_17853; ({ const Value t22699[] = {TX(637), Value(1.5)}; invoke(t22698, NM(1140), SITE(14442), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = S44_17852; ({ const Value t22701[] = {({ const Value t22702 = a2_17853; ({ const Value t22703[] = {TX(78)}; invoke(t22702, NM(143), SITE(14443), t22703, uint32_t(1)); }); }), ({ const Value t22704 = b_17854; ({ const Value t22705[] = {TX(78)}; invoke(t22704, NM(143), SITE(14444), t22705, uint32_t(1)); }); })}; invoke(t22700, NM(292), SITE(14445), t22701, uint32_t(2)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65449
Value w1564(const Call& c) { (void)c;     Value b_17948 = c[0]; 
return ({ const Value t23352 = b_17948; ({ const Value t23353[] = {Value(1.0)}; invoke(t23352, NM(143), SITE(14826), t23353, uint32_t(1)); }); });
}
// function 65758
Value w1594(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18037 = c[0]; 
return Value(({ const double t24040 = (truthy(({ const Value t24038 = S44_18028; ({ const Value t24039[] = {Value(0.8)}; invoke(t24038, NM(124), SITE(15316), t24039, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_18037, NM(1006), Value(t24040), SITE(15317)); t24040; }));
}
// function 65906
static Sleeper g1619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18078 = c[0]; 
Value v_18079 = (co_await Each{({ const Value t24289 = S44_18078; ({ const Value t24290[] = {made(SHAPE(319), {TX(1565)})}; invoke(t24289, NM(1146), SITE(15493), t24290, uint32_t(1)); }); })});
if (!truthy(v_18079)) {
co_return undefined;
}
Value a2_18080 = ({ const Value t24291 = v_18079; ({ const Value t24292[] = {TX(1135)}; invoke(t24291, NM(143), SITE(15494), t24292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24293 = a2_18080; ({ const Value t24294[] = {add(get(v_18079, NM(158), SITE(15495)), Value(0.5)), get(v_18079, NM(271), SITE(15496))}; invoke(t24293, NM(1136), SITE(15497), t24294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24295 = a2_18080; ({ const Value t24296[] = {TX(490), Value(12.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t24295, NM(1140), SITE(15498), t24296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24297 = a2_18080; ({ const Value t24298[] = {({ const Value t24299[] = {S44_18078}; call(G.door_2159, undefined, t24299, uint32_t(1)); }), get(G.Z_2175, NM(568), SITE(15499))}; invoke(t24297, NM(1136), SITE(15500), t24298, uint32_t(2)); }); })});
(void)({ const Value t24300 = S44_18078; ({ const Value t24301[] = {TX(1593), Value((-20.0)), a2_18080}; invoke(t24300, NM(1122), SITE(15501), t24301, uint32_t(3)); }); });
Value buy2_18081 = ({ const Value t24302 = S44_18078; ({ const Value t24303[] = {({ const Value t24304 = a2_18080; ({ const Value t24305[] = {Value(60.0)}; invoke(t24304, NM(606), SITE(15502), t24305, uint32_t(1)); }); })}; invoke(t24302, NM(453), SITE(15503), t24303, uint32_t(1)); }); });
Value t_18082 = ({ const Value t24306 = S44_18078; ({ const Value t24307[] = {({ Obj* t24308 = object(4); copyInto(t24308, ({ const Value t24309 = S44_18078; ({ const Value t24310[] = {TX(1594)}; invoke(t24309, NM(425), SITE(15504), t24310, uint32_t(1)); }); })); t24308->put(NM(912), Value(0.0)); t24308->put(NM(297), Value(1.0)); t24308->put(NM(597), TX(1600)); Value{t24308}; }), TX(13)}; invoke(t24306, NM(1138), SITE(15505), t24307, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24311 = t_18082; ({ const Value t24312[] = {Value((num(get(v_18079, NM(158), SITE(15506))) - 1.4)), get(v_18079, NM(271), SITE(15507)), made(SHAPE(271), {Value(1.0)})}; invoke(t24311, NM(1136), SITE(15508), t24312, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24313 = t_18082; ({ const Value t24314[] = {TX(637), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24313, NM(1140), SITE(15509), t24314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24315 = t_18082; ({ const Value t24316[] = {TX(117), Value(1.4), made(SHAPE(273), {Value(1.0)})}; invoke(t24315, NM(1140), SITE(15510), t24316, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24317 = v_18079; ({ const Value t24318[] = {t_18082}; invoke(t24317, NM(1147), SITE(15511), t24318, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24319 = S44_18078; ({ const Value t24320[] = {Value(0.6)}; invoke(t24319, NM(859), SITE(15512), t24320, uint32_t(1)); }); })});
(void)({ const Value t24321 = v_18079; invoke(t24321, NM(1148), SITE(15513), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24322 = S44_18078; ({ const Value t24323[] = {Value(1.1)}; invoke(t24322, NM(859), SITE(15514), t24323, uint32_t(1)); }); })});
(void)({ const Value t24324 = S44_18078; ({ const Value t24325[] = {TX(1601), Value((-12.0)), v_18079}; invoke(t24324, NM(1122), SITE(15515), t24325, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24326 = S44_18078; ({ const Value t24327[] = {Value(1.0)}; invoke(t24326, NM(859), SITE(15516), t24327, uint32_t(1)); }); })});
(void)({ const Value t24328 = v_18079; invoke(t24328, NM(1170), SITE(15517), nullptr, uint32_t(0)); });
(void)({ const bool t24329 = true; set(buy2_18081, NM(862), Value(t24329), SITE(15518)); t24329; });
Value LR_18083 = get(get(S44_18078, NM(1093), SITE(15519)), NM(647), SITE(15520));
if (truthy(LR_18083)) {
(void)({ const Value t24332 = ({ const Value t24330 = get(LR_18083, NM(779), SITE(15521)); ({ const Value t24331[] = {Value(function(w1620, "", 1, {a2_18080}, 2))}; invoke(t24330, NM(70), SITE(15522), t24331, uint32_t(1)); }); }); set(LR_18083, NM(779), t24332, SITE(15523)); t24332; });
}
(void)({ const bool t24333 = false; set(a2_18080, NM(1167), Value(t24333), SITE(15524)); t24333; });
(void)({ const Value t24334 = ({ 0.0; undefined; }); set(a2_18080, NM(84), t24334, SITE(15525)); t24334; });
(void)({ const double t24335 = 0.0; set(a2_18080, NM(788), Value(t24335), SITE(15526)); t24335; });
if (!truthy(get(a2_18080, NM(638), SITE(15527)))) {
{
(void)({ const Value t24337 = ({ const Value t24336[] = {S44_18078}; call(G.door_2159, undefined, t24336, uint32_t(1)); }); set(a2_18080, NM(7), t24337, SITE(15528)); t24337; });
(void)({ const Value t24338 = get(G.Z_2175, NM(784), SITE(15529)); set(a2_18080, NM(522), t24338, SITE(15530)); t24338; });
}
}
(void)({ const Value t24339 = S44_18078; ({ const Value t24340[] = {TX(1510), Value((-8.0)), a2_18080}; invoke(t24339, NM(1122), SITE(15531), t24340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24341 = a2_18080; ({ const Value t24342[] = {add(({ const Value t24343[] = {S44_18078}; call(G.door_2159, undefined, t24343, uint32_t(1)); }), Value(5.0)), get(G.Z_2175, NM(784), SITE(15532)), made(SHAPE(282), {Value(true)})}; invoke(t24341, NM(1136), SITE(15533), t24342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24344 = a2_18080; ({ const Value t24345[] = {TX(1386), Value(2.5)}; invoke(t24344, NM(1140), SITE(15534), t24345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24346 = a2_18080; ({ const Value t24347[] = {TX(1383), Value(2.4)}; invoke(t24346, NM(1140), SITE(15535), t24347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24348 = a2_18080; ({ const Value t24349[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t24348, NM(1140), SITE(15536), t24349, uint32_t(3)); }); })});
Value c2_18084 = ({ const Value t24354 = ({ const Value t24350 = S44_18078; ({ const Value t24351[] = {Value(0.7)}; invoke(t24350, NM(124), SITE(15537), t24351, uint32_t(1)); }); }); !truthy(t24354) ? t24354 : (co_await Each{({ const Value t24352[] = {S44_18078, Value((num(({ const Value t24353[] = {S44_18078}; call(G.door_2159, undefined, t24353, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7543, undefined, t24352, uint32_t(3)); })}); });
if (truthy(c2_18084)) {
{
Value p_18086 = ({ const Value t24355 = c2_18084; ({ const Value t24356[] = {({ const Value t24357 = S44_18078; invoke(t24357, NM(1168), SITE(15538), nullptr, uint32_t(0)); })}; invoke(t24355, NM(143), SITE(15539), t24356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24358 = S44_18078; ({ const Value t24359[] = {({ const Value t24360 = p_18086; ({ const Value t24361[] = {Value((num(get(a2_18080, NM(7), SITE(15540))) - 0.9)), get(G.Z_2175, NM(784), SITE(15541)), made(SHAPE(282), {Value(true)})}; invoke(t24360, NM(1136), SITE(15542), t24361, uint32_t(3)); }); }), ({ const Value t24362 = a2_18080; ({ const Value t24363[] = {TX(1213), Value(3.0)}; invoke(t24362, NM(1140), SITE(15543), t24363, uint32_t(2)); }); })}; invoke(t24358, NM(292), SITE(15544), t24359, uint32_t(2)); }); })});
(void)({ const double t24364 = (-1.0); set(a2_18080, NM(370), Value(t24364), SITE(15545)); t24364; });
(void)(co_await Each{({ const Value t24365 = S44_18078; ({ const Value t24366[] = {({ const Value t24367 = p_18086; ({ const Value t24368[] = {TX(1380), Value(6.0), made(SHAPE(299), {TX(1143), Value(1.0)})}; invoke(t24367, NM(1140), SITE(15546), t24368, uint32_t(3)); }); }), ({ const Value t24369 = a2_18080; ({ const Value t24370[] = {TX(1383), Value(6.0)}; invoke(t24369, NM(1140), SITE(15547), t24370, uint32_t(2)); }); })}; invoke(t24365, NM(292), SITE(15548), t24366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24371 = a2_18080; ({ const Value t24372[] = {TX(929), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24371, NM(1140), SITE(15549), t24372, uint32_t(3)); }); })});
(void)({ const Value t24373 = S44_18078; ({ const Value t24374[] = {({ const Value t24375 = Value(function(w1621, "", 0, {a2_18080, c2_18084}, 0)); call(t24375, undefined, nullptr, uint32_t(0)); })}; invoke(t24373, NM(453), SITE(15550), t24374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24376 = c2_18084; ({ const Value t24377[] = {p_18086}; invoke(t24376, NM(1147), SITE(15551), t24377, uint32_t(1)); }); })});
(void)({ const Value t24378 = c2_18084; invoke(t24378, NM(1148), SITE(15552), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24379 = S44_18078; ({ const Value t24380[] = {Value(2.0)}; invoke(t24379, NM(859), SITE(15553), t24380, uint32_t(1)); }); })});
(void)({ const Value t24381 = S44_18078; ({ const Value t24382[] = {TX(1189), Value((-10.0)), c2_18084}; invoke(t24381, NM(1122), SITE(15554), t24382, uint32_t(3)); }); });
(void)({ const Value t24383 = c2_18084; invoke(t24383, NM(1170), SITE(15555), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24384 = a2_18080; ({ const Value t24385[] = {Value(1.0)}; invoke(t24384, NM(143), SITE(15556), t24385, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66128
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18116 = c[0]; 
Value v_18117 = (co_await Each{({ const Value t24764 = S44_18116; ({ const Value t24765[] = {made(SHAPE(330), {TX(1391), Value((num(({ const Value t24766[] = {S44_18116}; call(G.door_2159, undefined, t24766, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24764, NM(1146), SITE(15811), t24765, uint32_t(1)); }); })});
if (!truthy(v_18117)) {
co_return undefined;
}
Value l_18118 = listed({({ const Value t24767 = v_18117; ({ const Value t24768[] = {TX(1372)}; invoke(t24767, NM(143), SITE(15812), t24768, uint32_t(1)); }); }), ({ const Value t24769 = v_18117; ({ const Value t24770[] = {TX(1372), Value(0.7)}; invoke(t24769, NM(143), SITE(15813), t24770, uint32_t(2)); }); })});
(void)({ const Value t24771 = l_18118; ({ const Value t24772[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t24771, NM(21), SITE(15814), t24772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24773 = S44_18116; ({ const Value t24774[] = {({ const Value t24775 = element(l_18118, 0.0); ({ const Value t24776[] = {add(get(v_18117, NM(149), SITE(15815)), Value(1.0)), get(v_18117, NM(271), SITE(15816)), made(SHAPE(282), {Value(true)})}; invoke(t24775, NM(1136), SITE(15817), t24776, uint32_t(3)); }); }), ({ const Value t24777 = element(l_18118, 1.0); ({ const Value t24778[] = {Value((num(get(v_18117, NM(158), SITE(15818))) - 1.0)), get(v_18117, NM(271), SITE(15819)), made(SHAPE(282), {Value(true)})}; invoke(t24777, NM(1136), SITE(15820), t24778, uint32_t(3)); }); })}; invoke(t24773, NM(292), SITE(15821), t24774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24779 = S44_18116; ({ const Value t24780[] = {({ const Value t24781 = element(l_18118, 0.0); ({ const Value t24782[] = {TX(1418), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1418)})}; invoke(t24781, NM(1140), SITE(15822), t24782, uint32_t(3)); }); }), ({ const Value t24783 = element(l_18118, 1.0); ({ const Value t24784[] = {TX(1187), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t24783, NM(1140), SITE(15823), t24784, uint32_t(3)); }); })}; invoke(t24779, NM(292), SITE(15824), t24780, uint32_t(2)); }); })});
(void)({ Value t24786 = element(l_18118, 0.0); ({ const Value t24785 = ({ 0.0; undefined; }); set(t24786, NM(84), t24785, SITE(15825)); t24785; }); });
Value s2_18119 = ({ const Value t24787 = S44_18116; ({ const Value t24788[] = {TX(1372), TX(9)}; invoke(t24787, NM(1138), SITE(15826), t24788, uint32_t(2)); }); });
(void)({ const Value t24789 = TX(568); set(s2_18119, NM(84), t24789, SITE(15827)); t24789; });
(void)(co_await Each{({ const Value t24790 = s2_18119; ({ const Value t24791[] = {add(get(v_18117, NM(149), SITE(15828)), Value(2.0)), get(v_18117, NM(271), SITE(15829))}; invoke(t24790, NM(1136), SITE(15830), t24791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24792 = S44_18116; ({ const Value t24793[] = {({ const Value t24794 = element(l_18118, 0.0); ({ const Value t24795[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24794, NM(1140), SITE(15831), t24795, uint32_t(3)); }); }), ({ const Value t24796 = s2_18119; ({ const Value t24797[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24796, NM(1140), SITE(15832), t24797, uint32_t(3)); }); })}; invoke(t24792, NM(292), SITE(15833), t24793, uint32_t(2)); }); })});
(void)({ const Value t24798 = TX(568); set(s2_18119, NM(84), t24798, SITE(15834)); t24798; });
(void)({ const Value t24799 = S44_18116; ({ const Value t24800[] = {({ const Value t24801 = s2_18119; ({ const Value t24802[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t24801, NM(143), SITE(15835), t24802, uint32_t(2)); }); })}; invoke(t24799, NM(453), SITE(15836), t24800, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24803 = S44_18116; ({ const Value t24804[] = {({ const Value t24805 = v_18117; ({ const Value t24806[] = {element(l_18118, 0.0)}; invoke(t24805, NM(1147), SITE(15837), t24806, uint32_t(1)); }); }), ({ const Value t24807 = v_18117; ({ const Value t24808[] = {element(l_18118, 1.0), Value(0.6)}; invoke(t24807, NM(1147), SITE(15838), t24808, uint32_t(2)); }); })}; invoke(t24803, NM(292), SITE(15839), t24804, uint32_t(2)); }); })});
(void)({ const Value t24809 = v_18117; invoke(t24809, NM(1148), SITE(15840), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24810 = S44_18116; ({ const Value t24811[] = {Value(0.8)}; invoke(t24810, NM(859), SITE(15841), t24811, uint32_t(1)); }); })});
(void)({ const Value t24812 = v_18117; invoke(t24812, NM(1170), SITE(15842), nullptr, uint32_t(0)); });
Value c2_18120 = (co_await Each{({ const Value t24813[] = {S44_18116, Value((num(({ const Value t24814[] = {S44_18116}; call(G.door_2159, undefined, t24814, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7543, undefined, t24813, uint32_t(3)); })});
if (truthy(c2_18120)) {
{
Value p_18122 = ({ const Value t24815 = c2_18120; ({ const Value t24816[] = {({ const Value t24817 = S44_18116; invoke(t24817, NM(1168), SITE(15843), nullptr, uint32_t(0)); })}; invoke(t24815, NM(143), SITE(15844), t24816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24818 = p_18122; ({ const Value t24819[] = {add(get(c2_18120, NM(149), SITE(15845)), Value(1.2)), get(c2_18120, NM(271), SITE(15846))}; invoke(t24818, NM(1136), SITE(15847), t24819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24820 = p_18122; ({ const Value t24821[] = {TX(1418), Value(3.0), made(SHAPE(182), {TX(1418)})}; invoke(t24820, NM(1140), SITE(15848), t24821, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24822 = p_18122; ({ const Value t24823[] = {TX(1241), Value(2.0)}; invoke(t24822, NM(1140), SITE(15849), t24823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24824 = p_18122; ({ const Value t24825[] = {Value(9.0)}; invoke(t24824, NM(606), SITE(15850), t24825, uint32_t(1)); }); })});
(void)({ const Value t24826 = TX(1078); set(p_18122, NM(84), t24826, SITE(15851)); t24826; });
(void)(co_await Each{({ const Value t24827 = p_18122; ({ const Value t24828[] = {TX(1125), Value(7.0), made(SHAPE(182), {TX(1078)})}; invoke(t24827, NM(1140), SITE(15852), t24828, uint32_t(3)); }); })});
(void)({ const Value t24829 = ({ 0.0; undefined; }); set(p_18122, NM(84), t24829, SITE(15853)); t24829; });
(void)(co_await Each{({ const Value t24830 = c2_18120; ({ const Value t24831[] = {p_18122}; invoke(t24830, NM(1147), SITE(15854), t24831, uint32_t(1)); }); })});
(void)({ const Value t24832 = c2_18120; invoke(t24832, NM(1148), SITE(15855), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24833 = S44_18116; ({ const Value t24834[] = {Value(1.4)}; invoke(t24833, NM(859), SITE(15856), t24834, uint32_t(1)); }); })});
(void)({ const Value t24835 = c2_18120; invoke(t24835, NM(1149), SITE(15857), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66244
static Sleeper g1642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18145 = c.fn->held_()[0]; const Value S44_18133 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25031 = b_18145; ({ const Value t25032[] = {Value((num(element(get(S44_18133, NM(545), SITE(16010)), 0.0)) - 3.0)), get(b_18145, NM(522), SITE(16011)), made(SHAPE(271), {Value(4.0)})}; invoke(t25031, NM(1136), SITE(16012), t25032, uint32_t(3)); }); })});
(void)({ const bool t25033 = true; set(b_18145, NM(1144), Value(t25033), SITE(16013)); t25033; });
co_return undefined;
}
Value w1642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66806
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18301 = c[0]; 
Value a2_18302 = ({ const Value t26060 = S44_18301; ({ const Value t26061[] = {TX(1135), ({ const Value t26062 = S44_18301; ({ const Value t26063[] = {TX(13), TX(9)}; invoke(t26062, NM(1137), SITE(16686), t26063, uint32_t(2)); }); })}; invoke(t26060, NM(1138), SITE(16687), t26061, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26064 = a2_18302; ({ const Value t26065[] = {({ Value t26068 = get(G.WC_2131, NM(1083), SITE(16688)); add(t26068, Value((num(({ const Value t26066 = S44_18301; ({ const Value t26067[] = {Value((-1.0)), Value(1.0)}; invoke(t26066, NM(1137), SITE(16689), t26067, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2175, NM(568), SITE(16690)), made(SHAPE(282), {({ const Value t26069 = S44_18301; ({ const Value t26070[] = {Value(0.4)}; invoke(t26069, NM(124), SITE(16691), t26070, uint32_t(1)); }); })})}; invoke(t26064, NM(1136), SITE(16692), t26065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26071[] = {S44_18301, a2_18302}; call(G.toilet_7549, undefined, t26071, uint32_t(2)); })});
if (truthy(({ const Value t26072 = S44_18301; ({ const Value t26073[] = {Value(0.4)}; invoke(t26072, NM(124), SITE(16693), t26073, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26074 = a2_18302; ({ const Value t26075[] = {TX(1182), Value(3.0)}; invoke(t26074, NM(1140), SITE(16694), t26075, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26076 = a2_18302; invoke(t26076, NM(143), SITE(16695), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66916
static Sleeper g1730(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18349 = c[0]; 
Value a2_18350 = ({ const Value t26356 = S44_18349; ({ const Value t26357[] = {TX(1169), TX(13)}; invoke(t26356, NM(1138), SITE(16861), t26357, uint32_t(2)); }); }); Value b_18351 = ({ const Value t26358 = S44_18349; ({ const Value t26359[] = {({ const Value t26360 = S44_18349; ({ const Value t26361[] = {TX(1169), TX(1123)}; invoke(t26360, NM(1137), SITE(16862), t26361, uint32_t(2)); }); }), TX(9)}; invoke(t26358, NM(1138), SITE(16863), t26359, uint32_t(2)); }); }); Value d_18352 = (truthy(({ const Value t26365 = S44_18349; ({ const Value t26366[] = {Value(0.5)}; invoke(t26365, NM(124), SITE(16865), t26366, uint32_t(1)); }); })) ? ({ const Value t26362 = S44_18349; ({ const Value t26363[] = {({ const Value t26364[] = {S44_18349}; call(G.breed_2178, undefined, t26364, uint32_t(1)); }), a2_18350}; invoke(t26362, NM(1139), SITE(16864), t26363, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26367 = S44_18349; ({ const Value t26368[] = {({ const Value t26369 = a2_18350; ({ const Value t26370[] = {Value((num(get(S44_18349, NM(7), SITE(16866))) - 3.4)), get(S44_18349, NM(522), SITE(16867))}; invoke(t26369, NM(1136), SITE(16868), t26370, uint32_t(2)); }); }), ({ const Value t26371 = b_18351; ({ const Value t26372[] = {add(get(S44_18349, NM(7), SITE(16869)), Value(3.4)), get(S44_18349, NM(522), SITE(16870))}; invoke(t26371, NM(1136), SITE(16871), t26372, uint32_t(2)); }); })}; invoke(t26367, NM(292), SITE(16872), t26368, uint32_t(2)); }); })});
(void)({ const double t26373 = 1.0; set(a2_18350, NM(370), Value(t26373), SITE(16873)); t26373; });
(void)({ const double t26374 = (-1.0); set(b_18351, NM(370), Value(t26374), SITE(16874)); t26374; });
Value f3_18353 = ({ const Value t26375 = S44_18349; ({ const Value t26376[] = {TX(1675), add(get(a2_18350, NM(7), SITE(16875)), Value(0.4)), Value((num(get(S44_18349, NM(522), SITE(16876))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26375, NM(411), SITE(16877), t26376, uint32_t(4)); }); });
if (truthy(d_18352)) {
(void)({ const bool t26377 = true; set(d_18352, NM(1141), Value(t26377), SITE(16878)); t26377; });
}
{ double i_18354 = 0.0;
for (; ({ double t26381 = i_18354; less(Value(t26381), ({ const Value t26379 = S44_18349; ({ const Value t26380[] = {Value(5.0), Value(7.0)}; invoke(t26379, NM(1137), SITE(16879), t26380, uint32_t(2)); }); }), 0); }); (i_18354 = (i_18354 + 1.0))) {
{
const Value t26382 = listOf((truthy(double(i32(i_18354) & i32(1.0))) ? listed({b_18351, a2_18350}) : listed({a2_18350, b_18351}))); Value p_18355 = element(t26382, 0.0); Value q2_18356 = element(t26382, 1.0); Value from4_18357 = ({ Value t26383 = get(p_18355, NM(7), SITE(16880)); add(t26383, Value((num(get(p_18355, NM(370), SITE(16881))) * 0.4))); }); Value to2_18358 = ({ Value t26384 = get(q2_18356, NM(7), SITE(16882)); add(t26384, Value((num(get(q2_18356, NM(370), SITE(16883))) * 0.4))); });
(void)({ const Value t26385 = S44_18349; ({ const Value t26386[] = {({ const Value t26387 = p_18355; ({ const Value t26388[] = {TX(1394), Value(1.3)}; invoke(t26387, NM(1140), SITE(16884), t26388, uint32_t(2)); }); })}; invoke(t26385, NM(453), SITE(16885), t26386, uint32_t(1)); }); });
(void)({ const Value t26389 = TX(1490); set(q2_18356, NM(361), t26389, SITE(16886)); t26389; });
(void)(co_await Each{({ const Value t26390 = S44_18349; ({ const Value t26391[] = {Value(1.0)}; invoke(t26390, NM(859), SITE(16887), t26391, uint32_t(1)); }); })});
double u_18359 = 0.0;
while ((u_18359 < 1.0)) {
{
(void)(u_18359 = Jmin(1.0, ({ double t26392 = u_18359; (t26392 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26394 = add(from4_18357, Value(({ double t26393 = (num(to2_18358) - num(from4_18357)); (t26393 * u_18359); }))); set(f3_18353, NM(7), t26394, SITE(16888)); t26394; });
(void)({ const double t26396 = (1.1 + (({ double t26395 = (1.5 * u_18359); (t26395 * (1.0 - u_18359)); }) * 2.0)); set(f3_18353, NM(145), Value(t26396), SITE(16889)); t26396; });
}
}
(void)({ const Value t26397 = TX(509); set(q2_18356, NM(361), t26397, SITE(16890)); t26397; });
if (truthy(d_18352)) {
{
(void)({ const Value t26398 = S44_18349; ({ const Value t26399[] = {({ const Value t26400 = d_18352; ({ const Value t26401[] = {Value((num(to2_18358) - (num(get(q2_18356, NM(370), SITE(16891))) * (-0.6)))), Value((num(get(S44_18349, NM(522), SITE(16892))) - 0.1)), made(SHAPE(271), {Value(4.0)})}; invoke(t26400, NM(1136), SITE(16893), t26401, uint32_t(3)); }); })}; invoke(t26398, NM(453), SITE(16894), t26399, uint32_t(1)); }); });
if (truthy(({ const Value t26402 = S44_18349; ({ const Value t26403[] = {Value(0.6)}; invoke(t26402, NM(124), SITE(16895), t26403, uint32_t(1)); }); }))) {
(void)({ const Value t26404[] = {S44_18349, d_18352, Value((-18.0))}; call(G.bark_2179, undefined, t26404, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26405 = S44_18349; ({ const Value t26406[] = {Value(0.6)}; invoke(t26405, NM(859), SITE(16896), t26406, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26407 = true; set(f3_18353, NM(1144), Value(t26407), SITE(16897)); t26407; });
if (truthy(d_18352)) {
(void)({ const bool t26408 = false; set(d_18352, NM(1141), Value(t26408), SITE(16898)); t26408; });
}
(void)(co_await Each{({ const Value t26409 = S44_18349; ({ const Value t26410[] = {({ const Value t26411 = a2_18350; ({ const Value t26412[] = {Value((-1.0))}; invoke(t26411, NM(143), SITE(16899), t26412, uint32_t(1)); }); }), ({ const Value t26413 = b_18351; ({ const Value t26414[] = {Value(1.0)}; invoke(t26413, NM(143), SITE(16900), t26414, uint32_t(1)); }); })}; invoke(t26409, NM(292), SITE(16901), t26410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67813
static Sleeper g1823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18644 = c[0]; Value a2_18645 = c[1]; Value secs2_18646 = c[2]; 
if (equal(({ Value t28228; t28228 = ({ const Value t28230 = ({ const Value t28229 = get(S44_18644, NM(1093), SITE(18088)); if (t28229.none()) goto L28227; get(t28229, NM(219), SITE(18089)); }); if (t28230.none()) goto L28227; get(t28230, NM(104), SITE(18090)); }); L28227: t28228; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28231 = a2_18645; ({ const Value t28232[] = {TX(1125), secs2_18646, made(SHAPE(182), {TX(1078)})}; invoke(t28231, NM(1140), SITE(18091), t28232, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28233 = S44_18644; ({ const Value t28234[] = {TX(751), Value((-28.0)), a2_18645}; invoke(t28233, NM(1122), SITE(18092), t28234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28235 = a2_18645; ({ const Value t28236[] = {TX(1214), secs2_18646, made(SHAPE(182), {TX(1215)})}; invoke(t28235, NM(1140), SITE(18093), t28236, uint32_t(3)); }); })});
if (truthy(({ const Value t28237 = S44_18644; ({ const Value t28238[] = {Value(0.25)}; invoke(t28237, NM(124), SITE(18094), t28238, uint32_t(1)); }); }))) {
{
(void)({ const Value t28239 = S44_18644; ({ const Value t28240[] = {TX(1159), Value((-20.0)), a2_18645}; invoke(t28239, NM(1122), SITE(18095), t28240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28241 = a2_18645; ({ const Value t28242[] = {TX(1159), Value(1.6)}; invoke(t28241, NM(1140), SITE(18096), t28242, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28243 = a2_18645; ({ const Value t28244[] = {TX(1216), Value(0.9)}; invoke(t28243, NM(1140), SITE(18097), t28244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69407
Value w1883(const Call& c) { (void)c;     Value a2_18849 = c[0]; 
return ({ const Value t29481 = a2_18849; ({ const Value t29482[] = {TX(1183), Value(2.0)}; invoke(t29481, NM(1140), SITE(18915), t29482, uint32_t(2)); }); });
}
// fly 71435
Value f1940(Value K2_19098, Value g_19099) { Globals& G = *now_; 
const Value t30171 = K2_19098; needObject(t30171); Value c2_19100 = get(t30171, NM(186), SITE(19446)); Value PX_19101 = get(t30171, NM(523), SITE(19447)); Value PY_19102 = get(t30171, NM(524), SITE(19448)); Value css12_19103 = get(t30171, NM(479), SITE(19449)); Value mixc18_19104 = get(t30171, NM(480), SITE(19450)); Value L5_19105 = get(t30171, NM(207), SITE(19451)); Value f3_19106 = get(t30171, NM(116), SITE(19452)); Value dz_19107 = get(t30171, NM(517), SITE(19453)); Value time_19108 = get(t30171, NM(507), SITE(19454)); Value q2_19109 = get(g_19099, NM(1204), SITE(19455)); double m3_19110 = (num(f3_19106) / num(add(get(g_19099, NM(522), SITE(19456)), dz_19107))); double air_19111 = (1.0 - std::exp(({ double t30172 = ((-3.912) * num(get(g_19099, NM(522), SITE(19457)))); (t30172 / num(get(get(K2_19098, NM(504), SITE(19458)), NM(730), SITE(19459)))); }))); Value col_19112 = Value(function(w1941, "col", 1, {css12_19103, mixc18_19104, L5_19105, Value(air_19111)}, 2));
if (truthy(get(q2_19109, NM(1205), SITE(19460)))) {
{
{ double i_19117 = 0.0;
for (; ({ double t30174 = i_19117; less(Value(t30174), get(g_19099, NM(126), SITE(19461)), 0); }); (i_19117 = (i_19117 + 1.0))) {
{
Value a2_19118 = ({ Value t30175 = get(g_19099, NM(60), SITE(19462)); add(t30175, Value((i_19117 * 2.1))); }); Value x_19119 = ({ const Value t30176[] = {({ Value t30178 = f1942(i_19117, g_19099, q2_19109); add(t30178, Value(({ double t30177 = (std::cos(num(a2_19118)) * num(get(g_19099, NM(329), SITE(19463)))); (t30177 * num(get(g_19099, NM(186), SITE(19464)))); }))); }), get(g_19099, NM(522), SITE(19465))}; call(PX_19101, undefined, t30176, uint32_t(2)); }); Value y_19120 = ({ const Value t30179[] = {({ Value t30183 = get(g_19099, NM(552), SITE(19466)); add(t30183, Value((({ double t30182 = (num(({ const Value t30180[] = {get(g_19099, NM(80), SITE(19467)), Value(i_19117), Value(2.0)}; call(G.hash_268, undefined, t30180, uint32_t(3)); })) - 0.5); (t30182 * num(({ const Value t30181 = get(q2_19109, NM(697), SITE(19468)); truthy(t30181) ? t30181 : Value(0.0); }))); }) * 0.3))); }), get(g_19099, NM(522), SITE(19469))}; call(PY_19102, undefined, t30179, uint32_t(2)); }); Value dir_19121 = (less(get(g_19099, NM(186), SITE(19473)), Value(0.5), 1) ? Value(({ double t30184 = ((((-std::sin(num(a2_19118))) * num(get(g_19099, NM(412), SITE(19470)))) >= 0.0) ? 1.0 : (-1.0)); (t30184 * (less(get(g_19099, NM(370), SITE(19471)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_19099, NM(370), SITE(19472)));
(void)({ const Value t30185 = G.CRAFT_2244; const Value t30186 = element(t30185, get(q2_19109, NM(1205), SITE(19474))); ({ const Value t30187[] = {c2_19100, x_19119, y_19120, Value(m3_19110), dir_19121, made(SHAPE(372), {add(time_19108, Value(i_19117)), col_19112, ({ const Value t30188[] = {({ const Value t30189[] = {({ const Value t30190[] = {get(K2_19098, NM(49), SITE(19475)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_19104, undefined, t30190, uint32_t(3)); }), get(L5_19105, NM(506), SITE(19476)), Value((air_19111 * 0.8))}; call(mixc18_19104, undefined, t30189, uint32_t(3)); }), Value(0.9)}; call(css12_19103, undefined, t30188, uint32_t(2)); }), get(L5_19105, NM(65), SITE(19477)), Value((num(get(g_19099, NM(186), SITE(19478))) * std::fabs(std::cos(num(a2_19118))))), ({ const Value t30191[] = {get(g_19099, NM(80), SITE(19479)), Value(i_19117), Value(3.0)}; call(G.hash_268, undefined, t30191, uint32_t(3)); }), css12_19103})}; call(t30186, t30185, t30187, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30192 = c2_19100; invoke(t30192, NM(119), SITE(19480), nullptr, uint32_t(0)); });
double R6_19114 = ({ double t30193 = (num(get(q2_19109, NM(61), SITE(19481))) * m3_19110); (t30193 * (less(get(g_19099, NM(522), SITE(19482)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_19122 = 0.0;
for (; ({ double t30195 = i_19122; less(Value(t30195), get(g_19099, NM(126), SITE(19483)), 0); }); (i_19122 = (i_19122 + 1.0))) {
{
Value x_19123 = undefined; Value y_19124 = undefined; double bank7_19125 = 0.0; Value way4_19126 = get(g_19099, NM(370), SITE(19484));
Value h1_19127 = ({ const Value t30196[] = {get(g_19099, NM(80), SITE(19485)), Value(i_19122)}; call(G.hash_268, undefined, t30196, uint32_t(2)); }); Value h22_19128 = ({ const Value t30197[] = {get(g_19099, NM(80), SITE(19486)), Value(i_19122), Value(2.0)}; call(G.hash_268, undefined, t30197, uint32_t(3)); }); Value t_19129 = ({ Value t30198 = get(g_19099, NM(174), SITE(19487)); add(t30198, Value((num(h22_19128) * 9.0))); });
if (truthy(({ const Value t30199 = get(q2_19109, NM(1055), SITE(19488)); truthy(t30199) ? t30199 : get(q2_19109, NM(49), SITE(19489)); }))) {
{
double e_19132 = double(i32((i_19122 + 1.0)) >> (u32(1.0) & 31)); double s2_19133 = (truthy(double(i32(i_19122) & i32(1.0))) ? 1.0 : (-1.0)); double far8_19134 = (truthy(get(q2_19109, NM(49), SITE(19490))) ? i_19122 : e_19132);
(void)(x_19123 = ({ const Value t30200[] = {Value(({ Value t30203 = get(g_19099, NM(481), SITE(19491)); (num(t30203) - ({ double t30202 = ({ double t30201 = ((num(get(g_19099, NM(370), SITE(19492))) * far8_19134) * 2.1); (t30201 * num(get(q2_19109, NM(61), SITE(19493)))); }); (t30202 * (truthy(get(q2_19109, NM(49), SITE(19494))) ? 1.3 : 1.25)); })); })), get(g_19099, NM(522), SITE(19495))}; call(PX_19101, undefined, t30200, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30204[] = {({ Value t30208 = get(g_19099, NM(552), SITE(19496)); add(t30208, Value((truthy(get(q2_19109, NM(49), SITE(19498))) ? (0.5 * std::sin(({ double t30205 = (num(time_19108) * 0.9); (t30205 - (i_19122 * 0.5)); }))) : ({ double t30207 = ((((s2_19133 * e_19132) * 0.42) * num(get(q2_19109, NM(61), SITE(19497)))) * 1.6); (t30207 + (0.25 * std::sin(({ double t30206 = (num(time_19108) * 0.8); (t30206 + i_19122); })))); })))); }), get(g_19099, NM(522), SITE(19499))}; call(PY_19102, undefined, t30204, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_19109, NM(1207), SITE(19500)))) {
{
Value a2_19135 = ({ Value t30209 = get(g_19099, NM(60), SITE(19501)); add(t30209, Value((num(h1_19127) * 6.0))); });
(void)(x_19123 = ({ const Value t30210[] = {({ Value t30214 = ({ double t30212 = ({ Value t30211 = f1942(i_19122, g_19099, q2_19109); (num(t30211) * (less(get(g_19099, NM(126), SITE(19502)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30212), (less(get(g_19099, NM(126), SITE(19504)), Value(1.0), 1) ? Value(0.0) : get(g_19099, NM(481), SITE(19503)))); }); add(t30214, Value(({ double t30213 = (std::cos(num(a2_19135)) * num(get(g_19099, NM(329), SITE(19505)))); (t30213 * num(get(g_19099, NM(186), SITE(19506)))); }))); }), get(g_19099, NM(522), SITE(19507))}; call(PX_19101, undefined, t30210, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30215[] = {({ Value t30218 = ({ Value t30216 = get(g_19099, NM(552), SITE(19508)); add(t30216, Value((i_19122 * 5.0))); }); add(t30218, Value(({ double t30217 = ((std::sin(num(a2_19135)) * num(get(g_19099, NM(329), SITE(19509)))) * 0.16); (t30217 * num(get(g_19099, NM(186), SITE(19510)))); }))); }), get(g_19099, NM(522), SITE(19511))}; call(PY_19102, undefined, t30215, uint32_t(2)); }));
(void)(bank7_19125 = (((-std::sin(num(a2_19135))) * num(get(g_19099, NM(186), SITE(19512)))) * 0.9));
(void)(way4_19126 = ({ const Value t30219[] = {get(g_19099, NM(370), SITE(19513)), Value(({ const double t30220 = ((-std::sin(num(a2_19135))) * num(get(g_19099, NM(412), SITE(19514)))); truthy(t30220) ? t30220 : 0.01; })), get(g_19099, NM(186), SITE(19515))}; call(G.mix3_265, undefined, t30219, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_19109, NM(551), SITE(19516)))) {
{
double a2_19136 = (num(h1_19127) * 6.28); double r4_19137 = ({ double t30221 = (std::sqrt(num(h22_19128)) * num(get(q2_19109, NM(697), SITE(19517)))); (t30221 * (1.0 + (0.3 * std::sin((num(get(g_19099, NM(174), SITE(19518))) * 0.5))))); });
(void)(x_19123 = ({ const Value t30222[] = {({ Value t30223 = get(g_19099, NM(481), SITE(19519)); add(t30223, Value(((std::cos((a2_19136 + (num(get(g_19099, NM(174), SITE(19520))) * 0.15))) * r4_19137) * 1.5))); }), get(g_19099, NM(522), SITE(19521))}; call(PX_19101, undefined, t30222, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30224[] = {({ Value t30228 = ({ Value t30225 = get(g_19099, NM(552), SITE(19522)); add(t30225, Value(((std::sin((a2_19136 + (num(get(g_19099, NM(174), SITE(19523))) * 0.15))) * r4_19137) * 0.35))); }); add(t30228, Value(({ Value t30227 = get(q2_19109, NM(793), SITE(19524)); (num(t30227) * std::sin(({ double t30226 = (num(get(g_19099, NM(174), SITE(19525))) * 0.6); (t30226 + ((std::cos((a2_19136 + (num(get(g_19099, NM(174), SITE(19526))) * 0.15))) * r4_19137) * 0.05)); }))); }))); }), get(g_19099, NM(522), SITE(19527))}; call(PY_19102, undefined, t30224, uint32_t(2)); }));
}
} else {
{
(void)(x_19123 = ({ const Value t30229[] = {({ Value t30230 = f1942(i_19122, g_19099, q2_19109); add(t30230, Value((3.0 * std::sin((num(t_19129) * 0.7))))); }), get(g_19099, NM(522), SITE(19528))}; call(PX_19101, undefined, t30229, uint32_t(2)); }));
(void)(y_19124 = ({ const Value t30231[] = {({ Value t30237 = ({ Value t30234 = get(g_19099, NM(552), SITE(19529)); add(t30234, Value((({ double t30233 = (num(({ const Value t30232[] = {get(g_19099, NM(80), SITE(19530)), Value(i_19122), Value(3.0)}; call(G.hash_268, undefined, t30232, uint32_t(3)); })) - 0.5); (t30233 * num(get(q2_19109, NM(697), SITE(19531)))); }) * 0.35))); }); add(t30237, Value(({ Value t30236 = get(q2_19109, NM(793), SITE(19532)); (num(t30236) * std::sin(((num(t_19129) * num(({ const Value t30235 = get(q2_19109, NM(610), SITE(19533)); truthy(t30235) ? t30235 : Value(0.5); }))) * 1.7))); }))); }), get(g_19099, NM(522), SITE(19534))}; call(PY_19102, undefined, t30231, uint32_t(2)); }));
(void)(bank7_19125 = (truthy(get(q2_19109, NM(610), SITE(19536))) ? (0.5 * std::cos(((num(t_19129) * num(get(q2_19109, NM(610), SITE(19535)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_19130 = (less(get(q2_19109, NM(1208), SITE(19540)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_19109, NM(1208), SITE(19539)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30238[] = {Value(std::sin(({ double t30239 = (num(t_19129) * 0.8); (t30239 + (num(h1_19127) * 6.0)); }))), Value(((num(get(q2_19109, NM(1208), SITE(19537))) * 2.0) - 1.18)), Value(((num(get(q2_19109, NM(1208), SITE(19538))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30238, uint32_t(3)); }))); bool glide2_19131 = less(beats2_19130, Value(0.5), 0);
if ((R6_19114 < 1.6)) {
{
(void)({ const Value t30240 = c2_19100; ({ const Value t30241[] = {Value((num(x_19123) - R6_19114)), Value(({ Value t30242 = y_19124; (num(t30242) - (glide2_19131 ? 0.0 : ((std::sin((num(t_19129) * num(get(q2_19109, NM(1054), SITE(19541))))) * R6_19114) * 0.5))); }))}; invoke(t30240, NM(326), SITE(19542), t30241, uint32_t(2)); }); });
(void)({ const Value t30243 = c2_19100; ({ const Value t30244[] = {x_19123, y_19124}; invoke(t30243, NM(276), SITE(19543), t30244, uint32_t(2)); }); });
(void)({ const Value t30245 = c2_19100; ({ const Value t30246[] = {add(x_19123, Value(R6_19114)), Value(({ Value t30247 = y_19124; (num(t30247) - (glide2_19131 ? 0.0 : ((std::sin((num(t_19129) * num(get(q2_19109, NM(1054), SITE(19544))))) * R6_19114) * 0.5))); }))}; invoke(t30245, NM(276), SITE(19545), t30246, uint32_t(2)); }); });
}
} else {
(void)({ Value t30249 = x_19123; Value t30250 = y_19124; double t30251 = (num(t_19129) * num(({ const Value t30248 = get(q2_19109, NM(1054), SITE(19546)); truthy(t30248) ? t30248 : Value(16.0); }))); double t30252 = bank7_19125; Value t30253 = get(q2_19109, NM(390), SITE(19547)); Value t30254 = way4_19126; f1177(c2_19100, t30249, t30250, Value(R6_19114), Value(t30251), beats2_19130, Value(t30252), t30253, t30254, get(q2_19109, NM(248), SITE(19548))); });
}
}
} }
(void)({ const Value t30256 = ({ const Value t30255 = f1941(get(q2_19109, NM(178), SITE(19549)), css12_19103, mixc18_19104, L5_19105, air_19111); set(c2_19100, NM(27), t30255, SITE(19550)); t30255; }); set(c2_19100, NM(289), t30256, SITE(19551)); t30256; });
if ((R6_19114 > 3.0)) {
(void)({ const Value t30257 = c2_19100; invoke(t30257, NM(204), SITE(19552), nullptr, uint32_t(0)); });
}
(void)({ const Value t30260 = ((R6_19114 > 3.0) ? ({ const Value t30258[] = {Value((R6_19114 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30258, uint32_t(3)); }) : ({ const Value t30259[] = {Value((R6_19114 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30259, uint32_t(3)); })); set(c2_19100, NM(290), t30260, SITE(19553)); t30260; });
(void)({ const Value t30262 = ({ const Value t30261 = TX(225); set(c2_19100, NM(303), t30261, SITE(19554)); t30261; }); set(c2_19100, NM(325), t30262, SITE(19555)); t30262; });
(void)({ const Value t30263 = c2_19100; invoke(t30263, NM(291), SITE(19556), nullptr, uint32_t(0)); });
(void)({ const Value t30264 = TX(241); set(c2_19100, NM(325), t30264, SITE(19557)); t30264; });
(void)({ const Value t30265 = TX(1792); set(c2_19100, NM(303), t30265, SITE(19558)); t30265; });
return undefined;
}
// X 71436
Value f1942(double i_19116, Value g_19099, Value q2_19109) { Globals& G = *now_; 
return ({ Value t30273 = get(g_19099, NM(481), SITE(19563)); add(t30273, Value((truthy(get(q2_19109, NM(697), SITE(19566))) ? (({ double t30272 = (num(({ const Value t30271[] = {get(g_19099, NM(80), SITE(19564)), Value(i_19116)}; call(G.hash_268, undefined, t30271, uint32_t(2)); })) - 0.5); (t30272 * num(get(q2_19109, NM(697), SITE(19565)))); }) * 2.0) : 0.0))); });
}
// tail4 72185
Value f1951(double T6_19216, Value q2_19144, Value c2_19138, double swing3_19165, Value run9_19152, bool moving_19151, Value o_19143) { 
if (truthy(get(q2_19144, NM(1215), SITE(19687)))) {
{
const Value t30433 = listOf(get(q2_19144, NM(1215), SITE(19688))); Value a2_19222 = element(t30433, 0.0); Value b_19223 = element(t30433, 1.0);
(void)({ const Value t30434 = c2_19138; invoke(t30434, NM(119), SITE(19689), nullptr, uint32_t(0)); });
(void)({ const Value t30435 = c2_19138; ({ const Value t30436[] = {a2_19222, b_19223}; invoke(t30435, NM(326), SITE(19690), t30436, uint32_t(2)); }); });
(void)({ const Value t30437 = c2_19138; ({ const Value t30438[] = {Value((num(a2_19222) - 0.1)), add(b_19223, Value(0.22)), Value((num(a2_19222) - 0.24)), add(b_19223, Value(0.1))}; invoke(t30437, NM(327), SITE(19691), t30438, uint32_t(4)); }); });
(void)({ const Value t30439 = c2_19138; ({ const Value t30440[] = {Value(((num(a2_19222) - 0.32) - (0.02 * swing3_19165))), Value((num(b_19223) - 0.32))}; invoke(t30439, NM(276), SITE(19692), t30440, uint32_t(2)); }); });
(void)({ const double t30441 = (0.045 + T6_19216); set(c2_19138, NM(290), Value(t30441), SITE(19693)); t30441; });
(void)({ const Value t30442 = c2_19138; invoke(t30442, NM(291), SITE(19694), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_19144, NM(174), SITE(19695)))) {
return undefined;
}
const Value t30443 = listOf(get(q2_19144, NM(174), SITE(19696))); Value X_19217 = element(t30443, 0.0); Value Y_19218 = element(t30443, 1.0); Value dx_19219 = element(t30443, 2.0); Value dy_19220 = element(t30443, 3.0); Value t_19221 = element(t30443, 4.0);
(void)({ const Value t30444 = c2_19138; invoke(t30444, NM(119), SITE(19697), nullptr, uint32_t(0)); });
(void)({ const Value t30445 = c2_19138; ({ const Value t30446[] = {X_19217, Y_19218}; invoke(t30445, NM(326), SITE(19698), t30446, uint32_t(2)); }); });
if (truthy(({ const Value t30448 = get(q2_19144, NM(145), SITE(19699)); !truthy(t30448) ? t30448 : ({ const Value t30447 = run9_19152; truthy(t30447) ? t30447 : Value((moving_19151 && !equal(get(o_19143, NM(381), SITE(19700)), Value(false)))); }); }))) {
{
(void)({ const Value t30449 = c2_19138; ({ const Value t30450[] = {add(X_19217, Value((num(element(get(q2_19144, NM(145), SITE(19701)), 0.0)) * 0.6))), add(Y_19218, Value((num(element(get(q2_19144, NM(145), SITE(19702)), 1.0)) * 0.8)))}; invoke(t30449, NM(276), SITE(19703), t30450, uint32_t(2)); }); });
(void)({ const Value t30451 = c2_19138; ({ const Value t30452[] = {add(X_19217, element(get(q2_19144, NM(145), SITE(19704)), 0.0)), add(Y_19218, element(get(q2_19144, NM(145), SITE(19705)), 1.0))}; invoke(t30451, NM(276), SITE(19706), t30452, uint32_t(2)); }); });
}
} else {
if (truthy(run9_19152)) {
(void)({ const Value t30453 = c2_19138; ({ const Value t30454[] = {Value((num(X_19217) - (0.2 * num(get(q2_19144, NM(227), SITE(19707)))))), add(Y_19218, Value(0.06)), Value((num(X_19217) - (0.42 * num(get(q2_19144, NM(227), SITE(19708)))))), Value((num(Y_19218) - (0.14 * num(get(q2_19144, NM(227), SITE(19709))))))}; invoke(t30453, NM(327), SITE(19710), t30454, uint32_t(4)); }); });
} else {
(void)({ const Value t30455 = c2_19138; ({ const Value t30456[] = {add(X_19217, Value((num(dx_19219) * 1.2))), add(Y_19218, Value((num(dy_19220) * 0.4))), add(add(X_19217, dx_19219), Value(((swing3_19165 * 0.16) * std::fabs(num(dy_19220))))), add(Y_19218, dy_19220)}; invoke(t30455, NM(327), SITE(19711), t30456, uint32_t(4)); }); });
}
}
(void)({ const Value t30457 = add(t_19221, Value(T6_19216)); set(c2_19138, NM(290), t30457, SITE(19712)); t30457; });
(void)({ const Value t30458 = c2_19138; invoke(t30458, NM(291), SITE(19713), nullptr, uint32_t(0)); });
return undefined;
}
// paintMarks 72295
Value f1957(Value where_19241, Value q2_19144, bool big4_19149, Value name_19139, Value c2_19138, Value C7_19147) { 
if ((!truthy(get(q2_19144, NM(1224), SITE(19776))) || ((!big4_19149 && !equal(name_19139, TX(1795))) && !equal(name_19139, TX(1794))))) {
return undefined;
}
(void)({ const Value t30508 = c2_19138; invoke(t30508, NM(35), SITE(19777), nullptr, uint32_t(0)); });
(void)({ const Value t30509 = c2_19138; ({ const Value t30510[] = {(equal(where_19241, TX(74)) ? get(q2_19144, NM(129), SITE(19778)) : get(q2_19144, NM(140), SITE(19779)))}; invoke(t30509, NM(121), SITE(19780), t30510, uint32_t(1)); }); });
for (Walk t30511(get(q2_19144, NM(1224), SITE(19781))); t30511.next();) { const Value t30512 = listOf(t30511.now()); Value W9_19242 = element(t30512, 0.0); Value how_19243 = element(t30512, 1.0); Value p_19244 = element(t30512, 2.0); Value col_19245 = element(t30512, 3.0); Value T6_19246 = element(t30512, 4.0);
if (equal(W9_19242, where_19241)) {
{
if (equal(how_19243, TX(250))) {
{
(void)({ const Value t30513 = element(C7_19147, col_19245); set(c2_19138, NM(27), t30513, SITE(19782)); t30513; });
(void)({ const Value t30514 = c2_19138; ({ const Value t30515[] = {p_19244}; invoke(t30514, NM(204), SITE(19783), t30515, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30516 = element(C7_19147, col_19245); set(c2_19138, NM(289), t30516, SITE(19784)); t30516; });
(void)({ const Value t30517 = T6_19246; set(c2_19138, NM(290), t30517, SITE(19785)); t30517; });
(void)({ const Value t30518 = c2_19138; ({ const Value t30519[] = {p_19244}; invoke(t30518, NM(291), SITE(19786), t30519, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30520 = c2_19138; invoke(t30520, NM(40), SITE(19787), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 72764
Value f1967(Value col2_19320, Value dark5_19321, Value mixc18_19306, Value kind3_19295, Value L5_19307, double g_19300) { if (missing(dark5_19321)) dark5_19321 = Value(0.55); 
return ({ const Value t30829[] = {((equal(kind3_19295, TX(623)) || equal(kind3_19295, TX(626))) ? ({ const Value t30830 = L5_19307; ({ const Value t30831[] = {col2_19320}; invoke(t30830, NM(193), SITE(20131), t30831, uint32_t(1)); }); }) : col2_19320), get(L5_19307, NM(104), SITE(20132)), Value(((num(dark5_19321) * num(get(L5_19307, NM(65), SITE(20133)))) * (1.0 - Jmin(1.0, g_19300))))}; call(mixc18_19306, undefined, t30829, uint32_t(3)); });
}
Value w1967(const Call& c) { (void)c; const Value mixc18_19306 = c.fn->held_()[0]; const Value kind3_19295 = c.fn->held_()[1]; const Value L5_19307 = c.fn->held_()[2]; const double g_19300 = num(c.fn->held_()[3]); return Value(f1967(c[0], c[1], mixc18_19306, kind3_19295, L5_19307, g_19300)); }
// pace 75843
Value f2041(Value world_20445, Value kind3_20446, Value t_20447) { Globals& G = *now_; 
if (!equal(kind3_20446, Value(4.0))) {
return ({ const Value t32737 = element(G.RATES_2393, kind3_20446); !t32737.none() ? t32737 : Value(1.0); });
}
double day17_20448 = std::floor((num(t_20447) / 24.0)); double h4_20449 = (num(t_20447) - (day17_20448 * 24.0)); Value m3_20450 = ({ const Value t32738 = G.SUNS_2394; ({ const Value t32739[] = {world_20445}; invoke(t32738, NM(75), SITE(21206), t32739, uint32_t(1)); }); }); const Value t32745 = listOf((equal(({ Value t32743; t32743 = ({ const Value t32744 = m3_20450; if (t32744.none()) goto L32742; get(t32744, NM(502), SITE(21208)); }); L32742: t32743; }), Value(day17_20448)) ? get(m3_20450, NM(117), SITE(21207)) : ({ const Value t32740 = Value(function(w2042, "", 1, {world_20445, Value(day17_20448)}, 2)); ({ const Value t32741[] = {f2036(world_20445, day17_20448, 2.0)}; call(t32740, undefined, t32741, uint32_t(1)); }); }))); Value a2_20451 = element(t32745, 0.0); Value b_20452 = element(t32745, 1.0);
if ((equal(a2_20451, null) || equal(b_20452, null))) {
return Value(72.0);
}
Value night11_20453 = add(Value((24.0 - num(b_20452))), a2_20451);
return Value(((less(Value(h4_20449), b_20452, 1) || less(Value(h4_20449), a2_20451, 0)) ? (num(night11_20453) * 6.0) : 30.0));
}
// function 80035
Value w2137(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_21107 = c.fn->held_()[0]; const Value world_21092 = c.fn->held_()[1];  Value X_21123 = c[0]; 
return Value(({ Value t34233 = f2132(X_21123, world_21092); (num(t34233) - G.OURS_289); }));
}
// light5 80264
Value f2167(Value q2_21349, Value mixc18_21311, Value L5_21312) { 
return ({ const Value t34539[] = {get(L5_21312, NM(49), SITE(22249)), ({ const Value t34540 = L5_21312; ({ const Value t34541[] = {q2_21349}; invoke(t34540, NM(193), SITE(22250), t34541, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21311, undefined, t34539, uint32_t(3)); });
}
// function 80396
Value w2208(const Call& c) { (void)c;     Value q2_21464 = c[0]; 
return Value(less(get(q2_21464, NM(740), SITE(22324)), Value(0.02), 1));
}
// glint 81451
Value f2271(Value K2_22119, Value x_22120, double y_22121, double m3_22122, Value a2_22123) { 
const Value t35854 = K2_22119; needObject(t35854); Value c2_22124 = get(t35854, NM(186), SITE(22841)); Value css12_22125 = get(t35854, NM(479), SITE(22842)); Value LAMP11_22126 = get(t35854, NM(1451), SITE(22843)); Value WHITE36_22127 = get(t35854, NM(1234), SITE(22844)); double dim15_22128 = (1.0 - (0.6 * num(({ const Value t35855 = get(K2_22119, NM(1452), SITE(22845)); truthy(t35855) ? t35855 : Value(0.0); })))); double r4_22129 = ((1.5 * m3_22122) * (0.6 + (0.4 * dim15_22128))); Value g_22130 = ({ const Value t35856 = c2_22124; ({ const Value t35857[] = {x_22120, Value(y_22121), Value(0.0), x_22120, Value(y_22121), Value(r4_22129)}; invoke(t35856, NM(44), SITE(22846), t35857, uint32_t(6)); }); });
(void)({ const Value t35858 = g_22130; ({ const Value t35859[] = {Value(0.0), ({ const Value t35860[] = {WHITE36_22127, Value((0.95 * num(a2_22123)))}; call(css12_22125, undefined, t35860, uint32_t(2)); })}; invoke(t35858, NM(45), SITE(22847), t35859, uint32_t(2)); }); });
(void)({ const Value t35861 = g_22130; ({ const Value t35862[] = {Value(0.14), ({ const Value t35863[] = {LAMP11_22126, Value(((0.6 * num(a2_22123)) * dim15_22128))}; call(css12_22125, undefined, t35863, uint32_t(2)); })}; invoke(t35861, NM(45), SITE(22848), t35862, uint32_t(2)); }); });
(void)({ const Value t35864 = g_22130; ({ const Value t35865[] = {Value(0.5), ({ const Value t35866[] = {LAMP11_22126, Value(((0.12 * num(a2_22123)) * dim15_22128))}; call(css12_22125, undefined, t35866, uint32_t(2)); })}; invoke(t35864, NM(45), SITE(22849), t35865, uint32_t(2)); }); });
(void)({ const Value t35867 = g_22130; ({ const Value t35868[] = {Value(1.0), ({ const Value t35869[] = {LAMP11_22126, Value(0.0)}; call(css12_22125, undefined, t35869, uint32_t(2)); })}; invoke(t35867, NM(45), SITE(22850), t35868, uint32_t(2)); }); });
(void)({ const Value t35870 = g_22130; set(c2_22124, NM(27), t35870, SITE(22851)); t35870; });
(void)({ const Value t35871 = c2_22124; ({ const Value t35872[] = {Value((num(x_22120) - r4_22129)), Value((y_22121 - r4_22129)), Value((2.0 * r4_22129)), Value((2.0 * r4_22129))}; invoke(t35871, NM(46), SITE(22852), t35872, uint32_t(4)); }); });
return undefined;
}
// at19 83859
Value f2366(Value p_23195, Value t_23196, Value E2_23167, Value n3_23158, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { Globals& G = *now_; 
Value A4_23197 = element(E2_23167, ((num(p_23195) - num(n3_23158)) + 1.0)); Value B15_23198 = element(E2_23167, ((num(p_23195) - num(n3_23158)) + 2.0));
if ((!truthy(A4_23197) || !truthy(B15_23198))) {
return null;
}
Value za_23199 = f2361(p_23195, FRONT5_22329); Value zb_23200 = f2361(add(p_23195, Value(1.0)), FRONT5_22329); Value zz_23201 = ({ const Value t38948[] = {za_23199, zb_23200, t_23196}; call(G.mix3_265, undefined, t38948, uint32_t(3)); });
return listed({({ Value t38954 = ({ Value t38950 = ({ const Value t38949[] = {element(A4_23197, 0.0), element(B15_23198, 0.0), t_23196}; call(G.mix3_265, undefined, t38949, uint32_t(3)); }); add(t38950, Value((((turn9_23171 * std::sin((std::log(num(zz_23201)) * 3.4))) * num(f3_22200->v)) / num(zz_23201)))); }); add(t38954, Value(({ double t38953 = ((less(zz_23201, Value(53.0), 0) ? 0.0 : ({ Value t38952 = f2367(zz_23201, land3_22197, b_23163); (num(t38952) - num(({ const Value t38951[] = {f2367(za_23199, land3_22197, b_23163), f2367(zb_23200, land3_22197, b_23163), t_23196}; call(G.mix3_265, undefined, t38951, uint32_t(3)); }))); })) * num(f3_22200->v)); (t38953 / num(add(zz_23201, dz_22192->v))); }))); }), ({ const Value t38955[] = {element(A4_23197, 1.0), element(B15_23198, 1.0), t_23196}; call(G.mix3_265, undefined, t38955, uint32_t(3)); }), Value(({ double t38956 = ((4.0 * num((truthy(WX_22238->v) ? get(WX_22238->v, NM(1543), SITE(24772)) : Value(1.0)))) * num(f3_22200->v)); (t38956 / num(add(zz_23201, dz_22192->v))); }))});
}
// track3 85777
Value f2499(Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* L5_22237, Box* ground9_22273, Box* c2_22179, Box* frost_22270, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
double z0_24166 = (num(f2634(get(q2_24165, NM(103), SITE(26351)), world_22181)) - 0.02); Value z1_24167 = add(get(q2_24165, NM(522), SITE(26352)), Value(1.5));
Value col_24169 = ({ const Value t41614[] = {({ const Value t41615 = L5_22237->v; ({ const Value t41616[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41615, NM(193), SITE(26353), t41616, uint32_t(1)); }); }), ground9_22273->v, Value(0.45)}; call(G.mixc3_2579, undefined, t41614, uint32_t(3)); });
(void)f2501((-1.0), (-0.32), 0.85, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
(void)f2501(0.32, 1.0, 0.85, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
(void)f2501((-0.32), 0.32, 0.4, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
return undefined;
}
// function 86368
Value w2548(const Call& c) { (void)c;   Box* o_24500 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24501 = c.fn->held_()[1]; const Value H7_24502 = c.fn->held_()[2]; const Value beam2_24503 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22182 = c.fn->held_()[26]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22180 = c.fn->held_()[33]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2549(o_24500->v, z_24501, H7_24502, beam2_24503, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, c2_22179, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
// span7 86579
Value f2574(double z2_24643, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* dz_22192, Box* f3_22200, Box* right3_22214) { 
return listed({Value(((num(s2_22202->v) - (({ double t43199 = (num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(27309)))); (t43199 * num(add(Value(z2_24643), dz_22192->v))); }) / num(f3_22200->v))) - 1.0)), add(add(s2_22202->v, Value((({ double t43200 = (num(right3_22214->v) - num(carX_22210->v)); (t43200 * num(add(Value(z2_24643), dz_22192->v))); }) / num(f3_22200->v)))), Value(1.0))});
}
// get 82327
Value w2622(const Call& c) { (void)c;   const Value q2_24869 = c.fn->held_()[0]; const Value v2_24870 = c.fn->held_()[1];   
Value w2_24871 = ({ const Value t43334 = ({ const Value t43332 = ({ const Value t43330 = ({ const Value t43328 = get(construct(global(NM(1619), SITE(27366)), nullptr, uint32_t(0)), NM(1620), SITE(27367)); ({ const Value t43329[] = {TX(2066)}; invoke(t43328, NM(20), SITE(27368), t43329, uint32_t(1)); }); }); ({ const Value t43331[] = {Value(2.0), Value(4.0)}; invoke(t43330, NM(74), SITE(27369), t43331, uint32_t(2)); }); }); ({ const Value t43333[] = {Value(function(w2623, "", 1, {}, 2))}; invoke(t43332, NM(16), SITE(27370), t43333, uint32_t(1)); }); }); ({ const Value t43335[] = {TX(2067)}; invoke(t43334, NM(17), SITE(27371), t43335, uint32_t(1)); }); });
(void)({ Value t43339 = global(NM(1617), SITE(27373)); Value t43340 = add(add(q2_24869, TX(67)), w2_24871); ({ const Value t43338 = add(({ const Value t43337 = ({ Value t43336 = global(NM(1617), SITE(27372)); element(t43336, add(add(q2_24869, TX(67)), w2_24871)); }); truthy(t43337) ? t43337 : Value(0.0); }), Value(1.0)); put(t43339, t43340, t43338); t43338; }); });
return v2_24870;
}
// function 83044
Value w2669(const Call& c) { (void)c;   const Value R6_25060 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25057 = num(c.fn->held_()[4]);  Value k2_25088 = c[0]; 
return ({ Value t43647 = get(R6_25060, NM(699), SITE(27578)); element(t43647, ({ const Value t43645 = land3_22197->v; ({ const Value t43646[] = {n3_25054->v, f3_22200->v, add(Value(i0_25057), k2_25088)}; invoke(t43645, NM(1502), SITE(27579), t43646, uint32_t(3)); }); })); });
}
// function 86461
Value w2707(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22181 = c.fn->held_()[2]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25271 = c[0]; Value z_25272 = c[1]; 
return listed({f2590(s3_25271, z_25272, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t43762 = world_22181; ({ const Value t43763[] = {s3_25271}; invoke(t43762, NM(42), SITE(27627), t43763, uint32_t(1)); }); }), z_25272, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// function 87091
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25473 = c.fn->held_()[0]; const double half6_25476 = num(c.fn->held_()[1]); const Value air_25380 = c.fn->held_()[2];  Value m3_25477 = c[0]; Value o_25478 = c[1]; 
return Value(Jmin(num(m3_25477), num(({ const Value t44172[] = {Value(({ double t44174 = ((({ double t44173 = std::fabs((num(element(o_25478, 0.0)) - num(p_25473))); (t44173 - num(element(o_25478, 1.0))); }) - half6_25476) - 5.0); (t44174 / (truthy(air_25380) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t44172, uint32_t(1)); }))));
}
// Y 91632
Value w2838(const Call& c) { (void)c;   const Value P15_26035 = c.fn->held_()[0];  Value q2_26074 = c[0]; 
return ({ const Value t45582 = P15_26035; ({ const Value t45583[] = {add(q2_26074, Value(0.26))}; invoke(t45582, NM(485), SITE(28886), t45583, uint32_t(1)); }); });
}
// function 92440
Value w2900(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26527 = c.fn->held_()[0]; const Value H7_26528 = c.fn->held_()[1]; const double s2_26529 = num(c.fn->held_()[2]);  Value K3_26535 = c[0]; Value P16_26536 = c[1]; 
Value L5_26537 = get(K3_26535, NM(207), SITE(29347)); Value c2_26538 = get(K3_26535, NM(186), SITE(29348)); double a3_26539 = (num(W9_26527) * 0.1); double w2_26540 = (num(W9_26527) * 0.56); double b_26541 = 3.0; double h4_26542 = (num(H7_26528) - 1.0); Value C7_26543 = ({ const Value t46318[] = {K3_26535, Value(Jmod(s2_26529, 13.0)), Value(9.0)}; call(G.hue2_2936, undefined, t46318, uint32_t(3)); }); Value D11_26544 = ({ const Value t46319[] = {K3_26535, Value(Jmod((s2_26529 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2936, undefined, t46319, uint32_t(3)); }); double lum2_26545 = (0.3 + (0.7 * num(get(L5_26537, NM(65), SITE(29349)))));
(void)({ const Value t46320 = P16_26536; ({ const Value t46321[] = {Value(a3_26539), Value(b_26541), Value(w2_26540), Value(h4_26542), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46320, NM(488), SITE(29350), t46321, uint32_t(5)); }); });
(void)({ const Value t46322 = c2_26538; invoke(t46322, NM(35), SITE(29351), nullptr, uint32_t(0)); });
(void)({ const Value t46323 = P16_26536; ({ const Value t46324[] = {listed({listed({Value((a3_26539 + 0.4)), Value((b_26541 + 0.4))}), listed({Value(((a3_26539 + w2_26540) - 0.4)), Value((b_26541 + 0.4))}), listed({Value(((a3_26539 + w2_26540) - 0.4)), Value(((b_26541 + h4_26542) - 0.4))}), listed({Value((a3_26539 + 0.4)), Value(((b_26541 + h4_26542) - 0.4))})})}; invoke(t46323, NM(314), SITE(29352), t46324, uint32_t(1)); }); });
(void)({ const Value t46325 = c2_26538; invoke(t46325, NM(121), SITE(29353), nullptr, uint32_t(0)); });
{ double e_26546 = 0.0;
for (; (e_26546 < 5.0); (e_26546 = (e_26546 + 1.0))) {
{
double u_26547 = (0.5 + (0.5 * std::sin(({ double t46328 = (({ Value t46327 = get(K3_26535, NM(507), SITE(29354)); (num(t46327) * (0.23 + (0.05 * e_26546))); }) + s2_26529); (t46328 + (e_26546 * 1.9)); })))); double v_26548 = (0.5 + (0.5 * std::sin((({ double t46329 = (num(get(K3_26535, NM(507), SITE(29355))) * 0.19); (t46329 + (e_26546 * 2.3)); }) + s2_26529)))); double R6_26549 = (h4_26542 * (0.5 + (0.16 * e_26546))); Value g_26550 = ({ const Value t46330 = c2_26538; ({ const Value t46331[] = {({ const Value t46332 = P16_26536; ({ const Value t46333[] = {Value((a3_26539 + (w2_26540 * u_26547)))}; invoke(t46332, NM(481), SITE(29356), t46333, uint32_t(1)); }); }), ({ const Value t46334 = P16_26536; ({ const Value t46335[] = {Value((b_26541 + (h4_26542 * v_26548)))}; invoke(t46334, NM(485), SITE(29357), t46335, uint32_t(1)); }); }), Value(0.0), ({ const Value t46336 = P16_26536; ({ const Value t46337[] = {Value((a3_26539 + (w2_26540 * u_26547)))}; invoke(t46336, NM(481), SITE(29358), t46337, uint32_t(1)); }); }), ({ const Value t46338 = P16_26536; ({ const Value t46339[] = {Value((b_26541 + (h4_26542 * v_26548)))}; invoke(t46338, NM(485), SITE(29359), t46339, uint32_t(1)); }); }), Value((R6_26549 * num(get(P16_26536, NM(302), SITE(29360)))))}; invoke(t46330, NM(44), SITE(29361), t46331, uint32_t(6)); }); });
(void)({ const Value t46340 = g_26550; ({ const Value t46341[] = {Value(0.0), ({ const Value t46342 = K3_26535; ({ const Value t46343[] = {(truthy(double(i32(e_26546) & i32(1.0))) ? C7_26543 : D11_26544), Value((0.8 * lum2_26545))}; invoke(t46342, NM(479), SITE(29362), t46343, uint32_t(2)); }); })}; invoke(t46340, NM(45), SITE(29363), t46341, uint32_t(2)); }); });
(void)({ const Value t46344 = g_26550; ({ const Value t46345[] = {Value(1.0), ({ const Value t46346 = K3_26535; ({ const Value t46347[] = {(truthy(double(i32(e_26546) & i32(1.0))) ? C7_26543 : D11_26544), Value(0.0)}; invoke(t46346, NM(479), SITE(29364), t46347, uint32_t(2)); }); })}; invoke(t46344, NM(45), SITE(29365), t46345, uint32_t(2)); }); });
(void)({ const Value t46348 = g_26550; set(c2_26538, NM(27), t46348, SITE(29366)); t46348; });
(void)({ const Value t46349 = c2_26538; ({ const Value t46350[] = {({ const Value t46351 = P16_26536; ({ const Value t46352[] = {Value(a3_26539)}; invoke(t46351, NM(481), SITE(29367), t46352, uint32_t(1)); }); }), ({ const Value t46353 = P16_26536; ({ const Value t46354[] = {Value((b_26541 + h4_26542))}; invoke(t46353, NM(485), SITE(29368), t46354, uint32_t(1)); }); }), Value((w2_26540 * num(get(P16_26536, NM(302), SITE(29369))))), Value((h4_26542 * num(get(P16_26536, NM(302), SITE(29370)))))}; invoke(t46349, NM(46), SITE(29371), t46350, uint32_t(4)); }); });
}
} }
(void)({ const Value t46355 = P16_26536; ({ const Value t46356[] = {element(listed({TX(2116), TX(2117), TX(2118), TX(2119), TX(2120), TX(2121)}), Jmod(s2_26529, 6.0)), Value((a3_26539 + (w2_26540 / 2.0))), Value((b_26541 + (h4_26542 * 0.34))), Value(Jmin((h4_26542 * 0.44), (w2_26540 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46355, NM(39), SITE(29372), t46356, uint32_t(7)); }); });
(void)({ const Value t46357 = c2_26538; invoke(t46357, NM(40), SITE(29373), nullptr, uint32_t(0)); });
if (less(get(L5_26537, NM(65), SITE(29374)), Value(0.02), 1)) {
(void)({ const Value t46358[] = {K3_26535, ({ const Value t46359 = P16_26536; ({ const Value t46360[] = {Value((a3_26539 + (w2_26540 / 2.0)))}; invoke(t46359, NM(481), SITE(29375), t46360, uint32_t(1)); }); }), ({ const Value t46361 = P16_26536; ({ const Value t46362[] = {Value((b_26541 + (h4_26542 / 2.0)))}; invoke(t46361, NM(485), SITE(29376), t46362, uint32_t(1)); }); }), Value(((w2_26540 * 0.8) * num(get(P16_26536, NM(302), SITE(29377))))), C7_26543, Value((0.2 * num(get(L5_26537, NM(65), SITE(29378)))))}; call(G.glow2_2850, undefined, t46358, uint32_t(6)); });
}
return undefined;
}
// suburbWall 92672
Value f2924(Value K2_26652) { Globals& G = *now_; 
double z_26653 = 92.0; double m3_26654 = ({ Value t46692 = get(K2_26652, NM(116), SITE(29535)); (num(t46692) / num(add(Value(z_26653), get(K2_26652, NM(517), SITE(29536))))); }); Value sd_26655 = get(get(K2_26652, NM(515), SITE(29537)), NM(516), SITE(29538)); double G23_26656 = 23.0; Value xl_26657 = ({ const Value t46693 = K2_26652; ({ const Value t46694[] = {get(K2_26652, NM(103), SITE(29539)), Value(z_26653)}; invoke(t46693, NM(523), SITE(29540), t46694, uint32_t(2)); }); }); double a2_26658 = (std::floor((({ Value t46695 = get(K2_26652, NM(103), SITE(29541)); (num(t46695) - ((num(xl_26657) - num(get(get(K2_26652, NM(488), SITE(29542)), NM(7), SITE(29543)))) / m3_26654)); }) / G23_26656)) - 1.0); double b_26659 = std::ceil((num(({ Value t46696 = get(K2_26652, NM(103), SITE(29544)); add(t46696, Value(((num(get(K2_26652, NM(526), SITE(29545))) - num(xl_26657)) / m3_26654))); })) / G23_26656)); Value on14_26660 = ({ const Value t46697[] = {K2_26652, TX(2139)}; call(G.share3_2917, undefined, t46697, uint32_t(2)); });
{ Box* i_26661 = box(Value(a2_26658));
for (bool t46698 = false;; t46698 = true) { if (t46698) { i_26661 = box(i_26661->v); (i_26661->v = Value((num(i_26661->v) + 1.0)));
 } if (!less(i_26661->v, Value(b_26659), 2)) break;
{
double X_26662 = (num(i_26661->v) * G23_26656);
if (truthy(({ const bool t46706 = ((less(({ const Value t46699[] = {Value(X_26662)}; call(on14_26660, undefined, t46699, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46700 = get(K2_26652, NM(450), SITE(29546)); ({ const Value t46701[] = {Value(function(w2925, "", 1, {Value(X_26662), Value(G23_26656)}, 2))}; invoke(t46700, NM(73), SITE(29547), t46701, uint32_t(1)); }); }))) || !truthy(({ const Value t46702 = K2_26652; ({ const Value t46703[] = {Value(X_26662), Value(40.0)}; invoke(t46702, NM(530), SITE(29548), t46703, uint32_t(2)); }); }))); t46706 ? Value(t46706) : ({ const Value t46704 = get(K2_26652, NM(450), SITE(29549)); ({ const Value t46705[] = {Value(function(w2926, "", 1, {Value(X_26662), Value(G23_26656)}, 2))}; invoke(t46704, NM(73), SITE(29550), t46705, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26663 = Value(function(w2927, "r4", 1, {sd_26655, Value(reinterpret_cast<uint64_t>(i_26661), 0)}, 2)); Value P15_26664 = ({ const Value t46707 = global(NM(50), SITE(29551)); ({ const Value t46708[] = {f419(K2_26652, made(SHAPE(76), {({ const Value t46709 = K2_26652; ({ const Value t46710[] = {Value(X_26662), Value(z_26653)}; invoke(t46709, NM(523), SITE(29552), t46710, uint32_t(2)); }); }), add(({ const Value t46711 = K2_26652; ({ const Value t46712[] = {({ const Value t46713 = get(K2_26652, NM(104), SITE(29553)); ({ const Value t46714[] = {Value((X_26662 + (G23_26656 / 2.0))), Value(z_26653)}; invoke(t46713, NM(81), SITE(29554), t46714, uint32_t(2)); }); }), Value(z_26653)}; invoke(t46711, NM(524), SITE(29555), t46712, uint32_t(2)); }); }), Value(2.0)), Value(m3_26654), ({ const Value t46715[] = {K2_26652, Value(z_26653)}; call(G.near23_2780, undefined, t46715, uint32_t(2)); }), ({ const Value t46716 = K2_26652; ({ const Value t46717[] = {get(K2_26652, NM(49), SITE(29556)), Value(0.5)}; invoke(t46716, NM(479), SITE(29557), t46717, uint32_t(2)); }); }), r4_26663}), undefined), made(SHAPE(508), {K2_26652})}; invoke(t46707, NM(55), SITE(29558), t46708, uint32_t(2)); }); });
if (less(f2927(Value(0.0), sd_26655, i_26661), Value(0.84), 0)) {
(void)({ double t46718 = double(i32(num(i_26661->v)) & i32(1023.0)); f2915(P15_26664, 19.0, t46718, less(f2927(Value(2.0), sd_26655, i_26661), Value(0.5), 0)); });
} else {
(void)({ const Value t46719[] = {P15_26664, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26661->v)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46719, uint32_t(5)); });
}
(void)({ const Value t46720 = P15_26664; ({ const Value t46721[] = {Value((-0.5)), Value((-0.6)), Value((G23_26656 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46720, NM(488), SITE(29559), t46721, uint32_t(5)); }); });
}
} }
return undefined;
}
// b 103739
Value f3177(double y02_28657, double y12_28658, double k_28659, Value P15_28639, double a2_28640, double w_28651, Value h4_28641, Value body3_28650, bool fine2_28646) { 
return ({ const Value t51001 = P15_28639; ({ const Value t51002[] = {listed({listed({Value((a2_28640 - (w_28651 * k_28659))), Value((num(h4_28641) * y02_28657))}), listed({Value((a2_28640 - (w_28651 * k_28659))), Value((num(h4_28641) * y12_28658))}), listed({Value((a2_28640 + (w_28651 * k_28659))), Value((num(h4_28641) * y12_28658))}), listed({Value((a2_28640 + (w_28651 * k_28659))), Value((num(h4_28641) * y02_28657))})}), body3_28650, Value(fine2_28646)}; invoke(t51001, NM(487), SITE(32105), t51002, uint32_t(3)); }); });
}
// done2 109775
Value f3285(Box* l_29615, Value c2_29602, Value base11_29612, Value css12_29603, Value col_29613, Value K2_29593, Value L5_29604, Value z_29595, Value foot_2_29614, double m3_29610) { Globals& G = *now_; 
if (less(lengthOf(l_29615->v, SITE(33173)), Value(1.0), 1)) {
{
(void)({ const Value t53041 = c2_29602; invoke(t53041, NM(119), SITE(33174), nullptr, uint32_t(0)); });
(void)({ const Value t53042 = c2_29602; ({ const Value t53043[] = {Value((num(element(element(l_29615->v, 0.0), 0.0)) - 2.0)), base11_29612}; invoke(t53042, NM(326), SITE(33175), t53043, uint32_t(2)); }); });
for (Walk t53044(l_29615->v); t53044.next();) { Value p_29617 = t53044.now();
(void)({ const Value t53045 = c2_29602; ({ const Value t53046[] = {element(p_29617, 0.0), element(p_29617, 1.0)}; invoke(t53045, NM(276), SITE(33176), t53046, uint32_t(2)); }); });
}
(void)({ const Value t53047 = c2_29602; ({ const Value t53048[] = {add(element(({ const Value t53049 = l_29615->v; ({ const Value t53050[] = {Value((-1.0))}; invoke(t53049, NM(81), SITE(33177), t53050, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29612}; invoke(t53047, NM(276), SITE(33178), t53048, uint32_t(2)); }); });
(void)({ const Value t53051 = c2_29602; invoke(t53051, NM(277), SITE(33179), nullptr, uint32_t(0)); });
(void)({ const Value t53053 = ({ const Value t53052[] = {col_29613}; call(css12_29603, undefined, t53052, uint32_t(1)); }); set(c2_29602, NM(27), t53053, SITE(33180)); t53053; });
(void)({ const Value t53054 = c2_29602; invoke(t53054, NM(204), SITE(33181), nullptr, uint32_t(0)); });
(void)({ const Value t53060 = ({ const Value t53055[] = {({ const Value t53056 = K2_29593; ({ const Value t53057[] = {get(K2_29593, NM(49), SITE(33182)), get(L5_29604, NM(506), SITE(33183)), Value((num(({ const Value t53058 = K2_29593; ({ const Value t53059[] = {z_29595}; invoke(t53058, NM(519), SITE(33184), t53059, uint32_t(1)); }); })) * 0.8))}; invoke(t53056, NM(480), SITE(33185), t53057, uint32_t(3)); }); }), Value(0.5)}; call(css12_29603, undefined, t53055, uint32_t(2)); }); set(c2_29602, NM(289), t53060, SITE(33186)); t53060; });
(void)({ const double t53061 = 0.8; set(c2_29602, NM(290), Value(t53061), SITE(33187)); t53061; });
(void)({ const Value t53062 = c2_29602; invoke(t53062, NM(291), SITE(33188), nullptr, uint32_t(0)); });
(void)({ const Value t53064 = ({ const Value t53063[] = {foot_2_29614, Value(0.8)}; call(css12_29603, undefined, t53063, uint32_t(2)); }); set(c2_29602, NM(27), t53064, SITE(33189)); t53064; });
(void)({ const Value t53065 = c2_29602; ({ const Value t53066[] = {element(element(l_29615->v, 0.0), 0.0), Value((num(base11_29612) - (0.9 * m3_29610))), Value(({ Value t53069 = element(({ const Value t53067 = l_29615->v; ({ const Value t53068[] = {Value((-1.0))}; invoke(t53067, NM(81), SITE(33190), t53068, uint32_t(1)); }); }), 0.0); (num(t53069) - num(element(element(l_29615->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29610)))}; invoke(t53065, NM(46), SITE(33191), t53066, uint32_t(4)); }); });
(void)({ const Value t53073 = ({ const Value t53070[] = {({ const Value t53071 = K2_29593; ({ const Value t53072[] = {get(L5_29604, NM(49), SITE(33192)), G.WHITE17_3434, Value((0.7 * num(get(L5_29604, NM(502), SITE(33193)))))}; invoke(t53071, NM(480), SITE(33194), t53072, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29604, NM(502), SITE(33195))))))}; call(css12_29603, undefined, t53070, uint32_t(2)); }); set(c2_29602, NM(27), t53073, SITE(33196)); t53073; });
(void)({ const Value t53074 = c2_29602; ({ const Value t53075[] = {Value((num(element(element(l_29615->v, 0.0), 0.0)) - 2.0)), base11_29612, Value((({ Value t53078 = element(({ const Value t53076 = l_29615->v; ({ const Value t53077[] = {Value((-1.0))}; invoke(t53076, NM(81), SITE(33197), t53077, uint32_t(1)); }); }), 0.0); (num(t53078) - num(element(element(l_29615->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t53074, NM(46), SITE(33198), t53075, uint32_t(4)); }); });
}
}
(void)(l_29615->v = Value(array()));
return undefined;
}
// sloughs 112050
Value f3339(Value K2_30117, Value water5_30118, Value weed_30119) { Globals& G = *now_; 
const Value t54016 = K2_30117; needObject(t54016); Value c2_30120 = get(t54016, NM(186), SITE(33786)); Value css12_30121 = get(t54016, NM(479), SITE(33787)); Value mixc18_30122 = get(t54016, NM(480), SITE(33788)); Value L5_30123 = get(t54016, NM(207), SITE(33789)); Value world_30124 = get(t54016, NM(515), SITE(33790)); Value PX_30125 = get(t54016, NM(523), SITE(33791)); Value PY_30126 = get(t54016, NM(524), SITE(33792)); Value box11_30127 = get(t54016, NM(488), SITE(33793)); Value right3_30128 = get(t54016, NM(526), SITE(33794)); Value f3_30129 = get(t54016, NM(116), SITE(33795)); Value dz_30130 = get(t54016, NM(517), SITE(33796)); double m3_30131 = (num(f3_30129) / num(add(Value(68.0), dz_30130))); double a2_30132 = (std::floor(({ double t54020 = ({ Value t54019 = get(K2_30117, NM(103), SITE(33797)); (num(t54019) - (({ Value t54018 = ({ const Value t54017[] = {get(K2_30117, NM(103), SITE(33798)), Value(68.0)}; call(PX_30125, undefined, t54017, uint32_t(2)); }); (num(t54018) - num(get(box11_30127, NM(7), SITE(33799)))); }) / m3_30131)); }); (t54020 / G.POOL2_3531); })) - 1.0); double b_30133 = (std::ceil(({ Value t54023 = ({ Value t54022 = get(K2_30117, NM(103), SITE(33800)); add(t54022, Value(((num(right3_30128) - num(({ const Value t54021[] = {get(K2_30117, NM(103), SITE(33801)), Value(68.0)}; call(PX_30125, undefined, t54021, uint32_t(2)); }))) / m3_30131))); }); (num(t54023) / G.POOL2_3531); })) + 1.0);
{ Box* i_30134 = box(Value(a2_30132));
for (bool t54024 = false;; t54024 = true) { if (t54024) { i_30134 = box(i_30134->v); (i_30134->v = Value((num(i_30134->v) + 1.0)));
 } if (!less(i_30134->v, Value(b_30133), 2)) break;
{
Value q2_30135 = ({ const Value t54025[] = {get(world_30124, NM(516), SITE(33802)), i_30134->v}; call(G.pool3_3532, undefined, t54025, uint32_t(2)); });
if ((!truthy(q2_30135) || less(({ const Value t54026[] = {K2_30117, element(q2_30135, 0.0), TX(2250)}; call(G.share6_3538, undefined, t54026, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_30136 = ({ const Value t54027[] = {K2_30117, element(q2_30135, 0.0)}; call(G.levOf_3537, undefined, t54027, uint32_t(2)); });
(void)({ const Value t54029 = ({ const Value t54028[] = {weed_30119}; call(css12_30121, undefined, t54028, uint32_t(1)); }); set(c2_30120, NM(27), t54029, SITE(33803)); t54029; });
(void)f3340(1.06, c2_30120, i_30134, PX_30125, q2_30135, PY_30126, H7_30136);
(void)({ const Value t54030 = c2_30120; invoke(t54030, NM(204), SITE(33804), nullptr, uint32_t(0)); });
(void)({ const Value t54032 = ({ const Value t54031[] = {water5_30118}; call(css12_30121, undefined, t54031, uint32_t(1)); }); set(c2_30120, NM(27), t54032, SITE(33805)); t54032; });
(void)f3340(1.0, c2_30120, i_30134, PX_30125, q2_30135, PY_30126, H7_30136);
(void)({ const Value t54033 = c2_30120; invoke(t54033, NM(204), SITE(33806), nullptr, uint32_t(0)); });
if (less(get(L5_30123, NM(502), SITE(33807)), Value(0.05), 1)) {
{
(void)({ const Value t54036 = ({ const Value t54034[] = {({ const Value t54035[] = {get(L5_30123, NM(506), SITE(33808)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30122, undefined, t54035, uint32_t(3)); }), Value((0.26 * num(get(L5_30123, NM(502), SITE(33809)))))}; call(css12_30121, undefined, t54034, uint32_t(2)); }); set(c2_30120, NM(27), t54036, SITE(33810)); t54036; });
(void)({ const Value t54037 = c2_30120; invoke(t54037, NM(119), SITE(33811), nullptr, uint32_t(0)); });
{ double e_30143 = 0.0;
for (; (e_30143 < 5.0); (e_30143 = (e_30143 + 1.0))) {
{
double z_30144 = (60.0 + (6.0 * num(({ const Value t54039[] = {i_30134->v, Value(e_30143), Value(7.0)}; call(G.hash_268, undefined, t54039, uint32_t(3)); }))));
(void)({ const Value t54040 = c2_30120; ({ const Value t54041[] = {({ const Value t54042[] = {({ Value t54045 = element(q2_30135, 0.0); add(t54045, Value(({ double t54044 = (num(element(q2_30135, 1.0)) * 1.3); (t54044 * (num(({ const Value t54043[] = {i_30134->v, Value(e_30143), Value(8.0)}; call(G.hash_268, undefined, t54043, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30144)}; call(PX_30125, undefined, t54042, uint32_t(2)); }), ({ const Value t54046[] = {H7_30136, Value(z_30144)}; call(PY_30126, undefined, t54046, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t54047[] = {i_30134->v, Value(e_30143), Value(9.0)}; call(G.hash_268, undefined, t54047, uint32_t(3)); })))) * m3_30131)), Value(0.9)}; invoke(t54040, NM(120), SITE(33812), t54041, uint32_t(4)); }); });
}
} }
(void)({ const Value t54048 = c2_30120; invoke(t54048, NM(204), SITE(33813), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54053 = ({ const Value t54049[] = {({ const Value t54050[] = {weed_30119, ({ const Value t54051 = L5_30123; ({ const Value t54052[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t54051, NM(193), SITE(33814), t54052, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_30122, undefined, t54050, uint32_t(3)); })}; call(css12_30121, undefined, t54049, uint32_t(1)); }); set(c2_30120, NM(27), t54053, SITE(33815)); t54053; });
(void)({ const Value t54054 = c2_30120; invoke(t54054, NM(119), SITE(33816), nullptr, uint32_t(0)); });
{ double e_30145 = 0.0;
for (; (e_30145 < 9.0); (e_30145 = (e_30145 + 1.0))) {
{
double z_30146 = (59.5 + (7.0 * num(({ const Value t54056[] = {i_30134->v, Value(e_30145), Value(10.0)}; call(G.hash_268, undefined, t54056, uint32_t(3)); })))); Value x_30147 = ({ const Value t54057[] = {({ Value t54060 = element(q2_30135, 0.0); add(t54060, Value(({ double t54059 = (num(element(q2_30135, 1.0)) * 1.5); (t54059 * (num(({ const Value t54058[] = {i_30134->v, Value(e_30145), Value(11.0)}; call(G.hash_268, undefined, t54058, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30146)}; call(PX_30125, undefined, t54057, uint32_t(2)); }); double w_30148 = ((0.3 + (0.4 * num(({ const Value t54061[] = {i_30134->v, Value(e_30145), Value(12.0)}; call(G.hash_268, undefined, t54061, uint32_t(3)); })))) * m3_30131);
(void)({ const Value t54062 = c2_30120; ({ const Value t54063[] = {add(x_30147, Value(w_30148)), ({ const Value t54064[] = {H7_30136, Value(z_30146)}; call(PY_30126, undefined, t54064, uint32_t(2)); })}; invoke(t54062, NM(326), SITE(33817), t54063, uint32_t(2)); }); });
(void)({ const Value t54065 = c2_30120; ({ const Value t54066[] = {x_30147, ({ const Value t54067[] = {H7_30136, Value(z_30146)}; call(PY_30126, undefined, t54067, uint32_t(2)); }), Value(w_30148), Value(Jmax(0.6, (w_30148 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54065, NM(324), SITE(33818), t54066, uint32_t(7)); }); });
}
} }
(void)({ const Value t54068 = c2_30120; invoke(t54068, NM(204), SITE(33819), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 112215
Value w3353(const Call& c) { (void)c;   const Value c2_30243 = c.fn->held_()[0];   
return ({ const Value t54335 = c2_30243; invoke(t54335, NM(204), SITE(33970), nullptr, uint32_t(0)); });
}
// r4 117186
Value f3444(double n3_31046, Value Q6_31034, double z_31035, Box* i_31041) { Globals& G = *now_; 
return ({ const Value t56207[] = {get(Q6_31034, NM(516), SITE(35080)), Value((7140.0 + n3_31046)), Value(double(i32(z_31035) | i32(0.0))), i_31041->v}; call(G.hash_268, undefined, t56207, uint32_t(4)); });
}
// function 117691
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value U2_31323 = c.fn->held_()[2]; const Value it_31403 = c.fn->held_()[3]; const double C7_31401 = num(c.fn->held_()[4]); const double z_31398 = num(c.fn->held_()[5]); const Value r4_31395 = c.fn->held_()[6]; const Value i_31394 = c.fn->held_()[7];   
return f3420(K2_31308, Q6_31309, U2_31323, it_31403, C7_31401, z_31398, r4_31395, i_31394, G.KIOSK_3729);
}
// t 117860
Value f3533(Value q2_31507, Value K2_31498, Value U2_31500) { 
return ({ const Value t57337 = K2_31498; ({ const Value t57338[] = {({ const Value t57339 = U2_31500; ({ const Value t57340[] = {q2_31507}; invoke(t57339, NM(892), SITE(35776), t57340, uint32_t(1)); }); })}; invoke(t57337, NM(479), SITE(35777), t57338, uint32_t(1)); }); });
}
// function 120716
Value w3705(const Call& c) { (void)c;   const double N8_32826 = num(c.fn->held_()[0]); const Value a2_32820 = c.fn->held_()[1]; const Value b_32821 = c.fn->held_()[2]; const double H7_32825 = num(c.fn->held_()[3]);  Value __32829 = c[0]; Value q2_32830 = c[1]; 
double u_32831 = (num(q2_32830) / (N8_32826 - 1.0));
return listed({Value(({ double t60389 = (num(a2_32820) - 0.35); (t60389 + (((num(b_32821) - num(a2_32820)) + 0.7) * u_32831)); })), Value(((H7_32825 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32831) - 1.0)), 3.0))))});
}
// paint4 122596
Value f3771(Value c2_33286, double al_33304, Value x_33297, double u_33298, Value base11_33301, Value css12_33288, Value rock3_33306, Value mixc18_33289, Value L5_33287, Value d_33300, Value snow2_33307, Value far8_33293, Value K2_33285) { Globals& G = *now_; 
(void)({ const Value t61352 = c2_33286; invoke(t61352, NM(35), SITE(38256), nullptr, uint32_t(0)); });
(void)({ const Value t61353 = c2_33286; const Value t61355 = get(t61353, NM(30), SITE(38257)); const double t61356 = (num(t61355) * al_33304); set(t61353, NM(30), Value(t61356), SITE(38258)); t61356; });
double R6_33320 = 24.0; double n3_33321 = 90.0;
(void)({ const Value t61357 = c2_33286; invoke(t61357, NM(119), SITE(38259), nullptr, uint32_t(0)); });
{ double i_33327 = 0.0;
for (; (i_33327 <= n3_33321); (i_33327 = (i_33327 + 1.0))) {
(void)({ const Value t61359 = c2_33286; const Value t61360 = element(t61359, (truthy(i_33327) ? TX(257) : TX(258))); ({ const Value t61361[] = {add(x_33297, Value((f3772(i_33327, n3_33321, R6_33320) * u_33298))), Value(f3769((f3770(Value(f3772(i_33327, n3_33321, R6_33320)), far8_33293) - 380.0), base11_33301, u_33298))}; call(t61360, t61359, t61361, uint32_t(2)); }); });
} }
(void)({ const Value t61362 = c2_33286; ({ const Value t61363[] = {add(x_33297, Value((R6_33320 * u_33298))), add(base11_33301, Value(40.0))}; invoke(t61362, NM(276), SITE(38260), t61363, uint32_t(2)); }); });
(void)({ const Value t61364 = c2_33286; ({ const Value t61365[] = {Value((num(x_33297) - (R6_33320 * u_33298))), add(base11_33301, Value(40.0))}; invoke(t61364, NM(276), SITE(38261), t61365, uint32_t(2)); }); });
(void)({ const Value t61366 = c2_33286; invoke(t61366, NM(277), SITE(38262), nullptr, uint32_t(0)); });
Value g_33323 = ({ const Value t61367 = c2_33286; ({ const Value t61368[] = {Value(0.0), Value(f3769(3400.0, base11_33301, u_33298)), Value(0.0), add(base11_33301, Value(6.0))}; invoke(t61367, NM(301), SITE(38263), t61368, uint32_t(4)); }); });
(void)({ const Value t61369 = g_33323; ({ const Value t61370[] = {Value(0.0), ({ const Value t61371[] = {rock3_33306}; call(css12_33288, undefined, t61371, uint32_t(1)); })}; invoke(t61369, NM(45), SITE(38264), t61370, uint32_t(2)); }); });
(void)({ const Value t61372 = g_33323; ({ const Value t61373[] = {Value(0.6), ({ const Value t61374[] = {({ const Value t61375[] = {rock3_33306, get(L5_33287, NM(506), SITE(38265)), Value(0.12)}; call(mixc18_33289, undefined, t61375, uint32_t(3)); })}; call(css12_33288, undefined, t61374, uint32_t(1)); })}; invoke(t61372, NM(45), SITE(38266), t61373, uint32_t(2)); }); });
(void)({ const Value t61376 = g_33323; ({ const Value t61377[] = {Value(1.0), ({ const Value t61378[] = {({ const Value t61379[] = {rock3_33306, get(L5_33287, NM(506), SITE(38267)), Value(0.55)}; call(mixc18_33289, undefined, t61379, uint32_t(3)); })}; call(css12_33288, undefined, t61378, uint32_t(1)); })}; invoke(t61376, NM(45), SITE(38268), t61377, uint32_t(2)); }); });
(void)({ const Value t61380 = g_33323; set(c2_33286, NM(27), t61380, SITE(38269)); t61380; });
(void)({ const Value t61381 = c2_33286; invoke(t61381, NM(204), SITE(38270), nullptr, uint32_t(0)); });
Value line10_33324 = ({ const Value t61382[] = {d_33300}; call(G.snowOn2_3972, undefined, t61382, uint32_t(1)); });
if (less(line10_33324, Value(3780.0), 0)) {
{
(void)({ const Value t61383 = c2_33286; invoke(t61383, NM(119), SITE(38271), nullptr, uint32_t(0)); });
Value l_33328 = Value(array());
{ double i_33329 = 0.0;
for (; (i_33329 <= n3_33321); (i_33329 = (i_33329 + 1.0))) {
{
double r4_33330 = f3772(i_33329, n3_33321, R6_33320);
if (({ double t61385 = f3770(Value(r4_33330), far8_33293); (t61385 > (num(line10_33324) - 260.0)); })) {
(void)({ const Value t61386 = l_33328; ({ const Value t61387[] = {Value(r4_33330)}; invoke(t61386, NM(2), SITE(38272), t61387, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33328, SITE(38273)), Value(2.0), 1)) {
{
(void)({ const Value t61388 = l_33328; ({ const Value t61389[] = {Value(function(w3773, "", 2, {c2_33286, x_33297, Value(u_33298), far8_33293, base11_33301}, 2))}; invoke(t61388, NM(21), SITE(38274), t61389, uint32_t(1)); }); });
Value a2_33331 = element(l_33328, 0.0); Value b_33332 = ({ const Value t61390 = l_33328; ({ const Value t61391[] = {Value((-1.0))}; invoke(t61390, NM(81), SITE(38275), t61391, uint32_t(1)); }); }); double k_33333 = 46.0;
{ double i_33336 = k_33333;
for (; (i_33336 >= 0.0); (i_33336 = (i_33336 - 1.0))) {
{
Value r4_33337 = ({ const Value t61393[] = {a2_33331, b_33332, Value((i_33336 / k_33333))}; call(G.mix3_265, undefined, t61393, uint32_t(3)); }); double t_33338 = (truthy(double(i32(i_33336) & i32(1.0))) ? 1.0 : 0.0); double h4_33339 = ({ double t61397 = f3770(r4_33337, far8_33293); Jmin(t61397, num(({ Value t61396 = add(line10_33324, Value(((truthy(t_33338) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61394[] = {Value(9.0), Value(i_33336)}; call(G.hash_268, undefined, t61394, uint32_t(2)); }))))))); add(t61396, Value((160.0 * num(({ const Value t61395[] = {Value(3.0), Value(8.0), Value((num(r4_33337) * 2.0))}; call(G.noise_269, undefined, t61395, uint32_t(3)); }))))); }))); });
(void)({ const Value t61398 = c2_33286; ({ const Value t61399[] = {add(x_33297, Value(({ double t61401 = (num(r4_33337) * u_33298); (t61401 * num(({ const Value t61400[] = {Value(0.9), Value(1.0), Value(t_33338)}; call(G.mix3_265, undefined, t61400, uint32_t(3)); }))); }))), Value(f3769((h4_33339 - 380.0), base11_33301, u_33298))}; invoke(t61398, NM(276), SITE(38276), t61399, uint32_t(2)); }); });
}
} }
(void)({ const Value t61402 = c2_33286; invoke(t61402, NM(277), SITE(38277), nullptr, uint32_t(0)); });
(void)({ const Value t61404 = ({ const Value t61403[] = {snow2_33307}; call(css12_33288, undefined, t61403, uint32_t(1)); }); set(c2_33286, NM(27), t61404, SITE(38278)); t61404; });
(void)({ const Value t61405 = c2_33286; invoke(t61405, NM(204), SITE(38279), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33293)) {
{
(void)({ const Value t61406[] = {({ const Value t61407[] = {K2_33285}; call(G.sunSide_1027, undefined, t61407, uint32_t(1)); }), Value(function(w3774, "", 2, {c2_33286, x_33297, Value(u_33298), base11_33301, css12_33288, mixc18_33289, rock3_33306, L5_33287, far8_33293}, 2))}; call(G.halves_1028, undefined, t61406, uint32_t(2)); });
(void)({ const Value t61408 = c2_33286; invoke(t61408, NM(119), SITE(38280), nullptr, uint32_t(0)); });
{ double i_33344 = 0.0;
for (; (i_33344 < 13.0); (i_33344 = (i_33344 + 1.0))) {
{
double q2_33345 = (((i_33344 / 12.0) * 2.0) - 1.0); double r0_33346 = (q2_33345 * 0.9); double r12_33347 = (q2_33345 * (2.4 + (1.4 * num(({ const Value t61410[] = {Value(4.0), Value(i_33344)}; call(G.hash_268, undefined, t61410, uint32_t(2)); }))))); double h0_33348 = ({ double t61412 = ((f3770(Value(r0_33346), far8_33293) - 380.0) - 250.0); (t61412 - (300.0 * num(({ const Value t61411[] = {Value(5.0), Value(i_33344)}; call(G.hash_268, undefined, t61411, uint32_t(2)); })))); });
(void)({ const Value t61413 = c2_33286; ({ const Value t61414[] = {add(x_33297, Value((r0_33346 * u_33298))), Value(f3769(Jmin(h0_33348, (f3770(Value(r0_33346), far8_33293) - 420.0)), base11_33301, u_33298))}; invoke(t61413, NM(326), SITE(38281), t61414, uint32_t(2)); }); });
(void)({ const Value t61415 = c2_33286; ({ const Value t61416[] = {add(x_33297, Value((r12_33347 * u_33298))), Value(f3769(({ double t61418 = (f3770(Value(r12_33347), far8_33293) - 520.0); Jmin(t61418, ((h0_33348 - 700.0) - (500.0 * num(({ const Value t61417[] = {Value(6.0), Value(i_33344)}; call(G.hash_268, undefined, t61417, uint32_t(2)); }))))); }), base11_33301, u_33298))}; invoke(t61415, NM(276), SITE(38282), t61416, uint32_t(2)); }); });
}
} }
(void)({ const Value t61421 = ({ const Value t61419[] = {({ const Value t61420[] = {rock3_33306, get(L5_33287, NM(13), SITE(38283)), Value(0.5)}; call(mixc18_33289, undefined, t61420, uint32_t(3)); }), Value(0.22)}; call(css12_33288, undefined, t61419, uint32_t(2)); }); set(c2_33286, NM(289), t61421, SITE(38284)); t61421; });
(void)({ const double t61422 = 0.9; set(c2_33286, NM(290), Value(t61422), SITE(38285)); t61422; });
(void)({ const Value t61423 = c2_33286; invoke(t61423, NM(291), SITE(38286), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61424 = c2_33286; invoke(t61424, NM(40), SITE(38287), nullptr, uint32_t(0)); });
return undefined;
}
// function 122854
Value w3797(const Call& c) { (void)c;   const Value B14_33531 = c.fn->held_()[0]; const Value z_33501 = c.fn->held_()[1];  Value q2_33553 = c[0]; 
return listed({get(q2_33553, NM(103), SITE(38559)), Value(({ double t61929 = ((num(({ const Value t61928 = ({ Value t61926; t61926 = element(({ const Value t61927 = element(B14_33531, get(q2_33553, NM(603), SITE(38560))); if (t61927.none()) goto L61925; get(t61927, NM(111), SITE(38561)); }), 0.0); L61925: t61926; }); truthy(t61928) ? t61928 : Value(30.0); })) / 2.0) + 8.0); (t61929 + (num(z_33501) * 0.06)); }))});
}
// r4 123178
Value f3818(Value e_33743, Value sd_33691, Value z_33710, Box* i_33714) { Globals& G = *now_; 
return ({ const Value t62159[] = {sd_33691, add(add(Value(4300.0), z_33710), e_33743), i_33714->v}; call(G.hash_268, undefined, t62159, uint32_t(3)); });
}
Value w3818(const Call& c) { (void)c; const Value sd_33691 = c.fn->held_()[0]; const Value z_33710 = c.fn->held_()[1]; Box* i_33714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3818(c[0], sd_33691, z_33710, i_33714)); }
// parking 123780
Value f3884(Value K2_34174, Value P15_34175, double a2_34176, double w_34177, double s2_34178, Value X_34179) { Globals& G = *now_; 
Value f3_34180 = ({ const Value t63356[] = {K2_34174}; call(G.near6_3195, undefined, t63356, uint32_t(1)); });
(void)({ const Value t63357 = P15_34175; ({ const Value t63358[] = {Value(a2_34176), Value(0.0), Value(w_34177), Value(0.06), ({ const Value t63359[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34180, undefined, t63359, uint32_t(1)); }), Value(false)}; invoke(t63357, NM(488), SITE(39266), t63358, uint32_t(6)); }); });
(void)({ const Value t63360 = P15_34175; ({ const Value t63361[] = {listed({listed({listed({Value(a2_34176), Value(0.0)}), listed({Value(a2_34176), Value(1.6)}), listed({Value((a2_34176 + w_34177)), Value(1.6)}), listed({Value((a2_34176 + w_34177)), Value(0.0)})}), listed({listed({Value(a2_34176), Value(0.8)}), listed({Value((a2_34176 + w_34177)), Value(0.8)})})}), ({ const Value t63362[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34180, undefined, t63362, uint32_t(1)); }), Value(1.0)}; invoke(t63360, NM(210), SITE(39267), t63361, uint32_t(3)); }); });
double n3_34181 = Jmax(1.0, double(i32((w_34177 / 4.6)) | i32(0.0)));
{ double e_34182 = 0.0;
for (; (e_34182 < n3_34181); (e_34182 = (e_34182 + 1.0))) {
if (less(({ const Value t63364[] = {Value(s2_34178), Value(e_34182), Value(5.0)}; call(G.hash_268, undefined, t63364, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63365 = K2_34174; ({ const Value t63366[] = {made(SHAPE(563), {({ Value t63368 = listed({TX(2439), TX(2440), TX(137), TX(139), TX(2442)}); element(t63368, double(i32((num(({ const Value t63367[] = {Value(s2_34178), Value(e_34182)}; call(G.hash_268, undefined, t63367, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34178 + e_34182)), ({ Value t63369 = add(X_34179, Value(a2_34176)); add(t63369, Value((((e_34182 + 0.5) * w_34177) / n3_34181))); }), Value((less(({ const Value t63370[] = {Value(s2_34178), Value(e_34182), Value(2.0)}; call(G.hash_268, undefined, t63370, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63372 = get(get(get(get(K2_34174, NM(515), SITE(39268)), NM(104), SITE(39269)), NM(843), SITE(39270)), NM(193), SITE(39271)); element(t63372, double(i32((num(({ const Value t63371[] = {Value(s2_34178), Value(e_34182), Value(3.0)}; call(G.hash_268, undefined, t63371, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.3)), Value(function(w3885, "", 1, {K2_34174}, 2))}; invoke(t63365, NM(1604), SITE(39272), t63366, uint32_t(3)); }); });
}
} }
(void)({ const Value t63373 = P15_34175; ({ const Value t63374[] = {listed({listed({listed({Value((a2_34176 + 0.6)), Value(0.0)}), listed({Value((a2_34176 + 0.6)), Value(5.4)})})}), ({ const Value t63375[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34180, undefined, t63375, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34175, NM(302), SITE(39273))))))}; invoke(t63373, NM(210), SITE(39274), t63374, uint32_t(3)); }); });
(void)({ const Value t63376[] = {K2_34174, P15_34175, Value((a2_34176 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t63376, uint32_t(9)); });
(void)({ const Value t63377[] = {K2_34174, P15_34175, Value((a2_34176 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2443), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(614), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3934, undefined, t63377, uint32_t(9)); });
(void)f3846(K2_34174, P15_34175, Value(((a2_34176 + w_34177) - 1.6)), Value(s2_34178), MISSING);
return undefined;
}
// rows5 129445
Value f4051(Value sc_35533, Value X_35534, Value z_35535, Value n3_35536, Value side8_35537) { Globals& G = *now_; 
Value w_35538 = get(sc_35533, NM(4), SITE(41047)); Value id_35539 = get(get(w_35538, NM(104), SITE(41048)), NM(80), SITE(41049)); Value sd_35540 = get(w_35538, NM(516), SITE(41050)); double o_35541 = (less(side8_35537, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35542 = element(G.Z4_4184, n3_35536);
if (((!equal(id_35539, TX(531)) && !equal(id_35539, TX(527))) || less(Q6_35542, Value(3600.0), 1))) {
return null;
}
if (equal(id_35539, TX(531))) {
{
if ((less(Q6_35542, Value(900.0), 1) || less(Q6_35542, Value(68.0), 0))) {
return null;
}
Value a2_35546 = ({ const Value t66922 = w_35538; ({ const Value t66923[] = {X_35534, Value(function(w4052, "", 1, {}, 2))}; invoke(t66922, NM(267), SITE(41051), t66923, uint32_t(2)); }); });
if ((less(a2_35546, Value(0.5), 0) || less(({ const Value t66924[] = {({ Value t66927 = ({ const Value t66925[] = {sd_35540, add(Value(3500.0), n3_35536), Value(({ Value t66926 = add(X_35534, Value(o_35541)); (num(t66926) / (90.0 + (num(Q6_35542) * 0.5))); }))}; call(G.noise_269, undefined, t66925, uint32_t(3)); }); add(t66927, Value((num(a2_35546) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66924, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35547 = get(sc_35533, NM(560), SITE(41052)); double f3_35548 = ({ Value t66930 = ({ const Value t66928[] = {d_35547, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66928, uint32_t(3)); }); (num(t66930) * (1.0 - num(({ const Value t66929[] = {d_35547, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66929, uint32_t(3)); })))); });
return made(SHAPE(651), {f1178(({ const Value t66931[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35548))}; call(G.mixc6_4186, undefined, t66931, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35542) / 90.0))), add(Value(10.0), n3_35536)});
}
}
if (less(({ const Value t66932 = w_35538; ({ const Value t66933[] = {X_35534, Value(function(w4053, "", 1, {}, 2))}; invoke(t66932, NM(267), SITE(41053), t66933, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35543 = less(({ const Value t66934 = w_35538; ({ const Value t66935[] = {X_35534, Value(function(w4054, "", 1, {}, 2))}; invoke(t66934, NM(267), SITE(41054), t66935, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66936[] = {sd_35540, Value(1950.0), Value(({ double t66938 = ({ Value t66937 = add(X_35534, Value(o_35541)); (num(t66937) / num(add(Value(700.0), Q6_35542))); }); (t66938 + (num(n3_35536) * 1.7)); }))}; call(G.noise_269, undefined, t66936, uint32_t(3)); }), Value((tea2_35543 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35544 = (tea2_35543 ? TX(1293) : element(f3094(get(sc_35533, NM(560), SITE(41055)), Value(1.0)), 0.0)); Value c2_35545 = (equal(k_35544, TX(1293)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35544, TX(634)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35544, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35544, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35544, TX(2182)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35542, Value(150.0), 0) && !tea2_35543) ? made(SHAPE(652), {c2_35545, Value(1.0), Value(1.0), add(Value(30.0), n3_35536)}) : made(SHAPE(653), {c2_35545, Value(1.0), Value((num(element(G.RISE3_4193, Q6_35542)) * (tea2_35543 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35536)}));
}
// land 130109
Value f4149(Value sc_36278, Value L5_36279, Value l_36280, Value K2_36281, Value side8_36282, Value o_36283, double j_36284) { 
Value W9_36285 = get(o_36283, NM(1013), SITE(41809)); double wood5_36286 = ({ Value t68072 = get(element(K2_36281, 0.0), NM(334), SITE(41810)); Value t68073 = get(element(K2_36281, 1.0), NM(334), SITE(41811)); Value t68074 = get(element(K2_36281, 2.0), NM(334), SITE(41812)); Jmax(Jmax(Jmax(num(t68072), num(t68073)), num(t68074)), num(get(element(K2_36281, 3.0), NM(334), SITE(41813)))); }); Value R6_36287 = get(get(element(K2_36281, 0.0), NM(811), SITE(41814)), NM(329), SITE(41815));
if (truthy(get(o_36283, NM(907), SITE(41816)))) {
{
(void)f4142(L5_36279, l_36280, 0.0, Value(function(w4150, "", 0, {o_36283}, 2)), W9_36285, undefined, undefined);
return undefined;
}
}
if (((((j_36284 == 0.0) && !truthy(get(o_36283, NM(159), SITE(41817)))) && !truthy(({ Value t68077 = ({ Value t68076 = ({ Value t68075 = get(element(K2_36281, 0.0), NM(1741), SITE(41818)); add(t68075, get(element(K2_36281, 1.0), NM(1741), SITE(41819))); }); add(t68076, get(element(K2_36281, 2.0), NM(1741), SITE(41820))); }); add(t68077, get(element(K2_36281, 3.0), NM(1741), SITE(41821))); }))) || ((((((j_36284 == 1.0) && !truthy(get(o_36283, NM(159), SITE(41822)))) && !truthy(get(element(K2_36281, 0.0), NM(1741), SITE(41823)))) && !truthy(get(element(K2_36281, 1.0), NM(1741), SITE(41824)))) && !truthy(get(element(K2_36281, 2.0), NM(1741), SITE(41825)))) && !truthy(get(element(K2_36281, 3.0), NM(1741), SITE(41826)))))) {
{
(void)({ Value t68078 = Value(function(w4151, "", 1, {sc_36278}, 2)); Value t68079 = Value(function(w4152, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 0.0, t68078, W9_36285, t68079, Value(function(w4153, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36288 = ({ Value t68082 = ({ Value t68081 = ({ Value t68080 = get(element(K2_36281, 0.0), NM(1741), SITE(41827)); add(t68080, get(element(K2_36281, 1.0), NM(1741), SITE(41828))); }); add(t68081, get(element(K2_36281, 2.0), NM(1741), SITE(41829))); }); add(t68082, get(element(K2_36281, 3.0), NM(1741), SITE(41830))); });
if (truthy(P15_36288)) {
{
Value c2_36297 = get(o_36283, NM(1533), SITE(41831)); Value W10_36298 = get(o_36283, NM(212), SITE(41832)); Value tiled2_36299 = ({ const Value t68086 = ({ const Value t68085 = ({ const Value t68084 = ({ const Value t68083 = get(o_36283, NM(1802), SITE(41833)); !truthy(t68083) ? t68083 : Value(less(get(element(l_36280, 0.0), NM(473), SITE(41834)), Value(9.0), 0)); }); !truthy(t68084) ? t68084 : Value(less(get(element(l_36280, 1.0), NM(473), SITE(41835)), Value(9.1), 0)); }); !truthy(t68085) ? t68085 : Value(less(get(element(l_36280, 2.0), NM(473), SITE(41836)), Value(9.1), 0)); }); !truthy(t68086) ? t68086 : Value(less(get(element(l_36280, 3.0), NM(473), SITE(41837)), Value(9.1), 0)); });

if (equal(P15_36288, Value(4.0))) {
{
(void)({ double t68087 = (truthy(tiled2_36299) ? 5.0 : 0.0); f4142(L5_36279, l_36280, t68087, Value(function(w4155, "", 1, {sc_36278, tiled2_36299, Value(j_36284), c2_36297}, 2)), W10_36298, undefined, undefined); });
return undefined;
}
}
(void)({ double t68088 = (truthy(tiled2_36299) ? 5.0 : 20.0); Value t68089 = Value(function(w4156, "", 1, {sc_36278}, 2)); Value t68090 = Value(function(w4157, "", 1, {sc_36278, tiled2_36299, Value(j_36284), c2_36297}, 2)); f4142(L5_36279, l_36280, t68088, t68089, W10_36298, t68090, Value(function(w4158, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36289 = (equal(get(get(get(sc_36278, NM(4), SITE(41838)), NM(104), SITE(41839)), NM(80), SITE(41840)), TX(527)) || equal(get(get(get(sc_36278, NM(4), SITE(41841)), NM(104), SITE(41842)), NM(80), SITE(41843)), TX(531))); Value damp_36290 = ({ const Value t68097 = ({ const Value t68096 = ({ const Value t68095 = ({ const Value t68094 = ({ const Value t68093 = ({ const Value t68092 = ({ const bool t68091 = wet7_36289; !t68091 ? Value(t68091) : get(o_36283, NM(285), SITE(41844)); }); !truthy(t68092) ? t68092 : get(o_36283, NM(1796), SITE(41845)); }); !truthy(t68093) ? t68093 : Value(!truthy(get(sc_36278, NM(548), SITE(41846)))); }); !truthy(t68094) ? t68094 : Value(!truthy(get(element(K2_36281, 0.0), NM(514), SITE(41847)))); }); !truthy(t68095) ? t68095 : Value(!truthy(get(element(K2_36281, 1.0), NM(514), SITE(41848)))); }); !truthy(t68096) ? t68096 : Value(!truthy(get(element(K2_36281, 2.0), NM(514), SITE(41849)))); }); !truthy(t68097) ? t68097 : Value(!truthy(get(element(K2_36281, 3.0), NM(514), SITE(41850)))); });
if (truthy(({ const Value t68101 = damp_36290; !truthy(t68101) ? t68101 : Value(less(({ Value t68100 = ({ Value t68099 = ({ Value t68098 = get(element(K2_36281, 0.0), NM(61), SITE(41851)); add(t68098, get(element(K2_36281, 1.0), NM(61), SITE(41852))); }); add(t68099, get(element(K2_36281, 2.0), NM(61), SITE(41853))); }); add(t68100, get(element(K2_36281, 3.0), NM(61), SITE(41854))); }), Value(2.2), 1)); }))) {
{
(void)f4189(sc_36278, L5_36279, l_36280, o_36283, W9_36285, Value(function(w4159, "", 1, {sc_36278}, 2)));
return undefined;
}
}
if (truthy(({ const bool t68106 = (wood5_36286 > 0.12); t68106 ? Value(t68106) : ({ const Value t68105 = damp_36290; !truthy(t68105) ? t68105 : Value(((wood5_36286 + ({ Value t68102 = get(element(K2_36281, 0.0), NM(1413), SITE(41855)); Value t68103 = get(element(K2_36281, 1.0), NM(1413), SITE(41856)); Value t68104 = get(element(K2_36281, 2.0), NM(1413), SITE(41857)); Jmax(Jmax(Jmax(num(t68102), num(t68103)), num(t68104)), num(get(element(K2_36281, 3.0), NM(1413), SITE(41858)))); })) > 0.03)); }); }))) {
{
(void)({ Value t68107 = (wet7_36289 ? Value(function(w4160, "", 1, {damp_36290, sc_36278}, 2)) : Value(function(w4161, "", 1, {sc_36278}, 2))); Value t68108 = Value(function(w4162, "", 1, {K2_36281, sc_36278}, 2)); f4142(L5_36279, l_36280, 4.0, t68107, W9_36285, t68108, Value(function(w4163, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36287, NM(1641), SITE(41859)), TX(2140)) && !truthy(get(sc_36278, NM(548), SITE(41860)))) && !(({ Value t68113 = ({ const Value t68109 = get(element(l_36280, 0.0), NM(296), SITE(41861)); truthy(t68109) ? t68109 : Value(0.0); }); Value t68114 = ({ const Value t68110 = get(element(l_36280, 1.0), NM(296), SITE(41862)); truthy(t68110) ? t68110 : Value(0.0); }); Value t68115 = ({ const Value t68111 = get(element(l_36280, 2.0), NM(296), SITE(41863)); truthy(t68111) ? t68111 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68113), num(t68114)), num(t68115)), num(({ const Value t68112 = get(element(l_36280, 3.0), NM(296), SITE(41864)); truthy(t68112) ? t68112 : Value(0.0); }))); }) > 0.3)) && less(({ Value t68118 = ({ Value t68117 = ({ Value t68116 = get(element(l_36280, 0.0), NM(473), SITE(41865)); add(t68116, get(element(l_36280, 1.0), NM(473), SITE(41866))); }); add(t68117, get(element(l_36280, 2.0), NM(473), SITE(41867))); }); add(t68118, get(element(l_36280, 3.0), NM(473), SITE(41868))); }), Value(40.0), 1))) {
{
Value wall6_36313 = f4188(o_36283, l_36280);
if ((less(wall6_36313, Value(0.0), 1) || (({ Value t68119 = get(element(K2_36281, 0.0), NM(61), SITE(41869)); Value t68120 = get(element(K2_36281, 1.0), NM(61), SITE(41870)); Value t68121 = get(element(K2_36281, 2.0), NM(61), SITE(41871)); Jmax(Jmax(Jmax(num(t68119), num(t68120)), num(t68121)), num(get(element(K2_36281, 3.0), NM(61), SITE(41872)))); }) > 0.02))) {
{
(void)({ Value t68122 = Value(function(w4164, "", 1, {sc_36278, wall6_36313}, 2)); Value t68123 = Value(function(w4165, "", 1, {o_36283, sc_36278}, 2)); Value t68124 = Value(function(w4166, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 6.0, t68122, t68123, t68124, Value(function(w4167, "", 1, {wall6_36313}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t68143 = ({ const Value t68127 = ({ const Value t68125 = get(o_36283, NM(285), SITE(41873)); !truthy(t68125) ? t68125 : Value(!truthy(get(sc_36278, NM(548), SITE(41874)))); }); !truthy(t68127) ? t68127 : Value(!truthy(({ const Value t68126 = get(element(K2_36281, 0.0), NM(514), SITE(41875)); !truthy(t68126) ? t68126 : get(get(element(K2_36281, 0.0), NM(514), SITE(41876)), NM(885), SITE(41877)); }))); }); !truthy(t68143) ? t68143 : Value((truthy(get(o_36283, NM(1796), SITE(41898))) ? ((({ Value t68128 = get(element(K2_36281, 0.0), NM(61), SITE(41878)); Value t68129 = get(element(K2_36281, 1.0), NM(61), SITE(41879)); Value t68130 = get(element(K2_36281, 2.0), NM(61), SITE(41880)); Jmax(Jmax(Jmax(num(t68128), num(t68129)), num(t68130)), num(get(element(K2_36281, 3.0), NM(61), SITE(41881)))); }) > 0.003) && (less(({ Value t68133 = ({ Value t68132 = ({ Value t68131 = get(element(K2_36281, 0.0), NM(296), SITE(41882)); add(t68131, get(element(K2_36281, 1.0), NM(296), SITE(41883))); }); add(t68132, get(element(K2_36281, 2.0), NM(296), SITE(41884))); }); add(t68133, get(element(K2_36281, 3.0), NM(296), SITE(41885))); }), Value(1.0), 1) || (({ Value t68134 = get(element(K2_36281, 0.0), NM(675), SITE(41886)); Value t68135 = get(element(K2_36281, 1.0), NM(675), SITE(41887)); Value t68136 = get(element(K2_36281, 2.0), NM(675), SITE(41888)); Jmax(Jmax(Jmax(num(t68134), num(t68135)), num(t68136)), num(get(element(K2_36281, 3.0), NM(675), SITE(41889)))); }) > 0.6))) : ((({ Value t68137 = get(element(K2_36281, 0.0), NM(61), SITE(41890)); Value t68138 = get(element(K2_36281, 1.0), NM(61), SITE(41891)); Value t68139 = get(element(K2_36281, 2.0), NM(61), SITE(41892)); Jmax(Jmax(Jmax(num(t68137), num(t68138)), num(t68139)), num(get(element(K2_36281, 3.0), NM(61), SITE(41893)))); }) > 0.3) && (({ Value t68140 = get(element(K2_36281, 0.0), NM(675), SITE(41894)); Value t68141 = get(element(K2_36281, 1.0), NM(675), SITE(41895)); Value t68142 = get(element(K2_36281, 2.0), NM(675), SITE(41896)); Jmax(Jmax(Jmax(num(t68140), num(t68141)), num(t68142)), num(get(element(K2_36281, 3.0), NM(675), SITE(41897)))); }) > 0.8)))); }))) {
{
(void)f4189(sc_36278, L5_36279, l_36280, o_36283, W9_36285, undefined);
return undefined;
}
}
Value f3_36291 = get(element(K2_36281, 0.0), NM(116), SITE(41899));
if (((!equal(get(element(K2_36281, 1.0), NM(116), SITE(41900)), f3_36291) || !equal(get(element(K2_36281, 2.0), NM(116), SITE(41901)), f3_36291)) || !equal(get(element(K2_36281, 3.0), NM(116), SITE(41902)), f3_36291))) {
{
Box* I2_36318 = box(f3_36291); double most2_36319 = 0.0;
for (Walk t68144(K2_36281); t68144.next();) { Value k_36327 = t68144.now();
{
double n3_36328 = 0.0;
for (Walk t68145(K2_36281); t68145.next();) { Value q2_36329 = t68145.now();
if (({ Value t68146 = get(q2_36329, NM(116), SITE(41903)); equal(t68146, get(k_36327, NM(116), SITE(41904))); })) {
(n3_36328 = (n3_36328 + 1.0));
}
}
if (({ double t68147 = n3_36328; (t68147 > most2_36319); })) {
{
(void)(most2_36319 = n3_36328);
(void)(I2_36318->v = get(k_36327, NM(116), SITE(41905)));
}
}
}
}
Box* near14_36320 = box(null);
for (Walk t68148(K2_36281); t68148.next();) { Value k_36330 = t68148.now();
if (({ Value t68149 = get(k_36330, NM(116), SITE(41906)); equal(t68149, I2_36318->v); })) {
(void)(near14_36320->v = k_36330);
}
}
Box* far8_36321 = box(null);
for (Walk t68150(K2_36281); t68150.next();) { Value k_36331 = t68150.now();
if (({ Value t68151 = get(k_36331, NM(116), SITE(41907)); !equal(t68151, I2_36318->v); })) {
(void)(far8_36321->v = k_36331);
}
}
Value A3_36323 = ({ const Value t68152 = get(near14_36320->v, NM(514), SITE(41908)); truthy(t68152) ? t68152 : get(far8_36321->v, NM(514), SITE(41909)); }); Value own9_36324 = ({ const Value t68153 = l_36280; ({ const Value t68154[] = {Value(function(w4169, "", 1, {A3_36323}, 2))}; invoke(t68153, NM(208), SITE(41910), t68154, uint32_t(1)); }); }); Value fine2_36325 = ({ const Value t68159 = ({ const Value t68158 = ({ const Value t68156 = A3_36323; !truthy(t68156) ? t68156 : Value(({ Value t68155 = get(A3_36323, NM(117), SITE(41911)); !equal(t68155, ({ 0.0; undefined; })); })); }); !truthy(t68158) ? t68158 : Value(({ Value t68157 = get(A3_36323, NM(61), SITE(41912)); !equal(t68157, ({ 0.0; undefined; })); })); }); !truthy(t68159) ? t68159 : Value(!truthy(get(A3_36323, NM(871), SITE(41913)))); }); Value S44_36326 = (truthy(fine2_36325) ? ({ const Value t68160 = Value(function(w4170, "", 0, {own9_36324, A3_36323, Value(reinterpret_cast<uint64_t>(near14_36320), 0), l_36280}, 2)); call(t68160, undefined, nullptr, uint32_t(0)); }) : ({ const Value t68161 = l_36280; ({ const Value t68162[] = {Value(function(w4173, "", 2, {l_36280, Value(reinterpret_cast<uint64_t>(I2_36318), 0)}, 2))}; invoke(t68161, NM(16), SITE(41914), t68162, uint32_t(1)); }); }));
(void)({ Value t68163 = Value(function(w4174, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36318), 0), Value(reinterpret_cast<uint64_t>(near14_36320), 0), sc_36278}, 2)); Value t68164 = Value(function(w4175, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36318), 0), Value(reinterpret_cast<uint64_t>(far8_36321), 0), sc_36278}, 2)); f4142(L5_36279, l_36280, 20.0, t68163, W9_36285, t68164, Value(function(w4176, "", 2, {S44_36326}, 2))); });
return undefined;
}
}
Value F6_36292 = get(element(K2_36281, 0.0), NM(514), SITE(41915)); double r4_36293 = ({ Value t68165 = get(element(K2_36281, 0.0), NM(61), SITE(41916)); Value t68166 = get(element(K2_36281, 1.0), NM(61), SITE(41917)); Value t68167 = get(element(K2_36281, 2.0), NM(61), SITE(41918)); Jmax(Jmax(Jmax(num(t68165), num(t68166)), num(t68167)), num(get(element(K2_36281, 3.0), NM(61), SITE(41919)))); });
if (truthy(({ const Value t68169 = ({ const Value t68168 = F6_36292; !truthy(t68168) ? t68168 : get(F6_36292, NM(871), SITE(41920)); }); !truthy(t68169) ? t68169 : Value((r4_36293 < 0.75)); }))) {
{
(void)({ Value t68170 = Value(function(w4177, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 7.0, t68170, (truthy(get(F6_36292, NM(1009), SITE(41921))) ? Value(function(w4178, "", 1, {o_36283, F6_36292}, 2)) : Value(function(w4179, "", 1, {o_36283, F6_36292, sc_36278}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t68183 = ({ const Value t68179 = ({ const Value t68171 = get(R6_36287, NM(1641), SITE(41922)); !truthy(t68171) ? t68171 : Value((r4_36293 > 0.02)); }); !truthy(t68179) ? t68179 : Value(!(({ Value t68176 = ({ const Value t68172 = get(element(l_36280, 0.0), NM(296), SITE(41923)); truthy(t68172) ? t68172 : Value(0.0); }); Value t68177 = ({ const Value t68173 = get(element(l_36280, 1.0), NM(296), SITE(41924)); truthy(t68173) ? t68173 : Value(0.0); }); Value t68178 = ({ const Value t68174 = get(element(l_36280, 2.0), NM(296), SITE(41925)); truthy(t68174) ? t68174 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68176), num(t68177)), num(t68178)), num(({ const Value t68175 = get(element(l_36280, 3.0), NM(296), SITE(41926)); truthy(t68175) ? t68175 : Value(0.0); }))); }) > 0.3)); }); !truthy(t68183) ? t68183 : Value(less(({ Value t68182 = ({ Value t68181 = ({ Value t68180 = get(element(l_36280, 0.0), NM(473), SITE(41927)); add(t68180, get(element(l_36280, 1.0), NM(473), SITE(41928))); }); add(t68181, get(element(l_36280, 2.0), NM(473), SITE(41929))); }); add(t68182, get(element(l_36280, 3.0), NM(473), SITE(41930))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t68184 = Value(function(w4180, "", 1, {sc_36278}, 2)); Value t68185 = Value(function(w4181, "", 1, {o_36283}, 2)); Value t68186 = Value(function(w4182, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 6.0, t68184, t68185, t68186, Value(function(w4183, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36293 > 0.003)) {
(void)({ Value t68187 = Value(function(w4184, "", 1, {sc_36278}, 2)); Value t68188 = Value(function(w4185, "", 1, {sc_36278}, 2)); f4142(L5_36279, l_36280, 0.0, t68187, W9_36285, t68188, Value(function(w4186, "", 1, {}, 2))); });
} else {
(void)f4142(L5_36279, l_36280, 0.0, Value(function(w4187, "", 1, {sc_36278}, 2)), W9_36285, undefined, undefined);
}
return undefined;
}
// function 130195
Value w4177(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36350 = c[0]; 
return ({ const Value t68253[] = {sc_36278, get(e_36350, NM(1204), SITE(42027))}; call(G.G__4234, undefined, t68253, uint32_t(2)); });
}
// N36 130277
Value f4212(double k_36474, double x_36475, Value sd_36436) { Globals& G = *now_; 
return ({ const Value t68496[] = {sd_36436, Value(k_36474), Value(x_36475)}; call(G.noise_269, undefined, t68496, uint32_t(3)); });
}
// brush2 130587
Value w4256(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36922 = c[0]; Value out10_36923 = c[1]; Value S03_36924 = c[2]; Value S110_36925 = c[3]; Value all6_36926 = c[4]; const Value t69120 = c[5]; needObject(t69120); Value tun_36927 = get(t69120, NM(1797), SITE(42653)); Value bri_36928 = get(t69120, NM(1813), SITE(42654)); Value town2_36929 = get(t69120, NM(462), SITE(42655)); Value stops2_36930 = get(t69120, NM(1814), SITE(42656)); Value rl2_36931 = c[6]; 
Value w_36932 = get(sc_36922, NM(4), SITE(42657)); Value sd_36933 = get(w_36932, NM(516), SITE(42658)); Value was_36934 = ({ const Value t69121 = get(out10_36923, NM(1810), SITE(42659)); truthy(t69121) ? t69121 : Value(0.0); }); Value keep4_36935 = ({ const Value t69130 = ({ const Value t69124 = ({ const Value t69123 = out10_36923; Value t69122 = get(t69123, NM(400), SITE(42660)); if (!truthy(t69122)) { t69122 = construct(global(NM(653), SITE(42662)), nullptr, uint32_t(0)); set(t69123, NM(400), t69122, SITE(42661)); } t69122; }); ({ const Value t69125[] = {S03_36924}; invoke(t69124, NM(75), SITE(42663), t69125, uint32_t(1)); }); }); truthy(t69130) ? t69130 : ({ const Value t69128 = ({ const Value t69126 = get(out10_36923, NM(400), SITE(42664)); ({ const Value t69127[] = {S03_36924, f4243(sc_36922, S03_36924, S110_36925)}; invoke(t69126, NM(76), SITE(42665), t69127, uint32_t(2)); }); }); ({ const Value t69129[] = {S03_36924}; invoke(t69128, NM(75), SITE(42666), t69129, uint32_t(1)); }); }); }); Value look7_36936 = ({ Value t69132 = (less(get(sc_36922, NM(559), SITE(42667)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69132, ({ const Value t69131 = get(get(sc_36922, NM(268), SITE(42668)), NM(1468), SITE(42669)); truthy(t69131) ? t69131 : TX(2); })); });
for (Walk t69133(bri_36928); t69133.next();) { Value b_36937 = t69133.now();
{
if (truthy(({ const Value t69136 = ({ const Value t69135 = ({ const Value t69134 = get(b_36937, NM(137), SITE(42670)); truthy(t69134) ? t69134 : Value(less(get(b_36937, NM(693), SITE(42671)), Value(7.0), 0)); }); truthy(t69135) ? t69135 : Value(less(S110_36925, Value((num(get(b_36937, NM(103), SITE(42672))) - 45.0)), 0)); }); truthy(t69136) ? t69136 : Value(less(S03_36924, add(get(b_36937, NM(101), SITE(42673)), Value(45.0)), 1)); }))) {
continue;
}
const Value t69140 = listOf(({ const Value t69137 = w_36932; ({ const Value t69138[] = {Value((num(({ Value t69139 = get(b_36937, NM(103), SITE(42674)); add(t69139, get(b_36937, NM(101), SITE(42675))); })) / 2.0))}; invoke(t69137, NM(658), SITE(42676), t69138, uint32_t(1)); }); })); Value ra_36938 = element(t69140, 0.0); Value rb_36939 = element(t69140, 1.0); Value rt_36940 = element(t69140, 2.0); Value L5_36941 = ({ Value t69143 = G.BRUSH_4267; element(t69143, (truthy(({ const bool t69142 = equal(get(get(w_36932, NM(104), SITE(42679)), NM(80), SITE(42680)), TX(527)); !t69142 ? Value(t69142) : get(({ Value t69141 = get(get(sc_36922, NM(104), SITE(42681)), NM(619), SITE(42682)); element(t69141, (less(rt_36940, Value(0.5), 0) ? ra_36938 : rb_36939)); }), NM(1679), SITE(42683)); })) ? TX(1293) : get(get(w_36932, NM(104), SITE(42677)), NM(80), SITE(42678)))); });
{ Box* j_36942 = box(Value(0.0)); double d_36943 = 3.6;
for (bool t69145 = false;; t69145 = true) { if (t69145) { j_36942 = box(j_36942->v); (j_36942->v = Value((num(j_36942->v) + 1.0)));
(void)(d_36943 = ({ double t69144 = d_36943; (t69144 + (1.8 + (d_36943 * 0.1))); }));
 } if (!(d_36943 < 27.0)) break;
for (Walk t69146(listed({Value((-1.0)), Value(1.0)})); t69146.next();) { Value side8_36944 = t69146.now();
{
double G23_36945 = (1.8 + (d_36943 * 0.07));
{ Box* i_36946 = box(Value(std::ceil((Jmax(num(S03_36924), (num(get(b_36937, NM(103), SITE(42684))) - 45.0)) / G23_36945))));
for (bool t69147 = false;; t69147 = true) { if (t69147) { i_36946 = box(i_36946->v); (i_36946->v = Value((num(i_36946->v) + 1.0)));
 } if (!({ double t69148 = (num(i_36946->v) * G23_36945); (t69148 < Jmin(num(S110_36925), num(add(get(b_36937, NM(101), SITE(42685)), Value(45.0))))); })) break;
{
if (((num(({ const Value t69149 = get(out10_36923, NM(1810), SITE(42686)); truthy(t69149) ? t69149 : Value(0.0); })) - num(was_36934)) > 1000.0)) {
return undefined;
}
Value r4_36947 = Value(function(w4257, "r4", 1, {sd_36933, Value(reinterpret_cast<uint64_t>(i_36946), 0), Value(reinterpret_cast<uint64_t>(j_36942), 0), side8_36944}, 2)); double X_36948 = ({ double t69151 = (num(S110_36925) - 0.01); Jmin(t69151, (num(({ Value t69150 = i_36946->v; add(t69150, Value((0.9 * num(f4257(Value(0.0), sd_36933, i_36946, j_36942, side8_36944))))); })) * G23_36945)); }); double D11_36949 = ({ double t69152 = d_36943; (t69152 + ((num(f4257(Value(1.0), sd_36933, i_36946, j_36942, side8_36944)) - 0.3) * 1.4)); }); double away3_36950 = ({ double t69153 = (num(get(b_36937, NM(103), SITE(42687))) - X_36948); Jmax(t69153, (X_36948 - num(get(b_36937, NM(101), SITE(42688))))); }); double z_36951 = ((less(side8_36944, Value(0.0), 0) ? 36.0 : 49.0) + D11_36949);
if (truthy(({ const Value t69170 = ({ const Value t69168 = ({ const Value t69165 = ({ const bool t69161 = (((away3_36950 < 1.5) && (D11_36949 < 7.0)) || ({ Value t69158 = f4257(Value(2.0), sd_36933, i_36946, j_36942, side8_36944); less(t69158, Value(({ double t69157 = (0.9 * (1.0 - num(({ const Value t69154[] = {Value(away3_36950), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t69154, uint32_t(3)); })))); (t69157 * num(({ const Value t69155[] = {({ const Value t69156[] = {sd_36933, Value(1731.0), Value((X_36948 / 13.0)), Value((z_36951 / 9.0))}; call(G.noise2_270, undefined, t69156, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t69155, uint32_t(3)); }))); })), 1); })); t69161 ? Value(t69161) : ({ const Value t69159 = tun_36927; ({ const Value t69160[] = {Value(function(w4258, "", 1, {Value(X_36948)}, 2))}; invoke(t69159, NM(73), SITE(42689), t69160, uint32_t(1)); }); }); }); truthy(t69165) ? t69165 : ({ const bool t69164 = less(side8_36944, Value(0.0), 1); !t69164 ? Value(t69164) : ({ const Value t69162 = stops2_36930; ({ const Value t69163[] = {Value(function(w4259, "", 1, {Value(X_36948)}, 2))}; invoke(t69162, NM(73), SITE(42690), t69163, uint32_t(1)); }); }); }); }); truthy(t69168) ? t69168 : ({ const Value t69166 = town2_36929; ({ const Value t69167[] = {Value(function(w4260, "", 1, {Value(X_36948)}, 2))}; invoke(t69166, NM(73), SITE(42691), t69167, uint32_t(1)); }); }); }); truthy(t69170) ? t69170 : ({ const Value t69169[] = {keep4_36935, Value(X_36948), Value(D11_36949), side8_36944}; call(G.held3_4266, undefined, t69169, uint32_t(4)); }); }))) {
continue;
}
Value p_36952 = ({ const Value t69171 = sc_36922; ({ const Value t69172[] = {Value(X_36948), out10_36923}; invoke(t69171, NM(178), SITE(42692), t69172, uint32_t(2)); }); }); Value o_36953 = add((less(side8_36944, Value(0.0), 0) ? get(p_36952, NM(768), SITE(42693)) : get(p_36952, NM(774), SITE(42694))), Value(D11_36949)); Value h4_36954 = ({ const Value t69173 = sc_36922; ({ const Value t69174[] = {p_36952, side8_36944, o_36953, Value(X_36948)}; invoke(t69173, NM(775), SITE(42695), t69174, uint32_t(4)); }); }); double hx7_36955 = (num(({ const Value t69175 = sc_36922; ({ const Value t69176[] = {({ const Value t69177 = sc_36922; ({ const Value t69178[] = {Value((X_36948 + 2.0)), out10_36923}; invoke(t69177, NM(178), SITE(42696), t69178, uint32_t(2)); }); }), side8_36944, o_36953, Value((X_36948 + 2.0))}; invoke(t69175, NM(775), SITE(42697), t69176, uint32_t(4)); }); })) - num(h4_36954)); double hd_36956 = (num(({ const Value t69179 = sc_36922; ({ const Value t69180[] = {p_36952, side8_36944, add(o_36953, Value(2.0)), Value(X_36948)}; invoke(t69179, NM(775), SITE(42698), t69180, uint32_t(4)); }); })) - num(h4_36954)); Value at19_36957 = f4107(get(sc_36922, NM(104), SITE(42699)), b_36937, z_36951, side8_36944);
if (truthy(({ const Value t69193 = ({ const bool t69190 = (((Jhypot(hx7_36955, hd_36956) > 3.0) || ((!equal(at19_36957, null) && (std::fabs((X_36948 - num(at19_36957))) < 9.0)) && ({ double t69181 = (num(get(p_36952, NM(552), SITE(42700))) - num(h4_36954)); (t69181 > (num(get(b_36937, NM(693), SITE(42701))) * 0.5)); }))) || !equal(({ const Value t69182 = sc_36922; ({ const Value t69183[] = {Value(X_36948), ({ const Value t69184 = sc_36922; ({ const Value t69185[] = {p_36952, Value((num(side8_36944) * num(o_36953)))}; invoke(t69184, NM(776), SITE(42702), t69185, uint32_t(2)); }); }), h4_36954}; invoke(t69182, NM(777), SITE(42703), t69183, uint32_t(3)); }); }), null)); t69190 ? Value(t69190) : ({ const Value t69189 = ({ const bool t69186 = less(side8_36944, Value(0.0), 0); !t69186 ? Value(t69186) : lengthOf(rl2_36931, SITE(42704)); }); !truthy(t69189) ? t69189 : Value(less(({ const Value t69187 = get(sc_36922, NM(342), SITE(42705)); ({ const Value t69188[] = {rl2_36931, Value(X_36948), add(Value(30.0), o_36953)}; invoke(t69187, NM(478), SITE(42706), t69188, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69193) ? t69193 : get(({ const Value t69191 = sc_36922; ({ const Value t69192[] = {Value(X_36948), Value(z_36951), h4_36954, side8_36944}; invoke(t69191, NM(1792), SITE(42707), t69192, uint32_t(4)); }); }), NM(514), SITE(42708)); }))) {
continue;
}
Value hb_36958 = ({ const Value t69194 = sc_36922; ({ const Value t69195[] = {p_36952, side8_36944, o_36953, Value(X_36948)}; invoke(t69194, NM(1812), SITE(42709), t69195, uint32_t(4)); }); });
if (equal(hb_36958, null)) {
continue;
}
Value u_36959 = f4257(Value(4.0), sd_36933, i_36946, j_36942, side8_36944); const Value t69198 = listOf(({ const Value t69196 = L5_36941; ({ const Value t69197[] = {Value(function(w4261, "", 1, {u_36959}, 2))}; invoke(t69196, NM(208), SITE(42710), t69197, uint32_t(1)); }); })); Value name_36960 = element(t69198, 0.0); Value low9_36961 = element(t69198, 2.0);
for (Walk t69199(((Jhypot(hx7_36955, hd_36956) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t69199.next();) { Value cross6_36967 = t69199.now();
(void)({ Value t69204 = get(sc_36922, NM(268), SITE(42711)); double t69205 = ({ double t69201 = (num(low9_36961) * (1.0 + (0.9 * num(f4257(Value(5.0), sd_36933, i_36946, j_36942, side8_36944))))); (t69201 * (0.75 + (0.5 * num(({ const Value t69200[] = {Value(D11_36949), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t69200, uint32_t(3)); }))))); }); double t69206 = (truthy(({ const Value t69202 = G.SHRUB_4260; ({ const Value t69203[] = {name_36960}; invoke(t69202, NM(84), SITE(42712), t69203, uint32_t(1)); }); })) ? 0.16 : (equal(name_36960, TX(2389)) ? 0.1 : 0.04)); f4247(out10_36923, all6_36926, t69204, p_36952, side8_36944, o_36953, Value(X_36948), hb_36958, (hx7_36955 * 1.5), (hd_36956 * 1.5), name_36960, Value(t69205), Value(t69206), r4_36947, num(i_36946->v), look7_36936, cross6_36967, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// hang 130778
Value f4287(Value out10_37151, Value all6_37152, Value st6_37153, Value at19_37154, Value tilt2_37155, Value name_37156, double high4_37157, Value r4_37158, double e_37159, double i_37160, Value look7_37161, double half__37162) { if (missing(half__37162)) half__37162 = 1.0; 
Value c2_37163 = ({ const Value t69538 = st6_37153; ({ const Value t69539[] = {name_37156, Value(std::floor((num(({ const Value t69540[] = {Value(e_37159)}; call(r4_37158, undefined, t69540, uint32_t(1)); })) * 4.0))), Value(double(i32(i_37160) & i32(1.0))), look7_37161}; invoke(t69538, NM(500), SITE(42936), t69539, uint32_t(4)); }); });
if (!truthy(c2_37163)) {
return undefined;
}
double S44_37164 = (high4_37157 / num(get(c2_37163, NM(111), SITE(42937)))); double half6_37165 = ((S44_37164 * 0.5) * half__37162); Value A3_37166 = ({ const Value t69541[] = {Value((-half6_37165))}; call(at19_37154, undefined, t69541, uint32_t(1)); }); Value B14_37167 = ({ const Value t69542[] = {Value(half6_37165)}; call(at19_37154, undefined, t69542, uint32_t(1)); }); double y02_37168 = (num(element(({ const Value t69543[] = {Value(0.0)}; call(at19_37154, undefined, t69543, uint32_t(1)); }), 1.0)) - (S44_37164 * 0.03)); double a0_37169 = (y02_37168 - (num(tilt2_37155) * half6_37165)); double b0_37170 = (y02_37168 + (num(tilt2_37155) * half6_37165)); double f3_37171 = (less(({ const Value t69544[] = {Value((e_37159 + 1.0))}; call(r4_37158, undefined, t69544, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37172 = add(add(get(c2_37163, NM(125), SITE(42938)), Value(2.0)), Value(0.0625)); double u0_37173 = (num(m3_37172) - ((f3_37171 * 0.0615) * half__37162)); Value u1_37174 = add(m3_37172, Value(((f3_37171 * 0.0615) * half__37162))); Value v0_37175 = add(get(c2_37163, NM(296), SITE(42939)), Value(0.124)); Value v1_37176 = add(get(c2_37163, NM(296), SITE(42940)), Value(0.001));
(void)({ const Value t69546 = add(({ const Value t69545 = get(out10_37151, NM(1810), SITE(42941)); truthy(t69545) ? t69545 : Value(0.0); }), Value(1.0)); set(out10_37151, NM(1810), t69546, SITE(42942)); t69546; });
(void)({ const Value t69547 = all6_37152; ({ const Value t69548[] = {listed({get(at19_37154, NM(481), SITE(42943)), listed({element(A3_37166, 0.0), Value(a0_37169), element(A3_37166, 2.0), Value(u0_37173), v0_37175, element(B14_37167, 0.0), Value(b0_37170), element(B14_37167, 2.0), u1_37174, v0_37175, element(B14_37167, 0.0), Value((b0_37170 + S44_37164)), element(B14_37167, 2.0), u1_37174, v1_37176, element(A3_37166, 0.0), Value(a0_37169), element(A3_37166, 2.0), Value(u0_37173), v0_37175, element(B14_37167, 0.0), Value((b0_37170 + S44_37164)), element(B14_37167, 2.0), u1_37174, v1_37176, element(A3_37166, 0.0), Value((a0_37169 + S44_37164)), element(A3_37166, 2.0), Value(u0_37173), v1_37176}), Value(true)})}; invoke(t69547, NM(2), SITE(42944), t69548, uint32_t(1)); }); });
return undefined;
}
// function 132528
Value w4420(const Call& c) { (void)c;     Value v_38265 = c[0]; 
return Value((num(v_38265) / 255.0));
}
// arm3 132666
Value f4437(double s2_38409, double ex_38410, double ey_38411, double hx8_38412, double hy2_38413, double sh4_38378, Value sleeve2_38382, Value worn4_38373, Value top3_38365, Value skin4_38362, Value hand7_38383, double lean6_38380, double hip_38377, Value L5_38370, double n3_38349) { Globals& G = *now_; 
(void)f4433(listed({listed({Value(((s2_38409 * 0.19) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 - 0.05))}), listed({Value(ex_38410), Value(ey_38411)})}), 0.1, sleeve2_38382, L5_38370);
(void)({ Value t71569 = listed({listed({Value(ex_38410), Value(ey_38411)}), listed({Value(hx8_38412), Value(hy2_38413)})}); f4433(t71569, 0.085, ((((equal(worn4_38373, TX(2592)) || equal(worn4_38373, TX(2593))) || equal(worn4_38373, TX(2590))) || (((less(f4432(6.0, n3_38349), Value(0.5), 3) && !truthy(element(G.LONG6_4386, worn4_38373))) && !equal(worn4_38373, TX(769))) && !equal(worn4_38373, TX(2583)))) ? top3_38365 : skin4_38362), L5_38370); });
(void)f4434(hx8_38412, hy2_38413, 0.055, 0.055, skin4_38362, L5_38370);
(void)({ const Value t71570 = hand7_38383; ({ const Value t71571[] = {listed({Value(hx8_38412), Value(hy2_38413)})}; invoke(t71570, NM(2), SITE(44094), t71571, uint32_t(1)); }); });
return undefined;
}
// function 135061
Value w4491(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2];  Value i_38795 = c[0]; Value X_38796 = c[1]; Value h4_38797 = c[2]; 
if (less(({ const Value t72106[] = {Value(0.0)}; call(h4_38797, undefined, t72106, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72107 = out10_38548; ({ const Value t72108[] = {made(SHAPE(684), {listed({listed({X_38796, add(L5_38549, Value(0.5))}), listed({add(X_38796, Value(1.0)), Value((-2.0))}), listed({add(X_38796, Value(0.4)), R6_38550})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72107, NM(2), SITE(44259), t72108, uint32_t(1)); }); });
}
return undefined;
}
// function 137484
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s2_39582 = c[0]; 
return Value((((!truthy(get(s2_39582, NM(136), SITE(45183))) && ({ Value t73517 = ({ const Value t73516[] = {get(s2_39582, NM(321), SITE(45184)), get(s2_39582, NM(322), SITE(45185)), get(q2_39575, NM(321), SITE(45186)), get(q2_39575, NM(322), SITE(45187))}; call(G.cross4_4518, undefined, t73516, uint32_t(4)); }); less(t73517, Value((0.3 * num(get(q2_39575, NM(4), SITE(45188))))), 1); })) && ({ Value t73518 = get(s2_39582, NM(368), SITE(45189)); less(t73518, Value((num(get(q2_39575, NM(368), SITE(45190))) - 0.3)), 0); })) && ({ Value t73519 = get(s2_39582, NM(369), SITE(45191)); less(t73519, Value((num(get(q2_39575, NM(368), SITE(45192))) - 0.5)), 1); })));
}
// function 138133
Value w4670(const Call& c) { (void)c;     Value v_40029 = c[0]; 
return element(v_40029, 2.0);
}
// e 138783
Value f4779(Value x_40663, Value g_40646, Value P15_40620, Value mid6_40643) { 
return listed({({ Value t75202 = element(g_40646, 0.0); add(t75202, Value(({ Value t75201 = element(get(P15_40620, NM(1881), SITE(46769)), 0.0); (num(t75201) * (num(x_40663) - num(mid6_40643))); }))); }), ({ Value t75204 = element(g_40646, 2.0); add(t75204, Value(({ Value t75203 = element(get(P15_40620, NM(1881), SITE(46770)), 1.0); (num(t75203) * (num(x_40663) - num(mid6_40643))); }))); })});
}
// function 140215
Value w4876(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41292 = c.fn->held_()[0]; const Value A3_41287 = c.fn->held_()[1]; const Value K2_41289 = c.fn->held_()[2]; const Value tone3_41294 = c.fn->held_()[3]; const Value line10_41293 = c.fn->held_()[4]; const Value st6_41288 = c.fn->held_()[5];  Value q2_41296 = c[0]; 
const Value t76559 = listOf(({ const Value t76558 = ({ Value t76557 = G.SIZES_4610; element(t76557, get(q2_41296, NM(152), SITE(47570))); }); truthy(t76558) ? t76558 : listed({Value(1.6), Value(2.1)}); })); Value w_41297 = element(t76559, 0.0); Value h4_41298 = element(t76559, 1.0); Value X_41299 = ({ Value t76560 = get(m3_41292, NM(103), SITE(47571)); add(t76560, get(q2_41296, NM(481), SITE(47572))); }); Value k_41300 = ({ const Value t76561 = get(q2_41296, NM(111), SITE(47573)); truthy(t76561) ? t76561 : Value(1.0); }); Value H7_41301 = ({ Value t76565 = ({ const Value t76562 = get(A3_41287, NM(4), SITE(47574)); ({ const Value t76563[] = {X_41299}; invoke(t76562, NM(42), SITE(47575), t76563, uint32_t(1)); }); }); add(t76565, ({ const Value t76564 = get(q2_41296, NM(8), SITE(47576)); truthy(t76564) ? t76564 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41296, NM(152), SITE(47577)), get(q2_41296, NM(80), SITE(47578))}), X_41299, get(q2_41296, NM(171), SITE(47579)), Value(((num(w_41297) * num(k_41300)) * 1.15)), Value(((num(h4_41298) * num(k_41300)) * 1.1)), Value(0.2), H7_41301, Value(({ Value t76566 = get(q2_41296, NM(784), SITE(47580)); equal(t76566, ({ 0.0; undefined; })); })), (equal(get(q2_41296, NM(152), SITE(47583)), TX(2247)) ? Value(0.0) : ({ const Value t76567[] = {(equal(get(q2_41296, NM(152), SITE(47582)), TX(1496)) ? TX(1486) : get(q2_41296, NM(152), SITE(47581))), k_41300}; call(G.fullAt_2049, undefined, t76567, uint32_t(2)); })), X_41299, Value((30.0 - num(get(q2_41296, NM(171), SITE(47584))))), Value(function(w4877, "paint", 0, {q2_41296, K2_41289, X_41299, A3_41287, tone3_41294, line10_41293, st6_41288}, 2))});
}
// low9 140799
double f4950(Value X_41823, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { 
return ((f4947(X_41823, H7_41799, a0_41811, b0_41812) < 5.2) ? (-5.0) : (f4947(X_41823, H7_41799, a0_41811, b0_41812) - 1.6));
}
Value w4950(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4950(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// up6 144622
double f5099(double m4_42657, Value Ol_42570, Value len3_42562) { 
return (({ Value t79300 = f5098(m4_42657, Ol_42570, len3_42562); (num(t79300) - num(f5098((m4_42657 - 12.0), Ol_42570, len3_42562))); }) / 12.0);
}
// f3 144853
Value w5149(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145192
Value w5217(const Call& c) { (void)c;   const Value a2_43346 = c.fn->held_()[0];  Value v_43354 = c[0]; Value i_43355 = c[1]; 
return Value((num(v_43354) - num(element(a2_43346, i_43355))));
}
// function 147551
Value w5308(const Call& c) { (void)c;   const double cr_43786 = num(c.fn->held_()[0]); Box* X_43788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43787 = num(c.fn->held_()[2]);  Value q2_43798 = c[0]; Value i_43799 = c[1]; 
return Value(({ double t80244 = (num(q2_43798) * cr_43786); (t80244 - (num(element(X_43788->v, i_43799)) * sr_43787)); }));
}
// roll5 157551
Value w5449(const Call& c) { Globals& G = *now_; (void)c;     Value W9_44969 = c[0]; Value h4_44970 = c[1]; const Value t82703 = c[2]; needObject(t82703); Value v_44971 = get(t82703, NM(296), SITE(51450)); Value t82704 = get(t82703, NM(751), SITE(51451)); if (t82704.undef()) t82704 = Value(0.0); Value ask2_44972 = t82704; Value t82705 = get(t82703, NM(722), SITE(51452)); if (t82705.undef()) t82705 = Value(0.0); Value curve9_44973 = t82705; Value t82706 = get(t82703, NM(2020), SITE(51453)); if (t82706.undef()) t82706 = Value(0.9); Value mu_44974 = t82706; Value t82707 = get(t82703, NM(834), SITE(51454)); if (t82707.undef()) t82707 = Value(1.0); Value load_44975 = t82707; Value t82708 = get(t82703, NM(647), SITE(51455)); if (t82708.undef()) t82708 = listed({Value((-1.0)), Value(1.0)}); Value room9_44976 = t82708; Value t82709 = get(t82703, NM(568), SITE(51456)); if (t82709.undef()) t82709 = null; Value wall6_44977 = t82709; Value t82710 = get(t82703, NM(1538), SITE(51457)); if (t82710.undef()) t82710 = Value(0.5); Value loose3_44978 = t82710; Value t82711 = get(t82703, NM(615), SITE(51458)); if (t82711.undef()) t82711 = Value(0.0); Value along4_44979 = t82711; Value t82712 = get(t82703, NM(2027), SITE(51459)); if (t82712.undef()) t82712 = Value(0.0); Value gas_44980 = t82712; Value t82713 = get(t82703, NM(392), SITE(51460)); if (t82713.undef()) t82713 = Value(0.0); Value brake_44981 = t82713; Value t82714 = get(t82703, NM(110), SITE(51461)); if (t82714.undef()) t82714 = Value(false); Value wild3_44982 = t82714; Value t82715 = get(t82703, NM(567), SITE(51462)); if (t82715.undef()) t82715 = Value(0.0); Value bank7_44983 = t82715; Value t82716 = get(t82703, NM(203), SITE(51463)); if (t82716.undef()) t82716 = null; Value hard_44984 = t82716; Value t82717 = get(t82703, NM(2), SITE(51464)); if (t82717.undef()) t82717 = Value(0.0); Value push_44985 = t82717; Value t82718 = get(t82703, NM(2051), SITE(51465)); if (t82718.undef()) t82718 = Value(true); Value tc_44986 = t82718; Value t82719 = get(t82703, NM(1803), SITE(51466)); if (t82719.undef()) t82719 = Value(true); Value abs13_44987 = t82719; Value t82720 = get(t82703, NM(2052), SITE(51467)); if (t82720.undef()) t82720 = Value(false); Value pull2_44988 = t82720; Value t82721 = get(t82703, NM(2053), SITE(51468)); if (t82721.undef()) t82721 = Value(false); Value torn_44989 = t82721; Value t82722 = get(t82703, NM(2054), SITE(51469)); if (t82722.undef()) t82722 = null; Value mild2_44990 = t82722; 
Value K2_44991 = get(W9_44969, NM(1204), SITE(51470)); double a2_44992 = std::fabs(num(v_44971)); double beyond_44993 = ({ double t82725 = ({ Value t82723 = element(room9_44976, 0.0); (num(t82723) - num(get(W9_44969, NM(8), SITE(51471)))); }); Jmax(Jmax(t82725, ({ Value t82724 = get(W9_44969, NM(8), SITE(51472)); (num(t82724) - num(element(room9_44976, 1.0))); })), 0.0); }); Value off3_44994 = ({ const Value t82727 = ({ const Value t82726[] = {Value((beyond_44993 / 1.6))}; call(G.clamp26_5251, undefined, t82726, uint32_t(1)); }); set(W9_44969, NM(442), t82727, SITE(51473)); t82727; }); double C7_44995 = (({ double t82729 = ({ double t82728 = (num(mu_44974) * num(load_44975)); (t82728 * G.G19_5250); }); (t82729 * (1.0 - (num(off3_44994) * (1.0 - num(loose3_44978))))); }) + 0.000001); double A3_44996 = (1.06 * C7_44995); double best2_44997 = ({ double t82733 = ({ double t82732 = G.PEAK3_5256; (t82732 * ({ double t82731 = (1.0 + (0.9 * num(off3_44994))); (t82731 + (0.8 * (1.0 - num(({ const Value t82730[] = {Value((num(mu_44974) / 0.7))}; call(G.clamp26_5251, undefined, t82730, uint32_t(1)); }))))); })); }); (t82733 * (truthy(get(K2_44991, NM(850), SITE(51474))) ? 1.2 : 1.0)); }); double gr_44998 = (G.G19_5250 * std::sin(num(bank7_44983)));
(void)({ const double t82734 = a2_44992; set(W9_44969, NM(60), Value(t82734), SITE(51475)); t82734; });
(void)({ const Value t82735 = W9_44969; const Value t82737 = get(t82735, NM(2055), SITE(51476)); const Value t82738 = add(t82737, h4_44970); set(t82735, NM(2055), t82738, SITE(51477)); t82738; });
if (less(get(W9_44969, NM(2056), SITE(51478)), Value(0.0), 1)) {
{
double d_45025 = ({ Value t82739 = get(W9_44969, NM(2056), SITE(51479)); Jmin(num(t82739), (70.0 * num(h4_44970))); });
(void)({ const Value t82740 = W9_44969; const Value t82742 = get(t82740, NM(2056), SITE(51480)); const double t82743 = (num(t82742) - d_45025); set(t82740, NM(2056), Value(t82743), SITE(51481)); t82743; });
(void)({ const Value t82744 = W9_44969; const Value t82746 = get(t82744, NM(2057), SITE(51482)); const double t82747 = (num(t82746) - d_45025); set(t82744, NM(2057), Value(t82747), SITE(51483)); t82747; });
}
}
{
double o_45026 = (truthy(({ const Value t82750 = torn_44989; !truthy(t82750) ? t82750 : Value((a2_44992 > 8.0)); })) ? (std::sqrt(({ double t82749 = std::fabs(((num(v_44971) * num(v_44971)) * num(curve9_44973))); (t82749 / ({ double t82748 = (num(mu_44974) * num(load_44975)); (t82748 * G.G19_5250); })); })) - 1.0) : 0.0);
if (less(Value(o_45026), get(W9_44969, NM(2058), SITE(51484)), 1)) {
{
(void)({ const double t82751 = o_45026; set(W9_44969, NM(2058), Value(t82751), SITE(51485)); t82751; });
(void)({ const double t82752 = std::fabs(num(curve9_44973)); set(W9_44969, NM(2059), Value(t82752), SITE(51486)); t82752; });
}
} else {
if ((o_45026 < 0.01)) {
(void)({ const Value t82753 = W9_44969; const Value t82755 = get(t82753, NM(2058), SITE(51487)); const double t82756 = (num(t82755) * std::exp(((-num(h4_44970)) / 1.2))); set(t82753, NM(2058), Value(t82756), SITE(51488)); t82756; });
}
}
}
if (truthy(get(W9_44969, NM(610), SITE(51489)))) {
{
(void)({ const double t82757 = 0.0; set(W9_44969, NM(1447), Value(t82757), SITE(51490)); t82757; });
(void)({ const double t82758 = 1.0; set(W9_44969, NM(762), Value(t82758), SITE(51491)); t82758; });
(void)({ const double t82761 = ({ const double t82760 = ({ const double t82759 = 0.0; set(W9_44969, NM(4), Value(t82759), SITE(51492)); t82759; }); set(W9_44969, NM(61), Value(t82760), SITE(51493)); t82760; }); set(W9_44969, NM(645), Value(t82761), SITE(51494)); t82761; });
return ({ const Value t82762 = W9_44969; ({ const Value t82763[] = {h4_44970, Value(a2_44992), Value(A3_44996), Value((((num(v_44971) * num(v_44971)) * num(curve9_44973)) - gr_44998)), wall6_44977}; invoke(t82762, NM(15), SITE(51495), t82763, uint32_t(5)); }); });
}
}
Value lon_44999 = ({ const Value t82764[] = {Value((num(along4_44979) / (A3_44996 * 1.05))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82764, uint32_t(3)); }); double br_45000 = (less(lon_44999, Value(0.0), 0) ? (-num(lon_44999)) : 0.0); bool locks2_45001 = ((!truthy(abs13_44987) && less(brake_44981, Value(0.9), 1)) && (a2_44992 > 3.0)); double cf_45002 = ((Jmax((locks2_45001 ? 0.2 : 0.6), std::sqrt((1.0 - (br_45000 * br_45000)))) * ((equal(get(K2_44991, NM(2009), SITE(51496)), Value(1.0)) && less(lon_44999, Value(0.0), 1)) ? Jmax(0.62, std::sqrt((1.0 - Jpow(Jmin(1.0, (num(lon_44999) * 1.5)), 2.0)))) : 1.0)) * 0.97);
double has10_45003 = ((less(gas_44980, Value(0.05), 1) && !equal(get(K2_44991, NM(2009), SITE(51498)), Value(1.0))) ? ({ double t82765 = Jmax((Jmax(0.0, num(lon_44999)) * A3_44996), (num(gas_44980) * num(push_44985))); (t82765 / (A3_44996 * (equal(get(K2_44991, NM(2009), SITE(51497)), Value(2.0)) ? 1.25 : 0.62))); }) : 0.0); double least_45004 = (truthy(get(W9_44969, NM(736), SITE(51499))) ? 0.9 : (!truthy(wild3_44982) ? 0.93 : (truthy(tc_44986) ? 0.8 : 0.5))); double cr_45005 = (truthy(({ const Value t82766 = pull2_44988; !truthy(t82766) ? t82766 : Value((a2_44992 > 4.0)); })) ? 0.4 : Jmax(((has10_45003 > 0.0) ? least_45004 : 0.7), std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, has10_45003), 2.0))))));
(void)({ const Value t82767 = W9_44969; const Value t82769 = get(t82767, NM(125), SITE(51500)); const Value t82770 = add(t82769, Value(({ double t82774 = ({ Value t82772 = ({ const Value t82771[] = {Value((-num(ask2_44972))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82771, uint32_t(3)); }); (num(t82772) - num(get(W9_44969, NM(125), SITE(51501)))); }); (t82774 * (1.0 - std::exp(({ double t82773 = (-num(h4_44970)); (t82773 / num(get(W9_44969, NM(1520), SITE(51502)))); })))); }))); set(t82767, NM(125), t82770, SITE(51503)); t82770; });
double end2_45006 = ((({ Value t82776 = get(W9_44969, NM(645), SITE(51505)); (num(t82776) * num(get(W9_44969, NM(125), SITE(51506)))); }) > 0.0) ? (1.0 - num(({ const Value t82775[] = {Value(std::fabs(num(get(W9_44969, NM(645), SITE(51504))))), Value(0.7), Value((G.MOST20_5257 - 0.06))}; call(G.ease13_5252, undefined, t82775, uint32_t(3)); }))) : 1.0); double kw_45007 = (({ Value t82778 = get(W9_44969, NM(125), SITE(51507)); (num(t82778) * num(({ const Value t82777[] = {K2_44991, v_44971, Value(C7_44995)}; call(G.lockOf_5261, undefined, t82777, uint32_t(3)); }))); }) * end2_45006); double rw_45008 = (num(v_44971) * kw_45007); double t_45009 = (0.08 * num(get(K2_44991, NM(302), SITE(51508))));
Value f3_45010 = ({ const Value t82779[] = {Value(a2_44992), Value(3.0), Value(7.0)}; call(G.ease13_5252, undefined, t82779, uint32_t(3)); }); double b_45011 = (num(get(K2_44991, NM(207), SITE(51509))) / 2.0);
double need3_45012 = 0.0; double ff_45013 = 0.0; double fr_45014 = 0.0;
if ((less(v_44971, Value(0.0), 1) && less(f3_45010, Value(0.0), 1))) {
{
double ang_45027 = (std::atan2(({ Value t82780 = get(W9_44969, NM(4), SITE(51510)); (num(t82780) - (b_45011 * num(get(W9_44969, NM(61), SITE(51511))))); }), Jmax(2.5, a2_44992)) / best2_44997);
(void)(fr_45014 = ((-num(({ const Value t82781[] = {Value(ang_45027)}; call(G.tyre3_5255, undefined, t82781, uint32_t(1)); }))) * cr_45005));
bool past_45028 = (({ double t82782 = (rw_45008 - num(get(W9_44969, NM(61), SITE(51512)))); (t82782 * num(get(W9_44969, NM(61), SITE(51513)))); }) < 0.0); Value lead_45029 = ({ const Value t82783[] = {Value(({ double t82787 = (({ double t82785 = ({ Value t82784 = get(K2_44991, NM(207), SITE(51514)); (num(t82784) * num(get(K2_44991, NM(532), SITE(51515)))); }); (t82785 * (rw_45008 - num(get(W9_44969, NM(61), SITE(51516))))); }) / (A3_44996 * t_45009)); (t82787 * (past_45028 ? (2.5 - (1.7 * num(({ const Value t82786[] = {Value(std::fabs(ang_45027)), Value(0.7), Value(1.5)}; call(G.ease13_5252, undefined, t82786, uint32_t(3)); })))) : 1.0)); })), Value((-0.7)), Value(0.7)}; call(G.clamp26_5251, undefined, t82783, uint32_t(3)); });
(void)(need3_45012 = ({ double t82789 = (((num(v_44971) * num(v_44971)) * kw_45007) / A3_44996); (t82789 + (num(lead_45029) * (((num(lead_45029) * ang_45027) < 0.0) ? (1.0 - num(({ const Value t82788[] = {Value(std::fabs(ang_45027)), Value(0.45), Value(0.85)}; call(G.ease13_5252, undefined, t82788, uint32_t(3)); }))) : 1.0))); }));
(void)(ff_45013 = ({ double t82792 = (num(({ const Value t82790[] = {Value(need3_45012), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82790, uint32_t(3)); })) * cf_45002); (t82792 * (1.0 - (0.05 * num(({ const Value t82791[] = {Value((((std::fabs(kw_45007) * num(v_44971)) * num(v_44971)) / A3_44996)), Value(1.0), Value(1.1)}; call(G.ease13_5252, undefined, t82791, uint32_t(3)); }))))); }));
double turn8_45030 = ({ double t82795 = (A3_44996 * ({ double t82793 = ff_45013; (t82793 - fr_45014); })); (t82795 / ({ Value t82794 = get(K2_44991, NM(207), SITE(51517)); (num(t82794) * num(get(K2_44991, NM(532), SITE(51518)))); })); }); double side8_45031 = ({ double t82797 = (((A3_44996 * ({ double t82796 = ff_45013; (t82796 + fr_45014); })) / 2.0) + gr_44998); (t82797 - (num(v_44971) * num(get(W9_44969, NM(61), SITE(51519))))); });
(void)({ const Value t82798 = W9_44969; const Value t82800 = get(t82798, NM(61), SITE(51520)); const Value t82801 = add(t82800, Value(((turn8_45030 * num(h4_44970)) * num(f3_45010)))); set(t82798, NM(61), t82801, SITE(51521)); t82801; });
(void)({ const Value t82802 = W9_44969; const Value t82804 = get(t82802, NM(4), SITE(51522)); const Value t82805 = add(t82804, Value(((side8_45031 * num(h4_44970)) * num(f3_45010)))); set(t82802, NM(4), t82805, SITE(51523)); t82805; });
}
}
if (less(f3_45010, Value(1.0), 0)) {
{
double c3_45032 = (num(v_44971) * kw_45007); double q2_45033 = ({ double t82807 = (1.0 - num(f3_45010)); (t82807 * (1.0 - std::exp(({ double t82806 = (-num(h4_44970)); (t82806 / (0.09 * num(get(K2_44991, NM(302), SITE(51524))))); })))); });
(void)({ const Value t82808 = W9_44969; const Value t82810 = get(t82808, NM(61), SITE(51525)); const Value t82811 = add(t82810, Value(((c3_45032 - num(get(W9_44969, NM(61), SITE(51526)))) * q2_45033))); set(t82808, NM(61), t82811, SITE(51527)); t82811; });
(void)({ const Value t82812 = W9_44969; const Value t82814 = get(t82812, NM(4), SITE(51528)); const Value t82815 = add(t82814, Value(({ double t82818 = ({ double t82817 = ({ double t82816 = ((b_45011 * num(get(W9_44969, NM(61), SITE(51529)))) * 0.9); (t82816 - num(get(W9_44969, NM(4), SITE(51530)))); }); (t82817 * (1.0 - num(f3_45010))); }); (t82818 * (1.0 - std::exp(((-num(h4_44970)) / 0.05)))); }))); set(t82812, NM(4), t82815, SITE(51531)); t82815; });
}
}
{
double most2_45034 = (0.84 * Jmax(a2_44992, 0.5));
(void)({ const Value t82820 = ({ const Value t82819[] = {get(W9_44969, NM(4), SITE(51532)), Value((-most2_45034)), Value(most2_45034)}; call(G.clamp26_5251, undefined, t82819, uint32_t(3)); }); set(W9_44969, NM(4), t82820, SITE(51533)); t82820; });
}
double c2_45015 = std::cos(num(get(W9_44969, NM(645), SITE(51534)))); double s2_45016 = std::sin(num(get(W9_44969, NM(645), SITE(51535)))); double far8_45017 = Jmax(0.3, (1.0 + (num(curve9_44973) * num(get(W9_44969, NM(8), SITE(51536)))))); double went_45018 = (({ double t82821 = (num(v_44971) * c2_45015); (t82821 - (num(get(W9_44969, NM(4), SITE(51537))) * s2_45016)); }) / far8_45017);
(void)({ const Value t82823 = ((a2_44992 > 0.05) ? ({ const Value t82822[] = {Value((went_45018 / num(v_44971))), Value(0.0), Value(1.25)}; call(G.clamp26_5251, undefined, t82822, uint32_t(3)); }) : Value(1.0)); set(W9_44969, NM(762), t82823, SITE(51538)); t82823; });
(void)({ const Value t82824 = W9_44969; const Value t82826 = get(t82824, NM(645), SITE(51539)); const Value t82827 = add(t82826, Value((({ Value t82828 = get(W9_44969, NM(61), SITE(51540)); (num(t82828) - (num(curve9_44973) * went_45018)); }) * num(h4_44970)))); set(t82824, NM(645), t82827, SITE(51541)); t82827; });
(void)({ const double t82831 = (-({ double t82830 = (num(v_44971) * std::sin(num(get(W9_44969, NM(645), SITE(51542))))); (t82830 + ({ Value t82829 = get(W9_44969, NM(4), SITE(51543)); (num(t82829) * std::cos(num(get(W9_44969, NM(645), SITE(51544))))); })); })); set(W9_44969, NM(866), Value(t82831), SITE(51545)); t82831; });
(void)({ const Value t82832 = W9_44969; const Value t82834 = get(t82832, NM(8), SITE(51546)); const Value t82835 = add(t82834, Value((num(get(W9_44969, NM(866), SITE(51547))) * num(h4_44970)))); set(t82832, NM(8), t82835, SITE(51548)); t82835; });
if (({ double t82836 = std::fabs(num(get(W9_44969, NM(645), SITE(51549)))); (t82836 > G.MOST20_5257); })) {
{
(void)({ const double t82838 = ({ double t82837 = Jsign(num(get(W9_44969, NM(645), SITE(51550)))); (t82837 * G.MOST20_5257); }); set(W9_44969, NM(645), Value(t82838), SITE(51551)); t82838; });
if ((({ Value t82839 = get(W9_44969, NM(61), SITE(51552)); (num(t82839) * num(get(W9_44969, NM(645), SITE(51553)))); }) > 0.0)) {
(void)({ const Value t82840 = W9_44969; const Value t82842 = get(t82840, NM(61), SITE(51554)); const double t82843 = (num(t82842) * std::exp(((-num(h4_44970)) / 0.05))); set(t82840, NM(61), Value(t82843), SITE(51555)); t82843; });
}
}
}
double ay2_45019 = (less(f3_45010, Value(0.0), 1) ? (((A3_44996 * ({ double t82844 = ff_45013; (t82844 + fr_45014); })) / 2.0) * num(f3_45010)) : (num(v_44971) * num(get(W9_44969, NM(61), SITE(51556))))); double beta_45020 = ((a2_44992 > 3.0) ? std::atan2(num(get(W9_44969, NM(4), SITE(51557))), a2_44992) : 0.0); double rear2_45021 = ((std::fabs(std::atan2(({ Value t82845 = get(W9_44969, NM(4), SITE(51558)); (num(t82845) - (b_45011 * num(get(W9_44969, NM(61), SITE(51559))))); }), Jmax(2.5, a2_44992))) / best2_44997) * num(f3_45010)); double use_45022 = ({ const double t82848 = ({ double t82847 = ({ double t82846 = (std::fabs(need3_45012) / cf_45002); Jmax(t82846, ((rear2_45021 < 1.0) ? (std::fabs(fr_45014) / cr_45005) : rear2_45021)); }); (t82847 * (less(f3_45010, Value(0.0), 1) ? 1.0 : 0.0)); }); set(W9_44969, NM(855), Value(t82848), SITE(51560)); t82848; }); double over25_45023 = (num(({ const Value t82849[] = {Value((std::fabs(need3_45012) / cf_45002)), Value(1.0), Value(1.5)}; call(G.ease13_5252, undefined, t82849, uint32_t(3)); })) * num(f3_45010)); Value slide4_45024 = ({ const Value t82850[] = {Value(rear2_45021), Value(1.0), Value(3.0)}; call(G.ease13_5252, undefined, t82850, uint32_t(3)); });
(void)({ const double t82851 = (-ay2_45019); set(W9_44969, NM(867), Value(t82851), SITE(51561)); t82851; });
(void)({ const double t82852 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, (std::fabs(ay2_45019) / C7_44995)), 2.0))))); set(W9_44969, NM(2060), Value(t82852), SITE(51562)); t82852; });
(void)({ const double t82862 = ((a2_44992 < 1.0) ? 0.0 : ({ double t82861 = Jmin((0.6 * A3_44996), ((((A3_44996 * 0.12) * Jpow(Jmin(1.0, use_45022), 2.0)) + ((0.2 * A3_44996) * over25_45023)) + (((0.7 * A3_44996) * std::fabs(std::sin(beta_45020))) * num(slide4_45024)))); (t82861 + ({ double t82860 = (num(off3_44994) * ({ double t82858 = ({ double t82856 = (truthy(torn_44989) ? 1.5 : 0.6); (t82856 + ({ double t82855 = (2.2 * num(({ const Value t82853[] = {Value(beyond_44993), Value(1.6), Value(7.0)}; call(G.ease13_5252, undefined, t82853, uint32_t(3)); }))); (t82855 * num(({ const Value t82854[] = {Value(a2_44992), Value(4.0), Value(16.0)}; call(G.ease13_5252, undefined, t82854, uint32_t(3)); }))); })); }); (t82858 + (((0.002 * a2_44992) * a2_44992) * num(({ const Value t82857[] = {Value(beyond_44993), Value(0.8), Value(3.0)}; call(G.ease13_5252, undefined, t82857, uint32_t(3)); })))); })); (t82860 * num(({ const Value t82859[] = {Value(a2_44992), Value(1.0), Value(9.0)}; call(G.ease13_5252, undefined, t82859, uint32_t(3)); }))); })); })); set(W9_44969, NM(1546), Value(t82862), SITE(51563)); t82862; });
(void)({ const Value t82870 = ((a2_44992 < 4.0) ? Value(0.0) : ({ const Value t82863[] = {Value(({ double t82869 = ({ double t82868 = (0.38 * num(({ const Value t82864[] = {Value(use_45022), Value(0.78), Value(1.06)}; call(G.ease13_5252, undefined, t82864, uint32_t(3)); }))); (t82868 + ({ double t82867 = (0.4 * num(({ const Value t82865[] = {Value((std::fabs(need3_45012) / cf_45002)), Value(1.0), Value(1.3)}; call(G.ease13_5252, undefined, t82865, uint32_t(3)); }))); (t82867 * (((({ double t82866 = need3_45012; (t82866 * fr_45014); }) < 0.0) || (std::fabs(ay2_45019) > (0.5 * A3_44996))) ? 1.0 : 0.5)); })); }); (t82869 + (0.62 * num(slide4_45024))); }))}; call(G.clamp26_5251, undefined, t82863, uint32_t(1)); })); set(W9_44969, NM(219), t82870, SITE(51564)); t82870; });
(void)({ const Value t82871 = get(W9_44969, NM(645), SITE(51565)); set(W9_44969, NM(857), t82871, SITE(51566)); t82871; });
(void)({ const Value t82872 = W9_44969; const Value t82874 = get(t82872, NM(394), SITE(51567)); const Value t82875 = add(t82874, Value(({ double t82876 = ((-beta_45020) - num(get(W9_44969, NM(394), SITE(51568)))); (t82876 * (1.0 - std::exp(((-num(h4_44970)) / 0.03)))); }))); set(t82872, NM(394), t82875, SITE(51569)); t82875; });
(void)({ const double t82877 = 0.0; set(W9_44969, NM(412), Value(t82877), SITE(51570)); t82877; });
if (truthy(({ const Value t82882 = ({ const Value t82881 = ({ const Value t82880 = ({ const Value t82879 = ({ const Value t82878 = torn_44989; !truthy(t82878) ? t82878 : wild3_44982; }); !truthy(t82879) ? t82879 : Value(!truthy(get(W9_44969, NM(736), SITE(51571)))); }); !truthy(t82880) ? t82880 : Value((a2_44992 > 11.0)); }); !truthy(t82881) ? t82881 : Value((std::fabs(beta_45020) > 0.62)); }); !truthy(t82882) ? t82882 : Value(((num(get(W9_44969, NM(61), SITE(51572))) * beta_45020) < 0.0)); }))) {
{
(void)({ const Value t82885 = made(SHAPE(803), {Value(0.0), ({ const Value t82883[] = {Value((a2_44992 / (0.6 * A3_44996))), Value(1.4), Value(7.0)}; call(G.clamp26_5251, undefined, t82883, uint32_t(3)); }), Value(({ const double t82884 = Jsign(num(get(W9_44969, NM(61), SITE(51573)))); truthy(t82884) ? t82884 : 1.0; })), Value(((2.0 * M_PI) * ((a2_44992 > 36.0) ? 2.0 : 1.0))), get(W9_44969, NM(645), SITE(51574))}); set(W9_44969, NM(610), t82885, SITE(51575)); t82885; });
(void)({ const double t82888 = ({ const double t82887 = ({ const double t82886 = 0.0; set(W9_44969, NM(4), Value(t82886), SITE(51576)); t82886; }); set(W9_44969, NM(61), Value(t82887), SITE(51577)); t82887; }); set(W9_44969, NM(645), Value(t82888), SITE(51578)); t82888; });
return undefined;
}
}
(void)f5450(W9_44969, h4_44970, v_44971, a2_44992, A3_44996, wall6_44977, hard_44984, torn_44989, mu_44974, load_44975, mild2_44990);
return undefined;
}
// X 165435
Value f5505(Value s2_45412, Value l_45398, Value c2_45395, double r4_45399) { Globals& G = *now_; 
return add(l_45398, Value(({ Value t83583 = ({ const Value t83581[] = {Value(({ double t83582 = (num(s2_45412) - num(get(c2_45395, NM(103), SITE(52168)))); (t83582 / num(get(c2_45395, NM(85), SITE(52169)))); }))}; call(G.clamp30_5469, undefined, t83581, uint32_t(1)); }); (num(t83583) * (r4_45399 - num(l_45398))); })));
}
// function 165479
Value w5510(const Call& c) { (void)c;     Value a2_45427 = c[0]; Value b_45428 = c[1]; 
return Value(({ double t83603 = (truthy(get(a2_45427, NM(1077), SITE(52185))) ? 1.0 : 0.0); (t83603 - (truthy(get(b_45428, NM(1077), SITE(52186))) ? 1.0 : 0.0)); }));
}
// tree4 169272
Value f5534(Value counts_45564, Value vals_45565) { Globals& G = *now_; 
Value quick2_45566 = ({ const Value t83856 = ({ const Value t83855[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))))}; construct(global(NM(1411), SITE(52408)), t83855, uint32_t(1)); }); ({ const Value t83857[] = {Value((-1.0))}; invoke(t83856, NM(204), SITE(52409), t83857, uint32_t(1)); }); }); Value first4_45567 = ({ const Value t83858[] = {Value(18.0)}; construct(global(NM(1411), SITE(52410)), t83858, uint32_t(1)); }); Value from4_45568 = ({ const Value t83859[] = {Value(18.0)}; construct(global(NM(1411), SITE(52411)), t83859, uint32_t(1)); }); Value most2_45569 = ({ const Value t83861 = ({ const Value t83860[] = {Value(18.0)}; construct(global(NM(1411), SITE(52412)), t83860, uint32_t(1)); }); ({ const Value t83862[] = {Value((-1.0))}; invoke(t83861, NM(204), SITE(52413), t83862, uint32_t(1)); }); });
double code_45570 = 0.0; double k_45571 = 0.0;
{ double n3_45572 = 1.0;
for (; (n3_45572 <= 16.0); (n3_45572 = (n3_45572 + 1.0))) {
{
(void)({ double t83865 = n3_45572; ({ const double t83864 = code_45570; put(first4_45567, Value(t83865), Value(t83864)); t83864; }); });
(void)({ double t83867 = n3_45572; ({ const double t83866 = k_45571; put(from4_45568, Value(t83867), Value(t83866)); t83866; }); });
{ double i_45573 = 0.0;
for (; ({ double t83869 = i_45573; less(Value(t83869), element(counts_45564, (n3_45572 - 1.0)), 0); }); (i_45573 = (i_45573 + 1.0)), (code_45570 = (code_45570 + 1.0)), (k_45571 = (k_45571 + 1.0))) {
if (({ double t83870 = n3_45572; (t83870 <= G.QUICK2_5609); })) {
{
double a2_45574 = ({ double t83872 = code_45570; double(int32_t(u32(t83872) << (u32(({ double t83871 = G.QUICK2_5609; (t83871 - n3_45572); })) & 31))); }); double b_45575 = double(int32_t(u32(1.0) << (u32(({ double t83873 = G.QUICK2_5609; (t83873 - n3_45572); })) & 31)));
{ double q2_45576 = 0.0;
for (; (q2_45576 < b_45575); (q2_45576 = (q2_45576 + 1.0))) {
(void)({ double t83877 = (a2_45574 + q2_45576); ({ const Value t83876 = ({ double t83875 = (n3_45572 * 256.0); add(Value(t83875), element(vals_45565, k_45571)); }); put(quick2_45566, Value(t83877), t83876); t83876; }); });
} }
}
}
} }
(void)({ double t83879 = n3_45572; ({ const double t83878 = (truthy(element(counts_45564, (n3_45572 - 1.0))) ? (code_45570 - 1.0) : (-1.0)); put(most2_45569, Value(t83879), Value(t83878)); t83878; }); });
(void)(code_45570 = double(int32_t(u32(code_45570) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(827), {quick2_45566, first4_45567, from4_45568, most2_45569, vals_45565});
}
// function 171780
Value w5559(const Call& c) { (void)c;   Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45761 = c.fn->held_()[1]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45776 = c[0]; 
return ({ const bool t84188 = f5619(x2_45776, FAULTS2_45662); t84188 ? Value(t84188) : ({ const Value t84187 = ({ const Value t84186 = get(b_45761, NM(400), SITE(52768)); !truthy(t84186) ? t84186 : Value(!truthy(f5608(b_45761))); }); !truthy(t84187) ? t84187 : Value(equal(get(element(FAULTS2_45662->v, get(x2_45776, NM(116), SITE(52769))), NM(1946), SITE(52770)), TX(178))); }); });
}
// function 172136
Value w5588(const Call& c) { (void)c;   const Value c2_45860 = c.fn->held_()[0]; const Value q2_45863 = c.fn->held_()[1]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45859 = c.fn->held_()[3];  Value d_45869 = c[0]; 
return ({ const Value t84488 = ({ const Value t84483 = ({ const bool t84482 = (!equal(d_45869, c2_45860) && ({ Value t84480 = get(d_45869, NM(532), SITE(53070)); equal(t84480, get(q2_45863, NM(2001), SITE(53071))); })); !t84482 ? Value(t84482) : ({ const Value t84481[] = {s2_45859, d_45869}; call(ready7_45674->v, undefined, t84481, uint32_t(2)); }); }); !truthy(t84483) ? t84483 : Value(!truthy(get(d_45869, NM(2189), SITE(53072)))); }); !truthy(t84488) ? t84488 : Value(({ Value t84487 = ({ Value t84485; t84485 = ({ const Value t84486 = get(s2_45859, NM(2190), SITE(53073)); if (t84486.none()) goto L84484; get(t84486, NM(220), SITE(53074)); }); L84484: t84485; }); !equal(t84487, get(d_45869, NM(80), SITE(53075))); })); });
}
// heard 173261
Value f5706(Value s2_46209) { Globals& G = *now_; 
Value t_46210 = ({ const Value t85310 = ({ Value t85306; t85306 = ({ const Value t85307 = get(s2_46209, NM(2212), SITE(53896)); if (t85307.none()) goto L85305; get(t85307, NM(1182), SITE(53897)); }); L85305: t85306; }); !truthy(t85310) ? t85310 : ({ const Value t85308 = G.TALK2_5725; ({ const Value t85309[] = {Value(function(w5707, "", 1, {s2_46209}, 2))}; invoke(t85308, NM(208), SITE(53898), t85309, uint32_t(1)); }); }); });
return (truthy(t_46210) ? made(SHAPE(886), {element(t_46210, 0.0), element(t_46210, 3.0), element(t_46210, 4.0)}) : null);
}
Value w5706(const Call& c) { (void)c;  return Value(f5706(c[0])); }
// function 173369
Value w5718(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value c2_46262 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2];  Value g_46263 = c[0]; 
return Value(({ Value t85342 = f5716(c2_46262, D11_46220); less(t85342, get(g_46263, NM(428), SITE(53945)), 0); }));
}
// scene3 173385
Value f5729(Value s2_46287, Value when2_46288, Value x_46289) { Globals& G = *now_; if (missing(x_46289)) x_46289 = Value(object()); 
Value W9_46290 = get(s2_46287, NM(2090), SITE(53994)); Value q2_46291 = ({ Obj* t85402 = object(5); t85402->put(NM(103), s2_46287); t85402->put(NM(1013), W9_46290); t85402->put(NM(116), ({ const Value t85406 = ({ Value t85404; t85404 = ({ const Value t85405 = get(s2_46287, NM(2212), SITE(53995)); if (t85405.none()) goto L85403; get(t85405, NM(116), SITE(53996)); }); L85403: t85404; }); truthy(t85406) ? t85406 : Value(object()); })); t85402->put(NM(1878), Value(!!truthy(({ Value t85408; t85408 = ({ const Value t85409 = get(s2_46287, NM(2212), SITE(53997)); if (t85409.none()) goto L85407; get(t85409, NM(49), SITE(53998)); }); L85407: t85408; })))); copyInto(t85402, x_46289); Value{t85402}; }); Value k_46292 = ({ const Value t85412 = ({ const Value t85410 = global(NM(50), SITE(53999)); ({ const Value t85411[] = {G.BEATS_5735}; invoke(t85410, NM(112), SITE(54000), t85411, uint32_t(1)); }); }); ({ const Value t85413[] = {Value(function(w5730, "", 1, {W9_46290, when2_46288, q2_46291}, 2))}; invoke(t85412, NM(208), SITE(54001), t85413, uint32_t(1)); }); });
return (truthy(k_46292) ? made(SHAPE(889), {k_46292, ({ const Value t85414 = element(G.BEATS_5735, k_46292); ({ const Value t85415[] = {q2_46291}; invoke(t85414, NM(210), SITE(54002), t85415, uint32_t(1)); }); })}) : null);
}
// function 173675
Value w5767(const Call& c) { (void)c;     Value d_46411 = c[0]; 
return ({ const Value t85830 = get(d_46411, NM(1439), SITE(54428)); truthy(t85830) ? t85830 : Value(0.3); });
}
// mk 174475
Value f5852(Value by3_46721, Value g_46722, double base11_46723, Value s2_46713, double k_46714) { Globals& G = *now_; 
Value o_46724 = ({ const Value t86806 = G.GOALS_5931; const Value t86807 = element(t86806, g_46722); ({ const Value t86808[] = {s2_46713}; call(t86807, t86806, t86808, uint32_t(1)); }); });
return ({ Obj* t86809 = object(6); t86809->put(NM(1633), by3_46721); copyInto(t86809, o_46724); t86809->put(NM(219), Value(0.0)); t86809->put(NM(1085), ({ const Value t86810[] = {Value((base11_46723 * k_46714))}; call(G.round52_5757, undefined, t86810, uint32_t(1)); })); t86809->put(NM(145), ({ const Value t86811[] = {Value(((base11_46723 * k_46714) * 0.2))}; call(G.round52_5757, undefined, t86811, uint32_t(1)); })); t86809->put(NM(1091), Value(({ double t86813 = G.LAST_RACE_5813; Jmin(t86813, num(({ Value t86812 = get(s2_46713, NM(2136), SITE(55226)); add(t86812, Value((equal(g_46722, TX(771)) ? 9.0 : 8.0))); }))); }))); Value{t86809}; });
}
// function 175573
Value w5874(const Call& c) { (void)c;   const Value out10_46815 = c.fn->held_()[0];  Value g_46816 = c[0]; Value k_46817 = c[1]; 
return ({ const Value t87136 = out10_46815; ({ const Value t87137[] = {add(TX(3610), k_46817)}; invoke(t87136, NM(2), SITE(55517), t87137, uint32_t(1)); }); });
}
// function 175580
Value w5878(const Call& c) { (void)c;     Value g_46822 = c[0]; 
return add(TX(3612), g_46822);
}
// drawThem 175772
Value f5904(Value s2_46901, Value e_46902, Value vsYou_46903) { Globals& G = *now_; if (missing(vsYou_46903)) vsYou_46903 = Value(true); 
Value id_46904 = (truthy(vsYou_46903) ? get(e_46902, NM(2347), SITE(55867)) : get(e_46902, NM(2347), SITE(55868)));
if (truthy(get(e_46902, NM(2035), SITE(55869)))) {
{
double b_46908 = ({ Value t87483 = ({ Value t87481 = get(({ Value t87480 = G.T5_5772; element(t87480, get(e_46902, NM(2035), SITE(55870))); }), NM(2022), SITE(55871)); element(t87481, get(e_46902, NM(1458), SITE(55872))); }); (num(t87483) * num(({ const Value t87482[] = {s2_46901, e_46902, get(e_46902, NM(2035), SITE(55873)), get(e_46902, NM(1458), SITE(55874))}; call(G.flatK_5862, undefined, t87482, uint32_t(4)); }))); });
return made(SHAPE(951), {get(e_46902, NM(2035), SITE(55875)), ({ const Value t87484[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87485[] = {s2_46901}; call(G.bell4_5760, undefined, t87485, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87484, uint32_t(1)); }), ({ const Value t87486[] = {Value((b_46908 * (1.01 + (0.012 * num(({ const Value t87487[] = {s2_46901}; call(G.bell4_5760, undefined, t87487, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87486, uint32_t(1)); }), null});
}
}
Value f3_46905 = ({ const Value t87488[] = {e_46902, id_46904}; call(G.fieldOf_5981, undefined, t87488, uint32_t(2)); }); Value p_46906 = ({ const Value t87489[] = {s2_46901, id_46904}; call(G.person5_5875, undefined, t87489, uint32_t(2)); }); Value r4_46907 = ({ const Value t87490[] = {s2_46901, id_46904, get(e_46902, NM(1458), SITE(55876)), made(SHAPE(952), {({ const Value t87491 = get(e_46902, NM(2305), SITE(55877)); !truthy(t87491) ? t87491 : Value(!truthy(get(e_46902, NM(211), SITE(55878)))); }), vsYou_46903, Value((truthy(f3_46905) ? ({ double t87502 = ({ double t87496 = ({ Value t87494 = ({ Value t87493 = get(({ Value t87492 = G.T5_5772; element(t87492, get(f3_46905, NM(532), SITE(55879))); }), NM(2022), SITE(55880)); element(t87493, get(e_46902, NM(1458), SITE(55881))); }); (num(t87494) * num(get(f3_46905, NM(152), SITE(55882)))); }); (t87496 * num(({ const Value t87495[] = {s2_46901, e_46902, get(f3_46905, NM(532), SITE(55883)), get(e_46902, NM(1458), SITE(55884))}; call(G.flatK_5862, undefined, t87495, uint32_t(4)); }))); }); (t87502 / ({ double t87501 = ({ Value t87499 = ({ Value t87498 = get(({ Value t87497 = G.T5_5772; element(t87497, get(p_46906, NM(532), SITE(55885))); }), NM(2022), SITE(55886)); element(t87498, get(e_46902, NM(1458), SITE(55887))); }); (num(t87499) * num(get(p_46906, NM(442), SITE(55888)))); }); (t87501 * num(({ const Value t87500[] = {s2_46901, e_46902, get(p_46906, NM(532), SITE(55889)), get(e_46902, NM(1458), SITE(55890))}; call(G.flatK_5862, undefined, t87500, uint32_t(4)); }))); })); }) : (truthy(get(e_46902, NM(127), SITE(55896))) ? (1.0 + ({ Value t87506 = ({ const Value t87503 = get(get(e_46902, NM(127), SITE(55891)), NM(628), SITE(55892)); truthy(t87503) ? t87503 : Value(0.0); }); (num(t87506) / num(({ Value t87505 = get(({ Value t87504 = G.T5_5772; element(t87504, get(p_46906, NM(532), SITE(55893))); }), NM(2022), SITE(55894)); element(t87505, get(e_46902, NM(1458), SITE(55895))); }))); })) : 1.0)))})}; call(G.theirRun_8310, undefined, t87490, uint32_t(4)); });
if (equal(get(e_46902, NM(83), SITE(55897)), TX(3581))) {
{
(void)({ const Value t87509 = ({ const Value t87507[] = {(less(get(r4_46907, NM(1600), SITE(55901)), Value(0.0), 0) ? get(r4_46907, NM(1600), SITE(55898)) : Value(({ Value t87508 = get(r4_46907, NM(1600), SITE(55899)); (num(t87508) * num(get(e_46902, NM(1567), SITE(55900)))); })))}; call(G.r3_5754, undefined, t87507, uint32_t(1)); }); set(r4_46907, NM(1600), t87509, SITE(55902)); t87509; });
}
}
if (((equal(get(e_46902, NM(83), SITE(55903)), TX(985)) && ({ Value t87511 = get(get(s2_46901, NM(2158), SITE(55904)), NM(2357), SITE(55905)); equal(t87511, ({ const Value t87510[] = {s2_46901}; call(G.stamp2_5870, undefined, t87510, uint32_t(1)); })); })) && equal(id_46904, TX(3643)))) {
(void)({ const bool t87512 = true; set(e_46902, NM(1001), Value(t87512), SITE(55906)); t87512; });
}
return ({ Obj* t87513 = object(2); copyInto(t87513, r4_46907); t87513->put(NM(532), (truthy(f3_46905) ? get(f3_46905, NM(532), SITE(55907)) : get(p_46906, NM(532), SITE(55908)))); Value{t87513}; });
}
// function 176590
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value i_47236 = c[0]; 
return element(get(element(G.T5_5772, i_47236), NM(2022), SITE(57490)), 2.0);
}
// moveLine 176832
Value f6009(Value s2_47243) { Globals& G = *now_; 
if (truthy(({ const bool t89051 = !truthy(get(s2_47243, NM(2212), SITE(57516))); t89051 ? Value(t89051) : get(get(s2_47243, NM(2212), SITE(57517)), NM(49), SITE(57518)); }))) {
return undefined;
}
(void)({ Value t89054 = get(s2_47243, NM(2212), SITE(57519)); ({ const Value t89053 = ({ const Value t89052[] = {s2_47243}; call(G.stamp2_5870, undefined, t89052, uint32_t(1)); }); set(t89054, NM(49), t89053, SITE(57520)); t89053; }); });

for (Walk t89055(({ Arr* t89056 = array(3); spread(t89056, get(s2_47243, NM(1516), SITE(57521))); t89056->push(get(s2_47243, NM(2103), SITE(57522))); spread(t89056, ({ const Value t89057 = get(s2_47243, NM(1318), SITE(57523)); ({ const Value t89058[] = {Value(function(w6011, "", 1, {}, 2))}; invoke(t89057, NM(16), SITE(57524), t89058, uint32_t(1)); }); })); Value{t89056}; })); t89055.next();) { Value c2_47247 = t89055.now();
if (truthy(c2_47247)) {
{
(void)({ const double t89059 = 1.0; set(c2_47247, NM(282), Value(t89059), SITE(57525)); t89059; });
for (Walk t89060(get(c2_47247, NM(2104), SITE(57526))); t89060.next();) { Value l_47248 = t89060.now();
if (equal(get(l_47248, NM(473), SITE(57527)), Value(2.0))) {
{
if (equal(get(l_47248, NM(127), SITE(57528)), TX(3992))) {
(void)eraseName(l_47248, NM(127));
} else {
if (!truthy(get(l_47248, NM(127), SITE(57529)))) {
(void)({ const Value t89063 = ({ const Value t89061[] = {({ Value t89062 = get(l_47248, NM(2105), SITE(57530)); add(t89062, Value(f6010(get(c2_47247, NM(532), SITE(57531))))); })}; call(G.r3_5754, undefined, t89061, uint32_t(1)); }); set(l_47248, NM(2105), t89063, SITE(57532)); t89063; });
}
}
}
}
}
}
}
}
for (Keys t89064(get(s2_47243, NM(555), SITE(57533))); t89064.next();) { Value i_47249 = t89064.now();
(void)({ Value t89068 = get(s2_47243, NM(555), SITE(57535)); ({ const Value t89067 = ({ const Value t89065[] = {({ Value t89066 = element(get(s2_47243, NM(555), SITE(57534)), i_47249); add(t89066, Value(f6010(i_47249))); })}; call(G.r3_5754, undefined, t89065, uint32_t(1)); }); put(t89068, i_47249, t89067); t89067; }); });
}
(void)({ Value t89071 = get(s2_47243, NM(2104), SITE(57538)); ({ const Value t89070 = ({ Obj* t89069 = object(1); copyInto(t89069, get(get(s2_47243, NM(2104), SITE(57536)), NM(2086), SITE(57537))); Value{t89069}; }); set(t89071, NM(343), t89070, SITE(57539)); t89070; }); });
(void)({ Value t89073 = get(s2_47243, NM(2104), SITE(57540)); ({ const Value t89072 = Value(object()); set(t89073, NM(2086), t89072, SITE(57541)); t89072; }); });
return undefined;
}
Value w6009(const Call& c) { (void)c;  return Value(f6009(c[0])); }
// P15 177312
Value f6018(Value x_47282, double y_47283, double at19_47270, double S44_47259, double g_47271) { 
return listed({Value((at19_47270 + (num(x_47282) * S44_47259))), Value((g_47271 + (y_47283 * S44_47259)))});
}
// function 178262
Value w6105(const Call& c) { (void)c;   const Value P15_47614 = c.fn->held_()[0];  Value p2_47630 = c[0]; 
return ({ const Value t89920 = p2_47630; ({ const Value t89921[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47614, NM(81), SITE(58083)), NM(813), SITE(58084)), NM(4), SITE(58085)), Value(0.1)), Value(0.05), TX(4218)}; invoke(t89920, NM(61), SITE(58086), t89921, uint32_t(5)); }); });
}
// view 178664
Value w6149(const Call& c) { (void)c;   const Value G23_47758 = c.fn->held_()[0]; const Value a2_47769 = c.fn->held_()[1];  Value t_47785 = c[0]; 
return (less(t_47785, Value(8.7), 0) ? listed({add(get(G23_47758, NM(394), SITE(58246)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t90205 = a2_47769; ({ const Value t90206[] = {t_47785}; invoke(t90205, NM(545), SITE(58247), t90206, uint32_t(1)); }); }));
}
// fx 182127
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48702 = c.fn->held_()[0]; const Value t_48710 = c.fn->held_()[1]; const double len3_48705 = num(c.fn->held_()[2]); const double dx_48711 = num(c.fn->held_()[3]);  Value x__48714 = c[0]; Value V5_48715 = c[1]; 
return ({ const Value t92797[] = {x__48714, V5_48715, G23_48702, t_48710, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92798[] = {t_48710, Value(6.0), Value(len3_48705)}; call(G.S37_6242, undefined, t92798, uint32_t(3)); })))))), Value(dx_48711)}; call(G.fumes2_6275, undefined, t92797, uint32_t(6)); });
}
// function 182864
Value w6628(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49372 = c.fn->held_()[0]; const double y_49373 = num(c.fn->held_()[1]); const Value t_49375 = c.fn->held_()[2]; const bool w_49378 = truthy(c.fn->held_()[3]); const Value a2_49377 = c.fn->held_()[4];  Value p_49379 = c[0]; 
(void)({ const Value t93988 = p_49379; ({ const Value t93989[] = {X_49372, Value(y_49373), Value(0.17), Value(0.1), glue({TX(4826), Value((0.85 * (1.0 - num(({ const Value t93990[] = {t_49375, Value(1.0), Value(3.2)}; call(G.S39_6300, undefined, t93990, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93988, NM(472), SITE(60395), t93989, uint32_t(6)); }); });
if (w_49378) {
(void)({ const Value t93991 = p_49379; ({ const Value t93992[] = {Value((num(a2_49377) - 0.07)), Value((y_49373 - 0.035)), Value(0.14), Value(0.07), TX(4827), Value(1.0), Value(0.01)}; invoke(t93991, NM(61), SITE(60396), t93992, uint32_t(7)); }); });
}
if (w_49378) {
{ double n3_49380 = 0.0;
for (; (n3_49380 < 6.0); (n3_49380 = (n3_49380 + 1.0))) {
{
Value f3_49381 = f379(t_49375, 1.7, n3_49380, Value(6.0), undefined);
(void)({ const Value t93994 = p_49379; ({ const Value t93995[] = {add(X_49372, Value((0.2 * std::sin((n3_49380 * 7.0))))), Value((y_49373 - (num(f3_49381) * (y_49373 - 0.02)))), Value(0.007), glue({TX(4828), Value((0.8 * (1.0 - num(f3_49381)))), TX(22)}), Value(0.0)}; invoke(t93994, NM(171), SITE(60397), t93995, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// view 182919
Value w6637(const Call& c) { (void)c;   const Value near14_49417 = c.fn->held_()[0]; const Value all6_49418 = c.fn->held_()[1];  Value t_49419 = c[0]; 
double u_49420 = (less(t_49419, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t94054 = near14_49417; ({ const Value t94055[] = {Value(function(w6638, "", 2, {all6_49418, Value(u_49420)}, 2))}; invoke(t94054, NM(16), SITE(60447), t94055, uint32_t(1)); }); });
}
// function 756
Value w7042(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50857 = c.fn->held_()[0];  Value k_50858 = c[0]; 
Value o_50859 = ({ Arr* t98751 = array(1); spread(t98751, element(all6_50857, k_50858)); Value{t98751}; });
(void)({ const Value t98753 = ({ const Value t98752 = element(G.NAMES_88, k_50858); truthy(t98752) ? t98752 : element(G.SIDE_116, k_50858); }); put(o_50859, Value(1.0), t98753); t98753; });
return o_50859;
}
// max 3006
Value w7284(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3180
Value w7301(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52414 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52419 = c.fn->held_()[3]; const Value H7_52420 = c.fn->held_()[4];  Value f3_52421 = c[0]; Value i_52422 = c[1]; 
const Value t102428 = listOf(element(get(self, NM(1262), SITE(67516)), i_52422)); Value x_52423 = element(t102428, 0.0); Value y_52424 = element(t102428, 1.0); double r4_52425 = (less(i_52422, Value(3.0), 1) ? 13.4 : (truthy(i_52422) ? 9.2 : 12.6));
(void)({ const Value t102429 = p_52414; ({ const Value t102430[] = {x_52423, y_52424, ({ const Value t102431[] = {Value(((-52.0) + (104.0 * num(({ const Value t102432[] = {f3_52421, Value((-0.03)), Value(1.05)}; call(clamp67_51404, undefined, t102432, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102431, uint32_t(1)); }), TX(5566), Value(r4_52425), Value(1.9), N8_52419, Value(3.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102429, NM(1520), SITE(67517), t102430, uint32_t(9)); }); });
(void)({ const Value t102433 = p_52414; ({ const Value t102434[] = {x_52423, y_52424, Value(2.6), H7_52420}; invoke(t102433, NM(349), SITE(67518), t102434, uint32_t(4)); }); });
return undefined;
}
// function 3397
Value w7323(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52555 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52560 = c.fn->held_()[3]; const Value hub2_52561 = c.fn->held_()[4];  Value f3_52562 = c[0]; Value i_52563 = c[1]; 
const Value t102756 = listOf(element(get(self, NM(1262), SITE(67708)), i_52563)); Value X_52564 = element(t102756, 0.0); Value y_52565 = element(t102756, 1.0);
(void)({ const Value t102757 = p_52555; ({ const Value t102758[] = {X_52564, add(y_52565, Value(5.0)), ({ const Value t102759[] = {Value(((-52.0) + (104.0 * num(({ const Value t102760[] = {f3_52562, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102760, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102759, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52560, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102757, NM(1520), SITE(67709), t102758, uint32_t(9)); }); });
(void)({ const Value t102761 = p_52555; ({ const Value t102762[] = {X_52564, add(y_52565, Value(5.0)), Value(4.0), hub2_52561}; invoke(t102761, NM(349), SITE(67710), t102762, uint32_t(4)); }); });
return undefined;
}
// back 3527
Value w7337(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value figured_51432 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52652 = c[0]; Value S44_52653 = c[1]; Value D11_52654 = c[2]; 
Value W9_52655 = TX(6102); Value st6_52656 = made(SHAPE(1271), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102928 = p_52652; ({ const Value t102929[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102930 = p_52652; ({ const Value t102931[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(685)}; invoke(t102930, NM(335), SITE(67808), t102931, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102928, NM(509), SITE(67809), t102929, uint32_t(5)); }); });
(void)({ const Value t102932 = p_52652; ({ const Value t102933[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102932, NM(509), SITE(67810), t102933, uint32_t(5)); }); });
Value top3_52657 = f7164(Value(240.0), U2_51413); double every2_52658 = (less(top3_52657, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52659 = 0.0;
for (; ({ double t102935 = k_52659; (t102935 <= (num(top3_52657) / 2.0)); }); (k_52659 = (k_52659 + 1.0))) {
if (truthy(Jmod(k_52659, 5.0))) {
{
Value a2_52660 = ({ const Value t102936[] = {Value(((-110.0) + ((440.0 * k_52659) / num(top3_52657))))}; call(clk2_51402, undefined, t102936, uint32_t(1)); }); double c2_52661 = std::cos(num(a2_52660)); double s2_52662 = std::sin(num(a2_52660));
(void)({ const Value t102937 = p_52652; ({ const Value t102938[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52661 * 57.0))), Value((14.0 + (s2_52662 * 57.0))), Value(((-62.0) + (c2_52661 * 53.0))), Value((14.0 + (s2_52662 * 53.0)))}; invoke(t102937, NM(49), SITE(67811), t102938, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102939[] = {p_52652, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1336), {Value((-110.0)), Value(110.0), Value(6.4), st6_52656, Value(every2_52658), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51432, undefined, t102939, uint32_t(6)); });
(void)({ const Value t102940 = p_52652; ({ const Value t102941[] = {get(U2_51413, NM(126), SITE(67812)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52655}; invoke(t102940, NM(440), SITE(67813), t102941, uint32_t(5)); }); });
{ double r4_52663 = 0.0;
for (; ({ double t102943 = r4_52663; less(Value(t102943), get(S44_52653, NM(130), SITE(67814)), 2); }); (void)(r4_52663 = (r4_52663 + 100.0))) {
if (truthy(Jmod(r4_52663, 500.0))) {
{
Value a2_52664 = ({ const Value t102944 = p_52652; ({ const Value t102945[] = {S44_52653, Value(r4_52663)}; invoke(t102944, NM(1510), SITE(67815), t102945, uint32_t(2)); }); }); double c2_52665 = std::cos(num(a2_52664)); double s2_52666 = std::sin(num(a2_52664));
(void)({ const Value t102946 = p_52652; ({ const Value t102947[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52665 * 57.0))), Value((14.0 + (s2_52666 * 57.0))), Value((62.0 + (c2_52665 * 53.0))), Value((14.0 + (s2_52666 * 53.0)))}; invoke(t102946, NM(49), SITE(67816), t102947, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102948 = p_52652; ({ const Value t102949[] = {S44_52653, Value(57.0), made(SHAPE(1300), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52655, W9_52655, W9_52655})})}; invoke(t102948, NM(2748), SITE(67817), t102949, uint32_t(3)); }); });
(void)({ const Value t102950 = p_52652; ({ const Value t102951[] = {S44_52653, get(S44_52653, NM(24), SITE(67818)), get(S44_52653, NM(130), SITE(67819)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102950, NM(1121), SITE(67820), t102951, uint32_t(6)); }); });
(void)({ const Value t102952 = p_52652; ({ const Value t102953[] = {S44_52653, Value(40.0), Value(8.4), W9_52655, made(SHAPE(1313), {st6_52656})}; invoke(t102952, NM(2749), SITE(67821), t102953, uint32_t(5)); }); });
(void)({ const Value t102954 = p_52652; ({ const Value t102955[] = {add(add(TX(5534), get(S44_52653, NM(2750), SITE(67822))), TX(2829)), Value(62.0), Value((-7.0)), Value(6.0), W9_52655, made(SHAPE(1301), {Value(46.0)})}; invoke(t102954, NM(440), SITE(67823), t102955, uint32_t(6)); }); });
(void)({ const Value t102956 = get(self, NM(1262), SITE(67824)); ({ const Value t102957[] = {Value(function(w7338, "", 2, {clk2_51402, p_52652, W9_52655, st6_52656}, 2))}; invoke(t102956, NM(21), SITE(67825), t102957, uint32_t(1)); }); });
return undefined;
}
// text 4421
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52830 = c[0]; Value px3_52831 = c[1]; Value py2_52832 = c[2]; Value size2_52833 = c[3]; Value color_52834 = c[4]; Value t103327 = c[5]; if (t103327.undef()) t103327 = Value(object()); Value o_52835 = t103327; 
if (truthy(({ const Value t103328 = self; ({ const Value t103329[] = {px3_52831, py2_52832}; invoke(t103328, NM(1144), SITE(68048), t103329, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t103330 = get(o_52835, NM(2059), SITE(68049)); !truthy(t103330) ? t103330 : Value(less(get(self, NM(152), SITE(68050)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68051)))) {
(void)({ const Value t103331 = self; ({ const Value t103332[] = {s2_52830, px3_52831, py2_52832}; invoke(t103331, NM(2198), SITE(68052), t103332, uint32_t(3)); }); });
}
Value x_52836 = get(self, NM(7), SITE(68053)); double q2_52837 = ({ Value t103334 = ({ const Value t103333 = get(o_52835, NM(134), SITE(68054)); truthy(t103333) ? t103333 : Value((truthy(get(o_52835, NM(2059), SITE(68055))) ? 8.6 : 9.6)); }); Jmax(num(t103334), (num(size2_52833) * num(get(self, NM(152), SITE(68056))))); }); double f3_52838 = (1.0 / num(get(self, NM(152), SITE(68057))));
(void)({ const Value t103335 = x_52836; invoke(t103335, NM(35), SITE(68058), nullptr, uint32_t(0)); });
(void)({ const Value t103336 = x_52836; ({ const Value t103337[] = {px3_52831, add(py2_52832, Value((truthy(get(o_52835, NM(2059), SITE(68059))) ? (0.16 * ((q2_52837 * f3_52838) - num(size2_52833))) : 0.0)))}; invoke(t103336, NM(187), SITE(68060), t103337, uint32_t(2)); }); });
if (truthy(get(o_52835, NM(894), SITE(68061)))) {
(void)({ const Value t103338 = x_52836; ({ const Value t103339[] = {get(o_52835, NM(894), SITE(68062))}; invoke(t103338, NM(279), SITE(68063), t103339, uint32_t(1)); }); });
}
(void)({ const Value t103343 = glue({(truthy(get(o_52835, NM(532), SITE(68064))) ? TX(6145) : TX(2)), ({ const Value t103340 = get(o_52835, NM(4), SITE(68065)); truthy(t103340) ? t103340 : Value(600.0); }), TX(67), Value(q2_52837), TX(6146), ({ Value t103342 = G.FN_139; element(t103342, ({ const Value t103341 = get(o_52835, NM(116), SITE(68066)); truthy(t103341) ? t103341 : TX(3365); })); })}); set(x_52836, NM(26), t103343, SITE(68067)); t103343; });
Value sx_52839 = ({ const Value t103344 = get(o_52835, NM(797), SITE(68068)); truthy(t103344) ? t103344 : Value(1.0); });
if (truthy(get(o_52835, NM(1961), SITE(68069)))) {
(void)(sx_52839 = Value(({ Value t103349 = sx_52839; (num(t103349) * Jmin(1.0, ({ Value t103348 = get(o_52835, NM(1961), SITE(68070)); (num(t103348) / ({ double t103347 = (num(get(({ const Value t103345 = x_52836; ({ const Value t103346[] = {s2_52830}; invoke(t103345, NM(28), SITE(68071), t103346, uint32_t(1)); }); }), NM(29), SITE(68072))) * f3_52838); (t103347 * num(sx_52839)); })); }))); })));
}
(void)({ const Value t103350 = x_52836; ({ const Value t103351[] = {Value((f3_52838 * num(sx_52839))), Value(f3_52838)}; invoke(t103350, NM(188), SITE(68073), t103351, uint32_t(2)); }); });
(void)({ const Value t103352 = color_52834; set(x_52836, NM(27), t103352, SITE(68074)); t103352; });
(void)({ const Value t103354 = ({ const Value t103353 = get(o_52835, NM(265), SITE(68075)); truthy(t103353) ? t103353 : TX(11); }); set(x_52836, NM(31), t103354, SITE(68076)); t103354; });
(void)({ const Value t103356 = ({ const Value t103355 = get(o_52835, NM(456), SITE(68077)); truthy(t103355) ? t103355 : TX(2626); }); set(x_52836, NM(1897), t103356, SITE(68078)); t103356; });
(void)({ const Value t103357 = x_52836; ({ const Value t103358[] = {s2_52830, Value(0.0), Value(0.0)}; invoke(t103357, NM(33), SITE(68079), t103358, uint32_t(3)); }); });
(void)({ const Value t103359 = x_52836; invoke(t103359, NM(40), SITE(68080), nullptr, uint32_t(0)); });
return undefined;
}
// live 6082
Value w7527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53743 = c[0]; Value S44_53744 = c[1]; Value D11_53745 = c[2]; Value v_53746 = c[3]; 
Value t_53747 = get(v_53746, NM(174), SITE(69615)); Value V5_53748 = ({ const Value t105757 = self; ({ const Value t105758[] = {D11_53745}; invoke(t105757, NM(806), SITE(69616), t105758, uint32_t(1)); }); }); Value R6_53749 = TX(6480);
for (Walk t105759(listed({listed({Value((-74.0)), ({ const Value t105761[] = {t_53747}; call(G.water_156, undefined, t105761, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105762[] = {t_53747, D11_53745}; call(G.fuel_157, undefined, t105762, uint32_t(2)); })})})); t105759.next();) { const Value t105760 = listOf(t105759.now()); Value m3_53750 = element(t105760, 0.0); Value f3_53751 = element(t105760, 1.0);
{
Value w_53752 = ({ const Value t105763[] = {Value((212.0 - (64.0 * num(({ const Value t105764[] = {f3_53751, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105764, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105763, uint32_t(1)); }); double c2_53753 = std::cos(num(w_53752)); double s2_53754 = std::sin(num(w_53752));
(void)({ const Value t105765 = p_53743; ({ const Value t105766[] = {R6_53749, Value(2.0), add(m3_53750, Value((c2_53753 * 59.0))), Value((s2_53754 * 59.0)), add(m3_53750, Value((c2_53753 * 51.0))), Value((s2_53754 * 51.0))}; invoke(t105765, NM(49), SITE(69617), t105766, uint32_t(6)); }); });
}
}
(void)({ const Value t105767 = p_53743; ({ const Value t105768[] = {get(v_53746, NM(38), SITE(69618)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105769 = v_53746; ({ const Value t105770[] = {TX(6472), TX(439)}; invoke(t105769, NM(190), SITE(69619), t105770, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(26.0)})}; invoke(t105767, NM(39), SITE(69620), t105768, uint32_t(6)); }); });
(void)({ const Value t105771[] = {p_53743, get(v_53746, NM(1119), SITE(69621)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105771, uint32_t(7)); });
(void)({ const Value t105777 = listed({listed({TX(5833), ({ const Value t105772 = get(v_53746, NM(220), SITE(69622)); !truthy(t105772) ? t105772 : Value(!truthy(get(t_53747, NM(2543), SITE(69623)))); })}), listed({TX(5833), ({ const Value t105775 = ({ const Value t105773 = get(v_53746, NM(220), SITE(69624)); !truthy(t105773) ? t105773 : get(t_53747, NM(2543), SITE(69625)); }); !truthy(t105775) ? t105775 : Value(less(({ const Value t105774 = get(t_53747, NM(2711), SITE(69626)); truthy(t105774) ? t105774 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105776 = get(v_53746, NM(220), SITE(69627)); !truthy(t105776) ? t105776 : Value(!!truthy(get(t_53747, NM(2712), SITE(69628)))); })})}); ({ const Value t105778[] = {Value(function(w7528, "", 2, {p_53743}, 2))}; invoke(t105777, NM(21), SITE(69629), t105778, uint32_t(1)); }); });
for (Walk t105779(listed({listed({Value((-74.0)), ({ const Value t105781 = p_53743; ({ const Value t105782[] = {S44_53744, get(v_53746, NM(0), SITE(69630))}; invoke(t105781, NM(1510), SITE(69631), t105782, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105783 = p_53743; ({ const Value t105784[] = {V5_53748, Value(({ Value t105785 = get(v_53746, NM(1992), SITE(69632)); (num(t105785) * num(get(G.U_21, NM(152), SITE(69633)))); }))}; invoke(t105783, NM(1510), SITE(69634), t105784, uint32_t(2)); }); })})})); t105779.next();) { const Value t105780 = listOf(t105779.now()); Value m3_53758 = element(t105780, 0.0); Value w_53759 = element(t105780, 1.0);
{
(void)({ const Value t105786 = p_53743; ({ const Value t105787[] = {m3_53758, Value(0.0), w_53759, TX(5537), Value(55.0), Value(3.6), R6_53749, Value(0.0)}; invoke(t105786, NM(1520), SITE(69635), t105787, uint32_t(8)); }); });
(void)({ const Value t105788 = p_53743; ({ const Value t105789[] = {m3_53758, Value(0.0), Value(10.0), TX(5568)}; invoke(t105788, NM(349), SITE(69636), t105789, uint32_t(4)); }); });
(void)({ const Value t105790 = p_53743; ({ const Value t105791[] = {m3_53758, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105790, NM(48), SITE(69637), t105791, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6311
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value p_53851 = c[0]; Value S44_53852 = c[1]; Value D11_53853 = c[2]; 
(void)({ const Value t106077 = p_53851; ({ const Value t106078[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t106077, NM(48), SITE(69836), t106078, uint32_t(5)); }); });
(void)({ const Value t106079 = p_53851; ({ const Value t106080[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t106079, NM(48), SITE(69837), t106080, uint32_t(5)); }); });
(void)({ const Value t106081 = p_53851; ({ const Value t106082[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t106081, NM(48), SITE(69838), t106082, uint32_t(5)); }); });
{ double i_53854 = 0.0;
for (; (i_53854 < 40.0); (i_53854 = (i_53854 + 1.0))) {
{
double a2_53855 = (({ double t106084 = i_53854; (t106084 * G.TAU2_135); }) / 40.0);
(void)({ const Value t106085 = p_53851; ({ const Value t106086[] = {TX(6549), Value(1.0), Value((std::cos(a2_53855) * 89.0)), Value((std::sin(a2_53855) * 89.0)), Value((std::cos(a2_53855) * 99.0)), Value((std::sin(a2_53855) * 99.0))}; invoke(t106085, NM(49), SITE(69839), t106086, uint32_t(6)); }); });
}
} }
for (Walk t106087(listed({Value((-1.0)), Value(1.0)})); t106087.next();) { Value m3_53856 = t106087.now();
(void)({ const Value t106088 = p_53851; ({ const Value t106089[] = {listed({Value((num(m3_53856) * 70.0)), Value((-9.0)), Value((num(m3_53856) * 90.0)), Value((-7.0)), Value((num(m3_53856) * 90.0)), Value(7.0), Value((num(m3_53856) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t106088, NM(509), SITE(69840), t106089, uint32_t(3)); }); });
}
(void)({ const Value t106090 = p_53851; ({ const Value t106091[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t106092 = p_53851; ({ const Value t106093[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t106092, NM(1848), SITE(69841), t106093, uint32_t(3)); }); })}; invoke(t106090, NM(349), SITE(69842), t106091, uint32_t(4)); }); });
(void)({ const Value t106094 = p_53851; ({ const Value t106095[] = {Value(0.0), Value(0.0), Value(82.5), TX(1916)}; invoke(t106094, NM(349), SITE(69843), t106095, uint32_t(4)); }); });
(void)({ const Value t106096 = p_53851; ({ const Value t106097[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t106098 = p_53851; ({ const Value t106099[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t106098, NM(312), SITE(69844), t106099, uint32_t(3)); }); })}; invoke(t106096, NM(349), SITE(69845), t106097, uint32_t(4)); }); });
(void)({ const Value t106100 = p_53851; ({ const Value t106101[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t106100, NM(349), SITE(69846), t106101, uint32_t(4)); }); });
(void)({ const Value t106102 = p_53851; ({ const Value t106103[] = {S44_53852, Value(51.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t106102, NM(2748), SITE(69847), t106103, uint32_t(3)); }); });
(void)({ const Value t106104 = p_53851; ({ const Value t106105[] = {S44_53852, get(S44_53852, NM(24), SITE(69848)), get(S44_53852, NM(130), SITE(69849)), Value(50.6), Value(2.0), TX(6550)}; invoke(t106104, NM(1121), SITE(69850), t106105, uint32_t(6)); }); });
(void)({ const Value t106106 = p_53851; ({ const Value t106107[] = {S44_53852, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1298), {G.SANS_166, TX(6551)})}; invoke(t106106, NM(2749), SITE(69851), t106107, uint32_t(5)); }); });
{ double i_53857 = 0.0;
for (; (i_53857 < 5.0); (i_53857 = (i_53857 + 1.0))) {
{
Value a2_53858 = ({ const Value t106109[] = {Value(((-76.0) + (i_53857 * 38.0)))}; call(G.clk_137, undefined, t106109, uint32_t(1)); });
(void)({ const Value t106110 = p_53851; ({ const Value t106111[] = {Value((std::cos(num(a2_53858)) * 68.0)), Value((4.0 + (std::sin(num(a2_53858)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1371), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t106110, NM(589), SITE(69852), t106111, uint32_t(6)); }); });
}
} }
(void)({ const Value t106112 = p_53851; ({ const Value t106113[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106112, NM(488), SITE(69853), t106113, uint32_t(7)); }); });
(void)({ const Value t106114 = p_53851; ({ const Value t106115[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106114, NM(488), SITE(69854), t106115, uint32_t(7)); }); });
return undefined;
}
// live 6477
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53934 = c[0]; Value S44_53935 = c[1]; Value D11_53936 = c[2]; Value v_53937 = c[3]; 
Value x_53938 = get(p_53934, NM(7), SITE(69999));
if (truthy(get(v_53937, NM(220), SITE(70000)))) {
{
(void)({ const double t106347 = Jmod(num(({ Value t106346 = ({ const Value t106343 = get(D11_53936, NM(753), SITE(70001)); truthy(t106343) ? t106343 : Value(0.0); }); add(t106346, Value(({ Value t106345 = ({ const Value t106344[] = {Value((num(get(v_53937, NM(1992), SITE(70002))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106344, uint32_t(3)); }); (num(t106345) * num(get(v_53937, NM(2649), SITE(70003)))); }))); })), 1.0); set(D11_53936, NM(753), Value(t106347), SITE(70004)); t106347; });
{ double i_53940 = 0.0;
for (; (i_53940 < 4.0); (i_53940 = (i_53940 + 1.0))) {
{
double f3_53941 = Jpow((num(({ double t106349 = i_53940; add(Value(t106349), get(D11_53936, NM(753), SITE(70005))); })) / 4.0), 2.0); double y_53942 = ((-32.0) + (122.0 * f3_53941)); double h4_53943 = (2.0 + (15.0 * f3_53941));
(void)({ const Value t106350 = p_53934; ({ const Value t106351[] = {Value(((-0.6) - (2.0 * f3_53941))), Value(y_53942), Value((1.2 + (4.0 * f3_53941))), Value(Jmin(h4_53943, (89.0 - y_53942))), TX(6585)}; invoke(t106350, NM(120), SITE(70006), t106351, uint32_t(5)); }); });
}
} }
(void)({ const Value t106352 = p_53934; ({ const Value t106353[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106352, NM(509), SITE(70007), t106353, uint32_t(5)); }); });
(void)({ const Value t106354 = p_53934; ({ const Value t106355[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106354, NM(49), SITE(70008), t106355, uint32_t(6)); }); });
for (Walk t106356(listed({Value((-1.0)), Value(1.0)})); t106356.next();) { Value m3_53944 = t106356.now();
{
(void)({ const Value t106357 = p_53934; ({ const Value t106358[] = {Value(((num(m3_53944) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53937, NM(174), SITE(70009)), NM(392), SITE(70010)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106357, NM(120), SITE(70011), t106358, uint32_t(5)); }); });
(void)({ const Value t106359 = p_53934; ({ const Value t106360[] = {Value(((num(m3_53944) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106359, NM(120), SITE(70012), t106360, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106361[] = {Value(26.0), Value(function(w7575, "", 2, {v_53937, S44_53935, p_53934, self}, 2))}; call(G.rowOf_175, undefined, t106361, uint32_t(2)); });
Value b_53939 = (truthy(get(v_53937, NM(72), SITE(70015))) ? Value(1.0) : (truthy(get(v_53937, NM(220), SITE(70014))) ? ({ const Value t106362[] = {({ const Value t106363[] = {get(v_53937, NM(174), SITE(70013)), D11_53936}; call(G.press_158, undefined, t106363, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106362, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106364[] = {Value(14.0), Value(function(w7576, "", 2, {b_53939, p_53934, self}, 2))}; call(G.rowOf_175, undefined, t106364, uint32_t(2)); });
(void)({ const Value t106365 = p_53934; ({ const Value t106366[] = {get(v_53937, NM(2775), SITE(70016)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(4.0), Value(60.0)})}; invoke(t106365, NM(2754), SITE(70017), t106366, uint32_t(7)); }); });
(void)({ const Value t106367 = p_53934; ({ const Value t106368[] = {get(v_53937, NM(1119), SITE(70018)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(3.0), Value(58.0)})}; invoke(t106367, NM(2754), SITE(70019), t106368, uint32_t(7)); }); });
(void)({ const Value t106369 = p_53934; ({ const Value t106370[] = {get(v_53937, NM(2755), SITE(70020)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1301), {Value(26.0)})}; invoke(t106369, NM(39), SITE(70021), t106370, uint32_t(6)); }); });
(void)({ const Value t106371 = p_53934; ({ const Value t106372[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106371, NM(488), SITE(70022), t106372, uint32_t(8)); }); });
(void)({ const Value t106373 = p_53934; ({ const Value t106374[] = {get(v_53937, NM(38), SITE(70023)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106375 = v_53937; ({ const Value t106376[] = {TX(6587), TX(6590)}; invoke(t106375, NM(190), SITE(70024), t106376, uint32_t(2)); }); }), TX(6584), made(SHAPE(1301), {Value(28.0)})}; invoke(t106373, NM(2754), SITE(70025), t106374, uint32_t(7)); }); });
return undefined;
}
// X 6530
Value w7579(const Call& c) { (void)c;     Value f3_53958 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53958))));
}
// draw 7048
Value w7637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54221 = c[0]; Value o_54222 = c[1]; Value dt_54223 = c[2]; 
if (truthy(({ const Value t107129 = get(self, NM(1146), SITE(70612)); !truthy(t107129) ? t107129 : Value((({ Value t107127 = get(self, NM(555), SITE(70613)); !equal(t107127, get(self, NM(830), SITE(70614))); }) || ({ Value t107128 = get(self, NM(2780), SITE(70615)); !equal(t107128, get(self, NM(424), SITE(70616))); }))); }))) {
(void)({ const Value t107130 = self; ({ const Value t107131[] = {get(self, NM(1146), SITE(70617)), get(self, NM(2779), SITE(70618))}; invoke(t107130, NM(2538), SITE(70619), t107131, uint32_t(2)); }); });
}
Value x_54224 = ({ const Value t107132 = get(self, NM(103), SITE(70620)); invoke(t107132, NM(1293), SITE(70621), nullptr, uint32_t(0)); });
{
bool on15_54262 = !!truthy(get(t_54221, NM(449), SITE(70622)));
if ((on15_54262 && !truthy(get(self, NM(220), SITE(70623))))) {
(void)({ const double t107133 = 1.5; set(self, NM(639), Value(t107133), SITE(70624)); t107133; });
}
(void)({ const bool t107134 = on15_54262; set(self, NM(220), Value(t107134), SITE(70625)); t107134; });
if (less(get(self, NM(639), SITE(70626)), Value(0.0), 1)) {
(void)({ const Value t107135 = self; const Value t107137 = get(t107135, NM(639), SITE(70627)); const double t107138 = (num(t107137) - num(dt_54223)); set(t107135, NM(639), Value(t107138), SITE(70628)); t107138; });
}
}
if ((!truthy(x_54224) || !truthy(get(self, NM(1146), SITE(70629))))) {
return undefined;
}
Value D11_54225 = get(self, NM(473), SITE(70630)); Value S44_54226 = get(self, NM(863), SITE(70631)); Value red_54227 = get(S44_54226, NM(24), SITE(70632)); Value want_54228 = ({ const Value t107139 = get(o_54222, NM(22), SITE(70633)); truthy(t107139) ? t107139 : TX(195); }); bool help_54229 = (!equal(get(o_54222, NM(189), SITE(70634)), Value(false)) && !equal(want_54228, TX(3561))); Value kind3_54230 = (!help_54229 ? TX(3561) : (equal(want_54228, TX(195)) ? get(D11_54225, NM(459), SITE(70635)) : want_54228)); bool row9_54231 = (!equal(kind3_54230, TX(3561)) && !equal(kind3_54230, TX(1297))); Value best2_54232 = (less(get(t_54221, NM(2632), SITE(70637)), Value(0.0), 1) ? get(t_54221, NM(2632), SITE(70636)) : Value((num(red_54227) * 0.985)));
(void)({ Value t107143 = G.HUD_71; ({ const bool t107142 = !!truthy(({ const Value t107141 = ({ const Value t107140 = get(D11_54225, NM(1912), SITE(70638)); truthy(t107140) ? t107140 : get(D11_54225, NM(2185), SITE(70639)); }); truthy(t107141) ? t107141 : get(D11_54225, NM(80), SITE(70640)); })); set(t107143, NM(136), Value(t107142), SITE(70641)); t107142; }); });
Value quiet4_54233 = get(self, NM(2349), SITE(70642)); Value less2_54234 = ({ const bool t107144 = !truthy(get(self, NM(34), SITE(70643))); !t107144 ? Value(t107144) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54235 = ({ const Value t107147 = quiet4_54233; !truthy(t107147) ? t107147 : Value(!truthy(({ const Value t107146 = ({ const Value t107145 = get(G.HUD_71, NM(136), SITE(70644)); !truthy(t107145) ? t107145 : less2_54234; }); !truthy(t107146) ? t107146 : Value(!truthy(get(G.upright_67, NM(2579), SITE(70645)))); }))); }); Value size2_54236 = (truthy(less2_54234) ? add(Value(1.0), get(G.HUD_71, NM(647), SITE(70646))) : (truthy(get(G.EYE_113, NM(654), SITE(70648))) ? get(G.HUD_71, NM(452), SITE(70647)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1502), SITE(70649)), Value(row9_54231)) || ({ Value t107148 = get(self, NM(1313), SITE(70650)); !equal(t107148, get(self, NM(34), SITE(70651))); })) || !equal(get(self, NM(2595), SITE(70652)), quiet4_54233)) || !equal(get(self, NM(452), SITE(70653)), size2_54236)) || ({ Value t107150 = get(self, NM(2251), SITE(70654)); !equal(t107150, ({ Value t107149 = get(G.U_21, NM(1230), SITE(70655)); add(t107149, get(G.U_21, NM(126), SITE(70656))); })); }))) {
{
(void)({ const Value t107152 = ({ Value t107151 = get(G.U_21, NM(1230), SITE(70657)); add(t107151, get(G.U_21, NM(126), SITE(70658))); }); set(self, NM(2251), t107152, SITE(70659)); t107152; });
(void)({ const bool t107153 = row9_54231; set(self, NM(1502), Value(t107153), SITE(70660)); t107153; });
(void)({ const Value t107154 = get(self, NM(34), SITE(70661)); set(self, NM(1313), t107154, SITE(70662)); t107154; });
(void)({ const Value t107155 = quiet4_54233; set(self, NM(2595), t107155, SITE(70663)); t107155; });
(void)({ const Value t107156 = size2_54236; set(self, NM(452), t107156, SITE(70664)); t107156; });
(void)({ const bool t107157 = true; set(get(self, NM(103), SITE(70665)), NM(2580), Value(t107157), SITE(70666)); t107157; });
}
}
Value L5_54237 = ({ const Value t107158 = self; ({ const Value t107159[] = {Value(row9_54231)}; invoke(t107158, NM(1145), SITE(70667), t107159, uint32_t(1)); }); }); bool on14_54238 = !!truthy(get(t_54221, NM(449), SITE(70668)));
Value A3_54239 = get(o_54222, NM(133), SITE(70669)); double dusk5_54240 = (truthy(A3_54239) ? (1.0 - num(({ const Value t107160 = global(NM(14), SITE(70670)); ({ Arr* t107161 = array(1); spread(t107161, get(A3_54239, NM(732), SITE(70671))); const Value t107161r = invoke(t107160, NM(130), SITE(70672), t107161->a, uint32_t(t107161->n)); keep(t107161); t107161r; }); }))) : 0.0); bool night11_54241 = (dusk5_54240 > 0.02); double shine5_54242 = (night11_54241 ? ({ Value t107164 = ({ const Value t107162[] = {get(A3_54239, NM(220), SITE(70673))}; call(G.clamp2_136, undefined, t107162, uint32_t(1)); }); (num(t107164) * num(({ const Value t107163[] = {Value(((dusk5_54240 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t107163, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t107173 = get(get(self, NM(103), SITE(70674)), NM(2580), SITE(70675)); truthy(t107173) ? t107173 : Value(({ Value t107172 = get(self, NM(2782), SITE(70676)); !equal(t107172, ({ Value t107171 = add(({ Value t107166; t107166 = ({ const Value t107167 = A3_54239; if (t107167.none()) goto L107165; get(t107167, NM(126), SITE(70677)); }); L107165: t107166; }), TX(254)); add(t107171, ({ Value t107169; t107169 = ({ const Value t107170 = A3_54239; if (t107170.none()) goto L107168; get(t107170, NM(116), SITE(70678)); }); L107168: t107169; })); })); })); }))) {
{
(void)({ const bool t107174 = false; set(self, NM(2783), Value(t107174), SITE(70679)); t107174; });
(void)({ const Value t107182 = ({ Value t107181 = add(({ Value t107176; t107176 = ({ const Value t107177 = A3_54239; if (t107177.none()) goto L107175; get(t107177, NM(126), SITE(70680)); }); L107175: t107176; }), TX(254)); add(t107181, ({ Value t107179; t107179 = ({ const Value t107180 = A3_54239; if (t107180.none()) goto L107178; get(t107180, NM(116), SITE(70681)); }); L107178: t107179; })); }); set(self, NM(2782), t107182, SITE(70682)); t107182; });
}
}
(void)({ const Value t107183 = get(self, NM(103), SITE(70683)); ({ const Value t107184[] = {Value(function(w7638, "", 1, {L5_54237, quiet4_54233, none2_54235, D11_54225, S44_54226, self}, 2))}; invoke(t107183, NM(1964), SITE(70684), t107184, uint32_t(1)); }); });
double air_54243 = num((night11_54241 ? ({ const Value t107185 = global(NM(14), SITE(70685)); ({ Arr* t107186 = array(1); spread(t107186, get(A3_54239, NM(732), SITE(70686))); const Value t107186r = invoke(t107185, NM(130), SITE(70687), t107186->a, uint32_t(t107186->n)); keep(t107186); t107186r; }); }) : Value(1.0))); Value self2_54244 = (truthy(({ const bool t107189 = on14_54238; !t107189 ? Value(t107189) : ({ const Value t107188 = get(D11_54225, NM(2185), SITE(70689)); truthy(t107188) ? t107188 : get(D11_54225, NM(2772), SITE(70690)); }); })) ? (truthy(get(D11_54225, NM(2185), SITE(70688))) ? ({ const Value t107187[] = {Value(0.5), Value(0.9), Value(shine5_54242)}; call(G.mix_138, undefined, t107187, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54245 = Jmax(air_54243, num(self2_54244)); Value last4_54246 = (night11_54241 ? ({ const Value t107190[] = {Value(unlit2_54245), Value(1.0), Value((truthy(get(D11_54225, NM(2185), SITE(70691))) ? 0.0 : shine5_54242))}; call(G.mix_138, undefined, t107190, uint32_t(3)); }) : Value(1.0)); double first4_54247 = ((night11_54241 && !truthy(get(D11_54225, NM(2185), SITE(70692)))) ? Jmin(1.0, (num(({ const Value t107191[] = {Value(unlit2_54245), Value(Jmax(air_54243, 0.02)), Value(shine5_54242)}; call(G.mix_138, undefined, t107191, uint32_t(3)); })) / num(last4_54246))) : 1.0);
Value dim15_54248 = Value(function(w7640, "dim15", 1, {A3_54239, x_54224, self}, 2));
if (night11_54241) {
{
(void)({ const Value t107192[] = {Value(first4_54247)}; call(dim15_54248, undefined, t107192, uint32_t(1)); });
if (((shine5_54242 > 0.01) && !truthy(get(D11_54225, NM(2185), SITE(70693))))) {
(void)({ const Value t107193 = self; ({ const Value t107194[] = {x_54224, D11_54225, S44_54226, L5_54237, get(A3_54239, NM(126), SITE(70694)), Value(shine5_54242), get(A3_54239, NM(116), SITE(70695))}; invoke(t107193, NM(190), SITE(70696), t107194, uint32_t(7)); }); });
}
}
}
double sw_54249 = (less(get(self, NM(639), SITE(70698)), Value(0.3), 1) ? std::sin(({ Value t107196 = ({ const Value t107195[] = {Value(((1.5 - num(get(self, NM(639), SITE(70697)))) / 1.2))}; call(G.clamp2_136, undefined, t107195, uint32_t(1)); }); (num(t107196) * G.PI_134); })) : 0.0); double aim3_54250 = ({ Value t107198 = ({ const Value t107197 = get(t_54221, NM(0), SITE(70699)); truthy(t107197) ? t107197 : Value(0.0); }); Jmax(num(t107198), (sw_54249 * num(get(S44_54226, NM(130), SITE(70700))))); }); bool test_54251 = (on14_54238 && less(get(self, NM(639), SITE(70701)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54225, NM(2744), SITE(70702)))), TX(1963))) {
{
if (({ Value t107203 = ({ const Value t107199 = self; const Value t107201 = get(t107199, NM(2227), SITE(70703)); const Value t107202 = add(t107201, dt_54223); set(t107199, NM(2227), t107202, SITE(70704)); t107202; }); less(t107203, Value(((1.0 / num(get(D11_54225, NM(2744), SITE(70705)))) - 0.002)), 3); })) {
{
(void)({ const double t107204 = 0.0; set(self, NM(2227), Value(t107204), SITE(70706)); t107204; });
(void)({ const double t107205 = aim3_54250; set(self, NM(1576), Value(t107205), SITE(70707)); t107205; });
}
}
(void)({ const Value t107206 = get(self, NM(1576), SITE(70708)); set(self, NM(126), t107206, SITE(70709)); t107206; });
}
} else {
if (less(dt_54223, Value(0.12), 1)) {
{
(void)({ const double t107207 = aim3_54250; set(self, NM(126), Value(t107207), SITE(70710)); t107207; });
(void)({ const double t107208 = 0.0; set(self, NM(2778), Value(t107208), SITE(70711)); t107208; });
}
} else {
{
const Value t107211 = listOf(({ const Value t107210 = ({ Value t107209 = G.MOVE_177; element(t107209, get(D11_54225, NM(2744), SITE(70712))); }); truthy(t107210) ? t107210 : get(G.MOVE_177, NM(366), SITE(70713)); })); Value q2_54270 = element(t107211, 0.0); Value z_54271 = element(t107211, 1.0); Value wob_54272 = element(t107211, 2.0); double m3_54273 = std::ceil((num(dt_54223) / 0.006)); double e_54274 = (num(dt_54223) / m3_54273);
{ double i_54275 = 0.0;
for (; (i_54275 < m3_54273); (i_54275 = (i_54275 + 1.0))) {
{
(void)({ const Value t107213 = self; const Value t107215 = get(t107213, NM(2778), SITE(70714)); const Value t107216 = add(t107215, Value((({ double t107219 = ({ double t107217 = (num(q2_54270) * num(q2_54270)); (t107217 * (aim3_54250 - num(get(self, NM(126), SITE(70715))))); }); (t107219 - ({ double t107218 = ((2.0 * num(z_54271)) * num(q2_54270)); (t107218 * num(get(self, NM(2778), SITE(70716)))); })); }) * e_54274))); set(t107213, NM(2778), t107216, SITE(70717)); t107216; });
(void)({ const Value t107220 = self; const Value t107222 = get(t107220, NM(126), SITE(70718)); const Value t107223 = add(t107222, Value((num(get(self, NM(2778), SITE(70719))) * e_54274))); set(t107220, NM(126), t107223, SITE(70720)); t107223; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70721)))) < 1000000.0)) {
{
(void)({ const double t107224 = aim3_54250; set(self, NM(126), Value(t107224), SITE(70722)); t107224; });
(void)({ const double t107225 = 0.0; set(self, NM(2778), Value(t107225), SITE(70723)); t107225; });
}
}
(void)({ const Value t107227 = add(({ const Value t107226 = get(self, NM(1245), SITE(70724)); truthy(t107226) ? t107226 : Value(0.0); }), dt_54223); set(self, NM(1245), t107227, SITE(70725)); t107227; });
(void)({ const double t107233 = (truthy(({ const Value t107232 = wob_54272; !truthy(t107232) ? t107232 : get(t_54221, NM(2543), SITE(70730)); })) ? ({ double t107231 = ({ double t107229 = ((num(wob_54272) * num(get(S44_54226, NM(130), SITE(70726)))) * 0.0028); (t107229 * ({ double t107228 = std::sin((num(get(self, NM(1245), SITE(70727))) * 41.0)); (t107228 + std::sin((num(get(self, NM(1245), SITE(70728))) * 67.0))); })); }); (t107231 * num(({ const Value t107230[] = {Value((1.4 - ((aim3_54250 / num(get(S44_54226, NM(24), SITE(70729)))) * 1.6)))}; call(G.clamp2_136, undefined, t107230, uint32_t(1)); }))); }) : 0.0); set(self, NM(2784), Value(t107233), SITE(70731)); t107233; });
}
}
}
double rpm_54252 = Jmax(0.0, num(({ Value t107235 = get(self, NM(126), SITE(70732)); add(t107235, ({ const Value t107234 = get(self, NM(2784), SITE(70733)); truthy(t107234) ? t107234 : Value(0.0); })); })));
if (less(Value(rpm_54252), get(self, NM(298), SITE(70734)), 1)) {
{
(void)({ const double t107236 = rpm_54252; set(self, NM(298), Value(t107236), SITE(70735)); t107236; });
(void)({ const double t107237 = 1.4; set(self, NM(2777), Value(t107237), SITE(70736)); t107237; });
}
} else {
if ((({ const Value t107238 = self; const Value t107240 = get(t107238, NM(2777), SITE(70737)); const double t107241 = (num(t107240) - num(dt_54223)); set(t107238, NM(2777), Value(t107241), SITE(70738)); t107241; }) < 0.0)) {
(void)({ const Value t107242 = self; const Value t107244 = get(t107242, NM(298), SITE(70739)); const Value t107245 = add(t107244, Value(({ double t107246 = (rpm_54252 - num(get(self, NM(298), SITE(70740)))); (t107246 * Jmin(1.0, (num(dt_54223) * 3.0))); }))); set(t107242, NM(298), t107245, SITE(70741)); t107245; });
}
}
(void)({ const Value t107247 = self; const Value t107249 = get(t107247, NM(610), SITE(70742)); const Value t107250 = add(t107249, Value(((({ double t107252 = Jmin(((num(({ const Value t107251 = get(t_54221, NM(0), SITE(70743)); truthy(t107251) ? t107251 : Value(0.0); })) / 60.0) * num(dt_54223)), 0.4); (t107252 * G.TAU2_135); }) / 40.0) * 6.0))); set(t107247, NM(610), t107250, SITE(70744)); t107250; });
(void)({ const Value t107253 = self; const Value t107255 = get(t107253, NM(1066), SITE(70745)); const Value t107256 = add(t107255, dt_54223); set(t107253, NM(1066), t107256, SITE(70746)); t107256; });
bool flash4_54253 = (Jmod(double(i32((num(get(self, NM(1066), SITE(70747))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54254 = ({ const Value t107257 = get(get(self, NM(1146), SITE(70748)), NM(411), SITE(70749)); !truthy(t107257) ? t107257 : Value(equal(get(t_54221, NM(38), SITE(70750)), Value((-1.0)))); }); Value dark5_54255 = ({ const bool t107259 = !on14_54238; !t107259 ? Value(t107259) : ({ const Value t107258 = get(D11_54225, NM(2772), SITE(70751)); truthy(t107258) ? t107258 : get(D11_54225, NM(2185), SITE(70752)); }); });
Value gear_54256 = (equal(get(t_54221, NM(38), SITE(70757)), Value((-1.0))) ? (truthy(get(get(self, NM(1146), SITE(70753)), NM(411), SITE(70754))) ? TX(304) : TX(17)) : (!truthy(get(t_54221, NM(38), SITE(70756))) ? TX(18) : Value(toStr(get(t_54221, NM(38), SITE(70755)))))); double speed_54257 = (truthy(prop2_54254) ? (Jround((num(({ const Value t107260 = get(self, NM(1005), SITE(70758)); ({ const Value t107261[] = {TX(1961), ({ const Value t107262 = get(t_54221, NM(0), SITE(70759)); truthy(t107262) ? t107262 : Value(0.0); }), get(S44_54226, NM(130), SITE(70760)), Value(0.0)}; invoke(t107260, NM(81), SITE(70761), t107261, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t107263 = get(self, NM(1005), SITE(70762)); ({ const Value t107264[] = {TX(1814), Value(({ Value t107266 = ({ const Value t107265 = get(t_54221, NM(1992), SITE(70763)); truthy(t107265) ? t107265 : Value(0.0); }); (num(t107266) * num(get(G.U_21, NM(152), SITE(70764)))); })), Value(300.0), Value(0.0)}; invoke(t107263, NM(81), SITE(70765), t107264, uint32_t(4)); }); })))));
Value Q6_54258 = ({ const Value t107268 = self; Value t107267 = get(t107268, NM(779), SITE(70766)); if (!truthy(t107267)) { t107267 = Value(object()); set(t107268, NM(779), t107267, SITE(70767)); } t107267; });
for (Walk t107269(listed({listed({TX(5415), Value(0.0), Value(9.0)}), listed({TX(5413), Value(20.0), Value(5.0)}), listed({TX(5417), Value(20.0), Value(5.0)}), listed({TX(5408), Value(0.0), Value(4.0)}), listed({TX(1667), Value(0.0), Value(22.0)}), listed({TX(5228), Value((-1.0)), Value(22.0)})})); t107269.next();) { const Value t107270 = listOf(t107269.now()); Value k0_54276 = element(t107270, 0.0); Value rest5_54277 = element(t107270, 1.0); Value q2_54278 = element(t107270, 2.0);
{
Value to2_54279 = (on14_54238 ? ({ const Value t107271 = element(t_54221, k0_54276); !t107271.none() ? t107271 : rest5_54277; }) : rest5_54277);
(void)({ const Value t107275 = (({ Value t107274 = element(Q6_54258, k0_54276); equal(t107274, ({ 0.0; undefined; })); }) ? to2_54279 : ({ Value t107273 = element(Q6_54258, k0_54276); add(t107273, Value(({ double t107272 = (num(to2_54279) - num(element(Q6_54258, k0_54276))); (t107272 * Jmin(1.0, (num(dt_54223) * num(q2_54278)))); }))); })); put(Q6_54258, k0_54276, t107275); t107275; });
}
}
Value v_54259 = made(SHAPE(1384), {({ Obj* t107276 = object(3); copyInto(t107276, t_54221); copyInto(t107276, Q6_54258); t107276->put(NM(820), (on14_54238 ? ({ const Value t107277 = get(t_54221, NM(820), SITE(70768)); truthy(t107277) ? t107277 : Value(0.0); }) : Value(0.0))); Value{t107276}; }), dt_54223, Value(on14_54238), Value((test_54251 && !!truthy(get(D11_54225, NM(2772), SITE(70769))))), Value(rpm_54252), Value((rpm_54252 > (num(red_54227) * 1.005))), Value(std::fabs(num(({ const Value t107278 = get(t_54221, NM(1992), SITE(70770)); truthy(t107278) ? t107278 : Value(0.0); })))), (truthy(({ const Value t107280 = dark5_54255; truthy(t107280) ? t107280 : none2_54235; })) ? TX(2) : (truthy(({ const bool t107279 = test_54251; !t107279 ? Value(t107279) : get(D11_54225, NM(2772), SITE(70771)); })) ? TX(5504) : gear_54256)), (truthy(({ const Value t107282 = dark5_54255; truthy(t107282) ? t107282 : quiet4_54233; })) ? TX(2) : (truthy(({ const bool t107281 = test_54251; !t107281 ? Value(t107281) : get(D11_54225, NM(2772), SITE(70772)); })) ? TX(2915) : Value(speed_54257))), (truthy(quiet4_54233) ? TX(2) : (truthy(prop2_54254) ? TX(5427) : get(G.U_21, NM(126), SITE(70773)))), (truthy(dark5_54255) ? TX(2) : (truthy(({ const bool t107285 = test_54251; !t107285 ? Value(t107285) : get(D11_54225, NM(2772), SITE(70777)); })) ? TX(5450) : Value((Jround((num(({ const Value t107283 = get(self, NM(1005), SITE(70774)); ({ const Value t107284[] = {TX(5463), Value(rpm_54252), get(S44_54226, NM(130), SITE(70775)), Value(0.0)}; invoke(t107283, NM(81), SITE(70776), t107284, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7642, "ink", 2, {t_54221}, 2)), Value(function(w7643, "lit", 1, {Value(on14_54238), Value(test_54251), Value(rpm_54252)}, 2)), Value(less(lengthOf(get(L5_54237, NM(2781), SITE(70778)), SITE(70779)), Value(1.0), 1)), Value((equal(kind3_54230, TX(1297)) && (test_54251 || (on14_54238 && ({ Value t107286 = get(t_54221, NM(0), SITE(70780)); less(t107286, Value((num(best2_54232) * 0.985)), 1); }))))), (equal(kind3_54230, TX(1297)) ? (test_54251 ? Value(1.0) : ({ const Value t107287[] = {Value((((num(get(t_54221, NM(0), SITE(70781))) / num(best2_54232)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t107287, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t107288 = get(v_54259, NM(224), SITE(70782)); set(self, NM(224), t107288, SITE(70783)); t107288; });
Value lit8_54260 = ({ const Value t107289 = get(L5_54237, NM(2781), SITE(70784)); ({ const Value t107290[] = {Value(function(w7644, "", 0, {}, 2))}; invoke(t107289, NM(16), SITE(70785), t107290, uint32_t(1)); }); }); Value said2_54261 = (((!truthy(quiet4_54233) && !equal(get(v_54259, NM(38), SITE(70788)), TX(2))) && ({ Value t107291 = Value(toStr(get(v_54259, NM(1119), SITE(70789)))); !equal(t107291, Value(toStr(get(v_54259, NM(38), SITE(70790))))); })) ? made(SHAPE(1385), {Value(toStr(get(v_54259, NM(1119), SITE(70786)))), Value(toStr(get(v_54259, NM(38), SITE(70787)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t107292 = self; ({ const Value t107293[] = {x_54224, L5_54237, Value(function(w7645, "", 2, {x_54224, quiet4_54233, none2_54235, D11_54225, S44_54226, t_54221, o_54222, Value(rpm_54252), Value(on14_54238), L5_54237, v_54259, Value(first4_54247), last4_54246, said2_54261, lit8_54260, self}, 2))}; invoke(t107292, NM(1179), SITE(70791), t107293, uint32_t(3)); }); });
if (truthy(said2_54261)) {
(void)({ const Value t107294 = listed({Value(!truthy(get(said2_54261, NM(2765), SITE(70792)))), Value(!truthy(get(said2_54261, NM(2764), SITE(70793))))}); set(self, NM(2768), t107294, SITE(70794)); t107294; });
}
if (less(last4_54246, Value(0.995), 0)) {
{
(void)({ const Value t107295[] = {last4_54246}; call(dim15_54248, undefined, t107295, uint32_t(1)); });
if (truthy(({ const Value t107296 = lit8_54260; ({ const Value t107297[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t107296, NM(73), SITE(70795), t107297, uint32_t(1)); }); }))) {
(void)({ const Value t107298 = self; ({ const Value t107299[] = {x_54224, L5_54237, Value(function(w7647, "", 2, {last4_54246, x_54224, lit8_54260}, 2))}; invoke(t107298, NM(1179), SITE(70796), t107299, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t107304 = ({ const Value t107303 = ({ const Value t107302 = ({ const Value t107301 = ({ const Value t107300 = get(element(get(L5_54237, NM(2781), SITE(70797)), 0.0), NM(61), SITE(70798)); !truthy(t107300) ? t107300 : Value(!truthy(quiet4_54233)); }); !truthy(t107301) ? t107301 : Value(!equal(get(v_54259, NM(38), SITE(70799)), TX(2))); }); !truthy(t107302) ? t107302 : get(self, NM(2768), SITE(70800)); }); !truthy(t107303) ? t107303 : Value(!truthy(less2_54234)); }); !truthy(t107304) ? t107304 : Value(!truthy(get(G.low_68, NM(2579), SITE(70801)))); }))) {
(void)({ const Value t107305 = self; ({ const Value t107306[] = {x_54224, L5_54237, v_54259}; invoke(t107305, NM(2785), SITE(70802), t107306, uint32_t(3)); }); });
}
if (truthy(({ const bool t107308 = row9_54231; t107308 ? Value(t107308) : ({ const bool t107307 = equal(kind3_54230, TX(1297)); !t107307 ? Value(t107307) : get(element(get(L5_54237, NM(2781), SITE(70803)), 0.0), NM(61), SITE(70804)); }); }))) {
(void)({ const Value t107309 = self; ({ const Value t107310[] = {x_54224, L5_54237, (row9_54231 ? kind3_54230 : TX(1784)), D11_54225, (test_54251 ? Value(1.0) : ({ const Value t107311[] = {Value((((num(get(t_54221, NM(0), SITE(70805))) / num(best2_54232)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t107311, uint32_t(1)); })), Value((!test_54251 && ({ Value t107312 = get(t_54221, NM(0), SITE(70806)); less(t107312, Value((num(best2_54232) * 0.985)), 1); }))), Value(flash4_54253), Value(on14_54238)}; invoke(t107309, NM(98), SITE(70807), t107310, uint32_t(8)); }); });
}
if (truthy(get(L5_54237, NM(819), SITE(70808)))) {
{
const Value t107313 = get(self, NM(103), SITE(70809)); needObject(t107313); Value w_54291 = get(t107313, NM(4), SITE(70810)); Value h4_54292 = get(t107313, NM(140), SITE(70811)); Value G23_54293 = get(L5_54237, NM(819), SITE(70812)); Value right3_54294 = (truthy(get(G23_54293, NM(145), SITE(70814))) ? w_54291 : Value(Jmin(num(w_54291), num(get(G23_54293, NM(101), SITE(70813))))));
if (truthy(({ const bool t107318 = ((on14_54238 && !truthy(get(G23_54293, NM(145), SITE(70815)))) && !truthy(get(G.HUD_71, NM(136), SITE(70816)))); !t107318 ? Value(t107318) : ({ const Value t107317 = get(self, NM(2349), SITE(70817)); truthy(t107317) ? t107317 : ({ Value t107315; t107315 = ({ const Value t107316 = get(self, NM(2768), SITE(70818)); if (t107316.none()) goto L107314; element(t107316, 0.0); }); L107314: t107315; }); }); }))) {
{
bool near14_54296 = (({ Value t107319 = get(S44_54226, NM(2745), SITE(70819)); !equal(t107319, ({ 0.0; undefined; })); }) && (({ Value t107320 = add(get(S44_54226, NM(2745), SITE(70820)), Value(360.0)); (num(t107320) - num(get(S44_54226, NM(2746), SITE(70821)))); }) < 76.0)); double mid6_54297 = (({ Value t107322 = get(S44_54226, NM(2745), SITE(70824)); equal(t107322, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t107321 = get(S44_54226, NM(2745), SITE(70822)); add(t107321, get(S44_54226, NM(2746), SITE(70823))); }), Value(360.0))) / 2.0), 360.0)); double a2_54298 = ((near14_54296 && (std::fabs((mid6_54297 - 180.0)) < 40.0)) ? 180.0 : mid6_54297); double q2_54299 = ((a2_54298 * G.TAU2_135) / 360.0); double R6_54300 = (num(get(L5_54237, NM(552), SITE(70825))) * (near14_54296 ? ((a2_54298 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t107323 = self; ({ const Value t107324[] = {x_54224, gear_54256, add(get(L5_54237, NM(331), SITE(70826)), Value((std::sin(q2_54299) * R6_54300))), Value((num(get(L5_54237, NM(330), SITE(70827))) - (std::cos(q2_54299) * R6_54300))), (truthy(get(t_54221, NM(2608), SITE(70830))) ? get(G.C_30, NM(32), SITE(70828)) : get(G.C_30, NM(39), SITE(70829))), Value((near14_54296 ? 10.0 : 13.0))}; invoke(t107323, NM(2786), SITE(70831), t107324, uint32_t(6)); }); });
}
}
(void)({ const bool t107325 = true; set(self, NM(1547), Value(t107325), SITE(70832)); t107325; });
(void)({ const Value t107326 = TX(2073); set(x_54224, NM(37), t107326, SITE(70833)); t107326; });
(void)({ const double t107328 = (truthy(({ const Value t107327 = get(G23_54293, NM(145), SITE(70836)); !truthy(t107327) ? t107327 : Value(!truthy(get(G.HUD_71, NM(800), SITE(70837)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70834)), NM(473), SITE(70835))))); set(x_54224, NM(25), Value(t107328), SITE(70838)); t107328; });
Value n3_54295 = element(({ const Value t107329[] = {get(get(self, NM(103), SITE(70839)), NM(547), SITE(70840)), Value((num(h4_54292) - 6.0))}; call(G.nook_73, undefined, t107329, uint32_t(2)); }), 0.0);
(void)({ const Value t107330 = self; ({ const Value t107331[] = {x_54224, t_54221, n3_54295, Value((num(h4_54292) - 3.5)), Value((num((truthy(get(G23_54293, NM(145), SITE(70842))) ? add(get(G23_54293, NM(271), SITE(70841)), Value(4.0)) : right3_54294)) - num(n3_54295)))}; invoke(t107330, NM(2787), SITE(70843), t107331, uint32_t(5)); }); });
(void)({ const double t107332 = (truthy(get(G23_54293, NM(145), SITE(70845))) ? (-6.0) : (num(get(G23_54293, NM(7), SITE(70844))) - 6.0)); set(self, NM(1427), Value(t107332), SITE(70846)); t107332; });
(void)({ const Value t107333 = (truthy(get(G23_54293, NM(145), SITE(70848))) ? add(get(G23_54293, NM(271), SITE(70847)), Value(6.0)) : add(right3_54294, Value(6.0))); set(self, NM(2717), t107333, SITE(70849)); t107333; });
(void)({ const Value t107334 = self; ({ const Value t107335[] = {x_54224, t_54221, made(SHAPE(1386), {Value((truthy(get(G23_54293, NM(145), SITE(70852))) ? 14.0 : ({ double t107336 = (num(h4_54292) - (truthy(get(G23_54293, NM(2059), SITE(70850))) ? 122.0 : 110.0)); (t107336 - num(get(G.HUD_71, NM(1871), SITE(70851)))); })))}), Value(1.0)}; invoke(t107334, NM(754), SITE(70853), t107335, uint32_t(4)); }); });
(void)({ const Value t107337 = TX(496); set(x_54224, NM(37), t107337, SITE(70854)); t107337; });
(void)({ const double t107338 = 0.0; set(x_54224, NM(25), Value(t107338), SITE(70855)); t107338; });
return undefined;
}
}
(void)({ const Value t107341 = ({ const Value t107340 = ({ const Value t107339 = get(self, NM(1007), SITE(70856)); truthy(t107339) ? t107339 : Value(less(get(G.EYE_113, NM(220), SITE(70857)), Value(0.5), 1)); }); truthy(t107340) ? t107340 : Value(less(get(G.HUD_71, NM(474), SITE(70858)), Value(0.0), 1)); }); set(self, NM(1547), t107341, SITE(70859)); t107341; });
if (truthy(get(self, NM(1007), SITE(70860)))) {
(void)({ const Value t107342 = self; ({ const Value t107343[] = {x_54224, t_54221}; invoke(t107342, NM(704), SITE(70861), t107343, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70862)))) {
{
if ((!truthy(get(self, NM(1547), SITE(70863))) || less(get(t_54221, NM(2001), SITE(70864)), Value(99.5), 0))) {
(void)({ const Value t107344 = self; ({ const Value t107345[] = {x_54224, Value(({ Value t107346 = get(L5_54237, NM(331), SITE(70865)); (num(t107346) - num(get(L5_54237, NM(295), SITE(70866)))); })), get(L5_54237, NM(13), SITE(70867)), TX(5453), ({ const Value t107347 = get(t_54221, NM(2001), SITE(70868)); !t107347.none() ? t107347 : Value(100.0); }), Value(0.0)}; invoke(t107344, NM(2034), SITE(70869), t107345, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1547), SITE(70870))) || less(get(t_54221, NM(2008), SITE(70871)), Value(99.5), 0))) {
(void)({ const Value t107348 = self; ({ const Value t107349[] = {x_54224, ({ Value t107350 = get(L5_54237, NM(331), SITE(70872)); add(t107350, get(L5_54237, NM(295), SITE(70873))); }), get(L5_54237, NM(13), SITE(70874)), TX(5454), ({ const Value t107351 = get(t_54221, NM(2008), SITE(70875)); !t107351.none() ? t107351 : Value(100.0); }), Value(1.0)}; invoke(t107348, NM(2034), SITE(70876), t107349, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107352 = self; ({ const Value t107353[] = {x_54224, t_54221, L5_54237, Value(less(get(self, NM(639), SITE(70877)), Value(0.0), 1))}; invoke(t107352, NM(197), SITE(70878), t107353, uint32_t(4)); }); });
(void)({ const Value t107354 = self; ({ const Value t107355[] = {x_54224, t_54221, L5_54237}; invoke(t107354, NM(754), SITE(70879), t107355, uint32_t(3)); }); });
return undefined;
}
// function 7576
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54544 = c[0]; 
return ({ Value t107846 = G.SAYS_222; element(t107846, get(c2_54544, NM(152), SITE(71379))); });
}
// on 7586
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54545 = c[0]; Value v_54546 = c[1]; 
(void)({ const Value t107847 = p_54545; ({ const Value t107848[] = {TX(622), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54546, NM(685), SITE(71380)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107847, NM(1630), SITE(71381), t107848, uint32_t(5)); }); });
(void)({ const Value t107849 = p_54545; ({ const Value t107850[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107849, NM(120), SITE(71382), t107850, uint32_t(5)); }); });
(void)({ const Value t107851 = p_54545; ({ const Value t107852[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107853[] = {get(v_54546, NM(685), SITE(71383))}; call(G.clamp3_188, undefined, t107853, uint32_t(1)); })))), Value(0.84), (less(get(v_54546, NM(685), SITE(71384)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107851, NM(120), SITE(71385), t107852, uint32_t(5)); }); });
return undefined;
}
// on 7651
Value w7706(const Call& c) { Globals& G = *now_; (void)c;     Value p_54569 = c[0]; Value v_54570 = c[1]; Value t_54571 = c[2]; 
Value f3_54572 = ({ const Value t107900[] = {Value(((({ Value t107901 = get(v_54570, NM(0), SITE(71424)); (num(t107901) / num(get(v_54570, NM(2086), SITE(71425)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107900, uint32_t(1)); }); Value I2_54573 = TX(6314);
{ double i_54574 = 0.0;
for (; (i_54574 < 10.0); (i_54574 = (i_54574 + 1.0))) {
{
bool on14_54575 = ({ double t107903 = (num(f3_54572) * 10.0); (t107903 > i_54574); }); Value c2_54576 = ((i_54574 < 4.0) ? TX(6727) : ((i_54574 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54575) {
{
(void)({ const double t107904 = 0.25; set(get(p_54569, NM(7), SITE(71426)), NM(30), Value(t107904), SITE(71427)); t107904; });
(void)({ const Value t107905 = p_54569; ({ const Value t107906[] = {Value(((-5.4) + (i_54574 * 1.2))), Value((-5.0)), Value(0.8), c2_54576}; invoke(t107905, NM(349), SITE(71428), t107906, uint32_t(4)); }); });
(void)({ const double t107907 = 1.0; set(get(p_54569, NM(7), SITE(71429)), NM(30), Value(t107907), SITE(71430)); t107907; });
}
}
(void)({ const Value t107908 = p_54569; ({ const Value t107909[] = {Value(((-5.4) + (i_54574 * 1.2))), Value((-5.0)), Value(0.42), (on14_54575 ? c2_54576 : TX(661))}; invoke(t107908, NM(349), SITE(71431), t107909, uint32_t(4)); }); });
}
} }
(void)({ const Value t107910 = p_54569; ({ const Value t107911[] = {get(v_54570, NM(38), SITE(71432)), Value(0.0), Value(0.2), Value(4.6), I2_54573, made(SHAPE(1271), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107910, NM(2681), SITE(71433), t107911, uint32_t(6)); }); });
(void)({ const Value t107912 = p_54569; ({ const Value t107913[] = {Value((Jround((num(get(v_54570, NM(0), SITE(71434))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54573, G.TALL2_202}; invoke(t107912, NM(2681), SITE(71435), t107913, uint32_t(6)); }); });
(void)({ const Value t107914 = p_54569; ({ const Value t107915[] = {get(v_54570, NM(1119), SITE(71436)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54573, G.TALL2_202}; invoke(t107914, NM(2681), SITE(71437), t107915, uint32_t(6)); }); });
(void)({ const Value t107916 = p_54569; ({ const Value t107917[] = {Value(Jround(num(get(v_54570, NM(777), SITE(71438))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54573, G.TALL2_202}; invoke(t107916, NM(2681), SITE(71439), t107917, uint32_t(6)); }); });
(void)({ const Value t107918 = p_54569; ({ const Value t107919[] = {Value(Jround(num(get(v_54570, NM(2544), SITE(71440))))), Value(4.0), Value(2.0), Value(1.1), I2_54573, G.TALL2_202}; invoke(t107918, NM(2681), SITE(71441), t107919, uint32_t(6)); }); });
(void)({ const Value t107920[] = {p_54569, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107921 = get(v_54570, NM(0), SITE(71442)); (num(t107921) / num(get(v_54570, NM(130), SITE(71443)))); })), I2_54573, TX(6730)}; call(G.bar_214, undefined, t107920, uint32_t(8)); });
return undefined;
}
// shine 8241
Value w7770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54825 = c[0]; Value glow4_54826 = c[1]; Value D11_54827 = c[2]; 
if (!less(glow4_54826, Value(0.02), 1)) {
return undefined;
}
Value l_54828 = ({ const Value t108458 = ({ const Value t108456 = get(self, NM(207), SITE(71965)); ({ const Value t108457[] = {Value(function(w7771, "", 1, {}, 2))}; invoke(t108456, NM(70), SITE(71966), t108457, uint32_t(1)); }); }); ({ const Value t108459[] = {Value(function(w7772, "", 1, {}, 2))}; invoke(t108458, NM(16), SITE(71967), t108459, uint32_t(1)); }); });
if (truthy(({ const Value t108460 = D11_54827; !truthy(t108460) ? t108460 : Value(!truthy(get(D11_54827, NM(150), SITE(71968)))); }))) {
(void)({ const Value t108461 = l_54828; ({ const Value t108462[] = {listed({get(D11_54827, NM(7), SITE(71969)), Value((-num(get(D11_54827, NM(8), SITE(71970))))), get(D11_54827, NM(61), SITE(71971)), ({ const Value t108471 = ({ const Value t108470 = ({ Value t108464; t108464 = ({ const Value t108465 = element(get(self, NM(207), SITE(71972)), 0.0); if (t108465.none()) goto L108463; get(t108465, NM(126), SITE(71973)); }); L108463: t108464; }); truthy(t108470) ? t108470 : ({ Value t108467; t108467 = ({ const Value t108469 = ({ const Value t108468 = element(get(self, NM(207), SITE(71974)), 0.0); if (t108468.none()) goto L108466; get(t108468, NM(2795), SITE(71975)); }); if (t108469.none()) goto L108466; element(t108469, 0.0); }); L108466: t108467; }); }); truthy(t108471) ? t108471 : TX(6612); })})}; invoke(t108461, NM(2), SITE(71976), t108462, uint32_t(1)); }); });
}
(void)({ const Value t108472 = x_54825; invoke(t108472, NM(35), SITE(71977), nullptr, uint32_t(0)); });
(void)({ const Value t108473 = TX(494); set(x_54825, NM(468), t108473, SITE(71978)); t108473; });
for (Walk t108474(l_54828); t108474.next();) { const Value t108475 = listOf(t108474.now()); Value X_54831 = element(t108475, 0.0); Value Y_54832 = element(t108475, 1.0); Value r4_54833 = element(t108475, 2.0); Value n3_54834 = element(t108475, 3.0);
{
Value q2_54835 = ({ const Value t108476[] = {n3_54834}; call(G.rgb_192, undefined, t108476, uint32_t(1)); }); Value y_54836 = add(Y_54832, Value((num(r4_54833) * 0.22))); double R6_54837 = (num(r4_54833) * 1.9); Value g_54838 = ({ const Value t108477 = x_54825; ({ const Value t108478[] = {X_54831, y_54836, Value((num(r4_54833) * 0.7)), X_54831, y_54836, Value(R6_54837)}; invoke(t108477, NM(44), SITE(71979), t108478, uint32_t(6)); }); });
for (Walk t108479(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108479.next();) { const Value t108480 = listOf(t108479.now()); Value at19_54839 = element(t108480, 0.0); Value a2_54840 = element(t108480, 1.0);
(void)({ const Value t108481 = g_54838; ({ const Value t108482[] = {at19_54839, ({ const Value t108483[] = {q2_54835, Value((num(a2_54840) * num(glow4_54826)))}; call(G.css_193, undefined, t108483, uint32_t(2)); })}; invoke(t108481, NM(45), SITE(71980), t108482, uint32_t(2)); }); });
}
(void)({ const Value t108484 = x_54825; invoke(t108484, NM(35), SITE(71981), nullptr, uint32_t(0)); });
(void)({ const Value t108485 = x_54825; invoke(t108485, NM(119), SITE(71982), nullptr, uint32_t(0)); });
(void)({ const Value t108486 = x_54825; ({ const Value t108487[] = {Value((num(X_54831) - R6_54837)), Value((num(Y_54832) - (num(r4_54833) * 1.36))), Value((2.0 * R6_54837)), Value((num(r4_54833) * 3.6))}; invoke(t108486, NM(120), SITE(71983), t108487, uint32_t(4)); }); });
(void)({ const Value t108488 = x_54825; invoke(t108488, NM(121), SITE(71984), nullptr, uint32_t(0)); });
(void)({ const Value t108489 = g_54838; set(x_54825, NM(27), t108489, SITE(71985)); t108489; });
(void)({ const Value t108490 = x_54825; invoke(t108490, NM(119), SITE(71986), nullptr, uint32_t(0)); });
(void)({ const Value t108491 = x_54825; ({ const Value t108492[] = {X_54831, y_54836, Value(R6_54837), Value(0.0), Value(G.TAU3_187)}; invoke(t108491, NM(275), SITE(71987), t108492, uint32_t(5)); }); });
(void)({ const Value t108493 = x_54825; invoke(t108493, NM(204), SITE(71988), nullptr, uint32_t(0)); });
(void)({ const Value t108494 = x_54825; invoke(t108494, NM(40), SITE(71989), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108495 = x_54825; invoke(t108495, NM(40), SITE(71990), nullptr, uint32_t(0)); });
return undefined;
}
// function 8243
Value w7771(const Call& c) { (void)c;     Value c2_54829 = c[0]; 
return Value(((!truthy(get(c2_54829, NM(150), SITE(71991))) && less(get(c2_54829, NM(61), SITE(71992)), Value(2.6), 1)) && !equal(get(c2_54829, NM(152), SITE(71993)), TX(5439))));
}
// function 8336
Value w7786(const Call& c) { (void)c;   Box* list5_54895 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54888 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54924 = c[0]; Value i_54925 = c[1]; 
return Value(((!truthy(i_54925) || ({ double t108694 = std::fabs(({ Value t108690 = element(a2_54924, 1.0); (num(t108690) - num(element(({ Value t108689 = list5_54895->v; element(t108689, (num(i_54925) - 1.0)); }), 1.0))); })); (t108694 > ({ double t108693 = (num(({ Value t108692 = element(a2_54924, 3.0); add(t108692, element(({ Value t108691 = list5_54895->v; element(t108691, (num(i_54925) - 1.0)); }), 3.0)); })) / 2.0); (t108693 + (num(h4_54888->v) * 0.34)); })); })) || ({ double t108697 = std::fabs(({ Value t108696 = element(a2_54924, 2.0); (num(t108696) - num(element(({ Value t108695 = list5_54895->v; element(t108695, (num(i_54925) - 1.0)); }), 2.0))); })); (t108697 > (num(h4_54888->v) * 1.2)); })));
}
// constructor 8587
Value w7808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109069 = false; set(self, NM(220), Value(t109069), SITE(72561)); t109069; });
(void)({ const Value t109070 = Value(array()); set(self, NM(871), t109070, SITE(72562)); t109070; });
(void)({ const Value t109071 = construct(global(NM(653), SITE(72563)), nullptr, uint32_t(0)); set(self, NM(2251), t109071, SITE(72564)); t109071; });
(void)({ const double t109072 = 0.0; set(self, NM(126), Value(t109072), SITE(72565)); t109072; });
(void)({ const double t109073 = 0.0; set(self, NM(1294), Value(t109073), SITE(72566)); t109073; });
(void)({ const double t109074 = 0.0; set(self, NM(2334), Value(t109074), SITE(72567)); t109074; });
(void)({ const double t109075 = 0.0; set(self, NM(2808), Value(t109075), SITE(72568)); t109075; });
(void)({ const double t109076 = 0.0; set(self, NM(859), Value(t109076), SITE(72569)); t109076; });
(void)({ const Value t109077 = self; invoke(t109077, NM(478), SITE(72570), nullptr, uint32_t(0)); });
return self;
}
// mixc 8963
Value w7866(const Call& c) { (void)c;     Value a2_55216 = c[0]; Value b_55217 = c[1]; Value k_55218 = c[2]; 
return ({ const Value t109586 = a2_55216; ({ const Value t109587[] = {Value(function(w7867, "", 2, {b_55217, k_55218}, 2))}; invoke(t109586, NM(16), SITE(73054), t109587, uint32_t(1)); }); });
}
// shape 9512
Value w7892(const Call& c) { (void)c;     Value id_55341 = c[0]; Value n3_55342 = c[1]; Value m3_55343 = c[2]; Value sep_55344 = c[3]; Value hard_55345 = c[4]; Value far8_55346 = c[5]; Value rail4_55347 = c[6]; Value mid6_55348 = c[7]; Value edge8_55349 = c[8]; 
return made(SHAPE(1410), {id_55341, n3_55342, m3_55343, sep_55344, hard_55345, far8_55346, rail4_55347, mid6_55348, edge8_55349, Value(0.0)});
}
// soft 9985
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55581 = c[0]; 
double v_55582 = std::fabs(num(get(self, NM(296), SITE(73560))));
return Value((truthy(get(self, NM(1588), SITE(73561))) ? ({ double t110313 = ((v_55582 * 0.017) * num(m3_55581)); (t110313 * num(({ const Value t110312[] = {Value(v_55582), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t110312, uint32_t(3)); }))); }) : 0.0));
}
// rod 11038
Value w8037(const Call& c) { (void)c;     Value K2_56160 = c[0]; Value a2_56161 = c[1]; Value b_56162 = c[2]; Value r4_56163 = c[3]; Value k_56164 = c[4]; Value t111222 = c[5]; if (t111222.undef()) t111222 = Value(6.0); Value n3_56165 = t111222; 
return ({ const Value t111223 = K2_56160; ({ const Value t111224[] = {listed({listed({element(a2_56161, 0.0), element(a2_56161, 1.0), element(a2_56161, 2.0), r4_56163, r4_56163}), listed({element(b_56162, 0.0), element(b_56162, 1.0), element(b_56162, 2.0), r4_56163, r4_56163})}), k_56164, n3_56165, Value(1.0), Value(0.2)}; invoke(t111223, NM(496), SITE(74111), t111224, uint32_t(5)); }); });
}
// nose 11952
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56464 = c[0]; 
(void)({ Value t112109 = ({ const Value t112108[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t112108, uint32_t(4)); }); f97(P15_56464, t112109, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112110 = P15_56464; ({ const Value t112111[] = {({ const Value t112112[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t112112, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t112110, NM(128), SITE(74358), t112111, uint32_t(4)); }); });
(void)({ const Value t112113 = P15_56464; ({ const Value t112114[] = {TX(143), ({ const Value t112115[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t112115, uint32_t(4)); })}; invoke(t112113, NM(133), SITE(74359), t112114, uint32_t(2)); }); });
Value d_56465 = ({ const Value t112116[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112116, uint32_t(7)); });
(void)({ const Value t112117[] = {P15_56464, d_56465, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t112117, uint32_t(4)); });
(void)({ const Value t112118[] = {P15_56464, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t112118, uint32_t(8)); });
(void)({ const Value t112119 = P15_56464; ({ const Value t112120[] = {d_56465, Value(1.1), TX(152), Value(0.8)}; invoke(t112119, NM(117), SITE(74360), t112120, uint32_t(4)); }); });
(void)({ const Value t112121[] = {P15_56464, ({ const Value t112122[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112122, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t112121, uint32_t(4)); });
(void)({ const Value t112123 = P15_56464; ({ const Value t112124[] = {({ const Value t112125[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t112125, uint32_t(4)); }), TX(70)}; invoke(t112123, NM(129), SITE(74361), t112124, uint32_t(2)); }); });
(void)f107(P15_56464, 70.0, 32.0, 3.5);
return undefined;
}
// function 12878
Value w8199(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56621 = c.fn->held_()[0];   
return ({ const Value t113132 = P15_56621; ({ const Value t113133[] = {({ const Value t113134[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t113134, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t113132, NM(116), SITE(74649), t113133, uint32_t(3)); }); });
}
// rear 16286
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57300 = c[0]; 
Value B14_57301 = ({ const Value t116821[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116821, uint32_t(2)); });
(void)({ const Value t116822 = P15_57300; ({ const Value t116823[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116822, NM(150), SITE(75848), t116823, uint32_t(3)); }); });
(void)({ const Value t116824 = P15_57300; ({ const Value t116825[] = {({ const Value t116826[] = {TX(7254)}; call(G.m_577, undefined, t116826, uint32_t(1)); }), TX(70)}; invoke(t116824, NM(116), SITE(75849), t116825, uint32_t(2)); }); });
(void)({ const Value t116827 = P15_57300; ({ const Value t116828[] = {B14_57301}; invoke(t116827, NM(116), SITE(75850), t116828, uint32_t(1)); }); });
(void)({ const Value t116829[] = {P15_57300, B14_57301, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116829, uint32_t(6)); });
(void)({ const Value t116830 = P15_57300; ({ const Value t116831[] = {({ const Value t116832[] = {TX(7255)}; call(G.m_577, undefined, t116832, uint32_t(1)); }), TX(70)}; invoke(t116830, NM(116), SITE(75851), t116831, uint32_t(2)); }); });
(void)({ const Value t116833 = P15_57300; ({ const Value t116834[] = {({ const Value t116835[] = {TX(7256)}; call(G.m_577, undefined, t116835, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116833, NM(127), SITE(75852), t116834, uint32_t(4)); }); });
(void)({ const Value t116836 = P15_57300; ({ const Value t116837[] = {({ const Value t116838[] = {TX(7257)}; call(G.s_576, undefined, t116838, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116836, NM(135), SITE(75853), t116837, uint32_t(4)); }); });
(void)({ const Value t116839 = P15_57300; ({ const Value t116840[] = {({ const Value t116841[] = {TX(7258)}; call(G.s_576, undefined, t116841, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116839, NM(128), SITE(75854), t116840, uint32_t(4)); }); });
(void)({ const Value t116842 = P15_57300; ({ const Value t116843[] = {({ const Value t116844[] = {TX(7259)}; call(G.s_576, undefined, t116844, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116842, NM(135), SITE(75855), t116843, uint32_t(4)); }); });
(void)({ const Value t116845 = P15_57300; ({ const Value t116846[] = {({ const Value t116847[] = {TX(7260)}; call(G.m_577, undefined, t116847, uint32_t(1)); }), TX(120)}; invoke(t116845, NM(116), SITE(75856), t116846, uint32_t(2)); }); });
(void)({ const Value t116848 = P15_57300; ({ const Value t116849[] = {({ const Value t116850[] = {TX(7260)}; call(G.m_577, undefined, t116850, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116848, NM(127), SITE(75857), t116849, uint32_t(4)); }); });
(void)({ const Value t116851 = P15_57300; ({ const Value t116852[] = {({ const Value t116853[] = {TX(7261)}; call(G.m_577, undefined, t116853, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t116851, NM(127), SITE(75858), t116852, uint32_t(4)); }); });
(void)({ const Value t116854 = P15_57300; ({ const Value t116855[] = {({ const Value t116856[] = {TX(7262)}; call(G.s_576, undefined, t116856, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116854, NM(117), SITE(75859), t116855, uint32_t(4)); }); });
Value H7_57302 = ({ const Value t116857[] = {TX(7263)}; call(G.m_577, undefined, t116857, uint32_t(1)); });
(void)({ const Value t116858 = P15_57300; ({ const Value t116859[] = {H7_57302, TX(281), Value(0.5)}; invoke(t116858, NM(116), SITE(75860), t116859, uint32_t(3)); }); });
(void)({ const Value t116860 = P15_57300; ({ const Value t116861[] = {H7_57302, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1974), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t116860, NM(127), SITE(75861), t116861, uint32_t(4)); }); });
(void)({ const Value t116862[] = {P15_57300, B14_57301, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116862, uint32_t(6)); });
(void)({ const Value t116863 = P15_57300; ({ const Value t116864[] = {({ const Value t116865[] = {TX(7264)}; call(G.s_576, undefined, t116865, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116863, NM(128), SITE(75862), t116864, uint32_t(4)); }); });
(void)({ const Value t116866 = P15_57300; ({ const Value t116867[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116866, NM(117), SITE(75863), t116867, uint32_t(4)); }); });
(void)({ const Value t116868 = P15_57300; ({ const Value t116869[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116868, NM(128), SITE(75864), t116869, uint32_t(4)); }); });
(void)({ const Value t116870 = P15_57300; ({ const Value t116871[] = {({ const Value t116872[] = {TX(7267)}; call(G.s_576, undefined, t116872, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116870, NM(128), SITE(75865), t116871, uint32_t(4)); }); });
for (Walk t116873(listed({TX(7268), TX(7269)})); t116873.next();) { Value L5_57304 = t116873.now();
{
(void)({ const Value t116874 = P15_57300; ({ const Value t116875[] = {({ const Value t116876[] = {L5_57304}; call(G.s_576, undefined, t116876, uint32_t(1)); }), TX(152)}; invoke(t116874, NM(129), SITE(75866), t116875, uint32_t(2)); }); });
(void)({ const Value t116877 = P15_57300; ({ const Value t116878[] = {({ const Value t116879[] = {L5_57304}; call(G.s_576, undefined, t116879, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116877, NM(128), SITE(75867), t116878, uint32_t(4)); }); });
}
}
for (Walk t116880(listed({TX(7270), TX(7271)})); t116880.next();) { Value L5_57305 = t116880.now();
{
(void)({ const Value t116881 = P15_57300; ({ const Value t116882[] = {TX(60), ({ const Value t116883[] = {L5_57305}; call(G.s_576, undefined, t116883, uint32_t(1)); })}; invoke(t116881, NM(133), SITE(75868), t116882, uint32_t(2)); }); });
(void)({ const Value t116884 = P15_57300; ({ const Value t116885[] = {({ const Value t116886[] = {L5_57305}; call(G.s_576, undefined, t116886, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116884, NM(135), SITE(75869), t116885, uint32_t(4)); }); });
}
}
for (Walk t116887(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116887.next();) { const Value t116888 = listOf(t116887.now()); Value a2_57306 = element(t116888, 0.0); Value b_57307 = element(t116888, 1.0);
(void)({ const Value t116889 = P15_57300; ({ const Value t116890[] = {glue({TX(89), a2_57306, TX(7272), add(a2_57306, Value(1.2)), TX(7273), add(a2_57306, Value(3.4)), TX(7274), Value((num(add(a2_57306, b_57307)) / 2.0)), TX(7275), Value((num(b_57307) - 3.4)), TX(7274), Value((num(b_57307) - 1.2)), TX(7273), b_57307, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116889, NM(128), SITE(75870), t116890, uint32_t(4)); }); });
}
(void)({ const Value t116891 = P15_57300; ({ const Value t116892[] = {TX(287), ({ const Value t116893[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116893, uint32_t(5)); }), TX(6947)}; invoke(t116891, NM(133), SITE(75871), t116892, uint32_t(3)); }); });
(void)({ const Value t116894 = P15_57300; ({ const Value t116895[] = {({ const Value t116896[] = {TX(7277)}; call(G.m_577, undefined, t116896, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t116894, NM(127), SITE(75872), t116895, uint32_t(4)); }); });
(void)({ const Value t116897 = P15_57300; ({ const Value t116898[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116897, NM(117), SITE(75873), t116898, uint32_t(4)); }); });
(void)({ const Value t116899 = P15_57300; ({ const Value t116900[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116899, NM(128), SITE(75874), t116900, uint32_t(4)); }); });
(void)({ const Value t116901 = P15_57300; ({ const Value t116902[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116901, NM(136), SITE(75875), t116902, uint32_t(4)); }); });
(void)({ const Value t116903 = P15_57300; ({ const Value t116904[] = {({ const Value t116905[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116905, uint32_t(5)); }), TX(70)}; invoke(t116903, NM(129), SITE(75876), t116904, uint32_t(2)); }); });
(void)({ const Value t116906 = P15_57300; ({ const Value t116907[] = {TX(144), ({ const Value t116908[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116908, uint32_t(5)); })}; invoke(t116906, NM(133), SITE(75877), t116907, uint32_t(2)); }); });
(void)({ const Value t116909 = P15_57300; ({ const Value t116910[] = {({ const Value t116911[] = {TX(7280)}; call(G.s_576, undefined, t116911, uint32_t(1)); }), TX(6947)}; invoke(t116909, NM(129), SITE(75878), t116910, uint32_t(2)); }); });
(void)({ const Value t116912 = P15_57300; ({ const Value t116913[] = {({ const Value t116914[] = {TX(7280)}; call(G.s_576, undefined, t116914, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116912, NM(128), SITE(75879), t116913, uint32_t(4)); }); });
(void)({ const Value t116915[] = {P15_57300, B14_57301, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116915, uint32_t(6)); });
(void)({ const Value t116916 = P15_57300; ({ const Value t116917[] = {({ const Value t116918[] = {TX(7281)}; call(G.s_576, undefined, t116918, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116916, NM(117), SITE(75880), t116917, uint32_t(4)); }); });
Value D11_57303 = ({ const Value t116919[] = {TX(7282)}; call(G.m_577, undefined, t116919, uint32_t(1)); });
(void)({ const Value t116920 = P15_57300; ({ const Value t116921[] = {D11_57303, TX(119)}; invoke(t116920, NM(116), SITE(75881), t116921, uint32_t(2)); }); });
(void)({ const Value t116922 = P15_57300; ({ const Value t116923[] = {D11_57303, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116922, NM(127), SITE(75882), t116923, uint32_t(4)); }); });
(void)({ const Value t116924 = P15_57300; ({ const Value t116925[] = {({ const Value t116926[] = {TX(7283)}; call(G.m_577, undefined, t116926, uint32_t(1)); }), TX(70)}; invoke(t116924, NM(116), SITE(75883), t116925, uint32_t(2)); }); });
{ double x_57308 = 1.5;
for (; (x_57308 < 77.0); (void)(x_57308 = (x_57308 + 2.6))) {
(void)({ const Value t116928 = P15_57300; ({ const Value t116929[] = {glue({TX(89), Value(x_57308), TX(1), Value((43.8 - (x_57308 * 0.012))), TX(69), Value(x_57308), TX(1), Value((46.6 - (x_57308 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116928, NM(128), SITE(75884), t116929, uint32_t(4)); }); });
} }
(void)({ const Value t116930 = P15_57300; ({ const Value t116931[] = {({ const Value t116932[] = {TX(7284)}; call(G.s_576, undefined, t116932, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116930, NM(117), SITE(75885), t116931, uint32_t(4)); }); });
for (Walk t116933(listed({Value(15.0), Value(44.0)})); t116933.next();) { Value x_57309 = t116933.now();
{
(void)({ const Value t116934 = P15_57300; ({ const Value t116935[] = {({ const Value t116936[] = {glue({Value((num(x_57309) - 1.1)), TX(7285), add(x_57309, Value(1.1)), TX(7285), add(x_57309, Value(0.4)), TX(7286), Value((num(x_57309) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116936, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116934, NM(129), SITE(75886), t116935, uint32_t(2)); }); });
(void)({ const Value t116937 = P15_57300; ({ const Value t116938[] = {glue({TX(89), add(x_57309, Value(1.1)), TX(7208), add(x_57309, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116937, NM(128), SITE(75887), t116938, uint32_t(4)); }); });
}
}
(void)({ const Value t116939 = P15_57300; ({ const Value t116940[] = {({ const Value t116941[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116941, uint32_t(4)); }), TX(70)}; invoke(t116939, NM(129), SITE(75888), t116940, uint32_t(2)); }); });
(void)({ const Value t116942 = P15_57300; ({ const Value t116943[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116942, NM(153), SITE(75889), t116943, uint32_t(4)); }); });
(void)({ const Value t116944 = P15_57300; ({ const Value t116945[] = {({ const Value t116946[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116946, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116944, NM(128), SITE(75890), t116945, uint32_t(4)); }); });
(void)({ const Value t116947 = P15_57300; ({ const Value t116948[] = {({ const Value t116949[] = {TX(7289)}; call(G.s_576, undefined, t116949, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116947, NM(128), SITE(75891), t116948, uint32_t(4)); }); });
return undefined;
}
// rear 18152
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57746 = c[0]; 
Value B14_57747 = ({ const Value t120678[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120678, uint32_t(2)); });
(void)({ const Value t120679 = P15_57746; ({ const Value t120680[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120679, NM(150), SITE(77191), t120680, uint32_t(3)); }); });
(void)({ const Value t120681 = P15_57746; ({ const Value t120682[] = {({ const Value t120683[] = {TX(8048)}; call(G.m_577, undefined, t120683, uint32_t(1)); }), TX(70)}; invoke(t120681, NM(116), SITE(77192), t120682, uint32_t(2)); }); });
(void)({ const Value t120684 = P15_57746; ({ const Value t120685[] = {B14_57747}; invoke(t120684, NM(116), SITE(77193), t120685, uint32_t(1)); }); });
(void)({ const Value t120686[] = {P15_57746, B14_57747, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120686, uint32_t(6)); });
(void)({ const Value t120687 = P15_57746; ({ const Value t120688[] = {({ const Value t120689[] = {TX(8049)}; call(G.s_576, undefined, t120689, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120687, NM(135), SITE(77194), t120688, uint32_t(4)); }); });
Value G23_57748 = ({ const Value t120690[] = {TX(8050)}; call(G.m_577, undefined, t120690, uint32_t(1)); });
(void)({ const Value t120691 = P15_57746; ({ const Value t120692[] = {G23_57748, TX(70)}; invoke(t120691, NM(116), SITE(77195), t120692, uint32_t(2)); }); });
(void)({ const Value t120693 = P15_57746; ({ const Value t120694[] = {({ const Value t120695[] = {TX(8051)}; call(G.m_577, undefined, t120695, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120693, NM(127), SITE(77196), t120694, uint32_t(4)); }); });
(void)({ const Value t120696 = P15_57746; ({ const Value t120697[] = {TX(287), ({ const Value t120698[] = {TX(8052)}; call(G.m_577, undefined, t120698, uint32_t(1)); }), TX(6947)}; invoke(t120696, NM(133), SITE(77197), t120697, uint32_t(3)); }); });
(void)({ const Value t120699 = P15_57746; ({ const Value t120700[] = {({ const Value t120701[] = {TX(8053)}; call(G.s_576, undefined, t120701, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120699, NM(135), SITE(77198), t120700, uint32_t(4)); }); });
Value H7_57749 = ({ const Value t120702[] = {TX(8054)}; call(G.s_576, undefined, t120702, uint32_t(1)); });
(void)({ const Value t120703 = P15_57746; ({ const Value t120704[] = {H7_57749}; invoke(t120703, NM(129), SITE(77199), t120704, uint32_t(1)); }); });
(void)({ const Value t120705 = P15_57746; ({ const Value t120706[] = {H7_57749, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t120705, NM(135), SITE(77200), t120706, uint32_t(4)); }); });
(void)({ const Value t120707 = P15_57746; ({ const Value t120708[] = {H7_57749, Value(0.35), TX(123), Value(0.4)}; invoke(t120707, NM(128), SITE(77201), t120708, uint32_t(4)); }); });
Value L5_57750 = ({ const Value t120709[] = {TX(8055)}; call(G.m_577, undefined, t120709, uint32_t(1)); });
(void)({ const Value t120710 = P15_57746; ({ const Value t120711[] = {L5_57750}; invoke(t120710, NM(116), SITE(77202), t120711, uint32_t(1)); }); });
(void)({ const Value t120712 = P15_57746; ({ const Value t120713[] = {L5_57750, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120712, NM(127), SITE(77203), t120713, uint32_t(4)); }); });
(void)({ const Value t120714 = P15_57746; ({ const Value t120715[] = {({ const Value t120716[] = {TX(8056)}; call(G.s_576, undefined, t120716, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120714, NM(117), SITE(77204), t120715, uint32_t(4)); }); });
(void)({ const Value t120717 = P15_57746; ({ const Value t120718[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120717, NM(128), SITE(77205), t120718, uint32_t(4)); }); });
(void)({ const Value t120719 = P15_57746; ({ const Value t120720[] = {({ const Value t120721[] = {TX(8058)}; call(G.s_576, undefined, t120721, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120719, NM(117), SITE(77206), t120720, uint32_t(4)); }); });
for (Walk t120722(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120722.next();) { const Value t120723 = listOf(t120722.now()); Value x_57757 = element(t120723, 0.0); Value y_57758 = element(t120723, 1.0); Value k_57759 = element(t120723, 2.0);
{
(void)({ const Value t120724 = P15_57746; ({ const Value t120725[] = {({ const Value t120726[] = {x_57757, y_57758, Value(7.0)}; call(G.ring_579, undefined, t120726, uint32_t(3)); }), TX(70)}; invoke(t120724, NM(129), SITE(77207), t120725, uint32_t(2)); }); });
(void)({ const Value t120727 = P15_57746; ({ const Value t120728[] = {TX(60), ({ const Value t120729[] = {x_57757, y_57758, Value(6.3)}; call(G.ring_579, undefined, t120729, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120727, NM(133), SITE(77208), t120728, uint32_t(3)); }); });
(void)({ const Value t120730 = P15_57746; ({ const Value t120731[] = {({ const Value t120732[] = {x_57757, y_57758, Value(3.7)}; call(G.ring_579, undefined, t120732, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120730, NM(129), SITE(77209), t120731, uint32_t(2)); }); });
(void)({ const Value t120733 = P15_57746; ({ const Value t120734[] = {k_57759, ({ const Value t120735[] = {x_57757, y_57758, Value(2.6)}; call(G.ring_579, undefined, t120735, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120733, NM(133), SITE(77210), t120734, uint32_t(3)); }); });
(void)({ const Value t120736 = P15_57746; ({ const Value t120737[] = {({ const Value t120738[] = {x_57757, y_57758, Value(3.5)}; call(G.ring_579, undefined, t120738, uint32_t(3)); }), Value((num(y_57758) - 3.5)), add(y_57758, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120736, NM(135), SITE(77211), t120737, uint32_t(4)); }); });
(void)({ const Value t120739 = P15_57746; ({ const Value t120740[] = {({ const Value t120741[] = {x_57757, y_57758, Value(2.6)}; call(G.ring_579, undefined, t120741, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120739, NM(128), SITE(77212), t120740, uint32_t(4)); }); });
}
}
(void)({ const Value t120742 = P15_57746; ({ const Value t120743[] = {({ const Value t120744[] = {TX(8059)}; call(G.m_577, undefined, t120744, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120742, NM(127), SITE(77213), t120743, uint32_t(4)); }); });
Value U2_57751 = ({ const Value t120745[] = {TX(8060)}; call(G.m_577, undefined, t120745, uint32_t(1)); });
(void)({ const Value t120746 = P15_57746; ({ const Value t120747[] = {U2_57751, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120746, NM(127), SITE(77214), t120747, uint32_t(4)); }); });
(void)({ const Value t120748 = P15_57746; ({ const Value t120749[] = {({ const Value t120750[] = {TX(8061)}; call(G.s_576, undefined, t120750, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120748, NM(128), SITE(77215), t120749, uint32_t(4)); }); });
(void)({ const Value t120751 = P15_57746; ({ const Value t120752[] = {({ const Value t120753[] = {TX(8062)}; call(G.s_576, undefined, t120753, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120751, NM(128), SITE(77216), t120752, uint32_t(4)); }); });
Value K2_57752 = ({ const Value t120754[] = {TX(8063)}; call(G.s_576, undefined, t120754, uint32_t(1)); });
(void)({ const Value t120755 = P15_57746; ({ const Value t120756[] = {K2_57752, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t120755, NM(135), SITE(77217), t120756, uint32_t(4)); }); });
(void)({ const Value t120757 = P15_57746; ({ const Value t120758[] = {({ const Value t120759[] = {TX(8064)}; call(G.s_576, undefined, t120759, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120757, NM(117), SITE(77218), t120758, uint32_t(4)); }); });
(void)({ const Value t120760 = P15_57746; ({ const Value t120761[] = {({ const Value t120762[] = {TX(8065)}; call(G.s_576, undefined, t120762, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120760, NM(128), SITE(77219), t120761, uint32_t(4)); }); });
(void)({ const Value t120763 = P15_57746; ({ const Value t120764[] = {({ const Value t120765[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120765, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120763, NM(129), SITE(77220), t120764, uint32_t(3)); }); });
(void)({ const Value t120766 = P15_57746; ({ const Value t120767[] = {({ const Value t120768[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120768, uint32_t(3)); }), TX(70)}; invoke(t120766, NM(116), SITE(77221), t120767, uint32_t(2)); }); });
(void)({ const Value t120769 = P15_57746; ({ const Value t120770[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120769, NM(136), SITE(77222), t120770, uint32_t(4)); }); });
for (Walk t120771(listed({Value(43.0), Value(70.0)})); t120771.next();) { Value x_57760 = t120771.now();
(void)({ const Value t120772 = P15_57746; ({ const Value t120773[] = {({ const Value t120774[] = {x_57760, Value((less(x_57760, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120774, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120772, NM(128), SITE(77223), t120773, uint32_t(4)); }); });
}
(void)({ const Value t120775 = P15_57746; ({ const Value t120776[] = {({ const Value t120777[] = {TX(8066)}; call(G.m_577, undefined, t120777, uint32_t(1)); }), TX(70)}; invoke(t120775, NM(116), SITE(77224), t120776, uint32_t(2)); }); });
Value D11_57753 = ({ const Value t120778[] = {TX(8067)}; call(G.m_577, undefined, t120778, uint32_t(1)); });
(void)({ const Value t120779 = P15_57746; ({ const Value t120780[] = {D11_57753, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120779, NM(116), SITE(77225), t120780, uint32_t(2)); }); });
(void)({ const Value t120781 = P15_57746; ({ const Value t120782[] = {D11_57753, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120781, NM(127), SITE(77226), t120782, uint32_t(4)); }); });
Value J4_57754 = ({ const Value t120783[] = {TX(8068)}; call(G.m_577, undefined, t120783, uint32_t(1)); });
(void)({ const Value t120784 = P15_57746; ({ const Value t120785[] = {J4_57754}; invoke(t120784, NM(116), SITE(77227), t120785, uint32_t(1)); }); });
(void)({ const Value t120786 = P15_57746; ({ const Value t120787[] = {J4_57754, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120786, NM(127), SITE(77228), t120787, uint32_t(4)); }); });
(void)({ const Value t120788 = P15_57746; ({ const Value t120789[] = {J4_57754, Value(0.3), TX(123), Value(0.6)}; invoke(t120788, NM(117), SITE(77229), t120789, uint32_t(4)); }); });
(void)({ const Value t120790 = P15_57746; ({ const Value t120791[] = {({ const Value t120792[] = {TX(8069)}; call(G.s_576, undefined, t120792, uint32_t(1)); })}; invoke(t120790, NM(129), SITE(77230), t120791, uint32_t(1)); }); });
(void)({ const Value t120793 = P15_57746; ({ const Value t120794[] = {({ const Value t120795[] = {TX(8069)}; call(G.s_576, undefined, t120795, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120793, NM(135), SITE(77231), t120794, uint32_t(4)); }); });
(void)({ const Value t120796 = P15_57746; ({ const Value t120797[] = {({ const Value t120798[] = {TX(8069)}; call(G.s_576, undefined, t120798, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120796, NM(128), SITE(77232), t120797, uint32_t(4)); }); });
(void)({ const Value t120799 = P15_57746; ({ const Value t120800[] = {({ const Value t120801[] = {TX(8070)}; call(G.s_576, undefined, t120801, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120799, NM(129), SITE(77233), t120800, uint32_t(2)); }); });
Value E2_57755 = ({ const Value t120802[] = {TX(8071)}; call(G.s_576, undefined, t120802, uint32_t(1)); });
(void)({ const Value t120803 = P15_57746; ({ const Value t120804[] = {E2_57755, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120803, NM(129), SITE(77234), t120804, uint32_t(2)); }); });
(void)({ const Value t120805 = P15_57746; ({ const Value t120806[] = {E2_57755, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120805, NM(135), SITE(77235), t120806, uint32_t(4)); }); });
(void)({ const Value t120807 = P15_57746; ({ const Value t120808[] = {E2_57755, Value(0.4), TX(70), Value(0.7)}; invoke(t120807, NM(128), SITE(77236), t120808, uint32_t(4)); }); });
(void)({ const Value t120809 = P15_57746; ({ const Value t120810[] = {({ const Value t120811[] = {TX(8072)}; call(G.s_576, undefined, t120811, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120809, NM(129), SITE(77237), t120810, uint32_t(2)); }); });
Value O2_57756 = ({ const Value t120812[] = {TX(8073)}; call(G.s_576, undefined, t120812, uint32_t(1)); });
(void)({ const Value t120813 = P15_57746; ({ const Value t120814[] = {O2_57756, TX(70)}; invoke(t120813, NM(129), SITE(77238), t120814, uint32_t(2)); }); });
{ double y_57761 = 29.2; double q2_57762 = 0.0;
for (; (y_57761 < 41.6); (void)(y_57761 = (y_57761 + 0.95)), (q2_57762 = (q2_57762 + 1.0))) {
{ double x_57763 = (54.6 + (Jmod(q2_57762, 2.0) * 0.6));
for (; (x_57763 < 80.0); (void)(x_57763 = (x_57763 + 1.2))) {
if ((({ double t120817 = x_57763; (t120817 > (54.0 + (Jmax(0.0, (35.0 - y_57761)) * 0.85))); }) && ({ double t120818 = x_57763; (t120818 < (79.6 - (Jmax(0.0, (34.0 - y_57761)) * 1.1))); }))) {
(void)({ const Value t120819 = P15_57746; ({ const Value t120820[] = {({ const Value t120821[] = {Value(x_57763), Value(y_57761), Value(0.3)}; call(G.ring_579, undefined, t120821, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120819, NM(129), SITE(77239), t120820, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120822 = P15_57746; ({ const Value t120823[] = {O2_57756, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120822, NM(128), SITE(77240), t120823, uint32_t(4)); }); });
for (Walk t120824(listed({Value(73.8), Value(61.8)})); t120824.next();) { Value x_57764 = t120824.now();
{
(void)({ const Value t120825 = P15_57746; ({ const Value t120826[] = {x_57764, Value(35.4), Value(5.3)}; invoke(t120825, NM(153), SITE(77241), t120826, uint32_t(3)); }); });
(void)({ const Value t120827 = P15_57746; ({ const Value t120828[] = {({ const Value t120829[] = {x_57764, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120829, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120827, NM(128), SITE(77242), t120828, uint32_t(4)); }); });
(void)({ const Value t120830 = P15_57746; ({ const Value t120831[] = {({ const Value t120832[] = {x_57764, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120832, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120830, NM(135), SITE(77243), t120831, uint32_t(4)); }); });
}
}
(void)({ const Value t120833 = P15_57746; ({ const Value t120834[] = {({ const Value t120835[] = {TX(8074)}; call(G.s_576, undefined, t120835, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120833, NM(128), SITE(77244), t120834, uint32_t(4)); }); });
return undefined;
}
// at2 19711
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57937 = c[0]; Value b_57938 = c[1]; Value t_57939 = c[2]; 
return ({ const Value t121415[] = {a2_57937, ({ const Value t121416[] = {b_57938, a2_57937}; call(G.sub_627, undefined, t121416, uint32_t(2)); }), t_57939}; call(G.add_626, undefined, t121415, uint32_t(3)); });
}
// end 20013
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58048 = c[0]; Value bare6_58049 = c[1]; Value at19_58050 = c[2]; Value front7_58051 = c[3]; 
Value J4_58052 = ({ const Value t121638[] = {S44_58048}; call(G.sitting_656, undefined, t121638, uint32_t(1)); }); Value C7_58053 = element(get(J4_58052, NM(254), SITE(77635)), 1.0); Value H7_58054 = get(J4_58052, NM(255), SITE(77636)); Value l_58055 = ({ const Value t121641 = ({ const Value t121639 = f188(J4_58052, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121640[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121639, NM(70), SITE(77637), t121640, uint32_t(1)); }); }); ({ const Value t121642[] = {Value(function(w8611, "", 1, {at19_58050}, 2))}; invoke(t121641, NM(16), SITE(77638), t121642, uint32_t(1)); }); });
(void)({ const Value t121643 = l_58055; ({ const Value t121644[] = {({ const Value t121645[] = {at19_58050, element(H7_58054, 1.0)}; call(G.skull_659, undefined, t121645, uint32_t(2)); })}; invoke(t121643, NM(2), SITE(77639), t121644, uint32_t(1)); }); });
(void)f8613(at19_58050, l_58055, C7_58053, bare6_58049, H7_58054);
if ((std::fabs(num(at19_58050)) > 20.0)) {
(void)f8613(Value((-num(at19_58050))), l_58055, C7_58053, bare6_58049, H7_58054);
}
if (truthy(({ const Value t121646 = front7_58051; !truthy(t121646) ? t121646 : element(S44_58048, 3.0); }))) {
(void)({ const Value t121647 = l_58055; ({ const Value t121648[] = {({ const Value t121652 = ({ Arr* t121649 = array(1); spread(t121649, ({ const Value t121651 = ({ const Value t121650[] = {Value(9.0)}; call(global(NM(122), SITE(77640)), undefined, t121650, uint32_t(1)); }); invoke(t121651, NM(112), SITE(77641), nullptr, uint32_t(0)); })); Value{t121649}; }); ({ const Value t121653[] = {Value(function(w8615, "", 1, {at19_58050, S44_58048}, 2))}; invoke(t121652, NM(16), SITE(77642), t121653, uint32_t(1)); }); })}; invoke(t121647, NM(2), SITE(77643), t121648, uint32_t(1)); }); });
}
return l_58055;
}
// closePath 23785
Value w8646(const Call& c) { (void)c;   const Value p_58154 = c.fn->held_()[0];   
(void)({ const Value t121919 = p_58154; invoke(t121919, NM(277), SITE(77758), nullptr, uint32_t(0)); });
return undefined;
}
// dash 27259
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58745 = c[0]; 
(void)({ const Value t126029 = P15_58745; ({ const Value t126030[] = {({ const Value t126031[] = {TX(8865)}; call(G.run2_740, undefined, t126031, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126029, NM(128), SITE(79202), t126030, uint32_t(4)); }); });
Value m3_58746 = ({ const Value t126032[] = {TX(8866)}; call(G.half_737, undefined, t126032, uint32_t(1)); });
(void)({ const Value t126033 = P15_58745; ({ const Value t126034[] = {m3_58746}; invoke(t126033, NM(116), SITE(79203), t126034, uint32_t(1)); }); });
(void)({ const Value t126035 = P15_58745; ({ const Value t126036[] = {m3_58746, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t126035, NM(127), SITE(79204), t126036, uint32_t(4)); }); });
(void)({ const Value t126037 = P15_58745; ({ const Value t126038[] = {m3_58746, Value(0.45), TX(123), Value(0.7)}; invoke(t126037, NM(117), SITE(79205), t126038, uint32_t(4)); }); });
Value h4_58747 = ({ const Value t126039[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t126039, uint32_t(5)); });
(void)({ const Value t126040 = P15_58745; ({ const Value t126041[] = {h4_58747, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126040, NM(116), SITE(79206), t126041, uint32_t(2)); }); });
(void)({ const Value t126042 = P15_58745; ({ const Value t126043[] = {h4_58747, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126042, NM(127), SITE(79207), t126043, uint32_t(4)); }); });
(void)({ const Value t126044 = P15_58745; ({ const Value t126045[] = {h4_58747, Value(0.4), TX(70), Value(0.8)}; invoke(t126044, NM(117), SITE(79208), t126045, uint32_t(4)); }); });
for (Walk t126046(listed({Value((-7.4)), Value(7.4)})); t126046.next();) { Value x_58750 = t126046.now();
(void)({ const Value t126047 = P15_58745; ({ const Value t126048[] = {({ const Value t126049[] = {x_58750, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t126049, uint32_t(3)); }), TX(128)}; invoke(t126047, NM(116), SITE(79209), t126048, uint32_t(2)); }); });
}
Value y_58748 = ({ const Value t126050[] = {TX(8867)}; call(G.half_737, undefined, t126050, uint32_t(1)); });
(void)({ const Value t126051 = P15_58745; ({ const Value t126052[] = {y_58748, TX(128)}; invoke(t126051, NM(116), SITE(79210), t126052, uint32_t(2)); }); });
(void)({ const Value t126053 = P15_58745; ({ const Value t126054[] = {y_58748, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126053, NM(127), SITE(79211), t126054, uint32_t(4)); }); });
(void)({ const Value t126055 = P15_58745; ({ const Value t126056[] = {y_58748, Value(0.4), TX(70), Value(0.7)}; invoke(t126055, NM(117), SITE(79212), t126056, uint32_t(4)); }); });
(void)({ const Value t126057 = P15_58745; ({ const Value t126058[] = {({ const Value t126059[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t126059, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t126057, NM(129), SITE(79213), t126058, uint32_t(2)); }); });
(void)({ const Value t126060 = P15_58745; ({ const Value t126061[] = {({ const Value t126062[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t126062, uint32_t(3)); }), TX(152)}; invoke(t126060, NM(129), SITE(79214), t126061, uint32_t(2)); }); });
Value t_58749 = ({ const Value t126063[] = {TX(8868)}; call(G.half_737, undefined, t126063, uint32_t(1)); });
(void)({ const Value t126064 = P15_58745; ({ const Value t126065[] = {t_58749}; invoke(t126064, NM(116), SITE(79215), t126065, uint32_t(1)); }); });
(void)({ const Value t126066 = P15_58745; ({ const Value t126067[] = {t_58749, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126066, NM(127), SITE(79216), t126067, uint32_t(4)); }); });
(void)({ const Value t126068 = P15_58745; ({ const Value t126069[] = {t_58749, Value(0.45), TX(123), Value(0.7)}; invoke(t126068, NM(117), SITE(79217), t126069, uint32_t(4)); }); });
return undefined;
}
// function 27348
Value w8803(const Call& c) { (void)c;   const Value s2_58764 = c.fn->held_()[0];  Value i_58765 = c[0]; 
return ({ const Value t126175[] = {({ const Value t126176 = s2_58764; ({ const Value t126177[] = {i_58765, add(i_58765, Value(2.0))}; invoke(t126176, NM(74), SITE(79255), t126177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79254)), undefined, t126175, uint32_t(2)); });
}
// bonnet 29502
Value w8907(const Call& c) { (void)c;     Value P15_59274 = c[0]; 
Value N8_59275 = TX(9454);
(void)({ const Value t129017 = P15_59274; ({ const Value t129018[] = {N8_59275, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129017, NM(127), SITE(80382), t129018, uint32_t(4)); }); });
(void)({ const Value t129019 = P15_59274; ({ const Value t129020[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t129019, NM(117), SITE(80383), t129020, uint32_t(4)); }); });
(void)({ const Value t129021 = P15_59274; ({ const Value t129022[] = {TX(9456)}; invoke(t129021, NM(116), SITE(80384), t129022, uint32_t(1)); }); });
(void)({ const Value t129023 = P15_59274; ({ const Value t129024[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129023, NM(127), SITE(80385), t129024, uint32_t(4)); }); });
return undefined;
}
// cell 31510
Value w9000(const Call& c) { (void)c;     Value t_59808 = c[0]; 
return Value(!truthy(get(t_59808, NM(2543), SITE(81736))));
}
// pump 31510
Value w9001(const Call& c) { (void)c;     Value t_59809 = c[0]; 
return Value(!!truthy(get(t_59809, NM(2712), SITE(81737))));
}
// X 32523
Value f9042(double y_60118, double f3_60119) { 
Value o_60120 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_60121 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_60122 = (truthy(f3_60119) ? o_60120 : i_60121);
double k_60123 = 0.0;
while ((({ double t134238 = k_60123; (t134238 < (num(lengthOf(t_60122, SITE(82430))) - 2.0)); }) && less(Value(y_60118), element(element(t_60122, (k_60123 + 1.0)), 0.0), 1))) {
(k_60123 = (k_60123 + 1.0));
}
const Value t134239 = listOf(listed({element(t_60122, k_60123), element(t_60122, (k_60123 + 1.0))})); Value a2_60124 = element(t134239, 0.0); Value b_60125 = element(t134239, 1.0);
return ({ Value t134244 = element(a2_60124, 1.0); add(t134244, Value(({ double t134243 = ({ double t134241 = ({ Value t134240 = element(b_60125, 1.0); (num(t134240) - num(element(a2_60124, 1.0))); }); (t134241 * (y_60118 - num(element(a2_60124, 0.0)))); }); (t134243 / ({ Value t134242 = element(b_60125, 0.0); (num(t134242) - num(element(a2_60124, 0.0))); })); }))); });
}
// dash 34582
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60613 = c[0]; 
(void)({ const Value t138078 = P15_60613; ({ const Value t138079[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t138078, NM(116), SITE(83805), t138079, uint32_t(2)); }); });
Value A3_60614 = ({ const Value t138080[] = {TX(11188)}; call(G.shut_739, undefined, t138080, uint32_t(1)); });
(void)({ const Value t138081 = P15_60613; ({ const Value t138082[] = {A3_60614, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t138081, NM(116), SITE(83806), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P15_60613; ({ const Value t138084[] = {A3_60614, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138083, NM(127), SITE(83807), t138084, uint32_t(4)); }); });
{ double x_60618 = (-108.0);
for (; (x_60618 < (-72.0)); (void)(x_60618 = (x_60618 + 5.0))) {
(void)({ const Value t138086 = P15_60613; ({ const Value t138087[] = {({ const Value t138088[] = {Value(x_60618), Value(((-42.6) + ((x_60618 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t138088, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t138086, NM(116), SITE(83808), t138087, uint32_t(2)); }); });
} }
Value Z7_60615 = ({ const Value t138089[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t138089, uint32_t(5)); });
(void)({ const Value t138090 = P15_60613; ({ const Value t138091[] = {Z7_60615, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t138090, NM(116), SITE(83809), t138091, uint32_t(2)); }); });
(void)({ const Value t138092 = P15_60613; ({ const Value t138093[] = {Z7_60615, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138092, NM(127), SITE(83810), t138093, uint32_t(4)); }); });
(void)({ const Value t138094 = P15_60613; ({ const Value t138095[] = {({ const Value t138096[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t138096, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138094, NM(116), SITE(83811), t138095, uint32_t(2)); }); });
for (Walk t138097(listed({Value((-90.0)), Value((-68.0))})); t138097.next();) { Value x_60619 = t138097.now();
(void)({ const Value t138098 = P15_60613; ({ const Value t138099[] = {({ const Value t138100[] = {x_60619, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138100, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t138098, NM(116), SITE(83812), t138099, uint32_t(2)); }); });
}
(void)({ const Value t138101 = P15_60613; ({ const Value t138102[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138101, NM(116), SITE(83813), t138102, uint32_t(2)); }); });
Value H7_60616 = ({ const Value t138103[] = {TX(11190)}; call(G.shut_739, undefined, t138103, uint32_t(1)); });
(void)({ const Value t138104 = P15_60613; ({ const Value t138105[] = {H7_60616, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138104, NM(116), SITE(83814), t138105, uint32_t(2)); }); });
(void)({ const Value t138106 = P15_60613; ({ const Value t138107[] = {H7_60616, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t138106, NM(127), SITE(83815), t138107, uint32_t(4)); }); });
(void)({ const Value t138108 = P15_60613; ({ const Value t138109[] = {({ const Value t138110[] = {TX(11191)}; call(G.run2_740, undefined, t138110, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t138108, NM(117), SITE(83816), t138109, uint32_t(4)); }); });
Value R6_60617 = ({ const Value t138111[] = {TX(11192)}; call(G.shut_739, undefined, t138111, uint32_t(1)); });
(void)({ const Value t138112 = P15_60613; ({ const Value t138113[] = {R6_60617, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t138112, NM(116), SITE(83817), t138113, uint32_t(2)); }); });
(void)({ const Value t138114 = P15_60613; ({ const Value t138115[] = {R6_60617, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t138114, NM(127), SITE(83818), t138115, uint32_t(4)); }); });
(void)({ const Value t138116[] = {P15_60613, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t138116, uint32_t(5)); });
(void)({ const Value t138117[] = {P15_60613, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138117, uint32_t(5)); });
(void)({ const Value t138118[] = {P15_60613, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138118, uint32_t(5)); });
(void)({ const Value t138119[] = {P15_60613, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138119, uint32_t(5)); });
(void)({ const Value t138120[] = {P15_60613, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138120, uint32_t(5)); });
(void)({ const Value t138121[] = {P15_60613, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t138121, uint32_t(5)); });
(void)({ const Value t138122 = P15_60613; ({ const Value t138123[] = {({ const Value t138124[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138124, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t138122, NM(116), SITE(83819), t138123, uint32_t(2)); }); });
(void)({ const Value t138125 = P15_60613; ({ const Value t138126[] = {({ const Value t138127[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138127, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138125, NM(127), SITE(83820), t138126, uint32_t(4)); }); });
(void)({ const Value t138128 = P15_60613; ({ const Value t138129[] = {({ const Value t138130[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t138130, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138128, NM(116), SITE(83821), t138129, uint32_t(2)); }); });
(void)({ const Value t138131 = P15_60613; ({ const Value t138132[] = {({ const Value t138133[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t138133, uint32_t(3)); }), TX(70)}; invoke(t138131, NM(116), SITE(83822), t138132, uint32_t(2)); }); });
(void)({ const Value t138134 = P15_60613; ({ const Value t138135[] = {({ const Value t138136[] = {TX(11193)}; call(G.shut_739, undefined, t138136, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138134, NM(116), SITE(83823), t138135, uint32_t(2)); }); });
for (Walk t138137(listed({Value((-60.0)), Value((-56.4))})); t138137.next();) { Value x_60620 = t138137.now();
(void)({ const Value t138138[] = {P15_60613, x_60620, Value((-33.6))}; call(G.flick_912, undefined, t138138, uint32_t(3)); });
}
(void)({ const Value t138139[] = {P15_60613, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t138139, uint32_t(3)); });
(void)({ const Value t138140[] = {P15_60613, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t138140, uint32_t(3)); });
for (Walk t138141(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t138141.next();) { const Value t138142 = listOf(t138141.now()); Value x_60621 = element(t138142, 0.0); Value y_60622 = element(t138142, 1.0); Value w_60623 = element(t138142, 2.0);
{
(void)({ const Value t138143 = P15_60613; ({ const Value t138144[] = {({ const Value t138145[] = {Value((num(x_60621) - (num(w_60623) / 2.0))), Value((num(y_60622) - 0.6)), w_60623, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t138145, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t138143, NM(116), SITE(83824), t138144, uint32_t(2)); }); });
(void)({ const Value t138146 = P15_60613; ({ const Value t138147[] = {glue({TX(89), Value(((num(x_60621) - (num(w_60623) / 2.0)) + 0.8)), TX(1), y_60622, TX(7341), Value((num(add(x_60621, Value((num(w_60623) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t138146, NM(117), SITE(83825), t138147, uint32_t(4)); }); });
}
}
(void)({ const Value t138148[] = {P15_60613, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t138148, uint32_t(2)); });
(void)({ const Value t138149 = P15_60613; ({ const Value t138150[] = {({ const Value t138151[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138151, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t138149, NM(116), SITE(83826), t138150, uint32_t(2)); }); });
(void)({ const Value t138152 = P15_60613; ({ const Value t138153[] = {({ const Value t138154[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138154, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138152, NM(127), SITE(83827), t138153, uint32_t(4)); }); });
(void)({ const Value t138155 = P15_60613; ({ const Value t138156[] = {({ const Value t138157[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t138157, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138155, NM(116), SITE(83828), t138156, uint32_t(2)); }); });
(void)({ const Value t138158 = P15_60613; ({ const Value t138159[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t138158, NM(117), SITE(83829), t138159, uint32_t(3)); }); });
(void)({ const Value t138160 = P15_60613; ({ const Value t138161[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t138160, NM(117), SITE(83830), t138161, uint32_t(4)); }); });
(void)({ const Value t138162 = P15_60613; ({ const Value t138163[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t138162, NM(117), SITE(83831), t138163, uint32_t(4)); }); });
(void)({ const Value t138164 = P15_60613; ({ const Value t138165[] = {({ const Value t138166[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138166, uint32_t(3)); }), TX(70)}; invoke(t138164, NM(116), SITE(83832), t138165, uint32_t(2)); }); });
(void)({ const Value t138167 = P15_60613; ({ const Value t138168[] = {({ const Value t138169[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138169, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t138167, NM(127), SITE(83833), t138168, uint32_t(4)); }); });
(void)({ const Value t138170 = P15_60613; ({ const Value t138171[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138170, NM(117), SITE(83834), t138171, uint32_t(3)); }); });
return undefined;
}
// draw 35335
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60984 = c[0]; Value L5_60985 = c[1]; Value X_60986 = c[2]; 
const Value t139425 = listOf(({ const Value t139424[] = {P15_60984, L5_60985, X_60986, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139424, uint32_t(4)); })); Value x_60987 = element(t139425, 0.0); Value y_60988 = element(t139425, 1.0);
(void)({ const Value t139426[] = {P15_60984, ({ const Value t139427[] = {Value((num(x_60987) * 0.6)), Value(0.0), Value((num(x_60987) * 0.36)), y_60988}; call(G.between_937, undefined, t139427, uint32_t(4)); }), Value(0.0), y_60988, Value(0.07)}; call(G.raise_929, undefined, t139426, uint32_t(5)); });
(void)({ const Value t139428[] = {P15_60984, ({ const Value t139429[] = {Value((num(x_60987) * 0.6)), Value(0.0), Value((num(x_60987) * 0.36)), y_60988}; call(G.two3_935, undefined, t139429, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139428, uint32_t(3)); });
(void)({ const Value t139430[] = {P15_60984, Value((num(x_60987) * 0.3)), Value((num(L5_60985) * 0.36))}; call(G.jets_934, undefined, t139430, uint32_t(3)); });
return undefined;
}
// second2 35599
Value w9215(const Call& c) { (void)c;     Value p_61183 = c[0]; Value flat12_61184 = c[1]; 
return ({ const Value t139864 = ({ const Value t139863 = ({ const Value t139861 = get(p_61183, NM(13), SITE(84264)); truthy(t139861) ? t139861 : get(p_61183, NM(736), SITE(84265)); }); truthy(t139863) ? t139863 : (truthy(flat12_61184) ? ({ const Value t139862 = get(p_61183, NM(433), SITE(84266)); truthy(t139862) ? t139862 : get(p_61183, NM(328), SITE(84267)); }) : Value(0.0)); }); truthy(t139864) ? t139864 : null; });
}
// box 35703
Value w9240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61292 = c[0]; Value h0_61293 = c[1]; Value b1_61294 = c[2]; Value h1_61295 = c[3]; Value t140038 = c[4]; if (t140038.undef()) t140038 = Value(1.0); Value r4_61296 = t140038; 
double x_61297 = Jmin(num(r4_61296), ((num(b1_61294) - num(b0_61292)) / 2.01)); double y_61298 = Jmin(num(r4_61296), ((num(h1_61295) - num(h0_61293)) / 2.01));
return ({ const Value t140039 = listed({listed({add(b0_61292, Value(x_61297)), h0_61293}), listed({Value((num(b1_61294) - x_61297)), h0_61293}), listed({Value((num(b1_61294) - (x_61297 * 0.29))), add(h0_61293, Value((y_61298 * 0.29)))}), listed({b1_61294, add(h0_61293, Value(y_61298))}), listed({b1_61294, Value((num(h1_61295) - y_61298))}), listed({Value((num(b1_61294) - (x_61297 * 0.29))), Value((num(h1_61295) - (y_61298 * 0.29)))}), listed({Value((num(b1_61294) - x_61297)), h1_61295}), listed({add(b0_61292, Value(x_61297)), h1_61295}), listed({add(b0_61292, Value((x_61297 * 0.29))), Value((num(h1_61295) - (y_61298 * 0.29)))}), listed({b0_61292, Value((num(h1_61295) - y_61298))}), listed({b0_61292, add(h0_61293, Value(y_61298))}), listed({add(b0_61292, Value((x_61297 * 0.29))), add(h0_61293, Value((y_61298 * 0.29)))})}); ({ const Value t140040[] = {Value(function(w9241, "", 2, {}, 2))}; invoke(t140039, NM(16), SITE(84339), t140040, uint32_t(1)); }); });
}
// door 36460
Value w9304(const Call& c) { (void)c;     Value D11_61558 = c[0]; 
Value T6_61559 = TX(11451);
(void)({ const Value t141082 = D11_61558; ({ const Value t141083[] = {T6_61559, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t141082, NM(116), SITE(84876), t141083, uint32_t(2)); }); });
(void)({ const Value t141084 = D11_61558; ({ const Value t141085[] = {T6_61559, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141084, NM(127), SITE(84877), t141085, uint32_t(2)); }); });
(void)({ const Value t141086 = D11_61558; ({ const Value t141087[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t141086, NM(117), SITE(84878), t141087, uint32_t(4)); }); });
(void)({ const Value t141088 = D11_61558; ({ const Value t141089[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t141088, NM(117), SITE(84879), t141089, uint32_t(4)); }); });
(void)({ const Value t141090 = D11_61558; ({ const Value t141091[] = {({ const Value t141092 = D11_61558; ({ const Value t141093[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t141092, NM(488), SITE(84880), t141093, uint32_t(5)); }); }), TX(70)}; invoke(t141090, NM(116), SITE(84881), t141091, uint32_t(2)); }); });
(void)({ const Value t141094 = D11_61558; ({ const Value t141095[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141094, NM(127), SITE(84882), t141095, uint32_t(3)); }); });
(void)({ const Value t141096 = D11_61558; ({ const Value t141097[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t141096, NM(116), SITE(84883), t141097, uint32_t(4)); }); });
(void)({ const Value t141098 = D11_61558; ({ const Value t141099[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t141098, NM(117), SITE(84884), t141099, uint32_t(5)); }); });
return undefined;
}
// arc 38649
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62017 = c[0]; Value y_62018 = c[1]; Value r4_62019 = c[2]; Value a2_62020 = c[3]; Value b_62021 = c[4]; Value q2_62022 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142633[] = {Value((num(x_62017) - num(r4_62019))), Value((num(y_62018) - num(r4_62019)))}; call(G.see_1056, undefined, t142633, uint32_t(2)); });
(void)({ const Value t142634[] = {add(x_62017, r4_62019), add(y_62018, r4_62019)}; call(G.see_1056, undefined, t142634, uint32_t(2)); });
(void)({ const Value t142635 = get(G.P2_1043, NM(275), SITE(85743)); ({ const Value t142636[] = {self, x_62017, y_62018, r4_62019, a2_62020, b_62021, q2_62022}; invoke(t142635, NM(467), SITE(85744), t142636, uint32_t(7)); }); });
return undefined;
}
// draw 40146
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62703 = c[0]; Value r4_62704 = c[1]; Value s2_62705 = c[2]; 
Value q2_62706 = (less(({ const Value t144285[] = {Value(1.0)}; call(r4_62704, undefined, t144285, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : G.SAND_1118);
(void)({ const Value t144286 = P15_62703; ({ const Value t144287[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62706}; invoke(t144286, NM(488), SITE(86864), t144287, uint32_t(5)); }); });
(void)({ const Value t144288 = P15_62703; ({ const Value t144289[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144290 = P15_62703; ({ const Value t144291[] = {G.TILE2_1125}; invoke(t144290, NM(491), SITE(86865), t144291, uint32_t(1)); }); })}; invoke(t144288, NM(487), SITE(86866), t144289, uint32_t(2)); }); });
(void)({ const Value t144292[] = {P15_62703, ({ const Value t144293 = global(NM(122), SITE(86867)); ({ const Value t144294[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9547, "", 2, {}, 2))}; invoke(t144293, NM(123), SITE(86868), t144294, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144292, uint32_t(3)); });
(void)({ const Value t144295[] = {P15_62703, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62705, Value(0.3)}; call(G.win_1128, undefined, t144295, uint32_t(9)); });
(void)({ const Value t144296 = P15_62703; ({ const Value t144297[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62706}; invoke(t144296, NM(487), SITE(86869), t144297, uint32_t(2)); }); });
(void)({ const Value t144298 = P15_62703; ({ const Value t144299[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144300 = P15_62703; ({ const Value t144301[] = {G.TILE2_1125}; invoke(t144300, NM(491), SITE(86870), t144301, uint32_t(1)); }); })}; invoke(t144298, NM(487), SITE(86871), t144299, uint32_t(2)); }); });
(void)({ const Value t144302 = P15_62703; ({ const Value t144303[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144302, NM(488), SITE(86872), t144303, uint32_t(5)); }); });
(void)({ const Value t144304 = P15_62703; ({ const Value t144305[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144304, NM(488), SITE(86873), t144305, uint32_t(5)); }); });
(void)({ const Value t144306[] = {P15_62703, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144306, uint32_t(7)); });
(void)({ const Value t144307[] = {P15_62703, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1129, undefined, t144307, uint32_t(4)); });
return undefined;
}
// ch 40953
Value w9634(const Call& c) { (void)c;     Value p_63128 = c[0]; 
return ({ const Value t145311 = Value((num(p_63128) * 1.1)); ({ const Value t145312[] = {Value(2.0)}; invoke(t145311, NM(437), SITE(87544), t145312, uint32_t(1)); }); });
}
// wearAt 41039
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value w_63155 = c[0]; Value X_63156 = c[1]; 
Value t_63157 = ({ const Value t145343[] = {w_63155, X_63156}; call(G.typeAt_1188, undefined, t145343, uint32_t(2)); }); Value k_63158 = ({ const Value t145344[] = {get(get(w_63155, NM(104), SITE(87552)), NM(80), SITE(87553)), t_63157}; call(G.peopleOf_1184, undefined, t145344, uint32_t(2)); }); Value c2_63159 = element(G.CITY2_1210, t_63157);
Value n3_63160 = (truthy(({ const Value t145347 = c2_63159; !truthy(t145347) ? t145347 : ({ const Value t145345 = c2_63159; ({ const Value t145346[] = {k_63158}; invoke(t145345, NM(201), SITE(87554), t145346, uint32_t(1)); }); }); })) ? c2_63159 : k_63158);
return (truthy(element(G.WEAR_1208, n3_63160)) ? n3_63160 : TX(2));
}
// lit8 41485
Value f9728(Value n3_63463, Value K2_63451, Value P15_63455, Value L5_63456) { Globals& G = *now_; 
return ({ const Value t146193 = K2_63451; ({ const Value t146194[] = {({ const Value t146195 = K2_63451; ({ const Value t146196[] = {({ const Value t146197[] = {G.GLASS3_1265}; call(P15_63455, undefined, t146197, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146198 = L5_63456; ({ const Value t146199[] = {Value((0.2 + (0.25 * num(n3_63463)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146198, NM(220), SITE(88067), t146199, uint32_t(4)); }); }))))}; invoke(t146195, NM(480), SITE(88068), t146196, uint32_t(3)); }); })}; invoke(t146193, NM(479), SITE(88069), t146194, uint32_t(1)); }); });
}
// function 42003
Value w9777(const Call& c) { (void)c;   const Value c2_63643 = c.fn->held_()[0]; const Value X_63645 = c.fn->held_()[1]; const Value m3_63644 = c.fn->held_()[2]; const Value y_63646 = c.fn->held_()[3];  const Value t146635 = listOf(c[0]); Value a2_63652 = element(t146635, 0.0); Value b_63653 = element(t146635, 1.0); Value e_63654 = c[1]; 
return ({ const Value t146636 = c2_63643; const Value t146637 = element(t146636, (truthy(e_63654) ? TX(257) : TX(258))); ({ const Value t146638[] = {add(X_63645, Value((num(a2_63652) * num(m3_63644)))), Value((num(y_63646) - (num(b_63653) * num(m3_63644))))}; call(t146637, t146636, t146638, uint32_t(2)); }); });
}
// wood5 42171
Value f9795(Value lo_63775, Value hi_63776, Value k_63777, Value green5_63746, Value i_63734, Value K2_63733, Value P15_63736, double h4_63737, double peak3_63739, double W9_63738) { 
return Value(function(w9796, "", 1, {green5_63746, lo_63775, hi_63776, i_63734, k_63777, K2_63733, P15_63736, Value(h4_63737), Value(peak3_63739), Value(W9_63738)}, 2));
}
// forester 43245
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64268 = c[0]; Value q2_64269 = c[1]; Value T6_64270 = c[2]; 
(void)({ const Value t148585 = G.littles2_1300; ({ const Value t148586[] = {K2_64268, q2_64269, T6_64270}; invoke(t148585, NM(2923), SITE(89798), t148586, uint32_t(3)); }); });
const Value t148587 = K2_64268; needObject(t148587); Value c2_64271 = get(t148587, NM(186), SITE(89799)); const Value t148588 = T6_64270; needObject(t148588); Value m3_64272 = get(t148588, NM(302), SITE(89800));
{ double j_64273 = 0.0;
for (; (j_64273 < 4.0); (j_64273 = (j_64273 + 1.0))) {
{
const Value t148593 = listOf(({ const Value t148590 = T6_64270; ({ const Value t148591[] = {({ Value t148592 = add(get(q2_64269, NM(103), SITE(89801)), Value(5.0)); add(t148592, Value((Jmod(j_64273, 3.0) * 0.2))); })}; invoke(t148590, NM(81), SITE(89802), t148591, uint32_t(1)); }); })); Value x_64274 = element(t148593, 0.0); Value y_64275 = element(t148593, 1.0);
(void)({ const Value t148596 = ({ const Value t148594 = T6_64270; ({ const Value t148595[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148594, NM(204), SITE(89803), t148595, uint32_t(1)); }); }); set(c2_64271, NM(289), t148596, SITE(89804)); t148596; });
(void)({ const double t148597 = Jmax(1.4, (0.34 * num(m3_64272))); set(c2_64271, NM(290), Value(t148597), SITE(89805)); t148597; });
(void)({ const Value t148598 = c2_64271; invoke(t148598, NM(119), SITE(89806), nullptr, uint32_t(0)); });
(void)({ const Value t148599 = c2_64271; ({ const Value t148600[] = {x_64274, Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272))))}; invoke(t148599, NM(326), SITE(89807), t148600, uint32_t(2)); }); });
(void)({ const Value t148601 = c2_64271; ({ const Value t148602[] = {add(x_64274, Value((6.0 * num(m3_64272)))), Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272))))}; invoke(t148601, NM(276), SITE(89808), t148602, uint32_t(2)); }); });
(void)({ const Value t148603 = c2_64271; invoke(t148603, NM(291), SITE(89809), nullptr, uint32_t(0)); });
(void)({ const Value t148606 = ({ const Value t148604 = T6_64270; ({ const Value t148605[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148604, NM(204), SITE(89810), t148605, uint32_t(1)); }); }); set(c2_64271, NM(27), t148606, SITE(89811)); t148606; });
(void)({ const Value t148607 = get(T6_64270, NM(190), SITE(89812)); set(c2_64271, NM(289), t148607, SITE(89813)); t148607; });
(void)({ const double t148608 = 0.6; set(c2_64271, NM(290), Value(t148608), SITE(89814)); t148608; });
(void)({ const Value t148609 = c2_64271; invoke(t148609, NM(119), SITE(89815), nullptr, uint32_t(0)); });
(void)({ const Value t148610 = c2_64271; ({ const Value t148611[] = {x_64274, Value((num(y_64275) - ((0.2 + (j_64273 * 0.34)) * num(m3_64272)))), Value((0.1 * num(m3_64272))), Value((0.17 * num(m3_64272))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148610, NM(324), SITE(89816), t148611, uint32_t(7)); }); });
(void)({ const Value t148612 = c2_64271; invoke(t148612, NM(204), SITE(89817), nullptr, uint32_t(0)); });
(void)({ const Value t148613 = c2_64271; invoke(t148613, NM(291), SITE(89818), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148614 = K2_64268; ({ const Value t148615[] = {add(get(q2_64269, NM(103), SITE(89819)), Value(4.2)), get(q2_64269, NM(522), SITE(89820)), made(SHAPE(1541), {TX(11719), TX(11720), Value(1.0), TX(11721), TX(1080), Value(1.0)})}; invoke(t148614, NM(579), SITE(89821), t148615, uint32_t(3)); }); });
return undefined;
}
// mesa 44942
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65132 = c[0]; Value X_65133 = c[1]; Value z_65134 = c[2]; 
return ({ const Value t151279[] = {({ Value t151282 = ({ const Value t151280[] = {sd_65132, Value((1660.0 + double(i32((num(z_65134) / 700.0)) | i32(0.0)))), Value((num(X_65133) / ((num(z_65134) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151280, uint32_t(3)); }); add(t151282, Value((0.12 * num(({ const Value t151281[] = {sd_65132, Value(1661.0), Value((num(X_65133) / ((num(z_65134) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151281, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151279, uint32_t(3)); });
}
// church2 45628
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value world_65510 = c[0]; Value t_65511 = c[1]; 
double G23_65512 = 60.0; double g_65513 = Jround(((num(({ Value t151984 = get(t_65511, NM(103), SITE(91884)); add(t151984, get(t_65511, NM(101), SITE(91885))); })) / 2.0) / G23_65512)); double A3_65514 = (g_65513 * G23_65512); Value look7_65515 = ({ const Value t151985[] = {world_65510, Value((A3_65514 + (G23_65512 / 2.0))), Value(g_65513)}; call(G.lookOf2_1351, undefined, t151985, uint32_t(3)); });
if (truthy(({ const Value t151987 = ({ const Value t151986 = get(t_65511, NM(459), SITE(91886)); truthy(t151986) ? t151986 : Value(equal(look7_65515, TX(572))); }); truthy(t151987) ? t151987 : Value(equal(look7_65515, TX(511))); }))) {
return null;
}
const Value t151988 = listOf(f377(world_65510, t_65511)); Value a2_65516 = element(t151988, 0.0); Value b_65517 = element(t151988, 1.0);
if (((less(Value(A3_65514), a2_65516, 2) || less(Value((A3_65514 + G23_65512)), b_65517, 3)) || !truthy(({ const Value t151989[] = {({ const Value t151990 = world_65510; ({ const Value t151991[] = {Value((A3_65514 - 3000.0)), Value((A3_65514 + 3000.0))}; invoke(t151990, NM(100), SITE(91887), t151991, uint32_t(2)); }); }), Value((A3_65514 + (G23_65512 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t151989, uint32_t(3)); })))) {
return null;
}
Value kind3_65518 = ({ const Value t151992[] = {world_65510, Value(function(w10030, "", 1, {world_65510}, 2)), Value(A3_65514)}; call(G.heartOf_1146, undefined, t151992, uint32_t(3)); });
return made(SHAPE(1571), {TX(11731), kind3_65518, Value(g_65513), Value((A3_65514 + 30.0)), Value((truthy(({ const Value t151993 = listed({TX(11732), TX(11733), TX(11734), TX(779), TX(11735)}); ({ const Value t151994[] = {kind3_65518}; invoke(t151993, NM(443), SITE(91888), t151994, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65513) & i32(1023.0)))});
}
// ropes 46615
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65825 = c[0]; Value q2_65826 = c[1]; Value T6_65827 = c[2]; 
if (!truthy(({ const Value t152714[] = {K2_65825}; call(G.out_1386, undefined, t152714, uint32_t(1)); }))) {
return undefined;
}
Value g_65828 = ({ const Value t152715[] = {K2_65825, Value(70.0), Value(1.15), Value((num(({ const Value t152716 = T6_65827; ({ const Value t152717[] = {Value(1.0)}; invoke(t152716, NM(61), SITE(92376), t152717, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152715, uint32_t(4)); });
{ double e_65829 = 0.0;
for (; (e_65829 < 2.0); (e_65829 = (e_65829 + 1.0))) {
(void)({ const Value t152719 = K2_65825; ({ const Value t152720[] = {Value(({ Value t152723 = ({ Value t152721 = get(q2_65826, NM(103), SITE(92377)); add(t152721, get(g_65828, NM(7), SITE(92378))); }); (num(t152723) - (({ Value t152722 = get(g_65828, NM(370), SITE(92379)); (num(t152722) * e_65829); }) * 1.4)); })), get(q2_65826, NM(522), SITE(92380)), ({ Obj* t152724 = object(7); copyInto(t152724, ({ const Value t152725 = K2_65825; ({ const Value t152726[] = {({ Value t152727 = get(q2_65826, NM(532), SITE(92381)); add(t152727, Value(e_65829)); })}; invoke(t152725, NM(578), SITE(92382), t152726, uint32_t(1)); }); })); t152724->put(NM(784), Value(({ double t152728 = (num(get(g_65828, NM(762), SITE(92383))) * 4.4); (t152728 + e_65829); }))); t152724->put(NM(370), get(g_65828, NM(370), SITE(92384))); t152724->put(NM(84), TX(510)); t152724->put(NM(790), ({ Value t152729 = listed({TX(11715), TX(1419)}); element(t152729, e_65829); })); t152724->put(NM(297), Value(4.0)); t152724->put(NM(597), ({ Value t152730 = listed({TX(11761), TX(11694)}); element(t152730, e_65829); })); Value{t152724}; })}; invoke(t152719, NM(579), SITE(92385), t152720, uint32_t(3)); }); });
} }
return undefined;
}
// bays 48971
Value w10252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66462 = c[0]; Value b_66463 = c[1]; Value side8_66464 = c[2]; 
Value out10_66465 = Value(array());
for (Walk t154169(listed({listed({Value(G.SPOT_1507), Value(false)}), listed({Value(G.TOWN2_1501), Value(true)})})); t154169.next();) { const Value t154170 = listOf(t154169.now()); Value G23_66466 = element(t154170, 0.0); Value town2_66467 = element(t154170, 1.0);
{ double n3_66468 = std::floor(((num(a2_66462) - 40.0) / num(G23_66466)));
for (; ({ double t154172 = (n3_66468 * num(G23_66466)); less(Value(t154172), add(b_66463, Value(40.0)), 0); }); (n3_66468 = (n3_66468 + 1.0))) {
{
Value q2_66469 = ({ const Value t154173 = self; ({ const Value t154174[] = {Value(n3_66468), side8_66464, town2_66467}; invoke(t154173, NM(1059), SITE(93315), t154174, uint32_t(3)); }); });
if (truthy(({ const Value t154176 = ({ const Value t154175 = q2_66469; !truthy(t154175) ? t154175 : Value(less(get(q2_66469, NM(129), SITE(93316)), a2_66462, 1)); }); !truthy(t154176) ? t154176 : Value(less(get(q2_66469, NM(60), SITE(93317)), b_66463, 0)); }))) {
(void)({ const Value t154177 = out10_66465; ({ const Value t154178[] = {q2_66469}; invoke(t154177, NM(2), SITE(93318), t154178, uint32_t(1)); }); });
}
}
} }
}
return out10_66465;
}
// function 50592
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value J4_67169 = c[0]; 
return made(SHAPE(1615), {J4_67169, ({ const Value t155364[] = {J4_67169, made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t155364, uint32_t(2)); })});
}
// rows2 50605
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67182 = c[0]; 
Value q2_67183 = element(G.BENCH_1651, key7_67182);
return ({ const Value t155383 = q2_67183; !truthy(t155383) ? t155383 : ({ const Value t155380 = q2_67183; Value t155379 = get(t155380, NM(244), SITE(94117)); if (t155379.none()) { t155379 = ({ const Value t155381 = get(q2_67183, NM(81), SITE(94119)); ({ const Value t155382[] = {Value(function(w10395, "", 2, {}, 2))}; invoke(t155381, NM(16), SITE(94120), t155382, uint32_t(1)); }); }); set(t155380, NM(244), t155379, SITE(94118)); } t155379; }); });
}
// rnd 51909
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156021 = get(self, NM(807), SITE(94659)); invoke(t156021, NM(1391), SITE(94660), nullptr, uint32_t(0)); });
}
// nozzle 52284
Value w10536(const Call& c) { (void)c;     Value off3_67665 = c[0]; 
return Value((less(off3_67665, Value(11.8), 0) ? 18.95 : 17.35));
}
// function 52290
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67673 = c.fn->held_()[0];  Value q2_67674 = c[0]; 
bool fuel2_67675 = equal(get(i_67673, NM(83), SITE(95305)), TX(54));
return made(SHAPE(1636), {q2_67674, Value(({ double t156688 = ({ Value t156686 = ({ const Value t156683[] = {q2_67674}; call(G.verge_1754, undefined, t156683, uint32_t(1)); }); (num(t156686) - (fuel2_67675 ? (5.4 * num(({ const Value t156684[] = {Value((66.0 - num(({ const Value t156685[] = {q2_67674}; call(G.abs_1735, undefined, t156685, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t156684, uint32_t(3)); }))) : 0.0)); }); (t156688 - ((fuel2_67675 && less(({ const Value t156687[] = {q2_67674}; call(G.abs_1735, undefined, t156687, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// constructor 52514
Value w10567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67763 = c[0]; 
(void)({ const Value t156873 = T6_67763; set(self, NM(807), t156873, SITE(95469)); t156873; });
(void)({ const Value t156874 = made(SHAPE(1640), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156874, SITE(95470)); t156874; });
(void)({ const Value t156875 = self; invoke(t156875, NM(1398), SITE(95471), nullptr, uint32_t(0)); });
(void)({ const Value t156876 = null; set(self, NM(113), t156876, SITE(95472)); t156876; });
(void)({ const Value t156877 = null; set(self, NM(1563), t156877, SITE(95473)); t156877; });
return self;
}
// test 53384
Value w10644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68181 = c[0]; Value z0_68182 = c[1]; Value z_68183 = c[2]; Value h4_68184 = c[3]; Value list5_68185 = c[4]; Value gap3_68186 = c[5]; 
double slack_68187 = 99.0; double first4_68188 = 0.0;
Value us_68189 = ({ const Value t157900 = list5_68185; ({ const Value t157901[] = {Value(function(w10645, "", 1, {self}, 2))}; invoke(t157900, NM(208), SITE(96590), t157901, uint32_t(1)); }); }); Value back6_68190 = (({ Value t157908 = ({ Value t157906; t157906 = ({ const Value t157907 = us_68189; if (t157907.none()) goto L157905; get(t157907, NM(101), SITE(96593)); }); L157905: t157906; }); equal(t157908, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t157904 = get(us_68189, NM(101), SITE(96591)); add(t157904, ({ const Value t157902 = self; ({ const Value t157903[] = {o_68181, Value((num(z_68183) - num(z0_68182)))}; invoke(t157902, NM(2758), SITE(96592), t157903, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t157909(list5_68185); t157909.next();) { Value e_68192 = t157909.now();
{
if ((!equal(e_68192, us_68189) && less(get(e_68192, NM(1246), SITE(96594)), back6_68190, 1))) {
continue;
}
bool free4_68193 = (({ double t157910 = (num(z_68183) - num(h4_68184)); (t157910 >= (num(add(get(e_68192, NM(129), SITE(96595)), gap3_68186)) - 0.01)); }) || ({ Value t157911 = add(z_68183, h4_68184); less(t157911, Value(((num(get(e_68192, NM(60), SITE(96596))) - num(gap3_68186)) + 0.01)), 2); })); bool up6_68194 = less(z_68183, Value((num(({ Value t157912 = get(e_68192, NM(60), SITE(96597)); add(t157912, get(e_68192, NM(129), SITE(96598))); })) / 2.0)), 1); double d_68195 = (up6_68194 ? (num(add(add(get(e_68192, NM(129), SITE(96599)), h4_68184), Value(0.05))) - num(z0_68182)) : (num(z0_68182) - ((num(get(e_68192, NM(60), SITE(96600))) - num(h4_68184)) - 0.05)));
if ((free4_68193 && (d_68195 <= 0.0))) {
continue;
}
if (free4_68193) {
{
double s2_68197 = ({ double t157917 = ({ Value t157915 = get(e_68192, NM(1246), SITE(96601)); (num(t157915) - num(({ const Value t157913 = self; ({ const Value t157914[] = {o_68181, Value(d_68195), Value((num(z_68183) - num(z0_68182)))}; invoke(t157913, NM(3036), SITE(96602), t157914, uint32_t(3)); }); }))); }); (t157917 - num(({ const Value t157916[] = {o_68181}; call(G.tailOf_1792, undefined, t157916, uint32_t(1)); }))); });
if ((s2_68197 >= 0.0)) {
{
if ((s2_68197 < slack_68187)) {
(void)(slack_68187 = s2_68197);
}
continue;
}
}
}
}
if (equal(e_68192, us_68189)) {
return null;
}
double into2_68196 = (less(z_68183, z0_68182, 1) ? (((num(get(e_68192, NM(60), SITE(96603))) - num(h4_68184)) - 0.1) - num(z0_68182)) : (((num(z0_68182) - num(get(e_68192, NM(129), SITE(96604)))) - num(h4_68184)) - 0.1));
if ((into2_68196 <= 0.0)) {
return null;
}
(void)(first4_68188 = ({ double t157921 = first4_68188; Jmax(t157921, (({ Value t157920 = add(get(e_68192, NM(1247), SITE(96605)), Value(0.05)); (num(t157920) - num(({ const Value t157918 = self; ({ const Value t157919[] = {o_68181, Value(into2_68196), Value((num(z_68183) - num(z0_68182)))}; invoke(t157918, NM(3036), SITE(96606), t157919, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t157922 = first4_68188; set(self, NM(177), Value(t157922), SITE(96607)); t157922; });
return (((slack_68187 < 0.0) || ({ double t157923 = first4_68188; (t157923 > slack_68187); })) ? null : Value(slack_68187));
}
// soonAt 54519
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value y_68770 = c[0]; Value u_68771 = c[1]; Value to2_68772 = c[2]; Value rate_68773 = c[3]; Value t_68774 = c[4]; 
double a2_68775 = Jmin(num(t_68774), 0.3); Value x_68776 = add(y_68770, Value((num(u_68771) * a2_68775))); double r4_68777 = (num(rate_68773) * (num(t_68774) - a2_68775));
return add(x_68776, ({ const Value t159585[] = {Value((num(to2_68772) - num(x_68776))), Value((-r4_68777)), Value(r4_68777)}; call(G.clamp4_264, undefined, t159585, uint32_t(3)); }));
}
// touch 55352
Value w10804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69134 = c[0]; 
return Value((num(add(({ Value t160729 = ({ const Value t160727[] = {o_69134}; call(G.halfOf_1802, undefined, t160727, uint32_t(1)); }); add(t160729, ({ const Value t160728[] = {self}; call(G.halfOf_1802, undefined, t160728, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// function 56321
Value w10852(const Call& c) { (void)c;   const Value o_69496 = c.fn->held_()[0];  Value x_69522 = c[0]; 
return Value(((((less(get(x_69522, NM(370), SITE(101425)), Value(0.0), 1) && !truthy(get(x_69522, NM(757), SITE(101426)))) && less(get(x_69522, NM(81), SITE(101427)), Value(0.4), 1)) && (({ Value t162228 = get(o_69496, NM(103), SITE(101428)); (num(t162228) - num(get(x_69522, NM(103), SITE(101429)))); }) > (-8.0))) && ({ double t162231 = ({ Value t162229 = get(o_69496, NM(103), SITE(101430)); (num(t162229) - num(get(x_69522, NM(103), SITE(101431)))); }); (t162231 < (60.0 + (num(({ Value t162230 = get(o_69496, NM(296), SITE(101432)); add(t162230, get(x_69522, NM(296), SITE(101433))); })) * 5.0))); })));
}
// function 57153
Value w10935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const bool fresh5_69763 = truthy(c.fn->held_()[5]); const Value D11_69765 = c.fn->held_()[6]; const Value free4_69750 = c.fn->held_()[7]; const Value N8_69743 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69883 = c[0]; 
double l_69884 = (16.0 + (55.0 * num(({ const Value t162941[] = {Value(0.0)}; call(h4_69883, undefined, t162941, uint32_t(1)); })))); double X_69885 = (S03_69742 + (({ Value t162943 = ({ const Value t162942[] = {Value(1.0)}; call(h4_69883, undefined, t162942, uint32_t(1)); }); (num(t162943) * G.CELL8_1903); }) * 0.5)); double c2_69886 = f10923(Value(X_69885), ({ const Value t162944[] = {Value(2.0)}; call(h4_69883, undefined, t162944, uint32_t(1)); }), w_69740); double o_69887 = (c2_69886 + ((num(({ const Value t162945[] = {Value(3.0)}; call(h4_69883, undefined, t162945, uint32_t(1)); })) - 0.5) * 1.9)); double u_69888 = (0.28 + (0.18 * num(({ const Value t162946[] = {Value(4.0)}; call(h4_69883, undefined, t162946, uint32_t(1)); })))); Value f3_69889 = f10929(Value((num(({ const Value t162947[] = {Value(5.0)}; call(h4_69883, undefined, t162947, uint32_t(1)); })) * 0.8)), fresh5_69763, D11_69765);
if ((!truthy(f10930(Value(X_69885), Value((X_69885 + l_69884)), free4_69750, N8_69743)) || equal(({ const Value t162948 = self; ({ const Value t162949[] = {Value(X_69885), Value(1.0), Value(0.0)}; invoke(t162948, NM(753), SITE(101927), t162949, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69890 = add(Value(2.0), ({ const Value t162950[] = {Value((l_69884 / 10.0))}; call(G.floor_1910, undefined, t162950, uint32_t(1)); })); Value up6_69891 = Value(array()); Value back6_69892 = Value(array());
{ double i_69893 = 0.0;
for (; less(Value(i_69893), n3_69890, 2); (i_69893 = (i_69893 + 1.0))) {
{
double s2_69894 = (X_69885 + ((l_69884 * i_69893) / num(n3_69890)));
(void)({ const Value t162952 = up6_69891; ({ const Value t162953[] = {listed({Value(s2_69894), Value((o_69887 - u_69888))})}; invoke(t162952, NM(2), SITE(101928), t162953, uint32_t(1)); }); });
(void)({ const Value t162954 = back6_69892; ({ const Value t162955[] = {listed({Value(s2_69894), Value((o_69887 + u_69888))})}; invoke(t162954, NM(1190), SITE(101929), t162955, uint32_t(1)); }); });
}
} }
(void)({ Value t162957 = ({ Arr* t162956 = array(2); spread(t162956, up6_69891); spread(t162956, back6_69892); Value{t162956}; }); f10913(t162957, f3_69889, made(SHAPE(1698), {Value(0.7), Value(l_69884)}), out10_69739); });
return undefined;
}
// wait 57430
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value t_70180 = c[0]; 
return made(SHAPE(1705), {Value((0.03 * num(({ const Value t163454[] = {Value((num(t_70180) * 0.5))}; call(G.sin4_1932, undefined, t163454, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163455[] = {Value((num(t_70180) * 0.35))}; call(G.sin4_1932, undefined, t163455, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1946, Value((0.12 * num(({ const Value t163456[] = {Value((num(t_70180) * 0.4))}; call(G.sin4_1932, undefined, t163456, uint32_t(1)); }))))});
}
// lick 57453
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value t_70196 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t163491[] = {Value((num(t_70196) * 3.0))}; call(G.sin4_1932, undefined, t163491, uint32_t(1)); })))))}), G.E_1946, Value((0.08 * num(({ const Value t163492[] = {Value((num(t_70196) * 3.0))}; call(G.sin4_1932, undefined, t163492, uint32_t(1)); }))))});
}
// ohno 57554
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value t_70261 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t163612[] = {Value((num(t_70261) * 2.5))}; call(G.sin4_1932, undefined, t163612, uint32_t(1)); }))))), Value((-0.1))});
}
// downdog 57601
Value w11084(const Call& c) { (void)c;      
return made(SHAPE(1716), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// function 58769
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value __70435 = c[0]; Value i_70436 = c[1]; 
double x_70437 = ((-0.8) + (1.45 * num(({ const Value t163893[] = {Value(5.0), i_70436}; call(G.hash_268, undefined, t163893, uint32_t(2)); })))); double y_70438 = (0.42 + (0.58 * num(({ const Value t163894[] = {Value(6.0), i_70436}; call(G.hash_268, undefined, t163894, uint32_t(2)); })))); double r4_70439 = (0.016 + (0.05 * Jpow(num(({ const Value t163895[] = {Value(7.0), i_70436}; call(G.hash_268, undefined, t163895, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_70437 - r4_70439)), TX(67), Value(y_70438), TX(72), Value(r4_70439), TX(67), Value(r4_70439), TX(2758), Value((2.0 * r4_70439)), TX(11869), Value(r4_70439), TX(67), Value(r4_70439), TX(2758), Value(((-2.0) * r4_70439)), TX(11870)});
}
// q 61662
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value l_70623 = c[0]; Value a2_70624 = restArgs(c, 1); 
return element(l_70623, std::floor(({ Value t164205 = ({ Arr* t164204 = array(1); spread(t164204, a2_70624); const Value t164204r = call(G.hash_268, undefined, t164204->a, uint32_t(t164204->n)); keep(t164204); t164204r; }); (num(t164205) * num(lengthOf(l_70623, SITE(102326)))); })));
}
// function 62574
Value w11253(const Call& c) { (void)c;     Value v_70949 = c[0]; 
return Value((num(v_70949) * 0.95));
}
// roofTop 63102
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value id_71066 = c[0]; Value i_71067 = c[1]; Value front7_71068 = c[2]; 
Value known5_71069 = (truthy(front7_71068) ? ({ const Value t165685[] = {id_71066, i_71067}; call(G.topAhead_1255, undefined, t165685, uint32_t(2)); }) : ({ const Value t165686[] = {id_71066, i_71067}; call(G.topSide_1256, undefined, t165686, uint32_t(2)); }));
return ({ const Value t165687 = known5_71069; truthy(t165687) ? t165687 : Value(function(w11278, "", 1, {front7_71068, id_71066, i_71067}, 2)); });
}
// bark 67731
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71509 = c[0]; Value d_71510 = c[1]; Value t167383 = c[2]; if (t167383.undef()) t167383 = Value((-16.0)); Value dB_71511 = t167383; 
return ({ const Value t167384 = S44_71509; ({ const Value t167385[] = {(truthy(({ const Value t167388 = G.SMALL3_2177; ({ const Value t167389[] = {get(d_71510, NM(1161), SITE(104715))}; invoke(t167388, NM(84), SITE(104716), t167389, uint32_t(1)); }); })) ? TX(11917) : ({ const Value t167386 = S44_71509; ({ const Value t167387[] = {TX(11918), TX(4685), TX(11919)}; invoke(t167386, NM(1137), SITE(104714), t167387, uint32_t(3)); }); })), dB_71511, d_71510}; invoke(t167384, NM(1122), SITE(104717), t167385, uint32_t(3)); }); });
}
// function 68390
static Sleeper g11432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71596 = c[0]; 
Value s2_71597 = ({ const Value t167979 = S44_71596; ({ const Value t167980[] = {TX(13), TX(9)}; invoke(t167979, NM(1137), SITE(105155), t167980, uint32_t(2)); }); }); Value a2_71598 = ({ const Value t167981 = S44_71596; ({ const Value t167982[] = {({ const Value t167983 = S44_71596; ({ const Value t167984[] = {TX(1123), TX(1346), TX(1169)}; invoke(t167983, NM(1137), SITE(105156), t167984, uint32_t(3)); }); }), s2_71597}; invoke(t167981, NM(1138), SITE(105157), t167982, uint32_t(2)); }); });
(void)({ const double t167985 = 1.0; set(a2_71598, NM(590), Value(t167985), SITE(105158)); t167985; });
(void)({ const double t167986 = 1.0; set(a2_71598, NM(594), Value(t167986), SITE(105159)); t167986; });
(void)({ const Value t167989 = ({ const Value t167987 = S44_71596; ({ const Value t167988[] = {TX(1420), TX(1421), TX(2379)}; invoke(t167987, NM(1137), SITE(105160), t167988, uint32_t(3)); }); }); set(a2_71598, NM(588), t167989, SITE(105161)); t167989; });
(void)({ const Value t167990 = S44_71596; ({ const Value t167991[] = {TX(1620), Value((-26.0)), a2_71598}; invoke(t167990, NM(1122), SITE(105162), t167991, uint32_t(3)); }); });
if (truthy(({ const Value t167992 = S44_71596; ({ const Value t167993[] = {Value(0.5)}; invoke(t167992, NM(124), SITE(105163), t167993, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167994 = a2_71598; ({ const Value t167995[] = {get(S44_71596, NM(7), SITE(105164)), get(S44_71596, NM(522), SITE(105165)), made(SHAPE(271), {Value(2.8)})}; invoke(t167994, NM(1136), SITE(105166), t167995, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167996 = a2_71598; ({ const Value t167997[] = {({ const Value t167998 = S44_71596; ({ const Value t167999[] = {TX(1498), TX(967), TX(1182), TX(1216)}; invoke(t167998, NM(1137), SITE(105167), t167999, uint32_t(4)); }); }), ({ const Value t168000 = S44_71596; ({ const Value t168001[] = {Value(3.0), Value(6.0)}; invoke(t168000, NM(126), SITE(105168), t168001, uint32_t(2)); }); })}; invoke(t167996, NM(1140), SITE(105169), t167997, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168002 = a2_71598; ({ const Value t168003[] = {TX(1213), Value(3.0)}; invoke(t168002, NM(1140), SITE(105170), t168003, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168004 = a2_71598; ({ const Value t168005[] = {Value((equal(s2_71597, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(2.8)})}; invoke(t168004, NM(143), SITE(105171), t168005, uint32_t(2)); }); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70210
Value w11557(const Call& c) { (void)c;     Value q2_72004 = c[0]; 
return Value(!truthy(get(q2_72004, NM(862), SITE(106711))));
}
// function 70623
Value w11627(const Call& c) { (void)c;     Value a2_72190 = c[0]; Value b_72191 = c[1]; 
return Value(({ Value t170786 = element(get(b_72191, NM(140), SITE(107416)), 1.0); (num(t170786) - num(element(get(a2_72190, NM(140), SITE(107417)), 1.0))); }));
}
// function 70677
Value w11637(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72223 = c.fn->held_()[0]; const Value h4_72227 = c.fn->held_()[1]; const Value z_72224 = c.fn->held_()[2];  Value b_72229 = c[0]; 
return Value(((({ Value t170872 = get(get(b_72229, NM(60), SITE(107510)), NM(784), SITE(107511)); equal(t170872, ({ 0.0; undefined; })); }) && ({ Value t170874 = ({ const Value t170873[] = {Value((num(get(get(b_72229, NM(60), SITE(107512)), NM(7), SITE(107513))) - num(x_72223)))}; call(G.abs8_2214, undefined, t170873, uint32_t(1)); }); less(t170874, add(get(b_72229, NM(4), SITE(107514)), h4_72227), 0); })) && ({ Value t170876 = ({ const Value t170875[] = {Value((num(get(get(b_72229, NM(60), SITE(107515)), NM(522), SITE(107516))) - num(z_72224)))}; call(G.abs8_2214, undefined, t170875, uint32_t(1)); }); less(t170876, add(get(b_72229, NM(473), SITE(107517)), Value(0.22)), 0); })));
}
// on14 70709
Value f11644(Value a2_72268, Value b_72269, Value l_72266, Value P15_72260) { 
return ({ const Value t170939 = l_72266; ({ const Value t170940[] = {Value(function(w11645, "", 1, {a2_72268, P15_72260, b_72269}, 2))}; invoke(t170939, NM(73), SITE(107584), t170940, uint32_t(1)); }); });
}
// constructor 71358
Value w11751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72932 = c[0]; 
(void)({ const Value t171964 = w_72932; set(self, NM(4), t171964, SITE(108165)); t171964; });
(void)({ const Value t171965 = Value(array()); set(self, NM(117), t171965, SITE(108166)); t171965; });
(void)({ const double t171966 = 0.0; set(self, NM(126), Value(t171966), SITE(108167)); t171966; });
(void)({ const Value t171967 = Value(array()); set(self, NM(1294), t171967, SITE(108168)); t171967; });
(void)({ const double t171968 = 2.0; set(self, NM(859), Value(t171968), SITE(108169)); t171968; });
(void)({ const Value t171969 = Value(array()); set(self, NM(1457), t171969, SITE(108170)); t171969; });
return self;
}
// startle 71424
Value w11757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t172122 = get(self, NM(507), SITE(108341)); equal(t172122, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(108342)), SITE(108343)), Value(4.0), 1))) {
return undefined;
}
Value k_72962 = (less(({ const Value t172123 = self; invoke(t172123, NM(1391), SITE(108344), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11634) : TX(11632)); Value K2_72963 = element(G.KIND8_2240, k_72962); Value z_72964 = ({ const Value t172124[] = {Value(60.0), Value(130.0), ({ const Value t172125 = self; invoke(t172125, NM(1391), SITE(108345), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172124, uint32_t(3)); }); double dir_72965 = (less(({ const Value t172126 = self; invoke(t172126, NM(1391), SITE(108346), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72966 = double(i32((4.0 + (6.0 * num(({ const Value t172127 = self; invoke(t172127, NM(1391), SITE(108347), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t172128 = get(self, NM(117), SITE(108348)); ({ const Value t172129[] = {made(SHAPE(1813), {k_72962, K2_72963, z_72964, ({ Arr* t172130 = array(2); spread(t172130, get(K2_72963, NM(296), SITE(108349))); t172130->push(({ const Value t172131 = self; invoke(t172131, NM(1391), SITE(108350), nullptr, uint32_t(0)); })); const Value t172130r = call(G.mix3_265, undefined, t172130->a, uint32_t(t172130->n)); keep(t172130); t172130r; }), Value(n3_72966), add(get(K2_72963, NM(697), SITE(108351)), Value(8.0)), Value(dir_72965), ({ Value t172134 = get(self, NM(103), SITE(108352)); add(t172134, ({ const Value t172132[] = {Value(6.0), Value(40.0), ({ const Value t172133 = self; invoke(t172133, NM(1391), SITE(108353), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172132, uint32_t(3)); })); }), add(({ const Value t172135 = get(self, NM(4), SITE(108354)); ({ const Value t172136[] = {get(self, NM(103), SITE(108355))}; invoke(t172135, NM(42), SITE(108356), t172136, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t172137 = self; invoke(t172137, NM(1391), SITE(108357), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108358)), Value(2.6)})}; invoke(t172128, NM(2), SITE(108359), t172129, uint32_t(1)); }); });
(void)({ const Value t172138 = get(self, NM(1457), SITE(108360)); ({ const Value t172139[] = {made(SHAPE(423), {TX(12013), z_72964, Value(0.2)})}; invoke(t172138, NM(2), SITE(108361), t172139, uint32_t(1)); }); });
return undefined;
}
// jet 71724
Value w11767(const Call& c) { (void)c;     Value c2_73016 = c[0]; Value x_73017 = c[1]; Value y_73018 = c[2]; Value m3_73019 = c[3]; Value d_73020 = c[4]; Value o_73021 = c[5]; 
double k_73022 = Jmax(num(m3_73019), 0.55);
(void)({ const Value t172489 = c2_73016; invoke(t172489, NM(35), SITE(108602), nullptr, uint32_t(0)); });
(void)({ const Value t172490 = c2_73016; ({ const Value t172491[] = {x_73017, y_73018}; invoke(t172490, NM(187), SITE(108603), t172491, uint32_t(2)); }); });
(void)({ const Value t172492 = c2_73016; ({ const Value t172493[] = {Value((num(d_73020) * k_73022)), Value(k_73022)}; invoke(t172492, NM(188), SITE(108604), t172493, uint32_t(2)); }); });
(void)({ const Value t172496 = ({ const Value t172494 = o_73021; ({ const Value t172495[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t172494, NM(178), SITE(108605), t172495, uint32_t(1)); }); }); set(c2_73016, NM(27), t172496, SITE(108606)); t172496; });
(void)({ const Value t172497 = c2_73016; invoke(t172497, NM(119), SITE(108607), nullptr, uint32_t(0)); });
(void)({ const Value t172498 = c2_73016; ({ const Value t172499[] = {Value(8.0), Value(0.0)}; invoke(t172498, NM(326), SITE(108608), t172499, uint32_t(2)); }); });
(void)({ const Value t172500 = c2_73016; ({ const Value t172501[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t172500, NM(327), SITE(108609), t172501, uint32_t(4)); }); });
(void)({ const Value t172502 = c2_73016; ({ const Value t172503[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t172502, NM(327), SITE(108610), t172503, uint32_t(4)); }); });
(void)({ const Value t172504 = c2_73016; ({ const Value t172505[] = {Value((-3.6)), Value((-0.8))}; invoke(t172504, NM(276), SITE(108611), t172505, uint32_t(2)); }); });
(void)({ const Value t172506 = c2_73016; ({ const Value t172507[] = {Value((-5.9)), Value((-3.1))}; invoke(t172506, NM(276), SITE(108612), t172507, uint32_t(2)); }); });
(void)({ const Value t172508 = c2_73016; ({ const Value t172509[] = {Value((-7.2)), Value((-3.1))}; invoke(t172508, NM(276), SITE(108613), t172509, uint32_t(2)); }); });
(void)({ const Value t172510 = c2_73016; ({ const Value t172511[] = {Value((-6.6)), Value((-0.6))}; invoke(t172510, NM(276), SITE(108614), t172511, uint32_t(2)); }); });
(void)({ const Value t172512 = c2_73016; ({ const Value t172513[] = {Value((-7.4)), Value((-0.5))}; invoke(t172512, NM(276), SITE(108615), t172513, uint32_t(2)); }); });
(void)({ const Value t172514 = c2_73016; ({ const Value t172515[] = {Value((-7.4)), Value(0.4)}; invoke(t172514, NM(276), SITE(108616), t172515, uint32_t(2)); }); });
(void)({ const Value t172516 = c2_73016; ({ const Value t172517[] = {Value((-1.0)), Value(0.9)}; invoke(t172516, NM(276), SITE(108617), t172517, uint32_t(2)); }); });
(void)({ const Value t172518 = c2_73016; ({ const Value t172519[] = {Value(2.6), Value(0.85)}; invoke(t172518, NM(276), SITE(108618), t172519, uint32_t(2)); }); });
(void)({ const Value t172520 = c2_73016; ({ const Value t172521[] = {Value(3.1), Value(0.4)}; invoke(t172520, NM(276), SITE(108619), t172521, uint32_t(2)); }); });
(void)({ const Value t172522 = c2_73016; invoke(t172522, NM(277), SITE(108620), nullptr, uint32_t(0)); });
(void)({ const Value t172523 = c2_73016; invoke(t172523, NM(204), SITE(108621), nullptr, uint32_t(0)); });
(void)({ const Value t172526 = ({ const Value t172524 = o_73021; ({ const Value t172525[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t172524, NM(178), SITE(108622), t172525, uint32_t(1)); }); }); set(c2_73016, NM(27), t172526, SITE(108623)); t172526; });
(void)({ const Value t172527 = c2_73016; invoke(t172527, NM(119), SITE(108624), nullptr, uint32_t(0)); });
(void)({ const Value t172528 = c2_73016; ({ const Value t172529[] = {Value(4.5), Value((-0.68))}; invoke(t172528, NM(326), SITE(108625), t172529, uint32_t(2)); }); });
(void)({ const Value t172530 = c2_73016; ({ const Value t172531[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t172530, NM(327), SITE(108626), t172531, uint32_t(4)); }); });
(void)({ const Value t172532 = c2_73016; invoke(t172532, NM(277), SITE(108627), nullptr, uint32_t(0)); });
(void)({ const Value t172533 = c2_73016; invoke(t172533, NM(204), SITE(108628), nullptr, uint32_t(0)); });
(void)({ const Value t172534 = c2_73016; invoke(t172534, NM(119), SITE(108629), nullptr, uint32_t(0)); });
(void)({ const Value t172535 = c2_73016; ({ const Value t172536[] = {Value(1.4), Value(0.1)}; invoke(t172535, NM(326), SITE(108630), t172536, uint32_t(2)); }); });
(void)({ const Value t172537 = c2_73016; ({ const Value t172538[] = {Value((-3.6)), Value(0.28)}; invoke(t172537, NM(276), SITE(108631), t172538, uint32_t(2)); }); });
(void)({ const Value t172539 = c2_73016; ({ const Value t172540[] = {Value((-3.8)), Value(0.1)}; invoke(t172539, NM(276), SITE(108632), t172540, uint32_t(2)); }); });
(void)({ const Value t172541 = c2_73016; invoke(t172541, NM(277), SITE(108633), nullptr, uint32_t(0)); });
(void)({ const Value t172542 = c2_73016; invoke(t172542, NM(204), SITE(108634), nullptr, uint32_t(0)); });
(void)({ const Value t172543 = c2_73016; invoke(t172543, NM(40), SITE(108635), nullptr, uint32_t(0)); });
return undefined;
}
// skin2 73189
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     const Value t172977 = c[0]; needObject(t172977); Value S44_73289 = get(t172977, NM(863), SITE(109030)); Value Z7_73290 = get(t172977, NM(883), SITE(109031)); Value C7_73291 = get(t172977, NM(811), SITE(109032)); Value seed2_73292 = c[1]; Value ph_73293 = c[2]; const Value t172978 = c[3]; needObject(t172978); Value t172979 = get(t172978, NM(191), SITE(109033)); if (t172979.undef()) t172979 = Value(0.06); Value foot8_73294 = t172979; Value t172980 = get(t172978, NM(1406), SITE(109034)); if (t172980.undef()) t172980 = Value(1.0); Value crisp_73295 = t172980; Value t172981 = get(t172978, NM(2053), SITE(109035)); if (t172981.undef()) t172981 = Value(0.0); Value torn_73296 = t172981; Value t172982 = get(t172978, NM(65), SITE(109036)); if (t172982.undef()) t172982 = Value(0.5); Value dark5_73297 = t172982; Value t172983 = get(t172978, NM(227), SITE(109037)); if (t172983.undef()) t172983 = Value(0.5); Value high4_73298 = t172983; Value t172984 = get(t172978, NM(456), SITE(109038)); if (t172984.undef()) t172984 = Value(0.024); Value base11_73299 = t172984; Value t172985 = get(t172978, NM(731), SITE(109039)); if (t172985.undef()) t172985 = Value(0.0); Value hazy2_73300 = t172985; Value t172986 = get(t172978, NM(519), SITE(109040)); if (t172986.undef()) t172986 = Value(0.0); Value airy2_73301 = t172986; 
Value ox_73302 = ({ const Value t172987[] = {seed2_73292, Value(1.0)}; call(G.hash_268, undefined, t172987, uint32_t(2)); }); Value oy_73303 = ({ Value t172989 = ({ const Value t172988[] = {seed2_73292, Value(2.0)}; call(G.hash_268, undefined, t172988, uint32_t(2)); }); add(t172989, Value((num(ph_73293) * 0.012))); });
return Value(function(w11894, "", 3, {S44_73289, ox_73302, oy_73303, foot8_73294, torn_73296, crisp_73295, base11_73299, hazy2_73300, airy2_73301, Z7_73290, dark5_73297, high4_73298, C7_73291}, 2));
}
// function 73503
Value w11919(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73604 = c.fn->held_()[0]; const Value ph_73602 = c.fn->held_()[1]; const double d_73606 = num(c.fn->held_()[2]);  Value x_73610 = c[0]; Value y_73611 = c[1]; 
double a2_73612 = 0.0;
Value m3_73613 = ({ const Value t173512[] = {({ double t173513 = (num(x_73610) * 0.8); add(Value(t173513), element(element(l_73604, 0.0), 5.0)); }), Value(({ double t173514 = (num(y_73611) * 0.8); (t173514 + (num(ph_73602) * 0.012)); }))}; call(G.fb_2288, undefined, t173512, uint32_t(2)); }); Value m22_73614 = ({ const Value t173515[] = {Value((num(x_73610) * 1.9)), ({ double t173516 = (num(y_73611) * 1.9); add(Value(t173516), element(element(l_73604, 0.0), 5.0)); })}; call(G.fb_2288, undefined, t173515, uint32_t(2)); });
for (Walk t173517(l_73604); t173517.next();) { const Value t173518 = listOf(t173517.now()); Value hx7_73615 = element(t173518, 0.0); Value hy2_73616 = element(t173518, 1.0); Value L5_73617 = element(t173518, 2.0); Value drop4_73618 = element(t173518, 3.0); Value w_73619 = element(t173518, 4.0); Value s2_73620 = element(t173518, 5.0); Value k_73621 = element(t173518, 6.0);
{
double t_73622 = (((num(x_73610) - num(hx7_73615)) * d_73606) / num(L5_73617));
if (((t_73622 < (-0.16)) || (t_73622 > 1.05))) {
continue;
}
double p_73623 = Jmax(0.0, t_73622); double yc_73624 = ({ double t173519 = (num(hy2_73616) - ((num(drop4_73618) * (1.0 - std::exp(((-1.7) * p_73623)))) / 0.82)); (t173519 + ((t_73622 < 0.1) ? (((((0.5 * (0.1 - t_73622)) * (0.1 - t_73622)) * 8.0) * num(w_73619)) * 6.0) : 0.0)); }); double W_2_73625 = (num(w_73619) * ((1.0 - (0.1 * p_73623)) + ((0.9 * p_73623) * p_73623))); double v_73626 = (({ double t173520 = (num(y_73611) - yc_73624); (t173520 + (0.03 * num(m3_73613))); }) / W_2_73625);
if (((v_73626 < (-2.6)) || (v_73626 > 3.4))) {
continue;
}
Value th2_73627 = ({ const Value t173521[] = {add(Value((t_73622 * 0.13)), s2_73620), Value((({ double t173522 = ((v_73626 * 0.17) + (0.05 * num(m22_73614))); (t173522 + (num(s2_73620) * 0.713)); }) + 0.31))}; call(G.fb_2288, undefined, t173521, uint32_t(2)); }); double tuft4_73628 = std::exp((-Jpow(((t_73622 - 0.02) / 0.11), 2.0))); Value up6_73629 = ((v_73626 > 0.0) ? ({ const Value t173523[] = {Value(0.85), Value(0.3), Value(tuft4_73628)}; call(G.mix3_265, undefined, t173523, uint32_t(3)); }) : Value(1.5)); double e_73630 = ({ double t173527 = ({ double t173525 = std::exp((((-v_73626) * v_73626) * num(up6_73629))); (t173525 * num(({ const Value t173524[] = {Value(t_73622), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t173524, uint32_t(3)); }))); }); (t173527 * (1.0 - num(({ const Value t173526[] = {Value((t_73622 + (0.2 * num(m3_73613)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t173526, uint32_t(3)); })))); });
(void)(a2_73612 = ({ double t173531 = a2_73612; (t173531 + ({ double t173530 = (num(k_73621) * e_73630); (t173530 * num(({ const Value t173528[] = {Value(({ double t173529 = (0.4 + (1.25 * num(th2_73627))); (t173529 + ((1.1 * tuft4_73628) * num(add(Value(0.7), m22_73614)))); }))}; call(G.clamp4_264, undefined, t173528, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * a2_73612)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// DOM7 73833
Value w11951(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109105)), NM(41), SITE(109106)))), TX(505))));
}
// eye 75442
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110248)), TX(12039)) ? ({ Value t174964 = ({ const Value t174962[] = {get(self, NM(1245), SITE(110246)), Value(G.EYE3_2389), Value((G.EYE3_2389 + 20.0))}; call(G.ease_267, undefined, t174962, uint32_t(3)); }); (num(t174964) * (1.0 - num(({ const Value t174963[] = {get(self, NM(1245), SITE(110247)), Value((G.EYE3_2389 + 170.0)), Value((G.EYE3_2389 + 185.0))}; call(G.ease_267, undefined, t174963, uint32_t(3)); })))); }) : 0.0));
}
// when 75923
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74388 = c[0]; 
return Value(({ Value t175591 = ({ const Value t175589[] = {get(q2_74388, NM(268), SITE(110809)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t175589, uint32_t(3)); }); (num(t175591) * (1.0 - num(({ const Value t175590[] = {get(q2_74388, NM(268), SITE(110810)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t175590, uint32_t(3)); })))); }));
}
// off3 76340
double f12093(double a2_74599, double b_74600, Value v_74601, Value st6_74582) { Globals& G = *now_; if (missing(v_74601)) v_74601 = st6_74582; 
return (1.0 - num(({ const Value t176248[] = {v_74601, Value(a2_74599), Value(b_74600)}; call(G.ease_267, undefined, t176248, uint32_t(3)); })));
}
// function 78505
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76004 = c[0]; 
{ double n3_76005 = 0.0;
for (; (n3_76005 < 4.0); (n3_76005 = (n3_76005 + 1.0))) {
(void)({ const Value t179358 = p2_76004; ({ const Value t179359[] = {Value(0.0), Value(0.0), Value(function(w12270, "", 1, {}, 2)), Value((({ double t179360 = n3_76005; (t179360 * G.TAU29_2421); }) / 4.0))}; invoke(t179358, NM(638), SITE(113738), t179359, uint32_t(4)); }); });
} }
return undefined;
}
// function 78703
Value w12314(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76115 = c.fn->held_()[0]; const Value r4_76112 = c.fn->held_()[1];  Value p2_76116 = c[0]; 
if (equal(n3_76115, Value(0.0))) {
(void)({ const Value t179671 = p2_76116; ({ const Value t179672[] = {({ const Value t179673[] = {r4_76112}; call(G.hex4_2501, undefined, t179673, uint32_t(1)); }), TX(1867), G.INK5_2494, Value(0.003)}; invoke(t179671, NM(124), SITE(113911), t179672, uint32_t(4)); }); });
}
if (equal(n3_76115, Value(1.0))) {
{
(void)({ const Value t179674 = p2_76116; ({ const Value t179675[] = {Value(0.0), Value(0.0), r4_76112, TX(1842), G.INK5_2494, Value(0.003)}; invoke(t179674, NM(171), SITE(113912), t179675, uint32_t(6)); }); });
(void)({ const Value t179676 = p2_76116; ({ const Value t179677[] = {({ const Value t179678[] = {Value((num(r4_76112) * 0.48))}; call(G.hex4_2501, undefined, t179678, uint32_t(1)); }), TX(4655), Value(0.0)}; invoke(t179676, NM(124), SITE(113913), t179677, uint32_t(3)); }); });
}
}
if (equal(n3_76115, Value(2.0))) {
{
(void)({ const Value t179679 = p2_76116; ({ const Value t179680[] = {Value(0.0), Value(0.0), r4_76112, TX(1866), G.INK5_2494, Value(0.003)}; invoke(t179679, NM(171), SITE(113914), t179680, uint32_t(6)); }); });
(void)({ const Value t179681 = p2_76116; ({ const Value t179682[] = {listed({listed({Value(((-num(r4_76112)) * 0.7)), Value(((-num(r4_76112)) * 0.3))}), listed({Value((num(r4_76112) * 0.7)), Value((num(r4_76112) * 0.3))})}), TX(4658), Value((num(r4_76112) * 0.34))}; invoke(t179681, NM(117), SITE(113915), t179682, uint32_t(3)); }); });
}
}
if (equal(n3_76115, Value(3.0))) {
{
(void)({ const Value t179683 = p2_76116; ({ const Value t179684[] = {Value(0.0), Value(0.0), Value((num(r4_76112) * 0.6)), TX(4656), G.INK5_2494, Value(0.003)}; invoke(t179683, NM(171), SITE(113916), t179684, uint32_t(6)); }); });
for (Walk t179685(listed({Value((-1.0)), Value(1.0)})); t179685.next();) { Value d_76117 = t179685.now();
(void)({ const Value t179686 = p2_76116; ({ const Value t179687[] = {Value(((num(d_76117) * num(r4_76112)) * 1.12)), Value((num(r4_76112) * 0.3)), Value((num(r4_76112) * 0.7)), Value((num(r4_76112) * 0.45)), TX(4657), G.INK5_2494, Value(0.003)}; invoke(t179686, NM(472), SITE(113917), t179687, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 87620
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77737 = c.fn->held_()[0]; const Value i_77722 = c.fn->held_()[1]; const double deep4_77742 = num(c.fn->held_()[2]); const double h4_77731 = num(c.fn->held_()[3]);  const Value t183166 = listOf(c[0]); Value x_77754 = element(t183166, 0.0); Value y_77755 = element(t183166, 1.0); Value e_77756 = c[1]; 
return listed({add(x_77754, Value(({ double t183168 = (num(d_77737) * 4.0); (t183168 * (num(({ const Value t183167[] = {get(i_77722, NM(516), SITE(116011)), e_77756, add(d_77737, Value(11.0))}; call(G.hash_268, undefined, t183167, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77755) - ((deep4_77742 * (0.25 + (0.9 * num(({ const Value t183169[] = {get(i_77722, NM(516), SITE(116012)), e_77756, add(d_77737, Value(12.0))}; call(G.hash_268, undefined, t183169, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77755))) / h4_77731)))), Jmin(num(y_77755), (-20.0))))});
}
// twincastles 87745
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77823 = c[0]; Value i_77824 = c[1]; Value T6_77825 = c[2]; 
Value g_77826 = ({ const Value t183327 = K2_77823; ({ const Value t183328[] = {Value(0.5), get(T6_77825, NM(302), SITE(116104))}; invoke(t183327, NM(34), SITE(116105), t183328, uint32_t(2)); }); }); Value P15_77827 = f419(K2_77823, T6_77825, made(SHAPE(1560), {g_77826, Value((less(({ const Value t183329 = T6_77825; ({ const Value t183330[] = {Value(1.0)}; invoke(t183329, NM(61), SITE(116106), t183330, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77828 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77829 = ({ const Value t183331[] = {K2_77823, get(i_77824, NM(522), SITE(116107)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1295, undefined, t183331, uint32_t(4)); }); Value green5_77830 = ({ const Value t183332[] = {K2_77823, get(i_77824, NM(522), SITE(116108)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1295, undefined, t183332, uint32_t(3)); });
for (Walk t183333(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t183333.next();) { const Value t183334 = listOf(t183333.now()); Value a2_77831 = element(t183334, 0.0); Value w_77832 = element(t183334, 1.0); Value h4_77833 = element(t183334, 2.0);
{
double flat12_77834 = (num(w_77832) * 0.4); Value l_77836 = listed({listed({Value((num(a2_77831) - num(w_77832))), Value((-16.0))})});
{ double e_77842 = 0.0;
for (; (e_77842 <= 40.0); (e_77842 = (e_77842 + 1.0))) {
{
double x_77843 = ({ double t183337 = (num(a2_77831) - num(w_77832)); (t183337 + (({ double t183336 = (2.0 * num(w_77832)); (t183336 * e_77842); }) / 40.0)); });
(void)({ const Value t183338 = l_77836; ({ const Value t183339[] = {listed({Value(x_77843), Value(f12614(Value(x_77843), a2_77831, flat12_77834, w_77832, h4_77833, i_77824))})}; invoke(t183338, NM(2), SITE(116109), t183339, uint32_t(1)); }); });
}
} }
(void)({ const Value t183340 = l_77836; ({ const Value t183341[] = {listed({add(a2_77831, w_77832), Value((-16.0))})}; invoke(t183340, NM(2), SITE(116110), t183341, uint32_t(1)); }); });
(void)({ const Value t183342 = P15_77827; ({ const Value t183343[] = {l_77836, rock3_77829}; invoke(t183342, NM(487), SITE(116111), t183343, uint32_t(2)); }); });
(void)({ const Value t183344 = P15_77827; ({ const Value t183345[] = {({ Arr* t183346 = array(5); t183346->push(listed({add(a2_77831, Value((flat12_77834 * 0.4))), Value((num(h4_77833) - 8.0))})); spread(t183346, ({ const Value t183347 = l_77836; ({ const Value t183348[] = {Value(function(w12615, "", 1, {a2_77831, Value(flat12_77834)}, 2))}; invoke(t183347, NM(70), SITE(116112), t183348, uint32_t(1)); }); })); t183346->push(listed({add(a2_77831, w_77832), Value((-14.0))})); t183346->push(listed({add(a2_77831, Value((num(w_77832) * 0.3))), Value((-14.0))})); t183346->push(listed({add(a2_77831, Value((flat12_77834 * 0.7))), Value((num(h4_77833) * 0.4))})); Value{t183346}; }), Value(0.13)}; invoke(t183344, NM(215), SITE(116113), t183345, uint32_t(2)); }); });
Value g__77837 = listed({listed({Value((num(a2_77831) - num(w_77832))), Value((-16.0))})});
{ double e_77845 = 0.0;
for (; (e_77845 <= 24.0); (e_77845 = (e_77845 + 1.0))) {
{
double x_77846 = ({ double t183351 = (num(a2_77831) - num(w_77832)); (t183351 + (({ double t183350 = (2.0 * num(w_77832)); (t183350 * e_77845); }) / 24.0)); });
(void)({ const Value t183352 = g__77837; ({ const Value t183353[] = {listed({Value(x_77846), Value(({ double t183355 = f12614(Value(x_77846), a2_77831, flat12_77834, w_77832, h4_77833, i_77824); Jmin(t183355, ((num(h4_77833) * (0.2 + (0.26 * num(({ const Value t183354[] = {get(i_77824, NM(516), SITE(116114)), Value(e_77845), add(a2_77831, Value(7.0))}; call(G.hash_268, undefined, t183354, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t183352, NM(2), SITE(116115), t183353, uint32_t(1)); }); });
}
} }
(void)({ const Value t183356 = g__77837; ({ const Value t183357[] = {listed({add(a2_77831, w_77832), Value((-16.0))})}; invoke(t183356, NM(2), SITE(116116), t183357, uint32_t(1)); }); });
(void)({ const Value t183358 = P15_77827; ({ const Value t183359[] = {g__77837, green5_77830, Value(false)}; invoke(t183358, NM(487), SITE(116117), t183359, uint32_t(3)); }); });
Value v_77838 = Value(array());
{ double e_77847 = 0.0;
for (; (e_77847 < 12.0); (e_77847 = (e_77847 + 1.0))) {
{
Value x_77848 = add(a2_77831, Value(({ double t183362 = (num(w_77832) * 1.3); (t183362 * (num(({ const Value t183361[] = {get(i_77824, NM(516), SITE(116118)), Value(e_77847), add(a2_77831, Value(9.0))}; call(G.hash_268, undefined, t183361, uint32_t(3)); })) - 0.5)); }))); double b_77849 = ({ double t183364 = f12614(x_77848, a2_77831, flat12_77834, w_77832, h4_77833, i_77824); (t183364 * (0.6 + (0.3 * num(({ const Value t183363[] = {get(i_77824, NM(516), SITE(116119)), Value(e_77847), add(a2_77831, Value(11.0))}; call(G.hash_268, undefined, t183363, uint32_t(3)); }))))); });
if ((b_77849 > (num(h4_77833) * 0.4))) {
(void)({ const Value t183365 = v_77838; ({ const Value t183366[] = {listed({listed({x_77848, Value(b_77849)}), listed({add(x_77848, Value(1.5)), Value((b_77849 - 6.0))}), listed({Value((num(x_77848) - 1.0)), Value((b_77849 - 13.0))})})}; invoke(t183365, NM(2), SITE(116120), t183366, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183367 = P15_77827; ({ const Value t183368[] = {v_77838, ({ const Value t183369 = K2_77823; ({ const Value t183370[] = {G.BLACK3_1032, Value(0.22)}; invoke(t183369, NM(479), SITE(116121), t183370, uint32_t(2)); }); }), Value(0.8)}; invoke(t183367, NM(210), SITE(116122), t183368, uint32_t(3)); }); });
{ double e_77850 = 0.0;
for (; (e_77850 < 14.0); (e_77850 = (e_77850 + 1.0))) {
{
Value x_77851 = add(a2_77831, Value(({ double t183373 = (num(w_77832) * 1.8); (t183373 * (num(({ const Value t183372[] = {get(i_77824, NM(516), SITE(116123)), Value(e_77850), add(a2_77831, Value(13.0))}; call(G.hash_268, undefined, t183372, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t183374 = P15_77827; ({ const Value t183375[] = {x_77851, Value(({ double t183378 = (f12614(x_77851, a2_77831, flat12_77834, w_77832, h4_77833, i_77824) - 3.0); Jmin(t183378, (({ double t183377 = (num(h4_77833) * 0.3); (t183377 * num(({ const Value t183376[] = {get(i_77824, NM(516), SITE(116124)), Value(e_77850), add(a2_77831, Value(15.0))}; call(G.hash_268, undefined, t183376, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t183379[] = {get(i_77824, NM(516), SITE(116125)), Value(e_77850), add(a2_77831, Value(17.0))}; call(G.hash_268, undefined, t183379, uint32_t(3)); }))))), (truthy(Jmod(e_77850, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77850, 5.0))}; invoke(t183374, NM(500), SITE(116126), t183375, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t183380 = P15_77827; ({ const Value t183381[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77828}; invoke(t183380, NM(488), SITE(116127), t183381, uint32_t(5)); }); });
(void)({ const Value t183382 = P15_77827; ({ const Value t183383[] = {listed({({ const Value t183384 = global(NM(122), SITE(116128)); ({ const Value t183385[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12616, "", 2, {}, 2))}; invoke(t183384, NM(123), SITE(116129), t183385, uint32_t(2)); }); })}), s2_77828, Value(1.2)}; invoke(t183382, NM(210), SITE(116130), t183383, uint32_t(3)); }); });
(void)({ const Value t183386 = P15_77827; ({ const Value t183387[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77828, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t183386, NM(282), SITE(116131), t183387, uint32_t(8)); }); });
(void)({ const Value t183388 = P15_77827; ({ const Value t183389[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77828}; invoke(t183388, NM(488), SITE(116132), t183389, uint32_t(5)); }); });
(void)({ const Value t183390 = P15_77827; ({ const Value t183391[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77824, NM(516), SITE(116133))}; invoke(t183390, NM(495), SITE(116134), t183391, uint32_t(9)); }); });
(void)({ const Value t183392 = P15_77827; ({ const Value t183393[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t183394 = P15_77827; ({ const Value t183395[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t183394, NM(491), SITE(116135), t183395, uint32_t(1)); }); })}; invoke(t183392, NM(487), SITE(116136), t183393, uint32_t(2)); }); });
(void)({ const Value t183396 = P15_77827; ({ const Value t183397[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77828}; invoke(t183396, NM(487), SITE(116137), t183397, uint32_t(2)); }); });
(void)({ const Value t183398 = P15_77827; ({ const Value t183399[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77824, NM(516), SITE(116138)), Value(1.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t183398, NM(495), SITE(116139), t183399, uint32_t(10)); }); });
(void)({ const Value t183400 = P15_77827; ({ const Value t183401[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t183400, NM(493), SITE(116140), t183401, uint32_t(3)); }); });
(void)({ const Value t183402 = P15_77827; ({ const Value t183403[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t183402, NM(493), SITE(116141), t183403, uint32_t(3)); }); });
return undefined;
}
// paddle 87991
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77974 = c[0]; Value i_77975 = c[1]; Value T6_77976 = c[2]; 
for (Walk t183781(listed({Value(0.0), Value(1.0)})); t183781.next();) { Value e_77977 = t183781.now();
{
(void)({ const Value t183782 = get(K2_77974, NM(186), SITE(116411)); invoke(t183782, NM(35), SITE(116412), nullptr, uint32_t(0)); });
(void)({ const Value t183783 = G.sights3_1321; ({ const Value t183784[] = {K2_77974, i_77975, ({ Obj* t183785 = object(2); copyInto(t183785, T6_77976); t183785->put(NM(61), Value(function(w12632, "r", 1, {T6_77976, e_77977}, 2))); Value{t183785}; })}; invoke(t183783, NM(3286), SITE(116413), t183784, uint32_t(3)); }); });
(void)({ const Value t183786 = get(K2_77974, NM(186), SITE(116414)); invoke(t183786, NM(40), SITE(116415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// creosote 90201
Value w12893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186086[] = {Value(6.0), Value(function(w12894, "", 1, {}, 2))}; call(G.set4_2854, undefined, t186086, uint32_t(2)); });
}
// pinyon 90201
Value w12901(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186095[] = {Value(6.0), G.pinyon_2870}; call(G.set4_2854, undefined, t186095, uint32_t(2)); });
}
// function 91099
Value w12946(const Call& c) { (void)c;   const Value a2_79424 = c.fn->held_()[0]; const Value k_79425 = c.fn->held_()[1];  Value b_79426 = c[0]; 
return listed({listed({Value((num(a2_79424) - (3.3 * num(k_79425)))), Value((num(b_79426) * num(k_79425)))}), listed({add(a2_79424, Value((3.3 * num(k_79425)))), Value((num(b_79426) * num(k_79425)))})});
}
// vultures 91309
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79597 = c[0]; Value q2_79598 = c[1]; Value T6_79599 = c[2]; 
Value P15_79600 = ({ const Value t187731[] = {K2_79597, q2_79598, T6_79599}; call(G.straight2_2888, undefined, t187731, uint32_t(3)); });
(void)({ const Value t187732 = P15_79600; ({ const Value t187733[] = {({ const Value t187734 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t187735[] = {Value(function(w12980, "", 1, {}, 2))}; invoke(t187734, NM(16), SITE(118846), t187735, uint32_t(1)); }); }), ({ const Value t187736 = T6_79599; ({ const Value t187737[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t187736, NM(204), SITE(118847), t187737, uint32_t(1)); }); }), Value(1.3)}; invoke(t187732, NM(210), SITE(118848), t187733, uint32_t(3)); }); });
(void)({ const Value t187738 = P15_79600; ({ const Value t187739[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t187740 = T6_79599; ({ const Value t187741[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t187740, NM(204), SITE(118849), t187741, uint32_t(1)); }); })}; invoke(t187738, NM(487), SITE(118850), t187739, uint32_t(2)); }); });
bool near__79601 = ((std::fabs(({ Value t187742 = get(q2_79598, NM(103), SITE(118851)); (num(t187742) - num(get(K2_79597, NM(103), SITE(118852)))); })) < 45.0) && less(get(K2_79597, NM(296), SITE(118853)), Value(9.0), 1)); double n3_79602 = (3.0 + double(i32((num(({ const Value t187743 = T6_79599; ({ const Value t187744[] = {Value(1.0)}; invoke(t187743, NM(61), SITE(118854), t187744, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79604 = 0.0;
for (; (j_79604 < n3_79602); (j_79604 = (j_79604 + 1.0))) {
{
double a2_79605 = ({ double t187748 = ((-2.2) + (j_79604 * 1.5)); (t187748 + (0.6 * num(({ const Value t187746 = T6_79599; ({ const Value t187747[] = {Value((10.0 + j_79604))}; invoke(t187746, NM(61), SITE(118855), t187747, uint32_t(1)); }); })))); }); double fly3_79606 = (near__79601 ? 1.0 : 0.0);
if (truthy(fly3_79606)) {
{
double u_79607 = Jmod(({ double t187749 = (num(get(K2_79597, NM(507), SITE(118856))) * 0.5); (t187749 + (j_79604 * 0.3)); }), 1.0);
(void)({ const Value t187750 = get(K2_79597, NM(186), SITE(118857)); invoke(t187750, NM(119), SITE(118858), nullptr, uint32_t(0)); });
(void)({ const Value t187751 = K2_79597; ({ const Value t187752[] = {get(K2_79597, NM(186), SITE(118859)), ({ const Value t187753 = P15_79600; ({ const Value t187754[] = {Value((a2_79605 * 1.6))}; invoke(t187753, NM(481), SITE(118860), t187754, uint32_t(1)); }); }), ({ const Value t187755 = P15_79600; ({ const Value t187756[] = {Value(((2.2 + j_79604) + (2.0 * u_79607)))}; invoke(t187755, NM(485), SITE(118861), t187756, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79599, NM(302), SITE(118862))))), Value(({ double t187757 = (num(get(K2_79597, NM(507), SITE(118863))) * 15.0); (t187757 + j_79604); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t187751, NM(1612), SITE(118864), t187752, uint32_t(8)); }); });
(void)({ Value t187761 = get(K2_79597, NM(186), SITE(118866)); ({ const Value t187760 = ({ const Value t187758 = K2_79597; ({ const Value t187759[] = {G.BLACK9_2844, Value(0.9)}; invoke(t187758, NM(479), SITE(118865), t187759, uint32_t(2)); }); }); set(t187761, NM(289), t187760, SITE(118867)); t187760; }); });
(void)({ Value t187763 = get(K2_79597, NM(186), SITE(118869)); ({ const double t187762 = Jmax(1.6, (0.16 * num(get(T6_79599, NM(302), SITE(118868))))); set(t187763, NM(290), Value(t187762), SITE(118870)); t187762; }); });
(void)({ const Value t187764 = get(K2_79597, NM(186), SITE(118871)); invoke(t187764, NM(291), SITE(118872), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t187765 = K2_79597; ({ const Value t187766[] = {TX(1342), add(get(q2_79598, NM(103), SITE(118873)), Value(a2_79605)), Value((num(get(q2_79598, NM(522), SITE(118874))) - 0.5)), made(SHAPE(1934), {Value((truthy(double(i32(j_79604) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t187767 = (num(get(K2_79597, NM(507), SITE(118875))) * 1.2); (t187767 + (j_79604 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t187768 = K2_79597; ({ const Value t187769[] = {({ const Value t187770 = get(K2_79597, NM(207), SITE(118876)); ({ const Value t187771[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t187770, NM(193), SITE(118877), t187771, uint32_t(1)); }); })}; invoke(t187768, NM(479), SITE(118878), t187769, uint32_t(1)); }); })})}; invoke(t187765, NM(1161), SITE(118879), t187766, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// utah 91902
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79986 = c[0]; 
Value l_79987 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79988 = 0.0;
for (; (e_79988 <= 16.0); (e_79988 = (e_79988 + 1.0))) {
{
double a2_79989 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79988 / 16.0)))); double r4_79990 = (0.8 + (0.3 * num(({ const Value t188629[] = {s2_79986, Value(e_79988)}; call(G.hash_268, undefined, t188629, uint32_t(2)); }))));
(void)({ const Value t188630 = l_79987; ({ const Value t188631[] = {listed({Value(((std::cos(a2_79989) * 0.42) * r4_79990)), Value((0.52 + ((std::sin(a2_79989) * 0.48) * r4_79990)))})}; invoke(t188630, NM(2), SITE(119391), t188631, uint32_t(1)); }); });
}
} }
(void)({ const Value t188632 = l_79987; ({ const Value t188633[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t188632, NM(2), SITE(119392), t188633, uint32_t(2)); }); });
return l_79987;
}
// shorecamp 94491
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80779 = c[0]; Value i_80780 = c[1]; Value T6_80781 = c[2]; 
Value P15_80782 = ({ const Value t190398[] = {K2_80779, T6_80781}; call(G.kit3_3002, undefined, t190398, uint32_t(2)); });
{ double e_80783 = 0.0;
for (; (e_80783 < 3.0); (e_80783 = (e_80783 + 1.0))) {
{
Value a2_80784 = ({ Value t190400 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t190400, e_80783); }); Value q2_80785 = ({ Value t190402 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t190402, Jmod(num(({ double t190401 = e_80783; add(Value(t190401), get(i_80780, NM(516), SITE(120440))); })), 3.0)); });
(void)({ const Value t190403 = P15_80782; ({ const Value t190404[] = {listed({listed({Value((num(a2_80784) - 2.2)), Value(0.0)}), listed({Value((num(a2_80784) - 0.6)), Value(1.7)}), listed({add(a2_80784, Value(0.8)), Value(1.8)}), listed({add(a2_80784, Value(2.4)), Value(0.0)})}), q2_80785}; invoke(t190403, NM(487), SITE(120441), t190404, uint32_t(2)); }); });
(void)({ const Value t190405 = P15_80782; ({ const Value t190406[] = {listed({listed({Value((num(a2_80784) - 0.5)), Value(0.0)}), listed({a2_80784, Value(1.4)}), listed({add(a2_80784, Value(0.7)), Value(0.0)})}), ({ const Value t190407 = q2_80785; ({ const Value t190408[] = {Value(function(w13230, "", 1, {}, 2))}; invoke(t190407, NM(16), SITE(120442), t190408, uint32_t(1)); }); }), Value(false)}; invoke(t190405, NM(487), SITE(120443), t190406, uint32_t(3)); }); });
(void)({ const Value t190409 = P15_80782; ({ const Value t190410[] = {a2_80784, Value(0.8), Value(2.0), G.WARM3_1031, Value(0.4)}; invoke(t190409, NM(498), SITE(120444), t190410, uint32_t(5)); }); });
}
} }
(void)({ const Value t190411 = P15_80782; ({ const Value t190412[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80782, NM(190), SITE(120445)), Value(1.0)}; invoke(t190411, NM(210), SITE(120446), t190412, uint32_t(3)); }); });
(void)({ const Value t190413 = P15_80782; ({ const Value t190414[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190413, NM(487), SITE(120447), t190414, uint32_t(2)); }); });
(void)({ const Value t190415[] = {K2_80779, i_80780, Value((num(get(i_80780, NM(522), SITE(120448))) - 1.0)), listed({listed({Value((-22.0)), TX(766), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1738), ({ Value t190416 = G.PAINT_3012; element(t190416, Jmod(num(get(i_80780, NM(516), SITE(120449))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190415, uint32_t(4)); });
(void)({ const Value t190417[] = {K2_80779, i_80780, Value((num(get(i_80780, NM(522), SITE(120450))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(7.2), made(SHAPE(124), {TX(1324), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1956), {TX(1417), Value(1.0), Value(0.7)})})})}; call(G.people3_3008, undefined, t190417, uint32_t(4)); });
return undefined;
}
// function 95104
Value w13286(const Call& c) { (void)c;     Value a2_81162 = c[0]; 
return listed({listed({a2_81162, Value(0.0)}), listed({a2_81162, Value(8.4)})});
}
// h4 95612
Value f13354(double j_81521, Value q2_81506, Box* e_81512) { Globals& G = *now_; 
return ({ const Value t192343[] = {get(q2_81506, NM(532), SITE(121657)), e_81512->v, Value((j_81521 + 80.0))}; call(G.hash_268, undefined, t192343, uint32_t(3)); });
}
// basesign 96065
Value w13403(const Call& c) { (void)c;     Value K2_81777 = c[0]; Value q2_81778 = c[1]; Value T6_81779 = c[2]; 
Value P15_81780 = f419(K2_81777, T6_81779, undefined); double w_81781 = Jmod(std::fabs(num(get(q2_81778, NM(532), SITE(122047)))), 3.0);
if ((w_81781 == 2.0)) {
{
(void)({ const Value t192988 = P15_81780; ({ const Value t192989[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81780, NM(190), SITE(122048)), Value(1.4)}; invoke(t192988, NM(210), SITE(122049), t192989, uint32_t(3)); }); });
(void)({ const Value t192990 = P15_81780; ({ const Value t192991[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192990, NM(488), SITE(122050), t192991, uint32_t(5)); }); });
(void)({ const Value t192992 = P15_81780; ({ const Value t192993[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192992, NM(39), SITE(122051), t192993, uint32_t(4)); }); });
(void)({ const Value t192994 = P15_81780; ({ const Value t192995[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192994, NM(39), SITE(122052), t192995, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192996 = P15_81780; ({ const Value t192997[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81780, NM(190), SITE(122053)), Value(1.3)}; invoke(t192996, NM(210), SITE(122054), t192997, uint32_t(3)); }); });
(void)({ const Value t192998 = P15_81780; ({ const Value t192999[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192998, NM(488), SITE(122055), t192999, uint32_t(5)); }); });
(void)({ const Value t193000 = P15_81780; ({ const Value t193001[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81781) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t193000, NM(488), SITE(122056), t193001, uint32_t(5)); }); });
(void)({ const Value t193002 = P15_81780; ({ const Value t193003[] = {(truthy(w_81781) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t193002, NM(39), SITE(122057), t193003, uint32_t(4)); }); });
(void)({ const Value t193004 = P15_81780; ({ const Value t193005[] = {(truthy(w_81781) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193004, NM(39), SITE(122058), t193005, uint32_t(5)); }); });
(void)({ const Value t193006 = P15_81780; ({ const Value t193007[] = {(truthy(w_81781) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t193006, NM(39), SITE(122059), t193007, uint32_t(5)); }); });
return undefined;
}
// r 96416
Value w13445(const Call& c) { (void)c;   const Value d_82016 = c.fn->held_()[0];   
return Value((less(d_82016, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 96999
Value w13499(const Call& c) { (void)c;     Value __82388 = c[0]; Value j_82389 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82389) * 0.52))}), listed({Value(5.0), Value((num(j_82389) * 0.52))})});
}
// function 98465
Value w13655(const Call& c) { (void)c;   const Value T6_83053 = c.fn->held_()[0];  Value o_83055 = c[0]; 
return ({ const Value t195629 = T6_83053; ({ const Value t195630[] = {o_83055}; invoke(t195629, NM(204), SITE(123529), t195630, uint32_t(1)); }); });
}
// function 99076
Value w13739(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83492 = c.fn->held_()[0]; const Value i_83493 = c.fn->held_()[1]; const Value T6_83494 = c.fn->held_()[2]; const double n3_83495 = num(c.fn->held_()[3]);   
Value F6_83511 = ({ const Value t196924[] = {K2_83492, i_83493, T6_83494, Value((f13737(1.0, n3_83495, T6_83494) + 3.6))}; call(G.at9_3141, undefined, t196924, uint32_t(4)); });
(void)f3000(K2_83492, F6_83511, 0.0, 0.9);
(void)({ const Value t196925 = K2_83492; ({ const Value t196926[] = {add(({ Value t196927 = get(i_83493, NM(103), SITE(124351)); add(t196927, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(5.0)), Value((num(get(i_83493, NM(522), SITE(124352))) - 1.0)), ({ Obj* t196928 = object(4); copyInto(t196928, ({ const Value t196929 = K2_83492; ({ const Value t196930[] = {Value(Jmod(num(get(i_83493, NM(516), SITE(124353))), 83.0))}; invoke(t196929, NM(578), SITE(124354), t196930, uint32_t(1)); }); })); t196928->put(NM(361), TX(1324)); t196928->put(NM(818), TX(2173)); t196928->put(NM(370), Value((-1.0))); Value{t196928}; })}; invoke(t196925, NM(579), SITE(124355), t196926, uint32_t(3)); }); });
(void)({ const Value t196931 = K2_83492; ({ const Value t196932[] = {add(({ Value t196933 = get(i_83493, NM(103), SITE(124356)); add(t196933, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(2.2)), Value((num(get(i_83493, NM(522), SITE(124357))) - 1.0)), ({ Obj* t196934 = object(3); copyInto(t196934, ({ const Value t196935 = K2_83492; ({ const Value t196936[] = {Value(Jmod(num(get(i_83493, NM(516), SITE(124358))), 79.0))}; invoke(t196935, NM(578), SITE(124359), t196936, uint32_t(1)); }); })); t196934->put(NM(361), TX(1324)); t196934->put(NM(818), TX(2173)); Value{t196934}; })}; invoke(t196931, NM(579), SITE(124360), t196932, uint32_t(3)); }); });
(void)({ const Value t196937[] = {K2_83492, F6_83511, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3117, undefined, t196937, uint32_t(6)); });
return undefined;
}
// oranges 100669
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84220 = c[0]; 
const Value t199231 = S44_84220; needObject(t199231); Value P15_84221 = get(t199231, NM(892), SITE(125873)); Value mat5_84222 = get(t199231, NM(484), SITE(125874));
(void)({ const Value t199232 = P15_84221; ({ const Value t199233[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t199234[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_84222, undefined, t199234, uint32_t(1)); })}; invoke(t199232, NM(488), SITE(125875), t199233, uint32_t(5)); }); });
for (Walk t199235(listed({Value((-1.1)), Value(0.9)})); t199235.next();) { Value a2_84223 = t199235.now();
{
(void)({ const Value t199236 = P15_84221; ({ const Value t199237[] = {a2_84223, Value(0.36), Value(0.36), get(S44_84220, NM(190), SITE(125876)), Value(false)}; invoke(t199236, NM(349), SITE(125877), t199237, uint32_t(5)); }); });
(void)({ const Value t199238 = P15_84221; ({ const Value t199239[] = {a2_84223, Value(0.36), Value(0.28), ({ const Value t199240[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_84222, undefined, t199240, uint32_t(1)); }), Value(false)}; invoke(t199238, NM(349), SITE(125878), t199239, uint32_t(5)); }); });
}
}
(void)({ const Value t199241 = P15_84221; ({ const Value t199242[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_84220, NM(53), SITE(125879)), get(S44_84220, NM(407), SITE(125880))}; invoke(t199241, NM(210), SITE(125881), t199242, uint32_t(3)); }); });
(void)({ const Value t199243 = S44_84220; ({ const Value t199244[] = {Value(function(w13897, "", 0, {S44_84220}, 2))}; invoke(t199243, NM(233), SITE(125882), t199244, uint32_t(1)); }); });
(void)({ const Value t199245[] = {S44_84220, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199245, uint32_t(2)); });
(void)({ const Value t199246[] = {S44_84220, Value(0.0), ({ const Value t199247 = S44_84220; ({ const Value t199248[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199247, NM(1137), SITE(125883), t199248, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t199246, uint32_t(4)); });
(void)({ const Value t199249 = S44_84220; ({ const Value t199250[] = {Value(0.0), Value(2.0)}; invoke(t199249, NM(1672), SITE(125884), t199250, uint32_t(2)); }); });
return undefined;
}
// set7 101008
Value w13939(const Call& c) { (void)c;     Value n3_84384 = c[0]; Value f3_84385 = c[1]; 
return ({ const Value t199662 = global(NM(122), SITE(126143)); ({ const Value t199663[] = {made(SHAPE(6), {n3_84384}), Value(function(w13940, "", 2, {f3_84385}, 2))}; invoke(t199662, NM(123), SITE(126144), t199663, uint32_t(2)); }); });
}
// inside7 101109
Value w13952(const Call& c) { (void)c;     Value l_84486 = c[0]; Value x_84487 = c[1]; Value y_84488 = c[2]; 
bool q2_84489 = false;
{ double i_84490 = 0.0; double j_84491 = (num(lengthOf(l_84486, SITE(126176))) - 1.0);
for (; ({ double t199790 = i_84490; less(Value(t199790), lengthOf(l_84486, SITE(126177)), 0); }); (void)(j_84491 = ({ const double t199788 = i_84490; i_84490 = (t199788 + 1.0); t199788; }))) {
if ((({ bool t199791 = less(element(element(l_84486, i_84490), 1.0), y_84488, 1); !(t199791 == less(element(element(l_84486, j_84491), 1.0), y_84488, 1)); }) && less(x_84487, ({ double t199796 = ({ double t199795 = ({ double t199793 = ({ Value t199792 = element(element(l_84486, j_84491), 0.0); (num(t199792) - num(element(element(l_84486, i_84490), 0.0))); }); (t199793 * (num(y_84488) - num(element(element(l_84486, i_84490), 1.0)))); }); (t199795 / ({ Value t199794 = element(element(l_84486, j_84491), 1.0); (num(t199794) - num(element(element(l_84486, i_84490), 1.0))); })); }); add(Value(t199796), element(element(l_84486, i_84490), 0.0)); }), 0))) {
(void)(q2_84489 = !q2_84489);
}
} }
return Value(q2_84489);
}
// taro 101187
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84559 = c[0]; 
Value m3_84560 = Value(array()); double n3_84561 = 5.0;
{ double i_84562 = 0.0;
for (; (i_84562 < n3_84561); (i_84562 = (i_84562 + 1.0))) {
{
double u_84563 = (((i_84562 / (n3_84561 - 1.0)) * 2.0) - 1.0); double y_84564 = (0.5 + ((0.42 * num(({ const Value t199904[] = {s2_84559, Value(i_84562)}; call(G.hash_268, undefined, t199904, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84563))))); double x_84565 = (u_84563 * 0.52); double d_84566 = ((u_84563 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199905 = m3_84560; ({ const Value t199906[] = {({ const Value t199907[] = {Value(0.0), Value(0.0), Value((x_84565 * 0.9)), Value(y_84564), Value(0.014), Value(0.01)}; call(G.stick3_3208, undefined, t199907, uint32_t(6)); })}; invoke(t199905, NM(2), SITE(126204), t199906, uint32_t(1)); }); });
(void)({ const Value t199908 = m3_84560; ({ const Value t199909[] = {listed({listed({Value((x_84565 - (0.02 * d_84566))), Value((y_84564 + 0.1))}), listed({Value((x_84565 + (0.13 * d_84566))), Value((y_84564 + 0.11))}), listed({Value((x_84565 + (0.27 * d_84566))), Value((y_84564 - 0.04))}), listed({Value((x_84565 + (0.33 * d_84566))), Value((y_84564 - 0.24))}), listed({Value((x_84565 + (0.16 * d_84566))), Value((y_84564 - 0.14))}), listed({Value((x_84565 - (0.02 * d_84566))), Value((y_84564 - 0.1))}), listed({Value((x_84565 + (0.01 * d_84566))), Value(y_84564)})})}; invoke(t199908, NM(2), SITE(126205), t199909, uint32_t(1)); }); });
}
} }
return ({ const Value t199910[] = {m3_84560}; call(G.many3_3207, undefined, t199910, uint32_t(1)); });
}
// kilns 102197
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84877 = c[0]; Value i_84878 = c[1]; Value T6_84879 = c[2]; 
const Value t200607 = T6_84879; needObject(t200607); Value r4_84880 = get(t200607, NM(61), SITE(126618)); Value P15_84881 = ({ const Value t200608[] = {K2_84877, get(T6_84879, NM(481), SITE(126619)), add(get(T6_84879, NM(8), SITE(126620)), Value(1.0)), get(T6_84879, NM(302), SITE(126621)), get(T6_84879, NM(49), SITE(126622))}; call(G.pen5_3198, undefined, t200608, uint32_t(5)); }); const Value t200609 = K2_84877; needObject(t200609); Value c2_84882 = get(t200609, NM(186), SITE(126623)); Value time_84883 = get(t200609, NM(507), SITE(126624)); double n3_84884 = (3.0 + double(i32((num(({ const Value t200610[] = {Value(1.0)}; call(r4_84880, undefined, t200610, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200611 = 0.9; set(c2_84882, NM(290), Value(t200611), SITE(126625)); t200611; });
(void)({ const Value t200612 = P15_84881; ({ const Value t200613[] = {Value((((-n3_84884) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t200614 = T6_84879; ({ const Value t200615[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t200614, NM(484), SITE(126626), t200615, uint32_t(1)); }); })}; invoke(t200612, NM(488), SITE(126627), t200613, uint32_t(5)); }); });
(void)({ const Value t200616 = P15_84881; ({ const Value t200617[] = {listed({listed({Value((((-n3_84884) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84884) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84884) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t200618 = T6_84879; ({ const Value t200619[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t200618, NM(484), SITE(126628), t200619, uint32_t(1)); }); })}; invoke(t200616, NM(487), SITE(126629), t200617, uint32_t(2)); }); });
{ double j_84885 = 0.0;
for (; (j_84885 < n3_84884); (j_84885 = (j_84885 + 1.0))) {
{
double a2_84886 = (((j_84885 - (n3_84884 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t200621 = P15_84881; ({ const Value t200622[] = {listed({listed({Value((a2_84886 - 4.0)), Value(0.0)}), listed({Value((a2_84886 - 4.6)), Value(6.0), Value((a2_84886 - 1.0)), Value(10.6)}), listed({Value((a2_84886 - 0.9)), Value(12.0)}), listed({Value((a2_84886 + 0.9)), Value(12.0)}), listed({Value((a2_84886 + 1.0)), Value(10.6)}), listed({Value((a2_84886 + 4.6)), Value(6.0), Value((a2_84886 + 4.0)), Value(0.0)})}), ({ const Value t200623 = T6_84879; ({ const Value t200624[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t200623, NM(484), SITE(126630), t200624, uint32_t(1)); }); })}; invoke(t200621, NM(722), SITE(126631), t200622, uint32_t(2)); }); });
(void)({ const Value t200625 = P15_84881; ({ const Value t200626[] = {listed({listed({Value((a2_84886 - 1.0)), Value(0.0)}), listed({Value((a2_84886 - 1.0)), Value(2.2), Value(a2_84886), Value(2.3)}), listed({Value((a2_84886 + 1.0)), Value(2.2), Value((a2_84886 + 1.0)), Value(0.0)})}), ({ const Value t200627 = K2_84877; ({ const Value t200628[] = {({ const Value t200629 = K2_84877; ({ const Value t200630[] = {({ const Value t200631 = get(K2_84877, NM(207), SITE(126632)); ({ const Value t200632[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t200631, NM(193), SITE(126633), t200632, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84885, 2.0)) ? (0.9 * num(get(get(K2_84877, NM(207), SITE(126634)), NM(65), SITE(126635)))) : 0.0))}; invoke(t200629, NM(480), SITE(126636), t200630, uint32_t(3)); }); })}; invoke(t200627, NM(479), SITE(126637), t200628, uint32_t(1)); }); })}; invoke(t200625, NM(722), SITE(126638), t200626, uint32_t(2)); }); });
if (less(get(T6_84879, NM(302), SITE(126639)), Value(1.6), 1)) {
(void)({ const Value t200633 = P15_84881; ({ const Value t200634[] = {({ const Value t200635 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t200636[] = {Value(function(w14026, "", 1, {Value(a2_84886)}, 2))}; invoke(t200635, NM(16), SITE(126640), t200636, uint32_t(1)); }); }), ({ const Value t200637 = K2_84877; ({ const Value t200638[] = {G.BLACK12_3190, Value(0.22)}; invoke(t200637, NM(479), SITE(126641), t200638, uint32_t(2)); }); }), Value(0.7)}; invoke(t200633, NM(210), SITE(126642), t200634, uint32_t(3)); }); });
}
if ((Jmod(j_84885, 2.0) == 0.0)) {
{ double e_84888 = 0.0;
for (; (e_84888 < 6.0); (e_84888 = (e_84888 + 1.0))) {
{
Value u_84889 = ({ double t200640 = e_84888; f379(time_84883, 0.06, t200640, Value(6.0), Value((j_84885 * 0.2))); });
(void)({ Value t200648 = ({ const Value t200641 = P15_84881; ({ const Value t200642[] = {Value((a2_84886 + (num(u_84889) * 14.0)))}; invoke(t200641, NM(481), SITE(126643), t200642, uint32_t(1)); }); }); Value t200649 = ({ const Value t200643 = P15_84881; ({ const Value t200644[] = {Value((12.5 + (num(u_84889) * 13.0)))}; invoke(t200643, NM(485), SITE(126644), t200644, uint32_t(1)); }); }); double t200650 = ({ double t200645 = (0.7 + (num(u_84889) * 3.0)); (t200645 * num(get(T6_84879, NM(302), SITE(126645)))); }); Value t200651 = ({ const Value t200646 = K2_84877; ({ const Value t200647[] = {get(get(K2_84877, NM(207), SITE(126646)), NM(506), SITE(126647)), get(get(K2_84877, NM(207), SITE(126648)), NM(49), SITE(126649)), Value(0.25)}; invoke(t200646, NM(480), SITE(126650), t200647, uint32_t(3)); }); }); double t200652 = (0.4 * (1.0 - num(u_84889))); f417(c2_84882, t200648, t200649, t200650, t200651, Value(t200652), Value(e_84888)); });
}
} }
}
if (truthy(({ const bool t200653 = less(get(get(K2_84877, NM(207), SITE(126651)), NM(65), SITE(126652)), Value(0.01), 1); !t200653 ? Value(t200653) : Value(Jmod(j_84885, 2.0)); }))) {
(void)({ const Value t200654[] = {K2_84877, ({ const Value t200655 = P15_84881; ({ const Value t200656[] = {Value(a2_84886)}; invoke(t200655, NM(481), SITE(126653), t200656, uint32_t(1)); }); }), ({ const Value t200657 = P15_84881; ({ const Value t200658[] = {Value(1.0)}; invoke(t200657, NM(485), SITE(126654), t200658, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84879, NM(302), SITE(126655))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84877, NM(207), SITE(126656)), NM(65), SITE(126657)))))}; call(G.glow3_3199, undefined, t200654, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 102664
Value w14056(const Call& c) { (void)c;     Value a2_85215 = c[0]; 
return listed({a2_85215, Value(7.0)});
}
// function 103471
Value w14106(const Call& c) { (void)c;     Value y_85683 = c[0]; 
return listed({listed({Value((-6.0)), y_85683}), listed({Value((-2.1)), y_85683})});
}
// room 103523
Value w14110(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1096)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// fronts8 104297
Value w14140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85836 = c[0]; 
Value t_85837 = ({ const Value t203399 = get(K2_85836, NM(450), SITE(128494)); ({ const Value t203400[] = {Value(function(w14141, "", 1, {K2_85836}, 2))}; invoke(t203399, NM(208), SITE(128495), t203400, uint32_t(1)); }); }); Value look7_85838 = ({ const Value t203403 = t_85837; !truthy(t203403) ? t203403 : get(({ const Value t203401[] = {K2_85836, Value((num(({ Value t203402 = get(t_85837, NM(103), SITE(128496)); add(t203402, get(t_85837, NM(101), SITE(128497))); })) / 2.0))}; call(G.region_3281, undefined, t203401, uint32_t(2)); }), NM(256), SITE(128498)); });
if (equal(look7_85838, TX(53))) {
(void)f3206(K2_85836);
} else {
if (equal(look7_85838, TX(572))) {
(void)f3224(K2_85836);
} else {
(void)({ const Value t203404 = G.view5_3268; ({ const Value t203405[] = {K2_85836}; invoke(t203404, NM(1491), SITE(128499), t203405, uint32_t(1)); }); });
}
}
return undefined;
}
// horsemen 105049
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86393 = c[0]; Value q2_86394 = c[1]; Value T6_86395 = c[2]; 
double n3_86396 = (1.0 + double(i32((num(({ const Value t205188 = T6_86395; ({ const Value t205189[] = {Value(1.0)}; invoke(t205188, NM(61), SITE(129544), t205189, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86397 = (less(({ const Value t205190 = T6_86395; ({ const Value t205191[] = {Value(2.0)}; invoke(t205190, NM(61), SITE(129545), t205191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86398 = less(({ const Value t205192 = T6_86395; ({ const Value t205193[] = {Value(3.0)}; invoke(t205192, NM(61), SITE(129546), t205193, uint32_t(1)); }); }), Value(0.45), 0); double u_86399 = (run9_86398 ? (Jmod((Jmod(({ double t205196 = (num(get(K2_86393, NM(507), SITE(129547))) * 2.0); (t205196 + (num(({ const Value t205194 = T6_86395; ({ const Value t205195[] = {Value(4.0)}; invoke(t205194, NM(61), SITE(129548), t205195, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86400 = 0.0;
for (; (j_86400 < n3_86396); (j_86400 = (j_86400 + 1.0))) {
{
Value X_86401 = ({ Value t205198 = get(q2_86394, NM(103), SITE(129549)); add(t205198, Value((dir_86397 * (u_86399 - (j_86400 * 3.4))))); }); const Value t205200 = listOf(({ const Value t205199[] = {K2_86393, X_86401, get(q2_86394, NM(522), SITE(129550))}; call(G.foot4_3249, undefined, t205199, uint32_t(3)); })); Value x_86402 = element(t205200, 0.0); Value y_86403 = element(t205200, 1.0); Value m3_86404 = element(t205200, 2.0); Value P15_86405 = ({ const Value t205201[] = {K2_86393, x_86402, y_86403, m3_86404, get(T6_86395, NM(190), SITE(129551)), Value(dir_86397)}; call(G.pen5_3198, undefined, t205201, uint32_t(6)); }); Value f3_86406 = get(T6_86395, NM(204), SITE(129552)); Value a2_86407 = get(get(K2_86393, NM(186), SITE(129553)), NM(30), SITE(129554));
if (run9_86398) {
(void)({ Value t205204 = get(K2_86393, NM(186), SITE(129555)); ({ const double t205203 = (num(a2_86407) * num(({ const Value t205202[] = {Value(std::fabs(u_86399)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205202, uint32_t(3)); }))); set(t205204, NM(30), Value(t205203), SITE(129556)); t205203; }); });
}
(void)({ const Value t205205 = K2_86393; ({ const Value t205206[] = {TX(1435), X_86401, get(q2_86394, NM(522), SITE(129557)), made(SHAPE(2096), {Value(dir_86397), (run9_86398 ? Value(((u_86399 * 1.5) + j_86400)) : ({ 0.0; undefined; })), Value((run9_86398 ? 0.0 : (truthy(j_86400) ? 0.8 : 0.1))), ({ Value t205208 = listed({TX(13180), TX(11771), TX(13181), TX(13182)}); element(t205208, Jmod(double(i32(num(({ Value t205207 = get(q2_86394, NM(532), SITE(129558)); add(t205207, Value(j_86400)); }))) & i32(255.0)), 4.0)); }), ({ Value t205209 = get(K2_86393, NM(507), SITE(129559)); add(t205209, Value(j_86400)); }), Value(0.84)})}; invoke(t205205, NM(1161), SITE(129560), t205206, uint32_t(4)); }); });
double b_86408 = (run9_86398 ? (0.03 * std::sin((u_86399 * 3.0))) : 0.0);
(void)({ const Value t205210 = P15_86405; ({ const Value t205211[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86408))}), listed({Value(0.0), Value((1.18 + b_86408)), Value(0.34), Value((1.3 + b_86408))}), listed({Value(0.3), Value((0.82 + b_86408))}), listed({Value((-0.3)), Value((0.82 + b_86408))})}), ({ const Value t205212[] = {({ Value t205213 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t205213, Jmod(j_86400, 3.0)); })}; call(f3_86406, undefined, t205212, uint32_t(1)); })}; invoke(t205210, NM(722), SITE(129561), t205211, uint32_t(2)); }); });
if ((run9_86398 || !truthy(j_86400))) {
{
(void)({ const Value t205214 = P15_86405; ({ const Value t205215[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86408))}), listed({Value(0.26), Value((1.08 + b_86408))}), listed({Value(0.16), Value((0.7 + b_86408))})})}), ({ const Value t205216[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86406, undefined, t205216, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86404))))}; invoke(t205214, NM(210), SITE(129562), t205215, uint32_t(3)); }); });
(void)({ const Value t205217 = P15_86405; ({ const Value t205218[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86408))}), listed({Value((-0.2)), Value((1.92 + b_86408))}), listed({Value(0.12), Value((1.94 + b_86408))}), listed({Value(0.18), Value((1.3 + b_86408))})}), ({ const Value t205219[] = {({ Value t205221 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t205221, Jmod(double(i32(num(({ Value t205220 = get(q2_86394, NM(532), SITE(129563)); add(t205220, Value(j_86400)); }))) & i32(255.0)), 3.0)); })}; call(f3_86406, undefined, t205219, uint32_t(1)); })}; invoke(t205217, NM(487), SITE(129564), t205218, uint32_t(2)); }); });
(void)({ const Value t205222 = P15_86405; ({ const Value t205223[] = {Value(0.0), Value((2.1 + b_86408)), Value(0.13), ({ const Value t205224[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86406, undefined, t205224, uint32_t(1)); })}; invoke(t205222, NM(349), SITE(129565), t205223, uint32_t(4)); }); });
(void)({ const Value t205225 = P15_86405; ({ const Value t205226[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86408))}), listed({Value((-0.13)), Value((2.28 + b_86408))}), listed({Value(0.13), Value((2.28 + b_86408))}), listed({Value(0.15), Value((2.1 + b_86408))})}), ({ const Value t205227[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86406, undefined, t205227, uint32_t(1)); })}; invoke(t205225, NM(487), SITE(129566), t205226, uint32_t(2)); }); });
(void)({ const Value t205228 = P15_86405; ({ const Value t205229[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86408))}), listed({Value(0.5), Value((1.5 + b_86408))})})}), ({ const Value t205230[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86406, undefined, t205230, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86404))))}; invoke(t205228, NM(210), SITE(129567), t205229, uint32_t(3)); }); });
}
}
(void)({ const Value t205231 = a2_86407; set(get(K2_86393, NM(186), SITE(129568)), NM(30), t205231, SITE(129569)); t205231; });
}
} }
return undefined;
}
// ridge4 105432
Value w14244(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86653 = c[0]; Value k_86654 = c[1]; Value x_86655 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205887[] = {sd_86653, k_86654, x_86655}; call(G.noise_269, undefined, t205887, uint32_t(3)); })))));
}
// hotsprings 106092
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86882 = c[0]; Value i_86883 = c[1]; Value T6_86884 = c[2]; 
Value P15_86885 = ({ const Value t206412[] = {K2_86882, T6_86884, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t206412, uint32_t(4)); }); const Value t206413 = K2_86882; needObject(t206413); Value c2_86886 = get(t206413, NM(186), SITE(130278)); Value L5_86887 = get(t206413, NM(207), SITE(130279)); Value time_86888 = get(t206413, NM(507), SITE(130280)); const Value t206414 = T6_86884; needObject(t206414); Value r4_86889 = get(t206414, NM(61), SITE(130281));
(void)({ const Value t206415 = P15_86885; ({ const Value t206416[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t206417 = T6_86884; ({ const Value t206418[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t206417, NM(484), SITE(130282), t206418, uint32_t(1)); }); })}; invoke(t206415, NM(487), SITE(130283), t206416, uint32_t(2)); }); });
{ double e_86890 = 0.0;
for (; (e_86890 < 5.0); (e_86890 = (e_86890 + 1.0))) {
(void)({ const Value t206420 = P15_86885; ({ const Value t206421[] = {listed({listed({Value(((-26.0) + (e_86890 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86890 * 12.0))), Value(1.0), Value(((-18.0) + (e_86890 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86890 * 12.0))), Value(0.3), Value(((-26.0) + (e_86890 * 12.0))), Value(0.5)})}), ({ const Value t206422 = K2_86882; ({ const Value t206423[] = {({ const Value t206424 = K2_86882; ({ const Value t206425[] = {get(L5_86887, NM(506), SITE(130284)), ({ const Value t206426 = L5_86887; ({ const Value t206427[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t206426, NM(193), SITE(130285), t206427, uint32_t(1)); }); }), Value(0.6)}; invoke(t206424, NM(480), SITE(130286), t206425, uint32_t(3)); }); })}; invoke(t206422, NM(479), SITE(130287), t206423, uint32_t(1)); }); })}; invoke(t206420, NM(722), SITE(130288), t206421, uint32_t(2)); }); });
} }
{ double j_86891 = 0.0;
for (; (j_86891 < 3.0); (j_86891 = (j_86891 + 1.0))) {
{
double x_86892 = ({ double t206430 = ((-20.0) + (j_86891 * 19.0)); (t206430 + (5.0 * num(({ const Value t206429[] = {Value(j_86891)}; call(r4_86889, undefined, t206429, uint32_t(1)); })))); }); double p_86893 = (0.55 + (0.45 * std::sin(({ double t206431 = (num(time_86888) * (0.5 + (0.1 * j_86891))); (t206431 + (j_86891 * 2.0)); })))); double h4_86894 = ((2.4 + (3.4 * num(({ const Value t206432[] = {Value((j_86891 + 5.0))}; call(r4_86889, undefined, t206432, uint32_t(1)); })))) * (0.5 + p_86893));
{ double e_86895 = 0.0;
for (; (e_86895 < 7.0); (e_86895 = (e_86895 + 1.0))) {
(void)({ const Value t206434 = P15_86885; ({ const Value t206435[] = {listed({listed({listed({Value(x_86892), Value(1.0)}), listed({Value((x_86892 + ((e_86895 - 3.0) * 0.22))), Value((h4_86894 * (1.0 - (std::fabs((e_86895 - 3.0)) * 0.13))))}), listed({Value((x_86892 + ((e_86895 - 3.0) * 0.42))), Value((h4_86894 * 0.5))})})}), ({ const Value t206436 = K2_86882; ({ const Value t206437[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86887, NM(502), SITE(130289)))) + 0.16))}; invoke(t206436, NM(479), SITE(130290), t206437, uint32_t(2)); }); }), Value(1.1)}; invoke(t206434, NM(210), SITE(130291), t206435, uint32_t(3)); }); });
} }
{ double e_86896 = 0.0;
for (; (e_86896 < 8.0); (e_86896 = (e_86896 + 1.0))) {
{
Value u_86897 = ({ double t206439 = e_86896; f379(time_86888, 0.11, t206439, Value(8.0), Value((j_86891 * 0.2))); });
(void)({ Value t206449 = ({ const Value t206440 = P15_86885; ({ const Value t206441[] = {Value((x_86892 + ((11.0 * num(u_86897)) * num(u_86897))))}; invoke(t206440, NM(481), SITE(130292), t206441, uint32_t(1)); }); }); Value t206450 = ({ const Value t206442 = P15_86885; ({ const Value t206443[] = {Value(((h4_86894 * 0.7) + (13.0 * num(u_86897))))}; invoke(t206442, NM(485), SITE(130293), t206443, uint32_t(1)); }); }); double t206451 = ({ double t206444 = (1.0 + (4.6 * num(u_86897))); (t206444 * num(get(T6_86884, NM(302), SITE(130294)))); }); Value t206452 = ({ const Value t206445 = K2_86882; ({ const Value t206446[] = {get(L5_86887, NM(506), SITE(130295)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86887, NM(502), SITE(130296))))))}; invoke(t206445, NM(480), SITE(130297), t206446, uint32_t(3)); }); }); double t206453 = ({ double t206448 = (0.6 * (1.0 - num(u_86897))); (t206448 * num(({ const Value t206447[] = {u_86897, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206447, uint32_t(3)); }))); }); f417(c2_86886, t206449, t206450, t206451, t206452, Value(t206453), Value(e_86896)); });
}
} }
}
} }
if ((less(({ const Value t206454[] = {K2_86882, get(i_86883, NM(516), SITE(130298))}; call(G.day10_3104, undefined, t206454, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86884, NM(302), SITE(130299)), Value(2.0), 1))) {
{
(void)({ const Value t206455 = K2_86882; ({ const Value t206456[] = {Value((num(get(i_86883, NM(103), SITE(130300))) - 29.0)), Value((num(get(i_86883, NM(522), SITE(130301))) - 1.5)), ({ Obj* t206457 = object(3); copyInto(t206457, ({ const Value t206458 = K2_86882; ({ const Value t206459[] = {get(i_86883, NM(516), SITE(130302))}; invoke(t206458, NM(578), SITE(130303), t206459, uint32_t(1)); }); })); t206457->put(NM(84), TX(1079)); t206457->put(NM(370), Value(1.0)); Value{t206457}; })}; invoke(t206455, NM(579), SITE(130304), t206456, uint32_t(3)); }); });
(void)({ const Value t206460 = K2_86882; ({ const Value t206461[] = {Value((num(get(i_86883, NM(103), SITE(130305))) - 30.6)), Value((num(get(i_86883, NM(522), SITE(130306))) - 1.5)), ({ Obj* t206462 = object(2); copyInto(t206462, ({ const Value t206463 = K2_86882; ({ const Value t206464[] = {add(get(i_86883, NM(516), SITE(130307)), Value(3.0))}; invoke(t206463, NM(578), SITE(130308), t206464, uint32_t(1)); }); })); t206462->put(NM(370), Value(1.0)); Value{t206462}; })}; invoke(t206460, NM(579), SITE(130309), t206461, uint32_t(3)); }); });
}
}
return undefined;
}
// bank 108823
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87976 = c[0]; Value X_87977 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t209234[] = {sd_87976, Value(1420.0), Value((num(X_87977) / 2600.0))}; call(G.noise_269, undefined, t209234, uint32_t(3)); })))));
}
// function 111514
Value w14728(const Call& c) { (void)c;   const double k_89243 = num(c.fn->held_()[0]);  Value p_89247 = c[0]; 
return ({ const Value t212933 = p_89247; ({ const Value t212934[] = {Value(function(w14729, "", 1, {Value(k_89243)}, 2))}; invoke(t212933, NM(16), SITE(134175), t212934, uint32_t(1)); }); });
}
// function 112762
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value __89617 = c[0]; Value e_89618 = c[1]; 
double a2_89619 = ({ double t213904 = (num(e_89618) / 10.0); (t213904 * G.TAU45_3499); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89619) * 1.3))), Value((2.0 + (std::sin(a2_89619) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89619) * 1.65))), Value((2.0 + (std::sin(a2_89619) * 1.65)))})});
}
// oakcamp 113221
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89919 = c[0]; Value i_89920 = c[1]; Value T6_89921 = c[2]; 
Value P15_89922 = ({ const Value t214896[] = {K2_89919, T6_89921}; call(G.P04_3508, undefined, t214896, uint32_t(2)); }); const Value t214897 = T6_89921; needObject(t214897); Value mat5_89923 = get(t214897, NM(484), SITE(135249)); Value r4_89924 = get(t214897, NM(61), SITE(135250));
for (Walk t214898(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214898.next();) { const Value t214899 = listOf(t214898.now()); Value x_89926 = element(t214899, 0.0); Value h4_89927 = element(t214899, 1.0);
(void)({ double t214901 = double(i32(num(add(get(i_89920, NM(516), SITE(135251)), x_89926))) & i32(1023.0)); f3305(K2_89919, P15_89922, x_89926, h4_89927, Value(t214901), ({ const Value t214900[] = {G.OAK_3505}; call(mat5_89923, undefined, t214900, uint32_t(1)); }), TX(2243)); });
}
(void)({ const Value t214902 = P15_89922; ({ const Value t214903[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214904[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89923, undefined, t214904, uint32_t(1)); })}; invoke(t214902, NM(722), SITE(135252), t214903, uint32_t(2)); }); });
for (Walk t214905(listed({Value((-15.6)), Value((-11.0))})); t214905.next();) { Value x_89928 = t214905.now();
(void)({ const Value t214906 = P15_89922; ({ const Value t214907[] = {x_89928, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214908[] = {K2_89919, ({ const Value t214909[] = {add(x_89928, Value(20.0))}; call(r4_89924, undefined, t214909, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214908, uint32_t(2)); })}; invoke(t214906, NM(488), SITE(135253), t214907, uint32_t(5)); }); });
}
(void)({ const Value t214910 = P15_89922; ({ const Value t214911[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214912[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89923, undefined, t214912, uint32_t(1)); })}; invoke(t214910, NM(488), SITE(135254), t214911, uint32_t(5)); }); });
(void)({ const Value t214913 = P15_89922; ({ const Value t214914[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214915[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89923, undefined, t214915, uint32_t(1)); })}; invoke(t214913, NM(349), SITE(135255), t214914, uint32_t(4)); }); });
(void)({ const Value t214916 = P15_89922; ({ const Value t214917[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214918[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89923, undefined, t214918, uint32_t(1)); })}; invoke(t214916, NM(487), SITE(135256), t214917, uint32_t(2)); }); });
for (Walk t214919(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214919.next();) { const Value t214920 = listOf(t214919.now()); Value x_89929 = element(t214920, 0.0); Value q2_89930 = element(t214920, 1.0);
{
(void)({ const Value t214921 = P15_89922; ({ const Value t214922[] = {listed({listed({Value((num(x_89929) - 2.2)), Value(0.0)}), listed({Value((num(x_89929) - 1.6)), Value(1.8), x_89929, Value(2.0)}), listed({add(x_89929, Value(1.6)), Value(1.8), add(x_89929, Value(2.2)), Value(0.0)})}), ({ const Value t214923[] = {q2_89930}; call(mat5_89923, undefined, t214923, uint32_t(1)); })}; invoke(t214921, NM(722), SITE(135257), t214922, uint32_t(2)); }); });
(void)({ const Value t214924 = P15_89922; ({ const Value t214925[] = {listed({listed({Value((num(x_89929) - 0.6)), Value(0.0)}), listed({x_89929, Value(1.5)}), listed({add(x_89929, Value(0.6)), Value(0.0)})}), ({ const Value t214926[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89923, undefined, t214926, uint32_t(1)); })}; invoke(t214924, NM(487), SITE(135258), t214925, uint32_t(2)); }); });
if ((less(get(get(K2_89919, NM(207), SITE(135259)), NM(65), SITE(135260)), Value(0.02), 1) && less(({ const Value t214927[] = {x_89929}; call(r4_89924, undefined, t214927, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214928[] = {K2_89919, ({ const Value t214929 = P15_89922; ({ const Value t214930[] = {x_89929}; invoke(t214929, NM(481), SITE(135261), t214930, uint32_t(1)); }); }), ({ const Value t214931 = P15_89922; ({ const Value t214932[] = {Value(0.9)}; invoke(t214931, NM(485), SITE(135262), t214932, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89922, NM(302), SITE(135263))))), G.WARM19_3501, Value((0.4 * num(get(get(K2_89919, NM(207), SITE(135264)), NM(65), SITE(135265)))))}; call(G.glow3_3199, undefined, t214928, uint32_t(6)); });
}
}
}
(void)({ const Value t214933 = P15_89922; ({ const Value t214934[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214935[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89923, undefined, t214935, uint32_t(1)); })}; invoke(t214933, NM(487), SITE(135266), t214934, uint32_t(2)); }); });
Value n3_89925 = get(get(K2_89919, NM(207), SITE(135267)), NM(65), SITE(135268));
if (less(n3_89925, Value(0.1), 1)) {
{
{ double e_89931 = 0.0;
for (; (e_89931 < 5.0); (e_89931 = (e_89931 + 1.0))) {
{
double h4_89932 = (1.0 + (0.5 * std::sin(({ double t214937 = (num(get(K2_89919, NM(507), SITE(135269))) * 9.0); (t214937 + (e_89931 * 2.0)); }))));
(void)({ const Value t214938 = P15_89922; ({ const Value t214939[] = {listed({listed({Value(((-1.4) + (e_89931 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89931 * 0.4))), Value(h4_89932)}), listed({Value(((-0.9) + (e_89931 * 0.4))), Value(0.0)})}), ({ const Value t214940 = K2_89919; ({ const Value t214941[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89931))), Value(80.0)}), Value(0.9)}; invoke(t214940, NM(479), SITE(135270), t214941, uint32_t(2)); }); }), Value(false)}; invoke(t214938, NM(487), SITE(135271), t214939, uint32_t(3)); }); });
}
} }
(void)({ const Value t214942[] = {K2_89919, ({ const Value t214943 = P15_89922; ({ const Value t214944[] = {Value((-0.4))}; invoke(t214943, NM(481), SITE(135272), t214944, uint32_t(1)); }); }), ({ const Value t214945 = P15_89922; ({ const Value t214946[] = {Value(0.7)}; invoke(t214945, NM(485), SITE(135273), t214946, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89922, NM(302), SITE(135274))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89925)))}; call(G.glow3_3199, undefined, t214942, uint32_t(6)); });
}
}
{ double e_89933 = 0.0;
for (; (e_89933 < 4.0); (e_89933 = (e_89933 + 1.0))) {
(void)({ const Value t214948 = K2_89919; ({ const Value t214949[] = {Value(({ double t214951 = ({ double t214950 = (num(get(i_89920, NM(103), SITE(135275))) - 4.0); (t214950 + (e_89933 * 2.4)); }); (t214951 + ((e_89933 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89920, NM(522), SITE(135276))) - 1.0)), ({ Obj* t214952 = object(5); copyInto(t214952, ({ const Value t214953 = K2_89919; ({ const Value t214954[] = {({ Value t214955 = get(i_89920, NM(516), SITE(135277)); add(t214955, Value(e_89933)); })}; invoke(t214953, NM(578), SITE(135278), t214954, uint32_t(1)); }); })); t214952->put(NM(361), TX(1324)); t214952->put(NM(818), TX(2173)); t214952->put(NM(370), Value(((e_89933 > 1.0) ? (-1.0) : 1.0))); t214952->put(NM(84), ((e_89933 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t214952}; })}; invoke(t214948, NM(579), SITE(135279), t214949, uint32_t(3)); }); });
} }
return undefined;
}
// function 113270
Value w14841(const Call& c) { (void)c;   const double x02_89961 = num(c.fn->held_()[0]);  Value __89968 = c[0]; Value e_89969 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89961 / 42.0))), e_89969)) * 42.0));
}
// function 113270
Value w14843(const Call& c) { (void)c;     Value x_89971 = c[0]; 
return listed({listed({x_89971, Value(0.0)}), listed({x_89971, Value(f14840(x_89971))})});
}
// function 113912
Value w14910(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90430 = c.fn->held_()[0]; const double dir_90432 = num(c.fn->held_()[1]); const Value u_90433 = c.fn->held_()[2]; const Value K2_90429 = c.fn->held_()[3]; const Value T6_90431 = c.fn->held_()[4]; const Value f3_90435 = c.fn->held_()[5];   
Value X_90436 = ({ Value t216561 = get(q2_90430, NM(103), SITE(136153)); add(t216561, Value((dir_90432 * num(u_90433)))); }); const Value t216563 = listOf(({ const Value t216562[] = {K2_90429, X_90436, get(q2_90430, NM(522), SITE(136154))}; call(G.foot4_3249, undefined, t216562, uint32_t(3)); })); Value x_90437 = element(t216563, 0.0); Value y_90438 = element(t216563, 1.0); Value m3_90439 = element(t216563, 2.0); Value P15_90440 = ({ const Value t216564[] = {K2_90429, x_90437, y_90438, m3_90439, get(T6_90431, NM(190), SITE(136155)), Value(dir_90432)}; call(G.pen5_3198, undefined, t216564, uint32_t(6)); }); Value w_90441 = ({ const Value t216565[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90435, undefined, t216565, uint32_t(1)); }); Value red_90442 = ({ const Value t216566[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90435, undefined, t216566, uint32_t(1)); });
(void)({ const Value t216567 = K2_90429; ({ const Value t216568[] = {TX(1435), add(X_90436, Value((dir_90432 * 3.4))), get(q2_90430, NM(522), SITE(136156)), made(SHAPE(2133), {Value(dir_90432), Value((num(u_90433) * 1.6)), get(K2_90429, NM(507), SITE(136157)), ({ Value t216569 = listed({TX(11716), TX(12513), TX(12514)}); element(t216569, Jmod(double(i32(num(get(q2_90430, NM(532), SITE(136158)))) & i32(1023.0)), 3.0)); }), TX(1088)})}; invoke(t216567, NM(1161), SITE(136159), t216568, uint32_t(4)); }); });
(void)({ const Value t216570 = P15_90440; ({ const Value t216571[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t216572[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90435, undefined, t216572, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90439))))}; invoke(t216570, NM(210), SITE(136160), t216571, uint32_t(3)); }); });
(void)({ const Value t216573 = P15_90440; ({ const Value t216574[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90441}; invoke(t216573, NM(722), SITE(136161), t216574, uint32_t(2)); }); });
(void)({ const Value t216575 = P15_90440; ({ const Value t216576[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90442, Value(false)}; invoke(t216575, NM(488), SITE(136162), t216576, uint32_t(6)); }); });
(void)({ const Value t216577 = P15_90440; ({ const Value t216578[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t216579[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90435, undefined, t216579, uint32_t(1)); }), Value(1.2)}; invoke(t216577, NM(210), SITE(136163), t216578, uint32_t(3)); }); });
(void)({ const Value t216580 = P15_90440; ({ const Value t216581[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90442}; invoke(t216580, NM(487), SITE(136164), t216581, uint32_t(2)); }); });
if (less(m3_90439, Value(4.0), 1)) {
(void)({ const Value t216582 = P15_90440; ({ const Value t216583[] = {listed({({ const Value t216584 = global(NM(122), SITE(136165)); ({ const Value t216585[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14911, "", 2, {}, 2))}; invoke(t216584, NM(123), SITE(136166), t216585, uint32_t(2)); }); })}), w_90441, Value(1.0)}; invoke(t216582, NM(210), SITE(136167), t216583, uint32_t(3)); }); });
}
for (Walk t216586(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t216586.next();) { const Value t216587 = listOf(t216586.now()); Value a__90445 = element(t216587, 0.0); Value r4_90446 = element(t216587, 1.0);
{
const Value t216588 = K2_90429; needObject(t216588); Value c2_90447 = get(t216588, NM(186), SITE(136168));
(void)({ const Value t216589 = c2_90447; invoke(t216589, NM(119), SITE(136169), nullptr, uint32_t(0)); });
(void)({ const Value t216590 = c2_90447; ({ const Value t216591[] = {({ const Value t216592 = P15_90440; ({ const Value t216593[] = {a__90445}; invoke(t216592, NM(481), SITE(136170), t216593, uint32_t(1)); }); }), ({ const Value t216594 = P15_90440; ({ const Value t216595[] = {r4_90446}; invoke(t216594, NM(485), SITE(136171), t216595, uint32_t(1)); }); }), Value((num(r4_90446) * num(m3_90439))), Value(0.0), Value(G.TAU45_3499)}; invoke(t216590, NM(275), SITE(136172), t216591, uint32_t(5)); }); });
(void)({ const Value t216597 = ({ const Value t216596[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90435, undefined, t216596, uint32_t(1)); }); set(c2_90447, NM(289), t216597, SITE(136173)); t216597; });
(void)({ const double t216598 = Jmax(1.2, (0.09 * num(m3_90439))); set(c2_90447, NM(290), Value(t216598), SITE(136174)); t216598; });
(void)({ const Value t216599 = c2_90447; invoke(t216599, NM(291), SITE(136175), nullptr, uint32_t(0)); });
(void)({ const double t216600 = 0.8; set(c2_90447, NM(290), Value(t216600), SITE(136176)); t216600; });
(void)({ const Value t216601 = c2_90447; invoke(t216601, NM(119), SITE(136177), nullptr, uint32_t(0)); });
{ double e_90448 = 0.0;
for (; (e_90448 < 4.0); (e_90448 = (e_90448 + 1.0))) {
{
double g_90449 = ({ double t216603 = (num(u_90433) / num(r4_90446)); (t216603 + ((e_90448 * M_PI) / 4.0)); });
(void)({ const Value t216604 = c2_90447; ({ const Value t216605[] = {({ const Value t216606 = P15_90440; ({ const Value t216607[] = {Value((num(a__90445) - (std::cos(g_90449) * num(r4_90446))))}; invoke(t216606, NM(481), SITE(136178), t216607, uint32_t(1)); }); }), ({ const Value t216608 = P15_90440; ({ const Value t216609[] = {Value((num(r4_90446) - (std::sin(g_90449) * num(r4_90446))))}; invoke(t216608, NM(485), SITE(136179), t216609, uint32_t(1)); }); })}; invoke(t216604, NM(326), SITE(136180), t216605, uint32_t(2)); }); });
(void)({ const Value t216610 = c2_90447; ({ const Value t216611[] = {({ const Value t216612 = P15_90440; ({ const Value t216613[] = {add(a__90445, Value((std::cos(g_90449) * num(r4_90446))))}; invoke(t216612, NM(481), SITE(136181), t216613, uint32_t(1)); }); }), ({ const Value t216614 = P15_90440; ({ const Value t216615[] = {add(r4_90446, Value((std::sin(g_90449) * num(r4_90446))))}; invoke(t216614, NM(485), SITE(136182), t216615, uint32_t(1)); }); })}; invoke(t216610, NM(276), SITE(136183), t216611, uint32_t(2)); }); });
}
} }
(void)({ const Value t216616 = c2_90447; invoke(t216616, NM(291), SITE(136184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216617[] = {K2_90429, P15_90440, Value(0.7), Value(1.24), ({ const Value t216618[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90435, undefined, t216618, uint32_t(1)); }), ({ const Value t216619[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90435, undefined, t216619, uint32_t(1)); })}; call(G.body_3518, undefined, t216617, uint32_t(6)); });
(void)({ const Value t216620 = P15_90440; ({ const Value t216621[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t216622[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90435, undefined, t216622, uint32_t(1)); }), Value(false)}; invoke(t216620, NM(488), SITE(136185), t216621, uint32_t(6)); }); });
(void)({ const Value t216623[] = {K2_90429, P15_90440, Value((-1.5)), Value(1.26), ({ const Value t216624[] = {({ Value t216625 = G.SHADE_3441; element(t216625, Jmod(double(i32(num(get(q2_90430, NM(532), SITE(136186)))) & i32(1023.0)), 6.0)); })}; call(f3_90435, undefined, t216624, uint32_t(1)); }), ({ const Value t216626[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90435, undefined, t216626, uint32_t(1)); })}; call(G.body_3518, undefined, t216623, uint32_t(6)); });
(void)({ const Value t216627[] = {K2_90429, P15_90440, Value((-0.9)), Value(1.2), ({ const Value t216628[] = {({ Value t216629 = G.SHADE_3441; element(t216629, Jmod((double(i32(num(get(q2_90430, NM(532), SITE(136187)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90435, undefined, t216628, uint32_t(1)); }), ({ const Value t216630[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90435, undefined, t216630, uint32_t(1)); })}; call(G.body_3518, undefined, t216627, uint32_t(6)); });
(void)({ const Value t216631[] = {K2_90429, P15_90440, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t216631, uint32_t(6)); });
return undefined;
}
// blackbear 114001
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90495 = c[0]; Value q2_90496 = c[1]; Value T6_90497 = c[2]; 
double dir_90498 = (less(({ const Value t216747 = T6_90497; ({ const Value t216748[] = {Value(1.0)}; invoke(t216747, NM(61), SITE(136253), t216748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216750 = listOf(({ const Value t216749[] = {K2_90495, T6_90497, Value(0.7), Value(26.0)}; call(G.pace3_3551, undefined, t216749, uint32_t(4)); })); Value u_90499 = element(t216750, 0.0); Value a2_90500 = element(t216750, 1.0); Value f3_90501 = get(T6_90497, NM(204), SITE(136254));
(void)({ const Value t216751[] = {K2_90495, a2_90500, Value(function(w14921, "", 0, {K2_90495, q2_90496, Value(dir_90498), u_90499, T6_90497, f3_90501}, 2))}; call(G.faded2_3552, undefined, t216751, uint32_t(3)); });
return undefined;
}
// snow 114477
Value w14975(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 114640
Value w14981(const Call& c) { (void)c;     Value r4_90721 = c[0]; 
return (less(r4_90721, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90721, Value(0.6), 0) ? listed({TX(2249), Value(4.0), Value(9.0)}) : (less(r4_90721, Value(0.84), 0) ? listed({TX(2575), Value(1.4), Value(2.4)}) : listed({TX(2285), Value(2.0), Value(4.0)}))));
}
// species 114962
Value w15002(const Call& c) { (void)c;     Value r4_90742 = c[0]; 
return (less(r4_90742, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90742, Value(0.62), 0) ? listed({TX(2243), Value(3.4), Value(6.0)}) : (less(r4_90742, Value(0.84), 0) ? listed({TX(2249), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// sail 116033
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91085 = c[0]; Value w_91086 = c[1]; Value h4_91087 = c[2]; Value sd_91088 = c[3]; 
double s2_91089 = (truthy(double(i32(num(sd_91088)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_91092 = Value(array()); double n3_91093 = 14.0;
{ double i_91097 = 0.0;
for (; (i_91097 <= n3_91093); (i_91097 = (i_91097 + 1.0))) {
(void)({ const Value t217790 = l_91092; ({ const Value t217791[] = {listed({Value((s2_91089 * f15099((i_91097 / n3_91093), w_91086))), Value(((num(h4_91087) * i_91097) / n3_91093))})}; invoke(t217790, NM(2), SITE(136937), t217791, uint32_t(1)); }); });
} }
{ double i_91098 = n3_91093;
for (; (i_91098 >= 0.0); (i_91098 = (i_91098 - 1.0))) {
(void)({ const Value t217793 = l_91092; ({ const Value t217794[] = {listed({Value((s2_91089 * f15100((i_91098 / n3_91093), w_91086))), Value(((num(h4_91087) * i_91098) / n3_91093))})}; invoke(t217793, NM(2), SITE(136938), t217794, uint32_t(1)); }); });
} }
(void)({ const Value t217795 = B14_91085; ({ const Value t217796[] = {l_91092, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217795, NM(487), SITE(136939), t217796, uint32_t(2)); }); });
Value c2_91094 = get(B14_91085, NM(186), SITE(136940));
(void)({ const Value t217797 = c2_91094; invoke(t217797, NM(35), SITE(136941), nullptr, uint32_t(0)); });
(void)({ const Value t217798 = B14_91085; ({ const Value t217799[] = {l_91092}; invoke(t217798, NM(314), SITE(136942), t217799, uint32_t(1)); }); });
(void)({ const Value t217800 = c2_91094; invoke(t217800, NM(277), SITE(136943), nullptr, uint32_t(0)); });
(void)({ const Value t217801 = c2_91094; invoke(t217801, NM(121), SITE(136944), nullptr, uint32_t(0)); });
(void)({ const Value t217802 = B14_91085; ({ const Value t217803[] = {Value(((-num(w_91086)) / 2.0)), Value((num(w_91086) / 2.0)), Value(3.0), Value((num(h4_91087) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_91088, Value(0.56), (truthy(Jmod(num(sd_91088), 3.0)) ? G.WARM21_3648 : G.TEAL_3651)}; invoke(t217802, NM(1738), SITE(136945), t217803, uint32_t(11)); }); });
{ double y_91099 = (-num(w_91086));
for (; ({ double t217806 = y_91099; less(Value(t217806), add(h4_91087, w_91086), 0); }); (void)(y_91099 = ({ double t217804 = y_91099; (t217804 + (num(w_91086) * 0.62)); }))) {
{
(void)({ const Value t217807 = B14_91085; ({ const Value t217808[] = {listed({listed({Value(((-num(w_91086)) / 2.0)), Value(y_91099)}), listed({Value((num(w_91086) / 2.0)), Value(({ double t217809 = y_91099; (t217809 + (num(w_91086) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217807, NM(49), SITE(136946), t217808, uint32_t(4)); }); });
(void)({ const Value t217810 = B14_91085; ({ const Value t217811[] = {listed({listed({Value((num(w_91086) / 2.0)), Value(y_91099)}), listed({Value(((-num(w_91086)) / 2.0)), Value(({ double t217812 = y_91099; (t217812 + (num(w_91086) * 0.8)); }))})}), element(G.STONE3_3655, 2.0), Value(0.8), Value(0.9)}; invoke(t217810, NM(49), SITE(136947), t217811, uint32_t(4)); }); });
}
} }
(void)({ const Value t217813 = c2_91094; invoke(t217813, NM(40), SITE(136948), nullptr, uint32_t(0)); });
(void)({ const Value t217814 = B14_91085; ({ const Value t217815[] = {({ const Value t217816 = l_91092; ({ const Value t217817[] = {Value(0.0), Value((n3_91093 + 1.0))}; invoke(t217816, NM(74), SITE(136949), t217817, uint32_t(2)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217814, NM(49), SITE(136950), t217815, uint32_t(3)); }); });
(void)({ const Value t217818 = B14_91085; ({ const Value t217819[] = {({ const Value t217820 = l_91092; ({ const Value t217821[] = {Value((n3_91093 + 1.0))}; invoke(t217820, NM(74), SITE(136951), t217821, uint32_t(1)); }); }), element(G.STONE3_3655, 2.0), Value(1.1)}; invoke(t217818, NM(49), SITE(136952), t217819, uint32_t(3)); }); });
return undefined;
}
// wall6 117125
Value f15228(double q2_91724, Value h4_91722) { 
return Value(function(w15229, "", 1, {Value(q2_91724), h4_91722}, 2));
}
// b 117838
Value w15270(const Call& c) { (void)c;      
return Value(100000000.0);
}
// B7 121805
Value w15487(const Call& c) { (void)c;     Value w_92958 = c[0]; Value d_92959 = c[1]; Value h4_92960 = c[2]; Value m3_92961 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_92958, d_92959, h4_92960}), m3_92961});
}
// dayOf2 122107
Value w15502(const Call& c) { (void)c;     Value K2_93024 = c[0]; 
return Value(Jmod(num(({ Value t222514 = get(get(K2_93024, NM(515), SITE(139631)), NM(576), SITE(139632)); add(t222514, Value((num(get(get(K2_93024, NM(268), SITE(139633)), NM(174), SITE(139634))) / 24.0))); })), 365.0));
}
// windows2 122185
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93091 = c[0]; Value u_93092 = c[1]; Value p_93093 = c[2]; 
return Value(({ Value t222604 = ({ const Value t222597 = get(K2_93091, NM(207), SITE(139673)); ({ const Value t222598[] = {u_93092, p_93093}; invoke(t222597, NM(154), SITE(139674), t222598, uint32_t(2)); }); }); Jmax(num(t222604), ((Jmod(num(get(get(K2_93091, NM(268), SITE(139677)), NM(174), SITE(139678))), 24.0) > 12.0) ? ({ double t222603 = ({ Value t222602 = ({ const Value t222599[] = {({ const Value t222600[] = {K2_93091}; call(G.eve3_3928, undefined, t222600, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_93092)))), Value((0.4 + (0.6 * num(u_93092))))}; call(G.ease_267, undefined, t222599, uint32_t(3)); }); (num(t222602) * num(({ const Value t222601[] = {get(get(K2_93091, NM(207), SITE(139675)), NM(65), SITE(139676)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t222601, uint32_t(3)); }))); }); (t222603 * (less(u_93092, add(p_93093, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 122343
Value w15554(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93263 = c.fn->held_()[0];  Value K3_93264 = c[0]; Value P16_93265 = c[1]; 
return ({ Arr* t222937 = array(3); t222937->push(K3_93264); t222937->push(P16_93265); spread(t222937, o_93263); const Value t222937r = call(G.curtain_3943, undefined, t222937->a, uint32_t(t222937->n)); keep(t222937); t222937r; });
}
// laketorii 125661
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94238 = c[0]; Value i_94239 = c[1]; Value T6_94240 = c[2]; 
Value P15_94241 = ({ const Value t224930[] = {K2_94238, get(T6_94240, NM(481), SITE(140788)), ({ const Value t224931 = K2_94238; ({ const Value t224932[] = {Value(0.0), get(i_94239, NM(522), SITE(140789))}; invoke(t224931, NM(524), SITE(140790), t224932, uint32_t(2)); }); }), get(T6_94240, NM(302), SITE(140791)), get(T6_94240, NM(49), SITE(140792))}; call(G.pen6_3919, undefined, t224930, uint32_t(5)); });
(void)({ const Value t224933[] = {K2_94238, P15_94241, Value(0.0), Value(9.0), G.VERM_3913, made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224933, uint32_t(6)); });
(void)({ const Value t224934[] = {K2_94238, P15_94241, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t224934, uint32_t(4)); });
(void)({ const Value t224935 = P15_94241; ({ const Value t224936[] = {({ const Value t224937[] = {get(i_94239, NM(516), SITE(140793)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t224937, uint32_t(7)); }), ({ const Value t224938 = T6_94240; ({ const Value t224939[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224938, NM(484), SITE(140794), t224939, uint32_t(1)); }); })}; invoke(t224935, NM(487), SITE(140795), t224936, uint32_t(2)); }); });
return undefined;
}
// towers 126470
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value t_94739 = c[0]; 
return Value(Jmin(1.0, ({ double t226295 = ({ double t226293 = ({ double t226291 = (0.05 + (0.8 * num(({ const Value t226289[] = {t_94739, Value(8.4), Value(0.9)}; call(G.bump2_4092, undefined, t226289, uint32_t(3)); })))); (t226291 + (0.8 * num(({ const Value t226290[] = {t_94739, Value(12.4), Value(0.8)}; call(G.bump2_4092, undefined, t226290, uint32_t(3)); })))); }); (t226293 + (0.9 * num(({ const Value t226292[] = {t_94739, Value(18.4), Value(1.3)}; call(G.bump2_4092, undefined, t226292, uint32_t(3)); })))); }); (t226295 + (0.3 * num(({ const Value t226294[] = {t_94739, Value(15.0), Value(3.0)}; call(G.bump2_4092, undefined, t226294, uint32_t(3)); })))); })));
}
// photographers 127350
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95371 = c[0]; Value q2_95372 = c[1]; Value T6_95373 = c[2]; 
double n3_95374 = (1.0 + double(i32((num(({ const Value t228238 = T6_95373; ({ const Value t228239[] = {Value(1.0)}; invoke(t228238, NM(61), SITE(142616), t228239, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95375 = ({ const Value t228240[] = {K2_95371, T6_95373}; call(G.at11_4075, undefined, t228240, uint32_t(2)); }); Value f3_95376 = ({ const Value t228241[] = {K2_95371}; call(G.near6_3195, undefined, t228241, uint32_t(1)); });
{ double j_95377 = 0.0;
for (; (j_95377 < n3_95374); (j_95377 = (j_95377 + 1.0))) {
{
double a2_95378 = (j_95377 * 1.7);
(void)({ const Value t228243 = P15_95375; ({ const Value t228244[] = {listed({listed({listed({Value((a2_95378 + 0.4)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95378 + 0.8)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95378 + 0.6)), Value(0.0)}), listed({Value((a2_95378 + 0.6)), Value(1.3)})})}), ({ const Value t228245[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_95376, undefined, t228245, uint32_t(1)); }), Value(1.0)}; invoke(t228243, NM(210), SITE(142617), t228244, uint32_t(3)); }); });
(void)({ const Value t228246 = P15_95375; ({ const Value t228247[] = {Value((a2_95378 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t228248[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_95376, undefined, t228248, uint32_t(1)); })}; invoke(t228246, NM(488), SITE(142618), t228247, uint32_t(5)); }); });
(void)({ const Value t228249 = P15_95375; ({ const Value t228250[] = {Value((a2_95378 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t228251[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95376, undefined, t228251, uint32_t(1)); })}; invoke(t228249, NM(488), SITE(142619), t228250, uint32_t(5)); }); });
(void)({ const Value t228252 = K2_95371; ({ const Value t228253[] = {add(get(q2_95372, NM(103), SITE(142620)), Value(a2_95378)), get(q2_95372, NM(522), SITE(142621)), ({ Obj* t228254 = object(6); copyInto(t228254, ({ const Value t228255 = K2_95371; ({ const Value t228256[] = {({ Value t228257 = get(q2_95372, NM(532), SITE(142622)); add(t228257, Value(j_95377)); })}; invoke(t228255, NM(578), SITE(142623), t228256, uint32_t(1)); }); })); t228254->put(NM(361), TX(490)); t228254->put(NM(370), Value(1.0)); t228254->put(NM(84), TX(510)); t228254->put(NM(297), Value(1.0)); t228254->put(NM(597), TX(13810)); Value{t228254}; })}; invoke(t228252, NM(579), SITE(142624), t228253, uint32_t(3)); }); });
}
} }
return undefined;
}
// white 127887
Value w15931(const Call& c) { (void)c;     Value e_95588 = c[0]; 
return Value(less(get(e_95588, NM(559), SITE(142917)), Value(0.4), 1));
}
// draw5 129023
Value w16022(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95953 = c.fn->held_()[0]; const Value draw__95966 = c.fn->held_()[1];  Value K2_95997 = c[0]; 
if (truthy(({ const Value t229478 = get(at19_95953, NM(3397), SITE(143349)); !truthy(t229478) ? t229478 : Value((less(get(get(K2_95997, NM(207), SITE(143350)), NM(65), SITE(143351)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(143352)), NM(104), SITE(143353)), NM(80), SITE(143354)), TX(191)))); }))) {
(void)({ Value t229479 = get(K2_95997, NM(186), SITE(143355)); f384(t229479, Value(function(w16023, "", 0, {draw__95966, K2_95997}, 2))); });
} else {
(void)({ const Value t229480[] = {K2_95997}; call(draw__95966, undefined, t229480, uint32_t(1)); });
}
return undefined;
}
// function 129275
Value w16058(const Call& c) { (void)c;     Value o_96140 = c[0]; 
return o_96140;
}
// function 129295
Value w16062(const Call& c) { (void)c;   const Value faces3_96134 = c.fn->held_()[0];  Value g_96149 = c[0]; Value i_96150 = c[1]; 
(void)({ const Value t229767 = g_96149; put(faces3_96134, i_96150, t229767); t229767; });
return undefined;
}
// flanks2 131471
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value land3_96791 = c[0]; Value i_96792 = c[1]; Value mid6_96793 = c[2]; Value front7_96794 = c[3]; 
Value l_96795 = Value(array());
(void)({ Value t230645; t230645 = ({ const Value t230646 = G.ENDS2_4313; const Value t230647 = element(t230646, ({ const Value t230648[] = {land3_96791, i_96792}; call(G.kindOf2_1242, undefined, t230648, uint32_t(2)); })); if (t230647.none()) goto L230644; ({ const Value t230649[] = {l_96795, i_96792}; call(t230647, t230646, t230649, uint32_t(2)); }); }); L230644: t230645; });
return (truthy(lengthOf(l_96795, SITE(144103))) ? ({ const Value t230650 = l_96795; ({ const Value t230651[] = {Value(function(w16186, "", 1, {mid6_96793, i_96792, front7_96794}, 2))}; invoke(t230650, NM(16), SITE(144102), t230651, uint32_t(1)); }); }) : null);
}
// function 131786
Value w16202(const Call& c) { (void)c;   const Value g_96860 = c.fn->held_()[0];  Value i_96869 = c[0]; 
return Value(({ Value t230783 = get(i_96869, NM(103), SITE(144193)); !equal(t230783, get(g_96860, NM(103), SITE(144194))); }));
}
// ground 131797
Value w16206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96877 = c[0]; Value lat2_96878 = c[1]; 
Value c2_96879 = get(self, NM(186), SITE(144204)); Value p_96880 = ({ Obj* t230794 = object(4); t230794->put(NM(103), X_96877); t230794->put(NM(552), ({ const Value t230795 = get(c2_96879, NM(4), SITE(144205)); ({ const Value t230796[] = {X_96877}; invoke(t230795, NM(42), SITE(144206), t230796, uint32_t(1)); }); })); t230794->put(NM(768), Value((num(({ const Value t230797[] = {({ const Value t230798 = get(c2_96879, NM(4), SITE(144207)); ({ const Value t230799[] = {X_96877}; invoke(t230798, NM(661), SITE(144208), t230799, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230797, uint32_t(1)); })) - 30.0))); copyInto(t230794, ({ const Value t230800 = get(c2_96879, NM(174), SITE(144209)); ({ const Value t230801[] = {X_96877, Value(object())}; invoke(t230800, NM(1197), SITE(144210), t230801, uint32_t(2)); }); })); Value{t230794}; }); Value h4_96881 = ({ const Value t230802 = c2_96879; ({ const Value t230803[] = {p_96880, Value((-1.0)), Value((-num(lat2_96878))), X_96877}; invoke(t230802, NM(775), SITE(144211), t230803, uint32_t(4)); }); }); Value w_96882 = ({ const Value t230804 = c2_96879; ({ const Value t230805[] = {X_96877, ({ const Value t230806 = c2_96879; ({ const Value t230807[] = {p_96880, lat2_96878}; invoke(t230806, NM(776), SITE(144212), t230807, uint32_t(2)); }); }), h4_96881}; invoke(t230804, NM(777), SITE(144213), t230805, uint32_t(3)); }); });
return (equal(w_96882, null) ? h4_96881 : Value(Jmax(num(h4_96881), num(w_96882))));
}
// disc 132974
Value w16269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97251 = c[0]; Value y_97252 = c[1]; Value r4_97253 = c[2]; Value d_97254 = c[3]; Value c2_97255 = c[4]; Value t231227 = c[5]; if (t231227.undef()) t231227 = Value(3.0); Value k_97256 = t231227; 
if (!truthy(get(self, NM(1850), SITE(144494)))) {
{
(void)({ const Value t231228 = self; ({ const Value t231229[] = {listed({listed({Value((num(X_97251) - num(r4_97253))), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), add(y_97252, r4_97253), d_97254}), listed({Value((num(X_97251) - num(r4_97253))), add(y_97252, r4_97253), d_97254})}), c2_97255, k_97256}; invoke(t231228, NM(169), SITE(144495), t231229, uint32_t(3)); }); });
(void)({ const double t231231 = 1.0; set(({ Value t231230 = get(self, NM(116), SITE(144496)); element(t231230, (num(lengthOf(get(self, NM(116), SITE(144497)), SITE(144498))) - 1.0)); }), NM(171), Value(t231231), SITE(144499)); t231231; });
return undefined;
}
}
double a2_97257 = (num(r4_97253) * 0.414);
(void)({ const Value t231232 = self; ({ const Value t231233[] = {listed({listed({Value((num(X_97251) - a2_97257)), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, Value(a2_97257)), Value((num(y_97252) - num(r4_97253))), d_97254}), listed({add(X_97251, r4_97253), Value((num(y_97252) - a2_97257)), d_97254}), listed({Value((num(X_97251) - num(r4_97253))), Value((num(y_97252) - a2_97257)), d_97254})}), c2_97255, k_97256}; invoke(t231232, NM(169), SITE(144500), t231233, uint32_t(3)); }); });
(void)({ const Value t231234 = self; ({ const Value t231235[] = {Value((num(X_97251) - num(r4_97253))), add(X_97251, r4_97253), Value((num(y_97252) - a2_97257)), add(y_97252, Value(a2_97257)), d_97254, c2_97255, k_97256}; invoke(t231234, NM(568), SITE(144501), t231235, uint32_t(7)); }); });
(void)({ const Value t231236 = self; ({ const Value t231237[] = {listed({listed({Value((num(X_97251) - num(r4_97253))), add(y_97252, Value(a2_97257)), d_97254}), listed({add(X_97251, r4_97253), add(y_97252, Value(a2_97257)), d_97254}), listed({add(X_97251, Value(a2_97257)), add(y_97252, r4_97253), d_97254}), listed({Value((num(X_97251) - a2_97257)), add(y_97252, r4_97253), d_97254})}), c2_97255, k_97256}; invoke(t231236, NM(169), SITE(144502), t231237, uint32_t(3)); }); });
return undefined;
}
// up 133873
Value w16372(const Call& c) { (void)c;      
return TX(13857);
}
// plain 136225
Value w16515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98691 = c[0]; 
if (truthy(get(t_98691, NM(102), SITE(146364)))) {
return t_98691;
}
Value q2_98692 = ({ const Value t234663 = ({ const Value t234662 = self; Value t234661 = get(t234662, NM(594), SITE(146365)); if (!truthy(t234661)) { t234661 = construct(global(NM(3440), SITE(146367)), nullptr, uint32_t(0)); set(t234662, NM(594), t234661, SITE(146366)); } t234661; }); ({ const Value t234664[] = {t_98691}; invoke(t234663, NM(75), SITE(146368), t234664, uint32_t(1)); }); });
if (!truthy(q2_98692)) {
(void)({ const Value t234665 = get(self, NM(594), SITE(146369)); ({ const Value t234666[] = {t_98691, (q2_98692 = ({ const Value t234667 = global(NM(50), SITE(146370)); ({ const Value t234668[] = {({ const Value t234669 = global(NM(50), SITE(146371)); ({ const Value t234670[] = {t_98691}; invoke(t234669, NM(1616), SITE(146372), t234670, uint32_t(1)); }); }), made(SHAPE(2282), {Value(array()), Value(Jmod(Jround(num(get(t_98691, NM(103), SITE(146373)))), 3.0))})}; invoke(t234667, NM(55), SITE(146374), t234668, uint32_t(2)); }); }))}; invoke(t234665, NM(76), SITE(146375), t234666, uint32_t(2)); }); });
}
return q2_98692;
}
// W9 136293
Value f16527(Value f3_98763, Value v_98764, Value S03_98744) { 
return listed({Value((num(({ double t234793 = Jmod(num(S03_98744), 4000.0); add(Value(t234793), get(f3_98763, NM(103), SITE(146496))); })) - num(S03_98744))), v_98764});
}
Value w16527(const Call& c) { (void)c; const Value S03_98744 = c.fn->held_()[0]; return Value(f16527(c[0], c[1], S03_98744)); }
// function 136886
Value w16692(const Call& c) { (void)c;   const Value h4_99595 = c.fn->held_()[0];  Value s2_99602 = c[0]; 
return Value((less(s2_99602, add(get(h4_99595, NM(60), SITE(147088)), Value(14.0)), 1) && less(s2_99602, Value((num(get(h4_99595, NM(129), SITE(147089))) - 14.0)), 0)));
}
// boards 138803
Value w16833(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4637;
}
// rnd2 139093
Value w16861(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4575 = ({ double t236960 = G.seed_4575; double(i32(t236960) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(13.0) & 31))))); }));
(void)(G.seed_4575 = ({ double t236961 = G.seed_4575; double(i32(t236961) ^ i32(double(u32(G.seed_4575) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4575 = ({ double t236962 = G.seed_4575; double(i32(t236962) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4575) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 141836
Value w17039(const Call& c) { (void)c;     Value g_101166 = c[0]; 
return Value(less(get(g_101166, NM(522), SITE(149819)), Value(420.0), 2));
}
// R03 142334
Value w17127(const Call& c) { (void)c;   const Value at19_101544 = c.fn->held_()[0];  Value p_101555 = c[0]; Value o_101556 = c[1]; Value h4_101557 = c[2]; 
return ({ const Value t239995[] = {p_101555, o_101556, add(get(p_101555, NM(552), SITE(150443)), h4_101557)}; call(at19_101544, undefined, t239995, uint32_t(3)); });
}
// function 142618
Value w17182(const Call& c) { (void)c;     Value q2_101872 = c[0]; 
return Value((truthy(get(q2_101872, NM(138), SITE(150812))) ? 1.0 : 0.0));
}
// pt 143200
Value w17251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_102368 = c.fn->held_()[0];  Value X_102390 = c[0]; Value o_102391 = c[1]; Value h4_102392 = c[2]; 
Value p_102393 = ({ const Value t241576 = self; ({ const Value t241577[] = {X_102390, out10_102368}; invoke(t241576, NM(178), SITE(152182), t241577, uint32_t(2)); }); }); Value l_102394 = ({ const Value t241578[] = {p_102393, o_102391}; call(G.lay3_4171, undefined, t241578, uint32_t(2)); });
return listed({({ Value t241579 = get(p_102393, NM(7), SITE(152183)); add(t241579, element(l_102394, 0.0)); }), Value((num(h4_102392) - num(get(out10_102368, NM(8), SITE(152184))))), ({ Value t241580 = get(p_102393, NM(522), SITE(152185)); add(t241580, element(l_102394, 1.0)); })});
}
// pt 143317
Value f17271(Value p_102572, Value y_102573, Value out10_102549, Value i_102548, Value off3_102555) { Globals& G = *now_; 
Value v_102574 = ({ const Value t241860[] = {p_102572, f17269(p_102572, i_102548, off3_102555)}; call(G.aside_4172, undefined, t241860, uint32_t(2)); });
return listed({({ Value t241861 = get(p_102572, NM(7), SITE(152421)); add(t241861, element(v_102574, 0.0)); }), add(Value(({ Value t241862 = get(p_102572, NM(552), SITE(152422)); (num(t241862) - num(get(out10_102549, NM(8), SITE(152423)))); })), y_102573), ({ Value t241863 = get(p_102572, NM(522), SITE(152424)); add(t241863, element(v_102574, 1.0)); })});
}
// sub2 145382
Value w17376(const Call& c) { (void)c;     Value a2_103052 = c[0]; Value b_103053 = c[1]; 
return ({ const Value t243086 = a2_103052; ({ const Value t243087[] = {Value(function(w17377, "", 2, {b_103053}, 2))}; invoke(t243086, NM(16), SITE(153614), t243087, uint32_t(1)); }); });
}
// cross5 145384
Value w17379(const Call& c) { (void)c;     Value a2_103058 = c[0]; Value b_103059 = c[1]; 
return listed({Value(({ double t243095 = ({ Value t243093 = element(a2_103058, 1.0); (num(t243093) * num(element(b_103059, 2.0))); }); (t243095 - ({ Value t243094 = element(a2_103058, 2.0); (num(t243094) * num(element(b_103059, 1.0))); })); })), Value(({ double t243098 = ({ Value t243096 = element(a2_103058, 2.0); (num(t243096) * num(element(b_103059, 0.0))); }); (t243098 - ({ Value t243097 = element(a2_103058, 0.0); (num(t243097) * num(element(b_103059, 2.0))); })); })), Value(({ double t243101 = ({ Value t243099 = element(a2_103058, 0.0); (num(t243099) * num(element(b_103059, 1.0))); }); (t243101 - ({ Value t243100 = element(a2_103058, 1.0); (num(t243100) * num(element(b_103059, 0.0))); })); }))});
}
// function 145428
Value w17389(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103093 = c[0]; Value b_103094 = c[1]; 
return ({ const Value t243166[] = {a2_103093, b_103094}; call(G.add10_4770, undefined, t243166, uint32_t(2)); });
}
// skyJob 145878
Value w17462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103377 = c[0]; 
(void)({ const Value t243732 = made(SHAPE(2381), {get(q2_103377, NM(126), SITE(154161)), ({ const Value t243730 = get(self, NM(544), SITE(154162)); ({ const Value t243731[] = {q2_103377}; invoke(t243730, NM(3533), SITE(154163), t243731, uint32_t(1)); }); })}); set(self, NM(2148), t243732, SITE(154164)); t243732; });
return undefined;
}
// spotOf 147153
Value w17598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104097 = c[0]; 
bool far8_104098 = less(get(a2_104097, NM(522), SITE(155680)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(155681)), NM(83), SITE(155682)), TX(55))) {
return (far8_104098 ? listed({get(a2_104097, NM(7), SITE(155683)), ((({ Value t245534 = get(a2_104097, NM(7), SITE(155687)); less(t245534, Value((num(get(G.WC_2131, NM(60), SITE(155688))) - 0.1)), 1); }) && ({ Value t245535 = get(a2_104097, NM(7), SITE(155689)); less(t245535, add(get(G.WC_2131, NM(129), SITE(155690)), Value(0.1)), 0); })) ? ({ const Value t245533[] = {get(a2_104097, NM(522), SITE(155684)), Value((num(get(G.WC_2131, NM(522), SITE(155685))) - 0.35))}; call(G.min11_4846, undefined, t245533, uint32_t(2)); }) : get(a2_104097, NM(522), SITE(155686)))}) : listed({get(a2_104097, NM(7), SITE(155691)), Value((30.0 - num(get(a2_104097, NM(522), SITE(155692)))))}));
}
return (far8_104098 ? listed({Value((-num(get(a2_104097, NM(7), SITE(155693))))), ({ const Value t245536[] = {Value((G.SHOP3_4461 - 0.35)), add(get(a2_104097, NM(522), SITE(155694)), Value(2.9))}; call(G.min11_4846, undefined, t245536, uint32_t(2)); })}) : listed({get(a2_104097, NM(7), SITE(155695)), ({ const Value t245537[] = {Value((G.SHOP3_4461 - 0.35)), Value(({ double t245545 = (30.0 - num(get(a2_104097, NM(522), SITE(155696)))); (t245545 + ({ Value t245544 = ({ const Value t245538 = self; ({ const Value t245539[] = {get(a2_104097, NM(7), SITE(155697))}; invoke(t245538, NM(1562), SITE(155698), t245539, uint32_t(1)); }); }); (num(t245544) * num(({ const Value t245540[] = {Value(1.0), ({ const Value t245541[] = {Value(0.0), Value((({ Value t245543 = add(({ const Value t245542[] = {get(a2_104097, NM(7), SITE(155699))}; call(G.verge_1754, undefined, t245542, uint32_t(1)); }), Value(1.6)); (num(t245543) - num(get(a2_104097, NM(522), SITE(155700)))); }) / 1.6))}; call(G.max11_4847, undefined, t245541, uint32_t(2)); })}; call(G.min11_4846, undefined, t245540, uint32_t(2)); }))); })); }))}; call(G.min11_4846, undefined, t245537, uint32_t(2)); })}));
}
// beside5 147836
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104329 = c[0]; Value s2_104330 = c[1]; Value o_104331 = c[2]; Value half6_104332 = c[3]; 
if (truthy(get(A3_104329, NM(548), SITE(156212)))) {
return Value(0.0);
}
Value q2_104333 = ({ const Value t246150 = get(A3_104329, NM(4), SITE(156213)); ({ const Value t246151[] = {s2_104330}; invoke(t246150, NM(661), SITE(156214), t246151, uint32_t(1)); }); }); double z_104334 = (30.0 - num(o_104331)); Value d_104335 = add(Value(({ double t246154 = (num(({ const Value t246152[] = {q2_104333}; call(G.nearOf_298, undefined, t246152, uint32_t(1)); })) - z_104334); Jmax(t246154, (z_104334 - num(({ const Value t246153[] = {q2_104333}; call(G.farOf_299, undefined, t246153, uint32_t(1)); })))); })), half6_104332);
return Value((less(d_104335, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t246155 = G.LIFT_4890; (t246155 * Jmin(1.0, ((num(d_104335) - 0.2) / 1.4))); }))));
}
// after 148997
Value w17701(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104781 = c[0]; 
Value T6_104782 = get(L5_104781, NM(1442), SITE(157239));
{ double i_104783 = 0.0;
for (; ({ double t247288 = i_104783; less(Value(t247288), lengthOf(T6_104782, SITE(157240)), 0); }); (void)(i_104783 = (i_104783 + 4.0))) {
{
(void)({ double t247290 = i_104783; ({ const Value t247289 = element(G.DARK15_4963, 0.0); put(T6_104782, Value(t247290), t247289); t247289; }); });
(void)({ double t247292 = (i_104783 + 1.0); ({ const Value t247291 = element(G.DARK15_4963, 1.0); put(T6_104782, Value(t247292), t247291); t247291; }); });
(void)({ double t247294 = (i_104783 + 2.0); ({ const Value t247293 = element(G.DARK15_4963, 2.0); put(T6_104782, Value(t247294), t247293); t247293; }); });
}
} }
(void)({ const Value t247295 = G.FAR12_4964; set(L5_104781, NM(506), t247295, SITE(157241)); t247295; });
(void)({ const Value t247296 = G.DARK15_4963; set(L5_104781, NM(13), t247296, SITE(157242)); t247296; });
(void)({ const Value t247297 = G.DARK15_4963; set(L5_104781, NM(159), t247297, SITE(157243)); t247297; });
(void)({ const Value t247298 = G.FAR12_4964; set(L5_104781, NM(470), t247298, SITE(157244)); t247298; });
(void)({ const Value t247299 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104781, NM(104), t247299, SITE(157245)); t247299; });
(void)({ const Value t247300 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104781, NM(49), t247300, SITE(157246)); t247300; });
(void)({ const Value t247301 = G.FAR12_4964; set(L5_104781, NM(57), t247301, SITE(157247)); t247301; });
(void)({ const Value t247302 = Value(function(w17702, "", 0, {}, 2)); set(L5_104781, NM(573), t247302, SITE(157248)); t247302; });
(void)({ const Value t247303 = Value(function(w17703, "", 0, {}, 2)); set(L5_104781, NM(1446), t247303, SITE(157249)); t247303; });
(void)({ const Value t247304 = Value(function(w17704, "", 0, {}, 2)); set(L5_104781, NM(544), t247304, SITE(157250)); t247304; });
(void)({ const Value t247305 = Value(function(w17705, "", 0, {}, 2)); set(L5_104781, NM(551), t247305, SITE(157251)); t247305; });
(void)({ const Value t247306 = Value(function(w17706, "", 1, {}, 2)); set(L5_104781, NM(193), t247306, SITE(157252)); t247306; });
(void)({ const Value t247307 = Value(function(w17707, "", 1, {}, 2)); set(L5_104781, NM(66), t247307, SITE(157253)); t247307; });
(void)({ const Value t247308 = Value(function(w17708, "", 1, {}, 2)); set(L5_104781, NM(239), t247308, SITE(157254)); t247308; });
(void)({ const Value t247309 = get(L5_104781, NM(193), SITE(157255)); set(L5_104781, NM(624), t247309, SITE(157256)); t247309; });
(void)({ const double t247310 = 0.3; set(L5_104781, NM(502), Value(t247310), SITE(157257)); t247310; });
(void)({ const double t247311 = 0.7; set(L5_104781, NM(549), Value(t247311), SITE(157258)); t247311; });
(void)({ const double t247312 = 0.62; set(L5_104781, NM(65), Value(t247312), SITE(157259)); t247312; });
(void)({ const double t247313 = (-4.0); set(L5_104781, NM(577), Value(t247313), SITE(157260)); t247313; });
(void)({ const double t247314 = (-4.0); set(L5_104781, NM(547), Value(t247314), SITE(157261)); t247314; });
(void)({ const double t247328 = ({ const double t247327 = ({ const double t247326 = ({ const double t247325 = ({ const double t247324 = ({ const double t247323 = ({ const double t247322 = ({ const double t247321 = ({ const double t247320 = ({ const double t247319 = ({ const double t247318 = ({ const double t247317 = ({ const double t247316 = ({ const double t247315 = 0.0; set(L5_104781, NM(486), Value(t247315), SITE(157262)); t247315; }); set(L5_104781, NM(1440), Value(t247316), SITE(157263)); t247316; }); set(L5_104781, NM(1448), Value(t247317), SITE(157264)); t247317; }); set(L5_104781, NM(875), Value(t247318), SITE(157265)); t247318; }); set(L5_104781, NM(359), Value(t247319), SITE(157266)); t247319; }); set(L5_104781, NM(227), Value(t247320), SITE(157267)); t247320; }); set(L5_104781, NM(1255), Value(t247321), SITE(157268)); t247321; }); set(L5_104781, NM(68), Value(t247322), SITE(157269)); t247322; }); set(L5_104781, NM(1439), Value(t247323), SITE(157270)); t247323; }); set(L5_104781, NM(548), Value(t247324), SITE(157271)); t247324; }); set(L5_104781, NM(879), Value(t247325), SITE(157272)); t247325; }); set(L5_104781, NM(1447), Value(t247326), SITE(157273)); t247326; }); set(L5_104781, NM(513), Value(t247327), SITE(157274)); t247327; }); set(L5_104781, NM(501), Value(t247328), SITE(157275)); t247328; });
(void)({ const Value t247329 = listed({Value(0.0), Value(0.0)}); set(L5_104781, NM(1326), t247329, SITE(157276)); t247329; });
(void)({ const Value t247330 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104781, NM(349), t247330, SITE(157277)); t247330; });
(void)({ const double t247331 = 0.55; set(L5_104781, NM(489), Value(t247331), SITE(157278)); t247331; });
(void)({ const Value t247332 = made(SHAPE(418), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104781, NM(234), t247332, SITE(157279)); t247332; });
(void)({ G.mixc3_2579; undefined; });
return undefined;
}
// function 149319
Value w17741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value st6_104942 = c.fn->held_()[2];   
return ({ const Value t248455 = get(self, NM(1195), SITE(158306)); ({ const Value t248456[] = {self, K2_104983, s2_104946, get(st6_104942, NM(1146), SITE(158307))}; invoke(t248455, NM(1145), SITE(158308), t248456, uint32_t(4)); }); });
}
// constructor 150278
Value w17852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105630 = c[0]; Value o_105631 = c[1]; Value f3_105632 = c[2]; 
(void)({ const Value t249691[] = {c2_105630, o_105631}; superCall(self, c.fn, t249691, uint32_t(2), fresh); });
(void)({ const Value t249692 = f3_105632; set(self, NM(372), t249692, SITE(159354)); t249692; });
return self;
}
// boxGoes 152651
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106615 = c[0]; 
Value x_106616 = get(self, NM(321), SITE(161368)); Value v_106617 = get(self, NM(296), SITE(161369)); bool chain3_106618 = (equal(get(self, NM(83), SITE(161370)), TX(776)) || equal(get(self, NM(83), SITE(161371)), TX(4198)));
(void)({ const Value t252085 = made(SHAPE(2468), {mode_106615, Value(0.0), Value(chain3_106618), Value(0.05)}); set(self, NM(488), t252085, SITE(161372)); t252085; });
if (equal(mode_106615, Value(1.0))) {
{
{ double n3_106619 = 0.0;
for (; (n3_106619 < 7.0); (n3_106619 = (n3_106619 + 1.0))) {
(void)({ const Value t252087 = self; ({ const Value t252088[] = {get(G.BIT_4584, NM(3466), SITE(161373)), ({ Value t252089 = add(x_106616, Value((num(get(self, NM(435), SITE(161374))) * 0.5))); add(t252089, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106617) * num(({ const Value t252090[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252090, uint32_t(2)); })))), ({ const Value t252091[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4578, undefined, t252091, uint32_t(2)); }), ({ const Value t252092[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t252092, uint32_t(2)); }), Value(0.03)}; invoke(t252087, NM(3465), SITE(161375), t252088, uint32_t(7)); }); });
} }
(void)({ const Value t252098 = ({ const Value t252093 = self; ({ const Value t252094[] = {get(G.BIT_4584, NM(38), SITE(161376)), add(x_106616, Value((num(get(self, NM(435), SITE(161377))) * 0.5))), Value(0.2), Value(({ double t252097 = (num(v_106617) * 0.8); (t252097 + (truthy(({ const Value t252096 = get(self, NM(1092), SITE(161378)); truthy(t252096) ? t252096 : Value(less(v_106617, Value(3.0), 0)); })) ? (-num(({ const Value t252095[] = {Value(0.9), Value(1.5)}; call(G.between4_4578, undefined, t252095, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(161379)), TX(770)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t252093, NM(3465), SITE(161380), t252094, uint32_t(8)); }); }); set(self, NM(38), t252098, SITE(161381)); t252098; });
(void)({ const double t252099 = Jmax(num(get(self, NM(2431), SITE(161382))), 0.6); set(self, NM(2431), Value(t252099), SITE(161383)); t252099; });
}
}
if ((equal(mode_106615, Value(2.0)) && chain3_106618)) {
(void)({ const Value t252100 = self; ({ const Value t252101[] = {get(G.BIT_4584, NM(3792), SITE(161384)), add(x_106616, Value((num(get(self, NM(435), SITE(161385))) * 0.4))), Value(0.3), Value((num(v_106617) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t252100, NM(3465), SITE(161386), t252101, uint32_t(7)); }); });
}
if (equal(mode_106615, Value(3.0))) {
(void)({ const double t252102 = 1.0; set(self, NM(3767), Value(t252102), SITE(161387)); t252102; });
}
(void)({ const Value t252103 = get(self, NM(2040), SITE(161388)); const Value t252105 = get(t252103, NM(3785), SITE(161389)); const Value t252106 = add(t252105, Value((equal(mode_106615, Value(2.0)) ? (-0.6) : (-0.3)))); set(t252103, NM(3785), t252106, SITE(161390)); t252106; });
return undefined;
}
// lid 153871
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107244 = c[0]; Value ox_107245 = c[1]; Value y_107246 = c[2]; Value k_107247 = c[3]; 
Value q2_107248 = get(self, NM(1082), SITE(163167)); bool back6_107249 = ({ Value t254197 = get(get(self, NM(186), SITE(163168)), NM(2149), SITE(163169)); less(t254197, Value((num(get(self, NM(435), SITE(163170))) * 0.45)), 0); }); Value L5_107250 = (back6_107249 ? get(q2_107248, NM(408), SITE(163171)) : get(q2_107248, NM(164), SITE(163172)));
if ((!truthy(L5_107250) || less(lengthOf(L5_107250, SITE(163173)), Value(3.0), 0))) {
return undefined;
}
Value nose2_107251 = (back6_107249 ? get(q2_107248, NM(394), SITE(163174)) : get(q2_107248, NM(166), SITE(163175))); Value P15_107252 = (truthy(nose2_107251) ? ({ const Value t254199 = ({ Arr* t254198 = array(1); spread(t254198, L5_107250); Value{t254198}; }); invoke(t254199, NM(59), SITE(163176), nullptr, uint32_t(0)); }) : L5_107250); double dir_107253 = Jsign(({ Value t254202 = element(({ const Value t254200 = P15_107252; ({ const Value t254201[] = {Value((-1.0))}; invoke(t254200, NM(81), SITE(163177), t254201, uint32_t(1)); }); }), 0.0); (num(t254202) - num(element(element(P15_107252, 0.0), 0.0))); })); double a2_107254 = (({ double t254204 = ({ double t254203 = (-num(get(self, NM(164), SITE(163178)))); (t254203 * (truthy(nose2_107251) ? 42.0 : 47.0)); }); (t254204 * G.D6_5033); }) * dir_107253); double C1_107255 = std::cos(a2_107254); double S110_107256 = std::sin(a2_107254); Value hx7_107257 = add(ox_107245, Value((num(element(element(P15_107252, 0.0), 0.0)) * num(k_107247)))); double hy2_107258 = (num(y_107246) - (num(element(element(P15_107252, 0.0), 1.0)) * num(k_107247))); Value n3_107260 = lengthOf(P15_107252, SITE(163179));
(void)({ const Value t254205 = x_107244; invoke(t254205, NM(35), SITE(163180), nullptr, uint32_t(0)); });
(void)({ const Value t254207 = ({ const Value t254206 = TX(225); set(x_107244, NM(325), t254206, SITE(163181)); t254206; }); set(x_107244, NM(303), t254207, SITE(163182)); t254207; });
{
Value f3_107267 = element(P15_107252, Jround(((num(n3_107260) - 1.0) * 0.72))); Value b_107268 = listed({add(ox_107245, Value((num(({ const Value t254208[] = {element(element(P15_107252, 0.0), 0.0), element(({ const Value t254209 = P15_107252; ({ const Value t254210[] = {Value((-1.0))}; invoke(t254209, NM(81), SITE(163183), t254210, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5038, undefined, t254208, uint32_t(3)); })) * num(k_107247)))), Value((num(y_107246) - ((num(element(f3_107267, 1.0)) - 0.06) * num(k_107247))))}); Value t_107269 = f18094(f3_107267, 0.05, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258);
(void)({ const Value t254211 = TX(4321); set(x_107244, NM(289), t254211, SITE(163184)); t254211; });
(void)({ const double t254212 = Jmax(1.0, (0.022 * num(k_107247))); set(x_107244, NM(290), Value(t254212), SITE(163185)); t254212; });
(void)({ const Value t254213 = x_107244; invoke(t254213, NM(119), SITE(163186), nullptr, uint32_t(0)); });
(void)({ const Value t254214 = x_107244; ({ Arr* t254215 = array(1); spread(t254215, b_107268); const Value t254215r = invoke(t254214, NM(326), SITE(163187), t254215->a, uint32_t(t254215->n)); keep(t254215); t254215r; }); });
(void)({ const Value t254216 = x_107244; ({ Arr* t254217 = array(1); spread(t254217, t_107269); const Value t254217r = invoke(t254216, NM(276), SITE(163188), t254217->a, uint32_t(t254217->n)); keep(t254217); t254217r; }); });
(void)({ const Value t254218 = x_107244; invoke(t254218, NM(291), SITE(163189), nullptr, uint32_t(0)); });
}
(void)({ const Value t254219 = x_107244; invoke(t254219, NM(119), SITE(163190), nullptr, uint32_t(0)); });
(void)({ const Value t254220 = P15_107252; ({ const Value t254221[] = {Value(function(w18096, "", 2, {x_107244, P15_107252, k_107247, hx7_107257, Value(C1_107255), Value(S110_107256), Value(hy2_107258)}, 2))}; invoke(t254220, NM(21), SITE(163191), t254221, uint32_t(1)); }); });
{ Value i_107272 = n3_107260;
for (; truthy(({ const double t254223 = num(i_107272); i_107272 = Value((t254223 - 1.0)); t254223; })); ) {
(void)({ const Value t254224 = x_107244; ({ Arr* t254225 = array(1); spread(t254225, ({ Value t254226 = element(P15_107252, i_107272); f18094(t254226, f18095(i_107272, n3_107260), P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258); })); const Value t254225r = invoke(t254224, NM(276), SITE(163192), t254225->a, uint32_t(t254225->n)); keep(t254225); t254225r; }); });
} }
(void)({ const Value t254227 = x_107244; invoke(t254227, NM(277), SITE(163193), nullptr, uint32_t(0)); });
(void)({ const Value t254229 = ({ const Value t254228 = get(self, NM(1232), SITE(163194)); truthy(t254228) ? t254228 : G.FILL2_5035; }); set(x_107244, NM(27), t254229, SITE(163195)); t254229; });
(void)({ const Value t254230 = x_107244; invoke(t254230, NM(204), SITE(163196), nullptr, uint32_t(0)); });
(void)({ const Value t254231 = TX(14065); set(x_107244, NM(27), t254231, SITE(163197)); t254231; });
(void)({ const Value t254232 = x_107244; invoke(t254232, NM(204), SITE(163198), nullptr, uint32_t(0)); });
(void)({ const Value t254234 = ({ const Value t254233 = self; invoke(t254233, NM(725), SITE(163199), nullptr, uint32_t(0)); }); set(x_107244, NM(289), t254234, SITE(163200)); t254234; });
(void)({ const double t254235 = 1.1; set(x_107244, NM(290), Value(t254235), SITE(163201)); t254235; });
(void)({ const Value t254236 = x_107244; invoke(t254236, NM(291), SITE(163202), nullptr, uint32_t(0)); });
(void)({ const Value t254237 = TX(1855); set(x_107244, NM(289), t254237, SITE(163203)); t254237; });
(void)({ const double t254238 = 0.8; set(x_107244, NM(290), Value(t254238), SITE(163204)); t254238; });
(void)({ const Value t254239 = x_107244; invoke(t254239, NM(119), SITE(163205), nullptr, uint32_t(0)); });
(void)({ const Value t254242 = ({ const Value t254240 = P15_107252; ({ const Value t254241[] = {Value(1.0), Value((-1.0))}; invoke(t254240, NM(74), SITE(163206), t254241, uint32_t(2)); }); }); ({ const Value t254243[] = {Value(function(w18097, "", 1, {x_107244, P15_107252, k_107247, hx7_107257, Value(C1_107255), Value(S110_107256), Value(hy2_107258)}, 2))}; invoke(t254242, NM(21), SITE(163207), t254243, uint32_t(1)); }); });
(void)({ const Value t254244 = x_107244; invoke(t254244, NM(291), SITE(163208), nullptr, uint32_t(0)); });
(void)({ const Value t254245 = TX(2694); set(x_107244, NM(289), t254245, SITE(163209)); t254245; });
(void)({ const double t254246 = Jmax(1.5, (0.035 * num(k_107247))); set(x_107244, NM(290), Value(t254246), SITE(163210)); t254246; });
(void)({ const Value t254247 = x_107244; invoke(t254247, NM(119), SITE(163211), nullptr, uint32_t(0)); });
(void)({ const Value t254248 = P15_107252; ({ const Value t254249[] = {Value(function(w18098, "", 2, {n3_107260, x_107244, ox_107245, k_107247, y_107246}, 2))}; invoke(t254248, NM(21), SITE(163212), t254249, uint32_t(1)); }); });
(void)({ const Value t254250 = x_107244; invoke(t254250, NM(291), SITE(163213), nullptr, uint32_t(0)); });
(void)({ const Value t254251 = x_107244; invoke(t254251, NM(40), SITE(163214), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 154255
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254730 = ({ Obj* t254729 = object(1); copyInto(t254729, G.REST4_5118); Value{t254729}; }); set(self, NM(124), t254730, SITE(163591)); t254730; });
(void)({ const double t254731 = (-1.0); set(self, NM(174), Value(t254731), SITE(163592)); t254731; });
(void)({ const Value t254732 = TX(2); set(self, NM(83), t254732, SITE(163593)); t254732; });
(void)({ const Value t254733 = null; set(self, NM(744), t254733, SITE(163594)); t254733; });
(void)({ const Value t254735 = ({ const Value t254734[] = {Value(340.0)}; construct(global(NM(205), SITE(163595)), t254734, uint32_t(1)); }); set(self, NM(753), t254735, SITE(163596)); t254735; });
(void)({ const bool t254736 = false; set(self, NM(159), Value(t254736), SITE(163597)); t254736; });
(void)({ const Value t254737 = Value(array()); set(self, NM(3836), t254737, SITE(163598)); t254737; });
(void)({ const double t254738 = 0.0; set(self, NM(1326), Value(t254738), SITE(163599)); t254738; });
(void)({ const double t254739 = 0.0; set(self, NM(441), Value(t254739), SITE(163600)); t254739; });
(void)({ const Value t254740 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(516), t254740, SITE(163601)); t254740; });
return self;
}
// above 155806
Value w18245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108283 = c[0]; Value e_108284 = c[1]; Value y_108285 = c[2]; 
Value cab3_108286 = ({ const Value t257336 = ({ const Value t257331 = get(get(global(NM(5), SITE(166162)), NM(6), SITE(166163)), NM(18), SITE(166164)); ({ const Value t257332[] = {TX(5117)}; invoke(t257331, NM(2097), SITE(166165), t257332, uint32_t(1)); }); }); !truthy(t257336) ? t257336 : ({ Value t257334; t257334 = ({ const Value t257335 = get(self, NM(1603), SITE(166166)); if (t257335.none()) goto L257333; get(t257335, NM(2642), SITE(166167)); }); L257333: t257334; }); });
if (!truthy(cab3_108286)) {
return made(SHAPE(2515), {l_108283, Value((num(e_108284) - num(l_108283))), y_108285, Value((num(e_108284) - num(l_108283)))});
}
Value near14_108287 = ({ const Value t257337 = get(self, NM(1603), SITE(166168)); ({ const Value t257338[] = {l_108283, Value((num(y_108285) - 38.0)), e_108284, y_108285, Value(1.0)}; invoke(t257337, NM(710), SITE(166169), t257338, uint32_t(5)); }); }); Value x_108288 = (less(near14_108287, l_108283, 1) ? add(near14_108287, Value(6.0)) : l_108283);
if (((num(e_108284) - num(x_108288)) >= 200.0)) {
return made(SHAPE(2515), {x_108288, Value((num(e_108284) - num(x_108288))), y_108285, Value((num(e_108284) - num(x_108288)))});
}
return made(SHAPE(2515), {l_108283, Value((num(e_108284) - num(l_108283))), Value(Jmin(num(y_108285), (num(({ const Value t257339[] = {get(self, NM(1603), SITE(166170)), l_108283, e_108284}; call(G.crest_47, undefined, t257339, uint32_t(3)); })) - 8.0))), Value((num(e_108284) - num(l_108283)))});
}
// save 156160
Value w18294(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257685[] = {G.G18_5160, G.D8_5169}; call(G.write_5163, undefined, t257685, uint32_t(2)); });
}
// recent 156950
Value w18390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108671 = c[0]; Value b_108672 = c[1]; 
return Value(((equal(get(a2_108671, NM(2041), SITE(167266)), b_108672) && ({ double t258456 = ({ Value t258455 = G.T4_5224; (num(t258455) - num(get(a2_108671, NM(2042), SITE(167267)))); }); (t258456 < G.AGAIN_5212); })) || (equal(get(b_108672, NM(2041), SITE(167268)), a2_108671) && ({ double t258458 = ({ Value t258457 = G.T4_5224; (num(t258457) - num(get(b_108672, NM(2042), SITE(167269)))); }); (t258458 < G.AGAIN_5212); }))));
}
// mark2 156951
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108673 = c[0]; Value b_108674 = c[1]; 
(void)({ const Value t258459 = b_108674; set(a2_108673, NM(2041), t258459, SITE(167270)); t258459; });
(void)({ const Value t258460 = a2_108673; set(b_108674, NM(2041), t258460, SITE(167271)); t258460; });
(void)({ const Value t258462 = ({ const Value t258461 = G.T4_5224; set(b_108674, NM(2042), t258461, SITE(167272)); t258461; }); set(a2_108673, NM(2042), t258462, SITE(167273)); t258462; });
return undefined;
}
// constructor 158135
Value w18471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109003 = c[0]; Value track3_109004 = c[1]; Value level2_109005 = c[2]; Value r4_109006 = c[3]; Value hand7_109007 = c[4]; 
Value q2_109008 = ({ const Value t259474 = f5451(get(p_109003, NM(532), SITE(168146))); set(self, NM(779), t259474, SITE(168147)); t259474; }); Value S44_109009 = ({ const Value t259476 = ({ const Value t259475[] = {level2_109005, get(track3_109004, NM(85), SITE(168148)), get(p_109003, NM(532), SITE(168149)), hand7_109007}; call(G.skillOf_5298, undefined, t259475, uint32_t(4)); }); set(self, NM(863), t259476, SITE(168150)); t259476; }); Value D11_109010 = ({ const Value t259477 = get(p_109003, NM(425), SITE(168151)); set(self, NM(425), t259477, SITE(168152)); t259477; });
(void)({ const Value t259478 = track3_109004; set(self, NM(1565), t259478, SITE(168153)); t259478; });
(void)({ const Value t259479 = get(p_109003, NM(532), SITE(168154)); set(self, NM(532), t259479, SITE(168155)); t259479; });
(void)({ const Value t259480 = get(D11_109010, NM(91), SITE(168156)); set(self, NM(91), t259480, SITE(168157)); t259480; });
(void)({ const Value t259481 = get(q2_109008, NM(91), SITE(168158)); set(self, NM(1146), t259481, SITE(168159)); t259481; });
(void)({ const Value t259483 = ({ const Value t259482 = get(p_109003, NM(2011), SITE(168160)); truthy(t259482) ? t259482 : get(q2_109008, NM(2011), SITE(168161)); }); set(self, NM(2011), t259483, SITE(168162)); t259483; });
(void)({ const Value t259485 = ({ const Value t259484 = get(p_109003, NM(449), SITE(168163)); truthy(t259484) ? t259484 : Value(1.0); }); set(self, NM(449), t259485, SITE(168164)); t259485; });
(void)({ const Value t259486 = get(q2_109008, NM(85), SITE(168165)); set(self, NM(85), t259486, SITE(168166)); t259486; });
(void)({ const Value t259487 = get(q2_109008, NM(62), SITE(168167)); set(self, NM(4), t259487, SITE(168168)); t259487; });
(void)({ const Value t259488 = r4_109006; set(self, NM(61), t259488, SITE(168169)); t259488; });
(void)({ const Value t259490 = ({ const Value t259489[] = {get(p_109003, NM(532), SITE(168170)), get(self, NM(2011), SITE(168171))}; construct(G.Motor_5291, t259489, uint32_t(2)); }); set(self, NM(302), t259490, SITE(168172)); t259490; });
(void)({ const Value t259494 = ({ const Value t259491[] = {({ Value t259493 = ({ Value t259492 = get(S44_109009, NM(183), SITE(168173)); add(t259492, Value((0.02 * (num(get(D11_109010, NM(2998), SITE(168174))) - 0.5)))); }); add(t259493, Value((0.008 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t259491, uint32_t(3)); }); set(self, NM(183), t259494, SITE(168175)); t259494; });
(void)({ const Value t259497 = ({ const Value t259495[] = {({ Value t259496 = get(S44_109009, NM(392), SITE(168176)); add(t259496, Value((0.05 * (num(get(D11_109010, NM(2998), SITE(168177))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t259495, uint32_t(3)); }); set(self, NM(1159), t259497, SITE(168178)); t259497; });
(void)({ const Value t259501 = ({ Value t259498 = get(self, NM(183), SITE(168179)); Value t259499 = get(self, NM(1159), SITE(168180)); Value t259500 = get(self, NM(2011), SITE(168181)); f5452(q2_109008, track3_109004, t259498, t259499, t259500, get(track3_109004, NM(2020), SITE(168182)), undefined); }); set(self, NM(142), t259501, SITE(168183)); t259501; });
(void)({ const double t259504 = ({ Value t259503 = get(self, NM(183), SITE(168184)); (num(t259503) * num(({ const Value t259502[] = {q2_109008, Value(0.0), get(track3_109004, NM(2020), SITE(168185)), get(self, NM(2011), SITE(168186))}; call(G.sideOf2_5289, undefined, t259502, uint32_t(4)); }))); }); set(self, NM(260), Value(t259504), SITE(168187)); t259504; });
(void)({ const Value t259505 = global(NM(50), SITE(168188)); ({ const Value t259506[] = {self, made(SHAPE(2542), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t259507[] = {get(p_109003, NM(532), SITE(168189))}; call(G.softOf_5306, undefined, t259507, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_109006, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t259509 = ({ double t259508 = (0.5 * num(get(S44_109009, NM(3055), SITE(168190)))); (t259508 * (1.25 - (0.5 * num(get(D11_109010, NM(1148), SITE(168191)))))); }); (t259509 + (0.07 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_109009, NM(3947), SITE(168192)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t259505, NM(55), SITE(168193), t259506, uint32_t(2)); }); });
(void)({ const Value t259510 = get(self, NM(302), SITE(168194)); ({ const Value t259511[] = {({ const Value t259512[] = {Value(({ double t259513 = (0.45 + (0.1 * num(level2_109005))); (t259513 + (0.3 * (num(get(D11_109010, NM(1148), SITE(168195))) - 0.5))); }))}; call(G.clamp4_264, undefined, t259512, uint32_t(1)); })}; invoke(t259510, NM(3948), SITE(168196), t259511, uint32_t(1)); }); });
return self;
}
// function 158794
Value w18526(const Call& c) { (void)c;     Value v_109338 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_109338) * 1000.0)) / 1000.0)));
}
// end 158866
Value w18537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_109347 = get(self, NM(736), SITE(169107)); Value n3_109348 = get(self, NM(1400), SITE(169108));
if (truthy(({ const Value t260389 = ({ const Value t260388 = ({ const Value t260387 = was_109347; !truthy(t260387) ? t260387 : Value(!truthy(get(self, NM(778), SITE(169109)))); }); !truthy(t260388) ? t260388 : Value(!equal(get(n3_109348, NM(2235), SITE(169110)), null)); }); !truthy(t260389) ? t260389 : get(get(get(self, NM(60), SITE(169111)), NM(863), SITE(169112)), NM(563), SITE(169113)); }))) {
(void)({ const Value t260393 = made(SHAPE(2555), {get(get(get(self, NM(60), SITE(169114)), NM(863), SITE(169115)), NM(563), SITE(169116)), ({ Obj* t260390 = object(2); t260390->put(NM(12), Value(true)); copyInto(t260390, ({ const Value t260391 = self; ({ const Value t260392[] = {n3_109348}; invoke(t260391, NM(2251), SITE(169117), t260392, uint32_t(1)); }); })); Value{t260390}; })}); set(self, NM(2569), t260393, SITE(169118)); t260393; });
}
(void)({ const Value t260397 = ({ const Value t260396 = ({ const Value t260395 = ({ const Value t260394 = TX(2); set(self, NM(2334), t260394, SITE(169119)); t260394; }); set(self, NM(2832), t260395, SITE(169120)); t260395; }); set(self, NM(3966), t260396, SITE(169121)); t260396; }); set(self, NM(2537), t260397, SITE(169122)); t260397; });
(void)({ const Value t260398 = get(self, NM(670), SITE(169123)); invoke(t260398, NM(1818), SITE(169124), nullptr, uint32_t(0)); });
if (truthy(n3_109348)) {
(void)({ const Value t260399 = n3_109348; invoke(t260399, NM(1064), SITE(169125), nullptr, uint32_t(0)); });
}
const Value t260400 = get(self, NM(60), SITE(169126)); needObject(t260400); Value S44_109349 = get(t260400, NM(863), SITE(169127));
(void)({ const Value t260401 = null; set(self, NM(2181), t260401, SITE(169128)); t260401; });
(void)({ const Value t260402 = TX(2); set(self, NM(2506), t260402, SITE(169129)); t260402; });
(void)({ const Value t260403 = self; invoke(t260403, NM(3971), SITE(169130), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(778), SITE(169131)))) {
{
(void)({ const bool t260404 = true; set(get(self, NM(778), SITE(169132)), NM(12), Value(t260404), SITE(169133)); t260404; });
(void)({ const Value t260405 = self; invoke(t260405, NM(233), SITE(169134), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1316), SITE(169135)))) {
{
(void)({ const Value t260406 = global(NM(50), SITE(169136)); ({ const Value t260407[] = {S44_109349, get(self, NM(1316), SITE(169137))}; invoke(t260406, NM(55), SITE(169138), t260407, uint32_t(2)); }); });
(void)({ const Value t260408 = null; set(self, NM(1316), t260408, SITE(169139)); t260408; });
(void)({ const Value t260409 = get(get(self, NM(60), SITE(169140)), NM(3869), SITE(169141)); ({ const Value t260410[] = {({ const Value t260411 = get(S44_109349, NM(1903), SITE(169142)); truthy(t260411) ? t260411 : null; })}; invoke(t260409, NM(1903), SITE(169143), t260410, uint32_t(1)); }); });
(void)({ Value t260413 = get(get(self, NM(60), SITE(169145)), NM(1274), SITE(169146)); ({ const Value t260412 = get(S44_109349, NM(1895), SITE(169144)); set(t260413, NM(1895), t260412, SITE(169147)); t260412; }); });
if ((equal(get(S44_109349, NM(1230), SITE(169148)), TX(52)) && !(!looseEqual(({ Value t260415; t260415 = ({ const Value t260416 = get(S44_109349, NM(563), SITE(169149)); if (t260416.none()) goto L260414; get(t260416, NM(2105), SITE(169150)); }); L260414: t260415; }), null) || less(get(({ const Value t260417 = get(self, NM(60), SITE(169151)); invoke(t260417, NM(219), SITE(169152), nullptr, uint32_t(0)); }), NM(1913), SITE(169153)), Value(0.0), 1)))) {
(void)({ const Value t260418 = get(self, NM(60), SITE(169154)); invoke(t260418, NM(3972), SITE(169155), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260419 = get(self, NM(60), SITE(169156)); invoke(t260419, NM(1551), SITE(169157), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_109347)) {
(void)({ const Value t260420 = get(self, NM(60), SITE(169158)); invoke(t260420, NM(3973), SITE(169159), nullptr, uint32_t(0)); });
}
return undefined;
}
// love 159252
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260861 = ({ Value t260860 = G.LOVE_5349; element(t260860, ({ const Value t260859[] = {get(self, NM(1146), SITE(169748))}; call(G.bodyOf_127, undefined, t260859, uint32_t(1)); })); }); !t260861.none() ? t260861 : Value(0.5); });
}
// function 160333
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109929 = c[0]; 
return Value(({ double t263095 = ({ Value t263092 = ({ const Value t263089[] = {e_109929, TX(2215), TX(2539), TX(594), TX(14473), TX(13663)}; call(G.at16_5367, undefined, t263089, uint32_t(6)); }); (num(t263092) * num(({ const Value t263090 = e_109929; ({ const Value t263091[] = {Value((-5.0)), Value(1.0)}; invoke(t263090, NM(624), SITE(171514), t263091, uint32_t(2)); }); }))); }); (t263095 * num(({ const Value t263093 = e_109929; ({ const Value t263094[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t263093, NM(652), SITE(171515), t263094, uint32_t(3)); }); }))); }));
}
// function 160349
Value w18802(const Call& c) { Globals& G = *now_; (void)c;     Value e_109943 = c[0]; 
return Value(({ double t263209 = (({ double t263208 = (truthy(({ const Value t263206 = ({ const Value t263203 = e_109943; ({ const Value t263204[] = {TX(2057)}; invoke(t263203, NM(81), SITE(171563), t263204, uint32_t(1)); }); }); truthy(t263206) ? t263206 : ({ const Value t263205[] = {e_109943, TX(2107), TX(2108), TX(14448), TX(14449)}; call(G.at16_5367, undefined, t263205, uint32_t(5)); }); })) ? 1.0 : 0.0); (t263208 * num(({ const Value t263207[] = {e_109943, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263207, uint32_t(3)); }))); }) * 0.7); (t263209 * double(less(get(e_109943, NM(140), SITE(171564)), Value(2000.0), 0))); }));
}
// function 160446
Value w18887(const Call& c) { (void)c;     Value e_110031 = c[0]; 
return Value(1.0);
}
// function 160519
Value w18911(const Call& c) { (void)c;     Value e_110060 = c[0]; 
return Value(({ double t263856 = ({ Value t263853 = ({ const Value t263850 = e_110060; ({ const Value t263851[] = {TX(14445), TX(14449)}; invoke(t263850, NM(81), SITE(171852), t263851, uint32_t(2)); }); }); (num(t263853) * num(({ double t263852 = (num(get(e_110060, NM(549), SITE(171853))) * 1.6); add(Value(t263852), get(e_110060, NM(426), SITE(171854))); }))); }); (t263856 * num(({ const Value t263854 = e_110060; ({ const Value t263855[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t263854, NM(652), SITE(171855), t263855, uint32_t(3)); }); }))); }));
}
// function 160522
Value w18914(const Call& c) { (void)c;     Value e_110063 = c[0]; 
return Value((({ double t263881 = ({ Value t263878 = ({ const Value t263874 = e_110063; ({ const Value t263875[] = {TX(265), TX(179), TX(2057)}; invoke(t263874, NM(81), SITE(171863), t263875, uint32_t(3)); }); }); (num(t263878) * num(({ const Value t263876 = e_110063; ({ const Value t263877[] = {Value(8.0), Value(18.0)}; invoke(t263876, NM(624), SITE(171864), t263877, uint32_t(2)); }); }))); }); (t263881 * num(({ const Value t263879 = e_110063; ({ const Value t263880[] = {Value(50.0), Value(270.0)}; invoke(t263879, NM(652), SITE(171865), t263880, uint32_t(2)); }); }))); }) * 0.45));
}
// function 160638
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value e_110175 = c[0]; 
return Value(({ double t264667 = ({ double t264664 = ({ Value t264661 = ({ const Value t264658 = e_110175; ({ const Value t264659[] = {Value(150.0), Value(262.0)}; invoke(t264658, NM(652), SITE(172299), t264659, uint32_t(2)); }); }); (num(t264661) * num(({ const Value t264660[] = {get(e_110175, NM(608), SITE(172300)), Value(26.0), Value(32.0)}; call(G.up4_5387, undefined, t264660, uint32_t(3)); }))); }); (t264664 * num(({ const Value t264662 = e_110175; ({ const Value t264663[] = {Value(12.0), Value(25.0)}; invoke(t264662, NM(624), SITE(172301), t264663, uint32_t(2)); }); }))); }); (t264667 * num(({ const Value t264665 = e_110175; ({ const Value t264666[] = {TX(14451), TX(608)}; invoke(t264665, NM(81), SITE(172302), t264666, uint32_t(2)); }); }))); }));
}
// hand7 164148
Value f19444(double u_111820, double l_111821, double w_111822, Value c2_111823, Value x_111812, Value a2_111813, Value b_111814, Value r4_111815) { Globals& G = *now_; if (missing(c2_111823)) c2_111823 = G.INK8_5445; 
(void)({ const Value t270203 = c2_111823; set(x_111812, NM(289), t270203, SITE(177201)); t270203; });
(void)({ const double t270204 = w_111822; set(x_111812, NM(290), Value(t270204), SITE(177202)); t270204; });
(void)({ const Value t270205 = x_111812; invoke(t270205, NM(119), SITE(177203), nullptr, uint32_t(0)); });
(void)({ const Value t270206 = x_111812; ({ const Value t270207[] = {a2_111813, b_111814}; invoke(t270206, NM(326), SITE(177204), t270207, uint32_t(2)); }); });
(void)({ const Value t270208 = x_111812; ({ const Value t270209[] = {add(a2_111813, Value(((std::sin((u_111820 * G.TAU66_5443)) * l_111821) * num(r4_111815)))), Value((num(b_111814) - ((std::cos((u_111820 * G.TAU66_5443)) * l_111821) * num(r4_111815))))}; invoke(t270208, NM(276), SITE(177205), t270209, uint32_t(2)); }); });
(void)({ const Value t270210 = x_111812; invoke(t270210, NM(291), SITE(177206), nullptr, uint32_t(0)); });
return undefined;
}
// only 164382
Value w19460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270558 = ({ Value t270556; t270556 = ({ const Value t270557 = get(self, NM(3109), SITE(177531)); if (t270557.none()) goto L270555; get(t270557, NM(1458), SITE(177532)); }); L270555: t270556; }); !t270558.none() ? t270558 : null; });
}
// place 164755
Value w19518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_112181 = c[0]; Value finish2_112182 = c[1]; Value m3_112183 = c[2]; 
Value K2_112184 = get(self, NM(1204), SITE(178111)); const Value t271214 = K2_112184; needObject(t271214); Value c2_112185 = get(t271214, NM(186), SITE(178112)); Value box11_112186 = get(t271214, NM(488), SITE(178113)); Value right3_112187 = get(t271214, NM(526), SITE(178114)); Value L5_112188 = get(t271214, NM(207), SITE(178115)); Value here3_112189 = get(t271214, NM(504), SITE(178116)); Value s2_112190 = get(t271214, NM(103), SITE(178117)); Value lit8_112191 = get(t271214, NM(66), SITE(178118)); Value yh_112192 = get(t271214, NM(872), SITE(178119)); Value S44_112193 = get(t271214, NM(1903), SITE(178120)); Value snow2_112194 = get(t271214, NM(486), SITE(178121)); double lift6_112195 = (num(foot8_112181) - num(yh_112192)); Value x02_112196 = ({ Value t271216 = get(box11_112186, NM(7), SITE(178122)); add(t271216, Value(({ Value t271215 = get(box11_112186, NM(4), SITE(178123)); (num(t271215) * num(get(K2_112184, NM(81), SITE(178124)))); }))); }); Value sc_112197 = Value(function(w19519, "sc", 1, {m3_112183}, 2)); Value PX_112198 = Value(function(w19520, "PX", 2, {x02_112196, s2_112190, sc_112197, m3_112183}, 2)); Value PY_112199 = Value(function(w19521, "PY", 2, {foot8_112181, Value(lift6_112195), sc_112197, m3_112183}, 2)); Value hz_112200 = Value(function(w19522, "hz", 1, {here3_112189}, 2)); Value cover3_112201 = get(K2_112184, NM(559), SITE(178125)); Value now5_112202 = get(self, NM(507), SITE(178126)); double warm16_112203 = (truthy(get(S44_112193, NM(549), SITE(178127))) ? 0.58 : 0.46);
Value q8_112204 = Value(function(w19523, "q8", 1, {}, 2)); Value key7_112205 = ({ Value t271226 = add(({ Value t271225 = add(({ Value t271224 = add(({ Value t271223 = add(({ const Value t271222 = ({ const Value t271220 = ({ Arr* t271217 = array(2); spread(t271217, ({ const Value t271218 = L5_112188; ({ const Value t271219[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t271218, NM(193), SITE(178128), t271219, uint32_t(1)); }); })); spread(t271217, get(L5_112188, NM(506), SITE(178129))); Value{t271217}; }); ({ const Value t271221[] = {q8_112204}; invoke(t271220, NM(16), SITE(178130), t271221, uint32_t(1)); }); }); invoke(t271222, NM(17), SITE(178131), nullptr, uint32_t(0)); }), TX(254)); add(t271223, Value(Jround((num(lit8_112191) * 12.0)))); }), TX(254)); add(t271224, Value(Jround((num(cover3_112201) * 10.0)))); }), TX(254)); add(t271225, Value(Jround((num(f19522(Value(0.0), here3_112189)) * 30.0)))); }), TX(254)); add(t271226, Value(Jround((num(f19522(Value(60.0), here3_112189)) * 30.0)))); });
if ((!equal(get(self, NM(4193), SITE(178132)), key7_112205) || !equal(get(self, NM(4194), SITE(178133)), S44_112193))) {
{
(void)({ const Value t271227 = key7_112205; set(self, NM(4193), t271227, SITE(178134)); t271227; });
(void)({ const Value t271228 = S44_112193; set(self, NM(4194), t271228, SITE(178135)); t271228; });
(void)({ const Value t271229 = construct(global(NM(653), SITE(178136)), nullptr, uint32_t(0)); set(self, NM(4195), t271229, SITE(178137)); t271229; });
}
}
Value I2_112206 = get(self, NM(4195), SITE(178138));
(void)({ const Value t271230 = made(SHAPE(2694), {PX_112198, PY_112199, sc_112197, m3_112183, foot8_112181, hz_112200}); set(self, NM(892), t271230, SITE(178139)); t271230; });
if (truthy(get(S44_112193, NM(491), SITE(178140)))) {
(void)({ const Value t271231 = self; ({ const Value t271232[] = {PX_112198, PY_112199, m3_112183, foot8_112181}; invoke(t271231, NM(4196), SITE(178141), t271232, uint32_t(4)); }); });
}
{
Value wide4_112237 = ({ const Value t271233 = get(S44_112193, NM(62), SITE(178142)); truthy(t271233) ? t271233 : Value(12.1); }); double y12_112238 = f19521(Value(0.0), wide4_112237, foot8_112181, lift6_112195, sc_112197, m3_112183); Value g_112239 = ({ const Value t271234 = c2_112185; ({ const Value t271235[] = {Value(0.0), Value(y12_112238), Value(0.0), foot8_112181}; invoke(t271234, NM(301), SITE(178143), t271235, uint32_t(4)); }); });
(void)({ const Value t271236 = g_112239; ({ const Value t271237[] = {Value(0.0), f19526(wide4_112237, L5_112188, S44_112193, lit8_112191, cover3_112201, snow2_112194, hz_112200, here3_112189)}; invoke(t271236, NM(45), SITE(178144), t271237, uint32_t(2)); }); });
(void)({ const Value t271238 = g_112239; ({ const Value t271239[] = {Value(1.0), f19526(Value(0.0), L5_112188, S44_112193, lit8_112191, cover3_112201, snow2_112194, hz_112200, here3_112189)}; invoke(t271238, NM(45), SITE(178145), t271239, uint32_t(2)); }); });
(void)({ const Value t271240 = g_112239; set(c2_112185, NM(27), t271240, SITE(178146)); t271240; });
(void)({ const Value t271241 = c2_112185; ({ const Value t271242[] = {get(box11_112186, NM(7), SITE(178147)), Value(y12_112238), get(box11_112186, NM(4), SITE(178148)), Value(((num(foot8_112181) - y12_112238) + 1.0))}; invoke(t271241, NM(46), SITE(178149), t271242, uint32_t(4)); }); });
}
double far8_112209 = f19519(Value(60.0), m3_112183); double n0_112210 = (std::floor(({ double t271243 = (num(s2_112190) - ((num(x02_112196) - num(get(box11_112186, NM(7), SITE(178150)))) / far8_112209)); (t271243 / G.G13_4390); })) - 1.0); double n12_112211 = std::ceil(({ Value t271244 = add(s2_112190, Value(((num(right3_112187) - num(x02_112196)) / far8_112209))); (num(t271244) / G.G13_4390); })); Value P15_112212 = Value(array());
{ double n3_112243 = n0_112210;
for (; (n3_112243 <= n12_112211); (n3_112243 = (n3_112243 + 1.0))) {
{
Value q2_112244 = ({ const Value t271246 = self; ({ const Value t271247[] = {Value(n3_112243), finish2_112182}; invoke(t271246, NM(1946), SITE(178151), t271247, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_112244, NM(117), SITE(178152)), SITE(178153)))) {
(void)({ const Value t271248 = P15_112212; ({ const Value t271249[] = {q2_112244}; invoke(t271248, NM(2), SITE(178154), t271249, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t271252 = ({ const Value t271250 = P15_112212; ({ const Value t271251[] = {Value(function(w19527, "", 1, {}, 2))}; invoke(t271250, NM(206), SITE(178155), t271251, uint32_t(1)); }); }); set(self, NM(220), t271252, SITE(178156)); t271252; });
(void)({ const Value t271253 = Value(function(w19528, "", 3, {I2_112206, hz_112200, L5_112188, lit8_112191, Value(warm16_112203), cover3_112201, snow2_112194, here3_112189}, 2)); set(self, NM(372), t271253, SITE(178157)); t271253; });
double thin4_112213 = (0.65 + (0.4 * num(({ const Value t271254[] = {Value(((16.0 - num(m3_112183)) / 7.0))}; call(G.clamp4_264, undefined, t271254, uint32_t(1)); })))); Value at19_112214 = ({ const Value t271255 = P15_112212; ({ const Value t271256[] = {Value(function(w19529, "", 0, {}, 2))}; invoke(t271255, NM(16), SITE(178158), t271256, uint32_t(1)); }); }); Value fk_112215 = ({ const Value t271257 = P15_112212; ({ const Value t271258[] = {Value(function(w19530, "", 0, {}, 2))}; invoke(t271257, NM(16), SITE(178159), t271258, uint32_t(1)); }); }); double w_112216 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t271260 = (1.1 * num(m3_112183)); (t271260 * num(({ const Value t271259 = get(global(NM(2420), SITE(178160)), NM(422), SITE(178161)); truthy(t271259) ? t271259 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__112217 = Value(function(w19531, "q_", 1, {}, 2)); double li_112218 = (Jround((num(lit8_112191) * 10.0)) / 10.0); Value sheet10_112219 = (truthy(({ const Value t271270 = P15_112212; ({ const Value t271271[] = {Value(function(w19532, "", 1, {}, 2))}; invoke(t271270, NM(73), SITE(178169), t271271, uint32_t(1)); }); })) ? ({ Value t271268 = Value(function(w19533, "", 1, {L5_112188, Value(warm16_112203), Value(li_112218), hz_112200, here3_112189}, 2)); Value t271269 = ({ const Value t271261 = global(NM(2616), SITE(178162)); ({ const Value t271262[] = {listed({Value(w_112216), ({ const Value t271263 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t271264[] = {Value(function(w19534, "", 1, {L5_112188, q__112217}, 2))}; invoke(t271263, NM(16), SITE(178163), t271264, uint32_t(1)); }); }), ({ const Value t271265 = get(L5_112188, NM(506), SITE(178164)); ({ const Value t271266[] = {q__112217}; invoke(t271265, NM(16), SITE(178165), t271266, uint32_t(1)); }); }), Value(li_112218), ({ const Value t271267 = get(S44_112193, NM(549), SITE(178166)); truthy(t271267) ? t271267 : Value(0.0); })})}; invoke(t271261, NM(2617), SITE(178167), t271262, uint32_t(1)); }); }); f4445(t271268, t271269, w_112216, get(S44_112193, NM(579), SITE(178168))); }) : null); Value hop2_112220 = ({ const Value t271272[] = {({ const Value t271273 = get(self, NM(403), SITE(178170)); truthy(t271273) ? t271273 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271272, uint32_t(3)); });
for (Walk t271274(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t271274.next();) { Value to2_112253 = t271274.now();
{ double j_112254 = 0.0;
for (; ({ double t271276 = j_112254; less(Value(t271276), lengthOf(P15_112212, SITE(178171)), 0); }); (j_112254 = (j_112254 + 1.0))) {
{
Value l_112255 = get(element(P15_112212, j_112254), NM(117), SITE(178172)); Value F6_112256 = get(element(P15_112212, j_112254), NM(579), SITE(178173));
Value i_112257 = element(at19_112214, j_112254); Value e_112258 = element(fk_112215, j_112254); Value col_112259 = null; bool open11_112260 = false;
{ for (; ; ) {
{
Value f3_112261 = element(l_112255, i_112257); Value q2_112262 = element(F6_112256, e_112258); bool a1_112263 = (!equal(f3_112261, ({ 0.0; undefined; })) && less(get(f3_112261, NM(473), SITE(178174)), to2_112253, 3)); bool b1_112264 = (!equal(q2_112262, ({ 0.0; undefined; })) && less(element(q2_112262, 1.0), to2_112253, 3));
if ((!a1_112263 && !b1_112264)) {
break;
}
if ((a1_112263 && !(b1_112264 && ({ Value t271278 = element(q2_112262, 1.0); less(t271278, get(f3_112261, NM(473), SITE(178175)), 1); })))) {
{
(i_112257 = Value((num(i_112257) + 1.0)));
Value p_112279 = get(f3_112261, NM(124), SITE(178176)); double z_112280 = f19519(get(f3_112261, NM(473), SITE(178177)), m3_112183);
if ((({ Value t271279 = get(f3_112261, NM(322), SITE(178178)); !equal(t271279, ({ 0.0; undefined; })); }) && (({ Value t271280 = add(x02_112196, Value(((num(get(f3_112261, NM(322), SITE(178179))) - num(s2_112190)) * z_112280))); less(t271280, Value((num(get(box11_112186, NM(7), SITE(178180))) - 40.0)), 0); }) || ({ Value t271281 = add(x02_112196, Value(((num(get(f3_112261, NM(321), SITE(178181))) - num(s2_112190)) * z_112280))); less(t271281, add(right3_112187, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t271282 = get(f3_112261, NM(2475), SITE(178182)); equal(t271282, ({ 0.0; undefined; })); })) {
{
const Value t271283 = listOf(p_112279); Value p0_112290 = element(t271283, 0.0); Value p1_112291 = element(t271283, 1.0); Value p2_112292 = element(t271283, 2.0); Value p3_112293 = element(t271283, 3.0);
(void)({ const double t271287 = (({ Value t271284 = element(p0_112290, 0.0); Value t271285 = element(p1_112291, 0.0); Value t271286 = element(p2_112292, 0.0); Jmax(Jmax(Jmax(num(t271284), num(t271285)), num(t271286)), num(element(p3_112293, 0.0))); }) + 1.0); set(f3_112261, NM(322), Value(t271287), SITE(178183)); t271287; });
(void)({ const double t271291 = (({ Value t271288 = element(p0_112290, 0.0); Value t271289 = element(p1_112291, 0.0); Value t271290 = element(p2_112292, 0.0); Jmin(Jmin(Jmin(num(t271288), num(t271289)), num(t271290)), num(element(p3_112293, 0.0))); }) - 1.0); set(f3_112261, NM(321), Value(t271291), SITE(178184)); t271291; });
(void)({ const double t271293 = (({ Value t271292 = get(f3_112261, NM(322), SITE(178185)); (num(t271292) - num(get(f3_112261, NM(321), SITE(178186)))); }) - 2.0); set(f3_112261, NM(2475), Value(t271293), SITE(178187)); t271293; });
(void)({ const double t271301 = ({ double t271300 = ({ Value t271294 = element(p0_112290, 1.0); Value t271295 = element(p1_112291, 1.0); Value t271296 = element(p2_112292, 1.0); Jmax(Jmax(Jmax(num(t271294), num(t271295)), num(t271296)), num(element(p3_112293, 1.0))); }); (t271300 - ({ Value t271297 = element(p0_112290, 1.0); Value t271298 = element(p1_112291, 1.0); Value t271299 = element(p2_112292, 1.0); Jmin(Jmin(Jmin(num(t271297), num(t271298)), num(t271299)), num(element(p3_112293, 1.0))); })); }); set(f3_112261, NM(4197), Value(t271301), SITE(178188)); t271301; });
(void)({ const bool t271305 = ((({ Value t271302 = element(p0_112290, 2.0); equal(t271302, element(p1_112291, 2.0)); }) && ({ Value t271303 = element(p1_112291, 2.0); equal(t271303, element(p2_112292, 2.0)); })) && ({ Value t271304 = element(p2_112292, 2.0); equal(t271304, element(p3_112293, 2.0)); })); set(f3_112261, NM(212), Value(t271305), SITE(178189)); t271305; });
}
}
if (truthy(({ const Value t271308 = ({ const Value t271306 = get(f3_112261, NM(212), SITE(178190)); !truthy(t271306) ? t271306 : Value((((num(get(f3_112261, NM(2475), SITE(178191))) * z_112280) < thin4_112213) || ((num(get(f3_112261, NM(4197), SITE(178192))) * z_112280) < thin4_112213))); }); truthy(t271308) ? t271308 : Value(((num(({ Value t271307 = get(f3_112261, NM(2475), SITE(178193)); add(t271307, get(f3_112261, NM(4197), SITE(178194))); })) * z_112280) < (1.85 * thin4_112213))); }))) {
continue;
}
Value a2_112281 = ({ Value t271309 = element(element(p_112279, 0.0), 0.0); f19520(t271309, element(element(p_112279, 0.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value b_112282 = ({ Value t271310 = element(element(p_112279, 1.0), 0.0); f19520(t271310, element(element(p_112279, 1.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value g_112283 = ({ Value t271311 = element(element(p_112279, 2.0), 0.0); f19520(t271311, element(element(p_112279, 2.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); }); Value h5_112284 = ({ Value t271312 = element(element(p_112279, 3.0), 0.0); f19520(t271312, element(element(p_112279, 3.0), 2.0), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((((((less(a2_112281, get(box11_112186, NM(7), SITE(178195)), 0) && less(b_112282, get(box11_112186, NM(7), SITE(178196)), 0)) && less(g_112283, get(box11_112186, NM(7), SITE(178197)), 0)) && less(h5_112284, get(box11_112186, NM(7), SITE(178198)), 0)) || (((less(a2_112281, right3_112187, 1) && less(b_112282, right3_112187, 1)) && less(g_112283, right3_112187, 1)) && less(h5_112284, right3_112187, 1))) || (({ double t271314 = ({ double t271313 = std::fabs((num(a2_112281) - num(b_112282))); (t271313 + std::fabs((num(b_112282) - num(g_112283)))); }); (t271314 + std::fabs((num(g_112283) - num(h5_112284)))); }) < 0.3))) {
continue;
}
Value k_112285 = ({ Value t271315 = get(f3_112261, NM(186), SITE(178199)); double t271316 = f19525(get(f3_112261, NM(473), SITE(178200))); Value t271317 = get(f3_112261, NM(152), SITE(178201)); f19524(t271315, t271316, t271317, get(f3_112261, NM(174), SITE(178202)), I2_112206, hz_112200, L5_112188, lit8_112191, warm16_112203, cover3_112201, snow2_112194, here3_112189); });
if (!equal(k_112285, col_112259)) {
{
if (open11_112260) {
(void)({ const Value t271318 = c2_112185; invoke(t271318, NM(204), SITE(178203), nullptr, uint32_t(0)); });
}
(void)({ const Value t271319 = (col_112259 = k_112285); set(c2_112185, NM(27), t271319, SITE(178204)); t271319; });
(void)({ const Value t271320 = c2_112185; invoke(t271320, NM(119), SITE(178205), nullptr, uint32_t(0)); });
(void)(open11_112260 = true);
}
}
if (truthy(get(f3_112261, NM(171), SITE(178206)))) {
{
double r4_112294 = ((num(b_112282) - num(a2_112281)) / 2.0); double y2_112295 = ({ double t271322 = (num(({ Value t271321 = element(element(p_112279, 0.0), 1.0); add(t271321, element(element(p_112279, 2.0), 1.0)); })) / 2.0); f19521(Value(t271322), get(f3_112261, NM(473), SITE(178207)), foot8_112181, lift6_112195, sc_112197, m3_112183); });
(void)({ const Value t271323 = c2_112185; ({ const Value t271324[] = {b_112282, Value(y2_112295)}; invoke(t271323, NM(326), SITE(178208), t271324, uint32_t(2)); }); });
(void)({ const Value t271325 = c2_112185; ({ const Value t271326[] = {add(a2_112281, Value(r4_112294)), Value(y2_112295), Value(Jmax(0.3, r4_112294)), Value(0.0), Value(G.TAU67_5456)}; invoke(t271325, NM(275), SITE(178209), t271326, uint32_t(5)); }); });
continue;
}
}
double ya_112286 = ({ Value t271327 = element(element(p_112279, 0.0), 1.0); f19521(t271327, element(element(p_112279, 0.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yb_112287 = ({ Value t271328 = element(element(p_112279, 1.0), 1.0); f19521(t271328, element(element(p_112279, 1.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yg_112288 = ({ Value t271329 = element(element(p_112279, 2.0), 1.0); f19521(t271329, element(element(p_112279, 2.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); }); double yh2_112289 = ({ Value t271330 = element(element(p_112279, 3.0), 1.0); f19521(t271330, element(element(p_112279, 3.0), 2.0), foot8_112181, lift6_112195, sc_112197, m3_112183); });
(void)({ const Value t271331[] = {c2_112185, a2_112281, Value(ya_112286), b_112282, Value(yb_112287), g_112283, Value(yg_112288), h5_112284, Value(yh2_112289)}; call(G.four3_5467, undefined, t271331, uint32_t(9)); });
continue;
}
}
(e_112258 = Value((num(e_112258) + 1.0)));
const Value t271332 = listOf(q2_112262); Value X_112265 = element(t271332, 0.0); Value d_112266 = element(t271332, 1.0); Value y_112267 = element(t271332, 2.0); Value who3_112268 = element(t271332, 3.0); Value die2_112269 = element(t271332, 4.0); Value h4_112270 = element(t271332, 5.0); Value sit2_112271 = element(t271332, 6.0); Value a__112272 = ({ const Value t271333[] = {Value(({ Value t271334 = get(self, NM(3141), SITE(178210)); (num(t271334) - (num(h4_112270) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271333, uint32_t(3)); }); Value x_112273 = f19520(X_112265, d_112266, x02_112196, s2_112190, sc_112197, m3_112183);
if (((less(a__112272, Value(0.02), 2) || less(x_112273, Value((num(get(box11_112186, NM(7), SITE(178211))) - 20.0)), 0)) || less(x_112273, add(right3_112187, Value(20.0)), 1))) {
continue;
}
if (open11_112260) {
{
(void)({ const Value t271335 = c2_112185; invoke(t271335, NM(204), SITE(178212), nullptr, uint32_t(0)); });
(void)(open11_112260 = false);
(void)(col_112259 = null);
}
}
double fr_112274 = f4444(now5_112202, die2_112269, ({ const Value t271336 = get(self, NM(403), SITE(178213)); truthy(t271336) ? t271336 : Value(0.0); })); double u_112275 = f19519(d_112266, m3_112183); double up6_112276 = (truthy(fr_112274) ? ({ double t271337 = ((std::fabs(std::sin(num(add(Value((num(now5_112202) * (3.0 + (2.0 * num(h4_112270))))), X_112265)))) * 0.1) * num(hop2_112220)); (t271337 - (truthy(sit2_112271) ? 0.0 : (num(y_112267) * 0.8))); }) : 0.0); double W1_112277 = ((1.1 * u_112275) * num(a__112272)); double y12_112278 = f19521(add((truthy(sit2_112271) ? Value((num(y_112267) - 0.46)) : y_112267), Value(up6_112276)), d_112266, foot8_112181, lift6_112195, sc_112197, m3_112183);
(void)({ const Value t271338 = c2_112185; ({ const Value t271339[] = {sheet10_112219, Value((num(who3_112268) * w_112216)), Value(((fr_112274 * 2.0) * w_112216)), Value(w_112216), Value((2.0 * w_112216)), Value((num(x_112273) - (W1_112277 / 2.0))), Value((y12_112278 - (2.0 * W1_112277))), Value(W1_112277), Value((2.0 * W1_112277))}; invoke(t271338, NM(47), SITE(178214), t271339, uint32_t(9)); }); });
}
} }
if (open11_112260) {
(void)({ const Value t271340 = c2_112185; invoke(t271340, NM(204), SITE(178215), nullptr, uint32_t(0)); });
}
(void)({ double t271342 = j_112254; ({ const Value t271341 = i_112257; put(at19_112214, Value(t271342), t271341); t271341; }); });
(void)({ double t271344 = j_112254; ({ const Value t271343 = e_112258; put(fk_112215, Value(t271344), t271343); t271343; }); });
}
} }
}
if (truthy(({ Value t271346; t271346 = ({ const Value t271347 = get(self, NM(234), SITE(178216)); if (t271347.none()) goto L271345; get(t271347, NM(1915), SITE(178217)); }); L271345: t271346; }))) {
(void)({ const Value t271348 = self; ({ const Value t271349[] = {c2_112185, Value(1.0)}; invoke(t271348, NM(1622), SITE(178218), t271349, uint32_t(2)); }); });
}
for (Walk t271350(P15_112212); t271350.next();) { Value q2_112296 = t271350.now();
for (Walk t271351(get(q2_112296, NM(1920), SITE(178219))); t271351.next();) { Value e_112297 = t271351.now();
{
Value x_112298 = ({ Value t271352 = get(e_112297, NM(481), SITE(178220)); f19520(t271352, get(e_112297, NM(473), SITE(178221)), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((less(x_112298, Value((num(get(box11_112186, NM(7), SITE(178222))) - 90.0)), 0) || less(x_112298, add(right3_112187, Value(90.0)), 1))) {
continue;
}
for (Walk t271353(({ const Value t271355[] = {e_112297, now5_112202, ({ const Value t271356 = get(here3_112189, NM(505), SITE(178223)); truthy(t271356) ? t271356 : Value(0.0); })}; call(G.puffs3_4413, undefined, t271355, uint32_t(3)); })); t271353.next();) { const Value t271354 = listOf(t271353.now()); Value dx_112299 = element(t271354, 0.0); Value y_112300 = element(t271354, 1.0); Value r4_112301 = element(t271354, 2.0); Value a2_112302 = element(t271354, 3.0);
(void)({ Value t271360 = add(x_112298, Value((num(dx_112299) * f19519(get(e_112297, NM(473), SITE(178224)), m3_112183)))); double t271361 = f19521(y_112300, get(e_112297, NM(473), SITE(178225)), foot8_112181, lift6_112195, sc_112197, m3_112183); double t271362 = (num(r4_112301) * f19519(get(e_112297, NM(473), SITE(178226)), m3_112183)); double t271363 = (num(r4_112301) * f19519(get(e_112297, NM(473), SITE(178227)), m3_112183)); f2046(c2_112185, t271360, Value(t271361), Value(t271362), Value(t271363), ({ const Value t271357[] = {({ const Value t271358 = L5_112188; ({ const Value t271359[] = {get(e_112297, NM(186), SITE(178228))}; invoke(t271358, NM(193), SITE(178229), t271359, uint32_t(1)); }); }), get(e_112297, NM(186), SITE(178230)), Value((0.1 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271357, uint32_t(3)); }), a2_112302); });
}
}
}
}
(void)({ const Value t271364 = Value(array()); set(self, NM(1932), t271364, SITE(178231)); t271364; });
(void)({ const Value t271365 = Value(array()); set(self, NM(743), t271365, SITE(178232)); t271365; });
for (Walk t271366(P15_112212); t271366.next();) { Value q2_112303 = t271366.now();
for (Walk t271367(get(q2_112303, NM(197), SITE(178233))); t271367.next();) { Value e_112304 = t271367.now();
{
Value x_112305 = ({ Value t271368 = get(e_112304, NM(481), SITE(178234)); f19520(t271368, get(e_112304, NM(473), SITE(178235)), x02_112196, s2_112190, sc_112197, m3_112183); });
if ((less(x_112305, Value((num(get(box11_112186, NM(7), SITE(178236))) - 40.0)), 1) && less(x_112305, add(right3_112187, Value(40.0)), 0))) {
(void)({ const Value t271369 = (truthy(get(e_112304, NM(589), SITE(178239))) ? get(self, NM(743), SITE(178237)) : get(self, NM(1932), SITE(178238))); ({ const Value t271370[] = {listed({x_112305, Value(({ Value t271371 = get(e_112304, NM(8), SITE(178240)); f19521(t271371, get(e_112304, NM(473), SITE(178241)), foot8_112181, lift6_112195, sc_112197, m3_112183); })), e_112304})}; invoke(t271369, NM(2), SITE(178242), t271370, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_112193, NM(491), SITE(178243)))) {
{
for (Walk t271372(get(self, NM(1932), SITE(178244))); t271372.next();) { const Value t271373 = listOf(t271372.now()); Value x_112306 = element(t271373, 0.0); Value y_112307 = element(t271373, 1.0); Value e_112308 = element(t271373, 2.0);
if (truthy(({ Value t271375; t271375 = ({ const Value t271376 = get(e_112308, NM(147), SITE(178245)); if (t271376.none()) goto L271374; get(t271376, NM(228), SITE(178246)); }); L271374: t271375; }))) {
{
double d_112309 = (num(m3_112183) * 0.5);
(void)({ const Value t271378 = ({ const Value t271377[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2578, undefined, t271377, uint32_t(1)); }); set(c2_112185, NM(27), t271378, SITE(178247)); t271378; });
(void)({ const Value t271379 = c2_112185; ({ const Value t271380[] = {Value((num(x_112306) - (1.5 * num(m3_112183)))), Value((num(y_112307) - (0.06 * num(m3_112183)))), Value((3.0 * num(m3_112183))), Value(Jmax(1.2, (0.1 * num(m3_112183))))}; invoke(t271379, NM(46), SITE(178248), t271380, uint32_t(4)); }); });
(void)({ double t271383 = (2.4 * num(m3_112183)); f2046(c2_112185, x_112306, y_112307, Value(t271383), Value(d_112309), ({ const Value t271381 = get(e_112308, NM(186), SITE(178249)); ({ const Value t271382[] = {Value(function(w19535, "", 1, {}, 2))}; invoke(t271381, NM(16), SITE(178250), t271382, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_112191, Value(0.04), 1)) {
for (Walk t271384(get(self, NM(743), SITE(178251))); t271384.next();) { const Value t271385 = listOf(t271384.now()); Value x_112311 = element(t271385, 0.0); Value y_112312 = element(t271385, 1.0); Value e_112313 = element(t271385, 2.0);
(void)({ double t271388 = ((num(get(e_112313, NM(61), SITE(178252))) * num(m3_112183)) * 1.1); double t271389 = ((num(get(e_112313, NM(61), SITE(178253))) * num(m3_112183)) * 0.7); Value t271390 = ({ const Value t271386 = get(e_112313, NM(186), SITE(178254)); ({ const Value t271387[] = {Value(function(w19536, "", 1, {}, 2))}; invoke(t271386, NM(16), SITE(178255), t271387, uint32_t(1)); }); }); f2046(c2_112185, x_112311, y_112312, Value(t271388), Value(t271389), t271390, Value((((0.34 * num(get(e_112313, NM(60), SITE(178256)))) * num(lit8_112191)) * 2.0))); });
}
}
return undefined;
}
// far6 165170
Value w19578(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112546 = c[0]; 
return Value((num(m3_112546) / (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// along 165758
Value w19623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t272249 = ({ const Value t272248 = get(self, NM(638), SITE(179035)); !truthy(t272248) ? t272248 : Value(equal(({ Value t272246; t272246 = ({ const Value t272247 = get(self, NM(81), SITE(179036)); if (t272247.none()) goto L272245; get(t272247, NM(83), SITE(179037)); }); L272245: t272246; }), TX(54))); }); !truthy(t272249) ? t272249 : Value(less(get(self, NM(442), SITE(179038)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// function 165917
Value w19637(const Call& c) { (void)c;   const Value e_112776 = c.fn->held_()[0];  Value t_112777 = c[0]; 
return ({ Obj* t272468 = object(2); copyInto(t272468, t_112777); t272468->put(NM(488), ({ Obj* t272469 = object(3); copyInto(t272469, get(t_112777, NM(488), SITE(179285))); t272469->put(NM(60), add(get(get(t_112777, NM(488), SITE(179286)), NM(60), SITE(179287)), e_112776)); t272469->put(NM(129), add(get(get(t_112777, NM(488), SITE(179288)), NM(129), SITE(179289)), e_112776)); Value{t272469}; })); Value{t272468}; });
}
// step 166299
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112907 = c[0]; Value q2_112908 = c[1]; 
(void)({ const Value t272968 = ({ const Value t272967[] = {Value((num(add(get(self, NM(1507), SITE(179760)), q2_112908)) - num(dt_112907))), Value((-0.1)), Value(3.0)}; call(G.clamp32_5520, undefined, t272967, uint32_t(3)); }); set(self, NM(1507), t272968, SITE(179761)); t272968; });
Value pay3_112909 = (((less(dt_112907, Value(0.099), 1) && less(get(self, NM(1507), SITE(179764)), Value(0.0), 1)) || less(get(self, NM(1507), SITE(179765)), Value(0.1), 1)) ? Value(({ Value t272969 = get(self, NM(1507), SITE(179762)); Jmin(num(t272969), (1.8 - num(dt_112907))); })) : ({ const Value t272970[] = {get(self, NM(1507), SITE(179763)), Value(((-0.05) * num(dt_112907))), Value((0.05 * num(dt_112907)))}; call(G.clamp32_5520, undefined, t272970, uint32_t(3)); }));
(void)({ const Value t272971 = self; const Value t272973 = get(t272971, NM(1507), SITE(179766)); const double t272974 = (num(t272973) - num(pay3_112909)); set(t272971, NM(1507), Value(t272974), SITE(179767)); t272974; });
return add(dt_112907, pay3_112909);
}
// busy 166410
Value w19668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2349), SITE(179871)), Value(4.0), 0));
}
// constructor 166695
Value w19689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_113077 = c[0]; 
(void)({ const Value t273467 = construct(G.Keys_5259, nullptr, uint32_t(0)); set(self, NM(112), t273467, SITE(180230)); t273467; });
(void)({ const Value t273468 = tour2_113077; set(self, NM(3870), t273468, SITE(180231)); t273468; });
(void)({ const Value t273469 = construct(G.Wheel_5277, nullptr, uint32_t(0)); set(self, NM(150), t273469, SITE(180232)); t273469; });
(void)({ const Value t273470 = construct(G.Bend_5546, nullptr, uint32_t(0)); set(self, NM(683), t273470, SITE(180233)); t273470; });
(void)({ const Value t273471 = Value(object()); set(self, NM(2537), t273471, SITE(180234)); t273471; });
(void)({ const Value t273472 = Value(object()); set(self, NM(2253), t273472, SITE(180235)); t273472; });
(void)({ const Value t273473 = construct(global(NM(653), SITE(180236)), nullptr, uint32_t(0)); set(self, NM(2953), t273473, SITE(180237)); t273473; });
(void)({ const Value t273474 = null; set(self, NM(1146), t273474, SITE(180238)); t273474; });
(void)({ const Value t273475 = null; set(self, NM(807), t273475, SITE(180239)); t273475; });
(void)({ const Value t273477 = ({ const Value t273476 = null; set(self, NM(626), t273476, SITE(180240)); t273476; }); set(self, NM(1583), t273477, SITE(180241)); t273477; });
(void)({ const double t273478 = 9.0; set(self, NM(117), Value(t273478), SITE(180242)); t273478; });
(void)({ const double t273479 = (-9.0); set(self, NM(61), Value(t273479), SITE(180243)); t273479; });
(void)({ const double t273480 = 0.0; set(self, NM(808), Value(t273480), SITE(180244)); t273480; });
(void)({ const Value t273481 = null; set(self, NM(1313), t273481, SITE(180245)); t273481; });
(void)({ const double t273482 = 0.0; set(self, NM(2270), Value(t273482), SITE(180246)); t273482; });
(void)({ const Value t273483 = made(SHAPE(2715), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1077), t273483, SITE(180247)); t273483; });
(void)({ const Value t273485 = ({ const Value t273484[] = {Value(function(w19690, "", 2, {tour2_113077}, 2))}; construct(G.Heard_5543, t273484, uint32_t(1)); }); set(self, NM(2131), t273485, SITE(180248)); t273485; });
return self;
}
// put7 167060
Value f19721(double s0_113228, Value s1_113229, Value o_113230, Value half6_113231, Value a2_113223, Value b_113224, Value l_113225) { 
if ((less(s1_113229, a2_113223, 1) && less(Value(s0_113228), b_113224, 0))) {
(void)({ const Value t273908 = l_113225; ({ const Value t273909[] = {listed({Value(s0_113228), s1_113229, Value(((-num(o_113230)) - num(half6_113231))), add(Value((-num(o_113230))), half6_113231), Value(0.0)})}; invoke(t273908, NM(2), SITE(180705), t273909, uint32_t(1)); }); });
}
return undefined;
}
// step 167408
Value w19739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274537 = c[0]; needObject(t274537); Value s2_113384 = get(t274537, NM(103), SITE(181268)); Value v_113385 = get(t274537, NM(296), SITE(181269)); Value side8_113386 = get(t274537, NM(271), SITE(181270)); Value t274538 = get(t274537, NM(1415), SITE(181271)); if (t274538.undef()) t274538 = Value(0.0); Value verge5_113387 = t274538; Value t274539 = get(t274537, NM(64), SITE(181272)); if (t274539.undef()) t274539 = Value(0.0); Value deep4_113388 = t274539; Value t274540 = get(t274537, NM(83), SITE(181273)); if (t274540.undef()) t274540 = TX(1120); Value kind3_113389 = t274540; Value t274541 = get(t274537, NM(2649), SITE(181274)); if (t274541.undef()) t274541 = Value(0.016); Value dt_113390 = t274541; Value t274542 = get(t274537, NM(110), SITE(181275)); if (t274542.undef()) t274542 = Value(false); Value wild3_113391 = t274542; Value t274543 = get(t274537, NM(203), SITE(181276)); if (t274543.undef()) t274543 = Value(false); Value hard_113392 = t274543; 
(void)(dt_113390 = ({ const Value t274544[] = {dt_113390, Value(0.0), Value(0.1)}; call(G.clamp35_5555, undefined, t274544, uint32_t(3)); }));
if (((equal(get(self, NM(522), SITE(181277)), null) || (std::fabs((num(side8_113386) - num(get(self, NM(522), SITE(181278))))) > 1.5)) || (std::fabs((num(s2_113384) - num(({ const Value t274545 = get(self, NM(103), SITE(181279)); !t274545.none() ? t274545 : s2_113384; })))) > 30.0))) {
{
(void)({ const Value t274546 = side8_113386; set(self, NM(522), t274546, SITE(181280)); t274546; });
(void)({ const double t274547 = 0.0; set(self, NM(125), Value(t274547), SITE(181281)); t274547; });
(void)({ const double t274551 = ({ const double t274550 = ({ const double t274549 = ({ const double t274548 = 0.0; set(self, NM(3646), Value(t274548), SITE(181282)); t274548; }); set(self, NM(2537), Value(t274549), SITE(181283)); t274549; }); set(self, NM(866), Value(t274550), SITE(181284)); t274550; }); set(self, NM(857), Value(t274551), SITE(181285)); t274551; });
}
}
Value u_113393 = (less(dt_113390, Value(0.0), 1) ? ({ const Value t274552[] = {Value(({ double t274553 = (num(side8_113386) - num(get(self, NM(522), SITE(181286)))); (t274553 / num(dt_113390)); })), Value((-7.0)), Value(7.0)}; call(G.clamp35_5555, undefined, t274552, uint32_t(3)); }) : get(self, NM(125), SITE(181287))); double a2_113394 = std::fabs(num(v_113385));
(void)({ const Value t274554 = side8_113386; set(self, NM(522), t274554, SITE(181288)); t274554; });
(void)({ const Value t274555 = s2_113384; set(self, NM(103), t274555, SITE(181289)); t274555; });
double push_113395 = (num(u_113393) - num(get(self, NM(125), SITE(181290))));
(void)({ const Value t274556 = self; const Value t274558 = get(t274556, NM(125), SITE(181291)); const Value t274559 = add(t274558, Value(({ double t274560 = (num(u_113393) - num(get(self, NM(125), SITE(181292)))); (t274560 * Jmin(1.0, (num(dt_113390) * 12.0))); }))); set(t274556, NM(125), t274559, SITE(181293)); t274559; });
Value out10_113396 = (less(verge5_113387, Value(0.0), 2) ? Value(0.0) : ({ Value t274563 = ({ const Value t274561[] = {Value((num(verge5_113387) / 0.9))}; call(G.clamp35_5555, undefined, t274561, uint32_t(1)); }); add(t274563, ({ const Value t274562[] = {Value(((num(verge5_113387) - 1.4) / 0.35))}; call(G.clamp35_5555, undefined, t274562, uint32_t(1)); })); })); double loose3_113397 = ({ double t274565 = (num(out10_113396) / 2.0); (t274565 * num(({ const Value t274564 = element(G.LOOSE4_5558, kind3_113389); !t274564.none() ? t274564 : Value(1.0); }))); });
(void)({ const Value t274566 = out10_113396; set(self, NM(143), t274566, SITE(181294)); t274566; });
(void)({ const double t274567 = loose3_113397; set(self, NM(1538), Value(t274567), SITE(181295)); t274567; });
double n3_113398 = (less(out10_113396, Value(1.5), 1) ? 2.0 : (less(out10_113396, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t274569 = (((!equal(get(self, NM(1313), SITE(181296)), null) && !equal(Value(n3_113398), get(self, NM(1313), SITE(181297)))) && (a2_113394 > 4.0)) ? ({ const Value t274568[] = {Value((0.25 + (a2_113394 / 60.0)))}; call(G.clamp35_5555, undefined, t274568, uint32_t(1)); }) : Value(0.0)); set(self, NM(1852), t274569, SITE(181298)); t274569; });
(void)({ const double t274570 = n3_113398; set(self, NM(1313), Value(t274570), SITE(181299)); t274570; });
if (truthy(({ const Value t274571 = hard_113392; !truthy(t274571) ? t274571 : Value(less(get(self, NM(1852), SITE(181300)), Value(0.0), 1)); }))) {
{
(void)({ const Value t274573 = ({ const Value t274572[] = {Value((0.55 + (a2_113394 / 50.0)))}; call(G.clamp35_5555, undefined, t274572, uint32_t(1)); }); set(self, NM(1852), t274573, SITE(181301)); t274573; });
(void)({ const double t274574 = 1.0; set(self, NM(3646), Value(t274574), SITE(181302)); t274574; });
(void)({ const double t274576 = ((Jsign(num(u_113393)) * 0.1) * num(({ const Value t274575[] = {Value(a2_113394), Value(8.0), Value(27.0)}; call(G.ease15_5556, undefined, t274575, uint32_t(3)); }))); set(self, NM(762), Value(t274576), SITE(181303)); t274576; });
}
}
(void)({ const double t274578 = Jmax(0.0, ({ Value t274577 = get(self, NM(3646), SITE(181304)); (num(t274577) - (num(dt_113390) * 1.6)); })); set(self, NM(3646), Value(t274578), SITE(181305)); t274578; });
(void)({ const Value t274580 = ({ const Value t274579 = hard_113392; !truthy(t274579) ? t274579 : Value(less(get(self, NM(1852), SITE(181306)), Value(0.0), 1)); }); set(self, NM(203), t274580, SITE(181307)); t274580; });
Value fast_113399 = ({ const Value t274581[] = {Value(a2_113394), Value(6.0), Value(16.0)}; call(G.ease15_5556, undefined, t274581, uint32_t(3)); }); double k_113400 = ({ double t274587 = ({ double t274585 = ({ double t274583 = (num(out10_113396) / 2.0); (t274583 * num(({ const Value t274582 = element(G.BUMPS_5557, kind3_113389); !t274582.none() ? t274582 : Value(1.0); }))); }); (t274585 * num(({ const Value t274584[] = {Value(a2_113394), Value(3.0), Value(17.0)}; call(G.ease15_5556, undefined, t274584, uint32_t(3)); }))); }); (t274587 * (1.0 - (0.35 * num(({ const Value t274586[] = {Value(a2_113394), Value(33.0), Value(55.0)}; call(G.ease15_5556, undefined, t274586, uint32_t(3)); }))))); }); double h4_113401 = ((k_113400 * 0.055) * (1.0 + (0.8 * num(({ const Value t274588[] = {deep4_113388, Value(1.5), Value(6.0)}; call(G.ease15_5556, undefined, t274588, uint32_t(3)); })))));
double lift6_113402 = 0.0; double nod_113403 = 0.0; double roll6_113404 = 0.0;
if ((k_113400 > 0.0)) {
{
Value f3_113410 = ({ const Value t274589[] = {add(s2_113384, Value(1.3)), fast_113399}; call(G.ground7_5559, undefined, t274589, uint32_t(2)); }); Value r4_113411 = ({ const Value t274590[] = {Value((num(s2_113384) - 1.3)), fast_113399}; call(G.ground7_5559, undefined, t274590, uint32_t(2)); }); Value l_113412 = ({ const Value t274591[] = {Value(((num(s2_113384) * 1.07) + 40.0)), fast_113399}; call(G.ground7_5559, undefined, t274591, uint32_t(2)); });
(void)(lift6_113402 = ((h4_113401 * num(add(f3_113410, r4_113411))) / 2.0));
(void)(nod_113403 = (((h4_113401 * (num(f3_113410) - num(r4_113411))) / 2.6) * 0.5));
(void)(roll6_113404 = (((h4_113401 * (num(l_113412) - (num(add(f3_113410, r4_113411)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_113405 = (1.0 - std::exp(((-num(dt_113390)) * 26.0)));
(void)({ const Value t274592 = self; const Value t274594 = get(t274592, NM(898), SITE(181308)); const Value t274595 = add(t274594, Value((({ double t274596 = lift6_113402; (t274596 - num(get(self, NM(898), SITE(181309)))); }) * q2_113405))); set(t274592, NM(898), t274595, SITE(181310)); t274595; });
(void)({ const Value t274597 = self; const Value t274599 = get(t274597, NM(865), SITE(181311)); const Value t274600 = add(t274599, Value((({ double t274601 = nod_113403; (t274601 - num(get(self, NM(865), SITE(181312)))); }) * q2_113405))); set(t274597, NM(865), t274600, SITE(181313)); t274600; });
(void)({ const Value t274602 = self; const Value t274604 = get(t274602, NM(374), SITE(181314)); const Value t274605 = add(t274604, Value((({ double t274606 = roll6_113404; (t274606 - num(get(self, NM(374), SITE(181315)))); }) * q2_113405))); set(t274602, NM(374), t274605, SITE(181316)); t274605; });
Value big4_113406 = (truthy(({ const Value t274608 = wild3_113391; !truthy(t274608) ? t274608 : Value(less(out10_113396, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t274607[] = {Value(a2_113394), Value(30.0), Value(40.0)}; call(G.ease15_5556, undefined, t274607, uint32_t(3)); })) : Value(1.0)); double top3_113407 = (0.066 * num(big4_113406)); Value asks_113408 = ({ const Value t274609[] = {Value((push_113395 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp35_5555, undefined, t274609, uint32_t(3)); });
(void)({ const Value t274610 = self; const Value t274612 = get(t274610, NM(2537), SITE(181317)); const Value t274613 = add(t274612, Value(({ double t274618 = ({ Value t274617 = ({ const Value t274614[] = {Value(({ double t274616 = ((((-num(asks_113408)) * 0.011) * num(big4_113406)) * loose3_113397); (t274616 * num(({ const Value t274615[] = {Value(a2_113394), Value(7.0), Value(24.0)}; call(G.ease15_5556, undefined, t274615, uint32_t(3)); }))); })), Value((-top3_113407)), Value(top3_113407)}; call(G.clamp35_5555, undefined, t274614, uint32_t(3)); }); (num(t274617) - num(get(self, NM(2537), SITE(181318)))); }); (t274618 * (1.0 - std::exp(((-num(dt_113390)) * 7.0)))); }))); set(t274610, NM(2537), t274613, SITE(181319)); t274613; });
Value to2_113409 = ({ const Value t274619[] = {({ Value t274621 = get(self, NM(2537), SITE(181320)); add(t274621, Value(({ Value t274620 = get(self, NM(3646), SITE(181321)); (num(t274620) * num(get(self, NM(762), SITE(181322)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp35_5555, undefined, t274619, uint32_t(3)); });
{ Value t_113413 = dt_113390;
for (; less(t_113413, Value(0.000001), 1); (void)(t_113413 = Value((num(t_113413) - 0.01)))) {
{
double e_113414 = Jmin(0.01, num(t_113413));
(void)({ const Value t274623 = self; const Value t274625 = get(t274623, NM(866), SITE(181323)); const Value t274626 = add(t274625, Value((num(({ const Value t274627[] = {Value(({ double t274628 = (20.0 * (num(to2_113409) - num(get(self, NM(857), SITE(181324))))); (t274628 - (7.2 * num(get(self, NM(866), SITE(181325))))); })), Value((-G.TURN3_5560)), Value(G.TURN3_5560)}; call(G.clamp35_5555, undefined, t274627, uint32_t(3)); })) * e_113414))); set(t274623, NM(866), t274626, SITE(181326)); t274626; });
(void)({ const Value t274629 = self; const Value t274631 = get(t274629, NM(857), SITE(181327)); const Value t274632 = add(t274631, Value((num(get(self, NM(866), SITE(181328))) * e_113414))); set(t274629, NM(857), t274632, SITE(181329)); t274632; });
}
} }
if (((((loose3_113397 <= 0.05) && (std::fabs(num(to2_113409)) < 0.002)) && (std::fabs(num(get(self, NM(857), SITE(181330)))) < 0.002)) && (std::fabs(num(get(self, NM(866), SITE(181331)))) < 0.01))) {
(void)({ const double t274634 = ({ const double t274633 = 0.0; set(self, NM(866), Value(t274633), SITE(181332)); t274633; }); set(self, NM(857), Value(t274634), SITE(181333)); t274634; });
}
(void)({ const Value t274638 = ({ const Value t274635[] = {Value(({ double t274637 = ((num(out10_113396) / 2.0) * 1.15); (t274637 * (0.6 + (0.4 * num(({ const Value t274636 = element(G.BUMPS_5557, kind3_113389); !t274636.none() ? t274636 : Value(1.0); }))))); }))}; call(G.clamp35_5555, undefined, t274635, uint32_t(1)); }); set(self, NM(2450), t274638, SITE(181334)); t274638; });
return self;
}
// function 167533
Value w19751(const Call& c) { (void)c;     Value q2_113451 = c[0]; 
return Value(!truthy(get(q2_113451, NM(862), SITE(181443))));
}
// clamp38 167693
Value w19761(const Call& c) { (void)c;     Value x_113505 = c[0]; Value t274921 = c[1]; if (t274921.undef()) t274921 = Value(0.0); Value a2_113506 = t274921; Value t274922 = c[2]; if (t274922.undef()) t274922 = Value(1.0); Value b_113507 = t274922; 
return (less(x_113505, a2_113506, 0) ? a2_113506 : (less(x_113505, b_113507, 1) ? b_113507 : x_113505));
}
// open 167864
Value w19779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double race2_113550 = (truthy(({ const Value t275152 = get(self, NM(2540), SITE(181894)); truthy(t275152) ? t275152 : ({ Value t275150; t275150 = ({ const Value t275151 = get(self, NM(1128), SITE(181895)); if (t275151.none()) goto L275149; get(t275151, NM(654), SITE(181896)); }); L275149: t275150; }); })) ? 1.0 : (truthy(get(self, NM(2600), SITE(181893))) ? 2.0 : 0.0));
Value yard3_113551 = null;
if (truthy(({ const Value t275157 = ({ const Value t275155 = ({ const Value t275154 = ({ const Value t275153 = get(self, NM(515), SITE(181897)); !truthy(t275153) ? t275153 : Value(!truthy(get(self, NM(2540), SITE(181898)))); }); !truthy(t275154) ? t275154 : Value(!truthy(get(self, NM(1128), SITE(181899)))); }); !truthy(t275155) ? t275155 : Value(!truthy(get(get(self, NM(515), SITE(181900)), NM(457), SITE(181901)))); }); !truthy(t275157) ? t275157 : Value(!equal(({ const Value t275156 = get(get(self, NM(515), SITE(181902)), NM(654), SITE(181903)); truthy(t275156) ? t275156 : Value(0.0); }), Value(race2_113550))); }))) {
{
(void)({ const Value t275158 = self; ({ const Value t275159[] = {Value(true)}; invoke(t275158, NM(35), SITE(181904), t275159, uint32_t(1)); }); });
(void)({ const Value t275160 = null; set(self, NM(515), t275160, SITE(181905)); t275160; });
if (truthy(({ Value t275162; t275162 = ({ const Value t275163 = get(self, NM(1107), SITE(181906)); if (t275163.none()) goto L275161; get(t275163, NM(638), SITE(181907)); }); L275161: t275162; }))) {
(void)(yard3_113551 = get(self, NM(1107), SITE(181908)));
}
}
}
if (!truthy(get(self, NM(515), SITE(181909)))) {
{
(void)({ const Value t275165 = ({ const Value t275164 = get(get(self, NM(400), SITE(181910)), NM(516), SITE(181911)); !t275164.none() ? t275164 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(516), t275165, SITE(181912)); t275165; });
(void)({ const Value t275178 = ({ const Value t275177 = ({ Value t275167; t275167 = ({ const Value t275168 = get(self, NM(1128), SITE(181913)); if (t275168.none()) goto L275166; get(t275168, NM(502), SITE(181914)); }); L275166: t275167; }); !t275177.none() ? t275177 : (equal(get(get(self, NM(76), SITE(181921)), NM(1468), SITE(181922)), Value(5.0)) ? ({ const Value t275170 = self; Value t275169 = get(t275170, NM(1124), SITE(181915)); if (t275169.none()) { t275169 = ({ const Value t275174 = ({ Value t275172; t275172 = ({ const Value t275173 = get(self, NM(158), SITE(181917)); if (t275173.none()) goto L275171; get(t275173, NM(502), SITE(181918)); }); L275171: t275172; }); truthy(t275174) ? t275174 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t275170, NM(1124), t275169, SITE(181916)); } t275169; }) : ({ const Value t275176 = ({ Value t275175 = G.DAY2_5599; element(t275175, get(get(self, NM(76), SITE(181919)), NM(1468), SITE(181920))); }); truthy(t275176) ? t275176 : call(G.today_5601, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(502), t275178, SITE(181923)); t275178; });
(void)({ const Value t275182 = ({ Value t275181 = get(self, NM(516), SITE(181924)); f622(t275181, ({ Obj* t275179 = object(3); t275179->put(NM(502), get(self, NM(502), SITE(181925))); t275179->put(NM(104), ({ Value t275180 = G.LANDS2_4153; element(t275180, get(get(self, NM(76), SITE(181926)), NM(104), SITE(181927))); })); copyInto(t275179, (truthy(race2_113550) ? made(SHAPE(2746), {Value(race2_113550)}) : Value(object()))); Value{t275179}; })); }); set(self, NM(515), t275182, SITE(181928)); t275182; });
Value map_113552 = ({ const Value t275184 = get(({ Value t275183 = G.LANDS2_4153; element(t275183, get(get(self, NM(76), SITE(181929)), NM(104), SITE(181930))); }), NM(16), SITE(181931)); truthy(t275184) ? t275184 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(181932)), NM(103), SITE(181933)), null) && !equal(({ const Value t275185 = get(get(self, NM(400), SITE(181934)), NM(16), SITE(181935)); truthy(t275185) ? t275185 : Value(1.0); }), map_113552))) {
(void)({ const double t275187 = ({ Value t275186 = get(self, NM(515), SITE(181936)); f618(t275186, get(self, NM(1912), SITE(181937))); }); set(self, NM(1912), Value(t275187), SITE(181938)); t275187; });
}
(void)({ const Value t275190 = ({ const Value t275189 = yard3_113551; truthy(t275189) ? t275189 : ({ const Value t275188[] = {get(self, NM(515), SITE(181939))}; construct(G.Dock_5507, t275188, uint32_t(1)); }); }); set(self, NM(1107), t275190, SITE(181940)); t275190; });
(void)({ Value t275192 = get(self, NM(1107), SITE(181942)); ({ const Value t275191 = get(self, NM(515), SITE(181941)); set(t275192, NM(4), t275191, SITE(181943)); t275191; }); });
(void)({ const Value t275193 = self; ({ const Value t275194[] = {Value(true)}; invoke(t275193, NM(35), SITE(181944), t275194, uint32_t(1)); }); });
}
}
if (({ Value t275198 = ({ Value t275196; t275196 = ({ const Value t275197 = get(self, NM(2475), SITE(181945)); if (t275197.none()) goto L275195; get(t275197, NM(515), SITE(181946)); }); L275195: t275196; }); !equal(t275198, get(self, NM(515), SITE(181947))); })) {
{
(void)({ const Value t275201 = ({ const Value t275199[] = {({ Obj* t275200 = object(4); t275200->put(NM(515), get(self, NM(515), SITE(181948))); t275200->put(NM(3192), get(get(self, NM(76), SITE(181949)), NM(668), SITE(181950))); t275200->put(NM(459), get(self, NM(76), SITE(181951))); copyInto(t275200, (truthy(get(self, NM(1128), SITE(181954))) ? made(SHAPE(2747), {get(get(self, NM(1128), SITE(181952)), NM(1391), SITE(181953))}) : Value(object()))); Value{t275200}; })}; construct(G.Weather_2387, t275199, uint32_t(1)); }); set(self, NM(2475), t275201, SITE(181955)); t275201; });
if (truthy(({ const Value t275206 = ({ Value t275203; t275203 = ({ const Value t275204 = get(self, NM(158), SITE(181956)); if (t275204.none()) goto L275202; get(t275204, NM(219), SITE(181957)); }); L275202: t275203; }); !truthy(t275206) ? t275206 : Value(({ Value t275205 = get(get(self, NM(158), SITE(181958)), NM(668), SITE(181959)); equal(t275205, get(get(self, NM(76), SITE(181960)), NM(668), SITE(181961))); })); }))) {
(void)({ const Value t275207 = get(self, NM(2475), SITE(181962)); ({ const Value t275208[] = {get(get(self, NM(158), SITE(181963)), NM(219), SITE(181964)), Value(0.0)}; invoke(t275207, NM(610), SITE(181965), t275208, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(181966)), NM(668), SITE(181967)), Value(2.0))) {
{
(void)({ Value t275212 = get(self, NM(2475), SITE(181972)); ({ const Value t275211 = get(({ const Value t275209 = get(self, NM(515), SITE(181968)); ({ const Value t275210[] = {get(self, NM(1912), SITE(181969)), Value(12.0)}; invoke(t275209, NM(81), SITE(181970), t275210, uint32_t(2)); }); }), NM(608), SITE(181971)); set(t275212, NM(2684), t275211, SITE(181973)); t275211; }); });
(void)({ const Value t275213 = get(self, NM(2475), SITE(181974)); ({ const Value t275214[] = {Value(2.0), Value(true)}; invoke(t275213, NM(691), SITE(181975), t275214, uint32_t(2)); }); });
}
}
}
(void)({ const Value t275215 = self; invoke(t275215, NM(1339), SITE(181976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275216 = get(self, NM(2475), SITE(181977)); ({ const Value t275217[] = {get(self, NM(76), SITE(181978))}; invoke(t275216, NM(1892), SITE(181979), t275217, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(633), SITE(181980)), null) && !looseEqual(({ Value t275219; t275219 = ({ const Value t275220 = get(self, NM(158), SITE(181981)); if (t275220.none()) goto L275218; get(t275220, NM(633), SITE(181982)); }); L275218: t275219; }), null))) {
(void)({ const Value t275221 = get(get(self, NM(158), SITE(181983)), NM(633), SITE(181984)); set(self, NM(633), t275221, SITE(181985)); t275221; });
}
(void)({ const Value t275222 = null; set(self, NM(158), t275222, SITE(181986)); t275222; });
if (looseEqual(get(self, NM(633), SITE(181987)), null)) {
{
(void)({ const Value t275224 = ({ const Value t275223 = self; invoke(t275223, NM(1148), SITE(181988), nullptr, uint32_t(0)); }); set(self, NM(633), t275224, SITE(181989)); t275224; });
(void)({ const Value t275225 = null; set(self, NM(1231), t275225, SITE(181990)); t275225; });
}
}
return undefined;
}
// blinking 168398
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_113705 = get(self, NM(1107), SITE(182882));
return ({ const bool t276004 = !!truthy(D11_113705); !t276004 ? Value(t276004) : ({ const Value t276003 = ({ const Value t276001 = ({ const Value t275992 = get(D11_113705, NM(610), SITE(182883)); !truthy(t275992) ? t275992 : Value(!truthy(get(D11_113705, NM(638), SITE(182884)))); }); !truthy(t276001) ? t276001 : ({ const bool t276000 = equal(get(get(self, NM(685), SITE(182885)), NM(754), SITE(182886)), TX(265)); t276000 ? Value(t276000) : ({ const Value t275999 = ({ const Value t275993 = regex(TX(14698), ""); ({ const Value t275994[] = {({ Value t275996; t275996 = ({ const Value t275997 = get(self, NM(781), SITE(182887)); if (t275997.none()) goto L275995; get(t275997, NM(152), SITE(182888)); }); L275995: t275996; })}; invoke(t275993, NM(72), SITE(182889), t275994, uint32_t(1)); }); }); !truthy(t275999) ? t275999 : Value((({ Value t275998 = get(self, NM(507), SITE(182890)); (num(t275998) - num(get(get(self, NM(781), SITE(182891)), NM(174), SITE(182892)))); }) < 2.28)); }); }); }); truthy(t276003) ? t276003 : ({ const Value t276002 = get(D11_113705, NM(638), SITE(182893)); !truthy(t276002) ? t276002 : Value((std::fabs(num(get(D11_113705, NM(442), SITE(182894)))) < 13.0)); }); }); });
}
// step 169451
Value w19935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277669 = c[0]; if (t277669.undef()) t277669 = Value(1000000000.0); Value ms_114274 = t277669; 
Value end2_114275 = add(({ const Value t277670 = global(NM(218), SITE(184824)); invoke(t277670, NM(219), SITE(184825), nullptr, uint32_t(0)); }), ms_114274);
while (({ Value t277671 = get(self, NM(1502), SITE(184826)); less(t277671, get(self, NM(1009), SITE(184827)), 0); })) {
{
Value y_114281 = get(self, NM(1502), SITE(184828));
{ double x_114282 = 0.0;
for (; ({ double t277673 = x_114282; less(Value(t277673), get(self, NM(661), SITE(184829)), 0); }); (x_114282 = (x_114282 + 1.0))) {
for (Walk t277674(get(self, NM(1946), SITE(184830))); t277674.next();) { Value c2_114283 = t277674.now();
{ double v_114284 = 0.0;
for (; ({ double t277676 = v_114284; less(Value(t277676), get(c2_114283, NM(296), SITE(184831)), 0); }); (v_114284 = (v_114284 + 1.0))) {
{ double h4_114285 = 0.0;
for (; ({ double t277678 = h4_114285; less(Value(t277678), get(c2_114283, NM(140), SITE(184832)), 0); }); (h4_114285 = (h4_114285 + 1.0))) {
(void)({ const Value t277679 = self; ({ const Value t277680[] = {c2_114283, Value((({ double t277685 = ({ double t277684 = ({ double t277682 = ({ double t277681 = (num(y_114281) * num(get(c2_114283, NM(296), SITE(184833)))); (t277681 + v_114284); }); (t277682 * num(get(c2_114283, NM(1212), SITE(184834)))); }); (t277684 + ({ double t277683 = x_114282; (t277683 * num(get(c2_114283, NM(140), SITE(184835)))); })); }); (t277685 + h4_114285); }) * 8.0))}; invoke(t277679, NM(4291), SITE(184836), t277680, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t277686 = self; const Value t277688 = get(t277686, NM(1502), SITE(184837)); const double t277689 = (num(t277688) + 1.0); set(t277686, NM(1502), Value(t277689), SITE(184838)); t277689; });
if (less(({ const Value t277690 = global(NM(218), SITE(184839)); invoke(t277690, NM(219), SITE(184840), nullptr, uint32_t(0)); }), end2_114275, 1)) {
return Value(false);
}
}
}
const Value t277691 = listOf(get(self, NM(1946), SITE(184841))); Value Y_114276 = element(t277691, 0.0); Value B14_114277 = element(t277691, 1.0); Value R6_114278 = element(t277691, 2.0); Value D11_114279 = get(self, NM(235), SITE(184842)); Value w_114280 = get(self, NM(4), SITE(184843));
while (({ Value t277692 = get(self, NM(49), SITE(184844)); less(t277692, get(self, NM(140), SITE(184845)), 0); })) {
{
Value y_114286 = get(self, NM(49), SITE(184846));
double i_114287 = ((num(y_114286) * num(w_114280)) * 4.0);
double a2_114288 = (num(y_114286) * num(get(Y_114276, NM(1212), SITE(184847))));
if (truthy(B14_114277)) {
{
(void)({ const Value t277693 = self; ({ const Value t277694[] = {B14_114277, y_114286, get(self, NM(1280), SITE(184848))}; invoke(t277693, NM(168), SITE(184849), t277694, uint32_t(3)); }); });
(void)({ const Value t277695 = self; ({ const Value t277696[] = {R6_114278, y_114286, get(self, NM(1768), SITE(184850))}; invoke(t277695, NM(168), SITE(184851), t277696, uint32_t(3)); }); });
}
}
{ double x_114289 = 0.0;
for (; less(Value(x_114289), w_114280, 0); (x_114289 = (x_114289 + 1.0)), (void)(i_114287 = (i_114287 + 4.0))) {
{
Value l_114290 = ({ Value t277698 = get(Y_114276, NM(185), SITE(184852)); element(t277698, (a2_114288 + x_114289)); }); double u_114291 = (truthy(B14_114277) ? ((num(({ Value t277699 = get(self, NM(1280), SITE(184853)); element(t277699, x_114289); })) / 16.0) - 128.0) : 0.0); double v_114292 = (truthy(B14_114277) ? ((num(({ Value t277700 = get(self, NM(1768), SITE(184854)); element(t277700, x_114289); })) / 16.0) - 128.0) : 0.0);
(void)({ double t277702 = i_114287; ({ const Value t277701 = add(l_114290, Value((1.402 * v_114292))); put(D11_114279, Value(t277702), t277701); t277701; }); });
(void)({ double t277704 = (i_114287 + 1.0); ({ const double t277703 = ((num(l_114290) - (0.344136 * u_114291)) - (0.714136 * v_114292)); put(D11_114279, Value(t277704), Value(t277703)); t277703; }); });
(void)({ double t277706 = (i_114287 + 2.0); ({ const Value t277705 = add(l_114290, Value((1.772 * u_114291))); put(D11_114279, Value(t277706), t277705); t277705; }); });
(void)({ const double t277707 = 255.0; put(D11_114279, Value((i_114287 + 3.0)), Value(t277707)); t277707; });
}
} }
({ const Value t277708 = self; const Value t277710 = get(t277708, NM(49), SITE(184855)); const double t277711 = (num(t277710) + 1.0); set(t277708, NM(49), Value(t277711), SITE(184856)); t277711; });
if ((!truthy(double(i32(num(y_114286)) & i32(15.0))) && less(({ const Value t277712 = global(NM(218), SITE(184857)); invoke(t277712, NM(219), SITE(184858), nullptr, uint32_t(0)); }), end2_114275, 1))) {
return Value(false);
}
}
}
for (Walk t277713(get(self, NM(1946), SITE(184859))); t277713.next();) { Value c2_114293 = t277713.now();
(void)({ const Value t277714 = null; set(c2_114293, NM(185), t277714, SITE(184860)); t277714; });
}
return Value(true);
}
// layout 170112
Value w20012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_114573 = ({ const Value t278469 = get(self, NM(80), SITE(185552)); truthy(t278469) ? t278469 : TX(2); });
return ({ const Value t278475 = ({ Value t278470 = G.NAMES11_5628; element(t278470, get(self, NM(632), SITE(185553))); }); truthy(t278475) ? t278475 : (truthy(({ const Value t278473 = regex(TX(14916), "i"); ({ const Value t278474[] = {id_114573}; invoke(t278473, NM(72), SITE(185558), t278474, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4307), SITE(185554)) : (truthy(({ const Value t278471 = regex(TX(14915), "i"); ({ const Value t278472[] = {id_114573}; invoke(t278471, NM(72), SITE(185557), t278472, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4308), SITE(185555)) : get(G.NAMES11_5628, NM(4307), SITE(185556)))); });
}
// function 170183
Value w20024(const Call& c) { (void)c;     Value c2_114605 = c[0]; 
return ({ const Value t278573 = c2_114605; ({ const Value t278574[] = {TX(979)}; invoke(t278573, NM(202), SITE(185636), t278574, uint32_t(1)); }); });
}
// rgb10 171158
Value w20092(const Call& c) { (void)c;     Value c2_114919 = c[0]; 
Value n3_114920 = ({ const Value t279660[] = {({ const Value t279661 = c2_114919; ({ const Value t279662[] = {Value(1.0)}; invoke(t279661, NM(74), SITE(186733), t279662, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(186732)), undefined, t279660, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114920)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114920)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114920)) & i32(255.0)))});
}
// function 171207
Value w20098(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114930 = c.fn->held_()[0];  Value p2_114946 = c[0]; 
return ({ const Value t279820[] = {p2_114946, X_114930, get(self, NM(677), SITE(186884)), get(self, NM(61), SITE(186885)), get(self, NM(1520), SITE(186886))}; construct(G.Rival_5319, t279820, uint32_t(5)); });
}
// eveningsOf 171716
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value k_115111 = c[0]; 
return ({ const Value t280323 = get(element(G.KITS_130, k_115111), NM(885), SITE(187546)); ({ const Value t280324[] = {Value(function(w20141, "", 2, {}, 2)), Value(0.0)}; invoke(t280323, NM(132), SITE(187547), t280324, uint32_t(2)); }); });
}
// ask 172321
Value w20178(const Call& c) { (void)c;      
return listed({TX(15071), listed({listed({TX(3556), TX(15072), TX(15073)}), listed({TX(3059), TX(15074), TX(15075)})})});
}
// ask 172672
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value x_115245 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280403[] = {x_115245}; call(G.know_5716, undefined, t280403, uint32_t(1)); })) ? listed({TX(3992), TX(15487), TX(15488)}) : listed({TX(15489), TX(15490), TX(15491)})), listed({TX(13891), TX(15492), TX(15493)})})});
}
// mixWear 173943
Value w20509(const Call& c) { (void)c;     Value car3_115538 = c[0]; 
return Value((!truthy(get(car3_115538, NM(845), SITE(188069))) ? 1.0 : (!truthy(get(get(car3_115538, NM(845), SITE(188067)), NM(1336), SITE(188068))) ? 1.6 : (equal(get(get(car3_115538, NM(845), SITE(188065)), NM(152), SITE(188066)), TX(15160)) ? 1.35 : 0.8))));
}
// broke 175075
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115968 = c[0]; 
(void)({ const Value t281899[] = {s2_115968}; call(G.free2_5944, undefined, t281899, uint32_t(1)); });
(void)({ const Value t281900[] = {({ const Value t281901[] = {s2_115968}; call(G.hopeless_5954, undefined, t281901, uint32_t(1)); }), TX(16125)}; call(G.need2_5943, undefined, t281900, uint32_t(2)); });
Value keep4_115969 = element(({ const Value t281904 = ({ const Value t281902 = get(s2_115968, NM(1516), SITE(188894)); ({ const Value t281903[] = {Value(function(w20758, "", 1, {}, 2))}; invoke(t281902, NM(70), SITE(188895), t281903, uint32_t(1)); }); }); ({ const Value t281905[] = {Value(function(w20759, "", 2, {}, 2))}; invoke(t281904, NM(78), SITE(188896), t281905, uint32_t(1)); }); }), 0.0);
(void)({ const Value t281908 = ({ const Value t281906 = get(s2_115968, NM(1516), SITE(188897)); ({ const Value t281907[] = {Value(function(w20760, "", 1, {keep4_115969}, 2))}; invoke(t281906, NM(70), SITE(188898), t281907, uint32_t(1)); }); }); set(s2_115968, NM(1516), t281908, SITE(188899)); t281908; });
(void)({ const Value t281909 = null; set(s2_115968, NM(2190), t281909, SITE(188900)); t281909; });
if (truthy(get(s2_115968, NM(364), SITE(188901)))) {
(void)({ Value t281911 = get(s2_115968, NM(364), SITE(188902)); ({ const Value t281910 = Value(array()); set(t281911, NM(2199), t281910, SITE(188903)); t281910; }); });
}
if (less(get(s2_115968, NM(2121), SITE(188904)), Value(0.0), 0)) {
(void)f5774(s2_115968, Value((-num(get(s2_115968, NM(2121), SITE(188905))))), TX(3354));
}
(void)({ const Value t281912[] = {s2_115968, Value((-20.0))}; call(G.known3_5837, undefined, t281912, uint32_t(2)); });
(void)({ Value t281915 = get(s2_115968, NM(2158), SITE(188906)); ({ const Value t281914 = add(({ const Value t281913[] = {s2_115968}; call(G.stamp2_5870, undefined, t281913, uint32_t(1)); }), Value(40.0)); set(t281915, NM(4365), t281914, SITE(188907)); t281914; }); });
(void)({ Value t281918 = get(s2_115968, NM(2158), SITE(188910)); ({ const Value t281917 = add(({ const Value t281916 = get(get(s2_115968, NM(2158), SITE(188908)), NM(2162), SITE(188909)); truthy(t281916) ? t281916 : Value(0.0); }), Value(1.0)); set(t281918, NM(2162), t281917, SITE(188911)); t281917; }); });
(void)({ const Value t281919[] = {s2_115968, TX(16126), TX(3031)}; call(G.note_5833, undefined, t281919, uint32_t(3)); });
return undefined;
}
// function 176718
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const Value k_116348 = c.fn->held_()[0];  Value x_116350 = c[0]; 
return ({ const Value t283322 = get(({ Value t283321 = G.FAULTS_5789; element(t283321, get(x_116350, NM(116), SITE(190261))); }), NM(1126), SITE(190262)); ({ const Value t283323[] = {k_116348}; invoke(t283322, NM(443), SITE(190263), t283323, uint32_t(1)); }); });
}
// function 176727
Value w20938(const Call& c) { (void)c;   const Value o_116361 = c.fn->held_()[0];  Value x_116367 = c[0]; 
return Value((!truthy(get(o_116361, NM(2396), SITE(190339))) || !truthy(({ const Value t283414 = x_116367; ({ const Value t283415[] = {TX(16522)}; invoke(t283414, NM(201), SITE(190340), t283415, uint32_t(1)); }); }))));
}
// wait 177195
Value w21095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116682 = c[0]; 
return Value(({ Value t284609 = get(get(run9_116682, NM(859), SITE(191696)), NM(2211), SITE(191697)); (num(t284609) - num(get(get(run9_116682, NM(859), SITE(191698)), NM(2311), SITE(191699)))); }));
}
// set 177945
Value w21175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116838 = c[0]; Value coat3_116839 = c[1]; Value t284965 = c[2]; if (t284965.undef()) t284965 = Value(object()); Value info_116840 = t284965; 
(void)({ const Value t284966 = i_116838; set(self, NM(532), t284966, SITE(192165)); t284966; });
(void)({ const Value t284967 = coat3_116839; set(self, NM(1232), t284967, SITE(192166)); t284967; });
(void)({ const Value t284968 = get(self, NM(1254), SITE(192167)); ({ const Value t284969[] = {i_116838, ({ Obj* t284970 = object(2); copyInto(t284970, info_116840); t284970->put(NM(1565), null); Value{t284970}; })}; invoke(t284968, NM(2538), SITE(192168), t284969, uint32_t(2)); }); });
(void)({ const double t284971 = 0.0; set(get(self, NM(1254), SITE(192169)), NM(677), Value(t284971), SITE(192170)); t284971; });
(void)({ const Value t284972 = f6091(i_116838, get(self, NM(1254), SITE(192171))); set(self, NM(127), t284972, SITE(192172)); t284972; });
return self;
}
// cover 178036
Value w21181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116878 = c[0]; Value V5_116879 = c[1]; const Value t285118 = c[2]; needObject(t285118); Value t285119 = get(t285118, NM(126), SITE(192325)); if (t285119.undef()) t285119 = Value(1.0); Value n3_116880 = t285119; Value paper2_116881 = get(t285118, NM(947), SITE(192326)); 
Value A3_116882 = ({ Value t285120 = G.ART2_708; element(t285120, get(self, NM(532), SITE(192327))); }); Value G23_116883 = get(self, NM(127), SITE(192328)); Value P15_116884 = ({ const Value t285121[] = {get(self, NM(532), SITE(192329))}; call(G.panes_710, undefined, t285121, uint32_t(1)); }); Value k_116885 = get(V5_116879, NM(152), SITE(192330)); Value tape2_116886 = (truthy(paper2_116881) ? TX(16797) : TX(16798)); Value p_116887 = ({ const Value t285122[] = {x_116878, k_116885}; construct(G.Pen2_2429, t285122, uint32_t(2)); });
(void)({ const Value t285123 = x_116878; invoke(t285123, NM(35), SITE(192331), nullptr, uint32_t(0)); });
(void)({ const Value t285124 = x_116878; ({ const Value t285125[] = {({ const Value t285126 = V5_116879; ({ const Value t285127[] = {get(get(self, NM(1254), SITE(192332)), NM(321), SITE(192333))}; invoke(t285126, NM(481), SITE(192334), t285127, uint32_t(1)); }); }), get(V5_116879, NM(8), SITE(192335))}; invoke(t285124, NM(187), SITE(192336), t285125, uint32_t(2)); }); });

(void)({ const Value t285128 = x_116878; ({ const Value t285129[] = {Value(1.0), Value((-1.0))}; invoke(t285128, NM(188), SITE(192337), t285129, uint32_t(2)); }); });
(void)({ const Value t285130 = x_116878; ({ const Value t285131[] = {k_116885, k_116885}; invoke(t285130, NM(188), SITE(192338), t285131, uint32_t(2)); }); });
if (truthy(P15_116884)) {
{
Value B14_116899 = get(P15_116884, NM(488), SITE(192339)); Value big4_116900 = ({ const Value t285132 = B14_116899; ({ const Value t285133[] = {Value(function(w21183, "", 3, {B14_116899}, 2)), Value(0.0)}; invoke(t285132, NM(132), SITE(192340), t285133, uint32_t(2)); }); });
(void)({ const Value t285134 = x_116878; invoke(t285134, NM(35), SITE(192341), nullptr, uint32_t(0)); });
(void)({ const Value t285135 = x_116878; ({ const Value t285136[] = {Value(0.01), Value(0.01)}; invoke(t285135, NM(188), SITE(192342), t285136, uint32_t(2)); }); });
(void)({ const Value t285137 = x_116878; ({ const Value t285138[] = {get(P15_116884, NM(314), SITE(192343))}; invoke(t285137, NM(121), SITE(192344), t285138, uint32_t(1)); }); });
(void)({ const Value t285139 = x_116878; ({ const Value t285140[] = {Value(100.0), Value(100.0)}; invoke(t285139, NM(188), SITE(192345), t285140, uint32_t(2)); }); });
(void)({ const Value t285141 = B14_116899; ({ const Value t285142[] = {Value(function(w21184, "", 2, {n3_116880, B14_116899, big4_116900, paper2_116881, p_116887}, 2))}; invoke(t285141, NM(21), SITE(192346), t285142, uint32_t(1)); }); });
(void)({ const Value t285143 = x_116878; invoke(t285143, NM(40), SITE(192347), nullptr, uint32_t(0)); });
if (less(n3_116880, Value(0.3), 1)) {
{
(void)({ const Value t285144 = x_116878; invoke(t285144, NM(35), SITE(192348), nullptr, uint32_t(0)); });
(void)({ const Value t285145 = x_116878; const Value t285147 = get(t285145, NM(30), SITE(192349)); const double t285148 = (num(t285147) * Jmin(1.0, ((num(n3_116880) * 1.4) - 0.4))); set(t285145, NM(30), Value(t285148), SITE(192350)); t285148; });
(void)({ const Value t285149 = x_116878; ({ const Value t285150[] = {Value(0.01), Value(0.01)}; invoke(t285149, NM(188), SITE(192351), t285150, uint32_t(2)); }); });
(void)({ const Value t285151 = tape2_116886; set(x_116878, NM(289), t285151, SITE(192352)); t285151; });
(void)({ const double t285152 = Jmax(3.0, (120.0 / num(k_116885))); set(x_116878, NM(290), Value(t285152), SITE(192353)); t285152; });
(void)({ const Value t285153 = x_116878; ({ const Value t285154[] = {get(P15_116884, NM(314), SITE(192354))}; invoke(t285153, NM(291), SITE(192355), t285154, uint32_t(1)); }); });
(void)({ const Value t285155 = x_116878; invoke(t285155, NM(40), SITE(192356), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285156 = !truthy(P15_116884); t285156 ? Value(t285156) : get(G23_116883, NM(589), SITE(192357)); }))) {
{
double w_116911 = Jmin(0.3, (num(get(G23_116883, NM(85), SITE(192358))) * 0.16)); double a2_116912 = (num(get(G23_116883, NM(2149), SITE(192359))) - w_116911); double b_116913 = Jmax(0.24, num(get(G23_116883, NM(813), SITE(192360)))); double h4_116914 = Jmax(0.24, (num(get(G23_116883, NM(227), SITE(192361))) * 0.34));
if (less(n3_116880, Value(0.4), 1)) {
{
(void)({ const Value t285157 = p_116887; ({ const Value t285158[] = {listed({listed({Value(a2_116912), Value(b_116913)}), listed({Value((a2_116912 + (2.0 * w_116911))), Value((b_116913 + 0.02))}), listed({Value(((a2_116912 + (2.0 * w_116911)) - 0.03)), Value((b_116913 + h4_116914))}), listed({Value((a2_116912 + 0.02)), Value(((b_116913 + h4_116914) + 0.02))})}), (truthy(paper2_116881) ? TX(16799) : TX(16800)), TX(16801), Value(0.008)}; invoke(t285157, NM(124), SITE(192362), t285158, uint32_t(4)); }); });
(void)({ const Value t285159 = x_116878; invoke(t285159, NM(35), SITE(192363), nullptr, uint32_t(0)); });
(void)({ const Value t285160 = x_116878; invoke(t285160, NM(119), SITE(192364), nullptr, uint32_t(0)); });
(void)({ const Value t285161 = x_116878; ({ const Value t285162[] = {Value(a2_116912), Value(b_116913), Value((2.0 * w_116911)), Value(h4_116914)}; invoke(t285161, NM(120), SITE(192365), t285162, uint32_t(4)); }); });
(void)({ const Value t285163 = x_116878; invoke(t285163, NM(121), SITE(192366), nullptr, uint32_t(0)); });
if (truthy(paper2_116881)) {
{
(void)f21182(Value(a2_116912), Value(b_116913), Value((a2_116912 + (2.0 * w_116911))), Value((b_116913 + h4_116914)), null, Value(0.0), paper2_116881, p_116887);
(void)({ const Value t285164 = p_116887; ({ const Value t285165[] = {Value((a2_116912 + 0.02)), Value((b_116913 + (h4_116914 * 0.42))), Value(((2.0 * w_116911) - 0.04)), Value((h4_116914 * 0.44)), TX(16799), Value(0.0)}; invoke(t285164, NM(61), SITE(192367), t285165, uint32_t(6)); }); });
(void)({ const Value t285166 = p_116887; ({ const Value t285167[] = {TX(16802), Value((a2_116912 + w_116911)), Value((b_116913 + (h4_116914 * 0.66))), Value((w_116911 * 0.3)), TX(12190)}; invoke(t285166, NM(174), SITE(192368), t285167, uint32_t(5)); }); });
(void)({ const Value t285168 = p_116887; ({ const Value t285169[] = {TX(16803), Value((a2_116912 + w_116911)), Value((b_116913 + (h4_116914 * 0.46))), Value((w_116911 * 0.27)), TX(12190)}; invoke(t285168, NM(174), SITE(192369), t285169, uint32_t(5)); }); });
}
}
(void)({ const Value t285170 = x_116878; invoke(t285170, NM(40), SITE(192370), nullptr, uint32_t(0)); });
for (Walk t285171(listed({listed({Value(a2_116912), Value((b_116913 + h4_116914))}), listed({Value(((a2_116912 + (2.0 * w_116911)) - 0.03)), Value(((b_116913 + h4_116914) - 0.02))})})); t285171.next();) { Value q2_116915 = t285171.now();
(void)({ const Value t285172 = p_116887; ({ const Value t285173[] = {element(q2_116915, 0.0), element(q2_116915, 1.0), Value(function(w21186, "", 1, {tape2_116886}, 2)), Value(0.7)}; invoke(t285172, NM(638), SITE(192371), t285173, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t285174 = get(A3_116882, NM(236), SITE(192372)); ({ const Value t285175[] = {Value(function(w21187, "", 2, {n3_116880, p_116887, paper2_116881}, 2))}; invoke(t285174, NM(21), SITE(192373), t285175, uint32_t(1)); }); });
(void)({ const Value t285176 = x_116878; invoke(t285176, NM(40), SITE(192374), nullptr, uint32_t(0)); });
return undefined;
}
// backs2 178441
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117029 = c[0]; Value b_117030 = c[1]; 
Value l_117031 = Value(array());
{ Value q2_117032 = a2_117029;
for (; less(add(q2_117032, Value(0.3)), b_117030, 2); (void)(q2_117032 = ({ Value t285481 = q2_117032; add(t285481, Value(G.TICK2_6076)); }))) {
(void)({ const Value t285483 = l_117031; ({ const Value t285484[] = {q2_117032}; invoke(t285483, NM(2), SITE(192660), t285484, uint32_t(1)); }); });
} }
return l_117031;
}
// board8 178551
Value w21280(const Call& c) { (void)c;     Value x_117080 = c[0]; Value t285553 = c[1]; if (t285553.undef()) t285553 = Value(1.0); Value d_117081 = t285553; 
return Value(function(w21281, "", 1, {x_117080, d_117081}, 2));
}
// function 180173
Value w21504(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117557 = c.fn->held_()[0]; Box* n3_117556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_117559 = c[0]; 
(void)({ const Value t286817 = get(p_117559, NM(7), SITE(193621)); invoke(t286817, NM(35), SITE(193622), nullptr, uint32_t(0)); });
(void)({ const Value t286818 = get(p_117559, NM(7), SITE(193623)); invoke(t286818, NM(119), SITE(193624), nullptr, uint32_t(0)); });
(void)({ const Value t286819 = get(p_117559, NM(7), SITE(193625)); ({ const Value t286820[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_117557)))), Value(0.6), Value(1.0)}; invoke(t286819, NM(120), SITE(193626), t286820, uint32_t(4)); }); });
(void)({ const Value t286821 = get(p_117559, NM(7), SITE(193627)); invoke(t286821, NM(121), SITE(193628), nullptr, uint32_t(0)); });
(void)({ const Value t286822 = p_117559; ({ const Value t286823[] = {TX(16983), ({ Value t286824 = listed({TX(16984), TX(4162), TX(4449)}); element(t286824, n3_117556->v); }), G.INK12_6171, Value(0.01)}; invoke(t286822, NM(473), SITE(193629), t286823, uint32_t(4)); }); });
(void)({ const Value t286825 = p_117559; ({ const Value t286826[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t286827 = listed({TX(16985), TX(4451), TX(4144)}); element(t286827, n3_117556->v); }), G.INK12_6171, Value(0.01)}; invoke(t286825, NM(171), SITE(193630), t286826, uint32_t(6)); }); });
(void)({ const Value t286828 = p_117559; ({ const Value t286829[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t286830 = listed({TX(16986), TX(16987), TX(4777)}); element(t286830, n3_117556->v); }), Value(0.05)}; invoke(t286828, NM(275), SITE(193631), t286829, uint32_t(7)); }); });
(void)({ const Value t286831 = get(p_117559, NM(7), SITE(193632)); invoke(t286831, NM(40), SITE(193633), nullptr, uint32_t(0)); });
return undefined;
}
// function 180302
Value w21531(const Call& c) { (void)c;     Value e_117639 = c[0]; 
return get(e_117639, NM(152), SITE(193802));
}
// overall 180506
Value w21558(const Call& c) { (void)c;     Value p_117706 = c[0]; Value s2_117707 = c[1]; 
(void)({ const Value t287294 = p_117706; ({ const Value t287295[] = {Value(0.28), Value(1.06), Value(0.02), TX(1903)}; invoke(t287294, NM(171), SITE(193953), t287295, uint32_t(4)); }); });
Value c2_117708 = (equal(get(s2_117707, NM(896), SITE(193955)), Value(2.0)) ? TX(4219) : (truthy(get(s2_117707, NM(896), SITE(193954))) ? TX(17068) : TX(4143))); Value e_117709 = (equal(get(s2_117707, NM(896), SITE(193957)), Value(2.0)) ? TX(4485) : (truthy(get(s2_117707, NM(896), SITE(193956))) ? TX(1867) : TX(2720)));
(void)({ const Value t287296 = p_117706; ({ const Value t287297[] = {TX(17069), ({ const Value t287298 = p_117706; ({ const Value t287299[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17070)}), listed({Value(0.4), c2_117708}), listed({Value(1.0), TX(17071)})}; invoke(t287298, NM(127), SITE(193958), t287299, uint32_t(7)); }); })}; invoke(t287296, NM(473), SITE(193959), t287297, uint32_t(2)); }); });
(void)({ const Value t287300 = p_117706; ({ const Value t287301[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_117709, Value(0.01)}; invoke(t287300, NM(117), SITE(193960), t287301, uint32_t(3)); }); });
for (Walk t287302(listed({Value(0.12), Value(0.44)})); t287302.next();) { Value a2_117710 = t287302.now();
(void)({ const Value t287303 = p_117706; ({ const Value t287304[] = {listed({listed({a2_117710, Value(0.94)}), listed({Value((num(a2_117710) - (less(a2_117710, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_117709, Value(0.018)}; invoke(t287303, NM(117), SITE(193961), t287304, uint32_t(3)); }); });
}
if (equal(get(s2_117707, NM(896), SITE(193962)), Value(2.0))) {
(void)({ const Value t287305 = p_117706; ({ const Value t287306[] = {TX(17072), Value(0.19), Value(0.82), Value(0.045), e_117709}; invoke(t287305, NM(174), SITE(193963), t287306, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_117707, NM(896), SITE(193964)))) {
{
(void)({ const Value t287307 = p_117706; ({ const Value t287308[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2644), Value(0.0)}; invoke(t287307, NM(61), SITE(193965), t287308, uint32_t(6)); }); });
(void)({ const Value t287309 = p_117706; ({ const Value t287310[] = {TX(4751), Value(0.365), Value(0.762), Value(0.03), TX(4135)}; invoke(t287309, NM(174), SITE(193966), t287310, uint32_t(5)); }); });
}
}
}
return undefined;
}
// outside4 180839
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p_117719 = c[0]; Value w_117720 = c[1]; Value h4_117721 = c[2]; Value s2_117722 = c[3]; Value t_117723 = c[4]; 
Value d_117724 = ({ const Value t287332[] = {({ const Value t287333 = get(s2_117722, NM(633), SITE(193983)); !t287333.none() ? t287333 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287332, uint32_t(1)); }); Value wet7_117725 = ({ const Value t287334 = get(s2_117722, NM(729), SITE(193984)); truthy(t287334) ? t287334 : Value(0.0); }); Value up6_117727 = ({ const Value t287335[] = {({ const Value t287336[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_117724}; call(G.mixc17_6177, undefined, t287336, uint32_t(3)); }), ({ const Value t287337 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t287338[] = {Value(function(w21565, "", 1, {d_117724}, 2))}; invoke(t287337, NM(16), SITE(193985), t287338, uint32_t(1)); }); }), Value((truthy(wet7_117725) ? 0.7 : 0.0))}; call(G.mixc17_6177, undefined, t287335, uint32_t(3)); });
(void)({ const Value t287339 = p_117719; ({ const Value t287340[] = {Value(0.0), Value(0.0), w_117720, h4_117721, Value(function(w21566, "", 1, {w_117720, h4_117721, up6_117727, d_117724, wet7_117725, s2_117722, t_117723}, 2))}; invoke(t287339, NM(121), SITE(193986), t287340, uint32_t(5)); }); });
(void)({ const Value t287341 = p_117719; ({ const Value t287342[] = {Value(((num(w_117720) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_117721, TX(4546), Value(0.0)}; invoke(t287341, NM(61), SITE(193987), t287342, uint32_t(6)); }); });
(void)({ const Value t287343 = p_117719; ({ const Value t287344[] = {listed({listed({Value(0.05), Value((num(h4_117721) * 0.92))}), listed({Value(0.2), Value((num(h4_117721) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t287343, NM(117), SITE(193988), t287344, uint32_t(3)); }); });
(void)({ const Value t287345 = p_117719; ({ const Value t287346[] = {glue({TX(4368), h4_117721, TX(1829), Value((num(h4_117721) * 0.5)), TX(17074), Value((num(h4_117721) * 0.7)), TX(17075), h4_117721, TX(4008)}), TX(17076), Value(0.0)}; invoke(t287345, NM(473), SITE(193989), t287346, uint32_t(3)); }); });
return undefined;
}
// at 181095
Value w21611(const Call& c) { (void)c;   const Value a2_117835 = c.fn->held_()[0];  Value t_117839 = c[0]; 
Value q2_117840 = ({ const Value t287633 = a2_117835; ({ const Value t287634[] = {t_117839}; invoke(t287633, NM(81), SITE(194242), t287634, uint32_t(1)); }); });
for (Walk t287635(({ const Value t287636 = get(q2_117840, NM(2426), SITE(194243)); truthy(t287636) ? t287636 : Value(array()); })); t287635.next();) { Value m3_117841 = t287635.now();
{
if ((equal(get(m3_117841, NM(425), SITE(194244)), TX(3637)) || equal(get(m3_117841, NM(425), SITE(194245)), TX(1403)))) {
(void)({ const Value t287637 = TX(4645); set(m3_117841, NM(425), t287637, SITE(194246)); t287637; });
}
}
}
return q2_117840;
}
// function 181136
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117862 = c[0]; 
const Value t287691 = c2_117862; needObject(t287691); Value P15_117863 = get(t287691, NM(892), SITE(194278)); Value g_117864 = ({ const Value t287692[] = {TX(4645), ({ const Value t287693[] = {P15_117863}; call(G.door3_6233, undefined, t287693, uint32_t(1)); }), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287692, uint32_t(3)); }); Value h4_117865 = ({ const Value t287694[] = {TX(3155), get(P15_117863, NM(690), SITE(194279))}; construct(G.Way2_6083, t287694, uint32_t(2)); }); double x_117866 = (num(get(P15_117863, NM(690), SITE(194280))) - 0.75);
(void)({ const Value t287697 = ({ const Value t287695 = g_117864; ({ const Value t287696[] = {Value(x_117866), Value(1.0)}; invoke(t287695, NM(1136), SITE(194281), t287696, uint32_t(2)); }); }); ({ const Value t287698[] = {Value(1.0)}; invoke(t287697, NM(169), SITE(194282), t287698, uint32_t(1)); }); });
Value t0_117867 = get(g_117864, NM(174), SITE(194283));
(void)({ const Value t287701 = ({ const Value t287699 = g_117864; ({ const Value t287700[] = {TX(929), Value(2.6)}; invoke(t287699, NM(1140), SITE(194284), t287700, uint32_t(2)); }); }); ({ const Value t287702[] = {TX(1213), Value(1.6)}; invoke(t287701, NM(1140), SITE(194285), t287702, uint32_t(2)); }); });
Value t1_117868 = get(g_117864, NM(174), SITE(194286));
(void)({ const Value t287706 = ({ const Value t287703 = g_117864; ({ const Value t287704[] = {({ const Value t287705[] = {P15_117863}; call(G.door3_6233, undefined, t287705, uint32_t(1)); }), Value(0.8), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t287703, NM(1136), SITE(194287), t287704, uint32_t(3)); }); }); ({ const Value t287707[] = {Value(1.0)}; invoke(t287706, NM(101), SITE(194288), t287707, uint32_t(1)); }); });
(void)({ const Value t287718 = ({ const Value t287716 = ({ const Value t287714 = ({ const Value t287712 = ({ const Value t287710 = ({ const Value t287708 = h4_117865; ({ const Value t287709[] = {Value((num(t0_117867) - 0.2))}; invoke(t287708, NM(1151), SITE(194289), t287709, uint32_t(1)); }); }); ({ const Value t287711[] = {Value((-1.0))}; invoke(t287710, NM(169), SITE(194290), t287711, uint32_t(1)); }); }); ({ const Value t287713[] = {TX(509), Value(2.6)}; invoke(t287712, NM(1140), SITE(194291), t287713, uint32_t(2)); }); }); ({ const Value t287715[] = {TX(1386), Value(1.6)}; invoke(t287714, NM(1140), SITE(194292), t287715, uint32_t(2)); }); }); ({ const Value t287717[] = {TX(1417), Value(1.4)}; invoke(t287716, NM(1140), SITE(194293), t287717, uint32_t(2)); }); }); invoke(t287718, NM(101), SITE(194294), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287719[] = {g_117864, h4_117865}; call(G.longest_6084, undefined, t287719, uint32_t(2)); }), listed({listed({add(t0_117867, Value(0.2)), TX(4645), TX(17116)})}), listed({listed({t1_117868, TX(4247), Value((-10.0)), Value(0.3)})}), Value(function(w21620, "at", 1, {g_117864, h4_117865, t1_117868}, 2))});
}
// function 181214
Value w21645(const Call& c) { (void)c;   const Value P15_117923 = c.fn->held_()[0];  Value p_117929 = c[0]; 
return ({ const Value t287913 = p_117929; ({ const Value t287914[] = {get(P15_117923, NM(133), SITE(194429)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t287913, NM(470), SITE(194430), t287914, uint32_t(5)); }); });
}
// X 182076
Value w21785(const Call& c) { (void)c;   const Value V5_118288 = c.fn->held_()[0]; const Value dx_118292 = c.fn->held_()[1];  Value m3_118295 = c[0]; 
return ({ const Value t288882 = V5_118288; ({ const Value t288883[] = {add(m3_118295, dx_118292)}; invoke(t288882, NM(481), SITE(194984), t288883, uint32_t(1)); }); });
}
// view 182959
Value w21817(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118399 = c.fn->held_()[0];  Value t_118404 = c[0]; 
return ({ const Value t289030 = a2_118399; ({ const Value t289031[] = {add(t_118404, Value(G.HALF9_6315))}; invoke(t289030, NM(545), SITE(195094), t289031, uint32_t(1)); }); });
}
// function 183333
Value w21844(const Call& c) { (void)c;   const Value P15_118449 = c.fn->held_()[0]; const Value c2_118448 = c.fn->held_()[1];  Value p_118456 = c[0]; 
return ({ const Value t289116 = p_118456; ({ const Value t289117[] = {Value((num(get(P15_118449, NM(186), SITE(195147))) - 0.02)), add(({ Value t289119 = get(get(c2_118448, NM(678), SITE(195148)), NM(227), SITE(195149)); add(t289119, ({ const Value t289118 = get(c2_118448, NM(145), SITE(195150)); truthy(t289118) ? t289118 : Value(0.0); })); }), Value(0.008)), Value(function(w21845, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t289116, NM(638), SITE(195151), t289117, uint32_t(4)); }); });
}
// function 183429
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118548 = c[0]; 
const Value t289322 = c2_118548; needObject(t289322); Value P15_118549 = get(t289322, NM(892), SITE(195331)); Value a2_118550 = get(P15_118549, NM(690), SITE(195332)); Value h4_118551 = ({ const Value t289323[] = {TX(3159), a2_118550}; construct(G.Way2_6083, t289323, uint32_t(2)); });
(void)({ const Value t289326 = ({ const Value t289324 = h4_118551; ({ const Value t289325[] = {add(a2_118550, Value(0.5)), Value(1.0), made(SHAPE(182), {TX(1081)})}; invoke(t289324, NM(1136), SITE(195333), t289325, uint32_t(3)); }); }); ({ const Value t289327[] = {Value((-1.0))}; invoke(t289326, NM(169), SITE(195334), t289327, uint32_t(1)); }); });
Value t0_118552 = get(h4_118551, NM(174), SITE(195335));
(void)({ const Value t289334 = ({ const Value t289332 = ({ const Value t289330 = ({ const Value t289328 = h4_118551; ({ const Value t289329[] = {TX(588), Value(4.4), made(SHAPE(182), {TX(1081)})}; invoke(t289328, NM(1140), SITE(195336), t289329, uint32_t(3)); }); }); ({ const Value t289331[] = {TX(1213), Value(2.0)}; invoke(t289330, NM(1140), SITE(195337), t289331, uint32_t(2)); }); }); ({ const Value t289333[] = {a2_118550}; invoke(t289332, NM(1136), SITE(195338), t289333, uint32_t(1)); }); }); invoke(t289334, NM(101), SITE(195339), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(h4_118551, NM(174), SITE(195340)), listed({listed({Value(5.4), TX(3159), TX(17266)})}), ({ const Value t289335 = listed({Value(1.57), Value(3.67)}); ({ const Value t289336[] = {Value(function(w21880, "", 1, {t0_118552}, 2))}; invoke(t289335, NM(16), SITE(195341), t289336, uint32_t(1)); }); }), Value(function(w21881, "at", 1, {h4_118551, a2_118550, P15_118549}, 2))});
}
// function 183595
Value w21926(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118693 = c.fn->held_()[0]; const Value t0_118691 = c.fn->held_()[1]; const bool shut3_118695 = truthy(c.fn->held_()[2]);  Value p2_118697 = c[0]; 
return ({ const Value t289731[] = {p2_118697, made(SHAPE(3009), {Value((less(t_118693, Value((num(t0_118691) - 0.5)), 1) && !shut3_118695)), Value((less(t_118693, add(t0_118691, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2484, undefined, t289731, uint32_t(2)); });
}
// fire4 184538
Value w22058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_119030 = c[0]; Value a2_119031 = c[1]; Value b_119032 = c[2]; 
for (Walk t290929(get(o_119030, NM(210), SITE(196792))); t290929.next();) { Value l_119033 = t290929.now();
if ((less(element(l_119033, 0.0), a2_119031, 1) && less(element(l_119033, 0.0), b_119032, 2))) {
(void)({ const Value t290930 = self; ({ const Value t290931[] = {element(l_119033, 1.0), element(l_119033, 2.0)}; invoke(t290930, NM(49), SITE(196793), t290931, uint32_t(2)); }); });
}
}
return undefined;
}
// hear 184590
Value w22061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119041 = c[0]; 
(void)({ const Value t290937 = dt_119041; set(self, NM(4442), t290937, SITE(196797)); t290937; });
Value h4_119042 = get(self, NM(2428), SITE(196798)); Value cues_119043 = Value(function(w22062, "cues", 4, {dt_119041, h4_119042, self}, 2)); Value r4_119044 = get(self, NM(563), SITE(196799)); Value s2_119045 = get(self, NM(2356), SITE(196800));
if (truthy(r4_119044)) {
(void)({ const Value t290938[] = {r4_119044, Value(function(w22065, "", 0, {r4_119044, self}, 2)), get(r4_119044, NM(123), SITE(196801)), get(r4_119044, NM(428), SITE(196802))}; call(cues_119043, undefined, t290938, uint32_t(4)); });
} else {
if (truthy(s2_119045)) {
(void)({ const Value t290939[] = {s2_119045, Value(function(w22066, "", 0, {s2_119045, self}, 2)), Value(0.0), get(s2_119045, NM(85), SITE(196803))}; call(cues_119043, undefined, t290939, uint32_t(4)); });
}
}
if (truthy(({ const bool t290940 = equal(get(self, NM(647), SITE(196804)), TX(3159)); !t290940 ? Value(t290940) : get(self, NM(76), SITE(196805)); }))) {
(void)({ Value t290942; t290942 = ({ const Value t290943 = h4_119042; const Value t290944 = get(t290943, NM(737), SITE(196806)); if (t290944.none()) goto L290941; ({ const Value t290945[] = {TX(4497), ({ const bool t290947 = !!truthy(get(self, NM(2584), SITE(196807))); !t290947 ? Value(t290947) : ({ const Value t290946[] = {get(self, NM(174), SITE(196808)), get(self, NM(76), SITE(196809))}; call(G.pumping_6055, undefined, t290946, uint32_t(2)); }); }), ({ const Value t290948 = self; ({ const Value t290949[] = {(truthy(({ Value t290955; t290955 = get(({ const Value t290956 = get(self, NM(142), SITE(196818)); if (t290956.none()) goto L290954; get(t290956, NM(81), SITE(196819)); }), NM(4443), SITE(196820)); L290954: t290955; })) ? ({ const Value t290950[] = {Value(({ Value t290953 = ({ const Value t290951 = get(self, NM(806), SITE(196810)); ({ const Value t290952[] = {add(get(get(get(get(self, NM(142), SITE(196811)), NM(81), SITE(196812)), NM(4443), SITE(196813)), NM(7), SITE(196814)), Value(0.3))}; invoke(t290951, NM(481), SITE(196815), t290952, uint32_t(1)); }); }); (num(t290953) / num(get(get(self, NM(806), SITE(196816)), NM(4), SITE(196817)))); }))}; call(G.clamp56_6365, undefined, t290950, uint32_t(1)); }) : Value(0.8))}; invoke(t290948, NM(2237), SITE(196821), t290949, uint32_t(1)); }); })}; call(t290944, t290943, t290945, uint32_t(3)); }); }); L290941: t290942; });
} else {
(void)({ Value t290958; t290958 = ({ const Value t290959 = h4_119042; const Value t290960 = get(t290959, NM(737), SITE(196822)); if (t290960.none()) goto L290957; ({ const Value t290961[] = {TX(4497), null}; call(t290960, t290959, t290961, uint32_t(2)); }); }); L290957: t290958; });
}
(void)({ Value t290963; t290963 = ({ const Value t290964 = h4_119042; const Value t290965 = get(t290964, NM(1315), SITE(196823)); if (t290965.none()) goto L290962; ({ const Value t290966[] = {({ const Value t290967 = listed({r4_119044, s2_119045}); ({ const Value t290968[] = {global(NM(332), SITE(196824))}; invoke(t290967, NM(70), SITE(196825), t290968, uint32_t(1)); }); })}; call(t290965, t290964, t290966, uint32_t(1)); }); }); L290962: t290963; });
(void)({ const double t290969 = 0.0; set(self, NM(4442), Value(t290969), SITE(196826)); t290969; });
return undefined;
}
// h 184637
Value w22074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291038 = ({ const Value t291037 = ({ Value t291032; t291032 = ({ const Value t291033 = get(self, NM(103), SITE(196889)); if (t291033.none()) goto L291031; get(t291033, NM(140), SITE(196890)); }); L291031: t291032; }); truthy(t291037) ? t291037 : ({ Value t291035; t291035 = ({ const Value t291036 = get(self, NM(111), SITE(196891)); if (t291036.none()) goto L291034; element(t291036, 1.0); }); L291034: t291035; }); }); truthy(t291038) ? t291038 : Value(0.0); });
}
// function 185011
Value w22142(const Call& c) { (void)c;     Value p2_119308 = c[0]; 
for (Walk t291827(listed({Value(0.03), Value(0.022), Value(0.014)})); t291827.next();) { Value r4_119309 = t291827.now();
(void)({ const Value t291828 = p2_119308; ({ const Value t291829[] = {Value(0.0), Value(0.0), Value((num(r4_119309) * 0.72)), r4_119309, Value(0.0), TX(17338), Value(0.006)}; invoke(t291828, NM(472), SITE(197693), t291829, uint32_t(7)); }); });
}
return undefined;
}
// function 185940
Value w22303(const Call& c) { (void)c;   const Value id_119673 = c.fn->held_()[0];  Value l2_119675 = c[0]; 
return Value(({ Value t292832 = get(l2_119675, NM(80), SITE(198563)); equal(t292832, Value(num(id_119673))); }));
}
// arm3 186005
Value w22322(const Call& c) { (void)c;   const Value p_119742 = c.fn->held_()[0]; Box* arm3_119747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119746 = c.fn->held_()[2];  Value a2_119748 = c[0]; Value b_119749 = c[1]; Value l_119750 = c[2]; Value d_119751 = c[3]; Value w_119752 = c[4]; 
if (less(l_119750, Value(0.16), 0)) {
return undefined;
}
Value e_119753 = listed({add(a2_119748, Value((std::cos(num(d_119751)) * num(l_119750)))), add(b_119749, Value((std::sin(num(d_119751)) * num(l_119750))))});
(void)({ const Value t292905 = p_119742; ({ const Value t292906[] = {listed({listed({a2_119748, b_119749}), e_119753}), TX(17434), w_119752}; invoke(t292905, NM(117), SITE(198602), t292906, uint32_t(3)); }); });
double n3_119754 = (less(l_119750, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119755 = 0.0;
for (; (i_119755 < n3_119754); (i_119755 = (i_119755 + 1.0))) {
(void)({ Arr* t292908 = array(4); spread(t292908, e_119753); t292908->push(Value((num(l_119750) * (0.62 + (0.16 * num(call(R6_119746, undefined, nullptr, uint32_t(0)))))))); t292908->push(({ Value t292910 = ({ Value t292909 = add(d_119751, Value(((i_119755 - ((n3_119754 - 1.0) / 2.0)) * 0.62))); add(t292909, Value(((num(call(R6_119746, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t292910, Value((((M_PI / 2.0) - num(d_119751)) * 0.08))); })); t292908->push(Value((num(w_119752) * 0.62))); const Value t292908r = call(arm3_119747->v, undefined, t292908->a, uint32_t(t292908->n)); keep(t292908); t292908r; });
} }
return undefined;
}
// base 186371
Value w22365(const Call& c) { Globals& G = *now_; (void)c;     Value p_119985 = c[0]; Value b_119986 = c[1]; Value d_119987 = c[2]; 
Value R6_119988 = ({ const Value t293414[] = {Value(77.0)}; call(G.rng7_6443, undefined, t293414, uint32_t(1)); }); Value l_119989 = ({ const Value t293415 = G.lot3_6479; ({ const Value t293416[] = {made(SHAPE(1661), {d_119987})}; invoke(t293415, NM(1037), SITE(198833), t293416, uint32_t(1)); }); }); Value e_119990 = ({ const Value t293417 = G.lot3_6479; ({ const Value t293418[] = {l_119989}; invoke(t293417, NM(101), SITE(198834), t293418, uint32_t(1)); }); });
(void)({ const Value t293419[] = {p_119985, b_119986}; call(G.sky_6454, undefined, t293419, uint32_t(2)); });
{ Value a2_119993 = Value((num(element(b_119986, 0.0)) - 1.0));
for (; ({ Value t293422 = a2_119993; less(t293422, element(b_119986, 1.0), 0); }); (void)(a2_119993 = ({ Value t293420 = a2_119993; add(t293420, add(Value(3.1), call(R6_119988, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119994 = (2.6 + (1.7 * num(call(R6_119988, undefined, nullptr, uint32_t(0))))); Value w_119995 = add(Value(2.5), call(R6_119988, undefined, nullptr, uint32_t(0)));
(void)({ const Value t293423 = p_119985; ({ const Value t293424[] = {a2_119993, Value(0.0), w_119995, Value(h4_119994), ({ Value t293425 = listed({TX(17518), TX(17519), TX(17520)}); element(t293425, double(i32((num(call(R6_119988, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t293423, NM(61), SITE(198835), t293424, uint32_t(6)); }); });
{ double y_119996 = 0.9;
for (; (y_119996 < (h4_119994 - 0.5)); (void)(y_119996 = (y_119996 + 0.8))) {
{ double q2_119997 = 0.25;
for (; ({ double t293428 = q2_119997; (t293428 < (num(w_119995) - 0.4)); }); (void)(q2_119997 = (q2_119997 + 0.62))) {
(void)({ const Value t293429 = p_119985; ({ const Value t293430[] = {({ Value t293431 = a2_119993; add(t293431, Value(q2_119997)); }), Value(y_119996), Value(0.3), Value(0.44), TX(17521), Value(0.0)}; invoke(t293429, NM(61), SITE(198836), t293430, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t293432 = p_119985; ({ const Value t293433[] = {element(b_119986, 0.0), Value(0.1), Value(({ Value t293434 = element(b_119986, 1.0); (num(t293434) - num(element(b_119986, 0.0))); })), Value(1.5), TX(17522), Value(0.0)}; invoke(t293432, NM(61), SITE(198837), t293433, uint32_t(6)); }); });
{ Value a2_119998 = element(b_119986, 0.0);
for (; ({ Value t293436 = a2_119998; less(t293436, element(b_119986, 1.0), 0); }); (void)(a2_119998 = add(a2_119998, Value(0.13)))) {
{
(void)({ const Value t293437 = p_119985; ({ const Value t293438[] = {listed({listed({a2_119998, Value(0.1)}), listed({add(a2_119998, Value(1.4)), Value(1.6)})}), TX(17523), Value(0.012)}; invoke(t293437, NM(117), SITE(198838), t293438, uint32_t(3)); }); });
(void)({ const Value t293439 = p_119985; ({ const Value t293440[] = {listed({listed({a2_119998, Value(0.1)}), listed({Value((num(a2_119998) - 1.4)), Value(1.6)})}), TX(17523), Value(0.012)}; invoke(t293439, NM(117), SITE(198839), t293440, uint32_t(3)); }); });
}
} }
{ double a2_119999 = std::ceil(num(element(b_119986, 0.0)));
for (; ({ double t293442 = a2_119999; less(Value(t293442), element(b_119986, 1.0), 0); }); (void)(a2_119999 = (a2_119999 + 2.4))) {
(void)({ const Value t293443 = p_119985; ({ const Value t293444[] = {Value(a2_119999), Value(0.0), Value(0.07), Value(1.72), TX(17524), Value(1.0)}; invoke(t293443, NM(61), SITE(198840), t293444, uint32_t(6)); }); });
} }
double H7_119991 = (num(get(element(l_119989, 3.0), NM(302), SITE(198841))) - 3.2);
(void)({ const Value t293445 = p_119985; ({ const Value t293446[] = {Value(H7_119991), Value(0.22), Value(3.4), Value(2.35), TX(17525)}; invoke(t293445, NM(61), SITE(198842), t293446, uint32_t(5)); }); });
{ double y_120000 = 0.45;
for (; (y_120000 < 2.5); (void)(y_120000 = (y_120000 + 0.2))) {
(void)({ const Value t293448 = p_119985; ({ const Value t293449[] = {listed({listed({Value(H7_119991), Value(y_120000)}), listed({Value((H7_119991 + 3.4)), Value(y_120000)})}), TX(17526), Value(0.012)}; invoke(t293448, NM(117), SITE(198843), t293449, uint32_t(3)); }); });
} }
(void)({ const Value t293450 = p_119985; ({ const Value t293451[] = {Value((H7_119991 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17527)}; invoke(t293450, NM(61), SITE(198844), t293451, uint32_t(5)); }); });
(void)({ const Value t293452 = p_119985; ({ const Value t293453[] = {Value((H7_119991 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4481)}; invoke(t293452, NM(61), SITE(198845), t293453, uint32_t(5)); }); });
(void)({ const Value t293454 = p_119985; ({ const Value t293455[] = {Value((H7_119991 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17516)}; invoke(t293454, NM(61), SITE(198846), t293455, uint32_t(5)); }); });
for (Walk t293456(listed({Value((H7_119991 + 0.2)), Value((H7_119991 + 2.9))})); t293456.next();) { Value a2_120001 = t293456.now();
(void)({ const Value t293457 = p_119985; ({ const Value t293458[] = {a2_120001, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t293457, NM(61), SITE(198847), t293458, uint32_t(5)); }); });
}
(void)({ const Value t293459 = p_119985; ({ const Value t293460[] = {TX(4159), Value((H7_119991 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t293459, NM(174), SITE(198848), t293460, uint32_t(5)); }); });
(void)({ const Value t293461[] = {p_119985, b_119986, Value(0.16), TX(17528), TX(17529), R6_119988, Value(14.0)}; call(G.wet6_6455, undefined, t293461, uint32_t(7)); });
for (Walk t293462(l_119989); t293462.next();) { Value a2_120002 = t293462.now();
{
(void)({ const Value t293463 = p_119985; ({ const Value t293464[] = {listed({listed({Value((({ Value t293465 = get(a2_120002, NM(302), SITE(198849)); (num(t293465) - (num(lengthOf(get(a2_120002, NM(1510), SITE(198850)), SITE(198851))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t293466 = get(a2_120002, NM(302), SITE(198852)); (num(t293466) - (num(lengthOf(get(a2_120002, NM(1510), SITE(198853)), SITE(198854))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17530), Value(0.05)}; invoke(t293463, NM(117), SITE(198855), t293464, uint32_t(3)); }); });
}
}
(void)({ const Value t293467 = p_119985; ({ const Value t293468[] = {element(b_119986, 0.0), Value((-1.05)), Value(({ Value t293469 = element(b_119986, 1.0); (num(t293469) - num(element(b_119986, 0.0))); })), Value(0.14), TX(17531), Value(1.0)}; invoke(t293467, NM(61), SITE(198856), t293468, uint32_t(6)); }); });
(void)({ const Value t293470 = p_119985; ({ const Value t293471[] = {element(b_119986, 0.0), Value(G.DEEP6_6446), Value(({ Value t293472 = element(b_119986, 1.0); (num(t293472) - num(element(b_119986, 0.0))); })), Value(((-1.05) - G.DEEP6_6446)), ({ const Value t293473 = p_119985; ({ const Value t293474[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), TX(17532)}), listed({Value(1.0), TX(6015)})}; invoke(t293473, NM(127), SITE(198857), t293474, uint32_t(6)); }); }), Value(0.0)}; invoke(t293470, NM(61), SITE(198858), t293471, uint32_t(6)); }); });
(void)({ const Value t293475[] = {p_119985, listed({listed({add(get(element(l_119989, 0.0), NM(302), SITE(198859)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119989, 2.0), NM(302), SITE(198860))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119989, 4.0), NM(302), SITE(198861)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119989, 1.0), NM(302), SITE(198862)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119989, 3.0), NM(302), SITE(198863)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6456, undefined, t293475, uint32_t(2)); });
(void)({ const Value t293476 = l_119989; ({ const Value t293477[] = {Value(function(w22366, "", 2, {p_119985}, 2))}; invoke(t293476, NM(21), SITE(198864), t293477, uint32_t(1)); }); });
(void)({ const Value t293480 = ({ const Value t293478 = G.lot3_6479; ({ const Value t293479[] = {l_119989}; invoke(t293478, NM(1098), SITE(198865), t293479, uint32_t(1)); }); }); ({ const Value t293481[] = {Value(function(w22367, "", 1, {p_119985}, 2))}; invoke(t293480, NM(21), SITE(198866), t293481, uint32_t(1)); }); });
Value X_119992 = ({ const Value t293482 = G.lot3_6479; ({ const Value t293483[] = {l_119989}; invoke(t293482, NM(626), SITE(198867), t293483, uint32_t(1)); }); });
for (Walk t293484(listed({Value((-1.15)), Value(1.15)})); t293484.next();) { Value a2_120007 = t293484.now();
(void)({ const Value t293485 = p_119985; ({ const Value t293486[] = {listed({listed({add(X_119992, a2_120007), Value(0.1)}), listed({add(X_119992, a2_120007), Value(2.75)})}), TX(1843), Value(0.11)}; invoke(t293485, NM(496), SITE(198868), t293486, uint32_t(3)); }); });
}
(void)({ const Value t293487 = p_119985; ({ const Value t293488[] = {Value((num(X_119992) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17533), G.INK17_6438, Value(0.06), Value(0.03)}; invoke(t293487, NM(61), SITE(198869), t293488, uint32_t(8)); }); });
(void)({ const Value t293489 = p_119985; ({ const Value t293490[] = {Value((num(X_119992) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17534), Value(0.0), Value(0.04)}; invoke(t293489, NM(61), SITE(198870), t293490, uint32_t(7)); }); });
return undefined;
}
// prepare 187045
Value w22449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_120274 = c[0]; 
for (Walk t294392((truthy(all6_120274) ? listed({TX(1535), TX(1113), get(get(self, NM(446), SITE(199626)), NM(1145), SITE(199627))}) : listed({TX(1535), TX(1113), TX(17610), TX(3346), TX(3344), TX(3345)}))); t294392.next();) { Value k_120275 = t294392.now();
if (!truthy(element(get(self, NM(4464), SITE(199628)), k_120275))) {
{
(void)({ const Value t294393 = self; ({ const Value t294394[] = {k_120275}; invoke(t294393, NM(4471), SITE(199629), t294394, uint32_t(1)); }); });
if (!truthy(all6_120274)) {
return undefined;
}
}
}
}
return undefined;
}
// function 187474
Value w22487(const Call& c) { Globals& G = *now_; (void)c;     Value p_120560 = c[0]; 
(void)({ const Value t295121 = p_120560; ({ const Value t295122[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, G.INK18_6494, Value(0.0052)}; invoke(t295121, NM(275), SITE(200287), t295122, uint32_t(7)); }); });
(void)({ const Value t295123 = p_120560; ({ const Value t295124[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, TX(2780), Value(0.003)}; invoke(t295123, NM(275), SITE(200288), t295124, uint32_t(7)); }); });
(void)({ const Value t295125 = p_120560; ({ const Value t295126[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12100), Value(0.005)}; invoke(t295125, NM(117), SITE(200289), t295126, uint32_t(3)); }); });
return undefined;
}
// arm 187835
Value w22550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120750 = get(get(self, NM(892), SITE(200543)), NM(1520), SITE(200544)); Value t_120751 = get(self, NM(174), SITE(200545));
if (((!truthy(lengthOf(H7_120750, SITE(200546))) || less(t_120751, element(({ const Value t295520 = H7_120750; ({ const Value t295521[] = {Value((-1.0))}; invoke(t295520, NM(81), SITE(200547), t295521, uint32_t(1)); }); }), 0.0), 3)) || less(t_120751, element(element(H7_120750, 0.0), 0.0), 0))) {
return null;
}
double i_120752 = 0.0;
while ((({ double t295522 = i_120752; (t295522 < (num(lengthOf(H7_120750, SITE(200548))) - 2.0)); }) && less(element(element(H7_120750, (i_120752 + 1.0)), 0.0), t_120751, 2))) {
(i_120752 = (i_120752 + 1.0));
}
Value a2_120753 = element(H7_120750, i_120752); Value b_120754 = element(H7_120750, (i_120752 + 1.0)); Value u_120755 = ({ const Value t295523[] = {Value(({ double t295525 = (num(t_120751) - num(element(a2_120753, 0.0))); (t295525 / Jmax(0.001, ({ Value t295524 = element(b_120754, 0.0); (num(t295524) - num(element(a2_120753, 0.0))); }))); }))}; call(G.ease30_6523, undefined, t295523, uint32_t(1)); }); Value x_120756 = ({ const Value t295526[] = {element(a2_120753, 1.0), element(b_120754, 1.0), u_120755}; call(G.mix35_6522, undefined, t295526, uint32_t(3)); }); double arc2_120757 = ((((std::fabs(({ Value t295527 = element(a2_120753, 1.0); (num(t295527) - num(element(b_120754, 1.0))); })) > 0.1) && less(element(a2_120753, 1.0), Value(1.0), 0)) && less(element(b_120754, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120755) * M_PI))) : 0.0);
return made(SHAPE(3081), {x_120756, add(({ const Value t295528[] = {element(a2_120753, 2.0), element(b_120754, 2.0), u_120755}; call(G.mix35_6522, undefined, t295528, uint32_t(3)); }), Value(arc2_120757)), element(a2_120753, 3.0), element(({ const Value t295529[] = {get(get(self, NM(892), SITE(200549)), NM(425), SITE(200550)), t_120751}; call(G.last2_6540, undefined, t295529, uint32_t(2)); }), 1.0)});
}
// function 187857
Value w22553(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120772 = c.fn->held_()[0]; const bool oil3_120773 = truthy(c.fn->held_()[1]); const Value cloth4_120770 = c.fn->held_()[2]; const Value cuff2_120771 = c.fn->held_()[3]; const Value a2_120769 = c.fn->held_()[4];  Value p2_120774 = c[0]; 
(void)({ const Value t295549 = p2_120774; ({ const Value t295550[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120772, Value(0.017)}; invoke(t295549, NM(496), SITE(200576), t295550, uint32_t(3)); }); });
(void)({ const Value t295551 = p2_120774; ({ const Value t295552[] = {TX(17746), skin4_120772, G.INK19_6520, Value(0.0018)}; invoke(t295551, NM(473), SITE(200577), t295552, uint32_t(4)); }); });
(void)({ const Value t295553 = p2_120774; ({ const Value t295554[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120772, Value(0.0185)}; invoke(t295553, NM(496), SITE(200578), t295554, uint32_t(3)); }); });
(void)({ const Value t295555 = p2_120774; ({ const Value t295556[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120772, Value(0.017)}; invoke(t295555, NM(117), SITE(200579), t295556, uint32_t(3)); }); });
(void)({ const Value t295557 = p2_120774; ({ const Value t295558[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17747), Value(0.0014)}; invoke(t295557, NM(117), SITE(200580), t295558, uint32_t(3)); }); });
(void)({ const Value t295559 = p2_120774; ({ const Value t295560[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120772, Value(0.0185)}; invoke(t295559, NM(496), SITE(200581), t295560, uint32_t(3)); }); });
(void)({ const Value t295561 = p2_120774; ({ const Value t295562[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120772, Value(0.017)}; invoke(t295561, NM(117), SITE(200582), t295562, uint32_t(3)); }); });
(void)({ const Value t295563 = p2_120774; ({ const Value t295564[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17411), Value(0.0)}; invoke(t295563, NM(472), SITE(200583), t295564, uint32_t(6)); }); });
if (oil3_120773) {
{
(void)({ const Value t295565 = p2_120774; ({ const Value t295566[] = {Value(0.09), Value(0.006), Value(0.006), TX(17748), Value(0.0)}; invoke(t295565, NM(171), SITE(200584), t295566, uint32_t(5)); }); });
(void)({ const Value t295567 = p2_120774; ({ const Value t295568[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17748), Value(0.0)}; invoke(t295567, NM(171), SITE(200585), t295568, uint32_t(5)); }); });
}
}
(void)({ const Value t295569 = p2_120774; ({ const Value t295570[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t295571 = p2_120774; ({ const Value t295572[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4079)}), listed({Value(1.0), TX(308)})}; invoke(t295571, NM(127), SITE(200586), t295572, uint32_t(6)); }); }), Value(0.0)}; invoke(t295569, NM(124), SITE(200587), t295570, uint32_t(3)); }); });
(void)({ const Value t295573 = p2_120774; ({ const Value t295574[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120770, G.INK19_6520, Value(0.002)}; invoke(t295573, NM(124), SITE(200588), t295574, uint32_t(4)); }); });
(void)({ const Value t295575 = p2_120774; ({ const Value t295576[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17749), Value(0.0)}; invoke(t295575, NM(124), SITE(200589), t295576, uint32_t(3)); }); });
for (Walk t295577(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t295577.next();) { const Value t295578 = listOf(t295577.now()); Value u_120775 = element(t295578, 0.0); Value h4_120776 = element(t295578, 1.0);
(void)({ const Value t295579 = p2_120774; ({ const Value t295580[] = {listed({listed({u_120775, h4_120776}), listed({add(u_120775, Value(0.022)), Value((num(h4_120776) - 0.032))})}), TX(17750), Value(0.002)}; invoke(t295579, NM(117), SITE(200590), t295580, uint32_t(3)); }); });
}
(void)({ const Value t295581 = p2_120774; ({ const Value t295582[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120771, G.INK19_6520, Value(0.005), Value(0.0018)}; invoke(t295581, NM(61), SITE(200591), t295582, uint32_t(8)); }); });
if (equal(get(a2_120769, NM(425), SITE(200592)), TX(3354))) {
(void)({ const Value t295583 = p2_120774; ({ const Value t295584[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17751), G.INK19_6520, Value(0.001)}; invoke(t295583, NM(171), SITE(200593), t295584, uint32_t(6)); }); });
}
if ((equal(get(a2_120769, NM(425), SITE(200594)), TX(3881)) || equal(cuff2_120771, TX(2716)))) {
(void)({ const Value t295585 = p2_120774; ({ const Value t295586[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17752), Value(0.0)}; invoke(t295585, NM(171), SITE(200595), t295586, uint32_t(5)); }); });
}
return undefined;
}
// burst 188362
Value w22619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121052 = c[0]; Value u_121053 = c[1]; const Value t296340 = listOf(c[2]); Value at19_121054 = element(t296340, 0.0); Value a2_121055 = element(t296340, 1.0); Value b_121056 = element(t296340, 2.0); Value r4_121057 = element(t296340, 3.0); Value col_121058 = element(t296340, 4.0); 
double n3_121059 = 38.0; Value c2_121060 = glue({TX(470), col_121058, TX(22)});
if (less(u_121053, Value(0.5), 0)) {
(void)({ const Value t296341 = p_121052; ({ const Value t296342[] = {a2_121055, b_121056, Value(({ double t296343 = (num(r4_121057) * 0.7); (t296343 * num(add(Value(0.4), u_121053))); })), col_121058, Value((0.5 * (1.0 - (num(u_121053) / 0.5))))}; invoke(t296341, NM(470), SITE(201095), t296342, uint32_t(5)); }); });
}
{ double i_121061 = 0.0;
for (; (i_121061 < n3_121059); (i_121061 = (i_121061 + 1.0))) {
{
double e_121062 = ({ double t296347 = ({ double t296345 = (i_121061 / n3_121059); (t296345 * num(G.TAU86_6544)); }); (t296347 + (num(({ const Value t296346[] = {Value(double(i32((num(at19_121054) * 10.0)) | i32(0.0))), Value(i_121061)}; call(G.hash_268, undefined, t296346, uint32_t(2)); })) * 0.2)); }); double v_121063 = (num(r4_121057) * (0.62 + (0.42 * num(({ const Value t296348[] = {Value(51.0), Value(i_121061), Value(double(i32((num(at19_121054) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296348, uint32_t(3)); }))))); double life_121064 = (1.35 + (0.7 * num(({ const Value t296349[] = {Value(52.0), Value(i_121061)}; call(G.hash_268, undefined, t296349, uint32_t(2)); })))); double q2_121065 = (num(u_121053) / life_121064);
if ((q2_121065 >= 1.0)) {
continue;
}

(void)({ const Value t296350 = p_121052; ({ const Value t296351[] = {Value(Jpow((1.0 - q2_121065), 0.8)), Value(function(w22621, "", 1, {u_121053, c2_121060, a2_121055, Value(e_121062), Value(v_121063), b_121056}, 2))}; invoke(t296350, NM(1200), SITE(201096), t296351, uint32_t(2)); }); });
}
} }
return undefined;
}
// back 189037
Value w22722(const Call& c) { Globals& G = *now_; (void)c;     Value p_121434 = c[0]; Value w_121435 = c[1]; Value h4_121436 = c[2]; 
return ({ const Value t297194[] = {p_121434, w_121435, Value(0.6), Value(2.1)}; call(G.counter_6595, undefined, t297194, uint32_t(4)); });
}
// function 190253
Value w22890(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121947 = c.fn->held_()[0];  Value p2_121948 = c[0]; 
(void)({ const Value t298524 = p2_121948; ({ const Value t298525[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17466)}; invoke(t298524, NM(61), SITE(202093), t298525, uint32_t(5)); }); });
(void)({ const Value t298526[] = {p2_121948, Value((-1.1)), Value(2.2), Value(2.7), TX(18139), Value(0.22)}; call(G.planks3_6598, undefined, t298526, uint32_t(6)); });
(void)({ const Value t298527 = p2_121948; ({ const Value t298528[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17854)}; invoke(t298527, NM(61), SITE(202094), t298528, uint32_t(5)); }); });
(void)({ const Value t298529 = p2_121948; ({ const Value t298530[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121947, NM(66), SITE(202095))) ? TX(4427) : TX(18140))}; invoke(t298529, NM(61), SITE(202096), t298530, uint32_t(5)); }); });
for (Walk t298531(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t298531.next();) { Value x_121949 = t298531.now();
(void)({ const Value t298532 = p2_121948; ({ const Value t298533[] = {Value((num(x_121949) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18141), Value(0.0)}; invoke(t298532, NM(61), SITE(202097), t298533, uint32_t(6)); }); });
}
(void)({ const Value t298534 = p2_121948; ({ const Value t298535[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4785)}; invoke(t298534, NM(124), SITE(202098), t298535, uint32_t(2)); }); });
(void)({ const Value t298536 = p2_121948; ({ const Value t298537[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1843)}; invoke(t298536, NM(61), SITE(202099), t298537, uint32_t(5)); }); });
(void)({ const Value t298538 = p2_121948; ({ const Value t298539[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1876)}; invoke(t298538, NM(61), SITE(202100), t298539, uint32_t(5)); }); });
if (!truthy(get(o_121947, NM(294), SITE(202101)))) {
{
(void)({ Arr* t298540 = array(5); t298540->push(p2_121948); t298540->push(Value(0.0)); t298540->push(Value(2.32)); t298540->push(Value(0.29)); spread(t298540, ({ const Value t298541 = get(o_121947, NM(507), SITE(202102)); truthy(t298541) ? t298541 : listed({Value(10.0), Value(0.0)}); })); const Value t298540r = call(G.clockface_6641, undefined, t298540->a, uint32_t(t298540->n)); keep(t298540); t298540r; });
}
}
(void)({ const Value t298542 = p2_121948; ({ const Value t298543[] = {TX(4462), Value(0.0), Value(2.78), Value(0.2), TX(18142)}; invoke(t298542, NM(174), SITE(202103), t298543, uint32_t(5)); }); });
return undefined;
}
// function 190373
Value w22910(const Call& c) { (void)c;     Value p_122037 = c[0]; 
return ({ const Value t298730 = p_122037; ({ const Value t298731[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298730, NM(470), SITE(202186), t298731, uint32_t(5)); }); });
}
// live 190493
Value w22932(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122089 = c.fn->held_()[0];  Value p_122093 = c[0]; Value t_122094 = c[1]; Value q2_122095 = c[2]; 
if (truthy(({ const Value t298884 = q2_122095; ({ const Value t298885[] = {TX(2650)}; invoke(t298884, NM(84), SITE(202284), t298885, uint32_t(1)); }); }))) {
(void)({ const Value t298886 = q2_122095; ({ const Value t298887[] = {p_122093, t_122094, TX(2650), Value(1.2), made(SHAPE(636), {TX(637)})}; invoke(t298886, NM(2205), SITE(202285), t298887, uint32_t(5)); }); });
}
(void)({ const Value t298888 = q2_122095; ({ const Value t298889[] = {p_122093, t_122094, TX(2652), Value(3.55), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t298888, NM(2205), SITE(202286), t298889, uint32_t(5)); }); });
if (truthy(get(o_122089, NM(1146), SITE(202287)))) {
{
(void)({ const Value t298890 = o_122089; ({ const Value t298891[] = {p_122093, t_122094, q2_122095}; invoke(t298890, NM(1146), SITE(202288), t298891, uint32_t(3)); }); });
}
}
(void)({ const Value t298892[] = {p_122093, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298892, uint32_t(5)); });
(void)({ const Value t298893[] = {p_122093, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298893, uint32_t(5)); });
if (truthy(get(o_122089, NM(780), SITE(202289)))) {
(void)({ const Value t298894 = o_122089; ({ const Value t298895[] = {p_122093, t_122094, q2_122095}; invoke(t298894, NM(780), SITE(202290), t298895, uint32_t(3)); }); });
}
return undefined;
}
// back 190695
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p_122180 = c[0]; Value w_122181 = c[1]; Value h4_122182 = c[2]; 
(void)({ const Value t299183[] = {p_122180, w_122181, h4_122182, TX(18254), TX(18255)}; call(G.night10_6586, undefined, t299183, uint32_t(5)); });
(void)({ const Value t299184[] = {p_122180, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6633, undefined, t299184, uint32_t(5)); });
(void)({ const Value t299185[] = {p_122180, w_122181, Value(0.72)}; call(G.hills4_6631, undefined, t299185, uint32_t(3)); });
(void)({ const Value t299186[] = {p_122180, w_122181, Value(0.62)}; call(G.trees2_6632, undefined, t299186, uint32_t(3)); });
(void)({ const Value t299187 = p_122180; ({ const Value t299188[] = {Value((-0.1)), Value(0.2), add(w_122181, Value(0.2)), Value(0.46), TX(17858), Value(0.0)}; invoke(t299187, NM(61), SITE(202415), t299188, uint32_t(6)); }); });
(void)({ const Value t299189[] = {p_122180, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6642, undefined, t299189, uint32_t(4)); });
(void)({ const Value t299190[] = {p_122180, w_122181, Value(0.2), TX(18256), TX(18257), Value(40.0)}; call(G.grass2_6630, undefined, t299190, uint32_t(6)); });
(void)({ const Value t299191 = p_122180; ({ const Value t299192[] = {Value(1.85), Value(0.0), Value(function(w22970, "", 1, {}, 2)), Value(0.022)}; invoke(t299191, NM(638), SITE(202416), t299192, uint32_t(4)); }); });
return undefined;
}
// function 190761
Value w22981(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122206 = c.fn->held_()[0];  Value p2_122207 = c[0]; 
return ({ const Value t299285[] = {p2_122207, q2_122206, Value(59.0)}; call(G.under11_6656, undefined, t299285, uint32_t(3)); });
}
// live 190996
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value p_122294 = c[0]; Value t_122295 = c[1]; Value q2_122296 = c[2]; 
Value s2_122297 = ({ const Value t299599 = q2_122296; ({ const Value t299600[] = {TX(776)}; invoke(t299599, NM(2055), SITE(202584), t299600, uint32_t(1)); }); }); double a2_122298 = (less(s2_122297, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t299601[] = {(truthy(({ const Value t299602 = get(q2_122296, NM(757), SITE(202585)); truthy(t299602) ? t299602 : get(q2_122296, NM(778), SITE(202586)); })) ? Value(9.0) : t_122295), Value(0.2), Value(1.8)}; call(G.st5_6524, undefined, t299601, uint32_t(3)); }))))) : (truthy(get(q2_122296, NM(757), SITE(202587))) ? 5.4 : (3.1 + ((2.6 * num(s2_122297)) * num(s2_122297)))));
if (less(s2_122297, Value(0.0), 3)) {
(void)({ const Value t299603 = p_122294; ({ const Value t299604[] = {Value(4.42), Value(0.99), Value(0.05), TX(18338), Value(0.0)}; invoke(t299603, NM(171), SITE(202588), t299604, uint32_t(5)); }); });
}
if ((a2_122298 < 9.0)) {
{
(void)({ const Value t299605[] = {p_122294, made(SHAPE(1201), {Value(14.0), Value(1.0)}), Value(a2_122298), Value(1.0), made(SHAPE(3162), {Value(1.0), Value((a2_122298 * 3.0)), Value(false)})}; call(G.auto_6581, undefined, t299605, uint32_t(5)); });
(void)({ const Value t299606 = q2_122296; ({ const Value t299607[] = {p_122294, t_122295, TX(3235), Value((a2_122298 - 0.2)), made(SHAPE(3163), {Value(1.0), Value(1.0), (less(s2_122297, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1324), Value(0.0), made(SHAPE(1743), {Value(0.47), Value((less(s2_122297, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t299606, NM(2205), SITE(202589), t299607, uint32_t(6)); }); });
(void)({ const Value t299608 = p_122294; ({ const Value t299609[] = {Value((a2_122298 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t299608, NM(470), SITE(202590), t299609, uint32_t(6)); }); });
}
}
return undefined;
}
// function 191079
Value w23038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122332 = c[0]; 
return ({ const Value t299713[] = {p2_122332, made(SHAPE(929), {Value(0.0)})}; call(G.compressor_2458, undefined, t299713, uint32_t(2)); });
}
// back 191581
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p_122582 = c[0]; Value w_122583 = c[1]; Value h4_122584 = c[2]; 
(void)({ const Value t300352[] = {p_122582, w_122583, h4_122584, made(SHAPE(3195), {Value(0.34), listed({TX(18458), TX(18459)}), listed({TX(18460), TX(18461)}), TX(18462), TX(18463), Value(0.0), Value(16.0)})}; call(G.FAR15_6674, undefined, t300352, uint32_t(4)); });
(void)({ const Value t300353[] = {p_122582, w_122583, TX(18389), Value((num(h4_122584) * 0.3))}; call(G.tarmac2_6588, undefined, t300353, uint32_t(4)); });
(void)({ const Value t300354 = p_122582; ({ const Value t300355[] = {Value((-0.1)), Value((-0.12)), add(w_122583, Value(0.2)), Value(0.05), TX(18464), Value(0.0)}; invoke(t300354, NM(61), SITE(202925), t300355, uint32_t(6)); }); });
return undefined;
}
// live 192285
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p_123054 = c[0]; Value t_123055 = c[1]; Value q3_123056 = c[2]; 
Value y_123057 = get(q3_123056, NM(552), SITE(203460));
(void)({ Value t301492 = ({ const Value t301489[] = {q3_123056, Value(1.25)}; call(G.pit2_6670, undefined, t301489, uint32_t(2)); }); f6778(p_123054, TX(3052), 0.62, t301492, 1.25, made(SHAPE(3221), {t_123055, TX(4998), ({ const Value t301490 = q3_123056; ({ const Value t301491[] = {TX(3052), t_123055}; invoke(t301490, NM(2515), SITE(203461), t301491, uint32_t(2)); }); }), ((Jmod(num(t_123055), 6.0) < 3.4) ? TX(3003) : TX(2)), Value((-0.8)), (less(t_123055, Value(5.0), 1) ? TX(4958) : TX(2))})); });
{ double i_123058 = 0.0;
for (; (i_123058 < 14.0); (i_123058 = (i_123058 + 1.0))) {
{
double u_123059 = Jmod(num(({ double t301495 = (num(t_123055) * 0.04); add(Value(t301495), ({ const Value t301494[] = {Value(i_123058), Value(5.0)}; call(G.hash_268, undefined, t301494, uint32_t(2)); })); })), 1.0);
(void)({ const Value t301496 = p_123054; ({ const Value t301497[] = {Value(({ double t301501 = (0.5 + (0.9 * num(({ const Value t301498[] = {Value(i_123058), Value(1.0)}; call(G.hash_268, undefined, t301498, uint32_t(2)); })))); (t301501 + (0.05 * num(({ const Value t301499[] = {Value(({ double t301500 = (num(t_123055) * 0.5); (t301500 + i_123058); }))}; call(G.sin12_6625, undefined, t301499, uint32_t(1)); })))); })), Value((num(y_123057) * u_123059)), Value(0.004), TX(18635), Value(0.0)}; invoke(t301496, NM(171), SITE(203462), t301497, uint32_t(5)); }); });
}
} }
return undefined;
}
// count 192647
Value w23321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123184 = c[0]; 
Value l_123185 = ({ const Value t302015 = get(self, NM(3876), SITE(204008)); ({ const Value t302016[] = {get(self, NM(80), SITE(204009)), k_123184}; invoke(t302015, NM(1449), SITE(204010), t302016, uint32_t(2)); }); });
(void)({ const bool t302017 = true; set(self, NM(2251), Value(t302017), SITE(204011)); t302017; });
(void)({ const bool t302018 = true; set(get(self, NM(7), SITE(204012)), NM(1167), Value(t302018), SITE(204013)); t302018; });
(void)({ const Value t302019 = get(self, NM(210), SITE(204014)); ({ Arr* t302020 = array(1); spread(t302020, l_123185); const Value t302020r = invoke(t302019, NM(2), SITE(204015), t302020->a, uint32_t(t302020->n)); keep(t302020); t302020r; }); });
(void)({ const Value t302021 = l_123185; set(self, NM(147), t302021, SITE(204016)); t302021; });
(void)({ const Value t302022 = get(self, NM(76), SITE(204017)); set(self, NM(81), t302022, SITE(204018)); t302022; });
for (Walk t302023(({ const Value t302024 = self; ({ const Value t302025[] = {made(SHAPE(3227), {Value(array())}), get(self, NM(76), SITE(204019)), l_123185, get(self, NM(76), SITE(204020))}; invoke(t302024, NM(425), SITE(204021), t302025, uint32_t(4)); }); })); t302023.next();) { Value q2_123186 = t302023.now();
(void)({ const Value t302026 = get(get(self, NM(1518), SITE(204022)), NM(234), SITE(204023)); ({ const Value t302027[] = {q2_123186}; invoke(t302026, NM(307), SITE(204024), t302027, uint32_t(1)); }); });
}
(void)({ const Value t302028 = get(self, NM(3876), SITE(204025)); ({ const Value t302029[] = {get(self, NM(80), SITE(204026)), k_123184}; invoke(t302028, NM(862), SITE(204027), t302029, uint32_t(2)); }); });
return undefined;
}
// way 192792
Value w23358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123279 = c[0]; 
Value V5_123280 = get(self, NM(296), SITE(204234)); Value h4_123281 = get(self, NM(140), SITE(204235)); Value t_123282 = get(v_123279, NM(2239), SITE(204236)); Value me_123283 = (truthy(({ const Value t302260 = get(v_123279, NM(1146), SITE(204239)); !truthy(t302260) ? t302260 : t_123282; })) ? ({ const Value t302258 = self; ({ const Value t302259[] = {get(v_123279, NM(1146), SITE(204237))}; invoke(t302258, NM(1077), SITE(204238), t302259, uint32_t(1)); }); }) : null); Value time_123284 = (truthy(me_123283) ? ({ const Value t302261[] = {me_123283, get(({ const Value t302262 = self; ({ const Value t302263[] = {get(get(v_123279, NM(1831), SITE(204240)), NM(80), SITE(204241))}; invoke(t302262, NM(1831), SITE(204242), t302263, uint32_t(1)); }); }), NM(1565), SITE(204243))}; call(G.timeFor_6693, undefined, t302261, uint32_t(2)); }) : Value(0.0)); Value c2_123285 = get(element(get(v_123279, NM(2186), SITE(204244)), 0.0), NM(2183), SITE(204245)); Value enter2_123286 = element(c2_123285, 0.0); Value best2_123287 = get(v_123279, NM(2086), SITE(204246)); Value can5_123288 = ({ const Value t302264 = c2_123285; ({ const Value t302265[] = {Value(1.0)}; invoke(t302264, NM(74), SITE(204247), t302265, uint32_t(1)); }); });
Value body3_123289 = listed({({ const Value t302266 = self; ({ const Value t302267[] = {v_123279, TX(3298)}; invoke(t302266, NM(1962), SITE(204248), t302267, uint32_t(2)); }); }), glue({TX(18693), ({ const Value t302268[] = {get(v_123279, NM(39), SITE(204249))}; call(h4_123281, undefined, t302268, uint32_t(1)); }), TX(2804)}), glue({TX(18688), ({ const Value t302269 = self; ({ const Value t302270[] = {v_123279, time_123284}; invoke(t302269, NM(16), SITE(204250), t302270, uint32_t(2)); }); }), (truthy(t_123282) ? ({ const Value t302271 = self; ({ const Value t302272[] = {get(t_123282, NM(2248), SITE(204251)), get(v_123279, NM(2250), SITE(204252))}; invoke(t302271, NM(2273), SITE(204253), t302272, uint32_t(2)); }); }) : TX(2)), (truthy(t_123282) ? glue({TX(18694), (truthy(get(v_123279, NM(2250), SITE(204254))) ? TX(18695) : TX(18696)), TX(18697), ({ const Value t302273[] = {get(t_123282, NM(87), SITE(204255))}; call(G.___6696, undefined, t302273, uint32_t(1)); }), TX(18698), ({ const Value t302274[] = {Value(G.TOW2_5746)}; call(G.___6696, undefined, t302274, uint32_t(1)); }), TX(18699), (({ Value t302277 = get(get(V5_123280, NM(103), SITE(204256)), NM(2121), SITE(204257)); less(t302277, ({ Value t302276 = get(t_123282, NM(3), SITE(204258)); add(t302276, Value(G.KEEP9_5747)); }), 0); }) ? glue({TX(18700), ({ const Value t302275[] = {Value(G.KEEP9_5747)}; call(G.___6696, undefined, t302275, uint32_t(1)); }), TX(18701)}) : TX(2)), (truthy(get(v_123279, NM(227), SITE(204259))) ? TX(18702) : TX(2)), TX(2804)}) : TX(2)), TX(2849)}), (truthy(best2_123287) ? glue({TX(18703), ({ const Value t302278[] = {element(best2_123287, 0.0)}; call(G.clock6_6698, undefined, t302278, uint32_t(1)); }), TX(18704), ({ const Value t302279[] = {({ const Value t302280[] = {element(best2_123287, 1.0)}; call(G.ours2_5776, undefined, t302280, uint32_t(1)); })}; call(h4_123281, undefined, t302279, uint32_t(1)); }), TX(16766)}) : TX(2)), (truthy(get(v_123279, NM(1313), SITE(204263))) ? glue({TX(18705), ({ const Value t302283 = ({ const Value t302281 = get(v_123279, NM(1313), SITE(204260)); ({ const Value t302282[] = {Value(function(w23359, "", 1, {h4_123281}, 2))}; invoke(t302281, NM(16), SITE(204261), t302282, uint32_t(1)); }); }); ({ const Value t302284[] = {TX(16079)}; invoke(t302283, NM(17), SITE(204262), t302284, uint32_t(1)); }); }), TX(16766)}) : TX(2)), ({ const Value t302285 = self; ({ const Value t302286[] = {get(v_123279, NM(2217), SITE(204264))}; invoke(t302285, NM(2251), SITE(204265), t302286, uint32_t(1)); }); }), (truthy(get(v_123279, NM(1146), SITE(204277))) ? glue({TX(18706), get(get(v_123279, NM(1146), SITE(204266)), NM(80), SITE(204267)), TX(18707), ({ const Value t302287[] = {({ const Value t302288[] = {get(get(v_123279, NM(1146), SITE(204268)), NM(532), SITE(204269))}; call(G.ours2_5776, undefined, t302288, uint32_t(1)); })}; call(h4_123281, undefined, t302287, uint32_t(1)); }), TX(18708), get(v_123279, NM(532), SITE(204270)), TX(18709), get(v_123279, NM(1232), SITE(204271)), TX(18710), (truthy(get(enter2_123286, NM(442), SITE(204273))) ? ({ const Value t302289[] = {get(enter2_123286, NM(442), SITE(204272))}; call(h4_123281, undefined, t302289, uint32_t(1)); }) : TX(18711)), TX(66), ({ const Value t302290 = V5_123280; ({ const Value t302291[] = {({ const Value t302292[] = {get(V5_123280, NM(103), SITE(204274)), get(v_123279, NM(1146), SITE(204275))}; call(G.asLeft_6019, undefined, t302292, uint32_t(2)); })}; invoke(t302290, NM(4490), SITE(204276), t302291, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18688), ({ const Value t302295 = ({ const Value t302293 = can5_123288; ({ const Value t302294[] = {Value(function(w23360, "", 1, {V5_123280}, 2))}; invoke(t302293, NM(16), SITE(204278), t302294, uint32_t(1)); }); }); ({ const Value t302296[] = {TX(2)}; invoke(t302295, NM(17), SITE(204279), t302296, uint32_t(1)); }); }), TX(2849)})});
return made(SHAPE(3232), {get(v_123279, NM(107), SITE(204280)), get(v_123279, NM(1643), SITE(204281)), get(v_123279, NM(158), SITE(204282)), ({ const Value t302297 = body3_123289; ({ const Value t302298[] = {TX(2)}; invoke(t302297, NM(17), SITE(204283), t302298, uint32_t(1)); }); }), ({ const Value t302299 = V5_123280; ({ const Value t302300[] = {enter2_123286, (truthy(get(enter2_123286, NM(442), SITE(204284))) ? TX(2) : TX(18712))}; invoke(t302299, NM(2191), SITE(204285), t302300, uint32_t(2)); }); })});
}
// function 192803
Value w23364(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123302 = c[0]; Value k_123303 = c[1]; 
return ({ const Value t302338 = self; ({ const Value t302339[] = {p_123302, k_123303}; invoke(t302338, NM(425), SITE(204327), t302339, uint32_t(2)); }); });
}
// africa 193050
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value p_123473 = c[0]; 
for (Walk t302723(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t302723.next();) { const Value t302724 = listOf(t302723.now()); Value a2_123474 = element(t302724, 0.0); Value b_123475 = element(t302724, 1.0);
{
(void)({ const Value t302725 = p_123473; ({ const Value t302726[] = {a2_123474, add(b_123475, Value(0.08)), Value(0.15), Value(0.08), TX(18834), G.INK23_6705, Value(0.007)}; invoke(t302725, NM(472), SITE(204550), t302726, uint32_t(7)); }); });
for (Walk t302727(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t302727.next();) { Value q2_123476 = t302727.now();
(void)({ const Value t302728 = p_123473; ({ const Value t302729[] = {listed({listed({Value((num(add(a2_123474, q2_123476)) - 0.02)), add(b_123475, Value(0.11))}), listed({add(add(a2_123474, q2_123476), Value(0.02)), add(b_123475, Value(0.14))})}), TX(18835), Value(0.012)}; invoke(t302728, NM(117), SITE(204551), t302729, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 193284
Value w23454(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123641 = c.fn->held_()[0]; const Value a2_123643 = c.fn->held_()[1];  Value p2_123644 = c[0]; 
return ({ const Value t303036[] = {p2_123644, v_123641, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123643) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303036, uint32_t(6)); });
}
// live 193389
Value w23466(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123678 = c.fn->held_()[0]; const Value l_123679 = c.fn->held_()[1]; const Value q2_123677 = c.fn->held_()[2];  Value p_123681 = c[0]; Value t_123682 = c[1]; 
(void)({ const Value t303163[] = {p_123681, Value((num(W9_123678) - 1.5)), Value(1.35), Value(less(t_123682, Value(0.5), 1))}; call(G.timeboard_6759, undefined, t303163, uint32_t(4)); });
Value a2_123683 = ({ const Value t303164[] = {Value(((-num(l_123679)) * 0.6)), Value((num(W9_123678) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t303165[] = {Value((num(t_123682) / 4.0))}; call(G.clamp66_6706, undefined, t303165, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6707, undefined, t303164, uint32_t(3)); });
(void)({ const Value t303166[] = {p_123681, get(q2_123677, NM(1077), SITE(204735)), a2_123683, Value(1.0), made(SHAPE(3249), {Value(true), Value((num(a2_123683) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t303166, uint32_t(5)); });
(void)({ const Value t303167[] = {p_123681, Value((num(W9_123678) - 0.9)), TX(3160), made(SHAPE(3101), {t_123682, Value((-1.0)), (less(t_123682, Value(3.4), 0) ? TX(637) : TX(1265))})}; call(G.man2_6577, undefined, t303167, uint32_t(4)); });
return undefined;
}
// seen 193781
Value w23540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123817 = c[0]; Value was_123818 = c[1]; Value next3_123819 = c[2]; Value show4_123820 = c[3]; 
Value l_123821 = f6764(a2_123817, was_123818, next3_123819, show4_123820);
for (Walk t303665(l_123821); t303665.next();) { Value f3_123822 = t303665.now();
(void)f6770(get(get(self, NM(3876), SITE(205159)), NM(1645), SITE(205160)), next3_123819, f3_123822);
}
if (truthy(lengthOf(l_123821, SITE(205161)))) {
(void)({ const Value t303666 = l_123821; set(self, NM(113), t303666, SITE(205162)); t303666; });
}
return l_123821;
}
// done 193909
Value w23555(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123839 = c.fn->held_()[0]; const Value extra2_123843 = c.fn->held_()[1];  Value r4_123846 = c[0]; 
Value was_123847 = get(self, NM(103), SITE(205368));
(void)({ const Value t303848 = ({ const Value t303846[] = {get(self, NM(103), SITE(205369)), TX(4764), get(c2_123839, NM(670), SITE(205370)), ({ Obj* t303847 = object(2); copyInto(t303847, r4_123846); copyInto(t303847, extra2_123843); Value{t303847}; })}; call(G.act2_8331, undefined, t303846, uint32_t(4)); }); set(self, NM(103), t303848, SITE(205371)); t303848; });
(void)({ const Value t303849 = self; ({ const Value t303850[] = {was_123847}; invoke(t303849, NM(2356), SITE(205372), t303850, uint32_t(1)); }); });
(void)({ const Value t303851 = self; ({ const Value t303852[] = {TX(4764), was_123847, get(self, NM(103), SITE(205373))}; invoke(t303851, NM(446), SITE(205374), t303852, uint32_t(3)); }); });
(void)({ const Value t303853 = self; invoke(t303853, NM(35), SITE(205375), nullptr, uint32_t(0)); });
return undefined;
}
// function 194115
Value w23617(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_123979 = c.fn->held_()[0];  Value g_123988 = c[0]; 
return glue({TX(19005), get(get(now5_123979, NM(2398), SITE(206039)), NM(80), SITE(206040)), TX(18645), ({ const Value t304428[] = {get(g_123988, NM(107), SITE(206041))}; call(G.h3_6769, undefined, t304428, uint32_t(1)); }), TX(19006)});
}
// function 194180
Value w23650(const Call& c) { (void)c;   const Value main_124026 = c.fn->held_()[0]; const Value home2_124029 = c.fn->held_()[1];  Value c2_124050 = c[0]; 
return Value((!equal(c2_124050, main_124026) && !equal(c2_124050, home2_124029)));
}
// function 194230
Value w23668(const Call& c) { (void)c;     Value q2_124110 = c[0]; 
return element(q2_124110, 0.0);
}
// function 194274
Value w23705(const Call& c) { (void)c;     Value c2_124180 = c[0]; 
return get(c2_124180, NM(717), SITE(206571));
}
// on14 194372
Value w23731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_124220 = c.fn->held_()[0]; Box* k_124226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_124222 = c.fn->held_()[2]; const Value q2_124218 = c.fn->held_()[3]; const Value room9_124221 = c.fn->held_()[4]; Box* on14_124227 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_124220, get(self, NM(610), SITE(206759))) || ({ Value t305177 = k_124226->v; less(t305177, lengthOf(l_124222, SITE(206760)), 3); }))) {
return undefined;
}
const Value t305179 = listOf(element(l_124222, ({ const double t305178 = num(k_124226->v); k_124226->v = Value((t305178 + 1.0)); t305178; }))); Value w_124230 = element(t305179, 0.0); Value t_124231 = element(t305179, 1.0); Value len3_124232 = ({ const Value t305180 = get(self, NM(296), SITE(206761)); ({ const Value t305181[] = {({ const Value t305182[] = {get(q2_124218, NM(80), SITE(206762)), w_124230, t_124231}; call(G.lineId_5730, undefined, t305182, uint32_t(3)); }), made(SHAPE(3280), {room9_124221, Value((num(({ const Value t305183 = self; ({ const Value t305184[] = {w_124230}; invoke(t305183, NM(271), SITE(206763), t305184, uint32_t(1)); }); })) * 1.6))})}; invoke(t305180, NM(1182), SITE(206764), t305181, uint32_t(2)); }); });
if (truthy(len3_124232)) {
(void)({ const Value t305186 = ({ const Value t305185[] = {on14_124227->v, Value((num(add(len3_124232, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(206765)), undefined, t305185, uint32_t(2)); }); set(self, NM(113), t305186, SITE(206766)); t305186; });
}
return undefined;
}
// function 195845
Value w23886(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306237 = G.host4_6791; ({ const Value t306238[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306237, NM(2539), SITE(207779), t306238, uint32_t(2)); }); });
}
// function 195967
Value w23919(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306347[] = {Value((-1.0))}; call(G.next2_6990, undefined, t306347, uint32_t(1)); });
}
// function 195969
Value w23921(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306349 = get(G.S43_6810, NM(654), SITE(207880)); truthy(t306349) ? t306349 : f6877(TX(609), undefined); });
}
// ears3 195975
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19274), (truthy(({ const Value t306350 = G.BIKE_6906; ({ const Value t306351[] = {get(G.S43_6810, NM(532), SITE(207882))}; invoke(t306350, NM(443), SITE(207883), t306351, uint32_t(1)); }); })) ? TX(2814) : TX(19275)), (truthy(({ Value t306353; t306353 = ({ const Value t306355 = ({ Value t306354 = G.ART2_708; element(t306354, get(G.S43_6810, NM(532), SITE(207884))); }); if (t306355.none()) goto L306352; get(t306355, NM(137), SITE(207885)); }); L306352: t306353; })) ? TX(19276) : TX(19277))});
}
// function 195989
Value w23927(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124455 = c.fn->held_()[0]; const Value s2_124453 = c.fn->held_()[1];   
return ({ const bool t306390 = equal(get(e_124455, NM(109), SITE(207915)), s2_124453); !t306390 ? Value(t306390) : ({ const Value t306389[] = {e_124455}; call(G.atLine_6997, undefined, t306389, uint32_t(1)); }); });
}
// infoOf 196378
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     Value k_124496 = c[0]; Value name_124497 = c[1]; 
return glue({TX(19315), k_124496, TX(19316), name_124497, TX(18974), ({ const Value t306608 = G.shown2_7040; ({ const Value t306609[] = {k_124496}; invoke(t306608, NM(84), SITE(208146), t306609, uint32_t(1)); }); }), TX(19317)});
}
// function 196402
Value w23980(const Call& c) { (void)c;     Value q2_124536 = c[0]; Value i_124537 = c[1]; 
return listed({i_124537, get(q2_124536, NM(49), SITE(208164))});
}
// function 196403
Value w23983(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124539 = c.fn->held_()[0];  Value n3_124541 = c[0]; 
return ({ const Value t306678[] = {n3_124541, on14_124539}; call(G.isOn_7052, undefined, t306678, uint32_t(2)); });
}
// slide3 196448
Value w23999(const Call& c) { (void)c;     Value k_124577 = c[0]; Value n3_124578 = c[1]; Value v_124579 = c[2]; Value hi_124580 = c[3]; Value t306771 = c[4]; if (t306771.undef()) t306771 = TX(2); Value note2_124581 = t306771; 
return glue({TX(14232), n3_124578, TX(14233), k_124577, TX(19370), k_124577, TX(19371), hi_124580, TX(14237), Value((less(hi_124580, Value(5.0), 1) ? 0.1 : 0.02)), TX(14261), v_124579, TX(19372), note2_124581, TX(14240)});
}
// function 196652
Value w24089(const Call& c) { Globals& G = *now_; (void)c;     Value k_124696 = c[0]; 
return Value(({ Value t307338 = element(get(G.S43_6810, NM(2577), SITE(208744)), k_124696); equal(t307338, element(G.CONTROLS_6808, k_124696)); }));
}
// aid 197189
Value w24148(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124758 = c[0]; 
return ({ const Value t307810[] = {a2_124758}; call(G.helped_6867, undefined, t307810, uint32_t(1)); });
}
// endHeat 197286
Value w24166(const Call& c) { (void)c;      
return f6891();
}
// function 197639
Value w24232(const Call& c) { (void)c;     Value e_124842 = c[0]; 
return ({ const Value t308148 = get(e_124842, NM(2614), SITE(209455)); !truthy(t308148) ? t308148 : lengthOf(({ const Value t308147 = e_124842; invoke(t308147, NM(4546), SITE(209456), nullptr, uint32_t(0)); }), SITE(209457)); });
}
// function 197793
Value w24273(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6904, undefined, nullptr, uint32_t(0));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w48, "roadshape.js:46 function"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)w395, "mould.js:31 plant"},
{(const void*)w415, "mould.js:44 function"},
{(const void*)f534, "trains.js:18 metroAt"},
{(const void*)w541, "alpsview.js:14 function"},
{(const void*)f578, "germanyland.js:84 dim15"}, {(const void*)w578, "germanyland.js:84 dim15"},
{(const void*)f705, "road.js:31 near14"},
{(const void*)w713, "road.js:38 function"},
{(const void*)w718, "road.js:43 function"},
{(const void*)f737, "road.js:176 seek"},
{(const void*)w755, "road.js:201 function"},
{(const void*)f786, "roadkit.js:38 every"},
{(const void*)f862, "shadows.js:40 hull4"},
{(const void*)w898, "roadcars.js:117 carried2"},
{(const void*)w900, "roadcars.js:121 function"},
{(const void*)f919, "roadyard.js:42 drive2"},
{(const void*)w926, "roadsolid.js:22 function"},
{(const void*)w953, "townlight.js:24 function"},
{(const void*)f1228, "stationkinds.js:141 band7"},
{(const void*)f1247, "roadstop.js:22 slab4"}, {(const void*)w1247, "roadstop.js:22 slab4"},
{(const void*)w1275, "roadstop.js:57 function"},
{(const void*)f1280, "roadstop.js:196 filler"},
{(const void*)g1516, "stationlocal.js:158 function"}, {(const void*)w1516, "stationlocal.js:158 function"},
{(const void*)w1564, "stationwild.js:19 function"},
{(const void*)w1594, "stationwild.js:33 function"},
{(const void*)g1619, "stationwild.js:47 function"}, {(const void*)w1619, "stationwild.js:47 function"},
{(const void*)g1628, "stationwild.js:53 function"}, {(const void*)w1628, "stationwild.js:53 function"},
{(const void*)g1642, "stationwild.js:55 function"}, {(const void*)w1642, "stationwild.js:55 function"},
{(const void*)g1709, "stationrest.js:52 function"}, {(const void*)w1709, "stationrest.js:52 function"},
{(const void*)g1730, "stationrest.js:60 function"}, {(const void*)w1730, "stationrest.js:60 function"},
{(const void*)g1823, "stationplays.js:27 smoker"}, {(const void*)w1823, "stationplays.js:27 smoker"},
{(const void*)w1883, "stationmoon.js:30 function"},
{(const void*)f1940, "roadsky.js:53 fly"},
{(const void*)f1942, "roadsky.js:54 X"},
{(const void*)f1951, "africabeasts.js:99 tail4"},
{(const void*)f1957, "africabeasts.js:105 paintMarks"},
{(const void*)f1967, "roadposts.js:6 paint4"}, {(const void*)w1967, "roadposts.js:6 paint4"},
{(const void*)f2041, "weather.js:262 pace"},
{(const void*)w2137, "roadpaint.js:18 function"},
{(const void*)f2167, "roadpaint.js:59 light5"},
{(const void*)w2208, "roadpaint.js:85 function"},
{(const void*)f2271, "lightview.js:30 glint"},
{(const void*)f2366, "roadview.js:478 at19"},
{(const void*)f2499, "roadview.js:739 track3"},
{(const void*)w2548, "roadview.js:827 function"},
{(const void*)f2574, "roadview.js:879 span7"},
{(const void*)w2622, "roadview.js:218 get"},
{(const void*)w2669, "roadview.js:341 function"},
{(const void*)w2707, "roadview.js:847 function"},
{(const void*)w2740, "roadview.js:965 function"},
{(const void*)w2838, "nevadaview.js:327 Y"},
{(const void*)w2900, "nevadaland.js:136 function"},
{(const void*)f2924, "nevadaland.js:180 suburbWall"},
{(const void*)f3177, "asiaplaces.js:39 b"},
{(const void*)f3285, "floridaview.js:71 done2"},
{(const void*)f3339, "floridaplaces.js:48 sloughs"},
{(const void*)w3353, "floridaplaces.js:74 function"},
{(const void*)f3444, "mooncity.js:38 r4"},
{(const void*)w3492, "mooncity.js:107 function"},
{(const void*)f3533, "mooncity.js:131 t"},
{(const void*)w3705, "moonrest.js:16 function"},
{(const void*)f3771, "japankit.js:128 paint4"},
{(const void*)w3797, "japankit.js:170 function"},
{(const void*)f3818, "japantokyo.js:51 r4"}, {(const void*)w3818, "japantokyo.js:51 r4"},
{(const void*)f3884, "japantokyo.js:167 parking"},
{(const void*)f4051, "coarse.js:22 rows5"},
{(const void*)f4149, "earth.js:68 land"},
{(const void*)w4177, "earth.js:84 function"},
{(const void*)f4212, "earth.js:119 N36"},
{(const void*)w4256, "gorge.js:79 brush2"},
{(const void*)f4287, "sown.js:23 hang"},
{(const void*)w4420, "borewall.js:52 function"},
{(const void*)f4437, "fans.js:33 arm3"},
{(const void*)w4491, "sites.js:348 function"},
{(const void*)w4579, "form3.js:24 function"},
{(const void*)w4670, "form3.js:133 function"},
{(const void*)f4779, "houses.js:58 e"},
{(const void*)w4876, "meet.js:99 function"},
{(const void*)f4950, "tokyo.js:34 low9"}, {(const void*)w4950, "tokyo.js:34 low9"},
{(const void*)f5099, "solid.js:44 up6"},
{(const void*)w5149, "solid.js:73 f3"},
{(const void*)w5217, "solid.js:134 function"},
{(const void*)w5308, "gl.js:346 function"},
{(const void*)w5449, "manual.js:18 roll5"},
{(const void*)f5505, "board.js:79 X"},
{(const void*)w5510, "board.js:84 function"},
{(const void*)f5534, "jpg.js:6 tree4"},
{(const void*)w5559, "builder.js:31 function"},
{(const void*)w5588, "builder.js:117 function"},
{(const void*)f5706, "story.js:570 heard"}, {(const void*)w5706, "story.js:570 heard"},
{(const void*)w5718, "careerroad.js:19 function"},
{(const void*)f5729, "careerroad.js:26 scene3"},
{(const void*)w5767, "career.js:75 function"},
{(const void*)f5852, "career.js:469 mk"},
{(const void*)w5874, "career.js:694 function"},
{(const void*)w5878, "career.js:695 function"},
{(const void*)f5904, "career.js:744 drawThem"},
{(const void*)w6006, "career.js:948 function"},
{(const void*)f6009, "career.js:1064 moveLine"}, {(const void*)w6009, "career.js:1064 moveLine"},
{(const void*)f6018, "shopcal.js:10 P15"},
{(const void*)w6105, "shopmarta.js:19 function"},
{(const void*)w6149, "shopunder.js:49 view"},
{(const void*)w6444, "shopshed.js:226 fx"},
{(const void*)w6628, "shopacts.js:123 function"},
{(const void*)w6637, "shopacts.js:147 view"},
{(const void*)w7042, "draw.js:200 function"},
{(const void*)w7284, "dials2.js:320 max"},
{(const void*)w7301, "dials2.js:353 function"},
{(const void*)w7323, "dials2.js:400 function"},
{(const void*)w7337, "dials2.js:432 back"},
{(const void*)w7370, "dials.js:39 text"},
{(const void*)w7527, "dials.js:351 live"},
{(const void*)w7553, "dials.js:392 back"},
{(const void*)w7574, "dials.js:414 live"},
{(const void*)w7579, "dials.js:421 X"},
{(const void*)w7637, "dials.js:528 draw"},
{(const void*)w7698, "clocks.js:47 function"},
{(const void*)w7699, "clocks.js:53 on"},
{(const void*)w7706, "clocks.js:73 on"},
{(const void*)w7770, "clocks.js:267 shine"},
{(const void*)w7771, "clocks.js:268 function"},
{(const void*)w7786, "clocks.js:292 function"},
{(const void*)w7808, "report.js:9 constructor"},
{(const void*)w7866, "ready.js:26 mixc"},
{(const void*)w7892, "roadshape.js:10 shape"},
{(const void*)w7934, "motion.js:105 soft"},
{(const void*)w8037, "threewheel.js:14 rod"},
{(const void*)w8133, "traffic.js:131 nose"},
{(const void*)w8199, "traffic.js:263 function"},
{(const void*)w8472, "eight.js:34 rear"},
{(const void*)w8527, "v12.js:15 rear"},
{(const void*)w8565, "bones.js:19 at2"},
{(const void*)w8609, "dusk.js:31 end"},
{(const void*)w8646, "carart.js:1429 closePath"},
{(const void*)w8795, "young.js:644 dash"},
{(const void*)w8803, "bikes.js:8 function"},
{(const void*)w8907, "street.js:463 bonnet"},
{(const void*)w9000, "tells.js:5 cell"},
{(const void*)w9001, "tells.js:5 pump"},
{(const void*)f9042, "cars3.js:291 X"},
{(const void*)w9121, "groupc.js:59 dash"},
{(const void*)w9177, "hoods.js:71 draw"},
{(const void*)w9215, "ends.js:6 second2"},
{(const void*)w9240, "room.js:34 box"},
{(const void*)w9304, "eight.js:48 door"},
{(const void*)w9422, "form.js:40 arc"},
{(const void*)w9546, "germanchurches.js:40 draw"},
{(const void*)w9634, "peoples.js:21 ch"},
{(const void*)w9644, "peoples.js:70 wearAt"},
{(const void*)f9728, "germanystation.js:71 lit8"},
{(const void*)w9777, "alpsview.js:41 function"},
{(const void*)f9795, "alpsview.js:63 wood5"},
{(const void*)w9865, "alpsview.js:162 forester"},
{(const void*)w9970, "germanyland.js:8 mesa"},
{(const void*)w10029, "germanyland.js:139 church2"},
{(const void*)w10108, "germanylittles.js:61 ropes"},
{(const void*)w10252, "roadside.js:99 bays"},
{(const void*)w10387, "roadfine.js:39 function"},
{(const void*)w10394, "roadfine.js:45 rows2"},
{(const void*)w10486, "roadfast.js:11 rnd"},
{(const void*)w10536, "roadyard.js:15 nozzle"},
{(const void*)w10543, "roadyard.js:24 function"},
{(const void*)w10567, "roadclose.js:9 constructor"},
{(const void*)w10644, "roadroom.js:39 test"},
{(const void*)w10728, "roadhand.js:198 soonAt"},
{(const void*)w10804, "traffic.js:72 touch"},
{(const void*)w10852, "traffic.js:252 function"},
{(const void*)w10935, "roadage.js:116 function"},
{(const void*)w10990, "figure.js:11 wait"},
{(const void*)w11003, "figure.js:25 lick"},
{(const void*)w11049, "figure.js:72 ohno"},
{(const void*)w11084, "figure.js:107 downdog"},
{(const void*)w11136, "fauna.js:118 function"},
{(const void*)w11180, "moonsuit.js:6 q"},
{(const void*)w11253, "stationkinds.js:110 function"},
{(const void*)w11277, "roadstop.js:92 roofTop"},
{(const void*)w11405, "stationplays.js:15 bark"},
{(const void*)g11432, "stationplays.js:91 function"}, {(const void*)w11432, "stationplays.js:91 function"},
{(const void*)w11557, "stationlife.js:102 function"},
{(const void*)w11627, "stationlife.js:178 function"},
{(const void*)w11637, "stationlife.js:190 function"},
{(const void*)f11644, "stationlife.js:201 on14"},
{(const void*)w11751, "roadsky.js:31 constructor"},
{(const void*)w11757, "roadsky.js:47 startle"},
{(const void*)w11767, "roadsky.js:77 jet"},
{(const void*)w11893, "cloudpaint.js:63 skin2"},
{(const void*)w11919, "cloudpaint.js:163 function"},
{(const void*)w11951, "skylight.js:14 DOM7"},
{(const void*)w12020, "weather.js:130 eye"},
{(const void*)w12047, "wild.js:10 when"},
{(const void*)f12093, "wild.js:83 off3"},
{(const void*)w12269, "shopthings.js:114 function"},
{(const void*)w12314, "shopwrecks.js:8 function"},
{(const void*)w12607, "alpssights.js:65 function"},
{(const void*)w12613, "alpssights.js:80 twincastles"},
{(const void*)w12631, "alpssights.js:105 paddle"},
{(const void*)w12893, "nevadaview.js:46 creosote"},
{(const void*)w12901, "nevadaview.js:46 pinyon"},
{(const void*)w12946, "nevadaview.js:235 function"},
{(const void*)w12979, "nevadaview.js:278 vultures"},
{(const void*)w13052, "nevadaland.js:29 utah"},
{(const void*)w13229, "nevadasights.js:90 shorecamp"},
{(const void*)w13286, "nevadasights.js:155 function"},
{(const void*)f13354, "nevadalittles.js:75 h4"},
{(const void*)w13403, "nevadalittles.js:132 basesign"},
{(const void*)w13445, "nevadalittles.js:181 r"},
{(const void*)w13499, "nevadacity.js:95 function"},
{(const void*)w13655, "africalittles.js:46 function"},
{(const void*)w13739, "africaview.js:27 function"},
{(const void*)w13896, "africamarket.js:41 oranges"},
{(const void*)w13939, "asiaview.js:33 set7"},
{(const void*)w13952, "asiaview.js:47 inside7"},
{(const void*)w13963, "asiaview.js:54 taro"},
{(const void*)w14025, "asiaview.js:274 kilns"},
{(const void*)w14056, "asiaview.js:333 function"},
{(const void*)w14106, "asiaview.js:450 function"},
{(const void*)w14110, "asiaview.js:460 room"},
{(const void*)w14140, "asiaplaces.js:140 fronts8"},
{(const void*)w14208, "asiaplaces.js:223 horsemen"},
{(const void*)w14244, "africaplaces.js:17 ridge4"},
{(const void*)w14278, "africaplaces.js:140 hotsprings"},
{(const void*)w14528, "asia.js:46 bank"},
{(const void*)w14728, "floridaview.js:292 function"},
{(const void*)w14795, "floridaplaces.js:161 function"},
{(const void*)w14832, "floridaplaces.js:204 oakcamp"},
{(const void*)w14841, "floridaplaces.js:209 function"},
{(const void*)w14843, "floridaplaces.js:209 function"},
{(const void*)w14910, "floridaplaces.js:278 function"},
{(const void*)w14920, "floridaplaces.js:290 blackbear"},
{(const void*)w14975, "florida.js:26 snow"},
{(const void*)w14981, "florida.js:45 species"},
{(const void*)w15002, "florida.js:80 species"},
{(const void*)w15098, "moonstamp.js:60 sail"},
{(const void*)f15228, "mooncity.js:15 wall6"},
{(const void*)w15270, "mooncity.js:127 b"},
{(const void*)w15487, "dreamview.js:196 B7"},
{(const void*)w15502, "japankit.js:7 dayOf2"},
{(const void*)w15533, "japankit.js:44 windows2"},
{(const void*)w15554, "japankit.js:84 function"},
{(const void*)w15714, "japanplaces.js:51 laketorii"},
{(const void*)w15789, "japanlittles.js:40 towers"},
{(const void*)w15885, "japanlittles.js:140 photographers"},
{(const void*)w15931, "japan.js:4 white"},
{(const void*)w16022, "stamps.js:22 draw5"},
{(const void*)w16058, "stamps.js:59 function"},
{(const void*)w16062, "stamps.js:59 function"},
{(const void*)w16185, "roofs.js:127 flanks2"},
{(const void*)w16202, "rails.js:19 function"},
{(const void*)w16206, "rails.js:22 ground"},
{(const void*)w16269, "sites.js:29 disc"},
{(const void*)w16372, "sites.js:162 up"},
{(const void*)w16515, "moon.js:30 plain"},
{(const void*)f16527, "moon.js:46 W9"}, {(const void*)w16527, "moon.js:46 W9"},
{(const void*)w16692, "moon.js:161 function"},
{(const void*)w16833, "meet.js:1 boards"},
{(const void*)w16861, "loose.js:5 rnd2"},
{(const void*)w17039, "scene.js:196 function"},
{(const void*)w17127, "scene.js:271 R03"},
{(const void*)w17182, "scene.js:321 function"},
{(const void*)w17251, "scene.js:427 pt"},
{(const void*)f17271, "scene.js:456 pt"},
{(const void*)w17376, "out.js:6 sub2"},
{(const void*)w17379, "out.js:6 cross5"},
{(const void*)w17389, "out.js:17 function"},
{(const void*)w17462, "maker.js:39 skyJob"},
{(const void*)w17598, "yard.js:16 spotOf"},
{(const void*)w17633, "marks.js:11 beside5"},
{(const void*)w17701, "hall.js:7 after"},
{(const void*)w17741, "view.js:56 function"},
{(const void*)w17852, "cab.js:28 constructor"},
{(const void*)w18023, "scene.js:319 boxGoes"},
{(const void*)w18093, "scene.js:608 lid"},
{(const void*)w18124, "crash.js:12 constructor"},
{(const void*)w18245, "strip.js:92 above"},
{(const void*)w18294, "profile.js:14 save"},
{(const void*)w18390, "body.js:19 recent"},
{(const void*)w18391, "body.js:19 mark2"},
{(const void*)w18471, "rivals.js:65 constructor"},
{(const void*)w18526, "evening.js:16 function"},
{(const void*)w18537, "evening.js:35 end"},
{(const void*)w18575, "crowd.js:55 love"},
{(const void*)w18788, "surroundlife.js:125 function"},
{(const void*)w18802, "surroundlife.js:140 function"},
{(const void*)w18887, "surroundlife.js:210 function"},
{(const void*)w18911, "surround.js:44 function"},
{(const void*)w18914, "surround.js:47 function"},
{(const void*)w19026, "surround.js:162 function"},
{(const void*)f19444, "stage.js:164 hand7"},
{(const void*)w19460, "venue.js:35 only"},
{(const void*)w19518, "venue.js:120 place"},
{(const void*)w19578, "board.js:11 far6"},
{(const void*)w19623, "roaddock.js:27 along"},
{(const void*)w19637, "roaddock.js:62 function"},
{(const void*)w19659, "roadaid.js:88 step"},
{(const void*)w19668, "plume.js:29 busy"},
{(const void*)w19689, "reins.js:10 constructor"},
{(const void*)f19721, "reins.js:68 put7"},
{(const void*)w19739, "offroad.js:12 step"},
{(const void*)w19751, "jolt.js:24 function"},
{(const void*)w19761, "tour.js:18 clamp38"},
{(const void*)w19779, "tour.js:46 open"},
{(const void*)w19827, "tour.js:151 blinking"},
{(const void*)w19935, "jpg.js:50 step"},
{(const void*)w20012, "pad.js:33 layout"},
{(const void*)w20024, "pad.js:50 function"},
{(const void*)w20092, "heat.js:25 rgb10"},
{(const void*)w20098, "heat.js:34 function"},
{(const void*)w20140, "builder.js:10 eveningsOf"},
{(const void*)w20178, "story.js:92 ask"},
{(const void*)w20292, "story.js:290 ask"},
{(const void*)w20509, "career.js:232 mixWear"},
{(const void*)w20757, "career.js:593 broke"},
{(const void*)w20929, "career.js:1012 function"},
{(const void*)w20938, "career.js:1015 function"},
{(const void*)w21095, "careerrun.js:101 wait"},
{(const void*)w21175, "shopcar.js:6 set"},
{(const void*)w21181, "shopcar.js:26 cover"},
{(const void*)w21228, "shopway.js:11 backs2"},
{(const void*)w21280, "shopunder.js:8 board8"},
{(const void*)w21504, "shopdrive.js:61 function"},
{(const void*)w21531, "shophome.js:8 function"},
{(const void*)w21558, "shophome.js:38 overall"},
{(const void*)w21562, "shophome.js:76 outside4"},
{(const void*)w21611, "shophome.js:122 at"},
{(const void*)w21619, "shophome.js:131 function"},
{(const void*)w21645, "shophome.js:138 function"},
{(const void*)w21785, "shopshed.js:204 X"},
{(const void*)w21817, "shopacts.js:169 view"},
{(const void*)w21844, "shoplife.js:21 function"},
{(const void*)w21879, "shoplife.js:31 function"},
{(const void*)w21926, "shoplife.js:45 function"},
{(const void*)w22058, "shop.js:38 fire4"},
{(const void*)w22061, "shop.js:46 hear"},
{(const void*)w22074, "shop.js:56 h"},
{(const void*)w22142, "shop.js:116 function"},
{(const void*)w22303, "shopfilm.js:55 function"},
{(const void*)w22322, "firstplaces.js:18 arm3"},
{(const void*)w22365, "firstplaces.js:107 base"},
{(const void*)w22449, "firstevening.js:94 prepare"},
{(const void*)w22487, "firstevening.js:169 function"},
{(const void*)w22550, "tin.js:58 arm"},
{(const void*)w22553, "tin.js:63 function"},
{(const void*)w22619, "lastweek.js:77 burst"},
{(const void*)w22722, "weekcard.js:115 back"},
{(const void*)w22890, "storyart.js:36 function"},
{(const void*)w22910, "storyart.js:58 function"},
{(const void*)w22932, "storyart.js:76 live"},
{(const void*)w22969, "storyart.js:98 back"},
{(const void*)w22981, "storyart.js:102 function"},
{(const void*)w23022, "storyart.js:124 live"},
{(const void*)w23038, "storyart.js:132 function"},
{(const void*)w23122, "storyart.js:181 back"},
{(const void*)w23274, "storyart.js:232 live"},
{(const void*)w23321, "storyview.js:64 count"},
{(const void*)w23358, "roadpages.js:40 way"},
{(const void*)w23364, "roadpages.js:48 function"},
{(const void*)w23396, "roadcards.js:46 africa"},
{(const void*)w23454, "roadcards.js:83 function"},
{(const void*)w23466, "roadcards.js:99 live"},
{(const void*)w23540, "careerview.js:103 seen"},
{(const void*)w23555, "careerview.js:123 done"},
{(const void*)w23617, "careerview.js:189 function"},
{(const void*)w23650, "careerview.js:216 function"},
{(const void*)w23668, "careerview.js:250 function"},
{(const void*)w23705, "careerview.js:271 function"},
{(const void*)w23731, "storyvoice.js:26 on14"},
{(const void*)w23886, "main.js:302 function"},
{(const void*)w23919, "main.js:316 function"},
{(const void*)w23921, "main.js:316 function"},
{(const void*)w23923, "main.js:318 ears3"},
{(const void*)w23927, "main.js:320 function"},
{(const void*)w23965, "main.js:384 infoOf"},
{(const void*)w23980, "main.js:397 function"},
{(const void*)w23983, "main.js:398 function"},
{(const void*)w23999, "main.js:412 slide3"},
{(const void*)w24089, "main.js:474 function"},
{(const void*)w24148, "main.js:539 aid"},
{(const void*)w24166, "main.js:552 endHeat"},
{(const void*)w24232, "main.js:605 function"},
{(const void*)w24273, "main.js:634 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
