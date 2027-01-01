#include "game.hpp"
// sprig 9157
Value f23(Value x_8698, Value y_8699, double w_8700, double u_8701) { 
return listed({listed({Value((num(x_8698) - (w_8700 * 0.5))), y_8699}), listed({Value((num(x_8698) - (w_8700 * 0.8))), add(y_8699, Value((u_8701 * 0.8)))}), listed({Value((num(x_8698) - (w_8700 * 0.1))), add(y_8699, Value((u_8701 * 0.55)))}), listed({add(x_8698, Value((w_8700 * 0.1))), add(y_8699, Value(u_8701))}), listed({add(x_8698, Value((w_8700 * 0.45))), add(y_8699, Value((u_8701 * 0.5)))}), listed({add(x_8698, Value((w_8700 * 0.9))), add(y_8699, Value((u_8701 * 0.75)))}), listed({add(x_8698, Value((w_8700 * 0.45))), y_8699})});
}
// h4 9620
Value f52(double e_9048, Value seed2_9034, Value id_9035, Value i_9042) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9034, Value((970.0 + e_9048)), id_9035, i_9042}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// lightAt 9656
Value f58(Value i_9069, Value t_9070, Value land2_9071) { 
Value C7_9072 = get(i_9069, NM(95), SITE(340)); double u_9073 = Jmod(num(add(Value(Jmod((num(t_9070) - num(get(i_9069, NM(96), SITE(341)))), num(C7_9072))), C7_9072)), num(C7_9072)); double g_9074 = (num(C7_9072) * num(get(i_9069, NM(97), SITE(342)))); double both2_9075 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9071; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9071; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9071; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9073 < g_9074) ? listed({TX(57), Value((g_9074 - u_9073))}) : ((u_9073 < (g_9074 + 3.0)) ? listed({TX(58), Value(((g_9074 + 3.0) - u_9073))}) : ((u_9073 < (num(C7_9072) - both2_9075)) ? listed({TX(59), Value(((num(C7_9072) - both2_9075) - u_9073))}) : listed({TX(60), Value((num(C7_9072) - u_9073))}))));
}
// ROUND2 10844
Value f76(double s2_9225, double u_9226) { 
return listed({Value(0.0), Value(u_9226), Value((s2_9225 * std::sqrt((1.0 - (u_9226 * u_9226)))))});
}
// rear 12088
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9383 = c.fn->held_()[0]; const Value low9_9387 = c.fn->held_()[1]; const Value s2_9384 = c.fn->held_()[2];  Value P15_9389 = c[0]; 
for (Walk t1263(get(q2_9383, NM(174), SITE(597))); t1263.next();) { Value t_9390 = t1263.now();
(void)({ const Value t1264 = P15_9389; ({ Arr* t1265 = array(1); spread(t1265, t_9390); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9383, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9389, Value(({ Value t1267 = element(element(get(q2_9383, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9383, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9383, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9387) - 8.0)); }), ({ const Value t1269 = get(q2_9383, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9383, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9389); spread(t1270, ({ const Value t1271 = get(q2_9383, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9383, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9383; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9389, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9389; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9384}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9383, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9389, ({ const Value t1282[] = {s2_9384}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9383, P15_9389}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9389, s2_9384, ({ const Value t1283 = get(q2_9383, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9383; ({ const Value t1285[] = {P15_9389}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9389; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9384}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9383; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9389, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// function 13542
Value w123(const Call& c) { (void)c;     Value v_9436 = c[0]; 
return add(v_9436, Value(((255.0 - num(v_9436)) * 0.28)));
}
// ring7 19873
Value f201(Value S44_10066, Value m3_10067) { Globals& G = *now_; 
Value q2_10068 = (less(m3_10067, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10066, m3_10067}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10066); double e_10069 = (num(lengthOf(q2_10068, SITE(1349))) - 1.0); Value l_10070 = ({ const Value t2810 = q2_10068; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10068, Value(e_10069)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10070;
}
// bezierCurveTo 39507
Value w465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1]; Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11838 = c[0]; Value b_11839 = c[1]; Value d_11840 = c[2]; Value e_11841 = c[3]; Value x_11842 = c[4]; Value y_11843 = c[5]; 
Value o_11844 = ({ Value t6642; t6642 = ({ const Value t6643 = cur_11773->v; if (t6643.none()) goto L6641; element(t6643, (num(lengthOf(cur_11773->v, SITE(4158))) - 1.0)); }); L6641: t6642; });
if (truthy(o_11844)) {
{
Value m3_11845 = f453(self, a2_11838, b_11839, M7_11771); Value q2_11846 = f453(self, d_11840, e_11841, M7_11771); Value z_11847 = f453(self, x_11842, y_11843, M7_11771);
if (({ Value t6644 = lengthOf(cur_11773->v, SITE(4159)); less(t6644, Value(G.MOST3_1139), 0); })) {
for (Walk t6645(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6645.next();) { Value t_11848 = t6645.now();
(void)({ const Value t6646 = cur_11773->v; ({ const Value t6647[] = {({ const Value t6648 = listed({Value(0.0), Value(1.0)}); ({ const Value t6649[] = {Value(function(w466, "", 1, {t_11848, o_11844, m3_11845, q2_11846, z_11847}, 2))}; invoke(t6648, NM(16), SITE(4160), t6649, uint32_t(1)); }); })}; invoke(t6646, NM(2), SITE(4161), t6647, uint32_t(1)); }); });
}
} else {
(void)({ const double t6650 = 1.0; set(cur_11773->v, NM(551), Value(t6650), SITE(4162)); t6650; });
}
(void)({ const double t6651 = 1.0; set(cur_11773->v, NM(15), Value(t6651), SITE(4163)); t6651; });
}
} else {
(void)f454(self, x_11842, y_11843, Value(1.0), cur_11773, subs_11772, M7_11771);
}
(void)({ const Value t6652 = get(own9_11770, NM(338), SITE(4164)); ({ const Value t6653[] = {self, a2_11838, b_11839, d_11840, e_11841, x_11842, y_11843}; invoke(t6652, NM(516), SITE(4165), t6653, uint32_t(7)); }); });
return undefined;
}
// function 40310
Value w527(const Call& c) { (void)c;   const Value k_12377 = c.fn->held_()[0]; const Value b_12356 = c.fn->held_()[1]; const Value W9_12376 = c.fn->held_()[2];   
Value l_12395 = Value(array()); double n3_12396 = (truthy(get(k_12377, NM(617), SITE(4838))) ? 110.0 : 64.0);
{ double e_12397 = (-n3_12396);
for (; (e_12397 <= n3_12396); (e_12397 = (e_12397 + 1.0))) {
{
Value X_12398 = ({ Value t7684 = get(b_12356, NM(103), SITE(4839)); add(t7684, Value((({ double t7683 = (e_12397 / n3_12396); (t7683 * num(get(b_12356, NM(295), SITE(4840)))); }) * 0.9999))); }); Value S44_12399 = ({ const Value t7685 = W9_12376; ({ const Value t7686[] = {b_12356, X_12398}; invoke(t7685, NM(625), SITE(4841), t7686, uint32_t(2)); }); });
if (truthy(S44_12399)) {
(void)({ const Value t7687 = l_12395; ({ const Value t7688[] = {listed({X_12398, element(S44_12399, 0.0), element(S44_12399, 1.0)})}; invoke(t7687, NM(2), SITE(4842), t7688, uint32_t(1)); }); });
}
}
} }
return l_12395;
}
// dyke 40895
Value f539(Value K2_12513, Value i0_12514, Value N8_12515, Value x02_12516, Value dx_12517, Value SP_12518, Value Y_12519) { Globals& G = *now_; 
const Value t7807 = K2_12513; needObject(t7807); Value c2_12520 = get(t7807, NM(186), SITE(4900)); Value L5_12521 = get(t7807, NM(207), SITE(4901)); Value world_12522 = get(t7807, NM(500), SITE(4902)); Value land2_12523 = get(t7807, NM(104), SITE(4903)); Value PX_12524 = get(t7807, NM(592), SITE(4904)); Value PY_12525 = get(t7807, NM(593), SITE(4905)); Value css12_12526 = get(t7807, NM(555), SITE(4906)); Value mixc18_12527 = get(t7807, NM(556), SITE(4907)); Value tone3_12528 = get(t7807, NM(372), SITE(4908)); Value on14_12530 = Value(array());
{ double i_12535 = double(i32(num(i0_12514)) & i32(1.0));
for (; less(Value(i_12535), N8_12515, 0); (void)(i_12535 = (i_12535 + 2.0))) {
{
double X_12536 = (num(add(i0_12514, Value(i_12535))) * num(dx_12517));
(void)({ const Value t7809 = on14_12530; ({ const Value t7810[] = {listed({add(x02_12516, Value((i_12535 * num(SP_12518)))), element(Y_12519, i_12535), Value(({ Value t7815 = ({ const Value t7811 = land2_12523; ({ const Value t7812[] = {Value(X_12536)}; invoke(t7811, NM(90), SITE(4909), t7812, uint32_t(1)); }); }); (num(t7815) * num(({ const Value t7813 = world_12522; ({ const Value t7814[] = {Value(X_12536), Value(function(w541, "", 1, {}, 2))}; invoke(t7813, NM(267), SITE(4910), t7814, uint32_t(2)); }); }))); })), ({ const Value t7816[] = {Value(X_12536), Value(112.0)}; call(PX_12524, undefined, t7816, uint32_t(2)); }), f540(X_12536, PY_12525, land2_12523)})}; invoke(t7809, NM(2), SITE(4911), t7810, uint32_t(1)); }); });
}
} }
double a2_12531 = (-1.0);
{ double i_12538 = 0.0;
for (; ({ double t7818 = i_12538; less(Value(t7818), lengthOf(on14_12530, SITE(4912)), 2); }); (i_12538 = (i_12538 + 1.0))) {
{
Value q2_12539 = ({ const Value t7819 = element(on14_12530, i_12538); !truthy(t7819) ? t7819 : Value(less(element(element(on14_12530, i_12538), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7820 = q2_12539; !truthy(t7820) ? t7820 : Value((a2_12531 < 0.0)); }))) {
(void)(a2_12531 = i_12538);
}
if (truthy(({ const Value t7821 = q2_12539; truthy(t7821) ? t7821 : Value((a2_12531 < 0.0)); }))) {
continue;
}
Value l_12540 = ({ const Value t7822 = on14_12530; ({ const Value t7823[] = {Value(a2_12531), Value(i_12538)}; invoke(t7822, NM(74), SITE(4913), t7823, uint32_t(2)); }); });
(void)(a2_12531 = (-1.0));
if (less(lengthOf(l_12540, SITE(4914)), Value(3.0), 0)) {
continue;
}
Value col_12541 = ({ const Value t7824[] = {Value(150.0), ({ const Value t7825 = K2_12513; ({ const Value t7826[] = {({ const Value t7827 = L5_12521; ({ const Value t7828[] = {({ const Value t7829 = K2_12513; ({ const Value t7830[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7829, NM(628), SITE(4915), t7830, uint32_t(1)); }); })}; invoke(t7827, NM(193), SITE(4916), t7828, uint32_t(1)); }); })}; invoke(t7825, NM(584), SITE(4917), t7826, uint32_t(1)); }); })}; call(tone3_12528, undefined, t7824, uint32_t(2)); });
(void)({ const Value t7831 = c2_12520; invoke(t7831, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t7832 = l_12540; ({ const Value t7833[] = {Value(function(w542, "", 2, {c2_12520}, 2))}; invoke(t7832, NM(21), SITE(4919), t7833, uint32_t(1)); }); });
for (Walk t7834(({ const Value t7836 = ({ const Value t7835 = l_12540; invoke(t7835, NM(74), SITE(4920), nullptr, uint32_t(0)); }); invoke(t7836, NM(59), SITE(4921), nullptr, uint32_t(0)); })); t7834.next();) { Value p_12548 = t7834.now();
(void)({ const Value t7837 = c2_12520; ({ const Value t7838[] = {element(p_12548, 3.0), element(p_12548, 4.0)}; invoke(t7837, NM(276), SITE(4922), t7838, uint32_t(2)); }); });
}
(void)({ const Value t7839 = c2_12520; invoke(t7839, NM(277), SITE(4923), nullptr, uint32_t(0)); });
double y02_12542 = num(({ const Value t7840 = global(NM(14), SITE(4924)); ({ Arr* t7841 = array(1); spread(t7841, ({ const Value t7842 = l_12540; ({ const Value t7843[] = {Value(function(w543, "", 1, {}, 2))}; invoke(t7842, NM(16), SITE(4925), t7843, uint32_t(1)); }); })); const Value t7841r = invoke(t7840, NM(134), SITE(4926), t7841->a, uint32_t(t7841->n)); keep(t7841); t7841r; }); })); double y12_12543 = num(({ const Value t7844 = global(NM(14), SITE(4927)); ({ Arr* t7845 = array(1); spread(t7845, ({ const Value t7846 = l_12540; ({ const Value t7847[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7846, NM(16), SITE(4928), t7847, uint32_t(1)); }); })); const Value t7845r = invoke(t7844, NM(130), SITE(4929), t7845->a, uint32_t(t7845->n)); keep(t7845); t7845r; }); })); Value g_12544 = ({ const Value t7848 = c2_12520; ({ const Value t7849[] = {Value(0.0), Value(y02_12542), Value(0.0), Value(y12_12543)}; invoke(t7848, NM(301), SITE(4930), t7849, uint32_t(4)); }); });
(void)({ const Value t7850 = g_12544; ({ const Value t7851[] = {Value(0.0), ({ const Value t7852[] = {({ const Value t7853[] = {col_12541, get(L5_12521, NM(49), SITE(4931)), Value(0.1)}; call(mixc18_12527, undefined, t7853, uint32_t(3)); })}; call(css12_12526, undefined, t7852, uint32_t(1)); })}; invoke(t7850, NM(45), SITE(4932), t7851, uint32_t(2)); }); });
(void)({ const Value t7854 = g_12544; ({ const Value t7855[] = {Value(1.0), ({ const Value t7856[] = {({ const Value t7857[] = {col_12541, get(L5_12521, NM(104), SITE(4933)), Value(0.22)}; call(mixc18_12527, undefined, t7857, uint32_t(3)); })}; call(css12_12526, undefined, t7856, uint32_t(1)); })}; invoke(t7854, NM(45), SITE(4934), t7855, uint32_t(2)); }); });
(void)({ const Value t7858 = g_12544; set(c2_12520, NM(27), t7858, SITE(4935)); t7858; });
(void)({ const Value t7859 = c2_12520; invoke(t7859, NM(204), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7860 = c2_12520; invoke(t7860, NM(119), SITE(4937), nullptr, uint32_t(0)); });
(void)({ const Value t7861 = l_12540; ({ const Value t7862[] = {Value(function(w545, "", 2, {c2_12520}, 2))}; invoke(t7861, NM(21), SITE(4938), t7862, uint32_t(1)); }); });
(void)({ const Value t7867 = ({ const Value t7863[] = {({ const Value t7864[] = {get(K2_12513, NM(49), SITE(4939)), ({ const Value t7865 = L5_12521; ({ const Value t7866[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7865, NM(193), SITE(4940), t7866, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12527, undefined, t7864, uint32_t(3)); }), Value(0.9)}; call(css12_12526, undefined, t7863, uint32_t(2)); }); set(c2_12520, NM(289), t7867, SITE(4941)); t7867; });
(void)({ const double t7868 = 1.2; set(c2_12520, NM(290), Value(t7868), SITE(4942)); t7868; });
(void)({ const Value t7869 = c2_12520; invoke(t7869, NM(291), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = c2_12520; invoke(t7870, NM(119), SITE(4944), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = l_12540; ({ const Value t7872[] = {Value(function(w546, "", 2, {c2_12520}, 2))}; invoke(t7871, NM(21), SITE(4945), t7872, uint32_t(1)); }); });
(void)({ const Value t7875 = ({ const Value t7873[] = {({ const Value t7874[] = {col_12541, get(L5_12521, NM(104), SITE(4946)), Value(0.5)}; call(mixc18_12527, undefined, t7874, uint32_t(3)); }), Value(0.45)}; call(css12_12526, undefined, t7873, uint32_t(2)); }); set(c2_12520, NM(289), t7875, SITE(4947)); t7875; });
(void)({ const double t7876 = 0.7; set(c2_12520, NM(290), Value(t7876), SITE(4948)); t7876; });
(void)({ const Value t7877 = c2_12520; invoke(t7877, NM(291), SITE(4949), nullptr, uint32_t(0)); });
}
} }
double G23_12532 = 640.0; Value s2_12533 = get(K2_12513, NM(103), SITE(4950));
{ double i_12556 = std::floor(((num(s2_12533) - 160.0) / G23_12532));
for (; ({ double t7879 = i_12556; (t7879 <= std::ceil((num(add(s2_12533, Value(420.0))) / G23_12532))); }); (i_12556 = (i_12556 + 1.0))) {
{
double X_12557 = (({ double t7881 = i_12556; (t7881 + (0.7 * num(({ const Value t7880[] = {get(world_12522, NM(492), SITE(4951)), Value(1500.0), Value(i_12556)}; call(G.hash_268, undefined, t7880, uint32_t(3)); })))); }) * G23_12532);
if ((less(({ const Value t7882 = land2_12523; ({ const Value t7883[] = {Value(X_12557)}; invoke(t7882, NM(90), SITE(4952), t7883, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7884 = world_12522; ({ const Value t7885[] = {Value(X_12557), Value(function(w547, "", 1, {}, 2))}; invoke(t7884, NM(267), SITE(4953), t7885, uint32_t(2)); }); })))) {
continue;
}
Value xa_12558 = ({ const Value t7886[] = {Value(X_12557), Value(149.0)}; call(PX_12524, undefined, t7886, uint32_t(2)); }); Value xb_12559 = ({ const Value t7887[] = {Value(X_12557), Value(112.0)}; call(PX_12524, undefined, t7887, uint32_t(2)); }); Value ya_12560 = ({ const Value t7888[] = {({ const Value t7889 = land2_12523; ({ const Value t7890[] = {Value(X_12557), Value(149.0)}; invoke(t7889, NM(81), SITE(4954), t7890, uint32_t(2)); }); }), Value(149.0)}; call(PY_12525, undefined, t7888, uint32_t(2)); }); Value yb_12561 = f540(X_12557, PY_12525, land2_12523);
(void)({ const Value t7891 = c2_12520; invoke(t7891, NM(119), SITE(4955), nullptr, uint32_t(0)); });
for (Walk t7892(listed({Value((-1.0)), Value(1.0)})); t7892.next();) { Value d_12563 = t7892.now();
{
(void)({ const Value t7893 = c2_12520; ({ const Value t7894[] = {add(xa_12558, Value((num(d_12563) * 2.0))), ya_12560}; invoke(t7893, NM(326), SITE(4956), t7894, uint32_t(2)); }); });
(void)({ const Value t7895 = c2_12520; ({ const Value t7896[] = {add(xb_12559, Value((num(d_12563) * 2.8))), yb_12561}; invoke(t7895, NM(276), SITE(4957), t7896, uint32_t(2)); }); });
}
}
{ double e_12564 = 1.0;
for (; (e_12564 < 9.0); (e_12564 = (e_12564 + 1.0))) {
{
double u_12565 = (e_12564 / 9.0); Value w_12566 = ({ const Value t7898[] = {Value(2.0), Value(2.8), Value(u_12565)}; call(G.mix3_265, undefined, t7898, uint32_t(3)); });
(void)({ const Value t7899 = c2_12520; ({ const Value t7900[] = {Value((num(({ const Value t7901[] = {xa_12558, xb_12559, Value(u_12565)}; call(G.mix3_265, undefined, t7901, uint32_t(3)); })) - num(w_12566))), ({ const Value t7902[] = {ya_12560, yb_12561, Value(u_12565)}; call(G.mix3_265, undefined, t7902, uint32_t(3)); })}; invoke(t7899, NM(326), SITE(4958), t7900, uint32_t(2)); }); });
(void)({ const Value t7903 = c2_12520; ({ const Value t7904[] = {add(({ const Value t7905[] = {xa_12558, xb_12559, Value(u_12565)}; call(G.mix3_265, undefined, t7905, uint32_t(3)); }), w_12566), ({ const Value t7906[] = {ya_12560, yb_12561, Value(u_12565)}; call(G.mix3_265, undefined, t7906, uint32_t(3)); })}; invoke(t7903, NM(276), SITE(4959), t7904, uint32_t(2)); }); });
}
} }
(void)({ const Value t7910 = ({ const Value t7907[] = {({ const Value t7908[] = {get(L5_12521, NM(49), SITE(4960)), ({ const Value t7909[] = {Value(150.0)}; call(tone3_12528, undefined, t7909, uint32_t(1)); }), Value(0.3)}; call(mixc18_12527, undefined, t7908, uint32_t(3)); }), Value(0.75)}; call(css12_12526, undefined, t7907, uint32_t(2)); }); set(c2_12520, NM(289), t7910, SITE(4961)); t7910; });
(void)({ const double t7911 = 0.8; set(c2_12520, NM(290), Value(t7911), SITE(4962)); t7911; });
(void)({ const Value t7912 = c2_12520; invoke(t7912, NM(291), SITE(4963), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fronts 44384
Value f602(Value K2_12982) { Globals& G = *now_; 
const Value t8964 = K2_12982; needObject(t8964); Value c2_12983 = get(t8964, NM(186), SITE(5595)); Value world_12984 = get(t8964, NM(500), SITE(5596)); Value items_12985 = get(t8964, NM(450), SITE(5597)); Value s2_12986 = get(t8964, NM(103), SITE(5598)); Value f3_12987 = get(t8964, NM(116), SITE(5599)); Value dz_12988 = get(t8964, NM(587), SITE(5600)); double z_12989 = 60.0; double m3_12990 = (num(f3_12987) / num(add(Value(z_12989), dz_12988))); double G23_12991 = 15.5; double a2_12992 = std::floor((((num(s2_12986) - ((num(s2_12986) - num(get(K2_12982, NM(498), SITE(5601)))) * 1.3)) - 30.0) / G23_12991)); double b_12993 = std::ceil((num(add(s2_12986, Value(((num(get(K2_12982, NM(499), SITE(5602))) - num(s2_12986)) * 1.3)))) / G23_12991));
{ Box* i_12994 = box(Value(a2_12992));
for (bool t8965 = false;; t8965 = true) { if (t8965) { i_12994 = box(i_12994->v); (i_12994->v = Value((num(i_12994->v) + 1.0)));
 } if (!less(i_12994->v, Value(b_12993), 2)) break;
{
double X_12995 = (num(i_12994->v) * G23_12991); Value t_12997 = ({ const Value t8966[] = {K2_12982, Value(X_12995)}; call(G.homeAt_1029, undefined, t8966, uint32_t(2)); });
if ((!truthy(t_12997) || !truthy(({ const Value t8967 = K2_12982; ({ const Value t8968[] = {Value((X_12995 + 7.0)), Value(22.0)}; invoke(t8967, NM(598), SITE(5603), t8968, uint32_t(2)); }); })))) {
continue;
}
Value x_12998 = ({ const Value t8969 = K2_12982; ({ const Value t8970[] = {Value(X_12995), Value(z_12989)}; invoke(t8969, NM(592), SITE(5604), t8970, uint32_t(2)); }); }); Value y_12999 = add(({ const Value t8971 = K2_12982; ({ const Value t8972[] = {({ const Value t8973 = world_12984; ({ const Value t8974[] = {Value((X_12995 + 6.0))}; invoke(t8973, NM(42), SITE(5605), t8974, uint32_t(1)); }); }), Value(z_12989)}; invoke(t8971, NM(593), SITE(5606), t8972, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12998, add(get(K2_12982, NM(595), SITE(5607)), Value(10.0)), 1) || less(x_12998, Value((num(get(get(K2_12982, NM(476), SITE(5608)), NM(7), SITE(5609))) - (24.0 * m3_12990))), 0))) {
continue;
}
double mid6_13000 = Jround(((num(({ Value t8975 = get(t_12997, NM(103), SITE(5610)); add(t8975, get(t_12997, NM(101), SITE(5611))); })) / 2.0) / G23_12991));
if (((equal(i_12994->v, Value(mid6_13000)) || equal(i_12994->v, Value((mid6_13000 + 1.0)))) || less(f603(0.0, world_12984, i_12994), Value(0.12), 0))) {
continue;
}
bool inn_13001 = less(f603(1.0, world_12984, i_12994), Value(0.16), 0); double w_13002 = (inn_13001 ? 14.4 : (9.0 + (5.0 * num(f603(2.0, world_12984, i_12994))))); double fl_13003 = (inn_13001 ? 2.0 : (1.0 + (less(f603(3.0, world_12984, i_12994), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f583(K2_12982, x_12998, y_12999, Value(m3_12990), made(SHAPE(86), {Value(w_13002), Value(fl_13003), ({ Value t8976 = get(world_12984, NM(492), SITE(5612)); add(t8976, Value((num(i_12994->v) * 13.0))); }), Value(less(f603(4.0, world_12984, i_12994), Value(0.62), 0)), Value((inn_13001 || less(f603(5.0, world_12984, i_12994), Value(0.25), 0)))}));
if ((inn_13001 || less(f603(5.0, world_12984, i_12994), Value(0.25), 0))) {
{
double j_13005 = Jmod((Jmod(num(i_12994->v), 6.0) + 6.0), 6.0); double half6_13006 = (less(f603(6.0, world_12984, i_12994), Value(0.5), 0) ? 6.0 : 0.0); Value n3_13007 = (inn_13001 ? element(listed({TX(571), TX(572), TX(573), TX(574), TX(575), TX(576), TX(577), TX(578), TX(579), TX(580), TX(581), TX(582)}), (j_13005 + half6_13006)) : element(listed({TX(583), TX(584), TX(585), TX(586), TX(587), TX(588), TX(589), TX(590), TX(591), TX(592), TX(593), TX(594)}), (j_13005 + half6_13006)));
(void)({ const Value t8979 = ({ const Value t8977 = K2_12982; ({ const Value t8978[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12990)))), Value(700.0)}; invoke(t8977, NM(586), SITE(5613), t8978, uint32_t(2)); }); }); set(c2_12983, NM(26), t8979, SITE(5614)); t8979; });
Value W9_13008 = add(get(({ const Value t8980 = c2_12983; ({ const Value t8981[] = {n3_13007}; invoke(t8980, NM(28), SITE(5615), t8981, uint32_t(1)); }); }), NM(29), SITE(5616)), Value(6.0)); double h4_13009 = (1.25 * m3_12990);
(void)({ const Value t8986 = ({ const Value t8982 = K2_12982; ({ const Value t8983[] = {({ const Value t8984 = get(K2_12982, NM(207), SITE(5617)); ({ const Value t8985[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8984, NM(193), SITE(5618), t8985, uint32_t(1)); }); })}; invoke(t8982, NM(555), SITE(5619), t8983, uint32_t(1)); }); }); set(c2_12983, NM(27), t8986, SITE(5620)); t8986; });
(void)({ const Value t8987 = c2_12983; ({ const Value t8988[] = {Value(({ Value t8989 = add(x_12998, Value(((w_13002 / 2.0) * m3_12990))); (num(t8989) - (num(W9_13008) / 2.0)); })), Value((num(y_12999) - (3.4 * m3_12990))), W9_13008, Value(h4_13009)}; invoke(t8987, NM(46), SITE(5621), t8988, uint32_t(4)); }); });
(void)({ const Value t8993 = ({ const Value t8990 = K2_12982; ({ const Value t8991[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8992 = (0.55 + (0.4 * num(get(get(K2_12982, NM(207), SITE(5622)), NM(576), SITE(5623))))); (t8992 + (0.3 * num(get(get(K2_12982, NM(207), SITE(5624)), NM(65), SITE(5625))))); }))}; invoke(t8990, NM(555), SITE(5626), t8991, uint32_t(2)); }); }); set(c2_12983, NM(27), t8993, SITE(5627)); t8993; });
(void)({ const Value t8994 = TX(11); set(c2_12983, NM(31), t8994, SITE(5628)); t8994; });
(void)({ const Value t8995 = c2_12983; ({ const Value t8996[] = {n3_13007, add(x_12998, Value(((w_13002 / 2.0) * m3_12990))), Value((num(y_12999) - (2.42 * m3_12990)))}; invoke(t8995, NM(33), SITE(5629), t8996, uint32_t(3)); }); });
(void)({ const Value t8997 = TX(13); set(c2_12983, NM(31), t8997, SITE(5630)); t8997; });
}
}
if (((less(get(get(K2_12982, NM(207), SITE(5631)), NM(65), SITE(5632)), Value(0.01), 1) && less(get(K2_12982, NM(613), SITE(5633)), Value(0.5), 1)) && less(f603(7.0, world_12984, i_12994), Value(0.6), 0))) {
{
{ double e_13010 = 0.0;
for (; (e_13010 <= 12.0); (e_13010 = (e_13010 + 1.0))) {
{
(void)({ const Value t9003 = ({ const Value t8999 = K2_12982; ({ const Value t9000[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t9001 = get(K2_12982, NM(207), SITE(5634)); ({ const Value t9002[] = {f603(22.0, world_12984, i_12994), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t9001, NM(220), SITE(5635), t9002, uint32_t(4)); }); }))))}; invoke(t8999, NM(555), SITE(5636), t9000, uint32_t(2)); }); }); set(c2_12983, NM(27), t9003, SITE(5637)); t9003; });
(void)({ const Value t9004 = c2_12983; ({ const Value t9005[] = {add(x_12998, Value((((w_13002 * m3_12990) * e_13010) / 12.0))), Value((num(y_12999) - ((3.1 + (0.3 * std::sin((e_13010 * 1.05)))) * m3_12990))), Value(1.3), Value(1.3)}; invoke(t9004, NM(46), SITE(5638), t9005, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w602(const Call& c) { (void)c;  return Value(f602(c[0])); }
// function 46430
Value w635(const Call& c) { (void)c;     Value v_13266 = c[0]; 
return Value((num(v_13266) * 0.78));
}
// hard 48484
Value w662(const Call& c) { (void)c;   const Value F6_13401 = c.fn->held_()[0]; const Value d_13396 = c.fn->held_()[1]; Box* x_13405 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13407 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13404 = num(c.fn->held_()[4]); Box* over25_13408 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13402 = c.fn->held_()[6]; Box* psi_13406 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13397 = c.fn->held_()[8]; const Value turn8_13398 = c.fn->held_()[9]; const Value calm2_13403 = c.fn->held_()[10];   
(void)f660(get(F6_13401, NM(617), SITE(6145)), d_13396, x_13405);
(void)({ double t9902 = ({ Value t9901 = f659(1.0, 1.45, d_13396); (num(t9901) * num(get(F6_13401, NM(319), SITE(6146)))); }); f657(t9902, f659(0.8, 1.5, d_13396), 0.0, F6_13401, side8_13407, d_13396, x_13405, stop2_13404, over25_13408, arcs_13402, psi_13406, L5_13397, turn8_13398, calm2_13403); });
(void)f660(get(F6_13401, NM(359), SITE(6147)), d_13396, x_13405);
return undefined;
}
// seek 48994
Value f784(Value l_13978, double x_13979) { 
double a2_13980 = 0.0;
while ((({ double t10864 = (a2_13980 + 1.0); less(Value(t10864), lengthOf(l_13978, SITE(6785)), 0); }) && less(get(element(l_13978, (a2_13980 + 1.0)), NM(7), SITE(6786)), Value(x_13979), 2))) {
(a2_13980 = (a2_13980 + 1.0));
}
return element(l_13978, a2_13980);
}
// function 49102
Value w805(const Call& c) { (void)c;     Value R6_14069 = c[0]; 
return ({ const Value t11001 = get(R6_14069, NM(766), SITE(6913)); !t11001.none() ? t11001 : Value((truthy(get(R6_14069, NM(744), SITE(6914))) ? 9.0 : 0.0)); });
}
// ahead3 49176
Value f816(Value s2_14098, Value kind4_14099, Value max13_14100, Value list5_13520, Box* land2_13458, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; if (missing(max13_14100)) max13_14100 = Value((200.0 * G.KM_1467)); 
{ Value a2_14101 = s2_14098;
for (; ({ Value t11022 = a2_14101; less(t11022, add(s2_14098, max13_14100), 0); }); (void)(a2_14101 = ({ Value t11020 = a2_14101; add(t11020, Value((40.0 * G.KM_1467))); }))) {
{
Value l_14102 = ({ const Value t11025 = ({ Value t11024 = a2_14101; f813(t11024, ({ Value t11023 = a2_14101; add(t11023, Value((40.0 * G.KM_1467))); }), kind4_14099, land2_13458, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); }); ({ const Value t11026[] = {Value(function(w817, "", 1, {s2_14098}, 2))}; invoke(t11025, NM(208), SITE(6939), t11026, uint32_t(1)); }); });
if (truthy(l_14102)) {
return l_14102;
}
}
} }
return null;
}
Value w816(const Call& c) { (void)c; const Value list5_13520 = c.fn->held_()[0]; Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f816(c[0], c[1], c[2], list5_13520, land2_13458, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// z 49191
Value w820(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13504 = c.fn->held_()[0]; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14114 = c[0]; Value at20_14115 = c[1]; Value t11034 = c[2]; if (t11034.undef()) t11034 = Value(1.0); Value dir_14116 = t11034; 
return ({ const Value t11035[] = {f789(s2_14114, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459), at20_14115, dir_14116}; call(G.zOf_296, undefined, t11035, uint32_t(3)); });
}
// mirror5 49737
Value f845(Value c2_14381, Value k_14382, Value T6_14383, Value body3_14384, double w_14385, bool cab3_14386) { Globals& G = *now_; 
Value q2_14387 = (cab3_14386 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1555, k_14382));
if (!truthy(q2_14387)) {
return undefined;
}
const Value t11499 = listOf(q2_14387); Value x_14388 = element(t11499, 0.0); Value y_14389 = element(t11499, 1.0); Value t11500 = element(t11499, 2.0); if (t11500.undef()) t11500 = Value(0.0); Value big4_14390 = t11500;
(void)({ const Value t11502 = (truthy(big4_14390) ? ({ const Value t11501[] = {TX(672)}; call(T6_14383, undefined, t11501, uint32_t(1)); }) : body3_14384); set(c2_14381, NM(27), t11502, SITE(7286)); t11502; });
(void)({ const Value t11504 = ({ const Value t11503[] = {TX(446)}; call(T6_14383, undefined, t11503, uint32_t(1)); }); set(c2_14381, NM(289), t11504, SITE(7287)); t11504; });
(void)({ const double t11505 = (w_14385 * 0.8); set(c2_14381, NM(290), Value(t11505), SITE(7288)); t11505; });
(void)({ const Value t11506 = c2_14381; invoke(t11506, NM(119), SITE(7289), nullptr, uint32_t(0)); });
if (less(big4_14390, Value(1.0), 1)) {
{
(void)({ const Value t11507 = c2_14381; ({ const Value t11508[] = {Value((num(x_14388) - 0.04)), y_14389, Value(0.16), Value(0.5)}; invoke(t11507, NM(120), SITE(7290), t11508, uint32_t(4)); }); });
(void)({ const Value t11509 = c2_14381; ({ const Value t11510[] = {x_14388, add(y_14389, Value(0.56))}; invoke(t11509, NM(326), SITE(7291), t11510, uint32_t(2)); }); });
(void)({ const Value t11511 = c2_14381; ({ const Value t11512[] = {Value((num(x_14388) - 0.22)), add(y_14389, Value(0.6))}; invoke(t11511, NM(276), SITE(7292), t11512, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14390)) {
(void)({ const Value t11513 = c2_14381; ({ const Value t11514[] = {Value((num(x_14388) - 0.1)), y_14389, Value(0.17), Value(0.3)}; invoke(t11513, NM(120), SITE(7293), t11514, uint32_t(4)); }); });
} else {
(void)({ const Value t11515 = c2_14381; ({ const Value t11516[] = {Value((num(x_14388) - 0.02)), add(y_14389, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1534)}; invoke(t11515, NM(324), SITE(7294), t11516, uint32_t(7)); }); });
}
}
(void)({ const Value t11517 = c2_14381; invoke(t11517, NM(204), SITE(7295), nullptr, uint32_t(0)); });
(void)({ const Value t11518 = c2_14381; invoke(t11518, NM(291), SITE(7296), nullptr, uint32_t(0)); });
return undefined;
}
// put7 56873
Value f935(Value got_15212, Value c2_15185, bool big4_15198, double w_15192, Value line10_15195) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15212, SITE(8754)))) {
return undefined;
}
Value l_15246 = ({ const Value t13409 = got_15212; ({ const Value t13410[] = {Value(0.0)}; invoke(t13409, NM(526), SITE(8755), t13410, uint32_t(1)); }); }); Value cols3_15247 = ({ const Value t13416 = ({ Arr* t13411 = array(1); spread(t13411, ({ const Value t13412[] = {({ const Value t13415 = ({ const Value t13413 = l_15246; ({ const Value t13414[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t13413, NM(16), SITE(8756), t13414, uint32_t(1)); }); }); invoke(t13415, NM(59), SITE(8757), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8758)), t13412, uint32_t(1)); })); Value{t13411}; }); invoke(t13416, NM(59), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13417[] = {Value(function(w938, "", 0, {Value(big4_15198), l_15246, Value(w_15192), line10_15195, c2_15185, cols3_15247}, 2))}; call(G.plain2_1087, undefined, t13417, uint32_t(1)); });
return undefined;
}
// leg3 56953
Value f949(Value q2_15286, Value far8_15287, Value hx7_15200, Value h4_15199, Value P15_15197, bool going2_15196, Value bone2_15215, Value shorts_15222, Value o_15189, Value skin4_15209, Value tr_15207, bool big4_15198, Value tint4_15194, Value shoe_15210, Box* few2_15211, Value got_15212, Value c2_15185, Value line10_15195, double w_15192) { Globals& G = *now_; 
Value a2_15288 = listed({add(hx7_15200, Value((truthy(far8_15287) ? (-0.02) : 0.02))), h4_15199}); Value b_15289 = (truthy(get(P15_15197, NM(212), SITE(8802))) ? listed({add(element(q2_15286, 0.0), hx7_15200), add(h4_15199, element(q2_15286, 1.0))}) : listed({add(element(q2_15286, 0.0), Value((going2_15196 ? 0.0 : 0.0))), add(element(q2_15286, 1.0), Value(0.05))})); const Value t13499 = listOf(({ const Value t13497[] = {a2_15288, b_15289, Value(0.432), Value(0.422), Value((truthy(({ const Value t13498 = get(P15_15197, NM(250), SITE(8803)); !truthy(t13498) ? t13498 : Value(!truthy(far8_15287)); })) ? 1.0 : 1.0))}; call(G.joint_1858, undefined, t13497, uint32_t(5)); })); Value kn_15290 = element(t13499, 0.0); Value ft_15291 = element(t13499, 1.0);
if (less(get(P15_15197, NM(245), SITE(8804)), Value(1.2), 1)) {
{
(void)({ const Value t13501 = ({ const Value t13500[] = {element(a2_15288, 0.0), element(ft_15291, 0.0), Value(0.5)}; call(G.mix6_1851, undefined, t13500, uint32_t(3)); }); put(kn_15290, Value(0.0), t13501); t13501; });
(void)({ const Value t13503 = add(({ const Value t13502[] = {element(a2_15288, 1.0), element(ft_15291, 1.0), Value(0.5)}; call(G.mix6_1851, undefined, t13502, uint32_t(3)); }), Value(0.02)); put(kn_15290, Value(1.0), t13503); t13503; });
}
}
(void)({ Value t13506 = listed({a2_15288, kn_15290, ft_15291}); f942(t13506, Value(0.125), (truthy(({ const Value t13505 = shorts_15222; truthy(t13505) ? t13505 : ({ const Value t13504 = get(o_15189, NM(151), SITE(8805)); !truthy(t13504) ? t13504 : Value(!truthy(get(o_15189, NM(880), SITE(8806)))); }); })) ? skin4_15209 : tr_15207), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
if (truthy(({ const Value t13511 = ({ const Value t13510 = ({ Value t13508; t13508 = ({ const Value t13509 = get(o_15189, NM(880), SITE(8807)); if (t13509.none()) goto L13507; get(t13509, NM(348), SITE(8808)); }); L13507: t13508; }); !truthy(t13510) ? t13510 : Value(!truthy(far8_15287)); }); !truthy(t13511) ? t13511 : Value(big4_15198); }))) {
(void)({ Value t13513 = listed({a2_15288, kn_15290, ft_15291}); f944(t13513, 0.03, ({ const Value t13512[] = {get(get(o_15189, NM(880), SITE(8809)), NM(348), SITE(8810))}; call(tint4_15194, undefined, t13512, uint32_t(1)); }), c2_15185, w_15192); });
}
if (truthy(shorts_15222)) {
(void)f942(listed({a2_15288, ({ const Value t13514[] = {a2_15288, kn_15290, Value(0.9)}; call(G.mid2_1854, undefined, t13514, uint32_t(3)); })}), Value(0.15), tr_15207, few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192);
}
(void)f942(listed({ft_15291, listed({({ Value t13515 = element(ft_15291, 0.0); add(t13515, Value((truthy(get(P15_15197, NM(212), SITE(8811))) ? 0.0 : 0.11))); }), ({ Value t13516 = element(ft_15291, 1.0); add(t13516, Value((truthy(get(P15_15197, NM(212), SITE(8812))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15210, few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192);
return undefined;
}
// go4 57031
Value f954(Value l_15308, double W9_15309, Value col_15310, Value c2_15185) { 
(void)({ const Value t13551 = c2_15185; invoke(t13551, NM(119), SITE(8833), nullptr, uint32_t(0)); });
(void)({ const Value t13552 = l_15308; ({ const Value t13553[] = {Value(function(w955, "", 2, {c2_15185}, 2))}; invoke(t13552, NM(21), SITE(8834), t13553, uint32_t(1)); }); });
(void)({ const Value t13554 = col_15310; set(c2_15185, NM(289), t13554, SITE(8835)); t13554; });
(void)({ const double t13555 = W9_15309; set(c2_15185, NM(290), Value(t13555), SITE(8836)); t13555; });
(void)({ const Value t13556 = c2_15185; invoke(t13556, NM(291), SITE(8837), nullptr, uint32_t(0)); });
return undefined;
}
// function 57033
Value w955(const Call& c) { (void)c;   const Value c2_15185 = c.fn->held_()[0];  Value q2_15311 = c[0]; Value i_15312 = c[1]; 
return ({ const Value t13557 = c2_15185; const Value t13558 = element(t13557, (truthy(i_15312) ? TX(257) : TX(258))); ({ const Value t13559[] = {element(q2_15311, 0.0), element(q2_15311, 1.0)}; call(t13558, t13557, t13559, uint32_t(2)); }); });
}
// crate 57669
Value w1050(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4]; const Value area6_15356 = c.fn->held_()[5];   
(void)({ Value t14254 = add(element(S44_15358, 0.0), Value(0.1)); double t14255 = (num(y_15362) - 0.04); f963(t14254, Value(t14255), 0.46, 0.28, ({ const Value t14253[] = {TX(886)}; call(tint4_15353, undefined, t14253, uint32_t(1)); }), undefined, area6_15356); });
{ double i_15420 = 0.0;
for (; (i_15420 < 4.0); (i_15420 = (i_15420 + 1.0))) {
(void)({ const Value t14257[] = {({ Value t14258 = add(element(S44_15358, 0.0), Value(0.17)); add(t14258, Value((i_15420 * 0.1))); }), add(y_15362, Value(0.26)), Value(0.055), ({ const Value t14259[] = {({ const Value t14261 = get(o_15359, NM(512), SITE(9143)); truthy(t14261) ? t14261 : ({ Value t14260 = listed({TX(863), TX(887)}); element(t14260, double(i32(i_15420) & i32(1.0))); }); })}; call(tint4_15353, undefined, t14259, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14257, uint32_t(5)); });
} }
return undefined;
}
// leg3 60527
Value f1147(double i_16280, bool far8_16281, Value q2_16269, Value o_16268, Value c2_16263, Box* m3_16267, bool step5_16271, bool big4_16272) { 
const Value t17775 = listOf(element(get(q2_16269, NM(258), SITE(11255)), i_16280)); Value X_16282 = element(t17775, 0.0); Value H7_16283 = element(t17775, 1.0); Value T6_16284 = element(t17775, 2.0);
if (truthy(get(o_16268, NM(993), SITE(11256)))) {
return undefined;
}
if (truthy(({ const Value t17776 = get(o_16268, NM(991), SITE(11257)); !truthy(t17776) ? t17776 : Value((i_16280 < 2.0)); }))) {
{
(void)(H7_16283 = Value(({ Value t17777 = H7_16283; (num(t17777) * (1.0 - (0.42 * num(get(o_16268, NM(991), SITE(11258)))))); })));
(void)(X_16282 = add(X_16282, Value(0.05)));
}
}
if (truthy(({ const Value t17778 = get(o_16268, NM(882), SITE(11259)); !truthy(t17778) ? t17778 : Value((i_16280 == 1.0)); }))) {
{
(void)({ const Value t17779 = c2_16263; invoke(t17779, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ const Value t17780 = c2_16263; ({ const Value t17781[] = {X_16282, H7_16283}; invoke(t17780, NM(326), SITE(11261), t17781, uint32_t(2)); }); });
(void)({ const Value t17782 = c2_16263; ({ const Value t17783[] = {Value(({ Value t17784 = X_16282; (num(t17784) - (0.3 * num(H7_16283))); })), Value((num(H7_16283) * 1.08))}; invoke(t17782, NM(276), SITE(11262), t17783, uint32_t(2)); }); });
(void)({ const Value t17785 = c2_16263; ({ const Value t17786[] = {Value(({ Value t17787 = X_16282; (num(t17787) - (0.72 * num(H7_16283))); })), Value((num(H7_16283) * 0.72))}; invoke(t17785, NM(276), SITE(11263), t17786, uint32_t(2)); }); });
(void)({ const Value t17788 = get(o_16268, NM(204), SITE(11264)); set(c2_16263, NM(289), t17788, SITE(11265)); t17788; });
(void)({ const double t17789 = Jmax(num(T6_16284), (1.1 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17789), SITE(11266)); t17789; });
(void)({ const Value t17790 = c2_16263; invoke(t17790, NM(291), SITE(11267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16285 = (step5_16271 ? ({ Value t17791 = get(o_16268, NM(496), SITE(11268)); add(t17791, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16280) & i32(3.0)))); }) : Value(0.0)); double sw_16286 = (step5_16271 ? ((std::sin(num(a2_16285)) * num(H7_16283)) * 0.3) : 0.0); double up6_16287 = (step5_16271 ? ((Jmax(0.0, std::cos(num(a2_16285))) * num(H7_16283)) * 0.12) : 0.0); Value kx2_16288 = ({ Value t17793 = add(X_16282, Value((sw_16286 * 0.45))); add(t17793, Value(({ double t17792 = (((i_16280 < 2.0) && less(lengthOf(get(q2_16269, NM(258), SITE(11269)), SITE(11270)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17792 * num(H7_16283)); }))); });
(void)({ const Value t17794 = c2_16263; invoke(t17794, NM(119), SITE(11271), nullptr, uint32_t(0)); });
(void)({ const Value t17795 = c2_16263; ({ const Value t17796[] = {X_16282, H7_16283}; invoke(t17795, NM(326), SITE(11272), t17796, uint32_t(2)); }); });
(void)({ const Value t17797 = c2_16263; ({ const Value t17798[] = {kx2_16288, Value(((num(H7_16283) * 0.5) + up6_16287))}; invoke(t17797, NM(276), SITE(11273), t17798, uint32_t(2)); }); });
(void)({ const Value t17799 = c2_16263; ({ const Value t17800[] = {add(X_16282, Value(sw_16286)), Value((up6_16287 + 0.01))}; invoke(t17799, NM(276), SITE(11274), t17800, uint32_t(2)); }); });
(void)({ const Value t17802 = (far8_16281 ? ({ const Value t17801 = get(o_16268, NM(239), SITE(11275)); truthy(t17801) ? t17801 : get(o_16268, NM(204), SITE(11276)); }) : get(o_16268, NM(204), SITE(11277))); set(c2_16263, NM(289), t17802, SITE(11278)); t17802; });
(void)({ const double t17803 = Jmax(num(T6_16284), (1.1 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17803), SITE(11279)); t17803; });
(void)({ const Value t17804 = c2_16263; invoke(t17804, NM(291), SITE(11280), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17805 = get(o_16268, NM(880), SITE(11281)); !truthy(t17805) ? t17805 : Value(big4_16272); }))) {
{
(void)({ const Value t17806 = c2_16263; invoke(t17806, NM(119), SITE(11282), nullptr, uint32_t(0)); });
(void)({ const Value t17807 = c2_16263; ({ const Value t17808[] = {add(X_16282, Value(sw_16286)), Value((up6_16287 + 0.012))}; invoke(t17807, NM(326), SITE(11283), t17808, uint32_t(2)); }); });
(void)({ const Value t17809 = c2_16263; ({ const Value t17810[] = {add(X_16282, Value(sw_16286)), Value((up6_16287 + (0.16 * num(H7_16283))))}; invoke(t17809, NM(276), SITE(11284), t17810, uint32_t(2)); }); });
(void)({ const Value t17811 = get(get(o_16268, NM(880), SITE(11285)), NM(408), SITE(11286)); set(c2_16263, NM(289), t17811, SITE(11287)); t17811; });
(void)({ const double t17812 = (Jmax(num(T6_16284), (1.1 / num(m3_16267->v))) * 1.25); set(c2_16263, NM(290), Value(t17812), SITE(11288)); t17812; });
(void)({ const Value t17813 = c2_16263; invoke(t17813, NM(291), SITE(11289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// filler 63407
Value f1278(Value K2_17119, Value i_17120, Value me_17121, Value s2_17122, Value len3_17123, Value ahead3_17124) { Globals& G = *now_; if (missing(ahead3_17124)) ahead3_17124 = Value(false); 
if ((!truthy(me_17121) || (!equal(get(me_17121, NM(777), SITE(12420)), TX(530)) && !truthy(({ const bool t19579 = equal(get(me_17121, NM(777), SITE(12421)), TX(1104)); !t19579 ? Value(t19579) : get(me_17121, NM(450), SITE(12422)); }))))) {
return null;
}
const Value t19580 = K2_17119; needObject(t19580); Value c2_17125 = get(t19580, NM(186), SITE(12423)); Value z_17126 = ({ const Value t19581[] = {({ const Value t19582 = get(me_17121, NM(442), SITE(12424)); !t19582.none() ? t19582 : get(G.STOP_1480, NM(442), SITE(12425)); })}; call(G.nozzle_2018, undefined, t19581, uint32_t(1)); }); Value car3_17127 = add(z_17126, Value((less(z_17126, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19584 = listOf(({ const Value t19583[] = {len3_17123}; call(G.capOf_2115, undefined, t19583, uint32_t(1)); })); Value x_17128 = element(t19584, 0.0); Value near14_17129 = element(t19584, 1.0); double px3_17130 = ({ Value t19586 = ({ const Value t19585[] = {i_17120, get(me_17121, NM(1102), SITE(12426))}; call(G.dockAt_1486, undefined, t19585, uint32_t(2)); }); (num(t19586) - num(get(i_17120, NM(103), SITE(12427)))); });
return listed({z_17126, Value(function(w1279, "", 0, {K2_17119, z_17126, i_17120, s2_17122, x_17128, Value(px3_17130), ahead3_17124, car3_17127, near14_17129, c2_17125, me_17121}, 2))});
}
// function 63546
Value w1302(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value r4_17215 = c.fn->held_()[2]; const Value box11_17211 = c.fn->held_()[3]; const Value out10_17212 = c.fn->held_()[4]; const Value c2_17203 = c.fn->held_()[5]; const Value K2_17201 = c.fn->held_()[6]; const Value i_17202 = c.fn->held_()[7]; const Value ink2_17210 = c.fn->held_()[8];  Value x_17243 = c[0]; Value q2_17244 = c[1]; 
if (truthy(get(look7_17213, NM(239), SITE(12602)))) {
(void)({ Value t19813 = add(TX(272), q2_17244); double t19814 = (G.TZ_2118 + 0.9); double t19815 = (num(x_17243) - 2.4); Value t19816 = add(x_17243, Value(2.4)); f1296(t19813, Value(t19814), t19815, t19816, 6.0, Value(function(w1303, "", 2, {look7_17213, P15_17214, x_17243}, 2)), MISSING, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
}
(void)({ Value t19817 = add(TX(1109), q2_17244); double t19818 = (G.TZ_2118 - 0.02); double t19819 = (num(x_17243) - 1.6); Value t19820 = add(x_17243, Value(1.6)); f1296(t19817, Value(t19818), t19819, t19820, 2.0, Value(function(w1304, "", 2, {look7_17213, P15_17214, x_17243, r4_17215, q2_17244, i_17202}, 2)), MISSING, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
if (truthy(get(look7_17213, NM(239), SITE(12603)))) {
(void)({ Value t19821 = add(TX(132), q2_17244); double t19822 = (G.TZ_2118 - 0.8); double t19823 = (num(x_17243) - 2.4); Value t19824 = add(x_17243, Value(2.4)); f1296(t19821, Value(t19822), t19823, t19824, 6.0, Value(function(w1305, "", 2, {look7_17213, P15_17214, x_17243}, 2)), MISSING, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
}
return undefined;
}
// function 64140
Value w1356(const Call& c) { (void)c;     Value a2_17473 = c[0]; 
return ({ const Value t20680 = a2_17473; ({ const Value t20681[] = {Value(1.0), made(SHAPE(271), {Value(1.7)})}; invoke(t20680, NM(143), SITE(13030), t20681, uint32_t(2)); }); });
}
// function 65558
Value w1583(const Call& c) { (void)c;     Value a2_17961 = c[0]; 
return Value(({ const double t23836 = 0.0; set(a2_17961, NM(723), Value(t23836), SITE(15149)); t23836; }));
}
// function 66649
Value w1704(const Call& c) { (void)c;   const Value l_18238 = c.fn->held_()[0]; const Value S44_18236 = c.fn->held_()[1];  Value a2_18242 = c[0]; Value i_18243 = c[1]; 
return ({ const Value t25967 = Value(function(w1705, "", 0, {a2_18242, i_18243, l_18238, S44_18236}, 0)); call(t25967, undefined, nullptr, uint32_t(0)); });
}
// function 66719
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18268 = c[0]; 
Value l_18269 = listed({({ const Value t26134 = S44_18268; ({ const Value t26135[] = {({ const Value t26136 = S44_18268; ({ const Value t26137[] = {TX(1119), TX(53), TX(1342)}; invoke(t26136, NM(1132), SITE(16709), t26137, uint32_t(3)); }); }), ({ const Value t26138 = S44_18268; ({ const Value t26139[] = {TX(13), TX(9)}; invoke(t26138, NM(1132), SITE(16710), t26139, uint32_t(2)); }); })}; invoke(t26134, NM(1133), SITE(16711), t26135, uint32_t(2)); }); }), ({ const Value t26140 = S44_18268; ({ const Value t26141[] = {({ const Value t26142 = S44_18268; ({ const Value t26143[] = {TX(1342), TX(1118), TX(1165)}; invoke(t26142, NM(1132), SITE(16712), t26143, uint32_t(3)); }); }), TX(13)}; invoke(t26140, NM(1133), SITE(16713), t26141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26144 = S44_18268; ({ const Value t26145[] = {({ const Value t26146 = element(l_18269, 0.0); ({ const Value t26147[] = {Value((num(get(S44_18268, NM(7), SITE(16714))) - 0.4)), get(S44_18268, NM(493), SITE(16715))}; invoke(t26146, NM(1131), SITE(16716), t26147, uint32_t(2)); }); }), ({ const Value t26148 = element(l_18269, 1.0); ({ const Value t26149[] = {add(get(S44_18268, NM(7), SITE(16717)), Value(0.5)), get(S44_18268, NM(493), SITE(16718))}; invoke(t26148, NM(1131), SITE(16719), t26149, uint32_t(2)); }); })}; invoke(t26144, NM(292), SITE(16720), t26145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26150 = S44_18268; ({ const Value t26151[] = {({ const Value t26152 = element(l_18269, 0.0); ({ const Value t26153[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26152, NM(1135), SITE(16721), t26153, uint32_t(3)); }); }), ({ const Value t26154 = element(l_18269, 1.0); ({ const Value t26155[] = {TX(1209), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26154, NM(1135), SITE(16722), t26155, uint32_t(3)); }); })}; invoke(t26150, NM(292), SITE(16723), t26151, uint32_t(2)); }); })});
(void)({ const Value t26156 = S44_18268; ({ const Value t26157[] = {TX(1664), Value((-26.0)), element(l_18269, 1.0), Value(1.0)}; invoke(t26156, NM(1117), SITE(16724), t26157, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26158 = S44_18268; ({ const Value t26159[] = {({ const Value t26160 = element(l_18269, 0.0); ({ const Value t26161[] = {TX(1178), Value(3.4)}; invoke(t26160, NM(1135), SITE(16725), t26161, uint32_t(2)); }); }), ({ const Value t26162 = element(l_18269, 1.0); ({ const Value t26163[] = {TX(1071), Value(4.0), made(SHAPE(182), {TX(1075)})}; invoke(t26162, NM(1135), SITE(16726), t26163, uint32_t(3)); }); })}; invoke(t26158, NM(292), SITE(16727), t26159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26164[] = {S44_18268, element(l_18269, 0.0), element(l_18269, 1.0), ({ const Value t26165 = S44_18268; ({ const Value t26166[] = {Value(8.0), Value(20.0)}; invoke(t26165, NM(126), SITE(16728), t26166, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t26164, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26167 = S44_18268; ({ Arr* t26168 = array(1); spread(t26168, ({ const Value t26169 = l_18269; ({ const Value t26170[] = {Value(function(w1717, "", 1, {}, 2))}; invoke(t26169, NM(16), SITE(16729), t26170, uint32_t(1)); }); })); const Value t26168r = invoke(t26167, NM(292), SITE(16730), t26168->a, uint32_t(t26168->n)); keep(t26168); t26168r; }); })});
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66896
static Sleeper g1743(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18336 = c[0]; 
Value T6_18337 = ({ const Value t26538 = get(S44_18336, NM(1088), SITE(16976)); ({ const Value t26539[] = {S44_18336, get(S44_18336, NM(7), SITE(16977))}; invoke(t26538, NM(1169), SITE(16978), t26539, uint32_t(2)); }); });
if (!truthy(T6_18337)) {
co_return undefined;
}
const Value t26541 = listOf(({ const Value t26540[] = {T6_18337}; call(G.seats2_2151, undefined, t26540, uint32_t(1)); })); Value p_18338 = element(t26541, 0.0); Value q2_18339 = element(t26541, 1.0); Value a2_18340 = ({ const Value t26542 = S44_18336; ({ const Value t26543[] = {({ const Value t26544 = S44_18336; ({ const Value t26545[] = {TX(1165), TX(1119)}; invoke(t26544, NM(1132), SITE(16979), t26545, uint32_t(2)); }); }), TX(13)}; invoke(t26542, NM(1133), SITE(16980), t26543, uint32_t(2)); }); }); Value b_18341 = ({ const Value t26546 = S44_18336; ({ const Value t26547[] = {TX(1342), TX(13)}; invoke(t26546, NM(1133), SITE(16981), t26547, uint32_t(2)); }); });
(void)({ const Value t26548 = b_18341; const Value t26550 = get(t26548, NM(7), SITE(16982)); const double t26551 = (num(t26550) - 0.9); set(t26548, NM(7), Value(t26551), SITE(16983)); t26551; });
(void)(co_await Each{({ const Value t26552 = S44_18336; ({ const Value t26553[] = {({ const Value t26554 = a2_18340; ({ const Value t26555[] = {element(p_18338, 0.0), element(p_18338, 1.0)}; invoke(t26554, NM(1131), SITE(16984), t26555, uint32_t(2)); }); }), ({ const Value t26556 = b_18341; ({ const Value t26557[] = {element(q2_18339, 0.0), element(q2_18339, 1.0)}; invoke(t26556, NM(1131), SITE(16985), t26557, uint32_t(2)); }); })}; invoke(t26552, NM(292), SITE(16986), t26553, uint32_t(2)); }); })});
(void)({ const Value t26558 = element(p_18338, 2.0); set(a2_18340, NM(370), t26558, SITE(16987)); t26558; });
(void)({ const Value t26559 = element(q2_18339, 2.0); set(b_18341, NM(370), t26559, SITE(16988)); t26559; });
(void)({ const Value t26561 = ({ const Value t26560 = TX(1201); set(a2_18340, NM(361), t26560, SITE(16989)); t26560; }); set(a2_18340, NM(723), t26561, SITE(16990)); t26561; });
(void)({ const Value t26562 = TX(1200); set(a2_18340, NM(84), t26562, SITE(16991)); t26562; });
(void)({ const Value t26564 = ({ const Value t26563 = TX(1320); set(b_18341, NM(361), t26563, SITE(16992)); t26563; }); set(b_18341, NM(723), t26564, SITE(16993)); t26564; });
Value off3_18342 = ({ const Value t26565 = S44_18336; ({ const Value t26566[] = {TX(1200), a2_18340, Value((-19.0))}; invoke(t26565, NM(1148), SITE(16994), t26566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26567 = b_18341; ({ const Value t26568[] = {TX(1464), Value(8.0)}; invoke(t26567, NM(1135), SITE(16995), t26568, uint32_t(2)); }); })});
Value c2_18343 = ({ const Value t26569 = S44_18336; ({ const Value t26570[] = {TX(1131), TX(9)}; invoke(t26569, NM(1133), SITE(16996), t26570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26571 = c2_18343; ({ const Value t26572[] = {add(get(T6_18337, NM(7), SITE(16997)), Value(2.4)), Value(24.0)}; invoke(t26571, NM(1131), SITE(16998), t26572, uint32_t(2)); }); })});
(void)({ const double t26573 = (-1.0); set(c2_18343, NM(370), Value(t26573), SITE(16999)); t26573; });
(void)(co_await Each{({ const Value t26574 = c2_18343; ({ const Value t26575[] = {TX(1428), Value(6.0)}; invoke(t26574, NM(1135), SITE(17000), t26575, uint32_t(2)); }); })});
if (truthy(({ const Value t26576 = S44_18336; ({ const Value t26577[] = {Value(0.6)}; invoke(t26576, NM(124), SITE(17001), t26577, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26578 = c2_18343; ({ const Value t26579[] = {TX(1427), Value(9.0)}; invoke(t26578, NM(1135), SITE(17002), t26579, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26580 = c2_18343; ({ const Value t26581[] = {TX(1261), Value(1.6)}; invoke(t26580, NM(1135), SITE(17003), t26581, uint32_t(2)); }); })});
(void)({ const Value t26582 = S44_18336; ({ const Value t26583[] = {({ const Value t26584 = c2_18343; ({ const Value t26585[] = {Value(1.0)}; invoke(t26584, NM(143), SITE(17004), t26585, uint32_t(1)); }); })}; invoke(t26582, NM(453), SITE(17005), t26583, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26586 = b_18341; ({ const Value t26587[] = {TX(1320), ({ const Value t26588 = S44_18336; ({ const Value t26589[] = {Value(12.0), Value(26.0)}; invoke(t26588, NM(126), SITE(17006), t26589, uint32_t(2)); }); })}; invoke(t26586, NM(1135), SITE(17007), t26587, uint32_t(2)); }); })});
(void)call(off3_18342, undefined, nullptr, uint32_t(0));
(void)({ const Value t26590 = ({ 0.0; undefined; }); set(a2_18340, NM(84), t26590, SITE(17008)); t26590; });
(void)({ const double t26592 = ({ const double t26591 = 0.0; set(b_18341, NM(723), Value(t26591), SITE(17009)); t26591; }); set(a2_18340, NM(723), Value(t26592), SITE(17010)); t26592; });
(void)({ const Value t26593 = S44_18336; ({ const Value t26594[] = {TX(1419), Value((-24.0)), b_18341}; invoke(t26593, NM(1117), SITE(17011), t26594, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26595 = S44_18336; ({ const Value t26596[] = {({ const Value t26597 = a2_18340; ({ const Value t26598[] = {TX(1178), Value(2.0)}; invoke(t26597, NM(1135), SITE(17012), t26598, uint32_t(2)); }); }), ({ const Value t26599 = b_18341; ({ const Value t26600[] = {TX(1428), Value(2.0)}; invoke(t26599, NM(1135), SITE(17013), t26600, uint32_t(2)); }); })}; invoke(t26595, NM(292), SITE(17014), t26596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26601 = S44_18336; ({ const Value t26602[] = {({ const Value t26603 = a2_18340; ({ const Value t26604[] = {Value((-1.0))}; invoke(t26603, NM(143), SITE(17015), t26604, uint32_t(1)); }); }), ({ const Value t26605 = b_18341; ({ const Value t26606[] = {Value((-1.0))}; invoke(t26605, NM(143), SITE(17016), t26606, uint32_t(1)); }); })}; invoke(t26601, NM(292), SITE(17017), t26602, uint32_t(2)); }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67696
static Sleeper g1822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18593 = c[0]; Value a2_18594 = c[1]; Value secs2_18595 = c[2]; 
Value t_18596 = secs2_18595;
while (less(t_18596, Value(0.0), 1)) {
{
Value s2_18597 = ({ const Value t28181 = S44_18593; ({ const Value t28182[] = {Value(2.5), Value(7.0)}; invoke(t28181, NM(126), SITE(18042), t28182, uint32_t(2)); }); }); Value k_18598 = ({ const Value t28183 = S44_18593; ({ const Value t28184[] = {TX(499), TX(499), TX(498), TX(498), TX(1209), TX(1396), TX(1442), TX(1669), TX(1178), TX(1183), TX(1129)}; invoke(t28183, NM(1132), SITE(18043), t28184, uint32_t(11)); }); });
(void)(t_18596 = Value((num(t_18596) - num(s2_18597))));
if (truthy(({ const bool t28185 = less(get(get(S44_18593, NM(219), SITE(18044)), NM(1157), SITE(18045)), Value(0.55), 1); !t28185 ? Value(t28185) : get(S44_18593, NM(1062), SITE(18046)); }))) {
{
(void)({ const Value t28186 = a2_18594; ({ const Value t28187[] = {get(S44_18593, NM(1062), SITE(18047))}; invoke(t28186, NM(256), SITE(18048), t28187, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28188 = a2_18594; ({ const Value t28189[] = {({ const Value t28190 = S44_18593; ({ const Value t28191[] = {TX(1261), TX(1209), TX(1382), TX(925)}; invoke(t28190, NM(1132), SITE(18049), t28191, uint32_t(4)); }); }), Value(2.4)}; invoke(t28188, NM(1135), SITE(18050), t28189, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18598, TX(1669))) {
(void)({ const Value t28192 = a2_18594; ({ const Value t28193[] = {TX(1669), Value((-24.0))}; invoke(t28192, NM(1177), SITE(18051), t28193, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28194 = a2_18594; ({ const Value t28195[] = {k_18598, ((equal(k_18598, TX(1669)) || equal(k_18598, TX(1178))) ? Value(3.3) : s2_18597), made(SHAPE(299), {((equal(k_18598, TX(498)) || equal(k_18598, TX(1183))) ? TX(498) : get(a2_18594, NM(84), SITE(18052))), (truthy(({ const Value t28196 = S44_18593; ({ const Value t28197[] = {Value(0.3)}; invoke(t28196, NM(124), SITE(18055), t28197, uint32_t(1)); }); })) ? Value((-num(get(a2_18594, NM(370), SITE(18053))))) : get(a2_18594, NM(370), SITE(18054)))})}; invoke(t28194, NM(1135), SITE(18056), t28195, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69283
static Sleeper g1890(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18808 = c[0]; 
const Value t29476 = listOf(({ const Value t29475[] = {S44_18808, TX(1165), Value(2.0)}; call(G.group5_2176, undefined, t29475, uint32_t(3)); })); Value a2_18809 = element(t29476, 0.0); Value b_18810 = element(t29476, 1.0);
(void)(co_await Each{({ const Value t29477 = S44_18808; ({ const Value t29478[] = {({ const Value t29479 = a2_18809; ({ const Value t29480[] = {Value((num(get(S44_18808, NM(7), SITE(18893))) - 1.2)), get(S44_18808, NM(493), SITE(18894))}; invoke(t29479, NM(1131), SITE(18895), t29480, uint32_t(2)); }); }), ({ const Value t29481 = b_18810; ({ const Value t29482[] = {add(get(S44_18808, NM(7), SITE(18896)), Value(1.2)), get(S44_18808, NM(493), SITE(18897))}; invoke(t29481, NM(1131), SITE(18898), t29482, uint32_t(2)); }); })}; invoke(t29477, NM(292), SITE(18899), t29478, uint32_t(2)); }); })});
(void)({ const double t29483 = 1.0; set(a2_18809, NM(370), Value(t29483), SITE(18900)); t29483; });
(void)({ const double t29484 = (-1.0); set(b_18810, NM(370), Value(t29484), SITE(18901)); t29484; });
Value q2_18811 = ({ const Value t29485 = S44_18808; ({ const Value t29486[] = {TX(1400), add(get(a2_18809, NM(7), SITE(18902)), Value(0.3)), get(S44_18808, NM(493), SITE(18903)), made(SHAPE(8), {Value(1.0)})}; invoke(t29485, NM(411), SITE(18904), t29486, uint32_t(4)); }); });
Value from4_18812 = a2_18809; Value to2_18813 = b_18810;
{ double i_18814 = 0.0;
for (; ({ double t29490 = i_18814; less(Value(t29490), ({ const Value t29488 = S44_18808; ({ const Value t29489[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29488, NM(1132), SITE(18905), t29489, uint32_t(3)); }); }), 0); }); (i_18814 = (i_18814 + 1.0))) {
{
(void)(co_await Each{({ const Value t29491 = from4_18812; ({ const Value t29492[] = {TX(1390), Value(0.5)}; invoke(t29491, NM(1135), SITE(18906), t29492, uint32_t(2)); }); })});
Value x02_18815 = get(q2_18811, NM(7), SITE(18907)); double x12_18816 = ({ Value t29493 = get(to2_18813, NM(7), SITE(18908)); (num(t29493) - (0.3 * num(get(from4_18812, NM(370), SITE(18909))))); }); double T6_18817 = 5.4;
double t_18818 = 0.0;
(void)({ const Value t29494 = S44_18808; ({ const Value t29495[] = {({ const Value t29496 = to2_18813; ({ const Value t29497[] = {TX(1129), Value((T6_18817 - 0.5))}; invoke(t29496, NM(1135), SITE(18910), t29497, uint32_t(2)); }); })}; invoke(t29494, NM(453), SITE(18911), t29495, uint32_t(1)); }); });
while ((t_18818 < 1.0)) {
{
(void)(t_18818 = Jmin(1.0, ({ double t29498 = t_18818; (t29498 + (num((co_await Rest{undefined})) / T6_18817)); })));
(void)({ const Value t29500 = add(x02_18815, Value(({ double t29499 = (x12_18816 - num(x02_18815)); (t29499 * t_18818); }))); set(q2_18811, NM(7), t29500, SITE(18912)); t29500; });
(void)({ const double t29502 = (1.0 + ({ double t29501 = ((((1.62 / 2.0) * T6_18817) * T6_18817) * t_18818); (t29501 * (1.0 - t_18818)); })); set(q2_18811, NM(145), Value(t29502), SITE(18913)); t29502; });
}
}
(void)(co_await Each{({ const Value t29503 = to2_18813; ({ const Value t29504[] = {TX(1486), Value(0.6)}; invoke(t29503, NM(1135), SITE(18914), t29504, uint32_t(2)); }); })});
(void)({ const Value t29505 = listed({to2_18813, from4_18812}); const Value t29506 = listOf(t29505); from4_18812 = element(t29506, 0.0); to2_18813 = element(t29506, 1.0); t29505; });
}
} }
(void)({ const bool t29507 = true; set(q2_18811, NM(1139), Value(t29507), SITE(18915)); t29507; });
(void)(co_await Each{({ const Value t29508 = S44_18808; ({ const Value t29509[] = {({ const Value t29510 = a2_18809; ({ const Value t29511[] = {Value(1.0)}; invoke(t29510, NM(143), SITE(18916), t29511, uint32_t(1)); }); }), ({ const Value t29512 = b_18810; ({ const Value t29513[] = {Value(1.0)}; invoke(t29512, NM(143), SITE(18917), t29513, uint32_t(1)); }); })}; invoke(t29508, NM(292), SITE(18918), t29509, uint32_t(2)); }); })});
co_return undefined;
}
Value w1890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70692
Value w1931(const Call& c) { (void)c;   const Value K2_19007 = c.fn->held_()[0];  Value a2_19011 = c[0]; 
return ({ const Value t29945 = K2_19007; ({ const Value t29946[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_19011}; invoke(t29945, NM(555), SITE(19225), t29946, uint32_t(2)); }); });
}
// pool 73869
Value f1992(Value K2_19864, Value H7_19865, Value bot_19866) { Globals& G = *now_; 
Value p_19867 = ({ Value t31767; t31767 = ({ const Value t31768 = H7_19865; if (t31768.none()) goto L31766; get(t31768, NM(895), SITE(20427)); }); L31766: t31767; });
if (!truthy(p_19867)) {
return undefined;
}
const Value t31769 = K2_19864; needObject(t31769); Value c2_19868 = get(t31769, NM(186), SITE(20428)); Value box11_19869 = get(t31769, NM(476), SITE(20429)); Value right2_19870 = get(t31769, NM(595), SITE(20430)); Value yh_19871 = get(t31769, NM(856), SITE(20431));
(void)({ const Value t31770 = c2_19868; invoke(t31770, NM(35), SITE(20432), nullptr, uint32_t(0)); });
(void)({ const Value t31771 = TX(396); set(c2_19868, NM(517), t31771, SITE(20433)); t31771; });
(void)({ const Value t31773 = ({ const Value t31772[] = {Value((0.8 * num(get(p_19867, NM(60), SITE(20434)))))}; call(G.clamp4_264, undefined, t31772, uint32_t(1)); }); set(c2_19868, NM(30), t31773, SITE(20435)); t31773; });
(void)({ const Value t31774 = c2_19868; ({ const Value t31775[] = {get(p_19867, NM(907), SITE(20436)), get(box11_19869, NM(7), SITE(20437)), add(yh_19871, Value(0.5)), Value((num(right2_19870) - num(get(box11_19869, NM(7), SITE(20438))))), Value(((num(bot_19866) - num(yh_19871)) * 0.62))}; invoke(t31774, NM(47), SITE(20439), t31775, uint32_t(5)); }); });
(void)({ const Value t31776 = c2_19868; invoke(t31776, NM(40), SITE(20440), nullptr, uint32_t(0)); });
return undefined;
}
// function 75648
Value w2028(const Call& c) { (void)c;   const Value stop2_20342 = c.fn->held_()[0];   
return ({ const Value t32608 = stop2_20342; invoke(t32608, NM(1334), SITE(21090), nullptr, uint32_t(0)); });
}
// function 79007
Value w2075(const Call& c) { (void)c;   Box* flag3_20601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20614 = c[0]; 
return Value((truthy(element(q2_20614, flag3_20601->v)) ? 1.0 : 0.0));
}
// Y 79439
Value f2116(Value u_20958, Value y_20951, Value y2_20954) { Globals& G = *now_; 
return ({ const Value t33876[] = {y_20951, y2_20954, u_20958}; call(G.mix3_265, undefined, t33876, uint32_t(3)); });
}
// near14 79889
Value f2129(Value X_21059, Value world_21038) { Globals& G = *now_; 
return ({ const Value t34159[] = {({ const Value t34160 = world_21038; ({ const Value t34161[] = {X_21059}; invoke(t34160, NM(497), SITE(21994), t34161, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34159, uint32_t(1)); });
}
Value w2129(const Call& c) { (void)c; const Value world_21038 = c.fn->held_()[0]; return Value(f2129(c[0], world_21038)); }
// wash4 79900
Value f2138(Value l_21082, Value q2_21083, Value c2_21035, Value K2_21033, Value R6_21034, Value PX_21036, Value css12_21039, double shown3_21049, Value parts5_21056) { Globals& G = *now_; 
Value k_21084 = f2136(Value((num(({ Value t34173 = get(q2_21083, NM(60), SITE(22002)); add(t34173, get(q2_21083, NM(129), SITE(22003))); })) / 2.0)), parts5_21056); Value C7_21085 = f2131(({ const Value t34174 = get(k_21084, NM(168), SITE(22004)); ({ const Value t34175[] = {Value(function(w2139, "", 2, {q2_21083}, 2))}; invoke(t34174, NM(16), SITE(22005), t34175, uint32_t(1)); }); }), K2_21033);
(void)({ const Value t34176 = c2_21035; invoke(t34176, NM(119), SITE(22006), nullptr, uint32_t(0)); });
for (Walk t34177(l_21082); t34177.next();) { Value e_21088 = t34177.now();
(void)({ const Value t34178[] = {K2_21033, R6_21034, get(e_21088, NM(60), SITE(22007)), get(e_21088, NM(129), SITE(22008)), get(e_21088, NM(1090), SITE(22009)), get(e_21088, NM(1091), SITE(22010))}; call(G.piece_2553, undefined, t34178, uint32_t(6)); });
}
if (({ Value t34179 = get(q2_21083, NM(1414), SITE(22011)); !equal(t34179, ({ 0.0; undefined; })); })) {
{
Value x02_21089 = ({ const Value t34180[] = {get(q2_21083, NM(124), SITE(22012)), Value(30.0)}; call(PX_21036, undefined, t34180, uint32_t(2)); }); Value x12_21090 = ({ const Value t34181[] = {get(q2_21083, NM(61), SITE(22013)), Value(30.0)}; call(PX_21036, undefined, t34181, uint32_t(2)); }); Value g_21091 = ({ const Value t34182 = c2_21035; ({ const Value t34183[] = {x02_21089, Value(0.0), x12_21090, Value(0.0)}; invoke(t34182, NM(301), SITE(22014), t34183, uint32_t(4)); }); });
(void)({ const Value t34184 = g_21091; ({ const Value t34185[] = {Value(0.0), ({ const Value t34186[] = {C7_21085, Value(((0.9 * num(get(q2_21083, NM(1414), SITE(22015)))) * shown3_21049))}; call(css12_21039, undefined, t34186, uint32_t(2)); })}; invoke(t34184, NM(45), SITE(22016), t34185, uint32_t(2)); }); });
(void)({ const Value t34187 = g_21091; ({ const Value t34188[] = {Value(1.0), ({ const Value t34189[] = {C7_21085, Value(((0.9 * num(get(q2_21083, NM(1417), SITE(22017)))) * shown3_21049))}; call(css12_21039, undefined, t34189, uint32_t(2)); })}; invoke(t34187, NM(45), SITE(22018), t34188, uint32_t(2)); }); });
(void)({ const Value t34190 = g_21091; set(c2_21035, NM(27), t34190, SITE(22019)); t34190; });
}
} else {
(void)({ const Value t34192 = ({ const Value t34191[] = {C7_21085, Value(shown3_21049)}; call(css12_21039, undefined, t34191, uint32_t(2)); }); set(c2_21035, NM(27), t34192, SITE(22020)); t34192; });
}
(void)({ const Value t34193 = c2_21035; invoke(t34193, NM(204), SITE(22021), nullptr, uint32_t(0)); });
return undefined;
}
// function 80029
Value w2149(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21038 = c.fn->held_()[0]; const double l_21155 = num(c.fn->held_()[1]); const double n3_21151 = num(c.fn->held_()[2]);  Value X_21156 = c[0]; 
return Value(({ double t34217 = ({ Value t34216 = ({ const Value t34213[] = {({ const Value t34214 = world_21038; ({ const Value t34215[] = {X_21156}; invoke(t34214, NM(497), SITE(22038), t34215, uint32_t(1)); }); })}; call(G.base_295, undefined, t34213, uint32_t(1)); }); (num(t34216) - G.OURS_289); }); (t34217 + (G.LANE_288 * (l_21155 - n3_21151))); }));
}
// tan 82407
double f2280(Value X_22420, Value box11_22126, Box* w_22130, Box* f3_22146) { 
return (({ double t37396 = (num(X_22420) - num(get(box11_22126, NM(7), SITE(23962)))); (t37396 - (num(w_22130->v) / 2.0)); }) / num(f3_22146->v));
}
Value w2280(const Call& c) { (void)c; const Value box11_22126 = c.fn->held_()[0]; Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2280(c[0], box11_22126, w_22130, f3_22146)); }
// drifts 83366
Value f2332(double n3_22873, Value z_22874, Box* f3_22146, Box* dz_22138, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Box* c2_22125, Value world_22127, Box* PY_22162, Box* land2_22143, Box* PX_22161, Box* L5_22183, Box* white2_22177, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double m3_22875 = (num(f3_22146->v) / num(add(z_22874, dz_22138->v))); Value z2_22876 = element(G.Z3_2636, (n3_22873 + 1.0)); double G23_22877 = 34.0; double a2_22878 = (std::floor(((num(s2_22148->v) - ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(24428)))) / m3_22875)) / G23_22877)) - 1.0); double b_22879 = (std::ceil((num(add(s2_22148->v, Value(((num(right2_22160->v) - num(carX_22156->v)) / m3_22875)))) / G23_22877)) + 1.0);
(void)({ const Value t38241 = c2_22125->v; invoke(t38241, NM(119), SITE(24429), nullptr, uint32_t(0)); });
{ double i_22880 = a2_22878;
for (; (i_22880 <= b_22879); (i_22880 = (i_22880 + 1.0))) {
{
if (less(({ const Value t38243[] = {get(world_22127, NM(492), SITE(24430)), Value((840.0 + n3_22873)), Value(i_22880)}; call(G.hash_268, undefined, t38243, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22881 = (num(({ double t38245 = i_22880; add(Value(t38245), ({ const Value t38244[] = {get(world_22127, NM(492), SITE(24431)), Value((841.0 + n3_22873)), Value(i_22880)}; call(G.hash_268, undefined, t38244, uint32_t(3)); })); })) * G23_22877); double u_22882 = (0.15 + (0.7 * num(({ const Value t38246[] = {get(world_22127, NM(492), SITE(24432)), Value((842.0 + n3_22873)), Value(i_22880)}; call(G.hash_268, undefined, t38246, uint32_t(3)); })))); double w2_22883 = (7.0 + (20.0 * num(({ const Value t38247[] = {get(world_22127, NM(492), SITE(24433)), Value((843.0 + n3_22873)), Value(i_22880)}; call(G.hash_268, undefined, t38247, uint32_t(3)); })))); Value x_22885 = f2588(Value(X_22881), ({ const Value t38248[] = {z_22874, z2_22876, Value(u_22882)}; call(G.mix3_265, undefined, t38248, uint32_t(3)); }), carX_22156, s2_22148, f3_22146, dz_22138); Value y_22886 = f2333(X_22881, PY_22162, land2_22143, z_22874, z2_22876, u_22882, yh_22158, H0_22155, f3_22146, dz_22138); Value y12_22887 = f2333((X_22881 + w2_22883), PY_22162, land2_22143, z_22874, z2_22876, u_22882, yh_22158, H0_22155, f3_22146, dz_22138); double mm_22888 = (num(f3_22146->v) / num(add(({ const Value t38249[] = {z_22874, z2_22876, Value(u_22882)}; call(G.mix3_265, undefined, t38249, uint32_t(3)); }), dz_22138->v)));
if ((less(y12_22887, Value((num(y_22886) - 30.0)), 0) || less(y12_22887, add(y_22886, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38250 = c2_22125->v; ({ const Value t38251[] = {x_22885, y_22886}; invoke(t38250, NM(326), SITE(24434), t38251, uint32_t(2)); }); });
(void)({ const Value t38252 = c2_22125->v; ({ const Value t38253[] = {add(x_22885, Value(((w2_22883 * 0.4) * mm_22888))), Value(((num(add(y_22886, y12_22887)) / 2.0) - (0.5 * mm_22888))), add(x_22885, Value((w2_22883 * mm_22888))), y12_22887}; invoke(t38252, NM(327), SITE(24435), t38253, uint32_t(4)); }); });
(void)({ const Value t38254 = c2_22125->v; ({ const Value t38255[] = {add(x_22885, Value(((w2_22883 * 0.5) * mm_22888))), Value(((num(add(y_22886, y12_22887)) / 2.0) + (0.45 * mm_22888))), x_22885, y_22886}; invoke(t38254, NM(327), SITE(24436), t38255, uint32_t(4)); }); });
}
} }
(void)({ Value t38259 = c2_22125->v; ({ const Value t38258 = ({ const Value t38256[] = {({ const Value t38257[] = {get(L5_22183->v, NM(104), SITE(24437)), get(L5_22183->v, NM(13), SITE(24438)), Value(0.5)}; call(G.mixc3_2567, undefined, t38257, uint32_t(3)); }), Value(((0.15 * num(get(L5_22183->v, NM(576), SITE(24439)))) * num(white2_22177->v)))}; call(G.css2_2566, undefined, t38256, uint32_t(2)); }); set(t38259, NM(27), t38258, SITE(24440)); t38258; }); });
(void)({ const Value t38260 = c2_22125->v; invoke(t38260, NM(204), SITE(24441), nullptr, uint32_t(0)); });
(void)({ const Value t38261 = c2_22125->v; invoke(t38261, NM(119), SITE(24442), nullptr, uint32_t(0)); });
{ double i_22890 = double(i32(a2_22878) >> (u32(2.0) & 31));
for (; (i_22890 <= double(i32(b_22879) >> (u32(2.0) & 31))); (i_22890 = (i_22890 + 1.0))) {
if (less(({ const Value t38263[] = {get(world_22127, NM(492), SITE(24443)), Value((845.0 + n3_22873)), Value(i_22890)}; call(G.hash_268, undefined, t38263, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22891 = ((i_22890 * G23_22877) * 4.0); double up6_22892 = ((1.5 * num(({ const Value t38264[] = {get(world_22127, NM(492), SITE(24444)), Value((846.0 + n3_22873)), Value(i_22890)}; call(G.hash_268, undefined, t38264, uint32_t(3)); }))) - 0.75);
{ double q2_22893 = 0.0;
for (; (q2_22893 < 22.0); (q2_22893 = (q2_22893 + 1.0))) {
{
double X12_22894 = (X_22891 + (q2_22893 * 1.5)); Value k2_22895 = ({ const Value t38266[] = {Value(({ double t38267 = (0.5 + (up6_22892 * ((q2_22893 / 22.0) - 0.5))); (t38267 + (0.06 * std::sin((q2_22893 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38266, uint32_t(3)); }); Value x_22896 = f2588(Value(X12_22894), ({ const Value t38268[] = {z_22874, z2_22876, k2_22895}; call(G.mix3_265, undefined, t38268, uint32_t(3)); }), carX_22156, s2_22148, f3_22146, dz_22138);
if ((less(x_22896, get(box11_22126, NM(7), SITE(24445)), 0) || less(x_22896, right2_22160->v, 1))) {
continue;
}
Value y_22897 = ({ const Value t38269[] = {Value(f2589(({ const Value t38270 = land2_22143->v; ({ const Value t38271[] = {Value(X12_22894), z_22874}; invoke(t38270, NM(81), SITE(24446), t38271, uint32_t(2)); }); }), z_22874, yh_22158, H0_22155, f3_22146, dz_22138)), Value(f2589(({ const Value t38272 = land2_22143->v; ({ const Value t38273[] = {Value(X12_22894), z2_22876}; invoke(t38272, NM(81), SITE(24447), t38273, uint32_t(2)); }); }), z2_22876, yh_22158, H0_22155, f3_22146, dz_22138)), k2_22895}; call(G.mix3_265, undefined, t38269, uint32_t(3)); });
(void)({ const Value t38274 = c2_22125->v; ({ const Value t38275[] = {x_22896, add(y_22897, Value(double(i32(q2_22893) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38274, NM(120), SITE(24448), t38275, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38279 = c2_22125->v; ({ const Value t38278 = ({ const Value t38276[] = {({ const Value t38277[] = {get(L5_22183->v, NM(104), SITE(24449)), get(L5_22183->v, NM(13), SITE(24450)), Value(0.4)}; call(G.mixc3_2567, undefined, t38277, uint32_t(3)); }), Value(((0.35 * num(get(L5_22183->v, NM(576), SITE(24451)))) * num(white2_22177->v)))}; call(G.css2_2566, undefined, t38276, uint32_t(2)); }); set(t38279, NM(27), t38278, SITE(24452)); t38278; }); });
(void)({ const Value t38280 = c2_22125->v; invoke(t38280, NM(204), SITE(24453), nullptr, uint32_t(0)); });
return undefined;
}
// forest 83468
Value w2343(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22127 = c.fn->held_()[0]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22293 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22294 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22228 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22128 = c.fn->held_()[21]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22947 = c[0]; Value z_22948 = c[1]; Value i0_22949 = c[2]; Value N8_22950 = c[3]; Value x02_22951 = c[4]; const Value t38422 = listOf(c[5]); Value lo_22952 = element(t38422, 0.0); Value hi_22953 = element(t38422, 1.0); Value col_22954 = element(t38422, 2.0); 
bool any2_22955 = false;
double full_22956 = (less(hi_22953, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22957 = get(G.WOOD4_2633, NM(790), SITE(24529)); Value U2_22958 = get(G.WOOD4_2633, NM(1076), SITE(24530)); Value sd_22959 = get(world_22127, NM(492), SITE(24531)); Value kz_22960 = ({ const Value t38423[] = {Value(((num(f3_22146->v) / num(add(z_22948, dz_22138->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38423, uint32_t(3)); }); double M8_22961 = 12.0; double dz__22962 = ((G.STEP7_2637 * num(z_22948)) / num(f3_22146->v)); Value keep5_22963 = ({ const Value t38425 = land2_22143->v; Value t38424 = get(t38425, NM(1536), SITE(24532)); if (!truthy(t38424)) { t38424 = construct(global(NM(679), SITE(24534)), nullptr, uint32_t(0)); set(t38425, NM(1536), t38424, SITE(24533)); } t38424; });
Value P16_22964 = ({ const Value t38426 = keep5_22963; ({ const Value t38427[] = {z_22948}; invoke(t38426, NM(75), SITE(24535), t38427, uint32_t(1)); }); });
if (!truthy(P16_22964)) {
(void)({ const Value t38428 = keep5_22963; ({ const Value t38429[] = {z_22948, (P16_22964 = made(SHAPE(464), {Value(0.0), ({ const Value t38430[] = {Value(1024.0)}; construct(global(NM(1407), SITE(24536)), t38430, uint32_t(1)); }), ({ const Value t38431[] = {Value((1024.0 * M8_22961))}; construct(global(NM(205), SITE(24537)), t38431, uint32_t(1)); })}))}; invoke(t38428, NM(76), SITE(24538), t38429, uint32_t(2)); }); });
}
if (!equal(get(P16_22964, NM(4), SITE(24539)), Value(dz__22962))) {
{
(void)({ const double t38432 = dz__22962; set(P16_22964, NM(4), Value(t38432), SITE(24540)); t38432; });
(void)({ const Value t38433 = get(P16_22964, NM(806), SITE(24541)); ({ const Value t38434[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38433, NM(204), SITE(24542), t38434, uint32_t(1)); }); });
}
}
Value V6_22965 = get(P16_22964, NM(296), SITE(24543)); bool closed2_22966 = (less(get(element(RG_22139->v, ra_22178->v), NM(1110), SITE(24544)), Value(0.9), 1) && less(get(element(RG_22139->v, rb_22179->v), NM(1110), SITE(24545)), Value(0.9), 1));
(void)(N8_22950 = Value(Jmin(num(N8_22950), 700.0)));
{ double i_22967 = 0.0;
for (; ({ double t38436 = i_22967; less(Value(t38436), N8_22950, 0); }); (i_22967 = (i_22967 + 1.0))) {
{
Value j_22968 = add(i0_22949, Value(i_22967)); double at19_22969 = double(i32(num(j_22968)) & i32(1023.0)); double e_22970 = (at19_22969 * M8_22961);
if (!equal(element(get(P16_22964, NM(806), SITE(24546)), at19_22969), j_22968)) {
{
(void)({ const Value t38437 = j_22968; put(get(P16_22964, NM(806), SITE(24547)), Value(at19_22969), t38437); t38437; });
Value g_22973 = ({ const Value t38438[] = {sd_22959, add(Value(770.0), n3_22947), Value((num(j_22968) / 23.0))}; call(G.noise_269, undefined, t38438, uint32_t(3)); });
(void)({ const double t38442 = ({ double t38441 = (110.0 * num(({ const Value t38439[] = {sd_22959, add(Value(760.0), n3_22947), Value((num(j_22968) / 9.0))}; call(G.noise_269, undefined, t38439, uint32_t(3)); }))); (t38441 + (34.0 * (num(({ const Value t38440[] = {sd_22959, Value(772.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38440, uint32_t(4)); })) - 0.5))); }); put(V6_22965, Value(e_22970), Value(t38442)); t38442; });
(void)({ const double t38446 = ({ double t38445 = (46.0 * num(({ const Value t38443[] = {sd_22959, add(Value(774.0), n3_22947), Value((num(j_22968) / 5.3))}; call(G.noise_269, undefined, t38443, uint32_t(3)); }))); (t38445 + (22.0 * (num(({ const Value t38444[] = {sd_22959, Value(775.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38444, uint32_t(4)); })) - 0.5))); }); put(V6_22965, Value((e_22970 + 1.0)), Value(t38446)); t38446; });
(void)({ const Value t38448 = ({ Value t38447 = add(f2350((num(j_22968) * dz__22962), world_22127), Value(14.0)); add(t38447, Value((60.0 * num(g_22973)))); }); put(V6_22965, Value((e_22970 + 2.0)), t38448); t38448; });
(void)({ const Value t38454 = ({ const Value t38449[] = {Value(({ double t38453 = (0.34 * num(({ const Value t38450[] = {g_22973, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38450, uint32_t(3)); }))); (t38453 + (0.55 * num(({ const Value t38451[] = {({ const Value t38452[] = {sd_22959, add(Value(768.0), n3_22947), Value((num(j_22968) / 62.0))}; call(G.noise_269, undefined, t38452, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38451, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38449, uint32_t(1)); }); put(V6_22965, Value((e_22970 + 3.0)), t38454); t38454; });
(void)({ const double t38458 = ({ double t38457 = (0.13 * num(({ const Value t38455[] = {sd_22959, Value(767.0), Value((num(j_22968) / 5.3)), n3_22947}; call(G.noise_269, undefined, t38455, uint32_t(4)); }))); (t38457 + (0.1 * (num(({ const Value t38456[] = {sd_22959, Value(766.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38456, uint32_t(4)); })) - 0.5))); }); put(V6_22965, Value((e_22970 + 4.0)), Value(t38458)); t38458; });
(void)({ const double t38460 = (0.3 + (0.4 * num(({ const Value t38459[] = {sd_22959, Value(777.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38459, uint32_t(4)); })))); put(V6_22965, Value((e_22970 + 5.0)), Value(t38460)); t38460; });
(void)({ const Value t38464 = ({ const Value t38461 = Value(function(w2344, "", 1, {}, 2)); ({ const Value t38462[] = {({ const Value t38463[] = {sd_22959, Value(776.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38463, uint32_t(4)); })}; call(t38461, undefined, t38462, uint32_t(1)); }); }); put(V6_22965, Value((e_22970 + 6.0)), t38464); t38464; });
(void)({ const double t38466 = (0.7 * num(({ const Value t38465[] = {sd_22959, Value(778.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38465, uint32_t(4)); }))); put(V6_22965, Value((e_22970 + 7.0)), Value(t38466)); t38466; });
(void)({ const double t38468 = (0.8 + (1.6 * num(({ const Value t38467[] = {sd_22959, Value(764.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38467, uint32_t(4)); })))); put(V6_22965, Value((e_22970 + 8.0)), Value(t38468)); t38468; });
(void)({ const Value t38470 = ({ const Value t38469[] = {sd_22959, Value(763.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38469, uint32_t(4)); }); put(V6_22965, Value((e_22970 + 9.0)), t38470); t38470; });
(void)({ const Value t38472 = ({ const Value t38471[] = {sd_22959, Value(762.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38471, uint32_t(4)); }); put(V6_22965, Value((e_22970 + 10.0)), t38472); t38472; });
(void)({ const Value t38474 = ({ const Value t38473[] = {sd_22959, Value(761.0), j_22968, n3_22947}; call(G.hash_268, undefined, t38473, uint32_t(4)); }); put(V6_22965, Value((e_22970 + 11.0)), t38474); t38474; });
}
}
(void)({ double t38478 = i_22967; ({ const double t38477 = ({ Value t38476 = element(Y_22293->v, i_22967); Jmax(num(t38476), ({ double t38475 = f2589(add(hi_22953, element(V6_22965, e_22970)), z_22948, yh_22158, H0_22155, f3_22146, dz_22138); Jmin(t38475, num(element(B14_22294->v, i_22967))); })); }); put(T7_22957, Value(t38478), Value(t38477)); t38477; }); });
double band7_22971 = Jmax(0.0, ({ double t38481 = ({ double t38480 = f2589(Value(({ Value t38479 = add(lo_22952, element(V6_22965, (e_22970 + 1.0))); Jmax(num(t38479), num(element(V6_22965, (e_22970 + 2.0)))); })), z_22948, yh_22158, H0_22155, f3_22146, dz_22138); Jmin(t38480, num(element(B14_22294->v, i_22967))); }); (t38481 - num(element(T7_22957, i_22967))); })); double open11_22972 = (num(element(V6_22965, (e_22970 + 3.0))) * full_22956);
(void)({ double t38485 = i_22967; ({ const double t38484 = ({ Value t38483 = element(T7_22957, i_22967); Jmax(num(t38483), num(({ Value t38482 = add(element(T7_22957, i_22967), Value((band7_22971 * (1.0 - open11_22972)))); add(t38482, Value(((Jmin(band7_22971, 90.0) * num(element(V6_22965, (e_22970 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_22972)))))); }))); }); put(U2_22958, Value(t38485), Value(t38484)); t38484; }); });
if (({ Value t38486 = element(U2_22958, i_22967); less(t38486, add(element(T7_22957, i_22967), Value(1.0)), 1); })) {
(void)(any2_22955 = true);
}
}
} }
if (!any2_22955) {
return undefined;
}
(void)({ const Value t38487 = c2_22125->v; invoke(t38487, NM(119), SITE(24548), nullptr, uint32_t(0)); });
(void)({ const Value t38488 = c2_22125->v; ({ const Value t38489[] = {x02_22951, element(T7_22957, 0.0)}; invoke(t38488, NM(326), SITE(24549), t38489, uint32_t(2)); }); });
{ double i_22975 = 1.0;
for (; ({ double t38491 = i_22975; less(Value(t38491), N8_22950, 0); }); (i_22975 = (i_22975 + 1.0))) {
{
Value x_22976 = add(x02_22951, Value(({ double t38492 = i_22975; (t38492 * num(SP_22228->v)); }))); bool on14_22977 = ({ Value t38493 = element(U2_22958, i_22975); less(t38493, add(element(T7_22957, i_22975), Value(1.5)), 1); }); double e_22978 = (double(i32(num(add(i0_22949, Value(i_22975)))) & i32(1023.0)) * M8_22961);
if ((on14_22977 && ({ Value t38494 = element(U2_22958, (i_22975 - 1.0)); less(t38494, add(element(T7_22957, (i_22975 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38495 = c2_22125->v; ({ const Value t38496[] = {Value((num(x_22976) - ({ Value t38497 = SP_22228->v; (num(t38497) * num(element(V6_22965, (e_22978 + 5.0)))); }))), Value(({ double t38499 = (num(({ Value t38498 = element(T7_22957, i_22975); add(t38498, element(T7_22957, (i_22975 - 1.0))); })) / 2.0); (t38499 - num(element(V6_22965, (e_22978 + 6.0)))); }))}; invoke(t38495, NM(276), SITE(24550), t38496, uint32_t(2)); }); });
}
(void)({ const Value t38500 = c2_22125->v; ({ const Value t38501[] = {x_22976, Value(({ Value t38502 = element(T7_22957, i_22975); (num(t38502) - num((on14_22977 ? element(V6_22965, (e_22978 + 7.0)) : Value(0.0)))); }))}; invoke(t38500, NM(276), SITE(24551), t38501, uint32_t(2)); }); });
}
} }
{ double i_22979 = (num(N8_22950) - 1.0);
for (; (i_22979 >= 0.0); (i_22979 = (i_22979 - 1.0))) {
{
(void)({ const Value t38504 = c2_22125->v; ({ const Value t38505[] = {add(x02_22951, Value(({ double t38506 = i_22979; (t38506 * num(SP_22228->v)); }))), element(U2_22958, i_22979)}; invoke(t38504, NM(276), SITE(24552), t38505, uint32_t(2)); }); });
if (truthy(({ const Value t38510 = ({ const double t38508 = i_22979; !truthy(t38508) ? Value(t38508) : Value(({ Value t38507 = element(U2_22958, i_22979); less(t38507, add(element(T7_22957, i_22979), Value(4.0)), 1); })); }); !truthy(t38510) ? t38510 : Value(({ Value t38509 = element(U2_22958, (i_22979 - 1.0)); less(t38509, add(element(T7_22957, (i_22979 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_22980 = (double(i32(num(add(i0_22949, Value(i_22979)))) & i32(1023.0)) * M8_22961);
(void)({ const Value t38511 = c2_22125->v; ({ const Value t38512[] = {add(x02_22951, Value(({ double t38514 = ({ double t38513 = i_22979; (t38513 - num(element(V6_22965, (e_22980 + 5.0)))); }); (t38514 * num(SP_22228->v)); }))), Value(({ double t38516 = (num(({ Value t38515 = element(U2_22958, i_22979); add(t38515, element(U2_22958, (i_22979 - 1.0))); })) / 2.0); (t38516 - num(element(V6_22965, (e_22980 + 8.0)))); }))}; invoke(t38511, NM(276), SITE(24553), t38512, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38517 = c2_22125->v; invoke(t38517, NM(277), SITE(24554), nullptr, uint32_t(0)); });
if (!closed2_22966) {
{ double i_22981 = 1.0;
for (; ({ double t38519 = i_22981; (t38519 < (num(N8_22950) - 1.0)); }); (i_22981 = (i_22981 + 1.0))) {
{
double e_22982 = (double(i32(num(add(i0_22949, Value(i_22981)))) & i32(1023.0)) * M8_22961); Value r4_22983 = element(V6_22965, (e_22982 + 9.0));
if (less(r4_22983, Value(0.3), 1)) {
continue;
}
Value k2_22984 = ({ const Value t38520[] = {Value(({ Value t38521 = element(U2_22958, i_22981); (num(t38521) - num(element(T7_22957, i_22981))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38520, uint32_t(3)); });
if (less(k2_22984, Value(0.05), 0)) {
continue;
}
Value a2_22985 = element(V6_22965, (e_22982 + 10.0)); Value b_22986 = element(V6_22965, (e_22982 + 11.0)); double h5_22987 = (((1.4 + (2.6 * num(a2_22985))) * num(k2_22984)) * num(kz_22960)); Value y_22988 = ({ Value t38523 = add(element(U2_22958, i_22981), Value(1.0)); add(t38523, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38522 = element(U2_22958, i_22981); (num(t38522) - num(element(T7_22957, i_22981))); })))) * num(b_22986)) * num(b_22986)))); }); double w2_22989 = (h5_22987 * (0.9 + (2.2 * num(r4_22983)))); Value x_22990 = add(x02_22951, Value(({ double t38524 = (num(add(Value(i_22981), a2_22985)) - 0.5); (t38524 * num(SP_22228->v)); })));
if (less(y_22988, Value((num(element(B14_22294->v, i_22981)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38525 = c2_22125->v; ({ const Value t38526[] = {Value((num(x_22990) - w2_22989)), y_22988}; invoke(t38525, NM(326), SITE(24555), t38526, uint32_t(2)); }); });
(void)({ const Value t38527 = c2_22125->v; ({ const Value t38528[] = {Value((num(x_22990) - (w2_22989 * 0.6))), Value((num(y_22988) - (h5_22987 * 0.8)))}; invoke(t38527, NM(276), SITE(24556), t38528, uint32_t(2)); }); });
(void)({ const Value t38529 = c2_22125->v; ({ const Value t38530[] = {add(x_22990, Value((w2_22989 * 0.1))), Value((num(y_22988) - h5_22987))}; invoke(t38529, NM(276), SITE(24557), t38530, uint32_t(2)); }); });
(void)({ const Value t38531 = c2_22125->v; ({ const Value t38532[] = {add(x_22990, Value((w2_22989 * 0.7))), Value((num(y_22988) - (h5_22987 * 0.6)))}; invoke(t38531, NM(276), SITE(24558), t38532, uint32_t(2)); }); });
(void)({ const Value t38533 = c2_22125->v; ({ const Value t38534[] = {add(x_22990, Value(w2_22989)), y_22988}; invoke(t38533, NM(276), SITE(24559), t38534, uint32_t(2)); }); });
(void)({ const Value t38535 = c2_22125->v; invoke(t38535, NM(277), SITE(24560), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38540 = c2_22125->v; ({ const Value t38539 = ({ const Value t38536[] = {f2609(z_22948, f2605(({ const Value t38537 = L5_22183->v; ({ const Value t38538[] = {col_22954}; invoke(t38537, NM(193), SITE(24561), t38538, uint32_t(1)); }); }), Value(0.5), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), Value(0.9)}; call(G.css2_2566, undefined, t38536, uint32_t(2)); }); set(t38540, NM(27), t38539, SITE(24562)); t38539; }); });
(void)({ const Value t38541 = c2_22125->v; invoke(t38541, NM(204), SITE(24563), nullptr, uint32_t(0)); });
return undefined;
}
// function 84181
Value w2404(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39662 = c2_22125->v; invoke(t39662, NM(204), SITE(25202), nullptr, uint32_t(0)); });
}
// eachTree 84240
Value f2408(Value l_23459, Value draw5_23460, Value line11_23461, Box* c2_22125) { Globals& G = *now_; 

{ double i_23465 = 0.0;
for (; ({ double t39680 = i_23465; less(Value(t39680), lengthOf(l_23459, SITE(25212)), 0); }); (void)(i_23465 = (i_23465 + 5.0))) {
if (less(element(l_23459, (i_23465 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39681 = c2_22125->v; invoke(t39681, NM(119), SITE(25213), nullptr, uint32_t(0)); });
(void)({ const Value t39682[] = {Value(i_23465)}; call(draw5_23460, undefined, t39682, uint32_t(1)); });
(void)({ const Value t39683 = c2_22125->v; invoke(t39683, NM(204), SITE(25214), nullptr, uint32_t(0)); });
}
}
} }
(void)f2409(34.0, c2_22125, l_23459, draw5_23460);
(void)({ const Value t39684[] = {Value(function(w2410, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39684, uint32_t(1)); });
if (truthy(line11_23461)) {
(void)f2409(1000000000.0, c2_22125, l_23459, draw5_23460);
}
return undefined;
}
// at19 85600
Value f2493(Value X_24089, Box* PX_22161, Value zf_24081, Box* PY_22162, Value world_22127, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { 
return listed({f2588(X_24089, ({ const Value t41535[] = {X_24089}; call(zf_24081, undefined, t41535, uint32_t(1)); }), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ Value t41539 = ({ const Value t41536 = world_22127; ({ const Value t41537[] = {X_24089}; invoke(t41536, NM(42), SITE(26293), t41537, uint32_t(1)); }); }); f2589(t41539, ({ const Value t41538[] = {X_24089}; call(zf_24081, undefined, t41538, uint32_t(1)); }), yh_22158, H0_22155, f3_22146, dz_22138); }))});
}
// fade 82148
double f2608(Value z_24787, Box* airy2_22224, Box* L5_22183, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
return ({ double t43233 = (f2607(z_24787, st6_22128, here3_22153) * 0.92); (t43233 + ({ double t43232 = ({ double t43231 = (0.2 * num(get(L5_22183->v, NM(576), SITE(27296)))); (t43231 * num(({ const Value t43230[] = {z_24787, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43230, uint32_t(3)); }))); }); (t43232 * (1.0 - f2607(z_24787, st6_22128, here3_22153))); })); });
}
// function 82721
Value w2643(const Call& c) { (void)c;   Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24940 = c[0]; 
return Value((less(Value((num(get(i_24940, NM(103), SITE(27448))) - 420.0)), X1_22262->v, 0) && less(add(get(i_24940, NM(103), SITE(27449)), Value(420.0)), X0_22261->v, 1)));
}
// inCut 82730
bool f2647(double X_24948, Value cuts2_22285) { 
for (Walk t43494(cuts2_22285); t43494.next();) { Value q2_24949 = t43494.now();
if (((X_24948 > (num(get(q2_24949, NM(60), SITE(27466))) - 4.0)) && less(Value(X_24948), add(get(q2_24949, NM(129), SITE(27467)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 86286
Value w2698(const Call& c) { (void)c;   const Value laneZ2_22393 = c.fn->held_()[0]; Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22127 = c.fn->held_()[2]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22126 = c.fn->held_()[6]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22190 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22189 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22128 = c.fn->held_()[27]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22154 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22129 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25201 = c[0]; 
return listed({f2697(o_25201, world_22127), Value(function(w2699, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22396), 0), o_25201, laneZ2_22393, world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(bore2_22190), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(onGround_22189), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(eye5_22154), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 2))});
}
// function 86884
Value w2737(const Call& c) { (void)c;   const Value x_25308 = c.fn->held_()[0]; const double a2_25313 = num(c.fn->held_()[1]); const Value b_25314 = c.fn->held_()[2]; const Value w_25310 = c.fn->held_()[3];  Value q2_25411 = c[0]; 
return ({ Value t44107 = f2719(get(q2_25411, NM(103), SITE(27962)), x_25308, a2_25313, b_25314, w_25310); add(t44107, get(q2_25411, NM(1630), SITE(27963))); });
}
// no 86969
Value f2740(Value m4_25436, Value signs_25353, double half6_25433) { 
return ({ const Value t44112 = signs_25353; ({ const Value t44113[] = {Value(function(w2741, "", 1, {m4_25436, Value(half6_25433)}, 2))}; invoke(t44112, NM(73), SITE(27964), t44113, uint32_t(1)); }); });
}
// function 88580
Value w2768(const Call& c) { Globals& G = *now_; (void)c;   const double X_25584 = num(c.fn->held_()[0]);  Value q2_25585 = c[0]; 
return ({ const Value t44523 = ({ const bool t44520 = equal(get(q2_25585, NM(83), SITE(28231)), TX(616)); !t44520 ? Value(t44520) : ({ Value t44519 = G.ROOM5_2737; element(t44519, get(q2_25585, NM(478), SITE(28232))); }); }); !truthy(t44523) ? t44523 : Value(({ double t44522 = std::fabs((X_25584 - num(get(q2_25585, NM(103), SITE(28233))))); less(Value(t44522), add(({ Value t44521 = G.ROOM5_2737; element(t44521, get(q2_25585, NM(478), SITE(28234))); }), Value(8.0)), 0); })); });
}
// function 92187
Value w2881(const Call& c) { (void)c;   const Value W9_26369 = c.fn->held_()[0]; const Value H7_26370 = c.fn->held_()[1];  Value u_26391 = c[0]; 
return listed({listed({Value((num(W9_26369) * num(u_26391))), Value(0.0)}), listed({Value((num(W9_26369) * num(u_26391))), Value((num(H7_26370) * (0.9 + (0.1 * std::sin((M_PI * num(u_26391)))))))})});
}
// function 92465
Value w2911(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26510 = c.fn->held_()[0];  Value K4_26555 = c[0]; Value P16_26556 = c[1]; 
return ({ const Value t46520 = P16_26556; ({ const Value t46521[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46522 = K4_26555; ({ const Value t46523[] = {({ const Value t46524 = K4_26555; ({ const Value t46525[] = {({ const Value t46526 = get(K4_26555, NM(207), SITE(29424)); ({ const Value t46527[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46526, NM(193), SITE(29425), t46527, uint32_t(1)); }); }), ({ const Value t46528[] = {K4_26555, Value(double(i32(num(i_26510)) & i32(7.0))), Value(11.0)}; call(G.hue2_2924, undefined, t46528, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26555, NM(207), SITE(29426)), NM(65), SITE(29427))))))}; invoke(t46524, NM(556), SITE(29428), t46525, uint32_t(3)); }); })}; invoke(t46522, NM(555), SITE(29429), t46523, uint32_t(1)); }); })}; invoke(t46520, NM(476), SITE(29430), t46521, uint32_t(5)); }); });
}
// function 93235
Value w2934(const Call& c) { (void)c;   const Value c2_26624 = c.fn->held_()[0];   
return ({ const Value t46922 = c2_26624; invoke(t46922, NM(204), SITE(29624), nullptr, uint32_t(0)); });
}
// ride4 96336
Value f2948(Value K2_26843, Value q2_26844, double dx_26845, Value d_26846, double v_26847, Value T6_26848, double e_26849) { if (missing(e_26849)) e_26849 = 0.0; 
Value X_26850 = add(get(q2_26844, NM(103), SITE(29741)), Value(dx_26845)); const Value t47094 = listOf(({ const Value t47092 = T6_26848; ({ const Value t47093[] = {X_26850}; invoke(t47092, NM(81), SITE(29742), t47093, uint32_t(1)); }); })); Value x_26851 = element(t47094, 0.0); Value y_26852 = element(t47094, 1.0); Value P15_26853 = ({ Value t47096 = ({ Obj* t47095 = object(3); copyInto(t47095, T6_26848); t47095->put(NM(7), x_26851); t47095->put(NM(8), y_26852); Value{t47095}; }); f477(K2_26843, t47096, made(SHAPE(273), {d_26846})); });
(void)({ const Value t47097 = K2_26843; ({ const Value t47098[] = {TX(2138), X_26850, get(q2_26844, NM(493), SITE(29743)), made(SHAPE(515), {d_26846, Value(((num(get(K2_26843, NM(502), SITE(29744))) * ((v_26847 > 3.0) ? 8.0 : 3.4)) + e_26849)), ({ Value t47099 = listed({TX(2139), TX(1433), TX(2140)}); element(t47099, Jmod(double(i32(num(add(get(q2_26844, NM(495), SITE(29745)), Value(e_26849)))) & i32(3.0)), 3.0)); }), TX(2141)})}; invoke(t47097, NM(1156), SITE(29746), t47098, uint32_t(4)); }); });
(void)({ const Value t47100 = P15_26853; ({ const Value t47101[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26848, NM(302), SITE(29747))))))}; invoke(t47100, NM(210), SITE(29748), t47101, uint32_t(3)); }); });
(void)({ const Value t47102 = P15_26853; ({ const Value t47103[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26849) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26848, NM(302), SITE(29749))))))}; invoke(t47102, NM(210), SITE(29750), t47103, uint32_t(3)); }); });
(void)({ const Value t47104 = P15_26853; ({ const Value t47105[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26849) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26848, NM(302), SITE(29751))))))}; invoke(t47104, NM(210), SITE(29752), t47105, uint32_t(3)); }); });
(void)({ const Value t47106 = P15_26853; ({ const Value t47107[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t47106, NM(349), SITE(29753), t47107, uint32_t(5)); }); });
(void)({ const Value t47108 = P15_26853; ({ const Value t47109[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26849) & i32(1.0)))}; invoke(t47108, NM(562), SITE(29754), t47109, uint32_t(2)); }); });
return undefined;
}
// function 97215
Value w2975(const Call& c) { (void)c;   const double Xa_27016 = num(c.fn->held_()[0]); const Value Xb_27017 = c.fn->held_()[1];  Value q3_27031 = c[0]; 
return Value((((equal(get(q3_27031, NM(83), SITE(30069)), TX(492)) && !truthy(get(q3_27031, NM(484), SITE(30070)))) && less(get(q3_27031, NM(101), SITE(30071)), Value(Xa_27016), 1)) && less(get(q3_27031, NM(103), SITE(30072)), Xb_27017, 0)));
}
// front 97987
Value w2997(const Call& c) { (void)c;   const double x_27115 = num(c.fn->held_()[0]); const double r4_27116 = num(c.fn->held_()[1]); const Value s2_27117 = c.fn->held_()[2]; const Value P15_27113 = c.fn->held_()[3]; const Value wood5_27118 = c.fn->held_()[4];   
return f2995((-0.7), 9.0, x_27115, r4_27116, s2_27117, P15_27113, wood5_27118);
}
// heaven2 99787
Value f3044(Value E2_27483) { Globals& G = *now_; 
const Value t48603 = E2_27483; needObject(t48603); Value c2_27484 = get(t48603, NM(186), SITE(30648)); Value css12_27485 = get(t48603, NM(555), SITE(30649)); Value mixc18_27486 = get(t48603, NM(556), SITE(30650)); Value L5_27487 = get(t48603, NM(207), SITE(30651)); Value box11_27488 = get(t48603, NM(476), SITE(30652)); Value right2_27489 = get(t48603, NM(595), SITE(30653)); Value yh_27490 = get(t48603, NM(856), SITE(30654)); Value time_27491 = get(t48603, NM(502), SITE(30655)); Value here3_27492 = get(t48603, NM(501), SITE(30656)); Value world_27493 = get(t48603, NM(500), SITE(30657)); Value s2_27494 = get(t48603, NM(103), SITE(30658)); Value PX_27495 = get(t48603, NM(592), SITE(30659)); Value PY_27496 = get(t48603, NM(593), SITE(30660)); Value f3_27497 = get(t48603, NM(116), SITE(30661)); double on14_27498 = ({ double t48611 = ({ double t48609 = ({ Value t48607 = ({ const Value t48604 = world_27493; ({ const Value t48605[] = {s2_27494, Value(function(w3045, "", 1, {}, 2))}; invoke(t48604, NM(267), SITE(30662), t48605, uint32_t(2)); }); }); (num(t48607) * (1.0 - (0.75 * num(({ const Value t48606[] = {get(here3_27492, NM(641), SITE(30663)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48606, uint32_t(3)); }))))); }); (t48609 * (1.0 - num(({ const Value t48608[] = {get(here3_27492, NM(489), SITE(30664)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48608, uint32_t(3)); })))); }); (t48611 * num(({ const Value t48610[] = {get(here3_27492, NM(531), SITE(30665)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48610, uint32_t(3)); }))); });
if ((on14_27498 < 0.03)) {
return undefined;
}
double z_27499 = 52000.0; double J4_27500 = 230000.0; double j_27501 = Jround(((num(s2_27494) - 4000.0) / J4_27500)); double X_27502 = (((j_27501 * J4_27500) + 4000.0) + (9000.0 * (num(({ const Value t48612[] = {get(world_27493, NM(492), SITE(30666)), Value(1820.0), Value(j_27501)}; call(G.hash_268, undefined, t48612, uint32_t(3)); })) - 0.5))); Value x_27503 = ({ const Value t48613[] = {Value(X_27502), Value(z_27499)}; call(PX_27495, undefined, t48613, uint32_t(2)); }); double m3_27504 = (num(f3_27497) / z_27499);
if ((less(x_27503, Value((num(get(box11_27488, NM(7), SITE(30667))) - 330.0)), 0) || less(x_27503, add(right2_27489, Value(330.0)), 1))) {
return undefined;
}
Value base11_27505 = get(here3_27492, NM(42), SITE(30668)); Value rock3_27507 = ({ const Value t48614[] = {({ const Value t48615[] = {({ const Value t48616 = L5_27487; ({ const Value t48617[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48616, NM(193), SITE(30669), t48617, uint32_t(1)); }); }), get(L5_27487, NM(579), SITE(30670)), Value((0.46 + (0.1 * num(get(L5_27487, NM(576), SITE(30671))))))}; call(mixc18_27486, undefined, t48615, uint32_t(3)); }), get(L5_27487, NM(104), SITE(30672)), Value((0.55 * (1.0 - num(get(L5_27487, NM(576), SITE(30673))))))}; call(mixc18_27486, undefined, t48614, uint32_t(3)); }); Value snow2_27508 = ({ const Value t48618[] = {({ const Value t48619[] = {get(L5_27487, NM(579), SITE(30674)), ({ const Value t48620 = L5_27487; ({ const Value t48621[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48620, NM(193), SITE(30675), t48621, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27487, NM(576), SITE(30676))))))}; call(mixc18_27486, undefined, t48619, uint32_t(3)); }), get(L5_27487, NM(524), SITE(30677)), Value((0.45 * num(get(L5_27487, NM(1435), SITE(30678)))))}; call(mixc18_27486, undefined, t48618, uint32_t(3)); });
(void)({ const Value t48622 = c2_27484; invoke(t48622, NM(35), SITE(30679), nullptr, uint32_t(0)); });
(void)({ const double t48623 = on14_27498; set(c2_27484, NM(30), Value(t48623), SITE(30680)); t48623; });
Value dome3_27510 = Value(array());
{ double e_27519 = 0.0;
for (; (e_27519 <= 44.0); (e_27519 = (e_27519 + 1.0))) {
{
double a2_27520 = ((-34.0) + ((e_27519 * 68.0) / 44.0)); double q2_27521 = std::fabs(a2_27520); Value h4_27522 = ((q2_27521 < 1.9) ? Value((5820.0 + (f3048(0.0, a2_27520, world_27493) * 0.6))) : ((q2_27521 < 7.0) ? ({ const Value t48625[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27521 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48625, uint32_t(3)); }) : ({ const Value t48626[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27521 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48626, uint32_t(3)); })));
(void)({ const Value t48627 = dome3_27510; ({ const Value t48628[] = {listed({Value(a2_27520), add(h4_27522, Value((f3048(1.0, a2_27520, world_27493) * ((q2_27521 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48627, NM(2), SITE(30681), t48628, uint32_t(1)); }); });
}
} }
Value g_27511 = ({ const Value t48629 = c2_27484; ({ const Value t48630[] = {Value(0.0), ({ const Value t48631[] = {add(base11_27505, Value((4800.0 * 1.12))), Value(z_27499)}; call(PY_27496, undefined, t48631, uint32_t(2)); }), Value(0.0), yh_27490}; invoke(t48629, NM(301), SITE(30682), t48630, uint32_t(4)); }); });
(void)({ const Value t48632 = g_27511; ({ const Value t48633[] = {Value(0.0), ({ const Value t48634[] = {rock3_27507}; call(css12_27485, undefined, t48634, uint32_t(1)); })}; invoke(t48632, NM(45), SITE(30683), t48633, uint32_t(2)); }); });
(void)({ const Value t48635 = g_27511; ({ const Value t48636[] = {Value(0.55), ({ const Value t48637[] = {({ const Value t48638[] = {rock3_27507, get(L5_27487, NM(579), SITE(30684)), Value(0.35)}; call(mixc18_27486, undefined, t48638, uint32_t(3)); })}; call(css12_27485, undefined, t48637, uint32_t(1)); })}; invoke(t48635, NM(45), SITE(30685), t48636, uint32_t(2)); }); });
(void)({ const Value t48639 = g_27511; ({ const Value t48640[] = {Value(1.0), ({ const Value t48641[] = {get(L5_27487, NM(579), SITE(30686)), Value(0.0)}; call(css12_27485, undefined, t48641, uint32_t(2)); })}; invoke(t48639, NM(45), SITE(30687), t48640, uint32_t(2)); }); });
(void)({ const Value t48642 = g_27511; set(c2_27484, NM(27), t48642, SITE(30688)); t48642; });
(void)({ const Value t48643 = c2_27484; invoke(t48643, NM(119), SITE(30689), nullptr, uint32_t(0)); });
(void)f3046(({ Arr* t48644 = array(3); spread(t48644, dome3_27510); t48644->push(listed({Value(34.0), Value(900.0)})); t48644->push(listed({Value((-34.0)), Value(900.0)})); Value{t48644}; }), c2_27484, x_27503, m3_27504, PY_27496, base11_27505, z_27499);
(void)({ const Value t48645 = c2_27484; invoke(t48645, NM(277), SITE(30690), nullptr, uint32_t(0)); });
(void)({ const Value t48646 = c2_27484; invoke(t48646, NM(204), SITE(30691), nullptr, uint32_t(0)); });
(void)({ const Value t48647 = c2_27484; invoke(t48647, NM(119), SITE(30692), nullptr, uint32_t(0)); });
(void)f3046(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27484, x_27503, m3_27504, PY_27496, base11_27505, z_27499);
(void)({ const Value t48648 = c2_27484; invoke(t48648, NM(277), SITE(30693), nullptr, uint32_t(0)); });
(void)({ const Value t48649 = c2_27484; invoke(t48649, NM(204), SITE(30694), nullptr, uint32_t(0)); });
(void)({ const Value t48650 = c2_27484; invoke(t48650, NM(119), SITE(30695), nullptr, uint32_t(0)); });
(void)f3046(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27484, x_27503, m3_27504, PY_27496, base11_27505, z_27499);
(void)({ const Value t48651 = c2_27484; invoke(t48651, NM(277), SITE(30696), nullptr, uint32_t(0)); });
(void)({ const Value t48653 = ({ const Value t48652[] = {snow2_27508, Value(0.95)}; call(css12_27485, undefined, t48652, uint32_t(2)); }); set(c2_27484, NM(27), t48653, SITE(30697)); t48653; });
(void)({ const Value t48654 = c2_27484; invoke(t48654, NM(204), SITE(30698), nullptr, uint32_t(0)); });
(void)({ const Value t48655 = c2_27484; invoke(t48655, NM(119), SITE(30699), nullptr, uint32_t(0)); });
(void)f3046(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27484, x_27503, m3_27504, PY_27496, base11_27505, z_27499);
(void)({ const Value t48656 = c2_27484; invoke(t48656, NM(277), SITE(30700), nullptr, uint32_t(0)); });
(void)({ const Value t48659 = ({ const Value t48657[] = {({ const Value t48658[] = {get(L5_27487, NM(104), SITE(30701)), get(L5_27487, NM(13), SITE(30702)), Value(0.4)}; call(mixc18_27486, undefined, t48658, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27487, NM(575), SITE(30703)))))))}; call(css12_27485, undefined, t48657, uint32_t(2)); }); set(c2_27484, NM(27), t48659, SITE(30704)); t48659; });
(void)({ const Value t48660 = c2_27484; invoke(t48660, NM(204), SITE(30705), nullptr, uint32_t(0)); });
{ double e_27523 = 0.0;
for (; (e_27523 < 9.0); (e_27523 = (e_27523 + 1.0))) {
{
double a2_27524 = ({ double t48664 = ((-20.0) + (e_27523 * 5.0)); (t48664 + Jmod(({ double t48663 = (num(time_27491) * 0.02); (t48663 + (num(({ const Value t48662[] = {Value(e_27523), Value(5.0)}; call(G.hash_268, undefined, t48662, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27525 = (3300.0 + (500.0 * num(({ const Value t48665[] = {Value(e_27523), Value(7.0)}; call(G.hash_268, undefined, t48665, uint32_t(2)); })))); Value X1_27526 = add(x_27503, Value(((a2_27524 * 1000.0) * m3_27504))); Value Y1_27527 = ({ const Value t48666[] = {add(base11_27505, Value(((h4_27525 - 1000.0) * 1.12))), Value(z_27499)}; call(PY_27496, undefined, t48666, uint32_t(2)); }); double w_27528 = (16.0 + (26.0 * num(({ const Value t48667[] = {Value(e_27523), Value(8.0)}; call(G.hash_268, undefined, t48667, uint32_t(2)); }))));
(void)({ const Value t48668 = c2_27484; invoke(t48668, NM(119), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48669 = c2_27484; ({ const Value t48670[] = {X1_27526, Y1_27527, Value(w_27528), Value((1.8 + (2.0 * num(({ const Value t48671[] = {Value(e_27523), Value(9.0)}; call(G.hash_268, undefined, t48671, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t48669, NM(324), SITE(30707), t48670, uint32_t(7)); }); });
(void)({ const Value t48674 = ({ const Value t48672[] = {({ const Value t48673[] = {get(L5_27487, NM(579), SITE(30708)), G.WHITE12_3097, Value((0.5 * num(get(L5_27487, NM(576), SITE(30709)))))}; call(mixc18_27486, undefined, t48673, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27492, NM(533), SITE(30710))))))}; call(css12_27485, undefined, t48672, uint32_t(2)); }); set(c2_27484, NM(27), t48674, SITE(30711)); t48674; });
(void)({ const Value t48675 = c2_27484; invoke(t48675, NM(204), SITE(30712), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48676 = c2_27484; invoke(t48676, NM(40), SITE(30713), nullptr, uint32_t(0)); });
return undefined;
}
Value w3044(const Call& c) { (void)c;  return Value(f3044(c[0])); }
// road2 99834
Value w3049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27529 = c[0]; const Value t48686 = c[1]; needObject(t48686); Value A3_27530 = get(t48686, NM(1506), SITE(30717)); Value N8_27531 = get(t48686, NM(529), SITE(30718)); Value M7_27532 = get(t48686, NM(1420), SITE(30719)); Value X0_27533 = get(t48686, NM(498), SITE(30720)); Value dX_27534 = get(t48686, NM(1418), SITE(30721)); Value P15_27535 = get(t48686, NM(876), SITE(30722)); 
const Value t48687 = K2_27529; needObject(t48687); Value c2_27536 = get(t48687, NM(186), SITE(30723)); Value css12_27537 = get(t48687, NM(555), SITE(30724)); Value mixc18_27538 = get(t48687, NM(556), SITE(30725)); Value L5_27539 = get(t48687, NM(207), SITE(30726)); Value PX_27540 = get(t48687, NM(592), SITE(30727)); Value PY_27541 = get(t48687, NM(593), SITE(30728)); Value world_27542 = get(t48687, NM(500), SITE(30729)); Value sandy2_27543 = get(K2_27529, NM(640), SITE(30730)); Value wet7_27544 = get(get(K2_27529, NM(501), SITE(30731)), NM(754), SITE(30732)); Value base11_27545 = ({ const Value t48688[] = {sandy2_27543, get(L5_27539, NM(104), SITE(30733)), Value((0.25 * num(get(L5_27539, NM(65), SITE(30734)))))}; call(mixc18_27538, undefined, t48688, uint32_t(3)); }); Value X1_27546 = add(X0_27533, Value((num(M7_27532) * num(dX_27534)))); Value sd_27547 = get(world_27542, NM(492), SITE(30735));
(void)({ N8_27531; undefined; });
Value has10_27549 = ({ const Value t48691 = get(({ Value t48689 = get(K2_27529, NM(646), SITE(30736)); element(t48689, get(K2_27529, NM(647), SITE(30737))); }), NM(731), SITE(30738)); truthy(t48691) ? t48691 : get(({ Value t48690 = get(K2_27529, NM(646), SITE(30739)); element(t48690, get(K2_27529, NM(649), SITE(30740))); }), NM(731), SITE(30741)); });
if (truthy(has10_27549)) {
{
Value a2_27556 = null;

{ double i_27572 = 0.0;
for (; less(Value(i_27572), M7_27532, 2); (void)(i_27572 = (i_27572 + 2.0))) {
{
Value X_27573 = add(X0_27533, Value((i_27572 * num(dX_27534)))); bool g_27574 = f3050(X_27573, world_27542, K2_27529);
if ((g_27574 && equal(a2_27556, null))) {
(void)(a2_27556 = X_27573);
}
if ((!g_27574 && !equal(a2_27556, null))) {
{
(void)f3052(a2_27556, X_27573, dX_27534, c2_27536, X0_27533, M7_27532, PX_27540, A3_27530, K2_27529, css12_27537, mixc18_27538, base11_27545, L5_27539, sd_27547, PY_27541, world_27542);
(void)(a2_27556 = null);
}
}
}
} }
if (!equal(a2_27556, null)) {
(void)f3052(a2_27556, X1_27546, dX_27534, c2_27536, X0_27533, M7_27532, PX_27540, A3_27530, K2_27529, css12_27537, mixc18_27538, base11_27545, L5_27539, sd_27547, PY_27541, world_27542);
}
}
}
double dryness_27551 = ({ double t48696 = (truthy(({ const Value t48695 = get(({ Value t48693 = get(K2_27529, NM(646), SITE(30742)); element(t48693, get(K2_27529, NM(647), SITE(30743))); }), NM(744), SITE(30744)); truthy(t48695) ? t48695 : get(({ Value t48694 = get(K2_27529, NM(646), SITE(30745)); element(t48694, get(K2_27529, NM(649), SITE(30746))); }), NM(744), SITE(30747)); })) ? 1.0 : 0.55); (t48696 * (1.0 - (0.7 * num(wet7_27544)))); });
for (Walk t48697(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48697.next();) { const Value t48698 = listOf(t48697.now()); Value side8_27575 = element(t48698, 0.0); Value off3_27576 = element(t48698, 1.0); Value w0_27577 = element(t48698, 2.0);
{
(void)({ const Value t48699 = c2_27536; invoke(t48699, NM(119), SITE(30748), nullptr, uint32_t(0)); });
Value l_27578 = Value(array());
{ double X_27579 = (std::floor((num(X0_27533) / 3.0)) * 3.0);
for (; ({ double t48701 = X_27579; less(Value(t48701), add(X1_27546, Value(3.0)), 2); }); (void)(X_27579 = (X_27579 + 3.0))) {
{
double k_27580 = double(i32(num(({ const Value t48702[] = {Value(((X_27579 - num(X0_27533)) / num(dX_27534))), Value(0.0), M7_27532}; call(G.clamp4_264, undefined, t48702, uint32_t(3)); }))) | i32(0.0)); double q2_27581 = (Jmax(0.0, ({ double t48705 = (0.35 + (0.9 * num(({ const Value t48703[] = {sd_27547, Value((less(side8_27575, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27579 / 26.0))}; call(G.noise_269, undefined, t48703, uint32_t(3)); })))); (t48705 + (0.8 * Jmax(0.0, num(({ const Value t48704[] = {sd_27547, Value(1835.0), Value((X_27579 / 210.0))}; call(G.noise_269, undefined, t48704, uint32_t(3)); }))))); })) * dryness_27551); Value z_27582 = (less(side8_27575, Value(0.0), 1) ? add(element(A3_27530, k_27580), w0_27577) : off3_27576);
(void)({ const Value t48706 = l_27578; ({ const Value t48707[] = {listed({Value(X_27579), z_27582, Value(q2_27581)})}; invoke(t48706, NM(2), SITE(30749), t48707, uint32_t(1)); }); });
}
} }
(void)({ const Value t48708 = l_27578; ({ const Value t48709[] = {Value(function(w3053, "", 2, {c2_27536, PX_27540, PY_27541, world_27542}, 2))}; invoke(t48708, NM(21), SITE(30750), t48709, uint32_t(1)); }); });
{ double i_27586 = (num(lengthOf(l_27578, SITE(30751))) - 1.0);
for (; (i_27586 >= 0.0); (i_27586 = (i_27586 - 1.0))) {
{
const Value t48711 = listOf(element(l_27578, i_27586)); Value X_27587 = element(t48711, 0.0); Value z_27588 = element(t48711, 1.0); Value q2_27589 = element(t48711, 2.0);
(void)({ const Value t48712 = c2_27536; ({ const Value t48713[] = {({ const Value t48714[] = {X_27587, Value((num(z_27588) - (num(side8_27575) * num(add(Value((num(q2_27589) * 1.3)), w0_27577)))))}; call(PX_27540, undefined, t48714, uint32_t(2)); }), f3051(X_27587, Value((num(z_27588) - (num(side8_27575) * num(add(Value((num(q2_27589) * 1.3)), w0_27577))))), PY_27541, world_27542)}; invoke(t48712, NM(276), SITE(30752), t48713, uint32_t(2)); }); });
}
} }
(void)({ const Value t48715 = c2_27536; invoke(t48715, NM(277), SITE(30753), nullptr, uint32_t(0)); });
(void)({ const Value t48717 = ({ const Value t48716[] = {base11_27545, Value(0.82)}; call(css12_27537, undefined, t48716, uint32_t(2)); }); set(c2_27536, NM(27), t48717, SITE(30754)); t48717; });
(void)({ const Value t48718 = c2_27536; invoke(t48718, NM(204), SITE(30755), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48721 = ({ const Value t48720 = get(({ Value t48719 = get(K2_27529, NM(646), SITE(30756)); element(t48719, get(K2_27529, NM(647), SITE(30757))); }), NM(744), SITE(30758)); !truthy(t48720) ? t48720 : Value(less(get(get(K2_27529, NM(501), SITE(30759)), NM(600), SITE(30760)), Value(4.4), 1)); }); !truthy(t48721) ? t48721 : Value(less(wet7_27544, Value(0.2), 0)); }))) {
{
(void)({ const Value t48725 = ({ const Value t48722[] = {({ const Value t48723[] = {base11_27545, G.WHITE12_3097, Value(0.2)}; call(mixc18_27538, undefined, t48723, uint32_t(3)); }), Value((0.16 * num(({ const Value t48724[] = {Value(((num(get(get(K2_27529, NM(501), SITE(30761)), NM(600), SITE(30762))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48724, uint32_t(1)); }))))}; call(css12_27537, undefined, t48722, uint32_t(2)); }); set(c2_27536, NM(289), t48725, SITE(30763)); t48725; });
(void)({ const double t48726 = 1.6; set(c2_27536, NM(290), Value(t48726), SITE(30764)); t48726; });
(void)({ const Value t48727 = c2_27536; invoke(t48727, NM(119), SITE(30765), nullptr, uint32_t(0)); });
{ double e_27590 = 0.0;
for (; (e_27590 < 14.0); (e_27590 = (e_27590 + 1.0))) {
{
double v_27591 = (({ double t48730 = Jsign(({ const double t48729 = (-num(get(get(K2_27529, NM(501), SITE(30766)), NM(578), SITE(30767)))); truthy(t48729) ? t48729 : (-1.0); })); (t48730 * num(get(get(K2_27529, NM(501), SITE(30768)), NM(600), SITE(30769)))); }) * 1.6); double L__27592 = (num(X1_27546) - num(X0_27533)); Value X_27593 = add(X0_27533, Value(Jmod((Jmod(({ double t48731 = ((e_27590 * 7.77) * 13.0); (t48731 + (num(get(K2_27529, NM(502), SITE(30770))) * v_27591)); }), L__27592) + L__27592), L__27592))); double z_27594 = (25.5 + (9.0 * num(({ const Value t48732[] = {Value(e_27590), Value(5.0)}; call(G.hash_268, undefined, t48732, uint32_t(2)); }))));
{ double q2_27595 = 0.0;
for (; (q2_27595 <= 6.0); (q2_27595 = (q2_27595 + 1.0))) {
(void)({ const Value t48734 = c2_27536; const Value t48735 = element(t48734, (truthy(q2_27595) ? TX(257) : TX(258))); ({ const Value t48736[] = {({ const Value t48737[] = {add(X_27593, Value((q2_27595 * 1.2))), Value((z_27594 + (0.5 * std::sin(({ double t48739 = ({ double t48738 = q2_27595; (t48738 + e_27590); }); (t48739 + (num(get(K2_27529, NM(502), SITE(30771))) * 2.0)); })))))}; call(PX_27540, undefined, t48737, uint32_t(2)); }), Value((num(f3051(X_27593, Value(z_27594), PY_27541, world_27542)) - 1.0))}; call(t48735, t48734, t48736, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48740 = c2_27536; invoke(t48740, NM(291), SITE(30772), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 105399
Value f3235(double j_29140, Value i0_29107, Value dx_29110, Value sd_29118, Box* e_29134, Value z_29106, Value K2_29104, double H7_29135, Value Y_29112, double thick_29136, double m3_29121) { Globals& G = *now_; 
double X_29141 = (num(add(i0_29107, Value(j_29140))) * num(dx_29110)); Value on14_29142 = ({ const Value t52084[] = {({ Value t52087 = ({ const Value t52085[] = {sd_29118, add(Value(2572.0), e_29134->v), Value((X_29141 / (num(z_29106) * 0.06)))}; call(G.noise_269, undefined, t52085, uint32_t(3)); }); add(t52087, Value((0.35 * num(({ const Value t52086[] = {sd_29118, add(Value(2580.0), e_29134->v), Value((X_29141 / (num(z_29106) * 0.015)))}; call(G.noise_269, undefined, t52086, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t52084, uint32_t(3)); }); Value y_29143 = ({ const Value t52088 = K2_29104; ({ const Value t52089[] = {Value((H7_29135 + (26.0 * num(({ const Value t52090[] = {sd_29118, add(Value(2590.0), e_29134->v), Value((X_29141 / (num(z_29106) * 0.05)))}; call(G.noise_269, undefined, t52090, uint32_t(3)); }))))), z_29106}; invoke(t52088, NM(593), SITE(32681), t52089, uint32_t(2)); }); }); double hi_29144 = Jmax(num(element(Y_29112, j_29140)), num(y_29143));
return listed({Value(hi_29144), Value(Jmax(hi_29144, num(add(y_29143, Value(((thick_29136 * num(on14_29142)) * m3_29121))))))});
}
// cityblock 105648
Value f3255(Value K2_29341, Value P15_29342, Value r4_29343, Value mat5_29344, Value i_29345, Value W9_29346, Value X_29347) { Globals& G = *now_; 
const Value t52447 = K2_29341; needObject(t52447); Value L5_29348 = get(t52447, NM(207), SITE(32847)); Value c2_29349 = get(t52447, NM(186), SITE(32848)); Value town2_29350 = ({ const Value t52448 = get(K2_29341, NM(450), SITE(32849)); ({ const Value t52449[] = {Value(function(w3256, "", 1, {X_29347}, 2))}; invoke(t52448, NM(208), SITE(32850), t52449, uint32_t(1)); }); }); Value named_29351 = (truthy(town2_29350) ? ({ const Value t52451 = ({ const Value t52450[] = {get(K2_29341, NM(500), SITE(32851)), town2_29350, W9_29346, Value(5.0), Value(6.0)}; call(G.once2_1135, undefined, t52450, uint32_t(5)); }); ({ const Value t52452[] = {i_29345}; invoke(t52451, NM(229), SITE(32852), t52452, uint32_t(1)); }); }) : Value((-1.0))); Value u_29352 = (equal(named_29351, Value(4.0)) ? Value(0.6) : (less(named_29351, Value(0.0), 3) ? Value(0.1) : ({ const Value t52453[] = {Value(function(w3257, "", 1, {K2_29341}, 2)), i_29345}; call(G.lot_3324, undefined, t52453, uint32_t(2)); }))); double w_29353 = (num(W9_29346) - 2.4);

if (less(u_29352, Value(0.28), 0)) {
{
double fl_29378 = (9.0 + double(i32((num(({ const Value t52454[] = {Value(2.0)}; call(r4_29343, undefined, t52454, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29379 = (3.4 + (fl_29378 * 3.3)); Value wall6_29380 = ({ const Value t52455[] = {({ Value t52457 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52457, double(i32((num(({ const Value t52456[] = {Value(3.0)}; call(r4_29343, undefined, t52456, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52455, uint32_t(1)); });
(void)({ const Value t52458 = P15_29342; ({ const Value t52459[] = {Value(0.0), Value(0.0), Value(w_29353), Value(h4_29379), wall6_29380}; invoke(t52458, NM(476), SITE(32853), t52459, uint32_t(5)); }); });
(void)f3259(0.0, w_29353, 4.0, i_29345, P15_29342, K2_29341, L5_29348, mat5_29344);
(void)f3258(0.4, 3.6, (w_29353 - 0.8), (h4_29379 - 4.0), 7.0, fl_29378, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29345, c2_29349, P15_29342, K2_29341, L5_29348);
if (less(named_29351, Value(0.0), 3)) {
{
(void)({ const Value t52460 = P15_29342; ({ const Value t52461[] = {Value((w_29353 * 0.3)), Value(h4_29379), Value((w_29353 * 0.4)), Value(2.6), wall6_29380}; invoke(t52460, NM(476), SITE(32854), t52461, uint32_t(5)); }); });
(void)({ const Value t52462 = P15_29342; ({ const Value t52463[] = {Value((w_29353 * 0.1)), Value((h4_29379 + 2.6)), Value((w_29353 * 0.8)), Value(2.4), ({ const Value t52464[] = {({ Value t52466 = G.STRONG_3100; element(t52466, double(i32((num(({ const Value t52465[] = {Value(5.0)}; call(r4_29343, undefined, t52465, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52464, uint32_t(1)); })}; invoke(t52462, NM(476), SITE(32855), t52463, uint32_t(5)); }); });
(void)({ const Value t52467 = P15_29342; ({ const Value t52468[] = {element(listed({TX(2217), TX(2218), TX(2219), TX(2220)}), named_29351), Value((w_29353 / 2.0)), Value((h4_29379 + 3.1)), Value(1.5), ({ const Value t52469 = K2_29341; ({ const Value t52470[] = {G.WHITE16_3297, Value(0.95)}; invoke(t52469, NM(555), SITE(32856), t52470, uint32_t(2)); }); })}; invoke(t52467, NM(39), SITE(32857), t52468, uint32_t(5)); }); });
if (less(get(L5_29348, NM(65), SITE(32858)), Value(0.01), 1)) {
(void)({ const Value t52471[] = {K2_29341, ({ const Value t52472 = P15_29342; ({ const Value t52473[] = {Value((w_29353 / 2.0))}; invoke(t52472, NM(477), SITE(32859), t52473, uint32_t(1)); }); }), ({ const Value t52474 = P15_29342; ({ const Value t52475[] = {Value((h4_29379 + 3.8))}; invoke(t52474, NM(560), SITE(32860), t52475, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29342, NM(302), SITE(32861))))), G.WARM17_3298, Value((0.3 * num(get(L5_29348, NM(65), SITE(32862)))))}; call(G.glow3_3187, undefined, t52471, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52476 = P15_29342; ({ const Value t52477[] = {listed({listed({listed({Value((w_29353 / 2.0)), Value(h4_29379)}), listed({Value((w_29353 / 2.0)), Value((h4_29379 + 9.0))})})}), ({ const Value t52478[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29344, undefined, t52478, uint32_t(1)); }), Value(1.2)}; invoke(t52476, NM(210), SITE(32863), t52477, uint32_t(3)); }); });
}
}
} else {
if (less(u_29352, Value(0.46), 0)) {
{
double h4_29381 = (46.0 + (40.0 * num(({ const Value t52479[] = {Value(2.0)}; call(r4_29343, undefined, t52479, uint32_t(1)); })))); Value glass3_29382 = ({ const Value t52480[] = {({ Value t52482 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52482, double(i32((num(({ const Value t52481[] = {Value(3.0)}; call(r4_29343, undefined, t52481, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52480, uint32_t(1)); });
(void)({ const Value t52483 = P15_29342; ({ const Value t52484[] = {Value((-0.6)), Value(0.0), Value((w_29353 + 1.2)), Value(5.0), ({ const Value t52485[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29344, undefined, t52485, uint32_t(1)); })}; invoke(t52483, NM(476), SITE(32864), t52484, uint32_t(5)); }); });
(void)f3259((-0.4), (w_29353 + 0.8), 3.0, i_29345, P15_29342, K2_29341, L5_29348, mat5_29344);
(void)({ const Value t52486 = P15_29342; ({ const Value t52487[] = {(less(({ const Value t52488[] = {Value(4.0)}; call(r4_29343, undefined, t52488, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29381)}), listed({Value((w_29353 * 0.55)), Value((h4_29381 + 5.0))}), listed({Value((w_29353 - 1.0)), Value(h4_29381)}), listed({Value((w_29353 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29381)}), listed({Value((w_29353 - 1.0)), Value((h4_29381 + 7.0))}), listed({Value((w_29353 - 1.0)), Value(5.0)})})), glass3_29382}; invoke(t52486, NM(562), SITE(32865), t52487, uint32_t(2)); }); });
(void)f3258(1.4, 5.4, (w_29353 - 2.8), (h4_29381 - 7.0), 6.0, double(i32((h4_29381 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29345, c2_29349, P15_29342, K2_29341, L5_29348);
(void)({ const Value t52489 = P15_29342; ({ const Value t52490[] = {({ const Value t52491 = global(NM(122), SITE(32866)); ({ const Value t52492[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3260, "", 2, {Value(w_29353), Value(h4_29381)}, 2))}; invoke(t52491, NM(123), SITE(32867), t52492, uint32_t(2)); }); }), ({ const Value t52493 = K2_29341; ({ const Value t52494[] = {get(K2_29341, NM(49), SITE(32868)), Value(0.22)}; invoke(t52493, NM(555), SITE(32869), t52494, uint32_t(2)); }); }), Value(0.7)}; invoke(t52489, NM(210), SITE(32870), t52490, uint32_t(3)); }); });
}
} else {
if (less(u_29352, Value(0.66), 0)) {
{
Value wall6_29385 = ({ const Value t52495[] = {({ Value t52497 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52497, double(i32((num(({ const Value t52496[] = {Value(2.0)}; call(r4_29343, undefined, t52496, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52495, uint32_t(1)); }); Value rim4_29386 = ({ const Value t52498[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29344, undefined, t52498, uint32_t(1)); }); double h4_29387 = 13.4;
(void)({ const Value t52499 = P15_29342; ({ const Value t52500[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29387)}), listed({Value((w_29353 - 3.0)), Value(h4_29387)}), listed({Value(w_29353), Value(h4_29387), Value(w_29353), Value((h4_29387 - 3.0))}), listed({Value(w_29353), Value(0.0)})}), wall6_29385}; invoke(t52499, NM(747), SITE(32871), t52500, uint32_t(2)); }); });
(void)f3259(0.0, w_29353, 4.0, i_29345, P15_29342, K2_29341, L5_29348, mat5_29344);
{ double f3_29388 = 1.0;
for (; (f3_29388 < 4.0); (f3_29388 = (f3_29388 + 1.0))) {
{
(void)({ const Value t52502 = P15_29342; ({ const Value t52503[] = {Value((-0.3)), Value(((f3_29388 * 3.3) + 0.2)), Value((w_29353 + 0.5)), Value(0.4), rim4_29386, Value(false)}; invoke(t52502, NM(476), SITE(32872), t52503, uint32_t(6)); }); });
(void)({ double t52504 = ((f3_29388 * 3.3) + 0.8); Value t52505 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3258(0.6, t52504, (w_29353 - 1.4), 2.5, 7.0, 1.0, t52505, (20.0 + f3_29388), i_29345, c2_29349, P15_29342, K2_29341, L5_29348); });
}
} }
(void)({ const Value t52506 = P15_29342; ({ const Value t52507[] = {Value((w_29353 * 0.36)), Value(h4_29387), Value((w_29353 * 0.22)), Value(3.4), wall6_29385}; invoke(t52506, NM(476), SITE(32873), t52507, uint32_t(5)); }); });
(void)({ const Value t52508 = P15_29342; ({ const Value t52509[] = {listed({listed({listed({Value((w_29353 * 0.47)), Value((h4_29387 + 3.4))}), listed({Value((w_29353 * 0.47)), Value((h4_29387 + 7.0))})})}), ({ const Value t52510[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29344, undefined, t52510, uint32_t(1)); }), Value(1.2)}; invoke(t52508, NM(210), SITE(32874), t52509, uint32_t(3)); }); });
if (equal(named_29351, Value(4.0))) {
(void)({ const Value t52511 = P15_29342; ({ const Value t52512[] = {TX(2221), Value((w_29353 * 0.47)), Value((h4_29387 + 1.0)), Value(1.0), ({ const Value t52513 = K2_29341; ({ const Value t52514[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52513, NM(555), SITE(32875), t52514, uint32_t(2)); }); })}; invoke(t52511, NM(39), SITE(32876), t52512, uint32_t(5)); }); });
}
}
} else {
if (less(u_29352, Value(0.82), 0)) {
{
{ double e_29389 = 0.0;
for (; (e_29389 < 3.0); (e_29389 = (e_29389 + 1.0))) {
{
double a2_29390 = (e_29389 * 7.2); Value q2_29391 = ({ Value t52517 = G.STRONG_3100; element(t52517, double(i32((num(({ const Value t52516[] = {Value((10.0 + e_29389))}; call(r4_29343, undefined, t52516, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52518 = P15_29342; ({ const Value t52519[] = {Value(a2_29390), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52520[] = {q2_29391}; call(mat5_29344, undefined, t52520, uint32_t(1)); })}; invoke(t52518, NM(476), SITE(32877), t52519, uint32_t(5)); }); });
if (less(get(P15_29342, NM(302), SITE(32878)), Value(4.0), 1)) {
(void)({ const Value t52521 = P15_29342; ({ const Value t52522[] = {({ const Value t52523 = global(NM(122), SITE(32879)); ({ const Value t52524[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3261, "", 2, {Value(a2_29390)}, 2))}; invoke(t52523, NM(123), SITE(32880), t52524, uint32_t(2)); }); }), ({ const Value t52525[] = {K2_29341, Value(0.13)}; call(G.shade8_3304, undefined, t52525, uint32_t(2)); }), Value(0.6)}; invoke(t52521, NM(210), SITE(32881), t52522, uint32_t(3)); }); });
}
(void)({ const Value t52526 = P15_29342; ({ const Value t52527[] = {Value((a2_29390 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52528 = K2_29341; ({ const Value t52529[] = {({ const Value t52530 = K2_29341; ({ const Value t52531[] = {({ const Value t52532 = L5_29348; ({ const Value t52533[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52532, NM(193), SITE(32882), t52533, uint32_t(1)); }); }), G.WARM17_3298, Value((0.75 * num(get(L5_29348, NM(65), SITE(32883)))))}; invoke(t52530, NM(556), SITE(32884), t52531, uint32_t(3)); }); })}; invoke(t52528, NM(555), SITE(32885), t52529, uint32_t(1)); }); })}; invoke(t52526, NM(476), SITE(32886), t52527, uint32_t(5)); }); });
(void)({ const Value t52534 = P15_29342; ({ const Value t52535[] = {listed({listed({Value((a2_29390 + 0.3)), Value(2.2)}), listed({Value(a2_29390), Value(2.9)}), listed({Value((a2_29390 + 3.9)), Value(2.9)}), listed({Value((a2_29390 + 3.7)), Value(2.2)})}), ({ const Value t52536[] = {({ Value t52538 = G.STRONG_3100; element(t52538, double(i32((num(({ const Value t52537[] = {Value((20.0 + e_29389))}; call(r4_29343, undefined, t52537, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52536, uint32_t(1)); })}; invoke(t52534, NM(562), SITE(32887), t52535, uint32_t(2)); }); });
(void)({ const Value t52539 = P15_29342; ({ const Value t52540[] = {Value((a2_29390 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52541[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29344, undefined, t52541, uint32_t(1)); })}; invoke(t52539, NM(476), SITE(32888), t52540, uint32_t(5)); }); });
(void)({ const Value t52542 = P15_29342; ({ const Value t52543[] = {({ Value t52544 = listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2226), TX(2227)}); element(t52544, Jmod(double(i32(num(add(i_29345, Value(e_29389)))) & i32(255.0)), 6.0)); }), Value((a2_29390 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52545 = K2_29341; ({ const Value t52546[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52545, NM(555), SITE(32889), t52546, uint32_t(2)); }); })}; invoke(t52542, NM(39), SITE(32890), t52543, uint32_t(5)); }); });
if ((less(({ const Value t52547[] = {Value((30.0 + e_29389))}; call(r4_29343, undefined, t52547, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52548[] = {K2_29341, add(i_29345, Value(e_29389))}; call(G.day10_3092, undefined, t52548, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52549 = K2_29341; ({ const Value t52550[] = {add(add(X_29347, Value(a2_29390)), Value(1.8)), Value(60.0), ({ Obj* t52551 = object(2); copyInto(t52551, ({ const Value t52552 = K2_29341; ({ const Value t52553[] = {add(i_29345, Value(e_29389))}; invoke(t52552, NM(631), SITE(32891), t52553, uint32_t(1)); }); })); t52551->put(NM(370), Value((truthy(double(i32(e_29389) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52551}; })}; invoke(t52549, NM(505), SITE(32892), t52550, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52556 = add(add(X_29347, Value(w_29353)), Value(0.6)); Value t52557 = ({ 0.0; undefined; }); f2999(K2_29341, TX(2175), t52556, Value(61.0), Value(8.0), i_29345, mat5_29344, t52557, ({ const Value t52554 = P15_29342; ({ const Value t52555[] = {Value(0.0)}; invoke(t52554, NM(560), SITE(32893), t52555, uint32_t(1)); }); })); });
}
} else {
if (less(u_29352, Value(0.93), 0)) {
{
double fl_29394 = (5.0 + double(i32((num(({ const Value t52558[] = {Value(2.0)}; call(r4_29343, undefined, t52558, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29395 = ({ const Value t52559[] = {({ Value t52561 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52561, double(i32((num(({ const Value t52560[] = {Value(3.0)}; call(r4_29343, undefined, t52560, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52559, uint32_t(1)); });
(void)({ const Value t52562 = P15_29342; ({ const Value t52563[] = {Value(0.0), Value(0.0), Value(w_29353), Value(((fl_29394 * 3.0) + 0.4)), wall6_29395}; invoke(t52562, NM(476), SITE(32894), t52563, uint32_t(5)); }); });
(void)f3258(0.5, 0.4, (w_29353 - 1.0), (fl_29394 * 3.0), 6.0, fl_29394, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29345, c2_29349, P15_29342, K2_29341, L5_29348);
{ double f3_29396 = 0.0;
for (; (f3_29396 < fl_29394); (f3_29396 = (f3_29396 + 1.0))) {
{
(void)({ const Value t52565 = P15_29342; ({ const Value t52566[] = {Value(0.4), Value(((f3_29396 * 3.0) + 0.3)), Value((w_29353 * 0.4)), Value(0.9), ({ const Value t52567[] = {({ Value t52569 = G.STRONG_3100; element(t52569, double(i32((num(({ const Value t52568[] = {Value(4.0)}; call(r4_29343, undefined, t52568, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52567, uint32_t(1)); }), Value(less(get(P15_29342, NM(302), SITE(32895)), Value(4.0), 1))}; invoke(t52565, NM(476), SITE(32896), t52566, uint32_t(6)); }); });
(void)({ const Value t52570 = P15_29342; ({ const Value t52571[] = {Value((w_29353 * 0.56)), Value(((f3_29396 * 3.0) + 0.3)), Value((w_29353 * 0.4)), Value(0.9), ({ const Value t52572[] = {({ Value t52574 = G.STRONG_3100; element(t52574, double(i32((num(({ const Value t52573[] = {Value(4.0)}; call(r4_29343, undefined, t52573, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29344, undefined, t52572, uint32_t(1)); }), Value(less(get(P15_29342, NM(302), SITE(32897)), Value(4.0), 1))}; invoke(t52570, NM(476), SITE(32898), t52571, uint32_t(6)); }); });
}
} }
{ double e_29397 = 0.0;
for (; (e_29397 < 4.0); (e_29397 = (e_29397 + 1.0))) {
(void)({ const Value t52576 = P15_29342; ({ const Value t52577[] = {listed({listed({listed({Value((w_29353 * (0.1 + (0.24 * e_29397)))), Value(((fl_29394 * 3.0) + 0.4))}), listed({Value((w_29353 * (0.1 + (0.24 * e_29397)))), Value(((fl_29394 * 3.0) + 1.6))})})}), ({ const Value t52578[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29344, undefined, t52578, uint32_t(1)); }), Value(1.0)}; invoke(t52576, NM(210), SITE(32899), t52577, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52579(listed({Value(4.0), Value(12.0), Value(19.0)})); t52579.next();) { Value a2_29398 = t52579.now();
(void)({ Value t52583 = (equal(a2_29398, Value(12.0)) ? TX(2175) : TX(2176)); Value t52584 = add(X_29347, a2_29398); double t52585 = (8.0 + (2.0 * num(({ const Value t52580[] = {a2_29398}; call(r4_29343, undefined, t52580, uint32_t(1)); })))); Value t52586 = add(i_29345, a2_29398); Value t52587 = ({ 0.0; undefined; }); f2999(K2_29341, t52583, t52584, Value(61.0), Value(t52585), t52586, mat5_29344, t52587, ({ const Value t52581 = P15_29342; ({ const Value t52582[] = {Value(0.0)}; invoke(t52581, NM(560), SITE(32900), t52582, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3255(const Call& c) { (void)c;  return Value(f3255(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 109758
Value w3294(const Call& c) { (void)c;   const Value c2_29662 = c.fn->held_()[0]; const Value PX_29666 = c.fn->held_()[1]; const double z1_29674 = num(c.fn->held_()[2]); const Value PY_29667 = c.fn->held_()[3]; const Value K2_29661 = c.fn->held_()[4]; const Value world_29668 = c.fn->held_()[5];  Value X_29688 = c[0]; Value i_29689 = c[1]; 
return ({ const Value t53236 = c2_29662; const Value t53237 = element(t53236, (truthy(i_29689) ? TX(257) : TX(258))); ({ const Value t53238[] = {({ const Value t53239[] = {X_29688, Value(z1_29674)}; call(PX_29666, undefined, t53239, uint32_t(2)); }), ({ const Value t53240[] = {f3291(X_29688, K2_29661, world_29668), Value(z1_29674)}; call(PY_29667, undefined, t53240, uint32_t(2)); })}; call(t53237, t53236, t53238, uint32_t(2)); }); });
}
// function 111434
Value w3310(const Call& c) { (void)c;   const Value f3_29894 = c.fn->held_()[0];  Value c2_29895 = c[0]; Value dim15_29896 = c[1]; Value x02_29897 = c[2]; Value q2_29898 = c[3]; 
(void)({ const Value t53595 = c2_29895; ({ const Value t53596[] = {Value((-num(x02_29897))), Value(0.0)}; invoke(t53595, NM(187), SITE(33547), t53596, uint32_t(2)); }); });
(void)({ const Value t53597[] = {c2_29895, dim15_29896, Value(function(w3311, "", 2, {dim15_29896, c2_29895}, 2)), q2_29898}; call(f3_29894, undefined, t53597, uint32_t(4)); });
return undefined;
}
// state4 112033
Value f3347(double X_30210, Value sd_30199, Value n3_30181, Value F6_30198) { Globals& G = *now_; 
return ({ const Value t54266[] = {sd_30199, add(Value(1760.0), n3_30181), Value(std::floor((X_30210 / num(F6_30198))))}; call(G.hash_268, undefined, t54266, uint32_t(3)); });
}
// make6 115785
Value f3416(double n3_30806, double W9_30803, double H7_30804, Value q2_30800, Value lo_30796, Value paint4_30799) { Globals& G = *now_; 
Value el2_30807 = ({ const Value t55792 = global(NM(5), SITE(34768)); ({ const Value t55793[] = {TX(19)}; invoke(t55792, NM(41), SITE(34769), t55793, uint32_t(1)); }); });
(void)({ const double t55794 = W9_30803; set(el2_30807, NM(29), Value(t55794), SITE(34770)); t55794; });
(void)({ const double t55795 = H7_30804; set(el2_30807, NM(42), Value(t55795), SITE(34771)); t55795; });
Value c2_30808 = ({ const Value t55796 = el2_30807; ({ const Value t55797[] = {TX(20)}; invoke(t55796, NM(43), SITE(34772), t55797, uint32_t(1)); }); });
if (!truthy(c2_30808)) {
return null;
}
(void)({ const Value t55798 = c2_30808; ({ const Value t55799[] = {q2_30800, Value(0.0), Value(0.0), Value((-num(q2_30800))), Value((W9_30803 / 2.0)), Value(((H7_30804 - 1.0) + (num(lo_30796) * num(q2_30800))))}; invoke(t55798, NM(118), SITE(34773), t55799, uint32_t(6)); }); });
(void)({ const Value t55800[] = {({ const Value t55801[] = {c2_30808, Value(n3_30806), Value(({ double t55802 = (1.0 / num(q2_30800)); (t55802 * num(call(G.dpr_3650, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3646, t55801, uint32_t(3)); })}; call(paint4_30799, undefined, t55800, uint32_t(1)); });
return el2_30807;
}
// falls 117212
Value f3456(Value K2_31121, Value Q6_31122, Value X_31123, double z_31124, double w_31125, double H7_31126, Value seed2_31127) { Globals& G = *now_; 
if (truthy(get(K2_31121, NM(1725), SITE(35218)))) {
{
(void)({ const Value t56448 = K2_31121; ({ const Value t56449[] = {TX(2303), made(SHAPE(556), {X_31123, Value(z_31124), Value(w_31125), Value(H7_31126), seed2_31127})}; invoke(t56448, NM(1725), SITE(35219), t56449, uint32_t(2)); }); });
return undefined;
}
}
const Value t56450 = K2_31121; needObject(t56450); Value c2_31128 = get(t56450, NM(186), SITE(35220)); Value time_31129 = get(t56450, NM(502), SITE(35221)); Value f3_31130 = get(t56450, NM(116), SITE(35222)); Value dz_31131 = get(t56450, NM(587), SITE(35223)); double m3_31132 = (num(f3_31130) / num(add(Value(z_31124), dz_31131))); Value x_31133 = ({ const Value t56451 = K2_31121; ({ const Value t56452[] = {X_31123, Value(z_31124)}; invoke(t56451, NM(592), SITE(35224), t56452, uint32_t(2)); }); }); Value y02_31134 = ({ const Value t56453 = K2_31121; ({ const Value t56454[] = {add(({ const Value t56455 = Q6_31122; ({ const Value t56456[] = {X_31123}; invoke(t56455, NM(640), SITE(35225), t56456, uint32_t(1)); }); }), Value(H7_31126)), Value(z_31124)}; invoke(t56453, NM(593), SITE(35226), t56454, uint32_t(2)); }); }); Value y12_31135 = ({ const Value t56457 = K2_31121; ({ const Value t56458[] = {({ const Value t56459 = Q6_31122; ({ const Value t56460[] = {X_31123}; invoke(t56459, NM(640), SITE(35227), t56460, uint32_t(1)); }); }), Value(z_31124)}; invoke(t56457, NM(593), SITE(35228), t56458, uint32_t(2)); }); }); double W9_31136 = (w_31125 * m3_31132);
if ((less(x_31133, Value((num(get(get(K2_31121, NM(476), SITE(35229)), NM(7), SITE(35230))) - (W9_31136 * 3.0))), 0) || less(x_31133, add(get(K2_31121, NM(595), SITE(35231)), Value((W9_31136 * 3.0))), 1))) {
return undefined;
}
Value col_31137 = ({ const Value t56461 = K2_31121; ({ const Value t56462[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31121, NM(207), SITE(35232)), NM(576), SITE(35233))))))}; invoke(t56461, NM(556), SITE(35234), t56462, uint32_t(3)); }); }); Value g_31138 = ({ const Value t56463 = c2_31128; ({ const Value t56464[] = {Value(0.0), y02_31134, Value(0.0), y12_31135}; invoke(t56463, NM(301), SITE(35235), t56464, uint32_t(4)); }); });
(void)({ const Value t56465 = g_31138; ({ const Value t56466[] = {Value(0.0), ({ const Value t56467 = K2_31121; ({ const Value t56468[] = {col_31137, Value(0.85)}; invoke(t56467, NM(555), SITE(35236), t56468, uint32_t(2)); }); })}; invoke(t56465, NM(45), SITE(35237), t56466, uint32_t(2)); }); });
(void)({ const Value t56469 = g_31138; ({ const Value t56470[] = {Value(0.7), ({ const Value t56471 = K2_31121; ({ const Value t56472[] = {col_31137, Value(0.55)}; invoke(t56471, NM(555), SITE(35238), t56472, uint32_t(2)); }); })}; invoke(t56469, NM(45), SITE(35239), t56470, uint32_t(2)); }); });
(void)({ const Value t56473 = g_31138; ({ const Value t56474[] = {Value(1.0), ({ const Value t56475 = K2_31121; ({ const Value t56476[] = {col_31137, Value(0.25)}; invoke(t56475, NM(555), SITE(35240), t56476, uint32_t(2)); }); })}; invoke(t56473, NM(45), SITE(35241), t56474, uint32_t(2)); }); });
(void)({ const Value t56477 = g_31138; set(c2_31128, NM(27), t56477, SITE(35242)); t56477; });
(void)({ const Value t56478 = c2_31128; invoke(t56478, NM(119), SITE(35243), nullptr, uint32_t(0)); });
(void)({ const Value t56479 = c2_31128; ({ const Value t56480[] = {Value((num(x_31133) - (W9_31136 * 0.4))), y02_31134}; invoke(t56479, NM(326), SITE(35244), t56480, uint32_t(2)); }); });
(void)({ const Value t56481 = c2_31128; ({ const Value t56482[] = {add(x_31133, Value((W9_31136 * 0.4))), y02_31134}; invoke(t56481, NM(276), SITE(35245), t56482, uint32_t(2)); }); });
(void)({ const Value t56483 = c2_31128; ({ const Value t56484[] = {add(x_31133, Value((W9_31136 * 0.62))), y12_31135}; invoke(t56483, NM(276), SITE(35246), t56484, uint32_t(2)); }); });
(void)({ const Value t56485 = c2_31128; ({ const Value t56486[] = {Value((num(x_31133) - (W9_31136 * 0.62))), y12_31135}; invoke(t56485, NM(276), SITE(35247), t56486, uint32_t(2)); }); });
(void)({ const Value t56487 = c2_31128; invoke(t56487, NM(204), SITE(35248), nullptr, uint32_t(0)); });
(void)({ const Value t56488 = c2_31128; invoke(t56488, NM(119), SITE(35249), nullptr, uint32_t(0)); });
{ double i_31139 = 0.0;
for (; (i_31139 < 12.0); (i_31139 = (i_31139 + 1.0))) {
{
const Value t56490 = listOf(f418(time_31129, Value(0.16), Value(i_31139), seed2_31127)); Value u_31140 = element(t56490, 0.0); Value r4_31141 = element(t56490, 1.0); Value q2_31142 = add(x_31133, Value(({ double t56492 = ((num(({ const Value t56491[] = {Value(1.0)}; call(r4_31141, undefined, t56491, uint32_t(1)); })) - 0.5) * W9_31136); (t56492 * (0.8 + (0.4 * num(u_31140)))); }))); Value Y_31143 = ({ const Value t56493[] = {y02_31134, y12_31135, Value(({ double t56494 = ((num(u_31140) * num(u_31140)) * 0.4); (t56494 + (num(u_31140) * 0.6)); }))}; call(G.mix3_265, undefined, t56493, uint32_t(3)); });
(void)({ const Value t56495 = c2_31128; ({ const Value t56496[] = {q2_31142, Y_31143}; invoke(t56495, NM(326), SITE(35250), t56496, uint32_t(2)); }); });
(void)({ const Value t56497 = c2_31128; ({ const Value t56498[] = {q2_31142, Value(Jmin(num(y12_31135), num(add(Y_31143, Value(((num(y12_31135) - num(y02_31134)) * 0.09))))))}; invoke(t56497, NM(276), SITE(35251), t56498, uint32_t(2)); }); });
}
} }
(void)({ const Value t56501 = ({ const Value t56499 = K2_31121; ({ const Value t56500[] = {G.WHITE20_3690, Value(0.5)}; invoke(t56499, NM(555), SITE(35252), t56500, uint32_t(2)); }); }); set(c2_31128, NM(289), t56501, SITE(35253)); t56501; });
(void)({ const double t56502 = 0.9; set(c2_31128, NM(290), Value(t56502), SITE(35254)); t56502; });
(void)({ const Value t56503 = c2_31128; invoke(t56503, NM(291), SITE(35255), nullptr, uint32_t(0)); });
{ double i_31144 = 0.0;
for (; (i_31144 < 4.0); (i_31144 = (i_31144 + 1.0))) {
(void)({ const Value t56505[] = {K2_31121, ({ Value t56507 = add(x_31133, Value((((i_31144 - 1.5) * W9_31136) * 0.5))); add(t56507, Value((std::sin(({ double t56506 = (num(time_31129) * 0.4); (t56506 + i_31144); })) * 3.0))); }), Value((num(y12_31135) - (((2.0 + (Jmod(i_31144, 2.0) * 3.0)) * m3_31132) * 2.0))), Value(((W9_31136 * 0.9) + 5.0)), col_31137, Value(0.2)}; call(G.glow3_3187, undefined, t56505, uint32_t(6)); });
} }
return undefined;
}
// function 117587
Value w3497(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31264 = c.fn->held_()[0]; const double X_31342 = num(c.fn->held_()[1]); const Value thing2_31266 = c.fn->held_()[2]; const Value r4_31341 = c.fn->held_()[3]; const Value busy3_31261 = c.fn->held_()[4]; const Value K2_31254 = c.fn->held_()[5]; const Value i_31340 = c.fn->held_()[6]; const Value Q6_31255 = c.fn->held_()[7];   
if (!f3476(Value(X_31342), Value(43.0), undefined, K2_31254, Q6_31255)) {
return undefined;
}
(void)f3479(TX(2018), Value(X_31342), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3719, seen4_31264, K2_31254, Q6_31255);
if (less(({ const Value t57025[] = {Value(21.0)}; call(r4_31341, undefined, t57025, uint32_t(1)); }), busy3_31261, 0)) {
(void)f3461(K2_31254, Value((X_31342 - 0.4)), Value(42.9), ({ Obj* t57026 = object(4); copyInto(t57026, f3458(Value(std::floor((num(({ const Value t57027[] = {Value(22.0)}; call(r4_31341, undefined, t57027, uint32_t(1)); })) * 1000000.0))))); t57026->put(NM(361), ({ Value t57029 = listed({TX(1320), TX(1463), TX(1464), TX(1320)}); element(t57029, double(i32((num(({ const Value t57028[] = {Value(23.0)}; call(r4_31341, undefined, t57028, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57026->put(NM(370), Value(1.0)); t57026->put(NM(80), i_31340); Value{t57026}; }), MISSING);
}
if (({ Value t57031 = ({ const Value t57030[] = {Value(24.0)}; call(r4_31341, undefined, t57030, uint32_t(1)); }); less(t57031, Value((num(busy3_31261) * 0.5)), 0); })) {
(void)f3461(K2_31254, Value((X_31342 + 0.5)), Value(42.9), ({ Obj* t57032 = object(4); copyInto(t57032, f3458(Value(std::floor((num(({ const Value t57033[] = {Value(25.0)}; call(r4_31341, undefined, t57033, uint32_t(1)); })) * 1000000.0))))); t57032->put(NM(361), TX(1464)); t57032->put(NM(370), Value((-1.0))); t57032->put(NM(80), add(i_31340, Value(4.0))); Value{t57032}; }), MISSING);
}
return undefined;
}
// works 117700
Value f3520(Value K2_31433, Value Q6_31434, Value U2_31435) { 
const Value t57205 = K2_31433; needObject(t57205); Value time_31436 = get(t57205, NM(502), SITE(35686)); Value out10_31437 = Value(array());
(void)({ const Value t57206 = U2_31435; ({ const Value t57207[] = {Value(56.0), Value(26.0), Value(function(w3521, "", 2, {U2_31435, out10_31437, K2_31433, Q6_31434}, 2))}; invoke(t57206, NM(1740), SITE(35687), t57207, uint32_t(3)); }); });
(void)({ const Value t57208 = U2_31435; ({ const Value t57209[] = {Value(58.0), Value(34.0), Value(function(w3525, "", 2, {U2_31435, out10_31437, K2_31433, Q6_31434}, 2))}; invoke(t57208, NM(1740), SITE(35688), t57209, uint32_t(3)); }); });
(void)({ const Value t57210 = out10_31437; ({ const Value t57211[] = {listed({Value(58.2), Value(function(w3527, "", 0, {K2_31433, Q6_31434, U2_31435}, 2))}), listed({Value(48.0), Value(function(w3528, "", 0, {K2_31433, Q6_31434}, 2))}), listed({Value(51.4), Value(function(w3529, "", 0, {K2_31433, Q6_31434}, 2))})}; invoke(t57210, NM(2), SITE(35689), t57211, uint32_t(3)); }); });
return out10_31437;
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0], c[1], c[2])); }
// isles 118059
Value f3556(Value K2_31671, Value Q6_31672, Value z_31673, Value fog_31674) { Globals& G = *now_; 
const Value t57822 = K2_31671; needObject(t57822); Value c2_31675 = get(t57822, NM(186), SITE(36001)); double G23_31676 = 210.0;
const Value t57824 = listOf(({ const Value t57823[] = {K2_31671, z_31673, Value(90.0)}; call(G.span3_3693, undefined, t57823, uint32_t(3)); })); Value x02_31677 = element(t57824, 0.0); Value x12_31678 = element(t57824, 1.0);
{ Box* i_31679 = box(Value(std::floor((num(x02_31677) / G23_31676))));
for (bool t57825 = false;; t57825 = true) { if (t57825) { i_31679 = box(i_31679->v); (i_31679->v = Value((num(i_31679->v) + 1.0)));
 } if (!({ Value t57826 = i_31679->v; less(t57826, Value(std::ceil((num(x12_31678) / G23_31676))), 2); })) break;
{

if (less(f3557(0.0, Q6_31672, z_31673, i_31679), Value(0.72), 1)) {
continue;
}
double X_31681 = (num(({ Value t57827 = add(i_31679->v, Value(0.3)); add(t57827, Value((0.4 * num(f3557(1.0, Q6_31672, z_31673, i_31679))))); })) * G23_31676); double w_31682 = (34.0 + (30.0 * num(f3557(2.0, Q6_31672, z_31673, i_31679)))); double g_31683 = ({ Value t57830 = ({ const Value t57828 = Q6_31672; ({ const Value t57829[] = {Value(X_31681)}; invoke(t57828, NM(640), SITE(36002), t57829, uint32_t(1)); }); }); (num(t57830) - G.DEEP2_3729); });
if ((less(Value((X_31681 - w_31682)), add(({ const Value t57831 = Q6_31672; ({ const Value t57832[] = {z_31673}; invoke(t57831, NM(60), SITE(36003), t57832, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31681 + w_31682) > (num(({ const Value t57833 = Q6_31672; ({ const Value t57834[] = {z_31673}; invoke(t57833, NM(129), SITE(36004), t57834, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31684 = ({ Value t57835 = get(K2_31671, NM(116), SITE(36005)); (num(t57835) / num(add(z_31673, get(K2_31671, NM(587), SITE(36006))))); }); Value P15_31685 = ({ const Value t57836[] = {K2_31671, ({ const Value t57837 = K2_31671; ({ const Value t57838[] = {Value(X_31681), z_31673}; invoke(t57837, NM(592), SITE(36007), t57838, uint32_t(2)); }); }), ({ const Value t57839 = K2_31671; ({ const Value t57840[] = {Value(g_31683), z_31673}; invoke(t57839, NM(593), SITE(36008), t57840, uint32_t(2)); }); }), Value(m3_31684), ({ const Value t57841 = K2_31671; ({ const Value t57842[] = {get(K2_31671, NM(49), SITE(36009)), Value(0.5)}; invoke(t57841, NM(555), SITE(36010), t57842, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t57836, uint32_t(5)); }); Value D11_31687 = Value(array());
{ double e_31690 = (-1.0);
for (; (e_31690 <= 1.0); (e_31690 = (e_31690 + 1.0))) {
{
Value kind3_31691 = ({ Value t57844 = listed({TX(2337), TX(1105), TX(2338), TX(2339)}); element(t57844, double(i32((num(f3557((4.0 + e_31690), Q6_31672, z_31673, i_31679)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57845 = e_31690; !truthy(t57845) ? Value(t57845) : Value(less(f3557((7.0 + e_31690), Q6_31672, z_31673, i_31679), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57846 = D11_31687; ({ const Value t57847[] = {listed({Value((X_31681 + ((e_31690 * w_31682) * 0.56))), made(SHAPE(550), {kind3_31691, Value(Jround((equal(kind3_31691, TX(2337)) ? 30.0 : 15.0))), Value(Jround(({ double t57848 = (truthy(e_31690) ? 16.0 : 26.0); (t57848 + (34.0 * num(f3557((9.0 + e_31690), Q6_31672, z_31673, i_31679)))); }))), Value(double(i32((num(f3557((12.0 + e_31690), Q6_31672, z_31673, i_31679)) * 99.0)) | i32(0.0)))})})}; invoke(t57846, NM(2), SITE(36011), t57847, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31671, NM(1725), SITE(36012)))) {
(void)({ const Value t57849 = K2_31671; ({ const Value t57850[] = {TX(2340), made(SHAPE(577), {Value(X_31681), z_31673, Value(w_31682)})}; invoke(t57849, NM(1725), SITE(36013), t57850, uint32_t(2)); }); });
}
(void)({ const Value t57851 = c2_31675; invoke(t57851, NM(35), SITE(36014), nullptr, uint32_t(0)); });
(void)({ const Value t57852 = c2_31675; invoke(t57852, NM(119), SITE(36015), nullptr, uint32_t(0)); });
(void)({ const Value t57853 = c2_31675; ({ const Value t57854[] = {get(get(K2_31671, NM(476), SITE(36016)), NM(7), SITE(36017)), ({ const Value t57855 = P15_31685; ({ const Value t57856[] = {Value(0.0)}; invoke(t57855, NM(560), SITE(36018), t57856, uint32_t(1)); }); }), Value(({ Value t57857 = get(K2_31671, NM(595), SITE(36019)); (num(t57857) - num(get(get(K2_31671, NM(476), SITE(36020)), NM(7), SITE(36021)))); })), Value(900.0)}; invoke(t57853, NM(120), SITE(36022), t57854, uint32_t(4)); }); });
(void)({ const Value t57858 = c2_31675; invoke(t57858, NM(121), SITE(36023), nullptr, uint32_t(0)); });
for (Walk t57859(D11_31687); t57859.next();) { const Value t57860 = listOf(t57859.now()); Value x_31692 = element(t57860, 0.0); Value d_31693 = element(t57860, 1.0);
(void)f3434(K2_31671, Q6_31672, d_31693, x_31692, z_31673, Value((g_31683 - 3.0)), made(SHAPE(552), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57861 = c2_31675; invoke(t57861, NM(40), SITE(36024), nullptr, uint32_t(0)); });
(void)({ const Value t57862 = P15_31685; ({ const Value t57863[] = {listed({listed({Value(((-w_31682) * 1.15)), Value(0.0)}), listed({Value((-w_31682)), Value(3.4), Value(((-w_31682) * 0.6)), Value(3.2)}), listed({Value((w_31682 * 0.6)), Value(3.4)}), listed({Value(w_31682), Value(3.2), Value((w_31682 * 1.15)), Value(0.0)})}), f3558(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31671, fog_31674, z_31673)}; invoke(t57862, NM(747), SITE(36025), t57863, uint32_t(2)); }); });
(void)({ const Value t57864 = P15_31685; ({ const Value t57865[] = {Value((-w_31682)), Value(2.6), Value((2.0 * w_31682)), Value(0.9), f3558(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31671, fog_31674, z_31673), Value(false)}; invoke(t57864, NM(476), SITE(36026), t57865, uint32_t(6)); }); });
for (Walk t57866(D11_31687); t57866.next();) { const Value t57867 = listOf(t57866.now()); Value x_31694 = element(t57867, 0.0); Value d_31695 = element(t57867, 1.0);
(void)f3434(K2_31671, Q6_31672, d_31695, x_31694, z_31673, Value((g_31683 + 3.0)), undefined);
}
{ double e_31696 = 0.0;
for (; (e_31696 < 7.0); (e_31696 = (e_31696 + 1.0))) {
{
double x_31697 = (X_31681 + (((num(f3557((20.0 + e_31696), Q6_31672, z_31673, i_31679)) - 0.5) * 2.0) * w_31682)); double sd_31698 = double(i32((num(f3557((30.0 + e_31696), Q6_31672, z_31673, i_31679)) * 9.0)) | i32(0.0));
(void)({ const Value t57869[] = {K2_31671, glue({TX(2341), Value(sd_31698)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57870 = K2_31671; ({ const Value t57871[] = {Value(x_31697), z_31673}; invoke(t57870, NM(592), SITE(36027), t57871, uint32_t(2)); }); }), ({ const Value t57872 = K2_31671; ({ const Value t57873[] = {Value((g_31683 + 3.0)), z_31673}; invoke(t57872, NM(593), SITE(36028), t57873, uint32_t(2)); }); }), Value(m3_31684), Value(function(w3559, "", 1, {Value(sd_31698)}, 2))}; call(G.lay2_7797, undefined, t57869, uint32_t(9)); });
}
} }
(void)({ const Value t57876 = ({ const Value t57874 = K2_31671; ({ const Value t57875[] = {G.WARM21_3636, Value(0.9)}; invoke(t57874, NM(555), SITE(36029), t57875, uint32_t(2)); }); }); set(c2_31675, NM(27), t57876, SITE(36030)); t57876; });
{ double e_31700 = (-5.0);
for (; (e_31700 <= 5.0); (e_31700 = (e_31700 + 1.0))) {
(void)({ const Value t57878 = c2_31675; ({ const Value t57879[] = {({ const Value t57880 = P15_31685; ({ const Value t57881[] = {Value(((e_31700 * w_31682) * 0.19))}; invoke(t57880, NM(477), SITE(36031), t57881, uint32_t(1)); }); }), ({ const Value t57882 = P15_31685; ({ const Value t57883[] = {Value(2.2)}; invoke(t57882, NM(560), SITE(36032), t57883, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57878, NM(46), SITE(36033), t57879, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// t 118215
Value f3570(Value q2_31794, Value K2_31776) { 
return ({ const Value t58213 = K2_31776; ({ const Value t58214[] = {({ const Value t58215 = K2_31776; ({ const Value t58216[] = {({ const Value t58217 = get(K2_31776, NM(207), SITE(36236)); ({ const Value t58218[] = {q2_31794}; invoke(t58217, NM(193), SITE(36237), t58218, uint32_t(1)); }); }), get(get(K2_31776, NM(207), SITE(36238)), NM(104), SITE(36239)), Value(0.14)}; invoke(t58215, NM(556), SITE(36240), t58216, uint32_t(3)); }); })}; invoke(t58213, NM(555), SITE(36241), t58214, uint32_t(1)); }); });
}
// apron 118377
Value f3587(Value K2_31901, Value t_31902) { 
for (Walk t58447(get(t_31902, NM(102), SITE(36387))); t58447.next();) { Value h4_31903 = t58447.now();
(void)f3588(K2_31901, h4_31903);
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1])); }
// function 120219
Value w3700(const Call& c) { (void)c;   const Value K2_32743 = c.fn->held_()[0]; const double a2_32753 = num(c.fn->held_()[1]); const double m3_32750 = num(c.fn->held_()[2]);  Value cc_32754 = c[0]; 
(void)({ const Value t60201 = ({ const Value t60199 = K2_32743; ({ const Value t60200[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32753)))}; invoke(t60199, NM(555), SITE(37491), t60200, uint32_t(2)); }); }); set(cc_32754, NM(289), t60201, SITE(37492)); t60201; });
(void)({ const double t60202 = Jmax(0.05, (1.4 / m3_32750)); set(cc_32754, NM(290), Value(t60202), SITE(37493)); t60202; });
(void)({ const Value t60203 = cc_32754; invoke(t60203, NM(119), SITE(37494), nullptr, uint32_t(0)); });
(void)({ const Value t60204 = cc_32754; ({ const Value t60205[] = {Value((-2.1)), Value(0.6)}; invoke(t60204, NM(326), SITE(37495), t60205, uint32_t(2)); }); });
(void)({ const Value t60206 = cc_32754; ({ const Value t60207[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60206, NM(327), SITE(37496), t60207, uint32_t(4)); }); });
(void)({ const Value t60208 = cc_32754; invoke(t60208, NM(291), SITE(37497), nullptr, uint32_t(0)); });
return undefined;
}
// function 122707
Value w3791(const Call& c) { (void)c;     Value q2_33493 = c[0]; 
return ({ const Value t61853 = get(q2_33493, NM(1113), SITE(38491)); truthy(t61853) ? t61853 : Value(0.0); });
}
// function 123428
Value w3858(const Call& c) { (void)c;     Value v_34004 = c[0]; 
return Value((num(v_34004) * 0.85));
}
// oldshop_ 123458
Value f3866(Value K2_34030, Value P15_34031, Value a2_34032, Value w_34033, Value s2_34034, Value X_34035) { Globals& G = *now_; 
const Value t63015 = K2_34030; needObject(t63015); Value L5_34036 = get(t63015, NM(207), SITE(39104)); Value f3_34037 = ({ const Value t63016[] = {K2_34030}; call(G.near6_3183, undefined, t63016, uint32_t(1)); }); bool two11_34039 = less(f3867(1.0, s2_34034), Value(0.75), 0); double y_34040 = (two11_34039 ? 5.6 : 3.1); Value wood5_34041 = ({ const Value t63017[] = {({ Value t63018 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t63018, double(i32((num(f3867(2.0, s2_34034)) * 3.0)) | i32(0.0))); })}; call(f3_34037, undefined, t63017, uint32_t(1)); }); Value tile2_34042 = ({ const Value t63019[] = {({ Value t63020 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t63020, double(i32((num(f3867(3.0, s2_34034)) * 3.0)) | i32(0.0))); })}; call(f3_34037, undefined, t63019, uint32_t(1)); });
(void)({ const Value t63021 = P15_34031; ({ const Value t63022[] = {add(a2_34032, Value(0.2)), Value(0.0), Value((num(w_34033) - 0.4)), Value(y_34040), ({ const Value t63023[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_34037, undefined, t63023, uint32_t(1)); })}; invoke(t63021, NM(476), SITE(39105), t63022, uint32_t(5)); }); });
(void)({ const Value t63024 = P15_34031; ({ const Value t63025[] = {add(a2_34032, Value(0.2)), Value(0.0), Value((num(w_34033) - 0.4)), Value(0.5), wood5_34041}; invoke(t63024, NM(476), SITE(39106), t63025, uint32_t(5)); }); });
(void)({ Value t63026 = add(a2_34032, Value(0.3)); double t63027 = (num(w_34033) - 0.6); f3836(K2_34030, P15_34031, t63026, t63027, 2.9, s2_34034, X_34035, made(SHAPE(230), {Value((num(f3867(4.0, s2_34034)) * 0.8))})); });
if (two11_34039) {
{
(void)({ const Value t63028 = P15_34031; ({ const Value t63029[] = {listed({listed({Value((num(a2_34032) - 0.2)), Value(2.95)}), listed({add(a2_34032, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_34032, w_34033)) - 0.3)), Value(3.6)}), listed({add(add(a2_34032, w_34033), Value(0.2)), Value(2.95)})}), tile2_34042}; invoke(t63028, NM(562), SITE(39107), t63029, uint32_t(2)); }); });
(void)({ const Value t63030 = P15_34031; ({ const Value t63031[] = {add(a2_34032, Value(0.8)), Value(4.0), Value((num(w_34033) - 1.6)), Value(1.2), ({ const Value t63032 = K2_34030; ({ const Value t63033[] = {({ const Value t63034 = K2_34030; ({ const Value t63035[] = {({ const Value t63036 = L5_34036; ({ const Value t63037[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t63036, NM(193), SITE(39108), t63037, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t63038[] = {K2_34030, f3867(5.0, s2_34034), Value(0.3)}; call(G.windows2_3917, undefined, t63038, uint32_t(3)); }))))}; invoke(t63034, NM(556), SITE(39109), t63035, uint32_t(3)); }); })}; invoke(t63032, NM(555), SITE(39110), t63033, uint32_t(1)); }); })}; invoke(t63030, NM(476), SITE(39111), t63031, uint32_t(5)); }); });
(void)({ const Value t63039 = P15_34031; ({ const Value t63040[] = {({ Arr* t63041 = array(1); spread(t63041, ({ const Value t63042 = global(NM(122), SITE(39112)); ({ const Value t63043[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_34033) * 1.6)) | i32(0.0))))}), Value(function(w3868, "", 3, {a2_34032, w_34033}, 2))}; invoke(t63042, NM(123), SITE(39113), t63043, uint32_t(2)); }); })); Value{t63041}; }), wood5_34041, Value(1.0)}; invoke(t63039, NM(210), SITE(39114), t63040, uint32_t(3)); }); });
}
}
(void)({ const Value t63044[] = {K2_34030, P15_34031, add(a2_34032, Value((num(w_34033) / 2.0))), Value((num(w_34033) - 0.4)), Value(y_34040), Value((two11_34039 ? 2.0 : 1.9)), tile2_34042, made(SHAPE(622), {(less(f3867(6.0, s2_34034), Value(0.4), 0) ? TX(607) : TX(603)), Value(0.7), Value(0.5)})}; call(G.roof4_3925, undefined, t63044, uint32_t(8)); });
return undefined;
}
Value w3866(const Call& c) { (void)c;  return Value(f3866(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 123709
Value w3896(const Call& c) { (void)c;   const Value c2_34135 = c.fn->held_()[0]; const Value PX_34140 = c.fn->held_()[1]; const Value zn_34160 = c.fn->held_()[2]; const double Zn_34132 = num(c.fn->held_()[3]); const double H7_34134 = num(c.fn->held_()[4]); const Value a0_34157 = c.fn->held_()[5]; const Value b0_34158 = c.fn->held_()[6]; const Value PY_34141 = c.fn->held_()[7]; const Value world_34139 = c.fn->held_()[8];  Value X_34202 = c[0]; Value i_34203 = c[1]; 
return ({ const Value t63495 = c2_34135; const Value t63496 = element(t63495, (truthy(i_34203) ? TX(257) : TX(258))); ({ const Value t63497[] = {({ const Value t63498[] = {X_34202, Value(f3886(X_34202, Zn_34132, H7_34134, a0_34157, b0_34158))}; call(PX_34140, undefined, t63498, uint32_t(2)); }), ({ double t63499 = f3886(X_34202, Zn_34132, H7_34134, a0_34157, b0_34158); f3887(X_34202, Value(t63499), Value((f3885(X_34202, H7_34134, a0_34157, b0_34158) - 0.1)), PY_34141, world_34139); })}; call(t63496, t63495, t63497, uint32_t(2)); }); });
}
// scramble 124504
Value f3962(Value K2_34671, Value i_34672, Value T6_34673) { Globals& G = *now_; 
Value P15_34674 = ({ const Value t64674[] = {K2_34671, T6_34673}; call(G.at10_4024, undefined, t64674, uint32_t(2)); }); Value f3_34675 = ({ const Value t64675[] = {K2_34671}; call(G.near6_3183, undefined, t64675, uint32_t(1)); }); const Value t64676 = K2_34671; needObject(t64676); Value L5_34676 = get(t64676, NM(207), SITE(39891)); Value c2_34677 = get(t64676, NM(186), SITE(39892)); Value s2_34678 = get(i_34672, NM(492), SITE(39893)); const Value t64677 = T6_34673; needObject(t64677); Value r4_34679 = get(t64677, NM(61), SITE(39894));
(void)({ const Value t64678 = P15_34674; ({ const Value t64679[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64680[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34675, undefined, t64680, uint32_t(1)); })}; invoke(t64678, NM(476), SITE(39895), t64679, uint32_t(5)); }); });
(void)({ const Value t64681[] = {K2_34671, P15_34674, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34678, made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3923, undefined, t64681, uint32_t(10)); });
(void)({ const Value t64682[] = {K2_34671, P15_34674, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34678}; call(G.face4_4033, undefined, t64682, uint32_t(8)); });
(void)({ const Value t64683[] = {K2_34671, P15_34674, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34678, Value(3.0))}; call(G.face4_4033, undefined, t64683, uint32_t(8)); });
{ double e_34685 = 0.0;
for (; (e_34685 < 4.0); (e_34685 = (e_34685 + 1.0))) {
(void)({ const Value t64685[] = {K2_34671, P15_34674, Value(((-16.4) + (e_34685 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64686[] = {get(G.WORD_3913, NM(226), SITE(39896)), ({ const Value t64687[] = {Value((20.0 + e_34685))}; call(r4_34679, undefined, t64687, uint32_t(1)); })}; call(G.pickOf3_3971, undefined, t64686, uint32_t(2)); }), ({ Value t64689 = G.BAND_3903; element(t64689, ({ const Value t64688[] = {add(s2_34678, Value(e_34685)), Value(8.0)}; call(G.mod2_3970, undefined, t64688, uint32_t(2)); })); }), made(SHAPE(637), {Value(1.0)})}; call(G.plate5_3922, undefined, t64685, uint32_t(9)); });
} }
(void)({ const Value t64690 = P15_34674; ({ const Value t64691[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64692[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34675, undefined, t64692, uint32_t(1)); })}; invoke(t64690, NM(476), SITE(39897), t64691, uint32_t(5)); }); });
(void)({ const Value t64693[] = {K2_34671, P15_34674, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34678, Value(9.0)), made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3923, undefined, t64693, uint32_t(10)); });
(void)({ const Value t64694[] = {K2_34671, P15_34674, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34678, Value(6.0))}; call(G.face4_4033, undefined, t64694, uint32_t(8)); });
(void)({ const Value t64695[] = {K2_34671, P15_34674, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64696[] = {get(G.WORD_3913, NM(1766), SITE(39898)), ({ const Value t64697[] = {Value(3.0)}; call(r4_34679, undefined, t64697, uint32_t(1)); })}; call(G.pickOf3_3971, undefined, t64696, uint32_t(2)); }), ({ Value t64699 = G.BAND_3903; element(t64699, ({ const Value t64698[] = {add(s2_34678, Value(2.0)), Value(8.0)}; call(G.mod2_3970, undefined, t64698, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3922, undefined, t64695, uint32_t(9)); });
Value g_34680 = ({ const Value t64700 = c2_34677; ({ const Value t64701[] = {({ const Value t64702 = P15_34674; ({ const Value t64703[] = {Value((-9.0))}; invoke(t64702, NM(477), SITE(39899), t64703, uint32_t(1)); }); }), Value(0.0), ({ const Value t64704 = P15_34674; ({ const Value t64705[] = {Value(9.0)}; invoke(t64704, NM(477), SITE(39900), t64705, uint32_t(1)); }); }), Value(0.0)}; invoke(t64700, NM(301), SITE(39901), t64701, uint32_t(4)); }); }); Value ga_34681 = ({ const Value t64706 = L5_34676; ({ const Value t64707[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64706, NM(193), SITE(39902), t64707, uint32_t(1)); }); }); Value hi_34682 = ({ const Value t64708 = K2_34671; ({ const Value t64709[] = {ga_34681, get(L5_34676, NM(579), SITE(39903)), Value(0.45)}; invoke(t64708, NM(556), SITE(39904), t64709, uint32_t(3)); }); });
(void)({ const Value t64710 = g_34680; ({ const Value t64711[] = {Value(0.0), ({ const Value t64712 = K2_34671; ({ const Value t64713[] = {({ const Value t64714 = K2_34671; ({ const Value t64715[] = {ga_34681, G.BLACK21_3899, Value(0.3)}; invoke(t64714, NM(556), SITE(39905), t64715, uint32_t(3)); }); })}; invoke(t64712, NM(555), SITE(39906), t64713, uint32_t(1)); }); })}; invoke(t64710, NM(45), SITE(39907), t64711, uint32_t(2)); }); });
(void)({ const Value t64716 = g_34680; ({ const Value t64717[] = {Value(0.36), ({ const Value t64718 = K2_34671; ({ const Value t64719[] = {hi_34682}; invoke(t64718, NM(555), SITE(39908), t64719, uint32_t(1)); }); })}; invoke(t64716, NM(45), SITE(39909), t64717, uint32_t(2)); }); });
(void)({ const Value t64720 = g_34680; ({ const Value t64721[] = {Value(1.0), ({ const Value t64722 = K2_34671; ({ const Value t64723[] = {({ const Value t64724 = K2_34671; ({ const Value t64725[] = {ga_34681, G.BLACK21_3899, Value(0.34)}; invoke(t64724, NM(556), SITE(39910), t64725, uint32_t(3)); }); })}; invoke(t64722, NM(555), SITE(39911), t64723, uint32_t(1)); }); })}; invoke(t64720, NM(45), SITE(39912), t64721, uint32_t(2)); }); });
(void)({ const Value t64726 = P15_34674; ({ const Value t64727[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34680}; invoke(t64726, NM(476), SITE(39913), t64727, uint32_t(5)); }); });
{ double e_34686 = 1.0;
for (; (e_34686 < 9.0); (e_34686 = (e_34686 + 1.0))) {
(void)({ const Value t64729 = P15_34674; ({ const Value t64730[] = {Value((-9.0)), Value((e_34686 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64731[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34675, undefined, t64731, uint32_t(1)); }), Value(false)}; invoke(t64729, NM(476), SITE(39914), t64730, uint32_t(6)); }); });
} }
if (less(({ const Value t64732[] = {K2_34671}; call(G.eve3_3916, undefined, t64732, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34687 = 0.0;
for (; (e_34687 < 8.0); (e_34687 = (e_34687 + 1.0))) {
if (((e_34687 < 3.0) || less(({ const Value t64734[] = {Value((30.0 + e_34687))}; call(r4_34679, undefined, t64734, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64735 = P15_34674; ({ const Value t64736[] = {Value((-9.0)), Value(((e_34687 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64737 = K2_34671; ({ const Value t64738[] = {({ const Value t64739 = K2_34671; ({ const Value t64740[] = {G.WARM25_3897, G.COOL5_3898, ({ const Value t64741[] = {Value((40.0 + e_34687))}; call(r4_34679, undefined, t64741, uint32_t(1)); })}; invoke(t64739, NM(556), SITE(39915), t64740, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64742[] = {K2_34671}; call(G.eve3_3916, undefined, t64742, uint32_t(1)); }))))}; invoke(t64737, NM(555), SITE(39916), t64738, uint32_t(2)); }); }), Value(false)}; invoke(t64735, NM(476), SITE(39917), t64736, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64743[] = {K2_34671, P15_34674, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64745 = listed({TX(2480), TX(2481), TX(2482)}); element(t64745, ({ const Value t64744[] = {s2_34678, Value(3.0)}; call(G.mod2_3970, undefined, t64744, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3922, undefined, t64743, uint32_t(9)); });
(void)({ const Value t64746 = P15_34674; ({ const Value t64747[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64748 = K2_34671; ({ const Value t64749[] = {({ const Value t64750 = K2_34671; ({ const Value t64751[] = {({ const Value t64752 = L5_34676; ({ const Value t64753[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64752, NM(193), SITE(39918), t64753, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64754[] = {K2_34671}; call(G.eve3_3916, undefined, t64754, uint32_t(1)); })))))}; invoke(t64750, NM(556), SITE(39919), t64751, uint32_t(3)); }); })}; invoke(t64748, NM(555), SITE(39920), t64749, uint32_t(1)); }); })}; invoke(t64746, NM(476), SITE(39921), t64747, uint32_t(5)); }); });
(void)({ const Value t64755 = P15_34674; ({ const Value t64756[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64757[] = {K2_34671, ({ Value t64759 = G.BAND_3903; element(t64759, ({ const Value t64758[] = {s2_34678, Value(8.0)}; call(G.mod2_3970, undefined, t64758, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3918, undefined, t64757, uint32_t(3)); })}; invoke(t64755, NM(476), SITE(39922), t64756, uint32_t(5)); }); });
(void)({ const Value t64760 = P15_34674; ({ const Value t64761[] = {({ const Value t64762[] = {get(G.WORD_3913, NM(1078), SITE(39923)), ({ const Value t64763[] = {Value(4.0)}; call(r4_34679, undefined, t64763, uint32_t(1)); })}; call(G.pickOf3_3971, undefined, t64762, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64764 = K2_34671; ({ const Value t64765[] = {G.WHITE25_3896, Value(0.95)}; invoke(t64764, NM(555), SITE(39924), t64765, uint32_t(2)); }); })}; invoke(t64760, NM(39), SITE(39925), t64761, uint32_t(5)); }); });
(void)({ const Value t64766 = P15_34674; ({ const Value t64767[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64768[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34675, undefined, t64768, uint32_t(1)); })}; invoke(t64766, NM(476), SITE(39926), t64767, uint32_t(5)); }); });
(void)({ const Value t64769 = P15_34674; ({ const Value t64770[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64771 = K2_34671; ({ const Value t64772[] = {({ const Value t64773 = K2_34671; ({ const Value t64774[] = {({ const Value t64775 = L5_34676; ({ const Value t64776[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64775, NM(193), SITE(39927), t64776, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64777[] = {K2_34671}; call(G.eve3_3916, undefined, t64777, uint32_t(1)); })))))}; invoke(t64773, NM(556), SITE(39928), t64774, uint32_t(3)); }); })}; invoke(t64771, NM(555), SITE(39929), t64772, uint32_t(1)); }); })}; invoke(t64769, NM(476), SITE(39930), t64770, uint32_t(5)); }); });
double y_34683 = (-1.05);
(void)({ const Value t64778 = P15_34674; ({ const Value t64779[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64780[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34675, undefined, t64780, uint32_t(1)); }), Value(false)}; invoke(t64778, NM(562), SITE(39931), t64779, uint32_t(3)); }); });
{ double e_34688 = 0.0;
for (; (e_34688 < 11.0); (e_34688 = (e_34688 + 1.0))) {
{
double x_34689 = ((-8.2) + (e_34688 * 1.62));
(void)({ const Value t64782 = P15_34674; ({ const Value t64783[] = {listed({listed({Value(x_34689), Value((-0.16))}), listed({Value((x_34689 + 0.8)), Value((-0.16))}), listed({Value(((x_34689 + 0.8) + ((x_34689 + 0.8) * 0.12))), Value(y_34683)}), listed({Value((x_34689 + (x_34689 * 0.12))), Value(y_34683)})}), ({ const Value t64784[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34675, undefined, t64784, uint32_t(1)); }), Value(false)}; invoke(t64782, NM(562), SITE(39932), t64783, uint32_t(3)); }); });
}
} }
double walk6_34684 = Jmod(num(({ double t64786 = (num(get(K2_34671, NM(502), SITE(39933))) * 0.036); add(Value(t64786), ({ const Value t64785[] = {Value(5.0)}; call(r4_34679, undefined, t64785, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64787[] = {K2_34671, Value((num(get(i_34672, NM(103), SITE(39934))) - 13.0)), Value((num(get(i_34672, NM(493), SITE(39935))) - 0.6)), Value(6.0), s2_34678, Value(7.0)}; call(G.crowd3_4026, undefined, t64787, uint32_t(6)); });
(void)({ const Value t64788[] = {K2_34671, add(get(i_34672, NM(103), SITE(39936)), Value(13.0)), Value((num(get(i_34672, NM(493), SITE(39937))) - 0.6)), Value(6.0), add(s2_34678, Value(1.0)), Value(7.0)}; call(G.crowd3_4026, undefined, t64788, uint32_t(6)); });
{ double e_34690 = 0.0;
for (; (e_34690 < 9.0); (e_34690 = (e_34690 + 1.0))) {
{
double d_34691 = (truthy(double(i32(e_34690) & i32(1.0))) ? 1.0 : (-1.0)); double u_34692 = (((walk6_34684 * 34.0) - 4.0) - (2.4 * num(({ const Value t64790[] = {s2_34678, Value(e_34690), Value(8.0)}; call(G.hash_268, undefined, t64790, uint32_t(3)); })))); Value a2_34693 = ({ const Value t64791[] = {Value(u_34692), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3966, undefined, t64791, uint32_t(4)); });
if (less(a2_34693, Value(0.02), 1)) {
{
Value g0_34694 = get(c2_34677, NM(30), SITE(39938));
(void)({ const double t64792 = (num(g0_34694) * num(a2_34693)); set(c2_34677, NM(30), Value(t64792), SITE(39939)); t64792; });
(void)({ const Value t64793 = K2_34671; ({ const Value t64794[] = {add(get(i_34672, NM(103), SITE(39940)), Value((d_34691 * (u_34692 - 13.0)))), Value(({ double t64795 = (num(get(i_34672, NM(493), SITE(39941))) - 0.3); (t64795 - (0.5 * Jmod(e_34690, 3.0))); })), ({ Obj* t64796 = object(4); copyInto(t64796, ({ const Value t64797 = K2_34671; ({ const Value t64798[] = {Value(({ double t64799 = (num(s2_34678) * 3.0); (t64799 + e_34690); }))}; invoke(t64797, NM(631), SITE(39942), t64798, uint32_t(1)); }); })); t64796->put(NM(370), Value(d_34691)); t64796->put(NM(496), Value(((u_34692 / 0.72) * M_PI))); t64796->put(NM(84), ((Jmod(e_34690, 4.0) == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t64796}; })}; invoke(t64793, NM(505), SITE(39943), t64794, uint32_t(3)); }); });
(void)({ const Value t64800 = g0_34694; set(c2_34677, NM(30), t64800, SITE(39944)); t64800; });
}
}
}
} }
(void)f3963(K2_34671, P15_34674, (-10.6), 0.0, s2_34678);
(void)f3963(K2_34671, P15_34674, 10.6, 1.0, s2_34678);
return undefined;
}
Value w3962(const Call& c) { (void)c;  return Value(f3962(c[0], c[1], c[2])); }
// gamehall 124760
Value f3983(Value K2_34858, Value i_34859, Value T6_34860) { Globals& G = *now_; 
Value P15_34861 = ({ const Value t65274[] = {K2_34858, T6_34860}; call(G.at10_4024, undefined, t65274, uint32_t(2)); }); const Value t65275 = K2_34858; needObject(t65275); Value L5_34862 = get(t65275, NM(207), SITE(40143)); Value f3_34863 = ({ const Value t65276[] = {K2_34858}; call(G.near6_3183, undefined, t65276, uint32_t(1)); }); Value s2_34864 = get(i_34859, NM(492), SITE(40144)); Value q2_34865 = ({ Value t65278 = G.BAND_3903; element(t65278, ({ const Value t65277[] = {s2_34864, Value(7.0)}; call(G.mod2_3970, undefined, t65277, uint32_t(2)); })); }); Value q22_34866 = ({ Value t65280 = G.BAND_3903; element(t65280, ({ const Value t65279[] = {add(s2_34864, Value(3.0)), Value(7.0)}; call(G.mod2_3970, undefined, t65279, uint32_t(2)); })); });
(void)({ const Value t65281 = P15_34861; ({ const Value t65282[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65283[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34863, undefined, t65283, uint32_t(1)); })}; invoke(t65281, NM(476), SITE(40145), t65282, uint32_t(5)); }); });
(void)({ const Value t65284 = P15_34861; ({ const Value t65285[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65286[] = {K2_34858, q2_34865, Value(0.9)}; call(G.lit6_3918, undefined, t65286, uint32_t(3)); })}; invoke(t65284, NM(476), SITE(40146), t65285, uint32_t(5)); }); });
(void)({ const Value t65287 = P15_34861; ({ const Value t65288[] = {TX(2523), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65289 = K2_34858; ({ const Value t65290[] = {G.WHITE25_3896, Value(0.97)}; invoke(t65289, NM(555), SITE(40147), t65290, uint32_t(2)); }); })}; invoke(t65287, NM(39), SITE(40148), t65288, uint32_t(5)); }); });
(void)({ const Value t65291 = P15_34861; ({ const Value t65292[] = {({ Value t65294 = listed({TX(2482), TX(2524), TX(2525)}); element(t65294, ({ const Value t65293[] = {s2_34864, Value(3.0)}; call(G.mod2_3970, undefined, t65293, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65295 = K2_34858; ({ const Value t65296[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65295, NM(555), SITE(40149), t65296, uint32_t(2)); }); })}; invoke(t65291, NM(39), SITE(40150), t65292, uint32_t(5)); }); });
(void)({ const Value t65297 = P15_34861; ({ const Value t65298[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65299 = K2_34858; ({ const Value t65300[] = {({ const Value t65301 = K2_34858; ({ const Value t65302[] = {({ const Value t65303 = L5_34862; ({ const Value t65304[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65303, NM(193), SITE(40151), t65304, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65305[] = {K2_34858}; call(G.eve3_3916, undefined, t65305, uint32_t(1)); })))))}; invoke(t65301, NM(556), SITE(40152), t65302, uint32_t(3)); }); })}; invoke(t65299, NM(555), SITE(40153), t65300, uint32_t(1)); }); })}; invoke(t65297, NM(476), SITE(40154), t65298, uint32_t(5)); }); });
(void)({ const Value t65306 = P15_34861; ({ const Value t65307[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65308[] = {K2_34858, q22_34866, Value(0.7)}; call(G.lit6_3918, undefined, t65308, uint32_t(3)); })}; invoke(t65306, NM(476), SITE(40155), t65307, uint32_t(5)); }); });
Value l_34867 = Value(array());
{ double e_34869 = 0.0;
for (; (e_34869 <= 26.0); (e_34869 = (e_34869 + 1.0))) {
(void)({ const Value t65310 = l_34867; ({ const Value t65311[] = {listed({Value(((-19.0) + ((e_34869 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65310, NM(2), SITE(40156), t65311, uint32_t(1)); }); });
} }
(void)({ const Value t65312[] = {K2_34858, P15_34861, l_34867, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65313[] = {K2_34858}; call(G.eve3_3916, undefined, t65313, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3246, undefined, t65312, uint32_t(6)); });
Value l2_34868 = Value(array());
{ double e_34870 = 0.0;
for (; (e_34870 <= 14.0); (e_34870 = (e_34870 + 1.0))) {
(void)({ const Value t65315 = l2_34868; ({ const Value t65316[] = {listed({Value(((-8.0) + ((e_34870 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65315, NM(2), SITE(40157), t65316, uint32_t(1)); }); });
} }
(void)({ const Value t65317[] = {K2_34858, P15_34861, l2_34868, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65318[] = {K2_34858}; call(G.eve3_3916, undefined, t65318, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3246, undefined, t65317, uint32_t(6)); });
(void)({ const Value t65319[] = {K2_34858, P15_34861, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34865}; call(G.pole2_4030, undefined, t65319, uint32_t(8)); });
(void)({ const Value t65320[] = {K2_34858, P15_34861, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(647), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3922, undefined, t65320, uint32_t(9)); });
(void)({ const Value t65321[] = {K2_34858, P15_34861, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2526), q22_34866}; call(G.plate5_3922, undefined, t65321, uint32_t(8)); });
{ double e_34871 = 0.0;
for (; (e_34871 < 5.0); (e_34871 = (e_34871 + 1.0))) {
if (less(({ const Value t65323 = T6_34860; ({ const Value t65324[] = {Value((10.0 + e_34871))}; invoke(t65323, NM(61), SITE(40158), t65324, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65325[] = {K2_34858, Value(({ double t65326 = (num(get(i_34859, NM(103), SITE(40159))) - 15.0); (t65326 + (e_34871 * 6.4)); })), Value((num(get(i_34859, NM(493), SITE(40160))) - 4.0)), ({ Value t65328 = listed({TX(2437), TX(2438), TX(139), TX(2440), TX(137)}); element(t65328, ({ const Value t65327[] = {add(s2_34864, Value((e_34871 * 3.0))), Value(5.0)}; call(G.mod2_3970, undefined, t65327, uint32_t(2)); })); }), Value((truthy(double(i32(e_34871) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34864, Value(e_34871))}; call(G.park3_4027, undefined, t65325, uint32_t(6)); });
}
} }
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2])); }
// rail4 129615
Value f4099(double k_35862, double y02_35863, double y12_35864, Value col_35865, Value L5_35818, Value R6_35828, Value p_35848, Value q2_35849, Value side8_35856, Value at__35820) { 
return ({ const Value t67382 = L5_35818; ({ const Value t67383[] = {f4094(p_35848, ({ const Value t67384 = f4097(k_35862, side8_35856); ({ const Value t67385[] = {p_35848}; call(t67384, undefined, t67385, uint32_t(1)); }); }), Value(y02_35863), at__35820), f4094(q2_35849, ({ const Value t67386 = f4097(k_35862, side8_35856); ({ const Value t67387[] = {q2_35849}; call(t67386, undefined, t67387, uint32_t(1)); }); }), Value(y02_35863), at__35820), f4094(q2_35849, ({ const Value t67388 = f4097(k_35862, side8_35856); ({ const Value t67389[] = {q2_35849}; call(t67388, undefined, t67389, uint32_t(1)); }); }), Value(y12_35864), at__35820), f4094(p_35848, ({ const Value t67390 = f4097(k_35862, side8_35856); ({ const Value t67391[] = {p_35848}; call(t67390, undefined, t67391, uint32_t(1)); }); }), Value(y12_35864), at__35820), col_35865, Value(3.0)}; invoke(t67382, NM(1069), SITE(41292), t67383, uint32_t(6)); }); });
}
// function 130057
Value w4179(const Call& c) { (void)c;   const Value o_36229 = c.fn->held_()[0];  Value e_36300 = c[0]; 
return listed({({ Value t68202 = ({ const Value t68200 = o_36229; ({ const Value t68201[] = {e_36300}; invoke(t68200, NM(7), SITE(41986), t68201, uint32_t(1)); }); }); add(t68202, Value((0.35 * num(get(e_36300, NM(493), SITE(41987)))))); }), get(e_36300, NM(140), SITE(41988))});
}
// function 130757
Value w4319(const Call& c) { (void)c;     Value q2_37303 = c[0]; 
return Value((truthy(({ const Value t69907 = get(q2_37303, NM(1673), SITE(43207)); truthy(t69907) ? t69907 : get(q2_37303, NM(1685), SITE(43208)); })) ? 1.0 : 0.0));
}
// at19 130760
Value f4321(double X_37306, Value d_37307, Value side8_37308, Value sc_37289, Value out10_37291, Value w_37295, Value keep4_37299) { Globals& G = *now_; 
Value p_37309 = ({ const Value t69908 = sc_37289; ({ const Value t69909[] = {Value(X_37306), out10_37291}; invoke(t69908, NM(178), SITE(43209), t69909, uint32_t(2)); }); }); Value o_37310 = add((less(side8_37308, Value(0.0), 0) ? get(p_37309, NM(1070), SITE(43210)) : get(p_37309, NM(1788), SITE(43211))), d_37307); Value h4_37311 = ({ const Value t69910 = sc_37289; ({ const Value t69911[] = {p_37309, side8_37308, o_37310, Value(X_37306)}; invoke(t69910, NM(1268), SITE(43212), t69911, uint32_t(4)); }); }); Value v_37312 = ({ const Value t69912[] = {p_37309, Value((num(side8_37308) * num(o_37310)))}; call(G.lay3_4159, undefined, t69912, uint32_t(2)); }); Value F6_37313 = get(({ const Value t69913 = sc_37289; ({ const Value t69914[] = {Value(X_37306), add(({ const Value t69915[] = {w_37295, Value(X_37306), side8_37308}; call(G.tarAt_1498, undefined, t69915, uint32_t(3)); }), d_37307), h4_37311, side8_37308}; invoke(t69913, NM(1790), SITE(43213), t69914, uint32_t(4)); }); }), NM(586), SITE(43214));
return made(SHAPE(671), {h4_37311, F6_37313, Value(function(w4322, "p", 1, {p_37309, v_37312, out10_37291}, 2)), Value((less(({ const Value t69916 = get(sc_37289, NM(104), SITE(43215)); ({ const Value t69917[] = {Value(X_37306), add(({ const Value t69918[] = {w_37295, Value(X_37306), side8_37308}; call(G.tarAt_1498, undefined, t69918, uint32_t(3)); }), d_37307), side8_37308}; invoke(t69916, NM(599), SITE(43216), t69917, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69919[] = {keep4_37299, Value(X_37306), d_37307, side8_37308}; call(G.held3_4254, undefined, t69919, uint32_t(4)); }))))});
}
// rod3 131219
Value f4346(Value L5_37539, Value a2_37540, Value s2_37541, double o_37542, double r0_37543, double y02_37544, double y12_37545, Value c2_37546, double k_37547, Value lid6_37548, double r12_37549) { Globals& G = *now_; if (missing(r12_37549)) r12_37549 = r0_37543; 

{ double e_37554 = 0.0;
for (; (e_37554 < 8.0); (e_37554 = (e_37554 + 1.0))) {
(void)({ const Value t70166 = L5_37539; ({ const Value t70167[] = {f4347(Value((e_37554 + 1.0)), y02_37544, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(Value(e_37554), y02_37544, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(Value(e_37554), y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(Value((e_37554 + 1.0)), y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), ((k_37547 == G.UNDER3_4285) ? c2_37546 : ({ const Value t70168[] = {c2_37546, ({ Value t70169 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70169, e_37554); })}; call(G.dim7_4283, undefined, t70168, uint32_t(2)); })), Value(k_37547)}; invoke(t70166, NM(1069), SITE(43375), t70167, uint32_t(6)); }); });
} }
if (truthy(lid6_37548)) {
for (Walk t70170(listed({Value(0.0), Value(2.0), Value(4.0)})); t70170.next();) { Value e_37555 = t70170.now();
(void)({ const Value t70171 = L5_37539; ({ const Value t70172[] = {f4347(Value(7.0), y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(add(e_37555, Value(2.0)), y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(add(e_37555, Value(1.0)), y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), f4347(e_37555, y12_37545, y02_37544, r12_37549, r0_37543, a2_37540, s2_37541, o_37542), ((k_37547 == G.UNDER3_4285) ? c2_37546 : ({ const Value t70173[] = {c2_37546, Value(1.05)}; call(G.dim7_4283, undefined, t70173, uint32_t(2)); })), Value(k_37547)}; invoke(t70171, NM(1069), SITE(43376), t70172, uint32_t(6)); }); });
}
}
return undefined;
}
// pt 132462
Value f4424(Value f3_38282, Value o_38283, double i_38284, double r4_38285, double E2_38280, double y_38278, Value out10_37939) { 
return f4390(f3_38282, add(o_38283, Value((r4_38285 * std::cos((((i_38284 / E2_38280) * 2.0) * M_PI))))), Value((y_38278 + (r4_38285 * std::sin((((i_38284 / E2_38280) * 2.0) * M_PI))))), out10_37939);
}
// rag 134752
double f4465(Value k_38585, double j_38586, bool whole3_38576, Value h4_38574, double w_38572) { 
return (whole3_38576 ? 0.0 : ((0.34 * (num(({ const Value t71881[] = {Value((92.0 + j_38586)), k_38585}; call(h4_38574, undefined, t71881, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38572 / 1.4))));
}
// marks 134995
Value w4496(const Call& c) { (void)c;      
return Value(array());
}
// P15 140220
Value f4894(Value o_41370, Value g_41371, Value w_41368) { 
return listed({({ Value t76806 = element(o_41370, 0.0); add(t76806, Value((num(element(w_41368, 0.0)) * num(g_41371)))); }), element(o_41370, 1.0), ({ Value t76807 = element(o_41370, 2.0); add(t76807, Value((num(element(w_41368, 2.0)) * num(g_41371)))); })});
}
// near14 140644
double f4946(Value p_41767, Value hh_41761, double H7_41745, Value a0_41757, Value b0_41758) { Globals& G = *now_; 
return ({ double t77339 = ((-num(get(p_41767, NM(1070), SITE(48098)))) - 1.6); (t77339 - (5.5 * (1.0 - num(({ const Value t77338[] = {Value(f4945(get(p_41767, NM(103), SITE(48099)), H7_41745, a0_41757, b0_41758)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77338, uint32_t(3)); }))))); });
}
Value w4946(const Call& c) { (void)c; const Value hh_41761 = c.fn->held_()[0]; const double H7_41745 = num(c.fn->held_()[1]); const Value a0_41757 = c.fn->held_()[2]; const Value b0_41758 = c.fn->held_()[3]; return Value(f4946(c[0], hh_41761, H7_41745, a0_41757, b0_41758)); }
// sideOf 144209
Value f5051(Value o_42381) { Globals& G = *now_; 
if (({ Value t78039 = get(o_42381, NM(1514), SITE(48451)); !equal(t78039, ({ 0.0; undefined; })); })) {
{
Value A3_42394 = ({ Value t78040 = G.ART2_708; element(t78040, get(o_42381, NM(1514), SITE(48452))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t78043 = !truthy(get(o_42381, NM(172), SITE(48455))); !t78043 ? Value(t78043) : ({ Value t78042 = G.SITS_650; element(t78042, get(o_42381, NM(1514), SITE(48456))); }); })) ? made(SHAPE(743), {get(o_42381, NM(1514), SITE(48453)), ({ Value t78041 = G.SITS_650; element(t78041, get(o_42381, NM(1514), SITE(48454))); })}) : null), (truthy(({ const Value t78046 = get(A3_42394, NM(361), SITE(48465)); !truthy(t78046) ? t78046 : Value(!truthy(get(o_42381, NM(172), SITE(48466)))); })) ? listed({made(SHAPE(744), {get(A3_42394, NM(361), SITE(48457)), ({ Obj* t78044 = object(7); copyInto(t78044, G.LEATHERS_727); t78044->put(NM(406), (truthy(get(A3_42394, NM(1527), SITE(48458))) ? TX(2689) : TX(2690))); t78044->put(NM(407), (truthy(get(A3_42394, NM(1527), SITE(48459))) ? TX(2691) : TX(2692))); t78044->put(NM(281), ({ const Value t78045 = get(A3_42394, NM(297), SITE(48460)); truthy(t78045) ? t78045 : (truthy(get(A3_42394, NM(1527), SITE(48462))) ? TX(355) : get(A3_42394, NM(1945), SITE(48461))); })); t78044->put(NM(198), TX(2693)); t78044->put(NM(284), TX(354)); t78044->put(NM(239), TX(376)); Value{t78044}; }), Value((truthy(get(A3_42394, NM(1527), SITE(48463))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42394, NM(298), SITE(48464))))})}) : null), Value((num(get(A3_42394, NM(394), SITE(48467))) * 100.0)), Value((({ Value t78047 = get(A3_42394, NM(166), SITE(48468)); (num(t78047) - num(get(A3_42394, NM(394), SITE(48469)))); }) * 100.0)), ({ const Value t78048 = get(A3_42394, NM(236), SITE(48470)); ({ const Value t78049[] = {Value(function(w5052, "", 1, {A3_42394}, 2))}; invoke(t78048, NM(16), SITE(48471), t78049, uint32_t(1)); }); }), get(A3_42394, NM(137), SITE(48472)), (truthy(get(A3_42394, NM(363), SITE(48483))) ? made(SHAPE(745), {get(A3_42394, NM(363), SITE(48473)), Value(!!truthy(get(o_42381, NM(172), SITE(48474)))), ({ const Value t78050 = Value(function(w5053, "", 1, {A3_42394}, 2)); ({ const Value t78051[] = {({ Obj* t78052 = object(2); copyInto(t78052, G.DRIVES_730); copyInto(t78052, (truthy(({ const Value t78054 = get(o_42381, NM(680), SITE(48478)); truthy(t78054) ? t78054 : get(A3_42394, NM(281), SITE(48479)); })) ? ({ const Value t78053[] = {get(o_42381, NM(1514), SITE(48475)), get(get(o_42381, NM(193), SITE(48476)), NM(186), SITE(48477))}; call(G.racer_729, undefined, t78053, uint32_t(2)); }) : Value(object()))); Value{t78052}; })}; call(t78050, undefined, t78051, uint32_t(1)); }); }), Value((truthy(({ const Value t78055 = get(A3_42394, NM(281), SITE(48480)); truthy(t78055) ? t78055 : get(o_42381, NM(680), SITE(48481)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42394, NM(298), SITE(48482))))}) : null), Value(function(w5054, "wing", 1, {A3_42394}, 2)), Value(function(w5055, "draw", 2, {o_42381, A3_42394}, 2))});
}
}
if (({ Value t78056 = get(o_42381, NM(1946), SITE(48484)); !equal(t78056, ({ 0.0; undefined; })); })) {
{
Value K3_42401 = ({ Value t78057 = get(o_42381, NM(83), SITE(48485)); f852(t78057, get(o_42381, NM(148), SITE(48486))); }); Value p2_42402 = ({ Value t78058 = get(K3_42401, NM(798), SITE(48487)); element(t78058, get(o_42381, NM(1946), SITE(48488))); }); double tail4_42403 = (truthy(get(o_42381, NM(1946), SITE(48492))) ? 0.0 : ({ Value t78060 = get(p2_42402, NM(158), SITE(48489)); (num(t78060) - ({ Value t78059 = get(K3_42401, NM(58), SITE(48490)); (num(t78059) - (num(get(K3_42401, NM(85), SITE(48491))) / 2.0)); })); })); Value all6_42404 = f5051(({ Obj* t78061 = object(3); copyInto(t78061, o_42381); t78061->put(NM(1946), ({ 0.0; undefined; })); t78061->put(NM(171), ({ Obj* t78062 = object(2); copyInto(t78062, get(o_42381, NM(171), SITE(48493))); t78062->put(NM(382), get(o_42381, NM(1946), SITE(48494))); Value{t78062}; })); Value{t78061}; }));
return made(SHAPE(746), {Value((({ Value t78063 = get(p2_42402, NM(166), SITE(48495)); (num(t78063) - num(get(p2_42402, NM(158), SITE(48496)))); }) * 100.0)), Value((num(get(p2_42402, NM(227), SITE(48497))) * 100.0)), Value(true), (truthy(get(o_42381, NM(1946), SITE(48499))) ? null : get(all6_42404, NM(426), SITE(48498))), ({ const Value t78064 = get(p2_42402, NM(4), SITE(48500)); ({ const Value t78065[] = {Value(function(w5057, "", 1, {p2_42402}, 2))}; invoke(t78064, NM(16), SITE(48501), t78065, uint32_t(1)); }); }), Value(function(w5058, "draw", 2, {Value(tail4_42403), all6_42404}, 2))});
}
}
Value K2_42382 = ({ Value t78066 = get(o_42381, NM(83), SITE(48502)); f852(t78066, get(o_42381, NM(148), SITE(48503))); }); double len3_42383 = (num(get(K2_42382, NM(85), SITE(48504))) * 100.0); double back6_42384 = ((num(get(K2_42382, NM(58), SITE(48505))) * 100.0) - (len3_42383 / 2.0)); Value axles_42385 = ({ const Value t78067 = get(K2_42382, NM(798), SITE(48506)); ({ const Value t78068[] = {Value(function(w5059, "", 2, {K2_42382, Value(back6_42384)}, 2))}; invoke(t78067, NM(206), SITE(48507), t78068, uint32_t(1)); }); });
Value p_42387 = ({ const Value t78069 = get(o_42381, NM(373), SITE(48508)); truthy(t78069) ? t78069 : TX(2049); });
Value wear5_42388 = ({ const Value t78075 = ({ Value t78071; t78071 = ({ const Value t78072 = get(o_42381, NM(171), SITE(48509)); if (t78072.none()) goto L78070; get(t78072, NM(504), SITE(48510)); }); L78070: t78071; }); truthy(t78075) ? t78075 : ({ Value t78074 = made(SHAPE(747), {made(SHAPE(748), {p_42387, TX(2694), TX(2695)}), made(SHAPE(749), {TX(2696), TX(2696), p_42387}), made(SHAPE(749), {TX(2696), TX(2696), TX(2697)}), made(SHAPE(750), {({ const Value t78073 = get(o_42381, NM(1950), SITE(48511)); truthy(t78073) ? t78073 : p_42387; }), TX(2698), TX(2699), TX(2700)})}); element(t78074, get(o_42381, NM(83), SITE(48512))); }); });
Value n3_42389 = ({ const Value t78077 = ({ Arr* t78076 = array(1); spread(t78076, p_42387); Value{t78076}; }); ({ const Value t78078[] = {Value(function(w5063, "", 2, {}, 2)), Value(0.0)}; invoke(t78077, NM(132), SITE(48513), t78078, uint32_t(2)); }); }); Value coat3_42390 = ({ Value t78079 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2705)}); element(t78079, Jmod(num(n3_42389), 5.0)); }); Value sits2_42391 = (equal(get(o_42381, NM(83), SITE(48516)), TX(265)) ? made(SHAPE(751), {({ const Value t78080[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1559, undefined, t78080, uint32_t(2)); }), Value(!!truthy(({ Value t78082; t78082 = ({ const Value t78083 = get(o_42381, NM(171), SITE(48514)); if (t78083.none()) goto L78081; get(t78083, NM(172), SITE(48515)); }); L78081: t78082; }))), Value(0.0), made(SHAPE(752), {coat3_42390, TX(2706), TX(2706), TX(2706), (truthy(Jmod(num(n3_42389), 3.0)) ? TX(2706) : TX(678)), ({ Value t78084 = listed({TX(2707), TX(2708), TX(2709)}); element(t78084, Jmod(num(n3_42389), 3.0)); })})}) : null); Value riders_42392 = ({ const Value t78094 = ({ const bool t78093 = !truthy(({ Value t78086; t78086 = ({ const Value t78087 = get(o_42381, NM(171), SITE(48517)); if (t78087.none()) goto L78085; get(t78087, NM(172), SITE(48518)); }); L78085: t78086; })); !t78093 ? Value(t78093) : ({ Value t78089; t78089 = ({ const Value t78091 = ({ const Value t78090[] = {get(o_42381, NM(83), SITE(48519)), get(o_42381, NM(148), SITE(48520))}; call(G.company_1565, undefined, t78090, uint32_t(2)); }); if (t78091.none()) goto L78088; ({ const Value t78092[] = {Value(function(w5064, "", 1, {n3_42389, o_42381}, 2))}; invoke(t78091, NM(16), SITE(48521), t78092, uint32_t(1)); }); }); L78088: t78089; }); }); truthy(t78094) ? t78094 : null; });
Value who3_42393 = ({ const bool t78099 = (!truthy(({ Value t78096; t78096 = ({ const Value t78097 = get(o_42381, NM(171), SITE(48522)); if (t78097.none()) goto L78095; get(t78097, NM(172), SITE(48523)); }); L78095: t78096; })) && !truthy(get(o_42381, NM(1946), SITE(48524)))); !t78099 ? Value(t78099) : ({ const Value t78098[] = {element(get(K2_42382, NM(798), SITE(48525)), 0.0), get(o_42381, NM(83), SITE(48526))}; call(G.sitter_1600, undefined, t78098, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42383), axles_42385, sits2_42391, riders_42392, (truthy(({ Value t78105; t78105 = ({ const Value t78106 = who3_42393; if (t78106.none()) goto L78104; get(t78106, NM(846), SITE(48529)); }); L78104: t78105; })) ? ({ Obj* t78100 = object(2); copyInto(t78100, who3_42393); t78100->put(NM(271), ({ Value t78102; t78102 = ({ const Value t78103 = get(o_42381, NM(171), SITE(48527)); if (t78103.none()) goto L78101; get(t78103, NM(1516), SITE(48528)); }); L78101: t78102; })); Value{t78100}; }) : null), Value(back6_42384), Value((num(get(K2_42382, NM(227), SITE(48530))) * 100.0)), get(element(get(K2_42382, NM(798), SITE(48531)), 0.0), NM(162), SITE(48532)), Value(function(w5065, "draw", 2, {o_42381, sits2_42391, riders_42392, wear5_42388, p_42387, K2_42382}, 2))});
}
// topH 144536
Value w5108(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42645 = num(c.fn->held_()[1]); const double zH_42531 = num(c.fn->held_()[2]); const Value Ol_42516 = c.fn->held_()[3]; Box* a2_42646 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42672 = c[0]; 
double v_42673 = (num(z_42672) - num(z0_42644->v));
if (((v_42673 >= n3_42645) || less(z_42672, Value((zH_42531 - 6.0)), 0))) {
return null;
}
if ((v_42673 <= 0.0)) {
return ({ const Value t79291 = Ol_42516; ({ const Value t79292[] = {z_42672}; invoke(t79291, NM(285), SITE(49235), t79292, uint32_t(1)); }); });
}
double i_42674 = std::floor(v_42673);
return ({ const Value t79293[] = {element(a2_42646->v, i_42674), element(a2_42646->v, (i_42674 + 1.0)), Value((v_42673 - i_42674))}; call(G.mix3_265, undefined, t79293, uint32_t(3)); });
}
// function 144547
Value w5112(const Call& c) { (void)c;   const Value P05_42680 = c.fn->held_()[0];  Value a2_42691 = c[0]; Value i_42692 = c[1]; 
return Value(std::fabs((num(a2_42691) - num(element(P05_42680, i_42692)))));
}
// function 144654
Value w5130(const Call& c) { (void)c;   const Value ring7_42764 = c.fn->held_()[0]; const Value n3_42766 = c.fn->held_()[1]; const Value m3_42767 = c.fn->held_()[2]; const double M7_42760 = num(c.fn->held_()[3]);  Value l_42831 = c[0]; Value i_42832 = c[1]; 
return ({ const Value t79377 = l_42831; ({ const Value t79378[] = {Value(function(w5131, "", 2, {ring7_42764, i_42832, n3_42766, l_42831, m3_42767, Value(M7_42760)}, 2))}; invoke(t79377, NM(16), SITE(49284), t79378, uint32_t(1)); }); });
}
// function 144910
Value w5201(const Call& c) { (void)c;   const Value p_43101 = c.fn->held_()[0]; const double X_43103 = num(c.fn->held_()[1]); const Value w1_43105 = c.fn->held_()[2]; const double kS_42510 = num(c.fn->held_()[3]); const double S44_42502 = num(c.fn->held_()[4]); const double sideY_42511 = num(c.fn->held_()[5]); const double TT_42504 = num(c.fn->held_()[6]);  Value v_43150 = c[0]; 
return (truthy(get(p_43101, NM(145), SITE(49444))) ? ({ Value t79731 = element(v_43150, 2.0); f5113(t79731, ({ Value t79730 = get(p_43101, NM(145), SITE(49442)); add(t79730, Value(({ double t79729 = ((num(element(v_43150, 0.0)) - X_43103) / num(w1_43105)); (t79729 * num(({ const Value t79728 = get(p_43101, NM(550), SITE(49443)); truthy(t79728) ? t79728 : Value(0.0); }))); }))); }), kS_42510, S44_42502, sideY_42511, TT_42504); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145077
Value w5229(const Call& c) { (void)c;   const Value m4_43378 = c.fn->held_()[0]; const Value rim4_43367 = c.fn->held_()[1]; const Value L5_43379 = c.fn->held_()[2]; const Value s2_43377 = c.fn->held_()[3];  const Value t79785 = listOf(c[0]); Value a2_43391 = element(t79785, 0.0); Value b_43392 = element(t79785, 1.0); 
return f5227(({ Arr* t79786 = array(2); spread(t79786, element(L5_43379, b_43392)); t79786->push(a2_43391); const Value t79786r = call(rim4_43367, undefined, t79786->a, uint32_t(t79786->n)); keep(t79786); t79786r; }), s2_43377);
}
// function 165334
Value w5511(const Call& c) { (void)c;     Value q2_45406 = c[0]; 
return get(q2_45406, NM(1062), SITE(52206));
}
// function 171604
Value w5570(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45746 = c.fn->held_()[0];  Value t2_45756 = c[0]; 
return Value((less(get(t2_45756, NM(81), SITE(52887)), now4_45746, 2) && ({ Value t84265 = get(t2_45756, NM(126), SITE(52888)); less(t84265, lengthOf(get(({ Value t84264 = G.DOOMED_131; element(t84264, get(t2_45756, NM(152), SITE(52889))); }), NM(2176), SITE(52890)), SITE(52891)), 0); })));
}
// function 171258
Value w5609(const Call& c) { (void)c;   const Value l_45864 = c.fn->held_()[0]; const double n3_45866 = num(c.fn->held_()[1]);  Value __45868 = c[0]; Value k_45869 = c[1]; 
return element(l_45864, ({ Value t84544 = add(Value(n3_45866), k_45869); Jmod(num(t84544), num(lengthOf(l_45864, SITE(53198)))); }));
}
// buildable 171326
Value f5622(Value s2_45891, Value c2_45892, Value k_45893, Value need3_45610, Box* stamp3_45613) { Globals& G = *now_; 
Value q2_45894 = element(G.KITS_130, k_45893);
(void)({ const Value t84587[] = {({ const Value t84588 = q2_45894; !truthy(t84588) ? t84588 : element(f5603(s2_45891), k_45893); }), TX(3183)}; call(need3_45610, undefined, t84587, uint32_t(2)); });
(void)({ const Value t84589[] = {({ const Value t84592 = ({ const Value t84591 = c2_45892; !truthy(t84591) ? t84591 : Value(({ Value t84590 = get(c2_45892, NM(495), SITE(53243)); equal(t84590, get(q2_45894, NM(6), SITE(53244))); })); }); !truthy(t84592) ? t84592 : Value(!truthy(get(c2_45892, NM(456), SITE(53245)))); }), TX(3184)}; call(need3_45610, undefined, t84589, uint32_t(2)); });
(void)({ const Value t84593[] = {f5600(s2_45891, c2_45892, stamp3_45613), TX(3085)}; call(need3_45610, undefined, t84593, uint32_t(2)); });
return q2_45894;
}
// rumour 171335
Value w5623(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; const Value evening3_45609 = c.fn->held_()[3]; Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45625 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45895 = c[0]; Value id_45896 = c[1]; 
(void)({ const Value t84594[] = {s2_45895}; call(free4_45639, undefined, t84594, uint32_t(1)); });
Value c2_45897 = ({ const Value t84595[] = {s2_45895, id_45896}; call(own9_45614->v, undefined, t84595, uint32_t(2)); }); Value k_45898 = ({ const Value t84600 = c2_45897; !truthy(t84600) ? t84600 : ({ const Value t84598 = ({ const Value t84596 = global(NM(50), SITE(53246)); ({ const Value t84597[] = {G.KITS_130}; invoke(t84596, NM(112), SITE(53247), t84597, uint32_t(1)); }); }); ({ const Value t84599[] = {Value(function(w5624, "", 1, {c2_45897, s2_45895}, 2))}; invoke(t84598, NM(208), SITE(53248), t84599, uint32_t(1)); }); }); });
(void)({ const Value t84601[] = {k_45898, TX(3185)}; call(need3_45610, undefined, t84601, uint32_t(2)); });
(void)({ const Value t84602[] = {s2_45895}; call(evening3_45609, undefined, t84602, uint32_t(1)); });
(void)f5599(s2_45895, k_45898, MISSING);
(void)({ const Value t84603[] = {s2_45895, glue({TX(3186), ({ const Value t84604[] = {get(c2_45897, NM(495), SITE(53249))}; call(the2_45625->v, undefined, t84604, uint32_t(1)); }), TX(3038), element(get(get(element(G.KITS_130, k_45898), NM(2130), SITE(53250)), NM(636), SITE(53251)), 1.0)})}; call(note2_45606->v, undefined, t84603, uint32_t(2)); });
return undefined;
}
// function 171480
Value w5644(const Call& c) { (void)c;   const Value e_45959 = c.fn->held_()[0];  Value x_45962 = c[0]; 
return Value(!equal(x_45962, e_45959));
}
// worth 173446
double f5776(Value car3_46402) { Globals& G = *now_; 
Value c2_46403 = ({ Value t85880 = G.CARS6_5739; element(t85880, get(car3_46402, NM(495), SITE(54460))); }); Value b_46404 = ({ const Value t85881[] = {get(car3_46402, NM(495), SITE(54461))}; call(G.baseOf2_5812, undefined, t85881, uint32_t(1)); });
Value v_46405 = ({ Value t85885 = get(c2_46403, NM(2261), SITE(54462)); add(t85885, Value(({ double t85884 = ({ Value t85882 = get(c2_46403, NM(2260), SITE(54463)); (num(t85882) - num(get(c2_46403, NM(2261), SITE(54464)))); }); (t85884 * num(({ const Value t85883[] = {Value(((num(get(car3_46402, NM(6), SITE(54465))) - 40.0) / 55.0))}; call(G.clamp41_5724, undefined, t85883, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46402, NM(2163), SITE(54466)))) {
(void)(v_46405 = Value(({ Value t85889 = v_46405; (num(t85889) * ({ Value t85888 = ({ const Value t85886[] = {get(car3_46402, NM(495), SITE(54467)), get(car3_46402, NM(2163), SITE(54468))}; call(G.odoCurve_5814, undefined, t85886, uint32_t(2)); }); (num(t85888) / num(({ const Value t85887[] = {get(car3_46402, NM(495), SITE(54469)), get(car3_46402, NM(1309), SITE(54470))}; call(G.odoCurve_5814, undefined, t85887, uint32_t(2)); }))); })); })));
}
(void)(v_46405 = ({ Value t85897 = v_46405; add(t85897, Value(({ double t85896 = ({ double t85894 = ({ double t85892 = (({ double t85890 = ((num(get(car3_46402, NM(2001), SITE(54471))) - 72.0) / 100.0); (t85890 * num(get(c2_46403, NM(2148), SITE(54472)))); }) * 0.5); (t85892 + (({ double t85891 = ((num(get(car3_46402, NM(2008), SITE(54473))) - 72.0) / 100.0); (t85891 * num(get(c2_46403, NM(476), SITE(54474)))); }) * 0.5)); }); (t85894 + (({ double t85893 = ((num(get(car3_46402, NM(2151), SITE(54475))) - 60.0) / 100.0); (t85893 * num(get(c2_46403, NM(2278), SITE(54476)))); }) * 0.5)); }); (t85896 + (truthy(get(c2_46403, NM(2150), SITE(54479))) ? (({ double t85895 = ((num(get(car3_46402, NM(2153), SITE(54477))) - 60.0) / 100.0); (t85895 * num(get(c2_46403, NM(2150), SITE(54478)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46402, NM(1012), SITE(54480)))) {
(void)(v_46405 = ({ Value t85903 = v_46405; add(t85903, Value((num(({ const Value t85902 = ({ Value t85899; t85899 = ({ const Value t85901 = ({ const Value t85900[] = {get(car3_46402, NM(1012), SITE(54481))}; call(G.hornAt_5855, undefined, t85900, uint32_t(1)); }); if (t85901.none()) goto L85898; get(t85901, NM(743), SITE(54482)); }); L85898: t85899; }); truthy(t85902) ? t85902 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85904(get(car3_46402, NM(2146), SITE(54483))); t85904.next();) { Value x_46406 = t85904.now();
(void)(v_46405 = Value(({ Value t85906 = v_46405; (num(t85906) - (num(({ const Value t85905[] = {x_46406, b_46404}; call(G.faultCost_5765, undefined, t85905, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46402, NM(6), SITE(54484)), Value(40.0), 0)) {
(void)(v_46405 = Value(({ Value t85908 = v_46405; (num(t85908) - (({ double t85907 = ((40.0 - num(get(car3_46402, NM(6), SITE(54485)))) / 40.0); (t85907 * num(get(c2_46403, NM(2261), SITE(54486)))); }) * 0.7)); })));
}
(void)(v_46405 = Value(({ double t85909 = (num(get(c2_46403, NM(2261), SITE(54487))) * 0.15); Jmax(t85909, num(v_46405)); })));
return ({ Value t85913 = ({ Value t85912 = ({ Value t85910 = v_46405; add(t85910, Value((truthy(get(get(car3_46402, NM(798), SITE(54488)), NM(2303), SITE(54489))) ? 200.0 : 0.0))); }); add(t85912, Value((truthy(({ const Value t85911 = get(get(car3_46402, NM(2073), SITE(54490)), NM(2302), SITE(54491)); !truthy(t85911) ? t85911 : Value(!equal(get(c2_46403, NM(83), SITE(54492)), TX(3355))); })) ? 800.0 : 0.0))); }); (num(t85913) - (truthy(get(car3_46402, NM(288), SITE(54493))) ? (0.55 * num(v_46405)) : 0.0)); });
}
Value w5776(const Call& c) { (void)c;  return Value(f5776(c[0])); }
// go4 175317
Value f5904(Value id_46855, Value e_46851, Value s2_46850) { Globals& G = *now_; 
Value f3_46856 = ({ const Value t87433[] = {e_46851, id_46855}; call(G.fieldOf_5953, undefined, t87433, uint32_t(2)); }); Value p_46857 = ({ const Value t87434[] = {s2_46850, id_46855}; call(G.person5_5847, undefined, t87434, uint32_t(2)); });
return ({ const Value t87435[] = {s2_46850, id_46855, get(e_46851, NM(1454), SITE(55853)), made(SHAPE(954), {({ const Value t87436 = get(e_46851, NM(2304), SITE(55854)); !truthy(t87436) ? t87436 : Value(!truthy(get(e_46851, NM(211), SITE(55855)))); }), Value((truthy(f3_46856) ? ({ double t87447 = ({ double t87441 = ({ Value t87439 = ({ Value t87438 = get(({ Value t87437 = G.T5_5744; element(t87437, get(f3_46856, NM(495), SITE(55856))); }), NM(2022), SITE(55857)); element(t87438, get(e_46851, NM(1454), SITE(55858))); }); (num(t87439) * num(get(f3_46856, NM(152), SITE(55859)))); }); (t87441 * num(({ const Value t87440[] = {s2_46850, e_46851, get(f3_46856, NM(495), SITE(55860)), get(e_46851, NM(1454), SITE(55861))}; call(G.flatK_5834, undefined, t87440, uint32_t(4)); }))); }); (t87447 / ({ double t87446 = ({ Value t87444 = ({ Value t87443 = get(({ Value t87442 = G.T5_5744; element(t87442, get(p_46857, NM(495), SITE(55862))); }), NM(2022), SITE(55863)); element(t87443, get(e_46851, NM(1454), SITE(55864))); }); (num(t87444) * num(get(p_46857, NM(442), SITE(55865)))); }); (t87446 * num(({ const Value t87445[] = {s2_46850, e_46851, get(p_46857, NM(495), SITE(55866)), get(e_46851, NM(1454), SITE(55867))}; call(G.flatK_5834, undefined, t87445, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8278, undefined, t87435, uint32_t(4)); });
}
// function 176035
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47097 = c[0]; 
return (equal(n3_47097, TX(3154)) ? n3_47097 : add(TX(3640), ({ const Value t88644[] = {Value(23.0)}; call(G.carName_5745, undefined, t88644, uint32_t(1)); })));
}
// function 177149
Value w6036(const Call& c) { (void)c;   const Value w_47357 = c.fn->held_()[0]; const Value k_47354 = c.fn->held_()[1]; const double top3_47362 = num(c.fn->held_()[2]); const Value X_47355 = c.fn->held_()[3]; const Value P15_47352 = c.fn->held_()[4];  Value p2_47379 = c[0]; 
double L5_47380 = (num(w_47357) / num(k_47354)); double up6_47381 = (top3_47362 / num(k_47354));
{ double a2_47382 = (Jmod((num(({ const Value t89438[] = {get(P15_47352, NM(186), SITE(57743))}; call(X_47355, undefined, t89438, uint32_t(1)); })) / num(k_47354)), 1.4) - 1.4);
for (; (a2_47382 < L5_47380); (void)(a2_47382 = (a2_47382 + 1.4))) {
{
(void)({ const Value t89439 = p2_47379; ({ const Value t89440[] = {Value(a2_47382), Value(0.0), Value(0.1), Value(up6_47381), TX(4127), Value(0.0)}; invoke(t89439, NM(61), SITE(57744), t89440, uint32_t(6)); }); });
if ((up6_47381 > 0.5)) {
(void)({ const Value t89441 = p2_47379; ({ const Value t89442[] = {listed({listed({Value((a2_47382 + 0.05)), Value(0.0)}), listed({Value((a2_47382 + 0.75)), Value(Jmin(up6_47381, 0.75))}), listed({Value((a2_47382 + 1.45)), Value(0.0)})}), TX(4128), Value(0.05)}; invoke(t89441, NM(117), SITE(57745), t89442, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89443 = p2_47379; ({ const Value t89444[] = {Value(0.0), Value(0.0), Value(L5_47380), Value(0.1), TX(4129)}; invoke(t89443, NM(61), SITE(57746), t89444, uint32_t(5)); }); });
return undefined;
}
// function 177220
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47414 = c[0]; 
return ({ const Value t89499[] = {p2_47414}; call(G.extinguisher_2460, undefined, t89499, uint32_t(1)); });
}
// function 181415
Value w6389(const Call& c) { (void)c;   const Value u_48468 = c.fn->held_()[0]; const Value t_48467 = c.fn->held_()[1];  Value p2_48474 = c[0]; 
return f6355(p2_48474, Value(0.42), Value(0.96), u_48468, 0.84, 0.75, t_48467);
}
// cooks 181632
Value f6428(Value c2_48613, Value d_48614) { Globals& G = *now_; 
const Value t92660 = c2_48613; needObject(t92660); Value P15_48615 = get(t92660, NM(876), SITE(59550)); Value G23_48616 = get(t92660, NM(703), SITE(59551)); Value X_48617 = add(get(G23_48616, NM(166), SITE(59552)), Value(0.95)); double dies_48618 = 6.6; double len3_48619 = 15.6; double mid6_48620 = ((num(add(add(get(G23_48616, NM(394), SITE(59553)), X_48617), Value(1.0))) / 2.0) + 0.15); Value pitch_48622 = get(({ const Value t92661[] = {d_48614}; call(G.low7_6236, undefined, t92661, uint32_t(1)); }), NM(380), SITE(59554));
return made(SHAPE(1052), {Value(len3_48619), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48618), Value(function(w6430, "view", 1, {G23_48616, Value(mid6_48620)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(7.4), TX(3070), TX(4703)})}), listed({listed({Value(dies_48618), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4713), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4713), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48619)})}), Value(function(w6431, "at", 1, {Value(dies_48618), X_48617, G23_48616, d_48614, pitch_48622, Value(len3_48619)}, 0))});
}
Value w6428(const Call& c) { (void)c;  return Value(f6428(c[0], c[1])); }
// function 181874
Value w6518(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48878 = c[0]; 
return ({ const Value t93119[] = {p2_48878, Value(1.15)}; call(G.bow3_6252, undefined, t93119, uint32_t(2)); });
}
// function 184958
Value w6691(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49620 = c.fn->held_()[0]; const Value t_49632 = c.fn->held_()[1]; const Value in__49630 = c.fn->held_()[2]; const Value d_49619 = c.fn->held_()[3];  Value p_49641 = c[0]; 
return ({ const Value t94494[] = {p_49641, Value(({ double t94496 = (num(get(P15_49620, NM(186), SITE(60752))) - 0.1); (t94496 + (0.3 * num(({ const Value t94495[] = {t_49632, add(in__49630, Value(3.0)), add(in__49630, Value(3.6))}; call(G.S41_6358, undefined, t94495, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94498 = ({ Value t94497 = listed({listed({TX(4868), TX(4869)}), listed({TX(4870), TX(4871)}), listed({TX(4872), TX(4873)})}); element(t94497, get(d_49619, NM(123), SITE(60753))); }); truthy(t94498) ? t94498 : listed({TX(4872), TX(4873)}); }), Value((-0.12))}; call(G.card3_6364, undefined, t94494, uint32_t(6)); });
}
// near14 189550
Value f6779(Value q2_50020, double h4_50021, Value p2_50015, Value c2_50012, Value f3_50005, Value d_50008) { Globals& G = *now_; if (missing(h4_50021)) h4_50021 = 1.0; 
(void)({ const Value t95258[] = {p2_50015, q2_50020, c2_50012, Value(0.115)}; call(G.sleeve_6583, undefined, t95258, uint32_t(4)); });
const Value t95259 = listOf(listed({element(q2_50020, 1.0), element(q2_50020, 2.0)})); Value m3_50022 = element(t95259, 0.0); Value n3_50023 = element(t95259, 1.0);
(void)({ const Value t95260[] = {p2_50015, Value((num(element(m3_50022, 0.0)) - 0.02)), add(element(m3_50022, 1.0), Value(0.05)), add(element(m3_50022, 0.0), Value(0.02)), add(element(m3_50022, 1.0), Value(0.02)), add(element(m3_50022, 0.0), Value(0.05)), add(element(m3_50022, 1.0), Value(0.045)), TX(5000), Value(0.005)}; call(G.curve7_6584, undefined, t95260, uint32_t(9)); });
if (truthy(get(f3_50005, NM(895), SITE(61377)))) {
(void)({ const Value t95261 = p2_50015; ({ const Value t95262[] = {Value((num(element(element(q2_50020, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_50020, 0.0), 1.0)) - 0.105)), Value(function(w6780, "", 1, {f3_50005}, 2)), Value(0.0), d_50008, Value(1.0)}; invoke(t95261, NM(664), SITE(61378), t95262, uint32_t(6)); }); });
}
return (truthy(h4_50021) ? n3_50023 : Value(0.0));
}
// loadCar 194139
Value f6823(Value car3_50152) { Globals& G = *now_; 
Value t_50153 = get(G.host4_6763, NM(219), SITE(61623)); bool on14_50154 = ((({ Value t95574 = get(G.S43_6782, NM(2541), SITE(61624)); equal(t95574, get(G.S43_6782, NM(495), SITE(61625))); }) && less(get(t_50153, NM(2542), SITE(61626)), Value(0.0), 1)) && less(get(t_50153, NM(2001), SITE(61627)), Value(0.0), 1));
if (truthy(({ const bool t95576 = ({ Value t95575 = get(G.S43_6782, NM(2541), SITE(61628)); !equal(t95575, ({ 0.0; undefined; })); }); !t95576 ? Value(t95576) : get(t_50153, NM(2543), SITE(61629)); }))) {
(void)({ Value t95579 = get(G.S43_6782, NM(2540), SITE(61633)); Value t95580 = get(G.S43_6782, NM(2541), SITE(61634)); ({ const Value t95578 = listed({get(t_50153, NM(2543), SITE(61630)), ({ const Value t95577 = global(NM(768), SITE(61631)); invoke(t95577, NM(219), SITE(61632), nullptr, uint32_t(0)); })}); put(t95579, t95580, t95578); t95578; }); });
}
(void)f6827();
(void)({ const Value t95582 = ({ const Value t95581[] = {call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.toSim_4803, undefined, t95581, uint32_t(1)); }); ({ const Value t95583[] = {Value(function(w6824, "", 1, {}, 2))}; invoke(t95582, NM(21), SITE(61635), t95583, uint32_t(1)); }); });
(void)({ const Value t95584 = G.host4_6763; ({ const Value t95585[] = {TX(3302), made(SHAPE(1208), {get(get(car3_50152, NM(2358), SITE(61636)), NM(979), SITE(61637)), get(get(car3_50152, NM(2358), SITE(61638)), NM(62), SITE(61639))})}; invoke(t95584, NM(2538), SITE(61640), t95585, uint32_t(2)); }); });
bool out10_50155 = equal(get(G.S43_6782, NM(1225), SITE(61641)), TX(3062)); Value full_50156 = ((out10_50155 && !truthy(get(G.S43_6782, NM(680), SITE(61644)))) ? ({ Obj* t95586 = object(2); copyInto(t95586, get(car3_50152, NM(2358), SITE(61642))); t95586->put(NM(710), ({ const Value t95587[] = {car3_50152}; call(G.tankful_6806, undefined, t95587, uint32_t(1)); })); Value{t95586}; }) : get(car3_50152, NM(2358), SITE(61643)));
(void)({ const Value t95588 = G.host4_6763; ({ const Value t95589[] = {TX(5051), made(SHAPE(1210), {get(G.S43_6782, NM(495), SITE(61645)), Value(equal(get(G.S43_6782, NM(1225), SITE(61646)), TX(52))), ((out10_50155 && !truthy(get(G.S43_6782, NM(680), SITE(61648)))) ? full_50156 : get(car3_50152, NM(2358), SITE(61647))), get(car3_50152, NM(775), SITE(61649)), get(car3_50152, NM(2068), SITE(61650)), get(car3_50152, NM(1561), SITE(61651)), f6822(get(G.S43_6782, NM(495), SITE(61652)))})}; invoke(t95588, NM(2538), SITE(61653), t95589, uint32_t(2)); }); });
(void)({ const Value t95590 = G.host4_6763; ({ const Value t95591[] = {TX(3009), made(SHAPE(1211), {Value(46.0), Value(double((equal(get(G.S43_6782, NM(1225), SITE(61654)), TX(2385)) && !truthy(get(G.S43_6782, NM(680), SITE(61655))))))})}; invoke(t95590, NM(2538), SITE(61656), t95591, uint32_t(2)); }); });
(void)({ const bool t95592 = false; set(G.S43_6782, NM(2544), Value(t95592), SITE(61657)); t95592; });
if (truthy(({ const bool t95597 = on14_50154; t95597 ? Value(t95597) : ({ const Value t95596 = ({ Value t95594; t95594 = ({ const Value t95595 = get(G.S43_6782, NM(680), SITE(61658)); if (t95595.none()) goto L95593; get(t95595, NM(617), SITE(61659)); }); L95593: t95594; }); !truthy(t95596) ? t95596 : Value(!truthy(get(get(get(G.S43_6782, NM(680), SITE(61660)), NM(617), SITE(61661)), NM(177), SITE(61662)))); }); }))) {
(void)({ const Value t95598 = G.host4_6763; ({ const Value t95599[] = {TX(3502), made(SHAPE(1212), {Value(false)})}; invoke(t95598, NM(2538), SITE(61663), t95599, uint32_t(2)); }); });
} else {
if (({ Value t95600 = get(G.S43_6782, NM(2541), SITE(61664)); !equal(t95600, get(G.S43_6782, NM(495), SITE(61665))); })) {
(void)({ const Value t95601 = G.host4_6763; ({ const Value t95602[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95601, NM(2538), SITE(61666), t95602, uint32_t(2)); }); });
}
}
(void)({ Value t95604 = G.S43_6782; ({ const Value t95603 = get(G.S43_6782, NM(495), SITE(61667)); set(t95604, NM(2541), t95603, SITE(61668)); t95603; }); });
(void)({ Value t95607 = G.S43_6782; ({ const Value t95606 = ({ const Value t95605 = global(NM(218), SITE(61669)); invoke(t95605, NM(219), SITE(61670), nullptr, uint32_t(0)); }); set(t95607, NM(2545), t95606, SITE(61671)); t95606; }); });
(void)({ const Value t95609 = ({ const Value t95608 = G.runs4_7107; invoke(t95608, NM(2546), SITE(61672), nullptr, uint32_t(0)); }); ({ const Value t95610[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t95609, NM(21), SITE(61673), t95610, uint32_t(1)); }); });
Value w_50157 = (truthy(get(G.S43_6782, NM(680), SITE(61679))) ? ({ const Value t95611 = G.runs4_7107; invoke(t95611, NM(504), SITE(61674), nullptr, uint32_t(0)); }) : ({ const bool t95613 = equal(get(get(G.S43_6782, NM(2547), SITE(61675)), NM(2548), SITE(61676)), Value(2.0)); !t95613 ? Value(t95613) : ({ Value t95612 = get(G.S43_6782, NM(504), SITE(61677)); element(t95612, get(G.S43_6782, NM(495), SITE(61678))); }); }));
if (truthy(w_50157)) {
(void)({ const Value t95614 = w_50157; ({ const Value t95615[] = {Value(function(w6826, "", 2, {}, 2))}; invoke(t95614, NM(21), SITE(61680), t95615, uint32_t(1)); }); });
}
return undefined;
}
// slip2 194674
Value f6843(Value t_50219) { Globals& G = *now_; 
if (truthy(get(G.S43_6782, NM(680), SITE(61991)))) {
return ({ const Value t95880 = G.runs4_7107; ({ const Value t95881[] = {({ const Value t95882[] = {TX(5065)}; call(G.__6755, undefined, t95882, uint32_t(1)); }), t_50219}; invoke(t95880, NM(2221), SITE(61992), t95881, uint32_t(2)); }); });
}
Value r4_50220 = get(G.S43_6782, NM(617), SITE(61993)); Value c2_50221 = ({ Value t95883 = G.cars5_6760; element(t95883, get(G.S43_6782, NM(495), SITE(61994))); }); Value b_50222 = ({ const Value t95884[] = {get(G.S43_6782, NM(495), SITE(61995))}; call(G.best_6813, undefined, t95884, uint32_t(1)); }); bool foul_50223 = less(get(t_50219, NM(1911), SITE(61996)), Value(0.0), 1); Value mine7_50224 = (!looseEqual(get(r4_50220, NM(2104), SITE(61999)), null) ? ({ Value t95885 = get(t_50219, NM(1596), SITE(61997)); add(t95885, get(r4_50220, NM(2104), SITE(61998))); }) : null); Value rv_50225 = call(G.rivalData_6815, undefined, nullptr, uint32_t(0)); Value theirs2_50226 = ({ const Value t95886 = rv_50225; !truthy(t95886) ? t95886 : get(rv_50225, NM(732), SITE(62000)); });
(void)({ const bool t95887 = true; set(r4_50220, NM(610), Value(t95887), SITE(62001)); t95887; });
bool counts_50227 = (!looseEqual(get(r4_50220, NM(2104), SITE(62002)), null) && !foul_50223); bool record_50228 = ((counts_50227 && !truthy(get(r4_50220, NM(754), SITE(62003)))) && (!truthy(b_50222) || ({ Value t95888 = get(r4_50220, NM(2104), SITE(62004)); less(t95888, get(b_50222, NM(2104), SITE(62005)), 0); })));
if (record_50228) {
(void)({ const Value t95889 = G.strip5_6774; ({ const Value t95890[] = {Value(101.0)}; invoke(t95889, NM(2254), SITE(62006), t95890, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95892 = ({ const Value t95891 = theirs2_50226; !truthy(t95891) ? t95891 : Value(counts_50227); }); !truthy(t95892) ? t95892 : Value(less(mine7_50224, theirs2_50226, 0)); }))) {
(void)({ const Value t95893 = G.strip5_6774; ({ const Value t95894[] = {Value(102.0), Value(1.0)}; invoke(t95893, NM(2254), SITE(62007), t95894, uint32_t(2)); }); });
}
}
Value title_50229 = (looseEqual(get(r4_50220, NM(2104), SITE(62010)), null) ? TX(2945) : (foul_50223 ? TX(2884) : (record_50228 ? glue({({ const Value t95895[] = {get(r4_50220, NM(2104), SITE(62008))}; call(G.f2_6822, undefined, t95895, uint32_t(1)); }), TX(5070)}) : ({ const Value t95896[] = {get(r4_50220, NM(2104), SITE(62009))}; call(G.f2_6822, undefined, t95896, uint32_t(1)); })))); Value sub3_50230 = Value(array());
if (!looseEqual(get(r4_50220, NM(2209), SITE(62011)), null)) {
(void)({ const Value t95897 = sub3_50230; ({ const Value t95898[] = {glue({TX(5071), ({ const Value t95899 = G.U_21; ({ const Value t95900[] = {get(r4_50220, NM(2209), SITE(62012))}; invoke(t95899, NM(296), SITE(62013), t95900, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62014)), TX(2883)})}; invoke(t95897, NM(2), SITE(62015), t95898, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50220, NM(12), SITE(62016)), null) && !looseEqual(get(r4_50220, NM(2104), SITE(62017)), null))) {
(void)({ const Value t95901 = sub3_50230; ({ const Value t95902[] = {glue({TX(5072), ({ const Value t95903 = G.U_21; ({ const Value t95904[] = {TX(2638), get(r4_50220, NM(12), SITE(62018))}; invoke(t95903, NM(103), SITE(62019), t95904, uint32_t(2)); }); }), TX(5073)})}; invoke(t95901, NM(2), SITE(62020), t95902, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95906 = ({ const Value t95905 = theirs2_50226; !truthy(t95905) ? t95905 : Value(counts_50227); }); !truthy(t95906) ? t95906 : Value(!truthy(get(rv_50225, NM(1015), SITE(62021)))); }))) {
(void)({ const Value t95907 = sub3_50230; ({ const Value t95908[] = {(equal(get(rv_50225, NM(91), SITE(62022)), TX(5055)) ? glue({TX(5074), ({ const Value t95909[] = {Value(std::fabs((num(theirs2_50226) - num(mine7_50224))))}; call(G.f2_6822, undefined, t95909, uint32_t(1)); }), TX(5075), (less(mine7_50224, theirs2_50226, 0) ? TX(5076) : TX(612)), TX(5077)}) : (less(mine7_50224, theirs2_50226, 0) ? glue({TX(5078), ({ const Value t95910[] = {Value((num(theirs2_50226) - num(mine7_50224)))}; call(G.f2_6822, undefined, t95910, uint32_t(1)); }), TX(2939)}) : glue({TX(5079), ({ const Value t95911[] = {Value((num(mine7_50224) - num(theirs2_50226)))}; call(G.f2_6822, undefined, t95911, uint32_t(1)); }), TX(2939)})))}; invoke(t95907, NM(2), SITE(62023), t95908, uint32_t(1)); }); });
}
if (truthy(({ const Value t95912 = get(r4_50220, NM(754), SITE(62024)); !truthy(t95912) ? t95912 : Value(counts_50227); }))) {
(void)({ const Value t95913 = sub3_50230; ({ const Value t95914[] = {glue({get(r4_50220, NM(754), SITE(62025)), TX(5080)})}; invoke(t95913, NM(2), SITE(62026), t95914, uint32_t(1)); }); });
}
(void)({ const Value t95915 = sub3_50230; ({ Arr* t95916 = array(1); spread(t95916, ({ const Value t95919 = ({ Arr* t95917 = array(1); spread(t95917, ({ const Value t95918[] = {get(r4_50220, NM(1884), SITE(62027))}; construct(global(NM(306), SITE(62028)), t95918, uint32_t(1)); })); Value{t95917}; }); ({ const Value t95920[] = {Value(function(w6844, "", 1, {}, 2))}; invoke(t95919, NM(16), SITE(62029), t95920, uint32_t(1)); }); })); const Value t95916r = invoke(t95915, NM(2), SITE(62030), t95916->a, uint32_t(t95916->n)); keep(t95916); t95916r; }); });
bool broken_50231 = ((less(get(t_50219, NM(2001), SITE(62031)), Value(99.0), 0) || less(get(t_50219, NM(2008), SITE(62032)), Value(99.0), 0)) || less(get(t_50219, NM(2259), SITE(62033)), Value(0.0), 1)); bool finished_50232 = (less(get(t_50219, NM(2001), SITE(62034)), Value(0.0), 2) || less(get(t_50219, NM(2008), SITE(62035)), Value(0.0), 2));
Value old3_50233 = ({ const Value t95924 = ({ Value t95922; t95922 = ({ const Value t95923 = b_50222; if (t95923.none()) goto L95921; get(t95923, NM(2559), SITE(62036)); }); L95921: t95922; }); truthy(t95924) ? t95924 : Value(array()); }); Value rows6_50234 = ({ const Value t95929 = ({ const Value t95927 = ({ const Value t95925 = G.SPLITS_26; ({ const Value t95926[] = {Value(function(w6845, "", 1, {}, 2))}; invoke(t95925, NM(70), SITE(62037), t95926, uint32_t(1)); }); }); ({ const Value t95928[] = {Value(function(w6846, "", 2, {r4_50220, old3_50233}, 2))}; invoke(t95927, NM(16), SITE(62038), t95928, uint32_t(1)); }); }); ({ const Value t95930[] = {TX(2)}; invoke(t95929, NM(17), SITE(62039), t95930, uint32_t(1)); }); });
(void)f6836(t_50219);
if (truthy(({ const Value t95937 = ({ const Value t95934 = ({ Value t95932; t95932 = ({ const Value t95933 = rv_50225; if (t95933.none()) goto L95931; get(t95933, NM(1015), SITE(62040)); }); L95931: t95932; }); !truthy(t95934) ? t95934 : call(G.friend_5179, undefined, nullptr, uint32_t(0)); }); truthy(t95937) ? t95937 : ({ const Value t95936 = get(G.evening2_7018, NM(2568), SITE(62041)); !truthy(t95936) ? t95936 : Value(({ Value t95935 = get(get(G.evening2_7018, NM(2568), SITE(62042)), NM(61), SITE(62043)); equal(t95935, get(G.S43_6782, NM(617), SITE(62044))); })); }); }))) {
return ({ const Value t95938 = G.evening2_7018; ({ const Value t95939[] = {t_50219, ({ const Value t95943 = ({ const Value t95941 = ({ Arr* t95940 = array(2); t95940->push((record_50228 ? TX(5081) : TX(2))); spread(t95940, sub3_50230); Value{t95940}; }); ({ const Value t95942[] = {global(NM(332), SITE(62045))}; invoke(t95941, NM(70), SITE(62046), t95942, uint32_t(1)); }); }); ({ const Value t95944[] = {TX(67)}; invoke(t95943, NM(17), SITE(62047), t95944, uint32_t(1)); }); })}; invoke(t95938, NM(2221), SITE(62048), t95939, uint32_t(2)); }); });
}
Value el2_50235 = ({ const Value t95945[] = {TX(5065)}; call(G.__6755, undefined, t95945, uint32_t(1)); });
(void)({ const Value t95956 = glue({TX(2944), title_50229, TX(2947), ({ const Value t95946 = sub3_50230; ({ const Value t95947[] = {TX(67)}; invoke(t95946, NM(17), SITE(62049), t95947, uint32_t(1)); }); }), TX(2948), ({ const Value t95948[] = {get(G.S43_6782, NM(702), SITE(62050)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.levelName_4798, undefined, t95948, uint32_t(2)); }), TX(5082), ({ const Value t95949[] = {get(get(G.S43_6782, NM(1141), SITE(62051)), NM(91), SITE(62052))}; call(G.esc3_7041, undefined, t95949, uint32_t(1)); }), TX(5083), get(G.U_21, NM(126), SITE(62053)), TX(5084), (truthy(b_50222) ? TX(5085) : TX(2)), TX(5086), (truthy(({ const Value t95951 = lengthOf(get(r4_50220, NM(2559), SITE(62055)), SITE(62056)); truthy(t95951) ? t95951 : Value(foul_50223); })) ? ({ const Value t95950[] = {get(t_50219, NM(1596), SITE(62054))}; call(G.f2_6822, undefined, t95950, uint32_t(1)); }) : TX(2920)), TX(5087), rows6_50234, TX(5088), (truthy(lengthOf(get(r4_50220, NM(2282), SITE(62060)), SITE(62061))) ? glue({TX(5089), ({ const Value t95954 = ({ const Value t95952 = get(r4_50220, NM(2282), SITE(62057)); ({ const Value t95953[] = {Value(function(w6847, "", 2, {}, 2))}; invoke(t95952, NM(16), SITE(62058), t95953, uint32_t(1)); }); }); ({ const Value t95955[] = {TX(2)}; invoke(t95954, NM(17), SITE(62059), t95955, uint32_t(1)); }); }), TX(2848)}) : TX(2)), TX(5090), ((broken_50231 && equal(get(get(G.S43_6782, NM(2547), SITE(62062)), NM(2548), SITE(62063)), Value(2.0))) ? glue({TX(5091), (finished_50232 ? TX(5092) : TX(2)), TX(5093)}) : TX(2)), ((finished_50232 && equal(get(get(G.S43_6782, NM(2547), SITE(62064)), NM(2548), SITE(62065)), Value(2.0))) ? TX(2) : TX(5094)), TX(2848)}); set(el2_50235, NM(108), t95956, SITE(62066)); t95956; });
return undefined;
}
// function 196599
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     Value b_50316 = c[0]; 
return ({ const Value t96415 = get(b_50316, NM(18), SITE(62534)); ({ const Value t96416[] = {TX(2612), Value(({ Value t96417 = get(get(b_50316, NM(105), SITE(62535)), NM(1131), SITE(62536)); equal(t96417, call(G.lit7_7134, undefined, nullptr, uint32_t(0))); }))}; invoke(t96415, NM(19), SITE(62537), t96416, uint32_t(2)); }); });
}
// roomy 712
Value w7021(const Call& c) { (void)c;      
return ({ const Value t98555 = get(get(global(NM(5), SITE(64867)), NM(6), SITE(64868)), NM(18), SITE(64869)); ({ const Value t98556[] = {TX(5119)}; invoke(t98555, NM(2096), SITE(64870), t98556, uint32_t(1)); }); });
}
// second 840
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value x_50855 = c[0]; Value t_50856 = c[1]; Value l_50857 = c[2]; Value e_50858 = c[3]; Value y_50859 = c[4]; Value calm2_50860 = c[5]; Value had_50861 = c[6]; 
return ({ const Value t98766[] = {x_50855, t_50856, add(l_50857, Value(8.0)), Value((num(e_50858) - 8.0)), y_50859, made(SHAPE(1267), {Value(1.0), Value(1.0)}), ({ const Value t98770 = ({ const Value t98768 = ({ const Value t98767 = get(G.HUD_71, NM(271), SITE(65036)); truthy(t98767) ? t98767 : Value(array()); }); ({ const Value t98769[] = {Value(function(w7054, "", 1, {had_50861}, 2))}; invoke(t98768, NM(70), SITE(65037), t98769, uint32_t(1)); }); }); ({ const Value t98771[] = {Value(function(w7055, "", 1, {t_50856, calm2_50860}, 2))}; invoke(t98770, NM(16), SITE(65038), t98771, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98766, uint32_t(12)); });
}
// function 967
Value w7082(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50960 = c[0]; Value b_50961 = c[1]; 
return Value(({ Value t98999 = ({ const Value t98995 = self; ({ const Value t98996[] = {a2_50960}; invoke(t98995, NM(81), SITE(65196), t98996, uint32_t(1)); }); }); (num(t98999) - num(({ const Value t98997 = self; ({ const Value t98998[] = {b_50961}; invoke(t98997, NM(81), SITE(65197), t98998, uint32_t(1)); }); }))); }));
}
// function 992
Value w7090(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_50986 = c.fn->held_()[0];  Value k_51004 = c[0]; 
Value c2_51005 = f7088(k_51004, Q6_50986);
return listed({get(c2_51005, NM(126), SITE(65403)), get(c2_51005, NM(174), SITE(65404)), get(c2_51005, NM(125), SITE(65405)), ({ const Value t99136 = get(c2_51005, NM(186), SITE(65406)); truthy(t99136) ? t99136 : get(G.C_30, NM(39), SITE(65407)); }), get(c2_51005, NM(4), SITE(65408))});
}
// live 2985
Value w7280(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1];  Value p_52223 = c[0]; Value S44_52224 = c[1]; Value D11_52225 = c[2]; Value v_52226 = c[3]; 
Value t_52227 = get(v_52226, NM(174), SITE(67268)); Value I2_52228 = TX(6001); Value off3_52229 = TX(6002); Value on14_52230 = listed({({ const Value t102013 = get(v_52226, NM(220), SITE(67269)); !truthy(t102013) ? t102013 : Value((less(({ const Value t102011 = get(t_52227, NM(2709), SITE(67270)); !t102011.none() ? t102011 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t102012 = get(t_52227, NM(2710), SITE(67271)); truthy(t102012) ? t102012 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52227, NM(2711), SITE(67272))))});
(void)({ const Value t102014 = listed({listed({Value(43.0), Value((-86.0)), TX(6003)}), listed({Value(149.0), Value((-86.0)), TX(5499)})}); ({ const Value t102015[] = {Value(function(w7281, "", 2, {p_52223, v_52226, on14_52230}, 2))}; invoke(t102014, NM(21), SITE(67273), t102015, uint32_t(1)); }); });
(void)({ const Value t102016 = p_52223; ({ const Value t102017[] = {get(v_52226, NM(1114), SITE(67274)), Value(74.0), Value(56.0), Value(22.0), I2_52228, off3_52229, made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t102016, NM(2753), SITE(67275), t102017, uint32_t(7)); }); });
(void)({ const Value t102018 = p_52223; ({ const Value t102019[] = {get(v_52226, NM(38), SITE(67276)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t102020 = v_52226; ({ const Value t102021[] = {I2_52228, TX(6004)}; invoke(t102020, NM(190), SITE(67277), t102021, uint32_t(2)); }); }), off3_52229, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102018, NM(2753), SITE(67278), t102019, uint32_t(7)); }); });
(void)({ const Value t102022 = p_52223; ({ const Value t102023[] = {Value(98.0), Value((-22.0)), ({ const Value t102024[] = {Value(((-120.0) + (240.0 * num(({ const Value t102025[] = {Value((num((truthy(get(v_52226, NM(220), SITE(67280))) ? ({ const Value t102026 = get(t_52227, NM(2069), SITE(67279)); truthy(t102026) ? t102026 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp65_51344, undefined, t102025, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102024, uint32_t(1)); }), TX(5536), Value(43.0), Value(4.0), TX(6005), Value(10.0)}; invoke(t102022, NM(1516), SITE(67281), t102023, uint32_t(8)); }); });
(void)({ const Value t102027 = p_52223; ({ const Value t102028[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t102029 = p_52223; ({ const Value t102030[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6006), TX(4831)}; invoke(t102029, NM(335), SITE(67282), t102030, uint32_t(6)); }); })}; invoke(t102027, NM(349), SITE(67283), t102028, uint32_t(4)); }); });
(void)({ const Value t102031 = p_52223; ({ const Value t102032[] = {Value((-66.0)), Value((-2.0)), ({ const Value t102033 = p_52223; ({ const Value t102034[] = {S44_52224, get(v_52226, NM(0), SITE(67284))}; invoke(t102033, NM(1506), SITE(67285), t102034, uint32_t(2)); }); }), TX(5536), Value(76.0), Value(5.4), TX(6005), Value(17.0)}; invoke(t102031, NM(1516), SITE(67286), t102032, uint32_t(8)); }); });
(void)({ const Value t102035 = p_52223; ({ const Value t102036[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t102037 = p_52223; ({ const Value t102038[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6007), TX(4831)}; invoke(t102037, NM(335), SITE(67287), t102038, uint32_t(6)); }); })}; invoke(t102035, NM(349), SITE(67288), t102036, uint32_t(4)); }); });
(void)({ const Value t102039 = p_52223; ({ const Value t102040[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5933)}; invoke(t102039, NM(48), SITE(67289), t102040, uint32_t(5)); }); });
return undefined;
}
// alias 3729
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value t_52693 = c[0]; 
for (Keys t103150(G.ROWS_126); t103150.next();) { Value i_52694 = t103150.now();
if (({ Value t103151 = element(t_52693, element(element(G.ROWS_126, i_52694), 0.0)); !equal(t103151, ({ 0.0; undefined; })); })) {
(void)({ const Value t103152 = global(NM(50), SITE(67927)); ({ const Value t103153[] = {t_52693, i_52694, made(SHAPE(1340), {element(t_52693, element(element(G.ROWS_126, i_52694), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t103152, NM(1615), SITE(67928), t103153, uint32_t(3)); }); });
}
}
return t_52693;
}
// heat 4352
Value w7359(const Call& c) { (void)c;     Value p_52713 = c[0]; Value x_52714 = c[1]; Value y_52715 = c[2]; Value h4_52716 = c[3]; Value c2_52717 = c[4]; Value w_52718 = c[5]; 
double q2_52719 = (num(h4_52716) / 2.0);
(void)({ const Value t103175 = p_52713; ({ const Value t103176[] = {c2_52717, w_52718, x_52714, Value((num(y_52715) - q2_52719)), x_52714, add(y_52715, Value((q2_52719 * 0.3)))}; invoke(t103175, NM(49), SITE(67943), t103176, uint32_t(6)); }); });
(void)({ const Value t103177 = p_52713; ({ const Value t103178[] = {c2_52717, w_52718, x_52714, Value((num(y_52715) - (q2_52719 * 0.8))), add(x_52714, Value((q2_52719 * 0.5))), Value((num(y_52715) - (q2_52719 * 0.8)))}; invoke(t103177, NM(49), SITE(67944), t103178, uint32_t(6)); }); });
(void)({ const Value t103179 = p_52713; ({ const Value t103180[] = {c2_52717, w_52718, x_52714, Value((num(y_52715) - (q2_52719 * 0.3))), add(x_52714, Value((q2_52719 * 0.5))), Value((num(y_52715) - (q2_52719 * 0.3)))}; invoke(t103179, NM(49), SITE(67945), t103180, uint32_t(6)); }); });
(void)({ const Value t103181 = p_52713; ({ const Value t103182[] = {x_52714, add(y_52715, Value((q2_52719 * 0.35))), Value((q2_52719 * 0.26)), c2_52717}; invoke(t103181, NM(349), SITE(67946), t103182, uint32_t(4)); }); });
for (Walk t103183(listed({Value((-1.0)), Value(1.0)})); t103183.next();) { Value m3_52720 = t103183.now();
(void)({ const Value t103184 = p_52713; ({ const Value t103185[] = {c2_52717, w_52718, add(x_52714, Value(((num(m3_52720) * q2_52719) * 0.45))), add(y_52715, Value((q2_52719 * 0.55))), add(x_52714, Value(((num(m3_52720) * q2_52719) * 0.75))), add(y_52715, Value((q2_52719 * 0.4))), add(x_52714, Value((num(m3_52720) * q2_52719))), add(y_52715, Value((q2_52719 * 0.55)))}; invoke(t103184, NM(49), SITE(67947), t103185, uint32_t(8)); }); });
}
(void)({ const Value t103186 = p_52713; ({ const Value t103187[] = {c2_52717, w_52718, Value((num(x_52714) - q2_52719)), add(y_52715, Value(q2_52719)), Value((num(x_52714) - (q2_52719 * 0.5))), add(y_52715, Value((q2_52719 * 0.82))), x_52714, add(y_52715, Value(q2_52719)), add(x_52714, Value((q2_52719 * 0.5))), add(y_52715, Value((q2_52719 * 0.82))), add(x_52714, Value(q2_52719)), add(y_52715, Value(q2_52719))}; invoke(t103186, NM(49), SITE(67948), t103187, uint32_t(12)); }); });
return undefined;
}
// cell 4368
Value w7361(const Call& c) { (void)c;     Value p_52728 = c[0]; Value x_52729 = c[1]; Value y_52730 = c[2]; Value h4_52731 = c[3]; Value c2_52732 = c[4]; Value w_52733 = c[5]; 
double q2_52734 = (num(h4_52731) / 2.0);
(void)({ const Value t103196 = c2_52732; set(get(p_52728, NM(7), SITE(67953)), NM(289), t103196, SITE(67954)); t103196; });
(void)({ const Value t103197 = w_52733; set(get(p_52728, NM(7), SITE(67955)), NM(290), t103197, SITE(67956)); t103197; });
(void)({ const Value t103198 = get(p_52728, NM(7), SITE(67957)); ({ const Value t103199[] = {Value((num(x_52729) - (q2_52734 * 0.9))), Value((num(y_52730) - (q2_52734 * 0.4))), Value((q2_52734 * 1.8)), Value((q2_52734 * 1.1))}; invoke(t103198, NM(637), SITE(67958), t103199, uint32_t(4)); }); });
for (Walk t103200(listed({Value((-1.0)), Value(1.0)})); t103200.next();) { Value m3_52735 = t103200.now();
{
(void)({ const Value t103201 = p_52728; ({ const Value t103202[] = {c2_52732, w_52733, add(x_52729, Value(((num(m3_52735) * q2_52734) * 0.5))), Value((num(y_52730) - (q2_52734 * 0.4))), add(x_52729, Value(((num(m3_52735) * q2_52734) * 0.5))), Value((num(y_52730) - (q2_52734 * 0.7)))}; invoke(t103201, NM(49), SITE(67959), t103202, uint32_t(6)); }); });
(void)({ const Value t103203 = p_52728; ({ const Value t103204[] = {c2_52732, w_52733, Value((num(add(x_52729, Value(((num(m3_52735) * q2_52734) * 0.5)))) - (q2_52734 * 0.2))), add(y_52730, Value((q2_52734 * 0.15))), add(add(x_52729, Value(((num(m3_52735) * q2_52734) * 0.5))), Value((q2_52734 * 0.2))), add(y_52730, Value((q2_52734 * 0.15)))}; invoke(t103203, NM(49), SITE(67960), t103204, uint32_t(6)); }); });
}
}
(void)({ const Value t103205 = p_52728; ({ const Value t103206[] = {c2_52732, w_52733, add(x_52729, Value((q2_52734 * 0.5))), Value((num(y_52730) - (q2_52734 * 0.05))), add(x_52729, Value((q2_52734 * 0.5))), add(y_52730, Value((q2_52734 * 0.35)))}; invoke(t103205, NM(49), SITE(67961), t103206, uint32_t(6)); }); });
return undefined;
}
// pos 6014
Value w7520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53636 = c[0]; Value r4_53637 = c[1]; 
Value f3_53638 = ({ const Value t105568[] = {Value((num(r4_53637) / num(get(S44_53636, NM(130), SITE(69494)))))}; call(G.clamp2_136, undefined, t105568, uint32_t(1)); }); const Value t105571 = listOf(({ const Value t105569 = self; ({ const Value t105570[] = {f3_53638, Value(1.0)}; invoke(t105569, NM(81), SITE(69495), t105570, uint32_t(2)); }); })); Value a2_53639 = element(t105571, 0.0); Value b_53640 = element(t105571, 1.0);
return (less(f3_53638, Value(0.34), 0) ? listed({add(a2_53639, Value(6.0)), add(b_53640, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53639, Value(3.0)), ({ Value t105572 = add(b_53640, Value(8.0)); add(t105572, Value((num(f3_53638) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6461
Value w7568(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53847 = c.fn->held_()[0];  Value i_53855 = c[0]; Value f3_53856 = c[1]; 
return ({ const Value t106237 = self; ({ const Value t106238[] = {p_53847, Value(1.0), f3_53856, TX(6583), Value(14.0)}; invoke(t106237, NM(1731), SITE(69925), t106238, uint32_t(5)); }); });
}
// function 6522
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53889 = c.fn->held_()[0]; const Value S44_53890 = c.fn->held_()[1];  Value i_53894 = c[0]; Value f3_53895 = c[1]; 
return ({ const Value t106327 = self; ({ const Value t106328[] = {p_53889, f3_53895, (({ double t106329 = (num(f3_53895) * num(get(S44_53890, NM(130), SITE(69984)))); less(Value(t106329), get(S44_53890, NM(24), SITE(69985)), 3); }) ? TX(6600) : TX(6601))}; invoke(t106327, NM(1731), SITE(69986), t106328, uint32_t(3)); }); });
}
// v 7505
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value t_54415 = c[0]; 
return Value((truthy(get(t_54415, NM(2542), SITE(71257))) ? 13.9 : (truthy(({ const Value t107684[] = {t_54415}; call(G.lit_238, undefined, t107684, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// chief 8035
Value w7745(const Call& c) { Globals& G = *now_; (void)c;     Value i_54664 = c[0]; Value C7_54665 = c[1]; 
Value dial_54666 = ({ const Value t108100 = ({ Value t108098; t108098 = ({ const Value t108099 = C7_54665; if (t108099.none()) goto L108097; get(t108099, NM(2305), SITE(71622)); }); L108097: t108098; }); truthy(t108100) ? t108100 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54667 = ({ const Value t108101[] = {i_54664}; call(G.norm_225, undefined, t108101, uint32_t(1)); }); Value put7_54668 = element(G.ADDED_235, i_54664);
if (truthy(put7_54668)) {
return made(SHAPE(1389), {element(put7_54668, 0.0), element(put7_54668, 1.0), element(put7_54668, 2.0), (truthy(element(put7_54668, 3.0)) ? ({ const Value t108102 = L5_54667; ({ const Value t108103[] = {Value(function(w7746, "", 1, {put7_54668}, 2))}; invoke(t108102, NM(711), SITE(71623), t108103, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54669 = ({ const Value t108104 = L5_54667; ({ const Value t108105[] = {Value(function(w7747, "", 1, {}, 2))}; invoke(t108104, NM(711), SITE(71624), t108105, uint32_t(1)); }); });
if ((less(on14_54669, Value(0.0), 3) && !equal(get(element(L5_54667, on14_54669), NM(2190), SITE(71625)), TX(5463)))) {
{
Value c3_54674 = element(L5_54667, on14_54669);
return made(SHAPE(1390), {(truthy(get(c3_54674, NM(150), SITE(71630))) ? ({ Value t108106 = get(get(C7_54665, NM(150), SITE(71626)), NM(7), SITE(71627)); add(t108106, get(c3_54674, NM(7), SITE(71628))); }) : get(c3_54674, NM(7), SITE(71629))), (truthy(get(c3_54674, NM(150), SITE(71635))) ? ({ Value t108107 = get(get(C7_54665, NM(150), SITE(71631)), NM(8), SITE(71632)); add(t108107, get(c3_54674, NM(8), SITE(71633))); }) : get(c3_54674, NM(8), SITE(71634))), Value((({ double t108109 = (truthy(get(c3_54674, NM(150), SITE(71637))) ? 99.0 : (num(get(c3_54674, NM(4), SITE(71636))) / 2.0)); Jmin(t108109, ({ Value t108108 = get(c3_54674, NM(140), SITE(71638)); (num(t108108) * (truthy(get(c3_54674, NM(150), SITE(71639))) ? 1.5 : (equal(i_54664, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54674, NM(2791), SITE(71640))) ? Value((-1.0)) : on14_54669), get(c3_54674, NM(150), SITE(71641)), Value(1.0)});
}
}
Box* n3_54670 = box(({ const Value t108110 = L5_54667; ({ const Value t108111[] = {Value(function(w7748, "", 1, {}, 2))}; invoke(t108110, NM(711), SITE(71642), t108111, uint32_t(1)); }); }));
if (less(n3_54670->v, Value(0.0), 0)) {
{
Box* best2_54676 = box(Value(INFINITY));
(void)({ const Value t108112 = L5_54667; ({ const Value t108113[] = {Value(function(w7749, "", 2, {dial_54666, Value(reinterpret_cast<uint64_t>(best2_54676), 0), Value(reinterpret_cast<uint64_t>(n3_54670), 0)}, 2))}; invoke(t108112, NM(21), SITE(71643), t108113, uint32_t(1)); }); });
}
}
Value c2_54671 = element(L5_54667, n3_54670->v);
return (!truthy(c2_54671) ? made(SHAPE(1389), {element(dial_54666, 0.0), element(dial_54666, 1.0), element(dial_54666, 2.0), Value((-1.0))}) : made(SHAPE(1391), {(truthy(get(c2_54671, NM(2190), SITE(71645))) ? get(c2_54671, NM(7), SITE(71644)) : element(dial_54666, 0.0)), (truthy(get(c2_54671, NM(2190), SITE(71647))) ? get(c2_54671, NM(8), SITE(71646)) : element(dial_54666, 1.0)), (truthy(get(c2_54671, NM(2190), SITE(71650))) ? Value(({ Value t108115 = get(c2_54671, NM(61), SITE(71648)); Jmax(num(t108115), ({ Value t108114 = element(dial_54666, 2.0); Jmin(num(t108114), (num(get(c2_54671, NM(61), SITE(71649))) * 1.1)); })); })) : element(dial_54666, 2.0)), n3_54670->v, get(c2_54671, NM(150), SITE(71651))}));
}
// function 10590
Value w7981(const Call& c) { (void)c;   const Value v_55888 = c.fn->held_()[0];  Value p_55889 = c[0]; 
return Value(equal(get(p_55889, NM(186), SITE(73960)), v_55888));
}
// wear2 10594
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value i_55891 = c[0]; Value v_55892 = c[1]; 
(void)({ const Value t110895 = v_55892; put(G.mine_381, i_55891, t110895); t110895; });
return undefined;
}
// function 11134
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56171 = c.fn->held_()[0];  Value s2_56180 = c[0]; 
(void)({ const Value t111285[] = {K2_56171, Value((-146.0)), Value(38.0), Value((less(s2_56180, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56180, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111285, uint32_t(8)); });
(void)({ const Value t111286[] = {K2_56171, Value((-145.0)), Value(91.0), Value((less(s2_56180, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56180, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111286, uint32_t(8)); });
return undefined;
}
// back 11894
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56393 = c[0]; 
(void)({ const Value t111952 = P15_56393; ({ const Value t111953[] = {TX(6972), Value(0.5), TX(123), Value(0.7)}; invoke(t111952, NM(117), SITE(74270), t111953, uint32_t(4)); }); });
(void)({ const Value t111954[] = {P15_56393, TX(6973)}; call(G.line_468, undefined, t111954, uint32_t(2)); });
(void)({ const Value t111955 = P15_56393; ({ const Value t111956[] = {({ const Value t111957[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111957, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111955, NM(116), SITE(74271), t111956, uint32_t(3)); }); });
(void)({ const Value t111958 = P15_56393; ({ const Value t111959[] = {({ const Value t111960[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t111960, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t111958, NM(116), SITE(74272), t111959, uint32_t(3)); }); });
(void)({ const Value t111961[] = {P15_56393, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6974), Value(false), Value(3.0), TX(6946)}; call(G.lam_7253, undefined, t111961, uint32_t(6)); });
(void)({ const Value t111962 = P15_56393; ({ const Value t111963[] = {TX(287), ({ const Value t111964[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t111964, uint32_t(5)); })}; invoke(t111962, NM(133), SITE(74273), t111963, uint32_t(2)); }); });
(void)({ const Value t111965 = P15_56393; ({ const Value t111966[] = {({ const Value t111967[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t111967, uint32_t(5)); }), TX(119)}; invoke(t111965, NM(116), SITE(74274), t111966, uint32_t(2)); }); });
for (Walk t111968(listed({Value(56.0), Value(47.0)})); t111968.next();) { Value x_56394 = t111968.now();
(void)({ const Value t111969 = P15_56393; ({ const Value t111970[] = {({ const Value t111971[] = {x_56394, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t111971, uint32_t(4)); }), TX(152)}; invoke(t111969, NM(129), SITE(74275), t111970, uint32_t(2)); }); });
}
for (Walk t111972(listed({Value(56.0), Value(47.0)})); t111972.next();) { Value x_56395 = t111972.now();
(void)({ const Value t111973 = P15_56393; ({ const Value t111974[] = {({ const Value t111975[] = {x_56395, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t111975, uint32_t(4)); }), TX(70)}; invoke(t111973, NM(129), SITE(74276), t111974, uint32_t(2)); }); });
}
(void)({ const Value t111976 = P15_56393; ({ const Value t111977[] = {({ const Value t111978[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t111978, uint32_t(5)); }), TX(6946)}; invoke(t111976, NM(129), SITE(74277), t111977, uint32_t(2)); }); });
return undefined;
}
// over 11964
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56406 = c[0]; 
(void)({ const Value t112040[] = {P15_56406, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t112040, uint32_t(5)); });
return undefined;
}
// lid 11988
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56408 = c[0]; 
if (truthy(get(get(P15_56408, NM(171), SITE(74299)), NM(813), SITE(74300)))) {
(void)({ const Value t112042[] = {P15_56408, G.PATROL_484}; call(G.livery_478, undefined, t112042, uint32_t(2)); });
}
(void)({ const Value t112043 = P15_56408; ({ const Value t112044[] = {({ const Value t112045[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112045, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112043, NM(127), SITE(74301), t112044, uint32_t(4)); }); });
return undefined;
}
// back 12045
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56415 = c[0]; 
(void)({ const Value t112099 = P15_56415; ({ const Value t112100[] = {TX(6982), Value(0.5), TX(123), Value(0.7)}; invoke(t112099, NM(117), SITE(74321), t112100, uint32_t(4)); }); });
(void)({ const Value t112101[] = {P15_56415, TX(6983)}; call(G.line_468, undefined, t112101, uint32_t(2)); });
(void)({ const Value t112102 = P15_56415; ({ const Value t112103[] = {({ const Value t112104[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t112104, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t112102, NM(117), SITE(74322), t112103, uint32_t(4)); }); });
(void)({ const Value t112105[] = {P15_56415, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6984), Value(false), Value(2.2)}; call(G.lam_7253, undefined, t112105, uint32_t(5)); });
(void)({ const Value t112106 = P15_56415; ({ const Value t112107[] = {TX(287), ({ const Value t112108[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t112108, uint32_t(5)); })}; invoke(t112106, NM(133), SITE(74323), t112107, uint32_t(2)); }); });
return undefined;
}
// lid 13562
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56686 = c[0]; 
(void)({ const Value t113787 = P15_56686; ({ const Value t113788[] = {({ const Value t113789[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113789, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113787, NM(116), SITE(74789), t113788, uint32_t(2)); }); });
return undefined;
}
// first 14631
Value w8334(const Call& c) { (void)c;     Value P15_56889 = c[0]; 
(void)f140(P15_56889);
return undefined;
}
// lid 14839
Value w8348(const Call& c) { (void)c;     Value P15_56921 = c[0]; 
(void)({ const Value t115097 = P15_56921; ({ const Value t115098[] = {TX(7155), TX(165), Value(0.9)}; invoke(t115097, NM(116), SITE(75202), t115098, uint32_t(3)); }); });
return undefined;
}
// wire 15372
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57041 = c[0]; Value x_57042 = c[1]; Value r4_57043 = c[2]; Value w_57044 = c[3]; 
Value d_57045 = ({ const Value t115840[] = {Value((num(x_57042) - (num(w_57044) / 2.0))), Value(0.0), add(x_57042, Value((num(w_57044) / 2.0))), Value((2.0 * num(r4_57043))), Value((num(w_57044) * 0.3))}; call(G.bx3_445, undefined, t115840, uint32_t(5)); });
(void)({ const Value t115841 = P15_57041; ({ const Value t115842[] = {d_57045, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115841, NM(129), SITE(75512), t115842, uint32_t(2)); }); });
(void)({ const Value t115843 = P15_57041; ({ const Value t115844[] = {d_57045, Value(0.0), Value((2.0 * num(r4_57043))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115843, NM(135), SITE(75513), t115844, uint32_t(4)); }); });
{ double i_57046 = 0.0;
for (; (i_57046 < 9.0); (i_57046 = (i_57046 + 1.0))) {
{
Value y_57047 = ({ const Value t115846[] = {Value(2.0), Value(((2.0 * num(r4_57043)) - 6.0)), Value((i_57046 / 8.0))}; call(G.I_443, undefined, t115846, uint32_t(3)); });
(void)({ const Value t115847 = P15_57041; ({ const Value t115848[] = {glue({TX(89), Value(((num(x_57042) - (num(w_57044) / 2.0)) + 1.0)), TX(1), ({ const Value t115849[] = {y_57047}; call(G.N2_442, undefined, t115849, uint32_t(1)); }), TX(69), x_57042, TX(1), ({ const Value t115850[] = {add(y_57047, Value(5.0))}; call(G.N2_442, undefined, t115850, uint32_t(1)); }), TX(69), Value((num(add(x_57042, Value((num(w_57044) / 2.0)))) - 1.0)), TX(1), ({ const Value t115851[] = {y_57047}; call(G.N2_442, undefined, t115851, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115847, NM(128), SITE(75514), t115848, uint32_t(4)); }); });
}
} }
(void)({ const Value t115852 = P15_57041; ({ const Value t115853[] = {d_57045, Value(0.7), TX(70), Value(0.8)}; invoke(t115852, NM(128), SITE(75515), t115853, uint32_t(4)); }); });
return undefined;
}
// first 15798
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57124 = c[0]; Value back6_57125 = c[1]; 
(void)({ const Value t116240[] = {P15_57124, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t116240, uint32_t(4)); });
(void)({ const Value t116241 = P15_57124; ({ const Value t116242[] = {TX(7228), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t116241, NM(129), SITE(75635), t116242, uint32_t(2)); }); });
(void)({ const Value t116243 = P15_57124; ({ const Value t116244[] = {TX(7229), Value(4.0), TX(152), Value(1.0)}; invoke(t116243, NM(128), SITE(75636), t116244, uint32_t(4)); }); });
(void)({ const Value t116245 = P15_57124; ({ const Value t116246[] = {TX(7230), Value(2.6), TX(152), Value(1.0)}; invoke(t116245, NM(117), SITE(75637), t116246, uint32_t(4)); }); });
Value e_57126 = ({ const Value t116247[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116247, uint32_t(4)); });
(void)f8415(P15_57124, e_57126, back6_57125);
(void)({ const Value t116248 = P15_57124; ({ const Value t116249[] = {TX(7231), Value(1.6), TX(152), Value(1.0)}; invoke(t116248, NM(117), SITE(75638), t116249, uint32_t(4)); }); });
(void)({ const Value t116250 = P15_57124; ({ const Value t116251[] = {({ const Value t116252[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116252, uint32_t(5)); }), TX(92)}; invoke(t116250, NM(116), SITE(75639), t116251, uint32_t(2)); }); });
if (!truthy(back6_57125)) {
{
for (Walk t116253(listed({Value((-34.0)), Value(34.0)})); t116253.next();) { Value x_57130 = t116253.now();
(void)f142(P15_57124, x_57130, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116254 = P15_57124; ({ const Value t116255[] = {({ const Value t116256[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116256, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116254, NM(129), SITE(75640), t116255, uint32_t(2)); }); });
(void)({ const Value t116257 = P15_57124; ({ const Value t116258[] = {({ const Value t116259[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116259, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116257, NM(129), SITE(75641), t116258, uint32_t(2)); }); });
(void)({ const Value t116260 = P15_57124; ({ const Value t116261[] = {({ const Value t116262[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116262, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116260, NM(116), SITE(75642), t116261, uint32_t(2)); }); });
(void)({ const Value t116263 = P15_57124; ({ const Value t116264[] = {({ const Value t116265[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116265, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116263, NM(116), SITE(75643), t116264, uint32_t(2)); }); });
}
}
return undefined;
}
// band2 16269
Value w8469(const Call& c) { (void)c;     Value P15_57234 = c[0]; Value d_57235 = c[1]; Value a2_57236 = c[2]; Value b_57237 = c[3]; Value col_57238 = c[4]; Value q2_57239 = c[5]; 
return ({ const Value t116733 = P15_57234; ({ const Value t116734[] = {d_57235, a2_57236, b_57237, listed({listed({Value(0.0), col_57238, Value(0.0)}), listed({Value(0.5), col_57238, q2_57239}), listed({Value(1.0), col_57238, Value(0.0)})})}; invoke(t116733, NM(127), SITE(75782), t116734, uint32_t(4)); }); });
}
// dash 17161
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57436 = c[0]; 
Value TOP17_57437 = TX(7694); Value SHINY_57438 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118614 = P15_57436; ({ const Value t118615[] = {({ const Value t118616[] = {add(TOP17_57437, TX(7695))}; call(G.s_576, undefined, t118616, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118614, NM(116), SITE(76418), t118615, uint32_t(2)); }); });
(void)({ const Value t118617 = P15_57436; ({ const Value t118618[] = {({ const Value t118619[] = {add(TOP17_57437, TX(7696))}; call(G.s_576, undefined, t118619, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118617, NM(127), SITE(76419), t118618, uint32_t(4)); }); });
(void)({ const Value t118620 = P15_57436; ({ const Value t118621[] = {({ const Value t118622[] = {TX(7697)}; call(G.s_576, undefined, t118622, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118620, NM(117), SITE(76420), t118621, uint32_t(4)); }); });
(void)({ const Value t118623 = P15_57436; ({ const Value t118624[] = {({ const Value t118625[] = {TX(7698)}; call(G.s_576, undefined, t118625, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118623, NM(116), SITE(76421), t118624, uint32_t(2)); }); });
(void)({ const Value t118626 = P15_57436; ({ const Value t118627[] = {({ const Value t118628[] = {TX(7699)}; call(G.s_576, undefined, t118628, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118626, NM(117), SITE(76422), t118627, uint32_t(4)); }); });
for (Walk t118629(listed({Value((-60.0))})); t118629.next();) { Value x_57441 = t118629.now();
{
Value V5_57442 = ({ const Value t118630[] = {glue({Value((num(x_57441) - 7.0)), TX(7700), add(x_57441, Value(6.4)), TX(7701), add(x_57441, Value(7.4)), TX(7336), add(x_57441, Value(5.0)), TX(7702), Value((num(x_57441) - 6.0)), TX(7703)})}; call(G.s_576, undefined, t118630, uint32_t(1)); });
(void)({ const Value t118631 = P15_57436; ({ const Value t118632[] = {V5_57442, TX(70)}; invoke(t118631, NM(116), SITE(76423), t118632, uint32_t(2)); }); });
(void)({ const Value t118633 = P15_57436; ({ const Value t118634[] = {V5_57442, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118633, NM(117), SITE(76424), t118634, uint32_t(4)); }); });
{ double i_57443 = 0.0;
for (; (i_57443 < 8.0); (i_57443 = (i_57443 + 1.0))) {
(void)({ const Value t118636 = P15_57436; ({ const Value t118637[] = {glue({TX(89), Value((num(x_57441) - 6.0)), TX(1), ({ const Value t118638[] = {Value(((-28.0) - (i_57443 * 2.2)))}; call(G.n2_574, undefined, t118638, uint32_t(1)); }), TX(69), add(x_57441, Value(6.4)), TX(1), ({ const Value t118639[] = {Value(((-27.0) - (i_57443 * 2.2)))}; call(G.n2_574, undefined, t118639, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118636, NM(117), SITE(76425), t118637, uint32_t(4)); }); });
} }
}
}
for (Walk t118640(listed({TX(7704), TX(7705)})); t118640.next();) { Value q2_57444 = t118640.now();
{
(void)({ const Value t118641 = P15_57436; ({ const Value t118642[] = {({ const Value t118643[] = {q2_57444}; call(G.s_576, undefined, t118643, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118641, NM(116), SITE(76426), t118642, uint32_t(2)); }); });
(void)({ const Value t118644 = P15_57436; ({ const Value t118645[] = {({ const Value t118646[] = {q2_57444}; call(G.s_576, undefined, t118646, uint32_t(1)); }), Value((equal(element(q2_57444, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57444, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57438}; invoke(t118644, NM(131), SITE(76427), t118645, uint32_t(4)); }); });
(void)({ const Value t118647 = P15_57436; ({ const Value t118648[] = {({ const Value t118649[] = {q2_57444}; call(G.s_576, undefined, t118649, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118647, NM(117), SITE(76428), t118648, uint32_t(4)); }); });
}
}
(void)({ const Value t118650 = P15_57436; ({ const Value t118651[] = {({ const Value t118652[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118652, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118650, NM(116), SITE(76429), t118651, uint32_t(2)); }); });
(void)({ const Value t118653 = P15_57436; ({ const Value t118654[] = {({ const Value t118655[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118655, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118653, NM(117), SITE(76430), t118654, uint32_t(4)); }); });
(void)({ const Value t118656 = P15_57436; ({ const Value t118657[] = {({ const Value t118658[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118658, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118656, NM(116), SITE(76431), t118657, uint32_t(2)); }); });
(void)({ const Value t118659 = P15_57436; ({ const Value t118660[] = {({ const Value t118661[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118661, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118659, NM(117), SITE(76432), t118660, uint32_t(4)); }); });
(void)({ const Value t118662 = P15_57436; ({ const Value t118663[] = {TX(7706), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118662, NM(117), SITE(76433), t118663, uint32_t(4)); }); });
for (Walk t118664(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118664.next();) { Value y_57445 = t118664.now();
(void)({ const Value t118665 = P15_57436; ({ const Value t118666[] = {({ const Value t118667[] = {Value((-31.0)), y_57445, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118667, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118665, NM(116), SITE(76434), t118666, uint32_t(2)); }); });
}
Value H7_57439 = ({ const Value t118668[] = {TX(7707)}; call(G.m_577, undefined, t118668, uint32_t(1)); });
(void)({ const Value t118669 = P15_57436; ({ const Value t118670[] = {H7_57439, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118669, NM(116), SITE(76435), t118670, uint32_t(2)); }); });
(void)({ const Value t118671 = P15_57436; ({ const Value t118672[] = {H7_57439, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118671, NM(127), SITE(76436), t118672, uint32_t(4)); }); });
(void)({ const Value t118673 = P15_57436; ({ const Value t118674[] = {H7_57439, Value(0.4), TX(70), Value(0.8)}; invoke(t118673, NM(117), SITE(76437), t118674, uint32_t(4)); }); });
(void)({ const Value t118675 = P15_57436; ({ const Value t118676[] = {({ const Value t118677[] = {TX(7708)}; call(G.m_577, undefined, t118677, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118675, NM(117), SITE(76438), t118676, uint32_t(4)); }); });
(void)({ const Value t118678 = P15_57436; ({ const Value t118679[] = {({ const Value t118680[] = {TX(7709)}; call(G.m_577, undefined, t118680, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118678, NM(116), SITE(76439), t118679, uint32_t(2)); }); });
for (Walk t118681(listed({Value((-1.0)), Value(1.0)})); t118681.next();) { Value k_57446 = t118681.now();
{
Value T6_57447 = ({ const Value t118682[] = {add(({ const Value t118685 = ({ const Value t118683 = listed({TX(7710), TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719)}); ({ const Value t118684[] = {Value(function(w8497, "", 1, {k_57446}, 2))}; invoke(t118683, NM(16), SITE(76440), t118684, uint32_t(1)); }); }); ({ const Value t118686[] = {TX(67)}; invoke(t118685, NM(17), SITE(76441), t118686, uint32_t(1)); }); }), TX(7610))}; call(G.s_576, undefined, t118682, uint32_t(1)); });
(void)({ const Value t118687 = P15_57436; ({ const Value t118688[] = {T6_57447, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118687, NM(116), SITE(76442), t118688, uint32_t(2)); }); });
(void)({ const Value t118689 = P15_57436; ({ const Value t118690[] = {T6_57447, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118689, NM(117), SITE(76443), t118690, uint32_t(4)); }); });
(void)({ const Value t118691 = P15_57436; ({ const Value t118692[] = {T6_57447, Value(0.65), TX(152), Value(1.0)}; invoke(t118691, NM(117), SITE(76444), t118692, uint32_t(4)); }); });
(void)({ const Value t118693 = P15_57436; ({ const Value t118694[] = {T6_57447, Value(0.22), TX(92), Value(0.7)}; invoke(t118693, NM(117), SITE(76445), t118694, uint32_t(4)); }); });
}
}
(void)({ const Value t118695 = P15_57436; ({ const Value t118696[] = {({ const Value t118697[] = {TX(7720)}; call(G.m_577, undefined, t118697, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118695, NM(116), SITE(76446), t118696, uint32_t(2)); }); });
(void)({ const Value t118698 = P15_57436; ({ const Value t118699[] = {({ const Value t118700[] = {TX(7720)}; call(G.m_577, undefined, t118700, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118698, NM(117), SITE(76447), t118699, uint32_t(4)); }); });
(void)({ const Value t118701 = P15_57436; ({ const Value t118702[] = {({ const Value t118703[] = {TX(7721)}; call(G.m_577, undefined, t118703, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118701, NM(116), SITE(76448), t118702, uint32_t(2)); }); });
for (Walk t118704(listed({Value(42.0), Value(57.0)})); t118704.next();) { Value x_57451 = t118704.now();
{
(void)({ const Value t118705 = P15_57436; ({ const Value t118706[] = {({ const Value t118707[] = {x_57451, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118707, uint32_t(5)); }), TX(70)}; invoke(t118705, NM(116), SITE(76449), t118706, uint32_t(2)); }); });
(void)({ const Value t118708 = P15_57436; ({ const Value t118709[] = {({ const Value t118710[] = {x_57451, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118710, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118708, NM(117), SITE(76450), t118709, uint32_t(4)); }); });
{ double i_57452 = 0.0;
for (; (i_57452 < 4.0); (i_57452 = (i_57452 + 1.0))) {
(void)({ const Value t118712 = P15_57436; ({ const Value t118713[] = {glue({TX(89), Value((num(x_57451) - 6.0)), TX(1), ({ const Value t118714[] = {Value(((-27.6) + (i_57452 * 1.75)))}; call(G.n2_574, undefined, t118714, uint32_t(1)); }), TX(7722)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118712, NM(117), SITE(76451), t118713, uint32_t(4)); }); });
} }
(void)({ const Value t118715 = P15_57436; ({ const Value t118716[] = {glue({TX(89), x_57451, TX(7723)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118715, NM(117), SITE(76452), t118716, uint32_t(4)); }); });
}
}
Value S44_57440 = ({ const Value t118717[] = {TX(7724)}; call(G.s_576, undefined, t118717, uint32_t(1)); });
(void)({ const Value t118718 = P15_57436; ({ const Value t118719[] = {S44_57440, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118718, NM(116), SITE(76453), t118719, uint32_t(2)); }); });
(void)({ const Value t118720 = P15_57436; ({ const Value t118721[] = {S44_57440, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118720, NM(117), SITE(76454), t118721, uint32_t(4)); }); });
(void)({ const Value t118722 = P15_57436; ({ const Value t118723[] = {({ const Value t118724[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118724, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118722, NM(116), SITE(76455), t118723, uint32_t(2)); }); });
(void)({ const Value t118725 = P15_57436; ({ const Value t118726[] = {({ const Value t118727[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118727, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118725, NM(127), SITE(76456), t118726, uint32_t(4)); }); });
for (Walk t118728(({ const Value t118730 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118730, NM(71), SITE(76457), nullptr, uint32_t(0)); })); t118728.next();) { const Value t118729 = listOf(t118728.now()); Value i_57453 = element(t118729, 0.0); Value y_57454 = element(t118729, 1.0);
(void)({ const Value t118731 = P15_57436; ({ const Value t118732[] = {glue({TX(7725), y_57454, TX(2725), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57453)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118731, NM(117), SITE(76458), t118732, uint32_t(4)); }); });
}
(void)({ const Value t118733 = P15_57436; ({ const Value t118734[] = {({ const Value t118735[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118735, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118733, NM(116), SITE(76459), t118734, uint32_t(3)); }); });
(void)({ const Value t118736 = P15_57436; ({ const Value t118737[] = {({ const Value t118738[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118738, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118736, NM(116), SITE(76460), t118737, uint32_t(2)); }); });
(void)({ const Value t118739 = P15_57436; ({ const Value t118740[] = {({ const Value t118741[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118741, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118739, NM(117), SITE(76461), t118740, uint32_t(4)); }); });
for (Walk t118742(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118742.next();) { Value x_57455 = t118742.now();
for (Walk t118743(listed({Value((-44.0)), Value((-46.6))})); t118743.next();) { Value y_57456 = t118743.now();
(void)({ const Value t118744 = P15_57436; ({ const Value t118745[] = {({ const Value t118746[] = {x_57455, y_57456, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118746, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118744, NM(116), SITE(76462), t118745, uint32_t(2)); }); });
}
}
(void)({ const Value t118747 = P15_57436; ({ const Value t118748[] = {({ const Value t118749[] = {TX(7726)}; call(G.s_576, undefined, t118749, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118747, NM(116), SITE(76463), t118748, uint32_t(2)); }); });
for (Walk t118750(listed({Value(41.0), Value(50.0), Value(59.0)})); t118750.next();) { Value x_57457 = t118750.now();
{
(void)({ const Value t118751 = P15_57436; ({ const Value t118752[] = {({ const Value t118753[] = {x_57457, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118753, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118751, NM(116), SITE(76464), t118752, uint32_t(2)); }); });
(void)({ const Value t118754 = P15_57436; ({ const Value t118755[] = {({ const Value t118756[] = {x_57457, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118756, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118754, NM(117), SITE(76465), t118755, uint32_t(4)); }); });
(void)({ const Value t118757 = P15_57436; ({ const Value t118758[] = {glue({TX(89), x_57457, TX(7727)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118757, NM(117), SITE(76466), t118758, uint32_t(4)); }); });
}
}
{ double x_57458 = 39.0;
for (; (x_57458 < 63.0); (void)(x_57458 = (x_57458 + 4.0))) {
(void)({ const Value t118760 = P15_57436; ({ const Value t118761[] = {({ const Value t118762[] = {Value(x_57458), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118762, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118760, NM(116), SITE(76467), t118761, uint32_t(2)); }); });
} }
(void)({ const Value t118763 = P15_57436; ({ const Value t118764[] = {({ const Value t118765[] = {TX(7728)}; call(G.s_576, undefined, t118765, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118763, NM(116), SITE(76468), t118764, uint32_t(2)); }); });
(void)({ const Value t118766 = P15_57436; ({ const Value t118767[] = {({ const Value t118768[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118768, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118766, NM(116), SITE(76469), t118767, uint32_t(2)); }); });
(void)({ const Value t118769 = P15_57436; ({ const Value t118770[] = {({ const Value t118771[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118771, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118769, NM(117), SITE(76470), t118770, uint32_t(4)); }); });
(void)({ const Value t118772 = P15_57436; ({ const Value t118773[] = {({ const Value t118774[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118774, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118772, NM(127), SITE(76471), t118773, uint32_t(4)); }); });
for (Walk t118775(listed({Value(45.4), Value(50.0), Value(54.6)})); t118775.next();) { Value x_57459 = t118775.now();
(void)({ const Value t118776 = P15_57436; ({ const Value t118777[] = {glue({TX(89), x_57459, TX(7729)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118776, NM(117), SITE(76472), t118777, uint32_t(4)); }); });
}
(void)({ const Value t118778 = P15_57436; ({ const Value t118779[] = {TX(7730), Value(1.1), TX(70), Value(1.0)}; invoke(t118778, NM(117), SITE(76473), t118779, uint32_t(4)); }); });
(void)({ const Value t118780 = P15_57436; ({ const Value t118781[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118780, NM(117), SITE(76474), t118781, uint32_t(4)); }); });
(void)({ const Value t118782 = P15_57436; ({ const Value t118783[] = {({ const Value t118784[] = {TX(7732)}; call(G.s_576, undefined, t118784, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118782, NM(131), SITE(76475), t118783, uint32_t(4)); }); });
(void)({ const Value t118785 = P15_57436; ({ const Value t118786[] = {({ const Value t118787[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118787, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118785, NM(131), SITE(76476), t118786, uint32_t(4)); }); });
for (Walk t118788(listed({Value((-61.4)), Value((-65.2))})); t118788.next();) { Value y_57460 = t118788.now();
(void)({ const Value t118789 = P15_57436; ({ const Value t118790[] = {glue({TX(7733), y_57460, TX(7734)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118789, NM(117), SITE(76477), t118790, uint32_t(4)); }); });
}
(void)({ const Value t118791 = P15_57436; ({ const Value t118792[] = {({ const Value t118793[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118793, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118791, NM(116), SITE(76478), t118792, uint32_t(2)); }); });
(void)({ const Value t118794 = P15_57436; ({ const Value t118795[] = {({ const Value t118796[] = {TX(7514)}; call(G.s_576, undefined, t118796, uint32_t(1)); }), TX(70)}; invoke(t118794, NM(116), SITE(76479), t118795, uint32_t(2)); }); });
(void)({ const Value t118797 = P15_57436; ({ const Value t118798[] = {({ const Value t118799[] = {TX(7608)}; call(G.s_576, undefined, t118799, uint32_t(1)); }), TX(70)}; invoke(t118797, NM(116), SITE(76480), t118798, uint32_t(2)); }); });
(void)({ const Value t118800 = P15_57436; ({ const Value t118801[] = {({ const Value t118802[] = {TX(7609)}; call(G.s_576, undefined, t118802, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118800, NM(116), SITE(76481), t118801, uint32_t(2)); }); });
return undefined;
}
// lamp 19595
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57835 = c[0]; Value dim15_57836 = c[1]; 
double up6_57837 = ({ double t121269 = std::sin(({ Value t121268 = ({ const Value t121267[] = {add(f3_57835, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121267, uint32_t(3)); }); (num(t121268) * G.RAD_609); })); (t121269 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57838 = ({ const Value t121270[] = {Value((2.0 * num(f3_57835)))}; call(G.round4_615, undefined, t121270, uint32_t(1)); }); double coat3_57839 = ({ double t121273 = (0.05 + (0.15 * num(({ const Value t121271[] = {Value(5.0), Value(14.0), f3_57835}; call(G.soft2_611, undefined, t121271, uint32_t(3)); })))); (t121273 + (0.3 * Jpow(std::sin(({ double t121272 = Jmax(0.0, (num(f3_57835) - 3.0)); (t121272 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121274[] = {Value(({ double t121276 = (coat3_57839 * num(seen4_57838)); (t121276 + (0.08 * num(({ const Value t121275[] = {Value(20.0), Value(70.0), f3_57835}; call(G.soft2_611, undefined, t121275, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121274, uint32_t(3)); }), ({ const Value t121277[] = {Value(({ double t121281 = ((up6_57837 < 1.0) ? (((1.0 - up6_57837) * 0.82) * num(dim15_57836)) : 0.0); (t121281 + ({ double t121280 = (0.1 * (1.0 - num(({ const Value t121278[] = {Value(0.03), Value(0.3), seen4_57838}; call(G.soft2_611, undefined, t121278, uint32_t(3)); })))); (t121280 * num(({ const Value t121279[] = {Value((-24.0)), Value((-4.0)), f3_57835}; call(G.soft2_611, undefined, t121279, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121277, uint32_t(3)); })});
}
// function 19786
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value e_57938 = c[0]; 
return made(SHAPE(1446), {get(e_57938, NM(267), SITE(77516)), ({ const Value t121462[] = {get(e_57938, NM(117), SITE(77517))}; call(G.over_645, undefined, t121462, uint32_t(1)); }), (truthy(lengthOf(get(e_57938, NM(2893), SITE(77519)), SITE(77520))) ? ({ const Value t121463[] = {get(e_57938, NM(2893), SITE(77518))}; call(G.over_645, undefined, t121463, uint32_t(1)); }) : null)});
}
// function 20016
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58000 = c.fn->held_()[0]; const Value C7_57993 = c.fn->held_()[1]; const Value H7_57994 = c.fn->held_()[2];  Value d_58001 = c[0]; 
return listed({({ const Value t121586[] = {add(x_58000, d_58001), Value((num(C7_57993) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121586, uint32_t(3)); }), ({ const Value t121587[] = {add(x_58000, d_58001), Value((num(element(H7_57994, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121587, uint32_t(3)); })});
}
// w 27075
Value f8783(Value d_58644, double y02_58645, double y12_58646, Value P15_58641) { 
(void)({ const Value t125690 = P15_58641; ({ const Value t125691[] = {d_58644, TX(2054)}; invoke(t125690, NM(116), SITE(79048), t125691, uint32_t(2)); }); });
(void)({ const Value t125692 = P15_58641; ({ const Value t125693[] = {d_58644, Value(y02_58645), Value(y12_58646), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125692, NM(127), SITE(79049), t125693, uint32_t(4)); }); });
(void)({ const Value t125694 = P15_58641; ({ const Value t125695[] = {d_58644, Value(0.5), TX(70), Value(0.8)}; invoke(t125694, NM(117), SITE(79050), t125695, uint32_t(4)); }); });
return undefined;
}
// dim15 29618
Value f8912(Value d_59253, double y02_59254, double y12_59255, Value s2_59256, Value b_59257, Value P15_59242) { 
return ({ const Value t129225 = P15_59242; const Value t129226 = element(t129225, (truthy(b_59257) ? TX(8890) : TX(199))); ({ const Value t129227[] = {d_59253, Value(y02_59254), Value(y12_59255), ({ const Value t129228 = s2_59256; ({ const Value t129229[] = {Value(function(w8913, "", 1, {}, 2))}; invoke(t129228, NM(16), SITE(80443), t129229, uint32_t(1)); }); })}; call(t129226, t129225, t129227, uint32_t(4)); }); });
}
// lid2 29832
Value w8937(const Call& c) { (void)c;     Value P15_59389 = c[0]; Value d_59390 = c[1]; Value y02_59391 = c[2]; Value y12_59392 = c[3]; Value t129506 = c[4]; if (t129506.undef()) t129506 = TX(119); Value col_59393 = t129506; Value t129507 = c[5]; if (t129507.undef()) t129507 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59394 = t129507; 
(void)({ const Value t129508 = P15_59389; ({ const Value t129509[] = {d_59390, col_59393}; invoke(t129508, NM(116), SITE(80546), t129509, uint32_t(2)); }); });
(void)({ const Value t129510 = P15_59389; ({ const Value t129511[] = {d_59390, y02_59391, y12_59392, listed({listed({Value(0.0), lit8_59394, Value(0.0)}), listed({Value(1.0), lit8_59394, Value(0.75)})})}; invoke(t129510, NM(127), SITE(80547), t129511, uint32_t(4)); }); });
return undefined;
}
// wheelM 29842
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59400 = c[0]; 
(void)({ const Value t129522[] = {P15_59400, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129522, uint32_t(4)); });
(void)({ const Value t129523 = P15_59400; ({ const Value t129524[] = {TX(9540), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129523, NM(129), SITE(80551), t129524, uint32_t(2)); }); });
(void)({ const Value t129525 = P15_59400; ({ const Value t129526[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129525, NM(116), SITE(80552), t129526, uint32_t(2)); }); });
(void)({ const Value t129527 = P15_59400; ({ const Value t129528[] = {TX(9542), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129527, NM(116), SITE(80553), t129528, uint32_t(2)); }); });
(void)({ const Value t129529 = P15_59400; ({ const Value t129530[] = {TX(9543), TX(59)}; invoke(t129529, NM(116), SITE(80554), t129530, uint32_t(2)); }); });
(void)({ const Value t129531 = P15_59400; ({ const Value t129532[] = {TX(9544), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129531, NM(116), SITE(80555), t129532, uint32_t(2)); }); });
(void)({ const Value t129533 = P15_59400; ({ const Value t129534[] = {TX(9544), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129533, NM(127), SITE(80556), t129534, uint32_t(4)); }); });
(void)({ const Value t129535 = P15_59400; ({ const Value t129536[] = {({ const Value t129537[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129537, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129535, NM(117), SITE(80557), t129536, uint32_t(4)); }); });
(void)({ const Value t129538 = P15_59400; ({ const Value t129539[] = {({ const Value t129540[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129540, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129538, NM(129), SITE(80558), t129539, uint32_t(2)); }); });
return undefined;
}
// s2 30747
Value f8973(Value d_59574, Value P15_59571, Value c2_59572) { 
(void)({ const Value t131149 = P15_59571; ({ const Value t131150[] = {d_59574, c2_59572}; invoke(t131149, NM(129), SITE(81170), t131150, uint32_t(2)); }); });
(void)({ const Value t131151 = P15_59571; ({ const Value t131152[] = {d_59574, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t131151, NM(128), SITE(81171), t131152, uint32_t(4)); }); });
return undefined;
}
// T6 31640
Value f9013(double d_59831) { 
return glue({TX(89), Value((14.4 - d_59831)), TX(1), Value((77.0 + d_59831)), TX(124), Value((13.8 - d_59831)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59831)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59831)), TX(1), Value((71.6 - d_59831)), TX(10143), Value((71.4 - d_59831)), TX(10144), Value((71.2 - d_59831)), TX(10145), Value((69.6 - d_59831)), TX(10138), Value((69.4 - d_59831)), TX(69), Value((79.6 + d_59831)), TX(1), Value((69.6 - d_59831)), TX(124), Value((80.8 + d_59831)), TX(10146), Value((81.4 + d_59831)), TX(9258), Value((81.2 + d_59831)), TX(1), Value((77.4 + d_59831)), TX(9278), Value((78.0 + d_59831)), TX(10147), Value((78.0 + d_59831)), TX(477), Value((77.2 + d_59831)), TX(10148), Value((77.1 + d_59831)), TX(91)});
}
// D11 35619
double f9221(Value p_61146, Value q2_61147) { 
return ({ const double t139834 = ({ double t139833 = ({ Value t139831 = element(p_61146, 0.0); (num(t139831) - num(element(q2_61147, 0.0))); }); Jhypot(t139833, ({ Value t139832 = element(p_61146, 1.0); (num(t139832) - num(element(q2_61147, 1.0))); })); }); truthy(t139834) ? t139834 : 0.000001; });
}
// moneyAt 37612
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value w_61800 = c[0]; Value X_61801 = c[1]; Value p_61802 = c[2]; 
Value f3_61803 = ({ Value t142308 = G.MONEY_995; element(t142308, ({ const Value t142307[] = {w_61800, X_61801}; call(G.peopleAt_991, undefined, t142307, uint32_t(2)); })); });
return (truthy(f3_61803) ? ({ const Value t142309[] = {p_61802}; call(f3_61803, undefined, t142309, uint32_t(1)); }) : null);
}
// partOf 38408
Value w9446(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61951 = c[0]; Value b_61952 = c[1]; Value d_61953 = c[2]; Value e_61954 = c[3]; Value f3_61955 = c[4]; 
if (!truthy(G.c_1055)) {
return call(f3_61955, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1055, NM(522), SITE(85639)), Value(true))) {
{
Value o_61957 = G.c_1055; Value was2_61958 = listed({get(o_61957, NM(2913), SITE(85640)), get(o_61957, NM(2914), SITE(85641)), get(o_61957, NM(2915), SITE(85642)), get(o_61957, NM(2916), SITE(85643))});
(void)({ const Value t142509 = a2_61951; set(o_61957, NM(2913), t142509, SITE(85644)); t142509; });
(void)({ const Value t142510 = b_61952; set(o_61957, NM(2914), t142510, SITE(85645)); t142510; });
(void)({ const Value t142511 = d_61953; set(o_61957, NM(2915), t142511, SITE(85646)); t142511; });
(void)({ const Value t142512 = e_61954; set(o_61957, NM(2916), t142512, SITE(85647)); t142512; });
(void)call(f3_61955, undefined, nullptr, uint32_t(0));
(void)({ const Value t142513 = was2_61958; const Value t142514 = listOf(t142513); ({ const Value t142515 = element(t142514, 0.0); set(o_61957, NM(2913), t142515, SITE(85648)); t142515; }); ({ const Value t142516 = element(t142514, 1.0); set(o_61957, NM(2914), t142516, SITE(85649)); t142516; }); ({ const Value t142517 = element(t142514, 2.0); set(o_61957, NM(2915), t142517, SITE(85650)); t142517; }); ({ const Value t142518 = element(t142514, 3.0); set(o_61957, NM(2916), t142518, SITE(85651)); t142518; }); t142513; });
return undefined;
}
}
Value was_61956 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059});
(void)(G.x0_1056 = a2_61951);
(void)(G.y0_1057 = b_61952);
(void)(G.x1_1058 = d_61953);
(void)(G.y1_1059 = e_61954);
(void)call(f3_61955, undefined, nullptr, uint32_t(0));
(void)({ const Value t142519 = was_61956; const Value t142520 = listOf(t142519); G.x0_1056 = element(t142520, 0.0); G.y0_1057 = element(t142520, 1.0); G.x1_1058 = element(t142520, 2.0); G.y1_1059 = element(t142520, 3.0); t142519; });
return undefined;
}
// kids 39880
Value w9557(const Call& c) { (void)c;     Value K2_62468 = c[0]; Value i_62469 = c[1]; Value o_62470 = c[2]; 
return ({ Obj* t143327 = object(3); copyInto(t143327, ({ const Value t143328 = K2_62468; ({ const Value t143329[] = {i_62469}; invoke(t143328, NM(631), SITE(86255), t143329, uint32_t(1)); }); })); t143327->put(NM(152), Value(0.7)); copyInto(t143327, o_62470); Value{t143327}; });
}
// whiteship 40615
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62733 = c[0]; Value i_62734 = c[1]; Value T6_62735 = c[2]; 
const Value t143921 = T6_62735; needObject(t143921); Value r4_62736 = get(t143921, NM(61), SITE(86706)); Value R6_62737 = ({ const Value t143922[] = {K2_62733}; call(G.river_1197, undefined, t143922, uint32_t(1)); });
if (!truthy(R6_62737)) {
return undefined;
}
double dir_62738 = (less(({ const Value t143923[] = {Value(2.0)}; call(r4_62736, undefined, t143923, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62739 = ({ Value t143926 = get(i_62734, NM(103), SITE(86707)); add(t143926, ({ const Value t143924[] = {K2_62733, Value(480.0), Value(4.4), ({ const Value t143925[] = {Value(3.0)}; call(r4_62736, undefined, t143925, uint32_t(1)); }), Value(dir_62738)}; call(G.run4_1198, undefined, t143924, uint32_t(5)); })); }); Value z_62740 = get(i_62734, NM(493), SITE(86708)); double m3_62741 = ({ Value t143927 = get(K2_62733, NM(116), SITE(86709)); (num(t143927) / num(add(z_62740, get(K2_62733, NM(587), SITE(86710))))); }); Value X_62742 = ({ const Value t143928 = K2_62733; ({ const Value t143929[] = {x_62739, z_62740}; invoke(t143928, NM(592), SITE(86711), t143929, uint32_t(2)); }); });
if ((less(X_62742, Value((num(get(get(K2_62733, NM(476), SITE(86712)), NM(7), SITE(86713))) - (60.0 * m3_62741))), 0) || less(X_62742, add(get(K2_62733, NM(595), SITE(86714)), Value((60.0 * m3_62741))), 1))) {
return undefined;
}
Value y_62743 = ({ const Value t143930 = K2_62733; ({ const Value t143931[] = {get(R6_62737, NM(702), SITE(86715)), z_62740}; invoke(t143930, NM(593), SITE(86716), t143931, uint32_t(2)); }); }); Value P15_62744 = ({ const Value t143932[] = {K2_62733, X_62742, y_62743, Value(m3_62741), get(T6_62735, NM(49), SITE(86717)), Value(dir_62738)}; call(G.pen_1193, undefined, t143932, uint32_t(6)); }); Value wh_62745 = ({ const Value t143933 = T6_62735; ({ const Value t143934[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143933, NM(559), SITE(86718), t143934, uint32_t(1)); }); });
(void)({ const double t143935 = 0.9; set(get(K2_62733, NM(186), SITE(86719)), NM(290), Value(t143935), SITE(86720)); t143935; });
(void)({ const Value t143936[] = {K2_62733, Value((num(X_62742) - ((dir_62738 * 25.0) * m3_62741))), y_62743, Value(m3_62741), Value(dir_62738), Value(22.0)}; call(G.wake_1199, undefined, t143936, uint32_t(6)); });
(void)({ const Value t143937 = P15_62744; ({ const Value t143938[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143939 = T6_62735; ({ const Value t143940[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143939, NM(559), SITE(86721), t143940, uint32_t(1)); }); })}; invoke(t143937, NM(562), SITE(86722), t143938, uint32_t(2)); }); });
(void)({ const Value t143941 = P15_62744; ({ const Value t143942[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62745}; invoke(t143941, NM(562), SITE(86723), t143942, uint32_t(2)); }); });
(void)({ const Value t143943 = P15_62744; ({ const Value t143944[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62745}; invoke(t143943, NM(562), SITE(86724), t143944, uint32_t(2)); }); });
{ double a2_62746 = (-22.6);
for (; (a2_62746 < 16.0); (void)(a2_62746 = (a2_62746 + 2.6))) {
(void)({ const Value t143946 = P15_62744; ({ const Value t143947[] = {Value(a2_62746), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143948[] = {K2_62733, Value(0.1)}; call(G.pane5_1194, undefined, t143948, uint32_t(2)); }), Value(false)}; invoke(t143946, NM(476), SITE(86725), t143947, uint32_t(6)); }); });
} }
{ double a2_62747 = (-20.6);
for (; (a2_62747 < 8.0); (void)(a2_62747 = (a2_62747 + 2.6))) {
(void)({ const Value t143950 = P15_62744; ({ const Value t143951[] = {Value(a2_62747), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143952[] = {K2_62733, Value(0.1)}; call(G.pane5_1194, undefined, t143952, uint32_t(2)); }), Value(false)}; invoke(t143950, NM(476), SITE(86726), t143951, uint32_t(6)); }); });
} }
(void)({ const Value t143953 = P15_62744; ({ const Value t143954[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62735, NM(49), SITE(86727)), Value(0.7)}; invoke(t143953, NM(210), SITE(86728), t143954, uint32_t(3)); }); });
{ double e_62748 = 0.0;
for (; (e_62748 < 14.0); (e_62748 = (e_62748 + 1.0))) {
if (((less(({ const Value t143956[] = {Value(10.0), Value(e_62748)}; call(r4_62736, undefined, t143956, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143958 = get(get(K2_62733, NM(207), SITE(86729)), NM(630), SITE(86730)); less(t143958, Value((1.0 - (5.0 * num(({ const Value t143957[] = {Value(12.0), Value(e_62748)}; call(r4_62736, undefined, t143957, uint32_t(2)); }))))), 1); })) && ({ Value t143960 = get(get(K2_62733, NM(501), SITE(86731)), NM(489), SITE(86732)); less(t143960, Value((0.05 + (0.1 * num(({ const Value t143959[] = {Value(13.0), Value(e_62748)}; call(r4_62736, undefined, t143959, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143966 = get(K2_62733, NM(186), SITE(86734)); ({ const Value t143965 = ({ const Value t143961 = T6_62735; ({ const Value t143962[] = {({ Value t143964 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143964, double(i32((num(({ const Value t143963[] = {Value(11.0), Value(e_62748)}; call(r4_62736, undefined, t143963, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143961, NM(559), SITE(86733), t143962, uint32_t(1)); }); }); set(t143966, NM(27), t143965, SITE(86735)); t143965; }); });
(void)({ const Value t143967 = get(K2_62733, NM(186), SITE(86736)); ({ const Value t143968[] = {({ const Value t143969 = P15_62744; ({ const Value t143970[] = {Value(((-20.5) + (e_62748 * 2.1)))}; invoke(t143969, NM(477), SITE(86737), t143970, uint32_t(1)); }); }), ({ const Value t143971 = P15_62744; ({ const Value t143972[] = {Value(8.0)}; invoke(t143971, NM(560), SITE(86738), t143972, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62741))), Value(Jmax(1.2, (1.1 * m3_62741)))}; invoke(t143967, NM(46), SITE(86739), t143968, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143973 = P15_62744; ({ const Value t143974[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62745}; invoke(t143973, NM(476), SITE(86740), t143974, uint32_t(5)); }); });
(void)({ const Value t143975[] = {K2_62733, Value((num(X_62742) - (25.0 * m3_62741))), add(X_62742, Value((25.0 * m3_62741))), y_62743, Value((1.4 * m3_62741))}; call(G.mirror4_1200, undefined, t143975, uint32_t(5)); });
return undefined;
}
// function 40806
Value w9625(const Call& c) { (void)c;     Value q2_62922 = c[0]; 
return Value((truthy(get(q2_62922, NM(1789), SITE(87102))) ? 1.0 : 0.0));
}
// over3 41632
Value w9694(const Call& c) { (void)c;     Value first4_63265 = c[0]; 
return Value(function(w9695, "", 9, {first4_63265}, 2));
}
// function 42156
Value w9764(const Call& c) { (void)c;      
return Value(5.9);
}
// shop 42505
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63848 = c[0]; Value i_63849 = c[1]; Value B14_63850 = c[2]; Value T6_63851 = c[3]; 
Value P15_63852 = get(T6_63851, NM(876), SITE(88537));
(void)({ const Value t146835 = B14_63850; ({ const Value t146836[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146837[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63852, undefined, t146837, uint32_t(1)); })}; invoke(t146835, NM(120), SITE(88538), t146836, uint32_t(5)); }); });
(void)({ const Value t146838 = B14_63850; ({ const Value t146839[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146840[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63852, undefined, t146840, uint32_t(1)); })}; invoke(t146838, NM(120), SITE(88539), t146839, uint32_t(5)); }); });
(void)({ const Value t146841 = B14_63850; ({ const Value t146842[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146843 = K2_63848; ({ const Value t146844[] = {({ const Value t146845 = K2_63848; ({ const Value t146846[] = {({ const Value t146847[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63852, undefined, t146847, uint32_t(1)); }), G.WARM6_1327, Value((0.6 * num(get(get(K2_63848, NM(207), SITE(88540)), NM(65), SITE(88541)))))}; invoke(t146845, NM(556), SITE(88542), t146846, uint32_t(3)); }); })}; invoke(t146843, NM(555), SITE(88543), t146844, uint32_t(1)); }); })}; invoke(t146841, NM(120), SITE(88544), t146842, uint32_t(5)); }); });
if (less(get(B14_63850, NM(302), SITE(88545)), Value(5.0), 1)) {
(void)({ const Value t146848 = B14_63850; ({ const Value t146849[] = {({ Arr* t146850 = array(2); t146850->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146850, ({ const Value t146851 = global(NM(122), SITE(88546)); ({ const Value t146852[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9826, "", 2, {}, 2))}; invoke(t146851, NM(123), SITE(88547), t146852, uint32_t(2)); }); })); Value{t146850}; }), Value(0.8), Value(0.5)}; invoke(t146848, NM(210), SITE(88548), t146849, uint32_t(3)); }); });
}
(void)({ const Value t146853 = B14_63850; ({ const Value t146854[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146855[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63852, undefined, t146855, uint32_t(1)); })}; invoke(t146853, NM(120), SITE(88549), t146854, uint32_t(5)); }); });
(void)({ const Value t146856 = B14_63850; ({ const Value t146857[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146858[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63852, undefined, t146858, uint32_t(1)); })}; invoke(t146856, NM(120), SITE(88550), t146857, uint32_t(5)); }); });
if (less(get(B14_63850, NM(302), SITE(88551)), Value(6.0), 1)) {
(void)({ const Value t146859 = B14_63850; ({ const Value t146860[] = {({ const Value t146861 = global(NM(122), SITE(88552)); ({ const Value t146862[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9827, "", 2, {}, 2))}; invoke(t146861, NM(123), SITE(88553), t146862, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146859, NM(210), SITE(88554), t146860, uint32_t(3)); }); });
}
(void)({ const Value t146863 = T6_63851; ({ const Value t146864[] = {B14_63850}; invoke(t146863, NM(673), SITE(88555), t146864, uint32_t(1)); }); });
(void)({ const Value t146865 = B14_63850; ({ const Value t146866[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146867 = K2_63848; ({ const Value t146868[] = {({ const Value t146869 = K2_63848; ({ const Value t146870[] = {({ const Value t146871[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63852, undefined, t146871, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63848, NM(207), SITE(88556)), NM(65), SITE(88557)))))}; invoke(t146869, NM(556), SITE(88558), t146870, uint32_t(3)); }); })}; invoke(t146867, NM(555), SITE(88559), t146868, uint32_t(1)); }); })}; invoke(t146865, NM(120), SITE(88560), t146866, uint32_t(5)); }); });
(void)({ const Value t146872 = B14_63850; ({ const Value t146873[] = {TX(551), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146874 = K2_63848; ({ const Value t146875[] = {(less(get(get(K2_63848, NM(207), SITE(88563)), NM(65), SITE(88564)), Value(0.3), 1) ? get(T6_63851, NM(1084), SITE(88561)) : ({ const Value t146876[] = {get(T6_63851, NM(1084), SITE(88562))}; call(P15_63852, undefined, t146876, uint32_t(1)); }))}; invoke(t146874, NM(555), SITE(88565), t146875, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146872, NM(39), SITE(88566), t146873, uint32_t(7)); }); });
return undefined;
}
// merlons 45776
Value f10039(double a2_65427, double b_65428, double w_65429, Value q2_65430, Value P15_65419, Value T6_65413, double g_65414) { 
{ double e_65431 = 0.0;
for (; (e_65431 <= std::floor(((w_65429 / 2.4) - 0.5))); (e_65431 = (e_65431 + 1.0))) {
(void)({ const Value t151694 = P15_65419; ({ const Value t151695[] = {Value(((a2_65427 + (e_65431 * 2.4)) + 0.2)), Value((b_65428 - 0.1)), Value(1.3), Value(1.5), q2_65430, Value(((num(get(T6_65413, NM(302), SITE(91821))) * g_65414) > 1.2))}; invoke(t151694, NM(476), SITE(91822), t151695, uint32_t(6)); }); });
} }
return undefined;
}
// company 49773
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value k_66685 = c[0]; Value rear2_66686 = c[1]; 
return (truthy(({ Value t154419 = G.BENCH_1561; element(t154419, ({ const Value t154418[] = {k_66685, rear2_66686}; call(G.sort_1564, undefined, t154418, uint32_t(2)); })); })) ? ({ Arr* t154405 = array(2); t154405->push(listed({get(({ const Value t154406[] = {({ const Value t154407[] = {k_66685, rear2_66686}; call(G.sort_1564, undefined, t154407, uint32_t(2)); })}; call(G.posed_1573, undefined, t154406, uint32_t(1)); }), NM(800), SITE(93453)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t154409 = G.RIDER_1570; element(t154409, ({ const Value t154408[] = {k_66685, rear2_66686}; call(G.sort_1564, undefined, t154408, uint32_t(2)); })); }), NM(281), SITE(93454))})); spread(t154405, ({ const Value t154412 = ({ const Value t154410[] = {({ const Value t154411[] = {k_66685, rear2_66686}; call(G.sort_1564, undefined, t154411, uint32_t(2)); })}; call(G.rows2_1563, undefined, t154410, uint32_t(1)); }); ({ const Value t154413[] = {Value(function(w10304, "", 2, {}, 2))}; invoke(t154412, NM(16), SITE(93455), t154413, uint32_t(1)); }); })); Value{t154405}; }) : ({ Value t154415; t154415 = ({ const Value t154416 = made(SHAPE(1608), {Value(function(w10305, "tuk", 0, {}, 2)), Value(function(w10306, "trike", 0, {}, 2)), Value(function(w10307, "safari", 0, {}, 2)), Value(function(w10308, "songthaew", 0, {}, 2)), Value(function(w10310, "buggy", 0, {}, 2))}); const Value t154417 = element(t154416, k_66685); if (t154417.none()) goto L154414; call(t154417, t154416, nullptr, uint32_t(0)); }); L154414: t154415; }));
}
// PANES2 49933
Value w10329(const Call& c) { (void)c;     Value a2_66740 = c[0]; Value b_66741 = c[1]; Value n3_66742 = c[2]; 
return ({ const Value t154536 = ({ const Value t154534 = global(NM(122), SITE(93508)); ({ const Value t154535[] = {made(SHAPE(6), {add(n3_66742, Value(1.0))}), Value(function(w10330, "", 2, {a2_66740, b_66741, n3_66742}, 2))}; invoke(t154534, NM(123), SITE(93509), t154535, uint32_t(2)); }); }); ({ const Value t154537[] = {TX(2)}; invoke(t154536, NM(17), SITE(93510), t154537, uint32_t(1)); }); });
}
// isCar 49988
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value k_66755 = c[0]; 
return Value((isIn(k_66755, G.CARS_1592) || isIn(k_66755, G.JOINT_1595)));
}
// function 50098
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66797 = c.fn->held_()[0];  Value k2_66799 = c[0]; 
return Value(equal(element(G.CARS_1592, k2_66799), q2_66797));
}
// step 50681
Value w10366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66834 = c[0]; Value s2_66835 = c[1]; Value v_66836 = c[2]; Value here3_66837 = c[3]; const Value t154749 = c[4]; needObject(t154749); Value off3_66838 = get(t154749, NM(442), SITE(93663)); Value special_66839 = get(t154749, NM(1515), SITE(93664)); Value odd3_66840 = get(t154749, NM(2958), SITE(93665)); Value idler_66841 = get(t154749, NM(2959), SITE(93666)); 
const Value t154750 = self; needObject(t154750); Value Q6_66842 = get(t154750, NM(1257), SITE(93667)); Value T6_66843 = get(t154750, NM(790), SITE(93668)); Value t_66844 = get(T6_66843, NM(502), SITE(93669)); double kmh_66845 = (num(v_66836) * 3.6); double me_66846 = (num(get(T6_66843, NM(85), SITE(93670))) / 2.0);
(void)({ const double t154752 = Jmax(0.0, ({ Value t154751 = get(self, NM(2261), SITE(93671)); (num(t154751) - (num(dt_66834) / 13.0)); })); set(self, NM(2261), Value(t154752), SITE(93672)); t154752; });
(void)({ const double t154754 = Jmax(0.0, ({ Value t154753 = get(self, NM(2426), SITE(93673)); (num(t154753) - (num(dt_66834) / 9.0)); })); set(self, NM(2426), Value(t154754), SITE(93674)); t154754; });
{ double i_66851 = (num(lengthOf(get(self, NM(2176), SITE(93675)), SITE(93676))) - 1.0);
for (; (i_66851 >= 0.0); (i_66851 = (i_66851 - 1.0))) {
{
Value q2_66852 = ({ Value t154756 = get(self, NM(2176), SITE(93677)); element(t154756, i_66851); });
if ((({ const Value t154757 = q2_66852; const Value t154759 = get(t154757, NM(174), SITE(93678)); const double t154760 = (num(t154759) - num(dt_66834)); set(t154757, NM(174), Value(t154760), SITE(93679)); t154760; }) <= 0.0)) {
{
(void)({ const Value t154761 = get(self, NM(2176), SITE(93680)); ({ const Value t154762[] = {Value(i_66851), Value(1.0)}; invoke(t154761, NM(526), SITE(93681), t154762, uint32_t(2)); }); });
if (truthy(({ const Value t154763 = get(T6_66843, NM(117), SITE(93682)); ({ const Value t154764[] = {get(q2_66852, NM(171), SITE(93683))}; invoke(t154763, NM(443), SITE(93684), t154764, uint32_t(1)); }); }))) {
(void)({ const Value t154765 = q2_66852; ({ const Value t154766[] = {get(q2_66852, NM(171), SITE(93685))}; invoke(t154765, NM(1135), SITE(93686), t154766, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t154768 = self; Value t154767 = get(t154768, NM(2957), SITE(93687)); if (t154767.none()) { t154767 = Value(({ Value t154772 = ({ const Value t154769 = self; invoke(t154769, NM(1387), SITE(93689), nullptr, uint32_t(0)); }); (num(t154772) * num(({ const Value t154770 = self; ({ const Value t154771[] = {get(Q6_66842, NM(1114), SITE(93690))}; invoke(t154770, NM(1074), SITE(93691), t154771, uint32_t(1)); }); }))); })); set(t154768, NM(2957), t154767, SITE(93688)); } t154767; });
(void)({ const Value t154774 = self; Value t154773 = get(t154774, NM(2956), SITE(93692)); if (t154773.none()) { t154773 = Value(({ Value t154778 = ({ const Value t154775 = self; invoke(t154775, NM(1387), SITE(93694), nullptr, uint32_t(0)); }); (num(t154778) * num(({ const Value t154776 = self; ({ const Value t154777[] = {get(Q6_66842, NM(1902), SITE(93695))}; invoke(t154776, NM(1074), SITE(93696), t154777, uint32_t(1)); }); }))); })); set(t154774, NM(2956), t154773, SITE(93693)); } t154773; });
(void)({ const Value t154780 = self; Value t154779 = get(t154780, NM(2955), SITE(93697)); if (t154779.none()) { t154779 = Value(0.0); set(t154780, NM(2955), t154779, SITE(93698)); } t154779; });
(void)({ const Value t154781 = self; const Value t154783 = get(t154781, NM(2955), SITE(93699)); const double t154784 = (num(t154783) - num(dt_66834)); set(t154781, NM(2955), Value(t154784), SITE(93700)); t154784; });
bool fast_66847 = ((less(Value(kmh_66845), get(get(Q6_66842, NM(1114), SITE(93701)), NM(2960), SITE(93702)), 1) && !truthy(off3_66838)) && !equal(get(here3_66837, NM(733), SITE(93703)), Value(0.0)));
if (fast_66847) {
(void)({ const Value t154785 = self; const Value t154787 = get(t154785, NM(2957), SITE(93704)); const double t154788 = (num(t154787) - num(dt_66834)); set(t154785, NM(2957), Value(t154788), SITE(93705)); t154788; });
}
Value known5_66848 = ({ const Value t154791 = ({ const Value t154790 = ({ const Value t154789 = special_66839; !truthy(t154789) ? t154789 : Value((kmh_66845 > 25.0)); }); !truthy(t154790) ? t154790 : Value((kmh_66845 < 190.0)); }); !truthy(t154791) ? t154791 : Value(!truthy(off3_66838)); });
if (truthy(known5_66848)) {
(void)({ const Value t154792 = self; const Value t154794 = get(t154792, NM(2956), SITE(93706)); const double t154795 = (num(t154794) - num(dt_66834)); set(t154792, NM(2956), Value(t154795), SITE(93707)); t154795; });
}
Value tear_66849 = ({ const Value t154798 = ({ const Value t154797 = ({ const Value t154796 = get(here3_66837, NM(487), SITE(93708)); !truthy(t154796) ? t154796 : Value(!truthy(off3_66838)); }); !truthy(t154797) ? t154797 : Value(less(get(here3_66837, NM(733), SITE(93709)), Value(0.0), 1)); }); !truthy(t154798) ? t154798 : Value((kmh_66845 > Jmax(75.0, (1.5 * num(get(here3_66837, NM(733), SITE(93710))))))); });
(void)({ const Value t154800 = self; Value t154799 = get(t154800, NM(2961), SITE(93711)); if (t154799.none()) { t154799 = Value((2.0 + (3.0 * num(({ const Value t154801 = self; invoke(t154801, NM(1387), SITE(93713), nullptr, uint32_t(0)); }))))); set(t154800, NM(2961), t154799, SITE(93712)); } t154799; });
if (truthy(tear_66849)) {
(void)({ const Value t154802 = self; const Value t154804 = get(t154802, NM(2961), SITE(93714)); const double t154805 = (num(t154804) - num(dt_66834)); set(t154802, NM(2961), Value(t154805), SITE(93715)); t154805; });
}
Value way4_66850 = ({ const Value t154807 = self; Value t154806 = get(t154807, NM(474), SITE(93716)); if (t154806.none()) { t154806 = ({ const Value t154808[] = {get(get(Q6_66842, NM(1114), SITE(93718)), NM(2089), SITE(93719)), ({ const Value t154809 = self; invoke(t154809, NM(1387), SITE(93720), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154808, uint32_t(2)); }); set(t154807, NM(474), t154806, SITE(93717)); } t154806; });
for (Walk t154810(get(T6_66843, NM(117), SITE(93721))); t154810.next();) { Value o_66853 = t154810.now();
{
if (truthy(({ const Value t154811 = get(o_66853, NM(780), SITE(93722)); truthy(t154811) ? t154811 : get(o_66853, NM(822), SITE(93723)); }))) {
continue;
}
double d_66854 = (num(get(o_66853, NM(103), SITE(93724))) - num(s2_66835)); double rel_66855 = (({ Value t154812 = get(o_66853, NM(296), SITE(93725)); (num(t154812) * num(get(o_66853, NM(370), SITE(93726)))); }) - num(v_66836)); double ttc_66856 = (((rel_66855 * d_66854) < 0.0) ? ((-d_66854) / rel_66855) : 99.0); Value was_66857 = ({ const Value t154813 = get(o_66853, NM(2962), SITE(93727)); !t154813.none() ? t154813 : Value(99.0); });
(void)({ const double t154814 = ttc_66856; set(o_66853, NM(2962), Value(t154814), SITE(93728)); t154814; });
if (truthy(({ const Value t154818 = ({ const Value t154815 = get(T6_66843, NM(393), SITE(93729)); !truthy(t154815) ? t154815 : Value(less(v_66836, Value(3.0), 1)); }); !truthy(t154818) ? t154818 : Value(!truthy(({ const Value t154816 = G.SILENT_1614; ({ const Value t154817[] = {get(o_66853, NM(152), SITE(93730))}; invoke(t154816, NM(84), SITE(93731), t154817, uint32_t(1)); }); }))); }))) {
{
bool first4_66859 = ((({ Value t154819 = get(o_66853, NM(2428), SITE(93732)); equal(t154819, ({ 0.0; undefined; })); }) && (ttc_66856 < 1.7)) && (less(get(o_66853, NM(370), SITE(93733)), Value(0.0), 0) ? (d_66854 > 0.0) : (d_66854 < 0.0)));
if ((first4_66859 || (((less(get(o_66853, NM(370), SITE(93734)), Value(0.0), 1) && (d_66854 < (-4.0))) && (d_66854 > ((-30.0) - (num(v_66836) * 0.5)))) && (({ const double t154822 = (num(({ const Value t154821 = get(o_66853, NM(2428), SITE(93735)); !t154821.none() ? t154821 : Value((0.4 + (2.0 * num(({ const Value t154820 = self; invoke(t154820, NM(1387), SITE(93736), nullptr, uint32_t(0)); }))))); })) - num(dt_66834)); set(o_66853, NM(2428), Value(t154822), SITE(93737)); t154822; }) < 0.0)))) {
{
(void)({ const double t154824 = (9.0 + (22.0 * num(({ const Value t154823 = self; invoke(t154823, NM(1387), SITE(93738), nullptr, uint32_t(0)); })))); set(o_66853, NM(2428), Value(t154824), SITE(93739)); t154824; });
(void)({ const Value t154825 = self; ({ const Value t154826[] = {o_66853, Value(true)}; invoke(t154825, NM(1095), SITE(93740), t154826, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t154827 = off3_66838; truthy(t154827) ? t154827 : Value(less(t_66844, get(self, NM(2348), SITE(93741)), 0)); }))) {
continue;
}

if (truthy(({ const Value t154831 = ({ const Value t154829 = ({ const Value t154828 = tear_66849; !truthy(t154828) ? t154828 : Value(less(get(self, NM(2961), SITE(93742)), Value(0.0), 0)); }); !truthy(t154829) ? t154829 : Value(f10367(element(G.LEAD3_1624, way4_66850), was_66857, ttc_66856)); }); !truthy(t154831) ? t154831 : Value((less(get(o_66853, NM(370), SITE(93743)), Value(0.0), 0) || less(({ const Value t154830 = self; invoke(t154830, NM(1387), SITE(93744), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t154832 = self; ({ const Value t154833[] = {o_66853, ({ const Value t154834 = self; ({ const Value t154835[] = {way4_66850}; invoke(t154834, NM(1441), SITE(93745), t154835, uint32_t(1)); }); }), TX(492)}; invoke(t154832, NM(2954), SITE(93746), t154833, uint32_t(3)); }); }))) {
{
(void)({ const double t154839 = ({ double t154838 = (4.0 + (9.0 * num(({ const Value t154836 = self; invoke(t154836, NM(1387), SITE(93747), nullptr, uint32_t(0)); })))); (t154838 * num(({ const Value t154837[] = {Value((90.0 / kmh_66845)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t154837, uint32_t(3)); }))); }); set(self, NM(2961), Value(t154839), SITE(93748)); t154839; });
(void)({ const Value t154840 = null; set(self, NM(474), t154840, SITE(93749)); t154840; });
(void)({ const Value t154841 = add(t_66844, Value(2.5)); set(self, NM(2348), t154841, SITE(93750)); t154841; });
return undefined;
}
}
}
}
if (((((fast_66847 && less(get(self, NM(2957), SITE(93751)), Value(0.0), 0)) && f10367(element(G.LEAD3_1624, way4_66850), was_66857, ttc_66856)) && less(get(o_66853, NM(370), SITE(93752)), Value(0.0), 0)) && !truthy(get(here3_66837, NM(487), SITE(93753))))) {
{
if (truthy(({ const Value t154842 = self; ({ const Value t154843[] = {o_66853, way4_66850, TX(5421)}; invoke(t154842, NM(2954), SITE(93754), t154843, uint32_t(3)); }); }))) {
{
(void)({ const Value t154846 = ({ const Value t154844 = self; ({ const Value t154845[] = {get(Q6_66842, NM(1114), SITE(93755))}; invoke(t154844, NM(1074), SITE(93756), t154845, uint32_t(1)); }); }); set(self, NM(2957), t154846, SITE(93757)); t154846; });
(void)({ const Value t154847 = null; set(self, NM(474), t154847, SITE(93758)); t154847; });
(void)({ const Value t154848 = add(t_66844, Value(20.0)); set(self, NM(2348), t154848, SITE(93759)); t154848; });
return undefined;
}
}
}
}
if (truthy(({ const Value t154853 = ({ const Value t154851 = ({ const Value t154850 = ({ const Value t154849 = known5_66848; !truthy(t154849) ? t154849 : Value(less(get(o_66853, NM(370), SITE(93760)), Value(0.0), 0)); }); !truthy(t154850) ? t154850 : Value(less(get(self, NM(2956), SITE(93761)), Value(0.0), 0)); }); !truthy(t154851) ? t154851 : Value(f10367(Value(0.7), was_66857, ttc_66856)); }); !truthy(t154853) ? t154853 : Value(less(({ const Value t154852 = self; invoke(t154852, NM(1387), SITE(93762), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t154854 = self; ({ const Value t154855[] = {o_66853, Value((less(({ const Value t154856 = self; invoke(t154856, NM(1387), SITE(93763), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1621 : G.TAP_1618)), TX(11812)}; invoke(t154854, NM(2954), SITE(93764), t154855, uint32_t(3)); }); }))) {
{
if (less(({ const Value t154857 = self; invoke(t154857, NM(1387), SITE(93765), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t154858 = 0.8; set(o_66853, NM(66), Value(t154858), SITE(93766)); t154858; });
}
(void)({ const Value t154861 = ({ const Value t154859 = self; ({ const Value t154860[] = {get(Q6_66842, NM(1902), SITE(93767))}; invoke(t154859, NM(1074), SITE(93768), t154860, uint32_t(1)); }); }); set(self, NM(2956), t154861, SITE(93769)); t154861; });
(void)({ const Value t154862 = add(t_66844, Value(20.0)); set(self, NM(2348), t154862, SITE(93770)); t154862; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// where 52280
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67446 = c[0]; Value b_67447 = c[1]; Value n3_67448 = c[2]; Value t_67449 = c[3]; Value rear2_67450 = c[4]; 
Value T6_67451 = get(self, NM(790), SITE(95443)); double cab3_67452 = (-(num(({ const Value t156408 = get(T6_67451, NM(4), SITE(95444)); ({ const Value t156409[] = {get(o_67446, NM(103), SITE(95445)), get(o_67446, NM(81), SITE(95446)), get(o_67446, NM(370), SITE(95447))}; invoke(t156408, NM(493), SITE(95448), t156409, uint32_t(3)); }); })) - 30.0)); double to2_67453 = (({ Value t156412 = get(o_67446, NM(428), SITE(95454)); equal(t156412, ({ 0.0; undefined; })); }) ? cab3_67452 : (-(num(({ const Value t156410 = get(T6_67451, NM(4), SITE(95449)); ({ const Value t156411[] = {get(o_67446, NM(103), SITE(95450)), get(o_67446, NM(428), SITE(95451)), get(o_67446, NM(370), SITE(95452))}; invoke(t156410, NM(493), SITE(95453), t156411, uint32_t(3)); }); })) - 30.0))); double rate_67454 = ({ double t156418 = G.LANE3_1692; (t156418 * ((({ Value t156416 = get(o_67446, NM(2221), SITE(95459)); !equal(t156416, ({ 0.0; undefined; })); }) || ({ Value t156417 = get(o_67446, NM(2998), SITE(95460)); !equal(t156417, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t156413 = get(get(T6_67451, NM(1516), SITE(95455)), NM(846), SITE(95456)); ({ const Value t156414[] = {o_67446}; invoke(t156413, NM(1720), SITE(95457), t156414, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t156415 = get(o_67446, NM(786), SITE(95458)); truthy(t156415) ? t156415 : Value(0.0); })))))); }); double way4_67455 = (truthy(n3_67448) ? (num(get(b_67447, NM(140), SITE(95461))) * 1.5) : (num(get(b_67447, NM(140), SITE(95462))) * 0.8)); double off3_67456 = ({ double t156421 = (num(get(b_67447, NM(8), SITE(95463))) - cab3_67452); (t156421 - (truthy(rear2_67450) ? ({ double t156420 = ({ double t156419 = std::tan(num(get(b_67447, NM(60), SITE(95464)))); (t156419 * num(get(b_67447, NM(140), SITE(95465)))); }); (t156420 * num(get(o_67446, NM(370), SITE(95466)))); }) : 0.0)); });
return ({ Value t156423 = add(Value(cab3_67452), ({ const Value t156422[] = {Value((to2_67453 - cab3_67452)), Value(((-rate_67454) * num(t_67449))), Value((rate_67454 * num(t_67449)))}; call(G.clamp4_264, undefined, t156422, uint32_t(3)); })); add(t156423, Value((off3_67456 * std::exp((((-num(get(o_67446, NM(296), SITE(95467)))) * num(t_67449)) / Jmax(1.0, way4_67455)))))); });
}
// soft 53252
Value w10584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68016 = c[0]; Value t157773 = c[1]; if (t157773.undef()) t157773 = Value(1.0); Value dir_68017 = t157773; Value t157774 = c[2]; if (t157774.undef()) t157774 = Value(0.0); Value v_68018 = t157774; 
return Value((!truthy(get(({ const Value t157775 = get(get(self, NM(790), SITE(96745)), NM(474), SITE(96746)); ({ const Value t157776[] = {s2_68016}; invoke(t157775, NM(81), SITE(96747), t157776, uint32_t(1)); }); }), NM(720), SITE(96748))) && less(({ const Value t157777 = get(self, NM(790), SITE(96749)); ({ const Value t157778[] = {made(SHAPE(1656), {s2_68016, dir_68017, v_68018})}; invoke(t157777, NM(673), SITE(96750), t157778, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// usual 54259
Value w10657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68425 = c[0]; 
Value R6_68426 = ({ Value t159163 = get(get(get(self, NM(4), SITE(98229)), NM(104), SITE(98230)), NM(675), SITE(98231)); element(t159163, get(p_68425, NM(650), SITE(98232))); }); Value v_68427 = (truthy(get(p_68425, NM(487), SITE(98242))) ? get(get(get(self, NM(790), SITE(98233)), NM(1114), SITE(98234)), NM(487), SITE(98235)) : (truthy(({ const Value t159166 = get(R6_68426, NM(746), SITE(98240)); !truthy(t159166) ? t159166 : Value(!equal(get(p_68425, NM(695), SITE(98241)), TX(621))); })) ? get(R6_68426, NM(746), SITE(98236)) : ({ const Value t159165 = ({ Value t159164 = get(get(self, NM(790), SITE(98237)), NM(1114), SITE(98238)); element(t159164, get(p_68425, NM(695), SITE(98239))); }); truthy(t159165) ? t159165 : Value(25.0); })));
return Value(({ double t159171 = (num(v_68427) * (truthy(get(p_68425, NM(733), SITE(98244))) ? Jmin(1.0, (((num(get(p_68425, NM(733), SITE(98243))) / 3.6) * 1.04) / num(v_68427))) : 1.0)); (t159171 * (1.0 - num(({ const Value t159170 = ({ Value t159168; t159168 = ({ const Value t159169 = get(get(self, NM(4), SITE(98245)), NM(693), SITE(98246)); if (t159169.none()) goto L159167; get(t159169, NM(746), SITE(98247)); }); L159167: t159168; }); truthy(t159170) ? t159170 : Value(0.0); })))); }));
}
// walls 54463
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68535 = c[0]; Value v_68536 = c[1]; Value t159536 = c[2]; if (t159536.undef()) t159536 = ({ const Value t159537 = get(self, NM(4), SITE(98622)); ({ const Value t159538[] = {s2_68535}; invoke(t159537, NM(497), SITE(98623), t159538, uint32_t(1)); }); }); Value q2_68537 = t159536; 
Value W9_68538 = get(self, NM(474), SITE(98624)); double d_68539 = (less(v_68536, Value(0.0), 0) ? (-1.0) : 1.0); double l_68540 = (num(get(self, NM(85), SITE(98625))) / 2.0); double ahead3_68541 = ((l_68540 + 8.0) + (std::fabs(num(v_68536)) * 1.2));
bool near14_68542 = false;
{ double x_68546 = ((-l_68540) - 2.0);
for (; ((x_68546 <= ahead3_68541) && !near14_68542); (void)(x_68546 = (x_68546 + 10.0))) {
(void)(near14_68542 = !!truthy(get(({ const Value t159540 = W9_68538; ({ const Value t159541[] = {add(s2_68535, Value((d_68539 * x_68546)))}; invoke(t159540, NM(81), SITE(98626), t159541, uint32_t(1)); }); }), NM(720), SITE(98627))));
} }
if (!near14_68542) {
return null;
}
if (truthy(({ const Value t159542 = get(get(self, NM(1516), SITE(98628)), NM(3019), SITE(98629)); truthy(t159542) ? t159542 : get(get(self, NM(1516), SITE(98630)), NM(2654), SITE(98631)); }))) {
return null;
}
Value a2_68543 = ({ const Value t159543[] = {q2_68537}; call(G.nearOf_298, undefined, t159543, uint32_t(1)); }); Value b_68544 = ({ const Value t159544[] = {q2_68537}; call(G.farOf_299, undefined, t159544, uint32_t(1)); });
for (Walk t159545(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68536))), Value((std::fabs(num(v_68536)) * 2.2))})); t159545.next();) { Value x_68547 = t159545.now();
{
Value p_68548 = ({ const Value t159546 = get(self, NM(4), SITE(98632)); ({ const Value t159547[] = {add(s2_68535, Value((d_68539 * num(x_68547))))}; invoke(t159546, NM(497), SITE(98633), t159547, uint32_t(1)); }); });
(void)(a2_68543 = Value(({ Value t159549 = a2_68543; Jmax(num(t159549), num(({ const Value t159548[] = {p_68548}; call(G.nearOf_298, undefined, t159548, uint32_t(1)); }))); })));
(void)(b_68544 = Value(({ Value t159551 = b_68544; Jmin(num(t159551), num(({ const Value t159550[] = {p_68548}; call(G.farOf_299, undefined, t159550, uint32_t(1)); }))); })));
}
}
Value h4_68545 = add(({ const Value t159552[] = {self}; call(G.halfOf_1700, undefined, t159552, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68543)) - num(h4_68545))) / 2.4))), Value(Jmax(0.0, num(({ const Value t159553 = get(self, NM(1516), SITE(98634)); ({ const Value t159554[] = {Value((((num(b_68544) - 30.0) - num(h4_68545)) / 3.7)), q2_68537}; invoke(t159553, NM(143), SITE(98635), t159554, uint32_t(2)); }); }))))});
}
// function 56113
Value w10764(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69066 = c.fn->held_()[0];   
Value l_69067 = ({ const Value t161338 = get(self, NM(4), SITE(100886)); ({ const Value t161339[] = {Value(((num(k_69066) * 1000.0) - 260.0)), Value(((num(k_69066) * 1000.0) + 1260.0))}; invoke(t161338, NM(100), SITE(100887), t161339, uint32_t(2)); }); });
return made(SHAPE(1676), {f10765(Value(function(w10766, "", 1, {}, 2)), l_69067), f10765(Value(function(w10767, "", 1, {}, 2)), l_69067), f10765(Value(function(w10768, "", 1, {}, 2)), l_69067), f10765(Value(function(w10769, "", 1, {}, 2)), l_69067), f10765(Value(function(w10770, "", 1, {}, 2)), l_69067)});
}
// line10 56217
Value f10798(Value p_69205, Value wide4_69206, Value f3_69207, Value o_69208, Value out10_69169) { Globals& G = *now_; if (missing(o_69208)) o_69208 = Value(object()); 
if (less(lengthOf(p_69205, SITE(101093)), Value(1.0), 1)) {
{
Value a2_69209 = Value(1000000000000.0); Value b_69210 = Value((-1000000000000.0));
for (Walk t161674(p_69205); t161674.next();) { Value q2_69211 = t161674.now();
{
(void)(a2_69209 = ({ const Value t161675[] = {a2_69209, element(q2_69211, 0.0)}; call(G.min2_1822, undefined, t161675, uint32_t(2)); }));
(void)(b_69210 = ({ const Value t161676[] = {b_69210, element(q2_69211, 0.0)}; call(G.max2_1823, undefined, t161676, uint32_t(2)); }));
}
}
(void)({ const Value t161677 = out10_69169; ({ const Value t161678[] = {({ Obj* t161679 = object(8); t161679->put(NM(174), TX(965)); t161679->put(NM(124), p_69205); t161679->put(NM(4), wide4_69206); t161679->put(NM(116), (equal(Value(kindOf(f3_69207)), TX(1960)) ? listed({f3_69207, f3_69207, f3_69207}) : f3_69207)); t161679->put(NM(60), a2_69209); t161679->put(NM(129), b_69210); t161679->put(NM(732), Value(0.0)); copyInto(t161679, o_69208); Value{t161679}; })}; invoke(t161677, NM(2), SITE(101094), t161678, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10798(const Call& c) { (void)c; const Value out10_69169 = c.fn->held_()[0]; return Value(f10798(c[0], c[1], c[2], c[3], out10_69169)); }
// function 56297
Value w10817(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value area6_69178 = c.fn->held_()[3]; const Value w_69170 = c.fn->held_()[4]; const Value free4_69180 = c.fn->held_()[5]; const Value N8_69173 = c.fn->held_()[6]; const bool fresh5_69193 = truthy(c.fn->held_()[7]); const Value D11_69195 = c.fn->held_()[8]; const Value out10_69169 = c.fn->held_()[9];  Value h4_69295 = c[0]; 
bool wide5_69296 = ({ Value t161778 = ({ const Value t161777[] = {Value(0.0)}; call(h4_69295, undefined, t161777, uint32_t(1)); }); less(t161778, Value((equal(get(self, NM(80), SITE(101122)), TX(560)) ? 0.5 : 0.32)), 0); }); double l_69297 = (wide5_69296 ? (4.0 + (16.0 * Jpow(num(({ const Value t161779[] = {Value(1.0)}; call(h4_69295, undefined, t161779, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t161780[] = {Value(1.0)}; call(h4_69295, undefined, t161780, uint32_t(1)); })), 1.5)))); double X_69298 = (S03_69172 + ({ Value t161782 = ({ const Value t161781[] = {Value(2.0)}; call(h4_69295, undefined, t161781, uint32_t(1)); }); (num(t161782) * G.CELL6_1813); })); double c2_69299 = f10807(Value(X_69298), ({ const Value t161783[] = {Value(3.0)}; call(h4_69295, undefined, t161783, uint32_t(1)); }), w_69170);
if (!truthy(f10814(Value((X_69298 - 3.0)), Value(((X_69298 + l_69297) + 3.0)), free4_69180, N8_69173))) {
return undefined;
}
double u_69300 = (wide5_69296 ? 1.72 : (0.45 + (0.5 * num(({ const Value t161784[] = {Value(4.0)}; call(h4_69295, undefined, t161784, uint32_t(1)); }))))); double o_69301 = (wide5_69296 ? c2_69299 : (c2_69299 + ({ double t161788 = ({ double t161786 = (less(({ const Value t161785[] = {Value(5.0)}; call(h4_69295, undefined, t161785, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161786 * G.TRACK_313); }); (t161788 * (0.7 + (0.5 * num(({ const Value t161787[] = {Value(6.0)}; call(h4_69295, undefined, t161787, uint32_t(1)); }))))); }))); Value f3_69302 = f10813(({ const Value t161789[] = {Value(7.0)}; call(h4_69295, undefined, t161789, uint32_t(1)); }), fresh5_69193, D11_69195); double k_69303 = ({ double t161791 = (num(({ const Value t161790[] = {Value(8.0)}; call(h4_69295, undefined, t161790, uint32_t(1)); })) - 0.5); (t161791 * ((equal(get(self, NM(80), SITE(101123)), TX(560)) || equal(get(self, NM(80), SITE(101124)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t161795 = listed({listed({Value(X_69298), Value((o_69301 - u_69300))}), listed({Value((X_69298 + l_69297)), Value(((o_69301 - u_69300) + (k_69303 * 0.2)))}), listed({Value(((X_69298 + l_69297) + k_69303)), Value((o_69301 + u_69300))}), listed({Value((X_69298 + k_69303)), Value(((o_69301 + u_69300) - (k_69303 * 0.3)))})}); f10797(t161795, f3_69302, made(SHAPE(1686), {Value(((less(f3_69302, Value(0.8), 0) && less(({ const Value t161792[] = {Value(11.0)}; call(h4_69295, undefined, t161792, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t161793[] = {Value(9.0)}; call(h4_69295, undefined, t161793, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69299 == 0.0) && less(f3_69302, Value(1.0), 0)) && (l_69297 > 2.0)) && less(({ const Value t161794[] = {Value(10.0)}; call(h4_69295, undefined, t161794, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69169); });
return undefined;
}
// function 56530
Value w10857(const Call& c) { (void)c;   const Value G23_69553 = c.fn->held_()[0];  Value v_69557 = c[0]; Value i_69558 = c[1]; 
return Value(({ double t162239 = (num(v_69557) * 0.45); (t162239 + (num(element(G23_69553, i_69558)) * 0.55)); }));
}
// guitar 56691
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value t_69676 = c[0]; 
return made(SHAPE(1714), {listed({Value((0.1 + (0.02 * num(({ const Value t162438[] = {Value((num(t_69676) * 9.0))}; call(G.sin3_1842, undefined, t162438, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t162439[] = {Value((num(t_69676) * 9.0))}; call(G.sin3_1842, undefined, t162439, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t162440[] = {Value((num(t_69676) * 2.0))}; call(G.sin3_1842, undefined, t162440, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t162441[] = {Value((num(t_69676) * 4.5))}; call(G.sin3_1842, undefined, t162441, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// ready2 60432
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69993 = c[0]; 
if (!truthy(get(q2_69993, NM(1332), SITE(101448)))) {
{
for (Walk t162954(listed({TX(74), TX(975), TX(249), TX(11863), TX(11864), TX(774)})); t162954.next();) { Value k_69994 = t162954.now();
if (equal(Value(kindOf(element(q2_69993, k_69994))), TX(523))) {
{
if (equal(k_69994, TX(975))) {
{
(void)({ const Value t162955 = element(q2_69993, k_69994); set(q2_69993, NM(1061), t162955, SITE(101449)); t162955; });
if (truthy(({ const Value t162957 = ({ const Value t162956 = get(q2_69993, NM(990), SITE(101450)); !truthy(t162956) ? t162956 : get(q2_69993, NM(124), SITE(101451)); }); !truthy(t162957) ? t162957 : get(q2_69993, NM(258), SITE(101452)); }))) {
(void)({ const Value t162959 = ({ const Value t162958[] = {q2_69993}; call(G.reach3_1951, undefined, t162958, uint32_t(1)); }); set(q2_69993, NM(1058), t162959, SITE(101453)); t162959; });
}
}
}
if (equal(k_69994, TX(74))) {
(void)({ const Value t162961 = ({ const Value t162960[] = {element(q2_69993, k_69994), get(q2_69993, NM(227), SITE(101454))}; call(G.ridge_1952, undefined, t162960, uint32_t(2)); }); set(q2_69993, NM(158), t162961, SITE(101455)); t162961; });
}
(void)({ const Value t162963 = ({ const Value t162962[] = {element(q2_69993, k_69994)}; call(G.P7_1947, undefined, t162962, uint32_t(1)); }); put(q2_69993, k_69994, t162963); t162963; });
}
}
}
(void)({ const bool t162964 = true; set(q2_69993, NM(1332), Value(t162964), SITE(101456)); t162964; });
}
}
return q2_69993;
}
// q 61521
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value l_70444 = c[0]; Value a2_70445 = restArgs(c, 1); 
return element(l_70444, std::floor(({ Value t163918 = ({ Arr* t163917 = array(1); spread(t163917, a2_70445); const Value t163917r = call(G.hash_268, undefined, t163917->a, uint32_t(t163917->n)); keep(t163917); t163917r; }); (num(t163918) * num(lengthOf(l_70444, SITE(102159)))); })));
}
// pay 61675
static Sleeper g11192(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70505 = c[0]; 
Value S44_70506 = get(a2_70505, NM(846), SITE(102330)); Value p_70507 = get(self, NM(124), SITE(102331));
if (!truthy(({ const Value t164092 = get(self, NM(806), SITE(102332)); ({ const Value t164093[] = {a2_70505}; invoke(t164092, NM(443), SITE(102333), t164093, uint32_t(1)); }); }))) {
(void)({ const Value t164094 = get(self, NM(806), SITE(102334)); ({ const Value t164095[] = {a2_70505}; invoke(t164094, NM(2), SITE(102335), t164095, uint32_t(1)); }); });
}
Value at19_70508 = Value((-1.0)); Value t_70509 = Value(0.0);
while ((less(t_70509, Value(50.0), 0) && !truthy(get(self, NM(3134), SITE(102336))))) {
{
Value n3_70511 = ({ const Value t164096 = get(self, NM(806), SITE(102337)); ({ const Value t164097[] = {a2_70505}; invoke(t164096, NM(229), SITE(102338), t164097, uint32_t(1)); }); });
if (less(n3_70511, Value(0.0), 0)) {
break;
}
if (!equal(n3_70511, at19_70508)) {
{
(void)(at19_70508 = n3_70511);
(void)(co_await Each{({ const Value t164098 = a2_70505; ({ const Value t164099[] = {Value(({ Value t164101 = get(p_70507, NM(1080), SITE(102339)); (num(t164101) - ({ double t164100 = ((num(get(p_70507, NM(103), SITE(102340))) * 0.72) * num(n3_70511)); (t164100 * (less(n3_70511, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t164102 = get(G.IN_2068, NM(1086), SITE(102341)); (num(t164102) - (0.16 * double(i32(num(n3_70511)) & i32(1.0)))); })), made(SHAPE(1754), {Value(true)})}; invoke(t164098, NM(1131), SITE(102342), t164099, uint32_t(3)); }); })});
(void)({ const Value t164103 = get(p_70507, NM(103), SITE(102343)); set(a2_70505, NM(370), t164103, SITE(102344)); t164103; });
(void)({ const Value t164106 = (truthy(n3_70511) ? ({ const Value t164104 = S44_70506; ({ const Value t164105[] = {TX(499), TX(1396), TX(498)}; invoke(t164104, NM(1132), SITE(102345), t164105, uint32_t(3)); }); }) : TX(497)); set(a2_70505, NM(361), t164106, SITE(102346)); t164106; });
}
} else {
if (!truthy(n3_70511)) {
break;
}
}
(void)(t_70509 = ({ Value t164107 = t_70509; add(t164107, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3134), SITE(102347)))) {
{
(void)({ const Value t164108 = a2_70505; set(self, NM(3133), t164108, SITE(102348)); t164108; });
(void)({ const Value t164109 = get(p_70507, NM(103), SITE(102349)); set(a2_70505, NM(370), t164109, SITE(102350)); t164109; });
(void)(co_await Each{({ const Value t164110 = a2_70505; ({ const Value t164111[] = {TX(497), ({ const Value t164112 = S44_70506; ({ const Value t164113[] = {Value(1.4), Value(3.0)}; invoke(t164112, NM(126), SITE(102351), t164113, uint32_t(2)); }); })}; invoke(t164110, NM(1135), SITE(102352), t164111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164114 = a2_70505; ({ const Value t164115[] = {TX(117), ({ const Value t164116 = S44_70506; ({ const Value t164117[] = {Value(1.0), Value(2.0)}; invoke(t164116, NM(126), SITE(102353), t164117, uint32_t(2)); }); })}; invoke(t164114, NM(1135), SITE(102354), t164115, uint32_t(2)); }); })});
(void)({ const Value t164118 = S44_70506; ({ const Value t164119[] = {TX(11884), Value((-28.0)), a2_70505}; invoke(t164118, NM(1117), SITE(102355), t164119, uint32_t(3)); }); });
(void)({ const Value t164121 = add(({ const Value t164120 = get(self, NM(3135), SITE(102356)); truthy(t164120) ? t164120 : Value(0.0); }), Value(1.0)); set(self, NM(3135), t164121, SITE(102357)); t164121; });
(void)(co_await Each{({ const Value t164122 = a2_70505; ({ const Value t164123[] = {TX(925), ({ const Value t164124 = S44_70506; ({ const Value t164125[] = {Value(0.8), Value(1.4)}; invoke(t164124, NM(126), SITE(102358), t164125, uint32_t(2)); }); })}; invoke(t164122, NM(1135), SITE(102359), t164123, uint32_t(2)); }); })});
if (truthy(({ const Value t164126 = S44_70506; ({ const Value t164127[] = {Value(0.3)}; invoke(t164126, NM(124), SITE(102360), t164127, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164128 = a2_70505; ({ const Value t164129[] = {TX(1179), Value(1.6)}; invoke(t164128, NM(1135), SITE(102361), t164129, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t164130 = null; set(self, NM(3133), t164130, SITE(102362)); t164130; });
(void)({ const Value t164131 = TX(500); set(a2_70505, NM(361), t164131, SITE(102363)); t164131; });
Value i_70510 = ({ const Value t164132 = get(self, NM(806), SITE(102364)); ({ const Value t164133[] = {a2_70505}; invoke(t164132, NM(229), SITE(102365), t164133, uint32_t(1)); }); });
if (less(i_70510, Value(0.0), 3)) {
(void)({ const Value t164134 = get(self, NM(806), SITE(102366)); ({ const Value t164135[] = {i_70510, Value(1.0)}; invoke(t164134, NM(526), SITE(102367), t164135, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62438
Value w11238(const Call& c) { (void)c;   const Value k_70773 = c.fn->held_()[0];  Value v_70774 = c[0]; 
return Value((num(v_70774) * num(k_70773)));
}
// laneZ 62646
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value d_70840 = c[0]; Value off3_70841 = c[1]; 
return Value((30.0 - num(({ const Value t165236[] = {d_70840, off3_70841}; call(G.lat_2020, undefined, t165236, uint32_t(2)); }))));
}
// function 63094
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70944 = c[0]; 
return made(SHAPE(1759), {({ const Value t165630[] = {get(a2_70944, NM(103), SITE(103213)), Value((30.0 - num(get(a2_70944, NM(493), SITE(103214))))), Value(0.4), Value(0.4)}; call(G.box8_2028, undefined, t165630, uint32_t(4)); }), Value(true), get(a2_70944, NM(60), SITE(103215))});
}
// function 63109
Value w11281(const Call& c) { (void)c;     Value q2_70952 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70952, 0.0))), TX(523)));
}
// function 63401
Value w11318(const Call& c) { (void)c;   const Value K2_71119 = c.fn->held_()[0]; const Value g_71121 = c.fn->held_()[1]; const Value z_71122 = c.fn->held_()[2];   
return ({ const Value t166274 = K2_71119; ({ const Value t166275[] = {g_71121, z_71122}; invoke(t166274, NM(1600), SITE(103944), t166275, uint32_t(2)); }); });
}
// function 68400
static Sleeper g11425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71447 = c[0]; 
Value a2_71448 = ({ const Value t168005 = S44_71447; ({ const Value t168006[] = {({ const Value t168007 = S44_71447; ({ const Value t168008[] = {TX(1135), TX(1126), TX(1165)}; invoke(t168007, NM(1132), SITE(105212), t168008, uint32_t(3)); }); }), ({ const Value t168009 = S44_71447; ({ const Value t168010[] = {TX(13), TX(9)}; invoke(t168009, NM(1132), SITE(105213), t168010, uint32_t(2)); }); })}; invoke(t168005, NM(1133), SITE(105214), t168006, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168011 = a2_71448; ({ const Value t168012[] = {get(S44_71447, NM(7), SITE(105215)), get(S44_71447, NM(493), SITE(105216))}; invoke(t168011, NM(1131), SITE(105217), t168012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168013 = a2_71448; ({ const Value t168014[] = {TX(1669), Value(3.2)}; invoke(t168013, NM(1135), SITE(105218), t168014, uint32_t(2)); }); })});
(void)({ const Value t168015 = a2_71448; ({ const Value t168016[] = {TX(1669), Value((-22.0))}; invoke(t168015, NM(1177), SITE(105219), t168016, uint32_t(2)); }); });
(void)({ const Value t168017 = TX(1668); set(a2_71448, NM(723), t168017, SITE(105220)); t168017; });
(void)(co_await Each{({ const Value t168018 = a2_71448; ({ const Value t168019[] = {TX(1079), Value(2.0)}; invoke(t168018, NM(1135), SITE(105221), t168019, uint32_t(2)); }); })});
(void)({ const Value t168020 = a2_71448; ({ const Value t168021[] = {TX(1461), Value((-24.0))}; invoke(t168020, NM(1177), SITE(105222), t168021, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168022 = a2_71448; ({ const Value t168023[] = {TX(1668), ({ const Value t168024 = S44_71447; ({ const Value t168025[] = {Value(20.0), Value(45.0)}; invoke(t168024, NM(126), SITE(105223), t168025, uint32_t(2)); }); })}; invoke(t168022, NM(1135), SITE(105224), t168023, uint32_t(2)); }); })});
if (truthy(({ const Value t168026 = S44_71447; ({ const Value t168027[] = {Value(0.5)}; invoke(t168026, NM(124), SITE(105225), t168027, uint32_t(1)); }); }))) {
{
Value f3_71449 = ({ const Value t168028 = S44_71447; ({ const Value t168029[] = {TX(1399)}; invoke(t168028, NM(1133), SITE(105226), t168029, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168030 = f3_71449; ({ const Value t168031[] = {add(get(S44_71447, NM(7), SITE(105227)), Value(0.8)), get(S44_71447, NM(493), SITE(105228))}; invoke(t168030, NM(1131), SITE(105229), t168031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168032 = f3_71449; ({ const Value t168033[] = {TX(925), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168032, NM(1135), SITE(105230), t168033, uint32_t(3)); }); })});
(void)({ const Value t168034 = S44_71447; ({ const Value t168035[] = {TX(1412), Value((-20.0)), f3_71449}; invoke(t168034, NM(1117), SITE(105231), t168035, uint32_t(3)); }); });
(void)({ const Value t168036 = S44_71447; ({ const Value t168037[] = {({ const Value t168038 = f3_71449; ({ const Value t168039[] = {Value(0.0), made(SHAPE(282), {Value(true)})}; invoke(t168038, NM(143), SITE(105232), t168039, uint32_t(2)); }); })}; invoke(t168036, NM(453), SITE(105233), t168037, uint32_t(1)); }); });
(void)({ const double t168040 = 0.0; set(a2_71448, NM(723), Value(t168040), SITE(105234)); t168040; });
(void)(co_await Each{({ const Value t168041 = a2_71448; ({ const Value t168042[] = {TX(1079), Value(2.0)}; invoke(t168041, NM(1135), SITE(105235), t168042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168043 = a2_71448; ({ const Value t168044[] = {TX(1442), Value(2.0)}; invoke(t168043, NM(1135), SITE(105236), t168044, uint32_t(2)); }); })});
}
}
(void)({ const double t168045 = 0.0; set(a2_71448, NM(723), Value(t168045), SITE(105237)); t168045; });
(void)({ const Value t168046 = TX(500); set(a2_71448, NM(361), t168046, SITE(105238)); t168046; });
(void)(co_await Each{({ const Value t168047 = a2_71448; ({ const Value t168048[] = {TX(1178), Value(3.0)}; invoke(t168047, NM(1135), SITE(105239), t168048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168049 = a2_71448; invoke(t168049, NM(143), SITE(105240), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 69939
Value w11524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169561 = c[0]; if (t169561.undef()) t169561 = TX(1131); Value kind3_71759 = t169561; Value t169562 = c[1]; if (t169562.undef()) t169562 = Value(object()); Value o_71760 = t169562; 
Value N8_71761 = get(self, NM(219), SITE(106373)); Value P15_71762 = ({ Obj* t169563 = object(2); copyInto(t169563, G.CLOTH3_2209); copyInto(t169563, get(get(get(get(self, NM(1088), SITE(106374)), NM(4), SITE(106375)), NM(104), SITE(106376)), NM(200), SITE(106377))); Value{t169563}; }); Value L5_71763 = get(N8_71761, NM(104), SITE(106378)); Value q2_71764 = Value(function(w11525, "q2", 1, {self}, 2)); bool warm16_71765 = less(get(N8_71761, NM(490), SITE(106379)), Value(21.0), 1); bool cold3_71766 = less(get(N8_71761, NM(490), SITE(106380)), Value(8.0), 0);
if (equal(kind3_71759, TX(1131))) {
(void)(kind3_71759 = ({ const Value t169564 = self; ({ const Value t169565[] = {TX(1119), TX(1119), TX(1342), TX(1342), TX(53), TX(1118), TX(1165)}; invoke(t169564, NM(1132), SITE(106381), t169565, uint32_t(7)); }); }));
}
Value she_71767 = ({ const Value t169569 = ({ const Value t169568 = ({ const Value t169566 = regex(TX(11939), ""); ({ const Value t169567[] = {kind3_71759}; invoke(t169566, NM(72), SITE(106382), t169567, uint32_t(1)); }); }); !truthy(t169568) ? t169568 : Value(!equal(kind3_71759, TX(1126))); }); !truthy(t169569) ? t169569 : Value(!equal(kind3_71759, TX(1206))); }); Value old3_71768 = ({ const Value t169570 = kind3_71759; ({ const Value t169571[] = {TX(53)}; invoke(t169570, NM(201), SITE(106383), t169571, uint32_t(1)); }); }); bool kid3_71769 = ((equal(kind3_71759, TX(1399)) || equal(kind3_71759, TX(1168))) || equal(kind3_71759, TX(1574)));
Value a2_71770 = made(SHAPE(1776), {({ const Value t169572[] = {(truthy(({ const bool t169577 = kid3_71769; t169577 ? Value(t169577) : ({ const bool t169576 = equal(L5_71763, TX(47)); !t169576 ? Value(t169576) : ({ const Value t169574 = self; ({ const Value t169575[] = {Value(0.5)}; invoke(t169574, NM(124), SITE(106386), t169575, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2210 : ({ const Value t169573 = get(P15_71762, NM(459), SITE(106384)); truthy(t169573) ? t169573 : get(G.CLOTH3_2209, NM(459), SITE(106385)); }))}; call(q2_71764, undefined, t169572, uint32_t(1)); }), ({ const Value t169578[] = {({ const Value t169579 = get(P15_71762, NM(258), SITE(106387)); truthy(t169579) ? t169579 : get(G.CLOTH3_2209, NM(258), SITE(106388)); })}; call(q2_71764, undefined, t169578, uint32_t(1)); }), (truthy(old3_71768) ? ({ const Value t169580 = self; ({ const Value t169581[] = {TX(502), TX(11940), TX(11941)}; invoke(t169580, NM(1132), SITE(106389), t169581, uint32_t(3)); }); }) : ({ const Value t169582[] = {({ const Value t169583 = get(P15_71762, NM(283), SITE(106390)); truthy(t169583) ? t169583 : get(G.CLOTH3_2209, NM(283), SITE(106391)); })}; call(q2_71764, undefined, t169582, uint32_t(1)); })), ({ const Value t169584[] = {({ const Value t169585 = get(P15_71762, NM(284), SITE(106392)); truthy(t169585) ? t169585 : get(G.CLOTH3_2209, NM(284), SITE(106393)); })}; call(q2_71764, undefined, t169584, uint32_t(1)); }), ({ const Value t169586 = self; ({ const Value t169587[] = {TX(503), TX(504), TX(505)}; invoke(t169586, NM(1132), SITE(106394), t169587, uint32_t(3)); }); })});
if ((warm16_71765 && !truthy(old3_71768))) {
{
(void)({ const double t169588 = 1.0; set(a2_71770, NM(466), Value(t169588), SITE(106395)); t169588; });
if (truthy(({ const Value t169589 = self; ({ const Value t169590[] = {Value((equal(L5_71763, TX(47)) ? 0.75 : ((equal(L5_71763, TX(49)) || equal(L5_71763, TX(56))) ? 0.45 : 0.3)))}; invoke(t169589, NM(124), SITE(106396), t169590, uint32_t(1)); }); }))) {
(void)({ const double t169591 = 1.0; set(a2_71770, NM(462), Value(t169591), SITE(106397)); t169591; });
}
}
}
if (cold3_71766) {
{
if (truthy(({ const Value t169592 = self; ({ const Value t169593[] = {Value(0.6)}; invoke(t169592, NM(124), SITE(106398), t169593, uint32_t(1)); }); }))) {
{
(void)({ const double t169594 = 3.0; set(a2_71770, NM(297), Value(t169594), SITE(106399)); t169594; });
(void)({ const Value t169596 = ({ const Value t169595[] = {G.BRIGHT2_2210}; call(q2_71764, undefined, t169595, uint32_t(1)); }); set(a2_71770, NM(469), t169596, SITE(106400)); t169596; });
}
}
(void)({ const double t169597 = 0.25; set(a2_71770, NM(507), Value(t169597), SITE(106401)); t169597; });
}
}
if (truthy(she_71767)) {
{
(void)({ const double t169600 = 1.0; put(a2_71770, ({ const Value t169598 = self; ({ const Value t169599[] = {TX(506), TX(279), TX(508), TX(506)}; invoke(t169598, NM(1132), SITE(106402), t169599, uint32_t(4)); }); }), Value(t169600)); t169600; });
if (truthy(({ const Value t169601 = self; ({ const Value t169602[] = {Value((equal(L5_71763, TX(493)) ? 0.7 : 0.35))}; invoke(t169601, NM(124), SITE(106403), t169602, uint32_t(1)); }); }))) {
{
(void)({ const Value t169605 = ({ const Value t169603 = self; ({ const Value t169604[] = {Value(0.55), Value(1.05)}; invoke(t169603, NM(126), SITE(106404), t169604, uint32_t(2)); }); }); set(a2_71770, NM(151), t169605, SITE(106405)); t169605; });
(void)({ const double t169606 = 0.0; set(a2_71770, NM(462), Value(t169606), SITE(106406)); t169606; });
(void)({ const Value t169609 = ({ const Value t169607[] = {((equal(L5_71763, TX(493)) || warm16_71765) ? G.BRIGHT2_2210 : ({ const Value t169608 = get(P15_71762, NM(258), SITE(106407)); truthy(t169608) ? t169608 : get(G.CLOTH3_2209, NM(258), SITE(106408)); }))}; call(q2_71764, undefined, t169607, uint32_t(1)); }); set(a2_71770, NM(258), t169609, SITE(106409)); t169609; });
}
}
}
} else {
{
if (truthy(({ const Value t169613 = ({ const Value t169612 = ({ const Value t169610 = self; ({ const Value t169611[] = {Value(0.22)}; invoke(t169610, NM(124), SITE(106410), t169611, uint32_t(1)); }); }); !truthy(t169612) ? t169612 : Value(!kid3_71769); }); !truthy(t169613) ? t169613 : Value(!equal(kind3_71759, TX(1165))); }))) {
(void)({ const double t169614 = 1.0; set(a2_71770, NM(506), Value(t169614), SITE(106411)); t169614; });
}
if (truthy(({ const Value t169617 = ({ const Value t169615 = self; ({ const Value t169616[] = {Value((truthy(old3_71768) ? 0.5 : 0.12))}; invoke(t169615, NM(124), SITE(106412), t169616, uint32_t(1)); }); }); !truthy(t169617) ? t169617 : Value(!kid3_71769); }))) {
(void)({ const double t169618 = 1.0; set(a2_71770, NM(900), Value(t169618), SITE(106413)); t169618; });
}
if (truthy(({ const Value t169621 = ({ const Value t169619 = self; ({ const Value t169620[] = {Value(0.18)}; invoke(t169619, NM(124), SITE(106414), t169620, uint32_t(1)); }); }); !truthy(t169621) ? t169621 : Value(!kid3_71769); }))) {
(void)({ const Value t169624 = ({ const Value t169622 = self; ({ const Value t169623[] = {Value(0.4), Value(1.0)}; invoke(t169622, NM(126), SITE(106415), t169623, uint32_t(2)); }); }); set(a2_71770, NM(507), t169624, SITE(106416)); t169624; });
}
}
}
if (kid3_71769) {
(void)({ const Value t169627 = (equal(kind3_71759, TX(1574)) ? Value(0.5) : ({ const Value t169625 = self; ({ const Value t169626[] = {Value(0.6), Value(0.76)}; invoke(t169625, NM(126), SITE(106417), t169626, uint32_t(2)); }); })); set(a2_71770, NM(152), t169627, SITE(106418)); t169627; });
} else {
if (equal(kind3_71759, TX(1165))) {
(void)({ const double t169628 = 0.93; set(a2_71770, NM(152), Value(t169628), SITE(106419)); t169628; });
} else {
(void)({ const double t169632 = ({ double t169631 = (truthy(she_71767) ? 0.94 : 1.0); (t169631 * num(({ const Value t169629 = self; ({ const Value t169630[] = {Value(0.96), Value(1.05)}; invoke(t169629, NM(126), SITE(106420), t169630, uint32_t(2)); }); }))); }); set(a2_71770, NM(152), Value(t169632), SITE(106421)); t169632; });
}
}
if (truthy(old3_71768)) {
{
(void)({ const double t169633 = 0.8; set(a2_71770, NM(1158), Value(t169633), SITE(106422)); t169633; });
if (truthy(({ const Value t169634 = self; ({ const Value t169635[] = {Value(0.35)}; invoke(t169634, NM(124), SITE(106423), t169635, uint32_t(1)); }); }))) {
(void)({ const Value t169636 = TX(2561); set(a2_71770, NM(84), t169636, SITE(106424)); t169636; });
}
}
}
if (truthy(({ const bool t169639 = !truthy(get(a2_71770, NM(297), SITE(106425))); !t169639 ? Value(t169639) : ({ const Value t169637 = self; ({ const Value t169638[] = {Value((warm16_71765 ? 0.3 : 0.14))}; invoke(t169637, NM(124), SITE(106426), t169638, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169649 = (truthy(({ const bool t169648 = equal(L5_71763, TX(48)); !t169648 ? Value(t169648) : ({ const Value t169646 = self; ({ const Value t169647[] = {Value(0.5)}; invoke(t169646, NM(124), SITE(106429), t169647, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169645 = equal(L5_71763, TX(509)); !t169645 ? Value(t169645) : ({ const Value t169643 = self; ({ const Value t169644[] = {Value(0.5)}; invoke(t169643, NM(124), SITE(106428), t169644, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169642 = equal(L5_71763, TX(493)); !t169642 ? Value(t169642) : she_71767; })) ? Value(8.0) : ({ const Value t169640 = self; ({ const Value t169641[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169640, NM(1132), SITE(106427), t169641, uint32_t(3)); }); })))); set(a2_71770, NM(297), t169649, SITE(106430)); t169649; });
(void)({ const Value t169653 = (equal(get(a2_71770, NM(297), SITE(106433)), Value(6.0)) ? TX(510) : (equal(get(a2_71770, NM(297), SITE(106432)), Value(5.0)) ? ({ const Value t169650 = self; ({ const Value t169651[] = {TX(486), TX(487), TX(488)}; invoke(t169650, NM(1132), SITE(106431), t169651, uint32_t(3)); }); }) : ({ const Value t169652[] = {G.BRIGHT2_2210}; call(q2_71764, undefined, t169652, uint32_t(1)); }))); set(a2_71770, NM(469), t169653, SITE(106434)); t169653; });
}
}
if (truthy(({ const bool t169656 = (less(get(N8_71761, NM(490), SITE(106435)), Value(17.0), 1) && !truthy(get(N8_71761, NM(65), SITE(106436)))); !t169656 ? Value(t169656) : ({ const Value t169654 = self; ({ const Value t169655[] = {Value(((equal(L5_71763, TX(47)) || equal(L5_71763, TX(48))) ? 0.4 : 0.12))}; invoke(t169654, NM(124), SITE(106437), t169655, uint32_t(1)); }); }); }))) {
(void)({ const double t169657 = 1.0; set(a2_71770, NM(286), Value(t169657), SITE(106438)); t169657; });
}
Value W9_71771 = get(get(self, NM(1088), SITE(106439)), NM(504), SITE(106440));
if (truthy(W9_71771)) {
{
Value k_71774 = ({ const Value t169658 = self; invoke(t169658, NM(61), SITE(106441), nullptr, uint32_t(0)); });
(void)({ Value t169659 = Value(function(w11526, "", 1, {k_71774}, 2)); Value t169660 = made(SHAPE(63), {she_71767, Value(kid3_71769), old3_71768, Value(warm16_71765), Value(cold3_71766)}); f377(a2_71770, W9_71771, t169659, t169660, G.BRIGHT2_2210); });
}
}
Value J4_71772 = ({ Value t169681 = made(SHAPE(1777), {made(SHAPE(1778), {TX(1777), Value(4.0), TX(2377), Value(1.0), ({ const Value t169661 = self; ({ const Value t169662[] = {Value(0.0), Value(0.5)}; invoke(t169661, NM(1132), SITE(106442), t169662, uint32_t(2)); }); })}), made(SHAPE(1779), {TX(11942), Value(1.0), TX(11943), (truthy(({ const Value t169663 = self; ({ const Value t169664[] = {Value(0.4)}; invoke(t169663, NM(124), SITE(106443), t169664, uint32_t(1)); }); })) ? TX(1678) : Value(0.0)), Value(1.0)}), made(SHAPE(1780), {TX(519), TX(519), Value(8.0), TX(11944)}), made(SHAPE(1781), {TX(513), TX(513), Value(1.0), TX(11945), Value(1.02)}), made(SHAPE(1782), {({ const Value t169665 = self; ({ const Value t169666[] = {Value(0.5), Value(1.0)}; invoke(t169665, NM(126), SITE(106444), t169666, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169667 = self; ({ const Value t169668[] = {Value(0.4)}; invoke(t169667, NM(124), SITE(106445), t169668, uint32_t(1)); }); })) ? TX(11946) : Value(0.0)), Value((truthy(({ const Value t169669 = self; ({ const Value t169670[] = {Value(0.6)}; invoke(t169669, NM(124), SITE(106446), t169670, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1783), {TX(1017), TX(11947), ({ const Value t169671 = self; ({ const Value t169672[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169671, NM(1132), SITE(106447), t169672, uint32_t(3)); }); }), ({ const Value t169673 = self; ({ const Value t169674[] = {Value(0.0), Value(0.6)}; invoke(t169673, NM(1132), SITE(106448), t169674, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169675 = self; ({ const Value t169676[] = {Value(0.3)}; invoke(t169675, NM(124), SITE(106449), t169676, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1784), {TX(2610), TX(2610), TX(1158), Value(0.0), Value(0.0), TX(5540)}), made(SHAPE(1785), {Value(5.0), ({ const Value t169677 = self; ({ const Value t169678[] = {TX(486), TX(487)}; invoke(t169677, NM(1132), SITE(106450), t169678, uint32_t(2)); }); }), TX(522), TX(11924), TX(866), Value(0.0), Value(1.03)}), made(SHAPE(1786), {Value(1.0), TX(1596), TX(11948), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169679 = self; ({ const Value t169680[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169679, NM(1132), SITE(106451), t169680, uint32_t(3)); }); })})}); element(t169681, kind3_71759); });
return ({ Obj* t169682 = object(5); t169682->put(NM(83), kind3_71759); t169682->put(NM(454), she_71767); copyInto(t169682, a2_71770); copyInto(t169682, J4_71772); copyInto(t169682, o_71760); Value{t169682}; });
}
// before_ 70553
Value w11624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72071 = c[0]; Value z_72072 = c[1]; 
Value M7_72073 = get(self, NM(2681), SITE(107378)); double e_72074 = ({ double t170607 = (num(x_72071) - num(get(M7_72073, NM(7), SITE(107379)))); (t170607 * (less(get(self, NM(374), SITE(107380)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_72074 > (((-num(get(M7_72073, NM(85), SITE(107381)))) / 2.0) - 0.4)) && (e_72074 < ({ double t170609 = ((num(get(M7_72073, NM(85), SITE(107382))) / 2.0) + 1.2); (t170609 + (num(({ const Value t170608[] = {get(self, NM(374), SITE(107383))}; call(G.abs8_2202, undefined, t170608, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170610[] = {Value((num(z_72072) - num(({ const Value t170611 = self; ({ const Value t170612[] = {x_72071}; invoke(t170611, NM(776), SITE(107384), t170612, uint32_t(1)); }); }))))}; call(G.abs8_2202, undefined, t170610, uint32_t(1)); }), Value(1.4), 0)));
}
// lane 70558
Value w11625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72075 = c[0]; 
Value M7_72076 = get(self, NM(2681), SITE(107385));
return (({ Value t170619 = ({ const Value t170618[] = {Value((num(x_72075) - num(get(M7_72076, NM(7), SITE(107389)))))}; call(G.abs8_2202, undefined, t170618, uint32_t(1)); }); less(t170619, Value((num(get(M7_72076, NM(85), SITE(107390))) / 2.0)), 0); }) ? get(M7_72076, NM(493), SITE(107386)) : Value((30.0 - ({ double t170617 = ({ double t170614 = (30.0 - num(get(M7_72076, NM(493), SITE(107387)))); (t170614 * num(({ const Value t170613[] = {x_72075, Value(14.1)}; call(G.lat_2020, undefined, t170613, uint32_t(2)); }))); }); (t170617 / num(({ const Value t170615[] = {Value(1.0), ({ const Value t170616[] = {get(M7_72076, NM(7), SITE(107388)), Value(14.1)}; call(G.lat_2020, undefined, t170616, uint32_t(2)); })}; call(G.max9_2201, undefined, t170615, uint32_t(2)); }))); }))));
}
// pen2 70739
Value w11661(const Call& c) { (void)c;     Value K2_72190 = c[0]; Value a2_72191 = c[1]; Value x_72192 = c[2]; Value y_72193 = c[3]; Value m3_72194 = c[4]; Value line10_72195 = c[5]; 
Value c2_72196 = get(K2_72190, NM(186), SITE(107619)); Value d_72197 = ({ const Value t170912 = get(a2_72191, NM(370), SITE(107620)); truthy(t170912) ? t170912 : Value(1.0); }); Value X_72198 = Value(function(w11662, "X", 1, {x_72192, m3_72194, d_72197}, 2)); Value Y_72199 = Value(function(w11663, "Y", 1, {y_72193, m3_72194}, 2));
return made(SHAPE(1811), {c2_72196, X_72198, Y_72199, m3_72194, Value(function(w11664, "box", 5, {c2_72196, X_72198, Y_72199, m3_72194, line10_72195, x_72192, d_72197, y_72193}, 0)), Value(function(w11665, "poly", 2, {c2_72196, X_72198, Y_72199, line10_72195, x_72192, m3_72194, d_72197, y_72193}, 0)), Value(function(w11667, "disc", 4, {c2_72196, X_72198, Y_72199, m3_72194, line10_72195, x_72192, d_72197, y_72193}, 0)), Value(function(w11668, "line", 2, {c2_72196, X_72198, Y_72199, m3_72194, x_72192, d_72197, y_72193}, 0)), Value(function(w11670, "oval", 5, {c2_72196, X_72198, Y_72199, m3_72194, x_72192, d_72197, y_72193}, 0))});
}
// box 70746
Value w11664(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value m3_72194 = c.fn->held_()[3]; const Value line10_72195 = c.fn->held_()[4]; const Value x_72192 = c.fn->held_()[5]; const Value d_72197 = c.fn->held_()[6]; const Value y_72193 = c.fn->held_()[7];  Value u_72202 = c[0]; Value v_72203 = c[1]; Value w_72204 = c[2]; Value h4_72205 = c[3]; Value col_72206 = c[4]; Value t170913 = c[5]; if (t170913.undef()) t170913 = Value(true); Value ink2_72207 = t170913; 
(void)({ const Value t170914 = c2_72196; invoke(t170914, NM(119), SITE(107621), nullptr, uint32_t(0)); });
(void)({ const Value t170915 = c2_72196; ({ const Value t170916[] = {({ const Value t170917[] = {f11662(u_72202, x_72192, m3_72194, d_72197), f11662(add(u_72202, w_72204), x_72192, m3_72194, d_72197)}; call(G.min9_2200, undefined, t170917, uint32_t(2)); }), Value(f11663(add(v_72203, h4_72205), y_72193, m3_72194)), Value((num(({ const Value t170918[] = {w_72204}; call(G.abs8_2202, undefined, t170918, uint32_t(1)); })) * num(m3_72194))), Value((num(h4_72205) * num(m3_72194)))}; invoke(t170915, NM(120), SITE(107622), t170916, uint32_t(4)); }); });
(void)({ const Value t170919 = col_72206; set(c2_72196, NM(27), t170919, SITE(107623)); t170919; });
(void)({ const Value t170920 = c2_72196; invoke(t170920, NM(204), SITE(107624), nullptr, uint32_t(0)); });
if (truthy(ink2_72207)) {
{
(void)({ const Value t170921 = line10_72195; set(c2_72196, NM(289), t170921, SITE(107625)); t170921; });
(void)({ const double t170922 = 0.8; set(c2_72196, NM(290), Value(t170922), SITE(107626)); t170922; });
(void)({ const Value t170923 = c2_72196; invoke(t170923, NM(291), SITE(107627), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// packet 70815
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72245 = c[0]; Value a2_72246 = c[1]; Value x_72247 = c[2]; Value y_72248 = c[3]; Value m3_72249 = c[4]; Value t_72250 = c[5]; Value line10_72251 = c[6]; 
Value P15_72252 = ({ const Value t170987[] = {K2_72245, a2_72246, x_72247, y_72248, m3_72249, line10_72251}; call(G.pen2_2224, undefined, t170987, uint32_t(6)); });
(void)({ const Value t170988 = P15_72252; ({ const Value t170989[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t170990[] = {({ const Value t170991 = get(a2_72246, NM(512), SITE(107668)); truthy(t170991) ? t170991 : TX(1722); })}; call(t_72250, undefined, t170990, uint32_t(1)); })}; invoke(t170988, NM(476), SITE(107669), t170989, uint32_t(5)); }); });
(void)({ const Value t170992 = P15_72252; ({ const Value t170993[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t170994[] = {TX(798)}; call(t_72250, undefined, t170994, uint32_t(1)); }), Value(false)}; invoke(t170992, NM(476), SITE(107670), t170993, uint32_t(6)); }); });
(void)({ const Value t170995 = P15_72252; ({ const Value t170996[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t170997[] = {TX(798)}; call(t_72250, undefined, t170997, uint32_t(1)); }), Value(0.014)}; invoke(t170995, NM(49), SITE(107671), t170996, uint32_t(3)); }); });
return undefined;
}
// ball 70938
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72448 = c[0]; Value a2_72449 = c[1]; Value x_72450 = c[2]; Value y_72451 = c[3]; Value m3_72452 = c[4]; Value t_72453 = c[5]; Value line10_72454 = c[6]; 
return ({ const Value t171221 = ({ const Value t171220[] = {K2_72448, a2_72449, x_72450, y_72451, m3_72452, line10_72454}; call(G.pen2_2224, undefined, t171220, uint32_t(6)); }); ({ const Value t171222[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t171223[] = {({ const Value t171224 = get(a2_72449, NM(512), SITE(107758)); truthy(t171224) ? t171224 : TX(519); })}; call(t_72453, undefined, t171223, uint32_t(1)); })}; invoke(t171221, NM(349), SITE(107759), t171222, uint32_t(4)); }); });
}
// glider 71345
Value w11745(const Call& c) { (void)c;     Value c2_72790 = c[0]; Value x_72791 = c[1]; Value y_72792 = c[2]; Value m3_72793 = c[3]; Value d_72794 = c[4]; Value o_72795 = c[5]; 
double k_72796 = Jmax(num(m3_72793), 0.55);
(void)({ const Value t171857 = ({ const Value t171855 = o_72795; ({ const Value t171856[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t171855, NM(178), SITE(108198), t171856, uint32_t(1)); }); }); set(c2_72790, NM(27), t171857, SITE(108199)); t171857; });
(void)({ const Value t171858 = get(o_72795, NM(190), SITE(108200)); set(c2_72790, NM(289), t171858, SITE(108201)); t171858; });
(void)({ const double t171859 = 0.7; set(c2_72790, NM(290), Value(t171859), SITE(108202)); t171859; });
(void)({ const Value t171860 = c2_72790; invoke(t171860, NM(35), SITE(108203), nullptr, uint32_t(0)); });
(void)({ const Value t171861 = c2_72790; ({ const Value t171862[] = {x_72791, y_72792}; invoke(t171861, NM(187), SITE(108204), t171862, uint32_t(2)); }); });
(void)({ const Value t171863 = c2_72790; ({ const Value t171864[] = {Value((num(d_72794) * k_72796)), Value(k_72796)}; invoke(t171863, NM(188), SITE(108205), t171864, uint32_t(2)); }); });
(void)({ const Value t171865 = c2_72790; invoke(t171865, NM(119), SITE(108206), nullptr, uint32_t(0)); });
(void)({ const Value t171866 = c2_72790; ({ const Value t171867[] = {Value(3.2), Value(0.0)}; invoke(t171866, NM(326), SITE(108207), t171867, uint32_t(2)); }); });
(void)({ const Value t171868 = c2_72790; ({ const Value t171869[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t171868, NM(327), SITE(108208), t171869, uint32_t(4)); }); });
(void)({ const Value t171870 = c2_72790; ({ const Value t171871[] = {Value((-3.6)), Value((-0.1))}; invoke(t171870, NM(276), SITE(108209), t171871, uint32_t(2)); }); });
(void)({ const Value t171872 = c2_72790; ({ const Value t171873[] = {Value((-4.0)), Value((-1.3))}; invoke(t171872, NM(276), SITE(108210), t171873, uint32_t(2)); }); });
(void)({ const Value t171874 = c2_72790; ({ const Value t171875[] = {Value((-3.3)), Value((-1.3))}; invoke(t171874, NM(276), SITE(108211), t171875, uint32_t(2)); }); });
(void)({ const Value t171876 = c2_72790; ({ const Value t171877[] = {Value((-2.9)), Value(0.1)}; invoke(t171876, NM(276), SITE(108212), t171877, uint32_t(2)); }); });
(void)({ const Value t171878 = c2_72790; ({ const Value t171879[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t171878, NM(327), SITE(108213), t171879, uint32_t(4)); }); });
(void)({ const Value t171880 = c2_72790; invoke(t171880, NM(204), SITE(108214), nullptr, uint32_t(0)); });
(void)({ const Value t171881 = c2_72790; invoke(t171881, NM(119), SITE(108215), nullptr, uint32_t(0)); });
double w_72797 = (2.0 + (7.0 * num(({ const Value t171882 = get(o_72795, NM(639), SITE(108216)); truthy(t171882) ? t171882 : Value(0.15); }))));
(void)({ const Value t171883 = c2_72790; ({ const Value t171884[] = {Value(0.9), Value((-0.3))}; invoke(t171883, NM(326), SITE(108217), t171884, uint32_t(2)); }); });
(void)({ const Value t171885 = c2_72790; ({ const Value t171886[] = {Value((0.6 - (w_72797 * 0.15))), Value(((-0.3) - (w_72797 * 0.35)))}; invoke(t171885, NM(276), SITE(108218), t171886, uint32_t(2)); }); });
(void)({ const Value t171887 = c2_72790; ({ const Value t171888[] = {Value(0.0), Value((-0.2))}; invoke(t171887, NM(276), SITE(108219), t171888, uint32_t(2)); }); });
(void)({ const Value t171889 = c2_72790; ({ const Value t171890[] = {Value((0.2 + (w_72797 * 0.1))), Value((w_72797 * 0.28))}; invoke(t171889, NM(276), SITE(108220), t171890, uint32_t(2)); }); });
(void)({ const Value t171891 = c2_72790; invoke(t171891, NM(277), SITE(108221), nullptr, uint32_t(0)); });
(void)({ const Value t171892 = c2_72790; invoke(t171892, NM(204), SITE(108222), nullptr, uint32_t(0)); });
(void)({ const Value t171893 = c2_72790; invoke(t171893, NM(40), SITE(108223), nullptr, uint32_t(0)); });
return undefined;
}
// tileRow 72899
Value w11870(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2269)) {
(void)({ const Value t172676 = ({ Value t172675 = G.going_2273; if (!truthy(t172675)) { t172675 = call(G.tiles_7557, undefined, nullptr, uint32_t(0)); G.going_2273 = t172675; } t172675; }); invoke(t172676, NM(113), SITE(108862), nullptr, uint32_t(0)); });
}
return undefined;
}
// course 75169
Value w11998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73986 = c[0]; Value rate_73987 = c[1]; 
double w_73988 = ({ double t174416 = (num(dt_73986) / 3600.0); (t174416 * num(({ const Value t174415[] = {rate_73987, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174415, uint32_t(3)); }))); });
(void)({ const Value t174417 = self; const Value t174419 = get(t174417, NM(3195), SITE(109860)); const Value t174420 = add(t174419, Value(w_73988)); set(t174417, NM(3195), t174420, SITE(109861)); t174420; });
if (({ Value t174421 = get(self, NM(3195), SITE(109862)); less(t174421, get(self, NM(113), SITE(109863)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109864)), TX(12033)) || equal(get(self, NM(219), SITE(109865)), TX(12034))) && !truthy(({ const Value t174422 = self; ({ const Value t174423[] = {get(self, NM(219), SITE(109866))}; invoke(t174422, NM(3016), SITE(109867), t174423, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109868)), Value(1.0), 3))) {
(void)({ const double t174425 = ({ Value t174424 = get(self, NM(113), SITE(109869)); Jmin(num(t174424), num(add(get(self, NM(3195), SITE(109870)), Value(0.4)))); }); set(self, NM(113), Value(t174425), SITE(109871)); t174425; });
}
return undefined;
}
}
Value k_73989 = ({ const Value t174426 = self; invoke(t174426, NM(2706), SITE(109872), nullptr, uint32_t(0)); }); Value c2_73990 = ({ const Value t174427 = element(G.COURSE_2364, k_73989); truthy(t174427) ? t174427 : get(G.COURSE_2364, NM(3204), SITE(109873)); }); double come_73991 = ({ double t174430 = ({ Value t174429 = get(c2_73990, NM(3137), SITE(109874)); (num(t174429) * (0.8 + (0.5 * num(({ const Value t174428 = self; invoke(t174428, NM(1387), SITE(109875), nullptr, uint32_t(0)); }))))); }); (t174430 * ((equal(get(self, NM(219), SITE(109876)), TX(12033)) || equal(get(self, NM(219), SITE(109877)), TX(12034))) ? 0.8 : 1.0)); });
(void)({ const Value t174436 = ({ Value t174435 = ({ Value t174431 = add(get(self, NM(3195), SITE(109878)), Value(come_73991)); add(t174431, get(c2_73990, NM(60), SITE(109879))); }); add(t174435, Value(({ double t174434 = ({ Value t174432 = get(c2_73990, NM(129), SITE(109880)); (num(t174432) - num(get(c2_73990, NM(60), SITE(109881)))); }); (t174434 * num(({ const Value t174433 = self; invoke(t174433, NM(1387), SITE(109882), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t174436, SITE(109883)); t174436; });
(void)({ const Value t174437 = self; ({ const Value t174438[] = {k_73989, Value(((come_73991 * 3600.0) / num(({ const Value t174439[] = {rate_73987, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t174439, uint32_t(3)); }))))}; invoke(t174437, NM(639), SITE(109884), t174438, uint32_t(2)); }); });
return undefined;
}
// when 75787
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74214 = c[0]; 
return ({ const Value t175310[] = {get(q2_74214, NM(268), SITE(110649)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t175310, uint32_t(3)); });
}
// chair 75945
Value w12055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74295 = c[0]; Value e_74296 = c[1]; Value c2_74297 = c[2]; Value P15_74298 = c[3]; Value t_74299 = c[4]; 
(void)({ const Value t175560 = c2_74297; ({ const Value t175561[] = {Value((num(t_74299) * num(get(e_74296, NM(412), SITE(110883)))))}; invoke(t175560, NM(279), SITE(110884), t175561, uint32_t(1)); }); });
(void)({ const Value t175562 = self; ({ const Value t175563[] = {c2_74297, ({ const Value t175564[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74298, undefined, t175564, uint32_t(1)); }), Value((-0.45))}; invoke(t175562, NM(801), SITE(110885), t175563, uint32_t(3)); }); });
return undefined;
}
// barrel 76025
Value w12061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74332 = c[0]; Value col_74333 = c[1]; Value y_74334 = c[2]; Value t175672 = c[3]; if (t175672.undef()) t175672 = Value(0.0); Value lid6_74335 = t175672; 
(void)({ const Value t175673 = col_74333; set(c2_74332, NM(27), t175673, SITE(110947)); t175673; });
(void)({ const Value t175674 = c2_74332; invoke(t175674, NM(119), SITE(110948), nullptr, uint32_t(0)); });
(void)({ const Value t175675 = c2_74332; ({ const Value t175676[] = {Value((-0.24)), add(y_74334, Value(0.06))}; invoke(t175675, NM(326), SITE(110949), t175676, uint32_t(2)); }); });
(void)({ const Value t175677 = c2_74332; ({ const Value t175678[] = {Value((-0.31)), add(y_74334, Value(1.0))}; invoke(t175677, NM(276), SITE(110950), t175678, uint32_t(2)); }); });
(void)({ const Value t175679 = c2_74332; ({ const Value t175680[] = {Value(0.31), add(y_74334, Value(1.0))}; invoke(t175679, NM(276), SITE(110951), t175680, uint32_t(2)); }); });
(void)({ const Value t175681 = c2_74332; ({ const Value t175682[] = {Value(0.24), add(y_74334, Value(0.06))}; invoke(t175681, NM(276), SITE(110952), t175682, uint32_t(2)); }); });
(void)({ const Value t175683 = c2_74332; invoke(t175683, NM(277), SITE(110953), nullptr, uint32_t(0)); });
(void)({ const Value t175684 = c2_74332; invoke(t175684, NM(204), SITE(110954), nullptr, uint32_t(0)); });
(void)({ const Value t175685 = c2_74332; invoke(t175685, NM(291), SITE(110955), nullptr, uint32_t(0)); });
(void)({ const Value t175686 = c2_74332; invoke(t175686, NM(35), SITE(110956), nullptr, uint32_t(0)); });
(void)({ const Value t175687 = c2_74332; ({ const Value t175688[] = {Value((-0.33)), add(y_74334, Value(1.0))}; invoke(t175687, NM(187), SITE(110957), t175688, uint32_t(2)); }); });
(void)({ const Value t175689 = c2_74332; ({ const Value t175690[] = {Value((num(lid6_74335) * 1.9))}; invoke(t175689, NM(279), SITE(110958), t175690, uint32_t(1)); }); });
(void)({ const Value t175691 = c2_74332; ({ const Value t175692[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175691, NM(46), SITE(110959), t175692, uint32_t(4)); }); });
(void)({ const Value t175693 = c2_74332; invoke(t175693, NM(40), SITE(110960), nullptr, uint32_t(0)); });
(void)({ const Value t175694 = c2_74332; invoke(t175694, NM(119), SITE(110961), nullptr, uint32_t(0)); });
(void)({ const Value t175695 = c2_74332; ({ const Value t175696[] = {Value((-0.2)), add(y_74334, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2392)}; invoke(t175695, NM(275), SITE(110962), t175696, uint32_t(5)); }); });
(void)({ const Value t175697 = c2_74332; invoke(t175697, NM(204), SITE(110963), nullptr, uint32_t(0)); });
(void)({ const Value t175698 = c2_74332; invoke(t175698, NM(291), SITE(110964), nullptr, uint32_t(0)); });
return undefined;
}
// dress 76429
Value w12088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74446 = c[0]; Value X_74447 = c[1]; Value K2_74448 = c[2]; 
Value q2_74449 = ({ const Value t176263 = get(self, NM(806), SITE(111334)); truthy(t176263) ? t176263 : ({ const Value t176261 = self; ({ const Value t176262[] = {get(K2_74448, NM(501), SITE(111335))}; invoke(t176261, NM(777), SITE(111336), t176262, uint32_t(1)); }); }); }); Value id_74450 = ({ const Value t176264 = get(o_74446, NM(80), SITE(111337)); !t176264.none() ? t176264 : Value(Jround((num(X_74447) / 25.0))); }); Value r4_74451 = Value(function(w12089, "r4", 1, {id_74450, self}, 2)); Value n3_74452 = id_74450;
Value g_74453 = ({ const Value t176265 = get(self, NM(2225), SITE(111338)); ({ const Value t176266[] = {n3_74452}; invoke(t176265, NM(75), SITE(111339), t176266, uint32_t(1)); }); });
if (({ Value t176267 = g_74453; equal(t176267, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2225), SITE(111340)), NM(111), SITE(111341)), Value(90.0), 1)) {
(void)({ const Value t176268 = get(self, NM(2225), SITE(111342)); ({ const Value t176269[] = {get(({ const Value t176271 = ({ const Value t176270 = get(self, NM(2225), SITE(111343)); invoke(t176270, NM(112), SITE(111344), nullptr, uint32_t(0)); }); invoke(t176271, NM(113), SITE(111345), nullptr, uint32_t(0)); }), NM(114), SITE(111346))}; invoke(t176268, NM(115), SITE(111347), t176269, uint32_t(1)); }); });
}
(void)(g_74453 = Value(((equal(get(o_74446, NM(361), SITE(111348)), TX(1320)) && less(({ Value t176272 = get(q2_74449, NM(489), SITE(111349)); add(t176272, get(q2_74449, NM(561), SITE(111350))); }), Value(0.1), 1)) || ({ Value t176277 = ({ const Value t176273[] = {Value(1.0)}; call(r4_74451, undefined, t176273, uint32_t(1)); }); less(t176277, Value((0.9 * ({ Value t176276 = ({ const Value t176274[] = {get(q2_74449, NM(268), SITE(111351)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t176274, uint32_t(3)); }); Jmax(num(t176276), (0.7 * num(({ const Value t176275[] = {get(q2_74449, NM(489), SITE(111352)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t176275, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74453 = made(SHAPE(1863), {g_74453, get(q2_74449, NM(458), SITE(111353))}));
(void)({ const Value t176278 = get(self, NM(2225), SITE(111354)); ({ const Value t176279[] = {n3_74452, g_74453}; invoke(t176278, NM(76), SITE(111355), t176279, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t176281 = ({ const Value t176280 = get(g_74453, NM(715), SITE(111356)); !truthy(t176280) ? t176280 : Value(!truthy(get(o_74446, NM(617), SITE(111357)))); }); !truthy(t176281) ? t176281 : Value(!truthy(get(o_74446, NM(1134), SITE(111358)))); }))) {
return null;
}
Value p_74454 = ({ Obj* t176282 = object(1); copyInto(t176282, o_74446); Value{t176282}; });
if (truthy(({ const Value t176283 = get(g_74453, NM(458), SITE(111359)); !truthy(t176283) ? t176283 : Value(!truthy(get(p_74454, NM(297), SITE(111360)))); }))) {
{
(void)({ const double t176284 = 3.0; set(p_74454, NM(297), Value(t176284), SITE(111361)); t176284; });
(void)({ const Value t176287 = ({ Value t176286 = listed({TX(515), TX(11751), TX(12062), TX(12063)}); element(t176286, double(i32((num(({ const Value t176285[] = {Value(2.0)}; call(r4_74451, undefined, t176285, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74454, NM(469), t176287, SITE(111362)); t176287; });
}
}
if (truthy(({ const Value t176289 = ({ const Value t176288 = get(o_74446, NM(617), SITE(111363)); truthy(t176288) ? t176288 : Value(equal(get(o_74446, NM(361), SITE(111364)), TX(530))); }); truthy(t176289) ? t176289 : Value(equal(get(o_74446, NM(361), SITE(111365)), TX(1076))); }))) {
return p_74454;
}
if (truthy(({ const Value t176296 = ({ const bool t176294 = less(({ Value t176290 = get(q2_74449, NM(489), SITE(111366)); add(t176290, get(q2_74449, NM(561), SITE(111367))); }), Value(0.06), 1); !t176294 ? Value(t176294) : ({ const Value t176293 = ({ const Value t176291 = get(o_74446, NM(1134), SITE(111368)); truthy(t176291) ? t176291 : Value(equal(get(o_74446, NM(361), SITE(111369)), TX(1320))); }); truthy(t176293) ? t176293 : Value(less(({ const Value t176292[] = {Value(3.0)}; call(r4_74451, undefined, t176292, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t176296) ? t176296 : Value(!truthy(({ const Value t176295 = get(o_74446, NM(84), SITE(111370)); !truthy(t176295) ? t176295 : Value(!equal(get(o_74446, NM(84), SITE(111371)), TX(1074))); }))); }))) {
{
(void)({ const double t176297 = (less(get(q2_74449, NM(268), SITE(111372)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74454, NM(511), Value(t176297), SITE(111373)); t176297; });
(void)({ const Value t176300 = ({ const Value t176298[] = {({ Value t176299 = get(q2_74449, NM(489), SITE(111374)); add(t176299, get(q2_74449, NM(561), SITE(111375))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t176298, uint32_t(3)); }); set(p_74454, NM(137), t176300, SITE(111376)); t176300; });
(void)({ const Value t176303 = ({ Value t176302 = listed({TX(12064), TX(12065), TX(12066), TX(12067), TX(12068)}); element(t176302, double(i32((num(({ const Value t176301[] = {Value(4.0)}; call(r4_74451, undefined, t176301, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74454, NM(463), t176303, SITE(111377)); t176303; });
}
}
(void)({ const Value t176304 = get(q2_74449, NM(268), SITE(111378)); set(p_74454, NM(578), t176304, SITE(111379)); t176304; });
return p_74454;
}
// tick 76560
Value w12099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74521 = c[0]; Value here3_74522 = c[1]; 
(void)({ const Value t176477 = ({ Value t176476 = ({ const Value t176473 = get(self, NM(1913), SITE(111538)); truthy(t176473) ? t176473 : Value(0.0); }); add(t176476, Value((num(dt_74521) * num(({ const Value t176474[] = {Value(0.45), Value(1.35), ({ const Value t176475[] = {get(here3_74522, NM(489), SITE(111539)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t176475, uint32_t(3)); })}; call(G.mix3_265, undefined, t176474, uint32_t(3)); }))))); }); set(self, NM(1913), t176477, SITE(111540)); t176477; });
return undefined;
}
// look 77377
Value w12167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75167 = c[0]; 
double m3_75168 = ({ Value t177750 = get(K2_75167, NM(116), SITE(112655)); (num(t177750) / num(add(Value(30.0), get(K2_75167, NM(587), SITE(112656))))); }); Value X_75169 = ({ Value t177755 = get(K2_75167, NM(103), SITE(112657)); add(t177755, Value((({ Value t177754 = ({ Value t177751 = get(get(K2_75167, NM(476), SITE(112658)), NM(7), SITE(112659)); add(t177751, Value((num(get(get(K2_75167, NM(476), SITE(112660)), NM(4), SITE(112661))) / 2.0))); }); (num(t177754) - num(({ const Value t177752 = K2_75167; ({ const Value t177753[] = {get(K2_75167, NM(103), SITE(112662)), Value(30.0)}; invoke(t177752, NM(592), SITE(112663), t177753, uint32_t(2)); }); }))); }) / m3_75168))); }); Value own9_75170 = ({ const Value t177756 = get(get(K2_75167, NM(268), SITE(112664)), NM(296), SITE(112665)); truthy(t177756) ? t177756 : Value(0.0); }); double d_75171 = ((({ Value t177758 = get(self, NM(3244), SITE(112668)); equal(t177758, ({ 0.0; undefined; })); }) || !less(get(self, NM(2647), SITE(112669)), Value(0.002), 1)) ? 0.0 : (({ double t177757 = (num(X_75169) - num(get(self, NM(3244), SITE(112666)))); (t177757 / num(get(self, NM(2647), SITE(112667)))); }) - num(own9_75170)));
(void)({ const Value t177759 = X_75169; set(self, NM(3244), t177759, SITE(112670)); t177759; });
(void)({ const Value t177764 = ((std::fabs(d_75171) > 25.0) ? Value(0.0) : ({ Value t177763 = ({ const Value t177760 = get(self, NM(1138), SITE(112671)); truthy(t177760) ? t177760 : Value(0.0); }); add(t177763, Value(({ double t177762 = (d_75171 - num(({ const Value t177761 = get(self, NM(1138), SITE(112672)); truthy(t177761) ? t177761 : Value(0.0); }))); (t177762 * Jmin(1.0, (num(get(self, NM(2647), SITE(112673))) * 10.0))); }))); })); set(self, NM(1138), t177764, SITE(112674)); t177764; });
return undefined;
}
// from4 77448
double f12174(Value z_75243, Value K2_75222, Value box11_75223, Value c0_75232, Value dz_75225, Value f3_75224) { 
return (num(({ Value t177876 = get(K2_75222, NM(103), SITE(112813)); add(t177876, Value((({ double t177875 = (num(get(box11_75223, NM(7), SITE(112814))) - num(c0_75232)); (t177875 * num(add(z_75243, dz_75225))); }) / num(f3_75224)))); })) - 3.0);
}
// function 77970
Value w12219(const Call& c) { (void)c;   const Value s2_75692 = c.fn->held_()[0];  Value p2_75701 = c[0]; 
(void)({ const Value t178590 = p2_75701; ({ const Value t178591[] = {TX(12087), ({ const Value t178592 = get(s2_75692, NM(392), SITE(113321)); truthy(t178592) ? t178592 : TX(6837); })}; invoke(t178590, NM(550), SITE(113322), t178591, uint32_t(2)); }); });
(void)({ const Value t178593 = p2_75701; ({ const Value t178594[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1852), Value(0.01)}; invoke(t178593, NM(117), SITE(113323), t178594, uint32_t(3)); }); });
return undefined;
}
// function 81096
Value w12459(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76679 = c.fn->held_()[0];  Value p_76680 = c[0]; 
return ({ Obj* t180777 = object(2); copyInto(t180777, p_76680); t180777->put(NM(608), add(view10_76679, ({ const Value t180778[] = {Value((num(get(p_76680, NM(608), SITE(114562))) - num(view10_76679)))}; call(G.squeeze_2616, undefined, t180778, uint32_t(1)); }))); Value{t180777}; });
}
// runOf 87965
Value w12642(const Call& c) { (void)c;     Value i_77908 = c[0]; 
double d_77909 = (truthy(double(i32(num(get(i_77908, NM(492), SITE(116396)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_77910 = get(i_77908, NM(492), SITE(116397));
return made(SHAPE(1895), {Value(function(w12643, "X", 1, {i_77908, Value(d_77909), sd_77910}, 2)), Value(function(w12644, "w", 1, {sd_77910}, 2))});
}
// behind2 88205
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78006 = c[0]; 
for (Walk t184063(get(K2_78006, NM(450), SITE(116611))); t184063.next();) { Value i_78007 = t184063.now();
if (equal(get(i_78007, NM(83), SITE(116612)), TX(616))) {
{
if (equal(get(i_78007, NM(478), SITE(116613)), TX(12338))) {
(void)({ const Value t184064[] = {K2_78006, i_78007, Value(7.0), Value(100.0)}; call(G.lift_2741, undefined, t184064, uint32_t(4)); });
}
}
}
}
return undefined;
}
// high4 88416
double f12705(double i_78201, double e_78202, Value d_78190, Value sd_78141, Value i0_78135, double m3_78144) { Globals& G = *now_; 
return (({ double t184409 = Jmin(1.0, (num(element(d_78190, i_78201)) * 5.0)); (t184409 * (5.0 + (8.0 * num(({ const Value t184408[] = {sd_78141, Value(1706.0), add(i0_78135, Value(i_78201)), Value(e_78202)}; call(G.hash_268, undefined, t184408, uint32_t(4)); }))))); }) * m3_78144);
}
// function 88527
Value w12716(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78233 = c.fn->held_()[0]; const double H7_78234 = num(c.fn->held_()[1]); const double rise_78237 = num(c.fn->held_()[2]);  Value e_78248 = c[0]; 
return listed({listed({Value(({ double t184502 = (num(w_78233) / 2.0); (t184502 - (0.75 * std::cos(((num(e_78248) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78234 + (rise_78237 * 0.3)) - (0.75 * std::sin(((num(e_78248) * G.TAU8_1155) / 6.0)))))}), listed({Value(({ double t184503 = (num(w_78233) / 2.0); (t184503 + (0.75 * std::cos(((num(e_78248) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78234 + (rise_78237 * 0.3)) + (0.75 * std::sin(((num(e_78248) * G.TAU8_1155) / 6.0)))))})});
}
// summer 88645
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value e_78282 = c[0]; 
return ({ const bool t184556 = (less(get(e_78282, NM(614), SITE(116910)), Value(135.0), 1) && less(get(e_78282, NM(614), SITE(116911)), Value(265.0), 0)); !t184556 ? Value(t184556) : ({ const Value t184555[] = {e_78282}; call(G.day2_2786, undefined, t184555, uint32_t(1)); }); });
}
// summitcross 89258
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78539 = c[0]; Value q2_78540 = c[1]; Value T6_78541 = c[2]; 
Value P15_78542 = f477(K2_78539, T6_78541, undefined);
(void)({ const Value t185040 = P15_78542; ({ const Value t185041[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t185040, NM(562), SITE(117217), t185041, uint32_t(2)); }); });
(void)({ const Value t185042 = P15_78542; ({ const Value t185043[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185042, NM(476), SITE(117218), t185043, uint32_t(5)); }); });
(void)({ const Value t185044 = P15_78542; ({ const Value t185045[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185044, NM(476), SITE(117219), t185045, uint32_t(5)); }); });
(void)({ const Value t185046 = P15_78542; ({ const Value t185047[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t185046, NM(476), SITE(117220), t185047, uint32_t(5)); }); });
if (truthy(({ const Value t185048[] = {K2_78539}; call(G.out4_2801, undefined, t185048, uint32_t(1)); }))) {
{
(void)({ const Value t185049[] = {K2_78539, q2_78540, Value((-2.3)), made(SHAPE(1534), {TX(1320), TX(2171), Value(1.0), TX(511)})}; call(G.one6_2804, undefined, t185049, uint32_t(4)); });
(void)({ const Value t185050[] = {K2_78539, q2_78540, Value(2.6), made(SHAPE(1914), {Value((-1.0)), TX(1413), TX(511)}), Value(1.0)}; call(G.one6_2804, undefined, t185050, uint32_t(5)); });
}
}
return undefined;
}
// snow 89419
Value w12812(const Call& c) { (void)c;     Value d_78643 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78643) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 89464
Value w12814(const Call& c) { (void)c;     Value r4_78645 = c[0]; Value d_78646 = c[1]; Value H7_78647 = c[2]; 
return (less(r4_78645, Value(0.45), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : (less(r4_78645, Value(0.58), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : (less(r4_78645, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// function 91019
Value w12936(const Call& c) { (void)c;   const Value K2_79268 = c.fn->held_()[0]; const Value i_79269 = c.fn->held_()[1];  Value X_79277 = c[0]; 
return ({ const Value t187103 = get(K2_79268, NM(104), SITE(118418)); ({ const Value t187104[] = {X_79277, Value((num(get(i_79269, NM(493), SITE(118419))) - 2.0))}; invoke(t187103, NM(81), SITE(118420), t187104, uint32_t(2)); }); });
}
// sleeper 91081
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79332 = c[0]; Value P15_79333 = c[1]; Value a2_79334 = c[2]; Value seed2_79335 = c[3]; 
Value o_79336 = ({ const Value t187251 = K2_79332; ({ const Value t187252[] = {seed2_79335}; invoke(t187251, NM(631), SITE(118540), t187252, uint32_t(1)); }); }); const Value t187253 = K2_79332; needObject(t187253); Value c2_79337 = get(t187253, NM(186), SITE(118541)); Value L5_79338 = get(t187253, NM(207), SITE(118542)); Value w_79340 = get(P15_79333, NM(302), SITE(118543)); double breath_79341 = (0.012 * std::sin(num(add(Value((num(get(K2_79332, NM(502), SITE(118544))) * 1.5)), seed2_79335)))); Value wood5_79343 = ({ const Value t187254 = K2_79332; ({ const Value t187255[] = {({ const Value t187256 = K2_79332; ({ const Value t187257[] = {({ const Value t187258 = L5_79338; ({ const Value t187259[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t187258, NM(193), SITE(118545), t187259, uint32_t(1)); }); }), get(L5_79338, NM(104), SITE(118546)), Value(0.1)}; invoke(t187256, NM(556), SITE(118547), t187257, uint32_t(3)); }); })}; invoke(t187254, NM(555), SITE(118548), t187255, uint32_t(1)); }); });
(void)({ const Value t187260 = P15_79333; ({ const Value t187261[] = {listed({listed({listed({f12946((-0.42), a2_79334), Value(0.0)}), listed({f12946((-0.2), a2_79334), Value(0.46)}), listed({f12946((-0.52), a2_79334), Value(1.12)})}), listed({listed({f12946((-0.2), a2_79334), Value(0.46)}), listed({f12946(0.2, a2_79334), Value(0.52)}), listed({f12946(0.02, a2_79334), Value(0.0)})})}), wood5_79343, Value(Jmax(1.3, (0.06 * num(w_79340))))}; invoke(t187260, NM(210), SITE(118549), t187261, uint32_t(3)); }); });
(void)({ const Value t187262 = P15_79333; ({ const Value t187263[] = {listed({listed({listed({f12946(0.78, a2_79334), Value(0.0)}), listed({f12946(0.78, a2_79334), Value(0.62)})}), listed({listed({f12946(0.5, a2_79334), Value(0.6)}), listed({f12946(1.5, a2_79334), Value(0.6)})}), listed({listed({f12946(1.4, a2_79334), Value(0.0)}), listed({f12946(1.4, a2_79334), Value(0.62)})})}), wood5_79343, Value(Jmax(1.2, (0.05 * num(w_79340))))}; invoke(t187262, NM(210), SITE(118550), t187263, uint32_t(3)); }); });
(void)({ Value t187264 = listed({listed({f12946((-0.12), a2_79334), Value(0.58)}), listed({f12946(0.34, a2_79334), Value(0.74)}), listed({f12946(0.86, a2_79334), Value(0.7)}), listed({f12946(0.98, a2_79334), Value(0.86)})}); f12947(t187264, f12945(get(o_79336, NM(258), SITE(118551)), K2_79332, L5_79338), 0.13, c2_79337, P15_79333, w_79340); });
(void)({ Value t187265 = listed({listed({f12946((-0.14), a2_79334), Value(0.6)}), listed({f12946((-0.34), a2_79334), Value((1.06 + breath_79341))})}); f12947(t187265, f12945(get(o_79336, NM(460), SITE(118552)), K2_79332, L5_79338), 0.24, c2_79337, P15_79333, w_79340); });
(void)({ Value t187266 = listed({listed({f12946((-0.32), a2_79334), Value((1.0 + breath_79341))}), listed({f12946((-0.08), a2_79334), Value((0.8 + breath_79341))}), listed({f12946(0.06, a2_79334), Value((0.82 + breath_79341))})}); f12947(t187266, f12945(get(o_79336, NM(460), SITE(118553)), K2_79332, L5_79338), 0.08, c2_79337, P15_79333, w_79340); });
(void)({ const Value t187267 = P15_79333; ({ const Value t187268[] = {f12946((-0.4), a2_79334), Value((1.27 + breath_79341)), Value(0.115), f12945(get(o_79336, NM(284), SITE(118554)), K2_79332, L5_79338), Value(true)}; invoke(t187267, NM(349), SITE(118555), t187268, uint32_t(5)); }); });
(void)({ const Value t187269 = P15_79333; ({ const Value t187270[] = {({ const Value t187271 = listed({listed({f12946((-0.56), a2_79334), Value(1.42)}), listed({f12946((-0.5), a2_79334), Value(1.5)}), listed({f12946((-0.3), a2_79334), Value(1.44)}), listed({f12946((-0.24), a2_79334), Value(1.3)}), listed({f12946((-0.14), a2_79334), Value(1.22)}), listed({f12946((-0.2), a2_79334), Value(1.17)}), listed({f12946((-0.36), a2_79334), Value(1.32)})}); ({ const Value t187272[] = {Value(function(w12948, "", 1, {Value(breath_79341)}, 2))}; invoke(t187271, NM(16), SITE(118556), t187272, uint32_t(1)); }); }), f12945(({ Value t187273 = G.HATS2_2877; element(t187273, Jmod(num(seed2_79335), 4.0)); }), K2_79332, L5_79338)}; invoke(t187269, NM(562), SITE(118557), t187270, uint32_t(2)); }); });
(void)({ const Value t187274 = TX(241); set(c2_79337, NM(325), t187274, SITE(118558)); t187274; });
(void)({ const Value t187275 = TX(1789); set(c2_79337, NM(303), t187275, SITE(118559)); t187275; });
return undefined;
}
// cone3 91673
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79681 = c[0]; Value k_79682 = c[1]; Value X_79683 = c[2]; Value w_79684 = c[3]; 
double u_79685 = (num(X_79683) / num(w_79684)); double i_79686 = std::floor(u_79685);
double h4_79687 = 0.0;
{ double e_79688 = (i_79686 - 1.0);
for (; (e_79688 <= (i_79686 + 1.0)); (e_79688 = (e_79688 + 1.0))) {
{
double c2_79689 = ({ double t188229 = (e_79688 + 0.5); (t188229 + (0.5 * (num(({ const Value t188228[] = {sd_79681, k_79682, Value(e_79688)}; call(G.hash_268, undefined, t188228, uint32_t(3)); })) - 0.5))); }); double r4_79690 = (0.55 + (0.4 * num(({ const Value t188230[] = {sd_79681, add(k_79682, Value(1.0)), Value(e_79688)}; call(G.hash_268, undefined, t188230, uint32_t(3)); })))); double d_79691 = (std::fabs((u_79685 - c2_79689)) / r4_79690);
if ((d_79691 < 1.0)) {
(void)(h4_79687 = ({ double t188232 = h4_79687; Jmax(t188232, ((0.35 + (0.65 * num(({ const Value t188231[] = {sd_79681, add(k_79682, Value(2.0)), Value(e_79688)}; call(G.hash_268, undefined, t188231, uint32_t(3)); })))) * Jpow((1.0 - d_79691), 0.82))); }));
}
}
} }
return Value(h4_79687);
}
// group6 91738
Value w13032(const Call& c) { (void)c;     Value l_79785 = c[0]; 
return ({ const Value t188299 = global(NM(50), SITE(119211)); ({ const Value t188300[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79785})}; invoke(t188299, NM(55), SITE(119212), t188300, uint32_t(2)); }); });
}
// share 92051
Value w13050(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79823 = c.fn->held_()[0]; const Value sd_79832 = c.fn->held_()[1]; const Value n3_79824 = c.fn->held_()[2]; const Value z_79825 = c.fn->held_()[3];  Value X_79841 = c[0]; 
return Value(({ Value t188402 = ({ const Value t188398 = ({ const Value t188397[] = {K2_79823, TX(6765)}; call(G.share3_2905, undefined, t188397, uint32_t(2)); }); ({ const Value t188399[] = {X_79841}; call(t188398, undefined, t188399, uint32_t(1)); }); }); (num(t188402) * num(({ const Value t188400[] = {({ const Value t188401[] = {sd_79832, add(Value(1757.0), n3_79824), Value((num(X_79841) / (num(z_79825) * 0.5)))}; call(G.noise_269, undefined, t188401, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t188400, uint32_t(3)); }))); }));
}
// shorecamp 94349
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80598 = c[0]; Value i_80599 = c[1]; Value T6_80600 = c[2]; 
Value P15_80601 = ({ const Value t190098[] = {K2_80598, T6_80600}; call(G.kit3_2990, undefined, t190098, uint32_t(2)); });
{ double e_80602 = 0.0;
for (; (e_80602 < 3.0); (e_80602 = (e_80602 + 1.0))) {
{
Value a2_80603 = ({ Value t190100 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t190100, e_80602); }); Value q2_80604 = ({ Value t190102 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t190102, Jmod(num(({ double t190101 = e_80602; add(Value(t190101), get(i_80599, NM(492), SITE(120268))); })), 3.0)); });
(void)({ const Value t190103 = P15_80601; ({ const Value t190104[] = {listed({listed({Value((num(a2_80603) - 2.2)), Value(0.0)}), listed({Value((num(a2_80603) - 0.6)), Value(1.7)}), listed({add(a2_80603, Value(0.8)), Value(1.8)}), listed({add(a2_80603, Value(2.4)), Value(0.0)})}), q2_80604}; invoke(t190103, NM(562), SITE(120269), t190104, uint32_t(2)); }); });
(void)({ const Value t190105 = P15_80601; ({ const Value t190106[] = {listed({listed({Value((num(a2_80603) - 0.5)), Value(0.0)}), listed({a2_80603, Value(1.4)}), listed({add(a2_80603, Value(0.7)), Value(0.0)})}), ({ const Value t190107 = q2_80604; ({ const Value t190108[] = {Value(function(w13214, "", 1, {}, 2))}; invoke(t190107, NM(16), SITE(120270), t190108, uint32_t(1)); }); }), Value(false)}; invoke(t190105, NM(562), SITE(120271), t190106, uint32_t(3)); }); });
(void)({ const Value t190109 = P15_80601; ({ const Value t190110[] = {a2_80603, Value(0.8), Value(2.0), G.WARM4_1157, Value(0.4)}; invoke(t190109, NM(572), SITE(120272), t190110, uint32_t(5)); }); });
}
} }
(void)({ const Value t190111 = P15_80601; ({ const Value t190112[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80601, NM(190), SITE(120273)), Value(1.0)}; invoke(t190111, NM(210), SITE(120274), t190112, uint32_t(3)); }); });
(void)({ const Value t190113 = P15_80601; ({ const Value t190114[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190113, NM(562), SITE(120275), t190114, uint32_t(2)); }); });
(void)({ const Value t190115[] = {K2_80598, i_80599, Value((num(get(i_80599, NM(493), SITE(120276))) - 1.0)), listed({listed({Value((-22.0)), TX(757), TX(12866), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1735), ({ Value t190116 = G.PAINT_3000; element(t190116, Jmod(num(get(i_80599, NM(492), SITE(120277))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2997, undefined, t190115, uint32_t(4)); });
(void)({ const Value t190117[] = {K2_80598, i_80599, Value((num(get(i_80599, NM(493), SITE(120278))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(7.2), made(SHAPE(56), {TX(1320), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1956), {TX(1413), Value(1.0), Value(0.7)})})})}; call(G.people3_2996, undefined, t190117, uint32_t(4)); });
return undefined;
}
// oldsawmill 94498
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80677 = c[0]; Value i_80678 = c[1]; Value T6_80679 = c[2]; 
Value P15_80680 = ({ const Value t190367[] = {K2_80677, T6_80679, made(SHAPE(273), {Value((less(({ const Value t190368 = T6_80679; ({ const Value t190369[] = {Value(1.0)}; invoke(t190368, NM(61), SITE(120451), t190369, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190367, uint32_t(3)); });
(void)({ const Value t190370 = P15_80680; ({ const Value t190371[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t190370, NM(562), SITE(120452), t190371, uint32_t(2)); }); });
(void)({ const Value t190372 = P15_80680; ({ const Value t190373[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t190372, NM(215), SITE(120453), t190373, uint32_t(2)); }); });
(void)({ const Value t190374 = P15_80680; ({ const Value t190375[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t190374, NM(210), SITE(120454), t190375, uint32_t(3)); }); });
(void)({ const Value t190376 = P15_80680; ({ const Value t190377[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t190376, NM(476), SITE(120455), t190377, uint32_t(5)); }); });
(void)({ const Value t190378 = P15_80680; ({ const Value t190379[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t190378, NM(562), SITE(120456), t190379, uint32_t(2)); }); });
(void)({ const Value t190380 = P15_80680; ({ const Value t190381[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t190380, NM(476), SITE(120457), t190381, uint32_t(5)); }); });
(void)({ const Value t190382 = P15_80680; ({ const Value t190383[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t190382, NM(210), SITE(120458), t190383, uint32_t(3)); }); });
{ double e_80681 = 0.0;
for (; (e_80681 < 9.0); (e_80681 = (e_80681 + 1.0))) {
(void)({ const Value t190385 = P15_80680; ({ const Value t190386[] = {Value(({ double t190387 = ((-28.0) + (Jmod(e_80681, 5.0) * 1.5)); (t190387 + ((e_80681 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80681 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t190385, NM(349), SITE(120459), t190386, uint32_t(4)); }); });
} }
return undefined;
}
// boattrailer 95740
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81483 = c[0]; Value q2_81484 = c[1]; Value T6_81485 = c[2]; 
Value P15_81486 = f477(K2_81483, T6_81485, undefined);
(void)({ const Value t192416[] = {K2_81483, q2_81484, Value(3.6), TX(186), Value(4.9), ({ Value t192417 = G.PAINT2_3020; element(t192417, Jmod((std::fabs(num(get(q2_81484, NM(495), SITE(121716)))) + 2.0), 7.0)); })}; call(G.lying2_3021, undefined, t192416, uint32_t(6)); });
(void)({ const Value t192418 = P15_81486; ({ const Value t192419[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81486, NM(190), SITE(121717)), Value(1.6)}; invoke(t192418, NM(210), SITE(121718), t192419, uint32_t(3)); }); });
(void)({ const Value t192420 = P15_81486; ({ const Value t192421[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192420, NM(349), SITE(121719), t192421, uint32_t(4)); }); });
(void)({ const Value t192422 = P15_81486; ({ const Value t192423[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192422, NM(562), SITE(121720), t192423, uint32_t(2)); }); });
(void)({ const Value t192424 = P15_81486; ({ const Value t192425[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81485, NM(302), SITE(121721))))))}; invoke(t192424, NM(210), SITE(121722), t192425, uint32_t(3)); }); });
(void)({ const Value t192426 = P15_81486; ({ const Value t192427[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192426, NM(562), SITE(121723), t192427, uint32_t(2)); }); });
if (truthy(({ const Value t192428[] = {K2_81483}; call(G.out5_3013, undefined, t192428, uint32_t(1)); }))) {
(void)({ const Value t192429[] = {K2_81483, q2_81484, Value(6.8), made(SHAPE(277), {Value((-1.0)), TX(1074)})}; call(G.one7_3016, undefined, t192429, uint32_t(4)); });
}
return undefined;
}
// ranger 96104
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81706 = c[0]; Value q2_81707 = c[1]; Value T6_81708 = c[2]; 
(void)({ const Value t192966[] = {K2_81706, q2_81707, Value((-4.6)), TX(186), Value(4.9), TX(2285)}; call(G.lying2_3021, undefined, t192966, uint32_t(6)); });
(void)({ const Value t192967[] = {K2_81706, q2_81707, Value(0.2), made(SHAPE(2007), {Value(1.0), Value(2.0), TX(12954), TX(12955), TX(12956), TX(1076)})}; call(G.one7_3016, undefined, t192967, uint32_t(4)); });
{ double e_81709 = 0.0;
for (; (e_81709 < 4.0); (e_81709 = (e_81709 + 1.0))) {
(void)({ const Value t192969[] = {K2_81706, q2_81707, Value((2.0 + (e_81709 * 0.9))), made(SHAPE(1980), {Value((-1.0)), Value((((e_81709 == 1.0) || (e_81709 == 3.0)) ? 0.7 : 1.0)), ((e_81709 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((e_81709 + 1.0))}; call(G.one7_3016, undefined, t192969, uint32_t(5)); });
} }
return undefined;
}
// behind3 97132
Value w13498(const Call& c) { (void)c;     Value K2_82309 = c[0]; 
(void)f2943(K2_82309);
(void)f2963(K2_82309);
return undefined;
}
// h4 97751
Value f13537(double n4_82479, Value s2_82474) { Globals& G = *now_; 
return ({ const Value t194794[] = {s2_82474, Value(n4_82479)}; call(G.hash_268, undefined, t194794, uint32_t(2)); });
}
// pinnacles 99430
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83623 = c[0]; Value i_83624 = c[1]; Value T6_83625 = c[2]; 
if (!truthy(({ const Value t197685[] = {K2_83623, i_83624, Value((-200.0)), Value(200.0)}; call(G.wide2_3130, undefined, t197685, uint32_t(4)); }))) {
return undefined;
}
Value P15_83626 = ({ const Value t197686[] = {K2_83623, i_83624, T6_83625}; call(G.at9_3129, undefined, t197686, uint32_t(3)); }); Value rock3_83627 = ({ const Value t197687 = T6_83625; ({ const Value t197688[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197687, NM(559), SITE(124952), t197688, uint32_t(1)); }); }); Value veg_83628 = ({ const Value t197689 = T6_83625; ({ const Value t197690[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197689, NM(559), SITE(124953), t197690, uint32_t(1)); }); });
{ double e_83629 = 0.0;
for (; (e_83629 < 5.0); (e_83629 = (e_83629 + 1.0))) {
{
double x_83630 = ({ double t197694 = ((e_83629 - 2.0) * 62.0); (t197694 + (20.0 * num(({ const Value t197692 = T6_83625; ({ const Value t197693[] = {Value(e_83629)}; invoke(t197692, NM(61), SITE(124954), t197693, uint32_t(1)); }); })))); }); double h4_83631 = (80.0 + (110.0 * num(({ const Value t197695 = T6_83625; ({ const Value t197696[] = {Value((e_83629 + 5.0))}; invoke(t197695, NM(61), SITE(124955), t197696, uint32_t(1)); }); })))); double w_83632 = (22.0 + (14.0 * num(({ const Value t197697 = T6_83625; ({ const Value t197698[] = {Value((e_83629 + 10.0))}; invoke(t197697, NM(61), SITE(124956), t197698, uint32_t(1)); }); }))));
(void)({ const Value t197699 = P15_83626; ({ const Value t197700[] = {listed({listed({Value((x_83630 - (w_83632 * 1.9))), Value((-8.0))}), listed({Value((x_83630 - w_83632)), Value((h4_83631 * 0.34))}), listed({Value((x_83630 - (w_83632 * 0.8))), Value((h4_83631 * 0.7))}), listed({Value((x_83630 - (w_83632 * 0.46))), Value((h4_83631 * 0.93))}), listed({Value((x_83630 + (w_83632 * 0.1))), Value(h4_83631)}), listed({Value((x_83630 + (w_83632 * 0.56))), Value((h4_83631 * 0.9))}), listed({Value((x_83630 + (w_83632 * 0.8))), Value((h4_83631 * 0.62))}), listed({Value((x_83630 + (w_83632 * 1.1))), Value((h4_83631 * 0.3))}), listed({Value((x_83630 + (w_83632 * 2.0))), Value((-8.0))})}), rock3_83627}; invoke(t197699, NM(562), SITE(124957), t197700, uint32_t(2)); }); });
(void)({ const Value t197701 = P15_83626; ({ const Value t197702[] = {listed({listed({Value((x_83630 + (w_83632 * 0.1))), Value(h4_83631)}), listed({Value((x_83630 + (w_83632 * 0.56))), Value((h4_83631 * 0.9))}), listed({Value((x_83630 + (w_83632 * 0.8))), Value((h4_83631 * 0.62))}), listed({Value((x_83630 + (w_83632 * 1.1))), Value((h4_83631 * 0.3))}), listed({Value((x_83630 + (w_83632 * 0.5))), Value((h4_83631 * 0.3))}), listed({Value((x_83630 + (w_83632 * 0.3))), Value((h4_83631 * 0.66))})}), ({ const Value t197703[] = {K2_83623}; call(G.SKIRT_3126, undefined, t197703, uint32_t(1)); }), Value(false)}; invoke(t197701, NM(562), SITE(124958), t197702, uint32_t(3)); }); });
(void)({ const Value t197704 = P15_83626; ({ const Value t197705[] = {({ const Value t197706 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197707[] = {Value(function(w13774, "", 1, {Value(x_83630), Value(w_83632), Value(h4_83631)}, 2))}; invoke(t197706, NM(16), SITE(124959), t197707, uint32_t(1)); }); }), ({ const Value t197708[] = {K2_83623}; call(G.SKIRT_3126, undefined, t197708, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83626, NM(302), SITE(124960))))))}; invoke(t197704, NM(210), SITE(124961), t197705, uint32_t(3)); }); });
(void)({ const Value t197709 = P15_83626; ({ const Value t197710[] = {listed({listed({Value((x_83630 - (w_83632 * 1.9))), Value((-8.0))}), listed({Value((x_83630 - (w_83632 * 1.1))), Value((h4_83631 * 0.3))}), listed({Value((x_83630 - (w_83632 * 0.3))), Value((h4_83631 * 0.2))}), listed({Value((x_83630 + (w_83632 * 0.4))), Value((h4_83631 * 0.32))}), listed({Value((x_83630 + (w_83632 * 1.1))), Value((h4_83631 * 0.26))}), listed({Value((x_83630 + (w_83632 * 2.0))), Value((-8.0))})}), veg_83628, Value(false)}; invoke(t197709, NM(562), SITE(124962), t197710, uint32_t(3)); }); });
(void)({ const Value t197711 = P15_83626; ({ const Value t197712[] = {listed({listed({Value((x_83630 - (w_83632 * 0.5))), Value((h4_83631 * 0.9))}), listed({Value((x_83630 - (w_83632 * 0.1))), Value((h4_83631 * 1.03))}), listed({Value((x_83630 + (w_83632 * 0.4))), Value((h4_83631 * 0.98))}), listed({Value((x_83630 + (w_83632 * 0.5))), Value((h4_83631 * 0.9))})}), veg_83628, Value(false)}; invoke(t197711, NM(562), SITE(124963), t197712, uint32_t(3)); }); });
}
} }
return undefined;
}
// K_ 100177
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83890 = c[0]; Value a2_83891 = c[1]; 
return ({ const Value t198448 = get(S44_83890, NM(1199), SITE(125425)); ({ const Value t198449[] = {G.BLACK11_3148, a2_83891}; invoke(t198448, NM(555), SITE(125426), t198449, uint32_t(2)); }); });
}
// function 100236
Value w13836(const Call& c) { (void)c;   const Value S44_83897 = c.fn->held_()[0];  Value x_83899 = c[0]; Value e_83900 = c[1]; 
if (less(({ const Value t198469 = S44_83897; ({ const Value t198470[] = {add(Value(80.0), e_83900)}; invoke(t198469, NM(61), SITE(125436), t198470, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_83901 = (less(({ const Value t198471 = S44_83897; ({ const Value t198472[] = {add(Value(84.0), e_83900)}; invoke(t198471, NM(61), SITE(125437), t198472, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83902 = ({ const Value t198473 = S44_83897; ({ const Value t198474[] = {add(Value(88.0), e_83900)}; invoke(t198473, NM(61), SITE(125438), t198474, uint32_t(1)); }); });
if (less(w_83902, Value(0.5), 0)) {
(void)({ Value t198476 = get(S44_83897, NM(1199), SITE(125439)); Value t198477 = add(get(S44_83897, NM(477), SITE(125440)), x_83899); double t198478 = ({ double t198475 = (num(get(S44_83897, NM(493), SITE(125441))) - 1.0); (t198475 - (0.3 * num(e_83900))); }); Value t198479 = add(Value((num(get(S44_83897, NM(495), SITE(125442))) * 5.0)), e_83900); f3003(t198476, t198477, Value(t198478), t198479, made(SHAPE(56), {TX(500), Value(d_83901)})); });
} else {
(void)({ const Value t198480 = S44_83897; ({ const Value t198481[] = {x_83899, made(SHAPE(2069), {Value((1.0 + (0.3 * num(e_83900)))), Value(d_83901), Value((less(w_83902, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_83902, Value(0.8), 1) ? TX(498) : TX(500))}), add(Value(9.0), e_83900)}; invoke(t198480, NM(505), SITE(125443), t198481, uint32_t(3)); }); });
}
return undefined;
}
// function 102648
Value w14051(const Call& c) { (void)c;     Value a2_85126 = c[0]; 
return listed({listed({a2_85126, Value(0.0)}), listed({a2_85126, Value(2.3)})});
}
// walkers 103065
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85448 = c[0]; Value q2_85449 = c[1]; Value T6_85450 = c[2]; 
const Value t202601 = T6_85450; needObject(t202601); Value r4_85451 = get(t202601, NM(61), SITE(128021)); double dir_85452 = (less(({ const Value t202602[] = {Value(1.0)}; call(r4_85451, undefined, t202602, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85453 = (Jmod(({ double t202604 = (num(get(K2_85448, NM(502), SITE(128022))) * 1.1); (t202604 + (num(({ const Value t202603[] = {Value(2.0)}; call(r4_85451, undefined, t202603, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85454 = add(get(q2_85449, NM(103), SITE(128023)), Value((dir_85452 * u_85453))); const Value t202606 = listOf(({ const Value t202605[] = {K2_85448, X_85454, get(q2_85449, NM(493), SITE(128024))}; call(G.foot4_3237, undefined, t202605, uint32_t(3)); })); Value x_85455 = element(t202606, 0.0); Value y_85456 = element(t202606, 1.0); Value m3_85457 = element(t202606, 2.0); Value P15_85458 = ({ const Value t202607[] = {K2_85448, x_85455, y_85456, m3_85457, get(T6_85450, NM(190), SITE(128025)), Value(dir_85452)}; call(G.pen5_3186, undefined, t202607, uint32_t(6)); }); Value f3_85459 = get(T6_85450, NM(204), SITE(128026)); double k_85460 = double(i32((num(({ const Value t202608[] = {Value(6.0)}; call(r4_85451, undefined, t202608, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202609[] = {Value(3.0)}; call(r4_85451, undefined, t202609, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202610[] = {K2_85448, X_85454, get(q2_85449, NM(493), SITE(128027)), get(q2_85449, NM(495), SITE(128028)), made(SHAPE(1550), {Value((u_85453 * 4.2)), Value(dir_85452)})}; call(G.farmer_3239, undefined, t202610, uint32_t(5)); });
if (less(m3_85457, Value(3.0), 1)) {
{
double b_85461 = (0.05 * std::sin((u_85453 * 8.4)));
(void)({ const Value t202611 = P15_85458; ({ const Value t202612[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85461))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85461))})}), null, ({ const Value t202613[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85459, undefined, t202613, uint32_t(1)); })}; invoke(t202611, NM(747), SITE(128029), t202612, uint32_t(3)); }); });
for (Walk t202614(listed({Value((-1.1)), Value(1.1)})); t202614.next();) { Value a2_85462 = t202614.now();
{
(void)({ const Value t202615 = P15_85458; ({ const Value t202616[] = {listed({listed({listed({a2_85462, Value((1.34 + b_85461))}), listed({Value((num(a2_85462) - 0.26)), Value((0.5 + b_85461))})}), listed({listed({a2_85462, Value((1.34 + b_85461))}), listed({add(a2_85462, Value(0.26)), Value((0.5 + b_85461))})})}), get(T6_85450, NM(190), SITE(128030)), Value(0.7)}; invoke(t202615, NM(210), SITE(128031), t202616, uint32_t(3)); }); });
(void)({ const Value t202617 = P15_85458; ({ const Value t202618[] = {listed({listed({Value((num(a2_85462) - 0.34)), Value((0.5 + b_85461))}), listed({a2_85462, Value((0.2 + b_85461)), add(a2_85462, Value(0.34)), Value((0.5 + b_85461))})}), ({ const Value t202619[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85459, undefined, t202619, uint32_t(1)); })}; invoke(t202617, NM(747), SITE(128032), t202618, uint32_t(2)); }); });
(void)({ const Value t202620 = P15_85458; ({ const Value t202621[] = {({ const Value t202622[] = {Value(k_85460), a2_85462, Value((0.56 + b_85461)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t202622, uint32_t(7)); }), ({ const Value t202623[] = {({ Value t202624 = G.FRUIT3_3248; element(t202624, Jmod((k_85460 + (less(a2_85462, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85459, undefined, t202623, uint32_t(1)); })}; invoke(t202620, NM(562), SITE(128033), t202621, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202625 = K2_85448; ({ const Value t202626[] = {X_85454, get(q2_85449, NM(493), SITE(128034)), ({ Obj* t202627 = object(4); copyInto(t202627, ({ const Value t202628 = K2_85448; ({ const Value t202629[] = {get(q2_85449, NM(495), SITE(128035))}; invoke(t202628, NM(631), SITE(128036), t202629, uint32_t(1)); }); })); t202627->put(NM(496), Value((u_85453 * 4.2))); t202627->put(NM(370), Value(dir_85452)); t202627->put(NM(84), (less(({ const Value t202630[] = {Value(4.0)}; call(r4_85451, undefined, t202630, uint32_t(1)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t202627}; })}; invoke(t202625, NM(505), SITE(128037), t202626, uint32_t(3)); }); });
if (less(({ const Value t202631[] = {Value(5.0)}; call(r4_85451, undefined, t202631, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202632 = K2_85448; ({ const Value t202633[] = {Value((num(X_85454) - (dir_85452 * 0.7))), get(q2_85449, NM(493), SITE(128038)), ({ Obj* t202634 = object(4); copyInto(t202634, ({ const Value t202635 = K2_85448; ({ const Value t202636[] = {add(get(q2_85449, NM(495), SITE(128039)), Value(3.0))}; invoke(t202635, NM(631), SITE(128040), t202636, uint32_t(1)); }); })); t202634->put(NM(496), Value((u_85453 * 6.0))); t202634->put(NM(370), Value(dir_85452)); t202634->put(NM(152), Value(0.62)); Value{t202634}; })}; invoke(t202632, NM(505), SITE(128041), t202633, uint32_t(3)); }); });
}
if (less(get(get(K2_85448, NM(501), SITE(128042)), NM(489), SITE(128043)), Value(0.15), 1)) {
{
(void)({ const Value t202637 = P15_85458; ({ const Value t202638[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202639[] = {element(G.FRUIT3_3248, k_85460)}; call(f3_85459, undefined, t202639, uint32_t(1)); })}; invoke(t202637, NM(747), SITE(128044), t202638, uint32_t(2)); }); });
(void)({ const Value t202640 = P15_85458; ({ const Value t202641[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202640, NM(210), SITE(128045), t202641, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// roof 103404
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85530 = c[0]; Value i_85531 = c[1]; Value B14_85532 = c[2]; Value T6_85533 = c[3]; Value box11_85534 = c[4]; 
Value P15_85535 = ({ const Value t202878[] = {K2_85530, ({ const Value t202879 = B14_85532; ({ const Value t202880[] = {Value(0.0)}; invoke(t202879, NM(477), SITE(128211), t202880, uint32_t(1)); }); }), ({ const Value t202881 = B14_85532; ({ const Value t202882[] = {Value(0.0)}; invoke(t202881, NM(560), SITE(128212), t202882, uint32_t(1)); }); }), get(B14_85532, NM(302), SITE(128213)), get(T6_85533, NM(190), SITE(128214))}; call(G.pen5_3186, undefined, t202878, uint32_t(5)); }); Value F6_85536 = ({ const Value t202883[] = {Value(22.0)}; call(box11_85534, undefined, t202883, uint32_t(1)); }); double y_85537 = 4.9; const Value t202884 = K2_85530; needObject(t202884); Value c2_85539 = get(t202884, NM(186), SITE(128215)); Value L5_85540 = get(t202884, NM(207), SITE(128216)); Value acc_85541 = ({ const Value t202885 = K2_85530; ({ const Value t202886[] = {({ const Value t202887 = T6_85533; ({ const Value t202888[] = {get(T6_85533, NM(1084), SITE(128217))}; invoke(t202887, NM(876), SITE(128218), t202888, uint32_t(1)); }); })}; invoke(t202885, NM(555), SITE(128219), t202886, uint32_t(1)); }); });
for (Walk t202889(listed({Value((-11.5)), Value(11.5)})); t202889.next();) { Value a2_85544 = t202889.now();
(void)({ const Value t202890 = P15_85535; ({ const Value t202891[] = {Value((num(a2_85544) - 0.3)), Value(0.0), Value(0.6), Value(y_85537), f14101(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85530, T6_85533)}; invoke(t202890, NM(476), SITE(128220), t202891, uint32_t(5)); }); });
}
(void)({ const Value t202892 = c2_85539; invoke(t202892, NM(119), SITE(128221), nullptr, uint32_t(0)); });
(void)({ const Value t202893 = c2_85539; ({ const Value t202894[] = {({ const Value t202895 = B14_85532; ({ const Value t202896[] = {Value((-13.0))}; invoke(t202895, NM(477), SITE(128222), t202896, uint32_t(1)); }); }), ({ const Value t202897 = B14_85532; ({ const Value t202898[] = {Value(y_85537)}; invoke(t202897, NM(560), SITE(128223), t202898, uint32_t(1)); }); })}; invoke(t202893, NM(326), SITE(128224), t202894, uint32_t(2)); }); });
(void)({ const Value t202899 = c2_85539; ({ const Value t202900[] = {({ const Value t202901 = B14_85532; ({ const Value t202902[] = {Value(13.0)}; invoke(t202901, NM(477), SITE(128225), t202902, uint32_t(1)); }); }), ({ const Value t202903 = B14_85532; ({ const Value t202904[] = {Value(y_85537)}; invoke(t202903, NM(560), SITE(128226), t202904, uint32_t(1)); }); })}; invoke(t202899, NM(276), SITE(128227), t202900, uint32_t(2)); }); });
(void)({ const Value t202905 = c2_85539; ({ const Value t202906[] = {({ const Value t202907 = F6_85536; ({ const Value t202908[] = {Value(13.0)}; invoke(t202907, NM(477), SITE(128228), t202908, uint32_t(1)); }); }), ({ const Value t202909 = F6_85536; ({ const Value t202910[] = {Value(y_85537)}; invoke(t202909, NM(560), SITE(128229), t202910, uint32_t(1)); }); })}; invoke(t202905, NM(276), SITE(128230), t202906, uint32_t(2)); }); });
(void)({ const Value t202911 = c2_85539; ({ const Value t202912[] = {({ const Value t202913 = F6_85536; ({ const Value t202914[] = {Value((-13.0))}; invoke(t202913, NM(477), SITE(128231), t202914, uint32_t(1)); }); }), ({ const Value t202915 = F6_85536; ({ const Value t202916[] = {Value(y_85537)}; invoke(t202915, NM(560), SITE(128232), t202916, uint32_t(1)); }); })}; invoke(t202911, NM(276), SITE(128233), t202912, uint32_t(2)); }); });
(void)({ const Value t202917 = c2_85539; invoke(t202917, NM(277), SITE(128234), nullptr, uint32_t(0)); });
(void)({ const Value t202924 = ({ const Value t202918 = K2_85530; ({ const Value t202919[] = {({ const Value t202920 = K2_85530; ({ const Value t202921[] = {({ const Value t202922 = T6_85533; ({ const Value t202923[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t202922, NM(876), SITE(128235), t202923, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85540, NM(65), SITE(128236)))))}; invoke(t202920, NM(556), SITE(128237), t202921, uint32_t(3)); }); })}; invoke(t202918, NM(555), SITE(128238), t202919, uint32_t(1)); }); }); set(c2_85539, NM(27), t202924, SITE(128239)); t202924; });
(void)({ const Value t202925 = c2_85539; invoke(t202925, NM(204), SITE(128240), nullptr, uint32_t(0)); });
(void)({ const Value t202926 = P15_85535; ({ const Value t202927[] = {Value((-13.6)), Value((y_85537 - 0.1)), Value(27.2), Value(1.3), f14101(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85530, T6_85533)}; invoke(t202926, NM(476), SITE(128241), t202927, uint32_t(5)); }); });
Value fuel2_85542 = ({ const Value t202929 = ({ const Value t202928[] = {get(K2_85530, NM(500), SITE(128242)), get(i_85531, NM(103), SITE(128243)), TX(54)}; call(G.wordAt_998, undefined, t202928, uint32_t(3)); }); truthy(t202929) ? t202929 : TX(13168); });
(void)({ const Value t202930 = P15_85535; ({ const Value t202931[] = {Value((-13.6)), Value((y_85537 + 0.04)), Value(27.2), Value((truthy(({ const Value t202932[] = {fuel2_85542}; call(G.own2_1005, undefined, t202932, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85541, Value(false)}; invoke(t202930, NM(476), SITE(128244), t202931, uint32_t(6)); }); });
if (equal(({ const Value t202933[] = {get(K2_85530, NM(500), SITE(128245)), get(i_85531, NM(103), SITE(128246))}; call(G.peopleAt_991, undefined, t202933, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202934 = P15_85535; ({ const Value t202935[] = {Value((-13.6)), Value((y_85537 + 1.0)), Value(27.2), Value(0.1), f14101(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85530, T6_85533), Value(false)}; invoke(t202934, NM(476), SITE(128247), t202935, uint32_t(6)); }); });
}
(void)({ const Value t202936 = P15_85535; ({ const Value t202937[] = {fuel2_85542, Value(0.0), Value((y_85537 + (truthy(({ const Value t202938[] = {fuel2_85542}; call(G.own2_1005, undefined, t202938, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t202939[] = {fuel2_85542}; call(G.own2_1005, undefined, t202939, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t202940 = K2_85530; ({ const Value t202941[] = {G.WHITE14_3176, Value(0.96)}; invoke(t202940, NM(555), SITE(128248), t202941, uint32_t(2)); }); })}; invoke(t202936, NM(39), SITE(128249), t202937, uint32_t(5)); }); });
(void)({ const Value t202942[] = {K2_85530, P15_85535, listed({listed({listed({Value((-13.6)), Value((y_85537 + 1.22))}), listed({Value(13.6), Value((y_85537 + 1.22))})})}), ({ Value t202944 = G.NEON3_3181; element(t202944, ({ Value t202943 = listed({TX(57), TX(59), TX(2254)}); element(t202943, Jmod(num(get(i_85531, NM(492), SITE(128250))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3188, undefined, t202942, uint32_t(5)); });
if (less(get(L5_85540, NM(65), SITE(128251)), Value(0.01), 1)) {
{
(void)({ const Value t202948 = ({ const Value t202945 = K2_85530; ({ const Value t202946[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t202947[] = {get(L5_85540, NM(65), SITE(128252)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t202947, uint32_t(3)); }))))}; invoke(t202945, NM(555), SITE(128253), t202946, uint32_t(2)); }); }); set(c2_85539, NM(27), t202948, SITE(128254)); t202948; });
{ double e_85545 = (-10.0);
for (; (e_85545 <= 10.0); (void)(e_85545 = (e_85545 + 4.0))) {
(void)({ const Value t202950 = c2_85539; ({ const Value t202951[] = {({ const Value t202952 = B14_85532; ({ const Value t202953[] = {Value(e_85545)}; invoke(t202952, NM(477), SITE(128255), t202953, uint32_t(1)); }); }), ({ const Value t202954 = B14_85532; ({ const Value t202955[] = {Value((y_85537 - 0.16))}; invoke(t202954, NM(560), SITE(128256), t202955, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85532, NM(302), SITE(128257))))), Value(1.7)}; invoke(t202950, NM(46), SITE(128258), t202951, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// fishercots 105815
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86603 = c[0]; Value i_86604 = c[1]; Value T6_86605 = c[2]; 
const Value t205811 = T6_86605; needObject(t205811); Value r4_86606 = get(t205811, NM(61), SITE(129933)); Value P15_86607 = ({ const Value t205812[] = {K2_86603, T6_86605, ({ const Value t205813[] = {T6_86605}; call(G.flip2_3305, undefined, t205813, uint32_t(1)); })}; call(G.P02_3302, undefined, t205812, uint32_t(3)); }); Value w_86608 = ({ const Value t205814 = T6_86605; ({ const Value t205815[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205814, NM(559), SITE(129934), t205815, uint32_t(1)); }); }); Value th2_86609 = ({ const Value t205816 = T6_86605; ({ const Value t205817[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t205816, NM(559), SITE(129935), t205817, uint32_t(1)); }); });
{ double e_86610 = 0.0;
for (; (e_86610 < 5.0); (e_86610 = (e_86610 + 1.0))) {
{
double a2_86611 = ({ double t205820 = ((-26.0) + (e_86610 * 10.4)); (t205820 + (2.0 * num(({ const Value t205819[] = {Value(e_86610)}; call(r4_86606, undefined, t205819, uint32_t(1)); })))); }); double ww_86612 = (7.0 + (2.0 * num(({ const Value t205821[] = {Value((e_86610 + 10.0))}; call(r4_86606, undefined, t205821, uint32_t(1)); }))));
(void)({ const Value t205822 = P15_86607; ({ const Value t205823[] = {Value(a2_86611), Value(0.0), Value(ww_86612), Value(2.5), w_86608}; invoke(t205822, NM(476), SITE(129936), t205823, uint32_t(5)); }); });
(void)({ const Value t205824 = P15_86607; ({ const Value t205825[] = {listed({listed({Value((a2_86611 - 0.5)), Value(2.4)}), listed({Value((a2_86611 + 0.2)), Value(4.9)}), listed({Value(((a2_86611 + ww_86612) - 0.2)), Value(4.9)}), listed({Value(((a2_86611 + ww_86612) + 0.5)), Value(2.4)})}), th2_86609}; invoke(t205824, NM(562), SITE(129937), t205825, uint32_t(2)); }); });
(void)({ const Value t205826 = P15_86607; ({ const Value t205827[] = {Value((a2_86611 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86608}; invoke(t205826, NM(476), SITE(129938), t205827, uint32_t(5)); }); });
(void)({ const Value t205828 = P15_86607; ({ const Value t205829[] = {Value((a2_86611 + (ww_86612 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t205830 = T6_86605; ({ const Value t205831[] = {({ Value t205833 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t205833, double(i32((num(({ const Value t205832[] = {Value((e_86610 + 20.0))}; call(r4_86606, undefined, t205832, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t205830, NM(559), SITE(129939), t205831, uint32_t(1)); }); })}; invoke(t205828, NM(476), SITE(129940), t205829, uint32_t(5)); }); });
(void)({ const Value t205834 = P15_86607; ({ const Value t205835[] = {Value((a2_86611 + (ww_86612 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205836[] = {K2_86603, ({ const Value t205837[] = {Value((e_86610 + 30.0))}; call(r4_86606, undefined, t205837, uint32_t(1)); }), G.OIL_3301}; call(G.pane7_3185, undefined, t205836, uint32_t(3)); })}; invoke(t205834, NM(476), SITE(129941), t205835, uint32_t(5)); }); });
(void)({ const Value t205838 = P15_86607; ({ const Value t205839[] = {Value((a2_86611 + (ww_86612 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205840[] = {K2_86603, ({ const Value t205841[] = {Value((e_86610 + 40.0))}; call(r4_86606, undefined, t205841, uint32_t(1)); }), G.OIL_3301}; call(G.pane7_3185, undefined, t205840, uint32_t(3)); })}; invoke(t205838, NM(476), SITE(129942), t205839, uint32_t(5)); }); });
}
} }
{ double e_86613 = 0.0;
for (; (e_86613 < 3.0); (e_86613 = (e_86613 + 1.0))) {
{
Value Q6_86614 = ({ const Value t205843[] = {K2_86603, ({ const Value t205844 = K2_86603; ({ const Value t205845[] = {Value(({ double t205846 = (num(get(i_86604, NM(103), SITE(129943))) - 14.0); (t205846 + (e_86613 * 13.0)); })), Value((num(get(i_86604, NM(493), SITE(129944))) - 4.0))}; invoke(t205844, NM(592), SITE(129945), t205845, uint32_t(2)); }); }), add(({ const Value t205847 = K2_86603; ({ const Value t205848[] = {({ const Value t205849 = get(K2_86603, NM(104), SITE(129946)); ({ const Value t205850[] = {Value(({ double t205851 = (num(get(i_86604, NM(103), SITE(129947))) - 14.0); (t205851 + (e_86613 * 13.0)); })), Value((num(get(i_86604, NM(493), SITE(129948))) - 4.0))}; invoke(t205849, NM(81), SITE(129949), t205850, uint32_t(2)); }); }), Value((num(get(i_86604, NM(493), SITE(129950))) - 4.0))}; invoke(t205847, NM(593), SITE(129951), t205848, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t205853 = get(K2_86603, NM(116), SITE(129952)); (num(t205853) / num(({ double t205852 = (num(get(i_86604, NM(493), SITE(129953))) - 4.0); add(Value(t205852), get(K2_86603, NM(587), SITE(129954))); }))); })), get(T6_86605, NM(49), SITE(129955)), Value((truthy(double(i32(e_86613) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t205843, uint32_t(6)); });
(void)({ const Value t205854[] = {K2_86603, Q6_86614, Value(0.0), Value(5.4), ({ const Value t205855 = T6_86605; ({ const Value t205856[] = {({ Value t205857 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t205857, e_86613); })}; invoke(t205855, NM(559), SITE(129956), t205856, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t205854, uint32_t(5)); });
(void)({ const Value t205858 = Q6_86614; ({ const Value t205859[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86608, Value(1.3)}; invoke(t205858, NM(210), SITE(129957), t205859, uint32_t(3)); }); });
}
} }
return undefined;
}
// bowl 105926
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86678 = c[0]; Value i_86679 = c[1]; Value T6_86680 = c[2]; 
Value P15_86681 = ({ const Value t206056[] = {K2_86678, T6_86680}; call(G.P02_3302, undefined, t206056, uint32_t(2)); }); const Value t206057 = K2_86678; needObject(t206057); Value L5_86682 = get(t206057, NM(207), SITE(130075)); const Value t206058 = T6_86680; needObject(t206058); Value r4_86683 = get(t206058, NM(61), SITE(130076));
(void)({ const Value t206059 = P15_86681; ({ const Value t206060[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t206061 = T6_86680; ({ const Value t206062[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t206061, NM(559), SITE(130077), t206062, uint32_t(1)); }); })}; invoke(t206059, NM(747), SITE(130078), t206060, uint32_t(2)); }); });
{ double y_86684 = 0.0;
for (; (y_86684 < 6.0); (y_86684 = (y_86684 + 1.0))) {
{ double e_86685 = 0.0;
for (; (e_86685 < 26.0); (e_86685 = (e_86685 + 1.0))) {
{
double x_86686 = ((-74.0) + (e_86685 * 5.8)); Value k_86687 = ({ const Value t206065[] = {get(i_86679, NM(492), SITE(130079)), Value(y_86684), Value(e_86685)}; call(G.hash_268, undefined, t206065, uint32_t(3)); });
if ((std::fabs((x_86686 + 2.8)) > (62.0 + (y_86684 * 3.0)))) {
continue;
}
(void)({ const Value t206066 = P15_86681; ({ const Value t206067[] = {Value(x_86686), Value((3.0 + (y_86684 * 5.0))), Value(5.2), Value(4.4), ({ const Value t206068 = T6_86680; ({ const Value t206069[] = {({ Value t206070 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t206070, double(i32((num(k_86687) * 5.0)) | i32(0.0))); })}; invoke(t206068, NM(559), SITE(130080), t206069, uint32_t(1)); }); }), Value(false)}; invoke(t206066, NM(476), SITE(130081), t206067, uint32_t(6)); }); });
if (less(k_86687, Value(0.86), 1)) {
(void)({ const Value t206071 = P15_86681; ({ const Value t206072[] = {Value((x_86686 + 0.6)), Value((4.0 + (y_86684 * 5.0))), Value(4.0), Value(2.4), ({ const Value t206073[] = {K2_86678, Value(Jmod((num(k_86687) * 7.0), 1.0))}; call(G.pane7_3185, undefined, t206073, uint32_t(2)); }), Value(false)}; invoke(t206071, NM(476), SITE(130082), t206072, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t206074 = P15_86681; ({ const Value t206075[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t206076 = T6_86680; ({ const Value t206077[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t206076, NM(559), SITE(130083), t206077, uint32_t(1)); }); })}; invoke(t206074, NM(562), SITE(130084), t206075, uint32_t(2)); }); });
for (Walk t206078(listed({Value((-12.0)), Value(12.0)})); t206078.next();) { Value a2_86688 = t206078.now();
(void)({ const Value t206079 = P15_86681; ({ const Value t206080[] = {Value((num(a2_86688) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t206081[] = {K2_86678, Value(0.5)}; call(G.shade8_3304, undefined, t206081, uint32_t(2)); })}; invoke(t206079, NM(476), SITE(130085), t206080, uint32_t(5)); }); });
}
if (less(get(L5_86682, NM(65), SITE(130086)), Value(0.01), 1)) {
(void)({ const Value t206082[] = {K2_86678, ({ const Value t206083 = P15_86681; ({ const Value t206084[] = {Value(0.0)}; invoke(t206083, NM(477), SITE(130087), t206084, uint32_t(1)); }); }), ({ const Value t206085 = P15_86681; ({ const Value t206086[] = {Value(38.0)}; invoke(t206085, NM(560), SITE(130088), t206086, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86680, NM(302), SITE(130089))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86682, NM(65), SITE(130090)))))}; call(G.glow3_3187, undefined, t206082, uint32_t(6)); });
}
(void)({ r4_86683; undefined; });
return undefined;
}
// cloth 106443
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87058 = c[0]; Value X_87059 = c[1]; Value z_87060 = c[2]; Value dir_87061 = c[3]; Value l_87062 = c[4]; Value col_87063 = c[5]; Value ink2_87064 = c[6]; 
const Value t207370 = listOf(({ const Value t207369[] = {K2_87058, X_87059, z_87060}; call(G.foot4_3237, undefined, t207369, uint32_t(3)); })); Value x_87065 = element(t207370, 0.0); Value y_87066 = element(t207370, 1.0); Value m3_87067 = element(t207370, 2.0); Value P15_87068 = ({ const Value t207371[] = {K2_87058, x_87065, y_87066, m3_87067, ({ const Value t207372 = ink2_87064; truthy(t207372) ? t207372 : get(K2_87058, NM(190), SITE(130830)); }), dir_87061}; call(G.pen5_3186, undefined, t207371, uint32_t(6)); });
(void)({ const double t207373 = 0.8; set(get(K2_87058, NM(186), SITE(130831)), NM(290), Value(t207373), SITE(130832)); t207373; });
(void)({ const Value t207374 = P15_87068; ({ const Value t207375[] = {l_87062, ({ const Value t207376 = K2_87058; ({ const Value t207377[] = {({ const Value t207378 = K2_87058; ({ const Value t207379[] = {({ const Value t207380 = K2_87058; ({ const Value t207381[] = {z_87060, ({ const Value t207382 = get(K2_87058, NM(207), SITE(130833)); ({ const Value t207383[] = {col_87063}; invoke(t207382, NM(193), SITE(130834), t207383, uint32_t(1)); }); })}; invoke(t207380, NM(372), SITE(130835), t207381, uint32_t(2)); }); }), get(get(K2_87058, NM(207), SITE(130836)), NM(104), SITE(130837)), Value((0.3 * num(get(get(K2_87058, NM(207), SITE(130838)), NM(65), SITE(130839)))))}; invoke(t207378, NM(556), SITE(130840), t207379, uint32_t(3)); }); })}; invoke(t207376, NM(555), SITE(130841), t207377, uint32_t(1)); }); })}; invoke(t207374, NM(562), SITE(130842), t207375, uint32_t(2)); }); });
return P15_87068;
}
// hot2 106733
Value w14350(const Call& c) { (void)c;     Value e_87293 = c[0]; 
return Value(((less(get(e_87293, NM(65), SITE(131220)), Value(0.3), 0) && less(get(e_87293, NM(604), SITE(131221)), Value(22.0), 1)) && less(get(get(e_87293, NM(501), SITE(131222)), NM(754), SITE(131223)), Value(0.2), 0)));
}
// grill 108141
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87499 = c[0]; 
const Value t208232 = S44_87499; needObject(t208232); Value P15_87500 = get(t208232, NM(876), SITE(131344)); Value mat5_87501 = get(t208232, NM(559), SITE(131345)); Value K2_87502 = get(t208232, NM(1199), SITE(131346));
(void)({ const Value t208233[] = {S44_87499, Value(0.2), ({ const Value t208234 = S44_87499; ({ const Value t208235[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t208234, NM(1132), SITE(131347), t208235, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3147})}; call(G.sunshade_7700, undefined, t208233, uint32_t(4)); });
(void)({ const Value t208236[] = {S44_87499, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3373, undefined, t208236, uint32_t(4)); });
(void)({ const Value t208237 = P15_87500; ({ const Value t208238[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t208239[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87501, undefined, t208239, uint32_t(1)); })}; invoke(t208237, NM(476), SITE(131348), t208238, uint32_t(5)); }); });
(void)({ const Value t208240 = S44_87499; ({ const Value t208241[] = {Value(function(w14427, "", 0, {P15_87500, K2_87502, S44_87499, mat5_87501}, 2))}; invoke(t208240, NM(233), SITE(131349), t208241, uint32_t(1)); }); });
(void)f3069(S44_87499, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87499, NM(66), SITE(131350)), Value(0.03), 1)) {
(void)({ const Value t208242[] = {K2_87502, ({ const Value t208243 = P15_87500; ({ const Value t208244[] = {Value(0.0)}; invoke(t208243, NM(477), SITE(131351), t208244, uint32_t(1)); }); }), ({ const Value t208245 = P15_87500; ({ const Value t208246[] = {Value(1.3)}; invoke(t208245, NM(560), SITE(131352), t208246, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87499, NM(302), SITE(131353))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t208247 = (0.3 * num(get(S44_87499, NM(66), SITE(131354)))); (t208247 * num(get(S44_87499, NM(143), SITE(131355)))); }))}; call(G.glow3_3187, undefined, t208242, uint32_t(6)); });
}
(void)({ const Value t208248[] = {S44_87499, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3371, undefined, t208248, uint32_t(2)); });
(void)({ const Value t208249 = S44_87499; ({ const Value t208250[] = {Value(0.2), Value(2.0)}; invoke(t208249, NM(1669), SITE(131356), t208250, uint32_t(2)); }); });
return undefined;
}
// function 108375
Value w14464(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87601 = c.fn->held_()[0]; const Value sd_87603 = c.fn->held_()[1];  Value i_87609 = c[0]; Value X_87610 = c[1]; Value m3_87611 = c[2]; 
if ((!truthy(({ const Value t208544[] = {K2_87601, X_87610, Value(40.0)}; call(G.isTown_3377, undefined, t208544, uint32_t(3)); })) || !truthy(({ const Value t208545[] = {K2_87601, add(X_87610, Value(2.6)), Value(2.4)}; call(G.room3_3380, undefined, t208545, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208556 = ({ const Value t208546[] = {K2_87601, ({ const Value t208547 = K2_87601; ({ const Value t208548[] = {X_87610, Value(60.0)}; invoke(t208547, NM(592), SITE(131543), t208548, uint32_t(2)); }); }), add(({ const Value t208549 = K2_87601; ({ const Value t208550[] = {({ const Value t208551 = get(K2_87601, NM(500), SITE(131544)); ({ const Value t208552[] = {add(X_87610, Value(2.6))}; invoke(t208551, NM(42), SITE(131545), t208552, uint32_t(1)); }); }), Value(60.0)}; invoke(t208549, NM(593), SITE(131546), t208550, uint32_t(2)); }); }), Value(2.0)), m3_87611, ({ const Value t208553 = K2_87601; ({ const Value t208554[] = {get(K2_87601, NM(49), SITE(131547)), Value(0.7)}; invoke(t208553, NM(555), SITE(131548), t208554, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t208546, uint32_t(5)); }); Value t208557 = Value(function(w14465, "", 1, {sd_87603, i_87609}, 2)); f3168(K2_87601, t208556, t208557, ({ const Value t208555[] = {K2_87601}; call(G.near6_3183, undefined, t208555, uint32_t(1)); }), i_87609, 5.2, X_87610); });
return undefined;
}
// ground 108973
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value d_87804 = c[0]; 
return ({ const Value t208936[] = {d_87804}; call(G.rice_3192, undefined, t208936, uint32_t(1)); });
}
// function 109599
Value w14571(const Call& c) { (void)c;     Value x_87970 = c[0]; 
return glue({TX(89), Value((num(x_87970) - 0.18)), TX(13330), x_87970, TX(13331), add(x_87970, Value(0.18)), TX(13332), add(x_87970, Value(0.13)), TX(13333), add(x_87970, Value(0.13)), TX(13334)});
}
// strollers 110901
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88660 = c[0]; Value q2_88661 = c[1]; Value T6_88662 = c[2]; 
const Value t211495 = T6_88662; needObject(t211495); Value r4_88663 = get(t211495, NM(61), SITE(133202)); const Value t211499 = listOf(({ const Value t211496[] = {({ Value t211498 = get(K2_88660, NM(502), SITE(133203)); add(t211498, Value((num(({ const Value t211497[] = {Value(2.0)}; call(r4_88663, undefined, t211497, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3465, undefined, t211496, uint32_t(3)); })); Value at19_88664 = element(t211499, 0.0); Value dir_88665 = element(t211499, 1.0); double u_88666 = (num(at19_88664) * num(dir_88665)); double k_88667 = double(i32(num(get(q2_88661, NM(495), SITE(133204)))) & i32(63.0)); bool onsand_88668 = less(get(q2_88661, NM(493), SITE(133205)), Value(60.0), 1);
if (onsand_88668) {
{
(void)({ const Value t211500[] = {K2_88660, ({ Value t211501 = get(q2_88661, NM(103), SITE(133206)); add(t211501, Value((num(dir_88665) * u_88666))); }), get(q2_88661, NM(493), SITE(133207)), Value(k_88667), made(SHAPE(1532), {dir_88665, Value((((num(get(K2_88660, NM(502), SITE(133208))) * 1.15) + k_88667) * 4.6))})}; call(G.swim_3440, undefined, t211500, uint32_t(5)); });
(void)({ const Value t211502[] = {K2_88660, ({ Value t211503 = add(get(q2_88661, NM(103), SITE(133209)), Value(0.8)); add(t211503, Value((num(dir_88665) * u_88666))); }), Value((num(get(q2_88661, NM(493), SITE(133210))) - 0.2)), Value((k_88667 + 5.0)), made(SHAPE(2120), {dir_88665, Value(0.97), Value(((((num(get(K2_88660, NM(502), SITE(133211))) * 1.15) + k_88667) + 5.0) * 4.6))})}; call(G.swim_3440, undefined, t211502, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211504[] = {K2_88660, get(q2_88661, NM(103), SITE(133212)), get(q2_88661, NM(493), SITE(133213)), Value(k_88667), dir_88665, Value(u_88666)}; call(G.walk2_3439, undefined, t211504, uint32_t(6)); });
(void)({ const Value t211505[] = {K2_88660, add(get(q2_88661, NM(103), SITE(133214)), Value(0.8)), Value((num(get(q2_88661, NM(493), SITE(133215))) - 0.2)), Value((k_88667 + 5.0)), dir_88665, Value(u_88666), made(SHAPE(2078), {Value(2.0), TX(13203)})}; call(G.walk2_3439, undefined, t211505, uint32_t(7)); });
}
}
if (less(({ const Value t211506[] = {Value(3.0)}; call(r4_88663, undefined, t211506, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211507 = K2_88660; ({ const Value t211508[] = {TX(966), ({ Value t211509 = get(q2_88661, NM(103), SITE(133216)); add(t211509, Value((num(dir_88665) * (u_88666 + 1.8)))); }), Value((num(get(q2_88661, NM(493), SITE(133217))) - 0.3)), made(SHAPE(1916), {dir_88665, Value((num(get(K2_88660, NM(502), SITE(133218))) * 8.0)), element(listed({TX(2172), TX(13395), TX(12838)}), Jmod(k_88667, 3.0))})}; invoke(t211507, NM(1156), SITE(133219), t211508, uint32_t(4)); }); });
}
return undefined;
}
// glassboats 113062
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89721 = c[0]; Value i_89722 = c[1]; Value T6_89723 = c[2]; 
Value P15_89724 = ({ const Value t214535[] = {K2_89721, ({ const Value t214536 = K2_89721; ({ const Value t214537[] = {get(i_89722, NM(103), SITE(135048)), Value(90.0)}; invoke(t214536, NM(592), SITE(135049), t214537, uint32_t(2)); }); }), ({ const Value t214538 = K2_89721; ({ const Value t214539[] = {({ const Value t214540 = get(K2_89721, NM(104), SITE(135050)); ({ const Value t214541[] = {get(i_89722, NM(103), SITE(135051)), Value(90.0)}; invoke(t214540, NM(81), SITE(135052), t214541, uint32_t(2)); }); }), Value(90.0)}; invoke(t214538, NM(593), SITE(135053), t214539, uint32_t(2)); }); }), Value(({ Value t214542 = get(K2_89721, NM(116), SITE(135054)); (num(t214542) / num(add(Value(90.0), get(K2_89721, NM(587), SITE(135055))))); })), get(T6_89723, NM(49), SITE(135056))}; call(G.pen5_3186, undefined, t214535, uint32_t(5)); }); const Value t214543 = T6_89723; needObject(t214543); Value mat5_89725 = get(t214543, NM(559), SITE(135057)); Value r4_89726 = get(t214543, NM(61), SITE(135058));
(void)({ const Value t214544[] = {K2_89721, P15_89724, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214545[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89725, undefined, t214545, uint32_t(1)); }), ({ const Value t214546[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89725, undefined, t214546, uint32_t(1)); }), Value(double(i32(num(get(i_89722, NM(492), SITE(135059)))) & i32(1023.0)))}; call(G.cabin_3535, undefined, t214544, uint32_t(9)); });
(void)({ const Value t214547 = P15_89724; ({ const Value t214548[] = {TX(13474), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214549[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89725, undefined, t214549, uint32_t(1)); })}; invoke(t214547, NM(39), SITE(135060), t214548, uint32_t(5)); }); });
for (Walk t214550(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214550.next();) { Value x_89727 = t214550.now();
(void)({ double t214553 = (13.0 + (5.0 * num(({ const Value t214551[] = {add(x_89727, Value(40.0))}; call(r4_89726, undefined, t214551, uint32_t(1)); })))); double t214554 = double(i32(num(add(get(i_89722, NM(492), SITE(135061)), x_89727))) & i32(1023.0)); Value t214555 = ({ const Value t214552[] = {(truthy(double(i32(num(x_89727)) & i32(4.0))) ? G.OAK_3493 : G.LEAF2_3492)}; call(mat5_89725, undefined, t214552, uint32_t(1)); }); f3303(K2_89721, P15_89724, x_89727, Value(t214553), Value(t214554), t214555, (truthy(double(i32(num(x_89727)) & i32(4.0))) ? TX(2241) : TX(2247))); });
}
{ double e_89728 = 0.0;
for (; (e_89728 < 2.0); (e_89728 = (e_89728 + 1.0))) {
{
double z_89729 = (70.0 - (e_89728 * 6.0)); const Value t214561 = listOf(({ const Value t214557[] = {({ Value t214560 = ({ Value t214559 = get(K2_89721, NM(502), SITE(135062)); add(t214559, Value((num(({ const Value t214558[] = {Value(e_89728)}; call(r4_89726, undefined, t214558, uint32_t(1)); })) * 80.0))); }); add(t214560, Value((e_89728 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3465, undefined, t214557, uint32_t(3)); })); Value u_89730 = element(t214561, 0.0); Value dir_89731 = element(t214561, 1.0); Value X_89732 = ({ Value t214562 = add(get(i_89722, NM(103), SITE(135063)), u_89730); add(t214562, Value((e_89728 * 6.0))); }); Value Q6_89733 = ({ const Value t214563[] = {K2_89721, ({ const Value t214564 = K2_89721; ({ const Value t214565[] = {X_89732, Value(z_89729)}; invoke(t214564, NM(592), SITE(135064), t214565, uint32_t(2)); }); }), ({ const Value t214566 = K2_89721; ({ const Value t214567[] = {({ const Value t214568[] = {K2_89721, X_89732}; call(G.levOf_3525, undefined, t214568, uint32_t(2)); }), Value(z_89729)}; invoke(t214566, NM(593), SITE(135065), t214567, uint32_t(2)); }); }), Value(({ Value t214569 = get(K2_89721, NM(116), SITE(135066)); (num(t214569) / num(add(Value(z_89729), get(K2_89721, NM(587), SITE(135067))))); })), get(T6_89723, NM(49), SITE(135068)), dir_89731}; call(G.pen5_3186, undefined, t214563, uint32_t(6)); }); Value q2_89734 = ({ const Value t214570[] = {({ Value t214571 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214571, e_89728); })}; call(mat5_89725, undefined, t214570, uint32_t(1)); });
(void)({ const Value t214572 = Q6_89733; ({ const Value t214573[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214574[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89725, undefined, t214574, uint32_t(1)); })}; invoke(t214572, NM(747), SITE(135069), t214573, uint32_t(2)); }); });
(void)({ const Value t214575 = Q6_89733; ({ const Value t214576[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89734, Value(false)}; invoke(t214575, NM(476), SITE(135070), t214576, uint32_t(6)); }); });
{ double k_89735 = 0.0;
for (; (k_89735 < 7.0); (k_89735 = (k_89735 + 1.0))) {
(void)({ const Value t214578[] = {K2_89721, Q6_89733, Value(((-5.6) + (k_89735 * 1.7))), Value(0.95), ({ const Value t214579[] = {({ Value t214581 = G.SHADE_3429; element(t214581, Jmod(num(({ double t214580 = k_89735; add(Value(t214580), get(i_89722, NM(492), SITE(135071))); })), 6.0)); })}; call(mat5_89725, undefined, t214579, uint32_t(1)); }), ({ const Value t214582[] = {({ Value t214583 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214583, Jmod(k_89735, 3.0)); })}; call(mat5_89725, undefined, t214582, uint32_t(1)); })}; call(G.body_3506, undefined, t214578, uint32_t(6)); });
} }
(void)({ const Value t214584 = Q6_89733; ({ const Value t214585[] = {({ const Value t214586[] = {Q6_89733, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3536, undefined, t214586, uint32_t(6)); }), ({ const Value t214587[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89725, undefined, t214587, uint32_t(1)); }), Value(1.4)}; invoke(t214584, NM(210), SITE(135072), t214585, uint32_t(3)); }); });
(void)({ const Value t214588 = Q6_89733; ({ const Value t214589[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89734}; invoke(t214588, NM(562), SITE(135073), t214589, uint32_t(2)); }); });
(void)({ const Value t214590 = Q6_89733; ({ const Value t214591[] = {listed({({ const Value t214592 = global(NM(122), SITE(135074)); ({ const Value t214593[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14815, "", 2, {}, 2))}; invoke(t214592, NM(123), SITE(135075), t214593, uint32_t(2)); }); })}), ({ const Value t214594[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89725, undefined, t214594, uint32_t(1)); }), Value(1.0)}; invoke(t214590, NM(210), SITE(135076), t214591, uint32_t(3)); }); });
(void)({ const Value t214595[] = {K2_89721, Q6_89733, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3489, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t214595, uint32_t(6)); });
}
} }
return undefined;
}
// crates 116474
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91296 = c[0]; Value w_91297 = c[1]; Value h4_91298 = c[2]; Value sd_91299 = c[3]; 
{ double i_91300 = 0.0;
for (; (i_91300 < 5.0); (i_91300 = (i_91300 + 1.0))) {
{
double x_91301 = ({ double t218356 = ((-1.4) + (Jmod(i_91300, 3.0) * 0.95)); (t218356 + ((i_91300 > 2.0) ? 0.45 : 0.0)); }); double y_91302 = ((i_91300 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t218357 = B14_91296; ({ const Value t218358[] = {Value(x_91301), Value(y_91302), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t218357, NM(476), SITE(137108), t218358, uint32_t(5)); }); });
{ double k_91303 = 0.0;
for (; (k_91303 < 4.0); (k_91303 = (k_91303 + 1.0))) {
(void)({ const Value t218360 = B14_91296; ({ const Value t218361[] = {Value(((x_91301 + 0.14) + (k_91303 * 0.2))), Value((y_91302 + 0.52)), Value(0.12), ({ const Value t218362[] = {B14_91296, ({ Value t218363 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t218363, double(i32(num(add(Value(i_91300), sd_91299))) & i32(3.0))); }), Value(0.8)}; call(G.dim4_3662, undefined, t218362, uint32_t(3)); })}; invoke(t218360, NM(349), SITE(137109), t218361, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// pong 116713
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91440 = c[0]; 
(void)({ const Value t218710 = E2_91440; ({ const Value t218711[] = {TX(13611), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218710, NM(716), SITE(137350), t218711, uint32_t(5)); }); });
if (less(get(E2_91440, NM(1136), SITE(137351)), Value(0.25), 0)) {
return undefined;
}
double T6_91441 = 1.1; Value b_91442 = ({ const Value t218712[] = {get(E2_91440, NM(174), SITE(137352)), Value(T6_91441)}; call(G.flight2_3678, undefined, t218712, uint32_t(2)); }); double l_91443 = double(i32(num(get(b_91442, NM(126), SITE(137353)))) & i32(1.0)); Value u_91444 = (truthy(l_91443) ? Value((1.0 - num(get(b_91442, NM(125), SITE(137354))))) : get(b_91442, NM(125), SITE(137355)));
(void)({ const Value t218713 = E2_91440; ({ const Value t218714[] = {Value(1.0), Value((-1.9)), made(SHAPE(2165), {TX(4243), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218713, NM(425), SITE(137356), t218714, uint32_t(3)); }); });
(void)({ const Value t218715 = E2_91440; ({ const Value t218716[] = {Value(2.0), Value(1.9), made(SHAPE(2165), {TX(4243), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218715, NM(425), SITE(137357), t218716, uint32_t(3)); }); });
(void)({ const Value t218717[] = {E2_91440, ({ const Value t218718[] = {Value((-1.5)), Value(1.5), u_91444}; call(G.mix3_265, undefined, t218718, uint32_t(3)); }), add(Value(0.95), get(b_91442, NM(140), SITE(137358))), G.WHITE19_3656, Value(0.045)}; call(G.ball3_3681, undefined, t218717, uint32_t(5)); });
return undefined;
}
// function 116982
Value w15211(const Call& c) { (void)c;   const Value h4_91541 = c.fn->held_()[0]; const Value w_91540 = c.fn->held_()[1];   

return made(SHAPE(2174), {h4_91541, add(TX(975), get(h4_91541, NM(492), SITE(137496))), get(h4_91541, NM(492), SITE(137497)), get(h4_91541, NM(83), SITE(137498)), Value(true), f15212(0.0, h4_91541), f15212(1.0, h4_91541), Value(function(w15214, "ground", 1, {w_91540, h4_91541}, 2)), Value(function(w15215, "roof", 2, {h4_91541, w_91540}, 2)), Value(function(w15216, "top", 1, {h4_91541}, 2)), Value(function(w15217, "may", 2, {h4_91541, w_91540}, 2))});
}
// cablelayer 120124
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92096 = c[0]; Value q2_92097 = c[1]; Value T6_92098 = c[2]; 
Value P15_92099 = ({ const Value t220238[] = {K2_92096, T6_92098}; call(G.small8_3851, undefined, t220238, uint32_t(2)); }); Value f3_92100 = get(T6_92098, NM(204), SITE(138306));
(void)({ const Value t220239 = T6_92098; ({ const Value t220240[] = {get(T6_92098, NM(7), SITE(138307)), get(T6_92098, NM(8), SITE(138308)), Value(2.0)}; invoke(t220239, NM(239), SITE(138309), t220240, uint32_t(3)); }); });
(void)({ const Value t220241 = P15_92099; ({ const Value t220242[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t220241, NM(210), SITE(138310), t220242, uint32_t(3)); }); });
(void)({ const Value t220243 = P15_92099; ({ const Value t220244[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t220245[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_92100, undefined, t220245, uint32_t(1)); }), Value(true)}; invoke(t220243, NM(349), SITE(138311), t220244, uint32_t(5)); }); });
(void)({ const Value t220246 = P15_92099; ({ const Value t220247[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t220248[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_92100, undefined, t220248, uint32_t(1)); }), Value(true)}; invoke(t220246, NM(349), SITE(138312), t220247, uint32_t(5)); }); });
(void)({ const Value t220249 = P15_92099; ({ const Value t220250[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t220249, NM(210), SITE(138313), t220250, uint32_t(3)); }); });
(void)({ const Value t220251[] = {K2_92096, Value(({ double t220253 = (num(get(q2_92097, NM(103), SITE(138314))) - 3.4); (t220253 - (0.8 * std::sin(num(({ double t220252 = (num(get(K2_92096, NM(502), SITE(138315))) * 0.2); add(Value(t220252), get(q2_92097, NM(495), SITE(138316))); }))))); })), get(q2_92097, NM(493), SITE(138317)), made(SHAPE(2185), {Value((-1.0)), TX(1076), ({ Value t220254 = G.HUE2_3859; element(t220254, double(i32(num(get(q2_92097, NM(495), SITE(138318)))) & i32(3.0))); })})}; call(G.who_3860, undefined, t220251, uint32_t(4)); });
(void)({ const Value t220255[] = {K2_92096, add(get(q2_92097, NM(103), SITE(138319)), Value(2.2)), get(q2_92097, NM(493), SITE(138320)), made(SHAPE(2186), {Value((-1.0)), element(G.HUE2_3859, 2.0)})}; call(G.who_3860, undefined, t220255, uint32_t(4)); });
return undefined;
}
// ajisai 122291
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93172 = c[0]; 
return ({ const Value t222763[] = {({ Arr* t222764 = array(2); t222764->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222764, ({ const Value t222768 = ({ Arr* t222765 = array(1); spread(t222765, ({ const Value t222767 = ({ const Value t222766[] = {Value(6.0)}; call(global(NM(122), SITE(139713)), undefined, t222766, uint32_t(1)); }); invoke(t222767, NM(112), SITE(139714), nullptr, uint32_t(0)); })); Value{t222765}; }); ({ const Value t222769[] = {Value(function(w15551, "", 1, {s2_93172}, 2))}; invoke(t222768, NM(16), SITE(139715), t222769, uint32_t(1)); }); })); Value{t222764}; })}; call(G.many3_3195, undefined, t222763, uint32_t(1)); });
}
// lantern 124104
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93570 = c[0]; Value P15_93571 = c[1]; Value x_93572 = c[2]; Value t223367 = c[3]; if (t223367.undef()) t223367 = Value(1.9); Value h4_93573 = t223367; Value t223368 = c[4]; if (t223368.undef()) t223368 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93574 = t223368; 
Value f3_93575 = ({ const Value t223370 = ({ const Value t223369[] = {K2_93570}; call(G.near6_3183, undefined, t223369, uint32_t(1)); }); ({ const Value t223371[] = {q2_93574}; call(t223370, undefined, t223371, uint32_t(1)); }); }); double k_93576 = (num(h4_93573) / 1.9); Value n3_93577 = ({ const Value t223372[] = {K2_93570}; call(G.eve3_3916, undefined, t223372, uint32_t(1)); });
(void)({ const Value t223373 = P15_93571; ({ const Value t223374[] = {Value((num(x_93572) - (0.34 * k_93576))), Value(0.0), Value((0.68 * k_93576)), Value((0.2 * k_93576)), f3_93575}; invoke(t223373, NM(476), SITE(139989), t223374, uint32_t(5)); }); });
(void)({ const Value t223375 = P15_93571; ({ const Value t223376[] = {Value((num(x_93572) - (0.11 * k_93576))), Value((0.2 * k_93576)), Value((0.22 * k_93576)), Value((0.8 * k_93576)), f3_93575}; invoke(t223375, NM(476), SITE(139990), t223376, uint32_t(5)); }); });
(void)({ const Value t223377 = P15_93571; ({ const Value t223378[] = {Value((num(x_93572) - (0.28 * k_93576))), Value((1.0 * k_93576)), Value((0.56 * k_93576)), Value((0.14 * k_93576)), f3_93575}; invoke(t223377, NM(476), SITE(139991), t223378, uint32_t(5)); }); });
(void)({ const Value t223379 = P15_93571; ({ const Value t223380[] = {Value((num(x_93572) - (0.2 * k_93576))), Value((1.14 * k_93576)), Value((0.4 * k_93576)), Value((0.34 * k_93576)), ({ const Value t223381 = K2_93570; ({ const Value t223382[] = {({ const Value t223383 = K2_93570; ({ const Value t223384[] = {({ const Value t223385 = get(K2_93570, NM(207), SITE(139992)); ({ const Value t223386[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t223385, NM(193), SITE(139993), t223386, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93577}; invoke(t223383, NM(556), SITE(139994), t223384, uint32_t(3)); }); })}; invoke(t223381, NM(555), SITE(139995), t223382, uint32_t(1)); }); })}; invoke(t223379, NM(476), SITE(139996), t223380, uint32_t(5)); }); });
(void)({ const Value t223387 = P15_93571; ({ const Value t223388[] = {listed({listed({Value((num(x_93572) - (0.46 * k_93576))), Value((1.5 * k_93576))}), listed({Value((num(x_93572) - (0.34 * k_93576))), Value((1.5 * k_93576))}), listed({Value((num(x_93572) - (0.08 * k_93576))), Value((1.74 * k_93576))}), listed({x_93572, Value((1.94 * k_93576))}), listed({add(x_93572, Value((0.08 * k_93576))), Value((1.74 * k_93576))}), listed({add(x_93572, Value((0.34 * k_93576))), Value((1.5 * k_93576))}), listed({add(x_93572, Value((0.46 * k_93576))), Value((1.5 * k_93576))}), listed({add(x_93572, Value((0.42 * k_93576))), Value((1.44 * k_93576))}), listed({Value((num(x_93572) - (0.42 * k_93576))), Value((1.44 * k_93576))})}), f3_93575}; invoke(t223387, NM(562), SITE(139997), t223388, uint32_t(2)); }); });
if (less(n3_93577, Value(0.04), 1)) {
(void)({ const Value t223389[] = {K2_93570, ({ const Value t223390 = P15_93571; ({ const Value t223391[] = {x_93572}; invoke(t223390, NM(477), SITE(139998), t223391, uint32_t(1)); }); }), ({ const Value t223392 = P15_93571; ({ const Value t223393[] = {Value((1.3 * k_93576))}; invoke(t223392, NM(560), SITE(139999), t223393, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93571, NM(302), SITE(140000))))), G.WARM25_3897, Value((0.4 * num(n3_93577)))}; call(G.glow3_3187, undefined, t223389, uint32_t(6)); });
}
return undefined;
}
// drivingrange 125248
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93851 = c[0]; Value i_93852 = c[1]; Value T6_93853 = c[2]; 
Value P15_93854 = ({ const Value t224028[] = {K2_93851, T6_93853}; call(G.at10_4024, undefined, t224028, uint32_t(2)); }); Value q2_93855 = get(T6_93853, NM(559), SITE(140332)); Value l_93856 = Value(array()); Value net5_93857 = Value(array());
{ double e_93858 = (-5.0);
for (; (e_93858 <= 5.0); (e_93858 = (e_93858 + 1.0))) {
(void)({ const Value t224030 = l_93856; ({ const Value t224031[] = {listed({listed({Value((e_93858 * 13.0)), Value(0.0)}), listed({Value((e_93858 * 13.0)), Value((28.0 - (({ double t224032 = (0.3 * e_93858); (t224032 * e_93858); }) * 0.4)))})})}; invoke(t224030, NM(2), SITE(140333), t224031, uint32_t(1)); }); });
} }
{ double y_93859 = 4.0;
for (; (y_93859 < 28.0); (void)(y_93859 = (y_93859 + 4.0))) {
(void)({ const Value t224034 = net5_93857; ({ const Value t224035[] = {listed({listed({Value((-65.0)), Value(y_93859)}), listed({Value(65.0), Value(y_93859)})})}; invoke(t224034, NM(2), SITE(140334), t224035, uint32_t(1)); }); });
} }
{ double e_93860 = (-20.0);
for (; (e_93860 <= 20.0); (e_93860 = (e_93860 + 1.0))) {
(void)({ const Value t224037 = net5_93857; ({ const Value t224038[] = {listed({listed({Value((e_93860 * 3.25)), Value(0.0)}), listed({Value((e_93860 * 3.25)), Value(27.4)})})}; invoke(t224037, NM(2), SITE(140335), t224038, uint32_t(1)); }); });
} }
(void)({ const Value t224039 = P15_93854; ({ const Value t224040[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t224041 = K2_93851; ({ const Value t224042[] = {({ const Value t224043 = K2_93851; ({ const Value t224044[] = {get(i_93852, NM(493), SITE(140336)), ({ const Value t224045 = get(K2_93851, NM(207), SITE(140337)); ({ const Value t224046[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t224045, NM(193), SITE(140338), t224046, uint32_t(1)); }); })}; invoke(t224043, NM(372), SITE(140339), t224044, uint32_t(2)); }); }), Value(0.28)}; invoke(t224041, NM(555), SITE(140340), t224042, uint32_t(2)); }); }), Value(false)}; invoke(t224039, NM(476), SITE(140341), t224040, uint32_t(6)); }); });
(void)({ const Value t224047 = P15_93854; ({ const Value t224048[] = {net5_93857, ({ const Value t224049 = K2_93851; ({ const Value t224050[] = {({ const Value t224051 = K2_93851; ({ const Value t224052[] = {get(i_93852, NM(493), SITE(140342)), ({ const Value t224053 = get(K2_93851, NM(207), SITE(140343)); ({ const Value t224054[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t224053, NM(193), SITE(140344), t224054, uint32_t(1)); }); })}; invoke(t224051, NM(372), SITE(140345), t224052, uint32_t(2)); }); }), Value(0.35)}; invoke(t224049, NM(555), SITE(140346), t224050, uint32_t(2)); }); }), Value(0.6)}; invoke(t224047, NM(210), SITE(140347), t224048, uint32_t(3)); }); });
(void)({ const Value t224055 = P15_93854; ({ const Value t224056[] = {l_93856, ({ const Value t224057[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93855, undefined, t224057, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93854, NM(302), SITE(140348))))))}; invoke(t224055, NM(210), SITE(140349), t224056, uint32_t(3)); }); });
(void)({ const Value t224058 = P15_93854; ({ const Value t224059[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t224060[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93855, undefined, t224060, uint32_t(1)); })}; invoke(t224058, NM(476), SITE(140350), t224059, uint32_t(5)); }); });
(void)({ const Value t224061 = P15_93854; ({ const Value t224062[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t224063[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93855, undefined, t224063, uint32_t(1)); }), Value(false)}; invoke(t224061, NM(476), SITE(140351), t224062, uint32_t(6)); }); });
(void)({ const Value t224064 = P15_93854; ({ const Value t224065[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t224066[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93855, undefined, t224066, uint32_t(1)); }), Value(false)}; invoke(t224064, NM(476), SITE(140352), t224065, uint32_t(6)); }); });
(void)({ const Value t224067 = P15_93854; ({ const Value t224068[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t224069[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93855, undefined, t224069, uint32_t(1)); }), Value(false)}; invoke(t224067, NM(476), SITE(140353), t224068, uint32_t(6)); }); });
(void)({ const Value t224070 = P15_93854; ({ const Value t224071[] = {TX(13692), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t224072[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93855, undefined, t224072, uint32_t(1)); })}; invoke(t224070, NM(39), SITE(140354), t224071, uint32_t(5)); }); });
if (((less(({ const Value t224073[] = {K2_93851}; call(G.eve3_3916, undefined, t224073, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t224074[] = {K2_93851}; call(G.hourOf_3905, undefined, t224074, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t224075[] = {K2_93851}; call(G.hourOf_3905, undefined, t224075, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t224076(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t224076.next();) { Value a2_93861 = t224076.now();
(void)({ const Value t224077 = T6_93853; ({ const Value t224078[] = {({ const Value t224079 = P15_93854; ({ const Value t224080[] = {a2_93861}; invoke(t224079, NM(477), SITE(140355), t224080, uint32_t(1)); }); }), ({ const Value t224081 = P15_93854; ({ const Value t224082[] = {Value(9.0)}; invoke(t224081, NM(560), SITE(140356), t224082, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t224077, NM(66), SITE(140357), t224078, uint32_t(4)); }); });
}
}
return undefined;
}
// factoryhall 125319
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93906 = c[0]; Value i_93907 = c[1]; Value T6_93908 = c[2]; 
Value P15_93909 = ({ const Value t224202[] = {K2_93906, T6_93908}; call(G.at10_4024, undefined, t224202, uint32_t(2)); }); Value q2_93910 = get(T6_93908, NM(559), SITE(140425)); Value s2_93911 = get(i_93907, NM(492), SITE(140426));
(void)({ const Value t224203 = P15_93909; ({ const Value t224204[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t224205[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_93910, undefined, t224205, uint32_t(1)); })}; invoke(t224203, NM(476), SITE(140427), t224204, uint32_t(5)); }); });
(void)({ const Value t224206 = P15_93909; ({ const Value t224207[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t224208[] = {({ Value t224210 = G.BAND_3903; element(t224210, ({ const Value t224209[] = {s2_93911, Value(7.0)}; call(G.mod2_3970, undefined, t224209, uint32_t(2)); })); })}; call(q2_93910, undefined, t224208, uint32_t(1)); }), Value(false)}; invoke(t224206, NM(476), SITE(140428), t224207, uint32_t(6)); }); });
(void)({ const Value t224211 = P15_93909; ({ const Value t224212[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t224213[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_93910, undefined, t224213, uint32_t(1)); })}; invoke(t224211, NM(476), SITE(140429), t224212, uint32_t(5)); }); });
(void)({ const Value t224214 = P15_93909; ({ const Value t224215[] = {({ Value t224217 = listed({TX(13693), TX(13694), TX(13695)}); element(t224217, ({ const Value t224216[] = {s2_93911, Value(3.0)}; call(G.mod2_3970, undefined, t224216, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t224218[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_93910, undefined, t224218, uint32_t(1)); })}; invoke(t224214, NM(39), SITE(140430), t224215, uint32_t(5)); }); });
(void)({ const Value t224219[] = {K2_93906, P15_93909, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_93911, made(SHAPE(2217), {Value(0.9)})}; call(G.panes4_3923, undefined, t224219, uint32_t(10)); });
(void)({ const Value t224220 = P15_93909; ({ const Value t224221[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t224222[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_93910, undefined, t224222, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_93909, NM(302), SITE(140431))))))}; invoke(t224220, NM(210), SITE(140432), t224221, uint32_t(3)); }); });
(void)({ const Value t224223[] = {K2_93906, P15_93909, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_93911}; call(G.steam_3965, undefined, t224223, uint32_t(8)); });
(void)({ const Value t224224[] = {K2_93906, P15_93909, ({ const Value t224225 = global(NM(122), SITE(140433)); ({ const Value t224226[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15682, "", 2, {}, 2))}; invoke(t224225, NM(123), SITE(140434), t224226, uint32_t(2)); }); }), s2_93911}; call(G.trees_4029, undefined, t224224, uint32_t(4)); });
return undefined;
}
// yatai 126870
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94940 = c[0]; Value q2_94941 = c[1]; Value T6_94942 = c[2]; 
Value P15_94943 = ({ const Value t227212[] = {K2_94940, T6_94942}; call(G.at11_4063, undefined, t227212, uint32_t(2)); }); Value f3_94944 = ({ const Value t227213[] = {K2_94940}; call(G.near6_3183, undefined, t227213, uint32_t(1)); }); Value red_94945 = ({ Value t227215 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t227215, ({ const Value t227214[] = {get(q2_94941, NM(495), SITE(142031)), Value(3.0)}; call(G.mod2_3970, undefined, t227214, uint32_t(2)); })); }); const Value t227218 = listOf(({ Value t227217 = listed({listed({TX(2402), Value(1.0)}), listed({TX(13779), Value(0.0)}), listed({TX(2404), Value(1.0)}), listed({TX(13780), Value(0.0)})}); element(t227217, ({ const Value t227216[] = {get(q2_94941, NM(495), SITE(142032)), Value(4.0)}; call(G.mod2_3970, undefined, t227216, uint32_t(2)); })); })); Value name_94946 = element(t227218, 0.0); Value big4_94947 = element(t227218, 1.0);
(void)({ const Value t227219 = T6_94942; ({ const Value t227220[] = {get(T6_94942, NM(7), SITE(142033)), get(T6_94942, NM(8), SITE(142034)), Value(2.4)}; invoke(t227219, NM(239), SITE(142035), t227220, uint32_t(3)); }); });
(void)({ const Value t227221 = P15_94943; ({ const Value t227222[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t227223[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_94944, undefined, t227223, uint32_t(1)); }), Value(1.6)}; invoke(t227221, NM(210), SITE(142036), t227222, uint32_t(3)); }); });
(void)({ const Value t227224 = P15_94943; ({ const Value t227225[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t227226[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_94944, undefined, t227226, uint32_t(1)); })}; invoke(t227224, NM(476), SITE(142037), t227225, uint32_t(5)); }); });
(void)({ const Value t227227 = P15_94943; ({ const Value t227228[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t227229[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_94944, undefined, t227229, uint32_t(1)); })}; invoke(t227227, NM(562), SITE(142038), t227228, uint32_t(2)); }); });
(void)({ const Value t227230[] = {K2_94940, P15_94943, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_94945, name_94946}; call(G.noren_3930, undefined, t227230, uint32_t(8)); });
for (Walk t227231(listed({Value((-2.5)), Value(2.5)})); t227231.next();) { Value a2_94948 = t227231.now();
(void)({ const Value t227232[] = {K2_94940, P15_94943, a2_94948, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3929, undefined, t227232, uint32_t(7)); });
}
if (less(({ const Value t227233[] = {K2_94940}; call(G.eve3_3916, undefined, t227233, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t227234[] = {K2_94940, ({ const Value t227235 = P15_94943; ({ const Value t227236[] = {Value(0.0)}; invoke(t227235, NM(477), SITE(142039), t227236, uint32_t(1)); }); }), ({ const Value t227237 = P15_94943; ({ const Value t227238[] = {Value(1.5)}; invoke(t227237, NM(560), SITE(142040), t227238, uint32_t(1)); }); }), Value((3.6 * num(get(P15_94943, NM(302), SITE(142041))))), G.WARM25_3897, Value((0.75 * num(({ const Value t227239[] = {K2_94940}; call(G.eve3_3916, undefined, t227239, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t227234, uint32_t(6)); });
}
(void)({ const Value t227240[] = {K2_94940, P15_94943, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_94941, NM(495), SITE(142042))}; call(G.steam_3965, undefined, t227240, uint32_t(8)); });
(void)({ const Value t227241 = K2_94940; ({ const Value t227242[] = {add(get(q2_94941, NM(103), SITE(142043)), Value(0.4)), add(get(q2_94941, NM(493), SITE(142044)), Value(0.5)), ({ Obj* t227243 = object(6); copyInto(t227243, ({ const Value t227244 = K2_94940; ({ const Value t227245[] = {get(q2_94941, NM(495), SITE(142045))}; invoke(t227244, NM(631), SITE(142046), t227245, uint32_t(1)); }); })); t227243->put(NM(460), TX(12470)); t227243->put(NM(297), Value(1.0)); t227243->put(NM(469), TX(2285)); t227243->put(NM(361), TX(1076)); t227243->put(NM(502), get(K2_94940, NM(502), SITE(142047))); Value{t227243}; })}; invoke(t227241, NM(505), SITE(142048), t227242, uint32_t(3)); }); });
{ double e_94949 = 0.0;
for (; (e_94949 < 3.0); (e_94949 = (e_94949 + 1.0))) {
(void)({ const Value t227247 = K2_94940; ({ const Value t227248[] = {Value(({ double t227249 = (num(get(q2_94941, NM(103), SITE(142049))) - 1.4); (t227249 + (e_94949 * 1.2)); })), Value((num(get(q2_94941, NM(493), SITE(142050))) - 0.35)), ({ Obj* t227250 = object(4); copyInto(t227250, ({ const Value t227251 = K2_94940; ({ const Value t227252[] = {({ Value t227253 = add(get(q2_94941, NM(495), SITE(142051)), Value(3.0)); add(t227253, Value(e_94949)); })}; invoke(t227251, NM(631), SITE(142052), t227252, uint32_t(1)); }); })); t227250->put(NM(361), (truthy(big4_94947) ? TX(1320) : TX(500))); t227250->put(NM(801), (truthy(big4_94947) ? TX(1497) : ({ 0.0; undefined; }))); t227250->put(NM(370), Value((truthy(double(i32(e_94949) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227250}; })}; invoke(t227247, NM(505), SITE(142053), t227248, uint32_t(3)); }); });
} }
return undefined;
}
// price 127518
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95359 = c[0]; Value i_95360 = c[1]; Value B14_95361 = c[2]; Value T6_95362 = c[3]; Value x_95363 = c[4]; 
(void)({ const Value t228412[] = {i_95360, T6_95362}; call(G.lark_4090, undefined, t228412, uint32_t(2)); });
Value P15_95364 = ({ const Value t228413[] = {K2_95359, ({ const Value t228414 = B14_95361; ({ const Value t228415[] = {x_95363}; invoke(t228414, NM(477), SITE(142708), t228415, uint32_t(1)); }); }), ({ const Value t228416 = B14_95361; ({ const Value t228417[] = {Value(0.0), x_95363}; invoke(t228416, NM(560), SITE(142709), t228417, uint32_t(2)); }); }), get(B14_95361, NM(302), SITE(142710)), get(T6_95362, NM(190), SITE(142711))}; call(G.pen6_3907, undefined, t228413, uint32_t(5)); }); Value n3_95366 = ({ const Value t228418 = get(i_95360, NM(743), SITE(142712)); truthy(t228418) ? t228418 : Value(1.7); });
(void)({ const Value t228419 = P15_95364; ({ const Value t228420[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15898(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95359, T6_95362), Value(Jmax(1.6, (0.16 * num(get(P15_95364, NM(302), SITE(142713))))))}; invoke(t228419, NM(210), SITE(142714), t228420, uint32_t(3)); }); });
(void)({ const Value t228421[] = {K2_95359, P15_95364, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11906), get(T6_95362, NM(1084), SITE(142715)), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3922, undefined, t228421, uint32_t(9)); });
(void)({ const Value t228422 = listed({listed({TX(13817), n3_95366, element(G.HOSE_4091, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13818), add(n3_95366, Value(0.11)), element(G.HOSE_4091, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), Value((num(n3_95366) - 0.2)), element(G.HOSE_4091, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t228423[] = {Value(function(w15900, "", 2, {P15_95364, K2_95359, T6_95362}, 2))}; invoke(t228422, NM(21), SITE(142716), t228423, uint32_t(1)); }); });
return undefined;
}
// function 128355
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return ({ const Value t228578 = ({ const Value t228576[] = {e_95538}; call(G.white_4110, undefined, t228576, uint32_t(1)); }); !truthy(t228578) ? t228578 : ({ const Value t228577[] = {e_95538}; call(G.day16_4106, undefined, t228577, uint32_t(1)); }); });
}
// steer2 128494
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95556 = c[0]; Value want_95557 = c[1]; Value was_95558 = c[2]; 
return ({ const Value t228600[] = {({ double t228603 = ({ double t228601 = (num(want_95557) - num(was_95558)); (t228601 / G.STEP9_4142); }); add(Value(t228603), ({ const Value t228602[] = {Value(((num(was_95558) - num(a0_95556)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228602, uint32_t(3)); })); }), Value((-G.SHARP3_4149)), Value(G.SHARP3_4149)}; call(G.clamp4_264, undefined, t228600, uint32_t(3)); });
}
// fanned 129822
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96070 = c[0]; Value p_96071 = c[1]; Value o_96072 = c[2]; Value step5_96073 = c[3]; Value t229597 = c[4]; if (t229597.undef()) t229597 = ({ const Value t229598[] = {sc_96070, p_96071, step5_96073}; call(G.fanOf_4215, undefined, t229598, uint32_t(3)); }); Value f3_96074 = t229597; 
return Value(Jmax(1.0, num(({ const Value t229599[] = {sc_96070, p_96071, o_96072, step5_96073, f3_96074}; call(G.spread2_4218, undefined, t229599, uint32_t(5)); }))));
}
// E_ 129933
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96083 = c[0]; Value K2_96084 = c[1]; 
return ({ const Value t229627 = K2_96084; Value t229626 = get(t229627, NM(704), SITE(143593)); if (t229626.none()) { t229626 = (less(get(K2_96084, NM(61), SITE(143596)), Value(0.02), 1) ? ({ const Value t229628[] = {({ const Value t229629[] = {sc_96083, K2_96084}; call(G.S_2_4223, undefined, t229629, uint32_t(2)); }), ({ const Value t229630[] = {sc_96083, K2_96084}; call(G.R__4221, undefined, t229630, uint32_t(2)); }), get(K2_96084, NM(61), SITE(143595))}; call(G.mixc7_4202, undefined, t229628, uint32_t(3)); }) : ({ const Value t229631[] = {sc_96083, K2_96084}; call(G.S_2_4223, undefined, t229631, uint32_t(2)); })); set(t229627, NM(704), t229626, SITE(143594)); } t229626; });
}
// paint 131023
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96298 = c[0]; Value sc_96299 = c[1]; Value L5_96300 = c[2]; Value i_96301 = c[3]; 
const Value t229861 = T6_96298; needObject(t229861); Value box11_96302 = get(t229861, NM(476), SITE(143676)); Value flat12_96303 = get(t229861, NM(212), SITE(143677)); Value m3_96304 = get(i_96301, NM(103), SITE(143678)); double x_96305 = 14.6; double o0_96306 = 7.2; double o1_96307 = 18.2; double y_96308 = 4.45; double t_96309 = 5.8; Value w_96310 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t229863 = listOf(({ const Value t229862[] = {get(sc_96299, NM(4), SITE(143679)), m3_96304}; call(G.bandsOf_1310, undefined, t229862, uint32_t(2)); })); Value c0_96311 = element(t229863, 0.0); Value c1_96312 = element(t229863, 1.0);
(void)({ const Value t229864[] = {Value((num(m3_96304) - x_96305)), add(m3_96304, Value(x_96305)), Value(o0_96306), Value(o1_96307), Value(y_96308), Value(t_96309), w_96310, Value(3.0), Value(10.0)}; call(box11_96302, undefined, t229864, uint32_t(9)); });
if (less(get(sc_96299, NM(613), SITE(143680)), Value(0.2), 1)) {
(void)({ const Value t229865[] = {Value((num(m3_96304) - x_96305)), add(m3_96304, Value(x_96305)), Value(o0_96306), Value(o1_96307), ({ const Value t229866 = sc_96299; ({ const Value t229867[] = {w_96310}; invoke(t229866, NM(584), SITE(143681), t229867, uint32_t(1)); }); }), Value((t_96309 + 0.01))}; call(flat12_96303, undefined, t229865, uint32_t(6)); });
}
(void)({ const Value t229868[] = {T6_96298, L5_96300, Value(((num(m3_96304) - x_96305) - 0.03)), add(add(m3_96304, Value(x_96305)), Value(0.03)), Value((o0_96306 - 0.03)), Value((o1_96307 + 0.03)), Value(y_96308), Value((y_96308 + 0.24)), c0_96311}; call(G.ring4_4296, undefined, t229868, uint32_t(9)); });
(void)({ const Value t229869[] = {T6_96298, L5_96300, Value(((num(m3_96304) - x_96305) - 0.03)), add(add(m3_96304, Value(x_96305)), Value(0.03)), Value((o0_96306 - 0.03)), Value((o1_96307 + 0.03)), Value((t_96309 - 0.16)), Value((t_96309 + 0.02)), c1_96312}; call(G.ring4_4296, undefined, t229869, uint32_t(9)); });
for (Walk t229870(listed({Value((-9.9)), Value(9.9)})); t229870.next();) { Value s2_96318 = t229870.now();
{
(void)({ const Value t229871[] = {Value((num(add(m3_96304, s2_96318)) - 0.3)), add(add(m3_96304, s2_96318), Value(0.3)), Value((G.P13_4282 - 0.3)), Value((G.P13_4282 + 0.3)), Value(0.15), Value(y_96308), w_96310}; call(box11_96302, undefined, t229871, uint32_t(7)); });
(void)({ const Value t229872[] = {Value((num(add(m3_96304, s2_96318)) - 0.32)), add(add(m3_96304, s2_96318), Value(0.32)), Value((G.P13_4282 - 0.32)), Value((G.P13_4282 + 0.32)), Value(0.15), Value(1.3), c0_96311}; call(box11_96302, undefined, t229872, uint32_t(7)); });
}
}
Value hue3_96314 = listed({c1_96312, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96311}); double b_96315 = (y_96308 + 0.3); double h4_96316 = (y_96308 + 1.02); double d_96317 = 0.04;
{ double e_96323 = 0.0;
for (; (e_96323 < 18.0); (e_96323 = (e_96323 + 1.0))) {
{
double s2_96324 = ({ double t229874 = (num(m3_96304) - 13.5); (t229874 + (1.5 * e_96323)); });
if ((std::fabs(((s2_96324 + 0.75) - num(m3_96304))) > 3.4)) {
(void)({ Value t229881 = ({ const Value t229875 = T6_96298; ({ const Value t229876[] = {Value((s2_96324 + 1.5)), Value((o0_96306 - d_96317)), Value(b_96315)}; invoke(t229875, NM(60), SITE(143682), t229876, uint32_t(3)); }); }); Value t229882 = ({ const Value t229877 = T6_96298; ({ const Value t229878[] = {Value(s2_96324), Value((o0_96306 - d_96317)), Value(b_96315)}; invoke(t229877, NM(60), SITE(143683), t229878, uint32_t(3)); }); }); Value t229883 = ({ const Value t229879 = T6_96298; ({ const Value t229880[] = {Value((s2_96324 + 0.75)), Value((o0_96306 - d_96317)), Value(h4_96316)}; invoke(t229879, NM(60), SITE(143684), t229880, uint32_t(3)); }); }); f16123(t229881, t229882, t229883, element(hue3_96314, Jmod(e_96323, 3.0)), L5_96300); });
}
}
} }
for (Walk t229884(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t229884.next();) { const Value t229885 = listOf(t229884.now()); Value o_96325 = element(t229885, 0.0); Value e_96326 = element(t229885, 1.0);
(void)({ Value t229892 = ({ const Value t229886 = T6_96298; ({ const Value t229887[] = {Value(((num(m3_96304) - x_96305) - d_96317)), o_96325, Value(b_96315)}; invoke(t229886, NM(60), SITE(143685), t229887, uint32_t(3)); }); }); Value t229893 = ({ const Value t229888 = T6_96298; ({ const Value t229889[] = {Value(((num(m3_96304) - x_96305) - d_96317)), add(o_96325, Value(1.2)), Value(b_96315)}; invoke(t229888, NM(60), SITE(143686), t229889, uint32_t(3)); }); }); Value t229894 = ({ const Value t229890 = T6_96298; ({ const Value t229891[] = {Value(((num(m3_96304) - x_96305) - d_96317)), add(o_96325, Value(0.6)), Value(h4_96316)}; invoke(t229890, NM(60), SITE(143687), t229891, uint32_t(3)); }); }); f16123(t229892, t229893, t229894, element(hue3_96314, e_96326), L5_96300); });
}
return Value(y_96308);
}
// peak3 131033
Value f16123(Value p_96319, Value q2_96320, Value r4_96321, Value c2_96322, Value L5_96300) { 
return ({ const Value t229895 = L5_96300; ({ const Value t229896[] = {p_96319, q2_96320, r4_96321, r4_96321, c2_96322, Value(3.0)}; invoke(t229895, NM(1069), SITE(143688), t229896, uint32_t(6)); }); });
}
// seat 133120
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97323 = c[0]; Value d_97324 = c[1]; Value c2_97325 = c[2]; Value t231388 = c[3]; if (t231388.undef()) t231388 = Value(1.0); Value full_97326 = t231388; 
(void)({ const Value t231389 = self; ({ const Value t231390[] = {X_97323, d_97324}; invoke(t231389, NM(81), SITE(144572), t231390, uint32_t(2)); }); });
for (Walk t231391(listed({Value((-0.2)), Value(0.2)})); t231391.next();) { Value q2_97327 = t231391.now();
{
(void)({ const Value t231392 = self; ({ const Value t231393[] = {add(X_97323, q2_97327), d_97324, Value(0.0), Value(0.42), Value(0.045), ({ const Value t231394[] = {c2_97325, Value(0.8)}; call(G.dim10_4379, undefined, t231394, uint32_t(2)); })}; invoke(t231392, NM(725), SITE(144573), t231393, uint32_t(6)); }); });
(void)({ const Value t231395 = self; ({ const Value t231396[] = {add(X_97323, q2_97327), add(d_97324, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t231397[] = {c2_97325, Value(0.7)}; call(G.dim10_4379, undefined, t231397, uint32_t(2)); })}; invoke(t231395, NM(725), SITE(144574), t231396, uint32_t(6)); }); });
}
}
(void)({ const Value t231398 = self; ({ const Value t231399[] = {Value((num(X_97323) - 0.24)), add(X_97323, Value(0.24)), Value((num(d_97324) - 0.02)), add(d_97324, Value(0.42)), Value(0.42), Value(0.42), c2_97325}; invoke(t231398, NM(700), SITE(144575), t231399, uint32_t(7)); }); });
(void)({ const Value t231400 = self; ({ const Value t231401[] = {Value((num(X_97323) - 0.24)), add(X_97323, Value(0.24)), Value(0.46), Value(0.86), add(d_97324, Value(0.42)), ({ const Value t231402[] = {c2_97325, Value(0.92)}; call(G.dim10_4379, undefined, t231402, uint32_t(2)); })}; invoke(t231400, NM(621), SITE(144576), t231401, uint32_t(6)); }); });
if (truthy(full_97326)) {
(void)({ const Value t231403 = self; ({ const Value t231404[] = {X_97323, add(d_97324, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t231403, NM(1782), SITE(144577), t231404, uint32_t(4)); }); });
}
return undefined;
}
// hut 133179
Value w16295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97382 = c[0]; Value d_97383 = c[1]; Value w_97384 = c[2]; Value h4_97385 = c[3]; Value c2_97386 = c[4]; Value trim2_97387 = c[5]; Value t231482 = c[6]; if (t231482.undef()) t231482 = Value(object()); const Value t231483 = t231482; needObject(t231483); Value t231484 = get(t231483, NM(64), SITE(144602)); if (t231484.undef()) t231484 = Value(5.0); Value deep4_97388 = t231484; Value t231485 = get(t231483, NM(1078), SITE(144603)); if (t231485.undef()) t231485 = Value(0.24); Value door5_97389 = t231485; Value t231486 = get(t231483, NM(1689), SITE(144604)); if (t231486.undef()) t231486 = Value(0.0); Value porch_97390 = t231486; Value t231487 = get(t231483, NM(49), SITE(144605)); if (t231487.undef()) t231487 = Value(0.0); Value line10_97391 = t231487; Value t231488 = get(t231483, NM(775), SITE(144606)); if (t231488.undef()) t231488 = Value(0.0); Value tank4_97392 = t231488; 
(void)({ const Value t231489 = self; ({ const Value t231490[] = {add(X_97382, Value((num(w_97384) / 2.0))), d_97383}; invoke(t231489, NM(81), SITE(144607), t231490, uint32_t(2)); }); });
Value D11_97393 = add(d_97383, deep4_97388);
(void)({ const Value t231491 = self; ({ const Value t231492[] = {X_97382, add(X_97382, w_97384), d_97383, D11_97393, Value(0.0), h4_97385, c2_97386}; invoke(t231491, NM(476), SITE(144608), t231492, uint32_t(7)); }); });
(void)({ const Value t231493 = self; ({ const Value t231494[] = {X_97382, add(X_97382, w_97384), Value(0.0), Value(0.72), Value((num(d_97383) - 0.02)), ({ const Value t231495[] = {trim2_97387, Value(0.82)}; call(G.dim10_4379, undefined, t231495, uint32_t(2)); })}; invoke(t231493, NM(621), SITE(144609), t231494, uint32_t(6)); }); });
(void)({ const Value t231496 = self; ({ const Value t231497[] = {Value((num(X_97382) - 0.02)), d_97383, D11_97393, Value(0.0), Value(0.72), ({ const Value t231498[] = {trim2_97387, Value(0.68)}; call(G.dim10_4379, undefined, t231498, uint32_t(2)); })}; invoke(t231496, NM(271), SITE(144610), t231497, uint32_t(6)); }); });
Value q2_97394 = add(X_97382, Value((num(w_97384) * num(door5_97389))));
(void)({ const Value t231499 = self; ({ const Value t231500[] = {Value((num(q2_97394) - 0.5)), add(q2_97394, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97383) - 0.04)), ({ const Value t231501[] = {trim2_97387, Value(1.1)}; call(G.dim10_4379, undefined, t231501, uint32_t(2)); })}; invoke(t231499, NM(621), SITE(144611), t231500, uint32_t(6)); }); });
(void)({ const Value t231502 = self; ({ const Value t231503[] = {Value((num(q2_97394) - 0.42)), add(q2_97394, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97383) - 0.05)), ({ const Value t231504[] = {get(G.C2_4380, NM(53), SITE(144612)), Value(0.7)}; call(G.dim10_4379, undefined, t231504, uint32_t(2)); })}; invoke(t231502, NM(621), SITE(144613), t231503, uint32_t(6)); }); });
for (Walk t231505((less(w_97384, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231505.next();) { Value u_97396 = t231505.now();
{
Value x_97397 = add(X_97382, Value((num(w_97384) * num(u_97396))));
(void)({ const Value t231506 = self; ({ const Value t231507[] = {Value((num(x_97397) - 0.52)), add(x_97397, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97383) - 0.04)), ({ const Value t231508[] = {trim2_97387, Value(1.1)}; call(G.dim10_4379, undefined, t231508, uint32_t(2)); })}; invoke(t231506, NM(621), SITE(144614), t231507, uint32_t(6)); }); });
(void)({ const Value t231509 = self; ({ const Value t231510[] = {Value((num(x_97397) - 0.42)), add(x_97397, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97383) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231509, NM(621), SITE(144615), t231510, uint32_t(6)); }); });
{ double i_97398 = 1.0;
for (; (i_97398 < 4.0); (i_97398 = (i_97398 + 1.0))) {
(void)({ const Value t231512 = self; ({ const Value t231513[] = {Value((({ double t231514 = (num(x_97397) - 0.42); (t231514 + (i_97398 * 0.21)); }) - 0.012)), Value((({ double t231515 = (num(x_97397) - 0.42); (t231515 + (i_97398 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97383) - 0.06)), get(G.C2_4380, NM(1848), SITE(144616))}; invoke(t231512, NM(621), SITE(144617), t231513, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231516 = self; ({ const Value t231517[] = {Value((num(X_97382) - 0.03)), add(d_97383, Value((num(deep4_97388) * 0.4))), add(add(d_97383, Value((num(deep4_97388) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231516, NM(271), SITE(144618), t231517, uint32_t(6)); }); });
double R6_97395 = 0.46;
(void)({ const Value t231518 = self; ({ const Value t231519[] = {X_97382, add(X_97382, w_97384), h4_97385, add(h4_97385, Value(R6_97395)), d_97383, ({ const Value t231520[] = {c2_97386, Value(0.98)}; call(G.dim10_4379, undefined, t231520, uint32_t(2)); })}; invoke(t231518, NM(621), SITE(144619), t231519, uint32_t(6)); }); });
(void)({ const Value t231521 = self; ({ const Value t231522[] = {X_97382, add(X_97382, w_97384), h4_97385, add(h4_97385, Value(R6_97395)), D11_97393, ({ const Value t231523[] = {c2_97386, Value(0.7)}; call(G.dim10_4379, undefined, t231523, uint32_t(2)); })}; invoke(t231521, NM(621), SITE(144620), t231522, uint32_t(6)); }); });
(void)({ const Value t231524 = self; ({ const Value t231525[] = {X_97382, d_97383, D11_97393, h4_97385, add(h4_97385, Value(R6_97395)), ({ const Value t231526[] = {c2_97386, Value(0.76)}; call(G.dim10_4379, undefined, t231526, uint32_t(2)); })}; invoke(t231524, NM(271), SITE(144621), t231525, uint32_t(6)); }); });
(void)({ const Value t231527 = self; ({ const Value t231528[] = {add(X_97382, w_97384), d_97383, D11_97393, h4_97385, add(h4_97385, Value(R6_97395)), ({ const Value t231529[] = {c2_97386, Value(0.82)}; call(G.dim10_4379, undefined, t231529, uint32_t(2)); })}; invoke(t231527, NM(271), SITE(144622), t231528, uint32_t(6)); }); });
(void)({ const Value t231530 = self; ({ const Value t231531[] = {Value((num(X_97382) - 0.04)), add(add(X_97382, w_97384), Value(0.04)), Value((num(h4_97385) - 0.1)), add(h4_97385, Value(0.02)), Value((num(d_97383) - 0.05)), ({ const Value t231532[] = {trim2_97387, Value(0.95)}; call(G.dim10_4379, undefined, t231532, uint32_t(2)); })}; invoke(t231530, NM(621), SITE(144623), t231531, uint32_t(6)); }); });
{
Value x_97399 = add(X_97382, Value((num(w_97384) * 0.38))); double y_97400 = ((2.42 < (num(h4_97385) - 0.3)) ? 2.42 : 1.6);
{ double i_97401 = 0.0;
for (; (i_97401 < 5.0); (i_97401 = (i_97401 + 1.0))) {
{
double a2_97402 = (i_97401 * 1.2566);
(void)({ const Value t231534 = self; ({ const Value t231535[] = {add(x_97399, Value((std::cos(a2_97402) * 0.17))), Value((y_97400 + (std::sin(a2_97402) * 0.17))), Value(0.1), Value((num(d_97383) - 0.03)), ({ const Value t231536[] = {trim2_97387, Value(1.15)}; call(G.dim10_4379, undefined, t231536, uint32_t(2)); })}; invoke(t231534, NM(349), SITE(144624), t231535, uint32_t(5)); }); });
}
} }
(void)({ const Value t231537 = self; ({ const Value t231538[] = {x_97399, Value(y_97400), Value(0.09), Value((num(d_97383) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231537, NM(349), SITE(144625), t231538, uint32_t(5)); }); });
}
if (truthy(porch_97390)) {
{
for (Walk t231539(listed({Value(0.05), Value(0.5), Value(0.95)})); t231539.next();) { Value e_97403 = t231539.now();
(void)({ const Value t231540 = self; ({ const Value t231541[] = {add(X_97382, Value((num(w_97384) * num(e_97403)))), Value((num(d_97383) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231542[] = {get(G.C2_4380, NM(53), SITE(144626)), Value(0.9)}; call(G.dim10_4379, undefined, t231542, uint32_t(2)); })}; invoke(t231540, NM(725), SITE(144627), t231541, uint32_t(6)); }); });
}
(void)({ const Value t231543 = self; ({ const Value t231544[] = {Value((num(X_97382) - 0.2)), add(add(X_97382, w_97384), Value(0.2)), Value((num(d_97383) - 2.2)), d_97383, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231543, NM(700), SITE(144628), t231544, uint32_t(7)); }); });
{ double i_97404 = 0.0;
for (; ({ double t231546 = i_97404; (t231546 < (num(w_97384) / 0.5)); }); (i_97404 = (i_97404 + 1.0))) {
(void)({ const Value t231547 = self; ({ const Value t231548[] = {Value(({ double t231549 = (num(X_97382) - 0.15); (t231549 + (i_97404 * 0.5)); })), ({ Value t231550 = add(X_97382, Value(0.1)); add(t231550, Value((i_97404 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97383) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231547, NM(621), SITE(144629), t231548, uint32_t(6)); }); });
} }
(void)({ const Value t231551 = self; ({ const Value t231552[] = {add(X_97382, Value(0.2)), Value((num(add(X_97382, w_97384)) - 0.2)), Value((num(d_97383) - 1.6)), d_97383, Value(0.0), Value(0.3), ({ const Value t231553[] = {c2_97386, Value(0.8)}; call(G.dim10_4379, undefined, t231553, uint32_t(2)); })}; invoke(t231551, NM(476), SITE(144630), t231552, uint32_t(7)); }); });
}
}
if (truthy(tank4_97392)) {
{
(void)({ const Value t231554 = self; ({ const Value t231555[] = {Value((num(add(X_97382, w_97384)) - 1.5)), Value((num(add(X_97382, w_97384)) - 0.5)), add(d_97383, Value(2.0)), add(d_97383, Value(3.0)), h4_97385, add(h4_97385, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231554, NM(476), SITE(144631), t231555, uint32_t(7)); }); });
}
}
if (truthy(line10_97391)) {
(void)({ const Value t231556 = self; ({ const Value t231557[] = {add(X_97382, Value(0.3)), Value((num(add(X_97382, w_97384)) - 1.9)), add(d_97383, Value(1.6)), add(h4_97385, Value(1.5)), h4_97385}; invoke(t231556, NM(3405), SITE(144632), t231557, uint32_t(5)); }); });
}
return undefined;
}
// toFro2 135182
Value w16419(const Call& c) { (void)c;     Value X_98168 = c[0]; 
double m3_98169 = Jmod((Jmod(num(X_98168), 8000.0) + 8000.0), 8000.0);
return Value(((m3_98169 > 4000.0) ? (8000.0 - m3_98169) : m3_98169));
}
// function 135787
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98280 = c[0]; Value p_98281 = c[1]; 
double w_98282 = (0.75 + (0.5 * num(({ const Value t233898[] = {p_98281, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t233898, uint32_t(3)); })))); Value P15_98284 = listed({listed({Value((-w_98282)), Value(0.0)}), listed({Value((((-w_98282) * 0.92) * f16459(1.0, p_98281))), Value((0.42 * f16459(2.0, p_98281)))}), listed({Value(((-w_98282) * 0.45)), Value((0.86 * f16459(3.0, p_98281)))}), listed({Value((w_98282 * 0.25)), Value(0.98)}), listed({Value((w_98282 * 0.82)), Value((0.62 * f16459(4.0, p_98281)))}), listed({Value(w_98282), Value(0.16)}), listed({Value((w_98282 * 0.94)), Value(0.0)})});
(void)({ const Value t233899 = c2_98280; invoke(t233899, NM(119), SITE(145836), nullptr, uint32_t(0)); });
(void)({ const Value t233900 = P15_98284; ({ const Value t233901[] = {Value(function(w16460, "", 2, {c2_98280}, 2))}; invoke(t233900, NM(21), SITE(145837), t233901, uint32_t(1)); }); });
(void)({ const Value t233902 = c2_98280; invoke(t233902, NM(277), SITE(145838), nullptr, uint32_t(0)); });
(void)({ const Value t233903 = TX(13873); set(c2_98280, NM(27), t233903, SITE(145839)); t233903; });
(void)({ const Value t233904 = c2_98280; invoke(t233904, NM(204), SITE(145840), nullptr, uint32_t(0)); });
(void)({ const Value t233905 = c2_98280; invoke(t233905, NM(119), SITE(145841), nullptr, uint32_t(0)); });
(void)({ const Value t233906 = c2_98280; ({ Arr* t233907 = array(1); spread(t233907, element(P15_98284, 1.0)); const Value t233907r = invoke(t233906, NM(326), SITE(145842), t233907->a, uint32_t(t233907->n)); keep(t233907); t233907r; }); });
(void)({ const Value t233908 = c2_98280; ({ Arr* t233909 = array(1); spread(t233909, element(P15_98284, 2.0)); const Value t233909r = invoke(t233908, NM(276), SITE(145843), t233909->a, uint32_t(t233909->n)); keep(t233909); t233909r; }); });
(void)({ const Value t233910 = c2_98280; ({ Arr* t233911 = array(1); spread(t233911, element(P15_98284, 3.0)); const Value t233911r = invoke(t233910, NM(276), SITE(145844), t233911->a, uint32_t(t233911->n)); keep(t233911); t233911r; }); });
(void)({ const Value t233912 = c2_98280; ({ Arr* t233913 = array(1); spread(t233913, element(P15_98284, 4.0)); const Value t233913r = invoke(t233912, NM(276), SITE(145845), t233913->a, uint32_t(t233913->n)); keep(t233913); t233913r; }); });
(void)({ const Value t233914 = c2_98280; ({ const Value t233915[] = {Value((w_98282 * 0.3)), Value(0.62)}; invoke(t233914, NM(276), SITE(145846), t233915, uint32_t(2)); }); });
(void)({ const Value t233916 = c2_98280; ({ const Value t233917[] = {Value(((-w_98282) * 0.3)), Value(0.56)}; invoke(t233916, NM(276), SITE(145847), t233917, uint32_t(2)); }); });
(void)({ const Value t233918 = c2_98280; invoke(t233918, NM(277), SITE(145848), nullptr, uint32_t(0)); });
(void)({ const Value t233919 = TX(13874); set(c2_98280, NM(27), t233919, SITE(145849)); t233919; });
(void)({ const Value t233920 = c2_98280; invoke(t233920, NM(204), SITE(145850), nullptr, uint32_t(0)); });
(void)({ const Value t233921 = c2_98280; invoke(t233921, NM(119), SITE(145851), nullptr, uint32_t(0)); });
(void)({ const Value t233922 = c2_98280; ({ const Value t233923[] = {Value((w_98282 * 0.3)), Value(0.62)}; invoke(t233922, NM(326), SITE(145852), t233923, uint32_t(2)); }); });
(void)({ const Value t233924 = c2_98280; ({ Arr* t233925 = array(1); spread(t233925, element(P15_98284, 4.0)); const Value t233925r = invoke(t233924, NM(276), SITE(145853), t233925->a, uint32_t(t233925->n)); keep(t233925); t233925r; }); });
(void)({ const Value t233926 = c2_98280; ({ Arr* t233927 = array(1); spread(t233927, element(P15_98284, 5.0)); const Value t233927r = invoke(t233926, NM(276), SITE(145854), t233927->a, uint32_t(t233927->n)); keep(t233927); t233927r; }); });
(void)({ const Value t233928 = c2_98280; ({ Arr* t233929 = array(1); spread(t233929, element(P15_98284, 6.0)); const Value t233929r = invoke(t233928, NM(276), SITE(145855), t233929->a, uint32_t(t233929->n)); keep(t233929); t233929r; }); });
(void)({ const Value t233930 = c2_98280; ({ const Value t233931[] = {Value((w_98282 * 0.4)), Value(0.0)}; invoke(t233930, NM(276), SITE(145856), t233931, uint32_t(2)); }); });
(void)({ const Value t233932 = c2_98280; invoke(t233932, NM(277), SITE(145857), nullptr, uint32_t(0)); });
(void)({ const Value t233933 = TX(13875); set(c2_98280, NM(27), t233933, SITE(145858)); t233933; });
(void)({ const Value t233934 = c2_98280; invoke(t233934, NM(204), SITE(145859), nullptr, uint32_t(0)); });
return undefined;
}
// field 136211
Value w16527(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98654 = c[0]; Value t234547 = c[1]; if (t234547.undef()) t234547 = Value(24.0); Value n3_98655 = t234547; 
return Value(function(w16528, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98467), 0)}, 2));
}
// RING 136217
Value w16530(const Call& c) { (void)c;     Value P15_98658 = c[0]; Value top3_98659 = c[1]; Value put7_98660 = c[2]; 
{ double j_98661 = 1.0;
for (; ({ double t234557 = (j_98661 + 2.0); less(Value(t234557), lengthOf(P15_98658, SITE(146351)), 0); }); (j_98661 = (j_98661 + 1.0))) {
(void)({ const Value t234558[] = {element(P15_98658, j_98661), element(P15_98658, (j_98661 + 1.0)), listed({element(element(P15_98658, (j_98661 + 1.0)), 0.0), top3_98659}), listed({element(element(P15_98658, j_98661), 0.0), top3_98659})}; call(put7_98660, undefined, t234558, uint32_t(4)); });
} }
return undefined;
}
// function 136249
Value w16543(const Call& c) { (void)c;     Value f3_98709 = c[0]; 
return add(get(f3_98709, NM(1072), SITE(146406)), Value(0.8));
}
// at19 136418
Value f16577(Value p_98948, Value o_98949, Value y_98950, Value pt_98931) { 
return ({ const Value t235078[] = {p_98948, o_98949, Value((num(y_98950) - num(get(p_98948, NM(542), SITE(146560)))))}; call(pt_98931, undefined, t235078, uint32_t(3)); });
}
Value w16577(const Call& c) { (void)c; const Value pt_98931 = c.fn->held_()[0]; return Value(f16577(c[0], c[1], c[2], pt_98931)); }
// function 136740
Value w16682(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0]; const Value x_99418 = c.fn->held_()[1];  Value f3_99419 = c[0]; 
return Value((num(add(({ const Value t235629[] = {f3_99419}; call(o_99412, undefined, t235629, uint32_t(1)); }), x_99418)) - 0.06));
}
// function 138307
Value w16799(const Call& c) { (void)c;     Value v_100011 = c[0]; 
return Value(Jround((num(v_100011) * 6.0)));
}
// flow 139083
Value w16857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100117 = c[0]; Value rate_100118 = c[1]; Value dt_100119 = c[2]; 
Value a2_100120 = get(self, NM(791), SITE(147878));
(void)({ const Value t236713 = a2_100120; const Value t236714 = n3_100117; const Value t236715 = element(t236713, t236714); const Value t236716 = add(t236715, Value((num(rate_100118) * num(dt_100119)))); put(t236713, t236714, t236716); t236716; });
double k_100121 = double(i32(num(element(a2_100120, n3_100117))) | i32(0.0));
(void)({ const Value t236717 = a2_100120; const Value t236718 = n3_100117; const Value t236719 = element(t236717, t236718); const double t236720 = (num(t236719) - k_100121); put(t236717, t236718, Value(t236720)); t236720; });
return Value(Jmin(k_100121, 6.0));
}
// colsOf 141327
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100603 = c[0]; 
return (truthy(({ const Value t237927 = self; ({ const Value t237928[] = {k_100603}; invoke(t237927, NM(1794), SITE(148753), t237928, uint32_t(1)); }); })) ? G.DALED_4697 : G.NEARD_4695);
}
// cut3 141851
Value f17044(Value q2_101113, Value r4_101114, Value p_101115, double u_101104, double w0_101103, Value at19_100940, Value side8_100979, Value oy_100918) { Globals& G = *now_; 
Value h4_101116 = ({ const Value t239140[] = {get(q2_101113, NM(140), SITE(149798)), get(r4_101114, NM(140), SITE(149799)), Value(u_101104)}; call(G.mix3_265, undefined, t239140, uint32_t(3)); });
return ({ Obj* t239141 = object(4); copyInto(t239141, q2_101113); t239141->put(NM(550), Value(w0_101103)); t239141->put(NM(140), h4_101116); t239141->put(NM(124), f17020(p_101115, Value((num(side8_100979) * num(add((less(side8_100979, Value(0.0), 0) ? get(p_101115, NM(1070), SITE(149800)) : get(p_101115, NM(1788), SITE(149801))), Value(w0_101103))))), h4_101116, oy_100918)); Value{t239141}; });
}
// function 141867
Value w17047(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100913 = c.fn->held_()[0]; Box* j_101091 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_100979 = c.fn->held_()[2];  Value v_101124 = c[0]; 
return Value((num(v_101124) * (0.93 + (0.13 * num(({ const Value t239142[] = {get(w_100913, NM(492), SITE(149807)), Value(84.0), j_101091->v, add(side8_100979, Value(1.0))}; call(G.hash_268, undefined, t239142, uint32_t(4)); }))))));
}
// function 141938
Value w17059(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_100913 = c.fn->held_()[0];  Value X2_101175 = c[0]; 
return ({ const Value t239152 = self; ({ const Value t239153[] = {(equal(get(get(w_100913, NM(104), SITE(149824)), NM(80), SITE(149825)), TX(56)) ? ({ const Value t239154[] = {({ const Value t239155 = self; ({ const Value t239156[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t239155, NM(219), SITE(149819), t239156, uint32_t(1)); }); }), get(({ const Value t239157 = self; ({ const Value t239158[] = {X2_101175, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239157, NM(1790), SITE(149820), t239158, uint32_t(4)); }); }), NM(186), SITE(149821)), Value(0.2)}; call(G.mixc12_4699, undefined, t239154, uint32_t(3)); }) : ({ const Value t239159[] = {get(({ const Value t239160 = self; ({ const Value t239161[] = {X2_101175, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239160, NM(1790), SITE(149822), t239161, uint32_t(4)); }); }), NM(186), SITE(149823)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4699, undefined, t239159, uint32_t(3)); })), Value(0.9)}; invoke(t239152, NM(584), SITE(149826), t239153, uint32_t(2)); }); });
}
// function 141963
Value w17068(const Call& c) { (void)c;   const Value X2_101187 = c.fn->held_()[0]; const Value r4_101188 = c.fn->held_()[1];  Value q2_101190 = c[0]; 
return Value((less(X2_101187, Value(((num(get(q2_101190, NM(103), SITE(149846))) - num(r4_101188)) - 10.0)), 1) && less(X2_101187, add(add(get(q2_101190, NM(101), SITE(149847)), r4_101188), Value(10.0)), 0)));
}
// paint4 142681
Value f17202(Value at19_101933, Value draw5_101934, Value st6_101922, Value i_101912, Value opt_101920, Value f3_101917, Value old3_101919) { 
Value t_101935 = get(st6_101922, NM(502), SITE(151592));
(void)({ const Value t240944 = ({ const Value t240943 = i_101912; Value t240942 = get(t240943, NM(1121), SITE(151593)); if (t240942.none()) { t240942 = t_101935; set(t240943, NM(1121), t240942, SITE(151594)); } t240942; }); set(st6_101922, NM(502), t240944, SITE(151595)); t240944; });
Value c2_101936 = undefined;
{ Finally fin_240945([&] {
(void)({ const Value t240946 = t_101935; set(st6_101922, NM(502), t240946, SITE(151596)); t240946; });
});
{
(void)(c2_101936 = ({ const Value t240947 = st6_101922; ({ const Value t240948[] = {({ Obj* t240949 = object(5); copyInto(t240949, at19_101933); copyInto(t240949, opt_101920); t240949->put(NM(152), Value((num(get(at19_101933, NM(152), SITE(151597))) * num(f3_101917)))); t240949->put(NM(3), Value(f17201(get(at19_101933, NM(3), SITE(151598)), f3_101917))); t240949->put(NM(226), ({ const Value t240950 = get(at19_101933, NM(226), SITE(151599)); !truthy(t240950) ? t240950 : Value(f17201(get(at19_101933, NM(226), SITE(151600)), f3_101917)); })); Value{t240949}; }), draw5_101934}; invoke(t240947, NM(193), SITE(151601), t240948, uint32_t(2)); }); }));
}
}
if (truthy(c2_101936)) {
{
(void)({ const Value t240951 = get(c2_101936, NM(476), SITE(151602)); set(i_101912, NM(476), t240951, SITE(151603)); t240951; });
(void)({ Value t240953 = c2_101936; ({ const Value t240952 = get(st6_101922, NM(66), SITE(151604)); set(t240953, NM(66), t240952, SITE(151605)); t240952; }); });
}
} else {
(void)({ const bool t240954 = true; set(i_101912, NM(1891), Value(t240954), SITE(151606)); t240954; });
}
if (truthy(old3_101919)) {
(void)({ const Value t240955 = old3_101919; invoke(t240955, NM(735), SITE(151607), nullptr, uint32_t(0)); });
}
return c2_101936;
}
Value w17202(const Call& c) { (void)c; const Value st6_101922 = c.fn->held_()[0]; const Value i_101912 = c.fn->held_()[1]; const Value opt_101920 = c.fn->held_()[2]; const Value f3_101917 = c.fn->held_()[3]; const Value old3_101919 = c.fn->held_()[4]; return Value(f17202(c[0], c[1], st6_101922, i_101912, opt_101920, f3_101917, old3_101919)); }
// band7 143181
Value f17259(Value y02_102406, Value y12_102407, Value c3_102408, Value i_102351, Value L5_102363, Value o2_102396, Value o_102395, Value kw_102359, Value p_102394, Value out10_102352) { 
return (less(get(i_102351, NM(271), SITE(152218)), Value(0.0), 0) ? ({ const Value t241537 = L5_102363; ({ const Value t241538[] = {f17257(o2_102396, y02_102406, p_102394, out10_102352), f17257(o_102395, y02_102406, p_102394, out10_102352), f17257(o_102395, y12_102407, p_102394, out10_102352), f17257(o2_102396, y12_102407, p_102394, out10_102352), c3_102408, kw_102359}; invoke(t241537, NM(1069), SITE(152216), t241538, uint32_t(6)); }); }) : ({ const Value t241539 = L5_102363; ({ const Value t241540[] = {f17257(o_102395, y02_102406, p_102394, out10_102352), f17257(o2_102396, y02_102406, p_102394, out10_102352), f17257(o2_102396, y12_102407, p_102394, out10_102352), f17257(o_102395, y12_102407, p_102394, out10_102352), c3_102408, kw_102359}; invoke(t241539, NM(1069), SITE(152217), t241540, uint32_t(6)); }); }));
}
// ring7 143211
Value w17263(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102427 = c.fn->held_()[1];  Value map_102435 = c[0]; Value a3_102436 = c[1]; Value b_102437 = c[2]; Value make6_102438 = c[3]; Value first4_102439 = c[4]; 
if (!truthy(first4_102439)) {
{
for (Walk t241574(map_102435); t241574.next();) { const Value t241575 = listOf(t241574.now()); Value k_102440 = element(t241575, 0.0); Value q2_102441 = element(t241575, 1.0);
if ((less(k_102440, Value((num(a3_102436) - 1.0)), 0) || less(k_102440, add(b_102437, Value(1.0)), 1))) {
{
(void)({ const Value t241576 = self; ({ const Value t241577[] = {q2_102441}; invoke(t241576, NM(735), SITE(152248), t241577, uint32_t(1)); }); });
(void)({ const Value t241578 = map_102435; ({ const Value t241579[] = {k_102440}; invoke(t241578, NM(115), SITE(152249), t241579, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102442 = a3_102436;
for (; (less(k_102442, b_102437, 2) && less(n3_102429->v, most2_102427, 0)); (k_102442 = Value((num(k_102442) + 1.0)))) {
{
Value q2_102443 = ({ const Value t241581 = map_102435; ({ const Value t241582[] = {k_102442}; invoke(t241581, NM(75), SITE(152250), t241582, uint32_t(1)); }); });
if ((!truthy(q2_102443) || ((std::fabs(({ Value t241583 = get(q2_102443, NM(613), SITE(152251)); (num(t241583) - num(get(self, NM(613), SITE(152252)))); })) > 0.2) && less(n3_102429->v, Value(1.0), 0)))) {
{
Value e2_102444 = ({ const Value t241584[] = {k_102442}; call(make6_102438, undefined, t241584, uint32_t(1)); });
if (!truthy(e2_102444)) {
{
(n3_102429->v = Value((num(n3_102429->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241585 = get(self, NM(613), SITE(152253)); set(e2_102444, NM(613), t241585, SITE(152254)); t241585; });
(void)({ const Value t241586 = k_102442; set(e2_102444, NM(152), t241586, SITE(152255)); t241586; });
if (truthy(q2_102443)) {
(void)({ const Value t241587 = self; ({ const Value t241588[] = {q2_102443}; invoke(t241587, NM(735), SITE(152256), t241588, uint32_t(1)); }); });
}
(void)({ const Value t241589 = map_102435; ({ const Value t241590[] = {k_102442, e2_102444}; invoke(t241589, NM(76), SITE(152257), t241590, uint32_t(2)); }); });
(n3_102429->v = Value((num(n3_102429->v) + 1.0)));
}
}
}
} }
return undefined;
}
// soft7 143338
Value w17276(const Call& c) { (void)c;     Value u_102485 = c[0]; 
(void)(u_102485 = Value(Jmax(0.0, Jmin(1.0, num(u_102485)))));
return Value(({ double t241775 = ({ Value t241774 = u_102485; (num(t241774) * num(u_102485)); }); (t241775 * (3.0 - (2.0 * num(u_102485)))); }));
}
// function 143879
Value w17333(const Call& c) { (void)c;     Value __102756 = c[0]; Value i_102757 = c[1]; 
return Value(double(i32(num(i_102757)) & i32(1.0)));
}
// HAND3 145496
Value w17421(const Call& c) { (void)c;     Value land2_103096 = c[0]; 
return (truthy(({ const Value t243100 = regex(TX(13934), ""); ({ const Value t243101[] = {land2_103096}; invoke(t243100, NM(72), SITE(153570), t243101, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// step 145606
Value w17437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243226 = c[0]; if (t243226.undef()) t243226 = Value(10.0); Value budget_103139 = t243226; Value t243227 = c[1]; if (t243227.undef()) t243227 = Value(3.0); Value most2_103140 = t243227; 
if (truthy(get(self, NM(2147), SITE(153710)))) {
{
Value j_103151 = get(self, NM(2147), SITE(153711)); Value r4_103152 = ({ const Value t243228 = get(j_103151, NM(2971), SITE(153712)); invoke(t243228, NM(113), SITE(153713), nullptr, uint32_t(0)); });
if (truthy(get(r4_103152, NM(1077), SITE(153714)))) {
{
(void)({ const Value t243229 = null; set(self, NM(2147), t243229, SITE(153715)); t243229; });
(void)({ const Value t243230 = self; ({ const Value t243231[] = {TX(1718), get(j_103151, NM(126), SITE(153716)), get(r4_103152, NM(114), SITE(153717))}; invoke(t243230, NM(1177), SITE(153718), t243231, uint32_t(3)); }); });
(void)({ const Value t243232 = get(self, NM(522), SITE(153719)); invoke(t243232, NM(172), SITE(153720), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_103152, NM(114), SITE(153721)))) {
(void)({ const Value t243233 = self; ({ const Value t243234[] = {TX(13938), get(j_103151, NM(126), SITE(153722)), get(r4_103152, NM(114), SITE(153723))}; invoke(t243233, NM(1177), SITE(153724), t243234, uint32_t(3)); }); });
}
}
}
}
Value l_103141 = ({ const Value t243235 = get(self, NM(1512), SITE(153725)); truthy(t243235) ? t243235 : Value(array()); }); Value own9_103142 = ({ const Value t243236 = l_103141; ({ const Value t243237[] = {Value(function(w17438, "", 1, {}, 2))}; invoke(t243236, NM(711), SITE(153726), t243237, uint32_t(1)); }); }); Value car3_103143 = Value(function(w17439, "car3", 1, {l_103141, self}, 2));
if (less(own9_103142, Value(0.0), 3)) {
return ({ const Value t243238[] = {own9_103142}; call(car3_103143, undefined, t243238, uint32_t(1)); });
}
if (truthy(({ const Value t243240 = lengthOf(l_103141, SITE(153727)); !truthy(t243240) ? t243240 : Value(({ const bool t243239 = !truthy(get(self, NM(639), SITE(153728))); set(self, NM(639), Value(t243239), SITE(153729)); t243239; })); }))) {
return ({ const Value t243241[] = {Value(0.0)}; call(car3_103143, undefined, t243241, uint32_t(1)); });
}
Value q2_103144 = get(self, NM(806), SITE(153730));
if ((!truthy(q2_103144) || !truthy(get(self, NM(1974), SITE(153731))))) {
return (truthy(lengthOf(l_103141, SITE(153733))) ? ({ const Value t243242[] = {Value(0.0)}; call(car3_103143, undefined, t243242, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2147), SITE(153732)))));
}
Value st6_103145 = get(self, NM(3567), SITE(153734));
(void)({ const Value t243243 = get(q2_103144, NM(174), SITE(153735)); set(st6_103145, NM(488), t243243, SITE(153736)); t243243; });
(void)({ const Value t243244 = get(q2_103144, NM(502), SITE(153737)); set(st6_103145, NM(502), t243244, SITE(153738)); t243244; });
(void)({ const Value t243245 = get(q2_103144, NM(103), SITE(153739)); set(st6_103145, NM(81), t243245, SITE(153740)); t243245; });
(void)({ const Value t243246 = get(q2_103144, NM(66), SITE(153741)); set(st6_103145, NM(66), t243246, SITE(153742)); t243246; });
if (!equal(get(self, NM(3568), SITE(153743)), q2_103144)) {
{
(void)({ const Value t243247 = q2_103144; set(self, NM(3568), t243247, SITE(153744)); t243247; });
(void)({ const Value t243248 = st6_103145; ({ const Value t243249[] = {get(q2_103144, NM(103), SITE(153745))}; invoke(t243248, NM(3569), SITE(153746), t243249, uint32_t(1)); }); });
}
}
Value sc_103146 = ({ const Value t243251 = self; Value t243250 = get(t243251, NM(2216), SITE(153747)); if (!truthy(t243250)) { t243250 = ({ const Value t243252[] = {get(self, NM(522), SITE(153749)), get(self, NM(4), SITE(153750)), get(self, NM(1561), SITE(153751)), st6_103145, get(q2_103144, NM(103), SITE(153752))}; construct(G.Scene2_4721, t243252, uint32_t(5)); }); set(t243251, NM(2216), t243250, SITE(153748)); } t243250; });
(void)({ const Value t243253 = get(q2_103144, NM(613), SITE(153753)); set(sc_103146, NM(613), t243253, SITE(153754)); t243253; });
(void)({ const Value t243254 = get(q2_103144, NM(614), SITE(153755)); set(sc_103146, NM(614), t243254, SITE(153756)); t243254; });
(void)({ const Value t243255 = get(q2_103144, NM(440), SITE(153757)); set(sc_103146, NM(440), t243255, SITE(153758)); t243255; });
double lead_103147 = (less(get(q2_103144, NM(296), SITE(153761)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_103144, NM(296), SITE(153759))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_103144, NM(296), SITE(153760)))) * 1.6)));
if (truthy(({ const Value t243262 = get(self, NM(3570), SITE(153762)); !truthy(t243262) ? t243262 : Value(((({ double t243260 = ({ double t243258 = std::fabs(({ Value t243256 = element(get(self, NM(3570), SITE(153763)), 0.0); (num(t243256) - num(element(get(q2_103144, NM(66), SITE(153764)), 0.0))); })); (t243258 + std::fabs(({ Value t243257 = element(get(self, NM(3570), SITE(153765)), 1.0); (num(t243257) - num(element(get(q2_103144, NM(66), SITE(153766)), 1.0))); }))); }); (t243260 + std::fabs(({ Value t243259 = element(get(self, NM(3570), SITE(153767)), 2.0); (num(t243259) - num(element(get(q2_103144, NM(66), SITE(153768)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t243261 = get(self, NM(3571), SITE(153769)); (num(t243261) - num(get(q2_103144, NM(65), SITE(153770)))); })) > 0.14))); }))) {
{
(void)({ const Value t243263 = sc_103146; invoke(t243263, NM(3531), SITE(153771), nullptr, uint32_t(0)); });
(void)({ const Value t243264 = null; set(self, NM(3570), t243264, SITE(153772)); t243264; });
}
}
if (!truthy(get(self, NM(3570), SITE(153773)))) {
{
(void)({ const Value t243265 = get(q2_103144, NM(66), SITE(153774)); set(self, NM(3570), t243265, SITE(153775)); t243265; });
(void)({ const Value t243266 = get(q2_103144, NM(65), SITE(153776)); set(self, NM(3571), t243266, SITE(153777)); t243266; });
}
}
Value t0_103148 = ({ const Value t243267 = global(NM(218), SITE(153778)); invoke(t243267, NM(219), SITE(153779), nullptr, uint32_t(0)); });
Value n3_103149 = Value(0.0); Value m3_103150 = undefined;
do {
{
(void)(m3_103150 = (truthy(({ const Value t243270 = sc_103146; ({ const Value t243271[] = {get(q2_103144, NM(103), SITE(153782)), Value(lead_103147)}; invoke(t243270, NM(294), SITE(153783), t243271, uint32_t(2)); }); })) ? ({ const Value t243268 = sc_103146; ({ const Value t243269[] = {get(q2_103144, NM(103), SITE(153780)), Value(1.0), budget_103139, Value(lead_103147)}; invoke(t243268, NM(1292), SITE(153781), t243269, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t243272 = m3_103150; if (!truthy(t243272)) { t243272 = ({ const Value t243273 = sc_103146; ({ const Value t243274[] = {get(q2_103144, NM(103), SITE(153784)), Value(1.0), Value(lead_103147)}; invoke(t243273, NM(2536), SITE(153785), t243274, uint32_t(3)); }); }); m3_103150 = t243272; } t243272; });
if (!truthy(m3_103150)) {
(void)(m3_103150 = ({ Value t243277 = m3_103150; add(t243277, ({ const Value t243275 = sc_103146; ({ const Value t243276[] = {get(q2_103144, NM(103), SITE(153786)), Value(2.0), budget_103139, Value(lead_103147)}; invoke(t243275, NM(1292), SITE(153787), t243276, uint32_t(4)); }); })); }));
}
if (!truthy(m3_103150)) {
(void)(m3_103150 = ({ Value t243280 = m3_103150; add(t243280, ({ const Value t243278 = sc_103146; ({ const Value t243279[] = {get(q2_103144, NM(103), SITE(153788))}; invoke(t243278, NM(3298), SITE(153789), t243279, uint32_t(1)); }); })); }));
}
(void)(n3_103149 = ({ Value t243281 = n3_103149; add(t243281, m3_103150); }));
}
} while (truthy(({ const Value t243284 = ({ const Value t243283 = m3_103150; !truthy(t243283) ? t243283 : Value(less(Value((num(({ const Value t243282 = global(NM(218), SITE(153790)); invoke(t243282, NM(219), SITE(153791), nullptr, uint32_t(0)); })) - num(t0_103148))), budget_103139, 0)); }); !truthy(t243284) ? t243284 : Value(less(n3_103149, most2_103140, 0)); })));
(void)({ const Value t243285 = self; ({ const Value t243286[] = {sc_103146}; invoke(t243285, NM(2355), SITE(153792), t243286, uint32_t(1)); }); });
return Value(((less(n3_103149, Value(0.0), 1) || less(lengthOf(l_103141, SITE(153793)), Value(0.0), 1)) || !!truthy(get(self, NM(2147), SITE(153794)))));
}
// able 146085
Value w17489(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5102;
}
// function 146297
Value w17516(const Call& c) { (void)c;     Value h4_103416 = c[0]; 
return listed({h4_103416, Value(true)});
}
// canAhead 148783
Value w17685(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4954, null)) {
{
(void)({ const Value t246871 = G.GL2_4849; invoke(t246871, NM(766), SITE(156941), nullptr, uint32_t(0)); });
(void)(G.can4_4954 = Value(!!truthy(get(G.GL2_4849, NM(814), SITE(156942)))));
}
}
return G.can4_4954;
}
// function 149177
Value w17724(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104692 = c.fn->held_()[0]; const Value st6_104688 = c.fn->held_()[1]; const Value back6_104704 = c.fn->held_()[2]; const Value K2_104729 = c.fn->held_()[3]; const Value L5_104730 = c.fn->held_()[4]; const Value visible_104735 = c.fn->held_()[5]; const double cover3_104804 = num(c.fn->held_()[6]); const Value wet__104736 = c.fn->held_()[7];   
return f5309(self, s2_104692, (({ Value t247991 = get(st6_104688, NM(3645), SITE(157963)); !equal(t247991, ({ 0.0; undefined; })); }) ? (num(s2_104692) - 300.0) : ((num(s2_104692) - num(back6_104704)) - 4.0)), K2_104729, L5_104730, (3.912 / Jmax(30.0, num(visible_104735))), cover3_104804, wet__104736);
}
// lamps 150002
Value w17822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pickup 151611
Value w17951(const Call& c) { Globals& G = *now_; (void)c;     Value o_106167 = c[0]; Value u_106168 = c[1]; Value d_106169 = c[2]; 
double s2_106170 = std::sin((num(({ const Value t250966[] = {Value((num(u_106168) / num(d_106169)))}; call(G.clamp19_5017, undefined, t250966, uint32_t(1)); })) * M_PI));
(void)({ const Value t250967[] = {o_106167, Value((G.STAND2_5036 - (0.36 * s2_106170))), Value((52.0 * s2_106170)), Value((20.0 * s2_106170)), TX(2299), TX(2299)}; call(G.pose3_5052, undefined, t250967, uint32_t(6)); });
(void)({ const Value t250969 = ({ const Value t250968[] = {Value(0.05), Value(0.3), Value(s2_106170)}; call(G.mix12_5018, undefined, t250968, uint32_t(3)); }); put(o_106167, Value(9.0), t250969); t250969; });
(void)({ const Value t250971 = ({ const Value t250970[] = {Value(0.03), Value(0.36), Value(s2_106170)}; call(G.mix12_5018, undefined, t250970, uint32_t(3)); }); put(o_106167, Value(11.0), t250971); t250971; });
return undefined;
}
// r4 152159
double f17979(Box* q2_106279) { 
(void)(q2_106279->v = Value((std::sin(((num(q2_106279->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106279->v = Value(({ Value t251280 = q2_106279->v; (num(t251280) - std::floor(num(q2_106279->v))); }))));
}
// function 155104
Value w18196(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107791 = c.fn->held_()[0];  Value o_107801 = c[0]; 
Value h4_107802 = get(ve_107791, NM(501), SITE(164819));
if (truthy(h4_107802)) {
{
for (Keys t255873(h4_107802); t255873.next();) { Value k_107803 = t255873.now();
if (!truthy(({ const Value t255874 = G.PLACE2_5118; ({ const Value t255875[] = {k_107803}; invoke(t255874, NM(84), SITE(164820), t255875, uint32_t(1)); }); }))) {
(void)({ const Value t255876 = element(h4_107802, k_107803); put(o_107801, k_107803, t255876); t255876; });
}
}
}
}
return o_107801;
}
// paint 155167
Value w18204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107850 = c[0]; Value rival_107851 = c[1]; Value dt_107852 = c[2]; 
if (truthy(({ const bool t255987 = !truthy(get(self, NM(1600), SITE(164924))); !t255987 ? Value(t255987) : ({ const Value t255982 = get(get(self, NM(103), SITE(164925)), NM(746), SITE(164926)); ({ const Value t255983[] = {({ const Value t255984 = G.TICK_248; invoke(t255984, NM(81), SITE(164927), nullptr, uint32_t(0)); }), ({ const Value t255986 = get(t_107850, NM(1523), SITE(164928)); !t255986.none() ? t255986 : Value((num(({ const Value t255985 = get(t_107850, NM(1992), SITE(164929)); truthy(t255985) ? t255985 : Value(0.0); })) / 3.6)); })}; invoke(t255982, NM(681), SITE(164930), t255983, uint32_t(2)); }); }); }))) {
(void)({ const Value t255988 = get(self, NM(103), SITE(164931)); invoke(t255988, NM(1961), SITE(164932), nullptr, uint32_t(0)); });
}
{
Value A3_107904 = get(self, NM(756), SITE(164933)); Value B14_107905 = get(get(global(NM(5), SITE(164934)), NM(6), SITE(164935)), NM(18), SITE(164936));
(void)({ const Value t255989 = G.EYE_113; const Value t255991 = get(t255989, NM(36), SITE(164937)); const Value t255992 = add(t255991, Value(((truthy(({ const Value t255999 = A3_107904; !truthy(t255999) ? t255999 : Value(!truthy(({ const Value t255997 = B14_107905; ({ const Value t255998[] = {TX(2646)}; invoke(t255997, NM(2096), SITE(164940), t255998, uint32_t(1)); }); }))); })) ? ({ Value t255996 = ({ const Value t255993[] = {Value((((num(({ Value t255995 = ({ Value t255994 = element(A3_107904, 0.0); add(t255994, element(A3_107904, 1.0)); }); add(t255995, element(A3_107904, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_5113, undefined, t255993, uint32_t(1)); }); (num(t255996) - num(get(G.EYE_113, NM(36), SITE(164938)))); }) : (-num(get(G.EYE_113, NM(36), SITE(164939))))) * 0.06))); set(t255989, NM(36), t255992, SITE(164941)); t255992; });
Value on15_107906 = ({ const Value t256000 = B14_107905; ({ const Value t256001[] = {TX(290)}; invoke(t256000, NM(2096), SITE(164942), t256001, uint32_t(1)); }); });
if ((truthy(on15_107906) ? less(get(G.EYE_113, NM(36), SITE(164943)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(164944)), Value(0.65), 1))) {
(void)({ const Value t256002 = B14_107905; ({ const Value t256003[] = {TX(290), Value(!truthy(on15_107906))}; invoke(t256002, NM(19), SITE(164945), t256003, uint32_t(2)); }); });
}
}
Value x_107853 = ({ const Value t256004 = get(self, NM(103), SITE(164946)); invoke(t256004, NM(1289), SITE(164947), nullptr, uint32_t(0)); });
if ((!truthy(x_107853) || !truthy(get(self, NM(1561), SITE(164948))))) {
return undefined;
}
const Value t256005 = get(self, NM(103), SITE(164949)); needObject(t256005); Value w_107854 = get(t256005, NM(4), SITE(164950)); Value h4_107855 = get(t256005, NM(140), SITE(164951)); Value hh_107856 = add(h4_107855, get(get(self, NM(103), SITE(164952)), NM(394), SITE(164953))); Value FIN_107857 = get(get(self, NM(1561), SITE(164954)), NM(1853), SITE(164955)); Value end2_107858 = add(FIN_107857, get(get(self, NM(1561), SITE(164956)), NM(2024), SITE(164957))); Value pos_107859 = ({ const Value t256006 = get(t_107850, NM(1912), SITE(164958)); truthy(t256006) ? t256006 : Value(0.0); }); Value f3_107860 = ({ const Value t256007 = self; invoke(t256007, NM(386), SITE(164959), nullptr, uint32_t(0)); }); Value wide4_107861 = get(f3_107860, NM(62), SITE(164960)); Value menus_107862 = ({ const Value t256012 = ({ const Value t256008 = get(get(global(NM(5), SITE(164961)), NM(6), SITE(164962)), NM(18), SITE(164963)); ({ const Value t256009[] = {TX(5353)}; invoke(t256008, NM(2096), SITE(164964), t256009, uint32_t(1)); }); }); truthy(t256012) ? t256012 : Value(!truthy(({ const Value t256010 = get(get(global(NM(5), SITE(164965)), NM(6), SITE(164966)), NM(18), SITE(164967)); ({ const Value t256011[] = {TX(5195)}; invoke(t256010, NM(2096), SITE(164968), t256011, uint32_t(1)); }); }))); }); bool over25_107863 = (!truthy(wide4_107861) && less(get(f3_107860, NM(13), SITE(164969)), Value(0.0), 1)); double mapH_107864 = (truthy(wide4_107861) ? 48.0 : (truthy(({ const Value t256014 = get(G.HUD_71, NM(551), SITE(164970)); !truthy(t256014) ? t256014 : Value(!truthy(({ const Value t256013 = get(G.HUD_71, NM(147), SITE(164971)); !truthy(t256013) ? t256013 : Value(less(global(NM(10), SITE(164972)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_107863 ? 50.0 : Jmin(58.0, (num(h4_107855) * 0.34))))); Value menu_107865 = ({ const Value t256015 = wide4_107861; !truthy(t256015) ? t256015 : menus_107862; }); Value veil4_107866 = ({ const Value t256019 = (({ Value t256018 = get(self, NM(1052), SITE(164975)); equal(t256018, ({ 0.0; undefined; })); }) ? Value(num(menus_107862)) : ({ Value t256017 = get(self, NM(1052), SITE(164973)); add(t256017, Value(({ double t256016 = (num(menus_107862) - num(get(self, NM(1052), SITE(164974)))); (t256016 * Jmin(1.0, (num(dt_107852) * 6.0))); }))); })); set(self, NM(1052), t256019, SITE(164976)); t256019; }); Value roof6_107867 = ({ const Value t256024 = ({ const Value t256021 = ({ const bool t256020 = over25_107863; !t256020 ? Value(t256020) : Value(mapH_107864); }); !truthy(t256021) ? t256021 : Value(!truthy(get(f3_107860, NM(260), SITE(164977)))); }); !truthy(t256024) ? t256024 : ({ const Value t256022 = get(get(global(NM(5), SITE(164978)), NM(6), SITE(164979)), NM(18), SITE(164980)); ({ const Value t256023[] = {TX(5116)}; invoke(t256022, NM(2096), SITE(164981), t256023, uint32_t(1)); }); }); }); double crown3_107868 = (over25_107863 ? ({ Value t256025 = get(f3_107860, NM(13), SITE(164982)); (num(t256025) - num((truthy(roof6_107867) ? add(get(f3_107860, NM(1498), SITE(164983)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_107869 = ({ const Value t256032 = ({ const Value t256027 = ({ const Value t256026 = wide4_107861; !truthy(t256026) ? t256026 : Value(!truthy(get(f3_107860, NM(58), SITE(164984)))); }); !truthy(t256027) ? t256027 : get(self, NM(1850), SITE(164985)); }); !truthy(t256032) ? t256032 : Value(equal(({ Value t256029; t256029 = get(({ const Value t256030 = self; const Value t256031 = get(t256030, NM(3866), SITE(164986)); if (t256031.none()) goto L256028; call(t256031, t256030, nullptr, uint32_t(0)); }), NM(1460), SITE(164987)); L256028: t256029; }), Value(0.0))); }); Value map_107870 = Value(function(w18205, "map", 0, {roof6_107867, Value(over25_107863), Value(mapH_107864), h4_107855, Value(crown3_107868), menu_107865, wide4_107861, t_107850, x_107853, w_107854, f3_107860, rival_107851, end2_107858, FIN_107857, side8_107869, self}, 2));
if ((!truthy(wide4_107861) && !over25_107863)) {
(void)call(map_107870, undefined, nullptr, uint32_t(0));
}
Value top3_107871 = (truthy(wide4_107861) ? Value(4.0) : (over25_107863 ? add(get(f3_107860, NM(13), SITE(164988)), Value((truthy(mapH_107864) ? 68.0 : 16.0))) : Value((mapH_107864 + 10.0)))); double high4_107872 = (over25_107863 ? 0.0 : (num(top3_107871) - 4.0)); double H7_107873 = (num(h4_107855) - num(top3_107871)); Value tall2_107874 = ({ const Value t256033 = wide4_107861; truthy(t256033) ? t256033 : Value((H7_107873 > 230.0)); }); Value sky3_107875 = (truthy(wide4_107861) ? get(f3_107860, NM(13), SITE(164989)) : (over25_107863 ? Value(((crown3_107868 + mapH_107864) + 8.0)) : top3_107871)); double k0_107876 = ({ Value t256036 = (truthy(wide4_107861) ? ({ const Value t256034[] = {Value((num(w_107854) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_5113, undefined, t256034, uint32_t(3)); }) : Value((truthy(tall2_107874) ? 17.0 : (less(w_107854, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t256036), (((H7_107873 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t256035 = G.ART2_708; element(t256035, get(self, NM(83), SITE(164990))); }), NM(42), SITE(164991)))))); }); Value sc_107877 = get(self, NM(2216), SITE(164992)); bool on14_107878 = less(get(sc_107877, NM(702), SITE(164993)), Value(0.0), 1);
(void)({ const Value t256037 = sc_107877; ({ const Value t256038[] = {t_107850, dt_107852, pos_107859}; invoke(t256037, NM(681), SITE(164994), t256038, uint32_t(3)); }); });
Value cam_107879 = ({ const Value t256039 = self; ({ const Value t256040[] = {({ const Value t256041 = sc_107877; invoke(t256041, NM(1526), SITE(164995), nullptr, uint32_t(0)); }), t_107850, dt_107852, w_107854, Value(k0_107876)}; invoke(t256039, NM(3867), SITE(164996), t256040, uint32_t(5)); }); }); Value mo_107880 = get(self, NM(1456), SITE(164997)); Value a2_107881 = ({ Value t256042 = G.ART2_708; element(t256042, get(self, NM(83), SITE(164998))); }); Value at19_107882 = (on14_107878 ? get(cam_107879, NM(81), SITE(164999)) : Value(0.36)); bool quiet4_107883 = ((std::fabs((num(get(cam_107879, NM(1457), SITE(165000))) - 1.0)) < 0.02) && less(get(t_107850, NM(1913), SITE(165001)), Value(4.0), 0));
(void)({ const Value t256043 = mo_107880; ({ const Value t256044[] = {t_107850, dt_107852, made(SHAPE(2506), {at19_107882, Value(Jmin(0.3, ((num(lengthOf(a2_107881, SITE(165002))) * k0_107876) / num(w_107854)))), Value(0.08), get(element(get(a2_107881, NM(236), SITE(165003)), 0.0), NM(61), SITE(165004)), Value(0.1)})}; invoke(t256043, NM(681), SITE(165005), t256044, uint32_t(3)); }); });
Value hold4_107884 = ({ const Value t256045 = mo_107880; ({ const Value t256046[] = {(truthy(({ const Value t256048 = ({ const Value t256047 = rival_107851; !truthy(t256047) ? t256047 : Value(less(get(t_107850, NM(1913), SITE(165007)), Value(2.0), 3)); }); !truthy(t256048) ? t256048 : Value(quiet4_107883); })) ? Value((num(get(rival_107851, NM(1912), SITE(165006))) - num(pos_107859))) : null), Value(k0_107876), w_107854, at19_107882, lengthOf(a2_107881, SITE(165008)), dt_107852}; invoke(t256045, NM(99), SITE(165009), t256046, uint32_t(6)); }); }); double near14_107885 = (truthy(wide4_107861) ? (num(h4_107855) * num(get(f3_107860, NM(433), SITE(165010)))) : ({ Value t256052 = add(top3_107871, Value(({ double t256049 = (H7_107873 - num(get(f3_107860, NM(434), SITE(165011)))); (t256049 * (less(get(G.HUD_71, NM(551), SITE(165012)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t256053 = ((less(get(f3_107860, NM(159), SITE(165014)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(165015)))) ? Value((num(get(f3_107860, NM(159), SITE(165013))) - 16.0)) : h4_107855); Jmin(Jmin(num(t256052), num(t256053)), num(((((over25_107863 && !truthy(get(self, NM(1850), SITE(165018)))) && less(get(G.HUD_71, NM(551), SITE(165019)), Value(3.0), 0)) && !truthy(({ const Value t256050 = get(get(global(NM(5), SITE(165020)), NM(6), SITE(165021)), NM(18), SITE(165022)); ({ const Value t256051[] = {TX(1949)}; invoke(t256050, NM(2096), SITE(165023), t256051, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(551), SITE(165017))) ? ((num(h4_107855) - num(get(f3_107860, NM(434), SITE(165016)))) - 40.0) : (num(h4_107855) - 40.0))) : h4_107855))); })); bool flat22_107886 = ((over25_107863 && !truthy(get(self, NM(1850), SITE(165024)))) && !truthy(get(G.HUD_71, NM(551), SITE(165025)))); double room9_107887 = ({ double t256054 = (near14_107885 - num(sky3_107875)); (t256054 - (less(global(NM(10), SITE(165026)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_107888 = (flat22_107886 ? (((room9_107887 - 25.0) > ((num(get(a2_107881, NM(42), SITE(165029))) * k0_107876) * 0.8)) ? ((room9_107887 - 25.0) / num(get(a2_107881, NM(42), SITE(165027)))) : Jmax(8.0, ((room9_107887 - 2.0) / num(get(a2_107881, NM(42), SITE(165028)))))) : 99.0); double k_107889 = ({ double t256056 = ({ double t256055 = (k0_107876 * num(get(cam_107879, NM(1457), SITE(165030)))); Jmin(Jmin(most2_107888, t256055), Jmax(k0_107876, ((H7_107873 * 0.86) / Jmax(1.0, num(get(cam_107879, NM(226), SITE(165031))))))); }); (t256056 * (truthy(get(mo_107880, NM(220), SITE(165033))) ? (Jmin(1.0, num(get(mo_107880, NM(57), SITE(165032)))) * num(hold4_107884)) : 1.0)); }); double eye5_107890 = ({ double t256060 = (on14_107878 ? ({ Value t256057 = get(cam_107879, NM(3750), SITE(165034)); (num(t256057) - ((num(get(cam_107879, NM(81), SITE(165035))) * num(w_107854)) / k_107889)); }) : (num(pos_107859) - ((num(w_107854) * 0.36) / k_107889))); (t256060 - num((truthy(get(mo_107880, NM(220), SITE(165037))) ? ({ const Value t256058 = mo_107880; ({ const Value t256059[] = {w_107854, Value(k_107889)}; invoke(t256058, NM(1458), SITE(165036), t256059, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_107891 = Value(function(w18208, "X", 1, {Value(eye5_107890), Value(k_107889)}, 2)); bool beside8_107892 = ({ const bool t256061 = (flat22_107886 && ((room9_107887 - 25.0) <= ((num(get(a2_107881, NM(42), SITE(165038))) * k0_107876) * 0.8))); set(self, NM(432), Value(t256061), SITE(165039)); t256061; }); Value lane3_107893 = listed({Value((near14_107885 - (beside8_107892 ? Jmin((H7_107873 * 0.46), 32.0) : (truthy(tall2_107874) ? Jmin((H7_107873 * 0.46), (4.7 * k0_107876)) : (H7_107873 * 0.46))))), Value(near14_107885)});
(void)({ const double t256062 = (flat22_107886 ? (less(global(NM(10), SITE(165040)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(882), Value(t256062), SITE(165041)); t256062; });
(void)({ const Value t256063 = listed({Value(f18208(Value((num(pos_107859) - num(lengthOf(a2_107881, SITE(165042))))), eye5_107890, k_107889)), Value((near14_107885 - (num(get(a2_107881, NM(42), SITE(165043))) * k_107889))), Value(f18208(pos_107859, eye5_107890, k_107889)), Value(near14_107885)}); set(self, NM(1892), t256063, SITE(165044)); t256063; });
bool help_107894 = ((less(get(self, NM(1579), SITE(165045)), Value(0.0), 1) && less(get(t_107850, NM(1913), SITE(165046)), Value(2.0), 2)) && less(pos_107859, Value(30.0), 0));
if (help_107894) {
(void)({ const Value t256064 = get(self, NM(1924), SITE(165047)); ({ const Value t256065[] = {dt_107852, pos_107859, ({ const Value t256066 = get(t_107850, NM(1913), SITE(165048)); truthy(t256066) ? t256066 : Value(0.0); })}; invoke(t256064, NM(681), SITE(165049), t256065, uint32_t(3)); }); });
}
{
double to2_107933 = ((less(get(t_107850, NM(1913), SITE(165050)), Value(2.0), 0) && less(pos_107859, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_107934 = ({ const Value t256067 = get(self, NM(1049), SITE(165051)); !t256067.none() ? t256067 : Value(to2_107933); });
(void)({ const Value t256069 = add(o_107934, ({ const Value t256068[] = {Value((to2_107933 - num(o_107934))), Value(((-num(dt_107852)) * 1.1)), Value((num(dt_107852) * 0.6))}; call(G.clamp22_5113, undefined, t256068, uint32_t(3)); })); set(self, NM(1049), t256069, SITE(165052)); t256069; });
}
Value ve_107895 = (truthy(({ Value t256071; t256071 = ({ const Value t256072 = get(self, NM(3859), SITE(165054)); if (t256072.none()) goto L256070; get(t256072, NM(501), SITE(165055)); }); L256070: t256071; })) ? get(self, NM(3859), SITE(165053)) : null); Value cheer_107896 = ({ const Value t256073 = self; ({ const Value t256074[] = {t_107850, dt_107852}; invoke(t256073, NM(2296), SITE(165056), t256074, uint32_t(2)); }); });
if (truthy(ve_107895)) {
(void)({ const Value t256075 = cheer_107896; set(ve_107895, NM(403), t256075, SITE(165057)); t256075; });
}
Value flat12_107897 = Value(function(w18209, "flat12", 0, {x_107853, dt_107852, mo_107880, Value(k_107889), Value(high4_107872), w_107854, hh_107856, lane3_107893, ve_107895, t_107850, top3_107871, Value(eye5_107890), Value(on14_107878), cam_107879, Value(k0_107876), FIN_107857, X_107891, end2_107858, sky3_107875, wide4_107861, h4_107855, f3_107860, Value(H7_107873), rival_107851, pos_107859, sc_107877, Value(help_107894), a2_107881, self}, 2));
Value ride6_107898 = ({ const Value t256076 = self; ({ const Value t256077[] = {ve_107895, FIN_107857, end2_107858}; invoke(t256076, NM(682), SITE(165058), t256077, uint32_t(3)); }); });
if (!truthy(ride6_107898)) {
{
(void)call(flat12_107897, undefined, nullptr, uint32_t(0));
(void)({ const Value t256083 = (truthy(({ Value t256080; t256080 = ({ const Value t256082 = ({ const Value t256081 = ve_107895; if (t256081.none()) goto L256079; get(t256081, NM(1199), SITE(165061)); }); if (t256082.none()) goto L256079; get(t256082, NM(207), SITE(165062)); }); L256079: t256080; })) ? ({ const Value t256078[] = {get(get(ve_107895, NM(1199), SITE(165059)), NM(207), SITE(165060))}; call(G.within_349, undefined, t256078, uint32_t(1)); }) : null); set(self, NM(756), t256083, SITE(165063)); t256083; });
}
} else {
{
Value R6_107963 = get(self, NM(329), SITE(165064)); Value g_107964 = ({ const Value t256088 = ({ Value t256085; t256085 = ({ const Value t256086 = self; const Value t256087 = get(t256086, NM(3866), SITE(165065)); if (t256087.none()) goto L256084; call(t256087, t256086, nullptr, uint32_t(0)); }); L256084: t256085; }); truthy(t256088) ? t256088 : Value(object()); }); Value c2_107965 = get(sc_107877, NM(1930), SITE(165066)); Value v_107966 = ({ const Value t256090 = get(t_107850, NM(1523), SITE(165067)); !t256090.none() ? t256090 : Value((num(({ const Value t256089 = get(t_107850, NM(1992), SITE(165068)); truthy(t256089) ? t256089 : Value(0.0); })) / 3.6)); }); Value coat3_107967 = ({ const Value t256095 = rival_107851; !truthy(t256095) ? t256095 : ({ const Value t256092 = rival_107851; Value t256091 = get(t256092, NM(1227), SITE(165069)); if (!truthy(t256091)) { t256091 = ({ const Value t256093[] = {get(rival_107851, NM(83), SITE(165071)), ({ const Value t256094[] = {get(rival_107851, NM(91), SITE(165072))}; call(G.idOf_384, undefined, t256094, uint32_t(1)); })}; call(G.other_387, undefined, t256093, uint32_t(2)); }); set(t256092, NM(1227), t256091, SITE(165070)); } t256091; }); });
(void)({ const Value t256096 = get(ve_107895, NM(502), SITE(165073)); set(R6_107963, NM(502), t256096, SITE(165074)); t256096; });
Value hurt_107968 = ({ const Value t256097 = self; ({ const Value t256098[] = {t_107850, rival_107851, dt_107852, get(R6_107963, NM(103), SITE(165075))}; invoke(t256097, NM(730), SITE(165076), t256098, uint32_t(4)); }); }); Value W9_107969 = (truthy(({ const Value t256103 = ({ const Value t256099 = get(sc_107877, NM(2209), SITE(165078)); !truthy(t256099) ? t256099 : get(sc_107877, NM(702), SITE(165079)); }); truthy(t256103) ? t256103 : ({ Value t256101; t256101 = ({ const Value t256102 = get(self, NM(1568), SITE(165080)); if (t256102.none()) goto L256100; get(t256102, NM(484), SITE(165081)); }); L256100: t256101; }); })) ? get(self, NM(1568), SITE(165077)) : null);
(void)({ const Value t256105 = (truthy(W9_107969) ? ({ const Value t256104 = get(W9_107969, NM(159), SITE(165082)); truthy(t256104) ? t256104 : Value(less(pos_107859, Value(0.0), 0)); }) : Value((less(get(sc_107877, NM(702), SITE(165083)), Value(0.0), 1) && (less(lengthOf(get(sc_107877, NM(200), SITE(165084)), SITE(165085)), Value(0.0), 1) || !!truthy(get(sc_107877, NM(2269), SITE(165086))))))); set(R6_107963, NM(143), t256105, SITE(165087)); t256105; });
if (truthy(({ const Value t256106 = rival_107851; !truthy(t256106) ? t256106 : Value(less(dt_107852, Value(0.0), 1)); }))) {
{
Value o_107977 = ({ const Value t256108 = self; Value t256107 = get(t256108, NM(3865), SITE(165088)); if (!truthy(t256107)) { t256107 = made(SHAPE(2507), {get(rival_107851, NM(1912), SITE(165090)), Value(0.0)}); set(t256108, NM(3865), t256107, SITE(165089)); } t256107; });
if ((std::fabs(({ Value t256109 = get(rival_107851, NM(1912), SITE(165091)); (num(t256109) - num(get(o_107977, NM(124), SITE(165092)))); })) > 30.0)) {
(void)({ const double t256110 = 0.0; set(o_107977, NM(296), Value(t256110), SITE(165093)); t256110; });
} else {
(void)({ const Value t256111 = o_107977; const Value t256113 = get(t256111, NM(296), SITE(165094)); const Value t256114 = add(t256113, Value(({ double t256117 = ({ double t256116 = (({ Value t256115 = get(rival_107851, NM(1912), SITE(165095)); (num(t256115) - num(get(o_107977, NM(124), SITE(165096)))); }) / num(dt_107852)); (t256116 - num(get(o_107977, NM(296), SITE(165097)))); }); (t256117 * Jmin(1.0, (num(dt_107852) * 8.0))); }))); set(t256111, NM(296), t256114, SITE(165098)); t256114; });
}
(void)({ const double t256120 = ((({ Value t256119 = get(o_107977, NM(296), SITE(165099)); less(t256119, Value((num(({ const Value t256118 = get(o_107977, NM(4), SITE(165100)); !t256118.none() ? t256118 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_107851, NM(1912), SITE(165101)), FIN_107857, 1)) ? 1.0 : 0.0); set(self, NM(3868), Value(t256120), SITE(165102)); t256120; });
(void)({ const Value t256121 = get(o_107977, NM(296), SITE(165103)); set(o_107977, NM(4), t256121, SITE(165104)); t256121; });
(void)({ const Value t256122 = get(rival_107851, NM(1912), SITE(165105)); set(o_107977, NM(124), t256122, SITE(165106)); t256122; });
}
}
Value dead2_107970 = ({ const Value t256123 = W9_107969; !truthy(t256123) ? t256123 : Value(less(get(get(W9_107969, NM(124), SITE(165107)), NM(1991), SITE(165108)), Value(0.12), 1)); }); Value st6_107971 = made(SHAPE(2508), {({ double t256125 = ({ Value t256124 = add(get(R6_107963, NM(103), SITE(165109)), pos_107859); (num(t256124) - (num(lengthOf(a2_107881, SITE(165110))) / 2.0)); }); add(Value(t256125), (truthy(W9_107969) ? get(get(W9_107969, NM(124), SITE(165111)), NM(642), SITE(165112)) : Value(0.0))); }), v_107966, get(ve_107895, NM(502), SITE(165113)), get(get(self, NM(3860), SITE(165114)), NM(488), SITE(165115)), get(self, NM(83), SITE(165116)), lengthOf(a2_107881, SITE(165117)), Value((({ Value t256126 = get(t_107850, NM(449), SITE(165118)); equal(t256126, ({ 0.0; undefined; })); }) || less(get(t_107850, NM(449), SITE(165119)), Value(0.0), 1))), ({ const Value t256127 = sc_107877; ({ const Value t256128[] = {t_107850, get(R6_107963, NM(103), SITE(165120)), ({ const Value t256132 = ({ Value t256130; t256130 = get(({ const Value t256131 = get(ride6_107898, NM(1506), SITE(165121)); if (t256131.none()) goto L256129; get(t256131, NM(1190), SITE(165122)); }), NM(271), SITE(165123)); L256129: t256130; }); truthy(t256132) ? t256132 : Value(0.0); })}; invoke(t256127, NM(184), SITE(165124), t256128, uint32_t(3)); }); }), mo_107880, ({ const Value t256133 = get(sc_107877, NM(197), SITE(165125)); !truthy(t256133) ? t256133 : made(SHAPE(2509), {(truthy(dead2_107970) ? Value(0.0) : get(get(sc_107877, NM(197), SITE(165126)), NM(433), SITE(165127))), (truthy(dead2_107970) ? Value(0.0) : get(get(sc_107877, NM(197), SITE(165128)), NM(227), SITE(165129))), get(get(sc_107877, NM(197), SITE(165130)), NM(392), SITE(165131)), get(get(sc_107877, NM(197), SITE(165132)), NM(158), SITE(165133))}); }), made(SHAPE(2510), {get(ve_107895, NM(234), SITE(165134)), ({ const Value t256134 = get(t_107850, NM(1913), SITE(165135)); truthy(t256134) ? t256134 : Value(0.0); }), ({ const Value t256135 = get(t_107850, NM(574), SITE(165136)); truthy(t256135) ? t256135 : Value(0.0); }), ({ const Value t256136 = get(t_107850, NM(1911), SITE(165137)); truthy(t256136) ? t256136 : Value(0.0); }), get(self, NM(1895), SITE(165138)), cheer_107896, pos_107859, (help_107894 ? get(self, NM(1924), SITE(165139)) : null), (truthy(({ const Value t256137 = c2_107965; !truthy(t256137) ? t256137 : Value(!truthy(get(c2_107965, NM(2053), SITE(165140)))); })) ? c2_107965 : null), ({ const Value t256142 = rival_107851; !truthy(t256142) ? t256142 : made(SHAPE(2511), {get(rival_107851, NM(1568), SITE(165141)), get(rival_107851, NM(83), SITE(165142)), coat3_107967, get(rival_107851, NM(1912), SITE(165143)), ({ const Value t256141 = ({ Value t256139; t256139 = ({ const Value t256140 = get(self, NM(3865), SITE(165144)); if (t256140.none()) goto L256138; get(t256140, NM(296), SITE(165145)); }); L256138: t256139; }); truthy(t256141) ? t256141 : Value(0.0); }), get(self, NM(3868), SITE(165146))}); })})});
double B14_107972 = (H7_107873 + 4.0); double was_107973 = (less(w_107854, Value(B14_107972), 1) ? (B14_107972 * 0.86) : (num(w_107854) * 0.76)); double lens0_107974 = Jmin((was_107973 * 1.25), (num(w_107854) * 0.76)); Value far8_107975 = made(SHAPE(2512), {Value(lens0_107974), Value((1.0 - (((((less(w_107854, Value(B14_107972), 1) ? 0.64 : 0.6) * B14_107972) * lens0_107974) / was_107973) / num(h4_107855))))});
if ((less(get(f3_107860, NM(159), SITE(165147)), Value(200.0), 1) && !truthy(get(g_107964, NM(1460), SITE(165148))))) {
{
double low9_107978 = ((num(get(f3_107860, NM(159), SITE(165149))) - 6.0) - high4_107872);
(void)({ const double t256143 = Jmin((lens0_107974 * 0.92), (low9_107978 * 0.5)); set(far8_107975, NM(3856), Value(t256143), SITE(165150)); t256143; });
(void)({ const double t256146 = ({ double t256145 = (low9_107978 - ({ Value t256144 = get(far8_107975, NM(3856), SITE(165151)); (num(t256144) * G.TYRE2_5119); })); (t256145 / (num(h4_107855) - high4_107872)); }); set(far8_107975, NM(579), Value(t256146), SITE(165152)); t256146; });
}
} else {
if (!truthy(get(g_107964, NM(1460), SITE(165153)))) {
{
double box11_107979 = (num(h4_107855) - high4_107872); double low9_107980 = ((box11_107979 - num(get(f3_107860, NM(434), SITE(165154)))) - Jmax(22.0, (box11_107979 * 0.07)));
(void)({ const double t256147 = Jmin(num(get(far8_107975, NM(3856), SITE(165155))), (low9_107980 * 0.56)); set(far8_107975, NM(3856), Value(t256147), SITE(165156)); t256147; });
(void)({ const double t256150 = ({ Value t256149 = get(far8_107975, NM(579), SITE(165157)); Jmin(num(t256149), ((low9_107980 - ({ Value t256148 = get(far8_107975, NM(3856), SITE(165158)); (num(t256148) * G.TYRE2_5119); })) / box11_107979)); }); set(far8_107975, NM(579), Value(t256150), SITE(165159)); t256150; });
}
}
}
(void)({ const Value t256151 = x_107853; invoke(t256151, NM(35), SITE(165160), nullptr, uint32_t(0)); });
(void)({ const Value t256152 = x_107853; invoke(t256152, NM(119), SITE(165161), nullptr, uint32_t(0)); });
(void)({ const Value t256153 = x_107853; ({ const Value t256154[] = {Value(0.0), Value(high4_107872), w_107854, Value((num(hh_107856) - high4_107872))}; invoke(t256153, NM(120), SITE(165162), t256154, uint32_t(4)); }); });
(void)({ const Value t256155 = x_107853; invoke(t256155, NM(121), SITE(165163), nullptr, uint32_t(0)); });
Value lit33_107976 = ({ const Value t256156 = ride6_107898; ({ const Value t256157[] = {x_107853, made(SHAPE(2513), {Value(0.0), Value(high4_107872), w_107854, Value((num(h4_107855) - high4_107872)), get(get(self, NM(103), SITE(165164)), NM(394), SITE(165165))}), st6_107971, ({ Obj* t256158 = object(16); copyInto(t256158, (over25_107863 ? far8_107975 : Value(object()))); t256158->put(NM(434), get(f3_107860, NM(434), SITE(165166))); t256158->put(NM(191), Value(({ double t256162 = (((equal(get(g_107964, NM(1460), SITE(165168)), Value(2.0)) && less(get(G.HUD_71, NM(551), SITE(165169)), Value(3.0), 0)) && less(get(f3_107860, NM(159), SITE(165170)), Value(200.0), 1)) ? ((num(h4_107855) - num(get(f3_107860, NM(159), SITE(165167)))) + 14.0) : 0.0); Jmax(t256162, num(({ Value t256161 = add(Value(6.0), get(f3_107860, NM(434), SITE(165171))); add(t256161, (equal(get(g_107964, NM(1460), SITE(165175)), Value(2.0)) ? ({ const Value t256160 = ({ const Value t256159[] = {Value(1.0)}; call(G.stoop_70, undefined, t256159, uint32_t(1)); }); truthy(t256160) ? t256160 : Value(((over25_107863 && (equal(get(G.HUD_71, NM(551), SITE(165173)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(165174)), Value(2.0)))) ? (less(global(NM(10), SITE(165172)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t256158->put(NM(735), Value((over25_107863 && less(get(G.HUD_71, NM(551), SITE(165176)), Value(2.0), 1)))); t256158->put(NM(1568), (on14_107878 ? get(self, NM(1568), SITE(165177)) : null)); t256158->put(NM(2240), hurt_107968); t256158->put(NM(1460), ({ const Value t256163 = get(g_107964, NM(1460), SITE(165178)); truthy(t256163) ? t256163 : Value(0.0); })); t256158->put(NM(174), t_107850); t256158->put(NM(2443), get(self, NM(1141), SITE(165179))); t256158->put(NM(450), Value(({ Value t256166 = ({ const Value t256164[] = {({ const Value t256165 = get(self, NM(1049), SITE(165180)); truthy(t256165) ? t256165 : Value(0.0); })}; call(G.ease12_5115, undefined, t256164, uint32_t(1)); }); (num(t256166) * (truthy(wide4_107861) ? 0.4 : 1.0)); }))); t256158->put(NM(62), wide4_107861); t256158->put(NM(680), Value(1.0)); t256158->put(NM(175), Value(function(w18212, "floor", 0, {f3_107860}, 2))); t256158->put(NM(260), get(f3_107860, NM(260), SITE(165181))); t256158->put(NM(66), Value((truthy(({ const Value t256168 = ({ const Value t256167 = get(sc_107877, NM(197), SITE(165182)); !truthy(t256167) ? t256167 : Value(!truthy(dead2_107970)); }); !truthy(t256168) ? t256168 : Value((less(get(get(sc_107877, NM(197), SITE(165183)), NM(433), SITE(165184)), Value(0.3), 1) || less(get(get(sc_107877, NM(197), SITE(165185)), NM(227), SITE(165186)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t256158->put(NM(2449), get(self, NM(2449), SITE(165187))); Value{t256158}; }), flat12_107897}; invoke(t256156, NM(451), SITE(165188), t256157, uint32_t(5)); }); });
if (truthy(({ Value t256170; t256170 = ({ const Value t256171 = lit33_107976; if (t256171.none()) goto L256169; get(t256171, NM(189), SITE(165189)); }); L256169: t256170; }))) {
(void)({ const Value t256173 = ({ const Value t256172[] = {get(lit33_107976, NM(189), SITE(165190))}; call(G.within_349, undefined, t256172, uint32_t(1)); }); set(self, NM(756), t256173, SITE(165191)); t256173; });
}
if (less(get(self, NM(2449), SITE(165192)), Value(0.01), 1)) {
(void)({ const Value t256174 = self; const Value t256176 = get(t256174, NM(2449), SITE(165193)); const double t256177 = (num(t256176) * (1.0 - (num(dt_107852) * 3.0))); set(t256174, NM(2449), Value(t256177), SITE(165194)); t256177; });
}
if (truthy(({ const Value t256191 = ({ const Value t256183 = ({ const Value t256182 = ({ const Value t256181 = ({ const Value t256180 = get(ride6_107898, NM(2640), SITE(165195)); !truthy(t256180) ? t256180 : ({ const bool t256179 = !truthy(get(G.HUD_71, NM(551), SITE(165196))); t256179 ? Value(t256179) : ({ const Value t256178 = get(G.HUD_71, NM(147), SITE(165197)); !truthy(t256178) ? t256178 : Value((mapH_107864 > 0.0)); }); }); }); !truthy(t256181) ? t256181 : rival_107851; }); !truthy(t256182) ? t256182 : Value((std::fabs((num(get(rival_107851, NM(1912), SITE(165198))) - num(pos_107859))) > 25.0)); }); !truthy(t256183) ? t256183 : Value(less(get(t_107850, NM(1913), SITE(165199)), Value(3.0), 0)); }); !truthy(t256191) ? t256191 : Value(!truthy(({ const Value t256190 = ({ const bool t256186 = !truthy(wide4_107861); !t256186 ? Value(t256186) : ({ const Value t256184 = get(get(global(NM(5), SITE(165200)), NM(6), SITE(165201)), NM(18), SITE(165202)); ({ const Value t256185[] = {TX(5116)}; invoke(t256184, NM(2096), SITE(165203), t256185, uint32_t(1)); }); }); }); !truthy(t256190) ? t256190 : Value(({ Value t256189 = add(sky3_107875, Value(26.0)); less(t256189, ({ const Value t256187 = ride6_107898; ({ const Value t256188[] = {Value(0.0), Value((num(w_107854) * 0.5))}; invoke(t256187, NM(1960), SITE(165204), t256188, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t256193 = ({ const Value t256192[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t256192, uint32_t(2)); }); set(x_107853, NM(26), t256193, SITE(165205)); t256193; });
Value s2_107981 = glue({get(rival_107851, NM(91), SITE(165206)), TX(67), ({ const Value t256194 = Value(std::fabs((num(get(rival_107851, NM(1912), SITE(165207))) - num(pos_107859)))); ({ const Value t256195[] = {Value(0.0)}; invoke(t256194, NM(437), SITE(165208), t256195, uint32_t(1)); }); }), TX(14088), (less(get(rival_107851, NM(1912), SITE(165209)), pos_107859, 0) ? TX(2906) : TX(2903))});
(void)({ const Value t256196 = ve_107895; ({ const Value t256197[] = {x_107853, s2_107981, add(get(f3_107860, NM(3869), SITE(165210)), Value(8.0)), add(sky3_107875, Value((truthy(wide4_107861) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(165211))}; invoke(t256196, NM(39), SITE(165212), t256197, uint32_t(5)); }); });
}
}
(void)({ const Value t256198 = x_107853; invoke(t256198, NM(40), SITE(165213), nullptr, uint32_t(0)); });
}
}
{
Value c2_107982 = ({ const Value t256200 = self; Value t256199 = get(t256200, NM(1063), SITE(165214)); if (!truthy(t256199)) { t256199 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t256200, NM(1063), t256199, SITE(165215)); } t256199; }); Value K2_107983 = ({ Value t256202; t256202 = ({ const Value t256203 = ve_107895; if (t256203.none()) goto L256201; get(t256203, NM(1199), SITE(165216)); }); L256201: t256202; }); Value B14_107984 = made(SHAPE(2513), {Value(0.0), Value(high4_107872), w_107854, Value((num(h4_107855) - high4_107872)), get(get(self, NM(103), SITE(165217)), NM(394), SITE(165218))});
if (less(({ const Value t256204 = c2_107982; ({ const Value t256205[] = {({ const Value t256210 = ({ const Value t256206 = get(self, NM(1850), SITE(165219)); !truthy(t256206) ? t256206 : Value(!truthy(get(get(self, NM(3860), SITE(165220)), NM(2602), SITE(165221)))); }); !truthy(t256210) ? t256210 : Value(!truthy(({ Value t256208; t256208 = ({ const Value t256209 = get(self, NM(329), SITE(165222)); if (t256209.none()) goto L256207; get(t256209, NM(143), SITE(165223)); }); L256207: t256208; }))); }), ride6_107898, ({ const Value t256212 = get(t_107850, NM(1523), SITE(165224)); !t256212.none() ? t256212 : Value((num(({ const Value t256211 = get(t_107850, NM(1992), SITE(165225)); truthy(t256211) ? t256211 : Value(0.0); })) / 3.6)); }), dt_107852}; invoke(t256204, NM(681), SITE(165226), t256205, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t256213 = c2_107982; ({ const Value t256214[] = {x_107853, B14_107984, ({ Value t256216; t256216 = ({ const Value t256217 = K2_107983; if (t256217.none()) goto L256215; get(t256217, NM(207), SITE(165227)); }); L256215: t256216; }), ({ Value t256219; t256219 = ({ const Value t256220 = ve_107895; if (t256220.none()) goto L256218; get(t256220, NM(1424), SITE(165228)); }); L256218: t256219; }), ({ const Value t256224 = ({ Value t256222; t256222 = ({ const Value t256223 = ride6_107898; if (t256223.none()) goto L256221; get(t256223, NM(579), SITE(165229)); }); L256221: t256222; }); !t256224.none() ? t256224 : Value((truthy(wide4_107861) ? 0.32 : 0.5)); })}; invoke(t256213, NM(451), SITE(165230), t256214, uint32_t(5)); }); });
}
}
bool cab3_107899 = (!!truthy(({ Value t256226; t256226 = ({ const Value t256227 = ride6_107898; if (t256227.none()) goto L256225; get(t256227, NM(2640), SITE(165231)); }); L256225: t256226; })) && equal(({ Value t256229; t256229 = get(({ const Value t256230 = self; const Value t256231 = get(t256230, NM(3866), SITE(165232)); if (t256231.none()) goto L256228; call(t256231, t256230, nullptr, uint32_t(0)); }), NM(1460), SITE(165233)); L256228: t256229; }), Value(2.0)));
if (truthy(wide4_107861)) {
{
Value q2_107985 = ({ const Value t256232 = x_107853; ({ const Value t256233[] = {Value(0.0), Value((num(h4_107855) * 0.56)), Value(0.0), h4_107855}; invoke(t256232, NM(301), SITE(165234), t256233, uint32_t(4)); }); });
(void)({ const Value t256234 = q2_107985; ({ const Value t256235[] = {Value(0.0), TX(5442)}; invoke(t256234, NM(45), SITE(165235), t256235, uint32_t(2)); }); });
(void)({ const Value t256236 = q2_107985; ({ const Value t256237[] = {Value(0.24), glue({TX(21), (cab3_107899 ? Value(0.0) : ({ Value t256238 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t256238, get(G.HUD_71, NM(551), SITE(165236))); })), TX(22)})}; invoke(t256236, NM(45), SITE(165237), t256237, uint32_t(2)); }); });
(void)({ const Value t256239 = q2_107985; ({ const Value t256240[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(551), SITE(165239)), Value(2.0), 1) ? Value(0.0) : (cab3_107899 ? Value(0.3) : ({ Value t256241 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t256241, get(G.HUD_71, NM(551), SITE(165238))); }))), TX(22)})}; invoke(t256239, NM(45), SITE(165240), t256240, uint32_t(2)); }); });
(void)({ const Value t256242 = q2_107985; set(x_107853, NM(27), t256242, SITE(165241)); t256242; });
(void)({ const Value t256243 = x_107853; ({ const Value t256244[] = {Value(0.0), Value((num(h4_107855) * 0.56)), w_107854, Value((num(h4_107855) * 0.44))}; invoke(t256243, NM(46), SITE(165242), t256244, uint32_t(4)); }); });
Value u_107986 = ({ const Value t256245 = x_107853; ({ const Value t256246[] = {Value(0.0), Value(0.0), Value(0.0), sky3_107875}; invoke(t256245, NM(301), SITE(165243), t256246, uint32_t(4)); }); });
(void)({ const Value t256247 = u_107986; ({ const Value t256248[] = {Value(0.0), TX(14089)}; invoke(t256247, NM(45), SITE(165244), t256248, uint32_t(2)); }); });
(void)({ const Value t256249 = u_107986; ({ const Value t256250[] = {Value(1.0), TX(5442)}; invoke(t256249, NM(45), SITE(165245), t256250, uint32_t(2)); }); });
(void)({ const Value t256251 = u_107986; set(x_107853, NM(27), t256251, SITE(165246)); t256251; });
(void)({ const Value t256252 = x_107853; ({ const Value t256253[] = {Value(0.0), Value(0.0), w_107854, sky3_107875}; invoke(t256252, NM(46), SITE(165247), t256253, uint32_t(4)); }); });
(void)call(map_107870, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t256254[] = {({ Value t256256; t256256 = get(({ const Value t256257 = self; const Value t256258 = get(t256257, NM(3866), SITE(165248)); if (t256258.none()) goto L256255; call(t256258, t256257, nullptr, uint32_t(0)); }), NM(1460), SITE(165249)); L256255: t256256; }), ride6_107898}; call(G.glare_101, undefined, t256254, uint32_t(2)); });
if (truthy(({ const Value t256260 = ({ const bool t256259 = over25_107863; !t256259 ? Value(t256259) : get(f3_107860, NM(434), SITE(165250)); }); !truthy(t256260) ? t256260 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t256261[] = {x_107853, w_107854, Value(({ double t256262 = ((num(h4_107855) - num(get(f3_107860, NM(434), SITE(165251)))) - 30.0); (t256262 - (60.0 * num(get(G.HUD_71, NM(1448), SITE(165252))))); })), h4_107855, Value(({ double t256263 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1448), SITE(165253))))); (t256263 * num(get(G.EYE_113, NM(36), SITE(165254)))); }))}; call(G.dusk_102, undefined, t256261, uint32_t(5)); });
}
if (over25_107863) {
{
Value q2_107987 = ({ const Value t256264 = x_107853; ({ const Value t256265[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t256266 = add(get(f3_107860, NM(13), SITE(165255)), Value(34.0)); (num(t256266) * (0.35 + (0.3 * num(veil4_107866)))); }))}; invoke(t256264, NM(301), SITE(165256), t256265, uint32_t(4)); }); });
(void)({ const Value t256267 = q2_107987; ({ const Value t256268[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_107866)))), TX(22)})}; invoke(t256267, NM(45), SITE(165257), t256268, uint32_t(2)); }); });
(void)({ const Value t256269 = q2_107987; ({ const Value t256270[] = {Value(1.0), TX(5442)}; invoke(t256269, NM(45), SITE(165258), t256270, uint32_t(2)); }); });
(void)({ const Value t256271 = q2_107987; set(x_107853, NM(27), t256271, SITE(165259)); t256271; });
(void)({ const Value t256272 = x_107853; ({ const Value t256273[] = {Value(0.0), Value(0.0), w_107854, add(get(f3_107860, NM(13), SITE(165260)), Value(34.0))}; invoke(t256272, NM(46), SITE(165261), t256273, uint32_t(4)); }); });
(void)call(map_107870, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(551), SITE(165262)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t256274 = self; ({ const Value t256275[] = {x_107853, t_107850, w_107854, h4_107855, Value(cab3_107899), ({ const Value t256278 = menus_107862; !truthy(t256278) ? t256278 : ({ const Value t256276 = get(get(global(NM(5), SITE(165263)), NM(6), SITE(165264)), NM(18), SITE(165265)); ({ const Value t256277[] = {TX(1949)}; invoke(t256276, NM(2096), SITE(165266), t256277, uint32_t(1)); }); }); })}; invoke(t256274, NM(191), SITE(165267), t256275, uint32_t(6)); }); });
}
}
}
(void)({ const Value t256279 = null; set(self, NM(2525), t256279, SITE(165268)); t256279; });
if ((less(get(t_107850, NM(1913), SITE(165269)), Value(2.0), 2) && less(pos_107859, Value(40.0), 0))) {
(void)({ const Value t256280 = self; ({ const Value t256281[] = {x_107853, add((truthy(wide4_107861) ? get(f3_107860, NM(3869), SITE(165270)) : (truthy(get(f3_107860, NM(280), SITE(165272))) ? get(f3_107860, NM(117), SITE(165271)) : Value(6.0))), Value(4.0)), Value((num(w_107854) - num((truthy(wide4_107861) ? get(f3_107860, NM(1680), SITE(165273)) : (truthy(get(f3_107860, NM(280), SITE(165275))) ? add(get(f3_107860, NM(61), SITE(165274)), Value(4.0)) : Value(12.0)))))), add(sky3_107875, Value((truthy(tall2_107874) ? 8.0 : 2.0))), Value(Jmin((H7_107873 - 6.0), (truthy(wide4_107861) ? 152.0 : (truthy(tall2_107874) ? 178.0 : 124.0)))), t_107850, rival_107851, pos_107859, w_107854, h4_107855}; invoke(t256280, NM(574), SITE(165276), t256281, uint32_t(10)); }); });
}
(void)({ const Value t256282 = self; ({ const Value t256283[] = {f3_107860, (truthy(({ const Value t256290 = ({ const Value t256286 = wide4_107861; truthy(t256286) ? t256286 : Value(less(get(t_107850, NM(1913), SITE(165279)), Value(1.0), 1)); }); truthy(t256290) ? t256290 : Value(!truthy(({ Value t256288; t256288 = ({ const Value t256289 = ride6_107898; if (t256289.none()) goto L256287; get(t256289, NM(2640), SITE(165280)); }); L256287: t256288; }))); })) ? null : ({ const Value t256284 = self; ({ const Value t256285[] = {get(ride6_107898, NM(1506), SITE(165277)), Value(high4_107872), w_107854, hh_107856}; invoke(t256284, NM(3415), SITE(165278), t256285, uint32_t(4)); }); }))}; invoke(t256282, NM(2197), SITE(165281), t256283, uint32_t(2)); }); });
Value bar4_107900 = ({ const Value t256299 = ({ const Value t256298 = ({ const Value t256295 = ({ const Value t256292 = ({ const Value t256291 = wide4_107861; !truthy(t256291) ? t256291 : Value(less(w_107854, Value(700.0), 0)); }); !truthy(t256292) ? t256292 : Value(less(get(G.HUD_71, NM(551), SITE(165282)), Value(2.0), 1)); }); !truthy(t256295) ? t256295 : ({ const Value t256293 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256294[] = {get(self, NM(495), SITE(165283))}; invoke(t256293, NM(443), SITE(165284), t256294, uint32_t(1)); }); }); }); !truthy(t256298) ? t256298 : ({ const Value t256296 = get(get(global(NM(5), SITE(165285)), NM(6), SITE(165286)), NM(18), SITE(165287)); ({ const Value t256297[] = {TX(5116)}; invoke(t256296, NM(2096), SITE(165288), t256297, uint32_t(1)); }); }); }); !truthy(t256299) ? t256299 : get(self, NM(1600), SITE(165289)); }); double Yb_107901 = (num(h4_107855) - num((truthy(get(f3_107860, NM(137), SITE(165291))) ? Value(12.0) : get(f3_107860, NM(1177), SITE(165290))))); Value Xb_107902 = (truthy(bar4_107900) ? add(({ const Value t256300 = get(self, NM(1600), SITE(165292)); ({ const Value t256301[] = {Value((num(w_107854) * 0.5)), Value((Yb_107901 - 64.0)), Value((num(w_107854) - num(get(f3_107860, NM(61), SITE(165293))))), Value(Yb_107901), Value(1.0)}; invoke(t256300, NM(735), SITE(165294), t256301, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_107903 = (!truthy(wide4_107861) ? null : (truthy(({ const Value t256311 = bar4_107900; !truthy(t256311) ? t256311 : Value((((num(w_107854) - num(get(f3_107860, NM(61), SITE(165316)))) - num(Xb_107902)) > 90.0)); })) ? made(SHAPE(2514), {Xb_107902, Value(((num(w_107854) - num(get(f3_107860, NM(61), SITE(165295)))) - num(Xb_107902))), Value(Yb_107901), Value(((num(w_107854) - num(get(f3_107860, NM(61), SITE(165296)))) - num(Xb_107902)))}) : (truthy(({ const bool t256310 = less(get(G.HUD_71, NM(551), SITE(165314)), Value(2.0), 1); !t256310 ? Value(t256310) : get(f3_107860, NM(137), SITE(165315)); })) ? ({ const Value t256302 = self; ({ const Value t256303[] = {get(f3_107860, NM(117), SITE(165297)), Value((num(w_107854) - num(get(f3_107860, NM(61), SITE(165298))))), Value((num(h4_107855) - 12.0)), get(f3_107860, NM(58), SITE(165299))}; invoke(t256302, NM(49), SITE(165300), t256303, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(551), SITE(165313)), Value(2.0), 1) ? made(SHAPE(2515), {Value((num(w_107854) * 0.25)), Value((num(w_107854) * 0.5)), Value((num(h4_107855) - num((truthy(get(f3_107860, NM(260), SITE(165302))) ? Value(12.0) : get(f3_107860, NM(1177), SITE(165301))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t256304 = self; ({ const Value t256305[] = {get(f3_107860, NM(117), SITE(165303)), Value((num(w_107854) - num(get(f3_107860, NM(61), SITE(165304))))), Value((num(h4_107855) - num(get(f3_107860, NM(1177), SITE(165305))))), get(f3_107860, NM(58), SITE(165306))}; invoke(t256304, NM(49), SITE(165307), t256305, uint32_t(4)); }); }) : ({ const Value t256306 = self; ({ const Value t256307[] = {(truthy(side8_107869) ? Value((num(w_107854) * 0.605)) : get(f3_107860, NM(117), SITE(165308))), Value((num(w_107854) - num(get(f3_107860, NM(61), SITE(165309))))), Value(({ double t256309 = (num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165310)))); (t256309 - num(({ const Value t256308 = get(self, NM(226), SITE(165311)); !t256308.none() ? t256308 : Value(34.0); }))); }))}; invoke(t256306, NM(2960), SITE(165312), t256307, uint32_t(3)); }); }))))));
{
Value T6_107988 = get(self, NM(2525), SITE(165317));
if (truthy(({ const Value t256317 = ({ const Value t256314 = ({ const Value t256312 = say6_107903; !truthy(t256312) ? t256312 : T6_107988; }); !truthy(t256314) ? t256314 : Value(({ double t256313 = (num(get(say6_107903, NM(8), SITE(165318))) - 36.0); less(Value(t256313), element(T6_107988, 3.0), 0); })); }); !truthy(t256317) ? t256317 : Value(({ Value t256316 = ({ Value t256315 = get(say6_107903, NM(7), SITE(165319)); add(t256315, get(say6_107903, NM(4), SITE(165320))); }); less(t256316, Value((num(element(T6_107988, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_107989 = (num(element(T6_107988, 0.0)) - 8.0); Value l_107990 = (truthy(({ const Value t256319 = ({ const Value t256318 = wide4_107861; !truthy(t256318) ? t256318 : Value(less(w_107854, Value(700.0), 0)); }); !truthy(t256319) ? t256319 : get(self, NM(1850), SITE(165323)); })) ? get(say6_107903, NM(7), SITE(165321)) : Value(Jmin(num(get(say6_107903, NM(7), SITE(165322))), (r4_107989 - 200.0))));
(void)(say6_107903 = made(SHAPE(2514), {l_107990, Value((r4_107989 - num(l_107990))), get(say6_107903, NM(8), SITE(165324)), Value((r4_107989 - num(l_107990)))}));
}
}
}
(void)({ Value t256320 = say6_107903; f2(t256320, get(get(self, NM(103), SITE(165325)), NM(605), SITE(165326))); });
if ((!truthy(wide4_107861) && less(get(G.HUD_71, NM(551), SITE(165327)), Value(3.0), 0))) {
{
Value in__107991 = (truthy(({ const Value t256327 = ({ const Value t256322 = get(get(global(NM(5), SITE(165329)), NM(6), SITE(165330)), NM(18), SITE(165331)); ({ const Value t256323[] = {TX(5116)}; invoke(t256322, NM(2096), SITE(165332), t256323, uint32_t(1)); }); }); !truthy(t256327) ? t256327 : ({ Value t256325; t256325 = ({ const Value t256326 = get(self, NM(1600), SITE(165333)); if (t256326.none()) goto L256324; get(t256326, NM(2640), SITE(165334)); }); L256324: t256325; }); })) ? ({ const Value t256321[] = {get(self, NM(1600), SITE(165328)), Value(0.0), w_107854}; call(G.crest_47, undefined, t256321, uint32_t(3)); }) : Value(9999.0)); double top4_107992 = (num(h4_107855) - 50.0); Value m3_107993 = get(self, NM(1892), SITE(165335));
Value T6_107994 = get(self, NM(2525), SITE(165336)); double at__107995 = (less(in__107991, Value(9000.0), 0) ? (truthy(({ const Value t256336 = ({ const Value t256333 = ({ const Value t256330 = ({ const Value t256328 = T6_107994; !truthy(t256328) ? t256328 : Value(!truthy(get(G.HUD_71, NM(551), SITE(165337)))); }); !truthy(t256330) ? t256330 : Value(({ Value t256329 = element(T6_107994, 3.0); less(t256329, Value((num(in__107991) - 28.0)), 1); })); }); !truthy(t256333) ? t256333 : Value(!truthy(({ const Value t256331 = get(get(global(NM(5), SITE(165338)), NM(6), SITE(165339)), NM(18), SITE(165340)); ({ const Value t256332[] = {TX(1949)}; invoke(t256331, NM(2096), SITE(165341), t256332, uint32_t(1)); }); }))); }); !truthy(t256336) ? t256336 : Value(less(({ const Value t256334 = get(self, NM(1600), SITE(165342)); ({ const Value t256335[] = {Value(8.0), Value((num(h4_107855) - 28.0)), Value((num(w_107854) - 8.0)), Value((num(h4_107855) - 4.0)), Value(1.0)}; invoke(t256334, NM(735), SITE(165343), t256335, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_107855) - 6.0) : (num(in__107991) - 8.0)) : (truthy(({ const Value t256345 = ({ const Value t256343 = ({ const bool t256342 = !truthy(get(self, NM(1850), SITE(165351))); !t256342 ? Value(t256342) : m3_107993; }); !truthy(t256343) ? t256343 : Value(less(element(m3_107993, 3.0), Value((top4_107992 - 24.0)), 1)); }); !truthy(t256345) ? t256345 : Value(({ Value t256344 = element(m3_107993, 1.0); less(t256344, Value(((crown3_107868 + mapH_107864) + (truthy(get(self, NM(882), SITE(165352))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t256338 = ({ Value t256337 = element(m3_107993, 1.0); (num(t256337) - (truthy(get(G.HUD_71, NM(551), SITE(165344))) ? 8.0 : 4.0)); }); Jmin(t256338, (truthy(get(G.HUD_71, NM(551), SITE(165345))) ? 10000.0 : top4_107992)); }) : (truthy(({ const bool t256341 = !truthy(get(G.HUD_71, NM(551), SITE(165346))); !t256341 ? Value(t256341) : ({ const Value t256339 = get(get(global(NM(5), SITE(165347)), NM(6), SITE(165348)), NM(18), SITE(165349)); ({ const Value t256340[] = {TX(1949)}; invoke(t256339, NM(2096), SITE(165350), t256340, uint32_t(1)); }); }); })) ? (num(h4_107855) - (truthy(menus_107862) ? 2.0 : 43.0)) : top4_107992)));
if (truthy(({ const Value t256346 = get(self, NM(432), SITE(165353)); !truthy(t256346) ? t256346 : m3_107993; }))) {
(void)({ const Value t256347[] = {Value((num(element(m3_107993, 3.0)) - 6.0)), Value((truthy(T6_107994) ? ((num(w_107854) - num(element(T6_107994, 0.0))) + 6.0) : 8.0)), Value((({ Value t256348 = element(m3_107993, 2.0); Jmin(num(t256348), (num(w_107854) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t256347, uint32_t(3)); });
} else {
(void)({ const Value t256349[] = {Value(at__107995), Value((truthy(({ const Value t256351 = ({ const Value t256350 = T6_107994; !truthy(t256350) ? t256350 : Value(less(element(T6_107994, 3.0), Value((at__107995 - 20.0)), 1)); }); !truthy(t256351) ? t256351 : Value(less(element(T6_107994, 1.0), Value(at__107995), 0)); })) ? ((num(w_107854) - num(element(T6_107994, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t256349, uint32_t(2)); });
}
}
}
return undefined;
}
// struck 157003
Value w18378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108458 = c[0]; Value a2_108459 = c[1]; 
Value by3_108460 = ({ const Value t258080 = self; ({ const Value t258081[] = {element(a2_108459, 2.0)}; invoke(t258080, NM(425), SITE(166995), t258081, uint32_t(1)); }); }); bool me_108461 = ({ Value t258082 = element(a2_108459, 3.0); equal(t258082, get(self, NM(1287), SITE(166996))); }); Value o_108462 = (me_108461 ? get(H7_108458, NM(1062), SITE(166997)) : (truthy(get(self, NM(2427), SITE(167002))) ? (({ Value t258087 = element(a2_108459, 3.0); less(t258087, Value(G.CAR0_5208), 3); }) ? ({ const Value t258083 = get(get(H7_108458, NM(1190), SITE(166998)), NM(117), SITE(166999)); ({ const Value t258084[] = {Value(function(w18379, "", 1, {a2_108459}, 2))}; invoke(t258083, NM(208), SITE(167000), t258084, uint32_t(1)); }); }) : ({ const Value t258085 = self; ({ const Value t258086[] = {element(a2_108459, 3.0)}; invoke(t258085, NM(425), SITE(167001), t258086, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t258093 = ({ const Value t258092 = ({ const bool t258091 = (!truthy(({ Value t258089; t258089 = ({ const Value t258090 = by3_108460; if (t258090.none()) goto L258088; get(t258090, NM(2039), SITE(167003)); }); L258088: t258089; })) || !truthy(o_108462)); t258091 ? Value(t258091) : get(o_108462, NM(2039), SITE(167004)); }); truthy(t258092) ? t258092 : Value(equal(get(get(H7_108458, NM(219), SITE(167005)), NM(1913), SITE(167006)), TX(2396))); }); truthy(t258093) ? t258093 : Value(equal(get(get(H7_108458, NM(219), SITE(167007)), NM(1913), SITE(167008)), TX(644))); }))) {
return undefined;
}
bool side8_108463 = equal(element(a2_108459, 4.0), Value(1.0)); double sign4_108464 = (less(element(a2_108459, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108465 = ({ const Value t258094[] = {a2_108459, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5224, undefined, t258094, uint32_t(5)); }); Value all6_108466 = ({ Value t258095 = get(by3_108460, NM(2011), SITE(167009)); add(t258095, get(o_108462, NM(2011), SITE(167010))); }); Value seen4_108467 = ({ const Value t258096[] = {o_108462, by3_108460}; call(G.recent_5202, undefined, t258096, uint32_t(2)); }); bool late3_108468 = less(({ const Value t258097 = self; ({ const Value t258098[] = {element(a2_108459, 7.0)}; invoke(t258097, NM(1240), SITE(167011), t258098, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108462, NM(3926), SITE(167012)))) {
{
if (truthy(({ const Value t258101 = ({ const Value t258100 = ({ const bool t258099 = less(u_108465, get(H7_108458, NM(735), SITE(167013)), 3); !t258099 ? Value(t258099) : get(H7_108458, NM(1131), SITE(167014)); }); !truthy(t258100) ? t258100 : Value(f5437(o_108462, by3_108460, u_108465, get(H7_108458, NM(3894), SITE(167015)))); }); !truthy(t258101) ? t258101 : Value(me_108461); }))) {
({ const Value t258102 = get(H7_108458, NM(1075), SITE(167016)); const Value t258104 = get(t258102, NM(126), SITE(167017)); const double t258105 = (num(t258104) + 1.0); set(t258102, NM(126), Value(t258105), SITE(167018)); t258105; });
}
}
} else {
(void)({ const Value t258106 = o_108462; const Value t258108 = get(t258106, NM(3803), SITE(167019)); const Value t258109 = add(t258108, Value((truthy(seen4_108467) ? 0.0 : (2.0 * Jpow(((num(u_108465) * num(get(by3_108460, NM(2011), SITE(167020)))) / num(all6_108466)), 2.0))))); set(t258106, NM(3803), t258109, SITE(167021)); t258109; });
}
if (me_108461) {
(void)({ const Value t258110 = made(SHAPE(2535), {by3_108460, get(get(self, NM(153), SITE(167022)), NM(2226), SITE(167023))}); set(self, NM(2268), t258110, SITE(167024)); t258110; });
}
if (truthy(({ const Value t258111 = seen4_108467; truthy(t258111) ? t258111 : Value(late3_108468); }))) {
return undefined;
}
if (!me_108461) {
(void)({ const Value t258112[] = {o_108462, by3_108460}; call(G.mark2_5203, undefined, t258112, uint32_t(2)); });
}
double dv3_108469 = (side8_108463 ? 0.0 : (sign4_108464 * ({ double t258114 = G.FULL2_5215; Jmin(t258114, (({ double t258113 = ((1.0 + (less(u_108465, Value(1.0), 1) ? G.BOUNCE2_5190 : 0.0)) * num(u_108465)); (t258113 * num(get(by3_108460, NM(2011), SITE(167025)))); }) / num(all6_108466))); }))); double dvy_108470 = (side8_108463 ? (sign4_108464 * ({ double t258116 = G.SIDE6_5216; Jmin(t258116, (({ double t258115 = ((1.0 + (less(u_108465, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108465)); (t258115 * num(get(by3_108460, NM(2011), SITE(167026)))); }) / num(all6_108466))); })) : 0.0);
if (me_108461) {
(void)({ const Value t258117 = get(self, NM(2), SITE(167027)); ({ const Value t258118[] = {made(SHAPE(2536), {Value(dv3_108469), Value(dvy_108470), Value(G.OVER4_5217), u_108465, Value((side8_108463 ? (-sign4_108464) : 0.0)), by3_108460, get(by3_108460, NM(91), SITE(167028))})}; invoke(t258117, NM(2), SITE(167029), t258118, uint32_t(1)); }); });
} else {
{
(void)({ const double t258119 = Jmax(0.0, num(add(get(o_108462, NM(296), SITE(167030)), Value(dv3_108469)))); set(o_108462, NM(296), Value(t258119), SITE(167031)); t258119; });
(void)({ const Value t258120 = o_108462; const Value t258122 = get(t258120, NM(850), SITE(167032)); const Value t258123 = add(t258122, Value(dvy_108470)); set(t258120, NM(850), t258123, SITE(167033)); t258123; });
}
}
return undefined;
}
// clamp24 157229
Value w18388(const Call& c) { (void)c;     Value x_108525 = c[0]; Value t258370 = c[1]; if (t258370.undef()) t258370 = Value(0.0); Value a2_108526 = t258370; Value t258371 = c[2]; if (t258371.undef()) t258371 = Value(1.0); Value b_108527 = t258371; 
return (less(x_108525, a2_108526, 0) ? a2_108526 : (less(x_108525, b_108527, 1) ? b_108527 : x_108525));
}
// lame 157830
Value w18437(const Call& c) { Globals& G = *now_; (void)c;     Value b_108725 = c[0]; 
return Value((truthy(({ const Value t258912 = get(b_108725, NM(3926), SITE(167713)); !truthy(t258912) ? t258912 : Value(!truthy(get(b_108725, NM(143), SITE(167714)))); })) ? ({ Value t258911 = get(b_108725, NM(2025), SITE(167710)); less(t258911, Value(G.IDLE3_5291), 1); }) : (less(get(b_108725, NM(296), SITE(167711)), Value(9.0), 0) || !looseEqual(get(b_108725, NM(474), SITE(167712)), null))));
}
// closed 158466
Value w18492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109059 = get(self, NM(2607), SITE(168615));
if (truthy(({ const Value t259765 = L5_109059; !truthy(t259765) ? t259765 : get(self, NM(220), SITE(168616)); }))) {
(void)({ const Value t259766 = L5_109059; ({ const Value t259767[] = {TX(13)}; invoke(t259766, NM(660), SITE(168617), t259767, uint32_t(1)); }); });
} else {
(void)({ const Value t259768 = null; set(self, NM(2607), t259768, SITE(168618)); t259768; });
}
(void)({ const bool t259770 = ({ const bool t259769 = false; set(self, NM(1893), Value(t259769), SITE(168619)); t259769; }); set(self, NM(1892), Value(t259770), SITE(168620)); t259770; });
(void)({ const Value t259771 = null; set(self, NM(142), t259771, SITE(168621)); t259771; });
(void)({ const Value t259772 = self; invoke(t259772, NM(1821), SITE(168622), nullptr, uint32_t(0)); });
return undefined;
}
// waits 158537
Value w18501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2536), SITE(168656))) && !truthy(get(self, NM(760), SITE(168657)))));
}
// chatter 159446
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109306 = c[0]; 
Value n3_109307 = get(self, NM(219), SITE(169887)); Value W9_109308 = get(self, NM(110), SITE(169888)); Value S44_109309 = get(self, NM(3993), SITE(169889));
if (truthy(({ const Value t260930 = ({ const Value t260929 = ({ const Value t260928 = ({ const bool t260927 = less(get(t_109306, NM(2514), SITE(169890)), Value(0.0), 1); t260927 ? Value(t260927) : lengthOf(get(self, NM(1478), SITE(169891)), SITE(169892)); }); truthy(t260928) ? t260928 : lengthOf(get(self, NM(142), SITE(169893)), SITE(169894)); }); truthy(t260929) ? t260929 : Value(less(get(self, NM(3997), SITE(169895)), Value(0.2), 1)); }); truthy(t260930) ? t260930 : get(self, NM(2378), SITE(169896)); }))) {
{
(void)({ const Value t260931 = add(get(self, NM(174), SITE(169897)), Value(2.0)); set(self, NM(4003), t260931, SITE(169898)); t260931; });
return undefined;
}
}
double step5_109310 = ({ double t260934 = ({ double t260933 = (9.0 + (16.0 * num(({ const Value t260932 = self; invoke(t260932, NM(1387), SITE(169899), nullptr, uint32_t(0)); })))); (t260933 / num(add(Value(0.35), get(self, NM(3992), SITE(169900))))); }); (t260934 * (1.0 + (num(get(n3_109307, NM(4004), SITE(169901))) * 0.55))); });
(void)({ const Value t260935 = add(get(self, NM(174), SITE(169902)), Value(step5_109310)); set(self, NM(4003), t260935, SITE(169903)); t260935; });
if (({ Value t260936 = get(n3_109307, NM(4004), SITE(169904)); less(t260936, Value((2.0 + (5.0 * num(get(self, NM(3992), SITE(169905)))))), 1); })) {
return undefined;
}
if (((((less(W9_109308, Value(0.5), 3) && (({ Value t260937 = get(self, NM(174), SITE(169906)); (num(t260937) - num(get(n3_109307, NM(4005), SITE(169907)))); }) > 55.0)) && !truthy(get(get(n3_109307, NM(2250), SITE(169908)), NM(1158), SITE(169909)))) && (({ Value t260938 = get(self, NM(617), SITE(169910)); (num(t260938) - num(get(get(self, NM(3025), SITE(169911)), NM(4002), SITE(169912)))); }) > 3.0)) && less(S44_109309, Value(1.0), 1))) {
{
(void)({ const double t260939 = 1.0; set(get(n3_109307, NM(2250), SITE(169913)), NM(1158), Value(t260939), SITE(169914)); t260939; });
(void)({ Value t260941 = get(self, NM(3025), SITE(169916)); ({ const Value t260940 = get(self, NM(617), SITE(169915)); set(t260941, NM(4002), t260940, SITE(169917)); t260940; }); });
({ const Value t260942 = n3_109307; const Value t260944 = get(t260942, NM(4004), SITE(169918)); const double t260945 = (num(t260944) + 1.0); set(t260942, NM(4004), Value(t260945), SITE(169919)); t260945; });
return ({ const Value t260946 = self; ({ const Value t260947[] = {Value(0.0), TX(14417), made(SHAPE(2565), {Value(0.3)})}; invoke(t260946, NM(1107), SITE(169920), t260947, uint32_t(3)); }); });
}
}
Value bag2_109311 = listed({TX(14410), TX(14410), TX(1179), TX(1179), TX(14424), TX(1399), TX(966), TX(1428)});
if (less(W9_109308, Value(0.3), 1)) {
(void)({ const Value t260948 = bag2_109311; ({ const Value t260949[] = {TX(1672), TX(14407), TX(1236)}; invoke(t260948, NM(2), SITE(169921), t260949, uint32_t(3)); }); });
}
if (less(W9_109308, Value(0.6), 1)) {
(void)({ const Value t260950 = bag2_109311; ({ const Value t260951[] = {TX(774), TX(14419), TX(1672)}; invoke(t260950, NM(2), SITE(169922), t260951, uint32_t(3)); }); });
}
({ const Value t260952 = n3_109307; const Value t260954 = get(t260952, NM(4004), SITE(169923)); const double t260955 = (num(t260954) + 1.0); set(t260952, NM(4004), Value(t260955), SITE(169924)); t260955; });
(void)({ const Value t260956 = self; ({ const Value t260957[] = {Value(0.0), element(bag2_109311, double(i32(({ Value t260959 = ({ const Value t260958 = self; invoke(t260958, NM(1387), SITE(169925), nullptr, uint32_t(0)); }); (num(t260959) * num(lengthOf(bag2_109311, SITE(169926)))); })) | i32(0.0))), made(SHAPE(2575), {Value(0.0), Value(true)})}; invoke(t260956, NM(1107), SITE(169927), t260957, uint32_t(3)); }); });
return undefined;
}
// seated 159527
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109353 = c[0]; 
return ({ const Value t261091 = get(self, NM(801), SITE(170012)); const Value t261092 = get(c2_109353, NM(425), SITE(170013)); Value t261090 = element(t261091, t261092); if (!truthy(t261090)) { t261090 = made(SHAPE(2578), {Value(({ double t261095 = (less(({ const Value t261093 = self; invoke(t261093, NM(1387), SITE(170014), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t261095 * (0.15 + (0.7 * num(({ const Value t261094 = self; invoke(t261094, NM(1387), SITE(170015), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t261096 = self; invoke(t261096, NM(1387), SITE(170016), nullptr, uint32_t(0)); })))))}); put(t261091, t261092, t261090); } t261090; });
}
// ctxOk 159674
Value w18619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t261409; t261409 = ({ const Value t261410 = get(self, NM(140), SITE(170351)); if (t261410.none()) goto L261408; get(t261410, NM(2219), SITE(170352)); }); L261408: t261409; })) && !equal(get(get(get(self, NM(140), SITE(170353)), NM(2219), SITE(170354)), NM(777), SITE(170355)), TX(4861))));
}
// function 159741
Value w18626(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109470 = c.fn->held_()[0];  Value ok2_109471 = c[0]; Value no_109472 = c[1]; 
Value p_109473 = ({ const Value t261495 = get(self, NM(2219), SITE(170442)); ({ const Value t261496[] = {({ const Value t261497 = b_109470; ({ const Value t261498[] = {Value(0.0)}; invoke(t261497, NM(74), SITE(170443), t261498, uint32_t(1)); }); }), ok2_109471, no_109472}; invoke(t261495, NM(4059), SITE(170444), t261496, uint32_t(3)); }); });
(void)({ Value t261500; t261500 = ({ const Value t261501 = p_109473; if (t261501.none()) goto L261499; const Value t261502 = get(t261501, NM(1336), SITE(170445)); if (t261502.none()) goto L261499; ({ const Value t261503[] = {ok2_109471, no_109472}; call(t261502, t261501, t261503, uint32_t(2)); }); }); L261499: t261500; });
return undefined;
}
// hours 159912
Value w18643(const Call& c) { Globals& G = *now_; (void)c;     Value e_109535 = c[0]; Value a2_109536 = c[1]; Value b_109537 = c[2]; Value t261741 = c[3]; if (t261741.undef()) t261741 = Value(0.25); Value f3_109538 = t261741; 
return Value(({ Value t261744 = ({ const Value t261742[] = {get(e_109535, NM(488), SITE(170693)), Value((num(a2_109536) - num(f3_109538))), a2_109536}; call(G.up3_5341, undefined, t261742, uint32_t(3)); }); (num(t261744) * (1.0 - num(({ const Value t261743[] = {get(e_109535, NM(488), SITE(170694)), b_109537, add(b_109537, f3_109538)}; call(G.up3_5341, undefined, t261743, uint32_t(3)); })))); }));
}
// function 159968
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109592 = c[0]; 
return Value((({ double t262161 = ({ Value t262158 = ({ const Value t262155[] = {e_109592, TX(2106)}; call(G.at16_5343, undefined, t262155, uint32_t(2)); }); (num(t262158) * num(({ const Value t262156 = e_109592; ({ const Value t262157[] = {Value((-1.0)), Value(4.0)}; invoke(t262156, NM(651), SITE(170901), t262157, uint32_t(2)); }); }))); }); (t262161 * num(({ const Value t262159 = e_109592; ({ const Value t262160[] = {Value(100.0), Value(200.0)}; invoke(t262159, NM(678), SITE(170902), t262160, uint32_t(2)); }); }))); }) * 0.9));
}
// wet4 160107
Value w18822(const Call& c) { (void)c;     Value e_109719 = c[0]; 
return Value((truthy(get(e_109719, NM(1445), SITE(171321))) ? 1.0 : 0.0));
}
// function 160257
Value w18914(const Call& c) { (void)c;     Value e_109819 = c[0]; 
return Value((({ Value t263569 = ({ Value t263566 = ({ const Value t263562 = e_109819; ({ const Value t263563[] = {TX(26), TX(636), TX(1966), TX(14439)}; invoke(t263562, NM(81), SITE(171568), t263563, uint32_t(4)); }); }); add(t263566, Value((0.3 * num(({ const Value t263564 = e_109819; ({ const Value t263565[] = {TX(2238)}; invoke(t263564, NM(81), SITE(171569), t263565, uint32_t(1)); }); }))))); }); (num(t263569) * num(({ const Value t263567 = e_109819; ({ const Value t263568[] = {Value(12.0), Value(22.0)}; invoke(t263567, NM(651), SITE(171570), t263568, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160260
Value w18917(const Call& c) { (void)c;     Value e_109822 = c[0]; 
return Value((({ Value t263586 = ({ Value t263583 = get(e_109822, NM(607), SITE(171580)); add(t263583, Value((0.4 * num(get(e_109822, NM(426), SITE(171581)))))); }); (num(t263586) * num(add(Value(0.5), ({ const Value t263584 = e_109822; ({ const Value t263585[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t263584, NM(678), SITE(171582), t263585, uint32_t(3)); }); })))); }) * 0.9));
}
// function 160334
Value w18985(const Call& c) { (void)c;     Value e_109890 = c[0]; 
return Value(({ double t264027 = ({ double t264025 = ({ Value t264022 = ({ Value t264019 = ({ Value t264017 = get(e_109890, NM(607), SITE(171827)); add(t264017, Value((0.5 * num(get(e_109890, NM(426), SITE(171828)))))); }); add(t264019, Value((truthy(({ const Value t264018 = get(e_109890, NM(1445), SITE(171830)); truthy(t264018) ? t264018 : Value(less(get(e_109890, NM(489), SITE(171831)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109890, NM(576), SITE(171829)))) : 0.0))); }); (num(t264022) * num(({ const Value t264020 = e_109890; ({ const Value t264021[] = {TX(14445), TX(2238)}; invoke(t264020, NM(81), SITE(171832), t264021, uint32_t(2)); }); }))); }); (t264025 * num(({ const Value t264023 = e_109890; ({ const Value t264024[] = {Value(80.0), Value(265.0)}; invoke(t264023, NM(678), SITE(171833), t264024, uint32_t(2)); }); }))); }); (t264027 * (truthy(({ const Value t264026 = get(e_109890, NM(1445), SITE(171834)); truthy(t264026) ? t264026 : Value(less(get(e_109890, NM(489), SITE(171835)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// set 161080
Value w19106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265508 = c[0]; if (t265508.undef()) t265508 = Value(object()); const Value t265509 = t265508; needObject(t265509); Value music_110261 = get(t265509, NM(2551), SITE(173156)); Value world_110262 = get(t265509, NM(500), SITE(173157)); Value mic_110263 = get(t265509, NM(956), SITE(173158)); Value volume_110264 = get(t265509, NM(2549), SITE(173159)); 
if (!looseEqual(music_110261, null)) {
(void)({ const Value t265511 = ({ const Value t265510[] = {Value(num(music_110261)), Value(0.0), Value(2.0)}; call(G.lim5_5375, undefined, t265510, uint32_t(3)); }); set(self, NM(2551), t265511, SITE(173160)); t265511; });
}
if (!looseEqual(world_110262, null)) {
(void)({ const Value t265513 = ({ const Value t265512[] = {Value(num(world_110262)), Value(0.0), Value(1.6)}; call(G.lim5_5375, undefined, t265512, uint32_t(3)); }); set(self, NM(500), t265513, SITE(173161)); t265513; });
}
if (!looseEqual(volume_110264, null)) {
(void)({ const Value t265515 = ({ const Value t265514[] = {Value(num(volume_110264)), Value(0.0), Value(1.6)}; call(G.lim5_5375, undefined, t265514, uint32_t(3)); }); set(self, NM(2549), t265515, SITE(173162)); t265515; });
}
if (!looseEqual(mic_110263, null)) {
(void)({ const double t265516 = double(i32(num(mic_110263)) | i32(0.0)); set(self, NM(956), Value(t265516), SITE(173163)); t265516; });
}
if (!truthy(get(self, NM(2551), SITE(173164)))) {
(void)({ const Value t265517 = self; ({ const Value t265518[] = {Value(0.2)}; invoke(t265517, NM(4119), SITE(173165), t265518, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(500), SITE(173166)))) {
{
for (Walk t265519(({ Arr* t265520 = array(1); spread(t265520, get(self, NM(1478), SITE(173167))); Value{t265520}; })); t265519.next();) { Value v_110265 = t265519.now();
(void)({ const Value t265521 = self; ({ const Value t265522[] = {v_110265, Value(0.15)}; invoke(t265521, NM(1126), SITE(173168), t265522, uint32_t(2)); }); });
}
(void)({ const Value t265523 = Value(array()); set(self, NM(142), t265523, SITE(173169)); t265523; });
}
}
return undefined;
}
// function 164352
Value w19473(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111790 = c.fn->held_()[0]; const double li_111837 = num(c.fn->held_()[1]); const double hz_111836 = num(c.fn->held_()[2]);  Value q2_111844 = c[0]; 
return ({ const Value t270604[] = {({ const Value t270605[] = {({ const Value t270606 = L5_111790; ({ const Value t270607[] = {q2_111844}; invoke(t270606, NM(193), SITE(177637), t270607, uint32_t(1)); }); }), q2_111844, Value((0.3 * li_111837))}; call(G.mixc3_2567, undefined, t270605, uint32_t(3)); }), get(L5_111790, NM(579), SITE(177638)), Value(hz_111836)}; call(G.mixc3_2567, undefined, t270604, uint32_t(3)); });
}
// function 164493
Value w19498(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164567
Value w19504(const Call& c) { (void)c;     Value v_112038 = c[0]; 
return Value((num(v_112038) * 255.0));
}
// laneZ 164843
Value w19540(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5436);
}
// deep3 165654
Value w19609(const Call& c) { (void)c;     Value q2_112525 = c[0]; 
return Value((less(q2_112525, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112525)) / 16.0)))) : (0.35 * std::exp((num(q2_112525) / 9.0)))));
}
// three 167551
Value w19750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t274541 = get(self, NM(2539), SITE(181498)); truthy(t274541) ? t274541 : get(get(self, NM(76), SITE(181499)), NM(1850), SITE(181500)); })) && !truthy(get(self, NM(2602), SITE(181501)))) && !truthy(get(self, NM(1768), SITE(181502)))));
}
// warm 167584
Value w19756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_113225 = c[0]; 
if (!truthy(get(self, NM(2602), SITE(181532)))) {
(void)({ const Value t274576 = ({ const Value t274574 = global(NM(3253), SITE(181533)); ({ const Value t274575[] = {G.ride_exports_4804}; invoke(t274574, NM(3254), SITE(181534), t274575, uint32_t(1)); }); }); ({ const Value t274577[] = {Value(function(w19757, "", 1, {race2_113225, self}, 2)), Value(function(w19758, "", 0, {}, 2))}; invoke(t274576, NM(1336), SITE(181535), t274577, uint32_t(2)); }); });
}
return undefined;
}
// function 168391
Value w19835(const Call& c) { (void)c;     Value q2_113662 = c[0]; Value i2_113663 = c[1]; 
return Value((less(i2_113663, Value(0.0), 1) && !truthy(element(q2_113662, 0.0))));
}
// u16 168835
double f19886(double i_113824, Value b_113814) { 
return ({ double t276786 = double(int32_t(u32(num(element(b_113814, i_113824))) << (u32(8.0) & 31))); double(i32(t276786) | i32(num(element(b_113814, (i_113824 + 1.0))))); });
}
// function 169084
Value w19905(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113958 = c.fn->held_()[0];  Value n3_113966 = c[0]; 
return ({ const Value t277041[] = {n3_113966, ({ Value t277044 = get(o_113958, NM(1115), SITE(184325)); element(t277044, ({ const Value t277042 = G.INDEX_5594; ({ const Value t277043[] = {n3_113966}; invoke(t277042, NM(229), SITE(184326), t277043, uint32_t(1)); }); })); })}; call(G.pic2_5599, undefined, t277041, uint32_t(2)); });
}
// learn 169705
Value w19978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_114238 = c[0]; Value held6_114239 = c[1]; 
(void)({ const Value t277742 = done2_114238; set(self, NM(1074), t277742, SITE(184963)); t277742; });
(void)({ const Value t277744 = ({ const Value t277743 = null; set(self, NM(2268), t277743, SITE(184964)); t277743; }); set(self, NM(481), t277744, SITE(184965)); t277744; });
(void)({ const Value t277745 = held6_114239; set(self, NM(1158), t277745, SITE(184966)); t277745; });
return undefined;
}
// function 169726
Value w19982(const Call& c) { (void)c;     Value c2_114247 = c[0]; 
return ({ const Value t277779 = c2_114247; ({ const Value t277780[] = {Value(0.0), Value((-1.0))}; invoke(t277779, NM(74), SITE(184998), t277780, uint32_t(2)); }); });
}
// function 170024
Value w20012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_114346 = c[0]; 
return Value(({ Value t278156 = get(h4_114346, NM(129), SITE(185350)); less(t278156, get(self, NM(790), SITE(185351)), 1); }));
}
// function 170739
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value b_114585 = c[0]; Value k_114586 = c[1]; 
(void)({ const Value t279022 = add(Value(G.RIVAL0_5207), k_114586); set(b_114585, NM(1287), t279022, SITE(186242)); t279022; });
return undefined;
}
// function 170779
Value w20059(const Call& c) { (void)c;     Value p2_114595 = c[0]; 
return get(p2_114595, NM(1227), SITE(186248));
}
// moved 171734
Value w20100(const Call& c) { (void)c;     Value x_114756 = c[0]; 
return Value(!!truthy(get(get(get(x_114756, NM(103), SITE(186910)), NM(2211), SITE(186911)), NM(49), SITE(186912))));
}
// only 172105
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value x_114858 = c[0]; 
return ({ const Value t279584 = ({ const Value t279583[] = {x_114858}; call(G.know_5688, undefined, t279583, uint32_t(1)); }); !truthy(t279584) ? t279584 : Value(equal(get(get(x_114858, NM(550), SITE(187011)), NM(4322), SITE(187012)), TX(2649))); });
}
// lines 172131
Value w20221(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3492), TX(15400), TX(3248)}), listed({TX(2), glue({({ const Value t279588[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279588, uint32_t(1)); }), TX(2883)})}), listed({TX(3492), TX(15401), TX(3248)}), listed({TX(2), TX(15402)}), listed({TX(3492), TX(15403), TX(3248)}), listed({TX(2), TX(15404)}), listed({TX(3492), TX(15405), TX(3248)}), listed({TX(3492), TX(15406), TX(3248)})});
}
// whose 173273
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value i_115103 = c[0]; Value f3_115104 = c[1]; 
return (truthy(({ const Value t279811 = listed({TX(3027), TX(3028)}); ({ const Value t279812[] = {get(element(G.FAULTS_5761, f3_115104), NM(1946), SITE(187326))}; invoke(t279811, NM(443), SITE(187327), t279812, uint32_t(1)); }); })) ? ({ const Value t279809[] = {i_115103}; call(G.engineOf_128, undefined, t279809, uint32_t(1)); }) : ({ const Value t279810[] = {i_115103}; call(G.bodyOf_127, undefined, t279810, uint32_t(1)); }));
}
// jobOf 173283
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value j_115114 = c[0]; Value i_115115 = c[1]; 
return ({ const Value t279845 = ({ const Value t279843[] = {element(G.JOBS_5909, j_115114), i_115115}; call(G.worded_5770, undefined, t279843, uint32_t(2)); }); truthy(t279845) ? t279845 : ({ const Value t279844[] = {j_115114, i_115115}; call(G.faultOf_5771, undefined, t279844, uint32_t(2)); }); });
}
// fuelBill 173671
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115304 = c[0]; Value car3_115305 = c[1]; Value km_115306 = c[2]; Value land2_115307 = c[3]; 
return Value(Jround(({ double t280211 = ((num(km_115306) * num(({ const Value t280209[] = {get(car3_115305, NM(495), SITE(187596))}; call(G.thirst2_5877, undefined, t280209, uint32_t(1)); }))) / 100.0); (t280211 * num(({ const Value t280210[] = {s2_115304, land2_115307}; call(G.fuelPrice_5876, undefined, t280210, uint32_t(2)); }))); })));
}
// text 174069
Value w20627(const Call& c) { (void)c;      
return TX(15991);
}
// title 174071
Value w20634(const Call& c) { (void)c;      
return TX(15994);
}
// renamed 176014
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value v_115826 = c[0]; 
return (equal(Value(kindOf(v_115826)), TX(523)) ? ({ const Value t281818 = G.WAS_5969; ({ const Value t281819[] = {Value(function(w20810, "", 2, {}, 2)), v_115826}; invoke(t281818, NM(132), SITE(188861), t281819, uint32_t(2)); }); }) : (truthy(({ const Value t281829 = global(NM(122), SITE(188868)); ({ const Value t281830[] = {v_115826}; invoke(t281829, NM(785), SITE(188869), t281830, uint32_t(1)); }); })) ? ({ const Value t281820 = v_115826; ({ const Value t281821[] = {G.renamed_5970}; invoke(t281820, NM(16), SITE(188862), t281821, uint32_t(1)); }); }) : (truthy(({ const Value t281828 = v_115826; !truthy(t281828) ? t281828 : Value(equal(Value(kindOf(v_115826)), TX(193))); })) ? ({ const Value t281822 = global(NM(50), SITE(188863)); ({ const Value t281823[] = {({ const Value t281826 = ({ const Value t281824 = global(NM(50), SITE(188864)); ({ const Value t281825[] = {v_115826}; invoke(t281824, NM(71), SITE(188865), t281825, uint32_t(1)); }); }); ({ const Value t281827[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t281826, NM(16), SITE(188866), t281827, uint32_t(1)); }); })}; invoke(t281822, NM(1384), SITE(188867), t281823, uint32_t(1)); }); }) : v_115826)));
}
// function 176238
Value w20870(const Call& c) { (void)c;   const Value id_115961 = c.fn->held_()[0];  Value c3_115971 = c[0]; 
return Value(({ Value t282505 = get(c3_115971, NM(80), SITE(189601)); equal(t282505, Value(num(id_115961))); }));
}
// function 176346
Value w20962(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116125 = c.fn->held_()[0];  Value c2_116126 = c[0]; 
return made(SHAPE(2905), {get(element(G.CLASSES_5775, c2_116126), NM(91), SITE(190325)), ({ const Value t283215 = ({ const Value t283213 = f5788(s2_116125, c2_116126); ({ const Value t283214[] = {Value(0.0), Value(10.0)}; invoke(t283213, NM(74), SITE(190326), t283214, uint32_t(2)); }); }); ({ const Value t283216[] = {Value(function(w20963, "", 2, {}, 2))}; invoke(t283215, NM(16), SITE(190327), t283216, uint32_t(1)); }); })});
}
// par 176385
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value i_116153 = c[0]; 
return element(get(element(G.T5_5744, i_116153), NM(2022), SITE(190399)), 2.0);
}
// wayTick 176480
Value w21018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116230 = c[0]; Value t_116231 = c[1]; 
Value N8_116232 = ({ Value t283433; t283433 = ({ const Value t283435 = get(({ const Value t283434 = get(self, NM(3866), SITE(190593)); invoke(t283434, NM(3860), SITE(190594), nullptr, uint32_t(0)); }), NM(2539), SITE(190595)); if (t283435.none()) goto L283432; get(t283435, NM(219), SITE(190596)); }); L283432: t283433; });
if (truthy(({ const bool t283436 = !truthy(N8_116232); t283436 ? Value(t283436) : get(r4_116230, NM(2250), SITE(190597)); }))) {
return undefined;
}
if ((equal(get(N8_116232, NM(1913), SITE(190598)), TX(2896)) || equal(get(N8_116232, NM(1913), SITE(190599)), TX(2895)))) {
{
if (!truthy(get(r4_116230, NM(3196), SITE(190600)))) {
{
(void)({ const bool t283437 = true; set(r4_116230, NM(3196), Value(t283437), SITE(190601)); t283437; });
(void)({ Value t283439; t283439 = ({ const Value t283440 = r4_116230; const Value t283441 = get(t283440, NM(3066), SITE(190602)); if (t283441.none()) goto L283438; call(t283441, t283440, nullptr, uint32_t(0)); }); L283438: t283439; });
}
}
if (equal(get(N8_116232, NM(1913), SITE(190603)), TX(2896))) {
(void)({ const double t283444 = ({ Value t283443 = get(r4_116230, NM(476), SITE(190604)); Jmin(num(t283443), num(({ const Value t283442 = get(self, NM(3866), SITE(190605)); invoke(t283442, NM(4356), SITE(190606), nullptr, uint32_t(0)); }))); }); set(r4_116230, NM(476), Value(t283444), SITE(190607)); t283444; });
}
}
}
if (truthy(({ const Value t283447 = get(N8_116232, NM(2086), SITE(190608)); !truthy(t283447) ? t283447 : ({ const bool t283446 = !truthy(get(r4_116230, NM(1312), SITE(190609))); t283446 ? Value(t283446) : ({ const Value t283445 = get(get(N8_116232, NM(2086), SITE(190610)), NM(2377), SITE(190611)); !truthy(t283445) ? t283445 : Value(!truthy(get(r4_116230, NM(2377), SITE(190612)))); }); }); }))) {
{
(void)({ const bool t283448 = true; set(r4_116230, NM(1312), Value(t283448), SITE(190613)); t283448; });
(void)({ const bool t283449 = !!truthy(get(get(N8_116232, NM(2086), SITE(190614)), NM(2377), SITE(190615))); set(r4_116230, NM(2377), Value(t283449), SITE(190616)); t283449; });
(void)({ Value t283451; t283451 = ({ const Value t283452 = r4_116230; const Value t283453 = get(t283452, NM(1572), SITE(190617)); if (t283453.none()) goto L283450; ({ const Value t283454[] = {({ const Value t283455 = self; ({ const Value t283456[] = {r4_116230, t_116231}; invoke(t283455, NM(4357), SITE(190618), t283456, uint32_t(2)); }); })}; call(t283453, t283452, t283454, uint32_t(1)); }); }); L283450: t283451; });
}
}
return undefined;
}
// drive 176528
Value w21026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116247 = c[0]; const Value t283511 = c[1]; needObject(t283511); Value done2_116248 = get(t283511, NM(1077), SITE(190666)); Value home2_116249 = get(t283511, NM(715), SITE(190667)); Value t283512 = get(t283511, NM(147), SITE(190668)); if (t283512.undef()) t283512 = Value(object()); Value more8_116250 = t283512; 
const Value t283513 = get(self, NM(3866), SITE(190669)); needObject(t283513); Value S44_116251 = get(t283513, NM(846), SITE(190670)); Value go4_116252 = get(t283513, NM(1131), SITE(190671));
(void)({ const Value t283514 = self; ({ const Value t283515[] = {made(SHAPE(2915), {Value(true), car3_116247, done2_116248, home2_116249, more8_116250, construct(global(NM(306), SITE(190672)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t283514, NM(137), SITE(190673), t283515, uint32_t(1)); }); });
(void)({ const Value t283517 = ({ Obj* t283516 = object(3); copyInto(t283516, get(S44_116251, NM(2547), SITE(190674))); t283516->put(NM(2548), Value(2.0)); t283516->put(NM(710), Value(1.0)); Value{t283516}; }); set(S44_116251, NM(2547), t283517, SITE(190675)); t283517; });
(void)({ const Value t283518 = TX(2); set(S44_116251, NM(1225), t283518, SITE(190676)); t283518; });
Value t_116253 = ({ const Value t283519 = get(self, NM(3866), SITE(190677)); invoke(t283519, NM(3860), SITE(190678), nullptr, uint32_t(0)); });
Value y_116254 = ({ const Value t283520 = get(more8_116250, NM(602), SITE(190679)); truthy(t283520) ? t283520 : Value(object()); });
(void)({ const Value t283521 = t_116253; ({ const Value t283522[] = {({ Obj* t283523 = object(3); copyInto(t283523, y_116254); t283523->put(NM(4), (truthy(get(y_116254, NM(4), SITE(190682))) ? ({ const Value t283524 = G.WEATHERS_2349; ({ const Value t283525[] = {get(y_116254, NM(4), SITE(190680))}; invoke(t283524, NM(229), SITE(190681), t283525, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t283523->put(NM(104), ({ const Value t283526 = self; ({ const Value t283527[] = {get(more8_116250, NM(104), SITE(190683))}; invoke(t283526, NM(428), SITE(190684), t283527, uint32_t(1)); }); })); Value{t283523}; })}; invoke(t283521, NM(2598), SITE(190685), t283522, uint32_t(1)); }); });
(void)({ const Value t283528[] = {TX(3062)}; call(go4_116252, undefined, t283528, uint32_t(1)); });
(void)({ const Value t283529 = global(NM(50), SITE(190686)); ({ const Value t283530[] = {get(S44_116251, NM(680), SITE(190687)), made(SHAPE(2916), {get(t_116253, NM(2601), SITE(190688)), Value(true)})}; invoke(t283529, NM(55), SITE(190689), t283530, uint32_t(2)); }); });
(void)({ const Value t283532 = (truthy(get(more8_116250, NM(1625), SITE(190692))) ? ({ Value t283531 = get(t_116253, NM(2601), SITE(190690)); add(t283531, Value((num(get(more8_116250, NM(1625), SITE(190691))) * 1000.0))); }) : Value(0.0)); set(t_116253, NM(792), t283532, SITE(190693)); t283532; });
return undefined;
}
// function 177837
Value w21153(const Call& c) { (void)c;     Value c2_116607 = c[0]; 
Value w_116608 = get(get(c2_116607, NM(1618), SITE(191841)), NM(621), SITE(191842));
(void)({ const Value t284544 = get(c2_116607, NM(1618), SITE(191843)); ({ Arr* t284545 = array(3); t284545->push(get(c2_116607, NM(7), SITE(191844))); t284545->push(made(SHAPE(2928), {({ const Value t284546 = get(get(c2_116607, NM(103), SITE(191845)), NM(0), SITE(191846)); truthy(t284546) ? t284546 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116607, NM(103), SITE(191847)), NM(617), SITE(191848))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t284545, w_116608); const Value t284545r = invoke(t284544, NM(2184), SITE(191849), t284545->a, uint32_t(t284545->n)); keep(t284545); t284545r; }); });
const Value t284547 = listOf(w_116608); Value a2_116609 = element(t284547, 0.0); Value b_116610 = element(t284547, 1.0); Value W9_116611 = element(t284547, 2.0); Value H7_116612 = element(t284547, 3.0); double u_116613 = (Jmod(num(get(c2_116607, NM(174), SITE(191850))), 9.0) / 7.0);
if (truthy(get(get(c2_116607, NM(103), SITE(191851)), NM(4376), SITE(191852)))) {
{
(void)({ const Value t284548 = TX(16796); set(get(c2_116607, NM(7), SITE(191853)), NM(27), t284548, SITE(191854)); t284548; });
(void)({ const Value t284549 = get(c2_116607, NM(7), SITE(191855)); ({ const Value t284550[] = {add(a2_116609, Value(3.0)), add(b_116610, Value(3.0)), Value((num(W9_116611) - 6.0)), Value(17.0)}; invoke(t284549, NM(46), SITE(191856), t284550, uint32_t(4)); }); });
(void)({ const Value t284551 = get(c2_116607, NM(124), SITE(191857)); ({ const Value t284552[] = {add(a2_116609, Value((num(W9_116611) / 2.0))), add(b_116610, Value(15.0)), Value(function(w21154, "", 1, {c2_116607}, 2))}; invoke(t284551, NM(81), SITE(191858), t284552, uint32_t(3)); }); });
}
}
if ((u_116613 < 1.0)) {
{
(void)({ const Value t284553 = TX(16797); set(get(c2_116607, NM(7), SITE(191859)), NM(27), t284553, SITE(191860)); t284553; });
(void)({ const Value t284554 = get(c2_116607, NM(7), SITE(191861)); ({ const Value t284555[] = {({ Value t284556 = add(a2_116609, Value(6.0)); add(t284556, Value(((num(W9_116611) - 12.0) * u_116613))); }), add(b_116610, Value(22.0)), Value(1.4), Value((num(H7_116612) - 36.0))}; invoke(t284554, NM(46), SITE(191862), t284555, uint32_t(4)); }); });
}
}
return undefined;
}
// raised 179017
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117015 = c[0]; 
return ({ Obj* t285522 = object(5); copyInto(t285522, G23_117015); t285522->put(NM(2418), ({ Value t285523 = get(G23_117015, NM(2418), SITE(192610)); add(t285523, Value(G.DECK3_6084)); })); t285522->put(NM(227), ({ Value t285524 = get(G23_117015, NM(227), SITE(192611)); add(t285524, Value(G.DECK3_6084)); })); t285522->put(NM(796), ({ Value t285525 = get(G23_117015, NM(796), SITE(192612)); add(t285525, Value(G.DECK3_6084)); })); t285522->put(NM(149), get(G23_117015, NM(149), SITE(192613))); Value{t285522}; });
}
// DIM 179259
Value w21400(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6172;
}
// things 179280
Value w21421(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6200;
}
// function 179704
Value w21458(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117195 = c.fn->held_()[0]; Box* n3_117194 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_117197 = c[0]; 
(void)({ const Value t286018 = get(p_117197, NM(7), SITE(192975)); invoke(t286018, NM(35), SITE(192976), nullptr, uint32_t(0)); });
(void)({ const Value t286019 = get(p_117197, NM(7), SITE(192977)); invoke(t286019, NM(119), SITE(192978), nullptr, uint32_t(0)); });
(void)({ const Value t286020 = get(p_117197, NM(7), SITE(192979)); ({ const Value t286021[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_117195)))), Value(0.6), Value(1.0)}; invoke(t286020, NM(120), SITE(192980), t286021, uint32_t(4)); }); });
(void)({ const Value t286022 = get(p_117197, NM(7), SITE(192981)); invoke(t286022, NM(121), SITE(192982), nullptr, uint32_t(0)); });
(void)({ const Value t286023 = p_117197; ({ const Value t286024[] = {TX(16962), ({ Value t286025 = listed({TX(16963), TX(4161), TX(4448)}); element(t286025, n3_117194->v); }), G.INK12_6143, Value(0.01)}; invoke(t286023, NM(550), SITE(192983), t286024, uint32_t(4)); }); });
(void)({ const Value t286026 = p_117197; ({ const Value t286027[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t286028 = listed({TX(16964), TX(4450), TX(4143)}); element(t286028, n3_117194->v); }), G.INK12_6143, Value(0.01)}; invoke(t286026, NM(171), SITE(192984), t286027, uint32_t(6)); }); });
(void)({ const Value t286029 = p_117197; ({ const Value t286030[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t286031 = listed({TX(16965), TX(16966), TX(4776)}); element(t286031, n3_117194->v); }), Value(0.05)}; invoke(t286029, NM(275), SITE(192985), t286030, uint32_t(7)); }); });
(void)({ const Value t286032 = get(p_117197, NM(7), SITE(192986)); invoke(t286032, NM(40), SITE(192987), nullptr, uint32_t(0)); });
return undefined;
}
// function 179895
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117291 = c[0]; 
return ({ const Value t286253[] = {p3_117291, Value(0.14), TX(4386)}; call(G.spanner_2451, undefined, t286253, uint32_t(3)); });
}
// function 180423
Value w21527(const Call& c) { (void)c;     Value c2_117392 = c[0]; 
return ({ const Value t286614 = c2_117392; ({ const Value t286615[] = {TX(4095), Value(function(w21528, "", 1, {c2_117392}, 2))}; invoke(t286614, NM(2444), SITE(193374), t286615, uint32_t(2)); }); });
}
// function 180963
Value w21634(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117649 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117650 = c[0]; 
(void)({ const Value t287362 = p3_117650; ({ const Value t287363[] = {TX(17126), TX(1913), Value(0.0)}; invoke(t287362, NM(550), SITE(193916), t287363, uint32_t(3)); }); });
(void)({ const Value t287364 = p3_117650; ({ const Value t287365[] = {TX(17127), ({ Value t287366 = listed({TX(4447), TX(395), TX(4458), TX(1834), TX(1941), TX(4448), TX(4161)}); element(t287366, n3_117649->v); }), G.INK14_6213, Value(0.006)}; invoke(t287364, NM(550), SITE(193917), t287365, uint32_t(4)); }); });
(void)({ const Value t287367 = p3_117650; ({ const Value t287368[] = {TX(17128), (equal(n3_117649->v, Value(4.0)) ? TX(17129) : TX(1927)), Value(0.0)}; invoke(t287367, NM(550), SITE(193918), t287368, uint32_t(3)); }); });
(void)({ const Value t287369 = p3_117650; ({ const Value t287370[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4808), Value(0.008)}; invoke(t287369, NM(117), SITE(193919), t287370, uint32_t(3)); }); });
if (equal(n3_117649->v, Value(4.0))) {
(void)({ const Value t287371 = p3_117650; ({ const Value t287372[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(794), Value(0.004)}; invoke(t287371, NM(117), SITE(193920), t287372, uint32_t(3)); }); });
}
return undefined;
}
// at 182965
Value w21835(const Call& c) { (void)c;   const Value h4_118189 = c.fn->held_()[0]; const Value a2_118188 = c.fn->held_()[1]; const Value P15_118187 = c.fn->held_()[2];  Value t_118192 = c[0]; 
return made(SHAPE(2948), {({ const Value t288538 = h4_118189; ({ const Value t288539[] = {t_118192}; invoke(t288538, NM(81), SITE(194696), t288539, uint32_t(1)); }); }), listed({Value(function(w21836, "", 1, {t_118192, a2_118188, P15_118187}, 2))})});
}
// function 182999
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118217 = c[0]; 
const Value t288589 = c2_118217; needObject(t288589); Value P15_118218 = get(t288589, NM(876), SITE(194737)); Value w_118219 = ({ const Value t288590[] = {TX(3158), Value((num(get(P15_118218, NM(12), SITE(194738))) - 0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288590, uint32_t(3)); }); double a2_118220 = (num(get(P15_118218, NM(186), SITE(194739))) - 0.5); Value h4_118221 = ({ const Value t288591[] = {TX(3160), get(P15_118218, NM(715), SITE(194740))}; construct(G.Way2_6055, t288591, uint32_t(2)); }); Value k_118222 = ({ const Value t288592[] = {TX(1399), Value((num(get(P15_118218, NM(12), SITE(194741))) - 0.4)), made(SHAPE(1080), {Value(9.5), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288592, uint32_t(3)); });
(void)({ const Value t288595 = ({ const Value t288593 = w_118219; ({ const Value t288594[] = {Value(a2_118220), Value(0.95)}; invoke(t288593, NM(1131), SITE(194742), t288594, uint32_t(2)); }); }); ({ const Value t288596[] = {Value(1.0)}; invoke(t288595, NM(169), SITE(194743), t288596, uint32_t(1)); }); });
Value t0_118223 = get(w_118219, NM(174), SITE(194744));
(void)({ const Value t288601 = ({ const Value t288599 = ({ const Value t288597 = w_118219; ({ const Value t288598[] = {TX(1121), Value(2.6), made(SHAPE(185), {TX(1074), TX(4165)})}; invoke(t288597, NM(1135), SITE(194745), t288598, uint32_t(3)); }); }); ({ const Value t288600[] = {Value((num(get(P15_118218, NM(12), SITE(194746))) - 0.5)), Value(1.05)}; invoke(t288599, NM(1131), SITE(194747), t288600, uint32_t(2)); }); }); ({ const Value t288602[] = {Value(1.0)}; invoke(t288601, NM(101), SITE(194748), t288602, uint32_t(1)); }); });
Value n0_118224 = add(t0_118223, Value(2.6));
(void)({ const double t288604 = ({ Value t288603 = get(k_118222, NM(174), SITE(194749)); Jmax(num(t288603), num(add(get(w_118219, NM(174), SITE(194750)), Value(0.3)))); }); set(k_118222, NM(174), Value(t288604), SITE(194751)); t288604; });
(void)({ Value t288606 = get(k_118222, NM(152), SITE(194753)); ({ const Value t288605 = listed({Value(0.0), Value((num(get(P15_118218, NM(12), SITE(194752))) - 0.4)), TX(500), made(SHAPE(1061), {Value(1.0)})}); put(t288606, Value(0.0), t288605); t288605; }); });
(void)({ const Value t288611 = ({ const Value t288609 = ({ const Value t288607 = k_118222; ({ const Value t288608[] = {Value(a2_118220), Value(0.62), made(SHAPE(182), {TX(1077)})}; invoke(t288607, NM(1131), SITE(194754), t288608, uint32_t(3)); }); }); ({ const Value t288610[] = {Value((num(get(P15_118218, NM(12), SITE(194755))) - 0.5)), Value(1.3), made(SHAPE(182), {TX(1077)})}; invoke(t288609, NM(1131), SITE(194756), t288610, uint32_t(3)); }); }); ({ const Value t288612[] = {Value(1.0)}; invoke(t288611, NM(101), SITE(194757), t288612, uint32_t(1)); }); });
(void)({ const Value t288623 = ({ const Value t288621 = ({ const Value t288619 = ({ const Value t288617 = ({ const Value t288615 = ({ const Value t288613 = h4_118221; ({ const Value t288614[] = {Value((num(t0_118223) - 0.6))}; invoke(t288613, NM(1146), SITE(194758), t288614, uint32_t(1)); }); }); ({ const Value t288616[] = {Value((-1.0))}; invoke(t288615, NM(169), SITE(194759), t288616, uint32_t(1)); }); }); ({ const Value t288618[] = {TX(1209), Value(3.4)}; invoke(t288617, NM(1135), SITE(194760), t288618, uint32_t(2)); }); }); ({ const Value t288620[] = {TX(925), Value(1.6)}; invoke(t288619, NM(1135), SITE(194761), t288620, uint32_t(2)); }); }); ({ const Value t288622[] = {TX(1396), Value(2.0)}; invoke(t288621, NM(1135), SITE(194762), t288622, uint32_t(2)); }); }); invoke(t288623, NM(101), SITE(194763), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {Value(({ Value t288624 = get(k_118222, NM(174), SITE(194764)); Jmax(num(t288624), num(get(h4_118221, NM(174), SITE(194765)))); })), listed({listed({add(t0_118223, Value(0.5)), TX(3160), TX(17250)})}), Value(array()), Value(function(w21845, "at", 1, {w_118219, k_118222, t0_118223, Value(a2_118220), P15_118218, h4_118221}, 0))});
}
// at 183026
Value w21849(const Call& c) { (void)c;   const Value t1_118242 = c.fn->held_()[0]; const Value k_118239 = c.fn->held_()[1]; const Value k2_118243 = c.fn->held_()[2]; const Value h4_118240 = c.fn->held_()[3]; const Value r4_118236 = c.fn->held_()[4]; const Value G23_118235 = c.fn->held_()[5]; const Value c2_118233 = c.fn->held_()[6];  Value t_118245 = c[0]; 
Value m3_118246 = (less(t_118245, t1_118242, 0) ? ({ const Value t288680 = k_118239; ({ const Value t288681[] = {t_118245}; invoke(t288680, NM(81), SITE(194807), t288681, uint32_t(1)); }); }) : ({ const Value t288682 = k2_118243; ({ const Value t288683[] = {t_118245}; invoke(t288682, NM(81), SITE(194808), t288683, uint32_t(1)); }); })); Value hold4_118247 = ({ const Value t288684 = m3_118246; !truthy(t288684) ? t288684 : m3_118246; });
if (truthy(({ const Value t288686 = m3_118246; !truthy(t288686) ? t288686 : Value(({ Value t288685 = get(m3_118246, NM(496), SITE(194809)); !equal(t288685, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t288687 = 1.0; set(m3_118246, NM(400), Value(t288687), SITE(194810)); t288687; });
(void)({ const Value t288688 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_118246, NM(876), t288688, SITE(194811)); t288688; });
}
}
return made(SHAPE(2998), {({ const Value t288689 = h4_118240; ({ const Value t288690[] = {t_118245}; invoke(t288689, NM(81), SITE(194812), t288690, uint32_t(1)); }); }), listed({m3_118246}), (truthy(m3_118246) ? listed({Value(function(w21850, "", 1, {m3_118246, r4_118236, G23_118235, c2_118233}, 2))}) : Value(array()))});
}
// function 183162
Value w21890(const Call& c) { (void)c;     Value c2_118364 = c[0]; 
return ({ const Value t288993 = get(get(c2_118364, NM(703), SITE(195048)), NM(1141), SITE(195049)); !truthy(t288993) ? t288993 : Value(equal(get(get(c2_118364, NM(703), SITE(195050)), NM(83), SITE(195051)), TX(2743))); });
}
// function 183177
Value w21895(const Call& c) { Globals& G = *now_; (void)c;     Value k_118377 = c[0]; 
return Value(equal(element(element(G.STORIES3_6303, k_118377), 0.0), TX(3158)));
}
// function 183624
Value w21951(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(195388)), NM(1162), SITE(195389)))) {
(void)({ const Value t289369 = self; invoke(t289369, NM(4418), SITE(195390), nullptr, uint32_t(0)); });
}
return undefined;
}
// hear 184121
Value w22015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118679 = c[0]; 
(void)({ const Value t290138 = dt_118679; set(self, NM(4425), t290138, SITE(196151)); t290138; });
Value h4_118680 = get(self, NM(2427), SITE(196152)); Value cues_118681 = Value(function(w22016, "cues", 4, {dt_118679, h4_118680, self}, 2)); Value r4_118682 = get(self, NM(617), SITE(196153)); Value s2_118683 = get(self, NM(2355), SITE(196154));
if (truthy(r4_118682)) {
(void)({ const Value t290139[] = {r4_118682, Value(function(w22019, "", 0, {r4_118682, self}, 2)), get(r4_118682, NM(123), SITE(196155)), get(r4_118682, NM(428), SITE(196156))}; call(cues_118681, undefined, t290139, uint32_t(4)); });
} else {
if (truthy(s2_118683)) {
(void)({ const Value t290140[] = {s2_118683, Value(function(w22020, "", 0, {s2_118683, self}, 2)), Value(0.0), get(s2_118683, NM(85), SITE(196157))}; call(cues_118681, undefined, t290140, uint32_t(4)); });
}
}
if (truthy(({ const bool t290141 = equal(get(self, NM(673), SITE(196158)), TX(3158)); !t290141 ? Value(t290141) : get(self, NM(76), SITE(196159)); }))) {
(void)({ Value t290143; t290143 = ({ const Value t290144 = h4_118680; const Value t290145 = get(t290144, NM(761), SITE(196160)); if (t290145.none()) goto L290142; ({ const Value t290146[] = {TX(4496), ({ const bool t290148 = !!truthy(get(self, NM(2583), SITE(196161))); !t290148 ? Value(t290148) : ({ const Value t290147[] = {get(self, NM(174), SITE(196162)), get(self, NM(76), SITE(196163))}; call(G.pumping_6027, undefined, t290147, uint32_t(2)); }); }), ({ const Value t290149 = self; ({ const Value t290150[] = {(truthy(({ Value t290156; t290156 = get(({ const Value t290157 = get(self, NM(142), SITE(196172)); if (t290157.none()) goto L290155; get(t290157, NM(81), SITE(196173)); }), NM(4426), SITE(196174)); L290155: t290156; })) ? ({ const Value t290151[] = {Value(({ Value t290154 = ({ const Value t290152 = get(self, NM(789), SITE(196164)); ({ const Value t290153[] = {add(get(get(get(get(self, NM(142), SITE(196165)), NM(81), SITE(196166)), NM(4426), SITE(196167)), NM(7), SITE(196168)), Value(0.3))}; invoke(t290152, NM(477), SITE(196169), t290153, uint32_t(1)); }); }); (num(t290154) / num(get(get(self, NM(789), SITE(196170)), NM(4), SITE(196171)))); }))}; call(G.clamp54_6337, undefined, t290151, uint32_t(1)); }) : Value(0.8))}; invoke(t290149, NM(2236), SITE(196175), t290150, uint32_t(1)); }); })}; call(t290145, t290144, t290146, uint32_t(3)); }); }); L290142: t290143; });
} else {
(void)({ Value t290159; t290159 = ({ const Value t290160 = h4_118680; const Value t290161 = get(t290160, NM(761), SITE(196176)); if (t290161.none()) goto L290158; ({ const Value t290162[] = {TX(4496), null}; call(t290161, t290160, t290162, uint32_t(2)); }); }); L290158: t290159; });
}
(void)({ Value t290164; t290164 = ({ const Value t290165 = h4_118680; const Value t290166 = get(t290165, NM(1311), SITE(196177)); if (t290166.none()) goto L290163; ({ const Value t290167[] = {({ const Value t290168 = listed({r4_118682, s2_118683}); ({ const Value t290169[] = {global(NM(332), SITE(196178))}; invoke(t290168, NM(70), SITE(196179), t290169, uint32_t(1)); }); })}; call(t290166, t290165, t290167, uint32_t(1)); }); }); L290163: t290164; });
(void)({ const double t290170 = 0.0; set(self, NM(4425), Value(t290170), SITE(196180)); t290170; });
return undefined;
}
// sat 184280
Value w22052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118763 = c[0]; 
if ((!truthy(get(get(self, NM(806), SITE(196539)), NM(2160), SITE(196540))) || !truthy(get(_Shop_118626->v, NM(2218), SITE(196541))))) {
return a2_118763;
}
Value q2_118764 = ({ const Value t290504 = _Shop_118626->v; ({ const Value t290505[] = {get(get(self, NM(806), SITE(196542)), NM(2160), SITE(196543)), get(self, NM(703), SITE(196544)), get(get(self, NM(806), SITE(196545)), NM(2372), SITE(196546))}; invoke(t290504, NM(2218), SITE(196547), t290505, uint32_t(3)); }); });
return ({ Obj* t290506 = object(3); copyInto(t290506, a2_118763); t290506->put(NM(433), ({ Arr* t290507 = array(2); spread(t290507, get(q2_118764, NM(433), SITE(196548))); spread(t290507, ({ const Value t290508 = get(a2_118763, NM(433), SITE(196549)); truthy(t290508) ? t290508 : Value(array()); })); Value{t290507}; })); t290506->put(NM(1141), ({ Obj* t290509 = object(2); copyInto(t290509, get(q2_118764, NM(1141), SITE(196550))); copyInto(t290509, get(a2_118763, NM(1141), SITE(196551))); Value{t290509}; })); Value{t290506}; });
}
// function 184909
Value w22176(const Call& c) { (void)c;   const Value t_119113 = c.fn->held_()[0]; const Value kick_119114 = c.fn->held_()[1];  Value p3_119135 = c[0]; 
(void)({ const Value t291543 = p3_119135; ({ const Value t291544[] = {TX(17362), TX(4480)}; invoke(t291543, NM(550), SITE(197521), t291544, uint32_t(2)); }); });
(void)({ const Value t291545 = p3_119135; ({ const Value t291546[] = {TX(17363), TX(1834)}; invoke(t291545, NM(550), SITE(197522), t291546, uint32_t(2)); }); });
(void)({ const Value t291547 = p3_119135; ({ const Value t291548[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(652), Value(0.02)}; invoke(t291547, NM(117), SITE(197523), t291548, uint32_t(3)); }); });
if ((less(t_119113, kick_119114, 1) && less(t_119113, add(kick_119114, Value(3.4)), 0))) {
{ double n3_119136 = 0.0;
for (; (n3_119136 < 3.0); (n3_119136 = (n3_119136 + 1.0))) {
(void)({ const Value t291550 = p3_119135; ({ const Value t291551[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_119136 * 0.07))), Value(0.2), Value(1.5), glue({TX(17364), Value((0.8 - (n3_119136 * 0.2))), TX(22)}), Value(0.018)}; invoke(t291550, NM(275), SITE(197524), t291551, uint32_t(7)); }); });
} }
}
return undefined;
}
// spot6 185085
Value w22205(const Call& c) { (void)c;     Value P15_119198 = c[0]; Value m3_119199 = c[1]; 
return Value(({ Value t291625 = add(get(P15_119198, NM(61), SITE(197585)), Value(0.3)); Jmin(num(t291625), (num(get(P15_119198, NM(595), SITE(197586))) - num(m3_119199))); }));
}
// function 185409
Value w22248(const Call& c) { (void)c;   const Value q2_119300 = c.fn->held_()[0];  Value c2_119301 = c[0]; 
return Value(({ Value t291944 = get(c2_119301, NM(495), SITE(197831)); equal(t291944, get(q2_119300, NM(495), SITE(197832))); }));
}
// engine 185421
Value w22252(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_119303 = c.fn->held_()[0];  Value on14_119304 = c[0]; 
(void)({ const Value t291979 = ({ const Value t291978 = get(self, NM(2376), SITE(197867)); truthy(t291978) ? t291978 : on14_119304; }); set(self, NM(2376), t291979, SITE(197868)); t291979; });
(void)({ Value t291981; t291981 = ({ const Value t291982 = get(self, NM(3866), SITE(197869)); const Value t291983 = get(t291982, NM(2197), SITE(197870)); if (t291983.none()) goto L291980; ({ const Value t291984[] = {(truthy(on14_119304) ? ({ const Value t291990 = ({ const Value t291989 = ({ Value t291986; t291986 = ({ const Value t291987 = q2_119303; const Value t291988 = get(t291987, NM(2510), SITE(197871)); if (t291988.none()) goto L291985; call(t291988, t291987, nullptr, uint32_t(0)); }); L291985: t291986; }); truthy(t291989) ? t291989 : get(get(self, NM(116), SITE(197872)), NM(2510), SITE(197873)); }); truthy(t291990) ? t291990 : null; }) : null)}; call(t291983, t291982, t291984, uint32_t(1)); }); }); L291980: t291981; });
return undefined;
}
// function 185786
Value w22298(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119526 = c[0]; 
(void)({ const Value t292450 = p2_119526; ({ const Value t292451[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t292450, NM(239), SITE(198091), t292451, uint32_t(4)); }); });
(void)({ const Value t292452[] = {p2_119526}; call(G.tractor_6430, undefined, t292452, uint32_t(1)); });
return undefined;
}
// prepare 186576
Value w22403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_119912 = c[0]; 
for (Walk t293593((truthy(all6_119912) ? listed({TX(1531), TX(1109), get(get(self, NM(446), SITE(198980)), NM(1140), SITE(198981))}) : listed({TX(1531), TX(1109), TX(17589), TX(3345), TX(3343), TX(3344)}))); t293593.next();) { Value k_119913 = t293593.now();
if (!truthy(element(get(self, NM(4447), SITE(198982)), k_119913))) {
{
(void)({ const Value t293594 = self; ({ const Value t293595[] = {k_119913}; invoke(t293594, NM(4454), SITE(198983), t293595, uint32_t(1)); }); });
if (!truthy(all6_119912)) {
return undefined;
}
}
}
}
return undefined;
}
// function 187010
Value w22442(const Call& c) { (void)c;   const Value q2_120193 = c.fn->held_()[0];  Value p_120199 = c[0]; 
return ({ const Value t294328 = p_120199; ({ const Value t294329[] = {Value(0.02), Value(0.016), Value(function(w22443, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_120193))))}; invoke(t294328, NM(664), SITE(199644), t294329, uint32_t(4)); }); });
}
// function 187072
Value w22460(const Call& c) { Globals& G = *now_; (void)c;   const double w_120222 = num(c.fn->held_()[0]); const double h4_120223 = num(c.fn->held_()[1]); const double mouth2_120226 = num(c.fn->held_()[2]);  Value p2_120256 = c[0]; 
(void)({ const Value t294453 = p2_120256; ({ const Value t294454[] = {listed({listed({Value(((-w_120222) / 2.0)), Value((h4_120223 / 2.0))}), listed({Value((w_120222 / 2.0)), Value((h4_120223 / 2.0))}), listed({Value(((w_120222 / 2.0) - 0.012)), Value((((h4_120223 / 2.0) - 0.02) + (0.055 * mouth2_120226)))}), listed({Value((((-w_120222) / 2.0) + 0.012)), Value((((h4_120223 / 2.0) - 0.02) + (0.055 * mouth2_120226)))})}), ((mouth2_120226 > 0.4) ? TX(17691) : TX(17692)), Value(1.0), Value(0.0011)}; invoke(t294453, NM(124), SITE(199695), t294454, uint32_t(4)); }); });
(void)({ const Value t294455 = p2_120256; ({ const Value t294456[] = {listed({listed({Value((((-w_120222) / 2.0) + 0.01)), Value((((-h4_120223) / 2.0) + 0.02))}), listed({Value((((-w_120222) / 2.0) + 0.034)), Value((((-h4_120223) / 2.0) + 0.004))})}), TX(17693), Value(0.0012)}; invoke(t294455, NM(117), SITE(199696), t294456, uint32_t(3)); }); });
(void)({ const Value t294457 = p2_120256; ({ const Value t294458[] = {listed({listed({Value(((w_120222 / 2.0) - 0.03)), Value(((h4_120223 / 2.0) - 0.03))}), listed({Value(((w_120222 / 2.0) - 0.008)), Value(((h4_120223 / 2.0) - 0.05))})}), TX(17694), Value(0.0012)}; invoke(t294457, NM(117), SITE(199697), t294458, uint32_t(3)); }); });
(void)({ const Value t294459 = p2_120256; ({ const Value t294460[] = {listed({listed({Value((((-w_120222) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_120222 / 2.0) - 0.004)), Value((-0.016))})}), TX(17695), Value(0.003)}; invoke(t294459, NM(117), SITE(199698), t294460, uint32_t(3)); }); });
(void)({ const Value t294461 = p2_120256; ({ const Value t294462[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17696), Value(0.0016)}; invoke(t294461, NM(549), SITE(199699), t294462, uint32_t(7)); }); });
(void)({ const Value t294463[] = {p2_120256, TX(4395), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17697), Value(0.0021)}; call(G.hand3_6487, undefined, t294463, uint32_t(7)); });
return undefined;
}
// tin 187565
Value w22533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120500 = c[0]; Value q2_120501 = c[1]; Value arm3_120502 = c[2]; 
Value L5_120503 = ({ const Value t295062 = get(get(self, NM(876), SITE(200144)), NM(278), SITE(200145)); ({ const Value t295063[] = {Value(function(w22534, "", 1, {self}, 2))}; invoke(t295062, NM(70), SITE(200146), t295063, uint32_t(1)); }); }); Value e_120504 = ({ const Value t295064 = L5_120503; ({ const Value t295065[] = {Value((-1.0))}; invoke(t295064, NM(81), SITE(200147), t295065, uint32_t(1)); }); }); double u_120505 = ({ Value t295066 = get(self, NM(174), SITE(200148)); (num(t295066) - num(element(e_120504, 0.0))); }); Value from4_120506 = (less(lengthOf(L5_120503, SITE(200150)), Value(1.0), 1) ? element(({ const Value t295067 = L5_120503; ({ const Value t295068[] = {Value((-2.0))}; invoke(t295067, NM(81), SITE(200149), t295068, uint32_t(1)); }); }), 1.0) : element(e_120504, 1.0)); Value f3_120507 = ({ const Value t295069[] = {Value((u_120505 / 0.42))}; call(G.clamp60_6493, undefined, t295069, uint32_t(1)); }); Value tip2_120508 = (equal(from4_120506, element(e_120504, 1.0)) ? element(e_120504, 1.0) : Value((truthy(element(e_120504, 1.0)) ? (less(f3_120507, Value(1.0), 0) ? (num(f3_120507) * num(f3_120507)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120505 - 0.42)))) * std::fabs(std::sin(((u_120505 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t295070[] = {f3_120507}; call(G.ease30_6495, undefined, t295070, uint32_t(1)); })))))); double W9_120509 = 0.08; double H7_120510 = G.TOP15_6502; double r4_120511 = 0.013;
(void)({ const Value t295071 = p_120500; ({ const Value t295072[] = {Value(G.TIN6_6501), Value(0.0), Value(function(w22535, "", 1, {tip2_120508}, 2))}; invoke(t295071, NM(664), SITE(200151), t295072, uint32_t(3)); }); });
(void)({ const Value t295073 = p_120500; ({ const Value t295074[] = {Value(({ double t295075 = G.TIN6_6501; (t295075 + (W9_120509 * num(tip2_120508))); })), Value((({ double t295076 = (W9_120509 * num(tip2_120508)); (t295076 * std::sin(((num(tip2_120508) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22536, "", 1, {Value(W9_120509), tip2_120508, Value(H7_120510), Value(r4_120511), q2_120501, arm3_120502, self}, 2))}; invoke(t295073, NM(664), SITE(200152), t295074, uint32_t(3)); }); });
if (truthy(arm3_120502)) {
{
(void)({ const Value t295077 = self; ({ const Value t295078[] = {p_120500, arm3_120502}; invoke(t295077, NM(183), SITE(200153), t295078, uint32_t(2)); }); });
(void)({ const Value t295079 = self; ({ const Value t295080[] = {p_120500, arm3_120502}; invoke(t295079, NM(214), SITE(200154), t295080, uint32_t(2)); }); });
}
}
return undefined;
}
// him2 188522
Value f22667(bool back6_121050, Value p_121044, Value t_121045, double r4_121049, double l_121048) { Globals& G = *now_; 
if (back6_121050) {
(void)({ const Value t296369 = p_121044; ({ const Value t296370[] = {Value(0.0), Value(0.12), Value(function(w22668, "", 1, {t_121045, Value(r4_121049), Value(l_121048)}, 2))}; invoke(t296369, NM(664), SITE(200828), t296370, uint32_t(3)); }); });
} else {
(void)({ const Value t296371[] = {p_121044, t_121045, TX(4879), listed({listed({Value(0.0), Value(l_121048)}), listed({Value(2.6), Value(r4_121049)}), listed({Value(2.7), Value(r4_121049)})}), Value(object())}; call(G.walk4_6550, undefined, t296371, uint32_t(5)); });
}
return undefined;
}
// function 189762
Value w22838(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121558 = c.fn->held_()[0];  Value p2_121559 = c[0]; 

(void)({ const Value t297684 = p2_121559; ({ const Value t297685[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22839(0.35, t_121558)))}), listed({Value(0.68), Value(((-0.05) + f22839(0.7, t_121558)))}), listed({Value(1.0), Value(((-0.12) + f22839(1.0, t_121558)))}), listed({Value(0.68), Value(((-0.2) + f22839(0.7, t_121558)))}), listed({Value(0.32), Value(((-0.27) + f22839(0.35, t_121558)))}), listed({Value(0.0), Value((-0.32))})}), TX(796), G.INK22_6594, Value(0.012)}; invoke(t297684, NM(124), SITE(201434), t297685, uint32_t(4)); }); });
return undefined;
}
// drops2 189806
Value w22848(const Call& c) { Globals& G = *now_; (void)c;     Value p_121604 = c[0]; Value t_121605 = c[1]; Value w_121606 = c[2]; Value h4_121607 = c[3]; Value n3_121608 = c[4]; 
(void)({ const Value t297760[] = {p_121604, t_121605, w_121606, h4_121607, n3_121608, Value(3.0)}; call(G.rain_6554, undefined, t297760, uint32_t(6)); });
(void)({ const Value t297761[] = {p_121604, t_121605, w_121606, Value(Jround((num(n3_121608) / 4.0)))}; call(G.splash_6555, undefined, t297761, uint32_t(4)); });
return undefined;
}
// function 190865
Value w23033(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122075 = c.fn->held_()[0]; const Value C7_122071 = c.fn->held_()[1];  Value p2_122076 = c[0]; 
(void)({ const Value t299286 = p2_122076; ({ const Value t299287[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_122075), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_122071, i_122075), G.INK22_6594, Value((truthy(Jmod(num(i_122075), 2.0)) ? 0.06 : 0.01))}; invoke(t299286, NM(61), SITE(202145), t299287, uint32_t(7)); }); });
if ((Jmod(num(i_122075), 3.0) == 0.0)) {
for (Walk t299288(listed({Value((-0.09)), Value(0.06)})); t299288.next();) { Value x_122077 = t299288.now();
(void)({ const Value t299289 = p2_122076; ({ const Value t299290[] = {x_122077, Value(0.5), Value(0.04), Value(0.4), TX(18391), Value(0.0)}; invoke(t299289, NM(61), SITE(202146), t299290, uint32_t(6)); }); });
}
}
return undefined;
}
// tick 191623
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122557 = c[0]; 
return ({ const Value t300404[] = {Value(0.56), Value(0.0), Value(function(w23182, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1139), Value((-6.0)), Value(0.5)})}), Value(function(w23184, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300404, uint32_t(4)); });
}
// key 191789
Value w23221(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122672 = c[0]; 
return ({ const Value t300644[] = {Value(0.7), Value(0.0), Value(function(w23222, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1405), Value((-14.0)), Value(0.5)})}), Value(function(w23223, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300644, uint32_t(4)); });
}
// busy 191837
Value w23230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(550), SITE(202820))) && !truthy(get(self, NM(1821), SITE(202821)))) && !truthy(get(self, NM(780), SITE(202822)))) && less(get(self, NM(2025), SITE(202823)), Value(45.0), 0)));
}
// put7 192346
Value f23324(Value n3_122963, Value x_122964, Value note2_122965, Value up6_122966, Value bill_122956, Value h4_122950) { if (missing(note2_122965)) note2_122965 = TX(2); 
return ({ const Value t301635 = bill_122956; ({ const Value t301636[] = {glue({TX(18724), (truthy(up6_122966) ? TX(286) : TX(2)), TX(18725), ({ const Value t301637[] = {n3_122963}; call(h4_122950, undefined, t301637, uint32_t(1)); }), (truthy(note2_122965) ? glue({TX(2963), ({ const Value t301638[] = {note2_122965}; call(h4_122950, undefined, t301638, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2855), x_122964, TX(2856)})}; invoke(t301635, NM(2), SITE(203797), t301636, uint32_t(1)); }); });
}
// function 192895
Value w23416(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123292 = c.fn->held_()[0];  Value p3_123311 = c[0]; 
return ({ const Value t302354[] = {p3_123311, Value(2.3), TX(4728), made(SHAPE(3243), {TX(2385), Value(1.0), Value(0.0), t_123292, made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6549, undefined, t302354, uint32_t(5)); });
}
// round 192912
Value w23418(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123315 = c[0]; 
Value W9_123316 = ({ const Value t302360[] = {q2_123315, Value(9.6)}; call(G.fit4_6725, undefined, t302360, uint32_t(2)); }); Value l_123317 = ({ const Value t302361[] = {get(q2_123315, NM(1062), SITE(204088))}; call(G.long3_6551, undefined, t302361, uint32_t(1)); });
return ({ const Value t302362[] = {q2_123315, W9_123316, made(SHAPE(3244), {Value(6.5), listed({listed({Value(0.2), TX(5030), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4713), Value((-6.0)), Value(0.8)})}), Value(function(w23419, "back", 1, {W9_123316}, 2)), Value(function(w23420, "live", 2, {W9_123316, l_123317, q2_123315}, 2)), Value(function(w23421, "over", 2, {W9_123316}, 2))})}; call(G.at18_6730, undefined, t302362, uint32_t(3)); });
}
// function 193022
Value w23439(const Call& c) { (void)c;     Value q2_123365 = c[0]; 
return element(q2_123365, 1.0);
}
// count 193025
Value w23441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t302489 = get(self, NM(476), SITE(204143)); ({ const bool t302488 = !truthy(get(self, NM(1136), SITE(204142))); set(t302489, NM(2611), Value(t302488), SITE(204144)); t302488; }); });
return undefined;
}
// function 193694
Value w23597(const Call& c) { (void)c;   const Value m3_123673 = c.fn->held_()[0];  Value c2_123676 = c[0]; 
return Value(!equal(c2_123676, m3_123673));
}
// cycWipe 195229
Value w23816(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t305310 = (equal(get(G.S43_6782, NM(1225), SITE(207004)), TX(2385)) || !truthy(({ const Value t305309[] = {get(G.S43_6782, NM(495), SITE(207005))}; call(G.paneOf_983, undefined, t305309, uint32_t(1)); }))); t305310 ? Value(t305310) : get(get(G.S43_6782, NM(1141), SITE(207006)), NM(411), SITE(207007)); }))) {
return undefined;
}
Value s2_124050 = ({ const Value t305311 = G.wipers_6912; invoke(t305311, NM(113), SITE(207008), nullptr, uint32_t(0)); });
(void)({ const Value t305312[] = {Value(10.0)}; call(G.buzz_6821, undefined, t305312, uint32_t(1)); });
(void)call(G.wipeKey_6917, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6763, NM(219), SITE(207009)), NM(449), SITE(207010)), Value(0.0), 1)) {
return ({ const Value t305313[] = {TX(19246), TX(2), Value(1400.0)}; call(G.say4_8482, undefined, t305313, uint32_t(3)); });
}
(void)({ const Value t305314[] = {s2_124050, TX(19247)}; call(G.showEar_6970, undefined, t305314, uint32_t(2)); });
return undefined;
}
// function 195465
Value w23861(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6990, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195913
Value w23925(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124158 = c[0]; const Value t305841 = listOf(c[1]); Value t_124159 = element(t305841, 1.0); 
return add(add(a2_124158, ({ const Value t305842[] = {Value(toStr(t_124159))}; call(G.widthOf_4791, undefined, t305842, uint32_t(1)); })), Value(23.0));
}
// listOf 195926
Value w23936(const Call& c) { Globals& G = *now_; (void)c;     Value k_124178 = c[0]; 
Value q2_124179 = element(G.OPT_7014, k_124178);
if (!truthy(q2_124179)) {
return TX(2);
}
bool many4_124180 = equal(k_124178, TX(79));
Value item_124183 = Value(function(w23940, "item", 1, {k_124178, Value(many4_124180), q2_124179}, 2));
Value band7_124184 = (truthy(element(G.BAND4_7034, k_124178)) ? ({ const Value t305871 = ({ const Value t305869 = element(G.BAND4_7034, k_124178); ({ const Value t305870[] = {Value(function(w23941, "", 1, {item_124183, q2_124179, k_124178, Value(many4_124180)}, 2))}; invoke(t305869, NM(16), SITE(207516), t305870, uint32_t(1)); }); }); ({ const Value t305872[] = {TX(19316)}; invoke(t305871, NM(17), SITE(207517), t305872, uint32_t(1)); }); }) : ({ const Value t305875 = ({ const Value t305873 = get(q2_124179, NM(117), SITE(207518)); ({ const Value t305874[] = {item_124183}; invoke(t305873, NM(16), SITE(207519), t305874, uint32_t(1)); }); }); ({ const Value t305876[] = {TX(2)}; invoke(t305875, NM(17), SITE(207520), t305876, uint32_t(1)); }); }));
Value end2_124185 = ((equal(k_124178, TX(19321)) || equal(k_124178, TX(19322))) ? add(add(TX(19317), G.CHEV_7016), TX(5148)) : (equal(k_124178, TX(19320)) ? TX(19318) : (truthy(({ const bool t305877 = many4_124180; !t305877 ? Value(t305877) : get(get(G.S43_6782, NM(233), SITE(207521)), NM(271), SITE(207522)); })) ? TX(19319) : TX(2))));
return glue({TX(19323), get(q2_124179, NM(91), SITE(207523)), TX(5097), band7_124184, end2_124185, TX(2848)});
}
// function 195988
Value w23967(const Call& c) { (void)c;   const Value k_124233 = c.fn->held_()[0];  Value r4_124237 = c[0]; 
return Value(equal(element(r4_124237, 0.0), k_124233));
}
// airless 196709
Value w24099(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6795);
}
// function 197051
Value w24165(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124459 = c.fn->held_()[0];  Value c2_124462 = c[0]; 
return Value(({ Value t307219 = get(c2_124462, NM(104), SITE(208715)); equal(t307219, get(element(G.COURSES_5301, i_124459), NM(104), SITE(208716))); }));
}
// function 197325
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7171, undefined, nullptr, uint32_t(0));
}
// restage 198487
Value w24318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307998 = equal(get(G.S43_6782, NM(1225), SITE(209373)), TX(52)); !t307998 ? Value(t307998) : f6848(); });
}
// frame 198492
Value w24322(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7149;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)w111, "traffic.js:152 rear"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)w465, "mould.js:36 bezierCurveTo"},
{(const void*)w527, "waterface.js:32 function"},
{(const void*)f539, "germanyview.js:105 dyke"},
{(const void*)f602, "alpsview.js:175 fronts"}, {(const void*)w602, "alpsview.js:175 fronts"},
{(const void*)w635, "germanyland.js:115 function"},
{(const void*)w662, "bends.js:19 hard"},
{(const void*)f784, "road.js:176 seek"},
{(const void*)w805, "road.js:203 function"},
{(const void*)f816, "road.js:220 ahead3"}, {(const void*)w816, "road.js:220 ahead3"},
{(const void*)w820, "road.js:222 z"},
{(const void*)f845, "roadfine.js:36 mirror5"},
{(const void*)f935, "figure.js:156 put7"},
{(const void*)f949, "figure.js:161 leg3"},
{(const void*)f954, "figure.js:171 go4"},
{(const void*)w955, "figure.js:171 function"},
{(const void*)w1050, "figure.js:215 crate"},
{(const void*)f1147, "roadbeasts.js:47 leg3"},
{(const void*)f1278, "roadstop.js:196 filler"},
{(const void*)w1302, "restplace.js:43 function"},
{(const void*)w1356, "stationlocal.js:58 function"},
{(const void*)w1583, "stationwild.js:30 function"},
{(const void*)w1704, "stationrest.js:51 function"},
{(const void*)g1716, "stationrest.js:56 function"}, {(const void*)w1716, "stationrest.js:56 function"},
{(const void*)g1743, "stationrest.js:65 function"}, {(const void*)w1743, "stationrest.js:65 function"},
{(const void*)g1822, "stationplays.js:30 idle"}, {(const void*)w1822, "stationplays.js:30 idle"},
{(const void*)g1890, "stationmoon.js:32 function"}, {(const void*)w1890, "stationmoon.js:32 function"},
{(const void*)w1931, "stationlife.js:234 function"},
{(const void*)f1992, "skylight.js:46 pool"},
{(const void*)w2028, "weather.js:235 function"},
{(const void*)w2075, "crops.js:20 function"},
{(const void*)f2116, "groundwork.js:16 Y"},
{(const void*)f2129, "roadpaint.js:16 near14"}, {(const void*)w2129, "roadpaint.js:16 near14"},
{(const void*)f2138, "roadpaint.js:22 wash4"},
{(const void*)w2149, "roadpaint.js:38 function"},
{(const void*)f2280, "roadview.js:249 tan"}, {(const void*)w2280, "roadview.js:249 tan"},
{(const void*)f2332, "roadview.js:413 drifts"},
{(const void*)w2343, "roadview.js:429 forest"},
{(const void*)w2404, "roadview.js:554 function"},
{(const void*)f2408, "roadview.js:563 eachTree"},
{(const void*)f2493, "roadview.js:733 at19"},
{(const void*)f2608, "roadview.js:208 fade"},
{(const void*)w2643, "roadview.js:311 function"},
{(const void*)f2647, "roadview.js:313 inCut"},
{(const void*)w2698, "roadview.js:838 function"},
{(const void*)w2737, "roadview.js:957 function"},
{(const void*)f2740, "roadview.js:968 no"},
{(const void*)w2768, "alpsland.js:81 function"},
{(const void*)w2881, "nevadaland.js:110 function"},
{(const void*)w2911, "nevadaland.js:163 function"},
{(const void*)w2934, "nevadacanyon.js:44 function"},
{(const void*)f2948, "nevadalittles.js:192 ride4"},
{(const void*)w2975, "nevadacity.js:160 function"},
{(const void*)w2997, "africahouses.js:31 front"},
{(const void*)f3044, "africaview.js:132 heaven2"}, {(const void*)w3044, "africaview.js:132 heaven2"},
{(const void*)w3049, "africaview.js:141 road2"},
{(const void*)f3235, "africaplaces.js:45 at19"},
{(const void*)f3255, "africaplaces.js:96 cityblock"}, {(const void*)w3255, "africaplaces.js:96 cityblock"},
{(const void*)w3294, "floridaview.js:91 function"},
{(const void*)w3310, "floridaview.js:304 function"},
{(const void*)f3347, "floridaplaces.js:70 state4"},
{(const void*)f3416, "moonstamp.js:38 make6"},
{(const void*)f3456, "mooncity.js:56 falls"},
{(const void*)w3497, "mooncity.js:109 function"},
{(const void*)f3520, "mooncity.js:128 works"}, {(const void*)w3520, "mooncity.js:128 works"},
{(const void*)f3556, "mooncity.js:177 isles"},
{(const void*)f3570, "mooncity.js:185 t"},
{(const void*)f3587, "mooncity.js:202 apron"}, {(const void*)w3587, "mooncity.js:202 apron"},
{(const void*)w3700, "mooncars.js:29 function"},
{(const void*)w3791, "japankit.js:170 function"},
{(const void*)w3858, "japantokyo.js:135 function"},
{(const void*)f3866, "japantokyo.js:142 oldshop_"}, {(const void*)w3866, "japantokyo.js:142 oldshop_"},
{(const void*)w3896, "japantokyo.js:180 function"},
{(const void*)f3962, "japansights.js:28 scramble"}, {(const void*)w3962, "japansights.js:28 scramble"},
{(const void*)f3983, "japansights.js:65 gamehall"}, {(const void*)w3983, "japansights.js:65 gamehall"},
{(const void*)f4099, "bridges.js:19 rail4"},
{(const void*)w4179, "earth.js:85 function"},
{(const void*)w4319, "terraces.js:6 function"},
{(const void*)f4321, "terraces.js:7 at19"},
{(const void*)f4346, "roofs.js:95 rod3"},
{(const void*)f4424, "borewall.js:68 pt"},
{(const void*)f4465, "sites.js:318 rag"},
{(const void*)w4496, "mend.js:12 marks"},
{(const void*)f4894, "meet.js:128 P15"},
{(const void*)f4946, "tokyo.js:34 near14"}, {(const void*)w4946, "tokyo.js:34 near14"},
{(const void*)f5051, "solid.js:7 sideOf"},
{(const void*)w5108, "solid.js:52 topH"},
{(const void*)w5112, "solid.js:55 function"},
{(const void*)w5130, "solid.js:69 function"},
{(const void*)w5201, "solid.js:105 function"},
{(const void*)w5229, "solid.js:141 function"},
{(const void*)w5511, "board.js:122 function"},
{(const void*)w5570, "builder.js:88 function"},
{(const void*)w5609, "builder.js:15 function"},
{(const void*)f5622, "builder.js:35 buildable"},
{(const void*)w5623, "builder.js:38 rumour"},
{(const void*)w5644, "builder.js:54 function"},
{(const void*)f5776, "career.js:217 worth"}, {(const void*)w5776, "career.js:217 worth"},
{(const void*)f5904, "career.js:746 go4"},
{(const void*)w5964, "career.js:906 function"},
{(const void*)w6036, "shoprudy.js:25 function"},
{(const void*)w6056, "shoprudy.js:35 function"},
{(const void*)w6389, "shopshed.js:145 function"},
{(const void*)f6428, "shopshed.js:214 cooks"}, {(const void*)w6428, "shopshed.js:214 cooks"},
{(const void*)w6518, "shopshed.js:296 function"},
{(const void*)w6691, "shopdeal.js:77 function"},
{(const void*)f6779, "storynear.js:70 near14"},
{(const void*)f6823, "main.js:71 loadCar"},
{(const void*)f6843, "main.js:188 slip2"},
{(const void*)w6872, "main.js:525 function"},
{(const void*)w7021, "draw.js:179 roomy"},
{(const void*)w7053, "draw.js:225 second"},
{(const void*)w7082, "draw.js:256 function"},
{(const void*)w7090, "draw.js:265 function"},
{(const void*)w7280, "dials2.js:316 live"},
{(const void*)w7350, "swaps.js:9 alias"},
{(const void*)w7359, "dials.js:25 heat"},
{(const void*)w7361, "dials.js:27 cell"},
{(const void*)w7520, "dials.js:338 pos"},
{(const void*)w7568, "dials.js:411 function"},
{(const void*)w7576, "dials.js:419 function"},
{(const void*)w7681, "clocks.js:22 v"},
{(const void*)w7745, "clocks.js:227 chief"},
{(const void*)w7981, "paint.js:97 function"},
{(const void*)w7983, "paint.js:100 wear2"},
{(const void*)w8054, "threewheel.js:38 function"},
{(const void*)w8126, "traffic.js:125 back"},
{(const void*)w8132, "traffic.js:132 over"},
{(const void*)w8134, "traffic.js:135 lid"},
{(const void*)w8140, "traffic.js:142 back"},
{(const void*)w8251, "traffic.js:355 lid"},
{(const void*)w8334, "traffic.js:500 first"},
{(const void*)w8348, "traffic.js:516 lid"},
{(const void*)w8378, "traffic.js:583 wire"},
{(const void*)w8414, "traffic.js:639 first"},
{(const void*)w8469, "eight.js:20 band2"},
{(const void*)w8496, "eight.js:353 dash"},
{(const void*)w8553, "bodylight.js:59 lamp"},
{(const void*)w8584, "bones.js:45 function"},
{(const void*)w8612, "dusk.js:32 function"},
{(const void*)f8783, "young.js:597 w"},
{(const void*)f8912, "street.js:505 dim15"},
{(const void*)w8937, "icons.js:29 lid2"},
{(const void*)w8939, "icons.js:34 wheelM"},
{(const void*)f8973, "icons.js:442 s2"},
{(const void*)f9013, "cars3.js:56 T6"},
{(const void*)f9221, "room.js:12 D11"},
{(const void*)w9392, "peoples.js:22 moneyAt"},
{(const void*)w9446, "form.js:54 partOf"},
{(const void*)w9557, "germanykit.js:44 kids"},
{(const void*)w9604, "germanyview.js:52 whiteship"},
{(const void*)w9625, "germanyview.js:89 function"},
{(const void*)w9694, "germanydom.js:43 over3"},
{(const void*)w9764, "pumproofs.js:39 function"},
{(const void*)w9825, "germanystation.js:81 shop"},
{(const void*)f10039, "germanysights.js:161 merlons"},
{(const void*)w10303, "roadfine.js:47 company"},
{(const void*)w10329, "roadcars.js:23 PANES2"},
{(const void*)w10338, "roadcars.js:70 isCar"},
{(const void*)w10347, "roadcars.js:91 function"},
{(const void*)w10366, "roadhorn.js:28 step"},
{(const void*)w10498, "roadsolid.js:51 where"},
{(const void*)w10584, "roadhand.js:111 soft"},
{(const void*)w10657, "traffic.js:22 usual"},
{(const void*)w10680, "traffic.js:68 walls"},
{(const void*)w10764, "roadage.js:53 function"},
{(const void*)f10798, "roadage.js:88 line10"}, {(const void*)w10798, "roadage.js:88 line10"},
{(const void*)w10817, "roadage.js:112 function"},
{(const void*)w10857, "roadage.js:170 function"},
{(const void*)w10920, "figure.js:59 guitar"},
{(const void*)w11048, "roadbeasts.js:28 ready2"},
{(const void*)w11164, "moonsuit.js:6 q"},
{(const void*)g11192, "stationroom.js:33 pay"}, {(const void*)w11192, "stationroom.js:33 pay"},
{(const void*)w11238, "stationkinds.js:110 function"},
{(const void*)w11251, "roadstop.js:11 laneZ"},
{(const void*)w11276, "roadstop.js:121 function"},
{(const void*)w11281, "roadstop.js:127 function"},
{(const void*)w11318, "roadstop.js:189 function"},
{(const void*)g11425, "stationplays.js:97 function"}, {(const void*)w11425, "stationplays.js:97 function"},
{(const void*)w11524, "stationlife.js:75 who"},
{(const void*)w11624, "stationlife.js:198 before_"},
{(const void*)w11625, "stationlife.js:200 lane"},
{(const void*)w11661, "stationlife.js:246 pen2"},
{(const void*)w11664, "stationlife.js:247 box"},
{(const void*)w11673, "stationlife.js:253 packet"},
{(const void*)w11697, "stationlife.js:263 ball"},
{(const void*)w11745, "roadsky.js:69 glider"},
{(const void*)w11870, "cloudpaint.js:16 tileRow"},
{(const void*)w11998, "weather.js:92 course"},
{(const void*)w12036, "wild.js:15 when"},
{(const void*)w12055, "wild.js:56 chair"},
{(const void*)w12061, "wild.js:67 barrel"},
{(const void*)w12088, "wild.js:102 dress"},
{(const void*)w12099, "wild.js:131 tick"},
{(const void*)w12167, "weatherview.js:135 look"},
{(const void*)f12174, "weatherview.js:153 from4"},
{(const void*)w12219, "shopthings.js:56 function"},
{(const void*)w12459, "light.js:194 function"},
{(const void*)w12642, "alpsvillage.js:30 runOf"},
{(const void*)w12664, "alpsvillage.js:79 behind2"},
{(const void*)f12705, "alpsland.js:41 high4"},
{(const void*)w12716, "alpsland.js:70 function"},
{(const void*)w12727, "alpsregions.js:5 summer"},
{(const void*)w12790, "alpslittles.js:62 summitcross"},
{(const void*)w12812, "alps.js:21 snow"},
{(const void*)w12814, "alps.js:29 species"},
{(const void*)w12936, "nevadaview.js:241 function"},
{(const void*)w12944, "nevadaview.js:260 sleeper"},
{(const void*)w13014, "nevadaland.js:7 cone3"},
{(const void*)w13032, "nevadaland.js:26 group6"},
{(const void*)w13050, "nevadaland.js:77 share"},
{(const void*)w13213, "nevadasights.js:90 shorecamp"},
{(const void*)w13227, "nevadasights.js:106 oldsawmill"},
{(const void*)w13364, "nevadalittles.js:106 boattrailer"},
{(const void*)w13407, "nevadalittles.js:155 ranger"},
{(const void*)w13498, "nevadacity.js:145 behind3"},
{(const void*)f13537, "africaplants.js:18 h4"},
{(const void*)w13773, "africaview.js:69 pinnacles"},
{(const void*)w13831, "stalls.js:42 K_"},
{(const void*)w13836, "africamarket.js:6 function"},
{(const void*)w14051, "asiaview.js:352 function"},
{(const void*)w14084, "asiaview.js:406 walkers"},
{(const void*)w14100, "asiaview.js:463 roof"},
{(const void*)w14248, "africaplaces.js:126 fishercots"},
{(const void*)w14257, "africaplaces.js:136 bowl"},
{(const void*)w14310, "africaplaces.js:195 cloth"},
{(const void*)w14350, "africa.js:9 hot2"},
{(const void*)w14426, "asiabazaar.js:21 grill"},
{(const void*)w14464, "asiabazaar.js:58 function"},
{(const void*)w14520, "asia.js:78 ground"},
{(const void*)w14571, "floridaview.js:56 function"},
{(const void*)w14655, "floridaview.js:230 strollers"},
{(const void*)w14814, "floridaplaces.js:202 glassboats"},
{(const void*)w15151, "moontown.js:65 crates"},
{(const void*)w15184, "moontown.js:106 pong"},
{(const void*)w15211, "mooncity.js:15 function"},
{(const void*)w15356, "moonsights.js:52 cablelayer"},
{(const void*)w15550, "japankit.js:98 ajisai"},
{(const void*)w15635, "japantowns.js:8 lantern"},
{(const void*)w15672, "japanplaces.js:31 drivingrange"},
{(const void*)w15681, "japanplaces.js:37 factoryhall"},
{(const void*)w15830, "japanlittles.js:101 yatai"},
{(const void*)w15897, "japancars.js:44 price"},
{(const void*)w15953, "japan.js:91 function"},
{(const void*)w15962, "track.js:10 steer2"},
{(const void*)w16079, "earth.js:37 fanned"},
{(const void*)w16084, "earth.js:51 E_"},
{(const void*)w16122, "roofs.js:35 paint"},
{(const void*)f16123, "roofs.js:38 peak3"},
{(const void*)w16288, "sites.js:74 seat"},
{(const void*)w16295, "sites.js:83 hut"},
{(const void*)w16419, "canyon.js:9 toFro2"},
{(const void*)w16458, "close.js:17 function"},
{(const void*)w16527, "moon.js:66 field"},
{(const void*)w16530, "moon.js:67 RING"},
{(const void*)w16543, "moon.js:74 function"},
{(const void*)f16577, "moon.js:111 at19"}, {(const void*)w16577, "moon.js:111 at19"},
{(const void*)w16682, "moon.js:161 function"},
{(const void*)w16799, "houses.js:4 function"},
{(const void*)w16857, "loose.js:43 flow"},
{(const void*)w16967, "scene.js:112 colsOf"},
{(const void*)f17044, "scene.js:210 cut3"},
{(const void*)w17047, "scene.js:212 function"},
{(const void*)w17059, "scene.js:222 function"},
{(const void*)w17068, "scene.js:231 function"},
{(const void*)f17202, "scene.js:374 paint4"}, {(const void*)w17202, "scene.js:374 paint4"},
{(const void*)f17259, "scene.js:458 band7"},
{(const void*)w17263, "scene.js:467 ring7"},
{(const void*)w17276, "sky.js:8 soft7"},
{(const void*)w17333, "pen.js:42 function"},
{(const void*)w17421, "fleet.js:17 HAND3"},
{(const void*)w17437, "maker.js:22 step"},
{(const void*)w17489, "ride.js:1 able"},
{(const void*)w17516, "moonview.js:10 function"},
{(const void*)w17685, "view.js:5 canAhead"},
{(const void*)w17724, "view.js:68 function"},
{(const void*)w17822, "cab.js:26 lamps"},
{(const void*)w17951, "scene.js:147 pickup"},
{(const void*)f17979, "scene.js:257 r4"},
{(const void*)w18196, "strip.js:24 function"},
{(const void*)w18204, "strip.js:40 paint"},
{(const void*)w18378, "link.js:42 struck"},
{(const void*)w18388, "manual.js:6 clamp24"},
{(const void*)w18437, "rivals.js:60 lame"},
{(const void*)w18492, "eveningroad.js:48 closed"},
{(const void*)w18501, "evening.js:26 waits"},
{(const void*)w18574, "crowd.js:195 chatter"},
{(const void*)w18584, "crowd.js:225 seated"},
{(const void*)w18619, "crowd.js:268 ctxOk"},
{(const void*)w18626, "crowd.js:278 function"},
{(const void*)w18643, "surroundlife.js:7 hours"},
{(const void*)w18695, "surroundlife.js:60 function"},
{(const void*)w18822, "surroundlife.js:197 wet4"},
{(const void*)w18914, "surround.js:80 function"},
{(const void*)w18917, "surround.js:83 function"},
{(const void*)w18985, "surround.js:155 function"},
{(const void*)w19106, "station.js:40 set"},
{(const void*)w19473, "venue.js:107 function"},
{(const void*)w19498, "venue.js:128 function"},
{(const void*)w19504, "venue.js:140 function"},
{(const void*)w19540, "venue.js:180 laneZ"},
{(const void*)w19609, "echo.js:8 deep3"},
{(const void*)w19750, "tour.js:64 three"},
{(const void*)w19756, "tour.js:75 warm"},
{(const void*)w19835, "tour.js:260 function"},
{(const void*)f19886, "jpg.js:13 u16"},
{(const void*)w19905, "hello.js:25 function"},
{(const void*)w19978, "pad.js:45 learn"},
{(const void*)w19982, "pad.js:50 function"},
{(const void*)w20012, "rumble.js:35 function"},
{(const void*)w20053, "heat.js:34 function"},
{(const void*)w20059, "heat.js:39 function"},
{(const void*)w20100, "story.js:24 moved"},
{(const void*)w20211, "story.js:240 only"},
{(const void*)w20221, "story.js:253 lines"},
{(const void*)w20424, "career.js:113 whose"},
{(const void*)w20431, "career.js:121 jobOf"},
{(const void*)w20531, "career.js:347 fuelBill"},
{(const void*)w20627, "career.js:501 text"},
{(const void*)w20634, "career.js:503 title"},
{(const void*)w20809, "career.js:901 renamed"},
{(const void*)w20870, "career.js:1007 function"},
{(const void*)w20962, "career.js:1055 function"},
{(const void*)w20980, "career.js:1072 par"},
{(const void*)w21018, "careerrun.js:40 wayTick"},
{(const void*)w21026, "careerrun.js:53 drive"},
{(const void*)w21153, "shopmarta.js:33 function"},
{(const void*)w21331, "shopollie.js:136 raised"},
{(const void*)w21400, "shophome.js:1 DIM"},
{(const void*)w21421, "shophome.js:1 things"},
{(const void*)w21458, "shopdrive.js:61 function"},
{(const void*)w21492, "shophome.js:25 function"},
{(const void*)w21527, "shophome.js:88 function"},
{(const void*)w21634, "shopshed.js:48 function"},
{(const void*)w21835, "shoplife.js:31 at"},
{(const void*)w21844, "shoplife.js:35 function"},
{(const void*)w21849, "shoplife.js:36 at"},
{(const void*)w21890, "shoplife.js:48 function"},
{(const void*)w21895, "shoplife.js:52 function"},
{(const void*)w21951, "shopsound.js:20 function"},
{(const void*)w22015, "shop.js:46 hear"},
{(const void*)w22052, "shop.js:78 sat"},
{(const void*)w22176, "shopdeal.js:55 function"},
{(const void*)w22205, "shopbig.js:9 spot6"},
{(const void*)w22248, "shopfilm.js:43 function"},
{(const void*)w22252, "shopfilm.js:44 engine"},
{(const void*)w22298, "firstplaces.js:74 function"},
{(const void*)w22403, "firstevening.js:94 prepare"},
{(const void*)w22442, "firstevening.js:169 function"},
{(const void*)w22460, "firstevening.js:179 function"},
{(const void*)w22533, "tin.js:107 tin"},
{(const void*)f22667, "weekcard.js:111 him2"},
{(const void*)w22838, "storyart.js:32 function"},
{(const void*)w22848, "storyart.js:38 drops2"},
{(const void*)w23033, "storyart.js:147 function"},
{(const void*)w23181, "storyart.js:217 tick"},
{(const void*)w23221, "storyart.js:231 key"},
{(const void*)w23230, "storyart.js:245 busy"},
{(const void*)f23324, "roadpages.js:56 put7"},
{(const void*)w23416, "roadcards.js:94 function"},
{(const void*)w23418, "roadcards.js:98 round"},
{(const void*)w23439, "roadcards.js:111 function"},
{(const void*)w23441, "roadcards.js:112 count"},
{(const void*)w23597, "careerview.js:211 function"},
{(const void*)w23816, "main.js:285 cycWipe"},
{(const void*)w23861, "main.js:315 function"},
{(const void*)w23925, "main.js:390 function"},
{(const void*)w23936, "main.js:398 listOf"},
{(const void*)w23967, "main.js:422 function"},
{(const void*)w24099, "main.js:538 airless"},
{(const void*)w24165, "main.js:586 function"},
{(const void*)w24240, "main.js:633 function"},
{(const void*)w24318, "main.js:832 restage"},
{(const void*)w24322, "main.js:833 frame"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
